#include "game.hpp"
// function 272
Value w3(const Call& c) { (void)c;   const Value B14_8555 = c.fn->held_()[0];  Value v_8558 = c[0]; Value i_8559 = c[1]; 
return ({ const Value t41 = get(B14_8555, NM(22), SITE(38)); ({ const Value t42[] = {element(listed({TX(4), TX(5), TX(6), TX(7)}), i_8559), add(v_8558, TX(8))}; invoke(t41, NM(23), SITE(39), t42, uint32_t(2)); }); });
}
// function 13542
Value w123(const Call& c) { (void)c;     Value v_9448 = c[0]; 
return add(v_9448, Value(((255.0 - num(v_9448)) * 0.28)));
}
// stripes 14271
Value f132(Value P15_9513, double y02_9514, double y12_9515, double w_9516) { Globals& G = *now_; if (missing(w_9516)) w_9516 = 114.0; 
(void)({ const Value t1650[] = {P15_9513, ({ const Value t1651[] = {Value((-w_9516)), Value(y02_9514), Value(w_9516), Value(y12_9515)}; call(G.bx3_445, undefined, t1651, uint32_t(4)); }), Value(function(w133, "", 0, {P15_9513, Value(w_9516), Value(y02_9514), Value(y12_9515)}, 2))}; call(G.inside3_452, undefined, t1650, uint32_t(3)); });
return undefined;
}
// seg2 24574
Value f335(double r0_10997, double r12_10998, double e_10999, Value h4_11000, double v_11001, Value ctx_10757, Value tone3_10775, Value base11_10785) { if (missing(v_11001)) v_11001 = 1.0; 
(void)({ const Value t5205 = ctx_10757; invoke(t5205, NM(119), SITE(3087), nullptr, uint32_t(0)); });
(void)({ const Value t5206 = ctx_10757; ({ const Value t5207[] = {Value(0.0), Value(0.0), Value(r12_10998), Value((-e_10999)), Value(e_10999)}; invoke(t5206, NM(275), SITE(3088), t5207, uint32_t(5)); }); });
(void)({ const Value t5208 = ctx_10757; ({ const Value t5209[] = {Value(0.0), Value(0.0), Value(r0_10997), Value((e_10999 * 0.94)), Value(((-e_10999) * 0.94)), Value(true)}; invoke(t5208, NM(275), SITE(3089), t5209, uint32_t(6)); }); });
(void)({ const Value t5210 = ctx_10757; invoke(t5210, NM(277), SITE(3090), nullptr, uint32_t(0)); });
(void)({ const Value t5212 = ({ const Value t5211[] = {h4_11000}; call(tone3_10775, undefined, t5211, uint32_t(1)); }); set(ctx_10757, NM(27), t5212, SITE(3091)); t5212; });
(void)({ const double t5213 = (num(base11_10785) * v_11001); set(ctx_10757, NM(30), Value(t5213), SITE(3092)); t5213; });
(void)({ const Value t5214 = ctx_10757; invoke(t5214, NM(204), SITE(3093), nullptr, uint32_t(0)); });
return undefined;
}
// bend4 47500
Value f610(double rad3_13106, Value angle_13107, double way4_13108, Value F6_13077, Box* side8_13083, Value d_13072, Box* x_13081, double stop2_13080, Box* over25_13084, Value arcs_13078, Box* psi_13082, Value L5_13073, Value turn8_13074, Value calm2_13079) { Globals& G = *now_; 
double e_13109 = f609(MISSING, x_13081, L5_13073, psi_13082, turn8_13074); double late3_13110 = f609(700.0, x_13081, L5_13073, psi_13082, turn8_13074);
(void)(side8_13083->v = (truthy(way4_13108) ? Value((way4_13108 * num(side8_13083->v))) : (truthy(({ const Value t9430 = d_13072; ({ const Value t9431[] = {Value(0.72)}; invoke(t9430, NM(642), SITE(5767), t9431, uint32_t(1)); }); })) ? Value((-num(side8_13083->v))) : side8_13083->v)));
if (({ double t9433 = f611(F6_13077, side8_13083, e_13109, late3_13110); (t9433 < Jmax(0.3, ((1.12 * num(({ const Value t9432[] = {Value(rad3_13106)}; call(G.rampOf_1406, undefined, t9432, uint32_t(1)); }))) / rad3_13106))); })) {
(void)(side8_13083->v = Value((-num(side8_13083->v))));
} else {
if ((std::fabs(e_13109) > (0.6 * num(get(F6_13077, NM(647), SITE(5768)))))) {
(void)(side8_13083->v = Value((-Jsign(e_13109))));
}
}
(void)(angle_13107 = Value(({ Value t9434 = angle_13107; Jmin(num(t9434), f611(F6_13077, side8_13083, e_13109, late3_13110)); })));
Value r4_13112 = Value(rad3_13106); double len4_13113 = 0.0; Value ramp2_13114 = Value(0.0);
{ double i_13115 = 0.0;
for (; (i_13115 < 4.0); (i_13115 = (i_13115 + 1.0))) {
{
(void)(ramp2_13114 = ({ const Value t9436[] = {r4_13112}; call(G.rampOf_1406, undefined, t9436, uint32_t(1)); }));
(void)(len4_13113 = ({ Value t9440 = ({ double t9439 = ({ double t9438 = ({ Value t9437 = angle_13107; Jmin(num(t9437), (620.0 / num(r4_13112))); }); (t9438 * num(r4_13112)); }); add(Value(t9439), ramp2_13114); }); Jmax(num(t9440), (2.1 * num(ramp2_13114))); }));
Value m3_13116 = ({ Value t9442 = x_13081->v; f607(t9442, ({ Value t9441 = x_13081->v; add(t9441, Value(len4_13113)); }), calm2_13079); });
if (less(r4_13112, m3_13116, 3)) {
break;
}
(void)(r4_13112 = m3_13116);
}
} }
if (less(({ Value t9443 = x_13081->v; add(t9443, Value(len4_13113)); }), Value(stop2_13080), 1)) {
{
(void)(over25_13084->v = Value(true));
return undefined;
}
}
(void)({ const Value t9444 = arcs_13078; ({ const Value t9445[] = {made(SHAPE(88), {x_13081->v, Value(len4_13113), ramp2_13114, Value(({ Value t9446 = side8_13083->v; (num(t9446) / num(r4_13112)); })), psi_13082->v, r4_13112})}; invoke(t9444, NM(2), SITE(5769), t9445, uint32_t(1)); }); });
(void)(psi_13082->v = ({ Value t9450 = psi_13082->v; add(t9450, Value(({ double t9449 = ({ Value t9447 = side8_13083->v; (num(t9447) / num(r4_13112)); }); (t9449 * ({ double t9448 = len4_13113; (t9448 - num(ramp2_13114)); })); }))); }));
(void)(x_13081->v = ({ Value t9451 = x_13081->v; add(t9451, Value(len4_13113)); }));
return undefined;
}
// function 47641
Value w725(const Call& c) { (void)c;   Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_13630 = c.fn->held_()[1];  Value c2_13631 = c[0]; 
return ({ const Value t10391 = ({ const Value t10390 = get(element(REG_13135->v, get(c2_13631, NM(199), SITE(6392))), NM(696), SITE(6393)); truthy(t10390) ? t10390 : Value(array()); }); ({ const Value t10392[] = {Value(function(w726, "", 1, {key7_13630}, 2))}; invoke(t10391, NM(73), SITE(6394), t10392, uint32_t(1)); }); });
}
// poly2 49435
Value f845(Value p_14295, Value col_14296, Value L5_14273) { 
return ({ const Value t11276 = L5_14273; ({ const Value t11277[] = {listed({Value(2.0), p_14295, Value(0.0), col_14296})}; invoke(t11276, NM(2), SITE(7094), t11277, uint32_t(1)); }); });
}
// icon 50022
Value f850(Value c2_14327, Value name_14328, Value x_14329, double y_14330, Value col_14331, Value back6_14332) { Globals& G = *now_; 
(void)({ const Value t11296 = c2_14327; invoke(t11296, NM(35), SITE(7113), nullptr, uint32_t(0)); });
(void)({ const Value t11297 = c2_14327; ({ const Value t11298[] = {x_14329, Value(y_14330)}; invoke(t11297, NM(187), SITE(7114), t11298, uint32_t(2)); }); });
if (equal(name_14328, TX(657))) {
{
(void)({ const Value t11299 = col_14331; set(c2_14327, NM(27), t11299, SITE(7115)); t11299; });
(void)({ const Value t11300 = TX(11); set(c2_14327, NM(31), t11300, SITE(7116)); t11300; });
(void)({ const Value t11301 = c2_14327; ({ const Value t11302[] = {TX(658), Value(0.0), Value((-1.0))}; invoke(t11301, NM(33), SITE(7117), t11302, uint32_t(3)); }); });
(void)({ const Value t11303 = c2_14327; invoke(t11303, NM(40), SITE(7118), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_14333 = element(G.ICON_1582, name_14328);
(void)({ const Value t11305 = ({ const Value t11304 = col_14331; set(c2_14327, NM(289), t11304, SITE(7119)); t11304; }); set(c2_14327, NM(27), t11305, SITE(7120)); t11305; });
(void)({ const double t11306 = 1.2; set(c2_14327, NM(290), Value(t11306), SITE(7121)); t11306; });
(void)({ const Value t11308 = ({ const Value t11307 = TX(225); set(c2_14327, NM(325), t11307, SITE(7122)); t11307; }); set(c2_14327, NM(303), t11308, SITE(7123)); t11308; });
if (truthy(get(I2_14333, NM(116), SITE(7124)))) {
{
(void)({ const Value t11310 = ({ const Value t11309[] = {get(I2_14333, NM(116), SITE(7125))}; call(G.say_1580, undefined, t11309, uint32_t(1)); }); ({ const Value t11311[] = {c2_14327}; call(t11310, undefined, t11311, uint32_t(1)); }); });
(void)({ const Value t11312 = c2_14327; invoke(t11312, NM(204), SITE(7126), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_14333, NM(171), SITE(7127)))) {
for (Walk t11313(get(I2_14333, NM(171), SITE(7128))); t11313.next();) { const Value t11314 = listOf(t11313.now()); Value a2_14334 = element(t11314, 0.0); Value b_14335 = element(t11314, 1.0); Value r4_14336 = element(t11314, 2.0);
{
(void)({ const Value t11315 = c2_14327; invoke(t11315, NM(119), SITE(7129), nullptr, uint32_t(0)); });
(void)({ const Value t11316 = c2_14327; ({ const Value t11317[] = {a2_14334, b_14335, r4_14336, Value(0.0), Value(7.0)}; invoke(t11316, NM(275), SITE(7130), t11317, uint32_t(5)); }); });
(void)({ const Value t11318 = c2_14327; invoke(t11318, NM(204), SITE(7131), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_14333, NM(61), SITE(7132)))) {
for (Walk t11319(get(I2_14333, NM(61), SITE(7133))); t11319.next();) { const Value t11320 = listOf(t11319.now()); Value a2_14337 = element(t11320, 0.0); Value b_14338 = element(t11320, 1.0); Value r4_14339 = element(t11320, 2.0);
{
(void)({ const Value t11321 = c2_14327; invoke(t11321, NM(119), SITE(7134), nullptr, uint32_t(0)); });
(void)({ const Value t11322 = c2_14327; ({ const Value t11323[] = {a2_14337, b_14338, r4_14339, Value(0.0), Value(7.0)}; invoke(t11322, NM(275), SITE(7135), t11323, uint32_t(5)); }); });
(void)({ const Value t11324 = c2_14327; invoke(t11324, NM(291), SITE(7136), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_14333, NM(140), SITE(7137)))) {
{
(void)({ const Value t11325 = back6_14332; set(c2_14327, NM(27), t11325, SITE(7138)); t11325; });
(void)({ const Value t11327 = ({ const Value t11326[] = {get(I2_14333, NM(140), SITE(7139))}; call(G.say_1580, undefined, t11326, uint32_t(1)); }); ({ const Value t11328[] = {c2_14327}; call(t11327, undefined, t11328, uint32_t(1)); }); });
(void)({ const Value t11329 = c2_14327; invoke(t11329, NM(204), SITE(7140), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_14333, NM(117), SITE(7141)))) {
{
(void)({ const Value t11331 = ({ const Value t11330[] = {get(I2_14333, NM(117), SITE(7142))}; call(G.say_1580, undefined, t11330, uint32_t(1)); }); ({ const Value t11332[] = {c2_14327}; call(t11331, undefined, t11332, uint32_t(1)); }); });
(void)({ const Value t11333 = c2_14327; invoke(t11333, NM(291), SITE(7143), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11334 = c2_14327; invoke(t11334, NM(40), SITE(7144), nullptr, uint32_t(0)); });
return undefined;
}
// t 56252
Value f930(Value q2_15083, Value mixc18_15049, Value L5_15050, Value air_15058) { 
return ({ const Value t13110[] = {({ const Value t13111 = L5_15050; ({ const Value t13112[] = {q2_15083}; invoke(t13111, NM(193), SITE(8583), t13112, uint32_t(1)); }); }), get(L5_15050, NM(57), SITE(8584)), air_15058}; call(mixc18_15049, undefined, t13110, uint32_t(3)); });
}
// function 57512
Value w965(const Call& c) { (void)c;   const Value c2_15320 = c.fn->held_()[0];  Value q2_15409 = c[0]; Value i_15410 = c[1]; 
return ({ const Value t13665 = c2_15320; const Value t13666 = element(t13665, (truthy(i_15410) ? TX(257) : TX(258))); ({ const Value t13667[] = {element(q2_15409, 0.0), element(q2_15409, 1.0)}; call(t13666, t13665, t13667, uint32_t(2)); }); });
}
// function 61424
Value w1179(const Call& c) { Globals& G = *now_; (void)c;   const Value i_16520 = c.fn->held_()[0]; const Value side8_16531 = c.fn->held_()[1];  Value X_16533 = c[0]; 
return Value((({ double t18160 = ((num(X_16533) - num(get(i_16520, NM(103), SITE(11508)))) * num(side8_16531)); less(Value(t18160), add(get(G.STOP_1423, NM(428), SITE(11509)), Value(2.0)), 1); }) && ({ Value t18162 = ({ const Value t18161[] = {Value((num(X_16533) - num(get(i_16520, NM(103), SITE(11510)))))}; call(G.abs5_2014, undefined, t18161, uint32_t(1)); }); less(t18162, add(get(G.STOP_1423, NM(123), SITE(11511)), Value(30.0)), 0); })));
}
// look 61467
Value f1183(Value o_16564, Value U2_16565, Value mid6_16566, Value things21_16567, Value far8_16568, double back6_16569, Value tightest_16570, Value rec_16571, Value thin4_16572) { Globals& G = *now_; if (missing(far8_16568)) far8_16568 = Value(60.0); if (missing(back6_16569)) back6_16569 = 0.0; if (missing(rec_16571)) rec_16571 = null; if (missing(thin4_16572)) thin4_16572 = Value(false); 
Value q2_16573 = G.probe_2044; Value w_16574 = ({ const Value t18238[] = {o_16564}; call(G.width_2037, undefined, t18238, uint32_t(1)); }); Value me_16575 = made(SHAPE(165), {Value(0.0), Value(0.0), Value((num(get(o_16564, NM(85), SITE(11557))) / 2.0)), Value((num(w_16574) / 2.0)), Value(1.0), Value(0.0)});
Value u0_16577 = ({ const Value t18239 = get(o_16564, NM(125), SITE(11558)); !t18239.none() ? t18239 : get(o_16564, NM(442), SITE(11559)); });
(void)({ const Value t18240 = get(o_16564, NM(103), SITE(11560)); set(q2_16573, NM(103), t18240, SITE(11561)); t18240; });
(void)({ const Value t18241 = u0_16577; set(q2_16573, NM(125), t18241, SITE(11562)); t18241; });
(void)({ const Value t18243 = ({ const Value t18242 = get(o_16564, NM(858), SITE(11563)); truthy(t18242) ? t18242 : Value(0.0); }); set(q2_16573, NM(858), t18243, SITE(11564)); t18243; });
if (truthy(back6_16569)) {
(void)f1182(q2_16573, u0_16577, Value((-back6_16569)), Value(1.0), get(o_16564, NM(85), SITE(11565)), undefined, undefined);
}
Value from4_16578 = get(q2_16573, NM(103), SITE(11566));
(void)f1184(q2_16573, me_16575, mid6_16566);
Value l_16579 = Value(array());
for (Walk t18244(things21_16567); t18244.next();) { Value t_16583 = t18244.now();
{
if ((({ Value t18246 = add(({ Value t18245 = get(get(t_16583, NM(488), SITE(11567)), NM(7), SITE(11568)); add(t18245, get(get(t_16583, NM(488), SITE(11569)), NM(60), SITE(11570))); }), Value(1.0)); less(t18246, Value(((num(from4_16578) - (num(get(o_16564, NM(85), SITE(11571))) / 2.0)) - 0.5)), 0); }) || ({ double t18249 = ({ Value t18247 = get(get(t_16583, NM(488), SITE(11572)), NM(7), SITE(11573)); (num(t18247) - num(get(get(t_16583, NM(488), SITE(11574)), NM(60), SITE(11575)))); }); less(Value(t18249), ({ Value t18248 = add(from4_16578, far8_16568); add(t18248, get(o_16564, NM(85), SITE(11576))); }), 1); }))) {
continue;
}
for (Walk t18250((truthy(get(t_16583, NM(211), SITE(11580))) ? (truthy(({ const bool t18255 = less(({ const Value t18254 = get(o_16564, NM(1078), SITE(11578)); truthy(t18254) ? t18254 : get(o_16564, NM(1079), SITE(11579)); }), Value(7.0), 1); t18255 ? Value(t18255) : thin4_16572; })) ? ({ const Value t18252 = G.SOFT3_2043; ({ const Value t18253[] = {Value(1.0)}; invoke(t18252, NM(74), SITE(11577), t18253, uint32_t(1)); }); }) : G.SOFT3_2043) : (truthy(thin4_16572) ? G.THIN3_2041 : G.HARD2_2042))); t18250.next();) { const Value t18251 = listOf(t18250.now()); Value m3_16584 = element(t18251, 0.0); Value n3_16585 = element(t18251, 1.0);
if (!f1181(me_16575, get(t_16583, NM(488), SITE(11581)), m3_16584, n3_16585)) {
{
(void)({ const Value t18256 = l_16579; ({ const Value t18257[] = {listed({t_16583, m3_16584, n3_16585})}; invoke(t18256, NM(2), SITE(11582), t18257, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_16580 = 0.0; Value done2_16581 = undefined;
if (truthy(rec_16571)) {
(void)({ const Value t18258 = rec_16571; ({ const Value t18259[] = {made(SHAPE(166), {({ Obj* t18260 = object(1); copyInto(t18260, me_16575); Value{t18260}; }), Value(0.0)})}; invoke(t18258, NM(2), SITE(11583), t18259, uint32_t(1)); }); });
}
while (less(Value(gone2_16580), far8_16568, 0)) {
{
double ds_16586 = ((gone2_16580 < 12.0) ? 0.15 : ((gone2_16580 < 20.0) ? 0.4 : 1.0));
(void)({ Value t18263 = ({ const Value t18261[] = {Value(1.5), get(o_16564, NM(296), SITE(11584))}; call(G.max6_2018, undefined, t18261, uint32_t(2)); }); Value t18264 = get(o_16564, NM(85), SITE(11585)); f1182(q2_16573, U2_16565, Value(ds_16586), t18263, t18264, ({ const Value t18262 = get(o_16564, NM(211), SITE(11586)); truthy(t18262) ? t18262 : Value(2.5); }), tightest_16570); });
(void)(gone2_16580 = (gone2_16580 + ds_16586));
(void)f1184(q2_16573, me_16575, mid6_16566);
for (Walk t18265(l_16579); t18265.next();) { const Value t18266 = listOf(t18265.now()); Value t_16587 = element(t18266, 0.0); Value m3_16588 = element(t18266, 1.0); Value n3_16589 = element(t18266, 2.0);
if (f1181(me_16575, get(t_16587, NM(488), SITE(11587)), m3_16588, n3_16589)) {
return made(SHAPE(167), {Value((gone2_16580 - ds_16586)), t_16587, get(q2_16573, NM(125), SITE(11588)), U2_16565, done2_16581, get(q2_16573, NM(103), SITE(11589))});
}
}
if (({ Value t18267 = done2_16581; equal(t18267, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t18271 = rec_16571; !truthy(t18271) ? t18271 : Value(({ double t18270 = gone2_16580; less(Value(t18270), add(get(({ const Value t18268 = rec_16571; ({ const Value t18269[] = {Value((-1.0))}; invoke(t18268, NM(81), SITE(11590), t18269, uint32_t(1)); }); }), NM(81), SITE(11591)), Value(0.7)), 1); })); }))) {
(void)({ const Value t18272 = rec_16571; ({ const Value t18273[] = {made(SHAPE(166), {({ Obj* t18274 = object(1); copyInto(t18274, me_16575); Value{t18274}; }), Value(gone2_16580)})}; invoke(t18272, NM(2), SITE(11592), t18273, uint32_t(1)); }); });
}
if (truthy(({ const Value t18275[] = {Value((num(get(q2_16573, NM(125), SITE(11593))) - num(U2_16565))), get(q2_16573, NM(858), SITE(11594))}; call(G.inLane_2045, undefined, t18275, uint32_t(2)); }))) {
{
(void)(done2_16581 = Value(gone2_16580));
if (truthy(rec_16571)) {
{
(void)({ const Value t18276 = rec_16571; ({ const Value t18277[] = {made(SHAPE(166), {({ Obj* t18278 = object(1); copyInto(t18278, me_16575); Value{t18278}; }), Value(gone2_16580)})}; invoke(t18276, NM(2), SITE(11595), t18277, uint32_t(1)); }); });
(void)({ const Value t18279 = get(q2_16573, NM(103), SITE(11596)); set(rec_16571, NM(101), t18279, SITE(11597)); t18279; });
}
}
}
}
}
}
}
}
return made(SHAPE(167), {far8_16568, null, get(q2_16573, NM(125), SITE(11598)), U2_16565, done2_16581, get(q2_16573, NM(103), SITE(11599))});
}
// I2 61964
Value f1196(Value v_16669, Value T6_16641, Value n3_16653) { 
Value o2_16670 = ({ const Value t18815 = T6_16641; ({ const Value t18816[] = {v_16669}; invoke(t18815, NM(887), SITE(11909), t18816, uint32_t(1)); }); }); double k_16671 = (0.34 + (0.62 * num(n3_16653)));
return ({ const Value t18817 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t18818[] = {Value(function(w1197, "", 1, {o2_16670, Value(k_16671), v_16669, n3_16653}, 2))}; invoke(t18817, NM(16), SITE(11910), t18818, uint32_t(1)); }); });
}
Value w1196(const Call& c) { (void)c; const Value T6_16641 = c.fn->held_()[0]; const Value n3_16653 = c.fn->held_()[1]; return Value(f1196(c[0], T6_16641, n3_16653)); }
// glow 62931
Value w1269(const Call& c) { (void)c;   const Value css12_17089 = c.fn->held_()[0]; const Value L5_17091 = c.fn->held_()[1];  Value t19452 = c[0]; if (t19452.undef()) t19452 = Value(1.0); Value al_17104 = t19452; 
return ({ const Value t19453[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L5_17091, NM(65), SITE(12356))))) * num(al_17104)))}; call(css12_17089, undefined, t19453, uint32_t(2)); });
}
// function 64127
static Sleeper g1342(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17467 = c[0]; 
Value o_17468 = ({ const Value t20438 = S44_17467; ({ const Value t20439[] = {({ Obj* t20440 = object(3); copyInto(t20440, ({ const Value t20441 = S44_17467; ({ const Value t20442[] = {TX(1121)}; invoke(t20441, NM(425), SITE(12889), t20442, uint32_t(1)); }); })); t20440->put(NM(297), Value(2.0)); t20440->put(NM(597), TX(1381)); Value{t20440}; }), ({ const Value t20443 = S44_17467; ({ const Value t20444[] = {TX(13), TX(9)}; invoke(t20443, NM(1137), SITE(12890), t20444, uint32_t(2)); }); })}; invoke(t20438, NM(1138), SITE(12891), t20439, uint32_t(2)); }); }); Value d_17469 = ({ const Value t20445 = S44_17467; ({ const Value t20446[] = {TX(1144), o_17468}; invoke(t20445, NM(1139), SITE(12892), t20446, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20447 = o_17468; ({ const Value t20448[] = {get(S44_17467, NM(7), SITE(12893)), get(S44_17467, NM(522), SITE(12894)), made(SHAPE(271), {Value(0.8)})}; invoke(t20447, NM(1136), SITE(12895), t20448, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20449[] = {S44_17467, d_17469, Value(2.0)}; call(G.sniff_7536, undefined, t20449, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20450[] = {S44_17467, d_17469, Value(true)}; call(G.pee_7537, undefined, t20450, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20451 = o_17468; ({ const Value t20452[] = {TX(1238), Value(3.0), made(SHAPE(182), {TX(1230)})}; invoke(t20451, NM(1140), SITE(12896), t20452, uint32_t(3)); }); })});
Value big4_17470 = ({ const Value t20453 = S44_17467; ({ const Value t20454[] = {TX(1134), TX(9)}; invoke(t20453, NM(1138), SITE(12897), t20454, uint32_t(2)); }); }); Value e_17471 = ({ const Value t20455 = S44_17467; ({ const Value t20456[] = {({ const Value t20457[] = {S44_17467}; call(G.breed_2176, undefined, t20457, uint32_t(1)); }), big4_17470}; invoke(t20455, NM(1139), SITE(12898), t20456, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20458 = big4_17470; ({ const Value t20459[] = {add(get(S44_17467, NM(7), SITE(12899)), Value(2.2)), get(S44_17467, NM(522), SITE(12900))}; invoke(t20458, NM(1136), SITE(12901), t20459, uint32_t(2)); }); })});
(void)({ const Value t20460[] = {S44_17467, d_17469, Value((-14.0))}; call(G.bark_2177, undefined, t20460, uint32_t(3)); });
(void)({ const bool t20461 = true; set(d_17469, NM(1141), Value(t20461), SITE(12902)); t20461; });
{ double i_17472 = 0.0;
for (; (i_17472 < 3.0); (i_17472 = (i_17472 + 1.0))) {
{
(void)(co_await Each{({ const Value t20463 = d_17469; ({ const Value t20464[] = {add(get(S44_17467, NM(7), SITE(12903)), Value(0.9)), Value((num(get(S44_17467, NM(522), SITE(12904))) - 0.1)), made(SHAPE(271), {Value(2.0)})}; invoke(t20463, NM(1136), SITE(12905), t20464, uint32_t(3)); }); })});
(void)({ const Value t20465[] = {S44_17467, d_17469, Value((-16.0))}; call(G.bark_2177, undefined, t20465, uint32_t(3)); });
(void)(co_await Each{({ const Value t20466 = d_17469; ({ const Value t20467[] = {add(get(S44_17467, NM(7), SITE(12906)), Value(0.5)), Value((num(get(S44_17467, NM(522), SITE(12907))) - 0.1))}; invoke(t20466, NM(1136), SITE(12908), t20467, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t20468 = S44_17467; ({ const Value t20469[] = {({ const Value t20470 = big4_17470; ({ const Value t20471[] = {TX(1240), Value(2.0)}; invoke(t20470, NM(1140), SITE(12909), t20471, uint32_t(2)); }); }), ({ const Value t20472 = o_17468; ({ const Value t20473[] = {TX(1382), Value(2.0)}; invoke(t20472, NM(1140), SITE(12910), t20473, uint32_t(2)); }); })}; invoke(t20468, NM(292), SITE(12911), t20469, uint32_t(2)); }); })});
(void)({ const bool t20474 = false; set(d_17469, NM(1141), Value(t20474), SITE(12912)); t20474; });
(void)({ const Value t20475 = S44_17467; ({ const Value t20476[] = {({ const Value t20477 = big4_17470; ({ const Value t20478[] = {Value(1.0)}; invoke(t20477, NM(143), SITE(12913), t20478, uint32_t(1)); }); })}; invoke(t20475, NM(453), SITE(12914), t20476, uint32_t(1)); }); });
(void)({ e_17471; undefined; });
(void)(co_await Each{({ const Value t20479 = o_17468; ({ const Value t20480[] = {Value((-1.0)), made(SHAPE(271), {Value(0.9)})}; invoke(t20479, NM(143), SITE(12915), t20480, uint32_t(2)); }); })});
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64295
static Sleeper g1361(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17516 = c[0]; 
Value l_17517 = ({ const Value t20814[] = {S44_17516, TX(1401), ({ const Value t20815 = S44_17516; ({ const Value t20816[] = {Value(3.0), Value(4.0)}; invoke(t20815, NM(1137), SITE(13139), t20816, uint32_t(2)); }); })}; call(G.group2_2155, undefined, t20814, uint32_t(3)); });
(void)(co_await Each{({ const Value t20817 = S44_17516; ({ Arr* t20818 = array(1); spread(t20818, ({ const Value t20819 = l_17517; ({ const Value t20820[] = {Value(function(w1362, "", 2, {S44_17516}, 2))}; invoke(t20819, NM(16), SITE(13140), t20820, uint32_t(1)); }); })); const Value t20818r = invoke(t20817, NM(292), SITE(13141), t20818->a, uint32_t(t20818->n)); keep(t20818); t20818r; }); })});
(void)({ const Value t20821 = l_17517; ({ const Value t20822[] = {Value(function(w1363, "", 2, {l_17517}, 2))}; invoke(t20821, NM(21), SITE(13142), t20822, uint32_t(1)); }); });
{ double r4_17522 = 0.0;
for (; (r4_17522 < 4.0); (r4_17522 = (r4_17522 + 1.0))) {
{
(void)(co_await Each{({ const Value t20824 = S44_17516; ({ Arr* t20825 = array(1); spread(t20825, ({ const Value t20826 = l_17517; ({ const Value t20827[] = {Value(function(w1364, "", 1, {S44_17516}, 2))}; invoke(t20826, NM(16), SITE(13143), t20827, uint32_t(1)); }); })); const Value t20825r = invoke(t20824, NM(292), SITE(13144), t20825->a, uint32_t(t20825->n)); keep(t20825); t20825r; }); })});
if (truthy(({ const Value t20828 = S44_17516; ({ const Value t20829[] = {Value(0.5)}; invoke(t20828, NM(124), SITE(13145), t20829, uint32_t(1)); }); }))) {
(void)({ const Value t20830 = S44_17516; ({ const Value t20831[] = {TX(1183), Value((-18.0)), element(l_17517, 0.0)}; invoke(t20830, NM(1122), SITE(13146), t20831, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t20834 = get(S44_17516, NM(1072), SITE(13147)); !truthy(t20834) ? t20834 : ({ const Value t20832 = S44_17516; ({ const Value t20833[] = {Value(0.6)}; invoke(t20832, NM(124), SITE(13148), t20833, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t20835 = element(l_17517, 0.0); ({ const Value t20836[] = {TX(1264), Value(2.0), made(SHAPE(273), {Value((({ Value t20837 = get(get(S44_17516, NM(1072), SITE(13149)), NM(7), SITE(13150)); less(t20837, get(element(l_17517, 0.0), NM(7), SITE(13151)), 0); }) ? (-1.0) : 1.0))})}; invoke(t20835, NM(1140), SITE(13152), t20836, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t20838 = S44_17516; ({ Arr* t20839 = array(1); spread(t20839, ({ const Value t20840 = l_17517; ({ const Value t20841[] = {Value(function(w1365, "", 1, {}, 2))}; invoke(t20840, NM(16), SITE(13153), t20841, uint32_t(1)); }); })); const Value t20839r = invoke(t20838, NM(292), SITE(13154), t20839->a, uint32_t(t20839->n)); keep(t20839); t20839r; }); })});
co_return undefined;
}
Value w1361(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1361(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64411
static Sleeper g1391(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17572 = c[0]; 
Value s2_17573 = ({ const Value t21075 = S44_17572; ({ const Value t21076[] = {Value((-1.0)), Value(1.0)}; invoke(t21075, NM(1137), SITE(13306), t21076, uint32_t(2)); }); }); Value f3_17574 = ({ const Value t21077 = S44_17572; ({ const Value t21078[] = {TX(917), null, made(SHAPE(285), {(less(s2_17573, Value(0.0), 1) ? Value((num(element(get(S44_17572, NM(545), SITE(13307)), 0.0)) - 1.0)) : add(element(get(S44_17572, NM(545), SITE(13308)), 1.0), Value(1.0))), get(S44_17572, NM(522), SITE(13309)), TX(1423)})}; invoke(t21077, NM(1139), SITE(13310), t21078, uint32_t(3)); }); }); Value b_17575 = ({ const Value t21079 = S44_17572; ({ const Value t21080[] = {TX(783), get(S44_17572, NM(7), SITE(13311)), get(S44_17572, NM(522), SITE(13312))}; invoke(t21079, NM(411), SITE(13313), t21080, uint32_t(3)); }); });
(void)({ const Value t21081 = s2_17573; set(f3_17574, NM(370), t21081, SITE(13314)); t21081; });
(void)(co_await Each{({ const Value t21082 = f3_17574; ({ const Value t21083[] = {Value(({ Value t21084 = get(S44_17572, NM(7), SITE(13315)); (num(t21084) - (num(s2_17573) * 1.5)); })), get(S44_17572, NM(522), SITE(13316)), made(SHAPE(271), {Value(0.9)})}; invoke(t21082, NM(1136), SITE(13317), t21083, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21085 = S44_17572; ({ const Value t21086[] = {Value(2.0)}; invoke(t21085, NM(1079), SITE(13318), t21086, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21087 = f3_17574; ({ const Value t21088[] = {Value(({ Value t21089 = get(S44_17572, NM(7), SITE(13319)); (num(t21089) - (num(s2_17573) * 0.4)); })), get(S44_17572, NM(522), SITE(13320)), made(SHAPE(271), {Value(0.4)})}; invoke(t21087, NM(1136), SITE(13321), t21088, uint32_t(3)); }); })});
(void)({ const double t21090 = 1.0; set(f3_17574, NM(1001), Value(t21090), SITE(13322)); t21090; });
(void)({ const Value t21091 = S44_17572; ({ const Value t21092[] = {TX(1424), Value((-26.0)), f3_17574}; invoke(t21091, NM(1122), SITE(13323), t21092, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21093 = S44_17572; ({ const Value t21094[] = {({ const Value t21095 = S44_17572; ({ const Value t21096[] = {Value(5.0), Value(10.0)}; invoke(t21095, NM(126), SITE(13324), t21096, uint32_t(2)); }); })}; invoke(t21093, NM(1079), SITE(13325), t21094, uint32_t(1)); }); })});
(void)({ const double t21097 = 0.0; set(f3_17574, NM(1001), Value(t21097), SITE(13326)); t21097; });
(void)({ const bool t21098 = true; set(b_17575, NM(1144), Value(t21098), SITE(13327)); t21098; });
(void)(co_await Each{({ const Value t21099 = f3_17574; ({ const Value t21100[] = {(less(s2_17573, Value(0.0), 1) ? add(element(get(S44_17572, NM(545), SITE(13328)), 1.0), Value(1.0)) : Value((num(element(get(S44_17572, NM(545), SITE(13329)), 0.0)) - 1.0))), get(S44_17572, NM(522), SITE(13330)), made(SHAPE(271), {Value(3.0)})}; invoke(t21099, NM(1136), SITE(13331), t21100, uint32_t(3)); }); })});
(void)({ const bool t21101 = true; set(f3_17574, NM(1144), Value(t21101), SITE(13332)); t21101; });
co_return undefined;
}
Value w1391(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1391(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64965
Value w1486(const Call& c) { (void)c;   const Value S44_17760 = c.fn->held_()[0];  Value d_17767 = c[0]; 
return ({ const Value t22252 = Value(function(w1487, "", 0, {d_17767, S44_17760}, 0)); call(t22252, undefined, nullptr, uint32_t(0)); });
}
// function 65004
Value w1493(const Call& c) { (void)c;     Value a2_17782 = c[0]; 
return ({ const Value t22340 = a2_17782; ({ const Value t22341[] = {TX(1182), Value(2.0)}; invoke(t22340, NM(1140), SITE(14201), t22341, uint32_t(2)); }); });
}
// function 65185
static Sleeper g1519(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17841 = c[0]; 
Value l_17842 = ({ const Value t22750 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t22751[] = {Value(function(w1520, "", 0, {S44_17841}, 2))}; invoke(t22750, NM(16), SITE(14477), t22751, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22752 = S44_17841; ({ Arr* t22753 = array(1); spread(t22753, ({ const Value t22754 = l_17842; ({ const Value t22755[] = {Value(function(w1521, "", 2, {S44_17841}, 2))}; invoke(t22754, NM(16), SITE(14478), t22755, uint32_t(1)); }); })); const Value t22753r = invoke(t22752, NM(292), SITE(14479), t22753->a, uint32_t(t22753->n)); keep(t22753); t22753r; }); })});
for (Walk t22756(l_17842); t22756.next();) { Value a2_17845 = t22756.now();
(void)({ const double t22757 = 1.0; set(a2_17845, NM(370), Value(t22757), SITE(14480)); t22757; });
}
for (Walk t22758(listed({listed({TX(1181), Value(6.0)}), listed({TX(1237), Value(6.0)}), listed({TX(1432), Value(6.0)}), listed({TX(1407), Value(4.0)}), listed({TX(1181), Value(5.0)})})); t22758.next();) { const Value t22759 = listOf(t22758.now()); Value p_17846 = element(t22759, 0.0); Value d_17847 = element(t22759, 1.0);
(void)(co_await Each{({ const Value t22760 = S44_17841; ({ Arr* t22761 = array(1); spread(t22761, ({ const Value t22762 = l_17842; ({ const Value t22763[] = {Value(function(w1522, "", 2, {S44_17841, p_17846, d_17847}, 2))}; invoke(t22762, NM(16), SITE(14481), t22763, uint32_t(1)); }); })); const Value t22761r = invoke(t22760, NM(292), SITE(14482), t22761->a, uint32_t(t22761->n)); keep(t22761); t22761r; }); })});
}
(void)(co_await Each{({ const Value t22764 = S44_17841; ({ Arr* t22765 = array(1); spread(t22765, ({ const Value t22766 = l_17842; ({ const Value t22767[] = {Value(function(w1524, "", 1, {S44_17841}, 2))}; invoke(t22766, NM(16), SITE(14483), t22767, uint32_t(1)); }); })); const Value t22765r = invoke(t22764, NM(292), SITE(14484), t22765->a, uint32_t(t22765->n)); keep(t22765); t22765r; }); })});
co_return undefined;
}
Value w1519(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1519(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65212
static Sleeper g1532(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17861 = c[0]; 
Value a2_17862 = ({ const Value t22857 = S44_17861; ({ const Value t22858[] = {({ const Value t22859 = S44_17861; ({ const Value t22860[] = {TX(1122), made(SHAPE(302), {TX(1513), TX(1513), Value(1.0), Value(1.0), Value(6.0), TX(1514), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t22859, NM(425), SITE(14534), t22860, uint32_t(2)); }); }), TX(13)}; invoke(t22857, NM(1138), SITE(14535), t22858, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22861 = a2_17862; ({ const Value t22862[] = {get(S44_17861, NM(7), SITE(14536)), get(S44_17861, NM(522), SITE(14537))}; invoke(t22861, NM(1136), SITE(14538), t22862, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22863 = a2_17862; ({ const Value t22864[] = {TX(1515), Value(6.0)}; invoke(t22863, NM(1140), SITE(14539), t22864, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22865 = a2_17862; ({ const Value t22866[] = {TX(1367), Value(3.4)}; invoke(t22865, NM(1140), SITE(14540), t22866, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22867 = a2_17862; ({ const Value t22868[] = {Value(1.0)}; invoke(t22867, NM(143), SITE(14541), t22868, uint32_t(1)); }); })});
co_return undefined;
}
Value w1532(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1532(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67506
Value w1789(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18530 = c[0]; Value i_18531 = c[1]; 
return ({ const Value t27635 = a2_18530; ({ const Value t27636[] = {Value(({ double t27637 = G.BOARD2_2132; (t27637 + (truthy(i_18531) ? 1.1 : (-0.9))); })), Value(24.7), G.slow2_2167}; invoke(t27635, NM(1136), SITE(17704), t27636, uint32_t(3)); }); });
}
// function 67534
Value w1795(const Call& c) { (void)c;     Value a2_18543 = c[0]; 
return ({ const Value t27757 = ({ 0.0; undefined; }); set(a2_18543, NM(84), t27757, SITE(17771)); t27757; });
}
// wash 67894
static Sleeper g1830(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18655 = c[0]; Value a2_18656 = c[1]; Value car3_18657 = c[2]; 
(void)(co_await Each{({ const Value t28369 = a2_18656; ({ const Value t28370[] = {TX(1141), ({ const Value t28371 = S44_18655; ({ const Value t28372[] = {Value(4.0), Value(9.0)}; invoke(t28371, NM(126), SITE(18191), t28372, uint32_t(2)); }); }), made(SHAPE(299), {TX(1156), Value(1.0)})}; invoke(t28369, NM(1140), SITE(18192), t28370, uint32_t(3)); }); })});
(void)({ const Value t28373 = S44_18655; ({ const Value t28374[] = {TX(1156), Value((-24.0)), a2_18656}; invoke(t28373, NM(1122), SITE(18193), t28374, uint32_t(3)); }); });
if (truthy(({ const Value t28375 = S44_18655; ({ const Value t28376[] = {Value(0.5)}; invoke(t28375, NM(124), SITE(18194), t28376, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28377 = a2_18656; ({ const Value t28378[] = {TX(117), Value(3.0), made(SHAPE(182), {TX(1230)})}; invoke(t28377, NM(1140), SITE(18195), t28378, uint32_t(3)); }); })});
}
if (truthy(({ const Value t28379 = S44_18655; ({ const Value t28380[] = {Value(0.3)}; invoke(t28379, NM(124), SITE(18196), t28380, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28381 = a2_18656; ({ const Value t28382[] = {TX(1212), Value(2.0)}; invoke(t28381, NM(1140), SITE(18197), t28382, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1830(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1830(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tone 72732
Value w1965(const Call& c) { (void)c;   const Value dark5_19269 = c.fn->held_()[0];   
return dark5_19269;
}
// wake7 74757
Value f2006(Value r4_20057, Value H7_20007, bool begun_20017, bool swift_20026, Value a2_20008, Value stay_20013, Value STILL2_20016, Value da_20015, Value dz_20000) { Globals& G = *now_; 
bool alive2_20058 = ({ Value t32226 = ({ Value t32225 = get(H7_20007, NM(779), SITE(20760)); element(t32225, get(r4_20057, NM(1291), SITE(20761))); }); less(t32226, Value((num(get(H7_20007, NM(610), SITE(20762))) - 2.0)), 3); });
if (!(begun_20017 || ((swift_20026 && less(element(a2_20008, get(r4_20057, NM(83), SITE(20763))), Value(0.015), 1)) && !alive2_20058))) {
return undefined;
}
Value p_20059 = get(f2002(r4_20057, MISSING, stay_20013, STILL2_20016, da_20015, dz_20000, H7_20007), NM(124), SITE(20764));
if ((less(p_20059, Value(0.72), 1) || less(p_20059, Value(0.12), 0))) {
{
(void)({ Value t32232 = get(H7_20007, NM(1312), SITE(20769)); Value t32233 = get(r4_20057, NM(1291), SITE(20770)); ({ const double t32231 = (num(({ Value t32230 = add(({ const Value t32228 = ({ Value t32227 = get(H7_20007, NM(1312), SITE(20765)); element(t32227, get(r4_20057, NM(1291), SITE(20766))); }); truthy(t32228) ? t32228 : Value(0.0); }), Value(1.2)); add(t32230, Value((0.1 * num(({ const Value t32229[] = {get(H7_20007, NM(516), SITE(20767)), Value(3151.0), get(r4_20057, NM(1291), SITE(20768))}; call(G.hash_268, undefined, t32229, uint32_t(3)); }))))); })) - num(p_20059)); put(t32232, t32233, Value(t32231)); t32231; }); });
(void)({ const Value t32234 = get(stay_20013, NM(866), SITE(20771)); ({ const Value t32235[] = {Value(({ double t32236 = (num(get(r4_20057, NM(1291), SITE(20772))) * 4.0); (t32236 + double(i32(num(get(f2002(r4_20057, MISSING, stay_20013, STILL2_20016, da_20015, dz_20000, H7_20007), NM(126), SITE(20773)))) & i32(3.0))); }))}; invoke(t32234, NM(115), SITE(20774), t32235, uint32_t(1)); }); });
}
}
return undefined;
}
// function 75128
Value w2027(const Call& c) { (void)c;   const double k_20368 = num(c.fn->held_()[0]);  Value v_20369 = c[0]; Value j_20370 = c[1]; 
return ((Jmod(num(j_20370), 4.0) < 2.0) ? v_20369 : Value((num(v_20369) * k_20368)));
}
// plane 78949
Value f2072(Value p_20608, Value s2_20609) { Globals& G = *now_; if (missing(s2_20609)) s2_20609 = Value(object()); 
(void)({ const Value t33226 = p_20608; ({ const Value t33227[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t33226, NM(239), SITE(21429), t33227, uint32_t(3)); }); });
(void)({ const Value t33228 = p_20608; ({ const Value t33229[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t33230 = p_20608; ({ const Value t33231[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(1864)}), listed({Value(0.42), TX(1926)}), listed({Value(0.5), G.NAVY_2498}), listed({Value(1.0), TX(1927)})}; invoke(t33230, NM(127), SITE(21430), t33231, uint32_t(8)); }); })}; invoke(t33228, NM(124), SITE(21431), t33229, uint32_t(2)); }); });
(void)({ const Value t33232 = p_20608; ({ const Value t33233[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_2498}; invoke(t33232, NM(124), SITE(21432), t33233, uint32_t(2)); }); });
(void)({ const Value t33234 = p_20608; ({ const Value t33235[] = {TX(1928), TX(1929), G.INK5_2492, Value(0.03)}; invoke(t33234, NM(473), SITE(21433), t33235, uint32_t(4)); }); });
(void)({ const Value t33236 = p_20608; ({ const Value t33237[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(1930), Value(0.04)}; invoke(t33236, NM(117), SITE(21434), t33237, uint32_t(3)); }); });
(void)({ const Value t33238 = p_20608; ({ const Value t33239[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(1930), Value(0.04)}; invoke(t33238, NM(117), SITE(21435), t33239, uint32_t(3)); }); });
if (truthy(get(s2_20609, NM(137), SITE(21436)))) {
(void)({ const Value t33240 = p_20608; ({ const Value t33241[] = {TX(1931), TX(1932), G.INK5_2492, Value(0.02)}; invoke(t33240, NM(473), SITE(21437), t33241, uint32_t(4)); }); });
}
if (!truthy(get(s2_20609, NM(294), SITE(21438)))) {
{
(void)({ const Value t33242 = p_20608; ({ const Value t33243[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t33244 = p_20608; ({ const Value t33245[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(1933)}), listed({Value(0.5), TX(1934)}), listed({Value(1.0), TX(1935)})}; invoke(t33244, NM(127), SITE(21439), t33245, uint32_t(7)); }); }), G.INK5_2492, Value(0.16)}; invoke(t33242, NM(61), SITE(21440), t33243, uint32_t(7)); }); });
(void)({ const Value t33246 = p_20608; ({ const Value t33247[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(660), G.INK5_2492, Value(0.05)}; invoke(t33246, NM(61), SITE(21441), t33247, uint32_t(7)); }); });
(void)({ const Value t33248 = p_20608; ({ const Value t33249[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(1841), Value(0.0)}; invoke(t33248, NM(61), SITE(21442), t33249, uint32_t(6)); }); });
{ double n3_20610 = 0.0;
for (; (n3_20610 < 5.0); (n3_20610 = (n3_20610 + 1.0))) {
(void)({ const Value t33251 = p_20608; ({ const Value t33252[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_20610 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_20610 * 0.24)))})}), TX(1936), Value(0.008)}; invoke(t33251, NM(117), SITE(21443), t33252, uint32_t(3)); }); });
} }
(void)({ const Value t33253 = p_20608; ({ const Value t33254[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(1861)}; invoke(t33253, NM(472), SITE(21444), t33254, uint32_t(5)); }); });
for (Walk t33255(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t33255.next();) { const Value t33256 = listOf(t33255.now()); Value a2_20611 = element(t33256, 0.0); Value b_20612 = element(t33256, 1.0); Value c2_20613 = element(t33256, 2.0);
(void)({ const Value t33257 = p_20608; ({ const Value t33258[] = {glue({TX(1937), Value((0.75 + ((num(a2_20611) * num(b_20612)) * 0.5))), TX(67), Value((num(c2_20613) * 0.3)), TX(67), Value((0.75 + ((num(a2_20611) * num(b_20612)) * 0.62))), TX(393), c2_20613, TX(67), Value((0.75 + ((num(a2_20611) * num(b_20612)) * 0.7))), TX(67), Value((num(c2_20613) - 0.08)), TX(67), Value((0.75 + ((num(a2_20611) * num(b_20612)) * 0.62))), TX(393), Value((num(c2_20613) * 0.4)), TX(67), Value((0.75 + ((num(a2_20611) * num(b_20612)) * 0.45))), TX(1938)}), TX(1841), G.INK5_2492, Value(0.008)}; invoke(t33257, NM(473), SITE(21445), t33258, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t33259 = p_20608; ({ const Value t33260[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(1878)}; invoke(t33259, NM(124), SITE(21446), t33260, uint32_t(2)); }); });
for (Walk t33261(listed({listed({Value(0.4), TX(1881)}), listed({Value(0.75), TX(1939)}), listed({Value(1.05), TX(1940)}), listed({Value(0.95), TX(1915)})})); t33261.next();) { const Value t33262 = listOf(t33261.now()); Value y_20614 = element(t33262, 0.0); Value c2_20615 = element(t33262, 1.0);
(void)({ const Value t33263 = p_20608; ({ const Value t33264[] = {glue({TX(1941), y_20614, TX(1942)}), Value(0.0), c2_20615, Value(0.022)}; invoke(t33263, NM(473), SITE(21447), t33264, uint32_t(4)); }); });
}
}
}
(void)({ const Value t33265 = p_20608; ({ const Value t33266[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(1934)}; invoke(t33265, NM(124), SITE(21448), t33266, uint32_t(2)); }); });
(void)({ const Value t33267 = p_20608; ({ const Value t33268[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(1933)}; invoke(t33267, NM(124), SITE(21449), t33268, uint32_t(2)); }); });
(void)({ const Value t33269 = p_20608; ({ const Value t33270[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(1943), Value(0.0)}; invoke(t33269, NM(171), SITE(21450), t33270, uint32_t(5)); }); });
(void)({ const Value t33271 = p_20608; ({ const Value t33272[] = {TX(1944), Value((-5.3)), Value(0.72), Value(0.42), TX(1945)}; invoke(t33271, NM(174), SITE(21451), t33272, uint32_t(5)); }); });
(void)({ const Value t33273 = p_20608; ({ const Value t33274[] = {TX(1946), Value((-3.2)), Value(1.24), Value(0.12), TX(1943)}; invoke(t33273, NM(174), SITE(21452), t33274, uint32_t(5)); }); });
return undefined;
}
Value w2072(const Call& c) { (void)c;  return Value(f2072(c[0], c[1])); }
// function 80051
Value w2142(const Call& c) { (void)c;     Value v_21137 = c[0]; 
return Value(Jround((num(v_21137) * 24.0)));
}
// function 80148
Value w2150(const Call& c) { Globals& G = *now_; (void)c;   const double l_21188 = num(c.fn->held_()[0]);   
return Value((G.LANE_288 * l_21188));
}
// function 83609
Value w2346(const Call& c) { (void)c;     Value h__23007 = c[0]; 
return Value((less(h__23007, Value(0.36), 0) ? 0.2 : (0.7 + ((3.4 * Jpow((num(h__23007) - 0.36), 1.5)) * 1.6))));
}
// function 84300
Value w2406(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39708 = c2_22158->v; invoke(t39708, NM(204), SITE(25250), nullptr, uint32_t(0)); });
}
// fits3 85027
bool f2448(double X_23803, Value z_23804, Value what_23805, bool far8_23806, Value RR_23807, Value world_22160, Box* land2_22176, Value rill_22240, Box* seaNow_22284) { 
return (!truthy(({ const Value t40680 = ({ const bool t40672 = less(z_23804, Value(45.0), 1); !t40672 ? Value(t40672) : (truthy(({ Value t40669; t40669 = ({ const Value t40670 = get(get(world_22160, NM(104), SITE(25788)), NM(1560), SITE(25789)); if (t40670.none()) goto L40668; ({ const Value t40671[] = {what_23805}; invoke(t40670, NM(84), SITE(25790), t40671, uint32_t(1)); }); }); L40668: t40669; })) ? Value(({ Value t40645 = ({ const Value t40642 = land2_22176->v; ({ const Value t40643[] = {Value(X_23803), z_23804}; invoke(t40642, NM(81), SITE(25778), t40643, uint32_t(2)); }); }); less(t40645, Value((num(({ const Value t40644 = rill_22240; truthy(t40644) ? t40644 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t40665; t40665 = ({ const Value t40666 = get(get(world_22160, NM(104), SITE(25785)), NM(1559), SITE(25786)); if (t40666.none()) goto L40664; ({ const Value t40667[] = {what_23805}; invoke(t40666, NM(84), SITE(25787), t40667, uint32_t(1)); }); }); L40664: t40665; })) ? Value(({ Value t40649 = ({ const Value t40646 = land2_22176->v; ({ const Value t40647[] = {Value(X_23803), z_23804}; invoke(t40646, NM(81), SITE(25779), t40647, uint32_t(2)); }); }); less(t40649, add(({ const Value t40648 = rill_22240; truthy(t40648) ? t40648 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t40663 = ({ const Value t40660 = ({ const Value t40657 = ({ const Value t40652 = seaNow_22284->v; !truthy(t40652) ? t40652 : Value(less(({ const Value t40650 = land2_22176->v; ({ const Value t40651[] = {Value(X_23803), z_23804}; invoke(t40650, NM(81), SITE(25780), t40651, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t40657) ? t40657 : ({ const Value t40656 = rill_22240; !truthy(t40656) ? t40656 : Value(({ Value t40655 = ({ const Value t40653 = land2_22176->v; ({ const Value t40654[] = {Value(X_23803), z_23804}; invoke(t40653, NM(81), SITE(25781), t40654, uint32_t(2)); }); }); less(t40655, add(rill_22240, Value(1.0)), 0); })); }); }); truthy(t40660) ? t40660 : Value(less(({ const Value t40658 = land2_22176->v; ({ const Value t40659[] = {Value(X_23803), z_23804}; invoke(t40658, NM(531), SITE(25782), t40659, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t40663) ? t40663 : ({ const Value t40661 = get(land2_22176->v, NM(561), SITE(25783)); ({ const Value t40662[] = {Value(X_23803), z_23804}; invoke(t40661, NM(729), SITE(25784), t40662, uint32_t(2)); }); }); }))); }); truthy(t40680) ? t40680 : ({ const Value t40679 = get(RR_23807, NM(90), SITE(25791)); !truthy(t40679) ? t40679 : Value((truthy(({ const Value t40677 = what_23805; ({ const Value t40678[] = {TX(620)}; invoke(t40677, NM(201), SITE(25794), t40678, uint32_t(1)); }); })) ? less(({ const Value t40673 = land2_22176->v; ({ const Value t40674[] = {Value(X_23803)}; invoke(t40673, NM(90), SITE(25792), t40674, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_23805, TX(2000)) && less(({ const Value t40675 = land2_22176->v; ({ const Value t40676[] = {Value(X_23803)}; invoke(t40675, NM(90), SITE(25793), t40676, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_23804, Value(52.0), 1) && far8_23806) && !truthy(({ Value t40682; t40682 = ({ const Value t40683 = get(get(world_22160, NM(104), SITE(25795)), NM(1560), SITE(25796)); if (t40683.none()) goto L40681; ({ const Value t40684[] = {what_23805}; invoke(t40683, NM(84), SITE(25797), t40684, uint32_t(1)); }); }); L40681: t40682; }))) && f2447(X_23803, z_23804, world_22160, land2_22176)));
}
// animal 85294
Value f2468(Value k2_23955, Value X_23956, Value z_23957, Value o_23958, Box* note2_22264, Box* c2_22158, Box* PX_22194, Value box11_22159, Box* right2_22193, Box* f3_22179, Box* dz_22171, Box* PY_22195, Value world_22160, Box* land2_22176, Box* tone3_22259, Box* L5_22216, Box* airy2_22257, Box* time_22173, Box* line10_22255, Box* WX_22217, Box* here3_22186, Box* carX_22189, Box* s2_22181, Box* yh_22191, Box* H0_22188, Value st6_22161, Box* keep4_22270, Box* big4_22263, Box* turn8_22175, Box* sunX_22200, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Box* v_22168, Box* vel_22167, Box* k_22178, Box* bot_22192, Box* X0_22294, Box* X1_22295, Box* pale2_22254, Box* white2_22210, Box* here__22214, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* glare2_22233, Box* thick_22235, Box* win3_22238, Box* hour_22234, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* RG_22172, Box* now4_22241, Box* own9_22166, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* across4_22342, Box* frost_22249, Box* dry6_22250, Box* ground8_22252, Box* rock3_22253, Box* smear_22260, Box* ride6_22429, Box* veh_22431, Box* folk4_22383, Box* lives_22379, Box* herd_22387, Box* animal_22385, Box* stroll2_22384, Box* looks_22382, Box* dust2_22388, Box* blinkOn_22389, Box* headlamp_22433, Box* near14_22310, Box* clearOf_22317, Box* kit__22266) { Globals& G = *now_; 
if (truthy(note2_22264->v)) {
return ({ ({ const Value t41117 = note2_22264->v; ({ const Value t41118[] = {listed({k2_23955, X_23956, z_23957, o_23958, get(c2_22158->v, NM(30), SITE(26072))})}; invoke(t41117, NM(2), SITE(26073), t41118, uint32_t(1)); }); }); undefined; });
}
Value x_23959 = f2590(X_23956, z_23957, carX_22189, s2_22181, f3_22179, dz_22171);
if ((less(x_23959, Value((num(get(box11_22159, NM(7), SITE(26074))) - 40.0)), 0) || less(x_23959, add(right2_22193->v, Value(40.0)), 1))) {
return undefined;
}
double m3_23960 = ({ double t41119 = (num(f3_22179->v) / num(add(z_23957, dz_22171->v))); (t41119 * num(get(G.FINE_1904, NM(302), SITE(26075)))); }); Value y_23961 = ({ const Value t41125 = get(o_23958, NM(8), SITE(26076)); !t41125.none() ? t41125 : Value(({ double t41124 = f2591((less(z_23957, Value(52.0), 0) ? ({ const Value t41120 = world_22160; ({ const Value t41121[] = {X_23956}; invoke(t41120, NM(42), SITE(26077), t41121, uint32_t(1)); }); }) : ({ const Value t41122 = land2_22176->v; ({ const Value t41123[] = {X_23956, z_23957}; invoke(t41122, NM(81), SITE(26078), t41123, uint32_t(2)); }); })), z_23957, yh_22191, H0_22188, f3_22179, dz_22171); (t41124 + (less(z_23957, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim15_23962 = Value(function(w2469, "dim15", 1, {Value(reinterpret_cast<uint64_t>(tone3_22259), 0), z_23957, Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), st6_22161, Value(reinterpret_cast<uint64_t>(here3_22186), 0)}, 2)); double far8_23963 = f2609(z_23957, st6_22161, here3_22186); Value B15_23964 = ({ const Value t41129 = ({ Value t41127; t41127 = ({ const Value t41128 = get(get(world_22160, NM(104), SITE(26079)), NM(1228), SITE(26080)); if (t41128.none()) goto L41126; element(t41128, k2_23955); }); L41126: t41127; }); truthy(t41129) ? t41129 : element(G.BEASTS_1993, k2_23955); });
if (less(get(L5_22216->v, NM(501), SITE(26081)), Value(0.05), 1)) {
{
(void)({ Value t41132 = c2_22158->v; ({ const Value t41131 = ({ const Value t41130[] = {G.BLACK8_2656, Value((0.28 * num(get(L5_22216->v, NM(501), SITE(26082)))))}; call(G.css2_2576, undefined, t41130, uint32_t(2)); }); set(t41132, NM(27), t41131, SITE(26083)); t41131; }); });
(void)({ const Value t41133 = c2_22158->v; invoke(t41133, NM(119), SITE(26084), nullptr, uint32_t(0)); });
(void)({ const Value t41134 = c2_22158->v; ({ const Value t41135[] = {x_23959, y_23961, Value((({ Value t41138 = ({ const Value t41136 = get(B15_23964, NM(62), SITE(26085)); truthy(t41136) ? t41136 : Value((less(get(B15_23964, NM(227), SITE(26086)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t41138) * num(({ const Value t41137 = get(o_23958, NM(152), SITE(26087)); truthy(t41137) ? t41137 : Value(1.0); }))); }) * m3_23960)), Value(Jmax(0.9, (0.09 * m3_23960))), Value(0.0), Value(0.0), Value(G.TAU35_2639)}; invoke(t41134, NM(324), SITE(26088), t41135, uint32_t(7)); }); });
(void)({ const Value t41139 = c2_22158->v; invoke(t41139, NM(204), SITE(26089), nullptr, uint32_t(0)); });
}
}
Value g_23965 = (less(z_23957, Value(52.0), 0) ? Value(0.0) : ({ const Value t41140[] = {Value((({ Value t41145 = ({ const Value t41141 = land2_22176->v; ({ const Value t41142[] = {add(X_23956, Value(1.5)), z_23957}; invoke(t41141, NM(81), SITE(26090), t41142, uint32_t(2)); }); }); (num(t41145) - num(({ const Value t41143 = land2_22176->v; ({ const Value t41144[] = {Value((num(X_23956) - 1.5)), z_23957}; invoke(t41143, NM(81), SITE(26091), t41144, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_264, undefined, t41140, uint32_t(3)); }));
if (truthy(get(B15_23964, NM(451), SITE(26092)))) {
return ({ const Value t41146 = B15_23964; ({ const Value t41147[] = {c2_22158->v, x_23959, y_23961, Value(m3_23960), ({ Obj* t41148 = object(6); copyInto(t41148, o_23958); t41148->put(NM(507), time_22173->v); t41148->put(NM(380), Value((std::atan(num(g_23965)) * 0.5))); t41148->put(NM(372), Value(function(w2470, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_22259), 0), z_23957, Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), st6_22161, Value(reinterpret_cast<uint64_t>(here3_22186), 0)}, 2))); t41148->put(NM(49), ({ const Value t41149[] = {line10_22255->v, Value(((0.6 - (0.1 * num(get(L5_22216->v, NM(502), SITE(26093))))) * (1.0 - far8_23963)))}; call(G.css2_2576, undefined, t41149, uint32_t(2)); })); t41148->put(NM(4), Value(0.75)); Value{t41148}; })}; invoke(t41146, NM(451), SITE(26094), t41147, uint32_t(5)); }); });
}
(void)({ Value t41158 = c2_22158->v; f1165(t41158, k2_23955, x_23959, y_23961, Value(m3_23960), ({ Obj* t41150 = object(13); copyInto(t41150, o_23958); t41150->put(NM(507), time_22173->v); t41150->put(NM(168), (({ Value t41151 = get(o_23958, NM(80), SITE(26095)); !equal(t41151, ({ 0.0; undefined; })); }) ? dim15_23962 : ({ 0.0; undefined; }))); t41150->put(NM(193), dim15_23962); t41150->put(NM(380), Value((std::atan(num(g_23965)) * 0.8))); t41150->put(NM(204), f2469(get(o_23958, NM(178), SITE(26096)), undefined, tone3_22259, z_23957, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186)); t41150->put(NM(239), f2469(get(o_23958, NM(178), SITE(26097)), Value(0.35), tone3_22259, z_23957, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186)); t41150->put(NM(997), ({ const Value t41152 = get(o_23958, NM(997), SITE(26098)); !truthy(t41152) ? t41152 : f2469(get(o_23958, NM(997), SITE(26099)), undefined, tone3_22259, z_23957, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186); })); t41150->put(NM(255), ({ const Value t41153 = get(o_23958, NM(255), SITE(26100)); !truthy(t41153) ? t41153 : f2469(get(o_23958, NM(255), SITE(26101)), undefined, tone3_22259, z_23957, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186); })); t41150->put(NM(1021), ({ const Value t41154 = get(o_23958, NM(1021), SITE(26102)); !truthy(t41154) ? t41154 : f2469(TX(1789), undefined, tone3_22259, z_23957, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186); })); t41150->put(NM(1023), f2469(({ const Value t41155 = get(o_23958, NM(1023), SITE(26103)); truthy(t41155) ? t41155 : TX(931); }), undefined, tone3_22259, z_23957, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186)); t41150->put(NM(49), ({ const Value t41156[] = {({ const Value t41157[] = {line10_22255->v, f2471(get(o_23958, NM(178), SITE(26104)), L5_22216), Value(0.35)}; call(G.mixc3_2577, undefined, t41157, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L5_22216->v, NM(502), SITE(26105))))) * (1.0 - far8_23963)))}; call(G.css2_2576, undefined, t41156, uint32_t(2)); })); t41150->put(NM(4), Value(0.75)); Value{t41150}; })); });
if (truthy(({ const Value t41159 = WX_22217->v; !truthy(t41159) ? t41159 : Value(less(get(here3_22186->v, NM(608), SITE(26106)), Value(3.0), 0)); }))) {
(void)({ const Value t41160 = WX_22217->v; ({ const Value t41161[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), x_23959, y_23961, Value(m3_23960), ({ const Value t41162 = get(o_23958, NM(370), SITE(26107)); truthy(t41162) ? t41162 : Value(1.0); }), X_23956, B15_23964}; invoke(t41160, NM(1028), SITE(26108), t41161, uint32_t(7)); }); });
}
return undefined;
}
Value w2468(const Call& c) { (void)c; Box* note2_22264 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box11_22159 = c.fn->held_()[3]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_22160 = c.fn->held_()[8]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_22217 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22161 = c.fn->held_()[21]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2468(c[0], c[1], c[2], c[3], note2_22264, c2_22158, PX_22194, box11_22159, right2_22193, f3_22179, dz_22171, PY_22195, world_22160, land2_22176, tone3_22259, L5_22216, airy2_22257, time_22173, line10_22255, WX_22217, here3_22186, carX_22189, s2_22181, yh_22191, H0_22188, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, v_22168, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, pale2_22254, white2_22210, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266)); }
// h5 85319
Value f2473(double e_23996, Box* j_23984, Value q2_23970) { Globals& G = *now_; 
return ({ const Value t41227[] = {Value((971.0 + e_23996)), j_23984->v, get(q2_23970, NM(532), SITE(26140))}; call(G.hash_268, undefined, t41227, uint32_t(3)); });
}
// lampNear 86515
Value f2566(Value X_24562, Value z_24563, double up6_24564, Value on14_24565, Value col_24566, Box* dz_22171, Box* X0_22294, Box* X1_22295, Box* f3_22179, Box* smear_22260, Box* PX_22194, Box* PY_22195, Value world_22160, Box* line10_22255, Box* c2_22158, Value box11_22159, Box* glare2_22233, Box* carX_22189, Box* s2_22181, Box* yh_22191, Box* H0_22188, Value st6_22161, Box* keep4_22270, Box* big4_22263, Box* turn8_22175, Box* sunX_22200, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Box* right2_22193, Box* land2_22176, Box* v_22168, Box* vel_22167, Box* k_22178, Box* bot_22192, Box* L5_22216, Box* pale2_22254, Box* white2_22210, Box* here3_22186, Box* here__22214, Box* time_22173, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* thick_22235, Box* win3_22238, Box* hour_22234, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* RG_22172, Box* now4_22241, Box* own9_22166, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* tone3_22259, Box* across4_22342, Box* airy2_22257, Box* frost_22249, Box* dry6_22250, Box* ground8_22252, Box* rock3_22253, Box* ride6_22429, Box* veh_22431, Box* folk4_22383, Box* lives_22379, Box* herd_22387, Box* animal_22385, Box* stroll2_22384, Box* looks_22382, Box* dust2_22388, Box* blinkOn_22389, Box* headlamp_22433, Box* near14_22310, Box* clearOf_22317, Box* kit__22266) { Globals& G = *now_; 
if (((less(add(z_24563, dz_22171->v), Value(8.5), 0) || less(X_24562, Value((num(X0_22294->v) - 14.0)), 0)) || less(X_24562, add(X1_22295->v, Value(14.0)), 1))) {
return undefined;
}
double m3_24567 = (num(f3_22179->v) / num(add(z_24563, dz_22171->v))); double soft9_24568 = ((num(smear_22260->v) * m3_24567) * 0.35); double q2_24569 = (1.0 / (1.0 + (soft9_24568 / 14.0))); Value x_24570 = f2590(X_24562, z_24563, carX_22189, s2_22181, f3_22179, dz_22171); double y_24571 = f2591(({ const Value t42744 = world_22160; ({ const Value t42745[] = {X_24562}; invoke(t42744, NM(42), SITE(27060), t42745, uint32_t(1)); }); }), z_24563, yh_22191, H0_22188, f3_22179, dz_22171); double top3_24572 = (y_24571 - (up6_24564 * m3_24567));
(void)({ Value t42749 = c2_22158->v; ({ const Value t42748 = ({ const Value t42746[] = {({ const Value t42747[] = {line10_22255->v, G.WHITE10_2653, Value(0.1)}; call(G.mixc3_2577, undefined, t42747, uint32_t(3)); }), Value((0.85 * q2_24569))}; call(G.css2_2576, undefined, t42746, uint32_t(2)); }); set(t42749, NM(289), t42748, SITE(27061)); t42748; }); });
(void)({ const double t42750 = (Jmax(1.5, (0.13 * m3_24567)) + (soft9_24568 * 0.3)); set(c2_22158->v, NM(290), Value(t42750), SITE(27062)); t42750; });
(void)({ const Value t42751 = c2_22158->v; invoke(t42751, NM(119), SITE(27063), nullptr, uint32_t(0)); });
(void)({ const Value t42752 = c2_22158->v; ({ const Value t42753[] = {x_24570, Value(y_24571)}; invoke(t42752, NM(326), SITE(27064), t42753, uint32_t(2)); }); });
(void)({ const Value t42754 = c2_22158->v; ({ const Value t42755[] = {x_24570, Value((top3_24572 + 1.0))}; invoke(t42754, NM(276), SITE(27065), t42755, uint32_t(2)); }); });
(void)({ const Value t42756 = c2_22158->v; invoke(t42756, NM(291), SITE(27066), nullptr, uint32_t(0)); });
if ((top3_24572 < (num(get(box11_22159, NM(8), SITE(27067))) - 4.0))) {
return undefined;
}
(void)({ Value t42762 = c2_22158->v; ({ const Value t42761 = ({ const Value t42757[] = {({ const Value t42758[] = {line10_22255->v, ({ const Value t42759[] = {col_24566, G.WHITE10_2653, Value(0.35)}; call(G.mixc3_2577, undefined, t42759, uint32_t(3)); }), on14_24565}; call(G.mixc3_2577, undefined, t42758, uint32_t(3)); }), ({ const Value t42760[] = {Value(q2_24569), Value((0.45 + (0.55 * q2_24569))), on14_24565}; call(G.mix3_265, undefined, t42760, uint32_t(3)); })}; call(G.css2_2576, undefined, t42757, uint32_t(2)); }); set(t42762, NM(27), t42761, SITE(27068)); t42761; }); });
(void)({ const Value t42763 = c2_22158->v; ({ const Value t42764[] = {Value(((num(x_24570) - (0.7 * m3_24567)) - (soft9_24568 / 2.0))), Value(top3_24572), Value(((1.4 * m3_24567) + soft9_24568)), Value(2.8)}; invoke(t42763, NM(46), SITE(27069), t42764, uint32_t(4)); }); });
if (less(on14_24565, Value(0.01), 1)) {
(void)({ Value t42766 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); f2269(t42766, x_24570, top3_24572, (7.0 * m3_24567), col_24566, (({ double t42765 = (0.6 * num(on14_24565)); (t42765 * (0.12 + (0.88 * num(glare2_22233->v)))); }) * q2_24569)); });
}
return undefined;
}
// toSun 82255
double f2593(Value x_24794, Box* behind6_22201, Box* sunX_22200, Box* w_22163) { Globals& G = *now_; 
return (num(behind6_22201->v) * num(({ const Value t43244[] = {Value(({ double t43245 = (num(sunX_22200->v) - num(x_24794)); (t43245 / (num(w_22163->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t43244, uint32_t(3)); })));
}
// near32 82265
Value f2604(Value key7_24812, Box* now4_22241, Box* RG_22172, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* doy_22205) { Globals& G = *now_; 
return ({ const Value t43268[] = {f2603(element(element(RG_22172->v, ra_22211->v), key7_24812), doy_22205), f2603(element(element(RG_22172->v, rb_22212->v), key7_24812), doy_22205), rt_22213->v}; call(G.mixc3_2577, undefined, t43268, uint32_t(3)); });
}
// function 82874
Value w2656(const Call& c) { (void)c;   const Value st6_22161 = c.fn->held_()[0]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box11_22159 = c.fn->held_()[9]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_22160 = c.fn->held_()[11]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_24997 = c[0]; 
return made(SHAPE(437), {Value((num(get(b_24997, NM(450), SITE(27541))) * 0.985)), Value(function(w2657, "draw", 0, {b_24997, st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), world_22160, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0)}, 2))});
}
// free4 86968
Value f2730(double l2_25416, double t_25417, Value r4_25418, double b2_25419, Value ax2_25373, double ay2_25374) { Globals& G = *now_; 
return ({ const Value t44130[] = {Value(((({ double t44131 = ((l2_25416 - num(ax2_25373)) - 4.0); Jmax(Jmax(Jmax(t44131, ((num(ax2_25373) - 4.0) - num(r4_25418))), ((t_25417 - ay2_25374) + 1.0)), ((ay2_25374 - 8.0) - b2_25419)); }) - 0.5) / 6.0))}; call(G.clamp4_264, undefined, t44130, uint32_t(1)); });
}
// free4 92386
bool f2892(double X_26473, Value w_26474, Value z_26475, Value great__26468, Value K2_26462) { 
return (!truthy(({ const Value t46238 = great__26468; ({ const Value t46239[] = {Value(function(w2893, "", 1, {z_26475, Value(X_26473), w_26474}, 2))}; invoke(t46238, NM(73), SITE(29304), t46239, uint32_t(1)); }); })) && !truthy(({ const Value t46240 = get(K2_26462, NM(450), SITE(29305)); ({ const Value t46241[] = {Value(function(w2894, "", 1, {z_26475, Value(X_26473), w_26474}, 2))}; invoke(t46240, NM(73), SITE(29306), t46241, uint32_t(1)); }); })));
}
// tank2 98091
Value f2995(Value K2_27140, Value P15_27141, Value mat5_27142, double x_27143, double up6_27144) { Globals& G = *now_; if (missing(up6_27144)) up6_27144 = 1.6; 
(void)({ const Value t47794 = P15_27141; ({ const Value t47795[] = {listed({listed({listed({Value((x_27143 - 0.7)), Value(0.0)}), listed({Value((x_27143 - 0.6)), Value(up6_27144)})}), listed({listed({Value((x_27143 + 0.7)), Value(0.0)}), listed({Value((x_27143 + 0.6)), Value(up6_27144)})}), listed({listed({Value((x_27143 - 0.7)), Value(0.1)}), listed({Value((x_27143 + 0.6)), Value(up6_27144)})})}), ({ const Value t47796[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_27142, undefined, t47796, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P15_27141, NM(302), SITE(30196))))))}; invoke(t47794, NM(210), SITE(30197), t47795, uint32_t(3)); }); });
(void)({ const Value t47797 = P15_27141; ({ const Value t47798[] = {listed({listed({Value((x_27143 - 0.8)), Value(up6_27144)}), listed({Value((x_27143 - 0.8)), Value((up6_27144 + 1.5))}), listed({Value((x_27143 - 0.5)), Value((up6_27144 + 1.8))}), listed({Value((x_27143 + 0.5)), Value((up6_27144 + 1.8))}), listed({Value((x_27143 + 0.8)), Value((up6_27144 + 1.5))}), listed({Value((x_27143 + 0.8)), Value(up6_27144)})}), ({ const Value t47799[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_27142, undefined, t47799, uint32_t(1)); })}; invoke(t47797, NM(487), SITE(30198), t47798, uint32_t(2)); }); });
if (truthy(({ const Value t47800[] = {P15_27141}; call(G.all2_3114, undefined, t47800, uint32_t(1)); }))) {
(void)({ const Value t47801 = P15_27141; ({ const Value t47802[] = {listed({listed({listed({Value((x_27143 - 0.8)), Value((up6_27144 + 0.5))}), listed({Value((x_27143 + 0.8)), Value((up6_27144 + 0.5))})}), listed({listed({Value((x_27143 - 0.8)), Value((up6_27144 + 1.0))}), listed({Value((x_27143 + 0.8)), Value((up6_27144 + 1.0))})})}), ({ const Value t47803 = K2_27140; ({ const Value t47804[] = {G.BLACK10_3109, Value(0.2)}; invoke(t47803, NM(479), SITE(30199), t47804, uint32_t(2)); }); }), Value(0.7)}; invoke(t47801, NM(210), SITE(30200), t47802, uint32_t(3)); }); });
}
return undefined;
}
// function 100744
Value w3081(const Call& c) { (void)c;     Value v_27815 = c[0]; 
return Value((num(v_27815) * 0.8));
}
// backs 100842
Value f3089(Value K2_27837, Value zr_27838, Value i0_27839, Value N8_27840, Value dx_27841, Value houses3_27842) { Globals& G = *now_; 
Value at19_27843 = element(made(SHAPE(528), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_27838);
if (!truthy(at19_27843)) {
return undefined;
}
const Value t49244 = listOf(at19_27843); Value z_27844 = element(t49244, 0.0); Value G23_27845 = element(t49244, 1.0); Value n3_27846 = element(t49244, 2.0); const Value t49245 = K2_27837; needObject(t49245); Value world_27847 = get(t49245, NM(515), SITE(31080)); double m3_27848 = ({ Value t49246 = get(K2_27837, NM(116), SITE(31081)); (num(t49246) / num(add(z_27844, get(K2_27837, NM(517), SITE(31082))))); }); Value xl_27849 = ({ const Value t49247 = K2_27837; ({ const Value t49248[] = {get(K2_27837, NM(103), SITE(31083)), z_27844}; invoke(t49247, NM(523), SITE(31084), t49248, uint32_t(2)); }); }); double a2_27850 = (std::floor((({ Value t49249 = get(K2_27837, NM(103), SITE(31085)); (num(t49249) - ((num(xl_27849) - num(get(get(K2_27837, NM(488), SITE(31086)), NM(7), SITE(31087)))) / m3_27848)); }) / num(G23_27845))) - 1.0); double b_27851 = (std::ceil((num(({ Value t49250 = get(K2_27837, NM(103), SITE(31088)); add(t49250, Value(((num(get(K2_27837, NM(526), SITE(31089))) - num(xl_27849)) / m3_27848))); })) / num(G23_27845))) + 1.0); Value mat5_27852 = Value(function(w3090, "mat5", 1, {K2_27837, z_27844}, 2)); Value ink2_27853 = ({ const Value t49251 = K2_27837; ({ const Value t49252[] = {get(K2_27837, NM(49), SITE(31090)), Value(0.55)}; invoke(t49251, NM(479), SITE(31091), t49252, uint32_t(2)); }); });
(void)({ const double t49253 = 0.8; set(get(K2_27837, NM(186), SITE(31092)), NM(290), Value(t49253), SITE(31093)); t49253; });
(void)({ const Value t49254 = ink2_27853; set(get(K2_27837, NM(186), SITE(31094)), NM(289), t49254, SITE(31095)); t49254; });
{ Box* i_27855 = box(Value(a2_27850));
for (bool t49255 = false;; t49255 = true) { if (t49255) { i_27855 = box(i_27855->v); (i_27855->v = Value((num(i_27855->v) + 1.0)));
 } if (!less(i_27855->v, Value(b_27851), 2)) break;
{
Value r4_27856 = Value(function(w3091, "r4", 1, {world_27847, n3_27846, Value(reinterpret_cast<uint64_t>(i_27855), 0)}, 2)); double X_27857 = (num(({ Value t49256 = i_27855->v; add(t49256, Value((0.6 * num(f3091(Value(0.0), world_27847, n3_27846, i_27855))))); })) * num(G23_27845)); Value look7_27858 = ({ Value t49259 = get(K2_27837, NM(619), SITE(31096)); element(t49259, get(({ const Value t49257 = world_27847; ({ const Value t49258[] = {Value(X_27857)}; invoke(t49257, NM(455), SITE(31097), t49258, uint32_t(1)); }); }), NM(199), SITE(31098))); });
if (((!truthy(get(look7_27858, NM(1675), SITE(31099))) || !truthy(({ const Value t49260 = listed({TX(2179), TX(2180), ({ 0.0; undefined; })}); ({ const Value t49261[] = {get(look7_27858, NM(256), SITE(31100))}; invoke(t49260, NM(443), SITE(31101), t49261, uint32_t(1)); }); }))) || ({ Value t49262 = f3091(Value(1.0), world_27847, n3_27846, i_27855); less(t49262, Value((truthy(get(look7_27858, NM(256), SITE(31102))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t49269 = (!truthy(({ const Value t49263 = get(K2_27837, NM(450), SITE(31103)); ({ const Value t49264[] = {Value(function(w3092, "", 1, {Value(X_27857)}, 2))}; invoke(t49263, NM(73), SITE(31104), t49264, uint32_t(1)); }); })) || !truthy(({ const Value t49265 = K2_27837; ({ const Value t49266[] = {Value(X_27857), Value(20.0)}; invoke(t49265, NM(530), SITE(31105), t49266, uint32_t(2)); }); }))); t49269 ? Value(t49269) : ({ const Value t49267 = get(K2_27837, NM(450), SITE(31106)); ({ const Value t49268[] = {Value(function(w3093, "", 1, {z_27844, Value(X_27857)}, 2))}; invoke(t49267, NM(73), SITE(31107), t49268, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_27859 = ({ const Value t49270[] = {K2_27837, ({ const Value t49271 = K2_27837; ({ const Value t49272[] = {Value(X_27857), z_27844}; invoke(t49271, NM(523), SITE(31108), t49272, uint32_t(2)); }); }), add(({ const Value t49273 = K2_27837; ({ const Value t49274[] = {({ const Value t49275 = get(K2_27837, NM(104), SITE(31109)); ({ const Value t49276[] = {Value((X_27857 + 4.0)), z_27844}; invoke(t49275, NM(81), SITE(31110), t49276, uint32_t(2)); }); }), z_27844}; invoke(t49273, NM(524), SITE(31111), t49274, uint32_t(2)); }); }), Value(2.0)), Value(m3_27848), ink2_27853}; call(G.pen4_2847, undefined, t49270, uint32_t(5)); });
(void)({ const Value t49277[] = {K2_27837, P15_27859, mat5_27852, get(look7_27858, NM(256), SITE(31112)), add(Value((double(i32(num(i_27855->v)) & i32(1023.0)) * 3.0)), n3_27846), r4_27856}; call(houses3_27842, undefined, t49277, uint32_t(6)); });
}
} }
return undefined;
}
// path4 101295
Value f3101(double a0_27924, double a1_27925, double v0_27926, double v1_27927, Value c2_27878, Value l1_27907, Value r12_27908, Value l2_27909, Value r22_27910, Value ya_27911, Value yb_27912, Value yc_27913, Value yd_27914) { 
(void)({ const Value t49407 = c2_27878; invoke(t49407, NM(119), SITE(31197), nullptr, uint32_t(0)); });
(void)({ const Value t49408 = c2_27878; ({ Arr* t49409 = array(1); spread(t49409, f3100(a0_27924, v0_27926, l1_27907, r12_27908, l2_27909, r22_27910, ya_27911, yb_27912, yc_27913, yd_27914)); const Value t49409r = invoke(t49408, NM(326), SITE(31198), t49409->a, uint32_t(t49409->n)); keep(t49409); t49409r; }); });
(void)({ const Value t49410 = c2_27878; ({ Arr* t49411 = array(1); spread(t49411, f3100(a1_27925, v0_27926, l1_27907, r12_27908, l2_27909, r22_27910, ya_27911, yb_27912, yc_27913, yd_27914)); const Value t49411r = invoke(t49410, NM(276), SITE(31199), t49411->a, uint32_t(t49411->n)); keep(t49411); t49411r; }); });
(void)({ const Value t49412 = c2_27878; ({ Arr* t49413 = array(1); spread(t49413, f3100(a1_27925, v1_27927, l1_27907, r12_27908, l2_27909, r22_27910, ya_27911, yb_27912, yc_27913, yd_27914)); const Value t49413r = invoke(t49412, NM(276), SITE(31200), t49413->a, uint32_t(t49413->n)); keep(t49413); t49413r; }); });
(void)({ const Value t49414 = c2_27878; ({ Arr* t49415 = array(1); spread(t49415, f3100(a0_27924, v1_27927, l1_27907, r12_27908, l2_27909, r22_27910, ya_27911, yb_27912, yc_27913, yd_27914)); const Value t49415r = invoke(t49414, NM(276), SITE(31201), t49415->a, uint32_t(t49415->n)); keep(t49415); t49415r; }); });
(void)({ const Value t49416 = c2_27878; invoke(t49416, NM(277), SITE(31202), nullptr, uint32_t(0)); });
return undefined;
}
// function 101675
Value w3131(const Call& c) { (void)c;     Value q2_28217 = c[0]; 
return ({ const Value t50096 = get(q2_28217, NM(1115), SITE(31597)); truthy(t50096) ? t50096 : Value(0.0); });
}
// function 103370
Value w3169(const Call& c) { (void)c;   const double X_28515 = num(c.fn->held_()[0]); const Value wide4_28513 = c.fn->held_()[1];  Value q2_28519 = c[0]; 
return Value(((equal(get(q2_28519, NM(83), SITE(31936)), TX(587)) && less(get(q2_28519, NM(522), SITE(31937)), Value(90.0), 0)) && ({ double t50664 = std::fabs(((X_28515 + 2.6) - num(get(q2_28519, NM(103), SITE(31938))))); less(Value(t50664), ({ const Value t50663 = element(wide4_28513, get(q2_28519, NM(603), SITE(31939))); truthy(t50663) ? t50663 : Value(9.0); }), 0); })));
}
// fronts9 105874
Value f3273(Value K2_29481) { Globals& G = *now_; 
Value t_29482 = ({ const Value t52775 = get(K2_29481, NM(450), SITE(33019)); ({ const Value t52776[] = {Value(function(w3274, "", 1, {K2_29481}, 2))}; invoke(t52775, NM(208), SITE(33020), t52776, uint32_t(1)); }); }); Value look7_29483 = ({ const Value t52780 = t_29482; !truthy(t52780) ? t52780 : get(get(({ const Value t52777 = get(K2_29481, NM(515), SITE(33021)); ({ const Value t52778[] = {Value((num(({ Value t52779 = get(t_29482, NM(103), SITE(33022)); add(t52779, get(t_29482, NM(101), SITE(33023))); })) / 2.0))}; invoke(t52777, NM(455), SITE(33024), t52778, uint32_t(1)); }); }), NM(329), SITE(33025)), NM(256), SITE(33026)); });
if (equal(look7_29483, TX(2231))) {
(void)f3264(K2_29481, 7.4, G.medinahouse_7757, 0.95, G.ROOM7_3335);
} else {
if (equal(look7_29483, TX(2232))) {
(void)f3264(K2_29481, 8.2, G.coralhouse_7758, 0.94, G.ROOM7_3335);
} else {
if (equal(look7_29483, TX(572))) {
(void)f3264(K2_29481, 25.0, G.cityblock_7759, 0.97, G.ROOM7_3335);
} else {
if (equal(look7_29483, TX(2179))) {
(void)f3264(K2_29481, 10.4, G.bazaar_7719, 0.97, G.ROOM7_3335);
} else {
if (equal(look7_29483, TX(2180))) {
(void)f3264(K2_29481, 8.6, G.clayhouse_7761, 0.95, G.ROOM7_3335);
} else {
(void)({ const Value t52781 = G.view4_3154; ({ const Value t52782[] = {K2_29481}; invoke(t52781, NM(1491), SITE(33027), t52782, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w3273(const Call& c) { (void)c;  return Value(f3273(c[0])); }
// function 111714
Value w3334(const Call& c) { (void)c;   const double a2_30067 = num(c.fn->held_()[0]); const double w_30068 = num(c.fn->held_()[1]);  Value __30084 = c[0]; Value e_30085 = c[1]; 
return Value(((a2_30067 - 0.5) + ((num(e_30085) * (w_30068 + 1.0)) / 4.0)));
}
// park2 114209
Value f3383(Value K2_30579, Value b_30580) { Globals& G = *now_; 
Value sd_30581 = get(get(K2_30579, NM(515), SITE(34337)), NM(516), SITE(34338)); double X0_30582 = (num(b_30580) * G.BLOCK_3561); Value mat5_30584 = ({ const Value t55165[] = {K2_30579}; call(G.near6_3193, undefined, t55165, uint32_t(1)); });
(void)({ const Value t55166[] = {K2_30579, TX(2281), Value(((X0_30582 + 40.0) + (60.0 * num(f3384(1.0, sd_30581, b_30580))))), Value(90.0), Value(double(i32(num(add(sd_30581, b_30580))) & i32(4095.0)))}; call(G.small7_3570, undefined, t55166, uint32_t(5)); });
if (truthy(({ const Value t55168 = ({ const Value t55167[] = {K2_30579}; call(G.fair2_3571, undefined, t55167, uint32_t(1)); }); !truthy(t55168) ? t55168 : Value(less(get(get(K2_30579, NM(504), SITE(34339)), NM(608), SITE(34340)), Value(17.0), 1)); }))) {
{
(void)({ const Value t55169[] = {K2_30579, TX(2282), Value(((X0_30582 + 24.0) + (20.0 * num(f3384(2.0, sd_30581, b_30580))))), Value(96.0), Value(double(i32(num(add(sd_30581, Value((num(b_30580) * 3.0))))) & i32(4095.0)))}; call(G.small7_3570, undefined, t55169, uint32_t(5)); });
(void)({ const Value t55170[] = {K2_30579, TX(2282), Value(((X0_30582 + 104.0) + (16.0 * num(f3384(3.0, sd_30581, b_30580))))), Value(98.0), Value(double(i32(num(add(sd_30581, Value((num(b_30580) * 5.0))))) & i32(4095.0)))}; call(G.small7_3570, undefined, t55170, uint32_t(5)); });
(void)({ const Value t55171[] = {K2_30579, TX(2283), Value(((X0_30582 + 72.0) + (8.0 * num(f3384(4.0, sd_30581, b_30580))))), Value(84.0), Value(double(i32(num(add(sd_30581, Value((num(b_30580) * 7.0))))) & i32(4095.0)))}; call(G.small7_3570, undefined, t55171, uint32_t(5)); });
}
}
double z_30585 = 63.0; double m3_30586 = ({ Value t55172 = get(K2_30579, NM(116), SITE(34341)); (num(t55172) / num(add(Value(z_30585), get(K2_30579, NM(517), SITE(34342))))); }); Value P15_30587 = ({ const Value t55173[] = {K2_30579, ({ const Value t55174 = K2_30579; ({ const Value t55175[] = {Value(X0_30582), Value(z_30585)}; invoke(t55174, NM(523), SITE(34343), t55175, uint32_t(2)); }); }), add(({ const Value t55176 = K2_30579; ({ const Value t55177[] = {({ const Value t55178 = get(K2_30579, NM(515), SITE(34344)); ({ const Value t55179[] = {Value((X0_30582 + 72.0))}; invoke(t55178, NM(42), SITE(34345), t55179, uint32_t(1)); }); }), Value(z_30585)}; invoke(t55176, NM(524), SITE(34346), t55177, uint32_t(2)); }); }), Value(1.0)), Value(m3_30586), ({ const Value t55180 = K2_30579; ({ const Value t55181[] = {get(K2_30579, NM(49), SITE(34347)), Value(0.6)}; invoke(t55180, NM(479), SITE(34348), t55181, uint32_t(2)); }); })}; call(G.pen5_3196, undefined, t55173, uint32_t(5)); });
(void)({ const double t55182 = 0.9; set(get(K2_30579, NM(186), SITE(34349)), NM(290), Value(t55182), SITE(34350)); t55182; });
double n3_30588 = 24.0; Value l_30589 = Value(array()); Value u_30590 = Value(array());
{ double e_30592 = 0.0;
for (; (e_30592 <= n3_30588); (e_30592 = (e_30592 + 1.0))) {
{
double x_30593 = (4.0 + (({ double t55184 = (G.BLOCK_3561 - 8.0); (t55184 * e_30592); }) / n3_30588));
(void)({ const Value t55185 = l_30589; ({ const Value t55186[] = {listed({Value(x_30593), Value((0.75 + (0.12 * std::sin((e_30592 * 1.7)))))})}; invoke(t55185, NM(2), SITE(34351), t55186, uint32_t(1)); }); });
(void)({ const Value t55187 = u_30590; ({ const Value t55188[] = {listed({Value(x_30593), Value(0.0)})}; invoke(t55187, NM(2), SITE(34352), t55188, uint32_t(1)); }); });
}
} }
(void)({ const Value t55189 = P15_30587; ({ const Value t55190[] = {({ Arr* t55191 = array(2); spread(t55191, l_30589); spread(t55191, ({ const Value t55192 = u_30590; invoke(t55192, NM(59), SITE(34353), nullptr, uint32_t(0)); })); Value{t55191}; }), ({ const Value t55193[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_30584, undefined, t55193, uint32_t(1)); })}; invoke(t55189, NM(487), SITE(34354), t55190, uint32_t(2)); }); });
(void)({ const Value t55194 = P15_30587; ({ const Value t55195[] = {listed({l_30589}), ({ const Value t55196[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_30584, undefined, t55196, uint32_t(1)); }), Value(1.4)}; invoke(t55194, NM(210), SITE(34355), t55195, uint32_t(3)); }); });
{ double e_30594 = 0.0;
for (; (e_30594 < 19.0); (e_30594 = (e_30594 + 1.0))) {
{
double x_30595 = (6.0 + (134.0 * num(({ const Value t55198[] = {sd_30581, b_30580, Value((e_30594 + 9.0))}; call(G.hash_268, undefined, t55198, uint32_t(3)); })))); Value k_30596 = ({ const Value t55199[] = {sd_30581, b_30580, Value((e_30594 + 30.0))}; call(G.hash_268, undefined, t55199, uint32_t(3)); });
(void)({ double t55201 = (less(k_30596, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_30596)))); double t55202 = double(i32(num(add(Value((e_30594 * 5.0)), b_30580))) & i32(1023.0)); Value t55203 = ({ const Value t55200[] = {G.LEAF3_3558}; call(mat5_30584, undefined, t55200, uint32_t(1)); }); f3305(K2_30579, P15_30587, Value(x_30595), Value(t55201), Value(t55202), t55203, (less(k_30596, Value(0.16), 0) ? TX(2284) : (less(k_30596, Value(0.7), 0) ? TX(2240) : TX(2241)))); });
}
} }
if (truthy(({ const Value t55204[] = {K2_30579}; call(G.fair2_3571, undefined, t55204, uint32_t(1)); }))) {
{ double e_30597 = 0.0;
for (; (e_30597 < 14.0); (e_30597 = (e_30597 + 1.0))) {
{
double a2_30598 = ((X0_30582 + 8.0) + (128.0 * num(({ const Value t55206[] = {sd_30581, b_30580, Value((e_30597 + 50.0))}; call(G.hash_268, undefined, t55206, uint32_t(3)); })))); double v_30599 = (Jmod(({ double t55209 = ({ Value t55208 = get(K2_30579, NM(507), SITE(34356)); (num(t55208) * num(add(Value(1.0), ({ const Value t55207[] = {Value(e_30597), b_30580}; call(G.hash_268, undefined, t55207, uint32_t(2)); })))); }); (t55209 + (40.0 * e_30597)); }), 60.0) - 30.0); double go4_30600 = Jmod(e_30597, 3.0);
(void)({ const Value t55210 = K2_30579; ({ const Value t55211[] = {Value((a2_30598 + (truthy(go4_30600) ? (v_30599 * (truthy(double(i32(e_30597) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t55212 = object(6); copyInto(t55212, ({ const Value t55213 = K2_30579; ({ const Value t55214[] = {Value(double(i32(({ double t55215 = (num(b_30580) * 9.0); (t55215 + e_30597); })) & i32(4095.0)))}; invoke(t55213, NM(578), SITE(34357), t55214, uint32_t(1)); }); })); t55212->put(NM(370), Value((truthy(double(i32(e_30597) & i32(1.0))) ? 1.0 : (-1.0)))); t55212->put(NM(784), (truthy(go4_30600) ? Value(({ Value t55216 = get(K2_30579, NM(507), SITE(34358)); (num(t55216) * (4.0 + Jmod(e_30597, 3.0))); })) : ({ 0.0; undefined; }))); t55212->put(NM(361), (truthy(go4_30600) ? ({ 0.0; undefined; }) : TX(1323))); t55212->put(NM(818), (truthy(go4_30600) ? ({ 0.0; undefined; }) : TX(1500))); t55212->put(NM(297), Value(((Jmod(e_30597, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t55212}; })}; invoke(t55210, NM(579), SITE(34359), t55211, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t55217 = P15_30587; ({ const Value t55218[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t55219[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_30584, undefined, t55219, uint32_t(1)); }), Value(1.6)}; invoke(t55217, NM(210), SITE(34360), t55218, uint32_t(3)); }); });
(void)({ const Value t55220 = P15_30587; ({ const Value t55221[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t55222[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_30584, undefined, t55222, uint32_t(1)); }), Value(1.4)}; invoke(t55220, NM(210), SITE(34361), t55221, uint32_t(3)); }); });
(void)({ const Value t55223 = P15_30587; ({ const Value t55224[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t55225[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_30584, undefined, t55225, uint32_t(1)); })}; invoke(t55223, NM(488), SITE(34362), t55224, uint32_t(5)); }); });
(void)({ const Value t55226 = P15_30587; ({ const Value t55227[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P15_30587, NM(190), SITE(34363)), Value(1.2)}; invoke(t55226, NM(210), SITE(34364), t55227, uint32_t(3)); }); });
(void)({ const Value t55228 = P15_30587; ({ const Value t55229[] = {TX(2285), Value(97.1), Value(1.35), Value(0.7)}; invoke(t55228, NM(39), SITE(34365), t55229, uint32_t(4)); }); });
return undefined;
}
// down5 115523
bool f3406(Value k_30762, Box* S44_30679) { 
return ((equal(element(get(S44_30679->v, NM(171), SITE(34766)), k_30762), Value(0.0)) && equal(element(get(S44_30679->v, NM(296), SITE(34767)), k_30762), Value(0.0))) && !truthy(element(get(S44_30679->v, NM(527), SITE(34768)), k_30762)));
}
// tone 117411
Value w3467(const Call& c) { (void)c;   const Value K2_31208 = c.fn->held_()[0];  Value v_31221 = c[0]; 
return f3466(v_31221, K2_31208);
}
// lockPanels 119874
Value f3692(Value q2_32742) { Globals& G = *now_; 
Value l_32743 = Value(array());
{ Box* i_32744 = box(Value(0.0));
for (bool t60171 = false;; t60171 = true) { if (t60171) { i_32744 = box(i_32744->v); (i_32744->v = Value((num(i_32744->v) + 1.0)));
 } if (!({ Value t60172 = i_32744->v; less(t60172, get(q2_32742, NM(1719), SITE(37496)), 0); })) break;
{
Value x02_32745 = ({ Value t60173 = get(q2_32742, NM(1718), SITE(37497)); element(t60173, i_32744->v); }); Value x12_32746 = ({ Value t60174 = get(q2_32742, NM(1718), SITE(37498)); element(t60174, add(i_32744->v, Value(1.0))); }); double n3_32747 = Jround(({ double t60175 = (num(x12_32746) - num(x02_32745)); (t60175 / G.P12_3777); })); double W9_32748 = ((num(x12_32746) - num(x02_32745)) / n3_32747);
{ double j_32749 = 0.0;
for (; (j_32749 < n3_32747); (j_32749 = (j_32749 + 1.0))) {
{
Value k_32750 = ({ const Value t60177[] = {q2_32742, i_32744->v, Value(j_32749)}; call(G.panelAt_3792, undefined, t60177, uint32_t(3)); }); double raw_32751 = ({ double t60184 = Jmod(num(({ Value t60180 = ({ Value t60179 = ({ const Value t60178[] = {q2_32742}; call(G.sum2_3793, undefined, t60178, uint32_t(1)); }); add(t60179, Value((num(i_32744->v) * 5.0))); }); add(t60180, Value(j_32749)); })), 8.0); (t60184 + (!equal(k_32750, TX(2355)) ? 0.0 : (equal(({ Value t60182; t60182 = ({ const Value t60183 = get(q2_32742, NM(1717), SITE(37500)); if (t60183.none()) goto L60181; get(t60183, NM(83), SITE(37501)); }); L60181: t60182; }), TX(1994)) ? 8.0 : (less(get(q2_32742, NM(271), SITE(37499)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_32752 = num((equal(k_32750, TX(2356)) ? i_32744->v : Value(((equal(k_32750, TX(2355)) || equal(k_32750, TX(2375))) ? raw_32751 : (equal(k_32750, TX(2380)) ? Jmod(raw_32751, 2.0) : (equal(k_32750, TX(2379)) ? Jmod(raw_32751, 5.0) : 0.0))))));
(void)({ const Value t60185 = l_32743; ({ const Value t60186[] = {made(SHAPE(597), {i_32744->v, Value(j_32749), add(x02_32745, Value(((j_32749 + 0.5) * W9_32748))), Value(W9_32748), k_32750, glue({k_32750, TX(254), Value(sd_32752)}), Value(function(w3693, "paint", 1, {k_32750, Value(sd_32752), q2_32742, Value(reinterpret_cast<uint64_t>(i_32744), 0)}, 2))})}; invoke(t60185, NM(2), SITE(37502), t60186, uint32_t(1)); }); });
}
} }
}
} }
return l_32743;
}
// el2 120984
Value f3727(Value l2_33014, double k_33015, Value c2_32909) { Globals& G = *now_; 
(void)({ const Value t60766 = c2_32909; invoke(t60766, NM(119), SITE(37845), nullptr, uint32_t(0)); });
{ double i_33016 = 0.0;
for (; ({ double t60768 = i_33016; less(Value(t60768), lengthOf(l2_33014, SITE(37846)), 0); }); (void)(i_33016 = (i_33016 + 3.0))) {
{
(void)({ const Value t60769 = c2_32909; ({ const Value t60770[] = {({ Value t60771 = element(l2_33014, i_33016); add(t60771, element(l2_33014, (i_33016 + 2.0))); }), element(l2_33014, (i_33016 + 1.0))}; invoke(t60769, NM(326), SITE(37847), t60770, uint32_t(2)); }); });
(void)({ const Value t60772 = c2_32909; ({ const Value t60773[] = {element(l2_33014, i_33016), element(l2_33014, (i_33016 + 1.0)), element(l2_33014, (i_33016 + 2.0)), Value(Jmax(0.5, (num(element(l2_33014, (i_33016 + 2.0))) * k_33015))), Value(0.0), Value(0.0), Value(G.TAU53_3848)}; invoke(t60772, NM(324), SITE(37848), t60773, uint32_t(7)); }); });
}
} }
(void)({ const Value t60774 = c2_32909; invoke(t60774, NM(204), SITE(37849), nullptr, uint32_t(0)); });
return undefined;
}
// door5 121717
Value f3763(double x_33240, double y_33241, Value P15_33216, Value dark5_33227, Value warm16_33229, Value L5_33222, Value K2_33215) { Globals& G = *now_; if (missing(y_33241)) y_33241 = 0.0; 
(void)({ const Value t61246 = P15_33216; ({ const Value t61247[] = {Value((x_33240 - 1.2)), Value(y_33241), Value(2.4), Value(2.9), dark5_33227}; invoke(t61246, NM(488), SITE(38158), t61247, uint32_t(5)); }); });
(void)({ const Value t61248 = P15_33216; ({ const Value t61249[] = {Value((x_33240 - 0.8)), Value((y_33241 + 0.1)), Value(1.6), Value(2.4), warm16_33229}; invoke(t61248, NM(488), SITE(38159), t61249, uint32_t(5)); }); });
if (less(get(L5_33222, NM(65), SITE(38160)), Value(0.02), 1)) {
(void)({ const Value t61250[] = {K2_33215, ({ const Value t61251 = P15_33216; ({ const Value t61252[] = {Value(x_33240)}; invoke(t61251, NM(481), SITE(38161), t61252, uint32_t(1)); }); }), ({ const Value t61253 = P15_33216; ({ const Value t61254[] = {Value((y_33241 + 1.6))}; invoke(t61253, NM(485), SITE(38162), t61254, uint32_t(1)); }); }), Value((3.4 * num(get(P15_33216, NM(302), SITE(38163))))), G.WARM24_3849, Value((0.5 * num(get(L5_33222, NM(65), SITE(38164)))))}; call(G.glow3_3197, undefined, t61250, uint32_t(6)); });
}
return undefined;
}
// street5 123000
Value f3808(Value K2_33626, double Z7_33627, double G23_33628, Value looks_33629, Value draw5_33630, Value o_33631) { Globals& G = *now_; if (missing(o_33631)) o_33631 = Value(object()); 
const Value t61997 = K2_33626; needObject(t61997); Value world_33632 = get(t61997, NM(515), SITE(38609)); Value box11_33633 = get(t61997, NM(488), SITE(38610)); Value right2_33634 = get(t61997, NM(526), SITE(38611)); Value PX_33635 = get(t61997, NM(523), SITE(38612)); Value PY_33636 = get(t61997, NM(524), SITE(38613)); Value f3_33637 = get(t61997, NM(116), SITE(38614)); Value dz_33638 = get(t61997, NM(517), SITE(38615)); Value s2_33639 = get(t61997, NM(103), SITE(38616)); Value around2_33640 = get(t61997, NM(450), SITE(38617)); Value clearOf_33641 = get(t61997, NM(530), SITE(38618)); Value c2_33642 = get(t61997, NM(186), SITE(38619)); double m3_33643 = (num(f3_33637) / num(add(Value(Z7_33627), dz_33638))); double a2_33644 = (std::floor(((num(s2_33639) - ((({ Value t61999 = ({ const Value t61998[] = {s2_33639, Value(Z7_33627)}; call(PX_33635, undefined, t61998, uint32_t(2)); }); (num(t61999) - num(get(box11_33633, NM(7), SITE(38620)))); }) + 30.0) / m3_33643)) / G23_33628)) - 1.0); double b_33645 = std::ceil((num(add(s2_33639, Value((((num(right2_33634) - num(({ const Value t62000[] = {s2_33639, Value(Z7_33627)}; call(PX_33635, undefined, t62000, uint32_t(2)); }))) + 30.0) / m3_33643)))) / G23_33628)); Value ink2_33646 = ({ const Value t62001 = K2_33626; ({ const Value t62002[] = {get(K2_33626, NM(49), SITE(38621)), Value(0.5)}; invoke(t62001, NM(479), SITE(38622), t62002, uint32_t(2)); }); }); Value B14_33647 = get(get(get(K2_33626, NM(515), SITE(38623)), NM(104), SITE(38624)), NM(1192), SITE(38625)); Value sights9_33648 = ({ const Value t62003 = around2_33640; ({ const Value t62004[] = {Value(function(w3809, "", 1, {}, 2))}; invoke(t62003, NM(70), SITE(38626), t62004, uint32_t(1)); }); });
(void)({ const double t62005 = 0.8; set(c2_33642, NM(290), Value(t62005), SITE(38627)); t62005; });
for (Walk t62006(({ const Value t62009 = ({ const Value t62007 = global(NM(122), SITE(38628)); ({ const Value t62008[] = {made(SHAPE(6), {Value(((b_33645 - a2_33644) + 1.0))}), Value(function(w3810, "", 2, {Value(a2_33644)}, 2))}; invoke(t62007, NM(123), SITE(38629), t62008, uint32_t(2)); }); }); ({ const Value t62010[] = {Value(function(w3811, "", 2, {Value(G23_33628), s2_33639}, 2))}; invoke(t62009, NM(78), SITE(38630), t62010, uint32_t(1)); }); })); t62006.next();) { Value i_33654 = t62006.now();
{
double X_33655 = (num(i_33654) * G23_33628); double mid6_33656 = (X_33655 + (G23_33628 / 2.0)); Value l_33657 = ({ const Value t62011[] = {K2_33626, Value(mid6_33656)}; call(G.lookAt2_3983, undefined, t62011, uint32_t(2)); });
if (truthy(({ const Value t62024 = ({ const bool t62018 = ((!truthy(l_33657) || !truthy(({ const Value t62012 = looks_33629; ({ const Value t62013[] = {get(l_33657, NM(256), SITE(38631))}; invoke(t62012, NM(443), SITE(38632), t62013, uint32_t(1)); }); }))) || !truthy(({ const Value t62014[] = {Value(mid6_33656), Value(((G23_33628 / 2.0) + 9.0))}; call(clearOf_33641, undefined, t62014, uint32_t(2)); }))); t62018 ? Value(t62018) : ({ const bool t62017 = !truthy(get(o_33631, NM(292), SITE(38633))); !t62017 ? Value(t62017) : ({ const Value t62015 = sights9_33648; ({ const Value t62016[] = {Value(function(w3812, "", 1, {Value(mid6_33656), B14_33647, Value(G23_33628)}, 2))}; invoke(t62015, NM(73), SITE(38634), t62016, uint32_t(1)); }); }); }); }); truthy(t62024) ? t62024 : ({ Value t62020; t62020 = ({ const Value t62021 = o_33631; const Value t62022 = get(t62021, NM(1764), SITE(38635)); if (t62022.none()) goto L62019; ({ const Value t62023[] = {Value(mid6_33656), l_33657}; call(t62022, t62021, t62023, uint32_t(2)); }); }); L62019: t62020; }); }))) {
continue;
}
Value H7_33658 = ((Z7_33627 < 52.0) ? ({ const Value t62025 = world_33632; ({ const Value t62026[] = {Value(mid6_33656)}; invoke(t62025, NM(42), SITE(38636), t62026, uint32_t(1)); }); }) : Value(({ Value t62031 = ({ const Value t62027 = world_33632; ({ const Value t62028[] = {Value(mid6_33656)}; invoke(t62027, NM(42), SITE(38637), t62028, uint32_t(1)); }); }); Jmin(num(t62031), num(add(({ const Value t62029 = get(K2_33626, NM(104), SITE(38638)); ({ const Value t62030[] = {Value(mid6_33656), Value(Z7_33627)}; invoke(t62029, NM(81), SITE(38639), t62030, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t62032[] = {K2_33626, ({ const Value t62033[] = {K2_33626, ({ const Value t62034[] = {Value(X_33655), Value(Z7_33627)}; call(PX_33635, undefined, t62034, uint32_t(2)); }), add(({ const Value t62035[] = {H7_33658, Value(Z7_33627)}; call(PY_33636, undefined, t62035, uint32_t(2)); }), Value(1.0)), Value(m3_33643), ink2_33646}; call(G.pen6_3917, undefined, t62033, uint32_t(5)); }), Value(function(w3813, "", 1, {world_33632, Value(Z7_33627), i_33654}, 2)), i_33654, Value(G23_33628), Value(X_33655), l_33657}; call(draw5_33630, undefined, t62032, uint32_t(7)); });
}
}
return undefined;
}
// function 123394
Value w3841(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33894 = c.fn->held_()[0]; const double h4_33896 = num(c.fn->held_()[1]); const double w_33895 = num(c.fn->held_()[2]); const Value s2_33897 = c.fn->held_()[3];  Value K3_33913 = c[0]; Value P16_33914 = c[1]; 
return ({ const Value t62758[] = {K3_33913, P16_33914, add(a2_33894, Value(0.1)), Value((h4_33896 - 0.85)), Value((w_33895 - 0.2)), Value(0.8), ({ const Value t62759[] = {listed({TX(2403), TX(2423), TX(2424), TX(2425), TX(2407), TX(2426)}), s2_33897}; call(G.turnOf2_3978, undefined, t62759, uint32_t(2)); }), (less(({ const Value t62760[] = {s2_33897, Value(8.0)}; call(G.hash_268, undefined, t62760, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(613), {Value(1.0)})}; call(G.plate5_3932, undefined, t62758, uint32_t(9)); });
}
// posthouse 124383
Value f3951(Value K2_34606, Value P15_34607, double a2_34608, double w_34609, double s2_34610, Value X_34611) { Globals& G = *now_; 
Value f3_34612 = ({ const Value t64429[] = {K2_34606}; call(G.near6_3193, undefined, t64429, uint32_t(1)); }); Value wood5_34614 = ({ const Value t64430[] = {({ Value t64431 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t64431, double(i32((num(f3952(1.0, s2_34610)) * 3.0)) | i32(0.0))); })}; call(f3_34612, undefined, t64430, uint32_t(1)); }); Value t_34615 = ({ const Value t64432[] = {K2_34606}; call(G.hourOf_3915, undefined, t64432, uint32_t(1)); }); bool open11_34616 = (less(t_34615, Value(7.5), 1) && less(t_34615, Value(20.0), 0)); double y12_34617 = 2.75; double y2_34618 = 5.3;
(void)({ const Value t64433 = P15_34607; ({ const Value t64434[] = {Value((a2_34608 + 0.3)), Value(0.0), Value((w_34609 - 0.6)), Value(y12_34617), ({ const Value t64435[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_34612, undefined, t64435, uint32_t(1)); })}; invoke(t64433, NM(488), SITE(39846), t64434, uint32_t(5)); }); });
(void)({ const Value t64436[] = {K2_34606, P15_34607, Value((a2_34608 + 0.5)), Value(0.3), Value((w_34609 * 0.4)), Value(2.05), wood5_34614, Value(s2_34610)}; call(G.lattice2_4027, undefined, t64436, uint32_t(8)); });
if ((open11_34616 && less(f3952(2.0, s2_34610), Value(0.7), 0))) {
{
(void)({ const Value t64437 = P15_34607; ({ const Value t64438[] = {Value((a2_34608 + (w_34609 * 0.5))), Value(0.1), Value((w_34609 * 0.4)), Value(2.2), ({ const Value t64439 = K2_34606; ({ const Value t64440[] = {({ const Value t64441 = K2_34606; ({ const Value t64442[] = {({ const Value t64443 = get(K2_34606, NM(207), SITE(39847)); ({ const Value t64444[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t64443, NM(193), SITE(39848), t64444, uint32_t(1)); }); }), G.WARM25_3907, Value(((0.8 * num(({ const Value t64445[] = {K2_34606}; call(G.eve3_3926, undefined, t64445, uint32_t(1)); }))) + 0.1))}; invoke(t64441, NM(480), SITE(39849), t64442, uint32_t(3)); }); })}; invoke(t64439, NM(479), SITE(39850), t64440, uint32_t(1)); }); })}; invoke(t64437, NM(488), SITE(39851), t64438, uint32_t(5)); }); });
{ double e_34621 = 0.0;
for (; (e_34621 < 4.0); (e_34621 = (e_34621 + 1.0))) {
(void)({ const Value t64447 = P15_34607; ({ const Value t64448[] = {Value(((a2_34608 + (w_34609 * 0.52)) + ((e_34621 * w_34609) * 0.09))), Value(0.1), Value((w_34609 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t64449[] = {Value(s2_34610), Value(e_34621)}; call(G.hash_268, undefined, t64449, uint32_t(2)); }))))), ({ const Value t64450[] = {({ Value t64451 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t64451, e_34621); })}; call(f3_34612, undefined, t64450, uint32_t(1)); }), Value(false)}; invoke(t64447, NM(488), SITE(39852), t64448, uint32_t(6)); }); });
} }
(void)({ const Value t64452[] = {K2_34606, P15_34607, Value((a2_34608 + (w_34609 * 0.5))), Value(2.4), Value((w_34609 * 0.4)), Value(0.7), ({ Value t64453 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t64453, double(i32((num(f3952(3.0, s2_34610)) * 3.0)) | i32(0.0))); }), ({ const Value t64454[] = {listed({TX(2404), TX(2461), TX(2460), TX(2462), TX(2463), TX(2464)}), Value(s2_34610)}; call(G.turnOf2_3978, undefined, t64454, uint32_t(2)); })}; call(G.noren_3940, undefined, t64452, uint32_t(8)); });
}
} else {
(void)({ const Value t64455[] = {K2_34606, P15_34607, Value((a2_34608 + (w_34609 * 0.5))), Value(0.3), Value((w_34609 * 0.4)), Value(2.05), Value(5.0), Value(s2_34610), wood5_34614}; call(G.shoji_4026, undefined, t64455, uint32_t(9)); });
}
(void)({ const Value t64456 = P15_34607; ({ const Value t64457[] = {Value((a2_34608 - 0.1)), Value(y12_34617), Value((w_34609 + 0.2)), Value((y2_34618 - y12_34617)), ({ const Value t64458[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_34612, undefined, t64458, uint32_t(1)); })}; invoke(t64456, NM(488), SITE(39853), t64457, uint32_t(5)); }); });
(void)({ const Value t64459 = P15_34607; ({ const Value t64460[] = {Value((a2_34608 - 0.2)), Value((y12_34617 - 0.1)), Value((w_34609 + 0.4)), Value(0.24), wood5_34614}; invoke(t64459, NM(488), SITE(39854), t64460, uint32_t(5)); }); });
(void)({ const Value t64461[] = {K2_34606, P15_34607, Value((a2_34608 + 0.2)), Value((y12_34617 + 0.5)), Value((w_34609 - 0.4)), Value(1.35), wood5_34614, Value((s2_34610 + 3.0)), Value(0.22)}; call(G.lattice2_4027, undefined, t64461, uint32_t(9)); });
(void)({ const Value t64462 = P15_34607; ({ const Value t64463[] = {listed({listed({listed({Value((a2_34608 - 0.15)), Value((y12_34617 + 0.55))}), listed({Value(((a2_34608 + w_34609) + 0.15)), Value((y12_34617 + 0.55))})})}), wood5_34614, Value(1.6)}; invoke(t64462, NM(210), SITE(39855), t64463, uint32_t(3)); }); });
Value top3_34619 = ({ const Value t64464[] = {({ const Value t64465 = K2_34606; ({ const Value t64466[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3952(5.0, s2_34610), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t64465, NM(480), SITE(39856), t64466, uint32_t(3)); }); })}; call(f3_34612, undefined, t64464, uint32_t(1)); });
(void)({ const Value t64467[] = {K2_34606, P15_34607, Value((a2_34608 + (w_34609 / 2.0))), Value(w_34609), Value(y2_34618), Value(1.8), top3_34619, made(SHAPE(634), {TX(574), Value(0.7), Value(0.5), Value(false)})}; call(G.roof4_3935, undefined, t64467, uint32_t(8)); });
if ((less(f3952(5.0, s2_34610), Value(0.5), 0) && less(get(P15_34607, NM(302), SITE(39857)), Value(4.0), 1))) {
{ double e_34622 = 0.0;
for (; (e_34622 < 10.0); (e_34622 = (e_34622 + 1.0))) {
(void)({ const Value t64469 = P15_34607; ({ const Value t64470[] = {({ const Value t64471[] = {Value((s2_34610 + e_34622)), Value((a2_34608 + (w_34609 * (0.06 + (0.098 * e_34622))))), Value(((y2_34618 + 0.45) + (0.62 * double(i32(e_34622) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_3209, undefined, t64471, uint32_t(7)); }), ({ const Value t64472[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_34612, undefined, t64472, uint32_t(1)); }), Value(false)}; invoke(t64469, NM(487), SITE(39858), t64470, uint32_t(3)); }); });
} }
}
if (less(f3952(6.0, s2_34610), Value(0.8), 0)) {
{
(void)({ const Value t64473 = P15_34607; ({ const Value t64474[] = {Value((a2_34608 + (w_34609 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t64475 = K2_34606; ({ const Value t64476[] = {({ const Value t64477 = K2_34606; ({ const Value t64478[] = {({ const Value t64479 = get(K2_34606, NM(207), SITE(39859)); ({ const Value t64480[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t64479, NM(193), SITE(39860), t64480, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t64481[] = {K2_34606}; call(G.eve3_3926, undefined, t64481, uint32_t(1)); })}; invoke(t64477, NM(480), SITE(39861), t64478, uint32_t(3)); }); })}; invoke(t64475, NM(479), SITE(39862), t64476, uint32_t(1)); }); })}; invoke(t64473, NM(488), SITE(39863), t64474, uint32_t(5)); }); });
(void)({ const Value t64482[] = {K2_34606, P15_34607, ({ const Value t64483[] = {listed({TX(2465), TX(2461), TX(2466)}), f3952(7.0, s2_34610)}; call(G.pickOf3_3981, undefined, t64483, uint32_t(2)); }), Value(((a2_34608 + (w_34609 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t64484 = K2_34606; ({ const Value t64485[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t64484, NM(479), SITE(39864), t64485, uint32_t(1)); }); })}; call(G.down2_3925, undefined, t64482, uint32_t(7)); });
if (less(({ const Value t64486[] = {K2_34606}; call(G.eve3_3926, undefined, t64486, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t64487[] = {K2_34606, ({ const Value t64488 = P15_34607; ({ const Value t64489[] = {Value((a2_34608 + (w_34609 * 0.48)))}; invoke(t64488, NM(481), SITE(39865), t64489, uint32_t(1)); }); }), ({ const Value t64490 = P15_34607; ({ const Value t64491[] = {Value(1.9)}; invoke(t64490, NM(485), SITE(39866), t64491, uint32_t(1)); }); }), Value((2.4 * num(get(P15_34607, NM(302), SITE(39867))))), G.WARM25_3907, Value((0.45 * num(({ const Value t64492[] = {K2_34606}; call(G.eve3_3926, undefined, t64492, uint32_t(1)); }))))}; call(G.glow3_3197, undefined, t64487, uint32_t(6)); });
}
}
}
if (less(f3952(8.0, s2_34610), Value(0.3), 0)) {
{
(void)({ const Value t64493 = P15_34607; ({ const Value t64494[] = {Value((a2_34608 + (w_34609 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t64495[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_34612, undefined, t64495, uint32_t(1)); })}; invoke(t64493, NM(488), SITE(39868), t64494, uint32_t(5)); }); });
{ double e_34623 = 0.0;
for (; (e_34623 < 4.0); (e_34623 = (e_34623 + 1.0))) {
(void)({ const Value t64497 = P15_34607; ({ const Value t64498[] = {({ const Value t64499[] = {Value(((s2_34610 * 3.0) + e_34623)), Value((((a2_34608 + (w_34609 * 0.1)) + 0.2) + (e_34623 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_3209, undefined, t64499, uint32_t(7)); }), ({ const Value t64500[] = {(truthy(double(i32(e_34623) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_34612, undefined, t64500, uint32_t(1)); }), Value(false)}; invoke(t64497, NM(487), SITE(39869), t64498, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 124941
Value w3989(const Call& c) { (void)c;     Value a2_34953 = c[0]; 
return listed({listed({a2_34953, Value(0.0)}), listed({a2_34953, Value(6.6)})});
}
// function 130197
Value w4195(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36357 = c.fn->held_()[0];  Value e_36363 = c[0]; 
return ({ const Value t68277[] = {sc_36357, get(e_36363, NM(1204), SITE(42078))}; call(G.A__4230, undefined, t68277, uint32_t(2)); });
}
// stand5 130594
Value w4262(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36947 = c[0]; Value out10_36948 = c[1]; Value S03_36949 = c[2]; Value S110_36950 = c[3]; Value all6_36951 = c[4]; const Value t69191 = c[5]; needObject(t69191); Value tun_36952 = get(t69191, NM(1797), SITE(42710)); Value bri_36953 = get(t69191, NM(1813), SITE(42711)); Value town2_36954 = get(t69191, NM(462), SITE(42712)); Value stops2_36955 = get(t69191, NM(1814), SITE(42713)); Value rl2_36956 = c[6]; 
Value w_36957 = get(sc_36947, NM(4), SITE(42714)); Value st6_36958 = get(sc_36947, NM(268), SITE(42715)); Value sd_36959 = get(w_36957, NM(516), SITE(42716)); Value land2_36960 = get(sc_36947, NM(104), SITE(42717)); Value id_36961 = get(get(w_36957, NM(104), SITE(42718)), NM(80), SITE(42719)); Value hem_36962 = element(G.HEM2_4267, id_36961);
if (!truthy(hem_36962)) {
return undefined;
}
bool any2_36963 = false;
{ Value s2_36969 = S03_36949;
for (; (less(s2_36969, S110_36950, 2) && !any2_36963); (void)(s2_36969 = add(s2_36969, Value(25.0)))) {
(void)(any2_36963 = (less(f814(w_36957, s2_36969, Value((-1.0))), Value(130.0), 0) || less(f814(w_36957, s2_36969, Value(1.0)), Value(130.0), 0)));
} }
if (!any2_36963) {
return undefined;
}
Value keep4_36964 = ({ const Value t69201 = ({ const Value t69195 = ({ const Value t69194 = out10_36948; Value t69193 = get(t69194, NM(400), SITE(42720)); if (!truthy(t69193)) { t69193 = construct(global(NM(653), SITE(42722)), nullptr, uint32_t(0)); set(t69194, NM(400), t69193, SITE(42721)); } t69193; }); ({ const Value t69196[] = {S03_36949}; invoke(t69195, NM(75), SITE(42723), t69196, uint32_t(1)); }); }); truthy(t69201) ? t69201 : ({ const Value t69199 = ({ const Value t69197 = get(out10_36948, NM(400), SITE(42724)); ({ const Value t69198[] = {S03_36949, f4243(sc_36947, S03_36949, S110_36950)}; invoke(t69197, NM(76), SITE(42725), t69198, uint32_t(2)); }); }); ({ const Value t69200[] = {S03_36949}; invoke(t69199, NM(75), SITE(42726), t69200, uint32_t(1)); }); }); }); Value look7_36965 = ({ Value t69203 = (less(get(sc_36947, NM(559), SITE(42727)), Value(0.25), 1) ? TX(2289) : TX(2)); add(t69203, ({ const Value t69202 = get(st6_36958, NM(1468), SITE(42728)); truthy(t69202) ? t69202 : TX(2); })); }); Value signs_36966 = ({ const Value t69206 = ({ const Value t69204 = get(out10_36948, NM(100), SITE(42729)); ({ const Value t69205[] = {Value(function(w4263, "", 1, {}, 2))}; invoke(t69204, NM(70), SITE(42730), t69205, uint32_t(1)); }); }); ({ const Value t69207[] = {Value(function(w4264, "", 1, {}, 2))}; invoke(t69206, NM(16), SITE(42731), t69207, uint32_t(1)); }); }); bool humid_36967 = (equal(id_36961, TX(527)) || equal(id_36961, TX(531))); bool pines2_36968 = equal(id_36961, TX(48));
{ Box* j_36972 = box(Value(0.0));
for (bool t69208 = false;; t69208 = true) { if (t69208) { j_36972 = box(j_36972->v); (j_36972->v = Value((num(j_36972->v) + 1.0)));
 } if (!({ Value t69209 = j_36972->v; less(t69209, lengthOf(G.ROWS7_4268, SITE(42732)), 0); })) break;
for (Walk t69210(listed({Value((-1.0)), Value(1.0)})); t69210.next();) { Value side8_36973 = t69210.now();
{
const Value t69212 = listOf(({ Value t69211 = G.ROWS7_4268; element(t69211, j_36972->v); })); Value back6_36974 = element(t69212, 0.0); Value G23_36975 = element(t69212, 1.0);
{ Box* i_36976 = box(Value(std::ceil((num(S03_36949) / num(G23_36975)))));
for (bool t69213 = false;; t69213 = true) { if (t69213) { i_36976 = box(i_36976->v); (i_36976->v = Value((num(i_36976->v) + 1.0)));
 } if (!less(Value((num(i_36976->v) * num(G23_36975))), S110_36950, 0)) break;
{
if (less(({ const Value t69214 = get(out10_36948, NM(1810), SITE(42733)); truthy(t69214) ? t69214 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
double X_36978 = ({ double t69216 = (num(S110_36950) - 0.01); Jmin(t69216, (num(({ Value t69215 = i_36976->v; add(t69215, Value((0.85 * num(f4265(Value(0.0), sd_36959, i_36976, j_36972, side8_36973))))); })) * num(G23_36975))); }); Value edge8_36979 = f814(w_36957, Value(X_36978), side8_36973);
if (less(edge8_36979, Value(130.0), 1)) {
continue;
}
Value D11_36980 = ({ Value t69219 = add(edge8_36979, back6_36974); add(t69219, Value(({ double t69218 = ({ double t69217 = (num(f4265(Value(1.0), sd_36959, i_36976, j_36972, side8_36973)) - 0.3); (t69217 * (truthy(j_36972->v) ? 3.4 : 1.6)); }); (t69218 * (1.0 + (0.04 * num(back6_36974)))); }))); });
if (((less(D11_36980, Value((less(edge8_36979, Value(40.0), 1) ? 118.0 : 92.0)), 1) || (equal(j_36972->v, Value(0.0)) && less(f4265(Value(2.0), sd_36959, i_36976, j_36972, side8_36973), Value(0.62), 1))) || less(f4265(Value(2.0), sd_36959, i_36976, j_36972, side8_36973), Value((pines2_36968 ? 0.66 : 0.94)), 1))) {
continue;
}
if (truthy(({ const Value t69234 = ({ const Value t69232 = ({ const Value t69228 = ({ const Value t69224 = ({ const Value t69220 = tun_36952; ({ const Value t69221[] = {Value(function(w4266, "", 1, {Value(X_36978)}, 2))}; invoke(t69220, NM(73), SITE(42734), t69221, uint32_t(1)); }); }); truthy(t69224) ? t69224 : ({ const Value t69222 = bri_36953; ({ const Value t69223[] = {Value(function(w4267, "", 1, {Value(X_36978), D11_36980}, 2))}; invoke(t69222, NM(73), SITE(42735), t69223, uint32_t(1)); }); }); }); truthy(t69228) ? t69228 : ({ const bool t69227 = (less(side8_36973, Value(0.0), 1) && less(D11_36980, Value(72.0), 0)); !t69227 ? Value(t69227) : ({ const Value t69225 = stops2_36955; ({ const Value t69226[] = {Value(function(w4268, "", 1, {Value(X_36978)}, 2))}; invoke(t69225, NM(73), SITE(42736), t69226, uint32_t(1)); }); }); }); }); truthy(t69232) ? t69232 : ({ const bool t69231 = less(D11_36980, Value(60.0), 0); !t69231 ? Value(t69231) : ({ const Value t69229 = town2_36954; ({ const Value t69230[] = {Value(function(w4269, "", 1, {Value(X_36978)}, 2))}; invoke(t69229, NM(73), SITE(42737), t69230, uint32_t(1)); }); }); }); }); truthy(t69234) ? t69234 : ({ const Value t69233[] = {keep4_36964, Value(X_36978), D11_36980, side8_36973}; call(G.held3_4264, undefined, t69233, uint32_t(4)); }); }))) {
continue;
}
Value p_36981 = ({ const Value t69235 = sc_36947; ({ const Value t69236[] = {Value(X_36978), out10_36948}; invoke(t69235, NM(178), SITE(42738), t69236, uint32_t(2)); }); }); Value o_36982 = add((less(side8_36973, Value(0.0), 0) ? get(p_36981, NM(768), SITE(42739)) : get(p_36981, NM(774), SITE(42740))), D11_36980); Value z_36983 = ({ const Value t69237 = sc_36947; ({ const Value t69238[] = {p_36981, Value((num(side8_36973) * num(o_36982)))}; invoke(t69237, NM(776), SITE(42741), t69238, uint32_t(2)); }); }); Value h4_36984 = ({ const Value t69239 = sc_36947; ({ const Value t69240[] = {p_36981, side8_36973, o_36982, Value(X_36978)}; invoke(t69239, NM(775), SITE(42742), t69240, uint32_t(4)); }); });
if (truthy(({ const Value t69255 = ({ const bool t69251 = ((less(({ const Value t69241 = land2_36960; ({ const Value t69242[] = {Value(X_36978), z_36983, side8_36973}; invoke(t69241, NM(531), SITE(42743), t69242, uint32_t(3)); }); }), Value(1.4), 1) || ((!pines2_36968 && less(h4_36984, Value(1900.0), 1)) && ({ Value t69244 = f4265(Value(3.0), sd_36959, i_36976, j_36972, side8_36973); less(t69244, ({ const Value t69243[] = {h4_36984, Value(1900.0), Value(2100.0)}; call(G.ease_267, undefined, t69243, uint32_t(3)); }), 0); }))) || !equal(({ const Value t69245 = sc_36947; ({ const Value t69246[] = {Value(X_36978), z_36983, h4_36984}; invoke(t69245, NM(777), SITE(42744), t69246, uint32_t(3)); }); }), null)); t69251 ? Value(t69251) : ({ const Value t69250 = ({ const bool t69247 = less(side8_36973, Value(0.0), 0); !t69247 ? Value(t69247) : lengthOf(rl2_36956, SITE(42745)); }); !truthy(t69250) ? t69250 : Value(less(({ const Value t69248 = get(sc_36947, NM(342), SITE(42746)); ({ const Value t69249[] = {rl2_36956, Value(X_36978), add(Value(30.0), o_36982)}; invoke(t69248, NM(478), SITE(42747), t69249, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t69255) ? t69255 : Value(({ Value t69254 = f4265(Value(3.0), sd_36959, i_36976, j_36972, side8_36973); less(t69254, ({ const Value t69252 = land2_36960; ({ const Value t69253[] = {Value(X_36978), z_36983}; invoke(t69252, NM(137), SITE(42748), t69253, uint32_t(2)); }); }), 1); })); }))) {
continue;
}
double hx7_36985 = (num(({ const Value t69256 = sc_36947; ({ const Value t69257[] = {({ const Value t69258 = sc_36947; ({ const Value t69259[] = {Value((X_36978 + 3.0)), out10_36948}; invoke(t69258, NM(178), SITE(42749), t69259, uint32_t(2)); }); }), side8_36973, o_36982, Value((X_36978 + 3.0))}; invoke(t69256, NM(775), SITE(42750), t69257, uint32_t(4)); }); })) - num(h4_36984)); double hd_36986 = (num(({ const Value t69260 = sc_36947; ({ const Value t69261[] = {p_36981, side8_36973, add(o_36982, Value(3.0)), Value(X_36978)}; invoke(t69260, NM(775), SITE(42751), t69261, uint32_t(4)); }); })) - num(h4_36984)); double steep3_36987 = (Jhypot(hx7_36985, hd_36986) / 3.0);
if ((steep3_36987 > (humid_36967 ? 0.34 : 0.95))) {
continue;
}
if (truthy(({ const bool t69264 = (less(D11_36980, Value(26.0), 0) && less(side8_36973, Value(0.0), 1)); !t69264 ? Value(t69264) : ({ const Value t69262[] = {signs_36966, Value(X_36978), D11_36980, ({ const Value t69263 = get(p_36981, NM(152), SITE(42752)); truthy(t69263) ? t69263 : Value(0.0); })}; call(G.hides_4269, undefined, t69262, uint32_t(4)); }); }))) {
continue;
}
Value name_36988 = hem_36962; double high4_36989 = (pines2_36968 ? (0.6 + (0.7 * num(f4265(Value(4.0), sd_36959, i_36976, j_36972, side8_36973)))) : (1.1 + (1.5 * num(f4265(Value(4.0), sd_36959, i_36976, j_36972, side8_36973))))); double sunk_36990 = 0.1;
Value young2_36991 = ({ const Value t69269 = ({ const Value t69266 = ({ const bool t69265 = equal(id_36961, TX(527)); !t69265 ? Value(t69265) : j_36972->v; }); !truthy(t69266) ? t69266 : Value(less(j_36972->v, Value(6.0), 0)); }); !truthy(t69269) ? t69269 : Value(({ Value t69268 = f4265(Value(15.0), sd_36959, i_36976, j_36972, side8_36973); less(t69268, ({ Value t69267 = listed({Value(0.0), Value(0.52), Value(0.3), Value(0.6), Value(0.5), Value(0.4)}); element(t69267, j_36972->v); }), 0); })); });
if (truthy(young2_36991)) {
{
bool reeds2_36998 = less(f4265(Value(16.0), sd_36959, i_36976, j_36972, side8_36973), Value(0.24), 0);
(void)(name_36988 = (reeds2_36998 ? TX(2565) : TX(2566)));
(void)(high4_36989 = (reeds2_36998 ? (4.5 + (4.0 * num(f4265(Value(4.0), sd_36959, i_36976, j_36972, side8_36973)))) : (2.0 + ({ double t69270 = (equal(j_36972->v, Value(1.0)) ? 1.0 : 2.2); (t69270 * num(f4265(Value(4.0), sd_36959, i_36976, j_36972, side8_36973))); }))));
}
} else {
if (truthy(j_36972->v)) {
{
Value q2_36999 = (pines2_36968 ? (less(f4265(Value(6.0), sd_36959, i_36976, j_36972, side8_36973), Value(0.74), 0) ? listed({TX(2567), Value(13.0), Value(25.0)}) : (less(f4265(Value(6.0), sd_36959, i_36976, j_36972, side8_36973), Value(0.88), 0) ? listed({TX(503), Value(2.6), Value(5.4)}) : listed({TX(2568), Value(3.0), Value(6.4)}))) : ({ const Value t69271 = sc_36947; ({ const Value t69272[] = {Value(X_36978), z_36983, h4_36984, f4265(Value(6.0), sd_36959, i_36976, j_36972, side8_36973), f4265(Value(5.0), sd_36959, i_36976, j_36972, side8_36973)}; invoke(t69271, NM(226), SITE(42753), t69272, uint32_t(5)); }); }));
if (!truthy(q2_36999)) {
continue;
}
(void)(name_36988 = element(q2_36999, 0.0));
(void)(high4_36989 = ({ Value t69274 = ({ const Value t69273[] = {element(q2_36999, 1.0), element(q2_36999, 2.0), Value((0.25 + (0.75 * num(f4265(Value(13.0), sd_36959, i_36976, j_36972, side8_36973)))))}; call(G.mix3_265, undefined, t69273, uint32_t(3)); }); (num(t69274) * (equal(j_36972->v, Value(1.0)) ? (0.5 + (0.3 * num(f4265(Value(14.0), sd_36959, i_36976, j_36972, side8_36973)))) : (equal(j_36972->v, Value(2.0)) ? 0.86 : 1.0))); }));
(void)(sunk_36990 = 0.02);
}
}
}
Value hb_36992 = ({ const Value t69275 = sc_36947; ({ const Value t69276[] = {p_36981, side8_36973, o_36982, Value(X_36978)}; invoke(t69275, NM(1812), SITE(42754), t69276, uint32_t(4)); }); });
if (equal(hb_36992, null)) {
continue;
}
(void)({ Value t69277 = name_36988; double t69278 = high4_36989; double t69279 = sunk_36990; Value t69280 = Value(function(w4270, "", 1, {sd_36959, Value(reinterpret_cast<uint64_t>(i_36976), 0), Value(reinterpret_cast<uint64_t>(j_36972), 0), side8_36973}, 2)); Value t69281 = i_36976->v; f4247(out10_36948, all6_36951, st6_36958, p_36981, side8_36973, o_36982, Value(X_36978), hb_36992, (hx7_36985 * 0.6), (hd_36986 * 0.6), t69277, Value(t69278), Value(t69279), t69280, num(t69281), look7_36965, Value(0.0), Value(less(j_36972->v, Value(2.0), 1)), undefined); });
}
} }
}
}
} }
return undefined;
}
// function 130845
Value w4306(const Call& c) { (void)c;   const Value X_37295 = c.fn->held_()[0]; const Value r4_37296 = c.fn->held_()[1];  Value q2_37298 = c[0]; 
return Value((less(X_37295, Value((num(get(q2_37298, NM(103), SITE(43092))) - num(r4_37296))), 1) && less(X_37295, add(get(q2_37298, NM(101), SITE(43093)), r4_37296), 0)));
}
// at19 131518
Value f4363(Value u_37701, Value y_37702, Value road7_37691, Value i_37675, Value x_37692, Value z_37695, Value o_37693, Value h4_37694, Value sc_37674, Value out10_37676) { 
return (truthy(road7_37691) ? ({ double t70407 = ({ Value t70406 = add(get(get(i_37675, NM(532), SITE(43552)), NM(103), SITE(43553)), x_37692); (num(t70406) - (num(u_37701) * num(z_37695))); }); f4361(Value(t70407), o_37693, add(h4_37694, Value((num(y_37702) * num(z_37695)))), sc_37674, out10_37676); }) : ({ Value t70408 = add(get(get(i_37675, NM(532), SITE(43554)), NM(103), SITE(43555)), x_37692); Value t70409 = add(o_37693, Value((num(u_37701) * num(z_37695)))); f4361(t70408, t70409, add(h4_37694, Value((num(y_37702) * num(z_37695)))), sc_37674, out10_37676); }));
}
// build5 132280
Value f4390(Value sc_37970, Value L5_37971, Value out10_37972, Value t_37973) { Globals& G = *now_; 
Value w_37974 = get(sc_37970, NM(4), SITE(43743)); double a2_37975 = ({ Value t70873 = get(t_37973, NM(103), SITE(43744)); Jmax(num(t70873), num(get(out10_37972, NM(103), SITE(43745)))); }); double b_37976 = ({ Value t70875 = get(t_37973, NM(101), SITE(43746)); Jmin(num(t70875), num(({ Value t70874 = get(out10_37972, NM(103), SITE(43747)); add(t70874, get(out10_37972, NM(85), SITE(43748))); }))); });
if (((b_37976 - a2_37975) < 0.05)) {
return undefined;
}
Value K2_37977 = ({ const Value t70876[] = {w_37974, t_37973}; call(G.kitOf4_1537, undefined, t70876, uint32_t(2)); }); Value C7_37978 = construct(global(NM(653), SITE(43749)), nullptr, uint32_t(0));
Value tint4_37982 = (({ Value t70877 = element(get(K2_37977, NM(189), SITE(43750)), 0.0); less(t70877, add(element(get(K2_37977, NM(189), SITE(43751)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
Value list5_37987 = f820(w_37974, t_37973, (a2_37975 - 4.0), (b_37976 + 4.0), K2_37977); Value holes2_37988 = ({ const Value t70878 = list5_37987; ({ const Value t70879[] = {Value(function(w4398, "", 1, {}, 2))}; invoke(t70878, NM(70), SITE(43752), t70879, uint32_t(1)); }); });
Value cut3_37989 = ({ const Value t70880[] = {listed({Value(a2_37975), Value(b_37976)})}; construct(global(NM(306), SITE(43753)), t70880, uint32_t(1)); });
{ Value s2_38024 = ({ Value t70885 = get(t_37973, NM(103), SITE(43754)); add(t70885, Value((({ double t70884 = std::ceil(({ double t70883 = (a2_37975 - num(get(t_37973, NM(103), SITE(43755)))); (t70883 / (G.LAMPS2_1538 / 2.0)); })); (t70884 * G.LAMPS2_1538); }) / 2.0))); });
for (; less(s2_38024, Value(b_37976), 0); (void)(s2_38024 = ({ Value t70881 = s2_38024; add(t70881, Value((G.LAMPS2_1538 / 2.0))); }))) {
if (less(s2_38024, Value(a2_37975), 1)) {
(void)({ const Value t70886 = cut3_37989; ({ const Value t70887[] = {s2_38024}; invoke(t70886, NM(307), SITE(43756), t70887, uint32_t(1)); }); });
}
} }
for (Walk t70888(holes2_37988); t70888.next();) { Value q2_38025 = t70888.now();
for (Walk t70889(listed({Value((-1.0)), Value(1.0)})); t70889.next();) { Value e_38026 = t70889.now();
{
Value s2_38027 = ({ Value t70891 = get(q2_38025, NM(481), SITE(43757)); add(t70891, Value((num(e_38026) * num(get(({ const Value t70890[] = {q2_38025}; call(G.niche_1539, undefined, t70890, uint32_t(1)); }), NM(295), SITE(43758)))))); });
if ((less(s2_38027, Value(a2_37975), 1) && less(s2_38027, Value(b_37976), 0))) {
(void)({ const Value t70892 = cut3_37989; ({ const Value t70893[] = {s2_38027}; invoke(t70892, NM(307), SITE(43759), t70893, uint32_t(1)); }); });
}
}
}
}
Value S44_37990 = ({ const Value t70895 = ({ Arr* t70894 = array(1); spread(t70894, cut3_37989); Value{t70894}; }); ({ const Value t70896[] = {Value(function(w4399, "", 2, {}, 2))}; invoke(t70895, NM(78), SITE(43760), t70896, uint32_t(1)); }); });

Value coat3_37993 = (truthy(get(K2_37977, NM(1232), SITE(43762))) ? f4394(({ const Value t70897[] = {get(K2_37977, NM(1232), SITE(43761)), Value(0.5)}; call(G.dim9_4360, undefined, t70897, uint32_t(2)); }), tint4_37982) : f4394(listed({Value(74.0), Value(73.0), Value(69.0)}), tint4_37982)); Value foot8_37994 = (truthy(get(K2_37977, NM(1232), SITE(43764))) ? f4394(({ const Value t70898[] = {({ const Value t70899[] = {get(K2_37977, NM(1232), SITE(43763)), Value(0.5)}; call(G.dim9_4360, undefined, t70899, uint32_t(2)); }), listed({Value(40.0), Value(38.0), Value(34.0)}), Value(0.62)}; call(G.mixc9_4361, undefined, t70898, uint32_t(3)); }), tint4_37982) : f4394(listed({Value(58.0), Value(57.0), Value(53.0)}), tint4_37982)); Value roof6_37995 = f4394(listed({Value(58.0), Value(57.0), Value(54.0)}), tint4_37982);
{ double i_38052 = 0.0;
for (; ({ double t70901 = (i_38052 + 1.0); less(Value(t70901), lengthOf(S44_37990, SITE(43765)), 0); }); (i_38052 = (i_38052 + 1.0))) {
{
Value s0_38053 = element(S44_37990, i_38052); Value s1_38054 = element(S44_37990, (i_38052 + 1.0)); double m3_38055 = (num(add(s0_38053, s1_38054)) / 2.0); double l0_38056 = ({ double t70902 = f4395(s0_38053, t_37973); (t70902 * f4397(m3_38055, t_37973, K2_37977)); }); double l1_38057 = ({ double t70903 = f4395(s1_38054, t_37973); (t70903 * f4397(m3_38055, t_37973, K2_37977)); }); Value p_38058 = f4391(s0_38053, C7_37978, sc_37970, out10_37972); Value q2_38059 = f4391(s1_38054, C7_37978, sc_37970, out10_37972);
(void)({ p_38058; undefined; });
(void)({ q2_38059; undefined; });
for (Walk t70904(listed({Value((-1.0)), Value(1.0)})); t70904.next();) { Value e_38060 = t70904.now();
{
Value hole5_38061 = ({ const Value t70905 = holes2_37988; ({ const Value t70906[] = {Value(function(w4402, "", 1, {e_38060, Value(m3_38055)}, 2))}; invoke(t70905, NM(208), SITE(43766), t70906, uint32_t(1)); }); }); Value H7_38062 = (truthy(hole5_38061) ? get(({ const Value t70907[] = {hole5_38061}; call(G.niche_1539, undefined, t70907, uint32_t(1)); }), NM(227), SITE(43767)) : Value(0.0));
if (!truthy(hole5_38061)) {
{
(void)({ double t70910 = G.FOOT2_4366; Value t70911 = ({ const Value t70908[] = {foot8_37994, Value((l0_38056 * 0.72))}; call(G.dim9_4360, undefined, t70908, uint32_t(2)); }); f4401(e_38060, s0_38053, s1_38054, Value(0.0), Value(t70910), 0.0, 0.0, t70911, ({ const Value t70909[] = {foot8_37994, Value((l1_38057 * 0.72))}; call(G.dim9_4360, undefined, t70909, uint32_t(2)); }), 18.0, 1.0, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
(void)({ double t70914 = G.FOOT2_4366; double t70915 = G.PANEL4_4365; Value t70916 = ({ const Value t70912[] = {coat3_37993, Value(l0_38056)}; call(G.dim9_4360, undefined, t70912, uint32_t(2)); }); f4401(e_38060, s0_38053, s1_38054, Value(t70914), Value(t70915), 0.0, 0.0, t70916, ({ const Value t70913[] = {coat3_37993, Value(l1_38057)}; call(G.dim9_4360, undefined, t70913, uint32_t(2)); }), 18.0, 1.0, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
}
} else {
if (less(H7_38062, Value(G.PANEL4_4365), 0)) {
(void)({ double t70919 = G.PANEL4_4365; Value t70920 = ({ const Value t70917[] = {coat3_37993, Value(l0_38056)}; call(G.dim9_4360, undefined, t70917, uint32_t(2)); }); f4401(e_38060, s0_38053, s1_38054, H7_38062, Value(t70919), 0.0, 0.0, t70920, ({ const Value t70918[] = {coat3_37993, Value(l1_38057)}; call(G.dim9_4360, undefined, t70918, uint32_t(2)); }), 18.0, 1.0, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
}
}
(void)({ double t70923 = G.PANEL4_4365; Value t70924 = ({ const Value t70921[] = {roof6_37995, Value((0.7 * l0_38056))}; call(G.dim9_4360, undefined, t70921, uint32_t(2)); }); f4401(e_38060, s0_38053, s1_38054, Value(t70923), Value(2.75), 0.0, 0.0, t70924, ({ const Value t70922[] = {roof6_37995, Value((0.7 * l1_38057))}; call(G.dim9_4360, undefined, t70922, uint32_t(2)); }), MISSING, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
(void)({ double t70927 = (G.PANEL4_4365 - 0.04); double t70928 = (G.PANEL4_4365 + 0.08); Value t70929 = f4394(({ const Value t70925[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l0_38056)}; call(G.dim9_4360, undefined, t70925, uint32_t(2)); }), tint4_37982); f4401(e_38060, s0_38053, s1_38054, Value(t70927), Value(t70928), 0.05, 0.05, t70929, f4394(({ const Value t70926[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l1_38057)}; call(G.dim9_4360, undefined, t70926, uint32_t(2)); }), tint4_37982), MISSING, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
if (truthy(({ const Value t70930 = get(K2_37977, NM(49), SITE(43768)); !truthy(t70930) ? t70930 : Value(!truthy(hole5_38061)); }))) {
(void)({ double t70933 = G.FOOT2_4366; double t70934 = (G.FOOT2_4366 + 0.16); Value t70935 = f4394(({ const Value t70931[] = {get(K2_37977, NM(49), SITE(43769)), Value((0.55 * l0_38056))}; call(G.dim9_4360, undefined, t70931, uint32_t(2)); }), tint4_37982); f4401(e_38060, s0_38053, s1_38054, Value(t70933), Value(t70934), 0.03, 0.03, t70935, f4394(({ const Value t70932[] = {get(K2_37977, NM(49), SITE(43770)), Value((0.55 * l1_38057))}; call(G.dim9_4360, undefined, t70932, uint32_t(2)); }), tint4_37982), MISSING, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
}
(void)({ double t70938 = G.KERB4_4367; Value t70939 = f4394(({ const Value t70936[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l0_38056)}; call(G.dim9_4360, undefined, t70936, uint32_t(2)); }), tint4_37982); f4401(e_38060, s0_38053, s1_38054, Value(0.17), Value(0.17), 0.0, t70938, t70939, f4394(({ const Value t70937[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l1_38057)}; call(G.dim9_4360, undefined, t70937, uint32_t(2)); }), tint4_37982), MISSING, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
if (!truthy(get(K2_37977, NM(1593), SITE(43771)))) {
(void)({ double t70942 = G.KERB4_4367; double t70943 = G.KERB4_4367; Value t70944 = f4394(({ const Value t70940[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l0_38056)}; call(G.dim9_4360, undefined, t70940, uint32_t(2)); }), tint4_37982); f4401(e_38060, s0_38053, s1_38054, Value((-0.12)), Value(0.17), t70942, t70943, t70944, f4394(({ const Value t70941[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l1_38057)}; call(G.dim9_4360, undefined, t70941, uint32_t(2)); }), tint4_37982), MISSING, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
}
}
}
}
} }
if (truthy(get(K2_37977, NM(1593), SITE(43772)))) {
{ double n3_38064 = std::floor(((a2_37975 - num(get(t_37973, NM(103), SITE(43773)))) / 2.5));
for (; less(({ Value t70946 = get(t_37973, NM(103), SITE(43774)); add(t70946, Value((n3_38064 * 2.5))); }), Value((b_37976 - 0.01)), 0); (n3_38064 = (n3_38064 + 1.0))) {
{
double s2_38065 = Jmax(a2_37975, num(({ Value t70947 = get(t_37973, NM(103), SITE(43775)); add(t70947, Value((n3_38064 * 2.5))); }))); double s1_38066 = Jmin(b_37976, num(add(({ Value t70948 = get(t_37973, NM(103), SITE(43776)); add(t70948, Value((n3_38064 * 2.5))); }), Value(2.5)))); double l_38067 = f4395(Value((s2_38065 + 1.2)), t_37973);
for (Walk t70949(listed({Value((-1.0)), Value(1.0)})); t70949.next();) { Value e_38068 = t70949.now();
(void)({ double t70954 = G.KERB4_4367; double t70955 = G.KERB4_4367; Value t70956 = f4394(({ const Value t70950[] = {({ Value t70951 = get(K2_37977, NM(1593), SITE(43777)); element(t70951, double(i32(n3_38064) & i32(1.0))); }), Value((0.62 * l_38067))}; call(G.dim9_4360, undefined, t70950, uint32_t(2)); }), tint4_37982); f4401(e_38068, Value(s2_38065), Value(s1_38066), Value((-0.12)), Value(0.17), t70954, t70955, t70956, f4394(({ const Value t70952[] = {({ Value t70953 = get(K2_37977, NM(1593), SITE(43778)); element(t70953, double(i32(n3_38064) & i32(1.0))); }), Value((0.62 * l_38067))}; call(G.dim9_4360, undefined, t70952, uint32_t(2)); }), tint4_37982), MISSING, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
}
}
} }
}
for (Walk t70957(listed({listed({get(t_37973, NM(103), SITE(43779)), Value(equal(Value(a2_37975), get(t_37973, NM(103), SITE(43780))))}), listed({get(t_37973, NM(101), SITE(43781)), Value(equal(Value(b_37976), get(t_37973, NM(101), SITE(43782))))})})); t70957.next();) { const Value t70958 = listOf(t70957.now()); Value s2_38069 = element(t70958, 0.0); Value on14_38070 = element(t70958, 1.0);
if (truthy(on14_38070)) {
{
Value p_38071 = f4391(s2_38069, C7_37978, sc_37970, out10_37972);
for (Walk t70959(listed({Value((-1.0)), Value(1.0)})); t70959.next();) { Value e_38072 = t70959.now();
{
Value o0_38073 = f4393(p_38071, e_38072); double o1_38074 = (num(o0_38073) - (num(e_38072) * G.KERB4_4367));
(void)({ const Value t70960 = L5_37971; ({ const Value t70961[] = {f4392(p_38071, o0_38073, Value((-0.5)), out10_37972), f4392(p_38071, Value(o1_38074), Value((-0.5)), out10_37972), f4392(p_38071, Value(o1_38074), Value(0.17), out10_37972), f4392(p_38071, o0_38073, Value(0.17), out10_37972), listed({Value(142.0), Value(141.0), Value(134.0)}), Value(3.0)}; invoke(t70960, NM(767), SITE(43783), t70961, uint32_t(6)); }); });
}
}
}
}
}
double N8_37996 = 26.0; Value SN_37999 = Value(array()); Value CS_38000 = Value(array());
{ double j_38077 = 0.0;
for (; (j_38077 <= N8_37996); (j_38077 = (j_38077 + 1.0))) {
{
(void)({ double t70964 = j_38077; ({ const double t70963 = Jpow(Jmax(0.0, std::sin(((M_PI * j_38077) / N8_37996))), 0.92); put(SN_37999, Value(t70964), Value(t70963)); t70963; }); });
(void)({ double t70966 = j_38077; ({ const double t70965 = (-std::cos(((M_PI * j_38077) / N8_37996))); put(CS_38000, Value(t70966), Value(t70965)); t70965; }); });
}
} }


Value rowsOf2_38004 = (truthy(get(K2_37977, NM(34), SITE(43784))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{
Value cuts2_38103 = listed({Value(a2_37975)});
{ Value s2_38105 = ({ Value t70971 = get(t_37973, NM(103), SITE(43785)); add(t70971, Value((({ double t70970 = (std::floor(({ double t70969 = (a2_37975 - num(get(t_37973, NM(103), SITE(43786)))); (t70969 / (G.LAMPS2_1538 / 4.0)); })) + 1.0); (t70970 * G.LAMPS2_1538); }) / 4.0))); });
for (; less(s2_38105, Value((b_37976 - 0.05)), 0); (void)(s2_38105 = ({ Value t70967 = s2_38105; add(t70967, Value((G.LAMPS2_1538 / 4.0))); }))) {
if (less(s2_38105, Value((a2_37975 + 0.05)), 1)) {
(void)({ const Value t70972 = cuts2_38103; ({ const Value t70973[] = {s2_38105}; invoke(t70972, NM(2), SITE(43787), t70973, uint32_t(1)); }); });
}
} }
(void)({ const Value t70974 = cuts2_38103; ({ const Value t70975[] = {Value(b_37976)}; invoke(t70974, NM(2), SITE(43788), t70975, uint32_t(1)); }); });
Value was_38104 = null;
for (Walk t70976(cuts2_38103); t70976.next();) { Value s2_38106 = t70976.now();
{
Value p_38107 = f4391(s2_38106, C7_37978, sc_37970, out10_37972); double r4_38108 = f4404(p_38107); double g2_38109 = f4406(p_38107); Value P15_38110 = Value(array()); Value c2_38111 = Value(array()); Value w2_38112 = Value(array()); double x_38113 = f4400(s2_38106, t_37973, K2_37977);
{ double j_38114 = 0.0;
for (; (j_38114 <= N8_37996); (j_38114 = (j_38114 + 1.0))) {
{
double o_38115 = (num(element(CS_38000, j_38114)) * r4_38108); double h4_38116 = (2.75 + (2.95 * num(element(SN_37999, j_38114)))); Value up6_38117 = ({ const Value t70978[] = {Value(((h4_38116 - 2.75) / 2.95))}; call(G.clamp4_264, undefined, t70978, uint32_t(1)); }); double soot_38118 = (1.0 - ({ double t70981 = (0.16 * num(({ const Value t70979[] = {Value(double(i32(num(get(t_37973, NM(103), SITE(43789)))) | i32(0.0))), Value((1245.0 + Jmod(j_38114, 5.0))), Value(std::floor(((num(s2_38106) - num(get(t_37973, NM(103), SITE(43790)))) / 9.0)))}; call(G.hash_268, undefined, t70979, uint32_t(3)); }))); (t70981 * num(({ const Value t70980[] = {up6_38117, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t70980, uint32_t(3)); }))); }));
(void)({ const Value t70982 = P15_38110; ({ const Value t70983[] = {f4392(p_38107, Value((f4403(p_38107) + o_38115)), Value(h4_38116), out10_37972)}; invoke(t70982, NM(2), SITE(43791), t70983, uint32_t(1)); }); });
(void)({ const Value t70984 = c2_38111; ({ const Value t70985[] = {({ const Value t70986[] = {roof6_37995, Value((({ double t70988 = ({ double t70987 = (0.5 + (0.34 * Jpow((1.0 - num(up6_38117)), 1.5))); (t70987 + (0.16 * f4395(s2_38106, t_37973))); }); (t70988 + (1.15 * f4408(o_38115, h4_38116, s2_38106, t_37973, rowsOf2_38004))); }) * soot_38118))}; call(G.dim9_4360, undefined, t70986, uint32_t(2)); })}; invoke(t70984, NM(2), SITE(43792), t70985, uint32_t(1)); }); });
double f3_38119 = (j_38114 / N8_37996);
(void)({ const Value t70989 = w2_38112; ({ const Value t70990[] = {listed({Value(x_38113), ((f3_38119 < 0.5) ? ({ const Value t70991[] = {Value(2.75), Value(g2_38109), Value((f3_38119 * 2.0))}; call(G.mix3_265, undefined, t70991, uint32_t(3)); }) : add(({ const Value t70992[] = {Value(g2_38109), Value(2.75), Value(((f3_38119 * 2.0) - 1.0))}; call(G.mix3_265, undefined, t70992, uint32_t(3)); }), Value((40.0 * 0.0))))})}; invoke(t70989, NM(2), SITE(43793), t70990, uint32_t(1)); }); });
}
} }
if (truthy(was_38104)) {
{ double j_38120 = 0.0;
for (; (j_38120 < N8_37996); (j_38120 = (j_38120 + 1.0))) {
{
Value A3_38121 = was_38104;
(void)({ const Value t70994 = L5_37971; ({ Arr* t70995 = array(4); t70995->push(({ Value t70996 = get(A3_38121, NM(887), SITE(43794)); element(t70996, j_38120); })); t70995->push(({ Value t70997 = get(A3_38121, NM(186), SITE(43795)); element(t70997, j_38120); })); t70995->push(Value(18.0)); spread(t70995, ({ Value t70998 = get(A3_38121, NM(4), SITE(43796)); element(t70998, j_38120); })); const Value t70995r = invoke(t70994, NM(691), SITE(43797), t70995->a, uint32_t(t70995->n)); keep(t70995); t70995r; }); });
(void)({ const Value t70999 = L5_37971; ({ Arr* t71000 = array(4); t71000->push(element(P15_38110, j_38120)); t71000->push(element(c2_38111, j_38120)); t71000->push(Value(18.0)); spread(t71000, element(w2_38112, j_38120)); const Value t71000r = invoke(t70999, NM(691), SITE(43798), t71000->a, uint32_t(t71000->n)); keep(t71000); t71000r; }); });
(void)({ const Value t71001 = L5_37971; ({ Arr* t71002 = array(4); t71002->push(element(P15_38110, (j_38120 + 1.0))); t71002->push(element(c2_38111, (j_38120 + 1.0))); t71002->push(Value(18.0)); spread(t71002, element(w2_38112, (j_38120 + 1.0))); const Value t71002r = invoke(t71001, NM(691), SITE(43799), t71002->a, uint32_t(t71002->n)); keep(t71002); t71002r; }); });
(void)({ const Value t71003 = L5_37971; ({ Arr* t71004 = array(4); t71004->push(({ Value t71005 = get(A3_38121, NM(887), SITE(43800)); element(t71005, j_38120); })); t71004->push(({ Value t71006 = get(A3_38121, NM(186), SITE(43801)); element(t71006, j_38120); })); t71004->push(Value(18.0)); spread(t71004, ({ Value t71007 = get(A3_38121, NM(4), SITE(43802)); element(t71007, j_38120); })); const Value t71004r = invoke(t71003, NM(691), SITE(43803), t71004->a, uint32_t(t71004->n)); keep(t71004); t71004r; }); });
(void)({ const Value t71008 = L5_37971; ({ Arr* t71009 = array(4); t71009->push(element(P15_38110, (j_38120 + 1.0))); t71009->push(element(c2_38111, (j_38120 + 1.0))); t71009->push(Value(18.0)); spread(t71009, element(w2_38112, (j_38120 + 1.0))); const Value t71009r = invoke(t71008, NM(691), SITE(43804), t71009->a, uint32_t(t71009->n)); keep(t71009); t71009r; }); });
(void)({ const Value t71010 = L5_37971; ({ Arr* t71011 = array(4); t71011->push(({ Value t71012 = get(A3_38121, NM(887), SITE(43805)); element(t71012, (j_38120 + 1.0)); })); t71011->push(({ Value t71013 = get(A3_38121, NM(186), SITE(43806)); element(t71013, (j_38120 + 1.0)); })); t71011->push(Value(18.0)); spread(t71011, ({ Value t71014 = get(A3_38121, NM(4), SITE(43807)); element(t71014, (j_38120 + 1.0)); })); const Value t71011r = invoke(t71010, NM(691), SITE(43808), t71011->a, uint32_t(t71011->n)); keep(t71011); t71011r; }); });
}
} }
}
(void)(was_38104 = made(SHAPE(677), {P15_38110, c2_38111, w2_38112}));
}
}
}
if (truthy(get(K2_37977, NM(92), SITE(43809)))) {
{ double n3_38122 = std::ceil(((a2_37975 - num(get(t_37973, NM(103), SITE(43810)))) / 4.0));
for (; less(({ Value t71016 = get(t_37973, NM(103), SITE(43811)); add(t71016, Value((n3_38122 * 4.0))); }), Value((b_37976 - 0.3)), 0); (n3_38122 = (n3_38122 + 1.0))) {
{
Value s2_38123 = ({ Value t71017 = get(t_37973, NM(103), SITE(43812)); add(t71017, Value((n3_38122 * 4.0))); }); double l_38124 = f4395(s2_38123, t_37973);
if (((n3_38122 < 1.0) || less(s2_38123, Value(a2_37975), 0))) {
continue;
}
(void)({ Value t71019 = add(s2_38123, Value(0.16)); f4407(s2_38123, t71019, 0.13, f4394(({ const Value t71018[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38124)}; call(G.dim9_4360, undefined, t71018, uint32_t(2)); }), tint4_37982), Value(0.0), MISSING, MISSING, MISSING, N8_37996, L5_37971, C7_37978, sc_37970, out10_37972); });
Value p_38125 = f4391(s2_38123, C7_37978, sc_37970, out10_37972);
{ double j_38126 = 0.0;
for (; (j_38126 < N8_37996); (j_38126 = (j_38126 + 1.0))) {
(void)({ const Value t71021 = L5_37971; ({ const Value t71022[] = {f4405(p_38125, Value((j_38126 / N8_37996)), Value(0.0), out10_37972), f4405(p_38125, Value(((j_38126 + 1.0) / N8_37996)), Value(0.0), out10_37972), f4405(p_38125, Value(((j_38126 + 1.0) / N8_37996)), Value(0.13), out10_37972), f4405(p_38125, Value((j_38126 / N8_37996)), Value(0.13), out10_37972), f4394(({ const Value t71023[] = {listed({Value(46.0), Value(41.0), Value(36.0)}), Value(l_38124)}; call(G.dim9_4360, undefined, t71023, uint32_t(2)); }), tint4_37982), Value(18.0)}; invoke(t71021, NM(767), SITE(43813), t71022, uint32_t(6)); }); });
} }
for (Walk t71024(listed({Value((-1.0)), Value(1.0)})); t71024.next();) { Value e_38127 = t71024.now();
(void)({ Value t71027 = add(s2_38123, Value(0.16)); Value t71028 = f4394(({ const Value t71025[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38124)}; call(G.dim9_4360, undefined, t71025, uint32_t(2)); }), tint4_37982); f4401(e_38127, s2_38123, t71027, Value(0.17), Value(2.75), 0.13, 0.13, t71028, f4394(({ const Value t71026[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38124)}; call(G.dim9_4360, undefined, t71026, uint32_t(2)); }), tint4_37982), MISSING, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
}
}
} }
}
double U0_38006 = 0.165; double U1_38007 = (U0_38006 + (0.4 / ((M_PI * (f4404(f4391(Value(a2_37975), C7_37978, sc_37970, out10_37972)) + 2.95)) / 2.0)));
{ double n3_38128 = std::floor(((a2_37975 - num(get(t_37973, NM(103), SITE(43814)))) / 6.0));
for (; less(({ Value t71030 = get(t_37973, NM(103), SITE(43815)); add(t71030, Value((n3_38128 * 6.0))); }), Value((b_37976 - 0.01)), 0); (n3_38128 = (n3_38128 + 1.0))) {
{
double s0_38129 = Jmax(a2_37975, num(({ Value t71031 = get(t_37973, NM(103), SITE(43816)); add(t71031, Value((n3_38128 * 6.0))); }))); double s1_38130 = Jmin(b_37976, num(add(({ Value t71032 = get(t_37973, NM(103), SITE(43817)); add(t71032, Value((n3_38128 * 6.0))); }), Value(6.0))));
if (((s1_38130 - s0_38129) < 0.05)) {
continue;
}
Value p_38131 = f4391(Value(s0_38129), C7_37978, sc_37970, out10_37972); Value q2_38132 = f4391(Value(s1_38130), C7_37978, sc_37970, out10_37972); double l0_38133 = f4395(Value(s0_38129), t_37973); double l1_38134 = f4395(Value(s1_38130), t_37973);
for (Walk t71033(listed({Value(function(w4409, "", 1, {}, 2)), Value(function(w4410, "", 1, {}, 2))})); t71033.next();) { Value f3_38137 = t71033.now();
{
for (Walk t71034(listed({listed({Value(U0_38006), Value(0.24), Value(U1_38007), Value(0.24), Value(0.5)}), listed({Value(U0_38006), Value(0.24), Value(U0_38006), Value(0.17), Value(0.74)}), listed({Value(U1_38007), Value(0.24), Value(U1_38007), Value(0.17), Value(0.4)})})); t71034.next();) { const Value t71035 = listOf(t71034.now()); Value u0_38138 = element(t71035, 0.0); Value d0_38139 = element(t71035, 1.0); Value u1_38140 = element(t71035, 2.0); Value d1_38141 = element(t71035, 3.0); Value k_38142 = element(t71035, 4.0);
{
Value c0_38143 = f4394(({ const Value t71036[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_38142) * l0_38133))}; call(G.dim9_4360, undefined, t71036, uint32_t(2)); }), tint4_37982); Value c1_38144 = f4394(({ const Value t71037[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_38142) * l1_38134))}; call(G.dim9_4360, undefined, t71037, uint32_t(2)); }), tint4_37982); Value A3_38145 = f4405(p_38131, ({ const Value t71038[] = {u0_38138}; call(f3_38137, undefined, t71038, uint32_t(1)); }), d0_38139, out10_37972); Value B14_38146 = f4405(q2_38132, ({ const Value t71039[] = {u0_38138}; call(f3_38137, undefined, t71039, uint32_t(1)); }), d0_38139, out10_37972); Value D11_38147 = f4405(q2_38132, ({ const Value t71040[] = {u1_38140}; call(f3_38137, undefined, t71040, uint32_t(1)); }), d1_38141, out10_37972); Value E2_38148 = f4405(p_38131, ({ const Value t71041[] = {u1_38140}; call(f3_38137, undefined, t71041, uint32_t(1)); }), d1_38141, out10_37972);
(void)({ const Value t71042 = L5_37971; ({ const Value t71043[] = {A3_38145, c0_38143, Value(18.0)}; invoke(t71042, NM(691), SITE(43818), t71043, uint32_t(3)); }); });
(void)({ const Value t71044 = L5_37971; ({ const Value t71045[] = {B14_38146, c1_38144, Value(18.0)}; invoke(t71044, NM(691), SITE(43819), t71045, uint32_t(3)); }); });
(void)({ const Value t71046 = L5_37971; ({ const Value t71047[] = {D11_38147, c1_38144, Value(18.0)}; invoke(t71046, NM(691), SITE(43820), t71047, uint32_t(3)); }); });
(void)({ const Value t71048 = L5_37971; ({ const Value t71049[] = {A3_38145, c0_38143, Value(18.0)}; invoke(t71048, NM(691), SITE(43821), t71049, uint32_t(3)); }); });
(void)({ const Value t71050 = L5_37971; ({ const Value t71051[] = {D11_38147, c1_38144, Value(18.0)}; invoke(t71050, NM(691), SITE(43822), t71051, uint32_t(3)); }); });
(void)({ const Value t71052 = L5_37971; ({ const Value t71053[] = {E2_38148, c0_38143, Value(18.0)}; invoke(t71052, NM(691), SITE(43823), t71053, uint32_t(3)); }); });
}
}
}
}
}
} }
{ double n3_38149 = std::ceil(((a2_37975 - num(get(t_37973, NM(103), SITE(43824)))) / 3.0));
for (; less(({ Value t71055 = get(t_37973, NM(103), SITE(43825)); add(t71055, Value((n3_38149 * 3.0))); }), Value((b_37976 - 0.2)), 0); (n3_38149 = (n3_38149 + 1.0))) {
{
Value s2_38150 = ({ Value t71056 = get(t_37973, NM(103), SITE(43826)); add(t71056, Value((n3_38149 * 3.0))); });
if (((n3_38149 < 1.0) || less(s2_38150, Value(a2_37975), 0))) {
continue;
}
Value p_38151 = f4391(s2_38150, C7_37978, sc_37970, out10_37972); Value q2_38152 = f4391(add(s2_38150, Value(0.07)), C7_37978, sc_37970, out10_37972); Value c2_38153 = f4394(({ const Value t71057[] = {listed({Value(70.0), Value(71.0), Value(70.0)}), Value(f4395(s2_38150, t_37973))}; call(G.dim9_4360, undefined, t71057, uint32_t(2)); }), tint4_37982);
for (Walk t71058(listed({Value(function(w4411, "", 1, {}, 2)), Value(function(w4412, "", 1, {}, 2))})); t71058.next();) { Value f3_38156 = t71058.now();
{
for (Walk t71059(listed({Value((U0_38006 - 0.004)), Value((U1_38007 + 0.004))})); t71059.next();) { Value u_38157 = t71059.now();
(void)({ const Value t71060 = L5_37971; ({ const Value t71061[] = {f4405(p_38151, ({ const Value t71062[] = {u_38157}; call(f3_38156, undefined, t71062, uint32_t(1)); }), Value(0.0), out10_37972), f4405(p_38151, ({ const Value t71063[] = {add(u_38157, Value(0.004))}; call(f3_38156, undefined, t71063, uint32_t(1)); }), Value(0.0), out10_37972), f4405(p_38151, ({ const Value t71064[] = {add(u_38157, Value(0.004))}; call(f3_38156, undefined, t71064, uint32_t(1)); }), Value(0.26), out10_37972), f4405(p_38151, ({ const Value t71065[] = {u_38157}; call(f3_38156, undefined, t71065, uint32_t(1)); }), Value(0.26), out10_37972), c2_38153, Value(18.0)}; invoke(t71060, NM(767), SITE(43827), t71061, uint32_t(6)); }); });
}
(void)({ const Value t71066 = L5_37971; ({ const Value t71067[] = {f4405(p_38151, ({ const Value t71068[] = {Value((U0_38006 - 0.004))}; call(f3_38156, undefined, t71068, uint32_t(1)); }), Value(0.26), out10_37972), f4405(p_38151, ({ const Value t71069[] = {Value((U1_38007 + 0.008))}; call(f3_38156, undefined, t71069, uint32_t(1)); }), Value(0.26), out10_37972), f4405(q2_38152, ({ const Value t71070[] = {Value((U1_38007 + 0.008))}; call(f3_38156, undefined, t71070, uint32_t(1)); }), Value(0.26), out10_37972), f4405(q2_38152, ({ const Value t71071[] = {Value((U0_38006 - 0.004))}; call(f3_38156, undefined, t71071, uint32_t(1)); }), Value(0.26), out10_37972), c2_38153, Value(18.0)}; invoke(t71066, NM(767), SITE(43828), t71067, uint32_t(6)); }); });
}
}
if ((Jmod(n3_38149, 4.0) == 0.0)) {
{
Value g_38158 = f4394(({ const Value t71072[] = {listed({Value(88.0), Value(88.0), Value(84.0)}), Value(f4395(s2_38150, t_37973))}; call(G.dim9_4360, undefined, t71072, uint32_t(2)); }), tint4_37982);
for (Walk t71073(rowsOf2_38004); t71073.next();) { Value r4_38159 = t71073.now();
{
double e_38160 = (less(r4_38159, Value(0.0), 0) ? 0.0 : 1.0); double u1_38161 = (std::acos(num(({ const Value t71074[] = {Value(({ double t71075 = (-num(r4_38159)); (t71075 / f4404(p_38151)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t71074, uint32_t(3)); }))) / M_PI);
(void)({ Value t71076 = add(s2_38150, Value(0.8)); f4407(t71076, add(s2_38150, Value(0.87)), 0.06, g_38158, Value(0.0), (truthy(e_38160) ? u1_38161 : U1_38007), (truthy(e_38160) ? (1.0 - U1_38007) : u1_38161), 9.0, N8_37996, L5_37971, C7_37978, sc_37970, out10_37972); });
}
}
}
}
if ((Jmod(n3_38149, 16.0) == 7.0)) {
for (Walk t71077(listed({Value(function(w4413, "", 1, {}, 2)), Value(function(w4414, "", 1, {}, 2))})); t71077.next();) { Value f3_38164 = t71077.now();
{
Value z_38165 = f4391(add(s2_38150, Value(0.5)), C7_37978, sc_37970, out10_37972); Value c1_38166 = f4394(({ const Value t71078[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(f4395(s2_38150, t_37973))}; call(G.dim9_4360, undefined, t71078, uint32_t(2)); }), tint4_37982); double u0_38167 = 0.225; double u1_38168 = 0.25;
(void)({ const Value t71079 = L5_37971; ({ const Value t71080[] = {f4405(p_38151, ({ const Value t71081[] = {Value(u0_38167)}; call(f3_38164, undefined, t71081, uint32_t(1)); }), Value(0.05), out10_37972), f4405(p_38151, ({ const Value t71082[] = {Value(u1_38168)}; call(f3_38164, undefined, t71082, uint32_t(1)); }), Value(0.05), out10_37972), f4405(p_38151, ({ const Value t71083[] = {Value(u1_38168)}; call(f3_38164, undefined, t71083, uint32_t(1)); }), Value(0.42), out10_37972), f4405(p_38151, ({ const Value t71084[] = {Value(u0_38167)}; call(f3_38164, undefined, t71084, uint32_t(1)); }), Value(0.42), out10_37972), ({ const Value t71085[] = {c1_38166, Value(0.8)}; call(G.dim9_4360, undefined, t71085, uint32_t(2)); }), Value(18.0)}; invoke(t71079, NM(767), SITE(43829), t71080, uint32_t(6)); }); });
(void)({ const Value t71086 = L5_37971; ({ const Value t71087[] = {f4405(p_38151, ({ const Value t71088[] = {Value(u0_38167)}; call(f3_38164, undefined, t71088, uint32_t(1)); }), Value(0.42), out10_37972), f4405(p_38151, ({ const Value t71089[] = {Value(u1_38168)}; call(f3_38164, undefined, t71089, uint32_t(1)); }), Value(0.42), out10_37972), f4405(z_38165, ({ const Value t71090[] = {Value(u1_38168)}; call(f3_38164, undefined, t71090, uint32_t(1)); }), Value(0.42), out10_37972), f4405(z_38165, ({ const Value t71091[] = {Value(u0_38167)}; call(f3_38164, undefined, t71091, uint32_t(1)); }), Value(0.42), out10_37972), ({ const Value t71092[] = {c1_38166, Value(0.45)}; call(G.dim9_4360, undefined, t71092, uint32_t(2)); }), Value(18.0)}; invoke(t71086, NM(767), SITE(43830), t71087, uint32_t(6)); }); });
}
}
}
}
} }
{ double n3_38169 = std::floor(((a2_37975 - num(get(t_37973, NM(103), SITE(43831)))) / 7.0));
for (; less(({ Value t71094 = get(t_37973, NM(103), SITE(43832)); add(t71094, Value((n3_38169 * 7.0))); }), Value((b_37976 - 4.0)), 0); (n3_38169 = (n3_38169 + 1.0))) {
{
Value s2_38170 = ({ Value t71095 = get(t_37973, NM(103), SITE(43833)); add(t71095, Value((n3_38169 * 7.0))); }); Value h1_38171 = ({ const Value t71096[] = {Value(double(i32(num(get(t_37973, NM(103), SITE(43834)))) | i32(0.0))), Value(1247.0), Value(n3_38169)}; call(G.hash_268, undefined, t71096, uint32_t(3)); }); Value h22_38172 = ({ const Value t71097[] = {Value(double(i32(num(get(t_37973, NM(103), SITE(43835)))) | i32(0.0))), Value(1248.0), Value(n3_38169)}; call(G.hash_268, undefined, t71097, uint32_t(3)); }); Value h32_38173 = ({ const Value t71098[] = {Value(double(i32(num(get(t_37973, NM(103), SITE(43836)))) | i32(0.0))), Value(1249.0), Value(n3_38169)}; call(G.hash_268, undefined, t71098, uint32_t(3)); });
if ((((n3_38169 < 1.0) || less(s2_38170, Value(a2_37975), 0)) || less(h1_38171, Value(0.5), 1))) {
continue;
}
double u0_38174 = (0.06 + (0.8 * num(h22_38172))); bool lime_38175 = less(h32_38173, Value(0.35), 0); double l_38176 = (0.95 * f4395(s2_38170, t_37973)); Value c2_38177 = ({ const Value t71099[] = {roof6_37995, Value(((lime_38175 ? 1.26 : 0.78) * l_38176))}; call(G.dim9_4360, undefined, t71099, uint32_t(2)); });
if (less(h1_38171, Value(0.13), 0)) {
(void)({ Value t71102 = ({ Value t71100 = add(s2_38170, Value(1.2)); add(t71100, Value((2.0 * num(h32_38173)))); }); f4407(s2_38170, t71102, 0.015, ({ const Value t71101[] = {roof6_37995, Value((0.84 * l_38176))}; call(G.dim9_4360, undefined, t71101, uint32_t(2)); }), Value(0.0), u0_38174, Jmin(0.95, (u0_38174 + 0.12)), MISSING, N8_37996, L5_37971, C7_37978, sc_37970, out10_37972); });
} else {
{
double w0_38178 = (0.25 + (1.1 * num(h32_38173))); bool up6_38179 = (u0_38174 < 0.5);
{ double k_38180 = 0.0;
for (; (k_38180 < 5.0); (k_38180 = (k_38180 + 1.0))) {
{
double y02_38181 = (up6_38179 ? (u0_38174 - (0.034 * k_38180)) : (u0_38174 + (0.034 * k_38180))); double y12_38182 = (up6_38179 ? (y02_38181 - 0.034) : (y02_38181 + 0.034));
if (((y12_38182 < 0.003) || (y12_38182 > 0.997))) {
break;
}
Value q0_38184 = f4391(Value(({ Value t71104 = add(s2_38170, Value(0.8)); (num(t71104) - f4415(k_38180, 1.0, w0_38178)); })), C7_37978, sc_37970, out10_37972); Value q1_38185 = f4391(({ Value t71105 = add(s2_38170, Value(0.8)); add(t71105, Value(f4415(k_38180, 1.0, w0_38178))); }), C7_37978, sc_37970, out10_37972); Value z0_38186 = f4391(Value(({ Value t71106 = add(s2_38170, Value(0.8)); (num(t71106) - f4415((k_38180 + 1.0), 1.0, w0_38178)); })), C7_37978, sc_37970, out10_37972); Value z1_38187 = f4391(({ Value t71107 = add(s2_38170, Value(0.8)); add(t71107, Value(f4415((k_38180 + 1.0), 1.0, w0_38178))); }), C7_37978, sc_37970, out10_37972); Value ca_38188 = ({ const Value t71108[] = {c2_38177, ({ const Value t71109[] = {roof6_37995, Value(l_38176)}; call(G.dim9_4360, undefined, t71109, uint32_t(2)); }), Value((k_38180 / 5.0))}; call(G.mixc9_4361, undefined, t71108, uint32_t(3)); }); Value cb_38189 = ({ const Value t71110[] = {c2_38177, ({ const Value t71111[] = {roof6_37995, Value(l_38176)}; call(G.dim9_4360, undefined, t71111, uint32_t(2)); }), Value(((k_38180 + 1.0) / 5.0))}; call(G.mixc9_4361, undefined, t71110, uint32_t(3)); }); Value A3_38190 = f4405(q0_38184, Value(y02_38181), Value(0.015), out10_37972); Value B14_38191 = f4405(q1_38185, Value(y02_38181), Value(0.015), out10_37972); Value D11_38192 = f4405(z1_38187, Value(y12_38182), Value(0.015), out10_37972); Value E2_38193 = f4405(z0_38186, Value(y12_38182), Value(0.015), out10_37972);
(void)({ const Value t71112 = L5_37971; ({ const Value t71113[] = {A3_38190, ca_38188, Value(18.0)}; invoke(t71112, NM(691), SITE(43837), t71113, uint32_t(3)); }); });
(void)({ const Value t71114 = L5_37971; ({ const Value t71115[] = {B14_38191, ca_38188, Value(18.0)}; invoke(t71114, NM(691), SITE(43838), t71115, uint32_t(3)); }); });
(void)({ const Value t71116 = L5_37971; ({ const Value t71117[] = {D11_38192, cb_38189, Value(18.0)}; invoke(t71116, NM(691), SITE(43839), t71117, uint32_t(3)); }); });
(void)({ const Value t71118 = L5_37971; ({ const Value t71119[] = {A3_38190, ca_38188, Value(18.0)}; invoke(t71118, NM(691), SITE(43840), t71119, uint32_t(3)); }); });
(void)({ const Value t71120 = L5_37971; ({ const Value t71121[] = {D11_38192, cb_38189, Value(18.0)}; invoke(t71120, NM(691), SITE(43841), t71121, uint32_t(3)); }); });
(void)({ const Value t71122 = L5_37971; ({ const Value t71123[] = {E2_38193, cb_38189, Value(18.0)}; invoke(t71122, NM(691), SITE(43842), t71123, uint32_t(3)); }); });
}
} }
}
}
}
} }
{ double n3_38196 = std::ceil(({ double t71125 = (a2_37975 - num(get(t_37973, NM(103), SITE(43843)))); (t71125 / num(get(K2_37977, NM(520), SITE(43844)))); }));
for (; less(({ Value t71127 = get(t_37973, NM(103), SITE(43845)); add(t71127, Value(({ double t71126 = n3_38196; (t71126 * num(get(K2_37977, NM(520), SITE(43846)))); }))); }), Value((b_37976 - 0.2)), 0); (n3_38196 = (n3_38196 + 1.0))) {
{
Value s2_38197 = ({ Value t71129 = get(t_37973, NM(103), SITE(43847)); add(t71129, Value(({ double t71128 = n3_38196; (t71128 * num(get(K2_37977, NM(520), SITE(43848)))); }))); });
if (((n3_38196 < 1.0) || less(s2_38197, Value(a2_37975), 0))) {
continue;
}
Value c2_38198 = f4394(listed({Value(24.0), Value(24.0), Value(23.0)}), tint4_37982);
(void)f4407(s2_38197, add(s2_38197, Value(0.11)), 0.03, c2_38198, c2_38198, MISSING, MISSING, MISSING, N8_37996, L5_37971, C7_37978, sc_37970, out10_37972);
(void)({ Value t71132 = add(s2_38197, Value(0.11)); Value t71133 = add(s2_38197, Value(0.17)); Value t71134 = ({ const Value t71130[] = {roof6_37995, Value((1.25 * f4395(s2_38197, t_37973)))}; call(G.dim9_4360, undefined, t71130, uint32_t(2)); }); f4407(t71132, t71133, 0.03, t71134, ({ const Value t71131[] = {roof6_37995, Value((1.25 * f4395(s2_38197, t_37973)))}; call(G.dim9_4360, undefined, t71131, uint32_t(2)); }), MISSING, MISSING, MISSING, N8_37996, L5_37971, C7_37978, sc_37970, out10_37972); });
for (Walk t71135(listed({Value((-1.0)), Value(1.0)})); t71135.next();) { Value e_38199 = t71135.now();
{
if (truthy(({ const Value t71136 = holes2_37988; ({ const Value t71137[] = {Value(function(w4416, "", 1, {e_38199, s2_38197}, 2))}; invoke(t71136, NM(73), SITE(43849), t71137, uint32_t(1)); }); }))) {
continue;
}
(void)f4401(e_38199, s2_38197, add(s2_38197, Value(0.11)), Value(0.17), Value(2.75), 0.03, 0.03, c2_38198, c2_38198, MISSING, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977);
Value r4_38200 = ({ const Value t71138[] = {Value(double(i32(num(get(t_37973, NM(103), SITE(43850)))) | i32(0.0))), add(Value(1243.0), e_38199), Value(n3_38196)}; call(G.hash_268, undefined, t71138, uint32_t(3)); });
if ((less(r4_38200, Value(0.34), 0) && less(add(s2_38197, Value(1.3)), Value(b_37976), 0))) {
{
Value f3_38202 = ({ const Value t71139[] = {coat3_37993, Value(0.56)}; call(G.dim9_4360, undefined, t71139, uint32_t(2)); }); double wd_38203 = (0.3 + (1.7 * num(r4_38200)));
(void)({ Value t71141 = add(s2_38197, Value(0.11)); Value t71142 = add(add(s2_38197, Value(0.11)), Value((wd_38203 * 0.5))); double t71143 = (1.1 + (2.0 * num(r4_38200))); double t71144 = (G.PANEL4_4365 - 0.05); f4401(e_38199, t71141, t71142, Value(t71143), Value(t71144), 0.02, 0.02, f3_38202, ({ const Value t71140[] = {coat3_37993, Value(0.8)}; call(G.dim9_4360, undefined, t71140, uint32_t(2)); }), MISSING, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
}
} else {
if (((less(r4_38200, Value(0.86), 1) && !truthy(get(K2_37977, NM(92), SITE(43851)))) && less(add(s2_38197, Value(4.0)), Value(b_37976), 0))) {
{
Value c1_38204 = ({ const Value t71145[] = {coat3_37993, Value((1.07 * f4395(add(s2_38197, Value(2.0)), t_37973)))}; call(G.dim9_4360, undefined, t71145, uint32_t(2)); });
(void)({ Value t71146 = add(s2_38197, Value(1.0)); f4401(e_38199, t71146, add(s2_38197, Value(3.4)), Value(1.15), Value(2.2), 0.02, 0.02, c1_38204, c1_38204, 18.0, 1.0, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
}
}
}
}
}
}
} }
if (truthy(get(K2_37977, NM(1778), SITE(43852)))) {
{ double n3_38205 = std::ceil(({ double t71148 = (a2_37975 - num(get(t_37973, NM(103), SITE(43853)))); (t71148 / num(get(K2_37977, NM(1778), SITE(43854)))); }));
for (; less(({ Value t71150 = get(t_37973, NM(103), SITE(43855)); add(t71150, Value(({ double t71149 = n3_38205; (t71149 * num(get(K2_37977, NM(1778), SITE(43856)))); }))); }), Value((b_37976 - 0.1)), 0); (n3_38205 = (n3_38205 + 1.0))) {
{
Value s2_38206 = ({ Value t71152 = get(t_37973, NM(103), SITE(43857)); add(t71152, Value(({ double t71151 = n3_38205; (t71151 * num(get(K2_37977, NM(1778), SITE(43858)))); }))); });
for (Walk t71153(listed({Value((-1.0)), Value(1.0)})); t71153.next();) { Value e_38207 = t71153.now();
if (!truthy(({ const Value t71154 = holes2_37988; ({ const Value t71155[] = {Value(function(w4417, "", 1, {e_38207, s2_38206}, 2))}; invoke(t71154, NM(73), SITE(43859), t71155, uint32_t(1)); }); }))) {
{
Value c2_38209 = ({ const Value t71156[] = {coat3_37993, Value((0.74 * f4395(s2_38206, t_37973)))}; call(G.dim9_4360, undefined, t71156, uint32_t(2)); });
(void)({ Value t71157 = add(s2_38206, Value(0.06)); double t71158 = (G.FOOT2_4366 + 0.16); f4401(e_38207, s2_38206, t71157, Value(t71158), Value((G.PANEL4_4365 - 0.04)), 0.02, 0.02, c2_38209, c2_38209, MISSING, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
}
}
}
}
} }
}
if (truthy(({ const Value t71161 = get(K2_37977, NM(34), SITE(43860)); !truthy(t71161) ? t71161 : Value(less(get(({ const Value t71159 = w_37974; ({ const Value t71160[] = {Value(a2_37975)}; invoke(t71159, NM(661), SITE(43861), t71160, uint32_t(1)); }); }), NM(740), SITE(43862)), Value(0.5), 1)); }))) {
{ double n3_38210 = std::ceil(((a2_37975 - num(get(t_37973, NM(103), SITE(43863)))) / 6.0));
for (; ; (n3_38210 = (n3_38210 + 1.0))) {
{
Value s2_38211 = ({ Value t71163 = get(t_37973, NM(103), SITE(43864)); add(t71163, Value((n3_38210 * 6.0))); });
if (less(s2_38211, Value((b_37976 - 0.1)), 3)) {
break;
}
double s1_38212 = Jmin(b_37976, num(add(s2_38211, Value(5.94)))); Value p_38213 = f4391(s2_38211, C7_37978, sc_37970, out10_37972); Value q2_38214 = f4391(Value(s1_38212), C7_37978, sc_37970, out10_37972); double k0_38216 = f4395(s2_38211, t_37973); double k1_38217 = f4395(Value(s1_38212), t_37973);
for (Walk t71164(listed({Value((-1.0)), Value(1.0)})); t71164.next();) { Value e_38220 = t71164.now();
for (Walk t71165(listed({listed({Value(0.31), Value(0.0), Value(0.29), Value(0.1), Value(0.6)}), listed({Value(0.29), Value(0.1), Value(0.16), Value(0.32), Value(0.86)}), listed({Value(0.16), Value(0.32), Value(0.1), Value(0.84), Value(0.66)})})); t71165.next();) { const Value t71166 = listOf(t71165.now()); Value o0_38221 = element(t71166, 0.0); Value h0_38222 = element(t71166, 1.0); Value o1_38223 = element(t71166, 2.0); Value h1_38224 = element(t71166, 3.0); Value c2_38225 = element(t71166, 4.0);
{
Value A3_38226 = f4392(p_38213, Value(({ double t71167 = f4418(p_38213, w_37974); (t71167 + (num(e_38220) * num(o0_38221))); })), h0_38222, out10_37972); Value B14_38227 = f4392(q2_38214, Value(({ double t71168 = f4418(q2_38214, w_37974); (t71168 + (num(e_38220) * num(o0_38221))); })), h0_38222, out10_37972); Value D11_38228 = f4392(q2_38214, Value(({ double t71169 = f4418(q2_38214, w_37974); (t71169 + (num(e_38220) * num(o1_38223))); })), h1_38224, out10_37972); Value E2_38229 = f4392(p_38213, Value(({ double t71170 = f4418(p_38213, w_37974); (t71170 + (num(e_38220) * num(o1_38223))); })), h1_38224, out10_37972); Value c0_38230 = f4394(({ const Value t71171[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_38225) * k0_38216) * 0.62))}; call(G.dim9_4360, undefined, t71171, uint32_t(2)); }), tint4_37982); Value c1_38231 = f4394(({ const Value t71172[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_38225) * k1_38217) * 0.62))}; call(G.dim9_4360, undefined, t71172, uint32_t(2)); }), tint4_37982);
(void)({ const Value t71173 = L5_37971; ({ const Value t71174[] = {A3_38226, c0_38230, Value(18.0)}; invoke(t71173, NM(691), SITE(43865), t71174, uint32_t(3)); }); });
(void)({ const Value t71175 = L5_37971; ({ const Value t71176[] = {B14_38227, c1_38231, Value(18.0)}; invoke(t71175, NM(691), SITE(43866), t71176, uint32_t(3)); }); });
(void)({ const Value t71177 = L5_37971; ({ const Value t71178[] = {D11_38228, c1_38231, Value(18.0)}; invoke(t71177, NM(691), SITE(43867), t71178, uint32_t(3)); }); });
(void)({ const Value t71179 = L5_37971; ({ const Value t71180[] = {A3_38226, c0_38230, Value(18.0)}; invoke(t71179, NM(691), SITE(43868), t71180, uint32_t(3)); }); });
(void)({ const Value t71181 = L5_37971; ({ const Value t71182[] = {D11_38228, c1_38231, Value(18.0)}; invoke(t71181, NM(691), SITE(43869), t71182, uint32_t(3)); }); });
(void)({ const Value t71183 = L5_37971; ({ const Value t71184[] = {E2_38229, c0_38230, Value(18.0)}; invoke(t71183, NM(691), SITE(43870), t71184, uint32_t(3)); }); });
}
}
}
(void)({ const Value t71185 = L5_37971; ({ const Value t71186[] = {f4392(p_38213, Value((f4418(p_38213, w_37974) - 0.1)), Value(0.84), out10_37972), f4392(p_38213, Value((f4418(p_38213, w_37974) + 0.1)), Value(0.84), out10_37972), f4392(q2_38214, Value((f4418(q2_38214, w_37974) + 0.1)), Value(0.84), out10_37972), f4392(q2_38214, Value((f4418(q2_38214, w_37974) - 0.1)), Value(0.84), out10_37972), f4394(listed({Value(104.0), Value(103.0), Value(98.0)}), tint4_37982), Value(18.0)}; invoke(t71185, NM(767), SITE(43871), t71186, uint32_t(6)); }); });
for (Walk t71187(listed({listed({Value(0.0), Value(0.32), Value(0.3)}), listed({Value(0.32), Value(0.84), Value(0.1)})})); t71187.next();) { const Value t71188 = listOf(t71187.now()); Value h0_38232 = element(t71188, 0.0); Value h1_38233 = element(t71188, 1.0); Value k_38234 = element(t71188, 2.0);
(void)({ const Value t71189 = L5_37971; ({ const Value t71190[] = {f4392(p_38213, Value((f4418(p_38213, w_37974) - num(k_38234))), h0_38232, out10_37972), f4392(p_38213, add(Value(f4418(p_38213, w_37974)), k_38234), h0_38232, out10_37972), f4392(p_38213, ({ double t71191 = f4418(p_38213, w_37974); add(Value(t71191), (truthy(h0_38232) ? k_38234 : Value(0.16))); }), h1_38233, out10_37972), f4392(p_38213, Value(({ double t71192 = f4418(p_38213, w_37974); (t71192 - num((truthy(h0_38232) ? k_38234 : Value(0.16)))); })), h1_38233, out10_37972), f4394(listed({Value(70.0), Value(69.0), Value(66.0)}), tint4_37982), Value(18.0)}; invoke(t71189, NM(767), SITE(43872), t71190, uint32_t(6)); }); });
}
if ((Jmod(n3_38210, 4.0) == 0.0)) {
(void)({ const Value t71193 = L5_37971; ({ const Value t71194[] = {f4392(p_38213, Value((f4418(p_38213, w_37974) - 0.07)), Value(0.86), out10_37972), f4392(p_38213, Value((f4418(p_38213, w_37974) + 0.07)), Value(0.86), out10_37972), f4392(p_38213, Value((f4418(p_38213, w_37974) + 0.07)), Value(0.98), out10_37972), f4392(p_38213, Value((f4418(p_38213, w_37974) - 0.07)), Value(0.98), out10_37972), listed({Value(255.0), Value(214.0), Value(120.0)}), Value(2.0)}; invoke(t71193, NM(767), SITE(43873), t71194, uint32_t(6)); }); });
}
}
} }
}
Value rows6_38009 = (truthy(get(K2_37977, NM(34), SITE(43874))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{ double n3_38236 = std::ceil(({ double t71196 = (a2_37975 - num(get(t_37973, NM(103), SITE(43875)))); (t71196 / G.LAMPS2_1538); }));
for (; less(({ Value t71198 = get(t_37973, NM(103), SITE(43876)); add(t71198, Value(({ double t71197 = n3_38236; (t71197 * G.LAMPS2_1538); }))); }), Value((b_37976 - 1.7)), 0); (n3_38236 = (n3_38236 + 1.0))) {
{
Value s2_38237 = ({ Value t71200 = get(t_37973, NM(103), SITE(43877)); add(t71200, Value(({ double t71199 = n3_38236; (t71199 * G.LAMPS2_1538); }))); });
if (less(s2_38237, add(get(t_37973, NM(103), SITE(43878)), Value(2.0)), 0)) {
continue;
}
Value p_38238 = f4391(s2_38237, C7_37978, sc_37970, out10_37972); Value q2_38239 = f4391(add(s2_38237, Value(1.7)), C7_37978, sc_37970, out10_37972); Value g_38240 = ({ const Value t71201[] = {get(K2_37977, NM(189), SITE(43879)), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.55)}; call(G.mixc9_4361, undefined, t71201, uint32_t(3)); });
for (Walk t71202(rows6_38009); t71202.next();) { Value r4_38241 = t71202.now();
{
Value o_38242 = add(Value(f4419(p_38238)), r4_38241); Value o1_38243 = add(Value(f4419(q2_38239)), r4_38241);
(void)({ const Value t71203 = L5_37971; ({ const Value t71204[] = {({ double t71205 = (num(o_38242) - 0.24); f4392(p_38238, Value(t71205), Value((G.ROOF5_4364 - 0.1)), out10_37972); }), ({ Value t71206 = add(o_38242, Value(0.24)); f4392(p_38238, t71206, Value((G.ROOF5_4364 - 0.1)), out10_37972); }), ({ Value t71207 = add(o1_38243, Value(0.24)); f4392(q2_38239, t71207, Value((G.ROOF5_4364 - 0.1)), out10_37972); }), ({ double t71208 = (num(o1_38243) - 0.24); f4392(q2_38239, Value(t71208), Value((G.ROOF5_4364 - 0.1)), out10_37972); }), g_38240, Value(2.0)}; invoke(t71203, NM(767), SITE(43880), t71204, uint32_t(6)); }); });
(void)({ const Value t71209 = L5_37971; ({ const Value t71210[] = {({ double t71211 = (num(o_38242) - 0.24); f4392(p_38238, Value(t71211), Value((G.ROOF5_4364 - 0.1)), out10_37972); }), ({ Value t71212 = add(o_38242, Value(0.24)); f4392(p_38238, t71212, Value((G.ROOF5_4364 - 0.1)), out10_37972); }), ({ Value t71213 = add(o_38242, Value(0.24)); f4392(p_38238, t71213, Value((G.ROOF5_4364 + 0.1)), out10_37972); }), ({ double t71214 = (num(o_38242) - 0.24); f4392(p_38238, Value(t71214), Value((G.ROOF5_4364 + 0.1)), out10_37972); }), ({ const Value t71215[] = {g_38240, Value(0.6)}; call(G.dim9_4360, undefined, t71215, uint32_t(2)); }), Value(2.0)}; invoke(t71209, NM(767), SITE(43881), t71210, uint32_t(6)); }); });
(void)({ const Value t71216 = get(out10_37972, NM(197), SITE(43882)); ({ const Value t71217[] = {made(SHAPE(678), {f4392(p_38238, o_38242, Value((G.ROOF5_4364 - 0.1)), out10_37972), Value(2.6), ({ const Value t71218 = get(K2_37977, NM(189), SITE(43883)); ({ const Value t71219[] = {Value(function(w4420, "", 1, {}, 2))}; invoke(t71218, NM(16), SITE(43884), t71219, uint32_t(1)); }); }), Value((truthy(get(K2_37977, NM(34), SITE(43885))) ? 0.34 : 0.46)), Value(1.0)})}; invoke(t71216, NM(2), SITE(43886), t71217, uint32_t(1)); }); });
}
}
}
} }
if (truthy(get(K2_37977, NM(1584), SITE(43887)))) {
{ double n3_38245 = std::ceil(({ double t71221 = (a2_37975 - num(get(t_37973, NM(103), SITE(43888)))); (t71221 / num(get(K2_37977, NM(1584), SITE(43889)))); }));
for (; less(({ Value t71223 = get(t_37973, NM(103), SITE(43890)); add(t71223, Value(({ double t71222 = n3_38245; (t71222 * num(get(K2_37977, NM(1584), SITE(43891)))); }))); }), Value((b_37976 - 0.3)), 0); (n3_38245 = (n3_38245 + 1.0))) {
{
Value s2_38246 = ({ Value t71225 = get(t_37973, NM(103), SITE(43892)); add(t71225, Value(({ double t71224 = n3_38245; (t71224 * num(get(K2_37977, NM(1584), SITE(43893)))); }))); });
if ((n3_38245 < 1.0)) {
continue;
}
for (Walk t71226(listed({Value((-1.0)), Value(1.0)})); t71226.next();) { Value e_38247 = t71226.now();
{
Value p_38248 = f4391(s2_38246, C7_37978, sc_37970, out10_37972);
(void)({ Value t71227 = add(s2_38246, Value(0.22)); double t71228 = (G.KERB4_4367 - 0.02); double t71229 = (G.KERB4_4367 - 0.02); Value t71230 = listed({Value(255.0), Value(236.0), Value(190.0)}); f4401(e_38247, s2_38246, t71227, Value(0.2), Value(0.32), t71228, t71229, t71230, listed({Value(255.0), Value(236.0), Value(190.0)}), 2.0, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
double o_38249 = ({ Value t71231 = f4393(p_38248, e_38247); (num(t71231) - (num(e_38247) * (G.KERB4_4367 - 0.01))); });
(void)({ const Value t71232 = L5_37971; ({ const Value t71233[] = {f4392(p_38248, Value((o_38249 - 0.07)), Value(0.19), out10_37972), f4392(p_38248, Value((o_38249 + 0.07)), Value(0.19), out10_37972), f4392(p_38248, Value((o_38249 + 0.07)), Value(0.33), out10_37972), f4392(p_38248, Value((o_38249 - 0.07)), Value(0.33), out10_37972), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(2.0)}; invoke(t71232, NM(767), SITE(43894), t71233, uint32_t(6)); }); });
(void)({ const Value t71234 = get(out10_37972, NM(197), SITE(43895)); ({ const Value t71235[] = {made(SHAPE(678), {f4392(p_38248, Value(o_38249), Value(0.27), out10_37972), Value(0.42), listed({Value(1.0), Value(0.88), Value(0.62)}), Value(0.5), Value(1.0)})}; invoke(t71234, NM(2), SITE(43896), t71235, uint32_t(1)); }); });
}
}
}
} }
}

if (truthy(get(K2_37977, NM(136), SITE(43897)))) {
{ double n3_38253 = std::ceil((({ double t71237 = (a2_37975 - num(get(t_37973, NM(103), SITE(43898)))); (t71237 / num(get(K2_37977, NM(136), SITE(43899)))); }) - 0.5));
for (; less(({ Value t71239 = get(t_37973, NM(103), SITE(43900)); add(t71239, Value(({ double t71238 = (n3_38253 + 0.5); (t71238 * num(get(K2_37977, NM(136), SITE(43901)))); }))); }), Value((b_37976 - 0.8)), 0); (n3_38253 = (n3_38253 + 1.0))) {
{
Value s2_38254 = ({ Value t71241 = get(t_37973, NM(103), SITE(43902)); add(t71241, Value(({ double t71240 = (n3_38253 + 0.5); (t71240 * num(get(K2_37977, NM(136), SITE(43903)))); }))); });
if (less(s2_38254, Value(a2_37975), 0)) {
continue;
}
for (Walk t71242(listed({Value((-1.0)), Value(1.0)})); t71242.next();) { Value e_38255 = t71242.now();
if (f4421(e_38255, s2_38254, list5_37987)) {
{
(void)({ double t71245 = (num(s2_38254) - 0.34); Value t71246 = add(s2_38254, Value(0.34)); Value t71247 = ({ const Value t71243[] = {G.GREEN7_4362, Value(0.8)}; call(G.dim9_4360, undefined, t71243, uint32_t(2)); }); f4401(e_38255, Value(t71245), t71246, Value(1.02), Value(1.36), 0.04, 0.04, t71247, ({ const Value t71244[] = {G.GREEN7_4362, Value(0.8)}; call(G.dim9_4360, undefined, t71244, uint32_t(2)); }), 2.0, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
(void)({ double t71250 = (num(s2_38254) - 0.24); Value t71251 = add(s2_38254, Value(0.02)); Value t71252 = ({ const Value t71248[] = {G.WHITE27_4363, Value(0.7)}; call(G.dim9_4360, undefined, t71248, uint32_t(2)); }); f4401(e_38255, Value(t71250), t71251, Value(1.1), Value(1.28), 0.05, 0.05, t71252, ({ const Value t71249[] = {G.WHITE27_4363, Value(0.7)}; call(G.dim9_4360, undefined, t71249, uint32_t(2)); }), 2.0, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
(void)({ Value t71255 = add(s2_38254, Value(0.1)); Value t71256 = add(s2_38254, Value(0.26)); Value t71257 = ({ const Value t71253[] = {G.WHITE27_4363, Value(0.7)}; call(G.dim9_4360, undefined, t71253, uint32_t(2)); }); f4401(e_38255, t71255, t71256, Value(1.16), Value(1.22), 0.05, 0.05, t71257, ({ const Value t71254[] = {G.WHITE27_4363, Value(0.7)}; call(G.dim9_4360, undefined, t71254, uint32_t(2)); }), 2.0, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
}
}
}
}
} }
}

for (Walk t71258(list5_37987); t71258.next();) { Value q2_38288 = t71258.now();
{
if ((((less(get(q2_38288, NM(481), SITE(43904)), Value(a2_37975), 0) || less(get(q2_38288, NM(481), SITE(43905)), Value(b_37976), 3)) || ({ double t71259 = (num(get(q2_38288, NM(481), SITE(43906))) - 2.0); less(Value(t71259), get(t_37973, NM(103), SITE(43907)), 0); })) || ({ Value t71260 = add(get(q2_38288, NM(481), SITE(43908)), Value(2.0)); less(t71260, get(t_37973, NM(101), SITE(43909)), 1); }))) {
continue;
}
Value e_38289 = get(q2_38288, NM(271), SITE(43910)); Value N9_38290 = ({ const Value t71261[] = {q2_38288}; call(G.niche_1539, undefined, t71261, uint32_t(1)); }); Value p_38291 = f4391(get(q2_38288, NM(481), SITE(43911)), C7_37978, sc_37970, out10_37972);
if (truthy(N9_38290)) {
{
double x02_38292 = ({ Value t71262 = get(q2_38288, NM(481), SITE(43912)); (num(t71262) - num(get(N9_38290, NM(295), SITE(43913)))); }); Value x12_38293 = ({ Value t71263 = get(q2_38288, NM(481), SITE(43914)); add(t71263, get(N9_38290, NM(295), SITE(43915))); }); double D11_38294 = (-num(get(N9_38290, NM(64), SITE(43916)))); bool green5_38295 = equal(get(q2_38288, NM(603), SITE(43917)), TX(631)); Value back6_38296 = (green5_38295 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(214.0), Value(208.0), Value(188.0)})); Value side__38297 = ({ const Value t71264[] = {back6_38296, Value(0.7)}; call(G.dim9_4360, undefined, t71264, uint32_t(2)); }); Value p0_38298 = f4391(Value(x02_38292), C7_37978, sc_37970, out10_37972); Value p1_38299 = f4391(x12_38293, C7_37978, sc_37970, out10_37972);
(void)f4401(e_38289, Value(x02_38292), x12_38293, Value(0.0), get(N9_38290, NM(227), SITE(43918)), D11_38294, D11_38294, back6_38296, back6_38296, 2.0, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977);
(void)({ Value t71267 = get(N9_38290, NM(227), SITE(43919)); Value t71268 = get(N9_38290, NM(227), SITE(43920)); Value t71269 = ({ const Value t71265[] = {back6_38296, Value(1.12)}; call(G.dim9_4360, undefined, t71265, uint32_t(2)); }); f4401(e_38289, Value(x02_38292), x12_38293, t71267, t71268, D11_38294, 0.0, t71269, ({ const Value t71266[] = {back6_38296, Value(1.12)}; call(G.dim9_4360, undefined, t71266, uint32_t(2)); }), 2.0, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
(void)({ Value t71272 = ({ const Value t71270[] = {back6_38296, Value(0.45)}; call(G.dim9_4360, undefined, t71270, uint32_t(2)); }); f4401(e_38289, Value(x02_38292), x12_38293, Value(0.17), Value(0.17), 0.0, D11_38294, t71272, ({ const Value t71271[] = {back6_38296, Value(0.45)}; call(G.dim9_4360, undefined, t71271, uint32_t(2)); }), 2.0, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
for (Walk t71273(listed({listed({p0_38298, Value(0.62)}), listed({p1_38299, Value(0.84)})})); t71273.next();) { const Value t71274 = listOf(t71273.now()); Value f3_38301 = element(t71274, 0.0); Value k_38302 = element(t71274, 1.0);
(void)({ const Value t71275 = L5_37971; ({ const Value t71276[] = {f4392(f3_38301, f4393(f3_38301, e_38289), Value(0.0), out10_37972), f4392(f3_38301, ({ Value t71277 = f4393(f3_38301, e_38289); add(t71277, Value((num(e_38289) * num(get(N9_38290, NM(64), SITE(43921)))))); }), Value(0.0), out10_37972), ({ Value t71279 = ({ Value t71278 = f4393(f3_38301, e_38289); add(t71278, Value((num(e_38289) * num(get(N9_38290, NM(64), SITE(43922)))))); }); f4392(f3_38301, t71279, get(N9_38290, NM(227), SITE(43923)), out10_37972); }), ({ Value t71280 = f4393(f3_38301, e_38289); f4392(f3_38301, t71280, get(N9_38290, NM(227), SITE(43924)), out10_37972); }), ({ const Value t71281[] = {side__38297, Value((num(k_38302) / 0.7))}; call(G.dim9_4360, undefined, t71281, uint32_t(2)); }), Value(2.0)}; invoke(t71275, NM(767), SITE(43925), t71276, uint32_t(6)); }); });
}
Value rim4_38300 = (green5_38295 ? listed({Value(70.0), Value(214.0), Value(134.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)}));
(void)f4401(e_38289, Value((x02_38292 - 0.1)), Value(x02_38292), Value(0.17), add(get(N9_38290, NM(227), SITE(43926)), Value(0.1)), 0.04, 0.04, rim4_38300, rim4_38300, 2.0, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977);
(void)({ Value t71282 = add(x12_38293, Value(0.1)); f4401(e_38289, x12_38293, t71282, Value(0.17), add(get(N9_38290, NM(227), SITE(43927)), Value(0.1)), 0.04, 0.04, rim4_38300, rim4_38300, 2.0, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
(void)({ Value t71283 = add(x12_38293, Value(0.1)); Value t71284 = get(N9_38290, NM(227), SITE(43928)); f4401(e_38289, Value((x02_38292 - 0.1)), t71283, t71284, add(get(N9_38290, NM(227), SITE(43929)), Value(0.1)), 0.04, 0.04, rim4_38300, rim4_38300, 2.0, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
if (green5_38295) {
{
(void)({ double t71285 = (num(get(q2_38288, NM(481), SITE(43930))) - 0.62); Value t71286 = add(get(q2_38288, NM(481), SITE(43931)), Value(0.62)); Value t71287 = listed({Value(206.0), Value(214.0), Value(206.0)}); f4401(e_38289, Value(t71285), t71286, Value(0.17), Value(2.2), (D11_38294 + 0.04), (D11_38294 + 0.04), t71287, listed({Value(206.0), Value(214.0), Value(206.0)}), 2.0, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
(void)({ double t71288 = (num(get(q2_38288, NM(481), SITE(43932))) - 0.52); Value t71289 = add(get(q2_38288, NM(481), SITE(43933)), Value(0.52)); Value t71290 = listed({Value(34.0), Value(118.0), Value(72.0)}); f4401(e_38289, Value(t71288), t71289, Value(0.2), Value(2.1), (D11_38294 + 0.06), (D11_38294 + 0.06), t71290, listed({Value(34.0), Value(118.0), Value(72.0)}), 2.0, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
(void)({ double t71291 = (num(get(q2_38288, NM(481), SITE(43934))) - 0.4); Value t71292 = add(get(q2_38288, NM(481), SITE(43935)), Value(0.4)); Value t71293 = listed({Value(214.0), Value(216.0), Value(210.0)}); f4401(e_38289, Value(t71291), t71292, Value(1.02), Value(1.1), (D11_38294 + 0.1), (D11_38294 + 0.1), t71293, listed({Value(214.0), Value(216.0), Value(210.0)}), 2.0, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
}
} else {
{
(void)({ double t71294 = (num(get(q2_38288, NM(481), SITE(43936))) - 0.95); double t71295 = (num(get(q2_38288, NM(481), SITE(43937))) - 0.05); Value t71296 = get(K2_37977, NM(1582), SITE(43938)); f4401(e_38289, Value(t71294), Value(t71295), Value(0.9), Value(1.95), (D11_38294 + 0.16), (D11_38294 + 0.16), t71296, get(K2_37977, NM(1582), SITE(43939)), 2.0, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
(void)({ double t71297 = (num(get(q2_38288, NM(481), SITE(43940))) - 0.72); double t71298 = (num(get(q2_38288, NM(481), SITE(43941))) - 0.28); Value t71299 = listed({Value(36.0), Value(38.0), Value(40.0)}); f4401(e_38289, Value(t71297), Value(t71298), Value(1.25), Value(1.72), (D11_38294 + 0.18), (D11_38294 + 0.18), t71299, listed({Value(36.0), Value(38.0), Value(40.0)}), 2.0, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
for (Walk t71300(listed({Value(0.35), Value(0.75)})); t71300.next();) { Value o_38303 = t71300.now();
(void)({ double t71301 = (num(add(get(q2_38288, NM(481), SITE(43942)), o_38303)) - 0.1); Value t71302 = add(add(get(q2_38288, NM(481), SITE(43943)), o_38303), Value(0.1)); Value t71303 = listed({Value(204.0), Value(42.0), Value(32.0)}); f4401(e_38289, Value(t71301), t71302, Value(0.55), Value(1.2), (D11_38294 + 0.16), (D11_38294 + 0.16), t71303, listed({Value(204.0), Value(42.0), Value(32.0)}), 2.0, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
}
}
}
(void)({ Value t71304 = (green5_38295 ? get(K2_37977, NM(626), SITE(43944)) : get(K2_37977, NM(1583), SITE(43945))); Value t71305 = (green5_38295 ? G.GREEN7_4362 : listed({Value(232.0), Value(120.0), Value(34.0)})); f4423(q2_38288, 2.66, (green5_38295 ? 0.62 : 0.5), t71304, t71305, G.WHITE27_4363, L5_37971, C7_37978, sc_37970, out10_37972); });
(void)({ const Value t71306 = get(out10_37972, NM(197), SITE(43946)); ({ const Value t71307[] = {made(SHAPE(678), {f4392(p_38291, Value(({ Value t71308 = f4393(p_38291, e_38289); (num(t71308) - (num(e_38289) * 0.35)); })), Value(2.5), out10_37972), Value((green5_38295 ? 2.4 : 1.9)), (green5_38295 ? listed({Value(0.3), Value(0.95), Value(0.58)}) : listed({Value(1.0), Value(0.82), Value(0.52)})), Value(0.42), Value(1.0)})}; invoke(t71306, NM(2), SITE(43947), t71307, uint32_t(1)); }); });
}
} else {
{
(void)({ double t71309 = (num(get(q2_38288, NM(481), SITE(43948))) - 0.5); Value t71310 = add(get(q2_38288, NM(481), SITE(43949)), Value(0.5)); Value t71311 = f4394(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_37982); f4401(e_38289, Value(t71309), t71310, Value(0.75), Value(1.75), 0.14, 0.14, t71311, f4394(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_37982), MISSING, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
(void)({ double t71312 = (num(get(q2_38288, NM(481), SITE(43950))) - 0.4); Value t71313 = add(get(q2_38288, NM(481), SITE(43951)), Value(0.4)); Value t71314 = listed({Value(226.0), Value(224.0), Value(214.0)}); f4401(e_38289, Value(t71312), t71313, Value(1.22), Value(1.32), 0.16, 0.16, t71314, listed({Value(226.0), Value(224.0), Value(214.0)}), MISSING, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
for (Walk t71315(listed({f4391(Value((num(get(q2_38288, NM(481), SITE(43952))) - 0.5)), C7_37978, sc_37970, out10_37972), f4391(add(get(q2_38288, NM(481), SITE(43953)), Value(0.5)), C7_37978, sc_37970, out10_37972)})); t71315.next();) { Value f3_38304 = t71315.now();
(void)({ const Value t71316 = L5_37971; ({ const Value t71317[] = {f4392(f3_38304, f4393(f3_38304, e_38289), Value(0.75), out10_37972), f4392(f3_38304, Value(({ Value t71318 = f4393(f3_38304, e_38289); (num(t71318) - (num(e_38289) * 0.14)); })), Value(0.75), out10_37972), f4392(f3_38304, Value(({ Value t71319 = f4393(f3_38304, e_38289); (num(t71319) - (num(e_38289) * 0.14)); })), Value(1.75), out10_37972), f4392(f3_38304, f4393(f3_38304, e_38289), Value(1.75), out10_37972), f4394(listed({Value(116.0), Value(26.0), Value(20.0)}), tint4_37982), Value(18.0)}; invoke(t71316, NM(767), SITE(43954), t71317, uint32_t(6)); }); });
}
if (truthy(get(K2_37977, NM(133), SITE(43955)))) {
{
(void)({ double t71320 = (num(get(q2_38288, NM(481), SITE(43956))) - 0.09); Value t71321 = add(get(q2_38288, NM(481), SITE(43957)), Value(0.09)); Value t71322 = listed({Value(255.0), Value(74.0), Value(56.0)}); f4401(e_38289, Value(t71320), t71321, Value(1.86), Value(2.04), 0.2, 0.2, t71322, listed({Value(255.0), Value(74.0), Value(56.0)}), 2.0, MISSING, L5_37971, C7_37978, sc_37970, out10_37972, t_37973, K2_37977); });
Value f3_38305 = f4391(Value((num(get(q2_38288, NM(481), SITE(43958))) - 0.1)), C7_37978, sc_37970, out10_37972); double o_38306 = ({ Value t71323 = f4393(f3_38305, e_38289); (num(t71323) - (num(e_38289) * 0.12)); });
(void)({ const Value t71324 = L5_37971; ({ const Value t71325[] = {f4392(f3_38305, Value((o_38306 - 0.09)), Value(1.86), out10_37972), f4392(f3_38305, Value((o_38306 + 0.09)), Value(1.86), out10_37972), f4392(f3_38305, Value((o_38306 + 0.09)), Value(2.04), out10_37972), f4392(f3_38305, Value((o_38306 - 0.09)), Value(2.04), out10_37972), listed({Value(255.0), Value(74.0), Value(56.0)}), Value(2.0)}; invoke(t71324, NM(767), SITE(43959), t71325, uint32_t(6)); }); });
(void)({ const Value t71326 = get(out10_37972, NM(197), SITE(43960)); ({ const Value t71327[] = {made(SHAPE(678), {f4392(p_38291, Value(({ Value t71328 = f4393(p_38291, e_38289); (num(t71328) - (num(e_38289) * 0.22)); })), Value(1.95), out10_37972), Value(0.55), listed({Value(1.0), Value(0.24), Value(0.16)}), Value(0.6), Value(1.0)})}; invoke(t71326, NM(2), SITE(43961), t71327, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(get(K2_37977, NM(54), SITE(43962)))) {
{ double n3_38307 = std::ceil((({ double t71330 = (a2_37975 - num(get(t_37973, NM(103), SITE(43963)))); (t71330 / num(get(K2_37977, NM(54), SITE(43964)))); }) - 0.5));
for (; less(add(({ Value t71332 = get(t_37973, NM(103), SITE(43965)); add(t71332, Value(({ double t71331 = (n3_38307 + 0.5); (t71331 * num(get(K2_37977, NM(54), SITE(43966)))); }))); }), Value(4.0)), Value(b_37976), 0); (n3_38307 = (n3_38307 + 1.0))) {
{
Value s2_38308 = ({ Value t71334 = get(t_37973, NM(103), SITE(43967)); add(t71334, Value(({ double t71333 = (n3_38307 + 0.5); (t71333 * num(get(K2_37977, NM(54), SITE(43968)))); }))); });
if ((less(s2_38308, Value(a2_37975), 0) || ({ Value t71335 = add(s2_38308, Value(40.0)); less(t71335, get(t_37973, NM(101), SITE(43969)), 1); }))) {
continue;
}
Value p_38309 = f4391(s2_38308, C7_37978, sc_37970, out10_37972); Value q2_38310 = f4391(add(s2_38308, Value(3.8)), C7_37978, sc_37970, out10_37972); double y_38311 = 4.88; double R6_38312 = 0.44; double E2_38313 = 14.0;
for (Walk t71336((truthy(get(K2_37977, NM(34), SITE(43970))) ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-1.35)), Value(1.35)}))); t71336.next();) { Value r4_38319 = t71336.now();
{
Value o_38320 = add(Value(f4419(p_38309)), r4_38319); Value o1_38321 = add(Value(f4419(q2_38310)), r4_38319);
{ double i_38322 = 0.0;
for (; (i_38322 < E2_38313); (i_38322 = (i_38322 + 1.0))) {
{
double up6_38323 = (0.5 + (0.5 * (-std::sin(((((i_38322 + 0.5) / E2_38313) * 2.0) * M_PI))))); Value c2_38324 = f4394(({ const Value t71338[] = {listed({Value(128.0), Value(132.0), Value(132.0)}), Value((0.3 + (0.24 * up6_38323)))}; call(G.dim9_4360, undefined, t71338, uint32_t(2)); }), tint4_37982);
(void)({ const Value t71339 = L5_37971; ({ const Value t71340[] = {f4426(p_38309, o_38320, i_38322, R6_38312, E2_38313, y_38311, out10_37972), f4426(q2_38310, o1_38321, i_38322, R6_38312, E2_38313, y_38311, out10_37972), f4426(q2_38310, o1_38321, (i_38322 + 1.0), R6_38312, E2_38313, y_38311, out10_37972), f4426(p_38309, o_38320, (i_38322 + 1.0), R6_38312, E2_38313, y_38311, out10_37972), c2_38324, Value(18.0)}; invoke(t71339, NM(767), SITE(43971), t71340, uint32_t(6)); }); });
for (Walk t71341(listed({listed({p_38309, o_38320}), listed({q2_38310, o1_38321})})); t71341.next();) { const Value t71342 = listOf(t71341.now()); Value f3_38325 = element(t71342, 0.0); Value x_38326 = element(t71342, 1.0);
{
(void)({ const Value t71343 = L5_37971; ({ const Value t71344[] = {f4426(f3_38325, x_38326, i_38322, R6_38312, E2_38313, y_38311, out10_37972), f4426(f3_38325, x_38326, (i_38322 + 1.0), R6_38312, E2_38313, y_38311, out10_37972), f4426(f3_38325, x_38326, (i_38322 + 1.0), (R6_38312 * 0.8), E2_38313, y_38311, out10_37972), f4426(f3_38325, x_38326, i_38322, (R6_38312 * 0.8), E2_38313, y_38311, out10_37972), f4394(listed({Value(98.0), Value(100.0), Value(100.0)}), tint4_37982), Value(18.0)}; invoke(t71343, NM(767), SITE(43972), t71344, uint32_t(6)); }); });
(void)({ const Value t71345 = L5_37971; ({ const Value t71346[] = {f4426(f3_38325, x_38326, i_38322, (R6_38312 * 0.8), E2_38313, y_38311, out10_37972), f4426(f3_38325, x_38326, (i_38322 + 1.0), (R6_38312 * 0.8), E2_38313, y_38311, out10_37972), f4392(f3_38325, x_38326, Value(y_38311), out10_37972), f4392(f3_38325, x_38326, Value(y_38311), out10_37972), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(2.0)}; invoke(t71345, NM(767), SITE(43973), t71346, uint32_t(6)); }); });
}
}
}
} }
}
}
}
} }
}
return undefined;
}
// wall6 132288
Value f4393(Value p_38017, Value e_38018) { 
return (less(e_38018, Value(0.0), 0) ? Value(((-num(get(p_38017, NM(768), SITE(43983)))) - 1.0)) : add(get(p_38017, NM(774), SITE(43984)), Value(1.0)));
}
// digits 134782
Value f4450(Value K2_38502, Value X_38503, double y_38504, double d_38505, double n3_38506, Value c2_38507) { Globals& G = *now_; 
Value q2_38508 = element(G.SEG2_4406, n3_38506); double w_38509 = 0.9; double h4_38510 = 0.8; double t_38511 = 0.22;
for (Walk t71732(listed({listed({Value(0.0), listed({Value(0.0), Value(w_38509), Value((2.0 * h4_38510)), Value(((2.0 * h4_38510) + t_38511))})}), listed({Value(1.0), listed({Value(0.0), Value(t_38511), Value(h4_38510), Value((2.0 * h4_38510))})}), listed({Value(2.0), listed({Value((w_38509 - t_38511)), Value(w_38509), Value(h4_38510), Value((2.0 * h4_38510))})}), listed({Value(3.0), listed({Value(0.0), Value(w_38509), Value(h4_38510), Value((h4_38510 + t_38511))})}), listed({Value(4.0), listed({Value(0.0), Value(t_38511), Value(0.0), Value(h4_38510)})}), listed({Value(5.0), listed({Value((w_38509 - t_38511)), Value(w_38509), Value(0.0), Value(h4_38510)})}), listed({Value(6.0), listed({Value(0.0), Value(w_38509), Value(0.0), Value(t_38511)})})})); t71732.next();) { const Value t71733 = listOf(t71732.now()); Value i_38512 = element(t71733, 0.0); Value a2_38513 = element(t71733, 1.0);
if (truthy(element(q2_38508, i_38512))) {
(void)({ const Value t71734 = K2_38502; ({ const Value t71735[] = {(less(get(K2_38502, NM(103), SITE(44191)), Value(0.0), 1) ? Value(({ Value t71736 = add(X_38503, Value(w_38509)); (num(t71736) - num(element(a2_38513, 1.0))); })) : add(X_38503, element(a2_38513, 0.0))), (less(get(K2_38502, NM(103), SITE(44192)), Value(0.0), 1) ? Value(({ Value t71737 = add(X_38503, Value(w_38509)); (num(t71737) - num(element(a2_38513, 0.0))); })) : add(X_38503, element(a2_38513, 1.0))), Value(((y_38504 - 0.15) + (num(element(a2_38513, 2.0)) * 0.62))), Value(((y_38504 - 0.15) + (num(element(a2_38513, 3.0)) * 0.62))), Value(d_38505), c2_38507}; invoke(t71734, NM(568), SITE(44193), t71735, uint32_t(6)); }); });
}
}
return undefined;
}
// function 138121
Value w4675(const Call& c) { (void)c;     Value v_40028 = c[0]; 
return element(v_40028, 1.0);
}
// function 138293
Value w4710(const Call& c) { (void)c;     Value s2_40191 = c[0]; 
return get(s2_40191, NM(129), SITE(46200));
}
// people6 139384
Value f4795(Value w_40769, Value week2_40770) { Globals& G = *now_; 
Value has10_40771 = ({ const Value t75519[] = {({ const Value t75521 = ({ const Value t75520 = week2_40770; truthy(t75520) ? t75520 : TX(2); }); ({ const Value t75522[] = {TX(67)}; invoke(t75521, NM(20), SITE(46978), t75522, uint32_t(1)); }); })}; construct(global(NM(306), SITE(46979)), t75519, uint32_t(1)); }); Value F6_40772 = get(w_40769, NM(1853), SITE(46980)); Value l_40773 = Value(array());
if (truthy(({ const Value t75523 = has10_40771; ({ const Value t75524[] = {TX(2650)}; invoke(t75523, NM(84), SITE(46981), t75524, uint32_t(1)); }); }))) {
(void)({ const Value t75525 = l_40773; ({ const Value t75526[] = {made(SHAPE(715), {Value((-4.5)), Value(2.3), G.kiosk_8138})}; invoke(t75525, NM(2), SITE(46982), t75526, uint32_t(1)); }); });
}
if (truthy(({ const Value t75527 = has10_40771; ({ const Value t75528[] = {TX(2651)}; invoke(t75527, NM(84), SITE(46983), t75528, uint32_t(1)); }); }))) {
(void)({ const Value t75529 = l_40773; ({ const Value t75530[] = {made(SHAPE(715), {Value((-0.4)), Value(11.2), G.small9_8139})}; invoke(t75529, NM(2), SITE(46984), t75530, uint32_t(1)); }); });
}
if (truthy(({ const Value t75531 = has10_40771; ({ const Value t75532[] = {TX(2652)}; invoke(t75531, NM(84), SITE(46985), t75532, uint32_t(1)); }); }))) {
{
double n3_40774 = std::ceil(({ double t75533 = ((num(F6_40772) - 1.5) - 1.0); (t75533 / G.G13_4388); }));
(void)({ const Value t75534 = l_40773; ({ const Value t75535[] = {made(SHAPE(716), {Value(({ double t75536 = (((n3_40774 * G.G13_4388) + 1.5) - 1.4); Jmin(t75536, num(add(F6_40772, Value(6.0)))); })), Value(0.75), G.carla_8137, Value(1.0)})}; invoke(t75534, NM(2), SITE(46986), t75535, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t75537 = has10_40771; ({ const Value t75538[] = {TX(2653)}; invoke(t75537, NM(84), SITE(46987), t75538, uint32_t(1)); }); }))) {
(void)({ const Value t75539 = l_40773; ({ const Value t75540[] = {made(SHAPE(716), {Value(3.1), Value(0.75), G.carla_8137, Value(1.0)})}; invoke(t75539, NM(2), SITE(46988), t75540, uint32_t(1)); }); });
}
return l_40773;
}
// pole3 140047
Value f4849(double o_41044, double h4_41045, double lean6_41046, Value L5_40944, Value F6_40960, Value bam_41037, Value out10_40945, Value cache2_40950, Value sc_40943, Value S03_40947) { 
for (Walk t76346(listed({Value(0.0), Value(0.13)})); t76346.next();) { Value e_41047 = t76346.now();
(void)({ const Value t76347 = L5_40944; ({ const Value t76348[] = {f4853(F6_40960, Value((num(add(Value(o_41044), e_41047)) - 0.05)), Value(0.0), out10_40945, cache2_40950, sc_40943, S03_40947), f4853(F6_40960, add(add(Value(o_41044), e_41047), Value(0.05)), Value(0.0), out10_40945, cache2_40950, sc_40943, S03_40947), f4853(F6_40960, add(add(add(Value(o_41044), e_41047), Value(0.05)), Value(lean6_41046)), Value(h4_41045), out10_40945, cache2_40950, sc_40943, S03_40947), f4853(F6_40960, Value(((num(add(Value(o_41044), e_41047)) - 0.05) + lean6_41046)), Value(h4_41045), out10_40945, cache2_40950, sc_40943, S03_40947), f4854(bam_41037, (truthy(e_41047) ? 0.84 : 1.0)), Value(3.0)}; invoke(t76347, NM(767), SITE(47421), t76348, uint32_t(6)); }); });
}
return undefined;
}
// dim15 139845
Value f4854(Value c2_41069, double f3_41070) { 
return listed({Value((num(element(c2_41069, 0.0)) * f3_41070)), Value((num(element(c2_41069, 1.0)) * f3_41070)), Value((num(element(c2_41069, 2.0)) * f3_41070))});
}
// P15 140171
Value f4872(Value e_41256, double i_41257, Value A3_41241, double X_41246) { Globals& G = *now_; 
return ({ const Value t76512 = get(A3_41241, NM(1565), SITE(47541)); ({ const Value t76513[] = {Value(X_41246), add(Value(G.MID3_4617), e_41256), ({ const Value t76514[] = {Value(i_41257)}; call(G.ROW6_4613, undefined, t76514, uint32_t(1)); })}; invoke(t76512, NM(1054), SITE(47542), t76513, uint32_t(3)); }); });
}
// function 144510
Value w5094(const Call& c) { (void)c;   const Value s2_42606 = c.fn->held_()[0];  const Value t79266 = listOf(c[0]); Value a2_42610 = element(t79266, 0.0); Value b_42611 = element(t79266, 1.0); Value i_42612 = c[1]; 
return listed({add(a2_42610, Value((truthy(a2_42610) ? 3.0 : 0.0))), add(b_42611, Value((less(i_42612, Value((num(lengthOf(s2_42606, SITE(49255))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// soft9 144623
double f5103(Value t_42646) { Globals& G = *now_; 
return ({ (t_42646 = ({ const Value t79297[] = {t_42646}; call(G.clamp4_264, undefined, t79297, uint32_t(1)); })); (({ double t79299 = ({ Value t79298 = t_42646; (num(t79298) * num(t_42646)); }); (t79299 * (3.0 - (2.0 * num(t_42646)))); })); });
}
// of4 144934
Value f5176(Value l_43012, Value base11_42786) { 
return Value(function(w5177, "", 1, {base11_42786, l_43012}, 2));
}
// tube8 145257
Value f5245(Value S45_43498, Value k_43499, Value n3_43500, Value m3_43501, Value end2_43502, Value at__43459, Value V32_43460, Value N36_43461, Value put7_42583, Value names6_43455, Value c2_42548, double S44_42535, double TT_42537, Value V5_42582, Value len3_42541) { 
return f200(S45_43498, k_43499, f5239(Value(object()), Value(0.0), at__43459, V32_43460, N36_43461, put7_42583, names6_43455, c2_42548, S44_42535, TT_42537, V5_42582, len3_42541), n3_43500, m3_43501, end2_43502);
}
Value w5245(const Call& c) { (void)c; const Value at__43459 = c.fn->held_()[0]; const Value V32_43460 = c.fn->held_()[1]; const Value N36_43461 = c.fn->held_()[2]; const Value put7_42583 = c.fn->held_()[3]; const Value names6_43455 = c.fn->held_()[4]; const Value c2_42548 = c.fn->held_()[5]; const double S44_42535 = num(c.fn->held_()[6]); const double TT_42537 = num(c.fn->held_()[7]); const Value V5_42582 = c.fn->held_()[8]; const Value len3_42541 = c.fn->held_()[9]; return Value(f5245(c[0], c[1], c[2], c[3], c[4], at__43459, V32_43460, N36_43461, put7_42583, names6_43455, c2_42548, S44_42535, TT_42537, V5_42582, len3_42541)); }
// wheel6 145257
Value w5246(const Call& c) { Globals& G = *now_; (void)c;   const Value at__43459 = c.fn->held_()[0]; const Value V32_43460 = c.fn->held_()[1]; const Value N36_43461 = c.fn->held_()[2]; const Value put7_42583 = c.fn->held_()[3]; const Value names6_43455 = c.fn->held_()[4]; const Value c2_42548 = c.fn->held_()[5]; const double S44_42535 = num(c.fn->held_()[6]); const double TT_42537 = num(c.fn->held_()[7]); const Value V5_42582 = c.fn->held_()[8]; const Value len3_42541 = c.fn->held_()[9];  Value a2_43503 = restArgs(c, 0); 
return ({ Arr* t79882 = array(2); spread(t79882, a2_43503); t79882->push(f5239(Value(object()), Value(0.0), at__43459, V32_43460, N36_43461, put7_42583, names6_43455, c2_42548, S44_42535, TT_42537, V5_42582, len3_42541)); const Value t79882r = call(G.wheelMesh_7313, undefined, t79882->a, uint32_t(t79882->n)); keep(t79882); t79882r; });
}
// soft9 151186
Value f5357(Value l_44265, Value x_44183) { 
{ double n3_44266 = 1.0;
for (; ({ double t81371 = n3_44266; less(Value(t81371), lengthOf(l_44265, SITE(50602)), 0); }); (n3_44266 = (n3_44266 + 1.0))) {
(void)({ const Value t81372 = x_44183; ({ Arr* t81373 = array(3); spread(t81373, element(l_44265, (n3_44266 - 1.0))); t81373->push(Value((num(({ Value t81374 = element(element(l_44265, (n3_44266 - 1.0)), 0.0); add(t81374, element(element(l_44265, n3_44266), 0.0)); })) / 2.0))); t81373->push(Value((num(({ Value t81375 = element(element(l_44265, (n3_44266 - 1.0)), 1.0); add(t81375, element(element(l_44265, n3_44266), 1.0)); })) / 2.0))); const Value t81373r = invoke(t81372, NM(327), SITE(50603), t81373->a, uint32_t(t81373->n)); keep(t81373); t81373r; }); });
} }
(void)({ const Value t81376 = x_44183; ({ Arr* t81377 = array(1); spread(t81377, element(l_44265, (num(lengthOf(l_44265, SITE(50604))) - 1.0))); const Value t81377r = invoke(t81376, NM(276), SITE(50605), t81377->a, uint32_t(t81377->n)); keep(t81377); t81377r; }); });
return undefined;
}
// studio 156118
Value f5410(Value x_44644, Value i_44645, double X_44646, double Y_44647, double k_44648, Value w_44649, double d_44650, Value opt_44651, Value floor9_44652) { Globals& G = *now_; 
Value a2_44653 = element(G.ART2_708, i_44645); double m3_44654 = (X_44646 + ((num(({ Value t82145 = get(a2_44653, NM(166), SITE(51085)); add(t82145, get(a2_44653, NM(394), SITE(51086))); })) / 2.0) * k_44648)); double L5_44655 = (num(lengthOf(a2_44653, SITE(51087))) * k_44648); double H7_44656 = (num(get(a2_44653, NM(42), SITE(51088))) * k_44648);
(void)({ const Value t82146 = x_44644; invoke(t82146, NM(35), SITE(51089), nullptr, uint32_t(0)); });
(void)({ const Value t82147 = x_44644; invoke(t82147, NM(119), SITE(51090), nullptr, uint32_t(0)); });
(void)({ const Value t82148 = x_44644; ({ const Value t82149[] = {Value(0.0), Value(0.0), w_44649, Value((Y_44647 - 5.0))}; invoke(t82148, NM(120), SITE(51091), t82149, uint32_t(4)); }); });
(void)({ const Value t82150 = x_44644; invoke(t82150, NM(121), SITE(51092), nullptr, uint32_t(0)); });
(void)f5411(m3_44654, (Y_44647 - (H7_44656 * 0.62)), (L5_44655 * 0.74), (H7_44656 * 1.25), listed({listed({Value(0.0), TX(2867)}), listed({Value(0.45), TX(2868)}), listed({Value(1.0), TX(2869)})}), x_44644);
(void)({ const Value t82151 = x_44644; invoke(t82151, NM(40), SITE(51093), nullptr, uint32_t(0)); });
(void)({ const Value t82152 = x_44644; invoke(t82152, NM(35), SITE(51094), nullptr, uint32_t(0)); });
(void)({ const Value t82153 = x_44644; invoke(t82153, NM(119), SITE(51095), nullptr, uint32_t(0)); });
(void)({ const Value t82154 = x_44644; ({ const Value t82155[] = {Value(0.0), Value((Y_44647 - 5.0)), w_44649, add(floor9_44652, Value(5.0))}; invoke(t82154, NM(120), SITE(51096), t82155, uint32_t(4)); }); });
(void)({ const Value t82156 = x_44644; invoke(t82156, NM(121), SITE(51097), nullptr, uint32_t(0)); });
(void)({ double t82157 = (num(floor9_44652) * 1.05); f5411(m3_44654, (Y_44647 - 5.0), (L5_44655 * 0.72), t82157, listed({listed({Value(0.0), TX(2870)}), listed({Value(0.5), TX(2871)}), listed({Value(1.0), TX(2869)})}), x_44644); });
(void)({ const Value t82158 = x_44644; invoke(t82158, NM(40), SITE(51098), nullptr, uint32_t(0)); });
Value c2_44658 = ({ const Value t82159 = global(NM(5), SITE(51099)); ({ const Value t82160[] = {TX(19)}; invoke(t82159, NM(41), SITE(51100), t82160, uint32_t(1)); }); });
(void)({ const double t82161 = Jround((num(w_44649) * d_44650)); set(c2_44658, NM(29), Value(t82161), SITE(51101)); t82161; });
(void)({ const double t82162 = Jround((num(floor9_44652) * d_44650)); set(c2_44658, NM(42), Value(t82162), SITE(51102)); t82162; });
Value r4_44659 = ({ const Value t82163 = c2_44658; ({ const Value t82164[] = {TX(20)}; invoke(t82163, NM(43), SITE(51103), t82164, uint32_t(1)); }); });
(void)({ const Value t82165 = r4_44659; ({ const Value t82166[] = {Value(d_44650), Value(d_44650)}; invoke(t82165, NM(188), SITE(51104), t82166, uint32_t(2)); }); });
(void)({ const Value t82167 = r4_44659; invoke(t82167, NM(35), SITE(51105), nullptr, uint32_t(0)); });
(void)({ const Value t82168 = r4_44659; ({ const Value t82169[] = {Value(1.0), Value((-1.0))}; invoke(t82168, NM(188), SITE(51106), t82169, uint32_t(2)); }); });
(void)f301(r4_44659, i_44645, Value(X_44646), Value(0.0), Value(k_44648), opt_44651);
(void)({ const Value t82170 = r4_44659; invoke(t82170, NM(40), SITE(51107), nullptr, uint32_t(0)); });
(void)({ const Value t82171 = TX(2070); set(r4_44659, NM(468), t82171, SITE(51108)); t82171; });
Value g_44660 = ({ const Value t82172 = r4_44659; ({ const Value t82173[] = {Value(0.0), Value(0.0), Value(0.0), floor9_44652}; invoke(t82172, NM(301), SITE(51109), t82173, uint32_t(4)); }); });
(void)({ const Value t82174 = g_44660; ({ const Value t82175[] = {Value(0.0), TX(2872)}; invoke(t82174, NM(45), SITE(51110), t82175, uint32_t(2)); }); });
(void)({ const Value t82176 = g_44660; ({ const Value t82177[] = {Value(0.45), TX(2873)}; invoke(t82176, NM(45), SITE(51111), t82177, uint32_t(2)); }); });
(void)({ const Value t82178 = g_44660; ({ const Value t82179[] = {Value(0.85), TX(308)}; invoke(t82178, NM(45), SITE(51112), t82179, uint32_t(2)); }); });
(void)({ const Value t82180 = g_44660; set(r4_44659, NM(27), t82180, SITE(51113)); t82180; });
(void)({ const Value t82181 = r4_44659; ({ const Value t82182[] = {Value(0.0), Value(0.0), w_44649, floor9_44652}; invoke(t82181, NM(46), SITE(51114), t82182, uint32_t(4)); }); });
(void)({ const Value t82183 = x_44644; ({ const Value t82184[] = {c2_44658, Value(0.0), Value(Y_44647), w_44649, floor9_44652}; invoke(t82183, NM(47), SITE(51115), t82184, uint32_t(5)); }); });
(void)f5411(m3_44654, (Y_44647 + 0.5), (L5_44655 * 0.52), Jmax(3.0, (k_44648 * 0.1)), listed({listed({Value(0.0), TX(2874)}), listed({Value(0.75), TX(370)}), listed({Value(1.0), TX(308)})}), x_44644);
for (Walk t82185(get(a2_44653, NM(236), SITE(51116))); t82185.next();) { Value q2_44669 = t82185.now();
(void)({ double t82186 = (X_44646 + (num(get(q2_44669, NM(7), SITE(51117))) * k_44648)); double t82187 = ((num(get(q2_44669, NM(61), SITE(51118))) * k_44648) * 0.7); f5411(t82186, (Y_44647 + 0.5), t82187, 2.6, listed({listed({Value(0.0), TX(2875)}), listed({Value(1.0), TX(308)})}), x_44644); });
}
return undefined;
}
// knock 156859
Value f5442(Value a2_44857, Value b_44858, double ds_44859, double dy_44860, double ox_44861, double oy_44862, double hs_44863, Value hw_44864, Value dt_44865, Value damage_44866, Value hit3_44867) { Globals& G = *now_; 
if (truthy(({ const Value t82516 = ({ const Value t82515 = ({ const Value t82514 = get(a2_44857, NM(2039), SITE(51300)); truthy(t82514) ? t82514 : get(b_44858, NM(2039), SITE(51301)); }); !truthy(t82515) ? t82515 : Value(!truthy(get(a2_44857, NM(1072), SITE(51302)))); }); !truthy(t82516) ? t82516 : Value(!truthy(get(b_44858, NM(1072), SITE(51303)))); }))) {
{
if (({ Value t82517 = get(a2_44857, NM(2039), SITE(51304)); !equal(t82517, get(b_44858, NM(2039), SITE(51305))); })) {
(void)f5445(a2_44857, b_44858, ds_44859, dy_44860, ox_44861, oy_44862, hs_44863, hw_44864, undefined);
}
return undefined;
}
}
if (truthy(({ const Value t82518 = get(a2_44857, NM(2039), SITE(51306)); truthy(t82518) ? t82518 : get(b_44858, NM(2039), SITE(51307)); }))) {
(void)({ Value t82519 = (truthy(get(a2_44857, NM(1072), SITE(51308))) ? a2_44857 : b_44858); f5443(t82519, (truthy(get(a2_44857, NM(1072), SITE(51309))) ? b_44858 : a2_44857)); });
}
Value ma_44868 = get(a2_44857, NM(2011), SITE(51310)); Value mb_44869 = get(b_44858, NM(2011), SITE(51311)); double mu_44870 = ({ double t82520 = (num(ma_44868) * num(mb_44869)); (t82520 / num(add(ma_44868, mb_44869))); }); bool S44_44871 = f5441(a2_44857, b_44858, ds_44859, dy_44860, ox_44861, oy_44862, hs_44863, hw_44864); bool first4_44872 = !((equal(get(a2_44857, NM(2041), SITE(51312)), b_44858) && ({ double t82522 = ({ Value t82521 = G.T4_5211; (num(t82521) - num(get(a2_44857, NM(2042), SITE(51313)))); }); (t82522 < G.AGAIN_5199); })) || (equal(get(b_44858, NM(2041), SITE(51314)), a2_44857) && ({ double t82524 = ({ Value t82523 = G.T4_5211; (num(t82523) - num(get(b_44858, NM(2042), SITE(51315)))); }); (t82524 < G.AGAIN_5199); })));
(void)({ const Value t82525 = b_44858; set(a2_44857, NM(2041), t82525, SITE(51316)); t82525; });
(void)({ const Value t82526 = G.T4_5211; set(a2_44857, NM(2042), t82526, SITE(51317)); t82526; });
(void)({ const Value t82527 = a2_44857; set(b_44858, NM(2041), t82527, SITE(51318)); t82527; });
(void)({ const Value t82528 = G.T4_5211; set(b_44858, NM(2042), t82528, SITE(51319)); t82528; });
Value u_44873 = undefined; bool fresh5_44874 = false;
if (S44_44871) {
{
double d_44875 = ((ds_44859 >= 0.0) ? 1.0 : (-1.0));
(void)(u_44873 = Value((({ Value t82529 = get(a2_44857, NM(296), SITE(51320)); (num(t82529) - num(get(b_44858, NM(296), SITE(51321)))); }) * d_44875)));
if (less(u_44873, Value(0.0), 1)) {
{
double J4_44876 = (({ double t82530 = (1.0 + (less(u_44873, Value(1.0), 1) ? G.BOUNCE2_5200 : 0.0)); (t82530 * num(u_44873)); }) * mu_44870); double da_44877 = (J4_44876 / num(ma_44868)); double db5_44878 = (J4_44876 / num(mb_44869));
(void)({ const Value t82531 = a2_44857; const Value t82533 = get(t82531, NM(296), SITE(51322)); const double t82534 = (num(t82533) - (d_44875 * da_44877)); set(t82531, NM(296), Value(t82534), SITE(51323)); t82534; });
(void)({ const Value t82535 = b_44858; const Value t82537 = get(t82535, NM(296), SITE(51324)); const Value t82538 = add(t82537, Value((d_44875 * db5_44878))); set(t82535, NM(296), t82538, SITE(51325)); t82538; });
if (({ Value t82539 = u_44873; less(t82539, Value(G.FREE2_5214), 3); })) {
{
bool p_44881 = f5439(a2_44857, b_44858, u_44873, damage_44866); bool q2_44882 = f5439(b_44858, a2_44857, u_44873, damage_44866);
(void)(fresh5_44874 = (truthy(get(a2_44857, NM(1072), SITE(51327))) ? p_44881 : (truthy(get(b_44858, NM(1072), SITE(51326))) ? q2_44882 : (p_44881 || q2_44882))));
}
}
double t_44879 = (0.12 * ({ Value t82540 = get(b_44858, NM(861), SITE(51328)); (num(t82540) - num(get(a2_44857, NM(861), SITE(51329)))); })); double off3_44880 = ({ Value t82542 = ({ const Value t82541[] = {Value((dy_44860 / num(hw_44864))), Value((-1.0)), Value(1.0)}; call(G.clamp24_5197, undefined, t82541, uint32_t(3)); }); (num(t82542) * Jmin(1.2, (num(u_44873) * 0.05))); });
(void)({ const Value t82543 = a2_44857; const Value t82545 = get(t82543, NM(861), SITE(51330)); const Value t82546 = add(t82545, Value(({ double t82547 = ((t_44879 - off3_44880) * num(mb_44869)); (t82547 / num(add(ma_44868, mb_44869))); }))); set(t82543, NM(861), t82546, SITE(51331)); t82546; });
(void)({ const Value t82548 = b_44858; const Value t82550 = get(t82548, NM(861), SITE(51332)); const Value t82551 = add(t82550, Value(({ double t82552 = ((off3_44880 - t_44879) * num(ma_44868)); (t82552 / num(add(ma_44868, mb_44869))); }))); set(t82548, NM(861), t82551, SITE(51333)); t82551; });
}
}
}
} else {
{
double d_44883 = ((dy_44860 >= 0.0) ? 1.0 : (-1.0));
(void)(u_44873 = Value((({ Value t82553 = get(a2_44857, NM(861), SITE(51334)); (num(t82553) - num(get(b_44858, NM(861), SITE(51335)))); }) * d_44883)));
if (less(u_44873, Value(0.0), 1)) {
{
double J4_44886 = (({ double t82554 = (1.0 + (less(u_44873, Value(0.6), 1) ? 0.22 : 0.0)); (t82554 * num(u_44873)); }) * mu_44870); double da_44887 = (J4_44886 / num(ma_44868)); double db5_44888 = (J4_44886 / num(mb_44869));
(void)({ const Value t82555 = a2_44857; const Value t82557 = get(t82555, NM(861), SITE(51336)); const double t82558 = (num(t82557) - (d_44883 * da_44887)); set(t82555, NM(861), Value(t82558), SITE(51337)); t82558; });
(void)({ const Value t82559 = b_44858; const Value t82561 = get(t82559, NM(861), SITE(51338)); const Value t82562 = add(t82561, Value((d_44883 * db5_44888))); set(t82559, NM(861), t82562, SITE(51339)); t82562; });
if (({ Value t82563 = u_44873; less(t82563, Value(G.FREE2_5214), 3); })) {
{
bool p_44889 = f5439(a2_44857, b_44858, u_44873, damage_44866); bool q2_44890 = f5439(b_44858, a2_44857, u_44873, damage_44866);
(void)(fresh5_44874 = (truthy(get(a2_44857, NM(1072), SITE(51341))) ? p_44889 : (truthy(get(b_44858, NM(1072), SITE(51340))) ? q2_44890 : (p_44889 || q2_44890))));
}
}
}
}
double r4_44884 = ({ Value t82564 = get(a2_44857, NM(296), SITE(51342)); (num(t82564) - num(get(b_44858, NM(296), SITE(51343)))); }); double f3_44885 = (Jsign(r4_44884) * Jmin((std::fabs(r4_44884) * mu_44870), (({ double t82566 = G.RUB_5198; (t82566 * ({ double t82565 = Jmax(0.0, num(u_44873)); (t82565 + ((9.81 * 0.25) * num(dt_44865))); })); }) * mu_44870)));
(void)({ const Value t82567 = a2_44857; const Value t82569 = get(t82567, NM(296), SITE(51344)); const double t82570 = (num(t82569) - (f3_44885 / num(ma_44868))); set(t82567, NM(296), Value(t82570), SITE(51345)); t82570; });
(void)({ const Value t82571 = b_44858; const Value t82573 = get(t82571, NM(296), SITE(51346)); const Value t82574 = add(t82573, Value((f3_44885 / num(mb_44869)))); set(t82571, NM(296), t82574, SITE(51347)); t82574; });
if (truthy(({ const Value t82575 = damage_44866; !truthy(t82575) ? t82575 : Value((std::fabs(r4_44884) > G.FREE2_5214)); }))) {
{
double x_44891 = (((num(damage_44866) * Jmin(8.0, std::fabs(r4_44884))) * 0.12) * num(dt_44865));
(void)f5444(a2_44857, b_44858, x_44891);
(void)f5444(b_44858, a2_44857, x_44891);
}
}
}
}
if (truthy(({ const bool t82576 = (first4_44872 || fresh5_44874); !t82576 ? Value(t82576) : hit3_44867; }))) {
(void)({ const Value t82577[] = {a2_44857, b_44858, Value(Jmax(0.0, num(u_44873))), Value(!S44_44871), Value(fresh5_44874)}; call(hit3_44867, undefined, t82577, uint32_t(5)); });
}
(void)f5445(a2_44857, b_44858, ds_44859, dy_44860, ox_44861, oy_44862, hs_44863, hw_44864, Value(S44_44871));
return undefined;
}
// function 171498
Value w5555(const Call& c) { (void)c;   const Value step5_45735 = c.fn->held_()[0];  Value x2_45745 = c[0]; 
return Value(equal(get(x2_45745, NM(80), SITE(52755)), step5_45735));
}
// function 171823
Value w5573(const Call& c) { Globals& G = *now_; (void)c;   const Value k_45793 = c.fn->held_()[0];  Value c2_45802 = c[0]; 
return Value((({ Value t84326 = get(c2_45802, NM(532), SITE(52943)); equal(t84326, get(element(G.KITS_130, k_45793), NM(6), SITE(52944))); }) && !truthy(get(c2_45802, NM(2148), SITE(52945)))));
}
// function 173566
Value w5773(const Call& c) { (void)c;   const Value s2_46409 = c.fn->held_()[0];  Value c2_46420 = c[0]; 
return ({ Value t85860 = get(s2_46409, NM(2289), SITE(54452)); ({ const Value t85859 = Value(object()); put(t85860, c2_46420, t85859); t85859; }); });
}
// function 173795
Value w5794(const Call& c) { (void)c;   const Value got_46516 = c.fn->held_()[0];  Value id_46517 = c[0]; 
return Value(({ const double t86152 = 16.0; put(got_46516, id_46517, Value(t86152)); t86152; }));
}
// function 173909
Value w5805(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46541 = c.fn->held_()[0]; const Value now4_46543 = c.fn->held_()[1]; const Value car3_46542 = c.fn->held_()[2];  Value id2_46550 = c[0]; 
return Value((((!truthy(({ const Value t86279 = get(s2_46541, NM(2166), SITE(54756)); ({ const Value t86280[] = {Value(function(w5806, "", 1, {id2_46550}, 2))}; invoke(t86279, NM(73), SITE(54757), t86280, uint32_t(1)); }); })) && less(get(element(get(s2_46541, NM(2181), SITE(54758)), id2_46550), NM(2299), SITE(54759)), now4_46543, 2)) && less(get(element(get(s2_46541, NM(2181), SITE(54760)), id2_46550), NM(2248), SITE(54761)), Value(50.0), 3)) && (std::fabs(({ double t86283 = ({ Value t86282 = element(get(({ Value t86281 = G.T5_5754; element(t86281, get(element(G.RIVALS_5802, id2_46550), NM(532), SITE(54762))); }), NM(2022), SITE(54763)), 0.0); (num(t86282) * num(get(element(G.RIVALS_5802, id2_46550), NM(442), SITE(54764)))); }); (t86283 - f5779(car3_46542, Value(0.0), undefined)); })) < 1.6)));
}
// function 174138
Value w5839(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46643 = c.fn->held_()[0]; const Value s2_46641 = c.fn->held_()[1];  Value i_46654 = c[0]; 
return Value(((!equal(i_46654, Value(15.0)) && ({ Value t86699 = get(element(G.CARS6_5749, i_46654), NM(2178), SITE(55145)); less(t86699, add(t_46643, Value(1.0)), 2); })) && (less(get(element(G.CARS6_5749, i_46654), NM(2261), SITE(55146)), Value(60000.0), 0) || less(get(s2_46641, NM(91), SITE(55147)), Value(35.0), 3))));
}
// driveOffers 174185
Value f5848(Value s2_46686) { Globals& G = *now_; 
if ((less(get(s2_46686, NM(91), SITE(55195)), Value(30.0), 0) || !truthy(({ const Value t86756[] = {s2_46686, Value((0.22 + (num(get(s2_46686, NM(91), SITE(55196))) / 300.0)))}; call(G.hit_5745, undefined, t86756, uint32_t(2)); })))) {
return Value(array());
}
Value sat_46687 = ({ const Value t86757[] = {get(s2_46686, NM(2136), SITE(55197))}; call(G.SATURDAY_5794, undefined, t86757, uint32_t(1)); }); Value o_46688 = Value(array());
if (truthy(({ const Value t86758 = sat_46687; ({ const Value t86759[] = {TX(3492)}; invoke(t86758, NM(443), SITE(55198), t86759, uint32_t(1)); }); }))) {
(void)({ const Value t86760 = o_46688; ({ Arr* t86761 = array(3); spread(t86761, (less(get(s2_46686, NM(91), SITE(55199)), Value(45.0), 3) ? listed({made(SHAPE(938), {({ const Value t86762[] = {s2_46686, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_5743, undefined, t86762, uint32_t(2)); }), TX(3493), TX(3494)})}) : Value(array()))); spread(t86761, (less(get(s2_46686, NM(91), SITE(55200)), Value(38.0), 3) ? listed({made(SHAPE(938), {Value(1.0), TX(2650), TX(3495)})}) : Value(array()))); t86761->push(made(SHAPE(938), {Value(7.0), TX(3496), TX(3497)})); const Value t86761r = invoke(t86760, NM(2), SITE(55201), t86761->a, uint32_t(t86761->n)); keep(t86761); t86761r; }); });
}
if (truthy(({ const Value t86765 = ({ const Value t86763 = sat_46687; ({ const Value t86764[] = {TX(984)}; invoke(t86763, NM(443), SITE(55202), t86764, uint32_t(1)); }); }); !truthy(t86765) ? t86765 : Value(less(get(s2_46686, NM(91), SITE(55203)), Value(40.0), 3)); }))) {
(void)({ const Value t86766 = o_46688; ({ const Value t86767[] = {made(SHAPE(938), {Value(1.0), TX(2650), TX(3498)}), made(SHAPE(938), {Value(13.0), TX(2652), TX(3498)})}; invoke(t86766, NM(2), SITE(55204), t86767, uint32_t(2)); }); });
}
Value d_46689 = ({ const Value t86768[] = {s2_46686, (truthy(lengthOf(o_46688, SITE(55205))) ? o_46688 : listed({null}))}; call(G.pick4_5743, undefined, t86768, uint32_t(2)); });
if ((!truthy(d_46689) || ({ Value t86771 = get(({ Value t86769 = get(s2_46686, NM(2181), SITE(55206)); element(t86769, get(d_46689, NM(1914), SITE(55207))); }), NM(143), SITE(55208)); less(t86771, ({ const Value t86770[] = {s2_46686}; call(G.stamp2_5852, undefined, t86770, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t86772 = object(3); copyInto(t86772, d_46689); t86772->put(NM(87), Value(0.4)); t86772->put(NM(2286), ({ const Value t86773[] = {Value(Jmin(2500.0, (num(get(({ Value t86774 = G.CARS6_5749; element(t86774, get(d_46689, NM(532), SITE(55209))); }), NM(2261), SITE(55210))) * 0.03)))}; call(G.round52_5739, undefined, t86773, uint32_t(1)); })); Value{t86772}; })});
}
// sponsorOffers 174215
Value f5849(Value s2_46690) { Globals& G = *now_; 
double k_46691 = (1.0 + (num(get(s2_46690, NM(91), SITE(55211))) / 28.0)); Value list5_46692 = ({ const Value t86775[] = {s2_46690, ({ const Value t86776 = G.SPONSORS_5808; ({ const Value t86777[] = {Value(function(w5850, "", 1, {s2_46690}, 2))}; invoke(t86776, NM(70), SITE(55212), t86777, uint32_t(1)); }); })}; call(G.shuffle_5746, undefined, t86775, uint32_t(2)); }); Value easy2_46693 = ({ const Value t86778[] = {s2_46690, listed({TX(770), TX(3499), TX(3500)})}; call(G.pick4_5743, undefined, t86778, uint32_t(2)); }); Value hard_46694 = ({ const Value t86779[] = {s2_46690, listed({TX(3501), TX(264), TX(3502), TX(3503)})}; call(G.pick4_5743, undefined, t86779, uint32_t(2)); });
if (less(lengthOf(list5_46692, SITE(55213)), Value(2.0), 0)) {
return Value(array());
}

return listed({f5852(element(list5_46692, 0.0), easy2_46693, 150.0, s2_46690, k_46691), ({ Value t86780 = element(list5_46692, 1.0); f5852(t86780, hard_46694, (equal(hard_46694, TX(264)) ? 420.0 : 330.0), s2_46690, k_46691); })});
}
Value w5849(const Call& c) { (void)c;  return Value(f5849(c[0])); }
// mk 174218
Value f5852(Value by3_46698, Value g_46699, double base11_46700, Value s2_46690, double k_46691) { Globals& G = *now_; 
Value o_46701 = ({ const Value t86784 = G.GOALS_5913; const Value t86785 = element(t86784, g_46699); ({ const Value t86786[] = {s2_46690}; call(t86785, t86784, t86786, uint32_t(1)); }); });
return ({ Obj* t86787 = object(6); t86787->put(NM(1633), by3_46698); copyInto(t86787, o_46701); t86787->put(NM(219), Value(0.0)); t86787->put(NM(1085), ({ const Value t86788[] = {Value((base11_46700 * k_46691))}; call(G.round52_5739, undefined, t86788, uint32_t(1)); })); t86787->put(NM(145), ({ const Value t86789[] = {Value(((base11_46700 * k_46691) * 0.2))}; call(G.round52_5739, undefined, t86789, uint32_t(1)); })); t86787->put(NM(1091), Value(({ double t86791 = G.LAST_RACE_5795; Jmin(t86791, num(({ Value t86790 = get(s2_46690, NM(2136), SITE(55218)); add(t86790, Value((equal(g_46699, TX(770)) ? 9.0 : 8.0))); }))); }))); Value{t86787}; });
}
// function 174298
Value w5858(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46716 = c.fn->held_()[0];  Value id2_46724 = c[0]; 
return Value(({ Value t86876 = get(element(get(s2_46716, NM(2181), SITE(55302)), id2_46724), NM(143), SITE(55303)); less(t86876, ({ const Value t86875[] = {s2_46716}; call(G.stamp2_5852, undefined, t86875, uint32_t(1)); }), 2); }));
}
// function 174337
Value w5864(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46758 = c.fn->held_()[0];  Value x_46759 = c[0]; 
return Value(!equal(get(({ Value t86980 = G.FAULTS_5771; element(t86980, get(x_46759, NM(116), SITE(55399))); }), NM(1946), SITE(55400)), p_46758));
}
// function 175424
Value w5885(const Call& c) { (void)c;     Value x_46831 = c[0]; 
return get(x_46831, NM(126), SITE(55776));
}
// function 177404
Value w6043(const Call& c) { (void)c;   const Value s2_47389 = c.fn->held_()[0];  Value p2_47429 = c[0]; 
return f6078(p2_47429);
}
// put7 177965
Value f6098(Value id_47580, Value x_47581, double y_47582, Value on14_47583, Value more8_47584, Value W9_47571) { Globals& G = *now_; 
const Value t89874 = listOf(({ const Value t89873 = ({ const Value t89872 = ({ Value t89865; t89865 = ({ const Value t89866 = more8_47584; if (t89866.none()) goto L89864; get(t89866, NM(111), SITE(58044)); }); L89864: t89865; }); truthy(t89872) ? t89872 : ({ Value t89871 = G.SIZE4_6049; element(t89871, ({ const Value t89870 = ({ Value t89868; t89868 = ({ const Value t89869 = more8_47584; if (t89869.none()) goto L89867; get(t89869, NM(2407), SITE(58045)); }); L89867: t89868; }); truthy(t89870) ? t89870 : id_47580; })); }); }); truthy(t89873) ? t89873 : listed({Value(0.3), Value(0.3)}); })); Value w_47585 = element(t89874, 0.0); Value h4_47586 = element(t89874, 1.0);
(void)({ const Value t89875 = W9_47571; ({ const Value t89876[] = {({ Obj* t89877 = object(7); t89877->put(NM(80), id_47580); t89877->put(NM(7), x_47581); t89877->put(NM(8), Value(y_47582)); t89877->put(NM(4), w_47585); t89877->put(NM(140), h4_47586); t89877->put(NM(220), on14_47583); copyInto(t89877, more8_47584); Value{t89877}; })}; invoke(t89875, NM(2), SITE(58046), t89876, uint32_t(1)); }); });
return undefined;
}
// function 179593
Value w6235(const Call& c) { (void)c;   const Value R6_48073 = c.fn->held_()[0];  Value q2_48101 = c[0]; 
return Value((num(q2_48101) * (0.86 + (0.28 * num(call(R6_48073, undefined, nullptr, uint32_t(0)))))));
}
// function 180574
Value w6332(const Call& c) { (void)c;     Value p2_48344 = c[0]; 
(void)({ const Value t92007 = p2_48344; ({ const Value t92008[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4594), Value(1.0), Value(0.004)}; invoke(t92007, NM(61), SITE(59180), t92008, uint32_t(7)); }); });
(void)({ const Value t92009 = p2_48344; ({ const Value t92010[] = {TX(4618), Value(0.15), Value(0.125), Value(0.05), TX(4135)}; invoke(t92009, NM(174), SITE(59181), t92010, uint32_t(5)); }); });
(void)({ const Value t92011 = p2_48344; ({ const Value t92012[] = {TX(4619), Value(0.15), Value(0.07), Value(0.04), TX(4135)}; invoke(t92011, NM(174), SITE(59182), t92012, uint32_t(5)); }); });
(void)({ const Value t92013 = p2_48344; ({ const Value t92014[] = {TX(4620), Value(0.15), Value(0.02), Value(0.046), TX(4219)}; invoke(t92013, NM(174), SITE(59183), t92014, uint32_t(5)); }); });
return undefined;
}
// function 180816
Value w6342(const Call& c) { (void)c;   const Value t_48361 = c.fn->held_()[0];  Value p2_48376 = c[0]; 
(void)({ const Value t92084 = p2_48376; ({ const Value t92085[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t92084, NM(239), SITE(59243), t92085, uint32_t(3)); }); });
(void)({ const Value t92086 = p2_48376; ({ const Value t92087[] = {TX(4640), TX(4641)}; invoke(t92086, NM(473), SITE(59244), t92087, uint32_t(2)); }); });
{ double n3_48377 = 0.0;
for (; (n3_48377 < 12.0); (n3_48377 = (n3_48377 + 1.0))) {
{
double q2_48378 = (M_PI * (0.12 + (n3_48377 * 0.066)));
(void)({ const Value t92089 = p2_48376; ({ const Value t92090[] = {listed({listed({Value((std::cos(q2_48378) * 0.08)), Value((0.02 + (std::sin(q2_48378) * 0.08)))}), listed({Value((std::cos(q2_48378) * 0.115)), Value((0.02 + (std::sin(q2_48378) * 0.115)))})}), TX(4642), Value(0.006)}; invoke(t92089, NM(117), SITE(59245), t92090, uint32_t(3)); }); });
}
} }
(void)({ const Value t92091 = p2_48376; ({ const Value t92092[] = {Value(0.12), Value(0.022), Value(0.009), TX(4643), Value(0.0)}; invoke(t92091, NM(171), SITE(59246), t92092, uint32_t(5)); }); });
(void)({ const Value t92093 = p2_48376; ({ const Value t92094[] = {Value(0.085), Value(0.045), Value(0.005), TX(4643), Value(0.0)}; invoke(t92093, NM(171), SITE(59247), t92094, uint32_t(5)); }); });
for (Walk t92095(listed({Value((-0.05)), Value(0.04)})); t92095.next();) { Value d_48379 = t92095.now();
(void)({ const Value t92096 = p2_48376; ({ const Value t92097[] = {listed({listed({d_48379, Value(0.012)}), listed({add(d_48379, Value((0.015 * std::sin(({ double t92098 = (num(t_48361) * 9.0); (t92098 + (num(d_48379) * 50.0)); }))))), Value(0.0)})}), TX(4644), Value(0.01)}; invoke(t92096, NM(117), SITE(59248), t92097, uint32_t(3)); }); });
}
return undefined;
}
// caught 181984
Value f6487(Value c2_48815) { Globals& G = *now_; 
const Value t92989 = c2_48815; needObject(t92989); Value P15_48816 = get(t92989, NM(887), SITE(59794)); Value G23_48817 = get(t92989, NM(678), SITE(59795)); double hit3_48818 = 1.3; double len3_48821 = 13.6; Value d_48822 = ({ const Value t92990[] = {TX(4720), Value((num(get(G23_48817, NM(186), SITE(59796))) - 0.25)), made(SHAPE(1080), {Value(4.0), Value(1.0), made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6065, t92990, uint32_t(3)); });
(void)({ const Value t92999 = ({ const Value t92997 = ({ const Value t92995 = ({ const Value t92993 = ({ const Value t92991 = d_48822; ({ const Value t92992[] = {Value((num(get(G23_48817, NM(394), SITE(59797))) - 0.45)), Value(0.9)}; invoke(t92991, NM(1136), SITE(59798), t92992, uint32_t(2)); }); }); ({ const Value t92994[] = {Value(1.0)}; invoke(t92993, NM(169), SITE(59799), t92994, uint32_t(1)); }); }); ({ const Value t92996[] = {TX(509), Value(0.8)}; invoke(t92995, NM(1140), SITE(59800), t92996, uint32_t(2)); }); }); ({ const Value t92998[] = {TX(1124), Value(40.0), made(SHAPE(182), {TX(1077)})}; invoke(t92997, NM(1140), SITE(59801), t92998, uint32_t(3)); }); }); invoke(t92999, NM(101), SITE(59802), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(len3_48821), listed({Value(9.6)}), Value(function(w6490, "view", 1, {P15_48816, G23_48817}, 2)), Value(array()), listed({listed({Value(0.0), TX(4722), Value(0.0), Value(0.6), Value((hit3_48818 + 1.26))}), listed({Value((hit3_48818 + 0.02)), TX(4710), Value(5.0), Value(0.1), Value((hit3_48818 + 0.88))}), listed({Value((hit3_48818 + 0.02)), TX(4723), Value(4.0), Value(0.15)}), listed({Value((hit3_48818 + 0.9)), TX(4247), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(1422), Value(3.0)})}), Value(function(w6491, "at", 1, {P15_48816, G23_48817, Value(hit3_48818), d_48822}, 0))});
}
Value w6487(const Call& c) { (void)c;  return Value(f6487(c[0])); }
// function 182361
Value w6559(const Call& c) { (void)c;     Value p2_49126 = c[0]; 
return ({ const Value t93579 = p2_49126; ({ const Value t93580[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t93579, NM(239), SITE(60177), t93580, uint32_t(3)); }); });
}
// function 182512
Value w6600(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49263 = c.fn->held_()[0]; const double F6_49253 = num(c.fn->held_()[1]);  Value p2_49269 = c[0]; 
return ({ const Value t93823[] = {p2_49269, Value((num(y_49263) - F6_49253))}; call(G.boxjack_2455, undefined, t93823, uint32_t(2)); });
}
// impulse 183466
Value f6663(Value kind3_49502, Value rate_49503, Value rnd5_49504) { Globals& G = *now_; if (missing(rnd5_49504)) rnd5_49504 = f6667(7.0); 
Value R6_49505 = element(G.ROOMS4_6326, kind3_49502); const Value t94245 = listOf(get(R6_49505, NM(111), SITE(60540))); Value L5_49506 = element(t94245, 0.0); Value W9_49507 = element(t94245, 1.0); Value H7_49508 = element(t94245, 2.0); bool open11_49509 = !truthy(H7_49508); double c2_49510 = 343.0; double d0_49511 = num(({ const Value t94246 = global(NM(14), SITE(60541)); ({ Arr* t94247 = array(1); spread(t94247, ({ const Value t94248 = get(R6_49505, NM(123), SITE(60542)); ({ const Value t94249[] = {Value(function(w6664, "", 2, {R6_49505}, 2))}; invoke(t94248, NM(16), SITE(60543), t94249, uint32_t(1)); }); })); const Value t94247r = invoke(t94246, NM(1882), SITE(60544), t94247->a, uint32_t(t94247->n)); keep(t94247); t94247r; }); })); double n3_49512 = std::ceil((num(rate_49503) * Jmax(0.12, (num(get(R6_49505, NM(1600), SITE(60545))) * 0.9)))); Value out10_49513 = listed({({ const Value t94250[] = {Value(n3_49512)}; construct(global(NM(205), SITE(60546)), t94250, uint32_t(1)); }), ({ const Value t94251[] = {Value(n3_49512)}; construct(global(NM(205), SITE(60547)), t94251, uint32_t(1)); })});
{ double x_49516 = (-2.0);
for (; (x_49516 <= 2.0); (x_49516 = (x_49516 + 1.0))) {
{ double y_49517 = (-2.0);
for (; (y_49517 <= 2.0); (y_49517 = (y_49517 + 1.0))) {
{ double z_49518 = (-2.0);
for (; (z_49518 <= 2.0); (z_49518 = (z_49518 + 1.0))) {
{
double b_49519 = ({ double t94256 = ({ double t94255 = std::fabs(x_49516); (t94255 + std::fabs(y_49517)); }); (t94256 + std::fabs(z_49518)); });
if (truthy(({ const bool t94262 = (!truthy(b_49519) || (b_49519 > 2.0)); t94262 ? Value(t94262) : ({ const bool t94261 = open11_49509; !t94261 ? Value(t94261) : ({ const Value t94260 = ({ const Value t94259 = ({ const Value t94258 = ({ const double t94257 = x_49516; truthy(t94257) ? Value(t94257) : Value((y_49517 > 0.0)); }); truthy(t94258) ? t94258 : Value((z_49518 > 0.0)); }); truthy(t94259) ? t94259 : Value((z_49518 < (-1.0))); }); truthy(t94260) ? t94260 : Value((y_49517 < (-1.0))); }); }); }))) {
continue;
}

Value p_49521 = listed({({ double t94263 = x_49516; f6665(t94263, element(get(R6_49505, NM(123), SITE(60548)), 0.0), L5_49506); }), ({ double t94264 = y_49517; f6665(t94264, element(get(R6_49505, NM(123), SITE(60549)), 1.0), W9_49507); }), (open11_49509 ? (truthy(z_49518) ? Value((-num(element(get(R6_49505, NM(123), SITE(60550)), 2.0)))) : element(get(R6_49505, NM(123), SITE(60551)), 2.0)) : ({ double t94265 = z_49518; f6665(t94265, element(get(R6_49505, NM(123), SITE(60552)), 2.0), H7_49508); }))}); Value d_49522 = ({ const Value t94266 = p_49521; ({ const Value t94267[] = {Value(function(w6666, "", 2, {R6_49505}, 2))}; invoke(t94266, NM(16), SITE(60553), t94267, uint32_t(1)); }); }); double far8_49523 = num(({ const Value t94268 = global(NM(14), SITE(60554)); ({ Arr* t94269 = array(1); spread(t94269, d_49522); const Value t94269r = invoke(t94268, NM(1882), SITE(60555), t94269->a, uint32_t(t94269->n)); keep(t94269); t94269r; }); })); double t_49524 = ((far8_49523 - d0_49511) / c2_49510); double g_49525 = ((({ Value t94270 = get(R6_49505, NM(2499), SITE(60556)); (num(t94270) * Jpow(num(get(R6_49505, NM(568), SITE(60557))), b_49519)); }) * d0_49511) / far8_49523); double side8_49526 = (num(element(d_49522, 0.0)) / far8_49523);
for (Walk t94271(listed({Value(0.0), Value(1.0)})); t94271.next();) { Value e_49532 = t94271.now();
{
double i_49533 = (((t_49524 + ((truthy(e_49532) ? (-side8_49526) : side8_49526) * 0.00025)) + 0.00025) * num(rate_49503)); double k_49534 = std::floor(i_49533); double f3_49535 = (i_49533 - k_49534);
double a2_49536 = (g_49525 * (1.0 + ((truthy(e_49532) ? side8_49526 : (-side8_49526)) * 0.35)));
for (Walk t94272(listed({listed({Value(k_49534), Value(((1.0 - f3_49535) * 0.6))}), listed({Value((k_49534 + 1.0)), Value(((0.4 * (1.0 - f3_49535)) + (0.6 * f3_49535)))}), listed({Value((k_49534 + 2.0)), Value((0.4 * f3_49535))})})); t94272.next();) { const Value t94273 = listOf(t94272.now()); Value j_49537 = element(t94273, 0.0); Value w_49538 = element(t94273, 1.0);
if (less(j_49537, Value(n3_49512), 0)) {
(void)({ const Value t94274 = element(out10_49513, e_49532); const Value t94275 = j_49537; const Value t94276 = element(t94274, t94275); const Value t94277 = add(t94276, Value((a2_49536 * num(w_49538)))); put(t94274, t94275, t94277); t94277; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R6_49505, NM(729), SITE(60558)))) {
for (Walk t94278(out10_49513); t94278.next();) { Value o_49539 = t94278.now();
{
double start3_49540 = ((2.2 * Jcbrt(((num(L5_49506) * num(W9_49507)) * num(H7_49508)))) / c2_49510);
double low9_49541 = 0.0; double sum5_49542 = 0.0;
Value tail4_49543 = ({ const Value t94279[] = {Value(n3_49512)}; construct(global(NM(205), SITE(60559)), t94279, uint32_t(1)); });
{ double i_49545 = std::floor((start3_49540 * num(rate_49503)));
for (; (i_49545 < n3_49512); (i_49545 = (i_49545 + 1.0))) {
{
double t_49546 = (i_49545 / num(rate_49503)); double a2_49547 = Jpow(10.0, (((-3.0) * t_49546) / num(get(R6_49505, NM(1600), SITE(60560))))); Value k_49548 = ({ const Value t94281[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_49546) * ({ double t94282 = (1.0 / num(get(R6_49505, NM(1631), SITE(60561)))); (t94282 - (1.0 / num(get(R6_49505, NM(1600), SITE(60562))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_6322, undefined, t94281, uint32_t(3)); });
(void)(low9_49541 = ({ double t94284 = low9_49541; (t94284 + (({ double t94283 = ((num(call(rnd5_49504, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t94283 - low9_49541); }) * num(k_49548))); }));
double v_49549 = ((({ double t94285 = low9_49541; (t94285 / std::sqrt((num(k_49548) / (2.0 - num(k_49548))))); }) * a2_49547) * Jmin(1.0, ((t_49546 - start3_49540) / 0.012)));
(void)({ const double t94286 = v_49549; put(tail4_49543, Value(i_49545), Value(t94286)); t94286; });
(void)(sum5_49542 = (sum5_49542 + (v_49549 * v_49549)));
}
} }
double g_49544 = ({ Value t94287 = get(R6_49505, NM(729), SITE(60563)); (num(t94287) / std::sqrt(sum5_49542)); });
{ double i_49550 = 0.0;
for (; (i_49550 < n3_49512); (i_49550 = (i_49550 + 1.0))) {
(void)({ const Value t94289 = o_49539; const Value t94290 = Value(i_49550); const Value t94291 = element(t94289, t94290); const Value t94292 = add(t94291, Value((num(element(tail4_49543, i_49550)) * g_49544))); put(t94289, t94290, t94292); t94292; });
} }
}
}
}
return out10_49513;
}
// function 185257
Value w6710(const Call& c) { (void)c;   const Value n3_49748 = c.fn->held_()[0];  Value l2_49753 = c[0]; 
return Value(!truthy(({ const Value t94728 = get(n3_49748, NM(1318), SITE(60938)); ({ const Value t94729[] = {Value(function(w6711, "", 1, {l2_49753}, 2))}; invoke(t94728, NM(73), SITE(60939), t94729, uint32_t(1)); }); })));
}
// function 185418
Value w6757(const Call& c) { (void)c;   const Value t_49888 = c.fn->held_()[0];  Value p3_49910 = c[0]; 
{ double n3_49911 = 0.0;
for (; (n3_49911 < 3.0); (n3_49911 = (n3_49911 + 1.0))) {
{
Value f3_49912 = f379(t_49888, 0.5, n3_49911, Value(3.0), undefined);
(void)({ const Value t94908 = p3_49910; ({ const Value t94909[] = {Value((0.03 * std::sin(({ double t94910 = (num(f3_49912) * 7.0); (t94910 + n3_49911); })))), Value((0.95 + (num(f3_49912) * 0.3))), Value((0.02 + (0.03 * num(f3_49912)))), glue({TX(4921), Value((0.3 * (1.0 - num(f3_49912)))), TX(22)}), Value(0.0)}; invoke(t94908, NM(171), SITE(61064), t94909, uint32_t(5)); }); });
}
} }
return undefined;
}
// howFar 194234
Value f6817() { Globals& G = *now_; 
if (!truthy(get(G.S43_6792, NM(654), SITE(61551)))) {
(void)({ Value t95534 = G.S43_6792; ({ const Value t95533 = ((equal(get(G.S43_6792, NM(1230), SITE(61554)), TX(52)) && !looseEqual(({ Value t95531; t95531 = ({ const Value t95532 = G.place8_6795; if (t95532.none()) goto L95530; get(t95532, NM(382), SITE(61555)); }); L95530: t95531; }), null)) ? get(G.place8_6795, NM(382), SITE(61552)) : get(G.S43_6792, NM(57), SITE(61553))); set(t95534, NM(1458), t95533, SITE(61556)); t95533; }); });
}
return undefined;
}
// tempOf 194346
Value f6824(Value i_50186) { Globals& G = *now_; 
if (truthy(get(G.S43_6792, NM(654), SITE(61668)))) {
return ({ const Value t95630 = get(get(G.S43_6792, NM(654), SITE(61669)), NM(2540), SITE(61670)); !t95630.none() ? t95630 : Value(18.0); });
}
Value w_50187 = element(get(G.S43_6792, NM(2541), SITE(61671)), i_50186);
return Value((truthy(w_50187) ? (18.0 + ({ double t95633 = (num(element(w_50187, 0.0)) - 18.0); (t95633 * std::exp(((-({ Value t95632 = ({ const Value t95631 = global(NM(745), SITE(61672)); invoke(t95631, NM(219), SITE(61673), nullptr, uint32_t(0)); }); (num(t95632) - num(element(w_50187, 1.0))); })) / 900000.0))); })) : 18.0));
}
// function 12
Value w6939(const Call& c) { (void)c;   const Value no_50559 = c.fn->held_()[0];   
return made(SHAPE(1256), {Value(false), no_50559, no_50559});
}
// litres 745
Value w7039(const Call& c) { Globals& G = *now_; (void)c;     Value l_50821 = c[0]; 
Value v_50822 = ({ const Value t98682 = G.U_21; ({ const Value t98683[] = {TX(5324), ({ const Value t98684 = l_50821; truthy(t98684) ? t98684 : Value(0.0); })}; invoke(t98682, NM(267), SITE(64985), t98683, uint32_t(2)); }); });
return ({ const Value t98685 = v_50822; ({ const Value t98686[] = {Value((less(v_50822, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t98685, NM(437), SITE(64986), t98686, uint32_t(1)); }); });
}
// function 840
Value w7057(const Call& c) { Globals& G = *now_; (void)c;   const Value t_50892 = c.fn->held_()[0]; const Value calm2_50896 = c.fn->held_()[1];  Value c2_50899 = c[0]; 
return ({ const Value t98834[] = {c2_50899, t_50892, calm2_50896}; call(G.value_106, undefined, t98834, uint32_t(3)); });
}
// function 992
Value w7091(const Call& c) { (void)c;   const Value k_51038 = c.fn->held_()[0];  Value c2_51039 = c[0]; 
return Value(equal(get(c2_51039, NM(152), SITE(65453)), k_51038));
}
// function 1598
Value w7176(const Call& c) { (void)c;   const Value p_51506 = c.fn->held_()[0];  Value f3_51511 = c[0]; Value i_51512 = c[1]; 
return ({ const Value t100005 = p_51506; ({ const Value t100006[] = {Value(((num(i_51512) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_51511, TX(5538)}; invoke(t100005, NM(2753), SITE(66115), t100006, uint32_t(7)); }); });
}
// function 3227
Value w7305(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52422 = c.fn->held_()[0]; const Value clk2_51378 = c.fn->held_()[1]; const Value clamp66_51380 = c.fn->held_()[2]; const Value N8_52427 = c.fn->held_()[3]; const Value hub2_52428 = c.fn->held_()[4];  Value f3_52429 = c[0]; Value i_52430 = c[1]; 
const Value t102470 = listOf(element(get(self, NM(1262), SITE(67543)), i_52430)); Value X_52431 = element(t102470, 0.0); Value y_52432 = element(t102470, 1.0);
(void)({ const Value t102471 = p_52422; ({ const Value t102472[] = {X_52431, y_52432, ({ const Value t102473[] = {Value(((-120.0) + (240.0 * num(({ const Value t102474[] = {f3_52429, Value((-0.02)), Value(1.02)}; call(clamp66_51380, undefined, t102474, uint32_t(3)); })))))}; call(clk2_51378, undefined, t102473, uint32_t(1)); }), TX(5537), Value(22.0), Value(2.0), N8_52427, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102471, NM(1520), SITE(67544), t102472, uint32_t(9)); }); });
(void)({ const Value t102475 = p_52422; ({ const Value t102476[] = {X_52431, y_52432, Value(5.0), hub2_52428}; invoke(t102475, NM(349), SITE(67545), t102476, uint32_t(4)); }); });
(void)({ const Value t102477 = p_52422; ({ const Value t102478[] = {X_52431, y_52432, Value(5.0), Value(0.7), TX(5957)}; invoke(t102477, NM(48), SITE(67546), t102478, uint32_t(5)); }); });
return undefined;
}
// zone 4834
Value w7409(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_53089 = c[0]; Value f3_53090 = c[1]; Value t_53091 = c[2]; Value r4_53092 = c[3]; Value w_53093 = c[4]; Value c2_53094 = c[5]; 
(void)({ const Value t103813 = self; ({ const Value t103814[] = {get(S44_53089, NM(7), SITE(68379)), get(S44_53089, NM(8), SITE(68380)), r4_53092, w_53093, c2_53094, ({ const Value t103815 = self; ({ const Value t103816[] = {S44_53089, f3_53090}; invoke(t103815, NM(1510), SITE(68381), t103816, uint32_t(2)); }); }), ({ const Value t103817 = self; ({ const Value t103818[] = {S44_53089, t_53091}; invoke(t103817, NM(1510), SITE(68382), t103818, uint32_t(2)); }); })}; invoke(t103813, NM(48), SITE(68383), t103814, uint32_t(7)); }); });
return undefined;
}
// back 5298
Value w7475(const Call& c) { Globals& G = *now_; (void)c;     Value p_53387 = c[0]; Value S44_53388 = c[1]; 
(void)({ const Value t104549 = p_53387; ({ const Value t104550[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(684), TX(6261), Value(1.2)}; invoke(t104549, NM(509), SITE(68874), t104550, uint32_t(5)); }); });

(void)f7476((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_53387);
(void)f7476(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_53387);
(void)f7476((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_53387);
(void)f7476(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_53387);
(void)({ const Value t104551 = p_53387; ({ const Value t104552[] = {TX(6262), Value((-108.0)), Value(41.0), Value(Jmax(12.0, (8.6 / num(get(p_53387, NM(152), SITE(68875)))))), TX(6263)}; invoke(t104551, NM(626), SITE(68876), t104552, uint32_t(5)); }); });
(void)({ const Value t104553 = p_53387; ({ const Value t104554[] = {get(G.U_21, NM(126), SITE(68877)), Value(107.0), Value(43.0), Value(7.4), TX(6263), (less(get(p_53387, NM(152), SITE(68878)), Value(0.68), 0) ? made(SHAPE(1301), {Value(28.0)}) : made(SHAPE(1303), {Value(1.0), Value(20.0)}))}; invoke(t104553, NM(39), SITE(68879), t104554, uint32_t(6)); }); });
(void)({ const Value t104555 = p_53387; ({ const Value t104556[] = {Value(0.0), Value(0.0), Value(100.0), TX(5517)}; invoke(t104555, NM(349), SITE(68880), t104556, uint32_t(4)); }); });
(void)({ const Value t104557 = p_53387; ({ const Value t104558[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(6264)}; invoke(t104557, NM(48), SITE(68881), t104558, uint32_t(5)); }); });
(void)({ const Value t104559 = p_53387; ({ const Value t104560[] = {Value(0.0), Value(0.0), Value(94.0), TX(5544)}; invoke(t104559, NM(349), SITE(68882), t104560, uint32_t(4)); }); });
(void)({ const Value t104561 = p_53387; ({ const Value t104562[] = {Value(0.0), Value(0.0), Value(92.0), TX(1915), TX(5773)}; invoke(t104561, NM(925), SITE(68883), t104562, uint32_t(5)); }); });
(void)({ const Value t104563 = p_53387; ({ const Value t104564[] = {S44_53388, Value(90.0), made(SHAPE(1297), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(200), TX(200), TX(6265)}), TX(6266)})}; invoke(t104563, NM(2748), SITE(68884), t104564, uint32_t(3)); }); });
(void)({ const Value t104565 = p_53387; ({ const Value t104566[] = {S44_53388, get(S44_53388, NM(24), SITE(68885)), get(S44_53388, NM(130), SITE(68886)), Value(91.0), Value(2.6), TX(6266)}; invoke(t104565, NM(1121), SITE(68887), t104566, uint32_t(6)); }); });
(void)({ const Value t104567 = p_53387; ({ const Value t104568[] = {S44_53388, Value(65.0), Value(16.5), TX(309), made(SHAPE(1313), {G.DIN_167})}; invoke(t104567, NM(2749), SITE(68888), t104568, uint32_t(5)); }); });
(void)({ const Value t104569 = p_53387; ({ const Value t104570[] = {add(TX(5584), get(S44_53388, NM(2750), SITE(68889))), Value(0.0), Value(33.0), Value(8.0), TX(6263)}; invoke(t104569, NM(440), SITE(68890), t104570, uint32_t(5)); }); });
(void)({ const Value t104571 = p_53387; ({ const Value t104572[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4857), TX(6267)}; invoke(t104571, NM(154), SITE(68891), t104572, uint32_t(7)); }); });
return undefined;
}
// arc 6184
Value w7534(const Call& c) { (void)c;     Value p_53758 = c[0]; Value S44_53759 = c[1]; Value col_53760 = c[2]; 
{ double i_53761 = 0.0;
for (; (i_53761 < 50.0); (i_53761 = (i_53761 + 1.0))) {
{
Value c2_53762 = ({ const Value t105889[] = {Value(({ double t105890 = ((i_53761 + 0.5) / 50.0); (t105890 * num(get(S44_53759, NM(130), SITE(69702)))); }))}; call(col_53760, undefined, t105889, uint32_t(1)); });
if (truthy(c2_53762)) {
(void)({ const Value t105891 = p_53758; ({ const Value t105892[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_53762, add(({ const Value t105893 = p_53758; ({ const Value t105894[] = {S44_53759, Value(({ double t105895 = (i_53761 / 50.0); (t105895 * num(get(S44_53759, NM(130), SITE(69703)))); }))}; invoke(t105893, NM(1510), SITE(69704), t105894, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t105896 = p_53758; ({ const Value t105897[] = {S44_53759, Value(({ double t105898 = ((i_53761 + 1.0) / 50.0); (t105898 * num(get(S44_53759, NM(130), SITE(69705)))); }))}; invoke(t105896, NM(1510), SITE(69706), t105897, uint32_t(2)); }); })) - 0.012))}; invoke(t105891, NM(48), SITE(69707), t105892, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// lights 7405
Value w7664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54387 = c[0]; Value L5_54388 = c[1]; Value kind3_54389 = c[2]; Value D11_54390 = c[3]; Value f3_54391 = c[4]; Value now4_54392 = c[5]; Value flash4_54393 = c[6]; Value on14_54394 = c[7]; 
Value one11_54395 = ({ Value t107628; t107628 = ({ const Value t107629 = get(L5_54388, NM(2781), SITE(71227)); if (t107629.none()) goto L107627; element(t107629, 0.0); }); L107627: t107628; }); Value own9_54396 = (truthy(({ Value t107634; t107634 = ({ const Value t107635 = one11_54395; if (t107635.none()) goto L107633; get(t107635, NM(61), SITE(71234)); }); L107633: t107634; })) ? get(one11_54395, NM(302), SITE(71228)) : (truthy(one11_54395) ? ({ Value t107632 = get(one11_54395, NM(7), SITE(71229)); add(t107632, Value(({ Value t107631 = ({ const Value t107630 = get(get(self, NM(857), SITE(71230)), NM(7), SITE(71231)); truthy(t107630) ? t107630 : Value(0.0); }); (num(t107631) * num(get(L5_54388, NM(152), SITE(71232)))); }))); }) : get(L5_54388, NM(331), SITE(71233)))); Value R6_54397 = (truthy(get(L5_54388, NM(819), SITE(71242))) ? get(L5_54388, NM(295), SITE(71235)) : (truthy(get(self, NM(1002), SITE(71241))) ? Value(({ double t107636 = (num(get(L5_54388, NM(1008), SITE(71236))) / 2.0); Jmin(t107636, num(get(L5_54388, NM(295), SITE(71237)))); })) : (truthy(get(self, NM(294), SITE(71240))) ? get(L5_54388, NM(295), SITE(71238)) : Value((num(get(L5_54388, NM(295), SITE(71239))) - 52.0))))); double off3_54398 = (num(own9_54396) - num(get(L5_54388, NM(331), SITE(71243)))); Value cx_54399 = ({ Value t107637 = get(L5_54388, NM(331), SITE(71244)); add(t107637, Value(((std::fabs(off3_54398) <= Jmax(0.0, (num(R6_54397) - 34.0))) ? off3_54398 : 0.0))); }); double W9_54400 = ({ double t107639 = Jmin(((num(R6_54397) - std::fabs((num(cx_54399) - num(get(L5_54388, NM(331), SITE(71245)))))) * 2.0), 230.0); (t107639 - (truthy(({ const Value t107638 = get(self, NM(1002), SITE(71246)); truthy(t107638) ? t107638 : get(self, NM(294), SITE(71247)); })) ? 12.0 : 0.0)); }); Value y_54401 = ({ Value t107644 = get(L5_54388, NM(13), SITE(71248)); add(t107644, Value((truthy(({ const Value t107643 = ({ Value t107641; t107641 = ({ const Value t107642 = get(L5_54388, NM(819), SITE(71249)); if (t107642.none()) goto L107640; get(t107642, NM(145), SITE(71250)); }); L107640: t107641; }); !truthy(t107643) ? t107643 : Value(equal(kind3_54389, TX(1783))); })) ? 8.0 : 7.0))); });
if (!truthy(on14_54394)) {
{
(void)(f3_54391 = Value(0.0));
(void)(now4_54392 = Value(false));
}
}
Value bed3_54403 = Value(function(w7666, "bed3", 2, {x_54387, cx_54399, y_54401, self}, 2));
if (equal(kind3_54389, TX(1783))) {
{
(void)({ const Value t107645[] = {Value(8.0), Value(8.0)}; call(bed3_54403, undefined, t107645, uint32_t(2)); });
(void)({ double t107651 = (truthy(({ Value t107647; t107647 = ({ const Value t107648 = get(L5_54388, NM(819), SITE(71251)); if (t107648.none()) goto L107646; get(t107648, NM(145), SITE(71252)); }); L107646: t107647; })) ? 3.5 : 5.0); f7665(cx_54399, t107651, TX(5497), ({ const Value t107650 = ({ const Value t107649 = now4_54392; !truthy(t107649) ? t107649 : flash4_54393; }); truthy(t107650) ? t107650 : Value(less(f3_54391, Value(1.0), 3)); }), x_54387, y_54401); });
return undefined;
}
}
if (equal(kind3_54389, TX(628))) {
{
const Value t107653 = listOf(({ const Value t107652 = get(D11_54390, NM(98), SITE(71253)); truthy(t107652) ? t107652 : listed({TX(5497), Value(5.0)}); })); Value c2_54414 = element(t107653, 0.0); Value n4_54415 = element(t107653, 1.0); double g2_54416 = ({ double t107654 = (less(n4_54415, Value(6.0), 1) ? 14.0 : 20.0); Jmin(t107654, (W9_54400 / num(n4_54415))); });
(void)({ const Value t107655[] = {Value((((num(n4_54415) * g2_54416) / 2.0) + 1.0)), Value(7.0)}; call(bed3_54403, undefined, t107655, uint32_t(2)); });
{ double i_54417 = 0.0;
for (; less(Value(i_54417), n4_54415, 0); (i_54417 = (i_54417 + 1.0))) {
(void)({ Value t107659 = add(cx_54399, Value((({ double t107657 = i_54417; (t107657 - ((num(n4_54415) - 1.0) / 2.0)); }) * g2_54416))); f7665(t107659, Jmin(4.0, (g2_54416 * 0.31)), c2_54414, (truthy(now4_54392) ? flash4_54393 : Value(({ Value t107658 = f3_54391; less(t107658, Value(((i_54417 + 0.5) / num(n4_54415))), 1); }))), x_54387, y_54401); });
} }
return undefined;
}
}
if (equal(kind3_54389, TX(5356))) {
{
double n4_54418 = 13.0; double g2_54419 = Jmin(14.0, (W9_54400 / n4_54418));
(void)({ const Value t107660[] = {Value((((n4_54418 * g2_54419) / 2.0) + 1.0)), Value(7.0)}; call(bed3_54403, undefined, t107660, uint32_t(2)); });
{ double i_54420 = 0.0;
for (; (i_54420 < n4_54418); (i_54420 = (i_54420 + 1.0))) {
{
double e_54421 = (({ double t107662 = i_54420; Jmin(t107662, ((n4_54418 - 1.0) - i_54420)); }) / 6.0);
(void)({ Value t107663 = add(cx_54399, Value(((i_54420 - 6.0) * g2_54419))); Value t107664 = (truthy(now4_54392) ? TX(6711) : ((e_54421 < 0.34) ? TX(6255) : ((e_54421 < 0.67) ? TX(6712) : TX(5497)))); f7665(t107663, Jmin(3.6, (g2_54419 * 0.31)), t107664, (truthy(now4_54392) ? flash4_54393 : Value(less(f3_54391, Value(((e_54421 * 0.92) + 0.05)), 1))), x_54387, y_54401); });
}
} }
return undefined;
}
}
double n3_54404 = 15.0; double g_54405 = 3.0; double w_54406 = ((W9_54400 - (g_54405 * (n3_54404 - 1.0))) / n3_54404); double lit8_54407 = Jround((num(f3_54391) * n3_54404));
(void)({ const Value t107665[] = {Value(((W9_54400 / 2.0) + 5.0)), Value(7.0)}; call(bed3_54403, undefined, t107665, uint32_t(2)); });
{ double i_54422 = 0.0;
for (; (i_54422 < n3_54404); (i_54422 = (i_54422 + 1.0))) {
{
(void)({ const Value t107667 = (truthy(now4_54392) ? (truthy(flash4_54393) ? TX(6713) : get(G.C_30, NM(1119), SITE(71254))) : ((i_54422 < lit8_54407) ? ((i_54422 < 6.0) ? get(G.C_30, NM(2027), SITE(71255)) : ((i_54422 < 11.0) ? get(G.C_30, NM(32), SITE(71256)) : get(G.C_30, NM(24), SITE(71257)))) : TX(6714))); set(x_54387, NM(27), t107667, SITE(71258)); t107667; });
(void)({ const Value t107668 = x_54387; ({ const Value t107669[] = {Value(({ double t107670 = (num(cx_54399) - (W9_54400 / 2.0)); (t107670 + (i_54422 * (w_54406 + g_54405))); })), Value((num(y_54401) - 4.0)), Value(w_54406), Value(8.0)}; invoke(t107668, NM(46), SITE(71259), t107669, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 8270
Value w7777(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_54824 = c.fn->held_()[0]; const Value f3_54820 = c.fn->held_()[1];  Value v_54829 = c[0]; Value j_54830 = c[1]; 
return ({ const Value t108513[] = {v_54829, element(q2_54824, j_54830), f3_54820}; call(G.blend_196, undefined, t108513, uint32_t(3)); });
}
// soilOf 9655
Value w7904(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55357 = c[0]; Value R6_55358 = c[1]; 
return ({ const Value t109837 = ({ const Value t109836 = get(R6_55358, NM(1413), SITE(73170)); truthy(t109836) ? t109836 : ({ Value t109833; t109833 = ({ const Value t109835 = ({ Value t109834 = G.DIRT_311; element(t109834, get(land2_55357, NM(80), SITE(73171))); }); if (t109835.none()) goto L109832; get(t109835, NM(178), SITE(73172)); }); L109832: t109833; }); }); truthy(t109837) ? t109837 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// hills 10394
Value w7961(const Call& c) { (void)c;     Value x_55784 = c[0]; Value w_55785 = c[1]; Value h4_55786 = c[2]; Value y_55787 = c[3]; Value a2_55788 = c[4]; Value col_55789 = c[5]; Value r4_55790 = c[6]; 
(void)({ const Value t110702 = col_55789; set(x_55784, NM(27), t110702, SITE(73885)); t110702; });
(void)({ const Value t110703 = x_55784; invoke(t110703, NM(119), SITE(73886), nullptr, uint32_t(0)); });
(void)({ const Value t110704 = x_55784; ({ const Value t110705[] = {Value(0.0), h4_55786}; invoke(t110704, NM(326), SITE(73887), t110705, uint32_t(2)); }); });
{ double i_55791 = 0.0;
for (; (i_55791 <= 24.0); (i_55791 = (i_55791 + 1.0))) {
(void)({ const Value t110707 = x_55784; ({ const Value t110708[] = {Value(((num(w_55785) * i_55791) / 24.0)), Value(({ double t110710 = (num(h4_55786) * num(y_55787)); (t110710 + ({ double t110709 = (num(a2_55788) * num(h4_55786)); (t110709 * (num(call(r4_55790, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t110707, NM(276), SITE(73888), t110708, uint32_t(2)); }); });
} }
(void)({ const Value t110711 = x_55784; ({ const Value t110712[] = {w_55785, h4_55786}; invoke(t110711, NM(276), SITE(73889), t110712, uint32_t(2)); }); });
(void)({ const Value t110713 = x_55784; invoke(t110713, NM(204), SITE(73890), nullptr, uint32_t(0)); });
return undefined;
}
// function 11192
Value w8061(const Call& c) { (void)c;     const Value t111448 = listOf(c[0]); Value z_56236 = element(t111448, 0.0); Value y_56237 = element(t111448, 1.0); 
return listed({Value((-num(z_56236))), y_56237});
}
// function 11282
Value w8075(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56254 = c.fn->held_()[0];  Value s2_56260 = c[0]; 
double a2_56261 = (less(s2_56260, Value(0.0), 1) ? 58.0 : (-62.0)); double b_56262 = (less(s2_56260, Value(0.0), 1) ? 62.0 : (-58.0));
(void)({ const Value t111530[] = {K2_56254, Value((-170.0)), Value(50.0), Value(a2_56261), Value((-98.0)), Value(96.0), Value(b_56262), TX(120)}; call(G.box2_432, undefined, t111530, uint32_t(8)); });
(void)({ const Value t111531[] = {K2_56254, Value((-30.0)), Value(50.0), Value(a2_56261), Value(40.0), Value(96.0), Value(b_56262), TX(120)}; call(G.box2_432, undefined, t111531, uint32_t(8)); });
(void)({ const Value t111532[] = {K2_56254, Value((-170.0)), Value(90.0), Value((less(s2_56260, Value(0.0), 1) ? 62.0 : (-63.0))), Value((-98.0)), Value(95.0), Value((less(s2_56260, Value(0.0), 1) ? 63.0 : (-62.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111532, uint32_t(8)); });
(void)({ const Value t111533[] = {K2_56254, Value((-30.0)), Value(90.0), Value((less(s2_56260, Value(0.0), 1) ? 62.0 : (-63.0))), Value(40.0), Value(95.0), Value((less(s2_56260, Value(0.0), 1) ? 63.0 : (-62.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111533, uint32_t(8)); });
(void)({ const Value t111534[] = {K2_56254, Value((-92.0)), Value(60.0), Value((less(s2_56260, Value(0.0), 1) ? 58.0 : (-72.0))), Value((-40.0)), Value(64.0), Value((less(s2_56260, Value(0.0), 1) ? 72.0 : (-58.0))), G.DARK3_418}; call(G.box2_432, undefined, t111534, uint32_t(8)); });
return undefined;
}
// back 12517
Value w8175(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56556 = c[0]; 
(void)({ const Value t112675 = P15_56556; ({ const Value t112676[] = {({ const Value t112677[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx3_445, undefined, t112677, uint32_t(4)); }), TX(70), Value(0.35)}; invoke(t112675, NM(116), SITE(74516), t112676, uint32_t(3)); }); });
(void)({ const Value t112678[] = {P15_56556, ({ const Value t112679[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan_447, undefined, t112679, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one_488, undefined, t112678, uint32_t(5)); });
(void)({ const Value t112680 = P15_56556; ({ const Value t112681[] = {({ const Value t112682[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan_447, undefined, t112682, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t112680, NM(116), SITE(74517), t112681, uint32_t(3)); }); });
(void)({ const Value t112683[] = {P15_56556, ({ const Value t112684[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx3_445, undefined, t112684, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one_488, undefined, t112683, uint32_t(5)); });
(void)({ const Value t112685[] = {P15_56556, ({ const Value t112686[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx3_445, undefined, t112686, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one_488, undefined, t112685, uint32_t(5)); });
(void)({ const Value t112687 = P15_56556; ({ const Value t112688[] = {({ const Value t112689[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx3_445, undefined, t112689, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t112687, NM(117), SITE(74518), t112688, uint32_t(4)); }); });
(void)({ const Value t112690 = P15_56556; ({ const Value t112691[] = {({ const Value t112692[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx3_445, undefined, t112692, uint32_t(5)); }), TX(119)}; invoke(t112690, NM(116), SITE(74519), t112691, uint32_t(2)); }); });
(void)({ const Value t112693[] = {P15_56556, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(7014), Value(true), Value(1.4)}; call(G.lam_7263, undefined, t112693, uint32_t(5)); });
(void)({ const Value t112694[] = {P15_56556, Value(34.0), Value(47.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7266, undefined, t112694, uint32_t(6)); });
(void)({ const Value t112695 = P15_56556; ({ const Value t112696[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t112695, NM(136), SITE(74520), t112696, uint32_t(4)); }); });
(void)({ const Value t112697 = P15_56556; ({ const Value t112698[] = {({ const Value t112699[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx3_445, undefined, t112699, uint32_t(5)); }), G.KEI_464}; invoke(t112697, NM(116), SITE(74521), t112698, uint32_t(2)); }); });
(void)({ const Value t112700 = P15_56556; ({ const Value t112701[] = {TX(287), ({ const Value t112702[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx3_445, undefined, t112702, uint32_t(5)); })}; invoke(t112700, NM(133), SITE(74522), t112701, uint32_t(2)); }); });
return undefined;
}
// back 12828
Value w8196(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56592 = c[0]; 
(void)({ const Value t113040 = P15_56592; ({ const Value t113041[] = {({ const Value t113042[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx3_445, undefined, t113042, uint32_t(5)); }), Value(0.6), TX(123), Value(0.5)}; invoke(t113040, NM(117), SITE(74616), t113041, uint32_t(4)); }); });
(void)({ const Value t113043[] = {P15_56592, ({ const Value t113044[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx3_445, undefined, t113044, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one_488, undefined, t113043, uint32_t(5)); });
(void)({ const Value t113045 = P15_56592; ({ const Value t113046[] = {({ const Value t113047[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx3_445, undefined, t113047, uint32_t(5)); }), TX(92), Value(0.14)}; invoke(t113045, NM(116), SITE(74617), t113046, uint32_t(3)); }); });
for (Walk t113048(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t113048.next();) { const Value t113049 = listOf(t113048.now()); Value x_56593 = element(t113049, 0.0); Value c2_56594 = element(t113049, 1.0);
{
(void)({ const Value t113050 = P15_56592; ({ const Value t113051[] = {({ const Value t113052[] = {listed({x_56593, Value(112.0), Value(0.0)}), listed({add(x_56593, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_56593) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_444, undefined, t113052, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t113050, NM(116), SITE(74618), t113051, uint32_t(2)); }); });
(void)({ const Value t113053 = P15_56592; ({ const Value t113054[] = {({ const Value t113055[] = {x_56593, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov3_446, undefined, t113055, uint32_t(4)); }), c2_56594}; invoke(t113053, NM(116), SITE(74619), t113054, uint32_t(2)); }); });
}
}
(void)({ const Value t113056[] = {P15_56592, Value(40.0), Value(58.0), TX(116), Value(98.0), Value(88.0)}; call(G.bump_7266, undefined, t113056, uint32_t(6)); });
(void)({ const Value t113057[] = {P15_56592, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(7036), Value(true), Value(1.4), TX(119)}; call(G.lam_7263, undefined, t113057, uint32_t(6)); });
(void)({ const Value t113058 = P15_56592; ({ const Value t113059[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t113058, NM(136), SITE(74620), t113059, uint32_t(4)); }); });
(void)({ const Value t113060 = P15_56592; ({ const Value t113061[] = {({ const Value t113062[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx3_445, undefined, t113062, uint32_t(5)); }), TX(59)}; invoke(t113060, NM(129), SITE(74621), t113061, uint32_t(2)); }); });
(void)({ const Value t113063 = P15_56592; ({ const Value t113064[] = {({ const Value t113065[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx3_445, undefined, t113065, uint32_t(5)); }), TX(119)}; invoke(t113063, NM(116), SITE(74622), t113064, uint32_t(2)); }); });
(void)({ const Value t113066[] = {P15_56592, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe_460, undefined, t113066, uint32_t(4)); });
return undefined;
}
// nose 13360
Value w8239(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56681 = c[0]; 
(void)f115(P15_56681, listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}), undefined);
(void)({ Value t113710 = ({ const Value t113709[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_444, undefined, t113709, uint32_t(4)); }); f97(P15_56681, t113710, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t113711 = P15_56681; ({ const Value t113712[] = {TX(143), ({ const Value t113713[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx3_445, undefined, t113713, uint32_t(5)); })}; invoke(t113711, NM(133), SITE(74808), t113712, uint32_t(2)); }); });
(void)({ const Value t113714 = P15_56681; ({ const Value t113715[] = {({ const Value t113716[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx3_445, undefined, t113716, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113714, NM(117), SITE(74809), t113715, uint32_t(4)); }); });
(void)({ const Value t113717[] = {P15_56681, ({ const Value t113718[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx3_445, undefined, t113718, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole_470, undefined, t113717, uint32_t(4)); });
(void)({ const Value t113719[] = {P15_56681, Value(34.0), Value(53.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7266, undefined, t113719, uint32_t(6)); });
(void)({ const Value t113720[] = {P15_56681, Value(44.0)}; call(G.keip_516, undefined, t113720, uint32_t(2)); });
return undefined;
}
// back 13910
Value w8276(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56767 = c[0]; 
Value l_56768 = ({ const Value t114101[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx3_445, undefined, t114101, uint32_t(5)); });
(void)f117(P15_56767, 104.0, 198.0, 312.0, made(SHAPE(1421), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t114102 = P15_56767; ({ const Value t114103[] = {l_56768, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t114102, NM(116), SITE(74917), t114103, uint32_t(2)); }); });
(void)({ const Value t114104 = P15_56767; ({ const Value t114105[] = {l_56768, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t114104, NM(127), SITE(74918), t114105, uint32_t(4)); }); });
{ double x_56769 = 8.0;
for (; (x_56769 < 104.0); (void)(x_56769 = (x_56769 + 12.0))) {
(void)({ const Value t114107 = P15_56767; ({ const Value t114108[] = {glue({TX(89), Value(x_56769), TX(7091), Value(x_56769), TX(7092)}), Value(0.8), TX(70), Value(0.22)}; invoke(t114107, NM(128), SITE(74919), t114108, uint32_t(4)); }); });
} }
(void)({ const Value t114109 = P15_56767; ({ const Value t114110[] = {l_56768, Value(0.9), TX(70), Value(0.7)}; invoke(t114109, NM(117), SITE(74920), t114110, uint32_t(4)); }); });
(void)({ const Value t114111 = P15_56767; ({ const Value t114112[] = {({ const Value t114113[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx3_445, undefined, t114113, uint32_t(5)); }), TX(119)}; invoke(t114111, NM(129), SITE(74921), t114112, uint32_t(2)); }); });
(void)({ const Value t114114 = P15_56767; ({ const Value t114115[] = {TX(7093), Value(3.0), TX(152), Value(0.9)}; invoke(t114114, NM(128), SITE(74922), t114115, uint32_t(4)); }); });
(void)f131(P15_56767, 92.0, made(SHAPE(1315), {Value(104.0)}));
(void)({ const Value t114116[] = {P15_56767, Value(100.0), Value(312.0)}; call(G.tops_524, undefined, t114116, uint32_t(3)); });
(void)({ const Value t114117 = P15_56767; ({ const Value t114118[] = {({ const Value t114119[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_444, undefined, t114119, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t114117, NM(129), SITE(74923), t114118, uint32_t(2)); }); });
return undefined;
}
// back 14161
Value w8295(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56820 = c[0]; 
(void)({ const Value t114375 = P15_56820; ({ const Value t114376[] = {({ const Value t114377[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov3_446, undefined, t114377, uint32_t(4)); }), Value(1.0), TX(123), Value(0.5)}; invoke(t114375, NM(117), SITE(75006), t114376, uint32_t(4)); }); });
(void)({ const Value t114378 = P15_56820; ({ const Value t114379[] = {({ const Value t114380[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov3_446, undefined, t114380, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t114378, NM(116), SITE(75007), t114379, uint32_t(2)); }); });
Value f3_56821 = ({ const Value t114381[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_444, undefined, t114381, uint32_t(4)); });
(void)({ const Value t114382 = P15_56820; ({ const Value t114383[] = {f3_56821, TX(129)}; invoke(t114382, NM(116), SITE(75008), t114383, uint32_t(2)); }); });
(void)({ const Value t114384 = P15_56820; ({ const Value t114385[] = {f3_56821, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t114384, NM(127), SITE(75009), t114385, uint32_t(4)); }); });
(void)({ const Value t114386 = P15_56820; ({ const Value t114387[] = {f3_56821, Value(0.8), TX(70), Value(0.7)}; invoke(t114386, NM(117), SITE(75010), t114387, uint32_t(4)); }); });
(void)({ const Value t114388 = P15_56820; ({ const Value t114389[] = {({ const Value t114390[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx3_445, undefined, t114390, uint32_t(5)); }), TX(128)}; invoke(t114388, NM(116), SITE(75011), t114389, uint32_t(2)); }); });
(void)({ const Value t114391 = P15_56820; ({ const Value t114392[] = {TX(7114), Value(6.0), TX(165), Value(1.0)}; invoke(t114391, NM(128), SITE(75012), t114392, uint32_t(4)); }); });
(void)({ const Value t114393 = P15_56820; ({ const Value t114394[] = {TX(7114), Value(0.8), TX(70), Value(0.5)}; invoke(t114393, NM(128), SITE(75013), t114394, uint32_t(4)); }); });
(void)({ const Value t114395 = P15_56820; ({ const Value t114396[] = {TX(7115), Value(4.0), TX(165), Value(1.0)}; invoke(t114395, NM(128), SITE(75014), t114396, uint32_t(4)); }); });
Value g_56822 = ({ const Value t114397[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_444, undefined, t114397, uint32_t(4)); });
(void)({ const Value t114398 = P15_56820; ({ const Value t114399[] = {g_56822, TX(128)}; invoke(t114398, NM(116), SITE(75015), t114399, uint32_t(2)); }); });
(void)({ const Value t114400 = P15_56820; ({ const Value t114401[] = {g_56822, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t114400, NM(127), SITE(75016), t114401, uint32_t(4)); }); });
(void)({ const Value t114402 = P15_56820; ({ const Value t114403[] = {g_56822, Value(0.8), TX(70), Value(0.7)}; invoke(t114402, NM(117), SITE(75017), t114403, uint32_t(4)); }); });
Value h4_56823 = ({ const Value t114404[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_444, undefined, t114404, uint32_t(4)); });
(void)({ const Value t114405 = P15_56820; ({ const Value t114406[] = {h4_56823, TX(129)}; invoke(t114405, NM(116), SITE(75018), t114406, uint32_t(2)); }); });
(void)({ const Value t114407 = P15_56820; ({ const Value t114408[] = {h4_56823, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114407, NM(127), SITE(75019), t114408, uint32_t(4)); }); });
(void)({ const Value t114409 = P15_56820; ({ const Value t114410[] = {h4_56823, Value(0.8), TX(70), Value(0.7)}; invoke(t114409, NM(117), SITE(75020), t114410, uint32_t(4)); }); });
(void)({ const Value t114411[] = {P15_56820, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(128)}; call(G.rungs_489, undefined, t114411, uint32_t(7)); });
(void)f131(P15_56820, 98.0, made(SHAPE(1431), {TX(126), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// back 14420
Value w8313(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56876 = c[0]; 
Value e_56877 = ({ const Value t114620[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov3_446, undefined, t114620, uint32_t(4)); });
(void)({ const Value t114621 = P15_56876; ({ const Value t114622[] = {e_56877, Value(0.9), TX(123), Value(0.6)}; invoke(t114621, NM(117), SITE(75087), t114622, uint32_t(4)); }); });
(void)({ const Value t114623 = P15_56876; ({ const Value t114624[] = {e_56877, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.34)})})}; invoke(t114623, NM(127), SITE(75088), t114624, uint32_t(4)); }); });
(void)({ const Value t114625 = P15_56876; ({ const Value t114626[] = {({ const Value t114627[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx3_445, undefined, t114627, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t114625, NM(131), SITE(75089), t114626, uint32_t(4)); }); });
(void)({ const Value t114628[] = {P15_56876, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_489, undefined, t114628, uint32_t(6)); });
(void)({ const Value t114629 = P15_56876; ({ const Value t114630[] = {({ const Value t114631[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_444, undefined, t114631, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t114629, NM(116), SITE(75090), t114630, uint32_t(2)); }); });
(void)({ const Value t114632 = P15_56876; ({ const Value t114633[] = {({ const Value t114634[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_444, undefined, t114634, uint32_t(4)); }), Value(1.0), TX(92), Value(0.7)}; invoke(t114632, NM(117), SITE(75091), t114633, uint32_t(4)); }); });
(void)({ const Value t114635 = P15_56876; ({ const Value t114636[] = {({ const Value t114637[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx3_445, undefined, t114637, uint32_t(5)); }), TX(128)}; invoke(t114635, NM(116), SITE(75092), t114636, uint32_t(2)); }); });
(void)({ const Value t114638 = P15_56876; ({ const Value t114639[] = {({ const Value t114640[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx3_445, undefined, t114640, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t114638, NM(127), SITE(75093), t114639, uint32_t(4)); }); });
(void)({ const Value t114641 = P15_56876; ({ const Value t114642[] = {({ const Value t114643[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov3_446, undefined, t114643, uint32_t(3)); }), TX(129)}; invoke(t114641, NM(116), SITE(75094), t114642, uint32_t(2)); }); });
(void)({ const Value t114644 = P15_56876; ({ const Value t114645[] = {({ const Value t114646[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov3_446, undefined, t114646, uint32_t(3)); }), Value(1.2), TX(70), Value(0.6)}; invoke(t114644, NM(117), SITE(75095), t114645, uint32_t(4)); }); });
(void)f134(P15_56876, Value(112.0), MISSING);
return undefined;
}
// first 14750
Value w8343(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56941 = c[0]; 
for (Walk t115027(listed({Value(0.0)})); t115027.next();) { Value x_56942 = t115027.now();
{
Value d_56943 = ({ const Value t115028[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan_447, undefined, t115028, uint32_t(5)); });
(void)({ const Value t115029 = P15_56941; ({ const Value t115030[] = {d_56943, TX(113)}; invoke(t115029, NM(116), SITE(75211), t115030, uint32_t(2)); }); });
(void)({ const Value t115031 = P15_56941; ({ const Value t115032[] = {d_56943, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t115031, NM(127), SITE(75212), t115032, uint32_t(4)); }); });
(void)({ const Value t115033 = P15_56941; ({ const Value t115034[] = {d_56943, Value(0.5), TX(123), Value(0.6)}; invoke(t115033, NM(117), SITE(75213), t115034, uint32_t(4)); }); });
}
}
return undefined;
}
// box3 16263
Value w8469(const Call& c) { (void)c;     Value x_57259 = c[0]; Value y_57260 = c[1]; Value w_57261 = c[2]; Value h4_57262 = c[3]; Value t116784 = c[4]; if (t116784.undef()) t116784 = Value(0.0); Value r4_57263 = t116784; 
return glue({TX(89), add(Value((num(x_57259) - (num(w_57261) / 2.0))), r4_57263), TX(1), Value((num(y_57260) - (num(h4_57262) / 2.0))), TX(2726), Value((num(w_57261) - (2.0 * num(r4_57263)))), TX(483), r4_57263, TX(484), r4_57263, TX(1), r4_57263, TX(2727), Value((num(h4_57262) - (2.0 * num(r4_57263)))), TX(7252), r4_57263, TX(67), Value((-num(r4_57263))), TX(1), r4_57263, TX(2726), Value(((2.0 * num(r4_57263)) - num(w_57261))), TX(483), Value((-num(r4_57263))), TX(484), Value((-num(r4_57263))), TX(1), Value((-num(r4_57263))), TX(2727), Value(((2.0 * num(r4_57263)) - num(h4_57262))), TX(7252), Value((-num(r4_57263))), TX(67), r4_57263, TX(1), Value((-num(r4_57263))), TX(91)});
}
// seatOf 19990
Value w8593(const Call& c) { (void)c;     Value S44_57987 = c[0]; 
return made(SHAPE(1448), {listed({element(S44_57987, 0.0), element(S44_57987, 1.0)}), Value((-num(element(S44_57987, 2.0)))), Value(((-num(element(S44_57987, 2.0))) * 0.25)), (truthy(element(S44_57987, 3.0)) ? listed({Value((num(element(S44_57987, 3.0)) - 1.0)), add(element(S44_57987, 4.0), Value(9.0)), Value(16.0)}) : listed({add(element(S44_57987, 0.0), Value(42.0)), add(element(S44_57987, 1.0), Value(30.0)), Value(12.0)})), Value(0.35), Value(2.5)});
}
// PEAK 23848
Value w8652(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121927 = G.peak_698; if (t121927.none()) { t121927 = ({ const Value t121928[] = {TX(8170)}; call(G.make2_690, undefined, t121928, uint32_t(1)); }); G.peak_698 = t121927; } t121927; });
}
// rubyOf 24004
Value w8674(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58221 = c[0]; Value b_58222 = c[1]; 
return ({ const Value t122042 = G.RUBY_713; const Value t122043 = add(q2_58221, b_58222); Value t122041 = element(t122042, t122043); if (t122041.none()) { t122041 = add(TX(1790), ({ const Value t122049 = ({ const Value t122047 = ({ Arr* t122044 = array(2); spread(t122044, ({ const Value t122045 = listed({q2_58221, b_58222}); ({ const Value t122046[] = {Value(function(w8675, "", 1, {}, 2))}; invoke(t122045, NM(16), SITE(77864), t122046, uint32_t(1)); }); })); t122044->push(Value(1.0)); const Value t122044r = call(G.ruby_390, undefined, t122044->a, uint32_t(t122044->n)); keep(t122044); t122044r; }); ({ const Value t122048[] = {Value(function(w8677, "", 1, {}, 2))}; invoke(t122047, NM(16), SITE(77865), t122048, uint32_t(1)); }); }); ({ const Value t122050[] = {TX(2)}; invoke(t122049, NM(17), SITE(77866), t122050, uint32_t(1)); }); })); put(t122042, t122043, t122041); } t122041; });
}
// racer 24047
Value w8700(const Call& c) { Globals& G = *now_; (void)c;     Value i_58276 = c[0]; Value coat3_58277 = c[1]; Value bare6_58278 = c[2]; 
return ({ Obj* t122188 = object(4); t122188->put(NM(284), TX(8177)); t122188->put(NM(283), TX(8178)); t122188->put(NM(297), (truthy(bare6_58278) ? null : TX(438))); copyInto(t122188, ({ const Value t122189[] = {i_58276, coat3_58277}; call(G.dress_726, undefined, t122189, uint32_t(2)); })); Value{t122188}; });
}
// front 26798
Value w8777(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58631 = c[0]; 
(void)({ const Value t125141 = P15_58631; ({ const Value t125142[] = {({ const Value t125143[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box4_742, undefined, t125143, uint32_t(4)); }), TX(70)}; invoke(t125141, NM(116), SITE(78895), t125142, uint32_t(2)); }); });
(void)({ const Value t125144 = P15_58631; ({ const Value t125145[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t125144, NM(150), SITE(78896), t125145, uint32_t(3)); }); });
Value b_58632 = ({ const Value t125146[] = {TX(8739)}; call(G.half_737, undefined, t125146, uint32_t(1)); });
(void)({ const Value t125147[] = {P15_58631, b_58632, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint_744, undefined, t125147, uint32_t(6)); });
(void)({ const Value t125148 = P15_58631; ({ const Value t125149[] = {({ const Value t125150[] = {TX(8740)}; call(G.half_737, undefined, t125150, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.25), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t125148, NM(127), SITE(78897), t125149, uint32_t(4)); }); });
(void)({ const Value t125151 = P15_58631; ({ const Value t125152[] = {({ const Value t125153[] = {TX(8741)}; call(G.arch_738, undefined, t125153, uint32_t(1)); }), Value(0.7), TX(116), Value(0.55)}; invoke(t125151, NM(117), SITE(78898), t125152, uint32_t(4)); }); });
(void)({ const Value t125154[] = {P15_58631, ({ const Value t125155[] = {TX(8742)}; call(G.half_737, undefined, t125155, uint32_t(1)); }), ({ const Value t125156[] = {TX(8743)}; call(G.half_737, undefined, t125156, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane2_746, undefined, t125154, uint32_t(5)); });
(void)({ const Value t125157 = P15_58631; ({ const Value t125158[] = {({ const Value t125159[] = {TX(8744)}; call(G.run2_740, undefined, t125159, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t125157, NM(117), SITE(78899), t125158, uint32_t(4)); }); });
(void)({ const Value t125160 = P15_58631; ({ const Value t125161[] = {({ const Value t125162[] = {TX(8745)}; call(G.run2_740, undefined, t125162, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t125160, NM(117), SITE(78900), t125161, uint32_t(4)); }); });
(void)({ const Value t125163 = P15_58631; ({ const Value t125164[] = {({ const Value t125165[] = {TX(8746)}; call(G.half_737, undefined, t125165, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.12)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t125163, NM(127), SITE(78901), t125164, uint32_t(4)); }); });
(void)({ const Value t125166 = P15_58631; ({ const Value t125167[] = {({ const Value t125168[] = {TX(8747)}; call(G.arch_738, undefined, t125168, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t125166, NM(117), SITE(78902), t125167, uint32_t(4)); }); });
(void)({ const Value t125169 = P15_58631; ({ const Value t125170[] = {({ const Value t125171[] = {TX(8748)}; call(G.run2_740, undefined, t125171, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t125169, NM(128), SITE(78903), t125170, uint32_t(4)); }); });
(void)({ const Value t125172 = P15_58631; ({ const Value t125173[] = {({ const Value t125174[] = {TX(8749)}; call(G.arch_738, undefined, t125174, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t125172, NM(117), SITE(78904), t125173, uint32_t(4)); }); });
(void)({ const Value t125175 = P15_58631; ({ const Value t125176[] = {({ const Value t125177[] = {TX(8750)}; call(G.shut_739, undefined, t125177, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t125175, NM(135), SITE(78905), t125176, uint32_t(4)); }); });
(void)({ const Value t125178 = P15_58631; ({ const Value t125179[] = {({ const Value t125180[] = {TX(8751)}; call(G.half_737, undefined, t125180, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t125178, NM(127), SITE(78906), t125179, uint32_t(4)); }); });
(void)({ const Value t125181 = P15_58631; ({ const Value t125182[] = {({ const Value t125183[] = {TX(8751)}; call(G.half_737, undefined, t125183, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t125181, NM(117), SITE(78907), t125182, uint32_t(4)); }); });
(void)({ const Value t125184 = P15_58631; ({ const Value t125185[] = {({ const Value t125186[] = {TX(8752)}; call(G.half_737, undefined, t125186, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t125184, NM(127), SITE(78908), t125185, uint32_t(4)); }); });
(void)({ const Value t125187 = P15_58631; ({ const Value t125188[] = {({ const Value t125189[] = {TX(8753)}; call(G.half_737, undefined, t125189, uint32_t(1)); }), TX(70)}; invoke(t125187, NM(116), SITE(78909), t125188, uint32_t(2)); }); });
{ double y_58634 = 50.6;
for (; (y_58634 < 64.0); (void)(y_58634 = (y_58634 + 2.3))) {
(void)({ const Value t125191 = P15_58631; ({ const Value t125192[] = {glue({TX(89), ({ const Value t125193[] = {Value(((-45.6) + ((y_58634 - 50.0) * 0.2)))}; call(G.R_733, undefined, t125193, uint32_t(1)); }), TX(1), ({ const Value t125194[] = {Value(y_58634)}; call(G.R_733, undefined, t125194, uint32_t(1)); }), TX(7341), ({ const Value t125195[] = {Value((45.6 - ((y_58634 - 50.0) * 0.2)))}; call(G.R_733, undefined, t125195, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t125191, NM(117), SITE(78910), t125192, uint32_t(4)); }); });
} }
{ double x_58635 = 5.6;
for (; (x_58635 < 44.0); (void)(x_58635 = (x_58635 + 5.6))) {
(void)({ const Value t125197 = P15_58631; ({ const Value t125198[] = {glue({TX(89), ({ const Value t125199[] = {Value(x_58635)}; call(G.R_733, undefined, t125199, uint32_t(1)); }), TX(8754), ({ const Value t125200[] = {Value((x_58635 * 0.97))}; call(G.R_733, undefined, t125200, uint32_t(1)); }), TX(8755)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t125197, NM(128), SITE(78911), t125198, uint32_t(4)); }); });
} }
(void)({ const Value t125201 = P15_58631; ({ const Value t125202[] = {({ const Value t125203[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov4_741, undefined, t125203, uint32_t(3)); }), TX(113), Value(0.3)}; invoke(t125201, NM(129), SITE(78912), t125202, uint32_t(3)); }); });
(void)({ const Value t125204 = P15_58631; ({ const Value t125205[] = {({ const Value t125206[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov4_741, undefined, t125206, uint32_t(3)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t125204, NM(128), SITE(78913), t125205, uint32_t(4)); }); });
(void)({ const Value t125207 = P15_58631; ({ const Value t125208[] = {({ const Value t125209[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov4_741, undefined, t125209, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t125207, NM(135), SITE(78914), t125208, uint32_t(4)); }); });
(void)({ const Value t125210 = P15_58631; ({ const Value t125211[] = {({ const Value t125212[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov4_741, undefined, t125212, uint32_t(3)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t125210, NM(128), SITE(78915), t125211, uint32_t(4)); }); });
(void)({ const Value t125213 = P15_58631; ({ const Value t125214[] = {TX(117), ({ const Value t125215[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov4_741, undefined, t125215, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t125213, NM(133), SITE(78916), t125214, uint32_t(3)); }); });
(void)({ const Value t125216 = P15_58631; ({ const Value t125217[] = {({ const Value t125218[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov4_741, undefined, t125218, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t125216, NM(135), SITE(78917), t125217, uint32_t(4)); }); });
for (Walk t125219(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t125219.next();) { Value x_58636 = t125219.now();
(void)({ const Value t125220 = P15_58631; ({ const Value t125221[] = {glue({TX(89), x_58636, TX(1), ({ const Value t125222[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_58636) - 60.0), 2.0)))))}; call(G.R_733, undefined, t125222, uint32_t(1)); }), TX(7684), ({ const Value t125223[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_58636) - 60.0), 2.0)))))}; call(G.R_733, undefined, t125223, uint32_t(1)); })}), Value(0.22), TX(119), Value(0.4)}; invoke(t125220, NM(128), SITE(78918), t125221, uint32_t(4)); }); });
}
(void)({ const Value t125224 = P15_58631; ({ const Value t125225[] = {({ const Value t125226[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box4_742, undefined, t125226, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t125224, NM(129), SITE(78919), t125225, uint32_t(3)); }); });
(void)({ const Value t125227 = P15_58631; ({ const Value t125228[] = {TX(143), ({ const Value t125229[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t125229, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t125227, NM(133), SITE(78920), t125228, uint32_t(3)); }); });
Value u_58633 = ({ const Value t125230[] = {TX(8736)}; call(G.half_737, undefined, t125230, uint32_t(1)); });
(void)({ const Value t125231 = P15_58631; ({ const Value t125232[] = {u_58633, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t125231, NM(127), SITE(78921), t125232, uint32_t(4)); }); });
(void)({ const Value t125233 = P15_58631; ({ const Value t125234[] = {u_58633, Value(0.4), TX(70), Value(0.7)}; invoke(t125233, NM(117), SITE(78922), t125234, uint32_t(4)); }); });
(void)({ const Value t125235 = P15_58631; ({ const Value t125236[] = {({ const Value t125237[] = {TX(8737)}; call(G.arch_738, undefined, t125237, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125235, NM(117), SITE(78923), t125236, uint32_t(4)); }); });
(void)({ const Value t125238 = P15_58631; ({ const Value t125239[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t125238, NM(136), SITE(78924), t125239, uint32_t(4)); }); });
(void)({ const Value t125240 = P15_58631; ({ const Value t125241[] = {({ const Value t125242[] = {TX(8756)}; call(G.run2_740, undefined, t125242, uint32_t(1)); }), Value(0.55), TX(123), Value(0.65)}; invoke(t125240, NM(128), SITE(78925), t125241, uint32_t(4)); }); });
return undefined;
}
// R2 27346
Value w8800(const Call& c) { (void)c;     Value n3_58738 = c[0]; 
return Value((Jround((num(n3_58738) * 100.0)) / 100.0));
}
// front 27614
Value w8831(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58874 = c[0]; 
(void)({ const Value t126411[] = {P15_58874, glue({TX(8899)})}; call(G.draw_786, undefined, t126411, uint32_t(2)); });
{ double y_58875 = 37.0;
for (; (y_58875 < 68.0); (void)(y_58875 = (y_58875 + 2.0))) {
(void)({ const Value t126413 = P15_58874; ({ const Value t126414[] = {glue({TX(8380), Value(y_58875), TX(8900)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(82.0)}), Value(0.7)}; invoke(t126413, NM(117), SITE(79382), t126414, uint32_t(4)); }); });
} }
(void)({ const Value t126415[] = {P15_58874, glue({TX(8901)})}; call(G.draw_786, undefined, t126415, uint32_t(2)); });
(void)({ const Value t126416[] = {P15_58874, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126416, uint32_t(3)); });
(void)({ const Value t126417[] = {P15_58874, Value(7.1), Value(30.0), Value(16.0)}; call(G.disc_791, undefined, t126417, uint32_t(4)); });
(void)({ const Value t126418[] = {P15_58874, glue({TX(8902)})}; call(G.draw_786, undefined, t126418, uint32_t(2)); });
(void)({ const Value t126419 = P15_58874; ({ const Value t126420[] = {({ const Value t126421[] = {TX(8903)}; call(G.run2_740, undefined, t126421, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t126419, NM(128), SITE(79383), t126420, uint32_t(4)); }); });
return undefined;
}
// draw 28192
Value w8849(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58926 = c[0]; 
(void)({ const Value t126872[] = {P15_58926, ({ const Value t126873[] = {TX(8981)}; call(G.run2_740, undefined, t126873, uint32_t(1)); }), Value(1.2), listed({Value(196.0), Value(202.0), Value(205.0)}), Value(0.5)}; call(G.tube4_756, undefined, t126872, uint32_t(5)); });
(void)({ const Value t126874 = P15_58926; ({ const Value t126875[] = {({ const Value t126876[] = {Value(46.4), Value((-6.8)), Value(1.4)}; call(G.ov4_741, undefined, t126876, uint32_t(3)); }), listed({Value(204.0), Value(209.0), Value(211.0)})}; invoke(t126874, NM(129), SITE(79518), t126875, uint32_t(2)); }); });
(void)({ const Value t126877[] = {P15_58926, TX(8982), Value(2.6), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.2)}; call(G.tube4_756, undefined, t126877, uint32_t(5)); });
(void)({ const Value t126878 = P15_58926; ({ const Value t126879[] = {({ const Value t126880[] = {Value(20.4), Value((-6.6)), Value(4.4), Value(8.0), Value(1.2)}; call(G.box4_742, undefined, t126880, uint32_t(5)); }), listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t126878, NM(129), SITE(79519), t126879, uint32_t(2)); }); });
(void)({ const Value t126881 = P15_58926; ({ const Value t126882[] = {({ const Value t126883[] = {Value(20.4), Value((-6.6)), Value(4.4), Value(8.0), Value(1.2)}; call(G.box4_742, undefined, t126883, uint32_t(5)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t126881, NM(128), SITE(79520), t126882, uint32_t(4)); }); });
(void)({ const Value t126884[] = {P15_58926, TX(8983), Value(4.5), TX(70), Value(0.14)}; call(G.tube4_756, undefined, t126884, uint32_t(5)); });
{ double i_58927 = 0.0;
for (; (i_58927 < 8.0); (i_58927 = (i_58927 + 1.0))) {
(void)({ const Value t126886 = P15_58926; ({ const Value t126887[] = {glue({TX(89), Value((28.0 + (i_58927 * 1.9))), TX(1), ({ const Value t126888[] = {Value(((-2.9) - (i_58927 * 0.61)))}; call(G.R2_778, undefined, t126888, uint32_t(1)); }), TX(69), Value((27.0 + (i_58927 * 1.9))), TX(1), ({ const Value t126889[] = {Value(((-6.4) - (i_58927 * 0.61)))}; call(G.R2_778, undefined, t126889, uint32_t(1)); })}), Value(0.25), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}; invoke(t126886, NM(128), SITE(79521), t126887, uint32_t(4)); }); });
} }
return undefined;
}
// front 29162
Value w8896(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59182 = c[0]; 
Value D11_59183 = ({ const Value t128415[] = {G.F35_824}; call(G.sym_803, undefined, t128415, uint32_t(1)); });
(void)({ const Value t128416 = P15_59182; ({ const Value t128417[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t128416, NM(150), SITE(80134), t128417, uint32_t(3)); }); });
(void)({ const Value t128418 = P15_59182; ({ const Value t128419[] = {D11_59183}; invoke(t128418, NM(116), SITE(80135), t128419, uint32_t(1)); }); });
(void)({ const Value t128420[] = {P15_59182, D11_59183, Value(84.7), Value(19.0), Value(137.5)}; call(G.round6_807, undefined, t128420, uint32_t(5)); });
(void)({ const Value t128421[] = {P15_59182, D11_59183, Value(21.0), Value(25.0), Value(30.0), TX(113), Value(0.2)}; call(G.band3_808, undefined, t128421, uint32_t(7)); });
Value W9_59184 = TX(9314);
(void)({ const Value t128422[] = {P15_59182, W9_59184, TX(9315), Value(92.0), Value(129.0)}; call(G.pane3_810, undefined, t128422, uint32_t(5)); });
(void)({ const Value t128423 = P15_59182; ({ const Value t128424[] = {TX(9316), Value(0.9), TX(70), Value(1.0)}; invoke(t128423, NM(117), SITE(80136), t128424, uint32_t(4)); }); });
(void)({ const Value t128425 = P15_59182; ({ const Value t128426[] = {TX(9317), Value(0.9), TX(70), Value(1.0)}; invoke(t128425, NM(117), SITE(80137), t128426, uint32_t(4)); }); });
Value N8_59185 = TX(9318);
(void)({ const Value t128427 = P15_59182; ({ const Value t128428[] = {N8_59185, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.65)}), listed({Value(0.45), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.18)})})}; invoke(t128427, NM(127), SITE(80138), t128428, uint32_t(4)); }); });
(void)({ const Value t128429 = P15_59182; ({ const Value t128430[] = {TX(9319), Value(0.5), TX(123), Value(0.8)}; invoke(t128429, NM(128), SITE(80139), t128430, uint32_t(4)); }); });
(void)({ const Value t128431 = P15_59182; ({ const Value t128432[] = {TX(9320), Value(1.5), TX(281), Value(0.28)}; invoke(t128431, NM(128), SITE(80140), t128432, uint32_t(4)); }); });
(void)({ const Value t128433 = P15_59182; ({ const Value t128434[] = {({ const Value t128435[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_805, undefined, t128435, uint32_t(4)); }), TX(70), Value(0.8)}; invoke(t128433, NM(129), SITE(80141), t128434, uint32_t(3)); }); });
Value G23_59186 = TX(9321);
(void)({ const Value t128436 = P15_59182; ({ const Value t128437[] = {G23_59186, TX(152)}; invoke(t128436, NM(116), SITE(80142), t128437, uint32_t(2)); }); });
(void)({ const Value t128438 = P15_59182; ({ const Value t128439[] = {G23_59186, Value(0.4), TX(123), Value(0.8)}; invoke(t128438, NM(117), SITE(80143), t128439, uint32_t(4)); }); });
(void)({ const Value t128440 = P15_59182; ({ const Value t128441[] = {TX(9322), TX(70)}; invoke(t128440, NM(116), SITE(80144), t128441, uint32_t(2)); }); });
for (Walk t128442(listed({Value(67.2), Value(70.8)})); t128442.next();) { Value y_59190 = t128442.now();
(void)({ const Value t128443 = P15_59182; ({ const Value t128444[] = {glue({TX(9323), y_59190, TX(9324), add(y_59190, Value(0.5)), TX(9325), add(y_59190, Value(0.5)), TX(9326), y_59190}), Value(1.1), TX(129), Value(0.8)}; invoke(t128443, NM(117), SITE(80145), t128444, uint32_t(4)); }); });
}
Value L5_59187 = TX(9327);
(void)({ const Value t128445 = P15_59182; ({ const Value t128446[] = {L5_59187, TX(70)}; invoke(t128445, NM(129), SITE(80146), t128446, uint32_t(2)); }); });
(void)({ const Value t128447 = P15_59182; ({ const Value t128448[] = {TX(9328), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t128447, NM(129), SITE(80147), t128448, uint32_t(2)); }); });
(void)({ const Value t128449 = P15_59182; ({ const Value t128450[] = {({ const Value t128451[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_805, undefined, t128451, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t128449, NM(129), SITE(80148), t128450, uint32_t(2)); }); });
(void)({ const Value t128452 = P15_59182; ({ const Value t128453[] = {TX(117), ({ const Value t128454[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_805, undefined, t128454, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t128452, NM(133), SITE(80149), t128453, uint32_t(3)); }); });
(void)({ const Value t128455 = P15_59182; ({ const Value t128456[] = {TX(9329), Value(0.35), TX(129), Value(0.7)}; invoke(t128455, NM(128), SITE(80150), t128456, uint32_t(4)); }); });
(void)({ const Value t128457 = P15_59182; ({ const Value t128458[] = {TX(143), TX(9330), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t128457, NM(133), SITE(80151), t128458, uint32_t(3)); }); });
{ double x_59191 = 66.0;
for (; (x_59191 < 79.0); (void)(x_59191 = (x_59191 + 1.7))) {
(void)({ const Value t128460 = P15_59182; ({ const Value t128461[] = {glue({TX(89), Value(x_59191), TX(9331), Value(x_59191), TX(1), Value((72.6 - (Jpow(Jmax(0.0, (x_59191 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(129), Value(0.55)}; invoke(t128460, NM(128), SITE(80152), t128461, uint32_t(4)); }); });
} }
(void)({ const Value t128462 = P15_59182; ({ const Value t128463[] = {L5_59187, Value(0.45), TX(123), Value(0.8)}; invoke(t128462, NM(128), SITE(80153), t128463, uint32_t(4)); }); });
(void)({ const Value t128464 = P15_59182; ({ const Value t128465[] = {TX(9332), Value(0.4), TX(123), Value(0.6)}; invoke(t128464, NM(128), SITE(80154), t128465, uint32_t(4)); }); });
(void)({ const Value t128466 = P15_59182; ({ const Value t128467[] = {TX(9333), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128466, NM(127), SITE(80155), t128467, uint32_t(4)); }); });
Value K2_59188 = TX(9334);
(void)({ const Value t128468 = P15_59182; ({ const Value t128469[] = {K2_59188, TX(119)}; invoke(t128468, NM(129), SITE(80156), t128469, uint32_t(2)); }); });
(void)({ const Value t128470 = P15_59182; ({ const Value t128471[] = {K2_59188, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t128470, NM(135), SITE(80157), t128471, uint32_t(4)); }); });
(void)({ const Value t128472 = P15_59182; ({ const Value t128473[] = {K2_59188, Value(0.4), TX(123), Value(0.7)}; invoke(t128472, NM(128), SITE(80158), t128473, uint32_t(4)); }); });
Value M7_59189 = TX(9335);
(void)({ const Value t128474 = P15_59182; ({ const Value t128475[] = {M7_59189, TX(70)}; invoke(t128474, NM(116), SITE(80159), t128475, uint32_t(2)); }); });
for (Walk t128476(listed({Value(31.6), Value(35.0)})); t128476.next();) { Value y_59192 = t128476.now();
(void)({ const Value t128477 = P15_59182; ({ const Value t128478[] = {glue({TX(9336), y_59192, TX(9337), y_59192}), Value(0.7), TX(129), Value(0.5)}; invoke(t128477, NM(117), SITE(80160), t128478, uint32_t(4)); }); });
}
(void)({ const Value t128479 = P15_59182; ({ const Value t128480[] = {M7_59189, Value(0.45), TX(123), Value(0.7)}; invoke(t128479, NM(117), SITE(80161), t128480, uint32_t(4)); }); });
(void)({ const Value t128481 = P15_59182; ({ const Value t128482[] = {({ const Value t128483[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t128483, uint32_t(5)); }), TX(70)}; invoke(t128481, NM(116), SITE(80162), t128482, uint32_t(2)); }); });
(void)({ const Value t128484 = P15_59182; ({ const Value t128485[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t128484, NM(136), SITE(80163), t128485, uint32_t(4)); }); });
return undefined;
}
// rear 29409
Value w8905(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59232 = c[0]; 
Value D11_59233 = ({ const Value t128825[] = {G.B11_827}; call(G.sym_803, undefined, t128825, uint32_t(1)); });
(void)({ const Value t128826 = P15_59232; ({ const Value t128827[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t128826, NM(150), SITE(80294), t128827, uint32_t(3)); }); });
(void)({ const Value t128828[] = {P15_59232, Value(124.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t128828, uint32_t(4)); });
(void)({ const Value t128829 = P15_59232; ({ const Value t128830[] = {Value(53.4), Value(30.6), Value(5.0)}; invoke(t128829, NM(153), SITE(80295), t128830, uint32_t(3)); }); });
(void)({ const Value t128831 = P15_59232; ({ const Value t128832[] = {D11_59233}; invoke(t128831, NM(116), SITE(80296), t128832, uint32_t(1)); }); });
(void)({ const Value t128833[] = {P15_59232, D11_59233, Value(84.5), Value(26.0), Value(126.8)}; call(G.round6_807, undefined, t128833, uint32_t(5)); });
(void)({ const Value t128834[] = {P15_59232, D11_59233, Value(52.0), Value(57.0), Value(60.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t128834, uint32_t(7)); });
(void)({ const Value t128835[] = {P15_59232, D11_59233, Value(30.0), Value(38.0), Value(46.0), TX(281), Value(0.3)}; call(G.band3_808, undefined, t128835, uint32_t(7)); });
Value W9_59234 = TX(9408);
(void)({ const Value t128836[] = {P15_59232, W9_59234, TX(9409), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane3_810, undefined, t128836, uint32_t(6)); });
(void)({ const Value t128837 = P15_59232; ({ const Value t128838[] = {W9_59234, Value(0.5), TX(123), Value(0.7)}; invoke(t128837, NM(117), SITE(80297), t128838, uint32_t(4)); }); });
(void)({ const Value t128839 = P15_59232; ({ const Value t128840[] = {({ const Value t128841[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_805, undefined, t128841, uint32_t(4)); }), TX(70)}; invoke(t128839, NM(116), SITE(80298), t128840, uint32_t(2)); }); });
(void)({ const Value t128842 = P15_59232; ({ const Value t128843[] = {TX(9410), Value(1.2), TX(70), Value(1.0)}; invoke(t128842, NM(117), SITE(80299), t128843, uint32_t(4)); }); });
(void)({ const Value t128844 = P15_59232; ({ const Value t128845[] = {TX(9411), Value(0.8), TX(70), Value(1.0)}; invoke(t128844, NM(117), SITE(80300), t128845, uint32_t(4)); }); });
(void)({ const Value t128846 = P15_59232; ({ const Value t128847[] = {TX(9412), Value(0.5), TX(281), Value(0.5)}; invoke(t128846, NM(128), SITE(80301), t128847, uint32_t(4)); }); });
(void)({ const Value t128848 = P15_59232; ({ const Value t128849[] = {TX(9413), Value(0.5), TX(123), Value(0.8)}; invoke(t128848, NM(128), SITE(80302), t128849, uint32_t(4)); }); });
(void)({ const Value t128850 = P15_59232; ({ const Value t128851[] = {TX(9414), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128850, NM(135), SITE(80303), t128851, uint32_t(4)); }); });
(void)({ const Value t128852 = P15_59232; ({ const Value t128853[] = {({ const Value t128854[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box5_806, undefined, t128854, uint32_t(5)); }), TX(70)}; invoke(t128852, NM(116), SITE(80304), t128853, uint32_t(2)); }); });
(void)({ const Value t128855 = P15_59232; ({ const Value t128856[] = {TX(287), ({ const Value t128857[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box5_806, undefined, t128857, uint32_t(5)); })}; invoke(t128855, NM(133), SITE(80305), t128856, uint32_t(2)); }); });
(void)({ const Value t128858 = P15_59232; ({ const Value t128859[] = {({ const Value t128860[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_805, undefined, t128860, uint32_t(3)); }), TX(70)}; invoke(t128858, NM(116), SITE(80306), t128859, uint32_t(2)); }); });
(void)({ const Value t128861 = P15_59232; ({ const Value t128862[] = {({ const Value t128863[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_805, undefined, t128863, uint32_t(3)); }), TX(152), Value(0.7)}; invoke(t128861, NM(116), SITE(80307), t128862, uint32_t(3)); }); });
Value T6_59235 = ({ const Value t128864[] = {TX(9415)}; call(G.sym_803, undefined, t128864, uint32_t(1)); });
(void)({ const Value t128865 = P15_59232; ({ const Value t128866[] = {T6_59235, TX(70)}; invoke(t128865, NM(116), SITE(80308), t128866, uint32_t(2)); }); });
(void)({ const Value t128867 = P15_59232; ({ const Value t128868[] = {T6_59235, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(129), Value(0.1)}), listed({Value(0.8), TX(129), Value(0.12)}), listed({Value(1.0), TX(129), Value(0.5)})})}; invoke(t128867, NM(127), SITE(80309), t128868, uint32_t(4)); }); });
(void)({ const Value t128869 = P15_59232; ({ const Value t128870[] = {T6_59235, Value(0.5), TX(123), Value(0.8)}; invoke(t128869, NM(117), SITE(80310), t128870, uint32_t(4)); }); });
(void)({ const Value t128871 = P15_59232; ({ const Value t128872[] = {({ const Value t128873[] = {Value(0.0), Value(69.6), Value(35.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t128873, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t128871, NM(116), SITE(80311), t128872, uint32_t(2)); }); });
(void)({ const Value t128874 = P15_59232; ({ const Value t128875[] = {({ const Value t128876[] = {Value(0.0), Value(69.6), Value(35.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t128876, uint32_t(5)); }), Value(0.5), TX(129), Value(0.5)}; invoke(t128874, NM(117), SITE(80312), t128875, uint32_t(4)); }); });
(void)({ const Value t128877 = P15_59232; ({ const Value t128878[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t128877, NM(136), SITE(80313), t128878, uint32_t(4)); }); });
(void)({ const Value t128879 = P15_59232; ({ const Value t128880[] = {TX(60), TX(9416), listed({Value(214.0), Value(26.0), Value(38.0)})}; invoke(t128879, NM(133), SITE(80314), t128880, uint32_t(3)); }); });
(void)({ const Value t128881 = P15_59232; ({ const Value t128882[] = {TX(143), TX(9417), listed({Value(206.0), Value(112.0), Value(28.0)})}; invoke(t128881, NM(133), SITE(80315), t128882, uint32_t(3)); }); });
(void)({ const Value t128883 = P15_59232; ({ const Value t128884[] = {TX(144), TX(9418), listed({Value(206.0), Value(204.0), Value(198.0)})}; invoke(t128883, NM(133), SITE(80316), t128884, uint32_t(3)); }); });
(void)({ const Value t128885 = P15_59232; ({ const Value t128886[] = {TX(9419), Value(61.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t128885, NM(135), SITE(80317), t128886, uint32_t(4)); }); });
{ double x_59237 = 37.6;
for (; (x_59237 < 60.0); (void)(x_59237 = (x_59237 + 2.4))) {
(void)({ const Value t128888 = P15_59232; ({ const Value t128889[] = {glue({TX(89), Value(x_59237), TX(9420)}), Value(0.2), TX(123), Value(0.24)}; invoke(t128888, NM(128), SITE(80318), t128889, uint32_t(4)); }); });
} }
(void)({ const Value t128890 = P15_59232; ({ const Value t128891[] = {TX(9421), Value(0.45), TX(123), Value(0.55)}; invoke(t128890, NM(117), SITE(80319), t128891, uint32_t(4)); }); });
Value S44_59236 = TX(9422);
(void)({ const Value t128892 = P15_59232; ({ const Value t128893[] = {S44_59236, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128892, NM(127), SITE(80320), t128893, uint32_t(4)); }); });
(void)({ const Value t128894 = P15_59232; ({ const Value t128895[] = {TX(9423), Value(0.5), TX(123), Value(0.5)}; invoke(t128894, NM(117), SITE(80321), t128895, uint32_t(4)); }); });
(void)({ const Value t128896 = P15_59232; ({ const Value t128897[] = {TX(9424), Value(0.5), TX(123), Value(0.5)}; invoke(t128896, NM(117), SITE(80322), t128897, uint32_t(4)); }); });
(void)({ const Value t128898 = P15_59232; ({ const Value t128899[] = {S44_59236, Value(0.4), TX(123), Value(0.6)}; invoke(t128898, NM(117), SITE(80323), t128899, uint32_t(4)); }); });
return undefined;
}
// function 29785
Value w8932(const Call& c) { (void)c;     Value __59384 = c[0]; Value x_59385 = c[1]; Value y_59386 = c[2]; 
return glue({Value((-num(x_59385))), TX(1), y_59386});
}
// draw 32019
Value w9028(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59962 = c[0]; 
(void)({ const Value t133274 = P15_59962; ({ const Value t133275[] = {({ const Value t133276[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t133276, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t133274, NM(117), SITE(82037), t133275, uint32_t(4)); }); });
(void)({ const Value t133277 = P15_59962; ({ const Value t133278[] = {({ const Value t133279[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_805, undefined, t133279, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t133277, NM(117), SITE(82038), t133278, uint32_t(4)); }); });
(void)({ const Value t133280 = P15_59962; ({ const Value t133281[] = {({ const Value t133282[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_805, undefined, t133282, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t133280, NM(117), SITE(82039), t133281, uint32_t(4)); }); });
{ double i_59963 = 0.0;
for (; (i_59963 < 44.0); (i_59963 = (i_59963 + 1.0))) {
{
double a2_59964 = (i_59963 * 0.1428); double r4_59965 = (18.3 + (Jmod(i_59963, 3.0) * 0.35));
(void)({ const Value t133284 = P15_59962; ({ const Value t133285[] = {glue({TX(89), ({ const Value t133286 = Value((r4_59965 * std::cos(a2_59964))); ({ const Value t133287[] = {Value(2.0)}; invoke(t133286, NM(437), SITE(82040), t133287, uint32_t(1)); }); }), TX(1), ({ const Value t133288 = Value((r4_59965 * std::sin(a2_59964))); ({ const Value t133289[] = {Value(2.0)}; invoke(t133288, NM(437), SITE(82041), t133289, uint32_t(1)); }); }), TX(69), ({ const Value t133290 = Value((r4_59965 * std::cos((a2_59964 + 0.1)))); ({ const Value t133291[] = {Value(2.0)}; invoke(t133290, NM(437), SITE(82042), t133291, uint32_t(1)); }); }), TX(1), ({ const Value t133292 = Value((r4_59965 * std::sin((a2_59964 + 0.1)))); ({ const Value t133293[] = {Value(2.0)}; invoke(t133292, NM(437), SITE(82043), t133293, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t133284, NM(117), SITE(82044), t133285, uint32_t(4)); }); });
}
} }
for (Walk t133294(listed({Value(8.0), Value(172.0), Value(270.0)})); t133294.next();) { Value a2_59966 = t133294.now();
{
double c2_59967 = std::cos(((num(a2_59966) * M_PI) / 180.0)); double s2_59968 = std::sin(((num(a2_59966) * M_PI) / 180.0)); Value S44_59970 = glue({TX(89), f9029(4.0, 3.4, c2_59967, s2_59968), TX(124), f9029(9.0, 2.0, c2_59967, s2_59968), TX(67), f9029(13.0, 1.9, c2_59967, s2_59968), TX(67), f9029(18.2, 2.8, c2_59967, s2_59968), TX(69), f9029(18.2, (-2.8), c2_59967, s2_59968), TX(124), f9029(13.0, (-1.9), c2_59967, s2_59968), TX(67), f9029(9.0, (-2.0), c2_59967, s2_59968), TX(67), f9029(4.0, (-3.4), c2_59967, s2_59968), TX(91)});
(void)({ const Value t133295 = P15_59962; ({ const Value t133296[] = {S44_59970, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t133295, NM(116), SITE(82045), t133296, uint32_t(2)); }); });
(void)({ const Value t133297 = P15_59962; ({ const Value t133298[] = {S44_59970, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t133297, NM(117), SITE(82046), t133298, uint32_t(4)); }); });
(void)({ const Value t133299 = P15_59962; ({ const Value t133300[] = {glue({TX(89), f9029(11.0, 0.8, c2_59967, s2_59968), TX(69), f9029(15.4, 0.9, c2_59967, s2_59968), TX(69), f9029(15.4, (-0.9), c2_59967, s2_59968), TX(69), f9029(11.0, (-0.8), c2_59967, s2_59968), TX(91)}), TX(70)}; invoke(t133299, NM(116), SITE(82047), t133300, uint32_t(2)); }); });
}
}
(void)({ const Value t133301 = P15_59962; ({ const Value t133302[] = {({ const Value t133303[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t133303, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t133301, NM(116), SITE(82048), t133302, uint32_t(2)); }); });
(void)({ const Value t133304 = P15_59962; ({ const Value t133305[] = {({ const Value t133306[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t133306, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t133304, NM(127), SITE(82049), t133305, uint32_t(4)); }); });
(void)({ const Value t133307 = P15_59962; ({ const Value t133308[] = {({ const Value t133309[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t133309, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t133307, NM(117), SITE(82050), t133308, uint32_t(4)); }); });
(void)({ const Value t133310 = P15_59962; ({ const Value t133311[] = {({ const Value t133312[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_805, undefined, t133312, uint32_t(3)); }), Value(0.25), TX(70), Value(0.6)}; invoke(t133310, NM(117), SITE(82051), t133311, uint32_t(4)); }); });
(void)({ const Value t133313 = P15_59962; ({ const Value t133314[] = {({ const Value t133315[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_805, undefined, t133315, uint32_t(3)); }), TX(152)}; invoke(t133313, NM(116), SITE(82052), t133314, uint32_t(2)); }); });
(void)({ const Value t133316 = P15_59962; ({ const Value t133317[] = {({ const Value t133318[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_805, undefined, t133318, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t133316, NM(116), SITE(82053), t133317, uint32_t(2)); }); });
return undefined;
}
// function 33532
Value w9075(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60350 = c.fn->held_()[0];   
(void)({ const Value t136028[] = {P15_60350, G.T55r_898, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint_744, undefined, t136028, uint32_t(6)); });
(void)({ const Value t136029[] = {P15_60350, ({ const Value t136030[] = {TX(10817)}; call(G.half_737, undefined, t136030, uint32_t(1)); }), ({ const Value t136031[] = {TX(10818)}; call(G.half_737, undefined, t136031, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane2_746, undefined, t136029, uint32_t(5)); });
for (Walk t136032(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t136032.next();) { Value y_60352 = t136032.now();
(void)({ const Value t136033 = P15_60350; ({ const Value t136034[] = {({ const Value t136035[] = {glue({TX(8485), add(y_60352, Value(0.4)), TX(67), Value((56.0 - ((num(y_60352) - 95.0) * 0.44))), TX(1), y_60352})}; call(G.arch_738, undefined, t136035, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t136033, NM(117), SITE(83086), t136034, uint32_t(4)); }); });
}
(void)({ const Value t136036 = P15_60350; ({ const Value t136037[] = {({ const Value t136038[] = {TX(10819)}; call(G.half_737, undefined, t136038, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t136036, NM(117), SITE(83087), t136037, uint32_t(4)); }); });
(void)({ const Value t136039 = P15_60350; ({ const Value t136040[] = {({ const Value t136041[] = {TX(10820)}; call(G.run2_740, undefined, t136041, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t136039, NM(117), SITE(83088), t136040, uint32_t(4)); }); });
(void)({ const Value t136042 = P15_60350; ({ const Value t136043[] = {({ const Value t136044[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov4_741, undefined, t136044, uint32_t(4)); }), TX(70)}; invoke(t136042, NM(116), SITE(83089), t136043, uint32_t(2)); }); });
(void)({ const Value t136045 = P15_60350; ({ const Value t136046[] = {({ const Value t136047[] = {TX(10821)}; call(G.half_737, undefined, t136047, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.26)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136045, NM(127), SITE(83090), t136046, uint32_t(4)); }); });
(void)({ const Value t136048 = P15_60350; ({ const Value t136049[] = {({ const Value t136050[] = {TX(10822)}; call(G.half_737, undefined, t136050, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.26)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t136048, NM(127), SITE(83091), t136049, uint32_t(4)); }); });
(void)({ const Value t136051 = P15_60350; ({ const Value t136052[] = {({ const Value t136053[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov4_741, undefined, t136053, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t136051, NM(116), SITE(83092), t136052, uint32_t(3)); }); });
(void)({ const Value t136054 = P15_60350; ({ const Value t136055[] = {({ const Value t136056[] = {TX(10823)}; call(G.run2_740, undefined, t136056, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t136054, NM(128), SITE(83093), t136055, uint32_t(4)); }); });
return undefined;
}
// draw 35187
Value w9159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60864 = c[0]; Value L5_60865 = c[1]; Value X_60866 = c[2]; 
(void)({ const Value t139162 = P15_60864; ({ const Value t139163[] = {({ const Value t139164[] = {Value(((-num(({ const Value t139165[] = {Value(4.0)}; call(X_60866, undefined, t139165, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t139166[] = {Value(4.0)}; call(X_60866, undefined, t139166, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box6_932, undefined, t139164, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139162, NM(116), SITE(84166), t139163, uint32_t(3)); }); });
const Value t139168 = listOf(({ const Value t139167[] = {P15_60864, L5_60865, X_60866, made(SHAPE(1482), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap_926, undefined, t139167, uint32_t(4)); })); Value x_60867 = element(t139168, 0.0); Value y_60868 = element(t139168, 1.0);
(void)({ const Value t139169[] = {P15_60864, ({ const Value t139170[] = {Value((num(x_60867) * 1.46)), Value(0.0), Value((num(x_60867) * 1.5)), Value((num(y_60868) - 6.0)), Value(4.0)}; call(G.two3_935, undefined, t139170, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_928, undefined, t139169, uint32_t(4)); });
(void)({ const Value t139171[] = {P15_60864, Value((num(x_60867) * 1.3)), Value((num(x_60867) * 1.14)), Value(6.0), add(L5_60865, Value(20.0)), Value((-11.0)), Value(13.0), made(SHAPE(1483), {Value((num(L5_60865) * 0.62))})}; call(G.swell_923, undefined, t139171, uint32_t(8)); });
(void)({ const Value t139172[] = {P15_60864, Value((num(x_60867) * 1.62)), Value((num(x_60867) * 1.66)), Value(0.0), add(L5_60865, Value(20.0)), Value(5.0), Value(17.0), made(SHAPE(1475), {Value(2.0)})}; call(G.wing2_924, undefined, t139172, uint32_t(8)); });
(void)({ const Value t139173[] = {P15_60864, Value((num(x_60867) * 0.62)), Value((num(x_60867) * 0.5)), Value(8.0), add(L5_60865, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_923, undefined, t139173, uint32_t(7)); });
(void)({ const Value t139174[] = {P15_60864, ({ const Value t139175[] = {Value((num(x_60867) * 1.18)), Value(8.0), Value((num(x_60867) * 1.14)), Value((num(y_60868) - 6.0)), Value(3.0)}; call(G.two3_935, undefined, t139175, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim2_925, undefined, t139174, uint32_t(4)); });
return undefined;
}
// draw 35568
Value w9209(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61135 = c[0]; Value L5_61136 = c[1]; Value X_61137 = c[2]; 
const Value t139807 = listOf(({ const Value t139806[] = {P15_61135, L5_61136, X_61137, made(SHAPE(1493), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain_938, undefined, t139806, uint32_t(4)); })); Value x_61138 = element(t139807, 0.0); Value y_61139 = element(t139807, 1.0);
(void)({ const Value t139808[] = {P15_61135, Value((num(x_61138) * 0.52)), Value(6.0), Value(13.0), Value((num(x_61138) * 0.26)), Value(3.0)}; call(G.slits_931, undefined, t139808, uint32_t(6)); });
(void)({ y_61139; undefined; });
return undefined;
}
// felt 35727
Value w9247(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t140064 = c[0]; if (t140064.undef()) t140064 = Value(0.9); Value w_61301 = t140064; Value t140065 = c[1]; if (t140065.undef()) t140065 = TX(70); Value col_61302 = t140065; 
Value e_61303 = Value(array());
{ Value u_61304 = ({ Value t140068 = element(get(get(self, NM(780), SITE(84351)), NM(191), SITE(84352)), 0.0); add(t140068, Value((num(element(({ const Value t140067 = get(get(self, NM(780), SITE(84353)), NM(62), SITE(84354)); truthy(t140067) ? t140067 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_61304, Value(104.0), 2); (void)(u_61304 = add(u_61304, Value(6.0)))) {
(void)({ const Value t140069 = e_61303; ({ const Value t140070[] = {listed({u_61304, ({ Value t140073 = ({ const Value t140071 = self; ({ const Value t140072[] = {u_61304}; invoke(t140071, NM(13), SITE(84355), t140072, uint32_t(1)); }); }); add(t140073, Value((num(w_61301) * 0.3))); })})}; invoke(t140069, NM(2), SITE(84356), t140070, uint32_t(1)); }); });
} }
(void)({ const Value t140074 = get(self, NM(887), SITE(84357)); ({ const Value t140075[] = {({ const Value t140076 = self; ({ const Value t140077[] = {e_61303, Value(false)}; invoke(t140076, NM(124), SITE(84358), t140077, uint32_t(2)); }); }), w_61301, col_61302, Value(0.95)}; invoke(t140074, NM(117), SITE(84359), t140075, uint32_t(4)); }); });
return undefined;
}
// homeAt 37636
Value w9381(const Call& c) { (void)c;     Value K2_61829 = c[0]; Value X_61830 = c[1]; Value t142357 = c[2]; if (t142357.undef()) t142357 = X_61830; Value X2_61831 = t142357; 
return ({ const Value t142358 = get(K2_61829, NM(450), SITE(85544)); ({ const Value t142359[] = {Value(function(w9382, "", 1, {K2_61829, X_61830, X2_61831}, 2))}; invoke(t142358, NM(208), SITE(85545), t142359, uint32_t(1)); }); });
}
// setTransform 38716
Value w9434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_62026 = restArgs(c, 0); 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142644 = get(G.P2_1043, NM(118), SITE(85759)); ({ const Value t142645[] = {self, l_62026}; invoke(t142644, NM(469), SITE(85760), t142645, uint32_t(2)); }); });
return undefined;
}
// plain2 38799
Value w9441(const Call& c) { Globals& G = *now_; (void)c;     Value f3_62045 = c[0]; 
(G.off_1051 = (G.off_1051 + 1.0));
(void)({ const Value t142673 = global(NM(539), SITE(85788)); ({ const Value t142674[] = {Value(1.0)}; invoke(t142673, NM(442), SITE(85789), t142674, uint32_t(1)); }); });
{ Finally fin_142675([&] {
(G.off_1051 = (G.off_1051 - 1.0));
(void)({ const Value t142676 = global(NM(539), SITE(85790)); ({ const Value t142677[] = {Value((-1.0))}; invoke(t142676, NM(442), SITE(85791), t142677, uint32_t(1)); }); });
});
{
return call(f3_62045, undefined, nullptr, uint32_t(0));
}
}
}
// cross2 39936
Value w9528(const Call& c) { (void)c;     Value P15_62587 = c[0]; Value a2_62588 = c[1]; Value b_62589 = c[2]; Value t143914 = c[3]; if (t143914.undef()) t143914 = Value(2.6); Value h4_62590 = t143914; 
return ({ const Value t143915 = P15_62587; ({ const Value t143916[] = {listed({listed({listed({a2_62588, Value((num(b_62589) - 0.4))}), listed({a2_62588, add(b_62589, h4_62590)})}), listed({listed({Value((num(a2_62588) - (num(h4_62590) * 0.3))), add(b_62589, Value((num(h4_62590) * 0.64)))}), listed({add(a2_62588, Value((num(h4_62590) * 0.3))), add(b_62589, Value((num(h4_62590) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P15_62587, NM(302), SITE(86708))))))}; invoke(t143915, NM(210), SITE(86709), t143916, uint32_t(3)); }); });
}
// function 40474
Value w9577(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_62815 = c.fn->held_()[0];  Value K2_62816 = c[0]; Value n3_62817 = c[1]; Value z_62818 = c[2]; Value i0_62819 = c[3]; Value N8_62820 = c[4]; Value x02_62821 = c[5]; Value dx_62822 = c[6]; Value SP_62823 = c[7]; Value Y_62824 = c[8]; 
(void)({ const Value t144566[] = {K2_62816, n3_62817, z_62818, i0_62819, N8_62820, x02_62821, dx_62822, SP_62823, Y_62824}; call(first4_62815, undefined, t144566, uint32_t(9)); });
Value A3_62825 = ({ Value t144567 = get(K2_62816, NM(619), SITE(87058)); element(t144567, get(K2_62816, NM(620), SITE(87059))); }); Value B14_62826 = ({ Value t144568 = get(K2_62816, NM(619), SITE(87060)); element(t144568, get(K2_62816, NM(622), SITE(87061))); });
if (!truthy(({ const Value t144571 = ({ const Value t144570 = ({ const Value t144569 = get(A3_62825, NM(2919), SITE(87062)); truthy(t144569) ? t144569 : get(B14_62826, NM(2919), SITE(87063)); }); truthy(t144570) ? t144570 : get(A3_62825, NM(2920), SITE(87064)); }); truthy(t144571) ? t144571 : get(B14_62826, NM(2920), SITE(87065)); }))) {
return undefined;
}
Value q2_62827 = Value(function(w9578, "q2", 1, {}, 2));
if (truthy(({ const Value t144572 = get(A3_62825, NM(2920), SITE(87066)); truthy(t144572) ? t144572 : get(B14_62826, NM(2920), SITE(87067)); }))) {
{
if ((equal(z_62818, Value(480.0)) || equal(z_62818, Value(260.0)))) {
(void)f454(K2_62816, made(SHAPE(1521), {Value((equal(z_62818, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w9579, "sure", 1, {K2_62816, z_62818}, 2)), add(Value(90.0), z_62818), Value(112.0), Value(true), Value(function(w9580, "has", 1, {}, 2)), G.blocks_1160}));
}
if ((!truthy(get(A3_62825, NM(2919), SITE(87068))) && !truthy(get(B14_62826, NM(2919), SITE(87069))))) {
return undefined;
}
}
}
if ((equal(z_62818, Value(900.0)) || equal(z_62818, Value(480.0)))) {
(void)f454(K2_62816, made(SHAPE(1521), {Value((equal(z_62818, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w9581, "sure", 1, {K2_62816, z_62818}, 2)), add(Value(90.0), z_62818), Value(112.0), Value(true), q2_62827, G.blocks_1160}));
}
if (equal(z_62818, Value(150.0))) {
(void)f454(K2_62816, made(SHAPE(513), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_62827, G.oldfront_1159}));
}
if (equal(z_62818, Value(53.0))) {
(void)f454(K2_62816, made(SHAPE(1522), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_62827, G.promenade_1161}));
}
return undefined;
}
// wideOf 41007
Value w9642(const Call& c) { Globals& G = *now_; (void)c;     Value t_63124 = c[0]; 
Value k_63125 = ({ const Value t145303 = ({ Value t145302 = G.EM_1202; element(t145302, ({ const Value t145301[] = {t_63124}; call(G.script_1200, undefined, t145301, uint32_t(1)); })); }); truthy(t145303) ? t145303 : Value(0.54); });
Value n3_63126 = Value(0.0);
{ double i_63127 = 0.0;
for (; ({ double t145305 = i_63127; less(Value(t145305), lengthOf(t_63124, SITE(87535)), 0); }); (i_63127 = (i_63127 + 1.0))) {
if (!truthy(({ const Value t145306[] = {({ const Value t145307 = t_63124; ({ const Value t145308[] = {Value(i_63127)}; invoke(t145307, NM(738), SITE(87536), t145308, uint32_t(1)); }); })}; call(G.mark_1199, undefined, t145306, uint32_t(1)); }))) {
(void)(n3_63126 = ({ Value t145311 = n3_63126; add(t145311, (less(({ const Value t145309 = t_63124; ({ const Value t145310[] = {Value(i_63127)}; invoke(t145309, NM(738), SITE(87537), t145310, uint32_t(1)); }); }), Value(768.0), 0) ? Value(0.54) : k_63125)); }));
}
} }
return n3_63126;
}
// glow 41303
Value w9701(const Call& c) { (void)c;     Value K2_63291 = c[0]; Value T6_63292 = c[1]; Value c2_63293 = c[2]; Value t145677 = c[3]; if (t145677.undef()) t145677 = Value(0.7); Value k_63294 = t145677; 
return ({ const Value t145678 = K2_63291; ({ const Value t145679[] = {({ const Value t145680 = K2_63291; ({ const Value t145681[] = {({ const Value t145682 = T6_63292; ({ const Value t145683[] = {c2_63293}; invoke(t145682, NM(887), SITE(87789), t145683, uint32_t(1)); }); }), c2_63293, Value((num(k_63294) * num(get(get(K2_63291, NM(207), SITE(87790)), NM(65), SITE(87791)))))}; invoke(t145680, NM(480), SITE(87792), t145681, uint32_t(3)); }); })}; invoke(t145678, NM(479), SITE(87793), t145679, uint32_t(1)); }); });
}
// function 41358
Value w9710(const Call& c) { (void)c;   const Value box11_63334 = c.fn->held_()[0]; const Value W9_63335 = c.fn->held_()[1];  const Value t145841 = listOf(c[0]); Value x_63345 = element(t145841, 0.0); Value o_63346 = element(t145841, 1.0); 
Value b_63347 = ({ const Value t145842[] = {add(o_63346, Value(6.4))}; call(box11_63334, undefined, t145842, uint32_t(1)); }); Value y_63348 = ({ const Value t145843 = W9_63335; ({ const Value t145844[] = {o_63346}; invoke(t145843, NM(140), SITE(87881), t145844, uint32_t(1)); }); });
return listed({({ const Value t145845 = b_63347; ({ const Value t145846[] = {x_63345}; invoke(t145845, NM(481), SITE(87882), t145846, uint32_t(1)); }); }), ({ const Value t145847 = b_63347; ({ const Value t145848[] = {y_63348}; invoke(t145847, NM(485), SITE(87883), t145848, uint32_t(1)); }); }), ({ const Value t145849 = b_63347; ({ const Value t145850[] = {add(y_63348, get(W9_63335, NM(174), SITE(87884)))}; invoke(t145849, NM(485), SITE(87885), t145850, uint32_t(1)); }); }), ({ const Value t145851 = b_63347; ({ const Value t145852[] = {add(y_63348, Value(0.09))}; invoke(t145851, NM(485), SITE(87886), t145852, uint32_t(1)); }); }), ({ const Value t145853 = b_63347; ({ const Value t145854[] = {add(y_63348, Value(0.19))}; invoke(t145853, NM(485), SITE(87887), t145854, uint32_t(1)); }); })});
}
// soil 42148
double f9787(Value a3_63733, Value K2_63709, Value i_63710, Value P15_63712) { 
return ({ Value t146938 = ({ const Value t146933 = get(K2_63709, NM(104), SITE(88575)); ({ const Value t146934[] = {({ Value t146935 = get(i_63710, NM(103), SITE(88576)); add(t146935, Value((num(a3_63733) * num(get(P15_63712, NM(370), SITE(88577)))))); }), get(i_63710, NM(522), SITE(88578))}; invoke(t146933, NM(81), SITE(88579), t146934, uint32_t(2)); }); }); (num(t146938) - num(({ const Value t146936 = get(K2_63709, NM(104), SITE(88580)); ({ const Value t146937[] = {get(i_63710, NM(103), SITE(88581)), get(i_63710, NM(522), SITE(88582))}; invoke(t146936, NM(81), SITE(88583), t146937, uint32_t(2)); }); }))); });
}
// land_ 42474
Value w9826(const Call& c) { (void)c;     Value K2_63941 = c[0]; Value z_63942 = c[1]; Value q2_63943 = c[2]; Value t147412 = c[3]; if (t147412.undef()) t147412 = Value(1.0); Value a2_63944 = t147412; 
return ({ const Value t147413 = K2_63941; ({ const Value t147414[] = {({ const Value t147415 = K2_63941; ({ const Value t147416[] = {z_63942, ({ const Value t147417 = K2_63941; ({ const Value t147418[] = {({ const Value t147419 = get(K2_63941, NM(207), SITE(88903)); ({ const Value t147420[] = {q2_63943}; invoke(t147419, NM(193), SITE(88904), t147420, uint32_t(1)); }); }), a2_63944}; invoke(t147417, NM(512), SITE(88905), t147418, uint32_t(2)); }); })}; invoke(t147415, NM(372), SITE(88906), t147416, uint32_t(2)); }); })}; invoke(t147413, NM(479), SITE(88907), t147414, uint32_t(1)); }); });
}
// kirk 44764
Value w9950(const Call& c) { Globals& G = *now_; (void)c;     Value P15_64992 = c[0]; Value k_64993 = c[1]; Value wall6_64994 = c[2]; Value roof6_64995 = c[3]; 
double h4_64996 = (13.0 + (Jmod(num(k_64993), 5.0) * 1.4)); double w_64997 = 5.6; double t_64998 = Jmod(num(k_64993), 4.0);
(void)({ const Value t150844 = P15_64992; ({ const Value t150845[] = {Value((w_64997 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall6_64994, roof6_64995, Value(1.6)}; invoke(t150844, NM(282), SITE(91224), t150845, uint32_t(8)); }); });
(void)({ const Value t150846 = P15_64992; ({ const Value t150847[] = {Value((w_64997 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_64993, made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t150846, NM(495), SITE(91225), t150847, uint32_t(10)); }); });
(void)({ const Value t150848 = P15_64992; ({ const Value t150849[] = {Value(0.0), Value((-1.0)), Value(w_64997), Value((h4_64996 + 1.0)), wall6_64994}; invoke(t150848, NM(488), SITE(91226), t150849, uint32_t(5)); }); });
(void)({ const Value t150850 = P15_64992; ({ const Value t150851[] = {Value(1.9), Value((h4_64996 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_64993, Value(1.0)), made(SHAPE(511), {Value(1.0), Value(0.2)})}; invoke(t150850, NM(495), SITE(91227), t150851, uint32_t(10)); }); });
(void)({ const Value t150852 = P15_64992; ({ const Value t150853[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t150852, NM(488), SITE(91228), t150853, uint32_t(6)); }); });
if ((t_64998 == 0.0)) {
(void)({ const Value t150854 = P15_64992; ({ const Value t150855[] = {listed({listed({Value((-0.4)), Value((h4_64996 - 0.2))}), listed({Value((w_64997 / 2.0)), Value((h4_64996 + 14.0))}), listed({Value((w_64997 + 0.4)), Value((h4_64996 - 0.2))})}), ({ const Value t150856 = P15_64992; ({ const Value t150857[] = {G.SLATE_1034}; invoke(t150856, NM(491), SITE(91229), t150857, uint32_t(1)); }); })}; invoke(t150854, NM(487), SITE(91230), t150855, uint32_t(2)); }); });
} else {
if ((t_64998 == 1.0)) {
(void)({ const Value t150858 = P15_64992; ({ const Value t150859[] = {listed({listed({Value((-0.4)), Value((h4_64996 - 0.2))}), listed({Value(0.5), Value((h4_64996 + 2.0))}), listed({Value((-0.1)), Value((h4_64996 + 4.0))}), listed({Value(1.6), Value((h4_64996 + 6.4))}), listed({Value((w_64997 / 2.0)), Value((h4_64996 + 10.0))}), listed({Value((w_64997 - 1.6)), Value((h4_64996 + 6.4))}), listed({Value((w_64997 + 0.1)), Value((h4_64996 + 4.0))}), listed({Value((w_64997 - 0.5)), Value((h4_64996 + 2.0))}), listed({Value((w_64997 + 0.4)), Value((h4_64996 - 0.2))})}), ({ const Value t150860 = P15_64992; ({ const Value t150861[] = {G.COPPER2_1319}; invoke(t150860, NM(491), SITE(91231), t150861, uint32_t(1)); }); })}; invoke(t150858, NM(487), SITE(91232), t150859, uint32_t(2)); }); });
} else {
if ((t_64998 == 2.0)) {
{
(void)({ const Value t150862 = P15_64992; ({ const Value t150863[] = {listed({listed({Value(0.0), Value((h4_64996 - 0.1))}), listed({Value((w_64997 / 2.0)), Value((h4_64996 + 5.0))}), listed({Value(w_64997), Value((h4_64996 - 0.1))})}), wall6_64994}; invoke(t150862, NM(487), SITE(91233), t150863, uint32_t(2)); }); });
(void)({ const Value t150864 = P15_64992; ({ const Value t150865[] = {listed({listed({Value((-0.5)), Value((h4_64996 - 0.6))}), listed({Value((w_64997 / 2.0)), Value((h4_64996 + 5.6))}), listed({Value((w_64997 + 0.5)), Value((h4_64996 - 0.6))}), listed({Value((w_64997 + 0.5)), Value(h4_64996)}), listed({Value((w_64997 / 2.0)), Value((h4_64996 + 6.4))}), listed({Value((-0.5)), Value(h4_64996)})}), ({ const Value t150866 = P15_64992; ({ const Value t150867[] = {roof6_64995}; invoke(t150866, NM(491), SITE(91234), t150867, uint32_t(1)); }); })}; invoke(t150864, NM(487), SITE(91235), t150865, uint32_t(2)); }); });
}
} else {
(void)({ const Value t150868 = P15_64992; ({ const Value t150869[] = {listed({listed({Value((-0.5)), Value((h4_64996 - 0.2))}), listed({Value(1.2), Value((h4_64996 + 4.0))}), listed({Value((w_64997 / 2.0)), Value((h4_64996 + 12.0))}), listed({Value((w_64997 - 1.2)), Value((h4_64996 + 4.0))}), listed({Value((w_64997 + 0.5)), Value((h4_64996 - 0.2))})}), ({ const Value t150870 = P15_64992; ({ const Value t150871[] = {roof6_64995}; invoke(t150870, NM(491), SITE(91236), t150871, uint32_t(1)); }); })}; invoke(t150868, NM(487), SITE(91237), t150869, uint32_t(2)); }); });
}
}
}
Value top3_64999 = add(Value(h4_64996), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_64998));
(void)({ const Value t150872 = P15_64992; ({ const Value t150873[] = {listed({listed({listed({Value((w_64997 / 2.0)), top3_64999}), listed({Value((w_64997 / 2.0)), add(top3_64999, Value(1.8))})}), listed({listed({Value(((w_64997 / 2.0) - 0.5)), add(top3_64999, Value(1.2))}), listed({Value(((w_64997 / 2.0) + 0.5)), add(top3_64999, Value(1.2))})})}), get(P15_64992, NM(190), SITE(91238)), Value(0.9)}; invoke(t150872, NM(210), SITE(91239), t150873, uint32_t(3)); }); });
if (less(get(P15_64992, NM(302), SITE(91240)), Value(0.9), 1)) {
{
(void)({ const Value t150874 = P15_64992; ({ const Value t150875[] = {Value((w_64997 / 2.0)), Value((h4_64996 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t150874, NM(349), SITE(91241), t150875, uint32_t(4)); }); });
}
}
(void)({ const Value t150876 = P15_64992; ({ const Value t150877[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_64996)}), listed({Value(w_64997), Value(h4_64996)}), listed({Value(w_64997), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t150876, NM(493), SITE(91242), t150877, uint32_t(3)); }); });
return undefined;
}
// function 47015
Value w10141(const Call& c) { (void)c;     Value h4_66043 = c[0]; 
return ({ const Value t153444[] = {h4_66043, Value(16.0)}; call(global(NM(414), SITE(92848)), undefined, t153444, uint32_t(2)); });
}
// function 47566
Value w10176(const Call& c) { (void)c;   const Value r4_66144 = c.fn->held_()[0]; const Value a2_66140 = c.fn->held_()[1]; const Value b_66141 = c.fn->held_()[2]; const Value c2_66142 = c.fn->held_()[3]; Box* n3_66143 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f10172(a2_66140, b_66141, c2_66142, n3_66143), Value(0.5), 0) ? (-1.0) : 1.0));
}
// policeAt 48330
Value w10186(const Call& c) { Globals& G = *now_; (void)c;     Value w_66168 = c[0]; Value s2_66169 = c[1]; 
return (equal(get(get(w_66168, NM(104), SITE(92935)), NM(80), SITE(92936)), TX(56)) ? ({ Value t153633 = made(SHAPE(1597), {TX(737), TX(740)}); element(t153633, ({ const Value t153632[] = {w_66168, s2_66169}; call(G.kitAt_1434, undefined, t153632, uint32_t(2)); })); }) : ({ 0.0; undefined; }));
}
// dim3 48532
Value w10197(const Call& c) { (void)c;     Value c2_66207 = c[0]; Value k_66208 = c[1]; 
return ({ const Value t153705 = c2_66207; ({ const Value t153706[] = {Value(function(w10198, "", 1, {k_66208}, 2))}; invoke(t153705, NM(16), SITE(92992), t153706, uint32_t(1)); }); });
}
// kerb 48895
Value w10237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66374 = c[0]; Value side8_66375 = c[1]; 
Value w_66376 = get(self, NM(4), SITE(93169)); Value c2_66377 = ({ const Value t153973 = w_66376; ({ const Value t153974[] = {X_66374}; invoke(t153973, NM(455), SITE(93170), t153974, uint32_t(1)); }); });
if (truthy(({ const Value t153978 = ({ const Value t153977 = ({ const Value t153976 = ({ const Value t153975 = get(w_66376, NM(457), SITE(93171)); truthy(t153975) ? t153975 : get(self, NM(548), SITE(93172)); }); truthy(t153976) ? t153976 : Value(!truthy(get(get(c2_66377, NM(329), SITE(93173)), NM(462), SITE(93174)))); }); truthy(t153977) ? t153977 : Value(((num(X_66374) - num(get(c2_66377, NM(461), SITE(93175)))) < 420.0)); }); truthy(t153978) ? t153978 : Value(((num(get(c2_66377, NM(101), SITE(93176))) - num(X_66374)) < 420.0)); }))) {
return Value(false);
}
Value q2_66378 = ({ const Value t153979 = w_66376; ({ const Value t153980[] = {X_66374}; invoke(t153979, NM(661), SITE(93177), t153980, uint32_t(1)); }); });
if (less(get(q2_66378, NM(740), SITE(93178)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t153981(({ const Value t153982 = w_66376; ({ const Value t153983[] = {Value((num(X_66374) - 300.0)), add(X_66374, Value(300.0))}; invoke(t153982, NM(100), SITE(93179), t153983, uint32_t(2)); }); })); t153981.next();) { Value i_66379 = t153981.now();
if (((((equal(get(i_66379, NM(83), SITE(93180)), TX(616)) && (std::fabs((num(get(i_66379, NM(103), SITE(93181))) - num(X_66374))) < 55.0)) || ((equal(get(i_66379, NM(83), SITE(93182)), TX(54)) || equal(get(i_66379, NM(83), SITE(93183)), TX(55))) && ({ double t153984 = std::fabs((num(get(i_66379, NM(103), SITE(93184))) - num(X_66374))); less(Value(t153984), add(get(G.STOP_1423, NM(123), SITE(93185)), Value(45.0)), 0); }))) || (((equal(get(i_66379, NM(83), SITE(93186)), TX(592)) || equal(get(i_66379, NM(83), SITE(93187)), TX(61))) && less(X_66374, Value((num(get(i_66379, NM(103), SITE(93188))) - 40.0)), 1)) && less(X_66374, add(get(i_66379, NM(101), SITE(93189)), Value(40.0)), 0))) || (((equal(get(i_66379, NM(83), SITE(93190)), TX(587)) && less(get(i_66379, NM(522), SITE(93191)), Value(62.0), 0)) && less(side8_66375, Value(0.0), 0)) && (std::fabs((num(get(i_66379, NM(103), SITE(93192))) - num(X_66374))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// bay 48980
Value w10253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66446 = c[0]; Value side8_66447 = c[1]; 
for (Walk t154153(({ const Value t154154 = self; ({ const Value t154155[] = {s2_66446, add(s2_66446, Value(0.01)), side8_66447}; invoke(t154154, NM(1562), SITE(93305), t154155, uint32_t(3)); }); })); t154153.next();) { Value q2_66448 = t154153.now();
if (!truthy(get(q2_66448, NM(462), SITE(93306)))) {
return Value(({ Value t154161 = get(G.BAY2_1500, NM(62), SITE(93307)); (num(t154161) * ({ Value t154160 = ({ const Value t154156[] = {s2_66446, get(q2_66448, NM(60), SITE(93308)), ({ Value t154157 = get(q2_66448, NM(60), SITE(93309)); add(t154157, get(G.BAY2_1500, NM(563), SITE(93310))); })}; call(G.ease_267, undefined, t154156, uint32_t(3)); }); Jmin(num(t154160), (1.0 - num(({ const Value t154158[] = {s2_66446, Value(({ Value t154159 = get(q2_66448, NM(129), SITE(93311)); (num(t154159) - num(get(G.BAY2_1500, NM(563), SITE(93312)))); })), get(q2_66448, NM(129), SITE(93313))}; call(G.ease_267, undefined, t154158, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// cut3 49591
Value w10298(const Call& c) { (void)c;   Box* R6_66689 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_66704 = c[0]; Value b_66705 = c[1]; 
(void)(R6_66689->v = ({ const Value t154675 = R6_66689->v; ({ const Value t154676[] = {Value(function(w10299, "", 1, {b_66705, a2_66704}, 2))}; invoke(t154675, NM(206), SITE(93664), t154676, uint32_t(1)); }); }));
return undefined;
}
// grass 49625
Value w10312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66730 = c[0]; Value d_66731 = c[1]; 
if (less(d_66731, Value((G.WALK_1565 + 0.5)), 0)) {
return Value(false);
}
for (Walk t154686(get(self, NM(887), SITE(93679))); t154686.next();) { Value p_66732 = t154686.now();
if ((less(X_66730, add(get(p_66732, NM(60), SITE(93680)), Value(0.2)), 1) && less(X_66730, Value((num(get(p_66732, NM(129), SITE(93681))) - 0.2)), 0))) {
return Value(((equal(get(p_66732, NM(83), SITE(93682)), TX(11806)) && !truthy(({ const Value t154687 = get(p_66732, NM(1933), SITE(93683)); !truthy(t154687) ? t154687 : Value((std::fabs((num(X_66730) - num(get(p_66732, NM(1933), SITE(93684))))) < 0.9)); }))) && (less(d_66731, Value((G.STRIP_1566 - 0.2)), 0) || less(d_66731, Value((G.STRIP_1566 + 1.1)), 1))));
}
}
return Value(false);
}
// up6 49880
double f10348(Value X_66994, double e_66995, Value o_66952, bool hedge_66975, Value seed2_66972, double st6_66981, Value q2_66957) { Globals& G = *now_; 
return ({ Value t155148 = get(o_66952, NM(140), SITE(94020)); (num(t155148) * (hedge_66975 ? (1.0 + ({ double t155147 = (0.1 * (num(({ const Value t155145[] = {seed2_66972, Value((1480.0 + (({ Value t155146 = get(o_66952, NM(563), SITE(94022)); equal(t155146, ({ 0.0; undefined; })); }) ? e_66995 : (Jmod((num(add(get(o_66952, NM(563), SITE(94021)), Value(1.0))) - e_66995), 2.0) + 2.0)))), Value(Jround((num(X_66994) / st6_66981)))}; call(G.hash_268, undefined, t155145, uint32_t(3)); })) - 0.5)); (t155147 * (1.0 - num(q2_66957))); })) : 1.0)); });
}
// backs 54046
Value w10686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68548 = c[0]; Value t_68549 = c[1]; Value me_68550 = c[2]; Value g_68551 = c[3]; Value rel_68552 = c[4]; 
Value T6_68553 = get(self, NM(807), SITE(97674));
if (({ Value t158952 = get(o_68548, NM(3059), SITE(97675)); less(t158952, get(T6_68553, NM(507), SITE(97676)), 1); })) {
return undefined;
}
Value r4_68554 = ({ const Value t158953 = self; ({ const Value t158954[] = {o_68548, t_68549, me_68550, Value(Jmin(9.0, num(add(add(t_68549, Value((num(add(({ Value t158955 = get(o_68548, NM(85), SITE(97677)); add(t158955, get(T6_68553, NM(85), SITE(97678))); }), Value(6.0))) / Jmax(2.0, num(rel_68552))))), Value(1.0)))))}; invoke(t158953, NM(762), SITE(97679), t158954, uint32_t(4)); }); });
if (((!truthy(r4_68554) || less(get(r4_68554, NM(1079), SITE(97680)), Value(0.0), 1)) || (({ Value t158958 = get(r4_68554, NM(3036), SITE(97681)); less(t158958, add(({ const Value t158956 = self; ({ const Value t158957[] = {o_68548}; invoke(t158956, NM(3057), SITE(97682), t158957, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_68551, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t158959 = add(get(T6_68553, NM(507), SITE(97683)), Value(1.6)); set(o_68548, NM(3059), t158959, SITE(97684)); t158959; });
Value why_68555 = (truthy(get(r4_68554, NM(442), SITE(97690))) ? TX(11855) : (truthy(get(r4_68554, NM(3037), SITE(97689))) ? TX(3051) : (truthy(({ const Value t158960[] = {get(r4_68554, NM(522), SITE(97685)), ({ const Value t158961 = get(T6_68553, NM(4), SITE(97686)); ({ const Value t158962[] = {get(o_68548, NM(103), SITE(97687))}; invoke(t158961, NM(661), SITE(97688), t158962, uint32_t(1)); }); })}; call(G.S__1774, undefined, t158960, uint32_t(2)); })) ? TX(2330) : TX(1407))));
(void)({ const Value t158963 = self; ({ const Value t158964[] = {o_68548, r4_68554, t_68549, why_68555, Value(G.LONG3_1708)}; invoke(t158963, NM(3060), SITE(97691), t158964, uint32_t(5)); }); });
return undefined;
}
// ours 54390
Value w10705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68702 = c[0]; Value v_68703 = c[1]; Value on14_68704 = c[2]; 
Value T6_68705 = get(self, NM(807), SITE(98261));
(void)({ const bool t159481 = false; set(self, NM(1771), Value(t159481), SITE(98262)); t159481; });
if (truthy(get(self, NM(425), SITE(98263)))) {
{
Value c3_68708 = get(self, NM(425), SITE(98264)); Value e_68709 = ({ const Value t159482 = self; ({ const Value t159483[] = {c3_68708, Value(1.0)}; invoke(t159482, NM(1294), SITE(98265), t159483, uint32_t(2)); }); });
if (truthy(({ const bool t159488 = (!truthy(on14_68704) || !truthy(({ const Value t159484 = get(T6_68705, NM(117), SITE(98266)); ({ const Value t159485[] = {c3_68708}; invoke(t159484, NM(443), SITE(98267), t159485, uint32_t(1)); }); }))); t159488 ? Value(t159488) : ({ const Value t159486 = self; ({ const Value t159487[] = {T6_68705, e_68709, Value((2.5 + (num(get(e_68709, NM(296), SITE(98268))) * 0.4)))}; invoke(t159486, NM(3034), SITE(98269), t159487, uint32_t(3)); }); }); }))) {
(void)({ const Value t159489 = null; set(self, NM(425), t159489, SITE(98270)); t159489; });
} else {
if (truthy(({ const Value t159490 = self; ({ const Value t159491[] = {T6_68705, c3_68708}; invoke(t159490, NM(2200), SITE(98271), t159491, uint32_t(2)); }); }))) {
{
(void)({ const Value t159492 = null; set(self, NM(425), t159492, SITE(98272)); t159492; });
({ const Value t159493 = get(self, NM(1973), SITE(98273)); const Value t159495 = get(t159493, NM(2162), SITE(98274)); const double t159496 = (num(t159495) + 1.0); set(t159493, NM(2162), Value(t159496), SITE(98275)); t159496; });
}
} else {
return ({ const Value t159497 = self; ({ const Value t159498[] = {T6_68705, c3_68708}; invoke(t159497, NM(271), SITE(98276), t159498, uint32_t(2)); }); });
}
}
}
}
if ((!truthy(on14_68704) || less(v_68703, Value(0.5), 0))) {
return null;
}
Value c2_68706 = null; double d_68707 = 0.0;
for (Walk t159499(get(T6_68705, NM(117), SITE(98277))); t159499.next();) { Value o_68710 = t159499.now();
if (truthy(({ const Value t159506 = ({ const Value t159503 = ({ const Value t159502 = ({ const Value t159501 = ({ const Value t159500[] = {o_68710}; call(G.slow_1778, undefined, t159500, uint32_t(1)); }); !truthy(t159501) ? t159501 : Value(less(get(o_68710, NM(370), SITE(98278)), Value(0.0), 1)); }); !truthy(t159502) ? t159502 : Value(!truthy(get(o_68710, NM(757), SITE(98279)))); }); !truthy(t159503) ? t159503 : Value(less(get(o_68710, NM(103), SITE(98280)), s2_68702, 1)); }); !truthy(t159506) ? t159506 : Value(less(({ const Value t159504 = self; ({ const Value t159505[] = {o_68710}; invoke(t159504, NM(81), SITE(98281), t159505, uint32_t(1)); }); }), Value((-0.9)), 1)); }))) {
{
double g_68711 = ({ double t159508 = (num(get(o_68710, NM(103), SITE(98282))) - num(s2_68702)); (t159508 - (num(({ Value t159507 = get(o_68710, NM(85), SITE(98283)); add(t159507, get(T6_68705, NM(85), SITE(98284))); })) / 2.0)); });
if (((((g_68711 > (-0.5)) && (g_68711 < 90.0)) && ({ Value t159509 = add(v_68703, Value(6.0)); less(t159509, get(o_68710, NM(296), SITE(98285)), 1); })) && (!truthy(c2_68706) || (g_68711 < d_68707)))) {
{
(void)(c2_68706 = o_68710);
(void)(d_68707 = g_68711);
}
}
}
}
}
if (!truthy(c2_68706)) {
return null;
}
if (truthy(({ const bool t159514 = ({ double t159511 = d_68707; (t159511 < ({ double t159510 = (9.0 + (Jmax(0.0, (num(v_68703) - num(get(c2_68706, NM(296), SITE(98286))))) * 4.5)); Jmax(t159510, (5.0 + (num(v_68703) * 1.8))); })); }); !t159514 ? Value(t159514) : ({ const Value t159512 = self; ({ const Value t159513[] = {T6_68705, c2_68706, Value(d_68707), Value(1.2), Value(Jmax(num(v_68703), (num(on14_68704) / 3.6)))}; invoke(t159512, NM(1314), SITE(98287), t159513, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t159515 = c2_68706; set(self, NM(425), t159515, SITE(98288)); t159515; });
({ const Value t159516 = get(self, NM(1973), SITE(98289)); const Value t159518 = get(t159516, NM(3075), SITE(98290)); const double t159519 = (num(t159518) + 1.0); set(t159516, NM(3075), Value(t159519), SITE(98291)); t159519; });
return ({ const Value t159520 = self; ({ const Value t159521[] = {T6_68705, c2_68706}; invoke(t159520, NM(271), SITE(98292), t159521, uint32_t(2)); }); });
}
}
(void)({ const bool t159522 = true; set(self, NM(1771), Value(t159522), SITE(98293)); t159522; });
return null;
}
// pick3 56662
Value w10832(const Call& c) { Globals& G = *now_; (void)c;     Value l_69469 = c[0]; Value u_69470 = c[1]; 
return element(l_69469, ({ const Value t162145[] = {Value((num(lengthOf(l_69469, SITE(101429))) - 1.0)), Value(double(i32((num(u_69470) * num(lengthOf(l_69469, SITE(101430))))) | i32(0.0)))}; call(G.min2_1867, undefined, t162145, uint32_t(2)); }));
}
// function 56927
Value w10904(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_69599 = num(c.fn->held_()[0]); const Value on14_69625 = c.fn->held_()[1]; const Value w_69597 = c.fn->held_()[2]; const Value far8_69609 = c.fn->held_()[3]; const Value near14_69608 = c.fn->held_()[4]; const Value j_69595 = c.fn->held_()[5]; const Value line10_69606 = c.fn->held_()[6]; const double wide4_69720 = num(c.fn->held_()[7]); const Value free4_69607 = c.fn->held_()[8]; const Value N8_69600 = c.fn->held_()[9]; const Value out10_69596 = c.fn->held_()[10];  Value h4_69771 = c[0]; 
double X_69772 = (S03_69599 + ({ Value t162729 = ({ const Value t162728[] = {Value(0.0)}; call(h4_69771, undefined, t162728, uint32_t(1)); }); (num(t162729) * G.CELL8_1858); }));
if (!truthy(({ double t162730 = (X_69772 - 3.0); f10893(Value(t162730), Value((X_69772 + 3.0)), free4_69607, N8_69600); }))) {
return undefined;
}
Value Q6_69773 = ({ const Value t162731 = w_69597; ({ const Value t162732[] = {Value(X_69772)}; invoke(t162731, NM(661), SITE(101714), t162732, uint32_t(1)); }); }); double e_69774 = (less(get(Q6_69773, NM(740), SITE(101716)), Value(0.5), 1) ? ({ double t162733 = G.LANE_288; (t162733 * (num(get(Q6_69773, NM(126), SITE(101715))) - 0.5)); }) : f10880(Value(X_69772), w_69597)); Value p_69775 = Value(array());
double o_69776 = (less(({ const Value t162734[] = {Value(1.0)}; call(h4_69771, undefined, t162734, uint32_t(1)); }), Value(0.7), 0) ? (f10879(Value(X_69772), w_69597) + 0.05) : (G.LANE_288 * 0.5));
double end2_69777 = (less(({ const Value t162738[] = {Value(2.0)}; call(h4_69771, undefined, t162738, uint32_t(1)); }), Value(0.5), 0) ? (e_69774 - 0.05) : ({ double t162737 = o_69776; (t162737 + ({ double t162736 = (e_69774 - o_69776); (t162736 * (0.35 + (0.5 * num(({ const Value t162735[] = {Value(3.0)}; call(h4_69771, undefined, t162735, uint32_t(1)); }))))); })); }));
{ double k_69778 = 0.0;
for (; ((k_69778 < 14.0) && (o_69776 < end2_69777)); (k_69778 = (k_69778 + 1.0))) {
{
(void)({ const Value t162740 = p_69775; ({ const Value t162741[] = {listed({Value(X_69772), ({ const Value t162742[] = {Value(o_69776), Value((f10880(Value(X_69772), w_69597) - 0.05))}; call(G.min2_1867, undefined, t162742, uint32_t(2)); })})}; invoke(t162740, NM(2), SITE(101717), t162741, uint32_t(1)); }); });
(void)(X_69772 = ({ double t162748 = X_69772; (t162748 + ((num(({ const Value t162743 = self; ({ const Value t162744[] = {Value(200.0), Value(({ double t162745 = (num(j_69595) * 16.0); (t162745 + k_69778); })), ({ const Value t162746[] = {Value((num(({ const Value t162747[] = {Value(4.0)}; call(h4_69771, undefined, t162747, uint32_t(1)); })) * 999.0))}; call(G.floor_1865, undefined, t162746, uint32_t(1)); })}; invoke(t162743, NM(140), SITE(101718), t162744, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_69776 = ({ double t162754 = o_69776; (t162754 + (0.45 + (0.6 * num(({ const Value t162749 = self; ({ const Value t162750[] = {Value(201.0), Value(({ double t162751 = (num(j_69595) * 16.0); (t162751 + k_69778); })), ({ const Value t162752[] = {Value((num(({ const Value t162753[] = {Value(4.0)}; call(h4_69771, undefined, t162753, uint32_t(1)); })) * 999.0))}; call(G.floor_1865, undefined, t162752, uint32_t(1)); })}; invoke(t162749, NM(140), SITE(101719), t162750, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t162755 = p_69775; ({ const Value t162756[] = {listed({Value(X_69772), ({ const Value t162757[] = {Value(o_69776), Value(end2_69777), Value((f10880(Value(X_69772), w_69597) - 0.05))}; call(G.min2_1867, undefined, t162757, uint32_t(3)); })})}; invoke(t162755, NM(2), SITE(101720), t162756, uint32_t(1)); }); });
(void)({ double t162759 = (wide4_69720 * (0.8 + (0.5 * num(({ const Value t162758[] = {Value(5.0)}; call(h4_69771, undefined, t162758, uint32_t(1)); }))))); f10877(p_69775, Value(t162759), Value(0.46), made(SHAPE(1689), {Value(1.0)}), out10_69596); });
return undefined;
}
// function 57090
Value w10927(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_69935 = c.fn->held_()[0]; const Value on14_69942 = c.fn->held_()[1]; const Value near14_69940 = c.fn->held_()[2]; const Value far8_69941 = c.fn->held_()[3]; const Value j_69934 = c.fn->held_()[4]; const Value area6_69938 = c.fn->held_()[5]; const Value k_69936 = c.fn->held_()[6];  Value h4_69954 = c[0]; 
Value X_69955 = add(S03_69935, Value(({ Value t163040 = ({ const Value t163039[] = {Value(0.0)}; call(h4_69954, undefined, t163039, uint32_t(1)); }); (num(t163040) * G.CELL8_1858); }))); double l_69956 = (7.0 + (24.0 * Jpow(num(({ const Value t163041[] = {Value(1.0)}; call(h4_69954, undefined, t163041, uint32_t(1)); })), 1.4))); double side8_69957 = (less(({ const Value t163042[] = {Value(2.0)}; call(h4_69954, undefined, t163042, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t163043[] = {X_69955, add(X_69955, Value(l_69956))}; call(on14_69942, undefined, t163043, uint32_t(2)); }))) {
(void)({ const Value t163044 = self; ({ const Value t163045[] = {X_69955, Value(l_69956), Value((0.3 + (0.8 * num(({ const Value t163046[] = {Value(3.0)}; call(h4_69954, undefined, t163046, uint32_t(1)); }))))), Value(side8_69957), near14_69940, far8_69941, j_69934, ({ const Value t163047[] = {Value(4.0)}; call(h4_69954, undefined, t163047, uint32_t(1)); }), Value(function(w10928, "", 1, {area6_69938, k_69936}, 2))}; invoke(t163044, NM(3131), SITE(101792), t163045, uint32_t(9)); }); });
}
return undefined;
}
// backache 57221
Value w10973(const Call& c) { Globals& G = *now_; (void)c;     Value t_70066 = c[0]; 
Value a2_70067 = ({ const Value t163233[] = {t_70066, Value(0.1), Value(0.8)}; call(G.ease3_1897, undefined, t163233, uint32_t(3)); });
return made(SHAPE(1708), {Value((num(({ const Value t163234[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t163235[] = {Value((num(t_70066) * 1.4))}; call(G.sin3_1887, undefined, t163235, uint32_t(1)); })))))}; call(G.mix6_1896, undefined, t163234, uint32_t(3)); })) * num(a2_70067))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// siteat 57235
Value w10981(const Call& c) { Globals& G = *now_; (void)c;     Value t_70076 = c[0]; 
Value u_70077 = ({ const Value t163246[] = {t_70076, Value(3.6), Value(0.5)}; call(G.tog_1898, undefined, t163246, uint32_t(3)); });
return made(SHAPE(1712), {Value(0.47), Value(0.06), ({ const Value t163247[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_70077}; call(G.mid2_1899, undefined, t163247, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// torque 57394
Value w11075(const Call& c) { Globals& G = *now_; (void)c;     Value t_70186 = c[0]; 
double u_70187 = (0.5 - (0.5 * num(({ const Value t163429[] = {Value((num(t_70186) * 3.0))}; call(G.cos2_1888, undefined, t163429, uint32_t(1)); }))));
return made(SHAPE(1712), {Value(0.5), Value((0.2 + (0.1 * u_70187))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_70187)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// grow 60322
Value w11110(const Call& c) { (void)c;     Value l_70368 = c[0]; Value k_70369 = c[1]; Value x_70370 = c[2]; Value y_70371 = c[3]; 
return ({ const Value t163718 = l_70368; ({ const Value t163719[] = {Value(function(w11111, "", 1, {x_70370, k_70369, y_70371}, 2))}; invoke(t163718, NM(16), SITE(101986), t163719, uint32_t(1)); }); });
}
// function 61892
Value w11216(const Call& c) { (void)c;   const Value busy3_70674 = c.fn->held_()[0]; const Value S44_70670 = c.fn->held_()[1]; const Value T6_70676 = c.fn->held_()[2];   
return ({ const Value t164484 = call(busy3_70674, undefined, nullptr, uint32_t(0)); truthy(t164484) ? t164484 : Value(less(get(S44_70670, NM(174), SITE(102606)), T6_70676, 1)); });
}
// function 62286
Value w11228(const Call& c) { (void)c;   const Value x_70743 = c.fn->held_()[0]; const Value r4_70744 = c.fn->held_()[1];  Value a2_70745 = c[0]; 
return listed({listed({Value((num(x_70743) - (num(r4_70744) * std::cos(num(a2_70745))))), Value((num(r4_70744) - (num(r4_70744) * std::sin(num(a2_70745)))))}), listed({add(x_70743, Value((num(r4_70744) * std::cos(num(a2_70745))))), add(r4_70744, Value((num(r4_70744) * std::sin(num(a2_70745)))))})});
}
// reedy 62728
Value w11260(const Call& c) { (void)c;     Value S44_70974 = c[0]; 
return Value(less(element(get(S44_70974, NM(13), SITE(103069)), 2.0), Value(120.0), 0));
}
// mix32 63645
Value w11336(const Call& c) { (void)c;     Value a2_71270 = c[0]; Value b_71271 = c[1]; Value u_71272 = c[2]; 
return ({ const Value t166516 = a2_71270; ({ const Value t166517[] = {Value(function(w11337, "", 2, {b_71271, u_71272}, 2))}; invoke(t166516, NM(16), SITE(104087), t166517, uint32_t(1)); }); });
}
// function 68756
static Sleeper g11462(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71649 = c[0]; 
Value L5_71650 = get(get(S44_71649, NM(219), SITE(105672)), NM(104), SITE(105673)); Value k_71651 = (equal(L5_71650, TX(47)) ? TX(1454) : (equal(L5_71650, TX(487)) ? TX(1330) : (equal(L5_71650, TX(527)) ? TX(1485) : (truthy(({ const Value t168720 = S44_71649; ({ const Value t168721[] = {Value(0.5)}; invoke(t168720, NM(124), SITE(105674), t168721, uint32_t(1)); }); })) ? TX(11930) : TX(11931))))); bool walks2_71652 = equal(k_71651, TX(1485)); Value n3_71653 = ({ const Value t168722 = S44_71649; ({ const Value t168723[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t168722, NM(1137), SITE(105675), t168723, uint32_t(3)); }); }); Value l_71654 = Value(array()); Value c2_71655 = ({ const Value t168724 = S44_71649; ({ const Value t168725[] = {TX(1143), get(S44_71649, NM(7), SITE(105676)), get(S44_71649, NM(522), SITE(105677)), Value(30.0)}; invoke(t168724, NM(1149), SITE(105678), t168725, uint32_t(4)); }); }); Value side8_71656 = ({ const Value t168726 = S44_71649; ({ const Value t168727[] = {Value((-1.0)), Value(1.0)}; invoke(t168726, NM(1137), SITE(105679), t168727, uint32_t(2)); }); });
(void)({ c2_71655; undefined; });
{ double i_71660 = 0.0;
for (; less(Value(i_71660), n3_71653, 0); (i_71660 = (i_71660 + 1.0))) {
(void)({ const Value t168729 = l_71654; ({ const Value t168730[] = {({ const Value t168731 = S44_71649; ({ const Value t168732[] = {k_71651, null, made(SHAPE(1770), {(walks2_71652 ? (less(side8_71656, Value(0.0), 1) ? Value(({ double t168733 = (num(element(get(S44_71649, NM(545), SITE(105680)), 0.0)) - 1.0); (t168733 - (i_71660 * 0.6)); })) : ({ Value t168734 = add(element(get(S44_71649, NM(545), SITE(105681)), 1.0), Value(1.0)); add(t168734, Value((i_71660 * 0.6))); })) : Value(({ Value t168735 = get(S44_71649, NM(7), SITE(105682)); (num(t168735) - (num(side8_71656) * (9.0 + (i_71660 * 1.3)))); }))), ({ Value t168738 = get(S44_71649, NM(522), SITE(105683)); add(t168738, ({ const Value t168736 = S44_71649; ({ const Value t168737[] = {Value((-0.3)), Value(0.3)}; invoke(t168736, NM(126), SITE(105684), t168737, uint32_t(2)); }); })); }), (walks2_71652 ? Value(0.0) : ({ const Value t168739 = S44_71649; ({ const Value t168740[] = {Value(4.0), Value(6.0)}; invoke(t168739, NM(126), SITE(105685), t168740, uint32_t(2)); }); })), (equal(k_71651, TX(11931)) ? ({ const Value t168741 = S44_71649; ({ const Value t168742[] = {Value(1.15), Value(1.3)}; invoke(t168741, NM(126), SITE(105686), t168742, uint32_t(2)); }); }) : Value(1.0)), side8_71656})}; invoke(t168731, NM(1139), SITE(105687), t168732, uint32_t(3)); }); })}; invoke(t168729, NM(2), SITE(105688), t168730, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t168743 = S44_71649; ({ Arr* t168744 = array(1); spread(t168744, ({ const Value t168745 = l_71654; ({ const Value t168746[] = {Value(function(w11463, "", 2, {S44_71649, n3_71653, Value(walks2_71652)}, 2))}; invoke(t168745, NM(16), SITE(105689), t168746, uint32_t(1)); }); })); const Value t168744r = invoke(t168743, NM(292), SITE(105690), t168744->a, uint32_t(t168744->n)); keep(t168744); t168744r; }); })});
Value jobs_71657 = ({ const Value t168747 = l_71654; ({ const Value t168748[] = {Value(function(w11465, "", 1, {S44_71649}, 2))}; invoke(t168747, NM(16), SITE(105691), t168748, uint32_t(1)); }); });
Value q2_71658 = ({ const Value t168749 = jobs_71657; ({ const Value t168750[] = {Value(function(w11467, "", 1, {S44_71649}, 2))}; invoke(t168749, NM(16), SITE(105692), t168750, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168751 = S44_71649; ({ const Value t168752[] = {Value(function(w11468, "", 0, {q2_71658, S44_71649}, 2)), Value(40.0)}; invoke(t168751, NM(1151), SITE(105693), t168752, uint32_t(2)); }); })});
for (Walk t168753(q2_71658); t168753.next();) { Value j_71668 = t168753.now();
(void)({ const bool t168754 = true; set(j_71668, NM(1082), Value(t168754), SITE(105694)); t168754; });
}
Value to2_71659 = ({ const Value t168755 = S44_71649; ({ const Value t168756[] = {Value((-1.0)), Value(1.0)}; invoke(t168755, NM(1137), SITE(105695), t168756, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168757 = S44_71649; ({ Arr* t168758 = array(1); spread(t168758, ({ const Value t168759 = l_71654; ({ const Value t168760[] = {Value(function(w11470, "", 2, {S44_71649, Value(walks2_71652), to2_71659}, 2))}; invoke(t168759, NM(16), SITE(105696), t168760, uint32_t(1)); }); })); const Value t168758r = invoke(t168757, NM(292), SITE(105697), t168758->a, uint32_t(t168758->n)); keep(t168758); t168758r; }); })});
co_return undefined;
}
Value w11462(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11462(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68878
static Sleeper g11480(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71697 = c[0]; 
Value a2_71698 = ({ const Value t168984 = S44_71697; ({ const Value t168985[] = {TX(1444), ({ const Value t168986 = S44_71697; ({ const Value t168987[] = {TX(13), TX(9)}; invoke(t168986, NM(1137), SITE(105856), t168987, uint32_t(2)); }); })}; invoke(t168984, NM(1138), SITE(105857), t168985, uint32_t(2)); }); });
(void)({ const Value t168988 = TX(966); set(a2_71698, NM(84), t168988, SITE(105858)); t168988; });
(void)(co_await Each{({ const Value t168989 = a2_71698; ({ const Value t168990[] = {Value((num(get(S44_71697, NM(7), SITE(105859))) - 1.0)), get(S44_71697, NM(522), SITE(105860))}; invoke(t168989, NM(1136), SITE(105861), t168990, uint32_t(2)); }); })});
Value t_71699 = ({ const Value t168991 = S44_71697; ({ const Value t168992[] = {TX(11935), add(get(S44_71697, NM(7), SITE(105862)), Value(0.4)), get(S44_71697, NM(522), SITE(105863))}; invoke(t168991, NM(411), SITE(105864), t168992, uint32_t(3)); }); });
(void)({ const Value t168993 = ({ 0.0; undefined; }); set(a2_71698, NM(84), t168993, SITE(105865)); t168993; });
{ double i_71700 = 0.0;
for (; (i_71700 < 4.0); (i_71700 = (i_71700 + 1.0))) {
{
(void)(co_await Each{({ const Value t168995 = a2_71698; ({ const Value t168996[] = {TX(1571), ({ const Value t168997 = S44_71697; ({ const Value t168998[] = {Value(4.0), Value(7.0)}; invoke(t168997, NM(126), SITE(105866), t168998, uint32_t(2)); }); }), made(SHAPE(299), {TX(1582), Value(1.0)})}; invoke(t168995, NM(1140), SITE(105867), t168996, uint32_t(3)); }); })});
(void)({ const Value t168999 = S44_71697; ({ const Value t169000[] = {({ const Value t169001 = S44_71697; ({ const Value t169002[] = {TX(4248), TX(2290), TX(3140), TX(1665)}; invoke(t169001, NM(1137), SITE(105868), t169002, uint32_t(4)); }); }), Value((-20.0)), a2_71698}; invoke(t168999, NM(1122), SITE(105869), t169000, uint32_t(3)); }); });
if (truthy(({ const Value t169003 = S44_71697; ({ const Value t169004[] = {Value(0.3)}; invoke(t169003, NM(124), SITE(105870), t169004, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t169005 = a2_71698; ({ const Value t169006[] = {TX(1132), Value(2.5)}; invoke(t169005, NM(1140), SITE(105871), t169006, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t169007 = a2_71698; ({ const Value t169008[] = {TX(1237), Value(1.4)}; invoke(t169007, NM(1140), SITE(105872), t169008, uint32_t(2)); }); })});
(void)({ const bool t169009 = true; set(t_71699, NM(1144), Value(t169009), SITE(105873)); t169009; });
(void)({ const Value t169010 = TX(11935); set(a2_71698, NM(84), t169010, SITE(105874)); t169010; });
(void)({ const Value t169011 = TX(1378); set(a2_71698, NM(698), t169011, SITE(105875)); t169011; });
(void)(co_await Each{({ const Value t169012 = a2_71698; invoke(t169012, NM(143), SITE(105876), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11480(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11480(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70769
Value w11655(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_72293 = c[0]; 
return ({ const Value t171022 = self; ({ const Value t171023[] = {a2_72293}; invoke(t171022, NM(764), SITE(107643), t171023, uint32_t(1)); }); });
}
// function 72505
Value w11782(const Call& c) { (void)c;   const double s2_73058 = num(c.fn->held_()[0]);  Value q3_73064 = c[0]; 
return Value(less(get(q3_73064, NM(101), SITE(108696)), Value((s2_73058 - 420.0)), 1));
}
// within3 73183
Value w11892(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73275 = c[0]; Value x_73276 = c[1]; Value wa_73277 = c[2]; 
double m3_73278 = ({ double t172963 = (num(W9_73275) * 0.5); Jmin(t172963, (({ double t172962 = (num(wa_73277) * 1.12); (t172962 + (num(W9_73275) * 0.035)); }) + 0.05)); });
return ({ const Value t172964[] = {x_73276, Value(m3_73278), Value((num(W9_73275) - m3_73278))}; call(G.clamp4_264, undefined, t172964, uint32_t(3)); });
}
// fog 73528
Value w11923(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73647 = c[0]; Value seed2_73648 = c[1]; Value ph_73649 = c[2]; 
Value s2_73650 = ({ const Value t173531[] = {seed2_73648, Value(5.0)}; call(G.hash_268, undefined, t173531, uint32_t(2)); }); Value s22_73651 = ({ const Value t173532[] = {seed2_73648, Value(6.0)}; call(G.hash_268, undefined, t173532, uint32_t(2)); });
return Value(function(w11924, "", 2, {s2_73650, ph_73649, s22_73651, W9_73647}, 2));
}
// function 73542
Value w11926(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73665 = c.fn->held_()[0]; const Value s1_73666 = c.fn->held_()[1]; const Value ph_73659 = c.fn->held_()[2]; const double ca_73662 = num(c.fn->held_()[3]); const double sa_73663 = num(c.fn->held_()[4]); const Value k_73664 = c.fn->held_()[5];  Value U2_73667 = c[0]; Value Z7_73668 = c[1]; Value lod_73669 = c[2]; 
Value m3_73670 = ({ const Value t173549[] = {add(Value((num(U2_73667) * 0.1)), s0_73665), ({ Value t173550 = add(Value((num(Z7_73668) * 0.1)), s1_73666); add(t173550, Value((num(ph_73659) * 0.004))); })}; call(G.fb_2286, undefined, t173549, uint32_t(2)); }); double w_73671 = (0.06 * num(m3_73670)); double x_73672 = (({ double t173551 = (num(U2_73667) * ca_73662); (t173551 + (num(Z7_73668) * sa_73663)); }) + w_73671); double y_73673 = (({ double t173552 = ((-num(U2_73667)) * sa_73663); (t173552 + (num(Z7_73668) * ca_73662)); }) + w_73671); Value g_73674 = ({ const Value t173553[] = {add(Value(((x_73672 * num(k_73664)) * 0.16)), s0_73665), add(Value(((y_73673 * num(k_73664)) * 0.085)), s1_73666)}; call(G.wo_2287, undefined, t173553, uint32_t(2)); }); double wave2_73675 = (0.5 + (0.5 * std::sin(({ double t173554 = ((y_73673 * num(k_73664)) * 1.55); (t173554 + (5.0 * num(m3_73670))); })))); double q2_73676 = ({ double t173555 = (((num(g_73674) * 0.8) + (0.2 * wave2_73675)) - 0.5); (t173555 + (0.14 * num(m3_73670))); }); Value big4_73677 = ({ const Value t173556[] = {({ Value t173559 = ({ const Value t173557[] = {add(Value((num(U2_73667) * 0.16)), s1_73666), add(Value((num(Z7_73668) * 0.16)), s0_73665)}; call(G.fb_2286, undefined, t173557, uint32_t(2)); }); add(t173559, Value((0.25 * num(({ const Value t173558[] = {Value((num(U2_73667) * 0.6)), add(Value((num(Z7_73668) * 0.6)), s1_73666)}; call(G.fb_2286, undefined, t173558, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_267, undefined, t173556, uint32_t(3)); });
(void)(G.A_2288 = Value((num(({ const Value t173560[] = {Value(0.36), ({ const Value t173561[] = {Value(q2_73676), Value((-0.04)), Value(0.34)}; call(G.ease_267, undefined, t173561, uint32_t(3)); }), lod_73669}; call(G.mix3_265, undefined, t173560, uint32_t(3)); })) * num(big4_73677))));
(void)(G.H3_2289 = Value((0.012 * q2_73676)));
(void)(G.O_2290 = Value((0.16 * (1.0 - num(g_73674)))));
return undefined;
}
// day_ 74050
Value w11950(const Call& c) { Globals& G = *now_; (void)c;     Value h4_73850 = c[0]; 
return Value(({ Value t173776 = ({ const Value t173774[] = {h4_73850, Value(8.4), Value(12.2)}; call(G.ease_267, undefined, t173774, uint32_t(3)); }); (num(t173776) * (1.0 - num(({ const Value t173775[] = {h4_73850, Value(17.6), Value(20.4)}; call(G.ease_267, undefined, t173775, uint32_t(3)); })))); }));
}
// follow 75260
Value w12004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_74109 = ({ const Value t174603 = global(NM(50), SITE(109962)); ({ const Value t174604[] = {get(({ const Value t174606 = ({ Value t174605 = G.COURSE_2374; element(t174605, get(self, NM(219), SITE(109963))); }); truthy(t174606) ? t174606 : get(G.COURSE_2374, NM(3207), SITE(109964)); }), NM(1340), SITE(109965))}; invoke(t174603, NM(71), SITE(109966), t174604, uint32_t(1)); }); }); Value n3_74111 = get(self, NM(219), SITE(109967));
if ((equal(n3_74111, TX(3547)) || equal(n3_74111, TX(12032)))) {
{
(void)f12005(TX(12034), 6.0, l_74109);
(void)f12005(TX(12035), 5.0, l_74109);
(void)f12005(TX(3551), 5.0, l_74109);
}
}
if (equal(n3_74111, TX(3551))) {
(void)f12005(TX(12036), 6.0, l_74109);
}
if (((equal(n3_74111, TX(12032)) || equal(n3_74111, TX(3548))) || equal(n3_74111, TX(12044)))) {
(void)f12005(TX(12036), 1.2, l_74109);
}
if (equal(n3_74111, TX(12036))) {
{
(void)f12005(TX(12037), 2.0, l_74109);
(void)f12005(TX(12038), 0.8, l_74109);
}
}
if (equal(n3_74111, TX(12043))) {
{
(void)f12005(TX(12039), 0.8, l_74109);
(void)f12005(TX(12040), 2.0, l_74109);
}
}
if (equal(n3_74111, TX(3550))) {
(void)f12005(TX(12041), 4.0, l_74109);
}
Value f3_74112 = ({ const Value t174609 = ({ const Value t174607 = l_74109; ({ const Value t174608[] = {Value(function(w12006, "", 1, {self}, 2))}; invoke(t174607, NM(16), SITE(109968), t174608, uint32_t(1)); }); }); ({ const Value t174610[] = {Value(function(w12007, "", 1, {}, 2))}; invoke(t174609, NM(70), SITE(109969), t174610, uint32_t(1)); }); });
return ({ const Value t174611 = self; ({ const Value t174612[] = {(truthy(lengthOf(f3_74112, SITE(109970))) ? f3_74112 : listed({listed({TX(12032), Value(1.0)})}))}; invoke(t174611, NM(1137), SITE(109971), t174612, uint32_t(1)); }); });
}
// function 76423
Value w12095(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_74533 = c.fn->held_()[0]; const Value here3_74534 = c.fn->held_()[1]; const Value L5_74535 = c.fn->held_()[2]; const Value st6_74541 = c.fn->held_()[3]; const Value P15_74538 = c.fn->held_()[4]; const Value h4_74540 = c.fn->held_()[5];   
(void)({ const Value t176327 = c2_74533; invoke(t176327, NM(119), SITE(111370), nullptr, uint32_t(0)); });
(void)({ const Value t176328 = c2_74533; ({ const Value t176329[] = {Value(0.0), Value(0.7)}; invoke(t176328, NM(326), SITE(111371), t176329, uint32_t(2)); }); });
(void)({ const Value t176330 = c2_74533; ({ const Value t176331[] = {Value(0.0), Value(2.3)}; invoke(t176330, NM(276), SITE(111372), t176331, uint32_t(2)); }); });
(void)({ const Value t176332 = c2_74533; invoke(t176332, NM(291), SITE(111373), nullptr, uint32_t(0)); });
{
double F6_74573 = ({ Value t176336 = ({ const Value t176333[] = {get(here3_74534, NM(729), SITE(111374)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t176333, uint32_t(3)); }); Value t176337 = ({ const Value t176334[] = {get(L5_74535, NM(65), SITE(111375)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t176334, uint32_t(3)); }); Jmax(Jmax(num(t176336), num(t176337)), num(({ const Value t176335[] = {st6_74541, Value(0.08), Value(0.18)}; call(G.ease_267, undefined, t176335, uint32_t(3)); }))); });
(void)({ const Value t176338 = c2_74533; ({ const Value t176339[] = {Value(0.0), Value((1.9 - (0.45 * F6_74573)))}; invoke(t176338, NM(187), SITE(111376), t176339, uint32_t(2)); }); });
(void)({ const Value t176340[] = {c2_74533, ({ const Value t176341[] = {Value(1.2), Value(0.15), Value(F6_74573)}; call(G.mix3_265, undefined, t176341, uint32_t(3)); }), ({ const Value t176342[] = {Value(0.5), Value(1.05), Value(F6_74573)}; call(G.mix3_265, undefined, t176342, uint32_t(3)); })}; call(G.awning_2406, undefined, t176340, uint32_t(3)); });
(void)({ const Value t176345 = ({ const Value t176343[] = {(less(({ const Value t176344[] = {Value(4.0)}; call(h4_74540, undefined, t176344, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_74538, undefined, t176343, uint32_t(1)); }); set(c2_74533, NM(27), t176345, SITE(111377)); t176345; });
(void)({ const Value t176346 = c2_74533; invoke(t176346, NM(204), SITE(111378), nullptr, uint32_t(0)); });
(void)({ const Value t176347 = c2_74533; invoke(t176347, NM(291), SITE(111379), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 76738
Value w12119(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74687 = c.fn->held_()[0]; const Value z_74694 = c.fn->held_()[1];  Value col_74697 = c[0]; Value a2_74698 = c[1]; 
return ({ const Value t176799 = self; ({ const Value t176800[] = {K2_74687, z_74694, col_74697, a2_74698}; invoke(t176799, NM(193), SITE(111780), t176800, uint32_t(4)); }); });
}
// radio 78469
Value w12264(const Call& c) { Globals& G = *now_; (void)c;     Value p_75957 = c[0]; Value t179247 = c[1]; if (t179247.undef()) t179247 = Value(object()); Value s2_75958 = t179247; 
(void)({ const Value t179248 = p_75957; ({ const Value t179249[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK6_2433, Value(0.014)}; invoke(t179248, NM(275), SITE(113671), t179249, uint32_t(7)); }); });
(void)({ const Value t179250 = p_75957; ({ const Value t179251[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(12157), Value(0.008)}; invoke(t179250, NM(117), SITE(113672), t179251, uint32_t(3)); }); });
(void)({ const Value t179252 = p_75957; ({ const Value t179253[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t179254 = get(s2_75958, NM(186), SITE(113673)); truthy(t179254) ? t179254 : TX(12158); }), Value(1.0), Value(0.015)}; invoke(t179252, NM(61), SITE(113674), t179253, uint32_t(7)); }); });
(void)({ const Value t179255 = p_75957; ({ const Value t179256[] = {Value(0.085), Value(0.085), Value(0.062), TX(4643)}; invoke(t179255, NM(171), SITE(113675), t179256, uint32_t(4)); }); });
(void)({ const Value t179257 = p_75957; ({ const Value t179258[] = {Value(0.085), Value(0.085), Value(0.03), TX(12159), Value(0.0)}; invoke(t179257, NM(171), SITE(113676), t179258, uint32_t(5)); }); });
(void)({ const Value t179259 = p_75957; ({ const Value t179260[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_75958, NM(220), SITE(113677)), Value(false)) ? TX(12160) : TX(12161))}; invoke(t179259, NM(61), SITE(113678), t179260, uint32_t(5)); }); });
(void)({ const Value t179261 = p_75957; ({ const Value t179262[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t179263 = get(s2_75958, NM(2306), SITE(113679)); !t179263.none() ? t179263 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t179264 = get(s2_75958, NM(2306), SITE(113680)); !t179264.none() ? t179264 : Value(0.4); }))))), Value(0.143)})}), G.RED8_2434, Value(0.006)}; invoke(t179261, NM(117), SITE(113681), t179262, uint32_t(3)); }); });
for (Walk t179265(listed({Value(0.185), Value(0.235)})); t179265.next();) { Value a2_75959 = t179265.now();
(void)({ const Value t179266 = p_75957; ({ const Value t179267[] = {a2_75959, Value(0.06), Value(0.016), TX(12157)}; invoke(t179266, NM(171), SITE(113682), t179267, uint32_t(4)); }); });
}
return undefined;
}
// extinguisher 78493
Value w12268(const Call& c) { Globals& G = *now_; (void)c;     Value p_75968 = c[0]; Value t179298 = c[1]; if (t179298.undef()) t179298 = Value(object()); Value s2_75969 = t179298; 
(void)({ const Value t179299 = p_75968; ({ const Value t179300[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3998), Value(1.0), Value(0.035)}; invoke(t179299, NM(61), SITE(113699), t179300, uint32_t(7)); }); });
(void)({ const Value t179301 = p_75968; ({ const Value t179302[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK6_2433}; invoke(t179301, NM(61), SITE(113700), t179302, uint32_t(5)); }); });
(void)({ const Value t179303 = p_75968; ({ const Value t179304[] = {TX(12166), Value(0.0), G.BLACK6_2433, Value(0.018)}; invoke(t179303, NM(473), SITE(113701), t179304, uint32_t(4)); }); });
(void)({ const Value t179305 = p_75968; ({ const Value t179306[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2644), Value(0.7)}; invoke(t179305, NM(61), SITE(113702), t179306, uint32_t(6)); }); });
(void)({ const Value t179307 = p_75968; ({ const Value t179308[] = {({ const Value t179309 = get(s2_75969, NM(39), SITE(113703)); truthy(t179309) ? t179309 : TX(12167); }), Value(0.078), Value(0.225), Value(0.02), TX(4135), TX(11), Value(600.0)}; invoke(t179307, NM(174), SITE(113704), t179308, uint32_t(7)); }); });
(void)({ const Value t179310 = p_75968; ({ const Value t179311[] = {({ const Value t179312 = get(s2_75969, NM(652), SITE(113705)); truthy(t179312) ? t179312 : TX(12168); }), Value(0.078), Value(0.18), Value(0.036), G.RED8_2434}; invoke(t179310, NM(174), SITE(113706), t179311, uint32_t(5)); }); });
return undefined;
}
// warbird 78851
Value w12323(const Call& c) { (void)c;     Value p_76106 = c[0]; Value G23_76107 = c[1]; Value t179664 = c[2]; if (t179664.undef()) t179664 = Value(0.0); Value pitch_76108 = t179664; Value t179665 = c[3]; if (t179665.undef()) t179665 = Value(0.0); Value j_76109 = t179665; Value t179666 = c[4]; if (t179666.undef()) t179666 = Value(object()); Value o_76110 = t179666; 
return ({ const Value t179667 = p_76106; ({ const Value t179668[] = {Value(0.0), get(G23_76107, NM(61), SITE(113898)), Value(function(w12324, "", 1, {G23_76107, j_76109, o_76110}, 2)), pitch_76108}; invoke(t179667, NM(638), SITE(113899), t179668, uint32_t(4)); }); });
}
// state 78895
Value w12335(const Call& c) { (void)c;      
return made(SHAPE(1875), {Value(0.0)});
}
// lerp3 81050
Value w12456(const Call& c) { (void)c;     Value a2_76768 = c[0]; Value b_76769 = c[1]; Value t_76770 = c[2]; 
return listed({({ Value t180880 = element(a2_76768, 0.0); add(t180880, Value((({ Value t180879 = element(b_76769, 0.0); (num(t180879) - num(element(a2_76768, 0.0))); }) * num(t_76770)))); }), ({ Value t180882 = element(a2_76768, 1.0); add(t180882, Value((({ Value t180881 = element(b_76769, 1.0); (num(t180881) - num(element(a2_76768, 1.0))); }) * num(t_76770)))); }), ({ Value t180884 = element(a2_76768, 2.0); add(t180884, Value((({ Value t180883 = element(b_76769, 2.0); (num(t180883) - num(element(a2_76768, 2.0))); }) * num(t_76770)))); })});
}
// stutter 81056
Value w12459(const Call& c) { Globals& G = *now_; (void)c;     Value u_76778 = c[0]; 
return Value((less(u_76778, Value(0.0), 2) ? 0.0 : (less(u_76778, Value(1.0), 3) ? 1.0 : (less(u_76778, Value(0.22), 0) ? (num(({ const Value t180890[] = {Value((num(u_76778) / 0.22))}; call(G.S12_2613, undefined, t180890, uint32_t(1)); })) * 0.5) : (less(u_76778, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t180891[] = {Value(((num(u_76778) - 0.22) / 0.18))}; call(G.S12_2613, undefined, t180891, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t180892[] = {Value(((num(u_76778) - 0.4) / 0.6))}; call(G.S12_2613, undefined, t180892, uint32_t(1)); })))))))));
}
// L5 81620
double f12491(double q2_76941, double T03_76935) { 
return ((T03_76935 + 1.0) + Jmin(5.0, Jmax(0.0, q2_76941)));
}
// paddle 87968
Value w12628(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77933 = c[0]; Value i_77934 = c[1]; Value T6_77935 = c[2]; 
for (Walk t183716(listed({Value(0.0), Value(1.0)})); t183716.next();) { Value e_77936 = t183716.now();
{
(void)({ const Value t183717 = get(K2_77933, NM(186), SITE(116370)); invoke(t183717, NM(35), SITE(116371), nullptr, uint32_t(0)); });
(void)({ const Value t183718 = G.sights3_1321; ({ const Value t183719[] = {K2_77933, i_77934, ({ Obj* t183720 = object(2); copyInto(t183720, T6_77935); t183720->put(NM(61), Value(function(w12629, "r", 1, {T6_77935, e_77936}, 2))); Value{t183720}; })}; invoke(t183718, NM(3285), SITE(116372), t183719, uint32_t(3)); }); });
(void)({ const Value t183721 = get(K2_77933, NM(186), SITE(116373)); invoke(t183721, NM(40), SITE(116374), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 88995
Value w12757(const Call& c) { Globals& G = *now_; (void)c;     Value e_78457 = c[0]; 
return ({ const Value t184816 = ({ const Value t184815[] = {e_78457}; call(G.open3_2797, undefined, t184815, uint32_t(1)); }); !truthy(t184816) ? t184816 : Value(less(get(get(e_78457, NM(504), SITE(117080)), NM(42), SITE(117081)), Value(1450.0), 1)); });
}
// flick2 90033
Value w12868(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78934 = c[0]; Value id_78935 = c[1]; 
if (less(({ const Value t185863[] = {id_78935, Value(3.0)}; call(G.hash_268, undefined, t185863, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_78936 = ({ double t185864 = (num(get(K2_78934, NM(507), SITE(117721))) * 1.1); (t185864 + (num(id_78935) * 7.0)); }); double n3_78937 = std::floor((t_78936 * 9.0));
return Value(((less(({ const Value t185865[] = {id_78935, Value(5.0), Value((t_78936 * 0.4))}; call(G.noise_269, undefined, t185865, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t185866[] = {id_78935, Value(6.0), Value(n3_78937)}; call(G.hash_268, undefined, t185866, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// function 90912
Value w12928(const Call& c) { (void)c;   const Value K2_79275 = c.fn->held_()[0]; const Value i_79276 = c.fn->held_()[1]; Box* e_79292 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r4_79278 = c.fn->held_()[3];   
return ({ const Value t186784 = K2_79275; ({ const Value t186785[] = {TX(1434), ({ Value t186788 = ({ Value t186786 = add(get(i_79276, NM(103), SITE(118196)), Value(24.0)); add(t186786, Value((num(e_79292->v) * 6.0))); }); add(t186788, Value((2.0 * std::sin(num(({ double t186787 = (num(get(K2_79275, NM(507), SITE(118197))) * 0.05); add(Value(t186787), e_79292->v); })))))); }), Value((num(get(i_79276, NM(522), SITE(118198))) - 1.0)), made(SHAPE(1929), {Value((less(({ const Value t186789[] = {add(Value(70.0), e_79292->v)}; call(r4_79278, undefined, t186789, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t186790 = (num(get(K2_79275, NM(507), SITE(118199))) * 0.2); (t186790 + (num(e_79292->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t186791 = listed({TX(12513), TX(12514), TX(12515)}); element(t186791, e_79292->v); }), TX(1025), ({ double t186792 = (num(get(K2_79275, NM(507), SITE(118200))) * 1.3); add(Value(t186792), e_79292->v); })})}; invoke(t186784, NM(1161), SITE(118201), t186785, uint32_t(4)); }); });
}
// function 91846
Value w13040(const Call& c) { (void)c;   const Value k_79901 = c.fn->held_()[0];  Value R6_79903 = c[0]; 
return Value((truthy(element(R6_79903, k_79901)) ? 1.0 : 0.0));
}
// atSign 92485
Value w13090(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80091 = c[0]; Value X_80092 = c[1]; 
double i_80093 = Jround(((num(X_80092) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_80092) - (i_80093 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t188817[] = {K2_80091, Value(i_80093)}; call(G.kindOf5_2952, undefined, t188817, uint32_t(2)); }), Value(0.3))));
}
// snowy5 92675
Value w13099(const Call& c) { Globals& G = *now_; (void)c;     Value e_80107 = c[0]; 
return ({ const bool t188848 = less(get(e_80107, NM(559), SITE(119534)), Value(0.4), 1); !t188848 ? Value(t188848) : ({ const Value t188847[] = {e_80107}; call(G.day4_2958, undefined, t188847, uint32_t(1)); }); });
}
// river 93218
Value w13126(const Call& c) { Globals& G = *now_; (void)c;     Value X_80168 = c[0]; Value z_80169 = c[1]; Value base11_80170 = c[2]; Value k_80171 = c[3]; Value sd_80172 = c[4]; 
if (less(z_80169, Value(50.0), 0)) {
return base11_80170;
}
Value B14_80173 = ({ const Value t188930[] = {sd_80172, X_80168}; call(G.BANK4_2980, undefined, t188930, uint32_t(2)); });
if (less(z_80169, Value(60.0), 0)) {
return Value(({ double t188932 = (G.RIVER_2972 + 2.2); (t188932 + (0.5 * num(({ const Value t188931[] = {sd_80172, k_80171, Value((num(X_80168) / 30.0))}; call(G.noise_269, undefined, t188931, uint32_t(3)); })))); }));
}
if (less(z_80169, Value(72.0), 0)) {
return Value((G.RIVER_2972 + 0.7));
}
if (less(z_80169, B14_80173, 0)) {
return Value((G.RIVER_2972 - 3.0));
}
if (less(z_80169, Value(300.0), 0)) {
{
Value on14_80178 = ({ const Value t188933[] = {Value((num(z_80169) - num(B14_80173))), Value(0.0), Value(24.0)}; call(G.ease_267, undefined, t188933, uint32_t(3)); });
return Value(({ double t188937 = ({ double t188934 = (G.RIVER_2972 - 3.0); (t188934 + (6.0 * num(on14_80178))); }); (t188937 + (({ double t188936 = ((5.0 * (num(z_80169) - num(B14_80173))) / 40.0); (t188936 + (5.0 * num(({ const Value t188935[] = {sd_80172, k_80171, Value((num(X_80168) / 120.0))}; call(G.noise_269, undefined, t188935, uint32_t(3)); })))); }) * num(on14_80178))); }));
}
}
if (less(z_80169, Value(600.0), 0)) {
{
double q3_80179 = ({ double t188940 = (num(({ const Value t188938[] = {sd_80172, Value(1990.0), Value((num(X_80168) / 380.0))}; call(G.ridge3_2976, undefined, t188938, uint32_t(3)); })) * 0.7); (t188940 + (0.3 * num(({ const Value t188939[] = {sd_80172, Value(1991.0), Value((num(X_80168) / 110.0))}; call(G.ridge3_2976, undefined, t188939, uint32_t(3)); })))); });
return Value(({ double t188942 = (G.RIVER_2972 + 8.0); (t188942 + (100.0 * num(({ const Value t188941[] = {Value(q3_80179), Value(0.45), Value(0.95)}; call(G.ease_267, undefined, t188941, uint32_t(3)); })))); }));
}
}
double w_80174 = ((num(z_80169) * 0.5) + 260.0); double q2_80175 = ({ double t188947 = ({ double t188945 = (num(({ const Value t188943[] = {sd_80172, add(Value(1992.0), k_80171), Value((num(X_80168) / w_80174))}; call(G.ridge3_2976, undefined, t188943, uint32_t(3)); })) * 0.62); (t188945 + (0.34 * num(({ const Value t188944[] = {sd_80172, add(Value(1994.0), k_80171), Value((num(X_80168) / (w_80174 * 0.36)))}; call(G.ridge3_2976, undefined, t188944, uint32_t(3)); })))); }); (t188947 + (0.08 * num(({ const Value t188946[] = {sd_80172, add(Value(1996.0), k_80171), Value((num(X_80168) / (w_80174 * 0.1)))}; call(G.noise_269, undefined, t188946, uint32_t(3)); })))); }); const Value t188948 = listOf((less(z_80169, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_80169, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_80169, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_80169, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_80176 = element(t188948, 0.0); Value up6_80177 = element(t188948, 1.0);
return ({ Value t188951 = ({ const Value t188949[] = {add(lo_80176, Value((num(up6_80177) * q2_80175)))}; call(G.strat_2975, undefined, t188949, uint32_t(1)); }); add(t188951, ({ const Value t188950[] = {z_80169}; call(G.dip_2977, undefined, t188950, uint32_t(1)); })); });
}
// skywheel 94147
Value w13200(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80560 = c[0]; Value i_80561 = c[1]; Value T6_80562 = c[2]; 
double R6_80563 = 70.0; double h4_80564 = 84.0; Value P15_80565 = ({ const Value t189786[] = {K2_80560, T6_80562, made(SHAPE(965), {Value(Jmin(1.0, ((118.0 / num(get(T6_80562, NM(302), SITE(120045)))) / 160.0)))})}; call(G.kit3_3000, undefined, t189786, uint32_t(3)); }); Value c2_80566 = get(K2_80560, NM(186), SITE(120046)); double w_80567 = (num(get(K2_80560, NM(507), SITE(120047))) * 0.012); Value d_80568 = get(get(K2_80560, NM(207), SITE(120048)), NM(65), SITE(120049));
(void)({ const Value t189787 = P15_80565; ({ const Value t189788[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_80564)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_80564)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_80564)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_80564)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_80565, NM(302), SITE(120050))))))}; invoke(t189787, NM(210), SITE(120051), t189788, uint32_t(3)); }); });
Value sp_80569 = Value(array());
{ double e_80570 = 0.0;
for (; (e_80570 < 28.0); (e_80570 = (e_80570 + 1.0))) {
{
double a2_80571 = (({ double t189790 = (e_80570 / 28.0); (t189790 * G.TAU7_1029); }) + w_80567);
(void)({ const Value t189791 = sp_80569; ({ const Value t189792[] = {listed({listed({Value(0.0), Value(h4_80564)}), listed({Value((std::cos(a2_80571) * R6_80563)), Value((h4_80564 + (std::sin(a2_80571) * R6_80563)))})})}; invoke(t189791, NM(2), SITE(120052), t189792, uint32_t(1)); }); });
}
} }
(void)({ const Value t189793 = P15_80565; ({ const Value t189794[] = {sp_80569, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t189793, NM(210), SITE(120053), t189794, uint32_t(3)); }); });
for (Walk t189795(listed({Value(R6_80563), Value((R6_80563 - 3.0))})); t189795.next();) { Value r4_80572 = t189795.now();
{
(void)({ const Value t189796 = c2_80566; invoke(t189796, NM(119), SITE(120054), nullptr, uint32_t(0)); });
(void)({ const Value t189797 = c2_80566; ({ const Value t189798[] = {({ const Value t189799 = P15_80565; ({ const Value t189800[] = {Value(0.0)}; invoke(t189799, NM(481), SITE(120055), t189800, uint32_t(1)); }); }), ({ const Value t189801 = P15_80565; ({ const Value t189802[] = {Value(h4_80564)}; invoke(t189801, NM(485), SITE(120056), t189802, uint32_t(1)); }); }), Value((num(r4_80572) * num(get(P15_80565, NM(302), SITE(120057))))), Value(0.0), Value(G.TAU7_1029)}; invoke(t189797, NM(275), SITE(120058), t189798, uint32_t(5)); }); });
(void)({ const Value t189805 = ({ const Value t189803 = P15_80565; ({ const Value t189804[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t189803, NM(178), SITE(120059), t189804, uint32_t(1)); }); }); set(c2_80566, NM(289), t189805, SITE(120060)); t189805; });
(void)({ const double t189806 = (equal(r4_80572, Value(R6_80563)) ? 1.8 : 1.0); set(c2_80566, NM(290), Value(t189806), SITE(120061)); t189806; });
(void)({ const Value t189807 = c2_80566; invoke(t189807, NM(291), SITE(120062), nullptr, uint32_t(0)); });
}
}
if (less(d_80568, Value(0.02), 1)) {
{ double e_80573 = 0.0;
for (; (e_80573 < 28.0); (e_80573 = (e_80573 + 1.0))) {
{
(void)({ const Value t189809 = c2_80566; invoke(t189809, NM(119), SITE(120063), nullptr, uint32_t(0)); });
(void)({ const Value t189810 = c2_80566; ({ const Value t189811[] = {({ const Value t189812 = P15_80565; ({ const Value t189813[] = {Value(0.0)}; invoke(t189812, NM(481), SITE(120064), t189813, uint32_t(1)); }); }), ({ const Value t189814 = P15_80565; ({ const Value t189815[] = {Value(h4_80564)}; invoke(t189814, NM(485), SITE(120065), t189815, uint32_t(1)); }); }), Value((R6_80563 * num(get(P15_80565, NM(302), SITE(120066))))), Value(({ double t189816 = (e_80573 / 28.0); (t189816 * G.TAU7_1029); })), Value(({ double t189817 = ((e_80573 + 1.05) / 28.0); (t189817 * G.TAU7_1029); }))}; invoke(t189810, NM(275), SITE(120067), t189811, uint32_t(5)); }); });
Value q2_80574 = ({ const Value t189818[] = {K2_80560, Value((double(i32((e_80573 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue2_2934, undefined, t189818, uint32_t(3)); });
(void)({ const Value t189821 = ({ const Value t189819 = K2_80560; ({ const Value t189820[] = {q2_80574, Value((0.3 * num(d_80568)))}; invoke(t189819, NM(479), SITE(120068), t189820, uint32_t(2)); }); }); set(c2_80566, NM(289), t189821, SITE(120069)); t189821; });
(void)({ const double t189822 = 6.0; set(c2_80566, NM(290), Value(t189822), SITE(120070)); t189822; });
(void)({ const Value t189823 = c2_80566; invoke(t189823, NM(291), SITE(120071), nullptr, uint32_t(0)); });
(void)({ const Value t189828 = ({ const Value t189824 = K2_80560; ({ const Value t189825[] = {({ const Value t189826 = K2_80560; ({ const Value t189827[] = {q2_80574, G.WHITE3_1030, Value(0.25)}; invoke(t189826, NM(480), SITE(120072), t189827, uint32_t(3)); }); }), Value((0.9 * num(d_80568)))}; invoke(t189824, NM(479), SITE(120073), t189825, uint32_t(2)); }); }); set(c2_80566, NM(289), t189828, SITE(120074)); t189828; });
(void)({ const double t189829 = 2.0; set(c2_80566, NM(290), Value(t189829), SITE(120075)); t189829; });
(void)({ const Value t189830 = c2_80566; invoke(t189830, NM(291), SITE(120076), nullptr, uint32_t(0)); });
}
} }
}
{ double e_80575 = 0.0;
for (; (e_80575 < 28.0); (e_80575 = (e_80575 + 1.0))) {
{
double a2_80576 = (({ double t189832 = (e_80575 / 28.0); (t189832 * G.TAU7_1029); }) + w_80567);
(void)({ const Value t189833 = P15_80565; ({ const Value t189834[] = {Value((std::cos(a2_80576) * (R6_80563 + 3.4))), Value((h4_80564 + (std::sin(a2_80576) * (R6_80563 + 3.4)))), Value(2.6), ({ const Value t189835 = K2_80560; ({ const Value t189836[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM3_1031, Value((0.5 * num(({ const Value t189837 = get(K2_80560, NM(207), SITE(120077)); ({ const Value t189838[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t189837, NM(220), SITE(120078), t189838, uint32_t(4)); }); }))))}; invoke(t189835, NM(480), SITE(120079), t189836, uint32_t(3)); }); })}; invoke(t189833, NM(349), SITE(120080), t189834, uint32_t(4)); }); });
}
} }
(void)({ const Value t189839 = P15_80565; ({ const Value t189840[] = {Value(0.0), Value(h4_80564), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t189839, NM(349), SITE(120081), t189840, uint32_t(4)); }); });
(void)({ const Value t189841 = P15_80565; ({ const Value t189842[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t189841, NM(488), SITE(120082), t189842, uint32_t(5)); }); });
(void)({ const Value t189843 = P15_80565; ({ const Value t189844[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_80561, NM(516), SITE(120083)), made(SHAPE(511), {Value(1.0), Value(0.85)})}; invoke(t189843, NM(495), SITE(120084), t189844, uint32_t(10)); }); });
return undefined;
}
// h4 97907
Value f13557(Value n4_82668, Value s2_82656, Box* i_82659) { Globals& G = *now_; 
return ({ const Value t195092[] = {({ double t195093 = (num(s2_82656) * 13.0); add(Value(t195093), i_82659->v); }), n4_82668}; call(G.hash_268, undefined, t195092, uint32_t(2)); });
}
// each 98365
Value w13631(const Call& c) { (void)c;     Value j_82936 = c[0]; 
return made(SHAPE(230), {Value((equal(j_82936, Value(1.0)) ? 0.7 : 1.0))});
}
// crocs 98487
Value w13663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83055 = c[0]; Value q2_83056 = c[1]; Value T6_83057 = c[2]; 
Value lv_83058 = ({ const Value t195636 = ({ Value t195629; t195629 = ({ const Value t195631 = get(({ Value t195630 = get(K2_83055, NM(619), SITE(123531)); element(t195630, get(K2_83055, NM(620), SITE(123532))); }), NM(676), SITE(123533)); if (t195631.none()) goto L195628; get(t195631, NM(677), SITE(123534)); }); L195628: t195629; }); !t195636.none() ? t195636 : ({ Value t195633; t195633 = ({ const Value t195635 = get(({ Value t195634 = get(K2_83055, NM(619), SITE(123535)); element(t195634, get(K2_83055, NM(622), SITE(123536))); }), NM(676), SITE(123537)); if (t195635.none()) goto L195632; get(t195635, NM(677), SITE(123538)); }); L195632: t195633; }); });
if (equal(lv_83058, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_83059 = ({ const Value t195637[] = {T6_83057, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3120, undefined, t195637, uint32_t(4)); }); Value y_83060 = ({ const Value t195638 = K2_83055; ({ const Value t195639[] = {lv_83058, get(q2_83056, NM(522), SITE(123539))}; invoke(t195638, NM(524), SITE(123540), t195639, uint32_t(2)); }); }); double m3_83061 = ({ Value t195641 = get(K2_83055, NM(116), SITE(123541)); (num(t195641) / num(({ Value t195640 = get(q2_83056, NM(522), SITE(123542)); add(t195640, get(K2_83055, NM(517), SITE(123543))); }))); }); Value P15_83062 = ({ const Value t195642[] = {K2_83055, ({ const Value t195643 = K2_83055; ({ const Value t195644[] = {get(q2_83056, NM(103), SITE(123544)), get(q2_83056, NM(522), SITE(123545))}; invoke(t195643, NM(523), SITE(123546), t195644, uint32_t(2)); }); }), y_83060, Value(m3_83061), get(T6_83057, NM(190), SITE(123547))}; call(G.pen4_2847, undefined, t195642, uint32_t(5)); }); double L5_83063 = (5.0 + (5.5 * num(n3_83059)));
(void)({ const Value t195645 = P15_83062; ({ const Value t195646[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L5_83063 * 0.4)), Value(0.34)}), listed({Value((L5_83063 * 0.8)), Value(0.16)}), listed({Value(L5_83063), Value((-0.1))})}), ({ const Value t195647 = T6_83057; ({ const Value t195648[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t195647, NM(204), SITE(123548), t195648, uint32_t(1)); }); })}; invoke(t195645, NM(487), SITE(123549), t195646, uint32_t(2)); }); });
{ double j_83064 = 0.0;
for (; less(Value(j_83064), n3_83059, 0); (j_83064 = (j_83064 + 1.0))) {
(void)({ const Value t195650 = K2_83055; ({ const Value t195651[] = {TX(13044), ({ Value t195652 = add(get(q2_83056, NM(103), SITE(123550)), Value(0.4)); add(t195652, Value((j_83064 * 5.5))); }), get(q2_83056, NM(522), SITE(123551)), made(SHAPE(2043), {Value((less(({ const Value t195653 = T6_83057; ({ const Value t195654[] = {Value((8.0 + j_83064))}; invoke(t195653, NM(61), SITE(123552), t195654, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_83060) - (0.28 * m3_83061)))})}; invoke(t195650, NM(1161), SITE(123553), t195651, uint32_t(4)); }); });
} }
return undefined;
}
// lampOn2 98916
Value w13716(const Call& c) { (void)c;      
return Value(1.0);
}
// function 99649
Value w13797(const Call& c) { (void)c;     Value a2_83841 = c[0]; 
return listed({listed({a2_83841, Value(0.4)}), listed({add(a2_83841, Value(0.4)), Value(4.6)})});
}
// function 100050
Value w13807(const Call& c) { (void)c;     Value __83890 = c[0]; Value e_83891 = c[1]; 
return listed({listed({Value(((-2.55) + (num(e_83891) * 0.73))), Value(6.1)}), listed({Value(((-2.55) + (num(e_83891) * 0.73))), Value(7.1)})});
}
// kiosk 100505
Value w13873(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84114 = c[0]; 
const Value t198933 = S44_84114; needObject(t198933); Value P15_84115 = get(t198933, NM(887), SITE(125706)); Value mat5_84116 = get(t198933, NM(484), SITE(125707)); Value K2_84117 = get(t198933, NM(1204), SITE(125708)); Value q2_84118 = ({ Value t198934 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t198934, double(i32(num(get(S44_84114, NM(532), SITE(125709)))) & i32(3.0))); }); double w_84119 = 2.3;
(void)({ const Value t198935 = P15_84115; ({ const Value t198936[] = {Value(((-w_84119) / 2.0)), Value(0.08), Value(w_84119), Value(2.3), ({ const Value t198937[] = {q2_84118}; call(mat5_84116, undefined, t198937, uint32_t(1)); })}; invoke(t198935, NM(488), SITE(125710), t198936, uint32_t(5)); }); });
(void)({ const Value t198938 = P15_84115; ({ const Value t198939[] = {Value((((-w_84119) / 2.0) + 0.25)), Value(1.0), Value((w_84119 - 0.5)), Value(0.85), ({ const Value t198940 = K2_84117; ({ const Value t198941[] = {({ const Value t198942 = K2_84117; ({ const Value t198943[] = {({ const Value t198944 = get(K2_84117, NM(207), SITE(125711)); ({ const Value t198945[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t198944, NM(193), SITE(125712), t198945, uint32_t(1)); }); }), G.WARM14_3156, Value(({ double t198946 = (0.75 * num(get(S44_84114, NM(66), SITE(125713)))); (t198946 * (0.3 + (0.7 * num(get(S44_84114, NM(143), SITE(125714)))))); }))}; invoke(t198942, NM(480), SITE(125715), t198943, uint32_t(3)); }); })}; invoke(t198940, NM(479), SITE(125716), t198941, uint32_t(1)); }); })}; invoke(t198938, NM(488), SITE(125717), t198939, uint32_t(5)); }); });
(void)({ const Value t198947 = P15_84115; ({ const Value t198948[] = {listed({listed({Value((((-w_84119) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_84119) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_84119 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_84119 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t198949[] = {({ const Value t198950 = q2_84118; ({ const Value t198951[] = {Value(function(w13874, "", 1, {}, 2))}; invoke(t198950, NM(16), SITE(125718), t198951, uint32_t(1)); }); })}; call(mat5_84116, undefined, t198949, uint32_t(1)); })}; invoke(t198947, NM(487), SITE(125719), t198948, uint32_t(2)); }); });
(void)({ const Value t198952 = P15_84115; ({ const Value t198953[] = {Value((((-w_84119) / 2.0) - 0.1)), Value(2.36), Value((w_84119 + 0.2)), Value(0.5), ({ const Value t198954[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_84116, undefined, t198954, uint32_t(1)); })}; invoke(t198952, NM(488), SITE(125720), t198953, uint32_t(5)); }); });
(void)({ const Value t198955 = P15_84115; ({ const Value t198956[] = {(less(({ const Value t198957 = S44_84114; ({ const Value t198958[] = {Value(5.0)}; invoke(t198957, NM(61), SITE(125721), t198958, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13110) : TX(13111)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t198959 = K2_84117; ({ const Value t198960[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t198959, NM(479), SITE(125722), t198960, uint32_t(2)); }); })}; invoke(t198955, NM(39), SITE(125723), t198956, uint32_t(5)); }); });
if (truthy(get(S44_84114, NM(34), SITE(125724)))) {
(void)({ const Value t198961 = P15_84115; ({ const Value t198962[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t198963[] = {S44_84114, Value(0.2)}; call(G.K__3166, undefined, t198963, uint32_t(2)); }), Value(0.7)}; invoke(t198961, NM(210), SITE(125725), t198962, uint32_t(3)); }); });
}
(void)({ const Value t198964 = S44_84114; ({ const Value t198965[] = {Value(function(w13875, "", 0, {K2_84117, S44_84114}, 2))}; invoke(t198964, NM(233), SITE(125726), t198965, uint32_t(1)); }); });
(void)({ const Value t198966[] = {S44_84114, Value(2.1), q2_84118, made(SHAPE(1315), {Value(1.1)})}; call(G.sunshade_7712, undefined, t198966, uint32_t(4)); });
(void)({ const Value t198967 = S44_84114; ({ const Value t198968[] = {Value(0.0), Value(1.8)}; invoke(t198967, NM(1672), SITE(125727), t198968, uint32_t(2)); }); });
return undefined;
}
// areca 101241
Value w13971(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199932[] = {Value(4.0), ({ const Value t199933[] = {G.areca_3212}; call(G.mid3_3226, undefined, t199933, uint32_t(1)); })}; call(G.set7_3203, undefined, t199932, uint32_t(2)); });
}
// function 103448
Value w14103(const Call& c) { (void)c;     Value y_85642 = c[0]; 
return listed({listed({Value((-6.0)), y_85642}), listed({Value((-2.1)), y_85642})});
}
// claymosque 106288
Value w14296(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87015 = c[0]; Value i_87016 = c[1]; Value T6_87017 = c[2]; 
const Value t206920 = T6_87017; needObject(t206920); Value r4_87018 = get(t206920, NM(61), SITE(130544)); Value P15_87019 = ({ const Value t206921[] = {K2_87015, T6_87017, Value(1.0), Value(2.0)}; call(G.P02_3312, undefined, t206921, uint32_t(4)); }); Value q2_87020 = element(G.MUD_3329, 3.0); Value col_87021 = ({ const Value t206922 = T6_87017; ({ const Value t206923[] = {q2_87020}; invoke(t206922, NM(484), SITE(130545), t206923, uint32_t(1)); }); }); Value wood5_87022 = ({ const Value t206924 = T6_87017; ({ const Value t206925[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t206924, NM(484), SITE(130546), t206925, uint32_t(1)); }); }); Value l_87023 = Value(array());
(void)({ const Value t206926 = P15_87019; ({ const Value t206927[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t206928 = T6_87017; ({ const Value t206929[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t206928, NM(484), SITE(130547), t206929, uint32_t(1)); }); })}; invoke(t206926, NM(487), SITE(130548), t206927, uint32_t(2)); }); });
double w_87024 = 22.0;
(void)({ const Value t206930 = P15_87019; ({ const Value t206931[] = {Value((-w_87024)), Value(2.2), Value((2.0 * w_87024)), Value(8.0), col_87021}; invoke(t206930, NM(488), SITE(130549), t206931, uint32_t(5)); }); });
{ double e_87025 = 0.0;
for (; (e_87025 < 14.0); (e_87025 = (e_87025 + 1.0))) {
{
double a2_87026 = (((-w_87024) + 0.6) + (e_87025 * 3.3));
(void)({ const Value t206933 = P15_87019; ({ const Value t206934[] = {listed({listed({Value((a2_87026 - 0.7)), Value(2.2)}), listed({Value((a2_87026 - 0.5)), Value(9.0)}), listed({Value((a2_87026 - 0.5)), Value(11.6), Value(a2_87026), Value(12.2)}), listed({Value((a2_87026 + 0.5)), Value(11.6), Value((a2_87026 + 0.5)), Value(9.0)}), listed({Value((a2_87026 + 0.7)), Value(2.2)})}), col_87021}; invoke(t206933, NM(722), SITE(130550), t206934, uint32_t(2)); }); });
}
} }
for (Walk t206935(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t206935.next();) { const Value t206936 = listOf(t206935.now()); Value a2_87027 = element(t206936, 0.0); Value h4_87028 = element(t206936, 1.0); Value u_87029 = element(t206936, 2.0);
{
(void)({ const Value t206937 = P15_87019; ({ const Value t206938[] = {listed({listed({Value((num(a2_87027) - num(u_87029))), Value(2.2)}), listed({Value((num(a2_87027) - (num(u_87029) * 0.8))), Value((num(h4_87028) - 3.0))}), listed({Value((num(a2_87027) - (num(u_87029) * 0.7))), Value((num(h4_87028) - 1.4)), Value((num(a2_87027) - 0.3)), h4_87028}), listed({add(a2_87027, Value(0.3)), h4_87028}), listed({add(a2_87027, Value((num(u_87029) * 0.7))), Value((num(h4_87028) - 1.4)), add(a2_87027, Value((num(u_87029) * 0.8))), Value((num(h4_87028) - 3.0))}), listed({add(a2_87027, u_87029), Value(2.2)})}), col_87021}; invoke(t206937, NM(722), SITE(130551), t206938, uint32_t(2)); }); });
(void)({ const Value t206939 = P15_87019; ({ const Value t206940[] = {listed({listed({listed({a2_87027, h4_87028}), listed({a2_87027, add(h4_87028, Value(1.0))})})}), wood5_87022, Value(1.2)}; invoke(t206939, NM(210), SITE(130552), t206940, uint32_t(3)); }); });
(void)({ const Value t206941 = P15_87019; ({ const Value t206942[] = {a2_87027, add(h4_87028, Value(1.2)), Value(0.28), ({ const Value t206943 = T6_87017; ({ const Value t206944[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t206943, NM(484), SITE(130553), t206944, uint32_t(1)); }); })}; invoke(t206941, NM(349), SITE(130554), t206942, uint32_t(4)); }); });
{ double y_87030 = 0.0;
for (; (y_87030 < 4.0); (y_87030 = (y_87030 + 1.0))) {
for (Walk t206946(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t206946.next();) { Value d_87031 = t206946.now();
(void)({ const Value t206947 = l_87023; ({ const Value t206948[] = {listed({listed({Value((num(add(a2_87027, Value((num(d_87031) * num(u_87029))))) - 0.1)), Value((5.0 + (y_87030 * 2.5)))}), listed({add(add(a2_87027, Value((num(d_87031) * num(u_87029)))), Value(0.75)), Value((5.1 + (y_87030 * 2.5)))})})}; invoke(t206947, NM(2), SITE(130555), t206948, uint32_t(1)); }); });
}
} }
(void)({ const Value t206949 = P15_87019; ({ const Value t206950[] = {Value((num(a2_87027) - 0.3)), Value((num(h4_87028) - 3.6)), Value(0.6), Value(0.9), ({ const Value t206951[] = {K2_87015, Value(0.5)}; call(G.shade8_3314, undefined, t206951, uint32_t(2)); })}; invoke(t206949, NM(488), SITE(130556), t206950, uint32_t(5)); }); });
(void)({ const Value t206952 = P15_87019; ({ const Value t206953[] = {Value((num(a2_87027) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood5_87022}; invoke(t206952, NM(488), SITE(130557), t206953, uint32_t(5)); }); });
}
}
{ double e_87032 = 0.0;
for (; (e_87032 < 11.0); (e_87032 = (e_87032 + 1.0))) {
if (!(Jmod(e_87032, 4.0) == 2.0)) {
(void)({ const Value t206955 = l_87023; ({ const Value t206956[] = {listed({listed({Value(((-19.0) + (e_87032 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_87032 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_87032 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_87032 * 3.7))), Value(9.1)})})}; invoke(t206955, NM(2), SITE(130558), t206956, uint32_t(2)); }); });
}
} }
(void)({ const Value t206957 = P15_87019; ({ const Value t206958[] = {l_87023, wood5_87022, Value(Jmax(1.0, (0.2 * num(get(T6_87017, NM(302), SITE(130559))))))}; invoke(t206957, NM(210), SITE(130560), t206958, uint32_t(3)); }); });
(void)({ const Value t206959[] = {K2_87015, P15_87019, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_3316, undefined, t206959, uint32_t(4)); });
(void)({ const Value t206960[] = {K2_87015, ({ const Value t206961[] = {K2_87015, get(i_87016, NM(516), SITE(130561))}; call(G.day10_3102, undefined, t206961, uint32_t(2)); }), Value(function(w14297, "", 0, {K2_87015, i_87016}, 2))}; call(G.show_3104, undefined, t206960, uint32_t(3)); });
if (less(get(get(K2_87015, NM(207), SITE(130562)), NM(65), SITE(130563)), Value(0.01), 1)) {
(void)({ const Value t206962[] = {K2_87015, P15_87019, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_3311, Value(1.0), Value(3.4)}; call(G.lampRow_3256, undefined, t206962, uint32_t(6)); });
}
(void)({ r4_87018; undefined; });
return undefined;
}
// runners 106637
Value w14333(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87259 = c[0]; Value q2_87260 = c[1]; Value T6_87261 = c[2]; 
double dir_87262 = (less(({ const Value t207713 = T6_87261; ({ const Value t207714[] = {Value(1.0)}; invoke(t207713, NM(61), SITE(131040), t207714, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207716 = listOf(({ const Value t207715[] = {K2_87259, T6_87261, Value(4.6), Value(38.0)}; call(G.pace2_3340, undefined, t207715, uint32_t(4)); })); Value u_87263 = element(t207716, 0.0); Value a2_87264 = element(t207716, 1.0); double n3_87265 = (4.0 + double(i32((num(({ const Value t207717 = T6_87261; ({ const Value t207718[] = {Value(2.0)}; invoke(t207717, NM(61), SITE(131041), t207718, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S44_87266 = listed({TX(13201), TX(13202), TX(13203), TX(13204), TX(13088)});
(void)({ const Value t207719[] = {K2_87259, a2_87264, Value(function(w14334, "", 0, {Value(n3_87265), K2_87259, q2_87260, Value(dir_87262), u_87263, S44_87266}, 2))}; call(G.faded_3341, undefined, t207719, uint32_t(3)); });
return undefined;
}
// day11 106849
Value w14360(const Call& c) { (void)c;     Value e_87430 = c[0]; 
return Value(less(get(e_87430, NM(65), SITE(131347)), Value(0.6), 0));
}
// species 107274
Value w14395(const Call& c) { (void)c;     Value r4_87553 = c[0]; 
return (less(r4_87553, Value(0.26), 0) ? listed({TX(13073), Value(1.6), Value(3.4)}) : (less(r4_87553, Value(0.5), 0) ? listed({TX(13213), Value(1.0), Value(2.4)}) : (less(r4_87553, Value(0.74), 0) ? listed({TX(2570), Value(1.6), Value(3.4)}) : (less(r4_87553, Value(0.86), 0) ? listed({TX(1982), Value(4.0), Value(8.0)}) : listed({TX(504), Value(0.7), Value(2.6)})))));
}
// kind2 108388
Value w14461(const Call& c) { (void)c;     Value K2_87699 = c[0]; Value X_87700 = c[1]; 
return get(({ Value t208697 = get(K2_87699, NM(619), SITE(131617)); element(t208697, get(({ const Value t208695 = get(K2_87699, NM(515), SITE(131618)); ({ const Value t208696[] = {X_87700}; invoke(t208695, NM(455), SITE(131619), t208696, uint32_t(1)); }); }), NM(199), SITE(131620))); }), NM(256), SITE(131621));
}
// species 108772
Value w14524(const Call& c) { (void)c;     Value r4_87934 = c[0]; 
return (less(r4_87934, Value(0.34), 0) ? listed({TX(12610), Value(7.0), Value(13.0)}) : (less(r4_87934, Value(0.5), 0) ? listed({TX(13313), Value(7.0), Value(12.0)}) : (less(r4_87934, Value(0.72), 0) ? listed({TX(1493), Value(2.6), Value(4.6)}) : (less(r4_87934, Value(0.84), 0) ? listed({TX(2565), Value(6.0), Value(11.0)}) : listed({TX(34), Value(8.0), Value(14.0)})))));
}
// walk2 109546
Value w14557(const Call& c) { (void)c;     Value K2_88003 = c[0]; Value x_88004 = c[1]; Value z_88005 = c[2]; Value seed2_88006 = c[3]; Value dir_88007 = c[4]; Value u_88008 = c[5]; Value t209258 = c[6]; if (t209258.undef()) t209258 = Value(object()); Value o_88009 = t209258; 
return ({ const Value t209259 = K2_88003; ({ const Value t209260[] = {add(x_88004, Value((num(dir_88007) * num(u_88008)))), z_88005, ({ Obj* t209261 = object(4); copyInto(t209261, ({ const Value t209262 = K2_88003; ({ const Value t209263[] = {seed2_88006}; invoke(t209262, NM(578), SITE(131934), t209263, uint32_t(1)); }); })); t209261->put(NM(370), dir_88007); t209261->put(NM(784), Value((num(add(Value((num(get(K2_88003, NM(507), SITE(131935))) * 1.15)), seed2_88006)) * 4.6))); copyInto(t209261, o_88009); Value{t209261}; })}; invoke(t209259, NM(579), SITE(131936), t209260, uint32_t(3)); }); });
}
// function 109718
Value w14584(const Call& c) { (void)c;     Value x_88110 = c[0]; 
return glue({TX(89), Value((num(x_88110) - 0.18)), TX(13331), x_88110, TX(13332), add(x_88110, Value(0.18)), TX(13333), add(x_88110, Value(0.13)), TX(13334), add(x_88110, Value(0.13)), TX(13335)});
}
// Y 110146
Value w14597(const Call& c) { (void)c;   const Value y_88190 = c.fn->held_()[0];   
return y_88190;
}
// r4 110686
Value f14642(double e_88582, Value i_88569, Box* j_88575) { Globals& G = *now_; 
return ({ const Value t211061[] = {get(i_88569, NM(516), SITE(132969)), j_88575->v, Value(e_88582)}; call(G.hash_268, undefined, t211061, uint32_t(3)); });
}
// shades 110981
Value w14663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88762 = c[0]; Value q2_88763 = c[1]; Value T6_88764 = c[2]; 
const Value t211641 = T6_88764; needObject(t211641); Value r4_88765 = get(t211641, NM(61), SITE(133294)); Value m3_88766 = get(t211641, NM(302), SITE(133295)); Value f3_88767 = get(T6_88764, NM(204), SITE(133296)); Value two11_88768 = ({ Value t211643 = G.SHADE_3439; element(t211643, double(i32((num(({ const Value t211642[] = {Value(1.0)}; call(r4_88765, undefined, t211642, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P15_88769 = ({ const Value t211644[] = {K2_88762, T6_88764}; call(G.small6_3444, undefined, t211644, uint32_t(2)); });
{ double j_88771 = 0.0;
for (; (j_88771 < 7.0); (j_88771 = (j_88771 + 1.0))) {
{
double a2_88772 = ((-9.0) + (j_88771 * 3.0)); Value col_88773 = (less(({ const Value t211649[] = {Value(2.0)}; call(r4_88765, undefined, t211649, uint32_t(1)); }), Value(0.6), 0) ? two11_88768 : ({ Value t211648 = G.SHADE_3439; element(t211648, Jmod(({ double t211647 = j_88771; (t211647 + double(i32((num(({ const Value t211646[] = {Value(3.0)}; call(r4_88765, undefined, t211646, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t211650[] = {Value((10.0 + j_88771))}; call(r4_88765, undefined, t211650, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t211651 = T6_88764; ({ const Value t211652[] = {({ const Value t211653 = P15_88769; ({ const Value t211654[] = {Value((a2_88772 + 0.8))}; invoke(t211653, NM(481), SITE(133297), t211654, uint32_t(1)); }); }), get(T6_88764, NM(8), SITE(133298)), Value(1.3)}; invoke(t211651, NM(239), SITE(133299), t211652, uint32_t(3)); }); });
(void)({ const Value t211655[] = {P15_88769, Value((a2_88772 - 0.7)), ({ const Value t211656[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_88767, undefined, t211656, uint32_t(1)); }), Value(true)}; call(G.lounger_3478, undefined, t211655, uint32_t(4)); });
(void)({ const Value t211657[] = {P15_88769, Value((a2_88772 + 1.5)), ({ const Value t211658[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_88767, undefined, t211658, uint32_t(1)); }), Value(less(({ const Value t211659[] = {Value((20.0 + j_88771))}; call(r4_88765, undefined, t211659, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_3478, undefined, t211657, uint32_t(4)); });
(void)({ const Value t211660[] = {K2_88762, P15_88769, Value(a2_88772), Value(2.1), ({ const Value t211661[] = {col_88773}; call(f3_88767, undefined, t211661, uint32_t(1)); })}; call(G.parasol2_3479, undefined, t211660, uint32_t(5)); });
if (less(({ const Value t211662[] = {Value((30.0 + j_88771))}; call(r4_88765, undefined, t211662, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t211663 = P15_88769; ({ const Value t211664[] = {Value((a2_88772 + 0.3)), Value(0.92), Value(0.13), ({ const Value t211665[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_88767, undefined, t211665, uint32_t(1)); }), Value(false)}; invoke(t211663, NM(349), SITE(133300), t211664, uint32_t(5)); }); });
(void)({ const Value t211666 = P15_88769; ({ const Value t211667[] = {listed({listed({listed({Value((a2_88772 - 1.4)), Value(0.42)}), listed({Value((a2_88772 - 0.4)), Value(0.46)}), listed({Value((a2_88772 + 0.2)), Value(0.8)})})}), ({ const Value t211668[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_88767, undefined, t211668, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_88766))))}; invoke(t211666, NM(210), SITE(133301), t211667, uint32_t(3)); }); });
(void)({ const Value t211669 = P15_88769; ({ const Value t211670[] = {listed({listed({listed({Value((a2_88772 - 0.7)), Value(0.46)}), listed({Value((a2_88772 - 0.3)), Value(0.48)})})}), ({ const Value t211671[] = {({ Value t211672 = G.SHADE_3439; element(t211672, Jmod(((j_88771 * 2.0) + 1.0), 6.0)); })}; call(f3_88767, undefined, t211671, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_88766))))}; invoke(t211669, NM(210), SITE(133302), t211670, uint32_t(3)); }); });
}
}
}
} }
double n3_88770 = double(i32((3.0 + (num(({ const Value t211673[] = {Value(5.0)}; call(r4_88765, undefined, t211673, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_88774 = 0.0;
for (; (j_88774 < n3_88770); (j_88774 = (j_88774 + 1.0))) {
(void)({ const Value t211675[] = {K2_88762, Value(({ double t211679 = ({ double t211677 = (num(get(q2_88763, NM(103), SITE(133303))) - 14.0); (t211677 + (30.0 * num(({ const Value t211676[] = {Value((40.0 + j_88774))}; call(r4_88765, undefined, t211676, uint32_t(1)); })))); }); (t211679 + std::sin(({ double t211678 = (num(get(K2_88762, NM(507), SITE(133304))) * 0.2); (t211678 + j_88774); }))); })), Value((124.0 + (30.0 * num(({ const Value t211680[] = {Value((50.0 + j_88774))}; call(r4_88765, undefined, t211680, uint32_t(1)); }))))), Value(j_88774)}; call(G.swimmer_3480, undefined, t211675, uint32_t(4)); });
} }
return undefined;
}
// whale 111141
Value w14680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88911 = c[0]; Value q2_88912 = c[1]; Value T6_88913 = c[2]; 
double m3_88914 = ({ Value t211986 = get(K2_88911, NM(116), SITE(133519)); (num(t211986) / num(({ Value t211985 = get(q2_88912, NM(522), SITE(133520)); add(t211985, get(K2_88911, NM(517), SITE(133521))); }))); }); Value P15_88915 = ({ const Value t211987[] = {K2_88911, ({ const Value t211988 = K2_88911; ({ const Value t211989[] = {get(q2_88912, NM(103), SITE(133522)), get(q2_88912, NM(522), SITE(133523))}; invoke(t211988, NM(523), SITE(133524), t211989, uint32_t(2)); }); }), ({ const Value t211990 = K2_88911; ({ const Value t211991[] = {Value(0.0), get(q2_88912, NM(522), SITE(133525))}; invoke(t211990, NM(524), SITE(133526), t211991, uint32_t(2)); }); }), Value(m3_88914), get(T6_88913, NM(190), SITE(133527))}; call(G.pen5_3196, undefined, t211987, uint32_t(5)); }); double t_88916 = Jmod(num(get(K2_88911, NM(507), SITE(133528))), 16.0); double a2_88917 = std::sin((M_PI * num(({ const Value t211992[] = {Value((t_88916 / 5.0))}; call(G.clamp4_264, undefined, t211992, uint32_t(1)); })))); double b_88918 = std::sin((M_PI * num(({ const Value t211993[] = {Value(((t_88916 - 7.0) / 4.0))}; call(G.clamp4_264, undefined, t211993, uint32_t(1)); }))));
if ((a2_88917 > 0.02)) {
{
(void)({ const Value t211994 = P15_88915; ({ const Value t211995[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_88917)), Value(1.0), Value((1.6 * a2_88917))}), listed({Value(5.0), Value((1.4 * a2_88917)), Value(7.0), Value(0.0)})}), ({ const Value t211996 = T6_88913; ({ const Value t211997[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t211996, NM(204), SITE(133529), t211997, uint32_t(1)); }); })}; invoke(t211994, NM(722), SITE(133530), t211995, uint32_t(2)); }); });
{ double e_88919 = 0.0;
for (; (e_88919 < 6.0); (e_88919 = (e_88919 + 1.0))) {
{
const Value t212001 = listOf(({ Value t211999 = get(K2_88911, NM(507), SITE(133531)); double t212000 = e_88919; f380(t211999, Value(2.0), Value(t212000), get(q2_88912, NM(532), SITE(133532))); })); Value w_88920 = element(t212001, 0.0);
(void)({ Value t212009 = get(K2_88911, NM(186), SITE(133533)); Value t212010 = ({ const Value t212002 = P15_88915; ({ const Value t212003[] = {Value(({ double t212004 = (4.0 + ((0.5 * std::sin((e_88919 * 2.4))) * num(w_88920))); (t212004 - (num(w_88920) * 0.8)); }))}; invoke(t212002, NM(481), SITE(133534), t212003, uint32_t(1)); }); }); Value t212011 = ({ const Value t212005 = P15_88915; ({ const Value t212006[] = {Value(((1.2 * a2_88917) + ((4.0 * a2_88917) * std::sin((num(w_88920) * 2.0)))))}; invoke(t212005, NM(485), SITE(133535), t212006, uint32_t(1)); }); }); double t212012 = ((0.3 + (0.9 * num(w_88920))) * m3_88914); Value t212013 = ({ const Value t212007 = K2_88911; ({ const Value t212008[] = {get(get(K2_88911, NM(207), SITE(133536)), NM(506), SITE(133537)), G.WHITE17_3432, Value((0.5 * num(get(get(K2_88911, NM(207), SITE(133538)), NM(502), SITE(133539)))))}; invoke(t212007, NM(480), SITE(133540), t212008, uint32_t(3)); }); }); double t212014 = ((0.42 * a2_88917) * (1.0 - num(w_88920))); f417(t212009, t212010, t212011, t212012, t212013, Value(t212014), Value(e_88919)); });
}
} }
}
}
if ((b_88918 > 0.02)) {
(void)({ const Value t212015 = P15_88915; ({ const Value t212016[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_88918))}), listed({Value((-3.4)), Value((3.4 * b_88918)), Value((-3.8)), Value((3.9 * b_88918))}), listed({Value((-1.6)), Value((4.1 * b_88918)), Value(0.0), Value((3.2 * b_88918))}), listed({Value(1.6), Value((4.1 * b_88918)), Value(3.8), Value((3.9 * b_88918))}), listed({Value(3.4), Value((3.2 * b_88918)), Value(0.6), Value((2.0 * b_88918))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t212017 = T6_88913; ({ const Value t212018[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t212017, NM(204), SITE(133541), t212018, uint32_t(1)); }); })}; invoke(t212015, NM(722), SITE(133542), t212016, uint32_t(2)); }); });
}
return undefined;
}
// cabrio 111174
Value w14684(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88939 = c[0]; Value q2_88940 = c[1]; Value T6_88941 = c[2]; 
Value old3_88942 = ({ const Value t212065 = T6_88941; ({ const Value t212066[] = {Value(1.0)}; invoke(t212065, NM(61), SITE(133577), t212066, uint32_t(1)); }); });
(void)({ const Value t212067[] = {K2_88939, made(SHAPE(521), {(less(old3_88942, Value(0.4), 0) ? TX(265) : Value((less(old3_88942, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_88940, NM(103), SITE(133578)), Value(1.0), Value(0.0), Value(5.0), ({ Value t212068 = G.COATS5_3448; element(t212068, double(i32(num(get(q2_88940, NM(532), SITE(133579)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_88940, NM(522), SITE(133580))) - 0.6)), (less(get(q2_88940, NM(522), SITE(133583)), Value(52.0), 0) ? get(get(K2_88939, NM(515), SITE(133581)), NM(42), SITE(133582)) : Value(function(w14685, "", 1, {K2_88939, q2_88940}, 2)))}; call(G.park_3447, undefined, t212067, uint32_t(4)); });
if (less(({ const Value t212069 = T6_88941; ({ const Value t212070[] = {Value(2.0)}; invoke(t212069, NM(61), SITE(133584), t212070, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t212071 = K2_88939; ({ const Value t212072[] = {Value((num(get(q2_88940, NM(103), SITE(133585))) - 3.0)), get(q2_88940, NM(522), SITE(133586)), ({ Obj* t212073 = object(3); copyInto(t212073, ({ const Value t212074 = K2_88939; ({ const Value t212075[] = {get(q2_88940, NM(532), SITE(133587))}; invoke(t212074, NM(578), SITE(133588), t212075, uint32_t(1)); }); })); t212073->put(NM(84), TX(1078)); t212073->put(NM(370), Value(1.0)); Value{t212073}; })}; invoke(t212071, NM(579), SITE(133589), t212072, uint32_t(3)); }); });
}
return undefined;
}
// gatorswim 111316
Value w14700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89033 = c[0]; Value q2_89034 = c[1]; Value T6_89035 = c[2]; 
Value lev_89036 = ({ const Value t212386[] = {K2_89033, get(q2_89034, NM(103), SITE(133793))}; call(G.lev__3482, undefined, t212386, uint32_t(2)); }); Value z_89037 = get(q2_89034, NM(522), SITE(133794)); double m3_89038 = ({ Value t212387 = get(K2_89033, NM(116), SITE(133795)); (num(t212387) / num(add(z_89037, get(K2_89033, NM(517), SITE(133796))))); }); const Value t212392 = listOf(({ const Value t212388[] = {({ Value t212391 = get(K2_89033, NM(507), SITE(133797)); add(t212391, Value((num(({ const Value t212389 = T6_89035; ({ const Value t212390[] = {Value(2.0)}; invoke(t212389, NM(61), SITE(133798), t212390, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_3475, undefined, t212388, uint32_t(3)); })); Value at19_89039 = element(t212392, 0.0); Value dir_89040 = element(t212392, 1.0); Value P15_89041 = ({ const Value t212393[] = {K2_89033, ({ const Value t212394 = K2_89033; ({ const Value t212395[] = {add(get(q2_89034, NM(103), SITE(133799)), at19_89039), z_89037}; invoke(t212394, NM(523), SITE(133800), t212395, uint32_t(2)); }); }), ({ const Value t212396 = K2_89033; ({ const Value t212397[] = {lev_89036, z_89037}; invoke(t212396, NM(524), SITE(133801), t212397, uint32_t(2)); }); }), Value(m3_89038), get(T6_89035, NM(190), SITE(133802)), dir_89040}; call(G.pen5_3196, undefined, t212393, uint32_t(6)); });
(void)({ const Value t212398 = P15_89041; ({ const Value t212399[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t212400 = T6_89035; ({ const Value t212401[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t212400, NM(204), SITE(133803), t212401, uint32_t(1)); }); })}; invoke(t212398, NM(487), SITE(133804), t212399, uint32_t(2)); }); });
(void)({ const Value t212402 = P15_89041; ({ const Value t212403[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t212404 = K2_89033; ({ const Value t212405[] = {({ const Value t212406 = K2_89033; ({ const Value t212407[] = {get(get(K2_89033, NM(207), SITE(133805)), NM(506), SITE(133806)), G.WHITE17_3432, Value(0.3)}; invoke(t212406, NM(480), SITE(133807), t212407, uint32_t(3)); }); }), Value(0.5)}; invoke(t212404, NM(479), SITE(133808), t212405, uint32_t(2)); }); }), Value(0.8)}; invoke(t212402, NM(210), SITE(133809), t212403, uint32_t(3)); }); });
return undefined;
}
// function 112722
Value w14789(const Call& c) { (void)c;   const double X_89553 = num(c.fn->held_()[0]);  Value __89563 = c[0]; Value e_89564 = c[1]; 
return listed({listed({Value((X_89553 - 0.9)), Value((num(e_89564) * 3.0))}), listed({Value((X_89553 + 0.9)), Value(((num(e_89564) * 3.0) + 3.0))})});
}
// afloat3 113718
Value w14887(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90251 = c[0]; Value T6_90252 = c[1]; Value X_90253 = c[2]; Value z_90254 = c[3]; Value t216108 = c[4]; if (t216108.undef()) t216108 = Value(1.0); Value dir_90255 = t216108; 
(void)({ const double t216109 = 0.9; set(get(K2_90251, NM(186), SITE(135886)), NM(290), Value(t216109), SITE(135887)); t216109; });
return ({ const Value t216110[] = {K2_90251, ({ const Value t216111 = K2_90251; ({ const Value t216112[] = {X_90253, z_90254}; invoke(t216111, NM(523), SITE(135888), t216112, uint32_t(2)); }); }), ({ const Value t216113 = K2_90251; ({ const Value t216114[] = {({ const Value t216115[] = {K2_90251, X_90253}; call(G.levOf_3535, undefined, t216115, uint32_t(2)); }), z_90254}; invoke(t216113, NM(524), SITE(135889), t216114, uint32_t(2)); }); }), Value(({ Value t216116 = get(K2_90251, NM(116), SITE(135890)); (num(t216116) / num(add(z_90254, get(K2_90251, NM(517), SITE(135891))))); })), get(T6_90252, NM(190), SITE(135892)), dir_90255}; call(G.pen5_3196, undefined, t216110, uint32_t(6)); });
}
// low 116096
Value w15106(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91109 = c[0]; Value w_91110 = c[1]; Value h4_91111 = c[2]; Value sd_91112 = c[3]; 
double x_91113 = ((-num(w_91110)) / 2.0); Box* i_91114 = box(Value(0.0));
while (({ double t217852 = x_91113; (t217852 < ((num(w_91110) / 2.0) - 5.0)); })) {
{
double W9_91116 = ({ double t217854 = (7.0 + (7.0 * num(f15107(1.0, sd_91112, i_91114)))); Jmin(t217854, ({ double t217853 = (num(w_91110) / 2.0); (t217853 - x_91113); })); }); double hh_91117 = (num(h4_91111) * (0.4 + (0.6 * num(f15107(2.0, sd_91112, i_91114))))); Value st6_91118 = ({ Value t217855 = listed({element(G.STONE3_3653, 0.0), element(G.STONE3_3653, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t217855, double(i32((num(f15107(3.0, sd_91112, i_91114)) * 4.0)) | i32(0.0))); });
if (less(f15107(4.0, sd_91112, i_91114), Value(0.22), 0)) {
{
(void)({ const Value t217856 = B14_91109; ({ const Value t217857[] = {listed({listed({Value(x_91113), Value(0.0)}), listed({Value(x_91113), Value((hh_91117 * 0.3))}), listed({Value(x_91113), Value((hh_91117 * 0.8)), Value((x_91113 + (W9_91116 / 2.0))), Value((hh_91117 * 0.8))}), listed({Value((x_91113 + W9_91116)), Value((hh_91117 * 0.8)), Value((x_91113 + W9_91116)), Value((hh_91117 * 0.3))}), listed({Value((x_91113 + W9_91116)), Value(0.0)})}), st6_91118}; invoke(t217856, NM(487), SITE(136952), t217857, uint32_t(2)); }); });
(void)({ const Value t217858 = B14_91109; ({ const Value t217859[] = {Value((x_91113 + 1.0)), Value(((x_91113 + W9_91116) - 1.0)), Value(1.0), Value((hh_91117 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_91112, i_91114->v), Value(0.7)}; invoke(t217858, NM(1738), SITE(136953), t217859, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t217860 = B14_91109; ({ const Value t217861[] = {Value(x_91113), Value(0.0), Value(W9_91116), Value(hh_91117), st6_91118}; invoke(t217860, NM(488), SITE(136954), t217861, uint32_t(5)); }); });
(void)({ const Value t217862 = B14_91109; ({ const Value t217863[] = {Value((x_91113 + 0.6)), Value(((x_91113 + W9_91116) - 0.6)), Value(0.6), Value((hh_91117 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_91112, i_91114->v), Value(0.68)}; invoke(t217862, NM(1738), SITE(136955), t217863, uint32_t(10)); }); });
(void)({ const Value t217864 = B14_91109; ({ const Value t217865[] = {Value(x_91113), Value(hh_91117), Value(W9_91116), Value(1.6), add(sd_91112, i_91114->v)}; invoke(t217864, NM(97), SITE(136956), t217865, uint32_t(5)); }); });
}
}
(void)(x_91113 = (x_91113 + (W9_91116 + 0.4)));
(i_91114->v = Value((num(i_91114->v) + 1.0)));
}
}
return undefined;
}
// function 116241
Value w15124(const Call& c) { (void)c;   const Value k_91228 = c.fn->held_()[0];  Value v_91229 = c[0]; 
return Value(((num(v_91229) * num(k_91228)) + 14.0));
}
// clock 116564
Value w15161(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91428 = c[0]; Value w_91429 = c[1]; Value h4_91430 = c[2]; 
(void)({ const Value t218546 = B14_91428; ({ const Value t218547[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_91430, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t218546, NM(488), SITE(137220), t218547, uint32_t(5)); }); });
(void)({ const Value t218548 = B14_91428; ({ const Value t218549[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t218548, NM(488), SITE(137221), t218549, uint32_t(5)); }); });
(void)({ const Value t218550 = B14_91428; ({ const Value t218551[] = {Value((-1.8)), h4_91430, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t218550, NM(488), SITE(137222), t218551, uint32_t(5)); }); });
(void)({ const Value t218552[] = {B14_91428, listed({listed({Value((-1.9)), add(h4_91430, Value(0.5))}), listed({Value(0.0), add(h4_91430, Value(5.0))}), listed({Value(1.9), add(h4_91430, Value(0.5))})}), element(G.ROOFS4_3677, 0.0)}; call(G.tiles2_3675, undefined, t218552, uint32_t(3)); });
(void)({ const Value t218553 = B14_91428; ({ const Value t218554[] = {listed({listed({Value(0.0), add(h4_91430, Value(5.0))}), listed({Value(0.0), add(h4_91430, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t218553, NM(49), SITE(137223), t218554, uint32_t(3)); }); });
(void)({ const Value t218555 = B14_91428; ({ const Value t218556[] = {Value(0.0), add(h4_91430, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t218555, NM(349), SITE(137224), t218556, uint32_t(4)); }); });
(void)({ const Value t218557 = B14_91428; ({ const Value t218558[] = {Value(0.0), Value((num(h4_91430) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t218557, NM(349), SITE(137225), t218558, uint32_t(4)); }); });
(void)({ const Value t218559 = B14_91428; ({ const Value t218560[] = {Value(0.0), Value((num(h4_91430) - 1.8)), Value(1.0), ({ const Value t218561 = B14_91428; ({ const Value t218562[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t218561, NM(220), SITE(137226), t218562, uint32_t(3)); }); })}; invoke(t218559, NM(349), SITE(137227), t218560, uint32_t(4)); }); });
{ double i_91431 = 0.0;
for (; (i_91431 < 12.0); (i_91431 = (i_91431 + 1.0))) {
{
double a2_91432 = ({ double t218564 = (i_91431 / 12.0); (t218564 * G.TAU48_3664); });
(void)({ const Value t218565 = B14_91428; ({ const Value t218566[] = {listed({listed({Value((std::cos(a2_91432) * 0.78)), Value(((num(h4_91430) - 1.8) + (std::sin(a2_91432) * 0.78)))}), listed({Value((std::cos(a2_91432) * 0.92)), Value(((num(h4_91430) - 1.8) + (std::sin(a2_91432) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t218565, NM(49), SITE(137228), t218566, uint32_t(3)); }); });
}
} }
{ double y_91433 = 2.4;
for (; ({ double t218568 = y_91433; (t218568 < (num(h4_91430) - 4.0)); }); (void)(y_91433 = (y_91433 + 3.0))) {
(void)({ const Value t218569[] = {B14_91428, Value((-0.45)), Value(y_91433), Value(0.9), Value(1.4), G.WARM21_3646, Value(1.0), Value(0.0)}; call(G.win2_3673, undefined, t218569, uint32_t(8)); });
} }
(void)({ const Value t218570 = B14_91428; ({ const Value t218571[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t218570, NM(487), SITE(137229), t218571, uint32_t(3)); }); });
return undefined;
}
// FOUNTAIN 117525
Value w15249(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91735 = c[0]; Value w_91736 = c[1]; 
(void)({ const Value t219233 = B14_91735; ({ const Value t219234[] = {listed({listed({Value(((-num(w_91736)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_91736)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_91736) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_91736) / 2.0)), Value(0.0)})}), element(G.STONE3_3653, 2.0)}; invoke(t219233, NM(487), SITE(137697), t219234, uint32_t(2)); }); });
(void)({ const Value t219235 = B14_91735; ({ const Value t219236[] = {Value(((-num(w_91736)) / 2.0)), Value(0.5), w_91736, Value(0.16), ({ const Value t219237 = B14_91735; ({ const Value t219238[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t219237, NM(220), SITE(137698), t219238, uint32_t(3)); }); }), Value(0.0)}; invoke(t219235, NM(488), SITE(137699), t219236, uint32_t(6)); }); });
(void)({ const Value t219239 = B14_91735; ({ const Value t219240[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_3653, 1.0)}; invoke(t219239, NM(487), SITE(137700), t219240, uint32_t(2)); }); });
(void)({ const Value t219241 = B14_91735; ({ const Value t219242[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_3653, 1.0)}; invoke(t219241, NM(488), SITE(137701), t219242, uint32_t(5)); }); });
return undefined;
}
// lampPost 117538
Value w15251(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91738 = c[0]; Value X_91739 = c[1]; Value z_91740 = c[2]; Value o_91741 = c[3]; 
const Value t219253 = K2_91738; needObject(t219253); Value c2_91742 = get(t219253, NM(186), SITE(137707)); Value f3_91743 = get(t219253, NM(116), SITE(137708)); Value dz_91744 = get(t219253, NM(517), SITE(137709)); Value L5_91745 = get(t219253, NM(207), SITE(137710)); double m3_91746 = (num(f3_91743) / num(add(z_91740, dz_91744))); Value x_91747 = ({ const Value t219254 = K2_91738; ({ const Value t219255[] = {X_91739, z_91740}; invoke(t219254, NM(523), SITE(137711), t219255, uint32_t(2)); }); }); Value y_91748 = ({ const Value t219256 = K2_91738; ({ const Value t219257[] = {({ const Value t219258 = get(K2_91738, NM(515), SITE(137712)); ({ const Value t219259[] = {X_91739}; invoke(t219258, NM(42), SITE(137713), t219259, uint32_t(1)); }); }), z_91740}; invoke(t219256, NM(524), SITE(137714), t219257, uint32_t(2)); }); }); Value n3_91749 = ({ const Value t219260[] = {Value((num(get(L5_91745, NM(65), SITE(137715))) * 1.1))}; call(G.clamp4_264, undefined, t219260, uint32_t(1)); }); Value st6_91750 = ({ const Value t219261 = K2_91738; ({ const Value t219262[] = {({ const Value t219263 = K2_91738; ({ const Value t219264[] = {({ const Value t219265 = L5_91745; ({ const Value t219266[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t219265, NM(193), SITE(137716), t219266, uint32_t(1)); }); }), get(L5_91745, NM(104), SITE(137717)), Value(0.2)}; invoke(t219263, NM(480), SITE(137718), t219264, uint32_t(3)); }); })}; invoke(t219261, NM(479), SITE(137719), t219262, uint32_t(1)); }); });
if ((less(x_91747, Value((num(get(get(K2_91738, NM(488), SITE(137720)), NM(7), SITE(137721))) - 90.0)), 0) || less(x_91747, add(get(K2_91738, NM(526), SITE(137722)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t219267 = st6_91750; set(c2_91742, NM(289), t219267, SITE(137723)); t219267; });
(void)({ const double t219268 = Jmax(1.2, (0.14 * m3_91746)); set(c2_91742, NM(290), Value(t219268), SITE(137724)); t219268; });
(void)({ const Value t219269 = c2_91742; invoke(t219269, NM(119), SITE(137725), nullptr, uint32_t(0)); });
(void)({ const Value t219270 = c2_91742; ({ const Value t219271[] = {x_91747, y_91748}; invoke(t219270, NM(326), SITE(137726), t219271, uint32_t(2)); }); });
(void)({ const Value t219272 = c2_91742; ({ const Value t219273[] = {x_91747, Value((num(y_91748) - (5.4 * m3_91746)))}; invoke(t219272, NM(276), SITE(137727), t219273, uint32_t(2)); }); });
(void)({ const Value t219274 = c2_91742; ({ const Value t219275[] = {x_91747, Value((num(y_91748) - (6.6 * m3_91746))), add(x_91747, Value((1.7 * m3_91746))), Value((num(y_91748) - (6.6 * m3_91746)))}; invoke(t219274, NM(327), SITE(137728), t219275, uint32_t(4)); }); });
(void)({ const Value t219276 = c2_91742; invoke(t219276, NM(291), SITE(137729), nullptr, uint32_t(0)); });
(void)({ const Value t219283 = ({ const Value t219277 = K2_91738; ({ const Value t219278[] = {({ const Value t219279 = K2_91738; ({ const Value t219280[] = {({ const Value t219281 = L5_91745; ({ const Value t219282[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t219281, NM(193), SITE(137730), t219282, uint32_t(1)); }); }), get(o_91741, NM(178), SITE(137731)), Value((0.3 + (0.7 * num(n3_91749))))}; invoke(t219279, NM(480), SITE(137732), t219280, uint32_t(3)); }); })}; invoke(t219277, NM(479), SITE(137733), t219278, uint32_t(1)); }); }); set(c2_91742, NM(27), t219283, SITE(137734)); t219283; });
(void)({ const Value t219284 = c2_91742; ({ const Value t219285[] = {add(x_91747, Value((0.5 * m3_91746))), Value((num(y_91748) - (6.7 * m3_91746))), Value((1.5 * m3_91746)), Value(Jmax(1.6, (0.18 * m3_91746)))}; invoke(t219284, NM(46), SITE(137735), t219285, uint32_t(4)); }); });
if (less(n3_91749, Value(0.02), 1)) {
{
(void)({ const Value t219286[] = {K2_91738, add(x_91747, Value((1.2 * m3_91746))), Value((num(y_91748) - (6.5 * m3_91746))), Value((4.2 * m3_91746)), get(o_91741, NM(178), SITE(137736)), Value((0.6 * num(n3_91749)))}; call(G.glow3_3197, undefined, t219286, uint32_t(6)); });
(void)({ const Value t219287 = c2_91742; invoke(t219287, NM(35), SITE(137737), nullptr, uint32_t(0)); });
(void)({ const Value t219288 = c2_91742; ({ const Value t219289[] = {Value(0.0), y_91748}; invoke(t219288, NM(187), SITE(137738), t219289, uint32_t(2)); }); });
(void)({ const Value t219290 = c2_91742; ({ const Value t219291[] = {Value(1.0), Value(0.2)}; invoke(t219290, NM(188), SITE(137739), t219291, uint32_t(2)); }); });
(void)({ const Value t219292 = c2_91742; ({ const Value t219293[] = {Value(0.0), Value((-num(y_91748)))}; invoke(t219292, NM(187), SITE(137740), t219293, uint32_t(2)); }); });
(void)({ const Value t219294[] = {K2_91738, add(x_91747, Value((1.2 * m3_91746))), y_91748, Value((8.0 * m3_91746)), get(o_91741, NM(178), SITE(137741)), Value((0.34 * num(n3_91749)))}; call(G.glow3_3197, undefined, t219294, uint32_t(6)); });
(void)({ const Value t219295 = c2_91742; invoke(t219295, NM(40), SITE(137742), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 121780
Value w15482(const Call& c) { (void)c;     const Value t222359 = listOf(c[0]); Value k_92914 = element(t222359, 0.0); Value g_92915 = element(t222359, 1.0); 
return listed({k_92914, Value(function(w15483, "", 1, {g_92915}, 2))});
}
// roof4 122236
Value w15541(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93130 = c[0]; Value P15_93131 = c[1]; Value x_93132 = c[2]; Value w_93133 = c[3]; Value y_93134 = c[4]; Value h4_93135 = c[5]; Value col_93136 = c[6]; Value t222690 = c[7]; if (t222690.undef()) t222690 = Value(object()); Value o_93137 = t222690; 
const Value t222691 = K2_93130; needObject(t222691); Value c2_93138 = get(t222691, NM(186), SITE(139720)); Value kind3_93139 = ({ const Value t222692 = get(o_93137, NM(83), SITE(139721)); truthy(t222692) ? t222692 : TX(2476); }); Value e_93140 = ({ const Value t222693 = get(o_93137, NM(143), SITE(139722)); !t222693.none() ? t222693 : Value(1.4); }); Value W9_93141 = add(Value((num(w_93133) / 2.0)), e_93140); Value up6_93142 = ({ const Value t222694 = get(o_93137, NM(145), SITE(139723)); !t222694.none() ? t222694 : Value((0.05 * num(W9_93141))); }); Value R6_93143 = (equal(kind3_93139, TX(574)) ? ({ double t222696 = (num(w_93133) / 2.0); add(Value(t222696), ({ const Value t222695 = get(o_93137, NM(1415), SITE(139724)); !t222695.none() ? t222695 : Value(0.5); })); }) : Value((equal(kind3_93139, TX(578)) ? Jmax(0.6, ({ double t222697 = (num(w_93133) / 2.0); (t222697 - (num(h4_93135) * 1.05)); })) : Jmax(1.0, (num(w_93133) * 0.36))))); double k_93144 = (equal(kind3_93139, TX(574)) ? 1.0 : 0.46); Value t_93145 = ({ const Value t222698 = get(o_93137, NM(1214), SITE(139725)); !t222698.none() ? t222698 : Value(Jmax(0.16, (num(h4_93135) * 0.07))); }); Value l_93146 = Value(array()); double n3_93147 = 7.0;
if (equal(kind3_93139, TX(574))) {
{
(void)({ const Value t222699 = l_93146; ({ const Value t222700[] = {listed({Value((num(x_93132) - num(R6_93143))), y_93134}), listed({Value(((num(x_93132) - num(R6_93143)) + 0.12)), add(y_93134, h4_93135)})}; invoke(t222699, NM(2), SITE(139726), t222700, uint32_t(2)); }); });
(void)({ const Value t222701 = l_93146; ({ const Value t222702[] = {listed({Value((num(add(x_93132, R6_93143)) - 0.12)), add(y_93134, h4_93135)}), listed({add(x_93132, R6_93143), y_93134})}; invoke(t222701, NM(2), SITE(139727), t222702, uint32_t(2)); }); });
(void)({ const Value t222703 = P15_93131; ({ const Value t222704[] = {l_93146, col_93136}; invoke(t222703, NM(487), SITE(139728), t222704, uint32_t(2)); }); });
}
} else {
{
{ double i_93151 = 0.0;
for (; (i_93151 <= n3_93147); (i_93151 = (i_93151 + 1.0))) {
{
double u_93152 = (i_93151 / n3_93147); double v_93153 = (((u_93152 * u_93152) * 0.4) + (u_93152 * 0.6));
(void)({ const Value t222706 = l_93146; ({ const Value t222707[] = {listed({Value((num(x_93132) - num(({ const Value t222708[] = {W9_93141, Value((num(R6_93143) * 1.04)), Value(u_93152)}; call(G.mix3_265, undefined, t222708, uint32_t(3)); })))), ({ Value t222709 = add(y_93134, Value((num(up6_93142) * Jpow((1.0 - u_93152), 3.0)))); add(t222709, Value(((num(h4_93135) * k_93144) * v_93153))); })})}; invoke(t222706, NM(2), SITE(139729), t222707, uint32_t(1)); }); });
}
} }
if (equal(kind3_93139, TX(2476))) {
(void)({ const Value t222710 = l_93146; ({ const Value t222711[] = {listed({Value((num(x_93132) - num(R6_93143))), add(add(y_93134, Value((num(h4_93135) * k_93144))), Value(0.02))}), listed({Value((num(x_93132) - (num(R6_93143) * 0.985))), add(y_93134, h4_93135)})}; invoke(t222710, NM(2), SITE(139730), t222711, uint32_t(2)); }); });
} else {
(void)({ const Value t222712 = l_93146; ({ const Value t222713[] = {listed({Value((num(x_93132) - (num(R6_93143) * 0.96))), add(y_93134, h4_93135)})}; invoke(t222712, NM(2), SITE(139731), t222713, uint32_t(1)); }); });
}
Value m3_93150 = lengthOf(l_93146, SITE(139732));
{ double i_93154 = (num(m3_93150) - 1.0);
for (; (i_93154 >= 0.0); (i_93154 = (i_93154 - 1.0))) {
(void)({ const Value t222715 = l_93146; ({ const Value t222716[] = {listed({Value(({ double t222717 = (2.0 * num(x_93132)); (t222717 - num(element(element(l_93146, i_93154), 0.0))); })), element(element(l_93146, i_93154), 1.0)})}; invoke(t222715, NM(2), SITE(139733), t222716, uint32_t(1)); }); });
} }
{ double i_93155 = n3_93147;
for (; (i_93155 >= (-n3_93147)); (i_93155 = (i_93155 - 1.0))) {
{
double u_93156 = (i_93155 / n3_93147);
(void)({ const Value t222719 = l_93146; ({ const Value t222720[] = {listed({add(x_93132, Value((u_93156 * num(W9_93141)))), add(y_93134, Value((num(up6_93142) * Jpow(std::fabs(u_93156), 4.0))))})}; invoke(t222719, NM(2), SITE(139734), t222720, uint32_t(1)); }); });
}
} }
(void)({ const Value t222721 = P15_93131; ({ const Value t222722[] = {l_93146, col_93136}; invoke(t222721, NM(487), SITE(139735), t222722, uint32_t(2)); }); });
}
}
if ((less(get(P15_93131, NM(302), SITE(139736)), Value(2.4), 1) && !truthy(get(o_93137, NM(424), SITE(139737))))) {
{
Value g_93157 = Value(array()); double s2_93158 = ({ Value t222724 = ({ const Value t222723 = get(o_93137, NM(380), SITE(139738)); truthy(t222723) ? t222723 : Value(0.46); }); Jmax(num(t222724), (3.0 / num(get(P15_93131, NM(302), SITE(139739))))); }); Value a2_93159 = (equal(kind3_93139, TX(574)) ? R6_93143 : W9_93141);
{ double q3_93160 = ((-num(a2_93159)) + s2_93158);
for (; less(Value(q3_93160), a2_93159, 0); (void)(q3_93160 = (q3_93160 + s2_93158))) {
{
double u_93161 = (q3_93160 / num(a2_93159)); Value top3_93162 = (less(Value(std::fabs(q3_93160)), R6_93143, 0) ? h4_93135 : Value(({ double t222728 = (num(h4_93135) * k_93144); (t222728 * Jpow(num(({ const Value t222726[] = {Value(({ double t222727 = (num(a2_93159) - std::fabs(q3_93160)); (t222727 / (num(a2_93159) - num(R6_93143))); }))}; call(G.clamp4_264, undefined, t222726, uint32_t(1)); })), 1.25)); })));
if (less(top3_93162, Value((num(h4_93135) * 0.12)), 1)) {
(void)({ const Value t222729 = g_93157; ({ const Value t222730[] = {listed({listed({add(x_93132, Value(q3_93160)), add(add(y_93134, Value((num(up6_93142) * Jpow(std::fabs(u_93161), 4.0)))), t_93145)}), listed({add(x_93132, Value(({ double t222732 = q3_93160; (t222732 * num((equal(kind3_93139, TX(574)) ? Value(1.0) : ({ const Value t222731[] = {Value(1.0), Value((num(R6_93143) / num(a2_93159))), Value((num(top3_93162) / num(h4_93135)))}; call(G.mix3_265, undefined, t222731, uint32_t(3)); })))); }))), Value(({ Value t222733 = add(y_93134, top3_93162); (num(t222733) - (0.05 * num(h4_93135))); }))})})}; invoke(t222729, NM(2), SITE(139740), t222730, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t222734 = P15_93131; ({ const Value t222735[] = {g_93157, ({ const Value t222736[] = {K2_93130, Value(0.13)}; call(G.shade9_3934, undefined, t222736, uint32_t(2)); }), Value(0.7)}; invoke(t222734, NM(210), SITE(139741), t222735, uint32_t(3)); }); });
}
}
if (truthy(get(o_93137, NM(1667), SITE(139742)))) {
{
(void)({ const Value t222737 = P15_93131; ({ const Value t222738[] = {({ const Value t222739 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t222740[] = {Value(function(w15542, "", 1, {x_93132, W9_93141, R6_93143, y_93134, h4_93135}, 2))}; invoke(t222739, NM(16), SITE(139743), t222740, uint32_t(1)); }); }), ({ const Value t222741[] = {K2_93130, Value(0.08)}; call(G.shade9_3934, undefined, t222741, uint32_t(2)); }), Value(0.8)}; invoke(t222737, NM(210), SITE(139744), t222738, uint32_t(3)); }); });
}
}
(void)({ const Value t222742 = P15_93131; ({ const Value t222743[] = {listed({listed({Value((num(x_93132) - num((equal(kind3_93139, TX(574)) ? R6_93143 : W9_93141)))), add(y_93134, (equal(kind3_93139, TX(574)) ? Value(0.0) : up6_93142))}), listed({Value((num(x_93132) - (num(W9_93141) * 0.5))), y_93134, x_93132, y_93134}), listed({add(x_93132, Value((num(W9_93141) * 0.5))), y_93134, add(x_93132, (equal(kind3_93139, TX(574)) ? R6_93143 : W9_93141)), add(y_93134, (equal(kind3_93139, TX(574)) ? Value(0.0) : up6_93142))}), listed({add(x_93132, Value((num((equal(kind3_93139, TX(574)) ? R6_93143 : W9_93141)) * 0.98))), Value(({ double t222744 = (num(y_93134) - num(t_93145)); (t222744 + (equal(kind3_93139, TX(574)) ? 0.0 : (num(up6_93142) * 0.8))); }))}), listed({add(x_93132, Value((num(W9_93141) * 0.5))), Value((num(y_93134) - num(t_93145))), x_93132, Value((num(y_93134) - num(t_93145)))}), listed({Value((num(x_93132) - (num(W9_93141) * 0.5))), Value((num(y_93134) - num(t_93145))), Value((num(x_93132) - (num((equal(kind3_93139, TX(574)) ? R6_93143 : W9_93141)) * 0.98))), Value(({ double t222745 = (num(y_93134) - num(t_93145)); (t222745 + (equal(kind3_93139, TX(574)) ? 0.0 : (num(up6_93142) * 0.8))); }))})}), ({ const Value t222746 = K2_93130; ({ const Value t222747[] = {({ const Value t222748 = K2_93130; ({ const Value t222749[] = {({ const Value t222750 = get(K2_93130, NM(207), SITE(139745)); ({ const Value t222751[] = {({ const Value t222752 = get(o_93137, NM(176), SITE(139746)); truthy(t222752) ? t222752 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t222750, NM(193), SITE(139747), t222751, uint32_t(1)); }); }), G.BLACK21_3909, Value(0.25)}; invoke(t222748, NM(480), SITE(139748), t222749, uint32_t(3)); }); })}; invoke(t222746, NM(479), SITE(139749), t222747, uint32_t(1)); }); }), Value(false)}; invoke(t222742, NM(722), SITE(139750), t222743, uint32_t(3)); }); });
Value rr2_93148 = (equal(kind3_93139, TX(574)) ? Value((num(R6_93143) - 0.1)) : R6_93143); Value q2_93149 = ({ const Value t222753 = get(o_93137, NM(341), SITE(139751)); truthy(t222753) ? t222753 : col_93136; });
(void)({ const Value t222754 = P15_93131; ({ const Value t222755[] = {Value((num(x_93132) - num(rr2_93148))), Value((num(add(y_93134, h4_93135)) - 0.02)), Value((num(rr2_93148) * 2.0)), Value(Jmax(0.16, (num(h4_93135) * 0.085))), q2_93149}; invoke(t222754, NM(488), SITE(139752), t222755, uint32_t(5)); }); });
if ((!equal(get(o_93137, NM(225), SITE(139753)), Value(false)) && less(get(P15_93131, NM(302), SITE(139754)), Value(2.0), 1))) {
for (Walk t222756(listed({Value((-1.0)), Value(1.0)})); t222756.next();) { Value d_93164 = t222756.now();
(void)({ const Value t222757 = P15_93131; ({ const Value t222758[] = {listed({listed({add(x_93132, Value((num(d_93164) * num(rr2_93148)))), Value((num(add(y_93134, h4_93135)) - 0.05))}), listed({add(x_93132, Value((num(d_93164) * num(add(rr2_93148, Value(0.1)))))), ({ Value t222759 = add(y_93134, h4_93135); add(t222759, Value((num(h4_93135) * 0.2))); })}), listed({add(x_93132, Value((num(d_93164) * (num(rr2_93148) - 0.16)))), ({ Value t222760 = add(y_93134, h4_93135); add(t222760, Value((num(h4_93135) * 0.085))); })})}), q2_93149}; invoke(t222757, NM(487), SITE(139755), t222758, uint32_t(2)); }); });
}
}
return undefined;
}
// torii 122278
Value w15545(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93175 = c[0]; Value P15_93176 = c[1]; Value x_93177 = c[2]; Value h4_93178 = c[3]; Value t222777 = c[4]; if (t222777.undef()) t222777 = G.VERM_3911; Value q2_93179 = t222777; Value t222778 = c[5]; if (t222778.undef()) t222778 = Value(object()); Value o_93180 = t222778; 
Value f3_93181 = ({ const Value t222780 = get(o_93180, NM(204), SITE(139761)); truthy(t222780) ? t222780 : ({ const Value t222779[] = {K2_93175}; call(G.near6_3193, undefined, t222779, uint32_t(1)); }); }); Value col_93182 = ({ const Value t222781[] = {q2_93179}; call(f3_93181, undefined, t222781, uint32_t(1)); }); Value dk_93183 = ({ const Value t222782[] = {((equal(get(o_93180, NM(191), SITE(139763)), Value(1.0)) || !truthy(get(o_93180, NM(191), SITE(139764)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_93180, NM(191), SITE(139762)))}; call(f3_93181, undefined, t222782, uint32_t(1)); }); double s2_93184 = (num(h4_93178) * 0.36); double w_93185 = (num(h4_93178) * 0.042); double W9_93186 = (num(h4_93178) * 0.66); double y_93187 = (num(h4_93178) * 0.9); Value P211_93188 = P15_93176;

(void)({ const Value t222783 = P15_93176; ({ const Value t222784[] = {Value(({ double t222785 = (num(x_93177) - s2_93184); (t222785 - (num(h4_93178) * 0.1)); })), Value((num(h4_93178) * 0.7)), Value(((s2_93184 + (num(h4_93178) * 0.1)) * 2.0)), Value((num(h4_93178) * 0.056)), col_93182}; invoke(t222783, NM(488), SITE(139765), t222784, uint32_t(5)); }); });
(void)f15546((-1.0), P211_93188, x_93177, s2_93184, w_93185, y_93187, col_93182);
(void)f15546(1.0, P211_93188, x_93177, s2_93184, w_93185, y_93187, col_93182);
(void)({ const Value t222786 = P15_93176; ({ const Value t222787[] = {Value((num(x_93177) - (num(h4_93178) * 0.03))), Value((num(h4_93178) * 0.75)), Value((num(h4_93178) * 0.06)), Value((num(h4_93178) * 0.14)), col_93182}; invoke(t222786, NM(488), SITE(139766), t222787, uint32_t(5)); }); });
(void)({ const Value t222788 = P15_93176; ({ const Value t222789[] = {Value((num(x_93177) - (W9_93186 * 0.9))), Value((num(h4_93178) * 0.88)), Value((W9_93186 * 1.8)), Value((num(h4_93178) * 0.046)), col_93182}; invoke(t222788, NM(488), SITE(139767), t222789, uint32_t(5)); }); });
(void)({ const Value t222790 = P15_93176; ({ const Value t222791[] = {listed({listed({Value((num(x_93177) - W9_93186)), Value(({ double t222792 = (num(h4_93178) * 0.965); (t222792 + (num(h4_93178) * 0.03)); }))}), listed({Value((num(x_93177) - (W9_93186 * 0.5))), Value((num(h4_93178) * 0.925)), x_93177, Value((num(h4_93178) * 0.925))}), listed({add(x_93177, Value((W9_93186 * 0.5))), Value((num(h4_93178) * 0.925)), add(x_93177, Value(W9_93186)), Value(({ double t222793 = (num(h4_93178) * 0.965); (t222793 + (num(h4_93178) * 0.03)); }))}), listed({add(x_93177, Value((W9_93186 * 1.02))), Value(({ double t222794 = (num(h4_93178) * 1.02); (t222794 + (num(h4_93178) * 0.02)); }))}), listed({add(x_93177, Value((W9_93186 * 0.5))), Value((num(h4_93178) * 0.985)), x_93177, Value((num(h4_93178) * 0.985))}), listed({Value((num(x_93177) - (W9_93186 * 0.5))), Value((num(h4_93178) * 0.985)), Value((num(x_93177) - (W9_93186 * 1.02))), Value(({ double t222795 = (num(h4_93178) * 1.02); (t222795 + (num(h4_93178) * 0.02)); }))})}), (truthy(get(o_93180, NM(1113), SITE(139768))) ? col_93182 : dk_93183)}; invoke(t222790, NM(722), SITE(139769), t222791, uint32_t(2)); }); });
if (!truthy(get(o_93180, NM(1113), SITE(139770)))) {
for (Walk t222796(listed({Value((-1.0)), Value(1.0)})); t222796.next();) { Value d_93191 = t222796.now();
(void)({ const Value t222797 = P15_93176; ({ const Value t222798[] = {Value((num(add(x_93177, Value((num(d_93191) * s2_93184)))) - (w_93185 * 1.15))), Value(0.0), Value((w_93185 * 2.3)), Value((num(h4_93178) * 0.075)), dk_93183}; invoke(t222797, NM(488), SITE(139771), t222798, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t222799 = get(o_93180, NM(91), SITE(139772)); !truthy(t222799) ? t222799 : Value(((num(h4_93178) * num(get(P15_93176, NM(302), SITE(139773)))) > 34.0)); }))) {
{
(void)({ const Value t222800 = P15_93176; ({ const Value t222801[] = {Value((num(x_93177) - (num(h4_93178) * 0.055))), Value((num(h4_93178) * 0.745)), Value((num(h4_93178) * 0.11)), Value((num(h4_93178) * 0.15)), ({ const Value t222802[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_93181, undefined, t222802, uint32_t(1)); })}; invoke(t222800, NM(488), SITE(139774), t222801, uint32_t(5)); }); });
(void)({ const Value t222803[] = {K2_93175, P15_93176, get(o_93180, NM(91), SITE(139775)), x_93177, Value((num(h4_93178) * 0.89)), Value((num(h4_93178) * 0.065)), ({ const Value t222804 = K2_93175; ({ const Value t222805[] = {({ const Value t222806 = get(K2_93175, NM(207), SITE(139776)); ({ const Value t222807[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t222806, NM(193), SITE(139777), t222807, uint32_t(1)); }); })}; invoke(t222804, NM(479), SITE(139778), t222805, uint32_t(1)); }); })}; call(G.down2_3925, undefined, t222803, uint32_t(7)); });
}
}
if (truthy(get(o_93180, NM(1782), SITE(139779)))) {
(void)({ const Value t222808[] = {K2_93175, P15_93176, Value((num(x_93177) - s2_93184)), add(x_93177, Value(s2_93184)), Value((num(h4_93178) * 0.7)), Value((num(h4_93178) * 0.06))}; call(G.rope_3938, undefined, t222808, uint32_t(6)); });
}
return undefined;
}
// park3 124521
Value w15661(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93791 = c[0]; Value X_93792 = c[1]; Value z_93793 = c[2]; Value k_93794 = c[3]; Value dir_93795 = c[4]; Value seed2_93796 = c[5]; 
Value P15_93797 = get(get(get(get(K2_93791, NM(515), SITE(140188)), NM(104), SITE(140189)), NM(843), SITE(140190)), NM(193), SITE(140191)); Value H7_93798 = (less(z_93793, Value(52.0), 0) ? get(get(K2_93791, NM(515), SITE(140192)), NM(42), SITE(140193)) : Value(function(w15662, "", 1, {K2_93791, z_93793}, 2)));
(void)({ const Value t223765 = K2_93791; ({ const Value t223766[] = {made(SHAPE(564), {k_93794, add(Value(900.0), ({ const Value t223767[] = {seed2_93796, Value(500.0)}; call(G.mod2_3980, undefined, t223767, uint32_t(2)); })), X_93792, dir_93795, Value(0.0), ({ const Value t223772 = ({ const Value t223771 = ({ Value t223769; t223769 = ({ const Value t223770 = get(get(get(K2_93791, NM(515), SITE(140194)), NM(104), SITE(140195)), NM(3374), SITE(140196)); if (t223770.none()) goto L223768; element(t223770, k_93794); }); L223768: t223769; }); truthy(t223771) ? t223771 : element(made(SHAPE(2212), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_93794); }); truthy(t223772) ? t223772 : Value(4.4); }), element(P15_93797, ({ const Value t223773[] = {Value((num(seed2_93796) * 7.0)), lengthOf(P15_93797, SITE(140197))}; call(G.mod2_3980, undefined, t223773, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_93793, H7_93798}; invoke(t223765, NM(1604), SITE(140198), t223766, uint32_t(3)); }); });
return undefined;
}
// tetra 126091
Value w15751(const Call& c) { (void)c;     Value P15_94507 = c[0]; Value a2_94508 = c[1]; Value b_94509 = c[2]; Value q2_94510 = c[3]; Value t225905 = c[4]; if (t225905.undef()) t225905 = Value(1.0); Value k_94511 = t225905; 
(void)({ const Value t225906 = P15_94507; ({ const Value t225907[] = {listed({listed({Value((num(a2_94508) - (1.0 * num(k_94511)))), b_94509}), listed({Value((num(a2_94508) - (0.55 * num(k_94511)))), add(b_94509, Value((0.15 * num(k_94511))))}), listed({Value((num(a2_94508) - (0.25 * num(k_94511)))), add(b_94509, Value((0.8 * num(k_94511))))}), listed({Value((num(a2_94508) - (0.28 * num(k_94511)))), add(b_94509, Value((1.6 * num(k_94511))))}), listed({add(a2_94508, Value((0.28 * num(k_94511)))), add(b_94509, Value((1.6 * num(k_94511))))}), listed({add(a2_94508, Value((0.25 * num(k_94511)))), add(b_94509, Value((0.8 * num(k_94511))))}), listed({add(a2_94508, Value((0.55 * num(k_94511)))), add(b_94509, Value((0.15 * num(k_94511))))}), listed({add(a2_94508, Value((1.0 * num(k_94511)))), b_94509}), listed({add(a2_94508, Value((0.8 * num(k_94511)))), Value((num(b_94509) - (0.4 * num(k_94511))))}), listed({a2_94508, add(b_94509, Value((0.1 * num(k_94511))))}), listed({Value((num(a2_94508) - (0.8 * num(k_94511)))), Value((num(b_94509) - (0.4 * num(k_94511))))})}), q2_94510}; invoke(t225906, NM(487), SITE(141289), t225907, uint32_t(2)); }); });
return undefined;
}
// function 126578
Value w15798(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94759 = c.fn->held_()[0]; const Value q2_94760 = c.fn->held_()[1]; const Value C7_94763 = c.fn->held_()[2]; Box* e_94765 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_94767 = c[0]; Value d_94768 = c[1]; Value u_94769 = c[2]; 
return ({ const Value t226486 = K2_94759; ({ const Value t226487[] = {TX(1369), X_94767, get(q2_94760, NM(522), SITE(141597)), made(SHAPE(1916), {d_94768, Value((num(u_94769) * 9.0)), element(C7_94763, ({ const Value t226488[] = {({ Value t226489 = get(q2_94760, NM(532), SITE(141598)); add(t226489, e_94765->v); }), Value(5.0)}; call(G.mod2_3980, undefined, t226488, uint32_t(2)); }))})}; invoke(t226486, NM(1161), SITE(141599), t226487, uint32_t(4)); }); });
}
// frogs 126734
Value w15814(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94879 = c[0]; Value q2_94880 = c[1]; Value T6_94881 = c[2]; 
const Value t226853 = K2_94879; needObject(t226853); Value c2_94882 = get(t226853, NM(186), SITE(141811)); Value L5_94883 = get(t226853, NM(207), SITE(141812));
{ double e_94884 = 0.0;
for (; (e_94884 < 5.0); (e_94884 = (e_94884 + 1.0))) {
{
Value u_94885 = ({ Value t226855 = get(K2_94879, NM(507), SITE(141813)); double t226856 = e_94884; f379(t226855, 0.35, t226856, Value(5.0), get(q2_94880, NM(532), SITE(141814))); }); Value m3_94886 = get(T6_94881, NM(302), SITE(141815)); const Value t226861 = listOf(({ const Value t226857 = T6_94881; ({ const Value t226858[] = {({ Value t226860 = get(q2_94880, NM(103), SITE(141816)); add(t226860, Value(((num(({ const Value t226859[] = {get(q2_94880, NM(532), SITE(141817)), Value(e_94884)}; call(G.hash_268, undefined, t226859, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t226857, NM(81), SITE(141818), t226858, uint32_t(1)); }); })); Value x_94887 = element(t226861, 0.0); Value y_94888 = element(t226861, 1.0);
(void)({ const Value t226866 = ({ const Value t226862 = K2_94879; ({ const Value t226863[] = {({ const Value t226864 = K2_94879; ({ const Value t226865[] = {get(L5_94883, NM(506), SITE(141819)), G.WHITE25_3906, Value(0.3)}; invoke(t226864, NM(480), SITE(141820), t226865, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_94885))))}; invoke(t226862, NM(479), SITE(141821), t226863, uint32_t(2)); }); }); set(c2_94882, NM(289), t226866, SITE(141822)); t226866; });
(void)({ const double t226867 = 0.8; set(c2_94882, NM(290), Value(t226867), SITE(141823)); t226867; });
(void)({ const Value t226868 = c2_94882; invoke(t226868, NM(119), SITE(141824), nullptr, uint32_t(0)); });
(void)({ const Value t226869 = c2_94882; ({ const Value t226870[] = {x_94887, y_94888, Value(((0.1 + (0.6 * num(u_94885))) * num(m3_94886))), Value(((0.02 + (0.09 * num(u_94885))) * num(m3_94886))), Value(0.0), Value(0.0), Value(G.TAU54_3905)}; invoke(t226869, NM(324), SITE(141825), t226870, uint32_t(7)); }); });
(void)({ const Value t226871 = c2_94882; invoke(t226871, NM(291), SITE(141826), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// salarymen 126835
Value w15825(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94964 = c[0]; Value q2_94965 = c[1]; Value T6_94966 = c[2]; 
bool eve6_94967 = less(({ const Value t227068[] = {K2_94964}; call(G.hourOf_3915, undefined, t227068, uint32_t(1)); }), Value(18.0), 1); double n3_94968 = 3.0;
{ double j_94969 = 0.0;
for (; (j_94969 < n3_94968); (j_94969 = (j_94969 + 1.0))) {
{
double s2_94970 = ({ double t227070 = (num(get(q2_94965, NM(532), SITE(141949))) * 5.0); (t227070 + j_94969); }); double dir_94971 = (less(({ const Value t227071 = T6_94966; ({ const Value t227072[] = {Value(1.0)}; invoke(t227071, NM(61), SITE(141950), t227072, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t227077 = listOf(({ const Value t227073[] = {get(K2_94964, NM(507), SITE(141951)), Value((eve6_94967 ? 1.0 : 1.5)), Value(50.0), Value(({ double t227076 = (num(({ const Value t227074 = T6_94966; ({ const Value t227075[] = {Value(2.0)}; invoke(t227074, NM(61), SITE(141952), t227075, uint32_t(1)); }); })) * 50.0); (t227076 + (j_94969 * (eve6_94967 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_3977, undefined, t227073, uint32_t(5)); })); Value u_94972 = element(t227077, 0.0); Value a2_94973 = element(t227077, 1.0); Value g_94974 = get(get(K2_94964, NM(186), SITE(141953)), NM(30), SITE(141954));
if (less(a2_94973, Value(0.02), 0)) {
continue;
}
(void)({ Value t227079 = get(K2_94964, NM(186), SITE(141955)); ({ const double t227078 = (num(g_94974) * num(a2_94973)); set(t227079, NM(30), Value(t227078), SITE(141956)); t227078; }); });
Value X_94975 = ({ Value t227080 = get(q2_94965, NM(103), SITE(141957)); add(t227080, Value((dir_94971 * num(u_94972)))); });
(void)({ const Value t227081 = K2_94964; ({ const Value t227082[] = {X_94975, ({ Value t227083 = get(q2_94965, NM(522), SITE(141958)); add(t227083, Value((0.2 * j_94969))); }), ({ Obj* t227084 = object(5); copyInto(t227084, ({ const Value t227085 = K2_94964; ({ const Value t227086[] = {Value(s2_94970)}; invoke(t227085, NM(578), SITE(141959), t227086, uint32_t(1)); }); })); t227084->put(NM(588), ({ Value t227087 = listed({TX(13762), TX(13763), TX(13764)}); element(t227087, j_94969); })); t227084->put(NM(258), ({ Value t227088 = listed({TX(13762), TX(13763), TX(13764)}); element(t227088, j_94969); })); t227084->put(NM(370), Value(dir_94971)); t227084->put(NM(784), ({ Value t227090 = ({ const Value t227089[] = {u_94972}; call(G.step3_4078, undefined, t227089, uint32_t(1)); }); add(t227090, Value(j_94969)); })); Value{t227084}; })}; invoke(t227081, NM(579), SITE(141960), t227082, uint32_t(3)); }); });
Value P15_94976 = ({ const Value t227091[] = {K2_94964, ({ const Value t227092 = K2_94964; ({ const Value t227093[] = {X_94975, get(q2_94965, NM(522), SITE(141961))}; invoke(t227092, NM(523), SITE(141962), t227093, uint32_t(2)); }); }), ({ const Value t227094 = K2_94964; ({ const Value t227095[] = {({ const Value t227096 = get(K2_94964, NM(515), SITE(141963)); ({ const Value t227097[] = {X_94975}; invoke(t227096, NM(42), SITE(141964), t227097, uint32_t(1)); }); }), get(q2_94965, NM(522), SITE(141965))}; invoke(t227094, NM(524), SITE(141966), t227095, uint32_t(2)); }); }), get(T6_94966, NM(302), SITE(141967)), null, Value(dir_94971)}; call(G.pen6_3917, undefined, t227091, uint32_t(6)); });
(void)({ const Value t227098 = P15_94976; ({ const Value t227099[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t227101 = ({ const Value t227100[] = {K2_94964}; call(G.near6_3193, undefined, t227100, uint32_t(1)); }); ({ const Value t227102[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t227101, undefined, t227102, uint32_t(1)); }); }), Value(false)}; invoke(t227098, NM(488), SITE(141968), t227099, uint32_t(6)); }); });
(void)({ const Value t227103 = g_94974; set(get(K2_94964, NM(186), SITE(141969)), NM(30), t227103, SITE(141970)); t227103; });
}
} }
return undefined;
}
// potplants 126969
Value w15841(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95064 = c[0]; Value q2_95065 = c[1]; Value T6_95066 = c[2]; 
Value P15_95067 = ({ const Value t227401[] = {K2_95064, T6_95066}; call(G.at11_4073, undefined, t227401, uint32_t(2)); }); Value f3_95068 = ({ const Value t227402[] = {K2_95064}; call(G.near6_3193, undefined, t227402, uint32_t(1)); }); double n3_95069 = 6.0; Value d_95070 = ({ const Value t227403[] = {K2_95064}; call(G.dayOf2_3914, undefined, t227403, uint32_t(1)); });
(void)({ const Value t227404 = T6_95066; ({ const Value t227405[] = {get(T6_95066, NM(7), SITE(142133)), get(T6_95066, NM(8), SITE(142134)), Value(1.7)}; invoke(t227404, NM(239), SITE(142135), t227405, uint32_t(3)); }); });
{ double e_95071 = 0.0;
for (; (e_95071 < n3_95069); (e_95071 = (e_95071 + 1.0))) {
{
double a2_95072 = ((e_95071 - ((n3_95069 - 1.0) / 2.0)) * 0.55); double h4_95073 = (0.5 + (0.6 * num(({ const Value t227407[] = {get(q2_95065, NM(532), SITE(142136)), Value(e_95071)}; call(G.hash_268, undefined, t227407, uint32_t(2)); }))));
(void)({ const Value t227408 = P15_95067; ({ const Value t227409[] = {Value((a2_95072 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t227410[] = {({ Value t227413 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t227413, ({ const Value t227411[] = {({ Value t227412 = get(q2_95065, NM(532), SITE(142137)); add(t227412, Value(e_95071)); }), Value(3.0)}; call(G.mod2_3980, undefined, t227411, uint32_t(2)); })); })}; call(f3_95068, undefined, t227410, uint32_t(1)); })}; invoke(t227408, NM(488), SITE(142138), t227409, uint32_t(5)); }); });
(void)({ const Value t227414 = P15_95067; ({ const Value t227415[] = {({ const Value t227416[] = {({ Value t227417 = get(q2_95065, NM(532), SITE(142139)); add(t227417, Value(e_95071)); }), Value(a2_95072), Value((0.28 + (h4_95073 * 0.5))), Value(0.26), Value((h4_95073 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_3209, undefined, t227416, uint32_t(7)); }), ({ const Value t227418[] = {({ Value t227419 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t227419, Jmod(e_95071, 3.0)); })}; call(f3_95068, undefined, t227418, uint32_t(1)); }), Value(less(get(P15_95067, NM(302), SITE(142140)), Value(12.0), 1))}; invoke(t227414, NM(487), SITE(142141), t227415, uint32_t(3)); }); });
if ((less(({ const Value t227420[] = {get(q2_95065, NM(532), SITE(142142)), Value(e_95071), Value(4.0)}; call(G.hash_268, undefined, t227420, uint32_t(3)); }), Value(0.6), 0) && less(get(K2_95064, NM(559), SITE(142143)), Value(0.3), 0))) {
{ double k_95074 = 0.0;
for (; (k_95074 < 4.0); (k_95074 = (k_95074 + 1.0))) {
(void)({ const Value t227422 = P15_95067; ({ const Value t227423[] = {Value((a2_95072 + (0.28 * (num(({ const Value t227424[] = {get(q2_95065, NM(532), SITE(142144)), Value(e_95071), Value((k_95074 + 5.0))}; call(G.hash_268, undefined, t227424, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_95073 * (0.25 + (0.5 * num(({ const Value t227425[] = {get(q2_95065, NM(532), SITE(142145)), Value(e_95071), Value((k_95074 + 9.0))}; call(G.hash_268, undefined, t227425, uint32_t(3)); }))))))), Value(0.055), ({ const Value t227426[] = {((less(d_95070, Value(154.0), 1) && less(d_95070, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_95070, Value(200.0), 1) && less(d_95070, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t227427 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t227427, Jmod(k_95074, 3.0)); })))}; call(f3_95068, undefined, t227426, uint32_t(1)); }), Value(false)}; invoke(t227422, NM(349), SITE(142146), t227423, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// room 127565
Value w15900(const Call& c) { (void)c;      
return made(SHAPE(2090), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(1095)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// function 127660
Value w15916(const Call& c) { (void)c;   const Value K2_95520 = c.fn->held_()[0]; const Value n3_95521 = c.fn->held_()[1]; const Value z_95522 = c.fn->held_()[2]; const Value i0_95523 = c.fn->held_()[3]; const Value N8_95524 = c.fn->held_()[4]; const Value x02_95525 = c.fn->held_()[5]; const Value dx_95526 = c.fn->held_()[6]; const Value SP_95527 = c.fn->held_()[7]; const Value Y_95528 = c.fn->held_()[8];   
return f3791(K2_95520, n3_95521, z_95522, i0_95523, N8_95524, x02_95525, dx_95526, SP_95527, Y_95528);
}
// behind 127852
Value w15922(const Call& c) { (void)c;     Value K2_95542 = c[0]; 
(void)f3955(K2_95542);
(void)f3925(K2_95542, undefined);
(void)f4018(K2_95542);
(void)f4033(K2_95542);
return undefined;
}
// function 127866
Value w15932(const Call& c) { (void)c;   const Value a2_95549 = c.fn->held_()[0]; const Value b_95550 = c.fn->held_()[1]; const Value f3_95551 = c.fn->held_()[2];  Value e_95552 = c[0]; 
Value d_95553 = ({ const Value t228693 = ({ const Value t228692 = get(e_95552, NM(502), SITE(142879)); !t228692.none() ? t228692 : get(e_95552, NM(560), SITE(142880)); }); !t228693.none() ? t228693 : Value(0.0); });
return ({ const bool t228695 = (less(a2_95549, b_95550, 2) ? (less(d_95553, a2_95549, 3) && less(d_95553, b_95550, 2)) : (less(d_95553, a2_95549, 3) || less(d_95553, b_95550, 2))); !t228695 ? Value(t228695) : ({ const Value t228694[] = {e_95552}; call(f3_95551, undefined, t228694, uint32_t(1)); }); });
}
// function 128474
Value w15967(const Call& c) { Globals& G = *now_; (void)c;     Value e_95679 = c[0]; 
return ({ const Value t228816 = ({ const Value t228814[] = {e_95679}; call(G.fair4_4118, undefined, t228814, uint32_t(1)); }); !truthy(t228816) ? t228816 : Value(!truthy(({ const Value t228815[] = {e_95679}; call(G.white_4120, undefined, t228815, uint32_t(1)); }))); });
}
// grow 129223
Value w16048(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t229613 = c[0]; if (t229613.undef()) t229613 = Value(3.0); Value most2_96065 = t229613; 
double n3_96066 = 0.0;
while (truthy(({ const Value t229614 = lengthOf(get(self, NM(3393), SITE(143492)), SITE(143493)); !truthy(t229614) ? t229614 : Value(less(Value(n3_96066), most2_96065, 0)); }))) {
{
Value q2_96067 = ({ const Value t229615 = get(self, NM(3393), SITE(143494)); invoke(t229615, NM(224), SITE(143495), nullptr, uint32_t(0)); });
(void)({ const Value t229616 = self; ({ const Value t229617[] = {q2_96067}; invoke(t229616, NM(764), SITE(143496), t229617, uint32_t(1)); }); });
(n3_96066 = (n3_96066 + 1.0));
}
}
if (truthy(n3_96066)) {
(void)({ const Value t229618 = get(self, NM(537), SITE(143497)); ({ const Value t229619[] = {get(self, NM(2866), SITE(143498))}; invoke(t229618, NM(3400), SITE(143499), t229619, uint32_t(1)); }); });
}
return Value(n3_96066);
}
// W9 131792
Value f16210(Value q2_96879, Value o_96857) { 
return listed({Value(Jmod(num(get(q2_96879, NM(103), SITE(144252))), 4000.0)), o_96857});
}
// tyres 133736
Value w16349(const Call& c) { (void)c;   const Value lime_97804 = c.fn->held_()[0]; const Value K2_97800 = c.fn->held_()[1]; const Value a2_97801 = c.fn->held_()[2]; const Value b_97802 = c.fn->held_()[3]; const Value g_97803 = c.fn->held_()[4]; const Value S44_97806 = c.fn->held_()[5];  Value A3_97852 = c[0]; Value B14_97853 = c[1]; 
return f16342(A3_97852, B14_97853, 0.74, Value(function(w16350, "", 3, {lime_97804, K2_97800}, 2)), a2_97801, b_97802, g_97803, S44_97806);
}
// curb 133828
Value w16366(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97933 = c[0]; Value a2_97934 = c[1]; Value b_97935 = c[2]; 
(void)({ const Value t232544 = K2_97933; ({ const Value t232545[] = {a2_97934, b_97935, Value(0.0), Value(0.14), Value(0.1), ({ const Value t232546[] = {get(G.C2_4390, NM(3409), SITE(145074)), Value(0.8)}; call(G.dim10_4389, undefined, t232546, uint32_t(2)); })}; invoke(t232544, NM(568), SITE(145075), t232545, uint32_t(6)); }); });
(void)({ const Value t232547 = K2_97933; ({ const Value t232548[] = {a2_97934, b_97935, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_4390, NM(3409), SITE(145076))}; invoke(t232547, NM(675), SITE(145077), t232548, uint32_t(7)); }); });
return undefined;
}
// up 134226
Value w16385(const Call& c) { (void)c;      
return TX(13860);
}
// function 134373
Value w16397(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_98091 = c.fn->held_()[0]; const Value PAINTS2_98101 = c.fn->held_()[1];  Value q2_98141 = c[0]; 
(void)({ const Value t233511 = K2_98091; ({ const Value t233512[] = {add(q2_98141, Value(1.0)), Value(3.0)}; invoke(t233511, NM(81), SITE(145574), t233512, uint32_t(2)); }); });
(void)({ const Value t233513 = K2_98091; ({ const Value t233514[] = {q2_98141, add(q2_98141, Value(2.2)), Value(3.0), Value(3.5), Value(0.42), Value(0.48), ({ const Value t233515[] = {element(PAINTS2_98101, 1.0), Value(0.9)}; call(G.dim10_4389, undefined, t233515, uint32_t(2)); })}; invoke(t233513, NM(488), SITE(145575), t233514, uint32_t(7)); }); });
for (Walk t233516(listed({Value(0.2), Value(2.0)})); t233516.next();) { Value e_98142 = t233516.now();
(void)({ const Value t233517 = K2_98091; ({ const Value t233518[] = {Value((num(add(q2_98141, e_98142)) - 0.12)), add(add(q2_98141, e_98142), Value(0.12)), Value(3.05), Value(3.45), Value(0.0), Value(0.42), listed({Value(152.0), Value(86.0), Value(62.0)})}; invoke(t233517, NM(488), SITE(145576), t233518, uint32_t(7)); }); });
}
(void)({ const Value t233519 = K2_98091; ({ const Value t233520[] = {add(q2_98141, Value(0.6)), Value(3.2), Value(0.46), Value(1.0), Value(5.0)}; invoke(t233519, NM(1785), SITE(145577), t233520, uint32_t(5)); }); });
(void)({ const Value t233521 = K2_98091; ({ const Value t233522[] = {add(q2_98141, Value(1.6)), Value(3.2), Value(0.46), Value(1.0), Value(14.0)}; invoke(t233521, NM(1785), SITE(145578), t233522, uint32_t(5)); }); });
return undefined;
}
// build 134519
Value w16409(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98180 = c[0]; Value X_98181 = c[1]; Value near14_98182 = c[2]; Value s2_98183 = c[3]; 
Value wallc_98184 = listed({Value(126.0), Value(129.0), Value(127.0)}); Value n3_98185 = get(K2_98180, NM(126), SITE(145614)); Value ZONES_98186 = listed({listed({Value(176.0), Value(142.0), Value(52.0)}), listed({Value(62.0), Value(108.0), Value(128.0)}), listed({Value(150.0), Value(66.0), Value(54.0)}), listed({Value(88.0), Value(118.0), Value(84.0)})}); Value end2_98188 = add(get(K2_98180, NM(514), SITE(145615)), Value(206.0));
(void)({ const Value t233595 = K2_98180; ({ const Value t233596[] = {Value(8.0), Value(function(w16411, "", 2, {end2_98188, K2_98180, wallc_98184, ZONES_98186}, 2))}; invoke(t233595, NM(1179), SITE(145616), t233596, uint32_t(2)); }); });
(void)({ const Value t233597 = K2_98180; ({ const Value t233598[] = {add(X_98181, Value(13.0)), Value(8.0)}; invoke(t233597, NM(81), SITE(145617), t233598, uint32_t(2)); }); });
(void)({ const Value t233599 = K2_98180; ({ const Value t233600[] = {Value(8.0), Value(function(w16412, "", 3, {end2_98188, K2_98180, wallc_98184}, 2))}; invoke(t233599, NM(1179), SITE(145618), t233600, uint32_t(2)); }); });
(void)({ const Value t233601 = K2_98180; ({ const Value t233602[] = {add(X_98181, Value(13.0)), Value(0.0)}; invoke(t233601, NM(81), SITE(145619), t233602, uint32_t(2)); }); });
{ double x_98206 = (num(X_98181) - 4.0);
for (; ({ double t233604 = x_98206; (t233604 < Jmin(num(add(X_98181, Value(30.0))), num(end2_98188))); }); (void)(x_98206 = (x_98206 + 8.5))) {
{
double e_98207 = ({ double t233605 = (x_98206 + 8.5); Jmin(t233605, num(add(X_98181, Value(30.0)))); });
(void)({ const Value t233606 = K2_98180; ({ const Value t233607[] = {Value(x_98206), Value(e_98207), Value(0.0), get(get(K2_98180, NM(1903), SITE(145620)), NM(491), SITE(145621)), Value(17.0), ({ const Value t233608[] = {wallc_98184, Value(0.92)}; call(G.dim10_4389, undefined, t233608, uint32_t(2)); })}; invoke(t233606, NM(568), SITE(145622), t233607, uint32_t(6)); }); });
(void)({ const Value t233609 = K2_98180; ({ const Value t233610[] = {Value(x_98206), Value(e_98207), Value(1.0), Value(1.5), Value(16.97), f16410(Value(x_98206), ZONES_98186)}; invoke(t233609, NM(568), SITE(145623), t233610, uint32_t(6)); }); });
}
} }
(void)({ const Value t233611 = K2_98180; ({ const Value t233612[] = {Value((num(X_98181) - 4.0)), add(X_98181, Value(30.0)), Value(2.7), Value(2.86), Value(16.8), listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t233611, NM(568), SITE(145624), t233612, uint32_t(6)); }); });
(void)({ const Value t233613 = K2_98180; ({ const Value t233614[] = {Value((num(X_98181) - 4.0)), add(X_98181, Value(30.0)), Value(2.35), Value(2.45), Value(16.85), listed({Value(148.0), Value(66.0), Value(54.0)})}; invoke(t233613, NM(568), SITE(145625), t233614, uint32_t(6)); }); });
if (((Jmod(num(n3_98185), 2.0) == 0.0) && less(X_98181, end2_98188, 0))) {
(void)({ const Value t233615 = K2_98180; ({ const Value t233616[] = {TX(13868), add(X_98181, Value(6.0)), Value(1.75), Value(16.95), Value(1.5), f16410(X_98181, ZONES_98186), made(SHAPE(2269), {Value(0.2)})}; invoke(t233615, NM(1901), SITE(145626), t233616, uint32_t(7)); }); });
}
if (truthy(({ const double t233617 = Jmod(num(n3_98185), 2.0); !truthy(t233617) ? Value(t233617) : Value(less(X_98181, end2_98188, 0)); }))) {
{
(void)({ const Value t233618 = K2_98180; ({ const Value t233619[] = {add(X_98181, Value(6.0)), Value(16.0)}; invoke(t233618, NM(81), SITE(145627), t233619, uint32_t(2)); }); });
(void)({ const Value t233620 = K2_98180; ({ const Value t233621[] = {add(X_98181, Value(5.0)), add(X_98181, Value(6.1)), Value(16.8), Value(17.0), Value(0.0), Value(2.15), listed({Value(150.0), Value(156.0), Value(150.0)})}; invoke(t233620, NM(488), SITE(145628), t233621, uint32_t(7)); }); });
(void)({ const Value t233622 = K2_98180; ({ const Value t233623[] = {add(X_98181, Value(5.1)), add(X_98181, Value(6.0)), Value(16.6), Value(16.8), Value(2.3), Value(2.62), listed({Value(46.0), Value(128.0), Value(84.0)})}; invoke(t233622, NM(488), SITE(145629), t233623, uint32_t(7)); }); });
(void)({ const Value t233624 = K2_98180; ({ const Value t233625[] = {add(X_98181, Value(5.1)), add(X_98181, Value(6.0)), Value(2.3), Value(2.62), Value(16.58), listed({Value(70.0), Value(178.0), Value(112.0)}), Value(2.0)}; invoke(t233624, NM(568), SITE(145630), t233625, uint32_t(7)); }); });
(void)({ const Value t233626 = K2_98180; ({ const Value t233627[] = {TX(13869), add(X_98181, Value(5.55)), Value(2.37), Value(16.56), Value(0.17), get(G.C2_4390, NM(559), SITE(145631)), made(SHAPE(230), {Value(2.0)})}; invoke(t233626, NM(1901), SITE(145632), t233627, uint32_t(7)); }); });
(void)({ const Value t233628 = get(K2_98180, NM(197), SITE(145633)); ({ const Value t233629[] = {made(SHAPE(717), {add(X_98181, Value(5.5)), Value(16.4), Value(2.45), Value(1.3), listed({Value(0.4), Value(1.0), Value(0.62)}), Value(0.3), Value(1.0)})}; invoke(t233628, NM(2), SITE(145634), t233629, uint32_t(1)); }); });
}
}
double who3_98189 = (less(near14_98182, Value(0.3), 1) ? 0.3 : 0.42);
for (Walk t233630(listed({listed({Value(1.4), Value(0.0)}), listed({Value(7.4), Value(1.0)})})); t233630.next();) { const Value t233631 = listOf(t233630.now()); Value d_98208 = element(t233631, 0.0); Value k_98209 = element(t233631, 1.0);
{ double x_98210 = (num(X_98181) - 3.0);
for (; ({ double t233633 = x_98210; less(Value(t233633), add(X_98181, Value(29.0)), 0); }); (void)(x_98210 = (x_98210 + 2.7))) {
{
if (((std::fabs(Jmod((Jmod((x_98210 + 1.35), 8.0) + 8.0), 8.0)) < 0.001) || ({ double t233634 = x_98210; (t233634 > (num(end2_98188) - 4.0)); }))) {
continue;
}
Value h4_98211 = ({ const Value t233635 = K2_98180; invoke(t233635, NM(61), SITE(145635), nullptr, uint32_t(0)); }); Value h22_98212 = ({ const Value t233636 = K2_98180; invoke(t233636, NM(61), SITE(145636), nullptr, uint32_t(0)); });
if (((less(d_98208, Value(2.0), 0) && (x_98210 > (-46.0))) && (x_98210 < 74.0))) {
continue;
}
if (less(h4_98211, Value((who3_98189 * (truthy(k_98209) ? 1.25 : 0.7))), 0)) {
(void)({ const Value t233637 = K2_98180; ({ const Value t233638[] = {Value(x_98210), d_98208, ({ const Value t233639[] = {({ Value t233640 = G.CARS3_4393; element(t233640, double(i32((num(h22_98212) * num(lengthOf(G.CARS3_4393, SITE(145637))))) | i32(0.0))); }), Value(0.9)}; call(G.dim10_4389, undefined, t233639, uint32_t(2)); }), Value(Jmod((num(h22_98212) * 7.0), 1.0))}; invoke(t233637, NM(166), SITE(145638), t233638, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t233641 = K2_98180; ({ const Value t233642[] = {add(X_98181, Value(13.0)), Value(1.0)}; invoke(t233641, NM(81), SITE(145639), t233642, uint32_t(2)); }); });
if ((less(X_98181, Value((-45.0)), 1) && less(X_98181, Value(90.0), 0))) {
{
for (Walk t233643(((((num(X_98181) - 3.0) < 24.5) && less(add(X_98181, Value(29.0)), Value(15.5), 1)) ? listed({listed({Value((num(X_98181) - 3.0)), Value(15.5)}), listed({Value(Jmax((num(X_98181) - 3.0), 24.5)), add(X_98181, Value(29.0))})}) : listed({listed({Value((num(X_98181) - 3.0)), Value(Jmin(num(add(X_98181, Value(29.0))), 90.0))})}))); t233643.next();) { const Value t233644 = listOf(t233643.now()); Value a2_98213 = element(t233644, 0.0); Value b_98214 = element(t233644, 1.0);
if (less(b_98214, add(a2_98213, Value(1.0)), 1)) {
{
(void)({ const double t233645 = (0.46 * num(near14_98182)); set(K2_98180, NM(280), Value(t233645), SITE(145640)); t233645; });
(void)({ const Value t233646 = K2_98180; ({ const Value t233647[] = {a2_98213, b_98214, Value(1.5), Value(0.8)}; invoke(t233646, NM(1838), SITE(145641), t233647, uint32_t(4)); }); });
(void)({ const double t233648 = (0.2 * num(near14_98182)); set(K2_98180, NM(280), Value(t233648), SITE(145642)); t233648; });
(void)({ const Value t233649 = K2_98180; ({ const Value t233650[] = {a2_98213, b_98214, Value(2.3), Value(1.1), Value(0.3)}; invoke(t233649, NM(1838), SITE(145643), t233650, uint32_t(5)); }); });
}
}
}
(void)({ const double t233651 = 1.0; set(K2_98180, NM(280), Value(t233651), SITE(145644)); t233651; });
}
}
if ((less(s2_98183, Value(0.0), 0) && equal(n3_98185, Value(0.0)))) {
{
(void)({ const Value t233652 = K2_98180; ({ const Value t233653[] = {add(X_98181, Value(2.0)), Value(1.2)}; invoke(t233652, NM(81), SITE(145645), t233653, uint32_t(2)); }); });
(void)({ const Value t233654 = K2_98180; ({ const Value t233655[] = {add(X_98181, Value(1.6)), add(X_98181, Value(2.5)), Value(1.15), Value(1.6), Value(0.0), Value(0.8), listed({Value(52.0), Value(48.0), Value(44.0)})}; invoke(t233654, NM(488), SITE(145646), t233655, uint32_t(7)); }); });
(void)({ const Value t233656 = K2_98180; ({ const Value t233657[] = {add(X_98181, Value(1.7)), add(X_98181, Value(2.4)), Value(0.08), Value(0.56), Value(1.13), listed({Value(92.0), Value(86.0), Value(76.0)})}; invoke(t233656, NM(568), SITE(145647), t233657, uint32_t(6)); }); });
(void)({ const Value t233658 = K2_98180; ({ const Value t233659[] = {add(X_98181, Value(1.7)), add(X_98181, Value(2.4)), Value(0.62), Value(0.74), Value(1.13), listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t233658, NM(568), SITE(145648), t233659, uint32_t(6)); }); });
(void)({ const Value t233660 = K2_98180; ({ const Value t233661[] = {add(X_98181, Value(2.3)), add(X_98181, Value(2.36)), Value(0.66), Value(0.7), Value(1.12), listed({Value(220.0), Value(90.0), Value(60.0)}), Value(2.0)}; invoke(t233660, NM(568), SITE(145649), t233661, uint32_t(7)); }); });
(void)({ const Value t233662 = K2_98180; ({ const Value t233663[] = {add(X_98181, Value(1.75)), add(X_98181, Value(1.9)), Value(1.25), Value(1.4), Value(0.8), Value(1.08), listed({Value(70.0), Value(98.0), Value(104.0)})}; invoke(t233662, NM(488), SITE(145650), t233663, uint32_t(7)); }); });
(void)({ const Value t233664 = K2_98180; ({ const Value t233665[] = {add(X_98181, Value(1.77)), add(X_98181, Value(1.88)), Value(1.08), Value(1.14), Value(1.27), get(G.C2_4390, NM(1848), SITE(145651))}; invoke(t233664, NM(568), SITE(145652), t233665, uint32_t(6)); }); });
(void)({ const Value t233666 = K2_98180; ({ const Value t233667[] = {add(X_98181, Value(12.0)), Value(2.4), listed({Value(150.0), Value(60.0), Value(48.0)}), Value(0.2)}; invoke(t233666, NM(166), SITE(145653), t233667, uint32_t(4)); }); });
(void)({ const Value t233668 = K2_98180; ({ const Value t233669[] = {add(X_98181, Value(9.2)), Value(2.4), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(0.7)}; invoke(t233668, NM(166), SITE(145654), t233669, uint32_t(4)); }); });
}
}
if ((less(s2_98183, Value(0.0), 0) && equal(n3_98185, Value(1.0)))) {
{
(void)({ const Value t233670 = K2_98180; ({ const Value t233671[] = {add(X_98181, Value(9.0)), Value(3.0)}; invoke(t233670, NM(81), SITE(145655), t233671, uint32_t(2)); }); });
(void)({ const Value t233672 = K2_98180; ({ const Value t233673[] = {add(X_98181, Value(7.0)), add(X_98181, Value(10.6)), Value(3.0), Value(5.4), Value(0.0), Value(1.05), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t233672, NM(488), SITE(145656), t233673, uint32_t(7)); }); });
(void)({ const Value t233674 = K2_98180; ({ const Value t233675[] = {add(X_98181, Value(7.0)), add(X_98181, Value(10.6)), Value(1.05), Value(2.2), Value(3.0), listed({Value(92.0), Value(106.0), Value(104.0)})}; invoke(t233674, NM(568), SITE(145657), t233675, uint32_t(6)); }); });
(void)({ const Value t233676 = K2_98180; ({ const Value t233677[] = {add(X_98181, Value(7.1)), add(X_98181, Value(10.5)), Value(1.12), Value(2.12), Value(5.3), listed({Value(170.0), Value(160.0), Value(126.0)}), Value(2.0)}; invoke(t233676, NM(568), SITE(145658), t233677, uint32_t(7)); }); });
for (Walk t233678(listed({Value(7.0), Value(8.8), Value(10.54)})); t233678.next();) { Value q2_98215 = t233678.now();
(void)({ const Value t233679 = K2_98180; ({ const Value t233680[] = {add(X_98181, q2_98215), Value(2.98), Value(1.05), Value(2.3), Value(0.08), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t233679, NM(700), SITE(145659), t233680, uint32_t(6)); }); });
}
(void)({ const Value t233681 = K2_98180; ({ const Value t233682[] = {add(X_98181, Value(6.8)), add(X_98181, Value(10.8)), Value(2.8), Value(5.6), Value(2.25), Value(2.45), listed({Value(120.0), Value(122.0), Value(118.0)})}; invoke(t233681, NM(488), SITE(145660), t233682, uint32_t(7)); }); });
(void)({ const Value t233683 = K2_98180; ({ const Value t233684[] = {add(X_98181, Value(8.4)), Value(4.2), Value(0.62), Value(1.0)}; invoke(t233683, NM(1785), SITE(145661), t233684, uint32_t(4)); }); });
(void)({ const Value t233685 = K2_98180; ({ const Value t233686[] = {TX(4159), add(X_98181, Value(8.8)), Value(0.5), Value(2.98), Value(0.26), get(G.C2_4390, NM(65), SITE(145662))}; invoke(t233685, NM(1901), SITE(145663), t233686, uint32_t(6)); }); });
(void)({ const Value t233687 = get(K2_98180, NM(197), SITE(145664)); ({ const Value t233688[] = {made(SHAPE(717), {add(X_98181, Value(8.8)), Value(3.6), Value(1.9), Value(2.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.3), Value(1.0)})}; invoke(t233687, NM(2), SITE(145665), t233688, uint32_t(1)); }); });
}
}
if ((less(s2_98183, Value(0.0), 1) && equal(n3_98185, Value(1.0)))) {
{
(void)({ const Value t233689 = K2_98180; ({ const Value t233690[] = {add(X_98181, Value(9.0)), Value(14.0)}; invoke(t233689, NM(81), SITE(145666), t233690, uint32_t(2)); }); });
(void)({ const Value t233691 = K2_98180; ({ const Value t233692[] = {add(X_98181, Value(5.0)), add(X_98181, Value(13.0)), Value(14.0), Value(17.0), Value(0.0), get(get(K2_98180, NM(1903), SITE(145667)), NM(491), SITE(145668)), ({ const Value t233693[] = {wallc_98184, Value(1.04)}; call(G.dim10_4389, undefined, t233693, uint32_t(2)); })}; invoke(t233691, NM(488), SITE(145669), t233692, uint32_t(7)); }); });
(void)({ const Value t233694 = K2_98180; ({ const Value t233695[] = {add(X_98181, Value(7.6)), add(X_98181, Value(10.4)), Value(0.0), Value(2.5), Value(13.97), listed({Value(96.0), Value(100.0), Value(100.0)})}; invoke(t233694, NM(568), SITE(145670), t233695, uint32_t(6)); }); });
(void)({ const Value t233696 = K2_98180; ({ const Value t233697[] = {add(X_98181, Value(8.0)), add(X_98181, Value(10.0)), Value(0.0), Value(2.25), Value(13.95), listed({Value(206.0), Value(204.0), Value(186.0)}), Value(2.0)}; invoke(t233696, NM(568), SITE(145671), t233697, uint32_t(7)); }); });
(void)({ const Value t233698 = K2_98180; ({ const Value t233699[] = {add(X_98181, Value(7.7)), add(X_98181, Value(8.1)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_4390, NM(1848), SITE(145672))}; invoke(t233698, NM(568), SITE(145673), t233699, uint32_t(6)); }); });
(void)({ const Value t233700 = K2_98180; ({ const Value t233701[] = {add(X_98181, Value(9.9)), add(X_98181, Value(10.3)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_4390, NM(1848), SITE(145674))}; invoke(t233700, NM(568), SITE(145675), t233701, uint32_t(6)); }); });
(void)({ const Value t233702 = K2_98180; ({ const Value t233703[] = {add(X_98181, Value(8.7)), add(X_98181, Value(9.3)), Value(2.62), Value(2.84), Value(13.95), listed({Value(212.0), Value(92.0), Value(60.0)}), Value(2.0)}; invoke(t233702, NM(568), SITE(145676), t233703, uint32_t(7)); }); });
(void)({ const Value t233704 = K2_98180; ({ const Value t233705[] = {TX(13868), add(X_98181, Value(9.0)), Value(2.65), Value(13.93), Value(0.15), listed({Value(255.0), Value(240.0), Value(210.0)}), made(SHAPE(230), {Value(2.0)})}; invoke(t233704, NM(1901), SITE(145677), t233705, uint32_t(7)); }); });
(void)({ const Value t233706 = get(K2_98180, NM(197), SITE(145678)); ({ const Value t233707[] = {made(SHAPE(717), {add(X_98181, Value(9.0)), Value(13.5), Value(1.4), Value(2.6), listed({Value(1.0), Value(0.96), Value(0.84)}), Value(0.34), Value(1.0)})}; invoke(t233706, NM(2), SITE(145679), t233707, uint32_t(1)); }); });
}
}
if ((less(s2_98183, Value(0.0), 0) && equal(n3_98185, Value(2.0)))) {
(void)({ const Value t233708 = K2_98180; ({ const Value t233709[] = {add(X_98181, Value(3.4)), Value(8.8)}; invoke(t233708, NM(3428), SITE(145680), t233709, uint32_t(2)); }); });
}
if (((less(s2_98183, Value(0.0), 1) && (Jmod(num(n3_98185), 3.0) == 2.0)) && less(X_98181, Value((num(end2_98188) - 40.0)), 0))) {
{
(void)({ const Value t233710 = K2_98180; ({ const Value t233711[] = {add(X_98181, Value(12.0)), Value(13.0)}; invoke(t233710, NM(81), SITE(145681), t233711, uint32_t(2)); }); });
(void)({ const Value t233712 = K2_98180; ({ const Value t233713[] = {add(X_98181, Value(2.0)), add(X_98181, Value(22.0)), Value(13.0), Value(16.9), Value(0.0), Value(0.0), ({ const Value t233714[] = {wallc_98184, Value(0.8)}; call(G.dim10_4389, undefined, t233714, uint32_t(2)); })}; invoke(t233712, NM(675), SITE(145682), t233713, uint32_t(7)); }); });
(void)({ const Value t233715 = K2_98180; ({ const Value t233716[] = {listed({listed({add(X_98181, Value(2.0)), Value(0.0), Value(13.2)}), listed({add(X_98181, Value(24.0)), Value(0.0), Value(13.2)}), listed({add(X_98181, Value(24.0)), Value(3.2), Value(13.2)}), listed({add(X_98181, Value(2.0)), Value(0.05), Value(13.2)})}), ({ const Value t233717[] = {wallc_98184, Value(0.84)}; call(G.dim10_4389, undefined, t233717, uint32_t(2)); })}; invoke(t233715, NM(169), SITE(145683), t233716, uint32_t(2)); }); });
{ double i_98216 = 0.0;
for (; (i_98216 < 6.0); (i_98216 = (i_98216 + 1.0))) {
(void)({ const Value t233719 = K2_98180; ({ const Value t233720[] = {listed({listed({({ Value t233721 = add(X_98181, Value(3.0)); add(t233721, Value((i_98216 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t233722 = add(X_98181, Value(4.7)); add(t233722, Value((i_98216 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t233723 = add(X_98181, Value(4.7)); add(t233723, Value((i_98216 * 3.4))); }), Value(0.3), Value(13.18)}), listed({({ Value t233724 = add(X_98181, Value(3.0)); add(t233724, Value((i_98216 * 3.4))); }), Value(0.3), Value(13.18)})}), (truthy(double(i32(i_98216) & i32(1.0))) ? listed({Value(48.0), Value(50.0), Value(50.0)}) : listed({Value(180.0), Value(150.0), Value(56.0)}))}; invoke(t233719, NM(169), SITE(145684), t233720, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// grass 135886
Value w16466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_98410 = c[0]; Value pick7_98411 = c[1]; 
return ({ const Value t234112 = self; ({ const Value t234113[] = {add(TX(1119), kind3_98410), pick7_98411, Value(function(w16467, "", 2, {kind3_98410, self}, 2)), Value(1.7)}; invoke(t234112, NM(1734), SITE(145964), t234113, uint32_t(4)); }); });
}
// function 136027
Value w16487(const Call& c) { (void)c;   const Value s2_98514 = c.fn->held_()[0];  Value q2_98537 = c[0]; 
return Value((less(s2_98514, add(get(q2_98537, NM(103), SITE(146199)), Value(40.0)), 1) && less(s2_98514, Value((num(get(q2_98537, NM(101), SITE(146200))) - 40.0)), 0)));
}
// function 136872
Value w16696(const Call& c) { (void)c;   const Value o_99563 = c.fn->held_()[0]; const Value x_99569 = c.fn->held_()[1];  Value f3_99571 = c[0]; 
return add(add(({ const Value t235883[] = {f3_99571}; call(o_99563, undefined, t235883, uint32_t(1)); }), x_99569), Value(0.06));
}
// stale 136993
Value w16720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_99734 = c[0]; 
return Value((std::fabs(({ Value t236084 = ({ const Value t236080 = get(i_99734, NM(126), SITE(147207)); !t236080.none() ? t236080 : Value(0.0); }); (num(t236084) - num(({ const Value t236083 = ({ const Value t236081 = self; ({ const Value t236082[] = {get(i_99734, NM(481), SITE(147208))}; invoke(t236081, NM(3451), SITE(147209), t236082, uint32_t(1)); }); }); !t236083.none() ? t236083 : Value(0.0); }))); })) > 0.05));
}
// repaint 137123
Value w16736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236229 = self; ({ const Value t236230[] = {({ const Value t236231 = get(self, NM(1763), SITE(147403)); invoke(t236231, NM(79), SITE(147404), nullptr, uint32_t(0)); })}; invoke(t236229, NM(691), SITE(147405), t236230, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1763), SITE(147406)), SITE(147407)))) {
(void)({ const Value t236232 = get(get(self, NM(1424), SITE(147408)), NM(537), SITE(147409)); ({ const Value t236233[] = {get(self, NM(174), SITE(147410))}; invoke(t236232, NM(3400), SITE(147411), t236233, uint32_t(1)); }); });
}
return undefined;
}
// read4 138446
Value w16814(const Call& c) { Globals& G = *now_; (void)c;     Value what_100169 = c[0]; Value ground8_100170 = c[1]; 
Value H7_100171 = (truthy(ground8_100170) ? ({ Obj* t236807 = object(2); copyInto(t236807, ({ const Value t236808[] = {what_100169}; call(G.hintOf_4549, undefined, t236808, uint32_t(1)); })); t236807->put(NM(611), ground8_100170); Value{t236807}; }) : ({ const Value t236809[] = {what_100169}; call(G.hintOf_4549, undefined, t236809, uint32_t(1)); }));
return (truthy(get(H7_100171, NM(212), SITE(147885))) ? null : Value(function(w16815, "", 1, {H7_100171}, 2)));
}
// go 139569
Value w16879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value which_100352 = c[0]; 
Value A3_100353 = get(self, NM(1915), SITE(148123)); Value h4_100354 = ({ const Value t237245 = get(self, NM(633), SITE(148124)); !t237245.none() ? t237245 : Value(0.0); }); Value l_100355 = ({ const Value t237250 = ({ const Value t237246 = A3_100353; ({ const Value t237247[] = {Value(function(w16880, "", 1, {which_100352}, 2))}; invoke(t237246, NM(208), SITE(148125), t237247, uint32_t(1)); }); }); truthy(t237250) ? t237250 : ((equal(get(self, NM(1145), SITE(148130)), TX(600)) && (less(h4_100354, Value(16.3), 1) && less(h4_100354, Value(17.2), 0))) ? element(A3_100353, 0.0) : element(A3_100353, (equal(get(self, NM(126), SITE(148129)), Value(0.0)) ? 0.0 : double(i32(({ Value t237249 = ({ const Value t237248[] = {get(self, NM(516), SITE(148126)), Value(71.0), get(self, NM(126), SITE(148127))}; call(G.hash_268, undefined, t237248, uint32_t(3)); }); (num(t237249) * num(lengthOf(A3_100353, SITE(148128)))); })) | i32(0.0))))); });
({ const Value t237251 = self; const Value t237253 = get(t237251, NM(126), SITE(148131)); const double t237254 = (num(t237253) + 1.0); set(t237251, NM(126), Value(t237254), SITE(148132)); t237254; });
(void)({ const Value t237258 = ({ Obj* t237255 = object(5); copyInto(t237255, l_100355); t237255->put(NM(174), Value(0.0)); t237255->put(NM(123), ({ const Value t237257 = ({ Value t237256 = get(self, NM(2792), SITE(148133)); element(t237256, get(l_100355, NM(91), SITE(148134))); }); truthy(t237257) ? t237257 : Value(1.0); })); t237255->put(NM(442), Value(false)); t237255->put(NM(1233), Value(0.0)); Value{t237255}; }); set(self, NM(2205), t237258, SITE(148135)); t237258; });
(void)({ const Value t237259 = get(self, NM(1339), SITE(148136)); ({ const Value t237260[] = {TX(5351)}; invoke(t237259, NM(2), SITE(148137), t237260, uint32_t(1)); }); });
return l_100355;
}
// function 141479
Value w16984(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value out10_100763 = c.fn->held_()[0]; const Value D11_100764 = c.fn->held_()[1]; const Value k_100758 = c.fn->held_()[2]; const double n3_100765 = num(c.fn->held_()[3]);  Value s2_100771 = c[0]; Value i_100772 = c[1]; 
return made(SHAPE(2314), {s2_100771, out10_100763, null, listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), D11_100764, (equal(D11_100764, G.DALED_4707) ? ({ const Value t238237 = self; ({ const Value t238238[] = {s2_100771, k_100758}; invoke(t238237, NM(1991), SITE(148936), t238238, uint32_t(2)); }); }) : Value(0.0)), Value((equal(D11_100764, G.DALED_4707) && ((!truthy(i_100772) && !truthy(({ const Value t238239 = self; ({ const Value t238240[] = {Value((num(k_100758) - 1.0))}; invoke(t238239, NM(1796), SITE(148937), t238240, uint32_t(1)); }); }))) || (equal(i_100772, Value(n3_100765)) && !truthy(({ const Value t238241 = self; ({ const Value t238242[] = {add(k_100758, Value(1.0))}; invoke(t238241, NM(1796), SITE(148938), t238242, uint32_t(1)); }); }))))))});
}
// F6 141745
Value f17013(Value c2_101028, double l_101029, double r__101030, double e_101031, double k_101023, double i_101020, Value n3_101021) { 
return made(SHAPE(655), {({ const Value t238709 = c2_101028; ({ const Value t238710[] = {Value(function(w17014, "", 1, {Value(k_101023)}, 2))}; invoke(t238709, NM(16), SITE(149287), t238710, uint32_t(1)); }); }), Value(0.8), Value(l_101029), Value(r__101030), Value(((num(add(Value((((i_101020 + 90000.0) * 64.0) + 40.0)), n3_101021)) * 2.0) + e_101031))});
}
// seaOf 142277
Value w17114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_101456 = c[0]; 
Value W9_101457 = get(get(get(self, NM(4), SITE(150229)), NM(104), SITE(150230)), NM(561), SITE(150231)); const Value t239660 = listOf(({ const Value t239658 = get(self, NM(4), SITE(150232)); ({ const Value t239659[] = {s2_101456}; invoke(t239658, NM(658), SITE(150233), t239659, uint32_t(1)); }); })); Value a2_101458 = element(t239660, 0.0); Value b_101459 = element(t239660, 1.0); Value G23_101460 = get(get(self, NM(104), SITE(150234)), NM(619), SITE(150235)); Value own9_101461 = ({ const Value t239667 = ({ Value t239662; t239662 = ({ const Value t239663 = get(element(G23_101460, a2_101458), NM(676), SITE(150236)); if (t239663.none()) goto L239661; get(t239663, NM(168), SITE(150237)); }); L239661: t239662; }); truthy(t239667) ? t239667 : ({ Value t239665; t239665 = ({ const Value t239666 = get(element(G23_101460, b_101459), NM(676), SITE(150238)); if (t239666.none()) goto L239664; get(t239666, NM(168), SITE(150239)); }); L239664: t239665; }); });
if (truthy(own9_101461)) {
return own9_101461;
}
return (truthy(W9_101457) ? ({ const Value t239670 = ({ const Value t239669 = ({ const Value t239668 = element(W9_101457, a2_101458); truthy(t239668) ? t239668 : element(W9_101457, b_101459); }); truthy(t239669) ? t239669 : element(W9_101457, TX(2)); }); truthy(t239670) ? t239670 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : (truthy(({ const Value t239671 = get(element(G23_101460, a2_101458), NM(676), SITE(150240)); truthy(t239671) ? t239671 : get(element(G23_101460, b_101459), NM(676), SITE(150241)); })) ? listed({Value(54.0), Value(90.0), Value(94.0)}) : listed({Value(38.0), Value(84.0), Value(100.0)})));
}
// function 142873
Value w17221(const Call& c) { Globals& G = *now_; (void)c;   const bool shop2_102115 = truthy(c.fn->held_()[0]); const Value i_102067 = c.fn->held_()[1]; const Value H8_102116 = c.fn->held_()[2];  Value K2_102117 = c[0]; 
if (shop2_102115) {
(void)({ Value t241226 = get(i_102067, NM(532), SITE(151775)); f1264(K2_102117, t241226, 1.0, H8_102116, G.hush_1013); });
} else {
(void)f1321(K2_102117, get(i_102067, NM(532), SITE(151776)), H8_102116);
}
return undefined;
}
// function 142917
Value w17227(const Call& c) { (void)c;   const Value i_102067 = c.fn->held_()[0];  Value p2_102131 = c[0]; 
return (less(get(i_102067, NM(271), SITE(151795)), Value(0.0), 0) ? Value(({ double t241241 = (-num(get(p2_102131, NM(768), SITE(151791)))); (t241241 - num(({ const Value t241240 = get(i_102067, NM(442), SITE(151792)); truthy(t241240) ? t241240 : Value(11.0); }))); })) : ({ Value t241243 = get(p2_102131, NM(774), SITE(151793)); add(t241243, ({ const Value t241242 = get(i_102067, NM(442), SITE(151794)); truthy(t241242) ? t241242 : Value(11.0); })); }));
}
// step 146013
Value w17482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243814 = c[0]; if (t243814.undef()) t243814 = Value(1200000.0); Value most2_103372 = t243814; Value t243815 = c[1]; if (t243815.undef()) t243815 = Value(6.0); Value made5_103373 = t243815; Value t243816 = c[2]; if (t243816.undef()) t243816 = Value(5.0); Value long4_103374 = t243816; 
Value gl_103375 = get(self, NM(537), SITE(154278));
if (truthy(get(self, NM(302), SITE(154279)))) {
(void)({ const Value t243819 = ({ const Value t243817 = get(self, NM(302), SITE(154280)); ({ const Value t243818[] = {made5_103373, Value(2.0)}; invoke(t243817, NM(655), SITE(154281), t243818, uint32_t(2)); }); }); set(self, NM(147), t243819, SITE(154282)); t243819; });
}
Value n3_103376 = Value(0.0); double i_103377 = 0.0; Value up6_103378 = Value(0.0);
Value t0_103379 = ({ const Value t243820 = global(NM(218), SITE(154283)); invoke(t243820, NM(219), SITE(154284), nullptr, uint32_t(0)); });
if (((less(most2_103372, Value(2000000.0), 0) && ((num(t0_103379) - num(({ const Value t243821 = get(self, NM(1340), SITE(154285)); truthy(t243821) ? t243821 : t0_103379; }))) > 22.0)) && less(lengthOf(get(self, NM(780), SITE(154286)), SITE(154287)), Value(240.0), 0))) {
(void)(most2_103372 = Value(Jmin(num(most2_103372), 400000.0)));
}
(void)({ const Value t243822 = t0_103379; set(self, NM(1340), t243822, SITE(154288)); t243822; });
{ for (; (({ double t243824 = i_103377; less(Value(t243824), lengthOf(get(self, NM(780), SITE(154289)), SITE(154290)), 0); }) && (({ Value t243825 = n3_103376; less(t243825, most2_103372, 0); }) && less(Value((num(({ const Value t243826 = global(NM(218), SITE(154291)); invoke(t243826, NM(219), SITE(154292), nullptr, uint32_t(0)); })) - num(t0_103379))), long4_103374, 0))); (i_103377 = (i_103377 + 1.0))) {
{
Value b_103380 = ({ const Value t243830 = ({ const Value t243827 = self; ({ const Value t243828[] = {({ Value t243829 = get(self, NM(780), SITE(154293)); element(t243829, i_103377); })}; invoke(t243827, NM(764), SITE(154294), t243828, uint32_t(1)); }); }); truthy(t243830) ? t243830 : Value(0.0); });
(void)(n3_103376 = add(n3_103376, b_103380));
if (truthy(get(({ Value t243831 = get(self, NM(780), SITE(154295)); element(t243831, i_103377); }), NM(145), SITE(154296)))) {
(void)(up6_103378 = add(up6_103378, b_103380));
}
}
} }
if (truthy(i_103377)) {
(void)({ const Value t243832 = get(self, NM(780), SITE(154297)); ({ const Value t243833[] = {Value(0.0), Value(i_103377)}; invoke(t243832, NM(540), SITE(154298), t243833, uint32_t(2)); }); });
}
while (truthy(({ const Value t243834 = lengthOf(get(self, NM(1771), SITE(154299)), SITE(154300)); !truthy(t243834) ? t243834 : Value((((num(t0_103379) - num(element(element(get(self, NM(1771), SITE(154301)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1771), SITE(154302)), SITE(154303)), Value(400.0), 1))); }))) {
{
const Value t243836 = listOf(({ const Value t243835 = get(self, NM(1771), SITE(154304)); invoke(t243835, NM(224), SITE(154305), nullptr, uint32_t(0)); })); Value w_103381 = element(t243836, 1.0); Value q2_103382 = element(t243836, 2.0);
if (equal(w_103381, TX(5045))) { (void)({ const Value t243837 = gl_103375; ({ const Value t243838[] = {q2_103382}; invoke(t243837, NM(710), SITE(154306), t243838, uint32_t(1)); }); });
 } else { (void)({ const Value t243839 = gl_103375; ({ const Value t243840[] = {q2_103382}; invoke(t243839, NM(1144), SITE(154307), t243840, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t243842 = ({ Value t243841 = n3_103376; less(t243841, up6_103378, 1); }); !t243842 ? Value(t243842) : get(self, NM(152), SITE(154308)); }))) {
(void)({ const Value t243843 = get(self, NM(152), SITE(154309)); ({ const Value t243844[] = {made(SHAPE(2387), {Value(({ Value t243845 = n3_103376; (num(t243845) - num(up6_103378)); }))})}; invoke(t243843, NM(2819), SITE(154310), t243844, uint32_t(1)); }); });
}
if (truthy(({ const Value t243846 = up6_103378; !truthy(t243846) ? t243846 : get(self, NM(145), SITE(154311)); }))) {
(void)({ const Value t243847 = get(self, NM(145), SITE(154312)); ({ const Value t243848[] = {made(SHAPE(2387), {up6_103378})}; invoke(t243847, NM(2819), SITE(154313), t243848, uint32_t(1)); }); });
}
return n3_103376;
}
// under 146544
Value w17541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103670 = c[0]; Value st6_103671 = c[1]; 
Value h4_103672 = ({ const Value t244505 = ({ const Value t244503 = get(t_103670, NM(102), SITE(154869)); ({ const Value t244504[] = {Value(function(w17542, "", 1, {}, 2))}; invoke(t244503, NM(208), SITE(154870), t244504, uint32_t(1)); }); }); truthy(t244505) ? t244505 : element(get(t_103670, NM(102), SITE(154871)), 0.0); }); Value key7_103673 = ({ Value t244506 = add(Value(Jround(num(get(t_103670, NM(103), SITE(154872))))), TX(254)); add(t244506, Value(Jround((Jmod(num(get(st6_103671, NM(174), SITE(154873))), 24.0) * 12.0)))); });
if (equal(key7_103673, get(self, NM(221), SITE(154874)))) {
return get(self, NM(1424), SITE(154875));
}
(void)({ const Value t244507 = key7_103673; set(self, NM(221), t244507, SITE(154876)); t244507; });
Value A3_103674 = get(self, NM(1510), SITE(154877));
Box* L5_103675 = box(null);
(void)({ Value t244510 = get(A3_103674, NM(3586), SITE(154878)); Value t244511 = made(SHAPE(2235), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t244512 = get(self, NM(4), SITE(154879)); f2279(t244510, t244511, t244512, made(SHAPE(2390), {get(st6_103671, NM(174), SITE(154880)), ({ const Value t244508 = get(st6_103671, NM(507), SITE(154881)); truthy(t244508) ? t244508 : Value(0.0); }), Value(0.0), Value((num(({ Value t244509 = get(h4_103672, NM(60), SITE(154882)); add(t244509, get(h4_103672, NM(129), SITE(154883))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w17543, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L5_103675), 0)}, 2))})); });
Value z_103676 = ({ const Value t244513 = L5_103675->v; ({ const Value t244514[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244513, NM(193), SITE(154884), t244514, uint32_t(1)); }); }); Value m3_103677 = ({ const Value t244515[] = {Value(16.0)}; construct(global(NM(205), SITE(154885)), t244515, uint32_t(1)); });
(void)({ const Value t244516 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t244517[] = {Value(function(w17544, "", 2, {Value(reinterpret_cast<uint64_t>(L5_103675), 0), z_103676, m3_103677}, 2))}; invoke(t244516, NM(21), SITE(154886), t244517, uint32_t(1)); }); });
{ double k_103684 = 0.0;
for (; (k_103684 < 3.0); (k_103684 = (k_103684 + 1.0))) {
(void)({ double t244520 = (12.0 + k_103684); ({ const double t244519 = (num(element(z_103676, k_103684)) / 255.0); put(m3_103677, Value(t244520), Value(t244519)); t244519; }); });
} }
(void)({ const double t244521 = 1.0; put(m3_103677, Value(15.0), Value(t244521)); t244521; });
return ({ const Value t244522 = m3_103677; set(self, NM(1424), t244522, SITE(154887)); t244522; });
}
// lay4 148548
Value w17680(const Call& c) { Globals& G = *now_; (void)c;     Value R6_104622 = c[0]; Value a2_104623 = c[1]; Value d_104624 = c[2]; 
double i_104625 = 0.0;
while ((({ double t246976 = i_104625; (t246976 < (num(lengthOf(G.AT3_4927, SITE(156997))) - 2.0)); }) && less(({ Value t246977 = G.AT3_4927; element(t246977, (i_104625 + 1.0)); }), d_104624, 0))) {
(i_104625 = (i_104625 + 1.0));
}
Value u_104626 = ({ const Value t246978[] = {Value(({ double t246983 = (num(d_104624) - num(({ Value t246979 = G.AT3_4927; element(t246979, i_104625); }))); (t246983 / ({ Value t246982 = ({ Value t246980 = G.AT3_4927; element(t246980, (i_104625 + 1.0)); }); (num(t246982) - num(({ Value t246981 = G.AT3_4927; element(t246981, i_104625); }))); })); }))}; call(G.clamp4_264, undefined, t246978, uint32_t(1)); });
return ({ const Value t246984[] = {element(a2_104623, i_104625), element(a2_104623, (i_104625 + 1.0)), u_104626}; call(G.mix3_265, undefined, t246984, uint32_t(3)); });
}
// sides2 148554
Value w17681(const Call& c) { Globals& G = *now_; (void)c;     Value x_104627 = c[0]; Value R6_104628 = c[1]; Value X_104629 = c[2]; Value Y_104630 = c[3]; Value F6_104631 = c[4]; 
Value n3_104632 = get(R6_104628, NM(1633), SITE(156998)); double near14_104635 = 2.4;
if (truthy(get(R6_104628, NM(1986), SITE(156999)))) {
{
(void)({ const Value t246986 = ({ const Value t246985[] = {get(R6_104628, NM(1741), SITE(157000)), Value(0.9)}; call(G.css6_4947, undefined, t246985, uint32_t(2)); }); set(x_104627, NM(27), t246986, SITE(157001)); t246986; });
for (Walk t246987(listed({Value((-1.0)), Value(1.0)})); t246987.next();) { Value side8_104639 = t246987.now();
{
(void)({ const Value t246988 = x_104627; invoke(t246988, NM(119), SITE(157002), nullptr, uint32_t(0)); });
{ double i_104640 = 0.0;
for (; ({ double t246990 = i_104640; less(Value(t246990), lengthOf(G.AT3_4927, SITE(157003)), 0); }); (i_104640 = (i_104640 + 1.0))) {
(void)({ const Value t246991 = x_104627; const Value t246992 = element(t246991, (truthy(i_104640) ? TX(257) : TX(258))); ({ const Value t246993[] = {({ const Value t246994[] = {f17683(side8_104639, R6_104628), ({ Value t246995 = G.AT3_4927; element(t246995, i_104640); })}; call(X_104629, undefined, t246994, uint32_t(2)); }), ({ const Value t246996[] = {({ Value t246997 = G.AT3_4927; element(t246997, i_104640); })}; call(Y_104630, undefined, t246996, uint32_t(1)); })}; call(t246992, t246991, t246993, uint32_t(2)); }); });
} }
{ Value i_104641 = lengthOf(G.AT3_4927, SITE(157004));
for (; truthy(({ const double t246999 = num(i_104641); i_104641 = Value((t246999 - 1.0)); t246999; })); ) {
(void)({ const Value t247000 = x_104627; ({ const Value t247001[] = {({ const Value t247002[] = {({ Value t247003 = f17683(side8_104639, R6_104628); add(t247003, Value((num(side8_104639) * 6.4))); }), ({ Value t247004 = G.AT3_4927; element(t247004, i_104641); })}; call(X_104629, undefined, t247002, uint32_t(2)); }), ({ const Value t247005[] = {({ Value t247006 = G.AT3_4927; element(t247006, i_104641); })}; call(Y_104630, undefined, t247005, uint32_t(1)); })}; invoke(t247000, NM(276), SITE(157005), t247001, uint32_t(2)); }); });
} }
(void)({ const Value t247007 = x_104627; invoke(t247007, NM(277), SITE(157006), nullptr, uint32_t(0)); });
(void)({ const Value t247008 = x_104627; invoke(t247008, NM(204), SITE(157007), nullptr, uint32_t(0)); });
}
}

{ double c2_104656 = 0.0;
for (; (c2_104656 < 4.0); (c2_104656 = (c2_104656 + 1.0))) {
{
(void)({ const Value t247012 = ({ const Value t247010[] = {({ Value t247011 = get(R6_104628, NM(1986), SITE(157008)); element(t247011, c2_104656); })}; call(G.css6_4947, undefined, t247010, uint32_t(1)); }); set(x_104627, NM(27), t247012, SITE(157009)); t247012; });
(void)({ const Value t247013 = x_104627; invoke(t247013, NM(119), SITE(157010), nullptr, uint32_t(0)); });
for (Walk t247014(get(n3_104632, NM(454), SITE(157011))); t247014.next();) { Value h4_104657 = t247014.now();
if (({ Value t247015 = element(h4_104657, 4.0); equal(t247015, Value(c2_104656)); })) {
(void)f17684(h4_104657, 0.0, element(h4_104657, 3.0), MISSING, MISSING, near14_104635, X_104629, Y_104630, x_104627, F6_104631, R6_104628);
}
}
(void)({ const Value t247016 = x_104627; invoke(t247016, NM(204), SITE(157012), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t247018 = ({ const Value t247017[] = {get(R6_104628, NM(228), SITE(157013)), Value(0.55)}; call(G.css6_4947, undefined, t247017, uint32_t(2)); }); set(x_104627, NM(27), t247018, SITE(157014)); t247018; });
(void)({ const Value t247019 = x_104627; invoke(t247019, NM(119), SITE(157015), nullptr, uint32_t(0)); });
for (Walk t247020(get(n3_104632, NM(454), SITE(157016))); t247020.next();) { Value h4_104658 = t247020.now();
if ((f17682(element(h4_104658, 1.0), R6_104628) < 45.0)) {
{
(void)f17684(h4_104658, 0.3, Value(2.7), 0.06, 0.94, near14_104635, X_104629, Y_104630, x_104627, F6_104631, R6_104628);
if ((f17682(element(h4_104658, 1.0), R6_104628) < 28.0)) {
{ double y_104659 = 4.4;
for (; (({ double t247022 = y_104659; (t247022 < (num(element(h4_104658, 3.0)) - 1.6)); }) && (y_104659 < 17.0)); (void)(y_104659 = (y_104659 + 3.1))) {
(void)({ double t247023 = y_104659; f17684(h4_104658, t247023, Value((y_104659 + 1.5)), 0.1, 0.9, near14_104635, X_104629, Y_104630, x_104627, F6_104631, R6_104628); });
} }
}
}
}
}
(void)({ const Value t247024 = x_104627; invoke(t247024, NM(204), SITE(157017), nullptr, uint32_t(0)); });
if (less(get(R6_104628, NM(65), SITE(157018)), Value(0.12), 1)) {
{
(void)({ const Value t247026 = ({ const Value t247025[] = {listed({Value(255.0), Value(206.0), Value(128.0)}), Value((0.75 * num(get(R6_104628, NM(65), SITE(157019)))))}; call(G.css6_4947, undefined, t247025, uint32_t(2)); }); set(x_104627, NM(27), t247026, SITE(157020)); t247026; });
(void)({ const Value t247027 = x_104627; invoke(t247027, NM(119), SITE(157021), nullptr, uint32_t(0)); });
for (Walk t247028(get(n3_104632, NM(454), SITE(157022))); t247028.next();) { Value h4_104660 = t247028.now();
if ((f17682(element(h4_104660, 1.0), R6_104628) < 60.0)) {
{
double k_104661 = Jmod((num(element(h4_104660, 3.0)) * 7.3), 1.0);
(void)f17684(h4_104660, 0.5, Value(2.5), 0.1, (0.55 + (0.3 * k_104661)), near14_104635, X_104629, Y_104630, x_104627, F6_104631, R6_104628);
if (less(element(h4_104660, 3.0), Value(5.0), 1)) {
(void)f17684(h4_104660, 4.5, Value(5.8), (0.15 + (0.4 * k_104661)), (0.3 + (0.4 * k_104661)), near14_104635, X_104629, Y_104630, x_104627, F6_104631, R6_104628);
}
if (less(element(h4_104660, 3.0), Value(9.0), 1)) {
(void)f17684(h4_104660, 7.6, Value(8.9), (0.6 - (0.4 * k_104661)), (0.74 - (0.4 * k_104661)), near14_104635, X_104629, Y_104630, x_104627, F6_104631, R6_104628);
}
}
}
}
(void)({ const Value t247029 = x_104627; invoke(t247029, NM(204), SITE(157023), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(R6_104628, NM(97), SITE(157024)))) {
{
(void)({ const Value t247031 = ({ const Value t247030[] = {get(R6_104628, NM(97), SITE(157025))}; call(G.css6_4947, undefined, t247030, uint32_t(1)); }); set(x_104627, NM(27), t247031, SITE(157026)); t247031; });
(void)({ const Value t247032 = x_104627; invoke(t247032, NM(119), SITE(157027), nullptr, uint32_t(0)); });
for (Walk t247033(get(n3_104632, NM(475), SITE(157028))); t247033.next();) { const Value t247034 = listOf(t247033.now()); Value v_104662 = element(t247034, 0.0); Value side8_104663 = element(t247034, 1.0); Value o_104664 = element(t247034, 2.0); Value H7_104665 = element(t247034, 3.0);
{
double d_104666 = f17682(v_104662, R6_104628);
if ((d_104666 < near14_104635)) {
continue;
}
double k_104667 = (num(F6_104631) / d_104666); Value cx_104668 = ({ const Value t247035[] = {({ Value t247036 = f17683(side8_104663, R6_104628); add(t247036, Value((num(side8_104663) * num(o_104664)))); }), Value(d_104666)}; call(X_104629, undefined, t247035, uint32_t(2)); }); Value y_104669 = ({ const Value t247037[] = {Value(d_104666)}; call(Y_104630, undefined, t247037, uint32_t(1)); }); double W9_104670 = ((num(H7_104665) * (truthy(get(n3_104632, NM(3635), SITE(157029))) ? 0.24 : 0.36)) * k_104667);
if (truthy(get(n3_104632, NM(3635), SITE(157030)))) {
{
(void)({ const Value t247038 = x_104627; ({ const Value t247039[] = {Value((num(cx_104668) - W9_104670)), add(y_104669, Value(((num(H7_104665) * 0.1) * k_104667)))}; invoke(t247038, NM(326), SITE(157031), t247039, uint32_t(2)); }); });
(void)({ const Value t247040 = x_104627; ({ const Value t247041[] = {cx_104668, add(y_104669, Value((num(H7_104665) * k_104667)))}; invoke(t247040, NM(276), SITE(157032), t247041, uint32_t(2)); }); });
(void)({ const Value t247042 = x_104627; ({ const Value t247043[] = {add(cx_104668, Value(W9_104670)), add(y_104669, Value(((num(H7_104665) * 0.1) * k_104667)))}; invoke(t247042, NM(276), SITE(157033), t247043, uint32_t(2)); }); });
(void)({ const Value t247044 = x_104627; invoke(t247044, NM(277), SITE(157034), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t247045 = x_104627; ({ const Value t247046[] = {Value((num(cx_104668) - (W9_104670 * 0.14))), y_104669}; invoke(t247045, NM(326), SITE(157035), t247046, uint32_t(2)); }); });
(void)({ const Value t247047 = x_104627; ({ const Value t247048[] = {Value((num(cx_104668) - W9_104670)), add(y_104669, Value(((num(H7_104665) * 0.5) * k_104667)))}; invoke(t247047, NM(276), SITE(157036), t247048, uint32_t(2)); }); });
(void)({ const Value t247049 = x_104627; ({ const Value t247050[] = {Value((num(cx_104668) - (W9_104670 * 0.5))), add(y_104669, Value(((num(H7_104665) * 0.94) * k_104667)))}; invoke(t247049, NM(276), SITE(157037), t247050, uint32_t(2)); }); });
(void)({ const Value t247051 = x_104627; ({ const Value t247052[] = {add(cx_104668, Value((W9_104670 * 0.5))), add(y_104669, Value((num(H7_104665) * k_104667)))}; invoke(t247051, NM(276), SITE(157038), t247052, uint32_t(2)); }); });
(void)({ const Value t247053 = x_104627; ({ const Value t247054[] = {add(cx_104668, Value(W9_104670)), add(y_104669, Value(((num(H7_104665) * 0.55) * k_104667)))}; invoke(t247053, NM(276), SITE(157039), t247054, uint32_t(2)); }); });
(void)({ const Value t247055 = x_104627; ({ const Value t247056[] = {add(cx_104668, Value((W9_104670 * 0.14))), y_104669}; invoke(t247055, NM(276), SITE(157040), t247056, uint32_t(2)); }); });
(void)({ const Value t247057 = x_104627; invoke(t247057, NM(277), SITE(157041), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t247058 = x_104627; invoke(t247058, NM(204), SITE(157042), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t247059 = less(get(R6_104628, NM(65), SITE(157043)), Value(0.12), 1); !t247059 ? Value(t247059) : lengthOf(get(n3_104632, NM(197), SITE(157044)), SITE(157045)); }))) {
for (Walk t247060(listed({listed({Value(0.5), Value(0.3)}), listed({Value(0.2), Value(0.95)})})); t247060.next();) { const Value t247061 = listOf(t247060.now()); Value r4_104671 = element(t247061, 0.0); Value a2_104672 = element(t247061, 1.0);
{
(void)({ const Value t247063 = ({ const Value t247062[] = {listed({Value(255.0), Value(222.0), Value(164.0)}), Value((num(a2_104672) * Jmin(1.0, (num(get(R6_104628, NM(65), SITE(157046))) * 1.4))))}; call(G.css6_4947, undefined, t247062, uint32_t(2)); }); set(x_104627, NM(27), t247063, SITE(157047)); t247063; });
(void)({ const Value t247064 = x_104627; invoke(t247064, NM(119), SITE(157048), nullptr, uint32_t(0)); });
for (Walk t247065(get(n3_104632, NM(197), SITE(157049))); t247065.next();) { Value v_104673 = t247065.now();
{
double d_104674 = f17682(v_104673, R6_104628);
if (((d_104674 < near14_104635) || (less(r4_104671, Value(0.3), 1) && (d_104674 > 70.0)))) {
continue;
}
for (Walk t247066(listed({Value((-1.0)), Value(1.0)})); t247066.next();) { Value side8_104675 = t247066.now();
{
Value cx_104676 = ({ const Value t247067[] = {({ Value t247068 = f17683(side8_104675, R6_104628); add(t247068, Value((num(side8_104675) * 1.2))); }), Value(d_104674)}; call(X_104629, undefined, t247067, uint32_t(2)); }); Value y_104677 = ({ Value t247070 = ({ const Value t247069[] = {Value(d_104674)}; call(Y_104630, undefined, t247069, uint32_t(1)); }); add(t247070, Value(((8.0 * num(F6_104631)) / d_104674))); }); double q2_104678 = Jmax(0.07, ((num(r4_104671) * num(F6_104631)) / d_104674));
(void)({ const Value t247071 = x_104627; ({ const Value t247072[] = {add(cx_104676, Value(q2_104678)), y_104677}; invoke(t247071, NM(326), SITE(157050), t247072, uint32_t(2)); }); });
(void)({ const Value t247073 = x_104627; ({ const Value t247074[] = {cx_104676, y_104677, Value(q2_104678), Value(0.0), Value(7.0)}; invoke(t247073, NM(275), SITE(157051), t247074, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t247075 = x_104627; invoke(t247075, NM(204), SITE(157052), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// far 150774
Value w17884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_105852 = c[0]; Value a2_105853 = c[1]; 
double s2_105854 = std::sin((2.0 * num(a2_105853)));
return Value((1.0 + (((0.06 * num(get(A3_105852, NM(1543), SITE(160063)))) * s2_105854) * s2_105854)));
}
// function 152313
Value w17993(const Call& c) { (void)c;   const double up6_106443 = num(c.fn->held_()[0]);  Value v_106446 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_106446) * up6_106443))) | i32(0.0)));
}
// x0 152431
Value w18003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t251714 = ({ Value t251712 = ({ Value t251711 = get(self, NM(166), SITE(161020)); add(t251711, get(self, NM(482), SITE(161021))); }); add(t251712, (truthy(get(self, NM(2270), SITE(161024))) ? get(get(self, NM(2270), SITE(161022)), NM(1580), SITE(161023)) : Value(0.0))); }); (num(t251714) - num((truthy(get(get(self, NM(3463), SITE(161032)), NM(244), SITE(161033))) ? ({ const Value t251713[] = {get(get(self, NM(3463), SITE(161025)), NM(698), SITE(161026)), get(get(self, NM(3463), SITE(161027)), NM(166), SITE(161028)), get(self, NM(381), SITE(161029))}; call(G.mix12_5028, undefined, t251713, uint32_t(3)); }) : get(get(self, NM(3463), SITE(161030)), NM(166), SITE(161031))))); }));
}
// burns 152602
Value w18013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106539 = c[0]; 
return Value(((!!truthy(get(self, NM(2210), SITE(161287))) && less(get(get(self, NM(2210), SITE(161288)), NM(203), SITE(161289)), Value(0.55), 1)) && less(({ const Value t251990 = get(t_106539, NM(2596), SITE(161290)); !t251990.none() ? t251990 : Value(5.0); }), Value(0.05), 1)));
}
// function 152744
Value w18031(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t252397 = get(self, NM(2040), SITE(161473)); const Value t252399 = get(t252397, NM(3779), SITE(161474)); const double t252400 = (num(t252399) - 0.35); set(t252397, NM(3779), Value(t252400), SITE(161475)); t252400; });
(void)({ const Value t252401 = get(self, NM(2040), SITE(161476)); const Value t252403 = get(t252401, NM(3780), SITE(161477)); const double t252404 = (num(t252403) - 0.3); set(t252401, NM(3780), Value(t252404), SITE(161478)); t252404; });
return undefined;
}
// wants 153165
Value w18053(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1464), SITE(162225));
}
// rand 154126
Value w18107(const Call& c) { (void)c;     Value n3_107315 = c[0]; 
double s2_107316 = (std::sin(((num(n3_107315) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_107316 - std::floor(s2_107316)));
}
// bits 154547
Value w18134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107571 = c[0]; Value q2_107572 = c[1]; 
Value f3_107573 = get(self, NM(744), SITE(164030)); Value B14_107574 = ({ Value t255201; t255201 = ({ const Value t255202 = f3_107573; if (t255202.none()) goto L255200; get(t255202, NM(365), SITE(164031)); }); L255200: t255201; });
if (!truthy(B14_107574)) {
return undefined;
}
Value H7_107575 = ({ const Value t255204 = self; Value t255203 = get(t255204, NM(1807), SITE(164032)); if (!truthy(t255203)) { t255203 = ({ const Value t255205[] = {Value(1500.0)}; construct(G.Heap_4725, t255205, uint32_t(1)); }); set(t255204, NM(1807), t255203, SITE(164033)); } t255203; }); Value e_107576 = get(A3_107571, NM(287), SITE(164034));
(void)({ const double t255206 = 0.0; set(H7_107575, NM(126), Value(t255206), SITE(164035)); t255206; });
Value body3_107577 = get(self, NM(193), SITE(164036)); Value COL2_107578 = made(SHAPE(2486), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_107579 = 0.0;
for (; ({ double t255208 = i_107579; less(Value(t255208), lengthOf(B14_107574, SITE(164037)), 0); }); (void)(i_107579 = (i_107579 + 11.0))) {
if (less(element(B14_107574, (i_107579 + 9.0)), Value(0.0), 1)) {
{
double j_107580 = ((i_107579 / 11.0) * 3.0); Value ty_107581 = element(B14_107574, (i_107579 + 8.0)); Value o_107582 = ({ const Value t255209 = self; ({ const Value t255210[] = {A3_107571, q2_107572, element(B14_107574, i_107579), element(get(f3_107573, NM(878), SITE(164038)), j_107580), element(B14_107574, (i_107579 + 1.0))}; invoke(t255209, NM(81), SITE(164039), t255210, uint32_t(5)); }); }); double dx_107583 = ({ Value t255211 = element(o_107582, 0.0); (num(t255211) - num(element(e_107576, 0.0))); }); double dy_107584 = ({ Value t255212 = element(o_107582, 1.0); (num(t255212) - num(element(e_107576, 1.0))); }); double dz_107585 = ({ Value t255213 = element(o_107582, 2.0); (num(t255213) - num(element(e_107576, 2.0))); }); double d_107586 = ((dx_107583 * dx_107583) + (dz_107585 * dz_107585));
if (((d_107586 > 14400.0) || (d_107586 < 1.4))) {
continue;
}
Value a2_107587 = element(B14_107574, (i_107579 + 6.0)); Value b_107588 = element(B14_107574, (i_107579 + 7.0)); Value c2_107589 = ({ const Value t255214 = element(COL2_107578, ty_107581); truthy(t255214) ? t255214 : body3_107577; }); Value h4_107590 = get(({ const Value t255215 = get(A3_107571, NM(1565), SITE(164040)); ({ const Value t255216[] = {({ Value t255217 = get(q2_107572, NM(81), SITE(164041)); add(t255217, element(B14_107574, i_107579)); }), Value(object())}; invoke(t255215, NM(81), SITE(164042), t255216, uint32_t(2)); }); }), NM(60), SITE(164043)); Value y_107591 = add(h4_107590, ((equal(ty_107581, get(G.BIT_4582, NM(150), SITE(164048))) || equal(ty_107581, get(G.BIT_4582, NM(990), SITE(164049)))) ? Value(({ double t255219 = (0.25 * std::sin(num(element(get(f3_107573, NM(878), SITE(164044)), (j_107580 + 2.0))))); (t255219 + (equal(ty_107581, get(G.BIT_4582, NM(990), SITE(164046))) ? (0.6 * std::sin(num(({ double t255218 = (num(element(B14_107574, (i_107579 + 4.0))) * 0.35); add(Value(t255218), element(get(f3_107573, NM(878), SITE(164045)), (j_107580 + 2.0))); })))) : 0.0)); })) : element(get(f3_107573, NM(878), SITE(164047)), (j_107580 + 2.0)))); Value F6_107592 = listed({Value(std::sin(num(y_107591))), Value(0.0), Value((-std::cos(num(y_107591))))}); Value R6_107593 = listed({Value(std::cos(num(y_107591))), Value(0.0), Value(std::sin(num(y_107591)))});
Value st6_107594 = element(B14_107574, (i_107579 + 9.0)); bool lying5_107595 = less(st6_107594, Value(1.0), 1); bool disc2_107596 = (((equal(ty_107581, get(G.BIT_4582, NM(150), SITE(164050))) || equal(ty_107581, get(G.BIT_4582, NM(990), SITE(164051)))) || equal(ty_107581, get(G.BIT_4582, NM(440), SITE(164052)))) || equal(ty_107581, get(G.BIT_4582, NM(38), SITE(164053))));

if (disc2_107596) {
{
double wide4_107617 = ((equal(ty_107581, get(G.BIT_4582, NM(440), SITE(164055))) || equal(ty_107581, get(G.BIT_4582, NM(38), SITE(164056)))) ? 0.015 : (equal(ty_107581, get(G.BIT_4582, NM(150), SITE(164054))) ? 0.1 : 0.08)); double N8_107618 = 10.0; Value E12_107619 = F6_107592; Value E2_107620 = (lying5_107595 ? R6_107593 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_107621 = (lying5_107595 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R6_107593); Value rim4_107622 = (equal(ty_107581, get(G.BIT_4582, NM(150), SITE(164058))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_107581, get(G.BIT_4582, NM(990), SITE(164057))) ? null : c2_107589));
{ double n3_107623 = 0.0;
for (; (n3_107623 < N8_107618); (n3_107623 = (n3_107623 + 1.0))) {
{
double t0_107624 = ({ double t255222 = (-num(element(B14_107574, (i_107579 + 4.0)))); (t255222 + (({ double t255221 = n3_107623; (t255221 * G.TAU64_5103); }) / N8_107618)); }); double t1_107625 = (t0_107624 + (G.TAU64_5103 / N8_107618)); double c0_107626 = (std::cos(t0_107624) * num(a2_107587)); double s0_107627 = (std::sin(t0_107624) * num(a2_107587)); double c1_107628 = (std::cos(t1_107625) * num(a2_107587)); double s1_107629 = (std::sin(t1_107625) * num(a2_107587));
(void)({ const Value t255223 = H7_107575; ({ const Value t255224[] = {f18135(c0_107626, s0_107627, (-wide4_107617), E12_107619, E2_107620, E32_107621, dx_107583, dy_107584, dz_107585), f18135(c1_107628, s1_107629, (-wide4_107617), E12_107619, E2_107620, E32_107621, dx_107583, dy_107584, dz_107585), f18135(c1_107628, s1_107629, wide4_107617, E12_107619, E2_107620, E32_107621, dx_107583, dy_107584, dz_107585), f18135(c0_107626, s0_107627, wide4_107617, E12_107619, E2_107620, E32_107621, dx_107583, dy_107584, dz_107585), f18136(c2_107589, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_107624))))))}; invoke(t255223, NM(767), SITE(164059), t255224, uint32_t(5)); }); });
double m3_107630 = (equal(ty_107581, get(G.BIT_4582, NM(990), SITE(164061))) ? 0.58 : (equal(ty_107581, get(G.BIT_4582, NM(150), SITE(164060))) ? 0.66 : 0.02));
for (Walk t255225(listed({Value((-1.0)), Value(1.0)})); t255225.next();) { Value s2_107631 = t255225.now();
{
(void)({ const Value t255226 = H7_107575; ({ const Value t255227[] = {f18135(c0_107626, s0_107627, (num(s2_107631) * wide4_107617), E12_107619, E2_107620, E32_107621, dx_107583, dy_107584, dz_107585), f18135(c1_107628, s1_107629, (num(s2_107631) * wide4_107617), E12_107619, E2_107620, E32_107621, dx_107583, dy_107584, dz_107585), f18135((c1_107628 * m3_107630), (s1_107629 * m3_107630), (num(s2_107631) * wide4_107617), E12_107619, E2_107620, E32_107621, dx_107583, dy_107584, dz_107585), f18135((c0_107626 * m3_107630), (s0_107627 * m3_107630), (num(s2_107631) * wide4_107617), E12_107619, E2_107620, E32_107621, dx_107583, dy_107584, dz_107585), f18136(c2_107589, Value(((equal(ty_107581, get(G.BIT_4582, NM(440), SITE(164062))) || equal(ty_107581, get(G.BIT_4582, NM(38), SITE(164063)))) ? (truthy(double(i32(n3_107623) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t255226, NM(767), SITE(164064), t255227, uint32_t(5)); }); });
if (truthy(({ const Value t255228 = rim4_107622; !truthy(t255228) ? t255228 : Value(equal(ty_107581, get(G.BIT_4582, NM(150), SITE(164065)))); }))) {
(void)({ const Value t255229 = H7_107575; ({ const Value t255230[] = {f18135((c0_107626 * m3_107630), (s0_107627 * m3_107630), (num(s2_107631) * wide4_107617), E12_107619, E2_107620, E32_107621, dx_107583, dy_107584, dz_107585), f18135((c1_107628 * m3_107630), (s1_107629 * m3_107630), (num(s2_107631) * wide4_107617), E12_107619, E2_107620, E32_107621, dx_107583, dy_107584, dz_107585), f18135((c1_107628 * 0.05), (s1_107629 * 0.05), ((num(s2_107631) * wide4_107617) * 0.7), E12_107619, E2_107620, E32_107621, dx_107583, dy_107584, dz_107585), f18135((c0_107626 * 0.05), (s0_107627 * 0.05), ((num(s2_107631) * wide4_107617) * 0.7), E12_107619, E2_107620, E32_107621, dx_107583, dy_107584, dz_107585), f18136(rim4_107622, Value((truthy(double(i32(n3_107623) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t255229, NM(767), SITE(164066), t255230, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S44_107599 = std::sin(num(element(B14_107574, (i_107579 + 4.0)))); double K2_107600 = std::cos(num(element(B14_107574, (i_107579 + 4.0)))); Value E1_107601 = listed({Value((num(element(F6_107592, 0.0)) * K2_107600)), Value(S44_107599), Value((num(element(F6_107592, 2.0)) * K2_107600))}); Value E3_107602 = listed({Value(((-num(element(F6_107592, 0.0))) * S44_107599)), Value(K2_107600), Value(((-num(element(F6_107592, 2.0))) * S44_107599))}); double across4_107603 = (equal(ty_107581, get(G.BIT_4582, NM(3466), SITE(164075))) ? (num(get(get(self, NM(186), SITE(164067)), NM(4), SITE(164068))) * 0.46) : (equal(ty_107581, get(G.BIT_4582, NM(390), SITE(164074))) ? 0.8 : ((((equal(ty_107581, get(G.BIT_4582, NM(956), SITE(164070))) || equal(ty_107581, get(G.BIT_4582, NM(3465), SITE(164071)))) || equal(ty_107581, get(G.BIT_4582, NM(3787), SITE(164072)))) || equal(ty_107581, get(G.BIT_4582, NM(1537), SITE(164073)))) ? (num(b_107588) * 0.7) : (equal(ty_107581, get(G.BIT_4582, NM(1274), SITE(164069))) ? 0.07 : (num(a2_107587) * 0.42))))); double L1_107604 = (equal(ty_107581, get(G.BIT_4582, NM(3466), SITE(164076))) ? 0.1 : (num(a2_107587) * 0.5)); double t_107605 = (equal(ty_107581, get(G.BIT_4582, NM(228), SITE(164078))) ? 0.003 : (equal(ty_107581, get(G.BIT_4582, NM(3461), SITE(164077))) ? 0.008 : Jmin(0.05, (num(b_107588) * 0.5)))); Value tone3_107606 = ({ const Value t255231[] = {Value((0.86 + (0.2 * num(element(E3_107602, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp21_5100, undefined, t255231, uint32_t(3)); });
double skew_107607 = ((equal(ty_107581, get(G.BIT_4582, NM(3461), SITE(164079))) || equal(ty_107581, get(G.BIT_4582, NM(228), SITE(164080)))) ? 0.45 : 0.0);
(void)({ const Value t255232 = H7_107575; ({ const Value t255233[] = {f18135((-L1_107604), (-across4_107603), t_107605, E1_107601, R6_107593, E3_107602, dx_107583, dy_107584, dz_107585), f18135(L1_107604, ((-across4_107603) * (1.0 - skew_107607)), t_107605, E1_107601, R6_107593, E3_107602, dx_107583, dy_107584, dz_107585), f18135((L1_107604 * (1.0 - skew_107607)), across4_107603, t_107605, E1_107601, R6_107593, E3_107602, dx_107583, dy_107584, dz_107585), f18135(((-L1_107604) * 0.8), (across4_107603 * 0.8), t_107605, E1_107601, R6_107593, E3_107602, dx_107583, dy_107584, dz_107585), f18136(c2_107589, tone3_107606)}; invoke(t255232, NM(767), SITE(164081), t255233, uint32_t(5)); }); });
if (!equal(ty_107581, get(G.BIT_4582, NM(228), SITE(164082)))) {
{
(void)({ const Value t255234 = H7_107575; ({ const Value t255235[] = {f18135((-L1_107604), (-across4_107603), (-t_107605), E1_107601, R6_107593, E3_107602, dx_107583, dy_107584, dz_107585), f18135(L1_107604, ((-across4_107603) * (1.0 - skew_107607)), (-t_107605), E1_107601, R6_107593, E3_107602, dx_107583, dy_107584, dz_107585), f18135((L1_107604 * (1.0 - skew_107607)), across4_107603, (-t_107605), E1_107601, R6_107593, E3_107602, dx_107583, dy_107584, dz_107585), f18135(((-L1_107604) * 0.8), (across4_107603 * 0.8), (-t_107605), E1_107601, R6_107593, E3_107602, dx_107583, dy_107584, dz_107585), ({ Value t255236 = (equal(ty_107581, get(G.BIT_4582, NM(3461), SITE(164083))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_107589); f18136(t255236, Value((num(tone3_107606) * 0.7))); })}; invoke(t255234, NM(767), SITE(164084), t255235, uint32_t(5)); }); });
if ((t_107605 > 0.01)) {
{
(void)({ const Value t255237 = H7_107575; ({ const Value t255238[] = {f18135((-L1_107604), (-across4_107603), (-t_107605), E1_107601, R6_107593, E3_107602, dx_107583, dy_107584, dz_107585), f18135((-L1_107604), (-across4_107603), t_107605, E1_107601, R6_107593, E3_107602, dx_107583, dy_107584, dz_107585), f18135(((-L1_107604) * 0.8), (across4_107603 * 0.8), t_107605, E1_107601, R6_107593, E3_107602, dx_107583, dy_107584, dz_107585), f18135(((-L1_107604) * 0.8), (across4_107603 * 0.8), (-t_107605), E1_107601, R6_107593, E3_107602, dx_107583, dy_107584, dz_107585), f18136(c2_107589, Value(0.8))}; invoke(t255237, NM(767), SITE(164085), t255238, uint32_t(5)); }); });
(void)({ const Value t255239 = H7_107575; ({ const Value t255240[] = {f18135(L1_107604, ((-across4_107603) * (1.0 - skew_107607)), (-t_107605), E1_107601, R6_107593, E3_107602, dx_107583, dy_107584, dz_107585), f18135(L1_107604, ((-across4_107603) * (1.0 - skew_107607)), t_107605, E1_107601, R6_107593, E3_107602, dx_107583, dy_107584, dz_107585), f18135((L1_107604 * (1.0 - skew_107607)), across4_107603, t_107605, E1_107601, R6_107593, E3_107602, dx_107583, dy_107584, dz_107585), f18135((L1_107604 * (1.0 - skew_107607)), across4_107603, (-t_107605), E1_107601, R6_107593, E3_107602, dx_107583, dy_107584, dz_107585), f18136(c2_107589, Value(0.7))}; invoke(t255239, NM(767), SITE(164086), t255240, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H7_107575, NM(126), SITE(164087)))) {
return undefined;
}
(void)({ const Value t255241 = get(A3_107571, NM(537), SITE(164088)); ({ const Value t255242[] = {TX(1970)}; invoke(t255241, NM(855), SITE(164089), t255242, uint32_t(1)); }); });
(void)({ const Value t255243 = get(A3_107571, NM(537), SITE(164090)); ({ const Value t255244[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t255243, NM(76), SITE(164091), t255244, uint32_t(2)); }); });
(void)({ const Value t255245 = get(A3_107571, NM(537), SITE(164092)); ({ const Value t255246[] = {TX(2688), Value(1.0)}; invoke(t255245, NM(76), SITE(164093), t255246, uint32_t(2)); }); });
(void)({ const Value t255247 = get(A3_107571, NM(537), SITE(164094)); ({ const Value t255248[] = {TX(1970), get(H7_107575, NM(116), SITE(164095)), Value((num(get(H7_107575, NM(126), SITE(164096))) * 7.0))}; invoke(t255247, NM(779), SITE(164097), t255248, uint32_t(3)); }); });
return undefined;
}
// function 155014
Value w18179(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107836 = c.fn->held_()[0]; const Value r4_107837 = c.fn->held_()[1];  Value v_107838 = c[0]; const Value t255727 = listOf(c[1]); Value x_107839 = element(t255727, 0.0); Value y_107840 = element(t255727, 1.0); Value q2_107841 = element(t255727, 2.0); 
double d_107842 = std::fabs((num(({ const Value t255728[] = {x_107839, l_107836, r4_107837}; call(G.clamp22_5115, undefined, t255728, uint32_t(3)); })) - num(x_107839)));
return (less(Value(d_107842), q2_107841, 0) ? Value(Jmin(num(v_107838), (num(y_107840) - std::sqrt(((num(q2_107841) * num(q2_107841)) - (d_107842 * d_107842)))))) : v_107838);
}
// function 156033
Value w18275(const Call& c) { Globals& G = *now_; (void)c;     Value p_108320 = c[0]; 
return ({ Obj* t257464 = object(4); copyInto(t257464, p_108320); t257464->put(NM(219), Value(({ Value t257465 = get(p_108320, NM(80), SITE(166289)); equal(t257465, get(G.D8_5157, NM(219), SITE(166290))); }))); t257464->put(NM(3886), ({ const Value t257466[] = {add(({ const Value t257467[] = {get(p_108320, NM(80), SITE(166291))}; call(G.pre_5153, undefined, t257467, uint32_t(1)); }), TX(14129)), Value(object())}; call(G.read5_5150, undefined, t257466, uint32_t(2)); })); t257464->put(NM(2085), ({ const Value t257468[] = {add(({ const Value t257469[] = {get(p_108320, NM(80), SITE(166292))}; call(G.pre_5153, undefined, t257469, uint32_t(1)); }), TX(5101)), null}; call(G.read5_5150, undefined, t257468, uint32_t(2)); })); Value{t257464}; });
}
// unready 157065
Value w18383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t258277 = true; set(self, NM(3918), Value(t258277), SITE(167100)); t258277; });
(void)({ Value t258279 = get(self, NM(1851), SITE(167101)); ({ const bool t258278 = false; put(t258279, get(self, NM(1291), SITE(167102)), Value(t258278)); t258278; }); });
(void)({ const Value t258280 = self; invoke(t258280, NM(1131), SITE(167103), nullptr, uint32_t(0)); });
return undefined;
}
// guest 158784
Value w18522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260213 = get(self, NM(736), SITE(168964)); !truthy(t260213) ? t260213 : Value(!truthy(get(get(self, NM(1400), SITE(168965)), NM(3953), SITE(168966)))); });
}
// note2 158825
Value f18529(Value t_109273) { 
return glue({TX(14334), t_109273, TX(2965)});
}
// awake 159119
Value w18559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2550), SITE(169531)), Value(0.004), 1) && less(get(self, NM(3997), SITE(169532)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3996), SITE(169533)), SITE(169534)), Value(0.0), 1)));
}
// play 159649
Value w18594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_109490 = c[0]; Value g_109491 = c[1]; Value t261313 = c[2]; if (t261313.undef()) t261313 = Value(object()); const Value t261314 = t261313; needObject(t261314); Value t261315 = get(t261314, NM(780), SITE(170160)); if (t261315.undef()) t261315 = Value(0.3); Value q2_109492 = t261315; Value t261316 = get(t261314, NM(1079), SITE(170161)); if (t261316.undef()) t261316 = Value(0.0); Value wait_109493 = t261316; Value t261317 = get(t261314, NM(1322), SITE(170162)); if (t261317.undef()) t261317 = Value(false); Value soon2_109494 = t261317; Value t261318 = get(t261314, NM(3727), SITE(170163)); if (t261318.undef()) t261318 = Value(0.0); Value layers_109495 = t261318; Value t261319 = get(t261314, NM(589), SITE(170164)); if (t261319.undef()) t261319 = Value(false); Value small11_109496 = t261319; Value t261320 = get(t261314, NM(764), SITE(170165)); if (t261320.undef()) t261320 = Value(false); Value one11_109497 = t261320; Value t261321 = get(t261314, NM(4016), SITE(170166)); if (t261321.undef()) t261321 = Value(false); Value inHush_109498 = t261321; 
Value S44_109499 = ({ const Value t261322 = get(self, NM(3998), SITE(170167)); truthy(t261322) ? t261322 : Value(1.0); }); Value ask2_109500 = ({ const Value t261323 = listed({g_109491}); invoke(t261323, NM(212), SITE(170168), nullptr, uint32_t(0)); }); Value may_109501 = ({ const Value t261324 = ask2_109500; ({ const Value t261325[] = {Value(function(w18595, "", 1, {pri_109490, self}, 2))}; invoke(t261324, NM(70), SITE(170169), t261325, uint32_t(1)); }); });
(void)(g_109491 = ({ const Value t261328 = element(may_109501, double(i32(({ Value t261327 = ({ const Value t261326 = self; invoke(t261326, NM(1391), SITE(170170), nullptr, uint32_t(0)); }); (num(t261327) * num(lengthOf(may_109501, SITE(170171)))); })) | i32(0.0))); !t261328.none() ? t261328 : element(ask2_109500, 0.0); }));
Value c2_109502 = null; Value many4_109503 = undefined; Value want_109504 = undefined;
for (Walk t261329(({ const Value t261330[] = {(truthy(element(({ Value t261335 = G.KIND14_5337; element(t261335, g_109491); }), 4.0)) ? may_109501 : ({ Arr* t261331 = array(5); t261331->push(g_109491); spread(t261331, may_109501); t261331->push(({ Value t261332 = G.INSTEAD_5338; element(t261332, g_109491); })); t261331->push(({ const bool t261333 = less(pri_109490, Value(1.0), 1); !t261333 ? Value(t261333) : TX(14409); })); t261331->push(({ const bool t261334 = less(pri_109490, Value(1.0), 1); !t261334 ? Value(t261334) : TX(1431); })); Value{t261331}; }))}; construct(global(NM(306), SITE(170172)), t261330, uint32_t(1)); })); t261329.next();) { Value k_109509 = t261329.now();
{
if ((!truthy(k_109509) || !truthy(({ const Value t261336 = self; ({ const Value t261337[] = {k_109509, pri_109490}; invoke(t261336, NM(1314), SITE(170173), t261337, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_109490, Value(2.0), 1) && equal(k_109509, TX(1431))) && equal(element(ask2_109500, 0.0), TX(1443)))) {
continue;
}
(void)(g_109491 = k_109509);
(void)(many4_109503 = element(({ Value t261338 = G.KIND14_5337; element(t261338, g_109491); }), 3.0));
(void)(want_109504 = (!truthy(many4_109503) ? Value(0.0) : (truthy(({ const Value t261341 = one11_109497; truthy(t261341) ? t261341 : small11_109496; })) ? Value(1.0) : ({ const Value t261339[] = {Value(({ Value t261340 = add(S44_109499, Value(less(q2_109492, Value(0.62), 1))); (num(t261340) - double(less(q2_109492, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_5345, undefined, t261339, uint32_t(3)); }))));
if (truthy((c2_109502 = ({ const Value t261342 = self; ({ const Value t261343[] = {g_109491, want_109504, many4_109503, (truthy(one11_109497) ? Value(1.0) : add(S44_109499, Value(1.0)))}; invoke(t261342, NM(1137), SITE(170174), t261343, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_109502) && less(pri_109490, Value(2.0), 1)) && equal(element(ask2_109500, 0.0), TX(1443)))) {
(void)(c2_109502 = ({ const Value t261344 = self; ({ const Value t261345[] = {(g_109491 = TX(1443)), Value(0.0), (many4_109503 = Value(1.0)), Value(1.0)}; invoke(t261344, NM(1137), SITE(170175), t261345, uint32_t(4)); }); }));
}
if (truthy(({ const bool t261348 = (!truthy(c2_109502) && less(pri_109490, Value(2.0), 1)); !t261348 ? Value(t261348) : ({ const Value t261346 = ask2_109500; ({ const Value t261347[] = {TX(1431)}; invoke(t261346, NM(443), SITE(170176), t261347, uint32_t(1)); }); }); }))) {
{
Value l_109510 = ({ Value t261350; t261350 = ({ const Value t261353 = ({ const Value t261351 = get(get(self, NM(1633), SITE(170177)), NM(3799), SITE(170178)); if (t261351.none()) goto L261349; ({ const Value t261352[] = {Value(function(w18596, "", 1, {S44_109499, self}, 2))}; invoke(t261351, NM(70), SITE(170179), t261352, uint32_t(1)); }); }); ({ const Value t261354[] = {Value(function(w18597, "", 2, {self}, 2))}; invoke(t261353, NM(78), SITE(170180), t261354, uint32_t(1)); }); }); L261349: t261350; });
if (truthy(({ Value t261356; t261356 = ({ const Value t261357 = l_109510; if (t261357.none()) goto L261355; lengthOf(t261357, SITE(170181)); }); L261355: t261356; }))) {
{
(void)(c2_109502 = element(l_109510, 0.0));
(void)(g_109491 = TX(1431));
(void)(many4_109503 = Value(1.0));
(void)(want_109504 = get(c2_109502, NM(111), SITE(170182)));
(void)({ Value t261359 = get(self, NM(3183), SITE(170184)); Value t261360 = get(c2_109502, NM(80), SITE(170185)); ({ const Value t261358 = get(self, NM(563), SITE(170183)); put(t261359, t261360, t261358); t261358; }); });
}
}
}
}
if (!truthy(c2_109502)) {
return ({ Value t261362; t261362 = ({ const Value t261363 = self; const Value t261364 = get(t261363, NM(2104), SITE(170186)); if (t261364.none()) goto L261361; ({ const Value t261365[] = {made(SHAPE(2576), {get(self, NM(174), SITE(170187)), get(self, NM(563), SITE(170188)), ({ const Value t261366 = ask2_109500; ({ const Value t261367[] = {TX(255)}; invoke(t261366, NM(17), SITE(170189), t261367, uint32_t(1)); }); }), pri_109490})}; call(t261364, t261363, t261365, uint32_t(1)); }); }); L261361: t261362; });
}
Value late3_109505 = add(wait_109493, Value((truthy(soon2_109494) ? (0.2 + (0.15 * num(({ const Value t261368 = self; invoke(t261368, NM(1391), SITE(170190), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t261369 = self; invoke(t261369, NM(1391), SITE(170191), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t261370 = self; ({ const Value t261371[] = {c2_109502, pri_109490, late3_109505, q2_109492, ({ Obj* t261372 = object(3); t261372->put(NM(4016), inHush_109498); copyInto(t261372, ({ const Value t261376 = element(({ Value t261373 = G.KIND14_5337; element(t261373, g_109491); }), 4.0); !truthy(t261376) ? t261376 : ({ const Value t261374 = self; ({ const Value t261375[] = {c2_109502}; invoke(t261374, NM(1175), SITE(170192), t261375, uint32_t(1)); }); }); })); copyInto(t261372, ({ const bool t261381 = !truthy(element(({ Value t261377 = G.KIND14_5337; element(t261377, g_109491); }), 4.0)); !t261381 ? Value(t261381) : made(SHAPE(386), {Value((truthy(({ const bool t261380 = !truthy(many4_109503); t261380 ? Value(t261380) : small11_109496; })) ? (0.4 + (0.6 * num(({ const Value t261378 = self; invoke(t261378, NM(1391), SITE(170193), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t261379 = self; invoke(t261379, NM(1391), SITE(170194), nullptr, uint32_t(0)); }))))))}); })); Value{t261372}; })}; invoke(t261370, NM(4040), SITE(170195), t261371, uint32_t(5)); }); });
if (truthy(({ const Value t261383 = ({ const bool t261382 = !truthy(many4_109503); t261382 ? Value(t261382) : small11_109496; }); truthy(t261383) ? t261383 : one11_109497; }))) {
return undefined;
}
double more8_109506 = Jmin(2.0, num(({ Value t261385 = add(layers_109495, Value(((({ Value t261384 = want_109504; (num(t261384) - num(get(c2_109502, NM(111), SITE(170196)))); }) > 1.0) ? 1.0 : 0.0))); add(t261385, Value(((less(q2_109492, Value(0.8), 1) && less(S44_109499, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side8_109507 = Jsign(num(({ const Value t261387 = get(({ Value t261386 = get(self, NM(142), SITE(170197)); element(t261386, (num(lengthOf(get(self, NM(142), SITE(170198)), SITE(170199))) - 1.0)); }), NM(982), SITE(170200)); truthy(t261387) ? t261387 : Value(1.0); })));
{ double i_109514 = 0.0;
for (; (i_109514 < more8_109506); (i_109514 = (i_109514 + 1.0))) {
{
Value d_109515 = ({ const Value t261389 = self; ({ const Value t261390[] = {g_109491, want_109504, many4_109503}; invoke(t261389, NM(1137), SITE(170201), t261390, uint32_t(3)); }); });
if (!truthy(d_109515)) {
break;
}
(void)(side8_109507 = (-side8_109507));
(void)({ const Value t261391 = self; ({ const Value t261392[] = {d_109515, pri_109490, ({ Value t261394 = add(late3_109505, Value(0.12)); add(t261394, Value((0.4 * num(({ const Value t261393 = self; invoke(t261393, NM(1391), SITE(170202), nullptr, uint32_t(0)); }))))); }), q2_109492, made(SHAPE(2577), {Value((0.4 + (0.4 * num(({ const Value t261395 = self; invoke(t261395, NM(1391), SITE(170203), nullptr, uint32_t(0)); }))))), Value(({ double t261397 = side8_109507; (t261397 * (0.3 + (0.5 * num(({ const Value t261396 = self; invoke(t261396, NM(1391), SITE(170204), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t261391, NM(4040), SITE(170205), t261392, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 160152
Value w18731(const Call& c) { Globals& G = *now_; (void)c;     Value e_109777 = c[0]; 
return Value((({ Value t262633 = ({ const Value t262630[] = {e_109777, TX(14451), TX(2102), TX(14452), TX(13105)}; call(G.at16_5353, undefined, t262630, uint32_t(5)); }); (num(t262633) * num(({ const Value t262631 = e_109777; ({ const Value t262632[] = {Value(0.0), Value(5.0)}; invoke(t262631, NM(624), SITE(171179), t262632, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160178
Value w18755(const Call& c) { (void)c;     Value e_109801 = c[0]; 
return Value((({ Value t262769 = ({ const Value t262765 = e_109801; ({ const Value t262766[] = {TX(3654), TX(34), TX(600)}; invoke(t262765, NM(81), SITE(171249), t262766, uint32_t(3)); }); }); (num(t262769) * num(({ const Value t262767 = e_109801; ({ const Value t262768[] = {Value((-3.0)), Value(2.0)}; invoke(t262767, NM(624), SITE(171250), t262768, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160319
Value w18878(const Call& c) { Globals& G = *now_; (void)c;     Value e_109927 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t263518[] = {e_109927}; call(G.warm15_5368, undefined, t263518, uint32_t(1)); })))));
}
// function 160390
Value w18903(const Call& c) { (void)c;     Value e_109957 = c[0]; 
return Value((({ double t263688 = ({ Value t263685 = ({ const Value t263682 = e_109957; ({ const Value t263683[] = {TX(2056), TX(179)}; invoke(t263682, NM(81), SITE(171664), t263683, uint32_t(2)); }); }); (num(t263685) * num(({ Value t263684 = get(e_109957, NM(549), SITE(171665)); add(t263684, get(e_109957, NM(426), SITE(171666))); }))); }); (t263688 * num(({ const Value t263686 = e_109957; ({ const Value t263687[] = {Value(120.0), Value(235.0)}; invoke(t263686, NM(652), SITE(171667), t263687, uint32_t(2)); }); }))); }) * 0.4));
}
// dogs 160878
Value w19075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_110256 = c[0]; Value chance_110257 = c[1]; Value t265272 = c[2]; if (t265272.undef()) t265272 = Value(1.0); Value most2_110258 = t265272; 
if (truthy(({ const Value t265274 = get(get(self, NM(472), SITE(172820)), NM(695), SITE(172821)); truthy(t265274) ? t265274 : Value(less(({ const Value t265273 = self; invoke(t265273, NM(1391), SITE(172822), nullptr, uint32_t(0)); }), chance_110257, 1)); }))) {
return undefined;
}
Value v_110259 = ({ const Value t265275 = listed({TX(969), TX(14488), TX(14489), TX(14490)}); ({ const Value t265276[] = {Value(function(w19076, "", 1, {self}, 2))}; invoke(t265275, NM(208), SITE(172823), t265276, uint32_t(1)); }); });
if (((!truthy(v_110259) || !truthy(lengthOf(({ const Value t265277 = self; ({ const Value t265278[] = {v_110259}; invoke(t265277, NM(3124), SITE(172824), t265278, uint32_t(1)); }); }), SITE(172825)))) || !truthy(({ const Value t265283 = ({ const Value t265279 = self; ({ const Value t265280[] = {Value(1500.0)}; invoke(t265279, NM(690), SITE(172826), t265280, uint32_t(1)); }); }); truthy(t265283) ? t265283 : ({ const Value t265281 = get(self, NM(779), SITE(172827)); ({ const Value t265282[] = {Value(function(w19077, "", 1, {v_110259}, 2))}; invoke(t265281, NM(73), SITE(172828), t265282, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L5_110260 = ({ const Value t265284 = get(self, NM(779), SITE(172829)); ({ const Value t265285[] = {Value(function(w19078, "", 1, {v_110259}, 2))}; invoke(t265284, NM(70), SITE(172830), t265285, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110260, SITE(172831)))) {
(void)(L5_110260 = listed({({ const Value t265286 = self; ({ const Value t265287[] = {v_110259}; invoke(t265286, NM(17), SITE(172832), t265287, uint32_t(1)); }); })}));
}
for (Walk t265288(({ const Value t265289 = L5_110260; ({ const Value t265290[] = {Value(0.0), most2_110258}; invoke(t265289, NM(74), SITE(172833), t265290, uint32_t(2)); }); })); t265288.next();) { Value r4_110264 = t265288.now();
{
(void)({ const double t265292 = (2.0 + double(i32((3.0 * num(({ const Value t265291 = self; invoke(t265291, NM(1391), SITE(172834), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r4_110264, NM(126), Value(t265292), SITE(172835)); t265292; });
(void)({ const Value t265295 = ({ Value t265294 = get(self, NM(174), SITE(172836)); add(t265294, Value((num(wait_110256) * (0.7 + (0.8 * num(({ const Value t265293 = self; invoke(t265293, NM(1391), SITE(172837), nullptr, uint32_t(0)); }))))))); }); set(r4_110264, NM(113), t265295, SITE(172838)); t265295; });
}
}
(void)({ const Value t265296 = null; put(get(self, NM(4087), SITE(172839)), v_110259, t265296); t265296; });
return undefined;
}
// stop 161236
Value w19116(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_110417 = c[0]; Value s2_110418 = c[1]; 
return ({ const Value t265821 = self; ({ const Value t265822[] = {v_110417, s2_110418}; invoke(t265821, NM(1131), SITE(173359), t265822, uint32_t(2)); }); });
}
// function 162385
Value w19237(const Call& c) { (void)c;   const double t_110922 = num(c.fn->held_()[0]);  Value q3_110924 = c[0]; 
return Value(less(get(q3_110924, NM(81), SITE(175061)), Value(t_110922), 2));
}
// function 163845
Value w19419(const Call& c) { (void)c;   const Value x_111606 = c.fn->held_()[0]; const double a2_111619 = num(c.fn->held_()[1]); const Value k_111608 = c.fn->held_()[2]; const double y_111620 = num(c.fn->held_()[3]); const double b_111621 = num(c.fn->held_()[4]); const double shake_111615 = num(c.fn->held_()[5]);   
(void)({ const Value t269736 = x_111606; invoke(t269736, NM(119), SITE(176831), nullptr, uint32_t(0)); });
(void)({ const Value t269737 = x_111606; ({ const Value t269738[] = {Value((a2_111619 - (0.17 * num(k_111608)))), Value(y_111620)}; invoke(t269737, NM(326), SITE(176832), t269738, uint32_t(2)); }); });
(void)({ const Value t269739 = x_111606; ({ const Value t269740[] = {Value((b_111621 + (0.1 * num(k_111608)))), Value(((y_111620 + (0.1 * num(k_111608))) + shake_111615)), Value(b_111621), Value((y_111620 - (0.1 * num(k_111608)))), Value(b_111621), Value((y_111620 - (0.75 * num(k_111608))))}; invoke(t269739, NM(338), SITE(176833), t269740, uint32_t(6)); }); });
(void)({ const Value t269741 = x_111606; ({ const Value t269742[] = {Value((b_111621 + (shake_111615 * 0.4))), Value((-9.0))}; invoke(t269741, NM(276), SITE(176834), t269742, uint32_t(2)); }); });
return undefined;
}
// blower 163861
Value w19420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111638 = c[0]; 
const Value t269743 = get(self, NM(296), SITE(176835)); needObject(t269743); Value k_111639 = get(t269743, NM(152), SITE(176836)); Value X_111640 = get(t269743, NM(481), SITE(176837)); Value g_111641 = get(get(self, NM(296), SITE(176838)), NM(8), SITE(176839)); Value A3_111642 = ({ Value t269744 = G.ART2_708; element(t269744, get(self, NM(532), SITE(176840))); });
if (equal(get(get(self, NM(2217), SITE(176841)), NM(83), SITE(176842)), TX(529))) {
return undefined;
}
Value l_111643 = ({ Value t269746 = ({ const Value t269745[] = {get(A3_111642, NM(166), SITE(176843))}; call(X_111640, undefined, t269745, uint32_t(1)); }); add(t269746, Value((0.84 * num(k_111639)))); }); double y_111644 = (num(g_111641) - (0.66 * num(k_111639))); double R6_111645 = (0.47 * num(k_111639)); double D11_111646 = (0.42 * num(k_111639)); Value b_111647 = ({ const Value t269747[] = {Value((num(get(self, NM(732), SITE(176844))) * 1.5))}; call(G.clamp28_5428, undefined, t269747, uint32_t(1)); });
(void)({ Value t269748 = add(l_111643, Value((D11_111646 * 0.5))); double t269749 = (0.42 * num(k_111639)); double t269750 = Jmax(2.0, (0.06 * num(k_111639))); f2046(x_111638, t269748, g_111641, Value(t269749), Value(t269750), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t269751 = G.DARK16_5435; set(x_111638, NM(289), t269751, SITE(176845)); t269751; });
(void)({ const double t269752 = Jmax(1.4, (0.05 * num(k_111639))); set(x_111638, NM(290), Value(t269752), SITE(176846)); t269752; });
(void)({ const Value t269753 = x_111638; invoke(t269753, NM(119), SITE(176847), nullptr, uint32_t(0)); });
(void)({ const Value t269754 = x_111638; ({ const Value t269755[] = {add(l_111643, Value((D11_111646 * 0.55))), Value(y_111644)}; invoke(t269754, NM(326), SITE(176848), t269755, uint32_t(2)); }); });
(void)({ const Value t269756 = x_111638; ({ const Value t269757[] = {add(l_111643, Value((0.02 * num(k_111639)))), Value((num(g_111641) - (0.07 * num(k_111639))))}; invoke(t269756, NM(276), SITE(176849), t269757, uint32_t(2)); }); });
(void)({ const Value t269758 = x_111638; ({ const Value t269759[] = {add(l_111643, Value((D11_111646 * 0.55))), Value(y_111644)}; invoke(t269758, NM(326), SITE(176850), t269759, uint32_t(2)); }); });
(void)({ const Value t269760 = x_111638; ({ const Value t269761[] = {add(l_111643, Value((D11_111646 * 1.05))), Value((num(g_111641) - (0.07 * num(k_111639))))}; invoke(t269760, NM(276), SITE(176851), t269761, uint32_t(2)); }); });
(void)({ const Value t269762 = x_111638; invoke(t269762, NM(291), SITE(176852), nullptr, uint32_t(0)); });
(void)({ const Value t269763 = G.INK8_5431; set(x_111638, NM(27), t269763, SITE(176853)); t269763; });
for (Walk t269764(listed({add(l_111643, Value((0.02 * num(k_111639)))), add(l_111643, Value((D11_111646 * 1.05)))})); t269764.next();) { Value q2_111650 = t269764.now();
{
(void)({ const Value t269765 = x_111638; invoke(t269765, NM(119), SITE(176854), nullptr, uint32_t(0)); });
(void)({ const Value t269766 = x_111638; ({ const Value t269767[] = {q2_111650, Value((num(g_111641) - (0.06 * num(k_111639)))), Value((0.055 * num(k_111639))), Value(0.0), Value(G.TAU66_5429)}; invoke(t269766, NM(275), SITE(176855), t269767, uint32_t(5)); }); });
(void)({ const Value t269768 = x_111638; invoke(t269768, NM(204), SITE(176856), nullptr, uint32_t(0)); });
}
}
Value G23_111648 = ({ const Value t269769 = x_111638; ({ const Value t269770[] = {Value(0.0), Value((y_111644 - R6_111645)), Value(0.0), Value((y_111644 + R6_111645))}; invoke(t269769, NM(301), SITE(176857), t269770, uint32_t(4)); }); });
(void)({ const Value t269771 = G23_111648; ({ const Value t269772[] = {Value(0.0), TX(14604)}; invoke(t269771, NM(45), SITE(176858), t269772, uint32_t(2)); }); });
(void)({ const Value t269773 = G23_111648; ({ const Value t269774[] = {Value(0.3), TX(14605)}; invoke(t269773, NM(45), SITE(176859), t269774, uint32_t(2)); }); });
(void)({ const Value t269775 = G23_111648; ({ const Value t269776[] = {Value(1.0), TX(14606)}; invoke(t269775, NM(45), SITE(176860), t269776, uint32_t(2)); }); });
(void)({ const Value t269777 = G23_111648; set(x_111638, NM(27), t269777, SITE(176861)); t269777; });
(void)({ const Value t269778 = G.INK8_5431; set(x_111638, NM(289), t269778, SITE(176862)); t269778; });
(void)({ const double t269779 = 1.0; set(x_111638, NM(290), Value(t269779), SITE(176863)); t269779; });
(void)({ const Value t269780 = x_111638; invoke(t269780, NM(119), SITE(176864), nullptr, uint32_t(0)); });
(void)({ const Value t269781 = x_111638; ({ const Value t269782[] = {l_111643, Value((y_111644 - R6_111645))}; invoke(t269781, NM(326), SITE(176865), t269782, uint32_t(2)); }); });
(void)({ const Value t269783 = x_111638; ({ const Value t269784[] = {add(l_111643, Value(D11_111646)), Value((y_111644 - (R6_111645 * 0.94)))}; invoke(t269783, NM(276), SITE(176866), t269784, uint32_t(2)); }); });
(void)({ const Value t269785 = x_111638; ({ const Value t269786[] = {add(l_111643, Value(D11_111646)), Value(y_111644), Value((0.1 * num(k_111639))), Value((R6_111645 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t269785, NM(324), SITE(176867), t269786, uint32_t(7)); }); });
(void)({ const Value t269787 = x_111638; ({ const Value t269788[] = {l_111643, Value((y_111644 + R6_111645))}; invoke(t269787, NM(276), SITE(176868), t269788, uint32_t(2)); }); });
(void)({ const Value t269789 = x_111638; invoke(t269789, NM(277), SITE(176869), nullptr, uint32_t(0)); });
(void)({ const Value t269790 = x_111638; invoke(t269790, NM(204), SITE(176870), nullptr, uint32_t(0)); });
(void)({ const Value t269791 = x_111638; invoke(t269791, NM(291), SITE(176871), nullptr, uint32_t(0)); });
(void)({ const Value t269792 = TX(356); set(x_111638, NM(27), t269792, SITE(176872)); t269792; });
(void)({ const Value t269793 = x_111638; ({ const Value t269794[] = {add(l_111643, Value((D11_111646 * 0.42))), Value((y_111644 - (R6_111645 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_111639)))), Value((R6_111645 * 1.94))}; invoke(t269793, NM(46), SITE(176873), t269794, uint32_t(4)); }); });
(void)({ const Value t269795 = x_111638; invoke(t269795, NM(119), SITE(176874), nullptr, uint32_t(0)); });
(void)({ const Value t269796 = x_111638; ({ const Value t269797[] = {l_111643, Value(y_111644), Value((0.13 * num(k_111639))), Value(R6_111645), Value(0.0), Value(0.0), Value(G.TAU66_5429)}; invoke(t269796, NM(324), SITE(176875), t269797, uint32_t(7)); }); });
(void)({ const Value t269798 = TX(6231); set(x_111638, NM(27), t269798, SITE(176876)); t269798; });
(void)({ const Value t269799 = x_111638; invoke(t269799, NM(204), SITE(176877), nullptr, uint32_t(0)); });
(void)({ const Value t269800 = x_111638; invoke(t269800, NM(291), SITE(176878), nullptr, uint32_t(0)); });
(void)({ const Value t269801 = x_111638; invoke(t269801, NM(35), SITE(176879), nullptr, uint32_t(0)); });
(void)({ const Value t269802 = x_111638; invoke(t269802, NM(119), SITE(176880), nullptr, uint32_t(0)); });
(void)({ const Value t269803 = x_111638; ({ const Value t269804[] = {l_111643, Value(y_111644), Value((0.125 * num(k_111639))), Value((R6_111645 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU66_5429)}; invoke(t269803, NM(324), SITE(176881), t269804, uint32_t(7)); }); });
(void)({ const Value t269805 = x_111638; invoke(t269805, NM(121), SITE(176882), nullptr, uint32_t(0)); });
Value whole3_111649 = ({ const Value t269806[] = {Value(((num(get(self, NM(732), SITE(176883))) - 0.1) / 0.34))}; call(G.clamp28_5428, undefined, t269806, uint32_t(1)); });
(void)({ const Value t269807 = glue({TX(14607), Value((1.0 - num(whole3_111649))), TX(22)}); set(x_111638, NM(289), t269807, SITE(176884)); t269807; });
(void)({ const double t269808 = Jmax(2.0, (0.09 * num(k_111639))); set(x_111638, NM(290), Value(t269808), SITE(176885)); t269808; });
(void)({ const Value t269809 = x_111638; invoke(t269809, NM(119), SITE(176886), nullptr, uint32_t(0)); });
if (less(whole3_111649, Value(1.0), 0)) {
{ double n3_111651 = 0.0;
for (; (n3_111651 < 5.0); (n3_111651 = (n3_111651 + 1.0))) {
{
Value u_111652 = ({ Value t269812 = get(self, NM(1799), SITE(176887)); add(t269812, Value((({ double t269811 = n3_111651; (t269811 * G.TAU66_5429); }) / 5.0))); });
(void)({ const Value t269813 = x_111638; ({ const Value t269814[] = {l_111643, Value(y_111644)}; invoke(t269813, NM(326), SITE(176888), t269814, uint32_t(2)); }); });
(void)({ const Value t269815 = x_111638; ({ const Value t269816[] = {add(l_111643, Value(((std::cos(num(u_111652)) * 0.12) * num(k_111639)))), Value((y_111644 + ((std::sin(num(u_111652)) * R6_111645) * 0.9)))}; invoke(t269815, NM(276), SITE(176889), t269816, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t269817 = x_111638; invoke(t269817, NM(291), SITE(176890), nullptr, uint32_t(0)); });
if (truthy(whole3_111649)) {
{
(void)({ const Value t269818 = glue({TX(14607), Value((0.3 * num(whole3_111649))), TX(22)}); set(x_111638, NM(27), t269818, SITE(176891)); t269818; });
(void)({ const Value t269819 = x_111638; ({ const Value t269820[] = {Value((num(l_111643) - R6_111645)), Value((y_111644 - R6_111645)), Value((2.0 * R6_111645)), Value((2.0 * R6_111645))}; invoke(t269819, NM(46), SITE(176892), t269820, uint32_t(4)); }); });
}
}
(void)({ const Value t269821 = x_111638; invoke(t269821, NM(40), SITE(176893), nullptr, uint32_t(0)); });
(void)({ const Value t269822 = TX(14608); set(x_111638, NM(289), t269822, SITE(176894)); t269822; });
(void)({ const double t269823 = 0.7; set(x_111638, NM(290), Value(t269823), SITE(176895)); t269823; });
(void)({ const Value t269824 = x_111638; invoke(t269824, NM(119), SITE(176896), nullptr, uint32_t(0)); });
for (Walk t269825(listed({Value(0.4), Value(0.72), Value(1.0)})); t269825.next();) { Value q2_111653 = t269825.now();
{
(void)({ const Value t269826 = x_111638; ({ const Value t269827[] = {add(l_111643, Value(((0.13 * num(k_111639)) * num(q2_111653)))), Value(y_111644)}; invoke(t269826, NM(326), SITE(176897), t269827, uint32_t(2)); }); });
(void)({ const Value t269828 = x_111638; ({ const Value t269829[] = {l_111643, Value(y_111644), Value(((0.13 * num(k_111639)) * num(q2_111653))), Value((R6_111645 * num(q2_111653))), Value(0.0), Value(0.0), Value(G.TAU66_5429)}; invoke(t269828, NM(324), SITE(176898), t269829, uint32_t(7)); }); });
}
}
(void)({ const Value t269830 = x_111638; invoke(t269830, NM(291), SITE(176899), nullptr, uint32_t(0)); });
(void)({ const Value t269831 = TX(14609); set(x_111638, NM(289), t269831, SITE(176900)); t269831; });
(void)({ const double t269832 = Jmax(1.1, (0.028 * num(k_111639))); set(x_111638, NM(290), Value(t269832), SITE(176901)); t269832; });
for (Walk t269833(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t269833.next();) { const Value t269834 = listOf(t269833.now()); Value q2_111654 = element(t269834, 0.0); Value L5_111655 = element(t269834, 1.0);
{
double y02_111656 = (y_111644 + (num(q2_111654) * R6_111645)); double T6_111657 = ({ Value t269835 = get(self, NM(4175), SITE(176902)); (num(t269835) * (less(q2_111654, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t269836 = x_111638; invoke(t269836, NM(119), SITE(176903), nullptr, uint32_t(0)); });
(void)({ const Value t269837 = x_111638; ({ const Value t269838[] = {Value((num(l_111643) - (0.1 * num(k_111639)))), Value(y02_111656)}; invoke(t269837, NM(326), SITE(176904), t269838, uint32_t(2)); }); });
{ double n3_111658 = 1.0;
for (; (n3_111658 <= 5.0); (n3_111658 = (n3_111658 + 1.0))) {
{
double f3_111659 = (n3_111658 / 5.0); Value flow2_111660 = ({ const Value t269840[] = {Value((num(b_111647) * 2.4))}; call(G.clamp28_5428, undefined, t269840, uint32_t(1)); });
(void)({ const Value t269841 = x_111638; ({ const Value t269842[] = {Value(({ double t269843 = (num(l_111643) - (0.1 * num(k_111639))); (t269843 - (((num(L5_111655) * num(k_111639)) * f3_111659) * num(flow2_111660))); })), Value(({ double t269846 = (y02_111656 + ({ double t269844 = ((num(L5_111655) * num(k_111639)) * f3_111659); (t269844 * (1.0 - num(flow2_111660))); })); (t269846 + ((((({ double t269845 = std::sin(((T6_111657 - (f3_111659 * 5.0)) + (num(q2_111654) * 4.0))); (t269845 + (0.55 * std::sin(num(add(Value(((T6_111657 * 1.73) - (f3_111659 * 8.0))), q2_111654))))); }) * 0.028) * num(k_111639)) * f3_111659) * num(flow2_111660))); }))}; invoke(t269841, NM(276), SITE(176905), t269842, uint32_t(2)); }); });
}
} }
(void)({ const Value t269847 = x_111638; invoke(t269847, NM(291), SITE(176906), nullptr, uint32_t(0)); });
}
}
if (less(b_111647, Value(0.05), 1)) {
{
(void)({ const Value t269848 = TX(225); set(x_111638, NM(325), t269848, SITE(176907)); t269848; });
Value hair_111661 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t269849 = get(self, NM(1144), SITE(176908)); f382(t269849, 30.0, 1.15, 611.0, Value(function(w19421, "", 3, {b_111647, l_111643, k_111639, Value(y_111644), Value(R6_111645), hair_111661}, 2))); });
(void)({ const Value t269850 = hair_111661; ({ const Value t269851[] = {Value(function(w19422, "", 2, {b_111647, x_111638, k_111639}, 2))}; invoke(t269850, NM(21), SITE(176909), t269851, uint32_t(1)); }); });
(void)({ const Value t269852 = TX(241); set(x_111638, NM(325), t269852, SITE(176910)); t269852; });
}
}
return undefined;
}
// function 164129
Value w19430(const Call& c) { (void)c;     Value h4_111749 = c[0]; 
return ({ const Value t270123 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t270124[] = {Value(function(w19431, "", 1, {h4_111749}, 2))}; invoke(t270123, NM(16), SITE(177140), t270124, uint32_t(1)); }); });
}
// sc 164617
double f19501(Value d_112108, Value m3_112070) { Globals& G = *now_; 
return ({ double t271155 = (num(m3_112070) * G.Z02_5450); (t271155 / num(add(Value(G.Z02_5450), d_112108))); });
}
Value w19501(const Call& c) { (void)c; const Value m3_112070 = c.fn->held_()[0]; return Value(f19501(c[0], m3_112070)); }
// tone3 164624
Value f19506(Value q2_112115, double e_112116, Value k_112117, Value t_112118, Value I2_112093, Value hz_112087, Value L5_112075, Value lit8_112078, double warm16_112090, Value cover3_112088, Value snow2_112081, Value here3_112076) { Globals& G = *now_; 
Value id_112119 = add(Value(({ double t271163 = ((({ double t271162 = ({ double t271161 = double(int32_t(u32(num(element(q2_112115, 0.0))) << (u32(16.0) & 31))); double(i32(t271161) | i32(double(int32_t(u32(num(element(q2_112115, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t271162) | i32(num(element(q2_112115, 2.0)))); }) * 32.0) + (e_112116 * 4.0)); (t271163 + (equal(k_112117, Value(2.0)) ? 2.0 : 0.0)); })), t_112118);
Value v_112120 = ({ const Value t271164 = I2_112093; ({ const Value t271165[] = {id_112119}; invoke(t271164, NM(75), SITE(178038), t271165, uint32_t(1)); }); });
if (({ Value t271166 = v_112120; equal(t271166, ({ 0.0; undefined; })); })) {
{
Value far9_112121 = f19504(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_112116), here3_112076); Value own9_112122 = (equal(k_112117, Value(2.0)) ? ({ const Value t271167[] = {({ const Value t271168 = L5_112075; ({ const Value t271169[] = {((less(element(q2_112115, 0.0), Value(200.0), 1) && less(element(q2_112115, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t271170[] = {q2_112115, Value(0.8)}; call(G.dim14_5451, undefined, t271170, uint32_t(2)); }))}; invoke(t271168, NM(193), SITE(178039), t271169, uint32_t(1)); }); }), q2_112115, lit8_112078}; call(G.mixc3_2577, undefined, t271167, uint32_t(3)); }) : ({ const Value t271171[] = {({ const Value t271172 = L5_112075; ({ const Value t271173[] = {q2_112115}; invoke(t271172, NM(193), SITE(178040), t271173, uint32_t(1)); }); }), q2_112115, Value((warm16_112090 * num(lit8_112078)))}; call(G.mixc3_2577, undefined, t271171, uint32_t(3)); }));
(void)({ const Value t271174 = I2_112093; ({ const Value t271175[] = {id_112119, (v_112120 = ({ const Value t271176[] = {({ const Value t271177[] = {(truthy(({ const Value t271179 = t_112118; !truthy(t271179) ? t271179 : Value(less(cover3_112088, Value(0.02), 1)); })) ? ({ const Value t271178[] = {own9_112122, snow2_112081, Value((0.88 * num(cover3_112088)))}; call(G.mixc3_2577, undefined, t271178, uint32_t(3)); }) : own9_112122), get(L5_112075, NM(506), SITE(178041)), Value((num(far9_112121) * (equal(k_112117, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc3_2577, undefined, t271177, uint32_t(3)); })}; call(G.css2_2576, undefined, t271176, uint32_t(1)); }))}; invoke(t271174, NM(76), SITE(178042), t271175, uint32_t(2)); }); });
}
}
return v_112120;
}
// lengthOf 165035
Value w19564(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112436 = c[0]; 
return glue({({ const Value t271677 = ({ const Value t271676[] = {m3_112436}; call(G.far6_5462, undefined, t271676, uint32_t(1)); }); ({ const Value t271678[] = {Value(1.0)}; invoke(t271677, NM(437), SITE(178446), t271678, uint32_t(1)); }); }), TX(67), call(G.LEN_5463, undefined, nullptr, uint32_t(0))});
}
// constructor 166422
Value w19659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_112908 = c[0]; 
(void)({ const Value t273083 = send2_112908; set(self, NM(2539), t273083, SITE(179875)); t273083; });
(void)({ const Value t273085 = ({ const Value t273084[] = {Value(G.MOST22_5527)}; construct(global(NM(77), SITE(179876)), t273084, uint32_t(1)); }); set(self, NM(220), t273085, SITE(179877)); t273085; });
(void)({ const double t273086 = 0.0; set(self, NM(174), Value(t273086), SITE(179878)); t273086; });
return self;
}
// let 166577
Value w19674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273255 = Value(object()); set(self, NM(2537), t273255, SITE(180032)); t273255; });
return undefined;
}
// touch 166645
Value w19681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_112999 = c[0]; Value dt_113000 = c[1]; Value off3_113001 = c[2]; 
Value W9_113002 = get(self, NM(150), SITE(180111));
(void)({ const Value t273330 = self; invoke(t273330, NM(691), SITE(180112), nullptr, uint32_t(0)); });
if (truthy(get(T6_112999, NM(639), SITE(180113)))) {
(void)({ Value t273333 = get(T6_112999, NM(639), SITE(180115)); ({ const Value t273332 = ({ const Value t273331[] = {get(W9_113002, NM(645), SITE(180114)), Value((-0.9)), Value(0.9)}; call(G.clamp33_5535, undefined, t273331, uint32_t(3)); }); set(t273333, NM(858), t273332, SITE(180116)); t273332; }); });
}
(void)({ const Value t273336 = get(({ const Value t273334 = global(NM(50), SITE(180117)); ({ const Value t273335[] = {get(T6_112999, NM(1194), SITE(180118))}; invoke(t273334, NM(463), SITE(180119), t273335, uint32_t(1)); }); }), NM(655), SITE(180120)); ({ const Value t273337[] = {get(T6_112999, NM(1194), SITE(180121)), dt_113000, off3_113001}; invoke(t273336, NM(467), SITE(180122), t273337, uint32_t(3)); }); });
double d_113003 = ({ Value t273339 = ({ const Value t273338[] = {get(T6_112999, NM(707), SITE(180123)), get(T6_112999, NM(143), SITE(180124))}; call(G.oursAt_297, undefined, t273338, uint32_t(2)); }); (num(t273339) - num(get(W9_113002, NM(8), SITE(180125)))); });
if (((std::fabs(d_113003) > 0.002) && (std::fabs(d_113003) < 3.0))) {
{
(void)({ const Value t273340 = W9_113002; ({ const Value t273341[] = {Value(d_113003)}; invoke(t273340, NM(2048), SITE(180126), t273341, uint32_t(1)); }); });
(void)({ const Value t273342[] = {W9_113002, Value(d_113003), get(get(self, NM(1072), SITE(180127)), NM(296), SITE(180128))}; call(G.nudged_5250, undefined, t273342, uint32_t(3)); });
}
}
(void)({ const Value t273343 = self; invoke(t273343, NM(691), SITE(180129), nullptr, uint32_t(0)); });
return undefined;
}
// rare 167623
Value w19753(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_113378 = ({ const Value t274757 = ({ Value t274754; t274754 = ({ const Value t274755 = get(self, NM(3871), SITE(181499)); const Value t274756 = get(t274755, NM(2444), SITE(181500)); if (t274756.none()) goto L274753; call(t274756, t274755, nullptr, uint32_t(0)); }); L274753: t274754; }); truthy(t274757) ? t274757 : Value(object()); });
return Value((less(({ const Value t274758 = get(c2_113378, NM(652), SITE(181501)); truthy(t274758) ? t274758 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t274759 = get(c2_113378, NM(2003), SITE(181502)); truthy(t274759) ? t274759 : Value(0.0); }), Value(380.0), 1)));
}
// function 168399
Value w19829(const Call& c) { (void)c;      
Value p_113686 = ({ const Value t276089 = global(NM(5), SITE(183188)); ({ const Value t276090[] = {TX(5058)}; invoke(t276089, NM(2586), SITE(183189), t276090, uint32_t(1)); }); });
return Value((equal(get(p_113686, NM(2566), SITE(183190)), TX(4933)) && !!truthy(get(p_113686, NM(109), SITE(183191)))));
}
// function 168532
Value w19844(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_113806 = c[0]; Value v_113807 = c[1]; 
return ({ const Value t276808 = ({ const Value t276805 = get(self, NM(2540), SITE(184119)); !truthy(t276805) ? t276805 : Value(equal(k_113806, Value(115.0))); }); truthy(t276808) ? t276808 : ({ const Value t276806 = get(self, NM(3871), SITE(184120)); ({ const Value t276807[] = {TX(3010), made(SHAPE(1211), {k_113806, v_113807})}; invoke(t276806, NM(2539), SITE(184121), t276807, uint32_t(2)); }); }); });
}
// row9 170993
Value w20076(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value wears2_114762 = c.fn->held_()[0];  Value b_114779 = c[0]; 
return made(SHAPE(2798), {(truthy(get(b_114779, NM(1072), SITE(186497))) ? null : ({ const Value t279406[] = {b_114779}; call(wears2_114762, undefined, t279406, uint32_t(1)); })), (truthy(get(b_114779, NM(1072), SITE(186499))) ? TX(2) : get(({ const Value t279407[] = {b_114779}; call(wears2_114762, undefined, t279407, uint32_t(1)); }), NM(186), SITE(186498))), get(b_114779, NM(91), SITE(186500)), get(b_114779, NM(1146), SITE(186501)), get(b_114779, NM(532), SITE(186502)), get(b_114779, NM(103), SITE(186503)), get(b_114779, NM(8), SITE(186504)), Value(0.0), Value(0.0), Value(0.0), get(b_114779, NM(85), SITE(186505)), get(b_114779, NM(4), SITE(186506)), (truthy(get(b_114779, NM(1072), SITE(186510))) ? Value(0.0) : get(get(get(b_114779, NM(302), SITE(186507)), NM(780), SITE(186508)), NM(2025), SITE(186509))), Value(1.0), Value(0.0), Value(0.0), Value(100.0), G.NONE10_5675, Value(1.0), get(b_114779, NM(1072), SITE(186511)), Value(false), (truthy(({ const Value t279412 = get(b_114779, NM(1072), SITE(186516)); truthy(t279412) ? t279412 : get(b_114779, NM(1614), SITE(186517)); })) ? G.NONE10_5675 : ({ const Value t279411 = get(({ Value t279410 = get(self, NM(2600), SITE(186512)); element(t279410, ({ const Value t279408 = get(self, NM(2181), SITE(186513)); ({ const Value t279409[] = {b_114779}; invoke(t279408, NM(229), SITE(186514), t279409, uint32_t(1)); }); })); }), NM(717), SITE(186515)); truthy(t279411) ? t279411 : G.NONE10_5675; })), (truthy(get(b_114779, NM(1072), SITE(186520))) ? G.NONE10_5675 : get(get(b_114779, NM(425), SITE(186518)), NM(49), SITE(186519)))});
}
// ask 172466
Value w20276(const Call& c) { (void)c;      
return listed({TX(15543), listed({listed({TX(3239), TX(15544), TX(15545)}), listed({TX(3238), TX(15546), TX(15547)}), listed({TX(2594), TX(15548), TX(15549)}), listed({TX(3059), TX(15550), TX(15551)})})});
}
// act 172502
Value w20286(const Call& c) { (void)c;     Value x_115092 = c[0]; Value k_115093 = c[1]; Value D11_115094 = c[2]; 
(void)({ const Value t279999 = TX(3239); set(get(get(x_115092, NM(103), SITE(187299)), NM(2212), SITE(187300)), NM(101), t279999, SITE(187301)); t279999; });
(void)({ const double t280000 = 1.0; set(get(x_115092, NM(116), SITE(187302)), NM(133), Value(t280000), SITE(187303)); t280000; });
(void)({ const Value t280001 = D11_115094; ({ const Value t280002[] = {get(x_115092, NM(103), SITE(187304))}; invoke(t280001, NM(2744), SITE(187305), t280002, uint32_t(1)); }); });
if (equal(k_115093, TX(265))) {
{
(void)({ const double t280003 = 0.0; set(get(x_115092, NM(116), SITE(187306)), NM(1899), Value(t280003), SITE(187307)); t280003; });
(void)({ const double t280004 = 1.0; set(get(x_115092, NM(116), SITE(187308)), NM(4332), Value(t280004), SITE(187309)); t280004; });
(void)({ const Value t280005 = D11_115094; ({ const Value t280006[] = {get(x_115092, NM(103), SITE(187310)), TX(14975)}; invoke(t280005, NM(2267), SITE(187311), t280006, uint32_t(2)); }); });
}
}
return undefined;
}
// ask 172615
Value w20309(const Call& c) { Globals& G = *now_; (void)c;     Value x_115117 = c[0]; 
return (truthy(({ const Value t280030[] = {x_115117}; call(G.know_5698, undefined, t280030, uint32_t(1)); })) ? listed({TX(2), listed({listed({TX(2329), TX(15682), TX(15683)}), listed({TX(969), TX(15684), TX(15685)})})}) : null);
}
// tease 172697
Value w20330(const Call& c) { (void)c;      
return TX(15789);
}
// none 172705
Value w20333(const Call& c) { (void)c;      
return TX(15802);
}
// added 173592
Value w20456(const Call& c) { (void)c;     Value l_115312 = c[0]; 
return ({ const Value t280246 = ({ const Value t280241 = global(NM(50), SITE(187610)); ({ const Value t280242[] = {({ const Value t280244 = ({ const Value t280243 = l_115312; truthy(t280243) ? t280243 : Value(array()); }); ({ const Value t280245[] = {Value(function(w20457, "", 2, {}, 2)), Value(object())}; invoke(t280244, NM(132), SITE(187611), t280245, uint32_t(2)); }); })}; invoke(t280241, NM(71), SITE(187612), t280242, uint32_t(1)); }); }); ({ const Value t280247[] = {Value(function(w20458, "", 1, {}, 2))}; invoke(t280246, NM(70), SITE(187613), t280247, uint32_t(1)); }); });
}
// flat10 173695
Value w20485(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115369 = c[0]; Value e_115370 = c[1]; Value t280340 = c[2]; if (t280340.undef()) t280340 = Value(2.0); Value dist_115371 = t280340; 
return ({ const bool t280345 = (equal(dist_115371, Value(2.0)) && !truthy(({ Value t280342; t280342 = ({ const Value t280343 = get(s2_115369, NM(2212), SITE(187686)); if (t280343.none()) goto L280341; get(t280343, NM(49), SITE(187687)); }); L280341: t280342; }))); !t280345 ? Value(t280345) : ({ const Value t280344[] = {e_115370}; call(G.atHome_5842, undefined, t280344, uint32_t(1)); }); });
}
// thirst2 173878
Value w20544(const Call& c) { Globals& G = *now_; (void)c;     Value i_115484 = c[0]; 
return ({ const Value t280585 = element(made(SHAPE(2824), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8), Value(5.8)}), i_115484); !t280585.none() ? t280585 : ({ const Value t280569[] = {Value((equal(({ Value t280583; t280583 = ({ const Value t280584 = element(G.CARS6_5749, i_115484); if (t280584.none()) goto L280582; get(t280584, NM(83), SITE(187838)); }); L280582: t280583; }), TX(775)) ? (2.8 + (2.4 * num(({ const Value t280573 = ({ Value t280571; t280571 = ({ const Value t280572 = element(G.T5_5754, i_115484); if (t280572.none()) goto L280570; get(t280572, NM(755), SITE(187835)); }); L280570: t280571; }); truthy(t280573) ? t280573 : Value(0.6); })))) : ({ double t280581 = (3.4 + (1.7 * num(({ const Value t280577 = ({ Value t280575; t280575 = ({ const Value t280576 = element(G.T5_5754, i_115484); if (t280576.none()) goto L280574; get(t280576, NM(755), SITE(187836)); }); L280574: t280575; }); truthy(t280577) ? t280577 : Value(2.0); })))); (t280581 * (truthy(({ Value t280579; t280579 = ({ const Value t280580 = element(G.T5_5754, i_115484); if (t280580.none()) goto L280578; get(t280580, NM(2281), SITE(187837)); }); L280578: t280579; })) ? 0.82 : 1.0)); })))}; call(G.r2_5735, undefined, t280569, uint32_t(1)); }); });
}
// classFor 174211
Value w20582(const Call& c) { (void)c;     Value s2_115542 = c[0]; 
Value c2_115543 = ({ const Value t280678 = element(({ const Value t280676 = ({ const Value t280674 = ({ const Value t280672 = get(s2_115542, NM(1516), SITE(187919)); ({ const Value t280673[] = {Value(function(w20583, "", 1, {}, 2))}; invoke(t280672, NM(70), SITE(187920), t280673, uint32_t(1)); }); }); ({ const Value t280675[] = {Value(function(w20584, "", 1, {}, 2))}; invoke(t280674, NM(16), SITE(187921), t280675, uint32_t(1)); }); }); ({ const Value t280677[] = {Value(function(w20585, "", 2, {}, 2))}; invoke(t280676, NM(78), SITE(187922), t280677, uint32_t(1)); }); }), 0.0); !t280678.none() ? t280678 : Value(15.0); });
return (less(c2_115543, Value(11.6), 0) ? TX(3894) : (less(c2_115543, Value(13.6), 0) ? TX(3655) : TX(15955)));
}
// function 174212
Value w20585(const Call& c) { (void)c;     Value x_115546 = c[0]; Value y_115547 = c[1]; 
return Value((num(x_115546) - num(y_115547)));
}
// function 174270
Value w20610(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115565 = c.fn->held_()[0];  Value c3_115567 = c[0]; 
return ({ const Value t280712 = ({ const Value t280711[] = {s2_115565, c3_115567}; call(G.fit2_5917, undefined, t280711, uint32_t(2)); }); !truthy(t280712) ? t280712 : Value((f5778(c3_115567) > 1200.0)); });
}
// ok 174275
Value w20617(const Call& c) { (void)c;     Value s2_115569 = c[0]; 
return ({ const Value t280714 = get(s2_115569, NM(1516), SITE(187956)); ({ const Value t280715[] = {Value(function(w20618, "", 1, {s2_115569}, 2))}; invoke(t280714, NM(73), SITE(187957), t280715, uint32_t(1)); }); });
}
// scene 174845
Value w20732(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115798 = c[0]; Value id_115799 = c[1]; Value t281524 = c[2]; if (t281524.undef()) t281524 = TX(14011); Value k_115800 = t281524; 
(void)({ const Value t281525[] = {s2_115798}; call(G.free2_5926, undefined, t281525, uint32_t(1)); });
(void)({ const Value t281526[] = {({ const Value t281529 = get(s2_115798, NM(2212), SITE(188530)); !truthy(t281529) ? t281529 : Value(equal(({ const Value t281527 = G.TALE_6007; ({ const Value t281528[] = {s2_115798}; invoke(t281527, NM(2216), SITE(188531), t281528, uint32_t(1)); }); }), id_115799)); }), TX(3296)}; call(G.need2_5925, undefined, t281526, uint32_t(2)); });
Value q2_115801 = get(({ const Value t281530 = G.TALE_6007; ({ const Value t281531[] = {s2_115798, id_115799}; invoke(t281530, NM(2217), SITE(188532), t281531, uint32_t(2)); }); }), NM(751), SITE(188533));
if (truthy(q2_115801)) {
{
Value c2_115802 = ({ const Value t281532 = get(q2_115801, NM(2183), SITE(188534)); ({ const Value t281533[] = {Value(function(w20733, "", 1, {k_115800}, 2))}; invoke(t281532, NM(208), SITE(188535), t281533, uint32_t(1)); }); });
(void)({ const Value t281534[] = {c2_115802, TX(16116)}; call(G.need2_5925, undefined, t281534, uint32_t(2)); });
(void)({ const Value t281535[] = {Value(!truthy(get(c2_115802, NM(442), SITE(188536)))), get(c2_115802, NM(442), SITE(188537))}; call(G.need2_5925, undefined, t281535, uint32_t(2)); });
}
}
(void)({ const Value t281536 = G.TALE_6007; ({ const Value t281537[] = {s2_115798, id_115799, k_115800}; invoke(t281536, NM(2137), SITE(188538), t281537, uint32_t(3)); }); });
return undefined;
}
// function 174940
Value w20742(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115806 = c.fn->held_()[0];  Value c3_115825 = c[0]; 
return ({ const Value t281796 = ({ const Value t281795 = ({ const Value t281794[] = {s2_115806, c3_115825}; call(G.fit2_5917, undefined, t281794, uint32_t(2)); }); !truthy(t281795) ? t281795 : Value(less(get(get(c3_115825, NM(1845), SITE(188746)), NM(12), SITE(188747)), Value(35.0), 1)); }); !truthy(t281796) ? t281796 : Value(less(get(c3_115825, NM(2152), SITE(188748)), Value(30.0), 1)); });
}
// function 176381
Value w20864(const Call& c) { (void)c;     Value m3_116087 = c[0]; 
return ({ const Value t282456 = get(m3_116087, NM(2344), SITE(189413)); !t282456.none() ? t282456 : Value(0.0); });
}
// line 176444
Value w20882(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116140 = c[0]; 
Value r4_116141 = f5916(s2_116140);
return made(SHAPE(2872), {TX(968), (truthy(get(r4_116141, NM(2211), SITE(189771))) ? glue({get(get(r4_116141, NM(2211), SITE(189769)), NM(91), SITE(189770))}) : TX(16445)), (truthy(get(r4_116141, NM(2306), SITE(189785))) ? glue({TX(16446), ({ const Value t282790[] = {get(r4_116141, NM(2306), SITE(189772))}; call(G.sec5_5740, undefined, t282790, uint32_t(1)); }), TX(16447), ({ const Value t282791[] = {get(get(r4_116141, NM(2211), SITE(189773)), NM(2306), SITE(189774))}; call(G.sec5_5740, undefined, t282791, uint32_t(1)); }), TX(3039), (({ Value t282794 = get(get(r4_116141, NM(1079), SITE(189781)), NM(2311), SITE(189782)); less(t282794, get(get(r4_116141, NM(1079), SITE(189783)), NM(2211), SITE(189784)), 1); }) ? glue({TX(16448), ({ const Value t282792[] = {get(get(r4_116141, NM(1079), SITE(189775)), NM(2311), SITE(189776))}; call(G.sec5_5740, undefined, t282792, uint32_t(1)); }), TX(16449)}) : (truthy(get(get(r4_116141, NM(1079), SITE(189779)), NM(2211), SITE(189780))) ? glue({TX(16450), ({ const Value t282793[] = {get(get(r4_116141, NM(1079), SITE(189777)), NM(2211), SITE(189778))}; call(G.sec5_5740, undefined, t282793, uint32_t(1)); }), TX(16417)}) : TX(16451)))}) : TX(2)), Value(array()), Value(array()), r4_116141});
}
// function 176450
Value w20887(const Call& c) { (void)c;     Value x_116155 = c[0]; Value y_116156 = c[1]; 
return Value(({ Value t282887 = ({ const Value t282885 = get(y_116156, NM(2201), SITE(189845)); truthy(t282885) ? t282885 : Value(0.0); }); (num(t282887) - num(({ const Value t282886 = get(x_116155, NM(2201), SITE(189846)); truthy(t282886) ? t282886 : Value(0.0); }))); }));
}
// function 177600
Value w21115(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116611 = c.fn->held_()[0];  Value p2_116613 = c[0]; 
return ({ const Value t284451[] = {p2_116613, made(SHAPE(2925), {Value((num(get(c2_116611, NM(174), SITE(191638))) * 13.0)), get(c2_116611, NM(174), SITE(191639))})}; call(G.wallfan_2469, undefined, t284451, uint32_t(2)); });
}
// function 177648
Value w21132(const Call& c) { (void)c;   const Value c2_116642 = c.fn->held_()[0];  Value p_116648 = c[0]; 
double f3_116649 = std::fabs(std::sin((num(get(c2_116642, NM(174), SITE(191736))) * 31.0)));
(void)({ const Value t284522 = p_116648; ({ const Value t284523[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_116649) + 0.003)), TX(4349), Value(0.0)}; invoke(t284522, NM(472), SITE(191737), t284523, uint32_t(6)); }); });
(void)({ const Value t284524 = p_116648; ({ const Value t284525[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_116649) + 0.003)), TX(4349), Value(0.0)}; invoke(t284524, NM(472), SITE(191738), t284525, uint32_t(6)); }); });
(void)({ const Value t284526 = p_116648; ({ const Value t284527[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(16774), Value(0.0)}; invoke(t284526, NM(61), SITE(191739), t284527, uint32_t(6)); }); });
return undefined;
}
// function 177657
Value w21134(const Call& c) { Globals& G = *now_; (void)c;   const double u_116651 = num(c.fn->held_()[0]);  Value p_116654 = c[0]; 
if ((u_116651 < 0.52)) {
(void)({ const Value t284535 = p_116654; ({ const Value t284536[] = {Value(0.0), Value((0.16 - ((4.9 * u_116651) * u_116651))), Value(0.008), Value(0.014), TX(16775), Value(0.0)}; invoke(t284535, NM(472), SITE(191753), t284536, uint32_t(6)); }); });
} else {
if ((u_116651 < 1.1)) {
{
double f3_116655 = ((u_116651 - 0.52) / 0.58);
(void)({ const Value t284537 = p_116654; ({ const Value t284538[] = {Value(0.0), Value(((-G.DEEP5_6030) + 0.2)), Value((0.12 * f3_116655)), Value((0.02 * f3_116655)), Value(0.0), glue({TX(16776), Value((0.6 * (1.0 - f3_116655))), TX(22)})}; invoke(t284537, NM(472), SITE(191754), t284538, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 179022
Value w21306(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117074 = c.fn->held_()[0];  Value p_117075 = c[0]; 
Value d_117076 = ({ const Value t285632[] = {Value(({ double t285634 = num(({ const Value t285633 = get(get(c2_117074, NM(103), SITE(192602)), NM(2458), SITE(192603)); truthy(t285633) ? t285633 : construct(global(NM(745), SITE(192604)), nullptr, uint32_t(0)); })); (t285634 + (truthy(get(get(c2_117074, NM(103), SITE(192605)), NM(526), SITE(192606))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(745), SITE(192607)), t285632, uint32_t(1)); }); double a2_117077 = (std::sin((num(get(c2_117074, NM(174), SITE(192608))) * M_PI)) * 0.16); Value m3_117078 = ({ Value t285637 = ({ const Value t285635 = d_117076; invoke(t285635, NM(1390), SITE(192609), nullptr, uint32_t(0)); }); add(t285637, Value((num(({ const Value t285636 = d_117076; invoke(t285636, NM(4180), SITE(192610), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t285638 = p_117075; ({ const Value t285639[] = {Value(0.21), Value(0.36), Value(function(w21308, "", 1, {}, 2)), Value(a2_117077)}; invoke(t285638, NM(638), SITE(192611), t285639, uint32_t(4)); }); });
{ double n3_117084 = 0.0;
for (; (n3_117084 < 12.0); (n3_117084 = (n3_117084 + 1.0))) {
(void)({ const Value t285641 = p_117075; ({ const Value t285642[] = {listed({listed({Value((0.21 + (std::sin((({ double t285643 = n3_117084; (t285643 * num(G.TAU73_6081)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t285644 = n3_117084; (t285644 * num(G.TAU73_6081)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t285645 = n3_117084; (t285645 * num(G.TAU73_6081)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t285646 = n3_117084; (t285646 * num(G.TAU73_6081)); }) / 12.0)) * 0.146)))})}), G.INK11_6085, Value((truthy(Jmod(n3_117084, 3.0)) ? 0.006 : 0.012))}; invoke(t285641, NM(117), SITE(192612), t285642, uint32_t(3)); }); });
} }
(void)f21307((({ double t285648 = Jmod(num(({ const Value t285647 = d_117076; invoke(t285647, NM(1389), SITE(192613), nullptr, uint32_t(0)); })), 12.0); (t285648 + (num(m3_117078) / 60.0)); }) / 12.0), 0.085, 0.014, p_117075);
(void)f21307((num(m3_117078) / 60.0), 0.13, 0.009, p_117075);
(void)({ const Value t285649 = p_117075; ({ const Value t285650[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_6085, Value(0.0)}; invoke(t285649, NM(171), SITE(192614), t285650, uint32_t(5)); }); });
(void)({ const Value t285651 = p_117075; ({ const Value t285652[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(4308), TX(4309), Value(0.004)}; invoke(t285651, NM(61), SITE(192615), t285652, uint32_t(7)); }); });
(void)({ const Value t285653 = p_117075; ({ const Value t285654[] = {(truthy(get(get(c2_117074, NM(103), SITE(192616)), NM(526), SITE(192617))) ? TX(16903) : TX(16904)), Value(0.21), Value((-0.057)), Value(0.028), TX(4310)}; invoke(t285653, NM(174), SITE(192618), t285654, uint32_t(5)); }); });
return undefined;
}
// function 179412
Value w21391(const Call& c) { (void)c;     Value q2_117299 = c[0]; 
return listed({q2_117299, TX(2785), Value(0.0), Value(0.2)});
}
// function 179455
Value w21405(const Call& c) { (void)c;      
return Value(1.0);
}
// ALWAYS 179470
Value w21414(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_6218;
}
// act 179479
Value w21423(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_8388;
}
// function 180182
Value w21518(const Call& c) { (void)c;   const Value p_117504 = c.fn->held_()[0];  Value y_117506 = c[0]; Value z_117507 = c[1]; Value n3_117508 = c[2]; 
(void)({ const Value t286759 = p_117504; ({ const Value t286760[] = {Value(0.03), y_117506, Value(0.62), Value((num(z_117507) - 0.02)), TX(4486), TX(371), Value(0.006)}; invoke(t286759, NM(61), SITE(193496), t286760, uint32_t(7)); }); });
(void)({ const Value t286761 = p_117504; ({ const Value t286762[] = {Value(0.06), Value((num(add(y_117506, z_117507)) - 0.05)), Value(0.56), Value(0.014), TX(1866), Value(0.0)}; invoke(t286761, NM(61), SITE(193497), t286762, uint32_t(6)); }); });
(void)({ const Value t286763 = p_117504; ({ const Value t286764[] = {({ Value t286765 = listed({TX(17020), TX(17021), TX(17022), TX(17023), TX(17024)}); element(t286765, (4.0 - num(n3_117508))); }), Value(0.34), add(y_117506, Value(0.02)), Value(0.034), TX(17025)}; invoke(t286763, NM(174), SITE(193498), t286764, uint32_t(5)); }); });
return add(y_117506, z_117507);
}
// pinion 180223
Value w21523(const Call& c) { (void)c;     Value p_117516 = c[0]; 
(void)({ const Value t286824 = p_117516; ({ const Value t286825[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4340)}; invoke(t286824, NM(61), SITE(193527), t286825, uint32_t(5)); }); });
(void)({ const Value t286826 = p_117516; ({ const Value t286827[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(17039)}; invoke(t286826, NM(61), SITE(193528), t286827, uint32_t(5)); }); });
(void)({ const Value t286828 = p_117516; ({ const Value t286829[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(17035)}; invoke(t286828, NM(124), SITE(193529), t286829, uint32_t(2)); }); });
for (Walk t286830(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t286830.next();) { const Value t286831 = listOf(t286830.now()); Value a2_117517 = element(t286831, 0.0); Value b_117518 = element(t286831, 1.0);
(void)({ const Value t286832 = p_117516; ({ const Value t286833[] = {(truthy(b_117518) ? listed({listed({Value(0.132), add(a2_117517, Value(0.004))}), listed({Value(0.2), add(a2_117517, Value(0.01))}), listed({Value(0.2), add(a2_117517, Value(0.02))}), listed({Value(0.132), add(a2_117517, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_117517) - 0.006))}), listed({Value(0.19), Value((num(a2_117517) - 0.008))}), listed({Value(0.16), add(a2_117517, Value(0.004))})})), (truthy(b_117518) ? TX(1866) : TX(4290)), Value(1.0), Value(0.003)}; invoke(t286832, NM(124), SITE(193530), t286833, uint32_t(4)); }); });
}
(void)({ const Value t286834 = p_117516; ({ const Value t286835[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(4536), Value(0.008)}; invoke(t286834, NM(117), SITE(193531), t286835, uint32_t(3)); }); });
(void)({ const Value t286836 = p_117516; ({ const Value t286837[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(4534), Value(1.0), Value(0.004)}; invoke(t286836, NM(61), SITE(193532), t286837, uint32_t(7)); }); });
(void)({ const Value t286838 = p_117516; ({ const Value t286839[] = {TX(17040), Value(0.272), Value(0.063), Value(0.022), TX(4617)}; invoke(t286838, NM(174), SITE(193533), t286839, uint32_t(5)); }); });
(void)({ const Value t286840 = p_117516; ({ const Value t286841[] = {TX(17041), Value(0.272), Value(0.036), Value(0.022), TX(4617)}; invoke(t286840, NM(174), SITE(193534), t286841, uint32_t(5)); }); });
return undefined;
}
// function 180671
Value w21550(const Call& c) { (void)c;     Value c2_117599 = c[0]; 
return ({ const Value t287050 = c2_117599; ({ const Value t287051[] = {TX(4492), Value(function(w21551, "", 1, {c2_117599}, 2))}; invoke(t287050, NM(2445), SITE(193668), t287051, uint32_t(2)); }); });
}
// function 180869
Value w21587(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117674 = c.fn->held_()[0]; const Value run9_117676 = c.fn->held_()[1];  Value p2_117679 = c[0]; 
(void)({ const Value t287266[] = {p2_117679, t_117674, run9_117676}; call(G.mowed_6202, undefined, t287266, uint32_t(3)); });
if (truthy(run9_117676)) {
{ double n3_117680 = 0.0;
for (; (n3_117680 < 3.0); (n3_117680 = (n3_117680 + 1.0))) {
{
Value u_117681 = f379(t_117674, 1.2, n3_117680, Value(3.0), undefined);
(void)({ const Value t287268 = p2_117679; ({ const Value t287269[] = {Value((0.2 + (num(u_117681) * 0.3))), Value((0.4 + (num(u_117681) * 0.4))), Value((0.05 + (num(u_117681) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_117681))))}; invoke(t287268, NM(470), SITE(193874), t287269, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// at 180901
Value w21593(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117697 = c.fn->held_()[0]; const Value t0_117699 = c.fn->held_()[1];  Value t_117700 = c[0]; 
return made(SHAPE(2960), {({ const Value t287329 = w_117697; ({ const Value t287330[] = {t_117700}; invoke(t287329, NM(81), SITE(193912), t287330, uint32_t(1)); }); }), made(SHAPE(2961), {Value(less(t_117700, add(t0_117699, Value(0.4)), 3))}), made(SHAPE(2962), {Value((less(t_117700, add(t0_117699, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_117700, add(t0_117699, Value(0.4)), 0) ? ({ double t287332 = ((-0.24) * num(({ const Value t287331[] = {Value((num(t_117700) / num(t0_117699)))}; call(G.clamp50_6171, undefined, t287331, uint32_t(1)); }))); (t287332 + (0.012 * std::sin((num(t_117700) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t287333[] = {t_117700, add(t0_117699, Value(0.4)), add(t0_117699, Value(2.0))}; call(G.S36_6176, undefined, t287333, uint32_t(3)); }))))))})});
}
// nuts 182328
Value w21774(const Call& c) { Globals& G = *now_; (void)c;     Value p_118182 = c[0]; Value x_118183 = c[1]; Value y_118184 = c[2]; Value t_118185 = c[3]; Value t288559 = c[4]; if (t288559.undef()) t288559 = Value(0.054); Value r4_118186 = t288559; Value one11_118187 = c[5]; 
if (truthy(one11_118187)) {
{
if (less(t_118185, Value(0.8), 0)) {
(void)({ const Value t288560 = p_118182; ({ const Value t288561[] = {x_118183, y_118184, Value(0.02), TX(4069), Value(0.8)}; invoke(t288560, NM(171), SITE(194645), t288561, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_118188 = 0.0;
for (; (n3_118188 < 5.0); (n3_118188 = (n3_118188 + 1.0))) {
if (less(t_118185, Value(({ double t288563 = (n3_118188 + 1.0); (t288563 * G.NUT_6284); })), 0)) {
{
double a2_118189 = ((({ double t288564 = n3_118188; (t288564 * num(G.TAU78_6281)); }) / 5.0) + 0.3);
(void)({ const Value t288565 = p_118182; ({ const Value t288566[] = {add(x_118183, Value((std::cos(a2_118189) * num(r4_118186)))), add(y_118184, Value((std::sin(a2_118189) * num(r4_118186)))), Value(0.012), TX(4069), Value(0.6)}; invoke(t288565, NM(171), SITE(194646), t288566, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// half4 182702
Value w21781(const Call& c) { Globals& G = *now_; (void)c;     Value a2_118219 = c[0]; 
return ((!equal(get(a2_118219, NM(80), SITE(194689)), TX(3020)) || less(get(a2_118219, NM(85), SITE(194690)), Value(12.0), 0)) ? a2_118219 : ({ Obj* t288593 = object(9); copyInto(t288593, a2_118219); t288593->put(NM(85), Value(({ Value t288594 = get(a2_118219, NM(85), SITE(194676)); (num(t288594) - G.HALF9_6297); }))); t288593->put(NM(460), ({ const Value t288595 = get(a2_118219, NM(460), SITE(194677)); ({ const Value t288596[] = {Value(function(w21782, "", 1, {}, 2))}; invoke(t288595, NM(16), SITE(194678), t288596, uint32_t(1)); }); })); t288593->put(NM(1148), ({ const Value t288597 = get(a2_118219, NM(1148), SITE(194679)); ({ const Value t288598[] = {Value(function(w21783, "", 1, {}, 2))}; invoke(t288597, NM(16), SITE(194680), t288598, uint32_t(1)); }); })); t288593->put(NM(2427), ({ const Value t288601 = ({ const Value t288599 = get(a2_118219, NM(2427), SITE(194681)); ({ const Value t288600[] = {Value(function(w21784, "", 1, {}, 2))}; invoke(t288599, NM(70), SITE(194682), t288600, uint32_t(1)); }); }); ({ const Value t288602[] = {Value(function(w21785, "", 1, {}, 2))}; invoke(t288601, NM(16), SITE(194683), t288602, uint32_t(1)); }); })); t288593->put(NM(545), Value(function(w21786, "view", 1, {a2_118219}, 2))); t288593->put(NM(210), ({ const Value t288603 = get(a2_118219, NM(210), SITE(194684)); ({ const Value t288604[] = {Value(function(w21787, "", 1, {}, 2))}; invoke(t288603, NM(16), SITE(194685), t288604, uint32_t(1)); }); })); t288593->put(NM(2425), ({ const Value t288607 = ({ const Value t288605 = get(a2_118219, NM(2425), SITE(194686)); ({ const Value t288606[] = {Value(function(w21788, "", 1, {}, 2))}; invoke(t288605, NM(70), SITE(194687), t288606, uint32_t(1)); }); }); ({ const Value t288608[] = {Value(function(w21789, "", 1, {}, 2))}; invoke(t288607, NM(16), SITE(194688), t288608, uint32_t(1)); }); })); t288593->put(NM(81), Value(function(w21790, "at", 1, {a2_118219}, 2))); Value{t288593}; }));
}
// at 183221
Value w21860(const Call& c) { (void)c;   const Value w_118401 = c.fn->held_()[0]; const Value k_118404 = c.fn->held_()[1]; const Value t0_118405 = c.fn->held_()[2]; const double a2_118402 = num(c.fn->held_()[3]); const Value P15_118400 = c.fn->held_()[4]; const Value h4_118403 = c.fn->held_()[5];  Value t_118407 = c[0]; 
Value m3_118408 = ({ const Value t289003 = w_118401; ({ const Value t289004[] = {t_118407}; invoke(t289003, NM(81), SITE(195009), t289004, uint32_t(1)); }); }); Value q2_118409 = ({ const Value t289005 = k_118404; ({ const Value t289006[] = {t_118407}; invoke(t289005, NM(81), SITE(195010), t289006, uint32_t(1)); }); }); Value front7_118410 = (truthy(m3_118408) ? (less(t_118407, t0_118405, 0) ? get(m3_118408, NM(7), SITE(195011)) : Value(a2_118402)) : Value(a2_118402)); Value gone2_118411 = (truthy(({ const Value t289008 = q2_118409; !truthy(t289008) ? t289008 : Value(less(t_118407, Value(({ Value t289007 = get(k_118404, NM(174), SITE(195014)); (num(t289007) - (((a2_118402 - num(get(P15_118400, NM(12), SITE(195015)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_118409, NM(7), SITE(195012)) : Value((less(t_118407, Value((num(get(k_118404, NM(174), SITE(195013))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2997), {({ const Value t289009 = h4_118403; ({ const Value t289010[] = {t_118407}; invoke(t289009, NM(81), SITE(195016), t289010, uint32_t(1)); }); }), listed({({ const Value t289012 = m3_118408; !truthy(t289012) ? t289012 : ({ Obj* t289011 = object(4); copyInto(t289011, m3_118408); t289011->put(NM(84), TX(1077)); t289011->put(NM(792), TX(4166)); t289011->put(NM(400), Value(1.0)); Value{t289011}; }); }), q2_118409}), ({ const Value t289015 = ({ const Value t289013 = global(NM(122), SITE(195017)); ({ const Value t289014[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w21861, "", 2, {P15_118400}, 2))}; invoke(t289013, NM(123), SITE(195018), t289014, uint32_t(2)); }); }); ({ const Value t289016[] = {Value(function(w21862, "", 1, {front7_118410, gone2_118411}, 2))}; invoke(t289015, NM(70), SITE(195019), t289016, uint32_t(1)); }); })});
}
// function 183425
Value w21933(const Call& c) { (void)c;   Box* s2_118575 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_118575->v = Value(Jmod((num(s2_118575->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// drift 184020
Value w21997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118774 = c[0]; 
return Value(({ double t290052 = ({ Value t290050 = ({ Value t290049 = ({ double t290046 = ({ Value t290045 = get(v_118774, NM(123), SITE(195885)); (num(t290045) - num(get(v_118774, NM(442), SITE(195886)))); }); add(Value(t290046), get(get(v_118774, NM(780), SITE(195887)), NM(140), SITE(195888))); }); add(t290049, ({ const Value t290048 = ({ const Value t290047 = get(get(v_118774, NM(2220), SITE(195889)), NM(4426), SITE(195890)); truthy(t290047) ? t290047 : get(get(v_118774, NM(2220), SITE(195891)), NM(4427), SITE(195892)); }); truthy(t290048) ? t290048 : Value(0.0); })); }); (num(t290050) - num(get(get(v_118774, NM(2220), SITE(195893)), NM(4043), SITE(195894)))); }); (t290052 - num(({ const Value t290051 = v_118774; invoke(t290051, NM(2988), SITE(195895), nullptr, uint32_t(0)); }))); }));
}
// function 185043
Value w22168(const Call& c) { Globals& G = *now_; (void)c;   const Value w_119256 = c.fn->held_()[0]; const Value l_119257 = c.fn->held_()[1];  Value p2_119259 = c[0]; 
(void)({ const Value t291816 = p2_119259; ({ const Value t291817[] = {Value(((-num(w_119256)) / 2.0)), Value(0.0), w_119256, Value(0.3), TX(17347), G.INK15_6367, Value(0.01)}; invoke(t291816, NM(61), SITE(197691), t291817, uint32_t(7)); }); });
(void)({ const Value t291818 = l_119257; ({ const Value t291819[] = {Value(function(w22169, "", 2, {p2_119259}, 2))}; invoke(t291818, NM(21), SITE(197692), t291819, uint32_t(1)); }); });
return undefined;
}
// engine 185541
Value w22247(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on14_119453 = c[0]; 
return ({ Value t292163; t292163 = ({ const Value t292164 = get(self, NM(4040), SITE(197960)); const Value t292165 = get(t292164, NM(2001), SITE(197961)); if (t292165.none()) goto L292162; ({ const Value t292166[] = {on14_119453}; call(t292165, t292164, t292166, uint32_t(1)); }); }); L292162: t292163; });
}
// function 185592
Value w22259(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_119477 = c[0]; 
(void)({ const Value t292258 = e_119477; invoke(t292258, NM(3912), SITE(198024), nullptr, uint32_t(0)); });
if (truthy(({ const Value t292263 = ({ const Value t292259 = get(e_119477, NM(3890), SITE(198025)); ({ const Value t292260[] = {TX(14143)}; invoke(t292259, NM(2614), SITE(198026), t292260, uint32_t(1)); }); }); truthy(t292263) ? t292263 : ({ const Value t292261 = get(e_119477, NM(3890), SITE(198027)); ({ const Value t292262[] = {TX(14257)}; invoke(t292261, NM(2614), SITE(198028), t292262, uint32_t(1)); }); }); }))) {
(void)({ const Value t292264 = self; invoke(t292264, NM(1059), SITE(198029), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 185968
Value w22310(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119689 = c[0]; 
(void)({ const Value t292815 = p2_119689; ({ const Value t292816[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU83_6419), TX(1902), Value(0.035)}; invoke(t292815, NM(275), SITE(198329), t292816, uint32_t(7)); }); });
return undefined;
}
// still 187473
Value w22506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t294983 = ({ Value t294980; t294980 = ({ const Value t294981 = get(self, NM(3871), SITE(200020)); const Value t294982 = get(t294981, NM(2584), SITE(200021)); if (t294982.none()) goto L294979; call(t294982, t294981, nullptr, uint32_t(0)); }); L294979: t294980; }); !t294983.none() ? t294983 : Value(2.0); })));
}
// count 187637
Value w22526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh5_120602 = c[0]; 
Value v_120603 = (truthy(get(self, NM(1141), SITE(200219))) ? element(({ const Value t295190[] = {get(get(self, NM(887), SITE(200214)), NM(2350), SITE(200215)), get(self, NM(174), SITE(200216))}; call(G.last2_6522, undefined, t295190, uint32_t(2)); }), 1.0) : get(get(self, NM(473), SITE(200217)), NM(219), SITE(200218)));
if (truthy(({ const Value t295192 = ({ const Value t295191 = fresh5_120602; truthy(t295191) ? t295191 : Value(!equal(v_120603, get(self, NM(2251), SITE(200220)))); }); truthy(t295192) ? t295192 : Value(!truthy(get(self, NM(1141), SITE(200221)))); }))) {
(void)({ Value t295194; t295194 = ({ const Value t295195 = get(self, NM(3871), SITE(200222)); const Value t295196 = get(t295195, NM(1973), SITE(200223)); if (t295196.none()) goto L295193; ({ const Value t295197[] = {({ const Value t295198 = v_120603; set(self, NM(2251), t295198, SITE(200224)); t295198; })}; call(t295196, t295195, t295197, uint32_t(1)); }); }); L295193: t295194; });
}
return undefined;
}
// back 188512
Value w22641(const Call& c) { Globals& G = *now_; (void)c;     Value p_121142 = c[0]; 
(void)({ const Value t296511 = p_121142; ({ const Value t296512[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(4446), Value(0.0)}; invoke(t296511, NM(61), SITE(200973), t296512, uint32_t(6)); }); });
{ double i_121143 = 0.0;
for (; (i_121143 < 40.0); (i_121143 = (i_121143 + 1.0))) {
(void)({ const Value t296514 = p_121142; ({ const Value t296515[] = {Value((num(({ const Value t296516[] = {Value(1.0), Value(i_121143)}; call(G.hash_268, undefined, t296516, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t296517[] = {Value(2.0), Value(i_121143)}; call(G.hash_268, undefined, t296517, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t296518[] = {Value(3.0), Value(i_121143)}; call(G.hash_268, undefined, t296518, uint32_t(2)); })), Value(0.012), TX(17893), Value(0.0)}; invoke(t296514, NM(61), SITE(200974), t296515, uint32_t(6)); }); });
} }
(void)({ const Value t296519 = p_121142; ({ const Value t296520[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(4471)}; invoke(t296519, NM(61), SITE(200975), t296520, uint32_t(5)); }); });
for (Walk t296521(listed({listed({Value(0.9), TX(17894)}), listed({Value(0.76), TX(17894)}), listed({Value(0.62), TX(17894)}), listed({Value(0.48), TX(17895)}), listed({Value(0.34), TX(17896)})})); t296521.next();) { const Value t296522 = listOf(t296521.now()); Value y_121144 = element(t296522, 0.0); Value c2_121145 = element(t296522, 1.0);
{
(void)({ const Value t296523 = p_121142; ({ const Value t296524[] = {Value(9.6), Value((num(y_121144) - 0.06)), Value(0.27), Value(0.12), TX(17897), G.INK21_6549, Value(0.02)}; invoke(t296523, NM(61), SITE(200976), t296524, uint32_t(7)); }); });
(void)({ const Value t296525 = p_121142; ({ const Value t296526[] = {Value(9.67), y_121144, Value(0.04), c2_121145, Value(0.0)}; invoke(t296525, NM(171), SITE(200977), t296526, uint32_t(5)); }); });
(void)({ const Value t296527 = p_121142; ({ const Value t296528[] = {Value(9.8), y_121144, Value(0.04), c2_121145, Value(0.0)}; invoke(t296527, NM(171), SITE(200978), t296528, uint32_t(5)); }); });
}
}
return undefined;
}
// clock 188531
Value w22643(const Call& c) { (void)c;     Value q2_121149 = c[0]; 
return made(SHAPE(3087), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3638), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(14535), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4714), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1588), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(4247), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(4247), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(1142), Value((-2.0)), Value(0.7)})}), Value(function(w22644, "back", 1, {}, 2)), Value(function(w22645, "live", 2, {}, 2))});
}
// back 188698
Value w22675(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121206 = c.fn->held_()[0];  Value p_121207 = c[0]; Value w_121208 = c[1]; Value h4_121209 = c[2]; 
return ({ const Value t296699[] = {p_121207, w_121208, h4_121209, made(SHAPE(3100), {listed({listed({Value((equal(get(q2_121206, NM(391), SITE(201048)), TX(2751)) ? 4.0 : 2.0)), Value(2.9)})})})}; call(G.fore_6575, undefined, t296699, uint32_t(4)); });
}
// back 188802
Value w22694(const Call& c) { Globals& G = *now_; (void)c;     Value p_121266 = c[0]; 
(void)({ const Value t296792[] = {p_121266, Value(1.5), Value(0.42)}; call(G.board9_6581, undefined, t296792, uint32_t(3)); });
(void)({ const double t296793 = 0.4; set(get(p_121266, NM(7), SITE(201081)), NM(30), Value(t296793), SITE(201082)); t296793; });
(void)({ const Value t296794 = p_121266; ({ const Value t296795[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(6653), Value(0.006)}; invoke(t296794, NM(275), SITE(201083), t296795, uint32_t(7)); }); });
(void)({ const double t296796 = 1.0; set(get(p_121266, NM(7), SITE(201084)), NM(30), Value(t296796), SITE(201085)); t296796; });
(void)({ const Value t296797 = p_121266; ({ const Value t296798[] = {Value(1.27), Value(0.1), Value(function(w22695, "", 1, {}, 2))}; invoke(t296797, NM(638), SITE(201086), t296798, uint32_t(3)); }); });
(void)({ const Value t296799 = p_121266; ({ const Value t296800[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(4471), Value(0.004)}; invoke(t296799, NM(117), SITE(201087), t296800, uint32_t(3)); }); });
(void)({ const Value t296801 = p_121266; ({ const Value t296802[] = {Value(0.4), Value(0.07), Value(function(w22696, "", 1, {}, 2)), Value(0.25)}; invoke(t296801, NM(638), SITE(201088), t296802, uint32_t(4)); }); });
return undefined;
}
// function 190625
Value w22970(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_122064 = c.fn->held_()[0];  Value p2_122065 = c[0]; 
return ({ const Value t299032[] = {p2_122065, made(SHAPE(1035), {(less(a2_122064, Value(1.5), 0) ? TX(4166) : TX(17830))})}; call(G.mug_2463, undefined, t299032, uint32_t(2)); });
}
// function 190668
Value w22977(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122084 = c[0]; 
(void)({ const Value t299095 = p2_122084; ({ const Value t299096[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.42), TX(18310), G.INK22_6604, Value(0.02)}; invoke(t299095, NM(61), SITE(202149), t299096, uint32_t(7)); }); });
(void)({ const Value t299097 = p2_122084; ({ const Value t299098[] = {Value((-0.22)), Value(0.42), Value(0.44), Value(0.03), TX(18311)}; invoke(t299097, NM(61), SITE(202150), t299098, uint32_t(5)); }); });
(void)({ const Value t299099 = p2_122084; ({ const Value t299100[] = {Value(0.02), Value(0.45), Value(function(w22978, "", 1, {}, 2))}; invoke(t299099, NM(638), SITE(202151), t299100, uint32_t(3)); }); });
return undefined;
}
// back 190776
Value w22999(const Call& c) { Globals& G = *now_; (void)c;     Value p_122127 = c[0]; Value w_122128 = c[1]; Value h4_122129 = c[2]; 
(void)({ const Value t299206[] = {p_122127, w_122128, h4_122129, TX(18325), TX(18326)}; call(G.night10_6568, undefined, t299206, uint32_t(5)); });
(void)({ const Value t299207[] = {p_122127, w_122128, Value(0.8), TX(18327), TX(18328)}; call(G.hills4_6613, undefined, t299207, uint32_t(5)); });
for (Walk t299208(listed({listed({Value(0.6), TX(18329)}), listed({Value(1.9), TX(18330)}), listed({Value(6.7), TX(18331)})})); t299208.next();) { const Value t299209 = listOf(t299208.now()); Value a2_122130 = element(t299209, 0.0); Value c2_122131 = element(t299209, 1.0);
{
(void)({ const Value t299210 = p_122127; ({ const Value t299211[] = {Value((num(a2_122130) - 0.55)), Value(0.4), Value(1.1), Value(1.0), c2_122131}; invoke(t299210, NM(61), SITE(202193), t299211, uint32_t(5)); }); });
(void)({ const Value t299212 = p_122127; ({ const Value t299213[] = {listed({listed({Value((num(a2_122130) - 0.7)), Value(1.4)}), listed({add(a2_122130, Value(0.7)), Value(1.4)}), listed({add(a2_122130, Value(0.5)), Value(1.72)}), listed({Value((num(a2_122130) - 0.5)), Value(1.72)})}), TX(18332)}; invoke(t299212, NM(124), SITE(202194), t299213, uint32_t(2)); }); });
(void)({ const Value t299214 = p_122127; ({ const Value t299215[] = {Value((num(a2_122130) - 0.15)), Value(0.4), Value(0.3), Value(0.62), TX(18295)}; invoke(t299214, NM(61), SITE(202195), t299215, uint32_t(5)); }); });
}
}
for (Walk t299216(listed({Value(2.9), Value(5.7)})); t299216.next();) { Value a2_122132 = t299216.now();
{
(void)({ const Value t299217 = p_122127; ({ const Value t299218[] = {listed({listed({a2_122132, Value(0.4)}), listed({add(a2_122132, Value(0.1)), Value(2.6)})}), TX(4043), Value(0.09)}; invoke(t299217, NM(496), SITE(202196), t299218, uint32_t(3)); }); });
{ double i_122133 = 0.0;
for (; (i_122133 < 7.0); (i_122133 = (i_122133 + 1.0))) {
{
double q2_122134 = ((i_122133 * 0.9) - 0.2);
(void)({ const Value t299220 = p_122127; ({ const Value t299221[] = {glue({TX(89), add(a2_122132, Value(0.1)), TX(18333), ({ Value t299223 = add(a2_122132, Value(0.1)); add(t299223, Value((num(({ const Value t299222[] = {Value(q2_122134)}; call(G.cos11_6608, undefined, t299222, uint32_t(1)); })) * 0.5))); }), TX(67), Value((2.8 + (num(({ const Value t299224[] = {Value(q2_122134)}; call(G.sin12_6607, undefined, t299224, uint32_t(1)); })) * 0.4))), TX(67), ({ Value t299226 = add(a2_122132, Value(0.1)); add(t299226, Value((num(({ const Value t299225[] = {Value(q2_122134)}; call(G.cos11_6608, undefined, t299225, uint32_t(1)); })) * 0.85))); }), TX(67), Value((2.45 + (num(({ const Value t299227[] = {Value(q2_122134)}; call(G.sin12_6607, undefined, t299227, uint32_t(1)); })) * 0.5)))}), Value(0.0), TX(18334), Value(0.07)}; invoke(t299220, NM(473), SITE(202197), t299221, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t299228 = p_122127; ({ const Value t299229[] = {Value((-0.1)), Value(0.2), add(w_122128, Value(0.2)), Value(0.3), TX(18335), Value(0.0)}; invoke(t299228, NM(61), SITE(202198), t299229, uint32_t(6)); }); });
(void)({ const Value t299230 = p_122127; ({ const Value t299231[] = {Value((-0.1)), Value((-2.0)), add(w_122128, Value(0.2)), Value(2.3), ({ const Value t299232 = p_122127; ({ const Value t299233[] = {Value(0.0), Value(0.3), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18241)}), listed({Value(1.0), TX(18336)})}; invoke(t299232, NM(127), SITE(202199), t299233, uint32_t(6)); }); }), Value(0.0)}; invoke(t299230, NM(61), SITE(202200), t299231, uint32_t(6)); }); });
(void)({ const Value t299234 = p_122127; ({ const Value t299235[] = {Value((-0.1)), Value(0.02), add(w_122128, Value(0.2)), Value(0.18), TX(18337), Value(0.0)}; invoke(t299234, NM(61), SITE(202201), t299235, uint32_t(6)); }); });
{ double i_122135 = 0.0;
for (; (i_122135 < 60.0); (i_122135 = (i_122135 + 1.0))) {
(void)({ const Value t299237 = p_122127; ({ const Value t299238[] = {Value((num(({ const Value t299239[] = {Value(i_122135), Value(1.0)}; call(G.hash_268, undefined, t299239, uint32_t(2)); })) * num(w_122128))), Value(((-0.02) - (0.45 * num(({ const Value t299240[] = {Value(i_122135), Value(2.0)}; call(G.hash_268, undefined, t299240, uint32_t(2)); }))))), Value(0.05), Value(0.012), (truthy(Jmod(i_122135, 2.0)) ? TX(18338) : TX(18339)), Value(0.0)}; invoke(t299237, NM(472), SITE(202202), t299238, uint32_t(6)); }); });
} }
(void)({ const Value t299241 = p_122127; ({ const Value t299242[] = {listed({listed({Value(4.05), Value(0.2)}), listed({Value(4.05), Value(1.7)})}), TX(4043), Value(0.05)}; invoke(t299241, NM(496), SITE(202203), t299242, uint32_t(3)); }); });
(void)({ const Value t299243 = p_122127; ({ const Value t299244[] = {listed({listed({Value(5.15), Value(0.2)}), listed({Value(5.15), Value(1.7)})}), TX(4043), Value(0.05)}; invoke(t299243, NM(496), SITE(202204), t299244, uint32_t(3)); }); });
for (Walk t299245(listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.85), Value(0.12)})})); t299245.next();) { const Value t299246 = listOf(t299245.now()); Value y_122136 = element(t299246, 0.0); Value x_122137 = element(t299246, 1.0);
(void)({ const Value t299247 = p_122127; ({ const Value t299248[] = {add(Value(4.0), x_122137), y_122136, Value(1.2), Value(0.06), TX(12185)}; invoke(t299247, NM(61), SITE(202205), t299248, uint32_t(5)); }); });
}
(void)({ const Value t299249 = p_122127; ({ const Value t299250[] = {Value(4.02), Value(1.66), Value(1.16), Value(0.05), TX(12185)}; invoke(t299249, NM(61), SITE(202206), t299250, uint32_t(5)); }); });
(void)({ const Value t299251 = p_122127; ({ const Value t299252[] = {listed({listed({Value(3.9), Value(1.72)}), listed({Value(5.3), Value(1.72)}), listed({Value(5.2), Value(1.82)}), listed({Value(4.0), Value(1.82)})}), TX(4906)}; invoke(t299251, NM(124), SITE(202207), t299252, uint32_t(2)); }); });
return undefined;
}
// home 190817
Value w23004(const Call& c) { (void)c;      
return made(SHAPE(3128), {listed({Value(1.6), Value(2.32), Value(0.26), Value(2.0)}), Value(6.0), Value(0.5), listed({Value(84.0), Value(88.0), Value(104.0)}), listed({listed({Value(1.6), Value(1.5), Value(2.0), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.72)})}), listed({listed({Value(0.6), TX(4714), Value((-10.0)), Value(0.3)}), listed({Value(2.0), TX(18341), Value((-17.0)), Value(0.9), Value(0.9)})}), Value(function(w23005, "back", 4, {}, 2)), Value(function(w23008, "live", 3, {}, 2)), Value(function(w23010, "over", 1, {}, 2))});
}
// bertnear 191581
Value w23144(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122575 = c[0]; 
return ({ const Value t300377[] = {Value(2.05), Value(0.0), Value(function(w23145, "", 3, {}, 2)), made(SHAPE(3184), {listed({Value(216.0), Value(206.0), Value(192.0)}), listed({listed({Value(0.8), TX(4709), Value((-12.0)), Value(0.5)}), listed({Value(3.2), TX(18319), Value((-18.0)), Value(0.2), Value(0.7)})}), Value(function(w23146, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t300377, uint32_t(4)); });
}
// function 191852
Value w23200(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122748 = c.fn->held_()[0]; const Value v_122749 = c.fn->held_()[1];  Value p2_122750 = c[0]; 
if (less(u_122748, Value(0.0), 1)) {
(void)({ const Value t300808 = p2_122750; ({ const Value t300809[] = {(less(u_122748, Value(0.4), 0) ? listed({listed({Value(0.225), Value(0.165)}), listed({({ const Value t300810[] = {Value(0.225), Value(0.24), Value((num(u_122748) / 0.4))}; call(G.mix38_6606, undefined, t300810, uint32_t(3)); }), ({ const Value t300811[] = {Value(0.165), Value(0.145), Value((num(u_122748) / 0.4))}; call(G.mix38_6606, undefined, t300811, uint32_t(3)); })})}) : listed({listed({Value(0.225), Value(0.165)}), listed({Value(0.24), Value(0.145)}), listed({({ const Value t300812[] = {Value(0.24), Value(0.278), Value(((num(u_122748) - 0.4) / 0.6))}; call(G.mix38_6606, undefined, t300812, uint32_t(3)); }), ({ const Value t300813[] = {Value(0.145), Value(0.2), Value(((num(u_122748) - 0.4) / 0.6))}; call(G.mix38_6606, undefined, t300813, uint32_t(3)); })})})), TX(18316), Value(0.0055)}; invoke(t300808, NM(117), SITE(202933), t300809, uint32_t(3)); }); });
}
(void)({ const Value t300814 = p2_122750; ({ const Value t300815[] = {Value(0.0), Value(0.0), Value((0.3 * num(v_122749))), Value(0.09), Value(function(w23201, "", 1, {}, 2))}; invoke(t300814, NM(121), SITE(202934), t300815, uint32_t(5)); }); });
return undefined;
}
// open 192302
Value w23278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_122985 = c[0]; 
Value S44_122986 = ({ const Value t301455 = ({ const Value t301453 = get(self, NM(3871), SITE(203435)); ({ const Value t301454[] = {id_122985}; invoke(t301453, NM(2217), SITE(203436), t301454, uint32_t(1)); }); }); set(self, NM(857), t301455, SITE(203437)); t301455; });
(void)({ const Value t301456 = id_122985; set(self, NM(80), t301456, SITE(203438)); t301456; });
(void)({ const bool t301457 = true; set(self, NM(220), Value(t301457), SITE(203439)); t301457; });
(void)({ const bool t301458 = false; set(self, NM(2251), Value(t301458), SITE(203440)); t301458; });
(void)({ const Value t301459 = Value(array()); set(self, NM(147), t301459, SITE(203441)); t301459; });
(void)({ const Value t301461 = ({ const Value t301460 = get(S44_122986, NM(210), SITE(203442)); invoke(t301460, NM(74), SITE(203443), nullptr, uint32_t(0)); }); set(self, NM(210), t301461, SITE(203444)); t301461; });
(void)({ const Value t301462 = get(S44_122986, NM(751), SITE(203445)); set(self, NM(751), t301462, SITE(203446)); t301462; });
(void)({ const Value t301463 = get(S44_122986, NM(76), SITE(203447)); set(self, NM(76), t301463, SITE(203448)); t301463; });
(void)({ Value t301465 = get(self, NM(107), SITE(203450)); ({ const Value t301464 = get(S44_122986, NM(107), SITE(203449)); set(t301465, NM(109), t301464, SITE(203451)); t301464; }); });
(void)({ Value t301467; t301467 = ({ const Value t301468 = get(get(self, NM(3871), SITE(203452)), NM(2398), SITE(203453)); if (t301468.none()) goto L301466; ({ const Value t301469[] = {({ const Value t301470[] = {({ const Value t301473 = ({ const Value t301471 = get(S44_122986, NM(210), SITE(203454)); ({ const Value t301472[] = {Value(function(w23279, "", 1, {}, 2))}; invoke(t301471, NM(70), SITE(203455), t301472, uint32_t(1)); }); }); ({ const Value t301474[] = {Value(function(w23280, "", 1, {}, 2))}; invoke(t301473, NM(16), SITE(203456), t301474, uint32_t(1)); }); })}; construct(global(NM(306), SITE(203457)), t301470, uint32_t(1)); })}; invoke(t301468, NM(834), SITE(203458), t301469, uint32_t(1)); }); }); L301466: t301467; });
(void)({ const Value t301475 = TX(2); set(get(self, NM(2338), SITE(203459)), NM(108), t301475, SITE(203460)); t301475; });
(void)({ const Value t301476 = TX(2); set(self, NM(1313), t301476, SITE(203461)); t301476; });
(void)({ const bool t301477 = false; set(get(self, NM(7), SITE(203462)), NM(1167), Value(t301477), SITE(203463)); t301477; });
(void)({ const Value t301478 = get(self, NM(488), SITE(203464)); ({ const Value t301479[] = {TX(64), get(S44_122986, NM(107), SITE(203465))}; invoke(t301478, NM(106), SITE(203466), t301479, uint32_t(2)); }); });
(void)({ const Value t301480 = get(get(self, NM(547), SITE(203467)), NM(18), SITE(203468)); ({ const Value t301481[] = {TX(18633)}; invoke(t301480, NM(307), SITE(203469), t301481, uint32_t(1)); }); });
(void)({ const Value t301482 = get(self, NM(547), SITE(203470)); ({ const Value t301483[] = {get(self, NM(488), SITE(203471))}; invoke(t301482, NM(2565), SITE(203472), t301483, uint32_t(1)); }); });
(void)({ Value t301485; t301485 = ({ const Value t301486 = get(get(self, NM(3871), SITE(203473)), NM(1122), SITE(203474)); if (t301486.none()) goto L301484; invoke(t301486, NM(4424), SITE(203475), nullptr, uint32_t(0)); }); L301484: t301485; });
(void)({ const Value t301487 = self; ({ const Value t301488[] = {get(self, NM(1518), SITE(203476)), S44_122986}; invoke(t301487, NM(691), SITE(203477), t301488, uint32_t(2)); }); });
(void)({ const Value t301489 = self; invoke(t301489, NM(113), SITE(203478), nullptr, uint32_t(0)); });
(void)({ const Value t301490 = self; invoke(t301490, NM(2753), SITE(203479), nullptr, uint32_t(0)); });
return undefined;
}
// pic 192527
Value w23325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123093 = c[0]; Value kind3_123094 = c[1]; Value t301827 = c[2]; if (t301827.undef()) t301827 = Value(object()); Value more8_123095 = t301827; 
return (truthy(get(get(self, NM(296), SITE(203818)), NM(4477), SITE(203819))) ? ({ const Value t301828 = get(self, NM(296), SITE(203816)); ({ const Value t301829[] = {kind3_123094, v_123093, more8_123095}; invoke(t301828, NM(4477), SITE(203817), t301829, uint32_t(3)); }); }) : TX(2));
}
// function 193005
Value w23417(const Call& c) { Globals& G = *now_; (void)c;     Value p3_123452 = c[0]; 
return ({ const Value t302595[] = {p3_123452, made(SHAPE(1035), {TX(18765)})}; call(G.mug_2463, undefined, t302595, uint32_t(2)); });
}
// live 193171
Value w23442(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123516 = c.fn->held_()[0]; const Value q2_123515 = c.fn->held_()[1]; const double c2_123517 = num(c.fn->held_()[2]); const Value e_123518 = c.fn->held_()[3];  Value p_123520 = c[0]; Value t_123521 = c[1]; 
double g_123522 = (num(t_123521) - 1.2);
if ((g_123522 > 0.0)) {
(void)({ const Value t302769 = listed({listed({Value(9.0), Value(0.0), Value(1.0)}), listed({Value(11.0), Value(0.35), Value(2.0)})}); ({ const Value t302770[] = {Value(function(w23443, "", 1, {Value(g_123522), W9_123516, p_123520}, 2))}; invoke(t302769, NM(21), SITE(204338), t302770, uint32_t(1)); }); });
}
(void)({ const Value t302771[] = {p_123520, Value((-0.1)), W9_123516, Value(0.36), Value(object())}; call(G.rail3_6699, undefined, t302771, uint32_t(5)); });
(void)({ const Value t302772[] = {p_123520, q2_123515, Value(c2_123517), t_123521}; call(G.mine5_6737, undefined, t302772, uint32_t(4)); });
if (truthy(get(q2_123515, NM(2161), SITE(204339)))) {
(void)({ const Value t302773[] = {p_123520, t_123521, Value((num(e_123518) - 0.7)), Value(1.0), Value(6.0), Value(0.4), Value(0.2), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.32), Value(0.3), Value(0.8)}; call(G.smoke5_6566, undefined, t302773, uint32_t(11)); });
}
(void)({ const Value t302774 = p_123520; ({ const Value t302775[] = {add(e_123518, Value(0.75)), Value(0.0), Value(function(w23446, "", 1, {}, 2))}; invoke(t302774, NM(638), SITE(204340), t302775, uint32_t(3)); }); });
(void)({ const Value t302776[] = {p_123520, add(e_123518, Value(0.7)), TX(3155), made(SHAPE(3248), {t_123521, TX(1466), Value(1.0), TX(1077), Value(1.0)}), Value(0.001)}; call(G.man2_6559, undefined, t302776, uint32_t(5)); });
(void)({ const Value t302777[] = {p_123520, add(e_123518, Value(2.0)), TX(3496), made(SHAPE(3098), {t_123521, Value((-1.0)), (less(t_123521, Value(3.5), 0) ? TX(4998) : TX(1240))})}; call(G.man2_6559, undefined, t302777, uint32_t(4)); });
return undefined;
}
// function 193502
Value w23506(const Call& c) { (void)c;   const double id_123630 = num(c.fn->held_()[0]);  Value l_123634 = c[0]; 
return Value(equal(get(l_123634, NM(80), SITE(204753)), Value(id_123630)));
}
// function 193870
Value w23593(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123818 = c[0]; 
return ({ const Value t304020 = self; ({ const Value t304021[] = {c2_123818}; invoke(t304020, NM(1502), SITE(205647), t304021, uint32_t(1)); }); });
}
// rivalData 194536
Value w23747(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6792, NM(2562), SITE(206584));
}
// far7 194997
Value w23771(const Call& c) { Globals& G = *now_; (void)c;      
return Value(({ Value t305351 = element(G.FULL4_6852, 0.0); Jmax(num(t305351), num(({ const Value t305345 = global(NM(14), SITE(206912)); ({ Arr* t305346 = array(2); t305346->push(element(G.FULL4_6852, 1.0)); spread(t305346, ({ const Value t305349 = listed({({ const Value t305347[] = {TX(5107)}; call(G.__6765, undefined, t305347, uint32_t(1)); }), ({ const Value t305348[] = {TX(5108)}; call(G.__6765, undefined, t305348, uint32_t(1)); })}); ({ const Value t305350[] = {Value(function(w23772, "", 1, {}, 2))}; invoke(t305349, NM(16), SITE(206913), t305350, uint32_t(1)); }); })); const Value t305346r = invoke(t305345, NM(134), SITE(206914), t305346->a, uint32_t(t305346->n)); keep(t305346); t305346r; }); }))); }));
}
// over24 195008
Value w23774(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_124158 = ({ const Value t305361 = listed({({ const Value t305359[] = {TX(5107)}; call(G.__6765, undefined, t305359, uint32_t(1)); }), ({ const Value t305360[] = {TX(5108)}; call(G.__6765, undefined, t305360, uint32_t(1)); })}); ({ const Value t305362[] = {Value(function(w23775, "", 1, {}, 2))}; invoke(t305361, NM(16), SITE(206922), t305362, uint32_t(1)); }); }); double foot8_124159 = ({ Value t305364 = global(NM(10), SITE(206923)); (num(t305364) - ({ Value t305363 = get(element(q2_124158, 0.0), NM(2096), SITE(206924)); Jmax(num(t305363), num(get(element(q2_124158, 1.0), NM(2096), SITE(206925)))); })); }); double top3_124160 = ({ Value t305366 = global(NM(10), SITE(206926)); (num(t305366) - ({ Value t305365 = get(element(q2_124158, 0.0), NM(13), SITE(206927)); Jmax(num(t305365), num(get(element(q2_124158, 1.0), NM(13), SITE(206928)))); })); });
return (truthy(({ const Value t305368 = ({ const Value t305367 = call(G.unseen_6854, undefined, nullptr, uint32_t(0)); !truthy(t305367) ? t305367 : Value((foot8_124159 > 90.0)); }); !truthy(t305368) ? t305368 : Value(((top3_124160 - foot8_124159) > 30.0)); })) ? made(SHAPE(1506), {Value(foot8_124159), Value(top3_124160)}) : null);
}
// noLamps 195459
Value w23834(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_6807 || (!less(get(get(G.host4_6773, NM(219), SITE(207276)), NM(449), SITE(207277)), Value(0.0), 1) && ({ ({ const Value t305720[] = {TX(19250), TX(2), Value(1400.0)}; call(G.say4_8494, undefined, t305720, uint32_t(3)); }); (true); }))));
}
// power 195557
Value w23846(const Call& c) { Globals& G = *now_; (void)c;     Value v_124247 = c[0]; 
(void)({ const Value t305784 = G.host4_6773; ({ const Value t305785[] = {TX(2824), made(SHAPE(107), {v_124247})}; invoke(t305784, NM(2539), SITE(207345), t305785, uint32_t(2)); }); });
if (truthy(v_124247)) {
(void)({ const Value t305786[] = {Value(15.0)}; call(G.buzz_6831, undefined, t305786, uint32_t(1)); });
}
return undefined;
}
// function 195710
Value w23888(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305926[] = {Value((-1.0))}; call(G.next2_6972, undefined, t305926, uint32_t(1)); });
}
// race 196207
Value w23984(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S43_6792, NM(654), SITE(207959)))) {
return glue({TX(19417), ({ const Value t306461 = G.U_21; ({ const Value t306462[] = {TX(2639), get(({ const Value t306463[] = {get(G.S43_6792, NM(532), SITE(207960))}; call(G.track2_6797, undefined, t306463, uint32_t(1)); }), NM(2024), SITE(207961))}; invoke(t306461, NM(103), SITE(207962), t306462, uint32_t(2)); }); }), TX(14169)});
}
Value tr_124420 = ({ const Value t306464[] = {get(G.S43_6792, NM(532), SITE(207963))}; call(G.track2_6797, undefined, t306464, uint32_t(1)); }); Value b_124421 = ({ const Value t306465[] = {get(G.S43_6792, NM(532), SITE(207964))}; call(G.best_6823, undefined, t306465, uint32_t(1)); }); Value bk_124422 = ({ Value t306466 = G.SKILL2_6826; element(t306466, get(G.S43_6792, NM(2564), SITE(207965))); });

Value against_124424 = ({ const Value t306467[] = {TX(3077), TX(19418), ({ Arr* t306468 = array(4); spread(t306468, (truthy(b_124421) ? listed({listed({TX(3004), TX(5056)})}) : Value(array()))); t306468->push(listed({TX(19419), TX(5057)})); t306468->push(listed({TX(3561), TX(19420)})); spread(t306468, ({ const Value t306469 = G.evening2_7028; invoke(t306469, NM(2183), SITE(207966), nullptr, uint32_t(0)); })); Value{t306468}; }), ({ const Value t306470 = get(G.evening2_7028, NM(2537), SITE(207967)); truthy(t306470) ? t306470 : ((equal(get(G.S43_6792, NM(1914), SITE(207969)), TX(3004)) && !truthy(b_124421)) ? TX(19419) : get(G.S43_6792, NM(1914), SITE(207968))); })}; call(G.ask_7039, undefined, t306467, uint32_t(4)); });
if (truthy(get(G.evening2_7028, NM(2537), SITE(207970)))) {
return ({ const Value t306471 = G.evening2_7028; ({ const Value t306472[] = {against_124424}; invoke(t306471, NM(2140), SITE(207971), t306472, uint32_t(1)); }); });
}
return glue({({ const Value t306473[] = {({ const Value t306474[] = {TX(14349), call(G.placeRow_7053, undefined, nullptr, uint32_t(0)), ({ const Value t306475[] = {TX(14355)}; call(G.distance_7049, undefined, t306475, uint32_t(1)); }), against_124424, ((equal(get(G.S43_6792, NM(1914), SITE(207973)), TX(19419)) || (equal(get(G.S43_6792, NM(1914), SITE(207974)), TX(3004)) && !truthy(b_124421))) ? ({ const Value t306476[] = {TX(19290), TX(19421), listed({TX(19422), TX(19423), TX(19424)}), get(G.S43_6792, NM(2564), SITE(207972))}; call(G.ask_7039, undefined, t306476, uint32_t(4)); }) : TX(2))}; call(G.group7_7042, undefined, t306474, uint32_t(5)); }), ({ const Value t306477[] = {TX(19425), ({ const Value t306478[] = {TX(3655), TX(14358), listed({TX(14352), TX(14353)}), get(G.S43_6792, NM(1895), SITE(207975)), (truthy(get(G.S43_6792, NM(1895), SITE(207976))) ? TX(19426) : TX(19427))}; call(G.ask_7039, undefined, t306478, uint32_t(5)); }), ({ const Value t306479[] = {TX(19428), TX(19429), element(f23985(TX(968)), 2.0), get(get(G.S43_6792, NM(2548), SITE(207977)), NM(49), SITE(207978)), element(f23985(TX(968)), 4.0)}; call(G.ask_7039, undefined, t306479, uint32_t(5)); }), ({ const Value t306480[] = {TX(19430), TX(19431), element(f23985(TX(15435)), 2.0), get(get(G.S43_6792, NM(2548), SITE(207979)), NM(1583), SITE(207980)), TX(19432)}; call(G.ask_7039, undefined, t306480, uint32_t(5)); })}; call(G.group7_7042, undefined, t306477, uint32_t(4)); })}; call(G.cols2_7043, undefined, t306473, uint32_t(2)); }), TX(19433), (truthy(get(get(G.S43_6792, NM(2548), SITE(207990)), NM(685), SITE(207991))) ? ({ const Value t306481[] = {TX(54), TX(14181), get(get(get(G.S43_6792, NM(1146), SITE(207981)), NM(2359), SITE(207982)), NM(685), SITE(207983)), get(get(get(G.S43_6792, NM(1146), SITE(207984)), NM(752), SITE(207985)), NM(130), SITE(207986)), glue({TX(19434), ({ const Value t306482 = G.U_21; ({ const Value t306483[] = {TX(5324), get(tr_124420, NM(1439), SITE(207987)), Value((less(get(tr_124420, NM(1439), SITE(207988)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t306482, NM(103), SITE(207989), t306483, uint32_t(3)); }); }), TX(19435)})}; call(G.slide3_7052, undefined, t306481, uint32_t(5)); }) : TX(2)), TX(19436), ({ const Value t306484 = Value((num(get(tr_124420, NM(2022), SITE(207992))) / num(bk_124422))); ({ const Value t306485[] = {Value(2.0)}; invoke(t306484, NM(437), SITE(207993), t306485, uint32_t(1)); }); }), TX(14201), ({ const Value t306486 = G.U_21; ({ const Value t306487[] = {Value((num(get(tr_124420, NM(2023), SITE(207994))) * num(bk_124422)))}; invoke(t306486, NM(296), SITE(207995), t306487, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(207996)), TX(14202), ({ const Value t306488[] = {get(G.S43_6792, NM(677), SITE(207997)), call(G.ruled2_6876, undefined, nullptr, uint32_t(0))}; call(G.levelName_4808, undefined, t306488, uint32_t(2)); }), TX(2856), (truthy(b_124421) ? glue({({ const Value t306489 = get(b_124421, NM(2105), SITE(207998)); ({ const Value t306490[] = {Value(2.0)}; invoke(t306489, NM(437), SITE(207999), t306490, uint32_t(1)); }); }), TX(14201), ({ const Value t306491 = G.U_21; ({ const Value t306492[] = {get(b_124421, NM(2023), SITE(208000))}; invoke(t306491, NM(296), SITE(208001), t306492, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(208002))}) : TX(14168)), TX(2857), (truthy(({ const Value t306499 = lengthOf(({ const Value t306498[] = {get(G.S43_6792, NM(532), SITE(208006))}; call(G.oldBest_6824, undefined, t306498, uint32_t(1)); }), SITE(208007)); !truthy(t306499) ? t306499 : Value(less(global(NM(10), SITE(208008)), Value(800.0), 1)); })) ? glue({TX(14203), ({ const Value t306496 = ({ const Value t306494 = ({ const Value t306493[] = {get(G.S43_6792, NM(532), SITE(208003))}; call(G.oldBest_6824, undefined, t306493, uint32_t(1)); }); ({ const Value t306495[] = {Value(function(w23987, "", 1, {}, 2))}; invoke(t306494, NM(16), SITE(208004), t306495, uint32_t(1)); }); }); ({ const Value t306497[] = {TX(2835)}; invoke(t306496, NM(17), SITE(208005), t306497, uint32_t(1)); }); }), TX(14204)}) : TX(2)), (less(global(NM(10), SITE(208011)), Value(800.0), 1) ? glue({TX(14205), ({ const Value t306500 = G.U_21; ({ const Value t306501[] = {TX(2639), get(tr_124420, NM(2024), SITE(208009))}; invoke(t306500, NM(103), SITE(208010), t306501, uint32_t(2)); }); }), TX(2857)}) : TX(2)), TX(2952)});
}
// function 196228
Value w23995(const Call& c) { (void)c;     Value e_124437 = c[0]; 
return glue({get(e_124437, NM(91), SITE(208086)), TX(2835), get(e_124437, NM(711), SITE(208087)), TX(67), get(e_124437, NM(652), SITE(208088))});
}
// padPage 196255
Value w24015(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_124464 = ({ const Value t306658 = G.store4_5158; ({ const Value t306659[] = {TX(31), Value(object())}; invoke(t306658, NM(75), SITE(208164), t306659, uint32_t(2)); }); }); Value w_124465 = ({ const Value t306661 = G.chosen_7056; !truthy(t306661) ? t306661 : ({ const Value t306660[] = {G.chosen_7056}; call(G.doing_7058, undefined, t306660, uint32_t(1)); }); });
return glue({({ const Value t306662[] = {TX(19382), glue({TX(14334), (truthy(get(G.pad2_7180, NM(220), SITE(208166))) ? (truthy(get(G.pad2_7180, NM(2683), SITE(208165))) ? TX(19622) : TX(19623)) : TX(19624)), TX(2965), ({ const Value t306663[] = {TX(19625), TX(19626), G.STEER_5621, ({ const Value t306664 = get(c2_124464, NM(2624), SITE(208167)); truthy(t306664) ? t306664 : Value(0.0); }), TX(19627)}; call(G.ask_7039, undefined, t306663, uint32_t(5)); }), ({ const Value t306665[] = {TX(19628), TX(19629), G.PEDALS_5622, ({ const Value t306666 = get(c2_124464, NM(2623), SITE(208168)); truthy(t306666) ? t306666 : Value(0.0); }), glue({TX(19630)})}; call(G.ask_7039, undefined, t306665, uint32_t(5)); }), ({ const Value t306667[] = {TX(19631), TX(19632), listed({listed({TX(307), TX(19633)}), listed({TX(19634), TX(19635)}), listed({TX(19636), TX(19637)})}), (equal(get(G.pad2_7180, NM(632), SITE(208170)), TX(19638)) ? TX(307) : get(G.pad2_7180, NM(632), SITE(208169)))}; call(G.ask_7039, undefined, t306667, uint32_t(4)); }), ({ const Value t306668[] = {TX(19639), TX(19640), listed({TX(19641), TX(19642), TX(19643)}), get(G.pad2_7180, NM(722), SITE(208171)), TX(19644)}; call(G.ask_7039, undefined, t306668, uint32_t(5)); })})}; call(G.group7_7042, undefined, t306662, uint32_t(2)); }), (equal(call(G.feet3_7080, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(19645) : TX(2)), TX(19433), (truthy(({ const Value t306716 = get(G.pad2_7180, NM(220), SITE(208200)); truthy(t306716) ? t306716 : ({ const Value t306714 = G.more7_7025; ({ const Value t306715[] = {TX(31)}; invoke(t306714, NM(84), SITE(208201), t306715, uint32_t(1)); }); }); })) ? glue({TX(19646), ({ const Value t306669[] = {TX(13)}; call(G.padRow_7060, undefined, t306669, uint32_t(1)); }), TX(19647), G.PADPIC_7061, ({ const Value t306672 = ({ const Value t306670 = get(G.PLACES6_5619, NM(12), SITE(208172)); ({ const Value t306671[] = {Value(function(w24016, "", 2, {}, 2))}; invoke(t306670, NM(16), SITE(208173), t306671, uint32_t(1)); }); }); ({ const Value t306673[] = {TX(2)}; invoke(t306672, NM(17), SITE(208174), t306673, uint32_t(1)); }); }), ({ const Value t306676 = ({ const Value t306674 = get(G.PLACES6_5619, NM(526), SITE(208175)); ({ const Value t306675[] = {Value(function(w24017, "", 2, {}, 2))}; invoke(t306674, NM(16), SITE(208176), t306675, uint32_t(1)); }); }); ({ const Value t306677[] = {TX(2)}; invoke(t306676, NM(17), SITE(208177), t306677, uint32_t(1)); }); }), TX(19648), ({ const Value t306678[] = {TX(9)}; call(G.padRow_7060, undefined, t306678, uint32_t(1)); }), TX(19649), ({ const Value t306681 = ({ const Value t306679 = listed({listed({TX(14902), Value(0.0)}), listed({TX(14903), Value(2.0)})}); ({ const Value t306680[] = {Value(function(w24018, "", 1, {}, 2))}; invoke(t306679, NM(16), SITE(208178), t306680, uint32_t(1)); }); }); ({ const Value t306682[] = {TX(2)}; invoke(t306681, NM(17), SITE(208179), t306682, uint32_t(1)); }); }), TX(5089), (truthy(G.chosen_7056) ? glue({TX(19650), ({ const Value t306683 = G.pad2_7180; ({ const Value t306684[] = {G.chosen_7056}; invoke(t306683, NM(91), SITE(208180), t306684, uint32_t(1)); }); }), TX(2954), ({ const Value t306687 = ({ const Value t306685 = w_124465; ({ const Value t306686[] = {TX(2835)}; invoke(t306685, NM(17), SITE(208181), t306686, uint32_t(1)); }); }); truthy(t306687) ? t306687 : TX(3937); }), TX(19651), ({ const Value t306690 = ({ const Value t306688 = G.ACTIONS_5614; ({ const Value t306689[] = {Value(function(w24022, "", 1, {}, 2))}; invoke(t306688, NM(16), SITE(208182), t306689, uint32_t(1)); }); }); ({ const Value t306691[] = {TX(2)}; invoke(t306690, NM(17), SITE(208183), t306691, uint32_t(1)); }); }), TX(19652), (truthy(lengthOf(w_124465, SITE(208184))) ? TX(2) : TX(2613)), TX(19653)}) : TX(2)), TX(19654), ({ const Value t306694 = ({ const Value t306692 = G.ACTIONS_5614; ({ const Value t306693[] = {Value(function(w24023, "", 1, {}, 2))}; invoke(t306692, NM(16), SITE(208185), t306693, uint32_t(1)); }); }); ({ const Value t306695[] = {TX(2)}; invoke(t306694, NM(17), SITE(208186), t306695, uint32_t(1)); }); }), TX(2849), (truthy(lengthOf(({ const Value t306696 = global(NM(50), SITE(208187)); ({ const Value t306697[] = {({ const Value t306698 = get(c2_124464, NM(16), SITE(208188)); truthy(t306698) ? t306698 : Value(object()); })}; invoke(t306696, NM(112), SITE(208189), t306697, uint32_t(1)); }); }), SITE(208190))) ? TX(19655) : TX(2)), TX(2964), ({ const Value t306699 = G.pad2_7180; ({ const Value t306700[] = {element(({ const Value t306701[] = {get(get(G.pad2_7180, NM(16), SITE(208191)), NM(2622), SITE(208192))}; call(G.codes_5615, undefined, t306701, uint32_t(1)); }), 0.0)}; invoke(t306699, NM(91), SITE(208193), t306700, uint32_t(1)); }); }), TX(19656), ({ const Value t306702 = G.pad2_7180; ({ const Value t306703[] = {add(TX(74), ({ const Value t306704 = G.pad2_7180; invoke(t306704, NM(2176), SITE(208194), nullptr, uint32_t(0)); }))}; invoke(t306702, NM(91), SITE(208195), t306703, uint32_t(1)); }); }), TX(19657), ({ const Value t306705 = G.pad2_7180; ({ const Value t306706[] = {add(TX(74), ({ const Value t306707 = G.pad2_7180; invoke(t306707, NM(1291), SITE(208196), nullptr, uint32_t(0)); }))}; invoke(t306705, NM(91), SITE(208197), t306706, uint32_t(1)); }); }), TX(19658), ({ const Value t306708 = G.pad2_7180; ({ const Value t306709[] = {TX(19659)}; invoke(t306708, NM(91), SITE(208198), t306709, uint32_t(1)); }); }), TX(3818), ({ const Value t306710 = G.pad2_7180; ({ const Value t306711[] = {TX(19660)}; invoke(t306710, NM(91), SITE(208199), t306711, uint32_t(1)); }); }), TX(19661)}) : ({ const Value t306712[] = {TX(2), ({ const Value t306713[] = {TX(31), TX(19662)}; call(G.unfold_7041, undefined, t306713, uint32_t(2)); })}; call(G.group7_7042, undefined, t306712, uint32_t(2)); })), TX(19433), (truthy(get(({ const Value t306722[] = {TX(19689)}; call(global(NM(4521), SITE(208206)), undefined, t306722, uint32_t(1)); }), NM(2579), SITE(208207))) ? glue({TX(19663), ({ const Value t306720 = ({ const Value t306718 = ({ Arr* t306717 = array(22); t306717->push(listed({TX(19664), TX(5468)})); t306717->push(listed({TX(19665), TX(19666)})); t306717->push(listed({TX(19667), TX(19668)})); t306717->push(listed({TX(19669), TX(19670)})); t306717->push(listed({TX(1390), TX(5161)})); t306717->push(listed({TX(1828), TX(19239)})); t306717->push(listed({TX(2091), TX(16533)})); t306717->push(listed({TX(473), TX(19671)})); t306717->push(listed({TX(13823), TX(19672)})); t306717->push(listed({TX(1827), TX(19248)})); t306717->push(listed({TX(19673), TX(19674)})); t306717->push(listed({TX(2093), TX(5271)})); t306717->push(listed({TX(393), TX(19675)})); t306717->push(listed({TX(304), TX(5274)})); t306717->push(listed({TX(17), TX(19676)})); t306717->push(listed({TX(89), TX(19677)})); t306717->push(listed({TX(13822), TX(19678)})); t306717->push(listed({TX(19679), TX(19680)})); t306717->push(listed({TX(11873), TX(19681)})); t306717->push(listed({TX(19682), TX(19683)})); spread(t306717, (truthy(get(G.tour_7109, NM(1850), SITE(208202))) ? listed({listed({TX(19684), TX(19685)})}) : listed({listed({TX(19686), TX(19687)})}))); spread(t306717, (truthy(get(G.tour_7109, NM(2540), SITE(208203))) ? Value(array()) : listed({listed({TX(6773), TX(19688)})}))); Value{t306717}; }); ({ const Value t306719[] = {Value(function(w24024, "", 1, {}, 2))}; invoke(t306718, NM(16), SITE(208204), t306719, uint32_t(1)); }); }); ({ const Value t306721[] = {TX(2)}; invoke(t306720, NM(17), SITE(208205), t306721, uint32_t(1)); }); }), TX(2952)}) : TX(2))});
}
// function 196263
Value w24024(const Call& c) { (void)c;     const Value t306748 = listOf(c[0]); Value a2_124482 = element(t306748, 0.0); Value b_124483 = element(t306748, 1.0); 
return glue({TX(2855), b_124483, TX(2856), a2_124482, TX(2857)});
}
// road 196368
Value w24045(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t306859(G.TOUR_5573); t306859.next();) { Value k_124508 = t306859.now();
if (!truthy(({ const Value t306860 = G.SKYSET_7085; ({ const Value t306861[] = {k_124508}; invoke(t306860, NM(443), SITE(208295), t306861, uint32_t(1)); }); }))) {
(void)({ const Value t306862 = G.tour_7109; ({ const Value t306863[] = {k_124508, element(G.TOUR_5573, k_124508)}; invoke(t306862, NM(691), SITE(208296), t306863, uint32_t(2)); }); });
}
}
(void)({ const Value t306864 = G.tour_7109; invoke(t306864, NM(137), SITE(208297), nullptr, uint32_t(0)); });
return undefined;
}
// pick 196994
Value w24120(const Call& c) { Globals& G = *now_; (void)c;     Value i_124581 = c[0]; 
(void)({ const Value t307398 = i_124581; set(G.S43_6792, NM(532), t307398, SITE(208757)); t307398; });
(void)f6823(undefined);
(void)f6836();
return undefined;
}
// venue 197018
Value w24130(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_7110;
}
// point 197390
Value w24203(const Call& c) { Globals& G = *now_; (void)c;     Value e_124667 = c[0]; 
(void)({ Value t307743; t307743 = ({ const Value t307745 = ({ const Value t307744 = G.focusOn_7152; if (t307744.none()) goto L307742; get(t307744, NM(18), SITE(209066)); }); ({ const Value t307746[] = {TX(31)}; invoke(t307745, NM(2593), SITE(209067), t307746, uint32_t(1)); }); }); L307742: t307743; });
if ((G.grip_7153 && !equal(e_124667, G.focusOn_7152))) {
(void)f6900();
}
(void)(G.focusOn_7152 = e_124667);
if (truthy(e_124667)) {
{
(void)({ const Value t307747 = get(e_124667, NM(18), SITE(209068)); ({ const Value t307748[] = {TX(31)}; invoke(t307747, NM(307), SITE(209069), t307748, uint32_t(1)); }); });
if (!truthy(({ const Value t307749[] = {e_124667}; call(G.typing_7155, undefined, t307749, uint32_t(1)); }))) {
(void)({ const Value t307750 = e_124667; ({ const Value t307751[] = {made(SHAPE(3056), {Value(true)})}; invoke(t307750, NM(3753), SITE(209070), t307751, uint32_t(1)); }); });
}
(void)({ const Value t307752 = e_124667; ({ const Value t307753[] = {made(SHAPE(2528), {TX(14155), TX(14155)})}; invoke(t307752, NM(3897), SITE(209071), t307753, uint32_t(1)); }); });
Value p_124668 = ({ const Value t307754[] = {e_124667}; call(G.rollOf_7156, undefined, t307754, uint32_t(1)); });
if (truthy(p_124668)) {
{
Value r4_124669 = ({ const Value t307755 = e_124667; invoke(t307755, NM(11), SITE(209072), nullptr, uint32_t(0)); }); Value q2_124670 = ({ const Value t307756 = p_124668; invoke(t307756, NM(11), SITE(209073), nullptr, uint32_t(0)); });
if (({ Value t307757 = get(r4_124669, NM(13), SITE(209074)); less(t307757, add(get(q2_124670, NM(13), SITE(209075)), Value(8.0)), 0); })) {
(void)({ const Value t307758 = p_124668; ({ const Value t307759[] = {Value(0.0), Value((({ Value t307760 = get(r4_124669, NM(13), SITE(209076)); (num(t307760) - num(get(q2_124670, NM(13), SITE(209077)))); }) - 8.0))}; invoke(t307758, NM(4497), SITE(209078), t307759, uint32_t(2)); }); });
} else {
if (({ Value t307761 = get(r4_124669, NM(2096), SITE(209079)); less(t307761, Value((num(get(q2_124670, NM(2096), SITE(209080))) - 8.0)), 1); })) {
(void)({ const Value t307762 = p_124668; ({ const Value t307763[] = {Value(0.0), Value(({ double t307766 = (({ Value t307764 = get(r4_124669, NM(2096), SITE(209081)); (num(t307764) - num(get(q2_124670, NM(2096), SITE(209082)))); }) + 8.0); Jmin(t307766, (({ Value t307765 = get(r4_124669, NM(13), SITE(209083)); (num(t307765) - num(get(q2_124670, NM(13), SITE(209084)))); }) - 8.0)); }))}; invoke(t307762, NM(4497), SITE(209085), t307763, uint32_t(2)); }); });
}
}
if ((less(get(p_124668, NM(2587), SITE(209086)), Value(0.0), 1) && ({ Value t307770 = ({ double t307769 = ({ Value t307768 = get(({ const Value t307767 = e_124667; invoke(t307767, NM(11), SITE(209087), nullptr, uint32_t(0)); }), NM(2096), SITE(209088)); (num(t307768) - num(get(q2_124670, NM(13), SITE(209089)))); }); add(Value(t307769), get(p_124668, NM(2587), SITE(209090))); }); less(t307770, Value((num(get(p_124668, NM(3902), SITE(209091))) * 0.6)), 0); }))) {
(void)({ const double t307771 = 0.0; set(p_124668, NM(2587), Value(t307771), SITE(209092)); t307771; });
}
}
}
}
}
return undefined;
}
// function 197525
Value w24243(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downUp_6966, undefined, nullptr, uint32_t(0));
}
// myName 198675
Value w24321(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.drivers_5160, NM(219), SITE(209591)), NM(91), SITE(209592));
}
// headNow 198688
Value w24330(const Call& c) { Globals& G = *now_; (void)c;      
Value r4_124815 = call(G.friend_5189, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t308370 = r4_124815; !truthy(t308370) ? t308370 : get(r4_124815, NM(1771), SITE(209611)); })) ? glue({({ const Value t308369[] = {Value(std::fabs(num(get(r4_124815, NM(1771), SITE(209608)))))}; call(G.f2_6832, undefined, t308369, uint32_t(1)); }), TX(19828), (less(get(r4_124815, NM(1771), SITE(209610)), Value(0.0), 1) ? get(r4_124815, NM(2030), SITE(209609)) : TX(3155))}) : TX(2));
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)w3, "draw.js:32 function"},
{(const void*)w123, "traffic.js:350 function"},
{(const void*)f132, "traffic.js:438 stripes"},
{(const void*)f335, "carart.js:1584 seg2"},
{(const void*)f610, "bends.js:14 bend4"},
{(const void*)w725, "road.js:49 function"},
{(const void*)f845, "townfolk.js:66 poly2"},
{(const void*)f850, "sightnames.js:81 icon"},
{(const void*)f930, "massif.js:22 t"},
{(const void*)w965, "figure.js:158 function"},
{(const void*)w1179, "roadyard.js:28 function"},
{(const void*)f1183, "roadyard.js:52 look"},
{(const void*)f1196, "stationroom.js:73 I2"}, {(const void*)w1196, "stationroom.js:73 I2"},
{(const void*)w1269, "roadstop.js:52 glow"},
{(const void*)g1342, "stationlocal.js:50 function"}, {(const void*)w1342, "stationlocal.js:50 function"},
{(const void*)g1361, "stationlocal.js:61 function"}, {(const void*)w1361, "stationlocal.js:61 function"},
{(const void*)g1391, "stationlocal.js:76 function"}, {(const void*)w1391, "stationlocal.js:76 function"},
{(const void*)w1486, "stationlocal.js:134 function"},
{(const void*)w1493, "stationlocal.js:139 function"},
{(const void*)g1519, "stationlocal.js:161 function"}, {(const void*)w1519, "stationlocal.js:161 function"},
{(const void*)g1532, "stationlocal.js:164 function"}, {(const void*)w1532, "stationlocal.js:164 function"},
{(const void*)w1789, "stationmoonrest.js:32 function"},
{(const void*)w1795, "stationmoonrest.js:35 function"},
{(const void*)g1830, "stationplays.js:44 wash"}, {(const void*)w1830, "stationplays.js:44 wash"},
{(const void*)w1965, "roadherd.js:76 tone"},
{(const void*)f2006, "clouds.js:229 wake7"},
{(const void*)w2027, "weather.js:56 function"},
{(const void*)f2072, "shopwrecks.js:94 plane"}, {(const void*)w2072, "shopwrecks.js:94 plane"},
{(const void*)w2142, "roadpaint.js:27 function"},
{(const void*)w2150, "roadpaint.js:38 function"},
{(const void*)w2346, "roadview.js:432 function"},
{(const void*)w2406, "roadview.js:554 function"},
{(const void*)f2448, "roadview.js:622 fits3"},
{(const void*)f2468, "roadview.js:656 animal"}, {(const void*)w2468, "roadview.js:656 animal"},
{(const void*)f2473, "roadview.js:661 h5"},
{(const void*)f2566, "roadview.js:869 lampNear"},
{(const void*)f2593, "roadview.js:195 toSun"},
{(const void*)f2604, "roadview.js:206 near32"},
{(const void*)w2656, "roadview.js:320 function"},
{(const void*)f2730, "roadview.js:949 free4"},
{(const void*)f2892, "nevadaland.js:128 free4"},
{(const void*)f2995, "africahouses.js:29 tank2"},
{(const void*)w3081, "africamarket.js:63 function"},
{(const void*)f3089, "africamarket.js:88 backs"},
{(const void*)f3101, "asiaview.js:103 path4"},
{(const void*)w3131, "asiaview.js:170 function"},
{(const void*)w3169, "asiaview.js:437 function"},
{(const void*)f3273, "africaplaces.js:115 fronts9"}, {(const void*)w3273, "africaplaces.js:115 fronts9"},
{(const void*)w3334, "floridaview.js:345 function"},
{(const void*)f3383, "floridacity.js:27 park2"},
{(const void*)f3406, "moonlock.js:61 down5"},
{(const void*)w3467, "mooncity.js:66 tone"},
{(const void*)f3692, "moonlockview.js:121 lockPanels"},
{(const void*)f3727, "dreamview.js:43 el2"},
{(const void*)f3763, "dreamview.js:175 door5"},
{(const void*)f3808, "japantokyo.js:12 street5"},
{(const void*)w3841, "japantokyo.js:97 function"},
{(const void*)f3951, "japantowns.js:31 posthouse"},
{(const void*)w3989, "japansights.js:72 function"},
{(const void*)w4195, "earth.js:93 function"},
{(const void*)w4262, "stand.js:8 stand5"},
{(const void*)w4306, "sown.js:48 function"},
{(const void*)f4363, "roofs.js:153 at19"},
{(const void*)f4390, "borewall.js:5 build5"},
{(const void*)f4393, "borewall.js:7 wall6"},
{(const void*)f4450, "sites.js:298 digits"},
{(const void*)w4675, "form3.js:134 function"},
{(const void*)w4710, "form3.js:190 function"},
{(const void*)f4795, "storypeople.js:8 people6"},
{(const void*)f4849, "meet.js:68 pole3"},
{(const void*)f4854, "meet.js:17 dim15"},
{(const void*)f4872, "meet.js:93 P15"},
{(const void*)w5094, "solid.js:39 function"},
{(const void*)f5103, "solid.js:49 soft9"},
{(const void*)f5176, "solid.js:82 of4"},
{(const void*)f5245, "solid.js:147 tube8"}, {(const void*)w5245, "solid.js:147 tube8"},
{(const void*)w5246, "solid.js:147 wheel6"},
{(const void*)f5357, "fork.js:28 soft9"},
{(const void*)f5410, "garage.js:4 studio"},
{(const void*)f5442, "body.js:33 knock"},
{(const void*)w5555, "builder.js:28 function"},
{(const void*)w5573, "builder.js:89 function"},
{(const void*)w5773, "career.js:182 function"},
{(const void*)w5794, "career.js:292 function"},
{(const void*)w5805, "career.js:361 function"},
{(const void*)w5839, "career.js:426 function"},
{(const void*)f5848, "career.js:449 driveOffers"},
{(const void*)f5849, "career.js:467 sponsorOffers"}, {(const void*)w5849, "career.js:467 sponsorOffers"},
{(const void*)f5852, "career.js:469 mk"},
{(const void*)w5858, "career.js:508 function"},
{(const void*)w5864, "career.js:535 function"},
{(const void*)w5885, "career.js:721 function"},
{(const void*)w6043, "shoprudy.js:31 function"},
{(const void*)f6098, "shopmarta.js:10 put7"},
{(const void*)w6235, "shopdrive.js:33 function"},
{(const void*)w6332, "shophome.js:72 function"},
{(const void*)w6342, "shophome.js:115 function"},
{(const void*)f6487, "shopshed.js:267 caught"}, {(const void*)w6487, "shopshed.js:267 caught"},
{(const void*)w6559, "shopacts.js:23 function"},
{(const void*)w6600, "shopacts.js:76 function"},
{(const void*)f6663, "shopvoice.js:18 impulse"},
{(const void*)w6710, "shopdeal.js:112 function"},
{(const void*)w6757, "shopbig.js:54 function"},
{(const void*)f6817, "main.js:37 howFar"},
{(const void*)f6824, "main.js:70 tempOf"},
{(const void*)w6939, "shim.js:2 function"},
{(const void*)w7039, "draw.js:197 litres"},
{(const void*)w7057, "draw.js:225 function"},
{(const void*)w7091, "draw.js:265 function"},
{(const void*)w7176, "dials2.js:29 function"},
{(const void*)w7305, "dials2.js:364 function"},
{(const void*)w7409, "dials.js:111 zone"},
{(const void*)w7475, "dials.js:216 back"},
{(const void*)w7534, "dials.js:369 arc"},
{(const void*)w7664, "dials.js:602 lights"},
{(const void*)w7777, "clocks.js:275 function"},
{(const void*)w7904, "roadshape.js:71 soilOf"},
{(const void*)w7961, "paint.js:75 hills"},
{(const void*)w8061, "threewheel.js:48 function"},
{(const void*)w8075, "threewheel.js:68 function"},
{(const void*)w8175, "traffic.js:222 back"},
{(const void*)w8196, "traffic.js:259 back"},
{(const void*)w8239, "traffic.js:317 nose"},
{(const void*)w8276, "traffic.js:405 back"},
{(const void*)w8295, "traffic.js:430 back"},
{(const void*)w8313, "traffic.js:467 back"},
{(const void*)w8343, "traffic.js:509 first"},
{(const void*)w8469, "eight.js:17 box3"},
{(const void*)w8593, "dusk.js:17 seatOf"},
{(const void*)w8652, "carart.js:1445 PEAK"},
{(const void*)w8674, "carart.js:1494 rubyOf"},
{(const void*)w8700, "carart.js:1507 racer"},
{(const void*)w8777, "young.js:515 front"},
{(const void*)w8800, "bikes.js:8 R2"},
{(const void*)w8831, "bikes.js:145 front"},
{(const void*)w8849, "bikes.js:567 draw"},
{(const void*)w8896, "street.js:340 front"},
{(const void*)w8905, "street.js:431 rear"},
{(const void*)w8932, "icons.js:15 function"},
{(const void*)w9028, "cars3.js:159 draw"},
{(const void*)w9075, "cars2.js:149 function"},
{(const void*)w9159, "hoods.js:43 draw"},
{(const void*)w9209, "hoods.js:107 draw"},
{(const void*)w9247, "room.js:43 felt"},
{(const void*)w9381, "built.js:21 homeAt"},
{(const void*)w9434, "form.js:44 setTransform"},
{(const void*)w9441, "form.js:55 plain2"},
{(const void*)w9528, "germanchurches.js:7 cross2"},
{(const void*)w9577, "germanydom.js:43 function"},
{(const void*)w9642, "peoples.js:51 wideOf"},
{(const void*)w9701, "germanystation.js:15 glow"},
{(const void*)w9710, "germanystation.js:37 function"},
{(const void*)f9787, "alpsview.js:60 soil"},
{(const void*)w9826, "alpsview.js:107 land_"},
{(const void*)w9950, "germanysights.js:143 kirk"},
{(const void*)w10141, "germanylittles.js:111 function"},
{(const void*)w10176, "road.js:7 function"},
{(const void*)w10186, "roadkit.js:31 policeAt"},
{(const void*)w10197, "gallery.js:4 dim3"},
{(const void*)w10237, "roadside.js:71 kerb"},
{(const void*)w10253, "roadside.js:101 bay"},
{(const void*)w10298, "townside.js:28 cut3"},
{(const void*)w10312, "townside.js:36 grass"},
{(const void*)f10348, "townside.js:87 up6"},
{(const void*)w10686, "roadhand.js:154 backs"},
{(const void*)w10705, "roadround.js:36 ours"},
{(const void*)w10832, "roadage.js:42 pick3"},
{(const void*)w10904, "roadage.js:123 function"},
{(const void*)w10927, "roadage.js:161 function"},
{(const void*)w10973, "figure.js:32 backache"},
{(const void*)w10981, "figure.js:40 siteat"},
{(const void*)w11075, "figure.js:136 torque"},
{(const void*)w11110, "wildkin.js:25 grow"},
{(const void*)w11216, "stationroom.js:54 function"},
{(const void*)w11228, "stationkinds.js:34 function"},
{(const void*)w11260, "stationkinds.js:152 reedy"},
{(const void*)w11336, "restplace.js:33 mix32"},
{(const void*)g11462, "stationplays.js:111 function"}, {(const void*)w11462, "stationplays.js:111 function"},
{(const void*)g11480, "stationplays.js:120 function"}, {(const void*)w11480, "stationplays.js:120 function"},
{(const void*)w11655, "stationlife.js:217 function"},
{(const void*)w11782, "roadherd.js:17 function"},
{(const void*)w11892, "cloudpaint.js:73 within3"},
{(const void*)w11923, "cloudpaint.js:176 fog"},
{(const void*)w11926, "cloudpaint.js:182 function"},
{(const void*)w11950, "clouds.js:50 day_"},
{(const void*)w12004, "weather.js:86 follow"},
{(const void*)w12095, "wild.js:92 function"},
{(const void*)w12119, "wild.js:139 function"},
{(const void*)w12264, "shopthings.js:113 radio"},
{(const void*)w12268, "shopthings.js:115 extinguisher"},
{(const void*)w12323, "shopwrecks.js:71 warbird"},
{(const void*)w12335, "shopwrecks.js:83 state"},
{(const void*)w12456, "light.js:143 lerp3"},
{(const void*)w12459, "light.js:150 stutter"},
{(const void*)f12491, "roadview.js:55 L5"},
{(const void*)w12628, "alpssights.js:105 paddle"},
{(const void*)w12757, "alpsregions.js:41 function"},
{(const void*)w12868, "nevadaview.js:22 flick2"},
{(const void*)w12928, "nevadaview.js:212 function"},
{(const void*)w13040, "nevadaland.js:23 function"},
{(const void*)w13090, "nevadaland.js:154 atSign"},
{(const void*)w13099, "nevadaregions.js:6 snowy5"},
{(const void*)w13126, "nevadacanyon.js:21 river"},
{(const void*)w13200, "nevadasights.js:60 skywheel"},
{(const void*)f13557, "africaplants.js:23 h4"},
{(const void*)w13631, "africalittles.js:34 each"},
{(const void*)w13663, "africalittles.js:54 crocs"},
{(const void*)w13716, "africaview.js:6 lampOn2"},
{(const void*)w13797, "africaview.js:79 function"},
{(const void*)w13807, "africaview.js:154 function"},
{(const void*)w13873, "africamarket.js:27 kiosk"},
{(const void*)w13971, "asiaview.js:65 areca"},
{(const void*)w14103, "asiaview.js:450 function"},
{(const void*)w14296, "africaplaces.js:164 claymosque"},
{(const void*)w14333, "africaplaces.js:209 runners"},
{(const void*)w14360, "africa.js:9 day11"},
{(const void*)w14395, "africa.js:80 species"},
{(const void*)w14461, "asiabazaar.js:40 kind2"},
{(const void*)w14524, "asia.js:44 species"},
{(const void*)w14557, "floridaview.js:15 walk2"},
{(const void*)w14584, "floridaview.js:56 function"},
{(const void*)w14597, "floridaview.js:142 Y"},
{(const void*)f14642, "floridaview.js:198 r4"},
{(const void*)w14663, "floridaview.js:227 shades"},
{(const void*)w14680, "floridaview.js:243 whale"},
{(const void*)w14684, "floridaview.js:247 cabrio"},
{(const void*)w14700, "floridaview.js:264 gatorswim"},
{(const void*)w14789, "floridaplaces.js:158 function"},
{(const void*)w14887, "floridaplaces.js:251 afloat3"},
{(const void*)w15106, "moonstamp.js:70 low"},
{(const void*)w15124, "moontown.js:13 function"},
{(const void*)w15161, "moontown.js:62 clock"},
{(const void*)w15249, "mooncity.js:89 FOUNTAIN"},
{(const void*)w15251, "mooncity.js:91 lampPost"},
{(const void*)w15482, "dreamview.js:192 function"},
{(const void*)w15541, "japankit.js:61 roof4"},
{(const void*)w15545, "japankit.js:73 torii"},
{(const void*)w15661, "japansights.js:9 park3"},
{(const void*)w15751, "japanplaces.js:94 tetra"},
{(const void*)w15798, "japanlittles.js:59 function"},
{(const void*)w15814, "japanlittles.js:73 frogs"},
{(const void*)w15825, "japanlittles.js:84 salarymen"},
{(const void*)w15841, "japanlittles.js:98 potplants"},
{(const void*)w15900, "japancars.js:35 room"},
{(const void*)w15916, "japanview.js:9 function"},
{(const void*)w15922, "japanview.js:38 behind"},
{(const void*)w15932, "japan.js:5 function"},
{(const void*)w15967, "japan.js:91 function"},
{(const void*)w16048, "stamps.js:53 grow"},
{(const void*)f16210, "rails.js:30 W9"},
{(const void*)w16349, "sites.js:141 tyres"},
{(const void*)w16366, "sites.js:153 curb"},
{(const void*)w16385, "sites.js:206 up"},
{(const void*)w16397, "sites.js:228 function"},
{(const void*)w16409, "sites.js:251 build"},
{(const void*)w16466, "close.js:14 grass"},
{(const void*)w16487, "close.js:26 function"},
{(const void*)w16696, "moon.js:161 function"},
{(const void*)w16720, "moon.js:179 stale"},
{(const void*)w16736, "moon.js:204 repaint"},
{(const void*)w16814, "houses.js:8 read4"},
{(const void*)w16879, "cast.js:17 go"},
{(const void*)w16984, "scene.js:117 function"},
{(const void*)f17013, "scene.js:177 F6"},
{(const void*)w17114, "scene.js:262 seaOf"},
{(const void*)w17221, "scene.js:380 function"},
{(const void*)w17227, "scene.js:384 function"},
{(const void*)w17482, "mirror.js:26 step"},
{(const void*)w17541, "moonview.js:46 under"},
{(const void*)w17680, "rear.js:37 lay4"},
{(const void*)w17681, "rear.js:39 sides2"},
{(const void*)w17884, "glass.js:52 far"},
{(const void*)w17993, "scene.js:258 function"},
{(const void*)w18003, "scene.js:288 x0"},
{(const void*)w18013, "scene.js:344 burns"},
{(const void*)w18031, "scene.js:396 function"},
{(const void*)w18053, "scene.js:516 wants"},
{(const void*)w18107, "crash.js:9 rand"},
{(const void*)w18134, "crash.js:92 bits"},
{(const void*)w18179, "ride.js:55 function"},
{(const void*)w18275, "profile.js:11 function"},
{(const void*)w18383, "link.js:19 unready"},
{(const void*)w18522, "evening.js:48 guest"},
{(const void*)f18529, "evening.js:57 note2"},
{(const void*)w18559, "crowd.js:57 awake"},
{(const void*)w18594, "crowd.js:213 play"},
{(const void*)w18731, "surroundlife.js:84 function"},
{(const void*)w18755, "surroundlife.js:109 function"},
{(const void*)w18878, "surroundlife.js:211 function"},
{(const void*)w18903, "surround.js:54 function"},
{(const void*)w19075, "surround.js:246 dogs"},
{(const void*)w19116, "station.js:37 stop"},
{(const void*)w19237, "radio.js:38 function"},
{(const void*)w19419, "stage.js:148 function"},
{(const void*)w19420, "stage.js:150 blower"},
{(const void*)w19430, "venue.js:7 function"},
{(const void*)f19501, "venue.js:121 sc"}, {(const void*)w19501, "venue.js:121 sc"},
{(const void*)f19506, "venue.js:123 tone3"},
{(const void*)w19564, "board.js:13 lengthOf"},
{(const void*)w19659, "heard.js:7 constructor"},
{(const void*)w19674, "reins.js:11 let"},
{(const void*)w19681, "reins.js:27 touch"},
{(const void*)w19753, "tour.js:37 rare"},
{(const void*)w19829, "tour.js:222 function"},
{(const void*)w19844, "tour.js:247 function"},
{(const void*)w20076, "heat.js:40 row9"},
{(const void*)w20276, "story.js:318 ask"},
{(const void*)w20286, "story.js:334 act"},
{(const void*)w20309, "story.js:368 ask"},
{(const void*)w20330, "story.js:410 tease"},
{(const void*)w20333, "story.js:415 none"},
{(const void*)w20456, "career.js:191 added"},
{(const void*)w20485, "career.js:239 flat10"},
{(const void*)w20544, "career.js:344 thirst2"},
{(const void*)w20582, "career.js:466 classFor"},
{(const void*)w20585, "career.js:466 function"},
{(const void*)w20610, "career.js:492 function"},
{(const void*)w20617, "career.js:495 ok"},
{(const void*)w20732, "career.js:597 scene"},
{(const void*)w20742, "career.js:607 function"},
{(const void*)w20864, "career.js:973 function"},
{(const void*)w20882, "career.js:1004 line"},
{(const void*)w20887, "career.js:1007 function"},
{(const void*)w21115, "shoprudy.js:67 function"},
{(const void*)w21132, "shoprudy.js:73 function"},
{(const void*)w21134, "shoprudy.js:74 function"},
{(const void*)w21306, "shopollie.js:102 function"},
{(const void*)w21391, "shopollie.js:184 function"},
{(const void*)w21405, "shopollie.js:191 function"},
{(const void*)w21414, "shophome.js:1 ALWAYS"},
{(const void*)w21423, "shophome.js:1 act"},
{(const void*)w21518, "shophome.js:31 function"},
{(const void*)w21523, "shophome.js:35 pinion"},
{(const void*)w21550, "shophome.js:91 function"},
{(const void*)w21587, "shophome.js:130 function"},
{(const void*)w21593, "shophome.js:132 at"},
{(const void*)w21774, "shopacts.js:10 nuts"},
{(const void*)w21781, "shopacts.js:169 half4"},
{(const void*)w21860, "shoplife.js:35 at"},
{(const void*)w21933, "shoplife.js:70 function"},
{(const void*)w21997, "shopsound.js:54 drift"},
{(const void*)w22168, "shopdeal.js:38 function"},
{(const void*)w22247, "shopfilm.js:26 engine"},
{(const void*)w22259, "shopfilm.js:37 function"},
{(const void*)w22310, "firstplaces.js:68 function"},
{(const void*)w22506, "tin.js:42 still"},
{(const void*)w22526, "tin.js:73 count"},
{(const void*)w22641, "weekcard.js:77 back"},
{(const void*)w22643, "weekcard.js:80 clock"},
{(const void*)w22675, "weekcard.js:104 back"},
{(const void*)w22694, "weekcard.js:119 back"},
{(const void*)w22970, "storyart.js:116 function"},
{(const void*)w22977, "storyart.js:120 function"},
{(const void*)w22999, "storyart.js:129 back"},
{(const void*)w23004, "storyart.js:132 home"},
{(const void*)w23144, "storyart.js:199 bertnear"},
{(const void*)w23200, "storyart.js:217 function"},
{(const void*)w23278, "storyview.js:42 open"},
{(const void*)w23325, "roadpages.js:37 pic"},
{(const void*)w23417, "roadcards.js:81 function"},
{(const void*)w23442, "roadcards.js:103 live"},
{(const void*)w23506, "careerview.js:95 function"},
{(const void*)w23593, "careerview.js:195 function"},
{(const void*)w23747, "main.js:114 rivalData"},
{(const void*)w23771, "main.js:216 far7"},
{(const void*)w23774, "main.js:221 over24"},
{(const void*)w23834, "main.js:287 noLamps"},
{(const void*)w23846, "main.js:300 power"},
{(const void*)w23888, "main.js:316 function"},
{(const void*)w23984, "main.js:424 race"},
{(const void*)w23995, "main.js:430 function"},
{(const void*)w24015, "main.js:445 padPage"},
{(const void*)w24024, "main.js:451 function"},
{(const void*)w24045, "main.js:470 road"},
{(const void*)w24120, "main.js:547 pick"},
{(const void*)w24130, "main.js:551 venue"},
{(const void*)w24203, "main.js:609 point"},
{(const void*)w24243, "main.js:633 function"},
{(const void*)w24321, "main.js:830 myName"},
{(const void*)w24330, "main.js:831 headNow"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
