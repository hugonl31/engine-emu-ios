#include "game.hpp"
// quad2 10788
Value f68(Value n3_9169, Value l_9170, Value nn_9171, double how_9172, double m3_9173, Value put7_9151, Value uv_9158) { if (missing(how_9172)) how_9172 = 0.0; if (missing(m3_9173)) m3_9173 = 0.0; 
Value U2_9174 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})});
for (Walk t825(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t825.next();) { Value i_9175 = t825.now();
(void)({ const Value t826[] = {element(l_9170, i_9175), ({ Arr* t827 = array(2); t827->push(n3_9169); spread(t827, element(U2_9174, i_9175)); const Value t827r = call(uv_9158, undefined, t827->a, uint32_t(t827->n)); keep(t827); t827r; }), Value(how_9172), Value(m3_9173), (truthy(lengthOf(element(nn_9171, 0.0), SITE(400))) ? element(nn_9171, (less(i_9175, Value(1.0), 1) ? 1.0 : 0.0)) : nn_9171)}; call(put7_9151, undefined, t826, uint32_t(5)); });
}
return undefined;
}
// podend 15648
Value f144(Value P15_9606) { Globals& G = *now_; 
Value d_9607 = ({ const Value t1920[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan_447, undefined, t1920, uint32_t(7)); });
(void)({ const Value t1921[] = {P15_9606, d_9607, Value(84.0), Value(190.0), Value(2.8)}; call(G.one_488, undefined, t1921, uint32_t(5)); });
(void)({ const Value t1922 = P15_9606; ({ const Value t1923[] = {TX(166), Value(1.6), TX(70), Value(0.9)}; invoke(t1922, NM(117), SITE(864), t1923, uint32_t(4)); }); });
(void)({ const Value t1924 = P15_9606; ({ const Value t1925[] = {({ const Value t1926[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx3_445, undefined, t1926, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t1924, NM(116), SITE(865), t1925, uint32_t(3)); }); });
(void)({ const Value t1927 = P15_9606; ({ const Value t1928[] = {({ const Value t1929[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx3_445, undefined, t1929, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t1927, NM(116), SITE(866), t1928, uint32_t(3)); }); });
return undefined;
}
// at19 16239
Value f150(double i_9632, Value shut3_9626, Value p_9625, Value n3_9627) { 
return (truthy(shut3_9626) ? element(p_9625, Jmod(num(add(Value(i_9632), n3_9627)), num(n3_9627))) : element(p_9625, i_9632));
}
// function 25244
Value w359(const Call& c) { (void)c;   const Value g_11170 = c.fn->held_()[0]; const Value L5_11169 = c.fn->held_()[1]; const Value tone3_10796 = c.fn->held_()[2];  Value c2_11171 = c[0]; Value n3_11172 = c[1]; 
return ({ const Value t5703 = g_11170; ({ const Value t5704[] = {Value((num(n3_11172) / (num(lengthOf(L5_11169, SITE(3439))) - 1.0))), ({ const Value t5705[] = {c2_11171}; call(tone3_10796, undefined, t5705, uint32_t(1)); })}; invoke(t5703, NM(45), SITE(3440), t5704, uint32_t(2)); }); });
}
// glows 37786
Value f388(Value q2_11361, Value soft9_11350) { 
Value f4_11362 = get(q2_11361, NM(27), SITE(3556));
return ({ const bool t5878 = (!equal(Value(kindOf(f4_11362)), TX(495)) && !!truthy(f4_11362)); !t5878 ? Value(t5878) : ({ const Value t5877 = get(f4_11362, NM(470), SITE(3557)); truthy(t5877) ? t5877 : ({ const Value t5875 = soft9_11350; ({ const Value t5876[] = {f4_11362}; invoke(t5875, NM(84), SITE(3558), t5876, uint32_t(1)); }); }); }); });
}
Value w388(const Call& c) { (void)c; const Value soft9_11350 = c.fn->held_()[0]; return Value(f388(c[0], soft9_11350)); }
// go4 37818
Value f394(Value c2_11392, Value x_11393, Value y_11394, Value r4_11395, Box* cur_11379, Box* subs_11378, Box* M7_11377) { Globals& G = *now_; 
if (!truthy(cur_11379->v)) {
{
(void)({ const Value t5911 = subs_11378->v; ({ const Value t5912[] = {(cur_11379->v = Value(array()))}; invoke(t5911, NM(2), SITE(3578), t5912, uint32_t(1)); }); });
}
}
if (truthy(r4_11395)) {
(void)({ const double t5913 = 1.0; set(cur_11379->v, NM(15), Value(t5913), SITE(3579)); t5913; });
}
if (({ Value t5914 = lengthOf(cur_11379->v, SITE(3580)); less(t5914, Value(G.MOST3_1004), 0); })) {
(void)({ const Value t5915 = cur_11379->v; ({ const Value t5916[] = {f393(c2_11392, x_11393, y_11394, M7_11377)}; invoke(t5915, NM(2), SITE(3581), t5916, uint32_t(1)); }); });
} else {
(void)({ const double t5917 = 1.0; set(cur_11379->v, NM(474), Value(t5917), SITE(3582)); t5917; });
}
return undefined;
}
// Y 38079
double f421(Value b_11549, double y_11537, double m3_11534) { 
return (y_11537 - (num(b_11549) * m3_11534));
}
Value w421(const Call& c) { (void)c; const double y_11537 = num(c.fn->held_()[0]); const double m3_11534 = num(c.fn->held_()[1]); return Value(f421(c[0], y_11537, m3_11534)); }
// function 45703
Value w603(const Call& c) { Globals& G = *now_; (void)c;   const double here3_13086 = num(c.fn->held_()[0]); const double w_13081 = num(c.fn->held_()[1]);  Value q2_13090 = c[0]; 
return ({ const Value t9392 = ({ const bool t9389 = equal(get(q2_13090, NM(83), SITE(5740)), TX(587)); !t9389 ? Value(t9389) : ({ Value t9388 = G.ROOM4_1175; element(t9388, get(q2_13090, NM(603), SITE(5741))); }); }); !truthy(t9392) ? t9392 : Value(({ double t9391 = std::fabs(((here3_13086 + (w_13081 / 2.0)) - num(get(q2_13090, NM(103), SITE(5742))))); less(Value(t9391), add(({ Value t9390 = G.ROOM4_1175; element(t9390, get(q2_13090, NM(603), SITE(5743))); }), Value((w_13081 / 2.0))), 0); })); });
}
// put7 48105
Value f746(Value s2_13722, Value p_13723, Value q2_13724, Value r4_13719) { Globals& G = *now_; 
Value A3_13725 = element(G.SHAPES_292, p_13723); Value B14_13726 = element(G.SHAPES_292, q2_13724);
if (({ Value t10499 = get(A3_13725, NM(126), SITE(6507)); !equal(t10499, get(B14_13726, NM(126), SITE(6508))); })) {
(void)({ const Value t10500 = r4_13719; ({ const Value t10501[] = {made(SHAPE(112), {Value((num(s2_13722) - num(({ const Value t10502[] = {p_13723, q2_13724}; call(G.taper_310, undefined, t10502, uint32_t(2)); })))), Value(1.0), get(A3_13725, NM(126), SITE(6509)), get(B14_13726, NM(126), SITE(6510))})}; invoke(t10500, NM(2), SITE(6511), t10501, uint32_t(1)); }); });
}
if (({ Value t10503 = get(A3_13725, NM(302), SITE(6512)); !equal(t10503, get(B14_13726, NM(302), SITE(6513))); })) {
(void)({ const Value t10504 = r4_13719; ({ const Value t10505[] = {made(SHAPE(112), {add(s2_13722, ({ const Value t10506[] = {p_13723, q2_13724}; call(G.taper_310, undefined, t10506, uint32_t(2)); })), Value((-1.0)), get(B14_13726, NM(302), SITE(6514)), get(A3_13725, NM(302), SITE(6515))})}; invoke(t10504, NM(2), SITE(6516), t10505, uint32_t(1)); }); });
}
return undefined;
}
// postsIn 48409
Value f789(Value w_13928, double k_13929) { Globals& G = *now_; 
Value m3_13930 = ({ const Value t10679 = w_13928; Value t10678 = get(t10679, NM(763), SITE(6632)); if (!truthy(t10678)) { t10678 = construct(global(NM(653), SITE(6634)), nullptr, uint32_t(0)); set(t10679, NM(763), t10678, SITE(6633)); } t10678; });
Value l_13931 = ({ const Value t10680 = m3_13930; ({ const Value t10681[] = {Value(k_13929)}; invoke(t10680, NM(75), SITE(6635), t10681, uint32_t(1)); }); });
if (truthy(l_13931)) {
return l_13931;
}
if (less(get(m3_13930, NM(111), SITE(6636)), Value(900.0), 1)) {
(void)({ const Value t10682 = m3_13930; invoke(t10682, NM(478), SITE(6637), nullptr, uint32_t(0)); });
}
(void)(l_13931 = Value(array()));
{ Value a2_13932 = Value(0.0);
for (; less(a2_13932, Value(100.0), 0); ) {
{
Value X_13933 = add(Value((k_13929 * 100.0)), a2_13932); Value kind3_13934 = ({ const Value t10684[] = {w_13928, add(X_13933, Value(5.0))}; call(G.postKind_1443, undefined, t10684, uint32_t(2)); }); Value e_13935 = (equal(kind3_13934, TX(305)) ? Value(0.0) : f786(w_13928, add(X_13933, Value(5.0)), kind3_13934));
if (!truthy(e_13935)) {
{
(void)(a2_13932 = add(a2_13932, Value(10.0)));
continue;
}
}
Value at19_13936 = add(X_13933, Value((Jmin(num(e_13935), 50.0) / 2.0)));
(void)(a2_13932 = add(a2_13932, e_13935));
if ((less(at19_13936, Value(((k_13929 * 100.0) + 100.0)), 3) || ((equal(kind3_13934, TX(25)) && !truthy(get(({ Value t10687 = get(get(w_13928, NM(104), SITE(6638)), NM(649), SITE(6639)); element(t10687, element(({ const Value t10685 = w_13928; ({ const Value t10686[] = {at19_13936}; invoke(t10685, NM(658), SITE(6640), t10686, uint32_t(1)); }); }), 0.0)); }), NM(674), SITE(6641)))) && less(({ const Value t10688[] = {get(w_13928, NM(516), SITE(6642)), Value(623.0), Value((num(at19_13936) / 260.0))}; call(G.noise_269, undefined, t10688, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (equal(kind3_13934, TX(626))) {
(void)({ const Value t10689 = l_13931; ({ const Value t10690[] = {made(SHAPE(118), {at19_13936, kind3_13934, Value((less(get(({ const Value t10691 = w_13928; ({ const Value t10692[] = {at19_13936, Value(12.0)}; invoke(t10691, NM(81), SITE(6643), t10692, uint32_t(2)); }); }), NM(722), SITE(6644)), Value(0.0), 1) ? (-1.0) : 1.0)), Value(true)})}; invoke(t10689, NM(2), SITE(6645), t10690, uint32_t(1)); }); });
} else {
(void)({ const Value t10693 = l_13931; ({ const Value t10694[] = {made(SHAPE(118), {at19_13936, kind3_13934, Value(0.0), Value(false)})}; invoke(t10693, NM(2), SITE(6646), t10694, uint32_t(1)); }); });
}
}
} }
if (truthy(get(w_13928, NM(654), SITE(6647)))) {
{
Value own9_13937 = l_13931;
(void)(l_13931 = ({ const Value t10695 = own9_13937; ({ const Value t10696[] = {Value(function(w790, "", 1, {}, 2))}; invoke(t10695, NM(70), SITE(6648), t10696, uint32_t(1)); }); }));
Value n3_13938 = lengthOf(l_13931, SITE(6649)); Value b_13939 = Value(array());
(void)({ const Value t10697[] = {w_13928, Value(k_13929), b_13939}; call(G.boards3_1448, undefined, t10697, uint32_t(3)); });
{ double i_13941 = 0.0;
for (; less(Value(i_13941), n3_13938, 0); (i_13941 = (i_13941 + 1.0))) {
{
Value q2_13942 = f787(w_13928, get(({ Value t10699 = l_13931; element(t10699, i_13941); }), NM(481), SITE(6650))); Value kind3_13943 = get(({ Value t10700 = l_13931; element(t10700, i_13941); }), NM(83), SITE(6651));
if (truthy(({ const Value t10702 = ({ const Value t10701 = q2_13942; !truthy(t10701) ? t10701 : Value(less(get(q2_13942, NM(61), SITE(6652)), Value(400.0), 0)); }); !truthy(t10702) ? t10702 : Value(!equal(kind3_13943, TX(25))); }))) {
{
Value e_13944 = (less(Value((i_13941 + 1.0)), n3_13938, 0) ? get(({ Value t10703 = l_13931; element(t10703, (i_13941 + 1.0)); }), NM(481), SITE(6653)) : Value(((k_13929 * 100.0) + 100.0))); double g_13945 = (less(get(q2_13942, NM(61), SITE(6654)), Value(200.0), 0) ? 12.0 : 20.0); double d_13946 = ({ double t10706 = (num(e_13944) - num(get(({ Value t10704 = l_13931; element(t10704, i_13941); }), NM(481), SITE(6655)))); (t10706 / Jmax(1.0, Jround(((num(e_13944) - num(get(({ Value t10705 = l_13931; element(t10705, i_13941); }), NM(481), SITE(6656)))) / g_13945)))); });
{ Value X_13947 = add(get(({ Value t10708 = l_13931; element(t10708, i_13941); }), NM(481), SITE(6657)), Value(d_13946));
for (; ({ Value t10709 = X_13947; less(t10709, Value((num(e_13944) - 1.0)), 0); }); (void)(X_13947 = add(X_13947, Value(d_13946)))) {
(void)({ const Value t10710 = l_13931; ({ const Value t10711[] = {made(SHAPE(118), {X_13947, kind3_13943, Value(0.0), Value(false)})}; invoke(t10710, NM(2), SITE(6658), t10711, uint32_t(1)); }); });
} }
}
}
}
} }
(void)(l_13931 = ({ Arr* t10712 = array(2); spread(t10712, ({ const Value t10713 = l_13931; ({ const Value t10714[] = {Value(function(w791, "", 1, {b_13939}, 2))}; invoke(t10713, NM(206), SITE(6659), t10714, uint32_t(1)); }); })); spread(t10712, b_13939); Value{t10712}; }));
}
}
(void)({ const Value t10715 = m3_13930; ({ const Value t10716[] = {Value(k_13929), l_13931}; invoke(t10715, NM(76), SITE(6660), t10716, uint32_t(2)); }); });
return l_13931;
}
// icon 50038
Value f850(Value c2_14349, Value name_14350, Value x_14351, double y_14352, Value col_14353, Value back6_14354) { Globals& G = *now_; 
(void)({ const Value t11314 = c2_14349; invoke(t11314, NM(35), SITE(7121), nullptr, uint32_t(0)); });
(void)({ const Value t11315 = c2_14349; ({ const Value t11316[] = {x_14351, Value(y_14352)}; invoke(t11315, NM(187), SITE(7122), t11316, uint32_t(2)); }); });
if (equal(name_14350, TX(658))) {
{
(void)({ const Value t11317 = col_14353; set(c2_14349, NM(27), t11317, SITE(7123)); t11317; });
(void)({ const Value t11318 = TX(11); set(c2_14349, NM(31), t11318, SITE(7124)); t11318; });
(void)({ const Value t11319 = c2_14349; ({ const Value t11320[] = {TX(659), Value(0.0), Value((-1.0))}; invoke(t11319, NM(33), SITE(7125), t11320, uint32_t(3)); }); });
(void)({ const Value t11321 = c2_14349; invoke(t11321, NM(40), SITE(7126), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_14355 = element(G.ICON_1584, name_14350);
(void)({ const Value t11323 = ({ const Value t11322 = col_14353; set(c2_14349, NM(289), t11322, SITE(7127)); t11322; }); set(c2_14349, NM(27), t11323, SITE(7128)); t11323; });
(void)({ const double t11324 = 1.2; set(c2_14349, NM(290), Value(t11324), SITE(7129)); t11324; });
(void)({ const Value t11326 = ({ const Value t11325 = TX(225); set(c2_14349, NM(325), t11325, SITE(7130)); t11325; }); set(c2_14349, NM(303), t11326, SITE(7131)); t11326; });
if (truthy(get(I2_14355, NM(116), SITE(7132)))) {
{
(void)({ const Value t11328 = ({ const Value t11327[] = {get(I2_14355, NM(116), SITE(7133))}; call(G.say_1582, undefined, t11327, uint32_t(1)); }); ({ const Value t11329[] = {c2_14349}; call(t11328, undefined, t11329, uint32_t(1)); }); });
(void)({ const Value t11330 = c2_14349; invoke(t11330, NM(204), SITE(7134), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_14355, NM(171), SITE(7135)))) {
for (Walk t11331(get(I2_14355, NM(171), SITE(7136))); t11331.next();) { const Value t11332 = listOf(t11331.now()); Value a2_14356 = element(t11332, 0.0); Value b_14357 = element(t11332, 1.0); Value r4_14358 = element(t11332, 2.0);
{
(void)({ const Value t11333 = c2_14349; invoke(t11333, NM(119), SITE(7137), nullptr, uint32_t(0)); });
(void)({ const Value t11334 = c2_14349; ({ const Value t11335[] = {a2_14356, b_14357, r4_14358, Value(0.0), Value(7.0)}; invoke(t11334, NM(275), SITE(7138), t11335, uint32_t(5)); }); });
(void)({ const Value t11336 = c2_14349; invoke(t11336, NM(204), SITE(7139), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_14355, NM(61), SITE(7140)))) {
for (Walk t11337(get(I2_14355, NM(61), SITE(7141))); t11337.next();) { const Value t11338 = listOf(t11337.now()); Value a2_14359 = element(t11338, 0.0); Value b_14360 = element(t11338, 1.0); Value r4_14361 = element(t11338, 2.0);
{
(void)({ const Value t11339 = c2_14349; invoke(t11339, NM(119), SITE(7142), nullptr, uint32_t(0)); });
(void)({ const Value t11340 = c2_14349; ({ const Value t11341[] = {a2_14359, b_14360, r4_14361, Value(0.0), Value(7.0)}; invoke(t11340, NM(275), SITE(7143), t11341, uint32_t(5)); }); });
(void)({ const Value t11342 = c2_14349; invoke(t11342, NM(291), SITE(7144), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_14355, NM(140), SITE(7145)))) {
{
(void)({ const Value t11343 = back6_14354; set(c2_14349, NM(27), t11343, SITE(7146)); t11343; });
(void)({ const Value t11345 = ({ const Value t11344[] = {get(I2_14355, NM(140), SITE(7147))}; call(G.say_1582, undefined, t11344, uint32_t(1)); }); ({ const Value t11346[] = {c2_14349}; call(t11345, undefined, t11346, uint32_t(1)); }); });
(void)({ const Value t11347 = c2_14349; invoke(t11347, NM(204), SITE(7148), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_14355, NM(117), SITE(7149)))) {
{
(void)({ const Value t11349 = ({ const Value t11348[] = {get(I2_14355, NM(117), SITE(7150))}; call(G.say_1582, undefined, t11348, uint32_t(1)); }); ({ const Value t11350[] = {c2_14349}; call(t11349, undefined, t11350, uint32_t(1)); }); });
(void)({ const Value t11351 = c2_14349; invoke(t11351, NM(291), SITE(7151), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11352 = c2_14349; invoke(t11352, NM(40), SITE(7152), nullptr, uint32_t(0)); });
return undefined;
}
// f3 53059
double f928(double s2_15077, Value q2_15070, Value p_15069) { 
return ({ Value t12962 = ({ Value t12959 = get(q2_15070, NM(8), SITE(8450)); add(t12959, Value(({ double t12958 = std::tan(num(get(q2_15070, NM(60), SITE(8451)))); (t12958 * (s2_15077 - num(get(q2_15070, NM(103), SITE(8452))))); }))); }); (num(t12962) - num(({ Value t12961 = get(p_15069, NM(8), SITE(8453)); add(t12961, Value(({ double t12960 = std::tan(num(get(p_15069, NM(60), SITE(8454)))); (t12960 * (s2_15077 - num(get(p_15069, NM(103), SITE(8455))))); }))); }))); });
}
// massif 56508
Value f935(Value K2_15135, double n3_15136, Value z_15137, Value row9_15138, double i0_15139, double N8_15140, Value x02_15141, double SP_15142, Value Y_15143, Value bot_15144) { Globals& G = *now_; 
const Value t13091 = K2_15135; needObject(t13091); Value c2_15145 = get(t13091, NM(186), SITE(8526)); Value css12_15146 = get(t13091, NM(479), SITE(8527)); Value mixc18_15147 = get(t13091, NM(480), SITE(8528)); Value L5_15148 = get(t13091, NM(207), SITE(8529)); Value world_15149 = get(t13091, NM(515), SITE(8530)); Value M7_15150 = get(get(world_15149, NM(104), SITE(8531)), NM(870), SITE(8532)); Value R6_15151 = get(row9_15138, NM(329), SITE(8533)); double g_15152 = ({ double t13093 = ({ Value t13092 = get(R6_15151, NM(127), SITE(8534)); (num(t13092) * num(get(K2_15135, NM(116), SITE(8535)))); }); (t13093 / num(add(z_15137, get(K2_15135, NM(517), SITE(8536))))); }); Value sd_15153 = get(world_15149, NM(516), SITE(8537)); Value air_15156 = ({ const Value t13094[] = {Value(({ double t13102 = (num(({ const Value t13095 = K2_15135; ({ const Value t13096[] = {Value(({ double t13099 = (num(z_15137) * num(({ const Value t13097 = get(M7_15150, NM(478), SITE(8538)); truthy(t13097) ? t13097 : Value(0.5); }))); (t13099 * (1.0 - (0.55 * num(({ const Value t13098[] = {get(get(K2_15135, NM(504), SITE(8539)), NM(42), SITE(8540)), Value(1100.0), Value(2100.0)}; call(G.ease_267, undefined, t13098, uint32_t(3)); }))))); }))}; invoke(t13095, NM(519), SITE(8541), t13096, uint32_t(1)); }); })) * 0.9); (t13102 + ({ double t13101 = (0.08 + (0.1 * num(get(L5_15148, NM(502), SITE(8542))))); (t13101 * num(({ const Value t13100[] = {z_15137, Value(1000.0), Value(20000.0)}; call(G.ease_267, undefined, t13100, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t13094, uint32_t(1)); });
Value snow2_15159 = get(K2_15135, NM(486), SITE(8543)); double cap5_15160 = Jmin(num(snow2_15159), num(({ const Value t13103 = get(get(world_15149, NM(104), SITE(8544)), NM(874), SITE(8545)); truthy(t13103) ? t13103 : Value(9000000000.0); }))); Value rockc_15161 = (truthy(get(M7_15150, NM(566), SITE(8548))) ? ({ const Value t13104 = M7_15150; ({ const Value t13105[] = {({ const Value t13106[] = {sd_15153, Value(1300.0), Value(std::floor((num(get(K2_15135, NM(103), SITE(8546))) / 30000.0)))}; call(G.hash_268, undefined, t13106, uint32_t(3)); })}; invoke(t13104, NM(566), SITE(8547), t13105, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_15162 = ({ const Value t13107[] = {({ const Value t13108[] = {get(L5_15148, NM(104), SITE(8549)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t13109 = (0.22 + (0.16 * num(get(L5_15148, NM(548), SITE(8550))))); (t13109 + (0.62 * num(get(L5_15148, NM(502), SITE(8551))))); }))}; call(mixc18_15147, undefined, t13108, uint32_t(3)); }), get(L5_15148, NM(57), SITE(8552)), Value((num(air_15156) * 0.8))}; call(mixc18_15147, undefined, t13107, uint32_t(3)); }); double low9_15163 = (num(get(get(get(K2_15135, NM(544), SITE(8553)), NM(501), SITE(8554)), NM(547), SITE(8555))) / 0.01745); double glow4_15164 = ({ Value t13119 = get(L5_15148, NM(875), SITE(8556)); (num(t13119) * num(({ const Value t13110[] = {Value(0.64), Value(1.0), ({ const Value t13111[] = {Value(std::fabs(({ double t13118 = std::sin((({ Value t13114 = get(get(get(K2_15135, NM(544), SITE(8557)), NM(501), SITE(8558)), NM(550), SITE(8559)); (num(t13114) - num(({ const Value t13112 = world_15149; ({ const Value t13113[] = {get(K2_15135, NM(103), SITE(8560))}; invoke(t13112, NM(669), SITE(8561), t13113, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t13118, std::cos((({ Value t13117 = get(get(get(K2_15135, NM(544), SITE(8562)), NM(501), SITE(8563)), NM(550), SITE(8564)); (num(t13117) - num(({ const Value t13115 = world_15149; ({ const Value t13116[] = {get(K2_15135, NM(103), SITE(8565))}; invoke(t13115, NM(669), SITE(8566), t13116, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_267, undefined, t13111, uint32_t(3)); })}; call(G.mix3_265, undefined, t13110, uint32_t(3)); }))); }); double rimG_15165 = (num(get(L5_15148, NM(875), SITE(8567))) - glow4_15164); Value fire4_15166 = get(L5_15148, NM(876), SITE(8568)); Value line10_15167 = ({ const Value t13120[] = {Value((num(get(M7_15150, NM(500), SITE(8569))) - 900.0)), add(get(R6_15151, NM(227), SITE(8570)), Value(250.0)), ({ const Value t13121[] = {Value((-low9_15163)), Value((-4.5)), Value(4.4)}; call(G.ease_267, undefined, t13121, uint32_t(3)); })}; call(G.mix3_265, undefined, t13120, uint32_t(3)); });
(void)f939(c2_15145, Y_15143, N8_15140, bot_15144, x02_15141, SP_15142);
(void)({ const Value t13123 = ({ const Value t13122[] = {f938(rockc_15161, mixc18_15147, L5_15148, air_15156)}; call(css12_15146, undefined, t13122, uint32_t(1)); }); set(c2_15145, NM(27), t13123, SITE(8571)); t13123; });
(void)({ const Value t13124 = c2_15145; invoke(t13124, NM(204), SITE(8572), nullptr, uint32_t(0)); });

if (less(snow2_15159, Value(900.0), 1)) {
{
if (!equal(get(M7_15150, NM(877), SITE(8573)), Value(false))) {
(void)({ Value t13125 = add(get(M7_15150, NM(500), SITE(8574)), Value(420.0)); f941(t13125, 190.0, 1320.0, f938(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc18_15147, L5_15148, air_15156), MISSING, bot_15144, K2_15135, c2_15145, N8_15140, i0_15139, sd_15153, n3_15136, Y_15143, SP_15142, css12_15146, g_15152, x02_15141); });
}
(void)({ Value t13127 = add(get(M7_15150, NM(500), SITE(8575)), Value(190.0)); f941(t13127, 170.0, 1350.0, f938(({ const Value t13126 = get(M7_15150, NM(878), SITE(8576)); truthy(t13126) ? t13126 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc18_15147, L5_15148, air_15156), MISSING, bot_15144, K2_15135, c2_15145, N8_15140, i0_15139, sd_15153, n3_15136, Y_15143, SP_15142, css12_15146, g_15152, x02_15141); });
}
}
if (less(get(R6_15151, NM(227), SITE(8577)), Value((cap5_15160 - 200.0)), 1)) {
{
(void)({ const Value t13128 = c2_15145; invoke(t13128, NM(119), SITE(8578), nullptr, uint32_t(0)); });
(void)({ const Value t13129 = c2_15145; ({ const Value t13130[] = {f937(0.0, x02_15141, SP_15142), element(Y_15143, 0.0)}; invoke(t13129, NM(326), SITE(8579), t13130, uint32_t(2)); }); });
{ double i_15204 = 1.0;
for (; (i_15204 < N8_15140); (i_15204 = (i_15204 + 1.0))) {
(void)({ const Value t13132 = c2_15145; ({ const Value t13133[] = {f937(i_15204, x02_15141, SP_15142), element(Y_15143, i_15204)}; invoke(t13132, NM(276), SITE(8580), t13133, uint32_t(2)); }); });
} }
bool deep4_15203 = less(snow2_15159, Value(1700.0), 0);
{ double i_15205 = (N8_15140 - 1.0);
for (; (i_15205 >= 0.0); (i_15205 = (i_15205 - 1.0))) {
{
double j_15206 = (i0_15139 + i_15205); double l_15207 = f936(Value(({ double t13137 = (cap5_15160 + (170.0 * num(({ const Value t13135[] = {sd_15153, Value((1380.0 + n3_15136)), Value((j_15206 / 5.1))}; call(G.noise_269, undefined, t13135, uint32_t(3)); })))); (t13137 + ((num(({ const Value t13136[] = {sd_15153, Value((1400.0 + n3_15136)), Value(j_15206)}; call(G.hash_268, undefined, t13136, uint32_t(3)); })) - 0.55) * (deep4_15203 ? 160.0 : 420.0))); })), K2_15135, g_15152);
(void)({ const Value t13138 = c2_15145; ({ const Value t13139[] = {f937(i_15205, x02_15141, SP_15142), Value(({ Value t13140 = element(Y_15143, i_15205); Jmax(num(t13140), (deep4_15203 ? l_15207 : Jmin(l_15207, num(add(element(Y_15143, i_15205), Value(30.0)))))); }))}; invoke(t13138, NM(276), SITE(8581), t13139, uint32_t(2)); }); });
}
} }
(void)({ const Value t13141 = c2_15145; invoke(t13141, NM(277), SITE(8582), nullptr, uint32_t(0)); });
(void)({ const Value t13148 = ({ const Value t13142[] = {({ const Value t13143[] = {({ const Value t13144[] = {white2_15162, ({ const Value t13145[] = {({ const Value t13146 = L5_15148; ({ const Value t13147[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t13146, NM(239), SITE(8583), t13147, uint32_t(1)); }); }), get(L5_15148, NM(57), SITE(8584)), air_15156}; call(mixc18_15147, undefined, t13145, uint32_t(3)); }), Value((0.5 * num(get(L5_15148, NM(879), SITE(8585)))))}; call(mixc18_15147, undefined, t13144, uint32_t(3)); }), get(L5_15148, NM(506), SITE(8586)), Value((0.2 * num(get(L5_15148, NM(879), SITE(8587)))))}; call(mixc18_15147, undefined, t13143, uint32_t(3)); }), Value(0.96)}; call(css12_15146, undefined, t13142, uint32_t(2)); }); set(c2_15145, NM(27), t13148, SITE(8588)); t13148; });
(void)({ const Value t13149 = c2_15145; invoke(t13149, NM(204), SITE(8589), nullptr, uint32_t(0)); });
if ((glow4_15164 > 0.002)) {
{
(void)({ const Value t13150 = f940(((0.8 * glow4_15164) * (1.0 - (0.45 * num(air_15156)))), undefined, fire4_15166, line10_15167, c2_15145, css12_15146, K2_15135, g_15152); set(c2_15145, NM(27), t13150, SITE(8590)); t13150; });
(void)({ const Value t13151 = c2_15145; invoke(t13151, NM(204), SITE(8591), nullptr, uint32_t(0)); });
}
}
if ((rimG_15165 > 0.01)) {
{
Value q2_15208 = ({ const Value t13152 = c2_15145; ({ const Value t13153[] = {get(get(K2_15135, NM(488), SITE(8592)), NM(7), SITE(8593)), Value(0.0), get(K2_15135, NM(526), SITE(8594)), Value(0.0)}; invoke(t13152, NM(301), SITE(8595), t13153, uint32_t(4)); }); }); Value col_15209 = ({ const Value t13154[] = {({ const Value t13155 = L5_15148; ({ const Value t13156[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t13155, NM(239), SITE(8596), t13156, uint32_t(1)); }); }), get(L5_15148, NM(57), SITE(8597)), Value((0.25 + (0.5 * num(air_15156))))}; call(mixc18_15147, undefined, t13154, uint32_t(3)); });
{ double i_15210 = 0.0;
for (; (i_15210 <= 8.0); (i_15210 = (i_15210 + 1.0))) {
{
double d2_15211 = (({ double t13161 = ({ Value t13159 = ({ const Value t13158[] = {get(get(K2_15135, NM(488), SITE(8598)), NM(7), SITE(8599)), get(K2_15135, NM(526), SITE(8600)), Value((i_15210 / 8.0))}; call(G.mix3_265, undefined, t13158, uint32_t(3)); }); (num(t13159) - num(get(K2_15135, NM(880), SITE(8601)))); }); (t13161 / ({ Value t13160 = get(K2_15135, NM(526), SITE(8602)); (num(t13160) - num(get(get(K2_15135, NM(488), SITE(8603)), NM(7), SITE(8604)))); })); }) / 0.26);
(void)({ const Value t13162 = q2_15208; ({ const Value t13163[] = {Value((i_15210 / 8.0)), ({ const Value t13164[] = {col_15209, Value((Jmin(0.62, (1.9 * rimG_15165)) * std::exp(((-d2_15211) * d2_15211))))}; call(css12_15146, undefined, t13164, uint32_t(2)); })}; invoke(t13162, NM(45), SITE(8605), t13163, uint32_t(2)); }); });
}
} }
(void)({ const Value t13165 = q2_15208; set(c2_15145, NM(27), t13165, SITE(8606)); t13165; });
(void)({ const Value t13166 = c2_15145; invoke(t13166, NM(204), SITE(8607), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow4_15164 > 0.002)) {
{
(void)f939(c2_15145, Y_15143, N8_15140, bot_15144, x02_15141, SP_15142);
(void)({ const Value t13167 = f940(((glow4_15164 * 0.27) * (1.0 - (0.5 * num(air_15156)))), undefined, fire4_15166, line10_15167, c2_15145, css12_15146, K2_15135, g_15152); set(c2_15145, NM(27), t13167, SITE(8608)); t13167; });
(void)({ const Value t13168 = c2_15145; invoke(t13168, NM(204), SITE(8609), nullptr, uint32_t(0)); });
}
}
double d_15170 = ({ Value t13171 = get(get(get(K2_15135, NM(544), SITE(8610)), NM(501), SITE(8611)), NM(550), SITE(8612)); (num(t13171) - (num(({ const Value t13169 = world_15149; ({ const Value t13170[] = {get(K2_15135, NM(103), SITE(8613))}; invoke(t13169, NM(669), SITE(8614), t13170, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double hard_15171 = ({ double t13173 = ({ double t13172 = (0.22 + ((0.78 * num(get(L5_15148, NM(501), SITE(8615)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_15170)))))); (t13172 * (0.25 + (0.75 * num(get(L5_15148, NM(502), SITE(8616)))))); }); Jmax(t13173, (0.95 * num(get(L5_15148, NM(875), SITE(8617))))); }); Value dark5_15172 = ({ const Value t13174[] = {({ const Value t13175[] = {get(L5_15148, NM(104), SITE(8618)), get(L5_15148, NM(13), SITE(8619)), Value(0.35)}; call(mixc18_15147, undefined, t13175, uint32_t(3)); }), get(L5_15148, NM(57), SITE(8620)), air_15156}; call(mixc18_15147, undefined, t13174, uint32_t(3)); }); Value S110_15173 = Value(array()); Value G23_15174 = get(R6_15151, NM(359), SITE(8621)); double a2_15175 = (std::floor(((i0_15139 * num(get(row9_15138, NM(482), SITE(8622)))) / num(G23_15174))) - 1.0); double b_15176 = (std::ceil((((i0_15139 + N8_15140) * num(get(row9_15138, NM(482), SITE(8623)))) / num(G23_15174))) + 1.0);
{ double e_15212 = a2_15175;
for (; (e_15212 <= b_15176); (e_15212 = (e_15212 + 1.0))) {
{
Value p_15213 = ({ const Value t13177 = row9_15138; ({ const Value t13178[] = {Value(e_15212)}; invoke(t13177, NM(298), SITE(8624), t13178, uint32_t(1)); }); }); double j_15214 = (Jround(({ Value t13179 = get(p_15213, NM(481), SITE(8625)); (num(t13179) / num(get(row9_15138, NM(482), SITE(8626)))); })) - i0_15139);
if (((j_15214 < (-14.0)) || (j_15214 > (N8_15140 + 14.0)))) {
continue;
}
double py2_15215 = ({ Value t13183 = get(K2_15135, NM(872), SITE(8627)); (num(t13183) - (({ Value t13182 = ({ const Value t13180 = row9_15138; ({ const Value t13181[] = {Value((i0_15139 + j_15214))}; invoke(t13180, NM(81), SITE(8628), t13181, uint32_t(1)); }); }); (num(t13182) - num(get(K2_15135, NM(873), SITE(8629)))); }) * g_15152)); });
(void)({ const Value t13184 = S110_15173; ({ const Value t13185[] = {made(SHAPE(162), {Value(e_15212), Value(j_15214), p_15213, f937(j_15214, x02_15141, SP_15142), Value(py2_15215), Value(Jmax(9.0, ({ double t13187 = ((({ Value t13186 = get(p_15213, NM(140), SITE(8630)); (num(t13186) - num(get(R6_15151, NM(191), SITE(8631)))); }) * g_15152) * 0.8); Jmin(t13187, (num(bot_15144) - py2_15215)); })))})}; invoke(t13184, NM(2), SITE(8632), t13185, uint32_t(1)); }); });
}
} }
(void)({ const Value t13188[] = {Value((-num(({ const Value t13189[] = {K2_15135}; call(G.sunSide_1027, undefined, t13189, uint32_t(1)); })))), Value(function(w942, "", 2, {row9_15138, Value(SP_15142), c2_15145, S110_15173, K2_15135, Value(i0_15139), Value(g_15152), sd_15153, Value(n3_15136), css12_15146, dark5_15172, Value(hard_15171), z_15137, x02_15141, Value(N8_15140), Y_15143}, 2))}; call(G.halves_1028, undefined, t13188, uint32_t(2)); });
if ((less(snow2_15159, Value(2400.0), 0) && less(z_15137, Value(20000.0), 0))) {
{
(void)({ const Value t13190 = c2_15145; invoke(t13190, NM(119), SITE(8633), nullptr, uint32_t(0)); });
for (Walk t13191(S110_15173); t13191.next();) { const Value t13192 = t13191.now(); needObject(t13192); Value e_15247 = get(t13192, NM(472), SITE(8634)); Value p_15248 = get(t13192, NM(124), SITE(8635)); Value px3_15249 = get(t13192, NM(185), SITE(8636)); Value py2_15250 = get(t13192, NM(881), SITE(8637)); Value len3_15251 = get(t13192, NM(85), SITE(8638));
{
double side8_15252 = (less(get(p_15248, NM(568), SITE(8639)), Value(0.5), 0) ? (-1.0) : 1.0); double w_15253 = (({ Value t13193 = ((side8_15252 < 0.0) ? get(p_15248, NM(117), SITE(8640)) : get(p_15248, NM(61), SITE(8641))); (num(t13193) / num(get(row9_15138, NM(482), SITE(8642)))); }) * SP_15142);
{ double q2_15254 = 0.0;
for (; (q2_15254 < 7.0); (q2_15254 = (q2_15254 + 1.0))) {
{
Value r4_15255 = ({ const Value t13195[] = {sd_15153, Value((1460.0 + q2_15254)), e_15247, Value(n3_15136)}; call(G.hash_268, undefined, t13195, uint32_t(4)); }); double o_15256 = ({ double t13196 = ((((num(r4_15255) - 0.42) * w_15253) * 0.5) * side8_15252); (t13196 + (((q2_15254 - 3.0) * w_15253) * 0.1)); }); double k_15257 = Jround(((num(add(px3_15249, Value(o_15256))) - num(x02_15141)) / SP_15142));
if (((k_15257 < 1.0) || (k_15257 > (N8_15140 - 2.0)))) {
continue;
}
Value h22_15258 = ({ const Value t13197[] = {sd_15153, Value((1470.0 + q2_15254)), e_15247, Value(n3_15136)}; call(G.hash_268, undefined, t13197, uint32_t(4)); }); double Y0_15259 = ({ double t13198 = Jmax(num(element(Y_15143, k_15257)), num(py2_15250)); (t13198 + (num(len3_15251) * (0.05 + (0.3 * num(h22_15258))))); }); double l_15260 = (num(len3_15251) * (0.16 + (0.26 * num(r4_15255)))); double a3_15261 = (Jsign((o_15256 + 0.01)) * (0.25 + (0.5 * num(h22_15258)))); double b2_15262 = (0.8 + (1.5 * num(({ const Value t13199[] = {sd_15153, Value((1475.0 + q2_15254)), e_15247, Value(n3_15136)}; call(G.hash_268, undefined, t13199, uint32_t(4)); })))); Value x_15263 = add(px3_15249, Value(o_15256));
(void)({ const Value t13200 = c2_15145; ({ const Value t13201[] = {x_15263, Value(Y0_15259)}; invoke(t13200, NM(326), SITE(8643), t13201, uint32_t(2)); }); });
(void)({ const Value t13202 = c2_15145; ({ const Value t13203[] = {add(add(x_15263, Value(((a3_15261 * l_15260) * 0.45))), Value(b2_15262)), Value((Y0_15259 + (l_15260 * 0.4)))}; invoke(t13202, NM(276), SITE(8644), t13203, uint32_t(2)); }); });
(void)({ const Value t13204 = c2_15145; ({ const Value t13205[] = {add(add(x_15263, Value(((a3_15261 * l_15260) * 0.5))), Value((b2_15262 * 0.3))), Value((Y0_15259 + (l_15260 * 0.62)))}; invoke(t13204, NM(276), SITE(8645), t13205, uint32_t(2)); }); });
(void)({ const Value t13206 = c2_15145; ({ const Value t13207[] = {add(add(x_15263, Value(((a3_15261 * l_15260) * 0.95))), Value((b2_15262 * 0.6))), Value((Y0_15259 + l_15260))}; invoke(t13206, NM(276), SITE(8646), t13207, uint32_t(2)); }); });
(void)({ const Value t13208 = c2_15145; ({ const Value t13209[] = {Value((num(add(x_15263, Value(((a3_15261 * l_15260) * 0.42)))) - (b2_15262 * 0.5))), Value((Y0_15259 + (l_15260 * 0.72)))}; invoke(t13208, NM(276), SITE(8647), t13209, uint32_t(2)); }); });
(void)({ const Value t13210 = c2_15145; ({ const Value t13211[] = {Value((num(add(x_15263, Value(((a3_15261 * l_15260) * 0.2)))) - (b2_15262 * 0.4))), Value((Y0_15259 + (l_15260 * 0.35)))}; invoke(t13210, NM(276), SITE(8648), t13211, uint32_t(2)); }); });
(void)({ const Value t13212 = c2_15145; invoke(t13212, NM(277), SITE(8649), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t13214 = ({ const Value t13213[] = {f938(rockc_15161, mixc18_15147, L5_15148, air_15156), Value(0.8)}; call(css12_15146, undefined, t13213, uint32_t(2)); }); set(c2_15145, NM(27), t13214, SITE(8650)); t13214; });
(void)({ const Value t13215 = c2_15145; invoke(t13215, NM(204), SITE(8651), nullptr, uint32_t(0)); });
}
}
if (less(z_15137, Value(12000.0), 0)) {
{
Value w_15264 = ({ const Value t13216 = get(M7_15150, NM(53), SITE(8652)); truthy(t13216) ? t13216 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t13218 = get(M7_15150, NM(500), SITE(8653)); f941(t13218, 150.0, 1500.0, f938((less(snow2_15159, Value(1500.0), 0) ? ({ const Value t13217[] = {w_15264, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc18_15147, undefined, t13217, uint32_t(3)); }) : w_15264), mixc18_15147, L5_15148, air_15156), 0.42, bot_15144, K2_15135, c2_15145, N8_15140, i0_15139, sd_15153, n3_15136, Y_15143, SP_15142, css12_15146, g_15152, x02_15141); });
}
}
(void)({ const Value t13219 = c2_15145; invoke(t13219, NM(119), SITE(8654), nullptr, uint32_t(0)); });
(void)({ const Value t13220 = c2_15145; ({ const Value t13221[] = {f937(0.0, x02_15141, SP_15142), element(Y_15143, 0.0)}; invoke(t13220, NM(326), SITE(8655), t13221, uint32_t(2)); }); });
{ double i_15265 = 1.0;
for (; (i_15265 < N8_15140); (i_15265 = (i_15265 + 1.0))) {
(void)({ const Value t13223 = c2_15145; ({ const Value t13224[] = {f937(i_15265, x02_15141, SP_15142), element(Y_15143, i_15265)}; invoke(t13223, NM(276), SITE(8656), t13224, uint32_t(2)); }); });
} }
(void)({ const Value t13227 = ({ const Value t13225[] = {({ const Value t13226[] = {get(K2_15135, NM(49), SITE(8657)), get(L5_15148, NM(57), SITE(8658)), Value(Jmin(0.9, num(add(air_15156, Value(0.08)))))}; call(mixc18_15147, undefined, t13226, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L5_15148, NM(65), SITE(8659))))))}; call(css12_15146, undefined, t13225, uint32_t(2)); }); set(c2_15145, NM(289), t13227, SITE(8660)); t13227; });
(void)({ const double t13228 = 0.8; set(c2_15145, NM(290), Value(t13228), SITE(8661)); t13228; });
(void)({ const Value t13229 = c2_15145; invoke(t13229, NM(291), SITE(8662), nullptr, uint32_t(0)); });
if (((rimG_15165 > 0.01) && less(get(R6_15151, NM(227), SITE(8663)), Value((cap5_15160 - 200.0)), 1))) {
{
Value q2_15266 = ({ const Value t13230 = c2_15145; ({ const Value t13231[] = {get(get(K2_15135, NM(488), SITE(8664)), NM(7), SITE(8665)), Value(0.0), get(K2_15135, NM(526), SITE(8666)), Value(0.0)}; invoke(t13230, NM(301), SITE(8667), t13231, uint32_t(4)); }); });
{ double i_15267 = 0.0;
for (; (i_15267 <= 6.0); (i_15267 = (i_15267 + 1.0))) {
{
double d2_15268 = (({ double t13236 = ({ Value t13234 = ({ const Value t13233[] = {get(get(K2_15135, NM(488), SITE(8668)), NM(7), SITE(8669)), get(K2_15135, NM(526), SITE(8670)), Value((i_15267 / 6.0))}; call(G.mix3_265, undefined, t13233, uint32_t(3)); }); (num(t13234) - num(get(K2_15135, NM(880), SITE(8671)))); }); (t13236 / ({ Value t13235 = get(K2_15135, NM(526), SITE(8672)); (num(t13235) - num(get(get(K2_15135, NM(488), SITE(8673)), NM(7), SITE(8674)))); })); }) / 0.38);
(void)({ const Value t13237 = q2_15266; ({ const Value t13238[] = {Value((i_15267 / 6.0)), ({ const Value t13239[] = {({ const Value t13240[] = {fire4_15166, get(L5_15148, NM(349), SITE(8675)), Value(0.6)}; call(mixc18_15147, undefined, t13240, uint32_t(3)); }), Value((((2.0 * rimG_15165) * (1.0 - (0.4 * num(air_15156)))) * (0.12 + (0.88 * std::exp(((-d2_15268) * d2_15268))))))}; call(css12_15146, undefined, t13239, uint32_t(2)); })}; invoke(t13237, NM(45), SITE(8676), t13238, uint32_t(2)); }); });
}
} }
(void)({ const Value t13241 = q2_15266; set(c2_15145, NM(289), t13241, SITE(8677)); t13241; });
(void)({ const double t13242 = 1.2; set(c2_15145, NM(290), Value(t13242), SITE(8678)); t13242; });
(void)({ const Value t13243 = c2_15145; invoke(t13243, NM(291), SITE(8679), nullptr, uint32_t(0)); });
}
}
{
double y02_15269 = Jmin(num(bot_15144), ({ double t13244 = f936(Value((num(get(M7_15150, NM(500), SITE(8680))) - 300.0)), K2_15135, g_15152); Jmax(t13244, (num(get(K2_15135, NM(872), SITE(8681))) - 14.0)); })); double y12_15270 = Jmax((y02_15269 + 10.0), num(add(get(K2_15135, NM(872), SITE(8682)), Value(6.0)))); Value q2_15271 = ({ const Value t13245 = c2_15145; ({ const Value t13246[] = {Value(0.0), Value(y02_15269), Value(0.0), Value(y12_15270)}; invoke(t13245, NM(301), SITE(8683), t13246, uint32_t(4)); }); }); double a3_15272 = ({ Value t13249 = ({ const Value t13247[] = {Value(({ double t13248 = (0.1 + (0.5 * num(air_15156))); (t13248 + (0.4 * num(get(get(K2_15135, NM(504), SITE(8684)), NM(612), SITE(8685))))); }))}; call(G.clamp4_264, undefined, t13247, uint32_t(1)); }); (num(t13249) * (less(z_15137, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t13250 = q2_15271; ({ const Value t13251[] = {Value(0.0), ({ const Value t13252[] = {get(L5_15148, NM(57), SITE(8686)), Value(0.0)}; call(css12_15146, undefined, t13252, uint32_t(2)); })}; invoke(t13250, NM(45), SITE(8687), t13251, uint32_t(2)); }); });
(void)({ const Value t13253 = q2_15271; ({ const Value t13254[] = {Value(1.0), ({ const Value t13255[] = {get(L5_15148, NM(57), SITE(8688)), Value(a3_15272)}; call(css12_15146, undefined, t13255, uint32_t(2)); })}; invoke(t13253, NM(45), SITE(8689), t13254, uint32_t(2)); }); });
(void)f939(c2_15145, Y_15143, N8_15140, bot_15144, x02_15141, SP_15142);
(void)({ const Value t13256 = q2_15271; set(c2_15145, NM(27), t13256, SITE(8690)); t13256; });
(void)({ const Value t13257 = c2_15145; invoke(t13257, NM(204), SITE(8691), nullptr, uint32_t(0)); });
}
double day17_15177 = std::floor(num(({ Value t13258 = get(world_15149, NM(576), SITE(8692)); add(t13258, Value((num(get(get(K2_15135, NM(268), SITE(8693)), NM(174), SITE(8694))) / 24.0))); }))); bool calm2_15178 = (({ Value t13260 = ({ const Value t13259[] = {sd_15153, Value(1520.0), Value(day17_15177)}; call(G.hash_268, undefined, t13259, uint32_t(3)); }); less(t13260, Value((less(snow2_15159, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K2_15135, NM(504), SITE(8695)), NM(551), SITE(8696)), Value(0.55), 0));
if (((calm2_15178 && less(get(get(K2_15135, NM(504), SITE(8697)), NM(42), SITE(8698)), Value(1500.0), 1)) && less(z_15137, Value(20000.0), 0))) {
{
double l_15273 = f936(Value(1180.0), K2_15135, g_15152); Value f3_15274 = ({ const Value t13261[] = {get(get(K2_15135, NM(504), SITE(8699)), NM(42), SITE(8700)), Value(1500.0), Value(1720.0)}; call(G.ease_267, undefined, t13261, uint32_t(3)); });
if (less(Value(l_15273), bot_15144, 0)) {
{
(void)({ const Value t13262 = c2_15145; invoke(t13262, NM(119), SITE(8701), nullptr, uint32_t(0)); });
(void)({ const Value t13263 = c2_15145; ({ const Value t13264[] = {f937(0.0, x02_15141, SP_15142), bot_15144}; invoke(t13263, NM(326), SITE(8702), t13264, uint32_t(2)); }); });
{ double i_15275 = 0.0;
for (; (i_15275 < N8_15140); (i_15275 = (i_15275 + 1.0))) {
{
double j_15276 = (i0_15139 + i_15275);
(void)({ const Value t13266 = c2_15145; ({ const Value t13267[] = {f937(i_15275, x02_15141, SP_15142), Value(({ double t13270 = (l_15273 - (1.6 * num(({ const Value t13268[] = {sd_15153, Value((1530.0 + n3_15136)), Value((j_15276 / 3.7))}; call(G.noise_269, undefined, t13268, uint32_t(3)); })))); (t13270 - (2.4 * num(({ const Value t13269[] = {sd_15153, Value((1534.0 + n3_15136)), Value((j_15276 / 13.0))}; call(G.noise_269, undefined, t13269, uint32_t(3)); })))); }))}; invoke(t13266, NM(276), SITE(8703), t13267, uint32_t(2)); }); });
}
} }
(void)({ const Value t13271 = c2_15145; ({ const Value t13272[] = {f937((N8_15140 - 1.0), x02_15141, SP_15142), bot_15144}; invoke(t13271, NM(276), SITE(8704), t13272, uint32_t(2)); }); });
(void)({ const Value t13273 = c2_15145; invoke(t13273, NM(277), SITE(8705), nullptr, uint32_t(0)); });
(void)({ const Value t13277 = ({ const Value t13274[] = {({ const Value t13275[] = {get(L5_15148, NM(57), SITE(8706)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t13276 = (0.18 + (0.5 * num(get(L5_15148, NM(502), SITE(8707))))); (t13276 + (0.1 * num(get(L5_15148, NM(548), SITE(8708))))); }))}; call(mixc18_15147, undefined, t13275, uint32_t(3)); }), Value((0.8 * num(f3_15274)))}; call(css12_15146, undefined, t13274, uint32_t(2)); }); set(c2_15145, NM(27), t13277, SITE(8709)); t13277; });
(void)({ const Value t13278 = c2_15145; invoke(t13278, NM(204), SITE(8710), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L5_15148, NM(577), SITE(8711)), Value(1.0), 0) && less(z_15137, Value(12000.0), 0))) {
{
{ double e_15277 = a2_15175;
for (; (e_15277 <= b_15176); (e_15277 = (e_15277 + 1.0))) {
if (less(({ const Value t13280[] = {sd_15153, Value((1540.0 + n3_15136)), Value(e_15277)}; call(G.hash_268, undefined, t13280, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_15278 = (std::floor(({ double t13284 = ({ double t13282 = (num(({ const Value t13281[] = {sd_15153, Value((1541.0 + n3_15136)), Value(e_15277)}; call(G.hash_268, undefined, t13281, uint32_t(3)); })) * num(G23_15174)); (t13282 / num(get(row9_15138, NM(482), SITE(8712)))); }); (t13284 + ({ double t13283 = (e_15277 * num(G23_15174)); (t13283 / num(get(row9_15138, NM(482), SITE(8713)))); })); })) - i0_15139);
if (((j_15278 < 1.0) || (j_15278 > (N8_15140 - 2.0)))) {
continue;
}
Value q2_15279 = ({ Value t13286 = add(element(Y_15143, j_15278), Value(4.0)); add(t13286, Value((9.0 * num(({ const Value t13285[] = {sd_15153, Value((1542.0 + n3_15136)), Value(e_15277)}; call(G.hash_268, undefined, t13285, uint32_t(3)); }))))); });
if (less(q2_15279, add(get(K2_15135, NM(872), SITE(8714)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t13291 = ({ const Value t13287[] = {get(K2_15135, NM(882), SITE(8715)), Value((0.8 * num(({ const Value t13288 = L5_15148; ({ const Value t13289[] = {({ const Value t13290[] = {sd_15153, Value((1545.0 + n3_15136)), Value(e_15277)}; call(G.hash_268, undefined, t13290, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t13288, NM(220), SITE(8716), t13289, uint32_t(4)); }); }))))}; call(css12_15146, undefined, t13287, uint32_t(2)); }); set(c2_15145, NM(27), t13291, SITE(8717)); t13291; });
(void)({ const Value t13292 = c2_15145; ({ const Value t13293[] = {f937(j_15278, x02_15141, SP_15142), q2_15279, Value(1.3), Value(1.3)}; invoke(t13292, NM(46), SITE(8718), t13293, uint32_t(4)); }); });
if ((less(snow2_15159, Value(1500.0), 0) && less(({ const Value t13294[] = {sd_15153, Value(1543.0), Value(e_15277), Value(n3_15136)}; call(G.hash_268, undefined, t13294, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_15280 = Jmod(num(({ double t13296 = (num(get(K2_15135, NM(507), SITE(8719))) * 0.012); add(Value(t13296), ({ const Value t13295[] = {sd_15153, Value(1544.0), Value(e_15277)}; call(G.hash_268, undefined, t13295, uint32_t(3)); })); })), 1.0); double v_15281 = ((u_15280 < 0.5) ? (u_15280 * 2.0) : (2.0 - (u_15280 * 2.0)));
(void)({ const Value t13298 = ({ const Value t13297[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L5_15148, NM(549), SITE(8720)))))}; call(css12_15146, undefined, t13297, uint32_t(2)); }); set(c2_15145, NM(27), t13298, SITE(8721)); t13298; });
(void)({ const Value t13299 = c2_15145; ({ const Value t13300[] = {add(add(f937(j_15278, x02_15141, SP_15142), Value(12.0)), Value((16.0 * v_15281))), Value((num(add(q2_15279, Value(8.0))) - (9.0 * v_15281))), Value(1.8), Value(1.3)}; invoke(t13299, NM(46), SITE(8722), t13300, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// caps 57722
Value f964(Value l2_15481, double more8_15482, double least_15483, Value c2_15418) { Globals& G = *now_; 
(void)({ const Value t13806 = c2_15418; invoke(t13806, NM(119), SITE(9018), nullptr, uint32_t(0)); });
for (Walk t13807(l2_15481); t13807.next();) { const Value t13808 = listOf(t13807.now()); Value p_15484 = element(t13808, 0.0); Value T6_15485 = element(t13808, 1.0);
{
double r4_15486 = (num(({ const Value t13809[] = {add(T6_15485, Value(more8_15482)), Value(least_15483)}; call(G.max4_1935, undefined, t13809, uint32_t(2)); })) / 2.0);
{ double i_15487 = 0.0;
for (; ({ double t13812 = i_15487; less(Value(t13812), ({ const Value t13811[] = {Value(1.0), Value((num(lengthOf(p_15484, SITE(9019))) - 1.0))}; call(G.max4_1935, undefined, t13811, uint32_t(2)); }), 0); }); (i_15487 = (i_15487 + 1.0))) {
{
const Value t13813 = listOf(element(p_15484, i_15487)); Value x02_15488 = element(t13813, 0.0); Value y02_15489 = element(t13813, 1.0); const Value t13815 = listOf(({ const Value t13814 = element(p_15484, (i_15487 + 1.0)); truthy(t13814) ? t13814 : element(p_15484, i_15487); })); Value x12_15490 = element(t13815, 0.0); Value y12_15491 = element(t13815, 1.0); double t2_15492 = ({ double t13816 = (num(y12_15491) - num(y02_15489)); std::atan2(t13816, (num(x12_15490) - num(x02_15488))); });
(void)({ const Value t13817 = c2_15418; ({ const Value t13818[] = {add(x12_15490, Value((r4_15486 * num(({ const Value t13819[] = {Value(t2_15492)}; call(G.sin4_1932, undefined, t13819, uint32_t(1)); }))))), Value((num(y12_15491) - (r4_15486 * num(({ const Value t13820[] = {Value(t2_15492)}; call(G.cos3_1933, undefined, t13820, uint32_t(1)); })))))}; invoke(t13817, NM(326), SITE(9020), t13818, uint32_t(2)); }); });
(void)({ const Value t13821 = c2_15418; ({ const Value t13822[] = {x12_15490, y12_15491, Value(r4_15486), Value((t2_15492 - (num(G.PI3_1937) / 2.0))), Value((t2_15492 + (num(G.PI3_1937) / 2.0)))}; invoke(t13821, NM(275), SITE(9021), t13822, uint32_t(5)); }); });
(void)({ const Value t13823 = c2_15418; ({ const Value t13824[] = {x02_15488, y02_15489, Value(r4_15486), Value((t2_15492 + (num(G.PI3_1937) / 2.0))), Value((t2_15492 + (num(G.PI3_1937) * 1.5)))}; invoke(t13823, NM(275), SITE(9022), t13824, uint32_t(5)); }); });
(void)({ const Value t13825 = c2_15418; invoke(t13825, NM(277), SITE(9023), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// foil 58220
Value w999(const Call& c) { (void)c;   const Value area6_15589 = c.fn->held_()[0]; const Value x_15594 = c.fn->held_()[1]; const Value y_15595 = c.fn->held_()[2]; const Value tint4_15586 = c.fn->held_()[3]; const Value it_15596 = c.fn->held_()[4]; const Value S44_15591 = c.fn->held_()[5]; const Value c2_15583 = c.fn->held_()[6]; const Value w_15584 = c.fn->held_()[7]; const Value line10_15587 = c.fn->held_()[8];   
(void)({ const Value t14278[] = {listed({listed({Value((num(x_15594) - 0.06)), Value((num(y_15595) - 0.05))}), listed({add(x_15594, Value(0.1)), Value((num(y_15595) - 0.06))}), listed({add(x_15594, Value(0.09)), add(y_15595, Value(0.07))}), listed({Value((num(x_15594) - 0.05)), add(y_15595, Value(0.08))})}), ({ const Value t14279[] = {TX(804)}; call(tint4_15586, undefined, t14279, uint32_t(1)); })}; call(area6_15589, undefined, t14278, uint32_t(2)); });
(void)({ double t14280 = (num(x_15594) - 0.035); f991(Value(t14280), Value((num(y_15595) - 0.02)), 0.1, 0.055, it_15596, Value(false), area6_15589); });
(void)({ Value t14281 = add(x_15594, Value(0.03)); f994(t14281, add(y_15595, Value(0.07)), S44_15591, tint4_15586, c2_15583, w_15584, line10_15587); });
return undefined;
}
// pipe 58512
Value w1074(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value line10_15587 = c.fn->held_()[3]; const Value c2_15583 = c.fn->held_()[4]; const Value w_15584 = c.fn->held_()[5];   
return ({ Value t14631 = listed({listed({Value((num(x_15594) - 0.13)), add(y_15595, Value(0.05))}), listed({add(x_15594, Value(0.34)), Value((num(y_15595) - 0.12))})}); f992(t14631, 0.032, ({ const Value t14630[] = {TX(888)}; call(tint4_15586, undefined, t14630, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
}
// headload 58553
Value w1085(const Call& c) { (void)c;   const Value area6_15589 = c.fn->held_()[0]; const Value S44_15591 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value disc2_15590 = c.fn->held_()[3];   
(void)({ const Value t14685[] = {listed({listed({Value((num(element(S44_15591, 0.0)) - 0.26)), add(element(S44_15591, 1.0), Value(0.34))}), listed({add(element(S44_15591, 0.0), Value(0.32)), add(element(S44_15591, 1.0), Value(0.34))}), listed({add(element(S44_15591, 0.0), Value(0.24)), add(element(S44_15591, 1.0), Value(0.52))}), listed({Value((num(element(S44_15591, 0.0)) - 0.18)), add(element(S44_15591, 1.0), Value(0.52))})}), ({ const Value t14686[] = {TX(897)}; call(tint4_15586, undefined, t14686, uint32_t(1)); })}; call(area6_15589, undefined, t14685, uint32_t(2)); });
{ double i_15655 = 0.0;
for (; (i_15655 < 4.0); (i_15655 = (i_15655 + 1.0))) {
(void)({ const Value t14688[] = {Value(({ double t14689 = (num(element(S44_15591, 0.0)) - 0.15); (t14689 + (i_15655 * 0.12)); })), add(element(S44_15591, 1.0), Value(0.55)), Value(0.07), ({ const Value t14690[] = {({ Value t14691 = listed({TX(810), TX(898), TX(891), TX(810)}); element(t14691, i_15655); })}; call(tint4_15586, undefined, t14690, uint32_t(1)); }), Value(false)}; call(disc2_15590, undefined, t14688, uint32_t(5)); });
} }
return undefined;
}
// R6 60004
Value f1132(Value u_16127, Value v_16128, Value bx4_16067, Value ct_16076, Value st6_16077, double by3_16074) { 
return listed({Value(({ Value t16691 = add(bx4_16067, Value((num(u_16127) * num(ct_16076)))); (num(t16691) - (num(v_16128) * num(st6_16077))); })), Value(({ double t16692 = (by3_16074 + (num(u_16127) * num(st6_16077))); (t16692 + (num(v_16128) * num(ct_16076))); }))});
}
// trunk3 60194
Value f1140(Value a2_16069, Value b_16070, Value c2_16035, Value bx4_16067, Value ct_16076, Value st6_16077, double by3_16074) { 
Value A3_16178 = f1132(a2_16069, Value(0.0), bx4_16067, ct_16076, st6_16077, by3_16074); Value Z7_16179 = f1132(Value((-num(a2_16069))), Value(0.0), bx4_16067, ct_16076, st6_16077, by3_16074); Value t_16180 = f1132(Value(0.0), Value((num(b_16070) * 1.32)), bx4_16067, ct_16076, st6_16077, by3_16074); Value u_16181 = f1132(Value(0.0), Value(((-num(b_16070)) * 1.32)), bx4_16067, ct_16076, st6_16077, by3_16074); Value a1_16182 = f1132(a2_16069, Value((num(b_16070) * 1.05)), bx4_16067, ct_16076, st6_16077, by3_16074); Value a22_16183 = ({ double t16992 = (-num(a2_16069)); f1132(Value(t16992), Value((num(b_16070) * 0.75)), bx4_16067, ct_16076, st6_16077, by3_16074); }); Value a3_16184 = f1132(a2_16069, Value(((-num(b_16070)) * 1.1)), bx4_16067, ct_16076, st6_16077, by3_16074); Value a4_16185 = ({ double t16993 = (-num(a2_16069)); f1132(Value(t16993), Value(((-num(b_16070)) * 0.75)), bx4_16067, ct_16076, st6_16077, by3_16074); });
(void)({ t_16180; undefined; });
(void)({ u_16181; undefined; });
(void)({ const Value t16994 = c2_16035; ({ Arr* t16995 = array(1); spread(t16995, A3_16178); const Value t16995r = invoke(t16994, NM(326), SITE(10812), t16995->a, uint32_t(t16995->n)); keep(t16995); t16995r; }); });
(void)({ const Value t16996 = c2_16035; ({ Arr* t16997 = array(4); t16997->push(element(a1_16182, 0.0)); t16997->push(element(a1_16182, 1.0)); spread(t16997, ({ double t16998 = (num(a2_16069) * 0.3); f1132(Value(t16998), Value((num(b_16070) * 1.1)), bx4_16067, ct_16076, st6_16077, by3_16074); })); spread(t16997, f1132(Value(((-num(a2_16069)) * 0.1)), b_16070, bx4_16067, ct_16076, st6_16077, by3_16074)); const Value t16997r = invoke(t16996, NM(338), SITE(10813), t16997->a, uint32_t(t16997->n)); keep(t16997); t16997r; }); });
(void)({ const Value t16999 = c2_16035; ({ Arr* t17000 = array(4); spread(t17000, ({ double t17001 = ((-num(a2_16069)) * 0.5); f1132(Value(t17001), Value((num(b_16070) * 0.9)), bx4_16067, ct_16076, st6_16077, by3_16074); })); t17000->push(element(a22_16183, 0.0)); t17000->push(element(a22_16183, 1.0)); spread(t17000, Z7_16179); const Value t17000r = invoke(t16999, NM(338), SITE(10814), t17000->a, uint32_t(t17000->n)); keep(t17000); t17000r; }); });
(void)({ const Value t17002 = c2_16035; ({ Arr* t17003 = array(4); t17003->push(element(a4_16185, 0.0)); t17003->push(element(a4_16185, 1.0)); spread(t17003, ({ double t17004 = ((-num(a2_16069)) * 0.4); f1132(Value(t17004), Value(((-num(b_16070)) * 1.05)), bx4_16067, ct_16076, st6_16077, by3_16074); })); spread(t17003, ({ double t17005 = (num(a2_16069) * 0.1); f1132(Value(t17005), Value((-num(b_16070))), bx4_16067, ct_16076, st6_16077, by3_16074); })); const Value t17003r = invoke(t17002, NM(338), SITE(10815), t17003->a, uint32_t(t17003->n)); keep(t17003); t17003r; }); });
(void)({ const Value t17006 = c2_16035; ({ Arr* t17007 = array(4); spread(t17007, ({ double t17008 = (num(a2_16069) * 0.55); f1132(Value(t17008), Value((-num(b_16070))), bx4_16067, ct_16076, st6_16077, by3_16074); })); t17007->push(element(a3_16184, 0.0)); t17007->push(element(a3_16184, 1.0)); spread(t17007, A3_16178); const Value t17007r = invoke(t17006, NM(338), SITE(10816), t17007->a, uint32_t(t17007->n)); keep(t17007); t17007r; }); });
(void)({ const Value t17009 = c2_16035; invoke(t17009, NM(277), SITE(10817), nullptr, uint32_t(0)); });
return undefined;
}
// part3 60959
Value f1162(Value key7_16395, Value box11_16396, Value f3_16397, Box* c2_16348, Value base11_16356, Value fine2_16358, Value near14_16357, Value close3_16359, Value al_16360, Box* A3_16372, Value K2_16353) { Globals& G = *now_; 
return ({ const Value t17665[] = {c2_16348->v, add(add(add(add(add(key7_16395, TX(1055)), base11_16356), fine2_16358), near14_16357), close3_16359), box11_16396, Value(function(w1163, "", 1, {Value(reinterpret_cast<uint64_t>(c2_16348), 0), al_16360, Value(reinterpret_cast<uint64_t>(A3_16372), 0), K2_16353, f3_16397}, 2))}; call(G.still5_1974, undefined, t17665, uint32_t(4)); });
}
// function 62145
Value w1216(const Call& c) { (void)c;   const Value x_16799 = c.fn->held_()[0]; const double w_16801 = num(c.fn->held_()[1]);  Value y_16802 = c[0]; 
return listed({listed({x_16799, y_16802}), listed({add(x_16799, Value(w_16801)), y_16802})});
}
// function 62165
Value w1218(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16668 = c.fn->held_()[0]; const Value p_16673 = c.fn->held_()[1]; const Value css12_16670 = c.fn->held_()[2]; const Value I2_16685 = c.fn->held_()[3]; const Value T6_16663 = c.fn->held_()[4]; const Value n3_16675 = c.fn->held_()[5];   
Value V5_16809 = ({ const Value t18922[] = {add(get(G.IN_2080, NM(149), SITE(11963)), Value(0.3))}; call(box11_16668, undefined, t18922, uint32_t(1)); });
for (Walk t18923(listed({Value((-0.62)), Value(0.62)})); t18923.next();) { Value e_16810 = t18923.now();
{
(void)({ const Value t18924 = V5_16809; ({ const Value t18925[] = {Value((num(add(get(p_16673, NM(807), SITE(11964)), e_16810)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f1198(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675)}; invoke(t18924, NM(120), SITE(11965), t18925, uint32_t(5)); }); });
(void)({ const Value t18926 = V5_16809; ({ const Value t18927[] = {Value((num(add(get(p_16673, NM(807), SITE(11966)), e_16810)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f1198(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675), Value(false)}; invoke(t18926, NM(120), SITE(11967), t18927, uint32_t(6)); }); });
}
}
return undefined;
}
// function 64283
Value w1357(const Call& c) { (void)c;     Value a2_17527 = c[0]; 
return ({ const Value t20742 = a2_17527; ({ const Value t20743[] = {TX(635), Value(4.0)}; invoke(t20742, NM(1140), SITE(13085), t20743, uint32_t(2)); }); });
}
// function 64409
static Sleeper g1382(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17580 = c[0]; 
Value l_17581 = ({ const Value t21020[] = {S44_17580, Value(function(w1383, "", 1, {}, 2)), Value(2.0)}; call(G.group2_2157, undefined, t21020, uint32_t(3)); });
(void)(co_await Each{({ const Value t21021 = S44_17580; ({ Arr* t21022 = array(1); spread(t21022, ({ const Value t21023 = l_17581; ({ const Value t21024[] = {Value(function(w1384, "", 2, {S44_17580}, 2))}; invoke(t21023, NM(16), SITE(13272), t21024, uint32_t(1)); }); })); const Value t21022r = invoke(t21021, NM(292), SITE(13273), t21022->a, uint32_t(t21022->n)); keep(t21022); t21022r; }); })});
(void)(co_await Each{({ const Value t21025 = element(l_17581, 0.0); ({ const Value t21026[] = {TX(1418), Value(5.0), made(SHAPE(182), {TX(1418)})}; invoke(t21025, NM(1140), SITE(13274), t21026, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21027 = element(l_17581, 1.0); ({ const Value t21028[] = {TX(929), Value(3.0)}; invoke(t21027, NM(1140), SITE(13275), t21028, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21029 = S44_17580; ({ Arr* t21030 = array(1); spread(t21030, ({ const Value t21031 = l_17581; ({ const Value t21032[] = {Value(function(w1385, "", 1, {}, 2))}; invoke(t21031, NM(16), SITE(13276), t21032, uint32_t(1)); }); })); const Value t21030r = invoke(t21029, NM(292), SITE(13277), t21030->a, uint32_t(t21030->n)); keep(t21030); t21030r; }); })});
(void)(co_await Each{({ const Value t21033 = S44_17580; ({ Arr* t21034 = array(1); spread(t21034, ({ const Value t21035 = l_17581; ({ const Value t21036[] = {Value(function(w1386, "", 1, {}, 2))}; invoke(t21035, NM(16), SITE(13278), t21036, uint32_t(1)); }); })); const Value t21034r = invoke(t21033, NM(292), SITE(13279), t21034->a, uint32_t(t21034->n)); keep(t21034); t21034r; }); })});
(void)(co_await Each{({ const Value t21037 = S44_17580; ({ Arr* t21038 = array(1); spread(t21038, ({ const Value t21039 = l_17581; ({ const Value t21040[] = {Value(function(w1387, "", 1, {}, 2))}; invoke(t21039, NM(16), SITE(13280), t21040, uint32_t(1)); }); })); const Value t21038r = invoke(t21037, NM(292), SITE(13281), t21038->a, uint32_t(t21038->n)); keep(t21038); t21038r; }); })});
co_return undefined;
}
Value w1382(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1382(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64867
static Sleeper g1461(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17738 = c[0]; 
Value l_17739 = ({ const Value t21988[] = {S44_17738, listed({TX(1169), TX(1346), TX(1123)}), Value(3.0)}; call(G.group2_2157, undefined, t21988, uint32_t(3)); });
(void)(co_await Each{({ const Value t21989 = S44_17738; ({ Arr* t21990 = array(1); spread(t21990, ({ const Value t21991 = l_17739; ({ const Value t21992[] = {Value(function(w1462, "", 2, {S44_17738}, 2))}; invoke(t21991, NM(16), SITE(13951), t21992, uint32_t(1)); }); })); const Value t21990r = invoke(t21989, NM(292), SITE(13952), t21990->a, uint32_t(t21990->n)); keep(t21990); t21990r; }); })});
(void)({ const double t21993 = (-1.0); set(element(l_17739, 0.0), NM(370), Value(t21993), SITE(13953)); t21993; });
(void)({ const double t21994 = 1.0; set(element(l_17739, 1.0), NM(370), Value(t21994), SITE(13954)); t21994; });
{ double r4_17742 = 0.0;
for (; (r4_17742 < 4.0); (r4_17742 = (r4_17742 + 1.0))) {
{
Value s2_17743 = element(l_17739, Jmod(r4_17742, 3.0));
(void)(co_await Each{({ const Value t21996 = S44_17738; ({ Arr* t21997 = array(1); spread(t21997, ({ const Value t21998 = l_17739; ({ const Value t21999[] = {Value(function(w1463, "", 1, {s2_17743, S44_17738}, 2))}; invoke(t21998, NM(16), SITE(13955), t21999, uint32_t(1)); }); })); const Value t21997r = invoke(t21996, NM(292), SITE(13956), t21997->a, uint32_t(t21997->n)); keep(t21997); t21997r; }); })});
if (truthy(({ const Value t22000 = S44_17738; ({ const Value t22001[] = {Value(0.6)}; invoke(t22000, NM(124), SITE(13957), t22001, uint32_t(1)); }); }))) {
(void)({ const Value t22002 = S44_17738; ({ const Value t22003[] = {({ const Value t22004 = S44_17738; ({ const Value t22005[] = {TX(1392), TX(1492)}; invoke(t22004, NM(1137), SITE(13958), t22005, uint32_t(2)); }); }), Value((-18.0)), element(l_17739, Jmod((r4_17742 + 1.0), 3.0))}; invoke(t22002, NM(1122), SITE(13959), t22003, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t22006 = S44_17738; ({ const Value t22007[] = {TX(1423), Value((-16.0)), element(l_17739, 1.0)}; invoke(t22006, NM(1122), SITE(13960), t22007, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22008 = S44_17738; ({ Arr* t22009 = array(1); spread(t22009, ({ const Value t22010 = l_17739; ({ const Value t22011[] = {Value(function(w1464, "", 1, {}, 2))}; invoke(t22010, NM(16), SITE(13961), t22011, uint32_t(1)); }); })); const Value t22009r = invoke(t22008, NM(292), SITE(13962), t22009->a, uint32_t(t22009->n)); keep(t22009); t22009r; }); })});
(void)(co_await Each{({ const Value t22012 = S44_17738; ({ Arr* t22013 = array(1); spread(t22013, ({ const Value t22014 = l_17739; ({ const Value t22015[] = {Value(function(w1465, "", 1, {}, 2))}; invoke(t22014, NM(16), SITE(13963), t22015, uint32_t(1)); }); })); const Value t22013r = invoke(t22012, NM(292), SITE(13964), t22013->a, uint32_t(t22013->n)); keep(t22013); t22013r; }); })});
co_return undefined;
}
Value w1461(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1461(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64914
static Sleeper g1472(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_17758 = c.fn->held_()[0]; const Value S44_17756 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22100 = m3_17758; ({ const Value t22101[] = {add(element(get(S44_17756, NM(545), SITE(14024)), 1.0), Value(1.0)), get(m3_17758, NM(522), SITE(14025)), made(SHAPE(271), {Value(3.0)})}; invoke(t22100, NM(1136), SITE(14026), t22101, uint32_t(3)); }); })});
(void)({ const bool t22102 = true; set(m3_17758, NM(1144), Value(t22102), SITE(14027)); t22102; });
co_return undefined;
}
Value w1472(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1472(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66271
static Sleeper g1646(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_18148 = c.fn->held_()[0]; const Value S44_18147 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25083 = e_18148; ({ const Value t25084[] = {add(element(get(S44_18147, NM(545), SITE(16049)), 1.0), Value(6.0)), get(S44_18147, NM(522), SITE(16050)), made(SHAPE(271), {Value(1.2)})}; invoke(t25083, NM(1136), SITE(16051), t25084, uint32_t(3)); }); })});
(void)({ const bool t25085 = true; set(e_18148, NM(1144), Value(t25085), SITE(16052)); t25085; });
co_return undefined;
}
Value w1646(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1646(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sniff 67771
static Sleeper g1819(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18629 = c[0]; Value d_18630 = c[1]; Value t28158 = c[2]; if (t28158.undef()) t28158 = Value(2.0); Value n3_18631 = t28158; 
(void)({ const bool t28159 = true; set(d_18630, NM(1141), Value(t28159), SITE(18037)); t28159; });
{ double i_18632 = 0.0;
for (; less(Value(i_18632), n3_18631, 0); (i_18632 = (i_18632 + 1.0))) {
{
(void)(co_await Each{({ const Value t28161 = d_18630; ({ const Value t28162[] = {({ Value t28165 = get(d_18630, NM(7), SITE(18038)); add(t28165, ({ const Value t28163 = S44_18629; ({ const Value t28164[] = {Value((-0.9)), Value(0.9)}; invoke(t28163, NM(126), SITE(18039), t28164, uint32_t(2)); }); })); }), ({ Value t28168 = get(d_18630, NM(522), SITE(18040)); add(t28168, ({ const Value t28166 = S44_18629; ({ const Value t28167[] = {Value((-0.2)), Value(0.2)}; invoke(t28166, NM(126), SITE(18041), t28167, uint32_t(2)); }); })); }), made(SHAPE(271), {Value(0.7)})}; invoke(t28161, NM(1136), SITE(18042), t28162, uint32_t(3)); }); })});
(void)({ const double t28169 = 1.0; set(d_18630, NM(1006), Value(t28169), SITE(18043)); t28169; });
(void)(co_await Each{({ const Value t28170 = S44_18629; ({ const Value t28171[] = {({ const Value t28172 = S44_18629; ({ const Value t28173[] = {Value(0.8), Value(2.2)}; invoke(t28172, NM(126), SITE(18044), t28173, uint32_t(2)); }); })}; invoke(t28170, NM(859), SITE(18045), t28171, uint32_t(1)); }); })});
(void)({ const double t28174 = 0.0; set(d_18630, NM(1006), Value(t28174), SITE(18046)); t28174; });
}
} }
co_return undefined;
}
Value w1819(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1819(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69190
Value w1851(const Call& c) { (void)c;   const Value S44_18768 = c.fn->held_()[0];  Value a2_18775 = c[0]; Value i_18776 = c[1]; 
return listed({a2_18775, ({ Value t28991 = ({ Value t28990 = add(get(S44_18768, NM(7), SITE(18573)), Value(0.4)); add(t28990, ({ const Value t28988 = S44_18768; ({ const Value t28989[] = {Value(0.0), Value(2.4)}; invoke(t28988, NM(126), SITE(18574), t28989, uint32_t(2)); }); })); }); add(t28991, Value((num(i_18776) * 0.1))); })});
}
// function 69201
static Sleeper g1854(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18782 = c[0]; 
const Value t28996 = listOf(({ const Value t28995[] = {S44_18782, TX(1123), Value(2.0)}; call(G.group5_2188, undefined, t28995, uint32_t(3)); })); Value a2_18783 = element(t28996, 0.0); Value b_18784 = element(t28996, 1.0); Value g_18785 = ({ const Value t28997 = S44_18782; ({ const Value t28998[] = {TX(1214), add(get(S44_18782, NM(7), SITE(18576)), Value(0.4)), get(S44_18782, NM(522), SITE(18577)), made(SHAPE(8), {Value(0.9)})}; invoke(t28997, NM(411), SITE(18578), t28998, uint32_t(4)); }); });
(void)({ const bool t28999 = true; set(g_18785, NM(1167), Value(t28999), SITE(18579)); t28999; });
(void)(co_await Each{({ const Value t29000 = S44_18782; ({ const Value t29001[] = {({ const Value t29002 = a2_18783; ({ const Value t29003[] = {add(get(S44_18782, NM(7), SITE(18580)), Value(0.2)), get(S44_18782, NM(522), SITE(18581)), G.slow3_2187}; invoke(t29002, NM(1136), SITE(18582), t29003, uint32_t(3)); }); }), ({ const Value t29004 = b_18784; ({ const Value t29005[] = {Value((num(get(S44_18782, NM(7), SITE(18583))) - 1.0)), get(S44_18782, NM(522), SITE(18584)), G.slow3_2187}; invoke(t29004, NM(1136), SITE(18585), t29005, uint32_t(3)); }); })}; invoke(t29000, NM(292), SITE(18586), t29001, uint32_t(2)); }); })});
(void)({ const bool t29006 = false; set(g_18785, NM(1167), Value(t29006), SITE(18587)); t29006; });
(void)(co_await Each{({ const Value t29007 = a2_18783; ({ const Value t29008[] = {TX(1386), Value(1.2)}; invoke(t29007, NM(1140), SITE(18588), t29008, uint32_t(2)); }); })});
(void)({ const double t29009 = 1.0; set(b_18784, NM(370), Value(t29009), SITE(18589)); t29009; });
(void)(co_await Each{({ const Value t29010 = S44_18782; ({ const Value t29011[] = {({ const Value t29012 = a2_18783; ({ const Value t29013[] = {TX(286), Value(2.0)}; invoke(t29012, NM(1140), SITE(18590), t29013, uint32_t(2)); }); }), ({ const Value t29014 = b_18784; ({ const Value t29015[] = {Value((num(get(S44_18782, NM(7), SITE(18591))) - 0.45)), get(S44_18782, NM(522), SITE(18592)), made(SHAPE(282), {Value(true)})}; invoke(t29014, NM(1136), SITE(18593), t29015, uint32_t(3)); }); })}; invoke(t29010, NM(292), SITE(18594), t29011, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29016 = S44_18782; ({ const Value t29017[] = {({ const Value t29018 = a2_18783; ({ const Value t29019[] = {TX(637), Value(6.0)}; invoke(t29018, NM(1140), SITE(18595), t29019, uint32_t(2)); }); }), ({ const Value t29020 = b_18784; ({ const Value t29021[] = {TX(1239), Value(6.0)}; invoke(t29020, NM(1140), SITE(18596), t29021, uint32_t(2)); }); })}; invoke(t29016, NM(292), SITE(18597), t29017, uint32_t(2)); }); })});
(void)({ const bool t29022 = true; set(g_18785, NM(1144), Value(t29022), SITE(18598)); t29022; });
(void)(co_await Each{({ const Value t29023 = S44_18782; ({ const Value t29024[] = {({ const Value t29025 = a2_18783; ({ const Value t29026[] = {TX(1133), Value(2.0)}; invoke(t29025, NM(1140), SITE(18599), t29026, uint32_t(2)); }); }), ({ const Value t29027 = b_18784; ({ const Value t29028[] = {TX(1213), Value(2.0)}; invoke(t29027, NM(1140), SITE(18600), t29028, uint32_t(2)); }); })}; invoke(t29023, NM(292), SITE(18601), t29024, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29029 = S44_18782; ({ const Value t29030[] = {({ const Value t29031 = a2_18783; ({ const Value t29032[] = {TX(1568), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t29031, NM(1140), SITE(18602), t29032, uint32_t(3)); }); }), ({ const Value t29033 = b_18784; ({ const Value t29034[] = {TX(1568), Value(2.0)}; invoke(t29033, NM(1140), SITE(18603), t29034, uint32_t(2)); }); })}; invoke(t29029, NM(292), SITE(18604), t29030, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29035 = S44_18782; ({ const Value t29036[] = {({ const Value t29037 = a2_18783; ({ const Value t29038[] = {G.slow3_2187}; invoke(t29037, NM(690), SITE(18605), t29038, uint32_t(1)); }); }), ({ const Value t29039 = b_18784; ({ const Value t29040[] = {G.slow3_2187}; invoke(t29039, NM(690), SITE(18606), t29040, uint32_t(1)); }); })}; invoke(t29035, NM(292), SITE(18607), t29036, uint32_t(2)); }); })});
co_return undefined;
}
Value w1854(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1854(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69312
Value w1873(const Call& c) { (void)c;     Value a2_18815 = c[0]; Value i_18816 = c[1]; 
return ({ const Value t29257 = a2_18815; ({ const Value t29258[] = {Value((truthy(double(i32(num(i_18816)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t29257, NM(143), SITE(18754), t29258, uint32_t(1)); }); });
}
// f3 73686
Value w1985(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19645 = c.fn->held_()[0]; const double W9_19635 = num(c.fn->held_()[1]); const double e_19646 = num(c.fn->held_()[2]);  Value x_19647 = c[0]; Value y_19648 = c[1]; Value o_19649 = c[2]; 
(void)({ const Value t31367[] = {x_19647, y_19648, o_19649}; call(q2_19645, undefined, t31367, uint32_t(3)); });
(void)(G.A_2290 = Value(({ Value t31371 = G.A_2290; (num(t31371) * ({ Value t31370 = ({ const Value t31368[] = {Value(Jmin(num(x_19647), (W9_19635 - num(x_19647)))), Value(0.0), Value(e_19646)}; call(G.ease_267, undefined, t31368, uint32_t(3)); }); (num(t31370) * (1.0 - num(({ const Value t31369[] = {y_19648, Value(0.95), Value(0.998)}; call(G.ease_267, undefined, t31369, uint32_t(3)); })))); })); })));
return undefined;
}
// function 76943
Value w2050(const Call& c) { (void)c;   const double top3_20511 = num(c.fn->held_()[0]);  Value p_20516 = c[0]; 
return Value(less(element(p_20516, 1.0), Value((top3_20511 - 0.14)), 1));
}
// function 79187
Value w2081(const Call& c) { (void)c;   const Value f3_20695 = c.fn->held_()[0];  Value q2_20696 = c[0]; 
return Value((truthy(element(q2_20696, f3_20695)) ? 1.0 : 0.0));
}
// function 79413
Value w2103(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20721 = c.fn->held_()[0]; const Value m3_20711 = c.fn->held_()[1]; const Value lit8_20838 = c.fn->held_()[2]; const Value dip2_20723 = c.fn->held_()[3]; const Value c2_20700 = c.fn->held_()[4]; const Value PX_20704 = c.fn->held_()[5]; const Value z_20710 = c.fn->held_()[6]; const Value PY_20705 = c.fn->held_()[7]; const Value world_20706 = c.fn->held_()[8];  Value X_20839 = c[0]; Value t_20840 = c[1]; Value i_20841 = c[2]; 
Value u_20842 = ({ const Value t33735[] = {sd_20721, Value(1022.0), i_20841}; call(G.hash_268, undefined, t33735, uint32_t(3)); }); Value g_20843 = ({ const Value t33736[] = {sd_20721, Value(1023.0), i_20841}; call(G.hash_268, undefined, t33736, uint32_t(3)); }); double l_20844 = (0.7 + (1.9 * num(g_20843))); const Value t33737 = listOf(f2101(X_20839, Value((num(t_20840) * (0.25 + (0.65 * num(u_20842))))), PX_20704, z_20710, m3_20711, PY_20705, world_20706)); Value x_20845 = element(t33737, 0.0); Value y_20846 = element(t33737, 1.0); double wd_20847 = ({ double t33738 = ((0.05 + (0.16 * num(u_20842))) * num(m3_20711)); (t33738 * (truthy(lit8_20838) ? (-0.8) : 1.0)); }); double lean6_20848 = ((({ double t33739 = (-num(dip2_20723)); (t33739 + ((num(g_20843) - 0.5) * 0.35)); }) * l_20844) * num(m3_20711));
(void)({ const Value t33740 = c2_20700; ({ const Value t33741[] = {x_20845, y_20846}; invoke(t33740, NM(326), SITE(21667), t33741, uint32_t(2)); }); });
(void)({ const Value t33742 = c2_20700; ({ const Value t33743[] = {add(add(x_20845, Value(wd_20847)), Value((lean6_20848 * 0.4))), add(y_20846, Value(((l_20844 * 0.42) * num(m3_20711))))}; invoke(t33742, NM(276), SITE(21668), t33743, uint32_t(2)); }); });
(void)({ const Value t33744 = c2_20700; ({ const Value t33745[] = {add(x_20845, Value(lean6_20848)), add(y_20846, Value((l_20844 * num(m3_20711))))}; invoke(t33744, NM(276), SITE(21669), t33745, uint32_t(2)); }); });
(void)({ const Value t33746 = c2_20700; ({ const Value t33747[] = {add(x_20845, Value((lean6_20848 * 0.4))), add(y_20846, Value(((l_20844 * 0.45) * num(m3_20711))))}; invoke(t33746, NM(276), SITE(21670), t33747, uint32_t(2)); }); });
(void)({ const Value t33748 = c2_20700; invoke(t33748, NM(277), SITE(21671), nullptr, uint32_t(0)); });
return undefined;
}
// function 80085
Value w2145(const Call& c) { (void)c;   const Value m3_21161 = c.fn->held_()[0];  Value v_21167 = c[0]; Value i_21168 = c[1]; 
return Value(((num(v_21167) * Jround((num(element(get(m3_21161, NM(116), SITE(22091)), i_21168)) * 24.0))) / 24.0));
}
// function 80776
Value w2241(const Call& c) { (void)c;     Value x_21769 = c[0]; 
return x_21769;
}
// grey_ 81024
Value f2253(Value v_21891) { Globals& G = *now_; 
(void)(v_21891 = ({ const Value t35527[] = {v_21891, Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t35527, uint32_t(3)); }));
return element(({ const Value t35528[] = {listed({v_21891, v_21891, v_21891})}; call(G.lab_2589, undefined, t35528, uint32_t(1)); }), 0.0);
}
// function 81051
Value w2260(const Call& c) { Globals& G = *now_; (void)c;   const Value one11_21724 = c.fn->held_()[0]; const Value own__21722 = c.fn->held_()[1]; const Value sun9_21685 = c.fn->held_()[2]; const Value sun2_21684 = c.fn->held_()[3]; const Value L5_21693 = c.fn->held_()[4]; const Value az_21661 = c.fn->held_()[5]; const Value angle_21655 = c.fn->held_()[6]; const Value el2_21657 = c.fn->held_()[7]; const double fog_21673 = num(c.fn->held_()[8]); const Value deck4_21695 = c.fn->held_()[9]; const Value rain2_21663 = c.fn->held_()[10]; const double low9_21674 = num(c.fn->held_()[11]); const double cw_21727 = num(c.fn->held_()[12]); const Value mood_21702 = c.fn->held_()[13]; const Value half6_21658 = c.fn->held_()[14]; const double D11_21654 = num(c.fn->held_()[15]);  Value x_21908 = c[0]; Value ve_21909 = c[1]; Value lay5_21910 = c[2]; 
(void)f2245(x_21908, one11_21724, 0.0, own__21722, az_21661, angle_21655, D11_21654);
Value s2_21911 = f2246(0.0, ({ const Value t35555[] = {ve_21909, Value(0.5), Value(45.0)}; call(G.clamp4_264, undefined, t35555, uint32_t(3)); }), one11_21724); Value src_21912 = (truthy(lay5_21910) ? sun9_21685 : sun2_21684); Value F6_21913 = element(get(L5_21693, NM(1326), SITE(22662)), lay5_21910);
double da_21914 = ({ double t35557 = std::fabs((num(az_21661) - num(({ const Value t35556[] = {x_21908}; call(angle_21655, undefined, t35556, uint32_t(1)); })))); Jmod(t35557, G.TAU33_2580); });
if ((da_21914 > M_PI)) {
(void)(da_21914 = ({ double t35558 = G.TAU33_2580; (t35558 - da_21914); }));
}
double c2_21915 = (0.5 + (0.5 * std::cos(da_21914))); double k_21916 = (num(F6_21913) * (0.24 + ((0.76 * c2_21915) * c2_21915))); Value day_2_21917 = ({ const Value t35559[] = {el2_21657, Value(1.0), Value(12.0)}; call(G.ease_267, undefined, t35559, uint32_t(3)); }); Value a1_21918 = ({ const Value t35560[] = {element(src_21912, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp4_264, undefined, t35560, uint32_t(3)); }); Value b1_21919 = ({ const Value t35561[] = {element(src_21912, 2.0), Value(0.0), Value(0.11)}; call(G.clamp4_264, undefined, t35561, uint32_t(3)); }); double fl_21920 = (1.0 - fog_21673);
double dusk5_21921 = (1.0 - num(day_2_21917)); Value under13_21922 = listed({Value(({ Value t35566 = ({ Value t35565 = element(s2_21911, 0.0); add(t35565, Value(((({ double t35564 = ({ double t35562 = (0.045 * num(day_2_21917)); (t35562 * (1.0 - (0.9 * num(deck4_21695)))); }); (t35564 - (((0.055 * dusk5_21921) * (1.0 - k_21916)) * num(({ const Value t35563[] = {el2_21657, Value((-7.0)), Value((-2.0))}; call(G.ease_267, undefined, t35563, uint32_t(3)); })))); }) + (0.075 * k_21916)) * fl_21920))); }); (num(t35566) - (0.05 * num(rain2_21663))); })), ({ const Value t35567[] = {Value((num(element(s2_21911, 1.0)) * 0.5)), Value((num(a1_21918) * 0.6)), Value(((0.72 * k_21916) * fl_21920))}; call(G.mix3_265, undefined, t35567, uint32_t(3)); }), ({ const Value t35568[] = {Value(((num(element(s2_21911, 2.0)) * 0.5) - 0.004)), Value((num(b1_21919) * 0.56)), Value(((0.7 * k_21916) * fl_21920))}; call(G.mix3_265, undefined, t35568, uint32_t(3)); })}); Value rim4_21923 = listed({({ Value t35571 = element(s2_21911, 0.0); add(t35571, Value((({ double t35570 = (({ double t35569 = (0.115 * num(day_2_21917)); (t35569 * (1.0 - (0.55 * num(deck4_21695)))); }) + (0.135 * k_21916)); (t35570 + (0.02 * num(get(L5_21693, NM(548), SITE(22663))))); }) * fl_21920))); }), ({ const Value t35572[] = {Value((num(element(s2_21911, 1.0)) * 0.4)), Value((num(a1_21918) * 0.7)), Value((((0.82 * k_21916) * fl_21920) + (((0.25 * num(day_2_21917)) * low9_21674) * fl_21920)))}; call(G.mix3_265, undefined, t35572, uint32_t(3)); }), ({ const Value t35573[] = {Value((num(element(s2_21911, 2.0)) * 0.35)), Value((num(b1_21919) * 0.76)), Value((((0.82 * k_21916) * fl_21920) + (((0.25 * num(day_2_21917)) * low9_21674) * fl_21920)))}; call(G.mix3_265, undefined, t35573, uint32_t(3)); })});
if ((cw_21727 < 0.01)) {
return listed({({ Arr* t35574 = array(1); spread(t35574, under13_21922); const Value t35574r = call(G.rgb7_2590, undefined, t35574->a, uint32_t(t35574->n)); keep(t35574); t35574r; }), ({ Arr* t35575 = array(1); spread(t35575, rim4_21923); const Value t35575r = call(G.rgb7_2590, undefined, t35575->a, uint32_t(t35575->n)); keep(t35575); t35575r; })});
}
double hu_21924 = (({ Value t35580 = ({ Value t35578 = ({ const Value t35576[] = {Value(4.0), Value((truthy(lay5_21910) ? 54.0 : 62.0)), ({ const Value t35577[] = {el2_21657, Value((truthy(lay5_21910) ? (-5.0) : (-3.0))), Value((truthy(lay5_21910) ? 3.0 : 4.0))}; call(G.ease_267, undefined, t35577, uint32_t(3)); })}; call(G.mix3_265, undefined, t35576, uint32_t(3)); }); add(t35578, Value((8.0 * num(mood_21702)))); }); (num(t35580) - (12.0 * num(({ const Value t35579[] = {Value((-num(half6_21658))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t35579, uint32_t(3)); })))); }) * D11_21654); double C7_21925 = ((0.05 + (0.088 * k_21916)) * (truthy(lay5_21910) ? 0.82 : 1.0)); double g_21926 = (cw_21727 * num(({ const Value t35581[] = {Value(k_21916), Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t35581, uint32_t(3)); }))); double l0_21927 = ((Jmax(num(element(s2_21911, 0.0)), 0.3) - 0.13) + (0.05 * k_21916)); Value l1_21928 = ({ const Value t35582[] = {element(s2_21911, 0.0), Value(Jmin(0.82, ({ Value t35584 = add(element(s2_21911, 0.0), Value(0.2)); Jmax(num(t35584), (0.6 + (0.1 * num(({ const Value t35583[] = {el2_21657, Value((-3.0)), Value(3.0)}; call(G.ease_267, undefined, t35583, uint32_t(3)); }))))); }))), Value(k_21916)}; call(G.mix3_265, undefined, t35582, uint32_t(3)); });
return listed({({ const Value t35585[] = {({ const Value t35586[] = {element(under13_21922, 0.0), Value(l0_21927), Value(g_21926)}; call(G.mix3_265, undefined, t35586, uint32_t(3)); }), ({ const Value t35587[] = {element(under13_21922, 1.0), Value(((num(element(s2_21911, 1.0)) * 0.5) + 0.012)), Value(g_21926)}; call(G.mix3_265, undefined, t35587, uint32_t(3)); }), ({ const Value t35588[] = {element(under13_21922, 2.0), Value(((num(element(s2_21911, 2.0)) * 0.35) - 0.022)), Value(g_21926)}; call(G.mix3_265, undefined, t35588, uint32_t(3)); })}; call(G.rgb7_2590, undefined, t35585, uint32_t(3)); }), ({ const Value t35589[] = {({ const Value t35590[] = {element(rim4_21923, 0.0), l1_21928, Value(g_21926)}; call(G.mix3_265, undefined, t35590, uint32_t(3)); }), ({ const Value t35591[] = {element(rim4_21923, 1.0), Value((C7_21925 * std::cos(hu_21924))), Value(g_21926)}; call(G.mix3_265, undefined, t35591, uint32_t(3)); }), ({ const Value t35592[] = {element(rim4_21923, 2.0), Value((C7_21925 * std::sin(hu_21924))), Value(g_21926)}; call(G.mix3_265, undefined, t35592, uint32_t(3)); })}; call(G.rgb7_2590, undefined, t35589, uint32_t(3)); })});
}
// function 82181
Value w2278(const Call& c) { Globals& G = *now_; (void)c;   const Value l_22174 = c.fn->held_()[0];  Value q2_22176 = c[0]; 
return ({ const Value t35944 = ({ const Value t35941 = G.DOGGY_2692; ({ const Value t35942[] = {get(q2_22176, NM(91), SITE(22923))}; invoke(t35941, NM(84), SITE(22924), t35942, uint32_t(1)); }); }); !truthy(t35944) ? t35944 : Value((std::fabs(({ Value t35943 = get(q2_22176, NM(103), SITE(22925)); (num(t35943) - num(get(get(l_22174, NM(843), SITE(22926)), NM(103), SITE(22927)))); })) < 130.0)); });
}
// function 83296
Value w2315(const Call& c) { (void)c;   const double lit8_22694 = num(c.fn->held_()[0]);  Value v2_22754 = c[0]; 
return Value(((num(v2_22754) * lit8_22694) * 0.72));
}
// function 83604
Value w2346(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38495 = c2_22187->v; invoke(t38495, NM(204), SITE(24596), nullptr, uint32_t(0)); });
}
// top3 84515
Value f2432(double i_23637, Value world_22189, double gap3_23626, Box* PX_22223, double z_23621, Box* RG_22201, Value st6_22190, Box* land3_22205, Box* PY_22224, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, bool pole3_23622, Box* yh_22220, Box* H0_22217) { Globals& G = *now_; 
double X_23638 = ((i_23637 + (0.15 * num(({ const Value t39974[] = {get(world_22189, NM(516), SITE(25404)), Value(640.0), Value(i_23637)}; call(G.hash_268, undefined, t39974, uint32_t(3)); })))) * gap3_23626); Value x_23639 = f2592(Value(X_23638), Value(z_23621), carX_22218, s2_22210, f3_22208, dz_22200); Value G23_23640 = ({ const Value t39977 = element(RG_22201->v, get(({ const Value t39975 = world_22189; ({ const Value t39976[] = {Value(X_23638), get(st6_22190, NM(174), SITE(25405))}; invoke(t39975, NM(81), SITE(25406), t39976, uint32_t(2)); }); }), NM(623), SITE(25407))); truthy(t39977) ? t39977 : Value(object()); }); Value H7_23641 = ({ const Value t39978 = land3_22205->v; ({ const Value t39979[] = {Value(X_23638), Value(z_23621)}; invoke(t39978, NM(81), SITE(25408), t39979, uint32_t(2)); }); }); Value dry7_23642 = ({ const Value t39987 = ({ const Value t39982 = f2431(X_23638, world_22189, pole3_23622, st6_22190); !truthy(t39982) ? t39982 : Value(!truthy(({ const Value t39980 = get(land3_22205->v, NM(561), SITE(25409)); ({ const Value t39981[] = {Value(X_23638), Value(z_23621)}; invoke(t39980, NM(729), SITE(25410), t39981, uint32_t(2)); }); }))); }); !truthy(t39987) ? t39987 : Value(less(H7_23641, (truthy(get(G23_23640, NM(699), SITE(25416))) ? Value((Jmax(0.0, num(({ const Value t39986 = ({ Value t39984; t39984 = ({ const Value t39985 = get(G23_23640, NM(676), SITE(25411)); if (t39985.none()) goto L39983; get(t39985, NM(677), SITE(25412)); }); L39983: t39984; }); truthy(t39986) ? t39986 : Value(0.0); }))) + 0.5)) : (truthy(get(G23_23640, NM(676), SITE(25415))) ? add(get(get(G23_23640, NM(676), SITE(25413)), NM(677), SITE(25414)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_23639, Value((f2593(H7_23641, Value(z_23621), yh_22220, H0_22217, f3_22208, dz_22200) + 1.0)), Value(X_23638), dry7_23642});
}
// wallY 85968
Value f2524(Value X_24292, Value world_22189) { 
return ({ const Value t41991 = world_22189; ({ const Value t41992[] = {X_24292}; invoke(t41991, NM(42), SITE(26572), t41992, uint32_t(1)); }); });
}
// tone 86391
Value w2556(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24517 = num(c.fn->held_()[0]); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24513 = c.fn->held_()[2]; Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24512 = c.fn->held_()[4]; const double lit__24518 = num(c.fn->held_()[5]); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22190 = c.fn->held_()[8]; Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value q3_24543 = c[0]; 
return ({ const Value t42659[] = {f2552(q3_24543, kin6_24517, tone3_22288, z_24513, L5_22245, o_24512, lit__24518, ground9_22281, airy2_22286, st6_22190, here3_22215)}; call(G.hexOf2_2640, undefined, t42659, uint32_t(1)); });
}
// function 82331
Value w2622(const Call& c) { (void)c;   const Value hold4_24862 = c.fn->held_()[0]; const Value q2_24874 = c.fn->held_()[1];  Value a2_24875 = restArgs(c, 0); 
(void)({ const Value t43333 = hold4_24862; ({ const Value t43334[] = {Value(function(w2623, "", 1, {q2_24874, a2_24875}, 2))}; invoke(t43333, NM(2), SITE(27377), t43334, uint32_t(1)); }); });
return undefined;
}
// edge8 85484
Value f2682(Value z_25160, Value up6_25161, double M7_22325, Box* PX_22223, Box* X0_22323, double dX_22322, Box* PY_22224, Value P15_22326, Box* c2_22187, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Box* yh_22220, Box* H0_22217) { if (missing(up6_25161)) up6_25161 = Value(0.0); 
{ double i_25162 = 0.0;
for (; (i_25162 <= M7_22325); (i_25162 = (i_25162 + 1.0))) {
{
Value q2_25163 = f2681(i_25162, z_25160); Value x_25164 = f2592(add(X0_22323->v, Value((i_25162 * dX_22322))), q2_25163, carX_22218, s2_22210, f3_22208, dz_22200); double y_25165 = f2593(add(element(P15_22326, i_25162), up6_25161), q2_25163, yh_22220, H0_22217, f3_22208, dz_22200);
if (truthy(i_25162)) { (void)({ const Value t43679 = c2_22187->v; ({ const Value t43680[] = {x_25164, Value(y_25165)}; invoke(t43679, NM(276), SITE(27602), t43680, uint32_t(2)); }); });
 } else { (void)({ const Value t43681 = c2_22187->v; ({ const Value t43682[] = {x_25164, Value(y_25165)}; invoke(t43681, NM(326), SITE(27603), t43682, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2682(const Call& c) { (void)c; const double M7_22325 = num(c.fn->held_()[0]); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_22322 = num(c.fn->held_()[3]); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_22326 = c.fn->held_()[5]; Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2682(c[0], c[1], M7_22325, PX_22223, X0_22323, dX_22322, PY_22224, P15_22326, c2_22187, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217)); }
// function 86452
Value w2705(const Call& c) { (void)c;   const Value world_22189 = c.fn->held_()[0]; const Value g_25273 = c.fn->held_()[1]; const Value st6_22190 = c.fn->held_()[2]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box11_22188 = c.fn->held_()[11]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t43755; t43755 = ({ const Value t43756 = get(world_22189, NM(104), SITE(27635)); const Value t43757 = get(t43756, NM(1506), SITE(27636)); if (t43757.none()) goto L43754; ({ const Value t43758[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), g_25273, Value(true)}; call(t43757, t43756, t43758, uint32_t(3)); }); }); L43754: t43755; });
}
// hut3 88590
Value f2755(Value K2_25564, Value x_25565, Value y_25566, Value m3_25567, Value o_25568) { Globals& G = *now_; 
const Value t44406 = K2_25564; needObject(t44406); Value c2_25569 = get(t44406, NM(186), SITE(28159)); Value css12_25570 = get(t44406, NM(479), SITE(28160)); Value mixc18_25571 = get(t44406, NM(480), SITE(28161)); Value L5_25572 = get(t44406, NM(207), SITE(28162)); Value type_25574 = get(({ const Value t44407 = get(K2_25564, NM(515), SITE(28163)); ({ const Value t44408[] = {get(o_25568, NM(481), SITE(28164)), Value(12.0)}; invoke(t44407, NM(81), SITE(28165), t44408, uint32_t(2)); }); }), NM(623), SITE(28166)); Value k_25575 = ({ const Value t44409 = element(G.HOUSE_2785, type_25574); !t44409.none() ? t44409 : Value(5.0); }); Value dim15_25576 = Value(function(w2757, "dim15", 1, {css12_25570, mixc18_25571, K2_25564, o_25568, L5_25572}, 2)); Value X_25578 = Value(function(w2759, "X", 1, {x_25565, m3_25567}, 2)); Value Yb_25579 = Value(function(w2760, "Yb", 1, {y_25566, m3_25567}, 2));
(void)({ const Value t44414 = ({ const Value t44410[] = {({ const Value t44411[] = {get(K2_25564, NM(49), SITE(28167)), get(L5_25572, NM(506), SITE(28168)), ({ const Value t44412 = K2_25564; ({ const Value t44413[] = {get(o_25568, NM(522), SITE(28169))}; invoke(t44412, NM(519), SITE(28170), t44413, uint32_t(1)); }); })}; call(mixc18_25571, undefined, t44411, uint32_t(3)); }), Value((less(get(o_25568, NM(522), SITE(28171)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_25570, undefined, t44410, uint32_t(2)); }); set(c2_25569, NM(289), t44414, SITE(28172)); t44414; });
(void)({ const double t44415 = 0.7; set(c2_25569, NM(290), Value(t44415), SITE(28173)); t44415; });
Value walls2_25581 = Value(array()); Value WOOD8_25584 = ({ Value t44416 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t44416, double(i32((num(f2756(3.0, K2_25564, o_25568)) * 4.0)) | i32(0.0))); }); double w_25585 = (9.0 + (4.0 * num(f2756(2.0, K2_25564, o_25568))));
double W9_25586 = w_25585;
if (equal(k_25575, Value(0.0))) {
{
Value q2_25608 = ({ Value t44417 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t44417, double(i32((num(f2756(4.0, K2_25564, o_25568)) * 5.0)) | i32(0.0))); });
(void)({ double t44418 = (W9_25586 = w_25585); double t44419 = (6.0 + (3.0 * double(less(f2756(5.0, K2_25564, o_25568), Value(0.4), 0)))); f2763(0.0, t44418, t44419, 1.8, q2_25608, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_25581, dim15_25576, css12_25570, mixc18_25571, K2_25564, o_25568, L5_25572, c2_25569, X_25578, Yb_25579, x_25565, m3_25567, y_25566); });
if (truthy(get(o_25568, NM(34), SITE(28174)))) {
{
(void)({ Value t44420 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2763((w_25585 + 0.4), 7.0, 5.0, 1.4, t44420, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_25581, dim15_25576, css12_25570, mixc18_25571, K2_25564, o_25568, L5_25572, c2_25569, X_25578, Yb_25579, x_25565, m3_25567, y_25566); });
(void)(W9_25586 = (W9_25586 + 7.0));
}
}
if ((less(f2756(6.0, K2_25564, o_25568), Value(0.5), 0) && less(m3_25567, Value(0.5), 1))) {
(void)({ Value t44421 = listed({listed({Value((W9_25586 + 2.0)), Value(0.0)}), listed({Value((W9_25586 + 1.2)), Value(4.0)}), listed({Value((W9_25586 + 2.4)), Value(13.0)}), listed({Value((W9_25586 + 3.6)), Value(4.0)}), listed({Value((W9_25586 + 2.8)), Value(0.0)})}); f2761(t44421, f2757(listed({Value(48.0), Value(68.0), Value(48.0)}), css12_25570, mixc18_25571, K2_25564, o_25568, L5_25572), c2_25569, X_25578, Yb_25579, x_25565, m3_25567, y_25566); });
}
}
} else {
if (equal(k_25575, Value(1.0))) {
{
(void)({ double t44423 = (W9_25586 = (w_25585 + 3.0)); Value t44424 = ({ Value t44422 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t44422, double(i32((num(f2756(4.0, K2_25564, o_25568)) * 3.0)) | i32(0.0))); }); f2762(0.0, t44423, 7.4, 2.8, t44424, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25581, dim15_25576, css12_25570, mixc18_25571, K2_25564, o_25568, L5_25572, c2_25569, X_25578, Yb_25579, x_25565, m3_25567, y_25566); });
if (truthy(get(o_25568, NM(34), SITE(28175)))) {
(void)({ double t44425 = W9_25586; f2763(t44425, 12.0, 6.0, 2.4, WOOD8_25584, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_25581, dim15_25576, css12_25570, mixc18_25571, K2_25564, o_25568, L5_25572, c2_25569, X_25578, Yb_25579, x_25565, m3_25567, y_25566); });
}
}
} else {
if (equal(k_25575, Value(2.0))) {
{
(void)({ double t44426 = (W9_25586 = (w_25585 * 0.7)); Value t44427 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2762(0.0, t44426, 2.6, 2.0, t44427, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_25581, dim15_25576, css12_25570, mixc18_25571, K2_25564, o_25568, L5_25572, c2_25569, X_25578, Yb_25579, x_25565, m3_25567, y_25566); });
}
} else {
if (equal(k_25575, Value(3.0))) {
{
(void)({ double t44428 = (W9_25586 = (w_25585 * 0.85)); Value t44429 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2762(0.0, t44428, 5.0, 2.4, t44429, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD8_25584, walls2_25581, dim15_25576, css12_25570, mixc18_25571, K2_25564, o_25568, L5_25572, c2_25569, X_25578, Yb_25579, x_25565, m3_25567, y_25566); });
if (truthy(get(o_25568, NM(34), SITE(28176)))) {
(void)({ double t44430 = (W9_25586 + 3.0); f2763(t44430, 11.0, 3.6, 2.6, WOOD8_25584, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_25581, dim15_25576, css12_25570, mixc18_25571, K2_25564, o_25568, L5_25572, c2_25569, X_25578, Yb_25579, x_25565, m3_25567, y_25566); });
}
}
} else {
if (equal(k_25575, Value(4.0))) {
{
if (less(f2756(4.0, K2_25564, o_25568), Value(0.5), 0)) {
(void)({ double t44431 = (W9_25586 = (w_25585 * 0.8)); Value t44432 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2762(0.0, t44431, 7.0, 2.8, t44432, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25581, dim15_25576, css12_25570, mixc18_25571, K2_25564, o_25568, L5_25572, c2_25569, X_25578, Yb_25579, x_25565, m3_25567, y_25566); });
} else {
(void)({ double t44433 = (W9_25586 = (w_25585 * 0.8)); Value t44434 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t44435 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2762(0.0, t44433, 6.4, 2.8, t44434, t44435, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_25581, dim15_25576, css12_25570, mixc18_25571, K2_25564, o_25568, L5_25572, c2_25569, X_25578, Yb_25579, x_25565, m3_25567, y_25566); });
}
if (truthy(get(o_25568, NM(34), SITE(28177)))) {
(void)({ double t44436 = (W9_25586 + 1.0); Value t44437 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2762(t44436, 6.0, 5.0, 2.4, t44437, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25581, dim15_25576, css12_25570, mixc18_25571, K2_25564, o_25568, L5_25572, c2_25569, X_25578, Yb_25579, x_25565, m3_25567, y_25566); });
}
}
} else {
{
(void)({ double t44438 = (W9_25586 = (w_25585 + 1.0)); Value t44439 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2762(0.0, t44438, 6.0, 3.2, t44439, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD8_25584, walls2_25581, dim15_25576, css12_25570, mixc18_25571, K2_25564, o_25568, L5_25572, c2_25569, X_25578, Yb_25579, x_25565, m3_25567, y_25566); });
if (truthy(get(o_25568, NM(34), SITE(28178)))) {
(void)({ double t44440 = W9_25586; f2763(t44440, 13.0, 4.8, 3.2, WOOD8_25584, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_25581, dim15_25576, css12_25570, mixc18_25571, K2_25564, o_25568, L5_25572, c2_25569, X_25578, Yb_25579, x_25565, m3_25567, y_25566); });
}
}
}
}
}
}
}
if (less(m3_25567, Value(0.6), 1)) {
(void)({ const Value t44441[] = {c2_25569, walls2_25581, X_25578, Yb_25579, m3_25567, dim15_25576}; call(G.panes2_1349, undefined, t44441, uint32_t(6)); });
}
if (less(get(o_25568, NM(66), SITE(28179)), Value(0.01), 1)) {
{
Value s2_25609 = ({ const Value t44442[] = {Value((1.5 * num(m3_25567))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t44442, uint32_t(3)); });
(void)({ const Value t44444 = ({ const Value t44443[] = {G.WARM3_1031, get(o_25568, NM(66), SITE(28180))}; call(css12_25570, undefined, t44443, uint32_t(2)); }); set(c2_25569, NM(27), t44444, SITE(28181)); t44444; });
(void)({ const Value t44445 = c2_25569; ({ const Value t44446[] = {f2759(Value((W9_25586 * 0.2)), x_25565, m3_25567), Value(f2760(Value(2.6), y_25566, m3_25567)), s2_25609, Value((num(s2_25609) * 1.1))}; invoke(t44445, NM(46), SITE(28182), t44446, uint32_t(4)); }); });
if (less(f2756(8.0, K2_25564, o_25568), Value(0.6), 0)) {
(void)({ const Value t44447 = c2_25569; ({ const Value t44448[] = {f2759(Value((W9_25586 * 0.62)), x_25565, m3_25567), Value(f2760(Value(2.6), y_25566, m3_25567)), s2_25609, Value((num(s2_25609) * 1.1))}; invoke(t44447, NM(46), SITE(28183), t44448, uint32_t(4)); }); });
}
if (less(f2756(9.0, K2_25564, o_25568), Value(0.4), 0)) {
(void)({ const Value t44449 = c2_25569; ({ const Value t44450[] = {f2759(Value((W9_25586 * 0.4)), x_25565, m3_25567), Value(f2760(Value(5.0), y_25566, m3_25567)), s2_25609, s2_25609}; invoke(t44449, NM(46), SITE(28184), t44450, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2755(const Call& c) { (void)c;  return Value(f2755(c[0], c[1], c[2], c[3], c[4])); }
// joint2 89948
Value f2777(Value name_25667, Value front7_25668, Value tow_25669, Value can5_25670) { Globals& G = *now_; 
const Value t44602 = listOf(get(front7_25668, NM(418), SITE(28304))); Value x_25671 = element(t44602, 0.0); Value t_25672 = ({ Obj* t44603 = object(5); copyInto(t44603, tow_25669); t44603->put(NM(166), Value((num(get(tow_25669, NM(166), SITE(28305))) - num(x_25671)))); t44603->put(NM(158), Value((num(get(tow_25669, NM(158), SITE(28306))) - num(x_25671)))); t44603->put(NM(4), ({ const Value t44604 = get(tow_25669, NM(4), SITE(28307)); ({ const Value t44605[] = {Value(function(w2778, "", 1, {x_25671}, 2))}; invoke(t44604, NM(16), SITE(28308), t44605, uint32_t(1)); }); })); t44603->put(NM(394), listed({Value((num(element(get(tow_25669, NM(394), SITE(28309)), 0.0)) - num(x_25671))), element(get(tow_25669, NM(394), SITE(28310)), 1.0)})); Value{t44603}; });
for (Walk t44606(G.KEYS2_2838); t44606.next();) { Value k_25675 = t44606.now();
if (equal(Value(kindOf(element(t_25672, k_25675))), TX(495))) {
(void)({ const Value t44608 = ({ const Value t44607[] = {element(t_25672, k_25675), Value((-num(x_25671)))}; call(G.slide2_2837, undefined, t44607, uint32_t(2)); }); put(t_25672, k_25675, t44608); t44608; });
}
}
(void)({ const Value t44609[] = {front7_25668}; call(G.ready5_2839, undefined, t44609, uint32_t(1)); });
(void)({ const Value t44610[] = {t_25672}; call(G.ready5_2839, undefined, t44610, uint32_t(1)); });
(void)({ const Value t44612 = G.JOINT2_1685; const Value t44613 = name_25667; Value t44611 = element(t44612, t44613); if (!truthy(t44611)) { t44611 = Value(function(w2779, "", 0, {front7_25668, t_25672}, 2)); put(t44612, t44613, t44611); } t44611; });
if (truthy(can5_25670)) {
(void)({ const Value t44615 = G.CAN_1716; const Value t44616 = name_25667; Value t44614 = element(t44615, t44616); if (!truthy(t44614)) { t44614 = can5_25670; put(t44615, t44616, t44614); } t44614; });
}
return undefined;
}
// function 91582
Value w2829(const Call& c) { (void)c;   const Value l_26006 = c.fn->held_()[0]; Box* i_26009 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_26012 = c[0]; 
return Value((((!equal(q2_26012, element(l_26006, (num(i_26009->v) - 1.0))) && !equal(q2_26012, element(l_26006, (num(i_26009->v) - 2.0)))) && !equal(q2_26012, element(l_26006, add(i_26009->v, Value(1.0))))) && !equal(q2_26012, element(l_26006, add(i_26009->v, Value(2.0))))));
}
// function 92386
Value w2887(const Call& c) { (void)c;   const Value W9_26431 = c.fn->held_()[0]; const Value H7_26432 = c.fn->held_()[1];  const Value t46211 = listOf(c[0]); Value u_26479 = element(t46211, 0.0); Value h4_26480 = element(t46211, 1.0); 
return listed({Value((num(W9_26431) * num(u_26479))), Value((num(H7_26432) * num(h4_26480)))});
}
// parapet 93491
Value f2947(Value K2_26864) { Globals& G = *now_; 
if (truthy(({ const bool t47065 = !(equal(get(({ Value t47063 = get(K2_26864, NM(619), SITE(29739)); element(t47063, get(K2_26864, NM(620), SITE(29740))); }), NM(1641), SITE(29741)), TX(2140)) || equal(get(({ Value t47064 = get(K2_26864, NM(619), SITE(29742)); element(t47064, get(K2_26864, NM(622), SITE(29743))); }), NM(1641), SITE(29744)), TX(2140))); t47065 ? Value(t47065) : get(K2_26864, NM(528), SITE(29745)); }))) {
return undefined;
}
const Value t47066 = K2_26864; needObject(t47066); Value c2_26865 = get(t47066, NM(186), SITE(29746)); Value css12_26866 = get(t47066, NM(479), SITE(29747)); Value mixc18_26867 = get(t47066, NM(480), SITE(29748)); Value L5_26868 = get(t47066, NM(207), SITE(29749)); Value world_26869 = get(t47066, NM(515), SITE(29750)); Value sd_26870 = get(world_26869, NM(516), SITE(29751)); double z_26871 = 41.6; double m3_26872 = ({ Value t47067 = get(K2_26864, NM(116), SITE(29752)); (num(t47067) / num(add(Value(z_26871), get(K2_26864, NM(517), SITE(29753))))); }); Value xl_26873 = ({ const Value t47068 = K2_26864; ({ const Value t47069[] = {get(K2_26864, NM(103), SITE(29754)), Value(z_26871)}; invoke(t47068, NM(523), SITE(29755), t47069, uint32_t(2)); }); }); double a2_26874 = (std::floor((({ Value t47070 = get(K2_26864, NM(103), SITE(29756)); (num(t47070) - ((num(xl_26873) - num(get(get(K2_26864, NM(488), SITE(29757)), NM(7), SITE(29758)))) / m3_26872)); }) / 1.6)) - 1.0); double b_26875 = (std::ceil((num(({ Value t47071 = get(K2_26864, NM(103), SITE(29759)); add(t47071, Value(((num(get(K2_26864, NM(526), SITE(29760))) - num(xl_26873)) / m3_26872))); })) / 1.6)) + 1.0); Value on14_26876 = ({ const Value t47072[] = {K2_26864, TX(1975)}; call(G.share4_2983, undefined, t47072, uint32_t(2)); }); Value col_26877 = ({ const Value t47073 = L5_26868; ({ const Value t47074[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t47073, NM(193), SITE(29761), t47074, uint32_t(1)); }); }); Value l_26878 = Value(array());

{ double j_26892 = a2_26874;
for (; (j_26892 <= b_26875); (j_26892 = (j_26892 + 1.0))) {
{
double X_26893 = (j_26892 * 1.6);
if ((((less(({ const Value t47076[] = {sd_26870, Value(X_26893)}; call(G.edge5_2980, undefined, t47076, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t47077[] = {Value(X_26893)}; call(on14_26876, undefined, t47077, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t47078 = K2_26864; ({ const Value t47079[] = {Value(X_26893), Value(20.0)}; invoke(t47078, NM(530), SITE(29762), t47079, uint32_t(2)); }); }))) || less(({ const Value t47080[] = {sd_26870, Value(1760.0), Value(std::floor((X_26893 / 46.0)))}; call(G.hash_268, undefined, t47080, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2948(l_26878, c2_26865, css12_26866, mixc18_26867, col_26877, L5_26868, K2_26864, m3_26872, sd_26870);
continue;
}
}
(void)({ const Value t47081 = l_26878; ({ const Value t47082[] = {listed({({ const Value t47083 = K2_26864; ({ const Value t47084[] = {Value(X_26893), Value(z_26871)}; invoke(t47083, NM(523), SITE(29763), t47084, uint32_t(2)); }); }), ({ const Value t47085 = K2_26864; ({ const Value t47086[] = {({ const Value t47087 = world_26869; ({ const Value t47088[] = {Value(X_26893)}; invoke(t47087, NM(42), SITE(29764), t47088, uint32_t(1)); }); }), Value(z_26871)}; invoke(t47085, NM(524), SITE(29765), t47086, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t47089[] = {sd_26870, Value(1761.0), Value(j_26892)}; call(G.hash_268, undefined, t47089, uint32_t(3)); })))) * m3_26872)), Value(j_26892)})}; invoke(t47081, NM(2), SITE(29766), t47082, uint32_t(1)); }); });
}
} }
(void)f2948(l_26878, c2_26865, css12_26866, mixc18_26867, col_26877, L5_26868, K2_26864, m3_26872, sd_26870);
return undefined;
}
// woman 98330
Value f3007(Value K2_27280, Value X_27281, Value z_27282, Value i_27283, Value o_27284) { Globals& G = *now_; if (missing(o_27284)) o_27284 = Value(object()); 
Value lk_27285 = ({ const Value t48030 = K2_27280; ({ const Value t48031[] = {i_27283}; invoke(t48030, NM(578), SITE(30344), t48031, uint32_t(1)); }); }); Value cl_27286 = ({ const Value t48032[] = {K2_27280, i_27283}; call(G.shirtOf_3125, undefined, t48032, uint32_t(2)); }); Value P15_27287 = ({ const Value t48033[] = {K2_27280, X_27281, z_27282, get(K2_27280, NM(190), SITE(30345)), ({ const Value t48034 = get(o_27284, NM(370), SITE(30346)); truthy(t48034) ? t48034 : Value(1.0); })}; call(G.spot_3115, undefined, t48033, uint32_t(5)); }); Value walk6_27288 = get(o_27284, NM(784), SITE(30347)); double s2_27289 = (equal(walk6_27288, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_27288)) * 0.07));
(void)({ const Value t48035 = K2_27280; ({ const Value t48036[] = {X_27281, z_27282, ({ Obj* t48037 = object(6); copyInto(t48037, lk_27285); t48037->put(NM(588), cl_27286); t48037->put(NM(258), cl_27286); t48037->put(NM(297), Value(1.0)); t48037->put(NM(597), ({ Value t48039 = G.CLOTH4_3123; element(t48039, double(i32((num(({ const Value t48038[] = {i_27283, Value(502.0)}; call(G.hash_268, undefined, t48038, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t48037, o_27284); Value{t48037}; })}; invoke(t48035, NM(579), SITE(30348), t48036, uint32_t(3)); }); });
Value mat5_27290 = get(K2_27280, NM(450), SITE(30349));
(void)({ mat5_27290; undefined; });
Value rgb12_27291 = ({ const Value t48040 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t48041[] = {Value(function(w3008, "", 1, {cl_27286}, 2))}; invoke(t48040, NM(16), SITE(30350), t48041, uint32_t(1)); }); }); Value col_27292 = ({ const Value t48042 = K2_27280; ({ const Value t48043[] = {({ const Value t48044 = K2_27280; ({ const Value t48045[] = {({ const Value t48046 = K2_27280; ({ const Value t48047[] = {z_27282, ({ const Value t48048 = get(K2_27280, NM(207), SITE(30351)); ({ const Value t48049[] = {rgb12_27291}; invoke(t48048, NM(193), SITE(30352), t48049, uint32_t(1)); }); })}; invoke(t48046, NM(372), SITE(30353), t48047, uint32_t(2)); }); }), get(get(K2_27280, NM(207), SITE(30354)), NM(104), SITE(30355)), Value((0.35 * num(get(get(K2_27280, NM(207), SITE(30356)), NM(65), SITE(30357)))))}; invoke(t48044, NM(480), SITE(30358), t48045, uint32_t(3)); }); })}; invoke(t48042, NM(479), SITE(30359), t48043, uint32_t(1)); }); });
(void)({ const Value t48050 = P15_27287; ({ const Value t48051[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_27289)), Value(0.16)}), listed({Value((0.24 + s2_27289)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_27292}; invoke(t48050, NM(487), SITE(30360), t48051, uint32_t(2)); }); });
(void)({ const Value t48052 = P15_27287; ({ const Value t48053[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t48054 = K2_27280; ({ const Value t48055[] = {G.WHITE12_3109, Value(0.35)}; invoke(t48054, NM(479), SITE(30361), t48055, uint32_t(2)); }); }), Value(0.8)}; invoke(t48052, NM(210), SITE(30362), t48053, uint32_t(3)); }); });
return P15_27287;
}
// function 98932
Value w3019(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_27331 = c.fn->held_()[0]; const Value P15_27336 = c.fn->held_()[1]; const Value X_27332 = c.fn->held_()[2]; const Value z_27333 = c.fn->held_()[3]; const Value i_27334 = c.fn->held_()[4];   
(void)f3002(K2_27331, P15_27336, 4.4, 0.9);
(void)({ const Value t48165[] = {K2_27331, ({ const Value t48166 = P15_27336; ({ const Value t48167[] = {Value((-3.0))}; invoke(t48166, NM(481), SITE(30429), t48167, uint32_t(1)); }); }), ({ const Value t48168 = P15_27336; ({ const Value t48169[] = {Value(1.7)}; invoke(t48168, NM(485), SITE(30430), t48169, uint32_t(1)); }); }), Value((3.0 * num(get(P15_27336, NM(302), SITE(30431))))), G.WARM13_3110, Value((0.35 * num(get(get(K2_27331, NM(207), SITE(30432)), NM(65), SITE(30433)))))}; call(G.glow2_2850, undefined, t48165, uint32_t(6)); });
(void)({ const Value t48170 = K2_27331; ({ const Value t48171[] = {add(X_27332, Value(5.7)), z_27333, ({ Obj* t48172 = object(4); copyInto(t48172, ({ const Value t48173 = K2_27331; ({ const Value t48174[] = {i_27334}; invoke(t48173, NM(578), SITE(30434), t48174, uint32_t(1)); }); })); t48172->put(NM(361), TX(1324)); t48172->put(NM(818), TX(2173)); t48172->put(NM(370), Value((-1.0))); Value{t48172}; })}; invoke(t48170, NM(579), SITE(30435), t48171, uint32_t(3)); }); });
(void)({ const Value t48175 = K2_27331; ({ const Value t48176[] = {add(X_27332, Value(3.0)), z_27333, ({ Obj* t48177 = object(4); copyInto(t48177, ({ const Value t48178 = K2_27331; ({ const Value t48179[] = {add(i_27334, Value(1.0))}; invoke(t48178, NM(578), SITE(30436), t48179, uint32_t(1)); }); })); t48177->put(NM(361), TX(1324)); t48177->put(NM(818), TX(2173)); t48177->put(NM(370), Value(1.0)); Value{t48177}; })}; invoke(t48175, NM(579), SITE(30437), t48176, uint32_t(3)); }); });
(void)({ const Value t48180[] = {K2_27331, P15_27336, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_3117, undefined, t48180, uint32_t(6)); });
return undefined;
}
// function 99939
Value w3049(const Call& c) { (void)c;     Value R6_27574 = c[0]; 
return ({ const Value t48751 = get(R6_27574, NM(298), SITE(30782)); truthy(t48751) ? t48751 : Value(0.0); });
}
// function 100816
Value w3089(const Call& c) { (void)c;   const Value w_27822 = c.fn->held_()[0]; const double H7_27859 = num(c.fn->held_()[1]);  Value __27862 = c[0]; Value e_27863 = c[1]; 
return listed({listed({Value((num(w_27822) * (0.04 + (0.083 * num(e_27863))))), Value((H7_27859 + 0.3))}), listed({Value((num(w_27822) * (0.045 + (0.083 * num(e_27863))))), Value((H7_27859 + 2.4))})});
}
// b 103748
Value f3179(double y02_28665, double y12_28666, double k_28667, Value P15_28647, double a2_28648, double w_28659, Value h4_28649, Value body3_28658, bool fine2_28654) { 
return ({ const Value t51011 = P15_28647; ({ const Value t51012[] = {listed({listed({Value((a2_28648 - (w_28659 * k_28667))), Value((num(h4_28649) * y02_28665))}), listed({Value((a2_28648 - (w_28659 * k_28667))), Value((num(h4_28649) * y12_28666))}), listed({Value((a2_28648 + (w_28659 * k_28667))), Value((num(h4_28649) * y12_28666))}), listed({Value((a2_28648 + (w_28659 * k_28667))), Value((num(h4_28649) * y02_28665))})}), body3_28658, Value(fine2_28654)}; invoke(t51011, NM(487), SITE(32117), t51012, uint32_t(3)); }); });
}
// oldstreet 104081
Value f3208(Value K2_28905) { Globals& G = *now_; 
const Value t51529 = K2_28905; needObject(t51529); Value world_28906 = get(t51529, NM(515), SITE(32386)); Value right3_28907 = get(t51529, NM(526), SITE(32387)); Value box11_28908 = get(t51529, NM(488), SITE(32388)); Value PX_28909 = get(t51529, NM(523), SITE(32389)); Value PY_28910 = get(t51529, NM(524), SITE(32390)); Value f3_28911 = get(t51529, NM(116), SITE(32391)); Value dz_28912 = get(t51529, NM(517), SITE(32392)); Value s2_28913 = get(t51529, NM(103), SITE(32393)); Value around2_28914 = get(t51529, NM(450), SITE(32394)); Value clearOf_28915 = get(t51529, NM(530), SITE(32395)); Value c2_28916 = get(t51529, NM(186), SITE(32396)); double z_28917 = 60.0; double m3_28918 = (num(f3_28911) / num(add(Value(z_28917), dz_28912))); double G23_28919 = 6.4; double a2_28920 = std::floor(((num(s2_28913) - ((({ Value t51531 = ({ const Value t51530[] = {s2_28913, Value(z_28917)}; call(PX_28909, undefined, t51530, uint32_t(2)); }); (num(t51531) - num(get(box11_28908, NM(7), SITE(32397)))); }) + 40.0) / m3_28918)) / G23_28919)); double b_28921 = std::ceil((num(add(s2_28913, Value((((num(right3_28907) - num(({ const Value t51532[] = {s2_28913, Value(z_28917)}; call(PX_28909, undefined, t51532, uint32_t(2)); }))) + 40.0) / m3_28918)))) / G23_28919)); Value mat5_28922 = ({ const Value t51533[] = {K2_28905}; call(G.near6_3195, undefined, t51533, uint32_t(1)); }); Value ink2_28923 = ({ const Value t51534 = K2_28905; ({ const Value t51535[] = {get(K2_28905, NM(49), SITE(32398)), Value(0.7)}; invoke(t51534, NM(479), SITE(32399), t51535, uint32_t(2)); }); }); Value wide4_28924 = made(SHAPE(533), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t51536 = 0.9; set(c2_28916, NM(290), Value(t51536), SITE(32400)); t51536; });

{ Box* i_28928 = box(Value(a2_28920));
for (bool t51537 = false;; t51537 = true) { if (t51537) { i_28928 = box(i_28928->v); (i_28928->v = Value((num(i_28928->v) + 1.0)));
 } if (!less(i_28928->v, Value(b_28921), 2)) break;
{
double X_28929 = (num(i_28928->v) * G23_28919); Value r4_28930 = Value(function(w3210, "r4", 1, {world_28906, Value(reinterpret_cast<uint64_t>(i_28928), 0)}, 2));
if (truthy(({ const bool t51541 = (!truthy(f3209(X_28929, K2_28905)) || !truthy(({ const Value t51538[] = {Value((X_28929 + 3.0)), Value(24.0)}; call(clearOf_28915, undefined, t51538, uint32_t(2)); }))); t51541 ? Value(t51541) : ({ const Value t51539 = around2_28914; ({ const Value t51540[] = {Value(function(w3211, "", 1, {Value(X_28929), wide4_28924}, 2))}; invoke(t51539, NM(73), SITE(32401), t51540, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_28931 = ({ const Value t51542[] = {K2_28905, ({ const Value t51543[] = {Value(X_28929), Value(z_28917)}; call(PX_28909, undefined, t51543, uint32_t(2)); }), add(({ const Value t51544[] = {({ const Value t51545 = world_28906; ({ const Value t51546[] = {Value((X_28929 + 3.2))}; invoke(t51545, NM(42), SITE(32402), t51546, uint32_t(1)); }); }), Value(z_28917)}; call(PY_28910, undefined, t51544, uint32_t(2)); }), Value(2.0)), Value(m3_28918), ink2_28923}; call(G.pen5_3198, undefined, t51542, uint32_t(5)); });
if (less(f3210(Value(0.0), world_28906, i_28928), Value(0.93), 1)) {
{
(void)({ const Value t51547[] = {K2_28905, P15_28931, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_28928->v)) & i32(63.0))), mat5_28922}; call(G.bougain_3295, undefined, t51547, uint32_t(8)); });
continue;
}
}
(void)f3203(K2_28905, P15_28931, r4_28930, mat5_28922, num(i_28928->v), G23_28919, X_28929);
}
} }
double L0_28926 = 21.0;
{ double i_28934 = std::floor(((num(get(K2_28905, NM(613), SITE(32403))) - 30.0) / L0_28926));
for (; ({ double t51549 = i_28934; (t51549 <= std::ceil((num(add(get(K2_28905, NM(614), SITE(32404)), Value(30.0))) / L0_28926))); }); (i_28934 = (i_28934 + 1.0))) {
{
double X_28935 = (i_28934 * L0_28926);
if ((((!truthy(f3209(X_28935, K2_28905)) || !truthy(f3209((X_28935 + L0_28926), K2_28905))) || !truthy(({ const Value t51550[] = {Value((X_28935 + (L0_28926 / 2.0))), Value(30.0)}; call(clearOf_28915, undefined, t51550, uint32_t(2)); }))) || less(({ const Value t51551[] = {get(world_28906, NM(516), SITE(32405)), Value(2440.0), Value(i_28934)}; call(G.hash_268, undefined, t51551, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_28936 = 56.0; double M7_28937 = (num(f3_28911) / num(add(Value(zz_28936), dz_28912))); Value P15_28938 = ({ const Value t51552[] = {K2_28905, ({ const Value t51553[] = {Value(X_28935), Value(zz_28936)}; call(PX_28909, undefined, t51553, uint32_t(2)); }), ({ const Value t51554[] = {({ const Value t51555 = world_28906; ({ const Value t51556[] = {Value(X_28935)}; invoke(t51555, NM(42), SITE(32406), t51556, uint32_t(1)); }); }), Value(zz_28936)}; call(PY_28910, undefined, t51554, uint32_t(2)); }), Value(M7_28937), ink2_28923}; call(G.pen5_3198, undefined, t51552, uint32_t(5)); }); double y12_28939 = (({ Value t51563 = ({ const Value t51557[] = {({ const Value t51558 = world_28906; ({ const Value t51559[] = {Value(X_28935)}; invoke(t51558, NM(42), SITE(32407), t51559, uint32_t(1)); }); }), Value(zz_28936)}; call(PY_28910, undefined, t51557, uint32_t(2)); }); (num(t51563) - num(({ const Value t51560[] = {({ const Value t51561 = world_28906; ({ const Value t51562[] = {Value((X_28935 + L0_28926))}; invoke(t51561, NM(42), SITE(32408), t51562, uint32_t(1)); }); }), Value(zz_28936)}; call(PY_28910, undefined, t51560, uint32_t(2)); }))); }) / M7_28937); Value l_28940 = Value(array());
{ double e_28941 = 0.0;
for (; (e_28941 <= 10.0); (e_28941 = (e_28941 + 1.0))) {
(void)({ const Value t51565 = l_28940; ({ const Value t51566[] = {listed({Value(((L0_28926 * e_28941) / 10.0)), Value(({ double t51567 = (4.7 + ((y12_28939 * e_28941) / 10.0)); (t51567 - (1.1 * std::sin(((e_28941 / 10.0) * M_PI)))); }))})}; invoke(t51565, NM(2), SITE(32409), t51566, uint32_t(1)); }); });
} }
(void)({ const Value t51568 = P15_28938; ({ const Value t51569[] = {listed({l_28940}), ink2_28923, Value(0.8)}; invoke(t51568, NM(210), SITE(32410), t51569, uint32_t(3)); }); });
(void)({ const Value t51570 = P15_28938; ({ const Value t51571[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t51572[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_28922, undefined, t51572, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_28937)))}; invoke(t51570, NM(210), SITE(32411), t51571, uint32_t(3)); }); });
if ((!truthy(f3209((X_28935 + (2.0 * L0_28926)), K2_28905)) || less(({ const Value t51573[] = {get(world_28906, NM(516), SITE(32412)), Value(2440.0), Value((i_28934 + 1.0))}; call(G.hash_268, undefined, t51573, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t51574 = P15_28938; ({ const Value t51575[] = {listed({listed({listed({Value(L0_28926), Value(y12_28939)}), listed({Value(L0_28926), Value((4.8 + y12_28939))})})}), ({ const Value t51576[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_28922, undefined, t51576, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_28937)))}; invoke(t51574, NM(210), SITE(32413), t51575, uint32_t(3)); }); });
}
{ double e_28942 = 1.0;
for (; (e_28942 < 10.0); (e_28942 = (e_28942 + 1.0))) {
(void)({ const Value t51578[] = {K2_28905, P15_28938, element(element(l_28940, e_28942), 0.0), Value((num(element(element(l_28940, e_28942), 1.0)) - 0.38)), ({ Value t51581 = G.NEON3_3193; element(t51581, ({ Value t51580 = G.SILK_3294; element(t51580, Jmod(double(i32(({ double t51579 = (i_28934 * 3.0); (t51579 + e_28942); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_3296, undefined, t51578, uint32_t(6)); });
} }
}
} }
return undefined;
}
// deco 111628
bool f3320(double X_29995, Value world_29977) { 
return equal(get(({ const Value t53720 = world_29977; ({ const Value t53721[] = {Value(X_29995), Value(12.0)}; invoke(t53720, NM(81), SITE(33671), t53721, uint32_t(2)); }); }), NM(623), SITE(33672)), TX(2248));
}
// function 111753
Value w3339(const Call& c) { (void)c;   const double y_30116 = num(c.fn->held_()[0]); const double w_30097 = num(c.fn->held_()[1]);  Value x_30120 = c[0]; 
return listed({listed({listed({x_30120, Value((y_30116 + 2.3))}), listed({add(x_30120, Value(0.5)), Value((y_30116 + 2.8))})}), listed({listed({add(x_30120, Value(((w_30097 + 1.0) / 4.0))), Value((y_30116 + 2.3))}), listed({Value((num(add(x_30120, Value(((w_30097 + 1.0) / 4.0)))) - 0.5)), Value((y_30116 + 2.8))})})});
}
// fronts12 112547
Value f3379(Value K2_30543) { Globals& G = *now_; 
Value t_30544 = ({ const Value t54998 = get(K2_30543, NM(450), SITE(34238)); ({ const Value t54999[] = {Value(function(w3380, "", 1, {K2_30543}, 2))}; invoke(t54998, NM(208), SITE(34239), t54999, uint32_t(1)); }); }); Value look7_30545 = ({ const Value t55003 = t_30544; !truthy(t55003) ? t55003 : get(get(({ const Value t55000 = get(K2_30543, NM(515), SITE(34240)); ({ const Value t55001[] = {Value((num(({ Value t55002 = get(t_30544, NM(103), SITE(34241)); add(t55002, get(t_30544, NM(101), SITE(34242))); })) / 2.0))}; invoke(t55000, NM(455), SITE(34243), t55001, uint32_t(1)); }); }), NM(329), SITE(34244)), NM(256), SITE(34245)); });
if (equal(look7_30545, TX(2275))) {
{
(void)f3266(K2_30543, 24.0, G.bayblock_7811, 0.95, G.ROOM8_3545);
(void)f3375(K2_30543, t_30544);
}
} else {
if (equal(look7_30545, TX(2276))) {
(void)f3266(K2_30543, 9.4, G.spanishhouse_7812, 0.95, G.ROOM8_3545);
} else {
if (equal(look7_30545, TX(2277))) {
(void)f3266(K2_30543, 9.0, G.callehouse_7813, 0.95, G.ROOM8_3545);
} else {
(void)({ const Value t55004 = G.view6_3494; ({ const Value t55005[] = {K2_30543}; invoke(t55004, NM(1491), SITE(34246), t55005, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w3379(const Call& c) { (void)c;  return Value(f3379(c[0])); }
// stamp 115927
Value f3419(Value key7_30856, Value w_30857, Value lo_30858, Value hi_30859, Value m3_30860, Value paint4_30861) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value q2_30862 = ({ const Value t55843[] = {Value((num(m3_30860) * num(call(G.dpr_3662, undefined, nullptr, uint32_t(0)))))}; call(G.step2_3663, undefined, t55843, uint32_t(1)); }); Value id_30863 = ({ Value t55846 = add(key7_30856, TX(254)); add(t55846, ({ const Value t55844 = q2_30862; ({ const Value t55845[] = {Value(2.0)}; invoke(t55844, NM(437), SITE(34826), t55845, uint32_t(1)); }); })); });
Value S44_30864 = ({ const Value t55847 = G.kept9_3659; ({ const Value t55848[] = {id_30863}; invoke(t55847, NM(75), SITE(34827), t55848, uint32_t(1)); }); });
if (truthy(S44_30864)) {
{
(void)({ const Value t55849 = G.kept9_3659; ({ const Value t55850[] = {id_30863}; invoke(t55849, NM(115), SITE(34828), t55850, uint32_t(1)); }); });
(void)({ const Value t55851 = G.kept9_3659; ({ const Value t55852[] = {id_30863, S44_30864}; invoke(t55851, NM(76), SITE(34829), t55852, uint32_t(2)); }); });
return S44_30864;
}
}
double W9_30865 = Jmax(2.0, (std::ceil((num(w_30857) * num(q2_30862))) + 2.0)); double H7_30866 = Jmax(2.0, (std::ceil(((num(hi_30859) - num(lo_30858)) * num(q2_30862))) + 2.0));
(void)(S44_30864 = made(SHAPE(547), {f3420(0.0, W9_30865, H7_30866, q2_30862, lo_30858, paint4_30861), f3420(1.0, W9_30865, H7_30866, q2_30862, lo_30858, paint4_30861), Value((W9_30865 / num(q2_30862))), add(Value(((H7_30866 - 1.0) / num(q2_30862))), lo_30858), Value((H7_30866 / num(q2_30862))), Value(((2.0 * W9_30865) * H7_30866))}));
({ const Value t55853 = G.stats_3661; const Value t55855 = get(t55853, NM(93), SITE(34830)); const double t55856 = (num(t55855) + 1.0); set(t55853, NM(93), Value(t55856), SITE(34831)); t55856; });
(void)({ const Value t55857 = G.kept9_3659; ({ const Value t55858[] = {id_30863, S44_30864}; invoke(t55857, NM(76), SITE(34832), t55858, uint32_t(2)); }); });
(void)(G.sum_3660 = ({ Value t55859 = G.sum_3660; add(t55859, get(S44_30864, NM(111), SITE(34833))); }));
for (Walk t55860(G.kept9_3659); t55860.next();) { const Value t55861 = listOf(t55860.now()); Value k_30871 = element(t55861, 0.0); Value o_30872 = element(t55861, 1.0);
{
if (({ Value t55862 = G.sum_3660; less(t55862, Value(G.LIM_3645), 0); })) {
break;
}
if (equal(o_30872, S44_30864)) {
break;
}
(void)({ const Value t55863 = G.kept9_3659; ({ const Value t55864[] = {k_30871}; invoke(t55863, NM(115), SITE(34834), t55864, uint32_t(1)); }); });
(void)(G.sum_3660 = Value(({ Value t55865 = G.sum_3660; (num(t55865) - num(get(o_30872, NM(111), SITE(34835)))); })));
}
}
return S44_30864;
}
// mirror7 117181
Value f3443(Value K2_31020, Value Q6_31021, Value D11_31022, double X_31023, Value z_31024, Value o_31025) { 
Value g_31026 = ({ const Value t56169 = Q6_31021; ({ const Value t56170[] = {Value(X_31023)}; invoke(t56169, NM(611), SITE(35057), t56170, uint32_t(1)); }); }); double w_31027 = (num(g_31026) - num(get(o_31025, NM(397), SITE(35058))));
(void)({ Value t56172 = ({ Obj* t56171 = object(1); copyInto(t56171, D11_31022); Value{t56171}; }); double t56173 = ((2.0 * w_31027) - num(g_31026)); f3438(K2_31020, Q6_31021, t56172, Value(X_31023), z_31024, Value(t56173), made(SHAPE(552), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// function 117748
Value w3504(const Call& c) { (void)c;   const Value K2_31316 = c.fn->held_()[0]; const Value Q6_31317 = c.fn->held_()[1]; const double S44_31332 = num(c.fn->held_()[2]); const Value st6_31318 = c.fn->held_()[3];   
return f3471(K2_31316, Q6_31317, 41.4, 1.3, 8.0, (0.55 * S44_31332), 3.0, st6_31318);
}
// table8 117774
Value f3516(Value K2_31451, Value Q6_31452, double X_31453, double z_31454, bool taken2_31455) { Globals& G = *now_; 
if (truthy(get(K2_31451, NM(1728), SITE(35684)))) {
return undefined;
}
double m3_31456 = ({ Value t57153 = get(K2_31451, NM(116), SITE(35685)); (num(t57153) / num(add(Value(z_31454), get(K2_31451, NM(517), SITE(35686))))); }); Value P15_31457 = ({ const Value t57154[] = {K2_31451, ({ const Value t57155 = K2_31451; ({ const Value t57156[] = {Value(X_31453), Value(z_31454)}; invoke(t57155, NM(523), SITE(35687), t57156, uint32_t(2)); }); }), ({ const Value t57157 = K2_31451; ({ const Value t57158[] = {add(({ const Value t57159 = Q6_31452; ({ const Value t57160[] = {Value(X_31453)}; invoke(t57159, NM(611), SITE(35688), t57160, uint32_t(1)); }); }), Value(0.3)), Value(z_31454)}; invoke(t57157, NM(524), SITE(35689), t57158, uint32_t(2)); }); }), Value(m3_31456), ({ const Value t57161 = K2_31451; ({ const Value t57162[] = {get(K2_31451, NM(49), SITE(35690)), Value(0.6)}; invoke(t57161, NM(479), SITE(35691), t57162, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t57154, uint32_t(5)); });
(void)({ const double t57163 = 0.8; set(get(K2_31451, NM(186), SITE(35692)), NM(290), Value(t57163), SITE(35693)); t57163; });
for (Walk t57164(listed({Value((-1.0)), Value(1.0)})); t57164.next();) { Value s2_31460 = t57164.now();
(void)({ const Value t57165 = P15_31457; ({ const Value t57166[] = {listed({listed({listed({Value((num(s2_31460) * 0.75)), Value(0.0)}), listed({Value((num(s2_31460) * 0.75)), Value(0.46)}), listed({Value((num(s2_31460) * 1.02)), Value(0.46)}), listed({Value((num(s2_31460) * 1.06)), Value(0.95)})})}), f3517(listed({Value(170.0), Value(150.0), Value(120.0)}), K2_31451), Value(Jmax(1.0, (0.06 * m3_31456)))}; invoke(t57165, NM(210), SITE(35694), t57166, uint32_t(3)); }); });
}
if (taken2_31455) {
{
double id_31461 = std::floor((num(({ const Value t57167[] = {Value(double(i32((X_31453 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t57167, uint32_t(2)); })) * 1000000.0));
(void)f3465(K2_31451, Value((X_31453 - 0.8)), Value(z_31454), ({ Obj* t57168 = object(5); copyInto(t57168, f3462(Value(id_31461))); t57168->put(NM(361), element(listed({TX(1467), TX(1468), TX(1623)}), Jmod(id_31461, 3.0))); t57168->put(NM(370), Value(1.0)); t57168->put(NM(788), Value(0.0)); t57168->put(NM(80), Value(id_31461)); Value{t57168}; }), -0.0);
if (truthy(Jmod(id_31461, 4.0))) {
(void)f3465(K2_31451, Value((X_31453 + 0.8)), Value(z_31454), ({ Obj* t57169 = object(5); copyInto(t57169, f3462(Value((id_31461 + 3.0)))); t57169->put(NM(361), element(listed({TX(1468), TX(1467)}), Jmod(id_31461, 2.0))); t57169->put(NM(370), Value((-1.0))); t57169->put(NM(788), Value(0.0)); t57169->put(NM(80), Value((id_31461 + 2.0))); Value{t57169}; }), 0.0);
}
}
}
(void)({ const Value t57170 = P15_31457; ({ const Value t57171[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3517(listed({Value(206.0), Value(196.0), Value(176.0)}), K2_31451), Value(true)}; invoke(t57170, NM(488), SITE(35695), t57171, uint32_t(6)); }); });
(void)({ const Value t57172 = P15_31457; ({ const Value t57173[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3517(listed({Value(120.0), Value(126.0), Value(130.0)}), K2_31451), Value(Jmax(1.0, (0.07 * m3_31456)))}; invoke(t57172, NM(210), SITE(35696), t57173, uint32_t(3)); }); });
return undefined;
}
// function 119827
Value w3685(const Call& c) { (void)c;     Value v_32704 = c[0]; 
return Value((num(v_32704) * 0.7));
}
// function 123188
Value w3822(const Call& c) { (void)c;     Value q2_33753 = c[0]; 
return Value((truthy(get(q2_33753, NM(699), SITE(38737))) ? 1.0 : 0.0));
}
// wall6 123812
double f3892(Value X_34236, double H7_34196, Value a0_34219, Value b0_34220) { 
return ((f3889(X_34236, H7_34196, a0_34219, b0_34220) < 5.2) ? 0.0 : (f3889(X_34236, H7_34196, a0_34219, b0_34220) - 1.6));
}
Value w3892(const Call& c) { (void)c; const double H7_34196 = num(c.fn->held_()[0]); const Value a0_34219 = c.fn->held_()[1]; const Value b0_34220 = c.fn->held_()[2]; return Value(f3892(c[0], H7_34196, a0_34219, b0_34220)); }
// r4 124057
Value f3914(double n3_34404, Value world_34386, Box* i_34398) { Globals& G = *now_; 
return ({ const Value t63942[] = {get(world_34386, NM(516), SITE(39537)), Value((4700.0 + n3_34404)), i_34398->v}; call(G.hash_268, undefined, t63942, uint32_t(3)); });
}
// landmark2 124207
Value f3935(Value K2_34522) { Globals& G = *now_; 
Value q2_34523 = ({ const Value t64177[] = {K2_34522, get(K2_34522, NM(103), SITE(39702))}; call(G.lookAt2_3985, undefined, t64177, uint32_t(2)); });
if ((((!truthy(q2_34523) || !equal(get(q2_34523, NM(256), SITE(39703)), TX(777))) || (std::fabs(({ Value t64178 = get(q2_34523, NM(58), SITE(39704)); (num(t64178) - num(get(K2_34522, NM(103), SITE(39705)))); })) > 70.0)) || !truthy(G.hall2_4022))) {
return undefined;
}
(void)({ const Value t64179[] = {K2_34522, get(q2_34523, NM(58), SITE(39706))}; call(G.hall2_4022, undefined, t64179, uint32_t(2)); });
return undefined;
}
// bigferry 125106
Value f3997(Value K2_35063, Value i_35064, Value T6_35065) { Globals& G = *now_; 
const Value t65825 = listOf(({ const Value t65821[] = {({ Value t65824 = get(K2_35063, NM(507), SITE(40458)); add(t65824, Value((500.0 * num(({ const Value t65822 = T6_35065; ({ const Value t65823[] = {Value(1.0)}; invoke(t65822, NM(61), SITE(40459), t65823, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_2996, undefined, t65821, uint32_t(4)); })); Value u_35066 = element(t65825, 0.0); Value off3_35067 = element(t65825, 1.0); Value h4_35068 = element(t65825, 2.0); Value z_35069 = add(get(i_35064, NM(522), SITE(40460)), off3_35067); Value P15_35070 = ({ const Value t65826[] = {K2_35063, ({ const Value t65827 = K2_35063; ({ const Value t65828[] = {add(get(i_35064, NM(103), SITE(40461)), u_35066), z_35069}; invoke(t65827, NM(523), SITE(40462), t65828, uint32_t(2)); }); }), ({ const Value t65829 = K2_35063; ({ const Value t65830[] = {Value(0.0), z_35069}; invoke(t65829, NM(524), SITE(40463), t65830, uint32_t(2)); }); }), Value(({ Value t65831 = get(K2_35063, NM(116), SITE(40464)); (num(t65831) / num(add(z_35069, get(K2_35063, NM(517), SITE(40465))))); })), get(T6_35065, NM(49), SITE(40466)), ({ const Value t65832[] = {h4_35068, Value(0.2)}; call(G.broad_2998, undefined, t65832, uint32_t(2)); })}; call(G.pen6_3919, undefined, t65826, uint32_t(6)); }); Value q2_35071 = get(T6_35065, NM(484), SITE(40467)); const Value t65833 = K2_35063; needObject(t65833); Value L5_35072 = get(t65833, NM(207), SITE(40468));
if ((({ Value t65837 = ({ const Value t65834 = P15_35070; ({ const Value t65835[] = {Value(0.0)}; invoke(t65834, NM(481), SITE(40469), t65835, uint32_t(1)); }); }); less(t65837, Value(({ Value t65836 = get(get(K2_35063, NM(488), SITE(40470)), NM(7), SITE(40471)); (num(t65836) - (160.0 * num(get(P15_35070, NM(302), SITE(40472))))); })), 0); }) || ({ Value t65841 = ({ const Value t65838 = P15_35070; ({ const Value t65839[] = {Value(0.0)}; invoke(t65838, NM(481), SITE(40473), t65839, uint32_t(1)); }); }); less(t65841, ({ Value t65840 = get(K2_35063, NM(526), SITE(40474)); add(t65840, Value((160.0 * num(get(P15_35070, NM(302), SITE(40475)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t65842 = P15_35070; ({ const Value t65843[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t65844[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_35071, undefined, t65844, uint32_t(1)); })}; invoke(t65842, NM(487), SITE(40476), t65843, uint32_t(2)); }); });
(void)({ const Value t65845 = P15_35070; ({ const Value t65846[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t65847[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_35071, undefined, t65847, uint32_t(1)); })}; invoke(t65845, NM(487), SITE(40477), t65846, uint32_t(2)); }); });
(void)({ const Value t65848 = P15_35070; ({ const Value t65849[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t65850[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_35071, undefined, t65850, uint32_t(1)); })}; invoke(t65848, NM(488), SITE(40478), t65849, uint32_t(5)); }); });
(void)({ const Value t65851 = P15_35070; ({ const Value t65852[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t65853[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_35071, undefined, t65853, uint32_t(1)); })}; invoke(t65851, NM(488), SITE(40479), t65852, uint32_t(5)); }); });
(void)({ const Value t65854 = P15_35070; ({ const Value t65855[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t65856[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_35071, undefined, t65856, uint32_t(1)); })}; invoke(t65854, NM(488), SITE(40480), t65855, uint32_t(5)); }); });
(void)({ const Value t65857 = P15_35070; ({ const Value t65858[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t65859[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_35071, undefined, t65859, uint32_t(1)); })}; invoke(t65857, NM(488), SITE(40481), t65858, uint32_t(5)); }); });
(void)({ const Value t65860 = P15_35070; ({ const Value t65861[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t65862[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_35071, undefined, t65862, uint32_t(1)); }), Value(false)}; invoke(t65860, NM(488), SITE(40482), t65861, uint32_t(6)); }); });
(void)({ const Value t65863[] = {K2_35063, P15_35070, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_35064, NM(516), SITE(40483)), made(SHAPE(616), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_3935, undefined, t65863, uint32_t(10)); });
(void)({ const Value t65864 = P15_35070; ({ const Value t65865[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t65866[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_35071, undefined, t65866, uint32_t(1)); }), Value(false)}; invoke(t65864, NM(488), SITE(40484), t65865, uint32_t(6)); }); });
if (less(({ const Value t65867[] = {K2_35063}; call(G.eve3_3928, undefined, t65867, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t65868 = P15_35070; ({ const Value t65869[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t65870 = K2_35063; ({ const Value t65871[] = {({ const Value t65872 = K2_35063; ({ const Value t65873[] = {get(L5_35072, NM(506), SITE(40485)), G.WHITE25_3908, Value(0.5)}; invoke(t65872, NM(480), SITE(40486), t65873, uint32_t(3)); }); }), Value(0.4)}; invoke(t65870, NM(479), SITE(40487), t65871, uint32_t(2)); }); }), Value(false)}; invoke(t65868, NM(487), SITE(40488), t65869, uint32_t(3)); }); });
}
(void)({ const Value t65874[] = {K2_35063, P15_35070, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_35064, NM(516), SITE(40489)), ({ const Value t65875 = K2_35063; ({ const Value t65876[] = {get(L5_35072, NM(506), SITE(40490)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t65875, NM(480), SITE(40491), t65876, uint32_t(3)); }); })}; call(G.steam_3977, undefined, t65874, uint32_t(9)); });
return undefined;
}
Value w3997(const Call& c) { (void)c;  return Value(f3997(c[0], c[1], c[2])); }
// e 129760
Value f4101(double k_35922, Value side8_35918) { 
return Value(function(w4102, "", 1, {side8_35918, Value(k_35922)}, 2));
}
// V5 129997
Value f4133(Value x_36206, Value y_36207, Value sc_36131, Value side8_36134) { 
return ({ const Value t68030 = get(sc_36131, NM(104), SITE(41769)); ({ const Value t68031[] = {x_36206, y_36207, side8_36134}; invoke(t68030, NM(531), SITE(41770), t68031, uint32_t(3)); }); });
}
// function 130125
Value w4155(const Call& c) { (void)c;     Value e_36304 = c[0]; 
return Value((truthy(get(get(e_36304, NM(1204), SITE(41957)), NM(1800), SITE(41958))) ? 0.0 : (less(get(e_36304, NM(473), SITE(41956)), Value(0.1), 0) ? 0.82 : (less(get(e_36304, NM(473), SITE(41955)), Value(1.0), 0) ? 0.5 : 0.0))));
}
// face5 130282
Value f4210(Value sc_36433, Value L5_36434, Value a2_36435, Value b_36436, Value c2_36437, Value d_36438, Value cut3_36439, Value o_36440, Value rough_36441, Value afar2_36442) { Globals& G = *now_; if (missing(rough_36441)) rough_36441 = listed({Value(1.0), Value(1.0)}); if (missing(afar2_36442)) afar2_36442 = Value(false); 
Value Q6_36443 = f4209(sc_36433, cut3_36439); Value sd_36444 = get(get(sc_36433, NM(4), SITE(42184)), NM(516), SITE(42185)); double len3_36445 = ({ Value t68362 = get(b_36436, NM(103), SITE(42186)); (num(t68362) - num(get(a2_36435, NM(103), SITE(42187)))); }); Value id_36446 = get(get(get(sc_36433, NM(4), SITE(42188)), NM(104), SITE(42189)), NM(80), SITE(42190)); Value base11_36447 = ({ const Value t68363 = sc_36433; ({ const Value t68364[] = {({ const Value t68366 = ({ const Value t68365[] = {id_36446, get(cut3_36439, NM(83), SITE(42191))}; call(G.soilOf2_2542, undefined, t68365, uint32_t(2)); }); truthy(t68366) ? t68366 : get(get(a2_36435, NM(1204), SITE(42192)), NM(566), SITE(42193)); })}; invoke(t68363, NM(219), SITE(42194), t68364, uint32_t(1)); }); }); double n3_36448 = Jmax(1.0, Jround((len3_36445 / (truthy(afar2_36442) ? 3.4 : 1.15)))); double high4_36449 = ({ double t68369 = ({ Value t68367 = get(d_36438, NM(140), SITE(42195)); (num(t68367) - num(get(a2_36435, NM(140), SITE(42196)))); }); Jmax(t68369, ({ Value t68368 = get(c2_36437, NM(140), SITE(42197)); (num(t68368) - num(get(b_36436, NM(140), SITE(42198)))); })); }); double mAll_36451 = f4211(high4_36449, afar2_36442); double mid6_36452 = (num(({ Value t68370 = get(cut3_36439, NM(60), SITE(42199)); add(t68370, get(cut3_36439, NM(129), SITE(42200))); })) / 2.0); Value G23_36453 = Value(array());
Value body3_36455 = ({ const Value t68371 = sc_36433; ({ const Value t68372[] = {base11_36447, Value(0.32)}; invoke(t68371, NM(512), SITE(42201), t68372, uint32_t(2)); }); }); Value pale2_36456 = ({ const Value t68373 = sc_36433; ({ const Value t68374[] = {({ const Value t68375[] = {base11_36447, listed({Value(222.0), Value(212.0), Value(190.0)}), Value(0.16)}; call(G.mixc7_4214, undefined, t68375, uint32_t(3)); }), Value(0.5)}; invoke(t68373, NM(512), SITE(42202), t68374, uint32_t(2)); }); }); Value dark5_36457 = ({ const Value t68376[] = {({ const Value t68377 = sc_36433; ({ const Value t68378[] = {base11_36447, Value(0.2)}; invoke(t68377, NM(512), SITE(42203), t68378, uint32_t(2)); }); }), Value(0.62)}; call(G.dim6_4215, undefined, t68376, uint32_t(2)); });


{ double i_36484 = (-1.0);
for (; (i_36484 <= (n3_36448 + 1.0)); (i_36484 = (i_36484 + 1.0))) {
{
bool whole3_36485 = ((i_36484 <= 0.0) || (i_36484 >= n3_36448)); Value X_36486 = ({ Value t68383 = get(a2_36435, NM(103), SITE(42204)); add(t68383, Value(((len3_36445 * ({ double t68382 = i_36484; (t68382 + (whole3_36485 ? 0.0 : (0.62 * (num(({ const Value t68380[] = {sd_36444, Value(995.0), Value(({ double t68381 = Jround((num(get(a2_36435, NM(103), SITE(42205))) * 2.0)); (t68381 + i_36484); }))}; call(G.hash_268, undefined, t68380, uint32_t(3)); })) - 0.5)))); })) / n3_36448))); }); double u_36487 = ((num(X_36486) - num(get(a2_36435, NM(103), SITE(42206)))) / len3_36445); Value F6_36488 = ({ const Value t68384[] = {get(a2_36435, NM(124), SITE(42207)), get(b_36436, NM(124), SITE(42208)), Value(u_36487)}; call(G.lerp32_4245, undefined, t68384, uint32_t(3)); }); Value K2_36489 = ({ const Value t68385[] = {get(d_36438, NM(124), SITE(42209)), get(c2_36437, NM(124), SITE(42210)), Value(u_36487)}; call(G.lerp32_4245, undefined, t68385, uint32_t(3)); }); double H7_36490 = ({ Value t68386 = element(K2_36489, 1.0); (num(t68386) - num(element(F6_36488, 1.0))); }); double ox_36491 = (({ Value t68387 = element(K2_36489, 0.0); (num(t68387) - num(element(F6_36488, 0.0))); }) / 2.5); double oz_36492 = (({ Value t68388 = element(K2_36489, 2.0); (num(t68388) - num(element(F6_36488, 2.0))); }) / 2.5); Value big4_36493 = ({ const Value t68389[] = {Value((H7_36490 / 3.5))}; call(G.clamp4_264, undefined, t68389, uint32_t(1)); }); double lip_36494 = (equal(get(Q6_36443, NM(152), SITE(42211)), Value(23.0)) ? 0.0 : ({ double t68391 = (num(big4_36493) * Jmin(1.7, (H7_36490 * 0.24))); (t68391 * num(({ Value t68390 = f4214(985.0, (num(X_36486) / 8.5), sd_36444); add(t68390, Value((0.7 * num(f4214(986.0, (num(X_36486) / 2.6), sd_36444))))); }))); })); double rib_36495 = Jpow((1.0 - std::fabs(num(f4214(987.0, (num(X_36486) / num(get(Q6_36443, NM(96), SITE(42212)))), sd_36444)))), 2.0); double rib2_36496 = std::fabs(num(f4214(988.0, (num(X_36486) / (num(get(Q6_36443, NM(96), SITE(42213))) * 0.32)), sd_36444))); double rub3_36497 = ({ double t68396 = ({ double t68394 = (num(get(Q6_36443, NM(191), SITE(42214))) * num(big4_36493)); (t68394 * num(({ const Value t68392[] = {Value(({ double t68393 = (0.2 + (1.2 * num(f4214(989.0, (num(X_36486) / 6.2), sd_36444)))); (t68393 + (0.6 * num(f4214(992.0, (num(X_36486) / 2.1), sd_36444)))); })), Value(0.0), Value(1.3)}; call(G.clamp4_264, undefined, t68392, uint32_t(3)); }))); }); (t68396 * (0.6 + (0.55 * num(({ const Value t68395[] = {sd_36444, Value(997.0), Value(Jround((num(X_36486) * 4.0)))}; call(G.hash_268, undefined, t68395, uint32_t(3)); }))))); }); Value l_36498 = Value(array()); double T03_36499 = Jmax(1.0, (H7_36490 / num(get(Q6_36443, NM(835), SITE(42215))))); Value end2_36500 = ((i_36484 <= 0.0) ? element(rough_36441, 0.0) : ((i_36484 >= n3_36448) ? element(rough_36441, 1.0) : Value(1.0))); double m3_36501 = (!truthy(end2_36500) ? 1.0 : (whole3_36485 ? f4211(H7_36490, afar2_36442) : mAll_36451));
(void)({ const Value t68397 = G23_36453; ({ const Value t68398[] = {l_36498}; invoke(t68397, NM(2), SITE(42216), t68398, uint32_t(1)); }); });
if (!truthy(end2_36500)) {
{
for (Walk t68399(listed({Value(0.0), Value(1.0)})); t68399.next();) { Value e_36502 = t68399.now();
(void)({ const Value t68400 = l_36498; ({ const Value t68401[] = {made(SHAPE(665), {(truthy(e_36502) ? K2_36489 : F6_36488), X_36486, Value((num(e_36502) * H7_36490)), Value(f4213(X_36486, (num(e_36502) * H7_36490), mid6_36452, Q6_36443, cut3_36439, sd_36444)), Value(0.5), Value(0.0), Value(H7_36490), null, Value(0.0), null, e_36502})}; invoke(t68400, NM(2), SITE(42217), t68401, uint32_t(1)); }); });
}
continue;
}
}
{ double e_36503 = 0.0;
for (; (e_36503 <= m3_36501); (e_36503 = (e_36503 + 1.0))) {
{
double v_36504 = (e_36503 / m3_36501); double y_36505 = ((e_36503 == m3_36501) ? H7_36490 : Jmax(0.0, (((H7_36490 * 0.985) + lip_36494) * (v_36504 + (((whole3_36485 || !truthy(e_36503)) || (e_36503 >= (m3_36501 - 1.0))) ? 0.0 : ((0.62 / m3_36501) * (num(({ const Value t68403[] = {sd_36444, Value(993.0), Value(Jround((num(X_36486) * 4.0))), Value(e_36503)}; call(G.hash_268, undefined, t68403, uint32_t(4)); })) - 0.5))))))); double bed3_36506 = f4213(X_36486, y_36505, mid6_36452, Q6_36443, cut3_36439, sd_36444); double k_36507 = std::floor(bed3_36506); Value t_36508 = ({ const Value t68404[] = {get(cut3_36439, NM(532), SITE(42218)), Value(k_36507), Value(2.0)}; call(G.hash_268, undefined, t68404, uint32_t(3)); }); Value block8_36509 = ({ const Value t68405[] = {Value(((num(get(cut3_36439, NM(532), SITE(42219))) * 31.0) + k_36507)), Value(std::floor(({ Value t68407 = add(X_36486, Value((3.0 * num(({ const Value t68406[] = {get(cut3_36439, NM(532), SITE(42220)), Value(k_36507), Value(9.0)}; call(G.hash_268, undefined, t68406, uint32_t(3)); }))))); (num(t68407) / ((num(get(Q6_36443, NM(835), SITE(42221))) * 1.3) + 1.1)); }))), Value(4.0)}; call(G.hash_268, undefined, t68405, uint32_t(3)); }); Value stair_36510 = (equal(get(Q6_36443, NM(152), SITE(42222)), Value(21.0)) ? ({ const Value t68408[] = {Value(v_36504), ({ const Value t68409[] = {Value((((k_36507 + 0.5) + (0.5 * num(t_36508))) / T03_36499))}; call(G.clamp4_264, undefined, t68409, uint32_t(1)); }), Value(0.75)}; call(G.mix3_265, undefined, t68408, uint32_t(3)); }) : Value(v_36504));
Value back6_36511 = Value(({ double t68414 = (0.12 + (num(get(Q6_36443, NM(245), SITE(42223))) * num(stair_36510))); (t68414 + (num(big4_36493) * ({ double t68413 = ({ double t68410 = ((num(get(Q6_36443, NM(339), SITE(42224))) * (1.0 - rib_36495)) * (0.45 + (0.4 * v_36504))); (t68410 + ((0.35 * num(get(Q6_36443, NM(339), SITE(42225)))) * rib2_36496)); }); (t68413 + ({ Value t68412 = get(Q6_36443, NM(143), SITE(42226)); (num(t68412) * (({ double t68411 = (0.55 * num(block8_36509)); (t68411 + (0.45 * num(t_36508))); }) - 0.3)); })); }))); }));
if ((e_36503 == 0.0)) {
(void)(back6_36511 = Value(((-0.12) - (0.75 * rub3_36497))));
} else {
if ((y_36505 < rub3_36497)) {
(void)(back6_36511 = Value(({ Value t68416 = back6_36511; Jmin(num(t68416), (((-0.05) - (0.75 * (rub3_36497 - y_36505))) + (0.32 * (num(({ const Value t68415[] = {sd_36444, Value(998.0), Value(Jround((num(X_36486) * 4.0))), Value(e_36503)}; call(G.hash_268, undefined, t68415, uint32_t(4)); })) - 0.5)))); })));
}
}
(void)(back6_36511 = ((e_36503 == m3_36501) ? Value(2.5) : ({ const Value t68417[] = {back6_36511, Value((-0.8)), Value(2.3)}; call(G.clamp4_264, undefined, t68417, uint32_t(3)); })));
if ((e_36503 == (m3_36501 - 1.0))) {
(void)(back6_36511 = ({ const Value t68418[] = {back6_36511, Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t68418, uint32_t(3)); }));
}
(void)({ const Value t68419 = l_36498; ({ const Value t68420[] = {made(SHAPE(665), {listed({({ Value t68421 = element(F6_36488, 0.0); add(t68421, Value((ox_36491 * num(back6_36511)))); }), Value(({ Value t68422 = add(element(F6_36488, 1.0), Value(y_36505)); (num(t68422) - ((e_36503 == 0.0) ? 0.08 : 0.0)); })), ({ Value t68423 = element(F6_36488, 2.0); add(t68423, Value((oz_36492 * num(back6_36511)))); })}), X_36486, Value(y_36505), Value(bed3_36506), t_36508, Value(((y_36505 < (rub3_36497 * 1.05)) ? 1.0 : 0.0)), Value(H7_36490), null, Value(0.0), null, Value(v_36504)})}; invoke(t68419, NM(2), SITE(42227), t68420, uint32_t(1)); }); });
}
} }
}
} }
double ax2_36460 = ({ Value t68424 = element(get(b_36436, NM(124), SITE(42228)), 0.0); (num(t68424) - num(element(get(a2_36435, NM(124), SITE(42229)), 0.0))); }); double az_36461 = ({ Value t68425 = element(get(b_36436, NM(124), SITE(42230)), 2.0); (num(t68425) - num(element(get(a2_36435, NM(124), SITE(42231)), 2.0))); }); double al_36462 = ({ const double t68426 = Jhypot(ax2_36460, az_36461); truthy(t68426) ? t68426 : 1.0; }); double dx_36463 = (ax2_36460 / al_36462); double dz_36464 = (az_36461 / al_36462); double ux_36465 = ({ Value t68427 = element(get(d_36438, NM(124), SITE(42232)), 0.0); (num(t68427) - num(element(get(a2_36435, NM(124), SITE(42233)), 0.0))); }); double uz_36466 = ({ Value t68428 = element(get(d_36438, NM(124), SITE(42234)), 2.0); (num(t68428) - num(element(get(a2_36435, NM(124), SITE(42235)), 2.0))); }); double ul_36467 = ({ const double t68429 = Jhypot(ux_36465, uz_36466); truthy(t68429) ? t68429 : 1.0; }); double bx4_36468 = (ux_36465 / ul_36467); double bz_36469 = (uz_36466 / ul_36467);

{ double i_36514 = 1.0;
for (; ({ double t68431 = i_36514; (t68431 < (num(lengthOf(G23_36453, SITE(42236))) - 1.0)); }); (i_36514 = (i_36514 + 1.0))) {
{ double e_36515 = 0.0; double m3_36516 = (num(lengthOf(element(G23_36453, i_36514), SITE(42237))) - 1.0);
for (; (e_36515 <= m3_36516); (e_36515 = (e_36515 + 1.0))) {
{
Value q2_36517 = ({ Value t68433 = element(G23_36453, i_36514); element(t68433, e_36515); }); Value l_36518 = ({ Value t68434 = element(G23_36453, (i_36514 - 1.0)); f4215(t68434, (e_36515 / m3_36516)); }); Value r4_36519 = ({ Value t68435 = element(G23_36453, (i_36514 + 1.0)); f4215(t68435, (e_36515 / m3_36516)); }); Value up6_36520 = get(({ Value t68436 = element(G23_36453, i_36514); element(t68436, Jmin(m3_36516, (e_36515 + 1.0))); }), NM(124), SITE(42238)); Value lo_36521 = get(({ Value t68437 = element(G23_36453, i_36514); element(t68437, Jmax(0.0, (e_36515 - 1.0))); }), NM(124), SITE(42239)); double lean6_36524 = ({ double t68440 = ({ double t68438 = f4216(up6_36520, bx4_36468, bz_36469); (t68438 - f4216(lo_36521, bx4_36468, bz_36469)); }); (t68440 / Jmax(0.15, ({ Value t68439 = element(up6_36520, 1.0); (num(t68439) - num(element(lo_36521, 1.0))); }))); }); double deep4_36525 = ({ double t68444 = (({ double t68443 = ({ double t68442 = ({ double t68441 = f4216(l_36518, bx4_36468, bz_36469); (t68441 + f4216(r4_36519, bx4_36468, bz_36469)); }); (t68442 + f4216(up6_36520, bx4_36468, bz_36469)); }); (t68443 + f4216(lo_36521, bx4_36468, bz_36469)); }) / 4.0); (t68444 - f4216(get(q2_36517, NM(124), SITE(42240)), bx4_36468, bz_36469)); });
double k_36526 = ({ double t68451 = ({ double t68447 = (1.0 + (0.34 * num(({ const Value t68445[] = {Value(deep4_36525), Value((-0.6)), Value(0.5)}; call(G.clamp4_264, undefined, t68445, uint32_t(3)); })))); (t68447 * (1.0 + (({ Value t68446 = get(Q6_36443, NM(372), SITE(42241)); (num(t68446) * (num(get(q2_36517, NM(174), SITE(42242))) - 0.5)); }) * 2.0))); }); (t68451 * num(({ const Value t68448[] = {Value(0.86), Value(1.04), ({ const Value t68449[] = {get(q2_36517, NM(8), SITE(42243)), Value(0.0), ({ const Value t68450[] = {Value((num(get(q2_36517, NM(552), SITE(42244))) * 0.6)), Value(0.1), Value(3.5)}; call(G.clamp4_264, undefined, t68450, uint32_t(3)); })}; call(G.ease_267, undefined, t68449, uint32_t(3)); })}; call(G.mix3_265, undefined, t68448, uint32_t(3)); }))); });
if (truthy(get(q2_36517, NM(191), SITE(42245)))) {
{
Value h5_36529 = ({ const Value t68452[] = {sd_36444, Value(999.0), Value(Jround((num(get(q2_36517, NM(481), SITE(42246))) * 4.0))), Value(e_36515)}; call(G.hash_268, undefined, t68452, uint32_t(4)); });
(void)({ const Value t68455 = ({ const Value t68453[] = {({ const Value t68454[] = {body3_36455, pale2_36456, Value((0.7 * num(h5_36529)))}; call(G.mixc7_4214, undefined, t68454, uint32_t(3)); }), Value((k_36526 * (0.8 + (0.22 * num(h5_36529)))))}; call(G.dim6_4215, undefined, t68453, uint32_t(2)); }); set(q2_36517, NM(186), t68455, SITE(42247)); t68455; });
(void)({ const Value t68459 = ((less(h5_36529, Value(0.45), 0) && less(get(Q6_36443, NM(97), SITE(42250)), Value(0.2), 1)) ? ({ const Value t68456[] = {f4212(({ const Value t68457[] = {Value((({ Value t68458 = get(q2_36517, NM(481), SITE(42248)); (num(t68458) - num(get(a2_36435, NM(103), SITE(42249)))); }) / len3_36445))}; call(G.clamp4_264, undefined, t68457, uint32_t(1)); }), sc_36433, d_36438, c2_36437), Value(k_36526)}; call(G.dim6_4215, undefined, t68456, uint32_t(2)); }) : dark5_36457); set(q2_36517, NM(1805), t68459, SITE(42251)); t68459; });
(void)({ const double t68460 = (less(h5_36529, Value(0.45), 0) ? 0.36 : 0.2); set(q2_36517, NM(103), Value(t68460), SITE(42252)); t68460; });
}
} else {
{
(void)({ const Value t68463 = ({ const Value t68461[] = {({ const Value t68462[] = {body3_36455, pale2_36456, Value((0.5 * num(get(q2_36517, NM(174), SITE(42253)))))}; call(G.mixc7_4214, undefined, t68462, uint32_t(3)); }), Value(k_36526)}; call(G.dim6_4215, undefined, t68461, uint32_t(2)); }); set(q2_36517, NM(186), t68463, SITE(42254)); t68463; });
Value flat12_36530 = ({ const Value t68464[] = {Value(((lean6_36524 - 0.45) * 1.1))}; call(G.clamp4_264, undefined, t68464, uint32_t(1)); }); Value g_36531 = ((e_36515 >= (m3_36516 - 1.0)) ? Value(((e_36515 == m3_36516) ? 1.0 : 0.55)) : ({ const Value t68465[] = {Value(({ double t68468 = ({ Value t68466 = get(Q6_36443, NM(97), SITE(42255)); (num(t68466) * num(add(flat12_36530, Value((0.35 * num(get(q2_36517, NM(296), SITE(42256)))))))); }); (t68468 * (0.4 + (1.6 * num(({ const Value t68467[] = {sd_36444, Value(994.0), Value((num(get(q2_36517, NM(481), SITE(42257))) / 5.0)), Value((num(get(q2_36517, NM(8), SITE(42258))) / 3.0))}; call(G.noise2_270, undefined, t68467, uint32_t(4)); }))))); }))}; call(G.clamp4_264, undefined, t68465, uint32_t(1)); }));
(void)({ const Value t68469 = g_36531; set(q2_36517, NM(103), t68469, SITE(42259)); t68469; });
(void)({ const Value t68474 = (less(g_36531, Value(0.0), 1) ? ({ const Value t68470[] = {f4212(({ const Value t68471[] = {Value((({ Value t68472 = get(q2_36517, NM(481), SITE(42260)); (num(t68472) - num(get(a2_36435, NM(103), SITE(42261)))); }) / len3_36445))}; call(G.clamp4_264, undefined, t68471, uint32_t(1)); }), sc_36433, d_36438, c2_36437), ({ const Value t68473[] = {Value(k_36526), Value(0.8), Value(1.08)}; call(G.clamp4_264, undefined, t68473, uint32_t(3)); })}; call(G.dim6_4215, undefined, t68470, uint32_t(2)); }) : dark5_36457); set(q2_36517, NM(1805), t68474, SITE(42262)); t68474; });
}
}
}
} }
} }

Value S44_36472 = get(Q6_36443, NM(152), SITE(42263));
{ double i_36547 = 1.0;
for (; ({ double t68476 = i_36547; (t68476 < (num(lengthOf(G23_36453, SITE(42264))) - 2.0)); }); (i_36547 = (i_36547 + 1.0))) {
{
Value A3_36548 = element(G23_36453, i_36547); Value B14_36549 = element(G23_36453, (i_36547 + 1.0)); double ma_36550 = (num(lengthOf(A3_36548, SITE(42265))) - 2.0); double mb_36551 = (num(lengthOf(B14_36549, SITE(42266))) - 2.0);
if ((ma_36550 == mb_36551)) {
{
{ double e_36552 = 0.0;
for (; (e_36552 < ma_36550); (e_36552 = (e_36552 + 1.0))) {
{
Value p_36553 = element(A3_36548, e_36552); Value q2_36554 = element(B14_36549, e_36552); Value r4_36555 = element(B14_36549, (e_36552 + 1.0)); Value t_36556 = element(A3_36548, (e_36552 + 1.0));
if (less(({ const Value t68478[] = {sd_36444, Value(996.0), Value(Jround((num(get(p_36553, NM(481), SITE(42267))) * 4.0))), Value(e_36552)}; call(G.hash_268, undefined, t68478, uint32_t(4)); }), Value(0.5), 0)) {
{
(void)f4219(t_36556, p_36553, q2_36554, L5_36434, S44_36472, o_36440, bx4_36468, bz_36469, Q6_36443, dx_36463, dz_36464);
(void)f4219(t_36556, q2_36554, r4_36555, L5_36434, S44_36472, o_36440, bx4_36468, bz_36469, Q6_36443, dx_36463, dz_36464);
}
} else {
{
(void)f4219(p_36553, q2_36554, r4_36555, L5_36434, S44_36472, o_36440, bx4_36468, bz_36469, Q6_36443, dx_36463, dz_36464);
(void)f4219(p_36553, r4_36555, t_36556, L5_36434, S44_36472, o_36440, bx4_36468, bz_36469, Q6_36443, dx_36463, dz_36464);
}
}
}
} }
}
} else {
{ double x_36557 = 0.0; double y_36558 = 0.0;
for (; ((x_36557 < ma_36550) || (y_36558 < mb_36551)); ) {
if (((y_36558 >= mb_36551) || ((x_36557 < ma_36550) && ({ double t68480 = ((x_36557 + 1.0) / ma_36550); (t68480 <= ((y_36558 + 1.0) / mb_36551)); })))) {
{
(void)({ Value t68481 = element(A3_36548, (x_36557 + 1.0)); Value t68482 = element(A3_36548, x_36557); f4219(t68481, t68482, element(B14_36549, y_36558), L5_36434, S44_36472, o_36440, bx4_36468, bz_36469, Q6_36443, dx_36463, dz_36464); });
(x_36557 = (x_36557 + 1.0));
}
} else {
{
(void)({ Value t68483 = element(B14_36549, (y_36558 + 1.0)); Value t68484 = element(A3_36548, x_36557); f4219(t68483, t68484, element(B14_36549, y_36558), L5_36434, S44_36472, o_36440, bx4_36468, bz_36469, Q6_36443, dx_36463, dz_36464); });
(y_36558 = (y_36558 + 1.0));
}
}
} }
}
}
} }
Value D11_36474 = ({ Value t68485 = element(G23_36453, 1.0); element(t68485, (num(lengthOf(element(G23_36453, 1.0), SITE(42268))) - 1.0)); }); Value C7_36475 = ({ Value t68486 = element(G23_36453, (num(lengthOf(G23_36453, SITE(42269))) - 2.0)); element(t68486, (num(lengthOf(element(G23_36453, (num(lengthOf(G23_36453, SITE(42270))) - 2.0)), SITE(42271))) - 1.0)); }); Value top3_36476 = ({ const Value t68489 = ({ const Value t68487 = G23_36453; ({ const Value t68488[] = {Value(1.0), Value((-1.0))}; invoke(t68487, NM(74), SITE(42272), t68488, uint32_t(2)); }); }); ({ const Value t68490[] = {Value(function(w4220, "", 1, {}, 2))}; invoke(t68489, NM(16), SITE(42273), t68490, uint32_t(1)); }); }); double h4_36477 = double(i32(num(lengthOf(top3_36476, SITE(42274)))) >> (u32(1.0) & 31));
{ double i_36560 = 0.0;
for (; ({ double t68492 = (i_36560 + 1.0); less(Value(t68492), lengthOf(top3_36476, SITE(42275)), 0); }); (i_36560 = (i_36560 + 1.0))) {
(void)({ Value t68493 = ((i_36560 < h4_36477) ? D11_36474 : C7_36475); Value t68494 = element(top3_36476, i_36560); f4219(t68493, t68494, element(top3_36476, (i_36560 + 1.0)), L5_36434, S44_36472, o_36440, bx4_36468, bz_36469, Q6_36443, dx_36463, dz_36464); });
} }
(void)f4219(D11_36474, element(top3_36476, h4_36477), C7_36475, L5_36434, S44_36472, o_36440, bx4_36468, bz_36469, Q6_36443, dx_36463, dz_36464);
return undefined;
}
// function 130641
Value w4268(const Call& c) { (void)c;   const double X_37007 = num(c.fn->held_()[0]);  Value q2_37023 = c[0]; 
return Value(((X_37007 > (num(get(q2_37023, NM(103), SITE(42789))) - 14.0)) && less(Value(X_37007), add(get(q2_37023, NM(101), SITE(42790)), Value(14.0)), 0)));
}
// q2 130837
Value f4299(Value x_37263, Value y_37264) { 
return listed({Value((num(x_37263) * 4.0)), Value((num(y_37264) * 4.0))});
}
// terraces2 130905
Value f4321(Value sc_37351, Value L5_37352, Value out10_37353, double S03_37354, Value len3_37355, Value free4_37356) { Globals& G = *now_; 
Value w_37357 = get(sc_37351, NM(4), SITE(43129)); Value id_37358 = get(get(w_37357, NM(104), SITE(43130)), NM(80), SITE(43131));
if ((!equal(id_37358, TX(527)) && !equal(id_37358, TX(531)))) {
return undefined;
}

if (((!f4322(Value(S03_37354), w_37357) && !f4322(add(Value(S03_37354), len3_37355), w_37357)) && !f4322(Value((S03_37354 + (num(len3_37355) / 2.0))), w_37357))) {
return undefined;
}
Value sd_37360 = get(w_37357, NM(516), SITE(43132)); Value keep4_37361 = f4245(sc_37351, Value(S03_37354), add(Value(S03_37354), len3_37355));

for (Walk t69810(listed({Value((-1.0)), Value(1.0)})); t69810.next();) { Value side8_37377 = t69810.now();
{

{ double j_37390 = 0.0;
for (; ({ double t69812 = j_37390; less(Value(t69812), lengthOf(G.LINES_4278, SITE(43133)), 0); }); (j_37390 = (j_37390 + 1.0))) {
{
double n0_37391 = (std::ceil(((S03_37354 / G.G12_4279) - 0.001)) - 2.0); double n12_37392 = (std::floor(({ Value t69813 = add(add(Value(S03_37354), len3_37355), Value(0.01)); (num(t69813) / G.G12_4279); })) + 2.0); Value row9_37393 = Value(array());
{ double n3_37395 = n0_37391;
for (; (n3_37395 <= n12_37392); (n3_37395 = (n3_37395 + 1.0))) {
{
double X_37396 = ({ double t69815 = n3_37395; (t69815 * G.G12_4279); });
(void)({ const Value t69816 = row9_37393; ({ const Value t69817[] = {null}; invoke(t69816, NM(2), SITE(43134), t69817, uint32_t(1)); }); });
if ((!f4322(Value(X_37396), w_37357) || !truthy(({ const Value t69818[] = {Value(X_37396), Value(6.0)}; call(free4_37356, undefined, t69818, uint32_t(2)); })))) {
continue;
}
double gap3_37397 = ({ Value t69822 = ({ const Value t69820 = ({ Value t69819 = G.LINES_4278; element(t69819, (j_37390 + 1.0)); }); truthy(t69820) ? t69820 : Value(83.0); }); (num(t69822) - num(({ Value t69821 = G.LINES_4278; element(t69821, j_37390); }))); }); Value D11_37398 = ({ Value t69826 = ({ Value t69823 = G.LINES_4278; element(t69823, j_37390); }); add(t69826, Value(((gap3_37397 * 0.3) * num(({ const Value t69824[] = {sd_37360, Value(({ double t69825 = (1880.0 + j_37390); (t69825 + (less(side8_37377, Value(0.0), 1) ? 40.0 : 0.0)); })), Value((X_37396 / 46.0))}; call(G.noise_269, undefined, t69824, uint32_t(3)); }))))); }); Value E2_37399 = ({ Value t69831 = ({ const Value t69828 = ({ Value t69827 = G.LINES_4278; element(t69827, (j_37390 + 1.0)); }); truthy(t69828) ? t69828 : Value(83.0); }); add(t69831, Value(((gap3_37397 * 0.3) * num(({ const Value t69829[] = {sd_37360, Value(({ double t69830 = (1881.0 + j_37390); (t69830 + (less(side8_37377, Value(0.0), 1) ? 40.0 : 0.0)); })), Value((X_37396 / 46.0))}; call(G.noise_269, undefined, t69829, uint32_t(3)); }))))); }); Value a2_37400 = f4325(X_37396, D11_37398, side8_37377, sc_37351, out10_37353, w_37357, keep4_37361); Value b_37401 = f4325(X_37396, E2_37399, side8_37377, sc_37351, out10_37353, w_37357, keep4_37361); Value on14_37402 = ({ const Value t69834 = ({ const Value t69833 = ({ const Value t69832 = get(a2_37400, NM(575), SITE(43135)); !truthy(t69832) ? t69832 : get(b_37401, NM(575), SITE(43136)); }); !truthy(t69833) ? t69833 : get(a2_37400, NM(514), SITE(43137)); }); !truthy(t69834) ? t69834 : get(get(a2_37400, NM(514), SITE(43138)), NM(433), SITE(43139)); });
Value now5_37403 = null;
if (truthy(on14_37402)) {
{
double rise_37404 = ({ Value t69835 = get(b_37401, NM(140), SITE(43140)); (num(t69835) - num(get(a2_37400, NM(140), SITE(43141)))); }); Value grass4_37405 = get(({ const Value t69836 = sc_37351; ({ const Value t69837[] = {Value(X_37396), Value(48.0), get(a2_37400, NM(140), SITE(43142)), side8_37377}; invoke(t69836, NM(1792), SITE(43143), t69837, uint32_t(4)); }); }), NM(186), SITE(43144)); double lot4_37406 = std::floor(({ double t69839 = ((X_37396 / 37.0) + (j_37390 * 0.37)); (t69839 + (0.3 * num(({ const Value t69838[] = {sd_37360, Value(1889.0), Value(j_37390)}; call(G.hash_268, undefined, t69838, uint32_t(3)); })))); })); double k_37407 = (0.5 + (0.5 * num(({ const Value t69840[] = {sd_37360, Value(1888.0), Value(lot4_37406), Value(({ double t69841 = (j_37390 * 2.0); (t69841 + (less(side8_37377, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_268, undefined, t69840, uint32_t(4)); })))); double up6_37408 = ((rise_37404 > 0.22) ? ({ double t69844 = ((Jmin(rise_37404, 2.0) * k_37407) * (1.0 - (0.12 * num(({ const Value t69842[] = {sd_37360, Value((1890.0 + j_37390)), Value(n3_37395), side8_37377}; call(G.hash_268, undefined, t69842, uint32_t(4)); }))))); (t69844 * num(({ const Value t69843[] = {Value(rise_37404), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t69843, uint32_t(3)); }))); }) : 0.0);
if (truthy(up6_37408)) {
(void)(now5_37403 = made(SHAPE(669), {Value(X_37396), D11_37398, E2_37399, a2_37400, b_37401, Value(up6_37408), get(get(a2_37400, NM(514), SITE(43145)), NM(186), SITE(43146)), grass4_37405, ({ const Value t69845[] = {Value((0.5 + (0.55 * num(({ const Value t69846[] = {sd_37360, Value((1887.0 + j_37390)), Value((X_37396 / 64.0))}; call(G.noise_269, undefined, t69846, uint32_t(3)); }))))), Value(0.2), Value(0.8)}; call(G.clamp4_264, undefined, t69845, uint32_t(3)); })}));
}
}
}
(void)({ double t69848 = (n3_37395 - n0_37391); ({ const Value t69847 = now5_37403; put(row9_37393, Value(t69848), t69847); t69847; }); });
}
} }
Value last5_37394 = null;
{ double i_37409 = 2.0;
for (; ({ double t69850 = i_37409; (t69850 < (num(lengthOf(row9_37393, SITE(43147))) - 2.0)); }); (i_37409 = (i_37409 + 1.0))) {
{
Value now5_37410 = element(row9_37393, i_37409);
if (truthy(now5_37410)) {
{
(void)({ const double t69851 = ((!truthy(element(row9_37393, (i_37409 - 1.0))) || !truthy(element(row9_37393, (i_37409 + 1.0)))) ? 0.0 : ((!truthy(element(row9_37393, (i_37409 - 2.0))) || !truthy(element(row9_37393, (i_37409 + 2.0)))) ? 0.6 : 1.0)); set(now5_37410, NM(638), Value(t69851), SITE(43148)); t69851; });
(void)({ const Value t69852 = now5_37410; const Value t69854 = get(t69852, NM(145), SITE(43149)); const double t69855 = (num(t69854) * num(get(now5_37410, NM(638), SITE(43150)))); set(t69852, NM(145), Value(t69855), SITE(43151)); t69855; });
}
}
if (truthy(({ const Value t69856 = now5_37410; !truthy(t69856) ? t69856 : last5_37394; }))) {
{
Value A3_37411 = last5_37394; Value B14_37412 = now5_37410; Value ta_37413 = ({ Value t69857 = get(get(A3_37411, NM(60), SITE(43152)), NM(140), SITE(43153)); add(t69857, get(A3_37411, NM(145), SITE(43154))); }); Value tb_37414 = ({ Value t69858 = get(get(B14_37412, NM(60), SITE(43155)), NM(140), SITE(43156)); add(t69858, get(B14_37412, NM(145), SITE(43157))); }); double la_37415 = (0.22 * num(get(A3_37411, NM(638), SITE(43158)))); double lb_37416 = (0.22 * num(get(B14_37412, NM(638), SITE(43159)))); Value ya_37417 = ({ const Value t69859[] = {get(get(A3_37411, NM(60), SITE(43160)), NM(140), SITE(43161)), ta_37413, Value(0.58)}; call(G.mix3_265, undefined, t69859, uint32_t(3)); }); Value yb_37418 = ({ const Value t69860[] = {get(get(B14_37412, NM(60), SITE(43162)), NM(140), SITE(43163)), tb_37414, Value(0.58)}; call(G.mix3_265, undefined, t69860, uint32_t(3)); }); Value soil_37419 = ({ const Value t69861[] = {({ const Value t69862 = sc_37351; ({ const Value t69863[] = {G.EARTH2_4280, Value(0.5)}; invoke(t69862, NM(512), SITE(43164), t69863, uint32_t(2)); }); }), get(A3_37411, NM(1189), SITE(43165)), get(A3_37411, NM(110), SITE(43166))}; call(G.mid4_4282, undefined, t69861, uint32_t(3)); }); Value turf_37420 = ({ const Value t69864[] = {get(A3_37411, NM(1189), SITE(43167)), Value(0.82)}; call(G.mul2_4281, undefined, t69864, uint32_t(2)); });
(void)({ Value t69874 = ({ const Value t69865 = get(A3_37411, NM(60), SITE(43168)); ({ const Value t69866[] = {Value((num(get(get(A3_37411, NM(60), SITE(43169)), NM(140), SITE(43170))) - 0.25))}; invoke(t69865, NM(124), SITE(43171), t69866, uint32_t(1)); }); }); Value t69875 = ({ const Value t69867 = get(B14_37412, NM(60), SITE(43172)); ({ const Value t69868[] = {Value((num(get(get(B14_37412, NM(60), SITE(43173)), NM(140), SITE(43174))) - 0.25))}; invoke(t69867, NM(124), SITE(43175), t69868, uint32_t(1)); }); }); Value t69876 = ({ const Value t69869 = get(B14_37412, NM(60), SITE(43176)); ({ const Value t69870[] = {yb_37418}; invoke(t69869, NM(124), SITE(43177), t69870, uint32_t(1)); }); }); Value t69877 = ({ const Value t69871 = get(A3_37411, NM(60), SITE(43178)); ({ const Value t69872[] = {ya_37417}; invoke(t69871, NM(124), SITE(43179), t69872, uint32_t(1)); }); }); Value t69878 = ({ const Value t69873[] = {soil_37419, Value(0.8)}; call(G.mul2_4281, undefined, t69873, uint32_t(2)); }); Value t69879 = f4324(get(A3_37411, NM(481), SITE(43180)), Value(0.0)); Value t69880 = f4324(get(B14_37412, NM(481), SITE(43181)), Value(0.0)); Value t69881 = f4324(get(B14_37412, NM(481), SITE(43182)), Value(1.0)); f4327(t69874, t69875, t69876, t69877, t69878, t69879, t69880, t69881, f4324(get(A3_37411, NM(481), SITE(43183)), Value(1.0)), undefined, side8_37377, L5_37352); });
(void)({ Value t69890 = ({ const Value t69882 = get(A3_37411, NM(60), SITE(43184)); ({ const Value t69883[] = {ya_37417}; invoke(t69882, NM(124), SITE(43185), t69883, uint32_t(1)); }); }); Value t69891 = ({ const Value t69884 = get(B14_37412, NM(60), SITE(43186)); ({ const Value t69885[] = {yb_37418}; invoke(t69884, NM(124), SITE(43187), t69885, uint32_t(1)); }); }); Value t69892 = ({ const Value t69886 = get(B14_37412, NM(60), SITE(43188)); ({ const Value t69887[] = {add(tb_37414, Value(lb_37416))}; invoke(t69886, NM(124), SITE(43189), t69887, uint32_t(1)); }); }); Value t69893 = ({ const Value t69888 = get(A3_37411, NM(60), SITE(43190)); ({ const Value t69889[] = {add(ta_37413, Value(la_37415))}; invoke(t69888, NM(124), SITE(43191), t69889, uint32_t(1)); }); }); Value t69894 = f4324(get(A3_37411, NM(481), SITE(43192)), Value(1.0)); Value t69895 = f4324(get(B14_37412, NM(481), SITE(43193)), Value(1.0)); Value t69896 = f4324(get(B14_37412, NM(481), SITE(43194)), Value(2.0)); f4327(t69890, t69891, t69892, t69893, soil_37419, t69894, t69895, t69896, f4324(get(A3_37411, NM(481), SITE(43195)), Value(2.0)), turf_37420, side8_37377, L5_37352); });
(void)({ Value t69909 = ({ const Value t69897 = get(A3_37411, NM(60), SITE(43196)); ({ const Value t69898[] = {add(ta_37413, Value(la_37415))}; invoke(t69897, NM(124), SITE(43197), t69898, uint32_t(1)); }); }); Value t69910 = ({ const Value t69899 = get(B14_37412, NM(60), SITE(43198)); ({ const Value t69900[] = {add(tb_37414, Value(lb_37416))}; invoke(t69899, NM(124), SITE(43199), t69900, uint32_t(1)); }); }); Value t69911 = ({ const Value t69901 = get(B14_37412, NM(129), SITE(43200)); ({ const Value t69902[] = {Value(Jmax(num(tb_37414), num(add(get(get(B14_37412, NM(129), SITE(43201)), NM(140), SITE(43202)), Value(0.02)))))}; invoke(t69901, NM(124), SITE(43203), t69902, uint32_t(1)); }); }); Value t69912 = ({ const Value t69903 = get(A3_37411, NM(129), SITE(43204)); ({ const Value t69904[] = {Value(Jmax(num(ta_37413), num(add(get(get(A3_37411, NM(129), SITE(43205)), NM(140), SITE(43206)), Value(0.02)))))}; invoke(t69903, NM(124), SITE(43207), t69904, uint32_t(1)); }); }); Value t69913 = get(A3_37411, NM(186), SITE(43208)); Value t69914 = ({ Value t69905 = get(A3_37411, NM(481), SITE(43209)); f4324(t69905, get(A3_37411, NM(1084), SITE(43210))); }); Value t69915 = ({ Value t69906 = get(B14_37412, NM(481), SITE(43211)); f4324(t69906, get(B14_37412, NM(1084), SITE(43212))); }); Value t69916 = ({ Value t69907 = get(B14_37412, NM(481), SITE(43213)); f4324(t69907, get(B14_37412, NM(679), SITE(43214))); }); f4327(t69909, t69910, t69911, t69912, t69913, t69914, t69915, t69916, ({ Value t69908 = get(A3_37411, NM(481), SITE(43215)); f4324(t69908, get(A3_37411, NM(679), SITE(43216))); }), undefined, side8_37377, L5_37352); });
}
}
(void)(last5_37394 = now5_37410);
}
} }
}
} }
Value last4_37379 = null;
{ double n3_37421 = std::ceil(((S03_37354 / G.G12_4279) - 0.001));
for (; ({ double t69919 = ({ double t69918 = n3_37421; (t69918 * G.G12_4279); }); less(Value(t69919), add(add(Value(S03_37354), len3_37355), Value(0.01)), 2); }); (n3_37421 = (n3_37421 + 1.0))) {
{
double X_37422 = ({ double t69920 = n3_37421; (t69920 * G.G12_4279); });
Value now5_37423 = null;
if (truthy(({ const bool t69922 = f4322(Value(X_37422), w_37357); !t69922 ? Value(t69922) : ({ const Value t69921[] = {Value(X_37422), Value(6.0)}; call(free4_37356, undefined, t69921, uint32_t(2)); }); }))) {
{
Value a2_37424 = f4325(X_37422, Value(4.0), side8_37377, sc_37351, out10_37353, w_37357, keep4_37361); Value m3_37425 = f4325(X_37422, Value(4.8), side8_37377, sc_37351, out10_37353, w_37357, keep4_37361); Value b_37426 = f4325(X_37422, Value(5.7), side8_37377, sc_37351, out10_37353, w_37357, keep4_37361);
if (truthy(({ const Value t69931 = ({ const Value t69927 = ({ const Value t69925 = ({ const Value t69924 = ({ const Value t69923 = get(a2_37424, NM(575), SITE(43217)); !truthy(t69923) ? t69923 : get(b_37426, NM(575), SITE(43218)); }); !truthy(t69924) ? t69924 : get(b_37426, NM(514), SITE(43219)); }); !truthy(t69925) ? t69925 : Value(!truthy(get(get(b_37426, NM(514), SITE(43220)), NM(871), SITE(43221)))); }); !truthy(t69927) ? t69927 : Value((std::fabs(({ Value t69926 = get(a2_37424, NM(140), SITE(43222)); (num(t69926) - num(get(b_37426, NM(140), SITE(43223)))); })) < 1.2)); }); !truthy(t69931) ? t69931 : Value((std::fabs(({ Value t69930 = get(a2_37424, NM(140), SITE(43224)); (num(t69930) - num(({ const Value t69928 = w_37357; ({ const Value t69929[] = {Value(X_37422)}; invoke(t69928, NM(42), SITE(43225), t69929, uint32_t(1)); }); }))); })) < 1.3)); }))) {
(void)(now5_37423 = made(SHAPE(670), {Value(X_37422), a2_37424, m3_37425, b_37426, ({ const Value t69932[] = {get(({ const Value t69933 = sc_37351; ({ const Value t69934[] = {Value(X_37422), Value(48.0), get(a2_37424, NM(140), SITE(43226)), side8_37377}; invoke(t69933, NM(1792), SITE(43227), t69934, uint32_t(4)); }); }), NM(186), SITE(43228)), Value(0.7)}; call(G.mul2_4281, undefined, t69932, uint32_t(2)); }), Value((0.22 + (0.1 * num(({ const Value t69935[] = {sd_37360, Value(1899.0), Value(n3_37421), side8_37377}; call(G.hash_268, undefined, t69935, uint32_t(4)); })))))}));
}
}
}
if (truthy(({ const Value t69936 = now5_37423; !truthy(t69936) ? t69936 : last4_37379; }))) {
{
Value A3_37427 = last4_37379; Value B14_37428 = now5_37423; Value c2_37429 = get(A3_37427, NM(186), SITE(43229));
(void)({ Value t69949 = ({ const Value t69937 = get(A3_37427, NM(60), SITE(43230)); ({ const Value t69938[] = {Value((num(get(get(A3_37427, NM(60), SITE(43231)), NM(140), SITE(43232))) - 0.1))}; invoke(t69937, NM(124), SITE(43233), t69938, uint32_t(1)); }); }); Value t69950 = ({ const Value t69939 = get(B14_37428, NM(60), SITE(43234)); ({ const Value t69940[] = {Value((num(get(get(B14_37428, NM(60), SITE(43235)), NM(140), SITE(43236))) - 0.1))}; invoke(t69939, NM(124), SITE(43237), t69940, uint32_t(1)); }); }); Value t69951 = ({ const Value t69941 = get(B14_37428, NM(302), SITE(43238)); ({ const Value t69942[] = {({ Value t69943 = get(get(B14_37428, NM(302), SITE(43239)), NM(140), SITE(43240)); add(t69943, get(B14_37428, NM(174), SITE(43241))); })}; invoke(t69941, NM(124), SITE(43242), t69942, uint32_t(1)); }); }); Value t69952 = ({ const Value t69944 = get(A3_37427, NM(302), SITE(43243)); ({ const Value t69945[] = {({ Value t69946 = get(get(A3_37427, NM(302), SITE(43244)), NM(140), SITE(43245)); add(t69946, get(A3_37427, NM(174), SITE(43246))); })}; invoke(t69944, NM(124), SITE(43247), t69945, uint32_t(1)); }); }); Value t69953 = ({ const Value t69947[] = {c2_37429, Value(0.96)}; call(G.mul2_4281, undefined, t69947, uint32_t(2)); }); Value t69954 = f4324(get(A3_37427, NM(481), SITE(43248)), Value(0.0)); Value t69955 = f4324(get(B14_37428, NM(481), SITE(43249)), Value(0.0)); Value t69956 = f4324(get(B14_37428, NM(481), SITE(43250)), Value(1.0)); Value t69957 = f4324(get(A3_37427, NM(481), SITE(43251)), Value(1.0)); f4327(t69949, t69950, t69951, t69952, t69953, t69954, t69955, t69956, t69957, ({ const Value t69948[] = {c2_37429, Value(1.06)}; call(G.mul2_4281, undefined, t69948, uint32_t(2)); }), side8_37377, L5_37352); });
(void)({ Value t69970 = ({ const Value t69958 = get(A3_37427, NM(302), SITE(43252)); ({ const Value t69959[] = {({ Value t69960 = get(get(A3_37427, NM(302), SITE(43253)), NM(140), SITE(43254)); add(t69960, get(A3_37427, NM(174), SITE(43255))); })}; invoke(t69958, NM(124), SITE(43256), t69959, uint32_t(1)); }); }); Value t69971 = ({ const Value t69961 = get(B14_37428, NM(302), SITE(43257)); ({ const Value t69962[] = {({ Value t69963 = get(get(B14_37428, NM(302), SITE(43258)), NM(140), SITE(43259)); add(t69963, get(B14_37428, NM(174), SITE(43260))); })}; invoke(t69961, NM(124), SITE(43261), t69962, uint32_t(1)); }); }); Value t69972 = ({ const Value t69964 = get(B14_37428, NM(129), SITE(43262)); ({ const Value t69965[] = {Value((num(get(get(B14_37428, NM(129), SITE(43263)), NM(140), SITE(43264))) - 0.1))}; invoke(t69964, NM(124), SITE(43265), t69965, uint32_t(1)); }); }); Value t69973 = ({ const Value t69966 = get(A3_37427, NM(129), SITE(43266)); ({ const Value t69967[] = {Value((num(get(get(A3_37427, NM(129), SITE(43267)), NM(140), SITE(43268))) - 0.1))}; invoke(t69966, NM(124), SITE(43269), t69967, uint32_t(1)); }); }); Value t69974 = ({ const Value t69968[] = {c2_37429, Value(1.04)}; call(G.mul2_4281, undefined, t69968, uint32_t(2)); }); Value t69975 = f4324(get(A3_37427, NM(481), SITE(43270)), Value(1.0)); Value t69976 = f4324(get(B14_37428, NM(481), SITE(43271)), Value(1.0)); Value t69977 = f4324(get(B14_37428, NM(481), SITE(43272)), Value(2.0)); Value t69978 = f4324(get(A3_37427, NM(481), SITE(43273)), Value(2.0)); f4327(t69970, t69971, t69972, t69973, t69974, t69975, t69976, t69977, t69978, ({ const Value t69969[] = {c2_37429, Value(0.8)}; call(G.mul2_4281, undefined, t69969, uint32_t(2)); }), side8_37377, L5_37352); });
}
}
(void)(last4_37379 = now5_37423);
}
} }
}
}
return undefined;
}
// function 130908
Value w4323(const Call& c) { (void)c;     Value q2_37365 = c[0]; 
return Value((truthy(({ const Value t69981 = get(q2_37365, NM(1676), SITE(43275)); truthy(t69981) ? t69981 : get(q2_37365, NM(1688), SITE(43276)); })) ? 1.0 : 0.0));
}
// wordCard 131534
Value f4361(Value K2_37699, Value i_37700) { Globals& G = *now_; 
Value q2_37701 = ({ const Value t70395[] = {get(K2_37699, NM(515), SITE(43529)), i_37700}; call(G.wordFor_4319, undefined, t70395, uint32_t(2)); }); Value H7_37702 = ({ const Value t70396 = get(K2_37699, NM(515), SITE(43530)); ({ const Value t70397[] = {get(i_37700, NM(103), SITE(43531))}; invoke(t70396, NM(42), SITE(43532), t70397, uint32_t(1)); }); });
if (truthy(q2_37701)) {
(void)f527(K2_37699, ({ const Value t70400 = f1251(K2_37699, i_37700, ({ const Value t70398 = K2_37699; ({ const Value t70399[] = {get(K2_37699, NM(49), SITE(43533)), Value(0.0)}; invoke(t70398, NM(479), SITE(43534), t70399, uint32_t(2)); }); }), H7_37702); ({ const Value t70401[] = {Value(25.0)}; call(t70400, undefined, t70401, uint32_t(1)); }); }), q2_37701);
}
return undefined;
}
// function 131699
Value w4370(const Call& c) { Globals& G = *now_; (void)c;   const Value lit8_37787 = c.fn->held_()[0];  Value v_37798 = c[0]; Value k2_37799 = c[1]; 
return ({ const Value t70574[] = {Value((num(v_37798) / Jmax(0.04, num(element(lit8_37787, k2_37799))))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t70574, uint32_t(3)); });
}
// function 137567
Value w4588(const Call& c) { (void)c;     Value a2_39609 = c[0]; Value b_39610 = c[1]; 
return Value(({ double t73559 = ({ Value t73557 = get(a2_39609, NM(4), SITE(45264)); (num(t73557) * num(get(a2_39609, NM(140), SITE(45265)))); }); (t73559 - ({ Value t73558 = get(b_39610, NM(4), SITE(45266)); (num(t73558) * num(get(b_39610, NM(140), SITE(45267)))); })); }));
}
// function 137917
Value w4618(const Call& c) { (void)c;     Value q2_39743 = c[0]; 
return get(q2_39743, NM(321), SITE(45668));
}
// function 138452
Value w4727(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40332 = c.fn->held_()[0]; const Value a2_40330 = c.fn->held_()[1]; const Value b_40331 = c.fn->held_()[2];  Value l_40338 = c[0]; 
return Value(((({ Value t74774 = element(l_40338, 1.0); less(t74774, Value((num(y_40332) - 0.12)), 0); }) && ({ Value t74775 = element(l_40338, 3.0); less(t74775, add(y_40332, Value(0.12)), 1); })) && ({ Value t74777 = ({ const Value t74776[] = {element(l_40338, 0.0), element(l_40338, 2.0), a2_40330, b_40331}; call(G.cross4_4518, undefined, t74776, uint32_t(4)); }); less(t74777, Value((0.8 * (num(b_40331) - num(a2_40330)))), 1); })));
}
// clusters 138522
Value f4729(Value f3_40346) { 
Value g_40347 = ({ const Value t74799 = get(f3_40346, NM(117), SITE(46369)); ({ const Value t74800[] = {Value(function(w4730, "", 1, {}, 2))}; invoke(t74799, NM(70), SITE(46370), t74800, uint32_t(1)); }); });
(void)({ const Value t74801 = g_40347; ({ const Value t74802[] = {Value(function(w4731, "", 2, {}, 2))}; invoke(t74801, NM(21), SITE(46371), t74802, uint32_t(1)); }); });
{ double r4_40352 = 0.0;
for (; (r4_40352 < 4.0); (r4_40352 = (r4_40352 + 1.0))) {
for (Walk t74804(g_40347); t74804.next();) { Value s2_40353 = t74804.now();
for (Walk t74805(g_40347); t74805.next();) { Value q2_40354 = t74805.now();
if (((({ Value t74806 = get(s2_40353, NM(1318), SITE(46372)); !equal(t74806, get(q2_40354, NM(1318), SITE(46373))); }) && (({ double t74809 = ({ Value t74807 = get(s2_40353, NM(322), SITE(46374)); Jmin(num(t74807), num(get(q2_40354, NM(322), SITE(46375)))); }); (t74809 - ({ Value t74808 = get(s2_40353, NM(321), SITE(46376)); Jmax(num(t74808), num(get(q2_40354, NM(321), SITE(46377)))); })); }) > (-0.6))) && (({ double t74814 = ({ Value t74812 = ({ Value t74810 = get(s2_40353, NM(129), SITE(46378)); add(t74810, get(s2_40353, NM(1084), SITE(46379))); }); Jmin(num(t74812), num(({ Value t74811 = get(q2_40354, NM(129), SITE(46380)); add(t74811, get(q2_40354, NM(1084), SITE(46381))); }))); }); (t74814 - ({ Value t74813 = get(s2_40353, NM(129), SITE(46382)); Jmax(num(t74813), num(get(q2_40354, NM(129), SITE(46383)))); })); }) > (-0.9)))) {
{
double n3_40355 = ({ Value t74815 = get(s2_40353, NM(1318), SITE(46384)); Jmin(num(t74815), num(get(q2_40354, NM(1318), SITE(46385)))); });
(void)({ const double t74817 = ({ const double t74816 = n3_40355; set(q2_40354, NM(1318), Value(t74816), SITE(46386)); t74816; }); set(s2_40353, NM(1318), Value(t74817), SITE(46387)); t74817; });
}
}
}
}
} }

for (Walk t74818(get(f3_40346, NM(117), SITE(46388))); t74818.next();) { Value s2_40358 = t74818.now();
(void)({ const Value t74819 = f4732(s2_40358); set(s2_40358, NM(1318), t74819, SITE(46389)); t74819; });
}
return undefined;
}
// handmade 140078
Value f4850(Value L5_40973, Value F6_40989, Value out10_40974, Value cache2_40979, Value sc_40972, Value S03_40976) { Globals& G = *now_; 
Value bam_41066 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_41067 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
(void)f4851((G.EL2_4613 - 0.75), 5.3, 0.12, L5_40973, F6_40989, bam_41066, out10_40974, cache2_40979, sc_40972, S03_40976);
(void)f4851((G.ER2_4614 + 0.7), 5.5, (-0.08), L5_40973, F6_40989, bam_41066, out10_40974, cache2_40979, sc_40972, S03_40976);
double W9_41069 = (({ double t76343 = G.ER2_4614; (t76343 - G.EL2_4613); }) + 1.5); double n3_41070 = 20.0;
{ double i_41080 = 0.0;
for (; (i_41080 < n3_41070); (i_41080 = (i_41080 + 1.0))) {
{ double j_41081 = 0.0;
for (; (j_41081 < 2.0); (j_41081 = (j_41081 + 1.0))) {
(void)({ const Value t76346 = L5_40973; ({ const Value t76347[] = {({ double t76348 = (i_41080 / n3_41070); f4853(t76348, (j_41081 * 0.42), F6_40989, W9_41069, out10_40974, cache2_40979, sc_40972, S03_40976); }), ({ double t76349 = ((i_41080 + 1.0) / n3_41070); f4853(t76349, (j_41081 * 0.42), F6_40989, W9_41069, out10_40974, cache2_40979, sc_40972, S03_40976); }), ({ double t76350 = ((i_41080 + 1.0) / n3_41070); f4853(t76350, ((j_41081 * 0.42) + 0.42), F6_40989, W9_41069, out10_40974, cache2_40979, sc_40972, S03_40976); }), ({ double t76351 = (i_41080 / n3_41070); f4853(t76351, ((j_41081 * 0.42) + 0.42), F6_40989, W9_41069, out10_40974, cache2_40979, sc_40972, S03_40976); }), (truthy(double(i32(({ double t76352 = i_41080; (t76352 + j_41081); })) & i32(1.0))) ? listed({Value(218.0), Value(212.0), Value(196.0)}) : listed({Value(44.0), Value(46.0), Value(48.0)})), Value(3.0)}; invoke(t76346, NM(767), SITE(47436), t76347, uint32_t(6)); }); });
} }
} }
{ double i_41082 = 0.0;
for (; (i_41082 < 46.0); (i_41082 = (i_41082 + 1.0))) {
{
double u_41083 = ((i_41082 + 0.5) / 46.0); Value p_41084 = ({ double t76354 = (num(F6_40989) - 0.07); double t76355 = ((G.EL2_4613 - 0.7) + (u_41083 * W9_41069)); f4855(Value(t76354), Value(t76355), Value(((f4852(u_41083) - 0.1) - (0.22 * std::fabs(std::sin(((u_41083 * M_PI) * 7.0)))))), out10_40974, cache2_40979, sc_40972, S03_40976); });
(void)({ const Value t76356 = L5_40973; ({ const Value t76357[] = {listed({Value((num(element(p_41084, 0.0)) - 0.1)), Value((num(element(p_41084, 1.0)) - 0.1)), element(p_41084, 2.0)}), listed({add(element(p_41084, 0.0), Value(0.1)), Value((num(element(p_41084, 1.0)) - 0.1)), element(p_41084, 2.0)}), listed({add(element(p_41084, 0.0), Value(0.1)), add(element(p_41084, 1.0), Value(0.1)), element(p_41084, 2.0)}), listed({Value((num(element(p_41084, 0.0)) - 0.1)), add(element(p_41084, 1.0), Value(0.1)), element(p_41084, 2.0)}), element(gold2_41067, (truthy(Jmod(i_41082, 3.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t76356, NM(767), SITE(47437), t76357, uint32_t(6)); }); });
}
} }
for (Walk t76358(listed({listed({Value((G.EL2_4613 - 0.75)), Value(0.12)}), listed({Value((G.ER2_4614 + 0.7)), Value((-0.08))})})); t76358.next();) { const Value t76359 = listOf(t76358.now()); Value o_41085 = element(t76359, 0.0); Value l_41086 = element(t76359, 1.0);
{ double i_41087 = 0.0;
for (; (i_41087 < 26.0); (i_41087 = (i_41087 + 1.0))) {
{
double h4_41088 = (0.5 + (i_41087 * 0.16)); double t_41089 = (i_41087 * 1.1);
Value p_41090 = ({ double t76362 = ((num(F6_40989) - 0.1) - (0.03 * std::cos(t_41089))); f4855(Value(t76362), add(({ Value t76361 = add(o_41085, Value(0.06)); add(t76361, Value(((num(l_41086) * h4_41088) / 5.3))); }), Value((0.1 * std::sin(t_41089)))), Value(h4_41088), out10_40974, cache2_40979, sc_40972, S03_40976); });
(void)({ const Value t76363 = L5_40973; ({ const Value t76364[] = {listed({Value((num(element(p_41090, 0.0)) - 0.09)), Value((num(element(p_41090, 1.0)) - 0.09)), element(p_41090, 2.0)}), listed({add(element(p_41090, 0.0), Value(0.09)), Value((num(element(p_41090, 1.0)) - 0.09)), element(p_41090, 2.0)}), listed({add(element(p_41090, 0.0), Value(0.09)), add(element(p_41090, 1.0), Value(0.09)), element(p_41090, 2.0)}), listed({Value((num(element(p_41090, 0.0)) - 0.09)), add(element(p_41090, 1.0), Value(0.09)), element(p_41090, 2.0)}), element(gold2_41067, (truthy(Jmod(i_41087, 4.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t76363, NM(767), SITE(47438), t76364, uint32_t(6)); }); });
}
} }
}
for (Walk t76365(listed({Value(0.22), Value(0.5), Value(0.78)})); t76365.next();) { Value u_41091 = t76365.now();
(void)({ const Value t76366 = get(out10_40974, NM(197), SITE(47439)); ({ const Value t76367[] = {made(SHAPE(675), {({ double t76370 = (num(F6_40989) - 0.4); f4855(Value(t76370), Value(({ double t76369 = G.EL2_4613; (t76369 + (num(u_41091) * ({ double t76368 = G.ER2_4614; (t76368 - G.EL2_4613); }))); })), Value(4.0), out10_40974, cache2_40979, sc_40972, S03_40976); }), Value(1.5), listed({Value(1.0), Value(0.86), Value(0.58)}), Value(0.5), Value(3.0), ({ double t76373 = (num(F6_40989) - 0.8); f4855(Value(t76373), Value(({ double t76372 = G.EL2_4613; (t76372 + (num(u_41091) * ({ double t76371 = G.ER2_4614; (t76371 - G.EL2_4613); }))); })), Value(0.05), out10_40974, cache2_40979, sc_40972, S03_40976); })})}; invoke(t76366, NM(2), SITE(47440), t76367, uint32_t(1)); }); });
}
return undefined;
}
// function 140284
Value w4887(const Call& c) { Globals& G = *now_; (void)c;   const double o0_41351 = num(c.fn->held_()[0]); const Value i_41358 = c.fn->held_()[1]; const Value A3_41345 = c.fn->held_()[2]; const Value m3_41347 = c.fn->held_()[3]; const Value e_41350 = c.fn->held_()[4];  const Value t76705 = listOf(c[0]); Value u_41361 = element(t76705, 0.0); Value v_41362 = element(t76705, 1.0); 
return ({ Value t76709 = ({ Value t76707 = ({ Value t76706 = get(G.TOWER3_4411, NM(481), SITE(47693)); add(t76706, get(G.TOWER3_4411, NM(220), SITE(47694))); }); add(t76707, Value((num(u_41361) * num(get(G.TOWER3_4411, NM(61), SITE(47695)))))); }); double t76710 = ((o0_41351 + 0.09) + (0.02 * num(i_41358))); f4884(t76709, t76710, ({ Value t76708 = get(G.TOWER3_4411, NM(8), SITE(47696)); add(t76708, Value((num(v_41362) * num(get(G.TOWER3_4411, NM(61), SITE(47697)))))); }), A3_41345, m3_41347, e_41350); });
}
// picture3 140641
Value f4932(Value sc_41672) { Globals& G = *now_; 
if (!truthy(get(get(sc_41672, NM(268), SITE(48012)), NM(1936), SITE(48013)))) {
{
(void)({ Value t77195 = get(sc_41672, NM(268), SITE(48016)); ({ const Value t77194 = ({ const Value t77192 = get(sc_41672, NM(537), SITE(48014)); ({ const Value t77193[] = {Value(G.W6_4663), Value(G.H5_4664)}; invoke(t77192, NM(1442), SITE(48015), t77193, uint32_t(2)); }); }); set(t77195, NM(1936), t77194, SITE(48017)); t77194; }); });
(void)f4924(sc_41672);
}
}
return get(get(sc_41672, NM(268), SITE(48018)), NM(1936), SITE(48019));
}
// arches2 140728
Value f4940(Value sc_41735, Value L5_41736, Value at19_41737, Value out10_41738, Value q2_41739, Value V5_41740) { Globals& G = *now_; 
Value w_41741 = get(sc_41735, NM(4), SITE(48085)); double G23_41742 = 9.0; Value H7_41743 = get(G.METRO_1280, NM(227), SITE(48086)); Value S03_41744 = get(out10_41738, NM(103), SITE(48087)); Value S110_41745 = add(S03_41744, get(out10_41738, NM(85), SITE(48088))); Value list5_41746 = get(out10_41738, NM(100), SITE(48089)); double i0_41747 = std::ceil(((num(get(q2_41739, NM(60), SITE(48090))) / G23_41742) - 0.5)); double i1_41748 = (std::floor(((num(get(q2_41739, NM(129), SITE(48091))) / G23_41742) - 0.5)) + 1.0); Value F6_41750 = Value(function(w4942, "F6", 1, {}, 2)); Value B14_41751 = Value(function(w4943, "B14", 1, {F6_41750}, 2));

double x02_41753 = Jmax(num(S03_41744), (i0_41747 * G23_41742)); double x12_41754 = Jmin(num(S110_41745), (i1_41748 * G23_41742));
if (((x12_41754 - x02_41753) < 0.5)) {
return undefined;
}
Value P15_41755 = ({ const Value t77266[] = {sc_41735, out10_41738, Value(x02_41753), Value(x12_41754)}; call(G.cuts_4682, undefined, t77266, uint32_t(4)); });
{ double e_41773 = 0.0;
for (; ({ double t77268 = (e_41773 + 1.0); less(Value(t77268), lengthOf(P15_41755, SITE(48092)), 0); }); (e_41773 = (e_41773 + 1.0))) {
{
Value a2_41774 = element(P15_41755, e_41773); Value b_41775 = element(P15_41755, (e_41773 + 1.0));
(void)({ Value t77269 = G.LEDGE_4675; f4944(a2_41774, b_41775, t77269, F6_41750, Value((num(H7_41743) - 0.5)), 0.3, H7_41743, 0.3, L5_41736, at19_41737); });
(void)({ Value t77271 = ({ const Value t77270[] = {G.LEDGE_4675, Value(0.55)}; call(G.sh2_4680, undefined, t77270, uint32_t(2)); }); double t77272 = (num(H7_41743) - 0.5); f4944(a2_41774, b_41775, t77271, F6_41750, Value(t77272), (-0.1), Value((num(H7_41743) - 0.5)), 0.3, L5_41736, at19_41737); });
(void)({ Value t77273 = listed({Value(128.0), Value(122.0), Value(112.0)}); Value t77274 = add(H7_41743, Value(0.02)); Value t77275 = add(H7_41743, Value(0.02)); f4944(a2_41774, b_41775, t77273, F6_41750, t77274, 0.3, t77275, (-G.WIDE13_4671), L5_41736, at19_41737); });
(void)({ Value t77277 = ({ const Value t77276[] = {G.LEDGE_4675, Value(0.7)}; call(G.sh2_4680, undefined, t77276, uint32_t(2)); }); f4944(a2_41774, b_41775, t77277, B14_41751, H7_41743, 0.0, add(H7_41743, Value(1.1)), 0.0, L5_41736, at19_41737); });
(void)({ Value t77279 = ({ const Value t77278[] = {G.BRICK2_4674, Value(0.7)}; call(G.sh2_4680, undefined, t77278, uint32_t(2)); }); f4944(a2_41774, b_41775, t77279, B14_41751, Value((num(H7_41743) - 1.4)), 0.0, H7_41743, 0.0, L5_41736, at19_41737); });
}
} }
{ double i_41776 = (std::floor((x02_41753 / G23_41742)) - 1.0);
for (; ((i_41776 * G23_41742) < x12_41754); (i_41776 = (i_41776 + 1.0))) {
{
double s2_41777 = f4941(i_41776, i0_41747, i1_41748, list5_41746, G23_41742); double was_41778 = f4941((i_41776 - 1.0), i0_41747, i1_41748, list5_41746, G23_41742); double X_41779 = (i_41776 * G23_41742);
if ((((less(Value(X_41779), S03_41744, 3) && less(Value(X_41779), S110_41745, 0)) && !(s2_41777 == was_41778)) && ((s2_41777 == 2.0) || (was_41778 == 2.0)))) {
{
Value p_41784 = ({ const Value t77281 = sc_41735; ({ const Value t77282[] = {Value(X_41779), out10_41738}; invoke(t77281, NM(178), SITE(48093), t77282, uint32_t(2)); }); });
(void)({ const Value t77283 = L5_41736; ({ const Value t77284[] = {({ const Value t77285[] = {p_41784, Value(f4942(p_41784)), Value((num(get(p_41784, NM(552), SITE(48094))) - 1.5))}; call(at19_41737, undefined, t77285, uint32_t(3)); }), ({ const Value t77286[] = {p_41784, Value(f4943(p_41784, F6_41750)), Value((num(get(p_41784, NM(552), SITE(48095))) - 1.5))}; call(at19_41737, undefined, t77286, uint32_t(3)); }), ({ const Value t77287[] = {p_41784, Value(f4943(p_41784, F6_41750)), add(get(p_41784, NM(552), SITE(48096)), H7_41743)}; call(at19_41737, undefined, t77287, uint32_t(3)); }), ({ const Value t77288[] = {p_41784, Value(f4942(p_41784)), add(get(p_41784, NM(552), SITE(48097)), H7_41743)}; call(at19_41737, undefined, t77288, uint32_t(3)); }), ({ const Value t77289[] = {G.BRICK2_4674, Value(0.78)}; call(G.sh2_4680, undefined, t77289, uint32_t(2)); }), Value(3.0)}; invoke(t77283, NM(767), SITE(48098), t77284, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t77291 = (((less(Value(X_41779), S03_41744, 3) && less(Value(X_41779), S110_41745, 0)) && (s2_41777 == 1.0)) && (was_41778 == 1.0)); !t77291 ? Value(t77291) : ({ const Value t77290[] = {list5_41746, Value(i_41776)}; call(G.pierAt_4016, undefined, t77290, uint32_t(2)); }); }))) {
{
Value p_41785 = ({ const Value t77292 = sc_41735; ({ const Value t77293[] = {Value(X_41779), out10_41738}; invoke(t77292, NM(178), SITE(48099), t77293, uint32_t(2)); }); });
for (Walk t77294(listed({Value((f4942(p_41785) - 0.5)), Value((f4943(p_41785, F6_41750) + 0.5))})); t77294.next();) { Value o_41786 = t77294.now();
(void)({ const Value t77295 = sc_41735; ({ const Value t77296[] = {L5_41736, p_41785, at19_41737, o_41786, Value(1.0), Value((num(H7_41743) - 1.4)), Value(1.0), G.CEMENT2_4677}; invoke(t77295, NM(766), SITE(48100), t77296, uint32_t(8)); }); });
}
}
}
if ((((less(Value(X_41779), S03_41744, 3) && less(Value(X_41779), S110_41745, 0)) && (!truthy(s2_41777) || !truthy(was_41778))) && !(s2_41777 == was_41778))) {
{
Value p_41787 = ({ const Value t77297 = sc_41735; ({ const Value t77298[] = {Value(X_41779), out10_41738}; invoke(t77297, NM(178), SITE(48101), t77298, uint32_t(2)); }); });
(void)({ const Value t77299 = L5_41736; ({ const Value t77300[] = {({ const Value t77301[] = {p_41787, Value((f4942(p_41787) + 0.3)), Value((num(add(get(p_41787, NM(552), SITE(48102)), H7_41743)) - 1.4))}; call(at19_41737, undefined, t77301, uint32_t(3)); }), ({ const Value t77302[] = {p_41787, Value(f4943(p_41787, F6_41750)), Value((num(add(get(p_41787, NM(552), SITE(48103)), H7_41743)) - 1.4))}; call(at19_41737, undefined, t77302, uint32_t(3)); }), ({ const Value t77303[] = {p_41787, Value(f4943(p_41787, F6_41750)), add(add(get(p_41787, NM(552), SITE(48104)), H7_41743), Value(1.1))}; call(at19_41737, undefined, t77303, uint32_t(3)); }), ({ const Value t77304[] = {p_41787, Value((f4942(p_41787) + 0.3)), add(add(get(p_41787, NM(552), SITE(48105)), H7_41743), Value(1.1))}; call(at19_41737, undefined, t77304, uint32_t(3)); }), ({ const Value t77305[] = {G.LEDGE_4675, Value(0.8)}; call(G.sh2_4680, undefined, t77305, uint32_t(2)); }), Value(3.0)}; invoke(t77299, NM(767), SITE(48106), t77300, uint32_t(6)); }); });
}
}
double u0_41780 = Jmax(x02_41753, X_41779); double u1_41781 = Jmin(x12_41754, (X_41779 + G23_41742));
if (((u1_41781 - u0_41780) < 0.05)) {
continue;
}
Value a2_41782 = ({ const Value t77306 = sc_41735; ({ const Value t77307[] = {Value(u0_41780), out10_41738}; invoke(t77306, NM(178), SITE(48107), t77307, uint32_t(2)); }); }); Value b_41783 = ({ const Value t77308 = sc_41735; ({ const Value t77309[] = {Value(u1_41781), out10_41738}; invoke(t77308, NM(178), SITE(48108), t77309, uint32_t(2)); }); });
if ((s2_41777 == 1.0)) {
{
(void)({ Value t77311 = ({ const Value t77310[] = {G.GIRDER_4676, Value(0.5)}; call(G.sh2_4680, undefined, t77310, uint32_t(2)); }); double t77312 = (num(H7_41743) - 1.4); double t77313 = (num(H7_41743) - 1.4); f4944(a2_41782, b_41783, t77311, F6_41750, Value(t77312), 0.0, Value(t77313), (-G.WIDE13_4671), L5_41736, at19_41737); });
}
} else {
if ((s2_41777 == 2.0)) {
(void)({ Value t77315 = ({ const Value t77314[] = {G.BRICK2_4674, Value(0.7)}; call(G.sh2_4680, undefined, t77314, uint32_t(2)); }); f4944(a2_41782, b_41783, t77315, B14_41751, Value((-1.5)), 0.0, Value((num(H7_41743) - 1.4)), 0.0, L5_41736, at19_41737); });
}
}
}
} }
double T6_41756 = 36.0;
{ double X_41789 = (std::ceil(((num(S03_41744) - 0.000001) / T6_41756)) * T6_41756);
for (; less(Value(X_41789), S110_41745, 0); (void)(X_41789 = (X_41789 + T6_41756))) {
{
if (!f4945(X_41789, i0_41747, G23_41742, i1_41748)) {
continue;
}
Value p_41790 = ({ const Value t77317 = sc_41735; ({ const Value t77318[] = {Value(X_41789), out10_41738}; invoke(t77317, NM(178), SITE(48109), t77318, uint32_t(2)); }); }); Value y_41791 = H7_41743;
(void)({ const Value t77319 = sc_41735; ({ const Value t77320[] = {L5_41736, p_41790, at19_41737, Value((f4942(p_41790) - 0.35)), Value(0.22), Value(7.4), Value(0.22), G.STEEL10_4679, y_41791}; invoke(t77319, NM(766), SITE(48110), t77320, uint32_t(9)); }); });
(void)({ const Value t77321 = sc_41735; ({ const Value t77322[] = {L5_41736, p_41790, at19_41737, Value((f4943(p_41790, F6_41750) + 0.45)), Value(0.22), Value(7.4), Value(0.22), G.STEEL10_4679, y_41791}; invoke(t77321, NM(766), SITE(48111), t77322, uint32_t(9)); }); });
(void)({ const Value t77323 = sc_41735; ({ const Value t77324[] = {L5_41736, p_41790, at19_41737, Value(({ double t77325 = f4942(p_41790); (t77325 - (G.WIDE13_4671 / 2.0)); })), Value((G.WIDE13_4671 - 0.6)), Value(0.22), Value(0.16), G.STEEL10_4679, add(y_41791, Value(6.7))}; invoke(t77323, NM(766), SITE(48112), t77324, uint32_t(9)); }); });
if (f4945((X_41789 + T6_41756), i0_41747, G23_41742, i1_41748)) {
{
Value n3_41792 = ({ const Value t77326 = sc_41735; ({ const Value t77327[] = {Value((X_41789 + T6_41756)), out10_41738}; invoke(t77326, NM(178), SITE(48113), t77327, uint32_t(2)); }); });
for (Walk t77328(G.TRACK3_4672); t77328.next();) { Value k_41793 = t77328.now();
for (Walk t77329(listed({listed({Value(6.0), Value(0.15)}), listed({Value(7.1), Value(0.6)})})); t77329.next();) { const Value t77330 = listOf(t77329.now()); Value h5_41794 = element(t77330, 0.0); Value sag_41795 = element(t77330, 1.0);
(void)({ Value t77333 = ({ const Value t77331[] = {sc_41735, out10_41738, Value(X_41789), Value((f4942(p_41790) - num(k_41793))), add(add(get(p_41790, NM(552), SITE(48114)), y_41791), h5_41794)}; call(G.place5_4669, undefined, t77331, uint32_t(5)); }); f4933(V5_41740, t77333, ({ const Value t77332[] = {sc_41735, out10_41738, Value((X_41789 + T6_41756)), Value((f4942(n3_41792) - num(k_41793))), add(add(get(n3_41792, NM(552), SITE(48115)), y_41791), h5_41794)}; call(G.place5_4669, undefined, t77332, uint32_t(5)); }), sag_41795, 4.0); });
}
}
}
}
}
} }
{ double X_41796 = (std::ceil((num(S03_41744) / 50.0)) * 50.0);
for (; less(Value(X_41796), S110_41745, 0); (void)(X_41796 = (X_41796 + 50.0))) {
if ((({ double t77335 = (X_41796 + 50.0); less(Value(t77335), get(q2_41739, NM(60), SITE(48116)), 1); }) && ({ double t77336 = X_41796; less(Value(t77336), get(q2_41739, NM(129), SITE(48117)), 0); }))) {
(void)({ const Value t77337 = get(out10_41738, NM(637), SITE(48118)); ({ const Value t77338[] = {made(SHAPE(731), {TX(628), Value(X_41796), Value(X_41796), Value((-1.0)), Value(1.0), made(SHAPE(437), {Value(47.0), Value(function(w4946, "draw", 1, {}, 2))})})}; invoke(t77337, NM(2), SITE(48119), t77338, uint32_t(1)); }); });
}
} }
Value h4_41758 = Value(array()); Value lat2_41759 = Value(array());
{ Value X_41798 = S03_41744;
for (; ({ Value t77341 = X_41798; less(t77341, add(S110_41745, Value(0.1)), 2); }); (void)(X_41798 = ({ Value t77339 = X_41798; add(t77339, Value(G.PACE4_4673)); }))) {
{
Value p_41799 = ({ const Value t77342 = sc_41735; ({ const Value t77343[] = {X_41798, out10_41738}; invoke(t77342, NM(178), SITE(48120), t77343, uint32_t(2)); }); });
(void)({ const Value t77344 = h4_41758; ({ const Value t77345[] = {add(add(get(p_41799, NM(552), SITE(48121)), H7_41743), Value(0.3))}; invoke(t77344, NM(2), SITE(48122), t77345, uint32_t(1)); }); });
(void)({ const Value t77346 = lat2_41759; ({ const Value t77347[] = {Value(f4942(p_41799))}; invoke(t77346, NM(2), SITE(48123), t77347, uint32_t(1)); }); });
}
} }
(void)({ const Value t77348 = get(out10_41738, NM(637), SITE(48124)); ({ const Value t77349[] = {made(SHAPE(732), {TX(2394), S03_41744, Value(true), Value(true), made(SHAPE(733), {Value(true), Value(true), add(TX(249), get(q2_41739, NM(60), SITE(48125))), get(q2_41739, NM(60), SITE(48126)), get(q2_41739, NM(129), SITE(48127)), Value((i0_41747 * G23_41742)), Value((i1_41748 * G23_41742)), G.TRACK3_4672, h4_41758, lat2_41759})})}; invoke(t77348, NM(2), SITE(48128), t77349, uint32_t(1)); }); });
return undefined;
}
// ok2 140833
Value f4959(double X_41866, Value q2_41857, Value out10_41856) { Globals& G = *now_; 
return ({ const bool t77461 = (less(Value(X_41866), get(q2_41857, NM(60), SITE(48195)), 1) && less(Value(X_41866), get(q2_41857, NM(129), SITE(48196)), 0)); !t77461 ? Value(t77461) : ({ const Value t77460[] = {get(out10_41856, NM(100), SITE(48197)), Value(X_41866), Value(14.0)}; call(G.clear_999, undefined, t77460, uint32_t(3)); }); });
}
// mean 144205
Value f5032(Value l_42277, Value p_42278, Value least_42279, Value D11_42234) { 
double a2_42280 = 0.0; double b_42281 = 0.0; double g_42282 = 0.0; double w_42283 = 0.0;
for (Walk t78064(l_42277); t78064.next();) { Value i_42284 = t78064.now();
{
double k_42285 = f5030(i_42284, p_42278, least_42279, D11_42234);
(void)(w_42283 = (w_42283 + k_42285));
(void)(a2_42280 = ({ double t78065 = a2_42280; (t78065 + (num(element(D11_42234, i_42284)) * k_42285)); }));
(void)(b_42281 = ({ double t78066 = b_42281; (t78066 + (num(element(D11_42234, add(i_42284, Value(1.0)))) * k_42285)); }));
(void)(g_42282 = ({ double t78067 = g_42282; (t78067 + (num(element(D11_42234, add(i_42284, Value(2.0)))) * k_42285)); }));
}
}
return (({ double t78071 = w_42283; (t78071 > (num(lengthOf(l_42277, SITE(48501))) * 0.4)); }) ? listed({Value(({ double t78068 = a2_42280; (t78068 / w_42283); })), Value(({ double t78069 = b_42281; (t78069 / w_42283); })), Value(({ double t78070 = g_42282; (t78070 / w_42283); }))}) : null);
}
// function 144472
Value w5087(const Call& c) { (void)c;     Value v_42550 = c[0]; 
return ({ const Value t78309 = v_42550; ({ const Value t78310[] = {Value(1.0)}; invoke(t78309, NM(437), SITE(48686), t78310, uint32_t(1)); }); });
}
// pipe6 144838
bool f5138(double z_42907, double y_42908, Value pz_42831, Value py2_42832) { 
return (less(Value(z_42907), pz_42831, 0) && less(Value(y_42908), py2_42832, 0));
}
// function 144933
Value w5166(const Call& c) { (void)c;   const Value tub_42819 = c.fn->held_()[0];  Value v_43006 = c[0]; 
return Value((std::fabs(({ Value t79668 = element(get(v_43006, NM(124), SITE(49453)), 1.0); (num(t79668) - num(get(tub_42819, NM(8), SITE(49454)))); })) < 0.1));
}
// flip4 145006
Value f5187(Value p_43082) { 
return listed({Value((-num(element(p_43082, 0.0)))), element(p_43082, 1.0), element(p_43082, 2.0)});
}
Value w5187(const Call& c) { (void)c;  return Value(f5187(c[0])); }
// function 145250
Value w5234(const Call& c) { (void)c;   const Value s2_43439 = c.fn->held_()[0]; const double N8_43424 = num(c.fn->held_()[1]);  const Value t79861 = listOf(c[0]); Value a2_43455 = element(t79861, 0.0); Value b_43456 = element(t79861, 1.0); 
return f5232(a2_43455, b_43456, s2_43439, N8_43424);
}
// V32 145282
Value f5239(Value p_43500, Value from4_43487) { 
return listed({element(p_43500, 2.0), element(p_43500, 1.0), Value((num(element(p_43500, 0.0)) - num(from4_43487)))});
}
Value w5239(const Call& c) { (void)c; const Value from4_43487 = c.fn->held_()[0]; return Value(f5239(c[0], from4_43487)); }
// sheet7 154844
Value w5373(const Call& c) { Globals& G = *now_; (void)c;     Value x_44501 = c[0]; Value w_44502 = c[1]; const Value t81809 = c[2]; needObject(t81809); Value k_44503 = get(t81809, NM(152), SITE(50859)); Value cx_44504 = get(t81809, NM(331), SITE(50860)); Value cy_44505 = get(t81809, NM(330), SITE(50861)); Value mid6_44506 = get(t81809, NM(58), SITE(50862)); Value light5_44507 = get(t81809, NM(189), SITE(50863)); 
Value f3_44508 = get(get(w_44502, NM(124), SITE(50864)), NM(1991), SITE(50865));
if (less(f3_44508, Value(0.08), 0)) {
return undefined;
}
Value s2_44509 = get(w_44502, NM(516), SITE(50866)); double up6_44510 = (num(f3_44508) * 24.0); double y02_44511 = (-19.0); double N8_44512 = 7.0; double half6_44513 = 62.0; Value top3_44514 = Value(array()); Value c2_44515 = get(w_44502, NM(193), SITE(50867)); Value P15_44516 = Value(function(w5374, "P15", 2, {cx_44504, k_44503, cy_44505}, 2));
{ double i_44523 = 0.0;
for (; (i_44523 <= N8_44512); (i_44523 = (i_44523 + 1.0))) {
{
double u_44524 = (((i_44523 / N8_44512) * 2.0) - 1.0);
(void)({ const Value t81811 = top3_44514; ({ const Value t81812[] = {listed({add(mid6_44506, Value(((u_44524 * half6_44513) * (1.0 - (0.1 * num(f3_44508)))))), Value(({ double t81815 = (y02_44511 + ((up6_44510 * (1.0 - ((0.55 * u_44524) * u_44524))) * (0.82 + (0.3 * num(({ const Value t81813[] = {Value(({ double t81814 = i_44523; (t81814 + (num(element(s2_44509, 5.0)) * 50.0)); }))}; call(G.rand_5116, undefined, t81813, uint32_t(1)); })))))); (t81815 + (((num(element(s2_44509, 0.0)) * u_44524) * 5.0) * num(f3_44508))); }))})}; invoke(t81811, NM(2), SITE(50868), t81812, uint32_t(1)); }); });
}
} }
Value fold2_44518 = ({ const Value t81816 = top3_44514; ({ const Value t81817[] = {Value(function(w5377, "", 2, {mid6_44506, s2_44509, Value(y02_44511)}, 2))}; invoke(t81816, NM(16), SITE(50869), t81817, uint32_t(1)); }); });
(void)({ const Value t81818 = TX(225); set(x_44501, NM(303), t81818, SITE(50870)); t81818; });
{ double i_44528 = 0.0;
for (; (i_44528 < N8_44512); (i_44528 = (i_44528 + 1.0))) {
{
Value n3_44530 = ({ const Value t81820[] = {Value(({ double t81821 = (i_44528 * 7.0); (t81821 + (num(element(s2_44509, 5.0)) * 20.0)); }))}; call(G.rand_5116, undefined, t81820, uint32_t(1)); });
(void)({ Value t81822 = listed({element(top3_44514, i_44528), element(top3_44514, (i_44528 + 1.0)), element(fold2_44518, (i_44528 + 1.0)), element(fold2_44518, i_44528)}); f5378(t81822, (0.62 + (0.34 * num(n3_44530))), x_44501, P15_44516, light5_44507, c2_44515); });
(void)({ Value t81824 = listed({element(fold2_44518, i_44528), element(fold2_44518, (i_44528 + 1.0)), listed({element(element(top3_44514, (i_44528 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top3_44514, i_44528), 0.0), Value((-40.0))})}); f5378(t81824, (0.34 + (0.22 * num(({ const Value t81823[] = {Value(((i_44528 * 11.0) + 3.0))}; call(G.rand_5116, undefined, t81823, uint32_t(1)); })))), x_44501, P15_44516, light5_44507, c2_44515); });
}
} }
(void)({ const Value t81825 = TX(2787); set(x_44501, NM(289), t81825, SITE(50871)); t81825; });
(void)({ const double t81826 = Jmax(1.0, (0.28 * num(k_44503))); set(x_44501, NM(290), Value(t81826), SITE(50872)); t81826; });
(void)({ const Value t81827 = x_44501; invoke(t81827, NM(119), SITE(50873), nullptr, uint32_t(0)); });
(void)({ const Value t81828 = top3_44514; ({ const Value t81829[] = {Value(function(w5380, "", 2, {x_44501, P15_44516}, 2))}; invoke(t81828, NM(21), SITE(50874), t81829, uint32_t(1)); }); });
(void)({ const Value t81830 = x_44501; invoke(t81830, NM(291), SITE(50875), nullptr, uint32_t(0)); });
(void)({ const double t81831 = Jmax(0.8, (0.18 * num(k_44503))); set(x_44501, NM(290), Value(t81831), SITE(50876)); t81831; });
(void)({ const Value t81832 = x_44501; invoke(t81832, NM(119), SITE(50877), nullptr, uint32_t(0)); });
(void)({ const Value t81833 = fold2_44518; ({ const Value t81834[] = {Value(function(w5381, "", 2, {x_44501, P15_44516}, 2))}; invoke(t81833, NM(21), SITE(50878), t81834, uint32_t(1)); }); });
{ double i_44539 = 1.0;
for (; (i_44539 < N8_44512); (i_44539 = (i_44539 + 1.0))) {
if (truthy(Jmod(i_44539, 2.0))) {
{
(void)({ const Value t81836 = x_44501; ({ Arr* t81837 = array(1); spread(t81837, ({ Arr* t81838 = array(1); spread(t81838, element(top3_44514, i_44539)); const Value t81838r = call(P15_44516, undefined, t81838->a, uint32_t(t81838->n)); keep(t81838); t81838r; })); const Value t81837r = invoke(t81836, NM(326), SITE(50879), t81837->a, uint32_t(t81837->n)); keep(t81837); t81837r; }); });
(void)({ const Value t81839 = x_44501; ({ Arr* t81840 = array(1); spread(t81840, ({ Arr* t81841 = array(1); spread(t81841, element(fold2_44518, i_44539)); const Value t81841r = call(P15_44516, undefined, t81841->a, uint32_t(t81841->n)); keep(t81841); t81841r; })); const Value t81840r = invoke(t81839, NM(276), SITE(50880), t81840->a, uint32_t(t81840->n)); keep(t81840); t81840r; }); });
}
}
} }
(void)({ const Value t81842 = x_44501; invoke(t81842, NM(291), SITE(50881), nullptr, uint32_t(0)); });
(void)({ const Value t81844 = ({ const Value t81843[] = {f5375(1.25, light5_44507, c2_44515), Value(0.8)}; call(G.css8_5121, undefined, t81843, uint32_t(2)); }); set(x_44501, NM(289), t81844, SITE(50882)); t81844; });
(void)({ const double t81845 = Jmax(0.7, (0.16 * num(k_44503))); set(x_44501, NM(290), Value(t81845), SITE(50883)); t81845; });
(void)({ const Value t81846 = x_44501; invoke(t81846, NM(119), SITE(50884), nullptr, uint32_t(0)); });
(void)({ const Value t81847 = top3_44514; ({ const Value t81848[] = {Value(function(w5382, "", 2, {x_44501, P15_44516}, 2))}; invoke(t81847, NM(21), SITE(50885), t81848, uint32_t(1)); }); });
(void)({ const Value t81849 = x_44501; invoke(t81849, NM(291), SITE(50886), nullptr, uint32_t(0)); });
return undefined;
}
// at19 156108
Value f5397(Value v_44647) { Globals& G = *now_; 
return (truthy(v_44647) ? glue({TX(2861), ({ const Value t82126[] = {v_44647}; call(G.th_5146, undefined, t82126, uint32_t(1)); }), TX(2829)}) : TX(2));
}
// function 156130
Value w5410(const Call& c) { (void)c;     Value g_44670 = c[0]; 
return lengthOf(get(g_44670, NM(1516), SITE(51098)), SITE(51099));
}
// function 172142
Value w5580(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45837 = c.fn->held_()[0]; const Value s2_45836 = c.fn->held_()[1];  Value k2_45844 = c[0]; 
return ({ const bool t84393 = ({ Value t84392 = get(element(G.KITS_130, k2_45844), NM(6), SITE(52995)); equal(t84392, get(c2_45837, NM(532), SITE(52996))); }); !t84393 ? Value(t84393) : element(f5607(s2_45836), k2_45844); });
}
// function 171983
Value w5648(const Call& c) { (void)c;   const Value e_46026 = c.fn->held_()[0];  Value x_46029 = c[0]; 
return Value(!equal(x_46029, e_46026));
}
// function 173441
Value w5737(const Call& c) { (void)c;   const Value l2_46317 = c.fn->held_()[0];  Value c2_46318 = c[0]; 
return Value(equal(get(c2_46318, NM(104), SITE(54051)), l2_46317));
}
// function 174393
Value w5831(const Call& c) { (void)c;     Value l_46668 = c[0]; 
return element(l_46668, 0.0);
}
// function 175636
Value w5882(const Call& c) { (void)c;     Value l_46845 = c[0]; 
return Value((equal(get(l_46845, NM(473), SITE(55603)), Value(2.0)) && !truthy(get(l_46845, NM(127), SITE(55604)))));
}
// function 176095
Value w5925(const Call& c) { (void)c;   const Value car3_47003 = c.fn->held_()[0];  Value x_47016 = c[0]; 
return Value(!equal(x_47016, car3_47003));
}
// function 176345
Value w5946(const Call& c) { (void)c;     Value x_47108 = c[0]; 
return ({ const Value t88456 = regex(TX(3815), ""); ({ const Value t88457[] = {x_47108}; invoke(t88456, NM(72), SITE(56965), t88457, uint32_t(1)); }); });
}
// giveFan 176424
bool f5954(Value s2_47132, Value o_47133) { Globals& G = *now_; 
if (truthy(({ const Value t88590 = ({ const bool t88587 = !truthy(element(G.CARS6_5767, 33.0)); t88587 ? Value(t88587) : get(get(s2_47132, NM(2158), SITE(57098)), NM(1799), SITE(57099)); }); truthy(t88590) ? t88590 : Value(!truthy(({ const Value t88588 = get(o_47133, NM(107), SITE(57100)); ({ const Value t88589[] = {TX(3894)}; invoke(t88588, NM(443), SITE(57101), t88589, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t88592 = get(s2_47132, NM(2158), SITE(57103)); ({ const Value t88591 = get(s2_47132, NM(652), SITE(57102)); set(t88592, NM(1799), t88591, SITE(57104)); t88591; }); });
Value c2_47134 = f5778(s2_47132, Value(33.0), Value(0.0));
(void)({ const Value t88593 = global(NM(50), SITE(57105)); ({ const Value t88594[] = {c2_47134, made(SHAPE(978), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(912), {TX(3358), Value(95.0)})})}; invoke(t88593, NM(55), SITE(57106), t88594, uint32_t(2)); }); });
(void)({ const Value t88595 = get(s2_47132, NM(1516), SITE(57107)); ({ const Value t88596[] = {c2_47134}; invoke(t88595, NM(2), SITE(57108), t88596, uint32_t(1)); }); });
(void)({ const Value t88597[] = {s2_47132, glue({TX(3908), ({ const Value t88598[] = {Value(33.0)}; call(G.carName_5773, undefined, t88598, uint32_t(1)); }), TX(3909)}), TX(3062)}; call(G.note_5833, undefined, t88597, uint32_t(3)); });
return true;
}
// hint 176617
Value w6005(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47235 = c[0]; Value screen5_47236 = c[1]; Value arg_47237 = c[2]; 
if ((!equal(screen5_47236, TX(3933)) && (less(get(get(s2_47235, NM(2104), SITE(57457)), NM(1177), SITE(57458)), Value(2.0), 1) || less(get(s2_47235, NM(652), SITE(57459)), Value(1.0), 1)))) {
return TX(2);
}
Value e_47238 = get(s2_47235, NM(2255), SITE(57460));
if (truthy(e_47238)) {
return (equal(get(e_47238, NM(1913), SITE(57471)), TX(969)) ? (truthy(get(e_47238, NM(1895), SITE(57461))) ? TX(3979) : TX(3980)) : ((!equal(get(e_47238, NM(1913), SITE(57469)), TX(3638)) || !truthy(get(e_47238, NM(2305), SITE(57470)))) ? TX(2) : ((less(get(e_47238, NM(2340), SITE(57466)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t89004[] = {({ const Value t89006 = ({ const Value t89005[] = {s2_47235}; call(G.carOf2_5967, undefined, t89005, uint32_t(1)); }); truthy(t89006) ? t89006 : made(SHAPE(985), {Value(array())}); }), get(e_47238, NM(1458), SITE(57467)), ({ const Value t89007[] = {e_47238}; call(G.groundOf_5857, undefined, t89007, uint32_t(1)); })}; call(G.lastRuns_5863, undefined, t89004, uint32_t(3)); }), SITE(57468)))) ? (truthy(get(e_47238, NM(211), SITE(57463))) ? TX(3981) : glue({TX(3982), ({ const Value t89002[] = {get(e_47238, NM(532), SITE(57462))}; call(G.marked_5783, undefined, t89002, uint32_t(1)); }), TX(2884)})) : (truthy(get(e_47238, NM(211), SITE(57465))) ? TX(2) : glue({TX(3983), ({ const Value t89003[] = {get(e_47238, NM(532), SITE(57464))}; call(G.marked_5783, undefined, t89003, uint32_t(1)); }), TX(3984)})))));
}
if (equal(screen5_47236, TX(3167))) {
return (truthy(({ const Value t89012 = get(s2_47235, NM(2285), SITE(57482)); truthy(t89012) ? t89012 : get(s2_47235, NM(2222), SITE(57483)); })) ? TX(2) : ((!truthy(lengthOf(get(s2_47235, NM(1516), SITE(57479)), SITE(57480))) && !truthy(get(s2_47235, NM(2103), SITE(57481)))) ? TX(3985) : (truthy(({ const Value t89011 = ({ const Value t89010 = get(get(s2_47235, NM(2104), SITE(57472)), NM(1177), SITE(57473)); truthy(t89010) ? t89010 : Value((!truthy(get(s2_47235, NM(2103), SITE(57474))) && !truthy(({ const Value t89008 = get(s2_47235, NM(1516), SITE(57475)); ({ const Value t89009[] = {Value(function(w6006, "", 1, {s2_47235}, 2))}; invoke(t89008, NM(73), SITE(57476), t89009, uint32_t(1)); }); })))); }); truthy(t89011) ? t89011 : Value(!truthy(get(element(get(f5972(s2_47235), NM(2400), SITE(57477)), 1.0), NM(2086), SITE(57478)))); })) ? TX(2) : f6002(s2_47235))));
}
if (equal(screen5_47236, TX(3946))) {
return (truthy(lengthOf(get(s2_47235, NM(1516), SITE(57484)), SITE(57485))) ? TX(2) : TX(3986));
}
if (equal(screen5_47236, TX(3933))) {
{
Value q2_47240 = f5873(s2_47235, arg_47237); Value c2_47241 = ({ const Value t89015 = get(s2_47235, NM(2103), SITE(57486)); truthy(t89015) ? t89015 : element(({ const Value t89013 = get(s2_47235, NM(1516), SITE(57487)); ({ const Value t89014[] = {Value(function(w6007, "", 1, {q2_47240}, 2))}; invoke(t89013, NM(70), SITE(57488), t89014, uint32_t(1)); }); }), 0.0); }); double late3_47242 = (truthy(({ const Value t89022 = c2_47241; !truthy(t89022) ? t89022 : get(q2_47240, NM(2342), SITE(57493)); })) ? ({ Value t89021 = ({ const Value t89016[] = {c2_47241}; call(G.expected_5864, undefined, t89016, uint32_t(1)); }); (num(t89021) - num(({ const Value t89017 = global(NM(14), SITE(57489)); ({ Arr* t89018 = array(1); spread(t89018, ({ const Value t89019 = get(q2_47240, NM(1516), SITE(57490)); ({ const Value t89020[] = {Value(function(w6008, "", 1, {}, 2))}; invoke(t89019, NM(16), SITE(57491), t89020, uint32_t(1)); }); })); const Value t89018r = invoke(t89017, NM(134), SITE(57492), t89018->a, uint32_t(t89018->n)); keep(t89018); t89018r; }); }))); }) : 0.0);
if ((late3_47242 > 0.4)) {
return glue({TX(3987), ((late3_47242 > 1.5) ? add(Value(Jround(late3_47242)), TX(3988)) : TX(3989)), TX(3990)});
}
return (truthy(({ const Value t89028 = ({ const Value t89027 = ({ const bool t89026 = !truthy(({ Value t89024; t89024 = ({ const Value t89025 = q2_47240; if (t89025.none()) goto L89023; get(t89025, NM(2305), SITE(57494)); }); L89023: t89024; })); t89026 ? Value(t89026) : get(q2_47240, NM(211), SITE(57495)); }); truthy(t89027) ? t89027 : Value(less(get(get(s2_47235, NM(2104), SITE(57496)), NM(1177), SITE(57497)), Value(2.0), 1)); }); truthy(t89028) ? t89028 : Value(less(get(s2_47235, NM(652), SITE(57498)), Value(1.0), 1)); })) ? TX(2) : TX(3991));
}
}
return TX(2);
}
// function 177721
Value w6058(const Call& c) { (void)c;     Value p2_47479 = c[0]; 
return ({ const Value t89587 = p2_47479; ({ const Value t89588[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(4145)}; invoke(t89587, NM(61), SITE(57851), t89588, uint32_t(5)); }); });
}
// function 179062
Value w6176(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47820 = c.fn->held_()[0];  Value p2_47896 = c[0]; 
(void)({ const Value t90465 = p2_47896; ({ const Value t90466[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(4298)}; invoke(t90465, NM(61), SITE(58391), t90466, uint32_t(5)); }); });
(void)({ const Value t90467 = p2_47896; ({ const Value t90468[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(4325)}; invoke(t90467, NM(61), SITE(58392), t90468, uint32_t(5)); }); });
(void)({ const Value t90469 = p2_47896; ({ const Value t90470[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(4326), Value(0.0)}; invoke(t90469, NM(472), SITE(58393), t90470, uint32_t(6)); }); });
Value C7_47897 = TX(4327); Value q3_47898 = ({ const Value t90473 = ({ Value t90472 = G.SAID_6133; element(t90472, ({ const Value t90471 = get(s2_47820, NM(2437), SITE(58394)); !t90471.none() ? t90471 : Value(0.0); })); }); ({ const Value t90474[] = {TX(254)}; invoke(t90473, NM(20), SITE(58395), t90474, uint32_t(1)); }); });
(void)({ const Value t90475 = p2_47896; ({ const Value t90476[] = {element(q3_47898, 0.0), Value(0.43), Value(0.45), Value(0.095), C7_47897}; invoke(t90475, NM(174), SITE(58396), t90476, uint32_t(5)); }); });
(void)({ const Value t90477 = p2_47896; ({ const Value t90478[] = {element(q3_47898, 1.0), Value(0.43), Value(0.33), Value(0.095), C7_47897}; invoke(t90477, NM(174), SITE(58397), t90478, uint32_t(5)); }); });
(void)({ const Value t90479 = p2_47896; ({ const Value t90480[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(4328), Value(0.008)}; invoke(t90479, NM(117), SITE(58398), t90480, uint32_t(3)); }); });
(void)({ const Value t90481 = p2_47896; ({ const Value t90482[] = {TX(4329), Value(0.2), Value(0.17), Value(0.06), TX(4330)}; invoke(t90481, NM(174), SITE(58399), t90482, uint32_t(5)); }); });
(void)({ const Value t90483 = p2_47896; ({ const Value t90484[] = {TX(4331), Value(0.2), Value(0.1), Value(0.06), TX(4330)}; invoke(t90483, NM(174), SITE(58400), t90484, uint32_t(5)); }); });
(void)({ const Value t90485 = p2_47896; ({ const Value t90486[] = {TX(4332), Value(0.2), Value(0.03), Value(0.06), TX(4330)}; invoke(t90485, NM(174), SITE(58401), t90486, uint32_t(5)); }); });
{ double n3_47899 = 0.0;
for (; ({ double t90489 = n3_47899; less(Value(t90489), ({ const Value t90488 = get(s2_47820, NM(2438), SITE(58402)); truthy(t90488) ? t90488 : Value(1.0); }), 0); }); (n3_47899 = (n3_47899 + 1.0))) {
{
double a2_47900 = ({ double t90490 = (0.46 + (n3_47899 * 0.035)); (t90490 + (double(i32((n3_47899 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_47899, 5.0) == 4.0)) {
(void)({ const Value t90491 = p2_47896; ({ const Value t90492[] = {listed({listed({Value((a2_47900 - 0.13)), Value(0.07)}), listed({Value((a2_47900 - 0.02)), Value(0.15)})}), C7_47897, Value(0.008)}; invoke(t90491, NM(117), SITE(58403), t90492, uint32_t(3)); }); });
} else {
(void)({ const Value t90493 = p2_47896; ({ const Value t90494[] = {listed({listed({Value(a2_47900), Value(0.06)}), listed({Value((a2_47900 + 0.004)), Value(0.16)})}), C7_47897, Value(0.008)}; invoke(t90493, NM(117), SITE(58404), t90494, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t90495 = p2_47896; ({ const Value t90496[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(4333)}; invoke(t90495, NM(61), SITE(58405), t90496, uint32_t(5)); }); });
(void)({ const Value t90497 = p2_47896; ({ const Value t90498[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(4334)}; invoke(t90497, NM(61), SITE(58406), t90498, uint32_t(5)); }); });
return undefined;
}
// at 179578
Value w6228(const Call& c) { Globals& G = *now_; (void)c;   const double y02_48046 = num(c.fn->held_()[0]); const Value clear2_48047 = c.fn->held_()[1]; const Value far8_48048 = c.fn->held_()[2]; const Value d_48045 = c.fn->held_()[3]; const Value mx_48049 = c.fn->held_()[4]; const Value G23_48040 = c.fn->held_()[5]; const Value i1_48041 = c.fn->held_()[6]; const Value i2_48042 = c.fn->held_()[7]; const Value H1_48043 = c.fn->held_()[8]; const Value H22_48044 = c.fn->held_()[9];  Value t_48053 = c[0]; 
bool old3_48054 = less(t_48053, Value(3.75), 0); Value y_48055 = (old3_48054 ? ({ const Value t90843[] = {Value(y02_48046), clear2_48047, ({ const Value t90844[] = {t_48053, Value(0.3), Value(2.1)}; call(G.S35_6105, undefined, t90844, uint32_t(3)); })}; call(G.mix21_6101, undefined, t90843, uint32_t(3)); }) : ({ const Value t90845[] = {clear2_48047, Value(y02_48046), ({ const Value t90846[] = {t_48053, Value(5.4), Value(7.0)}; call(G.S35_6105, undefined, t90846, uint32_t(3)); })}; call(G.mix21_6101, undefined, t90845, uint32_t(3)); })); double dx_48056 = (old3_48054 ? (1.5 * num(({ const Value t90847[] = {t_48053, Value(2.3), Value(3.7)}; call(G.S35_6105, undefined, t90847, uint32_t(3)); }))) : (less(t_48053, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t90848[] = {t_48053, Value(3.8), Value(5.3)}; call(G.S35_6105, undefined, t90848, uint32_t(3)); })))) : (1.2 * num(({ const Value t90849[] = {t_48053, Value(7.5), Value(8.6)}; call(G.S35_6105, undefined, t90849, uint32_t(3)); }))))); Value pull2_48057 = ({ const Value t90852 = ({ const Value t90850[] = {t_48053, Value(0.3), Value(2.1)}; call(G.on5_6106, undefined, t90850, uint32_t(3)); }); truthy(t90852) ? t90852 : ({ const Value t90851[] = {t_48053, Value(5.4), Value(7.0)}; call(G.on5_6106, undefined, t90851, uint32_t(3)); }); }); Value a2_48058 = add(far8_48048, Value((num(d_48045) * 0.07))); Value turn8_48059 = ({ const Value t90853[] = {t_48053, Value(9.7), Value(10.6)}; call(G.on5_6106, undefined, t90853, uint32_t(3)); }); bool run9_48060 = less(t_48053, Value(10.6), 1);
Value m3_48061 = undefined;
if (less(t_48053, Value(8.7), 0)) {
{
(void)(m3_48061 = made(SHAPE(1012), {TX(3160), add(mx_48049, Value((truthy(pull2_48057) ? 0.0 : ({ double t90855 = (num(d_48045) * 0.2); (t90855 * num(({ const Value t90854[] = {Value(dx_48056), Value(0.0), Value(1.0)}; call(G.S35_6105, undefined, t90854, uint32_t(3)); }))); })))), Value((-num(d_48045))), t_48053, TX(4392)}));
if (truthy(pull2_48057)) {
(void)({ const Value t90856[] = {m3_48061, a2_48058, t_48053}; call(G.haul3_6158, undefined, t90856, uint32_t(3)); });
}
}
} else {
(void)(m3_48061 = ({ Value t90857 = listed({listed({Value(8.7), add(far8_48048, Value((num(d_48045) * 0.55))), TX(4392)}), listed({Value(9.0), add(far8_48048, Value((num(d_48045) * 0.55))), TX(272), made(SHAPE(1028), {Value(1.0)})}), listed({Value(9.7), add(far8_48048, Value((num(d_48045) * 1.3))), TX(272)}), listed({Value(10.7), add(far8_48048, Value((num(d_48045) * 1.3))), TX(272)}), listed({Value(11.4), add(far8_48048, Value((num(d_48045) * 1.3))), TX(1432)})}); f6117(t_48053, TX(3160), t90857, made(SHAPE(273), {Value((-num(d_48045)))})); }));
}
double gx_48062 = ({ Value t90858 = get(G23_48040, NM(186), SITE(58594)); (num(t90858) - (num(d_48045) * 0.9)); }); Value g_48063 = ({ Value t90859 = (less(t_48053, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_48062), TX(1400)})}) : listed({listed({Value(7.1), Value(gx_48062), TX(1400)}), listed({Value(8.9), Value(gx_48062), TX(509), Value(object())}), listed({Value(9.6), Value((gx_48062 - (num(d_48045) * 0.6))), TX(272)}), listed({Value(11.3), Value((gx_48062 - (num(d_48045) * 0.6))), TX(1432)})})); f6117(t_48053, TX(3637), t90859, made(SHAPE(1029), {d_48045, Value(1.0)})); });
return made(SHAPE(1030), {made(SHAPE(1031), {Value(less(t_48053, Value(8.7), 0)), Value(less(t_48053, Value(7.2), 0)), Value((truthy(turn8_48059) ? (std::sin((num(t_48053) * 24.0)) * 0.018) : (run9_48060 ? ({ double t90860 = (std::sin((num(t_48053) * 61.0)) * 0.012); (t90860 * (1.0 + (2.0 * std::exp(((-(num(t_48053) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_48060)}), Value(less(t_48053, Value(8.7), 0)), listed({m3_48061, g_48063}), (less(t_48053, Value(8.7), 0) ? listed({({ const Value t90861[] = {G23_48040, (old3_48054 ? i1_48041 : (less(t_48053, Value(7.2), 0) ? i2_48042 : ({ 0.0; undefined; }))), y_48055, ({ Value t90862 = get(G23_48040, NM(2149), SITE(58595)); add(t90862, Value((num(d_48045) * dx_48056))); }), (old3_48054 ? H1_48043 : H22_48044), t_48053, Value((truthy(pull2_48057) ? 1.0 : 0.0)), made(SHAPE(1032), {Value((0.03 * std::sin((num(t_48053) * 4.0)))), Value((old3_48054 && equal(i1_48041, ({ const Value t90863[] = {get(G23_48040, NM(532), SITE(58596))}; call(G.bodyOf_127, undefined, t90863, uint32_t(1)); }))))}), d_48045}; call(G.slung_6157, undefined, t90861, uint32_t(9)); })}) : Value(array())), (truthy(pull2_48057) ? listed({({ const Value t90864[] = {({ Value t90865 = get(G23_48040, NM(2149), SITE(58597)); add(t90865, Value((num(d_48045) * 0.1))); }), a2_48058, t_48053}; call(G.handchain_6160, undefined, t90864, uint32_t(3)); })}) : Value(array())), (run9_48060 ? made(SHAPE(929), {Value((num(t_48053) - 10.6))}) : null)});
}
// function 182718
Value w6582(const Call& c) { (void)c;   const double hx7_49216 = num(c.fn->held_()[0]); const Value hy2_49217 = c.fn->held_()[1]; const Value c2_49198 = c.fn->held_()[2]; const double tilt2_49215 = num(c.fn->held_()[3]); const Value d_49200 = c.fn->held_()[4]; const Value G23_49199 = c.fn->held_()[5];  Value p_49224 = c[0]; 
(void)({ const Value t93734 = p_49224; ({ const Value t93735[] = {Value(hx7_49216), hy2_49217, Value(function(w6583, "", 1, {c2_49198}, 2)), Value(((tilt2_49215 * num(d_49200)) * 1.75)), Value(1.0)}; invoke(t93734, NM(638), SITE(60261), t93735, uint32_t(5)); }); });
if ((tilt2_49215 > 0.8)) {
{
double a2_49226 = (hx7_49216 - (num(d_49200) * 0.13)); double y_49227 = (num(hy2_49217) - 0.03);
(void)({ const Value t93736 = p_49224; ({ const Value t93737[] = {listed({listed({Value(a2_49226), Value(y_49227)}), listed({Value((a2_49226 - (num(d_49200) * 0.03))), Value((num(get(G23_49199, NM(2419), SITE(60262))) - 0.12))})}), TX(4814), Value(0.014)}; invoke(t93736, NM(117), SITE(60263), t93737, uint32_t(3)); }); });
}
}
return undefined;
}
// function 185688
Value w6753(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49909 = c.fn->held_()[0]; const Value d_49908 = c.fn->held_()[1]; const Value t_49919 = c.fn->held_()[2]; const double A3_49914 = num(c.fn->held_()[3]);  Value p_49925 = c[0]; 
return ({ const Value t94904[] = {p_49925, get(P15_49909, NM(186), SITE(61066)), Value(1.3), d_49908, ({ const Value t94905[] = {t_49919, Value((A3_49914 + 0.3)), Value((A3_49914 + 1.7))}; call(G.S42_6412, undefined, t94905, uint32_t(3)); })}; call(G.ring5_6422, undefined, t94904, uint32_t(5)); });
}
// function 185717
Value w6760(const Call& c) { (void)c;     Value p2_49944 = c[0]; 
(void)({ const Value t94943 = p2_49944; ({ const Value t94944[] = {TX(4922), TX(4923)}; invoke(t94943, NM(473), SITE(61085), t94944, uint32_t(2)); }); });
(void)({ const Value t94945 = p2_49944; ({ const Value t94946[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4923), Value(0.026)}; invoke(t94945, NM(117), SITE(61086), t94946, uint32_t(3)); }); });
(void)({ const Value t94947 = p2_49944; ({ const Value t94948[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(661), Value(0.014)}; invoke(t94947, NM(275), SITE(61087), t94948, uint32_t(7)); }); });
return undefined;
}
// live 191443
Value w6802(const Call& c) { Globals& G = *now_; (void)c;   const double go4_50140 = num(c.fn->held_()[0]);  Value p_50144 = c[0]; Value t_50145 = c[1]; Value q2_50146 = c[2]; 
if ((go4_50140 > 1.0)) {
{
Value away3_50150 = ({ const Value t95447 = q2_50146; ({ const Value t95448[] = {TX(2744)}; invoke(t95447, NM(2055), SITE(61496), t95448, uint32_t(1)); }); }); double x_50151 = (4.6 + (less(away3_50150, Value(0.0), 0) ? 0.0 : (2.4 * num(({ const Value t95449[] = {away3_50150, Value(0.0), Value(7.0)}; call(G.st5_6524, undefined, t95449, uint32_t(3)); })))));
if (less(away3_50150, Value(0.0), 0)) {
(void)({ const Value t95450[] = {p_50144, made(SHAPE(1201), {Value(59.0), Value(0.0)}), Value(x_50151), Value(1.0), listed({listed({Value(1.17), TX(2652), made(SHAPE(1202), {t_50145, TX(2387)})})}), made(SHAPE(637), {Value(1.0)})}; call(G.inside12_6650, undefined, t95450, uint32_t(6)); });
} else {
{
(void)({ const Value t95451[] = {p_50144, made(SHAPE(1201), {Value(59.0), Value(0.0)}), Value(x_50151), Value(1.0), made(SHAPE(1203), {Value((x_50151 * 3.0)), Value(1.0)})}; call(G.auto_6581, undefined, t95451, uint32_t(5)); });
(void)({ const Value t95452 = q2_50146; ({ const Value t95453[] = {p_50144, t_50145, TX(2652), Value(3.35), made(SHAPE(1196), {TX(4998), Value(1.0)})}; invoke(t95452, NM(2205), SITE(61497), t95453, uint32_t(5)); }); });
}
}
(void)({ const Value t95454[] = {p_50144, Value(x_50151), t_50145}; call(G.chalk_6658, undefined, t95454, uint32_t(3)); });
(void)({ const Value t95455 = q2_50146; ({ const Value t95456[] = {p_50144, t_50145, TX(3493), Value(1.0), made(SHAPE(1196), {TX(1385), Value(1.0)})}; invoke(t95455, NM(2205), SITE(61498), t95456, uint32_t(5)); }); });
(void)({ const Value t95457 = q2_50146; ({ const Value t95458[] = {p_50144, t_50145, TX(3052), Value(2.0), made(SHAPE(1196), {TX(1400), Value(1.0)})}; invoke(t95457, NM(2205), SITE(61499), t95458, uint32_t(5)); }); });
if (equal(get(q2_50146, NM(1137), SITE(61500)), TX(5042))) {
(void)({ const Value t95459[] = {p_50144, t_50145, Value(2.4), Value(0.1), Value(9.0), Value(0.8), Value(0.4), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.5)}; call(G.smoke5_6584, undefined, t95459, uint32_t(11)); });
}
return undefined;
}
}
double u_50147 = (truthy(go4_50140) ? Jmin(1.0, (Jmax(0.0, (num(t_50145) - 1.0)) / 2.6)) : 0.0); double a2_50148 = (3.6 + ((9.0 * u_50147) * u_50147)); double z_50149 = (truthy(({ const double t95460 = go4_50140; !truthy(t95460) ? Value(t95460) : Value(less(t_50145, Value(0.4), 1)); })) ? 1.0 : 0.0);
if (truthy(({ const double t95461 = z_50149; !truthy(t95461) ? Value(t95461) : Value((u_50147 < 1.0)); }))) {
(void)({ const Value t95462[] = {p_50144, t_50145, Value((Jmin(a2_50148, 6.0) - 1.6)), Value(0.12), Value(12.0), Value(1.2), Value(0.5), listed({Value(226.0), Value(220.0), Value(216.0)}), Value((0.4 * (1.0 - u_50147))), Value((-0.9)), Value(0.7)}; call(G.smoke5_6584, undefined, t95462, uint32_t(11)); });
}
if ((a2_50148 < 11.0)) {
{
(void)({ const Value t95463[] = {p_50144, made(SHAPE(1201), {Value(59.0), Value(0.0)}), Value(a2_50148), Value(1.0), (truthy(({ const double t95466 = go4_50140; truthy(t95466) ? Value(t95466) : ({ const Value t95464 = get(q2_50146, NM(504), SITE(61501)); ({ const Value t95465[] = {TX(3438)}; invoke(t95464, NM(84), SITE(61502), t95465, uint32_t(1)); }); }); })) ? listed({listed({Value(1.17), TX(2652), made(SHAPE(1204), {t_50145, TX(2387), Value(1.0)})})}) : Value(array())), made(SHAPE(1205), {Value((a2_50148 * 3.0)), Value(1.0), Value((truthy(go4_50140) ? (0.03 * num(({ const Value t95467[] = {t_50145, Value(0.9), Value(1.2)}; call(G.st5_6524, undefined, t95467, uint32_t(3)); }))) : 0.0))})}; call(G.inside12_6650, undefined, t95463, uint32_t(6)); });
if ((!truthy(go4_50140) || less(t_50145, Value(1.0), 0))) {
(void)({ const Value t95468[] = {p_50144, Value(a2_50148), t_50145}; call(G.chalk_6658, undefined, t95468, uint32_t(3)); });
}
if (truthy(({ const Value t95469 = get(q2_50146, NM(504), SITE(61503)); ({ const Value t95470[] = {TX(3438)}; invoke(t95469, NM(84), SITE(61504), t95470, uint32_t(1)); }); }))) {
{
(void)({ const Value t95471[] = {p_50144, t_50145, Value((a2_50148 - 2.4)), Value(0.16), Value(7.0), Value(0.7), Value(0.3), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.4)}; call(G.smoke5_6584, undefined, t95471, uint32_t(11)); });
(void)({ const Value t95472 = p_50144; ({ const Value t95473[] = {Value((a2_50148 + 2.5)), Value(0.62), Value(1.2), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t95472, NM(470), SITE(61505), t95473, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const double t95474 = go4_50140; !truthy(t95474) ? Value(t95474) : Value((u_50147 >= 1.0)); }))) {
(void)({ const Value t95475 = p_50144; ({ const Value t95476[] = {Value(7.1), Value(0.72), Value(0.02), TX(5043), Value(0.0)}; invoke(t95475, NM(171), SITE(61506), t95476, uint32_t(5)); }); });
}
(void)({ const Value t95477 = q2_50146; ({ const Value t95478[] = {p_50144, t_50145, TX(3052), Value(1.35), made(SHAPE(1196), {(truthy(go4_50140) ? TX(1400) : TX(1379)), Value(1.0)})}; invoke(t95477, NM(2205), SITE(61507), t95478, uint32_t(5)); }); });
(void)({ const Value t95479 = q2_50146; ({ const Value t95480[] = {p_50144, t_50145, TX(3493), Value((truthy(go4_50140) ? 2.1 : 0.6)), made(SHAPE(1196), {(truthy(go4_50140) ? TX(1385) : TX(637)), Value(1.0)})}; invoke(t95479, NM(2205), SITE(61508), t95480, uint32_t(5)); }); });
if ((!truthy(go4_50140) && !truthy(({ const Value t95481 = get(q2_50146, NM(504), SITE(61509)); ({ const Value t95482[] = {TX(3438)}; invoke(t95481, NM(84), SITE(61510), t95482, uint32_t(1)); }); })))) {
(void)({ const Value t95483 = q2_50146; ({ const Value t95484[] = {p_50144, t_50145, TX(2652), Value(6.3), made(SHAPE(1206), {Value((-1.0)), TX(637), Value(1.0)})}; invoke(t95483, NM(2205), SITE(61511), t95484, uint32_t(5)); }); });
}
return undefined;
}
// footing 797
Value w7051(const Call& c) { Globals& G = *now_; (void)c;     Value x_50893 = c[0]; Value t_50894 = c[1]; Value l_50895 = c[2]; Value e_50896 = c[3]; Value y_50897 = c[4]; Value says_50898 = c[5]; Value L5_50899 = c[6]; Value sign4_50900 = c[7]; Value over25_50901 = c[8]; Value us_50902 = c[9]; Value bare6_50903 = c[10]; Value t98805 = c[11]; if (t98805.undef()) t98805 = Value(19.0); Value fz_50904 = t98805; 
Value grey2_50905 = G.NAME_98;
(void)({ const Value t98806 = TX(5441); set(x_50893, NM(37), t98806, SITE(65071)); t98806; });
(void)({ const double t98807 = 5.0; set(x_50893, NM(25), Value(t98807), SITE(65072)); t98807; });
Box* X_50906 = box(l_50895);
if (!truthy(get(says_50898, NM(38), SITE(65073)))) {
{
(void)({ Value t98809 = (equal(get(t_50894, NM(38), SITE(65076)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50894, NM(38), SITE(65075))) ? TX(18) : get(t_50894, NM(38), SITE(65074)))); Value t98810 = add(X_50906->v, Value(9.0)); Value t98811 = ({ const Value t98808[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98808, uint32_t(2)); }); f4(x_50893, t98809, t98810, y_50897, t98811, (truthy(get(t_50894, NM(2608), SITE(65078))) ? get(G.C_30, NM(32), SITE(65077)) : grey2_50905), TX(11)); });
(void)(X_50906->v = add(X_50906->v, Value(30.0)));
}
}
if (!truthy(get(says_50898, NM(1119), SITE(65079)))) {
{
(void)({ const Value t98813 = ({ const Value t98812[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98812, uint32_t(2)); }); set(x_50893, NM(26), t98813, SITE(65080)); t98813; });
Value n3_50907 = get(({ const Value t98814 = x_50893; ({ const Value t98815[] = {TX(5442)}; invoke(t98814, NM(28), SITE(65081), t98815, uint32_t(1)); }); }), NM(29), SITE(65082));
(void)({ double t98819 = Jround(({ double t98817 = std::fabs(num(({ const Value t98816 = get(t_50894, NM(1992), SITE(65083)); truthy(t98816) ? t98816 : Value(0.0); }))); (t98817 * num(get(G.U_21, NM(152), SITE(65084)))); })); Value t98820 = add(X_50906->v, n3_50907); Value t98821 = ({ const Value t98818[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98818, uint32_t(2)); }); f4(x_50893, Value(t98819), t98820, y_50897, t98821, (truthy(over25_50901) ? get(G.C_30, NM(32), SITE(65085)) : get(G.C_30, NM(39), SITE(65086))), undefined); });
(void)({ const Value t98822[] = {x_50893, get(G.U_21, NM(126), SITE(65087)), add(add(X_50906->v, n3_50907), Value(4.0)), y_50897, Value(12.0), grey2_50905}; call(G.label_60, undefined, t98822, uint32_t(6)); });
(void)(X_50906->v = ({ Value t98823 = X_50906->v; add(t98823, add(n3_50907, Value(42.0))); }));
}
}
if (!truthy(bare6_50903)) {
{
if (truthy(sign4_50900)) {
{
(void)({ const Value t98824[] = {x_50893, add(X_50906->v, Value(15.0)), Value((num(y_50897) - 11.0)), Value(15.0), sign4_50900, us_50902, over25_50901}; call(G.roundel_103, undefined, t98824, uint32_t(7)); });
(void)(X_50906->v = add(X_50906->v, Value(42.0)));
}
}
if (truthy(({ const Value t98827 = ({ const Value t98826 = ({ const Value t98825 = get(G.HUD_71, NM(2304), SITE(65088)); !truthy(t98825) ? t98825 : Value(!truthy(get(G.HUD_71, NM(147), SITE(65089)))); }); !truthy(t98826) ? t98826 : Value(!truthy(get(G.EYE_113, NM(654), SITE(65090)))); }); !truthy(t98827) ? t98827 : Value(less(lengthOf(L5_50899, SITE(65091)), Value(2.0), 1)); }))) {
(void)({ const Value t98829 = ({ const Value t98828[] = {element(L5_50899, 2.0), t_50894}; call(G.swap_85, undefined, t98828, uint32_t(2)); }); put(L5_50899, Value(2.0), t98829); t98829; });
}
Value W9_50908 = ({ const Value t98830 = L5_50899; ({ const Value t98831[] = {Value(function(w7052, "", 1, {x_50893, fz_50904}, 2))}; invoke(t98830, NM(16), SITE(65092), t98831, uint32_t(1)); }); });
while ((less(lengthOf(W9_50908, SITE(65093)), Value(1.0), 1) && ({ Value t98832 = f7053(W9_50908); less(t98832, Value((num(e_50896) - num(X_50906->v))), 1); }))) {
{
(void)({ const Value t98833 = W9_50908; invoke(t98833, NM(79), SITE(65094), nullptr, uint32_t(0)); });
(void)({ const Value t98834 = L5_50899; invoke(t98834, NM(79), SITE(65095), nullptr, uint32_t(0)); });
}
}
double gap3_50910 = (less(lengthOf(W9_50908, SITE(65098)), Value(1.0), 1) ? Jmin(30.0, ({ double t98838 = ({ double t98837 = (num(e_50896) - num(X_50906->v)); (t98837 - num(({ const Value t98835 = W9_50908; ({ const Value t98836[] = {Value(function(w7055, "", 2, {}, 2)), Value(0.0)}; invoke(t98835, NM(132), SITE(65096), t98836, uint32_t(2)); }); }))); }); (t98838 / (num(lengthOf(W9_50908, SITE(65097))) - 1.0)); })) : 0.0);
(void)({ const Value t98839 = L5_50899; ({ const Value t98840[] = {Value(function(w7056, "", 2, {x_50893, Value(reinterpret_cast<uint64_t>(X_50906), 0), y_50897, fz_50904, grey2_50905, W9_50908, Value(gap3_50910)}, 2))}; invoke(t98839, NM(21), SITE(65099), t98840, uint32_t(1)); }); });
}
}
(void)({ const Value t98841 = TX(496); set(x_50893, NM(37), t98841, SITE(65100)); t98841; });
(void)({ const double t98842 = 0.0; set(x_50893, NM(25), Value(t98842), SITE(65101)); t98842; });
return undefined;
}
// back 1796
Value w7196(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_51427 = c.fn->held_()[0];  Value p_51625 = c[0]; Value S44_51626 = c[1]; Value D11_51627 = c[2]; 
Value x_51628 = get(p_51625, NM(7), SITE(66309));
(void)({ const Value t100334 = p_51625; ({ const Value t100335[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(5597), TX(5637), Value(1.4)}; invoke(t100334, NM(509), SITE(66310), t100335, uint32_t(5)); }); });
(void)({ const Value t100336 = p_51625; ({ const Value t100337[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t100338 = p_51625; ({ const Value t100339[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(5638), TX(5639), TX(5640), TX(5641), TX(5642)}; invoke(t100338, NM(335), SITE(66311), t100339, uint32_t(9)); }); })}; invoke(t100336, NM(488), SITE(66312), t100337, uint32_t(6)); }); });
(void)({ const Value t100340 = x_51628; invoke(t100340, NM(35), SITE(66313), nullptr, uint32_t(0)); });
(void)({ const Value t100341 = x_51628; invoke(t100341, NM(121), SITE(66314), nullptr, uint32_t(0)); });
{ double i_51629 = 0.0;
for (; (i_51629 < 78.0); (i_51629 = (i_51629 + 1.0))) {
(void)({ const Value t100343 = p_51625; ({ const Value t100344[] = {(truthy(Jmod(i_51629, 3.0)) ? TX(5643) : TX(5644)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_51629 * 2.0))), Value(160.0), Value(((-72.0) + (i_51629 * 2.0)))}; invoke(t100343, NM(49), SITE(66315), t100344, uint32_t(6)); }); });
} }
(void)({ const Value t100345 = x_51628; invoke(t100345, NM(40), SITE(66316), nullptr, uint32_t(0)); });
(void)({ const Value t100346 = p_51625; ({ const Value t100347[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(5544)}; invoke(t100346, NM(349), SITE(66317), t100347, uint32_t(4)); }); });
(void)({ const Value t100348 = p_51625; ({ const Value t100349[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(5645)}; invoke(t100348, NM(48), SITE(66318), t100349, uint32_t(5)); }); });
(void)({ const Value t100350 = p_51625; ({ const Value t100351[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(5597), TX(4853)}; invoke(t100350, NM(930), SITE(66319), t100351, uint32_t(5)); }); });
(void)({ const Value t100352 = p_51625; ({ const Value t100353[] = {S44_51626, get(S44_51626, NM(24), SITE(66320)), get(S44_51626, NM(130), SITE(66321)), Value(73.5), Value(3.4), TX(5646)}; invoke(t100352, NM(1121), SITE(66322), t100353, uint32_t(6)); }); });
(void)({ const Value t100354 = p_51625; ({ const Value t100355[] = {S44_51626, Value(75.0), made(SHAPE(1300), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5647), TX(5647), TX(5648)})})}; invoke(t100354, NM(2748), SITE(66323), t100355, uint32_t(3)); }); });
(void)({ const Value t100356 = p_51625; ({ const Value t100357[] = {S44_51626, Value(53.0), Value(13.5), TX(5647), made(SHAPE(1298), {ITAL_51427, TX(5649)})}; invoke(t100356, NM(2749), SITE(66324), t100357, uint32_t(5)); }); });
(void)({ const Value t100358 = p_51625; ({ const Value t100359[] = {add(TX(5650), get(S44_51626, NM(2750), SITE(66325))), Value(0.0), Value(18.0), Value(7.6), TX(5651)}; invoke(t100358, NM(440), SITE(66326), t100359, uint32_t(5)); }); });
(void)({ const Value t100360 = listed({TX(5607), TX(5609), TX(5652), TX(5606), TX(5489), TX(5610)}); ({ const Value t100361[] = {Value(function(w7197, "", 2, {p_51625, self}, 2))}; invoke(t100360, NM(21), SITE(66327), t100361, uint32_t(1)); }); });
(void)({ const Value t100362 = p_51625; ({ const Value t100363[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(5544), TX(5653), Value(1.4)}; invoke(t100362, NM(154), SITE(66328), t100363, uint32_t(8)); }); });
{ double i_51632 = 0.0;
for (; (i_51632 < 9.0); (i_51632 = (i_51632 + 1.0))) {
if (((i_51632 < 3.0) || (i_51632 > 5.0))) {
{
double q2_51633 = ((-140.0) + (i_51632 * 35.0));
(void)({ const Value t100365 = p_51625; ({ const Value t100366[] = {Value(q2_51633), Value(64.0), Value(5.4), ({ const Value t100367 = p_51625; ({ const Value t100368[] = {Value(q2_51633), Value(64.0), Value(6.0)}; invoke(t100367, NM(1848), SITE(66329), t100368, uint32_t(3)); }); })}; invoke(t100365, NM(349), SITE(66330), t100366, uint32_t(4)); }); });
(void)({ const Value t100369 = p_51625; ({ const Value t100370[] = {TX(2893), Value(2.8), Value(q2_51633), Value(64.0), Value(q2_51633), Value((55.0 + (double(i32(i_51632) & i32(1.0)) * 18.0)))}; invoke(t100369, NM(49), SITE(66331), t100370, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// part3 1944
Value f7205(double m3_51691, Value n3_51692, double hot3_51693, Value clk2_51410, Value p_51683, Value W9_51686, Value dim15_51687) { 
{ double k_51695 = 0.0;
for (; (k_51695 <= 4.0); (k_51695 = (k_51695 + 1.0))) {
{
Value w2_51696 = ({ const Value t100577[] = {Value(((m3_51691 - 34.0) + (k_51695 * 17.0)))}; call(clk2_51410, undefined, t100577, uint32_t(1)); }); double c2_51697 = std::cos(num(w2_51696)); double s2_51698 = std::sin(num(w2_51696));
(void)({ const Value t100578 = p_51683; ({ const Value t100579[] = {((k_51695 == hot3_51693) ? TX(5704) : W9_51686), Value((truthy(Jmod(k_51695, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_51697 * 37.0))), Value(((-38.0) + (s2_51698 * 37.0))), Value(((-108.0) + (c2_51697 * 31.5))), Value(((-38.0) + (s2_51698 * 31.5)))}; invoke(t100578, NM(49), SITE(66449), t100579, uint32_t(6)); }); });
}
} }
Value w_51694 = ({ const Value t100580[] = {Value(m3_51691)}; call(clk2_51410, undefined, t100580, uint32_t(1)); });
(void)({ const Value t100581 = p_51683; ({ const Value t100582[] = {n3_51692, Value(((-108.0) + (std::cos(num(w_51694)) * 17.0))), Value(((-38.0) + (std::sin(num(w_51694)) * 17.0))), Value(6.6), dim15_51687, made(SHAPE(1311), {Value(5.2), Value(20.0)})}; invoke(t100581, NM(440), SITE(66450), t100582, uint32_t(6)); }); });
return undefined;
}
// max 2231
Value w7221(const Call& c) { (void)c;     Value r4_51824 = c[0]; 
return Value((std::ceil(((num(r4_51824) * 1.05) / 1000.0)) * 1000.0));
}
// function 3347
Value w7320(const Call& c) { (void)c;   const Value p_52524 = c.fn->held_()[0];  const Value t102689 = listOf(c[0]); Value c2_52535 = element(t102689, 0.0); Value on14_52536 = element(t102689, 1.0); Value i_52537 = c[1]; 
return ({ const Value t102690 = p_52524; ({ const Value t102691[] = {Value((-4.6)), Value((6.0 + (num(i_52537) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on14_52536) ? c2_52535 : TX(6069))}; invoke(t102690, NM(488), SITE(67674), t102691, uint32_t(6)); }); });
}
// live 3713
Value w7351(const Call& c) { (void)c;   const Value SANS3_51424 = c.fn->held_()[0];  Value p_52755 = c[0]; Value S44_52756 = c[1]; Value D11_52757 = c[2]; Value v_52758 = c[3]; 
(void)({ const Value t103224 = p_52755; ({ const Value t103225[] = {get(v_52758, NM(38), SITE(67991)), Value(0.0), Value(34.0), Value(21.0), ({ const Value t103226 = v_52758; ({ const Value t103227[] = {TX(6134), TX(6123)}; invoke(t103226, NM(190), SITE(67992), t103227, uint32_t(2)); }); }), ({ Obj* t103228 = object(2); copyInto(t103228, SANS3_51424); t103228->put(NM(1961), Value(24.0)); Value{t103228}; })}; invoke(t103224, NM(2747), SITE(67993), t103225, uint32_t(6)); }); });
(void)({ const Value t103229 = p_52755; ({ const Value t103230[] = {get(v_52758, NM(1119), SITE(67994)), Value(0.0), Value(57.5), Value(12.5), TX(6134), ({ Obj* t103231 = object(2); copyInto(t103231, SANS3_51424); t103231->put(NM(1961), Value(34.0)); Value{t103231}; })}; invoke(t103229, NM(2747), SITE(67995), t103230, uint32_t(6)); }); });
(void)({ const Value t103232 = p_52755; ({ const Value t103233[] = {get(v_52758, NM(2755), SITE(67996)), Value(0.0), Value(74.6), Value(6.0), TX(6139), made(SHAPE(1301), {Value(26.0)})}; invoke(t103232, NM(39), SITE(67997), t103233, uint32_t(6)); }); });
(void)({ const Value t103234 = p_52755; ({ const Value t103235[] = {Value(0.0), Value(2.0), ({ const Value t103236 = p_52755; ({ const Value t103237[] = {S44_52756, get(v_52758, NM(0), SITE(67998))}; invoke(t103236, NM(1510), SITE(67999), t103237, uint32_t(2)); }); }), TX(5537), Value(73.0), Value(5.0), TX(6142), Value(18.0)}; invoke(t103234, NM(1520), SITE(68000), t103235, uint32_t(8)); }); });
(void)({ const Value t103238 = p_52755; ({ const Value t103239[] = {Value(0.0), Value(2.0), Value(10.0), ({ const Value t103240 = p_52755; ({ const Value t103241[] = {Value(0.0), Value((-8.0)), Value(0.0), Value(12.0), TX(6143), TX(1916)}; invoke(t103240, NM(335), SITE(68001), t103241, uint32_t(6)); }); })}; invoke(t103238, NM(349), SITE(68002), t103239, uint32_t(4)); }); });
(void)({ const Value t103242 = p_52755; ({ const Value t103243[] = {Value(0.0), Value(2.0), Value(3.0), TX(6144)}; invoke(t103242, NM(349), SITE(68003), t103243, uint32_t(4)); }); });
return undefined;
}
// function 4508
Value w7380(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52904 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52905 = c.fn->held_()[1]; const Value py2_52906 = c.fn->held_()[2]; const Value h4_52907 = c.fn->held_()[3]; const Value on14_52908 = c.fn->held_()[4]; const Value o_52910 = c.fn->held_()[5];   
return ({ const Value t103514 = self; ({ const Value t103515[] = {s2_52904->v, px3_52905, py2_52906, h4_52907, on14_52908, null, ({ Obj* t103516 = object(2); copyInto(t103516, o_52910); t103516->put(NM(2768), Value(1.0)); Value{t103516}; })}; invoke(t103514, NM(2754), SITE(68181), t103515, uint32_t(7)); }); });
}
// live 6190
Value w7537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53795 = c[0]; Value S44_53796 = c[1]; Value D11_53797 = c[2]; Value v_53798 = c[3]; 
(void)({ const Value t105935 = self; ({ const Value t105936[] = {p_53795, S44_53796, Value(function(w7538, "", 1, {v_53798}, 2))}; invoke(t105935, NM(275), SITE(69734), t105936, uint32_t(3)); }); });
(void)({ const Value t105937 = p_53795; ({ const Value t105938[] = {get(v_53798, NM(38), SITE(69735)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t105939 = v_53798; ({ const Value t105940[] = {TX(6508), TX(6518)}; invoke(t105939, NM(190), SITE(69736), t105940, uint32_t(2)); }); }), TX(6519), made(SHAPE(1334), {Value(40.0), Value(0.06)})}; invoke(t105937, NM(2754), SITE(69737), t105938, uint32_t(7)); }); });
(void)({ const Value t105941 = p_53795; ({ const Value t105942[] = {get(v_53798, NM(1119), SITE(69738)), Value((-64.0)), Value(36.0), Value(21.0), TX(6508), TX(6519), made(SHAPE(1333), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t105941, NM(2754), SITE(69739), t105942, uint32_t(7)); }); });
(void)({ const Value t105943 = p_53795; ({ const Value t105944[] = {get(v_53798, NM(2755), SITE(69740)), Value((-39.0)), Value(17.0), Value(7.4), TX(6508), made(SHAPE(1345), {TX(5979), Value(700.0), Value(25.0)})}; invoke(t105943, NM(39), SITE(69741), t105944, uint32_t(6)); }); });
(void)({ const Value t105945 = p_53795; ({ const Value t105946[] = {get(v_53798, NM(2775), SITE(69742)), Value(64.0), Value(36.0), Value(17.0), TX(6508), TX(6519), made(SHAPE(1333), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t105945, NM(2754), SITE(69743), t105946, uint32_t(7)); }); });
(void)({ const Value t105947 = p_53795; ({ const Value t105948[] = {TX(5532), Value(39.0), Value(17.0), Value(7.4), TX(6508), made(SHAPE(1345), {TX(5979), Value(700.0), Value(25.0)})}; invoke(t105947, NM(39), SITE(69744), t105948, uint32_t(6)); }); });
if (((8.0 * num(get(p_53795, NM(152), SITE(69745)))) > 7.4)) {
(void)({ const Value t105949 = p_53795; ({ const Value t105950[] = {(truthy(get(v_53798, NM(220), SITE(69749))) ? Value(Jround(num(({ const Value t105951 = G.U_21; ({ const Value t105952[] = {TX(5297), get(get(v_53798, NM(174), SITE(69746)), NM(2710), SITE(69747))}; invoke(t105951, NM(267), SITE(69748), t105952, uint32_t(2)); }); })))) : TX(2)), Value((-46.0)), Value(60.5), Value(13.0), TX(6508), TX(6519), made(SHAPE(1333), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t105949, NM(2754), SITE(69750), t105950, uint32_t(7)); }); });
}
if (((8.0 * num(get(p_53795, NM(152), SITE(69751)))) > 7.4)) {
(void)({ const Value t105953 = p_53795; ({ const Value t105954[] = {(truthy(get(v_53798, NM(220), SITE(69755))) ? Value(Jround(num(({ const Value t105955 = G.U_21; ({ const Value t105956[] = {TX(5297), get(get(v_53798, NM(174), SITE(69752)), NM(2544), SITE(69753))}; invoke(t105955, NM(267), SITE(69754), t105956, uint32_t(2)); }); })))) : TX(2)), Value(60.0), Value(60.5), Value(13.0), TX(6508), TX(6519), made(SHAPE(1333), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t105953, NM(2754), SITE(69756), t105954, uint32_t(7)); }); });
}
for (Walk t105957(listed({Value((-1.0)), Value(1.0)})); t105957.next();) { Value m3_53800 = t105957.now();
(void)({ const Value t105958 = p_53795; ({ const Value t105959[] = {Value((num(m3_53800) * 118.0)), Value((-58.0)), Value(8.0), TX(6520), get(v_53798, NM(224), SITE(69757)), TX(6521)}; invoke(t105958, NM(133), SITE(69758), t105959, uint32_t(6)); }); });
}
return undefined;
}
// T 6420
Value w7564(const Call& c) { Globals& G = *now_; (void)c;     Value f3_53899 = c[0]; 
return Value(({ double t106265 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t106264 = Jmin(1.0, (num(f3_53899) * 1.12)); (t106264 * G.PI_134); }) / 2.0)), 1.6))); (t106265 + ((10.0 * Jmax(0.0, (num(f3_53899) - 0.86))) * 7.0)); }));
}
// back 6649
Value w7599(const Call& c) { Globals& G = *now_; (void)c;     Value p_54021 = c[0]; Value S44_54022 = c[1]; 
(void)({ const Value t106593 = p_54021; ({ const Value t106594[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t106595 = p_54021; ({ const Value t106596[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6076), TX(5847)}; invoke(t106595, NM(335), SITE(70183), t106596, uint32_t(6)); }); }), TX(6215), Value(1.4)}; invoke(t106593, NM(488), SITE(70184), t106594, uint32_t(8)); }); });
(void)({ const Value t106597 = p_54021; ({ const Value t106598[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t106599 = p_54021; ({ const Value t106600[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t106599, NM(312), SITE(70185), t106600, uint32_t(3)); }); })}; invoke(t106597, NM(488), SITE(70186), t106598, uint32_t(6)); }); });
(void)({ const Value t106601 = p_54021; ({ const Value t106602[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(5517)}; invoke(t106601, NM(488), SITE(70187), t106602, uint32_t(6)); }); });
for (Walk t106603(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t106603.next();) { const Value t106604 = listOf(t106603.now()); Value y_54023 = element(t106604, 0.0); Value h4_54024 = element(t106604, 1.0);
{
(void)({ const Value t106605 = p_54021; ({ const Value t106606[] = {Value(38.0), y_54023, Value(70.0), h4_54024, Value(8.0), ({ const Value t106607 = p_54021; ({ const Value t106608[] = {Value(73.0), add(y_54023, Value(20.0)), Value(40.0)}; invoke(t106607, NM(312), SITE(70188), t106608, uint32_t(3)); }); })}; invoke(t106605, NM(488), SITE(70189), t106606, uint32_t(6)); }); });
(void)({ const Value t106609 = p_54021; ({ const Value t106610[] = {Value(42.0), add(y_54023, Value(4.0)), Value(62.0), Value((num(h4_54024) - 8.0)), Value(5.0), TX(5544)}; invoke(t106609, NM(488), SITE(70190), t106610, uint32_t(6)); }); });
}
}
(void)({ const Value t106611 = p_54021; ({ const Value t106612[] = {TX(5732), Value(73.0), Value((-31.0)), Value(7.4), TX(6149), made(SHAPE(1374), {TX(5979), Value(5.0)})}; invoke(t106611, NM(440), SITE(70191), t106612, uint32_t(6)); }); });
(void)({ const Value t106613 = p_54021; ({ const Value t106614[] = {add(TX(5781), get(S44_54022, NM(2750), SITE(70192))), Value(73.0), Value(53.0), Value(8.0), TX(6634), made(SHAPE(1364), {TX(5979), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t106613, NM(440), SITE(70193), t106614, uint32_t(6)); }); });
(void)({ const Value t106615 = p_54021; ({ const Value t106616[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5856)}; invoke(t106615, NM(120), SITE(70194), t106616, uint32_t(5)); }); });
(void)({ const Value t106617 = p_54021; ({ const Value t106618[] = {Value((Jround((num(get(S44_54022, NM(24), SITE(70195))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(6635), ({ Obj* t106619 = object(2); copyInto(t106619, G.SANS_166); t106619->put(NM(1961), Value(60.0)); Value{t106619}; })}; invoke(t106617, NM(2747), SITE(70196), t106618, uint32_t(6)); }); });
return undefined;
}
// a2 7623
Value f7705(double f3_54568) { Globals& G = *now_; 
return ({ const Value t107901[] = {({ const Value t107902[] = {Value((-140.0)), Value(140.0), ({ const Value t107903[] = {Value(f3_54568)}; call(G.clamp3_188, undefined, t107903, uint32_t(1)); })}; call(G.mix2_189, undefined, t107902, uint32_t(3)); })}; call(G.rad_190, undefined, t107901, uint32_t(1)); });
}
// small 8010
Value w7743(const Call& c) { Globals& G = *now_; (void)c;     Value i_54704 = c[0]; Value C7_54705 = c[1]; 
Value q2_54706 = ({ const Value t108153 = G.minor_230; ({ const Value t108154[] = {i_54704}; invoke(t108153, NM(75), SITE(71644), t108154, uint32_t(1)); }); });
if (!truthy(q2_54706)) {
{
Value D11_54707 = ({ const Value t108155[] = {i_54704, C7_54705}; call(G.chief_236, undefined, t108155, uint32_t(2)); });
(void)({ const Value t108156 = G.minor_230; ({ const Value t108157[] = {i_54704, (q2_54706 = ({ const Value t108161 = ({ const Value t108159 = ({ const Value t108158[] = {i_54704}; call(G.norm_225, undefined, t108158, uint32_t(1)); }); ({ const Value t108160[] = {Value(function(w7744, "", 2, {D11_54707}, 2))}; invoke(t108159, NM(70), SITE(71645), t108160, uint32_t(1)); }); }); ({ const Value t108162[] = {Value(function(w7745, "", 1, {}, 2))}; invoke(t108161, NM(16), SITE(71646), t108162, uint32_t(1)); }); }))}; invoke(t108156, NM(76), SITE(71647), t108157, uint32_t(2)); }); });
}
}
return q2_54706;
}
// function 8661
Value w7827(const Call& c) { (void)c;      
return undefined;
}
// function 10690
Value w8010(const Call& c) { (void)c;   const double k_56036 = num(c.fn->held_()[0]);  Value v_56038 = c[0]; 
return Value(Jmin(255.0, (num(v_56038) * (k_56036 + 0.2))));
}
// side 10714
Value w8013(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56050 = c[0]; Value w_56051 = c[1]; Value h4_56052 = c[2]; 
(void)({ const Value t111111 = P15_56050; ({ const Value t111112[] = {({ const Value t111113[] = {Value((-4.0)), Value((-4.0)), add(w_56051, Value(4.0)), add(h4_56052, Value(4.0))}; call(G.bx_400, undefined, t111113, uint32_t(4)); }), listed({Value(196.0), Value(201.0), Value(202.0)})}; invoke(t111111, NM(116), SITE(74072), t111112, uint32_t(2)); }); });
(void)({ const Value t111114 = P15_56050; ({ const Value t111115[] = {({ const Value t111116[] = {Value((-4.0)), Value((-4.0)), add(w_56051, Value(4.0)), add(h4_56052, Value(4.0))}; call(G.bx_400, undefined, t111116, uint32_t(4)); }), Value(0.0), h4_56052, listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t111114, NM(127), SITE(74073), t111115, uint32_t(4)); }); });
(void)({ const Value t111117 = P15_56050; ({ const Value t111118[] = {({ const Value t111119[] = {Value((-4.0)), Value((-4.0)), add(w_56051, Value(4.0)), Value(7.0)}; call(G.bx_400, undefined, t111119, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t111117, NM(116), SITE(74074), t111118, uint32_t(2)); }); });
(void)({ const Value t111120 = P15_56050; ({ const Value t111121[] = {glue({TX(6908), w_56051, TX(6909)}), Value(1.4), TX(70), Value(0.4)}; invoke(t111120, NM(117), SITE(74075), t111121, uint32_t(4)); }); });
(void)({ const Value t111122 = P15_56050; ({ const Value t111123[] = {({ const Value t111124[] = {Value(1.0), Value(1.0), Value((num(w_56051) - 1.0)), Value((num(h4_56052) - 1.0))}; call(G.bx_400, undefined, t111124, uint32_t(4)); }), Value(1.2), TX(70), Value(0.35)}; invoke(t111122, NM(117), SITE(74076), t111123, uint32_t(4)); }); });
(void)f64(P15_56050, w_56051);
return undefined;
}
// roadster 10921
Value w8027(const Call& c) { (void)c;     Value q2_56088 = c[0]; 
return Value(function(w8028, "", 3, {q2_56088}, 2));
}
// g 10929
Value f8030(Value v_56116, Value s2_56110) { 
return listed({add(element(v_56116, 0.0), Value(1.6)), Value((num(element(v_56116, 1.0)) - 2.0)), Value((num(s2_56110) * (std::fabs(num(element(v_56116, 2.0))) - 2.2))), Value(1.5), Value(1.5)});
}
// bx2 11011
Value w8033(const Call& c) { (void)c;     Value x02_56136 = c[0]; Value y02_56137 = c[1]; Value x12_56138 = c[2]; Value y12_56139 = c[3]; 
return glue({TX(89), x02_56136, TX(1), y02_56137, TX(69), x12_56138, TX(1), y02_56137, TX(69), x12_56138, TX(1), y12_56139, TX(69), x02_56136, TX(1), y12_56139, TX(91)});
}
// front 11177
Value w8060(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56253 = c[0]; 
Value c2_56254 = ({ const Value t111415[] = {Value((-64.0)), Value(34.0), Value(64.0), Value(100.0)}; call(G.bx2_415, undefined, t111415, uint32_t(4)); });
(void)({ const Value t111416 = P15_56253; ({ const Value t111417[] = {c2_56254, G.GREEN__427}; invoke(t111416, NM(116), SITE(74168), t111417, uint32_t(2)); }); });
(void)({ const Value t111418 = P15_56253; ({ const Value t111419[] = {({ const Value t111420[] = {Value((-64.0)), Value(100.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111420, uint32_t(4)); }), G.GLASS__429}; invoke(t111418, NM(116), SITE(74169), t111419, uint32_t(2)); }); });
(void)({ const Value t111421 = P15_56253; ({ const Value t111422[] = {({ const Value t111423[] = {Value((-64.0)), Value(100.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111423, uint32_t(4)); }), Value(100.0), Value(160.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t111421, NM(127), SITE(74170), t111422, uint32_t(4)); }); });
(void)({ const Value t111424 = P15_56253; ({ const Value t111425[] = {TX(6927), Value(1.4), TX(70), Value(0.95)}; invoke(t111424, NM(117), SITE(74171), t111425, uint32_t(4)); }); });
(void)({ const Value t111426[] = {P15_56253, Value(74.0), Value(9.0)}; call(G.eye_439, undefined, t111426, uint32_t(3)); });
return undefined;
}
// rear 11240
Value w8070(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56282 = c[0]; 
Value d_56283 = ({ const Value t111494[] = {Value((-70.0)), Value(46.0), Value(70.0), Value(96.0)}; call(G.bx2_415, undefined, t111494, uint32_t(4)); });
(void)({ const Value t111495 = P15_56282; ({ const Value t111496[] = {d_56283, TX(120)}; invoke(t111495, NM(116), SITE(74193), t111496, uint32_t(2)); }); });
(void)({ const Value t111497[] = {P15_56282, d_56283, Value(46.0), Value(96.0)}; call(G.shade_440, undefined, t111497, uint32_t(4)); });
(void)({ const Value t111498 = P15_56282; ({ const Value t111499[] = {({ const Value t111500[] = {Value((-70.0)), Value(90.0), Value(70.0), Value(96.0)}; call(G.bx2_415, undefined, t111500, uint32_t(4)); }), G.GOLD__426}; invoke(t111498, NM(116), SITE(74194), t111499, uint32_t(2)); }); });
(void)({ const Value t111501 = P15_56282; ({ const Value t111502[] = {({ const Value t111503[] = {Value((-46.0)), Value(56.0), Value(46.0), Value(84.0)}; call(G.bx2_415, undefined, t111503, uint32_t(4)); }), TX(70), Value(0.28)}; invoke(t111501, NM(116), SITE(74195), t111502, uint32_t(3)); }); });
{ double x_56284 = (-42.0);
for (; (x_56284 < 46.0); (void)(x_56284 = (x_56284 + 12.0))) {
{
(void)({ const Value t111505 = P15_56282; ({ const Value t111506[] = {({ const Value t111507[] = {Value(x_56284), Value(70.0), Value(6.0), Value(12.0)}; call(G.ov2_416, undefined, t111507, uint32_t(4)); }), Value(1.8), G.GOLD__426, Value(1.0)}; invoke(t111505, NM(117), SITE(74196), t111506, uint32_t(4)); }); });
}
} }
(void)({ const Value t111508 = P15_56282; ({ const Value t111509[] = {({ const Value t111510[] = {Value((-46.0)), Value(56.0), Value(46.0), Value(84.0)}; call(G.bx2_415, undefined, t111510, uint32_t(4)); }), Value(1.4), G.GOLD__426, Value(1.0)}; invoke(t111508, NM(117), SITE(74197), t111509, uint32_t(4)); }); });
(void)({ const Value t111511[] = {P15_56282, Value(53.0), Value(58.0), Value(10.0), Value(24.0)}; call(G.lamps_438, undefined, t111511, uint32_t(5)); });
(void)({ const Value t111512 = P15_56282; ({ const Value t111513[] = {Value(0.0), Value(51.0), Value(28.0), Value(9.0)}; invoke(t111512, NM(136), SITE(74198), t111513, uint32_t(4)); }); });
return undefined;
}
// lid 11891
Value w8129(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56460 = c[0]; 
(void)({ const Value t112045 = P15_56460; ({ const Value t112046[] = {({ const Value t112047[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t112047, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t112045, NM(127), SITE(74346), t112046, uint32_t(4)); }); });
return undefined;
}
// back 12750
Value w8191(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56614 = c[0]; 
(void)({ const Value t113010[] = {P15_56614, TX(7029)}; call(G.line_468, undefined, t113010, uint32_t(2)); });
(void)({ const Value t113011[] = {P15_56614, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(7030), Value(true), Value(1.6)}; call(G.lam_7283, undefined, t113011, uint32_t(5)); });
(void)({ const Value t113012 = P15_56614; ({ const Value t113013[] = {({ const Value t113014[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx3_445, undefined, t113014, uint32_t(5)); }), TX(119)}; invoke(t113012, NM(116), SITE(74625), t113013, uint32_t(2)); }); });
(void)({ const Value t113015 = P15_56614; ({ const Value t113016[] = {TX(287), ({ const Value t113017[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx3_445, undefined, t113017, uint32_t(5)); })}; invoke(t113015, NM(133), SITE(74626), t113016, uint32_t(2)); }); });
return undefined;
}
// nose 12756
Value w8192(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56615 = c[0]; 
(void)({ Value t113019 = ({ const Value t113018[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_444, undefined, t113018, uint32_t(4)); }); f97(P15_56615, t113019, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t113020 = P15_56615; ({ const Value t113021[] = {TX(143), ({ const Value t113022[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_444, undefined, t113022, uint32_t(4)); })}; invoke(t113020, NM(133), SITE(74627), t113021, uint32_t(2)); }); });
Value d_56616 = ({ const Value t113023[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t113023, uint32_t(7)); });
(void)({ const Value t113024[] = {P15_56615, d_56616, Value(72.0), Value(86.0)}; call(G.hole_470, undefined, t113024, uint32_t(4)); });
(void)({ const Value t113025[] = {P15_56615, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(152), Value(0.7), Value(1.6)}; call(G.slats_469, undefined, t113025, uint32_t(9)); });
(void)({ const Value t113026 = P15_56615; ({ const Value t113027[] = {({ const Value t113028[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov3_446, undefined, t113028, uint32_t(4)); }), TX(70)}; invoke(t113026, NM(129), SITE(74628), t113027, uint32_t(2)); }); });
(void)f107(P15_56615, 66.0, 42.0, 3.8);
return undefined;
}
// back 14161
Value w8297(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56852 = c[0]; 
(void)({ const Value t114411 = P15_56852; ({ const Value t114412[] = {({ const Value t114413[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov3_446, undefined, t114413, uint32_t(4)); }), Value(1.0), TX(123), Value(0.5)}; invoke(t114411, NM(117), SITE(75032), t114412, uint32_t(4)); }); });
(void)({ const Value t114414 = P15_56852; ({ const Value t114415[] = {({ const Value t114416[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov3_446, undefined, t114416, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t114414, NM(116), SITE(75033), t114415, uint32_t(2)); }); });
Value f3_56853 = ({ const Value t114417[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_444, undefined, t114417, uint32_t(4)); });
(void)({ const Value t114418 = P15_56852; ({ const Value t114419[] = {f3_56853, TX(129)}; invoke(t114418, NM(116), SITE(75034), t114419, uint32_t(2)); }); });
(void)({ const Value t114420 = P15_56852; ({ const Value t114421[] = {f3_56853, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t114420, NM(127), SITE(75035), t114421, uint32_t(4)); }); });
(void)({ const Value t114422 = P15_56852; ({ const Value t114423[] = {f3_56853, Value(0.8), TX(70), Value(0.7)}; invoke(t114422, NM(117), SITE(75036), t114423, uint32_t(4)); }); });
(void)({ const Value t114424 = P15_56852; ({ const Value t114425[] = {({ const Value t114426[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx3_445, undefined, t114426, uint32_t(5)); }), TX(128)}; invoke(t114424, NM(116), SITE(75037), t114425, uint32_t(2)); }); });
(void)({ const Value t114427 = P15_56852; ({ const Value t114428[] = {TX(7114), Value(6.0), TX(165), Value(1.0)}; invoke(t114427, NM(128), SITE(75038), t114428, uint32_t(4)); }); });
(void)({ const Value t114429 = P15_56852; ({ const Value t114430[] = {TX(7114), Value(0.8), TX(70), Value(0.5)}; invoke(t114429, NM(128), SITE(75039), t114430, uint32_t(4)); }); });
(void)({ const Value t114431 = P15_56852; ({ const Value t114432[] = {TX(7115), Value(4.0), TX(165), Value(1.0)}; invoke(t114431, NM(128), SITE(75040), t114432, uint32_t(4)); }); });
Value g_56854 = ({ const Value t114433[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_444, undefined, t114433, uint32_t(4)); });
(void)({ const Value t114434 = P15_56852; ({ const Value t114435[] = {g_56854, TX(128)}; invoke(t114434, NM(116), SITE(75041), t114435, uint32_t(2)); }); });
(void)({ const Value t114436 = P15_56852; ({ const Value t114437[] = {g_56854, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t114436, NM(127), SITE(75042), t114437, uint32_t(4)); }); });
(void)({ const Value t114438 = P15_56852; ({ const Value t114439[] = {g_56854, Value(0.8), TX(70), Value(0.7)}; invoke(t114438, NM(117), SITE(75043), t114439, uint32_t(4)); }); });
Value h4_56855 = ({ const Value t114440[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_444, undefined, t114440, uint32_t(4)); });
(void)({ const Value t114441 = P15_56852; ({ const Value t114442[] = {h4_56855, TX(129)}; invoke(t114441, NM(116), SITE(75044), t114442, uint32_t(2)); }); });
(void)({ const Value t114443 = P15_56852; ({ const Value t114444[] = {h4_56855, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114443, NM(127), SITE(75045), t114444, uint32_t(4)); }); });
(void)({ const Value t114445 = P15_56852; ({ const Value t114446[] = {h4_56855, Value(0.8), TX(70), Value(0.7)}; invoke(t114445, NM(117), SITE(75046), t114446, uint32_t(4)); }); });
(void)({ const Value t114447[] = {P15_56852, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(128)}; call(G.rungs_489, undefined, t114447, uint32_t(7)); });
(void)f131(P15_56852, 98.0, made(SHAPE(1431), {TX(126), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// nose 14402
Value w8312(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56903 = c[0]; 
(void)({ const Value t114633 = P15_56903; ({ const Value t114634[] = {({ const Value t114635[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t114635, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.3), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t114633, NM(127), SITE(75107), t114634, uint32_t(4)); }); });
(void)({ const Value t114636 = P15_56903; ({ const Value t114637[] = {({ const Value t114638[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t114638, uint32_t(7)); }), Value(0.6), TX(123), Value(0.5)}; invoke(t114636, NM(117), SITE(75108), t114637, uint32_t(4)); }); });
for (Walk t114639(listed({Value(36.0)})); t114639.next();) { Value x_56904 = t114639.now();
(void)({ const Value t114640[] = {P15_56903, ({ const Value t114641[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx3_445, undefined, t114641, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one_488, undefined, t114640, uint32_t(5)); });
}
(void)f135(P15_56903, TX(120), undefined);
return undefined;
}
// back 14467
Value w8323(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56922 = c[0]; 
(void)({ const Value t114715 = P15_56922; ({ const Value t114716[] = {({ const Value t114717[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_444, undefined, t114717, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t114715, NM(127), SITE(75130), t114716, uint32_t(4)); }); });
{ double x_56923 = 14.0;
for (; (x_56923 < 116.0); (void)(x_56923 = (x_56923 + 25.0))) {
(void)({ const Value t114719 = P15_56922; ({ const Value t114720[] = {glue({TX(89), Value(x_56923), TX(7127), ({ const Value t114721[] = {Value((x_56923 * 1.07))}; call(G.N2_442, undefined, t114721, uint32_t(1)); }), TX(7128)}), Value(3.0), TX(281), Value(0.8)}; invoke(t114719, NM(128), SITE(75131), t114720, uint32_t(4)); }); });
(void)({ const Value t114722 = P15_56922; ({ const Value t114723[] = {glue({TX(89), Value((x_56923 + 1.8)), TX(7127), ({ const Value t114724[] = {Value(((x_56923 * 1.07) + 1.8))}; call(G.N2_442, undefined, t114724, uint32_t(1)); }), TX(7128)}), Value(0.7), TX(92), Value(0.35)}; invoke(t114722, NM(128), SITE(75132), t114723, uint32_t(4)); }); });
} }
(void)({ const Value t114725 = P15_56922; ({ const Value t114726[] = {({ const Value t114727[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114727, uint32_t(5)); }), TX(113)}; invoke(t114725, NM(116), SITE(75133), t114726, uint32_t(2)); }); });
(void)({ const Value t114728 = P15_56922; ({ const Value t114729[] = {({ const Value t114730[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114730, uint32_t(5)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t114728, NM(117), SITE(75134), t114729, uint32_t(4)); }); });
(void)({ const Value t114731 = P15_56922; ({ const Value t114732[] = {({ const Value t114733[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx3_445, undefined, t114733, uint32_t(5)); }), Value(1.0), TX(123), Value(0.8)}; invoke(t114731, NM(117), SITE(75135), t114732, uint32_t(4)); }); });
(void)f134(P15_56922, Value(126.0), MISSING);
(void)({ const Value t114734[] = {P15_56922, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_534, undefined, t114734, uint32_t(4)); });
return undefined;
}
// function 15714
Value w8412(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57176 = c.fn->held_()[0]; const Value y_57177 = c.fn->held_()[1]; const Value h4_57178 = c.fn->held_()[2]; const Value P15_57175 = c.fn->held_()[3];   
{ double i_57180 = 0.0;
for (; (i_57180 < 60.0); (i_57180 = (i_57180 + 1.0))) {
{
double x_57181 = (((Jmod((i_57180 * 73.0), 199.0) / 100.0) - 1.0) * num(w_57176)); Value q2_57182 = add(y_57177, Value(((Jmod((i_57180 * 47.0), 97.0) / 97.0) * num(h4_57178)))); double e_57183 = (4.0 + (Jmod(i_57180, 5.0) * 2.2));
(void)({ const Value t116260 = P15_57175; ({ const Value t116261[] = {({ const Value t116262[] = {listed({Value((x_57181 - e_57183)), Value((num(q2_57182) - (e_57183 * 0.5))), Value(1.0)}), listed({Value((x_57181 + (e_57183 * 0.8))), Value((num(q2_57182) - (e_57183 * 0.6))), Value(1.0)}), listed({Value((x_57181 + e_57183)), add(q2_57182, Value((e_57183 * 0.3))), Value(2.0)}), listed({Value(x_57181), add(q2_57182, Value((e_57183 * 0.7))), Value(2.0)}), listed({Value((x_57181 - (e_57183 * 0.9))), add(q2_57182, Value((e_57183 * 0.2))), Value(1.0)})}; call(G.pp_444, undefined, t116262, uint32_t(5)); }), (truthy(Jmod(i_57180, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t116260, NM(116), SITE(75689), t116261, uint32_t(3)); }); });
}
} }
return undefined;
}
// face 15951
Value w8433(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57220 = c[0]; 
(void)({ const Value t116514 = P15_57220; ({ const Value t116515[] = {({ const Value t116516[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx3_445, undefined, t116516, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116514, NM(116), SITE(75763), t116515, uint32_t(3)); }); });
return undefined;
}
// round3 16264
Value w8472(const Call& c) { (void)c;     Value P15_57296 = c[0]; Value d_57297 = c[1]; Value w_57298 = c[2]; Value top3_57299 = c[3]; Value t116821 = c[4]; if (t116821.undef()) t116821 = Value(14.0); Value low9_57300 = t116821; Value t116822 = c[5]; if (t116822.undef()) t116822 = Value(62.0); Value belt2_57301 = t116822; 
(void)({ const Value t116823 = P15_57296; ({ const Value t116824[] = {d_57297, low9_57300, belt2_57301, listed({listed({Value(0.0), TX(1974), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t116823, NM(127), SITE(75856), t116824, uint32_t(4)); }); });
(void)({ const Value t116825 = P15_57296; ({ const Value t116826[] = {d_57297, Value(((-num(w_57298)) / 2.0)), Value((num(w_57298) / 2.0)), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.05), TX(1974), Value(0.42)}), listed({Value(0.16), TX(1974), Value(0.0)}), listed({Value(0.84), TX(1974), Value(0.0)}), listed({Value(0.95), TX(1974), Value(0.42)}), listed({Value(1.0), TX(1974), Value(0.75)})})}; invoke(t116825, NM(131), SITE(75857), t116826, uint32_t(4)); }); });
(void)({ const Value t116827 = P15_57296; ({ const Value t116828[] = {d_57297, belt2_57301, top3_57299, listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t116827, NM(127), SITE(75858), t116828, uint32_t(4)); }); });
return undefined;
}
// k 17141
Value f8498(Value q2_57499, Value x_57497) { Globals& G = *now_; 
return ({ const Value t118704[] = {Value((num(x_57497) * (0.94 + ((num(q2_57499) - 21.0) * 0.0019))))}; call(G.n2_574, undefined, t118704, uint32_t(1)); });
}
// FOOT 19720
Value w8573(const Call& c) { Globals& G = *now_; (void)c;     Value l_57956 = c[0]; 

return listed({({ const Value t121473[] = {f8574((-16.5), 5.2, l_57956), Value(4.6), Value(3.8)}; call(G.st_636, undefined, t121473, uint32_t(3)); }), ({ const Value t121474[] = {f8574((-11.5), 5.8, l_57956), Value(5.8), Value(4.4)}; call(G.st_636, undefined, t121474, uint32_t(3)); }), ({ const Value t121475[] = {f8574((-4.0), 4.9, l_57956), Value(4.9), Value(4.8)}; call(G.st_636, undefined, t121475, uint32_t(3)); }), ({ const Value t121476[] = {f8574(3.0, 3.5, l_57956), Value(3.5), Value(4.9)}; call(G.st_636, undefined, t121476, uint32_t(3)); }), ({ const Value t121477[] = {f8574(7.5, 3.0, l_57956), Value(2.7), Value(3.9)}; call(G.st_636, undefined, t121477, uint32_t(3)); })});
}
// f3 20031
Value f8619(double g_58077, Value l_58073) { Globals& G = *now_; 
return ({ const Value t121690[] = {({ const Value t121692 = ({ const Value t121691[] = {call(l_58073, undefined, nullptr, uint32_t(0)), Value(g_58077)}; call(G.grown_658, undefined, t121691, uint32_t(2)); }); ({ const Value t121693[] = {Value(function(w8620, "", 1, {}, 2))}; invoke(t121692, NM(16), SITE(77667), t121693, uint32_t(1)); }); })}; call(G.over_645, undefined, t121690, uint32_t(1)); });
}
// function 23378
Value w8640(const Call& c) { (void)c;   const Value q2_58126 = c.fn->held_()[0]; const Value k_58135 = c.fn->held_()[1];  Value d_58142 = c[0]; Value i_58143 = c[1]; 
return Value((({ Value t121876 = element(element(q2_58126, add(i_58143, Value(1.0))), k_58135); (num(t121876) - num(element(element(q2_58126, i_58143), k_58135))); }) / num(d_58142)));
}
// function 23994
Value w8667(const Call& c) { (void)c;     Value a2_58235 = c[0]; 
return listed({Value((num(get(a2_58235, NM(7), SITE(77861))) * 100.0)), Value((num(get(a2_58235, NM(8), SITE(77862))) * 100.0)), Value((num(get(a2_58235, NM(68), SITE(77863))) * 100.0))});
}
// D11 25440
double f8721(Value m3_58380, Value n3_58381) { 
return ({ const double t122320 = ({ double t122319 = ({ Value t122317 = element(m3_58380, 0.0); (num(t122317) - num(element(n3_58381, 0.0))); }); Jhypot(t122319, ({ Value t122318 = element(m3_58380, 1.0); (num(t122318) - num(element(n3_58381, 1.0))); })); }); truthy(t122320) ? t122320 : 0.000001; });
}
// vent3 28287
Value w8865(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59036 = c[0]; Value x_59037 = c[1]; Value y_59038 = c[2]; Value r4_59039 = c[3]; Value t127003 = c[4]; if (t127003.undef()) t127003 = TX(119); Value rim4_59040 = t127003; 
(void)({ const Value t127004 = P15_59036; ({ const Value t127005[] = {({ const Value t127006[] = {x_59037, y_59038, r4_59039}; call(G.ell_805, undefined, t127006, uint32_t(3)); }), TX(70)}; invoke(t127004, NM(116), SITE(79575), t127005, uint32_t(2)); }); });
(void)({ const Value t127007 = P15_59036; ({ const Value t127008[] = {({ const Value t127009[] = {x_59037, y_59038, r4_59039}; call(G.ell_805, undefined, t127009, uint32_t(3)); }), Value(1.0), rim4_59040, Value(1.0)}; invoke(t127007, NM(117), SITE(79576), t127008, uint32_t(4)); }); });
for (Walk t127010(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t127010.next();) { Value q2_59041 = t127010.now();
(void)({ const Value t127011 = P15_59036; ({ const Value t127012[] = {glue({TX(89), Value(((num(x_59037) - (num(r4_59039) * std::sqrt((1.0 - (num(q2_59041) * num(q2_59041)))))) + 0.8)), TX(1), add(y_59038, Value((num(q2_59041) * num(r4_59039)))), TX(69), Value((num(add(x_59037, Value((num(r4_59039) * std::sqrt((1.0 - (num(q2_59041) * num(q2_59041)))))))) - 0.8)), TX(1), add(y_59038, Value((num(q2_59041) * num(r4_59039))))}), Value(0.6), TX(129), Value(0.6)}; invoke(t127011, NM(117), SITE(79577), t127012, uint32_t(4)); }); });
}
(void)({ const Value t127013 = P15_59036; ({ const Value t127014[] = {glue({TX(89), x_59037, TX(1), Value(((num(y_59038) - num(r4_59039)) + 1.0)), TX(2727), Value(((2.0 * num(r4_59039)) - 2.0))}), Value(0.6), TX(129), Value(0.6)}; invoke(t127013, NM(117), SITE(79578), t127014, uint32_t(4)); }); });
return undefined;
}
// draw 30593
Value w8971(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59601 = c[0]; 
Value c2_59602 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_59603 = TX(9818);
(void)({ const Value t130969 = P15_59601; ({ const Value t130970[] = {d_59603, c2_59602}; invoke(t130969, NM(116), SITE(81138), t130970, uint32_t(2)); }); });
(void)({ const Value t130971 = P15_59601; ({ const Value t130972[] = {d_59603, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t130971, NM(127), SITE(81139), t130972, uint32_t(4)); }); });
(void)({ const Value t130973 = P15_59601; ({ const Value t130974[] = {d_59603, Value(0.4), TX(70), Value(0.8)}; invoke(t130973, NM(117), SITE(81140), t130974, uint32_t(4)); }); });
(void)({ const Value t130975 = P15_59601; ({ const Value t130976[] = {({ const Value t130977[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_838, undefined, t130977, uint32_t(3)); }), TX(70)}; invoke(t130975, NM(116), SITE(81141), t130976, uint32_t(2)); }); });
(void)({ const Value t130978 = P15_59601; ({ const Value t130979[] = {({ const Value t130980[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_838, undefined, t130980, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t130978, NM(117), SITE(81142), t130979, uint32_t(4)); }); });
(void)({ const Value t130981[] = {P15_59601, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim2_848, undefined, t130981, uint32_t(5)); });
(void)({ const Value t130982 = P15_59601; ({ const Value t130983[] = {({ const Value t130984[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130984, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t130982, NM(116), SITE(81143), t130983, uint32_t(2)); }); });
(void)({ const Value t130985 = P15_59601; ({ const Value t130986[] = {({ const Value t130987[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130987, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t130985, NM(127), SITE(81144), t130986, uint32_t(4)); }); });
(void)({ const Value t130988 = P15_59601; ({ const Value t130989[] = {({ const Value t130990[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_837, undefined, t130990, uint32_t(5)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t130988, NM(117), SITE(81145), t130989, uint32_t(4)); }); });
return undefined;
}
// draw 30943
Value w8983(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59687 = c[0]; 
Value d_59688 = TX(9932);
(void)({ const Value t131553 = P15_59687; ({ const Value t131554[] = {d_59688, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t131553, NM(116), SITE(81370), t131554, uint32_t(2)); }); });
(void)({ const Value t131555 = P15_59687; ({ const Value t131556[] = {d_59688, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t131555, NM(127), SITE(81371), t131556, uint32_t(4)); }); });
(void)({ const Value t131557 = P15_59687; ({ const Value t131558[] = {d_59688, Value(0.45), TX(70), Value(0.8)}; invoke(t131557, NM(117), SITE(81372), t131558, uint32_t(4)); }); });
(void)({ const Value t131559[] = {P15_59687, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim2_848, undefined, t131559, uint32_t(5)); });
Value p_59689 = TX(9933);
(void)({ const Value t131560 = P15_59687; ({ const Value t131561[] = {p_59689, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131560, NM(116), SITE(81373), t131561, uint32_t(2)); }); });
(void)({ const Value t131562 = P15_59687; ({ const Value t131563[] = {p_59689, Value(0.35), TX(70), Value(0.8)}; invoke(t131562, NM(117), SITE(81374), t131563, uint32_t(4)); }); });
{ double i_59690 = (-3.0);
for (; (i_59690 < 4.0); (i_59690 = (i_59690 + 1.0))) {
(void)({ const Value t131565 = P15_59687; ({ const Value t131566[] = {glue({TX(89), Value(((-2.6) + (i_59690 * 0.3))), TX(1), Value((i_59690 * 0.9)), TX(69), Value((4.0 - (std::fabs(i_59690) * 0.4))), TX(1), Value(((i_59690 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t131565, NM(117), SITE(81375), t131566, uint32_t(4)); }); });
} }
return undefined;
}
// rear 31817
Value w9025(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59942 = c[0]; 
Value D11_59943 = ({ const Value t132938[] = {G.B37_873}; call(G.sym_803, undefined, t132938, uint32_t(1)); });
(void)({ const Value t132939 = P15_59942; ({ const Value t132940[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t132939, NM(150), SITE(81914), t132940, uint32_t(3)); }); });
(void)({ const Value t132941[] = {P15_59942, Value(118.0), Value(14.0), Value(30.0)}; call(G.under2_809, undefined, t132941, uint32_t(4)); });
Value X_59944 = TX(10201);
(void)({ const Value t132942 = P15_59942; ({ const Value t132943[] = {X_59944, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(129)})})}; invoke(t132942, NM(127), SITE(81915), t132943, uint32_t(4)); }); });
(void)({ const Value t132944 = P15_59942; ({ const Value t132945[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t132944, NM(153), SITE(81916), t132945, uint32_t(5)); }); });
(void)({ const Value t132946 = P15_59942; ({ const Value t132947[] = {D11_59943}; invoke(t132946, NM(116), SITE(81917), t132947, uint32_t(1)); }); });
(void)({ const Value t132948[] = {P15_59942, D11_59943, Value(83.2), Value(30.0), Value(133.0)}; call(G.round6_807, undefined, t132948, uint32_t(5)); });
if (!truthy(get(get(P15_59942, NM(171), SITE(81918)), NM(1194), SITE(81919)))) {
(void)({ const Value t132949 = P15_59942; ({ const Value t132950[] = {TX(10202), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t132949, NM(129), SITE(81920), t132950, uint32_t(3)); }); });
}
if (!truthy(get(get(P15_59942, NM(171), SITE(81921)), NM(1194), SITE(81922)))) {
{
Value V5_59950 = TX(10203);
(void)({ const Value t132951 = P15_59942; ({ const Value t132952[] = {V5_59950, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t132951, NM(129), SITE(81923), t132952, uint32_t(2)); }); });
for (Walk t132953(listed({Value(87.0), Value(89.6), Value(92.2)})); t132953.next();) { Value y_59951 = t132953.now();
(void)({ const Value t132954 = P15_59942; ({ const Value t132955[] = {glue({TX(10204), y_59951, TX(69), Value((69.4 - ((num(y_59951) - 87.0) * 0.56))), TX(1), y_59951}), Value(0.5), TX(70), Value(0.9)}; invoke(t132954, NM(128), SITE(81924), t132955, uint32_t(4)); }); });
}
(void)({ const Value t132956 = P15_59942; ({ const Value t132957[] = {V5_59950, Value(0.35), TX(123), Value(0.7)}; invoke(t132956, NM(128), SITE(81925), t132957, uint32_t(4)); }); });
}
}
(void)({ const Value t132958 = P15_59942; ({ const Value t132959[] = {TX(10205), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(281), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t132958, NM(135), SITE(81926), t132959, uint32_t(4)); }); });
(void)({ const Value t132960 = P15_59942; ({ const Value t132961[] = {TX(10206), Value(0.5), TX(123), Value(0.8)}; invoke(t132960, NM(128), SITE(81927), t132961, uint32_t(4)); }); });
(void)({ const Value t132962 = P15_59942; ({ const Value t132963[] = {TX(10207), Value(0.5), TX(123), Value(0.7)}; invoke(t132962, NM(117), SITE(81928), t132963, uint32_t(4)); }); });
Value W9_59945 = TX(10208);
(void)({ const Value t132964[] = {P15_59942, W9_59945, TX(10209), Value(100.0), Value(125.0)}; call(G.pane3_810, undefined, t132964, uint32_t(5)); });
(void)({ const Value t132965 = P15_59942; ({ const Value t132966[] = {W9_59945, Value(0.5), TX(119), Value(0.8)}; invoke(t132965, NM(117), SITE(81929), t132966, uint32_t(4)); }); });
{ double y_59952 = 103.0;
for (; (y_59952 < 124.0); (void)(y_59952 = (y_59952 + 3.0))) {
(void)({ const Value t132968 = P15_59942; ({ const Value t132969[] = {glue({TX(10210), Value(y_59952), TX(125), Value((y_59952 + 1.4)), TX(10211), Value(y_59952)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t132968, NM(117), SITE(81930), t132969, uint32_t(4)); }); });
} }
Value L5_59946 = TX(10212);
(void)({ const Value t132970 = P15_59942; ({ const Value t132971[] = {L5_59946, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t132970, NM(127), SITE(81931), t132971, uint32_t(4)); }); });
(void)({ const Value t132972 = P15_59942; ({ const Value t132973[] = {TX(10213), Value(0.35), TX(113), Value(0.7)}; invoke(t132972, NM(117), SITE(81932), t132973, uint32_t(4)); }); });
(void)({ const Value t132974 = P15_59942; ({ const Value t132975[] = {TX(10214), Value(0.55), TX(123), Value(0.85)}; invoke(t132974, NM(117), SITE(81933), t132975, uint32_t(4)); }); });
(void)({ const Value t132976 = P15_59942; ({ const Value t132977[] = {({ const Value t132978[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_805, undefined, t132978, uint32_t(4)); }), TX(152)}; invoke(t132976, NM(116), SITE(81934), t132977, uint32_t(2)); }); });
(void)({ const Value t132979 = P15_59942; ({ const Value t132980[] = {({ const Value t132981[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_805, undefined, t132981, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t132979, NM(116), SITE(81935), t132980, uint32_t(2)); }); });
(void)({ const Value t132982 = P15_59942; ({ const Value t132983[] = {({ const Value t132984[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_805, undefined, t132984, uint32_t(3)); }), TX(70)}; invoke(t132982, NM(116), SITE(81936), t132983, uint32_t(2)); }); });
(void)({ const Value t132985 = P15_59942; ({ const Value t132986[] = {({ const Value t132987[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_805, undefined, t132987, uint32_t(3)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t132985, NM(117), SITE(81937), t132986, uint32_t(4)); }); });
(void)({ const Value t132988 = P15_59942; ({ const Value t132989[] = {({ const Value t132990[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box5_806, undefined, t132990, uint32_t(5)); }), TX(152), Value(0.9)}; invoke(t132988, NM(116), SITE(81938), t132989, uint32_t(3)); }); });
(void)({ const Value t132991 = P15_59942; ({ const Value t132992[] = {({ const Value t132993[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box5_806, undefined, t132993, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t132991, NM(116), SITE(81939), t132992, uint32_t(2)); }); });
(void)({ const Value t132994 = P15_59942; ({ const Value t132995[] = {TX(10215), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1974), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t132994, NM(127), SITE(81940), t132995, uint32_t(4)); }); });
Value R6_59947 = TX(10216);
(void)({ const Value t132996 = P15_59942; ({ const Value t132997[] = {R6_59947, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.7), TX(281), Value(0.26)}), listed({Value(1.0), TX(1974), Value(0.75)})})}; invoke(t132996, NM(127), SITE(81941), t132997, uint32_t(4)); }); });
(void)({ const Value t132998 = P15_59942; ({ const Value t132999[] = {TX(10217), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.7)})})}; invoke(t132998, NM(135), SITE(81942), t132999, uint32_t(4)); }); });
(void)({ const Value t133000 = P15_59942; ({ const Value t133001[] = {R6_59947, Value(0.35), TX(123), Value(0.5)}; invoke(t133000, NM(117), SITE(81943), t133001, uint32_t(4)); }); });
(void)({ const Value t133002 = P15_59942; ({ const Value t133003[] = {({ const Value t133004[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t133004, uint32_t(5)); }), TX(70)}; invoke(t133002, NM(116), SITE(81944), t133003, uint32_t(2)); }); });
Value T6_59948 = TX(10218);
(void)({ const Value t133005 = P15_59942; ({ const Value t133006[] = {T6_59948, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t133005, NM(129), SITE(81945), t133006, uint32_t(2)); }); });
(void)({ const Value t133007 = P15_59942; ({ const Value t133008[] = {T6_59948, Value(0.4), TX(123), Value(0.8)}; invoke(t133007, NM(128), SITE(81946), t133008, uint32_t(4)); }); });
(void)({ const Value t133009 = P15_59942; ({ const Value t133010[] = {TX(60), TX(10219), listed({Value(132.0), Value(18.0), Value(22.0)})}; invoke(t133009, NM(133), SITE(81947), t133010, uint32_t(3)); }); });
(void)({ const Value t133011 = P15_59942; ({ const Value t133012[] = {TX(10220), listed({Value(150.0), Value(26.0), Value(28.0)}), Value(0.8)}; invoke(t133011, NM(129), SITE(81948), t133012, uint32_t(3)); }); });
for (Walk t133013(listed({Value(44.8), Value(57.6)})); t133013.next();) { Value x_59953 = t133013.now();
(void)({ const Value t133014 = P15_59942; ({ const Value t133015[] = {glue({TX(89), x_59953, TX(10221), x_59953, TX(10222)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t133014, NM(128), SITE(81949), t133015, uint32_t(4)); }); });
}
{ double y_59954 = 70.0;
for (; (y_59954 < 78.0); (void)(y_59954 = (y_59954 + 1.3))) {
(void)({ const Value t133017 = P15_59942; ({ const Value t133018[] = {glue({TX(10223), Value(y_59954), TX(69), Value((70.0 - (Jmax(0.0, (y_59954 - 70.0)) * 0.95))), TX(1), Value(y_59954)}), Value(0.2), TX(70), Value(0.35)}; invoke(t133017, NM(128), SITE(81950), t133018, uint32_t(4)); }); });
} }
(void)({ const Value t133019 = P15_59942; ({ const Value t133020[] = {TX(143), TX(10224), listed({Value(204.0), Value(92.0), Value(26.0)})}; invoke(t133019, NM(133), SITE(81951), t133020, uint32_t(3)); }); });
(void)({ const Value t133021 = P15_59942; ({ const Value t133022[] = {TX(144), TX(10225), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t133021, NM(133), SITE(81952), t133022, uint32_t(3)); }); });
(void)({ const Value t133023 = P15_59942; ({ const Value t133024[] = {TX(10226), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(70), Value(0.24)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t133023, NM(135), SITE(81953), t133024, uint32_t(4)); }); });
(void)({ const Value t133025 = P15_59942; ({ const Value t133026[] = {TX(10227), Value(0.7), TX(70), Value(0.9)}; invoke(t133025, NM(128), SITE(81954), t133026, uint32_t(4)); }); });
(void)({ const Value t133027 = P15_59942; ({ const Value t133028[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t133027, NM(136), SITE(81955), t133028, uint32_t(4)); }); });
(void)({ const Value t133029 = P15_59942; ({ const Value t133030[] = {TX(10228), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t133029, NM(127), SITE(81956), t133030, uint32_t(4)); }); });
Value U2_59949 = ({ const Value t133031[] = {TX(10229)}; call(G.sym_803, undefined, t133031, uint32_t(1)); });
(void)({ const Value t133032 = P15_59942; ({ const Value t133033[] = {U2_59949, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t133032, NM(116), SITE(81957), t133033, uint32_t(2)); }); });
(void)({ const Value t133034 = P15_59942; ({ const Value t133035[] = {U2_59949, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.3), TX(70), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t133034, NM(127), SITE(81958), t133035, uint32_t(4)); }); });
(void)({ const Value t133036 = P15_59942; ({ const Value t133037[] = {TX(10230), Value(0.5), TX(70), Value(0.9)}; invoke(t133036, NM(117), SITE(81959), t133037, uint32_t(4)); }); });
(void)({ const Value t133038 = P15_59942; ({ const Value t133039[] = {TX(10231), Value(0.4), TX(152), Value(0.55)}; invoke(t133038, NM(117), SITE(81960), t133039, uint32_t(4)); }); });
(void)({ const Value t133040 = P15_59942; ({ const Value t133041[] = {TX(10232), Value(0.9), TX(70), Value(0.95)}; invoke(t133040, NM(117), SITE(81961), t133041, uint32_t(4)); }); });
(void)({ const Value t133042 = P15_59942; ({ const Value t133043[] = {TX(10233), Value(0.4), TX(129), Value(0.8)}; invoke(t133042, NM(117), SITE(81962), t133043, uint32_t(4)); }); });
(void)({ const Value t133044 = P15_59942; ({ const Value t133045[] = {TX(10234), TX(70), Value(0.45)}; invoke(t133044, NM(129), SITE(81963), t133045, uint32_t(3)); }); });
(void)({ const Value t133046 = P15_59942; ({ const Value t133047[] = {TX(10235), Value(0.35), TX(129), Value(0.55)}; invoke(t133046, NM(128), SITE(81964), t133047, uint32_t(4)); }); });
(void)({ const Value t133048 = P15_59942; ({ const Value t133049[] = {U2_59949, Value(0.35), TX(123), Value(0.8)}; invoke(t133048, NM(117), SITE(81965), t133049, uint32_t(4)); }); });
(void)({ const Value t133050 = P15_59942; ({ const Value t133051[] = {({ const Value t133052[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t133052, uint32_t(5)); }), TX(70)}; invoke(t133050, NM(129), SITE(81966), t133051, uint32_t(2)); }); });
return undefined;
}
// p 32028
Value f9031(double r4_60003, double t_60004, double c2_59999, double s2_60000) { 
return glue({({ const Value t133355 = Value(((r4_60003 * c2_59999) - (t_60004 * s2_60000))); ({ const Value t133356[] = {Value(2.0)}; invoke(t133355, NM(437), SITE(82080), t133356, uint32_t(1)); }); }), TX(1), ({ const Value t133357 = Value(((r4_60003 * s2_60000) + (t_60004 * c2_59999))); ({ const Value t133358[] = {Value(2.0)}; invoke(t133357, NM(437), SITE(82081), t133358, uint32_t(1)); }); })});
}
// make3 37980
Value w9400(const Call& c) { Globals& G = *now_; (void)c;     Value r4_61906 = c[0]; Value g_61907 = c[1]; Value b_61908 = c[2]; Value n3_61909 = c[3]; 
Value cv_61910 = ({ const Value t142467 = global(NM(5), SITE(85639)); ({ const Value t142468[] = {TX(19)}; invoke(t142467, NM(41), SITE(85640), t142468, uint32_t(1)); }); });
(void)({ const double t142470 = ({ const double t142469 = G.S9_1018; set(cv_61910, NM(42), Value(t142469), SITE(85641)); t142469; }); set(cv_61910, NM(29), Value(t142470), SITE(85642)); t142470; });
Value c2_61911 = ({ const Value t142471 = cv_61910; ({ const Value t142472[] = {TX(20)}; invoke(t142471, NM(43), SITE(85643), t142472, uint32_t(1)); }); });
if (!truthy(({ Value t142474; t142474 = ({ const Value t142475 = c2_61911; if (t142475.none()) goto L142473; get(t142475, NM(44), SITE(85644)); }); L142473: t142474; }))) {
return null;
}
double turn8_61912 = (num(n3_61909) * 2.1); double q2_61913 = (1.0 + (0.12 * (num(n3_61909) - 1.0)));
for (Walk t142476(({ const Value t142479 = G.LOBES_1019; invoke(t142479, NM(71), SITE(85645), nullptr, uint32_t(0)); })); t142476.next();) { const Value t142477 = listOf(t142476.now()); Value i_61914 = element(t142477, 0.0); const Value t142478 = listOf(element(t142477, 1.0)); Value x_61915 = element(t142478, 0.0); Value y_61916 = element(t142478, 1.0); Value w_61917 = element(t142478, 2.0);
{
double X_61918 = ({ double t142482 = (G.S9_1018 / 2.0); (t142482 + ((({ double t142481 = ({ double t142480 = (num(x_61915) * std::cos(turn8_61912)); (t142480 - (num(y_61916) * std::sin(turn8_61912))); }); (t142481 * G.S9_1018); }) / 2.0) * q2_61913)); }); double Y_61919 = ({ double t142485 = (G.S9_1018 / 2.0); (t142485 + (({ double t142484 = ({ double t142483 = (num(x_61915) * std::sin(turn8_61912)); (t142483 + (num(y_61916) * std::cos(turn8_61912))); }); (t142484 * G.S9_1018); }) / 2.0)); }); double R6_61920 = ({ double t142487 = ((num(w_61917) * G.S9_1018) / 2.0); (t142487 * (1.0 + (0.1 * (Jmod(({ double t142486 = (num(i_61914) * 7.0); (t142486 + (num(n3_61909) * 3.0)); }), 3.0) - 1.0)))); }); Value t_61921 = ({ const Value t142488 = c2_61911; ({ const Value t142489[] = {Value(X_61918), Value(Y_61919), Value(0.0), Value(X_61918), Value(Y_61919), Value(R6_61920)}; invoke(t142488, NM(44), SITE(85646), t142489, uint32_t(6)); }); });
(void)({ const Value t142490 = t_61921; ({ const Value t142491[] = {Value(0.0), glue({TX(218), r4_61906, TX(1), g_61907, TX(1), b_61908, TX(11591)})}; invoke(t142490, NM(45), SITE(85647), t142491, uint32_t(2)); }); });
(void)({ const Value t142492 = t_61921; ({ const Value t142493[] = {Value(0.55), glue({TX(218), r4_61906, TX(1), g_61907, TX(1), b_61908, TX(219)})}; invoke(t142492, NM(45), SITE(85648), t142493, uint32_t(2)); }); });
(void)({ const Value t142494 = t_61921; ({ const Value t142495[] = {Value(1.0), glue({TX(218), r4_61906, TX(1), g_61907, TX(1), b_61908, TX(469)})}; invoke(t142494, NM(45), SITE(85649), t142495, uint32_t(2)); }); });
(void)({ const Value t142496 = t_61921; set(c2_61911, NM(27), t142496, SITE(85650)); t142496; });
(void)({ const Value t142497 = c2_61911; ({ const Value t142498[] = {Value(0.0), Value(0.0), Value(G.S9_1018), Value(G.S9_1018)}; invoke(t142497, NM(46), SITE(85651), t142498, uint32_t(4)); }); });
}
}
return cv_61910;
}
// quadraticCurveTo 38631
Value w9422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_62015 = c[0]; Value b_62016 = c[1]; Value x_62017 = c[2]; Value y_62018 = c[3]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = true);
(void)(G.ax_1060 = x_62017);
(void)(G.ay_1061 = y_62018);
(void)({ const Value t142635[] = {Value((num(add(a2_62015, x_62017)) / 2.0)), Value((num(add(b_62016, y_62018)) / 2.0))}; call(G.see_1056, undefined, t142635, uint32_t(2)); });
(void)({ const Value t142636[] = {x_62017, y_62018}; call(G.see_1056, undefined, t142636, uint32_t(2)); });
(void)({ const Value t142637 = get(G.P2_1043, NM(327), SITE(85751)); ({ const Value t142638[] = {self, a2_62015, b_62016, x_62017, y_62018}; invoke(t142637, NM(467), SITE(85752), t142638, uint32_t(5)); }); });
return undefined;
}
// function 39671
Value w9518(const Call& c) { (void)c;   const Value c2_62476 = c.fn->held_()[0];   
return ({ const Value t143860 = c2_62476; invoke(t143860, NM(204), SITE(86658), nullptr, uint32_t(0)); });
}
// over3 40474
Value w9578(const Call& c) { (void)c;     Value first4_62847 = c[0]; 
return Value(function(w9579, "", 9, {first4_62847}, 2));
}
// n 41655
Value w9752(const Call& c) { (void)c;     Value r4_63557 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t146441[] = {Value(4.0)}; call(r4_63557, undefined, t146441, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// langlauf 42856
Value w9847(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64094 = c[0]; Value q2_64095 = c[1]; Value T6_64096 = c[2]; 
const Value t147863 = K2_64094; needObject(t147863); Value c2_64097 = get(t147863, NM(186), SITE(89258)); Value css12_64098 = get(t147863, NM(479), SITE(89259)); Value L5_64099 = get(t147863, NM(207), SITE(89260));
{ double j_64100 = 0.0;
for (; ({ double t147867 = j_64100; (t147867 < (2.0 + (num(({ const Value t147865 = T6_64096; ({ const Value t147866[] = {Value(1.0)}; invoke(t147865, NM(61), SITE(89261), t147866, uint32_t(1)); }); })) * 3.0))); }); (j_64100 = (j_64100 + 1.0))) {
{
Value a2_64101 = ({ const Value t147868[] = {K2_64094, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t147869 = T6_64096; ({ const Value t147870[] = {Value(j_64100)}; invoke(t147869, NM(61), SITE(89262), t147870, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t147871 = T6_64096; ({ const Value t147872[] = {Value((j_64100 + 4.0))}; invoke(t147871, NM(61), SITE(89263), t147872, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t147868, uint32_t(5)); }); Value X_64102 = ({ Value t147873 = get(q2_64095, NM(103), SITE(89264)); add(t147873, get(a2_64101, NM(7), SITE(89265))); }); const Value t147876 = listOf(({ const Value t147874 = T6_64096; ({ const Value t147875[] = {X_64102}; invoke(t147874, NM(81), SITE(89266), t147875, uint32_t(1)); }); })); Value x_64103 = element(t147876, 0.0); Value y_64104 = element(t147876, 1.0); Value m3_64105 = get(T6_64096, NM(302), SITE(89267));
(void)({ const Value t147877 = K2_64094; ({ const Value t147878[] = {X_64102, get(q2_64095, NM(522), SITE(89268)), ({ Obj* t147879 = object(7); copyInto(t147879, ({ const Value t147880 = K2_64094; ({ const Value t147881[] = {({ Value t147882 = get(q2_64095, NM(532), SITE(89269)); add(t147882, Value(j_64100)); })}; invoke(t147880, NM(578), SITE(89270), t147881, uint32_t(1)); }); })); t147879->put(NM(784), Value((num(get(a2_64101, NM(762), SITE(89271))) * 1.15))); t147879->put(NM(370), get(a2_64101, NM(370), SITE(89272))); t147879->put(NM(84), TX(1074)); t147879->put(NM(297), Value(3.0)); t147879->put(NM(597), ({ Value t147884 = G.HATS_1298; element(t147884, Jmod(double(i32(num(({ Value t147883 = get(q2_64095, NM(532), SITE(89273)); add(t147883, Value(j_64100)); }))) & i32(7.0)), 5.0)); })); t147879->put(NM(790), get(({ const Value t147885 = K2_64094; ({ const Value t147886[] = {({ Value t147887 = get(q2_64095, NM(532), SITE(89274)); add(t147887, Value(j_64100)); })}; invoke(t147885, NM(578), SITE(89275), t147886, uint32_t(1)); }); }), NM(588), SITE(89276))); Value{t147879}; })}; invoke(t147877, NM(579), SITE(89277), t147878, uint32_t(3)); }); });
(void)({ const Value t147893 = ({ const Value t147888[] = {({ const Value t147889 = K2_64094; ({ const Value t147890[] = {({ const Value t147891 = L5_64099; ({ const Value t147892[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t147891, NM(193), SITE(89278), t147892, uint32_t(1)); }); }), get(L5_64099, NM(49), SITE(89279)), Value(0.2)}; invoke(t147889, NM(480), SITE(89280), t147890, uint32_t(3)); }); })}; call(css12_64098, undefined, t147888, uint32_t(1)); }); set(c2_64097, NM(289), t147893, SITE(89281)); t147893; });
(void)({ const double t147894 = Jmax(1.0, (0.06 * num(m3_64105))); set(c2_64097, NM(290), Value(t147894), SITE(89282)); t147894; });
(void)({ const Value t147895 = c2_64097; invoke(t147895, NM(119), SITE(89283), nullptr, uint32_t(0)); });
(void)({ const Value t147896 = c2_64097; ({ const Value t147897[] = {Value((num(x_64103) - (0.9 * num(m3_64105)))), add(y_64104, Value(0.5))}; invoke(t147896, NM(326), SITE(89284), t147897, uint32_t(2)); }); });
(void)({ const Value t147898 = c2_64097; ({ const Value t147899[] = {add(x_64103, Value((0.9 * num(m3_64105)))), add(y_64104, Value(0.5))}; invoke(t147898, NM(276), SITE(89285), t147899, uint32_t(2)); }); });
(void)({ const Value t147900 = c2_64097; invoke(t147900, NM(291), SITE(89286), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// species 46074
Value w10070(const Call& c) { (void)c;     Value r4_65619 = c[0]; 
return (less(r4_65619, Value(0.62), 0) ? listed({TX(499), Value(11.0), Value(21.0)}) : (less(r4_65619, Value(0.82), 0) ? listed({TX(501), Value(10.0), Value(17.0)}) : (less(r4_65619, Value(0.94), 0) ? listed({TX(225), Value(8.0), Value(14.0)}) : listed({TX(24), Value(1.5), Value(3.0)}))));
}
// near3 48535
Value w10201(const Call& c) { Globals& G = *now_; (void)c;     Value w_66242 = c[0]; Value X_66243 = c[1]; 
if (truthy(({ const bool t153743 = !equal(get(get(w_66242, NM(104), SITE(93019)), NM(80), SITE(93020)), TX(56)); t153743 ? Value(t153743) : get(w_66242, NM(457), SITE(93021)); }))) {
return G.NONE2_1482;
}
Value m3_66244 = ({ const Value t153744 = G.M2_1481; ({ const Value t153745[] = {w_66242}; invoke(t153744, NM(75), SITE(93022), t153745, uint32_t(1)); }); });
if (!truthy(m3_66244)) {
(void)({ const Value t153746 = G.M2_1481; ({ const Value t153747[] = {w_66242, (m3_66244 = construct(global(NM(653), SITE(93023)), nullptr, uint32_t(0)))}; invoke(t153746, NM(76), SITE(93024), t153747, uint32_t(2)); }); });
}
double k_66245 = std::floor((num(X_66243) / G.CELL4_1474));
Value l_66246 = ({ const Value t153748 = m3_66244; ({ const Value t153749[] = {Value(k_66245)}; invoke(t153748, NM(75), SITE(93025), t153749, uint32_t(1)); }); });
if (!truthy(l_66246)) {
{
if (less(get(m3_66244, NM(111), SITE(93026)), Value(400.0), 1)) {
(void)({ const Value t153750 = m3_66244; invoke(t153750, NM(478), SITE(93027), nullptr, uint32_t(0)); });
}
(void)({ const Value t153751 = m3_66244; ({ const Value t153752[] = {Value(k_66245), (l_66246 = ({ const Value t153753 = w_66242; ({ const Value t153754[] = {Value((({ double t153755 = (k_66245 * G.CELL4_1474); (t153755 - G.REACH2_1475); }) - 2.0)), Value((({ double t153756 = ((k_66245 + 1.0) * G.CELL4_1474); (t153756 + G.REACH2_1475); }) + 2.0)), TX(62)}; invoke(t153753, NM(100), SITE(93028), t153754, uint32_t(3)); }); }))}; invoke(t153751, NM(76), SITE(93029), t153752, uint32_t(2)); }); });
}
}
return l_66246;
}
// fits 48903
Value w10240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66412 = c[0]; Value side8_66413 = c[1]; 
Value w_66414 = get(self, NM(4), SITE(93219)); Value R6_66415 = ({ Value t154021 = get(G.BAY2_1500, NM(295), SITE(93220)); add(t154021, get(G.BAY2_1500, NM(563), SITE(93221))); }); Value c2_66416 = ({ const Value t154022 = w_66414; ({ const Value t154023[] = {X_66412}; invoke(t154022, NM(455), SITE(93222), t154023, uint32_t(1)); }); });
if (truthy(({ const Value t154029 = ({ const Value t154026 = ({ const Value t154025 = ({ const Value t154024 = get(w_66414, NM(457), SITE(93223)); truthy(t154024) ? t154024 : get(self, NM(548), SITE(93224)); }); truthy(t154025) ? t154025 : Value(((num(X_66412) - num(get(c2_66416, NM(461), SITE(93225)))) < 400.0)); }); truthy(t154026) ? t154026 : Value(((num(get(c2_66416, NM(101), SITE(93226))) - num(X_66412)) < 400.0)); }); truthy(t154029) ? t154029 : ({ const Value t154027 = self; ({ const Value t154028[] = {X_66412, side8_66413, add(R6_66415, Value(25.0))}; invoke(t154027, NM(629), SITE(93227), t154028, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_66417 = ({ const Value t154030 = w_66414; ({ const Value t154031[] = {X_66412}; invoke(t154030, NM(661), SITE(93228), t154031, uint32_t(1)); }); });
if (truthy(({ const Value t154036 = ({ const Value t154033 = ({ const bool t154032 = (less(get(q2_66417, NM(740), SITE(93229)), Value(0.02), 1) || less(get(q2_66417, NM(126), SITE(93230)), Value(2.1), 1)); t154032 ? Value(t154032) : get(get(c2_66416, NM(329), SITE(93231)), NM(462), SITE(93232)); }); truthy(t154033) ? t154033 : get(get(c2_66416, NM(329), SITE(93233)), NM(64), SITE(93234)); }); truthy(t154036) ? t154036 : Value((std::fabs(num(element(({ const Value t154034 = c2_66416; ({ const Value t154035[] = {Value((num(X_66412) - num(get(c2_66416, NM(461), SITE(93235)))))}; invoke(t154034, NM(683), SITE(93236), t154035, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t154037(({ const Value t154038 = w_66414; ({ const Value t154039[] = {Value((num(X_66412) - 300.0)), add(X_66412, Value(300.0))}; invoke(t154038, NM(100), SITE(93237), t154039, uint32_t(2)); }); })); t154037.next();) { Value i_66418 = t154037.now();
if ((((((((equal(get(i_66418, NM(83), SITE(93238)), TX(587)) && less(get(i_66418, NM(522), SITE(93239)), Value(130.0), 0)) || equal(get(i_66418, NM(83), SITE(93240)), TX(595))) && less(side8_66413, Value(0.0), 0)) && ({ double t154040 = std::fabs((num(get(i_66418, NM(103), SITE(93241))) - num(X_66412))); less(Value(t154040), add(R6_66415, Value(30.0)), 0); })) || ((((equal(get(i_66418, NM(83), SITE(93242)), TX(614)) || equal(get(i_66418, NM(83), SITE(93243)), TX(595))) || equal(get(i_66418, NM(83), SITE(93244)), TX(369))) || equal(get(i_66418, NM(83), SITE(93245)), TX(594))) && ({ double t154041 = std::fabs((num(get(i_66418, NM(103), SITE(93246))) - num(X_66412))); less(Value(t154041), add(R6_66415, Value(8.0)), 0); }))) || (equal(get(i_66418, NM(83), SITE(93247)), TX(592)) && ({ double t154042 = std::fabs(((num(get(i_66418, NM(103), SITE(93248))) - 45.0) - num(X_66412))); less(Value(t154042), add(R6_66415, Value(8.0)), 0); }))) || (equal(get(i_66418, NM(83), SITE(93249)), TX(61)) && ({ double t154043 = std::fabs(((num(get(i_66418, NM(103), SITE(93250))) - 130.0) - num(X_66412))); less(Value(t154043), add(R6_66415, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t154044(({ const Value t154045 = w_66414; ({ const Value t154046[] = {X_66412, add(X_66412, Value(2300.0))}; invoke(t154045, NM(100), SITE(93251), t154046, uint32_t(2)); }); })); t154044.next();) { Value i_66419 = t154044.now();
if (truthy(({ const Value t154048 = (equal(get(i_66419, NM(83), SITE(93254)), TX(54)) ? ({ const Value t154047[] = {get(w_66414, NM(104), SITE(93252))}; call(G.boardsOf_1427, undefined, t154047, uint32_t(1)); }) : (equal(get(i_66419, NM(83), SITE(93253)), TX(55)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t154049[] = {Value(function(w10241, "", 1, {i_66419, X_66412, R6_66415}, 2))}; invoke(t154048, NM(73), SITE(93255), t154049, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t154050 = w_66414; ({ const Value t154051[] = {Value((num(X_66412) - 60.0)), add(X_66412, Value(460.0))}; invoke(t154050, NM(664), SITE(93256), t154051, uint32_t(2)); }); }), SITE(93257)))) {
return Value(false);
}
for (Walk t154052(listed({Value((-num(R6_66415))), Value(((-num(R6_66415)) / 2.0)), Value(0.0), Value((num(R6_66415) / 2.0)), R6_66415})); t154052.next();) { Value e_66421 = t154052.now();
{
Value s2_66422 = add(X_66412, e_66421); Value H7_66423 = ({ const Value t154053 = w_66414; ({ const Value t154054[] = {s2_66422}; invoke(t154053, NM(42), SITE(93258), t154054, uint32_t(1)); }); }); Value p_66424 = ({ const Value t154055 = w_66414; ({ const Value t154056[] = {s2_66422}; invoke(t154055, NM(661), SITE(93259), t154056, uint32_t(1)); }); });
if (truthy(({ const bool t154065 = (({ Value t154057 = get(p_66424, NM(80), SITE(93260)); !equal(t154057, get(q2_66417, NM(80), SITE(93261))); }) || (std::fabs(({ Value t154062 = ({ const Value t154058 = w_66414; ({ const Value t154059[] = {add(s2_66422, Value(5.0))}; invoke(t154058, NM(42), SITE(93262), t154059, uint32_t(1)); }); }); (num(t154062) - num(({ const Value t154060 = w_66414; ({ const Value t154061[] = {Value((num(s2_66422) - 5.0))}; invoke(t154060, NM(42), SITE(93263), t154061, uint32_t(1)); }); }))); })) > 0.7)); t154065 ? Value(t154065) : ({ const Value t154063 = self; ({ const Value t154064[] = {s2_66422, side8_66413}; invoke(t154063, NM(729), SITE(93264), t154064, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t154066(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t154066.next();) { const Value t154067 = listOf(t154066.now()); Value z_66425 = element(t154067, 0.0); Value up6_66426 = element(t154067, 1.0);
if (less(Value(std::fabs((num(H7_66423) - num(({ const Value t154068 = self; ({ const Value t154069[] = {s2_66422, z_66425, side8_66413}; invoke(t154068, NM(611), SITE(93265), t154069, uint32_t(3)); }); }))))), up6_66426, 1)) {
return Value(false);
}
}
for (Walk t154070(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t154070.next();) { Value d_66427 = t154070.now();
if (truthy(({ const Value t154071 = self; ({ const Value t154072[] = {Value(std::floor(({ Value t154073 = add(s2_66422, d_66427); (num(t154073) / G.STEP_1503); }))), side8_66413}; invoke(t154071, NM(220), SITE(93266), t154072, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t154079 = less(side8_66413, Value(0.0), 0); !t154079 ? Value(t154079) : ({ Value t154075; t154075 = lengthOf(({ const Value t154076 = get(self, NM(104), SITE(93267)); const Value t154077 = get(t154076, NM(1480), SITE(93268)); if (t154077.none()) goto L154074; ({ const Value t154078[] = {Value(((num(X_66412) - num(R6_66415)) - 5.0)), add(add(X_66412, R6_66415), Value(5.0))}; call(t154077, t154076, t154078, uint32_t(2)); }); }), SITE(93269)); L154074: t154075; }); }))) {
return Value(false);
}
return Value(true);
}
// far 49145
Value w10278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_66582 = c[0]; Value M7_66583 = c[1]; Value X_66584 = c[2]; Value side8_66585 = c[3]; 
Value E2_66586 = get(T6_66582, NM(518), SITE(93495)); Value near14_66587 = (truthy(E2_66586) ? ({ const Value t154421 = E2_66586; ({ const Value t154422[] = {X_66584, side8_66585, Value(true)}; invoke(t154421, NM(214), SITE(93496), t154422, uint32_t(3)); }); }) : Value(1.0)); Value q2_66588 = ({ const Value t154423 = self; ({ const Value t154424[] = {M7_66583, X_66584}; invoke(t154423, NM(1734), SITE(93497), t154424, uint32_t(2)); }); });
if ((less(near14_66587, Value((G.ROOM2_1509 - 0.01)), 0) || !truthy(q2_66588))) {
return near14_66587;
}
double c2_66589 = std::floor(((num(X_66584) - (std::floor((num(X_66584) / 100.0)) * 100.0)) / 5.0)); double key7_66590 = ((c2_66589 * 2.0) + (less(side8_66585, Value(0.0), 1) ? 1.0 : 0.0));
(void)({ const Value t154426 = q2_66588; Value t154425 = get(t154426, NM(57), SITE(93498)); if (!truthy(t154425)) { t154425 = Value(array()); set(t154426, NM(57), t154425, SITE(93499)); } t154425; });
Value had_66591 = element(get(q2_66588, NM(57), SITE(93500)), key7_66590);
if (!equal(had_66591, ({ 0.0; undefined; }))) {
return had_66591;
}
double x_66592 = (((std::floor((num(X_66584) / 100.0)) * 100.0) + (c2_66589 * 5.0)) + 2.5); Value w_66593 = get(T6_66582, NM(4), SITE(93501)); Value a2_66594 = ({ const Value t154427 = w_66593; ({ const Value t154428[] = {Value(x_66592)}; invoke(t154427, NM(661), SITE(93502), t154428, uint32_t(1)); }); }); double edge8_66595 = (less(side8_66585, Value(0.0), 1) ? ({ double t154430 = G.OURS2_1529; (t154430 - num(({ const Value t154429[] = {a2_66594}; call(G.nearOf_298, undefined, t154429, uint32_t(1)); }))); }) : ({ Value t154432 = ({ const Value t154431[] = {a2_66594}; call(G.farOf_299, undefined, t154431, uint32_t(1)); }); (num(t154432) - G.OURS2_1529); })); double top3_66596 = ({ double t154439 = G.WIDE4_1524; double t154440 = ((truthy(({ const bool t154438 = less(side8_66585, Value(0.0), 0); !t154438 ? Value(t154438) : ({ Value t154434; t154434 = ({ const Value t154435 = w_66593; const Value t154436 = get(t154435, NM(156), SITE(93503)); if (t154436.none()) goto L154433; ({ const Value t154437[] = {Value(x_66592)}; call(t154436, t154435, t154437, uint32_t(1)); }); }); L154433: t154434; }); })) ? 23.5 : 29.0) - edge8_66595); Jmin(Jmin(t154439, t154440), (num(f814(w_66593, Value(x_66592), side8_66585)) - 0.7)); }); double row9_66597 = Jround(((x_66592 - (std::floor((num(X_66584) / 100.0)) * 100.0)) / 10.0)); double n3_66598 = (less(side8_66585, Value(0.0), 0) ? 0.0 : G.COLS_1526); Value O2_66599 = get(q2_66588, NM(137), SITE(93504)); Value tar5_66600 = (less(side8_66585, Value(0.0), 1) ? element(O2_66599, ({ double t154442 = ({ double t154441 = (G.ROWS2_1525 * 2.0); (t154441 * G.COLS_1526); }); (t154442 + Jmin(row9_66597, (G.ROWS2_1525 - 1.0))); })) : Value(0.0));
double y_66601 = Jmax(num(near14_66587), top3_66596);
for (Walk t154443(listed({Value(Jmin(row9_66597, (G.ROWS2_1525 - 1.0))), Value(Jmax(0.0, (row9_66597 - 1.0)))})); t154443.next();) { Value i_66602 = t154443.now();
{ double j_66603 = std::floor(({ double t154445 = G.ROOM2_1509; (t154445 / G.STEP2_1527); }));
for (; (({ double t154446 = (j_66603 + 1.0); (t154446 < G.COLS_1526); }) && ({ Value t154448 = add(tar5_66600, Value(({ double t154447 = j_66603; (t154447 * G.STEP2_1527); }))); less(t154448, Value(y_66601), 0); })); (j_66603 = (j_66603 + 1.0))) {
{
Value h4_66604 = element(O2_66599, ({ double t154450 = (({ double t154449 = (num(i_66602) * 2.0); (t154449 * G.COLS_1526); }) + n3_66598); (t154450 + j_66603); })); Value h1_66605 = element(O2_66599, (({ double t154452 = (({ double t154451 = (num(i_66602) * 2.0); (t154451 * G.COLS_1526); }) + n3_66598); (t154452 + j_66603); }) + 1.0));
if (((((less(h1_66605, Value(G.WET_1528), 1) || less(h4_66604, Value(G.WET_1528), 1)) || ({ double t154454 = std::fabs((num(h1_66605) - num(h4_66604))); (t154454 > ({ double t154453 = G.STEEP2_1531; (t154453 * G.STEP2_1527); })); })) || (std::fabs(num(h1_66605)) > 3.2)) || (std::fabs((num(h1_66605) - num(element(O2_66599, (({ double t154456 = (({ double t154455 = ((truthy(i_66602) ? (num(i_66602) - 1.0) : 1.0) * 2.0); (t154455 * G.COLS_1526); }) + n3_66598); (t154456 + j_66603); }) + 1.0))))) > 2.6))) {
{
(void)(y_66601 = ({ double t154458 = y_66601; Jmin(t154458, Jmax(num(near14_66587), num(add(tar5_66600, Value(({ double t154457 = j_66603; (t154457 * G.STEP2_1527); })))))); }));
break;
}
}
}
} }
}
return Value(({ Value t154460 = get(q2_66588, NM(57), SITE(93505)); ({ const double t154459 = y_66601; put(t154460, Value(key7_66590), Value(t154459)); t154459; }); }));
}
// strokes 49280
Value w10288(const Call& c) { Globals& G = *now_; (void)c;     Value word5_66676 = c[0]; 
if (equal(word5_66676, TX(1123))) {
return made(SHAPE(1607), {Value(1.5), G.MAN2_1543});
}
Value l_66677 = Value(array());
double x_66678 = 0.0;
for (Walk t154586(word5_66676); t154586.next();) { Value ch2_66679 = t154586.now();
{
for (Walk t154587(({ const Value t154588 = element(G.LET_1542, ch2_66679); truthy(t154588) ? t154588 : Value(array()); })); t154587.next();) { Value q2_66680 = t154587.now();
(void)({ const Value t154589 = l_66677; ({ const Value t154590[] = {listed({({ Value t154591 = element(q2_66680, 0.0); add(t154591, Value(x_66678)); }), element(q2_66680, 1.0), ({ Value t154592 = element(q2_66680, 2.0); add(t154592, Value(x_66678)); }), element(q2_66680, 3.0), Value(0.14)})}; invoke(t154589, NM(2), SITE(93590), t154590, uint32_t(1)); }); });
}
(void)(x_66678 = (x_66678 + 0.72));
}
}
return made(SHAPE(1607), {Value((x_66678 - 0.1)), l_66677});
}
// clad2 50690
Value w10414(const Call& c) { Globals& G = *now_; (void)c;     Value o_67228 = c[0]; 
double id_67229 = double(i32(num(get(o_67228, NM(80), SITE(94158)))) | i32(0.0));
return made(SHAPE(1620), {({ Value t155462 = G.SKIN3_1632; element(t155462, ({ const Value t155459[] = {({ const Value t155461 = ({ Value t155460 = G.LOOK3_1641; element(t155460, get(o_67228, NM(256), SITE(94159))); }); truthy(t155461) ? t155461 : get(G.LOOK3_1641, NM(816), SITE(94160)); }), Value(id_67229), Value(1.0)}; call(G.of_1631, undefined, t155459, uint32_t(3)); })); }), ({ const Value t155463[] = {G.JACKET_1635, Value(id_67229), Value(2.0)}; call(G.of_1631, undefined, t155463, uint32_t(3)); }), ({ const Value t155464[] = {G.LEGS2_1637, Value(id_67229), Value(3.0)}; call(G.of_1631, undefined, t155464, uint32_t(3)); }), (truthy(get(o_67228, NM(297), SITE(94162))) ? ({ const Value t155465[] = {get(o_67228, NM(256), SITE(94161)), Value(id_67229)}; call(G.hairOf_1638, undefined, t155465, uint32_t(2)); }) : ({ const Value t155466[] = {G.HELM3_1636, Value(id_67229), Value(4.0)}; call(G.of_1631, undefined, t155466, uint32_t(3)); }))});
}
// wait 51914
Value w10490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_67447 = c[0]; 
return Value((3600.0 * num(({ Value t156036 = get(q2_67447, NM(1674), SITE(94674)); add(t156036, Value(({ double t156035 = ({ Value t156033 = get(q2_67447, NM(529), SITE(94675)); (num(t156033) - num(get(q2_67447, NM(1674), SITE(94676)))); }); (t156035 * (-std::log((1.0 - (0.985 * num(({ const Value t156034 = self; invoke(t156034, NM(1391), SITE(94677), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// function 52115
Value w10509(const Call& c) { (void)c;   const Value T6_67564 = c.fn->held_()[0];  Value o_67569 = c[0]; 
return ({ const Value t156437 = get(T6_67564, NM(117), SITE(95090)); ({ const Value t156438[] = {o_67569}; invoke(t156437, NM(443), SITE(95091), t156438, uint32_t(1)); }); });
}
// step 52581
Value w10578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67799 = c[0]; Value s2_67800 = c[1]; Value v_67801 = c[2]; Value q2_67802 = c[3]; Value N8_67803 = c[4]; Value st6_67804 = c[5]; Value here3_67805 = c[6]; 
Value T6_67806 = get(self, NM(807), SITE(95564)); Value l_67807 = get(T6_67806, NM(117), SITE(95565)); Value time_67808 = get(T6_67806, NM(507), SITE(95566));
(void)({ const Value t156939 = s2_67800; set(T6_67806, NM(103), t156939, SITE(95567)); t156939; });
(void)({ const Value t156940 = v_67801; set(T6_67806, NM(296), t156940, SITE(95568)); t156940; });
(void)({ const double t156941 = 1.0; set(T6_67806, NM(370), Value(t156941), SITE(95569)); t156941; });
(void)({ const Value t156942 = q2_67802; set(T6_67806, NM(779), t156942, SITE(95570)); t156942; });
(void)({ const Value t156943 = get(T6_67806, NM(143), SITE(95571)); set(T6_67806, NM(81), t156943, SITE(95572)); t156943; });
Value was_67809 = get(self, NM(3006), SITE(95573));
(void)({ const Value t156944 = null; set(self, NM(3006), t156944, SITE(95574)); t156944; });
for (Walk t156945(l_67807); t156945.next();) { Value o_67812 = t156945.now();
if (less(get(o_67812, NM(3007), SITE(95575)), Value(0.0), 1)) {
(void)({ const Value t156946 = o_67812; const Value t156948 = get(t156946, NM(3007), SITE(95576)); const double t156949 = (num(t156948) - num(dt_67799)); set(t156946, NM(3007), Value(t156949), SITE(95577)); t156949; });
} else {
if (({ Value t156950 = get(o_67812, NM(2222), SITE(95578)); !equal(t156950, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t156951 = ({ 0.0; undefined; }); set(o_67812, NM(2222), t156951, SITE(95579)); t156951; });
(void)({ const bool t156952 = false; set(o_67812, NM(1233), Value(t156952), SITE(95580)); t156952; });
}
}
}
}
bool open11_67810 = ((((((equal(N8_67803, Value(1.0)) && !truthy(get(here3_67805, NM(462), SITE(95581)))) && !truthy(get(here3_67805, NM(695), SITE(95582)))) && !truthy(get(st6_67804, NM(442), SITE(95583)))) && less(v_67801, Value(13.0), 1)) && !truthy(get(get(T6_67806, NM(765), SITE(95584)), NM(2993), SITE(95585)))) && !truthy(lengthOf(get(T6_67806, NM(3008), SITE(95586)), SITE(95587))));
if (equal(get(self, NM(113), SITE(95588)), null)) {
{
(void)({ const double t156957 = ({ Value t156956 = ({ const Value t156953 = self; ({ const Value t156954[] = {st6_67804}; invoke(t156953, NM(529), SITE(95589), t156954, uint32_t(1)); }); }); (num(t156956) * (0.3 + (0.7 * num(({ const Value t156955 = self; invoke(t156955, NM(1391), SITE(95590), nullptr, uint32_t(0)); }))))); }); set(self, NM(113), Value(t156957), SITE(95591)); t156957; });
(void)({ const Value t156960 = ({ const Value t156958 = self; ({ const Value t156959[] = {st6_67804, Value(2.2)}; invoke(t156958, NM(529), SITE(95592), t156959, uint32_t(2)); }); }); set(self, NM(1563), t156960, SITE(95593)); t156960; });
}
}
if ((open11_67810 && less(get(T6_67806, NM(1141), SITE(95594)), Value(0.02), 1))) {
{
(void)({ const Value t156961 = self; const Value t156963 = get(t156961, NM(113), SITE(95595)); const double t156964 = (num(t156963) - num(dt_67799)); set(t156961, NM(113), Value(t156964), SITE(95596)); t156964; });
(void)({ const Value t156965 = self; const Value t156967 = get(t156965, NM(1563), SITE(95597)); const double t156968 = (num(t156967) - num(dt_67799)); set(t156965, NM(1563), Value(t156968), SITE(95598)); t156968; });
}
}
if (((equal(N8_67803, Value(1.0)) && !truthy(get(st6_67804, NM(442), SITE(95599)))) && !truthy(get(get(T6_67806, NM(1520), SITE(95600)), NM(220), SITE(95601))))) {
(void)({ const Value t156969 = self; ({ const Value t156970[] = {dt_67799, s2_67800, v_67801, st6_67804, Value(open11_67810), time_67808}; invoke(t156969, NM(656), SITE(95602), t156970, uint32_t(6)); }); });
} else {
(void)({ const Value t156971 = null; set(self, NM(1254), t156971, SITE(95603)); t156971; });
}
if (((((equal(N8_67803, Value(1.0)) && !truthy(get(st6_67804, NM(442), SITE(95604)))) && !truthy(get(get(T6_67806, NM(1520), SITE(95605)), NM(220), SITE(95606)))) && less(v_67801, Value(3.0), 2)) && less(get(T6_67806, NM(143), SITE(95607)), Value(0.3), 1))) {
{
for (Walk t156972(l_67807); t156972.next();) { Value o_67813 = t156972.now();
if ((less(get(o_67813, NM(370), SITE(95608)), Value(0.0), 0) && !truthy(get(o_67813, NM(757), SITE(95609))))) {
{
double d_67814 = (num(get(o_67813, NM(103), SITE(95610))) - num(s2_67800));
if (((d_67814 > (((-num(({ Value t156973 = get(o_67813, NM(85), SITE(95611)); add(t156973, get(T6_67806, NM(85), SITE(95612))); }))) / 2.0) - 1.0)) && (d_67814 < (40.0 + (num(get(o_67813, NM(296), SITE(95613))) * 3.2))))) {
{
(void)({ const Value t156974 = self; ({ const Value t156975[] = {o_67813, Value((-0.72)), Value(0.5), Value(true)}; invoke(t156974, NM(2222), SITE(95614), t156975, uint32_t(4)); }); });
if ((less(get(o_67813, NM(296), SITE(95615)), Value(6.0), 1) && (d_67814 > 0.0))) {
(void)({ const double t156977 = Jmax(num(({ const Value t156976 = get(o_67813, NM(2153), SITE(95616)); truthy(t156976) ? t156976 : Value(0.0); })), 0.2); set(o_67813, NM(2153), Value(t156977), SITE(95617)); t156977; });
}
}
}
}
}
}
}
}
for (Walk t156978(l_67807); t156978.next();) { Value o_67815 = t156978.now();
if ((((((!truthy(get(o_67815, NM(757), SITE(95618))) && !less(get(o_67815, NM(3009), SITE(95619)), Value(0.0), 1)) && (({ Value t156979 = get(o_67815, NM(3010), SITE(95620)); equal(t156979, ({ 0.0; undefined; })); }) || (less(get(o_67815, NM(3011), SITE(95621)), time_67808, 1) && less(({ const Value t156980 = self; ({ const Value t156981[] = {o_67815}; invoke(t156980, NM(753), SITE(95622), t156981, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_67815, NM(296), SITE(95623)), Value(4.0), 1) || !truthy(get(get(get(T6_67806, NM(4), SITE(95624)), NM(104), SITE(95625)), NM(3012), SITE(95626))))) && less((less(get(o_67815, NM(370), SITE(95631)), Value(0.0), 1) ? get(get(o_67815, NM(779), SITE(95627)), NM(126), SITE(95628)) : get(get(o_67815, NM(779), SITE(95629)), NM(302), SITE(95630))), Value(1.5), 0)) && less(({ const Value t156982 = self; ({ const Value t156983[] = {o_67815}; invoke(t156982, NM(753), SITE(95632), t156983, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t156984 = self; ({ const Value t156985[] = {o_67815, dt_67799, st6_67804, s2_67800, v_67801}; invoke(t156984, NM(3013), SITE(95633), t156985, uint32_t(5)); }); });
}
}
if (((((equal(N8_67803, Value(1.0)) && !truthy(get(st6_67804, NM(442), SITE(95634)))) && !truthy(get(get(T6_67806, NM(1520), SITE(95635)), NM(220), SITE(95636)))) && less(v_67801, Value(3.0), 1)) && (less(get(T6_67806, NM(143), SITE(95637)), Value(0.15), 1) || less(get(T6_67806, NM(809), SITE(95638)), Value(0.3), 1)))) {
(void)({ const Value t156986 = self; ({ const Value t156987[] = {T6_67806, dt_67799, st6_67804, s2_67800, v_67801}; invoke(t156986, NM(3013), SITE(95639), t156987, uint32_t(5)); }); });
}
if (truthy(({ const Value t156989 = ({ const Value t156988 = was_67809; !truthy(t156988) ? t156988 : Value(!truthy(get(self, NM(3006), SITE(95640)))); }); !truthy(t156989) ? t156989 : Value(less(get(was_67809, NM(81), SITE(95641)), Value(0.0), 0)); }))) {
(void)({ const Value t156992 = ((({ const double t156991 = (num(({ const Value t156990 = get(was_67809, NM(12), SITE(95642)); !t156990.none() ? t156990 : Value(0.5); })) - num(dt_67799)); set(was_67809, NM(12), Value(t156991), SITE(95643)); t156991; }) > 0.0) ? was_67809 : null); set(self, NM(3006), t156992, SITE(95644)); t156992; });
}
if (truthy(({ const Value t156997 = get(self, NM(1850), SITE(95645)); !truthy(t156997) ? t156997 : Value((({ const Value t156993 = get(self, NM(1850), SITE(95646)); const Value t156995 = get(t156993, NM(174), SITE(95647)); const double t156996 = (num(t156995) - num(dt_67799)); set(t156993, NM(174), Value(t156996), SITE(95648)); t156996; }) < 0.0)); }))) {
(void)({ const Value t156998 = null; set(self, NM(1850), t156998, SITE(95649)); t156998; });
}
for (Walk t156999(get(self, NM(2251), SITE(95650))); t156999.next();) { const Value t157000 = listOf(t156999.now()); Value o_67816 = element(t157000, 0.0); Value e_67817 = element(t157000, 1.0);
if ((!truthy(({ const Value t157001 = l_67807; ({ const Value t157002[] = {o_67816}; invoke(t157001, NM(443), SITE(95651), t157002, uint32_t(1)); }); })) || ((num(time_67808) - num(get(e_67817, NM(174), SITE(95652)))) > 30.0))) {
(void)({ const Value t157003 = get(self, NM(2251), SITE(95653)); ({ const Value t157004[] = {o_67816}; invoke(t157003, NM(115), SITE(95654), t157004, uint32_t(1)); }); });
}
}
for (Walk t157005(l_67807); t157005.next();) { Value o_67818 = t157005.now();
if (!truthy(get(o_67818, NM(757), SITE(95655)))) {
{
Value z2_67819 = ({ const Value t157006 = get(T6_67806, NM(4), SITE(95656)); ({ const Value t157007[] = {get(o_67818, NM(103), SITE(95657)), get(o_67818, NM(81), SITE(95658)), get(o_67818, NM(370), SITE(95659))}; invoke(t157006, NM(522), SITE(95660), t157007, uint32_t(3)); }); });
(void)({ const Value t157014 = ({ const Value t157008[] = {Value((less(get(o_67818, NM(370), SITE(95665)), Value(0.0), 1) ? ((num(({ const Value t157009 = T6_67806; ({ const Value t157010[] = {get(o_67818, NM(779), SITE(95661))}; invoke(t157009, NM(3014), SITE(95662), t157010, uint32_t(1)); }); })) - num(z2_67819)) + 0.85) : ({ Value t157013 = add(z2_67819, Value(0.85)); (num(t157013) - num(({ const Value t157011 = T6_67806; ({ const Value t157012[] = {get(o_67818, NM(779), SITE(95663))}; invoke(t157011, NM(3015), SITE(95664), t157012, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t157008, uint32_t(3)); }); set(o_67818, NM(1415), t157014, SITE(95666)); t157014; });
}
}
}
Value z_67811 = add(Value(30.0), ({ const Value t157015[] = {q2_67802, get(T6_67806, NM(143), SITE(95667))}; call(G.oursAt_297, undefined, t157015, uint32_t(2)); }));
(void)({ const Value t157026 = (truthy(get(st6_67804, NM(442), SITE(95673))) ? Value((num(({ const Value t157016 = get(st6_67804, NM(1413), SITE(95668)); truthy(t157016) ? t157016 : Value(0.0); })) * 0.9)) : (truthy(({ const bool t157025 = less(v_67801, Value(2.0), 0); t157025 ? Value(t157025) : ({ const Value t157023 = self; ({ const Value t157024[] = {get(T6_67806, NM(4), SITE(95671)), s2_67800, z_67811}; invoke(t157023, NM(1801), SITE(95672), t157024, uint32_t(3)); }); }); })) ? Value(0.0) : ({ const Value t157017[] = {Value((({ double t157022 = (num(({ const Value t157018 = T6_67806; ({ const Value t157019[] = {q2_67802}; invoke(t157018, NM(3014), SITE(95669), t157019, uint32_t(1)); }); })) - num(z_67811)); Jmax(t157022, (num(z_67811) - num(({ const Value t157020 = T6_67806; ({ const Value t157021[] = {q2_67802}; invoke(t157020, NM(3015), SITE(95670), t157021, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t157017, uint32_t(3)); }))); set(self, NM(1415), t157026, SITE(95674)); t157026; });
(void)({ const double t157032 = ((less(get(self, NM(1415), SITE(95677)), Value(0.0), 1) && !truthy(get(st6_67804, NM(442), SITE(95678)))) ? (({ double t157031 = (num(({ const Value t157027 = T6_67806; ({ const Value t157028[] = {q2_67802}; invoke(t157027, NM(3014), SITE(95675), t157028, uint32_t(1)); }); })) - num(z_67811)); Jmax(Jmax(0.0, t157031), (num(z_67811) - num(({ const Value t157029 = T6_67806; ({ const Value t157030[] = {q2_67802}; invoke(t157029, NM(3015), SITE(95676), t157030, uint32_t(1)); }); })))); }) + 0.85) : 0.0); set(self, NM(64), Value(t157032), SITE(95679)); t157032; });
return undefined;
}
// lane 53555
Value w10670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_68314 = c[0]; 
(void)({ const Value t158181 = null; set(self, NM(152), t158181, SITE(96826)); t158181; });
(void)({ const Value t158182 = x_68314; set(self, NM(117), t158182, SITE(96827)); t158182; });
(void)({ const bool t158183 = false; set(self, NM(3030), Value(t158183), SITE(96828)); t158183; });
return undefined;
}
// place 53961
Value w10700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68504 = c[0]; 
return Value(({ double t158667 = ({ Value t158666 = ({ const Value t158664 = get(get(self, NM(807), SITE(97313)), NM(4), SITE(97314)); ({ const Value t158665[] = {get(o_68504, NM(103), SITE(97315)), get(o_68504, NM(81), SITE(97316)), get(o_68504, NM(370), SITE(97317))}; invoke(t158664, NM(522), SITE(97318), t158665, uint32_t(3)); }); }); (num(t158666) - G.OURS_289); }); (t158667 / G.LANE_288); }));
}
// tell 54116
Value w10707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68601 = c[0]; Value how_68602 = c[1]; Value why_68603 = c[2]; Value t158938 = c[3]; if (t158938.undef()) t158938 = Value(0.1); Value wait_68604 = t158938; Value t158939 = c[4]; if (t158939.undef()) t158939 = Value(false); Value beside8_68605 = t158939; 
Value H7_68606 = get(get(self, NM(807), SITE(97567)), NM(1454), SITE(97568));
(void)({ const double t158941 = Jmax(num(({ const Value t158940 = get(o_68601, NM(66), SITE(97569)); truthy(t158940) ? t158940 : Value(0.0); })), 0.9); set(o_68601, NM(66), Value(t158941), SITE(97570)); t158941; });
(void)({ const Value t158942 = get(H7_68606, NM(2177), SITE(97571)); ({ const Value t158943[] = {made(SHAPE(1623), {o_68601, add(wait_68604, Value((0.25 * num(({ const Value t158944 = get(self, NM(807), SITE(97572)); invoke(t158944, NM(1391), SITE(97573), nullptr, uint32_t(0)); }))))), Value(function(w10708, "do", 1, {beside8_68605, H7_68606, how_68602, why_68603, self}, 2))})}; invoke(t158942, NM(2), SITE(97574), t158943, uint32_t(1)); }); });
return undefined;
}
// merge 54886
Value w10761(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68949 = c[0]; 
Value T6_68950 = get(self, NM(807), SITE(98868));
if (truthy(({ const Value t160151 = ({ const Value t160150 = ({ const bool t160149 = ((!(less(get(T6_68950, NM(224), SITE(98869)), Value(0.05), 1) && less(get(self, NM(125), SITE(98870)), Value((-0.15)), 0)) || less(get(o_68949, NM(370), SITE(98871)), Value(0.0), 0)) || ({ Value t160148 = get(o_68949, NM(3010), SITE(98872)); !equal(t160148, ({ 0.0; undefined; })); })); t160149 ? Value(t160149) : get(o_68949, NM(3009), SITE(98873)); }); truthy(t160150) ? t160150 : get(o_68949, NM(753), SITE(98874)); }); truthy(t160151) ? t160151 : get(o_68949, NM(838), SITE(98875)); }))) {
return undefined;
}
double g_68951 = ({ double t160154 = std::fabs(({ Value t160152 = get(T6_68950, NM(103), SITE(98876)); (num(t160152) - num(get(o_68949, NM(103), SITE(98877)))); })); (t160154 - (num(({ Value t160153 = get(T6_68950, NM(85), SITE(98878)); add(t160153, get(o_68949, NM(85), SITE(98879))); })) / 2.0)); });
if (truthy(({ const bool t160157 = (g_68951 > 4.0); t160157 ? Value(t160157) : ({ const Value t160155 = self; ({ const Value t160156[] = {o_68949}; invoke(t160155, NM(159), SITE(98880), t160156, uint32_t(1)); }); }); }))) {
return undefined;
}
double place9_68952 = Jmin(0.62, num(add(({ const Value t160158 = self; ({ const Value t160159[] = {o_68949}; invoke(t160158, NM(1328), SITE(98881), t160159, uint32_t(1)); }); }), Value(0.05))));
for (Walk t160160(get(T6_68950, NM(117), SITE(98882))); t160160.next();) { Value x_68953 = t160160.now();
if (((((less(get(x_68953, NM(370), SITE(98883)), Value(0.0), 0) && !truthy(get(x_68953, NM(757), SITE(98884)))) && ({ Value t160161 = get(x_68953, NM(103), SITE(98885)); less(t160161, Value((num(get(o_68949, NM(103), SITE(98886))) - 8.0)), 1); })) && ({ double t160164 = ({ Value t160162 = get(x_68953, NM(103), SITE(98887)); (num(t160162) - num(get(o_68949, NM(103), SITE(98888)))); }); (t160164 < (30.0 + (num(({ Value t160163 = get(x_68953, NM(296), SITE(98889)); add(t160163, get(o_68949, NM(296), SITE(98890))); })) * 3.5))); })) && !truthy(({ const Value t160165 = self; ({ const Value t160166[] = {o_68949, Value(place9_68952), x_68953}; invoke(t160165, NM(1850), SITE(98891), t160166, uint32_t(3)); }); })))) {
return undefined;
}
}
if ((less(get(get(o_68949, NM(779), SITE(98892)), NM(126), SITE(98893)), Value(1.5), 1) && !truthy(({ const Value t160167 = T6_68950; ({ const Value t160168[] = {o_68949}; invoke(t160167, NM(710), SITE(98894), t160168, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t160169 = place9_68952; set(o_68949, NM(2222), Value(t160169), SITE(98895)); t160169; });
(void)({ const double t160170 = 0.3; set(o_68949, NM(3007), Value(t160170), SITE(98896)); t160170; });
(void)({ const bool t160171 = true; set(o_68949, NM(1233), Value(t160171), SITE(98897)); t160171; });
return undefined;
}
// brow 57522
Value w11034(const Call& c) { Globals& G = *now_; (void)c;     Value t_70248 = c[0]; 
Value u_70249 = ({ const Value t163566[] = {t_70248, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_1943, undefined, t163566, uint32_t(4)); });
return made(SHAPE(1721), {({ const Value t163567[] = {G.D4_1945, listed({Value(0.12), Value(0.24)}), u_70249}; call(G.mid2_1944, undefined, t163567, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// function 58594
Value w11123(const Call& c) { (void)c;   const Value q2_70366 = c.fn->held_()[0]; const Value k_70361 = c.fn->held_()[1];  Value v_70368 = c[0]; Value i_70369 = c[1]; 
return Value(Jround(num(add(v_70368, Value(((num(element(q2_70366, i_70369)) - num(v_70368)) * num(k_70361)))))));
}
// trace3 60468
Value w11145(const Call& c) { (void)c;     Value c2_70488 = c[0]; Value l_70489 = c[1]; Value t163962 = c[2]; if (t163962.undef()) t163962 = Value(0.55); Value k_70490 = t163962; 
Value n3_70491 = lengthOf(l_70489, SITE(102210)); double t_70492 = (num(k_70490) / 3.0);
(void)({ const Value t163963 = c2_70488; ({ const Value t163964[] = {element(element(l_70489, 0.0), 0.0), element(element(l_70489, 0.0), 1.0)}; invoke(t163963, NM(326), SITE(102211), t163964, uint32_t(2)); }); });
{ double i_70493 = 0.0;
for (; less(Value(i_70493), n3_70491, 0); (i_70493 = (i_70493 + 1.0))) {
{
Value p_70494 = element(l_70489, Jmod((num(add(Value(i_70493), n3_70491)) - 1.0), num(n3_70491))); Value a2_70495 = element(l_70489, i_70493); Value b_70496 = element(l_70489, Jmod((i_70493 + 1.0), num(n3_70491))); Value q2_70497 = element(l_70489, Jmod((i_70493 + 2.0), num(n3_70491)));
(void)({ const Value t163966 = c2_70488; ({ const Value t163967[] = {({ Value t163969 = element(a2_70495, 0.0); add(t163969, Value((({ Value t163968 = element(b_70496, 0.0); (num(t163968) - num(element(p_70494, 0.0))); }) * t_70492))); }), ({ Value t163971 = element(a2_70495, 1.0); add(t163971, Value((({ Value t163970 = element(b_70496, 1.0); (num(t163970) - num(element(p_70494, 1.0))); }) * t_70492))); }), Value(({ Value t163973 = element(b_70496, 0.0); (num(t163973) - (({ Value t163972 = element(q2_70497, 0.0); (num(t163972) - num(element(a2_70495, 0.0))); }) * t_70492)); })), Value(({ Value t163975 = element(b_70496, 1.0); (num(t163975) - (({ Value t163974 = element(q2_70497, 1.0); (num(t163974) - num(element(a2_70495, 1.0))); }) * t_70492)); })), element(b_70496, 0.0), element(b_70496, 1.0)}; invoke(t163966, NM(338), SITE(102212), t163967, uint32_t(6)); }); });
}
} }
(void)({ const Value t163976 = c2_70488; invoke(t163976, NM(277), SITE(102213), nullptr, uint32_t(0)); });
return undefined;
}
// passhotel 62372
Value w11237(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70821 = c[0]; Value i_70822 = c[1]; Value B14_70823 = c[2]; Value T6_70824 = c[3]; 
Value P15_70825 = get(T6_70824, NM(892), SITE(102869)); Value wall6_70826 = ({ Value t164920 = listed({listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(232.0), Value(216.0), Value(184.0)}), listed({Value(214.0), Value(208.0), Value(198.0)})}); element(t164920, Jmod(num(get(i_70822, NM(516), SITE(102870))), 3.0)); }); Value foot8_70827 = listed({Value(146.0), Value(142.0), Value(134.0)}); Value shut3_70828 = ({ Value t164921 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t164921, Jmod(double(i32(num(get(i_70822, NM(516), SITE(102871)))) >> (u32(2.0) & 31)), 3.0)); }); Value roof6_70829 = ({ const Value t164922[] = {K2_70821, T6_70824, listed({Value(104.0), Value(104.0), Value(106.0)})}; call(G.top2_2093, undefined, t164922, uint32_t(3)); });
(void)({ const Value t164923 = B14_70823; ({ const Value t164924[] = {Value(2.8), Value(0.0), Value(11.0), Value(3.5), ({ const Value t164925[] = {wall6_70826}; call(P15_70825, undefined, t164925, uint32_t(1)); })}; invoke(t164923, NM(120), SITE(102872), t164924, uint32_t(5)); }); });
(void)({ const Value t164926 = B14_70823; ({ const Value t164927[] = {Value(2.8), Value(0.0), Value(11.0), Value(0.7), ({ const Value t164928[] = {foot8_70827}; call(P15_70825, undefined, t164928, uint32_t(1)); }), Value(false)}; invoke(t164926, NM(120), SITE(102873), t164927, uint32_t(6)); }); });
(void)({ const Value t164929 = B14_70823; ({ const Value t164930[] = {listed({listed({Value(2.6), Value(3.4)}), listed({Value(2.8), Value(5.5)}), listed({Value(12.6), Value(5.5)}), listed({Value(14.4), Value(3.4)})}), roof6_70829}; invoke(t164929, NM(509), SITE(102874), t164930, uint32_t(2)); }); });
{ double e_70831 = 0.0;
for (; (e_70831 < 4.0); (e_70831 = (e_70831 + 1.0))) {
{
double x_70832 = (3.9 + (e_70831 * 2.5));
if ((e_70831 == 3.0)) {
{
(void)({ const Value t164932 = B14_70823; ({ const Value t164933[] = {Value((x_70832 - 0.3)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t164934[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(P15_70825, undefined, t164934, uint32_t(1)); })}; invoke(t164932, NM(120), SITE(102875), t164933, uint32_t(5)); }); });
(void)({ const Value t164935 = B14_70823; ({ const Value t164936[] = {listed({listed({listed({Value((x_70832 + 0.8)), Value(0.0)}), listed({Value((x_70832 + 0.8)), Value(2.6)})})}), Value(0.8)}; invoke(t164935, NM(210), SITE(102876), t164936, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t164937 = B14_70823; ({ const Value t164938[] = {Value(x_70832), Value(1.1), Value(1.1), Value(1.3), ({ const Value t164939[] = {K2_70821, T6_70824, Value((0.2 + (0.2 * e_70831)))}; call(G.lit4_2089, undefined, t164939, uint32_t(3)); })}; invoke(t164937, NM(120), SITE(102877), t164938, uint32_t(5)); }); });
for (Walk t164940(listed({Value((-0.42)), Value(1.1)})); t164940.next();) { Value u_70833 = t164940.now();
(void)({ const Value t164941 = B14_70823; ({ const Value t164942[] = {add(Value(x_70832), u_70833), Value(1.1), Value(0.42), Value(1.3), ({ const Value t164943[] = {shut3_70828}; call(P15_70825, undefined, t164943, uint32_t(1)); }), Value(false)}; invoke(t164941, NM(120), SITE(102878), t164942, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t164944 = B14_70823; ({ const Value t164945[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(8.6), ({ const Value t164946[] = {wall6_70826}; call(P15_70825, undefined, t164946, uint32_t(1)); })}; invoke(t164944, NM(120), SITE(102879), t164945, uint32_t(5)); }); });
(void)({ const Value t164947 = B14_70823; ({ const Value t164948[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(0.8), ({ const Value t164949[] = {foot8_70827}; call(P15_70825, undefined, t164949, uint32_t(1)); }), Value(false)}; invoke(t164947, NM(120), SITE(102880), t164948, uint32_t(6)); }); });
(void)({ const Value t164950 = B14_70823; ({ const Value t164951[] = {listed({listed({Value((-10.1)), Value(8.4)}), listed({Value((-8.4)), Value(11.2)}), listed({Value(1.8), Value(11.2)}), listed({Value(3.5), Value(8.4)})}), roof6_70829}; invoke(t164950, NM(509), SITE(102881), t164951, uint32_t(2)); }); });
(void)({ const Value t164952 = B14_70823; ({ const Value t164953[] = {Value((-1.6)), Value(10.7), Value(0.8), Value(1.5), ({ const Value t164954[] = {listed({Value(140.0), Value(132.0), Value(122.0)})}; call(P15_70825, undefined, t164954, uint32_t(1)); })}; invoke(t164952, NM(120), SITE(102882), t164953, uint32_t(5)); }); });
(void)({ const Value t164955 = T6_70824; ({ const Value t164956[] = {B14_70823}; invoke(t164955, NM(647), SITE(102883), t164956, uint32_t(1)); }); });
{ double f3_70834 = 0.0;
for (; (f3_70834 < 2.0); (f3_70834 = (f3_70834 + 1.0))) {
{ double e_70835 = 0.0;
for (; (e_70835 < 5.0); (e_70835 = (e_70835 + 1.0))) {
{
double x_70836 = ((-8.6) + (e_70835 * 2.35)); double y_70837 = (4.15 + (f3_70834 * 2.35));
(void)({ const Value t164959 = B14_70823; ({ const Value t164960[] = {Value(x_70836), Value(y_70837), Value(1.0), Value(1.35), ({ const Value t164961[] = {K2_70821, T6_70824, add(Value(0.1), ({ const Value t164962[] = {get(i_70822, NM(516), SITE(102884)), Value(e_70835), Value(f3_70834)}; call(G.hash_268, undefined, t164962, uint32_t(3)); }))}; call(G.lit4_2089, undefined, t164961, uint32_t(3)); })}; invoke(t164959, NM(120), SITE(102885), t164960, uint32_t(5)); }); });
(void)({ const Value t164963 = B14_70823; ({ const Value t164964[] = {listed({listed({listed({Value((x_70836 + 0.5)), Value(y_70837)}), listed({Value((x_70836 + 0.5)), Value((y_70837 + 1.35))})})}), Value(0.7)}; invoke(t164963, NM(210), SITE(102886), t164964, uint32_t(2)); }); });
for (Walk t164965(listed({Value((-0.42)), Value(1.0)})); t164965.next();) { Value u_70838 = t164965.now();
(void)({ const Value t164966 = B14_70823; ({ const Value t164967[] = {add(Value(x_70836), u_70838), Value(y_70837), Value(0.42), Value(1.35), ({ const Value t164968[] = {shut3_70828}; call(P15_70825, undefined, t164968, uint32_t(1)); }), Value(false)}; invoke(t164966, NM(120), SITE(102887), t164967, uint32_t(6)); }); });
}
}
} }
} }
Value who3_70830 = ({ const Value t164969[] = {get(K2_70821, NM(515), SITE(102888)), get(i_70822, NM(103), SITE(102889))}; call(G.peopleAt_1189, undefined, t164969, uint32_t(2)); });
(void)({ const Value t164970[] = {K2_70821, B14_70823, T6_70824, ({ Value t164971 = listed({TX(11898), TX(11899), ((equal(who3_70830, TX(1161)) || equal(who3_70830, TX(1179))) ? TX(11900) : TX(11901))}); element(t164971, Jmod(double(i32(num(get(i_70822, NM(516), SITE(102890)))) >> (u32(4.0) & 31)), 3.0)); }), Value((-3.3)), Value(3.18), Value(0.7), listed({Value(98.0), Value(62.0), Value(48.0)})}; call(G.say2_2090, undefined, t164970, uint32_t(8)); });
if (!truthy(get(T6_70824, NM(656), SITE(102891)))) {
{
double w_70839 = (-Jsign(num(({ const Value t164975 = ({ Value t164973; t164973 = ({ const Value t164974 = get(K2_70821, NM(504), SITE(102892)); if (t164974.none()) goto L164972; get(t164974, NM(505), SITE(102893)); }); L164972: t164973; }); truthy(t164975) ? t164975 : Value(1.0); })))); double t_70840 = (num(get(K2_70821, NM(507), SITE(102894))) * 3.0);
Value red_70841 = listed({Value(206.0), Value(60.0), Value(50.0)}); Value WH_70842 = listed({Value(240.0), Value(238.0), Value(230.0)}); bool swiss_70843 = (equal(who3_70830, TX(1161)) || equal(who3_70830, TX(1179))); bool south_70844 = (equal(who3_70830, TX(1119)) || equal(who3_70830, TX(625)));
(void)({ const Value t164976 = listed({listed({Value((-11.4)), (south_70844 ? listed({WH_70842, red_70841}) : listed({red_70841, WH_70842, red_70841}))}), listed({Value((-15.0)), (south_70844 ? null : listed({red_70841, WH_70842, red_70841}))})}); ({ const Value t164977[] = {Value(function(w11238, "", 2, {B14_70823, Value(t_70840), Value(w_70839), P15_70825, Value(swiss_70843), red_70841, WH_70842}, 2))}; invoke(t164976, NM(21), SITE(102895), t164977, uint32_t(1)); }); });
(void)({ const Value t164978 = B14_70823; ({ const Value t164979[] = {Value(14.6), Value(0.0), Value(2.6), Value(1.1), null}; invoke(t164978, NM(120), SITE(102896), t164979, uint32_t(5)); }); });
{ double e_70862 = 0.0;
for (; (e_70862 < 4.0); (e_70862 = (e_70862 + 1.0))) {
{ double g_70863 = 0.0;
for (; ({ double t164982 = g_70863; (t164982 < (9.0 - e_70862)); }); (g_70863 = (g_70863 + 1.0))) {
(void)({ const Value t164983 = B14_70823; ({ const Value t164984[] = {Value(({ double t164985 = (14.8 + (g_70863 * 0.28)); (t164985 + (e_70862 * 0.14)); })), Value((0.16 + (e_70862 * 0.26))), Value(0.14), ({ const Value t164986[] = {(truthy(double(i32(e_70862) & i32(1.0))) ? listed({Value(168.0), Value(128.0), Value(88.0)}) : listed({Value(150.0), Value(112.0), Value(76.0)}))}; call(P15_70825, undefined, t164986, uint32_t(1)); })}; invoke(t164983, NM(349), SITE(102897), t164984, uint32_t(4)); }); });
} }
} }
if (less(get(K2_70821, NM(559), SITE(102898)), Value(0.4), 0)) {
(void)({ const Value t164987[] = {B14_70823, T6_70824, Value((-19.6)), Value(5.0)}; call(G.bikeRow_2094, undefined, t164987, uint32_t(4)); });
}
}
}
return undefined;
}
// part3 62405
Value f11240(double a2_70851, double b_70852, double y02_70853, double y12_70854, Value c2_70855, Value B14_70823, Value x_70845, double w_70839, Value P15_70825, double t_70840, Value n3_70847) { 
return ({ const Value t164995 = B14_70823; ({ const Value t164996[] = {listed({listed({add(x_70845, Value((w_70839 * a2_70851))), Value((y02_70853 + f11239(a2_70851, t_70840, n3_70847)))}), listed({add(x_70845, Value((w_70839 * b_70852))), Value((y02_70853 + f11239(b_70852, t_70840, n3_70847)))}), listed({add(x_70845, Value((w_70839 * b_70852))), Value((y12_70854 + f11239(b_70852, t_70840, n3_70847)))}), listed({add(x_70845, Value((w_70839 * a2_70851))), Value((y12_70854 + f11239(a2_70851, t_70840, n3_70847)))})}), ({ const Value t164997[] = {c2_70855}; call(P15_70825, undefined, t164997, uint32_t(1)); }), Value(false)}; invoke(t164995, NM(509), SITE(102903), t164996, uint32_t(3)); }); });
}
// palm 62744
Value w11263(const Call& c) { (void)c;     Value B14_71008 = c[0]; Value T6_71009 = c[1]; Value x_71010 = c[2]; Value h4_71011 = c[3]; Value t_71012 = c[4]; 
(void)({ const Value t165510 = B14_71008; ({ const Value t165511[] = {listed({listed({Value((num(x_71010) - 0.17)), Value(0.0)}), listed({Value((num(x_71010) - 0.02)), Value((num(h4_71011) * 0.5))}), listed({add(x_71010, Value(0.2)), h4_71011}), listed({add(x_71010, Value(0.36)), h4_71011}), listed({add(x_71010, Value(0.16)), Value((num(h4_71011) * 0.5))}), listed({add(x_71010, Value(0.15)), Value(0.0)})}), ({ const Value t165512 = T6_71009; ({ const Value t165513[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t165512, NM(892), SITE(103125), t165513, uint32_t(1)); }); })}; invoke(t165510, NM(509), SITE(103126), t165511, uint32_t(2)); }); });
{ double e_71013 = 0.0;
for (; (e_71013 < 11.0); (e_71013 = (e_71013 + 1.0))) {
{
double s2_71014 = (truthy(double(i32(e_71013) & i32(1.0))) ? (-1.0) : 1.0); double f3_71015 = (std::floor((e_71013 / 2.0)) / 5.0); double l_71016 = (2.7 - (0.9 * std::fabs((f3_71015 - 0.4)))); double up6_71017 = (1.7 - (2.3 * f3_71015)); double d_71018 = ((1.15 + (0.5 * f3_71015)) + (0.05 * std::sin(({ double t165515 = (num(t_71012) * 1.3); (t165515 + e_71013); })))); Value p_71020 = Value(array());
{ double g_71023 = 0.0;
for (; (g_71023 < 6.0); (g_71023 = (g_71023 + 1.0))) {
(void)({ const Value t165517 = p_71020; ({ const Value t165518[] = {f11264((g_71023 / 5.0), 0.0, x_71010, s2_71014, l_71016, f3_71015, h4_71011, up6_71017, d_71018)}; invoke(t165517, NM(2), SITE(103127), t165518, uint32_t(1)); }); });
} }
{ double g_71024 = 4.0;
for (; (g_71024 > 0.0); (g_71024 = (g_71024 - 1.0))) {
(void)({ const Value t165520 = p_71020; ({ const Value t165521[] = {({ double t165522 = (g_71024 / 5.0); f11264(t165522, ((0.42 * std::sin(((g_71024 / 5.0) * M_PI))) + 0.08), x_71010, s2_71014, l_71016, f3_71015, h4_71011, up6_71017, d_71018); })}; invoke(t165520, NM(2), SITE(103128), t165521, uint32_t(1)); }); });
} }
(void)({ const Value t165523 = B14_71008; ({ const Value t165524[] = {p_71020, ({ const Value t165525 = T6_71009; ({ const Value t165526[] = {(truthy(Jmod(e_71013, 3.0)) ? listed({Value(96.0), Value(128.0), Value(72.0)}) : listed({Value(118.0), Value(146.0), Value(82.0)}))}; invoke(t165525, NM(892), SITE(103129), t165526, uint32_t(1)); }); }), Value(false)}; invoke(t165523, NM(509), SITE(103130), t165524, uint32_t(3)); }); });
}
} }
(void)({ const Value t165527 = B14_71008; ({ const Value t165528[] = {add(x_71010, Value(0.28)), Value((num(h4_71011) - 0.1)), Value(0.2), ({ const Value t165529 = T6_71009; ({ const Value t165530[] = {listed({Value(134.0), Value(106.0), Value(70.0)})}; invoke(t165529, NM(892), SITE(103131), t165530, uint32_t(1)); }); })}; invoke(t165527, NM(349), SITE(103132), t165528, uint32_t(4)); }); });
return undefined;
}
// function 62789
Value w11268(const Call& c) { (void)c;   const Value s2_71027 = c.fn->held_()[0];  Value i_71028 = c[0]; 
return ({ const Value t165534[] = {({ const Value t165535 = s2_71027; ({ const Value t165536[] = {i_71028, add(i_71028, Value(2.0))}; invoke(t165535, NM(74), SITE(103138), t165536, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(103137)), undefined, t165534, uint32_t(2)); });
}
// function 64139
Value w11379(const Call& c) { (void)c;     Value a2_71450 = c[0]; 
return ({ const Value t167188 = a2_71450; ({ const Value t167189[] = {Value(1.0)}; invoke(t167188, NM(143), SITE(104577), t167189, uint32_t(1)); }); });
}
// also 70204
Value w11556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_72009 = c[0]; 
Value q2_72010 = made(SHAPE(1789), {gen_72009, Value(false)});
(void)({ const Value t170080 = get(self, NM(1623), SITE(106725)); ({ const Value t170081[] = {q2_72010}; invoke(t170080, NM(2), SITE(106726), t170081, uint32_t(1)); }); });
if (truthy(get(({ const Value t170082 = get(q2_72010, NM(1157), SITE(106727)); invoke(t170082, NM(113), SITE(106728), nullptr, uint32_t(0)); }), NM(862), SITE(106729)))) {
(void)({ const bool t170083 = true; set(q2_72010, NM(862), Value(t170083), SITE(106730)); t170083; });
}
return q2_72010;
}
// function 70380
Value w11584(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(1145), SITE(106959))) ? Value(array()) : ({ const Value t170353 = ({ const Value t170351 = ({ const Value t170350 = self; invoke(t170350, NM(292), SITE(106956), nullptr, uint32_t(0)); }); ({ const Value t170352[] = {Value(function(w11585, "", 1, {}, 2))}; invoke(t170351, NM(70), SITE(106957), t170352, uint32_t(1)); }); }); ({ const Value t170354[] = {Value(function(w11586, "", 1, {self}, 2))}; invoke(t170353, NM(16), SITE(106958), t170354, uint32_t(1)); }); }));
}
// arc 73413
Value w11911(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73482 = c[0]; Value seed2_73483 = c[1]; Value ph_73484 = c[2]; 
Value r4_73485 = ({ const Value t173342[] = {seed2_73483, Value(19.0)}; call(G.dice3_2294, undefined, t173342, uint32_t(2)); }); Value s2_73486 = ({ const Value t173343[] = {seed2_73483, Value(6.0)}; call(G.hash_268, undefined, t173343, uint32_t(2)); }); double mid6_73487 = (num(W9_73482) * num(({ const Value t173344[] = {Value(0.35), Value(0.65)}; call(r4_73485, undefined, t173344, uint32_t(2)); }))); Value bow4_73488 = ({ const Value t173345[] = {Value(0.24), Value(0.36)}; call(r4_73485, undefined, t173345, uint32_t(2)); }); Value tilt2_73489 = ({ const Value t173346[] = {Value((-0.1)), Value(0.1)}; call(r4_73485, undefined, t173346, uint32_t(2)); }); Value steps3_73490 = ({ const Value t173347[] = {Value(2.2), Value(3.4)}; call(r4_73485, undefined, t173347, uint32_t(2)); });
return Value(function(w11912, "", 2, {Value(mid6_73487), W9_73482, s2_73486, ph_73484, bow4_73488, tilt2_73489, steps3_73490}, 2));
}
// dress 76573
Value w12106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74635 = c[0]; Value X_74636 = c[1]; Value K2_74637 = c[2]; 
Value q2_74638 = ({ const Value t176564 = get(self, NM(779), SITE(111524)); truthy(t176564) ? t176564 : ({ const Value t176562 = self; ({ const Value t176563[] = {get(K2_74637, NM(504), SITE(111525))}; invoke(t176562, NM(754), SITE(111526), t176563, uint32_t(1)); }); }); }); Value id_74639 = ({ const Value t176565 = get(o_74635, NM(80), SITE(111527)); !t176565.none() ? t176565 : Value(Jround((num(X_74636) / 25.0))); }); Value r4_74640 = Value(function(w12107, "r4", 1, {id_74639, self}, 2)); Value n3_74641 = id_74639;
Value g_74642 = ({ const Value t176566 = get(self, NM(2226), SITE(111528)); ({ const Value t176567[] = {n3_74641}; invoke(t176566, NM(75), SITE(111529), t176567, uint32_t(1)); }); });
if (({ Value t176568 = g_74642; equal(t176568, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(2226), SITE(111530)), NM(111), SITE(111531)), Value(90.0), 1)) {
(void)({ const Value t176569 = get(self, NM(2226), SITE(111532)); ({ const Value t176570[] = {get(({ const Value t176572 = ({ const Value t176571 = get(self, NM(2226), SITE(111533)); invoke(t176571, NM(112), SITE(111534), nullptr, uint32_t(0)); }); invoke(t176572, NM(113), SITE(111535), nullptr, uint32_t(0)); }), NM(114), SITE(111536))}; invoke(t176569, NM(115), SITE(111537), t176570, uint32_t(1)); }); });
}
(void)(g_74642 = Value(((equal(get(o_74635, NM(361), SITE(111538)), TX(1324)) && less(({ Value t176573 = get(q2_74638, NM(542), SITE(111539)); add(t176573, get(q2_74638, NM(486), SITE(111540))); }), Value(0.1), 1)) || ({ Value t176578 = ({ const Value t176574[] = {Value(1.0)}; call(r4_74640, undefined, t176574, uint32_t(1)); }); less(t176578, Value((0.9 * ({ Value t176577 = ({ const Value t176575[] = {get(q2_74638, NM(268), SITE(111541)), Value(0.3), Value(0.75)}; call(G.ease_267, undefined, t176575, uint32_t(3)); }); Jmax(num(t176577), (0.7 * num(({ const Value t176576[] = {get(q2_74638, NM(542), SITE(111542)), Value(0.35), Value(0.9)}; call(G.ease_267, undefined, t176576, uint32_t(3)); })))); }))), 0); }))));
(void)(g_74642 = made(SHAPE(1863), {g_74642, get(q2_74638, NM(586), SITE(111543))}));
(void)({ const Value t176579 = get(self, NM(2226), SITE(111544)); ({ const Value t176580[] = {n3_74641, g_74642}; invoke(t176579, NM(76), SITE(111545), t176580, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t176582 = ({ const Value t176581 = get(g_74642, NM(690), SITE(111546)); !truthy(t176581) ? t176581 : Value(!truthy(get(o_74635, NM(563), SITE(111547)))); }); !truthy(t176582) ? t176582 : Value(!truthy(get(o_74635, NM(1139), SITE(111548)))); }))) {
return null;
}
Value p_74643 = ({ Obj* t176583 = object(1); copyInto(t176583, o_74635); Value{t176583}; });
if (truthy(({ const Value t176584 = get(g_74642, NM(586), SITE(111549)); !truthy(t176584) ? t176584 : Value(!truthy(get(p_74643, NM(297), SITE(111550)))); }))) {
{
(void)({ const double t176585 = 3.0; set(p_74643, NM(297), Value(t176585), SITE(111551)); t176585; });
(void)({ const Value t176588 = ({ Value t176587 = listed({TX(650), TX(11747), TX(12063), TX(12064)}); element(t176587, double(i32((num(({ const Value t176586[] = {Value(2.0)}; call(r4_74640, undefined, t176586, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_74643, NM(597), t176588, SITE(111552)); t176588; });
}
}
if (truthy(({ const Value t176590 = ({ const Value t176589 = get(o_74635, NM(563), SITE(111553)); truthy(t176589) ? t176589 : Value(equal(get(o_74635, NM(361), SITE(111554)), TX(490))); }); truthy(t176590) ? t176590 : Value(equal(get(o_74635, NM(361), SITE(111555)), TX(1080))); }))) {
return p_74643;
}
if (truthy(({ const Value t176597 = ({ const bool t176595 = less(({ Value t176591 = get(q2_74638, NM(542), SITE(111556)); add(t176591, get(q2_74638, NM(486), SITE(111557))); }), Value(0.06), 1); !t176595 ? Value(t176595) : ({ const Value t176594 = ({ const Value t176592 = get(o_74635, NM(1139), SITE(111558)); truthy(t176592) ? t176592 : Value(equal(get(o_74635, NM(361), SITE(111559)), TX(1324))); }); truthy(t176594) ? t176594 : Value(less(({ const Value t176593[] = {Value(3.0)}; call(r4_74640, undefined, t176593, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t176597) ? t176597 : Value(!truthy(({ const Value t176596 = get(o_74635, NM(84), SITE(111560)); !truthy(t176596) ? t176596 : Value(!equal(get(o_74635, NM(84), SITE(111561)), TX(1078))); }))); }))) {
{
(void)({ const double t176598 = (less(get(q2_74638, NM(268), SITE(111562)), Value(0.27), 1) ? 2.0 : 1.0); set(p_74643, NM(791), Value(t176598), SITE(111563)); t176598; });
(void)({ const Value t176601 = ({ const Value t176599[] = {({ Value t176600 = get(q2_74638, NM(542), SITE(111564)); add(t176600, get(q2_74638, NM(486), SITE(111565))); }), Value(0.06), Value(0.16)}; call(G.ease_267, undefined, t176599, uint32_t(3)); }); set(p_74643, NM(137), t176601, SITE(111566)); t176601; });
(void)({ const Value t176604 = ({ Value t176603 = listed({TX(12065), TX(12066), TX(12067), TX(12068), TX(12069)}); element(t176603, double(i32((num(({ const Value t176602[] = {Value(4.0)}; call(r4_74640, undefined, t176602, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_74643, NM(591), t176604, SITE(111567)); t176604; });
}
}
(void)({ const Value t176605 = get(q2_74638, NM(268), SITE(111568)); set(p_74643, NM(505), t176605, SITE(111569)); t176605; });
return p_74643;
}
// function 77114
Value w12157(const Call& c) { (void)c;     Value v_74975 = c[0]; 
return Value((num(v_74975) / 100.0));
}
// function 77416
Value w12178(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_75245 = c.fn->held_()[0]; const Value world_75246 = c.fn->held_()[1]; const Value o_75257 = c.fn->held_()[2]; const Value z_75258 = c.fn->held_()[3]; const Value time_75249 = c.fn->held_()[4]; const Value c2_75239 = c.fn->held_()[5]; const Value x_75260 = c.fn->held_()[6]; const double m3_75259 = num(c.fn->held_()[7]); const double big4_75261 = num(c.fn->held_()[8]); const Value cloud3_75255 = c.fn->held_()[9]; const double a2_75262 = num(c.fn->held_()[10]);   
Value y_75263 = ({ const Value t177889[] = {({ const Value t177890 = world_75246; ({ const Value t177891[] = {get(o_75257, NM(103), SITE(112724))}; invoke(t177890, NM(42), SITE(112725), t177891, uint32_t(1)); }); }), z_75258}; call(PY_75245, undefined, t177889, uint32_t(2)); });
{ double j_75264 = 0.0;
for (; (j_75264 < 4.0); (j_75264 = (j_75264 + 1.0))) {
{
Value go4_75265 = ({ double t177896 = ({ double t177894 = (num(time_75249) * 2.0); (t177894 * (0.8 + (0.4 * num(({ const Value t177893[] = {Value(j_75264), Value(91.0)}; call(G.hash_268, undefined, t177893, uint32_t(2)); }))))); }); add(Value(t177896), ({ const Value t177895[] = {Value(j_75264), Value(92.0)}; call(G.hash_268, undefined, t177895, uint32_t(2)); })); }); Value u_75266 = ({ const Value t177897[] = {go4_75265}; call(G.frac2_2411, undefined, t177897, uint32_t(1)); }); Value w_75267 = ({ const Value t177898[] = {Value(j_75264), Value(93.0), Value(std::floor(num(go4_75265)))}; call(G.hash_268, undefined, t177898, uint32_t(3)); });
(void)({ double t177902 = (num(x_75260) - (({ Value t177899 = get(o_75257, NM(370), SITE(112726)); (num(t177899) * (0.6 + ((num(u_75266) * num(get(o_75257, NM(296), SITE(112727)))) * 0.16))); }) * m3_75259)); double t177903 = (num(y_75263) - ((({ double t177900 = (0.15 + (0.2 * num(w_75267))); (t177900 + ((0.4 + (0.6 * num(w_75267))) * num(u_75266))); }) * m3_75259) * big4_75261)); double t177904 = ((({ double t177901 = (0.55 + (0.5 * num(w_75267))); (t177901 + (num(add(Value(1.2), w_75267)) * num(u_75266))); }) * m3_75259) * big4_75261); double t177905 = (((0.5 + (0.8 * num(u_75266))) * m3_75259) * big4_75261); f2046(c2_75239, Value(t177902), Value(t177903), Value(t177904), Value(t177905), cloud3_75255, Value(((0.42 * (1.0 - num(u_75266))) * a2_75262))); });
}
} }
return undefined;
}
// pan2 78665
Value w12300(const Call& c) { (void)c;     Value p_76104 = c[0]; Value t179635 = c[1]; if (t179635.undef()) t179635 = Value(object()); Value s2_76105 = t179635; 
(void)({ const Value t179636 = p_76104; ({ const Value t179637[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t179636, NM(239), SITE(113910), t179637, uint32_t(3)); }); });
(void)({ const Value t179638 = p_76104; ({ const Value t179639[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1836)}; invoke(t179638, NM(124), SITE(113911), t179639, uint32_t(2)); }); });
if (truthy(get(s2_76105, NM(2431), SITE(113912)))) {
(void)({ const Value t179640 = p_76104; ({ const Value t179641[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(12232), Value(0.0)}; invoke(t179640, NM(472), SITE(113913), t179641, uint32_t(6)); }); });
}
return undefined;
}
// fill 81347
Value w12489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_76923 = c[0]; Value x_76924 = c[1]; Value y_76925 = c[2]; Value turn8_76926 = c[3]; Value paint4_76927 = c[4]; 
const Value t181217 = e_76923; needObject(t181217); Value X_76928 = get(t181217, NM(481), SITE(114889)); Value d_76929 = get(self, NM(473), SITE(114890));
(void)({ const Value t181218 = self; const Value t181220 = get(t181218, NM(12), SITE(114891)); const double t181221 = (num(t181220) - (({ Value t181222 = get(e_76923, NM(1013), SITE(114892)); (num(t181222) * num(get(e_76923, NM(552), SITE(114893)))); }) + 40000.0)); set(t181218, NM(12), Value(t181221), SITE(114894)); t181221; });
({ const Value t181223 = self; const Value t181225 = get(t181223, NM(93), SITE(114895)); const double t181226 = (num(t181225) + 1.0); set(t181223, NM(93), Value(t181226), SITE(114896)); t181226; });
(void)({ const Value t181227 = get(self, NM(2715), SITE(114897)); set(e_76923, NM(2715), t181227, SITE(114898)); t181227; });
(void)({ const Value t181228 = get(self, NM(126), SITE(114899)); set(e_76923, NM(81), t181228, SITE(114900)); t181228; });
(void)({ const Value t181229 = X_76928; invoke(t181229, NM(35), SITE(114901), nullptr, uint32_t(0)); });
(void)({ const Value t181230 = X_76928; ({ const Value t181231[] = {d_76929, Value(0.0), Value(0.0), d_76929, Value(({ Value t181232 = get(e_76923, NM(1860), SITE(114902)); (num(t181232) - (num(x_76924) * num(d_76929))); })), Value(({ Value t181233 = get(e_76923, NM(1862), SITE(114903)); (num(t181233) - (num(y_76925) * num(d_76929))); }))}; invoke(t181230, NM(118), SITE(114904), t181231, uint32_t(6)); }); });
(void)({ const Value t181234 = TX(225); set(X_76928, NM(303), t181234, SITE(114905)); t181234; });
(void)({ const Value t181235 = TX(241); set(X_76928, NM(325), t181235, SITE(114906)); t181235; });
{ Finally fin_181236([&] {
(void)({ const Value t181237 = X_76928; invoke(t181237, NM(40), SITE(114907), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t181238 = f464(X_76928, Value(function(w12490, "", 0, {turn8_76926, X_76928, paint4_76927}, 2))); set(e_76923, NM(737), t181238, SITE(114908)); t181238; });
return Value(!truthy(get(e_76923, NM(737), SITE(114909))));
}
}
}
// function 88521
Value w12717(const Call& c) { (void)c;     Value R6_78357 = c[0]; 
return Value((truthy(get(R6_78357, NM(3189), SITE(116990))) ? 1.0 : 0.0));
}
// up6 88570
Value f12725(double i_78401, Value Y_78333, Value D11_78384, Box* e_78396, double R6_78386) { 
return ({ Value t184730 = element(Y_78333, i_78401); add(t184730, Value((({ Value t184729 = element(D11_78384, i_78401); (num(t184729) * num(e_78396->v)); }) / R6_78386))); });
}
// q2 90901
Value f12930(double a2_79325, double b_79326, double big4_79323) { 
return listed({Value((a2_79325 * big4_79323)), Value((b_79326 * big4_79323))});
}
// function 91170
Value w12954(const Call& c) { (void)c;   const Value K2_79461 = c.fn->held_()[0]; const Value i_79462 = c.fn->held_()[1];  Value X_79470 = c[0]; 
return ({ const Value t187421 = get(K2_79461, NM(104), SITE(118613)); ({ const Value t187422[] = {X_79470, Value((num(get(i_79462, NM(522), SITE(118614))) - 2.0))}; invoke(t187421, NM(81), SITE(118615), t187422, uint32_t(2)); }); });
}
// r4 92503
Value f13090(Value n3_80137, Value sd_80124, Value key7_80121, Box* i_80129) { Globals& G = *now_; 
return ({ const Value t188886[] = {sd_80124, add(key7_80121, n3_80137), i_80129->v}; call(G.hash_268, undefined, t188886, uint32_t(3)); });
}
Value w13090(const Call& c) { (void)c; const Value sd_80124 = c.fn->held_()[0]; const Value key7_80121 = c.fn->held_()[1]; Box* i_80129 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f13090(c[0], sd_80124, key7_80121, i_80129)); }
// species 92779
Value w13112(const Call& c) { (void)c;     Value r4_80177 = c[0]; 
return (less(r4_80177, Value(0.74), 0) ? listed({TX(12809), Value(3.6), Value(9.5)}) : (less(r4_80177, Value(0.86), 0) ? listed({TX(12632), Value(1.0), Value(2.2)}) : (less(r4_80177, Value(0.94), 0) ? listed({TX(12633), Value(0.8), Value(1.7)}) : listed({TX(2569), Value(2.0), Value(4.0)}))));
}
// cranes 96327
Value w13436(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81961 = c[0]; Value q2_81962 = c[1]; Value T6_81963 = c[2]; 
Value doy_81964 = ({ const Value t193420[] = {K2_81961}; call(G.doyOf_1039, undefined, t193420, uint32_t(1)); }); double n3_81965 = ((less(doy_81964, Value(260.0), 1) || less(doy_81964, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_81966 = 0.0;
for (; (e_81966 < n3_81965); (e_81966 = (e_81966 + 1.0))) {
{
Value X_81967 = ({ Value t193425 = ({ Value t193422 = get(q2_81962, NM(103), SITE(122326)); add(t193422, Value(((e_81966 - (n3_81965 / 2.0)) * 3.0))); }); add(t193425, Value((2.0 * num(({ const Value t193423 = T6_81963; ({ const Value t193424[] = {Value(e_81966)}; invoke(t193423, NM(61), SITE(122327), t193424, uint32_t(1)); }); }))))); }); const Value t193428 = listOf(({ const Value t193426 = T6_81963; ({ const Value t193427[] = {X_81967}; invoke(t193426, NM(81), SITE(122328), t193427, uint32_t(1)); }); })); Value x_81968 = element(t193428, 0.0); Value y_81969 = element(t193428, 1.0); Value P15_81970 = ({ Value t193432 = ({ Obj* t193429 = object(3); copyInto(t193429, T6_81963); t193429->put(NM(7), x_81968); t193429->put(NM(8), y_81969); Value{t193429}; }); f419(K2_81961, t193432, made(SHAPE(273), {Value((less(({ const Value t193430 = T6_81963; ({ const Value t193431[] = {Value((e_81966 + 20.0))}; invoke(t193430, NM(61), SITE(122329), t193431, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_81971 = ((std::sin(({ double t193433 = (num(get(K2_81961, NM(507), SITE(122330))) * 0.3); (t193433 + (e_81966 * 2.2)); })) > 0.2) && !(e_81966 == 1.0));
(void)({ const Value t193434 = P15_81970; ({ const Value t193435[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t193434, NM(210), SITE(122331), t193435, uint32_t(3)); }); });
(void)({ const Value t193436 = P15_81970; ({ const Value t193437[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t193436, NM(490), SITE(122332), t193437, uint32_t(5)); }); });
(void)({ const Value t193438 = P15_81970; ({ const Value t193439[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t193438, NM(487), SITE(122333), t193439, uint32_t(2)); }); });
if (eat_81971) {
{
(void)({ const Value t193440 = P15_81970; ({ const Value t193441[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t193440, NM(210), SITE(122334), t193441, uint32_t(3)); }); });
(void)({ const Value t193442 = P15_81970; ({ const Value t193443[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t193442, NM(349), SITE(122335), t193443, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t193444 = P15_81970; ({ const Value t193445[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t193444, NM(210), SITE(122336), t193445, uint32_t(3)); }); });
(void)({ const Value t193446 = P15_81970; ({ const Value t193447[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t193446, NM(349), SITE(122337), t193447, uint32_t(5)); }); });
(void)({ const Value t193448 = P15_81970; ({ const Value t193449[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t193448, NM(210), SITE(122338), t193449, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// rapids 97067
Value w13506(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82434 = c[0]; Value i_82435 = c[1]; Value T6_82436 = c[2]; 
Value c2_82437 = get(K2_82434, NM(186), SITE(123129)); Value R6_82438 = ({ const Value t194760 = get(({ Value t194758 = get(K2_82434, NM(619), SITE(123130)); element(t194758, get(K2_82434, NM(620), SITE(123131))); }), NM(676), SITE(123132)); truthy(t194760) ? t194760 : get(({ Value t194759 = get(K2_82434, NM(619), SITE(123133)); element(t194759, get(K2_82434, NM(622), SITE(123134))); }), NM(676), SITE(123135)); });
if (!truthy(R6_82438)) {
return undefined;
}
Value day_2_82439 = get(get(K2_82434, NM(207), SITE(123136)), NM(502), SITE(123137)); Value foam_82440 = ({ const Value t194761 = K2_82434; ({ const Value t194762[] = {get(get(K2_82434, NM(207), SITE(123138)), NM(104), SITE(123139)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_82439))))}; invoke(t194761, NM(480), SITE(123140), t194762, uint32_t(3)); }); });
for (Walk t194763(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t194763.next();) { const Value t194764 = listOf(t194763.now()); Value z_82441 = element(t194764, 0.0); Value n3_82442 = element(t194764, 1.0); Value w_82443 = element(t194764, 2.0);
{
double m3_82444 = ({ Value t194765 = get(K2_82434, NM(116), SITE(123141)); (num(t194765) / num(add(z_82441, get(K2_82434, NM(517), SITE(123142))))); }); Value y_82445 = ({ const Value t194766 = K2_82434; ({ const Value t194767[] = {get(R6_82438, NM(677), SITE(123143)), z_82441}; invoke(t194766, NM(524), SITE(123144), t194767, uint32_t(2)); }); });
(void)({ const Value t194768 = c2_82437; invoke(t194768, NM(119), SITE(123145), nullptr, uint32_t(0)); });
{ Box* e_82446 = box(Value(0.0));
for (bool t194769 = false;; t194769 = true) { if (t194769) { e_82446 = box(e_82446->v); (e_82446->v = Value((num(e_82446->v) + 1.0)));
 } if (!less(e_82446->v, n3_82442, 0)) break;
{
double a2_82448 = ((num(f13507(1.0, i_82435, e_82446, z_82441)) - 0.5) * 92.0); double b_82449 = Jmax(0.0, (1.0 - (std::fabs(a2_82448) / 50.0))); double u_82450 = (0.6 + (0.4 * std::sin(({ double t194771 = ({ Value t194770 = get(K2_82434, NM(507), SITE(123146)); (num(t194770) * num(add(Value(2.2), f13507(2.0, i_82435, e_82446, z_82441)))); }); (t194771 + (num(f13507(3.0, i_82435, e_82446, z_82441)) * 9.0)); })))); double H7_82451 = ((((0.5 + (1.1 * num(f13507(4.0, i_82435, e_82446, z_82441)))) * num(w_82443)) * u_82450) * b_82449); double W9_82452 = ((2.0 + (4.0 * num(f13507(5.0, i_82435, e_82446, z_82441)))) * b_82449); Value x_82453 = ({ const Value t194772 = K2_82434; ({ const Value t194773[] = {add(get(i_82435, NM(103), SITE(123147)), Value(a2_82448)), z_82441}; invoke(t194772, NM(523), SITE(123148), t194773, uint32_t(2)); }); });
(void)({ const Value t194774 = c2_82437; ({ const Value t194775[] = {Value((num(x_82453) - (W9_82452 * m3_82444))), add(y_82445, Value(0.8))}; invoke(t194774, NM(326), SITE(123149), t194775, uint32_t(2)); }); });
(void)({ const Value t194776 = c2_82437; ({ const Value t194777[] = {Value((num(x_82453) - ((W9_82452 * 0.3) * m3_82444))), Value((num(y_82445) - ((H7_82451 * m3_82444) * 0.5))), x_82453, Value((num(y_82445) - (H7_82451 * m3_82444)))}; invoke(t194776, NM(327), SITE(123150), t194777, uint32_t(4)); }); });
(void)({ const Value t194778 = c2_82437; ({ const Value t194779[] = {add(x_82453, Value(((W9_82452 * 0.24) * m3_82444))), Value((num(y_82445) - ((H7_82451 * m3_82444) * 0.4))), add(x_82453, Value((W9_82452 * m3_82444))), add(y_82445, Value(0.8))}; invoke(t194778, NM(327), SITE(123151), t194779, uint32_t(4)); }); });
}
} }
(void)({ const Value t194782 = ({ const Value t194780 = K2_82434; ({ const Value t194781[] = {foam_82440, Value(0.8)}; invoke(t194780, NM(479), SITE(123152), t194781, uint32_t(2)); }); }); set(c2_82437, NM(27), t194782, SITE(123153)); t194782; });
(void)({ const Value t194783 = c2_82437; invoke(t194783, NM(204), SITE(123154), nullptr, uint32_t(0)); });
if (less(z_82441, Value(100.0), 1)) {
{ Box* e_82455 = box(Value(0.0));
for (bool t194784 = false;; t194784 = true) { if (t194784) { e_82455 = box(e_82455->v); (e_82455->v = Value((num(e_82455->v) + 1.0)));
 } if (!less(e_82455->v, Value(5.0), 0)) break;
{
Value x_82457 = ({ const Value t194785 = K2_82434; ({ const Value t194786[] = {({ Value t194787 = get(i_82435, NM(103), SITE(123155)); add(t194787, Value(((num(f13508(1.0, i_82435, e_82455, z_82441)) - 0.5) * 80.0))); }), z_82441}; invoke(t194785, NM(523), SITE(123156), t194786, uint32_t(2)); }); }); double r4_82458 = ((0.8 + (1.6 * num(f13508(2.0, i_82435, e_82455, z_82441)))) * m3_82444);
(void)({ const Value t194788 = c2_82437; invoke(t194788, NM(119), SITE(123157), nullptr, uint32_t(0)); });
(void)({ const Value t194789 = c2_82437; ({ const Value t194790[] = {Value((num(x_82457) - (r4_82458 * 1.4))), add(y_82445, Value(1.0))}; invoke(t194789, NM(326), SITE(123158), t194790, uint32_t(2)); }); });
(void)({ const Value t194791 = c2_82437; ({ const Value t194792[] = {Value((num(x_82457) - r4_82458)), Value((num(y_82445) - (r4_82458 * 0.7)))}; invoke(t194791, NM(276), SITE(123159), t194792, uint32_t(2)); }); });
(void)({ const Value t194793 = c2_82437; ({ const Value t194794[] = {add(x_82457, Value((r4_82458 * 0.2))), Value((num(y_82445) - r4_82458))}; invoke(t194793, NM(276), SITE(123160), t194794, uint32_t(2)); }); });
(void)({ const Value t194795 = c2_82437; ({ const Value t194796[] = {add(x_82457, Value((r4_82458 * 1.2))), Value((num(y_82445) - (r4_82458 * 0.5)))}; invoke(t194795, NM(276), SITE(123161), t194796, uint32_t(2)); }); });
(void)({ const Value t194797 = c2_82437; ({ const Value t194798[] = {add(x_82457, Value((r4_82458 * 1.5))), add(y_82445, Value(1.0))}; invoke(t194797, NM(276), SITE(123162), t194798, uint32_t(2)); }); });
(void)({ const Value t194799 = c2_82437; invoke(t194799, NM(277), SITE(123163), nullptr, uint32_t(0)); });
(void)({ const Value t194806 = ({ const Value t194800 = K2_82434; ({ const Value t194801[] = {({ const Value t194802 = K2_82434; ({ const Value t194803[] = {z_82441, ({ const Value t194804 = get(K2_82434, NM(207), SITE(123164)); ({ const Value t194805[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t194804, NM(193), SITE(123165), t194805, uint32_t(1)); }); })}; invoke(t194802, NM(372), SITE(123166), t194803, uint32_t(2)); }); })}; invoke(t194800, NM(479), SITE(123167), t194801, uint32_t(1)); }); }); set(c2_82437, NM(27), t194806, SITE(123168)); t194806; });
(void)({ const Value t194807 = c2_82437; invoke(t194807, NM(204), SITE(123169), nullptr, uint32_t(0)); });
}
} }
}
{ double e_82460 = 0.0;
for (; (e_82460 < 4.0); (e_82460 = (e_82460 + 1.0))) {
{
Value u_82461 = ({ Value t194809 = get(K2_82434, NM(507), SITE(123170)); f379(t194809, 0.5, e_82460, Value(4.0), undefined); }); Value h4_82462 = ({ const Value t194810[] = {get(i_82435, NM(516), SITE(123171)), Value(e_82460), z_82441}; call(G.hash_268, undefined, t194810, uint32_t(3)); });
(void)({ Value t194815 = ({ const Value t194811 = K2_82434; ({ const Value t194812[] = {({ Value t194814 = ({ Value t194813 = get(i_82435, NM(103), SITE(123172)); add(t194813, Value(((num(h4_82462) - 0.5) * 60.0))); }); add(t194814, Value((num(u_82461) * 4.0))); }), z_82441}; invoke(t194811, NM(523), SITE(123173), t194812, uint32_t(2)); }); }); double t194816 = (num(y_82445) - ((1.0 + (num(u_82461) * 1.6)) * m3_82444)); double t194817 = ((0.6 + (1.2 * num(u_82461))) * m3_82444); double t194818 = (0.22 * (1.0 - num(u_82461))); f417(c2_82437, t194815, Value(t194816), t194817, foam_82440, Value(t194818), Value(e_82460)); });
}
} }
}
}
return undefined;
}
// umbrella4 97840
Value w13545(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82588 = c[0]; 
double lean6_82590 = (0.12 * (num(f13546(1.0, s2_82588)) - 0.5)); Value L5_82591 = Value(array()); Value W9_82592 = listed({({ const Value t194998[] = {Value(0.0), Value(0.0), Value((lean6_82590 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_3079, undefined, t194998, uint32_t(6)); })}); double n3_82593 = (3.0 + double(i32((num(f13546(2.0, s2_82588)) * 2.6)) | i32(0.0))); double y02_82594 = (0.74 + (0.06 * num(f13546(3.0, s2_82588))));
{ double i_82596 = 0.0;
for (; (i_82596 < n3_82593); (i_82596 = (i_82596 + 1.0))) {
{
double u_82597 = ((n3_82593 > 1.0) ? (((i_82596 / (n3_82593 - 1.0)) * 2.0) - 1.0) : 0.0); double x_82598 = (lean6_82590 + (u_82597 * (0.46 + (0.14 * num(f13546(4.0, s2_82588)))))); double y_82599 = ((y02_82594 - ((0.05 * u_82597) * u_82597)) + (0.06 * num(f13546((10.0 + i_82596), s2_82588))));
(void)({ const Value t195000 = W9_82592; ({ const Value t195001[] = {({ const Value t195002[] = {Value((lean6_82590 * 0.6)), Value(0.33), Value((x_82598 * 0.55)), Value((y02_82594 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_3079, undefined, t195002, uint32_t(6)); }), ({ const Value t195003[] = {Value((x_82598 * 0.55)), Value((y02_82594 - 0.16)), Value(x_82598), Value((y_82599 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_3079, undefined, t195003, uint32_t(6)); })}; invoke(t195000, NM(2), SITE(123294), t195001, uint32_t(2)); }); });
(void)({ const Value t195004 = L5_82591; ({ const Value t195005[] = {({ const Value t195006[] = {Value(({ double t195007 = (num(s2_82588) * 9.0); (t195007 + i_82596); })), Value(x_82598), Value(y_82599), Value((0.27 + (0.12 * num(f13546((20.0 + i_82596), s2_82588))))), Value((0.13 + (0.07 * num(f13546((30.0 + i_82596), s2_82588)))))}; call(G.cushion2_3081, undefined, t195006, uint32_t(5)); })}; invoke(t195004, NM(2), SITE(123295), t195005, uint32_t(1)); }); });
}
} }
(void)({ const Value t195008 = L5_82591; ({ const Value t195009[] = {({ const Value t195010[] = {Value(((num(s2_82588) * 9.0) + 8.0)), Value(lean6_82590), Value((y02_82594 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion2_3081, undefined, t195010, uint32_t(5)); })}; invoke(t195008, NM(2), SITE(123296), t195009, uint32_t(1)); }); });
return ({ const Value t195011[] = {({ const Value t195012[] = {L5_82591, W9_82592}; call(G.many2_3078, undefined, t195012, uint32_t(2)); }), G.flat6_3083}; call(G.far4_3082, undefined, t195011, uint32_t(2)); });
}
// thorn 98037
Value w13577(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195255[] = {Value(6.0), G.thorn_3087}; call(G.set6_3077, undefined, t195255, uint32_t(2)); });
}
// some 98306
Value w13617(const Call& c) { (void)c;     Value T6_82909 = c[0]; Value n3_82910 = c[1]; Value a2_82911 = c[2]; Value b_82912 = c[3]; 
return Value(double(i32(num(add(a2_82911, Value(({ Value t195427 = ({ const Value t195425 = T6_82909; ({ const Value t195426[] = {n3_82910}; invoke(t195425, NM(61), SITE(123416), t195426, uint32_t(1)); }); }); (num(t195427) * ((num(b_82912) - num(a2_82911)) + 0.99)); }))))) | i32(0.0)));
}
// buffalos 98409
Value w13642(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83001 = c[0]; Value q2_83002 = c[1]; Value T6_83003 = c[2]; 
(void)f3004(K2_83001, q2_83002, T6_83003, TX(1563), ({ const Value t195516[] = {T6_83003, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_3122, undefined, t195516, uint32_t(4)); }), 24.0, undefined);
{ double j_83004 = 0.0;
for (; (j_83004 < 2.0); (j_83004 = (j_83004 + 1.0))) {
(void)({ const Value t195518 = K2_83001; ({ const Value t195519[] = {TX(13032), Value(({ double t195520 = (num(get(q2_83002, NM(103), SITE(123470))) - 3.0); (t195520 + (j_83004 * 6.0)); })), Value((num(get(q2_83002, NM(522), SITE(123471))) - 1.5)), made(SHAPE(2022), {Value((truthy(j_83004) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t195518, NM(1161), SITE(123472), t195519, uint32_t(4)); }); });
} }
return undefined;
}
// brassband 98738
Value w13701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83282 = c[0]; Value q2_83283 = c[1]; Value T6_83284 = c[2]; 
{ double j_83287 = 0.0;
for (; (j_83287 < 5.0); (j_83287 = (j_83287 + 1.0))) {
(void)({ const Value t196282 = K2_83282; ({ const Value t196283[] = {({ Value t196284 = get(q2_83283, NM(103), SITE(123946)); add(t196284, Value((j_83287 * 1.3))); }), get(q2_83283, NM(522), SITE(123947)), ({ Obj* t196285 = object(8); copyInto(t196285, ({ const Value t196286 = K2_83282; ({ const Value t196287[] = {({ Value t196288 = get(q2_83283, NM(532), SITE(123948)); add(t196288, Value(j_83287)); })}; invoke(t196286, NM(578), SITE(123949), t196287, uint32_t(1)); }); })); t196285->put(NM(588), TX(13067)); t196285->put(NM(258), TX(12930)); t196285->put(NM(297), Value(1.0)); t196285->put(NM(597), TX(13067)); t196285->put(NM(84), TX(778)); t196285->put(NM(784), Value(({ double t196289 = (num(get(K2_83282, NM(507), SITE(123950))) * 3.0); (t196289 + j_83287); }))); t196285->put(NM(370), Value(1.0)); Value{t196285}; })}; invoke(t196282, NM(579), SITE(123951), t196283, uint32_t(3)); }); });
} }
Value P15_83285 = ({ const Value t196290[] = {K2_83282, add(get(q2_83283, NM(103), SITE(123952)), Value(6.6)), get(q2_83283, NM(522), SITE(123953)), get(T6_83284, NM(190), SITE(123954))}; call(G.spot_3115, undefined, t196290, uint32_t(4)); }); Value g_83286 = ({ const Value t196291 = K2_83282; ({ const Value t196292[] = {({ const Value t196293 = K2_83282; ({ const Value t196294[] = {({ const Value t196295 = get(K2_83282, NM(207), SITE(123955)); ({ const Value t196296[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t196295, NM(193), SITE(123956), t196296, uint32_t(1)); }); }), get(get(K2_83282, NM(207), SITE(123957)), NM(104), SITE(123958)), Value(0.1)}; invoke(t196293, NM(480), SITE(123959), t196294, uint32_t(3)); }); })}; invoke(t196291, NM(479), SITE(123960), t196292, uint32_t(1)); }); });
{ double j_83288 = 0.0;
for (; (j_83288 < 4.0); (j_83288 = (j_83288 + 1.0))) {
{
Value Q6_83289 = ({ const Value t196298[] = {K2_83282, ({ Value t196299 = get(q2_83283, NM(103), SITE(123961)); add(t196299, Value((j_83288 * 1.3))); }), get(q2_83283, NM(522), SITE(123962)), get(T6_83284, NM(190), SITE(123963))}; call(G.spot_3115, undefined, t196298, uint32_t(4)); });
(void)({ const Value t196300 = Q6_83289; ({ const Value t196301[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_83286, Value(Jmax(1.6, (0.06 * num(get(Q6_83289, NM(302), SITE(123964))))))}; invoke(t196300, NM(210), SITE(123965), t196301, uint32_t(3)); }); });
(void)({ const Value t196302 = Q6_83289; ({ const Value t196303[] = {Value(0.62), Value(1.43), Value(0.12), g_83286, Value(true)}; invoke(t196302, NM(349), SITE(123966), t196303, uint32_t(5)); }); });
}
} }
(void)({ const Value t196304 = P15_83285; ({ const Value t196305[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t196306 = T6_83284; ({ const Value t196307[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t196306, NM(204), SITE(123967), t196307, uint32_t(1)); }); }), Value(true)}; invoke(t196304, NM(349), SITE(123968), t196305, uint32_t(5)); }); });
(void)({ const Value t196308 = K2_83282; ({ const Value t196309[] = {add(get(q2_83283, NM(103), SITE(123969)), Value(6.1)), add(get(q2_83283, NM(522), SITE(123970)), Value(0.1)), ({ Obj* t196310 = object(4); copyInto(t196310, ({ const Value t196311 = K2_83282; ({ const Value t196312[] = {add(get(q2_83283, NM(532), SITE(123971)), Value(9.0))}; invoke(t196311, NM(578), SITE(123972), t196312, uint32_t(1)); }); })); t196310->put(NM(588), TX(13067)); t196310->put(NM(258), TX(12930)); t196310->put(NM(784), Value((num(get(K2_83282, NM(507), SITE(123973))) * 3.0))); Value{t196310}; })}; invoke(t196308, NM(579), SITE(123974), t196309, uint32_t(3)); }); });
return undefined;
}
// boardgame 98758
Value w13703(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83298 = c[0]; Value q2_83299 = c[1]; Value T6_83300 = c[2]; 
Value P15_83301 = ({ const Value t196336[] = {K2_83298, q2_83299, T6_83300}; call(G.straight3_3121, undefined, t196336, uint32_t(3)); });
(void)({ const Value t196337 = K2_83298; ({ const Value t196338[] = {Value((num(get(q2_83299, NM(103), SITE(123989))) - 0.8)), get(q2_83299, NM(522), SITE(123990)), ({ Obj* t196339 = object(4); copyInto(t196339, ({ const Value t196340 = K2_83298; ({ const Value t196341[] = {get(q2_83299, NM(532), SITE(123991))}; invoke(t196340, NM(578), SITE(123992), t196341, uint32_t(1)); }); })); t196339->put(NM(361), TX(1324)); t196339->put(NM(818), TX(1388)); t196339->put(NM(370), Value(1.0)); Value{t196339}; })}; invoke(t196337, NM(579), SITE(123993), t196338, uint32_t(3)); }); });
(void)({ const Value t196342 = K2_83298; ({ const Value t196343[] = {add(get(q2_83299, NM(103), SITE(123994)), Value(0.9)), get(q2_83299, NM(522), SITE(123995)), ({ Obj* t196344 = object(6); copyInto(t196344, ({ const Value t196345 = K2_83298; ({ const Value t196346[] = {add(get(q2_83299, NM(532), SITE(123996)), Value(1.0))}; invoke(t196345, NM(578), SITE(123997), t196346, uint32_t(1)); }); })); t196344->put(NM(361), TX(1324)); t196344->put(NM(818), TX(1388)); t196344->put(NM(370), Value((-1.0))); t196344->put(NM(297), Value(2.0)); t196344->put(NM(597), TX(1194)); Value{t196344}; })}; invoke(t196342, NM(579), SITE(123998), t196343, uint32_t(3)); }); });
(void)({ const Value t196347 = P15_83301; ({ const Value t196348[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t196349 = T6_83300; ({ const Value t196350[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t196349, NM(204), SITE(123999), t196350, uint32_t(1)); }); })}; invoke(t196347, NM(488), SITE(124000), t196348, uint32_t(5)); }); });
(void)({ const Value t196351 = P15_83301; ({ const Value t196352[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T6_83300, NM(190), SITE(124001)), Value(1.6)}; invoke(t196351, NM(210), SITE(124002), t196352, uint32_t(3)); }); });
{ double e_83302 = 0.0;
for (; (e_83302 < 4.0); (e_83302 = (e_83302 + 1.0))) {
(void)({ const Value t196354 = P15_83301; ({ const Value t196355[] = {Value(((-0.28) + (e_83302 * 0.2))), Value(0.63), Value(0.035), ({ const Value t196356 = T6_83300; ({ const Value t196357[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t196356, NM(204), SITE(124003), t196357, uint32_t(1)); }); })}; invoke(t196354, NM(349), SITE(124004), t196355, uint32_t(4)); }); });
} }
{ double j_83303 = 0.0;
for (; (j_83303 < 2.0); (j_83303 = (j_83303 + 1.0))) {
(void)({ const Value t196359 = K2_83298; ({ const Value t196360[] = {Value(({ double t196361 = (num(get(q2_83299, NM(103), SITE(124005))) - 0.4); (t196361 + (j_83303 * 1.0)); })), add(get(q2_83299, NM(522), SITE(124006)), Value(0.8)), ({ Obj* t196362 = object(1); copyInto(t196362, ({ const Value t196363 = K2_83298; ({ const Value t196364[] = {({ Value t196365 = add(get(q2_83299, NM(532), SITE(124007)), Value(2.0)); add(t196365, Value(j_83303)); })}; invoke(t196363, NM(578), SITE(124008), t196364, uint32_t(1)); }); })); Value{t196362}; })}; invoke(t196359, NM(579), SITE(124009), t196360, uint32_t(3)); }); });
} }
return undefined;
}
// sheepfold 99264
Value w13765(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83628 = c[0]; Value i_83629 = c[1]; Value T6_83630 = c[2]; 
if (!truthy(({ const Value t197353[] = {K2_83628, i_83629, Value((-18.0)), Value(18.0)}; call(G.wide2_3142, undefined, t197353, uint32_t(4)); }))) {
return undefined;
}
Value P15_83631 = ({ const Value t197354[] = {K2_83628, i_83629, T6_83630}; call(G.at9_3141, undefined, t197354, uint32_t(3)); }); Value s2_83632 = ({ const Value t197355 = T6_83630; ({ const Value t197356[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t197355, NM(484), SITE(124665), t197356, uint32_t(1)); }); });
(void)({ const Value t197357 = K2_83628; ({ const Value t197358[] = {made(SHAPE(2061), {get(i_83629, NM(103), SITE(124666)), add(get(i_83629, NM(522), SITE(124667)), Value(1.0)), get(i_83629, NM(516), SITE(124668)), get(T6_83630, NM(61), SITE(124669)), TX(1688)}), TX(1688), made(SHAPE(1539), {Value(9.0), Value(16.0)})}; invoke(t197357, NM(1579), SITE(124670), t197358, uint32_t(3)); }); });
Value l_83633 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_83634 = 0.0;
for (; (e_83634 <= 22.0); (e_83634 = (e_83634 + 1.0))) {
(void)({ const Value t197360 = l_83633; ({ const Value t197361[] = {listed({Value(((-11.0) + e_83634)), Value((0.95 + (0.14 * num(({ const Value t197362[] = {get(i_83629, NM(516), SITE(124671)), Value(e_83634)}; call(G.hash_268, undefined, t197362, uint32_t(2)); })))))})}; invoke(t197360, NM(2), SITE(124672), t197361, uint32_t(1)); }); });
} }
(void)({ const Value t197363 = l_83633; ({ const Value t197364[] = {listed({Value(11.0), Value(0.0)})}; invoke(t197363, NM(2), SITE(124673), t197364, uint32_t(1)); }); });
(void)({ const Value t197365 = P15_83631; ({ const Value t197366[] = {l_83633, s2_83632}; invoke(t197365, NM(487), SITE(124674), t197366, uint32_t(2)); }); });
(void)({ const Value t197367 = P15_83631; ({ const Value t197368[] = {({ Arr* t197369 = array(2); t197369->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t197369, ({ const Value t197370 = global(NM(122), SITE(124675)); ({ const Value t197371[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w13766, "", 2, {}, 2))}; invoke(t197370, NM(123), SITE(124676), t197371, uint32_t(2)); }); })); Value{t197369}; }), ({ const Value t197372[] = {K2_83628}; call(G.SKIRT_3138, undefined, t197372, uint32_t(1)); }), Value(0.7)}; invoke(t197367, NM(210), SITE(124677), t197368, uint32_t(3)); }); });
(void)({ const Value t197373[] = {K2_83628, P15_83631, get(T6_83630, NM(484), SITE(124678)), get(i_83629, NM(516), SITE(124679)), made(SHAPE(2062), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_7712, undefined, t197373, uint32_t(5)); });
(void)({ const Value t197374 = K2_83628; ({ const Value t197375[] = {Value((num(get(i_83629, NM(103), SITE(124680))) - 13.0)), get(i_83629, NM(522), SITE(124681)), ({ Obj* t197376 = object(4); copyInto(t197376, ({ const Value t197377 = K2_83628; ({ const Value t197378[] = {Value(Jmod(num(get(i_83629, NM(516), SITE(124682))), 47.0))}; invoke(t197377, NM(578), SITE(124683), t197378, uint32_t(1)); }); })); t197376->put(NM(297), Value(2.0)); t197376->put(NM(597), TX(13084)); t197376->put(NM(84), TX(1393)); Value{t197376}; })}; invoke(t197374, NM(579), SITE(124684), t197375, uint32_t(3)); }); });
(void)({ const Value t197379 = K2_83628; ({ const Value t197380[] = {TX(970), Value((num(get(i_83629, NM(103), SITE(124685))) - 15.0)), get(i_83629, NM(522), SITE(124686)), made(SHAPE(1957), {Value(1.0), TX(13058), Value((num(get(K2_83628, NM(507), SITE(124687))) * 5.0))})}; invoke(t197379, NM(1161), SITE(124688), t197380, uint32_t(4)); }); });
return undefined;
}
// function 100247
Value w13845(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_84066 = c.fn->held_()[0];  Value k_84068 = c[0]; Value P15_84069 = c[1]; 
return ({ const Value t198710[] = {({ const Value t198711[] = {k_84068}; call(G.onPavement_3165, undefined, t198711, uint32_t(1)); }), P15_84069}; call(paint4_84066, undefined, t198710, uint32_t(2)); });
}
// board5 100308
Value w13848(const Call& c) { (void)c;     Value S44_84077 = c[0]; Value x_84078 = c[1]; Value w_84079 = c[2]; Value t198758 = c[3]; if (t198758.undef()) t198758 = Value(0.68); Value h4_84080 = t198758; Value col_84081 = c[4]; 
const Value t198759 = S44_84077; needObject(t198759); Value P15_84082 = get(t198759, NM(892), SITE(125613));
(void)({ const Value t198760 = P15_84082; ({ const Value t198761[] = {Value((num(x_84078) - (num(w_84079) / 2.0))), Value((num(h4_84080) - 0.09)), w_84079, Value(0.11), (truthy(col_84081) ? ({ const Value t198762 = S44_84077; ({ const Value t198763[] = {col_84081}; invoke(t198762, NM(484), SITE(125614), t198763, uint32_t(1)); }); }) : get(S44_84077, NM(53), SITE(125615)))}; invoke(t198760, NM(488), SITE(125616), t198761, uint32_t(5)); }); });
(void)({ const Value t198764 = P15_84082; ({ const Value t198765[] = {listed({listed({listed({Value(((num(x_84078) - (num(w_84079) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_84078) - (num(w_84079) / 2.0)) + 0.12)), Value((num(h4_84080) - 0.08))})}), listed({listed({Value((num(add(x_84078, Value((num(w_84079) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_84078, Value((num(w_84079) / 2.0)))) - 0.12)), Value((num(h4_84080) - 0.08))})})}), get(S44_84077, NM(53), SITE(125617)), get(S44_84077, NM(407), SITE(125618))}; invoke(t198764, NM(210), SITE(125619), t198765, uint32_t(3)); }); });
return undefined;
}
// kiosk 100537
Value w13878(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84167 = c[0]; 
const Value t199016 = S44_84167; needObject(t199016); Value P15_84168 = get(t199016, NM(892), SITE(125770)); Value mat5_84169 = get(t199016, NM(484), SITE(125771)); Value K2_84170 = get(t199016, NM(1204), SITE(125772)); Value q2_84171 = ({ Value t199017 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t199017, double(i32(num(get(S44_84167, NM(532), SITE(125773)))) & i32(3.0))); }); double w_84172 = 2.3;
(void)({ const Value t199018 = P15_84168; ({ const Value t199019[] = {Value(((-w_84172) / 2.0)), Value(0.08), Value(w_84172), Value(2.3), ({ const Value t199020[] = {q2_84171}; call(mat5_84169, undefined, t199020, uint32_t(1)); })}; invoke(t199018, NM(488), SITE(125774), t199019, uint32_t(5)); }); });
(void)({ const Value t199021 = P15_84168; ({ const Value t199022[] = {Value((((-w_84172) / 2.0) + 0.25)), Value(1.0), Value((w_84172 - 0.5)), Value(0.85), ({ const Value t199023 = K2_84170; ({ const Value t199024[] = {({ const Value t199025 = K2_84170; ({ const Value t199026[] = {({ const Value t199027 = get(K2_84170, NM(207), SITE(125775)); ({ const Value t199028[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t199027, NM(193), SITE(125776), t199028, uint32_t(1)); }); }), G.WARM14_3158, Value(({ double t199029 = (0.75 * num(get(S44_84167, NM(66), SITE(125777)))); (t199029 * (0.3 + (0.7 * num(get(S44_84167, NM(143), SITE(125778)))))); }))}; invoke(t199025, NM(480), SITE(125779), t199026, uint32_t(3)); }); })}; invoke(t199023, NM(479), SITE(125780), t199024, uint32_t(1)); }); })}; invoke(t199021, NM(488), SITE(125781), t199022, uint32_t(5)); }); });
(void)({ const Value t199030 = P15_84168; ({ const Value t199031[] = {listed({listed({Value((((-w_84172) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_84172) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_84172 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_84172 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t199032[] = {({ const Value t199033 = q2_84171; ({ const Value t199034[] = {Value(function(w13879, "", 1, {}, 2))}; invoke(t199033, NM(16), SITE(125782), t199034, uint32_t(1)); }); })}; call(mat5_84169, undefined, t199032, uint32_t(1)); })}; invoke(t199030, NM(487), SITE(125783), t199031, uint32_t(2)); }); });
(void)({ const Value t199035 = P15_84168; ({ const Value t199036[] = {Value((((-w_84172) / 2.0) - 0.1)), Value(2.36), Value((w_84172 + 0.2)), Value(0.5), ({ const Value t199037[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_84169, undefined, t199037, uint32_t(1)); })}; invoke(t199035, NM(488), SITE(125784), t199036, uint32_t(5)); }); });
(void)({ const Value t199038 = P15_84168; ({ const Value t199039[] = {(less(({ const Value t199040 = S44_84167; ({ const Value t199041[] = {Value(5.0)}; invoke(t199040, NM(61), SITE(125785), t199041, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13110) : TX(13111)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t199042 = K2_84170; ({ const Value t199043[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t199042, NM(479), SITE(125786), t199043, uint32_t(2)); }); })}; invoke(t199038, NM(39), SITE(125787), t199039, uint32_t(5)); }); });
if (truthy(get(S44_84167, NM(34), SITE(125788)))) {
(void)({ const Value t199044 = P15_84168; ({ const Value t199045[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t199046[] = {S44_84167, Value(0.2)}; call(G.K__3168, undefined, t199046, uint32_t(2)); }), Value(0.7)}; invoke(t199044, NM(210), SITE(125789), t199045, uint32_t(3)); }); });
}
(void)({ const Value t199047 = S44_84167; ({ const Value t199048[] = {Value(function(w13880, "", 0, {K2_84170, S44_84167}, 2))}; invoke(t199047, NM(233), SITE(125790), t199048, uint32_t(1)); }); });
(void)({ const Value t199049[] = {S44_84167, Value(2.1), q2_84171, made(SHAPE(1315), {Value(1.1)})}; call(G.sunshade_7733, undefined, t199049, uint32_t(4)); });
(void)({ const Value t199050 = S44_84167; ({ const Value t199051[] = {Value(0.0), Value(1.8)}; invoke(t199050, NM(1672), SITE(125791), t199051, uint32_t(2)); }); });
return undefined;
}
// tw 102256
Value f14031(double a2_84924, double w_84925, double h4_84926, double u_84927, Value r4_84916, Value P15_84918, Value st6_84919, Value K2_84913, Value T6_84915) { Globals& G = *now_; 
Value l_84928 = listed({listed({Value((a2_84924 - w_84925)), Value(0.0)})}); double n3_84929 = 6.0;
{ double e_84931 = 0.0;
for (; (e_84931 <= n3_84929); (e_84931 = (e_84931 + 1.0))) {
{
double v_84932 = (e_84931 / n3_84929); double x_84933 = ((w_84925 * Jpow((1.0 - v_84932), 0.55)) * (1.0 - (0.06 * num(({ const Value t200807[] = {Value((u_84927 + e_84931))}; call(r4_84916, undefined, t200807, uint32_t(1)); })))));
(void)({ const Value t200808 = l_84928; ({ const Value t200809[] = {listed({Value(((a2_84924 - x_84933) - 0.25)), Value(((h4_84926 * (0.3 + (0.7 * v_84932))) - 0.5))}), listed({Value((a2_84924 - x_84933)), Value((h4_84926 * (0.3 + (0.7 * v_84932))))})}; invoke(t200808, NM(2), SITE(126762), t200809, uint32_t(2)); }); });
}
} }
{ double e_84934 = n3_84929;
for (; (e_84934 >= 0.0); (e_84934 = (e_84934 - 1.0))) {
{
double v_84935 = (e_84934 / n3_84929); double x_84936 = ((w_84925 * Jpow((1.0 - v_84935), 0.55)) * (1.0 - (0.06 * num(({ const Value t200811[] = {Value(((u_84927 + 9.0) + e_84934))}; call(r4_84916, undefined, t200811, uint32_t(1)); })))));
(void)({ const Value t200812 = l_84928; ({ const Value t200813[] = {listed({Value((a2_84924 + x_84936)), Value((h4_84926 * (0.3 + (0.7 * v_84935))))}), listed({Value(((a2_84924 + x_84936) + 0.25)), Value(((h4_84926 * (0.3 + (0.7 * v_84935))) - 0.5))})}; invoke(t200812, NM(2), SITE(126763), t200813, uint32_t(2)); }); });
}
} }
(void)({ const Value t200814 = l_84928; ({ const Value t200815[] = {listed({Value((a2_84924 + w_84925)), Value(0.0)})}; invoke(t200814, NM(2), SITE(126764), t200815, uint32_t(1)); }); });
(void)({ const Value t200816 = P15_84918; ({ const Value t200817[] = {l_84928, st6_84919}; invoke(t200816, NM(487), SITE(126765), t200817, uint32_t(2)); }); });
Value b_84930 = Value(array());
{ double e_84937 = 1.0;
for (; (e_84937 < 9.0); (e_84937 = (e_84937 + 1.0))) {
(void)({ const Value t200819 = b_84930; ({ const Value t200820[] = {listed({listed({Value((a2_84924 - ((w_84925 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_84937 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_84926 * e_84937) / 9.0))}), listed({Value((a2_84924 + ((w_84925 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_84937 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_84926 * e_84937) / 9.0))})})}; invoke(t200819, NM(2), SITE(126766), t200820, uint32_t(1)); }); });
} }
(void)({ const Value t200821 = P15_84918; ({ const Value t200822[] = {b_84930, ({ const Value t200823 = K2_84913; ({ const Value t200824[] = {G.BLACK12_3190, Value(0.2)}; invoke(t200823, NM(479), SITE(126767), t200824, uint32_t(2)); }); }), Value(0.7)}; invoke(t200821, NM(210), SITE(126768), t200822, uint32_t(3)); }); });
if (((h4_84926 > 11.0) && less(get(T6_84915, NM(302), SITE(126769)), Value(1.6), 1))) {
{
(void)({ const Value t200825 = P15_84918; ({ const Value t200826[] = {listed({listed({Value((a2_84924 - 1.5)), Value((h4_84926 * 0.62))}), listed({Value((a2_84924 - 1.0)), Value((h4_84926 * 0.56)), Value((a2_84924 - 0.5)), Value((h4_84926 * 0.6))})}), null, ({ const Value t200827 = K2_84913; ({ const Value t200828[] = {G.BLACK12_3190, Value(0.5)}; invoke(t200827, NM(479), SITE(126770), t200828, uint32_t(2)); }); })}; invoke(t200825, NM(722), SITE(126771), t200826, uint32_t(3)); }); });
(void)({ const Value t200829 = P15_84918; ({ const Value t200830[] = {listed({listed({Value((a2_84924 + 0.5)), Value((h4_84926 * 0.6))}), listed({Value((a2_84924 + 1.0)), Value((h4_84926 * 0.56)), Value((a2_84924 + 1.5)), Value((h4_84926 * 0.62))})}), null, ({ const Value t200831 = K2_84913; ({ const Value t200832[] = {G.BLACK12_3190, Value(0.5)}; invoke(t200831, NM(479), SITE(126772), t200832, uint32_t(2)); }); })}; invoke(t200829, NM(722), SITE(126773), t200830, uint32_t(3)); }); });
(void)({ const Value t200833 = P15_84918; ({ const Value t200834[] = {listed({listed({Value((a2_84924 - 1.1)), Value((h4_84926 * 0.45))}), listed({Value(a2_84924), Value((h4_84926 * 0.41)), Value((a2_84924 + 1.1)), Value((h4_84926 * 0.45))})}), null, ({ const Value t200835 = K2_84913; ({ const Value t200836[] = {G.BLACK12_3190, Value(0.5)}; invoke(t200835, NM(479), SITE(126774), t200836, uint32_t(2)); }); })}; invoke(t200833, NM(722), SITE(126775), t200834, uint32_t(3)); }); });
(void)({ const Value t200837 = P15_84918; ({ const Value t200838[] = {listed({listed({listed({Value((a2_84924 - 0.1)), Value((h4_84926 * 0.58))}), listed({Value((a2_84924 - 0.35)), Value((h4_84926 * 0.5))}), listed({Value((a2_84924 + 0.3)), Value((h4_84926 * 0.5))})})}), ({ const Value t200839 = K2_84913; ({ const Value t200840[] = {G.BLACK12_3190, Value(0.4)}; invoke(t200839, NM(479), SITE(126776), t200840, uint32_t(2)); }); }), Value(0.8)}; invoke(t200837, NM(210), SITE(126777), t200838, uint32_t(3)); }); });
}
}
return undefined;
}
// S13 103581
Value w14121(const Call& c) { (void)c;     Value w_85743 = c[0]; Value d_85744 = c[1]; Value h4_85745 = c[2]; Value at19_85746 = c[3]; Value m3_85747 = restArgs(c, 4); 
return made(SHAPE(2094), {listed({w_85743, d_85744, h4_85745}), at19_85746, m3_85747});
}
// function 104485
Value w14156(const Call& c) { (void)c;   const double a2_85972 = num(c.fn->held_()[0]);  Value q2_85973 = c[0]; 
return listed({listed({add(Value(a2_85972), q2_85973), Value(3.9)}), listed({add(Value(a2_85972), q2_85973), Value(5.6)})});
}
// palmmill 104824
Value w14190(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86228 = c[0]; Value i_86229 = c[1]; Value T6_86230 = c[2]; 
Value P15_86231 = ({ const Value t204676[] = {K2_86228, T6_86230, Value((less(({ const Value t204677 = T6_86230; ({ const Value t204678[] = {Value(1.0)}; invoke(t204677, NM(61), SITE(129256), t204678, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_3278, undefined, t204676, uint32_t(3)); }); const Value t204679 = K2_86228; needObject(t204679); Value c2_86232 = get(t204679, NM(186), SITE(129257)); Value L5_86233 = get(t204679, NM(207), SITE(129258)); Value time_86234 = get(t204679, NM(507), SITE(129259)); const Value t204680 = T6_86230; needObject(t204680); Value r4_86235 = get(t204680, NM(61), SITE(129260)); Value tin_86236 = ({ const Value t204681 = T6_86230; ({ const Value t204682[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t204681, NM(484), SITE(129261), t204682, uint32_t(1)); }); }); Value blue2_86237 = ({ const Value t204683 = T6_86230; ({ const Value t204684[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t204683, NM(484), SITE(129262), t204684, uint32_t(1)); }); });
(void)({ const Value t204685 = P15_86231; ({ const Value t204686[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_86236}; invoke(t204685, NM(488), SITE(129263), t204686, uint32_t(5)); }); });
(void)({ const Value t204687 = P15_86231; ({ const Value t204688[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_86237}; invoke(t204687, NM(487), SITE(129264), t204688, uint32_t(2)); }); });
(void)({ const Value t204689 = P15_86231; ({ const Value t204690[] = {({ const Value t204691 = global(NM(122), SITE(129265)); ({ const Value t204692[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14191, "", 2, {}, 2))}; invoke(t204691, NM(123), SITE(129266), t204692, uint32_t(2)); }); }), ({ const Value t204693[] = {K2_86228, Value(0.13)}; call(G.shade7_3279, undefined, t204693, uint32_t(2)); }), Value(0.6)}; invoke(t204689, NM(210), SITE(129267), t204690, uint32_t(3)); }); });
(void)({ const Value t204694 = P15_86231; ({ const Value t204695[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t204696[] = {K2_86228, Value(0.55)}; call(G.shade7_3279, undefined, t204696, uint32_t(2)); })}; invoke(t204694, NM(488), SITE(129268), t204695, uint32_t(5)); }); });
(void)({ const Value t204697 = P15_86231; ({ const Value t204698[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_86236}; invoke(t204697, NM(488), SITE(129269), t204698, uint32_t(5)); }); });
(void)({ const Value t204699 = P15_86231; ({ const Value t204700[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_86237}; invoke(t204699, NM(487), SITE(129270), t204700, uint32_t(2)); }); });
{ double e_86240 = 0.0;
for (; (e_86240 < 3.0); (e_86240 = (e_86240 + 1.0))) {
{
double a2_86241 = (17.0 + (e_86240 * 7.0));
(void)({ const Value t204702 = P15_86231; ({ const Value t204703[] = {Value(a2_86241), Value(0.0), Value(5.8), Value(8.4), ({ const Value t204704 = T6_86230; ({ const Value t204705[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t204704, NM(484), SITE(129271), t204705, uint32_t(1)); }); })}; invoke(t204702, NM(488), SITE(129272), t204703, uint32_t(5)); }); });
(void)({ const Value t204706 = P15_86231; ({ const Value t204707[] = {listed({listed({Value(a2_86241), Value(8.4)}), listed({Value((a2_86241 + 0.4)), Value(9.7), Value((a2_86241 + 2.9)), Value(9.8)}), listed({Value((a2_86241 + 5.4)), Value(9.7), Value((a2_86241 + 5.8)), Value(8.4)})}), ({ const Value t204708 = T6_86230; ({ const Value t204709[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t204708, NM(484), SITE(129273), t204709, uint32_t(1)); }); })}; invoke(t204706, NM(722), SITE(129274), t204707, uint32_t(2)); }); });
(void)({ const Value t204710 = P15_86231; ({ const Value t204711[] = {listed({listed({listed({Value((a2_86241 + 1.0)), Value(0.0)}), listed({Value((a2_86241 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_86241 + 1.6)), Value(0.0)}), listed({Value((a2_86241 + 1.6)), Value(8.4)})})}), ({ const Value t204712[] = {K2_86228, Value(0.25)}; call(G.shade7_3279, undefined, t204712, uint32_t(2)); }), Value(0.7)}; invoke(t204710, NM(210), SITE(129275), t204711, uint32_t(3)); }); });
}
} }
for (Walk t204713(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t204713.next();) { const Value t204714 = listOf(t204713.now()); Value a2_86242 = element(t204714, 0.0); Value h4_86243 = element(t204714, 1.0);
{
(void)({ const Value t204715 = P15_86231; ({ const Value t204716[] = {a2_86242, Value(8.0), Value(1.4), Value((num(h4_86243) - 8.0)), ({ const Value t204717 = T6_86230; ({ const Value t204718[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t204717, NM(484), SITE(129276), t204718, uint32_t(1)); }); })}; invoke(t204715, NM(488), SITE(129277), t204716, uint32_t(5)); }); });
{ double e_86244 = 0.0;
for (; (e_86244 < 8.0); (e_86244 = (e_86244 + 1.0))) {
{
Value u_86245 = f379(time_86234, 0.07, e_86244, Value(8.0), a2_86242);
(void)({ Value t204729 = ({ const Value t204720 = P15_86231; ({ const Value t204721[] = {({ Value t204722 = add(a2_86242, Value(0.7)); add(t204722, Value(((16.0 * num(u_86245)) * num(u_86245)))); })}; invoke(t204720, NM(481), SITE(129278), t204721, uint32_t(1)); }); }); Value t204730 = ({ const Value t204723 = P15_86231; ({ const Value t204724[] = {({ Value t204725 = add(h4_86243, Value(0.6)); add(t204725, Value((13.0 * num(u_86245)))); })}; invoke(t204723, NM(485), SITE(129279), t204724, uint32_t(1)); }); }); double t204731 = ({ double t204726 = (1.0 + (4.4 * num(u_86245))); (t204726 * num(get(T6_86230, NM(302), SITE(129280)))); }); Value t204732 = ({ const Value t204727 = K2_86228; ({ const Value t204728[] = {get(L5_86233, NM(506), SITE(129281)), (less(a2_86242, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE15_3274), Value(0.4)}; invoke(t204727, NM(480), SITE(129282), t204728, uint32_t(3)); }); }); double t204733 = (0.5 * (1.0 - num(u_86245))); f417(c2_86232, t204729, t204730, t204731, t204732, Value(t204733), Value(e_86244)); });
}
} }
}
}
(void)({ const Value t204734 = P15_86231; ({ const Value t204735[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t204736 = T6_86230; ({ const Value t204737[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t204736, NM(484), SITE(129283), t204737, uint32_t(1)); }); }), Value(false)}; invoke(t204734, NM(487), SITE(129284), t204735, uint32_t(3)); }); });
{ double e_86246 = 0.0;
for (; (e_86246 < 26.0); (e_86246 = (e_86246 + 1.0))) {
(void)({ const Value t204739 = P15_86231; ({ const Value t204740[] = {Value(((-42.0) + (e_86246 * 0.55))), Value(({ double t204743 = (0.4 + ({ double t204741 = (Jmod(e_86246, 3.0) * 1.05); (t204741 * std::sin((((e_86246 + 0.5) / 26.0) * M_PI))); })); (t204743 + (0.3 * num(({ const Value t204742[] = {Value((20.0 + e_86246))}; call(r4_86235, undefined, t204742, uint32_t(1)); })))); })), Value(0.55), ({ const Value t204744 = T6_86230; ({ const Value t204745[] = {({ Value t204746 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t204746, Jmod(e_86246, 3.0)); })}; invoke(t204744, NM(484), SITE(129285), t204745, uint32_t(1)); }); }), Value(less(get(T6_86230, NM(302), SITE(129286)), Value(3.0), 1))}; invoke(t204739, NM(349), SITE(129287), t204740, uint32_t(5)); }); });
} }
(void)({ const Value t204747 = K2_86228; ({ const Value t204748[] = {made(SHAPE(2080), {TX(2196), get(i_86229, NM(516), SITE(129288)), ({ Value t204749 = get(i_86229, NM(103), SITE(129289)); add(t204749, Value((num(get(P15_86231, NM(370), SITE(129290))) * (-50.0)))); }), get(P15_86231, NM(370), SITE(129291)), Value(0.0), Value(8.3), TX(13134), TX(13135), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_86229, NM(522), SITE(129292))) - 2.0)), Value(function(w14192, "", 1, {K2_86228, i_86229}, 2))}; invoke(t204747, NM(1604), SITE(129293), t204748, uint32_t(3)); }); });
if (less(get(L5_86233, NM(65), SITE(129294)), Value(0.01), 1)) {
(void)({ const Value t204750[] = {K2_86228, P15_86231, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_3258, undefined, t204750, uint32_t(6)); });
}
return undefined;
}
// function 104978
Value w14200(const Call& c) { (void)c;     Value __86344 = c[0]; Value e_86345 = c[1]; 
return listed({Value(((-22.0) + (num(e_86345) * 4.4))), Value(2.0)});
}
// fishercots 105966
Value w14266(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86796 = c[0]; Value i_86797 = c[1]; Value T6_86798 = c[2]; 
const Value t206129 = T6_86798; needObject(t206129); Value r4_86799 = get(t206129, NM(61), SITE(130128)); Value P15_86800 = ({ const Value t206130[] = {K2_86796, T6_86798, ({ const Value t206131[] = {T6_86798}; call(G.flip2_3317, undefined, t206131, uint32_t(1)); })}; call(G.P02_3314, undefined, t206130, uint32_t(3)); }); Value w_86801 = ({ const Value t206132 = T6_86798; ({ const Value t206133[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t206132, NM(484), SITE(130129), t206133, uint32_t(1)); }); }); Value th2_86802 = ({ const Value t206134 = T6_86798; ({ const Value t206135[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t206134, NM(484), SITE(130130), t206135, uint32_t(1)); }); });
{ double e_86803 = 0.0;
for (; (e_86803 < 5.0); (e_86803 = (e_86803 + 1.0))) {
{
double a2_86804 = ({ double t206138 = ((-26.0) + (e_86803 * 10.4)); (t206138 + (2.0 * num(({ const Value t206137[] = {Value(e_86803)}; call(r4_86799, undefined, t206137, uint32_t(1)); })))); }); double ww_86805 = (7.0 + (2.0 * num(({ const Value t206139[] = {Value((e_86803 + 10.0))}; call(r4_86799, undefined, t206139, uint32_t(1)); }))));
(void)({ const Value t206140 = P15_86800; ({ const Value t206141[] = {Value(a2_86804), Value(0.0), Value(ww_86805), Value(2.5), w_86801}; invoke(t206140, NM(488), SITE(130131), t206141, uint32_t(5)); }); });
(void)({ const Value t206142 = P15_86800; ({ const Value t206143[] = {listed({listed({Value((a2_86804 - 0.5)), Value(2.4)}), listed({Value((a2_86804 + 0.2)), Value(4.9)}), listed({Value(((a2_86804 + ww_86805) - 0.2)), Value(4.9)}), listed({Value(((a2_86804 + ww_86805) + 0.5)), Value(2.4)})}), th2_86802}; invoke(t206142, NM(487), SITE(130132), t206143, uint32_t(2)); }); });
(void)({ const Value t206144 = P15_86800; ({ const Value t206145[] = {Value((a2_86804 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_86801}; invoke(t206144, NM(488), SITE(130133), t206145, uint32_t(5)); }); });
(void)({ const Value t206146 = P15_86800; ({ const Value t206147[] = {Value((a2_86804 + (ww_86805 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t206148 = T6_86798; ({ const Value t206149[] = {({ Value t206151 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t206151, double(i32((num(({ const Value t206150[] = {Value((e_86803 + 20.0))}; call(r4_86799, undefined, t206150, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t206148, NM(484), SITE(130134), t206149, uint32_t(1)); }); })}; invoke(t206146, NM(488), SITE(130135), t206147, uint32_t(5)); }); });
(void)({ const Value t206152 = P15_86800; ({ const Value t206153[] = {Value((a2_86804 + (ww_86805 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t206154[] = {K2_86796, ({ const Value t206155[] = {Value((e_86803 + 30.0))}; call(r4_86799, undefined, t206155, uint32_t(1)); }), G.OIL_3313}; call(G.pane7_3197, undefined, t206154, uint32_t(3)); })}; invoke(t206152, NM(488), SITE(130136), t206153, uint32_t(5)); }); });
(void)({ const Value t206156 = P15_86800; ({ const Value t206157[] = {Value((a2_86804 + (ww_86805 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t206158[] = {K2_86796, ({ const Value t206159[] = {Value((e_86803 + 40.0))}; call(r4_86799, undefined, t206159, uint32_t(1)); }), G.OIL_3313}; call(G.pane7_3197, undefined, t206158, uint32_t(3)); })}; invoke(t206156, NM(488), SITE(130137), t206157, uint32_t(5)); }); });
}
} }
{ double e_86806 = 0.0;
for (; (e_86806 < 3.0); (e_86806 = (e_86806 + 1.0))) {
{
Value Q6_86807 = ({ const Value t206161[] = {K2_86796, ({ const Value t206162 = K2_86796; ({ const Value t206163[] = {Value(({ double t206164 = (num(get(i_86797, NM(103), SITE(130138))) - 14.0); (t206164 + (e_86806 * 13.0)); })), Value((num(get(i_86797, NM(522), SITE(130139))) - 4.0))}; invoke(t206162, NM(523), SITE(130140), t206163, uint32_t(2)); }); }), add(({ const Value t206165 = K2_86796; ({ const Value t206166[] = {({ const Value t206167 = get(K2_86796, NM(104), SITE(130141)); ({ const Value t206168[] = {Value(({ double t206169 = (num(get(i_86797, NM(103), SITE(130142))) - 14.0); (t206169 + (e_86806 * 13.0)); })), Value((num(get(i_86797, NM(522), SITE(130143))) - 4.0))}; invoke(t206167, NM(81), SITE(130144), t206168, uint32_t(2)); }); }), Value((num(get(i_86797, NM(522), SITE(130145))) - 4.0))}; invoke(t206165, NM(524), SITE(130146), t206166, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t206171 = get(K2_86796, NM(116), SITE(130147)); (num(t206171) / num(({ double t206170 = (num(get(i_86797, NM(522), SITE(130148))) - 4.0); add(Value(t206170), get(K2_86796, NM(517), SITE(130149))); }))); })), get(T6_86798, NM(49), SITE(130150)), Value((truthy(double(i32(e_86806) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t206161, uint32_t(6)); });
(void)({ const Value t206172[] = {K2_86796, Q6_86807, Value(0.0), Value(5.4), ({ const Value t206173 = T6_86798; ({ const Value t206174[] = {({ Value t206175 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t206175, e_86806); })}; invoke(t206173, NM(484), SITE(130151), t206174, uint32_t(1)); }); })}; call(G.boat_3254, undefined, t206172, uint32_t(5)); });
(void)({ const Value t206176 = Q6_86807; ({ const Value t206177[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_86801, Value(1.3)}; invoke(t206176, NM(210), SITE(130152), t206177, uint32_t(3)); }); });
}
} }
return undefined;
}
// teeth 106471
Value f14315(double a2_87177, Value b_87178, Value y_87179, Value q2_87180, Value P15_87173) { 
{ double x_87181 = a2_87177;
for (; ({ double t207399 = x_87181; (t207399 < (num(b_87178) - 0.5)); }); (void)(x_87181 = (x_87181 + 1.6))) {
(void)({ const Value t207400 = P15_87173; ({ const Value t207401[] = {Value(x_87181), y_87179, Value(0.9), Value(1.0), q2_87180}; invoke(t207400, NM(488), SITE(130854), t207401, uint32_t(5)); }); });
} }
return undefined;
}
// gatorpark 110582
Value w14637(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88553 = c[0]; Value i_88554 = c[1]; Value T6_88555 = c[2]; 
Value P15_88556 = ({ const Value t210759[] = {K2_88553, i_88554, T6_88555}; call(G.begin_3445, undefined, t210759, uint32_t(3)); }); Value mat5_88557 = ({ const Value t210760[] = {K2_88553}; call(G.near6_3195, undefined, t210760, uint32_t(1)); }); Value g_88558 = ({ const Value t210761[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_88557, undefined, t210761, uint32_t(1)); }); Value dk_88559 = ({ const Value t210762[] = {listed({Value(80.0), Value(95.0), Value(63.0)})}; call(mat5_88557, undefined, t210762, uint32_t(1)); }); const Value t210763 = K2_88553; needObject(t210763); Value L5_88560 = get(t210763, NM(207), SITE(132784));
(void)({ const Value t210764 = P15_88556; ({ const Value t210765[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t210766[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_88557, undefined, t210766, uint32_t(1)); })}; invoke(t210764, NM(488), SITE(132785), t210765, uint32_t(5)); }); });
(void)({ const Value t210767 = P15_88556; ({ const Value t210768[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t210769[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_88557, undefined, t210769, uint32_t(1)); })}; invoke(t210767, NM(487), SITE(132786), t210768, uint32_t(2)); }); });
(void)({ const Value t210770 = P15_88556; ({ const Value t210771[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t210772[] = {K2_88553, Value(0.3)}; call(G.pane7_3197, undefined, t210772, uint32_t(2)); })}; invoke(t210770, NM(488), SITE(132787), t210771, uint32_t(5)); }); });
(void)({ const Value t210773 = P15_88556; ({ const Value t210774[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t210775[] = {K2_88553, Value(0.5)}; call(G.pane7_3197, undefined, t210775, uint32_t(2)); })}; invoke(t210773, NM(488), SITE(132788), t210774, uint32_t(5)); }); });
(void)({ const Value t210776 = P15_88556; ({ const Value t210777[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t210778 = K2_88553; ({ const Value t210779[] = {({ const Value t210780 = K2_88553; ({ const Value t210781[] = {({ const Value t210782 = L5_88560; ({ const Value t210783[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t210782, NM(193), SITE(132789), t210783, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L5_88560, NM(65), SITE(132790)))))}; invoke(t210780, NM(480), SITE(132791), t210781, uint32_t(3)); }); })}; invoke(t210778, NM(479), SITE(132792), t210779, uint32_t(1)); }); })}; invoke(t210776, NM(488), SITE(132793), t210777, uint32_t(5)); }); });
(void)({ const Value t210784 = P15_88556; ({ const Value t210785[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_88558}; invoke(t210784, NM(722), SITE(132794), t210785, uint32_t(2)); }); });
{ double e_88561 = 0.0;
for (; (e_88561 < 9.0); (e_88561 = (e_88561 + 1.0))) {
{
double x_88562 = ((-5.7) + (e_88561 * 1.28));
(void)({ const Value t210787 = P15_88556; ({ const Value t210788[] = {listed({listed({Value(x_88562), Value((4.5 - ((0.28 * std::fabs((e_88561 - 4.0))) * 0.5)))}), listed({Value((x_88562 + 0.5)), Value(3.2)}), listed({Value((x_88562 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_88561 - 3.4))) * 0.5)))})}), ({ const Value t210789[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_88557, undefined, t210789, uint32_t(1)); })}; invoke(t210787, NM(487), SITE(132795), t210788, uint32_t(2)); }); });
}
} }
for (Walk t210790(listed({Value((-1.9)), Value(4.2)})); t210790.next();) { Value x_88563 = t210790.now();
{
(void)({ const Value t210791 = P15_88556; ({ const Value t210792[] = {x_88563, Value(7.8), Value(0.9), ({ const Value t210793[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_88557, undefined, t210793, uint32_t(1)); })}; invoke(t210791, NM(349), SITE(132796), t210792, uint32_t(4)); }); });
(void)({ const Value t210794 = P15_88556; ({ const Value t210795[] = {listed({listed({Value((num(x_88563) - 0.16)), Value(7.1)}), listed({x_88563, Value(8.5)}), listed({add(x_88563, Value(0.16)), Value(7.1)})}), ({ const Value t210796 = K2_88553; ({ const Value t210797[] = {G.BLACK15_3436}; invoke(t210796, NM(479), SITE(132797), t210797, uint32_t(1)); }); }), Value(false)}; invoke(t210794, NM(487), SITE(132798), t210795, uint32_t(3)); }); });
if (less(get(L5_88560, NM(65), SITE(132799)), Value(0.05), 1)) {
(void)({ const Value t210798[] = {K2_88553, ({ const Value t210799 = P15_88556; ({ const Value t210800[] = {x_88563}; invoke(t210799, NM(481), SITE(132800), t210800, uint32_t(1)); }); }), ({ const Value t210801 = P15_88556; ({ const Value t210802[] = {Value(7.8)}; invoke(t210801, NM(485), SITE(132801), t210802, uint32_t(1)); }); }), Value((2.2 * num(get(P15_88556, NM(302), SITE(132802))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L5_88560, NM(65), SITE(132803)))))}; call(G.glow3_3199, undefined, t210798, uint32_t(6)); });
}
}
}
(void)({ const Value t210803 = P15_88556; ({ const Value t210804[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_88559, Value(2.0)}; invoke(t210803, NM(210), SITE(132804), t210804, uint32_t(3)); }); });
(void)({ const Value t210805 = P15_88556; ({ const Value t210806[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t210807[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_88557, undefined, t210807, uint32_t(1)); })}; invoke(t210805, NM(488), SITE(132805), t210806, uint32_t(5)); }); });
(void)({ const Value t210808 = P15_88556; ({ const Value t210809[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_88558, Value(2.0)}; invoke(t210808, NM(210), SITE(132806), t210809, uint32_t(3)); }); });
(void)({ const Value t210810 = P15_88556; ({ const Value t210811[] = {TX(13360), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t210812 = K2_88553; ({ const Value t210813[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t210812, NM(479), SITE(132807), t210813, uint32_t(1)); }); })}; invoke(t210810, NM(39), SITE(132808), t210811, uint32_t(5)); }); });
(void)({ const Value t210814 = P15_88556; ({ const Value t210815[] = {TX(13361), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t210816 = K2_88553; ({ const Value t210817[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t210816, NM(479), SITE(132809), t210817, uint32_t(1)); }); })}; invoke(t210814, NM(39), SITE(132810), t210815, uint32_t(5)); }); });
(void)({ const Value t210818[] = {K2_88553, P15_88556, ({ const Value t210819 = global(NM(122), SITE(132811)); ({ const Value t210820[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14638, "", 2, {}, 2))}; invoke(t210819, NM(123), SITE(132812), t210820, uint32_t(2)); }); }), G.WARM18_3435}; call(G.lampRow_3258, undefined, t210818, uint32_t(4)); });
(void)({ const Value t210821[] = {K2_88553, i_88554, Value((num(get(i_88554, NM(522), SITE(132813))) - 4.0)), listed({listed({Value(12.0), TX(11707), TX(11993), Value(1.0)}), listed({Value(24.0), TX(139), ({ Value t210822 = G.COATS5_3450; element(t210822, Jmod(num(get(i_88554, NM(516), SITE(132814))), 8.0)); }), Value(1.0)})})}; call(G.cars4_3448, undefined, t210821, uint32_t(4)); });
return undefined;
}
// funpark 110768
Value w14651(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88664 = c[0]; Value i_88665 = c[1]; Value T6_88666 = c[2]; 
const Value t211235 = T6_88666; needObject(t211235); Value r4_88667 = get(t211235, NM(61), SITE(133086)); const Value t211236 = K2_88664; needObject(t211236); Value c2_88668 = get(t211236, NM(186), SITE(133087)); Value css12_88669 = get(t211236, NM(479), SITE(133088)); Value L5_88670 = get(t211236, NM(207), SITE(133089)); Value time_88671 = get(t211236, NM(507), SITE(133090)); Value P15_88672 = ({ const Value t211237[] = {K2_88664, i_88665, T6_88666}; call(G.begin_3445, undefined, t211237, uint32_t(3)); }); Value l_88674 = Value(array()); Value q2_88675 = ({ const Value t211238 = T6_88666; ({ const Value t211239[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t211238, NM(484), SITE(133091), t211239, uint32_t(1)); }); }); Value lat__88676 = Value(array());
{ double x_88684 = (-62.0);
for (; (x_88684 <= 22.0); (void)(x_88684 = (x_88684 + 2.0))) {
(void)({ const Value t211241 = l_88674; ({ const Value t211242[] = {listed({Value(x_88684), Value(f14652(x_88684))})}; invoke(t211241, NM(2), SITE(133092), t211242, uint32_t(1)); }); });
} }
{ double x_88685 = (-62.0);
for (; (x_88685 <= 22.0); (void)(x_88685 = (x_88685 + 6.0))) {
(void)({ const Value t211244 = lat__88676; ({ const Value t211245[] = {listed({listed({Value(x_88685), Value(0.0)}), listed({Value(x_88685), Value(f14652(x_88685))})}), listed({listed({Value(x_88685), Value(0.0)}), listed({Value((x_88685 + 6.0)), Value(Jmin(f14652((x_88685 + 6.0)), 8.0))})})}; invoke(t211244, NM(2), SITE(133093), t211245, uint32_t(2)); }); });
} }
(void)({ const Value t211246 = P15_88672; ({ const Value t211247[] = {lat__88676, ({ const Value t211248[] = {({ const Value t211249 = K2_88664; ({ const Value t211250[] = {({ const Value t211251 = L5_88670; ({ const Value t211252[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t211251, NM(193), SITE(133094), t211252, uint32_t(1)); }); }), get(L5_88670, NM(104), SITE(133095)), Value(0.1)}; invoke(t211249, NM(480), SITE(133096), t211250, uint32_t(3)); }); }), Value(0.8)}; call(css12_88669, undefined, t211248, uint32_t(2)); }), Value(0.8)}; invoke(t211246, NM(210), SITE(133097), t211247, uint32_t(3)); }); });
(void)({ const Value t211253 = P15_88672; ({ const Value t211254[] = {listed({l_88674}), ({ const Value t211255 = T6_88666; ({ const Value t211256[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t211255, NM(484), SITE(133098), t211256, uint32_t(1)); }); }), Value(1.6)}; invoke(t211253, NM(210), SITE(133099), t211254, uint32_t(3)); }); });
double u_88677 = Jmod(num(({ double t211258 = (num(time_88671) * 0.16); add(Value(t211258), ({ const Value t211257[] = {Value(1.0)}; call(r4_88667, undefined, t211257, uint32_t(1)); })); })), 1.0); double X_88678 = ((-62.0) + (84.0 * u_88677));
{ double e_88686 = 0.0;
for (; (e_88686 < 5.0); (e_88686 = (e_88686 + 1.0))) {
{
double x_88687 = (X_88678 - (e_88686 * 2.4));
if ((x_88687 > (-62.0))) {
(void)({ const Value t211260 = P15_88672; ({ const Value t211261[] = {Value((x_88687 - 1.0)), Value((f14652(x_88687) + 0.3)), Value(2.0), Value(1.3), ({ const Value t211262 = T6_88666; ({ const Value t211263[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t211262, NM(484), SITE(133100), t211263, uint32_t(1)); }); })}; invoke(t211260, NM(488), SITE(133101), t211261, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t211264 = P15_88672; ({ const Value t211265[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_88675, Value(1.3)}; invoke(t211264, NM(210), SITE(133102), t211265, uint32_t(3)); }); });
double R6_88679 = 24.0; Value rim4_88680 = Value(array());
{ double e_88688 = 0.0;
for (; (e_88688 <= 32.0); (e_88688 = (e_88688 + 1.0))) {
(void)({ const Value t211267 = rim4_88680; ({ const Value t211268[] = {listed({Value((50.0 + (R6_88679 * std::cos(({ double t211269 = (e_88688 / 32.0); (t211269 * G.TAU44_3433); }))))), Value((27.0 + (R6_88679 * std::sin(({ double t211270 = (e_88688 / 32.0); (t211270 * G.TAU44_3433); })))))})}; invoke(t211267, NM(2), SITE(133103), t211268, uint32_t(1)); }); });
} }
(void)({ const Value t211271 = P15_88672; ({ const Value t211272[] = {({ Arr* t211273 = array(2); t211273->push(rim4_88680); spread(t211273, ({ const Value t211274 = global(NM(122), SITE(133104)); ({ const Value t211275[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w14653, "", 2, {time_88671, Value(R6_88679)}, 2))}; invoke(t211274, NM(123), SITE(133105), t211275, uint32_t(2)); }); })); Value{t211273}; }), ({ const Value t211276[] = {({ const Value t211277 = K2_88664; ({ const Value t211278[] = {({ const Value t211279 = L5_88670; ({ const Value t211280[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t211279, NM(193), SITE(133106), t211280, uint32_t(1)); }); }), get(K2_88664, NM(49), SITE(133107)), Value(0.2)}; invoke(t211277, NM(480), SITE(133108), t211278, uint32_t(3)); }); }), Value(0.9)}; call(css12_88669, undefined, t211276, uint32_t(2)); }), Value(0.9)}; invoke(t211271, NM(210), SITE(133109), t211272, uint32_t(3)); }); });
{ double e_88692 = 0.0;
for (; (e_88692 < 16.0); (e_88692 = (e_88692 + 1.0))) {
{
double a2_88693 = ({ double t211283 = ({ double t211282 = (e_88692 / 16.0); (t211282 * G.TAU44_3433); }); (t211283 + (num(time_88671) * 0.06)); }); double x_88694 = (50.0 + (R6_88679 * std::cos(a2_88693))); double y_88695 = (27.0 + (R6_88679 * std::sin(a2_88693)));
(void)({ const Value t211284 = P15_88672; ({ const Value t211285[] = {Value((x_88694 - 1.2)), Value((y_88695 - 2.6)), Value(2.4), Value(2.0), ({ const Value t211286 = T6_88666; ({ const Value t211287[] = {({ Value t211288 = G.SHADE_3441; element(t211288, Jmod(e_88692, 6.0)); })}; invoke(t211286, NM(484), SITE(133110), t211287, uint32_t(1)); }); }), Value(false)}; invoke(t211284, NM(488), SITE(133111), t211285, uint32_t(6)); }); });
if (less(get(L5_88670, NM(65), SITE(133112)), Value(0.02), 1)) {
{
(void)({ const Value t211293 = ({ const Value t211289[] = {({ Value t211292 = G.NEON3_3193; element(t211292, ({ Value t211291 = G.TUBES_3440; element(t211291, Jmod(({ double t211290 = e_88692; (t211290 + double(i32((num(time_88671) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L5_88670, NM(65), SITE(133113)))))}; call(css12_88669, undefined, t211289, uint32_t(2)); }); set(c2_88668, NM(27), t211293, SITE(133114)); t211293; });
(void)({ const Value t211294 = c2_88668; ({ const Value t211295[] = {Value((num(({ const Value t211296 = P15_88672; ({ const Value t211297[] = {Value(x_88694)}; invoke(t211296, NM(481), SITE(133115), t211297, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t211298 = P15_88672; ({ const Value t211299[] = {Value(y_88695)}; invoke(t211298, NM(485), SITE(133116), t211299, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t211294, NM(46), SITE(133117), t211295, uint32_t(4)); }); });
}
}
}
} }
for (Walk t211300(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t211300.next();) { const Value t211301 = listOf(t211300.now()); Value x_88696 = element(t211301, 0.0); Value w_88697 = element(t211301, 1.0); Value h5_88698 = element(t211301, 2.0);
{
(void)({ const Value t211302 = P15_88672; ({ const Value t211303[] = {x_88696, Value(0.0), w_88697, h5_88698, ({ const Value t211304 = T6_88666; ({ const Value t211305[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t211304, NM(484), SITE(133118), t211305, uint32_t(1)); }); })}; invoke(t211302, NM(488), SITE(133119), t211303, uint32_t(5)); }); });
(void)({ const Value t211306 = P15_88672; ({ const Value t211307[] = {listed({listed({Value((num(x_88696) - 1.0)), h5_88698}), listed({add(x_88696, Value((num(w_88697) / 2.0))), add(h5_88698, Value(12.0))}), listed({add(add(x_88696, w_88697), Value(1.0)), h5_88698})}), ({ const Value t211308 = T6_88666; ({ const Value t211309[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t211308, NM(484), SITE(133120), t211309, uint32_t(1)); }); })}; invoke(t211306, NM(487), SITE(133121), t211307, uint32_t(2)); }); });
(void)({ const Value t211310 = P15_88672; ({ const Value t211311[] = {add(x_88696, Value((num(w_88697) * 0.35))), Value((num(h5_88698) * 0.6)), Value((num(w_88697) * 0.3)), Value(3.0), ({ const Value t211312[] = {K2_88664, ({ const Value t211313[] = {x_88696, Value(3.0)}; call(G.hash_268, undefined, t211313, uint32_t(2)); })}; call(G.pane7_3197, undefined, t211312, uint32_t(2)); }), Value(false)}; invoke(t211310, NM(488), SITE(133122), t211311, uint32_t(6)); }); });
}
}
(void)({ const Value t211314 = P15_88672; ({ const Value t211315[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t211316 = T6_88666; ({ const Value t211317[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t211316, NM(484), SITE(133123), t211317, uint32_t(1)); }); })}; invoke(t211314, NM(488), SITE(133124), t211315, uint32_t(5)); }); });
{ double e_88699 = 0.0;
for (; (e_88699 < 7.0); (e_88699 = (e_88699 + 1.0))) {
(void)({ const Value t211319 = P15_88672; ({ const Value t211320[] = {Value(((-8.0) + (e_88699 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t211321 = T6_88666; ({ const Value t211322[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t211321, NM(484), SITE(133125), t211322, uint32_t(1)); }); }), Value(false)}; invoke(t211319, NM(488), SITE(133126), t211320, uint32_t(6)); }); });
} }
if (less(get(L5_88670, NM(65), SITE(133127)), Value(0.05), 1)) {
{
(void)({ const Value t211323[] = {K2_88664, P15_88672, listed({l_88674}), get(G.NEON3_3193, NM(1042), SITE(133128)), Value(1.2)}; call(G.tube6_3200, undefined, t211323, uint32_t(5)); });
(void)({ const Value t211324[] = {K2_88664, P15_88672, listed({rim4_88680}), get(G.NEON3_3193, NM(1663), SITE(133129)), Value(1.2)}; call(G.tube6_3200, undefined, t211324, uint32_t(5)); });
(void)({ const Value t211325[] = {K2_88664, ({ const Value t211326 = P15_88672; ({ const Value t211327[] = {Value(6.0)}; invoke(t211326, NM(481), SITE(133130), t211327, uint32_t(1)); }); }), ({ const Value t211328 = P15_88672; ({ const Value t211329[] = {Value(16.0)}; invoke(t211328, NM(485), SITE(133131), t211329, uint32_t(1)); }); }), Value((90.0 * num(get(P15_88672, NM(302), SITE(133132))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L5_88670, NM(65), SITE(133133)))))}; call(G.glow3_3199, undefined, t211325, uint32_t(6)); });
}
}
double h4_88681 = Jmod(num(get(get(K2_88664, NM(268), SITE(133134)), NM(174), SITE(133135))), 24.0); double show4_88682 = ({ Value t211332 = ({ const Value t211330[] = {Value(h4_88681), Value(21.0), Value(21.05)}; call(G.ease_267, undefined, t211330, uint32_t(3)); }); (num(t211332) * (1.0 - num(({ const Value t211331[] = {Value(h4_88681), Value(21.45), Value(21.5)}; call(G.ease_267, undefined, t211331, uint32_t(3)); })))); });
if (((show4_88682 > 0.01) && less(get(get(K2_88664, NM(504), SITE(133136)), NM(542), SITE(133137)), Value(0.3), 0))) {
{ double e_88700 = 0.0;
for (; (e_88700 < 4.0); (e_88700 = (e_88700 + 1.0))) {
{
const Value t211334 = listOf(f380(time_88671, Value(0.45), Value(e_88700), Value(17.0))); Value t_88701 = element(t211334, 0.0); Value r5_88702 = element(t211334, 1.0); double n3_88703 = double(i32((num(({ const Value t211335[] = {Value(4.0)}; call(r5_88702, undefined, t211335, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_88704 = ((num(({ const Value t211336[] = {Value(1.0)}; call(r5_88702, undefined, t211336, uint32_t(1)); })) - 0.5) * 90.0); double b_88705 = (62.0 + (34.0 * num(({ const Value t211337[] = {Value(2.0)}; call(r5_88702, undefined, t211337, uint32_t(1)); })))); Value col_88706 = ({ Value t211340 = G.NEON3_3193; element(t211340, ({ Value t211339 = G.TUBES_3440; element(t211339, double(i32((num(({ const Value t211338[] = {Value(3.0)}; call(r5_88702, undefined, t211338, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_88707 = (22.0 * num(({ const Value t211341[] = {t_88701, Value(0.05), Value(0.7)}; call(G.ease_267, undefined, t211341, uint32_t(3)); })));
{ double v_88708 = 0.0;
for (; (v_88708 < 22.0); (v_88708 = (v_88708 + 1.0))) {
{
double g_88709 = (v_88708 * 2.4); double R22_88710 = (R1_88707 * (0.35 + (0.65 * std::sqrt(num(({ const Value t211343[] = {Value(n3_88703), Value(v_88708), Value(e_88700)}; call(G.hash_268, undefined, t211343, uint32_t(3)); })))))); Value x_88711 = ({ const Value t211344 = P15_88672; ({ const Value t211345[] = {Value((a2_88704 + (std::cos(g_88709) * R22_88710)))}; invoke(t211344, NM(481), SITE(133138), t211345, uint32_t(1)); }); }); Value y_88712 = ({ const Value t211346 = P15_88672; ({ const Value t211347[] = {Value(((b_88705 + (std::sin(g_88709) * R22_88710)) - ((12.0 * num(t_88701)) * num(t_88701))))}; invoke(t211346, NM(485), SITE(133139), t211347, uint32_t(1)); }); });
(void)({ const Value t211349 = ({ const Value t211348[] = {col_88706, Value(((show4_88682 * (1.0 - num(t_88701))) * 0.95))}; call(css12_88669, undefined, t211348, uint32_t(2)); }); set(c2_88668, NM(27), t211349, SITE(133140)); t211349; });
(void)({ const Value t211350 = c2_88668; ({ const Value t211351[] = {x_88711, y_88712, Value(1.5), Value(1.5)}; invoke(t211350, NM(46), SITE(133141), t211351, uint32_t(4)); }); });
}
} }
if (less(t_88701, Value(0.12), 0)) {
(void)({ const Value t211352[] = {K2_88664, ({ const Value t211353 = P15_88672; ({ const Value t211354[] = {Value(a2_88704)}; invoke(t211353, NM(481), SITE(133142), t211354, uint32_t(1)); }); }), ({ const Value t211355 = P15_88672; ({ const Value t211356[] = {Value(b_88705)}; invoke(t211355, NM(485), SITE(133143), t211356, uint32_t(1)); }); }), Value((40.0 * num(get(P15_88672, NM(302), SITE(133144))))), col_88706, Value((0.6 * show4_88682))}; call(G.glow3_3199, undefined, t211352, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// dunewalk 112995
Value w14815(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89761 = c[0]; Value i_89762 = c[1]; Value T6_89763 = c[2]; 
Value P15_89764 = ({ const Value t214363[] = {K2_89761, T6_89763}; call(G.P04_3508, undefined, t214363, uint32_t(2)); }); const Value t214364 = T6_89763; needObject(t214364); Value mat5_89765 = get(t214364, NM(484), SITE(134978)); Value r4_89766 = get(t214364, NM(61), SITE(134979)); Value w_89767 = ({ const Value t214365[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_89765, undefined, t214365, uint32_t(1)); }); Value w2_89768 = ({ const Value t214366[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_89765, undefined, t214366, uint32_t(1)); });
(void)({ const Value t214367 = P15_89764; ({ const Value t214368[] = {({ const Value t214369[] = {P15_89764, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__3548, undefined, t214369, uint32_t(6)); }), w2_89768, Value(Jmax(1.3, (0.2 * num(get(P15_89764, NM(302), SITE(134980))))))}; invoke(t214367, NM(210), SITE(134981), t214368, uint32_t(3)); }); });
(void)({ const Value t214370 = P15_89764; ({ const Value t214371[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_89767}; invoke(t214370, NM(488), SITE(134982), t214371, uint32_t(5)); }); });
(void)({ const Value t214372 = P15_89764; ({ const Value t214373[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_89767, Value(1.2)}; invoke(t214372, NM(210), SITE(134983), t214373, uint32_t(3)); }); });
(void)({ const Value t214374 = P15_89764; ({ const Value t214375[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_89767, Value(1.3)}; invoke(t214374, NM(210), SITE(134984), t214375, uint32_t(3)); }); });
(void)({ const Value t214376 = P15_89764; ({ const Value t214377[] = {({ const Value t214378 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t214379[] = {Value(function(w14816, "", 1, {}, 2))}; invoke(t214378, NM(16), SITE(134985), t214379, uint32_t(1)); }); }), w_89767, Value(Jmax(1.5, (0.26 * num(get(P15_89764, NM(302), SITE(134986))))))}; invoke(t214376, NM(210), SITE(134987), t214377, uint32_t(3)); }); });
(void)({ const Value t214380 = P15_89764; ({ const Value t214381[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t214382[] = {({ Value t214383 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t214383, Jmod(num(get(i_89762, NM(516), SITE(134988))), 3.0)); })}; call(mat5_89765, undefined, t214382, uint32_t(1)); })}; invoke(t214380, NM(487), SITE(134989), t214381, uint32_t(2)); }); });
(void)({ const Value t214384 = P15_89764; ({ const Value t214385[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_89768}; invoke(t214384, NM(488), SITE(134990), t214385, uint32_t(5)); }); });
if (truthy(({ const Value t214386[] = {K2_89761}; call(G.day13_3513, undefined, t214386, uint32_t(1)); }))) {
{

(void)({ const Value t214387[] = {K2_89761, P15_89764, Value((-2.8)), Value(2.2), f14817(({ Value t214388 = G.SHADE_3441; element(t214388, Jmod(num(get(i_89762, NM(516), SITE(134991))), 6.0)); }), mat5_89765), f14817(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_89765)}; call(G.body_3518, undefined, t214387, uint32_t(6)); });
(void)({ const Value t214389[] = {K2_89761, P15_89764, Value((-1.6)), Value(2.2), f14817(({ Value t214390 = G.SHADE_3441; element(t214390, Jmod(num(add(get(i_89762, NM(516), SITE(134992)), Value(2.0))), 6.0)); }), mat5_89765), f14817(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_89765)}; call(G.body_3518, undefined, t214389, uint32_t(6)); });
const Value t214394 = listOf(({ const Value t214391[] = {({ Value t214393 = get(K2_89761, NM(507), SITE(134993)); add(t214393, Value((num(({ const Value t214392[] = {Value(1.0)}; call(r4_89766, undefined, t214392, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_3477, undefined, t214391, uint32_t(3)); })); Value a2_89771 = element(t214394, 0.0);
(void)({ const Value t214395 = P15_89764; ({ const Value t214396[] = {Value((num(a2_89771) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f14817(({ Value t214397 = G.SHADE_3441; element(t214397, Jmod(num(add(get(i_89762, NM(516), SITE(134994)), Value(3.0))), 6.0)); }), mat5_89765), Value(false)}; invoke(t214395, NM(488), SITE(134995), t214396, uint32_t(6)); }); });
(void)({ const Value t214398 = P15_89764; ({ const Value t214399[] = {a2_89771, Value(3.4), Value(0.15), f14817(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_89765), Value(false)}; invoke(t214398, NM(349), SITE(134996), t214399, uint32_t(5)); }); });
(void)({ const Value t214400 = P15_89764; ({ const Value t214401[] = {listed({listed({listed({Value((num(a2_89771) - 0.08)), Value(1.75)}), listed({a2_89771, Value(2.35)})}), listed({listed({add(a2_89771, Value(0.12)), Value(1.75)}), listed({a2_89771, Value(2.35)})})}), f14817(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_89765), Value(1.6)}; invoke(t214400, NM(210), SITE(134997), t214401, uint32_t(3)); }); });
(void)({ const Value t214402 = P15_89764; ({ const Value t214403[] = {listed({listed({Value((num(a2_89771) - 0.9)), Value(2.7)}), listed({a2_89771, Value(3.0), add(a2_89771, Value(1.2)), Value(2.8)}), listed({a2_89771, Value(2.56), Value((num(a2_89771) - 0.9)), Value(2.7)})}), f14817(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_89765)}; invoke(t214402, NM(722), SITE(134998), t214403, uint32_t(2)); }); });
}
}
(void)({ const Value t214404 = P15_89764; ({ const Value t214405[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t214406[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89765, undefined, t214406, uint32_t(1)); })}; invoke(t214404, NM(488), SITE(134999), t214405, uint32_t(5)); }); });
(void)({ const Value t214407 = P15_89764; ({ const Value t214408[] = {TX(13465), Value(10.25), Value(3.3), Value(0.3), ({ const Value t214409 = K2_89761; ({ const Value t214410[] = {G.WHITE18_3500, Value(0.95)}; invoke(t214409, NM(479), SITE(135000), t214410, uint32_t(2)); }); })}; invoke(t214407, NM(39), SITE(135001), t214408, uint32_t(5)); }); });
(void)({ const Value t214411 = P15_89764; ({ const Value t214412[] = {TX(13339), Value(10.25), Value(2.86), Value(0.3), ({ const Value t214413 = K2_89761; ({ const Value t214414[] = {G.WHITE18_3500, Value(0.95)}; invoke(t214413, NM(479), SITE(135002), t214414, uint32_t(2)); }); })}; invoke(t214411, NM(39), SITE(135003), t214412, uint32_t(5)); }); });
return undefined;
}
// stiltcabin 113688
Value w14886(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90265 = c[0]; Value i_90266 = c[1]; Value T6_90267 = c[2]; 
Value P15_90268 = ({ const Value t216065[] = {K2_90265, T6_90267}; call(G.P04_3508, undefined, t216065, uint32_t(2)); }); const Value t216066 = T6_90267; needObject(t216066); Value mat5_90269 = get(t216066, NM(484), SITE(135882)); Value r4_90270 = get(t216066, NM(61), SITE(135883)); Value wd_90271 = ({ const Value t216067[] = {({ Value t216068 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t216068, Jmod(num(get(i_90266, NM(516), SITE(135884))), 3.0)); })}; call(mat5_90269, undefined, t216067, uint32_t(1)); }); Value tin_90272 = ({ const Value t216069[] = {({ Value t216070 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t216070, Jmod(double(i32(num(get(i_90266, NM(516), SITE(135885)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_90269, undefined, t216069, uint32_t(1)); });
(void)({ const double t216071 = 0.9; set(get(K2_90265, NM(186), SITE(135886)), NM(290), Value(t216071), SITE(135887)); t216071; });
(void)({ const Value t216072 = P15_90268; ({ const Value t216073[] = {({ const Value t216074 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t216075[] = {Value(function(w14887, "", 1, {}, 2))}; invoke(t216074, NM(16), SITE(135888), t216075, uint32_t(1)); }); }), wd_90271, Value(Jmax(1.6, (0.3 * num(get(P15_90268, NM(302), SITE(135889))))))}; invoke(t216072, NM(210), SITE(135890), t216073, uint32_t(3)); }); });
(void)({ const Value t216076 = P15_90268; ({ const Value t216077[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_90271}; invoke(t216076, NM(488), SITE(135891), t216077, uint32_t(5)); }); });
(void)({ const Value t216078 = P15_90268; ({ const Value t216079[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_90271}; invoke(t216078, NM(488), SITE(135892), t216079, uint32_t(5)); }); });
if (less(get(P15_90268, NM(302), SITE(135893)), Value(3.0), 1)) {
(void)({ const Value t216080 = P15_90268; ({ const Value t216081[] = {({ const Value t216082[] = {P15_90268, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__3548, undefined, t216082, uint32_t(6)); }), ({ const Value t216083[] = {K2_90265, Value(0.14)}; call(G.dark3_3510, undefined, t216083, uint32_t(2)); }), Value(0.7)}; invoke(t216080, NM(210), SITE(135894), t216081, uint32_t(3)); }); });
}
(void)({ const Value t216084 = P15_90268; ({ const Value t216085[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_90272}; invoke(t216084, NM(487), SITE(135895), t216085, uint32_t(2)); }); });
(void)({ const Value t216086 = P15_90268; ({ const Value t216087[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_90271, Value(1.5)}; invoke(t216086, NM(210), SITE(135896), t216087, uint32_t(3)); }); });
for (Walk t216088(listed({Value((-4.8)), Value(1.4)})); t216088.next();) { Value x_90274 = t216088.now();
(void)({ const Value t216089 = P15_90268; ({ const Value t216090[] = {x_90274, Value(3.2), Value(1.4), Value(1.2), ({ const Value t216091[] = {K2_90265, ({ const Value t216092[] = {add(x_90274, Value(9.0))}; call(r4_90270, undefined, t216092, uint32_t(1)); })}; call(G.pane7_3197, undefined, t216091, uint32_t(2)); })}; invoke(t216089, NM(488), SITE(135897), t216090, uint32_t(5)); }); });
}
(void)({ const Value t216093 = P15_90268; ({ const Value t216094[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t216095[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_90269, undefined, t216095, uint32_t(1)); })}; invoke(t216093, NM(488), SITE(135898), t216094, uint32_t(5)); }); });
(void)({ const Value t216096 = P15_90268; ({ const Value t216097[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t216098[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_90269, undefined, t216098, uint32_t(1)); })}; invoke(t216096, NM(722), SITE(135899), t216097, uint32_t(3)); }); });
(void)({ const Value t216099 = P15_90268; ({ const Value t216100[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_90271, Value(Jmax(1.5, (0.3 * num(get(P15_90268, NM(302), SITE(135900))))))}; invoke(t216099, NM(210), SITE(135901), t216100, uint32_t(3)); }); });
(void)({ const Value t216101[] = {K2_90265, P15_90268, Value((-21.0)), Value(5.0), ({ const Value t216102[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_90269, undefined, t216102, uint32_t(1)); }), made(SHAPE(575), {Value(0.5)})}; call(G.boat2_3432, undefined, t216101, uint32_t(6)); });
(void)({ const Value t216103[] = {K2_90265, P15_90268, listed({listed({Value(4.6), Value(4.7)})}), G.WARM19_3501, Value(1.0), Value(4.0)}; call(G.lampRow_3258, undefined, t216103, uint32_t(6)); });
if (less(get(get(K2_90265, NM(207), SITE(135902)), NM(65), SITE(135903)), Value(0.02), 1)) {
{
(void)({ Value t216107 = get(K2_90265, NM(186), SITE(135907)); ({ const Value t216106 = ({ const Value t216104 = K2_90265; ({ const Value t216105[] = {G.WARM19_3501, Value((0.14 * num(get(get(K2_90265, NM(207), SITE(135904)), NM(65), SITE(135905)))))}; invoke(t216104, NM(479), SITE(135906), t216105, uint32_t(2)); }); }); set(t216107, NM(27), t216106, SITE(135908)); t216106; }); });
(void)({ const Value t216108 = get(K2_90265, NM(186), SITE(135909)); ({ const Value t216109[] = {({ const Value t216110 = P15_90268; ({ const Value t216111[] = {Value(3.6)}; invoke(t216110, NM(481), SITE(135910), t216111, uint32_t(1)); }); }), ({ const Value t216112 = P15_90268; ({ const Value t216113[] = {Value(0.0)}; invoke(t216112, NM(485), SITE(135911), t216113, uint32_t(1)); }); }), Value((2.0 * num(get(P15_90268, NM(302), SITE(135912))))), Value((3.0 * num(get(P15_90268, NM(302), SITE(135913)))))}; invoke(t216108, NM(46), SITE(135914), t216109, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t216116 = less(({ const Value t216114[] = {Value(3.0)}; call(r4_90270, undefined, t216114, uint32_t(1)); }), Value(0.7), 0); !t216116 ? Value(t216116) : ({ const Value t216115[] = {K2_90265}; call(G.day13_3513, undefined, t216115, uint32_t(1)); }); }))) {
{
(void)({ const Value t216117[] = {K2_90265, P15_90268, Value((-15.6)), Value(0.6), ({ const Value t216118[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_90269, undefined, t216118, uint32_t(1)); }), ({ const Value t216119[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_90269, undefined, t216119, uint32_t(1)); })}; call(G.body_3518, undefined, t216117, uint32_t(6)); });
(void)({ const Value t216120 = P15_90268; ({ const Value t216121[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t216122[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_90269, undefined, t216122, uint32_t(1)); }), Value(0.9)}; invoke(t216120, NM(210), SITE(135915), t216121, uint32_t(3)); }); });
}
}
for (Walk t216123(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t216123.next();) { const Value t216124 = listOf(t216123.now()); Value x_90275 = element(t216124, 0.0); Value h4_90276 = element(t216124, 1.0);
(void)({ double t216126 = double(i32(num(add(get(i_90266, NM(516), SITE(135916)), x_90275))) & i32(1023.0)); f3307(K2_90265, P15_90268, x_90275, h4_90276, Value(t216126), ({ const Value t216125[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_90269, undefined, t216125, uint32_t(1)); }), TX(13482)); });
}
return undefined;
}
// inTown 114165
Value w14933(const Call& c) { (void)c;     Value K2_90573 = c[0]; Value X_90574 = c[1]; Value t216921 = c[2]; if (t216921.undef()) t216921 = Value(60.0); Value e_90575 = t216921; 
return ({ const Value t216922 = get(K2_90573, NM(450), SITE(136350)); ({ const Value t216923[] = {Value(function(w14934, "", 1, {X_90574, e_90575}, 2))}; invoke(t216922, NM(73), SITE(136351), t216923, uint32_t(1)); }); });
}
// field 114238
Value w14947(const Call& c) { (void)c;   const Value K2_90601 = c.fn->held_()[0]; const Value z_90604 = c.fn->held_()[1];  Value Q6_90613 = c[0]; 
return ({ const Value t216995 = get(K2_90601, NM(104), SITE(136409)); ({ const Value t216996[] = {Q6_90613, z_90604}; invoke(t216995, NM(81), SITE(136410), t216996, uint32_t(2)); }); });
}
// night6 114436
Value w14965(const Call& c) { (void)c;     Value e_90680 = c[0]; 
return Value(less(get(e_90680, NM(65), SITE(136532)), Value(0.7), 1));
}
// lockAt 115397
Value w15034(const Call& c) { Globals& G = *now_; (void)c;     Value w_90814 = c[0]; Value s2_90815 = c[1]; 
for (Walk t217336(({ const Value t217338 = ({ const Value t217337[] = {w_90814, s2_90815}; call(G.spot2_3612, undefined, t217337, uint32_t(2)); }); truthy(t217338) ? t217338 : Value(array()); })); t217336.next();) { Value q2_90816 = t217336.now();
if ((less(s2_90815, get(q2_90816, NM(60), SITE(136645)), 3) && less(s2_90815, get(q2_90816, NM(129), SITE(136646)), 2))) {
return q2_90816;
}
}
return null;
}
// function 116003
Value w15094(const Call& c) { (void)c;   const double s2_91066 = num(c.fn->held_()[0]);  Value p_91069 = c[0]; 
return ((s2_91066 < 0.0) ? ({ const Value t217774 = p_91069; ({ const Value t217775[] = {Value(function(w15095, "", 2, {}, 2))}; invoke(t217774, NM(16), SITE(136948), t217775, uint32_t(1)); }); }) : p_91069);
}
// statue 116612
Value w15167(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91487 = c[0]; 
(void)({ const Value t218655 = B14_91487; ({ const Value t218656[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_3655, 2.0)}; invoke(t218655, NM(488), SITE(137294), t218656, uint32_t(5)); }); });
(void)({ const Value t218657 = B14_91487; ({ const Value t218658[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_3655, 1.0)}; invoke(t218657, NM(488), SITE(137295), t218658, uint32_t(5)); }); });
(void)({ const Value t218659 = B14_91487; ({ const Value t218660[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t218659, NM(487), SITE(137296), t218660, uint32_t(2)); }); });
(void)({ const Value t218661 = B14_91487; ({ const Value t218662[] = {TX(13592), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t218661, NM(39), SITE(137297), t218662, uint32_t(5)); }); });
return undefined;
}
// parasol 116656
Value w15174(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91512 = c[0]; Value w_91513 = c[1]; Value h4_91514 = c[2]; Value sd_91515 = c[3]; 
Value q2_91516 = ({ Value t218721 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t218721, Jmod(num(sd_91515), 3.0)); });
(void)({ const Value t218722 = B14_91512; ({ const Value t218723[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE19_3668, Value(0.06)}; invoke(t218722, NM(49), SITE(137320), t218723, uint32_t(3)); }); });
(void)({ const Value t218724 = B14_91512; ({ const Value t218725[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_91516}; invoke(t218724, NM(487), SITE(137321), t218725, uint32_t(2)); }); });
(void)({ const Value t218726 = B14_91512; ({ const Value t218727[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t218726, NM(487), SITE(137322), t218727, uint32_t(3)); }); });
(void)({ const Value t218728 = B14_91512; ({ const Value t218729[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t218728, NM(488), SITE(137323), t218729, uint32_t(6)); }); });
return undefined;
}
// bright2 120396
Value w15381(const Call& c) { (void)c;     Value L5_92324 = c[0]; Value k_92325 = c[1]; 
return (less(get(L5_92324, NM(65), SITE(138571)), k_92325, 3) ? L5_92324 : ({ const Value t220667 = global(NM(50), SITE(138569)); ({ const Value t220668[] = {L5_92324, made(SHAPE(2191), {made(SHAPE(2192), {k_92325})})}; invoke(t220667, NM(1616), SITE(138570), t220668, uint32_t(2)); }); }));
}
// room 120661
Value w15400(const Call& c) { Globals& G = *now_; (void)c;     Value i_92488 = c[0]; 
return ({ Obj* t221254 = object(1); copyInto(t221254, ({ Value t221256 = G.ROOM11_3831; element(t221256, ({ const Value t221255[] = {i_92488}; call(G.kindOf7_3827, undefined, t221255, uint32_t(1)); })); })); Value{t221254}; });
}
// function 121310
Value w15447(const Call& c) { (void)c;     const Value t221659 = listOf(c[0]); Value x_92672 = element(t221659, 0.0); Value y_92673 = element(t221659, 1.0); 
return listed({listed({listed({Value((num(x_92672) - 4.0)), Value(0.0)}), listed({x_92672, y_92673})}), listed({listed({add(x_92672, Value(4.0)), Value(0.0)}), listed({x_92672, y_92673})})});
}
// L_ 121448
Value f15456(Value u_92765, Value A3_92760, Value B14_92761) { Globals& G = *now_; 
return listed({({ const Value t221927[] = {element(A3_92760, 0.0), element(B14_92761, 0.0), u_92765}; call(G.mix3_265, undefined, t221927, uint32_t(3)); }), Value(({ Value t221930 = add(({ const Value t221928[] = {element(A3_92760, 1.0), element(B14_92761, 1.0), u_92765}; call(G.mix3_265, undefined, t221928, uint32_t(3)); }), Value(1.0)); (num(t221930) - ({ double t221929 = (20.0 * num(u_92765)); (t221929 * (1.0 - num(u_92765))); })); }))});
}
// rocks 121801
Value w15483(const Call& c) { (void)c;     Value q2_92963 = c[0]; 
return ({ const Value t222438 = global(NM(50), SITE(139644)); ({ const Value t222439[] = {({ const Value t222440[] = {Value(6.0), Value(function(w15484, "", 1, {}, 2))}; call(q2_92963, undefined, t222440, uint32_t(2)); }), made(SHAPE(1018), {Value(true)})}; invoke(t222438, NM(55), SITE(139645), t222439, uint32_t(2)); }); });
}
// species 121888
Value w15499(const Call& c) { (void)c;      
return listed({TX(13656), Value(0.7), Value(3.4)});
}
// high2 122555
Value w15587(const Call& c) { Globals& G = *now_; (void)c;     Value r4_93457 = c[0]; 
(void)(r4_93457 = Value(std::fabs(num(r4_93457))));
{ double i_93458 = 1.0;
for (; ({ double t223255 = i_93458; less(Value(t223255), lengthOf(G.FUJI_3970, SITE(139961)), 0); }); (i_93458 = (i_93458 + 1.0))) {
if (({ Value t223257 = r4_93457; less(t223257, element(({ Value t223256 = G.FUJI_3970; element(t223256, i_93458); }), 0.0), 0); })) {
{
const Value t223259 = listOf(({ Value t223258 = G.FUJI_3970; element(t223258, (i_93458 - 1.0)); })); Value a2_93459 = element(t223259, 0.0); Value h4_93460 = element(t223259, 1.0); const Value t223261 = listOf(({ Value t223260 = G.FUJI_3970; element(t223260, i_93458); })); Value b_93461 = element(t223261, 0.0); Value g_93462 = element(t223261, 1.0);
return ({ const Value t223262[] = {h4_93460, g_93462, Value(({ double t223263 = (num(r4_93457) - num(a2_93459)); (t223263 / (num(b_93461) - num(a2_93459))); }))}; call(G.mix3_265, undefined, t223262, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// y 123055
Value f15607(Value q2_93567, Value P15_93546, Value hz_93561, double k_93560) { 
Value Y_93568 = ({ const Value t223432 = P15_93546; ({ const Value t223433[] = {q2_93567}; invoke(t223432, NM(485), SITE(140067), t223433, uint32_t(1)); }); });
return listed({Y_93568, add(hz_93561, Value(((num(Y_93568) - num(hz_93561)) * k_93560)))});
}
// function 125865
Value w15733(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_94386 = c.fn->held_()[0]; const double R6_94387 = num(c.fn->held_()[1]);  Value __94388 = c[0]; Value e_94389 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_94386, Value(((num(e_94389) * G.TAU54_3907) / 10.0))))) * R6_94387) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_94386, Value(((num(e_94389) * G.TAU54_3907) / 10.0))))) * R6_94387) * 1.08)))})});
}
// runs2 126202
Value w15766(const Call& c) { (void)c;     Value K2_94627 = c[0]; Value S44_94628 = c[1]; Value ok2_94629 = c[2]; 
Value l_94630 = Value(array());
Value a2_94631 = null;
{ Value X_94632 = Value((std::floor(((num(get(K2_94627, NM(613), SITE(141413))) - 30.0) / num(S44_94628))) * num(S44_94628)));
for (; ({ Value t226097 = X_94632; less(t226097, add(add(get(K2_94627, NM(614), SITE(141414)), Value(30.0)), S44_94628), 2); }); (void)(X_94632 = add(X_94632, S44_94628))) {
{
Value q2_94633 = ({ const bool t226101 = ({ Value t226098 = X_94632; less(t226098, add(get(K2_94627, NM(614), SITE(141415)), Value(30.0)), 2); }); !t226101 ? Value(t226101) : ({ const Value t226099[] = {({ Value t226100 = X_94632; add(t226100, Value((num(S44_94628) / 2.0))); })}; call(ok2_94629, undefined, t226099, uint32_t(1)); }); });
if (truthy(({ const Value t226102 = q2_94633; !truthy(t226102) ? t226102 : Value(equal(a2_94631, null)); }))) {
(void)(a2_94631 = X_94632);
}
if ((!truthy(q2_94633) && !equal(a2_94631, null))) {
{
(void)({ const Value t226103 = l_94630; ({ const Value t226104[] = {listed({a2_94631, X_94632})}; invoke(t226103, NM(2), SITE(141416), t226104, uint32_t(1)); }); });
(void)(a2_94631 = null);
}
}
}
} }
return l_94630;
}
// crowBird 126473
Value w15788(const Call& c) { (void)c;     Value P15_94742 = c[0]; Value a2_94743 = c[1]; Value d_94744 = c[2]; Value q2_94745 = c[3]; Value t226298 = c[4]; if (t226298.undef()) t226298 = Value(0.0); Value y_94746 = t226298; 
(void)({ const Value t226299 = P15_94742; ({ const Value t226300[] = {listed({listed({Value((num(a2_94743) - (0.26 * num(d_94744)))), add(y_94746, Value(0.16))}), listed({Value((num(a2_94743) - (0.02 * num(d_94744)))), add(y_94746, Value(0.28))}), listed({add(a2_94743, Value((0.12 * num(d_94744)))), add(y_94746, Value(0.36))}), listed({add(a2_94743, Value((0.2 * num(d_94744)))), add(y_94746, Value(0.34))}), listed({add(a2_94743, Value((0.27 * num(d_94744)))), add(y_94746, Value(0.3))}), listed({add(a2_94743, Value((0.18 * num(d_94744)))), add(y_94746, Value(0.28))}), listed({add(a2_94743, Value((0.1 * num(d_94744)))), add(y_94746, Value(0.16))}), listed({Value((num(a2_94743) - (0.06 * num(d_94744)))), add(y_94746, Value(0.12))})}), q2_94745, Value(false)}; invoke(t226299, NM(487), SITE(141528), t226300, uint32_t(3)); }); });
(void)({ const Value t226301 = P15_94742; ({ const Value t226302[] = {listed({listed({listed({a2_94743, y_94746}), listed({a2_94743, add(y_94746, Value(0.14))})}), listed({listed({add(a2_94743, Value((0.06 * num(d_94744)))), y_94746}), listed({add(a2_94743, Value((0.05 * num(d_94744)))), add(y_94746, Value(0.14))})})}), q2_94745, Value(0.8)}; invoke(t226301, NM(210), SITE(141529), t226302, uint32_t(3)); }); });
return undefined;
}
// netpile 127215
Value w15868(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95273 = c[0]; Value q2_95274 = c[1]; Value T6_95275 = c[2]; 
Value P15_95276 = ({ const Value t227954[] = {K2_95273, T6_95275}; call(G.at11_4075, undefined, t227954, uint32_t(2)); }); Value f3_95277 = ({ const Value t227955[] = {K2_95273}; call(G.near6_3195, undefined, t227955, uint32_t(1)); });
(void)({ const Value t227956 = T6_95275; ({ const Value t227957[] = {get(T6_95275, NM(7), SITE(142512)), get(T6_95275, NM(8), SITE(142513)), Value(1.6)}; invoke(t227956, NM(239), SITE(142514), t227957, uint32_t(3)); }); });
(void)({ const Value t227958 = P15_95276; ({ const Value t227959[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t227960[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_95277, undefined, t227960, uint32_t(1)); })}; invoke(t227958, NM(722), SITE(142515), t227959, uint32_t(2)); }); });
(void)({ const Value t227961 = P15_95276; ({ const Value t227962[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t227963[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_95277, undefined, t227963, uint32_t(1)); }), Value(0.8)}; invoke(t227961, NM(210), SITE(142516), t227962, uint32_t(3)); }); });
{ double e_95278 = 0.0;
for (; (e_95278 < 5.0); (e_95278 = (e_95278 + 1.0))) {
(void)({ const Value t227965 = P15_95276; ({ const Value t227966[] = {Value(((-1.0) + (e_95278 * 0.5))), Value((0.5 + (0.2 * double(i32(e_95278) & i32(1.0))))), Value(0.13), ({ const Value t227967[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_95277, undefined, t227967, uint32_t(1)); }), Value(false)}; invoke(t227965, NM(349), SITE(142517), t227966, uint32_t(5)); }); });
} }
{ double e_95279 = 0.0;
for (; (e_95279 < 3.0); (e_95279 = (e_95279 + 1.0))) {
(void)({ const Value t227969 = P15_95276; ({ const Value t227970[] = {Value((1.8 + (e_95279 * 0.1))), Value((e_95279 * 0.3)), Value(0.8), Value(0.28), ({ const Value t227971[] = {({ Value t227972 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t227972, e_95279); })}; call(f3_95277, undefined, t227971, uint32_t(1)); })}; invoke(t227969, NM(488), SITE(142518), t227970, uint32_t(5)); }); });
} }
(void)({ const Value t227973 = P15_95276; ({ const Value t227974[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t227975[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_95277, undefined, t227975, uint32_t(1)); })}; invoke(t227973, NM(349), SITE(142519), t227974, uint32_t(4)); }); });
return undefined;
}
// ridge6 127903
Value w15939(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95613 = c[0]; Value k_95614 = c[1]; Value X_95615 = c[2]; Value a2_95616 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t228784[] = {sd_95613, k_95614, Value((num(X_95615) / num(a2_95616)))}; call(G.noise_269, undefined, t228784, uint32_t(3)); })), 0.3)));
}
// species 128457
Value w15969(const Call& c) { (void)c;     Value r4_95729 = c[0]; 
return (less(r4_95729, Value(0.4), 0) ? listed({TX(2479), Value(5.0), Value(9.0)}) : (less(r4_95729, Value(0.7), 0) ? listed({TX(2389), Value(12.0), Value(22.0)}) : listed({TX(2390), Value(7.0), Value(12.0)})));
}
// spot 128864
Value w16000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95858 = c[0]; Value o_95859 = c[1]; Value t229300 = c[2]; if (t229300.undef()) t229300 = Value(0.0); Value u_95860 = t229300; Value H7_95861 = c[3]; 
if (truthy(({ const Value t229301 = get(self, NM(1754), SITE(143217)); !truthy(t229301) ? t229301 : Value((std::fabs(num(o_95859)) > G.PLAIN4_4162)); }))) {
{
Value v_95864 = ({ const Value t229302 = self; ({ const Value t229303[] = {s2_95858, o_95859}; invoke(t229302, NM(3392), SITE(143218), t229303, uint32_t(2)); }); }); Value p2_95865 = ({ const Value t229304 = self; ({ const Value t229305[] = {s2_95858, G.P11_4168}; invoke(t229304, NM(81), SITE(143219), t229305, uint32_t(2)); }); });
return listed({({ Value t229306 = get(p2_95865, NM(7), SITE(143220)); add(t229306, element(v_95864, 0.0)); }), add(({ const Value t229307 = H7_95861; !t229307.none() ? t229307 : get(p2_95865, NM(8), SITE(143221)); }), u_95860), ({ Value t229308 = get(p2_95865, NM(522), SITE(143222)); add(t229308, element(v_95864, 1.0)); })});
}
}
Value p_95862 = ({ const Value t229309 = self; ({ const Value t229310[] = {s2_95858, G.P11_4168}; invoke(t229309, NM(81), SITE(143223), t229310, uint32_t(2)); }); }); Value a2_95863 = get(p_95862, NM(60), SITE(143224));
return listed({({ Value t229311 = get(p_95862, NM(7), SITE(143225)); add(t229311, Value((std::cos(num(a2_95863)) * num(o_95859)))); }), add(({ const Value t229312 = H7_95861; !t229312.none() ? t229312 : get(p_95862, NM(8), SITE(143226)); }), u_95860), ({ Value t229313 = get(p_95862, NM(522), SITE(143227)); add(t229313, Value((std::sin(num(a2_95863)) * num(o_95859)))); })});
}
// room_ 128904
Value w16003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95894 = c[0]; Value l_95895 = c[1]; 
double h4_95896 = Jmax(1.0, (std::fabs(num(l_95895)) * 0.03)); Value q2_95897 = ({ const Value t229348 = self; ({ const Value t229349[] = {add(s2_95894, Value(h4_95896)), l_95895}; invoke(t229348, NM(1059), SITE(143244), t229349, uint32_t(2)); }); }); Value x_95898 = element(q2_95897, 0.0); Value z_95899 = element(q2_95897, 2.0); Value r4_95900 = ({ const Value t229350 = self; ({ const Value t229351[] = {Value((num(s2_95894) - h4_95896)), l_95895}; invoke(t229350, NM(1059), SITE(143245), t229351, uint32_t(2)); }); }); Value a2_95901 = ({ const Value t229352 = self; ({ const Value t229353[] = {s2_95894, Value(std::fabs(num(l_95895)))}; invoke(t229352, NM(169), SITE(143246), t229353, uint32_t(2)); }); });
return Value((({ double t229354 = ((num(x_95898) - num(element(r4_95900, 0.0))) * std::sin(num(a2_95901))); (t229354 - ((num(z_95899) - num(element(r4_95900, 2.0))) * std::cos(num(a2_95901)))); }) / (2.0 * h4_95896)));
}
// at19 131257
Value f16157(Value x_96631, Value o2_96632, Value d_96633, Value a2_96613, Value m3_96615, Value S44_96616) { if (missing(d_96633)) d_96633 = Value(0.0); 
return ({ const Value t230455[] = {add(m3_96615, x_96631), o2_96632, add(({ const Value t230456 = S44_96616; ({ const Value t230457[] = {x_96631, o2_96632}; invoke(t230456, NM(140), SITE(144041), t230457, uint32_t(2)); }); }), d_96633)}; call(a2_96613, undefined, t230455, uint32_t(3)); });
}
// p 131290
Value f16164(double x_96674, double y_96675, Value a2_96613, double s2_96626, double d_96668, double o_96627, Value g_96628) { 
return ({ const Value t230493[] = {Value((s2_96626 + d_96668)), Value((o_96627 + x_96674)), add(g_96628, Value(y_96675))}; call(a2_96613, undefined, t230493, uint32_t(3)); });
}
// constructor 131897
Value w16224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_97002 = c[0]; 
(void)({ const Value t230974 = ({ const Value t230973[] = {Value(9000.0)}; construct(Heap2_97002, t230973, uint32_t(1)); }); set(self, NM(207), t230974, SITE(144327)); t230974; });
return self;
}
// function 132139
Value w16250(const Call& c) { (void)c;   const Value X_97196 = c.fn->held_()[0];  Value t_97197 = c[0]; 
return Value((less(X_97196, Value((num(get(t_97197, NM(103), SITE(144459))) - 32.0)), 1) && less(X_97196, add(get(t_97197, NM(101), SITE(144460)), Value(32.0)), 0)));
}
// coat2 135135
Value w16431(const Call& c) { Globals& G = *now_; (void)c;     Value w_98317 = c[0]; Value a2_98318 = c[1]; Value b_98319 = c[2]; 
if (truthy(get(w_98317, NM(457), SITE(145853)))) {
{
Value t2_98326 = ({ const Value t233981 = get(({ const Value t233980[] = {w_98317}; call(G.siteOf_4415, undefined, t233980, uint32_t(1)); }), NM(168), SITE(145854)); truthy(t233981) ? t233981 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t233982 = array(2); spread(t233982, t2_98326); t233982->push(Value(250.0)); const Value t233982r = call(G.four2_4424, undefined, t233982->a, uint32_t(t233982->n)); keep(t233982); t233982r; }), ({ Arr* t233983 = array(2); spread(t233983, t2_98326); t233983->push(Value(100.0)); const Value t233983r = call(G.four2_4424, undefined, t233983->a, uint32_t(t233983->n)); keep(t233983); t233983r; }), ({ const Value t233984[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four2_4424, undefined, t233984, uint32_t(4)); })});
}
}
Value A3_98320 = ({ const Value t233985[] = {w_98317}; call(G.ageOf_1930, undefined, t233985, uint32_t(1)); }); double m3_98321 = (num(add(a2_98318, b_98319)) / 2.0); Value k_98322 = ({ const Value t233986 = A3_98320; ({ const Value t233987[] = {Value(m3_98321)}; invoke(t233986, NM(256), SITE(145855), t233987, uint32_t(1)); }); }); Value t_98323 = (less(get(({ const Value t233990 = w_98317; ({ const Value t233991[] = {Value(m3_98321)}; invoke(t233990, NM(661), SITE(145857), t233991, uint32_t(1)); }); }), NM(740), SITE(145858)), Value(0.5), 1) ? ({ const Value t233988 = A3_98320; ({ const Value t233989[] = {Value(m3_98321), Value((-1.0))}; invoke(t233988, NM(256), SITE(145856), t233989, uint32_t(2)); }); }) : k_98322); Value s2_98324 = ({ const Value t233994 = ({ const Value t233992 = A3_98320; ({ const Value t233993[] = {a2_98318, b_98319}; invoke(t233992, NM(1417), SITE(145859), t233993, uint32_t(2)); }); }); ({ const Value t233995[] = {Value(function(w16432, "", 1, {}, 2))}; invoke(t233994, NM(208), SITE(145860), t233995, uint32_t(1)); }); }); Value f3_98325 = (truthy(s2_98324) ? get(s2_98324, NM(116), SITE(145861)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t233996 = array(2); spread(t233996, get(k_98322, NM(168), SITE(145862))); t233996->push(Value((250.0 * num(get(k_98322, NM(193), SITE(145863)))))); const Value t233996r = call(G.four2_4424, undefined, t233996->a, uint32_t(t233996->n)); keep(t233996); t233996r; }), ({ Arr* t233997 = array(2); spread(t233997, get(t_98323, NM(168), SITE(145864))); t233997->push(Value((160.0 * num(get(k_98322, NM(150), SITE(145865)))))); const Value t233997r = call(G.four2_4424, undefined, t233997->a, uint32_t(t233997->n)); keep(t233997); t233997r; }), ({ const Value t233998[] = {Value((128.0 * num(element(f3_98325, 0.0)))), Value((128.0 * num(element(f3_98325, 1.0)))), Value((128.0 * num(element(f3_98325, 2.0)))), Value((truthy(s2_98324) ? 200.0 : 0.0))}; call(G.four2_4424, undefined, t233998, uint32_t(4)); })});
}
// constructor 136189
Value w16506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_98672 = c[0]; Value w_98673 = c[1]; Value st6_98674 = c[2]; 
(void)({ const Value t234613 = gl_98672; set(self, NM(537), t234613, SITE(146317)); t234613; });
(void)({ const Value t234614 = w_98673; set(self, NM(4), t234614, SITE(146318)); t234614; });
(void)({ const Value t234615 = st6_98674; set(self, NM(268), t234615, SITE(146319)); t234615; });
(void)({ const Value t234616 = construct(global(NM(653), SITE(146320)), nullptr, uint32_t(0)); set(self, NM(2810), t234616, SITE(146321)); t234616; });
(void)({ const Value t234621 = ({ const Value t234619 = ({ const Value t234617 = global(NM(5), SITE(146322)); ({ const Value t234618[] = {TX(19)}; invoke(t234617, NM(41), SITE(146323), t234618, uint32_t(1)); }); }); ({ const Value t234620[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t234619, NM(43), SITE(146324), t234620, uint32_t(2)); }); }); set(self, NM(186), t234621, SITE(146325)); t234621; });
(void)({ const Value t234626 = ({ const Value t234624 = ({ const Value t234622 = global(NM(5), SITE(146326)); ({ const Value t234623[] = {TX(19)}; invoke(t234622, NM(41), SITE(146327), t234623, uint32_t(1)); }); }); ({ const Value t234625[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t234624, NM(43), SITE(146328), t234625, uint32_t(2)); }); }); set(self, NM(1805), t234626, SITE(146329)); t234626; });
(void)({ const Value t234627 = null; set(self, NM(3438), t234627, SITE(146330)); t234627; });
return self;
}
// mesh 137288
Value w16750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99907 = c[0]; Value out10_99908 = c[1]; Value i_99909 = c[2]; 
Value V5_99910 = Value(array()); Value N8_99911 = get(self, NM(3453), SITE(147599)); Value NH2_99912 = get(self, NM(3454), SITE(147600)); Value T6_99913 = get(self, NM(1424), SITE(147601)); double o0_99914 = (({ Value t236448 = get(i_99909, NM(152), SITE(147602)); (num(t236448) * G.CHUNK_4486); }) - 60.0); Value l_99915 = ({ const Value t236456 = ({ const Value t236454 = ({ const Value t236452 = ({ const Value t236451 = ({ const Value t236449 = get(self, NM(425), SITE(147603)); ({ const Value t236450[] = {get(i_99909, NM(152), SITE(147604))}; invoke(t236449, NM(75), SITE(147605), t236450, uint32_t(1)); }); }); truthy(t236451) ? t236451 : Value(array()); }); ({ const Value t236453[] = {Value(function(w16751, "", 1, {}, 2))}; invoke(t236452, NM(70), SITE(147606), t236453, uint32_t(1)); }); }); ({ const Value t236455[] = {Value(function(w16752, "", 1, {Value(o0_99914)}, 2))}; invoke(t236454, NM(16), SITE(147607), t236455, uint32_t(1)); }); }); ({ const Value t236457[] = {Value(function(w16753, "", 2, {}, 2))}; invoke(t236456, NM(78), SITE(147608), t236457, uint32_t(1)); }); });
for (Walk t236458(l_99915); t236458.next();) { const Value t236459 = listOf(t236458.now()); Value e_99920 = element(t236459, 1.0);
{
const Value t236460 = e_99920; needObject(t236460); Value d_99921 = get(t236460, NM(473), SITE(147609)); Value s2_99922 = get(t236460, NM(103), SITE(147610)); Value side8_99923 = get(t236460, NM(271), SITE(147611));
if (truthy(({ const bool t236463 = (less(side8_99923, Value(0.0), 1) && less(get(e_99920, NM(522), SITE(147612)), Value(130.0), 0)); !t236463 ? Value(t236463) : ({ const Value t236461 = get(i_99909, NM(1814), SITE(147613)); ({ const Value t236462[] = {Value(function(w16754, "", 1, {s2_99922}, 2))}; invoke(t236461, NM(73), SITE(147614), t236462, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_99924 = ({ const Value t236464 = sc_99907; ({ const Value t236465[] = {s2_99922, out10_99908}; invoke(t236464, NM(178), SITE(147615), t236465, uint32_t(2)); }); }); bool wall6_99925 = equal(get(d_99921, NM(83), SITE(147616)), TX(1535)); Value lat2_99926 = ({ const Value t236466 = T6_99913; ({ const Value t236467[] = {side8_99923, f3_99924, (wall6_99925 ? Value((num(get(e_99920, NM(522), SITE(147617))) - 33.0)) : get(e_99920, NM(522), SITE(147618)))}; invoke(t236466, NM(651), SITE(147619), t236467, uint32_t(3)); }); }); Value o_99927 = ({ const Value t236468[] = {f3_99924, lat2_99926}; call(G.lay3_4171, undefined, t236468, uint32_t(2)); }); Value x_99928 = ({ Value t236469 = get(f3_99924, NM(7), SITE(147620)); add(t236469, element(o_99927, 0.0)); }); Value z_99929 = ({ Value t236470 = get(f3_99924, NM(522), SITE(147621)); add(t236470, element(o_99927, 1.0)); }); double y_99930 = ({ Value t236471 = get(e_99920, NM(140), SITE(147622)); (num(t236471) - num(get(out10_99908, NM(8), SITE(147623)))); }); const Value t236472 = listOf(get(d_99921, NM(488), SITE(147624))); Value a2_99933 = element(t236472, 0.0); Value b0_99934 = element(t236472, 1.0); Value b_99935 = element(t236472, 2.0); Value t_99936 = element(t236472, 3.0);
if ((!wall6_99925 && !truthy(get(d_99921, NM(1969), SITE(147625))))) {
{
for (Walk t236473(listed({listed({a2_99933, b0_99934}), listed({b_99935, b0_99934}), listed({b_99935, t_99936}), listed({a2_99933, b0_99934}), listed({b_99935, t_99936}), listed({a2_99933, t_99936})})); t236473.next();) { const Value t236474 = listOf(t236473.now()); Value m3_99944 = element(t236474, 0.0); Value h4_99945 = element(t236474, 1.0);
(void)({ const Value t236475 = V5_99910; ({ const Value t236476[] = {x_99928, add(Value(y_99930), h4_99945), z_99929, Value(f16755(m3_99944, d_99921, e_99920, N8_99911)), Value(f16756(h4_99945, d_99921, NH2_99912)), m3_99944, Value(1.0)}; invoke(t236475, NM(2), SITE(147626), t236476, uint32_t(7)); }); });
}
continue;
}
}
Value F6_99937 = Value(function(w16757, "F6", 5, {side8_99923, V5_99910, x_99928, f3_99924, Value(y_99930), z_99929, b0_99934, t_99936, d_99921, e_99920, N8_99911, NH2_99912}, 2));
double deep4_99939 = (equal(get(d_99921, NM(83), SITE(147627)), TX(132)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_99935) - num(a2_99933)) * 0.4)))); double near14_99940 = (less(side8_99923, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_99921, NM(1969), SITE(147628)))) {
for (Walk t236477(get(d_99921, NM(1969), SITE(147629))); t236477.next();) { Value g_99957 = t236477.now();
{
Value m3_99958 = element(g_99957, near14_99940); Value w_99959 = add(m3_99958, Value(({ double t236479 = (less(side8_99923, Value(0.0), 0) ? 1.0 : (-1.0)); (t236479 * Jmin(deep4_99939, (({ Value t236478 = element(g_99957, 3.0); (num(t236478) - num(element(g_99957, 2.0))); }) * 0.9))); })));
(void)({ Value t236480 = listed({m3_99958, Value(deep4_99939), element(g_99957, 0.0), w_99959, Value(0.7)}); Value t236481 = listed({m3_99958, Value(0.02), element(g_99957, 0.0), m3_99958, Value(0.7)}); Value t236482 = listed({m3_99958, Value(0.02), element(g_99957, 1.0), m3_99958, Value(0.7)}); f16758(t236480, t236481, t236482, listed({m3_99958, Value(deep4_99939), element(g_99957, 1.0), w_99959, Value(0.7)}), F6_99937); });
if (equal(get(d_99921, NM(83), SITE(147630)), TX(2301))) {
(void)({ Value t236483 = listed({element(g_99957, 2.0), Value(0.02), add(element(g_99957, 0.0), Value(0.01)), element(g_99957, 2.0), Value(0.42)}); Value t236484 = listed({element(g_99957, 3.0), Value(0.02), add(element(g_99957, 0.0), Value(0.01)), element(g_99957, 3.0), Value(0.42)}); Value t236485 = listed({element(g_99957, 3.0), Value(deep4_99939), add(element(g_99957, 0.0), Value(0.01)), element(g_99957, 3.0), Value(0.42)}); f16758(t236483, t236484, t236485, listed({element(g_99957, 2.0), Value(deep4_99939), add(element(g_99957, 0.0), Value(0.01)), element(g_99957, 2.0), Value(0.42)}), F6_99937); });
}
}
}
}
(void)({ Value t236486 = listed({a2_99933, Value(0.0), b0_99934, a2_99933, Value(1.0)}); Value t236487 = listed({b_99935, Value(0.0), b0_99934, b_99935, Value(1.0)}); Value t236488 = listed({b_99935, Value(0.0), t_99936, b_99935, Value(1.0)}); f16758(t236486, t236487, t236488, listed({a2_99933, Value(0.0), t_99936, a2_99933, Value(1.0)}), F6_99937); });
}
}
return V5_99910;
}
// area5 137386
Value w16778(const Call& c) { (void)c;     Value p_100066 = c[0]; 
double a2_100067 = 0.0;
{ double i_100068 = 0.0; double j_100069 = (num(lengthOf(p_100066, SITE(147745))) - 1.0);
for (; ({ double t236608 = i_100068; less(Value(t236608), lengthOf(p_100066, SITE(147746)), 0); }); (void)(j_100069 = ({ const double t236606 = i_100068; i_100068 = (t236606 + 1.0); t236606; }))) {
(void)(a2_100067 = ({ double t236612 = a2_100067; (t236612 + ({ double t236611 = ({ Value t236609 = element(element(p_100066, j_100069), 0.0); (num(t236609) * num(element(element(p_100066, i_100068), 1.0))); }); (t236611 - ({ Value t236610 = element(element(p_100066, i_100068), 0.0); (num(t236610) * num(element(element(p_100066, j_100069), 1.0))); })); })); }));
} }
return Value((a2_100067 / 2.0));
}
// MID 138806
Value w16829(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID3_4619);
}
// bi 139108
Value w16864(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// go 139601
Value w16884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value which_100405 = c[0]; 
Value A3_100406 = get(self, NM(1915), SITE(148187)); Value h4_100407 = ({ const Value t237328 = get(self, NM(633), SITE(148188)); !t237328.none() ? t237328 : Value(0.0); }); Value l_100408 = ({ const Value t237333 = ({ const Value t237329 = A3_100406; ({ const Value t237330[] = {Value(function(w16885, "", 1, {which_100405}, 2))}; invoke(t237329, NM(208), SITE(148189), t237330, uint32_t(1)); }); }); truthy(t237333) ? t237333 : ((equal(get(self, NM(1145), SITE(148194)), TX(600)) && (less(h4_100407, Value(16.3), 1) && less(h4_100407, Value(17.2), 0))) ? element(A3_100406, 0.0) : element(A3_100406, (equal(get(self, NM(126), SITE(148193)), Value(0.0)) ? 0.0 : double(i32(({ Value t237332 = ({ const Value t237331[] = {get(self, NM(516), SITE(148190)), Value(71.0), get(self, NM(126), SITE(148191))}; call(G.hash_268, undefined, t237331, uint32_t(3)); }); (num(t237332) * num(lengthOf(A3_100406, SITE(148192)))); })) | i32(0.0))))); });
({ const Value t237334 = self; const Value t237336 = get(t237334, NM(126), SITE(148195)); const double t237337 = (num(t237336) + 1.0); set(t237334, NM(126), Value(t237337), SITE(148196)); t237337; });
(void)({ const Value t237341 = ({ Obj* t237338 = object(5); copyInto(t237338, l_100408); t237338->put(NM(174), Value(0.0)); t237338->put(NM(123), ({ const Value t237340 = ({ Value t237339 = get(self, NM(2792), SITE(148197)); element(t237339, get(l_100408, NM(91), SITE(148198))); }); truthy(t237340) ? t237340 : Value(1.0); })); t237338->put(NM(442), Value(false)); t237338->put(NM(1233), Value(0.0)); Value{t237338}; }); set(self, NM(2205), t237341, SITE(148199)); t237341; });
(void)({ const Value t237342 = get(self, NM(1339), SITE(148200)); ({ const Value t237343[] = {TX(5351)}; invoke(t237342, NM(2), SITE(148201), t237343, uint32_t(1)); }); });
return l_100408;
}
// worn 141329
Value w16966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100648 = c[0]; Value side8_100649 = c[1]; Value h4_100650 = c[2]; Value d_100651 = c[3]; 
Value H7_100652 = ({ const Value t237996 = get(p_100648, NM(552), SITE(148774)); !t237996.none() ? t237996 : ({ const Value t237994 = get(self, NM(4), SITE(148775)); ({ const Value t237995[] = {get(p_100648, NM(103), SITE(148776))}; invoke(t237994, NM(42), SITE(148777), t237995, uint32_t(1)); }); }); }); double rise_100653 = ((num(h4_100650) - num(H7_100652)) - 3.0); Value X_100654 = get(p_100648, NM(103), SITE(148778));
if (truthy(({ const Value t237999 = ({ const Value t237998 = ({ const Value t237997 = get(self, NM(548), SITE(148779)); truthy(t237997) ? t237997 : get(get(self, NM(4), SITE(148780)), NM(457), SITE(148781)); }); truthy(t237998) ? t237998 : Value(less(d_100651, Value(24.0), 0)); }); truthy(t237999) ? t237999 : Value((rise_100653 < 2.0)); }))) {
return h4_100650;
}
Value steep3_100655 = ({ const Value t238000[] = {Value((rise_100653 / num(d_100651))), Value(0.1), Value(0.42)}; call(G.ease_267, undefined, t238000, uint32_t(3)); });
if (less(steep3_100655, Value(0.02), 0)) {
return h4_100650;
}
Value sd_100656 = ({ Value t238001 = get(get(self, NM(4), SITE(148782)), NM(516), SITE(148783)); add(t238001, Value((less(side8_100649, Value(0.0), 0) ? 0.0 : 5.0))); }); Value x_100657 = add(X_100654, Value((34.0 * num(({ const Value t238002[] = {sd_100656, Value(1400.0), Value((num(d_100651) / 130.0)), Value((num(X_100654) / 420.0))}; call(G.noise2_270, undefined, t238002, uint32_t(4)); }))))); Value far8_100658 = ({ const Value t238003[] = {d_100651, Value(260.0), Value(900.0)}; call(G.ease_267, undefined, t238003, uint32_t(3)); }); double a2_100660 = (less(far8_100658, Value(1.0), 0) ? ({ double t238005 = f16967(({ const Value t238004[] = {sd_100656, Value(1401.0), Value((num(x_100657) / 62.0))}; call(G.noise_269, undefined, t238004, uint32_t(3)); })); (t238005 * (1.0 - num(far8_100658))); }) : 0.0); double b_100661 = f16967(({ const Value t238006[] = {sd_100656, Value(1402.0), Value((num(x_100657) / 190.0)), Value((num(d_100651) / 1500.0))}; call(G.noise2_270, undefined, t238006, uint32_t(4)); }));
return Value((num(h4_100650) - ({ double t238008 = ((num(steep3_100655) * num(({ const Value t238007[] = {d_100651, Value(24.0), Value(75.0)}; call(G.ease_267, undefined, t238007, uint32_t(3)); }))) * Jmin(44.0, (rise_100653 * 0.22))); (t238008 * ((0.55 * a2_100660) + ((0.45 + (0.55 * num(far8_100658))) * b_100661))); })));
}
// hill 141408
Value w16975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100724 = c[0]; Value side8_100725 = c[1]; Value o_100726 = c[2]; Value z_100727 = c[3]; 
double d_100728 = (num(o_100726) - num((less(side8_100725, Value(0.0), 0) ? get(p_100724, NM(768), SITE(148851)) : get(p_100724, NM(774), SITE(148852))))); Value h4_100729 = ({ Value t238127 = get(p_100724, NM(103), SITE(148853)); f4528(self, t238127, o_100726, ({ const Value t238121 = self; ({ const Value t238122[] = {p_100724, side8_100725, ({ const Value t238123 = self; ({ const Value t238124[] = {p_100724, side8_100725, o_100726, ({ const Value t238125 = self; ({ const Value t238126[] = {p_100724, side8_100725, o_100726, z_100727}; invoke(t238125, NM(3486), SITE(148854), t238126, uint32_t(4)); }); })}; invoke(t238123, NM(3118), SITE(148855), t238124, uint32_t(4)); }); }), Value(d_100728)}; invoke(t238121, NM(704), SITE(148856), t238122, uint32_t(4)); }); }), side8_100725); });
if ((less(side8_100725, Value(0.0), 1) || !((d_100728 > 1.8) && (d_100728 < 70.0)))) {
return h4_100729;
}
Value t_100730 = ({ const Value t238128 = self; ({ const Value t238129[] = {get(p_100724, NM(103), SITE(148857)), Value(Jmax(0.0, (d_100728 - 3.4)))}; invoke(t238128, NM(568), SITE(148858), t238129, uint32_t(2)); }); });
return (less(t_100730, Value(0.2), 1) ? Value(Jmax(num(h4_100729), ({ Value t238135 = ({ const Value t238130[] = {add(({ const Value t238131 = get(self, NM(4), SITE(148859)); ({ const Value t238132[] = {get(p_100724, NM(103), SITE(148860))}; invoke(t238131, NM(42), SITE(148861), t238132, uint32_t(1)); }); }), t_100730), h4_100729, ({ const Value t238133[] = {Value(d_100728), Value(12.0), Value(70.0)}; call(G.ease_267, undefined, t238133, uint32_t(3)); })}; call(G.mix3_265, undefined, t238130, uint32_t(3)); }); (num(t238135) - (num(t_100730) * (1.0 - num(({ const Value t238134[] = {Value(d_100728), Value(1.8), Value(3.4)}; call(G.ease_267, undefined, t238134, uint32_t(3)); }))))); }))) : h4_100729);
}
// lot 141770
Value w17017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101068 = c[0]; Value z_101069 = c[1]; Value side8_101070 = c[2]; 
Value w_101071 = get(self, NM(4), SITE(149340)); Value sd_101072 = add(get(w_101071, NM(516), SITE(149341)), side8_101070); double i_101073 = std::floor((num(X_101068) / 64.0)); Value n3_101074 = ({ const Value t238779[] = {z_101069}; call(G.rowOf2_4189, undefined, t238779, uint32_t(1)); }); Value r4_101075 = ({ const Value t238780[] = {sd_101072, Value(91.0), Value(i_101073), n3_101074}; call(G.hash_268, undefined, t238780, uint32_t(4)); }); double k_101076 = (0.96 + (0.08 * num(({ const Value t238781[] = {sd_101072, Value(92.0), Value(i_101073), n3_101074}; call(G.hash_268, undefined, t238781, uint32_t(4)); })))); Value M7_101077 = ({ const Value t238783 = self; Value t238782 = get(t238783, NM(1952), SITE(149342)); if (t238782.none()) { t238782 = construct(global(NM(653), SITE(149344)), nullptr, uint32_t(0)); set(t238783, NM(1952), t238782, SITE(149343)); } t238782; }); double q2_101078 = std::floor((num(X_101068) / 100.0));
Value on14_101079 = ({ const Value t238784 = M7_101077; ({ const Value t238785[] = {Value(q2_101078)}; invoke(t238784, NM(75), SITE(149345), t238785, uint32_t(1)); }); });
if (({ Value t238786 = on14_101079; equal(t238786, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_101077, NM(111), SITE(149346)), Value(900.0), 1)) {
(void)({ const Value t238787 = M7_101077; invoke(t238787, NM(478), SITE(149347), nullptr, uint32_t(0)); });
}
(void)({ const Value t238788 = M7_101077; ({ const Value t238789[] = {Value(q2_101078), (on14_101079 = Value(less(lengthOf(({ const Value t238790 = w_101071; ({ const Value t238791[] = {Value(((q2_101078 * 100.0) - 250.0)), Value(((q2_101078 * 100.0) + 350.0)), TX(486)}; invoke(t238790, NM(100), SITE(149348), t238791, uint32_t(3)); }); }), SITE(149349)), Value(0.0), 1)))}; invoke(t238788, NM(76), SITE(149350), t238789, uint32_t(2)); }); });
}
}

if (!truthy(on14_101079)) {
return ((((less(r4_101075, Value(0.12), 0) && less(z_101069, Value(95.0), 1)) && less(X_101068, Value(((i_101073 * 64.0) + 8.0)), 1)) && less(X_101068, Value(((i_101073 * 64.0) + 50.0)), 0)) ? f17018(listed({Value(128.0), Value(128.0), Value(126.0)}), ((i_101073 * 64.0) + 8.0), ((i_101073 * 64.0) + 50.0), 0.0, k_101076, i_101073, n3_101074) : null);
}
return (((num(X_101068) - (i_101073 * 64.0)) < 11.0) ? f17018(listed({Value(104.0), Value(105.0), Value(106.0)}), (i_101073 * 64.0), ((i_101073 * 64.0) + 11.0), 1.0, k_101076, i_101073, n3_101074) : f17018(((less(r4_101075, Value(0.16), 0) && less(z_101069, Value(62.0), 1)) ? listed({Value(98.0), Value(116.0), Value(80.0)}) : (less(r4_101075, Value(0.5), 0) ? listed({Value(146.0), Value(144.0), Value(138.0)}) : (less(r4_101075, Value(0.78), 0) ? listed({Value(132.0), Value(132.0), Value(130.0)}) : listed({Value(156.0), Value(150.0), Value(142.0)})))), ((i_101073 * 64.0) + 11.0), ((i_101073 * 64.0) + 64.0), 0.0, k_101076, i_101073, n3_101074));
}
// function 142097
Value w17075(const Call& c) { Globals& G = *now_; (void)c;   const Value bore2_101367 = c.fn->held_()[0]; const Value a2_101363 = c.fn->held_()[1]; const Value b_101364 = c.fn->held_()[2]; const double ds_101365 = num(c.fn->held_()[3]);  Value v_101377 = c[0]; 
return Value((num(v_101377) * num((truthy(bore2_101367) ? ({ const Value t239486[] = {Value((1.0 + ((({ Value t239487 = get(a2_101363, NM(1012), SITE(150028)); (num(t239487) - num(get(b_101364, NM(1012), SITE(150029)))); }) / Jmax(0.1, ds_101365)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp4_264, undefined, t239486, uint32_t(3)); }) : Value(0.62)))));
}
// sow 142194
Value w17104(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101441 = c[0]; Value S44_101442 = c[1]; 
Value list5_101443 = get(out10_101441, NM(100), SITE(150143));
(void)({ const Value t239567 = self; ({ const Value t239568[] = {out10_101441, S44_101442, made(SHAPE(2321), {({ const Value t239569 = list5_101443; ({ const Value t239570[] = {Value(function(w17105, "", 1, {}, 2))}; invoke(t239569, NM(70), SITE(150144), t239570, uint32_t(1)); }); }), ({ const Value t239571 = list5_101443; ({ const Value t239572[] = {Value(function(w17106, "", 1, {}, 2))}; invoke(t239571, NM(70), SITE(150145), t239572, uint32_t(1)); }); }), ({ const Value t239573 = list5_101443; ({ const Value t239574[] = {Value(function(w17107, "", 1, {}, 2))}; invoke(t239573, NM(70), SITE(150146), t239574, uint32_t(1)); }); }), ({ const Value t239575 = list5_101443; ({ const Value t239576[] = {Value(function(w17108, "", 1, {}, 2))}; invoke(t239575, NM(70), SITE(150147), t239576, uint32_t(1)); }); })})}; invoke(t239567, NM(3436), SITE(150148), t239568, uint32_t(3)); }); });
return undefined;
}
// X_ 142563
double f17174(double i_101822, Value slot_101823) { 
return ((i_101822 + 0.3) * num(slot_101823));
}
// wooded 142635
Value w17186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101887 = c[0]; Value S03_101888 = c[1]; Value S110_101889 = c[2]; Value tun_101890 = c[3]; Value all6_101891 = c[4]; Value RGN_101892 = c[5]; Value rl2_101893 = c[6]; 
Value w_101894 = get(self, NM(4), SITE(150840)); Value st6_101895 = get(self, NM(268), SITE(150841)); Value sd_101896 = get(w_101894, NM(516), SITE(150842)); Value g_101897 = ({ const Value t240436 = st6_101895; ({ const Value t240437[] = {Value(9.0), add(S03_101888, Value(50.0))}; invoke(t240436, NM(1809), SITE(150843), t240437, uint32_t(2)); }); });
if (!truthy(g_101897)) {
return undefined;
}
bool cedar_101898 = equal(get(get(w_101894, NM(104), SITE(150844)), NM(80), SITE(150845)), TX(531)); bool green5_101899 = (equal(get(get(w_101894, NM(104), SITE(150846)), NM(80), SITE(150847)), TX(56)) || equal(get(get(w_101894, NM(104), SITE(150848)), NM(80), SITE(150849)), TX(49))); Value thick_101900 = (cedar_101898 ? Value(0.85) : (green5_101899 ? Value((0.3 + (0.5 * num(({ const Value t240438[] = {({ const Value t240439[] = {add(S03_101888, Value(50.0))}; call(RGN_101892, undefined, t240439, uint32_t(1)); })}; call(G.clamp4_264, undefined, t240438, uint32_t(1)); }))))) : ({ const Value t240440[] = {Value((0.05 + (num(({ const Value t240441[] = {add(S03_101888, Value(50.0))}; call(RGN_101892, undefined, t240441, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp4_264, undefined, t240440, uint32_t(3)); })));
for (Walk t240442(tun_101890); t240442.next();) { Value t_101901 = t240442.now();
{ Box* i_101902 = box(Value(std::ceil((({ double t240444 = Jmax(num(S03_101888), (num(get(t_101901, NM(103), SITE(150850))) - 12.0)); (t240444 - num(get(t_101901, NM(103), SITE(150851)))); }) / 8.0))));
for (bool t240443 = false;; t240443 = true) { if (t240443) { i_101902 = box(i_101902->v); (i_101902->v = Value((num(i_101902->v) + 1.0)));
 } if (!({ Value t240446 = ({ Value t240445 = get(t_101901, NM(103), SITE(150852)); add(t240445, Value((num(i_101902->v) * 8.0))); }); less(t240446, Value(Jmin(num(S110_101889), num(add(get(t_101901, NM(101), SITE(150853)), Value(12.0))))), 0); })) break;
{ Box* k_101903 = box(Value((-15.0)));
for (bool t240447 = false;; t240447 = true) { if (t240447) { k_101903 = box(k_101903->v); (k_101903->v = Value((num(k_101903->v) + 1.0)));
 } if (!less(k_101903->v, Value(15.0), 2)) break;
{
Value X_101905 = ({ Value t240449 = get(t_101901, NM(103), SITE(150854)); add(t240449, Value((num(({ Value t240448 = i_101902->v; add(t240448, Value((0.8 * (num(f17187(0.0, sd_101896, i_101902, k_101903, t_101901)) - 0.5)))); })) * 8.0))); }); double lat2_101906 = ((num(({ Value t240450 = k_101903->v; add(t240450, Value((0.8 * (num(f17187(1.0, sd_101896, i_101902, k_101903, t_101901)) - 0.5)))); })) * 10.5) - 3.0); double side8_101907 = ((lat2_101906 < 0.0) ? (-1.0) : 1.0);
if (((less(X_101905, S03_101888, 0) || less(X_101905, S110_101889, 3)) || less(({ const Value t240451 = get(out10_101887, NM(1810), SITE(150855)); truthy(t240451) ? t240451 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_101908 = ({ double t240452 = (num(X_101905) - num(get(t_101901, NM(103), SITE(150856)))); Jmin(t240452, (num(get(t_101901, NM(101), SITE(150857))) - num(X_101905))); });
if (((e_101908 > 170.0) || ({ Value t240454 = f17187(2.0, sd_101896, i_101902, k_101903, t_101901); less(t240454, Value((num(thick_101900) * (0.55 + (0.9 * num(({ const Value t240453[] = {sd_101896, Value(1230.0), Value(((num(X_101905) / 40.0) + (lat2_101906 / 55.0)))}; call(G.noise_269, undefined, t240453, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_101909 = ({ const Value t240455 = self; ({ const Value t240456[] = {X_101905, out10_101887}; invoke(t240455, NM(178), SITE(150858), t240456, uint32_t(2)); }); }); Value edge8_101910 = ((side8_101907 < 0.0) ? get(p_101909, NM(768), SITE(150859)) : get(p_101909, NM(774), SITE(150860))); double o_101911 = std::fabs(lat2_101906);
if (truthy(({ const bool t240460 = ((less(Value(o_101911), add(edge8_101910, Value(7.0)), 0) && (e_101908 < 7.0)) || ((e_101908 < 1.0) && less(Value(o_101911), add(edge8_101910, Value(12.0)), 0))); t240460 ? Value(t240460) : ({ const Value t240459 = lengthOf(rl2_101893, SITE(150861)); !truthy(t240459) ? t240459 : Value(less(({ const Value t240457 = get(self, NM(342), SITE(150862)); ({ const Value t240458[] = {rl2_101893, X_101905, Value((30.0 - lat2_101906))}; invoke(t240457, NM(478), SITE(150863), t240458, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
double h4_101912 = ({ Value t240465 = (less(Value(o_101911), add(edge8_101910, Value(0.6)), 0) ? ({ const Value t240461 = self; ({ const Value t240462[] = {p_101909, X_101905}; invoke(t240461, NM(159), SITE(150864), t240462, uint32_t(2)); }); }) : ({ const Value t240463 = self; ({ const Value t240464[] = {p_101909, Value(side8_101907), Value(o_101911), X_101905}; invoke(t240463, NM(775), SITE(150865), t240464, uint32_t(4)); }); })); (num(t240465) - (less(Value(o_101911), add(edge8_101910, Value(14.0)), 0) ? 0.6 : 0.0)); });
if ((less(Value(h4_101912), add(get(p_101909, NM(552), SITE(150866)), Value(2.0)), 0) || ((side8_101907 < 0.0) && !equal(({ const Value t240466 = self; ({ const Value t240467[] = {X_101905, ({ const Value t240468 = self; ({ const Value t240469[] = {p_101909, Value(lat2_101906)}; invoke(t240468, NM(776), SITE(150867), t240469, uint32_t(2)); }); }), Value(h4_101912)}; invoke(t240466, NM(777), SITE(150868), t240467, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_101913 = less(f17187(4.0, sd_101896, i_101902, k_101903, t_101901), Value(0.4), 0); Value q0_101914 = (cedar_101898 ? made(SHAPE(2331), {(leafy_101913 ? (less(f17187(5.0, sd_101896, i_101902, k_101903, t_101901), Value(0.7), 0) ? TX(2390) : TX(2446)) : TX(2389)), f17187(6.0, sd_101896, i_101902, k_101903, t_101901), Value(double(i32(num(k_101903->v)) & i32(1.0))), Value((leafy_101913 ? (9.0 + (5.0 * num(f17187(7.0, sd_101896, i_101902, k_101903, t_101901)))) : (14.0 + (7.0 * num(f17187(7.0, sd_101896, i_101902, k_101903, t_101901))))))}) : ({ const Value t240475 = ({ const Value t240470[] = {Value(({ double t240471 = Jround((num(X_101905) / 9.0)); (t240471 + (num(k_101903->v) * 31.0)); }))}; call(g_101897, undefined, t240470, uint32_t(1)); }); truthy(t240475) ? t240475 : ({ const bool t240474 = green5_101899; !t240474 ? Value(t240474) : ({ const Value t240472[] = {Value((({ double t240473 = Jround((num(X_101905) / 9.0)); (t240473 + (num(k_101903->v) * 31.0)); }) + 977.0))}; call(g_101897, undefined, t240472, uint32_t(1)); }); }); }));
if (!truthy(q0_101914)) {
continue;
}
Value q2_101915 = ({ const Value t240476 = st6_101895; ({ const Value t240477[] = {get(q0_101914, NM(91), SITE(150869)), Value(std::floor((num(get(q0_101914, NM(1137), SITE(150870))) * 4.0))), Value(double(i32(num(get(q0_101914, NM(580), SITE(150871)))) & i32(1.0))), ({ Value t240479 = (less(get(self, NM(559), SITE(150872)), Value(0.25), 1) ? TX(2290) : TX(2)); add(t240479, ({ const Value t240478 = get(st6_101895, NM(1468), SITE(150873)); truthy(t240478) ? t240478 : TX(2); })); })}; invoke(t240476, NM(500), SITE(150874), t240477, uint32_t(4)); }); }); double T6_101916 = ({ Value t240480 = get(q0_101914, NM(227), SITE(150875)); (num(t240480) * (0.75 + (0.4 * num(f17187(3.0, sd_101896, i_101902, k_101903, t_101901))))); }); double half6_101917 = ((T6_101916 * 0.5) / num(get(q2_101915, NM(111), SITE(150876)))); Value lb_101918 = ({ const Value t240481[] = {p_101909, Value(lat2_101906)}; call(G.lay3_4171, undefined, t240481, uint32_t(2)); }); Value x_101919 = ({ Value t240482 = get(p_101909, NM(7), SITE(150877)); add(t240482, element(lb_101918, 0.0)); }); Value z_101920 = ({ Value t240483 = get(p_101909, NM(522), SITE(150878)); add(t240483, element(lb_101918, 1.0)); }); double y02_101921 = (({ double t240484 = (h4_101912 - num(get(out10_101887, NM(8), SITE(150879)))); (t240484 - ((T6_101916 * 0.06) / num(get(q2_101915, NM(111), SITE(150880))))); }) - 0.3); double y12_101922 = (y02_101921 + (T6_101916 / num(get(q2_101915, NM(111), SITE(150881))))); Value u0_101923 = add(get(q2_101915, NM(125), SITE(150882)), Value(0.001)); Value u1_101924 = add(get(q2_101915, NM(125), SITE(150883)), Value(0.124)); Value v0_101925 = add(get(q2_101915, NM(296), SITE(150884)), Value(0.124)); Value v1_101926 = add(get(q2_101915, NM(296), SITE(150885)), Value(0.001)); Value a2_101927 = listed({Value((num(x_101919) - (num(get(p_101909, NM(186), SITE(150886))) * half6_101917))), Value(y02_101921), Value((num(z_101920) - (num(get(p_101909, NM(126), SITE(150887))) * half6_101917)))}); Value b_101928 = listed({add(x_101919, Value((num(get(p_101909, NM(186), SITE(150888))) * half6_101917))), Value(y02_101921), add(z_101920, Value((num(get(p_101909, NM(126), SITE(150889))) * half6_101917)))});
(void)({ const Value t240486 = add(({ const Value t240485 = get(out10_101887, NM(1810), SITE(150890)); truthy(t240485) ? t240485 : Value(0.0); }), Value(1.0)); set(out10_101887, NM(1810), t240486, SITE(150891)); t240486; });
(void)({ const Value t240487 = all6_101891; ({ const Value t240488[] = {listed({X_101905, ({ Arr* t240489 = array(24); spread(t240489, a2_101927); t240489->push(u0_101923); t240489->push(v0_101925); spread(t240489, b_101928); t240489->push(u1_101924); t240489->push(v0_101925); t240489->push(element(b_101928, 0.0)); t240489->push(Value(y12_101922)); t240489->push(element(b_101928, 2.0)); t240489->push(u1_101924); t240489->push(v1_101926); spread(t240489, a2_101927); t240489->push(u0_101923); t240489->push(v0_101925); t240489->push(element(b_101928, 0.0)); t240489->push(Value(y12_101922)); t240489->push(element(b_101928, 2.0)); t240489->push(u1_101924); t240489->push(v1_101926); t240489->push(element(a2_101927, 0.0)); t240489->push(Value(y12_101922)); t240489->push(element(a2_101927, 2.0)); t240489->push(u0_101923); t240489->push(v1_101926); Value{t240489}; })})}; invoke(t240487, NM(2), SITE(150892), t240488, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// function 142881
Value w17223(const Call& c) { (void)c;      
return Value(0.0);
}
// lat2 143323
Value f17271(Value e_102573, Value i_102560, Value off3_102567) { 
return (less(get(i_102560, NM(271), SITE(152440)), Value(0.0), 0) ? Value(((-num(get(e_102573, NM(768), SITE(152438)))) - num(off3_102567))) : add(get(e_102573, NM(774), SITE(152439)), off3_102567));
}
// cut3 143903
Value f17319(Value e_102847, Value yaw_102810) { Globals& G = *now_; 
return listed({({ const Value t242737[] = {Value((num(yaw_102810) - num(get(e_102847, NM(60), SITE(153383)))))}; call(G.wrap_4736, undefined, t242737, uint32_t(1)); }), Value(0.0), Value(({ Value t242738 = get(e_102847, NM(514), SITE(153384)); (num(t242738) / num(get(e_102847, NM(1013), SITE(153385)))); })), Value(({ Value t242739 = get(e_102847, NM(514), SITE(153386)); (num(t242739) / num(get(e_102847, NM(3535), SITE(153387)))); }))});
}
// r4 143916
double f17322(double k_102857, Value e_102849) { 
double x_102858 = (std::sin(((num(get(e_102849, NM(126), SITE(153391))) * 12.9898) + (k_102857 * 78.233))) * 43758.5453);
return (x_102858 - std::floor(x_102858));
}
// hear 145902
Value w17467(const Call& c) { (void)c;     Value k_103391 = c[0]; Value n3_103392 = c[1]; Value q2_103393 = c[2]; Value up6_103394 = c[3]; 
Box* on14_103395 = box(Value(false));
(void)({ const Value t243758 = Value(function(w17468, "", 1, {n3_103392, Value(reinterpret_cast<uint64_t>(on14_103395), 0), up6_103394, q2_103393}, 2)); set(k_103391, NM(3577), t243758, SITE(154196)); t243758; });
return undefined;
}
// constructor 148112
Value w17644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246220 = Value(array()); set(self, NM(117), t246220, SITE(156291)); t246220; });
(void)({ const Value t246221 = null; set(self, NM(1077), t246221, SITE(156292)); t246221; });
(void)({ const double t246222 = 0.0; set(self, NM(374), Value(t246222), SITE(156293)); t246222; });
(void)({ const double t246223 = 0.0; set(self, NM(865), Value(t246223), SITE(156294)); t246223; });
(void)({ const Value t246224 = null; set(self, NM(296), t246224, SITE(156295)); t246224; });
(void)({ const double t246225 = 0.0; set(self, NM(171), Value(t246225), SITE(156296)); t246225; });
(void)({ const double t246226 = 0.0; set(self, NM(808), Value(t246226), SITE(156297)); t246226; });
(void)({ const double t246227 = 0.0; set(self, NM(271), Value(t246227), SITE(156298)); t246227; });
(void)({ const double t246230 = ({ const double t246229 = ({ const double t246228 = 0.0; set(self, NM(566), Value(t246228), SITE(156299)); t246228; }); set(self, NM(1073), Value(t246229), SITE(156300)); t246229; }); set(self, NM(3033), Value(t246230), SITE(156301)); t246230; });
(void)({ const double t246232 = ({ const double t246231 = 0.0; set(self, NM(3625), Value(t246231), SITE(156302)); t246231; }); set(self, NM(3626), Value(t246232), SITE(156303)); t246232; });
(void)({ const Value t246233 = G.LEVEL7_4920; set(self, NM(3197), t246233, SITE(156304)); t246233; });
return self;
}
// tall 148547
Value w17688(const Call& c) { Globals& G = *now_; (void)c;     Value o_104691 = c[0]; 
return (truthy(get(o_104691, NM(1518), SITE(157142))) ? ({ const Value t247103 = ({ Value t247100; t247100 = ({ const Value t247102 = ({ Value t247101 = G.ART2_708; element(t247101, get(o_104691, NM(152), SITE(157132))); }); if (t247102.none()) goto L247099; get(t247102, NM(42), SITE(157133)); }); L247099: t247100; }); truthy(t247103) ? t247103 : Value(1.3); }) : Value((truthy(({ const Value t247109 = regex(TX(13994), ""); ({ const Value t247110[] = {get(o_104691, NM(152), SITE(157140))}; invoke(t247109, NM(72), SITE(157141), t247110, uint32_t(1)); }); })) ? 1.6 : (truthy(({ const Value t247108 = get(o_104691, NM(850), SITE(157138)); !truthy(t247108) ? t247108 : Value(less(get(o_104691, NM(85), SITE(157139)), Value(5.6), 1)); })) ? 3.3 : (truthy(({ const Value t247106 = regex(TX(13993), ""); ({ const Value t247107[] = {get(o_104691, NM(152), SITE(157136))}; invoke(t247106, NM(72), SITE(157137), t247107, uint32_t(1)); }); })) ? 2.3 : (truthy(({ const Value t247104 = regex(TX(13992), ""); ({ const Value t247105[] = {get(o_104691, NM(152), SITE(157134))}; invoke(t247104, NM(72), SITE(157135), t247105, uint32_t(1)); }); })) ? 1.8 : 1.45))))));
}
// function 149565
Value w17771(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104995 = c.fn->held_()[0]; const Value st6_104954 = c.fn->held_()[1]; const Value s2_104958 = c.fn->held_()[2];   
return ({ const Value t248590 = get(self, NM(1533), SITE(158434)); ({ const Value t248591[] = {self, K2_104995, st6_104954, s2_104958}; invoke(t248590, NM(100), SITE(158435), t248591, uint32_t(4)); }); });
}
// wipe 152518
Value w18014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t251869 = 0.0; set(self, NM(1), Value(t251869), SITE(161148)); t251869; });
(void)({ const Value t251870 = get(self, NM(1424), SITE(161149)); ({ const Value t251871[] = {Value(0.0)}; invoke(t251870, NM(204), SITE(161150), t251871, uint32_t(1)); }); });
(void)({ const Value t251872 = get(self, NM(1972), SITE(161151)); invoke(t251872, NM(478), SITE(161152), nullptr, uint32_t(0)); });
return undefined;
}
// playing 152551
Value w18017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_106575 = get(self, NM(2270), SITE(161221));
return Value((!!truthy(get(self, NM(677), SITE(161222))) && (((less(lengthOf(get(self, NM(200), SITE(161223)), SITE(161224)), Value(0.0), 1) || !!truthy(get(self, NM(404), SITE(161225)))) || (!!truthy(get(self, NM(2210), SITE(161226))) && less(get(get(self, NM(2210), SITE(161227)), NM(174), SITE(161228)), Value(3.0), 0))) || (!!truthy(w_106575) && less(get(w_106575, NM(1580), SITE(161229)), Value((-45.0)), 1)))));
}
// function 152813
Value w18038(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106720 = c[0]; 
(void)({ const double t252415 = (270.0 * G.D6_5033); set(s2_106720, NM(169), Value(t252415), SITE(161615)); t252415; });
return undefined;
}
// after 152829
Value w18040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_106722 = c[0]; Value t252417 = c[1]; if (t252417.undef()) t252417 = get(self, NM(219), SITE(161617)); Value t_106723 = t252417; Value t252418 = c[2]; if (t252418.undef()) t252418 = Value(false); Value hot3_106724 = t252418; 
Value g_106725 = get(self, NM(3464), SITE(161618)); Value c2_106726 = get(self, NM(2210), SITE(161619)); Value X_106727 = (truthy(c2_106726) ? Value(({ double t252421 = ({ Value t252420 = ({ Value t252419 = get(self, NM(166), SITE(161620)); add(t252419, get(c2_106726, NM(292), SITE(161621))); }); (num(t252420) - num(get(c2_106726, NM(158), SITE(161622)))); }); (t252421 - num(get(g_106725, NM(166), SITE(161623)))); })) : get(self, NM(321), SITE(161624))); double nose2_106728 = ({ Value t252422 = add(X_106727, get(g_106725, NM(166), SITE(161625))); (num(t252422) - num((truthy(c2_106726) ? get(c2_106726, NM(1991), SITE(161626)) : Value(0.0)))); }); bool sober_106729 = less(get(self, NM(677), SITE(161627)), Value(2.0), 0); double home2_106730 = (num(add(X_106727, get(g_106725, NM(394), SITE(161628)))) - 60.0); Value eng_106731 = add(X_106727, get(get(self, NM(186), SITE(161629)), NM(2149), SITE(161630))); bool front7_106732 = (({ Value t252423 = get(get(self, NM(186), SITE(161631)), NM(2149), SITE(161632)); less(t252423, Value((num(get(self, NM(435), SITE(161633))) * 0.45)), 1); }) && !equal(get(self, NM(83), SITE(161634)), TX(529))); bool modern2_106733 = ({ Value t252424 = get(self, NM(652), SITE(161635)); less(t252424, Value(G.PHONE_5048), 3); }); Value off3_106734 = (truthy(get(self, NM(1092), SITE(161638))) ? listed({({ const Value t252425[] = {({ const Value t252426 = get(self, NM(3463), SITE(161636)); !t252426.none() ? t252426 : Value((num(add(X_106727, get(g_106725, NM(394), SITE(161637)))) - 1.2)); })}; call(G.walk3_5087, undefined, t252425, uint32_t(1)); }), ({ const Value t252427[] = {TX(14038), Value(0.9)}; call(G.act_5091, undefined, t252427, uint32_t(2)); }), ({ const Value t252428[] = {TX(1078)}; call(G.has6_5094, undefined, t252428, uint32_t(1)); }), ({ const Value t252429[] = {Value(20.0), Value(0.5)}; call(G.turn5_5090, undefined, t252429, uint32_t(2)); }), ({ const Value t252430[] = {TX(1076), Value(10000.0)}; call(G.act_5091, undefined, t252430, uint32_t(2)); })}) : listed({({ const Value t252431[] = {Value(home2_106730)}; call(G.walk3_5087, undefined, t252431, uint32_t(1)); })})); bool plane2_106736 = equal(get(self, NM(83), SITE(161639)), TX(529));
Value helm_106737 = listed({({ const Value t252432[] = {TX(14039), Value(1.3)}; call(G.act_5091, undefined, t252432, uint32_t(2)); }), ({ const Value t252433[] = {Value(function(w18042, "", 1, {}, 2))}; call(G.call2_5092, undefined, t252433, uint32_t(1)); })}); Value bye_106738 = listed({f18041(90.0), (less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t252434[] = {TX(14040), Value(2.2)}; call(G.act_5091, undefined, t252434, uint32_t(2)); }) : ({ const Value t252435[] = {TX(1417), Value(2.4)}; call(G.act_5091, undefined, t252435, uint32_t(2)); })), f18041(180.0)}); Value kick_106740 = listed({({ const Value t252436[] = {Value(((num(X_106727) - num(get(g_106725, NM(61), SITE(161640)))) - 0.42))}; call(G.walk3_5087, undefined, t252436, uint32_t(1)); }), f18041(0.0)});
if (truthy(({ const Value t252439 = ({ const Value t252438 = ({ const bool t252437 = equal(get(self, NM(83), SITE(161641)), TX(776)); !t252437 ? Value(t252437) : c2_106726; }); !truthy(t252438) ? t252438 : get(c2_106726, NM(2178), SITE(161642)); }); !truthy(t252439) ? t252439 : Value(!truthy(hot3_106724)); }))) {
{
Value head6_106744 = listed({({ const Value t252440[] = {add(X_106727, Value(1.1))}; call(G.walk3_5087, undefined, t252440, uint32_t(1)); })}); Value n3_106745 = (sober_106729 ? TX(597) : ({ const Value t252441 = self; ({ const Value t252442[] = {TX(1402), listed({listed({Value(4.0), TX(597)}), listed({Value(2.0), TX(1241)}), listed({Value(2.0), TX(14041)}), listed({Value(2.0), TX(2775)}), listed({Value(1.0), TX(1368)}), listed({Value((modern2_106733 ? 1.5 : 0.0)), TX(636)})})}; invoke(t252441, NM(1137), SITE(161643), t252442, uint32_t(2)); }); }));
return ({ const Value t252459 = element(made(SHAPE(2469), {({ Arr* t252443 = array(4); spread(t252443, head6_106744); t252443->push(({ const Value t252444[] = {TX(597), Value(2.0)}; call(G.act_5091, undefined, t252444, uint32_t(2)); })); t252443->push(({ const Value t252445[] = {TX(1446), Value(1.6)}; call(G.act_5091, undefined, t252445, uint32_t(2)); })); spread(t252443, bye_106738); Value{t252443}; }), ({ Arr* t252446 = array(5); spread(t252446, head6_106744); t252446->push(({ const Value t252447[] = {TX(597), Value(1.4)}; call(G.act_5091, undefined, t252447, uint32_t(2)); })); t252446->push(f18041(90.0)); t252446->push(({ const Value t252448[] = {TX(1241), Value(1.3)}; call(G.act_5091, undefined, t252448, uint32_t(2)); })); t252446->push(f18041(180.0)); Value{t252446}; }), ({ Arr* t252449 = array(4); spread(t252449, head6_106744); t252449->push(({ const Value t252450[] = {TX(1572), Value(1.8)}; call(G.act_5091, undefined, t252450, uint32_t(2)); })); t252449->push(({ const Value t252451[] = {TX(509), Value(0.5)}; call(G.act_5091, undefined, t252451, uint32_t(2)); })); spread(t252449, bye_106738); Value{t252449}; }), ({ Arr* t252452 = array(6); spread(t252452, head6_106744); spread(t252452, helm_106737); t252452->push(({ const Value t252453[] = {TX(509), Value(1.0)}; call(G.act_5091, undefined, t252453, uint32_t(2)); })); t252452->push(f18041(90.0)); t252452->push(({ const Value t252454[] = {TX(1417), Value(2.0)}; call(G.act_5091, undefined, t252454, uint32_t(2)); })); t252452->push(f18041(180.0)); Value{t252452}; }), listed({f18041(90.0), ({ const Value t252455[] = {TX(14040), Value(1.8)}; call(G.act_5091, undefined, t252455, uint32_t(2)); }), ({ const Value t252456[] = {TX(1368), Value(1.9)}; call(G.act_5091, undefined, t252456, uint32_t(2)); }), f18041(180.0)}), ({ Arr* t252457 = array(3); spread(t252457, head6_106744); t252457->push(({ const Value t252458[] = {TX(597), Value(1.4)}; call(G.act_5091, undefined, t252458, uint32_t(2)); })); spread(t252457, f18043(5.0)); Value{t252457}; })}), n3_106745); ({ const Value t252460[] = {off3_106734}; invoke(t252459, NM(358), SITE(161644), t252460, uint32_t(1)); }); });
}
}
if (truthy(hot3_106724)) {
{
Value n3_106746 = (sober_106729 ? TX(14042) : ({ const Value t252461 = self; ({ const Value t252462[] = {TX(5320), listed({listed({Value(3.0), TX(14042)}), listed({Value(2.0), TX(14043)}), listed({Value(2.0), TX(14044)}), listed({Value(1.0), TX(1432)})})}; invoke(t252461, NM(1137), SITE(161645), t252462, uint32_t(2)); }); }));
return ({ Arr* t252463 = array(5); t252463->push(({ const Value t252464[] = {Value((truthy(get(self, NM(1092), SITE(161648))) ? (num(add(X_106727, get(g_106725, NM(394), SITE(161646)))) - 1.5) : ({ Value t252466 = add(X_106727, get(g_106725, NM(394), SITE(161647))); (num(t252466) - num(({ const Value t252465[] = {Value(5.5), Value(7.5)}; call(G.between4_4578, undefined, t252465, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_5089, undefined, t252464, uint32_t(2)); })); t252463->push(({ const Value t252467[] = {Value(0.0), Value(0.5)}; call(G.turn5_5090, undefined, t252467, uint32_t(2)); })); spread(t252463, element(made(SHAPE(2470), {listed({({ const Value t252468[] = {TX(597), Value(3.0)}; call(G.act_5091, undefined, t252468, uint32_t(2)); }), ({ const Value t252469[] = {TX(1446), Value(2.0)}; call(G.act_5091, undefined, t252469, uint32_t(2)); }), ({ const Value t252470[] = {TX(14045), Value(6.0)}; call(G.act_5091, undefined, t252470, uint32_t(2)); })}), listed({({ const Value t252471[] = {TX(14043), Value(4.0)}; call(G.act_5091, undefined, t252471, uint32_t(2)); }), ({ const Value t252472[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252472, uint32_t(2)); }), ({ const Value t252473[] = {TX(14045), Value(4.0)}; call(G.act_5091, undefined, t252473, uint32_t(2)); })}), listed({({ const Value t252474[] = {TX(14044), Value(3.4)}; call(G.act_5091, undefined, t252474, uint32_t(2)); }), ({ const Value t252475[] = {TX(597), Value(5.0)}; call(G.act_5091, undefined, t252475, uint32_t(2)); })}), listed({({ const Value t252476[] = {TX(597), Value(8.0)}; call(G.act_5091, undefined, t252476, uint32_t(2)); }), ({ const Value t252477[] = {TX(1432), Value(2.4)}; call(G.act_5091, undefined, t252477, uint32_t(2)); }), ({ const Value t252478[] = {TX(509), Value(1.0)}; call(G.act_5091, undefined, t252478, uint32_t(2)); })})}), n3_106746)); spread(t252463, bye_106738); spread(t252463, off3_106734); Value{t252463}; });
}
}
if (truthy(c2_106726)) {
{
Value n3_106747 = (sober_106729 ? TX(14046) : ({ const Value t252479 = self; ({ const Value t252480[] = {add(TX(13564), get(c2_106726, NM(2178), SITE(161649))), (truthy(get(c2_106726, NM(2178), SITE(161652))) ? listed({listed({Value(4.0), TX(14046)}), listed({Value(2.0), TX(1241)}), listed({Value(2.0), TX(1572)}), listed({Value(2.0), TX(1216)}), listed({Value(2.0), TX(2775)}), listed({Value(1.0), TX(14041)}), listed({Value(1.4), TX(14043)}), listed({Value((modern2_106733 ? 2.0 : 0.0)), TX(636)}), listed({Value(0.6), TX(1368)}), listed({Value(((less(get(c2_106726, NM(203), SITE(161650)), Value(0.35), 1) && equal(get(self, NM(83), SITE(161651)), TX(2744))) ? 2.5 : 0.0)), TX(267)})}) : listed({listed({Value(3.0), TX(14047)}), listed({Value(3.0), TX(14046)}), listed({Value(1.0), TX(14041)}), listed({Value(2.0), TX(1241)}), listed({Value(1.0), TX(1368)})}))}; invoke(t252479, NM(1137), SITE(161653), t252480, uint32_t(2)); }); })); Value to2_106748 = ({ const Value t252481[] = {Value((nose2_106728 - (plane2_106736 ? 1.9 : 0.75)))}; call(G.walk3_5087, undefined, t252481, uint32_t(1)); });
return ({ const Value t252513 = element(made(SHAPE(2471), {({ Arr* t252482 = array(4); t252482->push(to2_106748); t252482->push(({ const Value t252483[] = {TX(597), Value(2.0)}; call(G.act_5091, undefined, t252483, uint32_t(2)); })); t252482->push(({ const Value t252484[] = {TX(1446), Value(1.8)}; call(G.act_5091, undefined, t252484, uint32_t(2)); })); spread(t252482, bye_106738); Value{t252482}; }), listed({to2_106748, ({ const Value t252485[] = {TX(1572), Value(1.8)}; call(G.act_5091, undefined, t252485, uint32_t(2)); }), ({ const Value t252486[] = {TX(509), Value(0.4)}; call(G.act_5091, undefined, t252486, uint32_t(2)); }), f18041(90.0), ({ const Value t252487[] = {TX(1265), Value(1.4)}; call(G.act_5091, undefined, t252487, uint32_t(2)); }), f18041(180.0)}), listed({to2_106748, ({ const Value t252488[] = {TX(597), Value(1.5)}; call(G.act_5091, undefined, t252488, uint32_t(2)); }), f18041(90.0), ({ const Value t252489[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252489, uint32_t(2)); }), f18041(180.0)}), ({ Arr* t252490 = array(4); t252490->push(to2_106748); t252490->push(({ const Value t252491[] = {TX(1572), Value(2.2)}; call(G.act_5091, undefined, t252491, uint32_t(2)); })); t252490->push(({ const Value t252492[] = {TX(14037), Value(2.0)}; call(G.act_5091, undefined, t252492, uint32_t(2)); })); spread(t252490, bye_106738); Value{t252490}; }), ({ Arr* t252493 = array(5); spread(t252493, kick_106740); t252493->push(({ const Value t252494[] = {TX(597), Value(1.2)}; call(G.act_5091, undefined, t252494, uint32_t(2)); })); t252493->push(({ const Value t252495[] = {TX(1216), Value(1.05)}; call(G.act_5091, undefined, t252495, uint32_t(2)); })); t252493->push((less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t252496[] = {TX(1744), Value(1.6)}; call(G.act_5091, undefined, t252496, uint32_t(2)); }) : ({ const Value t252497[] = {TX(14045), Value(1.6)}; call(G.act_5091, undefined, t252497, uint32_t(2)); }))); t252493->push(f18041(180.0)); Value{t252493}; }), ({ Arr* t252498 = array(6); t252498->push(to2_106748); spread(t252498, helm_106737); t252498->push(({ const Value t252499[] = {TX(509), Value(1.4)}; call(G.act_5091, undefined, t252499, uint32_t(2)); })); t252498->push(f18041(90.0)); t252498->push(({ const Value t252500[] = {TX(1417), Value(1.8)}; call(G.act_5091, undefined, t252500, uint32_t(2)); })); t252498->push(f18041(180.0)); Value{t252498}; }), ({ Arr* t252501 = array(4); t252501->push(to2_106748); t252501->push(({ const Value t252502[] = {TX(14041), Value(2.4)}; call(G.act_5091, undefined, t252502, uint32_t(2)); })); t252501->push(({ const Value t252503[] = {TX(509), Value(0.4)}; call(G.act_5091, undefined, t252503, uint32_t(2)); })); spread(t252501, bye_106738); Value{t252501}; }), listed({to2_106748, ({ const Value t252504[] = {TX(14043), Value(2.6)}; call(G.act_5091, undefined, t252504, uint32_t(2)); }), ({ const Value t252505[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252505, uint32_t(2)); }), f18041(180.0)}), ({ Arr* t252506 = array(5); t252506->push(to2_106748); t252506->push(({ const Value t252507[] = {TX(597), Value(1.4)}; call(G.act_5091, undefined, t252507, uint32_t(2)); })); t252506->push(f18041(180.0)); t252506->push(({ const Value t252508[] = {Value((-1.6))}; call(G.stroll_5088, undefined, t252508, uint32_t(1)); })); spread(t252506, f18043(6.0)); Value{t252506}; }), listed({f18041(90.0), ({ const Value t252509[] = {TX(14040), Value(2.0)}; call(G.act_5091, undefined, t252509, uint32_t(2)); }), ({ const Value t252510[] = {TX(1368), Value(2.0)}; call(G.act_5091, undefined, t252510, uint32_t(2)); }), f18041(180.0)}), listed({to2_106748, ({ const Value t252511[] = {TX(597), Value(1.6)}; call(G.act_5091, undefined, t252511, uint32_t(2)); }), ({ const Value t252512[] = {Value(function(w18044, "", 1, {self}, 2))}; call(G.call2_5092, undefined, t252512, uint32_t(1)); })})}), n3_106747); ({ const Value t252514[] = {off3_106734}; invoke(t252513, NM(358), SITE(161654), t252514, uint32_t(1)); }); });
}
}
if (equal(why_106722, TX(14048))) {
{
Value n3_106750 = (sober_106729 ? TX(1144) : ({ const Value t252515 = self; ({ const Value t252516[] = {TX(14048), listed({listed({Value(3.0), TX(1144)}), listed({Value(2.0), TX(1568)}), listed({Value(2.0), TX(1216)}), listed({Value((modern2_106733 ? 1.0 : 0.0)), TX(636)})})}; invoke(t252515, NM(1137), SITE(161655), t252516, uint32_t(2)); }); })); Value take3_106751 = listed({({ const Value t252517[] = {Value((num(add(X_106727, get(g_106725, NM(394), SITE(161656)))) - 0.35))}; call(G.walk3_5087, undefined, t252517, uint32_t(1)); }), f18041(0.0), ({ const Value t252518[] = {TX(1738), Value(1.3)}; call(G.act_5091, undefined, t252518, uint32_t(2)); }), ({ const Value t252519[] = {TX(1144)}; call(G.has6_5094, undefined, t252519, uint32_t(1)); })});
return ({ const Value t252532 = element(made(SHAPE(2472), {({ Arr* t252520 = array(2); spread(t252520, take3_106751); t252520->push(({ const Value t252521[] = {TX(509), Value(0.5)}; call(G.act_5091, undefined, t252521, uint32_t(2)); })); Value{t252520}; }), ({ Arr* t252522 = array(5); spread(t252522, take3_106751); t252522->push(({ const Value t252523[] = {TX(1144), Value(1.8)}; call(G.act_5091, undefined, t252523, uint32_t(2)); })); t252522->push(f18041(90.0)); t252522->push(({ const Value t252524[] = {TX(1241), Value(1.3)}; call(G.act_5091, undefined, t252524, uint32_t(2)); })); t252522->push(f18041(180.0)); Value{t252522}; }), ({ Arr* t252525 = array(4); spread(t252525, kick_106740); t252525->push(({ const Value t252526[] = {TX(1216), Value(1.05)}; call(G.act_5091, undefined, t252526, uint32_t(2)); })); t252525->push(({ const Value t252527[] = {TX(1446), Value(1.5)}; call(G.act_5091, undefined, t252527, uint32_t(2)); })); spread(t252525, take3_106751); Value{t252525}; }), ({ Arr* t252528 = array(4); spread(t252528, take3_106751); t252528->push(({ const Value t252529[] = {TX(636)}; call(G.has6_5094, undefined, t252529, uint32_t(1)); })); t252528->push(({ const Value t252530[] = {TX(636), Value(4.0)}; call(G.act_5091, undefined, t252530, uint32_t(2)); })); t252528->push(({ const Value t252531[] = {TX(1144)}; call(G.has6_5094, undefined, t252531, uint32_t(1)); })); Value{t252528}; })}), n3_106750); ({ const Value t252533[] = {off3_106734}; invoke(t252532, NM(358), SITE(161657), t252533, uint32_t(1)); }); });
}
}
if (equal(why_106722, TX(1567))) {
{
bool lid6_106752 = (front7_106732 && (equal(get(self, NM(83), SITE(161658)), TX(2744)) || equal(get(self, NM(83), SITE(161659)), TX(770)))); Value at19_106753 = ({ const Value t252534[] = {Value((front7_106732 ? (num(eng_106731) - 0.75) : (num(eng_106731) - 0.2)))}; call(G.walk3_5087, undefined, t252534, uint32_t(1)); }); Value open11_106754 = listed({at19_106753, f18041(0.0), ({ const Value t252535[] = {TX(1738), Value(0.9)}; call(G.act_5091, undefined, t252535, uint32_t(2)); }), ({ const Value t252536[] = {Value(function(w18045, "", 0, {Value(lid6_106752), self}, 2))}; call(G.call2_5092, undefined, t252536, uint32_t(1)); })}); Value n3_106755 = (sober_106729 ? TX(597) : ({ const Value t252537 = self; ({ const Value t252538[] = {TX(1567), listed({listed({Value(3.0), TX(597)}), listed({Value(2.0), TX(5320)}), listed({Value(2.0), TX(1241)}), listed({Value(2.0), TX(14043)}), listed({Value(1.0), TX(14041)}), listed({Value(((lid6_106752 && less(get(self, NM(652), SITE(161660)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(8151)}), listed({Value((modern2_106733 ? 1.5 : 0.0)), TX(636)})})}; invoke(t252537, NM(1137), SITE(161661), t252538, uint32_t(2)); }); }));
return ({ const Value t252562 = element(made(SHAPE(2473), {({ Arr* t252539 = array(8); spread(t252539, open11_106754); t252539->push(({ const Value t252540[] = {TX(597), Value(1.6)}; call(G.act_5091, undefined, t252540, uint32_t(2)); })); t252539->push(({ const Value t252541[] = {Value(function(w18046, "", 0, {self}, 2))}; call(G.call2_5092, undefined, t252541, uint32_t(1)); })); t252539->push(({ const Value t252542[] = {TX(597), Value(0.25)}; call(G.act_5091, undefined, t252542, uint32_t(2)); })); t252539->push(({ const Value t252543[] = {Value(function(w18047, "", 0, {self}, 2))}; call(G.call2_5092, undefined, t252543, uint32_t(1)); })); t252539->push(({ const Value t252544[] = {TX(14043), Value(1.5)}; call(G.act_5091, undefined, t252544, uint32_t(2)); })); t252539->push(({ const Value t252545[] = {TX(1744), Value(1.3)}; call(G.act_5091, undefined, t252545, uint32_t(2)); })); spread(t252539, bye_106738); Value{t252539}; }), ({ Arr* t252546 = array(4); spread(t252546, open11_106754); t252546->push(({ const Value t252547[] = {TX(597), Value(2.2)}; call(G.act_5091, undefined, t252547, uint32_t(2)); })); t252546->push(({ const Value t252548[] = {TX(1446), Value(1.8)}; call(G.act_5091, undefined, t252548, uint32_t(2)); })); spread(t252546, bye_106738); Value{t252546}; }), ({ Arr* t252549 = array(4); spread(t252549, open11_106754); t252549->push(({ const Value t252550[] = {TX(5320), Value(2.4)}; call(G.act_5091, undefined, t252550, uint32_t(2)); })); t252549->push(({ const Value t252551[] = {TX(597), Value(1.4)}; call(G.act_5091, undefined, t252551, uint32_t(2)); })); t252549->push(f18041(180.0)); Value{t252549}; }), ({ Arr* t252552 = array(5); spread(t252552, open11_106754); t252552->push(({ const Value t252553[] = {TX(597), Value(1.4)}; call(G.act_5091, undefined, t252553, uint32_t(2)); })); t252552->push(f18041(90.0)); t252552->push(({ const Value t252554[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252554, uint32_t(2)); })); t252552->push(f18041(180.0)); Value{t252552}; }), ({ Arr* t252555 = array(4); t252555->push(at19_106753); t252555->push(f18041(0.0)); t252555->push(({ const Value t252556[] = {TX(14043), Value(2.4)}; call(G.act_5091, undefined, t252556, uint32_t(2)); })); spread(t252555, bye_106738); Value{t252555}; }), listed({at19_106753, f18041(0.0), ({ const Value t252557[] = {TX(597), Value(1.5)}; call(G.act_5091, undefined, t252557, uint32_t(2)); }), ({ const Value t252558[] = {TX(14041), Value(2.4)}; call(G.act_5091, undefined, t252558, uint32_t(2)); }), f18041(180.0)}), ({ Arr* t252559 = array(5); spread(t252559, open11_106754); t252559->push(({ const Value t252560[] = {TX(5320), Value(1.4)}; call(G.act_5091, undefined, t252560, uint32_t(2)); })); t252559->push(f18041(180.0)); t252559->push(({ const Value t252561[] = {Value((-1.5))}; call(G.stroll_5088, undefined, t252561, uint32_t(1)); })); spread(t252559, f18043(6.0)); Value{t252559}; })}), n3_106755); ({ const Value t252563[] = {off3_106734}; invoke(t252562, NM(358), SITE(161662), t252563, uint32_t(1)); }); });
}
}
if (equal(why_106722, TX(178))) {
{
Value m3_106756 = ({ const Value t252564[] = {Value((num(add(X_106727, Value((num(get(self, NM(435), SITE(161663))) * 0.45)))) - 0.4))}; call(G.walk3_5087, undefined, t252564, uint32_t(1)); }); Value n3_106757 = (sober_106729 ? TX(1572) : ({ const Value t252565 = self; ({ const Value t252566[] = {TX(178), listed({listed({Value((truthy(({ const Value t252567 = get(self, NM(488), SITE(161664)); !truthy(t252567) ? t252567 : Value(equal(get(get(self, NM(488), SITE(161665)), NM(1230), SITE(161666)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2785)}), listed({Value(3.0), TX(1572)}), listed({Value(2.0), TX(1216)}), listed({Value(2.0), TX(1241)}), listed({Value(1.0), TX(14045)})})}; invoke(t252565, NM(1137), SITE(161667), t252566, uint32_t(2)); }); }));
return ({ const Value t252582 = element(made(SHAPE(2474), {listed({({ const Value t252568[] = {TX(597), Value(0.8)}; call(G.act_5091, undefined, t252568, uint32_t(2)); }), ({ const Value t252569[] = {Value(function(w18048, "", 1, {self}, 2))}; call(G.call2_5092, undefined, t252569, uint32_t(1)); })}), ({ Arr* t252570 = array(6); t252570->push(m3_106756); t252570->push(f18041(0.0)); t252570->push(({ const Value t252571[] = {TX(1572), Value(2.6)}; call(G.act_5091, undefined, t252571, uint32_t(2)); })); t252570->push(({ const Value t252572[] = {TX(509), Value(0.4)}; call(G.act_5091, undefined, t252572, uint32_t(2)); })); t252570->push(({ const Value t252573[] = {TX(1446), Value(1.5)}; call(G.act_5091, undefined, t252573, uint32_t(2)); })); spread(t252570, bye_106738); Value{t252570}; }), ({ Arr* t252574 = array(4); spread(t252574, kick_106740); t252574->push(({ const Value t252575[] = {TX(1216), Value(1.05)}; call(G.act_5091, undefined, t252575, uint32_t(2)); })); t252574->push(({ const Value t252576[] = {TX(1744), Value(1.3)}; call(G.act_5091, undefined, t252576, uint32_t(2)); })); t252574->push(f18041(180.0)); Value{t252574}; }), listed({m3_106756, f18041(0.0), ({ const Value t252577[] = {TX(1572), Value(1.6)}; call(G.act_5091, undefined, t252577, uint32_t(2)); }), f18041(90.0), ({ const Value t252578[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252578, uint32_t(2)); }), f18041(180.0)}), listed({({ const Value t252579[] = {Value((num(add(X_106727, get(g_106725, NM(394), SITE(161668)))) - 0.6))}; call(G.walk3_5087, undefined, t252579, uint32_t(1)); }), f18041(0.0), ({ const Value t252580[] = {TX(14045), Value(3.0)}; call(G.act_5091, undefined, t252580, uint32_t(2)); }), ({ const Value t252581[] = {TX(597), Value(1.5)}; call(G.act_5091, undefined, t252581, uint32_t(2)); }), f18041(180.0)})}), n3_106757); ({ const Value t252583[] = {off3_106734}; invoke(t252582, NM(358), SITE(161669), t252583, uint32_t(1)); }); });
}
}
if (equal(why_106722, TX(11935))) {
{
Value b_106759 = ({ const Value t252584 = get(self, NM(2260), SITE(161670)); !truthy(t252584) ? t252584 : get(get(self, NM(2260), SITE(161671)), NM(81), SITE(161672)); }); Value wx_106760 = listed({({ const Value t252585[] = {Value((num(add(X_106727, Value((truthy(b_106759) ? ({ Value t252586 = get(g_106725, NM(149), SITE(161673)); (num(t252586) - num(get(g_106725, NM(3468), SITE(161674)))); }) : ({ Value t252587 = get(g_106725, NM(148), SITE(161675)); (num(t252587) - num(get(g_106725, NM(61), SITE(161676)))); }))))) - 0.42))}; call(G.walk3_5087, undefined, t252585, uint32_t(1)); }), f18041(0.0)}); Value n3_106761 = (sober_106729 ? TX(597) : ({ const Value t252588 = self; ({ const Value t252589[] = {TX(11935), listed({listed({Value(3.0), TX(597)}), listed({Value(2.0), TX(1216)}), listed({Value(2.0), TX(1572)}), listed({Value(1.0), TX(1241)})})}; invoke(t252588, NM(1137), SITE(161677), t252589, uint32_t(2)); }); }));
return ({ const Value t252603 = element(made(SHAPE(2475), {({ Arr* t252590 = array(4); spread(t252590, wx_106760); t252590->push(({ const Value t252591[] = {TX(597), Value(2.0)}; call(G.act_5091, undefined, t252591, uint32_t(2)); })); t252590->push(({ const Value t252592[] = {TX(1446), Value(1.5)}; call(G.act_5091, undefined, t252592, uint32_t(2)); })); spread(t252590, bye_106738); Value{t252590}; }), ({ Arr* t252593 = array(4); spread(t252593, wx_106760); t252593->push(({ const Value t252594[] = {TX(1216), Value(1.05)}; call(G.act_5091, undefined, t252594, uint32_t(2)); })); t252593->push(({ const Value t252595[] = {TX(597), Value(1.6)}; call(G.act_5091, undefined, t252595, uint32_t(2)); })); t252593->push(f18041(180.0)); Value{t252593}; }), ({ Arr* t252596 = array(4); spread(t252596, wx_106760); t252596->push(({ const Value t252597[] = {TX(1572), Value(2.4)}; call(G.act_5091, undefined, t252597, uint32_t(2)); })); t252596->push(({ const Value t252598[] = {TX(14037), Value(1.6)}; call(G.act_5091, undefined, t252598, uint32_t(2)); })); t252596->push(f18041(180.0)); Value{t252596}; }), ({ Arr* t252599 = array(6); spread(t252599, wx_106760); t252599->push(({ const Value t252600[] = {TX(597), Value(1.0)}; call(G.act_5091, undefined, t252600, uint32_t(2)); })); t252599->push(f18041(90.0)); t252599->push(({ const Value t252601[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252601, uint32_t(2)); })); t252599->push(({ const Value t252602[] = {TX(1417), Value(1.6)}; call(G.act_5091, undefined, t252602, uint32_t(2)); })); t252599->push(f18041(180.0)); Value{t252599}; })}), n3_106761); ({ const Value t252604[] = {off3_106734}; invoke(t252603, NM(358), SITE(161678), t252604, uint32_t(1)); }); });
}
}
if (equal(why_106722, TX(5328))) {
return ({ Arr* t252605 = array(7); t252605->push(({ const Value t252606[] = {Value((num(get(self, NM(101), SITE(161679))) - 0.55))}; call(G.walk3_5087, undefined, t252606, uint32_t(1)); })); t252605->push(({ const Value t252607[] = {TX(597), Value(1.4)}; call(G.act_5091, undefined, t252607, uint32_t(2)); })); t252605->push(f18041(90.0)); t252605->push(({ const Value t252608[] = {TX(296), Value(2.6)}; call(G.act_5091, undefined, t252608, uint32_t(2)); })); t252605->push(({ const Value t252609[] = {TX(1417), Value(2.0)}; call(G.act_5091, undefined, t252609, uint32_t(2)); })); t252605->push(f18041(180.0)); spread(t252605, off3_106734); Value{t252605}; });
}
return ({ Arr* t252610 = array(2); spread(t252610, bye_106738); spread(t252610, off3_106734); Value{t252610}; });
}
// fold 153647
Value w18083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107121 = c[0]; Value ox_107122 = c[1]; Value y_107123 = c[2]; Value k_107124 = c[3]; Value c2_107125 = c[4]; Value o_107126 = c[5]; 
Value g_107127 = get(self, NM(3464), SITE(162883)); Value f3_107128 = get(c2_107125, NM(116), SITE(162884)); Value s2_107129 = get(c2_107125, NM(516), SITE(162885)); bool bus_107130 = equal(get(self, NM(83), SITE(162886)), TX(773)); double split4_107131 = (bus_107130 ? 0.01 : ((num(get(g_107127, NM(3468), SITE(162887))) * 2.0) + 0.03)); Value H7_107132 = add(get(g_107127, NM(227), SITE(162888)), Value(1.2)); double wA_107133 = (({ Value t253890 = get(g_107127, NM(149), SITE(162889)); (num(t253890) - num(get(g_107127, NM(3468), SITE(162890)))); }) - 0.05); double wB_107134 = ({ Value t253892 = get(g_107127, NM(166), SITE(162891)); Jmin(num(t253892), num(add(({ Value t253891 = get(g_107127, NM(149), SITE(162892)); add(t253891, get(g_107127, NM(3468), SITE(162893))); }), Value(0.05)))); }); double cowl_107135 = (bus_107130 ? (num(get(g_107127, NM(166), SITE(162894))) - 0.75) : Jmax((wA_107133 - 0.4), ({ double t253893 = (num(get(g_107127, NM(166), SITE(162895))) - 1.9); (t253893 - (num(f3_107128) * 0.3)); }))); Value sev_107136 = ({ const Value t253894[] = {Value((num(f3_107128) / 0.8))}; call(G.clamp21_5037, undefined, t253894, uint32_t(1)); }); double room9_107137 = (num(get(g_107127, NM(166), SITE(162896))) - cowl_107135);
(void)({ const Value t253895 = x_107121; invoke(t253895, NM(35), SITE(162897), nullptr, uint32_t(0)); });
(void)({ const Value t253896 = x_107121; invoke(t253896, NM(119), SITE(162898), nullptr, uint32_t(0)); });
(void)({ const Value t253897 = x_107121; ({ const Value t253898[] = {add(ox_107122, Value(((num(get(g_107127, NM(394), SITE(162899))) - 1.0) * num(k_107124)))), Value((num(y_107123) - (num(H7_107132) * num(k_107124)))), Value(((((cowl_107135 - num(get(g_107127, NM(394), SITE(162900)))) + 1.0) * num(k_107124)) + 0.6)), Value(((num(H7_107132) * num(k_107124)) + 6.0))}; invoke(t253897, NM(120), SITE(162901), t253898, uint32_t(4)); }); });
(void)({ const Value t253899 = x_107121; invoke(t253899, NM(121), SITE(162902), nullptr, uint32_t(0)); });
(void)f301(x_107121, get(self, NM(532), SITE(162903)), ox_107122, y_107123, k_107124, o_107126);
(void)({ const Value t253900 = x_107121; invoke(t253900, NM(40), SITE(162904), nullptr, uint32_t(0)); });
double W9_107138 = (room9_107137 / 4.0); double sum5_107139 = (4.0 + (0.35 * num(({ Value t253903 = ({ Value t253902 = ({ Value t253901 = element(s2_107129, 0.0); add(t253901, element(s2_107129, 1.0)); }); add(t253902, element(s2_107129, 2.0)); }); add(t253903, element(s2_107129, 3.0)); })))); double rise_107140 = (bus_107130 ? 0.3 : 1.0);
double a2_107141 = cowl_107135; double h0_107142 = 0.0;
{ double i_107148 = 0.0;
for (; (i_107148 < 4.0); (i_107148 = (i_107148 + 1.0))) {
{
double h1_107149 = ((((i_107148 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_107129, 4.0))))) : ((i_107148 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_107129, 5.0))))) : ((i_107148 == 2.0) ? 0.1 : (-0.12)))) * num(sev_107136)) * rise_107140); double b2_107150 = ((i_107148 == 3.0) ? (num(get(g_107127, NM(166), SITE(162905))) - num(f3_107128)) : ({ double t253905 = a2_107141; (t253905 + Jmax((0.08 * W9_107138), (W9_107138 - ((num(f3_107128) * (1.0 + (0.35 * num(element(s2_107129, i_107148))))) / sum5_107139)))); }));
(void)({ const Value t253906 = self; ({ const Value t253907[] = {x_107121, ox_107122, y_107123, k_107124, o_107126, Value((cowl_107135 + (i_107148 * W9_107138))), Value((cowl_107135 + ((i_107148 + 1.0) * W9_107138))), Value(a2_107141), Value(Jmax((a2_107141 + 0.02), b2_107150)), Value(split4_107131), H7_107132, Value(h0_107142), Value(h1_107149)}; invoke(t253906, NM(3530), SITE(162906), t253907, uint32_t(13)); }); });
(void)(a2_107141 = Jmax((a2_107141 + 0.02), b2_107150));
(void)(h0_107142 = h1_107149);
}
} }
if (bus_107130) {
return undefined;
}
double over25_107143 = Jmax(0.0, (num(get(g_107127, NM(166), SITE(162907))) - wB_107134)); double t1_107144 = Jmin(num(f3_107128), (over25_107143 * 0.72)); double t2_107145 = (num(f3_107128) - t1_107144); double A3_107146 = Jmax((cowl_107135 + 0.02), (wA_107133 - t2_107145)); double B14_107147 = (A3_107146 + ((wB_107134 - wA_107133) * 0.97));
(void)({ const Value t253908 = self; ({ const Value t253909[] = {x_107121, ox_107122, y_107123, k_107124, o_107126, Value(cowl_107135), Value(wA_107133), Value(cowl_107135), Value(A3_107146), Value(0.0), Value(split4_107131), Value(0.0), Value((0.02 * num(sev_107136)))}; invoke(t253908, NM(3530), SITE(162908), t253909, uint32_t(13)); }); });
(void)({ const Value t253910 = self; ({ const Value t253911[] = {x_107121, ox_107122, y_107123, k_107124, o_107126, Value(wB_107134), get(g_107127, NM(166), SITE(162909)), Value(B14_107147), Value(Jmax((B14_107147 + 0.03), (num(get(g_107127, NM(166), SITE(162910))) - num(f3_107128)))), Value(0.0), Value(split4_107131), Value(0.0), Value(((-0.05) * num(sev_107136)))}; invoke(t253910, NM(3530), SITE(162911), t253911, uint32_t(13)); }); });
(void)({ const Value t253912 = self; ({ const Value t253913[] = {x_107121, ox_107122, y_107123, k_107124, o_107126, Value(wA_107133), Value(wB_107134), Value(A3_107146), Value(B14_107147), Value(0.0), Value(split4_107131), Value(0.0), Value(0.0)}; invoke(t253912, NM(3530), SITE(162912), t253913, uint32_t(13)); }); });
return undefined;
}
// spray 155159
Value w18200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107970 = c[0]; 
Value A3_107971 = get(self, NM(1510), SITE(164758)); Value H7_107972 = ({ Value t255970; t255970 = ({ const Value t255972 = ({ const Value t255971 = A3_107971; if (t255971.none()) goto L255969; get(t255971, NM(1204), SITE(164759)); }); if (t255972.none()) goto L255969; get(t255972, NM(504), SITE(164760)); }); L255969: t255970; });
if (truthy(({ const Value t255975 = ({ const bool t255973 = (!truthy(H7_107972) || less(v_107970, Value(12.0), 0)); t255973 ? Value(t255973) : get(H7_107972, NM(695), SITE(164761)); }); truthy(t255975) ? t255975 : Value(less(({ const Value t255974 = get(H7_107972, NM(729), SITE(164762)); truthy(t255974) ? t255974 : Value(0.0); }), Value(0.25), 0)); }))) {
return Value(0.0);
}
double s2_107973 = 0.0;
for (Walk t255976(get(get(A3_107971, NM(1195), SITE(164763)), NM(117), SITE(164764))); t255976.next();) { Value q2_107974 = t255976.now();
if (truthy(({ const Value t255982 = ({ const Value t255980 = ({ const Value t255978 = ({ const Value t255977 = get(q2_107974, NM(171), SITE(164765)); !truthy(t255977) ? t255977 : Value(less(get(q2_107974, NM(473), SITE(164766)), Value(2.0), 1)); }); !truthy(t255978) ? t255978 : Value(less(get(q2_107974, NM(473), SITE(164767)), Value(45.0), 0)); }); !truthy(t255980) ? t255980 : Value(less(({ const Value t255979 = get(get(q2_107974, NM(171), SITE(164768)), NM(370), SITE(164769)); !t255979.none() ? t255979 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t255982) ? t255982 : Value((std::fabs(num(({ const Value t255981 = get(q2_107974, NM(3862), SITE(164770)); !t255981.none() ? t255981 : Value(0.0); }))) < 9.0)); }))) {
{
double big4_107975 = (less(({ Value t255984; t255984 = ({ const Value t255985 = get(q2_107974, NM(124), SITE(164771)); if (t255985.none()) goto L255983; get(t255985, NM(140), SITE(164772)); }); L255983: t255984; }), Value(2.4), 1) ? 1.0 : 0.35);
(void)(s2_107973 = ({ double t255989 = s2_107973; Jmax(t255989, ({ double t255988 = (big4_107975 * (1.0 - (num(get(q2_107974, NM(473), SITE(164773))) / 45.0))); (t255988 * num(({ const Value t255986[] = {Value(((num(({ const Value t255987 = get(get(q2_107974, NM(171), SITE(164774)), NM(296), SITE(164775)); truthy(t255987) ? t255987 : Value(0.0); })) - 10.0) / 16.0))}; call(G.clamp23_5125, undefined, t255986, uint32_t(1)); }))); })); }));
}
}
}
return Value(({ double t255991 = s2_107973; (t255991 * num(({ const Value t255990[] = {Value(((num(get(H7_107972, NM(729), SITE(164776))) - 0.2) * 1.6))}; call(G.clamp23_5125, undefined, t255990, uint32_t(1)); }))); }));
}
// shape11 155303
Value w18213(const Call& c) { (void)c;     Value i_108057 = c[0]; 
return i_108057;
}
// end2 156398
Value w18324(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_108475 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on14_108481 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way4_108483 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_108478 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W9_108482 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_108479 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside8_108487 = c.fn->held_()[6]; const Value settle5_108491 = c.fn->held_()[7]; Box* land3_108484 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at19_108485 = c.fn->held_()[9]; const Value side8_108486 = c.fn->held_()[10];  Value keep4_108505 = c[0]; 
(void)(id_108475->v = null);
if (!truthy(on14_108481->v)) {
return undefined;
}
(void)(on14_108481->v = Value(false));
double d_108506 = num((truthy(({ const Value t257904 = ({ const Value t257901 = keep4_108505; !truthy(t257901) ? t257901 : way4_108483->v; }); !truthy(t257904) ? t257904 : Value((({ double t257902 = std::fabs(num(dx_108478->v)); (t257902 > (num(W9_108482->v) * 0.28)); }) || ((std::fabs(num(vx_108479->v)) > 0.35) && (({ Value t257903 = vx_108479->v; (num(t257903) * num(dx_108478->v)); }) > 0.0)))); })) ? way4_108483->v : Value(0.0))); Value to2_108507 = (truthy(d_108506) ? ({ const Value t257905[] = {Value(d_108506)}; call(beside8_108487, undefined, t257905, uint32_t(1)); }) : Value((-1.0))); double ms_108508 = (equal(({ Value t257907; t257907 = ({ const Value t257908 = get(self, NM(3876), SITE(166727)); const Value t257909 = get(t257908, NM(2584), SITE(166728)); if (t257909.none()) goto L257906; call(t257909, t257908, nullptr, uint32_t(0)); }); L257906: t257907; }), Value(false)) ? 0.0 : 200.0);
(void)f18321((((-d_108506) * num(W9_108482->v)) * 1.08), ms_108508, at19_108485);
Value f3_108509 = Value(function(w18325, "f3", 0, {Value(d_108506), to2_108507, side8_108486, at19_108485, self}, 2));
(void)(land3_108484->v = made(SHAPE(2528), {f3_108509, ({ const Value t257910[] = {settle5_108491, Value(ms_108508)}; call(global(NM(223), SITE(166729)), undefined, t257910, uint32_t(2)); })}));
return undefined;
}
// saw 156654
Value w18364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2068), SITE(167206)))) {
return undefined;
}
Value c2_108616 = ({ Value t258357 = get(get(self, NM(3876), SITE(167207)), NM(1516), SITE(167208)); element(t258357, get(self, NM(532), SITE(167209))); }); Value car3_108617 = ({ const Value t258358 = self; invoke(t258358, NM(1146), SITE(167210), nullptr, uint32_t(0)); });
(void)({ const Value t258359 = get(self, NM(2068), SITE(167211)); ({ const Value t258360[] = {car3_108617, get(car3_108617, NM(2026), SITE(167212)), get(car3_108617, NM(2069), SITE(167213)), get(({ Value t258361 = get(c2_108616, NM(1458), SITE(167214)); element(t258361, get(get(get(self, NM(3876), SITE(167215)), NM(3896), SITE(167216)), NM(1458), SITE(167217))); }), NM(2023), SITE(167218))}; invoke(t258359, NM(451), SITE(167219), t258360, uint32_t(4)); }); });
return undefined;
}
// clamp26 157534
Value w18422(const Call& c) { (void)c;     Value x_108809 = c[0]; Value t258944 = c[1]; if (t258944.undef()) t258944 = Value(0.0); Value a2_108810 = t258944; Value t258945 = c[2]; if (t258945.undef()) t258945 = Value(1.0); Value b_108811 = t258945; 
return (less(x_108809, a2_108810, 0) ? a2_108810 : (less(x_108809, b_108811, 1) ? b_108811 : x_108809));
}
// nudged 157683
Value w18430(const Call& c) { (void)c;     Value W9_108834 = c[0]; Value d_108835 = c[1]; Value v_108836 = c[2]; 
if (((num(get(W9_108834, NM(866), SITE(167790))) * num(d_108835)) >= 0.0)) {
return undefined;
}
(void)({ const Value t258975 = W9_108834; const Value t258977 = get(t258975, NM(866), SITE(167791)); const double t258978 = (num(t258977) * 0.3); set(t258975, NM(866), Value(t258978), SITE(167792)); t258978; });
(void)({ const Value t258979 = W9_108834; const Value t258981 = get(t258979, NM(645), SITE(167793)); const double t258982 = (num(t258981) * 0.96); set(t258979, NM(645), Value(t258982), SITE(167794)); t258982; });
(void)({ const double t258985 = ({ double t258984 = (-num(({ Value t258983 = get(W9_108834, NM(866), SITE(167795)); add(t258983, Value((num(v_108836) * std::sin(num(get(W9_108834, NM(645), SITE(167796))))))); }))); (t258984 / std::cos(num(get(W9_108834, NM(645), SITE(167797))))); }); set(W9_108834, NM(4), Value(t258985), SITE(167798)); t258985; });
return undefined;
}
// sideOf2 157928
Value w18455(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108946 = c[0]; Value t259346 = c[1]; if (t259346.undef()) t259346 = Value(0.0); Value v_108947 = t259346; Value t259347 = c[2]; if (t259347.undef()) t259347 = Value(1.0); Value mu_108948 = t259347; Value t259348 = c[3]; if (t259348.undef()) t259348 = get(q2_108946, NM(2011), SITE(168040)); Value kg_108949 = t259348; 
return Value(({ double t259351 = (num(({ const Value t259349[] = {q2_108946}; call(G.acrossOf_5288, undefined, t259349, uint32_t(1)); })) * num(mu_108948)); (t259351 * (1.0 + ({ double t259350 = (((0.5 * num(get(q2_108946, NM(1009), SITE(168041)))) * num(v_108947)) * num(v_108947)); (t259350 / (num(kg_108949) * G.G21_5278)); }))); }));
}
// maybe 159789
Value w18612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109608 = c[0]; Value pri_109609 = c[1]; Value g_109610 = c[2]; Value o_109611 = c[3]; 
if (({ Value t261560 = ({ const Value t261557 = self; invoke(t261557, NM(1391), SITE(170396), nullptr, uint32_t(0)); }); less(t261560, Value((1.0 - ({ double t261559 = (1.0 - num(({ const Value t261558[] = {p_109608, Value(0.0), Value(0.98)}; call(G.lim2_5359, undefined, t261558, uint32_t(3)); }))); Jpow(t261559, (2.0 * num(get(self, NM(4002), SITE(170397))))); }))), 0); })) {
return ({ const Value t261561 = self; ({ const Value t261562[] = {pri_109609, g_109610, o_109611}; invoke(t261561, NM(1112), SITE(170398), t261562, uint32_t(3)); }); });
}
return undefined;
}
// function 160238
Value w18693(const Call& c) { Globals& G = *now_; (void)c;     Value e_109844 = c[0]; 
return Value(({ double t262441 = (({ Value t262440 = ({ const Value t262437 = get(e_109844, NM(1751), SITE(171200)); truthy(t262437) ? t262437 : ({ const Value t262436[] = {e_109844, TX(2215), TX(11660), TX(581), TX(2077), TX(14447), TX(513)}; call(G.at16_5367, undefined, t262436, uint32_t(7)); }); }); (num(t262440) * num(({ Value t262439 = ({ Value t262438 = get(e_109844, NM(502), SITE(171201)); add(t262438, get(e_109844, NM(426), SITE(171202))); }); add(t262439, Value((0.25 * num(get(e_109844, NM(549), SITE(171203)))))); }))); }) * 0.7); (t262441 * double(less(get(e_109844, NM(140), SITE(171204)), Value(1500.0), 0))); }));
}
// function 160249
Value w18704(const Call& c) { Globals& G = *now_; (void)c;     Value e_109855 = c[0]; 
return Value((({ double t262540 = ({ Value t262537 = ({ Value t262534 = ({ const Value t262532[] = {e_109855, TX(2215), TX(11660)}; call(G.at16_5367, undefined, t262532, uint32_t(3)); }); add(t262534, Value((0.6 * num(({ const Value t262533[] = {e_109855, TX(581), TX(14448)}; call(G.at16_5367, undefined, t262533, uint32_t(3)); }))))); }); (num(t262537) * num(({ const Value t262535 = e_109855; ({ const Value t262536[] = {Value(2.0), Value(8.0)}; invoke(t262535, NM(624), SITE(171254), t262536, uint32_t(2)); }); }))); }); (t262540 * num(({ const Value t262538 = e_109855; ({ const Value t262539[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t262538, NM(652), SITE(171255), t262539, uint32_t(3)); }); }))); }) * 0.5));
}
// function 160283
Value w18735(const Call& c) { Globals& G = *now_; (void)c;     Value e_109886 = c[0]; 
return Value((({ Value t262781 = ({ const Value t262778[] = {e_109886, TX(12805), TX(14456), TX(2563), TX(14458), TX(1951)}; call(G.at16_5367, undefined, t262778, uint32_t(6)); }); (num(t262781) * num(({ Value t262780 = ({ Value t262779 = get(e_109886, NM(4086), SITE(171377)); add(t262779, Value((0.6 * num(get(e_109886, NM(502), SITE(171378)))))); }); add(t262780, Value((0.7 * num(get(e_109886, NM(426), SITE(171379)))))); }))); }) * 0.8));
}
// function 160317
Value w18767(const Call& c) { Globals& G = *now_; (void)c;     Value e_109918 = c[0]; 
return Value(({ double t262976 = ({ double t262974 = ({ double t262973 = ({ Value t262970 = ({ const Value t262968[] = {e_109918, TX(486), TX(13074), TX(14467), TX(2103), TX(14462)}; call(G.at16_5367, undefined, t262968, uint32_t(6)); }); (num(t262970) * num(({ Value t262969 = get(e_109918, NM(549), SITE(171462)); add(t262969, Value((0.6 * num(get(e_109918, NM(426), SITE(171463)))))); }))); }); (t262973 * num(({ const Value t262971 = e_109918; ({ const Value t262972[] = {Value(235.0), Value(110.0)}; invoke(t262971, NM(652), SITE(171464), t262972, uint32_t(2)); }); }))); }); (t262974 * (truthy(get(e_109918, NM(1449), SITE(171465))) ? 1.5 : 0.5)); }); (t262976 * num(({ const Value t262975[] = {get(e_109918, NM(608), SITE(171466)), Value(12.0), Value(17.0)}; call(G.up3_5365, undefined, t262975, uint32_t(3)); }))); }));
}
// function 160325
Value w18774(const Call& c) { (void)c;     Value e_109925 = c[0]; 
return Value(({ Value t263018 = ({ Value t263014 = ({ const Value t263010 = e_109925; ({ const Value t263011[] = {TX(3654), TX(634)}; invoke(t263010, NM(81), SITE(171486), t263011, uint32_t(2)); }); }); add(t263014, Value((0.4 * num(({ const Value t263012 = e_109925; ({ const Value t263013[] = {TX(600)}; invoke(t263012, NM(81), SITE(171487), t263013, uint32_t(1)); }); }))))); }); (num(t263018) * num(({ Value t263017 = ({ Value t263016 = ({ Value t263015 = get(e_109925, NM(4086), SITE(171488)); add(t263015, get(e_109925, NM(426), SITE(171489))); }); add(t263016, Value((0.35 * num(get(e_109925, NM(549), SITE(171490)))))); }); add(t263017, Value((0.15 * num(get(e_109925, NM(502), SITE(171491)))))); }))); }));
}
// function 160335
Value w18784(const Call& c) { (void)c;     Value e_109935 = c[0]; 
return Value((({ Value t263076 = ({ const Value t263072 = e_109935; ({ const Value t263073[] = {TX(3654), TX(634)}; invoke(t263072, NM(81), SITE(171516), t263073, uint32_t(2)); }); }); (num(t263076) * num(({ const Value t263074 = e_109935; ({ const Value t263075[] = {Value(0.0), Value(5.0)}; invoke(t263074, NM(624), SITE(171517), t263075, uint32_t(2)); }); }))); }) * 0.8));
}
// wet4 160414
Value w18856(const Call& c) { (void)c;     Value e_110007 = c[0]; 
return Value((truthy(get(e_110007, NM(1449), SITE(171770))) ? 1.0 : 0.0));
}
// function 160563
Value w18947(const Call& c) { (void)c;     Value e_110106 = c[0]; 
return Value((({ double t264136 = ({ Value t264133 = ({ const Value t264129 = e_110106; ({ const Value t264130[] = {TX(26)}; invoke(t264129, NM(81), SITE(172014), t264130, uint32_t(1)); }); }); (num(t264133) * num(({ const Value t264131 = e_110106; ({ const Value t264132[] = {Value((-3.0)), Value(2.0)}; invoke(t264131, NM(624), SITE(172015), t264132, uint32_t(2)); }); }))); }); (t264136 * num(add(Value(0.25), ({ const Value t264134 = e_110106; ({ const Value t264135[] = {Value(55.0), Value(210.0)}; invoke(t264134, NM(652), SITE(172016), t264135, uint32_t(2)); }); })))); }) * 1.6));
}
// constructor 160661
Value w19049(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_110209 = c[0]; Value t264810 = c[1]; if (t264810.undef()) t264810 = Value(object()); const Value t264811 = t264810; needObject(t264811); Value t264812 = get(t264811, NM(1392), SITE(172401)); if (t264812.undef()) t264812 = get(global(NM(14), SITE(172402)), NM(1392), SITE(172403)); Value random_110210 = t264812; Value t264813 = get(t264811, NM(2104), SITE(172404)); if (t264813.undef()) t264813 = null; Value log_110211 = t264813; 
(void)({ const Value t264814 = host5_110209; set(self, NM(171), t264814, SITE(172405)); t264814; });
(void)({ const Value t264815 = random_110210; set(self, NM(1391), t264815, SITE(172406)); t264815; });
(void)({ const Value t264816 = log_110211; set(self, NM(2104), t264816, SITE(172407)); t264816; });
(void)({ const Value t264817 = self; invoke(t264817, NM(478), SITE(172408), nullptr, uint32_t(0)); });
return self;
}
// wave 160752
Value w19059(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_110228 = c.fn->held_()[0];  Value p_110244 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t264986[] = {({ const Value t264987[] = {Value(77.0), Value(3.0), Value((num(get(S44_110228, NM(174), SITE(172534))) / num(p_110244)))}; call(G.noise_269, undefined, t264987, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_5387, undefined, t264986, uint32_t(3)); })))));
}
// function 161030
Value w19098(const Call& c) { (void)c;   const Value v_110384 = c.fn->held_()[0];  Value r4_110388 = c[0]; 
return Value(equal(get(r4_110388, NM(296), SITE(173087)), v_110384));
}
// function 161270
Value w19125(const Call& c) { (void)c;   const Value i_110509 = c.fn->held_()[0]; const Value T6_110510 = c.fn->held_()[1];  Value q3_110524 = c[0]; 
return Value(((equal(get(q3_110524, NM(603), SITE(173545)), TX(14528)) && ({ double t266018 = std::fabs(({ Value t266017 = get(q3_110524, NM(103), SITE(173546)); (num(t266017) - num(get(i_110509, NM(103), SITE(173547)))); })); (t266018 < (num(get(T6_110510, NM(604), SITE(173548))) / 2.0)); })) && ({ Value t266019 = get(q3_110524, NM(522), SITE(173549)); less(t266019, Value((num(get(i_110509, NM(522), SITE(173550))) - 60.0)), 1); })));
}
// fadeOut 161587
Value w19159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_110646 = c[0]; Value s2_110647 = c[1]; 
if (truthy(get(b_110646, NM(886), SITE(173962)))) {
{ try {
Value a2_110648 = get(get(self, NM(2220), SITE(173963)), NM(4048), SITE(173964));
(void)({ const Value t266489 = get(get(b_110646, NM(886), SITE(173965)), NM(886), SITE(173966)); ({ const Value t266490[] = {Value(0.0), a2_110648, Value((num(s2_110647) / 3.0))}; invoke(t266489, NM(4050), SITE(173967), t266490, uint32_t(3)); }); });
(void)({ const Value t266491 = get(b_110646, NM(1076), SITE(173968)); ({ const Value t266492[] = {add(a2_110648, Value((num(s2_110647) * 1.6)))}; invoke(t266491, NM(1159), SITE(173969), t266492, uint32_t(1)); }); });
}
 catch (Thrown& t266488) { (void)t266488; 
} }
}
return undefined;
}
// recall 161802
Value w19182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110721 = c[0]; 
(void)({ const Value t266780 = get(self, NM(4126), SITE(174242)); ({ const Value t266781[] = {k_110721}; invoke(t266780, NM(2), SITE(174243), t266781, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(4126), SITE(174244)), SITE(174245)), Value(2.0), 1)) {
(void)({ const Value t266782 = get(self, NM(4126), SITE(174246)); invoke(t266782, NM(224), SITE(174247), nullptr, uint32_t(0)); });
}
return undefined;
}
// cue 161806
Value w19183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110722 = c[0]; Value wait_110723 = c[1]; Value dB_110724 = c[2]; Value t266783 = c[3]; if (t266783.undef()) t266783 = Value(object()); const Value t266784 = t266783; needObject(t266784); Value t266785 = get(t266784, NM(987), SITE(174248)); if (t266785.undef()) t266785 = Value(0.0); Value pan3_110725 = t266785; Value t266786 = get(t266784, NM(57), SITE(174249)); if (t266786.undef()) t266786 = Value(0.0); Value far8_110726 = t266786; Value t266787 = get(t266784, NM(1723), SITE(174250)); if (t266787.undef()) t266787 = null; Value rate_110727 = t266787; Value t266788 = get(t266784, NM(2342), SITE(174251)); if (t266788.undef()) t266788 = TX(2); Value group8_110728 = t266788; Value t266789 = get(t266784, NM(4032), SITE(174252)); if (t266789.undef()) t266789 = Value(1.0); Value pri_110729 = t266789; Value t266790 = get(t266784, NM(473), SITE(174253)); if (t266790.undef()) t266790 = Value(0.0); Value d_110730 = t266790; Value t266791 = get(t266784, NM(683), SITE(174254)); if (t266791.undef()) t266791 = Value(0.0); Value bend4_110731 = t266791; Value t266792 = get(t266784, NM(2553), SITE(174255)); if (t266792.undef()) t266792 = Value(false); Value radio3_110732 = t266792; 
if ((!truthy(element(get(self, NM(4001), SITE(174256)), k_110722)) || less(get(self, NM(515), SITE(174257)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t266793 = get(self, NM(142), SITE(174258)); ({ const Value t266794[] = {made(SHAPE(2637), {k_110722, add(get(self, NM(174), SITE(174259)), wait_110723), dB_110724, ({ const Value t266795[] = {pan3_110725, Value((-1.0)), Value(1.0)}; call(G.lim5_5399, undefined, t266795, uint32_t(3)); }), far8_110726, ({ const Value t266797 = rate_110727; !t266797.none() ? t266797 : Value((0.985 + (0.03 * num(({ const Value t266796 = self; invoke(t266796, NM(1391), SITE(174260), nullptr, uint32_t(0)); }))))); }), group8_110728, pri_110729, d_110730, bend4_110731, radio3_110732})}; invoke(t266793, NM(2), SITE(174261), t266794, uint32_t(1)); }); });
if (truthy(({ const Value t266799 = ({ const Value t266798 = self; invoke(t266798, NM(4052), SITE(174262), nullptr, uint32_t(0)); }); !truthy(t266799) ? t266799 : Value(equal(get(get(get(self, NM(140), SITE(174263)), NM(2220), SITE(174264)), NM(754), SITE(174265)), TX(14443))); }))) {
(void)({ const Value t266800 = self; ({ const Value t266801[] = {k_110722}; invoke(t266800, NM(1329), SITE(174266), t266801, uint32_t(1)); }); });
}
return undefined;
}
// dim15 161853
Value f19189(Value v2_110750) { 
return ({ Value t266868; t266868 = ({ const Value t266869 = get(v2_110750, NM(296), SITE(174338)); if (t266869.none()) goto L266867; ({ const Value t266870[] = {TX(252)}; invoke(t266869, NM(202), SITE(174339), t266870, uint32_t(1)); }); }); L266867: t266868; });
}
// mix14 162447
Value w19244(const Call& c) { (void)c;     Value l_111024 = c[0]; Value rnd5_111025 = c[1]; 
(void)(l_111024 = ({ Arr* t267773 = array(1); spread(t267773, l_111024); Value{t267773}; }));
{ Value i_111026 = lengthOf(l_111024, SITE(175227));
for (; less(i_111026, Value(1.0), 1); ) {
{
double j_111027 = double(i32(({ Value t267776 = call(rnd5_111025, undefined, nullptr, uint32_t(0)); (num(t267776) * ({ const double t267775 = num(i_111026); i_111026 = Value((t267775 - 1.0)); t267775; })); })) | i32(0.0));
(void)({ const Value t267777 = listed({element(l_111024, j_111027), ({ Value t267782 = l_111024; element(t267782, i_111026); })}); const Value t267778 = listOf(t267777); ({ Value t267780 = l_111024; ({ const Value t267779 = element(t267778, 0.0); put(t267780, i_111026, t267779); t267779; }); }); ({ const Value t267781 = element(t267778, 1.0); put(l_111024, Value(j_111027), t267781); t267781; }); t267777; });
}
} }
return l_111024;
}
// drop 162776
Value w19290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t268183 = add(({ const Value t268182 = get(self, NM(610), SITE(175616)); truthy(t268182) ? t268182 : Value(0.0); }), Value(1.0)); set(self, NM(610), t268183, SITE(175617)); t268183; });
(void)({ const bool t268185 = ({ const bool t268184 = false; set(self, NM(2113), Value(t268184), SITE(175618)); t268184; }); set(self, NM(2558), Value(t268185), SITE(175619)); t268185; });
(void)({ const double t268186 = 0.0; set(self, NM(1144), Value(t268186), SITE(175620)); t268186; });
(void)({ const Value t268187 = Value(object()); set(self, NM(296), t268187, SITE(175621)); t268187; });
(void)({ const Value t268188 = self; invoke(t268188, NM(2595), SITE(175622), nullptr, uint32_t(0)); });
(void)({ const Value t268189 = get(self, NM(140), SITE(175623)); ({ const Value t268190[] = {TX(14559), made(SHAPE(2655), {Value(object()), Value(24000.0), Value(true)})}; invoke(t268189, NM(2539), SITE(175624), t268190, uint32_t(2)); }); });
return undefined;
}
// function 162864
Value w19312(const Call& c) { (void)c;   const Value news2_111211 = c.fn->held_()[0];  Value q2_111226 = c[0]; 
return listed({q2_111226, ({ const Value t268397[] = {q2_111226}; call(news2_111211, undefined, t268397, uint32_t(1)); })});
}
// P15 163710
Value w19419(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_111633 = c.fn->held_()[0]; const Value w_111625 = c.fn->held_()[1]; const double max13_111631 = num(c.fn->held_()[2]); const double y12_111634 = num(c.fn->held_()[3]); const double H7_111635 = num(c.fn->held_()[4]); const Value tops2_111630 = c.fn->held_()[5];  Value r4_111646 = c[0]; Value v_111647 = c[1]; Value n3_111648 = c[2]; 
return listed({add(x02_111633, Value(({ double t269683 = (num(w_111625) - 12.0); (t269683 * num(({ const Value t269682[] = {Value((num(r4_111646) / max13_111631))}; call(G.clamp29_5442, undefined, t269682, uint32_t(1)); }))); }))), Value((y12_111634 - (H7_111635 * num(({ const Value t269684[] = {Value(({ Value t269687 = ({ const Value t269685 = G.U_21; ({ const Value t269686[] = {(truthy(n3_111648) ? TX(2827) : TX(2824)), v_111647}; invoke(t269685, NM(267), SITE(176822), t269686, uint32_t(2)); }); }); (num(t269687) / num(element(tops2_111630, n3_111648))); }))}; call(G.clamp29_5442, undefined, t269684, uint32_t(1)); })))))});
}
// nm 163710
double f19420(Value kw_111649, Value r4_111650) { 
return (((num(kw_111649) * 30000.0) / M_PI) / num(r4_111650));
}
// dark 164478
Value w19485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(1204), SITE(177668))) ? less(get(get(self, NM(1204), SITE(177666)), NM(66), SITE(177667)), Value(0.3), 1) : true));
}
// anew 168010
Value w19794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t275328 = false; set(self, NM(1771), Value(t275328), SITE(182118)); t275328; });
(void)({ const Value t275329 = TX(2); set(self, NM(2604), t275329, SITE(182119)); t275329; });
(void)({ const Value t275330 = self; invoke(t275330, NM(2592), SITE(182120), nullptr, uint32_t(0)); });
return undefined;
}
// walk 168127
Value w19813(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_113614 = c[0]; 
if (truthy(({ const bool t275476 = !truthy(get(self, NM(2598), SITE(182283))); t275476 ? Value(t275476) : get(self, NM(143), SITE(182284)); }))) {
return Value(false);
}
return ({ const Value t275477 = get(self, NM(1093), SITE(182285)); ({ const Value t275478[] = {kind3_113614}; invoke(t275477, NM(2603), SITE(182286), t275478, uint32_t(1)); }); });
}
// blinking 168431
Value w19830(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_113722 = get(self, NM(1107), SITE(182960));
return ({ const bool t276071 = !!truthy(D11_113722); !t276071 ? Value(t276071) : ({ const Value t276070 = ({ const Value t276068 = ({ const Value t276059 = get(D11_113722, NM(610), SITE(182961)); !truthy(t276059) ? t276059 : Value(!truthy(get(D11_113722, NM(638), SITE(182962)))); }); !truthy(t276068) ? t276068 : ({ const bool t276067 = equal(get(get(self, NM(685), SITE(182963)), NM(754), SITE(182964)), TX(265)); t276067 ? Value(t276067) : ({ const Value t276066 = ({ const Value t276060 = regex(TX(14698), ""); ({ const Value t276061[] = {({ Value t276063; t276063 = ({ const Value t276064 = get(self, NM(781), SITE(182965)); if (t276064.none()) goto L276062; get(t276064, NM(152), SITE(182966)); }); L276062: t276063; })}; invoke(t276060, NM(72), SITE(182967), t276061, uint32_t(1)); }); }); !truthy(t276066) ? t276066 : Value((({ Value t276065 = get(self, NM(507), SITE(182968)); (num(t276065) - num(get(get(self, NM(781), SITE(182969)), NM(174), SITE(182970)))); }) < 2.28)); }); }); }); truthy(t276070) ? t276070 : ({ const Value t276069 = get(D11_113722, NM(638), SITE(182971)); !truthy(t276069) ? t276069 : Value((std::fabs(num(get(D11_113722, NM(442), SITE(182972)))) < 13.0)); }); }); });
}
// function 168956
Value w19889(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value f3_113889 = c.fn->held_()[0]; const Value seen4_113939 = c.fn->held_()[1]; const Value x_113883 = c.fn->held_()[2]; const Value t_113882 = c.fn->held_()[3]; const double e_113910 = num(c.fn->held_()[4]); const Value l_113909 = c.fn->held_()[5]; const double y_113905 = num(c.fn->held_()[6]); const double over__113937 = num(c.fn->held_()[7]);   
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value at19_114066 = ({ const Value t277370 = self; ({ const Value t277371[] = {f3_113889}; invoke(t277370, NM(432), SITE(184610), t277371, uint32_t(1)); }); });
if (!truthy(seen4_113939)) {
(void)({ double t277374 = Jround(({ double t277373 = std::fabs(num(({ const Value t277372 = get(t_113882, NM(1992), SITE(184611)); truthy(t277372) ? t277372 : Value(0.0); }))); (t277373 * num(get(G.U_21, NM(152), SITE(184612)))); })); Value t277375 = get(G.U_21, NM(126), SITE(184613)); Value t277376 = (truthy(at19_114066) ? Value((e_113910 - (truthy(get(self, NM(2540), SITE(184614))) ? 166.0 : G.BIG_65))) : l_113909); f6(x_113883, t_113882, t277374, t277375, t277376, (truthy(at19_114066) ? (y_113905 - (truthy(get(self, NM(2540), SITE(184615))) ? 88.0 : 68.0)) : (y_113905 + 16.0)), Value(0.0), over__113937); });
}
if (truthy(({ const Value t277379 = call(G.eights_108, undefined, nullptr, uint32_t(0)); !truthy(t277379) ? t277379 : Value(!truthy(({ const Value t277377 = get(get(global(NM(5), SITE(184616)), NM(6), SITE(184617)), NM(18), SITE(184618)); ({ const Value t277378[] = {TX(2904)}; invoke(t277377, NM(2097), SITE(184619), t277378, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t277380 = x_113883; invoke(t277380, NM(35), SITE(184620), nullptr, uint32_t(0)); });
(void)({ const Value t277381 = TX(2073); set(x_113883, NM(37), t277381, SITE(184621)); t277381; });
(void)({ const double t277382 = 4.0; set(x_113883, NM(25), Value(t277382), SITE(184622)); t277382; });
if (less(get(t_113882, NM(2001), SITE(184623)), Value(99.5), 0)) {
(void)({ const Value t277383 = self; ({ const Value t277384[] = {x_113883, TX(5453), add(l_113909, Value(2.0)), Value((y_113905 - 20.0)), Value(28.0), get(t_113882, NM(2001), SITE(184624))}; invoke(t277383, NM(785), SITE(184625), t277384, uint32_t(6)); }); });
}
if (less(get(t_113882, NM(2008), SITE(184626)), Value(99.5), 0)) {
(void)({ const Value t277385 = self; ({ const Value t277386[] = {x_113883, TX(5454), add(l_113909, Value(38.0)), Value((y_113905 - 20.0)), Value(28.0), get(t_113882, NM(2008), SITE(184627))}; invoke(t277385, NM(785), SITE(184628), t277386, uint32_t(6)); }); });
}
(void)({ const Value t277387 = x_113883; invoke(t277387, NM(40), SITE(184629), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// how 169266
Value w19923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t277532 = ({ Value t277531 = G.FEEL2_5605; element(t277531, get(self, NM(2201), SITE(184739))); }); truthy(t277532) ? t277532 : element(G.FEEL2_5605, 0.0); });
}
// function 169575
Value w19951(const Call& c) { Globals& G = *now_; (void)c;     const Value t277911 = listOf(c[0]); Value n3_114343 = element(t277911, 0.0); Value w_114344 = element(t277911, 1.0); Value s2_114345 = element(t277911, 2.0); 
return glue({TX(14837), ({ const Value t277912[] = {n3_114343, TX(2)}; call(G.pic2_5624, undefined, t277912, uint32_t(2)); }), TX(14838), w_114344, TX(14839), s2_114345, TX(14840)});
}
// gauge 169987
Value w19998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114522 = c[0]; Value cx_114523 = c[1]; Value cy_114524 = c[2]; Value R6_114525 = c[3]; Value turn8_114526 = c[4]; Value flat12_114527 = c[5]; 
bool live3_114529 = equal(get(self, NM(1230), SITE(185531)), TX(5130)); bool out10_114530 = (std::fabs(num(turn8_114526)) > G.MARK2_5617); double side8_114531 = Jsign(num(turn8_114526)); double T6_114532 = 45.0;
(void)({ const Value t278373 = x_114522; invoke(t278373, NM(35), SITE(185532), nullptr, uint32_t(0)); });
(void)({ const Value t278374 = x_114522; ({ const Value t278375[] = {cx_114523, cy_114524}; invoke(t278374, NM(187), SITE(185533), t278375, uint32_t(2)); }); });
(void)({ const Value t278376 = TX(225); set(x_114522, NM(325), t278376, SITE(185534)); t278376; });
(void)({ const Value t278377 = TX(14879); set(x_114522, NM(27), t278377, SITE(185535)); t278377; });
(void)({ const Value t278378 = x_114522; invoke(t278378, NM(119), SITE(185536), nullptr, uint32_t(0)); });
(void)({ const Value t278379 = x_114522; ({ const Value t278380[] = {Value(0.0), Value(0.0), Value((num(R6_114525) * 1.02)), Value(0.0), Value(G.TAU69_5611)}; invoke(t278379, NM(275), SITE(185537), t278380, uint32_t(5)); }); });
(void)({ const Value t278381 = x_114522; invoke(t278381, NM(204), SITE(185538), nullptr, uint32_t(0)); });
(void)({ const double t278382 = (num(R6_114525) * 0.085); set(x_114522, NM(290), Value(t278382), SITE(185539)); t278382; });
(void)({ const Value t278383 = TX(14880); set(x_114522, NM(289), t278383, SITE(185540)); t278383; });
(void)({ const Value t278384 = x_114522; invoke(t278384, NM(119), SITE(185541), nullptr, uint32_t(0)); });
(void)({ const Value t278385 = x_114522; ({ const Value t278386[] = {Value(0.0), Value(0.0), R6_114525, Value(f19999((-T6_114532))), Value(f19999(T6_114532))}; invoke(t278385, NM(275), SITE(185542), t278386, uint32_t(5)); }); });
(void)({ const Value t278387 = x_114522; invoke(t278387, NM(291), SITE(185543), nullptr, uint32_t(0)); });
for (Walk t278388(listed({Value((-1.0)), Value(1.0)})); t278388.next();) { Value s2_114544 = t278388.now();
{
(void)({ const Value t278389 = ((out10_114530 && equal(Value(side8_114531), s2_114544)) ? TX(1941) : TX(14881)); set(x_114522, NM(289), t278389, SITE(185544)); t278389; });
(void)({ const Value t278390 = x_114522; invoke(t278390, NM(119), SITE(185545), nullptr, uint32_t(0)); });
(void)({ const Value t278391 = x_114522; ({ const Value t278392[] = {Value(0.0), Value(0.0), R6_114525, Value(f19999((less(s2_114544, Value(0.0), 0) ? (-T6_114532) : (G.MARK2_5617 + 3.0)))), Value(f19999((less(s2_114544, Value(0.0), 0) ? ((-G.MARK2_5617) - 3.0) : T6_114532)))}; invoke(t278391, NM(275), SITE(185546), t278392, uint32_t(5)); }); });
(void)({ const Value t278393 = x_114522; invoke(t278393, NM(291), SITE(185547), nullptr, uint32_t(0)); });
double e_114545 = f19999((num(s2_114544) * (T6_114532 + 13.0))); double px3_114546 = (std::cos(e_114545) * num(R6_114525)); double py2_114547 = (std::sin(e_114545) * num(R6_114525)); double u_114548 = (num(R6_114525) * 0.11);
(void)({ const Value t278394 = x_114522; invoke(t278394, NM(35), SITE(185548), nullptr, uint32_t(0)); });
(void)({ const Value t278395 = x_114522; ({ const Value t278396[] = {Value(px3_114546), Value(py2_114547)}; invoke(t278395, NM(187), SITE(185549), t278396, uint32_t(2)); }); });
(void)({ const Value t278397 = x_114522; ({ const Value t278398[] = {Value((e_114545 + (less(s2_114544, Value(0.0), 1) ? (M_PI / 2.0) : ((-M_PI) / 2.0))))}; invoke(t278397, NM(279), SITE(185550), t278398, uint32_t(1)); }); });
(void)({ const Value t278399 = ((out10_114530 && equal(Value(side8_114531), s2_114544)) ? TX(438) : TX(2925)); set(x_114522, NM(289), t278399, SITE(185551)); t278399; });
(void)({ const double t278400 = (num(R6_114525) * 0.05); set(x_114522, NM(290), Value(t278400), SITE(185552)); t278400; });
(void)({ const Value t278401 = TX(225); set(x_114522, NM(303), t278401, SITE(185553)); t278401; });
(void)({ const Value t278402 = x_114522; invoke(t278402, NM(119), SITE(185554), nullptr, uint32_t(0)); });
(void)({ const Value t278403 = x_114522; ({ const Value t278404[] = {Value(((-u_114548) * 0.5)), Value((-u_114548))}; invoke(t278403, NM(326), SITE(185555), t278404, uint32_t(2)); }); });
(void)({ const Value t278405 = x_114522; ({ const Value t278406[] = {Value((u_114548 * 0.5)), Value(0.0)}; invoke(t278405, NM(276), SITE(185556), t278406, uint32_t(2)); }); });
(void)({ const Value t278407 = x_114522; ({ const Value t278408[] = {Value(((-u_114548) * 0.5)), Value(u_114548)}; invoke(t278407, NM(276), SITE(185557), t278408, uint32_t(2)); }); });
(void)({ const Value t278409 = x_114522; invoke(t278409, NM(291), SITE(185558), nullptr, uint32_t(0)); });
(void)({ const Value t278410 = x_114522; invoke(t278410, NM(40), SITE(185559), nullptr, uint32_t(0)); });
}
}
Value a2_114533 = ({ const Value t278411[] = {turn8_114526, Value((-T6_114532)), Value(T6_114532)}; call(G.clamp39_5612, undefined, t278411, uint32_t(3)); });
(void)({ const Value t278412 = x_114522; invoke(t278412, NM(35), SITE(185560), nullptr, uint32_t(0)); });
(void)({ const Value t278413 = x_114522; ({ const Value t278414[] = {Value(((num(a2_114533) * M_PI) / 180.0))}; invoke(t278413, NM(279), SITE(185561), t278414, uint32_t(1)); }); });
(void)({ const Value t278415 = (out10_114530 ? TX(309) : (live3_114529 ? TX(6169) : TX(438))); set(x_114522, NM(27), t278415, SITE(185562)); t278415; });
(void)({ const Value t278416 = x_114522; invoke(t278416, NM(119), SITE(185563), nullptr, uint32_t(0)); });
(void)({ const Value t278417 = x_114522; ({ const Value t278418[] = {Value(0.0), Value(((-num(R6_114525)) * 0.95))}; invoke(t278417, NM(326), SITE(185564), t278418, uint32_t(2)); }); });
(void)({ const Value t278419 = x_114522; ({ const Value t278420[] = {Value(((-num(R6_114525)) * 0.075)), Value(((-num(R6_114525)) * 0.8))}; invoke(t278419, NM(276), SITE(185565), t278420, uint32_t(2)); }); });
(void)({ const Value t278421 = x_114522; ({ const Value t278422[] = {Value((num(R6_114525) * 0.075)), Value(((-num(R6_114525)) * 0.8))}; invoke(t278421, NM(276), SITE(185566), t278422, uint32_t(2)); }); });
(void)({ const Value t278423 = x_114522; invoke(t278423, NM(204), SITE(185567), nullptr, uint32_t(0)); });
double pw_114534 = (num(R6_114525) * 0.62); double ph_114535 = (num(R6_114525) * 1.26); const Value t278424 = listOf((truthy(flat12_114527) ? listed({Value(ph_114535), Value(pw_114534)}) : listed({Value(pw_114534), Value(ph_114535)}))); Value a0_114536 = element(t278424, 0.0); Value b0_114537 = element(t278424, 1.0); double r4_114538 = (num(R6_114525) * 0.11);
(void)({ const Value t278425 = TX(14882); set(x_114522, NM(27), t278425, SITE(185568)); t278425; });
(void)({ const Value t278426 = TX(438); set(x_114522, NM(289), t278426, SITE(185569)); t278426; });
(void)({ const double t278427 = (num(R6_114525) * 0.035); set(x_114522, NM(290), Value(t278427), SITE(185570)); t278427; });
(void)({ const Value t278428 = x_114522; invoke(t278428, NM(119), SITE(185571), nullptr, uint32_t(0)); });
(void)({ const Value t278429 = x_114522; ({ const Value t278430[] = {Value(((-num(a0_114536)) / 2.0)), Value(((-num(b0_114537)) / 2.0)), a0_114536, b0_114537, Value(r4_114538)}; invoke(t278429, NM(1634), SITE(185572), t278430, uint32_t(5)); }); });
(void)({ const Value t278431 = x_114522; invoke(t278431, NM(204), SITE(185573), nullptr, uint32_t(0)); });
(void)({ const Value t278432 = x_114522; invoke(t278432, NM(291), SITE(185574), nullptr, uint32_t(0)); });
(void)({ const Value t278433 = TX(438); set(x_114522, NM(27), t278433, SITE(185575)); t278433; });
(void)({ const Value t278434 = x_114522; invoke(t278434, NM(119), SITE(185576), nullptr, uint32_t(0)); });
if (truthy(flat12_114527)) { (void)({ const Value t278435 = x_114522; ({ const Value t278436[] = {Value(({ double t278437 = ((-num(a0_114536)) / 2.0); (t278437 + (num(R6_114525) * 0.07)); })), Value(((-num(R6_114525)) * 0.1)), Value((num(R6_114525) * 0.055)), Value((num(R6_114525) * 0.2)), Value((num(R6_114525) * 0.027))}; invoke(t278435, NM(1634), SITE(185577), t278436, uint32_t(5)); }); });
 } else { (void)({ const Value t278438 = x_114522; ({ const Value t278439[] = {Value(((-num(R6_114525)) * 0.1)), Value(({ double t278440 = ((-num(b0_114537)) / 2.0); (t278440 + (num(R6_114525) * 0.07)); })), Value((num(R6_114525) * 0.2)), Value((num(R6_114525) * 0.055)), Value((num(R6_114525) * 0.027))}; invoke(t278438, NM(1634), SITE(185578), t278439, uint32_t(5)); }); });
 }
(void)({ const Value t278441 = x_114522; invoke(t278441, NM(204), SITE(185579), nullptr, uint32_t(0)); });
(void)({ const Value t278442 = TX(411); set(x_114522, NM(27), t278442, SITE(185580)); t278442; });
(void)({ const Value t278443 = x_114522; invoke(t278443, NM(119), SITE(185581), nullptr, uint32_t(0)); });
double rw_114539 = (truthy(flat12_114527) ? (num(R6_114525) * 0.46) : (num(R6_114525) * 0.26)); double t0_114540 = ((-num(b0_114537)) * 0.1); double t1_114541 = (num(b0_114537) * 0.42);
(void)({ const Value t278444 = x_114522; ({ const Value t278445[] = {Value(((-num(R6_114525)) * 0.03)), Value(t0_114540)}; invoke(t278444, NM(326), SITE(185582), t278445, uint32_t(2)); }); });
(void)({ const Value t278446 = x_114522; ({ const Value t278447[] = {Value((num(R6_114525) * 0.03)), Value(t0_114540)}; invoke(t278446, NM(276), SITE(185583), t278447, uint32_t(2)); }); });
(void)({ const Value t278448 = x_114522; ({ const Value t278449[] = {Value(rw_114539), Value(t1_114541)}; invoke(t278448, NM(276), SITE(185584), t278449, uint32_t(2)); }); });
(void)({ const Value t278450 = x_114522; ({ const Value t278451[] = {Value((-rw_114539)), Value(t1_114541)}; invoke(t278450, NM(276), SITE(185585), t278451, uint32_t(2)); }); });
(void)({ const Value t278452 = x_114522; invoke(t278452, NM(204), SITE(185586), nullptr, uint32_t(0)); });
(void)({ const Value t278453 = TX(14883); set(x_114522, NM(27), t278453, SITE(185587)); t278453; });
double q2_114542 = ((num(({ const Value t278454[] = {Value((num(get(self, NM(7), SITE(185588))) - 1.0)), Value((-1.0)), Value(1.0)}; call(G.clamp39_5612, undefined, t278454, uint32_t(3)); })) * rw_114539) * 0.5);
(void)({ const Value t278455 = x_114522; invoke(t278455, NM(119), SITE(185589), nullptr, uint32_t(0)); });
(void)({ const Value t278456 = x_114522; ({ const Value t278457[] = {Value((q2_114542 - (num(R6_114525) * 0.085))), Value((t1_114541 - (num(R6_114525) * 0.2))), Value((num(R6_114525) * 0.17)), Value((num(R6_114525) * 0.12)), Value((num(R6_114525) * 0.03))}; invoke(t278456, NM(1634), SITE(185590), t278457, uint32_t(5)); }); });
(void)({ const Value t278458 = x_114522; invoke(t278458, NM(204), SITE(185591), nullptr, uint32_t(0)); });
(void)({ const Value t278459 = x_114522; invoke(t278459, NM(40), SITE(185592), nullptr, uint32_t(0)); });
(void)({ const Value t278460 = x_114522; invoke(t278460, NM(40), SITE(185593), nullptr, uint32_t(0)); });
return undefined;
}
// feet 170318
Value w20040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114655 = c[0]; Value dt_114656 = c[1]; Value side8_114657 = c[2]; 
for (Walk t278784(listed({TX(5217), TX(5218)})); t278784.next();) { Value n3_114658 = t278784.now();
{
Value v_114659 = ({ const Value t278785 = self; ({ const Value t278786[] = {p_114655, n3_114658, dt_114656}; invoke(t278785, NM(4316), SITE(185862), t278786, uint32_t(3)); }); });
if (((std::fabs((num(v_114659) - num(({ const Value t278787 = element(get(self, NM(296), SITE(185863)), n3_114658); truthy(t278787) ? t278787 : Value(0.0); })))) > 0.004) || (!equal(v_114659, element(get(self, NM(296), SITE(185864)), n3_114658)) && (equal(v_114659, Value(0.0)) || equal(v_114659, Value(1.0)))))) {
{
(void)({ const Value t278788 = v_114659; put(get(self, NM(296), SITE(185865)), n3_114658, t278788); t278788; });
(void)({ const Value t278789 = get(self, NM(140), SITE(185866)); ({ const Value t278790[] = {n3_114658, v_114659}; invoke(t278789, NM(820), SITE(185867), t278790, uint32_t(2)); }); });
}
}
}
}
{
Value v_114660 = ({ const Value t278791[] = {Value(((num(({ const Value t278792 = global(NM(14), SITE(185868)); ({ Arr* t278793 = array(2); t278793->push(Value(0.0)); spread(t278793, ({ const Value t278797 = ({ const Value t278795 = ({ const Value t278794[] = {get(get(self, NM(16), SITE(185869)), NM(1520), SITE(185870))}; call(G.codes_5630, undefined, t278794, uint32_t(1)); }); ({ const Value t278796[] = {side8_114657}; invoke(t278795, NM(70), SITE(185871), t278796, uint32_t(1)); }); }); ({ const Value t278798[] = {Value(function(w20041, "", 1, {p_114655, self}, 2))}; invoke(t278797, NM(16), SITE(185872), t278798, uint32_t(1)); }); })); const Value t278793r = invoke(t278792, NM(130), SITE(185873), t278793->a, uint32_t(t278793->n)); keep(t278793); t278793r; }); })) - 0.12) / 0.8))}; call(G.clamp40_5642, undefined, t278791, uint32_t(1)); });
if (((std::fabs((num(v_114660) - num(({ const Value t278799 = get(get(self, NM(296), SITE(185874)), NM(1520), SITE(185875)); truthy(t278799) ? t278799 : Value(0.0); })))) > 0.02) || (!equal(v_114660, ({ const Value t278800 = get(get(self, NM(296), SITE(185876)), NM(1520), SITE(185877)); truthy(t278800) ? t278800 : Value(0.0); })) && (equal(v_114660, Value(0.0)) || equal(v_114660, Value(1.0)))))) {
{
(void)({ const Value t278801 = v_114660; set(get(self, NM(296), SITE(185878)), NM(1520), t278801, SITE(185879)); t278801; });
(void)({ const Value t278802 = get(self, NM(140), SITE(185880)); ({ const Value t278803[] = {TX(4928), v_114660}; invoke(t278802, NM(820), SITE(185881), t278803, uint32_t(2)); }); });
}
}
}
{
Value r4_114662 = ({ const Value t278804 = self; ({ const Value t278805[] = {p_114655, get(get(self, NM(16), SITE(185882)), NM(2152), SITE(185883))}; invoke(t278804, NM(1757), SITE(185884), t278805, uint32_t(2)); }); }); Value v_114663 = (less(r4_114662, Value(0.97), 1) ? Value(1.0) : ({ const Value t278806[] = {({ const Value t278807[] = {Value(((num(r4_114662) - 0.06) / 0.9))}; call(G.clamp40_5642, undefined, t278807, uint32_t(1)); })}; call(G.clutch2_5640, undefined, t278806, uint32_t(1)); }));
if (((std::fabs((num(v_114663) - num(({ const Value t278808 = get(get(self, NM(296), SITE(185885)), NM(2152), SITE(185886)); truthy(t278808) ? t278808 : Value(0.0); })))) > 0.008) || (!equal(v_114663, ({ const Value t278809 = get(get(self, NM(296), SITE(185887)), NM(2152), SITE(185888)); truthy(t278809) ? t278809 : Value(0.0); })) && (equal(v_114663, Value(0.0)) || equal(v_114663, Value(1.0)))))) {
{
(void)({ const Value t278810 = v_114663; set(get(self, NM(296), SITE(185889)), NM(2152), t278810, SITE(185890)); t278810; });
(void)({ const Value t278811 = get(self, NM(140), SITE(185891)); ({ const Value t278812[] = {TX(3007), v_114663}; invoke(t278811, NM(820), SITE(185892), t278812, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 170557
Value w20062(const Call& c) { (void)c;     Value p_114732 = c[0]; 
return get(p_114732, NM(126), SITE(186095));
}
// cued 171310
Value w20114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114989 = c[0]; 
Value W9_114990 = get(self, NM(219), SITE(187043)); Value L5_114991 = get(self, NM(2609), SITE(187044)); Value m3_114992 = get(self, NM(1077), SITE(187045));
if (equal(get(L5_114991, NM(3922), SITE(187046)), null)) {
{
(void)({ const Value t279925 = TX(2398); set(W9_114990, NM(1913), t279925, SITE(187047)); t279925; });
(void)({ const double t279926 = 0.0; set(W9_114990, NM(197), Value(t279926), SITE(187048)); t279926; });
(void)({ const bool t279927 = false; set(W9_114990, NM(2268), Value(t279927), SITE(187049)); t279927; });
return undefined;
}
}
Value c2_114993 = ({ const Value t279928 = L5_114991; const Value t279930 = get(t279928, NM(533), SITE(187050)); const Value t279931 = add(t279930, Value((num(dt_114989) * 1000.0))); set(t279928, NM(533), t279931, SITE(187051)); t279931; });
if (less(c2_114993, get(L5_114991, NM(123), SITE(187052)), 0)) {
{
(void)({ const Value t279932 = TX(2398); set(W9_114990, NM(1913), t279932, SITE(187053)); t279932; });
(void)({ const double t279933 = 0.0; set(W9_114990, NM(197), Value(t279933), SITE(187054)); t279933; });
return undefined;
}
}
if (equal(get(W9_114990, NM(1913), SITE(187055)), TX(2398))) {
{
(void)({ const Value t279934 = TX(616); set(W9_114990, NM(1913), t279934, SITE(187056)); t279934; });
(void)({ const Value t279935 = get(m3_114992, NM(103), SITE(187057)); set(self, NM(123), t279935, SITE(187058)); t279935; });
(void)({ const bool t279936 = false; set(W9_114990, NM(2268), Value(t279936), SITE(187059)); t279936; });
}
}
(void)({ const double t279938 = ({ double t279937 = G.LAMPS8_5685; Jmin(t279937, double(i32(((num(c2_114993) - num(get(L5_114991, NM(123), SITE(187060)))) / 900.0)) | i32(0.0))); }); set(W9_114990, NM(197), Value(t279938), SITE(187061)); t279938; });
if ((!truthy(get(W9_114990, NM(2268), SITE(187062))) && (({ Value t279939 = get(m3_114992, NM(103), SITE(187063)); (num(t279939) - num(get(self, NM(123), SITE(187064)))); }) > 0.4))) {
(void)({ const bool t279940 = true; set(W9_114990, NM(2268), Value(t279940), SITE(187065)); t279940; });
}
if (less(c2_114993, get(L5_114991, NM(3922), SITE(187066)), 3)) {
{
(void)({ const Value t279941 = TX(2897); set(W9_114990, NM(1913), t279941, SITE(187067)); t279941; });
(void)({ const double t279942 = 0.0; set(W9_114990, NM(197), Value(t279942), SITE(187068)); t279942; });
(void)({ const double t279943 = ((num(c2_114993) - num(get(L5_114991, NM(3922), SITE(187069)))) / 1000.0); set(W9_114990, NM(174), Value(t279943), SITE(187070)); t279943; });
(void)({ const bool t279944 = true; set(self, NM(1136), Value(t279944), SITE(187071)); t279944; });
}
}
return undefined;
}
// wake 171339
Value w20115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114994 = c[0]; 
Value X_114995 = get(self, NM(1565), SITE(187072)); Value n3_114996 = ({ const Value t279945[] = {made(SHAPE(2802), {get(b_114994, NM(532), SITE(187073)), get(b_114994, NM(2011), SITE(187074)), get(b_114994, NM(449), SITE(187075)), get(b_114994, NM(425), SITE(187076))}), X_114995, get(self, NM(677), SITE(187077)), get(self, NM(61), SITE(187078)), get(self, NM(1520), SITE(187079))}; construct(G.Rival_5319, t279945, uint32_t(5)); });
for (Walk t279946(listed({TX(3059), TX(295), TX(6148), TX(1814), TX(14934), TX(14935), TX(14936), TX(14937), TX(2917), TX(3021), TX(14938), TX(5439), TX(1400), TX(80), TX(5064), TX(3276), TX(40), TX(14939), TX(13891), TX(14940)})); t279946.next();) { Value k_115000 = t279946.now();
(void)({ const Value t279947 = element(b_114994, k_115000); put(n3_114996, k_115000, t279947); t279947; });
}
if (!truthy(get(self, NM(1136), SITE(187080)))) {
(void)({ const double t279948 = 0.0; set(n3_114996, NM(296), Value(t279948), SITE(187081)); t279948; });
}
(void)({ const Value t279949 = get(n3_114996, NM(8), SITE(187082)); set(n3_114996, NM(809), t279949, SITE(187083)); t279949; });
(void)({ const double t279950 = (truthy(get(self, NM(1136), SITE(187084))) ? 9.0 : 0.0); set(n3_114996, NM(2055), Value(t279950), SITE(187085)); t279950; });
(void)({ Value t279952 = get(n3_114996, NM(302), SITE(187087)); ({ const Value t279951 = get(n3_114996, NM(296), SITE(187086)); set(t279952, NM(296), t279951, SITE(187088)); t279951; }); });
(void)({ Value t279955 = get(n3_114996, NM(302), SITE(187092)); ({ const Value t279954 = ({ const Value t279953[] = {get(b_114994, NM(38), SITE(187089)), Value(1.0), get(get(n3_114996, NM(779), SITE(187090)), NM(2068), SITE(187091))}; call(G.clamp4_264, undefined, t279953, uint32_t(3)); }); set(t279955, NM(38), t279954, SITE(187093)); t279954; }); });
(void)({ Value t279958 = get(n3_114996, NM(302), SITE(187097)); ({ const double t279957 = ({ Value t279956 = get(b_114994, NM(0), SITE(187094)); Jmin(num(t279956), num(get(get(n3_114996, NM(779), SITE(187095)), NM(24), SITE(187096)))); }); set(t279958, NM(0), Value(t279957), SITE(187098)); t279957; }); });
(void)({ const Value t279959 = get(b_114994, NM(1614), SITE(187099)); set(n3_114996, NM(12), t279959, SITE(187100)); t279959; });
for (Walk t279960(listed({get(self, NM(3927), SITE(187101)), get(self, NM(2181), SITE(187102)), get(self, NM(3754), SITE(187103)), get(self, NM(292), SITE(187104))})); t279960.next();) { Value l_115001 = t279960.now();
(void)f20116(l_115001, b_114994, n3_114996);
}
if (truthy(get(b_114994, NM(1614), SITE(187105)))) {
{
(void)({ const Value t279961 = get(self, NM(2181), SITE(187106)); ({ const Value t279962[] = {n3_114996}; invoke(t279961, NM(2), SITE(187107), t279962, uint32_t(1)); }); });
(void)({ const Value t279963 = get(self, NM(200), SITE(187108)); ({ const Value t279964[] = {({ const Value t279965 = get(self, NM(200), SITE(187109)); ({ const Value t279966[] = {b_114994}; invoke(t279965, NM(229), SITE(187110), t279966, uint32_t(1)); }); }), Value(1.0)}; invoke(t279963, NM(540), SITE(187111), t279964, uint32_t(2)); }); });
}
} else {
(void)({ const Value t279967 = get(self, NM(3938), SITE(187112)); ({ const Value t279968[] = {({ const Value t279969 = get(self, NM(3938), SITE(187113)); ({ const Value t279970[] = {b_114994}; invoke(t279969, NM(229), SITE(187114), t279970, uint32_t(1)); }); }), Value(1.0)}; invoke(t279967, NM(540), SITE(187115), t279968, uint32_t(2)); }); });
}
return n3_114996;
}
// tick 171469
Value w20122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_115034 = c[0]; Value me_115035 = c[1]; 
Value W9_115036 = get(self, NM(219), SITE(187285)); Value m3_115037 = get(self, NM(1077), SITE(187286)); Value X_115038 = get(self, NM(1565), SITE(187287)); Value R6_115039 = get(self, NM(2181), SITE(187288));
if (truthy(({ const Value t280119 = get(self, NM(2609), SITE(187289)); !truthy(t280119) ? t280119 : Value((equal(get(W9_115036, NM(1913), SITE(187290)), TX(2398)) || equal(get(W9_115036, NM(1913), SITE(187291)), TX(616)))); }))) {
(void)({ const Value t280120 = self; ({ const Value t280121[] = {dt_115034}; invoke(t280120, NM(4336), SITE(187292), t280121, uint32_t(1)); }); });
} else {
if (equal(get(W9_115036, NM(1913), SITE(187293)), TX(2398))) {
{
(void)({ const Value t280122 = ((!truthy(get(W9_115036, NM(1576), SITE(187295))) && (std::fabs(num(get(m3_115037, NM(296), SITE(187296)))) < 0.3)) ? add(get(self, NM(757), SITE(187294)), dt_115034) : Value(0.0)); set(self, NM(757), t280122, SITE(187297)); t280122; });
if (({ Value t280123 = get(self, NM(757), SITE(187298)); less(t280123, Value(G.SHOWN2_5687), 1); })) {
(void)({ const Value t280124 = self; invoke(t280124, NM(2113), SITE(187299), nullptr, uint32_t(0)); });
}
}
} else {
if (equal(get(W9_115036, NM(1913), SITE(187300)), TX(616))) {
{
(void)({ const Value t280125 = self; const Value t280127 = get(t280125, NM(2227), SITE(187301)); const Value t280128 = add(t280127, dt_115034); set(t280125, NM(2227), t280128, SITE(187302)); t280128; });
(void)({ const double t280130 = ({ double t280129 = G.LAMPS8_5685; Jmin(t280129, double(i32((num(get(self, NM(2227), SITE(187303))) / 0.9)) | i32(0.0))); }); set(W9_115036, NM(197), Value(t280130), SITE(187304)); t280130; });
if ((!truthy(get(W9_115036, NM(2268), SITE(187305))) && (({ Value t280131 = get(m3_115037, NM(103), SITE(187306)); (num(t280131) - num(get(self, NM(123), SITE(187307)))); }) > 0.4))) {
(void)({ const bool t280132 = true; set(W9_115036, NM(2268), Value(t280132), SITE(187308)); t280132; });
}
if (({ Value t280134 = get(self, NM(2227), SITE(187309)); less(t280134, ({ double t280133 = (G.LAMPS8_5685 * 0.9); add(Value(t280133), get(self, NM(737), SITE(187310))); }), 1); })) {
{
(void)({ const Value t280135 = TX(2897); set(W9_115036, NM(1913), t280135, SITE(187311)); t280135; });
(void)({ const double t280136 = 0.0; set(W9_115036, NM(197), Value(t280136), SITE(187312)); t280136; });
(void)({ const double t280137 = 0.0; set(W9_115036, NM(174), Value(t280137), SITE(187313)); t280137; });
(void)({ const bool t280138 = true; set(self, NM(1136), Value(t280138), SITE(187314)); t280138; });
}
}
}
} else {
(void)({ const Value t280139 = W9_115036; const Value t280141 = get(t280139, NM(174), SITE(187315)); const Value t280142 = add(t280141, dt_115034); set(t280139, NM(174), t280142, SITE(187316)); t280142; });
}
}
}
for (Walk t280143(get(self, NM(3927), SITE(187317))); t280143.next();) { Value b_115045 = t280143.now();
{
(void)({ const Value t280144 = b_115045; const Value t280146 = get(t280144, NM(1163), SITE(187318)); const Value t280147 = add(t280146, Value(({ double t280151 = ({ Value t280150 = ({ const Value t280148[] = {Value((({ Value t280149 = get(b_115045, NM(1313), SITE(187319)); (num(t280149) - num(get(b_115045, NM(296), SITE(187320)))); }) / num(dt_115034))), Value(0.0), Value(25.0)}; call(G.clamp4_264, undefined, t280148, uint32_t(3)); }); (num(t280150) - num(get(b_115045, NM(1163), SITE(187321)))); }); (t280151 * Jmin(1.0, (num(dt_115034) * 12.0))); }))); set(t280144, NM(1163), t280147, SITE(187322)); t280147; });
double up6_115046 = (({ Value t280152 = get(b_115045, NM(296), SITE(187323)); (num(t280152) - num(get(b_115045, NM(1313), SITE(187324)))); }) / num(dt_115034));
(void)({ const Value t280153 = get(b_115045, NM(296), SITE(187325)); set(b_115045, NM(1313), t280153, SITE(187326)); t280153; });
(void)({ const Value t280160 = ({ Value t280159 = ({ const Value t280154 = get(b_115045, NM(627), SITE(187327)); truthy(t280154) ? t280154 : Value(0.0); }); add(t280159, Value(({ double t280158 = ({ Value t280157 = ({ const Value t280155[] = {Value(up6_115046), Value((-5.0)), Value(10.0)}; call(G.clamp4_264, undefined, t280155, uint32_t(3)); }); (num(t280157) - num(({ const Value t280156 = get(b_115045, NM(627), SITE(187328)); truthy(t280156) ? t280156 : Value(0.0); }))); }); (t280158 * Jmin(1.0, (num(dt_115034) * 4.0))); }))); }); set(b_115045, NM(627), t280160, SITE(187329)); t280160; });
(void)({ const Value t280168 = (truthy(({ const Value t280167 = ({ const Value t280166 = get(self, NM(1136), SITE(187331)); !truthy(t280166) ? t280166 : Value(({ Value t280165 = get(b_115045, NM(296), SITE(187332)); less(t280165, Value((0.5 * Jmin(26.0, num((truthy(get(b_115045, NM(142), SITE(187337))) ? ({ const Value t280162 = X_115038; ({ const Value t280163[] = {get(b_115045, NM(142), SITE(187333)), Value(({ Value t280164 = get(b_115045, NM(103), SITE(187334)); (num(t280164) - num(get(X_115038, NM(461), SITE(187335)))); }))}; invoke(t280162, NM(267), SITE(187336), t280163, uint32_t(2)); }); }) : Value(26.0)))))), 0); })); }); !truthy(t280167) ? t280167 : Value(less(get(b_115045, NM(627), SITE(187338)), Value(1.0), 0)); })) ? add(({ const Value t280161 = get(b_115045, NM(2025), SITE(187330)); truthy(t280161) ? t280161 : Value(0.0); }), dt_115034) : Value(0.0)); set(b_115045, NM(2025), t280168, SITE(187339)); t280168; });
}
}
Value A3_115040 = get(self, NM(292), SITE(187340));
double n3_115041 = 0.0; double front7_115042 = (-1000000000000.0); double back6_115043 = 1000000000000.0;
for (Walk t280169(get(self, NM(3927), SITE(187341))); t280169.next();) { Value b_115047 = t280169.now();
{
if (!truthy(get(b_115047, NM(1077), SITE(187342)))) {
{
(void)({ const Value t280170 = get(b_115047, NM(103), SITE(187343)); set(b_115047, NM(2040), t280170, SITE(187344)); t280170; });
(void)({ const Value t280171 = get(b_115047, NM(8), SITE(187345)); set(b_115047, NM(881), t280171, SITE(187346)); t280171; });
}
}
if ((equal(get(b_115047, NM(507), SITE(187347)), null) && !truthy(get(b_115047, NM(143), SITE(187348))))) {
{
(void)(front7_115042 = ({ double t280172 = front7_115042; Jmax(t280172, num(get(b_115047, NM(103), SITE(187349)))); }));
(void)(back6_115043 = ({ double t280173 = back6_115043; Jmin(t280173, num(get(b_115047, NM(103), SITE(187350)))); }));
}
}
}
}
(void)(back6_115043 = ({ double t280174 = back6_115043; Jmin(t280174, num(get(m3_115037, NM(103), SITE(187351)))); }));
if (({ double t280175 = front7_115042; (t280175 < back6_115043); })) {
(void)(front7_115042 = back6_115043);
}
if (truthy(({ const Value t280176 = get(m3_115037, NM(143), SITE(187352)); truthy(t280176) ? t280176 : Value(!equal(get(m3_115037, NM(507), SITE(187353)), null)); }))) {
(void)(front7_115042 = ({ double t280177 = front7_115042; Jmax(t280177, num(get(m3_115037, NM(103), SITE(187354)))); }));
}
Value L5_115044 = get(get(self, NM(1195), SITE(187355)), NM(117), SITE(187356));
for (Walk t280178(get(self, NM(3927), SITE(187357))); t280178.next();) { Value b_115048 = t280178.now();
(void)({ const Value t280180 = b_115048; put(A3_115040, Value(({ const double t280179 = n3_115041; n3_115041 = (t280179 + 1.0); t280179; })), t280180); t280180; });
}
for (Walk t280181(L5_115044); t280181.next();) { Value o_115049 = t280181.now();
{
(void)({ const Value t280182 = get(o_115049, NM(103), SITE(187358)); set(o_115049, NM(2040), t280182, SITE(187359)); t280182; });
(void)({ const Value t280183 = get(o_115049, NM(8), SITE(187360)); set(o_115049, NM(881), t280183, SITE(187361)); t280183; });
(void)({ const Value t280185 = o_115049; put(A3_115040, Value(({ const double t280184 = n3_115041; n3_115041 = (t280184 + 1.0); t280184; })), t280185); t280185; });
}
}
(void)({ const double t280186 = n3_115041; set(self, NM(126), Value(t280186), SITE(187362)); t280186; });
{ double i_115050 = 1.0;
for (; ({ double t280188 = i_115050; (t280188 < n3_115041); }); (i_115050 = (i_115050 + 1.0))) {
{
Value o_115051 = element(A3_115040, i_115050);
double j_115052 = (i_115050 - 1.0);
while (((j_115052 >= 0.0) && ({ Value t280189 = get(element(A3_115040, j_115052), NM(103), SITE(187363)); less(t280189, get(o_115051, NM(103), SITE(187364)), 1); }))) {
{
(void)({ double t280191 = (j_115052 + 1.0); ({ const Value t280190 = element(A3_115040, j_115052); put(A3_115040, Value(t280191), t280190); t280190; }); });
(j_115052 = (j_115052 - 1.0));
}
}
(void)({ const Value t280192 = o_115051; put(A3_115040, Value((j_115052 + 1.0)), t280192); t280192; });
}
} }
for (Walk t280193(get(self, NM(200), SITE(187365))); t280193.next();) { Value b_115053 = t280193.now();
(void)({ const Value t280194 = b_115053; ({ const Value t280195[] = {dt_115034, self}; invoke(t280194, NM(655), SITE(187366), t280195, uint32_t(2)); }); });
}
for (Walk t280196(R6_115039); t280196.next();) { Value b_115054 = t280196.now();
(void)({ const Value t280197 = b_115054; ({ const Value t280198[] = {dt_115034, self}; invoke(t280197, NM(655), SITE(187367), t280198, uint32_t(2)); }); });
}
(void)({ const Value t280199 = get(self, NM(1195), SITE(187368)); ({ const Value t280200[] = {dt_115034, self, Value(front7_115042), Value(back6_115043)}; invoke(t280199, NM(655), SITE(187369), t280200, uint32_t(4)); }); });
(void)(n3_115041 = 0.0);
for (Walk t280201(get(self, NM(3927), SITE(187370))); t280201.next();) { Value b_115055 = t280201.now();
(void)({ const Value t280203 = b_115055; put(A3_115040, Value(({ const double t280202 = n3_115041; n3_115041 = (t280202 + 1.0); t280202; })), t280203); t280203; });
}
for (Walk t280204(L5_115044); t280204.next();) { Value o_115056 = t280204.now();
{
if (({ Value t280205 = get(o_115056, NM(2040), SITE(187371)); equal(t280205, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t280206 = get(o_115056, NM(103), SITE(187372)); set(o_115056, NM(2040), t280206, SITE(187373)); t280206; });
(void)({ const Value t280207 = get(o_115056, NM(8), SITE(187374)); set(o_115056, NM(881), t280207, SITE(187375)); t280207; });
}
}
(void)({ const Value t280209 = o_115056; put(A3_115040, Value(({ const double t280208 = n3_115041; n3_115041 = (t280208 + 1.0); t280208; })), t280209); t280209; });
}
}
(void)({ const double t280211 = ({ const double t280210 = n3_115041; set(self, NM(126), Value(t280210), SITE(187376)); t280210; }); set(A3_115040, NM(82), Value(t280211), SITE(187377)); t280211; });
(void)({ const Value t280212 = self; const Value t280214 = get(t280212, NM(1173), SITE(187378)); const Value t280215 = add(t280214, Value(({ Value t280218 = ({ const Value t280216[] = {Value(({ Value t280217 = get(m3_115037, NM(8), SITE(187379)); (num(t280217) - num(get(self, NM(1173), SITE(187380)))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t280216, uint32_t(3)); }); (num(t280218) * Jmin(1.0, (num(dt_115034) * 1.1))); }))); set(t280212, NM(1173), t280215, SITE(187381)); t280215; });
(void)({ double t280220 = n3_115041; Value t280221 = (truthy(get(self, NM(1136), SITE(187383))) ? get(self, NM(3904), SITE(187382)) : Value(0.0)); Value t280222 = get(self, NM(4332), SITE(187384)); f5442(A3_115040, t280220, dt_115034, X_115038, t280221, t280222, ({ const double t280219 = (less(get(get(self, NM(219), SITE(187385)), NM(174), SITE(187386)), Value(3.0), 0) ? G.START4_5690 : G.NUDGE_5689); set(self, NM(710), Value(t280219), SITE(187387)); t280219; })); });
(void)({ const Value t280223 = self; ({ const Value t280224[] = {m3_115037}; invoke(t280223, NM(2052), SITE(187388), t280224, uint32_t(1)); }); });
if (truthy(get(self, NM(1136), SITE(187389)))) {
{
Value T6_115057 = get(self, NM(1588), SITE(187390)); Value F6_115058 = get(self, NM(3927), SITE(187391));
{ double i_115059 = 0.0;
for (; ({ double t280226 = i_115059; less(Value(t280226), lengthOf(F6_115058, SITE(187392)), 0); }); (i_115059 = (i_115059 + 1.0))) {
while ((({ Value t280227 = get(self, NM(1002), SITE(187393)); less(t280227, lengthOf(T6_115057, SITE(187394)), 0); }) && ({ double t280231 = ({ Value t280228 = get(element(F6_115058, i_115059), NM(103), SITE(187395)); (num(t280228) - num(get(X_115038, NM(461), SITE(187396)))); }); (t280231 >= ({ double t280230 = ({ Value t280229 = get(self, NM(1002), SITE(187397)); (num(t280229) * G.MARK3_5686); }); Jmin(t280230, num(get(X_115038, NM(85), SITE(187398)))); })); }))) {
(void)({ double t280237 = ({ const Value t280232 = self; const double t280234 = num(get(t280232, NM(1002), SITE(187400))); const double t280235 = (t280234 + 1.0); set(t280232, NM(1002), Value(t280235), SITE(187401)); t280234; }); ({ const Value t280236 = get(W9_115036, NM(174), SITE(187399)); put(T6_115057, Value(t280237), t280236); t280236; }); });
}
} }
}
}
if (truthy(get(self, NM(1136), SITE(187402)))) {
for (Walk t280238(get(self, NM(3927), SITE(187403))); t280238.next();) { Value b_115060 = t280238.now();
{
double v_115061 = (num(get(b_115060, NM(296), SITE(187404))) * 3.6);
if ((equal(get(b_115060, NM(507), SITE(187405)), null) && !truthy(get(b_115060, NM(143), SITE(187406))))) {
{
if (!less(get(b_115060, NM(13), SITE(187407)), Value(v_115061), 1)) {
(void)({ const double t280239 = v_115061; set(b_115060, NM(13), Value(t280239), SITE(187408)); t280239; });
}
if (truthy(get(b_115060, NM(2039), SITE(187409)))) {
continue;
}
double x_115062 = ({ Value t280240 = get(b_115060, NM(103), SITE(187410)); (num(t280240) - num(get(X_115038, NM(461), SITE(187411)))); }); double x02_115063 = ({ Value t280241 = get(b_115060, NM(2040), SITE(187412)); (num(t280241) - num(get(X_115038, NM(461), SITE(187413)))); });
if (less(Value(x_115062), get(X_115038, NM(85), SITE(187414)), 3)) {
{
(void)({ const double t280245 = ({ double t280244 = ({ Value t280242 = get(W9_115036, NM(174), SITE(187415)); (num(t280242) - (((x_115062 - num(get(X_115038, NM(85), SITE(187416)))) / Jmax(1.0, (x_115062 - x02_115063))) * num(dt_115034))); }); (t280244 + (truthy(({ const Value t280243 = get(b_115060, NM(1077), SITE(187417)); !truthy(t280243) ? t280243 : get(W9_115036, NM(2268), SITE(187418)); })) ? G.PENALTY_5688 : 0.0)); }); set(b_115060, NM(507), Value(t280245), SITE(187419)); t280245; });
(void)({ const Value t280246 = get(W9_115036, NM(174), SITE(187420)); set(b_115060, NM(707), t280246, SITE(187421)); t280246; });
if (truthy(get(self, NM(2609), SITE(187422)))) {
(void)({ const double t280247 = (Jround((num(get(b_115060, NM(507), SITE(187423))) * 10000.0)) / 10000.0); set(b_115060, NM(507), Value(t280247), SITE(187424)); t280247; });
}
}
} else {
if (less(get(b_115060, NM(2034), SITE(187425)), Value(0.0), 2)) {
{
(void)({ const Value t280249 = ((less(get(b_115060, NM(1294), SITE(187426)), Value(11.0), 1) || less(({ const Value t280248 = self; invoke(t280248, NM(61), SITE(187427), nullptr, uint32_t(0)); }), Value(0.3), 0)) ? TX(2936) : TX(1214)); set(b_115060, NM(143), t280249, SITE(187428)); t280249; });
(void)({ const Value t280250 = get(W9_115036, NM(174), SITE(187429)); set(b_115060, NM(3775), t280250, SITE(187430)); t280250; });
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
// log 172315
Value w20170(const Call& c) { (void)c;     Value x_115156 = c[0]; Value k_115157 = c[1]; 
return glue({TX(15029), (equal(k_115157, TX(15018)) ? TX(15030) : TX(15031))});
}
// then 172483
Value w20221(const Call& c) { (void)c;     Value x_115199 = c[0]; Value k_115200 = c[1]; 
return (equal(k_115200, TX(272)) ? listed({listed({TX(2), TX(15223)})}) : listed({listed({TX(2), TX(15224)})}));
}
// lines 172544
Value w20240(const Call& c) { Globals& G = *now_; (void)c;     Value x_115221 = c[0]; 
return ({ Arr* t280442 = array(13); t280442->push(listed({TX(2), TX(15319)})); t280442->push(listed({TX(14953), TX(15320), TX(14048)})); t280442->push(listed({TX(248), TX(15321)})); t280442->push(listed({TX(2651), TX(15322), TX(15323)})); spread(t280442, (truthy(({ const Value t280443[] = {x_115221}; call(G.told3_5713, undefined, t280443, uint32_t(1)); })) ? listed({listed({TX(2651), TX(15324), TX(117)})}) : (equal(get(get(x_115221, NM(116), SITE(187725)), NM(2210), SITE(187726)), TX(3233)) ? listed({listed({TX(2651), TX(15325), TX(117)})}) : (truthy(get(get(x_115221, NM(116), SITE(187723)), NM(2210), SITE(187724))) ? listed({listed({TX(2651), TX(15326), TX(117)})}) : Value(array()))))); t280442->push(listed({TX(14953), TX(15327), TX(4837)})); spread(t280442, (truthy(get(get(x_115221, NM(116), SITE(187727)), NM(4339), SITE(187728))) ? listed({listed({TX(2), TX(15328)}), listed({TX(2651), TX(15329), TX(15330)}), listed({TX(2), TX(15331)}), listed({TX(2651), TX(15332), TX(15333)})}) : listed({listed({TX(248), TX(15334)}), listed({TX(2), TX(15335)}), listed({TX(2651), TX(15336), TX(15333)}), listed({TX(2651), TX(15337), TX(15333)}), listed({TX(2651), TX(15338), TX(6779)}), listed({TX(2651), TX(15339), TX(6779)})}))); t280442->push(listed({TX(248), TX(15340)})); t280442->push(listed({TX(2651), TX(15341), TX(117)})); t280442->push(listed({TX(2651), TX(15342), TX(117)})); t280442->push(listed({TX(248), TX(15343)})); t280442->push(listed({TX(2), TX(15344)})); t280442->push(listed({TX(2651), TX(15345), TX(117)})); Value{t280442}; });
}
// with 172691
Value w20292(const Call& c) { (void)c;      
return made(SHAPE(2808), {TX(15475)});
}
// log 173026
Value w20379(const Call& c) { (void)c;      
return TX(15876);
}
// setting 173978
Value w20513(const Call& c) { (void)c;     Value car3_115556 = c[0]; 
return glue({({ const Value t280804 = ({ Value t280802; t280802 = ({ const Value t280803 = get(car3_115556, NM(76), SITE(188156)); if (t280803.none()) goto L280801; get(t280803, NM(2304), SITE(188157)); }); L280801: t280802; }); truthy(t280804) ? t280804 : Value(0.0); }), TX(255), ({ const Value t280808 = ({ Value t280806; t280806 = ({ const Value t280807 = get(car3_115556, NM(76), SITE(188158)); if (t280807.none()) goto L280805; get(t280807, NM(2070), SITE(188159)); }); L280805: t280806; }); truthy(t280808) ? t280808 : Value(1.0); }), TX(255), get(get(car3_115556, NM(1845), SITE(188160)), NM(83), SITE(188161))});
}
// flat10 173986
Value w20519(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115566 = c[0]; Value e_115567 = c[1]; Value t280832 = c[2]; if (t280832.undef()) t280832 = Value(2.0); Value dist_115568 = t280832; 
return ({ const bool t280837 = (equal(dist_115568, Value(2.0)) && !truthy(({ Value t280834; t280834 = ({ const Value t280835 = get(s2_115566, NM(2212), SITE(188175)); if (t280835.none()) goto L280833; get(t280835, NM(49), SITE(188176)); }); L280833: t280834; }))); !t280837 ? Value(t280837) : ({ const Value t280836[] = {e_115567}; call(G.atHome_5860, undefined, t280836, uint32_t(1)); }); });
}
// advert 174131
Value w20566(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115659 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t281006[] = {car3_115659}; call(G.told4_5893, undefined, t281006, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t281007[] = {car3_115659}; call(G.told4_5893, undefined, t281007, uint32_t(1)); })))))});
}
// useLands 174401
Value w20605(const Call& c) { Globals& G = *now_; (void)c;     Value l_115715 = c[0]; Value now5_115716 = c[1]; 
Value k_115717 = ({ const Value t281141 = ({ Arr* t281136 = array(1); spread(t281136, ({ const Value t281137[] = {({ const Value t281139 = ({ const Value t281138 = l_115715; truthy(t281138) ? t281138 : Value(array()); }); ({ const Value t281140[] = {G.landOf3_5903}; invoke(t281139, NM(16), SITE(188391), t281140, uint32_t(1)); }); })}; construct(global(NM(306), SITE(188392)), t281137, uint32_t(1)); })); Value{t281136}; }); ({ const Value t281142[] = {Value(function(w20606, "", 1, {}, 2))}; invoke(t281141, NM(70), SITE(188393), t281142, uint32_t(1)); }); });
if (truthy(lengthOf(k_115717, SITE(188394)))) {
(void)(G.lands2_5927 = k_115717);
}
(void)(G.here_5928 = ({ const Value t281143[] = {now5_115716}; call(G.landOf3_5903, undefined, t281143, uint32_t(1)); }));
return undefined;
}
// roadSky 175553
Value w20823(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116124 = c[0]; Value id_116125 = c[1]; 
double n3_116126 = ({ double t282529 = G.EVENINGS_5751; (t282529 - num(get(s2_116124, NM(2188), SITE(189465)))); }); Value day17_116127 = ({ const Value t282530[] = {get(s2_116124, NM(2136), SITE(189466)), Value(Jmax(0.0, n3_116126))}; call(G.yearDay_5698, undefined, t282530, uint32_t(2)); });
return made(SHAPE(2844), {TX(16259), ({ const Value t282531[] = {Value((16.8 + (3.2 * num(f20824(1.0, s2_116124, day17_116127, id_116125)))))}; call(G.r2_5753, undefined, t282531, uint32_t(1)); }), day17_116127, ({ const Value t282532[] = {s2_116124}; call(G.landSeed_5963, undefined, t282532, uint32_t(1)); }), Value(std::floor((num(f20824(2.0, s2_116124, day17_116127, id_116125)) * 1000000.0)))});
}
// function 176741
Value w20919(const Call& c) { (void)c;   const Value id_116340 = c.fn->held_()[0];  Value c3_116350 = c[0]; 
return Value(({ Value t283375 = get(c3_116350, NM(80), SITE(190333)); equal(t283375, Value(num(id_116340))); }));
}
// function 176756
Value w20934(const Call& c) { Globals& G = *now_; (void)c;     const Value t283440 = listOf(c[0]); Value k_116370 = element(t283440, 0.0); Value v_116371 = element(t283440, 1.0); 
return listed({({ const Value t283441[] = {k_116370}; call(G.cap3_5830, undefined, t283441, uint32_t(1)); }), ({ const Value t283442[] = {v_116371}; call(G.plus_5835, undefined, t283442, uint32_t(1)); })});
}
// function 176761
Value w20941(const Call& c) { (void)c;   const Value o_116378 = c.fn->held_()[0];  Value x_116384 = c[0]; 
return Value((!truthy(get(o_116378, NM(2396), SITE(190425))) || !truthy(({ const Value t283485 = x_116384; ({ const Value t283486[] = {TX(16526)}; invoke(t283485, NM(201), SITE(190426), t283486, uint32_t(1)); }); }))));
}
// function 176761
Value w20947(const Call& c) { Globals& G = *now_; (void)c;     Value c3_116392 = c[0]; 
return ({ const Value t283493[] = {c3_116392}; call(G.winterCar_5995, undefined, t283493, uint32_t(1)); });
}
// table 176848
Value w21010(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116504 = c[0]; 
return made(SHAPE(2908), {TX(1113), TX(3963), TX(16691), G.SCREENS_6016, ({ const Value t284070 = ({ const Value t284068 = global(NM(50), SITE(191044)); ({ const Value t284069[] = {G.CLASSES_5803}; invoke(t284068, NM(112), SITE(191045), t284069, uint32_t(1)); }); }); ({ const Value t284071[] = {Value(function(w21011, "", 1, {s2_116504}, 2))}; invoke(t284070, NM(16), SITE(191046), t284071, uint32_t(1)); }); }), listed({made(SHAPE(850), {TX(16692), (truthy(lengthOf(get(s2_116504, NM(2294), SITE(191050)), SITE(191051))) ? add(({ const Value t284074 = ({ const Value t284072 = get(s2_116504, NM(2294), SITE(191047)); ({ const Value t284073[] = {Value(function(w21013, "", 1, {}, 2))}; invoke(t284072, NM(16), SITE(191048), t284073, uint32_t(1)); }); }); ({ const Value t284075[] = {TX(3039)}; invoke(t284074, NM(17), SITE(191049), t284075, uint32_t(1)); }); }), TX(2884)) : TX(16693)), Value(array())}), made(SHAPE(850), {TX(16694), ({ const Value t284082 = ({ const Value t284080 = ({ const Value t284078 = ({ const Value t284076 = global(NM(50), SITE(191052)); ({ const Value t284077[] = {get(s2_116504, NM(1224), SITE(191053))}; invoke(t284076, NM(71), SITE(191054), t284077, uint32_t(1)); }); }); ({ const Value t284079[] = {Value(function(w21014, "", 1, {}, 2))}; invoke(t284078, NM(16), SITE(191055), t284079, uint32_t(1)); }); }); ({ const Value t284081[] = {TX(3039)}; invoke(t284080, NM(17), SITE(191056), t284081, uint32_t(1)); }); }); truthy(t284082) ? t284082 : TX(16693); }), Value(array())})})});
}
// line10 178176
Value f21196(Value P15_116961, Value u2_116962, Value dk_116954, Value x_116943) { Globals& G = *now_; 
if (less(u2_116962, Value(0.0), 2)) {
return undefined;
}
for (Walk t285374(listed({listed({({ const Value t285376 = dk_116954; truthy(t285376) ? t285376 : TX(451); }), Value(6.4)}), listed({({ const Value t285377 = dk_116954; truthy(t285377) ? t285377 : TX(16820); }), Value(4.0)})})); t285374.next();) { const Value t285375 = listOf(t285374.now()); Value c2_116963 = element(t285375, 0.0); Value w_116964 = element(t285375, 1.0);
{
(void)({ const Value t285378 = c2_116963; set(x_116943, NM(289), t285378, SITE(192543)); t285378; });
(void)({ const Value t285379 = w_116964; set(x_116943, NM(290), t285379, SITE(192544)); t285379; });
(void)({ const Value t285380 = x_116943; invoke(t285380, NM(119), SITE(192545), nullptr, uint32_t(0)); });
(void)({ const Value t285381 = x_116943; ({ Arr* t285382 = array(1); spread(t285382, element(P15_116961, 0.0)); const Value t285382r = invoke(t285381, NM(326), SITE(192546), t285382->a, uint32_t(t285382->n)); keep(t285382); t285382r; }); });
(void)({ const Value t285383 = x_116943; ({ const Value t285384[] = {({ const Value t285385[] = {element(element(P15_116961, 0.0), 0.0), element(element(P15_116961, 1.0), 0.0), u2_116962}; call(G.mix17_6057, undefined, t285385, uint32_t(3)); }), ({ const Value t285386[] = {element(element(P15_116961, 0.0), 1.0), element(element(P15_116961, 1.0), 1.0), u2_116962}; call(G.mix17_6057, undefined, t285386, uint32_t(3)); })}; invoke(t285383, NM(276), SITE(192547), t285384, uint32_t(2)); }); });
(void)({ const Value t285387 = x_116943; invoke(t285387, NM(291), SITE(192548), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 178396
Value w21218(const Call& c) { (void)c;     Value c2_117013 = c[0]; 
if (truthy(get(get(c2_117013, NM(103), SITE(192674)), NM(4396), SITE(192675)))) {
return undefined;
}
double g_117014 = ({ Value t285493 = get(get(c2_117013, NM(806), SITE(192676)), NM(8), SITE(192677)); (num(t285493) - (0.13 * num(get(get(c2_117013, NM(806), SITE(192678)), NM(152), SITE(192679))))); }); Value a2_117015 = add(get(get(get(get(c2_117013, NM(892), SITE(192680)), NM(81), SITE(192681)), NM(891), SITE(192682)), NM(7), SITE(192683)), Value(0.1)); double L5_117016 = Jmax(1.2, (num(add(get(get(c2_117013, NM(892), SITE(192684)), NM(61), SITE(192685)), Value(0.2))) - num(a2_117015))); double v_117017 = 0.22; double T22_117018 = (((2.0 * L5_117016) / v_117017) + 6.0); double u_117019 = Jmod(num(get(c2_117013, NM(174), SITE(192686))), T22_117018); double d1_117020 = (L5_117016 / v_117017); double dir_117021 = ((u_117019 < (d1_117020 + 3.0)) ? 1.0 : (-1.0)); Value X_117022 = ((u_117019 < d1_117020) ? add(a2_117015, Value((u_117019 * v_117017))) : ((u_117019 < (d1_117020 + 3.0)) ? add(a2_117015, Value(L5_117016)) : ((u_117019 < ((2.0 * d1_117020) + 3.0)) ? Value((num(add(a2_117015, Value(L5_117016))) - (((u_117019 - d1_117020) - 3.0) * v_117017))) : a2_117015)));
(void)({ const Value t285494 = get(c2_117013, NM(124), SITE(192687)); ({ const Value t285495[] = {({ const Value t285496 = c2_117013; ({ const Value t285497[] = {X_117022}; invoke(t285496, NM(481), SITE(192688), t285497, uint32_t(1)); }); }), Value(g_117014), Value(function(w21219, "", 1, {c2_117013, Value(dir_117021)}, 2))}; invoke(t285494, NM(81), SITE(192689), t285495, uint32_t(3)); }); });
(void)({ const Value t285498 = X_117022; set(get(c2_117013, NM(103), SITE(192690)), NM(4397), t285498, SITE(192691)); t285498; });
return undefined;
}
// rings2 179612
Value w21394(const Call& c) { Globals& G = *now_; (void)c;     Value m3_117430 = c[0]; Value t_117431 = c[1]; 
if (truthy(({ const Value t286428 = m3_117430; !truthy(t286428) ? t286428 : Value(less(t_117431, Value(3.4), 0)); }))) {
(void)({ const Value t286431 = ({ Obj* t286429 = object(2); copyInto(t286429, get(m3_117430, NM(892), SITE(193360))); t286429->put(NM(329), listed({Value(0.24), add(Value(0.08), ({ const Value t286430[] = {t_117431, G.RING_6161, Value(0.1)}; call(G.blow2_6081, undefined, t286430, uint32_t(3)); }))})); Value{t286429}; }); set(m3_117430, NM(892), t286431, SITE(193361)); t286431; });
}
return m3_117430;
}
// at 179692
Value w21421(const Call& c) { (void)c;   const Value w_117482 = c.fn->held_()[0]; const Value t0_117483 = c.fn->held_()[1]; const Value t1_117486 = c.fn->held_()[2];  Value t_117489 = c[0]; 
Value m3_117490 = ({ const Value t286623 = w_117482; ({ const Value t286624[] = {t_117489}; invoke(t286623, NM(81), SITE(193501), t286624, uint32_t(1)); }); });
return made(SHAPE(2946), {m3_117490, (truthy(({ const Value t286628 = ({ const Value t286626 = ({ const Value t286625 = m3_117490; !truthy(t286625) ? t286625 : Value(less(t_117489, t0_117483, 1)); }); !truthy(t286626) ? t286626 : Value(less(t_117489, t1_117486, 0)); }); !truthy(t286628) ? t286628 : Value(({ Value t286627 = get(m3_117490, NM(784), SITE(193502)); equal(t286627, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w21422, "", 1, {m3_117490, t_117489, t0_117483, t1_117486}, 2))}) : Value(array()))});
}
// function 180272
Value w21518(const Call& c) { (void)c;     Value c2_117616 = c[0]; 
if (truthy(({ const Value t286979 = ({ const Value t286977 = listed({TX(628), TX(3638)}); ({ const Value t286978[] = {get(get(c2_117616, NM(892), SITE(193805)), NM(1145), SITE(193806))}; invoke(t286977, NM(443), SITE(193807), t286978, uint32_t(1)); }); }); truthy(t286979) ? t286979 : get(get(c2_117616, NM(103), SITE(193808)), NM(729), SITE(193809)); }))) {
return undefined;
}
{ Box* n3_117617 = box(Value(0.0));
for (bool t286980 = false;; t286980 = true) { if (t286980) { n3_117617 = box(n3_117617->v); (n3_117617->v = Value((num(n3_117617->v) + 1.0)));
 } if (!less(n3_117617->v, Value(4.0), 0)) break;
{
Value u_117618 = ({ Value t286981 = get(c2_117616, NM(174), SITE(193810)); f379(t286981, 0.08, num(n3_117617->v), Value(4.0), undefined); });
(void)({ const Value t286982 = get(c2_117616, NM(124), SITE(193811)); ({ const Value t286983[] = {({ const Value t286984 = c2_117616; ({ const Value t286985[] = {add(get(get(c2_117616, NM(892), SITE(193812)), NM(12), SITE(193813)), Value(0.55))}; invoke(t286984, NM(481), SITE(193814), t286985, uint32_t(1)); }); }), Value(({ Value t286987 = get(get(c2_117616, NM(806), SITE(193815)), NM(456), SITE(193816)); (num(t286987) - ({ double t286986 = (1.95 + (num(u_117618) * 1.5)); (t286986 * num(get(get(c2_117616, NM(806), SITE(193817)), NM(152), SITE(193818)))); })); })), Value(function(w21519, "", 1, {u_117618, c2_117616, Value(reinterpret_cast<uint64_t>(n3_117617), 0)}, 2))}; invoke(t286982, NM(81), SITE(193819), t286983, uint32_t(3)); }); });
}
} }
return undefined;
}
// at 181129
Value w21614(const Call& c) { (void)c;   const Value a2_117852 = c.fn->held_()[0];  Value t_117856 = c[0]; 
Value q2_117857 = ({ const Value t287704 = a2_117852; ({ const Value t287705[] = {t_117856}; invoke(t287704, NM(81), SITE(194328), t287705, uint32_t(1)); }); });
for (Walk t287706(({ const Value t287707 = get(q2_117857, NM(2426), SITE(194329)); truthy(t287707) ? t287707 : Value(array()); })); t287706.next();) { Value m3_117858 = t287706.now();
{
if ((equal(get(m3_117858, NM(425), SITE(194330)), TX(3637)) || equal(get(m3_117858, NM(425), SITE(194331)), TX(1403)))) {
(void)({ const Value t287708 = TX(4645); set(m3_117858, NM(425), t287708, SITE(194332)); t287708; });
}
}
}
return q2_117857;
}
// at 181264
Value w21652(const Call& c) { (void)c;   const Value h4_117958 = c.fn->held_()[0]; const Value g_117957 = c.fn->held_()[1];  Value t_117960 = c[0]; 
return made(SHAPE(2953), {({ const Value t288046 = h4_117958; ({ const Value t288047[] = {t_117960}; invoke(t288046, NM(81), SITE(194551), t288047, uint32_t(1)); }); }), listed({({ const Value t288048 = g_117957; ({ const Value t288049[] = {t_117960}; invoke(t288048, NM(81), SITE(194552), t288049, uint32_t(1)); }); })})});
}
// play 181840
Value w21759(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118245 = c.fn->held_()[0];  Value c2_118246 = c[0]; 
return ({ const Value t288832 = made(SHAPE(1050), {G.seizes_8420, G.folds2_8421, G.cooks_8424, G.leaves4_8426}); const Value t288833 = element(t288832, get(d_118245, NM(152), SITE(195003))); ({ const Value t288834[] = {c2_118246, d_118245}; call(t288833, t288832, t288834, uint32_t(2)); }); });
}
// function 183407
Value w21865(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118512 = c.fn->held_()[0]; const bool sit2_118516 = truthy(c.fn->held_()[1]); const Value u_118514 = c.fn->held_()[2];  Value p2_118518 = c[0]; 
(void)({ const Value t289274 = p2_118518; ({ const Value t289275[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t289274, NM(239), SITE(195305), t289275, uint32_t(3)); }); });
(void)({ const Value t289276[] = {p2_118518, made(SHAPE(2992), {t_118512, (sit2_118516 ? TX(1324) : TX(638)), Value(((less(u_118514, Value(0.0), 1) && less(u_118514, Value(1.0), 0)) ? (num(t_118512) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_118512), 3.0) < 1.5))})}; call(G.dog_2479, undefined, t289276, uint32_t(2)); });
return undefined;
}
// up6 183663
double f21937(Value t_118741, double b_118734, double UP3_118735, Value t3_118738, double DOWN4_118739) { Globals& G = *now_; 
return ({ double t289860 = (0.62 * num(({ const Value t289858[] = {Value(((num(t_118741) - b_118734) / UP3_118735))}; call(G.clamp55_6323, undefined, t289858, uint32_t(1)); }))); (t289860 * (1.0 - num(({ const Value t289859[] = {t_118741, add(t3_118738, Value(0.05)), add(t3_118738, Value(DOWN4_118739))}; call(G.S40_6327, undefined, t289859, uint32_t(3)); })))); });
}
// function 183690
Value w21955(const Call& c) { (void)c;      
return Value(1.0);
}
// function 183693
Value w21958(const Call& c) { (void)c;     Value c2_118763 = c[0]; 
return Value((less(get(c2_118763, NM(633), SITE(195812)), Value(1.0), 3) && less(get(c2_118763, NM(633), SITE(195813)), Value(4.0), 0)));
}
// take 183854
static Sleeper g21979(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_118797 = c[0]; Value file2_118798 = c[1]; Value k_118799 = c[2]; 
Value raw_118800 = (co_await Wait{({ const Value t289996 = ({ const Value t289994[] = {({ const Value t289995[] = {file2_118798, get(self, NM(456), SITE(195912))}; construct(global(NM(3575), SITE(195913)), t289995, uint32_t(2)); })}; call(global(NM(1329), SITE(195911)), undefined, t289994, uint32_t(1)); }); ({ const Value t289997[] = {Value(function(w21980, "", 1, {file2_118798}, 2))}; invoke(t289996, NM(1340), SITE(195914), t289997, uint32_t(1)); }); })}); Value rate_118801 = ({ const Value t289998 = get(d_118797, NM(1723), SITE(195915)); truthy(t289998) ? t289998 : Value(24000.0); });
(void)({ Value t290000 = get(self, NM(4431), SITE(195916)); ({ const Value t289999 = made(SHAPE(3011), {raw_118800, rate_118801, Value(0.0)}); put(t290000, k_118799, t289999); t289999; }); });
co_return undefined;
}
Value w21979(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21979(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 183920
Value w21985(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who3_118826 = c.fn->held_()[0]; const Value q2_118831 = c.fn->held_()[1]; const Value v_118828 = c.fn->held_()[2];   
if (equal(({ const Value t290126 = get(self, NM(220), SITE(196012)); ({ const Value t290127[] = {who3_118826}; invoke(t290126, NM(75), SITE(196013), t290127, uint32_t(1)); }); }), q2_118831)) {
(void)({ const Value t290128 = get(self, NM(220), SITE(196014)); ({ const Value t290129[] = {who3_118826}; invoke(t290128, NM(115), SITE(196015), t290129, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t290131 = v_118828; invoke(t290131, NM(3908), SITE(196016), nullptr, uint32_t(0)); });
}
 catch (Thrown& t290130) { (void)t290130; 
} }
return undefined;
}
// function 184210
Value w22020(const Call& c) { (void)c;   Box* top3_118915 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_118923 = c[0]; 
return Value(less(s2_118923, Value((num(top3_118915->v) * 0.0251)), 1));
}
// VOICE3 184417
Value w22039(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118989 = c[0]; 
return (truthy(element(G.OWN9_6281, room9_118989)) ? ({ const Value t290643 = get(element(G.OWN9_6281, room9_118989), NM(1481), SITE(196506)); truthy(t290643) ? t290643 : get(element(G.OWN9_6281, room9_118989), NM(2428), SITE(196507)); }) : room9_118989);
}
// function 184429
Value w22042(const Call& c) { (void)c;   const Value x_118996 = c.fn->held_()[0]; const Value f3_118997 = c.fn->held_()[1];  Value text2_118998 = c[0]; Value X_118999 = c[1]; Value Y_119000 = c[2]; Value max13_119001 = c[3]; 
Value w_119002 = ({ const Value t290669 = get(({ const Value t290667 = x_118996; ({ const Value t290668[] = {text2_118998}; invoke(t290667, NM(28), SITE(196523), t290668, uint32_t(1)); }); }), NM(29), SITE(196524)); truthy(t290669) ? t290669 : Value(0.0); }); Value a2_119003 = get(x_118996, NM(31), SITE(196525)); Value c2_119004 = add(X_118999, Value((equal(a2_119003, TX(11)) ? 0.0 : ((equal(a2_119003, TX(9)) || equal(a2_119003, TX(83))) ? ((-num(w_119002)) / 2.0) : (num(w_119002) / 2.0)))));
(void)({ const Value t290670 = x_118996; invoke(t290670, NM(35), SITE(196526), nullptr, uint32_t(0)); });
(void)({ const Value t290671 = x_118996; ({ const Value t290672[] = {Value((2.0 * num(c2_119004))), Value(0.0)}; invoke(t290671, NM(187), SITE(196527), t290672, uint32_t(2)); }); });
(void)({ const Value t290673 = x_118996; ({ const Value t290674[] = {Value((-1.0)), Value(1.0)}; invoke(t290673, NM(188), SITE(196528), t290674, uint32_t(2)); }); });
(void)({ const Value t290675 = f3_118997; ({ const Value t290676[] = {x_118996, text2_118998, X_118999, Y_119000}; invoke(t290675, NM(467), SITE(196529), t290676, uint32_t(4)); }); });
(void)({ const Value t290677 = x_118996; invoke(t290677, NM(40), SITE(196530), nullptr, uint32_t(0)); });
return undefined;
}
// act 184502
Value w22049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119017 = c[0]; Value t290777 = c[1]; if (t290777.undef()) t290777 = Value(object()); Value o_119018 = t290777; 
if (((equal(id_119017, TX(528)) && equal(get(self, NM(647), SITE(196632)), TX(3159))) && !truthy(({ const Value t290778 = Value(toStr(get(get(self, NM(779), SITE(196633)), NM(1232), SITE(196634)))); ({ const Value t290779[] = {TX(4768)}; invoke(t290778, NM(201), SITE(196635), t290779, uint32_t(1)); }); })))) {
(void)({ Value t290783 = get(self, NM(2855), SITE(196642)); ({ const Value t290782 = made(SHAPE(3022), {get(get(self, NM(779), SITE(196636)), NM(532), SITE(196637)), ({ const Value t290780 = get(get(self, NM(779), SITE(196638)), NM(1232), SITE(196639)); truthy(t290780) ? t290780 : Value(0.0); }), ({ const Value t290781 = get(get(self, NM(779), SITE(196640)), NM(1463), SITE(196641)); truthy(t290781) ? t290781 : Value(0.0); })}); set(t290783, NM(159), t290782, SITE(196643)); t290782; }); });
}
Value go4_119019 = Value(function(w22050, "go4", 0, {o_119018, self}, 2));
if ((!truthy(get(self, NM(2584), SITE(196644))) || !truthy(get(self, NM(647), SITE(196645))))) {
{
(void)call(go4_119019, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_119020 = f6649(id_119017, ({ Obj* t290784 = object(7); t290784->put(NM(678), get(self, NM(678), SITE(196646))); t290784->put(NM(425), ({ const Value t290785[] = {get(self, NM(647), SITE(196647))}; call(G.HOST_6373, undefined, t290785, uint32_t(1)); })); t290784->put(NM(647), get(self, NM(647), SITE(196648))); t290784->put(NM(1481), ({ const Value t290786[] = {get(self, NM(647), SITE(196649))}; call(G.VOICE3_6374, undefined, t290786, uint32_t(1)); })); t290784->put(NM(779), get(self, NM(779), SITE(196650))); t290784->put(NM(1232), ({ const Value t290787 = get(get(self, NM(779), SITE(196651)), NM(1232), SITE(196652)); truthy(t290787) ? t290787 : Value(0.0); })); copyInto(t290784, o_119018); Value{t290784}; })); Value week2_119021 = ({ const Value t290788 = get(get(self, NM(779), SITE(196653)), NM(1463), SITE(196654)); truthy(t290788) ? t290788 : Value(0.0); }); bool again4_119022 = equal(({ Value t290791 = ({ const Value t290790 = get(self, NM(2855), SITE(196657)); Value t290789 = get(t290790, NM(1915), SITE(196655)); if (!truthy(t290789)) { t290789 = Value(object()); set(t290790, NM(1915), t290789, SITE(196656)); } t290789; }); element(t290791, add(get(self, NM(647), SITE(196658)), id_119017)); }), week2_119021); bool short2_119023 = (!truthy(get(a2_119020, NM(34), SITE(196659))) && (again4_119022 || equal(get(self, NM(2584), SITE(196660)), Value(1.0))));
(void)({ Value t290793 = get(get(self, NM(2855), SITE(196661)), NM(1915), SITE(196662)); ({ const Value t290792 = week2_119021; put(t290793, add(get(self, NM(647), SITE(196663)), id_119017), t290792); t290792; }); });
(void)({ const Value t290794 = self; invoke(t290794, NM(35), SITE(196664), nullptr, uint32_t(0)); });
(void)({ const Value t290795 = null; set(self, NM(2356), t290795, SITE(196665)); t290795; });
(void)({ const Value t290796 = null; set(self, NM(2253), t290796, SITE(196666)); t290796; });
(void)({ const Value t290797 = self; invoke(t290797, NM(158), SITE(196667), nullptr, uint32_t(0)); });
Value lines7_119024 = ({ const Value t290800 = ({ const Value t290798 = get(a2_119020, NM(210), SITE(196668)); ({ const Value t290799[] = {Value(function(w22051, "", 1, {self}, 2))}; invoke(t290798, NM(16), SITE(196669), t290799, uint32_t(1)); }); }); ({ const Value t290801[] = {Value(function(w22052, "", 1, {}, 2))}; invoke(t290800, NM(70), SITE(196670), t290801, uint32_t(1)); }); });
if ((equal(id_119017, TX(3020)) && equal(get(self, NM(647), SITE(196671)), TX(3161)))) {
(void)({ const Value t290802 = lines7_119024; ({ const Value t290803[] = {listed({Value(12.0), TX(1403), TX(17309)})}; invoke(t290802, NM(2), SITE(196672), t290803, uint32_t(1)); }); });
}
if (truthy(get(o_119018, NM(1520), SITE(196673)))) {
{
Value own9_119029 = ({ const Value t290804 = lines7_119024; ({ const Value t290805[] = {Value(function(w22053, "", 1, {self}, 2))}; invoke(t290804, NM(70), SITE(196674), t290805, uint32_t(1)); }); });
(void)({ const double t290806 = 0.0; set(lines7_119024, NM(82), Value(t290806), SITE(196675)); t290806; });
(void)({ const Value t290807 = lines7_119024; ({ Arr* t290808 = array(1); spread(t290808, own9_119029); const Value t290808r = invoke(t290807, NM(2), SITE(196676), t290808->a, uint32_t(t290808->n)); keep(t290808); t290808r; }); });
}
}
(void)({ const Value t290811 = ({ Obj* t290809 = object(9); copyInto(t290809, a2_119020); t290809->put(NM(1520), get(o_119018, NM(1520), SITE(196677))); t290809->put(NM(123), (short2_119023 ? element(get(a2_119020, NM(460), SITE(196678)), 0.0) : Value(0.0))); t290809->put(NM(428), (short2_119023 ? element(get(a2_119020, NM(460), SITE(196679)), 1.0) : get(a2_119020, NM(85), SITE(196680)))); t290809->put(NM(210), lines7_119024); t290809->put(NM(125), Value(0.0)); t290809->put(NM(1136), go4_119019); t290809->put(NM(12), ({ const bool t290810 = equal(get(self, NM(647), SITE(196681)), TX(3159)); !t290810 ? Value(t290810) : get(o_119018, NM(12), SITE(196682)); })); t290809->put(NM(171), o_119018); Value{t290809}; }); set(self, NM(563), t290811, SITE(196683)); t290811; });
(void)({ Value t290813 = get(self, NM(563), SITE(196686)); ({ const Value t290812 = get(get(self, NM(563), SITE(196684)), NM(123), SITE(196685)); set(t290813, NM(125), t290812, SITE(196687)); t290812; }); });
if (truthy(({ const Value t290814 = get(a2_119020, NM(545), SITE(196688)); !truthy(t290814) ? t290814 : get(self, NM(142), SITE(196689)); }))) {
(void)({ const Value t290815 = global(NM(50), SITE(196690)); ({ const Value t290816[] = {get(self, NM(1464), SITE(196691)), ({ const Value t290817 = self; ({ const Value t290818[] = {get(self, NM(545), SITE(196692))}; invoke(t290817, NM(386), SITE(196693), t290818, uint32_t(1)); }); }), made(SHAPE(367), {Value(true)})}; invoke(t290815, NM(55), SITE(196694), t290816, uint32_t(3)); }); });
}
return get(self, NM(563), SITE(196695));
}
// cues 184626
Value w22065(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_119058 = c.fn->held_()[0]; const Value h4_119059 = c.fn->held_()[1];  Value o_119063 = c[0]; Value now5_119064 = c[1]; Value from4_119065 = c[2]; Value to2_119066 = c[3]; 
(void)({ const Value t291042 = o_119063; Value t291041 = get(t291042, NM(2334), SITE(196913)); if (!truthy(t291041)) { t291041 = construct(global(NM(306), SITE(196915)), nullptr, uint32_t(0)); set(t291042, NM(2334), t291041, SITE(196914)); } t291041; });
for (Walk t291043(get(o_119063, NM(2425), SITE(196916))); t291043.next();) { Value q2_119067 = t291043.now();
{
if (truthy(({ const Value t291048 = ({ const Value t291044 = get(o_119063, NM(2334), SITE(196917)); ({ const Value t291045[] = {q2_119067}; invoke(t291044, NM(84), SITE(196918), t291045, uint32_t(1)); }); }); truthy(t291048) ? t291048 : Value(({ double t291047 = ({ Value t291046 = element(q2_119067, 0.0); (num(t291046) - num(call(now5_119064, undefined, nullptr, uint32_t(0)))); }); less(Value(t291047), add(Value(G.AHEAD4_6355), dt_119058), 1); })); }))) {
continue;
}
(void)({ const Value t291049 = get(o_119063, NM(2334), SITE(196919)); ({ const Value t291050[] = {q2_119067}; invoke(t291049, NM(307), SITE(196920), t291050, uint32_t(1)); }); });
if ((less(element(q2_119067, 0.0), to2_119066, 3) || (({ Value t291051 = element(q2_119067, 0.0); less(t291051, Value((num(from4_119065) - 0.02)), 0); }) && !({ Value t291052 = element(q2_119067, 4.0); less(t291052, add(call(now5_119064, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t291054; t291054 = ({ const Value t291055 = h4_119059; const Value t291056 = get(t291055, NM(2358), SITE(196921)); if (t291056.none()) goto L291053; ({ const Value t291057[] = {element(q2_119067, 1.0), ({ const Value t291058 = element(q2_119067, 2.0); truthy(t291058) ? t291058 : Value(0.0); }), ({ const Value t291059 = self; ({ const Value t291060[] = {element(q2_119067, 3.0)}; invoke(t291059, NM(2237), SITE(196922), t291060, uint32_t(1)); }); }), Value(function(w22066, "", 0, {q2_119067, now5_119064}, 2)), (({ Value t291061 = element(q2_119067, 4.0); equal(t291061, ({ 0.0; undefined; })); }) ? null : Value(function(w22067, "", 0, {q2_119067, now5_119064}, 2))), made(SHAPE(3026), {o_119063})}; call(t291056, t291055, t291057, uint32_t(6)); }); }); L291053: t291054; });
}
}
return undefined;
}
// low9 185265
double f22197(double n3_119432, Value car3_119427) { Globals& G = *now_; 
return (Jround((num(({ const Value t292267[] = {Value(((n3_119432 - num(get(car3_119427, NM(6), SITE(198136)))) / n3_119432))}; call(G.clamp57_6382, undefined, t292267, uint32_t(1)); })) * 10.0)) / 10.0);
}
// pushed2 185464
Value w22232(const Call& c) { (void)c;     Value G23_119531 = c[0]; 
return get(G23_119531, NM(589), SITE(198270));
}
// lamps 186664
Value w22401(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120140 = c[0]; 
Value G23_120141 = ({ const Value t293939 = G.bank6_6488; ({ const Value t293940[] = {c2_120140}; invoke(t293939, NM(292), SITE(199206), t293940, uint32_t(1)); }); }); Value w_120142 = (({ Value t293943 = get(c2_120140, NM(174), SITE(199208)); less(t293943, Value(G.COME_6481), 1); }) ? ({ const Value t293941 = G.bank6_6488; ({ const Value t293942[] = {c2_120140}; invoke(t293941, NM(762), SITE(199207), t293942, uint32_t(1)); }); }) : null); Value l_120143 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM27_6447, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM27_6447, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM27_6447, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM27_6447, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G23_120141)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G23_120141)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G23_120141)))})});
if (truthy(({ Value t293945; t293945 = ({ const Value t293946 = w_120142; if (t293946.none()) goto L293944; get(t293946, NM(446), SITE(199209)); }); L293944: t293945; }))) {
(void)({ const Value t293947 = l_120143; ({ const Value t293948[] = {listed({add(get(w_120142, NM(481), SITE(199210)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_6448, Value(0.7)}), listed({add(get(w_120142, NM(481), SITE(199211)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_6448, Value(0.35)}), listed({Value((num(get(w_120142, NM(481), SITE(199212))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t293947, NM(2), SITE(199213), t293948, uint32_t(3)); }); });
}
return l_120143;
}
// function 188081
Value w22589(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_120899 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_120900 = c[0]; 
return ({ const Value t296011 = self; ({ const Value t296012[] = {p6_120900, i_120899->v}; invoke(t296011, NM(1052), SITE(200940), t296012, uint32_t(2)); }); });
}
// back 189362
Value w22769(const Call& c) { Globals& G = *now_; (void)c;     Value p_121570 = c[0]; Value w_121571 = c[1]; Value h4_121572 = c[2]; 
(void)({ const Value t297607[] = {p_121570, Value((-0.1)), add(w_121571, Value(0.2)), h4_121572, TX(17984)}; call(G.block7_6589, undefined, t297607, uint32_t(5)); });
(void)({ const Value t297608 = p_121570; ({ const Value t297609[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(17985), G.INK21_6567}; invoke(t297608, NM(61), SITE(201712), t297609, uint32_t(6)); }); });
(void)({ const Value t297610 = p_121570; ({ const Value t297611[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(17986), Value(0.0)}; invoke(t297610, NM(61), SITE(201713), t297611, uint32_t(6)); }); });
for (Walk t297612(listed({Value(0.86), Value(1.32)})); t297612.next();) { Value y_121573 = t297612.now();
{
(void)({ const Value t297613 = p_121570; ({ const Value t297614[] = {Value(0.2), y_121573, Value(2.9), Value(0.04), TX(17987)}; invoke(t297613, NM(61), SITE(201714), t297614, uint32_t(5)); }); });
for (Walk t297615(listed({Value(0.4), Value(2.8)})); t297615.next();) { Value a2_121574 = t297615.now();
(void)({ const Value t297616 = p_121570; ({ const Value t297617[] = {listed({listed({a2_121574, y_121573}), listed({add(a2_121574, Value(0.04)), y_121573}), listed({add(a2_121574, Value(0.04)), Value((num(y_121573) - 0.14))})}), TX(12118)}; invoke(t297616, NM(124), SITE(201715), t297617, uint32_t(2)); }); });
}
}
}
{ double i_121575 = 0.0;
for (; (i_121575 < 17.0); (i_121575 = (i_121575 + 1.0))) {
{
double r4_121576 = ((i_121575 > 8.0) ? 1.0 : 0.0); double a2_121577 = (0.28 + ((i_121575 - (r4_121576 * 9.0)) * (truthy(r4_121576) ? 0.35 : 0.31))); double H7_121578 = (0.17 + (0.07 * num(({ const Value t297619[] = {Value(2.0), Value(i_121575)}; call(G.hash_268, undefined, t297619, uint32_t(2)); })))); double y_121579 = (truthy(r4_121576) ? 1.36 : 0.9);
(void)({ const Value t297620 = p_121570; ({ const Value t297621[] = {Value(a2_121577), Value(y_121579), Value(0.19), Value(H7_121578), ({ const Value t297622 = p_121570; ({ const Value t297623[] = {Value(a2_121577), Value(0.0), Value((a2_121577 + 0.19)), Value(0.0), listed({Value(0.0), TX(5700)}), listed({Value(0.35), ({ Value t297625 = listed({TX(17858), TX(17988), TX(17989), TX(17990), TX(17991)}); element(t297625, double(i32((num(({ const Value t297624[] = {Value(i_121575), Value(6.0)}; call(G.hash_268, undefined, t297624, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(17992)})}; invoke(t297622, NM(127), SITE(201716), t297623, uint32_t(7)); }); }), G.INK21_6567, Value(0.012)}; invoke(t297620, NM(61), SITE(201717), t297621, uint32_t(7)); }); });
(void)({ const Value t297626 = p_121570; ({ const Value t297627[] = {Value((a2_121577 + 0.02)), Value((y_121579 + (H7_121578 * 0.32))), Value(0.15), Value((H7_121578 * 0.34)), TX(17993), Value(0.0)}; invoke(t297626, NM(61), SITE(201718), t297627, uint32_t(6)); }); });
(void)({ const Value t297628 = p_121570; ({ const Value t297629[] = {Value((a2_121577 - 0.005)), Value(((y_121579 + H7_121578) - 0.03)), Value(0.2), Value(0.035), TX(4471), G.INK21_6567, Value(0.008)}; invoke(t297628, NM(61), SITE(201719), t297629, uint32_t(7)); }); });
}
} }
(void)({ const Value t297630 = p_121570; ({ const Value t297631[] = {Value(3.45), Value(0.95), Value(function(w22770, "", 1, {}, 2))}; invoke(t297630, NM(638), SITE(201720), t297631, uint32_t(3)); }); });
(void)({ const Value t297632[] = {p_121570, w_121571, TX(17994), Value(0.08)}; call(G.tarmac2_6588, undefined, t297632, uint32_t(4)); });
(void)({ const Value t297633 = p_121570; ({ const Value t297634[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(12118), G.INK21_6567}; invoke(t297633, NM(61), SITE(201721), t297634, uint32_t(6)); }); });
(void)({ const Value t297635 = p_121570; ({ const Value t297636[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(17995), Value(0.0)}; invoke(t297635, NM(61), SITE(201722), t297636, uint32_t(6)); }); });
(void)({ const Value t297637 = p_121570; ({ const Value t297638[] = {Value(5.2), Value(0.98), Value(function(w22772, "", 1, {}, 2))}; invoke(t297637, NM(638), SITE(201723), t297638, uint32_t(3)); }); });
return undefined;
}
// function 189422
Value w22783(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121601 = c[0]; 
(void)({ const Value t297713 = p2_121601; ({ const Value t297714[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t297713, NM(239), SITE(201745), t297714, uint32_t(3)); }); });
(void)({ const Value t297715 = p2_121601; ({ const Value t297716[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1868)}; invoke(t297715, NM(124), SITE(201746), t297716, uint32_t(2)); }); });
(void)({ const Value t297717 = p2_121601; ({ const Value t297718[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(4354), G.INK21_6567, Value(0.02)}; invoke(t297717, NM(61), SITE(201747), t297718, uint32_t(7)); }); });
(void)({ const Value t297719 = p2_121601; ({ const Value t297720[] = {Value(0.12), Value(0.1), Value(0.05), TX(4162)}; invoke(t297719, NM(171), SITE(201748), t297720, uint32_t(4)); }); });
(void)({ const Value t297721 = p2_121601; ({ const Value t297722[] = {Value(0.26), Value(0.08), Value(0.03), TX(1843)}; invoke(t297721, NM(171), SITE(201749), t297722, uint32_t(4)); }); });
(void)({ const Value t297723 = p2_121601; ({ const Value t297724[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1867), Value(0.025)}; invoke(t297723, NM(117), SITE(201750), t297724, uint32_t(3)); }); });
(void)({ const Value t297725 = p2_121601; ({ const Value t297726[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(4162)}; invoke(t297725, NM(61), SITE(201751), t297726, uint32_t(5)); }); });
return undefined;
}
// function 189606
Value w22813(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121683 = c[0]; 
(void)({ const Value t297994 = p2_121683; ({ const Value t297995[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4982), G.INK21_6567, Value(0.01)}; invoke(t297994, NM(61), SITE(201837), t297995, uint32_t(7)); }); });
(void)({ const Value t297996 = p2_121683; ({ const Value t297997[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4471), G.INK21_6567, Value(0.008)}; invoke(t297996, NM(61), SITE(201838), t297997, uint32_t(7)); }); });
return undefined;
}
// bunting 190301
Value w22894(const Call& c) { Globals& G = *now_; (void)c;     Value p_121967 = c[0]; Value x02_121968 = c[1]; Value y02_121969 = c[2]; Value x12_121970 = c[3]; Value y12_121971 = c[4]; Value sag_121972 = c[5]; Value t298615 = c[6]; if (t298615.undef()) t298615 = Value(0.0); Value t_121973 = t298615; 
double n3_121974 = Jround((std::fabs((num(x12_121970) - num(x02_121968))) / 0.34));
(void)({ const Value t298616 = p_121967; ({ const Value t298617[] = {({ const Value t298618 = global(NM(122), SITE(202190)); ({ const Value t298619[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w22896, "", 2, {x02_121968, x12_121970, y02_121969, y12_121971, sag_121972}, 2))}; invoke(t298618, NM(123), SITE(202191), t298619, uint32_t(2)); }); }), TX(18147), Value(0.012)}; invoke(t298616, NM(117), SITE(202192), t298617, uint32_t(3)); }); });
{ double i_121979 = 0.0;
for (; (i_121979 < n3_121974); (i_121979 = (i_121979 + 1.0))) {
{
const Value t298621 = listOf(f22895(((i_121979 + 0.5) / n3_121974), x02_121968, x12_121970, y02_121969, y12_121971, sag_121972)); Value a2_121980 = element(t298621, 0.0); Value b_121981 = element(t298621, 1.0); double w_121982 = (0.03 * num(({ const Value t298622[] = {Value(({ double t298623 = (num(t_121973) * 2.4); (t298623 + i_121979); }))}; call(G.sin12_6625, undefined, t298622, uint32_t(1)); })));
(void)({ const Value t298624 = p_121967; ({ const Value t298625[] = {listed({listed({Value((num(a2_121980) - 0.08)), b_121981}), listed({add(a2_121980, Value(0.08)), b_121981}), listed({add(a2_121980, Value(w_121982)), Value((num(b_121981) - 0.2))})}), ({ Value t298626 = listed({TX(800), TX(18148), TX(18149), TX(17854), TX(1944)}); element(t298626, Jmod(i_121979, 5.0)); }), G.INK22_6622, Value(0.006)}; invoke(t298624, NM(124), SITE(202193), t298625, uint32_t(4)); }); });
}
} }
return undefined;
}
// martas 190827
Value w22992(const Call& c) { (void)c;      
return made(SHAPE(1199), {Value(6.2), Value(0.5), listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(1.3), Value(1.6), Value(2.0), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4709), Value((-14.0)), Value(0.7)}), listed({Value(3.0), TX(18192), Value((-18.0)), Value(0.1), Value(0.8)})}), Value(function(w22993, "back", 3, {}, 2)), Value(function(w22995, "live", 3, {}, 2))});
}
// back 191006
Value w23020(const Call& c) { Globals& G = *now_; (void)c;     Value p_122300 = c[0]; Value w_122301 = c[1]; Value h4_122302 = c[2]; 
(void)({ const Value t299648[] = {p_122300, w_122301, h4_122302, ({ Obj* t299649 = object(4); copyInto(t299649, G.NIGHTFIELD_6664); t299649->put(NM(2526), Value(4.4)); t299649->put(NM(2527), Value(0.5)); t299649->put(NM(507), listed({Value(10.0), Value(0.0)})); Value{t299649}; })}; call(G.strip3_6659, undefined, t299648, uint32_t(4)); });
(void)({ const Value t299650[] = {p_122300, Value(0.9), Value(0.1), Value(2.5)}; call(G.lamppost_6640, undefined, t299650, uint32_t(4)); });
return undefined;
}
// over 191346
Value w23075(const Call& c) { Globals& G = *now_; (void)c;     Value p_122439 = c[0]; Value t_122440 = c[1]; 
(void)({ const Value t300091 = p_122439; ({ const Value t300092[] = {Value(3.75), Value(3.2), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t300091, NM(470), SITE(202849), t300092, uint32_t(5)); }); });
(void)({ const Value t300093 = p_122439; ({ const Value t300094[] = {Value(6.4), Value(3.4), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.4 + (0.3 * num(({ const Value t300095[] = {Value((num(t_122440) * 2.0))}; call(G.sin12_6625, undefined, t300095, uint32_t(1)); })))))}; invoke(t300093, NM(470), SITE(202850), t300094, uint32_t(5)); }); });
return undefined;
}
// live 191773
Value w23154(const Call& c) { (void)c;     Value p_122696 = c[0]; Value t_122697 = c[1]; Value q3_122698 = c[2]; 
double a2_122699 = (0.1 + (0.32 * Jmod((num(t_122697) * 0.03), 1.6)));
(void)({ const Value t300720 = p_122696; ({ const Value t300721[] = {listed({listed({Value(a2_122699), Value(0.0)}), listed({Value((a2_122699 + 0.05)), Value(0.0)}), listed({Value((a2_122699 + 0.16)), get(q3_122698, NM(552), SITE(203143))}), listed({Value((a2_122699 + 0.11)), get(q3_122698, NM(552), SITE(203144))})}), TX(686), Value(0.0)}; invoke(t300720, NM(124), SITE(203145), t300721, uint32_t(3)); }); });
return undefined;
}
// live 191821
Value w23165(const Call& c) { Globals& G = *now_; (void)c;     Value p_122729 = c[0]; Value t_122730 = c[1]; Value q3_122731 = c[2]; 
bool off3_122732 = equal(get(q3_122731, NM(1137), SITE(203182)), TX(3232)); double b_122733 = (num(({ const Value t300802[] = {q3_122731, Value(1.3)}; call(G.pit2_6670, undefined, t300802, uint32_t(2)); })) - (off3_122732 ? 0.0 : 0.09));
(void)f6780(p_122729, TX(3235), 0.66, Value(b_122733), 1.3, made(SHAPE(3201), {t_122730, (off3_122732 ? TX(1379) : TX(2301)), listed({Value(0.16), Value((-0.36))}), (off3_122732 ? Value(function(w23166, "", 2, {t_122730}, 2)) : Value(0.0)), Value(1.0), ({ const Value t300803 = q3_122731; ({ const Value t300804[] = {TX(3235), t_122730}; invoke(t300803, NM(2515), SITE(203183), t300804, uint32_t(2)); }); }), (off3_122732 ? TX(2) : TX(3003)), Value((off3_122732 ? 1.0 : (-0.5))), TX(4957)}));
if (!off3_122732) {
(void)({ const Value t300805[] = {p_122729, Value(0.69), Value((b_122733 + 0.245)), Value(1.32), t_122730, Value(1.0)}; call(G.helmet2_6681, undefined, t300805, uint32_t(6)); });
}
(void)({ const Value t300806[] = {p_122729, t_122730, Value(1.7), get(q3_122731, NM(552), SITE(203184)), Value(40.0)}; call(G.drops2_6644, undefined, t300806, uint32_t(5)); });
return undefined;
}
// tick 192126
Value w23230(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122936 = c[0]; 
return ({ const Value t301274[] = {Value(0.56), Value(0.0), Value(function(w23231, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(244.0), Value(236.0), Value(218.0)}), listed({listed({Value(0.5), TX(1143), Value((-6.0)), Value(0.5)})}), Value(function(w23233, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301274, uint32_t(4)); });
}
// constructor 192766
Value w23338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_123228 = c[0]; 
(void)({ const Value t302170 = view10_123228; set(self, NM(296), t302170, SITE(204168)); t302170; });
(void)({ const Value t302171 = construct(global(NM(653), SITE(204169)), nullptr, uint32_t(0)); set(self, NM(833), t302171, SITE(204170)); t302171; });
(void)({ const Value t302172 = get(view10_123228, NM(477), SITE(204171)); set(self, NM(140), t302172, SITE(204172)); t302172; });
return self;
}
// ctx 193663
Value w23520(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t303533 = G.tale_6026; ({ const Value t303534[] = {get(self, NM(103), SITE(205028))}; invoke(t303533, NM(2220), SITE(205029), t303534, uint32_t(1)); }); });
}
// goto 193757
Value w23537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_123821 = restArgs(c, 0); 
(void)({ const Value t303639 = self; invoke(t303639, NM(2349), SITE(205148), nullptr, uint32_t(0)); });
(void)({ const Value t303640 = self; invoke(t303640, NM(1120), SITE(205149), nullptr, uint32_t(0)); });
(void)({ const Value t303641 = at19_123821; set(self, NM(81), t303641, SITE(205150)); t303641; });
(void)({ const Value t303642 = null; set(self, NM(527), t303642, SITE(205151)); t303642; });
(void)({ const Value t303643 = self; invoke(t303643, NM(451), SITE(205152), nullptr, uint32_t(0)); });
return undefined;
}
// done 193960
Value w23562(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123866 = c[0]; 
Value was_123867 = get(self, NM(103), SITE(205479));
(void)({ const Value t303939 = ({ const Value t303937 = G.way2_6024; ({ const Value t303938[] = {get(self, NM(103), SITE(205480)), r4_123866}; invoke(t303937, NM(2245), SITE(205481), t303938, uint32_t(2)); }); }); set(self, NM(103), t303939, SITE(205482)); t303939; });
(void)({ const Value t303940 = self; ({ const Value t303941[] = {was_123867}; invoke(t303940, NM(2356), SITE(205483), t303941, uint32_t(1)); }); });
(void)({ const Value t303942 = self; invoke(t303942, NM(35), SITE(205484), nullptr, uint32_t(0)); });
return undefined;
}
// function 194069
Value w23572(const Call& c) { (void)c;   const Value s2_123889 = c.fn->held_()[0];  Value __123890 = c[0]; Value k_123891 = c[1]; 
return glue({TX(18942), (less(k_123891, get(s2_123889, NM(2188), SITE(205702)), 0) ? TX(2613) : TX(2)), TX(14145)});
}
// function 194269
Value w23675(const Call& c) { Globals& G = *now_; (void)c;     Value x_124134 = c[0]; 
return glue({TX(18697), ({ const Value t304847[] = {x_124134}; call(G.h3_6769, undefined, t304847, uint32_t(1)); }), TX(2804)});
}
// function 194674
Value w23762(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6831();
(void)call(G.keepTank_6833, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195361
Value w23814(const Call& c) { (void)c;   const Value el2_124359 = c.fn->held_()[0]; Box* id_124364 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* gone2_124366 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r4_124365 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value down5_124360 = c.fn->held_()[4];  Value e_124369 = c[0]; 
(void)({ const Value t305873 = e_124369; invoke(t305873, NM(2574), SITE(207428), nullptr, uint32_t(0)); });
if (truthy(get(el2_124359, NM(2613), SITE(207429)))) {
return undefined;
}
(void)(id_124364->v = get(e_124369, NM(2575), SITE(207430)));
(void)(gone2_124366->v = Value(false));
(void)(r4_124365->v = ({ const Value t305874 = el2_124359; invoke(t305874, NM(11), SITE(207431), nullptr, uint32_t(0)); }));
(void)({ const Value t305875 = get(el2_124359, NM(18), SITE(207432)); ({ const Value t305876[] = {TX(3233)}; invoke(t305875, NM(307), SITE(207433), t305876, uint32_t(1)); }); });
{ try {
(void)({ const Value t305878 = el2_124359; ({ const Value t305879[] = {id_124364->v}; invoke(t305878, NM(2576), SITE(207434), t305879, uint32_t(1)); }); });
}
 catch (Thrown& t305877) { (void)t305877; 
} }
(void)call(down5_124360, undefined, nullptr, uint32_t(0));
return undefined;
}
// walk5 195898
Value w23892(const Call& c) { Globals& G = *now_; (void)c;     Value v_124449 = c[0]; 
(void)({ const Value t306319[] = {G.backT_6974}; call(global(NM(1335), SITE(207872)), undefined, t306319, uint32_t(1)); });
if (truthy(v_124449)) {
{
(void)(G.backAt_6973 = ({ const Value t306320 = global(NM(218), SITE(207873)); invoke(t306320, NM(219), SITE(207874), nullptr, uint32_t(0)); }));
(void)({ const Value t306321[] = {Value(true)}; call(G.walks_6976, undefined, t306321, uint32_t(1)); });
}
} else {
if (truthy(G.back5_6972)) {
(void)(G.backT_6974 = ({ const Value t306322[] = {Value(function(w23893, "", 0, {}, 2)), Value(Jmax(0.0, num(({ double t306325 = ({ double t306324 = G.STEP20_6975; (t306324 - num(({ const Value t306323 = global(NM(218), SITE(207876)); invoke(t306323, NM(219), SITE(207877), nullptr, uint32_t(0)); }))); }); add(Value(t306325), G.backAt_6973); }))))}; call(global(NM(223), SITE(207875)), undefined, t306322, uint32_t(2)); }));
}
}
return undefined;
}
// function 196892
Value w24122(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307833 = G.pa_6792; ({ const Value t307834[] = {Value(2.0), TX(19187)}; invoke(t307833, NM(1182), SITE(209169), t307834, uint32_t(2)); }); });
}
// toTab 197093
Value w24136(const Call& c) { Globals& G = *now_; (void)c;     Value v_124766 = c[0]; 
(void)({ const Value t307861 = v_124766; set(G.S43_6810, NM(2589), t307861, SITE(209211)); t307861; });
(void)({ const Value t307862 = G.store4_5170; ({ const Value t307863[] = {TX(19767), v_124766}; invoke(t307862, NM(76), SITE(209212), t307863, uint32_t(2)); }); });
(void)f6875();
return undefined;
}
// late 197223
Value w24146(const Call& c) { Globals& G = *now_; (void)c;      
return Value((num(({ double t307880 = (num(({ const Value t307878 = get(G.host4_6791, NM(3895), SITE(209236)); truthy(t307878) ? t307878 : Value(0.0); })) / 48.0); add(Value(t307880), ({ const Value t307879 = get(G.host4_6791, NM(4542), SITE(209237)); truthy(t307879) ? t307879 : Value(0.0); })); })) / 1000.0));
}
// endHeat 197320
Value w24169(const Call& c) { (void)c;      
return f6893();
}
// keepPick 197342
Value w24191(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307975 = G.store4_5170; ({ const Value t307976[] = {TX(5976), G.pick6_7139}; invoke(t307975, NM(76), SITE(209329), t307976, uint32_t(2)); }); });
}
// function 197380
Value w24204(const Call& c) { (void)c;     Value l_124827 = c[0]; Value n3_124828 = c[1]; 
return listed({n3_124828, get(l_124827, NM(91), SITE(209414))});
}
// function 197829
Value w24281(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_6961, undefined, nullptr, uint32_t(0));
}
// function 197831
Value w24284(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_6950, undefined, nullptr, uint32_t(0));
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)f68, "loads.js:40 quad2"},
{(const void*)f144, "traffic.js:619 podend"},
{(const void*)f150, "eight.js:6 at19"},
{(const void*)w359, "carart.js:1644 function"},
{(const void*)f388, "mould.js:23 glows"}, {(const void*)w388, "mould.js:23 glows"},
{(const void*)f394, "mould.js:30 go4"},
{(const void*)f421, "germanykit.js:7 Y"}, {(const void*)w421, "germanykit.js:7 Y"},
{(const void*)w603, "germanyland.js:154 function"},
{(const void*)f746, "road.js:192 put7"},
{(const void*)f789, "roadkit.js:54 postsIn"},
{(const void*)f850, "sightnames.js:81 icon"},
{(const void*)f928, "roadsolid.js:26 f3"},
{(const void*)f935, "massif.js:21 massif"},
{(const void*)f964, "figure.js:156 caps"},
{(const void*)w999, "figure.js:205 foil"},
{(const void*)w1074, "figure.js:215 pipe"},
{(const void*)w1085, "figure.js:215 headload"},
{(const void*)f1132, "fauna.js:276 R6"},
{(const void*)f1140, "fauna.js:294 trunk3"},
{(const void*)f1162, "wildkin.js:99 part3"},
{(const void*)w1216, "stationroom.js:97 function"},
{(const void*)w1218, "stationroom.js:99 function"},
{(const void*)w1357, "stationlocal.js:58 function"},
{(const void*)g1382, "stationlocal.js:71 function"}, {(const void*)w1382, "stationlocal.js:71 function"},
{(const void*)g1461, "stationlocal.js:125 function"}, {(const void*)w1461, "stationlocal.js:125 function"},
{(const void*)g1472, "stationlocal.js:127 function"}, {(const void*)w1472, "stationlocal.js:127 function"},
{(const void*)g1646, "stationwild.js:56 function"}, {(const void*)w1646, "stationwild.js:56 function"},
{(const void*)g1819, "stationplays.js:23 sniff"}, {(const void*)w1819, "stationplays.js:23 sniff"},
{(const void*)w1851, "stationmoon.js:17 function"},
{(const void*)g1854, "stationmoon.js:18 function"}, {(const void*)w1854, "stationmoon.js:18 function"},
{(const void*)w1873, "stationmoon.js:25 function"},
{(const void*)w1985, "cloudpaint.js:209 f3"},
{(const void*)w2050, "weatherview.js:22 function"},
{(const void*)w2081, "crops.js:37 function"},
{(const void*)w2103, "roadcut.js:37 function"},
{(const void*)w2145, "roadpaint.js:27 function"},
{(const void*)w2241, "light.js:56 function"},
{(const void*)f2253, "light.js:122 grey_"},
{(const void*)w2260, "light.js:134 function"},
{(const void*)w2278, "roadview.js:168 function"},
{(const void*)w2315, "roadview.js:385 function"},
{(const void*)w2346, "roadview.js:425 function"},
{(const void*)f2432, "roadview.js:579 top3"},
{(const void*)f2524, "roadview.js:765 wallY"},
{(const void*)w2556, "roadview.js:830 tone"},
{(const void*)w2622, "roadview.js:218 function"},
{(const void*)f2682, "roadview.js:689 edge8"}, {(const void*)w2682, "roadview.js:689 edge8"},
{(const void*)w2705, "roadview.js:841 function"},
{(const void*)f2755, "alpsland.js:49 hut3"}, {(const void*)w2755, "alpsland.js:49 hut3"},
{(const void*)f2777, "tow.js:8 joint2"},
{(const void*)w2829, "nevadaview.js:315 function"},
{(const void*)w2887, "nevadaland.js:117 function"},
{(const void*)f2947, "nevadacanyon.js:62 parapet"},
{(const void*)f3007, "africalittles.js:16 woman"},
{(const void*)w3019, "africalittles.js:107 function"},
{(const void*)w3049, "africaview.js:133 function"},
{(const void*)w3089, "africamarket.js:67 function"},
{(const void*)f3179, "asiaplaces.js:39 b"},
{(const void*)f3208, "asiaplaces.js:100 oldstreet"},
{(const void*)f3320, "floridaview.js:315 deco"},
{(const void*)w3339, "floridaview.js:345 function"},
{(const void*)f3379, "floridaplaces.js:133 fronts12"}, {(const void*)w3379, "floridaplaces.js:133 fronts12"},
{(const void*)f3419, "moonstamp.js:36 stamp"},
{(const void*)f3443, "mooncity.js:35 mirror7"},
{(const void*)w3504, "mooncity.js:110 function"},
{(const void*)f3516, "mooncity.js:116 table8"},
{(const void*)w3685, "moonlockview.js:101 function"},
{(const void*)w3822, "japantokyo.js:51 function"},
{(const void*)f3892, "japantokyo.js:174 wall6"}, {(const void*)w3892, "japantokyo.js:174 wall6"},
{(const void*)f3914, "japantokyo.js:206 r4"},
{(const void*)f3935, "japantokyo.js:236 landmark2"},
{(const void*)f3997, "japansights.js:85 bigferry"}, {(const void*)w3997, "japansights.js:85 bigferry"},
{(const void*)f4101, "bridges.js:16 e"},
{(const void*)f4133, "earth.js:42 V5"},
{(const void*)w4155, "earth.js:72 function"},
{(const void*)f4210, "earth.js:114 face5"},
{(const void*)w4268, "stand.js:13 function"},
{(const void*)f4299, "sown.js:39 q2"},
{(const void*)f4321, "terraces.js:5 terraces2"},
{(const void*)w4323, "terraces.js:6 function"},
{(const void*)f4361, "roofs.js:149 wordCard"},
{(const void*)w4370, "steam.js:9 function"},
{(const void*)w4588, "form3.js:39 function"},
{(const void*)w4618, "form3.js:102 function"},
{(const void*)w4727, "form3.js:206 function"},
{(const void*)f4729, "houses.js:13 clusters"},
{(const void*)f4850, "meet.js:67 handmade"},
{(const void*)w4887, "meet.js:111 function"},
{(const void*)f4932, "lines.js:12 picture3"},
{(const void*)f4940, "tokyo.js:14 arches2"},
{(const void*)f4959, "tokyo.js:41 ok2"},
{(const void*)f5032, "skin.js:22 mean"},
{(const void*)w5087, "solid.js:24 function"},
{(const void*)f5138, "solid.js:70 pipe6"},
{(const void*)w5166, "solid.js:81 function"},
{(const void*)f5187, "solid.js:88 flip4"}, {(const void*)w5187, "solid.js:88 flip4"},
{(const void*)w5234, "solid.js:141 function"},
{(const void*)f5239, "solid.js:145 V32"}, {(const void*)w5239, "solid.js:145 V32"},
{(const void*)w5373, "crash.js:128 sheet7"},
{(const void*)f5397, "carbook.js:18 at19"},
{(const void*)w5410, "order.js:13 function"},
{(const void*)w5580, "builder.js:104 function"},
{(const void*)w5648, "builder.js:54 function"},
{(const void*)w5737, "careerroad.js:32 function"},
{(const void*)w5831, "career.js:415 function"},
{(const void*)w5882, "career.js:701 function"},
{(const void*)w5925, "career.js:804 function"},
{(const void*)w5946, "career.js:863 function"},
{(const void*)f5954, "career.js:886 giveFan"},
{(const void*)w6005, "career.js:944 hint"},
{(const void*)w6058, "shoprudy.js:35 function"},
{(const void*)w6176, "shopollie.js:67 function"},
{(const void*)w6228, "shopollie.js:161 at"},
{(const void*)w6582, "shopacts.js:48 function"},
{(const void*)w6753, "shopbig.js:54 function"},
{(const void*)w6760, "shopbig.js:54 function"},
{(const void*)w6802, "storyart.js:155 live"},
{(const void*)w7051, "draw.js:214 footing"},
{(const void*)w7196, "dials2.js:68 back"},
{(const void*)f7205, "dials2.js:98 part3"},
{(const void*)w7221, "dials2.js:150 max"},
{(const void*)w7320, "dials2.js:389 function"},
{(const void*)w7351, "dials2.js:470 live"},
{(const void*)w7380, "dials.js:58 function"},
{(const void*)w7537, "dials.js:370 live"},
{(const void*)w7564, "dials.js:407 T"},
{(const void*)w7599, "dials.js:436 back"},
{(const void*)f7705, "clocks.js:64 a2"},
{(const void*)w7743, "clocks.js:217 small"},
{(const void*)w7827, "report.js:20 function"},
{(const void*)w8010, "loads.js:24 function"},
{(const void*)w8013, "loads.js:28 side"},
{(const void*)w8027, "stands.js:14 roadster"},
{(const void*)f8030, "stands.js:16 g"},
{(const void*)w8033, "threewheel.js:7 bx2"},
{(const void*)w8060, "threewheel.js:46 front"},
{(const void*)w8070, "threewheel.js:60 rear"},
{(const void*)w8129, "traffic.js:124 lid"},
{(const void*)w8191, "traffic.js:249 back"},
{(const void*)w8192, "traffic.js:250 nose"},
{(const void*)w8297, "traffic.js:430 back"},
{(const void*)w8312, "traffic.js:465 nose"},
{(const void*)w8323, "traffic.js:471 back"},
{(const void*)w8412, "traffic.js:629 function"},
{(const void*)w8433, "traffic.js:654 face"},
{(const void*)w8472, "eight.js:19 round3"},
{(const void*)f8498, "eight.js:344 k"},
{(const void*)w8573, "bones.js:22 FOOT"},
{(const void*)f8619, "dusk.js:37 f3"},
{(const void*)w8640, "carart.js:1327 function"},
{(const void*)w8667, "carart.js:1482 function"},
{(const void*)f8721, "young.js:16 D11"},
{(const void*)w8865, "street.js:48 vent3"},
{(const void*)w8971, "icons.js:369 draw"},
{(const void*)w8983, "icons.js:509 draw"},
{(const void*)w9025, "cars3.js:106 rear"},
{(const void*)f9031, "cars3.js:161 p"},
{(const void*)w9400, "puff.js:3 make3"},
{(const void*)w9422, "form.js:39 quadraticCurveTo"},
{(const void*)w9518, "germanyview.js:93 function"},
{(const void*)w9578, "germanydom.js:43 over3"},
{(const void*)w9752, "trains.js:7 n"},
{(const void*)w9847, "alpsview.js:143 langlauf"},
{(const void*)w10070, "germanyregions.js:38 species"},
{(const void*)w10201, "gallery.js:5 near3"},
{(const void*)w10240, "roadside.js:74 fits"},
{(const void*)w10278, "openland.js:20 far"},
{(const void*)w10288, "tunnelwall.js:28 strokes"},
{(const void*)w10414, "roadfine.js:77 clad2"},
{(const void*)w10490, "roadfast.js:13 wait"},
{(const void*)w10509, "roadfast.js:55 function"},
{(const void*)w10578, "roadclose.js:23 step"},
{(const void*)w10670, "roadhand.js:15 lane"},
{(const void*)w10700, "roadhand.js:78 place"},
{(const void*)w10707, "roadhand.js:110 tell"},
{(const void*)w10761, "roadpast.js:64 merge"},
{(const void*)w11034, "figure.js:55 brow"},
{(const void*)w11123, "fauna.js:11 function"},
{(const void*)w11145, "wildkin.js:8 trace3"},
{(const void*)w11237, "stationkinds.js:51 passhotel"},
{(const void*)f11240, "stationkinds.js:57 part3"},
{(const void*)w11263, "stationkinds.js:151 palm"},
{(const void*)w11268, "roadstop.js:11 function"},
{(const void*)w11379, "stationlocal.js:38 function"},
{(const void*)w11556, "stationlife.js:101 also"},
{(const void*)w11584, "stationlife.js:125 function"},
{(const void*)w11911, "cloudpaint.js:138 arc"},
{(const void*)w12106, "wild.js:102 dress"},
{(const void*)w12157, "weatherview.js:69 function"},
{(const void*)w12178, "weatherview.js:116 function"},
{(const void*)w12300, "shopthings.js:136 pan2"},
{(const void*)w12489, "stills.js:32 fill"},
{(const void*)w12717, "alpsland.js:32 function"},
{(const void*)f12725, "alpsland.js:42 up6"},
{(const void*)f12930, "nevadaview.js:206 q2"},
{(const void*)w12954, "nevadaview.js:241 function"},
{(const void*)f13090, "nevadaland.js:147 r4"}, {(const void*)w13090, "nevadaland.js:147 r4"},
{(const void*)w13112, "nevadaregions.js:17 species"},
{(const void*)w13436, "nevadalittles.js:168 cranes"},
{(const void*)w13506, "nevadacity.js:109 rapids"},
{(const void*)w13545, "africaplants.js:9 umbrella4"},
{(const void*)w13577, "africaplants.js:35 thorn"},
{(const void*)w13617, "africalittles.js:4 some"},
{(const void*)w13642, "africalittles.js:37 buffalos"},
{(const void*)w13701, "africalittles.js:80 brassband"},
{(const void*)w13703, "africalittles.js:82 boardgame"},
{(const void*)w13765, "africaview.js:46 sheepfold"},
{(const void*)w13845, "stalls.js:23 function"},
{(const void*)w13848, "stalls.js:38 board5"},
{(const void*)w13878, "africamarket.js:27 kiosk"},
{(const void*)f14031, "asiaview.js:280 tw"},
{(const void*)w14121, "asiaview.js:468 S13"},
{(const void*)w14156, "asiaplaces.js:166 function"},
{(const void*)w14190, "asiaplaces.js:199 palmmill"},
{(const void*)w14200, "asiaplaces.js:210 function"},
{(const void*)w14266, "africaplaces.js:126 fishercots"},
{(const void*)f14315, "africaplaces.js:180 teeth"},
{(const void*)w14637, "floridaview.js:186 gatorpark"},
{(const void*)w14651, "floridaview.js:203 funpark"},
{(const void*)w14815, "floridaplaces.js:181 dunewalk"},
{(const void*)w14886, "floridaplaces.js:245 stiltcabin"},
{(const void*)w14933, "floridacity.js:8 inTown"},
{(const void*)w14947, "floridacity.js:25 field"},
{(const void*)w14965, "florida.js:5 night6"},
{(const void*)w15034, "moonlock.js:20 lockAt"},
{(const void*)w15094, "moonstamp.js:54 function"},
{(const void*)w15167, "moontown.js:63 statue"},
{(const void*)w15174, "moontown.js:69 parasol"},
{(const void*)w15381, "moonstation.js:5 bright2"},
{(const void*)w15400, "moonstation.js:70 room"},
{(const void*)w15447, "dreamview.js:111 function"},
{(const void*)f15456, "dreamview.js:122 L_"},
{(const void*)w15483, "dreamview.js:188 rocks"},
{(const void*)w15499, "dream.js:21 species"},
{(const void*)w15587, "japankit.js:119 high2"},
{(const void*)f15607, "japantokyo.js:22 y"},
{(const void*)w15733, "japanplaces.js:69 function"},
{(const void*)w15766, "japanroad.js:11 runs2"},
{(const void*)w15788, "japanlittles.js:37 crowBird"},
{(const void*)w15868, "japanlittles.js:121 netpile"},
{(const void*)w15939, "japan.js:6 ridge6"},
{(const void*)w15969, "japan.js:86 species"},
{(const void*)w16000, "track.js:52 spot"},
{(const void*)w16003, "track.js:58 room_"},
{(const void*)f16157, "roofs.js:65 at19"},
{(const void*)f16164, "roofs.js:70 p"},
{(const void*)w16224, "rails.js:55 constructor"},
{(const void*)w16250, "portal.js:10 function"},
{(const void*)w16431, "mend.js:9 coat2"},
{(const void*)w16506, "moon.js:21 constructor"},
{(const void*)w16750, "moon.js:220 mesh"},
{(const void*)w16778, "form3.js:7 area5"},
{(const void*)w16829, "meet.js:1 MID"},
{(const void*)w16864, "loose.js:5 bi"},
{(const void*)w16884, "cast.js:17 go"},
{(const void*)w16966, "scene.js:73 worn"},
{(const void*)w16975, "scene.js:90 hill"},
{(const void*)w17017, "scene.js:175 lot"},
{(const void*)w17075, "scene.js:221 function"},
{(const void*)w17104, "scene.js:242 sow"},
{(const void*)f17174, "scene.js:310 X_"},
{(const void*)w17186, "scene.js:327 wooded"},
{(const void*)w17223, "scene.js:376 function"},
{(const void*)f17271, "scene.js:456 lat2"},
{(const void*)f17319, "sky.js:74 cut3"},
{(const void*)f17322, "sky.js:77 r4"},
{(const void*)w17467, "mirror.js:5 hear"},
{(const void*)w17644, "others.js:23 constructor"},
{(const void*)w17688, "rear.js:6 tall"},
{(const void*)w17771, "view.js:83 function"},
{(const void*)w18014, "scene.js:278 wipe"},
{(const void*)w18017, "scene.js:286 playing"},
{(const void*)w18038, "scene.js:377 function"},
{(const void*)w18040, "scene.js:383 after"},
{(const void*)w18083, "scene.js:576 fold"},
{(const void*)w18200, "ride.js:61 spray"},
{(const void*)w18213, "strip.js:6 shape11"},
{(const void*)w18324, "garage.js:36 end2"},
{(const void*)w18364, "garage.js:91 saw"},
{(const void*)w18422, "manual.js:6 clamp26"},
{(const void*)w18430, "manual.js:64 nudged"},
{(const void*)w18455, "pace.js:22 sideOf2"},
{(const void*)w18612, "crowd.js:210 maybe"},
{(const void*)w18693, "surroundlife.js:23 function"},
{(const void*)w18704, "surroundlife.js:34 function"},
{(const void*)w18735, "surroundlife.js:67 function"},
{(const void*)w18767, "surroundlife.js:100 function"},
{(const void*)w18774, "surroundlife.js:108 function"},
{(const void*)w18784, "surroundlife.js:118 function"},
{(const void*)w18856, "surroundlife.js:197 wet4"},
{(const void*)w18947, "surround.js:79 function"},
{(const void*)w19049, "surround.js:176 constructor"},
{(const void*)w19059, "surround.js:186 wave"},
{(const void*)w19098, "surround.js:246 function"},
{(const void*)w19125, "surround.js:293 function"},
{(const void*)w19159, "station.js:88 fadeOut"},
{(const void*)w19182, "station.js:137 recall"},
{(const void*)w19183, "station.js:138 cue"},
{(const void*)f19189, "station.js:145 dim15"},
{(const void*)w19244, "radio.js:19 mix14"},
{(const void*)w19290, "announcer.js:50 drop"},
{(const void*)w19312, "announcer.js:70 function"},
{(const void*)w19419, "stage.js:117 P15"},
{(const void*)f19420, "stage.js:117 nm"},
{(const void*)w19485, "venue.js:65 dark"},
{(const void*)w19794, "tour.js:73 anew"},
{(const void*)w19813, "tour.js:99 walk"},
{(const void*)w19830, "tour.js:152 blinking"},
{(const void*)w19889, "tour.js:286 function"},
{(const void*)w19923, "tilt.js:22 how"},
{(const void*)w19951, "hello.js:28 function"},
{(const void*)w19998, "hello.js:92 gauge"},
{(const void*)w20040, "pad.js:71 feet"},
{(const void*)w20062, "news.js:11 function"},
{(const void*)w20114, "heat.js:47 cued"},
{(const void*)w20115, "heat.js:52 wake"},
{(const void*)w20122, "heat.js:70 tick"},
{(const void*)w20170, "story.js:69 log"},
{(const void*)w20221, "story.js:161 then"},
{(const void*)w20240, "story.js:200 lines"},
{(const void*)w20292, "story.js:285 with"},
{(const void*)w20379, "story.js:432 log"},
{(const void*)w20513, "career.js:233 setting"},
{(const void*)w20519, "career.js:239 flat10"},
{(const void*)w20566, "career.js:317 advert"},
{(const void*)w20605, "career.js:418 useLands"},
{(const void*)w20823, "career.js:670 roadSky"},
{(const void*)w20919, "career.js:1007 function"},
{(const void*)w20934, "career.js:1014 function"},
{(const void*)w20941, "career.js:1015 function"},
{(const void*)w20947, "career.js:1015 function"},
{(const void*)w21010, "career.js:1055 table"},
{(const void*)f21196, "shopcar.js:41 line10"},
{(const void*)w21218, "shopmarta.js:41 function"},
{(const void*)w21394, "shopollie.js:174 rings2"},
{(const void*)w21421, "shopollie.js:183 at"},
{(const void*)w21518, "shopdrive.js:66 function"},
{(const void*)w21614, "shophome.js:122 at"},
{(const void*)w21652, "shophome.js:140 at"},
{(const void*)w21759, "shopshed.js:114 play"},
{(const void*)w21865, "shoplife.js:25 function"},
{(const void*)f21937, "shoplife.js:48 up6"},
{(const void*)w21955, "shoplife.js:56 function"},
{(const void*)w21958, "shoplife.js:57 function"},
{(const void*)g21979, "shopvoice.js:45 take"}, {(const void*)w21979, "shopvoice.js:45 take"},
{(const void*)w21985, "shopvoice.js:60 function"},
{(const void*)w22020, "shopsound.js:36 function"},
{(const void*)w22039, "shop.js:10 VOICE3"},
{(const void*)w22042, "shop.js:14 function"},
{(const void*)w22049, "shop.js:27 act"},
{(const void*)w22065, "shop.js:47 cues"},
{(const void*)f22197, "shopdeal.js:16 low9"},
{(const void*)w22232, "shopdeal.js:81 pushed2"},
{(const void*)w22401, "firstplaces.js:160 lamps"},
{(const void*)w22589, "tin.js:110 function"},
{(const void*)w22769, "weekcard.js:146 back"},
{(const void*)w22783, "weekcard.js:151 function"},
{(const void*)w22813, "weekcard.js:175 function"},
{(const void*)w22894, "storyart.js:37 bunting"},
{(const void*)w22992, "storyart.js:107 martas"},
{(const void*)w23020, "storyart.js:122 back"},
{(const void*)w23075, "storyart.js:144 over"},
{(const void*)w23154, "storyart.js:190 live"},
{(const void*)w23165, "storyart.js:195 live"},
{(const void*)w23230, "storyart.js:217 tick"},
{(const void*)w23338, "roadpages.js:21 constructor"},
{(const void*)w23520, "careerview.js:72 ctx"},
{(const void*)w23537, "careerview.js:85 goto"},
{(const void*)w23562, "careerview.js:126 done"},
{(const void*)w23572, "careerview.js:143 function"},
{(const void*)w23675, "careerview.js:252 function"},
{(const void*)w23762, "main.js:84 function"},
{(const void*)w23814, "main.js:234 function"},
{(const void*)w23892, "main.js:303 walk5"},
{(const void*)w24122, "main.js:500 function"},
{(const void*)w24136, "main.js:522 toTab"},
{(const void*)w24146, "main.js:539 late"},
{(const void*)w24169, "main.js:552 endHeat"},
{(const void*)w24191, "main.js:557 keepPick"},
{(const void*)w24204, "main.js:559 function"},
{(const void*)w24281, "main.js:634 function"},
{(const void*)w24284, "main.js:634 function"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
