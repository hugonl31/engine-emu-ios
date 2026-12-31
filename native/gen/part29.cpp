#include "game.hpp"
// path 11182
Value w145(const Call& c) { (void)c;   const Value c2_8605 = c.fn->held_()[0]; const Value X_8616 = c.fn->held_()[1]; const Value Y_8617 = c.fn->held_()[2]; const Value x_8612 = c.fn->held_()[3]; Box* ox_8622 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_8610 = num(c.fn->held_()[5]); const Value dir_8611 = c.fn->held_()[6]; const double y_8613 = num(c.fn->held_()[7]);  Value l_8629 = c[0]; 
(void)({ const Value t1360 = c2_8605; invoke(t1360, NM(186), SITE(937), nullptr, uint32_t(0)); });
{ double i_8630 = 0.0;
for (; ({ double t1362 = i_8630; less(Value(t1362), lengthOf(l_8629, SITE(938)), 0); }); (i_8630 = (i_8630 + 1.0))) {
(void)({ const Value t1363 = c2_8605; const Value t1364 = element(t1363, (truthy(i_8630) ? TX(134) : TX(135))); ({ const Value t1365[] = {f141(element(element(l_8629, i_8630), 0.0), x_8612, ox_8622, m3_8610, dir_8611), Value(f142(element(element(l_8629, i_8630), 1.0), y_8613, m3_8610))}; call(t1364, t1363, t1365, uint32_t(2)); }); });
} }
(void)({ const Value t1366 = c2_8605; invoke(t1366, NM(191), SITE(939), nullptr, uint32_t(0)); });
return undefined;
}
// by3 13253
Value f228(Value q2_9407, Value world_9384, Value dom_9395, Value c2_9392) { 
return ({ const Value t2842 = q2_9407; ({ const Value t2843[] = {Value(function(w229, "", 2, {world_9384, dom_9395, c2_9392}, 2))}; invoke(t2842, NM(68), SITE(1873), t2843, uint32_t(1)); }); });
}
// wordOf 14103
Value f244(Value w_9510, Value i_9511, Value accent_9512) { Globals& G = *now_; 
Value land2_9513 = get(get(w_9510, NM(79), SITE(1992)), NM(50), SITE(1993)); Value k_9514 = ({ const Value t3061[] = {land2_9513, i_9511}; call(G.kindOf_660, undefined, t3061, uint32_t(2)); }); Value own9_9515 = element(G.SLABWORD_677, k_9514); Value t_9516 = ({ const Value t3069 = ({ Value t3063; t3063 = ({ const Value t3064 = own9_9515; if (t3064.none()) goto L3062; get(t3064, NM(160), SITE(1994)); }); L3062: t3063; }); truthy(t3069) ? t3069 : (equal(land2_9513, TX(43)) ? get(i_9511, NM(65), SITE(1995)) : (equal(land2_9513, TX(164)) ? ({ const Value t3065[] = {i_9511}; call(G.larkOf_672, undefined, t3065, uint32_t(1)); }) : (equal(k_9514, TX(163)) ? TX(151) : (equal(k_9514, TX(162)) ? G.NDEGE_679 : (equal(land2_9513, TX(35)) ? ({ Value t3067 = G.GAS_676; element(t3067, Jmod(num(({ const Value t3066 = get(i_9511, NM(144), SITE(1996)); truthy(t3066) ? t3066 : Value(0.0); })), 4.0)); }) : (equal(land2_9513, TX(36)) ? (equal(k_9514, TX(159)) ? TX(152) : (equal(k_9514, TX(116)) ? TX(153) : (equal(get(i_9511, NM(130), SITE(1997)), TX(158)) ? TX(154) : (equal(k_9514, TX(157)) ? TX(155) : TX(156))))) : ((equal(land2_9513, TX(97)) || equal(k_9514, TX(161))) ? ({ const Value t3068[] = {w_9510, get(i_9511, NM(78), SITE(1998)), TX(41)}; call(G.wordAt_362, undefined, t3068, uint32_t(3)); }) : ((equal(land2_9513, TX(34)) && !equal(k_9514, TX(160))) ? TX(151) : TX(2))))))))); });
if (truthy(({ const bool t3070 = !truthy(t_9516); t3070 ? Value(t3070) : get(get(w_9510, NM(79), SITE(1999)), NM(390), SITE(2000)); }))) {
return null;
}
double h4_9517 = (truthy(own9_9515) ? 0.84 : (equal(land2_9513, TX(43)) ? 1.1 : (equal(k_9514, TX(161)) ? 0.94 : 0.8)));
Value look7_9518 = (truthy(own9_9515) ? ({ Obj* t3071 = object(2); copyInto(t3071, own9_9515); t3071->put(NM(160), ({ 0.0; undefined; })); Value{t3071}; }) : (equal(k_9514, TX(162)) ? made(SHAPE(32), {null, listed({Value(128.0), Value(62.0), Value(44.0)}), listed({Value(255.0), Value(206.0), Value(140.0)})}) : (equal(k_9514, TX(167)) ? made(SHAPE(33), {null, listed({Value((num(element(accent_9512, 0.0)) * 0.55)), Value((num(element(accent_9512, 1.0)) * 0.55)), Value((num(element(accent_9512, 2.0)) * 0.55))}), listed({Value(244.0), Value(240.0), Value(226.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : ((equal(k_9514, TX(157)) || equal(k_9514, TX(166))) ? made(SHAPE(34), {G.CREAM2_640, accent_9512, listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_9513, TX(43)) ? made(SHAPE(35), {null, listed({Value(238.0), Value(228.0), Value(204.0)})}) : (equal(k_9514, TX(161)) ? made(SHAPE(35), {null, listed({Value(150.0), Value(52.0), Value(36.0)})}) : (equal(k_9514, TX(163)) ? made(SHAPE(32), {listed({Value(84.0), Value(150.0), Value(148.0)}), listed({Value(246.0), Value(240.0), Value(222.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : (equal(land2_9513, TX(35)) ? made(SHAPE(32), {listed({Value(70.0), Value(44.0), Value(38.0)}), listed({Value(250.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(206.0), Value(120.0)})}) : (equal(k_9514, TX(116)) ? made(SHAPE(32), {accent_9512, listed({Value(240.0), Value(230.0), Value(204.0)}), listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_9513, TX(34)) ? made(SHAPE(35), {listed({Value(236.0), Value(236.0), Value(228.0)}), listed({Value(186.0), Value(70.0), Value(62.0)})}) : made(SHAPE(32), {(equal(k_9514, TX(165)) ? G.LARK_633 : accent_9512), listed({Value(240.0), Value(242.0), Value(238.0)}), listed({Value(255.0), Value(250.0), Value(236.0)})})))))))))));
return ({ Obj* t3072 = object(5); t3072->put(NM(160), t_9516); t3072->put(NM(209), Value(h4_9517)); t3072->put(NM(4), Value(Jmax((h4_9517 * 1.8), Jmin(9.0, (((({ Value t3074 = ({ const Value t3073[] = {t_9516}; call(G.wideOf_370, undefined, t3073, uint32_t(1)); }); (num(t3074) * (equal(land2_9513, TX(164)) ? 1.95 : 1.0)); }) * h4_9517) * 0.82) + (h4_9517 * 0.9)))))); copyInto(t3072, look7_9518); t3072->put(NM(160), t_9516); Value{t3072}; });
}
// bend3 20611
Value f340(Value q2_10371, Value arcs_10241, Value want_10242) { Globals& G = *now_; 
double a2_10372 = (-1.0); Value b_10373 = lengthOf(arcs_10241, SITE(3232));
while ((({ Value t5130 = b_10373; (num(t5130) - a2_10372); }) > 1.0)) {
{
double h4_10380 = double(i32(num(({ double t5131 = a2_10372; add(Value(t5131), b_10373); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_10241, h4_10380), NM(7), SITE(3233)), q2_10371, 2)) {
(void)(a2_10372 = h4_10380);
} else {
(void)(b_10373 = Value(h4_10380));
}
}
}
if ((a2_10372 < 0.0)) {
return listed({Value(0.0), element(want_10242, 0.0)});
}
Value o_10374 = element(arcs_10241, a2_10372); double u_10375 = (num(q2_10371) - num(get(o_10374, NM(7), SITE(3234))));
if (less(Value(u_10375), get(o_10374, NM(59), SITE(3235)), 3)) {
return listed({Value(0.0), ({ Value t5135 = ({ Value t5132 = element(want_10242, 0.0); add(t5132, get(o_10374, NM(466), SITE(3236))); }); add(t5135, Value(({ Value t5134 = get(o_10374, NM(87), SITE(3237)); (num(t5134) * ({ Value t5133 = get(o_10374, NM(59), SITE(3238)); (num(t5133) - num(get(o_10374, NM(465), SITE(3239)))); })); }))); })});
}
double end_10376 = (u_10375 - ({ Value t5136 = get(o_10374, NM(59), SITE(3240)); (num(t5136) - num(get(o_10374, NM(465), SITE(3241)))); })); double v_10377 = Jmin(u_10375, ({ Value t5137 = get(o_10374, NM(59), SITE(3242)); (num(t5137) - num(get(o_10374, NM(465), SITE(3243)))); })); double into2_10378 = (less(Value(v_10377), get(o_10374, NM(465), SITE(3247)), 0) ? ({ Value t5139 = get(o_10374, NM(465), SITE(3244)); (num(t5139) * num(({ const Value t5138[] = {Value((v_10377 / num(get(o_10374, NM(465), SITE(3245)))))}; call(G.area2_816, undefined, t5138, uint32_t(1)); }))); }) : (v_10377 - (num(get(o_10374, NM(465), SITE(3246))) / 2.0))); double away3_10379 = ((end_10376 > 0.0) ? (end_10376 - ({ Value t5141 = get(o_10374, NM(465), SITE(3248)); (num(t5141) * num(({ const Value t5140[] = {Value((end_10376 / num(get(o_10374, NM(465), SITE(3249)))))}; call(G.area2_816, undefined, t5140, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t5144 = get(o_10374, NM(87), SITE(3250)); (num(t5144) * num((less(Value(u_10375), get(o_10374, NM(465), SITE(3253)), 0) ? ({ const Value t5142[] = {Value((u_10375 / num(get(o_10374, NM(465), SITE(3251)))))}; call(G.S2_258, undefined, t5142, uint32_t(1)); }) : Value(((end_10376 > 0.0) ? (1.0 - num(({ const Value t5143[] = {Value((end_10376 / num(get(o_10374, NM(465), SITE(3252)))))}; call(G.S2_258, undefined, t5143, uint32_t(1)); }))) : 1.0))))); })), ({ Value t5146 = ({ Value t5145 = element(want_10242, 0.0); add(t5145, get(o_10374, NM(466), SITE(3254))); }); add(t5146, Value((num(get(o_10374, NM(87), SITE(3255))) * (into2_10378 + away3_10379)))); })});
}
Value w340(const Call& c) { (void)c; const Value arcs_10241 = c.fn->held_()[0]; const Value want_10242 = c.fn->held_()[1]; return Value(f340(c[0], arcs_10241, want_10242)); }
// put7 20634
Value f343(Value kind4_10387, Value x2_10388, Value o_10389, Value c2_10209, Value items_10251) { if (missing(o_10389)) o_10389 = Value(object()); 
Value it_10390 = ({ Obj* t5152 = object(4); t5152->put(NM(57), kind4_10387); t5152->put(NM(78), add(get(c2_10209, NM(137), SITE(3258)), x2_10388)); t5152->put(NM(7), x2_10388); copyInto(t5152, o_10389); Value{t5152}; });
(void)({ const Value t5153 = items_10251; ({ const Value t5154[] = {it_10390}; invoke(t5153, NM(2), SITE(3259), t5154, uint32_t(1)); }); });
return it_10390;
}
Value w343(const Call& c) { (void)c; const Value c2_10209 = c.fn->held_()[0]; const Value items_10251 = c.fn->held_()[1]; return Value(f343(c[0], c[1], c[2], c2_10209, items_10251)); }
// code 20447
Value f422(Value t_10632) { 
return ({ const Value t5449 = ({ Arr* t5448 = array(1); spread(t5448, t_10632); Value{t5448}; }); ({ const Value t5450[] = {Value(function(w423, "", 2, {}, 2)), Value(7.0)}; invoke(t5449, NM(475), SITE(3500), t5450, uint32_t(2)); }); });
}
// laneEnds 20904
Value f445(Value a2_10699, Value b_10700, Box* find2_10181, Box* here3_10180, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140, Box* N8_10158, Box* chapters_10152, Box* build9_10176, Box* land2_10142, Box* REG_10143) { 
Value out10_10701 = Value(array());
Box* c2_10702 = box(f437(a2_10699, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176));
{ double n3_10703 = 0.0;
for (; truthy(({ const bool t5546 = (n3_10703 < 9.0); !t5546 ? Value(t5546) : c2_10702->v; })); (n3_10703 = (n3_10703 + 1.0))) {
{
Value l_10704 = ({ const Value t5548 = c2_10702->v; Value t5547 = get(t5548, NM(538), SITE(3595)); if (!truthy(t5547)) { t5547 = ({ const Value t5549 = Value(function(w446, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10702), 0), Value(reinterpret_cast<uint64_t>(journeys9_10150), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10144), 0), Value(reinterpret_cast<uint64_t>(seed2_10140), 0), Value(reinterpret_cast<uint64_t>(land2_10142), 0), Value(reinterpret_cast<uint64_t>(REG_10143), 0)}, 2)); call(t5549, undefined, nullptr, uint32_t(0)); }); set(t5548, NM(538), t5547, SITE(3596)); } t5547; });
for (Walk t5550(l_10704); t5550.next();) { Value q2_10714 = t5550.now();
if ((less(get(q2_10714, NM(78), SITE(3597)), a2_10699, 3) && less(get(q2_10714, NM(78), SITE(3598)), b_10700, 2))) {
(void)({ const Value t5551 = out10_10701; ({ const Value t5552[] = {q2_10714}; invoke(t5551, NM(2), SITE(3599), t5552, uint32_t(1)); }); });
}
}
if (less(get(c2_10702->v, NM(76), SITE(3600)), b_10700, 3)) {
break;
}
(void)(c2_10702->v = f437(add(get(c2_10702->v, NM(76), SITE(3601)), Value(1.0)), here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176));
}
} }
return out10_10701;
}
Value w445(const Call& c) { (void)c; Box* find2_10181 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10180 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10158 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10152 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10176 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_10142 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f445(c[0], c[1], find2_10181, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176, land2_10142, REG_10143)); }
// function 20958
Value w463(const Call& c) { (void)c;     Value R5_10761 = c[0]; 
return get(R5_10761, NM(307), SITE(3657));
}
// haul 21456
Value w494(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_10973 = c[0]; Value put7_10974 = c[1]; const Value t5893 = listOf(c[2]); Value x02_10975 = element(t5893, 0.0); Value y02_10976 = element(t5893, 1.0); Value size2_10977 = element(t5893, 2.0); Value S37_10978 = element(t5893, 3.0); Value TT_10979 = element(t5893, 4.0); 
double k_10980 = (num(size2_10977) / 340.0); Value uv_10981 = Value(function(w495, "uv", 3, {kind3_10973, x02_10975, Value(k_10980), S37_10978, y02_10976, TT_10979}, 2));


if (equal(kind3_10973, TX(261))) {
{
(void)f497((-38.0), 78.0, (-14.0), 38.0, 128.0, 46.0, listed({TX(262), TX(262), TX(263)}), 0.02, put7_10974, uv_10981);
(void)f497((-32.0), 128.0, (-8.0), 32.0, 170.0, 40.0, listed({TX(264), TX(265), TX(263)}), (-0.07), put7_10974, uv_10981);
(void)f497((-26.0), 170.0, (-6.0), 26.0, 206.0, 38.0, listed({TX(266), TX(266), TX(263)}), 0.09, put7_10974, uv_10981);
}
} else {
if (equal(kind3_10973, TX(267))) {
(void)f497((-31.0), 78.0, (-12.0), 31.0, 230.0, 52.0, listed({TX(268), TX(269), TX(270)}), 0.03, put7_10974, uv_10981);
} else {
if (equal(kind3_10973, TX(271))) {
{
(void)f497((-41.0), 68.0, 4.0, 41.0, 72.0, 9.0, listed({TX(272), TX(272), TX(272)}), MISSING, put7_10974, uv_10981);
(void)f497((-41.0), 68.0, 38.0, 41.0, 72.0, 43.0, listed({TX(272), TX(272), TX(272)}), MISSING, put7_10974, uv_10981);
double N8_11018 = 8.0; double z0_11019 = (-24.0); double z1_11020 = 53.0;
for (Walk t5894(listed({Value((-22.5)), Value(22.5)})); t5894.next();) { Value m3_11021 = t5894.now();
{
Value ring7_11022 = ({ const Value t5895 = global(NM(181), SITE(3866)); ({ const Value t5896[] = {made(SHAPE(12), {Value((N8_11018 + 1.0))}), Value(function(w500, "", 2, {Value(N8_11018)}, 2))}; invoke(t5895, NM(139), SITE(3867), t5896, uint32_t(2)); }); }); double Y_11023 = 98.0;
{ double i_11029 = 0.0;
for (; (i_11029 < N8_11018); (i_11029 = (i_11029 + 1.0))) {
{
const Value t5898 = listOf(element(ring7_11022, i_11029)); Value a2_11030 = element(t5898, 0.0); Value b_11031 = element(t5898, 1.0); const Value t5899 = listOf(element(ring7_11022, (i_11029 + 1.0))); Value c2_11032 = element(t5899, 0.0); Value d_11033 = element(t5899, 1.0); Value nn_11034 = ({ const Value t5900[] = {listed({Value((num(add(a2_11030, c2_11032)) / 2.0)), Value((num(add(b_11031, d_11033)) / 2.0)), Value(0.0)})}; call(G.n1_892, undefined, t5900, uint32_t(1)); });
Value l_11035 = listed({listed({a2_11030, b_11031, Value(z0_11019)}), listed({a2_11030, b_11031, Value(z1_11020)}), listed({c2_11032, d_11033, Value(z1_11020)}), listed({c2_11032, d_11033, Value(z0_11019)})});
for (Walk t5901(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t5901.next();) { Value q2_11036 = t5901.now();
{
const Value t5902 = listOf(element(l_11035, q2_11036)); Value x_11037 = element(t5902, 0.0); Value y_11038 = element(t5902, 1.0); Value z_11039 = element(t5902, 2.0);
(void)({ const Value t5903[] = {listed({add(m3_11021, x_11037), add(Value(Y_11023), y_11038), z_11039}), ({ const Value t5904[] = {TX(269), Value(((num(z_11039) - z0_11019) / (z1_11020 - z0_11019))), Value(f501(y_11038))}; call(uv_10981, undefined, t5904, uint32_t(3)); }), Value(0.0), Value(0.0), nn_11034}; call(put7_10974, undefined, t5903, uint32_t(5)); });
}
}
}
} }
for (Walk t5905(listed({listed({Value(z0_11019), Value(1.0)}), listed({Value(z1_11020), Value((-1.0))})})); t5905.next();) { const Value t5906 = listOf(t5905.now()); Value z_11040 = element(t5906, 0.0); Value s2_11041 = element(t5906, 1.0);
{ double i_11042 = 1.0;
for (; (i_11042 < (N8_11018 - 1.0)); (i_11042 = (i_11042 + 1.0))) {
for (Walk t5908(listed({Value(0.0), Value(i_11042), Value((i_11042 + 1.0))})); t5908.next();) { Value q2_11043 = t5908.now();
{
const Value t5909 = listOf(element(ring7_11022, q2_11043)); Value x_11044 = element(t5909, 0.0); Value y_11045 = element(t5909, 1.0);
(void)({ const Value t5910[] = {listed({add(m3_11021, x_11044), add(Value(Y_11023), y_11045), z_11040}), ({ const Value t5911[] = {TX(273), Value(((((num(s2_11041) * num(x_11044)) / 22.5) + 1.0) / 2.0)), Value(f501(y_11045))}; call(uv_10981, undefined, t5911, uint32_t(3)); }), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-num(s2_11041)))})}; call(put7_10974, undefined, t5910, uint32_t(5)); });
}
}
} }
}
}
}
}
} else {
if (equal(kind3_10973, TX(274))) {
{
double N8_11046 = 8.0; double M7_11047 = 4.0;
for (Walk t5912(listed({Value((-1.0)), Value(1.0)})); t5912.next();) { Value m3_11048 = t5912.now();
{

{ double i_11058 = 0.0;
for (; (i_11058 < N8_11046); (i_11058 = (i_11058 + 1.0))) {
{ double j_11059 = 0.0;
for (; (j_11059 < M7_11047); (j_11059 = (j_11059 + 1.0))) {
{
Value a2_11060 = ({ double t5915 = i_11058; f502(t5915, j_11059, N8_11046, M7_11047, m3_11048); }); Value b_11061 = ({ double t5916 = (i_11058 + 1.0); f502(t5916, j_11059, N8_11046, M7_11047, m3_11048); }); Value c2_11062 = ({ double t5917 = (i_11058 + 1.0); f502(t5917, (j_11059 + 1.0), N8_11046, M7_11047, m3_11048); }); Value d_11063 = ({ double t5918 = i_11058; f502(t5918, (j_11059 + 1.0), N8_11046, M7_11047, m3_11048); });
for (Walk t5919(listed({(truthy(j_11059) ? listed({a2_11060, b_11061, c2_11062}) : null), ((j_11059 < (M7_11047 - 1.0)) ? listed({a2_11060, c2_11062, d_11063}) : null)})); t5919.next();) { Value t_11064 = t5919.now();
for (Walk t5920(({ const Value t5921 = t_11064; truthy(t5921) ? t5921 : Value(array()); })); t5920.next();) { Value q2_11065 = t5920.now();
(void)({ const Value t5922[] = {get(q2_11065, NM(259), SITE(3868)), ({ Arr* t5923 = array(2); t5923->push(TX(117)); spread(t5923, get(q2_11065, NM(573), SITE(3869))); const Value t5923r = call(uv_10981, undefined, t5923->a, uint32_t(t5923->n)); keep(t5923); t5923r; }), Value(0.0), Value(0.0), get(q2_11065, NM(153), SITE(3870))}; call(put7_10974, undefined, t5922, uint32_t(5)); });
}
}
}
} }
} }
{ double e_11066 = 0.0;
for (; (e_11066 < 12.0); (e_11066 = (e_11066 + 1.0))) {
{
double z_11067 = ((-20.0) + ((72.0 * Jmod(e_11066, 6.0)) / 5.0)); double y_11068 = ((e_11066 < 6.0) ? (122.0 + (8.0 * num(({ const Value t5925[] = {Value(e_11066), Value(4.0)}; call(G.hash_260, undefined, t5925, uint32_t(2)); })))) : (92.0 + (12.0 * num(({ const Value t5926[] = {Value(e_11066), Value(4.0)}; call(G.hash_260, undefined, t5926, uint32_t(2)); }))))); double o_11069 = ((e_11066 < 6.0) ? 24.0 : 38.0); double w_11070 = 17.0; double h4_11071 = (30.0 + (5.0 * num(({ const Value t5927[] = {Value(e_11066), Value(9.0)}; call(G.hash_260, undefined, t5927, uint32_t(2)); })))); double out10_11072 = ((e_11066 < 6.0) ? 5.0 : 6.0); double t_11073 = ({ double t5929 = (0.5 * (num(({ const Value t5928[] = {Value(e_11066), add(m3_11048, Value(2.0))}; call(G.hash_260, undefined, t5928, uint32_t(2)); })) - 0.5)); (t5929 + ((Jmod(e_11066, 6.0) == 0.0) ? (-0.9) : ((Jmod(e_11066, 6.0) == 5.0) ? 0.9 : 0.0))); }); double X_11074 = (num(m3_11048) * (o_11069 - ((w_11070 * std::fabs(std::sin(t_11073))) * 0.4))); double dx_11075 = ((num(m3_11048) * w_11070) * std::sin(t_11073)); double dz_11076 = (w_11070 * std::cos(t_11073));
(void)({ Value t5933 = (truthy(Jmod(e_11066, 3.0)) ? TX(275) : TX(203)); Value t5934 = ({ const Value t5930 = listed({listed({Value((X_11074 - dx_11075)), Value(y_11068), Value((z_11067 - dz_11076))}), listed({Value((X_11074 + dx_11075)), Value(y_11068), Value((z_11067 + dz_11076))}), listed({Value(((X_11074 + dx_11075) + ((num(m3_11048) * out10_11072) * 0.6))), Value((y_11068 + h4_11071)), Value((z_11067 + dz_11076))}), listed({Value(((X_11074 - dx_11075) + ((num(m3_11048) * out10_11072) * 0.6))), Value((y_11068 + h4_11071)), Value((z_11067 - dz_11076))})}); ({ const Value t5931[] = {Value(function(w503, "", 1, {}, 2))}; invoke(t5930, NM(16), SITE(3871), t5931, uint32_t(1)); }); }); f496(t5933, t5934, ({ const Value t5932[] = {listed({m3_11048, Value(0.6), Value(0.0)})}; call(G.n1_892, undefined, t5932, uint32_t(1)); }), MISSING, MISSING, put7_10974, uv_10981); });
}
} }
}
}
}
} else {
if (equal(kind3_10973, TX(276))) {
{
double R5_11078 = 20.0;
for (Walk t5935(({ const Value t5937 = G.BUNCH_890; invoke(t5937, NM(52), SITE(3872), nullptr, uint32_t(0)); })); t5935.next();) { const Value t5936 = listOf(t5935.now()); Value n3_11089 = element(t5936, 0.0); Value q2_11090 = element(t5936, 1.0);
{
double z_11091 = (13.0 - (num(element(q2_11090, 0.0)) * 0.62)); Value y_11092 = element(q2_11090, 1.0); double x_11093 = (num(element(q2_11090, 2.0)) * 0.96);
(void)f505(add(TX(264), Value(Jmod(num(n3_11089), 7.0))), x_11093, y_11092, z_11091, R5_11078, R5_11078, put7_10974, uv_10981);
(void)({ Value t5938 = add(TX(264), Value(Jmod(num(n3_11089), 7.0))); Value t5939 = listed({listed({Value(x_11093), Value((num(y_11092) - R5_11078)), Value((z_11091 - R5_11078))}), listed({Value(x_11093), Value((num(y_11092) - R5_11078)), Value((z_11091 + R5_11078))}), listed({Value(x_11093), add(y_11092, Value(R5_11078)), Value((z_11091 + R5_11078))}), listed({Value(x_11093), add(y_11092, Value(R5_11078)), Value((z_11091 - R5_11078))})}); f496(t5938, t5939, listed({Value(1.0), Value(0.0), Value(0.0)}), 7.0, MISSING, put7_10974, uv_10981); });
}
}
for (Walk t5940(listed({listed({Value(1.8), Value(0.0), Value(6.0)}), listed({Value(0.0), Value(1.8), Value(7.0)})})); t5940.next();) { const Value t5941 = listOf(t5940.now()); Value a2_11094 = element(t5941, 0.0); Value b_11095 = element(t5941, 1.0); Value c2_11096 = element(t5941, 2.0);
for (Walk t5942(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t5942.next();) { Value i_11097 = t5942.now();
{
double s2_11098 = ((equal(i_11097, Value(1.0)) || equal(i_11097, Value(2.0))) ? 1.0 : (-1.0)); bool top3_11099 = less(i_11097, Value(1.0), 1);
(void)({ const Value t5943[] = {listed({Value((s2_11098 * num(a2_11094))), Value((top3_11099 ? 268.0 : 74.0)), Value(((top3_11099 ? 14.0 : 30.0) + (s2_11098 * num(b_11095))))}), ({ const Value t5944[] = {TX(272), Value(0.5), Value(0.5)}; call(uv_10981, undefined, t5944, uint32_t(3)); }), c2_11096, Value(0.0), (equal(c2_11096, Value(6.0)) ? listed({Value((s2_11098 * 0.45)), Value(0.0), Value((-0.89))}) : listed({Value(0.89), Value(0.0), Value((s2_11098 * 0.45))}))}; call(put7_10974, undefined, t5943, uint32_t(5)); });
}
}
}
}
}
}
}
}
}
return undefined;
}
// function 21483
Value w500(const Call& c) { (void)c;   const double N8_11018 = num(c.fn->held_()[0]);  Value __11025 = c[0]; Value i_11026 = c[1]; 
double a2_11027 = (((num(add(i_11026, Value(0.5))) / N8_11018) * 2.0) * M_PI);
return listed({Value(((std::cos(a2_11027) * 22.5) / 0.924)), Value(((std::sin(a2_11027) * 26.0) / 0.924))});
}
// at15 26237
Value f603(double i_11964, Value P16_11956, Value n3_11957) { 
return element(P16_11956, Jmax(0.0, Jmin((num(n3_11957) - 1.0), i_11964)));
}
// function 26299
Value w616(const Call& c) { (void)c;     Value t_12017 = c[0]; 
return ({ const Value t7720 = t_12017; ({ const Value t7721[] = {TX(340)}; invoke(t7720, NM(20), SITE(4864), t7721, uint32_t(1)); }); });
}
// still12 27131
Value f666(Value f3_12330, Value ctx_12044, double turn6_12322) { 
(void)({ const Value t8931 = ctx_12044; invoke(t8931, NM(35), SITE(5868), nullptr, uint32_t(0)); });
(void)({ const Value t8932 = ctx_12044; ({ const Value t8933[] = {Value(turn6_12322)}; invoke(t8932, NM(654), SITE(5869), t8933, uint32_t(1)); }); });
(void)call(f3_12330, undefined, nullptr, uint32_t(0));
(void)({ const Value t8934 = ctx_12044; invoke(t8934, NM(40), SITE(5870), nullptr, uint32_t(0)); });
return undefined;
}
// at15 33061
double f763(double u_13175, Value e_13150, Value f3_13151, Value Z6_13149) { 
return ({ double t11075 = (num(e_13150) * num(f3_13151)); (t11075 * ({ double t11074 = (1.0 / num(add(Z6_13149, Value(u_13175)))); (t11074 - (1.0 / num(Z6_13149))); })); });
}
// squeegee 33994
Value w828(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value line9_13363 = c.fn->held_()[3]; const Value c2_13359 = c.fn->held_()[4]; const Value w_13360 = c.fn->held_()[5];   
(void)({ Value t11907 = listed({listed({Value((num(x_13370) - 0.22)), Value((num(y_13371) - 0.16))}), listed({add(x_13370, Value(0.06)), add(y_13371, Value(0.05))})}); f797(t11907, 0.025, ({ const Value t11906[] = {TX(719)}; call(tint4_13362, undefined, t11906, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ Value t11909 = listed({listed({add(x_13370, Value(0.04)), add(y_13371, Value(0.13))}), listed({add(x_13370, Value(0.1)), Value((num(y_13371) - 0.06))})}); f797(t11909, 0.05, ({ const Value t11908[] = {TX(720)}; call(tint4_13362, undefined, t11908, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
return undefined;
}
// function 34990
Value w919(const Call& c) { (void)c;   Box* c2_13451 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_13457 = c.fn->held_()[1];   
(void)({ const Value t13143 = c2_13451->v; ({ const Value t13144[] = {get(q2_13457, NM(648), SITE(8670))}; invoke(t13143, NM(190), SITE(8671), t13144, uint32_t(1)); }); });
if (truthy(get(q2_13457, NM(63), SITE(8672)))) {
{
(void)f918(q2_13457, c2_13451);
(void)({ const Value t13145 = c2_13451->v; invoke(t13145, NM(190), SITE(8673), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// necks 35003
Value f921(Box* c2_13451, Value nc_13540, Value N8_13518, Value W9_13512, Value C6_13513, Value q2_13457, bool young2_13462, Value eat_13490, Value R5_13506, Value crest2_13520) { 
(void)({ const Value t13148 = c2_13451->v; invoke(t13148, NM(186), SITE(8676), nullptr, uint32_t(0)); });
(void)f898(N8_13518, W9_13512, C6_13513, q2_13457, young2_13462, eat_13490, R5_13506, crest2_13520, c2_13451);
(void)({ const Value t13149 = nc_13540; set(c2_13451->v, NM(27), t13149, SITE(8677)); t13149; });
(void)({ const Value t13150 = c2_13451->v; invoke(t13150, NM(188), SITE(8678), nullptr, uint32_t(0)); });
return undefined;
}
// at15 38985
Value f1064(Value a2_14896, Value b_14897, Value PX_14885, Value X_14894, Value z_14892, Value PY_14886, Value world_14883) { 
return listed({({ const Value t17018[] = {add(X_14894, a2_14896), add(z_14892, b_14897)}; call(PX_14885, undefined, t17018, uint32_t(2)); }), ({ const Value t17019[] = {({ const Value t17020 = world_14883; ({ const Value t17021[] = {add(X_14894, a2_14896)}; invoke(t17020, NM(42), SITE(11102), t17021, uint32_t(1)); }); }), add(z_14892, b_14897)}; call(PY_14886, undefined, t17019, uint32_t(2)); })});
}
// P16 39083
Value f1083(Value q2_14997, Value mixc17_14985, Value L3_14986) { Globals& G = *now_; 
Value o_14998 = ({ const Value t17187[] = {({ const Value t17188 = L3_14986; ({ const Value t17189[] = {q2_14997}; invoke(t17188, NM(302), SITE(11221), t17189, uint32_t(1)); }); }), get(L3_14986, NM(79), SITE(11222)), Value(0.12)}; call(mixc17_14985, undefined, t17187, uint32_t(3)); });
return (less(get(L3_14986, NM(230), SITE(11224)), Value(0.01), 1) ? ({ const Value t17190[] = {o_14998, ({ const Value t17191[] = {q2_14997}; call(G.lampOn_1441, undefined, t17191, uint32_t(1)); }), Value((0.42 * num(get(L3_14986, NM(230), SITE(11223)))))}; call(mixc17_14985, undefined, t17190, uint32_t(3)); }) : o_14998);
}
Value w1083(const Call& c) { (void)c; const Value mixc17_14985 = c.fn->held_()[0]; const Value L3_14986 = c.fn->held_()[1]; return Value(f1083(c[0], mixc17_14985, L3_14986)); }
// function 40310
Value w1159(const Call& c) { (void)c;   const Value S37_15369 = c.fn->held_()[0]; const Value o_15370 = c.fn->held_()[1];  Value i_15374 = c[0]; 
return ({ const Value t18305 = S37_15369; ({ const Value t18306[] = {TX(1036), null, made(SHAPE(233), {Value(({ double t18307 = (num(get(o_15370, NM(7), SITE(11846))) - 1.7); (t18307 - (num(i_15374) * 0.8)); })), Value(({ double t18308 = (num(get(S37_15369, NM(146), SITE(11847))) - 0.1); (t18308 + (num(i_15374) * 0.3)); })), ({ const Value t18309 = S37_15369; ({ const Value t18310[] = {Value(0.48), Value(0.56)}; invoke(t18309, NM(153), SITE(11848), t18310, uint32_t(2)); }); })})}; invoke(t18305, NM(1068), SITE(11849), t18306, uint32_t(3)); }); });
}
// function 40675
Value w1228(const Call& c) { (void)c;     Value b_15513 = c[0]; 
return Value(({ const double t19099 = (-1.0); set(b_15513, NM(152), Value(t19099), SITE(12369)); t19099; }));
}
// function 40905
static Sleeper g1258(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_15577 = c.fn->held_()[0]; const Value a2_15579 = c.fn->held_()[1];  
while (less(get(t_15577, NM(668), SITE(12709)), Value(0.0), 1)) {
{
(void)({ const Value t19569 = ({ Value t19568 = get(a2_15579, NM(7), SITE(12710)); add(t19568, Value((num(get(a2_15579, NM(152), SITE(12711))) * 0.42))); }); set(t_15577, NM(7), t19569, SITE(12712)); t19569; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1258(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1258(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42408
static Sleeper g1466(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_16027 = c.fn->held_()[0]; const Value D10_16025 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22893 = a2_16027; ({ const Value t22894[] = {add(D10_16025, Value(0.4)), Value(25.6), made(SHAPE(286), {Value(true), Value(true)})}; invoke(t22893, NM(1065), SITE(14975), t22894, uint32_t(3)); }); })});
(void)({ const double t22895 = (-1.0); set(a2_16027, NM(152), Value(t22895), SITE(14976)); t22895; });
(void)({ const Value t22897 = ({ const Value t22896 = TX(1276); set(a2_16027, NM(492), t22896, SITE(14977)); t22896; }); set(a2_16027, NM(151), t22897, SITE(14978)); t22897; });
co_return undefined;
}
Value w1466(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1466(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43452
static Sleeper g1589(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16370 = c[0]; 
Value a2_16371 = ({ const Value t24942 = S37_16370; ({ const Value t24943[] = {({ const Value t24944 = S37_16370; ({ const Value t24945[] = {TX(1236), TX(1013)}; invoke(t24944, NM(1066), SITE(16294), t24945, uint32_t(2)); }); }), TX(13)}; invoke(t24942, NM(1067), SITE(16295), t24943, uint32_t(2)); }); }); Value b_16372 = ({ const Value t24946 = S37_16370; ({ const Value t24947[] = {({ const Value t24948 = S37_16370; ({ const Value t24949[] = {TX(40), TX(1012), TX(1059)}; invoke(t24948, NM(1066), SITE(16296), t24949, uint32_t(3)); }); }), TX(9)}; invoke(t24946, NM(1067), SITE(16297), t24947, uint32_t(2)); }); }); Value p_16373 = ({ const Value t24950 = S37_16370; ({ const Value t24951[] = {({ const Value t24952 = S37_16370; ({ const Value t24953[] = {G.DOGS_1507}; invoke(t24952, NM(1066), SITE(16298), t24953, uint32_t(1)); }); }), a2_16371}; invoke(t24950, NM(1068), SITE(16299), t24951, uint32_t(2)); }); }); Value q2_16374 = ({ const Value t24954 = S37_16370; ({ const Value t24955[] = {({ const Value t24956 = S37_16370; ({ const Value t24957[] = {G.DOGS_1507}; invoke(t24956, NM(1066), SITE(16300), t24957, uint32_t(1)); }); }), b_16372}; invoke(t24954, NM(1068), SITE(16301), t24955, uint32_t(2)); }); });
(void)({ const Value t24959 = ({ const Value t24958 = ({ 0.0; undefined; }); set(b_16372, NM(58), t24958, SITE(16302)); t24958; }); set(a2_16371, NM(58), t24959, SITE(16303)); t24959; });
(void)(co_await Each{({ const Value t24960 = S37_16370; ({ const Value t24961[] = {({ const Value t24962 = a2_16371; ({ const Value t24963[] = {Value((num(get(S37_16370, NM(7), SITE(16304))) - 1.2)), get(S37_16370, NM(146), SITE(16305)), G.slow2_1506}; invoke(t24962, NM(1065), SITE(16306), t24963, uint32_t(3)); }); }), ({ const Value t24964 = b_16372; ({ const Value t24965[] = {add(get(S37_16370, NM(7), SITE(16307)), Value(1.2)), get(S37_16370, NM(146), SITE(16308)), G.slow2_1506}; invoke(t24964, NM(1065), SITE(16309), t24965, uint32_t(3)); }); })}; invoke(t24960, NM(305), SITE(16310), t24961, uint32_t(2)); }); })});
(void)({ const bool t24967 = ({ const bool t24966 = true; set(q2_16374, NM(1070), Value(t24966), SITE(16311)); t24966; }); set(p_16373, NM(1070), Value(t24967), SITE(16312)); t24967; });
(void)(co_await Each{({ const Value t24968 = S37_16370; ({ const Value t24969[] = {({ const Value t24970 = p_16373; ({ const Value t24971[] = {Value((num(get(S37_16370, NM(7), SITE(16313))) - 0.45)), Value((num(get(S37_16370, NM(146), SITE(16314))) - 0.1)), made(SHAPE(229), {Value(0.7)})}; invoke(t24970, NM(1065), SITE(16315), t24971, uint32_t(3)); }); }), ({ const Value t24972 = q2_16374; ({ const Value t24973[] = {add(get(S37_16370, NM(7), SITE(16316)), Value(0.45)), Value((num(get(S37_16370, NM(146), SITE(16317))) - 0.1)), made(SHAPE(229), {Value(0.7)})}; invoke(t24972, NM(1065), SITE(16318), t24973, uint32_t(3)); }); })}; invoke(t24968, NM(305), SITE(16319), t24969, uint32_t(2)); }); })});
(void)({ const double t24974 = 1.0; set(p_16373, NM(152), Value(t24974), SITE(16320)); t24974; });
(void)({ const double t24975 = (-1.0); set(q2_16374, NM(152), Value(t24975), SITE(16321)); t24975; });
(void)({ const double t24977 = ({ const double t24976 = 9.0; set(q2_16374, NM(912), Value(t24976), SITE(16322)); t24976; }); set(p_16373, NM(912), Value(t24977), SITE(16323)); t24977; });
(void)(co_await Each{({ const Value t24978[] = {S37_16370, a2_16371, b_16372, ({ const Value t24979 = S37_16370; ({ const Value t24980[] = {Value(9.0), Value(18.0)}; invoke(t24979, NM(153), SITE(16324), t24980, uint32_t(2)); }); })}; call(G.chat_6656, undefined, t24978, uint32_t(4)); })});
(void)({ const bool t24982 = ({ const bool t24981 = false; set(q2_16374, NM(1070), Value(t24981), SITE(16325)); t24981; }); set(p_16373, NM(1070), Value(t24982), SITE(16326)); t24982; });
(void)({ const double t24984 = ({ const double t24983 = 5.0; set(q2_16374, NM(912), Value(t24983), SITE(16327)); t24983; }); set(p_16373, NM(912), Value(t24984), SITE(16328)); t24984; });
(void)(co_await Each{({ const Value t24985 = S37_16370; ({ const Value t24986[] = {({ const Value t24987 = a2_16371; ({ const Value t24988[] = {Value(1.0), G.slow2_1506}; invoke(t24987, NM(585), SITE(16329), t24988, uint32_t(2)); }); }), ({ const Value t24989 = b_16372; ({ const Value t24990[] = {Value((-1.0)), G.slow2_1506}; invoke(t24989, NM(585), SITE(16330), t24990, uint32_t(2)); }); })}; invoke(t24985, NM(305), SITE(16331), t24986, uint32_t(2)); }); })});
co_return undefined;
}
Value w1589(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1589(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43492
static Sleeper g1591(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16382 = c[0]; 
Value o_16383 = ({ const Value t25043 = S37_16382; ({ const Value t25044[] = {({ const Value t25045 = S37_16382; ({ const Value t25046[] = {TX(1012), TX(1062), TX(1236)}; invoke(t25045, NM(1066), SITE(16371), t25046, uint32_t(3)); }); }), TX(13)}; invoke(t25043, NM(1067), SITE(16372), t25044, uint32_t(2)); }); }); Value c2_16384 = ({ const Value t25047 = S37_16382; ({ const Value t25048[] = {TX(1260), o_16383}; invoke(t25047, NM(1068), SITE(16373), t25048, uint32_t(2)); }); });
(void)({ const Value t25049 = ({ 0.0; undefined; }); set(o_16383, NM(58), t25049, SITE(16374)); t25049; });
(void)(co_await Each{({ const Value t25050 = o_16383; ({ const Value t25051[] = {get(S37_16382, NM(7), SITE(16375)), get(S37_16382, NM(146), SITE(16376)), G.slow2_1506}; invoke(t25050, NM(1065), SITE(16377), t25051, uint32_t(3)); }); })});
(void)({ const bool t25052 = true; set(c2_16384, NM(1070), Value(t25052), SITE(16378)); t25052; });
(void)({ const Value t25053 = TX(1616); set(c2_16384, NM(1090), t25053, SITE(16379)); t25053; });
(void)(co_await Each{({ const Value t25054 = o_16383; ({ const Value t25055[] = {TX(87), Value(4.0)}; invoke(t25054, NM(1069), SITE(16380), t25055, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25056 = o_16383; ({ const Value t25057[] = {TX(85), Value(3.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t25056, NM(1069), SITE(16381), t25057, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25058 = o_16383; ({ const Value t25059[] = {TX(1103), Value(4.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t25058, NM(1069), SITE(16382), t25059, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25060 = o_16383; ({ const Value t25061[] = {TX(86), ({ const Value t25062 = S37_16382; ({ const Value t25063[] = {Value(6.0), Value(12.0)}; invoke(t25062, NM(153), SITE(16383), t25063, uint32_t(2)); }); }), made(SHAPE(140), {TX(86)})}; invoke(t25060, NM(1069), SITE(16384), t25061, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25064 = o_16383; ({ const Value t25065[] = {TX(1129), Value(2.4), made(SHAPE(231), {Value((-1.0))})}; invoke(t25064, NM(1069), SITE(16385), t25065, uint32_t(3)); }); })});
(void)({ const Value t25066 = TX(1260); set(c2_16384, NM(1090), t25066, SITE(16386)); t25066; });
(void)({ const bool t25067 = false; set(c2_16384, NM(1070), Value(t25067), SITE(16387)); t25067; });
(void)(co_await Each{({ const Value t25068 = o_16383; ({ const Value t25069[] = {Value(1.0), G.slow2_1506}; invoke(t25068, NM(585), SITE(16388), t25069, uint32_t(2)); }); })});
co_return undefined;
}
Value w1591(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1591(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44018
Value w1642(const Call& c) { (void)c;   const Value more8_16540 = c.fn->held_()[0];   
return ({ const Value t26103 = more8_16540; ({ const Value t26104[] = {Value(function(w1643, "", 1, {}, 2))}; invoke(t26103, NM(336), SITE(17056), t26104, uint32_t(1)); }); });
}
// function 45292
Value w1660(const Call& c) { (void)c;   const Value S37_16628 = c.fn->held_()[0];  Value a2_16635 = c[0]; 
return ({ const Value t26660 = a2_16635; ({ const Value t26661[] = {({ const Value t26662 = S37_16628; ({ const Value t26663[] = {TX(1308), TX(1155), TX(1103), TX(378)}; invoke(t26662, NM(1066), SITE(17407), t26663, uint32_t(4)); }); }), Value(2.6)}; invoke(t26660, NM(1069), SITE(17408), t26661, uint32_t(2)); }); });
}
// function 45351
Value w1673(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16660 = c.fn->held_()[0];  Value a2_16662 = c[0]; Value i_16663 = c[1]; 
return ({ const Value t26821 = a2_16662; ({ const Value t26822[] = {Value(({ double t26823 = (num(get(S37_16660, NM(7), SITE(17505))) - 1.4); (t26823 + (num(i_16663) * 1.4)); })), get(S37_16660, NM(146), SITE(17506)), G.slow3_1524}; invoke(t26821, NM(1065), SITE(17507), t26822, uint32_t(3)); }); });
}
// put7 45658
Value f1725(Value name_16778, Value x_16779, Value z_16780, double w_16781, double d_16782, Value o_16783, Value l_16776) { 
return ({ const Value t27469 = l_16776; ({ const Value t27470[] = {({ Obj* t27471 = object(6); t27471->put(NM(65), name_16778); t27471->put(NM(7), x_16779); t27471->put(NM(146), z_16780); t27471->put(NM(4), Value(w_16781)); t27471->put(NM(253), Value(d_16782)); copyInto(t27471, o_16783); Value{t27471}; })}; invoke(t27469, NM(2), SITE(17956), t27470, uint32_t(1)); }); });
}
// function 52129
Value w1841(const Call& c) { (void)c;   const Value stop2_18202 = c.fn->held_()[0];   
return ({ const Value t30208 = stop2_18202; invoke(t30208, NM(1256), SITE(19818), nullptr, uint32_t(0)); });
}
// run9 56489
Value f2019(Value f3_19234, Value z0_19235, Value z1_19236, double a2_19237, double b_19238, Value c2_19062, Value Q6_19074, Value PX_19063, Value X02_19076, Value dX_19078, Value PY_19064, Value P16_19079, Value M7_19075) { 
(void)({ const Value t32139 = c2_19062; invoke(t32139, NM(186), SITE(20954), nullptr, uint32_t(0)); });
Box* l_19239 = box(Value(array()));

{ double i_19246 = 0.0;
for (; less(Value(i_19246), M7_19075, 2); (i_19246 = (i_19246 + 1.0))) {
if (truthy(({ const Value t32141[] = {element(Q6_19074, i_19246)}; call(f3_19234, undefined, t32141, uint32_t(1)); }))) {
(void)({ const Value t32142 = l_19239->v; ({ const Value t32143[] = {Value(i_19246)}; invoke(t32142, NM(2), SITE(20955), t32143, uint32_t(1)); }); });
} else {
(void)f2020(l_19239, z0_19235, Q6_19074, c2_19062, PX_19063, X02_19076, dX_19078, PY_19064, P16_19079, a2_19237, z1_19236, b_19238);
}
} }
(void)f2020(l_19239, z0_19235, Q6_19074, c2_19062, PX_19063, X02_19076, dX_19078, PY_19064, P16_19079, a2_19237, z1_19236, b_19238);
return undefined;
}
// R5 58630
Value f2087(double n3_20243, Value world_19937, Box* i_20221) { Globals& G = *now_; 
return ({ const Value t34884[] = {get(world_19937, NM(144), SITE(22618)), Value((912.0 + n3_20243)), i_20221->v}; call(G.hash_260, undefined, t34884, uint32_t(3)); });
}
// function 59432
Value w2126(const Call& c) { (void)c;   const double lit7_20518 = num(c.fn->held_()[0]); const bool wet__20471 = truthy(c.fn->held_()[1]);  Value v2_20583 = c[0]; Value k__20584 = c[1]; 
return Value(({ double t35569 = (num(v2_20583) * lit7_20518); (t35569 * num((wet__20471 ? Value(1.0) : element(listed({Value(1.14), Value(1.12), Value(1.04)}), k__20584)))); }));
}
// at_z 59709
Value f2153(Value q2_20786, Value FRONT3_20078) { Globals& G = *now_; 
return ({ const Value t36005 = element(G.Z3_1984, q2_20786); !t36005.none() ? t36005 : ({ Value t36004 = listed({FRONT3_20078, Value((num(FRONT3_20078) * 0.6)), Value((num(FRONT3_20078) * 0.25))}); element(t36004, (num(q2_20786) - num(lengthOf(G.Z3_1984, SITE(23162))))); }); });
}
// fronts14 59931
Value f2177(Box* f3_19956, Box* dz_19948, Box* s2_19958, Box* carX_19966, Value box10_19936, Box* right_19970, Box* smear_20036, Value world_19937, Box* near13_20079, Box* clearOf_20086, Box* PX_19971, Box* PY_19972, Box* line9_20031, Box* c2_19935, Box* L3_19992, Box* hour_20010, Box* win3_20014, Box* yh_19968, Box* H0_19965, Value st4_19938, Box* keep4_20046, Box* big4_20039, Box* turn6_19952, Box* sunX_19977, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Box* land2_19953, Box* v_19945, Box* vel_19944, Box* k_19955, Box* bot_19969, Box* X02_20070, Box* X12_20071, Box* pale2_20030, Box* white2_19986, Box* here3_19963, Box* here__19990, Box* time_19950, Box* sky2_19974, Box* lamps3_20005, Box* lampK_20002, Box* glare2_20009, Box* thick_20011, Box* dew_20038, Box* doy_19981, Box* sunEl_19975, Box* bare6_19983, Box* autumn2_19982, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* RG_19949, Box* now4_20017, Box* own9_19943, Box* len2_19954, Box* water5_20051, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* tone3_20035, Box* across3_20111, Box* airy2_20033, Box* frost_20025, Box* dry6_20026, Box* ground5_20028, Box* rock3_20029, Box* ride6_20190, Box* veh_20192, Box* folk3_20146, Box* lives_20142, Box* herd_20150, Box* animal_20148, Box* stroll2_20147, Box* looks_20145, Box* dust2_20151, Box* blinkOn_20152, Box* headlamp_20194, Box* kit__20042) { Globals& G = *now_; 
double z_20940 = 60.0; double m3_20941 = (num(f3_19956->v) / num(add(Value(z_20940), dz_19948->v))); double G17_20942 = 17.0; double a2_20943 = std::floor((((num(s2_19958->v) - ((num(carX_19966->v) - num(get(box10_19936, NM(7), SITE(23353)))) / m3_20941)) - 30.0) / G17_20942)); double b_20944 = std::ceil((num(add(add(s2_19958->v, Value(((num(right_19970->v) - num(carX_19966->v)) / m3_20941))), Value(12.0))) / G17_20942)); double blur3_20945 = (num(smear_20036->v) * m3_20941);
{ Box* i_20946 = box(Value(a2_20943));
for (bool t36355 = false;; t36355 = true) { if (t36355) { i_20946 = box(i_20946->v); (i_20946->v = Value((num(i_20946->v) + 1.0)));
 } if (!less(i_20946->v, Value(b_20944), 2)) break;
{
double X_20947 = (num(i_20946->v) * G17_20942); Value t_20949 = ({ const Value t36356[] = {made(SHAPE(414), {world_19937, near13_20079->v}), Value(X_20947)}; call(G.homeAt_393, undefined, t36356, uint32_t(2)); });
if (((!truthy(t_20949) || less(f2178(0.0, world_19937, i_20946), Value(0.66), 1)) || !f2418(Value((X_20947 + 8.0)), Value(24.0), near13_20079))) {
continue;
}
double W9_20950 = ((10.0 + (6.0 * num(f2178(1.0, world_19937, i_20946)))) * m3_20941); double fl_20951 = (1.0 + double(i32((num(f2178(2.0, world_19937, i_20946)) * 3.0)) | i32(0.0))); double H6_20952 = (((fl_20951 * 2.9) + 0.8) * m3_20941); Value x_20953 = f2365(Value(X_20947), Value(z_20940), carX_19966, s2_19958, f3_19956, dz_19948); double y_20954 = (f2366(({ const Value t36357 = world_19937; ({ const Value t36358[] = {Value((X_20947 + 7.0))}; invoke(t36357, NM(42), SITE(23354), t36358, uint32_t(1)); }); }), Value(z_20940), yh_19968, H0_19965, f3_19956, dz_19948) + 2.0); Value gable_20955 = f2178(3.0, world_19937, i_20946); double roof5_20956 = (less(gable_20955, Value(0.75), 0) ? ((2.2 + (2.4 * num(f2178(4.0, world_19937, i_20946)))) * m3_20941) : (0.5 * m3_20941)); Value wall5_20957 = ({ Value t36359 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t36359, double(i32((num(f2178(5.0, world_19937, i_20946)) * 5.0)) | i32(0.0))); }); Value ink2_20958 = ({ const Value t36360[] = {line9_20031->v, Value(0.55)}; call(G.css2_1915, undefined, t36360, uint32_t(2)); });
(void)({ const Value t36361 = ink2_20958; set(c2_19935->v, NM(185), t36361, SITE(23355)); t36361; });
(void)({ const double t36362 = 1.0; set(c2_19935->v, NM(189), Value(t36362), SITE(23356)); t36362; });
if (truthy(({ const Value t36363 = get(get(world_19937, NM(79), SITE(23357)), NM(417), SITE(23358)); !truthy(t36363) ? t36363 : Value(less(f2178(9.0, world_19937, i_20946), Value(0.42), 0)); }))) {
{
(void)({ const Value t36364 = get(world_19937, NM(79), SITE(23359)); ({ const Value t36365[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), x_20953, Value(y_20954), Value(m3_20941), made(SHAPE(415), {Value((7.4 + (2.0 * num(f2178(1.0, world_19937, i_20946))))), Value(2.0), ({ Value t36366 = get(world_19937, NM(144), SITE(23360)); add(t36366, Value((num(i_20946->v) * 7.0))); })})}; invoke(t36364, NM(417), SITE(23361), t36365, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t36367 = c2_19935->v; invoke(t36367, NM(186), SITE(23362), nullptr, uint32_t(0)); });
(void)({ const Value t36368 = c2_19935->v; ({ const Value t36369[] = {x_20953, Value((y_20954 - H6_20952)), Value(W9_20950), Value(H6_20952)}; invoke(t36368, NM(250), SITE(23363), t36369, uint32_t(4)); }); });
(void)({ Value t36375 = c2_19935->v; ({ const Value t36374 = ({ const Value t36370[] = {({ const Value t36371[] = {({ const Value t36372 = L3_19992->v; ({ const Value t36373[] = {wall5_20957}; invoke(t36372, NM(302), SITE(23364), t36373, uint32_t(1)); }); }), get(L3_19992->v, NM(79), SITE(23365)), Value(0.2)}; call(G.mixc2_1916, undefined, t36371, uint32_t(3)); })}; call(G.css2_1915, undefined, t36370, uint32_t(1)); }); set(t36375, NM(27), t36374, SITE(23366)); t36374; }); });
(void)({ const Value t36376 = c2_19935->v; invoke(t36376, NM(188), SITE(23367), nullptr, uint32_t(0)); });
(void)({ const Value t36377 = c2_19935->v; invoke(t36377, NM(190), SITE(23368), nullptr, uint32_t(0)); });
(void)({ const Value t36378 = c2_19935->v; invoke(t36378, NM(186), SITE(23369), nullptr, uint32_t(0)); });
if (less(gable_20955, Value(0.3), 0)) {
{
(void)({ const Value t36379 = c2_19935->v; ({ const Value t36380[] = {Value((num(x_20953) - (0.4 * m3_20941))), Value((y_20954 - H6_20952))}; invoke(t36379, NM(193), SITE(23370), t36380, uint32_t(2)); }); });
(void)({ const Value t36381 = c2_19935->v; ({ const Value t36382[] = {add(x_20953, Value((W9_20950 / 2.0))), Value(((y_20954 - H6_20952) - (roof5_20956 * 1.3)))}; invoke(t36381, NM(192), SITE(23371), t36382, uint32_t(2)); }); });
(void)({ const Value t36383 = c2_19935->v; ({ const Value t36384[] = {add(add(x_20953, Value(W9_20950)), Value((0.4 * m3_20941))), Value((y_20954 - H6_20952))}; invoke(t36383, NM(192), SITE(23372), t36384, uint32_t(2)); }); });
}
} else {
if (less(gable_20955, Value(0.75), 0)) {
{
(void)({ const Value t36385 = c2_19935->v; ({ const Value t36386[] = {Value((num(x_20953) - (0.4 * m3_20941))), Value((y_20954 - H6_20952))}; invoke(t36385, NM(193), SITE(23373), t36386, uint32_t(2)); }); });
(void)({ const Value t36387 = c2_19935->v; ({ const Value t36388[] = {add(x_20953, Value((0.9 * m3_20941))), Value(((y_20954 - H6_20952) - roof5_20956))}; invoke(t36387, NM(192), SITE(23374), t36388, uint32_t(2)); }); });
(void)({ const Value t36389 = c2_19935->v; ({ const Value t36390[] = {Value((num(add(x_20953, Value(W9_20950))) - (0.9 * m3_20941))), Value(((y_20954 - H6_20952) - roof5_20956))}; invoke(t36389, NM(192), SITE(23375), t36390, uint32_t(2)); }); });
(void)({ const Value t36391 = c2_19935->v; ({ const Value t36392[] = {add(add(x_20953, Value(W9_20950)), Value((0.4 * m3_20941))), Value((y_20954 - H6_20952))}; invoke(t36391, NM(192), SITE(23376), t36392, uint32_t(2)); }); });
Value q2_20963 = add(x_20953, Value((W9_20950 * 0.72)));
(void)({ const Value t36393 = c2_19935->v; ({ const Value t36394[] = {q2_20963, Value(((y_20954 - H6_20952) - (roof5_20956 * 0.8)))}; invoke(t36393, NM(193), SITE(23377), t36394, uint32_t(2)); }); });
(void)({ const Value t36395 = c2_19935->v; ({ const Value t36396[] = {q2_20963, Value((((y_20954 - H6_20952) - roof5_20956) - (1.0 * m3_20941)))}; invoke(t36395, NM(192), SITE(23378), t36396, uint32_t(2)); }); });
(void)({ const Value t36397 = c2_19935->v; ({ const Value t36398[] = {add(q2_20963, Value((0.8 * m3_20941))), Value((((y_20954 - H6_20952) - roof5_20956) - (1.0 * m3_20941)))}; invoke(t36397, NM(192), SITE(23379), t36398, uint32_t(2)); }); });
(void)({ const Value t36399 = c2_19935->v; ({ const Value t36400[] = {add(q2_20963, Value((0.8 * m3_20941))), Value(((y_20954 - H6_20952) - (roof5_20956 * 0.8)))}; invoke(t36399, NM(192), SITE(23380), t36400, uint32_t(2)); }); });
}
} else {
(void)({ const Value t36401 = c2_19935->v; ({ const Value t36402[] = {Value((num(x_20953) - (0.2 * m3_20941))), Value(((y_20954 - H6_20952) - roof5_20956)), Value((W9_20950 + (0.4 * m3_20941))), Value(roof5_20956)}; invoke(t36401, NM(250), SITE(23381), t36402, uint32_t(4)); }); });
}
}
(void)({ const Value t36403 = c2_19935->v; invoke(t36403, NM(191), SITE(23382), nullptr, uint32_t(0)); });
(void)({ Value t36409 = c2_19935->v; ({ const Value t36408 = ({ const Value t36404[] = {({ const Value t36405[] = {({ const Value t36406 = L3_19992->v; ({ const Value t36407[] = {(less(gable_20955, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t36406, NM(410), SITE(23383), t36407, uint32_t(1)); }); }), get(L3_19992->v, NM(79), SITE(23384)), Value(0.2)}; call(G.mixc2_1916, undefined, t36405, uint32_t(3)); })}; call(G.css2_1915, undefined, t36404, uint32_t(1)); }); set(t36409, NM(27), t36408, SITE(23385)); t36408; }); });
(void)({ const Value t36410 = c2_19935->v; invoke(t36410, NM(188), SITE(23386), nullptr, uint32_t(0)); });
(void)({ const Value t36411 = c2_19935->v; invoke(t36411, NM(190), SITE(23387), nullptr, uint32_t(0)); });
double nw_20959 = Jmax(2.0, Jround(((W9_20950 / m3_20941) / 3.0))); bool shopF_20960 = less(f2178(6.0, world_19937, i_20946), Value(0.4), 0); double open__20961 = ({ double t36415 = ({ Value t36414 = ({ const Value t36412[] = {get(L3_19992->v, NM(383), SITE(23388)), f2178(8.0, world_19937, i_20946), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_1951, undefined, t36412, uint32_t(5)); }); (num(t36414) * (1.0 - (0.8 * num(({ const Value t36413[] = {hour_20010->v, add(Value(22.0), f2178(9.0, world_19937, i_20946)), add(Value(22.1), f2178(9.0, world_19937, i_20946))}; call(G.ease_259, undefined, t36413, uint32_t(3)); }))))); }); (t36415 * (less(hour_20010->v, add(Value(5.0), f2178(9.0, world_19937, i_20946)), 0) ? 0.2 : 1.0)); });
{ double u_20964 = 0.0;
for (; (u_20964 < fl_20951); (u_20964 = (u_20964 + 1.0))) {
{ double j_20965 = 0.0;
for (; (j_20965 < nw_20959); (j_20965 = (j_20965 + 1.0))) {
{
double wx_20966 = (num(add(x_20953, Value(((W9_20950 * (j_20965 + 0.5)) / nw_20959)))) - (0.55 * m3_20941)); double wy_20967 = (y_20954 - (((u_20964 * 2.9) + 2.3) * m3_20941)); Value on13_20968 = ({ const Value t36418[] = {({ const Value t36419[] = {i_20946->v, Value(j_20965), Value((u_20964 + 7.0))}; call(G.hash_260, undefined, t36419, uint32_t(3)); }), ({ const Value t36420[] = {i_20946->v, Value(j_20965), Value((u_20964 + 8.0))}; call(G.hash_260, undefined, t36420, uint32_t(3)); })}; call(win3_20014->v, undefined, t36418, uint32_t(2)); });
if ((!truthy(u_20964) && shopF_20960)) {
continue;
}
(void)({ Value t36427 = c2_19935->v; ({ const Value t36426 = ({ const Value t36421[] = {({ const Value t36422[] = {({ const Value t36423[] = {({ const Value t36424 = L3_19992->v; ({ const Value t36425[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t36424, NM(302), SITE(23389), t36425, uint32_t(1)); }); }), get(L3_19992->v, NM(79), SITE(23390)), Value(0.3)}; call(G.mixc2_1916, undefined, t36423, uint32_t(3)); }), G.WARM10_1990, Value((0.85 * num(on13_20968)))}; call(G.mixc2_1916, undefined, t36422, uint32_t(3)); })}; call(G.css2_1915, undefined, t36421, uint32_t(1)); }); set(t36427, NM(27), t36426, SITE(23391)); t36426; }); });
(void)({ const Value t36428 = c2_19935->v; ({ const Value t36429[] = {Value(wx_20966), Value(wy_20967), Value((1.1 * m3_20941)), Value((1.35 * m3_20941))}; invoke(t36428, NM(46), SITE(23392), t36429, uint32_t(4)); }); });
if (truthy(({ const bool t36430 = (blur3_20945 < 9.0); !t36430 ? Value(t36430) : Value(u_20964); }))) {
(void)({ const Value t36431 = c2_19935->v; ({ const Value t36432[] = {Value(wx_20966), Value(wy_20967), Value((1.1 * m3_20941)), Value((1.35 * m3_20941))}; invoke(t36431, NM(394), SITE(23393), t36432, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_20960) {
{
(void)({ Value t36438 = c2_19935->v; ({ const Value t36437 = ({ const Value t36433[] = {({ const Value t36434[] = {({ const Value t36435 = L3_19992->v; ({ const Value t36436[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t36435, NM(302), SITE(23394), t36436, uint32_t(1)); }); }), G.WARM10_1990, Value((0.55 * open__20961))}; call(G.mixc2_1916, undefined, t36434, uint32_t(3)); })}; call(G.css2_1915, undefined, t36433, uint32_t(1)); }); set(t36438, NM(27), t36437, SITE(23395)); t36437; }); });
(void)({ const Value t36439 = c2_19935->v; ({ const Value t36440[] = {add(x_20953, Value((0.6 * m3_20941))), Value((y_20954 - (2.4 * m3_20941))), Value((W9_20950 - (1.2 * m3_20941))), Value((2.0 * m3_20941))}; invoke(t36439, NM(46), SITE(23396), t36440, uint32_t(4)); }); });
(void)({ Value t36446 = c2_19935->v; ({ const Value t36445 = ({ const Value t36441[] = {({ const Value t36442 = L3_19992->v; ({ const Value t36443[] = {({ Value t36444 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t36444, double(i32((num(f2178(7.0, world_19937, i_20946)) * 3.0)) | i32(0.0))); })}; invoke(t36442, NM(302), SITE(23397), t36443, uint32_t(1)); }); })}; call(G.css2_1915, undefined, t36441, uint32_t(1)); }); set(t36446, NM(27), t36445, SITE(23398)); t36445; }); });
(void)({ const Value t36447 = c2_19935->v; invoke(t36447, NM(186), SITE(23399), nullptr, uint32_t(0)); });
(void)({ const Value t36448 = c2_19935->v; ({ const Value t36449[] = {add(x_20953, Value((0.4 * m3_20941))), Value((y_20954 - (2.9 * m3_20941)))}; invoke(t36448, NM(193), SITE(23400), t36449, uint32_t(2)); }); });
(void)({ const Value t36450 = c2_19935->v; ({ const Value t36451[] = {Value((num(add(x_20953, Value(W9_20950))) - (0.4 * m3_20941))), Value((y_20954 - (2.9 * m3_20941)))}; invoke(t36450, NM(192), SITE(23401), t36451, uint32_t(2)); }); });
(void)({ const Value t36452 = c2_19935->v; ({ const Value t36453[] = {add(x_20953, Value(W9_20950)), Value((y_20954 - (2.3 * m3_20941)))}; invoke(t36452, NM(192), SITE(23402), t36453, uint32_t(2)); }); });
(void)({ const Value t36454 = c2_19935->v; ({ const Value t36455[] = {x_20953, Value((y_20954 - (2.3 * m3_20941)))}; invoke(t36454, NM(192), SITE(23403), t36455, uint32_t(2)); }); });
(void)({ const Value t36456 = c2_19935->v; invoke(t36456, NM(188), SITE(23404), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w2177(const Call& c) { (void)c; Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19936 = c.fn->held_()[4]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_19937 = c.fn->held_()[7]; Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value st4_19938 = c.fn->held_()[19]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2177(f3_19956, dz_19948, s2_19958, carX_19966, box10_19936, right_19970, smear_20036, world_19937, near13_20079, clearOf_20086, PX_19971, PY_19972, line9_20031, c2_19935, L3_19992, hour_20010, win3_20014, yh_19968, H0_19965, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, land2_19953, v_19945, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, kit__20042)); }
// function 61162
Value w2262(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38479 = c2_19935->v; invoke(t38479, NM(188), SITE(24608), nullptr, uint32_t(0)); });
}
// sees3 58383
Value f2390(Value q2_22410, Box* moves_22406) { 
return Value(function(w2391, "", 0, {Value(reinterpret_cast<uint64_t>(moves_22406), 0), q2_22410}, 2));
}
// function 58415
Value w2402(const Call& c) { (void)c;   const Value mk_22433 = c.fn->held_()[0]; const Value st4_19938 = c.fn->held_()[1]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19936 = c.fn->held_()[10]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19937 = c.fn->held_()[12]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_22437 = c[0]; 
Value K_22438 = f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); Value P17_22439 = ({ Value t40408; t40408 = ({ const Value t40409 = mk_22433; if (t40409.none()) goto L40407; ({ const Value t40410[] = {K_22438}; call(t40409, undefined, t40410, uint32_t(1)); }); }); L40407: t40408; });
for (Walk t40411(l_22437); t40411.next();) { Value f4_22440 = t40411.now();
(void)({ const Value t40412[] = {K_22438, P17_22439}; call(f4_22440, undefined, t40412, uint32_t(2)); });
}
return undefined;
}
// flood2 62639
Value f2477(Value X_22817, Value z_22818, Value dir_22819, double E2_22820, Value reach8_22821, Value hi_22822, double gap3_22823, Box* dz_19948, Box* f3_19956, Box* PX_19971, Box* PY_19972, Value world_19937, Box* right_19970, Value box10_19936, Value pools5_20206, Box* c2_19935, Box* yh_19968, Box* white2_19986, Box* L3_19992, Box* carX_19966, Box* RG_19949, Box* here3_19963, Value edge5_20157, Value A3_20075, Value back5_20158, Value N__20076, Box* bot_19969, Box* s2_19958, Box* H0_19965, Box* ra_19987, Box* rt_19989, Box* rb_19988, double M7_20072, Box* X02_20070, double dX_20069, Value P16_20073) { Globals& G = *now_; if (missing(hi_22822)) hi_22822 = Value(0.0); if (missing(gap3_22823)) gap3_22823 = 0.55; 
Value Z6_22824 = add(z_22818, dz_19948->v); double m3_22825 = (num(f3_19956->v) / num(Z6_22824)); Value x_22826 = f2365(X_22817, z_22818, carX_19966, s2_19958, f3_19956, dz_19948); double y_22827 = f2366(({ const Value t40780 = world_19937; ({ const Value t40781[] = {X_22817}; invoke(t40780, NM(42), SITE(25960), t40781, uint32_t(1)); }); }), z_22818, yh_19968, H0_19965, f3_19956, dz_19948);
if (((E2_22820 < 0.02) || (less(dir_22819, Value(0.0), 1) ? (less(x_22826, right_19970->v, 1) || less(x_22826, Value(({ Value t40782 = get(box10_19936, NM(7), SITE(25961)); (num(t40782) - ((num(reach8_22821) * m3_22825) * 1.2)); })), 0)) : (less(x_22826, get(box10_19936, NM(7), SITE(25962)), 0) || less(x_22826, add(right_19970->v, Value(((num(reach8_22821) * m3_22825) * 1.2))), 1))))) {
return undefined;
}
Value mid5_22828 = add(X_22817, Value(((num(dir_22819) * num(reach8_22821)) * 0.3))); Value had_22829 = ({ const Value t40783 = pools5_20206; ({ const Value t40784[] = {Value(function(w2478, "", 2, {mid5_22828, reach8_22821}, 2)), Value(0.0)}; invoke(t40783, NM(475), SITE(25963), t40784, uint32_t(2)); }); });
(void)({ const Value t40785 = pools5_20206; ({ const Value t40786[] = {listed({mid5_22828, reach8_22821, Value(E2_22820)})}; invoke(t40785, NM(2), SITE(25964), t40786, uint32_t(1)); }); });
Value dodge_22830 = call(G.dodges_2046, undefined, nullptr, uint32_t(0)); double top3_22831 = 5.0; double steps3_22832 = (truthy(({ const Value t40787 = dodge_22830; !truthy(t40787) ? t40787 : Value(!equal(get(c2_19935->v, NM(344), SITE(25965)), Value(true))); })) ? 0.0 : 3.0); Value near__22833 = f2410(X_22817, world_19937); double tall2_22834 = Jmax(0.8, ((y_22827 - num(yh_19968->v)) / m3_22825)); Value T6_22835 = ({ const Value t40788[] = {made(SHAPE(439), {Z6_22824, Value(tall2_22834), f3_19956->v, dir_22819, hi_22822, reach8_22821, Value(gap3_22823), listed({Value((num((less(near__22833, Value(90.0), 0) ? near__22833 : Value((num(z_22818) - 2.0)))) - num(z_22818))), Value((num(f2409(X_22817, world_19937)) - num(z_22818)))}), Value(((less(f2370(TX(1696), RG_19949, ra_19987, rt_19989, rb_19988), Value(0.4), 1) || less(white2_19986->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_22832), get(L3_19992->v, NM(786), SITE(25966)), Value(top3_22831)})}; call(G.patch2_6584, undefined, t40788, uint32_t(1)); });
if (!truthy(T6_22835)) {
return undefined;
}
Value k2_22836 = ({ const Value t40789[] = {Value(((E2_22820 / num(add(Value(1.0), had_22829))) / top3_22831))}; call(G.clamp4_256, undefined, t40789, uint32_t(1)); }); double up6_22837 = (({ double t40794 = f2366(({ const Value t40790 = world_19937; ({ const Value t40791[] = {add(X_22817, Value((num(dir_22819) * 25.0)))}; invoke(t40790, NM(42), SITE(25967), t40791, uint32_t(1)); }); }), z_22818, yh_19968, H0_19965, f3_19956, dz_19948); (t40794 - f2366(({ const Value t40792 = world_19937; ({ const Value t40793[] = {X_22817}; invoke(t40792, NM(42), SITE(25968), t40793, uint32_t(1)); }); }), z_22818, yh_19968, H0_19965, f3_19956, dz_19948)); }) / (25.0 * m3_22825)); double lean5_22838 = ((num(x_22826) - num(carX_19966->v)) / (tall2_22834 * m3_22825));

(void)({ const Value t40795 = c2_19935->v; invoke(t40795, NM(35), SITE(25969), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_19949->v, get(here3_19963->v, NM(409), SITE(25970))), NM(166), SITE(25971)))) {
{
(void)({ const Value t40796 = c2_19935->v; invoke(t40796, NM(186), SITE(25972), nullptr, uint32_t(0)); });
(void)f2449(A3_20075, undefined, M7_20072, PX_19971, X02_20070, dX_20069, PY_19972, P16_20073, c2_19935, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
(void)f2450(N__20076, undefined, M7_20072, c2_19935, PX_19971, X02_20070, dX_20069, PY_19972, P16_20073, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
(void)({ const Value t40797 = c2_19935->v; invoke(t40797, NM(322), SITE(25973), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_19935->v, NM(344), SITE(25974)), Value(true))) {
{
(void)({ const Value t40798 = TX(1963); set(c2_19935->v, NM(243), t40798, SITE(25975)); t40798; });
(void)({ Value t40800 = c2_19935->v; ({ const double t40799 = ((Jpow((1.0 + (num(k2_22836) * top3_22831)), (1.0 / steps3_22832)) - 1.0) / (Jpow((1.0 + top3_22831), (1.0 / steps3_22832)) - 1.0)); set(t40800, NM(30), Value(t40799), SITE(25976)); t40799; }); });
(void)f2479(c2_19935->v, dir_22819, up6_22837, lean5_22838, x_22826, y_22827);
{ double i_22856 = 0.0;
for (; (i_22856 < steps3_22832); (i_22856 = (i_22856 + 1.0))) {
(void)({ const Value t40802 = c2_19935->v; ({ const Value t40803[] = {get(T6_22835, NM(795), SITE(25977)), get(T6_22835, NM(260), SITE(25978)), get(T6_22835, NM(262), SITE(25979)), Value(({ Value t40804 = get(T6_22835, NM(261), SITE(25980)); (num(t40804) - num(get(T6_22835, NM(260), SITE(25981)))); })), Value(({ Value t40805 = get(T6_22835, NM(263), SITE(25982)); (num(t40805) - num(get(T6_22835, NM(262), SITE(25983)))); }))}; invoke(t40802, NM(47), SITE(25984), t40803, uint32_t(5)); }); });
} }
(void)({ const Value t40806 = c2_19935->v; invoke(t40806, NM(40), SITE(25985), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_22830)) {
{
(void)({ const Value t40807 = TX(1964); set(c2_19935->v, NM(243), t40807, SITE(25986)); t40807; });
(void)({ const Value t40808 = k2_22836; set(c2_19935->v, NM(30), t40808, SITE(25987)); t40808; });
(void)f2479(c2_19935->v, dir_22819, up6_22837, lean5_22838, x_22826, y_22827);
(void)({ const Value t40809 = c2_19935->v; ({ const Value t40810[] = {get(T6_22835, NM(795), SITE(25988)), get(T6_22835, NM(260), SITE(25989)), get(T6_22835, NM(262), SITE(25990)), Value(({ Value t40811 = get(T6_22835, NM(261), SITE(25991)); (num(t40811) - num(get(T6_22835, NM(260), SITE(25992)))); })), Value(({ Value t40812 = get(T6_22835, NM(263), SITE(25993)); (num(t40812) - num(get(T6_22835, NM(262), SITE(25994)))); }))}; invoke(t40809, NM(47), SITE(25995), t40810, uint32_t(5)); }); });
(void)({ const Value t40813 = c2_19935->v; invoke(t40813, NM(40), SITE(25996), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_19935->v, NM(1537), SITE(25997))) || !truthy(get(c2_19935->v, NM(251), SITE(25998))))) {
{
(void)({ const Value t40814 = c2_19935->v; invoke(t40814, NM(40), SITE(25999), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M_2_22840 = ({ const Value t40815 = c2_19935->v; invoke(t40815, NM(251), SITE(26000), nullptr, uint32_t(0)); }); Value xs_22841 = ({ const Value t40816 = listed({get(T6_22835, NM(260), SITE(26001)), get(T6_22835, NM(261), SITE(26002))}); ({ const Value t40817[] = {Value(function(w2480, "", 1, {T6_22835, x_22826, dir_22819, Value(lean5_22838)}, 2))}; invoke(t40816, NM(506), SITE(26003), t40817, uint32_t(1)); }); }); Value ys_22842 = ({ const Value t40818 = listed({get(T6_22835, NM(260), SITE(26004)), get(T6_22835, NM(261), SITE(26005))}); ({ const Value t40819[] = {Value(function(w2482, "", 1, {T6_22835, Value(y_22827), Value(up6_22837)}, 2))}; invoke(t40818, NM(506), SITE(26006), t40819, uint32_t(1)); }); }); double x02_22843 = std::floor(num(({ double t40824 = ({ Value t40823 = get(M_2_22840, NM(134), SITE(26007)); (num(t40823) * ({ Value t40822 = get(box10_19936, NM(7), SITE(26008)); Jmax(num(t40822), num(({ const Value t40820 = global(NM(14), SITE(26009)); ({ Arr* t40821 = array(1); spread(t40821, xs_22841); const Value t40821r = invoke(t40820, NM(257), SITE(26010), t40821->a, uint32_t(t40821->n)); keep(t40821); t40821r; }); }))); })); }); add(Value(t40824), get(M_2_22840, NM(252), SITE(26011))); }))); double x2_22844 = std::ceil(num(({ double t40828 = ({ Value t40827 = get(M_2_22840, NM(134), SITE(26012)); (num(t40827) * Jmin(num(right_19970->v), num(({ const Value t40825 = global(NM(14), SITE(26013)); ({ Arr* t40826 = array(1); spread(t40826, xs_22841); const Value t40826r = invoke(t40825, NM(256), SITE(26014), t40826->a, uint32_t(t40826->n)); keep(t40826); t40826r; }); })))); }); add(Value(t40828), get(M_2_22840, NM(252), SITE(26015))); }))); double y02_22845 = std::floor(num(({ double t40833 = ({ Value t40832 = get(M_2_22840, NM(253), SITE(26016)); (num(t40832) * ({ Value t40831 = get(box10_19936, NM(8), SITE(26017)); Jmax(num(t40831), num(({ const Value t40829 = global(NM(14), SITE(26018)); ({ Arr* t40830 = array(1); spread(t40830, ys_22842); const Value t40830r = invoke(t40829, NM(257), SITE(26019), t40830->a, uint32_t(t40830->n)); keep(t40830); t40830r; }); }))); })); }); add(Value(t40833), get(M_2_22840, NM(208), SITE(26020))); }))); double y2_22846 = std::ceil(num(({ double t40837 = ({ Value t40836 = get(M_2_22840, NM(253), SITE(26021)); (num(t40836) * Jmin(num(bot_19969->v), num(({ const Value t40834 = global(NM(14), SITE(26022)); ({ Arr* t40835 = array(1); spread(t40835, ys_22842); const Value t40835r = invoke(t40834, NM(256), SITE(26023), t40835->a, uint32_t(t40835->n)); keep(t40835); t40835r; }); })))); }); add(Value(t40837), get(M_2_22840, NM(208), SITE(26024))); }))); double w0_22847 = (x2_22844 - x02_22843); double h0_22848 = (y2_22846 - y02_22845);
if (((w0_22847 < 2.0) || (h0_22848 < 2.0))) {
{
(void)({ const Value t40838 = c2_19935->v; invoke(t40838, NM(40), SITE(26025), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t40839 = G.pool__2044; if (t40839.none()) { t40839 = ({ const Value t40840 = global(NM(5), SITE(26026)); ({ const Value t40841[] = {TX(19)}; invoke(t40840, NM(41), SITE(26027), t40841, uint32_t(1)); }); }); G.pool__2044 = t40839; } t40839; });
if ((less(get(G.pool__2044, NM(29), SITE(26028)), Value(w0_22847), 0) || less(get(G.pool__2044, NM(42), SITE(26029)), Value(h0_22848), 0))) {
{
(void)({ Value t40843 = G.pool__2044; ({ const double t40842 = Jmax(num(get(G.pool__2044, NM(29), SITE(26030))), w0_22847); set(t40843, NM(29), Value(t40842), SITE(26031)); t40842; }); });
(void)({ Value t40845 = G.pool__2044; ({ const double t40844 = Jmax(num(get(G.pool__2044, NM(42), SITE(26032))), h0_22848); set(t40845, NM(42), Value(t40844), SITE(26033)); t40844; }); });
}
}
Value p_22849 = ({ const Value t40846 = G.pool__2044; ({ const Value t40847[] = {TX(20)}; invoke(t40846, NM(43), SITE(26034), t40847, uint32_t(1)); }); });
(void)({ const Value t40848 = c2_19935->v; ({ const Value t40849[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t40848, NM(572), SITE(26035), t40849, uint32_t(6)); }); });
(void)({ const Value t40850 = TX(640); set(c2_19935->v, NM(243), t40850, SITE(26036)); t40850; });
double part__22850 = ((Jpow((1.0 + (num(k2_22836) * top3_22831)), (1.0 / steps3_22832)) - 1.0) / (Jpow((1.0 + top3_22831), (1.0 / steps3_22832)) - 1.0));
{ double i_22861 = 0.0;
for (; (i_22861 < steps3_22832); (i_22861 = (i_22861 + 1.0))) {
{
(void)({ const Value t40852 = p_22849; ({ const Value t40853[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t40852, NM(572), SITE(26037), t40853, uint32_t(6)); }); });
(void)({ const Value t40854 = TX(128); set(p_22849, NM(243), t40854, SITE(26038)); t40854; });
(void)({ const Value t40855 = p_22849; ({ const Value t40856[] = {get(c2_19935->v, NM(1537), SITE(26039)), Value(x02_22843), Value(y02_22845), Value(w0_22847), Value(h0_22848), Value(0.0), Value(0.0), Value(w0_22847), Value(h0_22848)}; invoke(t40855, NM(47), SITE(26040), t40856, uint32_t(9)); }); });
(void)({ const Value t40857 = TX(1965); set(p_22849, NM(243), t40857, SITE(26041)); t40857; });
(void)({ const Value t40858 = p_22849; ({ const Value t40859[] = {get(M_2_22840, NM(134), SITE(26042)), get(M_2_22840, NM(135), SITE(26043)), get(M_2_22840, NM(167), SITE(26044)), get(M_2_22840, NM(253), SITE(26045)), Value((num(get(M_2_22840, NM(252), SITE(26046))) - x02_22843)), Value((num(get(M_2_22840, NM(208), SITE(26047))) - y02_22845))}; invoke(t40858, NM(572), SITE(26048), t40859, uint32_t(6)); }); });
(void)f2479(p_22849, dir_22819, up6_22837, lean5_22838, x_22826, y_22827);
(void)({ const Value t40860 = p_22849; ({ const Value t40861[] = {get(T6_22835, NM(795), SITE(26049)), get(T6_22835, NM(260), SITE(26050)), get(T6_22835, NM(262), SITE(26051)), Value(({ Value t40862 = get(T6_22835, NM(261), SITE(26052)); (num(t40862) - num(get(T6_22835, NM(260), SITE(26053)))); })), Value(({ Value t40863 = get(T6_22835, NM(263), SITE(26054)); (num(t40863) - num(get(T6_22835, NM(262), SITE(26055)))); }))}; invoke(t40860, NM(47), SITE(26056), t40861, uint32_t(5)); }); });
(void)({ const Value t40864 = TX(1966); set(p_22849, NM(243), t40864, SITE(26057)); t40864; });
(void)({ const Value t40865 = TX(309); set(p_22849, NM(27), t40865, SITE(26058)); t40865; });
(void)({ const Value t40866 = p_22849; ({ const Value t40867[] = {add(get(T6_22835, NM(260), SITE(26059)), Value(2.0)), add(get(T6_22835, NM(262), SITE(26060)), Value(2.0)), Value((({ Value t40868 = get(T6_22835, NM(261), SITE(26061)); (num(t40868) - num(get(T6_22835, NM(260), SITE(26062)))); }) - 4.0)), Value((({ Value t40869 = get(T6_22835, NM(263), SITE(26063)); (num(t40869) - num(get(T6_22835, NM(262), SITE(26064)))); }) - 4.0))}; invoke(t40866, NM(46), SITE(26065), t40867, uint32_t(4)); }); });
(void)({ const double t40870 = part__22850; set(c2_19935->v, NM(30), Value(t40870), SITE(26066)); t40870; });
(void)({ const Value t40871 = c2_19935->v; ({ const Value t40872[] = {G.pool__2044, Value(0.0), Value(0.0), Value(w0_22847), Value(h0_22848), Value(x02_22843), Value(y02_22845), Value(w0_22847), Value(h0_22848)}; invoke(t40871, NM(47), SITE(26067), t40872, uint32_t(9)); }); });
}
} }
(void)({ const Value t40873 = c2_19935->v; invoke(t40873, NM(40), SITE(26068), nullptr, uint32_t(0)); });
return undefined;
}
// e 63939
Value f2512(double d_23034, Value zs_23025, Value K_23017, Value R5_23023) { 
return ({ const Value t41370 = zs_23025; ({ const Value t41371[] = {Value(function(w2513, "", 1, {K_23017, R5_23023, Value(d_23034)}, 2))}; invoke(t41370, NM(16), SITE(26460), t41371, uint32_t(1)); }); });
}
// function 67765
Value w2615(const Call& c) { (void)c;     Value R5_23696 = c[0]; 
return Value((truthy(get(R5_23696, NM(48), SITE(27294))) ? 1.0 : 0.0));
}
// function 75426
Value w2788(const Call& c) { Globals& G = *now_; (void)c;   const Value K_24826 = c.fn->held_()[0]; const Value P16_24848 = c.fn->held_()[1]; const double X_24845 = num(c.fn->held_()[2]); const double z_24837 = num(c.fn->held_()[3]); Box* i_24844 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t45210 = get(K_24826, NM(167), SITE(28790)); invoke(t45210, NM(35), SITE(28791), nullptr, uint32_t(0)); });
(void)({ const Value t45211 = get(K_24826, NM(167), SITE(28792)); ({ const Value t45212[] = {Value(0.0), Value(({ Value t45216 = ({ const Value t45213 = P16_24848; ({ const Value t45214[] = {Value(0.0)}; invoke(t45213, NM(276), SITE(28793), t45214, uint32_t(1)); }); }); (num(t45216) - num(({ const Value t45215[] = {K_24826, Value((X_24845 + 6.0)), Value((z_24837 - 1.0))}; call(G.floor5_2448, undefined, t45215, uint32_t(3)); }))); }))}; invoke(t45211, NM(207), SITE(28794), t45212, uint32_t(2)); }); });
{ double j_24851 = 0.0;
for (; (j_24851 < 3.0); (j_24851 = (j_24851 + 1.0))) {
(void)({ const Value t45218 = K_24826; ({ const Value t45219[] = {Value(((X_24845 + 4.0) + (j_24851 * 1.7))), Value((z_24837 - 1.0)), ({ Obj* t45220 = object(4); copyInto(t45220, ({ const Value t45221 = K_24826; ({ const Value t45222[] = {({ Value t45223 = i_24844->v; add(t45223, Value(j_24851)); })}; invoke(t45221, NM(384), SITE(28795), t45222, uint32_t(1)); }); })); t45220->put(NM(151), TX(1214)); t45220->put(NM(722), TX(1278)); t45220->put(NM(152), Value((truthy(j_24851) ? (-1.0) : 1.0))); Value{t45220}; })}; invoke(t45218, NM(164), SITE(28796), t45219, uint32_t(3)); }); });
} }
(void)({ const Value t45224 = get(K_24826, NM(167), SITE(28797)); invoke(t45224, NM(40), SITE(28798), nullptr, uint32_t(0)); });
return undefined;
}
// mat5 79348
Value f2938(Value q2_26098, Value css12_26094, Value mixc17_26093, Value tone3_26092, Value z_26076, Value L3_26091) { 
return ({ const Value t47818[] = {({ const Value t47819[] = {({ const Value t47820[] = {z_26076, ({ const Value t47821 = L3_26091; ({ const Value t47822[] = {q2_26098}; invoke(t47821, NM(302), SITE(30371), t47822, uint32_t(1)); }); })}; call(tone3_26092, undefined, t47820, uint32_t(2)); }), get(L3_26091, NM(79), SITE(30372)), Value((0.14 + (0.3 * (1.0 - num(get(L3_26091, NM(298), SITE(30373)))))))}; call(mixc17_26093, undefined, t47819, uint32_t(3)); })}; call(css12_26094, undefined, t47818, uint32_t(1)); });
}
Value w2938(const Call& c) { (void)c; const Value css12_26094 = c.fn->held_()[0]; const Value mixc17_26093 = c.fn->held_()[1]; const Value tone3_26092 = c.fn->held_()[2]; const Value z_26076 = c.fn->held_()[3]; const Value L3_26091 = c.fn->held_()[4]; return Value(f2938(c[0], css12_26094, mixc17_26093, tone3_26092, z_26076, L3_26091)); }
// mudhouse 81256
Value f3005(Value K_26719, Value P16_26720, Value mat5_26721, Value r_26722, Value w_26723, Value h4_26724, Value col_26725, bool big4_26726) { Globals& G = *now_; 
Value c1_26727 = ({ const Value t49074[] = {col_26725}; call(mat5_26721, undefined, t49074, uint32_t(1)); });
(void)({ const Value t49075 = P16_26720; ({ const Value t49076[] = {listed({listed({Value((((-num(w_26723)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_26723)) / 2.0)), h4_26724}), listed({Value((num(w_26723) / 2.0)), h4_26724}), listed({Value(((num(w_26723) / 2.0) + 0.2)), Value(0.0)})}), c1_26727}; invoke(t49075, NM(280), SITE(31047), t49076, uint32_t(2)); }); });
if (big4_26726) {
{
{ double e_26728 = 0.0;
for (; ({ double t49078 = e_26728; (t49078 < (num(w_26723) / 1.1)); }); (e_26728 = (e_26728 + 1.0))) {
(void)({ const Value t49079 = P16_26720; ({ const Value t49080[] = {Value((({ double t49081 = ((-num(w_26723)) / 2.0); (t49081 + (e_26728 * 1.1)); }) + 0.1)), h4_26724, Value(0.55), Value(0.45), c1_26727}; invoke(t49079, NM(84), SITE(31048), t49080, uint32_t(5)); }); });
} }
(void)({ const Value t49082 = P16_26720; ({ const Value t49083[] = {listed({listed({listed({Value(((-num(w_26723)) / 2.0)), Value((num(h4_26724) - 0.3))}), listed({Value((num(w_26723) / 2.0)), Value((num(h4_26724) - 0.3))})})}), ({ const Value t49084[] = {K_26719, Value(0.2)}; call(G.shade6_2648, undefined, t49084, uint32_t(2)); }), Value(0.8)}; invoke(t49082, NM(281), SITE(31049), t49083, uint32_t(3)); }); });
}
}
(void)({ const Value t49085 = P16_26720; ({ const Value t49086[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t49087[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_26721, undefined, t49087, uint32_t(1)); })}; invoke(t49085, NM(518), SITE(31050), t49086, uint32_t(2)); }); });
for (Walk t49088(listed({Value((-1.0)), Value(1.0)})); t49088.next();) { Value d_26729 = t49088.now();
if (less(w_26723, Value(5.0), 1)) {
(void)({ const Value t49089 = P16_26720; ({ const Value t49090[] = {Value((((num(d_26729) * num(w_26723)) * 0.32) - 0.3)), Value((num(h4_26724) * 0.6)), Value(0.6), Value(0.7), ({ const Value t49091[] = {K_26719, ({ const Value t49092[] = {add(Value(30.0), d_26729)}; call(r_26722, undefined, t49092, uint32_t(1)); })}; call(G.pane3_2531, undefined, t49091, uint32_t(2)); })}; invoke(t49089, NM(84), SITE(31051), t49090, uint32_t(5)); }); });
}
}
return undefined;
}
// r 85341
Value f3040(double n3_26997, Value sd_26982, Box* e_26985, Box* i_26990) { Globals& G = *now_; 
return ({ const Value t49778[] = {sd_26982, add(Value((1630.0 + (n3_26997 * 9.0))), e_26985->v), i_26990->v}; call(G.hash_260, undefined, t49778, uint32_t(3)); });
}
// function 93323
Value w3260(const Call& c) { (void)c;   const Value K_28713 = c.fn->held_()[0]; const Value Q6_28714 = c.fn->held_()[1]; const double S37_28729 = num(c.fn->held_()[2]); const Value st4_28715 = c.fn->held_()[3];   
return f3226(K_28713, Q6_28714, 39.7, (-2.9), 90.0, (0.5 * S37_28729), 4.0, ({ Obj* t53862 = object(4); copyInto(t53862, st4_28715); t53862->put(NM(367), Value(true)); t53862->put(NM(1643), Value(0.2)); t53862->put(NM(1644), Value(0.1)); Value{t53862}; }));
}
// function 93431
Value w3282(const Call& c) { Globals& G = *now_; (void)c;   const Value r_28898 = c.fn->held_()[0]; const Value K_28892 = c.fn->held_()[1]; const Value Q6_28893 = c.fn->held_()[2]; const Value U2_28894 = c.fn->held_()[3]; const double X_28899 = num(c.fn->held_()[4]); const Value i_28897 = c.fn->held_()[5];   
return ({ const Value t54054 = (less(({ const Value t54053[] = {Value(0.0)}; call(r_28898, undefined, t54053, uint32_t(1)); }), Value(0.78), 1) ? G.drill_6956 : G.heap4_6957); ({ const Value t54055[] = {K_28892, Q6_28893, U2_28894, Value(X_28899), i_28897}; call(t54054, undefined, t54055, uint32_t(5)); }); });
}
// streetGlass 94275
Value f3361(Value K_29493) { Globals& G = *now_; 
for (Walk t55565(({ const Value t55566[] = {get(K_29493, NM(157), SITE(34873)), Value((num(get(K_29493, NM(78), SITE(34874))) - 3200.0)), add(get(K_29493, NM(78), SITE(34875)), Value(3200.0))}; call(G.domesNear_2974, undefined, t55566, uint32_t(3)); })); t55565.next();) { Value d_29494 = t55565.now();
{
Value Q6_29495 = ({ const Value t55567[] = {get(K_29493, NM(157), SITE(34876)), d_29494}; call(G.domePlace_3046, undefined, t55567, uint32_t(2)); }); const Value t55569 = listOf(({ const Value t55568[] = {K_29493, Value(60.0), Value(60.0)}; call(G.span3_3038, undefined, t55568, uint32_t(3)); })); Value x02_29496 = element(t55569, 0.0); Value x12_29497 = element(t55569, 1.0);
if ((less(get(d_29494, NM(76), SITE(34877)), x02_29496, 1) && less(get(d_29494, NM(78), SITE(34878)), x12_29497, 0))) {
(void)f3233(K_29493, Q6_29495);
}
(void)f3349(K_29493, Q6_29495, TX(1003));
}
}
return undefined;
}
// night7 94461
Value w3399(const Call& c) { Globals& G = *now_; (void)c;     Value c2_29642 = c[0]; Value r_29643 = c[1]; const Value t55811 = listOf(c[2]); Value a2_29644 = element(t55811, 0.0); Value k_29645 = element(t55811, 1.0); Value t55812 = c[3]; if (t55812.undef()) t55812 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark5_29646 = t55812; Value t55813 = c[4]; if (t55813.undef()) t55813 = Value(0.95); Value deep4_29647 = t55813; 
(void)({ const Value t55814 = c2_29642; invoke(t55814, NM(35), SITE(35086), nullptr, uint32_t(0)); });
(void)({ const Value t55815 = c2_29642; ({ const Value t55816[] = {a2_29644}; invoke(t55815, NM(654), SITE(35087), t55816, uint32_t(1)); }); });
{ double i_29648 = 0.0;
for (; (i_29648 < 6.0); (i_29648 = (i_29648 + 1.0))) {
{
Value e_29649 = ({ const Value t55818[] = {Value(({ double t55819 = (1.0 - (2.0 * num(k_29645))); (t55819 + ((i_29648 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t55818, uint32_t(3)); });
(void)({ const Value t55820 = c2_29642; invoke(t55820, NM(186), SITE(35088), nullptr, uint32_t(0)); });
(void)({ const Value t55821 = c2_29642; ({ const Value t55822[] = {Value(0.0), Value(0.0), add(r_29643, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t55821, NM(202), SITE(35089), t55822, uint32_t(5)); }); });
(void)({ const Value t55823 = c2_29642; ({ const Value t55824[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_29649)) * num(add(r_29643, Value(0.7))))), add(r_29643, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_29649, Value(0.0), 0))}; invoke(t55823, NM(187), SITE(35090), t55824, uint32_t(8)); }); });
(void)({ const Value t55826 = ({ const Value t55825[] = {dark5_29646, Value((1.0 - Jpow((1.0 - num(deep4_29647)), (1.0 / 5.0))))}; call(G.css2_1915, undefined, t55825, uint32_t(2)); }); set(c2_29642, NM(27), t55826, SITE(35091)); t55826; });
(void)({ const Value t55827 = c2_29642; invoke(t55827, NM(188), SITE(35092), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t55828 = c2_29642; invoke(t55828, NM(40), SITE(35093), nullptr, uint32_t(0)); });
return undefined;
}
// frame2 95243
Value f3426(Value K_29988, Value q2_29989, Value S37_29990, Value X_29991) { Globals& G = *now_; 
Value k_29992 = ({ const Value t56518 = get(q2_29989, NM(1624), SITE(35493)); ({ const Value t56519[] = {X_29991}; invoke(t56518, NM(388), SITE(35494), t56519, uint32_t(1)); }); }); Value o_29993 = element(get(S37_29990, NM(150), SITE(35495)), k_29992); bool move3_29994 = (std::fabs(num(element(get(S37_29990, NM(194), SITE(35496)), k_29992))) > 0.01); const Value t56520 = K_29988; needObject(t56520); Value c2_29995 = get(t56520, NM(167), SITE(35497)); Value f3_29996 = get(t56520, NM(208), SITE(35498)); Value dz_29997 = get(t56520, NM(319), SITE(35499)); Value time_29998 = get(t56520, NM(161), SITE(35500)); double m3_29999 = (num(f3_29996) / num(add(G.Z0_3104, dz_29997))); double m1_30000 = (num(f3_29996) / num(add(G.Z1_3105, dz_29997))); const Value t56522 = ({ const Value t56521[] = {K_29988, X_29991}; call(G.quadOf_3132, undefined, t56521, uint32_t(2)); }); needObject(t56522); Value p_30001 = get(t56522, NM(259), SITE(35501)); Value quad2_30002 = get(t56522, NM(1665), SITE(35502)); double s2_30003 = (less(get(K_29988, NM(78), SITE(35503)), X_29991, 1) ? 1.0 : (-1.0)); double r_30004 = Jmax(0.0, (num(k_29992) - 1.0)); double light5_30005 = 0.8; Value steel_30006 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_30007 = ({ double t56524 = ({ double t56523 = G.GATE_2938; (t56523 - G.HALF3_3107); }); (t56524 + (G.HALF3_3107 * num(o_29993))); });
{
Value P17_30013 = ({ Arr* t56525 = array(4); t56525->push(K_29988); spread(t56525, ({ const Value t56526[] = {Value((num(G.Z1_3105) - 0.1)), Value(0.0)}; call(p_30001, undefined, t56526, uint32_t(2)); })); t56525->push(Value(m1_30000)); t56525->push(({ const Value t56527 = K_29988; ({ const Value t56528[] = {G.BLACK17_3109, Value(0.6)}; invoke(t56527, NM(268), SITE(35504), t56528, uint32_t(2)); }); })); const Value t56525r = call(G.pen5_2532, undefined, t56525->a, uint32_t(t56525->n)); keep(t56525); t56525r; });
(void)({ const double t56529 = 0.8; set(c2_29995, NM(189), Value(t56529), SITE(35505)); t56529; });
(void)({ const Value t56530 = P17_30013; ({ const Value t56531[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H3_3106), ({ const Value t56532[] = {K_29988, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light5_30005)}; call(G.lit5_3114, undefined, t56532, uint32_t(3)); }), Value(true)}; invoke(t56530, NM(84), SITE(35506), t56531, uint32_t(6)); }); });
(void)({ const Value t56533 = P17_30013; ({ const Value t56534[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H3_3106), ({ const Value t56535[] = {K_29988, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light5_30005)}; call(G.lit5_3114, undefined, t56535, uint32_t(3)); }), Value(true)}; invoke(t56533, NM(84), SITE(35507), t56534, uint32_t(6)); }); });
for (Walk t56536(listed({Value((-0.42)), Value(0.3)})); t56536.next();) { Value e_30017 = t56536.now();
(void)({ const Value t56537 = P17_30013; ({ const Value t56538[] = {e_30017, Value(0.0), Value(0.12), Value(G.H3_3106), ({ const Value t56539[] = {K_29988, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light5_30005)}; call(G.lit5_3114, undefined, t56539, uint32_t(3)); }), Value(false)}; invoke(t56537, NM(84), SITE(35508), t56538, uint32_t(6)); }); });
}
double w2_30014 = (1.0 + (3.2 * (1.0 - num(o_29993))));
(void)({ const Value t56540 = P17_30013; ({ const Value t56541[] = {listed({listed({listed({Value((-0.85)), Value(G.H3_3106)}), listed({Value((-0.85)), Value((w2_30014 + 1.0))})})}), ({ const Value t56542[] = {K_29988, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light5_30005)}; call(G.lit5_3114, undefined, t56542, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_30000)))}; invoke(t56540, NM(281), SITE(35509), t56541, uint32_t(3)); }); });
(void)({ const Value t56543 = P17_30013; ({ const Value t56544[] = {Value((-1.1)), Value((w2_30014 - 0.4)), Value(0.5), Value(1.4), ({ const Value t56545[] = {K_29988, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light5_30005)}; call(G.lit5_3114, undefined, t56545, uint32_t(3)); }), Value(true)}; invoke(t56543, NM(84), SITE(35510), t56544, uint32_t(6)); }); });
Value col_30015 = (less(o_29993, Value(0.97), 1) ? G.GREEN5_3111 : ((move3_29994 || less(o_29993, Value(0.0), 1)) ? G.AMBER_2985 : G.RED15_3110)); Value on13_30016 = ({ const bool t56546 = less(o_29993, Value(0.97), 1); t56546 ? Value(t56546) : (move3_29994 ? Value((Jmod((num(time_29998) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t56547 = P17_30013; ({ const Value t56548[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t56549[] = {K_29988, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit5_3114, undefined, t56549, uint32_t(3)); }), Value(true)}; invoke(t56547, NM(84), SITE(35511), t56548, uint32_t(6)); }); });
for (Walk t56550(listed({listed({Value(0.0), G.GREEN5_3111}), listed({Value(1.0), G.AMBER_2985}), listed({Value(2.0), G.RED15_3110})})); t56550.next();) { const Value t56551 = listOf(t56550.now()); Value e_30018 = element(t56551, 0.0); Value q__30019 = element(t56551, 1.0);
(void)({ const Value t56552 = P17_30013; ({ const Value t56553[] = {Value(0.84), Value((2.5 + (num(e_30018) * 0.7))), Value(0.17), ({ const Value t56554 = K_29988; ({ const Value t56555[] = {q__30019, Value((truthy(({ const bool t56556 = equal(q__30019, col_30015); !t56556 ? Value(t56556) : on13_30016; })) ? 1.0 : 0.16))}; invoke(t56554, NM(268), SITE(35512), t56555, uint32_t(2)); }); }), Value(false)}; invoke(t56552, NM(267), SITE(35513), t56553, uint32_t(5)); }); });
}
if (truthy(on13_30016)) {
(void)({ const Value t56557[] = {K_29988, ({ const Value t56558 = P17_30013; ({ const Value t56559[] = {Value(0.84)}; invoke(t56558, NM(122), SITE(35514), t56559, uint32_t(1)); }); }), ({ const Value t56560 = P17_30013; ({ const Value t56561[] = {Value((2.5 + (num(({ const Value t56562 = listed({G.GREEN5_3111, G.AMBER_2985, G.RED15_3110}); ({ const Value t56563[] = {col_30015}; invoke(t56562, NM(388), SITE(35515), t56563, uint32_t(1)); }); })) * 0.7)))}; invoke(t56560, NM(276), SITE(35516), t56561, uint32_t(1)); }); }), Value((2.2 * m1_30000)), col_30015, Value(0.55)}; call(G.glow3_2533, undefined, t56557, uint32_t(6)); });
}
(void)({ const Value t56564 = P17_30013; ({ const Value t56565[] = {Value(toStr(add(k_29992, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t56566[] = {K_29988, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit5_3114, undefined, t56566, uint32_t(3)); })}; invoke(t56564, NM(39), SITE(35517), t56565, uint32_t(5)); }); });
}
double h1_30008 = (({ double t56567 = G.H3_3106; (t56567 + G.HALF3_3107); }) + 0.9); Value wall5_30009 = ({ const Value t56568[] = {K_29988, (equal(get(q2_29989, NM(57), SITE(35518)), TX(366)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_29989, NM(57), SITE(35521)), TX(366)) ? ({ const Value t56569[] = {Value(0.9), Value(0.3), get(get(K_29988, NM(198), SITE(35519)), NM(230), SITE(35520))}; call(G.mix3_257, undefined, t56569, uint32_t(3)); }) : Value(0.5))}; call(G.lit5_3114, undefined, t56568, uint32_t(3)); });
(void)({ const Value t56570[] = {G.Z0_3104, G.Z1_3105, Value(G.H3_3106), Value(h1_30008), wall5_30009, Value((1.5 * s2_30003)), Value((1.5 * s2_30003)), Value(0.4)}; call(quad2_30002, undefined, t56570, uint32_t(8)); });
(void)({ const Value t56571[] = {G.Z0_3104, G.Z1_3105, Value((G.H3_3106 - 0.02)), Value((G.H3_3106 + 0.02)), wall5_30009, Value(0.0), Value(0.0), Value(0.0)}; call(quad2_30002, undefined, t56571, uint32_t(8)); });
Value P16_30010 = ({ Arr* t56572 = array(4); t56572->push(K_29988); spread(t56572, ({ const Value t56573[] = {G.Z0_3104, Value(0.0)}; call(p_30001, undefined, t56573, uint32_t(2)); })); t56572->push(Value(m3_29999)); t56572->push(({ const Value t56574 = K_29988; ({ const Value t56575[] = {G.BLACK17_3109, Value(0.6)}; invoke(t56574, NM(268), SITE(35522), t56575, uint32_t(2)); }); })); const Value t56572r = call(G.pen5_2532, undefined, t56572->a, uint32_t(t56572->n)); keep(t56572); t56572r; });
(void)({ const double t56576 = 0.9; set(c2_29995, NM(189), Value(t56576), SITE(35523)); t56576; });
(void)({ const Value t56577 = P16_30010; ({ const Value t56578[] = {Value((-1.5)), Value(G.H3_3106), Value(3.0), Value((h1_30008 - G.H3_3106)), wall5_30009, Value(true)}; invoke(t56577, NM(84), SITE(35524), t56578, uint32_t(6)); }); });
(void)({ const Value t56579 = P16_30010; ({ const Value t56580[] = {Value((-1.15)), Value(G.H3_3106), Value(2.3), Value(((h1_30008 - G.H3_3106) - 0.3)), ({ const Value t56581[] = {K_29988, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit5_3114, undefined, t56581, uint32_t(3)); }), Value(true)}; invoke(t56579, NM(84), SITE(35525), t56580, uint32_t(6)); }); });
for (Walk t56582(listed({Value(((-G.T22_3133) - 0.16)), Value((G.T22_3133 + 0.04))})); t56582.next();) { Value e_30020 = t56582.now();
(void)({ const Value t56583 = P16_30010; ({ const Value t56584[] = {e_30020, Value(G.H3_3106), Value(0.12), Value((G.HALF3_3107 + 0.3)), ({ const Value t56585[] = {K_29988, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit5_3114, undefined, t56585, uint32_t(3)); }), Value(false)}; invoke(t56583, NM(84), SITE(35526), t56584, uint32_t(6)); }); });
}
double top3_30011 = (y_30007 + G.HALF3_3107);
if ((top3_30011 > G.H3_3106)) {
(void)f3427(K_29988, P16_30010, Jmax(G.H3_3106, y_30007), top3_30011, MISSING);
}
double w_30012 = (y_30007 * 1.4);
for (Walk t56586(listed({Value((-0.62)), Value(0.62)})); t56586.next();) { Value e_30021 = t56586.now();
{
(void)({ const Value t56587 = P16_30010; ({ const Value t56588[] = {e_30021, Value((h1_30008 - 0.62)), Value(0.27), ({ const Value t56589[] = {K_29988, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit5_3114, undefined, t56589, uint32_t(3)); }), Value(true)}; invoke(t56587, NM(267), SITE(35527), t56588, uint32_t(5)); }); });
(void)({ const Value t56590 = P16_30010; ({ const Value t56591[] = {listed({listed({listed({Value((num(e_30021) - (0.24 * std::cos(w_30012)))), Value(((h1_30008 - 0.62) - (0.24 * std::sin(w_30012))))}), listed({add(e_30021, Value((0.24 * std::cos(w_30012)))), Value(((h1_30008 - 0.62) + (0.24 * std::sin(w_30012))))})})}), ({ const Value t56592[] = {K_29988, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit5_3114, undefined, t56592, uint32_t(3)); }), Value(1.0)}; invoke(t56590, NM(281), SITE(35528), t56591, uint32_t(3)); }); });
}
}
(void)({ const Value t56593 = P16_30010; ({ const Value t56594[] = {listed({listed({listed({Value((-0.62)), Value((h1_30008 - 0.35))}), listed({Value(0.62), Value((h1_30008 - 0.35))})}), listed({listed({Value(0.0), Value((h1_30008 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H3_3106, top3_30011))})})}), ({ const Value t56595[] = {K_29988, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit5_3114, undefined, t56595, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_29999)))}; invoke(t56593, NM(281), SITE(35529), t56594, uint32_t(3)); }); });
(void)({ const Value t56596[] = {K_29988, ({ const Value t56597 = P16_30010; ({ const Value t56598[] = {Value(0.0)}; invoke(t56597, NM(122), SITE(35530), t56598, uint32_t(1)); }); }), ({ const Value t56599 = P16_30010; ({ const Value t56600[] = {Value((h1_30008 - 0.5))}; invoke(t56599, NM(276), SITE(35531), t56600, uint32_t(1)); }); }), Value((1.6 * m3_29999)), G.WARM20_2981, Value(0.3)}; call(G.glow3_2533, undefined, t56596, uint32_t(6)); });
(void)({ r_30004; undefined; });
if ((equal(k_29992, Value(0.0)) || equal(k_29992, Value((num(lengthOf(get(q2_29989, NM(1624), SITE(35532)), SITE(35533))) - 1.0))))) {
{
double out10_30022 = (truthy(k_29992) ? 1.0 : (-1.0));
if (({ Value t56601 = get(q2_29989, NM(123), SITE(35534)); equal(t56601, Value((truthy(k_29992) ? (-1.0) : 1.0))); })) {
{
double Y_30023 = (h1_30008 + 0.3);
for (Walk t56602(listed({Value((-1.35)), Value(1.05)})); t56602.next();) { Value e_30024 = t56602.now();
(void)({ const Value t56603 = P16_30010; ({ const Value t56604[] = {e_30024, Value((h1_30008 - 0.1)), Value(0.3), Value(0.5), ({ const Value t56605[] = {K_29988, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit5_3114, undefined, t56605, uint32_t(3)); }), Value(true)}; invoke(t56603, NM(84), SITE(35535), t56604, uint32_t(6)); }); });
}
(void)({ const Value t56606 = P16_30010; ({ const Value t56607[] = {Value((-3.2)), Value(Y_30023), Value(6.4), Value(1.05), ({ const Value t56608[] = {K_29988, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit5_3114, undefined, t56608, uint32_t(3)); }), Value(true)}; invoke(t56606, NM(84), SITE(35536), t56607, uint32_t(6)); }); });
(void)({ const Value t56609 = P16_30010; ({ const Value t56610[] = {({ const Value t56611 = get(q2_29989, NM(65), SITE(35537)); invoke(t56611, NM(1603), SITE(35538), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_30023 + 0.28)), Value(0.74), ({ const Value t56612 = K_29988; ({ const Value t56613[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t56612, NM(268), SITE(35539), t56613, uint32_t(1)); }); })}; invoke(t56609, NM(39), SITE(35540), t56610, uint32_t(5)); }); });
}
}
(void)({ out10_30022; undefined; });
}
}
return undefined;
}
// function 96695
Value w3495(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30507 = c.fn->held_()[0]; const Value o_30508 = c.fn->held_()[1];  Value c2_30517 = c[0]; Value dim15_30518 = c[1]; 
Value lw_30519 = get(c2_30517, NM(189), SITE(36196));
for (Walk t57671(listed({Value((-1.14)), Value(1.14)})); t57671.next();) { Value x_30520 = t57671.now();
{
(void)({ const Value t57672 = c2_30517; invoke(t57672, NM(186), SITE(36197), nullptr, uint32_t(0)); });
(void)({ const Value t57673 = c2_30517; ({ const Value t57674[] = {x_30520, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU52_3183)}; invoke(t57673, NM(202), SITE(36198), t57674, uint32_t(5)); }); });
(void)({ const Value t57677 = ({ const Value t57675 = K_30507; ({ const Value t57676[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t57675, NM(268), SITE(36199), t57676, uint32_t(2)); }); }); set(c2_30517, NM(27), t57677, SITE(36200)); t57677; });
(void)({ const Value t57678 = c2_30517; invoke(t57678, NM(188), SITE(36201), nullptr, uint32_t(0)); });
(void)({ const Value t57680 = ({ const Value t57679[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim15_30518, undefined, t57679, uint32_t(1)); }); set(c2_30517, NM(185), t57680, SITE(36202)); t57680; });
(void)({ const double t57681 = 0.09; set(c2_30517, NM(189), Value(t57681), SITE(36203)); t57681; });
(void)({ const Value t57682 = c2_30517; invoke(t57682, NM(190), SITE(36204), nullptr, uint32_t(0)); });
(void)({ const double t57683 = Jmax(0.025, num(lw_30519)); set(c2_30517, NM(189), Value(t57683), SITE(36205)); t57683; });
(void)({ const Value t57684 = c2_30517; invoke(t57684, NM(186), SITE(36206), nullptr, uint32_t(0)); });
{ double e_30521 = 0.0;
for (; (e_30521 < 8.0); (e_30521 = (e_30521 + 1.0))) {
{
double a2_30522 = ({ double t57688 = ({ double t57686 = (e_30521 / 8.0); (t57686 * G.TAU52_3183); }); (t57688 - (num(({ const Value t57687 = get(o_30508, NM(569), SITE(36207)); truthy(t57687) ? t57687 : Value(0.0); })) / 0.41)); });
(void)({ const Value t57689 = c2_30517; ({ const Value t57690[] = {add(x_30520, Value((0.1 * std::cos(a2_30522)))), Value((0.41 + (0.1 * std::sin(a2_30522))))}; invoke(t57689, NM(193), SITE(36208), t57690, uint32_t(2)); }); });
(void)({ const Value t57691 = c2_30517; ({ const Value t57692[] = {add(x_30520, Value((0.33 * std::cos(a2_30522)))), Value((0.41 + (0.33 * std::sin(a2_30522))))}; invoke(t57691, NM(192), SITE(36209), t57692, uint32_t(2)); }); });
}
} }
(void)({ const Value t57693 = c2_30517; invoke(t57693, NM(190), SITE(36210), nullptr, uint32_t(0)); });
(void)({ const Value t57694 = c2_30517; invoke(t57694, NM(186), SITE(36211), nullptr, uint32_t(0)); });
(void)({ const Value t57695 = c2_30517; ({ const Value t57696[] = {x_30520, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU52_3183)}; invoke(t57695, NM(202), SITE(36212), t57696, uint32_t(5)); }); });
(void)({ const Value t57698 = ({ const Value t57697[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim15_30518, undefined, t57697, uint32_t(1)); }); set(c2_30517, NM(27), t57698, SITE(36213)); t57698; });
(void)({ const Value t57699 = c2_30517; invoke(t57699, NM(188), SITE(36214), nullptr, uint32_t(0)); });
}
}
(void)({ const double t57700 = (num(lw_30519) * 0.9); set(c2_30517, NM(189), Value(t57700), SITE(36215)); t57700; });
(void)({ const Value t57703 = ({ const Value t57701 = K_30507; ({ const Value t57702[] = {get(K_30507, NM(49), SITE(36216)), Value(0.85)}; invoke(t57701, NM(268), SITE(36217), t57702, uint32_t(2)); }); }); set(c2_30517, NM(185), t57703, SITE(36218)); t57703; });
(void)({ const Value t57705 = ({ const Value t57704[] = {G.GOLD4_3193}; call(dim15_30518, undefined, t57704, uint32_t(1)); }); set(c2_30517, NM(27), t57705, SITE(36219)); t57705; });
(void)({ const Value t57706 = c2_30517; invoke(t57706, NM(186), SITE(36220), nullptr, uint32_t(0)); });
(void)({ const Value t57707 = c2_30517; ({ const Value t57708[] = {Value((-1.52)), Value(2.62)}; invoke(t57707, NM(193), SITE(36221), t57708, uint32_t(2)); }); });
(void)({ const Value t57709 = c2_30517; ({ const Value t57710[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t57709, NM(248), SITE(36222), t57710, uint32_t(4)); }); });
(void)({ const Value t57711 = c2_30517; invoke(t57711, NM(191), SITE(36223), nullptr, uint32_t(0)); });
(void)({ const Value t57712 = c2_30517; invoke(t57712, NM(188), SITE(36224), nullptr, uint32_t(0)); });
(void)({ const Value t57713 = c2_30517; invoke(t57713, NM(190), SITE(36225), nullptr, uint32_t(0)); });
(void)({ const Value t57714 = c2_30517; invoke(t57714, NM(186), SITE(36226), nullptr, uint32_t(0)); });
(void)({ const Value t57715 = c2_30517; ({ const Value t57716[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t57715, NM(250), SITE(36227), t57716, uint32_t(4)); }); });
(void)({ const Value t57718 = ({ const Value t57717[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim15_30518, undefined, t57717, uint32_t(1)); }); set(c2_30517, NM(27), t57718, SITE(36228)); t57718; });
(void)({ const Value t57719 = c2_30517; invoke(t57719, NM(188), SITE(36229), nullptr, uint32_t(0)); });
(void)({ const Value t57720 = c2_30517; invoke(t57720, NM(190), SITE(36230), nullptr, uint32_t(0)); });
return undefined;
}
// function 97321
Value w3516(const Call& c) { (void)c;   const double i_30646 = num(c.fn->held_()[0]); const Value K_30642 = c.fn->held_()[1];  Value e_30660 = c[0]; 
return Value(Jmod(num(add(Value(f3515(i_30646, K_30642)), e_30660)), 5.0));
}
// function 97359
Value w3522(const Call& c) { (void)c;   const double h4_30677 = num(c.fn->held_()[0]);  Value __30678 = c[0]; Value e_30679 = c[1]; 
return listed({listed({Value((0.8 + (num(e_30679) * 0.12))), Value(((h4_30677 * num(add(e_30679, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_30679) * 0.12))), Value(((h4_30677 * num(add(e_30679, Value(1.0)))) / 9.0))})});
}
// fuji 98165
Value f3524(Value K_30691) { Globals& G = *now_; 
const Value t58048 = K_30691; needObject(t58048); Value c2_30692 = get(t58048, NM(167), SITE(36408)); Value L3_30693 = get(t58048, NM(198), SITE(36409)); Value css12_30694 = get(t58048, NM(268), SITE(36410)); Value mixc17_30695 = get(t58048, NM(269), SITE(36411)); Value world_30696 = get(t58048, NM(157), SITE(36412)); Value here3_30697 = get(t58048, NM(158), SITE(36413)); Value here__30698 = ({ const Value t58049 = world_30696; ({ const Value t58050[] = {get(K_30691, NM(78), SITE(36414))}; invoke(t58049, NM(126), SITE(36415), t58050, uint32_t(1)); }); }); Value far7_30699 = get(get(here__30698, NM(129), SITE(36416)), NM(1668), SITE(36417)); double on13_30700 = std::fabs(((2.0 * num(({ const Value t58051 = world_30696; ({ const Value t58052[] = {get(K_30691, NM(78), SITE(36418)), Value(function(w3525, "", 1, {}, 2))}; invoke(t58051, NM(334), SITE(36419), t58052, uint32_t(2)); }); }))) - 1.0));
Value X_30701 = null;
if ((on13_30700 < 0.02)) {
return undefined;
}
if (truthy(far7_30699)) {
{
Value a2_30721 = get(here__30698, NM(137), SITE(36420)); Value b_30722 = get(here__30698, NM(76), SITE(36421));
{ Value q2_30723 = undefined;
for (; truthy(({ const Value t58057 = get(get((q2_30723 = ({ const Value t58054 = world_30696; ({ const Value t58055[] = {Value((num(a2_30721) - 1.0))}; invoke(t58054, NM(126), SITE(36422), t58055, uint32_t(1)); }); })), NM(129), SITE(36423)), NM(1668), SITE(36424)); !truthy(t58057) ? t58057 : Value((({ Value t58056 = get(here__30698, NM(137), SITE(36425)); (num(t58056) - num(a2_30721)); }) < 60000.0)); })); ) {
(void)(a2_30721 = get(q2_30723, NM(137), SITE(36426)));
} }
{ Value q2_30724 = undefined;
for (; truthy(({ const Value t58062 = get(get((q2_30724 = ({ const Value t58059 = world_30696; ({ const Value t58060[] = {add(b_30722, Value(1.0))}; invoke(t58059, NM(126), SITE(36427), t58060, uint32_t(1)); }); })), NM(129), SITE(36428)), NM(1668), SITE(36429)); !truthy(t58062) ? t58062 : Value((({ Value t58061 = b_30722; (num(t58061) - num(get(here__30698, NM(76), SITE(36430)))); }) < 60000.0)); })); ) {
(void)(b_30722 = get(q2_30724, NM(76), SITE(36431)));
} }
(void)(X_30701 = Value((num(({ Value t58063 = a2_30721; add(t58063, b_30722); })) / 2.0)));
}
} else {
(void)(X_30701 = ({ const Value t58064[] = {world_30696, get(K_30691, NM(78), SITE(36432))}; call(G.placeOf_3306, undefined, t58064, uint32_t(2)); }));
}
if (looseEqual(X_30701, null)) {
return undefined;
}
double D10_30702 = (truthy(far7_30699) ? 98000.0 : 14500.0); Value x_30703 = ({ const Value t58065 = K_30691; ({ const Value t58066[] = {X_30701, Value(D10_30702)}; invoke(t58065, NM(328), SITE(36433), t58066, uint32_t(2)); }); }); double u_30704 = ((num(get(K_30691, NM(208), SITE(36434))) / D10_30702) * 1000.0);
if ((less(x_30703, Value((num(get(get(K_30691, NM(84), SITE(36435)), NM(7), SITE(36436))) - (26.0 * u_30704))), 0) || less(x_30703, add(get(K_30691, NM(332), SITE(36437)), Value((26.0 * u_30704))), 1))) {
return undefined;
}
double clear2_30705 = ({ double t58072 = ({ double t58069 = (1.0 - num(({ const Value t58067[] = {get(here3_30697, NM(213), SITE(36438)), Value(0.62), Value(0.93)}; call(G.ease_259, undefined, t58067, uint32_t(3)); }))); (t58069 * (1.0 - num(({ const Value t58068[] = {get(here3_30697, NM(141), SITE(36439)), Value(0.02), Value(0.2)}; call(G.ease_259, undefined, t58068, uint32_t(3)); })))); }); (t58072 * (1.0 - num(({ const Value t58070[] = {({ const Value t58071 = get(here3_30697, NM(1187), SITE(36440)); truthy(t58071) ? t58071 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_259, undefined, t58070, uint32_t(3)); })))); });
if ((clear2_30705 < 0.02)) {
return undefined;
}
Value d_30706 = ({ const Value t58073[] = {K_30691}; call(G.dayOf2_3249, undefined, t58073, uint32_t(1)); }); Value base10_30707 = ({ const Value t58074 = K_30691; ({ const Value t58075[] = {Value((truthy(far7_30699) ? 100.0 : 380.0)), Value(D10_30702)}; invoke(t58074, NM(329), SITE(36441), t58075, uint32_t(2)); }); }); double sun_30709 = ((std::sin(({ Value t58078 = get(get(get(K_30691, NM(352), SITE(36442)), NM(297), SITE(36443)), NM(358), SITE(36444)); (num(t58078) - (num(({ const Value t58076 = world_30696; ({ const Value t58077[] = {get(K_30691, NM(78), SITE(36445))}; invoke(t58076, NM(443), SITE(36446), t58077, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)); Value summer3_30710 = ({ const Value t58079[] = {d_30706, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_3253, undefined, t58079, uint32_t(5)); }); double al_30711 = ((clear2_30705 * on13_30700) * (truthy(far7_30699) ? 0.75 : 1.0));
Value air_30712 = (truthy(far7_30699) ? Value(0.74) : ({ const Value t58080[] = {Value(0.56), Value(0.42), ({ const Value t58081[] = {get(get(get(K_30691, NM(352), SITE(36447)), NM(297), SITE(36448)), NM(355), SITE(36449)), Value(0.05), Value(0.5)}; call(G.ease_259, undefined, t58081, uint32_t(3)); })}; call(G.mix3_257, undefined, t58080, uint32_t(3)); })); Value rock3_30713 = ({ const Value t58082[] = {({ const Value t58083[] = {({ const Value t58084 = L3_30693; ({ const Value t58085[] = {({ const Value t58086[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_30710}; call(G.rgb7_3256, undefined, t58086, uint32_t(3)); })}; invoke(t58084, NM(231), SITE(36450), t58085, uint32_t(1)); }); }), get(L3_30693, NM(308), SITE(36451)), air_30712}; call(mixc17_30695, undefined, t58083, uint32_t(3)); }), get(L3_30693, NM(79), SITE(36452)), Value((0.25 * (1.0 - num(get(L3_30693, NM(298), SITE(36453))))))}; call(mixc17_30695, undefined, t58082, uint32_t(3)); }); Value snow2_30714 = ({ const Value t58087[] = {({ const Value t58088[] = {({ const Value t58089 = L3_30693; ({ const Value t58090[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t58089, NM(231), SITE(36454), t58090, uint32_t(1)); }); }), get(L3_30693, NM(308), SITE(36455)), Value((num(air_30712) * 0.42))}; call(mixc17_30695, undefined, t58088, uint32_t(3)); }), get(L3_30693, NM(79), SITE(36456)), Value((0.5 * (1.0 - num(get(L3_30693, NM(298), SITE(36457))))))}; call(mixc17_30695, undefined, t58087, uint32_t(3)); });
Value flat11_30716 = ({ const Value t58091 = K_30691; ({ const Value t58092[] = {Value(0.0), Value(D10_30702)}; invoke(t58091, NM(329), SITE(36458), t58092, uint32_t(2)); }); });
if (!truthy(get(K_30691, NM(1511), SITE(36459)))) {
return f3528(c2_30692, al_30711, x_30703, u_30704, base10_30707, css12_30694, rock3_30713, mixc17_30695, L3_30693, d_30706, snow2_30714, far7_30699, sun_30709);
}
double w_30718 = ({ Value t58093 = get(K_30691, NM(332), SITE(36460)); (num(t58093) - num(get(get(K_30691, NM(84), SITE(36461)), NM(7), SITE(36462)))); });
(void)({ const Value t58094 = c2_30692; invoke(t58094, NM(35), SITE(36463), nullptr, uint32_t(0)); });
(void)({ const Value t58095 = c2_30692; invoke(t58095, NM(186), SITE(36464), nullptr, uint32_t(0)); });
(void)({ const Value t58096 = c2_30692; ({ const Value t58097[] = {get(get(K_30691, NM(84), SITE(36465)), NM(7), SITE(36466)), get(get(K_30691, NM(84), SITE(36467)), NM(8), SITE(36468)), Value(w_30718), Value((({ Value t58098 = get(K_30691, NM(779), SITE(36469)); (num(t58098) - num(get(get(K_30691, NM(84), SITE(36470)), NM(8), SITE(36471)))); }) + 0.5))}; invoke(t58096, NM(250), SITE(36472), t58097, uint32_t(4)); }); });
(void)({ const Value t58099 = c2_30692; invoke(t58099, NM(322), SITE(36473), nullptr, uint32_t(0)); });
(void)f3528(c2_30692, al_30711, x_30703, u_30704, base10_30707, css12_30694, rock3_30713, mixc17_30695, L3_30693, d_30706, snow2_30714, far7_30699, sun_30709);
(void)({ const Value t58100 = c2_30692; invoke(t58100, NM(40), SITE(36474), nullptr, uint32_t(0)); });
double calm2_30719 = (0.5 * (1.0 - (1.15 * num(({ const Value t58101[] = {K_30691}; call(G.roughOf_540, undefined, t58101, uint32_t(1)); })))));
if (truthy(({ const bool t58105 = ((calm2_30719 > 0.04) && !truthy(far7_30699)); !t58105 ? Value(t58105) : ({ const Value t58104 = get(({ Value t58102 = get(K_30691, NM(405), SITE(36475)); element(t58102, get(K_30691, NM(406), SITE(36476))); }), NM(453), SITE(36477)); truthy(t58104) ? t58104 : get(({ Value t58103 = get(K_30691, NM(405), SITE(36478)); element(t58103, get(K_30691, NM(408), SITE(36479))); }), NM(453), SITE(36480)); }); }))) {
{
(void)({ const Value t58106 = c2_30692; invoke(t58106, NM(35), SITE(36481), nullptr, uint32_t(0)); });
(void)({ const Value t58107 = c2_30692; invoke(t58107, NM(186), SITE(36482), nullptr, uint32_t(0)); });
(void)({ const Value t58108 = c2_30692; ({ const Value t58109[] = {get(get(K_30691, NM(84), SITE(36483)), NM(7), SITE(36484)), get(K_30691, NM(779), SITE(36485)), Value(w_30718), Value(({ Value t58110 = get(K_30691, NM(326), SITE(36486)); (num(t58110) - num(get(K_30691, NM(779), SITE(36487)))); }))}; invoke(t58108, NM(250), SITE(36488), t58109, uint32_t(4)); }); });
(void)({ const Value t58111 = c2_30692; invoke(t58111, NM(322), SITE(36489), nullptr, uint32_t(0)); });
(void)({ const Value t58112 = c2_30692; ({ const Value t58113[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat11_30716)))}; invoke(t58112, NM(1538), SITE(36490), t58113, uint32_t(6)); }); });
(void)({ const Value t58114 = c2_30692; const Value t58116 = get(t58114, NM(30), SITE(36491)); const double t58117 = (num(t58116) * calm2_30719); set(t58114, NM(30), Value(t58117), SITE(36492)); t58117; });
(void)f3528(c2_30692, al_30711, x_30703, u_30704, base10_30707, css12_30694, rock3_30713, mixc17_30695, L3_30693, d_30706, snow2_30714, far7_30699, sun_30709);
(void)({ const Value t58118 = c2_30692; invoke(t58118, NM(40), SITE(36493), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at15 98185
double f3529(double i_30732, double n3_30728, double R5_30727) { 
double q2_30733 = (((i_30732 / n3_30728) * 2.0) - 1.0);
return ((Jsign(q2_30733) * Jpow(std::fabs(q2_30733), 1.9)) * R5_30727);
}
// card 105248
Value f3868(Value out10_33453, Value all6_33454, Value st4_33455, Value p_33456, Value side7_33457, Value o_33458, Value X_33459, Value h4_33460, double hx7_33461, double hd_33462, Value name_33463, double high4_33464, Value sunk_33465, Value r_33466, double i_33467, Value look7_33468, Value cross5_33469, Value fill_33470) { Globals& G = *now_; if (missing(cross5_33469)) cross5_33469 = Value(0.0); if (missing(fill_33470)) fill_33470 = Value(false); 
Value c2_33471 = ({ const Value t64440 = st4_33455; ({ const Value t64441[] = {name_33463, Value(std::floor((num(({ const Value t64442[] = {Value(6.0)}; call(r_33466, undefined, t64442, uint32_t(1)); })) * 4.0))), Value(double(i32(i_33467) & i32(1.0))), look7_33468}; invoke(t64440, NM(296), SITE(39678), t64441, uint32_t(4)); }); });
if (!truthy(c2_33471)) {
return undefined;
}
double half6_33472 = ((high4_33464 * 0.5) / num(get(c2_33471, NM(204), SITE(39679)))); Value lb_33473 = ({ const Value t64443[] = {p_33456, Value((num(side7_33457) * num(o_33458)))}; call(G.bow2_3494, undefined, t64443, uint32_t(2)); }); Value x_33474 = ({ Value t64444 = get(p_33456, NM(7), SITE(39680)); add(t64444, Value((num(get(p_33456, NM(167), SITE(39681))) * num(lb_33473)))); }); Value zq_33475 = ({ Value t64445 = get(p_33456, NM(146), SITE(39682)); add(t64445, Value((num(get(p_33456, NM(153), SITE(39683))) * num(lb_33473)))); }); double y02_33476 = ({ double t64447 = (({ double t64446 = (num(h4_33460) - num(get(out10_33453, NM(8), SITE(39684)))); (t64446 - ((high4_33464 * 0.06) / num(get(c2_33471, NM(204), SITE(39685))))); }) - 0.15); (t64447 - (num(sunk_33465) * high4_33464)); }); double y12_33477 = (y02_33476 + (high4_33464 / num(get(c2_33471, NM(204), SITE(39686))))); bool f3_33478 = less(({ const Value t64448[] = {Value(7.0)}; call(r_33466, undefined, t64448, uint32_t(1)); }), Value(0.5), 0); Value U2_33479 = ({ Value t64449 = get(c2_33471, NM(573), SITE(39687)); add(t64449, Value((truthy(fill_33470) ? 2.0 : 0.0))); }); Value u0_33480 = add(U2_33479, Value((f3_33478 ? 0.001 : 0.124))); Value u1_33481 = add(U2_33479, Value((f3_33478 ? 0.124 : 0.001))); Value v0_33482 = add(get(c2_33471, NM(194), SITE(39688)), Value(0.124)); Value v1_33483 = add(get(c2_33471, NM(194), SITE(39689)), Value(0.001)); double ec_33484 = ({ double t64452 = ({ Value t64450 = get(p_33456, NM(167), SITE(39690)); (num(t64450) * G.COS_3520); }); (t64452 - ({ double t64451 = (num(side7_33457) * num(get(p_33456, NM(153), SITE(39691)))); (t64451 * G.SIN_3521); })); }); double en_33485 = ({ double t64455 = ({ Value t64453 = get(p_33456, NM(153), SITE(39692)); (num(t64453) * G.COS_3520); }); (t64455 + ({ double t64454 = (num(side7_33457) * num(get(p_33456, NM(167), SITE(39693)))); (t64454 * G.SIN_3521); })); }); double tl_33486 = ({ const double t64456 = Jhypot(hx7_33461, hd_33462); truthy(t64456) ? t64456 : 1.0; }); double kc_33487 = (({ double t64457 = ((num(side7_33457) * num(get(p_33456, NM(167), SITE(39694)))) * hx7_33461); (t64457 - (num(get(p_33456, NM(153), SITE(39695))) * hd_33462)); }) / tl_33486); double kn_33488 = (({ double t64458 = ((num(side7_33457) * num(get(p_33456, NM(153), SITE(39696)))) * hx7_33461); (t64458 + (num(get(p_33456, NM(167), SITE(39697))) * hd_33462)); }) / tl_33486); double ks_33489 = ((((kc_33487 * ec_33484) + (kn_33488 * en_33485)) < 0.0) ? (-0.8) : 0.8); double kl_33490 = ({ const double t64459 = Jhypot((ec_33484 + (ks_33489 * kc_33487)), (en_33485 + (ks_33489 * kn_33488))); truthy(t64459) ? t64459 : 1.0; }); double tc__33491 = ((ec_33484 + (ks_33489 * kc_33487)) / kl_33490); double tn__33492 = ((en_33485 + (ks_33489 * kn_33488)) / kl_33490); double tc_33493 = (truthy(cross5_33469) ? (-tn__33492) : tc__33491); double tn_33494 = (truthy(cross5_33469) ? tc__33491 : tn__33492); Value A3_33495 = listed({Value((num(x_33474) - (tc_33493 * half6_33472))), Value(y02_33476), Value((num(zq_33475) - (tn_33494 * half6_33472)))}); Value B13_33496 = listed({add(x_33474, Value((tc_33493 * half6_33472))), Value(y02_33476), add(zq_33475, Value((tn_33494 * half6_33472)))});
(void)({ const Value t64461 = add(({ const Value t64460 = get(out10_33453, NM(1708), SITE(39698)); truthy(t64460) ? t64460 : Value(0.0); }), Value(1.0)); set(out10_33453, NM(1708), t64461, SITE(39699)); t64461; });
(void)({ const Value t64462 = all6_33454; ({ const Value t64463[] = {listed({X_33459, ({ Arr* t64464 = array(24); spread(t64464, A3_33495); t64464->push(u0_33480); t64464->push(v0_33482); spread(t64464, B13_33496); t64464->push(u1_33481); t64464->push(v0_33482); t64464->push(element(B13_33496, 0.0)); t64464->push(Value(y12_33477)); t64464->push(element(B13_33496, 2.0)); t64464->push(u1_33481); t64464->push(v1_33483); spread(t64464, A3_33495); t64464->push(u0_33480); t64464->push(v0_33482); t64464->push(element(B13_33496, 0.0)); t64464->push(Value(y12_33477)); t64464->push(element(B13_33496, 2.0)); t64464->push(u1_33481); t64464->push(v1_33483); t64464->push(element(A3_33495, 0.0)); t64464->push(Value(y12_33477)); t64464->push(element(A3_33495, 2.0)); t64464->push(u0_33480); t64464->push(v1_33483); Value{t64464}; }), fill_33470})}; invoke(t64462, NM(2), SITE(39700), t64463, uint32_t(1)); }); });
return undefined;
}
// blocks3 105255
Value w3869(const Call& c) { Globals& G = *now_; (void)c;     Value sc_33497 = c[0]; Value out10_33498 = c[1]; Value S03_33499 = c[2]; Value S110_33500 = c[3]; const Value t64465 = c[4]; needObject(t64465); Value tun_33501 = get(t64465, NM(1712), SITE(39701)); Value bri_33502 = get(t64465, NM(1713), SITE(39702)); Value town2_33503 = get(t64465, NM(138), SITE(39703)); Value stops2_33504 = get(t64465, NM(1714), SITE(39704)); Value rl2_33505 = c[5]; 
Value w_33506 = get(sc_33497, NM(4), SITE(39705)); Value sd_33507 = get(w_33506, NM(144), SITE(39706)); Value keep4_33508 = f3864(sc_33497, S03_33499, S110_33500);
for (Walk t64466(listed({Value((-1.0)), Value(1.0)})); t64466.next();) { Value side7_33509 = t64466.now();
{ Box* s2_33510 = box(Value(std::ceil(num(S03_33499))));
for (bool t64467 = false;; t64467 = true) { if (t64467) { s2_33510 = box(s2_33510->v); (s2_33510->v = Value((num(s2_33510->v) + 1.0)));
 } if (!less(s2_33510->v, S110_33500, 0)) break;
{
const Value t64470 = listOf(({ const Value t64468 = w_33506; ({ const Value t64469[] = {s2_33510->v}; invoke(t64468, NM(432), SITE(39707), t64469, uint32_t(1)); }); })); Value a2_33512 = element(t64470, 0.0); Value b_33513 = element(t64470, 1.0); Value t_33514 = element(t64470, 2.0); Value l_33515 = ({ Value t64472; t64472 = ({ const Value t64475 = ({ const Value t64474 = ({ Value t64473 = get(get(sc_33497, NM(79), SITE(39708)), NM(405), SITE(39709)); element(t64473, (less(f3870(Value(0.0), sd_33507, s2_33510, side7_33509), t_33514, 0) ? b_33513 : a2_33512)); }); if (t64474.none()) goto L64471; get(t64474, NM(224), SITE(39710)); }); if (t64475.none()) goto L64471; ({ const Value t64476[] = {Value(function(w3871, "", 1, {}, 2))}; invoke(t64475, NM(386), SITE(39711), t64476, uint32_t(1)); }); }); L64471: t64472; });
if ((!truthy(l_33515) || ({ Value t64479 = f3870(Value(1.0), sd_33507, s2_33510, side7_33509); less(t64479, Value(({ double t64478 = (num(element(l_33515, 3.0)) * 0.42); (t64478 * (0.65 + (1.3 * num(({ const Value t64477[] = {sd_33507, Value(758.0), Value(((num(s2_33510->v) / 9.0) + 6.6))}; call(G.noise_261, undefined, t64477, uint32_t(3)); }))))); })), 1); }))) {
continue;
}
Value high4_33516 = ({ const Value t64480[] = {element(l_33515, 1.0), element(l_33515, 2.0), Value(Jpow(num(f3870(Value(2.0), sd_33507, s2_33510, side7_33509)), 2.0))}; call(G.mix3_257, undefined, t64480, uint32_t(3)); }); double D10_33517 = ({ double t64481 = (1.6 + (2.0 * num(high4_33516))); (t64481 + (15.0 * Jpow(num(f3870(Value(3.0), sd_33507, s2_33510, side7_33509)), 1.3))); });
if (truthy(({ const Value t64501 = ({ const Value t64499 = ({ const Value t64493 = ({ const Value t64490 = ({ const Value t64486 = ({ const Value t64482 = tun_33501; ({ const Value t64483[] = {Value(function(w3872, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33510), 0)}, 2))}; invoke(t64482, NM(56), SITE(39712), t64483, uint32_t(1)); }); }); truthy(t64486) ? t64486 : ({ const Value t64484 = bri_33502; ({ const Value t64485[] = {Value(function(w3873, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33510), 0)}, 2))}; invoke(t64484, NM(56), SITE(39713), t64485, uint32_t(1)); }); }); }); truthy(t64490) ? t64490 : ({ const bool t64489 = less(side7_33509, Value(0.0), 1); !t64489 ? Value(t64489) : ({ const Value t64487 = stops2_33504; ({ const Value t64488[] = {Value(function(w3874, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33510), 0)}, 2))}; invoke(t64487, NM(56), SITE(39714), t64488, uint32_t(1)); }); }); }); }); truthy(t64493) ? t64493 : ({ const Value t64491 = town2_33503; ({ const Value t64492[] = {Value(function(w3875, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33510), 0)}, 2))}; invoke(t64491, NM(56), SITE(39715), t64492, uint32_t(1)); }); }); }); truthy(t64499) ? t64499 : Value(less(({ const Value t64498 = ({ Value t64495; t64495 = ({ const Value t64496 = get(sc_33497, NM(123), SITE(39716)); if (t64496.none()) goto L64494; ({ const Value t64497[] = {s2_33510->v, side7_33509}; invoke(t64496, NM(1426), SITE(39717), t64497, uint32_t(2)); }); }); L64494: t64495; }); truthy(t64498) ? t64498 : Value(0.0); }), Value(0.0), 1)); }); truthy(t64501) ? t64501 : ({ const Value t64500[] = {keep4_33508, s2_33510->v, Value(D10_33517), side7_33509}; call(G.held3_3538, undefined, t64500, uint32_t(4)); }); }))) {
continue;
}
Value p_33518 = ({ const Value t64502 = sc_33497; ({ const Value t64503[] = {s2_33510->v, out10_33498}; invoke(t64502, NM(200), SITE(39718), t64503, uint32_t(2)); }); }); Value o_33519 = add((less(side7_33509, Value(0.0), 0) ? get(p_33518, NM(1700), SITE(39719)) : get(p_33518, NM(1701), SITE(39720))), Value(D10_33517)); Value h4_33520 = ({ const Value t64504 = sc_33497; ({ const Value t64505[] = {p_33518, side7_33509, o_33519, s2_33510->v}; invoke(t64504, NM(1206), SITE(39721), t64505, uint32_t(4)); }); }); double hx7_33521 = (num(({ const Value t64506 = sc_33497; ({ const Value t64507[] = {({ const Value t64508 = sc_33497; ({ const Value t64509[] = {add(s2_33510->v, Value(2.0)), out10_33498}; invoke(t64508, NM(200), SITE(39722), t64509, uint32_t(2)); }); }), side7_33509, o_33519, add(s2_33510->v, Value(2.0))}; invoke(t64506, NM(1206), SITE(39723), t64507, uint32_t(4)); }); })) - num(h4_33520)); double hd_33522 = (num(({ const Value t64510 = sc_33497; ({ const Value t64511[] = {p_33518, side7_33509, add(o_33519, Value(2.0)), s2_33510->v}; invoke(t64510, NM(1206), SITE(39724), t64511, uint32_t(4)); }); })) - num(h4_33520)); double z_33523 = ((less(side7_33509, Value(0.0), 0) ? 36.0 : 49.0) + D10_33517);
if (truthy(({ const Value t64523 = ({ const bool t64520 = ((Jhypot(hx7_33521, hd_33522) > 1.6) || !equal(({ const Value t64512 = sc_33497; ({ const Value t64513[] = {s2_33510->v, ({ const Value t64514 = sc_33497; ({ const Value t64515[] = {p_33518, Value((num(side7_33509) * num(o_33519)))}; invoke(t64514, NM(1709), SITE(39725), t64515, uint32_t(2)); }); }), h4_33520}; invoke(t64512, NM(1511), SITE(39726), t64513, uint32_t(3)); }); }), null)); t64520 ? Value(t64520) : ({ const Value t64519 = ({ const bool t64516 = less(side7_33509, Value(0.0), 0); !t64516 ? Value(t64516) : lengthOf(rl2_33505, SITE(39727)); }); !truthy(t64519) ? t64519 : Value(less(({ const Value t64517 = get(sc_33497, NM(629), SITE(39728)); ({ const Value t64518[] = {rl2_33505, s2_33510->v, add(Value(30.0), o_33519)}; invoke(t64517, NM(205), SITE(39729), t64518, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t64523) ? t64523 : get(({ const Value t64521 = sc_33497; ({ const Value t64522[] = {s2_33510->v, Value(z_33523), h4_33520, side7_33509}; invoke(t64521, NM(1705), SITE(39730), t64522, uint32_t(4)); }); }), NM(317), SITE(39731)); }))) {
continue;
}
{ Box* m3_33530 = box(Value(0.0)); double M7_33531 = (1.0 + double(i32((num(f3870(Value(4.0), sd_33507, s2_33510, side7_33509)) * 2.4)) | i32(0.0)));
for (bool t64524 = false;; t64524 = true) { if (t64524) { m3_33530 = box(m3_33530->v); (m3_33530->v = Value((num(m3_33530->v) + 1.0)));
 } if (!less(m3_33530->v, Value(M7_33531), 0)) break;
(void)({ Value t64525 = s2_33510->v; double t64526 = (num(high4_33516) * (truthy(m3_33530->v) ? 0.45 : 1.0)); Value t64527 = Value(function(w3876, "", 1, {Value(reinterpret_cast<uint64_t>(m3_33530), 0), sd_33507, Value(reinterpret_cast<uint64_t>(s2_33510), 0), side7_33509}, 2)); f3841(sc_33497, out10_33498, p_33518, side7_33509, o_33519, num(t64525), z_33523, h4_33520, Value((hx7_33521 / 2.0)), Value((hd_33522 / 2.0)), t64526, null, t64527, num(m3_33530->v)); });
} }
}
} }
}
return undefined;
}
// pt 105472
Value f3915(Value X_33804, Value o_33805, Value y_33806, Value C6_33801, Value sc_33792, Value out10_33794) { Globals& G = *now_; 
Value p_33807 = ({ const Value t64924 = C6_33801; ({ const Value t64925[] = {X_33804}; invoke(t64924, NM(203), SITE(39988), t64925, uint32_t(1)); }); });
if (!truthy(p_33807)) {
(void)({ const Value t64926 = C6_33801; ({ const Value t64927[] = {X_33804, (p_33807 = ({ const Value t64928 = sc_33792; ({ const Value t64929[] = {X_33804, out10_33794}; invoke(t64928, NM(200), SITE(39989), t64929, uint32_t(2)); }); }))}; invoke(t64926, NM(206), SITE(39990), t64927, uint32_t(2)); }); });
}
Value v_33808 = ({ const Value t64930[] = {p_33807, o_33805}; call(G.bow2_3494, undefined, t64930, uint32_t(2)); });
return listed({({ Value t64931 = get(p_33807, NM(7), SITE(39991)); add(t64931, Value((num(get(p_33807, NM(167), SITE(39992))) * num(v_33808)))); }), Value((num(y_33806) - num(get(out10_33794, NM(8), SITE(39993))))), ({ Value t64932 = get(p_33807, NM(146), SITE(39994)); add(t64932, Value((num(get(p_33807, NM(153), SITE(39995))) * num(v_33808)))); })});
}
// function 106234
Value w4021(const Call& c) { (void)c;   const Value a2_34350 = c.fn->held_()[0]; const Value dock_34347 = c.fn->held_()[1]; const double o_34371 = num(c.fn->held_()[2]);  const Value t65958 = listOf(c[0]); Value x_34373 = element(t65958, 0.0); Value y_34374 = element(t65958, 1.0); 
return ({ const Value t65959[] = {add(dock_34347, x_34373), Value(o_34371), y_34374}; call(a2_34350, undefined, t65959, uint32_t(3)); });
}
// marks3 107063
Value f4055(Value w_34631, Value a2_34632, Value b_34633) { Globals& G = *now_; 
Value l_34634 = Value(array());
for (Walk t66361((truthy(({ const Value t66364 = get(w_34631, NM(131), SITE(41106)); truthy(t66364) ? t66364 : get(get(w_34631, NM(79), SITE(41107)), NM(999), SITE(41108)); })) ? G.NONE5_3648 : ({ const Value t66362 = w_34631; ({ const Value t66363[] = {Value((num(a2_34632) - 90.0)), add(b_34633, Value(90.0)), TX(48)}; invoke(t66362, NM(75), SITE(41105), t66363, uint32_t(3)); }); }))); t66361.next();) { Value t_34635 = t66361.now();
for (Walk t66365(listed({listed({get(t_34635, NM(78), SITE(41109)), Value(1.0)}), listed({get(t_34635, NM(76), SITE(41110)), Value((-1.0))})})); t66365.next();) { const Value t66366 = listOf(t66365.now()); Value m3_34636 = element(t66366, 0.0); Value dir_34637 = element(t66366, 1.0);
for (Walk t66367(listed({Value((-26.0)), Value((-G.RUN3_3644)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t66367.next();) { Value e_34638 = t66367.now();
(void)({ const Value t66368 = l_34634; ({ const Value t66369[] = {add(m3_34636, Value((num(dir_34637) * num(e_34638))))}; invoke(t66368, NM(2), SITE(41111), t66369, uint32_t(1)); }); });
}
}
}
return l_34634;
}
// function 107353
Value w4096(const Call& c) { (void)c;     Value u_34987 = c[0]; 
return u_34987;
}
// function 107397
Value w4101(const Call& c) { Globals& G = *now_; (void)c;   const Value e_35032 = c.fn->held_()[0]; const Value s2_35030 = c.fn->held_()[1];  Value h4_35034 = c[0]; 
return Value((equal(get(h4_35034, NM(123), SITE(41493)), e_35032) && ({ double t67184 = std::fabs((num(get(h4_35034, NM(122), SITE(41494))) - num(s2_35030))); less(Value(t67184), add(get(({ const Value t67183[] = {h4_35034}; call(G.niche_383, undefined, t67183, uint32_t(1)); }), NM(376), SITE(41495)), Value(0.7)), 0); })));
}
// ww 109903
double f4165(Value X_35540) { Globals& G = *now_; 
return ({ double t67793 = (0.15 - (0.0011 * num(({ const Value t67792[] = {X_35540, Value(0.0), Value(86.0)}; call(G.clamp4_256, undefined, t67792, uint32_t(3)); })))); (t67793 + (0.035 * std::sin((num(X_35540) / 2.3)))); });
}
// function 110074
Value w4194(const Call& c) { (void)c;   const Value r_35689 = c.fn->held_()[0]; const Value q2_35688 = c.fn->held_()[1];  Value x_35693 = c[0]; Value y_35694 = c[1]; 
return Value(({ double t68046 = (num(x_35693) - num(y_35694)); (t68046 * Jsign(({ Value t68045 = element(r_35689, 1.0); (num(t68045) - num(element(q2_35688, 1.0))); }))); }));
}
// function 112971
Value w4347(const Call& c) { (void)c;   Box* i_36775 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_36777 = c[0]; Value y2_36778 = c[1]; Value b_36779 = c[2]; 
return listed({(truthy(double(i32(num(i_36775->v)) & i32(1.0))) ? b_36779 : x_36777), Value((num(y2_36778) * 1.3))});
}
// function 112978
Value w4348(const Call& c) { (void)c;   Box* B13_36571 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B13_36571->v;
}
// function 113325
Value w4409(const Call& c) { Globals& G = *now_; (void)c;   const Value y_37118 = c.fn->held_()[0]; const Value a2_37116 = c.fn->held_()[1]; const Value b_37117 = c.fn->held_()[2];  Value l_37124 = c[0]; 
return Value(((({ Value t70491 = element(l_37124, 1.0); less(t70491, Value((num(y_37118) - 0.12)), 0); }) && ({ Value t70492 = element(l_37124, 3.0); less(t70492, add(y_37118, Value(0.12)), 1); })) && ({ Value t70494 = ({ const Value t70493[] = {element(l_37124, 0.0), element(l_37124, 2.0), a2_37116, b_37117}; call(G.cross3_3815, undefined, t70493, uint32_t(4)); }); less(t70494, Value((0.8 * (num(b_37117) - num(a2_37116)))), 1); })));
}
// yard 113540
Value f4440(Value sc_37307, Value i_37308, Value out10_37309, Value mid5_37310, Value off3_37311, double sg_37312, Value doors4_37313, Value walk6_37314) { Globals& G = *now_; 
Value f3_37315 = get(i_37308, NM(414), SITE(44019)); Value cols3_37316 = construct(global(NM(428), SITE(44020)), nullptr, uint32_t(0)); Value at15_37318 = Value(function(w4442, "at15", 2, {off3_37311, cols3_37316, sc_37307, mid5_37310, Value(sg_37312), out10_37309}, 2));
(void)f4411(f3_37315);
Value lots_37320 = construct(global(NM(428), SITE(44021)), nullptr, uint32_t(0));
for (Walk t70726(get(f3_37315, NM(210), SITE(44022))); t70726.next();) { Value s2_37332 = t70726.now();
if (!truthy(get(s2_37332, NM(1022), SITE(44023)))) {
{
Value e_37333 = ({ const Value t70727 = lots_37320; ({ const Value t70728[] = {get(s2_37332, NM(1795), SITE(44024))}; invoke(t70727, NM(203), SITE(44025), t70728, uint32_t(1)); }); });
if (!truthy(e_37333)) {
(void)({ const Value t70729 = lots_37320; ({ const Value t70730[] = {get(s2_37332, NM(1795), SITE(44026)), (e_37333 = listed({Value(1000000000.0), Value((-1000000000.0)), Value(1000000000.0), Value(0.0)}))}; invoke(t70729, NM(206), SITE(44027), t70730, uint32_t(2)); }); });
}
(void)({ Value t70733 = e_37333; ({ const double t70732 = ({ Value t70731 = element(e_37333, 0.0); Jmin(num(t70731), num(get(s2_37332, NM(260), SITE(44028)))); }); put(t70733, Value(0.0), Value(t70732)); t70732; }); });
(void)({ Value t70736 = e_37333; ({ const double t70735 = ({ Value t70734 = element(e_37333, 1.0); Jmax(num(t70734), num(get(s2_37332, NM(261), SITE(44029)))); }); put(t70736, Value(1.0), Value(t70735)); t70735; }); });
for (Walk t70737(listed({Value(0.0), Value(0.5), Value(1.0)})); t70737.next();) { Value u_37334 = t70737.now();
for (Walk t70738(listed({Value(0.0), Value(0.5), Value(1.0)})); t70738.next();) { Value v_37335 = t70738.now();
{
Value x_37336 = ({ const Value t70739[] = {get(s2_37332, NM(260), SITE(44030)), get(s2_37332, NM(261), SITE(44031)), u_37334}; call(G.mix3_257, undefined, t70739, uint32_t(3)); }); Value b_37337 = ({ Value t70740 = get(s2_37332, NM(135), SITE(44032)); add(t70740, Value((num(get(s2_37332, NM(1009), SITE(44033))) * num(v_37335)))); }); Value p_37338 = f4441(x_37336, cols3_37316, sc_37307, mid5_37310, sg_37312, out10_37309);
(void)({ Value t70746 = e_37333; ({ const double t70745 = ({ Value t70743 = element(e_37333, 2.0); Value t70744 = f4443(x_37336, b_37337, walk6_37314, sc_37307, off3_37311, mid5_37310, sg_37312, cols3_37316, out10_37309); Jmin(Jmin(num(t70743), num(t70744)), num(({ const Value t70741 = sc_37307; ({ const Value t70742[] = {p_37338, Value(1.0), add(off3_37311, b_37337), Value((num(mid5_37310) - (sg_37312 * num(x_37336))))}; invoke(t70741, NM(1206), SITE(44034), t70742, uint32_t(4)); }); }))); }); put(t70746, Value(2.0), Value(t70745)); t70745; }); });
}
}
}
}
}
}
for (Walk t70747(({ const Value t70748 = lots_37320; invoke(t70748, NM(1336), SITE(44035), nullptr, uint32_t(0)); })); t70747.next();) { Value e_37339 = t70747.now();
{
Value d_37340 = ({ const Value t70749 = doors4_37313; ({ const Value t70750[] = {Value(function(w4444, "", 1, {e_37339}, 2))}; invoke(t70749, NM(386), SITE(44036), t70750, uint32_t(1)); }); });
(void)({ const Value t70753 = f4443(({ const Value t70752 = d_37340; !t70752.none() ? t70752 : Value((num(({ Value t70751 = element(e_37339, 0.0); add(t70751, element(e_37339, 1.0)); })) / 2.0)); }), Value(0.0), walk6_37314, sc_37307, off3_37311, mid5_37310, sg_37312, cols3_37316, out10_37309); put(e_37339, Value(3.0), t70753); t70753; });
}
}
Value p0_37321 = f4441(Value(0.0), cols3_37316, sc_37307, mid5_37310, sg_37312, out10_37309);
return made(SHAPE(644), {off3_37311, listed({get(p0_37321, NM(167), SITE(44037)), get(p0_37321, NM(153), SITE(44038))}), listed({Value(0.0), Value(0.0)}), listed({Value(((-sg_37312) * num(get(p0_37321, NM(153), SITE(44039))))), Value((sg_37312 * num(get(p0_37321, NM(167), SITE(44040)))))}), listed({get(p0_37321, NM(167), SITE(44041)), get(p0_37321, NM(153), SITE(44042))}), Value(function(w4445, "body", 1, {lots_37320, out10_37309, at15_37318, Value(sg_37312), walk6_37314, sc_37307, off3_37311, mid5_37310, cols3_37316}, 2)), at15_37318, Value(function(w4447, "sheet", 3, {at15_37318, f3_37315, lots_37320, out10_37309, off3_37311, cols3_37316, sc_37307, mid5_37310, Value(sg_37312), walk6_37314}, 2))});
}
// function 115259
Value w4584(const Call& c) { (void)c;   Box* wood4_38232 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_38233 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K_38237 = c[0]; 
const Value t72593 = K_38237; needObject(t72593); Value L3_38238 = get(t72593, NM(198), SITE(45264));
(void)(wood4_38232->v = f4585(listed({Value(72.0), Value(70.0), Value(68.0)}), K_38237, L3_38238));
(void)(steel_38233->v = f4585(listed({Value(112.0), Value(120.0), Value(126.0)}), K_38237, L3_38238));
return Value(1.0);
}
// W9 115569
Value f4632(double i2_38549, double j_38550, double s0_38491, Value l_38503, Value P16_38486, Value N8_38537) { 
return listed({Value((f4630(i2_38549, s0_38491, l_38503, P16_38486) * 0.9)), Value((num(f4631(i2_38549, j_38550, l_38503, N8_38537)) * 1.5))});
}
// function 118742
Value w4696(const Call& c) { (void)c;   const Value b_38926 = c.fn->held_()[0];  Value v_38928 = c[0]; Value e_38929 = c[1]; 
return Value((num(element(b_38926, e_38929)) - num(v_38928)));
}
// function 118857
Value w4721(const Call& c) { (void)c;   const Value K_39007 = c.fn->held_()[0]; const Value k_39035 = c.fn->held_()[1];  Value X_39037 = c[0]; 
return Value(((num(add(X_39037, Value((num(get(K_39007, NM(59), SITE(45869))) / 2.0)))) * 100.0) * num(k_39035)));
}
// function 119262
Value w4788(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_39104 = c.fn->held_()[0]; const Value len2_39116 = c.fn->held_()[1];  Value a2_39438 = c[0]; 
return Value(less(({ const Value t74768[] = {get(E2_39104, NM(479), SITE(46514)), Value((num(get(a2_39438, NM(7), SITE(46515))) / num(len2_39116)))}; call(G.line4_4037, undefined, t74768, uint32_t(2)); }), Value(0.8), 0));
}
// function 119389
Value w4824(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_39104 = c.fn->held_()[0]; const Value O2_39348 = c.fn->held_()[1];  Value z_39567 = c[0]; 
return (less(z_39567, element(({ const Value t74961 = get(E2_39104, NM(812), SITE(46607)); ({ const Value t74962[] = {Value((-1.0))}; invoke(t74961, NM(54), SITE(46608), t74962, uint32_t(1)); }); }), 0.0), 0) ? (truthy(get(E2_39104, NM(233), SITE(46606))) ? ({ const Value t74956[] = {get(E2_39104, NM(233), SITE(46603)), z_39567}; call(G.line4_4037, undefined, t74956, uint32_t(2)); }) : Value(({ Value t74960 = ({ const Value t74957[] = {get(E2_39104, NM(812), SITE(46604)), z_39567}; call(G.line4_4037, undefined, t74957, uint32_t(2)); }); Jmax(num(t74960), num(element(({ const Value t74958 = O2_39348; ({ const Value t74959[] = {Value(Jmax(1.0, num(z_39567)))}; invoke(t74958, NM(54), SITE(46605), t74959, uint32_t(1)); }); }), 1.0))); }))) : null);
}
// s2 137006
Value f4974(Value q2_40472) { 
return glue({({ const Value t76422 = element(q2_40472, 0.0); ({ const Value t76423[] = {Value(2.0)}; invoke(t76422, NM(201), SITE(47247), t76423, uint32_t(1)); }); }), TX(1), ({ const Value t76424 = element(q2_40472, 1.0); ({ const Value t76425[] = {Value(2.0)}; invoke(t76424, NM(201), SITE(47248), t76425, uint32_t(1)); }); })});
}
// amends 158624
Value f5179(Value s2_41940, Value k_41941, Value id_41942, Box* own9_41826, Box* makeCar2_41840, Box* between6_41829, Box* pick6_41830, Box* worth3_41852, Box* stamp3_41825, Box* note2_41818, Box* carName2_41835, Box* low9_41844) { Globals& G = *now_; 
Value D10_41943 = element(G.DOOMED_123, k_41941); Value lost2_41944 = ({ const Value t79158[] = {s2_41940, id_41942}; call(own9_41826->v, undefined, t79158, uint32_t(2)); }); Value was_41945 = ({ const Value t79162 = ({ Value t79160; t79160 = ({ const Value t79161 = lost2_41944; if (t79161.none()) goto L79159; get(t79161, NM(709), SITE(49184)); }); L79159: t79160; }); !t79162.none() ? t79162 : Value(0.0); }); Value n3_41946 = ({ const Value t79163[] = {s2_41940, Value(19.0), Value(0.72)}; call(makeCar2_41840->v, undefined, t79163, uint32_t(3)); });
(void)({ const Value t79164 = global(NM(51), SITE(49185)); ({ const Value t79165[] = {n3_41946, made(SHAPE(741), {Value(Jmax(46.0, num(get(n3_41946, NM(1919), SITE(49186))))), Value(Jmax(40.0, num(get(n3_41946, NM(1926), SITE(49187))))), Value(Jmax(30.0, num(get(n3_41946, NM(2001), SITE(49188))))), Value(Jmax(45.0, num(get(n3_41946, NM(2003), SITE(49189))))), Value(Jmin(num(get(n3_41946, NM(6), SITE(49190))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t79166[] = {s2_41940, Value(0.0), Value(600.0)}; call(between6_41829->v, undefined, t79166, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(742), {TX(2835), Value(true), Value(true), Value(0.3)}), made(SHAPE(742), {TX(1104), Value(true), Value(true), Value(0.5)}), made(SHAPE(739), {({ const Value t79167[] = {s2_41940, listed({TX(2842), TX(2843), TX(2844)})}; call(pick6_41830->v, undefined, t79167, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(2845)})}; invoke(t79164, NM(459), SITE(49191), t79165, uint32_t(2)); }); });
(void)({ const double t79168 = 290000.0; set(n3_41946, NM(1238), Value(t79168), SITE(49192)); t79168; });
(void)({ Value t79170 = get(n3_41946, NM(1757), SITE(49195)); ({ const double t79169 = Jmax(35.0, num(get(get(n3_41946, NM(1757), SITE(49193)), NM(12), SITE(49194)))); set(t79170, NM(12), Value(t79169), SITE(49196)); t79169; }); });
{ double g_41947 = 0.0;
for (; ((g_41947 < 12.0) && ({ Value t79173 = ({ const Value t79172[] = {n3_41946}; call(worth3_41852->v, undefined, t79172, uint32_t(1)); }); less(t79173, Value((0.85 * num(was_41945))), 1); })); (g_41947 = (g_41947 + 1.0))) {
{
(void)({ const double t79174 = Jmax(32.0, (num(get(n3_41946, NM(6), SITE(49197))) - 4.0)); set(n3_41946, NM(6), Value(t79174), SITE(49198)); t79174; });
(void)({ const Value t79175 = n3_41946; const Value t79177 = get(t79175, NM(2014), SITE(49199)); const Value t79178 = add(t79177, Value(20000.0)); set(t79175, NM(2014), t79178, SITE(49200)); t79178; });
}
} }
(void)({ const Value t79181 = ({ const Value t79179 = get(s2_41940, NM(1434), SITE(49201)); ({ const Value t79180[] = {Value(function(w5180, "", 1, {id_41942}, 2))}; invoke(t79179, NM(53), SITE(49202), t79180, uint32_t(1)); }); }); set(s2_41940, NM(1434), t79181, SITE(49203)); t79181; });
(void)({ const Value t79184 = ({ const Value t79182 = get(s2_41940, NM(2016), SITE(49204)); ({ const Value t79183[] = {Value(function(w5181, "", 1, {id_41942}, 2))}; invoke(t79182, NM(53), SITE(49205), t79183, uint32_t(1)); }); }); set(s2_41940, NM(2016), t79184, SITE(49206)); t79184; });
(void)({ const Value t79185 = get(s2_41940, NM(1434), SITE(49207)); ({ const Value t79186[] = {n3_41946}; invoke(t79185, NM(2), SITE(49208), t79186, uint32_t(1)); }); });
(void)f5214(s2_41940, TX(2846), made(SHAPE(743), {element(get(D10_41943, NM(1081), SITE(49209)), 0.0), element(get(D10_41943, NM(1081), SITE(49210)), 1.0)}));
(void)({ const Value t79189 = ({ const Value t79188 = get(s2_41940, NM(2008), SITE(49213)); Value t79187 = get(t79188, NM(2017), SITE(49211)); if (!truthy(t79187)) { t79187 = Value(array()); set(t79188, NM(2017), t79187, SITE(49212)); } t79187; }); ({ const Value t79190[] = {made(SHAPE(744), {k_41941, Value(0.0), add(({ const Value t79191[] = {s2_41940}; call(stamp3_41825->v, undefined, t79191, uint32_t(1)); }), Value(3.0))})}; invoke(t79189, NM(2), SITE(49214), t79190, uint32_t(1)); }); });
(void)({ const Value t79192[] = {s2_41940, get(D10_41943, NM(2018), SITE(49215))}; call(note2_41818->v, undefined, t79192, uint32_t(2)); });
(void)({ const Value t79193[] = {s2_41940, glue({TX(2847), ({ const Value t79194[] = {get(D10_41943, NM(6), SITE(49216))}; call(carName2_41835->v, undefined, t79194, uint32_t(1)); }), TX(2848), ({ const Value t79195[] = {element(get(D10_41943, NM(1081), SITE(49217)), 0.0)}; call(low9_41844->v, undefined, t79195, uint32_t(1)); }), TX(2849), element(get(D10_41943, NM(1081), SITE(49218)), 1.0)})}; call(note2_41818->v, undefined, t79193, uint32_t(2)); });
(void)f5178(s2_41940, k_41941);
return undefined;
}
// chance 158368
Value f5229(Value s2_42087, Value c2_42088, Value x_42089, Value who3_42090, Box* clamp54_41847, Box* HANDS2_41814) { 
return (equal(who3_42090, TX(2967)) ? ({ const Value t79587[] = {Value(({ double t79590 = ({ double t79588 = (0.21 * (1.0 - (num(get(s2_42087, NM(2052), SITE(49660))) / 100.0))); (t79588 * (less(get(x_42089, NM(2038), SITE(49661)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t79590 * (1.0 - ((0.4 * num(({ const Value t79589 = get(c2_42088, NM(2053), SITE(49662)); truthy(t79589) ? t79589 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp54_41847->v, undefined, t79587, uint32_t(3)); }) : Value(({ Value t79591 = get(element(HANDS2_41814->v, who3_42090), NM(2054), SITE(49663)); (num(t79591) * (equal(who3_42090, TX(2971)) ? 0.6 : 1.0)); })));
}
// function 161948
Value w5442(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42790 = c[0]; 
return ({ const Value t81655 = get(get(G.GROUPS2_5127, NM(2100), SITE(51469)), NM(1434), SITE(51470)); ({ const Value t81656[] = {get(c2_42790, NM(148), SITE(51471))}; invoke(t81655, NM(311), SITE(51472), t81656, uint32_t(1)); }); });
}
// mayEnter 161962
Value f5444(Value s2_42792, Value key7_42793, Value ref_42794) { Globals& G = *now_; 
Value q2_42795 = f5436(s2_42792, key7_42793);
if (!truthy(q2_42795)) {
return made(SHAPE(830), {TX(3373)});
}
if (truthy(get(q2_42795, NM(1057), SITE(51473)))) {
return made(SHAPE(831), {TX(2), null, q2_42795, Value(array())});
}
Value drive3_42796 = (truthy(({ const Value t81660 = Value(toStr(ref_42794)); ({ const Value t81661[] = {TX(2290)}; invoke(t81660, NM(385), SITE(51476), t81661, uint32_t(1)); }); })) ? ({ Value t81659 = get(s2_42792, NM(2113), SITE(51474)); element(t81659, num(element(({ const Value t81657 = Value(toStr(ref_42794)); ({ const Value t81658[] = {TX(147)}; invoke(t81657, NM(20), SITE(51475), t81658, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t81662 = drive3_42796; !truthy(t81662) ? t81662 : Value(!equal(get(drive3_42796, NM(220), SITE(51477)), key7_42793)); }))) {
return made(SHAPE(830), {TX(3374)});
}
Value car3_42797 = (truthy(drive3_42796) ? ({ const Value t81663[] = {s2_42792, drive3_42796}; call(G.lent_5300, undefined, t81663, uint32_t(2)); }) : (equal(ref_42794, TX(3375)) ? get(s2_42792, NM(2107), SITE(51478)) : ({ const Value t81664[] = {s2_42792, ref_42794}; call(G.own8_5193, undefined, t81664, uint32_t(2)); })));
if (!truthy(car3_42797)) {
return made(SHAPE(830), {TX(3376)});
}
double et_42798 = ({ Value t81666 = ({ const Value t81665[] = {car3_42797}; call(G.expected_5186, undefined, t81665, uint32_t(1)); }); Jmin(num(t81666), (f5344(car3_42797, undefined, undefined) * 1.0)); }); Value all6_42799 = ({ Arr* t81667 = array(2); t81667->push(Value(et_42798)); spread(t81667, ({ const Value t81672 = ({ const Value t81670 = ({ const Value t81668 = get(car3_42797, NM(1995), SITE(51479)); ({ const Value t81669[] = {Value(function(w5445, "", 1, {}, 2))}; invoke(t81668, NM(53), SITE(51480), t81669, uint32_t(1)); }); }); ({ const Value t81671[] = {Value(function(w5446, "", 1, {}, 2))}; invoke(t81670, NM(16), SITE(51481), t81671, uint32_t(1)); }); }); ({ const Value t81673[] = {Value((-8.0))}; invoke(t81672, NM(237), SITE(51482), t81673, uint32_t(1)); }); })); Value{t81667}; }); double quick2_42800 = (num(({ const Value t81674 = global(NM(14), SITE(51483)); ({ Arr* t81675 = array(1); spread(t81675, all6_42799); const Value t81675r = invoke(t81674, NM(257), SITE(51484), t81675->a, uint32_t(t81675->n)); keep(t81675); t81675r; }); })) * 0.997);
Value off3_42801 = TX(2);
if (less(get(s2_42792, NM(1968), SITE(51485)), Value(0.0), 0)) {
(void)(off3_42801 = TX(3377));
} else {
if ((equal(get(q2_42795, NM(298), SITE(51486)), TX(3048)) && less(get(s2_42792, NM(2038), SITE(51487)), Value(1.0), 0))) {
(void)(off3_42801 = TX(3012));
} else {
if (truthy(({ const bool t81677 = equal(get(q2_42795, NM(298), SITE(51488)), TX(3048)); !t81677 ? Value(t81677) : ({ const Value t81676 = get(s2_42792, NM(2105), SITE(51489)); truthy(t81676) ? t81676 : get(s2_42792, NM(2106), SITE(51490)); }); }))) {
(void)(off3_42801 = TX(3378));
} else {
if (truthy(({ const bool t81678 = !equal(get(q2_42795, NM(298), SITE(51491)), TX(3048)); !t81678 ? Value(t81678) : get(s2_42792, NM(2106), SITE(51492)); }))) {
(void)(off3_42801 = TX(3379));
} else {
if (!truthy(({ const Value t81679[] = {s2_42792, car3_42797}; call(G.ready6_5190, undefined, t81679, uint32_t(2)); }))) {
(void)(off3_42801 = (({ Value t81681 = get(car3_42797, NM(585), SITE(51494)); less(t81681, ({ const Value t81680[] = {s2_42792}; call(G.stamp2_5192, undefined, t81680, uint32_t(1)); }), 1); }) ? TX(2953) : (truthy(get(car3_42797, NM(1997), SITE(51493))) ? TX(3380) : TX(3032))));
} else {
if (less(get(get(car3_42797, NM(1757), SITE(51495)), NM(12), SITE(51496)), Value(4.0), 2)) {
(void)(off3_42801 = TX(3381));
} else {
if (truthy(({ const Value t81684 = get(q2_42795, NM(1434), SITE(51497)); !truthy(t81684) ? t81684 : Value(!truthy(({ const Value t81682 = get(q2_42795, NM(1434), SITE(51498)); ({ const Value t81683[] = {get(car3_42797, NM(148), SITE(51499))}; invoke(t81682, NM(311), SITE(51500), t81683, uint32_t(1)); }); }))); }))) {
(void)(off3_42801 = TX(3382));
} else {
if (truthy(({ const Value t81685 = get(q2_42795, NM(612), SITE(51501)); !truthy(t81685) ? t81685 : Value(less(Value(quick2_42800), get(q2_42795, NM(612), SITE(51502)), 0)); }))) {
(void)(off3_42801 = glue({TX(3383)}));
} else {
if (truthy(({ const Value t81686 = get(q2_42795, NM(613), SITE(51503)); !truthy(t81686) ? t81686 : Value(less(Value(quick2_42800), get(q2_42795, NM(613), SITE(51504)), 1)); }))) {
(void)(off3_42801 = TX(3384));
} else {
if (truthy(({ const Value t81691 = ({ const Value t81690 = get(q2_42795, NM(2138), SITE(51505)); !truthy(t81690) ? t81690 : ({ Value t81688; t81688 = ({ const Value t81689 = get(get(s2_42792, NM(2008), SITE(51506)), NM(668), SITE(51507)); if (t81689.none()) goto L81687; element(t81689, get(q2_42795, NM(2138), SITE(51508))); }); L81687: t81688; }); }); !truthy(t81691) ? t81691 : Value(!truthy(drive3_42796)); }))) {
(void)(off3_42801 = TX(3385));
} else {
if (truthy(({ const Value t81695 = ({ const Value t81693 = ({ const Value t81692 = get(q2_42795, NM(271), SITE(51509)); !truthy(t81692) ? t81692 : Value(!truthy(drive3_42796)); }); !truthy(t81693) ? t81693 : Value(!equal(ref_42794, TX(3375))); }); !truthy(t81695) ? t81695 : Value(({ Value t81694 = get(get(q2_42795, NM(271), SITE(51510)), NM(1075), SITE(51511)); !equal(t81694, get(car3_42797, NM(50), SITE(51512))); })); }))) {
(void)(off3_42801 = TX(3386));
} else {
if (truthy(({ const Value t81696 = get(q2_42795, NM(271), SITE(51513)); !truthy(t81696) ? t81696 : Value(equal(ref_42794, TX(3375))); }))) {
(void)(off3_42801 = TX(3387));
} else {
if (truthy(({ const bool t81698 = equal(get(q2_42795, NM(1812), SITE(51514)), TX(241)); !t81698 ? Value(t81698) : ({ const Value t81697[] = {get(car3_42797, NM(148), SITE(51515))}; call(G.noRoof_5296, undefined, t81697, uint32_t(1)); }); }))) {
(void)(off3_42801 = (equal(get(({ Value t81699 = G.CARS4_5089; element(t81699, get(car3_42797, NM(148), SITE(51516))); }), NM(57), SITE(51517)), TX(3111)) ? TX(3388) : TX(3389)));
}
}
}
}
}
}
}
}
}
}
}
}
}
Value miss_42802 = ({ Value t81701 = ({ const Value t81700[] = {car3_42797, Value(quick2_42800)}; call(G.trapOf_5176, undefined, t81700, uint32_t(2)); }); f5345(s2_42792, car3_42797, Value(quick2_42800), t81701, Value((!truthy(get(car3_42797, NM(2032), SITE(51518))) && !truthy(drive3_42796)))); }); Value parts4_42803 = (truthy(drive3_42796) ? Value(array()) : ({ const Value t81706 = listed({listed({TX(3390), get(q2_42795, NM(2098), SITE(51519))}), listed({TX(3391), (truthy(({ const Value t81703[] = {s2_42792, q2_42795, car3_42797}; call(G.isThere_5297, undefined, t81703, uint32_t(3)); })) ? Value(0.0) : ({ const Value t81702 = get(q2_42795, NM(2175), SITE(51520)); truthy(t81702) ? t81702 : Value(0.0); }))}), listed({TX(41), (truthy(({ const Value t81705[] = {s2_42792, q2_42795, car3_42797}; call(G.isThere_5297, undefined, t81705, uint32_t(3)); })) ? Value(0.0) : ({ const Value t81704[] = {q2_42795, car3_42797}; call(G.tripFuel_5298, undefined, t81704, uint32_t(2)); }))})}); ({ const Value t81707[] = {Value(function(w5447, "", 1, {}, 2))}; invoke(t81706, NM(53), SITE(51521), t81707, uint32_t(1)); }); })); Value fee_42804 = ({ const Value t81708[] = {({ const Value t81709 = parts4_42803; ({ const Value t81710[] = {Value(function(w5448, "", 1, {}, 2))}; invoke(t81709, NM(16), SITE(51522), t81710, uint32_t(1)); }); })}; call(G.sum3_5077, undefined, t81708, uint32_t(1)); });
if (truthy(({ const bool t81711 = !truthy(off3_42801); !t81711 ? Value(t81711) : lengthOf(miss_42802, SITE(51523)); }))) {
(void)(off3_42801 = glue({get(({ Value t81712 = G.GEAR_5194; element(t81712, element(miss_42802, 0.0)); }), NM(65), SITE(51524)), TX(3392), get(({ Value t81713 = G.GEAR_5194; element(t81713, element(miss_42802, 0.0)); }), NM(2135), SITE(51525)), TX(3393)}));
}
if ((!truthy(off3_42801) && less(get(s2_42792, NM(1968), SITE(51526)), fee_42804, 0))) {
(void)(off3_42801 = TX(3286));
}
bool must_42805 = ((!!truthy(({ Value t81715; t81715 = ({ const Value t81716 = get(s2_42792, NM(2040), SITE(51527)); if (t81716.none()) goto L81714; get(t81716, NM(81), SITE(51528)); }); L81714: t81715; })) && ({ Value t81717 = get(get(s2_42792, NM(2040), SITE(51529)), NM(81), SITE(51530)); equal(t81717, get(car3_42797, NM(50), SITE(51531))); })) && equal(get(q2_42795, NM(298), SITE(51532)), TX(3047)));
if (((!truthy(off3_42801) && must_42805) && ({ Value t81719 = get(s2_42792, NM(2110), SITE(51533)); less(t81719, ({ const Value t81718[] = {s2_42792}; call(G.stamp2_5192, undefined, t81718, uint32_t(1)); }), 1); }))) {
(void)(off3_42801 = TX(3394));
}
if (truthy(({ const Value t81723 = ({ const Value t81722 = ({ const bool t81720 = !truthy(off3_42801); !t81720 ? Value(t81720) : get(q2_42795, NM(271), SITE(51534)); }); !truthy(t81722) ? t81722 : Value(({ Value t81721 = get(s2_42792, NM(1968), SITE(51535)); less(t81721, get(get(q2_42795, NM(271), SITE(51536)), NM(2147), SITE(51537)), 0); })); }); !truthy(t81723) ? t81723 : Value(!truthy(get(get(q2_42795, NM(271), SITE(51538)), NM(960), SITE(51539)))); }))) {
(void)(off3_42801 = TX(3395));
}
return made(SHAPE(832), {off3_42801, q2_42795, car3_42797, drive3_42796, miss_42802, fee_42804, parts4_42803, Value(must_42805)});
}
// function 162049
Value w5452(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42810 = c.fn->held_()[0];  Value id_42825 = c[0]; 
return Value((!truthy(({ const Value t81913[] = {id_42825}; call(G.isRival_5196, undefined, t81913, uint32_t(1)); })) || ({ Value t81915 = get(element(get(s2_42810, NM(2031), SITE(51735)), id_42825), NM(585), SITE(51736)); less(t81915, ({ const Value t81914[] = {s2_42810}; call(G.stamp2_5192, undefined, t81914, uint32_t(1)); }), 2); })));
}
// x 162467
Value f5492(Value v_42996) { Globals& G = *now_; 
return (looseEqual(v_42996, null) ? TX(3505) : ({ const Value t82568[] = {v_42996, Value(3.0)}; call(G.sec5_5080, undefined, t82568, uint32_t(2)); }));
}
// function 162630
Value w5504(const Call& c) { (void)c;   const Value e_43005 = c.fn->held_()[0];  Value l_43035 = c[0]; 
return (truthy(get(e_43005, NM(576), SITE(52779))) ? ({ Obj* t82850 = object(2); copyInto(t82850, l_43035); t82850->put(NM(2134), null); Value{t82850}; }) : l_43035);
}
// function 162910
Value w5548(const Call& c) { (void)c;     Value x_43165 = c[0]; Value y_43166 = c[1]; 
return Value(({ const double t83457 = ({ bool t83455 = !!truthy(get(x_43165, NM(710), SITE(53337))); (double(t83455) - double(!!truthy(get(y_43166, NM(710), SITE(53338))))); }); truthy(t83457) ? t83457 : ({ Value t83456 = get(y_43166, NM(2243), SITE(53339)); (num(t83456) - num(get(x_43165, NM(2243), SITE(53340)))); }); }));
}
// function 162917
Value w5554(const Call& c) { (void)c;     Value x_43176 = c[0]; 
return element(x_43176, 1.0);
}
// function 163919
Value w5605(const Call& c) { (void)c;     Value p2_43411 = c[0]; 
for (Walk t84032(listed({Value(0.15), Value(0.85)})); t84032.next();) { Value a2_43412 = t84032.now();
(void)({ const Value t84033 = p2_43411; ({ const Value t84034[] = {add(a2_43412, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1740), Value(0.02)}; invoke(t84033, NM(150), SITE(53742), t84034, uint32_t(6)); }); });
}
(void)({ const Value t84035 = p2_43411; ({ const Value t84036[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(3907), Value(0.025)}; invoke(t84035, NM(210), SITE(53743), t84036, uint32_t(3)); }); });
(void)({ const Value t84037 = p2_43411; ({ const Value t84038[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(3907), Value(0.025)}; invoke(t84037, NM(210), SITE(53744), t84038, uint32_t(3)); }); });
(void)({ const Value t84039 = p2_43411; ({ const Value t84040[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(3907), Value(0.025)}; invoke(t84039, NM(210), SITE(53745), t84040, uint32_t(3)); }); });
return undefined;
}
// function 163973
Value w5619(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43380 = c.fn->held_()[0];  Value p2_43437 = c[0]; 
return ({ const Value t84075[] = {p2_43437, ({ const Value t84076 = get(s2_43380, NM(84), SITE(53772)); truthy(t84076) ? t84076 : TX(3920); })}; call(G.box4_1829, undefined, t84075, uint32_t(2)); });
}
// function 163977
Value w5623(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43441 = c[0]; 
return ({ const Value t84082[] = {p2_43441}; call(G.extinguisher_1826, undefined, t84082, uint32_t(1)); });
}
// function 163978
Value w5625(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43443 = c[0]; 
(void)({ const Value t84085 = p3_43443; ({ const Value t84086[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(3926)}; invoke(t84085, NM(165), SITE(53776), t84086, uint32_t(5)); }); });
(void)({ const Value t84087 = p3_43443; ({ const Value t84088[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(3927), Value(0.0)}; invoke(t84087, NM(165), SITE(53777), t84088, uint32_t(6)); }); });
(void)({ const Value t84089 = p3_43443; ({ const Value t84090[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(884), {G.INK9_5366, TX(3928)})}; invoke(t84089, NM(1075), SITE(53778), t84090, uint32_t(5)); }); });
(void)({ const Value t84091 = p3_43443; ({ const Value t84092[] = {TX(3929), Value(0.0), Value((-0.54)), Value(0.1), TX(3909)}; invoke(t84091, NM(160), SITE(53779), t84092, uint32_t(5)); }); });
(void)({ const Value t84093 = p3_43443; ({ const Value t84094[] = {TX(3930), Value(0.0), Value((-0.62)), Value(0.055), TX(3909), TX(11), Value(500.0)}; invoke(t84093, NM(160), SITE(53780), t84094, uint32_t(7)); }); });
(void)({ const Value t84095 = p3_43443; ({ const Value t84096[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(3888), Value(0.0)}; invoke(t84095, NM(259), SITE(53781), t84096, uint32_t(3)); }); });
return undefined;
}
// function 165316
Value w5739(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43780 = c.fn->held_()[0];  Value p2_43856 = c[0]; 
(void)({ const Value t84956 = p2_43856; ({ const Value t84957[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(4072)}; invoke(t84956, NM(165), SITE(54313), t84957, uint32_t(5)); }); });
(void)({ const Value t84958 = p2_43856; ({ const Value t84959[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(4099)}; invoke(t84958, NM(165), SITE(54314), t84959, uint32_t(5)); }); });
(void)({ const Value t84960 = p2_43856; ({ const Value t84961[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(4100), Value(0.0)}; invoke(t84960, NM(252), SITE(54315), t84961, uint32_t(6)); }); });
Value C6_43857 = TX(4101); Value q3_43858 = ({ const Value t84964 = ({ Value t84963 = G.SAID_5453; element(t84963, ({ const Value t84962 = get(s2_43780, NM(2279), SITE(54316)); !t84962.none() ? t84962 : Value(0.0); })); }); ({ const Value t84965[] = {TX(50)}; invoke(t84964, NM(20), SITE(54317), t84965, uint32_t(1)); }); });
(void)({ const Value t84966 = p2_43856; ({ const Value t84967[] = {element(q3_43858, 0.0), Value(0.43), Value(0.45), Value(0.095), C6_43857}; invoke(t84966, NM(160), SITE(54318), t84967, uint32_t(5)); }); });
(void)({ const Value t84968 = p2_43856; ({ const Value t84969[] = {element(q3_43858, 1.0), Value(0.43), Value(0.33), Value(0.095), C6_43857}; invoke(t84968, NM(160), SITE(54319), t84969, uint32_t(5)); }); });
(void)({ const Value t84970 = p2_43856; ({ const Value t84971[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(4102), Value(0.008)}; invoke(t84970, NM(210), SITE(54320), t84971, uint32_t(3)); }); });
(void)({ const Value t84972 = p2_43856; ({ const Value t84973[] = {TX(4103), Value(0.2), Value(0.17), Value(0.06), TX(4104)}; invoke(t84972, NM(160), SITE(54321), t84973, uint32_t(5)); }); });
(void)({ const Value t84974 = p2_43856; ({ const Value t84975[] = {TX(4105), Value(0.2), Value(0.1), Value(0.06), TX(4104)}; invoke(t84974, NM(160), SITE(54322), t84975, uint32_t(5)); }); });
(void)({ const Value t84976 = p2_43856; ({ const Value t84977[] = {TX(4106), Value(0.2), Value(0.03), Value(0.06), TX(4104)}; invoke(t84976, NM(160), SITE(54323), t84977, uint32_t(5)); }); });
{ double n3_43859 = 0.0;
for (; ({ double t84980 = n3_43859; less(Value(t84980), ({ const Value t84979 = get(s2_43780, NM(2280), SITE(54324)); truthy(t84979) ? t84979 : Value(1.0); }), 0); }); (n3_43859 = (n3_43859 + 1.0))) {
{
double a2_43860 = ({ double t84981 = (0.46 + (n3_43859 * 0.035)); (t84981 + (double(i32((n3_43859 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_43859, 5.0) == 4.0)) {
(void)({ const Value t84982 = p2_43856; ({ const Value t84983[] = {listed({listed({Value((a2_43860 - 0.13)), Value(0.07)}), listed({Value((a2_43860 - 0.02)), Value(0.15)})}), C6_43857, Value(0.008)}; invoke(t84982, NM(210), SITE(54325), t84983, uint32_t(3)); }); });
} else {
(void)({ const Value t84984 = p2_43856; ({ const Value t84985[] = {listed({listed({Value(a2_43860), Value(0.06)}), listed({Value((a2_43860 + 0.004)), Value(0.16)})}), C6_43857, Value(0.008)}; invoke(t84984, NM(210), SITE(54326), t84985, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t84986 = p2_43856; ({ const Value t84987[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(4107)}; invoke(t84986, NM(165), SITE(54327), t84987, uint32_t(5)); }); });
(void)({ const Value t84988 = p2_43856; ({ const Value t84989[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(4108)}; invoke(t84988, NM(165), SITE(54328), t84989, uint32_t(5)); }); });
return undefined;
}
// function 165499
Value w5756(const Call& c) { (void)c;   const Value d_43892 = c.fn->held_()[0];  Value q2_43899 = c[0]; 
return Value(double(i32((num(q2_43899) * (0.2 + (0.8 * num(d_43892))))) | i32(0.0)));
}
// function 166941
Value w5850(const Call& c) { (void)c;     Value p2_44263 = c[0]; 
(void)({ const Value t86266 = p2_44263; ({ const Value t86267[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(4316), Value(0.02)}; invoke(t86266, NM(290), SITE(54991), t86267, uint32_t(3)); }); });
(void)({ const Value t86268 = p2_44263; ({ const Value t86269[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(4317)}; invoke(t86268, NM(150), SITE(54992), t86269, uint32_t(4)); }); });
(void)({ const Value t86270 = p2_44263; ({ const Value t86271[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(4318), Value(0.005)}; invoke(t86270, NM(210), SITE(54993), t86271, uint32_t(3)); }); });
return undefined;
}
// function 167040
Value w5875(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_44303 = c.fn->held_()[0]; const double L3_44302 = num(c.fn->held_()[1]);   
return ({ const Value t86424[] = {p3_44303, Value(L3_44302), TX(4260)}; call(G.spanner_1817, undefined, t86424, uint32_t(3)); });
}
// function 168168
Value w5953(const Call& c) { (void)c;     Value p2_44498 = c[0]; 
return f1881(p2_44498, undefined);
}
// function 168398
Value w6000(const Call& c) { (void)c;   const Value G17_44643 = c.fn->held_()[0];  Value q2_44660 = c[0]; 
return Value(function(w6001, "", 1, {G17_44643}, 2));
}
// function 168537
Value w6060(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44827 = c[0]; 
return ({ const Value t87547[] = {p2_44827, Value(0.36)}; call(G.packed_1869, undefined, t87547, uint32_t(2)); });
}
// brakes 168929
Value f6131(Value c2_45134) { Globals& G = *now_; 
if (truthy(get(get(c2_45134, NM(457), SITE(56138)), NM(102), SITE(56139)))) {
return f6128(c2_45134);
}
const Value t88139 = c2_45134; needObject(t88139); Value G17_45135 = get(t88139, NM(457), SITE(56140)); Value n3_45136 = get(G17_45135, NM(723), SITE(56141)); Value w_45137 = get(G17_45135, NM(392), SITE(56142)); Value up6_45138 = ({ const Value t88140 = get(c2_45134, NM(668), SITE(56143)); !t88140.none() ? t88140 : Value((equal(get(c2_45134, NM(700), SITE(56144)), TX(2973)) ? 0.5 : 0.2)); }); Value hx7_45139 = get(w_45137, NM(7), SITE(56145)); Value hy2_45140 = add(up6_45138, get(w_45137, NM(165), SITE(56146))); double R5_45141 = (num(get(w_45137, NM(233), SITE(56147))) * 0.72); Value mx_45142 = add(add(hx7_45139, get(w_45137, NM(165), SITE(56148))), Value(0.24)); Value pose3_45143 = (equal(get(c2_45134, NM(700), SITE(56149)), TX(2973)) ? TX(230) : TX(4578)); double fl_45144 = ((num(hx7_45139) - num(get(w_45137, NM(165), SITE(56150)))) - 0.5);
return made(SHAPE(891), {TX(4169), listed({Value((num(hx7_45139) - 0.1)), Value((0.9 + (num(up6_45138) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_45134, NM(700), SITE(56151)), TX(4169)})}), ({ Arr* t88141 = array(3); spread(t88141, ({ const Value t88142[] = {({ const Value t88143[] = {Value(0.02), Value(0.7)}; call(G.backs2_5398, undefined, t88143, uint32_t(2)); }), TX(4016)}; call(G.cue_5402, undefined, t88142, uint32_t(2)); })); t88141->push(listed({Value(1.93), TX(361)})); spread(t88141, (equal(get(c2_45134, NM(700), SITE(56152)), TX(2973)) ? listed({listed({Value(3.36), TX(2762)}), listed({Value(4.03), TX(4489)})}) : ({ const Value t88144[] = {({ const Value t88145[] = {Value(3.36), Value(4.4)}; call(G.backs2_5398, undefined, t88145, uint32_t(2)); }), TX(4016)}; call(G.cue_5402, undefined, t88144, uint32_t(2)); }))); Value{t88141}; }), Value(function(w6132, "at", 1, {hx7_45139, Value(fl_45144), hy2_45140, Value(R5_45141), c2_45134, mx_45142, pose3_45143, up6_45138, n3_45136, w_45137, G17_45135}, 0))});
}
Value w6131(const Call& c) { (void)c;  return Value(f6131(c[0])); }
// function 179998
Value w6380(const Call& c) { Globals& G = *now_; (void)c;     Value v_46153 = c[0]; Value n3_46154 = c[1]; 
return ({ const Value t90137 = G.host3_6039; ({ const Value t90138[] = {TX(66), made(SHAPE(1096), {add(Value(40.0), n3_46154), v_46153})}; invoke(t90137, NM(2389), SITE(57622), t90138, uint32_t(2)); }); });
}
// function 180634
Value w6409(const Call& c) { (void)c;   Box* id_46249 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_46248 = c.fn->held_()[1]; const Value set8_46251 = c.fn->held_()[2]; const Value el2_46247 = c.fn->held_()[3];  Value e_46264 = c[0]; 
if (({ Value t90535 = get(e_46264, NM(2427), SITE(58080)); equal(t90535, id_46249->v); })) {
{
(void)(id_46249->v = null);
if (equal(key7_46248, TX(4897))) {
(void)f6410(Value(false));
}
(void)f6405(Value(0.0), key7_46248, el2_46247);
}
}
return undefined;
}
// begin 369
Value w6518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(4), SITE(60005)))) {
return null;
}
if (truthy(({ const Value t92295 = get(G.CHIP_43, NM(317), SITE(60006)); !truthy(t92295) ? t92295 : Value(equal(get(get(G.CHIP_43, NM(317), SITE(60007)), NM(2269), SITE(60008)), self)); }))) {
{
Value x2_46539 = ({ const Value t92296 = get(G.CHIP_43, NM(317), SITE(60009)); ({ const Value t92297[] = {Value(Jround(({ Value t92298 = get(self, NM(4), SITE(60010)); (num(t92298) * num(get(self, NM(253), SITE(60011)))); }))), Value(Jround(({ Value t92300 = ({ Value t92299 = get(self, NM(209), SITE(60012)); add(t92299, get(self, NM(669), SITE(60013))); }); (num(t92300) * num(get(self, NM(253), SITE(60014)))); })))}; invoke(t92296, NM(1227), SITE(60015), t92297, uint32_t(2)); }); });
(void)({ const Value t92301 = x2_46539; ({ const Value t92302[] = {get(self, NM(253), SITE(60016)), Value(0.0), Value(0.0), get(self, NM(253), SITE(60017)), Value(0.0), Value(0.0)}; invoke(t92301, NM(572), SITE(60018), t92302, uint32_t(6)); }); });
return x2_46539;
}
}
Value x_46536 = get(self, NM(7), SITE(60019)); double W9_46537 = Jround(({ Value t92303 = get(self, NM(4), SITE(60020)); (num(t92303) * num(get(self, NM(253), SITE(60021)))); })); double H6_46538 = Jround(({ Value t92305 = ({ Value t92304 = get(self, NM(209), SITE(60022)); add(t92304, get(self, NM(669), SITE(60023))); }); (num(t92305) * num(get(self, NM(253), SITE(60024)))); }));
if ((!equal(get(get(self, NM(355), SITE(60025)), NM(29), SITE(60026)), Value(W9_46537)) || !equal(get(get(self, NM(355), SITE(60027)), NM(42), SITE(60028)), Value(H6_46538)))) {
{
(void)({ const double t92306 = W9_46537; set(get(self, NM(355), SITE(60029)), NM(29), Value(t92306), SITE(60030)); t92306; });
(void)({ const double t92307 = H6_46538; set(get(self, NM(355), SITE(60031)), NM(42), Value(t92307), SITE(60032)); t92307; });
}
}
(void)({ const Value t92308 = x_46536; ({ const Value t92309[] = {get(self, NM(253), SITE(60033)), Value(0.0), Value(0.0), get(self, NM(253), SITE(60034)), Value(0.0), Value(0.0)}; invoke(t92308, NM(572), SITE(60035), t92309, uint32_t(6)); }); });
(void)({ const Value t92310 = x_46536; ({ const Value t92311[] = {Value(0.0), Value(0.0), get(self, NM(4), SITE(60036)), ({ Value t92312 = get(self, NM(209), SITE(60037)); add(t92312, get(self, NM(669), SITE(60038))); })}; invoke(t92310, NM(1837), SITE(60039), t92311, uint32_t(4)); }); });
return x_46536;
}
// there 653
Value w6551(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(5), SITE(60261)), NM(6), SITE(60262)), NM(86), SITE(60263)), NM(353), SITE(60264)), TX(2290)));
}
// eights 878
Value w6593(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t92909 = ({ const Value t92906 = ({ const Value t92905 = ({ const bool t92904 = (!truthy(get(G.EYE_105, NM(1849), SITE(60532))) && !truthy(get(G.HUD_66, NM(254), SITE(60533)))); !t92904 ? Value(t92904) : get(G.low_63, NM(2431), SITE(60534)); }); !truthy(t92905) ? t92905 : call(G.there_64, undefined, nullptr, uint32_t(0)); }); !truthy(t92906) ? t92906 : Value(!truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0)))); }); !truthy(t92909) ? t92909 : Value(!truthy(({ const Value t92907 = get(get(global(NM(5), SITE(60535)), NM(6), SITE(60536)), NM(18), SITE(60537)); ({ const Value t92908[] = {TX(4899)}; invoke(t92907, NM(2416), SITE(60538), t92908, uint32_t(1)); }); }))); })) ? get(G.HUD_66, NM(2546), SITE(60531)) : Value(0.0));
}
// function 3108
Value w6819(const Call& c) { (void)c;   const Value p_48199 = c.fn->held_()[0]; const Value clk2_47228 = c.fn->held_()[1]; const Value Y_48202 = c.fn->held_()[2];  const Value t96240 = listOf(c[0]); Value x_48223 = element(t96240, 0.0); Value y_48224 = element(t96240, 1.0); Value n4_48225 = element(t96240, 2.0); Value b_48226 = element(t96240, 3.0); Value i_48227 = c[1]; 
double r_48228 = (less(i_48227, Value(3.0), 1) ? 17.0 : (truthy(i_48227) ? 12.2 : 16.0));
(void)({ const Value t96241 = p_48199; ({ const Value t96242[] = {x_48223, y_48224, Value((r_48228 + 0.8)), TX(5658)}; invoke(t96241, NM(267), SITE(62792), t96242, uint32_t(4)); }); });
(void)({ const Value t96243 = p_48199; ({ const Value t96244[] = {x_48223, y_48224, Value(r_48228), TX(4561), TX(5782)}; invoke(t96243, NM(841), SITE(62793), t96244, uint32_t(5)); }); });
(void)({ const Value t96245 = p_48199; ({ const Value t96246[] = {x_48223, y_48224, Value((r_48228 + 0.3)), Value(0.7), TX(5783)}; invoke(t96245, NM(48), SITE(62794), t96246, uint32_t(5)); }); });
{ double k_48229 = 0.0;
for (; (k_48229 <= 8.0); (k_48229 = (k_48229 + 1.0))) {
{
Value g_48230 = ({ const Value t96248[] = {Value(((-52.0) + (k_48229 * 13.0)))}; call(clk2_47228, undefined, t96248, uint32_t(1)); }); double c2_48231 = std::cos(num(g_48230)); double s2_48232 = std::sin(num(g_48230)); bool h4_48233 = (((!equal(i_48227, Value(0.0)) && !equal(i_48227, Value(2.0))) && (k_48229 == 8.0)) || (equal(i_48227, Value(2.0)) && (k_48229 == 0.0)));
(void)({ const Value t96249 = p_48199; ({ const Value t96250[] = {(h4_48233 ? TX(5785) : Y_48202), Value((truthy(Jmod(k_48229, 4.0)) ? 1.2 : 2.0)), add(x_48223, Value((c2_48231 * (r_48228 - 1.6)))), add(y_48224, Value((s2_48232 * (r_48228 - 1.6)))), add(x_48223, Value((c2_48231 * (r_48228 - (truthy(Jmod(k_48229, 4.0)) ? 3.0 : 4.6))))), add(y_48224, Value((s2_48232 * (r_48228 - (truthy(Jmod(k_48229, 4.0)) ? 3.0 : 4.6)))))}; invoke(t96249, NM(49), SITE(62795), t96250, uint32_t(6)); }); });
}
} }
(void)({ const Value t96251 = p_48199; ({ const Value t96252[] = {n4_48225, x_48223, add(y_48224, Value((r_48228 * 0.6))), Value(((less(i_48227, Value(0.0), 1) && less(i_48227, Value(4.0), 0)) ? 4.2 : 4.8)), Y_48202, made(SHAPE(1177), {Value(3.6), Value((r_48228 * 1.4))})}; invoke(t96251, NM(118), SITE(62796), t96252, uint32_t(6)); }); });
return undefined;
}
// live 5436
Value w7003(const Call& c) { Globals& G = *now_; (void)c;     Value p_49296 = c[0]; Value S37_49297 = c[1]; Value D10_49298 = c[2]; Value v_49299 = c[3]; 
for (Walk t98754(listed({listed({Value((-35.0)), TX(6089), Value(less(get(get(v_49299, NM(160), SITE(64374)), NM(2543), SITE(64375)), Value(0.7), 0))}), listed({Value(35.0), TX(6090), Value(equal(get(v_49299, NM(38), SITE(64376)), TX(18)))})})); t98754.next();) { const Value t98755 = listOf(t98754.now()); Value px3_49300 = element(t98755, 0.0); Value c2_49301 = element(t98755, 1.0); Value on13_49302 = element(t98755, 2.0);
(void)({ const Value t98756 = p_49296; ({ const Value t98757[] = {px3_49300, Value(74.0), Value(6.0), c2_49301, ({ const Value t98758 = get(v_49299, NM(81), SITE(64377)); !truthy(t98758) ? t98758 : on13_49302; }), TX(4191)}; invoke(t98756, NM(292), SITE(64378), t98757, uint32_t(6)); }); });
}
(void)({ const Value t98759 = p_49296; ({ const Value t98760[] = {get(v_49299, NM(38), SITE(64379)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t98761 = v_49299; ({ const Value t98762[] = {TX(6083), TX(6091)}; invoke(t98761, NM(274), SITE(64380), t98762, uint32_t(2)); }); }), ({ Obj* t98763 = object(3); copyInto(t98763, G.DECO_154); t98763->put(NM(4), Value(0.6)); t98763->put(NM(2435), Value(14.0)); Value{t98763}; })}; invoke(t98759, NM(2584), SITE(64381), t98760, uint32_t(6)); }); });
(void)({ const Value t98764 = p_49296; ({ const Value t98765[] = {get(v_49299, NM(1048), SITE(64382)), Value(10.5), Value(19.5), Value(12.0), TX(6083), ({ Obj* t98766 = object(4); copyInto(t98766, G.DECO_154); t98766->put(NM(4), Value(0.6)); t98766->put(NM(335), Value(0.34)); t98766->put(NM(2435), Value(29.0)); Value{t98766}; })}; invoke(t98764, NM(2584), SITE(64383), t98765, uint32_t(6)); }); });
(void)({ const Value t98767 = p_49296; ({ const Value t98768[] = {get(v_49299, NM(2592), SITE(64384)), Value(0.0), Value(35.0), Value(6.0), TX(6083), made(SHAPE(1171), {Value(1.0), Value(30.0)})}; invoke(t98767, NM(39), SITE(64385), t98768, uint32_t(6)); }); });
(void)({ const Value t98769 = p_49296; ({ const Value t98770[] = {Value(0.0), Value((-23.0)), ({ const Value t98771 = p_49296; ({ const Value t98772[] = {S37_49297, get(v_49299, NM(0), SITE(64386))}; invoke(t98771, NM(1428), SITE(64387), t98772, uint32_t(2)); }); }), TX(5884), Value(63.0), Value(6.4), TX(4107), Value(14.0)}; invoke(t98769, NM(685), SITE(64388), t98770, uint32_t(8)); }); });
(void)({ const Value t98773 = p_49296; ({ const Value t98774[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t98775 = p_49296; ({ const Value t98776[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t98775, NM(605), SITE(64389), t98776, uint32_t(3)); }); })}; invoke(t98773, NM(267), SITE(64390), t98774, uint32_t(4)); }); });
return undefined;
}
// function 6942
Value w7155(const Call& c) { (void)c;   const double m3_50049 = num(c.fn->held_()[0]);  Value n3_50050 = c[0]; 
return Value(Jround(((9.0 * num(n3_50050)) / m3_50049)));
}
// on 7431
Value w7213(const Call& c) { Globals& G = *now_; (void)c;     Value p_50324 = c[0]; Value v_50325 = c[1]; 
(void)({ const Value t101543 = p_50324; ({ const Value t101544[] = {TX(256), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_50325, NM(473), SITE(66569)), Value(0.1), 0) ? TX(6450) : TX(6451))}; invoke(t101543, NM(1542), SITE(66570), t101544, uint32_t(5)); }); });
(void)({ const Value t101545 = p_50324; ({ const Value t101546[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(6452)}; invoke(t101545, NM(250), SITE(66571), t101546, uint32_t(5)); }); });
(void)({ const Value t101547 = p_50324; ({ const Value t101548[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t101549[] = {get(v_50325, NM(473), SITE(66572))}; call(G.clamp3_180, undefined, t101549, uint32_t(1)); })))), Value(0.84), (less(get(v_50325, NM(473), SITE(66573)), Value(0.1), 0) ? TX(6450) : TX(6451))}; invoke(t101547, NM(250), SITE(66574), t101548, uint32_t(5)); }); });
return undefined;
}
// function 8111
Value w7291(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_50627 = c.fn->held_()[0]; const Value f3_50623 = c.fn->held_()[1];  Value v_50632 = c[0]; Value j_50633 = c[1]; 
return ({ const Value t102235[] = {v_50632, element(q2_50627, j_50633), f3_50623}; call(G.blend_188, undefined, t102235, uint32_t(3)); });
}
// w 8213
double f7303(double q2_50737, Value r_50726, Value kc_50730) { 
return ({ double t102434 = (num(r_50726) * q2_50737); Jmax(t102434, (0.7 / num(kc_50730))); });
}
// stop 8564
Value w7346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(81), SITE(67928)))) {
return undefined;
}
Value t_50897 = call(G.now_234, undefined, nullptr, uint32_t(0)); double own9_50898 = (num(t_50897) - num(get(self, NM(1178), SITE(67929))));
(void)({ const Value t102957 = get(self, NM(133), SITE(67930)); ({ const Value t102958[] = {Value(own9_50898)}; invoke(t102957, NM(2), SITE(67931), t102958, uint32_t(1)); }); });
for (Keys t102959(get(self, NM(259), SITE(67932))); t102959.next();) { Value k_50901 = t102959.now();
{
Value e_50902 = ({ const Value t102961 = get(self, NM(719), SITE(67933)); const Value t102962 = k_50901; Value t102960 = element(t102961, t102962); if (!truthy(t102960)) { t102960 = listed({Value(0.0), Value(0.0)}); put(t102961, t102962, t102960); } t102960; });
(void)({ const Value t102963 = e_50902; const Value t102964 = Value(0.0); const Value t102965 = element(t102963, t102964); const Value t102966 = add(t102965, element(get(self, NM(259), SITE(67934)), k_50901)); put(t102963, t102964, t102966); t102966; });
(void)({ const double t102968 = ({ Value t102967 = element(e_50902, 1.0); Jmax(num(t102967), num(element(get(self, NM(259), SITE(67935)), k_50901))); }); put(e_50902, Value(1.0), Value(t102968)); t102968; });
}
}
double up6_50899 = 0.0; Value sh3_50900 = Value(0.0);
{ try {
const Value t102971 = ({ const Value t102970 = self; invoke(t102970, NM(2656), SITE(67936), nullptr, uint32_t(0)); }); needObject(t102971); Value F7_50903 = get(t102971, NM(317), SITE(67937)); Value A3_50904 = get(t102971, NM(1428), SITE(67938)); Value ride6_50905 = get(t102971, NM(1514), SITE(67939)); Value chip4_50906 = (truthy(({ const Value t102978 = ({ Value t102976; t102976 = ({ const Value t102977 = ride6_50905; if (t102977.none()) goto L102975; get(t102977, NM(2474), SITE(67942)); }); L102975: t102976; }); !truthy(t102978) ? t102978 : A3_50904; })) ? get(A3_50904, NM(344), SITE(67940)) : (truthy(({ Value t102973; t102973 = ({ const Value t102974 = F7_50903; if (t102974.none()) goto L102972; get(t102974, NM(2269), SITE(67941)); }); L102972: t102973; })) ? F7_50903 : null));
if (truthy(F7_50903)) {
{
(void)(up6_50899 = ({ Value t102980 = get(get(F7_50903, NM(2685), SITE(67943)), NM(668), SITE(67944)); (num(t102980) - num(({ const Value t102979 = get(self, NM(2686), SITE(67945)); truthy(t102979) ? t102979 : Value(0.0); }))); }));
(void)({ const Value t102981 = get(get(F7_50903, NM(2685), SITE(67946)), NM(668), SITE(67947)); set(self, NM(2686), t102981, SITE(67948)); t102981; });
(void)(sh3_50900 = ({ const Value t102985 = ({ Value t102983; t102983 = ({ const Value t102984 = get(F7_50903, NM(2269), SITE(67949)); if (t102984.none()) goto L102982; get(t102984, NM(2687), SITE(67950)); }); L102982: t102983; }); truthy(t102985) ? t102985 : Value(0.0); }));
}
}
if (truthy(({ const Value t102987 = ({ const Value t102986 = ride6_50905; !truthy(t102986) ? t102986 : Value(less(get(ride6_50905, NM(87), SITE(67951)), Value(1.0), 3)); }); !truthy(t102987) ? t102987 : Value(!truthy(get(ride6_50905, NM(2096), SITE(67952)))); }))) {
{
if ((({ const Value t102988 = self; const Value t102990 = get(t102988, NM(82), SITE(67953)); const double t102991 = (num(t102990) + 1.0); set(t102988, NM(82), Value(t102991), SITE(67954)); t102991; }) == 4.0)) {
(void)({ const Value t102992 = self; ({ const Value t102993[] = {TX(65), made(SHAPE(1265), {(truthy(({ Value t102995; t102995 = ({ const Value t102996 = A3_50904; if (t102996.none()) goto L102994; get(t102996, NM(1733), SITE(67966)); }); L102994: t102995; })) ? listed({get(get(get(A3_50904, NM(1733), SITE(67955)), NM(224), SITE(67956)), NM(204), SITE(67957)), get(get(get(A3_50904, NM(1733), SITE(67958)), NM(788), SITE(67959)), NM(204), SITE(67960)), lengthOf(get(get(A3_50904, NM(1733), SITE(67961)), NM(730), SITE(67962)), SITE(67963)), get(get(A3_50904, NM(1733), SITE(67964)), NM(1891), SITE(67965))}) : Value(0.0)), get(ride6_50905, NM(2212), SITE(67967))})}; invoke(t102992, NM(2115), SITE(67968), t102993, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(82), SITE(67969)))) {
{
if (less(get(self, NM(82), SITE(67970)), Value(3.0), 1)) {
(void)({ const Value t102997 = self; ({ const Value t102998[] = {TX(365), made(SHAPE(1266), {get(self, NM(82), SITE(67971))})}; invoke(t102997, NM(2115), SITE(67972), t102998, uint32_t(2)); }); });
}
(void)({ const double t102999 = 0.0; set(self, NM(82), Value(t102999), SITE(67973)); t102999; });
}
}
}
Value g_50907 = ({ Value t103001; t103001 = ({ const Value t103002 = chip4_50906; if (t103002.none()) goto L103000; get(t103002, NM(271), SITE(67974)); }); L103000: t103001; });
if (truthy(({ const Value t103007 = ({ Value t103004; t103004 = ({ const Value t103005 = g_50907; if (t103005.none()) goto L103003; get(t103005, NM(2689), SITE(67975)); }); L103003: t103004; }); !truthy(t103007) ? t103007 : Value(!truthy(({ const Value t103006 = g_50907; invoke(t103006, NM(2690), SITE(67976), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_50908 = ({ const Value t103008 = g_50907; ({ const Value t103009[] = {get(g_50907, NM(2691), SITE(67977)), Value(0.0)}; invoke(t103008, NM(2689), SITE(67978), t103009, uint32_t(2)); }); });
(void)({ const Value t103010 = g_50907; invoke(t103010, NM(2692), SITE(67979), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(896), SITE(67980))) && ((num(t_50897) - num(({ const Value t103011 = get(self, NM(2693), SITE(67981)); truthy(t103011) ? t103011 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_50909 = box();
(void)({ const bool t103012 = true; set(self, NM(896), Value(t103012), SITE(67982)); t103012; });
(void)({ const Value t103013 = t_50897; set(self, NM(2693), t103013, SITE(67983)); t103013; });
look7_50909->v = Value(function(w7347, "look7", 0, {g_50907, s2_50908, t_50897, Value(reinterpret_cast<uint64_t>(look7_50909), 0), self}, 2));
(void)({ const Value t103014[] = {look7_50909->v, Value(1.0)}; call(global(NM(583), SITE(67984)), undefined, t103014, uint32_t(2)); });
}
} else {
(void)({ const Value t103015 = made(SHAPE(1267), {g_50907, s2_50908}); set(self, NM(2679), t103015, SITE(67985)); t103015; });
}
}
}
}
 catch (Thrown& t102969) { (void)t102969; 
} }
(void)({ const Value t103016 = self; const Value t103018 = get(t103016, NM(668), SITE(67986)); const Value t103019 = add(t103018, Value(up6_50899)); set(t103016, NM(668), t103019, SITE(67987)); t103019; });
(void)({ const Value t103020 = self; const Value t103022 = get(t103020, NM(2648), SITE(67988)); const Value t103023 = add(t103022, sh3_50900); set(t103020, NM(2648), t103023, SITE(67989)); t103023; });
(void)({ const Value t103036 = ({ const Value t103034 = ({ Arr* t103024 = array(4); t103024->push(Value(Jround(own9_50898))); spread(t103024, ({ const Value t103031 = ({ const Value t103029 = ({ const Value t103027 = ({ const Value t103025 = global(NM(51), SITE(67990)); ({ const Value t103026[] = {get(self, NM(259), SITE(67991))}; invoke(t103025, NM(52), SITE(67992), t103026, uint32_t(1)); }); }); ({ const Value t103028[] = {Value(function(w7348, "", 2, {}, 2))}; invoke(t103027, NM(68), SITE(67993), t103028, uint32_t(1)); }); }); ({ const Value t103030[] = {Value(0.0), Value(2.0)}; invoke(t103029, NM(237), SITE(67994), t103030, uint32_t(2)); }); }); ({ const Value t103032[] = {Value(function(w7349, "", 1, {}, 2))}; invoke(t103031, NM(16), SITE(67995), t103032, uint32_t(1)); }); })); t103024->push(((up6_50899 > 0.0) ? add(TX(378), ({ const Value t103033[] = {Value((up6_50899 / 1000000.0))}; call(G.r1_236, undefined, t103033, uint32_t(1)); })) : TX(2))); t103024->push((truthy(sh3_50900) ? add(TX(6552), sh3_50900) : TX(2))); Value{t103024}; }); ({ const Value t103035[] = {Value(function(w7350, "", 1, {}, 2))}; invoke(t103034, NM(53), SITE(67996), t103035, uint32_t(1)); }); }); set(self, NM(1238), t103036, SITE(67997)); t103036; });
if (({ double t103037 = (num(t_50897) - num(get(self, NM(139), SITE(67998)))); (t103037 > G.EVERY_232); })) {
{
(void)({ const Value t103038 = self; invoke(t103038, NM(49), SITE(67999), nullptr, uint32_t(0)); });
(void)({ const Value t103039 = self; invoke(t103039, NM(2389), SITE(68000), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(2677), SITE(68001)))) {
(void)({ const Value t103040 = self; invoke(t103040, NM(2389), SITE(68002), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// step 8779
Value w7376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_50984 = c[0]; Value dt_50985 = c[1]; 
if (truthy(({ Value t103233; t103233 = ({ const Value t103234 = q2_50984; if (t103234.none()) goto L103232; get(t103234, NM(2709), SITE(68204)); }); L103232: t103233; }))) {
(void)({ const Value t103235 = self; ({ const Value t103236[] = {get(q2_50984, NM(2709), SITE(68205))}; invoke(t103235, NM(1111), SITE(68206), t103236, uint32_t(1)); }); });
}
if (less(get(self, NM(12), SITE(68207)), Value(0.0), 1)) {
{
(void)({ const Value t103237 = self; const Value t103239 = get(t103237, NM(12), SITE(68208)); const double t103240 = (num(t103239) - num(dt_50985)); set(t103237, NM(12), Value(t103240), SITE(68209)); t103240; });
if (truthy(({ Value t103242; t103242 = ({ const Value t103243 = q2_50984; if (t103243.none()) goto L103241; get(t103243, NM(719), SITE(68210)); }); L103241: t103242; }))) {
(void)({ const double t103244 = 0.0; set(self, NM(12), Value(t103244), SITE(68211)); t103244; });
} else {
return made(SHAPE(1272), {Value(true), Value(0.0), get(self, NM(2709), SITE(68212)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t103246 = ({ const bool t103245 = !truthy(q2_50984); t103245 ? Value(t103245) : get(q2_50984, NM(81), SITE(68213)); }); truthy(t103246) ? t103246 : Value(!truthy(get(q2_50984, NM(719), SITE(68214)))); }))) {
{
if (truthy(({ const Value t103247 = get(self, NM(160), SITE(68215)); truthy(t103247) ? t103247 : get(self, NM(87), SITE(68216)); }))) {
(void)({ const Value t103248 = self; invoke(t103248, NM(710), SITE(68217), nullptr, uint32_t(0)); });
}
return made(SHAPE(1272), {Value(false), Value((truthy(({ Value t103250; t103250 = ({ const Value t103251 = q2_50984; if (t103251.none()) goto L103249; get(t103251, NM(81), SITE(68218)); }); L103249: t103250; })) ? 1.0 : 0.0)), TX(2), Value(false), Value(false)});
}
}
(void)({ const Value t103252 = self; const Value t103254 = get(t103252, NM(160), SITE(68219)); const Value t103255 = add(t103254, dt_50985); set(t103252, NM(160), t103255, SITE(68220)); t103255; });
Value l_50986 = get(q2_50984, NM(719), SITE(68221)); double k_50987 = ({ Value t103260 = ({ const Value t103256 = l_50986; ({ const Value t103257[] = {Value(function(w7377, "", 2, {}, 2)), Value(0.0)}; invoke(t103256, NM(475), SITE(68222), t103257, uint32_t(2)); }); }); (num(t103260) / num(({ const Value t103258 = l_50986; ({ const Value t103259[] = {Value(function(w7378, "", 2, {}, 2)), Value(0.0)}; invoke(t103258, NM(475), SITE(68223), t103259, uint32_t(2)); }); }))); });
if (less(Value(k_50987), add(get(self, NM(87), SITE(68224)), Value(0.0001)), 1)) {
{
(void)({ const double t103261 = Jmin(1.0, k_50987); set(self, NM(87), Value(t103261), SITE(68225)); t103261; });
(void)({ const double t103262 = 0.0; set(self, NM(557), Value(t103262), SITE(68226)); t103262; });
}
} else {
(void)({ const Value t103263 = self; const Value t103265 = get(t103263, NM(557), SITE(68227)); const Value t103266 = add(t103265, dt_50985); set(t103263, NM(557), t103266, SITE(68228)); t103266; });
}
Value i_50988 = ({ const Value t103267 = l_50986; ({ const Value t103268[] = {Value(function(w7379, "", 1, {}, 2))}; invoke(t103267, NM(476), SITE(68229), t103268, uint32_t(1)); }); });
if (less(i_50988, Value(0.0), 0)) {
(void)(i_50988 = Value((num(lengthOf(l_50986, SITE(68230))) - 1.0)));
}
(void)({ const double t103271 = ({ Value t103270 = get(self, NM(1554), SITE(68231)); Jmax(num(t103270), ({ Value t103269 = i_50988; Jmin(num(t103269), (num(lengthOf(l_50986, SITE(68232))) - 1.0)); })); }); set(self, NM(1554), Value(t103271), SITE(68233)); t103271; });
(void)({ const Value t103276 = ({ const Value t103275 = ({ Value t103273; t103273 = ({ const Value t103274 = element(l_50986, get(self, NM(1554), SITE(68234))); if (t103274.none()) goto L103272; element(t103274, 0.0); }); L103272: t103273; }); truthy(t103275) ? t103275 : TX(2); }); set(self, NM(39), t103276, SITE(68235)); t103276; });
if ((({ Value t103277 = get(self, NM(160), SITE(68236)); less(t103277, Value(G.LATE2_245), 1); }) && less(get(self, NM(87), SITE(68237)), Value(0.999), 0))) {
(void)({ const bool t103278 = true; set(self, NM(589), Value(t103278), SITE(68238)); t103278; });
}
return made(SHAPE(1273), {get(self, NM(589), SITE(68239)), get(self, NM(87), SITE(68240)), get(self, NM(39), SITE(68241)), Value(false), Value(true), Value(({ Value t103279 = get(self, NM(557), SITE(68242)); less(t103279, Value(G.GIVE_UP_246), 1); }))});
}
// ease 8871
Value w7391(const Call& c) { Globals& G = *now_; (void)c;     Value x_51047 = c[0]; Value a2_51048 = c[1]; Value b_51049 = c[2]; 
return ({ const Value t103403[] = {({ const Value t103404[] = {Value(({ double t103405 = (num(x_51047) - num(a2_51048)); (t103405 / (num(b_51049) - num(a2_51048))); }))}; call(G.clamp4_256, undefined, t103404, uint32_t(1)); })}; call(G.S2_258, undefined, t103403, uint32_t(1)); });
}
// soilOf 9044
Value w7408(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51109 = c[0]; Value R5_51110 = c[1]; 
return ({ const Value t103490 = ({ const Value t103489 = get(R5_51110, NM(1330), SITE(68352)); truthy(t103489) ? t103489 : ({ Value t103486; t103486 = ({ const Value t103488 = ({ Value t103487 = G.DIRT_287; element(t103487, get(land2_51109, NM(50), SITE(68353))); }); if (t103488.none()) goto L103485; get(t103488, NM(200), SITE(68354)); }); L103485: t103486; }); }); truthy(t103490) ? t103490 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// trailOf 9341
Value w7433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51275 = c[0]; Value o_51276 = c[1]; Value x_51277 = c[2]; Value y_51278 = c[3]; Value m3_51279 = c[4]; Value lit7_51280 = c[5]; 
if (((less(get(o_51276, NM(59), SITE(68673)), Value(8.0), 1) && less(get(o_51276, NM(194), SITE(68674)), Value(14.0), 1)) && less(get(get(K_51275, NM(158), SITE(68675)), NM(525), SITE(68676)), Value(0.3), 0))) {
(void)({ const Value t103883 = self; ({ const Value t103884[] = {K_51275, Value(({ Value t103886 = get(o_51276, NM(78), SITE(68677)); (num(t103886) - (({ Value t103885 = get(o_51276, NM(152), SITE(68678)); (num(t103885) * num(get(o_51276, NM(59), SITE(68679)))); }) * 0.5)); })), Value(({ Value t103887 = get(o_51276, NM(194), SITE(68680)); (num(t103887) * num(get(o_51276, NM(152), SITE(68681)))); })), Value(5.0), Value(({ double t103888 = (num(get(K_51275, NM(208), SITE(68682))) / num(m3_51279)); (t103888 - num(get(K_51275, NM(319), SITE(68683)))); })), Value(0.5)}; invoke(t103883, NM(2720), SITE(68684), t103884, uint32_t(6)); }); });
}
const Value t103889 = K_51275; needObject(t103889); Value c2_51281 = get(t103889, NM(167), SITE(68685)); Value css12_51282 = get(t103889, NM(268), SITE(68686)); Value L3_51283 = get(t103889, NM(198), SITE(68687));
if (((!truthy(lit7_51280) || !truthy(get(self, NM(1498), SITE(68688)))) || less(get(L3_51283, NM(230), SITE(68689)), Value(0.25), 0))) {
return undefined;
}
double rel_51284 = ({ Value t103891 = get(K_51275, NM(1445), SITE(68690)); (num(t103891) - ({ Value t103890 = get(o_51276, NM(152), SITE(68691)); (num(t103890) * num(get(o_51276, NM(194), SITE(68692)))); })); }); Value l_51285 = ({ const Value t103892[] = {Value(((rel_51284 * num(get(self, NM(1498), SITE(68693)))) * num(m3_51279))), Value((-170.0)), Value(170.0)}; call(G.clamp4_256, undefined, t103892, uint32_t(3)); });
if ((std::fabs(num(l_51285)) < 5.0)) {
return undefined;
}
double a2_51286 = ({ double t103894 = Jmin(0.75, num(get(L3_51283, NM(230), SITE(68694)))); (t103894 * num(({ const Value t103893[] = {Value((std::fabs(num(l_51285)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp4_256, undefined, t103893, uint32_t(3)); }))); });
for (Walk t103895((less(get(o_51276, NM(152), SITE(68698)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K_51275, NM(1372), SITE(68695)), Value(1.6)})}) : listed({listed({Value(0.49), get(K_51275, NM(1370), SITE(68696)), Value(2.0)}), listed({Value((-0.49)), get(K_51275, NM(1372), SITE(68697)), Value(1.4)})}))); t103895.next();) { const Value t103896 = listOf(t103895.now()); Value e_51287 = element(t103896, 0.0); Value col_51288 = element(t103896, 1.0); Value w_51289 = element(t103896, 2.0);
(void)({ const Value t103897 = self; ({ const Value t103898[] = {c2_51281, css12_51282, add(x_51277, Value((({ double t103899 = (num(get(o_51276, NM(152), SITE(68699))) * num(e_51287)); (t103899 * num(get(o_51276, NM(59), SITE(68700)))); }) * num(m3_51279)))), Value((num(y_51278) - (0.72 * num(m3_51279)))), l_51285, col_51288, Value((a2_51286 * (less(e_51287, Value(0.0), 1) ? 0.8 : 1.0))), w_51289}; invoke(t103897, NM(49), SITE(68701), t103898, uint32_t(8)); }); });
}
return undefined;
}
// pickOf 9745
Value w7481(const Call& c) { Globals& G = *now_; (void)c;     Value l_51567 = c[0]; Value i_51568 = c[1]; 
Value n3_51569 = lengthOf(l_51567, SITE(68995));
Value k_51570 = Value(1.0);
for (Walk t104314(G.STEPS_363); t104314.next();) { Value s2_51571 = t104314.now();
if (truthy(({ const double t104315 = Jmod(num(n3_51569), num(s2_51571)); truthy(t104315) ? Value(t104315) : Value(equal(s2_51571, Value(1.0))); }))) {
{
(void)(k_51570 = s2_51571);
break;
}
}
}
return element(l_51567, Jmod(num(add(Value(Jmod((num(i_51568) * num(k_51570)), num(n3_51569))), n3_51569)), num(n3_51569)));
}
// function 9931
Value w7494(const Call& c) { (void)c;   const Value K_51610 = c.fn->held_()[0]; const Value X_51611 = c.fn->held_()[1]; const Value X2_51612 = c.fn->held_()[2];  Value t_51613 = c[0]; 
if (truthy(({ const bool t104379 = !equal(get(t_51613, NM(57), SITE(69062)), TX(79)); t104379 ? Value(t104379) : get(t_51613, NM(133), SITE(69063)); }))) {
return Value(false);
}
const Value t104380 = listOf(f33(get(K_51610, NM(157), SITE(69064)), t_51613)); Value a2_51614 = element(t104380, 0.0); Value b_51615 = element(t104380, 1.0);
return Value((less(X_51611, a2_51614, 1) && less(X2_51612, b_51615, 0)));
}
// n 10269
Value w7513(const Call& c) { (void)c;      
return Value(16.0);
}
// wet 12106
Value w7604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52038 = c[0]; Value z_52039 = c[1]; 
if (((({ Value t105023 = get(self, NM(134), SITE(69564)); equal(t105023, ({ 0.0; undefined; })); }) || less(X_52038, get(self, NM(134), SITE(69565)), 0)) || less(X_52038, get(self, NM(135), SITE(69566)), 1))) {
(void)({ const Value t105024 = self; ({ const Value t105025[] = {X_52038, X_52038}; invoke(t105024, NM(75), SITE(69567), t105025, uint32_t(2)); }); });
}
for (Walk t105026(get(self, NM(210), SITE(69568))); t105026.next();) { Value b_52040 = t105026.now();
{
Value S37_52041 = ({ const Value t105027 = self; ({ const Value t105028[] = {b_52040, X_52038}; invoke(t105027, NM(378), SITE(69569), t105028, uint32_t(2)); }); });
if (truthy(({ const Value t105030 = ({ const Value t105029 = S37_52041; !truthy(t105029) ? t105029 : Value(less(z_52039, Value((num(get(b_52040, NM(224), SITE(69570))) * 0.93)), 1)); }); !truthy(t105030) ? t105030 : Value(less(z_52039, Value((num(element(S37_52041, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// function 12744
Value w7657(const Call& c) { (void)c;     Value q3_52390 = c[0]; 
return Value((truthy(get(q3_52390, NM(1702), SITE(70196))) ? 1.0 : 0.0));
}
// dykewalk 12997
Value w7667(const Call& c) { (void)c;     Value K_52446 = c[0]; Value q2_52447 = c[1]; Value T5_52448 = c[2]; 
if ((less(get(get(K_52446, NM(198), SITE(70257)), NM(383), SITE(70258)), Value((-4.0)), 1) && less(get(get(K_52446, NM(158), SITE(70259)), NM(141), SITE(70260)), Value(0.4), 0))) {
(void)({ const Value t106025 = K_52446; ({ const Value t106026[] = {q2_52447, Value(90.0), Value(1.3), ({ const Value t106027 = K_52446; ({ const Value t106028[] = {get(q2_52447, NM(148), SITE(70261))}; invoke(t106027, NM(384), SITE(70262), t106028, uint32_t(1)); }); }), (less(({ const Value t106029 = T5_52448; ({ const Value t106030[] = {Value(2.0)}; invoke(t106029, NM(165), SITE(70263), t106030, uint32_t(1)); }); }), Value(0.5), 0) ? TX(858) : null), (less(({ const Value t106033 = T5_52448; ({ const Value t106034[] = {Value(3.0)}; invoke(t106033, NM(165), SITE(70266), t106034, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t106031 = K_52446; ({ const Value t106032[] = {add(get(q2_52447, NM(148), SITE(70264)), Value(5.0))}; invoke(t106031, NM(384), SITE(70265), t106032, uint32_t(1)); }); }) : null)}; invoke(t106025, NM(1517), SITE(70267), t106026, uint32_t(6)); }); });
}
return undefined;
}
// edged 14110
Value w7801(const Call& c) { (void)c;     Value B13_53016 = c[0]; Value t_53017 = c[1]; Value x_53018 = c[2]; Value y_53019 = c[3]; Value h4_53020 = c[4]; Value col_53021 = c[5]; 
double e_53022 = (num(h4_53020) * 0.07);
for (Walk t107511(listed({listed({Value((-e_53022)), Value(0.0)}), listed({Value(e_53022), Value(0.0)}), listed({Value(0.0), Value((-e_53022))}), listed({Value(0.0), Value(e_53022)})})); t107511.next();) { const Value t107512 = listOf(t107511.now()); Value u_53023 = element(t107512, 0.0); Value v_53024 = element(t107512, 1.0);
(void)({ const Value t107513 = B13_53016; ({ const Value t107514[] = {t_53017, add(x_53018, u_53023), add(y_53019, v_53024), h4_53020, col_53021, Value(700.0), TX(11)}; invoke(t107513, NM(39), SITE(71173), t107514, uint32_t(7)); }); });
}
return undefined;
}
// shop 14331
Value w7833(const Call& c) { Globals& G = *now_; (void)c;     Value K_53202 = c[0]; Value i_53203 = c[1]; Value B13_53204 = c[2]; Value T5_53205 = c[3]; 
Value P16_53206 = get(T5_53205, NM(797), SITE(71472)); const Value t108014 = ({ const Value t108013[] = {i_53203}; call(G.familyOf_646, undefined, t108013, uint32_t(1)); }); needObject(t108014); Value alp2_53207 = get(t108014, NM(783), SITE(71473)); Value wall5_53208 = get(t108014, NM(372), SITE(71474)); Value tile_53209 = get(t108014, NM(1687), SITE(71475)); Value ridge8_53210 = get(t108014, NM(628), SITE(71476)); double e0_53211 = (truthy(alp2_53207) ? 6.4 : 5.5); Value door4_53212 = listed({Value(70.0), Value(99.0), Value(122.0)}); const Value t108015 = K_53202; needObject(t108015); Value L3_53213 = get(t108015, NM(198), SITE(71477));
(void)({ const Value t108016 = B13_53204; ({ const Value t108017[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(6.0), ({ const Value t108018[] = {wall5_53208}; call(P16_53206, undefined, t108018, uint32_t(1)); })}; invoke(t108016, NM(250), SITE(71478), t108017, uint32_t(5)); }); });
(void)({ const Value t108019 = B13_53204; ({ const Value t108020[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t108021[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(P16_53206, undefined, t108021, uint32_t(1)); }), Value(false)}; invoke(t108019, NM(250), SITE(71479), t108020, uint32_t(6)); }); });
(void)({ const Value t108022 = B13_53204; ({ const Value t108023[] = {listed({listed({Value((-e0_53211)), Value(5.8)}), listed({Value(((-e0_53211) + 0.2)), ridge8_53210}), listed({Value((e0_53211 - 0.2)), ridge8_53210}), listed({Value(e0_53211), Value(5.8)})}), ({ const Value t108024[] = {tile_53209}; call(P16_53206, undefined, t108024, uint32_t(1)); })}; invoke(t108022, NM(312), SITE(71480), t108023, uint32_t(2)); }); });
(void)({ const Value t108025 = B13_53204; ({ const Value t108026[] = {Value(2.9), Value((num(ridge8_53210) - 0.4)), Value(0.8), Value(1.5), ({ const Value t108027[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P16_53206, undefined, t108027, uint32_t(1)); })}; invoke(t108025, NM(250), SITE(71481), t108026, uint32_t(5)); }); });
if (less(get(B13_53204, NM(270), SITE(71482)), Value(6.0), 1)) {
(void)({ const Value t108028 = B13_53204; ({ const Value t108029[] = {({ const Value t108032 = ({ const Value t108030 = listed({Value(6.8), Value(7.7), Value(8.6), Value(9.5)}); ({ const Value t108031[] = {Value(function(w7835, "", 1, {ridge8_53210}, 2))}; invoke(t108030, NM(53), SITE(71483), t108031, uint32_t(1)); }); }); ({ const Value t108033[] = {Value(function(w7836, "", 1, {}, 2))}; invoke(t108032, NM(16), SITE(71484), t108033, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t108028, NM(281), SITE(71485), t108029, uint32_t(3)); }); });
}
(void)({ const Value t108034 = T5_53205; ({ const Value t108035[] = {B13_53204}; invoke(t108034, NM(451), SITE(71486), t108035, uint32_t(1)); }); });
{ double n3_53218 = 0.0;
for (; (n3_53218 < 3.0); (n3_53218 = (n3_53218 + 1.0))) {
{
double x_53219 = ((-3.9) + (n3_53218 * 3.1));
(void)({ const Value t108037 = B13_53204; ({ const Value t108038[] = {Value(x_53219), Value(3.95), Value(1.3), Value(1.35), ({ const Value t108039[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P16_53206, undefined, t108039, uint32_t(1)); })}; invoke(t108037, NM(250), SITE(71487), t108038, uint32_t(5)); }); });
(void)({ const Value t108040 = B13_53204; ({ const Value t108041[] = {Value((x_53219 + 0.1)), Value(4.05), Value(1.1), Value(1.15), f7834(n3_53218, K_53202, P16_53206, L3_53213), Value(false)}; invoke(t108040, NM(250), SITE(71488), t108041, uint32_t(6)); }); });
(void)({ const Value t108042 = B13_53204; ({ const Value t108043[] = {listed({listed({listed({Value((x_53219 + 0.65)), Value(4.05)}), listed({Value((x_53219 + 0.65)), Value(5.2)})})}), Value(0.8)}; invoke(t108042, NM(281), SITE(71489), t108043, uint32_t(2)); }); });
for (Walk t108044(listed({Value((x_53219 - 0.5)), Value((x_53219 + 1.3))})); t108044.next();) { Value q2_53220 = t108044.now();
(void)({ const Value t108045 = B13_53204; ({ const Value t108046[] = {q2_53220, Value(3.95), Value(0.5), Value(1.35), ({ const Value t108047[] = {door4_53212}; call(P16_53206, undefined, t108047, uint32_t(1)); })}; invoke(t108045, NM(250), SITE(71490), t108046, uint32_t(5)); }); });
}
(void)({ const Value t108048 = B13_53204; ({ const Value t108049[] = {Value((x_53219 - 0.05)), Value(3.69), Value(1.4), Value(0.22), ({ const Value t108050[] = {listed({Value(116.0), Value(78.0), Value(56.0)})}; call(P16_53206, undefined, t108050, uint32_t(1)); })}; invoke(t108048, NM(250), SITE(71491), t108049, uint32_t(5)); }); });
{ double e_53221 = 0.0;
for (; (e_53221 < 6.0); (e_53221 = (e_53221 + 1.0))) {
(void)({ const Value t108052 = B13_53204; ({ const Value t108053[] = {Value(((x_53219 + 0.1) + (e_53221 * 0.24))), Value(3.95), Value(0.1), ({ const Value t108054[] = {(truthy(double(i32(e_53221) & i32(1.0))) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P16_53206, undefined, t108054, uint32_t(1)); })}; invoke(t108052, NM(267), SITE(71492), t108053, uint32_t(4)); }); });
} }
}
} }
if (truthy(alp2_53207)) {
{
(void)({ const Value t108055 = B13_53204; ({ const Value t108056[] = {Value((-4.8)), Value(3.05), Value(9.6), Value(0.85), ({ const Value t108057[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P16_53206, undefined, t108057, uint32_t(1)); })}; invoke(t108055, NM(250), SITE(71493), t108056, uint32_t(5)); }); });
if (less(get(B13_53204, NM(270), SITE(71494)), Value(6.0), 1)) {
(void)({ const Value t108058 = B13_53204; ({ const Value t108059[] = {({ const Value t108060 = global(NM(181), SITE(71495)); ({ const Value t108061[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w7837, "", 2, {}, 2))}; invoke(t108060, NM(139), SITE(71496), t108061, uint32_t(2)); }); }), Value(0.6), Value(0.4)}; invoke(t108058, NM(281), SITE(71497), t108059, uint32_t(3)); }); });
}
{ double e_53224 = 0.0;
for (; (e_53224 < 24.0); (e_53224 = (e_53224 + 1.0))) {
(void)({ const Value t108063 = B13_53204; ({ const Value t108064[] = {Value(((-4.6) + (e_53224 * 0.4))), Value((3.92 + (0.05 * double(i32(e_53224) & i32(1.0))))), Value(0.15), ({ const Value t108065[] = {(truthy(Jmod(e_53224, 3.0)) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P16_53206, undefined, t108065, uint32_t(1)); })}; invoke(t108063, NM(267), SITE(71498), t108064, uint32_t(4)); }); });
} }
for (Walk t108066(listed({Value((-4.8)), Value(4.65)})); t108066.next();) { Value x_53225 = t108066.now();
(void)({ const Value t108067 = B13_53204; ({ const Value t108068[] = {x_53225, Value(3.05), Value(0.15), Value(2.8), ({ const Value t108069[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P16_53206, undefined, t108069, uint32_t(1)); }), Value(false)}; invoke(t108067, NM(250), SITE(71499), t108068, uint32_t(6)); }); });
}
}
}
(void)({ const Value t108070 = B13_53204; ({ const Value t108071[] = {Value(5.0), Value(0.0), Value(9.4), Value(4.0), ({ const Value t108072[] = {listed({Value(216.0), Value(208.0), Value(190.0)})}; call(P16_53206, undefined, t108072, uint32_t(1)); })}; invoke(t108070, NM(250), SITE(71500), t108071, uint32_t(5)); }); });
(void)({ const Value t108073 = B13_53204; ({ const Value t108074[] = {Value(4.9), Value(4.0), Value(9.6), Value(0.3), ({ const Value t108075[] = {listed({Value(110.0), Value(108.0), Value(104.0)})}; call(P16_53206, undefined, t108075, uint32_t(1)); })}; invoke(t108073, NM(250), SITE(71501), t108074, uint32_t(5)); }); });
for (Walk t108076(listed({Value(5.6), Value(10.0)})); t108076.next();) { Value x_53226 = t108076.now();
{
bool open11_53227 = less(x_53226, Value(6.0), 0);
(void)({ const Value t108077 = B13_53204; ({ const Value t108078[] = {x_53226, Value(0.0), Value(3.6), Value(3.1), ({ const Value t108079[] = {(open11_53227 ? listed({Value(58.0), Value(58.0), Value(56.0)}) : door4_53212)}; call(P16_53206, undefined, t108079, uint32_t(1)); })}; invoke(t108077, NM(250), SITE(71502), t108078, uint32_t(5)); }); });
if (open11_53227) {
{
(void)({ const Value t108080 = B13_53204; ({ const Value t108081[] = {add(x_53226, Value(0.3)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t108082[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P16_53206, undefined, t108082, uint32_t(1)); }), Value(false)}; invoke(t108080, NM(250), SITE(71503), t108081, uint32_t(6)); }); });
(void)({ const Value t108083 = B13_53204; ({ const Value t108084[] = {add(x_53226, Value(3.1)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t108085[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P16_53206, undefined, t108085, uint32_t(1)); }), Value(false)}; invoke(t108083, NM(250), SITE(71504), t108084, uint32_t(6)); }); });
(void)({ const Value t108086 = B13_53204; ({ const Value t108087[] = {listed({listed({add(x_53226, Value(0.5)), Value(1.75)}), listed({add(x_53226, Value(0.55)), Value(2.1)}), listed({add(x_53226, Value(1.1)), Value(2.2)}), listed({add(x_53226, Value(1.4)), Value(2.6)}), listed({add(x_53226, Value(2.4)), Value(2.6)}), listed({add(x_53226, Value(2.75)), Value(2.2)}), listed({add(x_53226, Value(3.05)), Value(2.1)}), listed({add(x_53226, Value(3.05)), Value(1.75)})}), ({ const Value t108088[] = {({ Value t108089 = listed({listed({Value(164.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(120.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(170.0)})}); element(t108089, Jmod(num(get(i_53203, NM(144), SITE(71505))), 3.0)); })}; call(P16_53206, undefined, t108088, uint32_t(1)); })}; invoke(t108086, NM(312), SITE(71506), t108087, uint32_t(2)); }); });
for (Walk t108090(listed({add(x_53226, Value(1.0)), add(x_53226, Value(2.6))})); t108090.next();) { Value q2_53228 = t108090.now();
(void)({ const Value t108091 = B13_53204; ({ const Value t108092[] = {q2_53228, Value(1.75), Value(0.28), ({ const Value t108093[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P16_53206, undefined, t108093, uint32_t(1)); })}; invoke(t108091, NM(267), SITE(71507), t108092, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t108094 = B13_53204; ({ const Value t108095[] = {({ const Value t108096 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4)}); ({ const Value t108097[] = {Value(function(w7838, "", 1, {x_53226}, 2))}; invoke(t108096, NM(16), SITE(71508), t108097, uint32_t(1)); }); }), Value(0.7), Value(0.5)}; invoke(t108094, NM(281), SITE(71509), t108095, uint32_t(3)); }); });
}
}
}
(void)({ const Value t108098 = B13_53204; ({ const Value t108099[] = {TX(6663), Value(9.7), Value(3.36), Value(0.44), ({ const Value t108100 = K_53202; ({ const Value t108101[] = {({ const Value t108102[] = {listed({Value(88.0), Value(74.0), Value(60.0)})}; call(P16_53206, undefined, t108102, uint32_t(1)); })}; invoke(t108100, NM(268), SITE(71510), t108101, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t108098, NM(39), SITE(71511), t108099, uint32_t(7)); }); });
{ double q2_53230 = 0.0;
for (; (q2_53230 < 4.0); (q2_53230 = (q2_53230 + 1.0))) {
(void)({ const Value t108104 = B13_53204; ({ const Value t108105[] = {Value(14.6), Value((q2_53230 * 0.24)), Value(0.8), Value(0.24), ({ const Value t108106[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P16_53206, undefined, t108106, uint32_t(1)); })}; invoke(t108104, NM(250), SITE(71512), t108105, uint32_t(5)); }); });
} }
(void)({ const Value t108107 = B13_53204; ({ const Value t108108[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-8.4)), Value(0.8)}), listed({Value((-7.7)), Value(1.25)}), listed({Value((-7.0)), Value(0.8)}), listed({Value((-7.0)), Value(0.0)})}), ({ const Value t108109[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; call(P16_53206, undefined, t108109, uint32_t(1)); })}; invoke(t108107, NM(312), SITE(71513), t108108, uint32_t(2)); }); });
(void)({ const Value t108110 = B13_53204; ({ const Value t108111[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.5)}), listed({Value((-7.7)), Value(0.65)}), listed({Value((-7.4)), Value(0.5)}), listed({Value((-7.4)), Value(0.0)})}), ({ const Value t108112[] = {listed({Value(52.0), Value(46.0), Value(42.0)})}; call(P16_53206, undefined, t108112, uint32_t(1)); }), Value(false)}; invoke(t108110, NM(312), SITE(71514), t108111, uint32_t(3)); }); });
return undefined;
}
// bees 15688
Value w7949(const Call& c) { (void)c;     Value K_53852 = c[0]; Value q2_53853 = c[1]; Value T5_53854 = c[2]; 
const Value t109789 = K_53852; needObject(t109789); Value c2_53855 = get(t109789, NM(167), SITE(72700)); const Value t109790 = T5_53854; needObject(t109790); Value x_53856 = get(t109790, NM(7), SITE(72701)); Value y_53857 = get(t109790, NM(8), SITE(72702)); Value m3_53858 = get(t109790, NM(270), SITE(72703));
(void)({ const Value t109791 = T5_53854; ({ const Value t109792[] = {x_53856, y_53857, Value(2.0)}; invoke(t109791, NM(346), SITE(72704), t109792, uint32_t(3)); }); });
(void)({ const Value t109795 = ({ const Value t109793 = T5_53854; ({ const Value t109794[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t109793, NM(188), SITE(72705), t109794, uint32_t(1)); }); }); set(c2_53855, NM(27), t109795, SITE(72706)); t109795; });
(void)({ const Value t109796 = c2_53855; ({ const Value t109797[] = {Value((num(x_53856) - (2.0 * num(m3_53858)))), Value((num(y_53857) - (1.62 * num(m3_53858)))), Value((3.9 * num(m3_53858))), Value((1.3 * num(m3_53858)))}; invoke(t109796, NM(46), SITE(72707), t109797, uint32_t(4)); }); });
for (Walk t109798(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t109798.next();) { Value a2_53859 = t109798.now();
(void)({ const Value t109799 = c2_53855; ({ const Value t109800[] = {add(x_53856, Value((num(a2_53859) * num(m3_53858)))), Value((num(y_53857) - (0.4 * num(m3_53858)))), Value((0.13 * num(m3_53858))), Value((0.4 * num(m3_53858)))}; invoke(t109799, NM(46), SITE(72708), t109800, uint32_t(4)); }); });
}
{ double b_53860 = 0.0;
for (; (b_53860 < 2.0); (b_53860 = (b_53860 + 1.0))) {
{ double e_53861 = 0.0;
for (; (e_53861 < 6.0); (e_53861 = (e_53861 + 1.0))) {
{
(void)({ const Value t109811 = ({ const Value t109803 = T5_53854; ({ const Value t109804[] = {({ Value t109810 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t109810, ({ double t109809 = Jmod(num(({ double t109806 = ({ double t109805 = (e_53861 * 3.0); (t109805 + (b_53860 * 2.0)); }); add(Value(t109806), get(q2_53853, NM(148), SITE(72709))); })), 5.0); (t109809 + ((Jmod(num(({ double t109808 = ({ double t109807 = (e_53861 * 3.0); (t109807 + (b_53860 * 2.0)); }); add(Value(t109808), get(q2_53853, NM(148), SITE(72710))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t109803, NM(188), SITE(72711), t109804, uint32_t(1)); }); }); set(c2_53855, NM(27), t109811, SITE(72712)); t109811; });
(void)({ const Value t109812 = get(T5_53854, NM(274), SITE(72713)); set(c2_53855, NM(185), t109812, SITE(72714)); t109812; });
(void)({ const double t109813 = 0.7; set(c2_53855, NM(189), Value(t109813), SITE(72715)); t109813; });
(void)({ const Value t109814 = c2_53855; invoke(t109814, NM(186), SITE(72716), nullptr, uint32_t(0)); });
(void)({ const Value t109815 = c2_53855; ({ const Value t109816[] = {add(x_53856, Value((((e_53861 - 3.0) * 0.62) * num(m3_53858)))), Value((num(y_53857) - ((0.95 + (b_53860 * 0.62)) * num(m3_53858)))), Value((0.58 * num(m3_53858))), Value((0.56 * num(m3_53858)))}; invoke(t109815, NM(250), SITE(72717), t109816, uint32_t(4)); }); });
(void)({ const Value t109817 = c2_53855; invoke(t109817, NM(188), SITE(72718), nullptr, uint32_t(0)); });
(void)({ const Value t109818 = c2_53855; invoke(t109818, NM(190), SITE(72719), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t109821 = ({ const Value t109819 = T5_53854; ({ const Value t109820[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t109819, NM(188), SITE(72720), t109820, uint32_t(1)); }); }); set(c2_53855, NM(27), t109821, SITE(72721)); t109821; });
(void)({ const Value t109822 = c2_53855; invoke(t109822, NM(186), SITE(72722), nullptr, uint32_t(0)); });
(void)({ const Value t109823 = c2_53855; ({ const Value t109824[] = {Value((num(x_53856) - (2.25 * num(m3_53858)))), Value((num(y_53857) - (1.56 * num(m3_53858))))}; invoke(t109823, NM(193), SITE(72723), t109824, uint32_t(2)); }); });
(void)({ const Value t109825 = c2_53855; ({ const Value t109826[] = {add(x_53856, Value((2.15 * num(m3_53858)))), Value((num(y_53857) - (1.56 * num(m3_53858))))}; invoke(t109825, NM(192), SITE(72724), t109826, uint32_t(2)); }); });
(void)({ const Value t109827 = c2_53855; ({ const Value t109828[] = {add(x_53856, Value((1.95 * num(m3_53858)))), Value((num(y_53857) - (1.86 * num(m3_53858))))}; invoke(t109827, NM(192), SITE(72725), t109828, uint32_t(2)); }); });
(void)({ const Value t109829 = c2_53855; ({ const Value t109830[] = {Value((num(x_53856) - (2.05 * num(m3_53858)))), Value((num(y_53857) - (1.86 * num(m3_53858))))}; invoke(t109829, NM(192), SITE(72726), t109830, uint32_t(2)); }); });
(void)({ const Value t109831 = c2_53855; invoke(t109831, NM(191), SITE(72727), nullptr, uint32_t(0)); });
(void)({ const Value t109832 = c2_53855; invoke(t109832, NM(188), SITE(72728), nullptr, uint32_t(0)); });
(void)({ const Value t109833 = c2_53855; invoke(t109833, NM(190), SITE(72729), nullptr, uint32_t(0)); });
(void)({ const Value t109834 = K_53852; ({ const Value t109835[] = {add(get(q2_53853, NM(78), SITE(72730)), Value(2.9)), get(q2_53853, NM(146), SITE(72731)), made(SHAPE(1314), {TX(6684), TX(6684), Value(2.0), TX(6684), TX(968), Value((-1.0))})}; invoke(t109834, NM(164), SITE(72732), t109835, uint32_t(3)); }); });
return undefined;
}
// postbox 16078
Value w7968(const Call& c) { (void)c;     Value K_54035 = c[0]; Value q2_54036 = c[1]; Value T5_54037 = c[2]; 
const Value t110523 = K_54035; needObject(t110523); Value c2_54038 = get(t110523, NM(167), SITE(73243)); const Value t110524 = T5_54037; needObject(t110524); Value x_54039 = get(t110524, NM(7), SITE(73244)); Value y_54040 = get(t110524, NM(8), SITE(73245)); Value m3_54041 = get(t110524, NM(270), SITE(73246));
(void)({ const Value t110527 = ({ const Value t110525 = T5_54037; ({ const Value t110526[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t110525, NM(188), SITE(73247), t110526, uint32_t(1)); }); }); set(c2_54038, NM(27), t110527, SITE(73248)); t110527; });
(void)({ const Value t110528 = get(T5_54037, NM(274), SITE(73249)); set(c2_54038, NM(185), t110528, SITE(73250)); t110528; });
(void)({ const double t110529 = 0.9; set(c2_54038, NM(189), Value(t110529), SITE(73251)); t110529; });
(void)({ const Value t110530 = c2_54038; invoke(t110530, NM(186), SITE(73252), nullptr, uint32_t(0)); });
(void)({ const Value t110531 = c2_54038; ({ const Value t110532[] = {Value((num(x_54039) - (0.3 * num(m3_54041)))), Value((num(y_54040) - (1.5 * num(m3_54041)))), Value((0.6 * num(m3_54041))), Value((0.8 * num(m3_54041)))}; invoke(t110531, NM(250), SITE(73253), t110532, uint32_t(4)); }); });
(void)({ const Value t110533 = c2_54038; invoke(t110533, NM(188), SITE(73254), nullptr, uint32_t(0)); });
(void)({ const Value t110534 = c2_54038; invoke(t110534, NM(190), SITE(73255), nullptr, uint32_t(0)); });
(void)({ const Value t110535 = c2_54038; invoke(t110535, NM(186), SITE(73256), nullptr, uint32_t(0)); });
(void)({ const Value t110536 = c2_54038; ({ const Value t110537[] = {x_54039, Value((num(y_54040) - (0.7 * num(m3_54041))))}; invoke(t110536, NM(193), SITE(73257), t110537, uint32_t(2)); }); });
(void)({ const Value t110538 = c2_54038; ({ const Value t110539[] = {x_54039, y_54040}; invoke(t110538, NM(192), SITE(73258), t110539, uint32_t(2)); }); });
(void)({ const Value t110540 = c2_54038; ({ const Value t110541[] = {Value((num(x_54039) - (0.2 * num(m3_54041)))), Value((num(y_54040) - (1.32 * num(m3_54041))))}; invoke(t110540, NM(193), SITE(73259), t110541, uint32_t(2)); }); });
(void)({ const Value t110542 = c2_54038; ({ const Value t110543[] = {add(x_54039, Value((0.2 * num(m3_54041)))), Value((num(y_54040) - (1.32 * num(m3_54041))))}; invoke(t110542, NM(192), SITE(73260), t110543, uint32_t(2)); }); });
(void)({ const Value t110544 = c2_54038; invoke(t110544, NM(190), SITE(73261), nullptr, uint32_t(0)); });
if (less(m3_54041, Value(5.0), 1)) {
{
(void)({ const Value t110547 = ({ const Value t110545 = T5_54037; ({ const Value t110546[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t110545, NM(188), SITE(73262), t110546, uint32_t(1)); }); }); set(c2_54038, NM(27), t110547, SITE(73263)); t110547; });
(void)({ const Value t110548 = c2_54038; ({ const Value t110549[] = {Value((num(x_54039) - (0.16 * num(m3_54041)))), Value((num(y_54040) - (1.14 * num(m3_54041)))), Value((0.32 * num(m3_54041))), Value((0.22 * num(m3_54041)))}; invoke(t110548, NM(46), SITE(73264), t110549, uint32_t(4)); }); });
}
}
(void)({ const Value t110550 = K_54035; ({ const Value t110551[] = {add(get(q2_54036, NM(78), SITE(73265)), Value(1.1)), get(q2_54036, NM(146), SITE(73266)), ({ Obj* t110552 = object(3); copyInto(t110552, ({ const Value t110553 = K_54035; ({ const Value t110554[] = {get(q2_54036, NM(148), SITE(73267))}; invoke(t110553, NM(384), SITE(73268), t110554, uint32_t(1)); }); })); t110552->put(NM(152), Value((-1.0))); t110552->put(NM(151), TX(125)); Value{t110552}; })}; invoke(t110550, NM(164), SITE(73269), t110551, uint32_t(3)); }); });
return undefined;
}
// sailboats 17352
Value w8038(const Call& c) { Globals& G = *now_; (void)c;     Value K_54648 = c[0]; Value i_54649 = c[1]; Value T5_54650 = c[2]; 
Value R5_54651 = ({ const Value t112365[] = {K_54648}; call(G.river2_727, undefined, t112365, uint32_t(1)); });
if ((!truthy(R5_54651) || less(get(get(K_54648, NM(198), SITE(74426)), NM(230), SITE(74427)), Value(0.97), 1))) {
return undefined;
}
double n3_54652 = (3.0 + double(i32((num(({ const Value t112366 = T5_54650; ({ const Value t112367[] = {Value(1.0)}; invoke(t112366, NM(165), SITE(74428), t112367, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_54653 = (1.0 - num(({ const Value t112368[] = {get(get(K_54648, NM(198), SITE(74429)), NM(230), SITE(74430)), Value(0.45), Value(0.95)}; call(G.ease_259, undefined, t112368, uint32_t(3)); })));
{ double e_54654 = 0.0;
for (; (e_54654 < n3_54652); (e_54654 = (e_54654 + 1.0))) {
{
Value z_54655 = ({ Value t112373 = get(i_54649, NM(146), SITE(74431)); add(t112373, Value(({ double t112372 = (22.0 * (num(({ const Value t112370 = T5_54650; ({ const Value t112371[] = {Value(2.0), Value(e_54654)}; invoke(t112370, NM(165), SITE(74432), t112371, uint32_t(2)); }); })) - 0.3)); (t112372 * Jmod(e_54654, 3.0)); }))); }); Value g_54656 = ({ const Value t112374[] = {K_54648, Value((60.0 + (40.0 * num(({ const Value t112375 = T5_54650; ({ const Value t112376[] = {Value(3.0), Value(e_54654)}; invoke(t112375, NM(165), SITE(74433), t112376, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t112377 = T5_54650; ({ const Value t112378[] = {Value(4.0), Value(e_54654)}; invoke(t112377, NM(165), SITE(74434), t112378, uint32_t(2)); }); })), Value((num(({ const Value t112379 = T5_54650; ({ const Value t112380[] = {Value(5.0), Value(e_54654)}; invoke(t112379, NM(165), SITE(74435), t112380, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_486, undefined, t112374, uint32_t(4)); }); Value X_54657 = ({ Value t112382 = ({ Value t112381 = get(i_54649, NM(78), SITE(74436)); add(t112381, Value(((e_54654 - (n3_54652 / 2.0)) * 26.0))); }); add(t112382, get(g_54656, NM(7), SITE(74437))); });
if (({ Value t112385 = ({ const Value t112383 = get(K_54648, NM(79), SITE(74438)); ({ const Value t112384[] = {X_54657, z_54655}; invoke(t112383, NM(54), SITE(74439), t112384, uint32_t(2)); }); }); less(t112385, Value((num(get(R5_54651, NM(454), SITE(74440))) - 0.4)), 1); })) {
continue;
}
double m3_54658 = ({ Value t112386 = get(K_54648, NM(208), SITE(74441)); (num(t112386) / num(add(z_54655, get(K_54648, NM(319), SITE(74442))))); }); Value P16_54659 = ({ Value t112392 = ({ Obj* t112387 = object(4); copyInto(t112387, T5_54650); t112387->put(NM(122), ({ const Value t112388 = K_54648; ({ const Value t112389[] = {X_54657, z_54655}; invoke(t112388, NM(328), SITE(74443), t112389, uint32_t(2)); }); })); t112387->put(NM(8), ({ const Value t112390 = K_54648; ({ const Value t112391[] = {get(R5_54651, NM(454), SITE(74444)), z_54655}; invoke(t112390, NM(329), SITE(74445), t112391, uint32_t(2)); }); })); t112387->put(NM(270), Value(m3_54658)); Value{t112387}; }); f140(K_54648, t112392, made(SHAPE(231), {get(g_54656, NM(152), SITE(74446))})); }); double h4_54660 = (8.0 + (3.0 * num(({ const Value t112393 = T5_54650; ({ const Value t112394[] = {Value(6.0), Value(e_54654)}; invoke(t112393, NM(165), SITE(74447), t112394, uint32_t(2)); }); })))); Value q2_54661 = (less(({ const Value t112396 = T5_54650; ({ const Value t112397[] = {Value(7.0), Value(e_54654)}; invoke(t112396, NM(165), SITE(74448), t112397, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t112395 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t112395, double(i32(e_54654) & i32(1.0))); })); double lean5_54662 = ((0.06 * Jmin(12.0, num(({ const Value t112398 = get(get(K_54648, NM(158), SITE(74449)), NM(350), SITE(74450)); truthy(t112398) ? t112398 : Value(3.0); })))) * 0.5);
(void)({ const Value t112399 = get(K_54648, NM(167), SITE(74451)); invoke(t112399, NM(35), SITE(74452), nullptr, uint32_t(0)); });
(void)({ const Value t112400 = get(K_54648, NM(167), SITE(74453)); const Value t112402 = get(t112400, NM(30), SITE(74454)); const double t112403 = (num(t112402) * (0.25 + (0.75 * calm2_54653))); set(t112400, NM(30), Value(t112403), SITE(74455)); t112403; });
(void)({ const Value t112404 = P16_54659; ({ const Value t112405[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t112404, NM(280), SITE(74456), t112405, uint32_t(2)); }); });
(void)({ const Value t112406 = P16_54659; ({ const Value t112407[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean5_54662 * 3.0))), Value(h4_54660)})})}), get(P16_54659, NM(274), SITE(74457)), Value(Jmax(0.8, (0.12 * m3_54658)))}; invoke(t112406, NM(281), SITE(74458), t112407, uint32_t(3)); }); });
(void)({ const Value t112408 = P16_54659; ({ const Value t112409[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean5_54662 * 3.0))), Value((h4_54660 - 0.2))}), listed({Value((-1.6)), Value((h4_54660 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_54661}; invoke(t112408, NM(280), SITE(74459), t112409, uint32_t(2)); }); });
(void)({ const Value t112410 = P16_54659; ({ const Value t112411[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean5_54662 * 2.6))), Value((h4_54660 * 0.82))}), listed({Value(2.2), Value((h4_54660 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_54661}; invoke(t112410, NM(280), SITE(74460), t112411, uint32_t(2)); }); });
(void)({ const Value t112412 = get(K_54648, NM(167), SITE(74461)); invoke(t112412, NM(40), SITE(74462), nullptr, uint32_t(0)); });
(void)({ const Value t112413[] = {K_54648, P16_54659, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror_490, undefined, t112413, uint32_t(5)); });
}
} }
return undefined;
}
// function 18341
Value w8131(const Call& c) { (void)c;   const Value own9_55285 = c.fn->held_()[0];  Value q2_55288 = c[0]; 
return Value(!truthy(({ const Value t114003 = own9_55285; ({ const Value t114004[] = {q2_55288}; invoke(t114003, NM(311), SITE(75403), t114004, uint32_t(1)); }); })));
}
// autumn 18713
Value w8165(const Call& c) { (void)c;     Value e_55390 = c[0]; 
return Value((less(get(e_55390, NM(364), SITE(75576)), Value(244.0), 1) && less(get(e_55390, NM(364), SITE(75577)), Value(330.0), 0)));
}
// species 20057
Value w8264(const Call& c) { (void)c;     Value r_55935 = c[0]; 
return (less(r_55935, Value(0.62), 0) ? listed({TX(109), Value(9.0), Value(16.0)}) : (less(r_55935, Value(0.78), 0) ? listed({TX(1874), Value(16.0), Value(25.0)}) : listed({TX(115), Value(1.5), Value(4.0)})));
}
// function 21435
Value w8330(const Call& c) { Globals& G = *now_; (void)c;   Box* e_56146 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value P16_56147 = c[0]; Value w_56148 = c[1]; Value h4_56149 = c[2]; 
Value q2_56150 = ({ const Value t115939 = ({ Value t115938 = G.TIN_882; element(t115938, e_56146->v); }); ({ const Value t115940[] = {Value(function(w8331, "", 1, {}, 2))}; invoke(t115939, NM(16), SITE(76539), t115940, uint32_t(1)); }); }); Value d_56151 = ({ const Value t115941[] = {Value((num(w_56148) / 2.0)), Value(((num(h4_56149) / 2.0) + 1.0)), Value(18.4)}; call(G.ov_881, undefined, t115941, uint32_t(3)); });
(void)({ const Value t115942 = P16_56147; ({ const Value t115943[] = {d_56151, q2_56150}; invoke(t115942, NM(208), SITE(76540), t115943, uint32_t(2)); }); });
(void)({ const Value t115944 = P16_56147; ({ const Value t115945[] = {d_56151, Value(2.0), Value((num(h4_56149) - 2.0)), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.5), TX(260), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t115944, NM(271), SITE(76541), t115945, uint32_t(4)); }); });
(void)({ const Value t115946 = P16_56147; ({ const Value t115947[] = {({ const Value t115948[] = {Value((num(w_56148) * 0.36)), Value((num(h4_56149) * 0.68)), Value(3.6), Value(5.0)}; call(G.ov_881, undefined, t115948, uint32_t(4)); }), TX(281), Value(0.6)}; invoke(t115946, NM(208), SITE(76542), t115947, uint32_t(3)); }); });
(void)({ const Value t115949 = P16_56147; ({ const Value t115950[] = {glue({TX(278), Value(((num(w_56148) / 2.0) - 2.4)), TX(6801), Value(((num(w_56148) / 2.0) + 2.4)), TX(6801), Value((num(w_56148) / 2.0)), TX(6802)}), ({ const Value t115951 = q2_56150; ({ const Value t115952[] = {Value(function(w8332, "", 1, {}, 2))}; invoke(t115951, NM(16), SITE(76543), t115952, uint32_t(1)); }); })}; invoke(t115949, NM(208), SITE(76544), t115950, uint32_t(2)); }); });
return undefined;
}
// pick2 28783
Value w8508(const Call& c) { (void)c;     Value list5_56761 = c[0]; Value r_56762 = c[1]; 
double a2_56763 = (num(r_56762) * num(({ const Value t117136 = list5_56761; ({ const Value t117137[] = {Value(function(w8509, "", 2, {}, 2)), Value(0.0)}; invoke(t117136, NM(475), SITE(77144), t117137, uint32_t(2)); }); })));
for (Walk t117138(list5_56761); t117138.next();) { Value e_56766 = t117138.now();
if (((a2_56763 = ({ double t117139 = a2_56763; (t117139 - num(element(e_56766, 1.0))); })) <= 0.0)) {
return e_56766;
}
}
return element(list5_56761, 0.0);
}
// wait 28828
Value w8517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_56776 = c[0]; 
return Value(({ Value t117165 = get(q2_56776, NM(1588), SITE(77167)); (num(t117165) - ({ double t117164 = (num(({ const Value t117162 = get(q2_56776, NM(2514), SITE(77168)); truthy(t117162) ? t117162 : get(q2_56776, NM(1588), SITE(77169)); })) * 0.9); (t117164 * std::log((1.0 - (0.97 * num(({ const Value t117163 = self; invoke(t117163, NM(1308), SITE(77170), nullptr, uint32_t(0)); })))))); })); }));
}
// function 29548
Value w8569(const Call& c) { (void)c;   const Value prep_57006 = c.fn->held_()[0]; const Value L3_56997 = c.fn->held_()[1]; const Value V5_56991 = c.fn->held_()[2]; const Value moto2_56988 = c.fn->held_()[3];  Value o2_57008 = c[0]; 
(void)({ const Value t117831[] = {o2_57008}; call(prep_57006, undefined, t117831, uint32_t(1)); });
(void)({ const Value t117832 = L3_56997; set(o2_57008, NM(175), t117832, SITE(77873)); t117832; });
(void)({ const double t117833 = 1200.0; set(o2_57008, NM(368), Value(t117833), SITE(77874)); t117833; });
(void)({ const double t117834 = 9.0; set(o2_57008, NM(516), Value(t117834), SITE(77875)); t117834; });
(void)({ const double t117835 = 9.0; set(o2_57008, NM(599), Value(t117835), SITE(77876)); t117835; });
(void)({ const Value t117837 = ({ const Value t117836 = V5_56991; set(o2_57008, NM(118), t117836, SITE(77877)); t117836; }); set(o2_57008, NM(504), t117837, SITE(77878)); t117837; });
(void)({ const double t117838 = 7.5; set(o2_57008, NM(123), Value(t117838), SITE(77879)); t117838; });
(void)({ const bool t117839 = !truthy(moto2_56988); set(o2_57008, NM(2796), Value(t117839), SITE(77880)); t117839; });
(void)({ const double t117840 = 3.4; set(o2_57008, NM(2797), Value(t117840), SITE(77881)); t117840; });
(void)({ const double t117841 = 3.4; set(o2_57008, NM(764), Value(t117841), SITE(77882)); t117841; });
(void)({ const double t117842 = 0.4; set(o2_57008, NM(335), Value(t117842), SITE(77883)); t117842; });
(void)({ const double t117843 = Jmax(num(get(o2_57008, NM(13), SITE(77884))), 72.0); set(o2_57008, NM(13), Value(t117843), SITE(77885)); t117843; });
(void)({ const double t117844 = Jmax(num(get(o2_57008, NM(759), SITE(77886))), 190.0); set(o2_57008, NM(759), Value(t117844), SITE(77887)); t117844; });
return undefined;
}
// run 29589
Value w8573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57014 = c[0]; Value s2_57015 = c[1]; Value v_57016 = c[2]; 
Value T5_57017 = get(self, NM(566), SITE(77903)); Value c2_57018 = get(self, NM(2791), SITE(77904));
(void)({ const Value t117858 = c2_57018; const Value t117860 = get(t117858, NM(160), SITE(77905)); const Value t117861 = add(t117860, dt_57014); set(t117858, NM(160), t117861, SITE(77906)); t117861; });
(void)({ const Value t117864 = ({ const Value t117862 = get(c2_57018, NM(210), SITE(77907)); ({ const Value t117863[] = {Value(function(w8574, "", 1, {T5_57017}, 2))}; invoke(t117862, NM(53), SITE(77908), t117863, uint32_t(1)); }); }); set(c2_57018, NM(210), t117864, SITE(77909)); t117864; });
Value cops_57019 = ({ const Value t117865 = get(c2_57018, NM(210), SITE(77910)); ({ const Value t117866[] = {Value(function(w8575, "", 1, {}, 2))}; invoke(t117865, NM(53), SITE(77911), t117866, uint32_t(1)); }); }); Value last4_57020 = ({ Value t117867 = get(c2_57018, NM(210), SITE(77912)); element(t117867, (num(lengthOf(get(c2_57018, NM(210), SITE(77913)), SITE(77914))) - 1.0)); });
if (!truthy(lengthOf(cops_57019, SITE(77915)))) {
{
(void)({ const Value t117868 = null; set(self, NM(2791), t117868, SITE(77916)); t117868; });
return undefined;
}
}
for (Walk t117869(get(T5_57017, NM(210), SITE(77917))); t117869.next();) { Value o_57024 = t117869.now();
if (((({ Value t117870 = get(o_57024, NM(152), SITE(77918)); equal(t117870, get(c2_57018, NM(152), SITE(77919))); }) && !truthy(get(o_57024, NM(768), SITE(77920)))) && !truthy(get(o_57024, NM(557), SITE(77921))))) {
for (Walk t117871(get(c2_57018, NM(210), SITE(77922))); t117871.next();) { Value q2_57025 = t117871.now();
{
double x_57026 = ({ double t117873 = ({ Value t117872 = get(o_57024, NM(78), SITE(77923)); (num(t117872) - num(get(q2_57025, NM(78), SITE(77924)))); }); (t117873 * num(get(c2_57018, NM(152), SITE(77925)))); });
if (((x_57026 > (-14.0)) && (x_57026 < (num(get(q2_57025, NM(194), SITE(77926))) * 5.5)))) {
{
(void)({ const double t117875 = Jmax(num(({ const Value t117874 = get(o_57024, NM(2772), SITE(77927)); truthy(t117874) ? t117874 : Value(0.0); })), 0.8); set(o_57024, NM(2772), Value(t117875), SITE(77928)); t117875; });
break;
}
}
}
}
}
}

if (less(get(c2_57018, NM(152), SITE(77929)), Value(0.0), 0)) {
(void)f8576(get(c2_57018, NM(565), SITE(77930)), c2_57018);
}
if (less(get(c2_57018, NM(152), SITE(77931)), Value(0.0), 1)) {
{
Value tail3_57032 = ({ const Value t117876 = cops_57019; ({ const Value t117877[] = {Value(function(w8577, "", 1, {s2_57015}, 2))}; invoke(t117876, NM(386), SITE(77932), t117877, uint32_t(1)); }); });
(void)({ const Value t117878 = (truthy(tail3_57032) ? add(get(c2_57018, NM(1425), SITE(77933)), dt_57014) : Value(0.0)); set(c2_57018, NM(1425), t117878, SITE(77934)); t117878; });
if ((!truthy(get(c2_57018, NM(710), SITE(77935))) && (({ Value t117879 = add(v_57016, Value(7.0)); less(t117879, get(c2_57018, NM(13), SITE(77936)), 1); }) || ({ Value t117881 = get(c2_57018, NM(1425), SITE(77937)); less(t117881, Value((truthy(({ const Value t117880 = tail3_57032; !truthy(t117880) ? t117880 : Value(((num(get(tail3_57032, NM(194), SITE(77938))) - num(v_57016)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t117882 = true; set(c2_57018, NM(710), Value(t117882), SITE(77939)); t117882; });
}
if (truthy(get(c2_57018, NM(710), SITE(77940)))) {
for (Walk t117883(get(c2_57018, NM(210), SITE(77941))); t117883.next();) { Value o_57034 = t117883.now();
{
if (({ Value t117885 = get(o_57034, NM(78), SITE(77942)); less(t117885, Value(({ double t117884 = (num(s2_57015) - 9.0); (t117884 - (Jpow(Jmax(0.0, (num(get(o_57034, NM(194), SITE(77943))) - num(v_57016))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t117886 = 1.0; set(o_57034, NM(1073), Value(t117886), SITE(77944)); t117886; });
} else {
if (({ Value t117887 = get(o_57034, NM(78), SITE(77945)); less(t117887, Value((num(s2_57015) - 5.0)), 1); })) {
(void)({ const double t117888 = 0.0; set(o_57034, NM(1073), Value(t117888), SITE(77946)); t117888; });
}
}
}
}
}
if (!truthy(get(c2_57018, NM(710), SITE(77947)))) {
{
Value V5_57035 = ({ const Value t117889[] = {Value(({ Value t117890 = get(c2_57018, NM(565), SITE(77948)); Jmax(num(t117890), num(add(v_57016, Value(13.0)))); })), Value(25.0), get(c2_57018, NM(13), SITE(77949))}; call(G.clamp4_256, undefined, t117889, uint32_t(3)); });
for (Walk t117891(get(c2_57018, NM(210), SITE(77950))); t117891.next();) { Value o_57036 = t117891.now();
if ((({ Value t117892 = get(o_57036, NM(78), SITE(77951)); less(t117892, add(s2_57015, Value(60.0)), 0); }) && !truthy(get(o_57036, NM(746), SITE(77952))))) {
(void)({ const Value t117894 = ({ const Value t117893 = V5_57035; set(o_57036, NM(118), t117893, SITE(77953)); t117893; }); set(o_57036, NM(504), t117894, SITE(77954)); t117894; });
}
}
(void)f8576(V5_57035, c2_57018);
}
}
if (truthy(({ const Value t117896 = get(c2_57018, NM(710), SITE(77955)); !truthy(t117896) ? t117896 : Value(({ Value t117895 = get(last4_57020, NM(78), SITE(77956)); less(t117895, Value((num(s2_57015) - 420.0)), 0); })); }))) {
{
for (Walk t117897(get(c2_57018, NM(210), SITE(77957))); t117897.next();) { Value o_57037 = t117897.now();
if (truthy(get(o_57037, NM(1073), SITE(77958)))) {
(void)({ const double t117898 = 0.0; set(o_57037, NM(368), Value(t117898), SITE(77959)); t117898; });
}
}
}
}
if (truthy(({ const Value t117904 = ({ const Value t117899 = get(c2_57018, NM(210), SITE(77960)); ({ const Value t117900[] = {Value(function(w8578, "", 1, {s2_57015}, 2))}; invoke(t117899, NM(336), SITE(77961), t117900, uint32_t(1)); }); }); truthy(t117904) ? t117904 : ({ const bool t117903 = less(get(c2_57018, NM(160), SITE(77962)), Value(240.0), 1); !t117903 ? Value(t117903) : ({ const Value t117901 = get(c2_57018, NM(210), SITE(77963)); ({ const Value t117902[] = {Value(function(w8579, "", 1, {s2_57015}, 2))}; invoke(t117901, NM(336), SITE(77964), t117902, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t117906 = ({ const Value t117905 = self; invoke(t117905, NM(1308), SITE(77965), nullptr, uint32_t(0)); }); less(t117906, get(get(get(T5_57017, NM(566), SITE(77966)), NM(2791), SITE(77967)), NM(76), SITE(77968)), 0); })) {
(void)({ const Value t117907 = self; ({ const Value t117908[] = {s2_57015, v_57016, c2_57018}; invoke(t117907, NM(479), SITE(77969), t117908, uint32_t(3)); }); });
}
for (Walk t117909(get(c2_57018, NM(210), SITE(77970))); t117909.next();) { Value o_57040 = t117909.now();
{
Value i_57041 = ({ const Value t117910 = get(T5_57017, NM(210), SITE(77971)); ({ const Value t117911[] = {o_57040}; invoke(t117910, NM(388), SITE(77972), t117911, uint32_t(1)); }); });
if ((less(i_57041, Value(0.0), 3) && ({ Value t117912 = get(o_57040, NM(78), SITE(77973)); less(t117912, add(s2_57015, Value(200.0)), 1); }))) {
(void)({ const Value t117913 = get(T5_57017, NM(210), SITE(77974)); ({ const Value t117914[] = {i_57041, Value(1.0)}; invoke(t117913, NM(349), SITE(77975), t117914, uint32_t(2)); }); });
}
}
}
(void)({ const Value t117915 = null; set(self, NM(2791), t117915, SITE(77976)); t117915; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t117916 = get(c2_57018, NM(210), SITE(77977)); ({ const Value t117917[] = {Value(function(w8580, "", 1, {s2_57015}, 2))}; invoke(t117916, NM(336), SITE(77978), t117917, uint32_t(1)); }); }))) {
{
for (Walk t117918(get(c2_57018, NM(210), SITE(77979))); t117918.next();) { Value o_57043 = t117918.now();
{
Value i_57044 = ({ const Value t117919 = get(T5_57017, NM(210), SITE(77980)); ({ const Value t117920[] = {o_57043}; invoke(t117919, NM(388), SITE(77981), t117920, uint32_t(1)); }); });
if (less(i_57044, Value(0.0), 3)) {
(void)({ const Value t117921 = get(T5_57017, NM(210), SITE(77982)); ({ const Value t117922[] = {i_57044, Value(1.0)}; invoke(t117921, NM(349), SITE(77983), t117922, uint32_t(2)); }); });
}
}
}
(void)({ const Value t117923 = null; set(self, NM(2791), t117923, SITE(77984)); t117923; });
}
}
}
return undefined;
}
// slide 30467
Value w8658(const Call& c) { (void)c;     Value o_57446 = c[0]; 
return Value(Jmin(1.25, ({ Value t118982 = get(o_57446, NM(194), SITE(79130)); (num(t118982) * (less(get(o_57446, NM(59), SITE(79132)), Value(5.6), 1) ? Jmax(0.045, (0.6 / num(get(o_57446, NM(59), SITE(79131))))) : 0.107)); })));
}
// at15 30695
Value f8692(Value k_57637, Value L3_57630, Value o_57617, Value m3_57632, Value e_57625, Value W9_57620) { 
return ({ Arr* t119322 = array(2); spread(t119322, L3_57630); t119322->push(({ Obj* t119323 = object(4); t119323->put(NM(730), o_57617); copyInto(t119323, ({ const Value t119324[] = {k_57637}; call(m3_57632, undefined, t119324, uint32_t(1)); })); t119323->put(NM(1178), get(e_57625, NM(1178), SITE(79404))); t119323->put(NM(1179), W9_57620); Value{t119323}; })); Value{t119322}; });
}
// nerve 31033
Value w8723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57796 = c[0]; 
return ({ const Value t119745 = o_57796; Value t119744 = get(t119745, NM(2847), SITE(79836)); if (t119744.none()) { t119744 = Value((0.04 + (0.34 * num(({ const Value t119746 = get(self, NM(566), SITE(79838)); invoke(t119746, NM(1308), SITE(79839), nullptr, uint32_t(0)); }))))); set(t119745, NM(2847), t119744, SITE(79837)); } t119744; });
}
// way_ 31141
Value w8732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57851 = c[0]; Value t_57852 = c[1]; Value me_57853 = c[2]; Value W9_57854 = c[3]; Value ask2_57855 = c[4]; 
Value S37_57856 = get(self, NM(769), SITE(80038)); Value l_57857 = ({ const Value t119912 = S37_57856; ({ const Value t119913[] = {o_57851, t_57852, me_57853, W9_57854}; invoke(t119912, NM(75), SITE(80039), t119913, uint32_t(4)); }); }); Value a2_57858 = ({ const Value t119914 = S37_57856; ({ const Value t119915[] = {o_57851, t_57852, me_57853, W9_57854, l_57857}; invoke(t119914, NM(386), SITE(80040), t119915, uint32_t(5)); }); });
if (truthy(({ const Value t119916 = a2_57858; !truthy(t119916) ? t119916 : Value(!truthy(get(a2_57858, NM(2836), SITE(80041)))); }))) {
return a2_57858;
}
if (truthy(ask2_57855)) {
return ({ const Value t119919 = a2_57858; truthy(t119919) ? t119919 : ({ const Value t119917 = S37_57856; ({ const Value t119918[] = {o_57851, t_57852, me_57853, W9_57854, l_57857}; invoke(t119917, NM(60), SITE(80042), t119918, uint32_t(5)); }); }); });
}
Value c2_57859 = ({ const bool t119922 = less(t_57852, Value(1.6), 0); !t119922 ? Value(t119922) : ({ const Value t119920 = S37_57856; ({ const Value t119921[] = {o_57851, t_57852, me_57853, W9_57854}; invoke(t119920, NM(2852), SITE(80043), t119921, uint32_t(4)); }); }); });
return ({ const Value t119935 = ({ const Value t119934 = ({ const Value t119930 = ({ const Value t119927 = ({ const Value t119923 = c2_57859; truthy(t119923) ? t119923 : a2_57858; }); truthy(t119927) ? t119927 : ({ const bool t119926 = less(t_57852, Value(1.6), 0); !t119926 ? Value(t119926) : ({ const Value t119924 = S37_57856; ({ const Value t119925[] = {o_57851, t_57852, me_57853, W9_57854}; invoke(t119924, NM(621), SITE(80044), t119925, uint32_t(4)); }); }); }); }); truthy(t119930) ? t119930 : ({ const Value t119928 = S37_57856; ({ const Value t119929[] = {o_57851, t_57852, me_57853, W9_57854, l_57857}; invoke(t119928, NM(60), SITE(80045), t119929, uint32_t(5)); }); }); }); truthy(t119934) ? t119934 : ({ const bool t119933 = less(t_57852, Value(1.6), 0); !t119933 ? Value(t119933) : ({ const Value t119931 = S37_57856; ({ const Value t119932[] = {o_57851, t_57852, me_57853, W9_57854, Value(true)}; invoke(t119931, NM(621), SITE(80046), t119932, uint32_t(5)); }); }); }); }); truthy(t119935) ? t119935 : null; });
}
// often 31561
Value w8758(const Call& c) { Globals& G = *now_; (void)c;     Value k_58051 = c[0]; Value id_58052 = c[1]; Value now4_58053 = c[2]; 
return (truthy(({ const Value t120575 = G.FARM2_1176; ({ const Value t120576[] = {k_58051}; invoke(t120575, NM(58), SITE(80735), t120576, uint32_t(1)); }); })) ? ({ const Value t120574[] = {id_58052, now4_58053}; call(G.fieldwork_1179, undefined, t120574, uint32_t(2)); }) : Value(1.0));
}
// engine 33162
Value w8863(const Call& c) { Globals& G = *now_; (void)c;     Value t_58638 = c[0]; 
return made(SHAPE(1450), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t122625[] = {Value((num(t_58638) * 4.0))}; call(G.sin2_1211, undefined, t122625, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t122626[] = {Value((num(t_58638) * 5.0))}; call(G.sin2_1211, undefined, t122626, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t122627[] = {Value((num(t_58638) * 1.4))}; call(G.sin2_1211, undefined, t122627, uint32_t(1)); })))))});
}
// sittalk 33185
Value w8873(const Call& c) { Globals& G = *now_; (void)c;     Value t_58652 = c[0]; 
return made(SHAPE(1453), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t122644[] = {Value((num(t_58652) * 2.2))}; call(G.sin2_1211, undefined, t122644, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t122645[] = {Value((num(t_58652) * 3.0))}; call(G.sin2_1211, undefined, t122645, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t122646[] = {Value((num(t_58652) * 2.0))}; call(G.sin2_1211, undefined, t122646, uint32_t(1)); }))))});
}
// ready2 36954
Value w9014(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58987 = c[0]; 
if (!truthy(get(q2_58987, NM(1254), SITE(83251)))) {
{
for (Walk t123193(listed({TX(264), TX(867), TX(346), TX(6948), TX(6949), TX(665)})); t123193.next();) { Value k_58988 = t123193.now();
if (equal(Value(kindOf(element(q2_58987, k_58988))), TX(130))) {
{
if (equal(k_58988, TX(867))) {
{
(void)({ const Value t123194 = element(q2_58987, k_58988); set(q2_58987, NM(996), t123194, SITE(83252)); t123194; });
if (truthy(({ const Value t123196 = ({ const Value t123195 = get(q2_58987, NM(919), SITE(83253)); !truthy(t123195) ? t123195 : get(q2_58987, NM(259), SITE(83254)); }); !truthy(t123196) ? t123196 : get(q2_58987, NM(107), SITE(83255)); }))) {
(void)({ const Value t123198 = ({ const Value t123197[] = {q2_58987}; call(G.reach2_1320, undefined, t123197, uint32_t(1)); }); set(q2_58987, NM(993), t123198, SITE(83256)); t123198; });
}
}
}
if (equal(k_58988, TX(264))) {
(void)({ const Value t123200 = ({ const Value t123199[] = {element(q2_58987, k_58988), get(q2_58987, NM(460), SITE(83257))}; call(G.ridge_1321, undefined, t123199, uint32_t(2)); }); set(q2_58987, NM(657), t123200, SITE(83258)); t123200; });
}
(void)({ const Value t123202 = ({ const Value t123201[] = {element(q2_58987, k_58988)}; call(G.P8_1316, undefined, t123201, uint32_t(1)); }); put(q2_58987, k_58988, t123202); t123202; });
}
}
}
(void)({ const bool t123203 = true; set(q2_58987, NM(1254), Value(t123203), SITE(83259)); t123203; });
}
}
return q2_58987;
}
// function 36972
Value w9017(const Call& c) { (void)c;     Value p_58998 = c[0]; 
return element(p_58998, 1.0);
}
// colour 37296
Value w9028(const Call& c) { (void)c;     Value q2_59042 = c[0]; 
return ({ const Value t123302 = ({ const Value t123301 = ({ const Value t123300 = ({ const Value t123299 = ({ const Value t123297 = global(NM(181), SITE(83325)); ({ const Value t123298[] = {q2_59042}; invoke(t123297, NM(1506), SITE(83326), t123298, uint32_t(1)); }); }); !truthy(t123299) ? t123299 : Value(equal(lengthOf(q2_59042, SITE(83327)), Value(3.0))); }); !truthy(t123300) ? t123300 : Value(equal(Value(kindOf(element(q2_59042, 0.0))), TX(1856))); }); !truthy(t123301) ? t123301 : Value(equal(Value(kindOf(element(q2_59042, 1.0))), TX(1856))); }); !truthy(t123302) ? t123302 : Value(equal(Value(kindOf(element(q2_59042, 2.0))), TX(1856))); });
}
// park 39370
Value w9215(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_59832 = get(self, NM(148), SITE(84810)); Value land2_59833 = get(get(get(self, NM(4), SITE(84811)), NM(79), SITE(84812)), NM(751), SITE(84813)); Value R5_59834 = ({ const Value t125582 = ({ Value t125581 = G.PARKED_1457; element(t125581, get(get(get(self, NM(4), SITE(84814)), NM(79), SITE(84815)), NM(50), SITE(84816))); }); truthy(t125582) ? t125582 : get(G.PARKED_1457, NM(721), SITE(84817)); }); Value c2_59835 = get(land2_59833, NM(302), SITE(84818));
(void)({ const Value t125584 = self; Value t125583 = get(t125584, NM(581), SITE(84819)); if (!truthy(t125583)) { t125583 = made(SHAPE(424), {Value(0.0)}); set(t125584, NM(581), t125583, SITE(84820)); } t125583; });
for (Walk t125585(listed({listed({element(R5_59834, 0.0), Value(23.0), Value(0.8)}), listed({element(R5_59834, 1.0), Value((-26.0)), Value(0.55)})})); t125585.next();) { const Value t125586 = listOf(t125585.now()); Value l_59836 = element(t125586, 0.0); Value at15_59837 = element(t125586, 1.0); Value odds_59838 = element(t125586, 2.0);
{
if (less(({ const Value t125587 = self; invoke(t125587, NM(165), SITE(84821), nullptr, uint32_t(0)); }), odds_59838, 1)) {
continue;
}
Value k_59839 = element(l_59836, double(i32(({ Value t125589 = ({ const Value t125588 = self; invoke(t125588, NM(165), SITE(84822), nullptr, uint32_t(0)); }); (num(t125589) * num(lengthOf(l_59836, SITE(84823)))); })) | i32(0.0))); Value rear2_59840 = (equal(k_59839, TX(159)) ? ({ Value t125592 = G.HAULS_1458; element(t125592, double(i32(({ Value t125591 = ({ const Value t125590 = self; invoke(t125590, NM(165), SITE(84824), nullptr, uint32_t(0)); }); (num(t125591) * num(lengthOf(G.HAULS_1458, SITE(84825)))); })) | i32(0.0))); }) : TX(2)); Value len2_59841 = get(f705(k_59839, rear2_59840), NM(59), SITE(84826)); Value g_59842 = made(SHAPE(1503), {TX(480), get(G.YARD_1367, NM(566), SITE(84827)), Value(0.0), Value((-2.0)), k_59839, rear2_59840, Value(1.0), len2_59841, ({ Value t125593 = add(get(i_59832, NM(78), SITE(84828)), at15_59837); add(t125593, Value((less(at15_59837, Value(0.0), 1) ? ((num(len2_59841) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_59835, double(i32(({ Value t125595 = ({ const Value t125594 = self; invoke(t125594, NM(165), SITE(84829), nullptr, uint32_t(0)); }); (num(t125595) * num(lengthOf(c2_59835, SITE(84830)))); })) | i32(0.0))), TX(2505), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t125596 = self; invoke(t125596, NM(165), SITE(84831), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t125597 = get(g_59842, NM(1061), SITE(84832)); set(g_59842, NM(78), t125597, SITE(84833)); t125597; });
Value L3_59843 = (equal(Value(kindOf(get(land2_59833, NM(1478), SITE(84837)))), TX(143)) ? ({ const Value t125598 = land2_59833; ({ const Value t125599[] = {k_59839, get(self, NM(581), SITE(84834))}; invoke(t125598, NM(1478), SITE(84835), t125599, uint32_t(2)); }); }) : ({ Value t125601; t125601 = ({ const Value t125602 = get(land2_59833, NM(1478), SITE(84836)); if (t125602.none()) goto L125600; element(t125602, k_59839); }); L125600: t125601; }));
if (truthy(({ const Value t125605 = L3_59843; !truthy(t125605) ? t125605 : Value(({ Value t125604 = ({ const Value t125603 = self; invoke(t125603, NM(165), SITE(84838), nullptr, uint32_t(0)); }); less(t125604, element(L3_59843, 1.0), 0); })); }))) {
(void)({ const Value t125608 = element(({ const Value t125606[] = {element(L3_59843, 0.0), ({ const Value t125607 = self; invoke(t125607, NM(165), SITE(84839), nullptr, uint32_t(0)); })}; call(G.pick2_1068, undefined, t125606, uint32_t(2)); }), 0.0); set(g_59842, NM(742), t125608, SITE(84840)); t125608; });
}
(void)({ const Value t125609 = get(self, NM(210), SITE(84841)); ({ const Value t125610[] = {g_59842}; invoke(t125609, NM(2), SITE(84842), t125610, uint32_t(1)); }); });
}
}
return undefined;
}
// function 39401
Value w9230(const Call& c) { (void)c;   const Value i_59876 = c.fn->held_()[0];  Value g2_59887 = c[0]; 
return Value((equal(get(g2_59887, NM(553), SITE(84964)), TX(1456)) && (std::fabs(({ Value t125746 = get(g2_59887, NM(78), SITE(84965)); (num(t125746) - num(get(i_59876, NM(78), SITE(84966)))); })) < 60.0)));
}
// oddPet 40184
Value w9284(const Call& c) { (void)c;     Value kind3_60109 = c[0]; Value t126643 = c[1]; if (t126643.undef()) t126643 = Value(object()); Value o_60110 = t126643; 
return Value(function(w9285, "", 1, {o_60110, kind3_60109}, 0));
}
// ends 42792
Value w9317(const Call& c) { (void)c;     Value S37_60190 = c[0]; Value g_60191 = c[1]; 
return listed({Value(({ double t126995 = ({ Value t126994 = get(g_60191, NM(78), SITE(86072)); (num(t126994) - num(get(get(S37_60190, NM(1074), SITE(86073)), NM(78), SITE(86074)))); }); (t126995 - (num(get(g_60191, NM(59), SITE(86075))) / 2.0)); })), Value(({ double t126997 = ({ Value t126996 = get(g_60191, NM(78), SITE(86076)); (num(t126996) - num(get(get(S37_60190, NM(1074), SITE(86077)), NM(78), SITE(86078)))); }); (t126997 + (num(get(g_60191, NM(59), SITE(86079))) / 2.0)); })), Value((30.0 - num(get(g_60191, NM(710), SITE(86080)))))});
}
// function 43398
Value w9319(const Call& c) { (void)c;   const Value S37_60192 = c.fn->held_()[0]; const Value who3_60193 = c.fn->held_()[1]; const Value from3_60195 = c.fn->held_()[2]; const Value gap3_60196 = c.fn->held_()[3];  Value __60197 = c[0]; Value i_60198 = c[1]; 
Value a2_60199 = ({ const Value t127002 = S37_60192; ({ const Value t127003[] = {(truthy(({ const Value t127006 = global(NM(181), SITE(86084)); ({ const Value t127007[] = {who3_60193}; invoke(t127006, NM(1506), SITE(86085), t127007, uint32_t(1)); }); })) ? ({ const Value t127004 = S37_60192; ({ const Value t127005[] = {who3_60193}; invoke(t127004, NM(1066), SITE(86083), t127005, uint32_t(1)); }); }) : who3_60193), from3_60195}; invoke(t127002, NM(1067), SITE(86086), t127003, uint32_t(2)); }); });
(void)({ const Value t127008 = ({ 0.0; undefined; }); set(a2_60199, NM(58), t127008, SITE(86087)); t127008; });
(void)({ const Value t127009 = a2_60199; const Value t127011 = get(t127009, NM(7), SITE(86088)); const double t127012 = (num(t127011) - ((num(get(a2_60199, NM(152), SITE(86089))) * num(i_60198)) * num(gap3_60196))); set(t127009, NM(7), Value(t127012), SITE(86090)); t127012; });
return a2_60199;
}
// function 45903
Value w9434(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_60540 = c[0]; 
return Value((((((!equal(b_60540, self) && !truthy(get(b_60540, NM(1081), SITE(87691)))) && !truthy(get(b_60540, NM(1073), SITE(87692)))) && !equal(get(b_60540, NM(1101), SITE(87693)), self)) && less(({ const Value t129245[] = {Value(({ Value t129246 = get(b_60540, NM(7), SITE(87694)); (num(t129246) - num(get(self, NM(7), SITE(87695)))); }))}; call(G.abs7_1551, undefined, t129245, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t129247[] = {Value(({ Value t129248 = get(b_60540, NM(146), SITE(87696)); (num(t129248) - num(get(self, NM(146), SITE(87697)))); }))}; call(G.abs7_1551, undefined, t129247, uint32_t(1)); }), Value(0.3), 0)));
}
// disc 47021
Value w9601(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_61074 = c.fn->held_()[0]; const Value X_61076 = c.fn->held_()[1]; const Value Y_61077 = c.fn->held_()[2]; const Value m3_61072 = c.fn->held_()[3]; const Value line9_61073 = c.fn->held_()[4]; const Value x_61070 = c.fn->held_()[5]; const Value d_61075 = c.fn->held_()[6]; const Value y_61071 = c.fn->held_()[7];  Value u_61092 = c[0]; Value v_61093 = c[1]; Value r_61094 = c[2]; Value col_61095 = c[3]; Value t130855 = c[4]; if (t130855.undef()) t130855 = Value(true); Value ink2_61096 = t130855; 
(void)({ const Value t130856 = c2_61074; invoke(t130856, NM(186), SITE(89170), nullptr, uint32_t(0)); });
(void)({ const Value t130857 = c2_61074; ({ const Value t130858[] = {f9596(u_61092, x_61070, m3_61072, d_61075), Value(f9597(v_61093, y_61071, m3_61072)), Value((num(r_61094) * num(m3_61072))), Value(0.0), Value(G.TAU20_1554)}; invoke(t130857, NM(202), SITE(89171), t130858, uint32_t(5)); }); });
(void)({ const Value t130859 = col_61095; set(c2_61074, NM(27), t130859, SITE(89172)); t130859; });
(void)({ const Value t130860 = c2_61074; invoke(t130860, NM(188), SITE(89173), nullptr, uint32_t(0)); });
if (truthy(ink2_61096)) {
{
(void)({ const Value t130861 = line9_61073; set(c2_61074, NM(185), t130861, SITE(89174)); t130861; });
(void)({ const double t130862 = 0.8; set(c2_61074, NM(189), Value(t130862), SITE(89175)); t130862; });
(void)({ const Value t130863 = c2_61074; invoke(t130863, NM(190), SITE(89176), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// case 47185
Value w9628(const Call& c) { Globals& G = *now_; (void)c;     Value K_61305 = c[0]; Value a2_61306 = c[1]; Value x_61307 = c[2]; Value y_61308 = c[3]; Value m3_61309 = c[4]; Value t_61310 = c[5]; Value line9_61311 = c[6]; 
return ({ const Value t131124 = ({ const Value t131123[] = {K_61305, a2_61306, x_61307, y_61308, m3_61309, line9_61311}; call(G.pen2_1573, undefined, t131123, uint32_t(6)); }); ({ const Value t131125[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t131126[] = {({ const Value t131127 = get(a2_61306, NM(177), SITE(89287)); truthy(t131127) ? t131127 : TX(7073); })}; call(t_61310, undefined, t131126, uint32_t(1)); })}; invoke(t131124, NM(84), SITE(89288), t131125, uint32_t(5)); }); });
}
// box 47186
Value w9629(const Call& c) { Globals& G = *now_; (void)c;     Value K_61312 = c[0]; Value a2_61313 = c[1]; Value x_61314 = c[2]; Value y_61315 = c[3]; Value m3_61316 = c[4]; Value t_61317 = c[5]; Value line9_61318 = c[6]; 
return ({ const Value t131129 = ({ const Value t131128[] = {K_61312, a2_61313, x_61314, y_61315, m3_61316, line9_61318}; call(G.pen2_1573, undefined, t131128, uint32_t(6)); }); ({ const Value t131130[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t131131[] = {TX(776)}; call(t_61317, undefined, t131131, uint32_t(1)); })}; invoke(t131129, NM(84), SITE(89289), t131130, uint32_t(5)); }); });
}
// things 49188
Value w9808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61949 = c[0]; 
Value k_61950 = ({ const Value t132608[] = {Value((num(s2_61949) / 1000.0))}; call(G.floor4_1618, undefined, t132608, uint32_t(1)); });
return ({ const Value t132609 = self; ({ const Value t132610[] = {get(self, NM(2583), SITE(90429)), k_61950, Value(function(w9809, "", 0, {k_61950, self}, 2)), Value(40.0)}; invoke(t132609, NM(677), SITE(90430), t132610, uint32_t(4)); }); });
}
// function 49192
Value w9811(const Call& c) { (void)c;     Value i_61954 = c[0]; 
return Value(equal(get(i_61954, NM(57), SITE(90434)), TX(48)));
}
// marks 49273
Value w9839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_62047 = c[0]; 
return ({ const Value t132789 = self; ({ const Value t132790[] = {get(self, NM(1341), SITE(90544)), j_62047, Value(function(w9840, "", 0, {j_62047, self}, 2)), Value(160.0)}; invoke(t132789, NM(677), SITE(90545), t132790, uint32_t(4)); }); });
}
// function 49522
Value w9884(const Call& c) { Globals& G = *now_; (void)c;   const Value X_62338 = c.fn->held_()[0]; const Value l_62339 = c.fn->held_()[1];  Value i_62351 = c[0]; 
return Value((({ Value t133334 = add(X_62338, l_62339); less(t133334, Value((({ Value t133333 = get(i_62351, NM(78), SITE(90722)); (num(t133333) - num(get(G.STOP_832, NM(139), SITE(90723)))); }) - 28.0)), 1); }) && less(X_62338, add(({ Value t133335 = get(i_62351, NM(78), SITE(90724)); add(t133335, get(G.STOP_832, NM(139), SITE(90725))); }), Value(28.0)), 0)));
}
// q2 49657
double f9916(double a2_62486, double b_62487, double dx_62488, double dy_62489, double j_62480, Value P16_62472, double i_62479, Value g_62474) { 
double o_62490 = (({ double t133576 = (Jmod((j_62480 + b_62487), num(P16_62472)) * num(P16_62472)); (t133576 + Jmod((i_62479 + a2_62486), num(P16_62472))); }) * 2.0);
return ({ double t133577 = (num(element(g_62474, o_62490)) * dx_62488); (t133577 + (num(element(g_62474, (o_62490 + 1.0))) * dy_62489)); });
}
// function 50236
Value w9966(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_62983 = c.fn->held_()[0]; const Value s1_62984 = c.fn->held_()[1]; const Value ph_62982 = c.fn->held_()[2];  Value U2_62985 = c[0]; Value Z6_62986 = c[1]; Value lod_62987 = c[2]; 
Value m3_62988 = ({ const Value t134205[] = {add(Value((num(U2_62985) * 0.034)), s0_62983), ({ Value t134206 = add(Value((num(Z6_62986) * 0.05)), s1_62984); add(t134206, Value((num(ph_62982) * 0.004))); })}; call(G.fb_1651, undefined, t134205, uint32_t(2)); }); Value n3_62989 = ({ const Value t134207[] = {({ Value t134208 = add(Value((num(U2_62985) * 0.1)), s1_62984); add(t134208, Value((0.1 * num(m3_62988)))); }), Value((num(Z6_62986) * 0.15))}; call(G.fb_1651, undefined, t134207, uint32_t(2)); }); Value f3_62990 = ({ const Value t134209[] = {Value(({ double t134210 = (num(U2_62985) * 0.27); (t134210 + (0.1 * num(n3_62989))); })), add(Value((num(Z6_62986) * 0.4)), s0_62983)}; call(G.fb_1651, undefined, t134209, uint32_t(2)); });
(void)(G.A_1653 = ({ const Value t134211[] = {Value((0.95 + (0.25 * num(m3_62988))))}; call(G.clamp4_256, undefined, t134211, uint32_t(1)); }));
(void)(G.H2_1654 = Value(0.0));
(void)(G.O_1655 = ({ const Value t134212[] = {Value(({ double t134214 = (0.52 + (0.75 * num(m3_62988))); (t134214 + (({ double t134213 = (0.42 * num(n3_62989)); (t134213 + (0.26 * num(f3_62990))); }) * num(lod_62987))); }))}; call(G.clamp4_256, undefined, t134212, uint32_t(1)); }));
return undefined;
}
// fly 52351
Value w10081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63577 = c[0]; Value e_63578 = c[1]; 
Value R5_63579 = ({ Value t136003 = G.RATES2_1759; element(t136003, get(e_63578, NM(87), SITE(92488))); }); const Value t136004 = K_63577; needObject(t136004); Value c2_63580 = get(t136004, NM(167), SITE(92489)); double m3_63581 = ({ Value t136006 = get(K_63577, NM(208), SITE(92490)); (num(t136006) / num(({ Value t136005 = get(e_63578, NM(146), SITE(92491)); add(t136005, get(K_63577, NM(319), SITE(92492))); }))); }); Value t_63582 = get(e_63578, NM(160), SITE(92493)); Value x_63583 = ({ const Value t136007 = K_63577; ({ const Value t136008[] = {get(e_63578, NM(122), SITE(92494)), get(e_63578, NM(146), SITE(92495))}; invoke(t136007, NM(328), SITE(92496), t136008, uint32_t(2)); }); }); double hop2_63584 = (truthy(get(R5_63579, NM(971), SITE(92502))) ? ({ double t136010 = std::fabs(std::sin(num(({ double t136009 = (num(t_63582) * 2.6); add(Value(t136009), get(e_63578, NM(50), SITE(92497))); })))); (t136010 * num(get(R5_63579, NM(971), SITE(92498)))); }) : ({ double t136014 = ({ Value t136012 = get(e_63578, NM(209), SITE(92499)); (num(t136012) * (0.8 + (0.35 * num(({ const Value t136011[] = {get(e_63578, NM(50), SITE(92500)), Value(5.0), Value((num(t_63582) * 0.5))}; call(G.noise_261, undefined, t136011, uint32_t(3)); }))))); }); (t136014 + (0.5 * std::sin(num(({ double t136013 = (num(t_63582) * 1.4); add(Value(t136013), get(e_63578, NM(50), SITE(92501))); }))))); }));
if ((less(x_63583, Value((num(get(get(K_63577, NM(84), SITE(92503)), NM(7), SITE(92504))) - (6.0 * m3_63581))), 0) || less(x_63583, add(get(K_63577, NM(332), SITE(92505)), Value((6.0 * m3_63581))), 1))) {
return undefined;
}
Value y_63585 = ({ const Value t136015 = K_63577; ({ const Value t136016[] = {add(({ const Value t136017 = self; ({ const Value t136018[] = {K_63577, get(e_63578, NM(122), SITE(92506)), get(e_63578, NM(146), SITE(92507))}; invoke(t136017, NM(397), SITE(92508), t136018, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_63584))), get(e_63578, NM(146), SITE(92509))}; invoke(t136015, NM(329), SITE(92510), t136016, uint32_t(2)); }); }); Value P16_63586 = Value(function(w10082, "P16", 1, {K_63577, e_63578, self}, 2)); Value ink2_63587 = get(K_63577, NM(274), SITE(92511));
if (equal(get(e_63578, NM(87), SITE(92512)), TX(891))) {
{
(void)({ const Value t136020 = ({ const Value t136019[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P16_63586, undefined, t136019, uint32_t(1)); }); set(c2_63580, NM(185), t136020, SITE(92513)); t136020; });
(void)({ const double t136021 = 1.5; set(c2_63580, NM(189), Value(t136021), SITE(92514)); t136021; });
(void)({ const Value t136022 = c2_63580; invoke(t136022, NM(186), SITE(92515), nullptr, uint32_t(0)); });
(void)({ const Value t136023 = K_63577; ({ const Value t136024[] = {c2_63580, x_63583, y_63585, Value(Jmax(4.0, (0.7 * m3_63581))), Value((num(t_63582) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_63582) * 3.0)))), Value(1.0)}; invoke(t136023, NM(1523), SITE(92516), t136024, uint32_t(8)); }); });
(void)({ const Value t136025 = c2_63580; invoke(t136025, NM(190), SITE(92517), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_63578, NM(87), SITE(92518)), TX(798))) {
{
(void)({ const Value t136026 = c2_63580; invoke(t136026, NM(35), SITE(92519), nullptr, uint32_t(0)); });
(void)({ const Value t136027 = c2_63580; ({ const Value t136028[] = {x_63583, y_63585}; invoke(t136027, NM(207), SITE(92520), t136028, uint32_t(2)); }); });
(void)({ const Value t136029 = c2_63580; ({ const Value t136030[] = {Value(({ double t136032 = (0.22 * std::sin(num(({ double t136031 = (num(t_63582) * 0.7); add(Value(t136031), get(e_63578, NM(50), SITE(92521))); })))); (t136032 + (0.1 * std::sin((num(t_63582) * 1.9)))); }))}; invoke(t136029, NM(654), SITE(92522), t136030, uint32_t(1)); }); });
(void)({ const Value t136033 = K_63577; ({ const Value t136034[] = {c2_63580, TX(798), Value(0.0), Value((1.0 * m3_63581)), Value(m3_63581), made(SHAPE(1619), {Value((-num(get(e_63578, NM(804), SITE(92523))))), Value((std::sin((num(t_63582) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_63582) * 7.5))))), ({ const Value t136035[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P16_63586, undefined, t136035, uint32_t(1)); }), ({ const Value t136036[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P16_63586, undefined, t136036, uint32_t(1)); }), ({ const Value t136037[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P16_63586, undefined, t136037, uint32_t(1)); }), ({ const Value t136038[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P16_63586, undefined, t136038, uint32_t(1)); }), ({ const Value t136039[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P16_63586, undefined, t136039, uint32_t(1)); }), ink2_63587, Value((num(t_63582) * 1.6)), Value(0.8)})}; invoke(t136033, NM(1524), SITE(92524), t136034, uint32_t(6)); }); });
(void)({ const Value t136040 = c2_63580; invoke(t136040, NM(40), SITE(92525), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t136041 = c2_63580; invoke(t136041, NM(35), SITE(92526), nullptr, uint32_t(0)); });
(void)({ const Value t136042 = c2_63580; ({ const Value t136043[] = {x_63583, y_63585}; invoke(t136042, NM(207), SITE(92527), t136043, uint32_t(2)); }); });
{
Value b_63589 = ({ const Value t136045 = ({ Value t136044 = G.BIG3_1760; element(t136044, get(e_63578, NM(87), SITE(92528))); }); truthy(t136045) ? t136045 : Value(1.0); }); double M7_63590 = (m3_63581 * num(b_63589));
(void)({ const Value t136046 = c2_63580; ({ const Value t136047[] = {Value(M7_63590), Value((-M7_63590))}; invoke(t136046, NM(182), SITE(92529), t136047, uint32_t(2)); }); });
(void)({ const double t136048 = (Jmin(1.0, (M7_63590 / 22.0)) / M7_63590); set(c2_63580, NM(189), Value(t136048), SITE(92530)); t136048; });
}
(void)({ const Value t136050 = ({ const Value t136049 = TX(109); set(c2_63580, NM(184), t136049, SITE(92531)); t136049; }); set(c2_63580, NM(183), t136050, SITE(92532)); t136050; });
(void)({ const Value t136051 = ink2_63587; set(c2_63580, NM(185), t136051, SITE(92533)); t136051; });
(void)({ const Value t136052 = self; const Value t136053 = element(t136052, get(e_63578, NM(87), SITE(92534))); ({ const Value t136054[] = {K_63577, e_63578, c2_63580, P16_63586, t_63582, Value(m3_63581)}; call(t136053, t136052, t136054, uint32_t(6)); }); });
(void)({ const Value t136055 = c2_63580; invoke(t136055, NM(40), SITE(92535), nullptr, uint32_t(0)); });
if (truthy(({ const Value t136056 = get(R5_63579, NM(2791), SITE(92536)); !truthy(t136056) ? t136056 : Value(less(get(e_63578, NM(146), SITE(92537)), Value(37.0), 1)); }))) {
(void)({ const Value t136057 = K_63577; ({ const Value t136058[] = {Value(({ Value t136061 = get(e_63578, NM(122), SITE(92538)); (num(t136061) - ({ double t136060 = Jsign(num(({ const Value t136059 = get(e_63578, NM(3000), SITE(92539)); truthy(t136059) ? t136059 : Value(1.0); }))); (t136060 * (2.2 + (0.7 * std::sin((num(t_63582) * 0.8))))); })); })), get(e_63578, NM(146), SITE(92540)), ({ Obj* t136062 = object(5); copyInto(t136062, ({ const Value t136063 = K_63577; ({ const Value t136064[] = {get(e_63578, NM(50), SITE(92541))}; invoke(t136063, NM(384), SITE(92542), t136064, uint32_t(1)); }); })); t136062->put(NM(149), Value((num(t_63582) * 9.5))); t136062->put(NM(367), Value(true)); t136062->put(NM(152), Value(Jsign(num(({ const Value t136065 = get(e_63578, NM(3000), SITE(92543)); truthy(t136065) ? t136065 : Value(1.0); }))))); t136062->put(NM(225), Value(true)); Value{t136062}; })}; invoke(t136057, NM(164), SITE(92544), t136058, uint32_t(3)); }); });
}
return undefined;
}
// snowman 52858
Value w10118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63748 = c[0]; Value P16_63749 = c[1]; Value r_63750 = c[2]; Value thumb_63751 = c[3]; 
Value w_63752 = get(c2_63748, NM(189), SITE(92997));
(void)({ const Value t136767 = ({ const Value t136766[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P16_63749, undefined, t136766, uint32_t(1)); }); set(c2_63748, NM(27), t136767, SITE(92998)); t136767; });
for (Walk t136768(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t136768.next();) { const Value t136769 = listOf(t136768.now()); Value y_63753 = element(t136769, 0.0); Value R5_63754 = element(t136769, 1.0);
{
(void)({ const Value t136770 = c2_63748; invoke(t136770, NM(186), SITE(92999), nullptr, uint32_t(0)); });
(void)({ const Value t136771 = c2_63748; ({ const Value t136772[] = {Value(0.0), y_63753, R5_63754, Value(0.0), Value(G.TAU27_1758)}; invoke(t136771, NM(202), SITE(93000), t136772, uint32_t(5)); }); });
(void)({ const Value t136773 = c2_63748; invoke(t136773, NM(188), SITE(93001), nullptr, uint32_t(0)); });
(void)({ const double t136774 = (num(w_63752) * 0.7); set(c2_63748, NM(189), Value(t136774), SITE(93002)); t136774; });
(void)({ const Value t136775 = c2_63748; invoke(t136775, NM(190), SITE(93003), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t136777 = ({ const Value t136776[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P16_63749, undefined, t136776, uint32_t(1)); }); set(c2_63748, NM(27), t136777, SITE(93004)); t136777; });
(void)({ const Value t136778 = c2_63748; invoke(t136778, NM(186), SITE(93005), nullptr, uint32_t(0)); });
(void)({ const Value t136779 = c2_63748; ({ const Value t136780[] = {Value(0.2), Value(1.74)}; invoke(t136779, NM(193), SITE(93006), t136780, uint32_t(2)); }); });
(void)({ const Value t136781 = c2_63748; ({ const Value t136782[] = {Value(0.52), Value(1.68)}; invoke(t136781, NM(192), SITE(93007), t136782, uint32_t(2)); }); });
(void)({ const Value t136783 = c2_63748; ({ const Value t136784[] = {Value(0.21), Value(1.64)}; invoke(t136783, NM(192), SITE(93008), t136784, uint32_t(2)); }); });
(void)({ const Value t136785 = c2_63748; invoke(t136785, NM(188), SITE(93009), nullptr, uint32_t(0)); });
(void)({ const Value t136787 = ({ const Value t136786[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P16_63749, undefined, t136786, uint32_t(1)); }); set(c2_63748, NM(27), t136787, SITE(93010)); t136787; });
(void)({ const Value t136788 = c2_63748; invoke(t136788, NM(186), SITE(93011), nullptr, uint32_t(0)); });
(void)({ const Value t136789 = c2_63748; ({ const Value t136790[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU27_1758)}; invoke(t136789, NM(202), SITE(93012), t136790, uint32_t(5)); }); });
for (Walk t136791(listed({Value(1.05), Value(1.25)})); t136791.next();) { Value y_63755 = t136791.now();
{
(void)({ const Value t136792 = c2_63748; ({ const Value t136793[] = {Value(0.34), y_63755}; invoke(t136792, NM(193), SITE(93013), t136793, uint32_t(2)); }); });
(void)({ const Value t136794 = c2_63748; ({ const Value t136795[] = {Value(0.32), y_63755, Value(0.035), Value(0.0), Value(G.TAU27_1758)}; invoke(t136794, NM(202), SITE(93014), t136795, uint32_t(5)); }); });
}
}
(void)({ const Value t136796 = c2_63748; invoke(t136796, NM(188), SITE(93015), nullptr, uint32_t(0)); });
if (less(r_63750, Value(0.6), 0)) {
{
(void)({ const Value t136797 = c2_63748; ({ const Value t136798[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t136797, NM(46), SITE(93016), t136798, uint32_t(4)); }); });
(void)({ const Value t136799 = c2_63748; ({ const Value t136800[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t136799, NM(46), SITE(93017), t136800, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t136802 = ({ const Value t136801[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P16_63749, undefined, t136801, uint32_t(1)); }); set(c2_63748, NM(27), t136802, SITE(93018)); t136802; });
(void)({ const Value t136803 = c2_63748; invoke(t136803, NM(186), SITE(93019), nullptr, uint32_t(0)); });
(void)({ const Value t136804 = c2_63748; ({ const Value t136805[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t136804, NM(202), SITE(93020), t136805, uint32_t(5)); }); });
(void)({ const Value t136806 = c2_63748; invoke(t136806, NM(188), SITE(93021), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t136808 = ({ const Value t136807[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P16_63749, undefined, t136807, uint32_t(1)); }); set(c2_63748, NM(185), t136808, SITE(93022)); t136808; });
(void)({ const double t136809 = Jmax(0.05, num(w_63752)); set(c2_63748, NM(189), Value(t136809), SITE(93023)); t136809; });
(void)({ const Value t136810 = c2_63748; invoke(t136810, NM(186), SITE(93024), nullptr, uint32_t(0)); });
(void)({ const Value t136811 = c2_63748; ({ const Value t136812[] = {Value((-0.3)), Value(1.3)}; invoke(t136811, NM(193), SITE(93025), t136812, uint32_t(2)); }); });
(void)({ const Value t136813 = c2_63748; ({ const Value t136814[] = {Value((-0.75)), Value(1.05)}; invoke(t136813, NM(192), SITE(93026), t136814, uint32_t(2)); }); });
if (truthy(thumb_63751)) {
{
(void)({ const Value t136815 = c2_63748; ({ const Value t136816[] = {Value(0.3), Value(1.28)}; invoke(t136815, NM(193), SITE(93027), t136816, uint32_t(2)); }); });
(void)({ const Value t136817 = c2_63748; ({ const Value t136818[] = {Value(0.8), Value(1.36)}; invoke(t136817, NM(192), SITE(93028), t136818, uint32_t(2)); }); });
(void)({ const Value t136819 = c2_63748; ({ const Value t136820[] = {Value(0.84), Value(1.58)}; invoke(t136819, NM(192), SITE(93029), t136820, uint32_t(2)); }); });
(void)({ const Value t136821 = c2_63748; ({ const Value t136822[] = {Value(0.8), Value(1.36)}; invoke(t136821, NM(193), SITE(93030), t136822, uint32_t(2)); }); });
(void)({ const Value t136823 = c2_63748; ({ const Value t136824[] = {Value(0.96), Value(1.36)}; invoke(t136823, NM(192), SITE(93031), t136824, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t136825 = c2_63748; ({ const Value t136826[] = {Value(0.3), Value(1.28)}; invoke(t136825, NM(193), SITE(93032), t136826, uint32_t(2)); }); });
(void)({ const Value t136827 = c2_63748; ({ const Value t136828[] = {Value(0.72), Value(1.5)}; invoke(t136827, NM(192), SITE(93033), t136828, uint32_t(2)); }); });
}
}
(void)({ const Value t136829 = c2_63748; invoke(t136829, NM(190), SITE(93034), nullptr, uint32_t(0)); });
return undefined;
}
// glass 53442
Value w10168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_64088 = c[0]; 
Value key7_64089 = (truthy(get(o_64088, NM(1436), SITE(93739))) ? add(TX(262), get(o_64088, NM(87), SITE(93736))) : ({ Value t137590 = get(o_64088, NM(87), SITE(93737)); add(t137590, ({ const Value t137589 = get(o_64088, NM(731), SITE(93738)); truthy(t137589) ? t137589 : TX(2); })); }));
Value g_64090 = ({ const Value t137591 = G.GLASS5_1772; ({ const Value t137592[] = {key7_64089}; invoke(t137591, NM(203), SITE(93740), t137592, uint32_t(1)); }); });
if (({ Value t137593 = g_64090; !equal(t137593, ({ 0.0; undefined; })); })) {
return g_64090;
}
(void)(g_64090 = null);
if (truthy(get(o_64088, NM(1436), SITE(93741)))) {
{
Value a2_64091 = ({ Value t137594 = G.ART_990; element(t137594, get(o_64088, NM(87), SITE(93742))); });
if (truthy(a2_64091)) {
{
double mid5_64092 = (num(({ Value t137595 = get(a2_64091, NM(720), SITE(93743)); add(t137595, get(a2_64091, NM(669), SITE(93744))); })) / 2.0); Value P16_64093 = Value(array());
for (Walk t137596(({ const Value t137597 = Value(array()); ({ const Value t137598[] = {({ const Value t137599 = get(a2_64091, NM(301), SITE(93745)); truthy(t137599) ? t137599 : Value(array()); })}; invoke(t137597, NM(418), SITE(93746), t137598, uint32_t(1)); }); })); t137596.next();) { Value t_64094 = t137596.now();
(void)({ const Value t137600 = P16_64093; ({ const Value t137601[] = {({ const Value t137604 = ({ const Value t137602 = t_64094; ({ const Value t137603[] = {regex(TX(352), "g")}; invoke(t137602, NM(602), SITE(93747), t137603, uint32_t(1)); }); }); ({ const Value t137605[] = {Value(function(w10169, "", 1, {}, 2))}; invoke(t137604, NM(16), SITE(93748), t137605, uint32_t(1)); }); })}; invoke(t137600, NM(2), SITE(93749), t137601, uint32_t(1)); }); });
}
(void)(g_64090 = made(SHAPE(1625), {f1858(P16_64093, Value(mid5_64092)), listed({Value((num(get(get(a2_64091, NM(749), SITE(93750)), NM(7), SITE(93751))) - mid5_64092)), Value((num(get(get(a2_64091, NM(749), SITE(93752)), NM(8), SITE(93753))) - 0.12))}), listed({Value(((num(get(a2_64091, NM(720), SITE(93754))) - mid5_64092) - 0.12))})}));
}
}
}
} else {
{
Value q2_64097 = ({ Value t137606 = get(o_64088, NM(87), SITE(93755)); f705(t137606, get(o_64088, NM(731), SITE(93756))); }); Value F7_64098 = ({ Value t137608; t137608 = ({ const Value t137609 = q2_64097; if (t137609.none()) goto L137607; get(t137609, NM(392), SITE(93757)); }); L137607: t137608; }); Value last4_64099 = ({ Value t137611; t137611 = ({ Value t137613 = ({ const Value t137612 = q2_64097; if (t137612.none()) goto L137610; get(t137612, NM(719), SITE(93758)); }); element(t137613, (num(lengthOf(get(q2_64097, NM(719), SITE(93759)), SITE(93760))) - 1.0)); }); L137610: t137611; });
if (truthy(F7_64098)) {
{
Value P16_64100 = Value(array());
Value x_64101 = Value(0.0); Value y_64102 = Value(0.0);
for (Walk t137614(({ const Value t137617 = ({ const Value t137616 = get(F7_64098, NM(2751), SITE(93761)); truthy(t137616) ? t137616 : TX(2); }); ({ const Value t137618[] = {regex(TX(6951), "g")}; invoke(t137617, NM(2344), SITE(93762), t137618, uint32_t(1)); }); })); t137614.next();) { const Value t137615 = listOf(t137614.now()); Value k_64104 = element(t137615, 1.0); Value n3_64105 = element(t137615, 2.0);
{
Value v_64106 = ({ const Value t137622 = ({ const Value t137621 = ({ const Value t137619 = n3_64105; ({ const Value t137620[] = {regex(TX(7148), "g")}; invoke(t137619, NM(602), SITE(93763), t137620, uint32_t(1)); }); }); truthy(t137621) ? t137621 : Value(array()); }); ({ const Value t137623[] = {global(NM(601), SITE(93764))}; invoke(t137622, NM(16), SITE(93765), t137623, uint32_t(1)); }); });
if (equal(k_64104, TX(278))) {
(void)({ const Value t137624 = P16_64100; ({ const Value t137625[] = {Value(array())}; invoke(t137624, NM(2), SITE(93766), t137625, uint32_t(1)); }); });
}
if (equal(k_64104, TX(1987))) {
(void)(x_64101 = element(v_64106, 0.0));
} else {
if (equal(k_64104, TX(1726))) {
(void)(y_64102 = element(v_64106, 0.0));
} else {
{
(void)(x_64101 = element(v_64106, (num(lengthOf(v_64106, SITE(93767))) - 2.0)));
(void)(y_64102 = element(v_64106, (num(lengthOf(v_64106, SITE(93768))) - 1.0)));
}
}
}
(void)({ Value t137627; t137627 = ({ const Value t137628 = element(P16_64100, (num(lengthOf(P16_64100, SITE(93769))) - 1.0)); if (t137628.none()) goto L137626; ({ const Value t137629[] = {listed({x_64101, y_64102})}; invoke(t137628, NM(2), SITE(93770), t137629, uint32_t(1)); }); }); L137626: t137627; });
}
}
Value off3_64103 = (!equal(last4_64099, F7_64098) ? element(get(F7_64098, NM(468), SITE(93771)), 0.0) : Value(0.0));
(void)(g_64090 = made(SHAPE(1625), {f1858(P16_64100, get(q2_64097, NM(624), SITE(93772))), ({ const Value t137631 = get(last4_64099, NM(669), SITE(93773)); !truthy(t137631) ? t137631 : listed({Value(({ Value t137630 = add(element(get(last4_64099, NM(669), SITE(93774)), 0.0), off3_64103); (num(t137630) - num(get(q2_64097, NM(624), SITE(93775)))); })), Value((num(element(get(last4_64099, NM(669), SITE(93776)), 1.0)) - 0.12))}); }), listed({Value((({ Value t137632 = get(F7_64098, NM(720), SITE(93777)); (num(t137632) - num(get(q2_64097, NM(624), SITE(93778)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t137633 = G.GLASS5_1772; ({ const Value t137634[] = {key7_64089, g_64090}; invoke(t137633, NM(206), SITE(93779), t137634, uint32_t(2)); }); });
return g_64090;
}
// wide4 53927
double f10202(Value z_64547, Value box10_64532, double E2_64538, Value f3_64533) { 
return ((({ Value t138441 = get(box10_64532, NM(4), SITE(94508)); (num(t138441) * num(add(z_64547, Value(E2_64538)))); }) / num(f3_64533)) + 6.0);
}
// pan 55001
Value w10313(const Call& c) { (void)c;     Value p_65224 = c[0]; Value t139902 = c[1]; if (t139902.undef()) t139902 = Value(object()); Value s2_65225 = t139902; 
(void)({ const Value t139903 = p_65224; ({ const Value t139904[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t139903, NM(346), SITE(95417), t139904, uint32_t(3)); }); });
(void)({ const Value t139905 = p_65224; ({ const Value t139906[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1733)}; invoke(t139905, NM(259), SITE(95418), t139906, uint32_t(2)); }); });
if (truthy(get(s2_65225, NM(2273), SITE(95419)))) {
(void)({ const Value t139907 = p_65224; ({ const Value t139908[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(7311), Value(0.0)}; invoke(t139907, NM(252), SITE(95420), t139908, uint32_t(6)); }); });
}
return undefined;
}
// state 55357
Value w10366(const Call& c) { (void)c;      
return made(SHAPE(1633), {Value(0.0)});
}
// band2 56085
Value w10411(const Call& c) { (void)c;     Value K_65600 = c[0]; Value R5_65601 = c[1]; Value za_65602 = c[2]; Value zb_65603 = c[3]; Value a2_65604 = c[4]; Value b_65605 = c[5]; 
const Value t140657 = K_65600; needObject(t140657); Value c2_65606 = get(t140657, NM(167), SITE(95940)); Value PX_65607 = get(t140657, NM(328), SITE(95941)); Value PY_65608 = get(t140657, NM(329), SITE(95942)); Value world_65609 = get(t140657, NM(157), SITE(95943)); Value XS_65610 = ({ const Value t140658 = K_65600; ({ const Value t140659[] = {a2_65604, b_65605, get(R5_65601, NM(1339), SITE(95944))}; invoke(t140658, NM(399), SITE(95945), t140659, uint32_t(3)); }); }); double n3_65611 = (num(lengthOf(XS_65610, SITE(95946))) - 1.0);
(void)({ const Value t140660 = c2_65606; invoke(t140660, NM(186), SITE(95947), nullptr, uint32_t(0)); });
{ double k_65615 = 0.0;
for (; (k_65615 <= n3_65611); (k_65615 = (k_65615 + 1.0))) {
{
Value X_65616 = element(XS_65610, k_65615); Value z_65617 = f10412(za_65602, X_65616);
(void)({ const Value t140662 = c2_65606; ({ const Value t140663[] = {({ const Value t140664[] = {X_65616, z_65617}; call(PX_65607, undefined, t140664, uint32_t(2)); }), ({ const Value t140665[] = {({ const Value t140666 = world_65609; ({ const Value t140667[] = {X_65616}; invoke(t140666, NM(42), SITE(95948), t140667, uint32_t(1)); }); }), z_65617}; call(PY_65608, undefined, t140665, uint32_t(2)); })}; invoke(t140662, NM(192), SITE(95949), t140663, uint32_t(2)); }); });
}
} }
{ double k_65618 = n3_65611;
for (; (k_65618 >= 0.0); (k_65618 = (k_65618 - 1.0))) {
{
Value X_65619 = element(XS_65610, k_65618); Value z_65620 = f10412(zb_65603, X_65619);
(void)({ const Value t140669 = c2_65606; ({ const Value t140670[] = {({ const Value t140671[] = {X_65619, z_65620}; call(PX_65607, undefined, t140671, uint32_t(2)); }), ({ const Value t140672[] = {({ const Value t140673 = world_65609; ({ const Value t140674[] = {X_65619}; invoke(t140673, NM(42), SITE(95950), t140674, uint32_t(1)); }); }), z_65620}; call(PY_65608, undefined, t140672, uint32_t(2)); })}; invoke(t140669, NM(192), SITE(95951), t140670, uint32_t(2)); }); });
}
} }
(void)({ const Value t140675 = c2_65606; invoke(t140675, NM(191), SITE(95952), nullptr, uint32_t(0)); });
return undefined;
}
// s8 56742
Value w10426(const Call& c) { Globals& G = *now_; (void)c;     Value v_65673 = c[0]; 
if (less(v_65673, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_65673, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_65673, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_65673)));
}
double q2_65674 = (num(v_65673) * 4096.0); double i_65675 = double(i32(q2_65674) | i32(0.0));
return ({ Value t140740 = element(G.TO8_1924, i_65675); add(t140740, Value((({ Value t140739 = element(G.TO8_1924, (i_65675 + 1.0)); (num(t140739) - num(element(G.TO8_1924, i_65675))); }) * (q2_65674 - i_65675)))); });
}
// get 57295
Value w10455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_65791 = c[0]; 
double i_65792 = 0.0; bool same_65793 = !!truthy(get(self, NM(198), SITE(96039)));
for (Keys t140959(G.STEP6_1963); t140959.next();) { Value k_65795 = t140959.now();
{
Value v_65796 = element(q2_65791, k_65795);
if (equal(v_65796, ({ 0.0; undefined; }))) {
{
(i_65792 = (i_65792 + 1.0));
continue;
}
}
if (!(({ double t140961 = std::fabs((num(v_65796) - num(({ Value t140960 = get(self, NM(220), SITE(96040)); element(t140960, i_65792); })))); (t140961 * num(element(G.STEP6_1963, k_65795))); }) < 1.0)) {
{
(void)(same_65793 = false);
}
}
(i_65792 = (i_65792 + 1.0));
}
}
double s2_65794 = (std::log(Jmax(30.0, num(({ const Value t140962 = get(q2_65791, NM(211), SITE(96041)); !t140962.none() ? t140962 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_65794 - num(({ Value t140963 = get(self, NM(220), SITE(96042)); element(t140963, i_65792); })))) < 1.0)) {
(void)(same_65793 = false);
}
if ((({ Value t140965 = ({ Value t140964 = get(self, NM(220), SITE(96043)); element(t140964, (i_65792 + 1.0)); }); !equal(t140965, get(q2_65791, NM(144), SITE(96044))); }) || ({ Value t140967 = ({ Value t140966 = get(self, NM(220), SITE(96045)); element(t140966, (i_65792 + 2.0)); }); !equal(t140967, get(q2_65791, NM(470), SITE(96046))); }))) {
(void)(same_65793 = false);
}
if (same_65793) {
return get(self, NM(198), SITE(96047));
}
(void)(i_65792 = 0.0);
for (Keys t140968(G.STEP6_1963); t140968.next();) { Value k_65797 = t140968.now();
(void)({ Value t140971 = get(self, NM(220), SITE(96048)); double t140972 = ({ const double t140969 = i_65792; i_65792 = (t140969 + 1.0); t140969; }); ({ const Value t140970 = element(q2_65791, k_65797); put(t140971, Value(t140972), t140970); t140970; }); });
}
(void)({ Value t140974 = get(self, NM(220), SITE(96049)); ({ const double t140973 = s2_65794; put(t140974, Value(i_65792), Value(t140973)); t140973; }); });
(void)({ Value t140976 = get(self, NM(220), SITE(96051)); double t140977 = (i_65792 + 1.0); ({ const Value t140975 = get(q2_65791, NM(144), SITE(96050)); put(t140976, Value(t140977), t140975); t140975; }); });
(void)({ Value t140979 = get(self, NM(220), SITE(96053)); double t140980 = (i_65792 + 2.0); ({ const Value t140978 = get(q2_65791, NM(470), SITE(96052)); put(t140979, Value(t140980), t140978); t140978; }); });
(void)({ const Value t140982 = f2042(({ Obj* t140981 = object(2); copyInto(t140981, q2_65791); t140981->put(NM(1361), get(self, NM(1361), SITE(96054))); Value{t140981}; })); set(self, NM(198), t140982, SITE(96055)); t140982; });
(void)({ Value t140988 = get(self, NM(198), SITE(96058)); ({ const double t140987 = ({ const Value t140983 = self; const Value t140985 = get(t140983, NM(153), SITE(96056)); const double t140986 = (num(t140985) + 1.0); set(t140983, NM(153), Value(t140986), SITE(96057)); t140986; }); set(t140988, NM(153), Value(t140987), SITE(96059)); t140987; }); });
return get(self, NM(198), SITE(96060));
}
// villa 63079
Value w10562(const Call& c) { Globals& G = *now_; (void)c;     Value K_66475 = c[0]; Value i_66476 = c[1]; Value T5_66477 = c[2]; 
Value A3_66478 = ({ const Value t142360[] = {K_66475, i_66476, T5_66477, Value(20.0)}; call(G.across_2058, undefined, t142360, uint32_t(4)); });
if (!truthy(A3_66478)) {
return undefined;
}
Value P16_66479 = ({ const Value t142361[] = {K_66475, ({ Obj* t142362 = object(2); copyInto(t142362, get(A3_66478, NM(566), SITE(96909))); t142362->put(NM(270), Value((num(get(get(A3_66478, NM(566), SITE(96910)), NM(270), SITE(96911))) * 1.15))); Value{t142362}; }), made(SHAPE(231), {Value((less(({ const Value t142363 = T5_66477; ({ const Value t142364[] = {Value(1.0)}; invoke(t142363, NM(165), SITE(96912), t142364, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2063, undefined, t142361, uint32_t(3)); }); Value q2_66480 = ({ Value t142367 = G.SKIN4_2053; element(t142367, double(i32((num(({ const Value t142365 = T5_66477; ({ const Value t142366[] = {Value(2.0)}; invoke(t142365, NM(165), SITE(96913), t142366, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_66481 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t142368 = P16_66479; ({ const Value t142369[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_2055}; invoke(t142368, NM(84), SITE(96914), t142369, uint32_t(5)); }); });
(void)({ const Value t142370 = P16_66479; ({ const Value t142371[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t142370, NM(84), SITE(96915), t142371, uint32_t(5)); }); });
(void)({ const Value t142372 = P16_66479; ({ const Value t142373[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_66481, Value(Jmax(1.0, (0.8 * num(get(P16_66479, NM(270), SITE(96916))))))}; invoke(t142372, NM(281), SITE(96917), t142373, uint32_t(3)); }); });
(void)({ const Value t142374 = P16_66479; ({ const Value t142375[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_66480}; invoke(t142374, NM(84), SITE(96918), t142375, uint32_t(5)); }); });
(void)({ const Value t142376 = P16_66479; ({ const Value t142377[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_66476, NM(144), SITE(96919))}; invoke(t142376, NM(289), SITE(96920), t142377, uint32_t(9)); }); });
(void)({ const Value t142378 = P16_66479; ({ const Value t142379[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_66476, NM(144), SITE(96921)), Value(3.0))}; invoke(t142378, NM(289), SITE(96922), t142379, uint32_t(9)); }); });
(void)({ const Value t142380 = P16_66479; ({ const Value t142381[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_66476, NM(144), SITE(96923)), Value(4.0))}; invoke(t142380, NM(289), SITE(96924), t142381, uint32_t(9)); }); });
(void)({ const Value t142382 = P16_66479; ({ const Value t142383[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t142384 = P16_66479; ({ const Value t142385[] = {G.TERRA_2054}; invoke(t142384, NM(284), SITE(96925), t142385, uint32_t(1)); }); })}; invoke(t142382, NM(280), SITE(96926), t142383, uint32_t(2)); }); });
(void)({ const Value t142386 = P16_66479; ({ const Value t142387[] = {Value((-6.0)), Value(23.0), Value(12.0), Value(5.0), q2_66480}; invoke(t142386, NM(84), SITE(96927), t142387, uint32_t(5)); }); });
(void)({ const Value t142388 = P16_66479; ({ const Value t142389[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t142390 = P16_66479; ({ const Value t142391[] = {G.TERRA_2054}; invoke(t142390, NM(284), SITE(96928), t142391, uint32_t(1)); }); })}; invoke(t142388, NM(280), SITE(96929), t142389, uint32_t(2)); }); });
{ double e_66482 = 0.0;
for (; (e_66482 < 5.0); (e_66482 = (e_66482 + 1.0))) {
(void)({ const Value t142393 = P16_66479; ({ const Value t142394[] = {listed({listed({Value(((-7.0) + (e_66482 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_66482 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_66482 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_66482 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_66482 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t142393, NM(280), SITE(96930), t142394, uint32_t(3)); }); });
} }
(void)({ const Value t142395 = P16_66479; ({ const Value t142396[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_66481, Value(1.0)}; invoke(t142395, NM(281), SITE(96931), t142396, uint32_t(3)); }); });
for (Walk t142397(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t142397.next();) { const Value t142398 = listOf(t142397.now()); Value a2_66483 = element(t142398, 0.0); Value h4_66484 = element(t142398, 1.0);
(void)({ const Value t142399[] = {P16_66479, a2_66483, Value(7.0), h4_66484, Value(double(i32(num(a2_66483)) & i32(3.0)))}; call(G.cypress_2061, undefined, t142399, uint32_t(5)); });
}
for (Walk t142400(listed({Value((-25.0)), Value(24.0)})); t142400.next();) { Value a2_66485 = t142400.now();
(void)({ const Value t142401[] = {P16_66479, a2_66485, Value(8.0), Value(9.0), Value(double(i32(num(a2_66485)) & i32(7.0)))}; call(G.palm2_2062, undefined, t142401, uint32_t(5)); });
}
(void)({ const Value t142402 = P16_66479; ({ const Value t142403[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(109), Value(1.0)}; invoke(t142402, NM(296), SITE(96932), t142403, uint32_t(5)); }); });
(void)({ const Value t142404 = P16_66479; ({ const Value t142405[] = {Value(56.0), Value(0.0), Value(23.0), TX(109), Value(3.0)}; invoke(t142404, NM(296), SITE(96933), t142405, uint32_t(5)); }); });
(void)({ const Value t142406 = P16_66479; ({ const Value t142407[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t142406, NM(287), SITE(96934), t142407, uint32_t(3)); }); });
{ double e_66486 = 0.0;
for (; (e_66486 < 8.0); (e_66486 = (e_66486 + 1.0))) {
(void)({ const Value t142409 = P16_66479; ({ const Value t142410[] = {Value(((-42.0) + (e_66486 * 12.0))), Value(6.0), Value(1.5), G.WARM4_479, Value(0.9)}; invoke(t142409, NM(292), SITE(96935), t142410, uint32_t(5)); }); });
} }
(void)({ const Value t142411[] = {K_66475, P16_66479, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror_490, undefined, t142411, uint32_t(6)); });
return undefined;
}
// at4 63811
Value w10617(const Call& c) { Globals& G = *now_; (void)c;     Value K_66921 = c[0]; Value X_66922 = c[1]; Value z_66923 = c[2]; Value t143720 = c[3]; if (t143720.undef()) t143720 = Value(0.0); Value seed2_66924 = t143720; 
return f140(K_66921, made(SHAPE(38), {({ const Value t143721 = K_66921; ({ const Value t143722[] = {X_66922, z_66923}; invoke(t143721, NM(328), SITE(97751), t143722, uint32_t(2)); }); }), add(({ const Value t143723 = K_66921; ({ const Value t143724[] = {({ const Value t143725 = get(K_66921, NM(79), SITE(97752)); ({ const Value t143726[] = {X_66922, z_66923}; invoke(t143725, NM(54), SITE(97753), t143726, uint32_t(2)); }); }), z_66923}; invoke(t143723, NM(329), SITE(97754), t143724, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t143727 = get(K_66921, NM(208), SITE(97755)); (num(t143727) / num(add(z_66923, get(K_66921, NM(319), SITE(97756))))); })), ({ const Value t143728[] = {K_66921, z_66923}; call(G.matAt2_2075, undefined, t143728, uint32_t(2)); }), ({ const Value t143729 = K_66921; ({ const Value t143730[] = {({ const Value t143731 = K_66921; ({ const Value t143732[] = {get(K_66921, NM(49), SITE(97757)), get(get(K_66921, NM(198), SITE(97758)), NM(308), SITE(97759)), ({ const Value t143733 = K_66921; ({ const Value t143734[] = {z_66923}; invoke(t143733, NM(324), SITE(97760), t143734, uint32_t(1)); }); })}; invoke(t143731, NM(269), SITE(97761), t143732, uint32_t(3)); }); }), Value(0.55)}; invoke(t143729, NM(268), SITE(97762), t143730, uint32_t(2)); }); }), Value(function(w10618, "r", 1, {seed2_66924}, 2))}), undefined);
}
// h4 63821
Value f10623(Value q2_66945, Value T5_66940, Value p_66941) { Globals& G = *now_; 
return ({ const Value t143756[] = {({ double t143757 = (num(get(T5_66940, NM(271), SITE(97786))) * 7.0); add(Value(t143757), get(p_66941, NM(148), SITE(97787))); }), Value(double(i32(num(get(T5_66940, NM(146), SITE(97788)))) | i32(0.0))), q2_66945}; call(G.hash_260, undefined, t143756, uint32_t(3)); });
}
Value w10623(const Call& c) { (void)c; const Value T5_66940 = c.fn->held_()[0]; const Value p_66941 = c.fn->held_()[1]; return Value(f10623(c[0], T5_66940, p_66941)); }
// function 64294
Value w10690(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_67244 = c.fn->held_()[0];  Value K_67245 = c[0]; Value n3_67246 = c[1]; Value z_67247 = c[2]; Value i0_67248 = c[3]; Value N8_67249 = c[4]; Value x02_67250 = c[5]; Value dx_67251 = c[6]; Value SP_67252 = c[7]; Value Y_67253 = c[8]; 
(void)({ const Value t144475[] = {K_67245, n3_67246, z_67247, i0_67248, N8_67249, x02_67250, dx_67251, SP_67252, Y_67253}; call(first3_67244, undefined, t144475, uint32_t(9)); });
Value sd_67254 = get(get(K_67245, NM(157), SITE(98227)), NM(144), SITE(98228)); const Value t144476 = K_67245; needObject(t144476); Value c2_67255 = get(t144476, NM(167), SITE(98229)); Value css12_67256 = get(t144476, NM(268), SITE(98230)); double m3_67257 = ({ Value t144477 = get(K_67245, NM(208), SITE(98231)); (num(t144477) / num(add(z_67247, get(K_67245, NM(319), SITE(98232))))); });
if (truthy(({ const Value t144479 = ({ const Value t144478[] = {K_67245, TX(1697)}; call(G.has4_2114, undefined, t144478, uint32_t(2)); }); !truthy(t144479) ? t144479 : Value((equal(z_67247, Value(900.0)) || equal(z_67247, Value(1800.0)))); }))) {
(void)f171(K_67245, n3_67246, z_67247, i0_67248, N8_67249, x02_67250, dx_67251, SP_67252, Y_67253, made(SHAPE(1343), {Value(function(w10691, "share", 2, {K_67245, sd_67254, n3_67246}, 2)), Value((equal(z_67247, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_67247, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t144481 = ({ const Value t144480[] = {K_67245, TX(1708)}; call(G.has4_2114, undefined, t144480, uint32_t(2)); }); !truthy(t144481) ? t144481 : Value(equal(z_67247, Value(1800.0))); }))) {
(void)f171(K_67245, n3_67246, z_67247, i0_67248, N8_67249, x02_67250, dx_67251, SP_67252, Y_67253, made(SHAPE(1343), {Value(function(w10693, "share", 1, {sd_67254, K_67245}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t144484 = ({ const Value t144483 = ({ const Value t144482[] = {K_67245, TX(1708)}; call(G.has4_2114, undefined, t144482, uint32_t(2)); }); !truthy(t144483) ? t144483 : Value(less(get(K_67245, NM(363), SITE(98233)), Value(0.5), 0)); }); !truthy(t144484) ? t144484 : Value((((equal(z_67247, Value(260.0)) || equal(z_67247, Value(480.0))) || equal(z_67247, Value(900.0))) || equal(z_67247, Value(1800.0)))); }))) {
{
double G17_67264 = (num(z_67247) * 0.2); double a2_67265 = (std::floor(((num(i0_67248) * num(dx_67251)) / G17_67264)) - 1.0); double b_67266 = (std::ceil(((num(add(i0_67248, N8_67249)) * num(dx_67251)) / G17_67264)) + 1.0); Value y02_67267 = ({ Value t144485 = get(get(K_67245, NM(84), SITE(98234)), NM(8), SITE(98235)); add(t144485, get(get(K_67245, NM(84), SITE(98236)), NM(209), SITE(98237))); });
(void)({ const Value t144486 = c2_67255; invoke(t144486, NM(186), SITE(98238), nullptr, uint32_t(0)); });
double any2_67268 = 0.0;
{ Box* g_67269 = box(Value(a2_67265));
for (bool t144487 = false;; t144487 = true) { if (t144487) { g_67269 = box(g_67269->v); (g_67269->v = Value((num(g_67269->v) + 1.0)));
 } if (!less(g_67269->v, Value(b_67266), 2)) break;
{
double X_67271 = (num(({ Value t144488 = g_67269->v; add(t144488, f10695(1.0, sd_67254, g_67269, n3_67246)); })) * G17_67264);
if ((less(f10695(0.0, sd_67254, g_67269, n3_67246), Value(0.5), 1) || less(({ const Value t144489 = get(K_67245, NM(157), SITE(98239)); ({ const Value t144490[] = {Value(X_67271), Value(function(w10696, "", 1, {}, 2))}; invoke(t144489, NM(334), SITE(98240), t144490, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_67272 = ({ const Value t144491 = K_67245; ({ const Value t144492[] = {Value(X_67271), z_67247}; invoke(t144491, NM(328), SITE(98241), t144492, uint32_t(2)); }); }); Value y_67273 = ({ Value t144497 = ({ const Value t144493 = K_67245; ({ const Value t144494[] = {({ const Value t144495 = get(K_67245, NM(79), SITE(98242)); ({ const Value t144496[] = {Value(X_67271), z_67247}; invoke(t144495, NM(54), SITE(98243), t144496, uint32_t(2)); }); }), z_67247}; invoke(t144493, NM(329), SITE(98244), t144494, uint32_t(2)); }); }); add(t144497, Value(((num(z_67247) * (0.02 + (0.045 * num(f10695(2.0, sd_67254, g_67269, n3_67246))))) * m3_67257))); }); double w_67274 = ((num(z_67247) * (0.03 + (0.05 * num(f10695(3.0, sd_67254, g_67269, n3_67246))))) * m3_67257); double h4_67275 = (w_67274 * (0.1 + (0.1 * num(f10695(4.0, sd_67254, g_67269, n3_67246)))));
if ((less(y_67273, y02_67267, 1) || (h4_67275 < 0.8))) {
continue;
}
(void)(any2_67268 = 1.0);
{ double e_67278 = 0.0;
for (; (e_67278 <= 9.0); (e_67278 = (e_67278 + 1.0))) {
{
double t_67279 = ({ double t144499 = (e_67278 / 9.0); (t144499 * G.TAU7_477); }); double k_67280 = (0.8 + (0.35 * num(({ const Value t144500[] = {sd_67254, g_67269->v, Value(Jmod(e_67278, 9.0))}; call(G.hash_260, undefined, t144500, uint32_t(3)); }))));
(void)({ const Value t144501 = c2_67255; const Value t144502 = element(t144501, (truthy(e_67278) ? TX(134) : TX(135))); ({ const Value t144503[] = {add(add(x_67272, Value(((std::cos(t_67279) * w_67274) * k_67280))), Value((h4_67275 * std::sin(t_67279)))), add(y_67273, Value(((std::sin(t_67279) * h4_67275) * k_67280)))}; call(t144502, t144501, t144503, uint32_t(2)); }); });
}
} }
(void)({ const Value t144504 = c2_67255; invoke(t144504, NM(191), SITE(98245), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_67268)) {
{
(void)({ const Value t144510 = ({ const Value t144505[] = {({ const Value t144506 = K_67245; ({ const Value t144507[] = {z_67247, ({ const Value t144508 = get(K_67245, NM(198), SITE(98246)); ({ const Value t144509[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t144508, NM(302), SITE(98247), t144509, uint32_t(1)); }); })}; invoke(t144506, NM(318), SITE(98248), t144507, uint32_t(2)); }); }), Value(0.85)}; call(css12_67256, undefined, t144505, uint32_t(2)); }); set(c2_67255, NM(27), t144510, SITE(98249)); t144510; });
(void)({ const Value t144511 = c2_67255; invoke(t144511, NM(188), SITE(98250), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t144513 = ({ const Value t144512[] = {K_67245, TX(7435)}; call(G.has4_2114, undefined, t144512, uint32_t(2)); }); !truthy(t144513) ? t144513 : Value((((equal(z_67247, Value(260.0)) || equal(z_67247, Value(480.0))) || equal(z_67247, Value(900.0))) || equal(z_67247, Value(1800.0)))); }))) {
{
Value l_67281 = Value(array()); double gap3_67282 = (num(element(made(SHAPE(1653), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_67247)) * m3_67257); double rows4_67283 = (equal(z_67247, Value(260.0)) ? 5.0 : 7.0);
{ double q2_67284 = 0.0;
for (; (q2_67284 < rows4_67283); (q2_67284 = (q2_67284 + 1.0))) {
{
double G17_67285 = 14.0;
bool on13_67286 = false;
{ double i_67287 = 0.0;
for (; less(Value(i_67287), N8_67249, 0); (i_67287 = (i_67287 + 1.0))) {
{
double X_67288 = (num(add(i0_67248, Value(i_67287))) * num(dx_67251)); double g_67289 = std::floor((num(add(i0_67248, Value(i_67287))) / G17_67285)); bool yes_67290 = (less(({ const Value t144516[] = {sd_67254, Value((1680.0 + q2_67284)), Value(g_67289), n3_67246}; call(G.hash_260, undefined, t144516, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t144517 = get(K_67245, NM(157), SITE(98251)); ({ const Value t144518[] = {Value(X_67288), Value(function(w10697, "", 1, {}, 2))}; invoke(t144517, NM(334), SITE(98252), t144518, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_67290) {
{
(void)(on13_67286 = false);
continue;
}
}
Value x_67291 = add(x02_67250, Value((i_67287 * num(SP_67252)))); Value y_67292 = ({ Value t144523 = ({ Value t144521 = element(Y_67253, i_67287); add(t144521, Value((gap3_67282 * ({ double t144520 = (q2_67284 + 0.6); (t144520 + (0.3 * num(({ const Value t144519[] = {sd_67254, Value(1685.0), Value(g_67289), Value(q2_67284)}; call(G.hash_260, undefined, t144519, uint32_t(4)); })))); })))); }); add(t144523, Value((1.6 * num(({ const Value t144522[] = {sd_67254, Value((1690.0 + q2_67284)), Value((X_67288 / (num(z_67247) * 0.1)))}; call(G.noise_261, undefined, t144522, uint32_t(3)); }))))); });
(void)({ const Value t144524 = l_67281; ({ const Value t144525[] = {listed({x_67291, y_67292, Value(on13_67286)})}; invoke(t144524, NM(2), SITE(98253), t144525, uint32_t(1)); }); });
(void)(on13_67286 = true);
}
} }
}
} }
(void)({ const Value t144526 = c2_67255; invoke(t144526, NM(186), SITE(98254), nullptr, uint32_t(0)); });
for (Walk t144527(l_67281); t144527.next();) { const Value t144528 = listOf(t144527.now()); Value x_67294 = element(t144528, 0.0); Value y_67295 = element(t144528, 1.0); Value on13_67296 = element(t144528, 2.0);
(void)({ const Value t144529 = c2_67255; const Value t144530 = element(t144529, (truthy(on13_67296) ? TX(134) : TX(135))); ({ const Value t144531[] = {x_67294, y_67295}; call(t144530, t144529, t144531, uint32_t(2)); }); });
}
(void)({ const Value t144539 = ({ const Value t144532[] = {({ const Value t144533 = K_67245; ({ const Value t144534[] = {z_67247, ({ const Value t144535 = K_67245; ({ const Value t144536[] = {({ const Value t144537 = get(K_67245, NM(198), SITE(98255)); ({ const Value t144538[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t144537, NM(302), SITE(98256), t144538, uint32_t(1)); }); }), Value(0.5)}; invoke(t144535, NM(315), SITE(98257), t144536, uint32_t(2)); }); })}; invoke(t144533, NM(318), SITE(98258), t144534, uint32_t(2)); }); }), Value(0.62)}; call(css12_67256, undefined, t144532, uint32_t(2)); }); set(c2_67255, NM(185), t144539, SITE(98259)); t144539; });
(void)({ const double t144540 = Jmax(0.7, (1.1 * m3_67257)); set(c2_67255, NM(189), Value(t144540), SITE(98260)); t144540; });
(void)({ const Value t144541 = c2_67255; invoke(t144541, NM(190), SITE(98261), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t144543 = ({ const Value t144542[] = {K_67245, TX(7435)}; call(G.has4_2114, undefined, t144542, uint32_t(2)); }); !truthy(t144543) ? t144543 : Value((equal(z_67247, Value(260.0)) || equal(z_67247, Value(150.0)))); }))) {
for (Walk t144544(({ const Value t144546 = (equal(z_67247, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t144546, NM(52), SITE(98262), nullptr, uint32_t(0)); })); t144544.next();) { const Value t144545 = listOf(t144544.now()); Value e_67297 = element(t144545, 0.0); Value zz_67298 = element(t144545, 1.0);
(void)f174(K_67245, made(SHAPE(1342), {zz_67298, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_67298) / 46.0)) | i32(0.0)))), Value(function(w10698, "has", 1, {}, 2)), G.strip_2118}));
}
}
if (truthy(({ const Value t144548 = ({ const Value t144547[] = {K_67245, TX(7435)}; call(G.has4_2114, undefined, t144547, uint32_t(2)); }); !truthy(t144548) ? t144548 : Value((equal(z_67247, Value(95.0)) || equal(z_67247, Value(68.0)))); }))) {
for (Walk t144549((equal(z_67247, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t144549.next();) { Value zz_67300 = t144549.now();
(void)f174(K_67245, made(SHAPE(1342), {zz_67300, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_67247, Value(68.0)) ? 1.0 : 0.0))), Value(function(w10699, "has", 1, {}, 2)), G.strip_2118}));
}
}
if (truthy(({ const Value t144551 = ({ const Value t144550[] = {K_67245, TX(2466)}; call(G.has4_2114, undefined, t144550, uint32_t(2)); }); !truthy(t144551) ? t144551 : Value(((equal(z_67247, Value(480.0)) || equal(z_67247, Value(900.0))) || equal(z_67247, Value(1800.0)))); }))) {
{
Value d_67303 = Value(array()); Value D10_67304 = Value(array());
{ double i_67310 = 0.0;
for (; less(Value(i_67310), N8_67249, 0); (i_67310 = (i_67310 + 1.0))) {
{
double X_67311 = (num(add(i0_67248, Value(i_67310))) * num(dx_67251)); Value w_67312 = f10700(X_67311, K_67245); double v_67313 = (truthy(w_67312) ? Jmax(0.0, (num(add(({ Value t144555 = ({ const Value t144553[] = {sd_67254, add(Value(1700.0), n3_67246), Value((X_67311 / (num(z_67247) * 0.34)))}; call(G.noise_261, undefined, t144553, uint32_t(3)); }); add(t144555, Value((0.5 * num(({ const Value t144554[] = {sd_67254, add(Value(1705.0), n3_67246), Value((X_67311 / (num(z_67247) * 0.1)))}; call(G.noise_261, undefined, t144554, uint32_t(3)); }))))); }), w_67312)) - 0.42)) : 0.0);
(void)({ const Value t144556 = d_67303; ({ const Value t144557[] = {Value(v_67313)}; invoke(t144556, NM(2), SITE(98263), t144557, uint32_t(1)); }); });
(void)({ const Value t144558 = D10_67304; ({ const Value t144559[] = {Value(((((Jmin(1.0, (v_67313 * 1.7)) * (0.72 + (0.5 * num(({ const Value t144560[] = {sd_67254, add(Value(1707.0), n3_67246), Value((X_67311 / (num(z_67247) * 0.07)))}; call(G.noise_261, undefined, t144560, uint32_t(3)); }))))) * num(z_67247)) * 0.07) * m3_67257))}; invoke(t144558, NM(2), SITE(98264), t144559, uint32_t(1)); }); });
}
} }
Value base10_67305 = ({ const Value t144561 = K_67245; ({ const Value t144562[] = {({ const Value t144563 = get(K_67245, NM(198), SITE(98265)); ({ const Value t144564[] = {(truthy(({ const Value t144569[] = {K_67245, TX(7436)}; call(G.has4_2114, undefined, t144569, uint32_t(2)); })) ? ({ const Value t144565 = K_67245; ({ const Value t144566[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K_67245, NM(314), SITE(98266))) * 0.7))}; invoke(t144565, NM(269), SITE(98267), t144566, uint32_t(3)); }); }) : ({ const Value t144567 = K_67245; ({ const Value t144568[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K_67245, NM(314), SITE(98268))) * 0.35))}; invoke(t144567, NM(269), SITE(98269), t144568, uint32_t(3)); }); }))}; invoke(t144563, NM(302), SITE(98270), t144564, uint32_t(1)); }); }), Value(0.45)}; invoke(t144561, NM(315), SITE(98271), t144562, uint32_t(2)); }); }); double R5_67306 = (equal(z_67247, Value(480.0)) ? 5.0 : (equal(z_67247, Value(900.0)) ? 4.0 : 3.0));
{ Box* e_67316 = box(Value(0.0));
for (bool t144570 = false;; t144570 = true) { if (t144570) { e_67316 = box(e_67316->v); (e_67316->v = Value((num(e_67316->v) + 1.0)));
 } if (!less(e_67316->v, Value(R5_67306), 0)) break;
{
double a2_67317 = (-1.0);

(void)({ const Value t144571 = c2_67255; invoke(t144571, NM(186), SITE(98272), nullptr, uint32_t(0)); });
{ double i_67322 = 0.0;
for (; less(Value(i_67322), N8_67249, 2); (i_67322 = (i_67322 + 1.0))) {
{
if ((f10703(i_67322, N8_67249, d_67303, e_67316) && (a2_67317 < 0.0))) {
(void)(a2_67317 = i_67322);
}
if ((f10703(i_67322, N8_67249, d_67303, e_67316) || (a2_67317 < 0.0))) {
continue;
}
if ((({ double t144573 = i_67322; (t144573 - a2_67317); }) > 2.0)) {
{
(void)({ const Value t144574 = c2_67255; ({ const Value t144575[] = {add(x02_67250, Value((a2_67317 * num(SP_67252)))), f10704(a2_67317, Y_67253, D10_67304, e_67316, R5_67306)}; invoke(t144574, NM(193), SITE(98273), t144575, uint32_t(2)); }); });
{ double q2_67323 = (a2_67317 + 1.0);
for (; ({ double t144577 = q2_67323; (t144577 < i_67322); }); (q2_67323 = (q2_67323 + 1.0))) {
(void)({ const Value t144578 = c2_67255; ({ const Value t144579[] = {add(x02_67250, Value(((q2_67323 - 0.5) * num(SP_67252)))), Value(({ double t144582 = (num(({ Value t144580 = f10704(q2_67323, Y_67253, D10_67304, e_67316, R5_67306); add(t144580, f10704((q2_67323 - 1.0), Y_67253, D10_67304, e_67316, R5_67306)); })) / 2.0); (t144582 - (1.6 * ({ double t144581 = q2_67323; f10702(t144581, num(e_67316->v), d_67303, sd_67254, i0_67248, m3_67257); }))); })), add(x02_67250, Value((q2_67323 * num(SP_67252)))), Value(({ Value t144584 = f10704(q2_67323, Y_67253, D10_67304, e_67316, R5_67306); (num(t144584) - (0.2 * ({ double t144583 = q2_67323; f10702(t144583, num(e_67316->v), d_67303, sd_67254, i0_67248, m3_67257); }))); }))}; invoke(t144578, NM(248), SITE(98274), t144579, uint32_t(4)); }); });
} }
{ double q2_67324 = (i_67322 - 1.0);
for (; ({ double t144586 = q2_67324; (t144586 >= a2_67317); }); (q2_67324 = (q2_67324 - 1.0))) {
(void)({ const Value t144587 = c2_67255; ({ const Value t144588[] = {add(x02_67250, Value((q2_67324 * num(SP_67252)))), ({ Value t144591 = ({ Value t144589 = f10704(q2_67324, Y_67253, D10_67304, e_67316, R5_67306); add(t144589, Value((num(element(D10_67304, q2_67324)) / R5_67306))); }); add(t144591, Value(((0.5 + (2.4 * num(({ const Value t144590[] = {sd_67254, Value(1708.0), add(i0_67248, Value(q2_67324)), e_67316->v}; call(G.hash_260, undefined, t144590, uint32_t(4)); })))) * m3_67257))); })}; invoke(t144587, NM(192), SITE(98275), t144588, uint32_t(2)); }); });
} }
(void)({ const Value t144592 = c2_67255; invoke(t144592, NM(191), SITE(98276), nullptr, uint32_t(0)); });
}
}
(void)(a2_67317 = (-1.0));
}
} }
(void)({ const Value t144599 = ({ const Value t144593[] = {({ const Value t144594 = K_67245; ({ const Value t144595[] = {z_67247, ({ const Value t144596 = K_67245; ({ const Value t144597[] = {base10_67305, (truthy(double(i32(num(e_67316->v)) & i32(1.0))) ? G.BLACK2_480 : G.WHITE2_478), Value((truthy(double(i32(num(e_67316->v)) & i32(1.0))) ? 0.1 : ({ double t144598 = (0.035 * (R5_67306 - num(e_67316->v))); (t144598 * num(get(get(K_67245, NM(198), SITE(98277)), NM(298), SITE(98278)))); })))}; invoke(t144596, NM(269), SITE(98279), t144597, uint32_t(3)); }); })}; invoke(t144594, NM(318), SITE(98280), t144595, uint32_t(2)); }); })}; call(css12_67256, undefined, t144593, uint32_t(1)); }); set(c2_67255, NM(27), t144599, SITE(98281)); t144599; });
(void)({ const Value t144600[] = {Value(function(w10705, "", 0, {c2_67255}, 2))}; call(G.plain_525, undefined, t144600, uint32_t(1)); });
}
} }
}
}
if (truthy(({ const Value t144602 = ({ const Value t144601[] = {K_67245, TX(7436)}; call(G.has4_2114, undefined, t144601, uint32_t(2)); }); !truthy(t144602) ? t144602 : Value(equal(z_67247, Value(53.0))); }))) {
(void)f174(K_67245, made(SHAPE(1296), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w10706, "has", 1, {}, 2)), G.shore_2117}));
}
return undefined;
}
// share 64297
Value w10691(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67245 = c.fn->held_()[0]; const Value sd_67254 = c.fn->held_()[1]; const Value n3_67246 = c.fn->held_()[2];  Value X_67258 = c[0]; Value zz_67259 = c[1]; 
Value o_67260 = ({ const Value t144603 = get(K_67245, NM(157), SITE(98282)); ({ const Value t144604[] = {X_67258, Value(function(w10692, "", 1, {}, 2))}; invoke(t144603, NM(334), SITE(98283), t144604, uint32_t(2)); }); });
return Value((less(o_67260, Value(0.5), 0) ? 0.0 : ({ double t144612 = ({ Value t144607 = ({ const Value t144605[] = {sd_67254, X_67258, zz_67259}; call(G.crag_2108, undefined, t144605, uint32_t(3)); }); (num(t144607) * num(({ const Value t144606[] = {o_67260, Value(0.5), Value(0.95)}; call(G.ease_259, undefined, t144606, uint32_t(3)); }))); }); (t144612 * num(({ const Value t144608[] = {({ const Value t144609[] = {({ const Value t144610[] = {sd_67254, add(Value(700.0), n3_67246), X_67258, zz_67259}; call(G.jags_2107, undefined, t144610, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t144609, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t144611[] = {o_67260, Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t144611, uint32_t(3)); }))))}; call(G.mix3_257, undefined, t144608, uint32_t(3)); }))); })));
}
// disc 65799
Value w10846(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_67843 = c.fn->held_()[0]; const Value X_67844 = c.fn->held_()[1]; const Value Y_67845 = c.fn->held_()[2]; const Value m3_67840 = c.fn->held_()[3]; const Value ink2_67841 = c.fn->held_()[4]; const Value x_67838 = c.fn->held_()[5]; const Value dir_67842 = c.fn->held_()[6]; const Value y_67839 = c.fn->held_()[7];  Value a2_67864 = c[0]; Value b_67865 = c[1]; Value r_67866 = c[2]; Value f3_67867 = c[3]; Value s2_67868 = c[4]; 
(void)({ const Value t145740 = c2_67843; invoke(t145740, NM(186), SITE(99015), nullptr, uint32_t(0)); });
(void)({ const Value t145741 = c2_67843; ({ const Value t145742[] = {f10841(a2_67864, x_67838, m3_67840, dir_67842), Value(f10842(b_67865, y_67839, m3_67840)), Value((num(r_67866) * num(m3_67840))), Value(0.0), Value(G.TAU35_2176)}; invoke(t145741, NM(202), SITE(99016), t145742, uint32_t(5)); }); });
if (truthy(f3_67867)) {
{
(void)({ const Value t145743 = f3_67867; set(c2_67843, NM(27), t145743, SITE(99017)); t145743; });
(void)({ const Value t145744 = c2_67843; invoke(t145744, NM(188), SITE(99018), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_67868)) {
{
(void)({ const Value t145745 = ink2_67841; set(c2_67843, NM(185), t145745, SITE(99019)); t145745; });
(void)({ const Value t145746 = c2_67843; invoke(t145746, NM(190), SITE(99020), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// day5 69216
Value w11109(const Call& c) { (void)c;     Value e_69135 = c[0]; 
return Value(less(get(e_69135, NM(230), SITE(100940)), Value(0.6), 0));
}
// rooted 69455
Value w11133(const Call& c) { (void)c;     Value K_69218 = c[0]; Value i_69219 = c[1]; Value draw4_69220 = c[2]; 
const Value t148998 = K_69218; needObject(t148998); Value c2_69221 = get(t148998, NM(167), SITE(100999)); double z_69222 = Jmax(53.0, (num(get(i_69219, NM(146), SITE(101000))) - 3.0));
(void)({ const Value t148999 = c2_69221; invoke(t148999, NM(35), SITE(101001), nullptr, uint32_t(0)); });
(void)({ const Value t149000 = c2_69221; invoke(t149000, NM(186), SITE(101002), nullptr, uint32_t(0)); });
(void)({ const Value t149001 = c2_69221; ({ const Value t149002[] = {Value((num(get(get(K_69218, NM(84), SITE(101003)), NM(7), SITE(101004))) - 60.0)), Value((num(get(get(K_69218, NM(84), SITE(101005)), NM(8), SITE(101006))) - 10.0))}; invoke(t149001, NM(193), SITE(101007), t149002, uint32_t(2)); }); });
{ double x_69223 = (num(get(get(K_69218, NM(84), SITE(101008)), NM(7), SITE(101009))) - 60.0);
for (; ({ double t149004 = x_69223; less(Value(t149004), add(get(K_69218, NM(332), SITE(101010)), Value(60.0)), 2); }); (void)(x_69223 = (x_69223 + 12.0))) {
{
Value X_69224 = ({ Value t149010 = get(K_69218, NM(78), SITE(101011)); add(t149010, Value(({ double t149009 = ({ double t149007 = x_69223; (t149007 - num(({ const Value t149005 = K_69218; ({ const Value t149006[] = {get(K_69218, NM(78), SITE(101012)), Value(z_69222)}; invoke(t149005, NM(328), SITE(101013), t149006, uint32_t(2)); }); }))); }); (t149009 / ({ Value t149008 = get(K_69218, NM(208), SITE(101014)); (num(t149008) / num(add(Value(z_69222), get(K_69218, NM(319), SITE(101015))))); })); }))); });
(void)({ const Value t149011 = c2_69221; ({ const Value t149012[] = {Value(x_69223), add(({ const Value t149013 = K_69218; ({ const Value t149014[] = {({ const Value t149015 = get(K_69218, NM(79), SITE(101016)); ({ const Value t149016[] = {X_69224, Value(z_69222)}; invoke(t149015, NM(54), SITE(101017), t149016, uint32_t(2)); }); }), Value(z_69222)}; invoke(t149013, NM(329), SITE(101018), t149014, uint32_t(2)); }); }), Value(1.0))}; invoke(t149011, NM(192), SITE(101019), t149012, uint32_t(2)); }); });
}
} }
(void)({ const Value t149017 = c2_69221; ({ const Value t149018[] = {add(get(K_69218, NM(332), SITE(101020)), Value(60.0)), Value((num(get(get(K_69218, NM(84), SITE(101021)), NM(8), SITE(101022))) - 10.0))}; invoke(t149017, NM(192), SITE(101023), t149018, uint32_t(2)); }); });
(void)({ const Value t149019 = c2_69221; invoke(t149019, NM(191), SITE(101024), nullptr, uint32_t(0)); });
(void)({ const Value t149020 = c2_69221; invoke(t149020, NM(322), SITE(101025), nullptr, uint32_t(0)); });
(void)call(draw4_69220, undefined, nullptr, uint32_t(0));
(void)({ const Value t149021 = c2_69221; invoke(t149021, NM(40), SITE(101026), nullptr, uint32_t(0)); });
return undefined;
}
// function 70832
Value w11266(const Call& c) { (void)c;   const Value K_70081 = c.fn->held_()[0]; const Value i_70082 = c.fn->held_()[1];  Value X_70092 = c[0]; 
return ({ const Value t151471 = get(K_70081, NM(79), SITE(102453)); ({ const Value t151472[] = {X_70092, Value((num(get(i_70082, NM(146), SITE(102454))) - 1.0))}; invoke(t151471, NM(54), SITE(102455), t151472, uint32_t(2)); }); });
}
// conjurer 71359
Value w11334(const Call& c) { Globals& G = *now_; (void)c;     Value K_70455 = c[0]; Value q2_70456 = c[1]; Value T5_70457 = c[2]; 
if (less(get(get(K_70455, NM(158), SITE(103024)), NM(141), SITE(103025)), Value(0.3), 1)) {
return undefined;
}
Value P16_70458 = f140(K_70455, T5_70457, undefined); double t_70459 = (num(get(K_70455, NM(161), SITE(103026))) * 2.2);
(void)({ const Value t152289 = P16_70458; ({ const Value t152290[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t152289, NM(84), SITE(103027), t152290, uint32_t(5)); }); });
(void)({ const Value t152291[] = {K_70455, q2_70456, Value((-1.1)), made(SHAPE(1735), {Value(1.0), TX(7983), TX(7983), Value(2.0), TX(7984), TX(968)})}; call(G.one4_2362, undefined, t152291, uint32_t(4)); });
{ double e_70460 = 0.0;
for (; (e_70460 < 4.0); (e_70460 = (e_70460 + 1.0))) {
{
double u_70461 = Jmod(((t_70459 / 4.0) + (e_70460 / 4.0)), 1.0);
(void)({ const Value t152293 = P16_70458; ({ const Value t152294[] = {Value(((-0.5) + (1.1 * u_70461))), Value((1.3 + ((3.4 * u_70461) * (1.0 - u_70461)))), Value(0.1), ({ Value t152295 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t152295, e_70460); }), Value(false)}; invoke(t152293, NM(267), SITE(103028), t152294, uint32_t(5)); }); });
}
} }
{ double e_70462 = 0.0;
for (; (e_70462 < 5.0); (e_70462 = (e_70462 + 1.0))) {
(void)({ const Value t152297[] = {K_70455, q2_70456, Value((2.0 + (e_70462 * 0.8))), made(SHAPE(1736), {Value((-1.0)), Value(((e_70462 == 1.0) ? 0.7 : 1.0)), ((e_70462 == 3.0) ? TX(967) : ({ 0.0; undefined; }))}), Value((2.0 + e_70462))}; call(G.one4_2362, undefined, t152297, uint32_t(5)); });
} }
return undefined;
}
// roadcyclists 71704
Value w11371(const Call& c) { Globals& G = *now_; (void)c;     Value K_70659 = c[0]; Value q2_70660 = c[1]; Value T5_70661 = c[2]; 
Value P16_70662 = f140(K_70659, T5_70661, undefined);
(void)({ const Value t152830 = P16_70662; ({ const Value t152831[] = {({ Arr* t152832 = array(2); t152832->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t152832, ({ const Value t152833 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t152834[] = {Value(function(w11372, "", 1, {}, 2))}; invoke(t152833, NM(16), SITE(103344), t152834, uint32_t(1)); }); })); Value{t152832}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T5_70661, NM(270), SITE(103345))))))}; invoke(t152830, NM(281), SITE(103346), t152831, uint32_t(3)); }); });
{ double e_70664 = 0.0;
for (; (e_70664 < 3.0); (e_70664 = (e_70664 + 1.0))) {
{
double a2_70665 = ((-2.4) + (e_70664 * 2.2));
(void)({ const Value t152836 = P16_70662; ({ const Value t152837[] = {Value((a2_70665 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t152836, NM(267), SITE(103347), t152837, uint32_t(4)); }); });
(void)({ const Value t152838 = P16_70662; ({ const Value t152839[] = {Value((a2_70665 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t152838, NM(267), SITE(103348), t152839, uint32_t(4)); }); });
(void)({ const Value t152840 = P16_70662; ({ const Value t152841[] = {listed({listed({listed({Value((a2_70665 - 0.5)), Value(0.34)}), listed({Value((a2_70665 - 0.15)), Value(0.85)}), listed({Value((a2_70665 + 0.38)), Value(0.85)}), listed({Value((a2_70665 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_70665 - 0.15)), Value(0.85)}), listed({Value(a2_70665), Value(0.32)}), listed({Value((a2_70665 + 0.38)), Value(0.85)})})}), ({ Value t152842 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t152842, e_70664); }), Value(1.4)}; invoke(t152840, NM(281), SITE(103349), t152841, uint32_t(3)); }); });
(void)({ const Value t152843 = P16_70662; ({ const Value t152844[] = {listed({listed({listed({Value((a2_70665 - 0.15)), Value(0.85)}), listed({Value((a2_70665 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_70665 - 0.3)), Value(0.98)}), listed({Value((a2_70665 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_70665 + 0.38)), Value(0.85)}), listed({Value((a2_70665 + 0.36)), Value(0.98)}), listed({Value((a2_70665 + 0.54)), Value(0.96)}), listed({Value((a2_70665 + 0.52)), Value(0.84)})})}), get(P16_70662, NM(274), SITE(103350)), Value(1.1)}; invoke(t152843, NM(281), SITE(103351), t152844, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152845[] = {K_70659}; call(G.out5_2359, undefined, t152845, uint32_t(1)); }))) {
{
(void)({ const Value t152846[] = {K_70659, q2_70660, Value(4.0), made(SHAPE(1755), {Value((-1.0)), TX(966), Value(4.0), TX(8012), TX(7561)})}; call(G.one4_2362, undefined, t152846, uint32_t(4)); });
(void)({ const Value t152847[] = {K_70659, q2_70660, Value(4.9), made(SHAPE(1756), {Value((-1.0)), Value(4.0), TX(8013), TX(8014)}), Value(1.0)}; call(G.one4_2362, undefined, t152847, uint32_t(5)); });
(void)({ const Value t152848[] = {K_70659, q2_70660, Value((-4.0)), made(SHAPE(1757), {Value(1.0), TX(86), Value(4.0), TX(6771)}), Value(2.0)}; call(G.one4_2362, undefined, t152848, uint32_t(5)); });
}
}
return undefined;
}
// function 71770
Value w11380(const Call& c) { (void)c;     const Value t152917 = listOf(c[0]); Value a2_70694 = element(t152917, 0.0); Value b_70695 = element(t152917, 1.0); 
return listed({Value(({ double t152918 = (num(a2_70694) * 0.95); (t152918 - (num(b_70695) * 0.3)); })), Value(({ double t152919 = (4.8 + (num(b_70695) * 0.95)); (t152919 + (num(a2_70694) * 0.3)); }))});
}
// plain2 73074
Value w11495(const Call& c) { (void)c;     const Value t154798 = c[0]; needObject(t154798); Value t154799 = get(t154798, NM(224), SITE(104575)); if (t154799.undef()) t154799 = Value(420.0); Value near13_71401 = t154799; Value t154800 = get(t154798, NM(368), SITE(104576)); if (t154800.undef()) t154800 = Value(1000.0); Value far7_71402 = t154800; Value t154801 = get(t154798, NM(1722), SITE(104577)); if (t154801.undef()) t154801 = Value(0.016); Value fan3_71403 = t154801; Value t154802 = get(t154798, NM(4), SITE(104578)); if (t154802.undef()) t154802 = Value(9000.0); Value w_71404 = t154802; Value t154803 = get(t154798, NM(66), SITE(104579)); if (t154803.undef()) t154803 = Value(1.0); Value rough_71405 = t154803; Value t154804 = get(t154798, NM(123), SITE(104580)); if (t154804.undef()) t154804 = Value(0.0); Value side7_71406 = t154804; Value t154805 = get(t154798, NM(3098), SITE(104581)); if (t154805.undef()) t154805 = Value(0.0); Value crag2_71407 = t154805; 
return Value(function(w11496, "", 5, {side7_71406, rough_71405, fan3_71403, crag2_71407, near13_71401, far7_71402, w_71404}, 2));
}
// smoke2 73822
Value w11577(const Call& c) { Globals& G = *now_; (void)c;     Value K_71715 = c[0]; Value P16_71716 = c[1]; Value x_71717 = c[2]; Value y_71718 = c[3]; Value t155175 = c[4]; if (t155175.undef()) t155175 = Value(9.0); Value tall2_71719 = t155175; Value t155176 = c[5]; if (t155176.undef()) t155176 = Value(0.22); Value a0_71720 = t155176; 
const Value t155177 = K_71715; needObject(t155177); Value c2_71721 = get(t155177, NM(167), SITE(104666)); double w_71722 = ((-num(get(get(K_71715, NM(158), SITE(104667)), NM(307), SITE(104668)))) * 0.25);
{ double j_71723 = 0.0;
for (; (j_71723 < 9.0); (j_71723 = (j_71723 + 1.0))) {
{
Value u_71724 = ({ Value t155179 = get(K_71715, NM(161), SITE(104669)); f62(t155179, 0.09, j_71723, Value(9.0), undefined); });
(void)({ Value t155190 = ({ const Value t155180 = P16_71716; ({ const Value t155181[] = {({ Value t155183 = add(x_71717, Value((((w_71722 * num(u_71724)) * num(u_71724)) * 2.0))); add(t155183, Value((0.3 * num(({ const Value t155182[] = {Value(j_71723), Value(3.0), Value((num(get(K_71715, NM(161), SITE(104670))) * 0.4))}; call(G.noise_261, undefined, t155182, uint32_t(3)); }))))); })}; invoke(t155180, NM(122), SITE(104671), t155181, uint32_t(1)); }); }); Value t155191 = ({ const Value t155184 = P16_71716; ({ const Value t155185[] = {add(y_71718, Value((num(u_71724) * num(tall2_71719))))}; invoke(t155184, NM(276), SITE(104672), t155185, uint32_t(1)); }); }); double t155192 = ({ double t155186 = (0.2 + (num(u_71724) * 1.1)); (t155186 * num(get(P16_71716, NM(270), SITE(104673)))); }); Value t155193 = ({ const Value t155187 = K_71715; ({ const Value t155188[] = {get(get(K_71715, NM(198), SITE(104674)), NM(308), SITE(104675)), G.WHITE11_2443, Value(0.3)}; invoke(t155187, NM(269), SITE(104676), t155188, uint32_t(3)); }); }); double t155194 = ({ double t155189 = (num(a0_71720) * 1.5); (t155189 * (1.0 - num(u_71724))); }); f70(c2_71721, t155190, t155191, t155192, t155193, Value(t155194), Value(j_71723)); });
}
} }
return undefined;
}
// function 74274
Value w11652(const Call& c) { (void)c;   const Value T5_72052 = c.fn->held_()[0];  Value o_72058 = c[0]; 
return ({ const Value t155816 = T5_72052; ({ const Value t155817[] = {o_72058}; invoke(t155816, NM(188), SITE(105040), t155817, uint32_t(1)); }); });
}
// function 76156
Value w11841(const Call& c) { (void)c;   const Value K_73004 = c.fn->held_()[0]; const Value S37_73000 = c.fn->held_()[1];   
return ({ const Value t158804 = K_73004; ({ const Value t158805[] = {add(get(S37_73000, NM(122), SITE(107010)), Value(0.7)), Value((num(get(S37_73000, NM(146), SITE(107011))) - 0.5)), ({ Obj* t158806 = object(6); copyInto(t158806, ({ const Value t158807 = K_73004; ({ const Value t158808[] = {Value(double(i32(num(get(S37_73000, NM(148), SITE(107012)))) & i32(1023.0)))}; invoke(t158807, NM(384), SITE(107013), t158808, uint32_t(1)); }); })); t158806->put(NM(151), TX(1214)); t158806->put(NM(722), TX(1278)); t158806->put(NM(152), Value((-1.0))); t158806->put(NM(113), Value(2.0)); t158806->put(NM(114), TX(2073)); Value{t158806}; })}; invoke(t158804, NM(164), SITE(107014), t158805, uint32_t(3)); }); });
}
// function 76386
Value w11874(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_73114 = c.fn->held_()[0]; const Value r_73117 = c.fn->held_()[1]; const Value P16_73115 = c.fn->held_()[2]; const Value mat5_73116 = c.fn->held_()[3];   
(void)f2823(S37_73114, (-1.0), 0.67, 1.0, 0.44, G.MANGO_2505, 5.0, MISSING);
if (less(({ const Value t159195[] = {Value(3.0)}; call(r_73117, undefined, t159195, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_73118 = 0.0;
for (; (e_73118 < 4.0); (e_73118 = (e_73118 + 1.0))) {
{
(void)({ const Value t159197 = P16_73115; ({ const Value t159198[] = {listed({listed({Value((0.02 + (e_73118 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_73118 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_73118 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_73118 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_73118 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_73118 * 0.4))), Value(0.67)})}), ({ const Value t159199[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_73116, undefined, t159199, uint32_t(1)); })}; invoke(t159197, NM(280), SITE(107243), t159198, uint32_t(2)); }); });
(void)({ const Value t159200[] = {S37_73114, Value((0.12 + (e_73118 * 0.4))), Value(1.02)}; call(G.tuft2_2512, undefined, t159200, uint32_t(3)); });
}
} }
} else {
(void)f2823(S37_73114, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_73119 = 0.0;
for (; (e_73119 < 4.0); (e_73119 = (e_73119 + 1.0))) {
(void)({ const Value t159202 = P16_73115; ({ const Value t159203[] = {listed({listed({Value(((-1.5) + (e_73119 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_73119 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_73119 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_73119 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_73119 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_73119 * 0.84))), Value(0.02)})}), ({ const Value t159204[] = {({ Value t159205 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t159205, double(i32(e_73119) & i32(1.0))); })}; call(mat5_73116, undefined, t159204, uint32_t(1)); })}; invoke(t159202, NM(280), SITE(107244), t159203, uint32_t(2)); }); });
} }
return undefined;
}
// S_wood 76483
Value w11881(const Call& c) { (void)c;     Value mat5_73134 = c[0]; 
return ({ const Value t159246[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_73134, undefined, t159246, uint32_t(1)); });
}
// pen5 76557
Value w11894(const Call& c) { (void)c;     Value K_73174 = c[0]; Value x_73175 = c[1]; Value y_73176 = c[2]; Value m3_73177 = c[3]; Value ink2_73178 = c[4]; Value t159376 = c[5]; if (t159376.undef()) t159376 = Value(1.0); Value dir_73179 = t159376; 
const Value t159377 = K_73174; needObject(t159377); Value c2_73180 = get(t159377, NM(167), SITE(107365)); Value X_73181 = Value(function(w11895, "X", 1, {x_73175, m3_73177, dir_73179}, 2)); Value Y_73182 = Value(function(w11896, "Y", 1, {y_73176, m3_73177}, 2));
return made(SHAPE(1834), {X_73181, Y_73182, m3_73177, ink2_73178, dir_73179, Value(function(w11897, "area", 2, {c2_73180, X_73181, Y_73182, ink2_73178, x_73175, m3_73177, dir_73179, y_73176}, 0)), Value(function(w11898, "lines", 3, {c2_73180, X_73181, Y_73182, ink2_73178, x_73175, m3_73177, dir_73179, y_73176}, 0)), Value(function(w11899, "curve", 2, {c2_73180, X_73181, Y_73182, ink2_73178, x_73175, m3_73177, dir_73179, y_73176}, 0)), Value(function(w11900, "box", 6, {}, 0)), Value(function(w11901, "disc", 5, {c2_73180, X_73181, Y_73182, m3_73177, ink2_73178, x_73175, dir_73179, y_73176}, 0)), Value(function(w11902, "text", 5, {m3_73177, K_73174, c2_73180, X_73181, Y_73182, x_73175, dir_73179, y_73176}, 0))});
}
// kilns 77747
Value w11984(const Call& c) { Globals& G = *now_; (void)c;     Value K_73685 = c[0]; Value i_73686 = c[1]; Value T5_73687 = c[2]; 
const Value t160398 = T5_73687; needObject(t160398); Value r_73688 = get(t160398, NM(165), SITE(107922)); Value P16_73689 = ({ const Value t160399[] = {K_73685, get(T5_73687, NM(122), SITE(107923)), add(get(T5_73687, NM(8), SITE(107924)), Value(1.0)), get(T5_73687, NM(270), SITE(107925)), get(T5_73687, NM(49), SITE(107926))}; call(G.pen5_2532, undefined, t160399, uint32_t(5)); }); const Value t160400 = K_73685; needObject(t160400); Value c2_73690 = get(t160400, NM(167), SITE(107927)); Value time_73691 = get(t160400, NM(161), SITE(107928)); double n3_73692 = (3.0 + double(i32((num(({ const Value t160401[] = {Value(1.0)}; call(r_73688, undefined, t160401, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t160402 = 0.9; set(c2_73690, NM(189), Value(t160402), SITE(107929)); t160402; });
(void)({ const Value t160403 = P16_73689; ({ const Value t160404[] = {Value((((-n3_73692) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t160405 = T5_73687; ({ const Value t160406[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t160405, NM(275), SITE(107930), t160406, uint32_t(1)); }); })}; invoke(t160403, NM(84), SITE(107931), t160404, uint32_t(5)); }); });
(void)({ const Value t160407 = P16_73689; ({ const Value t160408[] = {listed({listed({Value((((-n3_73692) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_73692) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_73692) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t160409 = T5_73687; ({ const Value t160410[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t160409, NM(275), SITE(107932), t160410, uint32_t(1)); }); })}; invoke(t160407, NM(280), SITE(107933), t160408, uint32_t(2)); }); });
{ double j_73693 = 0.0;
for (; (j_73693 < n3_73692); (j_73693 = (j_73693 + 1.0))) {
{
double a2_73694 = (((j_73693 - (n3_73692 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t160412 = P16_73689; ({ const Value t160413[] = {listed({listed({Value((a2_73694 - 4.0)), Value(0.0)}), listed({Value((a2_73694 - 4.6)), Value(6.0), Value((a2_73694 - 1.0)), Value(10.6)}), listed({Value((a2_73694 - 0.9)), Value(12.0)}), listed({Value((a2_73694 + 0.9)), Value(12.0)}), listed({Value((a2_73694 + 1.0)), Value(10.6)}), listed({Value((a2_73694 + 4.6)), Value(6.0), Value((a2_73694 + 4.0)), Value(0.0)})}), ({ const Value t160414 = T5_73687; ({ const Value t160415[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t160414, NM(275), SITE(107934), t160415, uint32_t(1)); }); })}; invoke(t160412, NM(518), SITE(107935), t160413, uint32_t(2)); }); });
(void)({ const Value t160416 = P16_73689; ({ const Value t160417[] = {listed({listed({Value((a2_73694 - 1.0)), Value(0.0)}), listed({Value((a2_73694 - 1.0)), Value(2.2), Value(a2_73694), Value(2.3)}), listed({Value((a2_73694 + 1.0)), Value(2.2), Value((a2_73694 + 1.0)), Value(0.0)})}), ({ const Value t160418 = K_73685; ({ const Value t160419[] = {({ const Value t160420 = K_73685; ({ const Value t160421[] = {({ const Value t160422 = get(K_73685, NM(198), SITE(107936)); ({ const Value t160423[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t160422, NM(302), SITE(107937), t160423, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_73693, 2.0)) ? (0.9 * num(get(get(K_73685, NM(198), SITE(107938)), NM(230), SITE(107939)))) : 0.0))}; invoke(t160420, NM(269), SITE(107940), t160421, uint32_t(3)); }); })}; invoke(t160418, NM(268), SITE(107941), t160419, uint32_t(1)); }); })}; invoke(t160416, NM(518), SITE(107942), t160417, uint32_t(2)); }); });
if (less(get(T5_73687, NM(270), SITE(107943)), Value(1.6), 1)) {
(void)({ const Value t160424 = P16_73689; ({ const Value t160425[] = {({ const Value t160426 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t160427[] = {Value(function(w11985, "", 1, {Value(a2_73694)}, 2))}; invoke(t160426, NM(16), SITE(107944), t160427, uint32_t(1)); }); }), ({ const Value t160428 = K_73685; ({ const Value t160429[] = {G.BLACK11_2524, Value(0.22)}; invoke(t160428, NM(268), SITE(107945), t160429, uint32_t(2)); }); }), Value(0.7)}; invoke(t160424, NM(281), SITE(107946), t160425, uint32_t(3)); }); });
}
if ((Jmod(j_73693, 2.0) == 0.0)) {
{ double e_73696 = 0.0;
for (; (e_73696 < 6.0); (e_73696 = (e_73696 + 1.0))) {
{
Value u_73697 = ({ double t160431 = e_73696; f62(time_73691, 0.06, t160431, Value(6.0), Value((j_73693 * 0.2))); });
(void)({ Value t160439 = ({ const Value t160432 = P16_73689; ({ const Value t160433[] = {Value((a2_73694 + (num(u_73697) * 14.0)))}; invoke(t160432, NM(122), SITE(107947), t160433, uint32_t(1)); }); }); Value t160440 = ({ const Value t160434 = P16_73689; ({ const Value t160435[] = {Value((12.5 + (num(u_73697) * 13.0)))}; invoke(t160434, NM(276), SITE(107948), t160435, uint32_t(1)); }); }); double t160441 = ({ double t160436 = (0.7 + (num(u_73697) * 3.0)); (t160436 * num(get(T5_73687, NM(270), SITE(107949)))); }); Value t160442 = ({ const Value t160437 = K_73685; ({ const Value t160438[] = {get(get(K_73685, NM(198), SITE(107950)), NM(308), SITE(107951)), get(get(K_73685, NM(198), SITE(107952)), NM(49), SITE(107953)), Value(0.25)}; invoke(t160437, NM(269), SITE(107954), t160438, uint32_t(3)); }); }); double t160443 = (0.4 * (1.0 - num(u_73697))); f70(c2_73690, t160439, t160440, t160441, t160442, Value(t160443), Value(e_73696)); });
}
} }
}
if (truthy(({ const bool t160444 = less(get(get(K_73685, NM(198), SITE(107955)), NM(230), SITE(107956)), Value(0.01), 1); !t160444 ? Value(t160444) : Value(Jmod(j_73693, 2.0)); }))) {
(void)({ const Value t160445[] = {K_73685, ({ const Value t160446 = P16_73689; ({ const Value t160447[] = {Value(a2_73694)}; invoke(t160446, NM(122), SITE(107957), t160447, uint32_t(1)); }); }), ({ const Value t160448 = P16_73689; ({ const Value t160449[] = {Value(1.0)}; invoke(t160448, NM(276), SITE(107958), t160449, uint32_t(1)); }); }), Value((5.0 * num(get(T5_73687, NM(270), SITE(107959))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K_73685, NM(198), SITE(107960)), NM(230), SITE(107961)))))}; call(G.glow3_2533, undefined, t160445, uint32_t(6)); });
}
}
} }
return undefined;
}
// ledboards 78217
Value w12016(const Call& c) { Globals& G = *now_; (void)c;     Value K_74024 = c[0]; Value i_74025 = c[1]; Value T5_74026 = c[2]; 
const Value t161561 = T5_74026; needObject(t161561); Value r_74027 = get(t161561, NM(165), SITE(108673)); Value P16_74028 = ({ const Value t161562[] = {K_74024, get(T5_74026, NM(122), SITE(108674)), add(get(T5_74026, NM(8), SITE(108675)), Value(1.0)), get(T5_74026, NM(270), SITE(108676)), get(T5_74026, NM(49), SITE(108677))}; call(G.pen5_2532, undefined, t161562, uint32_t(5)); }); Value mat5_74029 = ({ const Value t161563[] = {K_74024}; call(G.near6_2529, undefined, t161563, uint32_t(1)); }); const Value t161564 = K_74024; needObject(t161564); Value c2_74030 = get(t161564, NM(167), SITE(108678)); Value css12_74031 = get(t161564, NM(268), SITE(108679)); Value L3_74032 = get(t161564, NM(198), SITE(108680)); Value time_74033 = get(t161564, NM(161), SITE(108681)); Value q2_74034 = ({ Value t161566 = G.NEON3_2527; element(t161566, ({ Value t161565 = G.COLS3_2528; element(t161565, Jmod(num(get(i_74025, NM(144), SITE(108682))), 7.0)); })); }); Value q22_74035 = ({ Value t161568 = G.NEON3_2527; element(t161568, ({ Value t161567 = G.COLS3_2528; element(t161567, Jmod(num(add(get(i_74025, NM(144), SITE(108683)), Value(3.0))), 7.0)); })); }); double H6_74036 = 9.0; double W9_74037 = 15.0; double on13_74038 = (0.45 + (0.55 * num(get(L3_74032, NM(230), SITE(108684)))));
(void)({ const double t161569 = 1.0; set(c2_74030, NM(189), Value(t161569), SITE(108685)); t161569; });
(void)({ const Value t161570 = P16_74028; ({ const Value t161571[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H6_74036), ({ const Value t161572[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_74029, undefined, t161572, uint32_t(1)); })}; invoke(t161570, NM(84), SITE(108686), t161571, uint32_t(5)); }); });
(void)({ const Value t161573 = P16_74028; ({ const Value t161574[] = {Value((((-W9_74037) / 2.0) - 0.3)), Value((H6_74036 - 0.3)), Value((W9_74037 + 0.6)), Value(7.6), ({ const Value t161575[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_74029, undefined, t161575, uint32_t(1)); })}; invoke(t161573, NM(84), SITE(108687), t161574, uint32_t(5)); }); });
(void)({ const Value t161576[] = {K_74024, ({ const Value t161577 = P16_74028; ({ const Value t161578[] = {Value(0.0)}; invoke(t161577, NM(122), SITE(108688), t161578, uint32_t(1)); }); }), ({ const Value t161579 = P16_74028; ({ const Value t161580[] = {Value((H6_74036 + 3.5))}; invoke(t161579, NM(276), SITE(108689), t161580, uint32_t(1)); }); }), Value((17.0 * num(get(T5_74026, NM(270), SITE(108690))))), q2_74034, Value((0.3 * num(get(L3_74032, NM(230), SITE(108691)))))}; call(G.glow3_2533, undefined, t161576, uint32_t(6)); });
(void)({ const Value t161581 = c2_74030; invoke(t161581, NM(35), SITE(108692), nullptr, uint32_t(0)); });
(void)({ const Value t161582 = c2_74030; invoke(t161582, NM(186), SITE(108693), nullptr, uint32_t(0)); });
(void)({ const Value t161583 = c2_74030; ({ const Value t161584[] = {({ const Value t161585 = P16_74028; ({ const Value t161586[] = {Value(((-W9_74037) / 2.0))}; invoke(t161585, NM(122), SITE(108694), t161586, uint32_t(1)); }); }), ({ const Value t161587 = P16_74028; ({ const Value t161588[] = {Value((H6_74036 + 7.0))}; invoke(t161587, NM(276), SITE(108695), t161588, uint32_t(1)); }); }), Value((W9_74037 * num(get(T5_74026, NM(270), SITE(108696))))), Value((7.0 * num(get(T5_74026, NM(270), SITE(108697)))))}; invoke(t161583, NM(250), SITE(108698), t161584, uint32_t(4)); }); });
(void)({ const Value t161589 = c2_74030; invoke(t161589, NM(322), SITE(108699), nullptr, uint32_t(0)); });
(void)({ const Value t161593 = ({ const Value t161590[] = {({ const Value t161591 = K_74024; ({ const Value t161592[] = {G.BLACK11_2524, q2_74034, Value((0.16 * on13_74038))}; invoke(t161591, NM(269), SITE(108700), t161592, uint32_t(3)); }); })}; call(css12_74031, undefined, t161590, uint32_t(1)); }); set(c2_74030, NM(27), t161593, SITE(108701)); t161593; });
(void)({ const Value t161594 = c2_74030; ({ const Value t161595[] = {({ const Value t161596 = P16_74028; ({ const Value t161597[] = {Value(((-W9_74037) / 2.0))}; invoke(t161596, NM(122), SITE(108702), t161597, uint32_t(1)); }); }), ({ const Value t161598 = P16_74028; ({ const Value t161599[] = {Value((H6_74036 + 7.0))}; invoke(t161598, NM(276), SITE(108703), t161599, uint32_t(1)); }); }), Value((W9_74037 * num(get(T5_74026, NM(270), SITE(108704))))), Value((7.0 * num(get(T5_74026, NM(270), SITE(108705)))))}; invoke(t161594, NM(46), SITE(108706), t161595, uint32_t(4)); }); });
double k_74039 = Jmod(std::floor(num(({ double t161600 = (num(time_74033) / 7.0); add(Value(t161600), get(i_74025, NM(144), SITE(108707))); }))), 3.0); double u_74040 = Jmod((num(time_74033) / 7.0), 1.0);
if ((k_74039 == 0.0)) {
{
Value x_74041 = ({ const Value t161601[] = {Value((-10.0)), Value(10.0), Value(u_74040)}; call(G.mix3_257, undefined, t161601, uint32_t(3)); });
(void)({ const Value t161602 = P16_74028; ({ const Value t161603[] = {listed({listed({Value((num(x_74041) - 3.0)), Value((H6_74036 + 3.5))}), listed({Value((num(x_74041) - 1.0)), Value((H6_74036 + 6.2)), add(x_74041, Value(2.4)), Value((H6_74036 + 3.6))}), listed({Value((num(x_74041) - 1.0)), Value((H6_74036 + 1.0)), Value((num(x_74041) - 3.0)), Value((H6_74036 + 3.5))})}), ({ const Value t161604[] = {q22_74035, Value(on13_74038)}; call(css12_74031, undefined, t161604, uint32_t(2)); }), Value(false)}; invoke(t161602, NM(518), SITE(108708), t161603, uint32_t(3)); }); });
(void)({ const Value t161605 = P16_74028; ({ const Value t161606[] = {listed({listed({Value((num(x_74041) - 2.6)), Value((H6_74036 + 3.5))}), listed({Value((num(x_74041) - 4.6)), Value((H6_74036 + 5.2))}), listed({Value((num(x_74041) - 4.2)), Value((H6_74036 + 3.5))}), listed({Value((num(x_74041) - 4.6)), Value((H6_74036 + 1.9))})}), ({ const Value t161607[] = {q22_74035, Value(on13_74038)}; call(css12_74031, undefined, t161607, uint32_t(2)); }), Value(false)}; invoke(t161605, NM(280), SITE(108709), t161606, uint32_t(3)); }); });
(void)({ const Value t161608 = P16_74028; ({ const Value t161609[] = {add(x_74041, Value(1.2)), Value((H6_74036 + 4.0)), Value(0.3), ({ const Value t161610[] = {G.BLACK11_2524, Value(0.9)}; call(css12_74031, undefined, t161610, uint32_t(2)); })}; invoke(t161608, NM(267), SITE(108710), t161609, uint32_t(4)); }); });
{ double e_74042 = 0.0;
for (; (e_74042 < 6.0); (e_74042 = (e_74042 + 1.0))) {
{
const Value t161612 = listOf(f63(time_74033, Value(0.13), Value(e_74042), Value(53.0))); Value u2_74043 = element(t161612, 0.0); Value r4_74044 = element(t161612, 1.0);
(void)({ const Value t161613 = P16_74028; ({ const Value t161614[] = {Value(((-7.0) + (14.0 * num(({ const Value t161615[] = {Value(1.0)}; call(r4_74044, undefined, t161615, uint32_t(1)); }))))), Value((H6_74036 + (7.0 * num(u2_74043)))), Value((0.14 + (0.14 * num(({ const Value t161616[] = {Value(2.0)}; call(r4_74044, undefined, t161616, uint32_t(1)); }))))), ({ const Value t161617[] = {G.WHITE13_2522, Value((0.5 * on13_74038))}; call(css12_74031, undefined, t161617, uint32_t(2)); })}; invoke(t161613, NM(267), SITE(108711), t161614, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_74039 == 1.0)) {
{
double o_74045 = std::sin((u_74040 * M_PI));
{ double e_74046 = 0.0;
for (; (e_74046 < 8.0); (e_74046 = (e_74046 + 1.0))) {
{
double a2_74047 = ({ double t161620 = (({ double t161619 = e_74046; (t161619 * G.TAU40_2521); }) / 8.0); (t161620 + (num(time_74033) * 0.2)); });
(void)({ const Value t161621 = P16_74028; ({ const Value t161622[] = {listed({listed({Value(0.0), Value((H6_74036 + 3.5))}), listed({Value(((std::cos((a2_74047 - 0.3)) * 3.0) * o_74045)), Value(((H6_74036 + 3.5) + ((std::sin((a2_74047 - 0.3)) * 3.0) * o_74045))), Value(((std::cos(a2_74047) * 3.4) * o_74045)), Value(((H6_74036 + 3.5) + ((std::sin(a2_74047) * 3.4) * o_74045)))}), listed({Value(((std::cos((a2_74047 + 0.3)) * 3.0) * o_74045)), Value(((H6_74036 + 3.5) + ((std::sin((a2_74047 + 0.3)) * 3.0) * o_74045))), Value(0.0), Value((H6_74036 + 3.5))})}), ({ const Value t161623[] = {(truthy(double(i32(e_74046) & i32(1.0))) ? q2_74034 : q22_74035), Value(on13_74038)}; call(css12_74031, undefined, t161623, uint32_t(2)); }), Value(false)}; invoke(t161621, NM(518), SITE(108712), t161622, uint32_t(3)); }); });
}
} }
(void)({ const Value t161624 = P16_74028; ({ const Value t161625[] = {Value(0.0), Value((H6_74036 + 3.5)), Value(0.8), ({ const Value t161626[] = {get(G.NEON3_2527, NM(1045), SITE(108713)), Value(on13_74038)}; call(css12_74031, undefined, t161626, uint32_t(2)); })}; invoke(t161624, NM(267), SITE(108714), t161625, uint32_t(4)); }); });
}
} else {
{
Value t_74048 = ({ const Value t161627[] = {K_74024, get(i_74025, NM(78), SITE(108715)), get(i_74025, NM(144), SITE(108716))}; call(G.shopAt_2572, undefined, t161627, uint32_t(3)); });
(void)({ const Value t161628 = P16_74028; ({ const Value t161629[] = {t_74048, ({ const Value t161630[] = {Value(12.0), Value((-12.0)), Value(u_74040)}; call(G.mix3_257, undefined, t161630, uint32_t(3)); }), Value((H6_74036 + 2.2)), Value(3.4), ({ const Value t161631[] = {({ const Value t161632 = K_74024; ({ const Value t161633[] = {q2_74034, G.WHITE13_2522, Value(0.4)}; invoke(t161632, NM(269), SITE(108717), t161633, uint32_t(3)); }); }), Value(on13_74038)}; call(css12_74031, undefined, t161631, uint32_t(2)); })}; invoke(t161628, NM(39), SITE(108718), t161629, uint32_t(5)); }); });
(void)({ const Value t161634 = P16_74028; ({ const Value t161635[] = {Value(((-W9_74037) / 2.0)), Value((H6_74036 + 1.0)), Value((W9_74037 * u_74040)), Value(0.4), ({ const Value t161636[] = {q22_74035, Value(on13_74038)}; call(css12_74031, undefined, t161636, uint32_t(2)); }), Value(false)}; invoke(t161634, NM(84), SITE(108719), t161635, uint32_t(6)); }); });
}
}
}
if (less(get(T5_74026, NM(270), SITE(108720)), Value(4.0), 1)) {
{
(void)({ const Value t161637 = c2_74030; invoke(t161637, NM(186), SITE(108721), nullptr, uint32_t(0)); });
{ double e_74049 = 1.0;
for (; (e_74049 < 30.0); (e_74049 = (e_74049 + 1.0))) {
{
(void)({ const Value t161639 = c2_74030; ({ const Value t161640[] = {({ const Value t161641 = P16_74028; ({ const Value t161642[] = {Value((((-W9_74037) / 2.0) + (e_74049 * 0.5)))}; invoke(t161641, NM(122), SITE(108722), t161642, uint32_t(1)); }); }), ({ const Value t161643 = P16_74028; ({ const Value t161644[] = {Value(H6_74036)}; invoke(t161643, NM(276), SITE(108723), t161644, uint32_t(1)); }); })}; invoke(t161639, NM(193), SITE(108724), t161640, uint32_t(2)); }); });
(void)({ const Value t161645 = c2_74030; ({ const Value t161646[] = {({ const Value t161647 = P16_74028; ({ const Value t161648[] = {Value((((-W9_74037) / 2.0) + (e_74049 * 0.5)))}; invoke(t161647, NM(122), SITE(108725), t161648, uint32_t(1)); }); }), ({ const Value t161649 = P16_74028; ({ const Value t161650[] = {Value((H6_74036 + 7.0))}; invoke(t161649, NM(276), SITE(108726), t161650, uint32_t(1)); }); })}; invoke(t161645, NM(192), SITE(108727), t161646, uint32_t(2)); }); });
}
} }
(void)({ const Value t161652 = ({ const Value t161651[] = {G.BLACK11_2524, Value(0.28)}; call(css12_74031, undefined, t161651, uint32_t(2)); }); set(c2_74030, NM(185), t161652, SITE(108728)); t161652; });
(void)({ const double t161653 = 0.6; set(c2_74030, NM(189), Value(t161653), SITE(108729)); t161653; });
(void)({ const Value t161654 = c2_74030; invoke(t161654, NM(190), SITE(108730), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t161655 = c2_74030; invoke(t161655, NM(40), SITE(108731), nullptr, uint32_t(0)); });
(void)({ r_74027; undefined; });
return undefined;
}
// ricedry 78547
Value w12042(const Call& c) { Globals& G = *now_; (void)c;     Value K_74275 = c[0]; Value q2_74276 = c[1]; Value T5_74277 = c[2]; 
double z_74278 = (num(get(K_74275, NM(1512), SITE(109173))) - 0.2); const Value t162290 = K_74275; needObject(t162290); Value c2_74279 = get(t162290, NM(167), SITE(109174)); Value css12_74280 = get(t162290, NM(268), SITE(109175)); double w_74281 = (7.0 + (5.0 * num(({ const Value t162291 = T5_74277; ({ const Value t162292[] = {Value(1.0)}; invoke(t162291, NM(165), SITE(109176), t162292, uint32_t(1)); }); })))); double a2_74282 = (num(get(q2_74276, NM(78), SITE(109177))) - w_74281); Value b_74283 = add(get(q2_74276, NM(78), SITE(109178)), Value(w_74281));
(void)({ const Value t162293 = c2_74279; invoke(t162293, NM(186), SITE(109179), nullptr, uint32_t(0)); });
{ double e_74286 = 0.0;
for (; (e_74286 <= 10.0); (e_74286 = (e_74286 + 1.0))) {
{
Value X_74287 = ({ const Value t162295[] = {Value(a2_74282), b_74283, Value((e_74286 / 10.0))}; call(G.mix3_257, undefined, t162295, uint32_t(3)); });
(void)({ const Value t162296 = c2_74279; ({ const Value t162297[] = {({ const Value t162298 = K_74275; ({ const Value t162299[] = {X_74287, Value((z_74278 + 2.2))}; invoke(t162298, NM(328), SITE(109180), t162299, uint32_t(2)); }); }), ({ const Value t162300 = K_74275; ({ const Value t162301[] = {f12043(X_74287, K_74275), Value((z_74278 + 2.2))}; invoke(t162300, NM(329), SITE(109181), t162301, uint32_t(2)); }); })}; invoke(t162296, NM(192), SITE(109182), t162297, uint32_t(2)); }); });
}
} }
{ double e_74288 = 10.0;
for (; (e_74288 >= 0.0); (e_74288 = (e_74288 - 1.0))) {
{
Value X_74289 = ({ const Value t162303[] = {Value(a2_74282), b_74283, Value((e_74288 / 10.0))}; call(G.mix3_257, undefined, t162303, uint32_t(3)); });
(void)({ const Value t162304 = c2_74279; ({ const Value t162305[] = {({ const Value t162306 = K_74275; ({ const Value t162307[] = {X_74289, Value(z_74278)}; invoke(t162306, NM(328), SITE(109183), t162307, uint32_t(2)); }); }), ({ const Value t162308 = K_74275; ({ const Value t162309[] = {f12043(X_74289, K_74275), Value(z_74278)}; invoke(t162308, NM(329), SITE(109184), t162309, uint32_t(2)); }); })}; invoke(t162304, NM(192), SITE(109185), t162305, uint32_t(2)); }); });
}
} }
(void)({ const Value t162310 = c2_74279; invoke(t162310, NM(191), SITE(109186), nullptr, uint32_t(0)); });
(void)({ const Value t162316 = ({ const Value t162311[] = {({ const Value t162312 = K_74275; ({ const Value t162313[] = {({ const Value t162314 = get(K_74275, NM(198), SITE(109187)); ({ const Value t162315[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t162314, NM(302), SITE(109188), t162315, uint32_t(1)); }); }), get(get(K_74275, NM(198), SITE(109189)), NM(79), SITE(109190)), Value(0.08)}; invoke(t162312, NM(269), SITE(109191), t162313, uint32_t(3)); }); })}; call(css12_74280, undefined, t162311, uint32_t(1)); }); set(c2_74279, NM(27), t162316, SITE(109192)); t162316; });
(void)({ const Value t162317 = c2_74279; invoke(t162317, NM(188), SITE(109193), nullptr, uint32_t(0)); });
(void)({ const Value t162319 = ({ const Value t162318[] = {get(K_74275, NM(49), SITE(109194)), Value(0.4)}; call(css12_74280, undefined, t162318, uint32_t(2)); }); set(c2_74279, NM(185), t162319, SITE(109195)); t162319; });
(void)({ const double t162320 = 0.8; set(c2_74279, NM(189), Value(t162320), SITE(109196)); t162320; });
(void)({ const Value t162321 = c2_74279; invoke(t162321, NM(190), SITE(109197), nullptr, uint32_t(0)); });
(void)({ const Value t162322 = c2_74279; invoke(t162322, NM(186), SITE(109198), nullptr, uint32_t(0)); });
{ double e_74290 = 1.0;
for (; (e_74290 < 6.0); (e_74290 = (e_74290 + 1.0))) {
{
double zz_74291 = (z_74278 + ((2.2 * e_74290) / 6.0));
(void)({ const Value t162324 = c2_74279; ({ const Value t162325[] = {({ const Value t162326 = K_74275; ({ const Value t162327[] = {Value((a2_74282 + 0.4)), Value(zz_74291)}; invoke(t162326, NM(328), SITE(109199), t162327, uint32_t(2)); }); }), ({ const Value t162328 = K_74275; ({ const Value t162329[] = {f12043(Value(a2_74282), K_74275), Value(zz_74291)}; invoke(t162328, NM(329), SITE(109200), t162329, uint32_t(2)); }); })}; invoke(t162324, NM(193), SITE(109201), t162325, uint32_t(2)); }); });
(void)({ const Value t162330 = c2_74279; ({ const Value t162331[] = {({ const Value t162332 = K_74275; ({ const Value t162333[] = {Value((num(b_74283) - 0.4)), Value(zz_74291)}; invoke(t162332, NM(328), SITE(109202), t162333, uint32_t(2)); }); }), ({ const Value t162334 = K_74275; ({ const Value t162335[] = {f12043(b_74283, K_74275), Value(zz_74291)}; invoke(t162334, NM(329), SITE(109203), t162335, uint32_t(2)); }); })}; invoke(t162330, NM(192), SITE(109204), t162331, uint32_t(2)); }); });
}
} }
(void)({ const Value t162339 = ({ const Value t162336[] = {({ const Value t162337 = get(K_74275, NM(198), SITE(109205)); ({ const Value t162338[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t162337, NM(302), SITE(109206), t162338, uint32_t(1)); }); }), Value(0.5)}; call(css12_74280, undefined, t162336, uint32_t(2)); }); set(c2_74279, NM(185), t162339, SITE(109207)); t162339; });
(void)({ const double t162340 = 0.7; set(c2_74279, NM(189), Value(t162340), SITE(109208)); t162340; });
(void)({ const Value t162341 = c2_74279; invoke(t162341, NM(190), SITE(109209), nullptr, uint32_t(0)); });
(void)({ const Value t162342[] = {K_74275, ({ Value t162343 = get(q2_74276, NM(78), SITE(109210)); add(t162343, Value(((w_74281 - 1.0) * std::sin((num(get(K_74275, NM(161), SITE(109211))) * 0.08))))); }), Value((z_74278 + 1.4)), get(q2_74276, NM(148), SITE(109212)), made(SHAPE(1842), {Value((num(get(K_74275, NM(161), SITE(109213))) * 1.8)), Value(((std::cos((num(get(K_74275, NM(161), SITE(109214))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(969)})}; call(G.farmer_2581, undefined, t162342, uint32_t(5)); });
return undefined;
}
// fallen 78652
Value w12051(const Call& c) { Globals& G = *now_; (void)c;     Value K_74362 = c[0]; Value q2_74363 = c[1]; Value T5_74364 = c[2]; 
Value P16_74365 = ({ const Value t162505[] = {K_74362, get(T5_74364, NM(7), SITE(109343)), get(T5_74364, NM(8), SITE(109344)), get(T5_74364, NM(270), SITE(109345)), get(T5_74364, NM(274), SITE(109346))}; call(G.pen5_2532, undefined, t162505, uint32_t(5)); }); Value f3_74366 = get(T5_74364, NM(188), SITE(109347));
(void)({ const Value t162506 = T5_74364; ({ const Value t162507[] = {get(T5_74364, NM(7), SITE(109348)), get(T5_74364, NM(8), SITE(109349)), Value(3.0)}; invoke(t162506, NM(346), SITE(109350), t162507, uint32_t(3)); }); });
(void)({ const double t162508 = 0.9; set(get(K_74362, NM(167), SITE(109351)), NM(189), Value(t162508), SITE(109352)); t162508; });
(void)({ const Value t162509 = P16_74365; ({ const Value t162510[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t162511[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_74366, undefined, t162511, uint32_t(1)); })}; invoke(t162509, NM(518), SITE(109353), t162510, uint32_t(2)); }); });
(void)({ const Value t162512 = P16_74365; ({ const Value t162513[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t162514[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_74366, undefined, t162514, uint32_t(1)); }), Value(true)}; invoke(t162512, NM(267), SITE(109354), t162513, uint32_t(5)); }); });
(void)({ const Value t162515 = P16_74365; ({ const Value t162516[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t162515, NM(267), SITE(109355), t162516, uint32_t(5)); }); });
(void)({ const Value t162517 = P16_74365; ({ const Value t162518[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t162519[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_74366, undefined, t162519, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T5_74364, NM(270), SITE(109356))))))}; invoke(t162517, NM(281), SITE(109357), t162518, uint32_t(3)); }); });
(void)({ const Value t162520 = P16_74365; ({ const Value t162521[] = {({ const Value t162522[] = {get(q2_74363, NM(148), SITE(109358)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_2546, undefined, t162522, uint32_t(7)); }), ({ const Value t162523[] = {listed({Value(90.0), Value(108.0), Value(66.0)})}; call(f3_74366, undefined, t162523, uint32_t(1)); })}; invoke(t162520, NM(280), SITE(109359), t162521, uint32_t(2)); }); });
(void)({ const Value t162524 = P16_74365; ({ const Value t162525[] = {({ const Value t162526[] = {add(get(q2_74363, NM(148), SITE(109360)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_2546, undefined, t162526, uint32_t(7)); }), ({ const Value t162527[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(f3_74366, undefined, t162527, uint32_t(1)); })}; invoke(t162524, NM(280), SITE(109361), t162525, uint32_t(2)); }); });
for (Walk t162528(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t162528.next();) { Value a2_74367 = t162528.now();
{
(void)({ const Value t162529 = P16_74365; ({ const Value t162530[] = {listed({listed({listed({a2_74367, Value(0.4)}), listed({add(a2_74367, Value(0.1)), Value(0.7)})})}), ({ const Value t162531[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_74366, undefined, t162531, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T5_74364, NM(270), SITE(109362))))))}; invoke(t162529, NM(281), SITE(109363), t162530, uint32_t(3)); }); });
(void)({ const Value t162532 = P16_74365; ({ const Value t162533[] = {listed({listed({listed({add(a2_74367, Value(0.07)), Value(0.68)}), listed({add(a2_74367, Value(0.11)), Value(0.72)})})}), ({ const Value t162534[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_74366, undefined, t162534, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T5_74364, NM(270), SITE(109364))))))}; invoke(t162532, NM(281), SITE(109365), t162533, uint32_t(3)); }); });
}
}
return undefined;
}
// plain3 79270
Value w12095(const Call& c) { Globals& G = *now_; (void)c;     Value X_74612 = c[0]; Value z_74613 = c[1]; Value base10_74614 = c[2]; Value k_74615 = c[3]; Value sd_74616 = c[4]; 
double n3_74617 = ({ double t163143 = (num(({ const Value t163141[] = {sd_74616, k_74615, Value((num(X_74612) / ((num(z_74613) * 0.4) + 220.0)))}; call(G.noise_261, undefined, t163141, uint32_t(3)); })) * 0.7); (t163143 + (num(({ const Value t163142[] = {sd_74616, add(k_74615, Value(40.0)), Value((num(X_74612) / ((num(z_74613) * 0.14) + 60.0)))}; call(G.noise_261, undefined, t163142, uint32_t(3)); })) * 0.3)); }); double r_74618 = (1.06 - Jhypot(num(({ const Value t163144[] = {sd_74616, add(k_74615, Value(100.0)), Value((num(X_74612) / ((num(z_74613) * 0.3) + 800.0)))}; call(G.noise_261, undefined, t163144, uint32_t(3)); })), 0.16));
return Value(({ double t163145 = ((num(base10_74614) - 0.8) + ((Jmin(num(z_74613), 900.0) * 0.004) * n3_74617)); (t163145 + (less(z_74613, Value(5000.0), 0) ? 0.0 : ((less(z_74613, Value(9000.0), 0) ? 90.0 : (less(z_74613, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r_74618) * r_74618)) + (0.3 * n3_74617))))); }));
}
// function 80361
Value w12146(const Call& c) { (void)c;   const double a2_75027 = num(c.fn->held_()[0]); const double w2_75028 = num(c.fn->held_()[1]); const double y2_75029 = num(c.fn->held_()[2]);  Value __75032 = c[0]; Value e_75033 = c[1]; 
return listed({Value(((a2_75027 - w2_75028) + ((num(e_75033) * w2_75028) / 12.0))), Value((y2_75029 - (truthy(double(i32(num(e_75033)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// function 80798
Value w12179(const Call& c) { (void)c;     Value a2_75339 = c[0]; 
return listed({listed({a2_75339, Value(0.0)}), listed({a2_75339, Value(2.0)})});
}
// S8 80925
Value w12192(const Call& c) { (void)c;     Value w_75444 = c[0]; Value d_75445 = c[1]; Value h4_75446 = c[2]; Value at15_75447 = c[3]; Value m3_75448 = restArgs(c, 4); 
return made(SHAPE(1851), {listed({w_75444, d_75445, h4_75446}), at15_75447, m3_75448});
}
// flip 80989
Value w12196(const Call& c) { (void)c;     Value T5_75459 = c[0]; Value t165671 = c[1]; if (t165671.undef()) t165671 = Value(1.0); Value n3_75460 = t165671; 
return Value((less(({ const Value t165672 = T5_75459; ({ const Value t165673[] = {n3_75460}; invoke(t165672, NM(165), SITE(111314), t165673, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// cape 80999
Value w12204(const Call& c) { Globals& G = *now_; (void)c;     Value X_75475 = c[0]; Value z_75476 = c[1]; Value base10_75477 = c[2]; Value k_75478 = c[3]; Value sd_75479 = c[4]; Value w_75480 = c[5]; Value land2_75481 = c[6]; 
Value n3_75482 = ({ const Value t165694[] = {sd_75479, k_75478, X_75475, z_75476}; call(G.roll_2653, undefined, t165694, uint32_t(4)); }); double off3_75483 = Jmax(0.0, (num(z_75476) - 45.0)); Value side7_75484 = ({ const Value t165695[] = {sd_75479, Value(616.0), Value((num(X_75475) / 5200.0))}; call(G.noise_261, undefined, t165695, uint32_t(3)); }); Value low9_75485 = ({ Value t165697 = add(base10_75477, Value(((num(({ const Value t165696[] = {Value(off3_75483), Value(10.0), Value(220.0)}; call(G.ease_259, undefined, t165696, uint32_t(3)); })) * 3.0) * num(n3_75482)))); add(t165697, Value(((Jmin(off3_75483, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_75482)))))); });
if (less(z_75476, Value(2400.0), 0)) {
return low9_75485;
}
Value a2_75486 = ({ const Value t165698[] = {sd_75479, k_75478, Value((num(X_75475) / ((num(z_75476) * 0.2) + 700.0)))}; call(G.ridge4_2654, undefined, t165698, uint32_t(3)); }); Value b_75487 = ({ const Value t165699[] = {sd_75479, add(k_75478, Value(40.0)), Value((num(X_75475) / ((num(z_75476) * 0.06) + 190.0)))}; call(G.ridge4_2654, undefined, t165699, uint32_t(3)); }); double high4_75488 = (less(z_75476, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side7_75484))));
double top3_75489 = high4_75488; double most2_75490 = 9999.0;
if (less(z_75476, Value(20000.0), 0)) {
{
for (Walk t165700(({ const Value t165701 = get(land2_75481, NM(365), SITE(111322)); ({ const Value t165702[] = {Value((num(X_75475) - 6000.0)), add(X_75475, Value(6000.0))}; invoke(t165701, NM(75), SITE(111323), t165702, uint32_t(2)); }); })); t165700.next();) { Value q2_75491 = t165700.now();
if (equal(get(q2_75491, NM(57), SITE(111324)), TX(2177))) {
{
double a3_75492 = ({ double t165703 = std::fabs((num(X_75475) - num(get(q2_75491, NM(78), SITE(111325))))); (t165703 / num(get(q2_75491, NM(376), SITE(111326)))); });
if (less(z_75476, get(q2_75491, NM(624), SITE(111327)), 0)) {
(void)(most2_75490 = ({ double t165708 = most2_75490; Jmin(t165708, num(({ Value t165707 = ({ Value t165705 = ({ Value t165704 = add(get(q2_75491, NM(198), SITE(111328)), Value(0.6)); add(t165704, Value(((num(get(q2_75491, NM(624), SITE(111329))) - num(z_75476)) * 0.07))); }); add(t165705, Value(((Jmax(0.0, (a3_75492 - 1.0)) * num(get(q2_75491, NM(376), SITE(111330)))) * 0.22))); }); add(t165707, Value((1800.0 * num(({ const Value t165706[] = {Value(a3_75492), Value(1.6), Value(3.2)}; call(G.ease_259, undefined, t165706, uint32_t(3)); }))))); }))); }));
} else {
(void)(top3_75489 = ({ double t165710 = top3_75489; (t165710 * num(({ const Value t165709[] = {Value(a3_75492), Value(0.85), Value(1.55)}; call(G.ease_259, undefined, t165709, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t165715 = most2_75490; Jmin(t165715, num(add(low9_75485, Value(({ double t165714 = ({ double t165712 = top3_75489; (t165712 * num(({ const Value t165711[] = {Value(std::log(num(z_75476))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_259, undefined, t165711, uint32_t(3)); }))); }); (t165714 * ({ double t165713 = (0.34 + (0.56 * Jpow(num(a2_75486), 1.6))); (t165713 + (((0.22 * num(b_75487)) * num(b_75487)) * num(a2_75486))); })); }))))); }));
}
// soup 83786
Value w12393(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76474 = c[0]; 
const Value t168239 = S37_76474; needObject(t168239); Value P16_76475 = get(t168239, NM(797), SITE(112771)); Value mat5_76476 = get(t168239, NM(275), SITE(112772)); Value K_76477 = get(t168239, NM(1133), SITE(112773));
(void)({ const Value t168240[] = {S37_76474, Value((-1.2)), ({ const Value t168241 = S37_76474; ({ const Value t168242[] = {G.CLOTHS_2496, Value(2.0)}; invoke(t168241, NM(1066), SITE(112774), t168242, uint32_t(2)); }); }), made(SHAPE(262), {Value(2.5)})}; call(G.sunshade_6826, undefined, t168240, uint32_t(4)); });
(void)({ const Value t168243[] = {S37_76474, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_2717, undefined, t168243, uint32_t(4)); });
(void)({ const Value t168244 = P16_76475; ({ const Value t168245[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t168246 = K_76477; ({ const Value t168247[] = {({ const Value t168248 = K_76477; ({ const Value t168249[] = {({ const Value t168250 = get(K_76477, NM(198), SITE(112775)); ({ const Value t168251[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t168250, NM(302), SITE(112776), t168251, uint32_t(1)); }); }), G.WARM13_2492, Value(({ double t168252 = (0.7 * num(get(S37_76474, NM(231), SITE(112777)))); (t168252 * num(get(S37_76474, NM(585), SITE(112778)))); }))}; invoke(t168248, NM(269), SITE(112779), t168249, uint32_t(3)); }); }), Value(0.7)}; invoke(t168246, NM(268), SITE(112780), t168247, uint32_t(2)); }); })}; invoke(t168244, NM(84), SITE(112781), t168245, uint32_t(5)); }); });
(void)({ const Value t168253 = P16_76475; ({ const Value t168254[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t168255[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_76476, undefined, t168255, uint32_t(1)); })}; invoke(t168253, NM(280), SITE(112782), t168254, uint32_t(2)); }); });
(void)({ const Value t168256 = S37_76474; ({ const Value t168257[] = {Value(function(w12394, "", 0, {S37_76474}, 2))}; invoke(t168256, NM(589), SITE(112783), t168257, uint32_t(1)); }); });
(void)f2828(S37_76474, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t168258 = S37_76474; ({ const Value t168259[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t168258, NM(1586), SITE(112784), t168259, uint32_t(3)); }); });
return undefined;
}
// night5 84237
Value w12459(const Call& c) { (void)c;     Value e_76710 = c[0]; 
return Value(less(get(e_76710, NM(230), SITE(113173)), Value(0.75), 1));
}
// ground 84682
Value w12495(const Call& c) { Globals& G = *now_; (void)c;     Value d_76804 = c[0]; 
return ({ const Value t169042[] = {d_76804}; call(G.rice_2539, undefined, t169042, uint32_t(1)); });
}
// villa 85993
Value w12579(const Call& c) { Globals& G = *now_; (void)c;     Value K_77266 = c[0]; Value i_77267 = c[1]; Value T5_77268 = c[2]; 
Value P16_77269 = ({ const Value t170098[] = {K_77266, i_77267, T5_77268}; call(G.begin_2777, undefined, t170098, uint32_t(3)); }); Value mat5_77270 = ({ const Value t170099[] = {K_77266}; call(G.near6_2529, undefined, t170099, uint32_t(1)); }); Value q2_77271 = ({ const Value t170100[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_77270, undefined, t170100, uint32_t(1)); }); Value tile_77272 = ({ const Value t170101[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_77270, undefined, t170101, uint32_t(1)); }); Value dark5_77273 = ({ const Value t170102 = K_77266; ({ const Value t170103[] = {({ const Value t170104 = K_77266; ({ const Value t170105[] = {({ const Value t170106 = get(K_77266, NM(198), SITE(113815)); ({ const Value t170107[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t170106, NM(302), SITE(113816), t170107, uint32_t(1)); }); }), G.WARM17_2767, Value((0.8 * num(({ const Value t170108 = get(K_77266, NM(198), SITE(113817)); ({ const Value t170109[] = {Value(0.4), Value(0.5)}; invoke(t170108, NM(304), SITE(113818), t170109, uint32_t(2)); }); }))))}; invoke(t170104, NM(269), SITE(113819), t170105, uint32_t(3)); }); })}; invoke(t170102, NM(268), SITE(113820), t170103, uint32_t(1)); }); });
(void)({ const Value t170110 = P16_77269; ({ const Value t170111[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_77271}; invoke(t170110, NM(84), SITE(113821), t170111, uint32_t(5)); }); });
(void)({ const Value t170112 = P16_77269; ({ const Value t170113[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile_77272}; invoke(t170112, NM(280), SITE(113822), t170113, uint32_t(2)); }); });
(void)({ const Value t170114 = P16_77269; ({ const Value t170115[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_77271}; invoke(t170114, NM(84), SITE(113823), t170115, uint32_t(5)); }); });
(void)({ const Value t170116 = P16_77269; ({ const Value t170117[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile_77272}; invoke(t170116, NM(280), SITE(113824), t170117, uint32_t(2)); }); });
{ double e_77274 = 0.0;
for (; (e_77274 < 5.0); (e_77274 = (e_77274 + 1.0))) {
{
double x_77275 = ((-11.6) + (e_77274 * 3.4));
(void)({ const Value t170119 = P16_77269; ({ const Value t170120[] = {listed({listed({Value(x_77275), Value(0.0)}), listed({Value(x_77275), Value(2.6)}), listed({Value(x_77275), Value(4.0), Value((x_77275 + 1.2)), Value(4.0)}), listed({Value((x_77275 + 2.4)), Value(4.0), Value((x_77275 + 2.4)), Value(2.6)}), listed({Value((x_77275 + 2.4)), Value(0.0)})}), dark5_77273}; invoke(t170119, NM(518), SITE(113825), t170120, uint32_t(2)); }); });
(void)({ const Value t170121 = P16_77269; ({ const Value t170122[] = {Value((x_77275 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t170123[] = {K_77266, ({ const Value t170124[] = {get(i_77267, NM(144), SITE(113826)), Value(e_77274)}; call(G.hash_260, undefined, t170124, uint32_t(2)); })}; call(G.pane3_2531, undefined, t170123, uint32_t(2)); })}; invoke(t170121, NM(84), SITE(113827), t170122, uint32_t(5)); }); });
}
} }
(void)({ const Value t170125 = P16_77269; ({ const Value t170126[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t170127[] = {K_77266, Value(0.3)}; call(G.pane3_2531, undefined, t170127, uint32_t(2)); })}; invoke(t170125, NM(518), SITE(113828), t170126, uint32_t(2)); }); });
(void)({ const Value t170128 = P16_77269; ({ const Value t170129[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t170130[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_77270, undefined, t170130, uint32_t(1)); })}; invoke(t170128, NM(84), SITE(113829), t170129, uint32_t(5)); }); });
for (Walk t170131(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t170131.next();) { const Value t170132 = listOf(t170131.now()); Value x_77276 = element(t170132, 0.0); Value h4_77277 = element(t170132, 1.0);
(void)({ double t170134 = double(i32(num(add(get(i_77267, NM(144), SITE(113830)), x_77276))) | i32(0.0)); f3062(K_77266, P16_77269, x_77276, h4_77277, Value(t170134), ({ const Value t170133[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_77270, undefined, t170133, uint32_t(1)); }), TX(2141)); });
}
(void)({ const Value t170135[] = {K_77266, P16_77269, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM17_2767}; call(G.lampRow_2588, undefined, t170135, uint32_t(4)); });
return undefined;
}
// volley 86605
Value w12626(const Call& c) { Globals& G = *now_; (void)c;     Value K_77648 = c[0]; Value q2_77649 = c[1]; Value T5_77650 = c[2]; 
Value P16_77651 = ({ const Value t171568[] = {K_77648, T5_77650}; call(G.small6_2778, undefined, t171568, uint32_t(2)); }); Value t_77652 = get(K_77648, NM(161), SITE(114657)); double u_77653 = Jmod((num(t_77652) * 0.55), 1.0); double side7_77654 = double(i32(std::floor((num(t_77652) * 0.55))) & i32(1.0)); Value x_77655 = ({ const Value t171569[] = {Value((-3.4)), Value(3.4), Value((truthy(side7_77654) ? (1.0 - u_77653) : u_77653))}; call(G.mix3_257, undefined, t171569, uint32_t(3)); }); double y_77656 = (2.0 + (((5.4 * u_77653) * (1.0 - u_77653)) * 1.6));
(void)({ const Value t171570 = P16_77651; ({ const Value t171571[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t171572 = T5_77650; ({ const Value t171573[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t171572, NM(188), SITE(114658), t171573, uint32_t(1)); }); }), Value(1.4)}; invoke(t171570, NM(281), SITE(114659), t171571, uint32_t(3)); }); });
(void)({ const Value t171574 = P16_77651; ({ const Value t171575[] = {({ Arr* t171576 = array(2); spread(t171576, ({ const Value t171577 = global(NM(181), SITE(114660)); ({ const Value t171578[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12627, "", 2, {}, 2))}; invoke(t171577, NM(139), SITE(114661), t171578, uint32_t(2)); }); })); spread(t171576, ({ const Value t171579 = global(NM(181), SITE(114662)); ({ const Value t171580[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w12628, "", 2, {}, 2))}; invoke(t171579, NM(139), SITE(114663), t171580, uint32_t(2)); }); })); Value{t171576}; }), ({ const Value t171581 = T5_77650; ({ const Value t171582[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t171581, NM(188), SITE(114664), t171582, uint32_t(1)); }); }), Value(0.7)}; invoke(t171574, NM(281), SITE(114665), t171575, uint32_t(3)); }); });
(void)({ const Value t171583 = P16_77651; ({ const Value t171584[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t171585 = T5_77650; ({ const Value t171586[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t171585, NM(188), SITE(114666), t171586, uint32_t(1)); }); }), Value(1.6)}; invoke(t171583, NM(281), SITE(114667), t171584, uint32_t(3)); }); });
for (Walk t171587(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t171587.next();) { const Value t171588 = listOf(t171587.now()); Value a2_77661 = element(t171588, 0.0); Value d_77662 = element(t171588, 1.0);
{
bool hot3_77663 = (std::fabs((num(a2_77661) - num(x_77655))) < 1.6);
(void)({ const Value t171589[] = {K_77648, ({ Value t171590 = add(get(q2_77649, NM(78), SITE(114668)), a2_77661); add(t171590, Value((0.3 * std::sin(num(add(Value((num(t_77652) * 1.3)), a2_77661)))))); }), get(q2_77649, NM(146), SITE(114669)), Value(({ double t171591 = (double(i32((num(a2_77661) * 10.0)) | i32(0.0)) + 80.0); (t171591 + double(i32(num(get(q2_77649, NM(148), SITE(114670)))) & i32(7.0))); })), made(SHAPE(1875), {d_77662, TX(88), (hot3_77663 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_77653)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_2784, undefined, t171589, uint32_t(5)); });
}
}
(void)({ const Value t171592 = P16_77651; ({ const Value t171593[] = {x_77655, Value(y_77656), Value(0.15), ({ const Value t171594 = T5_77650; ({ const Value t171595[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t171594, NM(188), SITE(114671), t171595, uint32_t(1)); }); })}; invoke(t171592, NM(267), SITE(114672), t171593, uint32_t(4)); }); });
return undefined;
}
// lev_ 87149
Value w12693(const Call& c) { (void)c;     Value K_78108 = c[0]; Value X_78109 = c[1]; 
return ({ Value t172867 = ({ const Value t172864 = ({ const Value t172863 = ({ Value t172856; t172856 = ({ const Value t172858 = get(({ Value t172857 = get(K_78108, NM(405), SITE(115565)); element(t172857, get(K_78108, NM(406), SITE(115566))); }), NM(453), SITE(115567)); if (t172858.none()) goto L172855; get(t172858, NM(454), SITE(115568)); }); L172855: t172856; }); truthy(t172863) ? t172863 : ({ Value t172860; t172860 = ({ const Value t172862 = get(({ Value t172861 = get(K_78108, NM(405), SITE(115569)); element(t172861, get(K_78108, NM(408), SITE(115570))); }), NM(453), SITE(115571)); if (t172862.none()) goto L172859; get(t172862, NM(454), SITE(115572)); }); L172859: t172860; }); }); truthy(t172864) ? t172864 : Value(0.0); }); add(t172867, Value(Jmax(0.0, (num(({ const Value t172865 = get(K_78108, NM(157), SITE(115573)); ({ const Value t172866[] = {X_78109}; invoke(t172865, NM(42), SITE(115574), t172866, uint32_t(1)); }); })) - 5.5)))); });
}
// paddleboards 89418
Value w12860(const Call& c) { Globals& G = *now_; (void)c;     Value K_79203 = c[0]; Value q2_79204 = c[1]; Value T5_79205 = c[2]; 
Value f3_79206 = get(T5_79205, NM(188), SITE(117328));
{ double e_79207 = 0.0;
for (; (e_79207 < 3.0); (e_79207 = (e_79207 + 1.0))) {
{
Value z_79208 = ({ Value t176173 = get(q2_79204, NM(146), SITE(117329)); add(t176173, Value((e_79207 * 9.0))); }); Value X_79209 = ({ Value t176179 = ({ Value t176178 = get(q2_79204, NM(78), SITE(117330)); add(t176178, element(({ const Value t176174[] = {({ Value t176177 = get(K_79203, NM(161), SITE(117331)); add(t176177, Value((num(({ const Value t176175 = T5_79205; ({ const Value t176176[] = {Value(e_79207)}; invoke(t176175, NM(165), SITE(117332), t176176, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2810, undefined, t176174, uint32_t(3)); }), 0.0)); }); add(t176179, Value((e_79207 * 5.0))); }); Value dir_79210 = element(({ const Value t176180[] = {({ Value t176183 = get(K_79203, NM(161), SITE(117333)); add(t176183, Value((num(({ const Value t176181 = T5_79205; ({ const Value t176182[] = {Value(e_79207)}; invoke(t176181, NM(165), SITE(117334), t176182, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2810, undefined, t176180, uint32_t(3)); }), 1.0);
if (less(({ const Value t176184 = get(K_79203, NM(79), SITE(117335)); ({ const Value t176185[] = {X_79209, z_79208}; invoke(t176184, NM(54), SITE(117336), t176185, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P16_79211 = ({ const Value t176186[] = {K_79203, ({ const Value t176187 = K_79203; ({ const Value t176188[] = {X_79209, z_79208}; invoke(t176187, NM(328), SITE(117337), t176188, uint32_t(2)); }); }), ({ const Value t176189 = K_79203; ({ const Value t176190[] = {Value(0.0), z_79208}; invoke(t176189, NM(329), SITE(117338), t176190, uint32_t(2)); }); }), Value(({ Value t176191 = get(K_79203, NM(208), SITE(117339)); (num(t176191) / num(add(z_79208, get(K_79203, NM(319), SITE(117340))))); })), get(T5_79205, NM(274), SITE(117341)), dir_79210}; call(G.pen5_2532, undefined, t176186, uint32_t(6)); }); double s2_79212 = std::sin(({ double t176192 = (num(get(K_79203, NM(161), SITE(117342))) * 1.6); (t176192 + e_79207); })); Value sk_79213 = ({ const Value t176193[] = {({ Value t176194 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t176194, e_79207); })}; call(f3_79206, undefined, t176193, uint32_t(1)); });
(void)({ const Value t176195 = P16_79211; ({ const Value t176196[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t176197[] = {({ Value t176198 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t176198, e_79207); })}; call(f3_79206, undefined, t176197, uint32_t(1)); })}; invoke(t176195, NM(518), SITE(117343), t176196, uint32_t(2)); }); });
(void)({ const Value t176199 = P16_79211; ({ const Value t176200[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_79213, Value(Jmax(1.3, (0.14 * num(get(P16_79211, NM(270), SITE(117344))))))}; invoke(t176199, NM(281), SITE(117345), t176200, uint32_t(3)); }); });
(void)({ const Value t176201 = P16_79211; ({ const Value t176202[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t176203[] = {({ Value t176205 = G.SHADE_2773; element(t176205, Jmod(double(i32(num(({ Value t176204 = get(q2_79204, NM(148), SITE(117346)); add(t176204, Value(e_79207)); }))) & i32(1023.0)), 6.0)); })}; call(f3_79206, undefined, t176203, uint32_t(1)); }), Value(false)}; invoke(t176201, NM(84), SITE(117347), t176202, uint32_t(6)); }); });
(void)({ const Value t176206 = P16_79211; ({ const Value t176207[] = {Value(0.02), Value(1.72), Value(0.14), sk_79213, Value(false)}; invoke(t176206, NM(267), SITE(117348), t176207, uint32_t(5)); }); });
(void)({ const Value t176208 = P16_79211; ({ const Value t176209[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_79212))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_79212))), Value((-0.1))})})}), ({ const Value t176210[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_79206, undefined, t176210, uint32_t(1)); }), Value(1.1)}; invoke(t176208, NM(281), SITE(117349), t176209, uint32_t(3)); }); });
(void)({ const Value t176211 = P16_79211; ({ const Value t176212[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_79213, Value(1.3)}; invoke(t176211, NM(281), SITE(117350), t176212, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 89503
Value w12870(const Call& c) { (void)c;     Value __79275 = c[0]; Value e_79276 = c[1]; 
return listed({Value(((-2.2) + (num(e_79276) * 0.2))), Value((truthy(double(i32(num(e_79276)) & i32(1.0))) ? 2.26 : 2.42))});
}
// function 89900
Value w12911(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_79448 = c.fn->held_()[0]; const Value i_79452 = c.fn->held_()[1];  Value n3_79457 = c[0]; 
return (equal(n3_79457, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t176868[] = {sd_79448, Value(2302.0), i_79452}; call(G.hash_260, undefined, t176868, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t176869[] = {sd_79448, add(Value(2300.0), n3_79457), i_79452}; call(G.hash_260, undefined, t176869, uint32_t(3)); }));
}
// soundAt 91296
Value w13019(const Call& c) { Globals& G = *now_; (void)c;     Value w_79728 = c[0]; Value s2_79729 = c[1]; 
Value r_79730 = ({ const Value t177287[] = {w_79728, s2_79729}; call(G.roofOver_2966, undefined, t177287, uint32_t(2)); });
return (!truthy(r_79730) ? TX(2) : (truthy(({ const Value t177293[] = {w_79728, s2_79729}; call(G.lockAt_2946, undefined, t177293, uint32_t(2)); })) ? TX(994) : (equal(r_79730, TX(366)) ? TX(366) : ({ const Value t177292 = ({ Value t177289; t177289 = ({ const Value t177291 = ({ const Value t177290[] = {w_79728, s2_79729}; call(G.hallAt_2965, undefined, t177290, uint32_t(2)); }); if (t177291.none()) goto L177288; get(t177291, NM(57), SITE(118065)); }); L177288: t177289; }); truthy(t177292) ? t177292 : TX(994); }))));
}
// campus 91956
Value w13097(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80183 = c[0]; Value w_80184 = c[1]; Value h4_80185 = c[2]; Value sd_80186 = c[3]; Value n3_80187 = c[4]; 
double H6_80189 = Jmin(num(h4_80185), 12.5); Value brick2_80190 = ({ Value t178112 = (truthy(double(i32(num(n3_80187)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t178112, (less(f13098(1.0, sd_80186), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone3_80191 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_80192 = Jmod((Jmod(num(n3_80187), 7.0) + 7.0), 7.0); Value what_80193 = element(({ Value t178113 = G.FACULTY_3016; element(t178113, Jmod((Jmod(std::floor((num(n3_80187) / 7.0)), 3.0) + 3.0), 3.0)); }), t_80192);
(void)({ const Value t178114 = B13_80183; ({ const Value t178115[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_80189), brick2_80190}; invoke(t178114, NM(84), SITE(118448), t178115, uint32_t(5)); }); });
(void)({ const Value t178116 = B13_80183; ({ const Value t178117[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone3_80191}; invoke(t178116, NM(84), SITE(118449), t178117, uint32_t(5)); }); });
(void)({ const Value t178118 = B13_80183; ({ const Value t178119[] = {Value((-7.2)), Value((H6_80189 - 0.5)), Value(14.4), Value(0.5), stone3_80191}; invoke(t178118, NM(84), SITE(118450), t178119, uint32_t(5)); }); });
double f3_80194 = Jmax(1.0, Jround(((H6_80189 - 1.4) / 4.4))); double hh_80195 = ((H6_80189 - 1.6) / f3_80194);
{ double i_80197 = 0.0;
for (; (i_80197 < f3_80194); (i_80197 = (i_80197 + 1.0))) {
{ double e_80198 = 0.0;
for (; (e_80198 < 5.0); (e_80198 = (e_80198 + 1.0))) {
{
if (((e_80198 == 2.0) && !truthy(i_80197))) {
continue;
}
double X_80199 = ((-6.4) + (e_80198 * 2.85)); double Y_80200 = (1.3 + (i_80197 * hh_80195));
(void)({ const Value t178122 = B13_80183; ({ const Value t178123[] = {Value((X_80199 - 0.12)), Value((Y_80200 - 0.12)), Value(1.64), Value(((hh_80195 * 0.74) + 0.24)), stone3_80191, Value(0.2)}; invoke(t178122, NM(84), SITE(118451), t178123, uint32_t(6)); }); });
(void)({ const Value t178124 = B13_80183; ({ const Value t178125[] = {Value(X_80199), Value(Y_80200), Value(1.4), Value((hh_80195 * 0.74)), ({ const Value t178126 = B13_80183; ({ const Value t178127[] = {(truthy(Jmod(e_80198, 3.0)) ? G.WARM20_2981 : G.COOL2_2982), Value(0.95), Value(0.34)}; invoke(t178126, NM(81), SITE(118452), t178127, uint32_t(3)); }); }), Value(0.5)}; invoke(t178124, NM(84), SITE(118453), t178125, uint32_t(6)); }); });
(void)({ const Value t178128 = B13_80183; ({ const Value t178129[] = {listed({listed({Value((X_80199 + 0.7)), Value(Y_80200)}), listed({Value((X_80199 + 0.7)), Value((Y_80200 + (hh_80195 * 0.74)))})}), stone3_80191, Value(0.07)}; invoke(t178128, NM(49), SITE(118454), t178129, uint32_t(3)); }); });
(void)({ const Value t178130 = B13_80183; ({ const Value t178131[] = {listed({listed({Value(X_80199), Value((Y_80200 + (hh_80195 * 0.4)))}), listed({Value((X_80199 + 1.4)), Value((Y_80200 + (hh_80195 * 0.4)))})}), stone3_80191, Value(0.06)}; invoke(t178130, NM(49), SITE(118455), t178131, uint32_t(3)); }); });
if ((!truthy(t_80192) && !truthy(i_80197))) {
{ double k_80201 = 0.0;
for (; (k_80201 < 4.0); (k_80201 = (k_80201 + 1.0))) {
(void)({ const Value t178133 = B13_80183; ({ const Value t178134[] = {Value(((X_80199 + 0.08) + (k_80201 * 0.32))), Value((Y_80200 + 0.1)), Value(0.26), Value((hh_80195 * 0.28)), ({ const Value t178135[] = {B13_80183, ({ Value t178137 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t178137, double(i32(({ double t178136 = k_80201; (t178136 + e_80198); })) & i32(3.0))); })}; call(G.dim_3007, undefined, t178135, uint32_t(2)); }), Value(0.0)}; invoke(t178133, NM(84), SITE(118456), t178134, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t178138 = B13_80183; ({ const Value t178139[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone3_80191, Value(0.5)}; invoke(t178138, NM(280), SITE(118457), t178139, uint32_t(3)); }); });
(void)({ const Value t178140 = B13_80183; ({ const Value t178141[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone3_80191}; invoke(t178140, NM(84), SITE(118458), t178141, uint32_t(5)); }); });
for (Walk t178142(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t178142.next();) { Value x_80202 = t178142.now();
(void)({ const Value t178143 = B13_80183; ({ const Value t178144[] = {x_80202, Value(0.3), Value(0.24), Value(3.0), stone3_80191, Value(0.3)}; invoke(t178143, NM(84), SITE(118459), t178144, uint32_t(6)); }); });
}
(void)({ const Value t178145 = B13_80183; ({ const Value t178146[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t178145, NM(84), SITE(118460), t178146, uint32_t(6)); }); });
(void)({ const Value t178147 = B13_80183; ({ const Value t178148[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone3_80191}; invoke(t178147, NM(84), SITE(118461), t178148, uint32_t(5)); }); });
(void)({ const Value t178149 = B13_80183; ({ const Value t178150[] = {what_80193, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B13_80183, NM(153), SITE(118462))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t178149, NM(39), SITE(118463), t178150, uint32_t(5)); }); });
if (less(f13098(3.0, sd_80186), Value(0.5), 0)) {
{ double y_80203 = 0.0;
for (; (y_80203 < (H6_80189 * 0.8)); (void)(y_80203 = (y_80203 + 0.62))) {
(void)({ const Value t178152 = B13_80183; ({ const Value t178153[] = {Value((-7.1)), Value(y_80203), Value((1.1 + ({ double t178155 = (1.5 * num(({ const Value t178154[] = {sd_80186, Value(77.0), Value(double(i32((y_80203 * 10.0)) | i32(0.0)))}; call(G.hash_260, undefined, t178154, uint32_t(3)); }))); (t178155 * (1.0 - (y_80203 / H6_80189))); }))), Value(0.8), add(sd_80186, Value((y_80203 > 3.0))), Value(1.6)}; invoke(t178152, NM(72), SITE(118464), t178153, uint32_t(6)); }); });
} }
}
if ((t_80192 == 4.0)) {
{
(void)({ const Value t178156 = B13_80183; ({ const Value t178157[] = {Value((-2.6)), Value(H6_80189), Value(5.2), Value(0.8), stone3_80191}; invoke(t178156, NM(84), SITE(118465), t178157, uint32_t(5)); }); });
(void)({ const Value t178158 = B13_80183; ({ const Value t178159[] = {listed({listed({Value((-2.6)), Value((H6_80189 + 0.8))}), listed({Value((-2.6)), Value((H6_80189 + 3.6)), Value(0.0), Value((H6_80189 + 3.6))}), listed({Value(2.6), Value((H6_80189 + 3.6)), Value(2.6), Value((H6_80189 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t178158, NM(280), SITE(118466), t178159, uint32_t(2)); }); });
(void)({ const Value t178160 = B13_80183; ({ const Value t178161[] = {listed({listed({Value(0.3), Value((H6_80189 + 0.8))}), listed({Value(0.4), Value((H6_80189 + 3.1))}), listed({Value(1.1), Value((H6_80189 + 2.8))}), listed({Value(1.1), Value((H6_80189 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t178160, NM(280), SITE(118467), t178161, uint32_t(3)); }); });
(void)({ const Value t178162 = B13_80183; ({ const Value t178163[] = {listed({listed({Value(0.7), Value((H6_80189 + 1.4))}), listed({Value(1.9), Value((H6_80189 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t178162, NM(49), SITE(118468), t178163, uint32_t(3)); }); });
}
} else {
if ((t_80192 == 6.0)) {
{
(void)({ const Value t178164 = B13_80183; ({ const Value t178165[] = {listed({listed({Value((-4.0)), Value(H6_80189)}), listed({Value((-4.0)), Value((H6_80189 + 1.6))}), listed({Value(0.0), Value((H6_80189 + 2.8))}), listed({Value(4.0), Value((H6_80189 + 1.6))}), listed({Value(4.0), Value(H6_80189)})}), ({ const Value t178166 = B13_80183; ({ const Value t178167[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t178166, NM(81), SITE(118469), t178167, uint32_t(3)); }); }), Value(0.6)}; invoke(t178164, NM(280), SITE(118470), t178165, uint32_t(3)); }); });
(void)({ const Value t178168 = B13_80183; ({ const Value t178169[] = {Value((-3.6)), Value(H6_80189), Value(7.2), Value(1.4), sd_80186, Value(1.2)}; invoke(t178168, NM(72), SITE(118471), t178169, uint32_t(6)); }); });
}
} else {
(void)({ const Value t178170 = B13_80183; ({ const Value t178171[] = {Value((-7.0)), Value(H6_80189), Value(14.0), Value(0.9), sd_80186, Value(0.7)}; invoke(t178170, NM(72), SITE(118472), t178171, uint32_t(6)); }); });
}
}
return undefined;
}
// ramp 92165
Value w13121(const Call& c) { (void)c;     Value B13_80298 = c[0]; 
(void)({ const Value t178425 = B13_80298; ({ const Value t178426[] = {({ const Value t178427 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t178428[] = {Value(function(w13122, "", 2, {}, 2))}; invoke(t178427, NM(16), SITE(118568), t178428, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t178425, NM(280), SITE(118569), t178426, uint32_t(2)); }); });
(void)({ const Value t178429 = B13_80298; ({ const Value t178430[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t178429, NM(49), SITE(118570), t178430, uint32_t(3)); }); });
(void)({ const Value t178431 = B13_80298; ({ const Value t178432[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t178431, NM(49), SITE(118571), t178432, uint32_t(3)); }); });
return undefined;
}
// basket 92427
Value w13158(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80445 = c[0]; 
(void)({ const Value t178815 = E2_80445; ({ const Value t178816[] = {TX(8702), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t178815, NM(482), SITE(118825), t178816, uint32_t(5)); }); });
if (less(get(E2_80445, NM(1070), SITE(118826)), Value(0.25), 0)) {
return undefined;
}
double T5_80446 = 7.0; double u_80447 = Jmod(num(({ Value t178819 = get(E2_80445, NM(160), SITE(118827)); add(t178819, Value((3.0 * num(({ const Value t178817 = E2_80445; ({ const Value t178818[] = {Value(4.0)}; invoke(t178817, NM(165), SITE(118828), t178818, uint32_t(1)); }); }))))); })), T5_80446);
Value fly3_80448 = ({ const Value t178820[] = {Value(((u_80447 - 2.0) / 3.2))}; call(G.clamp4_256, undefined, t178820, uint32_t(1)); }); double up6_80449 = (((u_80447 > 2.0) && (u_80447 < 5.2)) ? ({ double t178821 = ((((G.G9_3000 / 2.0) * 3.2) * 3.2) * num(fly3_80448)); (t178821 * (1.0 - num(fly3_80448))); }) : 0.0); Value x_80450 = ((u_80447 < 2.0) ? ({ const Value t178822[] = {Value((-3.0)), Value(1.6), Value((u_80447 / 2.0))}; call(G.mix3_257, undefined, t178822, uint32_t(3)); }) : ((u_80447 < 5.2) ? ({ const Value t178823[] = {Value(1.6), Value(3.4), fly3_80448}; call(G.mix3_257, undefined, t178823, uint32_t(3)); }) : ({ const Value t178824[] = {Value(3.4), Value(1.4), Value(((u_80447 - 5.2) / 1.8))}; call(G.mix3_257, undefined, t178824, uint32_t(3)); })));
(void)({ const Value t178825 = E2_80445; ({ const Value t178826[] = {Value(1.0), x_80450, made(SHAPE(1919), {(truthy(up6_80449) ? TX(378) : ({ 0.0; undefined; })), Value(!truthy(up6_80449)), (truthy(up6_80449) ? ({ 0.0; undefined; }) : Value((num(get(E2_80445, NM(160), SITE(118829))) * 7.0))), Value(((u_80447 > 5.2) ? (-1.0) : 1.0)), TX(8703), TX(7586), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_80449)})}; invoke(t178825, NM(700), SITE(118830), t178826, uint32_t(3)); }); });
bool held6_80451 = (u_80447 < 3.6); Value bu_80452 = ({ const Value t178827[] = {Value(((u_80447 - 3.6) / 1.4))}; call(G.clamp4_256, undefined, t178827, uint32_t(1)); });
if (held6_80451) {
(void)({ const Value t178828[] = {E2_80445, add(x_80450, Value(0.2)), Value((truthy(up6_80449) ? (up6_80449 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_80445, NM(160), SITE(118831))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3026, undefined, t178828, uint32_t(5)); });
} else {
(void)({ const Value t178829[] = {E2_80445, Value((3.9 + (0.2 * num(bu_80452)))), Value((6.2 - ((6.0 * num(bu_80452)) * num(bu_80452)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3026, undefined, t178829, uint32_t(5)); });
}
(void)({ const Value t178830 = E2_80445; ({ const Value t178831[] = {Value(2.0), Value((-1.2)), made(SHAPE(1920), {TX(1103), Value(1.0), TX(8704), TX(8012), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t178830, NM(700), SITE(118832), t178831, uint32_t(3)); }); });
return undefined;
}
// b 92713
Value w13197(const Call& c) { (void)c;   const Value d_80565 = c.fn->held_()[0];  Value z_80569 = c[0]; 
return Value((num(({ Value t179047 = get(d_80565, NM(617), SITE(118998)); add(t179047, Value(f13195(z_80569, d_80565))); })) - 14.0));
}
// BENCH 93125
Value w13210(const Call& c) { (void)c;     Value B13_80607 = c[0]; 
(void)({ const Value t179112 = B13_80607; ({ const Value t179113[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t179112, NM(84), SITE(119045), t179113, uint32_t(5)); }); });
(void)({ const Value t179114 = B13_80607; ({ const Value t179115[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t179114, NM(84), SITE(119046), t179115, uint32_t(5)); }); });
(void)({ const Value t179116 = B13_80607; ({ const Value t179117[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t179116, NM(49), SITE(119047), t179117, uint32_t(3)); }); });
(void)({ const Value t179118 = B13_80607; ({ const Value t179119[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t179118, NM(49), SITE(119048), t179119, uint32_t(3)); }); });
return undefined;
}
// ground 93421
Value w13227(const Call& c) { (void)c;      
return Value((-0.3));
}
// a 93421
Value w13228(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// roof 94336
Value w13241(const Call& c) { (void)c;   const Value h4_80689 = c.fn->held_()[0]; const Value w_80678 = c.fn->held_()[1];  Value X_80691 = c[0]; Value z_80692 = c[1]; 
return Value(f3173(h4_80689, X_80691, z_80692, get(w_80678, NM(144), SITE(119172))));
}
// lit5 94828
Value w13259(const Call& c) { Globals& G = *now_; (void)c;     Value K_80726 = c[0]; Value q2_80727 = c[1]; Value t179314 = c[2]; if (t179314.undef()) t179314 = Value(0.8); Value k_80728 = t179314; Value t179315 = c[3]; if (t179315.undef()) t179315 = null; Value tint4_80729 = t179315; Value t179316 = c[4]; if (t179316.undef()) t179316 = Value(1.0); Value a2_80730 = t179316; 
return ({ const Value t179317 = K_80726; ({ const Value t179318[] = {({ const Value t179319 = K_80726; ({ const Value t179320[] = {G.BLACK17_3109, (truthy(tint4_80729) ? ({ const Value t179321 = q2_80727; ({ const Value t179322[] = {Value(function(w13260, "", 2, {tint4_80729}, 2))}; invoke(t179321, NM(16), SITE(119206), t179322, uint32_t(1)); }); }) : q2_80727), k_80728}; invoke(t179319, NM(269), SITE(119207), t179320, uint32_t(3)); }); }), a2_80730}; invoke(t179317, NM(268), SITE(119208), t179318, uint32_t(2)); }); });
}
// vents 94863
Value w13270(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80761 = c[0]; 
(void)({ const Value t179385[] = {B13_80761, G.HULL2_3121, G.DADO_3122}; call(G.base5_3120, undefined, t179385, uint32_t(3)); });
for (Walk t179386(listed({Value((-4.4)), Value(0.6)})); t179386.next();) { Value x_80762 = t179386.now();
{
(void)({ const Value t179387 = B13_80761; ({ const Value t179388[] = {x_80762, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t179387, NM(84), SITE(119245), t179388, uint32_t(6)); }); });
{ double y_80763 = 1.85;
for (; (y_80763 < 4.1); (void)(y_80763 = (y_80763 + 0.26))) {
(void)({ const Value t179390 = B13_80761; ({ const Value t179391[] = {add(x_80762, Value(0.14)), Value(y_80763), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t179390, NM(84), SITE(119246), t179391, uint32_t(6)); }); });
} }
(void)({ const Value t179392[] = {B13_80761, x_80762, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_3124, undefined, t179392, uint32_t(5)); });
}
}
(void)({ const Value t179393[] = {B13_80761, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe_3123, undefined, t179393, uint32_t(4)); });
(void)({ const Value t179394[] = {B13_80761, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_3123, undefined, t179394, uint32_t(4)); });
(void)({ const Value t179395[] = {B13_80761, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3119, undefined, t179395, uint32_t(2)); });
return undefined;
}
// room 96233
Value w13356(const Call& c) { Globals& G = *now_; (void)c;     Value i_81306 = c[0]; 
return ({ Obj* t181056 = object(1); copyInto(t181056, ({ Value t181058 = G.ROOM10_3164; element(t181058, ({ const Value t181057[] = {i_81306}; call(G.kindOf6_3160, undefined, t181057, uint32_t(1)); })); })); Value{t181056}; });
}
// function 96422
Value w13372(const Call& c) { (void)c;   const Value s2_81369 = c.fn->held_()[0];  Value h4_81373 = c[0]; 
return Value((({ double t181170 = (num(s2_81369) - 170.0); less(Value(t181170), get(h4_81373, NM(134), SITE(120230)), 1); }) && ({ Value t181171 = add(s2_81369, Value(170.0)); less(t181171, get(h4_81373, NM(135), SITE(120231)), 0); })));
}
// function 96455
Value w13378(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81386 = c.fn->held_()[0];  Value v_81387 = c[0]; 
return ({ const Value t181179 = K_81386; ({ const Value t181180[] = {({ const Value t181181 = K_81386; ({ const Value t181182[] = {({ const Value t181183 = get(K_81386, NM(198), SITE(120248)); ({ const Value t181184[] = {({ const Value t181185[] = {v_81387}; call(G.hx6_3202, undefined, t181185, uint32_t(1)); })}; invoke(t181183, NM(302), SITE(120249), t181184, uint32_t(1)); }); }), get(get(K_81386, NM(198), SITE(120250)), NM(79), SITE(120251)), Value((0.22 * num(get(get(K_81386, NM(198), SITE(120252)), NM(230), SITE(120253)))))}; invoke(t181181, NM(269), SITE(120254), t181182, uint32_t(3)); }); })}; invoke(t181179, NM(268), SITE(120255), t181180, uint32_t(1)); }); });
}
// function 97698
Value w13464(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_81861 = c.fn->held_()[0]; const Value K_81858 = c.fn->held_()[1]; const Value P16_81864 = c.fn->held_()[2];  Value t_81865 = c[0]; Value a2_81866 = c[1]; Value b_81867 = c[2]; Value h4_81868 = c[3]; Value col_81869 = c[4]; Value t182341 = c[5]; if (t182341.undef()) t182341 = TX(11); Value al_81870 = t182341; Value t182342 = c[6]; if (t182342.undef()) t182342 = Value(700.0); Value w_81871 = t182342; 
if (((num(h4_81868) * num(m3_81861)) < 3.2)) {
return undefined;
}
const Value t182343 = K_81858; needObject(t182343); Value c2_81872 = get(t182343, NM(167), SITE(120951));
(void)({ const Value t182345 = ({ const Value t182344[] = {Value((num(h4_81868) * num(m3_81861))), w_81871}; call(G.JF_3251, undefined, t182344, uint32_t(2)); }); set(c2_81872, NM(26), t182345, SITE(120952)); t182345; });
(void)({ const Value t182346 = al_81870; set(c2_81872, NM(31), t182346, SITE(120953)); t182346; });
(void)({ const Value t182347 = col_81869; set(c2_81872, NM(27), t182347, SITE(120954)); t182347; });
(void)({ const Value t182348 = c2_81872; ({ const Value t182349[] = {t_81865, ({ const Value t182350 = P16_81864; ({ const Value t182351[] = {a2_81866}; invoke(t182350, NM(122), SITE(120955), t182351, uint32_t(1)); }); }), ({ const Value t182352 = P16_81864; ({ const Value t182353[] = {b_81867}; invoke(t182352, NM(276), SITE(120956), t182353, uint32_t(1)); }); })}; invoke(t182348, NM(33), SITE(120957), t182349, uint32_t(3)); }); });
(void)({ const Value t182354 = TX(13); set(c2_81872, NM(31), t182354, SITE(120958)); t182354; });
return undefined;
}
// function 99261
Value w13586(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82500 = c.fn->held_()[0]; const Value P16_82501 = c.fn->held_()[1]; const Value G17_82504 = c.fn->held_()[2]; const double n3_82506 = num(c.fn->held_()[3]); const Value X_82505 = c.fn->held_()[4]; const Value r_82502 = c.fn->held_()[5];   
return ({ const Value t183398[] = {K_82500, P16_82501, Value(0.0), Value((num(G17_82504) * 0.48)), Value((n3_82506 + 1.0)), X_82505, made(SHAPE(1965), {Value((7.0 + double(i32((num(({ const Value t183399[] = {Value(3.0)}; call(r_82502, undefined, t183399, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3339, undefined, t183398, uint32_t(7)); });
}
// dam 101013
Value w13651(const Call& c) { Globals& G = *now_; (void)c;     Value K_82905 = c[0]; Value i_82906 = c[1]; Value T5_82907 = c[2]; 
(void)({ const double t184280 = 0.9; set(get(K_82905, NM(167), SITE(121879)), NM(189), Value(t184280), SITE(121880)); t184280; });
Value P16_82908 = ({ const Value t184281[] = {K_82905, get(T5_82907, NM(122), SITE(121881)), add(get(T5_82907, NM(8), SITE(121882)), Value(1.0)), Value((num(get(T5_82907, NM(270), SITE(121883))) * 0.42)), get(T5_82907, NM(49), SITE(121884))}; call(G.pen6_3252, undefined, t184281, uint32_t(5)); }); Value q2_82909 = get(T5_82907, NM(275), SITE(121885));
(void)({ const Value t184282 = P16_82908; ({ const Value t184283[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t184284[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_82909, undefined, t184284, uint32_t(1)); })}; invoke(t184282, NM(280), SITE(121886), t184283, uint32_t(2)); }); });
(void)({ const Value t184285 = P16_82908; ({ const Value t184286[] = {({ const Value t184287 = global(NM(181), SITE(121887)); ({ const Value t184288[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13652, "", 2, {}, 2))}; invoke(t184287, NM(139), SITE(121888), t184288, uint32_t(2)); }); }), ({ const Value t184289[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_82909, undefined, t184289, uint32_t(1)); }), Value(0.8)}; invoke(t184285, NM(281), SITE(121889), t184286, uint32_t(3)); }); });
(void)({ const Value t184290 = P16_82908; ({ const Value t184291[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t184292[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_82909, undefined, t184292, uint32_t(1)); })}; invoke(t184290, NM(84), SITE(121890), t184291, uint32_t(5)); }); });
for (Walk t184293(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t184293.next();) { Value a2_82912 = t184293.now();
{
(void)({ const Value t184294 = P16_82908; ({ const Value t184295[] = {Value((num(a2_82912) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t184296[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_82909, undefined, t184296, uint32_t(1)); })}; invoke(t184294, NM(84), SITE(121891), t184295, uint32_t(5)); }); });
(void)({ const Value t184297 = P16_82908; ({ const Value t184298[] = {listed({listed({Value((num(a2_82912) - 5.0)), Value(60.0)}), listed({add(a2_82912, Value(5.0)), Value(60.0)}), listed({add(a2_82912, Value(7.0)), Value(0.0)}), listed({Value((num(a2_82912) - 7.0)), Value(0.0)})}), ({ const Value t184299 = K_82905; ({ const Value t184300[] = {({ const Value t184301 = K_82905; ({ const Value t184302[] = {get(i_82906, NM(146), SITE(121892)), ({ const Value t184303 = get(K_82905, NM(198), SITE(121893)); ({ const Value t184304[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t184303, NM(302), SITE(121894), t184304, uint32_t(1)); }); })}; invoke(t184301, NM(318), SITE(121895), t184302, uint32_t(2)); }); }), Value(0.8)}; invoke(t184299, NM(268), SITE(121896), t184300, uint32_t(2)); }); }), Value(false)}; invoke(t184297, NM(280), SITE(121897), t184298, uint32_t(3)); }); });
}
}
{ double e_82913 = 0.0;
for (; (e_82913 < 3.0); (e_82913 = (e_82913 + 1.0))) {
(void)({ const Value t184306 = P16_82908; ({ const Value t184307[] = {Value(((-23.0) + (e_82913 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t184308[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_82909, undefined, t184308, uint32_t(1)); })}; invoke(t184306, NM(84), SITE(121898), t184307, uint32_t(5)); }); });
} }
(void)({ const Value t184309[] = {K_82905, P16_82908, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_82906, NM(144), SITE(121899))}; call(G.steam_3310, undefined, t184309, uint32_t(8)); });
if (less(({ const Value t184310[] = {K_82905}; call(G.eve3_3261, undefined, t184310, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_82914 = 0.0;
for (; (e_82914 < 9.0); (e_82914 = (e_82914 + 1.0))) {
(void)({ const Value t184312 = T5_82907; ({ const Value t184313[] = {({ const Value t184314 = P16_82908; ({ const Value t184315[] = {Value(((-110.0) + (e_82914 * 27.0)))}; invoke(t184314, NM(122), SITE(121900), t184315, uint32_t(1)); }); }), ({ const Value t184316 = P16_82908; ({ const Value t184317[] = {Value(75.0)}; invoke(t184316, NM(276), SITE(121901), t184317, uint32_t(1)); }); }), Value(1.4)}; invoke(t184312, NM(231), SITE(121902), t184313, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 101461
Value w13690(const Call& c) { Globals& G = *now_; (void)c;     Value __83237 = c[0]; Value e_83238 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_83238) * G.TAU53_3240) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_83238) * G.TAU53_3240) / 28.0)))))});
}
// valley3 103458
Value w13903(const Call& c) { Globals& G = *now_; (void)c;     Value X_84490 = c[0]; Value z_84491 = c[1]; Value base10_84492 = c[2]; Value k_84493 = c[3]; Value sd_84494 = c[4]; 
Value n3_84495 = ({ const Value t188634[] = {sd_84494, k_84493, X_84490, Value(((num(z_84491) * 0.42) + 200.0)), Value(((num(z_84491) * 0.15) + 60.0)), Value(((num(z_84491) * 0.05) + 20.0))}; call(G.N34_3456, undefined, t188634, uint32_t(6)); }); double edge5_84496 = (210.0 + (90.0 * num(({ const Value t188635[] = {sd_84494, Value(611.0), Value((num(X_84490) / 1100.0))}; call(G.noise_261, undefined, t188635, uint32_t(3)); })))); double off3_84497 = Jmax(0.0, (num(z_84491) - edge5_84496)); Value r_84498 = ({ const Value t188636[] = {sd_84494, add(k_84493, Value(100.0)), X_84490, Value(((num(z_84491) * 0.24) + 260.0))}; call(G.ribs2_3458, undefined, t188636, uint32_t(4)); });
return Value(({ double t188641 = ({ double t188640 = ({ double t188639 = ({ double t188638 = ({ double t188637 = (num(base10_84492) - 0.5); (t188637 + ((Jmin(num(z_84491), 260.0) * 0.006) * num(n3_84495))); }); (t188638 + ((Jmin(off3_84497, 900.0) * 0.5) * (0.3 + (1.0 * num(r_84498))))); }); (t188639 + (less(z_84491, Value(1500.0), 1) ? (200.0 * num(r_84498)) : 0.0)); }); (t188640 + (less(z_84491, Value(5000.0), 1) ? (460.0 * num(r_84498)) : 0.0)); }); (t188641 + (less(z_84491, Value(12000.0), 1) ? (700.0 * num(r_84498)) : 0.0)); }));
}
// species 103871
Value w13918(const Call& c) { (void)c;     Value r_84527 = c[0]; 
return (less(r_84527, Value(0.5), 0) ? listed({TX(2418), Value(12.0), Value(22.0)}) : (less(r_84527, Value(0.7), 0) ? listed({TX(2382), Value(5.0), Value(8.0)}) : (less(r_84527, Value(0.86), 0) ? listed({TX(1718), Value(5.0), Value(8.0)}) : listed({TX(2444), Value(3.0), Value(5.0)}))));
}
// function 104007
Value w13923(const Call& c) { Globals& G = *now_; (void)c;     Value e_84532 = c[0]; 
return ({ const Value t188677 = ({ const Value t188675[] = {e_84532}; call(G.fair4_3451, undefined, t188675, uint32_t(1)); }); !truthy(t188677) ? t188677 : Value(!truthy(({ const Value t188676[] = {e_84532}; call(G.white_3453, undefined, t188676, uint32_t(1)); }))); });
}
// S_2 105664
Value w14040(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84991 = c[0]; Value K_84992 = c[1]; 
return ({ const Value t189478 = K_84992; Value t189477 = get(t189478, NM(769), SITE(124898)); if (t189477.none()) { t189477 = ({ const Value t189479 = sc_84991; ({ const Value t189480[] = {({ const Value t189481[] = {({ const Value t189482[] = {get(K_84992, NM(167), SITE(124900)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K_84992, NM(1330), SITE(124901))}; call(G.mixc6_3554, undefined, t189482, uint32_t(3)); }), Value(({ Value t189485 = get(K_84992, NM(663), SITE(124902)); (num(t189485) * (1.0 - (0.12 * num(({ const Value t189483[] = {({ Value t189484 = get(K_84992, NM(620), SITE(124903)); add(t189484, get(K_84992, NM(1330), SITE(124904))); }), Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t189483, uint32_t(3)); }))))); }))}; call(G.dim3_3555, undefined, t189481, uint32_t(2)); })}; invoke(t189479, NM(315), SITE(124905), t189480, uint32_t(1)); }); }); set(t189478, NM(769), t189477, SITE(124899)); } t189477; });
}
// function 106143
Value w14087(const Call& c) { (void)c;   const Value y_85311 = c.fn->held_()[0];   
return Value((num(y_85311) - 0.11));
}
// g 106159
Value f14090(Value p_85343, Value q2_85344, Value L3_85300, Value a2_85302, Value m3_85304, Value c0_85313) { Globals& G = *now_; 
return ({ const Value t190049 = L3_85300; ({ const Value t190050[] = {({ const Value t190051[] = {add(m3_85304, element(p_85343, 0.0)), element(p_85343, 1.0), add(c0_85313, Value(1.36))}; call(a2_85302, undefined, t190051, uint32_t(3)); }), ({ const Value t190052[] = {add(m3_85304, element(q2_85344, 0.0)), element(q2_85344, 1.0), add(c0_85313, Value(1.36))}; call(a2_85302, undefined, t190052, uint32_t(3)); }), ({ const Value t190053[] = {add(m3_85304, element(q2_85344, 0.0)), element(q2_85344, 1.0), add(c0_85313, Value(1.58))}; call(a2_85302, undefined, t190053, uint32_t(3)); }), ({ const Value t190054[] = {add(m3_85304, element(p_85343, 0.0)), element(p_85343, 1.0), add(c0_85313, Value(1.58))}; call(a2_85302, undefined, t190054, uint32_t(3)); }), listed({Value(226.0), Value(196.0), Value(140.0)}), Value(G.UNDER2_3589)}; invoke(t190049, NM(1665), SITE(125181), t190050, uint32_t(6)); }); });
}
// hasWord 106361
Value w14108(const Call& c) { Globals& G = *now_; (void)c;     Value w_85440 = c[0]; Value i_85441 = c[1]; 
return Value(!!truthy(({ const Value t190139[] = {w_85440, i_85441}; call(G.wordFor_3605, undefined, t190139, uint32_t(2)); })));
}
// function 106706
Value w14127(const Call& c) { (void)c;   const Value c2_85507 = c.fn->held_()[0];  Value i_85515 = c[0]; 
return ({ const Value t190279 = get(c2_85507, NM(3177), SITE(125311)); ({ const Value t190280[] = {i_85515, Value(4.6)}; invoke(t190279, NM(1532), SITE(125312), t190280, uint32_t(2)); }); });
}
// draw 106812
Value w14147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85636 = c[0]; Value K_85637 = c[1]; Value s2_85638 = c[2]; Value time_85639 = c[3]; 
Value M7_85640 = construct(global(NM(428), SITE(125421)), nullptr, uint32_t(0));
for (Walk t190452(({ const Value t190453 = get(get(A3_85636, NM(1733), SITE(125422)), NM(224), SITE(125423)); invoke(t190453, NM(1336), SITE(125424), nullptr, uint32_t(0)); })); t190452.next();) { Value q2_85644 = t190452.now();
for (Walk t190454(get(q2_85644, NM(472), SITE(125425))); t190454.next();) { Value i_85645 = t190454.now();
if (truthy(({ Value t190456; t190456 = ({ const Value t190458 = ({ const Value t190457 = i_85645; if (t190457.none()) goto L190455; get(t190457, NM(945), SITE(125426)); }); if (t190458.none()) goto L190455; get(t190458, NM(539), SITE(125427)); }); L190455: t190456; }))) {
{
Value e_85646 = ({ const Value t190459 = M7_85640; ({ const Value t190460[] = {get(get(i_85645, NM(945), SITE(125428)), NM(78), SITE(125429))}; invoke(t190459, NM(203), SITE(125430), t190460, uint32_t(1)); }); });
if (!truthy(e_85646)) {
(void)({ const Value t190461 = M7_85640; ({ const Value t190462[] = {get(get(i_85645, NM(945), SITE(125431)), NM(78), SITE(125432)), (e_85646 = made(SHAPE(2006), {get(i_85645, NM(945), SITE(125433)), construct(global(NM(428), SITE(125434)), nullptr, uint32_t(0)), construct(global(NM(428), SITE(125435)), nullptr, uint32_t(0))}))}; invoke(t190461, NM(206), SITE(125436), t190462, uint32_t(2)); }); });
}
(void)({ const Value t190463 = get(e_85646, NM(209), SITE(125437)); ({ const Value t190464[] = {get(q2_85644, NM(87), SITE(125438)), get(get(i_85645, NM(945), SITE(125439)), NM(209), SITE(125440))}; invoke(t190463, NM(206), SITE(125441), t190464, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_85645, NM(945), SITE(125442)), NM(426), SITE(125443)), SITE(125444)))) {
(void)({ const Value t190465 = get(e_85646, NM(150), SITE(125445)); ({ const Value t190466[] = {get(q2_85644, NM(87), SITE(125446)), get(get(i_85645, NM(945), SITE(125447)), NM(426), SITE(125448))}; invoke(t190465, NM(206), SITE(125449), t190466, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_85640, NM(204), SITE(125450)))) {
return Value(0.0);
}
Value L3_85641 = get(self, NM(198), SITE(125451)); Value T5_85642 = get(A3_85636, NM(1474), SITE(125452)); Value E2_85643 = get(A3_85636, NM(957), SITE(125453));
(void)({ const double t190467 = 0.0; set(L3_85641, NM(153), Value(t190467), SITE(125454)); t190467; });
(void)({ const Value t190469 = ({ Arr* t190468 = array(1); spread(t190468, E2_85643); Value{t190468}; }); set(self, NM(957), t190469, SITE(125455)); t190469; });
(void)({ const Value t190470 = Value(array()); set(self, NM(293), t190470, SITE(125456)); t190470; });
(void)({ const Value t190472 = ({ const Value t190471[] = {get(get(K_85637, NM(198), SITE(125457)), NM(230), SITE(125458)), Value(0.15), Value(0.7)}; call(G.ease_259, undefined, t190471, uint32_t(3)); }); set(self, NM(230), t190472, SITE(125459)); t190472; });
for (Walk t190473(({ const Value t190475 = M7_85640; invoke(t190475, NM(1336), SITE(125462), nullptr, uint32_t(0)); })); t190473.next();) { const Value t190474 = t190473.now(); needObject(t190474); Value l_85647 = get(t190474, NM(210), SITE(125460)); Value h4_85648 = get(t190474, NM(209), SITE(125461));
{
if (truthy(get(l_85647, NM(1844), SITE(125463)))) {
{
(void)({ const Value t190476 = self; ({ const Value t190477[] = {l_85647, ({ const Value t190478 = M7_85640; ({ const Value t190479[] = {get(l_85647, NM(78), SITE(125464))}; invoke(t190478, NM(203), SITE(125465), t190479, uint32_t(1)); }); }), T5_85642, E2_85643, s2_85638, time_85639}; invoke(t190476, NM(1844), SITE(125466), t190477, uint32_t(6)); }); });
continue;
}
}
Value t_85649 = f67(l_85647, time_85639);
if (!truthy(t_85649)) {
continue;
}
Value r_85650 = Value(function(w14148, "r", 1, {l_85647}, 2)); double len2_85651 = (num(get(t_85649, NM(196), SITE(125467))) - 0.8); Value o_85652 = ({ Value t190481 = get(l_85647, NM(426), SITE(125468)); add(t190481, Value((less(get(l_85647, NM(331), SITE(125471)), Value(4.0), 1) ? (({ Value t190480 = get(t_85649, NM(152), SITE(125469)); (num(t190480) * num(get(l_85647, NM(331), SITE(125470)))); }) * 0.46) : 0.0))); }); double end_85653 = (num(get(l_85647, NM(376), SITE(125472))) - 6.0);
{ double j_85664 = 0.0;
for (; ({ double t190483 = j_85664; less(Value(t190483), get(t_85649, NM(153), SITE(125473)), 0); }); (j_85664 = (j_85664 + 1.0))) {
{
double X_85665 = ({ Value t190486 = get(t_85649, NM(7), SITE(125474)); (num(t190486) - ({ double t190485 = ({ Value t190484 = get(t_85649, NM(152), SITE(125475)); (num(t190484) * (j_85664 + 0.5)); }); (t190485 * num(get(t_85649, NM(196), SITE(125476)))); })); });
if ((((X_85665 < (num(s2_85638) - 160.0)) || less(Value(X_85665), add(s2_85638, Value(2500.0)), 1)) || (std::fabs((X_85665 - num(get(l_85647, NM(78), SITE(125477))))) > end_85653))) {
continue;
}
Value f3_85666 = f14149((X_85665 + ((num(get(t_85649, NM(152), SITE(125478))) * len2_85651) / 2.0)), h4_85648, l_85647, end_85653, T5_85642, o_85652, E2_85643); Value b_85667 = f14149((X_85665 - ((num(get(t_85649, NM(152), SITE(125479))) * len2_85651) / 2.0)), h4_85648, l_85647, end_85653, T5_85642, o_85652, E2_85643);
if ((!truthy(f3_85666) || !truthy(b_85667))) {
continue;
}
(void)({ const Value t190487 = self; ({ const Value t190488[] = {get(l_85647, NM(124), SITE(125480)), Value(j_85664), get(t_85649, NM(153), SITE(125481)), f3_85666, b_85667, r_85650, Value((X_85665 - num(s2_85638))), get(l_85647, NM(144), SITE(125482))}; invoke(t190487, NM(2746), SITE(125483), t190488, uint32_t(8)); }); });
}
} }
}
}
return get(L3_85641, NM(153), SITE(125484));
}
// P16 108196
Value f14230(Value i_86163, Value y_86164, Value X_86154, Value r_86158, Value d_86155) { 
return listed({add(X_86154, Value((std::cos((((num(i_86163) * M_PI) / 4.0) + 0.39)) * num(r_86158)))), y_86164, add(d_86155, Value((std::sin((((num(i_86163) * M_PI) / 4.0) + 0.39)) * num(r_86158))))});
}
// function 108728
Value w14287(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86486 = c.fn->held_()[0];  Value X_86588 = c[0]; Value i_86589 = c[1]; Value h4_86590 = c[2]; 
double top3_86591 = ({ double t192068 = (0.35 + (0.5 * std::fabs(std::sin((num(X_86588) * 0.9))))); (t192068 + (0.1 * num(({ const Value t192067[] = {Value(1.0)}; call(h4_86590, undefined, t192067, uint32_t(1)); })))); }); Value c2_86592 = ({ const Value t192069[] = {listed({Value(152.0), Value(86.0), Value(62.0)}), Value((0.84 + (0.2 * num(call(h4_86590, undefined, nullptr, uint32_t(0))))))}; call(G.dim8_3688, undefined, t192069, uint32_t(2)); });
(void)f14271(X_86588, add(X_86588, Value(1.5)), 0.1, 0.5, 0.0, top3_86591, c2_86592, Value(1.0), K_86486);
{ double y_86593 = 0.15;
for (; (y_86593 < (top3_86591 - 0.04)); (void)(y_86593 = (y_86593 + 0.16))) {
(void)({ const Value t192071 = K_86486; ({ const Value t192072[] = {X_86588, add(X_86588, Value(1.5)), Value(y_86593), Value((y_86593 + 0.02)), Value(0.085), ({ const Value t192073[] = {c2_86592, Value(0.7)}; call(G.dim8_3688, undefined, t192073, uint32_t(2)); })}; invoke(t192071, NM(372), SITE(126221), t192072, uint32_t(6)); }); });
} }
{ double e_86594 = 0.0;
for (; (e_86594 < 3.0); (e_86594 = (e_86594 + 1.0))) {
(void)({ const Value t192075 = K_86486; ({ const Value t192076[] = {({ Value t192077 = add(X_86588, Value(0.15)); add(t192077, Value((e_86594 * 0.5))); }), ({ Value t192078 = add(X_86588, Value(0.17)); add(t192078, Value((e_86594 * 0.5))); }), Value(0.0), Value(top3_86591), Value(0.085), ({ const Value t192079[] = {c2_86592, Value(0.74)}; call(G.dim8_3688, undefined, t192079, uint32_t(2)); })}; invoke(t192075, NM(372), SITE(126222), t192076, uint32_t(6)); }); });
} }
if (less(({ const Value t192080[] = {Value(2.0)}; call(h4_86590, undefined, t192080, uint32_t(1)); }), Value(0.3), 0)) {
{ double e_86595 = 0.0;
for (; (e_86595 < 3.0); (e_86595 = (e_86595 + 1.0))) {
(void)({ const Value t192082 = K_86486; ({ const Value t192083[] = {({ Value t192084 = add(X_86588, Value(0.2)); add(t192084, Value((e_86595 * 0.3))); }), ({ Value t192085 = add(X_86588, Value(0.42)); add(t192085, Value((e_86595 * 0.3))); }), Value(0.0), Value(0.1), Value(0.0), Value((0.09 + (0.04 * e_86595))), ({ const Value t192086[] = {c2_86592, Value(1.1)}; call(G.dim8_3688, undefined, t192086, uint32_t(2)); })}; invoke(t192082, NM(84), SITE(126223), t192083, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 109313
Value w14324(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86777 = c.fn->held_()[0]; const Value PAINTS2_86787 = c.fn->held_()[1];  Value q2_86827 = c[0]; 
(void)({ const Value t193075 = K_86777; ({ const Value t193076[] = {add(q2_86827, Value(1.0)), Value(3.0)}; invoke(t193075, NM(54), SITE(126735), t193076, uint32_t(2)); }); });
(void)({ const Value t193077 = K_86777; ({ const Value t193078[] = {q2_86827, add(q2_86827, Value(2.2)), Value(3.0), Value(3.5), Value(0.42), Value(0.48), ({ const Value t193079[] = {element(PAINTS2_86787, 1.0), Value(0.9)}; call(G.dim8_3688, undefined, t193079, uint32_t(2)); })}; invoke(t193077, NM(84), SITE(126736), t193078, uint32_t(7)); }); });
for (Walk t193080(listed({Value(0.2), Value(2.0)})); t193080.next();) { Value e_86828 = t193080.now();
(void)({ const Value t193081 = K_86777; ({ const Value t193082[] = {Value((num(add(q2_86827, e_86828)) - 0.12)), add(add(q2_86827, e_86828), Value(0.12)), Value(3.05), Value(3.45), Value(0.0), Value(0.42), listed({Value(152.0), Value(86.0), Value(62.0)})}; invoke(t193081, NM(84), SITE(126737), t193082, uint32_t(7)); }); });
}
(void)({ const Value t193083 = K_86777; ({ const Value t193084[] = {add(q2_86827, Value(0.6)), Value(3.2), Value(0.46), Value(1.0), Value(5.0)}; invoke(t193083, NM(1694), SITE(126738), t193084, uint32_t(5)); }); });
(void)({ const Value t193085 = K_86777; ({ const Value t193086[] = {add(q2_86827, Value(1.6)), Value(3.2), Value(0.46), Value(1.0), Value(14.0)}; invoke(t193085, NM(1694), SITE(126739), t193086, uint32_t(5)); }); });
return undefined;
}
// list 110205
Value w14355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_86961 = c[0]; Value K_86962 = c[1]; Value st4_86963 = c[2]; Value s2_86964 = c[3]; 
Value out10_86965 = Value(array()); const Value t193480 = A3_86961; needObject(t193480); Value T5_86966 = get(t193480, NM(1474), SITE(126964)); Value w_86967 = get(t193480, NM(4), SITE(126965)); Value l_86968 = Value(array());
for (Walk t193481(({ const Value t193482 = get(get(A3_86961, NM(1733), SITE(126966)), NM(224), SITE(126967)); invoke(t193482, NM(1336), SITE(126968), nullptr, uint32_t(0)); })); t193481.next();) { Value q2_86969 = t193481.now();
for (Walk t193483(get(q2_86969, NM(472), SITE(126969))); t193483.next();) { Value i_86970 = t193483.now();
if (truthy(({ const Value t193491 = ({ const Value t193489 = ({ const Value t193487 = ({ Value t193485; t193485 = ({ const Value t193486 = i_86970; if (t193486.none()) goto L193484; get(t193486, NM(945), SITE(126970)); }); L193484: t193485; }); !truthy(t193487) ? t193487 : Value(!truthy(get(get(i_86970, NM(945), SITE(126971)), NM(539), SITE(126972)))); }); !truthy(t193489) ? t193489 : Value(({ Value t193488 = get(i_86970, NM(122), SITE(126973)); less(t193488, Value((num(s2_86964) - 100.0)), 1); })); }); !truthy(t193491) ? t193491 : Value(({ Value t193490 = get(i_86970, NM(122), SITE(126974)); less(t193490, add(s2_86964, Value(G.FAR8_3729)), 0); })); }))) {
(void)({ const Value t193492 = l_86968; ({ const Value t193493[] = {i_86970}; invoke(t193492, NM(2), SITE(126975), t193493, uint32_t(1)); }); });
}
}
}
(void)({ const Value t193494 = l_86968; ({ const Value t193495[] = {Value(function(w14356, "", 2, {s2_86964}, 2))}; invoke(t193494, NM(68), SITE(126976), t193495, uint32_t(1)); }); });
for (Walk t193496(l_86968); t193496.next();) { const Value t193497 = t193496.now(); needObject(t193497); Value X_86973 = get(t193497, NM(122), SITE(126977)); Value v_86974 = get(t193497, NM(945), SITE(126978));
{
if (({ Value t193498 = lengthOf(out10_86965, SITE(126979)); less(t193498, Value(G.MOST12_3730), 1); })) {
break;
}
Value q2_86975 = made(SHAPE(2030), {get(v_86974, NM(78), SITE(126980)), get(v_86974, NM(146), SITE(126981)), get(v_86974, NM(148), SITE(126982)), get(v_86974, NM(65), SITE(126983)), get(v_86974, NM(1426), SITE(126984)), Value(function(w14357, "r", 1, {w_86967, v_86974}, 2))}); double turn6_86976 = (truthy(({ const bool t193499 = less(get(v_86974, NM(123), SITE(126985)), Value(0.0), 0); t193499 ? Value(t193499) : get(v_86974, NM(1426), SITE(126986)); })) ? 1.0 : (-1.0));
double n3_86977 = 0.0;
for (Walk t193500(({ const Value t193502 = K_86962; ({ const Value t193503[] = {q2_86975}; invoke(t193502, NM(1516), SITE(126987), t193503, uint32_t(1)); }); })); t193500.next();) { const Value t193501 = listOf(t193500.now()); Value kind3_86979 = element(t193501, 0.0); Value x_86980 = element(t193501, 1.0); Value z_86981 = element(t193501, 2.0); Value o_86982 = element(t193501, 3.0); Value a2_86983 = element(t193501, 4.0);
{
if (equal(kind3_86979, TX(1949))) {
continue;
}
Value id_86984 = glue({TX(4912), get(v_86974, NM(148), SITE(126988)), TX(50), Value(double(i32(num(get(v_86974, NM(78), SITE(126989)))) | i32(0.0))), TX(50), get(v_86974, NM(123), SITE(126990)), TX(50), Value(({ const double t193504 = n3_86977; n3_86977 = (t193504 + 1.0); t193504; }))}); double d_86985 = ((num(x_86980) - num(get(v_86974, NM(78), SITE(126991)))) * turn6_86976); Value X12_86986 = add(X_86973, Value(d_86985));
if (((less(a2_86983, Value(0.35), 0) || less(X12_86986, Value((num(s2_86964) - 4.0)), 0)) || less(X12_86986, add(s2_86964, Value(G.FAR8_3729)), 1))) {
continue;
}
double across3_86987 = (less(get(v_86974, NM(123), SITE(126994)), Value(0.0), 0) ? (num(get(v_86974, NM(146), SITE(126992))) - num(z_86981)) : (num(z_86981) - num(get(v_86974, NM(146), SITE(126993))))); double foot8_86988 = f4207(v_86974, d_86985, across3_86987);
Value B13_86989 = ({ const bool t193509 = !equal(kind3_86979, TX(1916)); !t193509 ? Value(t193509) : ({ const Value t193508 = ({ Value t193506; t193506 = ({ const Value t193507 = get(get(w_86967, NM(79), SITE(126995)), NM(1158), SITE(126996)); if (t193507.none()) goto L193505; element(t193507, kind3_86979); }); L193505: t193506; }); truthy(t193508) ? t193508 : element(G.BEASTS_1317, kind3_86979); }); }); Value k_86990 = ({ const Value t193510 = get(o_86982, NM(87), SITE(126997)); truthy(t193510) ? t193510 : Value(1.0); }); double up6_86991 = (truthy(B13_86989) ? ((({ Value t193512 = ({ const Value t193511 = get(B13_86989, NM(584), SITE(126998)); truthy(t193511) ? t193511 : Value(0.0); }); Jmax(num(t193512), (num(get(B13_86989, NM(460), SITE(126999))) * 1.35)); }) * num(k_86990)) + 0.3) : (2.55 * num(k_86990))); double wide4_86992 = (truthy(B13_86989) ? ((({ Value t193514 = ({ const Value t193513 = get(B13_86989, NM(331), SITE(127000)); truthy(t193513) ? t193513 : Value(0.0); }); Jmax(Jmax(num(t193514), num(get(B13_86989, NM(460), SITE(127001)))), 0.5); }) * 2.4) * num(k_86990)) : (equal(get(o_86982, NM(58), SITE(127002)), TX(100)) ? 3.0 : 2.3)); Value p_86993 = ({ const Value t193515 = T5_86966; ({ const Value t193516[] = {X12_86986, Value(object())}; invoke(t193515, NM(54), SITE(127003), t193516, uint32_t(2)); }); });
(void)({ const Value t193517 = out10_86965; ({ const Value t193518[] = {made(SHAPE(2031), {id_86984, X12_86986, ({ const Value t193519[] = {({ Obj* t193520 = object(2); copyInto(t193520, p_86993); copyInto(t193520, ({ const Value t193521 = T5_86966; ({ const Value t193522[] = {X12_86986, Value(object())}; invoke(t193521, NM(1126), SITE(127004), t193522, uint32_t(2)); }); })); Value{t193520}; }), add(get(v_86974, NM(426), SITE(127005)), Value(across3_86987))}; call(G.bow2_3494, undefined, t193519, uint32_t(2)); }), Value(foot8_86988), get(K_86962, NM(78), SITE(127006)), get(v_86974, NM(146), SITE(127007)), Value(wide4_86992), Value(up6_86991), Value(0.25), Value(true), Value(function(w14358, "paint", 0, {K_86962, B13_86989, kind3_86979, v_86974, o_86982}, 2))})}; invoke(t193517, NM(2), SITE(127008), t193518, uint32_t(1)); }); });
}
}
}
}
return out10_86965;
}
// share7 111056
Value w14426(const Call& c) { Globals& G = *now_; (void)c;     Value t_87279 = c[0]; Value s2_87280 = c[1]; 
double v_87281 = G.BORE_3792;
for (Walk t194024(get(t_87279, NM(77), SITE(127380))); t194024.next();) { Value h4_87282 = t194024.now();
(void)(v_87281 = ({ double t194030 = v_87281; Jmax(t194030, num(({ const Value t194025[] = {Value(G.BORE_3792), ({ Value t194026 = G.SHARE2_3791; element(t194026, get(h4_87282, NM(57), SITE(127381))); }), Value(({ Value t194029 = ({ const Value t194027[] = {Value((num(s2_87280) - num(get(h4_87282, NM(134), SITE(127382))))), Value((-26.0)), Value(60.0)}; call(G.ease_259, undefined, t194027, uint32_t(3)); }); (num(t194029) * num(({ const Value t194028[] = {Value((num(get(h4_87282, NM(135), SITE(127383))) - num(s2_87280))), Value((-26.0)), Value(60.0)}; call(G.ease_259, undefined, t194028, uint32_t(3)); }))); }))}; call(G.mix3_257, undefined, t194025, uint32_t(3)); }))); }));
}
return Value(v_87281);
}
// V5 111399
Value f14507(Value o_87681, Value y03_87682, double T5_87683, double u_87684, Value h4_87586, double into2_87678, Value F7_87591, Value s2_87656, Value pt_87592) { Globals& G = *now_; 
Value y_87685 = ({ const Value t194735[] = {y03_87682, Value(T5_87683), Value(u_87684)}; call(G.mix3_257, undefined, t194735, uint32_t(3)); }); double e_87686 = (({ double t194739 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t194736[] = {get(h4_87586, NM(144), SITE(127790)), Value(76.0), Value(((num(o_87681) / 11.0) + 50.0)), Value(((num(y_87685) / 9.0) + ((into2_87678 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_261, undefined, t194736, uint32_t(4)); }))))) * 5.0); (t194739 * num(({ const Value t194737[] = {Value(({ Value t194738 = add(o_87681, Value(2.3)); Jhypot(num(t194738), (num(y_87685) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_259, undefined, t194737, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_87684) * 5.0))); Value g2_87687 = ({ const Value t194740[] = {add(s2_87656, Value((into2_87678 * e_87686)))}; call(F7_87591, undefined, t194740, uint32_t(1)); });
return listed({({ const Value t194741[] = {g2_87687, o_87681, y_87685}; call(pt_87592, undefined, t194741, uint32_t(3)); }), listed({add(o_87681, Value(e_87686)), y_87685}), Value(e_87686)});
}
// tube 111696
Value w14572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88063 = c[0]; Value h4_88064 = c[1]; Value Q6_88065 = c[2]; Value l_88066 = c[3]; const Value t195192 = c[4]; needObject(t195192); Value z_88067 = get(t195192, NM(146), SITE(128066)); Value H6_88068 = get(t195192, NM(227), SITE(128067)); Value a2_88069 = c[5]; Value b_88070 = c[6]; 
const Value t195193 = k_88063; needObject(t195193); Value L3_88071 = get(t195193, NM(198), SITE(128068)); Value F7_88072 = get(t195193, NM(317), SITE(128069)); Value pt_88073 = get(t195193, NM(3217), SITE(128070)); Value band7_88074 = get(t195193, NM(694), SITE(128071)); Value sc_88075 = get(t195193, NM(1186), SITE(128072)); Value fine_88076 = get(t195193, NM(983), SITE(128073)); Value o_88077 = Value(function(w14573, "o", 1, {Q6_88065, z_88067, self}, 2)); Value m3_88078 = ({ const Value t195194 = l_88066; ({ const Value t195195[] = {Value(function(w14574, "", 1, {h4_88064}, 2))}; invoke(t195194, NM(53), SITE(128074), t195195, uint32_t(1)); }); }); Value st4_88079 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at15_88080 = Value(function(w14575, "at15", 3, {pt_88073}, 2));
if (less(lengthOf(m3_88078, SITE(128075)), Value(2.0), 0)) {
return undefined;
}
for (Walk t195196(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st4_88079}), listed({Value(2.2), Value((-0.5)), Value(0.3), st4_88079}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t195196.next();) { const Value t195197 = listOf(t195196.now()); Value e_88086 = element(t195197, 0.0); Value y02_88087 = element(t195197, 1.0); Value y12_88088 = element(t195197, 2.0); Value q2_88089 = element(t195197, 3.0);
(void)({ const Value t195198[] = {m3_88078, Value(function(w14576, "", 1, {o_88077, e_88086}, 2)), add(H6_88068, y02_88087), Value(function(w14577, "", 1, {o_88077, e_88086}, 2)), add(H6_88068, y12_88088), q2_88089, get(self, NM(3223), SITE(128076))}; call(band7_88074, undefined, t195198, uint32_t(7)); });
}
(void)({ const Value t195199[] = {m3_88078, Value(function(w14578, "", 1, {o_88077}, 2)), Value((num(H6_88068) - 0.5)), Value(function(w14579, "", 1, {o_88077}, 2)), Value((num(H6_88068) - 0.5)), ({ const Value t195200[] = {st4_88079, Value(0.5)}; call(G.dim10_3786, undefined, t195200, uint32_t(2)); }), get(self, NM(3223), SITE(128077))}; call(band7_88074, undefined, t195199, uint32_t(7)); });
if (truthy(get(self, NM(576), SITE(128078)))) {
{ double i_88094 = 0.0;
for (; ({ double t195202 = (i_88094 + 1.0); less(Value(t195202), lengthOf(m3_88078, SITE(128079)), 0); }); (i_88094 = (i_88094 + 1.0))) {
{
Value f3_88095 = ({ const Value t195203[] = {element(m3_88078, i_88094)}; call(F7_88072, undefined, t195203, uint32_t(1)); }); Value g_88096 = ({ const Value t195204[] = {element(m3_88078, (i_88094 + 1.0))}; call(F7_88072, undefined, t195204, uint32_t(1)); });
for (Walk t195205(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t195205.next();) { const Value t195206 = listOf(t195205.now()); Value x02_88097 = element(t195206, 0.0); Value y02_88098 = element(t195206, 1.0); Value x12_88099 = element(t195206, 2.0); Value y12_88100 = element(t195206, 3.0);
(void)({ const Value t195207 = self; ({ const Value t195208[] = {({ const Value t195209[] = {f3_88095, add(({ const Value t195210[] = {f3_88095}; call(o_88077, undefined, t195210, uint32_t(1)); }), x02_88097), add(H6_88068, y02_88098)}; call(pt_88073, undefined, t195209, uint32_t(3)); }), ({ const Value t195211[] = {g_88096, add(({ const Value t195212[] = {g_88096}; call(o_88077, undefined, t195212, uint32_t(1)); }), x02_88097), add(H6_88068, y02_88098)}; call(pt_88073, undefined, t195211, uint32_t(3)); }), ({ const Value t195213[] = {g_88096, add(({ const Value t195214[] = {g_88096}; call(o_88077, undefined, t195214, uint32_t(1)); }), x12_88099), add(H6_88068, y12_88100)}; call(pt_88073, undefined, t195213, uint32_t(3)); }), ({ const Value t195215[] = {f3_88095, add(({ const Value t195216[] = {f3_88095}; call(o_88077, undefined, t195216, uint32_t(1)); }), x12_88099), add(H6_88068, y12_88100)}; call(pt_88073, undefined, t195215, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t195207, NM(987), SITE(128080), t195208, uint32_t(6)); }); });
}
}
} }
}
{ double s2_88101 = (std::ceil((num(a2_88069) / 46.0)) * 46.0);
for (; less(Value(s2_88101), b_88070, 0); (void)(s2_88101 = (s2_88101 + 46.0))) {
if ((({ double t195218 = s2_88101; less(Value(t195218), add(get(h4_88064, NM(134), SITE(128081)), Value(14.0)), 1); }) && ({ double t195219 = s2_88101; (t195219 < (num(get(h4_88064, NM(135), SITE(128082))) - 14.0)); }))) {
{
Value p_88102 = ({ const Value t195220[] = {Value(s2_88101)}; call(F7_88072, undefined, t195220, uint32_t(1)); });
(void)({ const Value t195221 = sc_88075; ({ const Value t195222[] = {L3_88071, p_88102, at15_88080, ({ const Value t195223[] = {p_88102}; call(o_88077, undefined, t195223, uint32_t(1)); }), Value((truthy(fine_88076) ? 0.9 : 1.6)), Value(((num(H6_88068) - 0.5) + 0.4)), Value(0.9), st4_88079, Value((-0.4)), get(self, NM(3223), SITE(128083))}; invoke(t195221, NM(1034), SITE(128084), t195222, uint32_t(10)); }); });
for (Walk t195224(listed({Value((-1.0)), Value(1.0)})); t195224.next();) { Value e_88103 = t195224.now();
(void)({ const Value t195225 = L3_88071; ({ const Value t195226[] = {({ const Value t195227[] = {p_88102, ({ const Value t195228[] = {p_88102}; call(o_88077, undefined, t195228, uint32_t(1)); }), Value((num(H6_88068) - 4.4))}; call(pt_88073, undefined, t195227, uint32_t(3)); }), ({ const Value t195229[] = {p_88102, ({ Value t195231 = ({ const Value t195230[] = {p_88102}; call(o_88077, undefined, t195230, uint32_t(1)); }); add(t195231, Value((num(e_88103) * 0.5))); }), Value((num(H6_88068) - 4.4))}; call(pt_88073, undefined, t195229, uint32_t(3)); }), ({ const Value t195232[] = {p_88102, ({ Value t195234 = ({ const Value t195233[] = {p_88102}; call(o_88077, undefined, t195233, uint32_t(1)); }); add(t195234, Value((num(e_88103) * 3.4))); }), Value((num(H6_88068) - 0.5))}; call(pt_88073, undefined, t195232, uint32_t(3)); }), ({ const Value t195235[] = {p_88102, ({ Value t195237 = ({ const Value t195236[] = {p_88102}; call(o_88077, undefined, t195236, uint32_t(1)); }); add(t195237, Value((num(e_88103) * 2.4))); }), Value((num(H6_88068) - 0.5))}; call(pt_88073, undefined, t195235, uint32_t(3)); }), ({ const Value t195238[] = {st4_88079, Value(0.8)}; call(G.dim10_3786, undefined, t195238, uint32_t(2)); }), get(self, NM(3223), SITE(128085))}; invoke(t195225, NM(1665), SITE(128086), t195226, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 111832
Value w14638(const Call& c) { (void)c;   const Value o_88333 = c.fn->held_()[0];  Value f3_88345 = c[0]; 
return Value((num(({ const Value t195516[] = {f3_88345}; call(o_88333, undefined, t195516, uint32_t(1)); })) - 3.4));
}
// function 112812
Value w14728(const Call& c) { Globals& G = *now_; (void)c;     Value a2_88799 = c[0]; Value b_88800 = c[1]; 
return Value(({ Value t196251 = ({ const Value t196249[] = {a2_88799}; call(G.lum_3811, undefined, t196249, uint32_t(1)); }); (num(t196251) - num(({ const Value t196250[] = {b_88800}; call(G.lum_3811, undefined, t196250, uint32_t(1)); }))); }));
}
// hold 113821
Value w14777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_88866 = c[0]; Value t_88867 = c[1]; Value pos_88868 = c[2]; 
double w_88869 = (0.5 + (0.5 * std::sin((num(t_88867) * 5.2)))); Value g_88870 = ({ const Value t196350[] = {Value(((-num(pos_88868)) / 1.5))}; call(G.clamp12_3850, undefined, t196350, uint32_t(1)); });
return (equal(what_88866, TX(1691)) ? made(SHAPE(2056), {listed({Value(0.25), ({ const Value t196351[] = {Value((-0.13)), Value((-0.02)), Value(w_88869)}; call(G.mix8_3851, undefined, t196351, uint32_t(3)); })}), listed({({ const Value t196352[] = {Value(0.24), Value(0.13), Value(w_88869)}; call(G.mix8_3851, undefined, t196352, uint32_t(3)); }), ({ const Value t196353[] = {Value(0.12), Value(0.36), Value(w_88869)}; call(G.mix8_3851, undefined, t196353, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_88869))}) : (equal(what_88866, TX(1019)) ? made(SHAPE(2056), {listed({({ const Value t196354[] = {Value(0.17), Value(0.31), g_88870}; call(G.mix8_3851, undefined, t196354, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t196355[] = {Value(0.07), Value(0.44), g_88870}; call(G.mix8_3851, undefined, t196355, uint32_t(3)); }), ({ const Value t196356[] = {Value(0.02), Value(0.1), g_88870}; call(G.mix8_3851, undefined, t196356, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_88866, TX(2539)) ? made(SHAPE(2056), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_88866, TX(365)) ? made(SHAPE(2056), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t196357[] = {Value((-0.02)), Value(0.13), Value(w_88869)}; call(G.mix8_3851, undefined, t196357, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(2056), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// wallAt 113998
Value w14790(const Call& c) { (void)c;     Value c2_88908 = c[0]; Value u_88909 = c[1]; 
return Value(({ Value t196410 = ({ Value t196408 = get(c2_88908, NM(271), SITE(129099)); add(t196408, Value((0.28 * Jmin(1.0, (num(u_88909) / Jmax(0.02, num(get(c2_88908, NM(566), SITE(129100))))))))); }); Jmax(Jmax(num(t196410), (({ Value t196409 = get(c2_88908, NM(272), SITE(129101)); (num(t196409) - num(get(c2_88908, NM(208), SITE(129102)))); }) + 0.08)), 0.0); }));
}
// zOf 115920
Value w14877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89231 = c[0]; Value lat2_89232 = c[1]; 
return Value((less(lat2_89232, Value(0.0), 0) ? (30.0 - num(({ const Value t197359[] = {p_89231, lat2_89232}; call(G.bow2_3494, undefined, t197359, uint32_t(2)); }))) : ({ Value t197361 = add(Value(35.6), ({ const Value t197360[] = {p_89231, lat2_89232}; call(G.bow2_3494, undefined, t197360, uint32_t(2)); })); (num(t197361) - num(get(p_89231, NM(1701), SITE(129795)))); })));
}
// keep4 116533
Value f14968(Value p_89838, Value l_89839, Value K_89833, Value fine_89694, Value D10_89693, Value side7_89760) { 
return ({ const Value t198787 = K_89833; ({ const Value t198788[] = {f14967(get(p_89838, NM(78), SITE(131000)), fine_89694, D10_89693, side7_89760), ({ const Value t198789 = l_89839; ({ const Value t198790[] = {Value(function(w14969, "", 1, {}, 2))}; invoke(t198789, NM(16), SITE(131001), t198790, uint32_t(1)); }); })}; invoke(t198787, NM(206), SITE(131002), t198788, uint32_t(2)); }); });
}
// function 117301
Value w15110(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90604 = c.fn->held_()[0]; const Value ch2_90566 = c.fn->held_()[1];  Value e_90605 = c[0]; 
return Value(({ double t200037 = std::fabs(({ Value t200036 = get(e_90605, NM(78), SITE(132081)); (num(t200036) - f15109(q2_90604, ch2_90566)); })); less(Value(t200037), add(get(G.STOP_832, NM(139), SITE(132082)), Value(20.0)), 0); }));
}
// stand 117685
Value w15150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90834 = c[0]; Value out10_90835 = c[1]; Value p_90836 = c[2]; Value o_90837 = c[3]; Value H6_90838 = c[4]; Value flip4_90839 = c[5]; Value t200667 = c[6]; if (t200667.undef()) t200667 = Value(0.0); Value down5_90840 = t200667; 
Value far0_90841 = o_90837;
(void)(o_90837 = ({ const Value t200668[] = {p_90836, o_90837}; call(G.bow2_3494, undefined, t200668, uint32_t(2)); }));
Value c2_90842 = get(i_90834, NM(1732), SITE(132957)); Value y02_90843 = ({ double t200669 = (num(H6_90838) - num(get(out10_90835, NM(8), SITE(132958)))); add(Value(t200669), get(c2_90842, NM(262), SITE(132959))); }); Value y12_90844 = ({ double t200670 = (num(H6_90838) - num(get(out10_90835, NM(8), SITE(132960)))); add(Value(t200670), get(c2_90842, NM(263), SITE(132961))); }); Value a2_90845 = listed({({ Value t200673 = get(p_90836, NM(7), SITE(132962)); add(t200673, Value(({ Value t200672 = get(p_90836, NM(167), SITE(132963)); (num(t200672) * num(({ Value t200671 = o_90837; add(t200671, get(c2_90842, NM(260), SITE(132964))); }))); }))); }), ({ Value t200676 = get(p_90836, NM(146), SITE(132965)); add(t200676, Value(({ Value t200675 = get(p_90836, NM(153), SITE(132966)); (num(t200675) * num(({ Value t200674 = o_90837; add(t200674, get(c2_90842, NM(260), SITE(132967))); }))); }))); })}); Value b_90846 = listed({({ Value t200679 = get(p_90836, NM(7), SITE(132968)); add(t200679, Value(({ Value t200678 = get(p_90836, NM(167), SITE(132969)); (num(t200678) * num(({ Value t200677 = o_90837; add(t200677, get(c2_90842, NM(261), SITE(132970))); }))); }))); }), ({ Value t200682 = get(p_90836, NM(146), SITE(132971)); add(t200682, Value(({ Value t200681 = get(p_90836, NM(153), SITE(132972)); (num(t200681) * num(({ Value t200680 = o_90837; add(t200680, get(c2_90842, NM(261), SITE(132973))); }))); }))); })}); double u0_90847 = (truthy(flip4_90839) ? 1.0 : 0.0); double u1_90848 = (1.0 - u0_90847);
(void)({ const Value t200683 = self; ({ const Value t200684[] = {i_90834, out10_90835, p_90836, far0_90841, H6_90838, a2_90845, b_90846, y02_90843, Value(u0_90847), Value(u1_90848)}; invoke(t200683, NM(3302), SITE(132974), t200684, uint32_t(10)); }); });
Value V5_90849 = listed({element(a2_90845, 0.0), y02_90843, element(a2_90845, 1.0), Value(u0_90847), Value(1.0), element(b_90846, 0.0), y02_90843, element(b_90846, 1.0), Value(u1_90848), Value(1.0), element(b_90846, 0.0), y12_90844, element(b_90846, 1.0), Value(u1_90848), Value(0.0), element(a2_90845, 0.0), y02_90843, element(a2_90845, 1.0), Value(u0_90847), Value(1.0), element(b_90846, 0.0), y12_90844, element(b_90846, 1.0), Value(u1_90848), Value(0.0), element(a2_90845, 0.0), y12_90844, element(a2_90845, 1.0), Value(u0_90847), Value(0.0)});
if ((less(down5_90840, Value((-0.04)), 0) || (equal(get(i_90834, NM(57), SITE(132975)), TX(1575)) && less(get(c2_90842, NM(262), SITE(132976)), Value(0.04), 1)))) {
(void)({ const Value t200685 = self; ({ const Value t200686[] = {V5_90849, element(a2_90845, 0.0), element(a2_90845, 1.0), Value(u0_90847), element(b_90846, 0.0), element(b_90846, 1.0), Value(u1_90848), Value((num(H6_90838) - num(get(out10_90835, NM(8), SITE(132977))))), y02_90843, Value((num(down5_90840) - 0.2)), c2_90842}; invoke(t200685, NM(107), SITE(132978), t200686, uint32_t(11)); }); });
}
(void)({ const Value t200690 = ({ const Value t200687 = get(self, NM(344), SITE(132979)); ({ const Value t200688[] = {TX(2512), ({ const Value t200689[] = {V5_90849}; construct(global(NM(544), SITE(132980)), t200689, uint32_t(1)); })}; invoke(t200687, NM(1799), SITE(132981), t200688, uint32_t(2)); }); }); set(i_90834, NM(270), t200690, SITE(132982)); t200690; });
return undefined;
}
// function 118584
Value w15263(const Call& c) { (void)c;   const Value r_91521 = c.fn->held_()[0]; Box* l_91520 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_91523 = c.fn->held_()[2];  Value __91525 = c[0]; Value i_91526 = c[1]; 
double a2_91527 = Jmax(0.0, (num(i_91526) - num(r_91521))); double b_91528 = ({ Value t202173 = lengthOf(l_91520->v, SITE(134395)); Jmin(num(t202173), num(add(add(i_91526, r_91521), Value(1.0)))); });
return Value((({ Value t202174 = element(s2_91523, b_91528); (num(t202174) - num(element(s2_91523, a2_91527))); }) / (b_91528 - a2_91527)));
}
// function 118829
Value w15267(const Call& c) { (void)c;     Value v_91536 = c[0]; 
return Value(Jround(num(v_91536)));
}
// turnOf2 119768
Value w15275(const Call& c) { (void)c;     Value a2_91557 = c[0]; Value t202218 = c[1]; if (t202218.undef()) t202218 = Value(0.0); Value pitch_91558 = t202218; Value t202219 = c[2]; if (t202219.undef()) t202219 = Value(0.0); Value roll4_91559 = t202219; 
double ca_91560 = std::cos(num(a2_91557)); double sa_91561 = std::sin(num(a2_91557)); double cp_91562 = std::cos(num(pitch_91558)); double sp_91563 = std::sin(num(pitch_91558)); double cr_91564 = std::cos(num(roll4_91559)); double sr_91565 = std::sin(num(roll4_91559));
Value f3_91566 = listed({Value((sa_91561 * cp_91562)), Value(sp_91563), Value(((-ca_91560) * cp_91562))}); Value x02_91567 = listed({Value(ca_91560), Value(0.0), Value(sa_91561)}); Value y02_91568 = listed({Value(((-sa_91561) * sp_91563)), Value(cp_91562), Value((ca_91560 * sp_91563))}); Value x_91569 = ({ const Value t202220 = x02_91567; ({ const Value t202221[] = {Value(function(w15276, "", 2, {Value(cr_91564), y02_91568, Value(sr_91565)}, 2))}; invoke(t202220, NM(16), SITE(134426), t202221, uint32_t(1)); }); }); Value y_91570 = ({ const Value t202222 = y02_91568; ({ const Value t202223[] = {Value(function(w15277, "", 2, {Value(cr_91564), x02_91567, Value(sr_91565)}, 2))}; invoke(t202222, NM(16), SITE(134427), t202223, uint32_t(1)); }); });
return ({ const Value t202224[] = {({ Arr* t202225 = array(12); spread(t202225, x_91569); t202225->push(Value(0.0)); spread(t202225, y_91570); t202225->push(Value(0.0)); t202225->push(Value((-num(element(f3_91566, 0.0))))); t202225->push(Value((-num(element(f3_91566, 1.0))))); t202225->push(Value((-num(element(f3_91566, 2.0))))); t202225->push(Value(0.0)); t202225->push(Value(0.0)); t202225->push(Value(0.0)); t202225->push(Value(0.0)); t202225->push(Value(1.0)); Value{t202225}; })}; construct(global(NM(544), SITE(134428)), t202224, uint32_t(1)); });
}
// function 120643
Value w15353(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_91801 = c.fn->held_()[0];   
return ({ const Value t202953 = P16_91801; ({ const Value t202954[] = {({ const Value t202955[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx2_4044, undefined, t202955, uint32_t(4)); }), TX(260), Value(0.55)}; invoke(t202953, NM(208), SITE(134650), t202954, uint32_t(3)); }); });
}
// first 120920
Value w15371(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91856 = c[0]; 
(void)({ const Value t203273 = P16_91856; ({ const Value t203274[] = {({ const Value t203275[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_4046, undefined, t203275, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t203273, NM(208), SITE(134732), t203274, uint32_t(2)); }); });
(void)({ const Value t203276 = P16_91856; ({ const Value t203277[] = {({ const Value t203278[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_4046, undefined, t203278, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t203276, NM(271), SITE(134733), t203277, uint32_t(4)); }); });
(void)({ const Value t203279 = P16_91856; ({ const Value t203280[] = {({ const Value t203281[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_4046, undefined, t203281, uint32_t(5)); }), Value(0.5), TX(2593), Value(0.5)}; invoke(t203279, NM(210), SITE(134734), t203280, uint32_t(4)); }); });
return undefined;
}
// first 123095
Value w15537(const Call& c) { (void)c;     Value P16_92234 = c[0]; 
(void)f4956(P16_92234);
return undefined;
}
// n2 124760
Value w15660(const Call& c) { (void)c;     Value v_92558 = c[0]; 
return Value((Jround((num(v_92558) * 100.0)) / 100.0));
}
// function 124785
Value w15668(const Call& c) { (void)c;     Value v_92570 = c[0]; 
return ({ Obj* t207582 = object(2); copyInto(t207582, v_92570); t207582->put(NM(7), Value((-num(get(v_92570, NM(7), SITE(136113)))))); Value{t207582}; });
}
// stalks 127021
Value w15765(const Call& c) { (void)c;     Value P16_93235 = c[0]; Value y_93236 = c[1]; Value t212159 = c[2]; if (t212159.undef()) t212159 = Value(24.0); Value l_93237 = t212159; Value t212160 = c[3]; if (t212160.undef()) t212160 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_93238 = t212160; 
(void)({ const Value t212161 = P16_93235; ({ const Value t212162[] = {glue({TX(10254), y_93236, TX(259), Value((-num(l_93237))), TX(1), add(y_93236, Value(2.6))}), Value(1.7), col_93238, Value(1.0)}; invoke(t212161, NM(210), SITE(137681), t212162, uint32_t(4)); }); });
(void)({ const Value t212163 = P16_93235; ({ const Value t212164[] = {glue({TX(10255), y_93236, TX(259), l_93237, TX(1), add(y_93236, Value(2.6))}), Value(1.7), col_93238, Value(1.0)}; invoke(t212163, NM(210), SITE(137682), t212164, uint32_t(4)); }); });
return undefined;
}
// front 130408
Value w15901(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93945 = c[0]; 
Value D10_93946 = ({ const Value t218554[] = {G.F22_4274}; call(G.sym_4251, undefined, t218554, uint32_t(1)); }); Value R5_93947 = ({ const Value t218555[] = {TX(11524)}; call(G.sym_4251, undefined, t218555, uint32_t(1)); });
(void)({ const Value t218556 = P16_93945; ({ const Value t218557[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t218556, NM(723), SITE(139943), t218557, uint32_t(3)); }); });
(void)({ const Value t218558[] = {P16_93945, Value(123.0), Value(14.0), Value(36.0)}; call(G.under9_4257, undefined, t218558, uint32_t(4)); });
(void)({ const Value t218559 = P16_93945; ({ const Value t218560[] = {D10_93946}; invoke(t218559, NM(208), SITE(139944), t218560, uint32_t(1)); }); });
(void)({ const Value t218561[] = {P16_93945, D10_93946, Value(86.0), Value(34.0), Value(182.0)}; call(G.round13_4255, undefined, t218561, uint32_t(5)); });
(void)({ const Value t218562[] = {P16_93945, D10_93946, Value(88.0), Value(104.0), Value(126.0), TX(307), Value(0.2)}; call(G.band6_4256, undefined, t218562, uint32_t(7)); });
(void)({ const Value t218563 = P16_93945; ({ const Value t218564[] = {R5_93947, TX(2649)}; invoke(t218563, NM(208), SITE(139945), t218564, uint32_t(2)); }); });
(void)({ const Value t218565 = P16_93945; ({ const Value t218566[] = {R5_93947, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.5), TX(373), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t218565, NM(271), SITE(139946), t218566, uint32_t(4)); }); });
(void)({ const Value t218567 = P16_93945; ({ const Value t218568[] = {TX(11525), Value(0.8), TX(2593), Value(0.6)}; invoke(t218567, NM(210), SITE(139947), t218568, uint32_t(4)); }); });
Value W9_93948 = TX(11526);
(void)({ const Value t218569[] = {P16_93945, W9_93948, TX(11527), Value(133.0), Value(175.0)}; call(G.pane7_4258, undefined, t218569, uint32_t(5)); });
(void)({ const Value t218570 = P16_93945; ({ const Value t218571[] = {W9_93948, Value(0.6), TX(2636), Value(0.7)}; invoke(t218570, NM(210), SITE(139948), t218571, uint32_t(4)); }); });
(void)({ const Value t218572 = P16_93945; ({ const Value t218573[] = {W9_93948, Value(0.25), TX(2593), Value(0.4)}; invoke(t218572, NM(210), SITE(139949), t218573, uint32_t(4)); }); });
(void)({ const Value t218574 = P16_93945; ({ const Value t218575[] = {TX(11528), Value(0.9), TX(2636), Value(0.95)}; invoke(t218574, NM(210), SITE(139950), t218575, uint32_t(4)); }); });
(void)({ const Value t218576 = P16_93945; ({ const Value t218577[] = {TX(11529), Value(0.9), TX(2636), Value(0.95)}; invoke(t218576, NM(210), SITE(139951), t218577, uint32_t(4)); }); });
for (Walk t218578(listed({Value(11.0), Value(57.0)})); t218578.next();) { Value x_93952 = t218578.now();
(void)({ const Value t218579 = P16_93945; ({ const Value t218580[] = {({ const Value t218581[] = {x_93952, Value(131.6), Value(1.3)}; call(G.ell_4253, undefined, t218581, uint32_t(3)); }), TX(2636)}; invoke(t218579, NM(208), SITE(139952), t218580, uint32_t(2)); }); });
}
(void)({ const Value t218582 = P16_93945; ({ const Value t218583[] = {TX(11530), Value(0.45), TX(2593), Value(0.45)}; invoke(t218582, NM(574), SITE(139953), t218583, uint32_t(4)); }); });
(void)({ const Value t218584 = P16_93945; ({ const Value t218585[] = {TX(11531), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t218584, NM(271), SITE(139954), t218585, uint32_t(4)); }); });
(void)({ const Value t218586 = P16_93945; ({ const Value t218587[] = {TX(11532), Value(0.45), TX(373), Value(0.6)}; invoke(t218586, NM(210), SITE(139955), t218587, uint32_t(4)); }); });
(void)({ const Value t218588 = P16_93945; ({ const Value t218589[] = {TX(11533), Value(0.4), TX(373), Value(0.55)}; invoke(t218588, NM(210), SITE(139956), t218589, uint32_t(4)); }); });
Value G17_93949 = TX(11534);
(void)({ const Value t218590 = P16_93945; ({ const Value t218591[] = {G17_93949}; invoke(t218590, NM(208), SITE(139957), t218591, uint32_t(1)); }); });
(void)({ const Value t218592 = P16_93945; ({ const Value t218593[] = {G17_93949, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(307), Value(0.2)}), listed({Value(1.0), TX(373), Value(0.3)})})}; invoke(t218592, NM(271), SITE(139958), t218593, uint32_t(4)); }); });
(void)({ const Value t218594 = P16_93945; ({ const Value t218595[] = {G17_93949, Value(0.8), TX(2636), Value(0.8)}; invoke(t218594, NM(210), SITE(139959), t218595, uint32_t(4)); }); });
(void)({ const Value t218596 = P16_93945; ({ const Value t218597[] = {G17_93949, Value(0.3), TX(2593), Value(0.5)}; invoke(t218596, NM(210), SITE(139960), t218597, uint32_t(4)); }); });
{ double x_93953 = 6.0;
for (; (x_93953 < 58.0); (void)(x_93953 = (x_93953 + 2.3))) {
(void)({ const Value t218599 = P16_93945; ({ const Value t218600[] = {glue({TX(278), Value(x_93953), TX(11535), Value(x_93953), TX(9164)}), Value(1.2), TX(260), Value(1.0)}; invoke(t218599, NM(574), SITE(139961), t218600, uint32_t(4)); }); });
} }
(void)({ const Value t218601 = P16_93945; ({ const Value t218602[] = {({ const Value t218603[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_4253, undefined, t218603, uint32_t(3)); }), TX(373), Value(0.35)}; invoke(t218601, NM(208), SITE(139962), t218602, uint32_t(3)); }); });
(void)({ const Value t218604 = P16_93945; ({ const Value t218605[] = {({ const Value t218606[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_4253, undefined, t218606, uint32_t(3)); })}; invoke(t218604, NM(208), SITE(139963), t218605, uint32_t(1)); }); });
(void)({ const Value t218607 = P16_93945; ({ const Value t218608[] = {({ const Value t218609[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_4253, undefined, t218609, uint32_t(3)); }), Value(1.6), TX(2636), Value(0.95)}; invoke(t218607, NM(210), SITE(139964), t218608, uint32_t(4)); }); });
(void)({ const Value t218610 = P16_93945; ({ const Value t218611[] = {({ const Value t218612[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_4253, undefined, t218612, uint32_t(3)); }), Value(0.3), TX(2593), Value(0.5)}; invoke(t218610, NM(210), SITE(139965), t218611, uint32_t(4)); }); });
(void)({ const Value t218613 = P16_93945; ({ const Value t218614[] = {({ const Value t218615[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_4253, undefined, t218615, uint32_t(4)); }), TX(373), Value(0.5)}; invoke(t218613, NM(135), SITE(139966), t218614, uint32_t(3)); }); });
(void)({ const Value t218616 = P16_93945; ({ const Value t218617[] = {({ const Value t218618[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_4253, undefined, t218618, uint32_t(3)); }), TX(380)}; invoke(t218616, NM(135), SITE(139967), t218617, uint32_t(2)); }); });
(void)({ const Value t218619 = P16_93945; ({ const Value t218620[] = {({ const Value t218621[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_4253, undefined, t218621, uint32_t(3)); }), Value(0.4), TX(2593), Value(0.7)}; invoke(t218619, NM(574), SITE(139968), t218620, uint32_t(4)); }); });
(void)({ const Value t218622 = P16_93945; ({ const Value t218623[] = {({ const Value t218624[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_4253, undefined, t218624, uint32_t(3)); }), TX(2620)}; invoke(t218622, NM(135), SITE(139969), t218623, uint32_t(2)); }); });
(void)({ const Value t218625 = P16_93945; ({ const Value t218626[] = {TX(230), ({ const Value t218627[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_4253, undefined, t218627, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t218625, NM(292), SITE(139970), t218626, uint32_t(3)); }); });
{ double x_93954 = 55.6;
for (; (x_93954 < 70.0); (void)(x_93954 = (x_93954 + 1.9))) {
(void)({ const Value t218629 = P16_93945; ({ const Value t218630[] = {glue({TX(278), Value(x_93954), TX(1), Value((84.0 - std::sqrt((79.0 - Jpow((x_93954 - 62.4), 2.0))))), TX(259), Value(x_93954), TX(1), Value((84.0 + std::sqrt((79.0 - Jpow((x_93954 - 62.4), 2.0)))))}), Value(0.25), TX(2620), Value(0.6)}; invoke(t218629, NM(574), SITE(139971), t218630, uint32_t(4)); }); });
} }
Value V5_93950 = ({ const Value t218631[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box7_4254, undefined, t218631, uint32_t(5)); });
(void)({ const Value t218632 = P16_93945; ({ const Value t218633[] = {V5_93950, TX(2636)}; invoke(t218632, NM(135), SITE(139972), t218633, uint32_t(2)); }); });
(void)({ const Value t218634 = P16_93945; ({ const Value t218635[] = {V5_93950, Value(0.35), TX(2593), Value(0.7)}; invoke(t218634, NM(574), SITE(139973), t218635, uint32_t(4)); }); });
(void)({ const Value t218636 = P16_93945; ({ const Value t218637[] = {TX(1954), ({ const Value t218638[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box7_4254, undefined, t218638, uint32_t(5)); }), TX(382)}; invoke(t218636, NM(292), SITE(139974), t218637, uint32_t(3)); }); });
{ double x_93955 = 55.0;
for (; (x_93955 < 72.0); (void)(x_93955 = (x_93955 + 2.0))) {
(void)({ const Value t218640 = P16_93945; ({ const Value t218641[] = {glue({TX(278), Value(x_93955), TX(11536)}), Value(0.25), TX(2593), Value(0.25)}; invoke(t218640, NM(574), SITE(139975), t218641, uint32_t(4)); }); });
} }
Value K_93951 = ({ const Value t218642[] = {TX(11537)}; call(G.sym_4251, undefined, t218642, uint32_t(1)); });
(void)({ const Value t218643 = P16_93945; ({ const Value t218644[] = {K_93951, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t218643, NM(208), SITE(139976), t218644, uint32_t(2)); }); });
(void)({ const Value t218645 = P16_93945; ({ const Value t218646[] = {K_93951, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(2593), Value(0.6)}), listed({Value(0.25), TX(2593), Value(0.22)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(0.68), TX(281), Value(0.5)}), listed({Value(0.82), TX(2593), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t218645, NM(271), SITE(139977), t218646, uint32_t(4)); }); });
(void)({ const Value t218647 = P16_93945; ({ const Value t218648[] = {K_93951, Value(0.4), TX(2593), Value(0.7)}; invoke(t218647, NM(210), SITE(139978), t218648, uint32_t(4)); }); });
(void)({ const Value t218649 = P16_93945; ({ const Value t218650[] = {TX(11538), Value(0.4), TX(2593), Value(0.6)}; invoke(t218649, NM(574), SITE(139979), t218650, uint32_t(4)); }); });
(void)({ const Value t218651 = P16_93945; ({ const Value t218652[] = {({ const Value t218653[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4254, undefined, t218653, uint32_t(5)); }), TX(260)}; invoke(t218651, NM(208), SITE(139980), t218652, uint32_t(2)); }); });
(void)({ const Value t218654 = P16_93945; ({ const Value t218655[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t218654, NM(635), SITE(139981), t218655, uint32_t(4)); }); });
return undefined;
}
// front 131295
Value w15953(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94223 = c[0]; 
(void)({ const Value t220117 = P16_94223; ({ const Value t220118[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t220117, NM(723), SITE(140561), t220118, uint32_t(3)); }); });
(void)({ const Value t220119 = P16_94223; ({ const Value t220120[] = {TX(11838), TX(260)}; invoke(t220119, NM(208), SITE(140562), t220120, uint32_t(2)); }); });
(void)({ const Value t220121 = P16_94223; ({ const Value t220122[] = {TX(11839), TX(1867)}; invoke(t220121, NM(208), SITE(140563), t220122, uint32_t(2)); }); });
(void)({ const Value t220123 = P16_94223; ({ const Value t220124[] = {TX(11840), TX(373)}; invoke(t220123, NM(135), SITE(140564), t220124, uint32_t(2)); }); });
Value O2_94224 = ({ const Value t220125[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull5_4283, undefined, t220125, uint32_t(1)); });
(void)({ const Value t220126[] = {P16_94223, O2_94224, Value(89.2), Value(136.0), made(SHAPE(2147), {Value(0.3)})}; call(G.shell3_4287, undefined, t220126, uint32_t(5)); });
(void)({ const Value t220127[] = {P16_94223, ({ const Value t220128[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_4283, undefined, t220128, uint32_t(1)); }), ({ const Value t220129[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull5_4283, undefined, t220129, uint32_t(1)); }), Value(96.0), Value(130.0)}; call(G.pane8_4288, undefined, t220127, uint32_t(5)); });
(void)({ const Value t220130 = P16_94223; ({ const Value t220131[] = {TX(11841), Value(0.9), TX(260)}; invoke(t220130, NM(210), SITE(140565), t220131, uint32_t(3)); }); });
(void)({ const Value t220132 = P16_94223; ({ const Value t220133[] = {TX(11842), Value(0.9), TX(260)}; invoke(t220132, NM(210), SITE(140566), t220133, uint32_t(3)); }); });
(void)({ const Value t220134 = P16_94223; ({ const Value t220135[] = {({ const Value t220136[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_4283, undefined, t220136, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(307), Value(0.7)}), listed({Value(0.45), TX(307), Value(0.28)}), listed({Value(1.0), TX(373), Value(0.25)})})}; invoke(t220134, NM(271), SITE(140567), t220135, uint32_t(4)); }); });
(void)({ const Value t220137 = P16_94223; ({ const Value t220138[] = {TX(11843), Value(0.5), TX(2593), Value(0.8)}; invoke(t220137, NM(574), SITE(140568), t220138, uint32_t(4)); }); });
(void)({ const Value t220139 = P16_94223; ({ const Value t220140[] = {TX(11844), TX(373), Value(0.5)}; invoke(t220139, NM(135), SITE(140569), t220140, uint32_t(3)); }); });
(void)({ const Value t220141 = P16_94223; ({ const Value t220142[] = {TX(11845), Value(0.8), TX(307), Value(0.6)}; invoke(t220141, NM(574), SITE(140570), t220142, uint32_t(4)); }); });
(void)({ const Value t220143 = P16_94223; ({ const Value t220144[] = {TX(11846), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t220143, NM(1871), SITE(140571), t220144, uint32_t(4)); }); });
(void)({ const Value t220145 = P16_94223; ({ const Value t220146[] = {({ const Value t220147[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_4283, undefined, t220147, uint32_t(1)); }), TX(404)}; invoke(t220145, NM(208), SITE(140572), t220146, uint32_t(2)); }); });
(void)({ const Value t220148 = P16_94223; ({ const Value t220149[] = {({ const Value t220150[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_4283, undefined, t220150, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.7), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t220148, NM(271), SITE(140573), t220149, uint32_t(4)); }); });
(void)({ const Value t220151 = P16_94223; ({ const Value t220152[] = {({ const Value t220154 = ({ const Value t220153[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_4283, undefined, t220153, uint32_t(1)); }); ({ const Value t220155[] = {TX(3780), TX(2)}; invoke(t220154, NM(1575), SITE(140574), t220155, uint32_t(2)); }); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t220151, NM(210), SITE(140575), t220152, uint32_t(4)); }); });
Value g_94225 = ({ const Value t220156[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull5_4283, undefined, t220156, uint32_t(1)); });
(void)({ const Value t220157 = P16_94223; ({ const Value t220158[] = {g_94225, TX(260)}; invoke(t220157, NM(208), SITE(140576), t220158, uint32_t(2)); }); });
{ double y_94229 = 55.6;
for (; (y_94229 < 64.6); (void)(y_94229 = (y_94229 + 1.8))) {
(void)({ const Value t220160 = P16_94223; ({ const Value t220161[] = {glue({TX(278), Value(((-37.0) - ((y_94229 - 56.0) * 0.2))), TX(1), Value(y_94229), TX(259), Value((37.0 + ((y_94229 - 56.0) * 0.2))), TX(1), Value(y_94229)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t220160, NM(210), SITE(140577), t220161, uint32_t(4)); }); });
} }
(void)({ const Value t220162 = P16_94223; ({ const Value t220163[] = {g_94225, Value(0.4), TX(2593), Value(0.8)}; invoke(t220162, NM(210), SITE(140578), t220163, uint32_t(4)); }); });
Value L3_94226 = TX(11847);
(void)({ const Value t220164 = P16_94223; ({ const Value t220165[] = {L3_94226, TX(260)}; invoke(t220164, NM(135), SITE(140579), t220165, uint32_t(2)); }); });
(void)({ const Value t220166 = P16_94223; ({ const Value t220167[] = {TX(230), L3_94226, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t220166, NM(292), SITE(140580), t220167, uint32_t(3)); }); });
if (!truthy(({ const Value t220168[] = {P16_94223, TX(230)}; call(G.on2_4289, undefined, t220168, uint32_t(2)); }))) {
{
(void)({ const Value t220169 = P16_94223; ({ const Value t220170[] = {L3_94226, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t220169, NM(1871), SITE(140581), t220170, uint32_t(4)); }); });
(void)({ const Value t220171 = P16_94223; ({ const Value t220172[] = {({ const Value t220173[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_4286, undefined, t220173, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t220171, NM(135), SITE(140582), t220172, uint32_t(2)); }); });
(void)({ const Value t220174 = P16_94223; ({ const Value t220175[] = {({ const Value t220176[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_4286, undefined, t220176, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t220174, NM(1871), SITE(140583), t220175, uint32_t(4)); }); });
(void)({ const Value t220177 = P16_94223; ({ const Value t220178[] = {({ const Value t220179[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_4286, undefined, t220179, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t220177, NM(135), SITE(140584), t220178, uint32_t(2)); }); });
(void)({ const Value t220180 = P16_94223; ({ const Value t220181[] = {({ const Value t220182[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_4286, undefined, t220182, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t220180, NM(135), SITE(140585), t220181, uint32_t(2)); }); });
(void)({ const Value t220183 = P16_94223; ({ const Value t220184[] = {({ const Value t220185[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_4286, undefined, t220185, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t220183, NM(1871), SITE(140586), t220184, uint32_t(4)); }); });
(void)({ const Value t220186 = P16_94223; ({ const Value t220187[] = {({ const Value t220188[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_4286, undefined, t220188, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t220186, NM(135), SITE(140587), t220187, uint32_t(2)); }); });
(void)({ const Value t220189 = P16_94223; ({ const Value t220190[] = {TX(11848), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t220189, NM(135), SITE(140588), t220190, uint32_t(3)); }); });
}
}
(void)({ const Value t220191 = P16_94223; ({ const Value t220192[] = {TX(11849), TX(281), Value(0.3)}; invoke(t220191, NM(135), SITE(140589), t220192, uint32_t(3)); }); });
(void)({ const Value t220193 = P16_94223; ({ const Value t220194[] = {L3_94226, Value(0.5), TX(260), Value(0.9)}; invoke(t220193, NM(574), SITE(140590), t220194, uint32_t(4)); }); });
(void)({ const Value t220195 = P16_94223; ({ const Value t220196[] = {TX(11850), Value(0.5), TX(2593), Value(0.8)}; invoke(t220195, NM(574), SITE(140591), t220196, uint32_t(4)); }); });
(void)({ const Value t220197 = P16_94223; ({ const Value t220198[] = {({ const Value t220199[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull5_4283, undefined, t220199, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.7), TX(307), Value(0.35)}), listed({Value(1.0), TX(307), Value(0.1)})})}; invoke(t220197, NM(271), SITE(140592), t220198, uint32_t(4)); }); });
(void)({ const Value t220200 = P16_94223; ({ const Value t220201[] = {TX(11851), TX(373)}; invoke(t220200, NM(135), SITE(140593), t220201, uint32_t(2)); }); });
(void)({ const Value t220202 = P16_94223; ({ const Value t220203[] = {TX(11852), TX(260)}; invoke(t220202, NM(135), SITE(140594), t220203, uint32_t(2)); }); });
(void)({ const Value t220204 = P16_94223; ({ const Value t220205[] = {TX(1954), TX(11853), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t220204, NM(292), SITE(140595), t220205, uint32_t(3)); }); });
{ double x_94230 = 70.4;
for (; (x_94230 < 79.0); (void)(x_94230 = (x_94230 + 1.5))) {
(void)({ const Value t220207 = P16_94223; ({ const Value t220208[] = {glue({TX(278), Value(x_94230), TX(11854), Value(x_94230), TX(11855)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t220207, NM(574), SITE(140596), t220208, uint32_t(4)); }); });
} }
(void)({ const Value t220209 = P16_94223; ({ const Value t220210[] = {TX(11856), TX(260)}; invoke(t220209, NM(135), SITE(140597), t220210, uint32_t(2)); }); });
(void)({ const Value t220211 = P16_94223; ({ const Value t220212[] = {TX(11857), Value(0.4), TX(2593), Value(0.45)}; invoke(t220211, NM(574), SITE(140598), t220212, uint32_t(4)); }); });
(void)({ const Value t220213 = P16_94223; ({ const Value t220214[] = {TX(11858), TX(307), Value(0.3)}; invoke(t220213, NM(135), SITE(140599), t220214, uint32_t(3)); }); });
Value m3_94227 = TX(11859);
(void)({ const Value t220215 = P16_94223; ({ const Value t220216[] = {m3_94227, TX(260)}; invoke(t220215, NM(208), SITE(140600), t220216, uint32_t(2)); }); });
(void)({ const Value t220217 = P16_94223; ({ const Value t220218[] = {TX(11860), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t220217, NM(271), SITE(140601), t220218, uint32_t(4)); }); });
{ double y_94231 = 29.8;
for (; (y_94231 < 42.6); (void)(y_94231 = (y_94231 + 1.7))) {
(void)({ const Value t220220 = P16_94223; ({ const Value t220221[] = {glue({TX(11861), Value(y_94231), TX(11862), Value(y_94231)}), Value(0.7), TX(260), Value(0.75)}; invoke(t220220, NM(210), SITE(140602), t220221, uint32_t(4)); }); });
} }
(void)({ const Value t220222 = P16_94223; ({ const Value t220223[] = {TX(11863), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t220222, NM(135), SITE(140603), t220223, uint32_t(2)); }); });
(void)({ const Value t220224 = P16_94223; ({ const Value t220225[] = {m3_94227, Value(0.5), TX(2593), Value(0.8)}; invoke(t220224, NM(210), SITE(140604), t220225, uint32_t(4)); }); });
(void)({ const Value t220226 = P16_94223; ({ const Value t220227[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t220226, NM(635), SITE(140605), t220227, uint32_t(4)); }); });
(void)({ const Value t220228 = P16_94223; ({ const Value t220229[] = {TX(11864), TX(260)}; invoke(t220228, NM(135), SITE(140606), t220229, uint32_t(2)); }); });
(void)({ const Value t220230 = P16_94223; ({ const Value t220231[] = {TX(11865), Value(0.8), TX(373)}; invoke(t220230, NM(574), SITE(140607), t220231, uint32_t(3)); }); });
(void)({ const Value t220232 = P16_94223; ({ const Value t220233[] = {TX(11866), Value(0.4), TX(2593), Value(0.5)}; invoke(t220232, NM(210), SITE(140608), t220233, uint32_t(4)); }); });
Value li_94228 = TX(11867);
(void)({ const Value t220234 = P16_94223; ({ const Value t220235[] = {li_94228, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t220234, NM(208), SITE(140609), t220235, uint32_t(2)); }); });
(void)({ const Value t220236 = P16_94223; ({ const Value t220237[] = {li_94228, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(260)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t220236, NM(271), SITE(140610), t220237, uint32_t(4)); }); });
(void)({ const Value t220238 = P16_94223; ({ const Value t220239[] = {TX(11868), Value(0.5), TX(2593), Value(0.5)}; invoke(t220238, NM(574), SITE(140611), t220239, uint32_t(4)); }); });
return undefined;
}
// draw 134816
Value w16085(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95106 = c[0]; 
(void)({ const Value t226281[] = {P16_95106, Value(3.4), Value(25.0)}; call(G.stalks_4214, undefined, t226281, uint32_t(3)); });
Value c2_95107 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t226282(listed({Value((-1.0)), Value(1.0)})); t226282.next();) { Value k_95109 = t226282.now();
{
(void)({ const Value t226283[] = {P16_95106, listed({listed({Value((num(k_95109) * 4.0)), Value(2.4)}), listed({Value((num(k_95109) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_95107}; call(G.spoke2_4212, undefined, t226283, uint32_t(5)); });
(void)({ const Value t226284 = P16_95106; ({ const Value t226285[] = {glue({TX(278), Value((num(k_95109) * 8.0)), TX(13050), Value((num(k_95109) * 16.4)), TX(13051)}), Value(0.4), TX(281), Value(0.25)}; invoke(t226284, NM(210), SITE(142926), t226285, uint32_t(4)); }); });
}
}
(void)({ const Value t226286[] = {P16_95106, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_95107}; call(G.spoke2_4212, undefined, t226286, uint32_t(5)); });
(void)({ const Value t226287[] = {P16_95106, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim2_4211, undefined, t226287, uint32_t(4)); });
Value h4_95108 = ({ const Value t226288[] = {TX(13052)}; call(G.half2_4200, undefined, t226288, uint32_t(1)); });
(void)({ const Value t226289 = P16_95106; ({ const Value t226290[] = {h4_95108, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t226289, NM(271), SITE(142927), t226290, uint32_t(4)); }); });
(void)({ const Value t226291 = P16_95106; ({ const Value t226292[] = {h4_95108, Value(0.45), TX(260), Value(0.8)}; invoke(t226291, NM(210), SITE(142928), t226292, uint32_t(4)); }); });
(void)({ const Value t226293 = P16_95106; ({ const Value t226294[] = {({ const Value t226295[] = {TX(13053)}; call(G.half2_4200, undefined, t226295, uint32_t(1)); }), Value(0.3), TX(260), Value(0.5)}; invoke(t226293, NM(210), SITE(142929), t226294, uint32_t(4)); }); });
return undefined;
}
// draw 136531
Value w16185(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95738 = c[0]; Value L3_95739 = c[1]; Value X_95740 = c[2]; 
const Value t229485 = listOf(({ const Value t229484[] = {P16_95738, L3_95739, X_95740, made(SHAPE(2155), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap2_4374, undefined, t229484, uint32_t(4)); })); Value x_95741 = element(t229485, 0.0); Value y_95742 = element(t229485, 1.0);
(void)({ const Value t229486[] = {P16_95738, ({ const Value t229487[] = {Value((num(x_95741) * 0.84)), Value(0.0), Value((num(x_95741) * 0.36)), Value((num(y_95742) - 2.0))}; call(G.between4_4385, undefined, t229487, uint32_t(4)); }), Value(0.0), y_95742, Value(0.08)}; call(G.raise_4377, undefined, t229486, uint32_t(5)); });
(void)({ const Value t229488[] = {P16_95738, ({ const Value t229489[] = {Value((num(x_95741) * 0.84)), Value(0.0), Value((num(x_95741) * 0.36)), Value((num(y_95742) - 2.0))}; call(G.two7_4383, undefined, t229489, uint32_t(4)); }), Value(0.34)}; call(G.fold_4376, undefined, t229488, uint32_t(3)); });
for (Walk t229490(listed({Value((-1.0)), Value(1.0)})); t229490.next();) { Value s2_95743 = t229490.now();
(void)({ const Value t229491[] = {P16_95738, listed({listed({Value(((num(s2_95743) * num(x_95741)) * 0.05)), Value((num(L3_95739) * 0.42))}), listed({Value(((num(s2_95743) * num(x_95741)) * 0.46)), Value((num(L3_95739) * 0.36))}), listed({Value(((num(s2_95743) * num(x_95741)) * 0.4)), Value((num(L3_95739) * 0.56))}), listed({Value(((num(s2_95743) * num(x_95741)) * 0.05)), Value((num(L3_95739) * 0.6))})}), made(SHAPE(2173), {Value(1.0), Value(2.0), Value(2.2)})}; call(G.hole3_4378, undefined, t229491, uint32_t(3)); });
}
(void)({ const Value t229492[] = {P16_95738, listed({listed({Value((num(x_95741) * 0.6)), Value((num(L3_95739) * 0.5))}), listed({Value((num(x_95741) * 0.8)), Value((num(L3_95739) * 0.42))}), listed({Value((num(x_95741) * 0.76)), Value((num(L3_95739) * 0.56))})}), made(SHAPE(2174), {Value(1.0), Value(0.3)})}; call(G.hole3_4378, undefined, t229492, uint32_t(3)); });
return undefined;
}
// weld 136827
Value w16227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_95923 = construct(global(NM(428), SITE(144038)), nullptr, uint32_t(0));
for (Walk t229882(get(self, NM(75), SITE(144039))); t229882.next();) { const Value t229883 = listOf(t229882.now()); Value p_95927 = element(t229883, 0.0); Value n3_95928 = element(t229883, 1.0);
{
Value k_95929 = f16228(p_95927); Value l_95930 = ({ const Value t229884 = m3_95923; ({ const Value t229885[] = {k_95929}; invoke(t229884, NM(203), SITE(144040), t229885, uint32_t(1)); }); });
if (!truthy(l_95930)) {
(void)({ const Value t229886 = m3_95923; ({ const Value t229887[] = {k_95929, listed({n3_95928})}; invoke(t229886, NM(206), SITE(144041), t229887, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t229888 = l_95930; ({ const Value t229889[] = {Value(function(w16230, "", 1, {n3_95928}, 2))}; invoke(t229888, NM(336), SITE(144042), t229889, uint32_t(1)); }); }))) {
(void)({ const Value t229890 = l_95930; ({ const Value t229891[] = {n3_95928}; invoke(t229890, NM(2), SITE(144043), t229891, uint32_t(1)); }); });
}
}
}
}
for (Walk t229892(get(self, NM(75), SITE(144044))); t229892.next();) { const Value t229893 = listOf(t229892.now()); Value p_95932 = element(t229893, 0.0); Value uv_95933 = element(t229893, 2.0); Value k_95934 = element(t229893, 3.0);
(void)({ const Value t229894 = get(self, NM(160), SITE(144045)); ({ const Value t229895[] = {p_95932, uv_95933, k_95934, Value(0.0), ({ const Value t229896[] = {({ const Value t229899 = ({ const Value t229897 = m3_95923; ({ const Value t229898[] = {f16228(p_95932)}; invoke(t229897, NM(203), SITE(144046), t229898, uint32_t(1)); }); }); ({ const Value t229900[] = {Value(function(w16231, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t229899, NM(475), SITE(144047), t229900, uint32_t(2)); }); })}; call(G.unit_4397, undefined, t229896, uint32_t(1)); })}; invoke(t229894, NM(482), SITE(144048), t229895, uint32_t(5)); }); });
}
(void)({ const double t229901 = 0.0; set(get(self, NM(75), SITE(144049)), NM(55), Value(t229901), SITE(144050)); t229901; });
return undefined;
}
// function 137367
Value w16315(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_96234 = restArgs(c, 0); 
return ({ const Value t230544 = get(self, NM(730), SITE(144633)); ({ const Value t230545[] = {q2_96234}; invoke(t230544, NM(2), SITE(144634), t230545, uint32_t(1)); }); });
}
// step 137438
Value w16326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t230609 = c[0]; if (t230609.undef()) t230609 = Value(1200000.0); Value most2_96255 = t230609; Value t230610 = c[1]; if (t230610.undef()) t230610 = Value(6.0); Value made4_96256 = t230610; Value t230611 = c[2]; if (t230611.undef()) t230611 = Value(5.0); Value long4_96257 = t230611; 
Value gl_96258 = get(self, NM(344), SITE(144704));
if (truthy(get(self, NM(270), SITE(144705)))) {
(void)({ const Value t230614 = ({ const Value t230612 = get(self, NM(270), SITE(144706)); ({ const Value t230613[] = {made4_96256, Value(2.0)}; invoke(t230612, NM(429), SITE(144707), t230613, uint32_t(2)); }); }); set(self, NM(1654), t230614, SITE(144708)); t230614; });
}
Value n3_96259 = Value(0.0); double i_96260 = 0.0; Value up6_96261 = Value(0.0);
Value t0_96262 = ({ const Value t230615 = global(NM(580), SITE(144709)); invoke(t230615, NM(581), SITE(144710), nullptr, uint32_t(0)); });
if (((less(most2_96255, Value(2000000.0), 0) && ((num(t0_96262) - num(({ const Value t230616 = get(self, NM(1258), SITE(144711)); truthy(t230616) ? t230616 : t0_96262; }))) > 22.0)) && less(lengthOf(get(self, NM(730), SITE(144712)), SITE(144713)), Value(240.0), 0))) {
(void)(most2_96255 = Value(Jmin(num(most2_96255), 400000.0)));
}
(void)({ const Value t230617 = t0_96262; set(self, NM(1258), t230617, SITE(144714)); t230617; });
{ for (; (({ double t230619 = i_96260; less(Value(t230619), lengthOf(get(self, NM(730), SITE(144715)), SITE(144716)), 0); }) && (({ Value t230620 = n3_96259; less(t230620, most2_96255, 0); }) && less(Value((num(({ const Value t230621 = global(NM(580), SITE(144717)); invoke(t230621, NM(581), SITE(144718), nullptr, uint32_t(0)); })) - num(t0_96262))), long4_96257, 0))); (i_96260 = (i_96260 + 1.0))) {
{
Value b_96263 = ({ const Value t230625 = ({ const Value t230622 = self; ({ const Value t230623[] = {({ Value t230624 = get(self, NM(730), SITE(144719)); element(t230624, i_96260); })}; invoke(t230622, NM(767), SITE(144720), t230623, uint32_t(1)); }); }); truthy(t230625) ? t230625 : Value(0.0); });
(void)(n3_96259 = add(n3_96259, b_96263));
if (truthy(get(({ Value t230626 = get(self, NM(730), SITE(144721)); element(t230626, i_96260); }), NM(668), SITE(144722)))) {
(void)(up6_96261 = add(up6_96261, b_96263));
}
}
} }
if (truthy(i_96260)) {
(void)({ const Value t230627 = get(self, NM(730), SITE(144723)); ({ const Value t230628[] = {Value(0.0), Value(i_96260)}; invoke(t230627, NM(349), SITE(144724), t230628, uint32_t(2)); }); });
}
while (truthy(({ const Value t230629 = lengthOf(get(self, NM(1680), SITE(144725)), SITE(144726)); !truthy(t230629) ? t230629 : Value((((num(t0_96262) - num(element(element(get(self, NM(1680), SITE(144727)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1680), SITE(144728)), SITE(144729)), Value(400.0), 1))); }))) {
{
const Value t230631 = listOf(({ const Value t230630 = get(self, NM(1680), SITE(144730)); invoke(t230630, NM(277), SITE(144731), nullptr, uint32_t(0)); })); Value w_96264 = element(t230631, 1.0); Value q2_96265 = element(t230631, 2.0);
if (equal(w_96264, TX(4821))) { (void)({ const Value t230632 = gl_96258; ({ const Value t230633[] = {q2_96265}; invoke(t230632, NM(504), SITE(144732), t230633, uint32_t(1)); }); });
 } else { (void)({ const Value t230634 = gl_96258; ({ const Value t230635[] = {q2_96265}; invoke(t230634, NM(1073), SITE(144733), t230635, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t230637 = ({ Value t230636 = n3_96259; less(t230636, up6_96261, 1); }); !t230637 ? Value(t230637) : get(self, NM(87), SITE(144734)); }))) {
(void)({ const Value t230638 = get(self, NM(87), SITE(144735)); ({ const Value t230639[] = {made(SHAPE(2199), {Value(({ Value t230640 = n3_96259; (num(t230640) - num(up6_96261)); }))})}; invoke(t230638, NM(2657), SITE(144736), t230639, uint32_t(1)); }); });
}
if (truthy(({ const Value t230641 = up6_96261; !truthy(t230641) ? t230641 : get(self, NM(668), SITE(144737)); }))) {
(void)({ const Value t230642 = get(self, NM(668), SITE(144738)); ({ const Value t230643[] = {made(SHAPE(2199), {up6_96261})}; invoke(t230642, NM(2657), SITE(144739), t230643, uint32_t(1)); }); });
}
return n3_96259;
}
// rested 139511
Value w16480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97224 = c[0]; Value K_97225 = c[1]; Value s2_97226 = c[2]; Value H6_97227 = c[3]; 
Value w_97228 = get(A3_97224, NM(4), SITE(146877)); Value t_97229 = get(A3_97224, NM(1474), SITE(146878));
for (Walk t233179(({ const Value t233180 = get(get(A3_97224, NM(1733), SITE(146879)), NM(224), SITE(146880)); invoke(t233180, NM(1336), SITE(146881), nullptr, uint32_t(0)); })); t233179.next();) { Value e_97230 = t233179.now();
for (Walk t233181(get(e_97230, NM(472), SITE(146882))); t233181.next();) { Value i_97231 = t233181.now();
{
Value v_97232 = ({ Value t233183; t233183 = ({ const Value t233184 = i_97231; if (t233184.none()) goto L233182; get(t233184, NM(945), SITE(146883)); }); L233182: t233183; });
if (((!truthy(({ Value t233186; t233186 = ({ const Value t233187 = v_97232; if (t233187.none()) goto L233185; get(t233187, NM(1426), SITE(146884)); }); L233185: t233186; })) || ({ Value t233188 = get(i_97231, NM(122), SITE(146885)); less(t233188, Value((num(s2_97226) - 30.0)), 0); })) || ({ Value t233189 = get(i_97231, NM(122), SITE(146886)); less(t233189, add(s2_97226, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t233190 = get(v_97232, NM(2044), SITE(146887)); (num(t233190) - num(get(self, NM(161), SITE(146888)))); })) < 0.4)) {
{
(void)({ const Value t233191 = get(self, NM(161), SITE(146889)); set(v_97232, NM(2044), t233191, SITE(146890)); t233191; });
Value was_97233 = ({ const Value t233192 = get(v_97232, NM(1434), SITE(146891)); truthy(t233192) ? t233192 : Value(array()); });
(void)({ const Value t233199 = ({ const Value t233197 = ({ const Value t233195 = ({ const Value t233193 = K_97225; ({ const Value t233194[] = {made(SHAPE(2030), {get(v_97232, NM(78), SITE(146892)), get(v_97232, NM(146), SITE(146893)), get(v_97232, NM(148), SITE(146894)), get(v_97232, NM(65), SITE(146895)), get(v_97232, NM(1426), SITE(146896)), Value(function(w16481, "r", 1, {w_97228, v_97232}, 2))})}; invoke(t233193, NM(1516), SITE(146897), t233194, uint32_t(1)); }); }); ({ const Value t233196[] = {Value(function(w16482, "", 1, {}, 2))}; invoke(t233195, NM(53), SITE(146898), t233196, uint32_t(1)); }); }); ({ const Value t233198[] = {Value(function(w16483, "", 2, {was_97233, i_97231, v_97232}, 2))}; invoke(t233197, NM(16), SITE(146899), t233198, uint32_t(1)); }); }); set(v_97232, NM(1434), t233199, SITE(146900)); t233199; });
}
}
for (Walk t233200(get(v_97232, NM(1434), SITE(146901))); t233200.next();) { Value o_97238 = t233200.now();
{
double d_97239 = (num(get(o_97238, NM(78), SITE(146902))) - num(s2_97226));
if ((d_97239 < (-14.0))) {
continue;
}
const Value t233204 = listOf(({ const Value t233202 = o_97238; Value t233201 = get(t233202, NM(3402), SITE(146903)); if (!truthy(t233201)) { t233201 = ({ const Value t233203[] = {o_97238, get(get(w_97228, NM(79), SITE(146905)), NM(50), SITE(146906))}; call(G.specOf_4408, undefined, t233203, uint32_t(2)); }); set(t233202, NM(3402), t233201, SITE(146904)); } t233201; })); Value key7_97240 = element(t233204, 0.0); Value spec2_97241 = element(t233204, 1.0); Value parts4_97242 = ({ const Value t233205 = get(A3_97224, NM(1733), SITE(146907)); ({ const Value t233206[] = {key7_97240, spec2_97241}; invoke(t233205, NM(1075), SITE(146908), t233206, uint32_t(2)); }); });
if (!truthy(parts4_97242)) {
continue;
}
Value st4_97243 = ({ const Value t233207[] = {o_97238, Value(function(w16484, "", 0, {o_97238, H6_97227}, 2))}; call(G.sure_4530, undefined, t233207, uint32_t(2)); });
if (truthy(st4_97243)) {
(void)({ const Value t233208 = parts4_97242; ({ const Value t233209[] = {Value(function(w16485, "", 2, {st4_97243, o_97238, t_97229, s2_97226, v_97232, self}, 2))}; invoke(t233208, NM(21), SITE(146909), t233209, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// slim3 139771
Value w16511(const Call& c) { Globals& G = *now_; (void)c;     Value o_97435 = c[0]; 
return Value(less(({ const Value t233579[] = {o_97435}; call(G.halfOf_1155, undefined, t233579, uint32_t(1)); }), Value(0.5), 0));
}
// spot 140285
Value w16554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97609 = c[0]; Value r_97610 = c[1]; Value c2_97611 = c[2]; Value a2_97612 = c[3]; Value flat11_97613 = c[4]; 
Value l_97614 = get(self, NM(3419), SITE(147565)); Value i_97615 = get(self, NM(3423), SITE(147566));
if ((({ Value t233971 = add(i_97615, Value(54.0)); less(t233971, lengthOf(l_97614, SITE(147567)), 1); }) || less(a2_97612, Value(0.01), 0))) {
return undefined;
}
Value e_97616 = get(self, NM(957), SITE(147568)); double x_97617 = ({ Value t233972 = element(p_97609, 0.0); (num(t233972) - num(element(e_97616, 0.0))); }); double y_97618 = ({ Value t233973 = element(p_97609, 1.0); (num(t233973) - num(element(e_97616, 1.0))); }); double z_97619 = ({ Value t233974 = element(p_97609, 2.0); (num(t233974) - num(element(e_97616, 2.0))); });
if ((({ double t233975 = (x_97617 * num(element(get(self, NM(1735), SITE(147569)), 0.0))); (t233975 + (z_97619 * num(element(get(self, NM(1735), SITE(147570)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_97620 = (truthy(flat11_97613) ? listed({r_97610, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1510), SITE(147571)), 0.0)) * num(r_97610))), Value(0.0), Value((num(element(get(self, NM(1510), SITE(147572)), 2.0)) * num(r_97610)))})); Value Y_97621 = (truthy(flat11_97613) ? listed({Value(0.0), Value((num(element(flat11_97613, 1.0)) * num(r_97610))), r_97610}) : listed({Value(0.0), r_97610, Value(0.0)}));
if (truthy(flat11_97613)) {
(void)({ const double t233976 = (num(element(flat11_97613, 0.0)) * num(r_97610)); put(X_97620, Value(1.0), Value(t233976)); t233976; });
}
Value j_97622 = i_97615;
for (Walk t233977(G.CORN2_4581); t233977.next();) { const Value t233978 = listOf(t233977.now()); Value u_97623 = element(t233978, 0.0); Value v_97624 = element(t233978, 1.0);
{
(void)({ double t233982 = ({ const double t233980 = num(j_97622); j_97622 = Value((t233980 + 1.0)); t233980; }); ({ const double t233981 = ({ double t233979 = (x_97617 + (num(element(X_97620, 0.0)) * num(u_97623))); (t233979 + (num(element(Y_97621, 0.0)) * num(v_97624))); }); put(l_97614, Value(t233982), Value(t233981)); t233981; }); });
(void)({ double t233986 = ({ const double t233984 = num(j_97622); j_97622 = Value((t233984 + 1.0)); t233984; }); ({ const double t233985 = ({ double t233983 = (y_97618 + (num(element(X_97620, 1.0)) * num(u_97623))); (t233983 + (num(element(Y_97621, 1.0)) * num(v_97624))); }); put(l_97614, Value(t233986), Value(t233985)); t233985; }); });
(void)({ double t233990 = ({ const double t233988 = num(j_97622); j_97622 = Value((t233988 + 1.0)); t233988; }); ({ const double t233989 = ({ double t233987 = (z_97619 + (num(element(X_97620, 2.0)) * num(u_97623))); (t233987 + (num(element(Y_97621, 2.0)) * num(v_97624))); }); put(l_97614, Value(t233990), Value(t233989)); t233989; }); });
(void)({ const Value t233992 = u_97623; put(l_97614, Value(({ const double t233991 = num(j_97622); j_97622 = Value((t233991 + 1.0)); t233991; })), t233992); t233992; });
(void)({ const Value t233994 = v_97624; put(l_97614, Value(({ const double t233993 = num(j_97622); j_97622 = Value((t233993 + 1.0)); t233993; })), t233994); t233994; });
(void)({ double t233997 = ({ const double t233995 = num(j_97622); j_97622 = Value((t233995 + 1.0)); t233995; }); ({ const Value t233996 = element(c2_97611, 0.0); put(l_97614, Value(t233997), t233996); t233996; }); });
(void)({ double t234000 = ({ const double t233998 = num(j_97622); j_97622 = Value((t233998 + 1.0)); t233998; }); ({ const Value t233999 = element(c2_97611, 1.0); put(l_97614, Value(t234000), t233999); t233999; }); });
(void)({ double t234003 = ({ const double t234001 = num(j_97622); j_97622 = Value((t234001 + 1.0)); t234001; }); ({ const Value t234002 = element(c2_97611, 2.0); put(l_97614, Value(t234003), t234002); t234002; }); });
(void)({ const Value t234005 = a2_97612; put(l_97614, Value(({ const double t234004 = num(j_97622); j_97622 = Value((t234004 + 1.0)); t234004; })), t234005); t234005; });
}
}
(void)({ const Value t234006 = j_97622; set(self, NM(3423), t234006, SITE(147573)); t234006; });
return undefined;
}
// function 140315
Value w16556(const Call& c) { (void)c;   const double q2_97637 = num(c.fn->held_()[0]);  Value k_97639 = c[0]; 
return Value((num(k_97639) * q2_97637));
}
// function 140463
Value w16563(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_97712 = c.fn->held_()[0]; const Value s2_97681 = c.fn->held_()[1]; const Value st4_97677 = c.fn->held_()[2];   
return ({ const Value t234851 = get(self, NM(1124), SITE(148367)); ({ const Value t234852[] = {self, K_97712, s2_97681, get(st4_97677, NM(1075), SITE(148368))}; invoke(t234851, NM(1074), SITE(148369), t234852, uint32_t(4)); }); });
}
// function 140731
Value w16597(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value gl_97682 = c.fn->held_()[0]; const Value g_97683 = c.fn->held_()[1]; const Value s2_97681 = c.fn->held_()[2]; const Value me_97695 = c.fn->held_()[3]; const bool hood_97690 = truthy(c.fn->held_()[4]); Box* hd_97692 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool cock_97689 = truthy(c.fn->held_()[6]); const Value off3_97702 = c.fn->held_()[7]; const Value f3_97710 = c.fn->held_()[8]; const Value h4_97680 = c.fn->held_()[9];   
return ({ const Value t234956 = self; ({ const Value t234957[] = {gl_97682, g_97683, s2_97681, me_97695, ({ const bool t234958 = hood_97690; !t234958 ? Value(t234958) : hd_97692->v; }), Value(cock_97689), off3_97702, Value((num(f3_97710) / num(h4_97680)))}; invoke(t234956, NM(990), SITE(148459), t234957, uint32_t(8)); }); });
}
// of3 141099
Value f16631(Value q2_98115, Value e_98099) { Globals& G = *now_; 
Value f3_98116 = f16628(q2_98115); Value M7_98117 = ({ const Value t235643[] = {get(q2_98115, NM(134), SITE(149095)), get(q2_98115, NM(196), SITE(149096)), get(q2_98115, NM(569), SITE(149097))}; call(G.turnOf2_4040, undefined, t235643, uint32_t(3)); });
return listed({listed({Value(({ double t235648 = ({ double t235647 = ({ Value t235645 = get(q2_98115, NM(7), SITE(149098)); (num(t235645) - ({ Value t235644 = element(M7_98117, 8.0); (num(t235644) * num(get(f3_98116, NM(146), SITE(149099)))); })); }); (t235647 + ({ Value t235646 = element(M7_98117, 4.0); (num(t235646) * num(get(f3_98116, NM(8), SITE(149100)))); })); }); (t235648 - num(element(e_98099, 0.0))); })), Value(({ double t235653 = ({ double t235652 = ({ Value t235650 = get(q2_98115, NM(8), SITE(149101)); (num(t235650) - ({ Value t235649 = element(M7_98117, 9.0); (num(t235649) * num(get(f3_98116, NM(146), SITE(149102)))); })); }); (t235652 + ({ Value t235651 = element(M7_98117, 5.0); (num(t235651) * num(get(f3_98116, NM(8), SITE(149103)))); })); }); (t235653 - num(element(e_98099, 1.0))); })), Value(({ double t235658 = ({ double t235657 = ({ Value t235655 = get(q2_98115, NM(146), SITE(149104)); (num(t235655) - ({ Value t235654 = element(M7_98117, 10.0); (num(t235654) * num(get(f3_98116, NM(146), SITE(149105)))); })); }); (t235657 + ({ Value t235656 = element(M7_98117, 6.0); (num(t235656) * num(get(f3_98116, NM(8), SITE(149106)))); })); }); (t235658 - num(element(e_98099, 2.0))); })), get(f3_98116, NM(7), SITE(149107))}), listed({Value(std::sin(num(get(q2_98115, NM(134), SITE(149108))))), Value((-num(element(M7_98117, 9.0)))), Value((-std::cos(num(get(q2_98115, NM(134), SITE(149109))))))})});
}
// door 141517
Value w16699(const Call& c) { (void)c;     Value D10_98508 = c[0]; 
(void)({ const Value t236362 = D10_98508; ({ const Value t236363[] = {TX(13611), Value(0.4), TX(260), Value(0.7)}; invoke(t236362, NM(210), SITE(149490), t236363, uint32_t(4)); }); });
Value I2_98509 = TX(13612);
(void)({ const Value t236364 = D10_98508; ({ const Value t236365[] = {I2_98509, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t236364, NM(208), SITE(149491), t236365, uint32_t(2)); }); });
(void)({ const Value t236366 = D10_98508; ({ const Value t236367[] = {I2_98509, listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(0.5), TX(281), Value(0.06)}), listed({Value(1.0), TX(260), Value(0.2)})})}; invoke(t236366, NM(271), SITE(149492), t236367, uint32_t(2)); }); });
{ double b_98510 = 8.0;
for (; (b_98510 < 60.0); (void)(b_98510 = (b_98510 + 2.6))) {
(void)({ const Value t236369 = D10_98508; ({ const Value t236370[] = {listed({listed({Value(b_98510), Value(8.0)}), listed({Value((b_98510 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t236369, NM(210), SITE(149493), t236370, uint32_t(4)); }); });
} }
(void)({ const Value t236371 = D10_98508; ({ const Value t236372[] = {I2_98509, Value(0.4), TX(260), Value(0.8)}; invoke(t236371, NM(48), SITE(149494), t236372, uint32_t(4)); }); });
(void)({ const Value t236373 = D10_98508; ({ const Value t236374[] = {({ const Value t236375 = D10_98508; ({ const Value t236376[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t236375, NM(84), SITE(149495), t236376, uint32_t(5)); }); }), TX(260)}; invoke(t236373, NM(208), SITE(149496), t236374, uint32_t(2)); }); });
(void)({ const Value t236377 = D10_98508; ({ const Value t236378[] = {({ const Value t236379 = D10_98508; ({ const Value t236380[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t236379, NM(84), SITE(149497), t236380, uint32_t(5)); }); }), TX(2636), Value(1.0), Value(1.2)}; invoke(t236377, NM(208), SITE(149498), t236378, uint32_t(4)); }); });
(void)({ const Value t236381 = D10_98508; ({ const Value t236382[] = {TX(13613), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t236381, NM(210), SITE(149499), t236382, uint32_t(5)); }); });
(void)({ const Value t236383 = D10_98508; ({ const Value t236384[] = {TX(13614), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t236383, NM(210), SITE(149500), t236384, uint32_t(5)); }); });
for (Walk t236385(listed({Value(27.0), Value(45.0)})); t236385.next();) { Value b_98511 = t236385.now();
(void)({ const Value t236386 = D10_98508; ({ const Value t236387[] = {({ const Value t236388 = D10_98508; ({ const Value t236389[] = {b_98511, Value(12.8), Value(0.9)}; invoke(t236388, NM(15), SITE(149501), t236389, uint32_t(3)); }); }), TX(2636), Value(1.0), Value(3.0)}; invoke(t236386, NM(208), SITE(149502), t236387, uint32_t(4)); }); });
}
(void)({ const Value t236390 = D10_98508; ({ const Value t236391[] = {TX(13615), Value(0.4), TX(260), Value(0.7)}; invoke(t236390, NM(48), SITE(149503), t236391, uint32_t(4)); }); });
return undefined;
}
// door 141836
Value w16715(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98555 = c[0]; 
Value L3_98556 = TX(13668);
(void)({ const Value t236741 = D10_98555; ({ const Value t236742[] = {L3_98556, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t236741, NM(208), SITE(149669), t236742, uint32_t(2)); }); });
(void)({ const Value t236743 = D10_98555; ({ const Value t236744[] = {L3_98556, listed({listed({Value(0.0), TX(260), Value(0.72)}), listed({Value(0.6), TX(260), Value(0.4)}), listed({Value(1.0), TX(260), Value(0.05)})})}; invoke(t236743, NM(271), SITE(149670), t236744, uint32_t(2)); }); });
(void)({ const Value t236745 = D10_98555; ({ const Value t236746[] = {TX(13669), Value(0.5), TX(260), Value(0.8)}; invoke(t236745, NM(210), SITE(149671), t236746, uint32_t(4)); }); });
(void)({ const Value t236747 = D10_98555; ({ const Value t236748[] = {TX(13670), Value(0.45), TX(260), Value(0.7)}; invoke(t236747, NM(210), SITE(149672), t236748, uint32_t(4)); }); });
Value I2_98557 = TX(13671);
(void)({ const Value t236749 = D10_98555; ({ const Value t236750[] = {I2_98557, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t236749, NM(208), SITE(149673), t236750, uint32_t(2)); }); });
(void)({ const Value t236751 = D10_98555; ({ const Value t236752[] = {I2_98557, listed({listed({Value(0.0), TX(260), Value(0.45)}), listed({Value(1.0), TX(260), Value(0.06)})})}; invoke(t236751, NM(271), SITE(149674), t236752, uint32_t(2)); }); });
(void)({ const Value t236753 = D10_98555; ({ const Value t236754[] = {I2_98557, Value(0.4), TX(260), Value(0.7)}; invoke(t236753, NM(48), SITE(149675), t236754, uint32_t(4)); }); });
(void)({ const Value t236755[] = {D10_98555, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_4595, undefined, t236755, uint32_t(4)); });
(void)({ const Value t236756 = D10_98555; ({ const Value t236757[] = {({ const Value t236758 = D10_98555; ({ const Value t236759[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t236758, NM(15), SITE(149676), t236759, uint32_t(3)); }); }), TX(260)}; invoke(t236756, NM(208), SITE(149677), t236757, uint32_t(2)); }); });
(void)({ const Value t236760 = D10_98555; ({ const Value t236761[] = {({ const Value t236762 = D10_98555; ({ const Value t236763[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t236762, NM(15), SITE(149678), t236763, uint32_t(3)); }); }), Value(0.3), TX(2620), Value(0.8)}; invoke(t236760, NM(48), SITE(149679), t236761, uint32_t(4)); }); });
(void)({ const Value t236764 = D10_98555; ({ const Value t236765[] = {TX(13672), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t236764, NM(208), SITE(149680), t236765, uint32_t(4)); }); });
(void)({ const Value t236766 = D10_98555; ({ const Value t236767[] = {TX(13673), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t236766, NM(210), SITE(149681), t236767, uint32_t(5)); }); });
(void)({ const Value t236768[] = {D10_98555, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_4594, undefined, t236768, uint32_t(5)); });
return undefined;
}
// door 142638
Value w16765(const Call& c) { (void)c;     Value D10_98710 = c[0]; 
Value I2_98711 = TX(13816);
(void)({ const Value t237747 = D10_98710; ({ const Value t237748[] = {I2_98711, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t237747, NM(208), SITE(150144), t237748, uint32_t(2)); }); });
(void)({ const Value t237749 = D10_98710; ({ const Value t237750[] = {I2_98711, listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t237749, NM(271), SITE(150145), t237750, uint32_t(2)); }); });
(void)({ const Value t237751 = D10_98710; ({ const Value t237752[] = {TX(13817), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t237751, NM(210), SITE(150146), t237752, uint32_t(4)); }); });
(void)({ const Value t237753 = D10_98710; ({ const Value t237754[] = {TX(13818), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t237753, NM(208), SITE(150147), t237754, uint32_t(4)); }); });
(void)({ const Value t237755 = D10_98710; ({ const Value t237756[] = {TX(13819), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t237755, NM(210), SITE(150148), t237756, uint32_t(5)); }); });
(void)({ const Value t237757 = D10_98710; ({ const Value t237758[] = {TX(13820), TX(260), Value(1.0), Value(1.0)}; invoke(t237757, NM(208), SITE(150149), t237758, uint32_t(4)); }); });
(void)({ const Value t237759 = D10_98710; ({ const Value t237760[] = {TX(13821), Value(0.8), TX(2636), Value(0.9), Value(2.0)}; invoke(t237759, NM(210), SITE(150150), t237760, uint32_t(5)); }); });
(void)({ const Value t237761 = D10_98710; ({ const Value t237762[] = {({ const Value t237763 = D10_98710; ({ const Value t237764[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t237763, NM(15), SITE(150151), t237764, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t237761, NM(208), SITE(150152), t237762, uint32_t(4)); }); });
(void)({ const Value t237765 = D10_98710; ({ const Value t237766[] = {({ const Value t237767 = D10_98710; ({ const Value t237768[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t237767, NM(15), SITE(150153), t237768, uint32_t(3)); }); }), Value(0.4), TX(2620), Value(0.4), Value(2.0)}; invoke(t237765, NM(48), SITE(150154), t237766, uint32_t(5)); }); });
return undefined;
}
// noise3 143772
Value w16859(const Call& c) { Globals& G = *now_; (void)c;     Value u_99096 = c[0]; Value s2_99097 = c[1]; 
double i_99098 = std::floor(num(u_99096)); double f3_99099 = (num(u_99096) - i_99098); Value a2_99100 = ({ const Value t238975[] = {add(Value((i_99098 * 7919.0)), s2_99097)}; call(G.grain_4654, undefined, t238975, uint32_t(1)); }); Value b_99101 = ({ const Value t238976[] = {add(Value(((i_99098 + 1.0) * 7919.0)), s2_99097)}; call(G.grain_4654, undefined, t238976, uint32_t(1)); });
return add(a2_99100, Value(((((num(b_99101) - num(a2_99100)) * f3_99099) * f3_99099) * (3.0 - (2.0 * f3_99099)))));
}
// constructor 143788
Value w16862(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t238984 = Value(array()); set(self, NM(210), t238984, SITE(151132)); t238984; });
(void)({ const double t238985 = 0.0; set(self, NM(97), Value(t238985), SITE(151133)); t238985; });
(void)({ const double t238986 = 0.0; set(self, NM(307), Value(t238986), SITE(151134)); t238986; });
(void)({ const double t238987 = 0.0; set(self, NM(1004), Value(t238987), SITE(151135)); t238987; });
(void)({ const double t238988 = 0.0; set(self, NM(161), Value(t238988), SITE(151136)); t238988; });
(void)({ const double t238989 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(153), Value(t238989), SITE(151137)); t238989; });
return self;
}
// function 147181
Value w17097(const Call& c) { Globals& G = *now_; (void)c;     Value v_100779 = c[0]; 
return ({ const Value t243658[] = {add(v_100779, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp20_4739, undefined, t243658, uint32_t(3)); });
}
// function 147466
Value w17126(const Call& c) { Globals& G = *now_; (void)c;   const Value l_100845 = c.fn->held_()[0]; const Value r_100846 = c.fn->held_()[1];  Value v_100847 = c[0]; const Value t243828 = listOf(c[1]); Value x_100848 = element(t243828, 0.0); Value y_100849 = element(t243828, 1.0); Value q2_100850 = element(t243828, 2.0); 
double d_100851 = std::fabs((num(({ const Value t243829[] = {x_100848, l_100845, r_100846}; call(G.clamp21_4754, undefined, t243829, uint32_t(3)); })) - num(x_100848)));
return (less(Value(d_100851), q2_100850, 0) ? Value(Jmin(num(v_100847), (num(y_100849) - std::sqrt(((num(q2_100850) * num(q2_100850)) - (d_100851 * d_100851)))))) : v_100847);
}
// db 149147
Value w17303(const Call& c) { (void)c;     Value x_101501 = c[0]; 
return Value(Jpow(10.0, (num(x_101501) / 20.0)));
}
// function 149757
Value w17349(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_101623 = c.fn->held_()[0];  Value k_101641 = c[0]; 
return ({ const Value t246901 = self; ({ const Value t246902[] = {k_101641, pri_101623}; invoke(t246901, NM(1637), SITE(158249), t246902, uint32_t(2)); }); });
}
// drop 149858
Value w17372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_101705 = c[0]; Value t247095 = c[1]; if (t247095.undef()) t247095 = Value(0.4); Value s2_101706 = t247095; 
(void)({ const double t247097 = ({ Value t247096 = get(v_101705, NM(80), SITE(158469)); Jmin(num(t247096), num(add(get(self, NM(160), SITE(158470)), s2_101706))); }); set(v_101705, NM(80), Value(t247097), SITE(158471)); t247097; });
(void)({ const Value t247102 = ({ Arr* t247098 = array(2); spread(t247098, ({ const Value t247100 = ({ const Value t247099 = get(self, NM(1105), SITE(158472)); truthy(t247099) ? t247099 : Value(array()); }); ({ const Value t247101[] = {Value(function(w17373, "", 1, {v_101705, self}, 2))}; invoke(t247100, NM(53), SITE(158473), t247101, uint32_t(1)); }); })); t247098->push(v_101705); Value{t247098}; }); set(self, NM(1105), t247102, SITE(158474)); t247102; });
(void)({ Value t247104; t247104 = ({ const Value t247105 = self; const Value t247106 = get(t247105, NM(1995), SITE(158475)); if (t247106.none()) goto L247103; ({ const Value t247107[] = {made(SHAPE(2357), {get(self, NM(160), SITE(158476)), get(v_101705, NM(50), SITE(158477)), s2_101706})}; call(t247106, t247105, t247107, uint32_t(1)); }); }); L247103: t247104; });
Value g_101707 = get(v_101705, NM(793), SITE(158478));
if (truthy(g_101707)) {
{
Value c2_101710 = get(self, NM(2072), SITE(158479)); Value a2_101711 = get(c2_101710, NM(3736), SITE(158480));
{ try {
(void)({ const Value t247109 = get(g_101707, NM(793), SITE(158481)); ({ const Value t247110[] = {a2_101711}; invoke(t247109, NM(3737), SITE(158482), t247110, uint32_t(1)); }); });
(void)({ const Value t247111 = get(g_101707, NM(793), SITE(158483)); ({ const Value t247112[] = {Value(0.0), a2_101711, Value((num(s2_101706) / 4.0))}; invoke(t247111, NM(3738), SITE(158484), t247112, uint32_t(3)); }); });
(void)({ const Value t247113 = get(v_101705, NM(996), SITE(158485)); ({ const Value t247114[] = {add(a2_101711, Value((num(s2_101706) * 1.2)))}; invoke(t247113, NM(1088), SITE(158486), t247114, uint32_t(1)); }); });
}
 catch (Thrown& t247108) { (void)t247108; 
} }
}
} else {
(void)({ const bool t247115 = true; set(v_101705, NM(2212), Value(t247115), SITE(158487)); t247115; });
}
Value i_101708 = ({ const Value t247116 = get(self, NM(1399), SITE(158488)); ({ const Value t247117[] = {v_101705}; invoke(t247116, NM(388), SITE(158489), t247117, uint32_t(1)); }); });
if (less(i_101708, Value(0.0), 3)) {
(void)({ const Value t247118 = get(self, NM(1399), SITE(158490)); ({ const Value t247119[] = {i_101708, Value(1.0)}; invoke(t247118, NM(349), SITE(158491), t247119, uint32_t(2)); }); });
}
return undefined;
}
// function 150226
Value w17455(const Call& c) { Globals& G = *now_; (void)c;     Value e_101880 = c[0]; 
return Value(({ double t247919 = ({ double t247917 = ({ double t247915 = ({ Value t247912 = ({ const Value t247910[] = {e_101880, TX(6966), TX(6967)}; call(G.at13_4849, undefined, t247910, uint32_t(3)); }); (num(t247912) * num(({ Value t247911 = get(e_101880, NM(357), SITE(159115)); add(t247911, Value((0.7 * num(get(e_101880, NM(3775), SITE(159116)))))); }))); }); (t247915 * num(({ const Value t247913 = e_101880; ({ const Value t247914[] = {Value(80.0), Value(235.0)}; invoke(t247913, NM(427), SITE(159117), t247914, uint32_t(2)); }); }))); }); (t247917 * num(({ const Value t247916[] = {get(e_101880, NM(142), SITE(159118)), Value(10.0), Value(16.0)}; call(G.up3_4847, undefined, t247916, uint32_t(3)); }))); }); (t247919 * (truthy(({ const bool t247918 = equal(get(e_101880, NM(409), SITE(159119)), TX(6966)); t247918 ? Value(t247918) : get(e_101880, NM(1368), SITE(159120)); })) ? 1.0 : 0.0)); }));
}
// function 150333
Value w17553(const Call& c) { Globals& G = *now_; (void)c;     Value e_101978 = c[0]; 
return Value(({ double t248628 = (({ double t248627 = ({ double t248624 = ({ double t248621 = ({ double t248619 = ({ double t248615 = ({ Value t248614 = ({ Value t248612 = ({ const Value t248608 = e_101978; ({ const Value t248609[] = {Value(1500.0)}; invoke(t248608, NM(224), SITE(159436), t248609, uint32_t(1)); }); }); add(t248612, Value((0.5 * num(({ const Value t248610 = e_101978; ({ const Value t248611[] = {TX(79)}; invoke(t248610, NM(54), SITE(159437), t248611, uint32_t(1)); }); }))))); }); (num(t248614) * (truthy(({ const Value t248613[] = {e_101978, TX(14173), TX(14170), TX(2147)}; call(G.at13_4849, undefined, t248613, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t248615 * (((less(get(e_101978, NM(1983), SITE(159438)), Value(0.0), 1) || equal(get(e_101978, NM(79), SITE(159439)), TX(35))) || equal(get(e_101978, NM(79), SITE(159440)), TX(34))) ? 1.0 : 0.0)); }); (t248619 * num(({ Value t248618 = ({ const Value t248616[] = {e_101978, Value(9.0), Value(12.0)}; call(G.hours_4850, undefined, t248616, uint32_t(3)); }); add(t248618, ({ const Value t248617[] = {e_101978, Value(14.0), Value(19.0)}; call(G.hours_4850, undefined, t248617, uint32_t(3)); })); }))); }); (t248621 * num(({ const Value t248620[] = {get(e_101978, NM(142), SITE(159441)), Value(10.0), Value(15.0)}; call(G.up3_4847, undefined, t248620, uint32_t(3)); }))); }); (t248624 * num((equal(get(e_101978, NM(79), SITE(159443)), TX(34)) ? Value(1.0) : ({ const Value t248622 = e_101978; ({ const Value t248623[] = {Value(98.0), Value(290.0)}; invoke(t248622, NM(427), SITE(159442), t248623, uint32_t(2)); }); })))); }); (t248627 * num(({ const Value t248625 = e_101978; ({ const Value t248626[] = {Value(3.0), Value(10.0)}; invoke(t248625, NM(410), SITE(159444), t248626, uint32_t(2)); }); }))); }) * 0.4); (t248628 * double(less(get(e_101978, NM(209), SITE(159445)), Value(1500.0), 0))); }));
}
// function 150378
Value w17594(const Call& c) { Globals& G = *now_; (void)c;     Value e_102019 = c[0]; 
return Value(({ double t248903 = ({ double t248900 = ({ double t248897 = ({ Value t248895 = ({ const Value t248891 = e_102019; ({ const Value t248892[] = {Value(186.0), Value(276.0)}; invoke(t248891, NM(427), SITE(159577), t248892, uint32_t(2)); }); }); (num(t248895) * num(({ const Value t248893 = e_102019; ({ const Value t248894[] = {Value(14.0), Value(28.0)}; invoke(t248893, NM(410), SITE(159578), t248894, uint32_t(2)); }); }))); }); (t248897 * num(({ const Value t248896[] = {get(e_102019, NM(142), SITE(159579)), Value(17.0), Value(22.0)}; call(G.up3_4847, undefined, t248896, uint32_t(3)); }))); }); (t248900 * num(({ const Value t248898 = e_102019; ({ const Value t248899[] = {TX(257), TX(14167), TX(14163), TX(1899)}; invoke(t248898, NM(54), SITE(159580), t248899, uint32_t(4)); }); }))); }); (t248903 * (0.4 + (0.6 * num(({ const Value t248901 = e_102019; ({ const Value t248902[] = {Value(37.0)}; invoke(t248901, NM(71), SITE(159581), t248902, uint32_t(1)); }); }))))); }));
}
// function 150414
Value w17623(const Call& c) { (void)c;     Value e_102051 = c[0]; 
return Value(1.0);
}
// function 150509
Value w17669(const Call& c) { (void)c;     Value e_102102 = c[0]; 
return Value(({ double t249295 = ({ double t249294 = ({ Value t249291 = ({ const Value t249287 = e_102102; ({ const Value t249288[] = {TX(257), TX(1899), TX(14163)}; invoke(t249287, NM(54), SITE(159765), t249288, uint32_t(3)); }); }); (num(t249291) * num(({ const Value t249289 = e_102102; ({ const Value t249290[] = {Value(3.0), Value(8.0)}; invoke(t249289, NM(410), SITE(159766), t249290, uint32_t(2)); }); }))); }); (t249294 * num(({ const Value t249292 = e_102102; ({ const Value t249293[] = {Value(65.0), Value(310.0)}; invoke(t249292, NM(427), SITE(159767), t249293, uint32_t(2)); }); }))); }); (t249295 * (truthy(get(e_102102, NM(3777), SITE(159768))) ? 0.05 : 0.4)); }));
}
// at 150704
Value w17788(const Call& c) { (void)c;   const Value tags_102230 = c.fn->held_()[0];  Value t_102241 = restArgs(c, 0); 
return Value((truthy(({ const Value t250226 = t_102241; ({ const Value t250227[] = {Value(function(w17789, "", 1, {tags_102230}, 2))}; invoke(t250226, NM(56), SITE(160331), t250227, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 151229
Value w17859(const Call& c) { (void)c;   const Value i_102517 = c.fn->held_()[0]; const Value T5_102518 = c.fn->held_()[1];  Value q3_102532 = c[0]; 
return Value(((equal(get(q3_102532, NM(124), SITE(161345)), TX(14247)) && ({ double t251267 = std::fabs(({ Value t251266 = get(q3_102532, NM(78), SITE(161346)); (num(t251266) - num(get(i_102517, NM(78), SITE(161347)))); })); (t251267 < (num(get(T5_102518, NM(195), SITE(161348))) / 2.0)); })) && ({ Value t251268 = get(q3_102532, NM(146), SITE(161349)); less(t251268, Value((num(get(i_102517, NM(146), SITE(161350))) - 60.0)), 1); })));
}
// db2 151250
Value w17861(const Call& c) { (void)c;     Value x_102540 = c[0]; 
return Value(Jpow(10.0, (num(x_102540) / 20.0)));
}
// call 151445
Value w17884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102608 = c[0]; 
if ((less(get(self, NM(157), SITE(161596)), Value(0.004), 0) || !truthy(({ Value t251557 = get(self, NM(3688), SITE(161597)); element(t251557, get(q2_102608, NM(87), SITE(161598))); })))) {
return null;
}
double from3_102609 = ({ double t251560 = ({ Value t251558 = get(q2_102608, NM(7), SITE(161599)); (num(t251558) - num(get(get(self, NM(3821), SITE(161600)), NM(1821), SITE(161601)))); }); Value t251561 = get(q2_102608, NM(146), SITE(161602)); Jhypot({t251560, num(t251561), num(({ const Value t251559 = get(q2_102608, NM(209), SITE(161603)); truthy(t251559) ? t251559 : Value(0.0); }))}); });
return ({ const Value t251562 = self; ({ const Value t251563[] = {made(SHAPE(2399), {get(q2_102608, NM(87), SITE(161604)), get(q2_102608, NM(194), SITE(161605)), made(SHAPE(603), {get(q2_102608, NM(7), SITE(161606)), get(q2_102608, NM(146), SITE(161607)), ({ const Value t251564 = get(q2_102608, NM(209), SITE(161608)); truthy(t251564) ? t251564 : Value(0.0); })}), ({ const Value t251565 = get(q2_102608, NM(2718), SITE(161609)); truthy(t251565) ? t251565 : Value(0.0); }), get(q2_102608, NM(3801), SITE(161610)), Value(Jmax(5.0, from3_102609)), Value(((-18.0) + (0.7 * (({ Value t251566 = get(q2_102608, NM(3801), SITE(161611)); Jmin(num(t251566), (46.0 + (0.5 * (num(get(q2_102608, NM(3801), SITE(161612))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t251567 = get(q2_102608, NM(1629), SITE(161613)); truthy(t251567) ? t251567 : Value(1.0); }), TX(1864), ({ const Value t251568 = get(q2_102608, NM(3720), SITE(161614)); truthy(t251568) ? t251568 : Value(1.0); }), ({ const Value t251569 = get(q2_102608, NM(501), SITE(161615)); truthy(t251569) ? t251569 : Value(0.0); }), Value((num(({ const Value t251570 = self; invoke(t251570, NM(1308), SITE(161616), nullptr, uint32_t(0)); })) * 99.0)), get(q2_102608, NM(139), SITE(161617))})}; invoke(t251562, NM(1077), SITE(161618), t251563, uint32_t(1)); }); });
}
// function 151863
Value w17933(const Call& c) { (void)c;   const Value c2_102771 = c.fn->held_()[0]; const Value b_102772 = c.fn->held_()[1];  Value ok2_102773 = c[0]; Value no_102774 = c[1]; 
Value p_102775 = ({ const Value t252187 = c2_102771; ({ const Value t252188[] = {({ const Value t252189 = b_102772; ({ const Value t252190[] = {Value(0.0)}; invoke(t252189, NM(237), SITE(162205), t252190, uint32_t(1)); }); }), ok2_102773, no_102774}; invoke(t252187, NM(3757), SITE(162206), t252188, uint32_t(3)); }); });
(void)({ Value t252192; t252192 = ({ const Value t252193 = p_102775; if (t252193.none()) goto L252191; const Value t252194 = get(t252193, NM(1258), SITE(162207)); if (t252194.none()) goto L252191; ({ const Value t252195[] = {ok2_102773, no_102774}; call(t252194, t252193, t252195, uint32_t(2)); }); }); L252191: t252192; });
return undefined;
}
// rnd5 152270
double f17966(Box* r_102952) { 
return (num((r_102952->v = Value(double(i32((Jimul(num(r_102952->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// room 153374
Value w18144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103528 = c[0]; Value w_103529 = c[1]; Value h4_103530 = c[2]; 
const Value t254488 = get(self, NM(194), SITE(164350)); needObject(t254488); Value k_103531 = get(t254488, NM(87), SITE(164351)); Value X_103532 = get(t254488, NM(122), SITE(164352)); Value g_103533 = get(get(self, NM(194), SITE(164353)), NM(8), SITE(164354)); Value A3_103534 = ({ Value t254489 = G.ART_990; element(t254489, get(self, NM(148), SITE(164355))); }); bool plane2_103535 = equal(get(get(self, NM(2069), SITE(164356)), NM(57), SITE(164357)), TX(162)); Value W9_103536 = get(self, NM(657), SITE(164358)); Value B13_103537 = get(self, NM(127), SITE(164359)); double top3_103538 = Jmax(8.0, (num(h4_103530) * 0.055)); Value box10_103539 = Value(function(w18145, "box10", 5, {x_103528}, 2)); Value foot8_103540 = Value(function(w18146, "foot8", 3, {x_103528, k_103531}, 2));
Value G17_103541 = ({ const Value t254490 = x_103528; ({ const Value t254491[] = {Value(0.0), Value(top3_103538), Value(0.0), W9_103536}; invoke(t254490, NM(300), SITE(164360), t254491, uint32_t(4)); }); });
(void)({ const Value t254492 = G17_103541; ({ const Value t254493[] = {Value(0.0), TX(424)}; invoke(t254492, NM(45), SITE(164361), t254493, uint32_t(2)); }); });
(void)({ const Value t254494 = G17_103541; ({ const Value t254495[] = {Value(0.22), TX(14291)}; invoke(t254494, NM(45), SITE(164362), t254495, uint32_t(2)); }); });
(void)({ const Value t254496 = G17_103541; ({ const Value t254497[] = {Value(1.0), TX(14292)}; invoke(t254496, NM(45), SITE(164363), t254497, uint32_t(2)); }); });
(void)({ const Value t254498 = G17_103541; set(x_103528, NM(27), t254498, SITE(164364)); t254498; });
(void)({ const Value t254499 = x_103528; ({ const Value t254500[] = {Value(0.0), Value(0.0), w_103529, W9_103536}; invoke(t254499, NM(46), SITE(164365), t254500, uint32_t(4)); }); });
(void)({ const Value t254501 = TX(14293); set(x_103528, NM(27), t254501, SITE(164366)); t254501; });
double P16_103542 = (2.1 * num(k_103531));
{ double q3_103562 = Jmod(({ Value t254504 = ({ const Value t254503[] = {get(A3_103534, NM(669), SITE(164367))}; call(X_103532, undefined, t254503, uint32_t(1)); }); (num(t254504) - (0.9 * num(k_103531))); }), P16_103542);
for (; less(Value(q3_103562), w_103529, 0); (void)(q3_103562 = (q3_103562 + P16_103542))) {
(void)({ const Value t254505 = x_103528; ({ const Value t254506[] = {Value(q3_103562), Value(top3_103538), Value(1.0), Value((num(W9_103536) - top3_103538))}; invoke(t254505, NM(46), SITE(164368), t254506, uint32_t(4)); }); });
} }
(void)({ const Value t254507 = TX(14294); set(x_103528, NM(27), t254507, SITE(164369)); t254507; });
(void)({ const Value t254508 = x_103528; ({ const Value t254509[] = {Value(0.0), Value((num(W9_103536) - (2.1 * num(k_103531)))), w_103529, Value(1.0)}; invoke(t254508, NM(46), SITE(164370), t254509, uint32_t(4)); }); });
(void)({ const Value t254510 = TX(3998); set(x_103528, NM(27), t254510, SITE(164371)); t254510; });
(void)({ const Value t254511 = x_103528; ({ const Value t254512[] = {Value(0.0), Value((num(W9_103536) - (0.32 * num(k_103531)))), w_103529, Value((0.32 * num(k_103531)))}; invoke(t254511, NM(46), SITE(164372), t254512, uint32_t(4)); }); });
(void)({ const Value t254513 = G.RED19_4932; set(x_103528, NM(27), t254513, SITE(164373)); t254513; });
(void)({ const Value t254514 = x_103528; ({ const Value t254515[] = {Value(0.0), Value((num(W9_103536) - (0.34 * num(k_103531)))), w_103529, Value(Jmax(1.0, (0.025 * num(k_103531))))}; invoke(t254514, NM(46), SITE(164374), t254515, uint32_t(4)); }); });
(void)({ const Value t254516 = TX(14295); set(x_103528, NM(27), t254516, SITE(164375)); t254516; });
(void)({ const Value t254517 = x_103528; ({ const Value t254518[] = {Value(0.0), Value(0.0), w_103529, Value(top3_103538)}; invoke(t254517, NM(46), SITE(164376), t254518, uint32_t(4)); }); });
(void)({ const Value t254519 = TX(14296); set(x_103528, NM(27), t254519, SITE(164377)); t254519; });
(void)({ const Value t254520 = x_103528; ({ const Value t254521[] = {Value(0.0), Value((top3_103538 - 1.0)), w_103529, Value(1.0)}; invoke(t254520, NM(46), SITE(164378), t254521, uint32_t(4)); }); });
(void)(G17_103541 = ({ const Value t254522 = x_103528; ({ const Value t254523[] = {Value(0.0), W9_103536, Value(0.0), g_103533}; invoke(t254522, NM(300), SITE(164379), t254523, uint32_t(4)); }); }));
(void)({ const Value t254524 = G17_103541; ({ const Value t254525[] = {Value(0.0), TX(3978)}; invoke(t254524, NM(45), SITE(164380), t254525, uint32_t(2)); }); });
(void)({ const Value t254526 = G17_103541; ({ const Value t254527[] = {Value(1.0), TX(518)}; invoke(t254526, NM(45), SITE(164381), t254527, uint32_t(2)); }); });
(void)({ const Value t254528 = G17_103541; set(x_103528, NM(27), t254528, SITE(164382)); t254528; });
(void)({ const Value t254529 = x_103528; ({ const Value t254530[] = {Value(0.0), W9_103536, w_103529, Value((num(g_103533) - num(W9_103536)))}; invoke(t254529, NM(46), SITE(164383), t254530, uint32_t(4)); }); });
for (Walk t254531(listed({Value(0.17), Value(0.5), Value(0.83)})); t254531.next();) { Value f3_103563 = t254531.now();
{
double L3_103564 = (num(w_103529) * num(f3_103563)); double l_103565 = Jmin(130.0, (num(w_103529) * 0.2));
(void)({ double t254532 = (num(h4_103530) * 0.3); f1857(x_103528, Value(L3_103564), Value((top3_103538 + 4.0)), Value((l_103565 * 0.95)), Value(t254532), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t254533 = (num(h4_103530) * 0.28); f1857(x_103528, Value(L3_103564), W9_103536, Value((l_103565 * 0.8)), Value(t254533), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t254534 = TX(14297); set(x_103528, NM(27), t254534, SITE(164384)); t254534; });
(void)({ const Value t254535 = x_103528; ({ const Value t254536[] = {Value((L3_103564 - (l_103565 / 2.0))), Value((top3_103538 - 3.0)), Value(l_103565), Value(3.0)}; invoke(t254535, NM(46), SITE(164385), t254536, uint32_t(4)); }); });
(void)({ const Value t254537 = TX(4630); set(x_103528, NM(27), t254537, SITE(164386)); t254537; });
(void)({ const Value t254538 = x_103528; ({ const Value t254539[] = {Value((L3_103564 - (l_103565 * 0.45))), add(W9_103536, Value(((num(g_103533) - num(W9_103536)) * 0.45))), Value((l_103565 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_103531))))}; invoke(t254538, NM(46), SITE(164387), t254539, uint32_t(4)); }); });
}
}
Box* q2_103543 = box(Value((0.16 * num(k_103531))));
bool door4_103544 = ((num(get(self, NM(3878), SITE(164388))) * 0.47) > 1.5);
if (door4_103544) {
{
(void)({ Value t254540 = q2_103543->v; double t254541 = (num(W9_103536) - (2.15 * num(k_103531))); double t254542 = (1.05 * num(k_103531)); f18145(t254540, Value(t254541), Value(t254542), Value((2.15 * num(k_103531))), TX(14298), TX(14299), Value(1.4), undefined, x_103528); });
(void)({ const Value t254543 = TX(13893); set(x_103528, NM(185), t254543, SITE(164389)); t254543; });
(void)({ const double t254544 = (0.1 * num(k_103531)); set(x_103528, NM(189), Value(t254544), SITE(164390)); t254544; });
(void)({ const Value t254545 = x_103528; invoke(t254545, NM(186), SITE(164391), nullptr, uint32_t(0)); });
(void)({ const Value t254546 = x_103528; ({ const Value t254547[] = {({ Value t254548 = q2_103543->v; add(t254548, Value((0.22 * num(k_103531)))); }), Value((num(W9_103536) - (1.95 * num(k_103531))))}; invoke(t254546, NM(193), SITE(164392), t254547, uint32_t(2)); }); });
(void)({ const Value t254549 = x_103528; ({ const Value t254550[] = {({ Value t254551 = q2_103543->v; add(t254551, Value((0.62 * num(k_103531)))); }), Value((num(W9_103536) - (0.3 * num(k_103531))))}; invoke(t254549, NM(192), SITE(164393), t254550, uint32_t(2)); }); });
(void)({ const Value t254552 = x_103528; invoke(t254552, NM(190), SITE(164394), nullptr, uint32_t(0)); });
(void)({ Value t254554 = ({ Value t254553 = q2_103543->v; add(t254553, Value((0.9 * num(k_103531)))); }); double t254555 = (num(W9_103536) - (1.15 * num(k_103531))); double t254556 = (0.05 * num(k_103531)); double t254557 = (0.34 * num(k_103531)); f18145(t254554, Value(t254555), Value(t254556), Value(t254557), G.DARK13_4931, null, undefined, undefined, x_103528); });
(void)(q2_103543->v = ({ Value t254558 = q2_103543->v; add(t254558, Value((1.35 * num(k_103531)))); }));
}
}
{
double cw_103566 = (0.98 * num(k_103531)); double ch2_103567 = (1.5 * num(k_103531)); double y_103568 = ({ double t254559 = (num(B13_103537) - ch2_103567); (t254559 - (0.1 * num(k_103531))); });
(void)f18146(add(q2_103543->v, Value((cw_103566 / 2.0))), B13_103537, Value((cw_103566 * 0.62)), undefined, x_103528, k_103531);
(void)(G17_103541 = ({ const Value t254560 = x_103528; ({ const Value t254561[] = {q2_103543->v, Value(0.0), add(q2_103543->v, Value(cw_103566)), Value(0.0)}; invoke(t254560, NM(300), SITE(164395), t254561, uint32_t(4)); }); }));
(void)({ const Value t254562 = G17_103541; ({ const Value t254563[] = {Value(0.0), TX(7310)}; invoke(t254562, NM(45), SITE(164396), t254563, uint32_t(2)); }); });
(void)({ const Value t254564 = G17_103541; ({ const Value t254565[] = {Value(0.35), TX(3980)}; invoke(t254564, NM(45), SITE(164397), t254565, uint32_t(2)); }); });
(void)({ const Value t254566 = G17_103541; ({ const Value t254567[] = {Value(1.0), TX(7310)}; invoke(t254566, NM(45), SITE(164398), t254567, uint32_t(2)); }); });
(void)({ Value t254568 = q2_103543->v; Value t254569 = G17_103541; f18145(t254568, Value(y_103568), Value(cw_103566), Value(ch2_103567), t254569, G.INK8_4927, Value(1.1), Value(2.0), x_103528); });
double Y_103569 = (y_103568 + (0.07 * num(k_103531)));
for (Walk t254570(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t254570.next();) { Value d_103571 = t254570.now();
{
(void)({ Value t254572 = ({ Value t254571 = q2_103543->v; add(t254571, Value((0.06 * num(k_103531)))); }); double t254573 = Y_103569; double t254574 = (cw_103566 - (0.12 * num(k_103531))); f18145(t254572, Value(t254573), Value(t254574), Value(((num(d_103571) * num(k_103531)) - 1.0)), TX(14300), TX(14301), Value(0.7), Value(0.8), x_103528); });
(void)({ const Value t254575 = TX(3842); set(x_103528, NM(27), t254575, SITE(164399)); t254575; });
(void)({ const Value t254576 = x_103528; ({ const Value t254577[] = {({ Value t254578 = q2_103543->v; add(t254578, Value((0.27 * num(k_103531)))); }), Value(({ double t254579 = Y_103569; (t254579 + Jmax(1.0, (0.025 * num(k_103531)))); })), Value((cw_103566 - (0.54 * num(k_103531)))), Value(Jmax(1.0, (0.03 * num(k_103531))))}; invoke(t254576, NM(46), SITE(164400), t254577, uint32_t(4)); }); });
(void)(Y_103569 = ({ double t254581 = Y_103569; (t254581 + ({ double t254580 = (num(d_103571) * num(k_103531)); (t254580 + (0.02 * num(k_103531))); })); }));
}
}
(void)({ const Value t254582 = G.INK8_4927; set(x_103528, NM(27), t254582, SITE(164401)); t254582; });
for (Walk t254583(listed({Value(0.14), Value(0.84)})); t254583.next();) { Value e_103572 = t254583.now();
{
(void)({ const Value t254584 = x_103528; invoke(t254584, NM(186), SITE(164402), nullptr, uint32_t(0)); });
(void)({ const Value t254585 = x_103528; ({ const Value t254586[] = {({ Value t254587 = q2_103543->v; add(t254587, Value((num(e_103572) * num(k_103531)))); }), Value((num(B13_103537) - (0.05 * num(k_103531)))), Value((0.055 * num(k_103531))), Value(0.0), Value(G.TAU65_4925)}; invoke(t254585, NM(202), SITE(164403), t254586, uint32_t(5)); }); });
(void)({ const Value t254588 = x_103528; invoke(t254588, NM(188), SITE(164404), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254589 = listed({q2_103543->v, Value(y_103568), Value(cw_103566)}); set(self, NM(2260), t254589, SITE(164405)); t254589; });
(void)({ Value t254593 = get(self, NM(2069), SITE(164407)); ({ const double t254592 = (({ Value t254591 = ({ Value t254590 = add(q2_103543->v, Value(cw_103566)); add(t254590, Value((0.12 * num(k_103531)))); }); (num(t254591) - num(get(self, NM(617), SITE(164406)))); }) / num(k_103531)); set(t254593, NM(3237), Value(t254592), SITE(164408)); t254592; }); });
(void)({ const Value t254596 = listed({add(q2_103543->v, Value((cw_103566 / 2.0))), Value(({ double t254594 = (top3_103538 + (0.3 * num(k_103531))); Jmax(t254594, (y_103568 - (0.62 * num(k_103531)))); })), Value((({ double t254595 = (y_103568 - (0.62 * num(k_103531))); (t254595 > (top3_103538 + (0.27 * num(k_103531)))); }) ? (0.2 * num(k_103531)) : 0.0))}); set(self, NM(2134), t254596, SITE(164409)); t254596; });

(void)({ Value t254598 = ({ Value t254597 = q2_103543->v; add(t254597, Value((0.05 * num(k_103531)))); }); double t254599 = (y_103568 - (0.34 * num(k_103531))); double t254600 = (0.29 * num(k_103531)); double t254601 = (0.34 * num(k_103531)); f18145(t254598, Value(t254599), Value(t254600), Value(t254601), TX(3992), G.INK8_4927, Value(0.8), Value(1.5), x_103528); });
(void)({ const Value t254602 = G.DARK13_4931; set(x_103528, NM(27), t254602, SITE(164410)); t254602; });
(void)({ const Value t254603 = x_103528; ({ const Value t254604[] = {({ Value t254605 = q2_103543->v; add(t254605, Value((0.09 * num(k_103531)))); }), Value((y_103568 - (0.3 * num(k_103531)))), Value((0.21 * num(k_103531))), Value((0.07 * num(k_103531)))}; invoke(t254603, NM(46), SITE(164411), t254604, uint32_t(4)); }); });
(void)({ const Value t254606 = x_103528; ({ const Value t254607[] = {({ Value t254608 = q2_103543->v; add(t254608, Value((0.1 * num(k_103531)))); }), Value((y_103568 - (0.17 * num(k_103531)))), Value((0.19 * num(k_103531))), Value((0.13 * num(k_103531)))}; invoke(t254606, NM(46), SITE(164412), t254607, uint32_t(4)); }); });
(void)f18147(0.155, TX(2716), box10_103539, q2_103543, k_103531, y_103568, x_103528);
(void)f18147(0.385, TX(2716), box10_103539, q2_103543, k_103531, y_103568, x_103528);
(void)f18147(0.48, TX(2716), box10_103539, q2_103543, k_103531, y_103568, x_103528);
(void)f18147(0.585, G.RED19_4932, box10_103539, q2_103543, k_103531, y_103568, x_103528);
{
double a2_103575 = num(({ Value t254609 = q2_103543->v; add(t254609, Value((0.69 * num(k_103531)))); })); double b_103576 = (y_103568 - (0.17 * num(k_103531))); double c2_103577 = (0.27 * num(k_103531)); double d_103578 = (0.17 * num(k_103531));
(void)({ const Value t254610 = G.INK8_4927; set(x_103528, NM(185), t254610, SITE(164413)); t254610; });
(void)({ const double t254611 = Jmax(0.9, (0.02 * num(k_103531))); set(x_103528, NM(189), Value(t254611), SITE(164414)); t254611; });
(void)({ const Value t254612 = x_103528; invoke(t254612, NM(186), SITE(164415), nullptr, uint32_t(0)); });
(void)({ const Value t254613 = x_103528; ({ const Value t254614[] = {Value((a2_103575 + (0.04 * num(k_103531)))), Value(b_103576)}; invoke(t254613, NM(193), SITE(164416), t254614, uint32_t(2)); }); });
(void)({ const Value t254615 = x_103528; ({ const Value t254616[] = {Value((a2_103575 + (0.04 * num(k_103531)))), Value((b_103576 - (0.045 * num(k_103531))))}; invoke(t254615, NM(192), SITE(164417), t254616, uint32_t(2)); }); });
(void)({ const Value t254617 = x_103528; ({ const Value t254618[] = {Value(((a2_103575 + c2_103577) - (0.04 * num(k_103531)))), Value((b_103576 - (0.045 * num(k_103531))))}; invoke(t254617, NM(192), SITE(164418), t254618, uint32_t(2)); }); });
(void)({ const Value t254619 = x_103528; ({ const Value t254620[] = {Value(((a2_103575 + c2_103577) - (0.04 * num(k_103531)))), Value(b_103576)}; invoke(t254619, NM(192), SITE(164419), t254620, uint32_t(2)); }); });
(void)({ const Value t254621 = x_103528; invoke(t254621, NM(190), SITE(164420), nullptr, uint32_t(0)); });
(void)({ const double t254622 = Jmax(0.6, (0.008 * num(k_103531))); set(x_103528, NM(189), Value(t254622), SITE(164421)); t254622; });
(void)({ const Value t254623 = TX(7236); set(x_103528, NM(185), t254623, SITE(164422)); t254623; });
(void)({ const Value t254624 = x_103528; invoke(t254624, NM(186), SITE(164423), nullptr, uint32_t(0)); });
(void)({ const Value t254625 = x_103528; ({ const Value t254626[] = {Value(((a2_103575 + c2_103577) - (0.02 * num(k_103531)))), Value(b_103576)}; invoke(t254625, NM(193), SITE(164424), t254626, uint32_t(2)); }); });
(void)({ const Value t254627 = x_103528; ({ const Value t254628[] = {Value(((a2_103575 + c2_103577) + (0.1 * num(k_103531)))), Value((b_103576 - (0.34 * num(k_103531))))}; invoke(t254627, NM(192), SITE(164425), t254628, uint32_t(2)); }); });
(void)({ const Value t254629 = x_103528; invoke(t254629, NM(190), SITE(164426), nullptr, uint32_t(0)); });
(void)f18145(Value(a2_103575), Value(b_103576), Value(c2_103577), Value(d_103578), TX(14302), G.INK8_4927, Value(0.8), Value(1.5), x_103528);
(void)({ const Value t254630 = TX(14303); set(x_103528, NM(27), t254630, SITE(164427)); t254630; });
(void)({ const Value t254631 = x_103528; invoke(t254631, NM(186), SITE(164428), nullptr, uint32_t(0)); });
(void)({ const Value t254632 = x_103528; ({ const Value t254633[] = {Value((a2_103575 + (d_103578 * 0.5))), Value((b_103576 + (d_103578 * 0.52))), Value((d_103578 * 0.37)), Value(0.0), Value(G.TAU65_4925)}; invoke(t254632, NM(202), SITE(164429), t254633, uint32_t(5)); }); });
(void)({ const Value t254634 = x_103528; invoke(t254634, NM(188), SITE(164430), nullptr, uint32_t(0)); });
if (less(k_103531, Value(34.0), 1)) {
{
(void)({ const Value t254635 = TX(506); set(x_103528, NM(185), t254635, SITE(164431)); t254635; });
(void)({ const double t254636 = 0.5; set(x_103528, NM(189), Value(t254636), SITE(164432)); t254636; });
for (Walk t254637(listed({Value(0.14), Value(0.26)})); t254637.next();) { Value r_103579 = t254637.now();
{
(void)({ const Value t254638 = x_103528; invoke(t254638, NM(186), SITE(164433), nullptr, uint32_t(0)); });
(void)({ const Value t254639 = x_103528; ({ const Value t254640[] = {Value((a2_103575 + (d_103578 * 0.5))), Value((b_103576 + (d_103578 * 0.52))), Value((d_103578 * num(r_103579))), Value(0.0), Value(G.TAU65_4925)}; invoke(t254639, NM(202), SITE(164434), t254640, uint32_t(5)); }); });
(void)({ const Value t254641 = x_103528; invoke(t254641, NM(190), SITE(164435), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t254642 = TX(4757); set(x_103528, NM(27), t254642, SITE(164436)); t254642; });
(void)({ const Value t254643 = x_103528; ({ const Value t254644[] = {Value((a2_103575 + (d_103578 * 0.98))), Value((b_103576 + (d_103578 * 0.2))), Value((c2_103577 - (d_103578 * 1.1))), Value((d_103578 * 0.24))}; invoke(t254643, NM(46), SITE(164437), t254644, uint32_t(4)); }); });
(void)({ const Value t254645 = G.RED19_4932; set(x_103528, NM(27), t254645, SITE(164438)); t254645; });
(void)({ const Value t254646 = x_103528; ({ const Value t254647[] = {Value((a2_103575 + (d_103578 * 1.2))), Value((b_103576 + (d_103578 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_103531)))), Value((d_103578 * 0.24))}; invoke(t254646, NM(46), SITE(164439), t254647, uint32_t(4)); }); });
(void)({ const Value t254648 = TX(7236); set(x_103528, NM(27), t254648, SITE(164440)); t254648; });
for (Walk t254649(listed({Value(1.1), Value(1.42)})); t254649.next();) { Value e_103580 = t254649.now();
{
(void)({ const Value t254650 = x_103528; invoke(t254650, NM(186), SITE(164441), nullptr, uint32_t(0)); });
(void)({ const Value t254651 = x_103528; ({ const Value t254652[] = {Value((a2_103575 + (d_103578 * num(e_103580)))), Value((b_103576 + (d_103578 * 0.7))), Value((d_103578 * 0.1)), Value(0.0), Value(G.TAU65_4925)}; invoke(t254651, NM(202), SITE(164442), t254652, uint32_t(5)); }); });
(void)({ const Value t254653 = x_103528; invoke(t254653, NM(188), SITE(164443), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_103581 = (num(w_103529) - (0.1 * num(k_103531))); double s3_103582 = (0.34 * num(k_103531)); double y_103583 = (num(W9_103536) - (1.98 * num(k_103531))); const Value t254654 = listOf(get(self, NM(372), SITE(164444))); Value wx_103584 = element(t254654, 0.0); Value wy_103585 = element(t254654, 1.0); Value ww_103586 = element(t254654, 2.0); Value wh_103587 = element(t254654, 3.0); double r_103588 = ({ Value t254657 = ({ Value t254656 = ({ const Value t254655[] = {get(A3_103534, NM(720), SITE(164445))}; call(X_103532, undefined, t254655, uint32_t(1)); }); add(t254656, Value((1.52 * num(k_103531)))); }); Jmax(num(t254657), num((less(Value(y_103583), add(add(wy_103585, wh_103587), Value(4.0)), 0) ? add(add(wx_103584, ww_103586), Value(8.0)) : Value(0.0)))); });
if (((r_103588 + s3_103582) < e_103581)) {
{
(void)f18145(Value(r_103588), Value(y_103583), Value(s3_103582), Value(s3_103582), TX(14304), G.INK8_4927, Value(0.7), Value((s3_103582 / 2.0)), x_103528);
(void)({ const Value t254658 = TX(309); set(x_103528, NM(185), t254658, SITE(164446)); t254658; });
(void)({ const double t254659 = Jmax(1.0, (0.035 * num(k_103531))); set(x_103528, NM(189), Value(t254659), SITE(164447)); t254659; });
(void)({ const Value t254660 = x_103528; invoke(t254660, NM(186), SITE(164448), nullptr, uint32_t(0)); });
(void)({ const Value t254661 = x_103528; ({ const Value t254662[] = {Value((r_103588 + (s3_103582 / 2.0))), Value((y_103583 + (s3_103582 * 0.5))), Value((s3_103582 * 0.22)), Value(M_PI), Value(G.TAU65_4925)}; invoke(t254661, NM(202), SITE(164449), t254662, uint32_t(5)); }); });
(void)({ const Value t254663 = x_103528; invoke(t254663, NM(190), SITE(164450), nullptr, uint32_t(0)); });
(void)({ const Value t254664 = TX(309); set(x_103528, NM(27), t254664, SITE(164451)); t254664; });
for (Walk t254665(listed({Value((-1.0)), Value(1.0)})); t254665.next();) { Value d_103591 = t254665.now();
{
(void)({ const Value t254666 = x_103528; invoke(t254666, NM(186), SITE(164452), nullptr, uint32_t(0)); });
(void)({ const Value t254667 = x_103528; ({ const Value t254668[] = {Value(((r_103588 + (s3_103582 / 2.0)) + ((num(d_103591) * s3_103582) * 0.22))), Value((y_103583 + (s3_103582 * 0.56))), Value((s3_103582 * 0.08)), Value((s3_103582 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU65_4925)}; invoke(t254667, NM(187), SITE(164453), t254668, uint32_t(7)); }); });
(void)({ const Value t254669 = x_103528; invoke(t254669, NM(188), SITE(164454), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_103592 = ({ Value t254671 = ({ const Value t254670[] = {get(A3_103534, NM(720), SITE(164455))}; call(X_103532, undefined, t254670, uint32_t(1)); }); add(t254671, Value((2.86 * num(k_103531)))); });
if ((less(add(a2_103592, Value((0.15 * num(k_103531)))), w_103529, 0) && !truthy(get(self, NM(2881), SITE(164456))))) {
{
(void)({ double t254672 = (num(W9_103536) - (1.2 * num(k_103531))); double t254673 = (0.155 * num(k_103531)); double t254674 = (0.5 * num(k_103531)); f18145(a2_103592, Value(t254672), Value(t254673), Value(t254674), TX(715), G.INK8_4927, Value(0.8), Value(2.5), x_103528); });
(void)({ Value t254675 = add(a2_103592, Value((0.048 * num(k_103531)))); double t254676 = (num(W9_103536) - (1.28 * num(k_103531))); double t254677 = (0.06 * num(k_103531)); double t254678 = (0.09 * num(k_103531)); f18145(t254675, Value(t254676), Value(t254677), Value(t254678), G.DARK13_4931, null, undefined, undefined, x_103528); });
(void)({ const Value t254679 = TX(2716); set(x_103528, NM(27), t254679, SITE(164457)); t254679; });
(void)({ const Value t254680 = x_103528; ({ const Value t254681[] = {add(a2_103592, Value((0.032 * num(k_103531)))), Value((num(W9_103536) - (1.0 * num(k_103531)))), Value((0.09 * num(k_103531))), Value((0.1 * num(k_103531)))}; invoke(t254680, NM(46), SITE(164458), t254681, uint32_t(4)); }); });
}
}
}
bool stand8_103589 = ((num(get(self, NM(3878), SITE(164459))) * 0.53) > 1.9);
double pw_103590 = ({ double t254684 = (1.5 * num(k_103531)); Jmin(t254684, ({ double t254683 = (e_103581 - num(({ const Value t254682[] = {get(A3_103534, NM(720), SITE(164460))}; call(X_103532, undefined, t254682, uint32_t(1)); }))); (t254683 - (3.2 * num(k_103531))); })); });
if (({ double t254685 = pw_103590; (t254685 > (1.05 * num(k_103531))); })) {
{
if (stand8_103589) {
(void)(pw_103590 = ({ double t254686 = pw_103590; Jmin(t254686, ((((num(B13_103537) - (1.28 * num(k_103531))) - top3_103538) - 5.0) / 0.56)); }));
}
double px3_103593 = ({ double t254687 = (e_103581 - pw_103590); (t254687 - (0.02 * num(k_103531))); }); double ph_103594 = (pw_103590 * 0.56); double py2_103595 = Jmax((top3_103538 + 5.0), ((num(W9_103536) - (2.62 * num(k_103531))) - (ph_103594 * 0.3)));
(void)({ double t254688 = pw_103590; f18145(Value(px3_103593), Value(py2_103595), Value(t254688), Value(ph_103594), TX(524), G.INK8_4927, Value(1.3), Value(0.5), x_103528); });
(void)({ double t254690 = ({ double t254689 = (px3_103593 + (pw_103590 * 0.5)); (t254689 - ((1.14 * pw_103590) * 0.185)); }); double t254691 = (pw_103590 * 0.185); f627(x_103528, Value(27.0), Value(t254690), Value((py2_103595 + (ph_103594 * 0.7))), Value(t254691), made(SHAPE(884), {TX(488), TX(1788)})); });
if ((pw_103590 > 58.0)) {
{
(void)({ const Value t254692 = TX(14305); set(x_103528, NM(27), t254692, SITE(164461)); t254692; });
(void)({ const Value t254694 = ({ const Value t254693[] = {Value(Jmax(7.0, (pw_103590 * 0.07))), Value(500.0)}; call(G.F_31, undefined, t254693, uint32_t(2)); }); set(x_103528, NM(26), t254694, SITE(164462)); t254694; });
(void)({ const Value t254695 = TX(11); set(x_103528, NM(31), t254695, SITE(164463)); t254695; });
(void)({ const Value t254696 = x_103528; ({ const Value t254697[] = {TX(14306), Value((px3_103593 + (pw_103590 / 2.0))), Value((py2_103595 + (ph_103594 * 0.92)))}; invoke(t254696, NM(33), SITE(164464), t254697, uint32_t(3)); }); });
}
}
}
}
if (stand8_103589) {
(void)({ const Value t254698 = self; ({ const Value t254699[] = {x_103528, Value((num(w_103529) - (0.95 * num(k_103531)))), B13_103537, k_103531, box10_103539, foot8_103540}; invoke(t254698, NM(796), SITE(164465), t254699, uint32_t(6)); }); });
}
}
(void)(G17_103541 = ({ const Value t254700 = x_103528; ({ const Value t254701[] = {Value(0.0), g_103533, Value(0.0), h4_103530}; invoke(t254700, NM(300), SITE(164466), t254701, uint32_t(4)); }); }));
(void)({ const Value t254702 = G17_103541; ({ const Value t254703[] = {Value(0.0), TX(5913)}; invoke(t254702, NM(45), SITE(164467), t254703, uint32_t(2)); }); });
(void)({ const Value t254704 = G17_103541; ({ const Value t254705[] = {Value(1.0), TX(2577)}; invoke(t254704, NM(45), SITE(164468), t254705, uint32_t(2)); }); });
(void)({ const Value t254706 = G17_103541; set(x_103528, NM(27), t254706, SITE(164469)); t254706; });
(void)({ const Value t254707 = x_103528; ({ const Value t254708[] = {Value(0.0), g_103533, w_103529, Value((num(h4_103530) - num(g_103533)))}; invoke(t254707, NM(46), SITE(164470), t254708, uint32_t(4)); }); });
Box* s2_103545 = box(Value(7.0));

{ double n3_103596 = double(i32(((num(w_103529) * (num(h4_103530) - num(g_103533))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t254710 = n3_103596; n3_103596 = (t254710 - 1.0); t254710; })); ) {
{
(void)({ const Value t254711 = ((f18148(s2_103545) < 0.5) ? TX(14307) : TX(837)); set(x_103528, NM(27), t254711, SITE(164471)); t254711; });
double r_103597 = (0.5 + (f18148(s2_103545) * 1.1));
(void)({ const Value t254712 = x_103528; ({ const Value t254713[] = {Value((f18148(s2_103545) * num(w_103529))), ({ Value t254715 = add(g_103533, Value(3.0)); add(t254715, Value(({ double t254714 = f18148(s2_103545); (t254714 * (num(h4_103530) - num(g_103533))); }))); }), Value((r_103597 * 1.6)), Value(r_103597)}; invoke(t254712, NM(46), SITE(164472), t254713, uint32_t(4)); }); });
}
} }
(void)({ const Value t254716 = TX(4388); set(x_103528, NM(27), t254716, SITE(164473)); t254716; });
(void)({ const Value t254717 = x_103528; ({ const Value t254718[] = {Value(0.0), g_103533, w_103529, Value(1.2)}; invoke(t254717, NM(46), SITE(164474), t254718, uint32_t(4)); }); });
(void)({ const Value t254719 = TX(13904); set(x_103528, NM(27), t254719, SITE(164475)); t254719; });
(void)({ const Value t254720 = x_103528; ({ const Value t254721[] = {Value(0.0), add(g_103533, Value(1.2)), w_103529, Value(Jmax(1.0, (0.035 * num(k_103531))))}; invoke(t254720, NM(46), SITE(164476), t254721, uint32_t(4)); }); });
if (plane2_103535) {
return undefined;
}
double D10_103547 = (num(h4_103530) - num(g_103533)); Value rolls_103548 = get(self, NM(1115), SITE(164477)); Value ends4_103549 = Value(array());
for (Walk t254722(rolls_103548); t254722.next();) { Value a2_103598 = t254722.now();
{
Value c2_103599 = ({ const Value t254723[] = {get(a2_103598, NM(7), SITE(164478))}; call(X_103532, undefined, t254723, uint32_t(1)); }); double l_103600 = (num(c2_103599) - (0.92 * num(k_103531))); Value r_103601 = add(c2_103599, Value((0.92 * num(k_103531))));
if (truthy(({ const Value t254727 = lengthOf(ends4_103549, SITE(164479)); !truthy(t254727) ? t254727 : Value(less(Value(l_103600), ({ Value t254726 = element(({ const Value t254724 = ends4_103549; ({ const Value t254725[] = {Value((-1.0))}; invoke(t254724, NM(54), SITE(164480), t254725, uint32_t(1)); }); }), 1.0); add(t254726, Value((0.2 * num(k_103531)))); }), 0)); }))) {
(void)({ const Value t254730 = r_103601; put(({ const Value t254728 = ends4_103549; ({ const Value t254729[] = {Value((-1.0))}; invoke(t254728, NM(54), SITE(164481), t254729, uint32_t(1)); }); }), Value(1.0), t254730); t254730; });
} else {
(void)({ const Value t254731 = ends4_103549; ({ const Value t254732[] = {listed({Value(l_103600), r_103601})}; invoke(t254731, NM(2), SITE(164482), t254732, uint32_t(1)); }); });
}
}
}
for (Walk t254733(ends4_103549); t254733.next();) { const Value t254734 = listOf(t254733.now()); Value l_103602 = element(t254734, 0.0); Value r_103603 = element(t254734, 1.0);
{
(void)(G17_103541 = ({ const Value t254735 = x_103528; ({ const Value t254736[] = {Value(0.0), g_103533, Value(0.0), h4_103530}; invoke(t254735, NM(300), SITE(164483), t254736, uint32_t(4)); }); }));
(void)({ const Value t254737 = G17_103541; ({ const Value t254738[] = {Value(0.0), TX(14308)}; invoke(t254737, NM(45), SITE(164484), t254738, uint32_t(2)); }); });
(void)({ const Value t254739 = G17_103541; ({ const Value t254740[] = {Value(1.0), TX(14309)}; invoke(t254739, NM(45), SITE(164485), t254740, uint32_t(2)); }); });
(void)({ const Value t254741 = G17_103541; set(x_103528, NM(27), t254741, SITE(164486)); t254741; });
(void)({ const Value t254742 = x_103528; ({ const Value t254743[] = {l_103602, g_103533, Value((num(r_103603) - num(l_103602))), Value((D10_103547 - (0.05 * num(k_103531))))}; invoke(t254742, NM(46), SITE(164487), t254743, uint32_t(4)); }); });
(void)({ const Value t254744 = TX(3974); set(x_103528, NM(185), t254744, SITE(164488)); t254744; });
(void)({ const double t254745 = 1.0; set(x_103528, NM(189), Value(t254745), SITE(164489)); t254745; });
(void)({ const Value t254746 = x_103528; ({ const Value t254747[] = {add(l_103602, Value(0.5)), add(g_103533, Value(0.5)), Value(((num(r_103603) - num(l_103602)) - 1.0)), Value(((D10_103547 - (0.05 * num(k_103531))) - 1.0))}; invoke(t254746, NM(394), SITE(164490), t254747, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(2069), SITE(164491)), NM(1927), SITE(164492)), Value(2.0)) && less(lengthOf(rolls_103548, SITE(164493)), Value(1.0), 1))) {
{
Value a2_103604 = ({ const Value t254748[] = {get(element(rolls_103548, 0.0), NM(7), SITE(164494))}; call(X_103532, undefined, t254748, uint32_t(1)); }); Value b_103605 = ({ const Value t254749[] = {get(({ const Value t254750 = rolls_103548; ({ const Value t254751[] = {Value((-1.0))}; invoke(t254750, NM(54), SITE(164495), t254751, uint32_t(1)); }); }), NM(7), SITE(164496))}; call(X_103532, undefined, t254749, uint32_t(1)); }); Value y_103606 = add(g_103533, Value((G.DRUM_4926 * num(k_103531))));
(void)({ const Value t254752 = TX(14310); set(x_103528, NM(27), t254752, SITE(164497)); t254752; });
(void)({ const Value t254753 = x_103528; ({ const Value t254754[] = {a2_103604, Value((num(y_103606) - (0.09 * num(k_103531)))), Value((num(b_103605) - num(a2_103604))), Value((0.18 * num(k_103531)))}; invoke(t254753, NM(46), SITE(164498), t254754, uint32_t(4)); }); });
(void)({ double t254755 = (num(y_103606) - (0.035 * num(k_103531))); double t254756 = (num(b_103605) - num(a2_103604)); double t254757 = (0.07 * num(k_103531)); Value t254758 = G.STEEL9_4930; f18145(a2_103604, Value(t254755), Value(t254756), Value(t254757), t254758, G.INK8_4927, Value(0.7), Value(0.0), x_103528); });
}
}
for (Walk t254759(rolls_103548); t254759.next();) { Value a2_103607 = t254759.now();
{
Value c2_103608 = ({ const Value t254760[] = {get(a2_103607, NM(7), SITE(164499))}; call(X_103532, undefined, t254760, uint32_t(1)); }); Value y_103609 = add(g_103533, Value((G.DRUM_4926 * num(k_103531))));
(void)({ const Value t254761 = TX(14311); set(x_103528, NM(27), t254761, SITE(164500)); t254761; });
(void)({ const Value t254762 = G.INK8_4927; set(x_103528, NM(185), t254762, SITE(164501)); t254762; });
(void)({ const double t254763 = 0.8; set(x_103528, NM(189), Value(t254763), SITE(164502)); t254763; });
(void)({ const Value t254764 = x_103528; invoke(t254764, NM(186), SITE(164503), nullptr, uint32_t(0)); });
(void)({ const Value t254765 = x_103528; ({ const Value t254766[] = {Value((num(c2_103608) - (0.1 * num(k_103531)))), y_103609}; invoke(t254765, NM(193), SITE(164504), t254766, uint32_t(2)); }); });
(void)({ const Value t254767 = x_103528; ({ const Value t254768[] = {add(c2_103608, Value((0.1 * num(k_103531)))), y_103609}; invoke(t254767, NM(192), SITE(164505), t254768, uint32_t(2)); }); });
(void)({ const Value t254769 = x_103528; ({ const Value t254770[] = {add(c2_103608, Value((0.3 * num(k_103531)))), Value((num(h4_103530) - (0.05 * num(k_103531))))}; invoke(t254769, NM(192), SITE(164506), t254770, uint32_t(2)); }); });
(void)({ const Value t254771 = x_103528; ({ const Value t254772[] = {Value((num(c2_103608) - (0.3 * num(k_103531)))), Value((num(h4_103530) - (0.05 * num(k_103531))))}; invoke(t254771, NM(192), SITE(164507), t254772, uint32_t(2)); }); });
(void)({ const Value t254773 = x_103528; invoke(t254773, NM(191), SITE(164508), nullptr, uint32_t(0)); });
(void)({ const Value t254774 = x_103528; invoke(t254774, NM(188), SITE(164509), nullptr, uint32_t(0)); });
(void)({ const Value t254775 = x_103528; invoke(t254775, NM(190), SITE(164510), nullptr, uint32_t(0)); });
}
}
for (Walk t254776(ends4_103549); t254776.next();) { const Value t254777 = listOf(t254776.now()); Value l_103610 = element(t254777, 0.0); Value r_103611 = element(t254777, 1.0);
{
Value cut3_103612 = ({ const Value t254780 = ({ const Value t254778 = rolls_103548; ({ const Value t254779[] = {Value(function(w18149, "", 1, {X_103532}, 2))}; invoke(t254778, NM(16), SITE(164511), t254779, uint32_t(1)); }); }); ({ const Value t254781[] = {Value(function(w18150, "", 1, {l_103610, r_103611}, 2))}; invoke(t254780, NM(53), SITE(164512), t254781, uint32_t(1)); }); });
Value p_103613 = l_103610;
for (Walk t254782(({ Arr* t254783 = array(2); spread(t254783, cut3_103612); t254783->push(null); Value{t254783}; })); t254782.next();) { Value c2_103616 = t254782.now();
{
Value e_103617 = (equal(c2_103616, null) ? r_103611 : Value((num(c2_103616) - (0.33 * num(k_103531)))));
if (less(e_103617, p_103613, 1)) {
{
(void)({ Value t254784 = p_103613; double t254785 = (num(g_103533) - 0.5); double t254786 = (num(e_103617) - num(p_103613)); double t254787 = Jmax(2.0, (0.05 * num(k_103531))); f18145(t254784, Value(t254785), Value(t254786), Value(t254787), TX(3973), G.INK8_4927, Value(0.6), Value(0.0), x_103528); });
{ Value u_103618 = add(p_103613, Value(1.0));
for (; ({ Value t254789 = u_103618; less(t254789, Value((num(e_103617) - 3.0)), 0); }); (void)(u_103618 = add(u_103618, Value(7.0)))) {
{
(void)({ const Value t254790 = TX(14312); set(x_103528, NM(27), t254790, SITE(164513)); t254790; });
(void)({ const Value t254791 = x_103528; ({ const Value t254792[] = {u_103618, add(g_103533, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_103531))))}; invoke(t254791, NM(46), SITE(164514), t254792, uint32_t(4)); }); });
}
} }
}
}
(void)(p_103613 = (equal(c2_103616, null) ? r_103611 : add(c2_103616, Value((0.33 * num(k_103531))))));
}
}
}
}
{
const Value t254793 = listOf(element(ends4_103549, 0.0)); Value l_103619 = element(t254793, 0.0); double y_103620 = ((num(h4_103530) - (0.05 * num(k_103531))) - 1.0);
(void)({ const Value t254794 = TX(1764); set(x_103528, NM(27), t254794, SITE(164515)); t254794; });
(void)({ const Value t254795 = x_103528; ({ const Value t254796[] = {add(l_103619, Value((0.13 * num(k_103531)))), Value((y_103620 - (0.055 * num(k_103531)))), Value((0.075 * num(k_103531))), Value((0.055 * num(k_103531)))}; invoke(t254795, NM(46), SITE(164516), t254796, uint32_t(4)); }); });
(void)({ const Value t254797 = TX(14308); set(x_103528, NM(27), t254797, SITE(164517)); t254797; });
(void)({ const Value t254798 = x_103528; ({ const Value t254799[] = {add(l_103619, Value((0.15 * num(k_103531)))), Value((y_103620 - (0.055 * num(k_103531)))), Value((0.035 * num(k_103531))), Value((0.02 * num(k_103531)))}; invoke(t254798, NM(46), SITE(164518), t254799, uint32_t(4)); }); });
}
return undefined;
}
// clock 154113
Value w18179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103832 = c[0]; 
const Value t255445 = listOf(get(self, NM(2134), SITE(165006))); Value a2_103833 = element(t255445, 0.0); Value b_103834 = element(t255445, 1.0); Value r_103835 = element(t255445, 2.0);
if (less(r_103835, Value(5.0), 0)) {
return undefined;
}
Value d_103836 = construct(global(NM(545), SITE(165007)), nullptr, uint32_t(0)); Value m3_103837 = ({ Value t255448 = ({ const Value t255446 = d_103836; invoke(t255446, NM(1307), SITE(165008), nullptr, uint32_t(0)); }); add(t255448, Value((num(({ const Value t255447 = d_103836; invoke(t255447, NM(3879), SITE(165009), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_103838 = ({ double t255450 = Jmod(num(({ const Value t255449 = d_103836; invoke(t255449, NM(1306), SITE(165010), nullptr, uint32_t(0)); })), 12.0); (t255450 + (num(m3_103837) / 60.0)); });
(void)({ const Value t255451 = x_103832; invoke(t255451, NM(186), SITE(165011), nullptr, uint32_t(0)); });
(void)({ const Value t255452 = x_103832; ({ const Value t255453[] = {a2_103833, b_103834, r_103835, Value(0.0), Value(G.TAU65_4925)}; invoke(t255452, NM(202), SITE(165012), t255453, uint32_t(5)); }); });
(void)({ const Value t255454 = TX(5957); set(x_103832, NM(27), t255454, SITE(165013)); t255454; });
(void)({ const Value t255455 = x_103832; invoke(t255455, NM(188), SITE(165014), nullptr, uint32_t(0)); });
(void)({ const Value t255456 = G.INK8_4927; set(x_103832, NM(185), t255456, SITE(165015)); t255456; });
(void)({ const double t255457 = 1.5; set(x_103832, NM(189), Value(t255457), SITE(165016)); t255457; });
(void)({ const Value t255458 = x_103832; invoke(t255458, NM(190), SITE(165017), nullptr, uint32_t(0)); });
(void)({ const double t255459 = 0.8; set(x_103832, NM(189), Value(t255459), SITE(165018)); t255459; });
(void)({ const Value t255460 = x_103832; invoke(t255460, NM(186), SITE(165019), nullptr, uint32_t(0)); });
{ double n3_103844 = 0.0;
for (; (n3_103844 < 12.0); (n3_103844 = (n3_103844 + 1.0))) {
{
double u_103845 = (({ double t255462 = n3_103844; (t255462 * G.TAU65_4925); }) / 12.0);
(void)({ const Value t255463 = x_103832; ({ const Value t255464[] = {add(a2_103833, Value(((std::cos(u_103845) * num(r_103835)) * 0.78))), add(b_103834, Value(((std::sin(u_103845) * num(r_103835)) * 0.78)))}; invoke(t255463, NM(193), SITE(165020), t255464, uint32_t(2)); }); });
(void)({ const Value t255465 = x_103832; ({ const Value t255466[] = {add(a2_103833, Value(((std::cos(u_103845) * num(r_103835)) * 0.9))), add(b_103834, Value(((std::sin(u_103845) * num(r_103835)) * 0.9)))}; invoke(t255465, NM(192), SITE(165021), t255466, uint32_t(2)); }); });
}
} }
(void)({ const Value t255467 = x_103832; invoke(t255467, NM(190), SITE(165022), nullptr, uint32_t(0)); });
(void)f18180((h4_103838 / 12.0), 0.48, 1.5, undefined, x_103832, a2_103833, b_103834, r_103835);
(void)f18180((num(m3_103837) / 60.0), 0.72, 1.1, undefined, x_103832, a2_103833, b_103834, r_103835);
(void)({ double t255469 = (num(({ const Value t255468 = d_103836; invoke(t255468, NM(3879), SITE(165023), nullptr, uint32_t(0)); })) / 60.0); f18180(t255469, 0.76, 0.6, G.RED19_4932, x_103832, a2_103833, b_103834, r_103835); });
return undefined;
}
// function 155202
Value w18322(const Call& c) { (void)c;   const Value s2_104585 = c.fn->held_()[0];  Value q2_104616 = c[0]; 
return Value(less(get(q2_104616, NM(78), SITE(166770)), s2_104585, 2));
}
// goTo 155827
Value w18359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_104816 = c[0]; 
Value g_104817 = ({ Value t258010; t258010 = ({ const Value t258012 = ({ Value t258011 = G.GO3_4986; element(t258011, get(get(self, NM(206), SITE(167338)), NM(79), SITE(167339))); }); if (t258012.none()) goto L258009; ({ const Value t258013[] = {Value(function(w18360, "", 1, {type_104816}, 2))}; invoke(t258012, NM(386), SITE(167340), t258013, uint32_t(1)); }); }); L258009: t258010; });
if (!truthy(g_104817)) {
return Value(false);
}
if (!truthy(get(self, NM(157), SITE(167341)))) {
(void)({ const Value t258014 = self; invoke(t258014, NM(404), SITE(167342), nullptr, uint32_t(0)); });
}
Value w_104818 = get(self, NM(157), SITE(167343)); Value s0_104819 = ({ const Value t258015 = w_104818; ({ const Value t258016[] = {type_104816, add(get(self, NM(1821), SITE(167344)), Value(400.0))}; invoke(t258015, NM(434), SITE(167345), t258016, uint32_t(2)); }); });
if (looseEqual(s0_104819, null)) {
return Value(false);
}
Value l_104820 = ({ const Value t258017 = w_104818; ({ const Value t258018[] = {Value((num(s0_104819) - 500.0)), add(s0_104819, Value(4000.0))}; invoke(t258017, NM(75), SITE(167346), t258018, uint32_t(2)); }); }); Value door4_104821 = element(({ const Value t258021 = ({ const Value t258019 = l_104820; ({ const Value t258020[] = {Value(function(w18361, "", 1, {s0_104819, type_104816}, 2))}; invoke(t258019, NM(53), SITE(167347), t258020, uint32_t(1)); }); }); ({ const Value t258022[] = {Value(function(w18362, "", 2, {}, 2))}; invoke(t258021, NM(68), SITE(167348), t258022, uint32_t(1)); }); }), 0.0); Value edge5_104822 = (truthy(door4_104821) ? Value(({ Value t258023 = get(door4_104821, NM(78), SITE(167349)); (num(t258023) - (equal(get(door4_104821, NM(57), SITE(167350)), TX(79)) ? 90.0 : 130.0)); })) : add(s0_104819, Value(400.0)));
Value p_104823 = edge5_104822; Value best2_104824 = Value(1000000000.0);
{ double n3_104829 = 0.0;
for (; (n3_104829 < 24.0); (n3_104829 = (n3_104829 + 1.0))) {
{
Value q2_104830 = add(edge5_104822, Value((truthy(door4_104821) ? ((-n3_104829) * 25.0) : (n3_104829 * 50.0)))); Value bad_104831 = ({ Value t258030 = ({ Value t258029 = ({ const Value t258025 = l_104820; ({ const Value t258026[] = {Value(function(w18363, "", 2, {door4_104821, q2_104830}, 2)), Value(0.0)}; invoke(t258025, NM(475), SITE(167351), t258026, uint32_t(2)); }); }); add(t258029, Value((Jmax(0.0, (std::fabs(num(get(({ const Value t258027 = w_104818; ({ const Value t258028[] = {q2_104830, Value(12.0)}; invoke(t258027, NM(54), SITE(167352), t258028, uint32_t(2)); }); }), NM(423), SITE(167353)))) - 0.06)) * 10.0))); }); add(t258030, Value((n3_104829 / 40.0))); });
if (less(bad_104831, best2_104824, 0)) {
{
(void)(best2_104824 = bad_104831);
(void)(p_104823 = q2_104830);
}
}
}
} }
(void)({ const double t258031 = Jmax(1200.0, num(p_104823)); set(self, NM(1821), Value(t258031), SITE(167354)); t258031; });
(void)({ const Value t258032 = listed({get(self, NM(1821), SITE(167355)), element(g_104817, 1.0), get(get(self, NM(206), SITE(167356)), NM(79), SITE(167357))}); set(self, NM(3907), t258032, SITE(167358)); t258032; });
(void)({ const Value t258033 = self; ({ const Value t258034[] = {Value(true)}; invoke(t258033, NM(35), SITE(167359), t258034, uint32_t(1)); }); });
(void)({ const Value t258035 = null; set(self, NM(157), t258035, SITE(167360)); t258035; });
return element(g_104817, 1.0);
}
// watch 155972
Value w18375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_104852 = c[0]; 
(void)({ const double t258227 = ({ const double t258226 = ({ const double t258225 = ({ const double t258224 = 0.0; set(self, NM(672), Value(t258224), SITE(167654)); t258224; }); set(self, NM(3908), Value(t258225), SITE(167655)); t258225; }); set(self, NM(130), Value(t258226), SITE(167656)); t258226; }); set(self, NM(984), Value(t258227), SITE(167657)); t258227; });
Box* at15_104853 = box(null); Box* tap_104854 = box(Value(0.0));
(void)({ const Value t258228 = TX(255); set(get(el2_104852, NM(22), SITE(167658)), NM(3909), t258228, SITE(167659)); t258228; });
Value end_104855 = Value(function(w18376, "end", 1, {Value(reinterpret_cast<uint64_t>(at15_104853), 0), Value(reinterpret_cast<uint64_t>(tap_104854), 0), self}, 2));
Box* go4_104856 = box(null);
(void)({ const Value t258229 = el2_104852; ({ const Value t258230[] = {TX(4890), Value(function(w18377, "", 1, {Value(reinterpret_cast<uint64_t>(go4_104856), 0), Value(reinterpret_cast<uint64_t>(at15_104853), 0), el2_104852, self}, 2))}; invoke(t258229, NM(2424), SITE(167660), t258230, uint32_t(2)); }); });
(void)({ const Value t258231 = el2_104852; ({ const Value t258232[] = {TX(4891), Value(function(w18378, "", 1, {Value(reinterpret_cast<uint64_t>(go4_104856), 0), Value(reinterpret_cast<uint64_t>(at15_104853), 0), self}, 2))}; invoke(t258231, NM(2424), SITE(167661), t258232, uint32_t(2)); }); });
(void)({ const Value t258233 = el2_104852; ({ const Value t258234[] = {TX(4892), end_104855}; invoke(t258233, NM(2424), SITE(167662), t258234, uint32_t(2)); }); });
(void)({ const Value t258235 = el2_104852; ({ const Value t258236[] = {TX(4893), end_104855}; invoke(t258235, NM(2424), SITE(167663), t258236, uint32_t(2)); }); });
return undefined;
}
// read 157500
Value w18548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_105553 = c[0]; 
Value l_105554 = get(self, NM(3166), SITE(170180));
if (!truthy(lengthOf(l_105554, SITE(170181)))) {
return undefined;
}
Value i_105555 = ({ const Value t260467 = l_105554; ({ const Value t260468[] = {Value(function(w18549, "", 1, {}, 2))}; invoke(t260467, NM(476), SITE(170182), t260468, uint32_t(1)); }); });
if (less(i_105555, Value(0.0), 0)) {
(void)(i_105555 = ({ const Value t260469 = l_105554; ({ const Value t260470[] = {Value(function(w18550, "", 1, {self}, 2))}; invoke(t260469, NM(476), SITE(170183), t260470, uint32_t(1)); }); }));
}
if (less(i_105555, Value(0.0), 0)) {
(void)(i_105555 = Value(0.0));
}
const Value t260471 = listOf(element(l_105554, i_105555)); Value n3_105556 = element(t260471, 0.0); Value j_105557 = element(t260471, 1.0);
if (!truthy(({ const Value t260472 = j_105557; ({ const Value t260473[] = {ms_105553}; invoke(t260472, NM(429), SITE(170184), t260473, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t260474 = l_105554; ({ const Value t260475[] = {i_105555, Value(1.0)}; invoke(t260474, NM(349), SITE(170185), t260475, uint32_t(2)); }); });
if (equal(n3_105556, TX(2613))) {
(void)({ const Value t260476 = f5160(j_105557); set(self, NM(1075), t260476, SITE(170186)); t260476; });
} else {
(void)({ const Value t260477 = j_105557; put(get(self, NM(3956), SITE(170187)), n3_105556, t260477); t260477; });
}
(void)({ const Value t260478 = self; ({ const Value t260479[] = {n3_105556, j_105557}; invoke(t260478, NM(482), SITE(170188), t260479, uint32_t(2)); }); });
return undefined;
}
// function 157900
Value w18581(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_105746 = c.fn->held_()[0];  Value c2_105751 = c[0]; 
return ({ const Value t260935 = self; ({ const Value t260936[] = {p_105746, c2_105751}; invoke(t260935, NM(1666), SITE(170575), t260936, uint32_t(2)); }); });
}
// function 158230
Value w18617(const Call& c) { (void)c;      
return undefined;
}
// only 159231
Value w18748(const Call& c) { Globals& G = *now_; (void)c;     Value x_105985 = c[0]; 
return ({ const Value t261393 = ({ const Value t261392[] = {x_105985}; call(G.know_5056, undefined, t261392, uint32_t(1)); }); !truthy(t261393) ? t261393 : Value(equal(get(get(x_105985, NM(253), SITE(171044)), NM(3990), SITE(171045)), TX(3251))); });
}
// none 159272
Value w18763(const Call& c) { (void)c;      
return TX(15105);
}
// tease 159505
Value w18821(const Call& c) { (void)c;      
return TX(15355);
}
// function 160730
Value w19071(const Call& c) { (void)c;   const Value line9_106441 = c.fn->held_()[0];  Value l_106442 = c[0]; 
return Value(equal(element(l_106442, 0.0), line9_106441));
}
// trial 161742
Value w19257(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106791 = c[0]; 
Value e_106792 = get(s2_106791, NM(2115), SITE(172597));
(void)({ const Value t263307[] = {({ const Value t263309 = ({ const Value t263308 = e_106792; !truthy(t263308) ? t263308 : Value(equal(get(e_106792, NM(1822), SITE(172598)), TX(3401))); }); !truthy(t263309) ? t263309 : Value(less(get(e_106792, NM(2171), SITE(172599)), Value(0.0), 1)); }), TX(15865)}; call(G.need2_5265, undefined, t263307, uint32_t(2)); });
(void)({ const Value t263310 = TX(3423); set(e_106792, NM(1161), t263310, SITE(172600)); t263310; });
(void)({ const Value t263311 = TX(857); set(e_106792, NM(1822), t263311, SITE(172601)); t263311; });
return undefined;
}
// lent 161997
Value w19307(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106888 = c[0]; Value d_106889 = c[1]; 
return ({ Obj* t263532 = object(21); t263532->put(NM(50), TX(15588)); copyInto(t263532, (truthy(({ Value t263534; t263534 = ({ const Value t263535 = get(s2_106888, NM(2064), SITE(172799)); if (t263535.none()) goto L263533; get(t263535, NM(49), SITE(172800)); }); L263533: t263534; })) ? made(SHAPE(799), {Value(1.0)}) : Value(object()))); t263532->put(NM(148), get(d_106889, NM(148), SITE(172801))); t263532->put(NM(1919), Value(92.0)); t263532->put(NM(1926), Value(92.0)); t263532->put(NM(2001), Value(92.0)); t263532->put(NM(2003), Value(95.0)); t263532->put(NM(6), Value(95.0)); t263532->put(NM(1757), made(SHAPE(796), {get(({ Value t263536 = G.CARS4_5089; element(t263536, get(d_106889, NM(148), SITE(172802))); }), NM(133), SITE(172803)), Value(90.0)})); t263532->put(NM(1015), Value(array())); t263532->put(NM(1994), Value(array())); t263532->put(NM(1540), Value(9999.0)); t263532->put(NM(719), Value(object())); t263532->put(NM(2004), Value(1.0)); t263532->put(NM(2128), made(SHAPE(800), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)})); t263532->put(NM(585), Value(0.0)); t263532->put(NM(1997), null); t263532->put(NM(1995), Value(array())); t263532->put(NM(1490), Value(0.0)); t263532->put(NM(2032), Value(true)); t263532->put(NM(2108), get(d_106889, NM(2108), SITE(172804))); Value{t263532}; });
}
// clampDial 162327
Value w19313(const Call& c) { Globals& G = *now_; (void)c;     Value e_106905 = c[0]; Value v_106906 = c[1]; 
Value c2_106907 = ({ Value t263559 = G.CLASSES_5125; element(t263559, get(e_106905, NM(2138), SITE(172824))); });
return ({ const Value t263560[] = {(truthy(({ const Value t263562 = c2_106907; !truthy(t263562) ? t263562 : Value(equal(get(e_106905, NM(1377), SITE(172827)), Value(2.0))); })) ? ({ const Value t263561[] = {v_106906, get(c2_106907, NM(612), SITE(172825)), get(c2_106907, NM(613), SITE(172826))}; call(G.clamp31_5074, undefined, t263561, uint32_t(3)); }) : v_106906)}; call(G.r2_5075, undefined, t263560, uint32_t(1)); });
}
// function 163290
Value w19523(const Call& c) { Globals& G = *now_; (void)c;   const Value land2_107314 = c.fn->held_()[0];  Value l_107316 = c[0]; 
return Value(equal(({ const Value t265205[] = {get(l_107316, NM(50), SITE(174530))}; call(G.landOf3_5225, undefined, t265205, uint32_t(1)); }), land2_107314));
}
// function 164170
Value w19609(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107513 = c.fn->held_()[0];  Value p2_107515 = c[0]; 
return ({ const Value t265791[] = {p2_107515, made(SHAPE(2648), {get(c2_107513, NM(160), SITE(175286)), ({ const Value t265792 = get(get(c2_107513, NM(78), SITE(175287)), NM(4040), SITE(175288)); truthy(t265792) ? t265792 : Value((Jmod(num(get(c2_107513, NM(160), SITE(175289))), 14.0) > 12.6)); }), ({ const Value t265793 = get(get(c2_107513, NM(78), SITE(175290)), NM(4041), SITE(175291)); truthy(t265793) ? t265793 : Value(0.0); }), (truthy(get(get(c2_107513, NM(78), SITE(175292)), NM(4042), SITE(175293))) ? TX(378) : ({ 0.0; undefined; })), get(get(c2_107513, NM(78), SITE(175294)), NM(4040), SITE(175295)), Value(equal(get(get(c2_107513, NM(78), SITE(175296)), NM(2250), SITE(175297)), TX(858)))})}; call(G.dog_1833, undefined, t265791, uint32_t(2)); });
}
// rng3 164972
Value w19744(const Call& c) { (void)c;     Box* s2_107815 = box(c[0]); 
return Value(function(w19745, "", 0, {Value(reinterpret_cast<uint64_t>(s2_107815), 0)}, 2));
}
// hand7 165568
Value f19790(double u_107967, double l_107968, double w_107969, Value p_107962) { Globals& G = *now_; 
return ({ const Value t266956 = p_107962; ({ const Value t266957[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_107967 * num(G.TAU71_5419))) * l_107968))), Value((0.51 + (std::cos((u_107967 * num(G.TAU71_5419))) * l_107968)))})}), G.INK11_5423, Value(w_107969)}; invoke(t266956, NM(210), SITE(176223), t266957, uint32_t(3)); }); });
}
// still 166057
Value w19934(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_7476;
}
// function 166487
Value w19959(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108267 = c.fn->held_()[0];  Value p_108282 = c[0]; 
(void)({ const Value t267732 = p_108282; ({ const Value t267733[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(406), G.INK12_5491, Value(0.01)}; invoke(t267732, NM(165), SITE(176853), t267733, uint32_t(7)); }); });
(void)({ const Value t267734 = p_108282; ({ const Value t267735[] = {Value(toStr(get(get(c2_108267, NM(78), SITE(176854)), NM(1777), SITE(176855)))), Value(0.35), Value(0.1), Value(0.2), TX(16644), TX(11), Value(600.0)}; invoke(t267734, NM(160), SITE(176856), t267735, uint32_t(7)); }); });
return undefined;
}
// function 166691
Value w19994(const Call& c) { (void)c;   const Value p_108368 = c.fn->held_()[0];  Value q2_108374 = c[0]; Value n3_108375 = c[1]; 
(void)({ const Value t268005 = p_108368; ({ const Value t268006[] = {q2_108374, Value(0.14), Value((0.735 - (num(n3_108375) * 0.05))), Value(0.036), TX(4326), TX(13)}; invoke(t268005, NM(160), SITE(177075), t268006, uint32_t(6)); }); });
return undefined;
}
// weeks2 167278
Value w20055(const Call& c) { (void)c;     Value q2_108526 = c[0]; Value s2_108527 = c[1]; Value L3_108528 = c[2]; 
return made(SHAPE(2677), {Value(Jmod((std::floor((((num(({ const Value t268455 = get(q2_108526, NM(1983), SITE(177392)); truthy(t268455) ? t268455 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_108527), 4.0)), Value(!(Jmod(num(s2_108527), 3.0) == 1.0))});
}
// door3 167402
Value w20066(const Call& c) { (void)c;     Value P16_108553 = c[0]; 
return Value((num(get(P16_108553, NM(12), SITE(177450))) - 0.5));
}
// function 169621
Value w20297(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109164 = c[0]; 
return ({ const Value t270000[] = {p2_109164, Value(0.14), TX(4161)}; call(G.spanner_1817, undefined, t270000, uint32_t(3)); });
}
// function 169740
Value w20339(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109275 = c[0]; 
const Value t270246 = c2_109275; needObject(t270246); Value P16_109276 = get(t270246, NM(797), SITE(178562)); Value G17_109277 = get(t270246, NM(457), SITE(178563)); Value x_109278 = add(get(P16_109276, NM(167), SITE(178564)), Value(0.7)); Value w_109279 = ({ const Value t270247[] = {TX(2973), get(P16_109276, NM(481), SITE(178565))}; construct(G.Way2_5403, t270247, uint32_t(2)); });
(void)({ const Value t270250 = ({ const Value t270248 = w_109279; ({ const Value t270249[] = {x_109278}; invoke(t270248, NM(1065), SITE(178566), t270249, uint32_t(1)); }); }); ({ const Value t270251[] = {Value((-1.0))}; invoke(t270250, NM(804), SITE(178567), t270251, uint32_t(1)); }); });
Value t0_109280 = get(w_109279, NM(160), SITE(178568));
(void)({ const Value t270258 = ({ const Value t270256 = ({ const Value t270254 = ({ const Value t270252 = w_109279; ({ const Value t270253[] = {TX(1032), Value(3.4), made(SHAPE(143), {TX(1121), TX(685)})}; invoke(t270252, NM(1069), SITE(178569), t270253, uint32_t(3)); }); }); ({ const Value t270255[] = {TX(1103), Value(1.8)}; invoke(t270254, NM(1069), SITE(178570), t270255, uint32_t(2)); }); }); ({ const Value t270257[] = {get(P16_109276, NM(481), SITE(178571))}; invoke(t270256, NM(1065), SITE(178572), t270257, uint32_t(1)); }); }); invoke(t270258, NM(76), SITE(178573), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109279, NM(160), SITE(178574)), listed({listed({add(t0_109280, Value(3.5)), TX(2973), TX(16927)})}), Value(array()), Value(function(w20340, "at", 1, {w_109279, x_109278, G17_109277, t0_109280}, 2))});
}
// function 169937
Value w20397(const Call& c) { (void)c;     Value c2_109449 = c[0]; 
return Value((less(get(c2_109449, NM(140), SITE(178922)), Value(1.0), 3) && less(get(c2_109449, NM(140), SITE(178923)), Value(4.0), 0)));
}
// tune 170454
Value w20468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109600 = c[0]; Value b_109601 = c[1]; 
return undefined;
Value f3_109602 = ({ const Value t271164 = b_109601; ({ const Value t271165[] = {Value(0.0)}; invoke(t271164, NM(3857), SITE(179336), t271165, uint32_t(1)); }); }); double n3_109603 = double(i32((num(get(b_109601, NM(3855), SITE(179337))) * 0.003)) | i32(0.0)); Value e_109604 = Value(array());
Box* top3_109605 = box(Value(0.0));
{ double i_109610 = 0.0;
for (; ({ double t271167 = (i_109610 + n3_109603); less(Value(t271167), lengthOf(f3_109602, SITE(179338)), 2); }); (void)(i_109610 = (i_109610 + n3_109603))) {
{
double s2_109611 = 0.0;
{ double j_109612 = i_109610;
for (; ({ double t271169 = j_109612; (t271169 < (i_109610 + n3_109603)); }); (j_109612 = (j_109612 + 1.0))) {
(void)(s2_109611 = ({ double t271171 = s2_109611; (t271171 + ({ Value t271170 = element(f3_109602, j_109612); (num(t271170) * num(element(f3_109602, j_109612))); })); }));
} }
(void)({ const Value t271172 = e_109604; ({ const Value t271173[] = {Value(s2_109611)}; invoke(t271172, NM(2), SITE(179339), t271173, uint32_t(1)); }); });
if (({ double t271174 = s2_109611; less(Value(t271174), top3_109605->v, 1); })) {
(void)(top3_109605->v = Value(s2_109611));
}
}
} }
double at15_109606 = (num(({ const Value t271175 = e_109604; ({ const Value t271176[] = {Value(function(w20469, "", 1, {Value(reinterpret_cast<uint64_t>(top3_109605), 0)}, 2))}; invoke(t271175, NM(476), SITE(179340), t271176, uint32_t(1)); }); })) * 0.003); Value d_109607 = ({ double t271179 = (at15_109606 - num(get(({ const Value t271177 = self; ({ const Value t271178[] = {k_109600}; invoke(t271177, NM(4090), SITE(179341), t271178, uint32_t(1)); }); }), NM(209), SITE(179342)))); add(Value(t271179), get(self, NM(1072), SITE(179343))); });
if ((std::fabs(num(d_109607)) < 0.1)) {
(void)({ const Value t271180 = get(self, NM(2104), SITE(179344)); ({ const Value t271181[] = {d_109607}; invoke(t271180, NM(2), SITE(179345), t271181, uint32_t(1)); }); });
}
Value l_109608 = ({ const Value t271183 = ({ Arr* t271182 = array(1); spread(t271182, get(self, NM(2104), SITE(179346))); Value{t271182}; }); ({ const Value t271184[] = {Value(function(w20470, "", 2, {}, 2))}; invoke(t271183, NM(68), SITE(179347), t271184, uint32_t(1)); }); }); Value m3_109609 = ({ const Value t271185 = element(l_109608, double(i32(num(lengthOf(l_109608, SITE(179348)))) >> (u32(1.0) & 31))); truthy(t271185) ? t271185 : Value(0.0); });
(void)({ const Value t271186 = ((std::fabs(num(m3_109609)) > 0.006) ? m3_109609 : Value(0.0)); set(self, NM(1072), t271186, SITE(179349)); t271186; });
}
// play 170511
Value w20475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109635 = c[0]; Value t271256 = c[1]; if (t271256.undef()) t271256 = Value(0.0); Value dB_109636 = t271256; Value t271257 = c[2]; if (t271257.undef()) t271257 = Value(0.5); Value at15_109637 = t271257; Value t271258 = c[3]; if (t271258.undef()) t271258 = Value(function(w20476, "due2", 0, {}, 2)); Value due2_109638 = t271258; Value t271259 = c[4]; if (t271259.undef()) t271259 = null; Value end_109639 = t271259; Value t271260 = c[5]; if (t271260.undef()) t271260 = Value(object()); Value o_109640 = t271260; 
Value c2_109641 = get(self, NM(2072), SITE(179404));
if ((!truthy(c2_109641) || !truthy(get(self, NM(793), SITE(179405))))) {
return null;
}
Value mine5_109642 = ({ const Value t271261[] = {({ const Value t271262 = get(self, NM(4086), SITE(179406)); truthy(t271262) ? t271262 : Value(object()); }), k_109635}; call(G.takes_5683, undefined, t271261, uint32_t(2)); }); Value all6_109643 = ({ const Value t271265 = (truthy(lengthOf(mine5_109642, SITE(179409))) ? mine5_109642 : ({ const Value t271263[] = {({ const Value t271264 = get(get(self, NM(159), SITE(179407)), NM(3688), SITE(179408)); truthy(t271264) ? t271264 : Value(object()); }), k_109635}; call(G.takes_5683, undefined, t271263, uint32_t(2)); })); ({ const Value t271266[] = {Value(function(w20477, "", 1, {self}, 2))}; invoke(t271265, NM(53), SITE(179410), t271266, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_109643, SITE(179411)))) {
return null;
}
Value n3_109644 = element(all6_109643, double(i32(({ Value t271268 = ({ const Value t271267 = self; invoke(t271267, NM(1308), SITE(179412), nullptr, uint32_t(0)); }); (num(t271268) * num(lengthOf(all6_109643, SITE(179413)))); })) | i32(0.0)));
if ((less(lengthOf(all6_109643, SITE(179414)), Value(1.0), 1) && ({ Value t271269 = n3_109644; equal(t271269, element(get(self, NM(1314), SITE(179415)), k_109635)); }))) {
(void)(n3_109644 = element(all6_109643, ({ Value t271272 = add(({ const Value t271270 = all6_109643; ({ const Value t271271[] = {n3_109644}; invoke(t271270, NM(388), SITE(179416), t271271, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t271272), num(lengthOf(all6_109643, SITE(179417)))); })));
}
(void)({ Value t271274 = get(self, NM(1314), SITE(179418)); ({ const Value t271273 = n3_109644; put(t271274, k_109635, t271273); t271273; }); });
Value q2_109645 = ({ const Value t271275 = self; ({ const Value t271276[] = {n3_109644}; invoke(t271275, NM(4090), SITE(179419), t271276, uint32_t(1)); }); }); Value v_109646 = made(SHAPE(2735), {k_109635, n3_109644, q2_109645, due2_109638, end_109639, o_109640, ({ const Value t271277[] = {add(Value(({ Value t271279 = ({ const Value t271278 = element(G.LEVEL11_5678, k_109635); !t271278.none() ? t271278 : Value((-34.0)); }); (num(t271279) - num(get(q2_109645, NM(210), SITE(179420)))); })), dB_109636)}; call(G.db4_5673, undefined, t271277, uint32_t(1)); }), ({ const Value t271280[] = {Value(((num(at15_109637) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_5674, undefined, t271280, uint32_t(3)); }), ({ const Value t271281 = element(G.SOFT7_5682, k_109635); truthy(t271281) ? t271281 : Value(0.03); })});
(void)({ const Value t271282 = self; ({ const Value t271283[] = {c2_109641, v_109646}; invoke(t271282, NM(1227), SITE(179421), t271283, uint32_t(2)); }); });
(void)({ const Value t271284 = get(self, NM(1399), SITE(179422)); ({ const Value t271285[] = {v_109646}; invoke(t271284, NM(246), SITE(179423), t271285, uint32_t(1)); }); });
return v_109646;
}
// shows 171359
Value w20610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110035 = c[0]; 
return ({ const Value t272796 = ({ const bool t272795 = equal(({ Value t272790; t272790 = ({ const Value t272791 = v_110035; if (t272791.none()) goto L272789; get(t272791, NM(2035), SITE(180958)); }); L272789: t272790; }), TX(241)); t272795 ? Value(t272795) : ({ Value t272793; t272793 = ({ const Value t272794 = v_110035; if (t272794.none()) goto L272792; get(t272794, NM(451), SITE(180959)); }); L272792: t272793; }); }); !truthy(t272796) ? t272796 : Value(!looseEqual(get(v_110035, NM(148), SITE(180960)), null)); });
}
// plant 173620
Value w20917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275749 = self; needObject(t275749); Value x_111147 = get(t275749, NM(7), SITE(183303)); Value L3_111148 = get(t275749, NM(198), SITE(183304)); Value T5_111149 = get(t275749, NM(566), SITE(183305)); Value P16_111150 = get(L3_111148, NM(2751), SITE(183306)); Value r_111151 = get(L3_111148, NM(451), SITE(183307)); Value p_111152 = ({ const Value t275750[] = {x_111147, r_111151}; construct(G.Pen5_5812, t275750, uint32_t(2)); });
(void)({ const Value t275751 = p_111152; ({ const Value t275752[] = {Value(({ Value t275755 = ({ Value t275753 = get(P16_111150, NM(7), SITE(183308)); add(t275753, get(P16_111150, NM(4), SITE(183309))); }); (num(t275755) - (num(r_111151) * (({ Value t275754 = get(get(L3_111148, NM(2751), SITE(183310)), NM(4), SITE(183311)); less(t275754, Value((num(get(get(L3_111148, NM(2751), SITE(183312)), NM(209), SITE(183313))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t275757 = ({ Value t275756 = get(P16_111150, NM(8), SITE(183314)); add(t275756, get(P16_111150, NM(209), SITE(183315))); }); add(t275757, Value((num(r_111151) * 0.046))); }), Value(function(w20918, "", 1, {T5_111149}, 2))}; invoke(t275751, NM(54), SITE(183316), t275752, uint32_t(3)); }); });
return undefined;
}
// function 173874
Value w20971(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_111388 = c.fn->held_()[0]; const Value up6_111360 = c.fn->held_()[1];  Value v_111389 = c[0]; Value i_111390 = c[1]; 
return ({ const Value t276220[] = {v_111389, element(b2_111388, i_111390), up6_111360}; call(G.mix35_5816, undefined, t276220, uint32_t(3)); });
}
// heapOf 173921
Value w20978(const Call& c) { Globals& G = *now_; (void)c;     Value v_111402 = c[0]; 
double n3_111403 = Jmax(0.0, std::floor((num(v_111402) / G.PACK_5845)));
return made(SHAPE(2798), {Value(n3_111403), Value(Jmax(0.0, (num(v_111402) - (n3_111403 * G.PACK_5845)))), v_111402});
}
// sheets 174087
Value w20998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_111440 = c[0]; Value low9_111441 = c[1]; 
double d_111442 = Jmin(2.0, num(({ const Value t276360 = get(self, NM(2663), SITE(183710)); truthy(t276360) ? t276360 : Value(1.0); }))); Value w_111443 = get(self, NM(4), SITE(183711)); double h4_111444 = Jround((num(w_111443) * num(high4_111440)));
(void)({ Value t276362 = get(self, NM(167), SITE(183712)); ({ const double t276361 = Jround((num(w_111443) * d_111442)); set(t276362, NM(29), Value(t276361), SITE(183713)); t276361; }); });
(void)({ const double t276363 = Jround((h4_111444 * d_111442)); set(get(self, NM(167), SITE(183714)), NM(42), Value(t276363), SITE(183715)); t276363; });
(void)({ const double t276364 = (num(w_111443) * d_111442); set(self, NM(87), Value(t276364), SITE(183716)); t276364; });
(void)({ const double t276366 = ({ Value t276365 = get(get(self, NM(167), SITE(183717)), NM(42), SITE(183718)); (num(t276365) - (num(low9_111441) * num(get(self, NM(87), SITE(183719))))); }); set(self, NM(262), Value(t276366), SITE(183720)); t276366; });
(void)({ const Value t276367 = f20999(w_111443, d_111442, h4_111444); set(self, NM(127), t276367, SITE(183721)); t276367; });
(void)({ const Value t276368 = f20999(w_111443, d_111442, h4_111444); set(self, NM(247), t276368, SITE(183722)); t276368; });
return listed({get(self, NM(127), SITE(183723)), get(self, NM(247), SITE(183724)), Value(d_111442)});
}
// counter 174880
Value w21104(const Call& c) { Globals& G = *now_; (void)c;     Value p_111933 = c[0]; Value w_111934 = c[1]; Value y02_111935 = c[2]; Value y12_111936 = c[3]; 
(void)({ const Value t277539 = p_111933; ({ const Value t277540[] = {Value((-0.1)), y02_111935, add(w_111934, Value(0.2)), Value(((num(y12_111936) - num(y02_111935)) + 0.1)), TX(17526), Value(0.0)}; invoke(t277539, NM(165), SITE(184463), t277540, uint32_t(6)); }); });
for (Walk t277541(listed({Value(1.2), Value(1.56)})); t277541.next();) { Value y_111937 = t277541.now();
{
(void)({ const Value t277542 = p_111933; ({ const Value t277543[] = {Value(0.2), y_111937, Value(2.3), Value(0.03), TX(17527)}; invoke(t277542, NM(165), SITE(184464), t277543, uint32_t(5)); }); });
{ double i_111938 = 0.0;
for (; (i_111938 < 15.0); (i_111938 = (i_111938 + 1.0))) {
(void)({ const Value t277545 = p_111933; ({ const Value t277546[] = {Value((0.25 + (i_111938 * 0.15))), add(y_111937, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t277547[] = {Value(double(i32((num(y_111937) * 9.0)) | i32(0.0))), Value(i_111938), Value(2.0)}; call(G.hash_260, undefined, t277547, uint32_t(3)); }))))), ({ Value t277549 = listed({TX(17514), TX(17515), TX(16780), TX(17516), TX(3940), TX(17517)}); element(t277549, double(i32((num(({ const Value t277548[] = {Value(i_111938), Value(double(i32((num(y_111937) * 5.0)) | i32(0.0)))}; call(G.hash_260, undefined, t277548, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_5887, Value(0.01)}; invoke(t277545, NM(165), SITE(184465), t277546, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t277550 = p_111933; ({ const Value t277551[] = {Value(3.5), Value(0.99), Value(function(w21105, "", 1, {}, 2))}; invoke(t277550, NM(463), SITE(184466), t277551, uint32_t(3)); }); });
return undefined;
}
// count 176098
Value w21303(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t279101 = get(self, NM(84), SITE(185081)); ({ const bool t279100 = !truthy(get(self, NM(1070), SITE(185080))); set(t279101, NM(2460), Value(t279100), SITE(185082)); t279100; }); });
return undefined;
}
// function 176961
Value w21416(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112878 = c[0]; 
return ({ const Value t280047[] = {p2_112878, Value(0.0), Value(0.0), Value(0.5)}; call(G.thistle_5966, undefined, t280047, uint32_t(4)); });
}
// tapetwo 176963
Value w21417(const Call& c) { (void)c;      
return made(SHAPE(1085), {Value(5.4), Value(0.55), listed({Value(168.0), Value(152.0), Value(160.0)}), listed({listed({Value(4.4), Value(1.2), Value(3.0), Value(2.0), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.3)})}), listed({listed({Value(1.0), TX(4808), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21418, "back", 3, {}, 2)), Value(function(w21419, "live", 3, {}, 2))});
}
// live 177015
Value w21423(const Call& c) { Globals& G = *now_; (void)c;     Value p_112895 = c[0]; Value t_112896 = c[1]; Value q3_112897 = c[2]; 
(void)({ const Value t280112 = p_112895; ({ const Value t280113[] = {Value(1.85), Value(1.04), Value(2.3), Value(1.1), Value(function(w21424, "", 1, {q3_112897, t_112896}, 2))}; invoke(t280112, NM(322), SITE(185635), t280113, uint32_t(5)); }); });
(void)({ const Value t280114 = p_112895; ({ const Value t280115[] = {Value(1.85), Value(0.0), Value(function(w21425, "", 1, {q3_112897}, 2)), Value(0.022)}; invoke(t280114, NM(463), SITE(185636), t280115, uint32_t(4)); }); });
(void)({ const Value t280116 = q3_112897; ({ const Value t280117[] = {p_112895, t_112896, TX(14627), Value(4.75), made(SHAPE(1347), {Value((-1.0)), TX(1290)})}; invoke(t280116, NM(2057), SITE(185637), t280117, uint32_t(5)); }); });
(void)({ const Value t280118 = q3_112897; ({ const Value t280119[] = {p_112895, t_112896, TX(2973), Value(1.1), made(SHAPE(1684), {TX(1275), TX(1033)})}; invoke(t280118, NM(2057), SITE(185638), t280119, uint32_t(5)); }); });
(void)({ const Value t280120[] = {p_112895, t_112896, Value(3.7), Value(1.2)}; call(G.steam3_5905, undefined, t280120, uint32_t(4)); });
return undefined;
}
// function 177802
Value w21555(const Call& c) { (void)c;     Value p_113228 = c[0]; Value w_113229 = c[1]; Value h4_113230 = c[2]; 
(void)({ const Value t281116 = p_113228; ({ const Value t281117[] = {Value((-0.1)), Value((-0.2)), add(w_113229, Value(0.2)), add(h4_113230, Value(0.4)), ({ const Value t281118 = p_113228; ({ const Value t281119[] = {Value(0.0), Value(0.0), Value(0.0), h4_113230, listed({Value(0.0), TX(18087)}), listed({Value(1.0), TX(18088)})}; invoke(t281118, NM(271), SITE(186071), t281119, uint32_t(6)); }); }), Value(0.0)}; invoke(t281116, NM(165), SITE(186072), t281117, uint32_t(6)); }); });
{ double a2_113231 = 0.02;
for (; less(Value(a2_113231), w_113229, 0); (void)(a2_113231 = (a2_113231 + 0.15))) {
(void)({ const Value t281121 = p_113228; ({ const Value t281122[] = {Value(a2_113231), Value((-0.1)), Value(0.06), add(h4_113230, Value(0.2)), TX(18089), Value(0.0)}; invoke(t281121, NM(165), SITE(186073), t281122, uint32_t(6)); }); });
} }
return undefined;
}
// function 177883
Value w21579(const Call& c) { Globals& G = *now_; (void)c;     Value p_113298 = c[0]; Value w_113299 = c[1]; Value h4_113300 = c[2]; 
(void)({ const Value t281255 = p_113298; ({ const Value t281256[] = {Value((-0.1)), Value((-0.1)), add(w_113299, Value(0.2)), add(h4_113300, Value(0.2)), TX(17918), Value(0.0)}; invoke(t281255, NM(165), SITE(186135), t281256, uint32_t(6)); }); });
for (Walk t281257(listed({Value(0.12), Value(0.56)})); t281257.next();) { Value a2_113301 = t281257.now();
(void)({ const Value t281258 = p_113298; ({ const Value t281259[] = {a2_113301, Value((num(h4_113300) * 0.42)), Value(0.34), h4_113300, TX(18127), G.INK22_5942, Value(0.01), Value(0.003)}; invoke(t281258, NM(165), SITE(186136), t281259, uint32_t(8)); }); });
}
(void)({ const Value t281260 = p_113298; ({ const Value t281261[] = {Value((-0.1)), Value((-0.1)), add(w_113299, Value(0.2)), Value((num(h4_113300) * 0.4)), ({ const Value t281262 = p_113298; ({ const Value t281263[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_113300) * 0.3)), listed({Value(0.0), TX(18017)}), listed({Value(1.0), TX(18128)})}; invoke(t281262, NM(271), SITE(186137), t281263, uint32_t(6)); }); }), G.INK22_5942}; invoke(t281260, NM(165), SITE(186138), t281261, uint32_t(6)); }); });
(void)({ const Value t281264 = p_113298; ({ const Value t281265[] = {listed({listed({Value((-0.1)), Value((num(h4_113300) * 0.1))}), listed({add(w_113299, Value(0.1)), Value((num(h4_113300) * 0.1))}), listed({add(w_113299, Value(0.1)), Value((num(h4_113300) * 0.17))}), listed({Value((-0.1)), Value((num(h4_113300) * 0.17))})}), TX(18129), Value(0.0)}; invoke(t281264, NM(259), SITE(186139), t281265, uint32_t(3)); }); });
return undefined;
}
// live 178363
Value w21677(const Call& c) { Globals& G = *now_; (void)c;     Value p_113619 = c[0]; Value t_113620 = c[1]; Value q3_113621 = c[2]; 
double y_113622 = ((num(get(q3_113621, NM(227), SITE(186516))) / 2.0) - 0.09);
(void)({ const Value t282060 = p_113619; ({ const Value t282061[] = {Value(0.27), Value(y_113622), Value(0.15), Value(0.15), ({ const Value t282062 = p_113619; ({ const Value t282063[] = {Value(0.27), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(4246)}), listed({Value(0.4), TX(18183)}), listed({Value(1.0), TX(4246)})}; invoke(t282062, NM(271), SITE(186517), t282063, uint32_t(7)); }); }), G.INK22_5942, Value(0.008), Value(0.0025)}; invoke(t282060, NM(165), SITE(186518), t282061, uint32_t(8)); }); });
(void)({ const Value t282064 = p_113619; ({ const Value t282065[] = {Value(0.27), Value((y_113622 + 0.03)), Value(0.15), Value(0.085), TX(17920), G.INK22_5942, Value(0.0), Value(0.0018)}; invoke(t282064, NM(165), SITE(186519), t282065, uint32_t(8)); }); });
(void)({ const Value t282066 = p_113619; ({ const Value t282067[] = {TX(4237), Value(0.345), Value((y_113622 + 0.08)), Value(0.026), TX(17826)}; invoke(t282066, NM(160), SITE(186520), t282067, uint32_t(5)); }); });
(void)({ const Value t282068 = p_113619; ({ const Value t282069[] = {TX(2288), Value(0.345), Value((y_113622 + 0.04)), Value(0.04), TX(17804)}; invoke(t282068, NM(160), SITE(186521), t282069, uint32_t(5)); }); });
(void)({ const Value t282070 = p_113619; ({ const Value t282071[] = {Value(0.345), Value((y_113622 + 0.15)), Value(0.075), Value(0.014), TX(4561), G.INK22_5942, Value(0.002)}; invoke(t282070, NM(252), SITE(186522), t282071, uint32_t(7)); }); });
(void)({ const Value t282072 = p_113619; ({ const Value t282073[] = {Value(0.42), Value((y_113622 + 0.152)), Value(function(w21678, "", 1, {}, 2)), Value((-0.35))}; invoke(t282072, NM(463), SITE(186523), t282073, uint32_t(4)); }); });
{ double i_113624 = 0.0;
for (; (i_113624 < 5.0); (i_113624 = (i_113624 + 1.0))) {
{
double u_113625 = Jmod(({ double t282075 = (num(t_113620) * 0.22); (t282075 + (i_113624 / 5.0)); }), 1.0);
(void)({ const Value t282076 = p_113619; ({ const Value t282077[] = {Value(({ double t282079 = (0.12 + (i_113624 * 0.115)); (t282079 + (0.02 * num(({ const Value t282078[] = {add(t_113620, Value(i_113624))}; call(G.sin11_5945, undefined, t282078, uint32_t(1)); })))); })), Value(((y_113622 + 0.2) + (0.1 * u_113625))), Value((0.03 + (0.04 * u_113625))), Value((0.016 + (0.02 * u_113625))), glue({TX(18249), Value((0.3 * (1.0 - u_113625))), TX(22)}), Value(0.0)}; invoke(t282076, NM(252), SITE(186524), t282077, uint32_t(6)); }); });
}
} }
(void)f6351(p_113619, TX(4761), Value(0.16), Value((y_113622 + 0.05)), Value(0.05), 1.0, get(G.CUFF_5994, NM(2139), SITE(186525)));
(void)({ const Value t282080[] = {p_113619, t_113620, Value(0.7), get(q3_113621, NM(227), SITE(186526)), Value(14.0)}; call(G.drops_5964, undefined, t282080, uint32_t(5)); });
return undefined;
}
// function 178428
Value w21692(const Call& c) { Globals& G = *now_; (void)c;   const Value u_113662 = c.fn->held_()[0];  Value p2_113663 = c[0]; 
if (less(u_113662, Value(1.0), 0)) {
(void)({ const Value t282164 = p2_113663; ({ const Value t282165[] = {Value((-0.018)), Value((-0.018)), Value(0.036), Value(0.036), TX(18271), G.INK22_5942, Value(0.004), Value(0.002)}; invoke(t282164, NM(165), SITE(186552), t282165, uint32_t(8)); }); });
}
return undefined;
}
// who 178813
Value w21754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_113852 = c[0]; Value t282703 = c[1]; if (t282703.undef()) t282703 = get(S37_113852, NM(206), SITE(186977)); Value name_113853 = t282703; Value t282704 = c[2]; if (t282704.undef()) t282704 = Value(array()); Value more8_113854 = t282704; Value t282705 = c[3]; if (t282705.undef()) t282705 = TX(2); Value set8_113855 = t282705; 
Value l_113856 = ({ const Value t282706[] = {({ const Value t282713 = ({ const Value t282711 = ({ const Value t282710 = ({ Value t282708; t282708 = ({ const Value t282709 = get(S37_113852, NM(2090), SITE(186978)); if (t282709.none()) goto L282707; element(t282709, name_113853); }); L282707: t282708; }); truthy(t282710) ? t282710 : TX(2); }); ({ const Value t282712[] = {TX(249)}; invoke(t282711, NM(20), SITE(186979), t282712, uint32_t(1)); }); }); ({ const Value t282714[] = {global(NM(536), SITE(186980))}; invoke(t282713, NM(53), SITE(186981), t282714, uint32_t(1)); }); })}; construct(global(NM(488), SITE(186982)), t282706, uint32_t(1)); });
(void)({ Value t282715 = get(S37_113852, NM(281), SITE(186983)); f21755(t282715, get(S37_113852, NM(206), SITE(186984)), name_113853, l_113856); });
(void)f21755(more8_113854, set8_113855, name_113853, l_113856);
return l_113856;
}
// function 178976
Value w21783(const Call& c) { Globals& G = *now_; (void)c;     Value __113901 = c[0]; Value n3_113902 = c[1]; 
return glue({Value(Jround(({ Value t282953 = ({ const Value t282952[] = {n3_113902}; call(G.num4_6015, undefined, t282952, uint32_t(1)); }); (num(t282953) * num(element(get(get(G.U_21, NM(730), SITE(187273)), NM(1048), SITE(187274)), 0.0))); }))), TX(18335)});
}
// sum4 179031
Value w21790(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113912 = c[0]; 
return (truthy(get(c2_113912, NM(513), SITE(187289))) ? ({ Value t282970 = (truthy(get(c2_113912, NM(2177), SITE(187285))) ? TX(4877) : TX(2)); add(t282970, ({ const Value t282969[] = {get(c2_113912, NM(513), SITE(187286))}; call(G.___6019, undefined, t282969, uint32_t(1)); })); }) : (truthy(get(c2_113912, NM(2061), SITE(187288))) ? add(TX(4876), ({ const Value t282971[] = {get(c2_113912, NM(2061), SITE(187287))}; call(G.___6019, undefined, t282971, uint32_t(1)); })) : TX(2)));
}
// count 179059
Value w21799(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_113917 = c.fn->held_()[0];  Value v_113923 = c[0]; 
Value b_113924 = ({ const Value t283045 = el2_113917; ({ const Value t283046[] = {TX(18350)}; invoke(t283045, NM(2439), SITE(187349), t283046, uint32_t(1)); }); });
if (truthy(b_113924)) {
{
(void)({ const Value t283048 = ({ const Value t283047[] = {v_113923}; call(G.___6019, undefined, t283047, uint32_t(1)); }); set(b_113924, NM(93), t283048, SITE(187350)); t283048; });
(void)({ const Value t283049 = get(b_113924, NM(18), SITE(187351)); ({ const Value t283050[] = {TX(18351), Value(less(v_113923, Value(0.0), 0))}; invoke(t283049, NM(19), SITE(187352), t283050, uint32_t(2)); }); });
}
}
return undefined;
}
// words 179450
Value w21861(const Call& c) { (void)c;     Value k_114039 = c[0]; 
return ({ Value t283658 = ({ const Value t283655 = element(k_114039, 0.0); invoke(t283655, NM(1603), SITE(188063), nullptr, uint32_t(0)); }); add(t283658, ({ const Value t283656 = k_114039; ({ const Value t283657[] = {Value(1.0)}; invoke(t283656, NM(237), SITE(188064), t283657, uint32_t(1)); }); })); });
}
// function 179510
Value w21887(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114100 = c[0]; 
return glue({TX(18452), get(c2_114100, NM(50), SITE(188321)), TX(18453), ({ const Value t283904[] = {({ const Value t283905[] = {get(c2_114100, NM(148), SITE(188322))}; call(G.ours2_5098, undefined, t283905, uint32_t(1)); })}; call(G.h3_6018, undefined, t283904, uint32_t(1)); }), TX(4922)});
}
// function 179560
Value w21915(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_114152 = c.fn->held_()[0];  Value c2_114157 = c[0]; 
return glue({TX(18473), get(c2_114157, NM(2134), SITE(188478)), TX(14063), ((std::fabs((num(get(c2_114157, NM(2134), SITE(188479))) - num(q2_114152))) < 0.005) ? TX(2507) : TX(2)), TX(4879), ({ const Value t284086[] = {element(({ const Value t284087 = get(c2_114157, NM(2034), SITE(188480)); ({ const Value t284088[] = {TX(1)}; invoke(t284087, NM(20), SITE(188481), t284088, uint32_t(1)); }); }), 0.0)}; call(G.h3_6018, undefined, t284086, uint32_t(1)); }), TX(56), ({ const Value t284089 = get(c2_114157, NM(2134), SITE(188482)); ({ const Value t284090[] = {Value(2.0)}; invoke(t284089, NM(201), SITE(188483), t284090, uint32_t(1)); }); }), TX(18474)});
}
// function 179570
Value w21917(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_114151 = c.fn->held_()[0];   
return ({ const Value t284093 = ({ const Value t284091 = l_114151; ({ const Value t284092[] = {Value(function(w21918, "", 1, {self}, 2))}; invoke(t284091, NM(16), SITE(188484), t284092, uint32_t(1)); }); }); ({ const Value t284094[] = {TX(2)}; invoke(t284093, NM(17), SITE(188485), t284094, uint32_t(1)); }); });
}
// function 180597
Value w22068(const Call& c) { (void)c;     Value p_114449 = c[0]; 
return ({ const Value t285210 = p_114449; invoke(t285210, NM(11), SITE(189542), nullptr, uint32_t(0)); });
}
// nosOn 180643
Value w22069(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S36_6058, NM(1075), SITE(189543)), NM(2197), SITE(189544)), NM(2131), SITE(189545)), Value(0.0), 1) && !truthy(call(G.off2_6195, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S36_6058, NM(1161), SITE(189546)), TX(39)) && equal(call(G.phase_6222, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// noBack 181162
Value w22147(const Call& c) { Globals& G = *now_; (void)c;     Value t_114528 = c[0]; 
return Value(((((!!truthy(get(G.S36_6058, NM(1814), SITE(189942))) && equal(get(G.S36_6058, NM(1161), SITE(189943)), TX(39))) && equal(get(t_114528, NM(38), SITE(189944)), Value(0.0))) && !truthy(G.back4_6205)) && !truthy(({ const bool t285607 = equal(get(t_114528, NM(1822), SITE(189945)), Value(0.0)); !t285607 ? Value(t285607) : get(({ const Value t285606[] = {get(t_114528, NM(2466), SITE(189946))}; call(G.beams2_3858, undefined, t285606, uint32_t(1)); }), NM(516), SITE(189947)); }))));
}
// togAbs 181405
Value w22193(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285802[] = {TX(4939)}; call(G.flip3_6242, undefined, t285802, uint32_t(1)); });
}
// unfold 181601
Value w22227(const Call& c) { Globals& G = *now_; (void)c;     Value k_114611 = c[0]; Value name_114612 = c[1]; 
return glue({TX(18771), name_114612, TX(18770), ({ const Value t285924[] = {TX(18320), k_114611, TX(2), name_114612}; call(G.hit2_6282, undefined, t285924, uint32_t(4)); }), TX(2783)});
}
// function 181608
Value w22231(const Call& c) { (void)c;     Value q2_114618 = c[0]; Value i_114619 = c[1]; 
return listed({i_114619, get(q2_114618, NM(49), SITE(190246))});
}
// function 181609
Value w22233(const Call& c) { (void)c;   const Value on13_114621 = c.fn->held_()[0];  Value q2_114622 = c[0]; 
return ({ const Value t285943 = ({ const Value t285939 = global(NM(181), SITE(190249)); ({ const Value t285940[] = {q2_114622}; invoke(t285939, NM(1506), SITE(190250), t285940, uint32_t(1)); }); }); !truthy(t285943) ? t285943 : ({ const Value t285941 = element(q2_114622, 1.0); ({ const Value t285942[] = {Value(function(w22234, "", 1, {on13_114621}, 2))}; invoke(t285941, NM(56), SITE(190251), t285942, uint32_t(1)); }); }); });
}
// onScreen 181728
Value w22301(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t286363 = ({ const Value t286353[] = {TX(18835), TX(19048), G.MUCH_6235, get(get(G.S36_6058, NM(589), SITE(190630)), NM(4180), SITE(190631)), ({ Value t286360 = add(({ Value t286354 = G.MUCHLINE_6306; element(t286354, get(get(G.S36_6058, NM(589), SITE(190632)), NM(4180), SITE(190633))); }), TX(19049)); add(t286360, (truthy(get(G.pad2_6376, NM(81), SITE(190638))) ? glue({TX(19050), ({ const Value t286359 = ({ const Value t286358 = ({ const Value t286355 = G.pad2_6376; ({ const Value t286356[] = {element(({ const Value t286357[] = {get(get(G.pad2_6376, NM(16), SITE(190634)), NM(254), SITE(190635))}; call(G.codes_5025, undefined, t286357, uint32_t(1)); }), 0.0)}; invoke(t286355, NM(65), SITE(190636), t286356, uint32_t(1)); }); }); invoke(t286358, NM(2060), SITE(190637), nullptr, uint32_t(0)); }); truthy(t286359) ? t286359 : TX(19051); }), TX(2888)}) : TX(2))); })}; call(G.ask_6283, undefined, t286353, uint32_t(5)); }); add(t286363, ({ const Value t286361[] = {TX(18833), TX(19052), G.MUCH_6235, get(get(G.S36_6058, NM(589), SITE(190639)), NM(4179), SITE(190640)), add(({ Value t286362 = G.MUCHLINE_6306; element(t286362, get(get(G.S36_6058, NM(589), SITE(190641)), NM(4179), SITE(190642))); }), TX(19053))}; call(G.ask_6283, undefined, t286361, uint32_t(5)); })); });
}
// function 181736
Value w22309(const Call& c) { Globals& G = *now_; (void)c;     const Value t286446 = listOf(c[0]); Value w2_114747 = element(t286446, 0.0); Value x_114748 = element(t286446, 1.0); Value d_114749 = element(t286446, 2.0); 
return listed({w2_114747, element(({ const Value t286447[] = {glue({TX(262), x_114748, d_114749})}; call(G.doing_6302, undefined, t286447, uint32_t(1)); }), 0.0)});
}
// function 181769
Value w22318(const Call& c) { Globals& G = *now_; (void)c;     Value e_114763 = c[0]; 
(void)(G.tagged_6319 = null);
Value b_114764 = ({ Value t286501; t286501 = ({ const Value t286502 = get(e_114763, NM(3659), SITE(190738)); const Value t286503 = get(t286502, NM(3660), SITE(190739)); if (t286503.none()) goto L286500; ({ const Value t286504[] = {TX(19162)}; call(t286503, t286502, t286504, uint32_t(1)); }); }); L286500: t286501; });
(void)call(G.untag_6322, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t286505 = b_114764; !truthy(t286505) ? t286505 : Value(!G.passing_6122); }))) {
(void)(G.tagT_6318 = ({ const Value t286506[] = {Value(function(w22319, "", 0, {b_114764, e_114763}, 2)), Value(380.0)}; call(global(NM(583), SITE(190740)), undefined, t286506, uint32_t(2)); }));
}
return undefined;
}
// only 181812
Value w22328(const Call& c) { (void)c;     Value o_114779 = c[0]; Value l_114780 = c[1]; 
return ({ const Value t286554 = global(NM(51), SITE(190772)); ({ const Value t286555[] = {({ const Value t286556 = l_114780; ({ const Value t286557[] = {Value(function(w22329, "", 1, {o_114779}, 2))}; invoke(t286556, NM(16), SITE(190773), t286557, uint32_t(1)); }); })}; invoke(t286554, NM(646), SITE(190774), t286555, uint32_t(1)); }); });
}
// inMenu 182496
Value w22441(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287146 = ({ const Value t287145 = ({ const bool t287144 = (!!truthy(G.hello_6259) || !truthy(get(G.S36_6058, NM(2408), SITE(191280)))); t287144 ? Value(t287144) : call(G.away2_6349, undefined, nullptr, uint32_t(0)); }); truthy(t287145) ? t287145 : Value(!!truthy(G.sheet9_6262)); }); truthy(t287146) ? t287146 : call(G.open9_6361, undefined, nullptr, uint32_t(0)); });
}
// function 182654
Value w22505(const Call& c) { (void)c;     Value q2_114910 = c[0]; 
return element(q2_114910, 0.0);
}
// wake4 182850
Value w22519(const Call& c) { Globals& G = *now_; (void)c;     Value t_114943 = c[0]; 
return (less(get(t_114943, NM(1445), SITE(191512)), Value((-2.0)), 0) ? TX(5083) : ((less(get(t_114943, NM(2449), SITE(191510)), Value(0.0), 2) && equal(get(G.S36_6058, NM(1161), SITE(191511)), TX(2874))) ? (less(get(t_114943, NM(1909), SITE(191497)), Value(2.0), 0) ? TX(14420) : G.DRY4_6399) : (truthy(({ const bool t287415 = less(get(t_114943, NM(1909), SITE(191509)), Value(8.0), 1); !t287415 ? Value(t287415) : call(G.live2_6148, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_114943, NM(1437), SITE(191499)), Value(0.0), 1) ? (less(get(t_114943, NM(38), SITE(191498)), Value(0.0), 1) ? TX(19246) : TX(19247)) : TX(19248)) : (truthy(({ const Value t287414 = ({ const Value t287412 = ({ const Value t287411 = call(G.easy_6214, undefined, nullptr, uint32_t(0)); !truthy(t287411) ? t287411 : Value(!less(get(t_114943, NM(2462), SITE(191506)), Value(0.0), 1)); }); !truthy(t287412) ? t287412 : Value(less(get(t_114943, NM(2449), SITE(191507)), Value(0.0), 1)); }); !truthy(t287414) ? t287414 : Value(!truthy(({ const Value t287413[] = {get(t_114943, NM(38), SITE(191508))}; call(G.stuckIn_6398, undefined, t287413, uint32_t(1)); }))); })) ? (truthy(({ const Value t287408 = call(G.live2_6148, undefined, nullptr, uint32_t(0)); !truthy(t287408) ? t287408 : Value(less(get(t_114943, NM(1437), SITE(191500)), Value(0.0), 1)); })) ? TX(19249) : TX(19250)) : (!less(get(t_114943, NM(1437), SITE(191505)), Value(0.0), 1) ? (truthy(call(G.live2_6148, undefined, nullptr, uint32_t(0))) ? TX(19251) : TX(19252)) : (less(get(t_114943, NM(2449), SITE(191504)), Value(0.0), 2) ? TX(19253) : ({ const Value t287410 = ({ const Value t287409[] = {get(t_114943, NM(38), SITE(191501))}; call(G.stuckIn_6398, undefined, t287409, uint32_t(1)); }); truthy(t287410) ? t287410 : (less(get(t_114943, NM(2462), SITE(191503)), Value(0.0), 1) ? (less(get(t_114943, NM(2394), SITE(191502)), Value(45.0), 0) ? TX(19254) : TX(19255)) : TX(19256)); })))))));
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)w145, "germanykit.js:9 path"},
{(const void*)f228, "germanchurches.js:49 by3"},
{(const void*)f244, "pumproofs.js:48 wordOf"},
{(const void*)f340, "road.js:114 bend3"}, {(const void*)w340, "road.js:114 bend3"},
{(const void*)f343, "road.js:122 put7"}, {(const void*)w343, "road.js:122 put7"},
{(const void*)f422, "road.js:48 code"},
{(const void*)f445, "road.js:190 laneEnds"}, {(const void*)w445, "road.js:190 laneEnds"},
{(const void*)w463, "road.js:204 function"},
{(const void*)w494, "loads.js:38 haul"},
{(const void*)w500, "loads.js:46 function"},
{(const void*)f603, "carart.js:1287 at15"},
{(const void*)w616, "carart.js:1300 function"},
{(const void*)f666, "carart.js:1432 still12"},
{(const void*)f763, "lampmap.js:16 at15"},
{(const void*)w828, "figure.js:210 squeegee"},
{(const void*)w919, "fauna.js:195 function"},
{(const void*)f921, "fauna.js:196 necks"},
{(const void*)f1064, "roadstop.js:29 at15"},
{(const void*)f1083, "roadstop.js:52 P16"}, {(const void*)w1083, "roadstop.js:52 P16"},
{(const void*)w1159, "stationlocal.js:53 function"},
{(const void*)w1228, "stationlocal.js:93 function"},
{(const void*)g1258, "stationlocal.js:114 function"}, {(const void*)w1258, "stationlocal.js:114 function"},
{(const void*)g1466, "stationwild.js:57 function"}, {(const void*)w1466, "stationwild.js:57 function"},
{(const void*)g1589, "stationmoonrest.js:16 function"}, {(const void*)w1589, "stationmoonrest.js:16 function"},
{(const void*)g1591, "stationmoonrest.js:18 function"}, {(const void*)w1591, "stationmoonrest.js:18 function"},
{(const void*)w1642, "stationplays.js:42 function"},
{(const void*)w1660, "stationmoon.js:16 function"},
{(const void*)w1673, "stationmoon.js:20 function"},
{(const void*)f1725, "stationway.js:19 put7"},
{(const void*)w1841, "weather.js:230 function"},
{(const void*)f2019, "roadpaint.js:87 run9"},
{(const void*)f2087, "roadview.js:251 R5"},
{(const void*)w2126, "roadview.js:387 function"},
{(const void*)f2153, "roadview.js:427 at_z"},
{(const void*)f2177, "roadview.js:460 fronts14"}, {(const void*)w2177, "roadview.js:460 fronts14"},
{(const void*)w2262, "roadview.js:612 function"},
{(const void*)f2390, "roadview.js:215 sees3"},
{(const void*)w2402, "roadview.js:217 function"},
{(const void*)f2477, "roadview.js:835 flood2"},
{(const void*)f2512, "alpsvillage.js:34 e"},
{(const void*)w2615, "nevadaland.js:47 function"},
{(const void*)w2788, "africaview.js:97 function"},
{(const void*)f2938, "asiaplaces.js:51 mat5"}, {(const void*)w2938, "asiaplaces.js:51 mat5"},
{(const void*)f3005, "africaplaces.js:74 mudhouse"},
{(const void*)f3040, "floridaview.js:67 r"},
{(const void*)w3260, "mooncity.js:110 function"},
{(const void*)w3282, "mooncity.js:128 function"},
{(const void*)f3361, "mooncity.js:228 streetGlass"},
{(const void*)w3399, "moonsky.js:37 night7"},
{(const void*)f3426, "moonlockview.js:75 frame2"},
{(const void*)w3495, "dreamview.js:78 function"},
{(const void*)w3516, "dreamview.js:174 function"},
{(const void*)w3522, "dreamview.js:183 function"},
{(const void*)f3524, "japankit.js:123 fuji"},
{(const void*)f3529, "japankit.js:128 at15"},
{(const void*)f3868, "gorge.js:65 card"},
{(const void*)w3869, "gorge.js:71 blocks3"},
{(const void*)f3915, "bridges.js:53 pt"},
{(const void*)w4021, "roofs.js:100 function"},
{(const void*)f4055, "portal.js:20 marks3"},
{(const void*)w4096, "borewall.js:37 function"},
{(const void*)w4101, "borewall.js:45 function"},
{(const void*)f4165, "sites.js:335 ww"},
{(const void*)w4194, "mend.js:19 function"},
{(const void*)w4347, "form3.js:125 function"},
{(const void*)w4348, "form3.js:127 function"},
{(const void*)w4409, "form3.js:206 function"},
{(const void*)f4440, "houses.js:40 yard"},
{(const void*)w4584, "lines.js:8 function"},
{(const void*)f4632, "cliffs.js:15 W9"},
{(const void*)w4696, "skin.js:29 function"},
{(const void*)w4721, "solid.js:12 function"},
{(const void*)w4788, "solid.js:68 function"},
{(const void*)w4824, "solid.js:80 function"},
{(const void*)f4974, "out.js:79 s2"},
{(const void*)f5179, "builder.js:64 amends"},
{(const void*)f5229, "builder.js:17 chance"},
{(const void*)w5442, "career.js:690 function"},
{(const void*)f5444, "career.js:694 mayEnter"},
{(const void*)w5452, "career.js:716 function"},
{(const void*)f5492, "career.js:807 x"},
{(const void*)w5504, "career.js:845 function"},
{(const void*)w5548, "career.js:923 function"},
{(const void*)w5554, "career.js:926 function"},
{(const void*)w5605, "shoprudy.js:25 function"},
{(const void*)w5619, "shoprudy.js:34 function"},
{(const void*)w5623, "shoprudy.js:35 function"},
{(const void*)w5625, "shoprudy.js:36 function"},
{(const void*)w5739, "shopollie.js:67 function"},
{(const void*)w5756, "shopollie.js:89 function"},
{(const void*)w5850, "shophome.js:52 function"},
{(const void*)w5875, "shophome.js:64 function"},
{(const void*)w5953, "shopshed.js:145 function"},
{(const void*)w6000, "shopshed.js:219 function"},
{(const void*)w6060, "shopshed.js:272 function"},
{(const void*)f6131, "shopacts.js:34 brakes"}, {(const void*)w6131, "shopacts.js:34 brakes"},
{(const void*)w6380, "main.js:74 function"},
{(const void*)w6409, "main.js:216 function"},
{(const void*)w6518, "draw.js:60 begin"},
{(const void*)w6551, "draw.js:166 there"},
{(const void*)w6593, "draw.js:232 eights"},
{(const void*)w6819, "dials2.js:351 function"},
{(const void*)w7003, "dials.js:270 live"},
{(const void*)w7155, "dials.js:537 function"},
{(const void*)w7213, "clocks.js:53 on"},
{(const void*)w7291, "clocks.js:271 function"},
{(const void*)f7303, "clocks.js:298 w"},
{(const void*)w7346, "report.js:32 stop"},
{(const void*)w7376, "ready.js:18 step"},
{(const void*)w7391, "noise.js:2 ease"},
{(const void*)w7408, "roadshape.js:71 soilOf"},
{(const void*)w7433, "motion.js:97 trailOf"},
{(const void*)w7481, "peoples.js:42 pickOf"},
{(const void*)w7494, "built.js:21 function"},
{(const void*)w7513, "trains.js:8 n"},
{(const void*)w7604, "water.js:81 wet"},
{(const void*)w7657, "germanyview.js:92 function"},
{(const void*)w7667, "germanyview.js:130 dykewalk"},
{(const void*)w7801, "pumproofs.js:56 edged"},
{(const void*)w7833, "germanystation.js:57 shop"},
{(const void*)w7949, "alpsview.js:140 bees"},
{(const void*)w7968, "alpsview.js:159 postbox"},
{(const void*)w8038, "germanysights.js:110 sailboats"},
{(const void*)w8131, "germanyland.js:109 function"},
{(const void*)w8165, "germanyregions.js:7 autumn"},
{(const void*)w8264, "europe.js:29 species"},
{(const void*)w8330, "loads.js:34 function"},
{(const void*)w8508, "roadcars.js:176 pick2"},
{(const void*)w8517, "roadhorn.js:17 wait"},
{(const void*)w8569, "roadfast.js:49 function"},
{(const void*)w8573, "roadfast.js:54 run"},
{(const void*)w8658, "roadroom.js:10 slide"},
{(const void*)f8692, "roadroom.js:67 at15"},
{(const void*)w8723, "roadhand.js:69 nerve"},
{(const void*)w8732, "roadhand.js:95 way_"},
{(const void*)w8758, "roadcount.js:11 often"},
{(const void*)w8863, "figure.js:35 engine"},
{(const void*)w8873, "figure.js:46 sittalk"},
{(const void*)w9014, "roadbeasts.js:28 ready2"},
{(const void*)w9017, "roadbeasts.js:31 function"},
{(const void*)w9028, "nature.js:16 colour"},
{(const void*)w9215, "roadstop.js:125 park"},
{(const void*)w9230, "roadstop.js:136 function"},
{(const void*)w9284, "stationlocal.js:30 oddPet"},
{(const void*)w9317, "stationrest.js:37 ends"},
{(const void*)w9319, "stationmoonrest.js:7 function"},
{(const void*)w9434, "stationlife.js:31 function"},
{(const void*)w9601, "stationlife.js:248 disc"},
{(const void*)w9628, "stationlife.js:263 case"},
{(const void*)w9629, "stationlife.js:263 box"},
{(const void*)w9808, "roadage.js:53 things"},
{(const void*)w9811, "roadage.js:53 function"},
{(const void*)w9839, "roadage.js:85 marks"},
{(const void*)w9884, "roadage.js:146 function"},
{(const void*)f9916, "cloudpaint.js:10 q2"},
{(const void*)w9966, "cloudpaint.js:173 function"},
{(const void*)w10081, "wild.js:45 fly"},
{(const void*)w10118, "wild.js:98 snowman"},
{(const void*)w10168, "weatherview.js:67 glass"},
{(const void*)f10202, "weatherview.js:152 wide4"},
{(const void*)w10313, "shopthings.js:136 pan"},
{(const void*)w10366, "shopwrecks.js:107 state"},
{(const void*)w10411, "roadpaint.js:9 band2"},
{(const void*)w10426, "light.js:16 s8"},
{(const void*)w10455, "light.js:187 get"},
{(const void*)w10562, "alpssights.js:29 villa"},
{(const void*)w10617, "alpsvillage.js:6 at4"},
{(const void*)f10623, "alpsvillage.js:12 h4"}, {(const void*)w10623, "alpsvillage.js:12 h4"},
{(const void*)w10690, "alpsland.js:27 function"},
{(const void*)w10691, "alpsland.js:29 share"},
{(const void*)w10846, "nevadaview.js:16 disc"},
{(const void*)w11109, "nevadathird.js:4 day5"},
{(const void*)w11133, "nevadasights.js:12 rooted"},
{(const void*)w11266, "nevadasights.js:159 function"},
{(const void*)w11334, "nevadalittles.js:83 conjurer"},
{(const void*)w11371, "nevadalittles.js:127 roadcyclists"},
{(const void*)w11380, "nevadalittles.js:134 function"},
{(const void*)w11495, "nevada.js:7 plain2"},
{(const void*)w11577, "africahouses.js:34 smoke2"},
{(const void*)w11652, "africalittles.js:65 function"},
{(const void*)w11841, "africamarket.js:21 function"},
{(const void*)w11874, "africamarket.js:46 function"},
{(const void*)w11881, "africamarket.js:70 S_wood"},
{(const void*)w11894, "asiaview.js:11 pen5"},
{(const void*)w11984, "asiaview.js:238 kilns"},
{(const void*)w12016, "asiaview.js:299 ledboards"},
{(const void*)w12042, "asiaview.js:343 ricedry"},
{(const void*)w12051, "asiaview.js:357 fallen"},
{(const void*)w12095, "asiaplaces.js:29 plain3"},
{(const void*)w12146, "asiaplaces.js:199 function"},
{(const void*)w12179, "asiaplaces.js:241 function"},
{(const void*)w12192, "asiaplaces.js:260 S8"},
{(const void*)w12196, "africaplaces.js:7 flip"},
{(const void*)w12204, "africaplaces.js:19 cape"},
{(const void*)w12393, "asiabazaar.js:14 soup"},
{(const void*)w12459, "asia.js:5 night5"},
{(const void*)w12495, "asia.js:78 ground"},
{(const void*)w12579, "floridaview.js:169 villa"},
{(const void*)w12626, "floridaview.js:229 volley"},
{(const void*)w12693, "floridaview.js:300 lev_"},
{(const void*)w12860, "floridaplaces.js:268 paddleboards"},
{(const void*)w12870, "floridaplaces.js:278 function"},
{(const void*)w12911, "floridacity.js:44 function"},
{(const void*)w13019, "moonplace.js:33 soundAt"},
{(const void*)w13097, "moontown.js:36 campus"},
{(const void*)w13121, "moontown.js:61 ramp"},
{(const void*)w13158, "moontown.js:105 basket"},
{(const void*)w13197, "mooncity.js:16 b"},
{(const void*)w13210, "mooncity.js:88 BENCH"},
{(const void*)w13227, "mooncity.js:127 ground"},
{(const void*)w13228, "mooncity.js:127 a"},
{(const void*)w13241, "mooncity.js:241 roof"},
{(const void*)w13259, "moonlockview.js:9 lit5"},
{(const void*)w13270, "moonlockview.js:20 vents"},
{(const void*)w13356, "moonstation.js:70 room"},
{(const void*)w13372, "moonrest.js:48 function"},
{(const void*)w13378, "dreamview.js:15 function"},
{(const void*)w13464, "japankit.js:10 function"},
{(const void*)w13586, "japantokyo.js:154 function"},
{(const void*)w13651, "japanplaces.js:36 dam"},
{(const void*)w13690, "japanplaces.js:74 function"},
{(const void*)w13903, "japan.js:28 valley3"},
{(const void*)w13918, "japan.js:80 species"},
{(const void*)w13923, "japan.js:91 function"},
{(const void*)w14040, "earth.js:51 S_2"},
{(const void*)w14087, "roofs.js:71 function"},
{(const void*)f14090, "roofs.js:74 g"},
{(const void*)w14108, "roofs.js:142 hasWord"},
{(const void*)w14127, "rails.js:19 function"},
{(const void*)w14147, "rails.js:57 draw"},
{(const void*)f14230, "sites.js:76 P16"},
{(const void*)w14287, "sites.js:146 function"},
{(const void*)w14324, "sites.js:228 function"},
{(const void*)w14355, "alive.js:10 list"},
{(const void*)w14426, "moon.js:19 share7"},
{(const void*)f14507, "moon.js:97 V5"},
{(const void*)w14572, "moon.js:152 tube"},
{(const void*)w14638, "moon.js:167 function"},
{(const void*)w14728, "form3.js:105 function"},
{(const void*)w14777, "lineup.js:30 hold"},
{(const void*)w14790, "loose.js:27 wallAt"},
{(const void*)w14877, "scene.js:57 zOf"},
{(const void*)f14968, "scene.js:196 keep4"},
{(const void*)w15110, "scene.js:339 function"},
{(const void*)w15150, "scene.js:391 stand"},
{(const void*)w15263, "skin.js:6 function"},
{(const void*)w15267, "solid.js:4 function"},
{(const void*)w15275, "solid.js:158 turnOf2"},
{(const void*)w15353, "traffic.js:171 function"},
{(const void*)w15371, "traffic.js:214 first"},
{(const void*)w15537, "traffic.js:499 first"},
{(const void*)w15660, "eight.js:3 n2"},
{(const void*)w15668, "eight.js:13 function"},
{(const void*)w15765, "young.js:28 stalks"},
{(const void*)w15901, "street.js:392 front"},
{(const void*)w15953, "icons.js:200 front"},
{(const void*)w16085, "cars2.js:203 draw"},
{(const void*)w16185, "hoods.js:81 draw"},
{(const void*)w16227, "out.js:17 weld"},
{(const void*)w16315, "mirror.js:16 function"},
{(const void*)w16326, "mirror.js:26 step"},
{(const void*)w16480, "others.js:50 rested"},
{(const void*)w16511, "rear.js:6 slim3"},
{(const void*)w16554, "view.js:25 spot"},
{(const void*)w16556, "view.js:27 function"},
{(const void*)w16563, "view.js:51 function"},
{(const void*)w16597, "view.js:85 function"},
{(const void*)f16631, "view.js:163 of3"},
{(const void*)w16699, "young.js:9 door"},
{(const void*)w16715, "street.js:29 door"},
{(const void*)w16765, "cars3.js:38 door"},
{(const void*)w16859, "heat.js:4 noise3"},
{(const void*)w16862, "heat.js:8 constructor"},
{(const void*)w17097, "crash.js:122 function"},
{(const void*)w17126, "ride.js:51 function"},
{(const void*)w17303, "crowd.js:24 db"},
{(const void*)w17349, "crowd.js:214 function"},
{(const void*)w17372, "crowd.js:249 drop"},
{(const void*)w17455, "surroundlife.js:52 function"},
{(const void*)w17553, "surroundlife.js:156 function"},
{(const void*)w17594, "surroundlife.js:199 function"},
{(const void*)w17623, "surroundlife.js:210 function"},
{(const void*)w17669, "surround.js:66 function"},
{(const void*)w17788, "surround.js:186 at"},
{(const void*)w17859, "surround.js:293 function"},
{(const void*)w17861, "station.js:9 db2"},
{(const void*)w17884, "station.js:70 call"},
{(const void*)w17933, "station.js:155 function"},
{(const void*)f17966, "station.js:225 rnd5"},
{(const void*)w18144, "stage.js:82 room"},
{(const void*)w18179, "stage.js:164 clock"},
{(const void*)w18322, "roaddock.js:26 function"},
{(const void*)w18359, "tour.js:24 goTo"},
{(const void*)w18375, "tour.js:51 watch"},
{(const void*)w18548, "hello.js:54 read"},
{(const void*)w18581, "pad.js:32 function"},
{(const void*)w18617, "rumble.js:41 function"},
{(const void*)w18748, "story.js:252 only"},
{(const void*)w18763, "story.js:272 none"},
{(const void*)w18821, "story.js:366 tease"},
{(const void*)w19071, "career.js:410 function"},
{(const void*)w19257, "career.js:625 trial"},
{(const void*)w19307, "career.js:706 lent"},
{(const void*)w19313, "career.js:780 clampDial"},
{(const void*)w19523, "careerrun.js:38 function"},
{(const void*)w19609, "shoprudy.js:71 function"},
{(const void*)w19744, "shopollie.js:7 rng3"},
{(const void*)f19790, "shopollie.js:102 hand7"},
{(const void*)w19934, "shopdrive.js:1 still"},
{(const void*)w19959, "shopdrive.js:62 function"},
{(const void*)w19994, "shophome.js:28 function"},
{(const void*)w20055, "shophome.js:102 weeks2"},
{(const void*)w20066, "shophome.js:128 door3"},
{(const void*)w20297, "shoplife.js:21 function"},
{(const void*)w20339, "shoplife.js:34 function"},
{(const void*)w20397, "shoplife.js:55 function"},
{(const void*)w20468, "shopsound.js:36 tune"},
{(const void*)w20475, "shopsound.js:45 play"},
{(const void*)w20610, "shopview.js:21 shows"},
{(const void*)w20917, "firstevening.js:142 plant"},
{(const void*)w20971, "firstevening.js:189 function"},
{(const void*)w20978, "tin.js:14 heapOf"},
{(const void*)w20998, "tin.js:54 sheets"},
{(const void*)w21104, "weekcard.js:47 counter"},
{(const void*)w21303, "weekcard.js:201 count"},
{(const void*)w21416, "storyart.js:94 function"},
{(const void*)w21417, "storyart.js:95 tapetwo"},
{(const void*)w21423, "storyart.js:99 live"},
{(const void*)w21555, "storyart.js:171 function"},
{(const void*)w21579, "storyart.js:181 function"},
{(const void*)w21677, "storyart.js:214 live"},
{(const void*)w21692, "storyart.js:219 function"},
{(const void*)w21754, "storyview.js:32 who"},
{(const void*)w21783, "careerview.js:12 function"},
{(const void*)w21790, "careerview.js:63 sum4"},
{(const void*)w21799, "careerview.js:71 count"},
{(const void*)w21861, "careerview.js:147 words"},
{(const void*)w21887, "careerview.js:180 function"},
{(const void*)w21915, "careerview.js:201 function"},
{(const void*)w21917, "careerview.js:203 function"},
{(const void*)w22068, "main.js:211 function"},
{(const void*)w22069, "main.js:219 nosOn"},
{(const void*)w22147, "main.js:291 noBack"},
{(const void*)w22193, "main.js:326 togAbs"},
{(const void*)w22227, "main.js:369 unfold"},
{(const void*)w22231, "main.js:373 function"},
{(const void*)w22233, "main.js:374 function"},
{(const void*)w22301, "main.js:421 onScreen"},
{(const void*)w22309, "main.js:426 function"},
{(const void*)w22318, "main.js:435 function"},
{(const void*)w22328, "main.js:444 only"},
{(const void*)w22441, "main.js:540 inMenu"},
{(const void*)w22505, "main.js:559 function"},
{(const void*)w22519, "main.js:601 wake4"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
