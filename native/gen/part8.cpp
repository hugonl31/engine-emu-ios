#include "game.hpp"
// function 11388
Value w90(const Call& c) { (void)c;     Value q2_9274 = c[0]; 
return ({ const Value t985 = q2_9274; ({ const Value t986[] = {TX(115)}; invoke(t985, NM(20), SITE(463), t986, uint32_t(1)); }); });
}
// function 19251
Value w166(const Call& c) { (void)c;     Value p_9674 = c[0]; 
return element(p_9674, 1.0);
}
// function 23935
Value w298(const Call& c) { (void)c;     Value f3_10710 = c[0]; 
return Value((!equal(get(f3_10710, NM(83), SITE(2091)), TX(296)) && !equal(get(f3_10710, NM(83), SITE(2092)), TX(297))));
}
// function 24085
Value w305(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_10721 = c.fn->held_()[0]; const Value topL_10752 = c.fn->held_()[1]; const Value footL_10753 = c.fn->held_()[2]; const Value fill_10741 = c.fn->held_()[3]; const Value pale2_10744 = c.fn->held_()[4]; const Value lum2_10742 = c.fn->held_()[5];   
Value g_10800 = ({ const Value t4331 = ctx_10721; ({ const Value t4332[] = {Value(0.0), topL_10752, Value(0.0), footL_10753}; invoke(t4331, NM(301), SITE(2415), t4332, uint32_t(4)); }); }); Value own9_10801 = ({ const Value t4333[] = {fill_10741, pale2_10744, Value(0.1)}; call(G.mix4_712, undefined, t4333, uint32_t(3)); });
(void)({ const Value t4334 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t4335[] = {Value(function(w306, "", 2, {g_10800, lum2_10742, fill_10741, pale2_10744, own9_10801}, 2))}; invoke(t4334, NM(21), SITE(2416), t4335, uint32_t(1)); }); });
return g_10800;
}
// function 24179
Value w318(const Call& c) { (void)c;     Value h4_10860 = c[0]; 
return ({ const Value t4549[] = {h4_10860, Value(16.0)}; call(global(NM(414), SITE(2582)), undefined, t4549, uint32_t(2)); });
}
// lens5 25246
Value f358(Value y2_11110, double h4_11111, Value L5_11112, Value ctx_10721, Value tone3_10739) { 
Value g_11113 = ({ const Value t5699 = ctx_10721; ({ const Value t5700[] = {Value(0.0), add(y2_11110, Value(h4_11111)), Value(0.0), Value((num(y2_11110) - h4_11111))}; invoke(t5699, NM(301), SITE(3437), t5700, uint32_t(4)); }); });
(void)({ const Value t5701 = L5_11112; ({ const Value t5702[] = {Value(function(w359, "", 2, {g_11113, L5_11112, tone3_10739}, 2))}; invoke(t5701, NM(21), SITE(3438), t5702, uint32_t(1)); }); });
return g_11113;
}
// poly2 37312
Value f369(Value kind3_11219, Value near15_11216, double s2_11215, Value far8_11217) { 
Value a2_11220 = ({ const Value t5769 = ({ const Value t5767 = near15_11216; ({ const Value t5768[] = {kind3_11219}; invoke(t5767, NM(452), SITE(3476), t5768, uint32_t(1)); }); }); ({ const Value t5770[] = {Value(function(w370, "", 1, {Value(s2_11215)}, 2))}; invoke(t5769, NM(16), SITE(3477), t5770, uint32_t(1)); }); }); Value b_11221 = (truthy(far8_11217) ? ({ const Value t5773 = ({ const Value t5771 = far8_11217; ({ const Value t5772[] = {kind3_11219}; invoke(t5771, NM(452), SITE(3478), t5772, uint32_t(1)); }); }); ({ const Value t5774[] = {Value(function(w371, "", 1, {Value(s2_11215)}, 2))}; invoke(t5773, NM(16), SITE(3479), t5774, uint32_t(1)); }); }) : listed({listed({Value(((-s2_11215) * 200.0)), Value(94.0)}), listed({Value(((-s2_11215) * 200.0)), Value((-120.0))})}));
return ({ const Value t5775[] = {add(({ const Value t5780 = ({ const Value t5778 = ({ Arr* t5776 = array(2); spread(t5776, a2_11220); spread(t5776, ({ const Value t5777 = b_11221; invoke(t5777, NM(59), SITE(3480), nullptr, uint32_t(0)); })); Value{t5776}; }); ({ const Value t5779[] = {Value(function(w372, "", 2, {}, 2))}; invoke(t5778, NM(16), SITE(3481), t5779, uint32_t(1)); }); }); ({ const Value t5781[] = {TX(67)}; invoke(t5780, NM(17), SITE(3482), t5781, uint32_t(1)); }); }), TX(91))}; construct(global(NM(274), SITE(3483)), t5775, uint32_t(1)); });
}
// streets 37836
Value f383(Value w_11283, Value a2_11284, Value b_11285) { Globals& G = *now_; 
Value out10_11286 = Value(array());
if (truthy(get(w_11283, NM(482), SITE(3591)))) {
return out10_11286;
}
if (!truthy(get(get(w_11283, NM(104), SITE(3592)), NM(483), SITE(3593)))) {
{
for (Walk t5909(({ const Value t5910 = w_11283; ({ const Value t5911[] = {a2_11284, b_11285, TX(492)}; invoke(t5910, NM(100), SITE(3594), t5911, uint32_t(3)); }); })); t5909.next();) { Value t_11287 = t5909.now();
if (!truthy(get(t_11287, NM(484), SITE(3595)))) {
{
const Value t5912 = listOf(f382(w_11283, t_11287)); Value p_11288 = element(t5912, 0.0); Value q2_11289 = element(t5912, 1.0);
if ((less(q2_11289, a2_11284, 1) && less(p_11288, b_11285, 0))) {
(void)({ const Value t5913 = out10_11286; ({ const Value t5914[] = {made(SHAPE(55), {p_11288, q2_11289, get(get(({ const Value t5915 = w_11283; ({ const Value t5916[] = {Value((num(add(p_11288, q2_11289)) / 2.0))}; invoke(t5915, NM(480), SITE(3596), t5916, uint32_t(1)); }); }), NM(329), SITE(3597)), NM(256), SITE(3598)), listed({Value(false), Value(false)})})}; invoke(t5913, NM(2), SITE(3599), t5914, uint32_t(1)); }); });
}
}
}
}
return out10_11286;
}
}
{ Value X_11290 = a2_11284; double n3_11291 = 0.0;
for (; (less(X_11290, b_11285, 0) && (n3_11291 < 20.0)); (n3_11291 = (n3_11291 + 1.0))) {
{
Value c2_11292 = ({ const Value t5918 = w_11283; ({ const Value t5919[] = {X_11290}; invoke(t5918, NM(480), SITE(3600), t5919, uint32_t(1)); }); }); Value m3_11293 = (truthy(({ const Value t5922 = get(get(c2_11292, NM(329), SITE(3603)), NM(487), SITE(3604)); !truthy(t5922) ? t5922 : get(get(c2_11292, NM(329), SITE(3605)), NM(256), SITE(3606)); })) ? ({ const Value t5920[] = {w_11283, Value((num(({ Value t5921 = get(c2_11292, NM(486), SITE(3601)); add(t5921, get(c2_11292, NM(101), SITE(3602))); })) / 2.0))}; call(G.lookOf_1028, undefined, t5920, uint32_t(2)); }) : null);
if (truthy(m3_11293)) {
{
Value G22_11294 = ({ const Value t5923[] = {get(m3_11293, NM(256), SITE(3607))}; call(G.lotOf_1027, undefined, t5923, uint32_t(1)); }); Value p_11295 = (truthy(get(m3_11293, NM(123), SITE(3610))) ? Value((num(G22_11294) * Jround((num(get(m3_11293, NM(60), SITE(3608))) / num(G22_11294))))) : get(m3_11293, NM(60), SITE(3609))); Value q2_11296 = (truthy(get(m3_11293, NM(220), SITE(3613))) ? Value((num(G22_11294) * Jround((num(get(m3_11293, NM(129), SITE(3611))) / num(G22_11294))))) : get(m3_11293, NM(129), SITE(3612)));
if ((less(q2_11296, a2_11284, 1) && less(p_11295, b_11285, 0))) {
(void)({ const Value t5924 = out10_11286; ({ const Value t5925[] = {made(SHAPE(55), {p_11295, q2_11296, get(m3_11293, NM(256), SITE(3614)), listed({get(m3_11293, NM(123), SITE(3615)), get(m3_11293, NM(220), SITE(3616))})})}; invoke(t5924, NM(2), SITE(3617), t5925, uint32_t(1)); }); });
}
}
}
(void)(X_11290 = add(get(c2_11292, NM(101), SITE(3618)), Value(0.5)));
}
} }
return out10_11286;
}
// put7 37934
Value f391(double X2_11370, Value m4_11371, Value more8_11372, Value out10_11339, Value side8_11334, double n3_11350, double id_11349, Value w_11330, bool front7_11348, Value q2_11338) { 
double k2_11373 = f390(X2_11370, m4_11371, w_11330, side8_11334, front7_11348, q2_11338);
(void)({ const Value t6022 = out10_11339; ({ const Value t6023[] = {({ Obj* t6024 = object(8); t6024->put(NM(477), Value(X2_11370)); t6024->put(NM(271), side8_11334); t6024->put(NM(493), Value((30.0 + k2_11373))); t6024->put(NM(171), Value((num(side8_11334) * k2_11373))); t6024->put(NM(126), Value(n3_11350)); t6024->put(NM(495), Value(id_11349)); t6024->put(NM(370), Value(1.0)); copyInto(t6024, more8_11372); Value{t6024}; })}; invoke(t6022, NM(2), SITE(3688), t6023, uint32_t(1)); }); });
return undefined;
}
// plant 39444
Value w455(const Call& c) { (void)c;   Box* M7_11747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_11744 = c.fn->held_()[1]; const Value out10_11745 = c.fn->held_()[2]; const Value X_11742 = c.fn->held_()[3]; const Value Y_11743 = c.fn->held_()[4];  Value c2_11766 = c[0]; Value a2_11767 = c[1]; Value b_11768 = c[2]; Value d_11769 = c[3]; Value e_11770 = c[4]; 
(void)(M7_11747->v = null);
Value p_11771 = f453(c2_11766, a2_11767, b_11768, M7_11747); Value q2_11772 = f453(c2_11766, d_11769, e_11770, M7_11747);
if ((!truthy(only2_11744) || equal(c2_11766, only2_11744))) {
(void)({ const Value t6564 = ({ const Value t6563 = out10_11745; Value t6562 = get(t6563, NM(552), SITE(4119)); if (!truthy(t6562)) { t6562 = Value(array()); set(t6563, NM(552), t6562, SITE(4120)); } t6562; }); ({ const Value t6565[] = {listed({({ const Value t6566[] = {element(p_11771, 0.0)}; call(X_11742, undefined, t6566, uint32_t(1)); }), ({ const Value t6567[] = {element(q2_11772, 0.0)}; call(X_11742, undefined, t6567, uint32_t(1)); }), ({ const Value t6568[] = {element(q2_11772, 1.0)}; call(Y_11743, undefined, t6568, uint32_t(1)); }), ({ const Value t6569[] = {element(p_11771, 1.0)}; call(Y_11743, undefined, t6569, uint32_t(1)); })})}; invoke(t6564, NM(2), SITE(4121), t6565, uint32_t(1)); }); });
}
return undefined;
}
// ellipse 39525
Value w468(const Call& c) { (void)c; Value self = c.self;  Box* NEW_11757 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11746 = c.fn->held_()[1];  Value x_11832 = c[0]; Value y_11833 = c[1]; Value r4_11834 = c[2]; Value s2_11835 = c[3]; Value t_11836 = c[4]; Value a2_11837 = c[5]; Value b_11838 = c[6]; Value q2_11839 = c[7]; 
(void)({ const Value t6667 = get(get(NEW_11757->v, NM(324), SITE(4171)), NM(220), SITE(4172)); ({ const Value t6668[] = {self, x_11832, y_11833, r4_11834, s2_11835, t_11836, a2_11837, b_11838, q2_11839}; invoke(t6667, NM(516), SITE(4173), t6668, uint32_t(9)); }); });
(void)({ const Value t6669 = get(own9_11746, NM(324), SITE(4174)); ({ const Value t6670[] = {self, x_11832, y_11833, r4_11834, s2_11835, t_11836, a2_11837, b_11838, q2_11839}; invoke(t6669, NM(516), SITE(4175), t6670, uint32_t(9)); }); });
return undefined;
}
// churchAt 41326
Value f557(Value world_12625, Value type_12626, Value rows6_12627, Value every2_12628, Value z_12629, Value g_12630, Value G22_12631) { Globals& G = *now_; 
double X_12632 = (num(add(g_12630, Value(0.5))) * num(G22_12631)); Value c2_12633 = ({ const Value t8089 = world_12625; ({ const Value t8090[] = {Value(X_12632)}; invoke(t8089, NM(480), SITE(5057), t8090, uint32_t(1)); }); });
if (!equal(get(c2_12633, NM(199), SITE(5058)), type_12626)) {
return null;
}
Value id_12634 = glue({get(world_12625, NM(492), SITE(5059)), TX(115), Value(double(i32(num(get(c2_12633, NM(486), SITE(5060)))) | i32(0.0))), TX(115), type_12626});
Value l_12635 = ({ const Value t8091 = G.made3_1229; ({ const Value t8092[] = {id_12634}; invoke(t8091, NM(75), SITE(5061), t8092, uint32_t(1)); }); });
if (!truthy(l_12635)) {
{
Value dom_12636 = ({ const Value t8093 = type_12626; ({ const Value t8094[] = {TX(545)}; invoke(t8093, NM(201), SITE(5062), t8094, uint32_t(1)); }); }); Value all6_12637 = ({ const Value t8095 = G.NAMES3_1227; ({ const Value t8096[] = {Value(function(w558, "", 1, {type_12626}, 2))}; invoke(t8095, NM(70), SITE(5063), t8096, uint32_t(1)); }); }); double L5_12638 = ({ Value t8097 = get(c2_12633, NM(101), SITE(5064)); (num(t8097) - num(get(c2_12633, NM(486), SITE(5065)))); }); Value n3_12639 = ({ const Value t8098[] = {Value(Jround((L5_12638 / num(every2_12628)))), Value(1.0), (truthy(dom_12636) ? Value(5.0) : lengthOf(all6_12637, SITE(5066)))}; call(G.clamp4_264, undefined, t8098, uint32_t(3)); }); Value R6_12642 = f560(({ Arr* t8099 = array(1); spread(t8099, G.RHINE_1228); Value{t8099}; }), world_12625, dom_12636, c2_12633); Value o_12643 = f560(({ const Value t8100 = all6_12637; ({ const Value t8101[] = {Value(function(w562, "", 1, {}, 2))}; invoke(t8100, NM(70), SITE(5067), t8101, uint32_t(1)); }); }), world_12625, dom_12636, c2_12633); Value order3_12644 = (!truthy(dom_12636) ? f560(all6_12637, world_12625, dom_12636, c2_12633) : (equal(type_12626, TX(546)) ? listed({element(R6_12642, 0.0), element(o_12643, 0.0), element(R6_12642, 1.0), element(o_12643, 1.0), element(o_12643, 2.0)}) : listed({element(R6_12642, 2.0), element(o_12643, 3.0), element(o_12643, 4.0), element(o_12643, 5.0), element(o_12643, 6.0)})));
(void)(l_12635 = Value(array()));
{ double k_12652 = 0.0;
for (; less(Value(k_12652), n3_12639, 0); (k_12652 = (k_12652 + 1.0))) {
(void)({ const Value t8103 = l_12635; ({ const Value t8104[] = {made(SHAPE(80), {({ Value t8107 = get(c2_12633, NM(486), SITE(5068)); add(t8107, Value(((({ double t8106 = (k_12652 + 0.5); (t8106 + (0.56 * (num(({ double t8105 = (2.0 + (equal(type_12626, TX(547)) ? 4.0 : 0.0)); f559(t8105, Value(k_12652), world_12625, dom_12636, c2_12633); })) - 0.5))); }) * L5_12638) / num(n3_12639)))); }), element(rows6_12627, double(i32(({ Value t8108 = f559(3.0, Value(k_12652), world_12625, dom_12636, c2_12633); (num(t8108) * num(lengthOf(rows6_12627, SITE(5069)))); })) | i32(0.0))), element(order3_12644, k_12652)})}; invoke(t8103, NM(2), SITE(5070), t8104, uint32_t(1)); }); });
} }
if (less(get(G.made3_1229, NM(111), SITE(5071)), Value(40.0), 1)) {
(void)({ const Value t8109 = G.made3_1229; invoke(t8109, NM(530), SITE(5072), nullptr, uint32_t(0)); });
}
(void)({ const Value t8110 = G.made3_1229; ({ const Value t8111[] = {id_12634, l_12635}; invoke(t8110, NM(76), SITE(5073), t8111, uint32_t(2)); }); });
}
}
return ({ const Value t8117 = ({ Value t8113; t8113 = ({ const Value t8116 = ({ const Value t8114 = l_12635; ({ const Value t8115[] = {Value(function(w563, "", 1, {z_12629, G22_12631, g_12630}, 2))}; invoke(t8114, NM(208), SITE(5074), t8115, uint32_t(1)); }); }); if (t8116.none()) goto L8112; get(t8116, NM(83), SITE(5075)); }); L8112: t8113; }); truthy(t8117) ? t8117 : null; });
}
// function 41521
Value w567(const Call& c) { (void)c;     Value q2_12702 = c[0]; 
return Value(less(element(q2_12702, 1.0), Value(10.0), 0));
}
// sun 46323
Value f626(Value q2_13180, Value K2_13152, Value dim15_13165, Value css12_13158, Value mixc18_13159, Value o_13156, Value L5_13160) { 
return (less(get(K2_13152, NM(613), SITE(5871)), Value(0.3), 1) ? f625(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160) : ({ const Value t9425[] = {({ const Value t9426[] = {({ const Value t9427 = K2_13152; ({ const Value t9428[] = {get(o_13156, NM(493), SITE(5866)), ({ const Value t9429 = L5_13160; ({ const Value t9430[] = {q2_13180}; invoke(t9429, NM(651), SITE(5867), t9430, uint32_t(1)); }); })}; invoke(t9427, NM(372), SITE(5868), t9428, uint32_t(2)); }); }), get(L5_13160, NM(104), SITE(5869)), Value((0.2 + (0.5 * (1.0 - num(get(L5_13160, NM(576), SITE(5870)))))))}; call(mixc18_13159, undefined, t9426, uint32_t(3)); })}; call(css12_13158, undefined, t9425, uint32_t(1)); }));
}
// function 46528
Value w640(const Call& c) { (void)c;   const double q2_13287 = num(c.fn->held_()[0]); const double v_13288 = num(c.fn->held_()[1]); const double b_13281 = num(c.fn->held_()[2]);  Value __13289 = c[0]; Value i_13290 = c[1]; 
return listed({listed({Value((q2_13287 + (((v_13288 - q2_13287) * num(add(i_13290, Value(0.5)))) / 5.0))), Value((b_13281 + 0.12))}), listed({Value((q2_13287 + (((v_13288 - q2_13287) * num(add(i_13290, Value(0.5)))) / 5.0))), Value((b_13281 + 0.78))})});
}
// build9 48614
Value f670(Value id_13500, Box* REG_13435, Box* seed2_13432, Value opt_13433, Box* land2_13434, Box* NAMES14_13437, Box* N8_13450, Box* journeys9_13442, Box* JOURNEYS_13436, Box* levels_13443, Box* wished_13456, Box* owners_13459) { Globals& G = *now_; 
Value c2_13501 = f752(id_13500, N8_13450, journeys9_13442, JOURNEYS_13436, seed2_13432); Value R6_13502 = element(REG_13435->v, get(c2_13501, NM(199), SITE(6185))); Value r4_13503 = ({ const Value t9939[] = {seed2_13432->v, add(Value(100.0), get(c2_13501, NM(495), SITE(6186))), get(c2_13501, NM(632), SITE(6187))}; call(G.dice2_1468, undefined, t9939, uint32_t(3)); }); Value n3_13504 = f753(c2_13501, journeys9_13442, JOURNEYS_13436, seed2_13432); Value L5_13505 = get(c2_13501, NM(207), SITE(6188)); Value Ha_13506 = f767(c2_13501, levels_13443, wished_13456, REG_13435, journeys9_13442, JOURNEYS_13436, seed2_13432); Value Hb_13507 = f767(n3_13504, levels_13443, wished_13456, REG_13435, journeys9_13442, JOURNEYS_13436, seed2_13432); Value out10_13508 = ({ Obj* t9940 = object(4); copyInto(t9940, c2_13501); t9940->put(NM(80), id_13500); t9940->put(NM(329), R6_13502); t9940->put(NM(101), add(get(c2_13501, NM(486), SITE(6189)), L5_13505)); Value{t9940}; });
(void)({ const Value t9943 = ({ const Value t9941 = r4_13503; ({ const Value t9942[] = {get(R6_13502, NM(695), SITE(6190))}; invoke(t9941, NM(267), SITE(6191), t9942, uint32_t(1)); }); }); set(out10_13508, NM(696), t9943, SITE(6192)); t9943; });
if (truthy(get(R6_13502, NM(366), SITE(6193)))) {
(void)({ const Value t9944 = TX(621); set(out10_13508, NM(696), t9944, SITE(6194)); t9944; });
}
double lim9_13509 = (num((equal(get(out10_13508, NM(696), SITE(6197)), TX(621)) ? Value(Jmin(num(get(R6_13502, NM(130), SITE(6195))), 4.5)) : get(R6_13502, NM(130), SITE(6196)))) / 100.0); Value Kc_13510 = get(R6_13502, NM(697), SITE(6198)); Value Ks_13511 = get(R6_13502, NM(698), SITE(6199)); double mean_13512 = ((num(Hb_13507) - num(Ha_13506)) / num(L5_13505));
Box* peak3_13513 = box(Value(0.0)); Box* top3_13514 = box(Value(0.0)); Value foot8_13515 = listed({Value(0.0), Value(0.0)}); Box* trend_13516 = box(undefined);
if (truthy(get(R6_13502, NM(699), SITE(6200)))) {
{
const Value t9945 = get(R6_13502, NM(699), SITE(6201)); needObject(t9945); Value sl_13566 = get(t9945, NM(700), SITE(6202)); Value rm_13567 = get(t9945, NM(673), SITE(6203)); Value pk_13568 = get(t9945, NM(298), SITE(6204));
(void)(top3_13514->v = Value((num(L5_13505) * num(({ const Value t9946[] = {Value(0.46), Value(0.54), call(r4_13503, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t9946, uint32_t(3)); })))));
Value slope2_13569 = listed({({ Arr* t9947 = array(2); spread(t9947, sl_13566); t9947->push(call(r4_13503, undefined, nullptr, uint32_t(0))); const Value t9947r = call(G.mix3_265, undefined, t9947->a, uint32_t(t9947->n)); keep(t9947); t9947r; }), ({ Arr* t9948 = array(2); spread(t9948, sl_13566); t9948->push(call(r4_13503, undefined, nullptr, uint32_t(0))); const Value t9948r = call(G.mix3_265, undefined, t9948->a, uint32_t(t9948->n)); keep(t9948); t9948r; })}); Value room9_13570 = listed({Value((num(top3_13514->v) - num(rm_13567))), Value(((num(L5_13505) - num(top3_13514->v)) - num(rm_13567)))});
(void)(peak3_13513->v = Value(({ Value t9952 = ({ Arr* t9949 = array(2); spread(t9949, pk_13568); t9949->push(call(r4_13503, undefined, nullptr, uint32_t(0))); const Value t9949r = call(G.mix3_265, undefined, t9949->a, uint32_t(t9949->n)); keep(t9949); t9949r; }); Value t9953 = add(Ha_13506, Value(({ Value t9950 = element(slope2_13569, 0.0); (num(t9950) * num(element(room9_13570, 0.0))); }))); Jmin(Jmin(num(t9952), num(t9953)), num(add(Hb_13507, Value(({ Value t9951 = element(slope2_13569, 1.0); (num(t9951) * num(element(room9_13570, 1.0))); }))))); })));
Value run9_13571 = listed({Value(({ double t9954 = (num(peak3_13513->v) - num(Ha_13506)); (t9954 / num(element(slope2_13569, 0.0))); })), Value(({ double t9955 = (num(peak3_13513->v) - num(Hb_13507)); (t9955 / num(element(slope2_13569, 1.0))); }))});
(void)(foot8_13515 = listed({Value(({ Value t9956 = top3_13514->v; (num(t9956) - num(element(run9_13571, 0.0))); })), ({ Value t9957 = top3_13514->v; add(t9957, element(run9_13571, 1.0)); })}));
(void)(trend_13516->v = Value(function(w673, "trend", 1, {Value(reinterpret_cast<uint64_t>(top3_13514), 0), Ha_13506, Value(reinterpret_cast<uint64_t>(peak3_13513), 0), run9_13571, Hb_13507}, 2)));
}
} else {
if (truthy(get(R6_13502, NM(701), SITE(6205)))) {
{
Value V5_13577 = get(R6_13502, NM(702), SITE(6206)); double a2_13579 = ({ double t9958 = f674(Ha_13506, V5_13577, R6_13502); Jmin(t9958, (num(L5_13505) * 0.45)); }); double b_13580 = ({ double t9959 = f674(Hb_13507, V5_13577, R6_13502); Jmin(t9959, (num(L5_13505) * 0.45)); });
(void)(trend_13516->v = Value(function(w675, "trend", 1, {V5_13577, Ha_13506, Value(a2_13579), Hb_13507, L5_13505, Value(b_13580)}, 2)));
}
} else {
{
Value level2_13583 = (truthy(({ const Value t9960 = get(R6_13502, NM(487), SITE(6207)); truthy(t9960) ? t9960 : get(R6_13502, NM(88), SITE(6208)); })) ? Value((num(add(Ha_13506, Hb_13507)) / 2.0)) : f755(c2_13501, REG_13435, seed2_13432)); double bulge_13584 = ((num(level2_13583) - (num(add(Ha_13506, Hb_13507)) / 2.0)) * 1.9);
(void)(trend_13516->v = Value(function(w676, "trend", 1, {L5_13505, Ha_13506, Hb_13507, Value(bulge_13584)}, 2)));
}
}
}
Value floor9_13517 = ({ const Value t9961 = get(R6_13502, NM(175), SITE(6209)); !t9961.none() ? t9961 : Value(20.0); });
Value X_13519 = listed({Value(0.0)});
while (less(({ const Value t9962 = X_13519; ({ const Value t9963[] = {Value((-1.0))}; invoke(t9962, NM(81), SITE(6210), t9963, uint32_t(1)); }); }), L5_13505, 0)) {
(void)({ const Value t9964 = X_13519; ({ const Value t9965[] = {({ Value t9970 = ({ Value t9968 = ({ const Value t9966 = X_13519; ({ const Value t9967[] = {Value((-1.0))}; invoke(t9966, NM(81), SITE(6211), t9967, uint32_t(1)); }); }); add(t9968, element(get(R6_13502, NM(681), SITE(6212)), 0.0)); }); add(t9970, Value((({ Value t9969 = element(get(R6_13502, NM(681), SITE(6213)), 1.0); (num(t9969) * (-std::log((1.0 - (0.97 * num(call(r4_13503, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t9964, NM(2), SITE(6214), t9965, uint32_t(1)); }); });
}
double k_13520 = (num(L5_13505) / num(({ const Value t9971 = X_13519; ({ const Value t9972[] = {Value((-1.0))}; invoke(t9971, NM(81), SITE(6215), t9972, uint32_t(1)); }); })));
{ double i_13588 = 1.0;
for (; ({ double t9974 = i_13588; less(Value(t9974), lengthOf(X_13519, SITE(6216)), 0); }); (i_13588 = (i_13588 + 1.0))) {
(void)({ const Value t9975 = X_13519; const Value t9976 = Value(i_13588); const Value t9977 = element(t9975, t9976); const double t9978 = (num(t9977) * k_13520); put(t9975, t9976, Value(t9978)); t9978; });
} }
(void)({ const Value t9979 = L5_13505; put(X_13519, Value((num(lengthOf(X_13519, SITE(6217))) - 1.0)), t9979); t9979; });
double m3_13521 = (num(lengthOf(X_13519, SITE(6218))) - 1.0);
Value ga_13523 = ({ const Value t9980[] = {Value(((mean_13512 + ({ double t9981 = (num(Ha_13506) - num(f767(f754(c2_13501, journeys9_13442, JOURNEYS_13436, seed2_13432), levels_13443, wished_13456, REG_13435, journeys9_13442, JOURNEYS_13436, seed2_13432))); (t9981 / num(get(f754(c2_13501, journeys9_13442, JOURNEYS_13436, seed2_13432), NM(207), SITE(6219)))); })) / 2.0)), Value((-f678(f754(c2_13501, journeys9_13442, JOURNEYS_13436, seed2_13432), c2_13501, REG_13435))), Value(f678(f754(c2_13501, journeys9_13442, JOURNEYS_13436, seed2_13432), c2_13501, REG_13435))}; call(G.clamp4_264, undefined, t9980, uint32_t(3)); }); Value gb_13524 = ({ const Value t9982[] = {Value(((mean_13512 + ({ double t9983 = (num(f767(f753(n3_13504, journeys9_13442, JOURNEYS_13436, seed2_13432), levels_13443, wished_13456, REG_13435, journeys9_13442, JOURNEYS_13436, seed2_13432)) - num(Hb_13507)); (t9983 / num(get(n3_13504, NM(207), SITE(6220)))); })) / 2.0)), Value((-f678(c2_13501, n3_13504, REG_13435))), Value(f678(c2_13501, n3_13504, REG_13435))}; call(G.clamp4_264, undefined, t9982, uint32_t(3)); });
Value H7_13525 = ({ const Value t9984 = X_13519; ({ const Value t9985[] = {Value(function(w679, "", 2, {L5_13505, floor9_13517, Value(reinterpret_cast<uint64_t>(trend_13516), 0), R6_13502, Value(reinterpret_cast<uint64_t>(seed2_13432), 0), id_13500}, 2))}; invoke(t9984, NM(16), SITE(6221), t9985, uint32_t(1)); }); });
if (truthy(get(R6_13502, NM(699), SITE(6222)))) {
{
Box* b_13594 = box(Value(0.0));
(void)({ const Value t9986 = X_13519; ({ const Value t9987[] = {Value(function(w680, "", 2, {Value(reinterpret_cast<uint64_t>(top3_13514), 0), X_13519, Value(reinterpret_cast<uint64_t>(b_13594), 0)}, 2))}; invoke(t9986, NM(21), SITE(6223), t9987, uint32_t(1)); }); });
(void)({ Value t9989 = b_13594->v; ({ const Value t9988 = peak3_13513->v; put(H7_13525, t9989, t9988); t9988; }); });
(void)(top3_13514->v = element(X_13519, b_13594->v));
}
}
(void)({ const Value t9990 = Ha_13506; put(H7_13525, Value(0.0), t9990); t9990; });
(void)({ const Value t9991 = Hb_13507; put(H7_13525, Value(m3_13521), t9991); t9991; });
(void)({ const Value t9992 = add(Ha_13506, Value((num(ga_13523) * num(element(X_13519, 1.0))))); put(H7_13525, Value(1.0), t9992); t9992; });
(void)({ const double t9993 = (num(Hb_13507) - (num(gb_13524) * (num(L5_13505) - num(element(X_13519, (m3_13521 - 1.0)))))); put(H7_13525, Value((m3_13521 - 1.0)), Value(t9993)); t9993; });
Value G22_13526 = ({ const Value t9994[] = {Value(m3_13521)}; construct(global(NM(213), SITE(6224)), t9994, uint32_t(1)); }); Value E2_13527 = ({ const Value t9995[] = {Value((m3_13521 + 1.0))}; construct(global(NM(213), SITE(6225)), t9995, uint32_t(1)); });

{ double round14_13603 = 0.0;
for (; (round14_13603 < 60.0); (round14_13603 = (round14_13603 + 1.0))) {
{
(void)f682(0.985, m3_13521, lim9_13509, X_13519, H7_13525);
(void)f681(m3_13521, H7_13525, X_13519, G22_13526);
double tight2_13604 = 0.0;
{ double i_13605 = 1.0;
for (; (i_13605 < m3_13521); (i_13605 = (i_13605 + 1.0))) {
{
double A3_13606 = (({ Value t9998 = element(G22_13526, i_13605); (num(t9998) - num(element(G22_13526, (i_13605 - 1.0)))); }) * 100.0); double need3_13607 = ((1.5 * num(((A3_13606 < 0.0) ? Kc_13510 : Ks_13511))) * std::fabs(A3_13606)); double have3_13608 = ({ double t10001 = ({ Value t9999 = element(X_13519, i_13605); (num(t9999) - num(element(X_13519, (i_13605 - 1.0)))); }); Jmin(t10001, ({ Value t10000 = element(X_13519, (i_13605 + 1.0)); (num(t10000) - num(element(X_13519, i_13605))); })); });
if ((need3_13607 > (have3_13608 * 1.0001))) {
{
(tight2_13604 = (tight2_13604 + 1.0));
double u_13609 = ({ double t10004 = ({ Value t10002 = element(X_13519, i_13605); (num(t10002) - num(element(X_13519, (i_13605 - 1.0)))); }); (t10004 / ({ Value t10003 = element(X_13519, (i_13605 + 1.0)); (num(t10003) - num(element(X_13519, (i_13605 - 1.0)))); })); }); Value chord_13610 = ({ const Value t10005[] = {element(H7_13525, (i_13605 - 1.0)), element(H7_13525, (i_13605 + 1.0)), Value(u_13609)}; call(G.mix3_265, undefined, t10005, uint32_t(3)); }); double q2_13611 = (1.0 - ((0.97 * have3_13608) / need3_13607));
if (((i_13605 > 1.0) && (i_13605 < (m3_13521 - 1.0)))) {
(void)({ double t10008 = i_13605; ({ const Value t10007 = ({ const Value t10006[] = {element(H7_13525, i_13605), chord_13610, Value(q2_13611)}; call(G.mix3_265, undefined, t10006, uint32_t(3)); }); put(H7_13525, Value(t10008), t10007); t10007; }); });
} else {
if (((i_13605 == 1.0) && (m3_13521 > 3.0))) {
(void)({ const Value t10013 = ({ const Value t10009[] = {element(H7_13525, 2.0), ({ Value t10012 = element(H7_13525, 1.0); add(t10012, Value(({ Value t10011 = element(G22_13526, 0.0); (num(t10011) * ({ Value t10010 = element(X_13519, 2.0); (num(t10010) - num(element(X_13519, 1.0))); })); }))); }), Value(q2_13611)}; call(G.mix3_265, undefined, t10009, uint32_t(3)); }); put(H7_13525, Value(2.0), t10013); t10013; });
} else {
if ((m3_13521 > 3.0)) {
(void)({ const Value t10018 = ({ const Value t10014[] = {element(H7_13525, (m3_13521 - 2.0)), Value(({ Value t10017 = element(H7_13525, (m3_13521 - 1.0)); (num(t10017) - ({ Value t10016 = element(G22_13526, (m3_13521 - 1.0)); (num(t10016) * ({ Value t10015 = element(X_13519, (m3_13521 - 1.0)); (num(t10015) - num(element(X_13519, (m3_13521 - 2.0)))); })); })); })), Value(q2_13611)}; call(G.mix3_265, undefined, t10014, uint32_t(3)); }); put(H7_13525, Value((m3_13521 - 2.0)), t10018); t10018; });
}
}
}
}
}
}
} }
if (!truthy(tight2_13604)) {
break;
}
}
} }
(void)f682(0.985, m3_13521, lim9_13509, X_13519, H7_13525);
(void)f681(m3_13521, H7_13525, X_13519, G22_13526);
{ double i_13612 = 1.0;
for (; (i_13612 < m3_13521); (i_13612 = (i_13612 + 1.0))) {
{
double A3_13613 = (std::fabs(({ Value t10020 = element(G22_13526, i_13612); (num(t10020) - num(element(G22_13526, (i_13612 - 1.0)))); })) * 100.0); Value K2_13614 = (({ Value t10021 = element(G22_13526, i_13612); less(t10021, element(G22_13526, (i_13612 - 1.0)), 0); }) ? Kc_13510 : Ks_13511); double have3_13615 = ({ double t10024 = ({ Value t10022 = element(X_13519, i_13612); (num(t10022) - num(element(X_13519, (i_13612 - 1.0)))); }); Jmin(t10024, ({ Value t10023 = element(X_13519, (i_13612 + 1.0)); (num(t10023) - num(element(X_13519, i_13612))); })); });
(void)({ double t10029 = i_13612; ({ const double t10028 = (num(({ const Value t10025[] = {Value(({ double t10027 = ((1.5 * num(K2_13614)) * A3_13613); (t10027 * num(({ const Value t10026[] = {Value(1.0), Value(2.2), call(r4_13503, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t10026, uint32_t(3)); }))); })), Value(Jmin(120.0, have3_13615)), Value(have3_13615)}; call(G.clamp4_264, undefined, t10025, uint32_t(3)); })) / 2.0); put(E2_13527, Value(t10029), Value(t10028)); t10028; }); });
}
} }
(void)({ const Value t10030 = global(NM(50), SITE(6226)); ({ const Value t10031[] = {out10_13508, made(SHAPE(102), {X_13519, H7_13525, G22_13526, E2_13527, Value(m3_13521), top3_13514->v, peak3_13513->v})}; invoke(t10030, NM(55), SITE(6227), t10031, uint32_t(2)); }); });
Value humps_13530 = Value(array());
Value high4_13532 = Value(function(w684, "high4", 1, {humps_13530, Value(m3_13521), X_13519, E2_13527, H7_13525, G22_13526}, 2));
(void)({ const Value t10032 = high4_13532; set(out10_13508, NM(227), t10032, SITE(6228)); t10032; });
Value arcs_13533 = Value(array()); Value want_13534 = listed({Value(f781(c2_13501, seed2_13432)), Value(f781(n3_13504, seed2_13432))}); double turn8_13535 = ({ Value t10033 = element(want_13534, 1.0); (num(t10033) - num(element(want_13534, 0.0))); }); double tail4_13536 = Jmin(2400.0, (num(L5_13505) * 0.3)); double stop2_13537 = ((num(L5_13505) - tail4_13536) - 60.0);
Value x_13538 = Value(200.0); double psi_13539 = 0.0; Value side8_13540 = ({ const Value t10034 = r4_13503; invoke(t10034, NM(653), SITE(6229), nullptr, uint32_t(0)); }); double pins_13541 = 0.0;
while (true) {
{
Value pin_13632 = ({ const Value t10061 = ({ const Value t10053 = ({ const Value t10046 = ({ const Value t10040 = get(R6_13502, NM(699), SITE(6230)); !truthy(t10040) ? t10040 : Value(({ Value t10039 = x_13538; less(t10039, ({ const Value t10038 = ({ Value t10036; t10036 = ({ const Value t10037 = get(get(R6_13502, NM(699), SITE(6231)), NM(705), SITE(6232)); if (t10037.none()) goto L10035; element(t10037, 0.0); }); L10035: t10036; }); !t10038.none() ? t10038 : Value(6000.0); }), 1); })); }); !truthy(t10046) ? t10046 : Value(({ double t10045 = (num(L5_13505) - num(x_13538)); less(Value(t10045), ({ const Value t10044 = ({ Value t10042; t10042 = ({ const Value t10043 = get(get(R6_13502, NM(699), SITE(6233)), NM(705), SITE(6234)); if (t10043.none()) goto L10041; element(t10043, 0.0); }); L10041: t10042; }); !t10044.none() ? t10044 : Value(7000.0); }), 1); })); }); !truthy(t10053) ? t10053 : Value(({ double t10052 = std::fabs(({ Value t10047 = x_13538; (num(t10047) - num(top3_13514->v)); })); less(Value(t10052), ({ const Value t10051 = ({ Value t10049; t10049 = ({ const Value t10050 = get(get(R6_13502, NM(699), SITE(6235)), NM(705), SITE(6236)); if (t10050.none()) goto L10048; element(t10050, 1.0); }); L10048: t10049; }); !t10051.none() ? t10051 : Value(1300.0); }), 1); })); }); !truthy(t10061) ? t10061 : ({ const bool t10060 = (pins_13541 > 0.0); t10060 ? Value(t10060) : ({ const Value t10054 = r4_13503; ({ const Value t10055[] = {({ const Value t10059 = ({ Value t10057; t10057 = ({ const Value t10058 = get(get(R6_13502, NM(699), SITE(6237)), NM(705), SITE(6238)); if (t10058.none()) goto L10056; element(t10058, 2.0); }); L10056: t10057; }); !t10059.none() ? t10059 : Value(0.16); })}; invoke(t10054, NM(668), SITE(6239), t10055, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t10062 = pin_13632; !truthy(t10062) ? t10062 : Value(!truthy(pins_13541)); }))) {
(void)(pins_13541 = (2.0 + std::floor((num(call(r4_13503, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_13632)) {
(pins_13541 = (pins_13541 - 1.0));
} else {
(void)(pins_13541 = 0.0);
}
Value rad3_13633 = (truthy(pin_13632) ? ({ const Value t10063 = r4_13503; ({ const Value t10064[] = {Value(13.0), Value(19.0)}; invoke(t10063, NM(664), SITE(6240), t10064, uint32_t(2)); }); }) : Value(({ Value t10067 = element(get(R6_13502, NM(61), SITE(6241)), 0.0); (num(t10067) * ({ double t10066 = ({ Value t10065 = element(get(R6_13502, NM(61), SITE(6242)), 1.0); (num(t10065) / num(element(get(R6_13502, NM(61), SITE(6243)), 0.0))); }); Jpow(t10066, num(call(r4_13503, undefined, nullptr, uint32_t(0)))); })); }))); double want2_13634 = (turn8_13535 * num(({ const Value t10068[] = {Value((num(x_13538) / stop2_13537))}; call(G.clamp4_264, undefined, t10068, uint32_t(1)); }))); double err_13635 = (want2_13634 - psi_13539); Value free4_13636 = (truthy(pin_13632) ? side8_13540 : ((std::fabs(err_13635) > 0.5) ? Value(Jsign(err_13635)) : (truthy(({ const Value t10069 = r4_13503; ({ const Value t10070[] = {Value(0.62)}; invoke(t10069, NM(668), SITE(6244), t10070, uint32_t(1)); }); })) ? Value((-num(side8_13540))) : side8_13540)));
(void)(side8_13540 = free4_13636);
Value angle_13637 = (truthy(pin_13632) ? ({ const Value t10071 = r4_13503; ({ const Value t10072[] = {Value(2.5), Value(3.0)}; invoke(t10071, NM(664), SITE(6245), t10072, uint32_t(2)); }); }) : Value(({ double t10076 = ({ Value t10075 = ({ const Value t10073 = r4_13503; ({ const Value t10074[] = {Value(0.1), Value(0.62)}; invoke(t10073, NM(664), SITE(6246), t10074, uint32_t(2)); }); }); (num(t10075) * (truthy(get(R6_13502, NM(706), SITE(6247))) ? 1.6 : 1.0)); }); Jmin(t10076, (900.0 / num(rad3_13633))); }))); Value ramp_13638 = (truthy(pin_13632) ? Value(14.0) : ({ const Value t10077[] = {Value((num(rad3_13633) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp4_264, undefined, t10077, uint32_t(3)); })); double len3_13639 = ({ double t10079 = ({ double t10078 = ((num(angle_13637) * num(rad3_13633)) - num(ramp_13638)); Jmax(t10078, (num(ramp_13638) * 0.2)); }); (t10079 + (2.0 * num(ramp_13638))); });
if (less(add(x_13538, Value(len3_13639)), Value(stop2_13537), 1)) {
break;
}
(void)({ const Value t10080 = arcs_13533; ({ const Value t10081[] = {made(SHAPE(103), {x_13538, Value(len3_13639), ramp_13638, Value((num(side8_13540) / num(rad3_13633))), Value(psi_13539), rad3_13633, pin_13632})}; invoke(t10080, NM(2), SITE(6248), t10081, uint32_t(1)); }); });
(void)(psi_13539 = ({ double t10083 = psi_13539; (t10083 + ({ double t10082 = (num(side8_13540) / num(rad3_13633)); (t10082 * (len3_13639 - num(ramp_13638))); })); }));
if (truthy(pin_13632)) {
(void)(side8_13540 = Value((-num(side8_13540))));
}
(void)(x_13538 = ({ Value t10090 = x_13538; add(t10090, add(Value(len3_13639), (truthy(pin_13632) ? ({ const Value t10084 = r4_13503; ({ const Value t10085[] = {Value(90.0), Value(260.0)}; invoke(t10084, NM(664), SITE(6249), t10085, uint32_t(2)); }); }) : Value(({ double t10089 = ({ double t10088 = (num(({ const Value t10086 = r4_13503; ({ const Value t10087[] = {Value(0.2), Value(1.8)}; invoke(t10086, NM(664), SITE(6250), t10087, uint32_t(2)); }); })) * len3_13639); (t10088 * num(get(R6_13502, NM(707), SITE(6251)))); }); (t10089 / (1.0 - num(get(R6_13502, NM(707), SITE(6252))))); }))))); }));
}
}
{
double ramp_13640 = Jmin(300.0, (tail4_13536 / 4.0)); double len3_13641 = (tail4_13536 - 100.0);
(void)({ const Value t10091 = arcs_13533; ({ const Value t10092[] = {made(SHAPE(100), {Value((num(L5_13505) - tail4_13536)), Value(len3_13641), Value(ramp_13640), Value(((turn8_13535 - psi_13539) / (len3_13641 - ramp_13640))), Value(psi_13539), Value(std::fabs(((len3_13641 - ramp_13640) / ({ const double t10093 = (turn8_13535 - psi_13539); truthy(t10093) ? t10093 : 1e-9; }))))})}; invoke(t10091, NM(2), SITE(6253), t10092, uint32_t(1)); }); });
}
Value racing2_13542 = ({ const Value t10096 = ({ const Value t10095 = ({ const Value t10094 = get(opt_13433, NM(680), SITE(6254)); !truthy(t10094) ? t10094 : Value(!truthy(get(R6_13502, NM(487), SITE(6255)))); }); !truthy(t10095) ? t10095 : Value(!equal(get(out10_13508, NM(696), SITE(6256)), TX(492))); }); !truthy(t10096) ? t10096 : Value(!equal(get(out10_13508, NM(696), SITE(6257)), TX(621))); });
if (truthy(racing2_13542)) {
(void)({ const double t10097 = 0.0; set(arcs_13533, NM(82), Value(t10097), SITE(6258)); t10097; });
} else {
if (((!truthy(get(R6_13502, NM(487), SITE(6259))) && !equal(get(out10_13508, NM(696), SITE(6260)), TX(492))) && !truthy(({ const Value t10098 = arcs_13533; ({ const Value t10099[] = {Value(function(w685, "", 1, {}, 2))}; invoke(t10098, NM(73), SITE(6261), t10099, uint32_t(1)); }); })))) {
{
Value d_13643 = ({ const Value t10100[] = {seed2_13432->v, add(Value(9100.0), get(c2_13501, NM(495), SITE(6262))), get(c2_13501, NM(632), SITE(6263))}; call(G.dice2_1468, undefined, t10100, uint32_t(3)); }); bool hilly_13644 = (!!truthy(({ const Value t10101 = get(R6_13502, NM(706), SITE(6264)); truthy(t10101) ? t10101 : get(R6_13502, NM(699), SITE(6265)); })) && !truthy(get(R6_13502, NM(366), SITE(6266)))); bool vast_13645 = (!hilly_13644 && less(get(R6_13502, NM(707), SITE(6267)), Value(0.64), 3)); const Value t10102 = listOf((equal(get(out10_13508, NM(696), SITE(6268)), TX(621)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_13644 ? listed({Value(640.0), Value(1500.0)}) : (vast_13645 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_13646 = element(t10102, 0.0); Value hi_13647 = element(t10102, 1.0); double most2_13648 = 1.0;
(void)({ const double t10103 = 0.0; set(arcs_13533, NM(82), Value(t10103), SITE(6269)); t10103; });
Value x2_13649 = ({ const Value t10104 = d_13643; ({ const Value t10105[] = {Value(120.0), Value(500.0)}; invoke(t10104, NM(664), SITE(6270), t10105, uint32_t(2)); }); }); double psi2_13650 = 0.0; Value side9_13651 = ({ const Value t10106 = d_13643; invoke(t10106, NM(653), SITE(6271), nullptr, uint32_t(0)); }); double run9_13652 = 0.0;
double room9_13653 = (hilly_13644 ? 0.62 : 0.55);
{ double n4_13658 = 0.0;
for (; (n4_13658 < 400.0); (n4_13658 = (n4_13658 + 1.0))) {
{
double rad3_13659 = (num(lo_13646) * ({ double t10108 = (num(hi_13647) / num(lo_13646)); Jpow(t10108, num(call(d_13643, undefined, nullptr, uint32_t(0)))); })); double err_13660 = ({ double t10110 = (turn8_13535 * num(({ const Value t10109[] = {Value((num(x2_13649) / stop2_13537))}; call(G.clamp4_264, undefined, t10109, uint32_t(1)); }))); (t10110 - psi2_13650); });
(void)(side9_13651 = ((std::fabs(err_13660) > 0.3) ? Value(Jsign(err_13660)) : (truthy(({ const Value t10111 = d_13643; ({ const Value t10112[] = {Value(0.72)}; invoke(t10111, NM(668), SITE(6272), t10112, uint32_t(1)); }); })) ? Value((-num(side9_13651))) : side9_13651)));
if (((room9_13653 + (num(side9_13651) * err_13660)) < 0.16)) {
(void)(side9_13651 = Value((-num(side9_13651))));
}
double angle_13661 = ({ double t10117 = (room9_13653 + (num(side9_13651) * err_13660)); Jmin(Jmin(t10117, num((hilly_13644 ? ({ const Value t10113 = d_13643; ({ const Value t10114[] = {Value(0.3), Value(most2_13648)}; invoke(t10113, NM(664), SITE(6273), t10114, uint32_t(2)); }); }) : ({ const Value t10115 = d_13643; ({ const Value t10116[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_13643, undefined, nullptr, uint32_t(0))))))}; invoke(t10115, NM(664), SITE(6274), t10116, uint32_t(2)); }); })))), (2100.0 / rad3_13659)); }); Value ramp2_13662 = ({ const Value t10118[] = {Value(((rad3_13659 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad3_13659))), Value(Jmax(330.0, (80000.0 / rad3_13659)))}; call(G.clamp4_264, undefined, t10118, uint32_t(3)); }); double len4_13663 = ({ Value t10119 = add(Value((angle_13661 * rad3_13659)), ramp2_13662); Jmax(num(t10119), (2.2 * num(ramp2_13662))); });
if (less(add(x2_13649, Value(len4_13663)), Value(stop2_13537), 1)) {
break;
}
(void)({ const Value t10120 = arcs_13533; ({ const Value t10121[] = {made(SHAPE(100), {x2_13649, Value(len4_13663), ramp2_13662, Value((num(side9_13651) / rad3_13659)), Value(psi2_13650), Value(rad3_13659)})}; invoke(t10120, NM(2), SITE(6275), t10121, uint32_t(1)); }); });
(void)(psi2_13650 = ({ double t10123 = psi2_13650; (t10123 + ({ double t10122 = (num(side9_13651) / rad3_13659); (t10122 * (len4_13663 - num(ramp2_13662))); })); }));
if ((run9_13652 <= 0.0)) {
(void)(run9_13652 = (1.0 + std::floor((num(call(d_13643, undefined, nullptr, uint32_t(0))) * (vast_13645 ? 1.7 : 4.5)))));
}
(void)(x2_13649 = ({ Value t10130 = x2_13649; add(t10130, add(Value(len4_13663), (((run9_13652 = (run9_13652 - 1.0)) > 0.0) ? ({ const Value t10124 = d_13643; ({ const Value t10125[] = {Value(20.0), Value(170.0)}; invoke(t10124, NM(664), SITE(6276), t10125, uint32_t(2)); }); }) : (vast_13645 ? ({ const Value t10126 = d_13643; ({ const Value t10127[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R6_13502, NM(707), SITE(6277))) - 0.6)))))}; invoke(t10126, NM(664), SITE(6278), t10127, uint32_t(2)); }); }) : ({ const Value t10128 = d_13643; ({ const Value t10129[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R6_13502, NM(707), SITE(6279))))))}; invoke(t10128, NM(664), SITE(6280), t10129, uint32_t(2)); }); }))))); }));
}
} }
double from4_13654 = Jmax(num((less(x2_13649, Value(stop2_13537), 1) ? Value((num(L5_13505) - tail4_13536)) : x2_13649)), (stop2_13537 - 1500.0)); double rest5_13655 = ((num(L5_13505) - from4_13654) - 120.0); double ramp_13656 = Jmin(320.0, (rest5_13655 / 4.0)); double len3_13657 = rest5_13655;
(void)({ const Value t10131 = arcs_13533; ({ const Value t10132[] = {made(SHAPE(100), {Value(from4_13654), Value(len3_13657), Value(ramp_13656), Value(((turn8_13535 - psi2_13650) / (len3_13657 - ramp_13656))), Value(psi2_13650), Value(std::fabs(((len3_13657 - ramp_13656) / ({ const double t10133 = (turn8_13535 - psi2_13650); truthy(t10133) ? t10133 : 1e-9; }))))})}; invoke(t10131, NM(2), SITE(6281), t10132, uint32_t(1)); }); });
}
}
}
Value bend4_13543 = Value(function(w686, "bend4", 1, {arcs_13533, want_13534}, 2));
(void)({ const Value t10134 = bend4_13543; set(out10_13508, NM(708), t10134, SITE(6282)); t10134; });
(void)({ const Value t10135 = arcs_13533; set(out10_13508, NM(709), t10135, SITE(6283)); t10135; });
Value items_13544 = Value(array()); Value taken2_13545 = Value(array());
(void)({ const Value t10136 = items_13544; set(out10_13508, NM(663), t10136, SITE(6284)); t10136; });

Value put7_13547 = Value(function(w689, "put7", 2, {c2_13501, items_13544}, 2));
Value fuelAt_13548 = ((!truthy(get(R6_13502, NM(710), SITE(6292))) && !truthy(get(R6_13502, NM(699), SITE(6293)))) ? Value(array()) : (truthy(get(R6_13502, NM(699), SITE(6291))) ? listed({Value(Jmax(1900.0, ({ Value t10139 = element(foot8_13515, 0.0); (num(t10139) - num(({ const Value t10137 = r4_13503; ({ const Value t10138[] = {Value(900.0), Value(1800.0)}; invoke(t10137, NM(664), SITE(6285), t10138, uint32_t(2)); }); }))); }))), Value(({ double t10143 = (num(L5_13505) - 1900.0); Jmin(t10143, num(({ Value t10142 = element(foot8_13515, 1.0); add(t10142, ({ const Value t10140 = r4_13503; ({ const Value t10141[] = {Value(900.0), Value(1800.0)}; invoke(t10140, NM(664), SITE(6286), t10141, uint32_t(2)); }); })); }))); }))}) : ({ const Value t10148 = ({ Arr* t10144 = array(1); spread(t10144, ({ const Value t10147 = ({ const Value t10145[] = {Value(Jmax(1.0, Jround((({ double t10146 = (num(L5_13505) / G.KM_1467); (t10146 / num(get(R6_13502, NM(710), SITE(6288)))); }) + 0.15))))}; call(global(NM(122), SITE(6287)), undefined, t10145, uint32_t(1)); }); invoke(t10147, NM(112), SITE(6289), nullptr, uint32_t(0)); })); Value{t10144}; }); ({ const Value t10149[] = {Value(function(w690, "", 3, {r4_13503, L5_13505}, 2))}; invoke(t10148, NM(16), SITE(6290), t10149, uint32_t(1)); }); })));
Value nth2_13549 = ({ const Value t10150 = f746(get(c2_13501, NM(632), SITE(6294)), journeys9_13442, JOURNEYS_13436, seed2_13432); ({ const Value t10151[] = {Value(function(w691, "", 2, {c2_13501, Value(reinterpret_cast<uint64_t>(REG_13435), 0)}, 2)), get(c2_13501, NM(632), SITE(6295))}; invoke(t10150, NM(132), SITE(6296), t10151, uint32_t(2)); }); });
Value towny_13550 = f740(c2_13501, TX(492), REG_13435); bool first4_13551 = ({ Value t10154 = get(c2_13501, NM(495), SITE(6297)); equal(t10154, ({ const Value t10152 = f746(get(c2_13501, NM(632), SITE(6298)), journeys9_13442, JOURNEYS_13436, seed2_13432); ({ const Value t10153[] = {Value(function(w692, "", 1, {c2_13501}, 2))}; invoke(t10152, NM(711), SITE(6299), t10153, uint32_t(1)); }); })); });
(void)({ const Value t10155 = fuelAt_13548; ({ const Value t10156[] = {Value(function(w695, "", 2, {L5_13505, high4_13532, taken2_13545, R6_13502, put7_13547, r4_13503, c2_13501, Value(first4_13551), nth2_13549, out10_13508, Value(reinterpret_cast<uint64_t>(land2_13434), 0), Value(reinterpret_cast<uint64_t>(NAMES14_13437), 0), towny_13550, Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(REG_13435), 0), items_13544, humps_13530, Value(m3_13521), X_13519, E2_13527, H7_13525, G22_13526}, 2))}; invoke(t10155, NM(21), SITE(6300), t10156, uint32_t(1)); }); });
if (truthy(get(R6_13502, NM(699), SITE(6301)))) {
{
(void)({ Value t10163 = top3_13514->v; f689(TX(622), t10163, made(SHAPE(104), {({ Value t10162 = ({ const Value t10157 = r4_13503; ({ const Value t10158[] = {({ const Value t10159 = get(NAMES14_13437->v, NM(699), SITE(6302)); truthy(t10159) ? t10159 : get(NAMES14_13437->v, NM(60), SITE(6303)); })}; invoke(t10157, NM(267), SITE(6304), t10158, uint32_t(1)); }); }); add(t10162, (truthy(({ const Value t10160 = r4_13503; ({ const Value t10161[] = {Value(0.7)}; invoke(t10160, NM(668), SITE(6307), t10161, uint32_t(1)); }); })) ? element(get(NAMES14_13437->v, NM(712), SITE(6305)), 0.0) : element(get(NAMES14_13437->v, NM(712), SITE(6306)), 1.0))); }), Value(Jround(num(element(f684(top3_13514->v, humps_13530, m3_13521, X_13519, E2_13527, H7_13525, G22_13526), 0.0))))}), c2_13501, items_13544); });
(void)({ Value t10164 = add(top3_13514->v, Value(130.0)); f689(TX(623), t10164, made(SHAPE(105), {TX(624)}), c2_13501, items_13544); });
if (truthy(get(get(R6_13502, NM(699), SITE(6308)), NM(713), SITE(6309)))) {
(void)({ Value t10168 = add(top3_13514->v, Value(40.0)); f689(TX(616), t10168, made(SHAPE(106), {get(get(R6_13502, NM(699), SITE(6310)), NM(713), SITE(6311)), Value(62.0), Value(std::floor((num(call(r4_13503, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t10165 = r4_13503; ({ const Value t10166[] = {({ const Value t10167 = get(NAMES14_13437->v, NM(699), SITE(6312)); truthy(t10167) ? t10167 : get(NAMES14_13437->v, NM(60), SITE(6313)); })}; invoke(t10165, NM(267), SITE(6314), t10166, uint32_t(1)); }); })}), c2_13501, items_13544); });
}
(void)({ const Value t10169 = taken2_13545; ({ const Value t10170[] = {listed({Value((num(top3_13514->v) - 500.0)), add(top3_13514->v, Value(500.0))})}; invoke(t10169, NM(2), SITE(6315), t10170, uint32_t(1)); }); });
}
}
if (truthy(get(R6_13502, NM(699), SITE(6316)))) {
{
Value pins2_13707 = ({ const Value t10171 = arcs_13533; ({ const Value t10172[] = {Value(function(w699, "", 1, {}, 2))}; invoke(t10171, NM(70), SITE(6317), t10172, uint32_t(1)); }); });
(void)({ const Value t10173 = pins2_13707; ({ const Value t10174[] = {Value(function(w700, "", 2, {put7_13547, Value(reinterpret_cast<uint64_t>(top3_13514), 0), pins2_13707, high4_13532, humps_13530, Value(m3_13521), X_13519, E2_13527, H7_13525, G22_13526, c2_13501, items_13544}, 2))}; invoke(t10173, NM(21), SITE(6318), t10174, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t10175 = get(R6_13502, NM(487), SITE(6319)); !truthy(t10175) ? t10175 : Value(!truthy(get(R6_13502, NM(142), SITE(6320)))); }))) {
{
Value name_13713 = f745(r4_13503, ({ const Value t10176 = get(R6_13502, NM(714), SITE(6321)); truthy(t10176) ? t10176 : get(NAMES14_13437->v, NM(715), SITE(6322)); }), NAMES14_13437);
const Value t10182 = listOf((truthy(({ const Value t10181 = get(land2_13434->v, NM(483), SITE(6323)); !truthy(t10181) ? t10181 : get(R6_13502, NM(256), SITE(6324)); })) ? listed({Value(({ double t10178 = ({ double t10177 = G.OPEN_1024; (t10177 - num(element(G.PAVED_1025, 0.0))); }); (t10178 - (truthy(f740(f754(c2_13501, journeys9_13442, JOURNEYS_13436, seed2_13432), TX(625), REG_13435)) ? G.OPEN_1024 : 0.0)); })), Value(({ double t10180 = ({ double t10179 = G.OPEN_1024; (t10179 - num(element(G.PAVED_1025, 1.0))); }); (t10180 - (truthy(f740(f753(c2_13501, journeys9_13442, JOURNEYS_13436, seed2_13432), TX(625), REG_13435)) ? G.OPEN_1024 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_13714 = element(t10182, 0.0); Value b_13715 = element(t10182, 1.0);
(void)f689(TX(492), a2_13714, made(SHAPE(107), {name_13713, Value((num(add(get(c2_13501, NM(486), SITE(6325)), L5_13505)) - num(b_13715)))}), c2_13501, items_13544);
}
}
if (truthy(get(R6_13502, NM(142), SITE(6326)))) {
(void)({ const Value t10183 = R6_13502; ({ const Value t10184[] = {out10_13508, made(SHAPE(108), {put7_13547, r4_13503, seed2_13432->v, Value(function(w703, "name", 0, {r4_13503, c2_13501, Value(reinterpret_cast<uint64_t>(NAMES14_13437), 0)}, 2)), Value(function(w704, "fuel", 2, {taken2_13545, put7_13547, r4_13503, c2_13501, Value(reinterpret_cast<uint64_t>(NAMES14_13437), 0), items_13544}, 2))})}; invoke(t10183, NM(142), SITE(6327), t10184, uint32_t(2)); }); });
}
Value build10_13553 = ({ const Value t10185 = get(R6_13502, NM(717), SITE(6328)); truthy(t10185) ? t10185 : Value(array()); });
for (Walk t10186(build10_13553); t10186.next();) { const Value t10187 = listOf(t10186.now()); Value kind4_13718 = element(t10187, 0.0); Value n4_13719 = element(t10187, 1.0); Value a2_13720 = element(t10187, 2.0); Value b_13721 = element(t10187, 3.0); Value da_13722 = element(t10187, 4.0); Value db5_13723 = element(t10187, 5.0);
{ double q2_13724 = std::floor(num(add(n4_13719, call(r4_13503, undefined, nullptr, uint32_t(0)))));
for (; (q2_13724 > 0.0); (q2_13724 = (q2_13724 - 1.0))) {
{ double t_13725 = 0.0;
for (; (t_13725 < 14.0); (t_13725 = (t_13725 + 1.0))) {
{
Value len3_13726 = ({ const Value t10190 = r4_13503; ({ const Value t10191[] = {a2_13720, b_13721}; invoke(t10190, NM(664), SITE(6329), t10191, uint32_t(2)); }); }); Value x2_13727 = ({ const Value t10192 = r4_13503; ({ const Value t10193[] = {Value(900.0), Value((num(L5_13505) - 900.0))}; invoke(t10192, NM(664), SITE(6330), t10193, uint32_t(2)); }); });
if (truthy(({ const Value t10196 = ({ const Value t10194 = arcs_13533; ({ const Value t10195[] = {Value(function(w705, "", 1, {x2_13727, len3_13726}, 2))}; invoke(t10194, NM(73), SITE(6331), t10195, uint32_t(1)); }); }); truthy(t10196) ? t10196 : Value(!f687(x2_13727, len3_13726, 260.0, L5_13505, taken2_13545)); }))) {
continue;
}
if (equal(kind4_13718, TX(495))) {
{
double depth2_13729 = ({ Value t10201 = ({ const Value t10197 = r4_13503; ({ const Value t10198[] = {da_13722, db5_13723}; invoke(t10197, NM(664), SITE(6332), t10198, uint32_t(2)); }); }); Jmin(num(t10201), ({ Value t10200 = element(f684(x2_13727, humps_13530, m3_13521, X_13519, E2_13527, H7_13525, G22_13526), 0.0); (num(t10200) - num(({ const Value t10199 = get(R6_13502, NM(433), SITE(6333)); !t10199.none() ? t10199 : Value((-99.0)); }))); })); });
Value it_13730 = ({ double t10205 = (num(x2_13727) - (num(len3_13726) / 2.0)); f689(kind4_13718, Value(t10205), made(SHAPE(109), {len3_13726, Value(depth2_13729), ({ Value t10202 = add(get(c2_13501, NM(486), SITE(6334)), x2_13727); add(t10202, Value((num(len3_13726) / 2.0))); }), ({ const Value t10203 = r4_13503; ({ const Value t10204[] = {get(NAMES14_13437->v, NM(701), SITE(6335))}; invoke(t10203, NM(267), SITE(6336), t10204, uint32_t(1)); }); })}), c2_13501, items_13544); });
if (truthy(get(R6_13502, NM(89), SITE(6337)))) {
{
(void)({ const bool t10206 = true; set(it_13730, NM(137), Value(t10206), SITE(6338)); t10206; });
if (less(len3_13726, Value(1450.0), 1)) {
{
Value H8_13731 = ({ const Value t10207 = r4_13503; ({ Arr* t10208 = array(1); spread(t10208, get(R6_13502, NM(89), SITE(6339))); const Value t10208r = invoke(t10207, NM(664), SITE(6340), t10208->a, uint32_t(t10208->n)); keep(t10208); t10208r; }); }); double half6_13732 = Jmax(((num(H8_13731) * G.PI2_1465) / 0.084), 500.0);
(void)({ const Value t10209 = humps_13530; ({ const Value t10210[] = {listed({add(x2_13727, Value(({ double t10211 = (((num(len3_13726) / 2.0) - half6_13732) - 60.0); (t10211 * ((num(call(r4_13503, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half6_13732), H8_13731})}; invoke(t10209, NM(2), SITE(6341), t10210, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t10216 = (num(x2_13727) - (num(len3_13726) / 2.0)); f689(kind4_13718, Value(t10216), made(SHAPE(110), {len3_13726, ({ Value t10212 = add(get(c2_13501, NM(486), SITE(6342)), x2_13727); add(t10212, Value((num(len3_13726) / 2.0))); }), ({ Value t10215 = f745(r4_13503, ({ const Value t10213 = get(R6_13502, NM(719), SITE(6343)); truthy(t10213) ? t10213 : get(c2_13501, NM(199), SITE(6344)); }), NAMES14_13437); add(t10215, ({ const Value t10214 = get(land2_13434->v, NM(720), SITE(6345)); !t10214.none() ? t10214 : TX(626); })); })}), c2_13501, items_13544); });
}
break;
}
} }
} }
}
Value seen4_13554 = construct(global(NM(306), SITE(6346)), nullptr, uint32_t(0)); Value sights9_13555 = ({ const Value t10217 = get(R6_13502, NM(721), SITE(6347)); ({ const Value t10218[] = {Value(function(w706, "", 1, {c2_13501, Value(reinterpret_cast<uint64_t>(owners_13459), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(REG_13435), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0)}, 2))}; invoke(t10217, NM(70), SITE(6348), t10218, uint32_t(1)); }); });
Value was_13556 = Value(array());
Value put__13557 = Value(array());
if (truthy(lengthOf(sights9_13555, SITE(6349)))) {
{ Box* x2_13737 = box((truthy(get(R6_13502, NM(177), SITE(6357))) ? ({ const Value t10227 = r4_13503; ({ Arr* t10228 = array(1); spread(t10228, get(R6_13502, NM(177), SITE(6354))); const Value t10228r = invoke(t10227, NM(664), SITE(6355), t10228->a, uint32_t(t10228->n)); keep(t10228); t10228r; }); }) : ({ const Value t10229 = r4_13503; ({ const Value t10230[] = {Value(2500.0), Value(7000.0)}; invoke(t10229, NM(664), SITE(6356), t10230, uint32_t(2)); }); })));
for (bool t10226 = false;; t10226 = true) { if (t10226) { x2_13737 = box(x2_13737->v); (void)(x2_13737->v = ({ Value t10225 = x2_13737->v; add(t10225, (truthy(get(R6_13502, NM(487), SITE(6353))) ? ({ const Value t10219 = r4_13503; ({ const Value t10220[] = {Value(1400.0), Value(2400.0)}; invoke(t10219, NM(664), SITE(6350), t10220, uint32_t(2)); }); }) : ({ Value t10224 = ({ const Value t10221 = get(R6_13502, NM(359), SITE(6351)); truthy(t10221) ? t10221 : Value(3200.0); }); add(t10224, Value(({ Value t10223 = ({ const Value t10222 = get(R6_13502, NM(722), SITE(6352)); truthy(t10222) ? t10222 : Value(5200.0); }); (num(t10223) * (-std::log((1.0 - (0.95 * num(call(r4_13503, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t10231 = x2_13737->v; less(t10231, Value((num(L5_13505) - (truthy(get(R6_13502, NM(177), SITE(6358))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f709(sights9_13555, seen4_13554, x2_13737, was_13556, put__13557), SITE(6359)))) {
{
if (truthy(({ const Value t10232 = sights9_13555; ({ const Value t10233[] = {Value(function(w712, "", 1, {seen4_13554}, 2))}; invoke(t10232, NM(597), SITE(6360), t10233, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t10236 = listOf(({ const Value t10234 = r4_13503; ({ const Value t10235[] = {f709(sights9_13555, seen4_13554, x2_13737, was_13556, put__13557)}; invoke(t10234, NM(267), SITE(6361), t10235, uint32_t(1)); }); })); Value what_13739 = element(t10236, 0.0); Value a2_13740 = element(t10236, 1.0); Value b_13741 = element(t10236, 2.0); Value flat12_13742 = element(t10236, 3.0); Value z_13743 = ({ const Value t10237 = r4_13503; ({ const Value t10238[] = {a2_13740, b_13741}; invoke(t10237, NM(664), SITE(6362), t10238, uint32_t(2)); }); });
(void)({ const Value t10239 = was_13556; ({ const Value t10240[] = {what_13739}; invoke(t10239, NM(2), SITE(6363), t10240, uint32_t(1)); }); });
if (truthy(({ const bool t10243 = !truthy(({ const Value t10241 = G.MANY3_1132; ({ const Value t10242[] = {what_13739}; invoke(t10241, NM(84), SITE(6364), t10242, uint32_t(1)); }); })); t10243 ? Value(t10243) : get(R6_13502, NM(487), SITE(6365)); }))) {
(void)({ const Value t10244 = seen4_13554; ({ const Value t10245[] = {what_13739}; invoke(t10244, NM(307), SITE(6366), t10245, uint32_t(1)); }); });
}
if (truthy(({ const Value t10249 = ({ const Value t10246 = get(R6_13502, NM(89), SITE(6367)); !truthy(t10246) ? t10246 : Value(less(z_13743, Value(130.0), 0)); }); !truthy(t10249) ? t10249 : ({ const Value t10247 = items_13544; ({ const Value t10248[] = {Value(function(w713, "", 1, {Value(reinterpret_cast<uint64_t>(x2_13737), 0)}, 2))}; invoke(t10247, NM(73), SITE(6368), t10248, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t10250 = was_13556; invoke(t10250, NM(79), SITE(6369), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat12_13742, TX(117))) {
{
if (({ Value t10251 = element(f684(x2_13737->v, humps_13530, m3_13521, X_13519, E2_13527, H7_13525, G22_13526), 0.0); less(t10251, add(get(get(R6_13502, NM(701), SITE(6370)), NM(702), SITE(6371)), Value(14.0)), 1); })) {
{
(void)({ const Value t10252 = was_13556; invoke(t10252, NM(79), SITE(6372), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat12_13742)) {
{
double low9_13750 = 9.0; Value x12_13751 = x2_13737->v;
{ double q2_13752 = (-10.0);
for (; (q2_13752 <= 10.0); (q2_13752 = (q2_13752 + 1.0))) {
{
Value e_13753 = ({ const Value t10254[] = {({ Value t10255 = x2_13737->v; add(t10255, Value((q2_13752 * 120.0))); }), Value(Jmin(1500.0, num(x2_13737->v))), Value(({ double t10256 = (num(L5_13505) - 1500.0); Jmax(t10256, num(x2_13737->v)); }))}; call(G.clamp4_264, undefined, t10254, uint32_t(3)); }); double v_13754 = num(({ Value t10261 = ({ const Value t10257 = global(NM(14), SITE(6373)); ({ Arr* t10258 = array(1); spread(t10258, ({ const Value t10259 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t10260[] = {Value(function(w714, "", 1, {high4_13532, e_13753, humps_13530, Value(m3_13521), X_13519, E2_13527, H7_13525, G22_13526}, 2))}; invoke(t10259, NM(16), SITE(6374), t10260, uint32_t(1)); }); })); const Value t10258r = invoke(t10257, NM(130), SITE(6375), t10258->a, uint32_t(t10258->n)); keep(t10258); t10258r; }); }); add(t10261, Value((std::fabs(q2_13752) * 0.0004))); }));
if ((v_13754 < low9_13750)) {
{
(void)(low9_13750 = v_13754);
(void)(x12_13751 = e_13753);
}
}
}
} }
if ((low9_13750 > 0.034)) {
{
(void)({ const Value t10262 = was_13556; invoke(t10262, NM(79), SITE(6376), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_13737->v = x12_13751);
}
}
}
if (({ Value t10266 = lengthOf(was_13556, SITE(6377)); less(t10266, Value(Jmin(4.0, (num(get(({ const Value t10263[] = {({ const Value t10264 = sights9_13555; ({ const Value t10265[] = {Value(function(w715, "", 1, {}, 2))}; invoke(t10264, NM(16), SITE(6378), t10265, uint32_t(1)); }); })}; construct(global(NM(306), SITE(6379)), t10263, uint32_t(1)); }), NM(111), SITE(6380))) - 1.0))), 1); })) {
(void)({ const Value t10267 = was_13556; invoke(t10267, NM(224), SITE(6381), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t10270 = f707(what_13739, x2_13737->v, put__13557); truthy(t10270) ? t10270 : ({ const Value t10268 = put__13557; ({ const Value t10269[] = {Value(function(w716, "", 1, {Value(reinterpret_cast<uint64_t>(x2_13737), 0)}, 2))}; invoke(t10268, NM(73), SITE(6382), t10269, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t10271 = was_13556; invoke(t10271, NM(79), SITE(6383), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t10272 = x2_13737->v; add(t10272, Value((num(z_13743) * 0.9))); }), L5_13505, 0) && !(equal(what_13739, TX(627)) && !f687(x2_13737->v, Value(900.0), 100.0, L5_13505, taken2_13545)))) {
(void)({ const Value t10273 = put__13557; ({ const Value t10274[] = {listed({what_13739, x2_13737->v})}; invoke(t10273, NM(2), SITE(6384), t10274, uint32_t(1)); }); });
(void)({ Value t10277 = x2_13737->v; f689(TX(616), t10277, made(SHAPE(106), {what_13739, z_13743, Value(std::floor((num(call(r4_13503, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t10275 = listed({TX(628), TX(629), TX(630), TX(631), TX(632), TX(633)}); ({ const Value t10276[] = {what_13739}; invoke(t10275, NM(443), SITE(6386), t10276, uint32_t(1)); }); })) ? f745(r4_13503, get(c2_13501, NM(199), SITE(6385)), NAMES14_13437) : TX(2))}), c2_13501, items_13544); });
}
}
} }
}
{ double x2_13758 = ({ Value t10285 = ({ const Value t10283 = r4_13503; ({ const Value t10284[] = {Value(3.0), Value(7.0)}; invoke(t10283, NM(664), SITE(6388), t10284, uint32_t(2)); }); }); (num(t10285) * G.KM_1467); });
for (; ({ double t10286 = x2_13758; (t10286 < (num(L5_13505) - 2000.0)); }); (void)(x2_13758 = ({ double t10281 = x2_13758; (t10281 + ({ Value t10280 = ({ const Value t10278 = r4_13503; ({ const Value t10279[] = {Value(9.0), Value(15.0)}; invoke(t10278, NM(664), SITE(6387), t10279, uint32_t(2)); }); }); (num(t10280) * G.KM_1467); })); }))) {
{
double at20_13759 = 0.0; double low9_13760 = 1.0;
if ((!equal(get(land2_13434->v, NM(723), SITE(6389)), Value(false)) && !truthy(get(opt_13433, NM(680), SITE(6390))))) {
{ double q2_13761 = 0.0;
for (; (q2_13761 < 17.0); (q2_13761 = (q2_13761 + 1.0))) {
{
double y_13762 = ({ double t10289 = x2_13758; (t10289 + (({ double t10288 = (truthy(double(i32(q2_13761) & i32(1.0))) ? 1.0 : (-1.0)); (t10288 * double(i32((q2_13761 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_13762 < 1500.0) || (y_13762 > (num(L5_13505) - 1500.0))) || equal(({ Value t10291; t10291 = ({ const Value t10292 = land2_13434->v; const Value t10293 = get(t10292, NM(673), SITE(6391)); if (t10293.none()) goto L10290; ({ const Value t10294[] = {out10_13508, Value(y_13762)}; call(t10293, t10292, t10294, uint32_t(2)); }); }); L10290: t10291; }), Value(false)))) {
continue;
}
double v_13763 = num(({ Value t10299 = ({ const Value t10295 = global(NM(14), SITE(6392)); ({ Arr* t10296 = array(1); spread(t10296, ({ const Value t10297 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t10298[] = {Value(function(w717, "", 1, {high4_13532, Value(y_13762), humps_13530, Value(m3_13521), X_13519, E2_13527, H7_13525, G22_13526}, 2))}; invoke(t10297, NM(16), SITE(6393), t10298, uint32_t(1)); }); })); const Value t10296r = invoke(t10295, NM(130), SITE(6394), t10296->a, uint32_t(t10296->n)); keep(t10296); t10296r; }); }); add(t10299, Value((q2_13761 * 0.0004))); }));
if (((v_13763 < low9_13760) && !truthy(({ const Value t10300 = taken2_13545; ({ const Value t10301[] = {Value(function(w718, "", 1, {Value(y_13762)}, 2))}; invoke(t10300, NM(73), SITE(6395), t10301, uint32_t(1)); }); })))) {
{
(void)(low9_13760 = v_13763);
(void)(at20_13759 = y_13762);
}
}
}
} }
}
if (truthy(({ const Value t10303 = ({ const double t10302 = at20_13759; !truthy(t10302) ? Value(t10302) : Value((low9_13760 < 0.06)); }); !truthy(t10303) ? t10303 : Value(f687(Value(at20_13759), Value(200.0), 200.0, L5_13505, taken2_13545)); }))) {
(void)({ double t10305 = at20_13759; f689(TX(55), Value(t10305), made(SHAPE(111), {f745(r4_13503, get(c2_13501, NM(199), SITE(6396)), NAMES14_13437), Value(std::floor((num(({ const Value t10304[] = {seed2_13432->v, Value(77.0), Value(Jround(at20_13759))}; call(G.hash_268, undefined, t10304, uint32_t(3)); })) * 1000000.0)))}), c2_13501, items_13544); });
}
}
} }
if (truthy(get(R6_13502, NM(724), SITE(6397)))) {
{ double q2_13766 = 0.0;
for (; (q2_13766 < 2.0); (q2_13766 = (q2_13766 + 1.0))) {
{
Value x2_13767 = ({ const Value t10307 = r4_13503; ({ const Value t10308[] = {Value(3000.0), Value((num(L5_13505) - 2500.0))}; invoke(t10307, NM(664), SITE(6398), t10308, uint32_t(2)); }); });
if (f687(x2_13767, Value(100.0), 150.0, L5_13505, taken2_13545)) {
(void)f689(TX(623), x2_13767, made(SHAPE(105), {f745(r4_13503, get(c2_13501, NM(199), SITE(6399)), NAMES14_13437)}), c2_13501, items_13544);
}
}
} }
}
(void)({ const Value t10309 = Value(array()); set(out10_13508, NM(156), t10309, SITE(6400)); t10309; });
{ double x2_13768 = ({ Value t10313 = ({ const Value t10311 = r4_13503; ({ const Value t10312[] = {Value(1.0), Value(9.0)}; invoke(t10311, NM(664), SITE(6401), t10312, uint32_t(2)); }); }); (num(t10313) * G.KM_1467); });
for (; ({ double t10314 = x2_13768; (t10314 < (num(L5_13505) - 3000.0)); }); ) {
{
double len3_13769 = ({ Value t10317 = ({ const Value t10315 = r4_13503; ({ const Value t10316[] = {Value(3.0), Value(11.0)}; invoke(t10315, NM(664), SITE(6402), t10316, uint32_t(2)); }); }); (num(t10317) * G.KM_1467); });
(void)({ const Value t10318 = get(out10_13508, NM(156), SITE(6403)); ({ const Value t10319[] = {made(SHAPE(112), {Value(x2_13768), Value(({ double t10320 = (num(L5_13505) - 500.0); Jmin(t10320, (x2_13768 + len3_13769)); })), ({ const bool t10323 = !!truthy(get(R6_13502, NM(726), SITE(6404))); t10323 ? Value(t10323) : ({ const Value t10321 = r4_13503; ({ const Value t10322[] = {Value(0.3)}; invoke(t10321, NM(668), SITE(6405), t10322, uint32_t(1)); }); }); })})}; invoke(t10318, NM(2), SITE(6406), t10319, uint32_t(1)); }); });
(void)(x2_13768 = ({ double t10327 = x2_13768; (t10327 + (len3_13769 + ({ Value t10326 = ({ const Value t10324 = r4_13503; ({ const Value t10325[] = {Value(4.0), Value(16.0)}; invoke(t10324, NM(664), SITE(6407), t10325, uint32_t(2)); }); }); (num(t10326) * G.KM_1467); }))); }));
}
} }
if (truthy(({ const Value t10329 = ({ const Value t10328 = get(R6_13502, NM(699), SITE(6408)); truthy(t10328) ? t10328 : get(R6_13502, NM(487), SITE(6409)); }); truthy(t10329) ? t10329 : get(R6_13502, NM(727), SITE(6410)); }))) {
(void)({ const double t10330 = 0.0; set(get(out10_13508, NM(156), SITE(6411)), NM(82), Value(t10330), SITE(6412)); t10330; });
}
(void)({ const Value t10331 = Value(array()); set(out10_13508, NM(728), t10331, SITE(6413)); t10331; });
{ double x2_13770 = 0.0;
for (; less(Value(x2_13770), L5_13505, 0); (void)(x2_13770 = ({ double t10335 = x2_13770; (t10335 + ({ Value t10334 = ({ const Value t10332 = r4_13503; ({ const Value t10333[] = {Value(3.0), Value(12.0)}; invoke(t10332, NM(664), SITE(6414), t10333, uint32_t(2)); }); }); (num(t10334) * G.KM_1467); })); }))) {
(void)({ const Value t10337 = get(out10_13508, NM(728), SITE(6415)); ({ const Value t10338[] = {({ Obj* t10339 = object(2); t10339->put(NM(7), Value(x2_13770)); copyInto(t10339, ({ const Value t10340 = r4_13503; ({ const Value t10341[] = {(equal(get(out10_13508, NM(696), SITE(6418)), TX(621)) ? listed({G.ASPHALT_1471, G.ASPHALT_1471, G.CONCRETE_1472}) : (truthy(get(R6_13502, NM(730), SITE(6417))) ? listed({G.WORN_1473, G.BROKEN_1474, G.BROKEN_1474}) : (truthy(get(R6_13502, NM(729), SITE(6416))) ? listed({G.ASPHALT_1471, G.WORN_1473, G.WORN_1473}) : listed({G.ASPHALT_1471, G.ASPHALT_1471, G.WORN_1473}))))}; invoke(t10340, NM(267), SITE(6419), t10341, uint32_t(1)); }); })); Value{t10339}; })}; invoke(t10337, NM(2), SITE(6420), t10338, uint32_t(1)); }); });
} }
if (truthy(get(R6_13502, NM(731), SITE(6421)))) {
(void)({ const Value t10342 = get(out10_13508, NM(728), SITE(6422)); ({ const Value t10343[] = {Value(function(w719, "", 2, {r4_13503, R6_13502}, 2))}; invoke(t10342, NM(21), SITE(6423), t10343, uint32_t(1)); }); });
}
(void)({ const Value t10346 = ({ Value t10344 = get(out10_13508, NM(728), SITE(6424)); Value t10345 = get(out10_13508, NM(696), SITE(6425)); f50(t10344, land2_13434->v, R6_13502, t10345, seed2_13432->v, id_13500, L5_13505, items_13544); }); set(out10_13508, NM(728), t10346, SITE(6426)); t10346; });
for (Walk t10347(get(out10_13508, NM(728), SITE(6427))); t10347.next();) { Value q2_13773 = t10347.now();
if (less(get(q2_13773, NM(7), SITE(6428)), Value(0.0), 1)) {
(void)({ const double t10350 = ({ double t10349 = (Jround((num(({ Value t10348 = get(c2_13501, NM(486), SITE(6429)); add(t10348, get(q2_13773, NM(7), SITE(6430))); })) / 10.0)) * 10.0); (t10349 - num(get(c2_13501, NM(486), SITE(6431)))); }); set(q2_13773, NM(7), Value(t10350), SITE(6432)); t10350; });
}
}
(void)({ const Value t10352 = ({ Value t10351 = get(out10_13508, NM(696), SITE(6433)); f44(land2_13434->v, R6_13502, t10351, seed2_13432->v, id_13500, L5_13505, items_13544); }); set(out10_13508, NM(732), t10352, SITE(6434)); t10352; });
if (truthy(get(R6_13502, NM(98), SITE(6435)))) {
(void)f737(out10_13508, put7_13547, seed2_13432);
}
if (truthy(racing2_13542)) {
(void)({ const Value t10353 = arcs_13533; ({ Arr* t10354 = array(1); spread(t10354, ({ const Value t10355[] = {({ const Value t10356[] = {seed2_13432->v, add(Value(9200.0), get(c2_13501, NM(495), SITE(6436))), get(c2_13501, NM(632), SITE(6437))}; call(G.dice2_1468, undefined, t10356, uint32_t(3)); }), made(SHAPE(113), {L5_13505, Value(turn8_13535), R6_13502, items_13544})}; call(G.raceBends_7375, undefined, t10355, uint32_t(2)); })); const Value t10354r = invoke(t10353, NM(2), SITE(6438), t10354->a, uint32_t(t10354->n)); keep(t10354); t10354r; }); });
}
Value tunnels_13559 = ({ const Value t10357 = items_13544; ({ const Value t10358[] = {Value(function(w720, "", 1, {}, 2))}; invoke(t10357, NM(70), SITE(6439), t10358, uint32_t(1)); }); }); Value base11_13560 = (equal(get(out10_13508, NM(696), SITE(6453)), TX(621)) ? ({ const Value t10365 = ({ Value t10360; t10360 = ({ const Value t10361 = get(land2_13434->v, NM(733), SITE(6440)); if (t10361.none()) goto L10359; get(t10361, NM(734), SITE(6441)); }); L10359: t10360; }); !t10365.none() ? t10365 : Value((truthy(({ const Value t10364 = ({ const Value t10362 = r4_13503; ({ const Value t10363[] = {Value((truthy(get(R6_13502, NM(137), SITE(6443))) ? 0.6 : 0.35))}; invoke(t10362, NM(668), SITE(6444), t10363, uint32_t(1)); }); }); !truthy(t10364) ? t10364 : get(land2_13434->v, NM(735), SITE(6445)); })) ? 0.0 : (truthy(get(R6_13502, NM(137), SITE(6442))) ? 130.0 : 120.0))); }) : (equal(get(out10_13508, NM(696), SITE(6452)), TX(492)) ? ({ const Value t10369 = ({ Value t10367; t10367 = ({ const Value t10368 = get(land2_13434->v, NM(733), SITE(6446)); if (t10368.none()) goto L10366; get(t10368, NM(487), SITE(6447)); }); L10366: t10367; }); !t10369.none() ? t10369 : Value(50.0); }) : ({ const Value t10374 = get(R6_13502, NM(733), SITE(6448)); !t10374.none() ? t10374 : (equal(get(out10_13508, NM(696), SITE(6451)), TX(622)) ? Value(80.0) : ({ const Value t10373 = ({ Value t10371; t10371 = ({ const Value t10372 = get(land2_13434->v, NM(733), SITE(6449)); if (t10372.none()) goto L10370; get(t10372, NM(736), SITE(6450)); }); L10370: t10371; }); !t10373.none() ? t10373 : Value(100.0); })); })));
Value zones_13561 = listed({listed({Value(0.0), base11_13560})});
for (Walk t10375(arcs_13533); t10375.next();) { Value o_13778 = t10375.now();
if (truthy(({ const bool t10376 = less(get(o_13778, NM(672), SITE(6454)), Value(900.0), 0); !t10376 ? Value(t10376) : base11_13560; }))) {
{
double v_13779 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_13778, NM(672), SITE(6455))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_13779), base11_13560, 0)) {
(void)({ double t10378 = (num(get(o_13778, NM(7), SITE(6456))) - 120.0); f721(Value(t10378), ({ Value t10377 = get(o_13778, NM(7), SITE(6457)); add(t10377, get(o_13778, NM(85), SITE(6458))); }), Jmax(30.0, v_13779), zones_13561); });
}
}
}
}
for (Walk t10379(tunnels_13559); t10379.next();) { Value t_13780 = t10379.now();
(void)({ double t10381 = (num(get(t_13780, NM(7), SITE(6459))) - 250.0); Value t10382 = ({ Value t10380 = get(t_13780, NM(7), SITE(6460)); add(t10380, get(t_13780, NM(85), SITE(6461))); }); f721(Value(t10381), t10382, (equal(get(out10_13508, NM(696), SITE(6462)), TX(621)) ? 100.0 : 70.0), zones_13561); });
}
(void)({ const Value t10383 = get(out10_13508, NM(728), SITE(6463)); ({ const Value t10384[] = {Value(function(w722, "", 2, {out10_13508, L5_13505, zones_13561}, 2))}; invoke(t10383, NM(21), SITE(6464), t10384, uint32_t(1)); }); });
if (equal(get(out10_13508, NM(696), SITE(6465)), TX(492))) {
{
(void)f721(Value(0.0), Value(600.0), 70.0, zones_13561);
(void)f721(Value((num(L5_13505) - 600.0)), L5_13505, 70.0, zones_13561);
}
}
Value cuts2_13563 = ({ const Value t10385 = zones_13561; ({ const Value t10386[] = {Value(1.0)}; invoke(t10385, NM(74), SITE(6466), t10386, uint32_t(1)); }); }); Value marks5_13564 = ({ const Value t10394 = ({ const Value t10392 = ({ Arr* t10387 = array(1); spread(t10387, ({ const Value t10388[] = {({ Arr* t10389 = array(2); t10389->push(Value(0.0)); spread(t10389, ({ const Value t10390 = cuts2_13563; ({ const Value t10391[] = {Value(function(w723, "", 1, {}, 2))}; invoke(t10390, NM(206), SITE(6467), t10391, uint32_t(1)); }); })); Value{t10389}; })}; construct(global(NM(306), SITE(6468)), t10388, uint32_t(1)); })); Value{t10387}; }); ({ const Value t10393[] = {Value(function(w724, "", 2, {}, 2))}; invoke(t10392, NM(78), SITE(6469), t10393, uint32_t(1)); }); }); ({ const Value t10395[] = {Value(function(w725, "", 1, {L5_13505}, 2))}; invoke(t10394, NM(70), SITE(6470), t10395, uint32_t(1)); }); }); Value lim22_13565 = ({ const Value t10396 = marks5_13564; ({ const Value t10397[] = {Value(function(w726, "", 1, {base11_13560, cuts2_13563}, 2))}; invoke(t10396, NM(16), SITE(6471), t10397, uint32_t(1)); }); });
(void)({ const Value t10398 = Value(array()); set(out10_13508, NM(737), t10398, SITE(6472)); t10398; });
{ double i_13792 = 0.0;
for (; ({ double t10400 = i_13792; less(Value(t10400), lengthOf(marks5_13564, SITE(6473)), 0); }); (i_13792 = (i_13792 + 1.0))) {
{
Value l_13793 = ({ const Value t10401 = get(out10_13508, NM(737), SITE(6474)); ({ const Value t10402[] = {Value((-1.0))}; invoke(t10401, NM(81), SITE(6475), t10402, uint32_t(1)); }); });
if (truthy(({ const Value t10412 = l_13793; !truthy(t10412) ? t10412 : ({ const bool t10411 = ({ Value t10403 = get(l_13793, NM(296), SITE(6476)); equal(t10403, element(lim22_13565, i_13792)); }); t10411 ? Value(t10411) : ({ const Value t10410 = ({ const Value t10408 = ({ const bool t10405 = (({ Value t10404 = element(lim22_13565, i_13792); less(t10404, get(l_13793, NM(296), SITE(6477)), 1); }) || !truthy(element(lim22_13565, i_13792))); !t10405 ? Value(t10405) : get(l_13793, NM(296), SITE(6478)); }); !truthy(t10408) ? t10408 : Value((({ Value t10407 = ({ const Value t10406 = element(marks5_13564, (i_13792 + 1.0)); !t10406.none() ? t10406 : L5_13505; }); (num(t10407) - num(element(marks5_13564, i_13792))); }) < 400.0)); }); !truthy(t10410) ? t10410 : Value(({ double t10409 = (i_13792 + 1.0); less(Value(t10409), lengthOf(marks5_13564, SITE(6479)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t10413 = get(out10_13508, NM(737), SITE(6480)); ({ const Value t10414[] = {made(SHAPE(114), {element(marks5_13564, i_13792), element(lim22_13565, i_13792)})}; invoke(t10413, NM(2), SITE(6481), t10414, uint32_t(1)); }); });
}
} }
(void)({ const Value t10415 = get(out10_13508, NM(737), SITE(6482)); ({ const Value t10416[] = {Value(function(w727, "", 2, {c2_13501, put7_13547, items_13544, Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0)}, 2))}; invoke(t10415, NM(21), SITE(6483), t10416, uint32_t(1)); }); });
if (truthy(get(R6_13502, NM(738), SITE(6484)))) {
(void)f729(out10_13508, put7_13547, seed2_13432);
}
(void)({ const Value t10417 = items_13544; ({ const Value t10418[] = {Value(function(w728, "", 2, {}, 2))}; invoke(t10417, NM(78), SITE(6485), t10418, uint32_t(1)); }); });
return out10_13508;
}
Value w670(const Call& c) { (void)c; Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value opt_13433 = c.fn->held_()[2]; Box* land2_13434 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* NAMES14_13437 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13450 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* levels_13443 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* wished_13456 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* owners_13459 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f670(c[0], REG_13435, seed2_13432, opt_13433, land2_13434, NAMES14_13437, N8_13450, journeys9_13442, JOURNEYS_13436, levels_13443, wished_13456, owners_13459)); }
// function 48608
Value w777(const Call& c) { (void)c;   const Value q2_13942 = c.fn->held_()[0];  Value o_13943 = c[0]; 
return Value((({ double t10846 = ({ Value t10845 = get(q2_13942, NM(486), SITE(6772)); (num(t10845) - num(get(o_13943, NM(486), SITE(6773)))); }); (t10846 - num(get(o_13943, NM(207), SITE(6774)))); }) > 120000.0));
}
// function 49102
Value w800(const Call& c) { (void)c;   Box* day0_13440 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_14027 = c.fn->held_()[1];  Value R6_14029 = c[0]; 
return (equal(Value(kindOf(get(R6_14029, NM(628), SITE(6906)))), TX(543)) ? ({ const Value t10979 = R6_14029; ({ const Value t10980[] = {Value(Jmod(num(add(add(day0_13440->v, Value((num(t_14027) / 24.0))), Value(365.0))), 365.0))}; invoke(t10979, NM(628), SITE(6904), t10980, uint32_t(1)); }); }) : ({ const Value t10981 = get(R6_14029, NM(628), SITE(6905)); truthy(t10981) ? t10981 : Value(0.0); }));
}
// cash 57466
Value w1005(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value area6_15332 = c.fn->held_()[3];   
(void)({ double t14047 = (num(x_15337) - 0.02); f963(Value(t14047), y_15338, 0.13, 0.06, ({ const Value t14046[] = {TX(836)}; call(tint4_15329, undefined, t14046, uint32_t(1)); }), undefined, area6_15332); });
return undefined;
}
// function 58431
Value w1086(const Call& c) { (void)c;   Box* c2_15418 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_15424 = c.fn->held_()[1];   
(void)({ const Value t15244 = c2_15418->v; ({ const Value t15245[] = {get(q2_15424, NM(365), SITE(9700))}; invoke(t15244, NM(291), SITE(9701), t15245, uint32_t(1)); }); });
if (truthy(get(q2_15424, NM(89), SITE(9702)))) {
{
(void)f1085(q2_15424, c2_15418);
(void)({ const Value t15246 = c2_15418->v; invoke(t15246, NM(291), SITE(9703), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 60075
Value w1135(const Call& c) { (void)c;   Box* c2_16091 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_16103 = c.fn->held_()[1]; Box* A3_16115 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K2_16096 = c.fn->held_()[3]; const Value f3_16140 = c.fn->held_()[4];  Value g_16141 = c[0]; 
Value k_16142 = c2_16091->v;
(void)(A3_16115->v = (equal(g_16141, c2_16091->v) ? al_16103 : Value(1.0)));
(void)(c2_16091->v = g_16141);
(void)({ const Value t17277 = K2_16096; ({ const Value t17278[] = {g_16141}; invoke(t17277, NM(220), SITE(10912), t17278, uint32_t(1)); }); });
(void)call(f3_16140, undefined, nullptr, uint32_t(0));
(void)(c2_16091->v = k_16142);
(void)({ const Value t17279 = K2_16096; ({ const Value t17280[] = {k_16142}; invoke(t17279, NM(220), SITE(10913), t17280, uint32_t(1)); }); });
return undefined;
}
// mirrorRow 60791
double f1158(Value w_16360, Value l_16361, Value X_16362, Value z_16363, Value moon3_16364) { Globals& G = *now_; 
Value B14_16365 = ({ const Value t17925 = w_16360; ({ const Value t17926[] = {X_16362}; invoke(t17925, NM(684), SITE(11363), t17926, uint32_t(1)); }); }); double z1_16366 = Jmax(53.0, num(z_16363)); double r4_16367 = Jmin((z1_16366 * 0.5), 2600.0); Value base11_16368 = ((z1_16366 < 100.0) ? ({ const Value t17927 = w_16360; ({ const Value t17928[] = {X_16362}; invoke(t17927, NM(42), SITE(11364), t17928, uint32_t(1)); }); }) : Value((num(({ Value t17936 = ({ Value t17933 = ({ const Value t17929 = w_16360; ({ const Value t17930[] = {Value((num(X_16362) - r4_16367))}; invoke(t17929, NM(42), SITE(11365), t17930, uint32_t(1)); }); }); add(t17933, ({ const Value t17931 = w_16360; ({ const Value t17932[] = {add(X_16362, Value(r4_16367))}; invoke(t17931, NM(42), SITE(11366), t17932, uint32_t(1)); }); })); }); add(t17936, Value((2.0 * num(({ const Value t17934 = w_16360; ({ const Value t17935[] = {X_16362}; invoke(t17934, NM(42), SITE(11367), t17935, uint32_t(1)); }); }))))); })) / 4.0))); double k_16369 = ((z1_16366 > 100.0) ? 706.0 : 711.0); Value X2_16370 = (truthy(moon3_16364) ? X_16362 : add(X_16362, Value(40000.0)));
Value h4_16371 = ({ const Value t17937 = l_16361; ({ const Value t17938[] = {element(B14_16365, 0.0), X2_16370, Value(z1_16366), base11_16368, Value(k_16369)}; invoke(t17937, NM(844), SITE(11368), t17938, uint32_t(5)); }); });
if (less(element(B14_16365, 2.0), Value(0.002), 1)) {
(void)(h4_16371 = ({ const Value t17939[] = {h4_16371, ({ const Value t17940 = l_16361; ({ const Value t17941[] = {element(B14_16365, 1.0), X2_16370, Value(z1_16366), base11_16368, Value(k_16369)}; invoke(t17940, NM(844), SITE(11369), t17941, uint32_t(5)); }); }), element(B14_16365, 2.0)}; call(G.mix3_265, undefined, t17939, uint32_t(3)); }));
}
Value R6_16372 = ({ Value t17942 = get(l_16361, NM(646), SITE(11370)); element(t17942, element(B14_16365, 0.0)); }); Value Q6_16373 = ({ Value t17943 = get(l_16361, NM(646), SITE(11371)); element(t17943, element(B14_16365, 1.0)); });
if (truthy(({ const Value t17944 = get(R6_16372, NM(724), SITE(11372)); truthy(t17944) ? t17944 : get(Q6_16373, NM(724), SITE(11373)); }))) {
(void)(h4_16371 = Value(Jmax(num(h4_16371), (1.5 + (z1_16366 * 0.012)))));
}
Value on14_16374 = ({ const Value t17945[] = {w_16360, X_16362, Value(1.0)}; call(G.plateauAt_1490, undefined, t17945, uint32_t(3)); });
if (less(on14_16374, Value(0.0), 1)) {
(void)(h4_16371 = ({ const Value t17946[] = {h4_16371, add(base11_16368, Value((Jmin(26.0, ((0.004 * z1_16366) + (0.05 * (z1_16366 - 53.0)))) * num(({ const Value t17947[] = {get(w_16360, NM(492), SITE(11374)), Value(1732.0), Value(((num(X_16362) / (z1_16366 + 300.0)) + (z1_16366 / 900.0)))}; call(G.noise_269, undefined, t17947, uint32_t(3)); }))))), on14_16374}; call(G.mix3_265, undefined, t17946, uint32_t(3)); }));
}
return ({ double t17953 = ({ Value t17950 = h4_16371; Jmin(num(t17950), num(add(add(({ const Value t17948 = w_16360; ({ const Value t17949[] = {X_16362}; invoke(t17948, NM(42), SITE(11375), t17949, uint32_t(1)); }); }), Value(5.0)), Value(((z1_16366 - 45.0) * 0.85))))); }); (t17953 - num(({ const Value t17951 = l_16361; ({ const Value t17952[] = {X_16362, Value(z1_16366), Value(1.0)}; invoke(t17951, NM(599), SITE(11376), t17952, uint32_t(3)); }); }))); });
}
// function 61753
Value w1194(const Call& c) { (void)c;     Value v_16624 = c[0]; 
return Value((num(v_16624) * 0.8));
}
// function 61820
Value w1201(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16509 = c.fn->held_()[0]; const Value p_16514 = c.fn->held_()[1]; const Value css12_16511 = c.fn->held_()[2]; const Value I2_16526 = c.fn->held_()[3]; const Value T6_16504 = c.fn->held_()[4]; const Value n3_16516 = c.fn->held_()[5];   
Value V5_16652 = ({ const Value t18754[] = {add(get(G.IN_2056, NM(149), SITE(11860)), Value(0.28))}; call(box11_16509, undefined, t18754, uint32_t(1)); });
(void)({ const Value t18755 = V5_16652; ({ const Value t18756[] = {Value((num(get(p_16514, NM(790), SITE(11861))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f1180(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516)}; invoke(t18755, NM(120), SITE(11862), t18756, uint32_t(5)); }); });
(void)({ const Value t18757 = V5_16652; ({ const Value t18758[] = {Value((num(get(p_16514, NM(790), SITE(11863))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f1180(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516), Value(false)}; invoke(t18757, NM(120), SITE(11864), t18758, uint32_t(6)); }); });
(void)({ const Value t18759 = V5_16652; ({ const Value t18760[] = {Value((num(get(p_16514, NM(790), SITE(11865))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f1180(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516), Value(false)}; invoke(t18759, NM(120), SITE(11866), t18760, uint32_t(6)); }); });
return undefined;
}
// function 62608
Value w1253(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16951 = c.fn->held_()[0]; const Value i_16947 = c.fn->held_()[1]; const Value K2_16946 = c.fn->held_()[2]; const Value T6_16964 = c.fn->held_()[3]; const Value live3_16949 = c.fn->held_()[4]; const Value box11_16960 = c.fn->held_()[5];  Value B14_16969 = c[0]; 
Value R6_16970 = ({ const Value t19300[] = {world_16951, i_16947}; call(G.roomOf_2088, undefined, t19300, uint32_t(2)); });
if (truthy(R6_16970)) {
(void)({ const Value t19301[] = {K2_16946, B14_16969, T6_16964, R6_16970, made(SHAPE(176), {({ const Value t19302 = get(i_16947, NM(492), SITE(12258)); truthy(t19302) ? t19302 : Value(1.0); }), ({ Value t19304; t19304 = ({ const Value t19305 = live3_16949; if (t19305.none()) goto L19303; get(t19305, NM(673), SITE(12259)); }); L19303: t19304; }), ({ const Value t19309 = ({ Value t19307; t19307 = ({ const Value t19308 = live3_16949; if (t19308.none()) goto L19306; invoke(t19308, NM(1093), SITE(12260), nullptr, uint32_t(0)); }); L19306: t19307; }); truthy(t19309) ? t19309 : Value(array()); }), box11_16960})}; call(G.drawRoom_7463, undefined, t19301, uint32_t(5)); });
}
return undefined;
}
// near15 63253
Value f1267(Value X_17068, Value i_17042) { Globals& G = *now_; 
return ({ const Value t19603[] = {Value((num(X_17068) - num(get(i_17042, NM(103), SITE(12488)))))}; call(G.tarmac_2010, undefined, t19603, uint32_t(1)); });
}
Value w1267(const Call& c) { (void)c; const Value i_17042 = c.fn->held_()[0]; return Value(f1267(c[0], i_17042)); }
// function 63382
Value w1300(const Call& c) { (void)c;   const Value K2_17097 = c.fn->held_()[0];  Value q2_17168 = c[0]; 
return ({ const Value t19792 = ({ const Value t19789 = ({ const Value t19787 = q2_17168; !truthy(t19787) ? t19787 : Value(less(element(q2_17168, 2.0), Value(4.4), 3)); }); !truthy(t19789) ? t19789 : ({ Value t19788 = get(K2_17097, NM(580), SITE(12585)); element(t19788, element(q2_17168, 0.0)); }); }); !truthy(t19792) ? t19792 : Value(!truthy(({ const Value t19790 = regex(TX(1110), ""); ({ const Value t19791[] = {element(q2_17168, 0.0)}; invoke(t19790, NM(72), SITE(12586), t19791, uint32_t(1)); }); }))); });
}
// function 63932
Value w1339(const Call& c) { (void)c;     Value a2_17368 = c[0]; 
return ({ const Value t20568 = a2_17368; ({ const Value t20569[] = {TX(497), Value(4.0)}; invoke(t20568, NM(1131), SITE(12977), t20569, uint32_t(2)); }); });
}
// function 63975
Value w1346(const Call& c) { (void)c;   const Value S44_17379 = c.fn->held_()[0];  Value a2_17386 = c[0]; 
Value p_17387 = ({ const Value t20689 = S44_17379; ({ const Value t20690[] = {TX(1210), TX(1179), TX(1396), TX(1121), TX(497), TX(1209)}; invoke(t20689, NM(1128), SITE(13060), t20690, uint32_t(6)); }); });
return ({ const Value t20691 = a2_17386; ({ const Value t20692[] = {p_17387, ({ const Value t20693 = S44_17379; ({ const Value t20694[] = {Value(3.0), Value(7.0)}; invoke(t20693, NM(126), SITE(13061), t20694, uint32_t(2)); }); }), made(SHAPE(181), {(equal(p_17387, TX(1210)) ? TX(1211) : (equal(p_17387, TX(1121)) ? TX(1074) : ({ 0.0; undefined; })))})}; invoke(t20691, NM(1131), SITE(13062), t20692, uint32_t(3)); }); });
}
// function 64124
Value w1380(const Call& c) { (void)c;     Value a2_17453 = c[0]; 
return Value(({ const double t21008 = 0.0; set(a2_17453, NM(723), Value(t21008), SITE(13268)); t21008; }));
}
// function 64475
Value w1433(const Call& c) { (void)c;   const Value cloth4_17559 = c.fn->held_()[0];  Value S45_17562 = c[0]; 
return ({ Obj* t21738 = object(12); copyInto(t21738, ({ const Value t21739 = S45_17562; ({ const Value t21740[] = {TX(1119)}; invoke(t21739, NM(425), SITE(13786), t21740, uint32_t(1)); }); })); t21738->put(NM(460), cloth4_17559); t21738->put(NM(258), cloth4_17559); t21738->put(NM(151), Value(1.0)); t21738->put(NM(900), Value(1.0)); t21738->put(NM(297), Value(0.0)); t21738->put(NM(506), Value(0.0)); t21738->put(NM(507), Value(0.0)); t21738->put(NM(466), Value(0.0)); t21738->put(NM(462), Value(0.0)); t21738->put(NM(286), Value(0.0)); t21738->put(NM(273), TX(1481)); Value{t21738}; });
}
// function 64528
Value w1447(const Call& c) { (void)c;     Value a2_17587 = c[0]; 
return ({ const Value t21852 = a2_17587; ({ const Value t21853[] = {Value(1.0)}; invoke(t21852, NM(143), SITE(13864), t21853, uint32_t(1)); }); });
}
// function 64868
Value w1506(const Call& c) { (void)c;   const Value S44_17704 = c.fn->held_()[0];  Value a2_17713 = c[0]; 
return ({ const Value t22628 = a2_17713; ({ const Value t22629[] = {({ const Value t22630 = S44_17704; ({ const Value t22631[] = {Value((-1.0)), Value(1.0)}; invoke(t22630, NM(1128), SITE(14393), t22631, uint32_t(2)); }); })}; invoke(t22628, NM(143), SITE(14394), t22629, uint32_t(1)); }); });
}
// function 65993
static Sleeper g1637(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18001 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t25059 = S44_18001; ({ const Value t25060[] = {Value(6.0)}; invoke(t25059, NM(1069), SITE(16049), t25060, uint32_t(1)); }); })});
if (truthy(get(get(S44_18001, NM(1083), SITE(16050)), NM(673), SITE(16051)))) {
(void)({ const Value t25061 = get(get(S44_18001, NM(1083), SITE(16052)), NM(673), SITE(16053)); ({ const Value t25062[] = {Value(9.0)}; invoke(t25061, NM(1160), SITE(16054), t25062, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t25063[] = {S44_18001, Value(2.0)}; call(G.panic_7488, undefined, t25063, uint32_t(2)); })});
co_return undefined;
}
Value w1637(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1637(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66008
Value w1639(const Call& c) { (void)c;   const Value S44_18005 = c.fn->held_()[0];  Value a2_18011 = c[0]; Value i_18012 = c[1]; 
return ({ const Value t25125 = a2_18011; ({ const Value t25126[] = {({ Value t25127 = add(get(S44_18005, NM(7), SITE(16097)), Value(3.4)); add(t25127, Value((num(i_18012) * 0.8))); }), get(S44_18005, NM(493), SITE(16098))}; invoke(t25125, NM(1127), SITE(16099), t25126, uint32_t(2)); }); });
}
// function 66040
Value w1643(const Call& c) { (void)c;     Value a2_18020 = c[0]; 
return ({ const Value t25187 = a2_18020; ({ const Value t25188[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t25187, NM(143), SITE(16152), t25188, uint32_t(2)); }); });
}
// trip2 66208
static Sleeper g1669(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18071 = c[0]; Value kind3_18072 = c[1]; 
Value me_18073 = get(S44_18071, NM(1062), SITE(16350)); Value z_18074 = ({ Value t25492 = get(me_18073, NM(493), SITE(16351)); add(t25492, Value((truthy(({ const Value t25490 = G.RIGHT_2138; ({ const Value t25491[] = {get(get(S44_18071, NM(219), SITE(16352)), NM(104), SITE(16353))}; invoke(t25490, NM(443), SITE(16354), t25491, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_18075 = add(get(me_18073, NM(7), SITE(16355)), Value(0.25));
(void)({ const Value t25493 = S44_18071; ({ const Value t25494[] = {TX(1580), Value((-13.0)), me_18073}; invoke(t25493, NM(1113), SITE(16356), t25494, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25495 = S44_18071; ({ const Value t25496[] = {Value(0.75)}; invoke(t25495, NM(1069), SITE(16357), t25496, uint32_t(1)); }); })});
Value a2_18076 = ({ const Value t25500 = ({ const Value t25497 = S44_18071; ({ const Value t25498[] = {({ Obj* t25499 = object(2); copyInto(t25499, G.DRIVER_2102); t25499->put(NM(83), TX(1083)); Value{t25499}; }), x_18075, z_18074}; invoke(t25497, NM(716), SITE(16358), t25498, uint32_t(3)); }); }); set(S44_18071, NM(60), t25500, SITE(16359)); t25500; });
(void)({ const double t25501 = 1.0; set(a2_18076, NM(370), Value(t25501), SITE(16360)); t25501; });
(void)({ const Value t25502 = S44_18071; ({ const Value t25503[] = {TX(1519), Value((-13.0)), me_18073, Value(0.7)}; invoke(t25502, NM(1113), SITE(16361), t25503, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25504 = S44_18071; ({ const Value t25505[] = {Value(1.0)}; invoke(t25504, NM(1069), SITE(16362), t25505, uint32_t(1)); }); })});
if (equal(kind3_18072, TX(1111))) {
{
(void)(co_await Each{({ const Value t25506 = a2_18076; ({ const Value t25507[] = {get(G.WC_2107, NM(1073), SITE(16363)), get(G.Z_2151, NM(621), SITE(16364))}; invoke(t25506, NM(1127), SITE(16365), t25507, uint32_t(2)); }); })});
(void)({ const Value t25508 = S44_18071; ({ const Value t25509[] = {TX(1580), Value((-22.0)), a2_18076}; invoke(t25508, NM(1113), SITE(16366), t25509, uint32_t(3)); }); });
(void)({ const bool t25510 = true; set(a2_18076, NM(1158), Value(t25510), SITE(16367)); t25510; });
(void)({ const Value t25511 = S44_18071; ({ const Value t25512[] = {TX(1617), Value((-24.0)), made(SHAPE(287), {get(G.WC_2107, NM(1073), SITE(16368)), Value(25.0)}), Value(9.0)}; invoke(t25511, NM(1113), SITE(16369), t25512, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25513 = S44_18071; ({ const Value t25514[] = {({ const Value t25515 = S44_18071; ({ const Value t25516[] = {Value(15.0), Value(26.0)}; invoke(t25515, NM(126), SITE(16370), t25516, uint32_t(2)); }); })}; invoke(t25513, NM(1069), SITE(16371), t25514, uint32_t(1)); }); })});
(void)({ const Value t25517 = S44_18071; ({ const Value t25518[] = {TX(1618), Value((-20.0)), a2_18076}; invoke(t25517, NM(1113), SITE(16372), t25518, uint32_t(3)); }); });
(void)({ const bool t25519 = false; set(a2_18076, NM(1158), Value(t25519), SITE(16373)); t25519; });
(void)(co_await Each{({ const Value t25520 = a2_18076; ({ const Value t25521[] = {TX(1133), Value(1.8), made(SHAPE(272), {Value((-1.0))})}; invoke(t25520, NM(1131), SITE(16374), t25521, uint32_t(3)); }); })});
}
} else {
{
Value T6_18077 = ({ const Value t25522 = get(S44_18071, NM(1083), SITE(16375)); ({ const Value t25523[] = {S44_18071, x_18075}; invoke(t25522, NM(1165), SITE(16376), t25523, uint32_t(2)); }); }); Value left_18078 = (truthy(T6_18077) ? Value(({ Value t25524 = get(a2_18076, NM(7), SITE(16377)); less(t25524, get(T6_18077, NM(7), SITE(16378)), 0); })) : Value(1.0)); Value X_18079 = (truthy(T6_18077) ? ({ Value t25525 = get(T6_18077, NM(7), SITE(16379)); add(t25525, Value((truthy(left_18078) ? (-G.SEAT2_2105) : G.SEAT2_2105))); }) : get(a2_18076, NM(7), SITE(16380))); Value back6_18080 = Value(function(w1670, "back6", 0, {S44_18071}, 2));
(void)(co_await Each{({ const Value t25526 = a2_18076; ({ const Value t25527[] = {X_18079, Value((G.TZ_2106 - 0.04)), made(SHAPE(334), {back6_18080})}; invoke(t25526, NM(1127), SITE(16381), t25527, uint32_t(3)); }); })});
if (!truthy(get(S44_18071, NM(158), SITE(16382)))) {
{
(void)({ const double t25528 = (truthy(left_18078) ? 1.0 : (-1.0)); set(a2_18076, NM(370), Value(t25528), SITE(16383)); t25528; });

(void)({ const Value t25530 = ({ const Value t25529 = (truthy(T6_18077) ? TX(1320) : TX(1079)); set(a2_18076, NM(361), t25529, SITE(16384)); t25529; }); set(a2_18076, NM(723), t25530, SITE(16385)); t25530; });
(void)({ const bool t25531 = true; set(S44_18071, NM(1166), Value(t25531), SITE(16386)); t25531; });
Value cup4_18082 = ({ const Value t25532 = S44_18071; ({ const Value t25533[] = {TX(1074), (truthy(T6_18077) ? ({ Value t25534 = get(T6_18077, NM(7), SITE(16387)); add(t25534, Value((truthy(left_18078) ? (-0.2) : 0.2))); }) : add(get(a2_18076, NM(7), SITE(16388)), Value(0.4))), Value((G.TZ_2106 - 0.06)), made(SHAPE(8), {Value((truthy(T6_18077) ? 0.77 : 0.0))})}; invoke(t25532, NM(411), SITE(16389), t25533, uint32_t(4)); }); });
if (truthy(T6_18077)) {
{
(void)(co_await Each{f1671(TX(1320), Value(3.0), undefined, S44_18071, a2_18076)});
while (!truthy(get(S44_18071, NM(158), SITE(16390)))) {
{
Value t_18087 = get(S44_18071, NM(174), SITE(16391)); Value L5_18088 = listed({TX(1320), TX(1320), TX(1463), TX(1463), TX(1619), TX(1464), TX(1320), (less(t_18087, Value(110.0), 1) ? TX(1465) : TX(1320)), (less(t_18087, Value(200.0), 1) ? TX(1465) : TX(1463))}); Value p_18089 = ({ const Value t25535 = S44_18071; ({ const Value t25536[] = {L5_18088}; invoke(t25535, NM(1128), SITE(16392), t25536, uint32_t(1)); }); });
(void)({ const bool t25537 = equal(p_18089, TX(1463)); set(cup4_18082, NM(1158), Value(t25537), SITE(16393)); t25537; });
(void)(co_await Each{({ Value t25542 = (equal(p_18089, TX(1465)) ? ({ const Value t25538 = S44_18071; ({ const Value t25539[] = {Value(18.0), Value(40.0)}; invoke(t25538, NM(126), SITE(16394), t25539, uint32_t(2)); }); }) : ({ const Value t25540 = S44_18071; ({ const Value t25541[] = {Value(5.0), Value(12.0)}; invoke(t25540, NM(126), SITE(16395), t25541, uint32_t(2)); }); })); f1671(p_18089, t25542, made(SHAPE(184), {(equal(p_18089, TX(1463)) ? TX(1074) : (equal(p_18089, TX(1619)) ? TX(1123) : (equal(p_18089, TX(1464)) ? TX(498) : ({ 0.0; undefined; })))), (equal(p_18089, TX(1619)) ? TX(1620) : ({ 0.0; undefined; }))}), S44_18071, a2_18076); })});
(void)({ const bool t25543 = false; set(cup4_18082, NM(1158), Value(t25543), SITE(16396)); t25543; });
}
}
}
} else {
while (!truthy(get(S44_18071, NM(158), SITE(16397)))) {
(void)(co_await Each{f1671(TX(1079), Value(8.0), undefined, S44_18071, a2_18076)});
}
}
(void)({ const bool t25544 = true; set(cup4_18082, NM(1135), Value(t25544), SITE(16398)); t25544; });
(void)({ const double t25545 = 0.0; set(a2_18076, NM(723), Value(t25545), SITE(16399)); t25545; });
(void)({ const Value t25546 = TX(500); set(a2_18076, NM(361), t25546, SITE(16400)); t25546; });
(void)({ const bool t25547 = false; set(S44_18071, NM(1166), Value(t25547), SITE(16401)); t25547; });
(void)(co_await Each{({ const Value t25548 = a2_18076; ({ const Value t25549[] = {TX(1178), Value(1.9)}; invoke(t25548, NM(1131), SITE(16402), t25549, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t25550 = true; set(S44_18071, NM(1167), Value(t25550), SITE(16403)); t25550; });
(void)(co_await Each{({ const Value t25551 = a2_18076; ({ const Value t25552[] = {x_18075, z_18074}; invoke(t25551, NM(1127), SITE(16404), t25552, uint32_t(2)); }); })});
(void)({ const double t25553 = 1.0; set(a2_18076, NM(370), Value(t25553), SITE(16405)); t25553; });
(void)({ const Value t25554 = S44_18071; ({ const Value t25555[] = {TX(1580), Value((-13.0)), me_18073}; invoke(t25554, NM(1113), SITE(16406), t25555, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25556 = S44_18071; ({ const Value t25557[] = {Value(0.8)}; invoke(t25556, NM(1069), SITE(16407), t25557, uint32_t(1)); }); })});
(void)({ const bool t25558 = true; set(a2_18076, NM(1135), Value(t25558), SITE(16408)); t25558; });
(void)({ const Value t25559 = S44_18071; ({ const Value t25560[] = {TX(1519), Value((-12.0)), me_18073, Value(0.15)}; invoke(t25559, NM(1113), SITE(16409), t25560, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25561 = S44_18071; ({ const Value t25562[] = {Value(0.5)}; invoke(t25561, NM(1069), SITE(16410), t25562, uint32_t(1)); }); })});
co_return undefined;
}
Value w1669(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1669(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 66340
static Sleeper g1675(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18097 = c[0]; Value l_18098 = c[1]; 
Value a2_18099 = ({ const Value t25667 = S44_18097; ({ const Value t25668[] = {l_18098}; invoke(t25667, NM(1128), SITE(16431), t25668, uint32_t(1)); }); });
(void)({ const Value t25669 = S44_18097; ({ const Value t25670[] = {TX(1506), Value((-26.0)), a2_18099}; invoke(t25669, NM(1113), SITE(16432), t25670, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25671 = a2_18099; ({ const Value t25672[] = {TX(1464), Value(2.0)}; invoke(t25671, NM(1131), SITE(16433), t25672, uint32_t(2)); }); })});
co_return undefined;
}
Value w1675(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1675(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67557
Value w1811(const Call& c) { (void)c;     Value q2_18517 = c[0]; 
return get(q2_18517, NM(1072), SITE(18090));
}
// function 69144
Value w1887(const Call& c) { (void)c;     Value a2_18736 = c[0]; 
return ({ const Value t29541 = a2_18736; ({ const Value t29542[] = {TX(1129), Value(4.0)}; invoke(t29541, NM(1131), SITE(18955), t29542, uint32_t(2)); }); });
}
// function 76590
Value w2030(const Call& c) { (void)c;     Value p_20354 = c[0]; 
return element(p_20354, 1.0);
}
// cropAt 78786
Value f2057(Value w_20488, Value X_20489, Value side8_20490) { Globals& G = *now_; 
Value T6_20491 = ({ Value t33137 = G.SOWN_2502; element(t33137, get(get(w_20488, NM(104), SITE(21372)), NM(80), SITE(21373))); });
if (truthy(({ const bool t33138 = !truthy(T6_20491); t33138 ? Value(t33138) : get(w_20488, NM(482), SITE(21374)); }))) {
return null;
}
const Value t33141 = listOf(({ const Value t33139 = w_20488; ({ const Value t33140[] = {X_20489}; invoke(t33139, NM(684), SITE(21375), t33140, uint32_t(1)); }); })); Value a2_20492 = element(t33141, 0.0); Value b_20493 = element(t33141, 1.0); Value t_20494 = element(t33141, 2.0); Value RG_20495 = get(get(w_20488, NM(104), SITE(21376)), NM(675), SITE(21377)); Value R6_20496 = element(RG_20495, (less(t_20494, Value(0.5), 0) ? a2_20492 : b_20493));
Box* flag3_20497 = box(null);
for (Keys t33142(T6_20491); t33142.next();) { Value k2_20508 = t33142.now();
if (truthy(element(R6_20496, k2_20508))) {
(void)(flag3_20497->v = k2_20508);
}
}
if (!truthy(flag3_20497->v)) {
return null;
}
Value kind3_20498 = element(T6_20491, flag3_20497->v); Value K2_20499 = element(G.KINDS8_2503, kind3_20498); double i_20500 = std::floor((num(X_20489) / num(get(K2_20499, NM(85), SITE(21378))))); double l_20501 = ({ double t33143 = (i_20500 * num(get(K2_20499, NM(85), SITE(21379)))); (t33143 + (num(get(K2_20499, NM(359), SITE(21380))) / 2.0)); }); double r4_20502 = ({ Value t33144 = add(Value(l_20501), get(K2_20499, NM(85), SITE(21381))); (num(t33144) - num(get(K2_20499, NM(359), SITE(21382)))); });
if ((less(X_20489, Value(l_20501), 0) || less(X_20489, Value(r4_20502), 1))) {
return null;
}
Value M7_20503 = ({ const Value t33146 = w_20488; Value t33145 = get(t33146, NM(1395), SITE(21383)); if (!truthy(t33145)) { t33145 = construct(global(NM(679), SITE(21385)), nullptr, uint32_t(0)); set(t33146, NM(1395), t33145, SITE(21384)); } t33145; }); double key7_20504 = ((i_20500 * 2.0) + (less(side8_20490, Value(0.0), 1) ? 1.0 : 0.0));
Value v_20505 = ({ const Value t33147 = M7_20503; ({ const Value t33148[] = {Value(key7_20504)}; invoke(t33147, NM(75), SITE(21386), t33148, uint32_t(1)); }); });
if ((({ Value t33149 = v_20505; !equal(t33149, ({ 0.0; undefined; })); }) && (!truthy(v_20505) || equal(get(v_20505, NM(83), SITE(21387)), kind3_20498)))) {
return v_20505;
}
if (less(get(M7_20503, NM(111), SITE(21388)), Value(4000.0), 1)) {
(void)({ const Value t33150 = M7_20503; invoke(t33150, NM(530), SITE(21389), nullptr, uint32_t(0)); });
}
double k_20506 = (i_20500 + (less(side8_20490, Value(0.0), 1) ? G.OTHER_2504 : 0.0)); Value h4_20507 = Value(function(w2058, "h4", 1, {w_20488, Value(k_20506)}, 2));
(void)(v_20505 = (((({ Value t33151 = f2058(Value(0.0), w_20488, k_20506); less(t33151, get(K2_20499, NM(87), SITE(21390)), 0); }) && less(({ const Value t33152 = w_20488; ({ const Value t33153[] = {Value(l_20501), Value(function(w2059, "", 1, {Value(reinterpret_cast<uint64_t>(flag3_20497), 0)}, 2))}; invoke(t33152, NM(267), SITE(21391), t33153, uint32_t(2)); }); }), Value(0.8), 1)) && less(({ const Value t33154 = w_20488; ({ const Value t33155[] = {Value(r4_20502), Value(function(w2060, "", 1, {Value(reinterpret_cast<uint64_t>(flag3_20497), 0)}, 2))}; invoke(t33154, NM(267), SITE(21392), t33155, uint32_t(2)); }); }), Value(0.8), 1)) ? made(SHAPE(406), {kind3_20498, K2_20499, Value(l_20501), Value(r4_20502), Value(k_20506), h4_20507}) : null));
if (truthy(v_20505)) {
for (Walk t33156(({ const Value t33157 = w_20488; ({ const Value t33158[] = {Value((l_20501 - 330.0)), Value((r4_20502 + 330.0))}; invoke(t33157, NM(100), SITE(21393), t33158, uint32_t(2)); }); })); t33156.next();) { Value q2_20512 = t33156.now();
{
Value e_20513 = ((({ Value t33159 = get(q2_20512, NM(101), SITE(21396)); !equal(t33159, ({ 0.0; undefined; })); }) && ({ Value t33160 = get(q2_20512, NM(101), SITE(21397)); less(t33160, get(q2_20512, NM(103), SITE(21398)), 1); })) ? get(q2_20512, NM(101), SITE(21394)) : get(q2_20512, NM(103), SITE(21395))); double free4_20514 = (equal(get(q2_20512, NM(83), SITE(21407)), TX(492)) ? 50.0 : ((equal(get(q2_20512, NM(83), SITE(21405)), TX(54)) || equal(get(q2_20512, NM(83), SITE(21406)), TX(55))) ? (less(side8_20490, Value(0.0), 1) ? 210.0 : 0.0) : (equal(get(q2_20512, NM(83), SITE(21404)), TX(623)) ? (less(side8_20490, Value(0.0), 0) ? 70.0 : 0.0) : (equal(get(q2_20512, NM(83), SITE(21403)), TX(616)) ? (truthy(({ const Value t33162 = ({ const Value t33161 = get(q2_20512, NM(493), SITE(21399)); !truthy(t33161) ? t33161 : Value(less(get(q2_20512, NM(493), SITE(21400)), Value(120.0), 1)); }); truthy(t33162) ? t33162 : Value(less(side8_20490, Value(0.0), 1)); })) ? 0.0 : 60.0) : ((equal(get(q2_20512, NM(83), SITE(21401)), TX(495)) || equal(get(q2_20512, NM(83), SITE(21402)), TX(61))) ? 16.0 : 0.0)))));
if (truthy(({ const Value t33164 = ({ const double t33163 = free4_20514; !truthy(t33163) ? Value(t33163) : Value(((num(get(q2_20512, NM(103), SITE(21408))) - free4_20514) < r4_20502)); }); !truthy(t33164) ? t33164 : Value(less(add(e_20513, Value(free4_20514)), Value(l_20501), 1)); }))) {
{
(void)(v_20505 = null);
break;
}
}
}
}
}
if (truthy(({ const Value t33171 = ({ const Value t33165 = v_20505; !truthy(t33165) ? t33165 : Value(!equal(kind3_20498, TX(1945))); }); !truthy(t33171) ? t33171 : Value((({ Value t33169 = ({ const Value t33166[] = {w_20488, Value((l_20501 + 10.0)), side8_20490}; call(G.outlook_1496, undefined, t33166, uint32_t(3)); }); Value t33170 = ({ const Value t33167[] = {w_20488, Value(((l_20501 + r4_20502) / 2.0)), side8_20490}; call(G.outlook_1496, undefined, t33167, uint32_t(3)); }); Jmax(Jmax(num(t33169), num(t33170)), num(({ const Value t33168[] = {w_20488, Value((r4_20502 - 10.0)), side8_20490}; call(G.outlook_1496, undefined, t33168, uint32_t(3)); }))); }) > 0.5)); }))) {
(void)(v_20505 = null);
}
(void)({ const Value t33172 = M7_20503; ({ const Value t33173[] = {Value(key7_20504), v_20505}; invoke(t33172, NM(76), SITE(21409), t33173, uint32_t(2)); }); });
return v_20505;
}
// sideStreets 83192
Value f2321(Value za_22801, Value zb_22802, Value Ha_22803, Value Hb_22804, Box* near15_22173, Value box11_22022, Box* right2_22056, Box* c2_22021, Box* tone3_22122, Box* line10_22118, Box* L5_22079, Box* airy2_22120, Box* PX_22057, Box* PY_22058, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Box* yh_22054, Box* H0_22051, Box* frost_22112, Box* snowy7_22111, Box* white2_22073, Box* ground8_22115, Value st6_22024, Box* here3_22049) { Globals& G = *now_; 
for (Walk t38177(near15_22173->v); t38177.next();) { Value i_22805 = t38177.now();
{
if (!equal(get(i_22805, NM(83), SITE(24399)), TX(644))) {
continue;
}
Value p_22806 = f2319(get(i_22805, NM(103), SITE(24400)), za_22801, zb_22802, Ha_22803, Hb_22804, PX_22057, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051);
if (((({ double t38179 = ({ Value t38178 = element(element(p_22806, 1.0), 0.0); Jmax(num(t38178), num(element(element(p_22806, 2.0), 0.0))); }); less(Value(t38179), get(box11_22022, NM(7), SITE(24401)), 0); }) || less(Value(({ Value t38180 = element(element(p_22806, 0.0), 0.0); Jmin(num(t38180), num(element(element(p_22806, 3.0), 0.0))); })), right2_22056->v, 1)) || ({ Value t38181 = element(element(p_22806, 2.0), 1.0); less(t38181, element(element(p_22806, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t38182 = c2_22021->v; invoke(t38182, NM(119), SITE(24402), nullptr, uint32_t(0)); });
(void)({ const Value t38183 = c2_22021->v; ({ Arr* t38184 = array(1); spread(t38184, element(p_22806, 0.0)); const Value t38184r = invoke(t38183, NM(326), SITE(24403), t38184->a, uint32_t(t38184->n)); keep(t38184); t38184r; }); });
{ double e_22807 = 1.0;
for (; (e_22807 < 4.0); (e_22807 = (e_22807 + 1.0))) {
(void)({ const Value t38186 = c2_22021->v; ({ Arr* t38187 = array(1); spread(t38187, element(p_22806, e_22807)); const Value t38187r = invoke(t38186, NM(276), SITE(24404), t38187->a, uint32_t(t38187->n)); keep(t38187); t38187r; }); });
} }
(void)({ const Value t38188 = c2_22021->v; invoke(t38188, NM(277), SITE(24405), nullptr, uint32_t(0)); });
if (less(za_22801, Value(60.5), 1)) {
{
Value g_22808 = ({ const Value t38189 = c2_22021->v; ({ const Value t38190[] = {Value(0.0), Value(({ Value t38191 = element(element(p_22806, 0.0), 1.0); Jmin(num(t38191), num(element(element(p_22806, 1.0), 1.0))); })), Value(0.0), Value(({ Value t38192 = element(element(p_22806, 2.0), 1.0); Jmax(num(t38192), num(element(element(p_22806, 3.0), 1.0))); }))}; invoke(t38189, NM(301), SITE(24406), t38190, uint32_t(4)); }); });
(void)({ const Value t38193 = g_22808; ({ const Value t38194[] = {Value(0.0), ({ const Value t38195[] = {f2592(za_22801, f2318(frost_22112, L5_22079, snowy7_22111, white2_22073), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049)}; call(G.css2_2554, undefined, t38195, uint32_t(1)); })}; invoke(t38193, NM(45), SITE(24407), t38194, uint32_t(2)); }); });
(void)({ const Value t38196 = g_22808; ({ const Value t38197[] = {Value(1.0), ({ const Value t38198[] = {(less(zb_22802, Value(60.0), 1) ? f2592(zb_22802, f2318(frost_22112, L5_22079, snowy7_22111, white2_22073), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049) : f2318(frost_22112, L5_22079, snowy7_22111, white2_22073))}; call(G.css2_2554, undefined, t38198, uint32_t(1)); })}; invoke(t38196, NM(45), SITE(24408), t38197, uint32_t(2)); }); });
(void)({ const Value t38199 = g_22808; set(c2_22021->v, NM(27), t38199, SITE(24409)); t38199; });
}
} else {
(void)({ Value t38202 = c2_22021->v; ({ const Value t38201 = ({ const Value t38200[] = {f2318(frost_22112, L5_22079, snowy7_22111, white2_22073)}; call(G.css2_2554, undefined, t38200, uint32_t(1)); }); set(t38202, NM(27), t38201, SITE(24410)); t38201; }); });
}
(void)({ const Value t38203[] = {Value(function(w2322, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2))}; call(G.plain2_1087, undefined, t38203, uint32_t(1)); });
(void)({ const Value t38204 = c2_22021->v; invoke(t38204, NM(119), SITE(24411), nullptr, uint32_t(0)); });
(void)({ const Value t38205 = c2_22021->v; ({ Arr* t38206 = array(1); spread(t38206, element(p_22806, 0.0)); const Value t38206r = invoke(t38205, NM(326), SITE(24412), t38206->a, uint32_t(t38206->n)); keep(t38206); t38206r; }); });
(void)({ const Value t38207 = c2_22021->v; ({ Arr* t38208 = array(1); spread(t38208, element(p_22806, 3.0)); const Value t38208r = invoke(t38207, NM(276), SITE(24413), t38208->a, uint32_t(t38208->n)); keep(t38208); t38208r; }); });
(void)({ const Value t38209 = c2_22021->v; ({ Arr* t38210 = array(1); spread(t38210, element(p_22806, 1.0)); const Value t38210r = invoke(t38209, NM(326), SITE(24414), t38210->a, uint32_t(t38210->n)); keep(t38210); t38210r; }); });
(void)({ const Value t38211 = c2_22021->v; ({ Arr* t38212 = array(1); spread(t38212, element(p_22806, 2.0)); const Value t38212r = invoke(t38211, NM(276), SITE(24415), t38212->a, uint32_t(t38212->n)); keep(t38212); t38212r; }); });
(void)({ Value t38216 = c2_22021->v; ({ const Value t38215 = ({ const Value t38213[] = {({ const Value t38214[] = {line10_22118->v, get(L5_22079->v, NM(104), SITE(24416)), Value(0.3)}; call(G.mixc3_2555, undefined, t38214, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2590(za_22801, st6_22024, here3_22049)))))}; call(G.css2_2554, undefined, t38213, uint32_t(2)); }); set(t38216, NM(289), t38215, SITE(24417)); t38215; }); });
(void)({ const double t38217 = 1.0; set(c2_22021->v, NM(290), Value(t38217), SITE(24418)); t38217; });
(void)({ const Value t38218 = c2_22021->v; invoke(t38218, NM(291), SITE(24419), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 83849
Value w2380(const Call& c) { (void)c;   const double u_23244 = num(c.fn->held_()[0]);  Value v2_23248 = c[0]; 
return Value((num(v2_23248) * u_23244));
}
// function 84654
Value w2428(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_23500 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W9_23650 = num(c.fn->held_()[2]); const double m3_23499 = num(c.fn->held_()[3]); Box* y_23501 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T7_23651 = num(c.fn->held_()[5]);  const Value t40468 = listOf(c[0]); Value a2_23653 = element(t40468, 0.0); Value b_23654 = element(t40468, 1.0); Value j_23655 = c[1]; 
return ({ const Value t40469 = c2_22021->v; const Value t40470 = element(t40469, (truthy(j_23655) ? TX(257) : TX(258))); ({ const Value t40471[] = {({ Value t40472 = X_23500->v; add(t40472, Value((((num(a2_23653) * W9_23650) * 0.5) * m3_23499))); }), Value(({ Value t40473 = y_23501->v; (num(t40473) - ((num(b_23654) * T7_23651) * m3_23499)); }))}; call(t40470, t40469, t40471, uint32_t(2)); }); });
}
// function 85528
Value w2498(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24094 = c[0]; Value i_24095 = c[1]; 
return ({ const Value t41778 = c2_22021->v; const Value t41779 = element(t41778, (truthy(i_24095) ? TX(257) : TX(258))); ({ Arr* t41780 = array(1); spread(t41780, p_24094); const Value t41780r = call(t41779, t41778, t41780->a, uint32_t(t41780->n)); keep(t41780); t41780r; }); });
}
// span7 86207
Value f2555(double z2_24479, Box* s2_22044, Box* carX_22052, Value box11_22022, Box* dz_22034, Box* f3_22042, Box* right2_22056) { 
return listed({Value(((num(s2_22044->v) - (({ double t43008 = (num(carX_22052->v) - num(get(box11_22022, NM(7), SITE(27183)))); (t43008 * num(add(Value(z2_24479), dz_22034->v))); }) / num(f3_22042->v))) - 1.0)), add(add(s2_22044->v, Value((({ double t43009 = (num(right2_22056->v) - num(carX_22052->v)); (t43009 * num(add(Value(z2_24479), dz_22034->v))); }) / num(f3_22042->v)))), Value(1.0))});
}
// function 81933
Value w2577(const Call& c) { Globals& G = *now_; (void)c;     Value d_24658 = c[0]; 
return Value((num(d_24658) - ({ double t43077 = G.TAU35_2617; (t43077 * Jround((num(d_24658) / G.TAU35_2617))); })));
}
// near32 81939
Value f2585(Value key7_24669, Box* now4_22104, Box* RG_22035, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* doy_22068) { Globals& G = *now_; 
return ({ const Value t43095[] = {f2584(element(element(RG_22035->v, ra_22074->v), key7_24669), doy_22068), f2584(element(element(RG_22035->v, rb_22075->v), key7_24669), doy_22068), rt_22076->v}; call(G.mixc3_2555, undefined, t43095, uint32_t(3)); });
}
// function 82695
Value w2650(const Call& c) { (void)c;   const Value R6_24896 = c.fn->held_()[0]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24890 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_24893 = num(c.fn->held_()[4]);  Value k2_24924 = c[0]; 
return ({ Value t43456 = get(R6_24896, NM(724), SITE(27452)); element(t43456, ({ const Value t43454 = land2_22039->v; ({ const Value t43455[] = {n3_24890->v, f3_22042->v, add(Value(i0_24893), k2_24924)}; invoke(t43454, NM(1494), SITE(27453), t43455, uint32_t(3)); }); })); });
}
// function 89568
Value w2755(const Call& c) { (void)c;   const Value x_25495 = c.fn->held_()[0];  const Value t44404 = listOf(c[0]); Value a2_25497 = element(t44404, 0.0); Value r4_25498 = element(t44404, 1.0); 
return listed({Value((num(a2_25497) - num(x_25495))), r4_25498});
}
// function 91221
Value w2810(const Call& c) { (void)c;   Box* i_25857 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_25861 = c.fn->held_()[1]; const Value q2_25862 = c.fn->held_()[2]; const Value world_25839 = c.fn->held_()[3];  Value n3_25865 = c[0]; 
return (equal(i_25857->v, chapel_25861) ? (equal(n3_25865, Value(2.0)) ? Value(0.9) : f2808(n3_25865, world_25839, i_25857)) : (equal(n3_25865, Value(2.0)) ? get(q2_25862, NM(152), SITE(28630)) : (equal(n3_25865, Value(5.0)) ? ({ const Value t45108 = get(q2_25862, NM(1636), SITE(28631)); !t45108.none() ? t45108 : f2808(Value(5.0), world_25839, i_25857); }) : (equal(n3_25865, get(q2_25862, NM(91), SITE(28633))) ? get(q2_25862, NM(81), SITE(28632)) : f2808(n3_25865, world_25839, i_25857)))));
}
// h4 91834
Value f2853(double q2_26238, Value K2_26221, Value o_26225) { Globals& G = *now_; 
return ({ const Value t45876[] = {get(get(K2_26221, NM(500), SITE(29067)), NM(492), SITE(29068)), Value((763.0 + q2_26238)), get(o_26225, NM(495), SITE(29069)), get(o_26225, NM(126), SITE(29070))}; call(G.hash_268, undefined, t45876, uint32_t(4)); });
}
// function 92037
Value w2872(const Call& c) { Globals& G = *now_; (void)c;   const Value z_26328 = c.fn->held_()[0]; const double X_26326 = num(c.fn->held_()[1]); const Value w_26327 = c.fn->held_()[2];  Value q2_26329 = c[0]; 
return Value(((({ Value t46057 = get(q2_26329, NM(493), SITE(29183)); less(t46057, Value((num(z_26328) - 25.0)), 1); }) && ({ Value t46060 = add(Value(X_26326), w_26327); less(t46060, Value(({ Value t46059 = get(q2_26329, NM(103), SITE(29184)); (num(t46059) - num(({ Value t46058 = G.HALF3_2917; element(t46058, get(q2_26329, NM(478), SITE(29185))); }))); })), 1); })) && less(Value(X_26326), ({ Value t46062 = get(q2_26329, NM(103), SITE(29186)); add(t46062, ({ Value t46061 = G.HALF3_2917; element(t46061, get(q2_26329, NM(478), SITE(29187))); })); }), 0)));
}
// q2 97700
Value f2968(double n3_26968, Value s2_26954) { Globals& G = *now_; 
return ({ const Value t47550[] = {s2_26954, Value(n3_26968)}; call(G.hash_268, undefined, t47550, uint32_t(2)); });
}
// path4 100946
Value f3080(double a0_27777, double a1_27778, double v0_27779, double v1_27780, Value c2_27731, Value l1_27760, Value r12_27761, Value l2_27762, Value r22_27763, Value ya_27764, Value yb_27765, Value yc_27766, Value yd_27767) { 
(void)({ const Value t49222 = c2_27731; invoke(t49222, NM(119), SITE(31073), nullptr, uint32_t(0)); });
(void)({ const Value t49223 = c2_27731; ({ Arr* t49224 = array(1); spread(t49224, f3079(a0_27777, v0_27779, l1_27760, r12_27761, l2_27762, r22_27763, ya_27764, yb_27765, yc_27766, yd_27767)); const Value t49224r = invoke(t49223, NM(326), SITE(31074), t49224->a, uint32_t(t49224->n)); keep(t49224); t49224r; }); });
(void)({ const Value t49225 = c2_27731; ({ Arr* t49226 = array(1); spread(t49226, f3079(a1_27778, v0_27779, l1_27760, r12_27761, l2_27762, r22_27763, ya_27764, yb_27765, yc_27766, yd_27767)); const Value t49226r = invoke(t49225, NM(276), SITE(31075), t49226->a, uint32_t(t49226->n)); keep(t49226); t49226r; }); });
(void)({ const Value t49227 = c2_27731; ({ Arr* t49228 = array(1); spread(t49228, f3079(a1_27778, v1_27780, l1_27760, r12_27761, l2_27762, r22_27763, ya_27764, yb_27765, yc_27766, yd_27767)); const Value t49228r = invoke(t49227, NM(276), SITE(31076), t49228->a, uint32_t(t49228->n)); keep(t49228); t49228r; }); });
(void)({ const Value t49229 = c2_27731; ({ Arr* t49230 = array(1); spread(t49230, f3079(a0_27777, v1_27780, l1_27760, r12_27761, l2_27762, r22_27763, ya_27764, yb_27765, yc_27766, yd_27767)); const Value t49230r = invoke(t49229, NM(276), SITE(31077), t49230->a, uint32_t(t49230->n)); keep(t49230); t49230r; }); });
(void)({ const Value t49231 = c2_27731; invoke(t49231, NM(277), SITE(31078), nullptr, uint32_t(0)); });
return undefined;
}
// either3 103575
Value f3178(Value k_28674, Value A3_28671, Value B14_28672) { 
return ({ const Value t51140 = element(A3_28671, k_28674); truthy(t51140) ? t51140 : element(B14_28672, k_28674); });
}
// function 103634
Value w3182(const Call& c) { Globals& G = *now_; (void)c;   const double a2_28703 = num(c.fn->held_()[0]); const double b_28704 = num(c.fn->held_()[1]); const double h4_28705 = num(c.fn->held_()[2]);  Value __28709 = c[0]; Value e_28710 = c[1]; 
return listed({listed({({ const Value t51314[] = {Value(a2_28703), Value(b_28704), Value((num(add(e_28710, Value(1.0))) / 9.0))}; call(G.mix3_265, undefined, t51314, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t51315[] = {Value(a2_28703), Value(b_28704), Value((num(add(e_28710, Value(1.0))) / 9.0))}; call(G.mix3_265, undefined, t51315, uint32_t(3)); }), Value((h4_28705 + 0.1))})});
}
// shops 103742
Value f3191(double a2_28798, double w_28799, double h4_28800, double i_28771, Value P15_28768, Value K2_28767, Value L5_28774, bool big4_28777, double X_28773) { Globals& G = *now_; if (missing(h4_28800)) h4_28800 = 3.4; 
double n3_28801 = Jmax(2.0, double(i32((w_28799 / 4.6)) | i32(0.0)));
{ double e_28802 = 0.0;
for (; (e_28802 < n3_28801); (e_28802 = (e_28802 + 1.0))) {
{
double x_28803 = (a2_28798 + ((w_28799 * e_28802) / n3_28801)); double ww_28804 = ((w_28799 / n3_28801) - 0.15); Value q2_28805 = ({ Value t51545 = G.NEON3_3169; element(t51545, ({ Value t51544 = G.COLS3_3170; element(t51544, Jmod(double(i32((i_28771 + e_28802)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t51546 = P15_28768; ({ const Value t51547[] = {Value(x_28803), Value(0.0), Value(ww_28804), Value(h4_28800), ({ const Value t51548 = K2_28767; ({ const Value t51549[] = {({ const Value t51550 = K2_28767; ({ const Value t51551[] = {({ const Value t51552 = L5_28774; ({ const Value t51553[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t51552, NM(193), SITE(32347), t51553, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t51556 = (0.8 * num(get(L5_28774, NM(65), SITE(32348)))); (t51556 * num(({ const Value t51554 = L5_28774; ({ const Value t51555[] = {Value(0.3), Value(0.6)}; invoke(t51554, NM(154), SITE(32349), t51555, uint32_t(2)); }); }))); }))}; invoke(t51550, NM(556), SITE(32350), t51551, uint32_t(3)); }); })}; invoke(t51548, NM(555), SITE(32351), t51549, uint32_t(1)); }); })}; invoke(t51546, NM(476), SITE(32352), t51547, uint32_t(5)); }); });
(void)({ const Value t51557 = P15_28768; ({ const Value t51558[] = {Value(x_28803), Value((h4_28800 - 0.75)), Value(ww_28804), Value(0.75), ({ const Value t51559 = K2_28767; ({ const Value t51560[] = {({ const Value t51561 = K2_28767; ({ const Value t51562[] = {({ const Value t51563 = L5_28774; ({ const Value t51564[] = {({ const Value t51565 = K2_28767; ({ const Value t51566[] = {q2_28805, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t51565, NM(556), SITE(32353), t51566, uint32_t(3)); }); })}; invoke(t51563, NM(193), SITE(32354), t51564, uint32_t(1)); }); }), q2_28805, Value((0.55 * num(get(L5_28774, NM(65), SITE(32355)))))}; invoke(t51561, NM(556), SITE(32356), t51562, uint32_t(3)); }); })}; invoke(t51559, NM(555), SITE(32357), t51560, uint32_t(1)); }); })}; invoke(t51557, NM(476), SITE(32358), t51558, uint32_t(5)); }); });
if (big4_28777) {
{
Value name_28806 = ({ const Value t51567[] = {K2_28767, Value((X_28773 + x_28803)), Value(((i_28771 * 3.0) + e_28802))}; call(G.shopAt_3218, undefined, t51567, uint32_t(3)); });
(void)({ const Value t51568 = P15_28768; ({ const Value t51569[] = {name_28806, Value((x_28803 + (ww_28804 / 2.0))), Value((h4_28800 - 0.58)), ({ const Value t51570[] = {name_28806, Value((ww_28804 - 0.4)), Value(0.44)}; call(G.fitOf_1007, undefined, t51570, uint32_t(3)); }), ({ const Value t51571 = K2_28767; ({ const Value t51572[] = {G.WHITE15_3250, Value(0.95)}; invoke(t51571, NM(555), SITE(32359), t51572, uint32_t(2)); }); })}; invoke(t51568, NM(39), SITE(32360), t51569, uint32_t(5)); }); });
if (less(({ const Value t51573[] = {Value(i_28771), Value(e_28802), Value(4.0)}; call(G.hash_268, undefined, t51573, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t51574 = K2_28767; ({ const Value t51575[] = {Value(((X_28773 + x_28803) + (ww_28804 * 0.5))), Value(60.0), ({ Obj* t51576 = object(3); copyInto(t51576, ({ const Value t51577 = K2_28767; ({ const Value t51578[] = {Value(((i_28771 * 5.0) + e_28802))}; invoke(t51577, NM(631), SITE(32361), t51578, uint32_t(1)); }); })); t51576->put(NM(361), (less(({ const Value t51579[] = {Value(i_28771), Value(e_28802), Value(5.0)}; call(G.hash_268, undefined, t51579, uint32_t(3)); }), Value(0.4), 0) ? TX(498) : TX(500))); t51576->put(NM(370), Value((truthy(double(i32(e_28802) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t51576}; })}; invoke(t51574, NM(505), SITE(32362), t51575, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// robots 117419
Value f3497(Value K2_31294, Value Q6_31295, double z_31296, Value share9_31297) { Globals& G = *now_; 
if (truthy(get(K2_31294, NM(1720), SITE(35571)))) {
return undefined;
}
const Value t56991 = K2_31294; needObject(t56991); Value time_31298 = get(t56991, NM(502), SITE(35572)); double v_31299 = 1.9; double G22_31300 = 36.0; const Value t56993 = listOf(({ const Value t56992[] = {K2_31294, Value(z_31296), Value(3.0)}; call(G.span3_3681, undefined, t56992, uint32_t(3)); })); Value x02_31301 = element(t56993, 0.0); Value x12_31302 = element(t56993, 1.0); double off3_31303 = (v_31299 * num(time_31298));
{ double i_31304 = (std::floor(((num(x02_31301) - off3_31303) / G22_31300)) - 1.0);
for (; ({ double t56995 = i_31304; (t56995 <= std::ceil(((num(x12_31302) - off3_31303) / G22_31300))); }); (i_31304 = (i_31304 + 1.0))) {
{
if (less(({ const Value t56996[] = {get(Q6_31295, NM(492), SITE(35573)), Value(7390.0), Value(i_31304)}; call(G.hash_268, undefined, t56996, uint32_t(3)); }), share9_31297, 1)) {
continue;
}
double X_31305 = ((i_31304 * G22_31300) + off3_31303);
if ((less(Value(X_31305), add(({ const Value t56997 = Q6_31295; ({ const Value t56998[] = {Value(z_31296)}; invoke(t56997, NM(60), SITE(35574), t56998, uint32_t(1)); }); }), Value(10.0)), 0) || (X_31305 > (num(({ const Value t56999 = Q6_31295; ({ const Value t57000[] = {Value(z_31296)}; invoke(t56999, NM(129), SITE(35575), t57000, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t57001 = K2_31294; ({ const Value t57002[] = {made(SHAPE(563), {TX(2324), Value(double(i32(i_31304) & i32(7.0))), Value(X_31305), Value(1.0), Value(v_31299), Value(1.24), ({ Value t57003 = listed({TX(2325), TX(1769), TX(1775)}); element(t57003, Jmod(std::fabs(i_31304), 3.0)); }), Value(X_31305), Value(0.0)}), Value(z_31296), Value(function(w3498, "", 1, {K2_31294}, 2))}; invoke(t57001, NM(1596), SITE(35576), t57002, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 119351
Value w3651(const Call& c) { (void)c;   const Value K2_32459 = c.fn->held_()[0]; const Value q2_32463 = c.fn->held_()[1]; const Value X_32466 = c.fn->held_()[2];   
return f3656(K2_32459, q2_32463, X_32466);
}
// mat5 121351
Value f3732(Value q2_33059, Value K2_33041, Box* mat5_33058) { 
return ({ const Value t60948 = K2_33041; ({ const Value t60949[] = {({ const Value t60950 = mat5_33058->v; ({ const Value t60951[] = {q2_33059}; invoke(t60950, NM(1750), SITE(37984), t60951, uint32_t(1)); }); })}; invoke(t60948, NM(555), SITE(37985), t60949, uint32_t(1)); }); });
}
Value w3732(const Call& c) { (void)c; const Value K2_33041 = c.fn->held_()[0]; Box* mat5_33058 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3732(c[0], K2_33041, mat5_33058)); }
// pencil_ 123124
Value f3826(Value K2_33806, Value P15_33807, Value a2_33808, Value w_33809, Value s2_33810, Value X_33811, Value o_33812) { Globals& G = *now_; if (missing(o_33812)) o_33812 = Value(object()); 
const Value t62619 = K2_33806; needObject(t62619); Value L5_33813 = get(t62619, NM(207), SITE(38932)); Value f3_33814 = ({ const Value t62620[] = {K2_33806}; call(G.near6_3171, undefined, t62620, uint32_t(1)); }); Value neon_33816 = ({ const Value t62621 = get(o_33812, NM(821), SITE(38933)); !t62621.none() ? t62621 : Value(1.0); }); Value fl_33817 = ({ const Value t62622 = get(o_33812, NM(577), SITE(38934)); truthy(t62622) ? t62622 : Value((5.0 + double(i32((num(f3827(1.0, s2_33810)) * 6.0)) | i32(0.0)))); }); double h4_33818 = 3.25; double g_33819 = 3.7; double top3_33820 = (g_33819 + (num(fl_33817) * h4_33818)); Value ti_33821 = ({ Value t62623 = G.TILE4_3981; element(t62623, double(i32((num(f3827(2.0, s2_33810)) * 8.0)) | i32(0.0))); }); Value wall6_33822 = ({ const Value t62624[] = {ti_33821}; call(f3_33814, undefined, t62624, uint32_t(1)); }); Value kind3_33823 = f3827(3.0, s2_33810); Value on14_33824 = ({ const Value t62625[] = {K2_33806}; call(G.signOn_3960, undefined, t62625, uint32_t(1)); }); bool big4_33825 = less(get(P15_33807, NM(302), SITE(38935)), Value(5.0), 1); Value Z7_33826 = ({ const Value t62626 = get(o_33812, NM(867), SITE(38936)); truthy(t62626) ? t62626 : Value(G.FZ_3957); });
(void)({ const Value t62627[] = {K2_33806, P15_33807, X_33811, a2_33808, w_33809, Value(top3_33820), Z7_33826, Value(11.0), ({ const Value t62628[] = {({ const Value t62629 = ti_33821; ({ const Value t62630[] = {Value(function(w3828, "", 1, {}, 2))}; invoke(t62629, NM(16), SITE(38937), t62630, uint32_t(1)); }); })}; call(f3_33814, undefined, t62628, uint32_t(1)); })}; call(G.flank2_3965, undefined, t62627, uint32_t(9)); });
(void)({ const Value t62631 = P15_33807; ({ const Value t62632[] = {a2_33808, Value(0.0), w_33809, Value(top3_33820), wall6_33822}; invoke(t62631, NM(476), SITE(38938), t62632, uint32_t(5)); }); });
bool left_33827 = less(f3827(4.0, s2_33810), Value(0.5), 0); double SW_33828 = (truthy(neon_33816) ? (1.15 + (0.35 * num(f3827(5.0, s2_33810)))) : 0.0); Value wa_33829 = add(a2_33808, Value((left_33827 ? (SW_33828 + 0.15) : 0.3))); double ww_33830 = ((num(w_33809) - SW_33828) - 0.5);
if (less(kind3_33823, Value(0.38), 0)) {
(void)({ const Value t62633[] = {K2_33806, P15_33807, wa_33829, Value(g_33819), Value(ww_33830), Value((num(fl_33817) * h4_33818)), Value(Jmax(2.0, double(i32((ww_33830 / 1.7)) | i32(0.0)))), fl_33817, s2_33810, made(SHAPE(615), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_3911, undefined, t62633, uint32_t(10)); });
} else {
if (less(kind3_33823, Value(0.7), 0)) {
{
(void)({ const Value t62634[] = {K2_33806, P15_33807, wa_33829, Value(g_33819), Value(ww_33830), Value((num(fl_33817) * h4_33818)), Value(Jmax(2.0, double(i32((ww_33830 / 1.4)) | i32(0.0)))), fl_33817, s2_33810, made(SHAPE(615), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_3911, undefined, t62634, uint32_t(10)); });
{ double e_33834 = 0.0;
for (; less(Value(e_33834), fl_33817, 0); (e_33834 = (e_33834 + 1.0))) {
if (({ Value t62637 = ({ const Value t62636[] = {s2_33810, Value(e_33834), Value(40.0)}; call(G.hash_268, undefined, t62636, uint32_t(3)); }); less(t62637, Value((0.3 + (0.6 * num(neon_33816)))), 0); })) {
{
Value q2_33835 = ({ Value t62639 = G.BAND_3891; element(t62639, double(i32((num(({ const Value t62638[] = {s2_33810, Value(e_33834), Value(41.0)}; call(G.hash_268, undefined, t62638, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t62640[] = {K2_33806, P15_33807, wa_33829, Value(((g_33819 + (e_33834 * h4_33818)) + 2.12)), Value(ww_33830), Value(0.92), ({ const Value t62641[] = {get(G.WORD_3901, NM(175), SITE(38939)), ({ const Value t62642[] = {s2_33810, Value(e_33834), Value(42.0)}; call(G.hash_268, undefined, t62642, uint32_t(3)); })}; call(G.pickOf3_3959, undefined, t62641, uint32_t(2)); }), q2_33835, made(SHAPE(616), {Value((num(on14_33824) * (0.6 + (0.4 * num(({ const Value t62643[] = {s2_33810, Value(e_33834), Value(43.0)}; call(G.hash_268, undefined, t62643, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate5_3910, undefined, t62640, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_33823, Value(0.86), 0)) {
{
(void)({ const Value t62644 = P15_33807; ({ const Value t62645[] = {wa_33829, Value(g_33819), Value(ww_33830), Value(((num(fl_33817) * h4_33818) - 0.4)), ({ const Value t62646 = K2_33806; ({ const Value t62647[] = {({ const Value t62648 = K2_33806; ({ const Value t62649[] = {({ const Value t62650 = K2_33806; ({ const Value t62651[] = {({ const Value t62652 = L5_33813; ({ const Value t62653[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t62652, NM(193), SITE(38940), t62653, uint32_t(1)); }); }), get(L5_33813, NM(579), SITE(38941)), Value(0.34)}; invoke(t62650, NM(556), SITE(38942), t62651, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t62654[] = {K2_33806}; call(G.eve3_3904, undefined, t62654, uint32_t(1)); }))))}; invoke(t62648, NM(556), SITE(38943), t62649, uint32_t(3)); }); })}; invoke(t62646, NM(555), SITE(38944), t62647, uint32_t(1)); }); })}; invoke(t62644, NM(476), SITE(38945), t62645, uint32_t(5)); }); });
(void)({ const Value t62655[] = {K2_33806, P15_33807, wa_33829, Value(g_33819), Value(ww_33830), Value((num(fl_33817) * h4_33818)), Value(Jmax(3.0, double(i32((ww_33830 / 1.2)) | i32(0.0)))), fl_33817, s2_33810, made(SHAPE(617), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_3911, undefined, t62655, uint32_t(10)); });
}
} else {
{
(void)({ const Value t62656[] = {K2_33806, P15_33807, wa_33829, Value(g_33819), Value((ww_33830 * 0.55)), Value((num(fl_33817) * h4_33818)), Value(2.0), fl_33817, s2_33810, made(SHAPE(618), {Value(0.6), Value(0.46)})}; call(G.panes4_3911, undefined, t62656, uint32_t(10)); });
Value l_33836 = Value(array());
{ double e_33837 = 0.0;
for (; less(Value(e_33837), fl_33817, 0); (e_33837 = (e_33837 + 1.0))) {
{
Value x02_33838 = add(wa_33829, Value((ww_33830 * 0.62))); Value x12_33839 = add(wa_33829, Value(ww_33830)); double y_33840 = (g_33819 + (e_33837 * h4_33818));
(void)({ const Value t62658 = l_33836; ({ const Value t62659[] = {listed({listed({(truthy(double(i32(e_33837) & i32(1.0))) ? x12_33839 : x02_33838), Value(y_33840)}), listed({(truthy(double(i32(e_33837) & i32(1.0))) ? x02_33838 : x12_33839), Value((y_33840 + h4_33818))})}), listed({listed({x02_33838, Value(y_33840)}), listed({x12_33839, Value(y_33840)})})}; invoke(t62658, NM(2), SITE(38946), t62659, uint32_t(2)); }); });
}
} }
(void)({ const Value t62660 = P15_33807; ({ const Value t62661[] = {l_33836, ({ const Value t62662[] = {({ const Value t62663 = ti_33821; ({ const Value t62664[] = {Value(function(w3829, "", 1, {}, 2))}; invoke(t62663, NM(16), SITE(38947), t62664, uint32_t(1)); }); })}; call(f3_33814, undefined, t62662, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_33807, NM(302), SITE(38948))))))}; invoke(t62660, NM(210), SITE(38949), t62661, uint32_t(3)); }); });
}
}
}
}
if ((big4_33825 && less(f3827(6.0, s2_33810), Value(0.6), 0))) {
{
Value l_33842 = Value(array());
{ double e_33843 = 1.0;
for (; less(Value(e_33843), fl_33817, 0); (e_33843 = (e_33843 + 1.0))) {
if (less(({ const Value t62666[] = {s2_33810, Value(e_33843), Value(50.0)}; call(G.hash_268, undefined, t62666, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t62667 = l_33842; ({ const Value t62668[] = {listed({add(wa_33829, Value((ww_33830 * 0.86))), Value(((g_33819 + (e_33843 * h4_33818)) + 0.12))})}; invoke(t62667, NM(2), SITE(38950), t62668, uint32_t(1)); }); });
}
} }
for (Walk t62669(l_33842); t62669.next();) { const Value t62670 = listOf(t62669.now()); Value x_33844 = element(t62670, 0.0); Value y_33845 = element(t62670, 1.0);
(void)({ const Value t62671 = P15_33807; ({ const Value t62672[] = {x_33844, y_33845, Value(0.8), Value(0.56), ({ const Value t62673[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_33814, undefined, t62673, uint32_t(1)); }), Value(false)}; invoke(t62671, NM(476), SITE(38951), t62672, uint32_t(6)); }); });
}
}
}
if (less(Z7_33826, Value(60.0), 0)) {
(void)({ Value t62674 = add(a2_33808, Value(0.1)); f3817(K2_33806, P15_33807, t62674, (num(w_33809) - 0.2), g_33819, s2_33810, X_33811, undefined); });
}
(void)({ const Value t62675 = P15_33807; ({ const Value t62676[] = {Value((num(a2_33808) - 0.05)), Value((top3_33820 - 0.12)), add(w_33809, Value(0.1)), Value(0.5), ({ const Value t62677[] = {({ const Value t62678 = ti_33821; ({ const Value t62679[] = {Value(function(w3830, "", 1, {}, 2))}; invoke(t62678, NM(16), SITE(38952), t62679, uint32_t(1)); }); })}; call(f3_33814, undefined, t62677, uint32_t(1)); })}; invoke(t62675, NM(476), SITE(38953), t62676, uint32_t(5)); }); });
if (truthy(neon_33816)) {
{
double x_33847 = (left_33827 ? (num(a2_33808) - 0.1) : ((num(add(a2_33808, w_33809)) - SW_33828) + 0.1)); double n3_33848 = Jmin(num(fl_33817), (3.0 + double(i32((num(f3827(7.0, s2_33810)) * 7.0)) | i32(0.0)))); double hh_33849 = (((num(fl_33817) * h4_33818) / Jmax(n3_33848, 3.0)) * 0.97); bool whole3_33850 = less(f3827(8.0, s2_33810), Value(0.2), 0);
if (whole3_33850) {
{
Value q2_33851 = ({ Value t62680 = G.BAND_3891; element(t62680, double(i32((num(f3827(9.0, s2_33810)) * 8.0)) | i32(0.0))); });
(void)({ const Value t62681[] = {K2_33806, P15_33807, Value(x_33847), Value((g_33819 + 0.4)), Value(SW_33828), Value(((num(fl_33817) * h4_33818) * 0.8)), ({ const Value t62682[] = {get(G.WORD_3901, NM(226), SITE(38954)), f3827(10.0, s2_33810)}; call(G.pickOf3_3959, undefined, t62682, uint32_t(2)); }), q2_33851, made(SHAPE(619), {Value(true), on14_33824})}; call(G.plate5_3910, undefined, t62681, uint32_t(9)); });
}
} else {
{ Box* e_33852 = box(Value(0.0));
for (bool t62683 = false;; t62683 = true) { if (t62683) { e_33852 = box(e_33852->v); (e_33852->v = Value((num(e_33852->v) + 1.0)));
 } if (!less(e_33852->v, Value(Jmax(n3_33848, 3.0)), 0)) break;
{
if (less(({ const Value t62684[] = {s2_33810, e_33852->v, Value(60.0)}; call(G.hash_268, undefined, t62684, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_33853 = less(({ const Value t62685[] = {s2_33810, e_33852->v, Value(61.0)}; call(G.hash_268, undefined, t62685, uint32_t(3)); }), Value(0.3), 0); Value q2_33854 = ({ Value t62687 = G.BAND_3891; element(t62687, double(i32((num(({ const Value t62686[] = {s2_33810, e_33852->v, Value(62.0)}; call(G.hash_268, undefined, t62686, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_33855 = less(({ const Value t62688[] = {s2_33810, e_33852->v, Value(64.0)}; call(G.hash_268, undefined, t62688, uint32_t(3)); }), Value(0.06), 0); Value put7_33856 = Value(function(w3831, "put7", 2, {Value(x_33847), Value(g_33819), Value(reinterpret_cast<uint64_t>(e_33852), 0), Value(hh_33849), Value(SW_33828), s2_33810, Value(white2_33853), q2_33854, on14_33824, Value(tired2_33855)}, 2));
if (tired2_33855) {
(void)({ const Value t62689[] = {K2_33806, P15_33807, put7_33856}; call(G.alive_2608, undefined, t62689, uint32_t(3)); });
} else {
(void)f3831(K2_33806, P15_33807, x_33847, g_33819, e_33852, hh_33849, SW_33828, s2_33810, white2_33853, q2_33854, on14_33824, tired2_33855);
}
}
} }
}
(void)({ const Value t62690 = P15_33807; ({ const Value t62691[] = {listed({listed({listed({Value((x_33847 + (SW_33828 / 2.0))), Value((g_33819 + 0.1))}), listed({Value((x_33847 + (SW_33828 / 2.0))), Value((g_33819 + 0.3))})})}), get(K2_33806, NM(190), SITE(38955)), Value(1.0)}; invoke(t62690, NM(210), SITE(38956), t62691, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t62694 = ({ const Value t62692 = neon_33816; !truthy(t62692) ? t62692 : Value(less(Z7_33826, Value(60.0), 0)); }); !truthy(t62694) ? t62694 : Value(less(({ const Value t62693[] = {K2_33806}; call(G.eve3_3904, undefined, t62693, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t62695[] = {K2_33806, ({ Value t62696 = add(X_33811, a2_33808); add(t62696, Value((left_33827 ? 0.5 : (num(w_33809) - 0.5)))); }), ({ Value t62698 = G.BAND_3891; element(t62698, double(i32((num(({ const Value t62697[] = {s2_33810, Value(1.0), Value(62.0)}; call(G.hash_268, undefined, t62697, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine3_3996, undefined, t62695, uint32_t(4)); });
}
Value u_33831 = f3827(11.0, s2_33810);
if (less(u_33831, Value(((0.42 * num(neon_33816)) + 0.1)), 0)) {
{
Value q2_33859 = ({ Value t62699 = G.BAND_3891; element(t62699, double(i32((num(f3827(12.0, s2_33810)) * 8.0)) | i32(0.0))); }); double H7_33860 = (3.4 + (2.0 * num(f3827(13.0, s2_33810))));
(void)({ const Value t62700 = P15_33807; ({ const Value t62701[] = {({ const Value t62702 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t62703[] = {Value(function(w3832, "", 1, {a2_33808, w_33809, Value(top3_33820)}, 2))}; invoke(t62702, NM(16), SITE(38957), t62703, uint32_t(1)); }); }), ({ const Value t62704[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_33814, undefined, t62704, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P15_33807, NM(302), SITE(38958))))))}; invoke(t62700, NM(210), SITE(38959), t62701, uint32_t(3)); }); });
(void)({ const Value t62705[] = {K2_33806, P15_33807, add(a2_33808, Value(0.2)), Value((top3_33820 + 1.2)), Value((num(w_33809) - 0.4)), Value(H7_33860), ({ const Value t62706[] = {({ Arr* t62707 = array(6); spread(t62707, get(G.WORD_3901, NM(1762), SITE(38960))); t62707->push(TX(2399)); t62707->push(TX(2400)); t62707->push(TX(2428)); t62707->push(TX(2429)); t62707->push(TX(2430)); Value{t62707}; }), f3827(14.0, s2_33810)}; call(G.pickOf3_3959, undefined, t62706, uint32_t(2)); }), (less(f3827(15.0, s2_33810), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_33859), made(SHAPE(613), {on14_33824, (less(f3827(15.0, s2_33810), Value(0.4), 0) ? q2_33859 : null)})}; call(G.plate5_3910, undefined, t62705, uint32_t(9)); });
if ((less(({ const Value t62708[] = {K2_33806}; call(G.eve3_3904, undefined, t62708, uint32_t(1)); }), Value(0.1), 1) && less(f3827(16.0, s2_33810), Value(0.5), 0))) {
(void)({ const Value t62709[] = {K2_33806, P15_33807, listed({listed({listed({add(a2_33808, Value(0.2)), Value((top3_33820 + 1.2))}), listed({Value((num(add(a2_33808, w_33809)) - 0.2)), Value((top3_33820 + 1.2))}), listed({Value((num(add(a2_33808, w_33809)) - 0.2)), Value(((top3_33820 + 1.2) + H7_33860))}), listed({add(a2_33808, Value(0.2)), Value(((top3_33820 + 1.2) + H7_33860))}), listed({add(a2_33808, Value(0.2)), Value((top3_33820 + 1.2))})})}), ({ Value t62710 = G.BAND_3891; element(t62710, double(i32((num(f3827(17.0, s2_33810)) * 8.0)) | i32(0.0))); }), Value(1.3), on14_33824}; call(G.tube6_3176, undefined, t62709, uint32_t(6)); });
}
}
} else {
if (less(u_33831, Value(0.8), 0)) {
{
(void)({ const Value t62711 = P15_33807; ({ const Value t62712[] = {add(a2_33808, Value((num(w_33809) * 0.2))), Value((top3_33820 + 0.3)), Value((num(w_33809) * 0.34)), Value(2.4), ({ const Value t62713[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_33814, undefined, t62713, uint32_t(1)); })}; invoke(t62711, NM(476), SITE(38961), t62712, uint32_t(5)); }); });
(void)({ const Value t62714 = P15_33807; ({ const Value t62715[] = {add(a2_33808, Value((num(w_33809) * 0.62))), Value((top3_33820 + 0.3)), Value((num(w_33809) * 0.24)), Value(1.1), ({ const Value t62716[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_33814, undefined, t62716, uint32_t(1)); })}; invoke(t62714, NM(476), SITE(38962), t62715, uint32_t(5)); }); });
if (big4_33825) {
(void)({ const Value t62717 = P15_33807; ({ const Value t62718[] = {listed({listed({listed({add(a2_33808, Value((num(w_33809) * 0.37))), Value((top3_33820 + 2.7))}), listed({add(a2_33808, Value((num(w_33809) * 0.37))), Value((top3_33820 + 6.0))})})}), ({ const Value t62719[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_33814, undefined, t62719, uint32_t(1)); }), Value(1.0)}; invoke(t62717, NM(210), SITE(38963), t62718, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3826(const Call& c) { (void)c;  return Value(f3826(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 123803
Value w3905(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34333 = c.fn->held_()[0];  Value X_34337 = c[0]; 
return ({ Value t63946; t63946 = ({ const Value t63948 = ({ const Value t63947[] = {K2_34333, X_34337}; call(G.lookAt2_3961, undefined, t63947, uint32_t(2)); }); if (t63948.none()) goto L63945; get(t63948, NM(256), SITE(39547)); }); L63945: t63946; });
}
// function 123971
Value w3922(const Call& c) { (void)c;   const double x_34406 = num(c.fn->held_()[0]); const Value d_34416 = c.fn->held_()[1]; const double w_34407 = num(c.fn->held_()[2]); const double h4_34411 = num(c.fn->held_()[3]);  Value __34417 = c[0]; Value e_34418 = c[1]; 
return listed({listed({Value(({ double t64153 = ((x_34406 + ((num(d_34416) * w_34407) * 0.34)) - (w_34407 * 0.13)); (t64153 + (((num(e_34418) * w_34407) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t64154 = ((x_34406 + ((num(d_34416) * w_34407) * 0.34)) - (w_34407 * 0.13)); (t64154 + (((num(e_34418) * w_34407) * 0.26) / 6.0)); })), Value(h4_34411)})});
}
// function 129760
Value w4138(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36110 = c.fn->held_()[0];  Value e_36138 = c[0]; 
return ({ const Value t68001[] = {sc_36110, get(e_36138, NM(1195), SITE(41825))}; call(G.H_2_4213, undefined, t68001, uint32_t(2)); });
}
// on14 129926
double f4194(Value p_36352, double dx_36287, double dz_36288) { 
return ({ double t68295 = (num(element(p_36352, 0.0)) * dx_36287); (t68295 + (num(element(p_36352, 2.0)) * dz_36288)); });
}
// at19 130021
Value f4203(double dx__36443, double dn__36444, double y_36445, double mx_36431, double mn_36432, Value p_36406, Value side8_36407, Value o_36408, Value h4_36411, Value out10_36405, Value hx7_36412, Value hd_36413, double flat12_36418, double sunk_36428) { Globals& G = *now_; 
double dx_36446 = (dx__36443 + mx_36431); double dn_36447 = (dn__36444 + mn_36432);
Value b_36448 = ({ const Value t68423[] = {p_36406, Value((num(side8_36407) * num(add(o_36408, Value(dn_36447)))))}; call(G.lay3_4147, undefined, t68423, uint32_t(2)); });
return listed({({ Value t68425 = ({ Value t68424 = get(p_36406, NM(7), SITE(42206)); add(t68424, element(b_36448, 0.0)); }); add(t68425, Value((num(get(p_36406, NM(126), SITE(42207))) * dx_36446))); }), Value(((({ double t68429 = ({ double t68428 = ({ double t68427 = (num(h4_36411) - num(get(out10_36405, NM(8), SITE(42208)))); (t68427 + (({ double t68426 = (num(hx7_36412) * dx__36443); (t68426 + (num(hd_36413) * dn__36444)); }) * flat12_36418)); }); (t68428 + (num(hx7_36412) * mx_36431)); }); (t68429 + (num(hd_36413) * mn_36432)); }) + y_36445) - sunk_36428)), Value(({ Value t68431 = ({ Value t68430 = get(p_36406, NM(493), SITE(42209)); add(t68430, element(b_36448, 1.0)); }); (num(t68431) - (num(get(p_36406, NM(186), SITE(42210))) * dx_36446)); }))});
}
// r4 130503
Value f4290(Value e_37167, Value sd_37136, Value P15_37141, Box* i_37156, Box* j_37157) { Globals& G = *now_; 
return ({ const Value t69595[] = {sd_37136, add(Value(1870.0), e_37167), ({ double t69596 = (num(get(P15_37141, NM(495), SITE(42977))) * 512.0); add(Value(t69596), i_37156->v); }), j_37157->v}; call(G.hash_268, undefined, t69595, uint32_t(4)); });
}
// function 130646
Value w4314(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37330 = c.fn->held_()[0]; const Value S03_37331 = c.fn->held_()[1]; const Value list5_37333 = c.fn->held_()[2]; const Value S110_37332 = c.fn->held_()[3];  Value d_37338 = c[0]; 
return ({ const Value t69923 = ({ const Value t69921[] = {w_37330, add(S03_37331, Value(5.0)), list5_37333, d_37338}; call(G.deckOn_1809, undefined, t69921, uint32_t(4)); }); truthy(t69923) ? t69923 : ({ const Value t69922[] = {w_37330, Value((num(S110_37332) - 5.0)), list5_37333, d_37338}; call(G.deckOn_1809, undefined, t69922, uint32_t(4)); }); });
}
// F6 131888
Value f4369(Value e_37788, Value C7_37761, Value sc_37753, Value m3_37757, Value dir_37758, Value out10_37755) { 
Value p_37789 = ({ const Value t70679 = C7_37761; ({ const Value t70680[] = {e_37788}; invoke(t70679, NM(75), SITE(43636), t70680, uint32_t(1)); }); });
if (!truthy(p_37789)) {
{
(void)(p_37789 = ({ const Value t70681 = sc_37753; ({ const Value t70682[] = {add(m3_37757, Value((num(dir_37758) * num(e_37788)))), out10_37755}; invoke(t70681, NM(178), SITE(43637), t70682, uint32_t(2)); }); }));
(void)({ const Value t70683 = C7_37761; ({ const Value t70684[] = {e_37788, p_37789}; invoke(t70683, NM(76), SITE(43638), t70684, uint32_t(2)); }); });
}
}
return p_37789;
}
// crane2 134499
Value f4444(Value K2_38428, Value X_38429, double d_38430) { Globals& G = *now_; 
Value c2_38431 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_38432 = ({ const Value t71625[] = {c2_38431, Value(0.84)}; call(G.dim10_4378, undefined, t71625, uint32_t(2)); });
for (Walk t71626(listed({Value(0.0), Value(16.0)})); t71626.next();) { Value e_38433 = t71626.now();
{
(void)({ const Value t71627 = K2_38428; ({ const Value t71628[] = {add(X_38429, e_38433), add(add(X_38429, e_38433), Value(1.2)), Value(d_38430), Value((d_38430 + 1.2)), Value(0.0), Value(30.0), c2_38431}; invoke(t71627, NM(476), SITE(44102), t71628, uint32_t(7)); }); });
(void)({ const Value t71629 = K2_38428; ({ const Value t71630[] = {add(X_38429, e_38433), add(add(X_38429, e_38433), Value(1.2)), Value((d_38430 + 16.0)), Value((d_38430 + 17.2)), Value(0.0), Value(30.0), c22_38432}; invoke(t71629, NM(476), SITE(44103), t71630, uint32_t(7)); }); });
(void)({ const Value t71631 = K2_38428; ({ const Value t71632[] = {Value((num(add(X_38429, e_38433)) - 0.4)), add(add(X_38429, e_38433), Value(1.6)), Value((d_38430 - 0.6)), Value((d_38430 + 1.8)), Value(0.0), Value(1.1), get(G.C2_4379, NM(65), SITE(44104))}; invoke(t71631, NM(476), SITE(44105), t71632, uint32_t(7)); }); });
}
}
(void)({ const Value t71633 = K2_38428; ({ const Value t71634[] = {X_38429, add(X_38429, Value(17.2)), Value(10.0), Value(11.4), Value(d_38430), c2_38431}; invoke(t71633, NM(621), SITE(44106), t71634, uint32_t(6)); }); });
(void)({ const Value t71635 = K2_38428; ({ const Value t71636[] = {X_38429, add(X_38429, Value(17.2)), Value(28.6), Value(30.4), Value(d_38430), c2_38431}; invoke(t71635, NM(621), SITE(44107), t71636, uint32_t(6)); }); });
(void)({ const Value t71637 = K2_38428; ({ const Value t71638[] = {add(X_38429, Value(1.2)), Value(11.4), Value((d_38430 + 0.1)), add(X_38429, Value(16.0)), Value(28.0), Value((d_38430 + 0.1)), Value(0.5), c22_38432}; invoke(t71637, NM(146), SITE(44108), t71638, uint32_t(8)); }); });
(void)({ const Value t71639 = K2_38428; ({ const Value t71640[] = {add(X_38429, Value(6.6)), add(X_38429, Value(8.0)), Value((d_38430 - 6.0)), Value((d_38430 + 34.0)), Value(30.4), Value(32.0), c2_38431}; invoke(t71639, NM(476), SITE(44109), t71640, uint32_t(7)); }); });
(void)({ const Value t71641 = K2_38428; ({ const Value t71642[] = {add(X_38429, Value(9.2)), add(X_38429, Value(10.6)), Value((d_38430 - 6.0)), Value((d_38430 + 34.0)), Value(30.4), Value(32.0), c2_38431}; invoke(t71641, NM(476), SITE(44110), t71642, uint32_t(7)); }); });
(void)({ const Value t71643 = K2_38428; ({ const Value t71644[] = {add(X_38429, Value(7.0)), Value(32.0), Value(d_38430), add(X_38429, Value(8.4)), Value(42.0), Value((d_38430 + 8.0)), Value(0.5), c22_38432}; invoke(t71643, NM(146), SITE(44111), t71644, uint32_t(8)); }); });
(void)({ const Value t71645 = K2_38428; ({ const Value t71646[] = {add(X_38429, Value(6.8)), add(X_38429, Value(10.4)), Value((d_38430 + 2.0)), Value((d_38430 + 6.0)), Value(27.0), Value(29.4), get(G.C2_4379, NM(613), SITE(44112))}; invoke(t71645, NM(476), SITE(44113), t71646, uint32_t(7)); }); });
(void)({ const Value t71647 = K2_38428; ({ const Value t71648[] = {add(X_38429, Value(7.2)), add(X_38429, Value(10.0)), Value(27.6), Value(28.8), Value((d_38430 + 1.96)), get(G.C2_4379, NM(228), SITE(44114))}; invoke(t71647, NM(621), SITE(44115), t71648, uint32_t(6)); }); });
(void)({ const Value t71649 = K2_38428; ({ const Value t71650[] = {add(X_38429, Value(8.0)), add(X_38429, Value(8.4)), Value(41.6), Value(42.0), Value((d_38430 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t71649, NM(621), SITE(44116), t71650, uint32_t(7)); }); });
{ double i_38434 = 0.0;
for (; (i_38434 < 3.0); (i_38434 = (i_38434 + 1.0))) {
(void)({ const Value t71652 = K2_38428; ({ const Value t71653[] = {add(X_38429, Value(2.4)), Value((d_38430 + 3.0)), Value((i_38434 * 2.6)), ({ const Value t71654 = K2_38428; ({ const Value t71655[] = {G.BOXES2_4381}; invoke(t71654, NM(1128), SITE(44117), t71655, uint32_t(1)); }); })}; invoke(t71652, NM(1848), SITE(44118), t71653, uint32_t(4)); }); });
} }
return undefined;
}
// free4 134807
bool f4490(Value s3_38732, Value w_38727) { 
{ double a2_38733 = (-500.0);
for (; (a2_38733 <= 2100.0); (void)(a2_38733 = (a2_38733 + 260.0))) {
{
Value q2_38734 = ({ const Value t72060 = w_38727; ({ const Value t72061[] = {add(s3_38732, Value(a2_38733)), Value(12.0)}; invoke(t72060, NM(81), SITE(44189), t72061, uint32_t(2)); }); });
if (truthy(({ const Value t72062 = get(q2_38734, NM(720), SITE(44190)); truthy(t72062) ? t72062 : get(q2_38734, NM(751), SITE(44191)); }))) {
return false;
}
}
} }
return true;
}
// above2 137808
Value f4663(Value q2_39920, Value h4_39921, double up6_39922) { Globals& G = *now_; 
Value out10_39923 = Value(array());
{ double i_39924 = 0.0; double j_39925 = (num(lengthOf(q2_39920, SITE(45889))) - 1.0);
for (; ({ double t74212 = i_39924; less(Value(t74212), lengthOf(q2_39920, SITE(45890)), 0); }); (void)(j_39925 = ({ const double t74210 = i_39924; i_39924 = (t74210 + 1.0); t74210; }))) {
{
double e2_39926 = ((num(element(element(q2_39920, j_39925), 1.0)) - num(h4_39921)) * up6_39922); double g_39927 = ((num(element(element(q2_39920, i_39924), 1.0)) - num(h4_39921)) * up6_39922);
if (!((e2_39926 >= 0.0) == (g_39927 >= 0.0))) {
{
double t_39928 = (e2_39926 / (e2_39926 - g_39927));
(void)({ const Value t74213 = out10_39923; ({ const Value t74214[] = {listed({element(element(q2_39920, i_39924), 0.0), h4_39921, ({ const Value t74215[] = {element(element(q2_39920, j_39925), 2.0), element(element(q2_39920, i_39924), 2.0), Value(t_39928)}; call(G.mix3_265, undefined, t74215, uint32_t(3)); })})}; invoke(t74213, NM(2), SITE(45891), t74214, uint32_t(1)); }); });
}
}
if ((g_39927 >= 0.0)) {
(void)({ const Value t74216 = out10_39923; ({ const Value t74217[] = {element(q2_39920, i_39924)}; invoke(t74216, NM(2), SITE(45892), t74217, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(out10_39923, SITE(45893)), Value(2.0), 1) ? out10_39923 : null);
}
// put42 137850
Value f4677(Value b0_39984, Value b1_39985, Value h0_39986, Value h1_39987, Value c2_39988, double up6_39989, Value x_39968, Value sx_39969, Value n3_39970, Value f3_39655, Value V5_39659, Box* at19_39683) { Globals& G = *now_; if (missing(up6_39989)) up6_39989 = 0.0; 
Value o_39990 = add(x_39968, Value((num(sx_39969) * (0.03 + (0.025 * up6_39989)))));
if (!truthy(({ double t74290 = (num(add(b0_39984, b1_39985)) / 2.0); f4675(t74290, (num(add(h0_39986, h1_39987)) / 2.0), f3_39655, x_39968); }))) {
(void)({ Value t74291 = listed({listed({o_39990, h0_39986, b0_39984}), listed({o_39990, h0_39986, b1_39985}), listed({o_39990, h1_39987, b1_39985}), listed({o_39990, h1_39987, b0_39984})}); f4654(t74291, G.PLAIN6_4526, c2_39988, n3_39970, undefined, undefined, V5_39659, at19_39683); });
}
return undefined;
}
// function 137859
Value w4678(const Call& c) { Globals& G = *now_; (void)c;   const Value x_39968 = c.fn->held_()[0]; const Value y_39977 = c.fn->held_()[1]; const Value e2_39979 = c.fn->held_()[2];  Value q2_39991 = c[0]; 
return Value(((((less(({ const Value t74292[] = {Value((num(get(q2_39991, NM(7), SITE(45937))) - num(x_39968)))}; call(G.abs10_4496, undefined, t74292, uint32_t(1)); }), Value(1.5), 0) && ({ Value t74293 = get(q2_39991, NM(8), SITE(45938)); less(t74293, add(y_39977, Value(2.6)), 0); })) && ({ Value t74295 = ({ Value t74294 = get(q2_39991, NM(8), SITE(45939)); add(t74294, get(q2_39991, NM(140), SITE(45940))); }); less(t74295, add(y_39977, Value(1.5)), 1); })) && ({ Value t74296 = get(q2_39991, NM(129), SITE(45941)); less(t74296, add(e2_39979, Value(1.7)), 0); })) && ({ Value t74298 = ({ Value t74297 = get(q2_39991, NM(129), SITE(45942)); add(t74297, get(q2_39991, NM(4), SITE(45943))); }); less(t74298, Value((num(e2_39979) - 0.5)), 1); })));
}
// Y 138074
double f4713(double v_40204, Value card5_40127, double q2_40139, double k_40133) { 
return (num(get(card5_40127, NM(369), SITE(46245))) - ((v_40204 * q2_40139) / k_40133));
}
// function 139234
Value w4804(const Call& c) { (void)c;     Value a2_40786 = c[0]; Value b_40787 = c[1]; 
return Value(({ Value t75665 = get(b_40787, NM(550), SITE(47079)); (num(t75665) - num(get(a2_40786, NM(550), SITE(47080)))); }));
}
// ok2 140524
Value f4952(double X_41770, Value q2_41761, Value out10_41760) { Globals& G = *now_; 
return ({ const bool t77357 = (less(Value(X_41770), get(q2_41761, NM(60), SITE(48103)), 1) && less(Value(X_41770), get(q2_41761, NM(129), SITE(48104)), 0)); !t77357 ? Value(t77357) : ({ const Value t77356[] = {get(out10_41760, NM(100), SITE(48105)), Value(X_41770), Value(14.0)}; call(G.clear_1032, undefined, t77356, uint32_t(3)); }); });
}
// out10 140608
double f4965(double b_41855, double H7_41844, Value n3_41845, Value sd_41815, Value C7_41818, Value X_41832, double z_41824) { Globals& G = *now_; 
return ({ double t77467 = (Jmin(9.0, (H7_41844 * 0.07)) * ((num(n3_41845) - 1.0) - b_41855)); (t77467 + (Jmin(5.0, (H7_41844 * 0.06)) * num(({ const Value t77466[] = {add(sd_41815, get(C7_41818, NM(221), SITE(48173))), Value((1631.0 + b_41855)), Value(((num(X_41832) / 26.0) + z_41824))}; call(G.noise_269, undefined, t77466, uint32_t(3)); })))); });
}
// wetland 140645
Value f4974(Value sc_41897, Value L5_41898, Value P15_41899, Value at19_41900, Value out10_41901, Value fine2_41902, Value free4_41903) { Globals& G = *now_; 
Value w_41904 = get(sc_41897, NM(4), SITE(48190)); Value sd_41905 = get(w_41904, NM(492), SITE(48191)); Value S03_41906 = get(out10_41901, NM(103), SITE(48192)); Value S110_41907 = add(S03_41906, get(out10_41901, NM(85), SITE(48193)));

for (Keys t77501(G.STRIP4_4673); t77501.next();) { Value k_41954 = t77501.now();
if (f4982(k_41954, S03_41906, S110_41907, w_41904)) {
{
const Value t77502 = listOf(element(G.STRIP4_4673, k_41954)); Value z0_41955 = element(t77502, 0.0); Value z1_41956 = element(t77502, 1.0); Value near15_41957 = element(t77502, 2.0); Value far8_41958 = element(t77502, 3.0);
{ double i_41964 = 0.0;
for (; ({ double t77504 = (i_41964 + 1.0); less(Value(t77504), lengthOf(P15_41899, SITE(48194)), 0); }); (i_41964 = (i_41964 + 1.0))) {
{
Value a2_41965 = element(P15_41899, i_41964); Value b_41966 = element(P15_41899, (i_41964 + 1.0));
if (truthy(({ const Value t77506 = ({ const bool t77505 = (less(f4980(get(a2_41965, NM(103), SITE(48195)), k_41954, w_41904), Value(0.6), 0) || less(f4980(get(b_41966, NM(103), SITE(48196)), k_41954, w_41904), Value(0.6), 0)); t77505 ? Value(t77505) : get(a2_41965, NM(1793), SITE(48197)); }); truthy(t77506) ? t77506 : get(b_41966, NM(1793), SITE(48198)); }))) {
continue;
}
Value m3_41967 = ({ const Value t77507[] = {z0_41955, z1_41956, Value(0.55)}; call(G.mix3_265, undefined, t77507, uint32_t(3)); }); Value mid6_41969 = ({ const Value t77508 = near15_41957; ({ const Value t77509[] = {Value(function(w4988, "", 2, {far8_41958}, 2))}; invoke(t77508, NM(16), SITE(48199), t77509, uint32_t(1)); }); });
(void)({ const Value t77510 = L5_41898; ({ const Value t77511[] = {f4987(a2_41965, z0_41955, at19_41900, sc_41897), f4987(b_41966, z0_41955, at19_41900, sc_41897), f4987(b_41966, m3_41967, at19_41900, sc_41897), f4987(a2_41965, m3_41967, at19_41900, sc_41897), near15_41957, Value(1.0), f4986(a2_41965, z0_41955, S03_41906), f4986(b_41966, z0_41955, S03_41906), f4986(b_41966, m3_41967, S03_41906), f4986(a2_41965, m3_41967, S03_41906), mid6_41969}; invoke(t77510, NM(1749), SITE(48200), t77511, uint32_t(11)); }); });
(void)({ const Value t77512 = L5_41898; ({ const Value t77513[] = {f4987(a2_41965, m3_41967, at19_41900, sc_41897), f4987(b_41966, m3_41967, at19_41900, sc_41897), f4987(b_41966, z1_41956, at19_41900, sc_41897), f4987(a2_41965, z1_41956, at19_41900, sc_41897), mid6_41969, Value(1.0), f4986(a2_41965, m3_41967, S03_41906), f4986(b_41966, m3_41967, S03_41906), f4986(b_41966, z1_41956, S03_41906), f4986(a2_41965, z1_41956, S03_41906), far8_41958}; invoke(t77512, NM(1749), SITE(48201), t77513, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_41912 = ({ const Value t77514 = sc_41897; ({ const Value t77515[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t77514, NM(584), SITE(48202), t77515, uint32_t(1)); }); });
if (truthy(fine2_41902)) {
{
for (Keys t77516(G.POOLS2_4674); t77516.next();) { Value k_42003 = t77516.now();
if (f4982(k_42003, S03_41906, S110_41907, w_41904)) {
for (Walk t77517(listed({Value((-1.0)), Value(1.0)})); t77517.next();) { Value side8_42004 = t77517.now();
for (Keys t77518(element(G.POOLS2_4674, k_42003)); t77518.next();) { Value key7_42005 = t77518.now();
{
double z_42006 = num(key7_42005); Value G22_42007 = element(element(G.POOLS2_4674, k_42003), z_42006); Value n3_42008 = ({ const Value t77519[] = {Value(z_42006)}; call(G.rowOf2_4165, undefined, t77519, uint32_t(1)); }); bool swamp2_42009 = equal(k_42003, TX(2248));
{ double i_42010 = (std::floor((num(S03_41906) / num(G22_42007))) - 1.0);
for (; less(Value((i_42010 * num(G22_42007))), S110_41907, 0); (i_42010 = (i_42010 + 1.0))) {
{
double j_42011 = ({ double t77521 = i_42010; (t77521 + (less(side8_42004, Value(0.0), 1) ? G.OTHER4_4676 : 0.0)); });
if (less(f4993(0.0, sd_41905, swamp2_42009, n3_42008, j_42011), Value((swamp2_42009 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_42013 = (num(({ double t77522 = i_42010; add(Value(t77522), f4993(1.0, sd_41905, swamp2_42009, n3_42008, j_42011)); })) * num(G22_42007));
if ((((less(Value(X_42013), S03_41906, 0) || less(Value(X_42013), S110_41907, 3)) || less(f4980(Value(X_42013), k_42003, w_41904), Value((swamp2_42009 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t77523[] = {Value(X_42013), Value(30.0)}; call(free4_41903, undefined, t77523, uint32_t(2)); })))) {
continue;
}
double wide4_42014 = (num(G22_42007) * (swamp2_42009 ? (0.4 + (0.4 * num(f4993(2.0, sd_41905, swamp2_42009, n3_42008, j_42011)))) : (0.22 + (0.3 * num(f4993(2.0, sd_41905, swamp2_42009, n3_42008, j_42011)))))); double v_42015 = (z_42006 * (swamp2_42009 ? (0.97 - (0.14 * num(f4993(3.0, sd_41905, swamp2_42009, n3_42008, j_42011)))) : (0.9 - (0.1 * num(f4993(3.0, sd_41905, swamp2_42009, n3_42008, j_42011)))))); Value s2_42016 = f4983(X_42013, Value(v_42015), side8_42004, sc_41897, out10_41901);
if ((({ double t77525 = std::fabs(num(({ const Value t77524[] = {get(s2_42016, NM(124), SITE(48203)), Value((num(side8_42004) * num(get(s2_42016, NM(171), SITE(48204)))))}; call(G.bow2_4151, undefined, t77524, uint32_t(2)); }))); (t77525 < (num(get(s2_42016, NM(171), SITE(48205))) * 0.7)); }) || less(get(s2_42016, NM(140), SITE(48206)), Value(1.5), 0))) {
continue;
}
(void)f4989(X_42013, v_42015, side8_42004, wide4_42014, Jmin((z_42006 * 0.085), (wide4_42014 * 0.7)), (swamp2_42009 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_41912, L5_41898, sc_41897, out10_41901);
}
} }
}
}
}
}
}
}
}
if (f4982(TX(2237), S03_41906, S110_41907, w_41904)) {
for (Walk t77526(listed({Value((-1.0)), Value(1.0)})); t77526.next();) { Value side8_42018 = t77526.now();
for (Keys t77527(G.DOME2_4675); t77527.next();) { Value key7_42019 = t77527.now();
{
double z_42020 = num(key7_42019); Value G22_42021 = element(G.DOME2_4675, z_42020); Value n3_42022 = ({ const Value t77528[] = {Value(z_42020)}; call(G.rowOf2_4165, undefined, t77528, uint32_t(1)); });
{ double i_42023 = (std::floor((num(S03_41906) / num(G22_42021))) - 1.0);
for (; less(Value((i_42023 * num(G22_42021))), S110_41907, 0); (i_42023 = (i_42023 + 1.0))) {
{
double j_42024 = ({ double t77530 = i_42023; (t77530 + (less(side8_42018, Value(0.0), 1) ? G.OTHER4_4676 : 0.0)); });
if (less(f4994(0.0, sd_41905, n3_42022, j_42024), Value(0.52), 1)) {
continue;
}
double X_42026 = (num(({ double t77531 = i_42023; add(Value(t77531), f4994(1.0, sd_41905, n3_42022, j_42024)); })) * num(G22_42021));
if (((less(Value(X_42026), S03_41906, 0) || less(Value(X_42026), S110_41907, 3)) || less(f4980(Value(X_42026), TX(2237), w_41904), Value(0.5), 0))) {
continue;
}
Value s2_42027 = f4983(X_42026, Value(z_42020), side8_42018, sc_41897, out10_41901);
if (({ double t77533 = std::fabs(num(({ const Value t77532[] = {get(s2_42027, NM(124), SITE(48207)), Value((num(side8_42018) * num(get(s2_42027, NM(171), SITE(48208)))))}; call(G.bow2_4151, undefined, t77532, uint32_t(2)); }))); (t77533 < (num(get(s2_42027, NM(171), SITE(48209))) * 0.7)); })) {
continue;
}
(void)({ double t77534 = (num(G22_42021) * (0.16 + (0.26 * num(f4994(2.0, sd_41905, n3_42022, j_42024))))); double t77535 = ((z_42020 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f4994(3.0, sd_41905, n3_42022, j_42024))))); f4975(X_42026, z_42020, side8_42018, t77534, t77535, add(Value((j_42024 * 7.0)), n3_42022), sc_41897, L5_41898, out10_41901); });
}
} }
}
}
}
}
if (truthy(({ const Value t77536 = fine2_41902; !truthy(t77536) ? t77536 : Value(f4982(TX(2251), S03_41906, S110_41907, w_41904)); }))) {
for (Walk t77537(listed({Value((-1.0)), Value(1.0)})); t77537.next();) { Value side8_42029 = t77537.now();
for (Walk t77538(listed({Value(68.0), Value(150.0)})); t77538.next();) { Value z_42030 = t77538.now();
{
Value n3_42031 = ({ const Value t77539[] = {z_42030}; call(G.rowOf2_4165, undefined, t77539, uint32_t(1)); }); double D11_42032 = 5.0;
{ double X_42036 = (std::ceil((num(S03_41906) / D11_42032)) * D11_42032);
for (; less(Value(X_42036), S110_41907, 0); (void)(X_42036 = (X_42036 + D11_42032))) {
{
double q2_42037 = f4995(X_42036, side8_42029, sd_41905, n3_42031, free4_41903, sc_41897, z_42030, w_41904);
if (!truthy(q2_42037)) {
continue;
}
Value col_42038 = ({ const Value t77541 = sc_41897; ({ const Value t77542[] = {((q2_42037 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t77541, NM(584), SITE(48210), t77542, uint32_t(2)); }); }); Value a2_42039 = f4983(X_42036, z_42030, side8_42029, sc_41897, out10_41901); Value post2_42040 = ({ Obj* t77543 = object(2); copyInto(t77543, get(a2_42039, NM(124), SITE(48211))); t77543->put(NM(542), get(a2_42039, NM(140), SITE(48212))); Value{t77543}; });
(void)({ const Value t77544 = sc_41897; ({ const Value t77545[] = {L5_41898, post2_42040, at19_41900, Value((num(side8_42029) * num(get(a2_42039, NM(171), SITE(48213))))), Value(0.16), Value(1.5), Value(0.16), col_42038}; invoke(t77544, NM(1097), SITE(48214), t77545, uint32_t(8)); }); });
if (!(f4995((X_42036 + D11_42032), side8_42029, sd_41905, n3_42031, free4_41903, sc_41897, z_42030, w_41904) == q2_42037)) {
continue;
}
Value b_42041 = f4983((X_42036 + D11_42032), z_42030, side8_42029, sc_41897, out10_41901);
for (Walk t77546((less(z_42030, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t77546.next();) { Value h4_42042 = t77546.now();
(void)({ const Value t77547 = L5_41898; ({ const Value t77548[] = {({ const Value t77549 = a2_42039; ({ const Value t77550[] = {Value((num(add(get(a2_42039, NM(140), SITE(48215)), h4_42042)) - 0.08))}; invoke(t77549, NM(549), SITE(48216), t77550, uint32_t(1)); }); }), ({ const Value t77551 = b_42041; ({ const Value t77552[] = {Value((num(add(get(b_42041, NM(140), SITE(48217)), h4_42042)) - 0.08))}; invoke(t77551, NM(549), SITE(48218), t77552, uint32_t(1)); }); }), ({ const Value t77553 = b_42041; ({ const Value t77554[] = {add(add(get(b_42041, NM(140), SITE(48219)), h4_42042), Value(0.08))}; invoke(t77553, NM(549), SITE(48220), t77554, uint32_t(1)); }); }), ({ const Value t77555 = a2_42039; ({ const Value t77556[] = {add(add(get(a2_42039, NM(140), SITE(48221)), h4_42042), Value(0.08))}; invoke(t77555, NM(549), SITE(48222), t77556, uint32_t(1)); }); }), ({ const Value t77557 = col_42038; ({ const Value t77558[] = {Value(function(w4996, "", 1, {}, 2))}; invoke(t77557, NM(16), SITE(48223), t77558, uint32_t(1)); }); }), Value(3.0)}; invoke(t77547, NM(1749), SITE(48224), t77548, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// any2 140646
bool f4982(Value k_41946, Value S03_41906, Value S110_41907, Value w_41904) { 
return less(({ Value t77609 = ({ Value t77608 = f4980(S03_41906, k_41946, w_41904); add(t77608, f4980(Value((num(add(S03_41906, S110_41907)) / 2.0)), k_41946, w_41904)); }); add(t77609, f4980(S110_41907, k_41946, w_41904)); }), Value(0.4), 1);
}
// function 143846
Value w5014(const Call& c) { (void)c;   const Value poly2_42099 = c.fn->held_()[0]; const Value v_42101 = c.fn->held_()[1]; const Value a2_42102 = c.fn->held_()[2]; const Value b_42103 = c.fn->held_()[3];  Value q2_42107 = c[0]; Value i_42108 = c[1]; 
Value r4_42109 = element(poly2_42099, ({ Value t77712 = add(i_42108, Value(1.0)); Jmod(num(t77712), num(lengthOf(poly2_42099, SITE(48285)))); })); Value s2_42110 = element(v_42101, i_42108); Value t_42111 = element(v_42101, ({ Value t77713 = add(i_42108, Value(1.0)); Jmod(num(t77713), num(lengthOf(poly2_42099, SITE(48286)))); }));
if (less(s2_42110, Value(0.0), 2)) {
(void)({ const Value t77714 = a2_42102; ({ const Value t77715[] = {q2_42107}; invoke(t77714, NM(2), SITE(48287), t77715, uint32_t(1)); }); });
}
if (less(s2_42110, Value(0.0), 3)) {
(void)({ const Value t77716 = b_42103; ({ const Value t77717[] = {q2_42107}; invoke(t77716, NM(2), SITE(48288), t77717, uint32_t(1)); }); });
}
if (((num(s2_42110) * num(t_42111)) < 0.0)) {
{
double k_42112 = (num(s2_42110) / (num(s2_42110) - num(t_42111))); Value m3_42113 = made(SHAPE(741), {({ const Value t77718 = get(q2_42107, NM(124), SITE(48289)); ({ const Value t77719[] = {Value(function(w5015, "", 2, {r4_42109, Value(k_42112)}, 2))}; invoke(t77718, NM(16), SITE(48290), t77719, uint32_t(1)); }); }), ({ const Value t77720 = get(q2_42107, NM(126), SITE(48291)); ({ const Value t77721[] = {Value(function(w5016, "", 2, {r4_42109, Value(k_42112)}, 2))}; invoke(t77720, NM(16), SITE(48292), t77721, uint32_t(1)); }); })});
(void)({ const Value t77722 = a2_42102; ({ const Value t77723[] = {m3_42113}; invoke(t77722, NM(2), SITE(48293), t77723, uint32_t(1)); }); });
(void)({ const Value t77724 = b_42103; ({ const Value t77725[] = {m3_42113}; invoke(t77724, NM(2), SITE(48294), t77725, uint32_t(1)); }); });
}
}
return undefined;
}
// W9 144450
Value f5116(Value y_42754, Value E2_42459) { Globals& G = *now_; 
Value s2_42755 = get(E2_42459, NM(141), SITE(49222));
if (less(y_42754, element(element(s2_42755, 0.0), 1.0), 2)) {
return element(element(s2_42755, 0.0), 0.0);
}
{ double i_42756 = 1.0;
for (; ({ double t79280 = i_42756; less(Value(t79280), lengthOf(s2_42755, SITE(49223)), 0); }); (i_42756 = (i_42756 + 1.0))) {
if (less(y_42754, element(element(s2_42755, i_42756), 1.0), 2)) {
return ({ const Value t79281[] = {element(element(s2_42755, (i_42756 - 1.0)), 0.0), element(element(s2_42755, i_42756), 0.0), Value(({ double t79283 = (num(y_42754) - num(element(element(s2_42755, (i_42756 - 1.0)), 1.0))); (t79283 / Jmax(0.01, ({ Value t79282 = element(element(s2_42755, i_42756), 1.0); (num(t79282) - num(element(element(s2_42755, (i_42756 - 1.0)), 1.0))); }))); }))}; call(G.mix3_265, undefined, t79281, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w5116(const Call& c) { (void)c; const Value E2_42459 = c.fn->held_()[0]; return Value(f5116(c[0], E2_42459)); }
// quad2 144733
Value f5194(Value q2_43079, Value f3_43080, double k_43081, double md_43082, Value n4_43083, Value put7_42516, Value V5_42515, Value len3_42474) { 
for (Walk t79670(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79670.next();) { Value i_43084 = t79670.now();
(void)({ Value t79672 = element(q2_43079, i_43084); f5112(t79672, ({ const Value t79671[] = {element(q2_43079, i_43084)}; call(f3_43080, undefined, t79671, uint32_t(1)); }), Value(k_43081), Value(md_43082), n4_43083, V5_42515, len3_42474); });
}
return undefined;
}
// function 145869
Value w5283(const Call& c) { (void)c;      
return Value(1.0);
}
// share9 147546
Value f5307(Value c2_43820, Value k_43791) { Globals& G = *now_; 
return ({ const Value t80361 = ({ const Value t80360 = element(G.PAINT3_4404, c2_43820); truthy(t80360) ? t80360 : get(G.PAINT3_4404, NM(613), SITE(49776)); }); ({ const Value t80362[] = {Value(function(w5308, "", 2, {k_43791}, 2))}; invoke(t80361, NM(16), SITE(49777), t80362, uint32_t(1)); }); });
}
// far8 170089
double f5536(Value q3_45451, Value has10_45443) { 
return num(({ const Value t83678 = global(NM(14), SITE(52280)); ({ Arr* t83679 = array(1); spread(t83679, ({ const Value t83680 = has10_45443; ({ const Value t83681[] = {Value(function(w5537, "", 1, {q3_45451}, 2))}; invoke(t83680, NM(16), SITE(52281), t83681, uint32_t(1)); }); })); const Value t83679r = invoke(t83678, NM(134), SITE(52282), t83679->a, uint32_t(t83679->n)); keep(t83679); t83679r; }); }));
}
// function 171057
Value w5584(const Call& c) { (void)c;   Box* ch2_45497 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_45501 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_45678 = c.fn->held_()[2]; const Value k_45679 = c.fn->held_()[3]; const Value q2_45681 = c.fn->held_()[4]; const Value s2_45677 = c.fn->held_()[5]; const Value off3_45683 = c.fn->held_()[6];  Value d_45690 = c[0]; 
return ({ const Value t84156[] = {glue({TX(3133), ({ const Value t84157[] = {get(d_45690, NM(495), SITE(52834))}; call(ours3_45501->v, undefined, t84157, uint32_t(1)); })}), listed({TX(1563), get(c2_45678, NM(80), SITE(52835)), k_45679, add(TX(3134), get(d_45690, NM(80), SITE(52836)))}), made(SHAPE(854), {Value(1.0), ({ const Value t84161 = ({ Value t84159; t84159 = ({ const Value t84160 = get(get(q2_45681, NM(123), SITE(52837)), NM(484), SITE(52838)); if (t84160.none()) goto L84158; get(t84160, NM(742), SITE(52839)); }); L84158: t84159; }); truthy(t84161) ? t84161 : TX(2); }), (!truthy(get(get(q2_45681, NM(123), SITE(52841)), NM(484), SITE(52842))) ? TX(3135) : (less(lengthOf(f5591(s2_45677), SITE(52840)), Value(1.0), 1) ? TX(3132) : off3_45683))})}; call(ch2_45497->v, undefined, t84156, uint32_t(3)); });
}
// function 170642
Value w5597(const Call& c) { (void)c;   const Value c2_45731 = c.fn->held_()[0];  Value x_45732 = c[0]; 
return Value(!truthy(({ const Value t84253 = get(get(c2_45731, NM(717), SITE(52962)), NM(1072), SITE(52963)); ({ const Value t84254[] = {get(x_45732, NM(80), SITE(52964))}; invoke(t84253, NM(443), SITE(52965), t84254, uint32_t(1)); }); })));
}
// ok 170927
Value w5646(const Call& c) { (void)c;      
return Value(true);
}
// useCars2 172593
Value f5756(Value list5_46224, Value mixed_46225) { Globals& G = *now_; if (missing(mixed_46225)) mixed_46225 = Value(array()); 
(void)(G.T5_5725 = ({ const Value t85422 = global(NM(50), SITE(54099)); ({ const Value t85423[] = {({ const Value t85427 = ({ const Value t85425 = ({ Arr* t85424 = array(2); spread(t85424, list5_46224); spread(t85424, mixed_46225); Value{t85424}; }); ({ const Value t85426[] = {G.withShort_8184}; invoke(t85425, NM(16), SITE(54100), t85426, uint32_t(1)); }); }); ({ const Value t85428[] = {Value(function(w5757, "", 1, {}, 2))}; invoke(t85427, NM(16), SITE(54101), t85428, uint32_t(1)); }); })}; invoke(t85422, NM(1380), SITE(54102), t85423, uint32_t(1)); }); }));
for (Keys t85429(G.LATER2_5721); t85429.next();) { Value i_46230 = t85429.now();
if (truthy(element(G.T5_5725, i_46230))) {
{
(void)({ Value t85431 = G.CARS6_5720; ({ const Value t85430 = element(G.LATER2_5721, i_46230); put(t85431, i_46230, t85430); t85430; }); });
Value g_46231 = ({ Value t85433; t85433 = ({ const Value t85435 = ({ Value t85434 = G.GROUPS2_5758; element(t85434, element(G.LATERGROUP_5723, i_46230)); }); if (t85435.none()) goto L85432; get(t85435, NM(1508), SITE(54103)); }); L85432: t85433; });
if (truthy(({ const Value t85438 = g_46231; !truthy(t85438) ? t85438 : Value(!truthy(({ const Value t85436 = g_46231; ({ const Value t85437[] = {Value(num(i_46230))}; invoke(t85436, NM(443), SITE(54104), t85437, uint32_t(1)); }); }))); }))) {
(void)({ const Value t85439 = g_46231; ({ const Value t85440[] = {Value(num(i_46230))}; invoke(t85439, NM(2), SITE(54105), t85440, uint32_t(1)); }); });
}
}
}
}
for (Keys t85441(G.LATERGUESTS_5722); t85441.next();) { Value i_46232 = t85441.now();
if (truthy(element(G.T5_5725, i_46232))) {
(void)({ Value t85443 = G.GUESTS_5724; ({ const Value t85442 = element(G.LATERGUESTS_5722, i_46232); put(t85443, i_46232, t85442); t85442; }); });
}
}
for (Walk t85444(mixed_46225); t85444.next();) { const Value t85445 = t85444.now(); needObject(t85445); Value i_46233 = get(t85445, NM(495), SITE(54106));
{
Value b_46234 = ({ Value t85447 = G.CARS6_5720; element(t85447, ({ const Value t85446[] = {i_46233}; call(G.bodyOf_127, undefined, t85446, uint32_t(1)); })); }); Value k_46235 = ({ const Value t85448[] = {i_46233}; call(G.kitOf_132, undefined, t85448, uint32_t(1)); }); Value q2_46236 = element(G.KITS_130, k_46235); bool d_46237 = !truthy(q2_46236);
if (!truthy(b_46234)) {
continue;
}
double more8_46238 = (truthy(({ Value t85451; t85451 = ({ const Value t85452 = q2_46236; if (t85452.none()) goto L85450; get(t85452, NM(2261), SITE(54108)); }); L85450: t85451; })) ? ((-num(get(b_46234, NM(2247), SITE(54107)))) * 0.4) : (truthy(q2_46236) ? Jround((num(({ const Value t85449[] = {k_46235}; call(G.partsOf2_5660, undefined, t85449, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_46239 = ({ Value t85454; t85454 = ({ const Value t85455 = q2_46236; if (t85455.none()) goto L85453; get(t85455, NM(1494), SITE(54109)); }); L85453: t85454; }); bool keep4_46240 = equal(({ Value t85457; t85457 = ({ const Value t85458 = q2_46236; if (t85458.none()) goto L85456; get(t85458, NM(1308), SITE(54110)); }); L85456: t85457; }), i_46233);
(void)({ const Value t85459 = global(NM(50), SITE(54111)); ({ const Value t85460[] = {G.CARS6_5720, i_46233, made(SHAPE(902), {Value(false), Value(true), (d_46237 ? ({ const Value t85461[] = {get(b_46234, NM(2246), SITE(54112)), Value((num(get(b_46234, NM(2247), SITE(54113))) * 0.3)), get(b_46234, NM(2134), SITE(54114)), get(b_46234, NM(476), SITE(54115)), get(b_46234, NM(2264), SITE(54116)), get(b_46234, NM(2136), SITE(54117)), get(b_46234, NM(979), SITE(54118)), Value(9.0), get(b_46234, NM(678), SITE(54119)), get(b_46234, NM(83), SITE(54120)), get(b_46234, NM(484), SITE(54121)), get(b_46234, NM(504), SITE(54122)), Value(1.0), Value(0.0)}; call(G.row7_5719, undefined, t85461, uint32_t(14)); }) : ({ const Value t85462[] = {add(get(b_46234, NM(2246), SITE(54123)), Value(more8_46238)), add(get(b_46234, NM(2247), SITE(54124)), Value(more8_46238)), get(x_46239, NM(2134), SITE(54125)), (keep4_46240 ? (truthy(({ Value t85464; t85464 = get(({ const Value t85467 = ({ const Value t85465 = get(q2_46236, NM(869), SITE(54128)); ({ const Value t85466[] = {Value(function(w5761, "", 1, {}, 2))}; invoke(t85465, NM(208), SITE(54129), t85466, uint32_t(1)); }); }); if (t85467.none()) goto L85463; get(t85467, NM(400), SITE(54130)); }), NM(2185), SITE(54131)); L85463: t85464; })) ? Value(Jround((num(get(x_46239, NM(476), SITE(54126))) * 0.6))) : get(b_46234, NM(476), SITE(54127))) : get(x_46239, NM(476), SITE(54132))), get(x_46239, NM(2264), SITE(54133)), get(x_46239, NM(2136), SITE(54134)), get(b_46234, NM(979), SITE(54135)), Value(9.0), get(b_46234, NM(678), SITE(54136)), get(b_46234, NM(83), SITE(54137)), get(b_46234, NM(484), SITE(54138)), get(x_46239, NM(504), SITE(54139)), Value(1.0), Value(0.0)}; call(G.row7_5719, undefined, t85462, uint32_t(14)); }))})}; invoke(t85459, NM(1610), SITE(54140), t85460, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_46225, SITE(54141)))) {
(void)({ Value t85473 = G.GROUPS2_5758; ({ const Value t85472 = made(SHAPE(903), {TX(3342), ({ const Value t85470 = ({ const Value t85468 = mixed_46225; ({ const Value t85469[] = {Value(function(w5762, "", 1, {}, 2))}; invoke(t85468, NM(70), SITE(54142), t85469, uint32_t(1)); }); }); ({ const Value t85471[] = {Value(function(w5763, "", 1, {}, 2))}; invoke(t85470, NM(16), SITE(54143), t85471, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t85473, NM(2265), t85472, SITE(54144)); t85472; }); });
}
return undefined;
}
// dnf 172928
Value f5777(Value x_46321) { 
return ({ const bool t85726 = looseEqual(get(x_46321, NM(2090), SITE(54362)), null); t85726 ? Value(t85726) : get(x_46321, NM(143), SITE(54363)); });
}
// function 173031
Value w5789(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46364 = c.fn->held_()[0];  Value f4_46368 = c[0]; 
return ({ const Value t85845 = ({ const Value t85843 = ({ const Value t85840 = element(G.BEGINS_5748, f4_46368); !truthy(t85840) ? t85840 : Value(!truthy(({ const Value t85839[] = {car3_46364, f4_46368}; call(G.has8_5791, undefined, t85839, uint32_t(2)); }))); }); !truthy(t85843) ? t85843 : Value(({ Value t85842 = element(car3_46364, ({ Value t85841 = G.FIELD5_5749; element(t85841, get(element(G.FAULTS_5742, f4_46368), NM(1945), SITE(54421))); })); less(t85842, element(G.BEGINS_5748, f4_46368), 0); })); }); !truthy(t85845) ? t85845 : Value(less(element(car3_46364, ({ Value t85844 = G.FIELD5_5749; element(t85844, get(element(G.FAULTS_5742, f4_46368), NM(1945), SITE(54422))); })), Value(0.0), 1)); });
}
// job 173486
Value f5852(Value s2_46566, Value car3_46567, Value what_46568, Value who3_46569) { Globals& G = *now_; 
Value c2_46570 = ({ Value t86549 = G.CARS6_5720; element(t86549, get(car3_46567, NM(495), SITE(55047))); }); Value h4_46571 = element(G.HANDS_5754, who3_46569); Value j_46572 = element(G.JOBS_5890, what_46568); Value f3_46573 = element(G.FAULTS_5742, what_46568); Value part3_46574 = ({ const Value t86556 = ({ Value t86551; t86551 = ({ const Value t86552 = j_46572; if (t86552.none()) goto L86550; get(t86552, NM(1945), SITE(55048)); }); L86550: t86551; }); truthy(t86556) ? t86556 : ({ Value t86554; t86554 = ({ const Value t86555 = f3_46573; if (t86555.none()) goto L86553; get(t86555, NM(1945), SITE(55049)); }); L86553: t86554; }); }); Value b_46575 = ({ const Value t86557[] = {get(car3_46567, NM(495), SITE(55050))}; call(G.baseOf2_5793, undefined, t86557, uint32_t(1)); });
Value full_46576 = undefined;
if (truthy(f3_46573)) {
(void)(full_46576 = (equal(what_46568, TX(3024)) ? get(c2_46570, NM(2264), SITE(55051)) : (equal(what_46568, TX(1672)) ? get(c2_46570, NM(2136), SITE(55052)) : Value(({ Value t86558 = get(f3_46573, NM(781), SITE(55053)); (num(t86558) * num(element(b_46575, part3_46574))); })))));
}
if (truthy(({ const Value t86561 = f3_46573; !truthy(t86561) ? t86561 : Value(!truthy(({ const Value t86559 = G.ONCE4_5745; ({ const Value t86560[] = {what_46568}; invoke(t86559, NM(443), SITE(55054), t86560, uint32_t(1)); }); }))); }))) {
(void)(full_46576 = Value(({ Value t86566 = full_46576; (num(t86566) * num(({ const Value t86562[] = {({ const Value t86565 = ({ const Value t86563 = get(car3_46567, NM(2132), SITE(55055)); ({ const Value t86564[] = {Value(function(w5853, "", 1, {what_46568}, 2))}; invoke(t86563, NM(208), SITE(55056), t86564, uint32_t(1)); }); }); truthy(t86565) ? t86565 : Value(object()); })}; call(G.grown5_5744, undefined, t86562, uint32_t(1)); }))); })));
} else {
if (truthy(f3_46573)) {
} else {
if (equal(what_46568, TX(3517))) {
(void)(full_46576 = Value(((((num(get(c2_46570, NM(2246), SITE(55057))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_46568, TX(120))) {
(void)(full_46576 = ({ Value t86569 = ({ const Value t86567[] = {get(car3_46567, NM(495), SITE(55058)), Value(Jmax(4.0, (92.0 - num(get(car3_46567, NM(6), SITE(55059))))))}; call(G.bodyBill_5803, undefined, t86567, uint32_t(2)); }); add(t86569, Value((truthy(({ const Value t86568[] = {car3_46567, TX(3033)}; call(G.has8_5791, undefined, t86568, uint32_t(2)); })) ? (num(get(c2_46570, NM(2246), SITE(55060))) * 0.14) : 0.0))); }));
} else {
(void)(full_46576 = Value(({ double t86571 = ({ Value t86570 = get(j_46572, NM(152), SITE(55061)); (num(t86570) * num(element(b_46575, part3_46574))); }); (t86571 * ((equal(what_46568, TX(3518)) && less(get(car3_46567, NM(2000), SITE(55062)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_46576 = Value(({ double t86572 = (equal(get(c2_46570, NM(83), SITE(55063)), TX(1613)) ? 15.0 : 45.0); Jmax(t86572, num(full_46576)); })));
double parts5_46577 = (num(full_46576) * 0.6); double hours2_46578 = ({ double t86574 = Jmax(1.5, ((num(full_46576) * 0.4) / 110.0)); (t86574 * num((equal(who3_46569, TX(3154)) ? Value(1.0) : ({ const Value t86573[] = {car3_46567}; call(G.labour_5843, undefined, t86573, uint32_t(1)); })))); }); bool hard_46579 = ((less(get(c2_46570, NM(2246), SITE(55064)), Value(100000.0), 1) || (equal(get(car3_46567, NM(495), SITE(55065)), Value(21.0)) && equal(part3_46574, TX(178)))) && !truthy(({ const Value t86577 = ({ const Value t86575 = f3_46573; !truthy(t86575) ? t86575 : Value(!equal(part3_46574, TX(178))); }); !truthy(t86577) ? t86577 : Value(less(({ const Value t86576 = get(car3_46567, NM(2186), SITE(55066)); truthy(t86576) ? t86576 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_46580 = ({ const Value t86578[] = {Value((equal(who3_46569, TX(3154)) ? parts5_46577 : (parts5_46577 + (hours2_46578 * num(get(h4_46571, NM(1715), SITE(55067)))))))}; call(G.round52_5710, undefined, t86578, uint32_t(1)); }); double evenings_46581 = (equal(who3_46569, TX(3154)) ? Jmax(1.0, Jround((hours2_46578 / 3.0))) : 0.0); Value weeks4_46582 = (equal(who3_46569, TX(3154)) ? Value(0.0) : ({ Value t86579 = get(h4_46571, NM(2177), SITE(55068)); add(t86579, Value((((equal(who3_46569, TX(3160)) && equal(part3_46574, TX(3027))) && less(full_46576, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_46583 = (truthy(get(car3_46567, NM(2146), SITE(55078))) ? TX(3519) : (truthy(({ const Value t86587 = get(car3_46567, NM(288), SITE(55076)); !truthy(t86587) ? t86587 : ({ const Value t86585 = listed({TX(3527), TX(3518)}); ({ const Value t86586[] = {what_46568}; invoke(t86585, NM(443), SITE(55077), t86586, uint32_t(1)); }); }); })) ? TX(3520) : (truthy(({ const bool t86584 = equal(what_46568, TX(3517)); !t86584 ? Value(t86584) : get(car3_46567, NM(456), SITE(55075)); })) ? TX(3521) : ((equal(what_46568, TX(3527)) && less(get(car3_46567, NM(2000), SITE(55074)), Value(0.0), 2)) ? TX(3522) : ((equal(who3_46569, TX(3154)) && hard_46579) ? TX(3523) : ((equal(who3_46569, TX(3158)) && hard_46579) ? TX(3524) : ((equal(who3_46569, TX(3159)) && !truthy(({ const Value t86583[] = {get(car3_46567, NM(495), SITE(55073)), part3_46574}; call(G.ollieDoes_5755, undefined, t86583, uint32_t(2)); }))) ? TX(3204) : (truthy(get(car3_46567, NM(2133), SITE(55072))) ? TX(3525) : (({ Value t86582 = get(car3_46567, NM(143), SITE(55071)); less(t86582, ({ const Value t86581[] = {s2_46566}; call(G.stamp2_5823, undefined, t86581, uint32_t(1)); }), 1); }) ? ({ const Value t86580[] = {s2_46566, car3_46567}; call(G.whoHas_5973, undefined, t86580, uint32_t(2)); }) : (less(cost_46580, get(s2_46566, NM(2106), SITE(55070)), 1) ? TX(3526) : ((equal(who3_46569, TX(3154)) && less(get(s2_46566, NM(2173), SITE(55069)), Value(1.0), 0)) ? TX(3199) : TX(2))))))))))));
Value chance_46584 = (equal(who3_46569, TX(3154)) ? ({ const Value t86588[] = {Value(({ double t86590 = ((0.42 * (1.0 - (num(get(s2_46566, NM(260), SITE(55079))) / 100.0))) * ((hours2_46578 > 10.0) ? 1.3 : 1.0)); (t86590 * (1.0 - ((0.4 * num(({ const Value t86589 = get(car3_46567, NM(2186), SITE(55080)); truthy(t86589) ? t86589 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp40_5705, undefined, t86588, uint32_t(3)); }) : get(h4_46571, NM(2187), SITE(55081)));
return made(SHAPE(940), {cost_46580, Value(evenings_46581), weeks4_46582, off3_46583, chance_46584});
}
// plan4 176466
Value f6027(Value i_47209, Value wide4_47210, Value G22_47211) { Globals& G = *now_; if (missing(wide4_47210)) wide4_47210 = Value(0.0); 
Value A3_47212 = element(G.ART2_708, i_47209); double c2_47213 = (num(({ Value t89059 = get(A3_47212, NM(394), SITE(57468)); add(t89059, get(A3_47212, NM(166), SITE(57469))); })) / 2.0); double h4_47214 = Jmax(1.95, (num(lengthOf(A3_47212, SITE(57470))) / 2.0)); double l_47215 = ((c2_47213 - h4_47214) - 0.22); double r4_47216 = ((c2_47213 + h4_47214) + 0.2); Value W9_47217 = Value(array());
(void)f6028(TX(2018), (l_47215 - 1.66), 0.0, TX(2604), undefined, W9_47217);
(void)f6028(TX(4089), (l_47215 - 1.42), 0.155, TX(2018), undefined, W9_47217);
(void)f6028(TX(4090), (l_47215 - 0.52), 0.88, TX(2018), undefined, W9_47217);
(void)f6028(TX(4091), (l_47215 - 1.6), 0.88, TX(2018), undefined, W9_47217);
(void)f6028(TX(4092), (l_47215 - 1.2), 0.88, TX(2018), undefined, W9_47217);
(void)f6028(TX(4093), (l_47215 - 0.98), 0.88, TX(2018), made(SHAPE(286), {listed({Value(0.36), Value(0.15)})}), W9_47217);
(void)f6028(TX(4094), (l_47215 - 1.62), 1.3, TX(1531), undefined, W9_47217);
(void)f6028(TX(4095), (c2_47213 - 2.2), 1.62, TX(1531), undefined, W9_47217);
(void)f6028(TX(4096), (c2_47213 - 0.68), 1.7, TX(1531), undefined, W9_47217);
(void)f6028(TX(1679), (c2_47213 - 0.08), 2.28, TX(1531), undefined, W9_47217);
(void)f6028(TX(4097), (c2_47213 - 0.02), 1.78, TX(1531), made(SHAPE(286), {listed({Value(0.62), Value(0.36)})}), W9_47217);
(void)f6028(TX(596), (c2_47213 + 0.92), 2.02, TX(1531), undefined, W9_47217);
(void)f6028(TX(4098), (c2_47213 + 0.96), 2.05, TX(596), made(SHAPE(286), {listed({Value(0.42), Value(0.27)})}), W9_47217);
(void)f6028(TX(4099), (c2_47213 + 1.44), 2.05, TX(596), made(SHAPE(286), {listed({Value(0.62), Value(0.2)})}), W9_47217);
(void)f6028(TX(4100), (c2_47213 + 1.12), 1.52, TX(1531), made(SHAPE(286), {listed({Value(0.38), Value(0.38)})}), W9_47217);
(void)f6028(TX(4101), (c2_47213 + 1.72), 1.52, TX(1531), made(SHAPE(286), {listed({Value(0.42), Value(0.3)})}), W9_47217);
(void)f6028(TX(1105), r4_47216, 0.0, TX(2604), undefined, W9_47217);
(void)f6028(TX(4102), (r4_47216 - 0.01), 0.88, TX(1105), undefined, W9_47217);
(void)f6028(TX(1242), (r4_47216 + 0.1), 2.2, TX(1531), undefined, W9_47217);
(void)f6028(TX(4103), (r4_47216 + 0.78), 1.12, TX(1531), undefined, W9_47217);
(void)f6028(TX(4104), (r4_47216 + 0.74), 1.0, TX(1531), made(SHAPE(286), {listed({Value(0.34), Value(0.03)})}), W9_47217);
(void)f6028(TX(4105), (r4_47216 + 0.87), 1.03, TX(4104), made(SHAPE(286), {listed({Value(0.082), Value(0.095)})}), W9_47217);
(void)f6028(TX(4106), (r4_47216 + 0.68), 0.0, TX(2604), undefined, W9_47217);
(void)f6028(TX(2339), (r4_47216 + 1.5), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.65), Value(0.41)})}), W9_47217);
(void)f6028(TX(4107), (r4_47216 + 1.55), 0.41, TX(2339), undefined, W9_47217);
(void)f6028(TX(4108), (r4_47216 + 1.97), 0.41, TX(2339), made(SHAPE(992), {TX(1140)}), W9_47217);
(void)f6028(TX(4109), (r4_47216 + 1.44), 1.1, TX(1531), undefined, W9_47217);
if (less(wide4_47210, Value(0.7), 1)) {
{
(void)f6028(TX(4110), (l_47215 - 2.42), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.65), Value(1.03)})}), W9_47217);
(void)f6028(TX(4111), (l_47215 - 2.36), 1.55, TX(1531), made(SHAPE(286), {listed({Value(0.52), Value(0.72)})}), W9_47217);
}
}
if (less(wide4_47210, Value(1.6), 1)) {
(void)f6028(TX(4112), (r4_47216 + 2.5), 0.0, TX(2604), undefined, W9_47217);
}
if (less(wide4_47210, Value(2.6), 1)) {
(void)f6028(TX(78), (r4_47216 + 2.95), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.92), Value(2.05)})}), W9_47217);
}
return made(SHAPE(993), {W9_47217, ({ const Value t89060 = global(NM(50), SITE(57471)); ({ const Value t89061[] = {({ const Value t89062 = W9_47217; ({ const Value t89063[] = {Value(function(w6029, "", 1, {}, 2))}; invoke(t89062, NM(16), SITE(57472), t89063, uint32_t(1)); }); })}; invoke(t89060, NM(1380), SITE(57473), t89061, uint32_t(1)); }); }), Value(l_47215), Value(r4_47216), Value(c2_47213), listed({Value(Jmin((c2_47213 - 1.65), (truthy(({ const Value t89067 = ({ Value t89065; t89065 = ({ const Value t89066 = G22_47211; if (t89066.none()) goto L89064; get(t89066, NM(1933), SITE(57475)); }); L89064: t89065; }); !truthy(t89067) ? t89067 : get(G22_47211, NM(1137), SITE(57476)); })) ? (num(get(G22_47211, NM(2134), SITE(57474))) - 0.75) : 9000000000.0))), Value(Jmax((c2_47213 + 1.65), num((truthy(({ const Value t89071 = ({ Value t89069; t89069 = ({ const Value t89070 = G22_47211; if (t89070.none()) goto L89068; get(t89070, NM(1933), SITE(57478)); }); L89068: t89069; }); !truthy(t89071) ? t89071 : get(G22_47211, NM(1137), SITE(57479)); })) ? add(get(G22_47211, NM(2134), SITE(57477)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_47213 - 1.35)), Value((c2_47213 + 1.15))}), Value((r4_47216 + 0.4))});
}
Value w6027(const Call& c) { (void)c;  return Value(f6027(c[0], c[1], c[2])); }
// function 176627
Value w6056(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47296 = c[0]; 
return ({ const Value t89259[] = {p2_47296}; call(G.radio_2446, undefined, t89259, uint32_t(1)); });
}
// function 177966
Value w6168(const Call& c) { (void)c;     Value p2_47711 = c[0]; 
return ({ const Value t90139 = p2_47711; ({ const Value t90140[] = {Value(0.2), Value(0.28), Value(function(w6169, "", 1, {}, 2)), Value((-0.03))}; invoke(t90139, NM(664), SITE(58130), t90140, uint32_t(4)); }); });
}
// extras 178373
Value f6196(Value c2_47785, Value where_47786, Value at19_47787) { 
const Value t90353 = c2_47785; needObject(t90353); Value p_47788 = get(t90353, NM(124), SITE(58220)); Value P15_47789 = get(t90353, NM(876), SITE(58221)); Value V5_47790 = get(t90353, NM(789), SITE(58222)); Value X_47791 = get(t90353, NM(477), SITE(58223)); Value s2_47792 = get(t90353, NM(103), SITE(58224)); Value t_47793 = get(t90353, NM(174), SITE(58225)); Value k_47794 = get(V5_47790, NM(152), SITE(58226)); Value G22_47795 = get(c2_47785, NM(703), SITE(58227));
if (equal(where_47786, TX(1531))) {
{
if (truthy(get(s2_47792, NM(2257), SITE(58228)))) {
(void)({ const Value t90354[] = {add(get(get(get(P15_47789, NM(81), SITE(58229)), NM(2428), SITE(58230)), NM(7), SITE(58231)), Value(0.1)), Value((num(get(get(get(P15_47789, NM(81), SITE(58232)), NM(2428), SITE(58233)), NM(8), SITE(58234))) - 0.2)), Value(function(w6197, "", 1, {}, 2))}; call(at19_47787, undefined, t90354, uint32_t(3)); });
}
if (truthy(get(s2_47792, NM(2397), SITE(58235)))) {
(void)({ const Value t90355[] = {add(add(add(get(get(get(P15_47789, NM(81), SITE(58236)), NM(2429), SITE(58237)), NM(7), SITE(58238)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P15_47789, NM(81), SITE(58239)), NM(2429), SITE(58240)), NM(8), SITE(58241)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w6198, "", 1, {}, 2))}; call(at19_47787, undefined, t90355, uint32_t(3)); });
}
}
}
if (equal(where_47786, TX(132))) {
{
if (truthy(({ const bool t90356 = equal(get(s2_47792, NM(2430), SITE(58242)), TX(1562)); !t90356 ? Value(t90356) : get(s2_47792, NM(160), SITE(58243)); }))) {
{
const Value t90357 = listOf(get(s2_47792, NM(160), SITE(58244))); Value x_47799 = element(t90357, 0.0); Value y_47800 = element(t90357, 1.0); Value r4_47801 = element(t90357, 2.0);
(void)({ const Value t90358 = p_47788; ({ const Value t90359[] = {({ const Value t90360[] = {x_47799}; call(X_47791, undefined, t90360, uint32_t(1)); }), Value(({ Value t90362 = get(V5_47790, NM(8), SITE(58245)); (num(t90362) - (num(add(y_47800, ({ const Value t90361 = get(c2_47785, NM(145), SITE(58246)); truthy(t90361) ? t90361 : Value(0.0); }))) * num(k_47794))); })), Value(function(w6200, "", 1, {t_47793, s2_47792, r4_47801}, 2))}; invoke(t90358, NM(81), SITE(58247), t90359, uint32_t(3)); }); });
}
}
if (truthy(get(s2_47792, NM(2431), SITE(58248)))) {
(void)({ const Value t90363 = c2_47785; ({ const Value t90364[] = {TX(4259), Value(function(w6202, "", 1, {}, 2))}; invoke(t90363, NM(2432), SITE(58249), t90364, uint32_t(2)); }); });
}
if (truthy(get(s2_47792, NM(2433), SITE(58250)))) {
(void)({ const Value t90365 = c2_47785; ({ const Value t90366[] = {TX(4249), Value(function(w6204, "", 1, {}, 2))}; invoke(t90365, NM(2432), SITE(58251), t90366, uint32_t(2)); }); });
}
if (truthy(({ const Value t90367 = get(s2_47792, NM(607), SITE(58252)); !truthy(t90367) ? t90367 : Value(!truthy(get(c2_47785, NM(617), SITE(58253)))); }))) {
(void)({ const Value t90368 = c2_47785; ({ const Value t90369[] = {TX(4249), Value(function(w6206, "", 1, {t_47793}, 2))}; invoke(t90368, NM(2432), SITE(58254), t90369, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w6196(const Call& c) { (void)c;  return Value(f6196(c[0], c[1], c[2])); }
// function 178383
Value w6199(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47798 = c[0]; 
return ({ const Value t90380[] = {p3_47798, Value(0.14), TX(4386)}; call(G.spanner_2439, undefined, t90380, uint32_t(3)); });
}
// function 178882
Value w6248(const Call& c) { (void)c;   const double W9_47929 = num(c.fn->held_()[0]); const Value dim15_47917 = c.fn->held_()[1]; const Value D11_47915 = c.fn->held_()[2];  Value p2_47996 = c[0]; 
(void)({ const Value t90897 = p2_47996; ({ const Value t90898[] = {Value((-0.7)), Value(0.0), Value((W9_47929 + 1.4)), Value(2.62), ({ const Value t90899[] = {get(D11_47915, NM(621), SITE(58535))}; call(dim15_47917, undefined, t90899, uint32_t(1)); })}; invoke(t90897, NM(61), SITE(58536), t90898, uint32_t(5)); }); });
(void)({ const Value t90900 = p2_47996; ({ const Value t90901[] = {Value((-0.8)), Value(2.62), Value((W9_47929 + 1.6)), Value(0.14), ({ const Value t90902[] = {TX(4435)}; call(dim15_47917, undefined, t90902, uint32_t(1)); })}; invoke(t90900, NM(61), SITE(58537), t90901, uint32_t(5)); }); });
for (Walk t90903(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t90903.next();) { const Value t90904 = listOf(t90903.now()); Value n3_47997 = element(t90904, 0.0); Value a2_47998 = element(t90904, 1.0);
{
(void)({ const Value t90905 = p2_47996; ({ const Value t90906[] = {Value((num(a2_47998) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t90907[] = {TX(4436)}; call(dim15_47917, undefined, t90907, uint32_t(1)); })}; invoke(t90905, NM(61), SITE(58538), t90906, uint32_t(5)); }); });
(void)({ const Value t90908 = p2_47996; ({ const Value t90909[] = {a2_47998, Value(0.02), Value(1.66), Value(2.03), ({ const Value t90910[] = {element(listed({TX(4437), get(D11_47915, NM(1073), SITE(58539)), TX(4438)}), n3_47997)}; call(dim15_47917, undefined, t90910, uint32_t(1)); })}; invoke(t90908, NM(61), SITE(58540), t90909, uint32_t(5)); }); });
{ double y_47999 = 0.16;
for (; (y_47999 < 2.0); (void)(y_47999 = (y_47999 + 0.16))) {
(void)({ const Value t90912 = p2_47996; ({ const Value t90913[] = {listed({listed({a2_47998, Value(y_47999)}), listed({add(a2_47998, Value(1.66)), Value(y_47999)})}), TX(4439), Value(0.012)}; invoke(t90912, NM(117), SITE(58541), t90913, uint32_t(3)); }); });
} }
(void)({ const Value t90914 = p2_47996; ({ const Value t90915[] = {add(a2_47998, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t90916[] = {TX(1864)}; call(dim15_47917, undefined, t90916, uint32_t(1)); })}; invoke(t90914, NM(61), SITE(58542), t90915, uint32_t(5)); }); });
if (!equal(n3_47997, Value(1.0))) {
(void)({ const Value t90917 = p2_47996; ({ const Value t90918[] = {Value(toStr(add(Value(16.0), n3_47997))), add(a2_47998, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t90919[] = {TX(2720)}; call(dim15_47917, undefined, t90919, uint32_t(1)); })}; invoke(t90917, NM(174), SITE(58543), t90918, uint32_t(5)); }); });
}
}
}
(void)({ const Value t90920 = p2_47996; ({ const Value t90921[] = {TX(4440), Value(2.4), Value(1.62), Value(0.1), ({ const Value t90922[] = {TX(2720)}; call(dim15_47917, undefined, t90922, uint32_t(1)); })}; invoke(t90920, NM(174), SITE(58544), t90921, uint32_t(5)); }); });
(void)({ const Value t90923 = p2_47996; ({ const Value t90924[] = {TX(4441), Value(2.4), Value(1.5), Value(0.1), ({ const Value t90925[] = {TX(4442)}; call(dim15_47917, undefined, t90925, uint32_t(1)); })}; invoke(t90923, NM(174), SITE(58545), t90924, uint32_t(5)); }); });
return undefined;
}
// function 178916
Value w6254(const Call& c) { (void)c;   const double L5_47920 = num(c.fn->held_()[0]); const Value dim15_47917 = c.fn->held_()[1]; const Value R6_47914 = c.fn->held_()[2]; const Value d_47916 = c.fn->held_()[3];  Value p2_48007 = c[0]; 
double S03_48008 = (L5_47920 * 0.1);
(void)({ const Value t90963 = p2_48007; ({ const Value t90964[] = {listed({listed({Value(S03_48008), Value(0.82)}), listed({Value((S03_48008 + 3.1)), Value(0.82)}), listed({Value((S03_48008 + 3.1)), Value(2.15)}), listed({Value((S03_48008 + 2.7)), Value(2.15)})}), ({ const Value t90965[] = {TX(4446)}; call(dim15_47917, undefined, t90965, uint32_t(1)); })}; invoke(t90963, NM(124), SITE(58559), t90964, uint32_t(2)); }); });
{ double r4_48010 = 0.0;
for (; (r4_48010 < 6.0); (r4_48010 = (r4_48010 + 1.0))) {
{
double y_48011 = (0.95 + (r4_48010 * 0.2)); double a2_48012 = ((S03_48008 + 0.4) + (r4_48010 * 0.42));
{ double q2_48013 = a2_48012;
for (; (q2_48013 < (S03_48008 + 3.0)); (void)(q2_48013 = (q2_48013 + 0.13))) {
if (less(call(R6_47914, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t90968 = p2_48007; ({ const Value t90969[] = {Value(q2_48013), Value((y_48011 + 0.1)), Value(0.05), ({ const Value t90970[] = {({ Value t90971 = listed({TX(4447), TX(1834), TX(4161), TX(1941), TX(4448), TX(652)}); element(t90971, double(i32((num(call(R6_47914, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim15_47917, undefined, t90970, uint32_t(1)); }), Value(0.0)}; invoke(t90968, NM(171), SITE(58560), t90969, uint32_t(5)); }); });
(void)({ const Value t90972 = p2_48007; ({ const Value t90973[] = {Value(q2_48013), Value((y_48011 + 0.19)), Value(0.034), ({ const Value t90974[] = {({ Value t90975 = listed({TX(4449), TX(4450), TX(4143)}); element(t90975, double(i32((num(call(R6_47914, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim15_47917, undefined, t90974, uint32_t(1)); }), Value(0.0)}; invoke(t90972, NM(171), SITE(58561), t90973, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t90976 = p2_48007; ({ const Value t90977[] = {listed({listed({Value((S03_48008 + 2.2)), Value(2.55)}), listed({Value((S03_48008 + 3.35)), Value(2.75)}), listed({Value((S03_48008 + 3.35)), Value(2.68)}), listed({Value((S03_48008 + 2.2)), Value(2.47)})}), ({ const Value t90978[] = {TX(4132)}; call(dim15_47917, undefined, t90978, uint32_t(1)); })}; invoke(t90976, NM(124), SITE(58562), t90977, uint32_t(2)); }); });
(void)({ const Value t90979 = p2_48007; ({ const Value t90980[] = {Value((S03_48008 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t90981[] = {TX(1882)}; call(dim15_47917, undefined, t90981, uint32_t(1)); }), Value(0.0)}; invoke(t90979, NM(61), SITE(58563), t90980, uint32_t(6)); }); });
double T03_48009 = (L5_47920 * 0.56);
(void)({ const Value t90982 = p2_48007; ({ const Value t90983[] = {Value(T03_48009), Value(0.8), Value(0.9), Value(2.5), ({ const Value t90984[] = {TX(1835)}; call(dim15_47917, undefined, t90984, uint32_t(1)); })}; invoke(t90982, NM(61), SITE(58564), t90983, uint32_t(5)); }); });
(void)({ const Value t90985 = p2_48007; ({ const Value t90986[] = {Value((T03_48009 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t90987[] = {TX(1866)}; call(dim15_47917, undefined, t90987, uint32_t(1)); })}; invoke(t90985, NM(61), SITE(58565), t90986, uint32_t(5)); }); });
(void)({ const Value t90988 = p2_48007; ({ const Value t90989[] = {Value((T03_48009 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_47916, Value(0.5), 0) ? TX(4418) : ({ const Value t90990[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim15_47917, undefined, t90990, uint32_t(1)); }))}; invoke(t90988, NM(61), SITE(58566), t90989, uint32_t(5)); }); });
(void)({ const Value t90991 = p2_48007; ({ const Value t90992[] = {Value((T03_48009 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(315)}; invoke(t90991, NM(61), SITE(58567), t90992, uint32_t(5)); }); });
(void)({ const Value t90993 = p2_48007; ({ const Value t90994[] = {TX(4451), Value((T03_48009 + 0.45)), Value(2.5), Value(0.2), TX(4452), TX(11), Value(600.0)}; invoke(t90993, NM(174), SITE(58568), t90994, uint32_t(7)); }); });
(void)({ const Value t90995 = p2_48007; ({ const Value t90996[] = {TX(4453), Value((T03_48009 + 0.45)), Value(2.12), Value(0.085), ({ const Value t90997[] = {TX(4454)}; call(dim15_47917, undefined, t90997, uint32_t(1)); })}; invoke(t90995, NM(174), SITE(58569), t90996, uint32_t(5)); }); });
(void)({ const Value t90998 = p2_48007; ({ const Value t90999[] = {TX(4455), Value((T03_48009 + 0.45)), Value(2.0), Value(0.085), ({ const Value t91000[] = {TX(4454)}; call(dim15_47917, undefined, t91000, uint32_t(1)); })}; invoke(t90998, NM(174), SITE(58570), t90999, uint32_t(5)); }); });
for (Walk t91001(listed({Value((L5_47920 * 0.04)), Value((L5_47920 * 0.5)), Value((L5_47920 * 0.97))})); t91001.next();) { Value a2_48014 = t91001.now();
{
(void)({ const Value t91002 = p2_48007; ({ const Value t91003[] = {a2_48014, Value(0.8), Value(0.07), Value(3.3), ({ const Value t91004[] = {TX(1840)}; call(dim15_47917, undefined, t91004, uint32_t(1)); }), Value(0.0)}; invoke(t91002, NM(61), SITE(58571), t91003, uint32_t(6)); }); });
(void)({ const Value t91005 = p2_48007; ({ const Value t91006[] = {Value((num(a2_48014) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t91007[] = {TX(4456)}; call(dim15_47917, undefined, t91007, uint32_t(1)); })}; invoke(t91005, NM(61), SITE(58572), t91006, uint32_t(5)); }); });
for (Walk t91008(listed({Value((-0.1)), Value(0.14)})); t91008.next();) { Value q2_48015 = t91008.now();
{
(void)({ const Value t91009 = p2_48007; ({ const Value t91010[] = {add(a2_48014, q2_48015), Value(4.1), Value(0.07), (less(d_47916, Value(0.5), 0) ? TX(4457) : ({ const Value t91011[] = {TX(4458)}; call(dim15_47917, undefined, t91011, uint32_t(1)); })), Value(0.0)}; invoke(t91009, NM(171), SITE(58573), t91010, uint32_t(5)); }); });
if (less(d_47916, Value(0.5), 0)) {
(void)({ const Value t91012 = p2_48007; ({ const Value t91013[] = {add(a2_48014, q2_48015), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t91012, NM(524), SITE(58574), t91013, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t91014 = p2_48007; ({ const Value t91015[] = {Value(0.0), Value(0.0), Value(L5_47920), Value(0.86), ({ const Value t91016[] = {TX(4459)}; call(dim15_47917, undefined, t91016, uint32_t(1)); })}; invoke(t91014, NM(61), SITE(58575), t91015, uint32_t(5)); }); });
{ double a2_48016 = 0.0;
for (; (a2_48016 < L5_47920); (void)(a2_48016 = (a2_48016 + 1.2))) {
(void)({ const Value t91018 = p2_48007; ({ const Value t91019[] = {listed({listed({Value(a2_48016), Value(0.0)}), listed({Value(a2_48016), Value(0.86)})}), TX(4460), Value(0.012)}; invoke(t91018, NM(117), SITE(58576), t91019, uint32_t(3)); }); });
} }
(void)({ const Value t91020 = p2_48007; ({ const Value t91021[] = {Value(0.0), Value(0.8), Value(L5_47920), Value(0.07), ({ const Value t91022[] = {TX(4377)}; call(dim15_47917, undefined, t91022, uint32_t(1)); }), Value(0.0)}; invoke(t91020, NM(61), SITE(58577), t91021, uint32_t(6)); }); });
(void)({ const Value t91023 = p2_48007; ({ const Value t91024[] = {TX(4461), Value((L5_47920 * 0.3)), Value(0.36), Value(0.22), ({ const Value t91025[] = {TX(4462)}; call(dim15_47917, undefined, t91025, uint32_t(1)); }), TX(11), Value(600.0)}; invoke(t91023, NM(174), SITE(58578), t91024, uint32_t(7)); }); });
return undefined;
}
// function 180218
Value w6344(const Call& c) { Globals& G = *now_; (void)c;     Value i_48252 = c[0]; 
return listed({Value((std::cos(((num(i_48252) * num(G.TAU76_6193)) / 6.0)) * 0.007)), Value((std::sin(((num(i_48252) * num(G.TAU76_6193)) / 6.0)) * 0.007))});
}
// function 180279
Value w6352(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_48283 = c.fn->held_()[0]; const Value i_48290 = c.fn->held_()[1]; const Value j_48291 = c.fn->held_()[2];  Value q2_48293 = c[0]; Value k_48294 = c[1]; 
return (truthy(k_48294) ? ({ Value t91928 = ({ const Value t91927[] = {element(element(Q6_48283, i_48290), 1.0), element(element(Q6_48283, j_48291), 1.0), Value(0.3)}; call(G.mix24_6190, undefined, t91927, uint32_t(3)); }); add(t91928, Value((truthy(i_48290) ? 0.02 : 0.01))); }) : q2_48293);
}
// function 181137
Value w6472(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48625 = c.fn->held_()[0]; const Value t_48634 = c.fn->held_()[1];  Value p_48644 = c[0]; 
return ({ const Value t92631[] = {p_48644, Value((num(get(P15_48625, NM(12), SITE(59517))) - 0.3)), add(get(P15_48625, NM(595), SITE(59518)), Value(0.3)), t_48634}; call(G.ridge2_2487, undefined, t92631, uint32_t(4)); });
}
// at 181363
Value w6528(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48809 = c.fn->held_()[0]; const double D11_48814 = num(c.fn->held_()[1]); const double A3_48811 = num(c.fn->held_()[2]); const Value px3_48817 = c.fn->held_()[3]; const Value from4_48808 = c.fn->held_()[4]; const Value way4_48815 = c.fn->held_()[5]; const double B14_48812 = num(c.fn->held_()[6]); const double C7_48813 = num(c.fn->held_()[7]); const Value col_48810 = c.fn->held_()[8]; const Value drip2_48818 = c.fn->held_()[9]; const double dy_48819 = num(c.fn->held_()[10]);  Value t_48821 = c[0]; 
Value sheet10_48822 = Value(function(w6529, "sheet10", 1, {G22_48809, t_48821, Value(D11_48814), Value(A3_48811)}, 2));
if (less(t_48821, Value(A3_48811), 0)) {
{
Value n3_48836 = ({ const Value t92969[] = {Value((num(t_48821) / 0.82))}; call(G.clamp50_6238, undefined, t92969, uint32_t(1)); }); Value m4_48837 = ({ Value t92970 = listed({listed({Value(0.0), px3_48817, TX(4391)})}); f6108(t_48821, TX(3158), t92970, made(SHAPE(272), {Value((-1.0))})); });
(void)({ double t92973 = ({ double t92971 = (num(px3_48817) - 0.5); (t92971 + (0.1 * std::sin((num(t_48821) * 11.0)))); }); double t92974 = ({ double t92972 = (truthy(get(G22_48809, NM(461), SITE(59772))) ? 0.62 : (num(get(G22_48809, NM(227), SITE(59771))) * 0.8)); (t92972 + (0.05 * std::sin((num(t_48821) * 7.0)))); }); f6109(m4_48837, Value(t92973), Value(t92974), made(SHAPE(1099), {Value(1.0), Value(0.12)})); });
return made(SHAPE(1100), {made(SHAPE(1101), {made(SHAPE(1102), {from4_48808, Value(array()), made(SHAPE(1103), {add(Value(0.25), n3_48836), Value(1.0)})})}), made(SHAPE(1104), {null}), listed({sheet10_48822}), listed({m4_48837})});
}
}
if (less(t_48821, Value(D11_48814), 0)) {
{
Value q2_48838 = ({ Obj* t92975 = object(2); copyInto(t92975, ({ const Value t92976 = way4_48815; ({ const Value t92977[] = {t_48821}; invoke(t92976, NM(81), SITE(59773), t92977, uint32_t(1)); }); })); t92975->put(NM(174), t_48821); Value{t92975}; }); Value m4_48839 = f6524(TX(3158), q2_48838, t_48821, 0.0, made(SHAPE(1105), {Value(1.0), TX(4723)})); Value go4_48840 = ({ const Value t92980 = ({ const Value t92978[] = {t_48821, Value((A3_48811 + 0.06)), Value((B14_48812 - 0.02))}; call(G.on8_6241, undefined, t92978, uint32_t(3)); }); truthy(t92980) ? t92980 : ({ const Value t92979[] = {t_48821, Value((C7_48813 + 0.06)), Value((D11_48814 - 0.04))}; call(G.on8_6241, undefined, t92979, uint32_t(3)); }); });
return made(SHAPE(1106), {made(SHAPE(1101), {made(SHAPE(1102), {from4_48808, get(q2_48838, NM(1054), SITE(59774)), made(SHAPE(1103), {Value(2.0), Value(1.0)})})}), made(SHAPE(1107), {Value(true), null}), listed({sheet10_48822}), listed({m4_48839}), listed({({ const Value t92981[] = {m4_48839, Value((num(get(G22_48809, NM(394), SITE(59775))) - 2.4)), Value(0.3), TX(4769)}; call(G.hose_6248, undefined, t92981, uint32_t(4)); })}), (truthy(go4_48840) ? ({ const Value t92982[] = {q2_48838, col_48810, Value(false)}; call(G.mist4_6247, undefined, t92982, uint32_t(3)); }) : null)});
}
}
double u_48823 = (num(t_48821) - D11_48814); Value run9_48824 = ({ const Value t92983[] = {Value(u_48823), Value(0.1), Value(1.0)}; call(G.S38_6240, undefined, t92983, uint32_t(3)); }); Value m3_48825 = ({ Value t92984 = listed({listed({Value(0.0), add(drip2_48818, Value(0.72)), TX(4243), made(SHAPE(181), {TX(1227)})}), listed({Value(0.62), add(drip2_48818, Value(0.72)), TX(1442)})}); f6108(Value(u_48823), TX(3158), t92984, made(SHAPE(1108), {Value((-1.0)), Value(0.0)})); });
if ((u_48823 < 0.55)) {
(void)f6109(m3_48825, add(drip2_48818, Value(0.2)), Value((dy_48819 + 0.12)), undefined);
}
Value deep4_48826 = glue({TX(218), ({ const Value t92986 = ({ const Value t92985[] = {col_48810}; call(G.rgb11_6245, undefined, t92985, uint32_t(1)); }); ({ const Value t92987[] = {Value(function(w6531, "", 1, {}, 2))}; invoke(t92986, NM(16), SITE(59776), t92987, uint32_t(1)); }); }), TX(4770)}); Value lit8_48827 = glue({TX(218), ({ const Value t92989 = ({ const Value t92988[] = {col_48810}; call(G.rgb11_6245, undefined, t92988, uint32_t(1)); }); ({ const Value t92990[] = {Value(function(w6532, "", 1, {}, 2))}; invoke(t92989, NM(16), SITE(59777), t92990, uint32_t(1)); }); }), TX(4771)});
return made(SHAPE(1109), {made(SHAPE(1101), {made(SHAPE(1102), {from4_48808, null, made(SHAPE(1103), {Value(2.0), Value(1.0)})})}), listed({sheet10_48822}), listed({m3_48825}), listed({Value(function(w6533, "", 1, {Value(dy_48819), run9_48824, G22_48809, drip2_48818, deep4_48826, lit8_48827}, 2))})});
}
// function 181381
Value w6532(const Call& c) { Globals& G = *now_; (void)c;     Value v_48842 = c[0]; 
return Value(double(i32(num(({ const Value t93004[] = {v_48842, Value(255.0), Value(0.55)}; call(G.mix25_6237, undefined, t93004, uint32_t(3)); }))) | i32(0.0)));
}
// at 181696
Value w6598(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49115 = c.fn->held_()[0]; const Value c2_49114 = c.fn->held_()[1]; const Value mx_49117 = c.fn->held_()[2]; const Value d_49116 = c.fn->held_()[3]; const double gx_49118 = num(c.fn->held_()[4]);  Value t_49119 = c[0]; 
Value out10_49120 = ({ const Value t93508[] = {t_49119, Value(0.75), Value(1.2)}; call(G.S39_6253, undefined, t93508, uint32_t(3)); }); Value away3_49121 = ({ const Value t93509[] = {t_49119, Value(2.0), Value(2.35)}; call(G.S39_6253, undefined, t93509, uint32_t(3)); }); Value put7_49122 = ({ const Value t93510[] = {t_49119, Value(2.75), Value(3.15)}; call(G.S39_6253, undefined, t93510, uint32_t(3)); }); Value y_49123 = get(G22_49115, NM(2406), SITE(60060)); Value m3_49124 = ({ Value t93511 = get(c2_49114, NM(425), SITE(60061)); Value t93512 = listed({listed({Value(0.0), mx_49117, TX(1563)}), listed({Value(0.7), mx_49117, TX(4391)}), listed({Value(2.35), mx_49117, TX(4391)}), listed({Value(3.15), mx_49117, TX(1563)}), listed({Value(4.0), mx_49117, TX(4669)})}); f6108(t_49119, t93511, t93512, made(SHAPE(272), {Value((-num(d_49116)))})); }); Value hy2_49125 = (less(t_49119, Value(2.35), 0) ? ({ const Value t93513[] = {Value((num(y_49123) - 0.1)), Value(1.36), out10_49120}; call(G.mix26_6249, undefined, t93513, uint32_t(3)); }) : ({ const Value t93514[] = {Value(1.36), Value((num(y_49123) - 0.1)), put7_49122}; call(G.mix26_6249, undefined, t93514, uint32_t(3)); })); Value hx7_49126 = ({ const Value t93515[] = {Value((gx_49118 - (num(d_49116) * 0.06))), Value((num(mx_49117) - (num(d_49116) * 0.44))), (less(t_49119, Value(2.35), 0) ? out10_49120 : Value((1.0 - num(put7_49122))))}; call(G.mix26_6249, undefined, t93515, uint32_t(3)); });
if ((less(t_49119, Value(0.7), 1) && less(t_49119, Value(3.15), 0))) {
(void)({ Value t93516 = add(hx7_49126, Value((num(d_49116) * 0.03))); Value t93517 = add(hy2_49125, Value(0.02)); f6109(m3_49124, t93516, t93517, made(SHAPE(1011), {Value(1.0)})); });
} else {
{
(void)({ const Value t93518 = made(SHAPE(1135), {Value(0.6)}); set(m3_49124, NM(876), t93518, SITE(60062)); t93518; });
(void)f6109(m3_49124, Value(gx_49118), add(y_49123, Value((less(t_49119, Value(4.0), 0) ? (0.035 * num(({ const Value t93519[] = {t_49119, Value((less(t_49119, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_6030, undefined, t93519, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t93520 = TX(4241); set(m3_49124, NM(84), t93520, SITE(60063)); t93520; });
}
}
return made(SHAPE(1125), {made(SHAPE(1126), {Value(({ Value t93523 = ({ const Value t93521[] = {t_49119, Value(0.08), Value(0.38)}; call(G.S39_6253, undefined, t93521, uint32_t(3)); }); (num(t93523) * (less(t_49119, Value(4.1), 1) ? (1.0 - num(({ const Value t93522[] = {t_49119, Value(4.1), Value(4.45)}; call(G.S39_6253, undefined, t93522, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_49124}), listed({Value(function(w6599, "", 1, {t_49119, hx7_49126, hy2_49125}, 2))})});
}
// function 184128
Value w6666(const Call& c) { (void)c;   const Value cx_49407 = c.fn->held_()[0]; const Value cy_49408 = c.fn->held_()[1];  Value a2_49414 = c[0]; Value r4_49415 = c[1]; 
return listed({add(cx_49407, Value((std::cos(num(a2_49414)) * num(r4_49415)))), add(cy_49408, Value((std::sin(num(a2_49414)) * num(r4_49415))))});
}
// cup2 184504
Value f6725(Value c2_49650, Value d_49651) { Globals& G = *now_; 
const Value t94462 = c2_49650; needObject(t94462); Value P15_49652 = get(t94462, NM(876), SITE(60745)); Value G22_49653 = get(t94462, NM(703), SITE(60746)); bool first4_49654 = equal(get(d_49651, NM(83), SITE(60747)), TX(4896)); Value a2_49655 = ({ const Value t94463[] = {P15_49652, Value(1.75)}; call(G.spot6_6371, undefined, t94463, uint32_t(2)); }); double h4_49656 = (first4_49654 ? 0.17 : 0.44); double t1_49657 = 1.1; double up6_49658 = 2.7; double off3_49659 = 5.2; double len3_49660 = 8.4; Value shots_49661 = listed({Value(3.5), Value(4.5)}); Value hx7_49662 = add(a2_49655, Value(0.38)); double down5_49663 = std::sqrt((((first4_49654 ? 1.62 : 1.66) + (0.86 * h4_49656)) / 4.9));
return made(SHAPE(1076), {Value(len3_49660), Value(function(w6726, "view", 1, {G22_49653, a2_49655}, 2)), ({ Arr* t94464 = array(3); t94464->push(listed({Value(0.5), TX(4729), (first4_49654 ? TX(4899) : TX(4900))})); t94464->push(listed({Value(3.0), TX(4734), TX(4901)})); spread(t94464, (first4_49654 ? Value(array()) : listed({listed({Value(6.2), TX(3158), TX(4902)})}))); Value{t94464}; }), ({ Arr* t94465 = array(4); spread(t94465, (first4_49654 ? listed({listed({Value((t1_49657 + 1.1)), TX(1419), Value(2.0)})}) : listed({listed({Value(2.8), TX(4897)}), listed({Value((off3_49659 + 0.5)), TX(1180), Value(0.0), Value(0.4)})}))); t94465->push(listed({element(shots_49661, 0.0), TX(1664), Value(0.0), Value(0.7)})); t94465->push(listed({element(shots_49661, 1.0), TX(1664), Value(0.0), Value(0.7)})); t94465->push(listed({Value((off3_49659 + down5_49663)), TX(4246), Value((-5.0)), Value(0.6)})); Value{t94465}; }), Value(function(w6727, "at", 1, {a2_49655, Value(t1_49657), Value(off3_49659), Value(up6_49658), Value(first4_49654), hx7_49662, Value(h4_49656), shots_49661, d_49651, P15_49652}, 0))});
}
Value w6725(const Call& c) { (void)c;  return Value(f6725(c[0], c[1])); }
// function 191620
Value w6802(const Call& c) { (void)c;   const Value out10_49980 = c.fn->held_()[0];  Value i_49991 = c[0]; 
return Value(!truthy(({ const Value t95185 = out10_49980; ({ const Value t95186[] = {Value(function(w6803, "", 1, {i_49991}, 2))}; invoke(t95185, NM(73), SITE(61276), t95186, uint32_t(1)); }); })));
}
// applyCar 193476
Value f6816(Value load_50023) { Globals& G = *now_; if (missing(load_50023)) load_50023 = Value(true); 
{
Value k_50025 = call(G.seated2_6781, undefined, nullptr, uint32_t(0));
if ((!equal(k_50025, ({ 0.0; undefined; })) && !equal(get(G.S43_6763, NM(495), SITE(61352)), k_50025))) {
{
(void)({ const Value t95257 = k_50025; set(G.S43_6763, NM(495), t95257, SITE(61353)); t95257; });
(void)({ const Value t95258[] = {TX(5045), TX(2), Value(3000.0)}; call(G.say4_8458, undefined, t95258, uint32_t(3)); });
return undefined;
}
}
}
(void)f6810();
(void)call(G.mineNow_6780, undefined, nullptr, uint32_t(0));
if (truthy(load_50023)) {
(void)f6876();
}
Value car3_50024 = ({ Value t95261 = G.S43_6763; ({ const Value t95260 = ({ Value t95259 = get(G.S43_6763, NM(495), SITE(61354)); f6813(t95259, get(G.S43_6763, NM(1221), SITE(61355))); }); set(t95261, NM(1137), t95260, SITE(61356)); t95260; }); });
(void)({ Value t95265 = G.S43_6763; ({ const Value t95264 = ({ const Value t95262 = G.BIKE_6859; ({ const Value t95263[] = {get(G.S43_6763, NM(495), SITE(61357))}; invoke(t95262, NM(443), SITE(61358), t95263, uint32_t(1)); }); }); set(t95265, NM(1904), t95264, SITE(61359)); t95264; }); });
if (!truthy(get(G.S43_6763, NM(680), SITE(61360)))) {
(void)({ const Value t95266 = G.store4_5146; ({ const Value t95267[] = {TX(2743), get(G.S43_6763, NM(495), SITE(61361))}; invoke(t95266, NM(76), SITE(61362), t95267, uint32_t(2)); }); });
}
(void)({ const Value t95268 = G.U_21; ({ const Value t95269[] = {get(get(G.S43_6763, NM(233), SITE(61363)), NM(1077), SITE(61364)), ({ Value t95270 = G.cars5_6741; element(t95270, get(G.S43_6763, NM(495), SITE(61365))); })}; invoke(t95268, NM(76), SITE(61366), t95269, uint32_t(2)); }); });
(void)({ Value t95272 = G.mini_6751; ({ const Value t95271 = call(G.sideWant_6979, undefined, nullptr, uint32_t(0)); set(t95272, NM(2526), t95271, SITE(61367)); t95271; }); });
for (Walk t95273(listed({G.tach_6749, G.mini_6751, G.chan_6750, G.traces2_6752, G.cyl_6753})); t95273.next();) { Value g_50026 = t95273.now();
(void)({ const Value t95274 = g_50026; ({ const Value t95275[] = {car3_50024, get(get(car3_50024, NM(2346), SITE(61368)), NM(2006), SITE(61369))}; invoke(t95274, NM(2527), SITE(61370), t95275, uint32_t(2)); }); });
}
(void)({ Value t95277 = G.chan_6750; ({ const Value t95276 = (truthy(get(get(G.mini_6751, NM(103), SITE(61372)), NM(4), SITE(61373))) ? get(G.mini_6751, NM(112), SITE(61371)) : null); set(t95277, NM(432), t95276, SITE(61374)); t95276; }); });
(void)({ const Value t95278 = G.curve8_6754; ({ const Value t95279[] = {car3_50024, get(car3_50024, NM(2050), SITE(61375)), get(car3_50024, NM(2087), SITE(61376))}; invoke(t95278, NM(76), SITE(61377), t95279, uint32_t(3)); }); });
(void)({ const Value t95280 = G.strip5_6755; ({ const Value t95281[] = {get(G.S43_6763, NM(495), SITE(61378)), car3_50024, get(car3_50024, NM(1556), SITE(61379))}; invoke(t95280, NM(2527), SITE(61380), t95281, uint32_t(3)); }); });
(void)({ const Value t95282 = G.stage_6756; ({ const Value t95283[] = {get(G.S43_6763, NM(495), SITE(61381)), car3_50024}; invoke(t95282, NM(2527), SITE(61382), t95283, uint32_t(2)); }); });
(void)({ Value t95286 = ({ const Value t95284[] = {TX(5046)}; call(G.__6736, undefined, t95284, uint32_t(1)); }); ({ const Value t95285 = get(car3_50024, NM(91), SITE(61383)); set(t95286, NM(109), t95285, SITE(61384)); t95285; }); });
(void)({ Value t95291 = ({ const Value t95289[] = {TX(5047)}; call(G.__6736, undefined, t95289, uint32_t(1)); }); ({ const Value t95290 = (truthy(({ const Value t95288 = get(G.S43_6763, NM(680), SITE(61389)); !truthy(t95288) ? t95288 : Value(!truthy(get(get(G.S43_6763, NM(680), SITE(61390)), NM(2179), SITE(61391)))); })) ? ({ const Value t95287 = G.runs4_7088; invoke(t95287, NM(107), SITE(61385), nullptr, uint32_t(0)); }) : ((equal(get(G.S43_6763, NM(1221), SITE(61387)), TX(3062)) || equal(get(G.S43_6763, NM(1221), SITE(61388)), TX(52))) ? TX(2) : get(car3_50024, NM(1993), SITE(61386)))); set(t95291, NM(109), t95290, SITE(61392)); t95290; }); });
(void)({ const Value t95292 = get(G.body2_6737, NM(18), SITE(61393)); ({ const Value t95293[] = {TX(5048), Value(!!truthy(get(G.S43_6763, NM(680), SITE(61394))))}; invoke(t95292, NM(19), SITE(61395), t95293, uint32_t(2)); }); });
(void)({ const Value t95294 = get(G.body2_6737, NM(18), SITE(61396)); ({ const Value t95295[] = {TX(5049), Value(!truthy(get(get(G.S43_6763, NM(233), SITE(61397)), NM(91), SITE(61398))))}; invoke(t95294, NM(19), SITE(61399), t95295, uint32_t(2)); }); });
if (({ Value t95296 = G.wasCar_6981; !equal(t95296, get(G.S43_6763, NM(495), SITE(61400))); })) {
{
if (less(G.wasCar_6981, Value(0.0), 3)) {
(void)call(G.showName_6982, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_6981 = get(G.S43_6763, NM(495), SITE(61401)));
}
}
if ((!equal(get(G.S43_6763, NM(1221), SITE(61402)), TX(3062)) && G.handSelf_6865)) {
{
(void)(G.handSelf_6865 = false);
(void)({ const Value t95297[] = {Value(false)}; call(G.hand6_6866, undefined, t95297, uint32_t(1)); });
}
}
if (truthy(load_50023)) {
{
(void)f6818(car3_50024);
(void)call(G.parkIt_6881, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)({ const Value t95298 = G.host4_6744; ({ const Value t95299[] = {TX(3302), made(SHAPE(1206), {get(get(car3_50024, NM(2346), SITE(61403)), NM(979), SITE(61404)), get(get(car3_50024, NM(2346), SITE(61405)), NM(62), SITE(61406))})}; invoke(t95298, NM(2528), SITE(61407), t95299, uint32_t(2)); }); });
(void)({ const Value t95300 = G.host4_6744; ({ const Value t95301[] = {TX(5050), made(SHAPE(1207), {get(car3_50024, NM(2346), SITE(61408)), get(car3_50024, NM(2053), SITE(61409))})}; invoke(t95300, NM(2528), SITE(61410), t95301, uint32_t(2)); }); });
}
}
(void)f6824();
(void)f6832();
(void)f6866();
return undefined;
}
Value w6816(const Call& c) { (void)c;  return Value(f6816(c[0])); }
// function 193643
Value w6825(const Call& c) { Globals& G = *now_; (void)c;     const Value t95413 = listOf(c[0]); Value k_50043 = element(t95413, 0.0); Value v_50044 = element(t95413, 1.0); 
return ({ const Value t95414 = G.host4_6744; ({ const Value t95415[] = {TX(3009), made(SHAPE(1209), {k_50043, Value((truthy(({ const Value t95418 = ({ const Value t95416 = G.MUTE_6791; ({ const Value t95417[] = {k_50043}; invoke(t95416, NM(84), SITE(61589), t95417, uint32_t(1)); }); }); !truthy(t95418) ? t95418 : call(G.mutedHere_6792, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_50044)))})}; invoke(t95414, NM(2528), SITE(61590), t95415, uint32_t(2)); }); });
}
// lowAt 194174
Value f6844(Value e_50125) { Globals& G = *now_; 
if (!truthy(call(G.unseen_6825, undefined, nullptr, uint32_t(0)))) {
return null;
}
Value l_50126 = ({ const Value t95734 = ({ const Value t95733[] = {TX(5104)}; call(G.__6736, undefined, t95733, uint32_t(1)); }); invoke(t95734, NM(11), SITE(61909), nullptr, uint32_t(0)); }); Value r4_50127 = ({ const Value t95736 = ({ const Value t95735[] = {TX(5105)}; call(G.__6736, undefined, t95735, uint32_t(1)); }); invoke(t95736, NM(11), SITE(61910), nullptr, uint32_t(0)); }); bool wide4_50128 = ({ Value t95737 = global(NM(9), SITE(61911)); less(t95737, global(NM(10), SITE(61912)), 1); }); bool swap4_50129 = ({ Value t95738 = get(l_50126, NM(12), SITE(61913)); less(t95738, get(r4_50127, NM(12), SITE(61914)), 1); }); Value first4_50130 = (swap4_50129 ? r4_50127 : l_50126); Value last4_50131 = (swap4_50129 ? l_50126 : r4_50127); Value w_50132 = (wide4_50128 ? get(first4_50130, NM(595), SITE(61915)) : Value((num(global(NM(9), SITE(61916))) * 0.38)));
Value at19_50133 = (less(get(e_50125, NM(2559), SITE(61920)), w_50132, 0) ? (swap4_50129 ? ({ const Value t95739[] = {TX(5106)}; call(G.__6736, undefined, t95739, uint32_t(1)); }) : ({ const Value t95740[] = {TX(5107)}; call(G.__6736, undefined, t95740, uint32_t(1)); })) : (({ Value t95743 = get(e_50125, NM(2559), SITE(61917)); less(t95743, (wide4_50128 ? get(last4_50131, NM(12), SITE(61918)) : Value((num(global(NM(9), SITE(61919))) - num(w_50132)))), 1); }) ? (swap4_50129 ? ({ const Value t95741[] = {TX(5107)}; call(G.__6736, undefined, t95741, uint32_t(1)); }) : ({ const Value t95742[] = {TX(5106)}; call(G.__6736, undefined, t95742, uint32_t(1)); })) : null));
if (!truthy(at19_50133)) {
return null;
}
Value q2_50134 = ({ const Value t95744 = at19_50133; invoke(t95744, NM(11), SITE(61921), nullptr, uint32_t(0)); }); bool left_50135 = equal(at19_50133, (swap4_50129 ? ({ const Value t95745[] = {TX(5106)}; call(G.__6736, undefined, t95745, uint32_t(1)); }) : ({ const Value t95746[] = {TX(5107)}; call(G.__6736, undefined, t95746, uint32_t(1)); })));
return ((({ Value t95747 = get(e_50125, NM(2560), SITE(61922)); less(t95747, Value((num(get(first4_50130, NM(2081), SITE(61923))) - 1.0)), 1); }) || (({ Value t95748 = get(e_50125, NM(2560), SITE(61924)); less(t95748, get(q2_50134, NM(13), SITE(61925)), 1); }) && (left_50135 ? ({ Value t95749 = get(e_50125, NM(2559), SITE(61926)); less(t95749, get(q2_50134, NM(595), SITE(61927)), 0); }) : ({ Value t95750 = get(e_50125, NM(2559), SITE(61928)); less(t95750, get(q2_50134, NM(12), SITE(61929)), 1); })))) ? at19_50133 : null);
}
// function 194218
Value w6849(const Call& c) { (void)c;   Box* id_50138 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_50136 = c.fn->held_()[1]; const Value key7_50137 = c.fn->held_()[2]; Box* box11_50139 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value set8_50140 = c.fn->held_()[4];  Value e_50151 = c[0]; 
if (({ Value t95788 = get(e_50151, NM(2564), SITE(61963)); equal(t95788, id_50138->v); })) {
(void)f6847(e_50151, el2_50136, key7_50137, box11_50139, set8_50140);
}
return undefined;
}
// function 196095
Value w6872(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t96227 = get(G.body2_6737, NM(18), SITE(62415)); ({ const Value t96228[] = {TX(3231)}; invoke(t96227, NM(2582), SITE(62416), t96228, uint32_t(1)); }); });
}
// getOut 196100
Value f6873(Value kind3_50211) { Globals& G = *now_; 
(void)(G.holdOut_7083 = Value(0.0));
if (truthy(({ const Value t96231 = ({ const Value t96230 = ({ const Value t96229 = get(G.tour_7080, NM(2587), SITE(62417)); !truthy(t96229) ? t96229 : Value(!truthy(get(G.tour_7080, NM(143), SITE(62418)))); }); !truthy(t96230) ? t96230 : get(get(G.host4_6744, NM(219), SITE(62419)), NM(38), SITE(62420)); }); !truthy(t96231) ? t96231 : Value(!truthy(get(get(G.S43_6763, NM(1137), SITE(62421)), NM(411), SITE(62422)))); }))) {
{
(void)(G.inD_7084 = ({ const Value t96232 = call(G.auto2_6938, undefined, nullptr, uint32_t(0)); !truthy(t96232) ? t96232 : Value(less(get(get(G.host4_6744, NM(219), SITE(62423)), NM(38), SITE(62424)), Value(0.0), 1)); }));
(void)({ const Value t96233 = G.host4_6744; ({ const Value t96234[] = {TX(5200), made(SHAPE(119), {Value(0.0)})}; invoke(t96233, NM(2528), SITE(62425), t96234, uint32_t(2)); }); });
}
}
(void)({ const Value t96235[] = {Value(0.0)}; call(G.setGas_6831, undefined, t96235, uint32_t(1)); });
(void)({ const Value t96236[] = {Value(0.0)}; call(G.setBrake_6832, undefined, t96236, uint32_t(1)); });
(void)(G.byUp_6852 = (G.byDown_6853 = num((G.byPad_6854 = Value((G.byKey2_6855 = 0.0))))));
(void)(G.downFoot_6935 = Value(false));
(void)call(G.foot7_6856, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_6862)) {
{
(void)(G.handSelf_6865 = true);
(void)({ const Value t96237[] = {Value(true)}; call(G.takes2_6875, undefined, t96237, uint32_t(1)); });
(void)({ const Value t96238[] = {Value(true)}; call(G.hand6_6866, undefined, t96238, uint32_t(1)); });
}
}
(void)call(G.aUp_6920, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6941, undefined, nullptr, uint32_t(0));
(void)f6851(Value(false));
(void)({ const Value t96239[] = {Value(false)}; call(G.horn2_6889, undefined, t96239, uint32_t(1)); });
if (truthy(({ const Value t96240 = G.tour_7080; ({ const Value t96241[] = {kind3_50211}; invoke(t96240, NM(496), SITE(62426), t96241, uint32_t(1)); }); }))) {
(void)({ const Value t96242[] = {Value(15.0)}; call(G.buzz_6802, undefined, t96242, uint32_t(1)); });
}
return undefined;
}
// chief 24
Value w6938(const Call& c) { Globals& G = *now_; (void)c;      
return G.chief_236;
}
// function 327
Value w6972(const Call& c) { (void)c;   const Value F6_50477 = c.fn->held_()[0];  Value id_50481 = c[0]; 
return ({ const Value t97910 = get(F6_50477, NM(872), SITE(64274)); ({ const Value t97911[] = {id_50481}; invoke(t97910, NM(2565), SITE(64275), t97911, uint32_t(1)); }); });
}
// constructor 1314
Value w7122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51101 = c[0]; 
(void)({ const Value t99288 = ({ const Value t99287[] = {el2_51101}; construct(G.Surface_53, t99287, uint32_t(1)); }); set(self, NM(103), t99288, SITE(65569)); t99288; });
(void)({ const double t99289 = 60.0; set(self, NM(13), Value(t99289), SITE(65570)); t99289; });
(void)({ const Value t99290 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t99290, SITE(65571)); t99290; });
return self;
}
// function 1544
Value w7163(const Call& c) { (void)c;   const Value l2_51305 = c.fn->held_()[0]; const double H7_51288 = num(c.fn->held_()[1]); const Value clk2_51216 = c.fn->held_()[2]; const Value mix40_51217 = c.fn->held_()[3]; const Value a0_51272 = c.fn->held_()[4]; const Value a1_51273 = c.fn->held_()[5]; const double n3_51287 = num(c.fn->held_()[6]); const Value x_51268 = c.fn->held_()[7]; const Value r4_51270 = c.fn->held_()[8]; const Value q2_51278 = c.fn->held_()[9]; const Value y_51269 = c.fn->held_()[10]; const Value st6_51277 = c.fn->held_()[11]; const Value fit5_51282 = c.fn->held_()[12];  Value i_51306 = c[0]; Value k_51307 = c[1]; 
if (!truthy(k_51307)) {
return Value(true);
}
const Value t99616 = listOf(f7160(i_51306, clk2_51216, mix40_51217, a0_51272, a1_51273, n3_51287, x_51268, r4_51270, q2_51278, y_51269)); Value a2_51308 = element(t99616, 0.0); Value b_51309 = element(t99616, 1.0); const Value t99617 = listOf(f7160(element(l2_51305, (num(k_51307) - 1.0)), clk2_51216, mix40_51217, a0_51272, a1_51273, n3_51287, x_51268, r4_51270, q2_51278, y_51269)); Value c2_51310 = element(t99617, 0.0); Value d_51311 = element(t99617, 1.0);
return Value((({ double t99619 = std::fabs((num(a2_51308) - num(c2_51310))); (t99619 > ((({ double t99618 = f7159(Value(toStr(Value((num(i_51306) * 10.0)))), st6_51277, r4_51270, fit5_51282, H7_51288); (t99618 + f7159(Value(toStr(Value((num(element(l2_51305, (num(k_51307) - 1.0))) * 10.0)))), st6_51277, r4_51270, fit5_51282, H7_51288)); }) / 2.0) + (0.22 * H7_51288))); }) || (std::fabs((num(b_51309) - num(d_51311))) > (1.16 * H7_51288))));
}
// max 2345
Value w7221(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 2532
Value w7237(const Call& c) { (void)c;   const Value clk2_51216 = c.fn->held_()[0]; const Value p_51794 = c.fn->held_()[1]; const Value W9_51797 = c.fn->held_()[2]; const Value l_51803 = c.fn->held_()[3]; const Value q2_51805 = c.fn->held_()[4]; const Value m3_51804 = c.fn->held_()[5]; const Value G22_51798 = c.fn->held_()[6];  const Value t101053 = listOf(c[0]); Value n3_51809 = element(t101053, 0.0); Value lo_51810 = element(t101053, 1.0); Value hi_51811 = element(t101053, 2.0); Value s2_51812 = element(t101053, 3.0); Value len3_51813 = element(t101053, 4.0); Value i_51814 = c[1]; 
{ double k_51816 = 0.0;
for (; (k_51816 <= 4.0); (k_51816 = (k_51816 + 1.0))) {
{
Value w2_51817 = ({ const Value t101055[] = {add(s2_51812, Value(((num(len3_51813) * k_51816) / 4.0)))}; call(clk2_51216, undefined, t101055, uint32_t(1)); }); double c2_51818 = std::cos(num(w2_51817)); double t_51819 = std::sin(num(w2_51817)); bool hot3_51820 = (equal(i_51814, Value(0.0)) ? (k_51816 == 4.0) : (k_51816 == 0.0));
(void)({ const Value t101056 = p_51794; ({ const Value t101057[] = {(hot3_51820 ? TX(5868) : W9_51797), Value((truthy(Jmod(k_51816, 2.0)) ? 1.1 : 2.2)), add(l_51803, Value((c2_51818 * (num(q2_51805) - 2.0)))), add(m3_51804, Value((t_51819 * (num(q2_51805) - 2.0)))), add(l_51803, Value((c2_51818 * (num(q2_51805) - (truthy(Jmod(k_51816, 2.0)) ? 7.0 : 10.0))))), add(m3_51804, Value((t_51819 * (num(q2_51805) - (truthy(Jmod(k_51816, 2.0)) ? 7.0 : 10.0)))))}; invoke(t101056, NM(49), SITE(66677), t101057, uint32_t(6)); }); });
}
} }
Value w_51815 = ({ const Value t101058[] = {add(s2_51812, Value((num(len3_51813) / 2.0)))}; call(clk2_51216, undefined, t101058, uint32_t(1)); });
(void)({ const Value t101059 = p_51794; ({ const Value t101060[] = {n3_51809, add(l_51803, Value(((std::cos(num(w_51815)) * num(q2_51805)) * 0.56))), add(m3_51804, Value(((std::sin(num(w_51815)) * num(q2_51805)) * 0.56))), Value(5.8), G22_51798, made(SHAPE(1299), {Value(24.0)})}; invoke(t101059, NM(440), SITE(66678), t101060, uint32_t(6)); }); });
return undefined;
}
// function 3293
Value w7303(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52296 = c.fn->held_()[0]; const Value clk2_51216 = c.fn->held_()[1]; const Value clamp64_51218 = c.fn->held_()[2]; const Value N8_52301 = c.fn->held_()[3]; const Value hub2_52302 = c.fn->held_()[4];  Value f3_52303 = c[0]; Value i_52304 = c[1]; 
const Value t102250 = listOf(element(get(self, NM(1253), SITE(67360)), i_52304)); Value X_52305 = element(t102250, 0.0); Value y_52306 = element(t102250, 1.0); Value d_52307 = element(t102250, 2.0);
(void)({ const Value t102251 = p_52296; ({ const Value t102252[] = {X_52305, y_52306, ({ const Value t102253[] = {Value((num(d_52307) * ((-52.0) + (80.0 * num(({ const Value t102254[] = {f3_52303, Value((-0.02)), Value(1.02)}; call(clamp64_51218, undefined, t102254, uint32_t(3)); }))))))}; call(clk2_51216, undefined, t102253, uint32_t(1)); }), TX(5566), Value(17.0), Value(2.0), N8_52301, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102251, NM(1512), SITE(67361), t102252, uint32_t(9)); }); });
(void)({ const Value t102255 = p_52296; ({ const Value t102256[] = {X_52305, y_52306, Value(4.4), hub2_52302}; invoke(t102255, NM(349), SITE(67362), t102256, uint32_t(4)); }); });
(void)({ const Value t102257 = p_52296; ({ const Value t102258[] = {X_52305, y_52306, Value(4.4), Value(0.7), TX(6063)}; invoke(t102257, NM(48), SITE(67363), t102258, uint32_t(5)); }); });
return undefined;
}
// live 3446
Value w7319(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_51219 = c.fn->held_()[0]; const Value fuel2_51222 = c.fn->held_()[1]; const Value oilT2_51220 = c.fn->held_()[2]; const Value water5_51221 = c.fn->held_()[3]; const Value clk2_51216 = c.fn->held_()[4]; const Value clamp64_51218 = c.fn->held_()[5]; const Value SANS3_51230 = c.fn->held_()[6]; const Value SOFT11_51234 = c.fn->held_()[7]; const Value TOP17_51238 = c.fn->held_()[8]; const Value bodyOf3_51228 = c.fn->held_()[9]; const Value U2_51227 = c.fn->held_()[10];  Value p_52398 = c[0]; Value S44_52399 = c[1]; Value D11_52400 = c[2]; Value v_52401 = c[3]; 
Value t_52402 = get(v_52401, NM(174), SITE(67484)); Value O2_52403 = TX(5562); Value hub2_52404 = TX(5595);
(void)({ const Value t102469 = listed({({ const Value t102465[] = {t_52402}; call(oilP2_51219, undefined, t102465, uint32_t(1)); }), ({ const Value t102466[] = {t_52402, D11_52400}; call(fuel2_51222, undefined, t102466, uint32_t(2)); }), ({ const Value t102467[] = {t_52402}; call(oilT2_51220, undefined, t102467, uint32_t(1)); }), ({ const Value t102468[] = {t_52402}; call(water5_51221, undefined, t102468, uint32_t(1)); })}); ({ const Value t102470[] = {Value(function(w7320, "", 2, {p_52398, clk2_51216, clamp64_51218, O2_52403, hub2_52404, self}, 2))}; invoke(t102469, NM(21), SITE(67485), t102470, uint32_t(1)); }); });
(void)({ const Value t102476 = listed({listed({TX(5833), ({ const Value t102471 = get(v_52401, NM(220), SITE(67486)); !truthy(t102471) ? t102471 : Value(!truthy(get(t_52402, NM(2532), SITE(67487)))); })}), listed({TX(5833), ({ const Value t102474 = ({ const Value t102472 = get(v_52401, NM(220), SITE(67488)); !truthy(t102472) ? t102472 : get(t_52402, NM(2532), SITE(67489)); }); !truthy(t102474) ? t102474 : Value(less(({ const Value t102473 = get(t_52402, NM(2695), SITE(67490)); truthy(t102473) ? t102473 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102475 = get(v_52401, NM(220), SITE(67491)); !truthy(t102475) ? t102475 : Value(!!truthy(get(t_52402, NM(2696), SITE(67492)))); })}), listed({TX(5833), Value(!!truthy(get(t_52402, NM(1512), SITE(67493))))})}); ({ const Value t102477[] = {Value(function(w7321, "", 2, {p_52398}, 2))}; invoke(t102476, NM(21), SITE(67494), t102477, uint32_t(1)); }); });
(void)({ const Value t102478 = p_52398; ({ const Value t102479[] = {get(v_52401, NM(38), SITE(67495)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t102480 = v_52401; ({ const Value t102481[] = {TX(6085), TX(6091)}; invoke(t102480, NM(190), SITE(67496), t102481, uint32_t(2)); }); }), ({ Obj* t102482 = object(2); copyInto(t102482, SANS3_51230); t102482->put(NM(1960), Value(14.0)); Value{t102482}; })}; invoke(t102478, NM(2732), SITE(67497), t102479, uint32_t(6)); }); });
(void)f7152(p_52398, get(v_52401, NM(1110), SITE(67498)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT11_51234);
for (Walk t102483(listed({listed({Value((-58.0)), ({ const Value t102485[] = {Value(((-128.0) + (256.0 * num(f7157(v_52401, (less(({ const Value t102486 = get(get(D11_52400, NM(1137), SITE(67499)), NM(2525), SITE(67500)); truthy(t102486) ? t102486 : Value(0.0); }), Value(215.0), 1) ? f7153(D11_52400, TOP17_51238, bodyOf3_51228) : Value(220.0)), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t102485, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t102487 = p_52398; ({ const Value t102488[] = {S44_52399, get(v_52401, NM(0), SITE(67501))}; invoke(t102487, NM(1502), SITE(67502), t102488, uint32_t(2)); }); })})})); t102483.next();) { const Value t102484 = listOf(t102483.now()); Value x_52412 = element(t102484, 0.0); Value w_52413 = element(t102484, 1.0);
{
(void)({ const Value t102489 = p_52398; ({ const Value t102490[] = {x_52412, Value((-4.0)), w_52413, TX(5537), Value(46.0), Value(4.2), O2_52403, Value(0.0)}; invoke(t102489, NM(1512), SITE(67503), t102490, uint32_t(8)); }); });
(void)({ const Value t102491 = p_52398; ({ const Value t102492[] = {x_52412, Value((-4.0)), Value(9.5), hub2_52404}; invoke(t102491, NM(349), SITE(67504), t102492, uint32_t(4)); }); });
(void)({ const Value t102493 = p_52398; ({ const Value t102494[] = {x_52412, Value((-4.0)), Value(9.5), Value(1.0), TX(5736)}; invoke(t102493, NM(48), SITE(67505), t102494, uint32_t(5)); }); });
}
}
return undefined;
}
// arc2 3480
Value f7324(Value f3_52425, Value t_52426, Value c2_52427, Value p_52415, Value S44_52416) { 
{ Value r4_52428 = f3_52425;
for (; ({ Value t102548 = r4_52428; less(t102548, Value((num(t_52426) - 1.0)), 0); }); (void)(r4_52428 = add(r4_52428, Value(500.0)))) {
(void)({ const Value t102549 = p_52415; ({ const Value t102550[] = {S44_52416, add(r4_52428, Value(25.0)), Value(Jmin(num(add(r4_52428, Value(475.0))), num(t_52426))), Value(60.5), Value(3.6), c2_52427}; invoke(t102549, NM(1112), SITE(67532), t102550, uint32_t(6)); }); });
} }
return undefined;
}
// poly 4681
Value w7384(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52836 = c[0]; Value r4_52837 = c[1]; Value c2_52838 = c[2]; Value e_52839 = c[3]; Value t103316 = c[4]; if (t103316.undef()) t103316 = Value(1.0); Value ew_52840 = t103316; 
Value x_52841 = get(self, NM(7), SITE(68024));
(void)({ const Value t103317 = self; ({ const Value t103318[] = {q2_52836, r4_52837}; invoke(t103317, NM(314), SITE(68025), t103318, uint32_t(2)); }); });
if (truthy(c2_52838)) {
{
(void)({ const Value t103319 = c2_52838; set(x_52841, NM(27), t103319, SITE(68026)); t103319; });
(void)({ const Value t103320 = x_52841; invoke(t103320, NM(204), SITE(68027), nullptr, uint32_t(0)); });
}
}
if (truthy(e_52839)) {
{
(void)({ const Value t103321 = e_52839; set(x_52841, NM(289), t103321, SITE(68028)); t103321; });
(void)({ const Value t103322 = ew_52840; set(x_52841, NM(290), t103322, SITE(68029)); t103322; });
(void)({ const Value t103323 = x_52841; invoke(t103323, NM(291), SITE(68030), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// back 6275
Value w7541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53645 = c[0]; Value S44_53646 = c[1]; Value D11_53647 = c[2]; 
(void)({ const Value t105681 = p_53645; ({ const Value t105682[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t105683 = p_53645; ({ const Value t105684[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6531), TX(6532), TX(6533)}; invoke(t105683, NM(335), SITE(69550), t105684, uint32_t(7)); }); }), TX(6534), Value(1.4)}; invoke(t105681, NM(476), SITE(69551), t105682, uint32_t(8)); }); });

(void)f7542(Value((-62.0)), Value(4.0), Value(76.0), p_53645);
for (Walk t105685(get(self, NM(542), SITE(69552))); t105685.next();) { const Value t105686 = listOf(t105685.now()); Value x_53652 = element(t105686, 0.0); Value y_53653 = element(t105686, 1.0); Value r4_53654 = element(t105686, 2.0);
(void)f7542(x_53652, y_53653, r4_53654, p_53645);
}
(void)({ const Value t105687 = p_53645; ({ const Value t105688[] = {S44_53646, Value(72.0), made(SHAPE(1295), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(6535), TX(6535), TX(6536)}), TX(6537)})}; invoke(t105687, NM(2733), SITE(69553), t105688, uint32_t(3)); }); });
(void)({ const Value t105689 = p_53645; ({ const Value t105690[] = {S44_53646, get(S44_53646, NM(24), SITE(69554)), get(S44_53646, NM(130), SITE(69555)), Value(73.0), Value(2.6), TX(6537)}; invoke(t105689, NM(1112), SITE(69556), t105690, uint32_t(6)); }); });
(void)({ const Value t105691 = p_53645; ({ const Value t105692[] = {S44_53646, Value(51.0), Value(13.0), TX(6535), made(SHAPE(1296), {G.TALL_164, TX(6089)})}; invoke(t105691, NM(2734), SITE(69557), t105692, uint32_t(5)); }); });
(void)({ const Value t105693 = p_53645; ({ const Value t105694[] = {add(TX(5650), get(S44_53646, NM(2735), SITE(69558))), Value((-62.0)), Value(34.0), Value(8.0), TX(6538)}; invoke(t105693, NM(440), SITE(69559), t105694, uint32_t(5)); }); });
for (Walk t105695(listed({listed({Value(0.0), TX(5609)}), listed({Value(1.0), TX(5607)}), listed({Value(5.0), TX(5652)})})); t105695.next();) { const Value t105696 = listOf(t105695.now()); Value i_53655 = element(t105696, 0.0); Value n3_53656 = element(t105696, 1.0);
(void)({ const Value t105697 = p_53645; ({ Arr* t105698 = array(4); spread(t105698, element(get(self, NM(542), SITE(69560)), i_53655)); t105698->push(Value((-120.0))); t105698->push(Value(120.0)); t105698->push(made(SHAPE(1328), {Value(4.0), n3_53656, TX(6535), TX(6539), Value(0.8), Value(7.6), Value(0.58)})); const Value t105698r = invoke(t105697, NM(461), SITE(69561), t105698->a, uint32_t(t105698->n)); keep(t105698); t105698r; }); });
}
(void)({ const Value t105699 = p_53645; ({ const Value t105700[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(4278), TX(6540)}; invoke(t105699, NM(476), SITE(69562), t105700, uint32_t(7)); }); });
return undefined;
}
// live 6432
Value w7557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53712 = c[0]; Value S44_53713 = c[1]; Value D11_53714 = c[2]; Value v_53715 = c[3]; 
(void)({ const Value t105929[] = {Value(46.0), Value(function(w7558, "", 2, {v_53715, S44_53713, p_53712, self}, 2))}; call(G.rowOf_175, undefined, t105929, uint32_t(2)); });
(void)({ const Value t105930 = p_53712; ({ const Value t105931[] = {get(v_53715, NM(1110), SITE(69699)), Value(24.0), Value(64.0), Value(30.0), TX(6569), TX(6568), made(SHAPE(1300), {Value(3.0), Value(78.0)})}; invoke(t105930, NM(2739), SITE(69700), t105931, uint32_t(7)); }); });
(void)({ const Value t105932 = p_53712; ({ const Value t105933[] = {get(v_53715, NM(2740), SITE(69701)), Value(75.0), Value(73.0), Value(8.6), TX(6565), made(SHAPE(1299), {Value(24.0)})}; invoke(t105932, NM(39), SITE(69702), t105933, uint32_t(6)); }); });
(void)({ const Value t105934 = p_53712; ({ const Value t105935[] = {get(v_53715, NM(38), SITE(69703)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t105936 = v_53715; ({ const Value t105937[] = {TX(6569), TX(6570)}; invoke(t105936, NM(190), SITE(69704), t105937, uint32_t(2)); }); }), TX(6568), made(SHAPE(1299), {Value(32.0)})}; invoke(t105934, NM(2739), SITE(69705), t105935, uint32_t(7)); }); });
Value f3_53716 = (truthy(get(v_53715, NM(220), SITE(69707))) ? ({ const Value t105938[] = {get(v_53715, NM(174), SITE(69706)), D11_53714}; call(G.fuel_157, undefined, t105938, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t105939[] = {Value(6.0), Value(function(w7559, "", 2, {p_53712, f3_53716, v_53715}, 2))}; call(G.rowOf_175, undefined, t105939, uint32_t(2)); });
return undefined;
}
// function 6500
Value w7568(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_53753 = c.fn->held_()[0]; const Value p_53748 = c.fn->held_()[1];  Value i_53761 = c[0]; Value f3_53762 = c[1]; 
if (less(f3_53762, b_53753, 2)) {
(void)({ const Value t106042 = self; ({ const Value t106043[] = {p_53748, Value(1.0), f3_53762, TX(6587), Value(14.0)}; invoke(t106042, NM(1726), SITE(69780), t106043, uint32_t(5)); }); });
}
return undefined;
}
// marks 7250
Value w7642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54127 = c[0]; Value D11_54128 = c[1]; Value S44_54129 = c[2]; Value t_54130 = c[3]; Value o_54131 = c[4]; Value rpm_54132 = c[5]; Value on14_54133 = c[6]; Value rim4_54134 = c[7]; 
Value x_54135 = get(p_54127, NM(7), SITE(70735)); double size2_54136 = Jmax(6.4, (5.4 / num(get(p_54127, NM(152), SITE(70736)))));
if (truthy(({ const Value t107107 = ({ const Value t107105 = on14_54133; !truthy(t107105) ? t107105 : Value(({ Value t107104 = get(self, NM(298), SITE(70737)); less(t107104, Value((num(get(S44_54129, NM(24), SITE(70738))) * 0.08)), 1); })); }); !truthy(t107107) ? t107107 : Value(({ double t107106 = (num(get(self, NM(298), SITE(70739))) - num(rpm_54132)); (t107106 > (num(get(S44_54129, NM(130), SITE(70740))) * 0.004)); })); }))) {
{
Value q2_54143 = f7643(Value(({ Value t107108 = get(self, NM(298), SITE(70741)); Jmin(num(t107108), num(get(S44_54129, NM(130), SITE(70742)))); })), D11_54128, S44_54129, rpm_54132, p_54127, rim4_54134, size2_54136);
if (truthy(q2_54143)) {
{
if (truthy(({ const Value t107109 = get(D11_54128, NM(2385), SITE(70743)); !truthy(t107109) ? t107109 : Value(!truthy(get(D11_54128, NM(1911), SITE(70744)))); }))) {
{
Value a2_54144 = ({ const Value t107110 = p_54127; ({ const Value t107111[] = {S44_54129, get(self, NM(298), SITE(70745))}; invoke(t107110, NM(1502), SITE(70746), t107111, uint32_t(2)); }); });
(void)({ const Value t107112 = p_54127; ({ const Value t107113[] = {get(S44_54129, NM(7), SITE(70747)), get(S44_54129, NM(8), SITE(70748)), a2_54144, TX(1389), Value((num(get(S44_54129, NM(61), SITE(70749))) * 0.8)), Value(1.8), get(D11_54128, NM(2385), SITE(70750)), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t107112, NM(1512), SITE(70751), t107113, uint32_t(9)); }); });
}
} else {
(void)({ const Value t107114 = p_54127; ({ const Value t107115[] = {({ const Value t107116 = get(D11_54128, NM(298), SITE(70752)); truthy(t107116) ? t107116 : TX(6693); }), Value(2.2), element(q2_54143, 0.0), element(q2_54143, 1.0), ({ Value t107117 = element(q2_54143, 0.0); add(t107117, Value((num(element(q2_54143, 2.0)) * size2_54136))); }), ({ Value t107118 = element(q2_54143, 1.0); add(t107118, Value((num(element(q2_54143, 3.0)) * size2_54136))); })}; invoke(t107114, NM(49), SITE(70753), t107115, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_54131, NM(189), SITE(70754)), Value(false)) && less(get(t_54130, NM(2620), SITE(70755)), Value(0.0), 1)) && ({ Value t107119 = get(t_54130, NM(2620), SITE(70756)); less(t107119, get(S44_54129, NM(130), SITE(70757)), 0); }))) {
{
Value q2_54145 = f7643(get(t_54130, NM(2620), SITE(70758)), D11_54128, S44_54129, rpm_54132, p_54127, rim4_54134, size2_54136);
if (truthy(q2_54145)) {
{
const Value t107120 = listOf(q2_54145); Value a2_54146 = element(t107120, 0.0); Value b_54147 = element(t107120, 1.0); Value c2_54148 = element(t107120, 2.0); Value s2_54149 = element(t107120, 3.0);
(void)({ const Value t107121 = x_54135; invoke(t107121, NM(119), SITE(70759), nullptr, uint32_t(0)); });
(void)({ const Value t107122 = x_54135; ({ const Value t107123[] = {a2_54146, b_54147}; invoke(t107122, NM(326), SITE(70760), t107123, uint32_t(2)); }); });
(void)({ const Value t107124 = x_54135; ({ const Value t107125[] = {Value(({ Value t107126 = add(a2_54146, Value(((num(c2_54148) * size2_54136) * 1.5))); (num(t107126) - ((num(s2_54149) * size2_54136) * 0.85)); })), ({ Value t107127 = add(b_54147, Value(((num(s2_54149) * size2_54136) * 1.5))); add(t107127, Value(((num(c2_54148) * size2_54136) * 0.85))); })}; invoke(t107124, NM(276), SITE(70761), t107125, uint32_t(2)); }); });
(void)({ const Value t107128 = x_54135; ({ const Value t107129[] = {({ Value t107130 = add(a2_54146, Value(((num(c2_54148) * size2_54136) * 1.5))); add(t107130, Value(((num(s2_54149) * size2_54136) * 0.85))); }), Value(({ Value t107131 = add(b_54147, Value(((num(s2_54149) * size2_54136) * 1.5))); (num(t107131) - ((num(c2_54148) * size2_54136) * 0.85)); }))}; invoke(t107128, NM(276), SITE(70762), t107129, uint32_t(2)); }); });
(void)({ const Value t107132 = x_54135; invoke(t107132, NM(277), SITE(70763), nullptr, uint32_t(0)); });
(void)({ const Value t107133 = TX(225); set(x_54135, NM(303), t107133, SITE(70764)); t107133; });
(void)({ const Value t107135 = ({ const Value t107134 = get(D11_54128, NM(228), SITE(70765)); truthy(t107134) ? t107134 : TX(404); }); set(x_54135, NM(289), t107135, SITE(70766)); t107135; });
(void)({ const double t107136 = 2.6; set(x_54135, NM(290), Value(t107136), SITE(70767)); t107136; });
(void)({ const Value t107137 = x_54135; invoke(t107137, NM(291), SITE(70768), nullptr, uint32_t(0)); });
(void)({ const Value t107139 = ({ const Value t107138 = get(D11_54128, NM(2071), SITE(70769)); truthy(t107138) ? t107138 : TX(6694); }); set(x_54135, NM(27), t107139, SITE(70770)); t107139; });
(void)({ const Value t107140 = x_54135; invoke(t107140, NM(204), SITE(70771), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// face7 8163
Value w7759(const Call& c) { (void)c;   const Value x_54595 = c.fn->held_()[0]; const Value X_54615 = c.fn->held_()[1]; const Value Y_54616 = c.fn->held_()[2]; const Value r4_54617 = c.fn->held_()[3]; const Value ink2_54604 = c.fn->held_()[4]; const Value F6_54620 = c.fn->held_()[5]; const Value tone3_54596 = c.fn->held_()[6]; const Value glow4_54597 = c.fn->held_()[7];  Value a2_54622 = c[0]; Value b_54623 = c[1]; 
Value g_54624 = ({ const Value t108098 = x_54595; ({ const Value t108099[] = {X_54615, Value((num(Y_54616) - (num(r4_54617) * 0.3))), Value((num(r4_54617) * 0.1)), X_54615, Y_54616, r4_54617}; invoke(t108098, NM(44), SITE(71709), t108099, uint32_t(6)); }); });
(void)({ const Value t108100 = g_54624; ({ const Value t108101[] = {Value(0.0), f7758(a2_54622, ({ Value t108103; t108103 = ({ const Value t108104 = F6_54620; if (t108104.none()) goto L108102; element(t108104, 0.0); }); L108102: t108103; }), undefined, tone3_54596, glow4_54597)}; invoke(t108100, NM(45), SITE(71710), t108101, uint32_t(2)); }); });
(void)({ const Value t108105 = g_54624; ({ const Value t108106[] = {Value(1.0), f7758(b_54623, ({ Value t108108; t108108 = ({ const Value t108109 = F6_54620; if (t108109.none()) goto L108107; element(t108109, 1.0); }); L108107: t108108; }), undefined, tone3_54596, glow4_54597)}; invoke(t108105, NM(45), SITE(71711), t108106, uint32_t(2)); }); });
return g_54624;
}
// keep4 8632
Value f7805(Value k_54902, Value f3_54903) { 
Value o_54904 = ({ const Value t108804 = element(global(NM(2498), SITE(72387)), k_54902); ({ const Value t108805[] = {global(NM(2498), SITE(72388))}; invoke(t108804, NM(1964), SITE(72389), t108805, uint32_t(1)); }); });
(void)({ Value t108807 = global(NM(2498), SITE(72390)); ({ const Value t108806 = Value(function(w7806, "", 0, {o_54904, f3_54903}, 2)); put(t108807, k_54902, t108806); t108806; }); });
return undefined;
}
// constructor 8971
Value w7861(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t109248 = 0.0; set(self, NM(152), Value(t109248), SITE(72804)); t109248; });
(void)({ const double t109249 = 0.0; set(self, NM(145), Value(t109249), SITE(72805)); t109249; });
return self;
}
// den 10196
Value w7940(const Call& c) { (void)c;     Value k_55593 = c[0]; Value v_55594 = c[1]; Value c2_55595 = c[2]; 
return (less(k_55593, Value(0.0), 1) ? ({ const Value t110283 = v_55594; ({ const Value t110284[] = {Value(function(w7941, "", 2, {c2_55595, k_55593}, 2))}; invoke(t110283, NM(16), SITE(73554), t110284, uint32_t(1)); }); }) : v_55594);
}
// coats 10330
Value w7951(const Call& c) { (void)c;     Value l_55616 = c[0]; 
return ({ const Value t110382 = l_55616; ({ const Value t110383[] = {Value(function(w7952, "", 1, {}, 2))}; invoke(t110382, NM(16), SITE(73647), t110383, uint32_t(1)); }); });
}
// draw 10465
Value w7960(const Call& c) { (void)c;     Value x_55682 = c[0]; Value w_55683 = c[1]; Value h4_55684 = c[2]; Value r4_55685 = c[3]; 
(void)({ const Value t110474 = TX(6855); set(x_55682, NM(27), t110474, SITE(73692)); t110474; });
(void)({ const Value t110475 = x_55682; ({ const Value t110476[] = {Value(0.0), Value(0.0), w_55683, h4_55684}; invoke(t110475, NM(46), SITE(73693), t110476, uint32_t(4)); }); });
for (Walk t110477(listed({listed({Value(1.0), TX(6856), TX(6857)}), listed({Value(0.82), TX(6858), TX(6859)}), listed({Value(0.6), TX(6860), TX(6861)})})); t110477.next();) { const Value t110478 = listOf(t110477.now()); Value s2_55686 = element(t110478, 0.0); Value a2_55687 = element(t110478, 1.0); Value b_55688 = element(t110478, 2.0);
{
Value g_55689 = ({ const Value t110479 = x_55682; ({ const Value t110480[] = {Value((num(w_55683) * 0.45)), Value(0.0), w_55683, Value(0.0)}; invoke(t110479, NM(301), SITE(73694), t110480, uint32_t(4)); }); });
(void)({ const Value t110481 = g_55689; ({ const Value t110482[] = {Value(0.0), a2_55687}; invoke(t110481, NM(45), SITE(73695), t110482, uint32_t(2)); }); });
(void)({ const Value t110483 = g_55689; ({ const Value t110484[] = {Value(1.0), b_55688}; invoke(t110483, NM(45), SITE(73696), t110484, uint32_t(2)); }); });
(void)({ const Value t110485 = g_55689; set(x_55682, NM(27), t110485, SITE(73697)); t110485; });
(void)({ const Value t110486 = x_55682; invoke(t110486, NM(119), SITE(73698), nullptr, uint32_t(0)); });
(void)({ const Value t110487 = x_55682; ({ const Value t110488[] = {w_55683, Value(0.0)}; invoke(t110487, NM(326), SITE(73699), t110488, uint32_t(2)); }); });
(void)({ const Value t110489 = x_55682; ({ const Value t110490[] = {w_55683, h4_55684}; invoke(t110489, NM(276), SITE(73700), t110490, uint32_t(2)); }); });
double n3_55690 = 7.0;
{ double i_55691 = 0.0;
for (; (i_55691 < n3_55690); (i_55691 = (i_55691 + 1.0))) {
{
double y12_55692 = (num(h4_55684) * (1.0 - (i_55691 / n3_55690))); double y02_55693 = (num(h4_55684) * (1.0 - ((i_55691 + 1.0) / n3_55690))); double L5_55694 = ((num(w_55683) * (0.2 + (0.36 * num(({ Value t110492 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t110492, i_55691); }))))) * num(s2_55686)); double X_55695 = (num(w_55683) - L5_55694); double ym_55696 = ((y02_55693 + y12_55692) / 2.0);
(void)({ const Value t110493 = x_55682; ({ const Value t110494[] = {Value((num(w_55683) - (L5_55694 * 0.35))), Value(y12_55692), Value((X_55695 + (L5_55694 * 0.3))), Value((ym_55696 + (num(h4_55684) * 0.06))), Value(X_55695), Value((ym_55696 - ({ double t110495 = (num(h4_55684) * 0.03); (t110495 * (truthy(Jmod(i_55691, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t110493, NM(338), SITE(73701), t110494, uint32_t(6)); }); });
(void)({ const Value t110496 = x_55682; ({ const Value t110497[] = {Value((X_55695 + (L5_55694 * 0.35))), Value((ym_55696 - (num(h4_55684) * 0.05))), Value((num(w_55683) - (L5_55694 * 0.3))), Value((y02_55693 + (num(h4_55684) * 0.03))), Value((num(w_55683) - ((num(w_55683) * 0.13) * num(s2_55686)))), Value(y02_55693)}; invoke(t110496, NM(338), SITE(73702), t110497, uint32_t(6)); }); });
}
} }
(void)({ const Value t110498 = x_55682; ({ const Value t110499[] = {w_55683, Value(0.0)}; invoke(t110498, NM(276), SITE(73703), t110499, uint32_t(2)); }); });
(void)({ const Value t110500 = x_55682; invoke(t110500, NM(204), SITE(73704), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ov2 11016
Value w8024(const Call& c) { (void)c;     Value x_55946 = c[0]; Value y_55947 = c[1]; Value a2_55948 = c[2]; Value t110866 = c[3]; if (t110866.undef()) t110866 = a2_55948; Value b_55949 = t110866; 
return glue({TX(89), Value((num(x_55946) - num(a2_55948))), TX(1), y_55947, TX(6902), a2_55948, TX(1), b_55949, TX(2757), add(x_55946, a2_55948), TX(1), y_55947, TX(6902), a2_55948, TX(1), b_55949, TX(2757), Value((num(x_55946) - num(a2_55948))), TX(1), y_55947, TX(91)});
}
// built 11111
Value w8043(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56045 = c[0]; 
(void)({ const Value t110985 = K2_56045; ({ const Value t110986[] = {listed({Value(54.0), Value(55.0), Value(12.0)}), listed({Value(266.0), Value(0.0), Value(10.0)})}; invoke(t110985, NM(1853), SITE(73884), t110986, uint32_t(2)); }); });
(void)({ const Value t110987[] = {K2_56045, Value(112.0), Value(24.0), Value(0.0), Value(10.0)}; call(G.roll_435, undefined, t110987, uint32_t(5)); });
(void)({ const Value t110988[] = {Value(function(w8044, "", 1, {K2_56045}, 2))}; call(G.both_434, undefined, t110988, uint32_t(1)); });
Value arc2_56046 = Value(array()); double R6_56047 = 28.0;
{ double i_56049 = 0.0;
for (; (i_56049 <= 6.0); (i_56049 = (i_56049 + 1.0))) {
{
double a2_56050 = (((15.0 + (i_56049 * 26.0)) * M_PI) / 180.0);
(void)({ const Value t110990 = arc2_56046; ({ const Value t110991[] = {listed({Value((112.0 + (R6_56047 * std::cos(a2_56050)))), listed({listed({Value((-7.5)), Value((24.0 + (R6_56047 * std::sin(a2_56050))))}), listed({Value(7.5), Value((24.0 + (R6_56047 * std::sin(a2_56050))))})})})}; invoke(t110990, NM(2), SITE(73885), t110991, uint32_t(1)); }); });
}
} }
(void)({ const Value t110992[] = {K2_56045, arc2_56046, TX(120), listed({Value(112.0), Value(24.0)})}; call(G.skin_436, undefined, t110992, uint32_t(4)); });
(void)({ const Value t110993 = K2_56045; ({ const Value t110994[] = {listed({listed({Value(104.0), Value(50.0), Value(0.0), Value(7.0), Value(15.0)}), listed({Value(103.0), Value(60.0), Value(0.0), Value(9.0), Value(25.0)}), listed({Value(98.0), Value(78.0), Value(0.0), Value(10.0), Value(41.0)}), listed({Value(90.0), Value(98.0), Value(0.0), Value(8.0), Value(55.0)}), listed({Value(87.0), Value(103.0), Value(0.0), Value(5.0), Value(55.0)})}), TX(120), Value(16.0), Value(1.0), Value(0.3)}; invoke(t110993, NM(570), SITE(73886), t110994, uint32_t(5)); }); });
(void)({ const Value t110995 = K2_56045; ({ const Value t110996[] = {listed({listed({Value(108.0), Value(82.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(117.0), Value(82.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_417, Value(14.0), Value(1.0), Value(0.1)}; invoke(t110995, NM(570), SITE(73887), t110996, uint32_t(5)); }); });
(void)({ const Value t110997 = K2_56045; ({ const Value t110998[] = {listed({listed({Value(118.4), Value(74.0), Value((-8.0))}), listed({Value(118.4), Value(74.0), Value(8.0)}), listed({Value(118.4), Value(90.0), Value(8.0)}), listed({Value(118.4), Value(90.0), Value((-8.0))})}), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t110997, NM(1961), SITE(73888), t110998, uint32_t(3)); }); });
(void)({ const Value t110999[] = {Value(function(w8045, "", 1, {K2_56045}, 2))}; call(G.both_434, undefined, t110999, uint32_t(1)); });
(void)({ const Value t111000[] = {Value(function(w8046, "", 1, {K2_56045}, 2))}; call(G.both_434, undefined, t111000, uint32_t(1)); });
(void)({ const Value t111001[] = {K2_56045, listed({Value(89.0), Value(104.0), Value((-53.0))}), listed({Value(89.0), Value(104.0), Value(53.0)}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t111001, uint32_t(5)); });
(void)({ const Value t111002[] = {K2_56045, listed({Value(71.0), Value(178.0), Value((-55.0))}), listed({Value(71.0), Value(178.0), Value(55.0)}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t111002, uint32_t(5)); });
(void)({ const Value t111003[] = {K2_56045, Value((-146.0)), Value(30.0), Value((-58.0)), Value(92.0), Value(37.0), Value(58.0), G.FLOOR_422}; call(G.box2_432, undefined, t111003, uint32_t(8)); });
(void)({ const Value t111004[] = {Value(function(w8047, "", 1, {K2_56045}, 2))}; call(G.both_434, undefined, t111004, uint32_t(1)); });
(void)({ const Value t111005[] = {Value(function(w8048, "", 1, {K2_56045}, 2))}; call(G.both_434, undefined, t111005, uint32_t(1)); });
(void)({ const Value t111006[] = {K2_56045, Value((-146.0)), Value(38.0), Value((-60.0)), Value((-141.0)), Value(98.0), Value(60.0), TX(120)}; call(G.box2_432, undefined, t111006, uint32_t(8)); });
(void)({ const Value t111007 = K2_56045; ({ const Value t111008[] = {listed({listed({Value((-146.6)), Value(39.0), Value((-66.0))}), listed({Value((-146.6)), Value(39.0), Value(66.0)}), listed({Value((-146.6)), Value(98.0), Value(66.0)}), listed({Value((-146.6)), Value(98.0), Value((-66.0))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111007, NM(1961), SITE(73889), t111008, uint32_t(3)); }); });
(void)({ const Value t111009 = K2_56045; ({ const Value t111010[] = {listed({listed({Value((-68.0)), Value(66.0), Value((-58.0)), Value(6.0), Value(23.0)}), listed({Value((-68.0)), Value(66.0), Value(58.0), Value(6.0), Value(23.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.1)}; invoke(t111009, NM(570), SITE(73890), t111010, uint32_t(5)); }); });
(void)({ const Value t111011 = K2_56045; ({ const Value t111012[] = {listed({listed({Value((-100.0)), Value(72.0), Value(0.0), Value(6.0), Value(57.0)}), listed({Value((-106.0)), Value(120.0), Value(0.0), Value(5.0), Value(57.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111011, NM(570), SITE(73891), t111012, uint32_t(5)); }); });
(void)({ const Value t111013[] = {K2_56045, Value((-98.0)), Value(38.0), Value((-58.0)), Value((-52.0)), Value(62.0), Value(58.0), G.DARK3_418}; call(G.box2_432, undefined, t111013, uint32_t(8)); });
(void)({ const Value t111014[] = {K2_56045, Value(18.0), Value(37.0), Value((-13.0)), Value(48.0), Value(66.0), Value(13.0), G.DARK3_418}; call(G.box2_432, undefined, t111014, uint32_t(8)); });
(void)({ const Value t111015 = K2_56045; ({ const Value t111016[] = {listed({listed({Value(14.0), Value(72.0), Value(0.0), Value(5.0), Value(18.0)}), listed({Value(52.0), Value(72.0), Value(0.0), Value(5.0), Value(17.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111015, NM(570), SITE(73892), t111016, uint32_t(5)); }); });
(void)({ const Value t111017[] = {K2_56045, listed({Value(97.0), Value(80.0), Value(0.0)}), listed({Value(86.0), Value(104.0), Value(0.0)}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111017, uint32_t(5)); });
(void)({ const Value t111018[] = {K2_56045, listed({Value(82.0), Value(104.0), Value((-33.0))}), listed({Value(82.0), Value(104.0), Value(33.0)}), Value(1.7), G.DARK3_418}; call(G.rod_433, undefined, t111018, uint32_t(5)); });
(void)({ const Value t111019[] = {K2_56045, listed({Value((-150.0)), Value(34.0), Value((-60.0))}), listed({Value((-150.0)), Value(34.0), Value(60.0)}), Value(3.0), G.CHROME_417, Value(8.0)}; call(G.rod_433, undefined, t111019, uint32_t(6)); });
(void)({ const Value t111020[] = {K2_56045, Value((-152.0)), Value(86.0), Value(182.0), Value(65.0), Value(13.0), TX(120), Value(9.0), G.GOLD2_421}; call(G.roof_437, undefined, t111020, uint32_t(9)); });
(void)({ const Value t111021[] = {K2_56045, Value(58.0), Value(194.0), Value((-21.0)), Value(64.0), Value(207.0), Value(21.0), TX(6922)}; call(G.box2_432, undefined, t111021, uint32_t(8)); });
return undefined;
}
// rear 11244
Value w8060(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56088 = c[0]; 
Value d_56089 = ({ const Value t111144[] = {Value((-70.0)), Value(46.0), Value(70.0), Value(96.0)}; call(G.bx2_415, undefined, t111144, uint32_t(4)); });
(void)({ const Value t111145 = P15_56088; ({ const Value t111146[] = {d_56089, TX(120)}; invoke(t111145, NM(116), SITE(73930), t111146, uint32_t(2)); }); });
(void)({ const Value t111147[] = {P15_56088, d_56089, Value(46.0), Value(96.0)}; call(G.shade_440, undefined, t111147, uint32_t(4)); });
(void)({ const Value t111148 = P15_56088; ({ const Value t111149[] = {({ const Value t111150[] = {Value((-70.0)), Value(90.0), Value(70.0), Value(96.0)}; call(G.bx2_415, undefined, t111150, uint32_t(4)); }), G.GOLD__426}; invoke(t111148, NM(116), SITE(73931), t111149, uint32_t(2)); }); });
(void)({ const Value t111151 = P15_56088; ({ const Value t111152[] = {({ const Value t111153[] = {Value((-46.0)), Value(56.0), Value(46.0), Value(84.0)}; call(G.bx2_415, undefined, t111153, uint32_t(4)); }), TX(70), Value(0.28)}; invoke(t111151, NM(116), SITE(73932), t111152, uint32_t(3)); }); });
{ double x_56090 = (-42.0);
for (; (x_56090 < 46.0); (void)(x_56090 = (x_56090 + 12.0))) {
{
(void)({ const Value t111155 = P15_56088; ({ const Value t111156[] = {({ const Value t111157[] = {Value(x_56090), Value(70.0), Value(6.0), Value(12.0)}; call(G.ov2_416, undefined, t111157, uint32_t(4)); }), Value(1.8), G.GOLD__426, Value(1.0)}; invoke(t111155, NM(117), SITE(73933), t111156, uint32_t(4)); }); });
}
} }
(void)({ const Value t111158 = P15_56088; ({ const Value t111159[] = {({ const Value t111160[] = {Value((-46.0)), Value(56.0), Value(46.0), Value(84.0)}; call(G.bx2_415, undefined, t111160, uint32_t(4)); }), Value(1.4), G.GOLD__426, Value(1.0)}; invoke(t111158, NM(117), SITE(73934), t111159, uint32_t(4)); }); });
(void)({ const Value t111161[] = {P15_56088, Value(53.0), Value(58.0), Value(10.0), Value(24.0)}; call(G.lamps_438, undefined, t111161, uint32_t(5)); });
(void)({ const Value t111162 = P15_56088; ({ const Value t111163[] = {Value(0.0), Value(51.0), Value(28.0), Value(9.0)}; invoke(t111162, NM(136), SITE(73935), t111163, uint32_t(4)); }); });
return undefined;
}
// back 12216
Value w8147(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56337 = c[0]; 
for (Walk t111998(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t111998.next();) { const Value t111999 = listOf(t111998.now()); Value y_56338 = element(t111999, 0.0); Value x_56339 = element(t111999, 1.0);
(void)({ const Value t112000 = P15_56337; ({ const Value t112001[] = {({ const Value t112002[] = {Value((num(x_56339) - 4.0)), y_56338, add(x_56339, Value(3.0)), add(y_56338, Value(6.0)), Value(1.4)}; call(G.bx3_445, undefined, t112002, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112000, NM(129), SITE(74185), t112001, uint32_t(3)); }); });
}
(void)({ const Value t112003 = P15_56337; ({ const Value t112004[] = {TX(6992), Value(0.9), TX(123), Value(0.9)}; invoke(t112003, NM(117), SITE(74186), t112004, uint32_t(4)); }); });
(void)({ const Value t112005 = P15_56337; ({ const Value t112006[] = {TX(6993), Value(0.6), TX(123), Value(0.7)}; invoke(t112005, NM(128), SITE(74187), t112006, uint32_t(4)); }); });
(void)({ const Value t112007[] = {P15_56337, ({ const Value t112008[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_444, undefined, t112008, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane_487, undefined, t112007, uint32_t(4)); });
(void)({ const Value t112009[] = {P15_56337, Value(36.0), Value(57.0), TX(119), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump_7234, undefined, t112009, uint32_t(7)); });
(void)({ const Value t112010 = P15_56337; ({ const Value t112011[] = {({ const Value t112012[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx3_445, undefined, t112012, uint32_t(5)); }), TX(70)}; invoke(t112010, NM(116), SITE(74188), t112011, uint32_t(2)); }); });
(void)({ const Value t112013[] = {P15_56337, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(6994), Value(true), Value(1.6)}; call(G.lam_7231, undefined, t112013, uint32_t(5)); });
(void)({ const Value t112014 = P15_56337; ({ const Value t112015[] = {({ const Value t112016[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx3_445, undefined, t112016, uint32_t(5)); }), TX(119)}; invoke(t112014, NM(116), SITE(74189), t112015, uint32_t(2)); }); });
(void)({ const Value t112017 = P15_56337; ({ const Value t112018[] = {({ const Value t112019[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx3_445, undefined, t112019, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t112017, NM(116), SITE(74190), t112018, uint32_t(3)); }); });
(void)({ const Value t112020[] = {P15_56337, Value(95.0), TX(121), Value((-30.0))}; call(G.plate_7235, undefined, t112020, uint32_t(4)); });
(void)({ const Value t112021 = P15_56337; ({ const Value t112022[] = {TX(287), ({ const Value t112023[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx3_445, undefined, t112023, uint32_t(5)); })}; invoke(t112021, NM(133), SITE(74191), t112022, uint32_t(2)); }); });
(void)({ const Value t112024[] = {P15_56337, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe_460, undefined, t112024, uint32_t(4)); });
return undefined;
}
// back 12393
Value w8158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56363 = c[0]; 
for (Walk t112202(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t112202.next();) { const Value t112203 = listOf(t112202.now()); Value y_56364 = element(t112203, 0.0); Value x_56365 = element(t112203, 1.0);
(void)({ const Value t112204 = P15_56363; ({ const Value t112205[] = {({ const Value t112206[] = {Value((num(x_56365) - 4.0)), y_56364, add(x_56365, Value(3.0)), add(y_56364, Value(6.0)), Value(1.4)}; call(G.bx3_445, undefined, t112206, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112204, NM(129), SITE(74237), t112205, uint32_t(3)); }); });
}
(void)({ const Value t112207 = P15_56363; ({ const Value t112208[] = {TX(7006), Value(0.9), TX(123), Value(0.9)}; invoke(t112207, NM(117), SITE(74238), t112208, uint32_t(4)); }); });
(void)({ const Value t112209 = P15_56363; ({ const Value t112210[] = {TX(7007), Value(0.6), TX(123), Value(0.7)}; invoke(t112209, NM(128), SITE(74239), t112210, uint32_t(4)); }); });
(void)({ const Value t112211[] = {P15_56363, ({ const Value t112212[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_444, undefined, t112212, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane_487, undefined, t112211, uint32_t(5)); });
(void)({ const Value t112213 = P15_56363; ({ const Value t112214[] = {({ const Value t112215[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_444, undefined, t112215, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t112213, NM(135), SITE(74240), t112214, uint32_t(4)); }); });
(void)({ const Value t112216[] = {P15_56363, Value(36.0), Value(57.0), TX(119), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump_7234, undefined, t112216, uint32_t(7)); });
(void)({ const Value t112217[] = {P15_56363, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(6994), Value(true), Value(1.6)}; call(G.lam_7231, undefined, t112217, uint32_t(5)); });
(void)({ const Value t112218 = P15_56363; ({ const Value t112219[] = {({ const Value t112220[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx3_445, undefined, t112220, uint32_t(5)); }), TX(119)}; invoke(t112218, NM(116), SITE(74241), t112219, uint32_t(2)); }); });
(void)({ const Value t112221 = P15_56363; ({ const Value t112222[] = {({ const Value t112223[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx3_445, undefined, t112223, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t112221, NM(116), SITE(74242), t112222, uint32_t(3)); }); });
(void)({ const Value t112224[] = {P15_56363, Value(96.0), TX(121), Value((-31.0))}; call(G.plate_7235, undefined, t112224, uint32_t(4)); });
(void)({ const Value t112225[] = {P15_56363, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_489, undefined, t112225, uint32_t(6)); });
(void)({ const Value t112226 = P15_56363; ({ const Value t112227[] = {TX(287), ({ const Value t112228[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx3_445, undefined, t112228, uint32_t(5)); })}; invoke(t112226, NM(133), SITE(74243), t112227, uint32_t(2)); }); });
(void)({ const Value t112229[] = {P15_56363, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe_460, undefined, t112229, uint32_t(4)); });
return undefined;
}
// nose 13230
Value w8222(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56504 = c[0]; 
(void)({ const Value t113261[] = {P15_56504, ({ const Value t113262[] = {G.TROL_514}; call(G.shell_450, undefined, t113262, uint32_t(1)); }), Value(function(w8223, "", 0, {P15_56504}, 2))}; call(G.inside3_452, undefined, t113261, uint32_t(3)); });
(void)({ const Value t113263 = P15_56504; ({ const Value t113264[] = {({ const Value t113265[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113265, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t113263, NM(116), SITE(74535), t113264, uint32_t(2)); }); });
(void)({ const Value t113266 = P15_56504; ({ const Value t113267[] = {({ const Value t113268[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113268, uint32_t(5)); }), Value(1.2), TX(165), Value(0.9)}; invoke(t113266, NM(117), SITE(74536), t113267, uint32_t(4)); }); });
(void)f115(P15_56504, listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}), undefined);
(void)({ const Value t113269 = P15_56504; ({ const Value t113270[] = {({ const Value t113271[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx3_445, undefined, t113271, uint32_t(4)); }), TX(120)}; invoke(t113269, NM(129), SITE(74537), t113270, uint32_t(2)); }); });
(void)({ const Value t113272 = P15_56504; ({ const Value t113273[] = {({ const Value t113274[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx3_445, undefined, t113274, uint32_t(4)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113272, NM(128), SITE(74538), t113273, uint32_t(4)); }); });
(void)({ const Value t113275 = P15_56504; ({ const Value t113276[] = {({ const Value t113277[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov3_446, undefined, t113277, uint32_t(3)); }), TX(165)}; invoke(t113275, NM(116), SITE(74539), t113276, uint32_t(2)); }); });
(void)({ const Value t113278 = P15_56504; ({ const Value t113279[] = {({ const Value t113280[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov3_446, undefined, t113280, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t113278, NM(117), SITE(74540), t113279, uint32_t(4)); }); });
(void)({ const Value t113281 = P15_56504; ({ const Value t113282[] = {({ const Value t113283[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov3_446, undefined, t113283, uint32_t(3)); }), TX(118)}; invoke(t113281, NM(116), SITE(74541), t113282, uint32_t(2)); }); });
(void)({ const Value t113284 = P15_56504; ({ const Value t113285[] = {({ const Value t113286[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov3_446, undefined, t113286, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113284, NM(127), SITE(74542), t113285, uint32_t(4)); }); });
(void)f96(P15_56504, TX(117), Value(82.0), 80.0, 9.0, TX(116), undefined);
(void)({ const Value t113287 = P15_56504; ({ const Value t113288[] = {TX(143), ({ const Value t113289[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov3_446, undefined, t113289, uint32_t(3)); })}; invoke(t113287, NM(133), SITE(74543), t113288, uint32_t(2)); }); });
for (Walk t113290(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t113290.next();) { Value x_56505 = t113290.now();
(void)({ const Value t113291 = P15_56504; ({ const Value t113292[] = {({ const Value t113293[] = {Value((num(x_56505) - 12.0)), Value(56.0), add(x_56505, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t113293, uint32_t(5)); }), Value(0.9), TX(165), Value(0.6)}; invoke(t113291, NM(117), SITE(74544), t113292, uint32_t(4)); }); });
}
(void)({ const Value t113294 = P15_56504; ({ const Value t113295[] = {({ const Value t113296[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_444, undefined, t113296, uint32_t(4)); }), TX(119)}; invoke(t113294, NM(116), SITE(74545), t113295, uint32_t(2)); }); });
{ double x_56506 = 8.0;
for (; (x_56506 < 100.0); (void)(x_56506 = (x_56506 + 14.0))) {
(void)({ const Value t113298 = P15_56504; ({ const Value t113299[] = {glue({TX(89), Value(x_56506), TX(7061), Value((x_56506 + 1.0)), TX(7062)}), Value(2.0), TX(165), Value(0.55)}; invoke(t113298, NM(128), SITE(74546), t113299, uint32_t(4)); }); });
} }
(void)({ const Value t113300[] = {P15_56504, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(119)}; call(G.ears_461, undefined, t113300, uint32_t(6)); });
return undefined;
}
// lid 14959
Value w8351(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56834 = c[0]; Value y_56835 = c[1]; Value col_56836 = c[2]; Value front7_56837 = c[3]; Value t114960 = c[4]; if (t114960.undef()) t114960 = TX(119); Value stripe_56838 = t114960; Value t114961 = c[5]; if (t114961.undef()) t114961 = Value(12.6); Value r4_56839 = t114961; 
if (truthy(({ const Value t114962 = P15_56834; invoke(t114962, NM(200), SITE(75057), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t114963 = P15_56834; ({ const Value t114964[] = {({ const Value t114965[] = {Value((-7.0)), Value((num(y_56835) - 18.0)), Value(7.0), Value((num(y_56835) - 6.0)), Value(3.0)}; call(G.bx3_445, undefined, t114965, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t114963, NM(116), SITE(75058), t114964, uint32_t(2)); }); });
Value d_56840 = ({ const Value t114966[] = {listed({Value(((-num(r4_56839)) * 0.78)), Value((num(y_56835) - (num(r4_56839) * 1.12))), Value(5.0)}), listed({Value((num(r4_56839) * 0.78)), Value((num(y_56835) - (num(r4_56839) * 1.12))), Value(5.0)}), listed({r4_56839, Value((num(y_56835) - 1.0)), Value(9.0)}), listed({Value((num(r4_56839) * 0.86)), add(y_56835, Value((num(r4_56839) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_56835, Value((num(r4_56839) * 1.36))), Value(14.0)}), listed({Value(((-num(r4_56839)) * 0.86)), add(y_56835, Value((num(r4_56839) * 0.9))), Value(10.0)}), listed({Value((-num(r4_56839))), Value((num(y_56835) - 1.0)), Value(9.0)})}; call(G.pp_444, undefined, t114966, uint32_t(7)); });
(void)({ const Value t114967 = P15_56834; ({ const Value t114968[] = {d_56840, col_56836}; invoke(t114967, NM(116), SITE(75059), t114968, uint32_t(2)); }); });
if (!truthy(front7_56837)) {
{
(void)({ const Value t114969 = P15_56834; ({ const Value t114970[] = {({ const Value t114971[] = {Value((-1.8)), Value((num(y_56835) - num(r4_56839))), Value(1.8), add(y_56835, Value((num(r4_56839) * 1.1))), Value(1.0)}; call(G.bx3_445, undefined, t114971, uint32_t(5)); }), stripe_56838, Value(0.8)}; invoke(t114969, NM(116), SITE(75060), t114970, uint32_t(3)); }); });
(void)({ const Value t114972 = P15_56834; ({ const Value t114973[] = {({ const Value t114974[] = {Value(((-num(r4_56839)) * 0.7)), Value((num(y_56835) - (num(r4_56839) * 1.05))), Value((num(r4_56839) * 0.7)), Value((num(y_56835) - (num(r4_56839) * 0.72))), Value(2.0)}; call(G.bx3_445, undefined, t114974, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t114972, NM(116), SITE(75061), t114973, uint32_t(3)); }); });
}
}
(void)({ const Value t114975 = P15_56834; ({ const Value t114976[] = {d_56840, Value((num(y_56835) - (num(r4_56839) * 1.2))), add(y_56835, Value((num(r4_56839) * 1.2))), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t114975, NM(127), SITE(75062), t114976, uint32_t(4)); }); });
if (truthy(front7_56837)) {
{
Value v_56841 = ({ const Value t114977[] = {Value((num(y_56835) - 4.6)), Value((num(r4_56839) * 0.82)), add(y_56835, Value(5.0)), Value((num(r4_56839) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan_447, undefined, t114977, uint32_t(7)); });
(void)({ const Value t114978 = P15_56834; ({ const Value t114979[] = {v_56841, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t114978, NM(116), SITE(75063), t114979, uint32_t(2)); }); });
(void)({ const Value t114980 = P15_56834; ({ const Value t114981[] = {v_56841, Value((num(y_56835) - 5.0)), add(y_56835, Value(6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), G.SKY_455, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t114980, NM(127), SITE(75064), t114981, uint32_t(4)); }); });
(void)({ const Value t114982 = P15_56834; ({ const Value t114983[] = {v_56841, Value(0.6), TX(70), Value(0.8)}; invoke(t114982, NM(117), SITE(75065), t114983, uint32_t(4)); }); });
for (Walk t114984(listed({Value(0.0)})); t114984.next();) { Value x_56842 = t114984.now();
(void)({ const Value t114985 = P15_56834; ({ const Value t114986[] = {({ const Value t114987[] = {Value((-4.0)), Value((num(y_56835) - (num(r4_56839) * 0.92))), Value(4.0), Value((num(y_56835) - (num(r4_56839) * 0.78))), Value(0.6)}; call(G.bx3_445, undefined, t114987, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t114985, NM(116), SITE(75066), t114986, uint32_t(3)); }); });
}
}
}
(void)({ const Value t114988 = P15_56834; ({ const Value t114989[] = {d_56840, Value(0.5), TX(70), Value(0.6)}; invoke(t114988, NM(117), SITE(75067), t114989, uint32_t(4)); }); });
return undefined;
}
// face 15862
Value w8413(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57012 = c[0]; 
(void)f146(P15_57012);
(void)({ const Value t116068 = P15_57012; ({ const Value t116069[] = {({ const Value t116070[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx3_445, undefined, t116070, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116068, NM(116), SITE(75476), t116069, uint32_t(3)); }); });
return undefined;
}
// function 15928
Value w8420(const Call& c) { (void)c;   const Value P15_57021 = c.fn->held_()[0];   
return f132(P15_57021, 48.0, 60.0, 82.0);
}
// nose 16040
Value w8429(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57046 = c[0]; 
(void)({ const Value t116275[] = {P15_57046, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_569, undefined, t116275, uint32_t(5)); });
(void)({ const Value t116276[] = {P15_57046, ({ const Value t116277[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx3_445, undefined, t116277, uint32_t(4)); }), Value(function(w8430, "", 0, {P15_57046}, 2))}; call(G.inside3_452, undefined, t116276, uint32_t(3)); });
(void)({ const Value t116278[] = {P15_57046, TX(117), ({ const Value t116279[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx3_445, undefined, t116279, uint32_t(5)); })}; call(G.strip_564, undefined, t116278, uint32_t(3)); });
(void)({ const Value t116280[] = {P15_57046, TX(143), ({ const Value t116281[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx3_445, undefined, t116281, uint32_t(5)); })}; call(G.strip_564, undefined, t116280, uint32_t(3)); });
return undefined;
}
// front 16348
Value w8465(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57124 = c[0]; 
Value B14_57125 = ({ const Value t116610[] = {G.S0_583, TX(7290)}; call(G.hull_578, undefined, t116610, uint32_t(2)); });
(void)({ const Value t116611 = P15_57124; ({ const Value t116612[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t116611, NM(150), SITE(75641), t116612, uint32_t(3)); }); });
(void)({ const Value t116613 = P15_57124; ({ const Value t116614[] = {({ const Value t116615[] = {TX(7291)}; call(G.m_577, undefined, t116615, uint32_t(1)); }), TX(70)}; invoke(t116613, NM(116), SITE(75642), t116614, uint32_t(2)); }); });
(void)({ const Value t116616 = P15_57124; ({ const Value t116617[] = {B14_57125}; invoke(t116616, NM(116), SITE(75643), t116617, uint32_t(1)); }); });
(void)({ const Value t116618[] = {P15_57124, B14_57125, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round3_581, undefined, t116618, uint32_t(6)); });
(void)({ const Value t116619 = P15_57124; ({ const Value t116620[] = {({ const Value t116621[] = {TX(7292)}; call(G.m_577, undefined, t116621, uint32_t(1)); }), TX(70)}; invoke(t116619, NM(116), SITE(75644), t116620, uint32_t(2)); }); });
(void)({ const Value t116622 = P15_57124; ({ const Value t116623[] = {({ const Value t116624[] = {TX(7293)}; call(G.m_577, undefined, t116624, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t116622, NM(127), SITE(75645), t116623, uint32_t(4)); }); });
(void)({ const Value t116625 = P15_57124; ({ const Value t116626[] = {({ const Value t116627[] = {TX(7294)}; call(G.s_576, undefined, t116627, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116625, NM(128), SITE(75646), t116626, uint32_t(4)); }); });
(void)({ const Value t116628 = P15_57124; ({ const Value t116629[] = {({ const Value t116630[] = {TX(7295)}; call(G.s_576, undefined, t116630, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116628, NM(135), SITE(75647), t116629, uint32_t(4)); }); });
(void)({ const Value t116631 = P15_57124; ({ const Value t116632[] = {({ const Value t116633[] = {TX(7296)}; call(G.s_576, undefined, t116633, uint32_t(1)); }), Value(0.3), TX(123), Value(0.35)}; invoke(t116631, NM(128), SITE(75648), t116632, uint32_t(4)); }); });
Value K2_57126 = ({ const Value t116634[] = {TX(7297)}; call(G.m_577, undefined, t116634, uint32_t(1)); });
(void)({ const Value t116635 = P15_57124; ({ const Value t116636[] = {K2_57126, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.25), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t116635, NM(127), SITE(75649), t116636, uint32_t(4)); }); });
(void)({ const Value t116637 = P15_57124; ({ const Value t116638[] = {({ const Value t116639[] = {TX(7298)}; call(G.s_576, undefined, t116639, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t116637, NM(128), SITE(75650), t116638, uint32_t(4)); }); });
Value T6_57127 = ({ const Value t116640[] = {TX(7299)}; call(G.m_577, undefined, t116640, uint32_t(1)); });
(void)({ const Value t116641 = P15_57124; ({ const Value t116642[] = {T6_57127}; invoke(t116641, NM(116), SITE(75651), t116642, uint32_t(1)); }); });
(void)({ const Value t116643 = P15_57124; ({ const Value t116644[] = {T6_57127, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.3), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116643, NM(127), SITE(75652), t116644, uint32_t(4)); }); });
(void)({ const Value t116645 = P15_57124; ({ const Value t116646[] = {({ const Value t116647[] = {TX(7300)}; call(G.s_576, undefined, t116647, uint32_t(1)); }), Value(0.35), TX(123), Value(0.42)}; invoke(t116645, NM(128), SITE(75653), t116646, uint32_t(4)); }); });
(void)({ const Value t116648 = P15_57124; ({ const Value t116649[] = {({ const Value t116650[] = {TX(7301)}; call(G.m_577, undefined, t116650, uint32_t(1)); }), TX(70)}; invoke(t116648, NM(116), SITE(75654), t116649, uint32_t(2)); }); });
(void)({ const Value t116651 = P15_57124; ({ const Value t116652[] = {({ const Value t116653[] = {TX(7302)}; call(G.m_577, undefined, t116653, uint32_t(1)); }), TX(113), Value(0.5)}; invoke(t116651, NM(116), SITE(75655), t116652, uint32_t(3)); }); });
Value G22_57128 = ({ const Value t116654[] = {TX(7303)}; call(G.m_577, undefined, t116654, uint32_t(1)); });
(void)({ const Value t116655 = P15_57124; ({ const Value t116656[] = {G22_57128, TX(70)}; invoke(t116655, NM(116), SITE(75656), t116656, uint32_t(2)); }); });
(void)({ const Value t116657 = P15_57124; ({ const Value t116658[] = {G22_57128, Value(0.5), TX(123), Value(0.8)}; invoke(t116657, NM(117), SITE(75657), t116658, uint32_t(4)); }); });
(void)({ const Value t116659 = P15_57124; ({ const Value t116660[] = {({ const Value t116661[] = {TX(7304)}; call(G.m_577, undefined, t116661, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t116659, NM(116), SITE(75658), t116660, uint32_t(2)); }); });
for (Walk t116662(listed({Value(12.2), Value(24.4), Value(36.6)})); t116662.next();) { Value x_57130 = t116662.now();
(void)({ const Value t116663 = P15_57124; ({ const Value t116664[] = {({ const Value t116665[] = {glue({Value((num(x_57130) - 0.7)), TX(1), Value((60.2 + (num(x_57130) * 0.03))), TX(7305), add(x_57130, Value(0.7)), TX(1), Value((60.2 + (num(x_57130) * 0.03))), TX(7305), add(x_57130, Value(0.7)), TX(1), Value((75.0 + (num(x_57130) * 0.03))), TX(7305), Value((num(x_57130) - 0.7)), TX(1), Value((75.0 + (num(x_57130) * 0.03))), TX(7306)})}; call(G.s_576, undefined, t116665, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t116663, NM(129), SITE(75659), t116664, uint32_t(2)); }); });
}
(void)({ const Value t116666 = P15_57124; ({ const Value t116667[] = {TX(7307), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t116666, NM(117), SITE(75660), t116667, uint32_t(4)); }); });
(void)({ const Value t116668 = P15_57124; ({ const Value t116669[] = {({ const Value t116670[] = {TX(7308)}; call(G.s_576, undefined, t116670, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t116668, NM(117), SITE(75661), t116669, uint32_t(4)); }); });
for (Walk t116671(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t116671.next();) { Value x_57131 = t116671.now();
for (Walk t116672(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t116672.next();) { Value y_57132 = t116672.now();
(void)({ const Value t116673 = P15_57124; ({ const Value t116674[] = {glue({TX(89), Value((num(x_57131) - 4.0)), TX(1), add(y_57132, Value((num(x_57131) * 0.03))), TX(69), add(x_57131, Value(4.0)), TX(1), add(y_57132, Value((num(x_57131) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t116673, NM(128), SITE(75662), t116674, uint32_t(4)); }); });
}
}
(void)({ const Value t116675 = P15_57124; ({ const Value t116676[] = {TX(143), TX(7309), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t116675, NM(133), SITE(75663), t116676, uint32_t(3)); }); });
(void)({ const Value t116677 = P15_57124; ({ const Value t116678[] = {TX(143), TX(7310), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t116677, NM(133), SITE(75664), t116678, uint32_t(3)); }); });
{ double x_57133 = 49.2;
for (; (x_57133 < 56.0); (void)(x_57133 = (x_57133 + 1.4))) {
(void)({ const Value t116680 = P15_57124; ({ const Value t116681[] = {glue({TX(89), Value(x_57133), TX(7311), Value(x_57133), TX(7312), Value(x_57133), TX(7313), Value(x_57133), TX(7314)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t116680, NM(128), SITE(75665), t116681, uint32_t(4)); }); });
} }
(void)({ const Value t116682 = P15_57124; ({ const Value t116683[] = {({ const Value t116684[] = {TX(7315)}; call(G.s_576, undefined, t116684, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t116682, NM(129), SITE(75666), t116683, uint32_t(2)); }); });
(void)({ const Value t116685 = P15_57124; ({ const Value t116686[] = {({ const Value t116687[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring_579, undefined, t116687, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t116685, NM(129), SITE(75667), t116686, uint32_t(2)); }); });
(void)({ const Value t116688 = P15_57124; ({ const Value t116689[] = {TX(117), ({ const Value t116690[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring_579, undefined, t116690, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t116688, NM(133), SITE(75668), t116689, uint32_t(3)); }); });
(void)({ const Value t116691 = P15_57124; ({ const Value t116692[] = {({ const Value t116693[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring_579, undefined, t116693, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t116691, NM(128), SITE(75669), t116692, uint32_t(4)); }); });
(void)({ const Value t116694 = P15_57124; ({ const Value t116695[] = {TX(7020), TX(7316)}; invoke(t116694, NM(133), SITE(75670), t116695, uint32_t(2)); }); });
(void)({ const Value t116696 = P15_57124; ({ const Value t116697[] = {({ const Value t116698[] = {TX(7317)}; call(G.s_576, undefined, t116698, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t116696, NM(128), SITE(75671), t116697, uint32_t(4)); }); });
(void)({ const Value t116699 = P15_57124; ({ const Value t116700[] = {({ const Value t116701[] = {TX(7318)}; call(G.s_576, undefined, t116701, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t116699, NM(135), SITE(75672), t116700, uint32_t(4)); }); });
(void)({ const Value t116702 = P15_57124; ({ const Value t116703[] = {({ const Value t116704[] = {TX(7319)}; call(G.s_576, undefined, t116704, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(149)})})}; invoke(t116702, NM(135), SITE(75673), t116703, uint32_t(4)); }); });
(void)({ const Value t116705 = P15_57124; ({ const Value t116706[] = {TX(143), ({ const Value t116707[] = {TX(7320)}; call(G.s_576, undefined, t116707, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t116705, NM(133), SITE(75674), t116706, uint32_t(3)); }); });
(void)({ const Value t116708 = P15_57124; ({ const Value t116709[] = {({ const Value t116710[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring_579, undefined, t116710, uint32_t(4)); }), TX(70)}; invoke(t116708, NM(129), SITE(75675), t116709, uint32_t(2)); }); });
(void)({ const Value t116711 = P15_57124; ({ const Value t116712[] = {({ const Value t116713[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring_579, undefined, t116713, uint32_t(4)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t116711, NM(128), SITE(75676), t116712, uint32_t(4)); }); });
(void)({ const Value t116714 = P15_57124; ({ const Value t116715[] = {TX(117), ({ const Value t116716[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring_579, undefined, t116716, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t116714, NM(133), SITE(75677), t116715, uint32_t(3)); }); });
(void)({ const Value t116717 = P15_57124; ({ const Value t116718[] = {({ const Value t116719[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring_579, undefined, t116719, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t116717, NM(128), SITE(75678), t116718, uint32_t(4)); }); });
(void)({ const Value t116720 = P15_57124; ({ const Value t116721[] = {TX(7321), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t116720, NM(128), SITE(75679), t116721, uint32_t(4)); }); });
Value L5_57129 = ({ const Value t116722[] = {TX(7322)}; call(G.m_577, undefined, t116722, uint32_t(1)); });
(void)({ const Value t116723 = P15_57124; ({ const Value t116724[] = {L5_57129, TX(70)}; invoke(t116723, NM(116), SITE(75680), t116724, uint32_t(2)); }); });
(void)({ const Value t116725 = P15_57124; ({ const Value t116726[] = {L5_57129, Value(0.5), TX(123), Value(0.8)}; invoke(t116725, NM(117), SITE(75681), t116726, uint32_t(4)); }); });
for (Walk t116727(listed({Value(31.8), Value(35.4), Value(39.0)})); t116727.next();) { Value y_57134 = t116727.now();
(void)({ const Value t116728 = P15_57124; ({ const Value t116729[] = {({ const Value t116730[] = {glue({Value(((-55.0) + ((num(y_57134) - 31.0) * 0.3))), TX(1), add(y_57134, Value(1.0)), TX(160), y_57134, TX(67), Value((55.0 - ((num(y_57134) - 31.0) * 0.3))), TX(1), add(y_57134, Value(1.0))})}; call(G.s_576, undefined, t116730, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t116728, NM(117), SITE(75682), t116729, uint32_t(4)); }); });
}
{ double x_57135 = 0.0;
for (; (x_57135 < 55.0); (void)(x_57135 = (x_57135 + 9.3))) {
(void)({ const Value t116732 = P15_57124; ({ const Value t116733[] = {glue({TX(89), Value(x_57135), TX(7323), Value(x_57135), TX(7324)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t116732, NM(128), SITE(75683), t116733, uint32_t(4)); }); });
} }
(void)({ const Value t116734 = P15_57124; ({ const Value t116735[] = {({ const Value t116736[] = {TX(7325)}; call(G.m_577, undefined, t116736, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.18)})})}; invoke(t116734, NM(127), SITE(75684), t116735, uint32_t(4)); }); });
(void)({ const Value t116737 = P15_57124; ({ const Value t116738[] = {({ const Value t116739[] = {TX(7326)}; call(G.s_576, undefined, t116739, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t116737, NM(117), SITE(75685), t116738, uint32_t(4)); }); });
(void)({ const Value t116740 = P15_57124; ({ const Value t116741[] = {({ const Value t116742[] = {TX(7327)}; call(G.m_577, undefined, t116742, uint32_t(1)); }), TX(119)}; invoke(t116740, NM(116), SITE(75686), t116741, uint32_t(2)); }); });
return undefined;
}
// rear 17281
Value w8495(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57346 = c[0]; 
(void)({ const Value t118612 = P15_57346; ({ const Value t118613[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t118612, NM(150), SITE(76323), t118613, uint32_t(3)); }); });
(void)({ const Value t118614 = P15_57346; ({ const Value t118615[] = {({ const Value t118616[] = {TX(7746)}; call(G.m_577, undefined, t118616, uint32_t(1)); }), TX(70)}; invoke(t118614, NM(116), SITE(76324), t118615, uint32_t(2)); }); });
Value Q6_57347 = ({ const Value t118617[] = {G.S7_587, TX(7747)}; call(G.hull_578, undefined, t118617, uint32_t(2)); });
(void)({ const Value t118618 = P15_57346; ({ const Value t118619[] = {Q6_57347}; invoke(t118618, NM(116), SITE(76325), t118619, uint32_t(1)); }); });
(void)({ const Value t118620[] = {P15_57346, Q6_57347, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round3_581, undefined, t118620, uint32_t(6)); });
(void)({ const Value t118621 = P15_57346; ({ const Value t118622[] = {({ const Value t118623[] = {TX(7748)}; call(G.m_577, undefined, t118623, uint32_t(1)); }), TX(70)}; invoke(t118621, NM(116), SITE(76326), t118622, uint32_t(2)); }); });
(void)({ const Value t118624 = P15_57346; ({ const Value t118625[] = {({ const Value t118626[] = {TX(7749)}; call(G.m_577, undefined, t118626, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t118624, NM(127), SITE(76327), t118625, uint32_t(4)); }); });
{ double y_57350 = 102.4;
for (; (y_57350 < 120.0); (void)(y_57350 = (y_57350 + 1.6))) {
(void)({ const Value t118628 = P15_57346; ({ const Value t118629[] = {glue({TX(89), Value((-(50.0 - ((y_57350 - 101.0) * 0.5)))), TX(1), Value(y_57350), TX(7341), Value((50.0 - ((y_57350 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t118628, NM(117), SITE(76328), t118629, uint32_t(4)); }); });
} }
(void)({ const Value t118630 = P15_57346; ({ const Value t118631[] = {({ const Value t118632[] = {TX(7750)}; call(G.s_576, undefined, t118632, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.28)})})}; invoke(t118630, NM(135), SITE(76329), t118631, uint32_t(4)); }); });
(void)({ const Value t118633 = P15_57346; ({ const Value t118634[] = {({ const Value t118635[] = {TX(7751)}; call(G.s_576, undefined, t118635, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118633, NM(135), SITE(76330), t118634, uint32_t(4)); }); });
(void)({ const Value t118636 = P15_57346; ({ const Value t118637[] = {TX(7752), Value(1.5), TX(70)}; invoke(t118636, NM(117), SITE(76331), t118637, uint32_t(3)); }); });
(void)({ const Value t118638 = P15_57346; ({ const Value t118639[] = {TX(7753), Value(0.8), TX(70)}; invoke(t118638, NM(117), SITE(76332), t118639, uint32_t(3)); }); });
(void)({ const Value t118640 = P15_57346; ({ const Value t118641[] = {TX(7754), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t118640, NM(117), SITE(76333), t118641, uint32_t(3)); }); });
Value K2_57348 = ({ const Value t118642[] = {TX(7755)}; call(G.m_577, undefined, t118642, uint32_t(1)); });
(void)({ const Value t118643 = P15_57346; ({ const Value t118644[] = {K2_57348, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(281), Value(0.16)}), listed({Value(0.5), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t118643, NM(127), SITE(76334), t118644, uint32_t(4)); }); });
(void)({ const Value t118645 = P15_57346; ({ const Value t118646[] = {({ const Value t118647[] = {TX(7756)}; call(G.s_576, undefined, t118647, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t118645, NM(128), SITE(76335), t118646, uint32_t(4)); }); });
(void)({ const Value t118648 = P15_57346; ({ const Value t118649[] = {TX(7757), Value(0.5), TX(123), Value(0.85)}; invoke(t118648, NM(117), SITE(76336), t118649, uint32_t(4)); }); });
(void)({ const Value t118650 = P15_57346; ({ const Value t118651[] = {({ const Value t118652[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box3_580, undefined, t118652, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t118650, NM(116), SITE(76337), t118651, uint32_t(2)); }); });
(void)({ const Value t118653 = P15_57346; ({ const Value t118654[] = {TX(287), ({ const Value t118655[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box3_580, undefined, t118655, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t118653, NM(133), SITE(76338), t118654, uint32_t(3)); }); });
{ double x_57351 = (-18.0);
for (; (x_57351 < 19.0); (void)(x_57351 = (x_57351 + 1.8))) {
(void)({ const Value t118657 = P15_57346; ({ const Value t118658[] = {glue({TX(89), Value(x_57351), TX(7758)}), Value(0.18), TX(70), Value(0.3)}; invoke(t118657, NM(117), SITE(76339), t118658, uint32_t(4)); }); });
} }
Value L5_57349 = ({ const Value t118659[] = {TX(7759)}; call(G.s_576, undefined, t118659, uint32_t(1)); });
(void)({ const Value t118660 = P15_57346; ({ const Value t118661[] = {L5_57349, TX(70)}; invoke(t118660, NM(129), SITE(76340), t118661, uint32_t(2)); }); });
(void)({ const Value t118662 = P15_57346; ({ const Value t118663[] = {L5_57349, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t118662, NM(135), SITE(76341), t118663, uint32_t(4)); }); });
(void)({ const Value t118664 = P15_57346; ({ const Value t118665[] = {L5_57349, Value(0.7), TX(70), Value(0.95)}; invoke(t118664, NM(128), SITE(76342), t118665, uint32_t(4)); }); });
(void)({ const Value t118666 = P15_57346; ({ const Value t118667[] = {TX(143), ({ const Value t118668[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring_579, undefined, t118668, uint32_t(3)); })}; invoke(t118666, NM(133), SITE(76343), t118667, uint32_t(2)); }); });
(void)({ const Value t118669 = P15_57346; ({ const Value t118670[] = {TX(60), ({ const Value t118671[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring_579, undefined, t118671, uint32_t(3)); })}; invoke(t118669, NM(133), SITE(76344), t118670, uint32_t(2)); }); });
(void)({ const Value t118672 = P15_57346; ({ const Value t118673[] = {TX(60), ({ const Value t118674[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring_579, undefined, t118674, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t118672, NM(133), SITE(76345), t118673, uint32_t(3)); }); });
(void)({ const Value t118675 = P15_57346; ({ const Value t118676[] = {TX(144), ({ const Value t118677[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring_579, undefined, t118677, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t118675, NM(133), SITE(76346), t118676, uint32_t(3)); }); });
(void)({ const Value t118678 = P15_57346; ({ const Value t118679[] = {({ const Value t118680[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring_579, undefined, t118680, uint32_t(3)); }), Value(0.8), TX(6947), Value(0.8)}; invoke(t118678, NM(128), SITE(76347), t118679, uint32_t(4)); }); });
for (Walk t118681(listed({Value(57.2), Value(36.4), Value(25.8)})); t118681.next();) { Value x_57352 = t118681.now();
{ double i_57353 = (-3.0);
for (; (i_57353 < 4.0); (i_57353 = (i_57353 + 1.0))) {
{
double h4_57354 = std::sqrt((20.0 - (({ double t118683 = i_57353; (t118683 * i_57353); }) * 1.44)));
(void)({ const Value t118684 = P15_57346; ({ const Value t118685[] = {glue({TX(89), add(x_57352, Value((i_57353 * 1.2))), TX(1), Value((81.2 - (h4_57354 * 0.8))), TX(7684), Value((81.2 + (h4_57354 * 0.8)))}), Value(0.2), TX(70), Value(0.3)}; invoke(t118684, NM(128), SITE(76348), t118685, uint32_t(4)); }); });
}
} }
}
for (Walk t118686(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t118686.next();) { Value x_57355 = t118686.now();
(void)({ const Value t118687 = P15_57346; ({ const Value t118688[] = {({ const Value t118689[] = {x_57355, Value(81.2), Value(4.6)}; call(G.ring_579, undefined, t118689, uint32_t(3)); }), Value(0.3), TX(92), Value(0.16)}; invoke(t118687, NM(128), SITE(76349), t118688, uint32_t(4)); }); });
}
(void)({ const Value t118690 = P15_57346; ({ const Value t118691[] = {({ const Value t118692[] = {TX(7760)}; call(G.s_576, undefined, t118692, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t118690, NM(128), SITE(76350), t118691, uint32_t(4)); }); });
(void)({ const Value t118693 = P15_57346; ({ const Value t118694[] = {({ const Value t118695[] = {TX(7761)}; call(G.s_576, undefined, t118695, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t118693, NM(135), SITE(76351), t118694, uint32_t(4)); }); });
(void)({ const Value t118696 = P15_57346; ({ const Value t118697[] = {({ const Value t118698[] = {TX(7762)}; call(G.s_576, undefined, t118698, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t118696, NM(128), SITE(76352), t118697, uint32_t(4)); }); });
(void)({ const Value t118699[] = {P15_57346, Q6_57347, Value(66.0), Value(74.6), TX(113), Value(0.42)}; call(G.band2_582, undefined, t118699, uint32_t(6)); });
(void)({ const Value t118700 = P15_57346; ({ const Value t118701[] = {({ const Value t118702[] = {TX(7763)}; call(G.m_577, undefined, t118702, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.45)})})}; invoke(t118700, NM(127), SITE(76353), t118701, uint32_t(4)); }); });
(void)({ const Value t118703 = P15_57346; ({ const Value t118704[] = {({ const Value t118705[] = {TX(7764)}; call(G.s_576, undefined, t118705, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(1.0), TX(1971), Value(0.4)})})}; invoke(t118703, NM(135), SITE(76354), t118704, uint32_t(4)); }); });
(void)({ const Value t118706 = P15_57346; ({ const Value t118707[] = {({ const Value t118708[] = {TX(7765)}; call(G.m_577, undefined, t118708, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118706, NM(127), SITE(76355), t118707, uint32_t(4)); }); });
(void)({ const Value t118709 = P15_57346; ({ const Value t118710[] = {({ const Value t118711[] = {TX(7766)}; call(G.s_576, undefined, t118711, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t118709, NM(117), SITE(76356), t118710, uint32_t(4)); }); });
(void)({ const Value t118712 = P15_57346; ({ const Value t118713[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t118712, NM(136), SITE(76357), t118713, uint32_t(4)); }); });
(void)({ const Value t118714[] = {P15_57346, Q6_57347, Value(34.0), Value(42.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t118714, uint32_t(6)); });
(void)({ const Value t118715 = P15_57346; ({ const Value t118716[] = {({ const Value t118717[] = {TX(7767)}; call(G.s_576, undefined, t118717, uint32_t(1)); }), TX(70)}; invoke(t118715, NM(116), SITE(76358), t118716, uint32_t(2)); }); });
(void)({ const Value t118718 = P15_57346; ({ const Value t118719[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t118718, NM(153), SITE(76359), t118719, uint32_t(5)); }); });
(void)({ const Value t118720 = P15_57346; ({ const Value t118721[] = {({ const Value t118722[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring_579, undefined, t118722, uint32_t(4)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t118720, NM(117), SITE(76360), t118721, uint32_t(4)); }); });
if (!truthy(get(get(P15_57346, NM(171), SITE(76361)), NM(1185), SITE(76362)))) {
{
Value W9_57356 = ({ const Value t118723[] = {TX(7768)}; call(G.m_577, undefined, t118723, uint32_t(1)); });
(void)({ const Value t118724 = P15_57346; ({ const Value t118725[] = {W9_57356}; invoke(t118724, NM(116), SITE(76363), t118725, uint32_t(1)); }); });
(void)({ const Value t118726 = P15_57346; ({ const Value t118727[] = {W9_57356, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.24)}), listed({Value(0.86), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t118726, NM(127), SITE(76364), t118727, uint32_t(4)); }); });
(void)({ const Value t118728 = P15_57346; ({ const Value t118729[] = {W9_57356, Value(0.4), TX(123), Value(0.75)}; invoke(t118728, NM(117), SITE(76365), t118729, uint32_t(4)); }); });
(void)({ const Value t118730 = P15_57346; ({ const Value t118731[] = {({ const Value t118732[] = {TX(7769)}; call(G.s_576, undefined, t118732, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t118730, NM(128), SITE(76366), t118731, uint32_t(4)); }); });
(void)({ const Value t118733 = P15_57346; ({ const Value t118734[] = {TX(7770), Value(0.3), TX(123), Value(0.5)}; invoke(t118733, NM(128), SITE(76367), t118734, uint32_t(4)); }); });
}
}
return undefined;
}
// TORSO 19728
Value w8565(const Call& c) { (void)c;     Value J4_57766 = c[0]; 
Value n3_57767 = listed({Value((-num(element(get(J4_57766, NM(145), SITE(77258)), 1.0)))), element(get(J4_57766, NM(145), SITE(77259)), 0.0), Value(0.0)}); Value c2_57769 = get(J4_57766, NM(15), SITE(77260));
return listed({listed({f8566((-0.12), Value(1.5), 8.6, 13.5, J4_57766, n3_57767), f8566(0.02, Value(1.0), 10.6, 16.0, J4_57766, n3_57767), f8566(0.2, Value(0.8), 10.6, 15.4, J4_57766, n3_57767)}), listed({f8566(0.1, Value(0.8), 11.6, 16.6, J4_57766, n3_57767), f8566(0.35, Value((num(c2_57769) * 0.7)), 10.6, 14.8, J4_57766, n3_57767), f8566(0.62, c2_57769, 11.8, 16.6, J4_57766, n3_57767), f8566(0.84, Value((num(c2_57769) * 0.8)), 11.4, 18.2, J4_57766, n3_57767), f8566(1.0, Value(0.8), 8.4, 15.0, J4_57766, n3_57767), f8566(1.08, Value(0.0), 5.8, 7.0, J4_57766, n3_57767)})});
}
// q2 19729
Value f8566(double t_57770, Value b_57771, double r4_57772, double w_57773, Value J4_57766, Value n3_57767) { Globals& G = *now_; 
return ({ const Value t121130[] = {({ const Value t121131[] = {({ const Value t121132[] = {get(J4_57766, NM(246), SITE(77261)), get(J4_57766, NM(145), SITE(77262)), Value((num(get(G.BODY_624, NM(247), SITE(77263))) * t_57770))}; call(G.add_626, undefined, t121132, uint32_t(3)); }), n3_57767, b_57771}; call(G.add_626, undefined, t121131, uint32_t(3)); }), Value(r4_57772), Value(w_57773)}; call(G.st_636, undefined, t121130, uint32_t(3)); });
}
// rest5 20018
Value f8605(Value x_57874, Value l_57869, Value C7_57867, Value bare6_57863, Value H7_57868) { Globals& G = *now_; 
(void)({ const Value t121319 = l_57869; ({ const Value t121320[] = {listed({({ const Value t121321[] = {Value((num(x_57874) - 14.0)), Value((num(C7_57867) - 9.5)), Value(8.0)}; call(G.st2_657, undefined, t121321, uint32_t(3)); }), ({ const Value t121322[] = {x_57874, Value((num(C7_57867) - 9.0)), Value(8.6)}; call(G.st2_657, undefined, t121322, uint32_t(3)); }), ({ const Value t121323[] = {add(x_57874, Value(14.0)), Value((num(C7_57867) - 9.5)), Value(8.0)}; call(G.st2_657, undefined, t121323, uint32_t(3)); })}), listed({({ const Value t121324[] = {x_57874, Value((num(C7_57867) - 40.0)), Value(22.0)}; call(G.st2_657, undefined, t121324, uint32_t(3)); }), ({ const Value t121325[] = {x_57874, Value((num(C7_57867) - 25.0)), Value(21.5)}; call(G.st2_657, undefined, t121325, uint32_t(3)); })})}; invoke(t121319, NM(2), SITE(77399), t121320, uint32_t(2)); }); });
if (!truthy(bare6_57863)) {
(void)({ const Value t121326 = l_57869; ({ Arr* t121327 = array(2); t121327->push(listed({({ const Value t121328[] = {Value((num(x_57874) - 4.6)), Value((num(element(H7_57868, 1.0)) - 7.0)), Value(6.6)}; call(G.st2_657, undefined, t121328, uint32_t(3)); }), ({ const Value t121329[] = {add(x_57874, Value(4.6)), Value((num(element(H7_57868, 1.0)) - 7.0)), Value(6.6)}; call(G.st2_657, undefined, t121329, uint32_t(3)); })})); spread(t121327, ({ const Value t121330 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t121331[] = {Value(function(w8606, "", 1, {x_57874, C7_57867, H7_57868}, 2))}; invoke(t121330, NM(16), SITE(77400), t121331, uint32_t(1)); }); })); const Value t121327r = invoke(t121326, NM(2), SITE(77401), t121327->a, uint32_t(t121327->n)); keep(t121327); t121327r; }); });
}
return undefined;
}
// split 20089
Value w8615(const Call& c) { (void)c;     Value t_57893 = c[0]; 
return ({ const Value t121363 = ({ const Value t121361 = ({ const Value t121359 = ({ const Value t121356 = Value(array()); ({ const Value t121357[] = {({ const Value t121358 = t_57893; truthy(t121358) ? t121358 : Value(array()); })}; invoke(t121356, NM(358), SITE(77408), t121357, uint32_t(1)); }); }); ({ const Value t121360[] = {Value(function(w8616, "", 1, {}, 2))}; invoke(t121359, NM(206), SITE(77409), t121360, uint32_t(1)); }); }); ({ const Value t121362[] = {Value(function(w8617, "", 1, {}, 2))}; invoke(t121361, NM(16), SITE(77410), t121362, uint32_t(1)); }); }); ({ const Value t121364[] = {global(NM(332), SITE(77411))}; invoke(t121363, NM(70), SITE(77412), t121364, uint32_t(1)); }); });
}
// function 24022
Value w8673(const Call& c) { (void)c;     Value a2_58075 = c[0]; Value b2_58076 = c[1]; 
return add(a2_58075, element(b2_58076, 1.0));
}
// function 26668
Value w8763(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58452 = c.fn->held_()[0];   
(void)({ const Value t124576[] = {P15_58452, ({ const Value t124577[] = {G.U60f_773}; call(G.half_737, undefined, t124577, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint_744, undefined, t124576, uint32_t(6)); });
(void)({ const Value t124578[] = {P15_58452, ({ const Value t124579[] = {TX(8685)}; call(G.half_737, undefined, t124579, uint32_t(1)); }), ({ const Value t124580[] = {TX(8686)}; call(G.half_737, undefined, t124580, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane2_746, undefined, t124578, uint32_t(5)); });
(void)({ const Value t124581 = P15_58452; ({ const Value t124582[] = {({ const Value t124583[] = {TX(8687)}; call(G.run2_740, undefined, t124583, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124581, NM(117), SITE(78577), t124582, uint32_t(4)); }); });
(void)({ const Value t124584 = P15_58452; ({ const Value t124585[] = {({ const Value t124586[] = {TX(8688)}; call(G.run2_740, undefined, t124586, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124584, NM(117), SITE(78578), t124585, uint32_t(4)); }); });
(void)({ const Value t124587 = P15_58452; ({ const Value t124588[] = {({ const Value t124589[] = {TX(8689)}; call(G.half_737, undefined, t124589, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.46)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t124587, NM(127), SITE(78579), t124588, uint32_t(4)); }); });
(void)({ const Value t124590 = P15_58452; ({ const Value t124591[] = {({ const Value t124592[] = {TX(8690)}; call(G.run2_740, undefined, t124592, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t124590, NM(128), SITE(78580), t124591, uint32_t(4)); }); });
(void)({ const Value t124593 = P15_58452; ({ const Value t124594[] = {({ const Value t124595[] = {TX(8691)}; call(G.run2_740, undefined, t124595, uint32_t(1)); }), Value(0.45), TX(123), Value(0.42)}; invoke(t124593, NM(128), SITE(78581), t124594, uint32_t(4)); }); });
(void)({ const Value t124596 = P15_58452; ({ const Value t124597[] = {({ const Value t124598[] = {TX(8692)}; call(G.shut_739, undefined, t124598, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t124596, NM(135), SITE(78582), t124597, uint32_t(4)); }); });
(void)({ const Value t124599 = P15_58452; ({ const Value t124600[] = {({ const Value t124601[] = {TX(8693)}; call(G.shut_739, undefined, t124601, uint32_t(1)); }), TX(70)}; invoke(t124599, NM(129), SITE(78583), t124600, uint32_t(2)); }); });
(void)({ const Value t124602 = P15_58452; ({ const Value t124603[] = {({ const Value t124604[] = {TX(8694)}; call(G.half_737, undefined, t124604, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t124602, NM(116), SITE(78584), t124603, uint32_t(2)); }); });
for (Walk t124605(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t124605.next();) { Value y_58453 = t124605.now();
(void)({ const Value t124606 = P15_58452; ({ const Value t124607[] = {glue({TX(8695), y_58453, TX(8696)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t124606, NM(117), SITE(78585), t124607, uint32_t(4)); }); });
}
(void)({ const Value t124608 = P15_58452; ({ const Value t124609[] = {TX(117), ({ const Value t124610[] = {TX(8697)}; call(G.shut_739, undefined, t124610, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t124608, NM(133), SITE(78586), t124609, uint32_t(3)); }); });
(void)({ const Value t124611 = P15_58452; ({ const Value t124612[] = {TX(143), ({ const Value t124613[] = {TX(8698)}; call(G.shut_739, undefined, t124613, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t124611, NM(133), SITE(78587), t124612, uint32_t(3)); }); });
for (Walk t124614(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t124614.next();) { const Value t124615 = listOf(t124614.now()); Value x_58454 = element(t124615, 0.0); Value r4_58455 = element(t124615, 1.0);
{
(void)({ const Value t124616 = P15_58452; ({ const Value t124617[] = {({ const Value t124618[] = {x_58454, Value(61.0), r4_58455}; call(G.ov4_741, undefined, t124618, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t124616, NM(129), SITE(78588), t124617, uint32_t(2)); }); });
(void)({ const Value t124619 = P15_58452; ({ const Value t124620[] = {({ const Value t124621[] = {x_58454, Value(61.0), Value((num(r4_58455) * 0.6))}; call(G.ov4_741, undefined, t124621, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t124619, NM(129), SITE(78589), t124620, uint32_t(3)); }); });
(void)({ const Value t124622 = P15_58452; ({ const Value t124623[] = {({ const Value t124624[] = {x_58454, Value(61.0), r4_58455}; call(G.ov4_741, undefined, t124624, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t124622, NM(128), SITE(78590), t124623, uint32_t(4)); }); });
}
}
(void)({ const Value t124625 = P15_58452; ({ const Value t124626[] = {({ const Value t124627[] = {TX(8699)}; call(G.shut_739, undefined, t124627, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t124625, NM(135), SITE(78591), t124626, uint32_t(4)); }); });
(void)({ const Value t124628 = P15_58452; ({ const Value t124629[] = {({ const Value t124630[] = {TX(8700)}; call(G.half_737, undefined, t124630, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124628, NM(127), SITE(78592), t124629, uint32_t(4)); }); });
(void)({ const Value t124631 = P15_58452; ({ const Value t124632[] = {({ const Value t124633[] = {TX(8701)}; call(G.arch_738, undefined, t124633, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124631, NM(117), SITE(78593), t124632, uint32_t(4)); }); });
(void)({ const Value t124634 = P15_58452; ({ const Value t124635[] = {({ const Value t124636[] = {TX(8702)}; call(G.arch_738, undefined, t124636, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t124634, NM(117), SITE(78594), t124635, uint32_t(4)); }); });
return undefined;
}
// front 27787
Value w8827(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58723 = c[0]; 
(void)({ const Value t126191[] = {P15_58723, glue({TX(8918)})}; call(G.draw_786, undefined, t126191, uint32_t(2)); });
{ double y_58724 = 72.0;
for (; (y_58724 < 90.0); (void)(y_58724 = (y_58724 + 2.0))) {
(void)({ const Value t126193 = P15_58723; ({ const Value t126194[] = {glue({TX(8919), Value(y_58724), TX(7341), ({ const Value t126195[] = {Value((12.6 + ((y_58724 - 72.0) * 0.15)))}; call(G.R2_778, undefined, t126195, uint32_t(1)); })}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t126193, NM(128), SITE(79171), t126194, uint32_t(4)); }); });
} }
(void)({ const Value t126196[] = {P15_58723, glue({TX(8920)})}; call(G.draw_786, undefined, t126196, uint32_t(2)); });
(void)({ const Value t126197[] = {P15_58723, Value(35.5), Value(8.4), Value(3.0)}; call(G.tyre2_788, undefined, t126197, uint32_t(4)); });
(void)({ const Value t126198[] = {P15_58723, Value(5.8), Value(35.5), Value(11.5)}; call(G.disc_791, undefined, t126198, uint32_t(4)); });
(void)({ const Value t126199[] = {P15_58723, glue({TX(8921)})}; call(G.draw_786, undefined, t126199, uint32_t(2)); });
{ double y_58725 = 59.0;
for (; (y_58725 < 90.0); (void)(y_58725 = (y_58725 + 2.3))) {
(void)({ const Value t126201 = P15_58723; ({ const Value t126202[] = {glue({TX(8922), ({ const Value t126203[] = {Value(y_58725)}; call(G.R2_778, undefined, t126203, uint32_t(1)); }), TX(8923)}), Value(0.6), TX(70), Value(0.5)}; invoke(t126201, NM(128), SITE(79172), t126202, uint32_t(4)); }); });
} }
(void)({ const Value t126204[] = {P15_58723, glue({TX(8924)})}; call(G.draw_786, undefined, t126204, uint32_t(2)); });
for (Walk t126205(listed({Value((-4.8)), Value((-2.4)), Value(0.0), Value(2.4), Value(4.8)})); t126205.next();) { Value x_58726 = t126205.now();
(void)({ const Value t126206 = P15_58723; ({ const Value t126207[] = {glue({TX(89), x_58726, TX(8925)}), Value(0.25), TX(119), Value(0.4)}; invoke(t126206, NM(117), SITE(79173), t126207, uint32_t(4)); }); });
}
(void)({ const Value t126208 = P15_58723; ({ const Value t126209[] = {({ const Value t126210[] = {TX(8926)}; call(G.half_737, undefined, t126210, uint32_t(1)); }), Value(105.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126208, NM(127), SITE(79174), t126209, uint32_t(4)); }); });
return undefined;
}
// dash 28013
Value w8833(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58736 = c[0]; 
(void)({ const Value t126279 = P15_58736; ({ const Value t126280[] = {({ const Value t126281[] = {TX(8948)}; call(G.run2_740, undefined, t126281, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t126279, NM(128), SITE(79192), t126280, uint32_t(4)); }); });
(void)({ const Value t126282 = P15_58736; ({ const Value t126283[] = {({ const Value t126284[] = {TX(8949)}; call(G.run2_740, undefined, t126284, uint32_t(1)); }), Value(1.1), TX(70), Value(0.9)}; invoke(t126282, NM(117), SITE(79193), t126283, uint32_t(4)); }); });
(void)({ const Value t126285 = P15_58736; ({ const Value t126286[] = {({ const Value t126287[] = {TX(8950)}; call(G.shut_739, undefined, t126287, uint32_t(1)); }), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t126285, NM(116), SITE(79194), t126286, uint32_t(2)); }); });
(void)({ const Value t126288 = P15_58736; ({ const Value t126289[] = {({ const Value t126290[] = {TX(8951)}; call(G.run2_740, undefined, t126290, uint32_t(1)); }), Value(1.3), TX(70), Value(1.0)}; invoke(t126288, NM(117), SITE(79195), t126289, uint32_t(4)); }); });
for (Walk t126291(listed({listed({Value((-8.3)), Value(8.0)}), listed({Value(8.1), Value(8.0)})})); t126291.next();) { const Value t126292 = listOf(t126291.now()); Value x_58739 = element(t126292, 0.0); Value r4_58740 = element(t126292, 1.0);
{
(void)({ const Value t126293 = P15_58736; ({ const Value t126294[] = {({ const Value t126295[] = {x_58739, Value((-26.6)), add(r4_58740, Value(0.5)), add(r4_58740, Value(0.6))}; call(G.ov4_741, undefined, t126295, uint32_t(4)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t126293, NM(116), SITE(79196), t126294, uint32_t(2)); }); });
(void)({ const Value t126296 = P15_58736; ({ const Value t126297[] = {({ const Value t126298[] = {x_58739, Value((-26.6)), add(r4_58740, Value(0.5)), add(r4_58740, Value(0.6))}; call(G.ov4_741, undefined, t126298, uint32_t(4)); }), Value((-35.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126296, NM(127), SITE(79197), t126297, uint32_t(4)); }); });
(void)({ const Value t126299 = P15_58736; ({ const Value t126300[] = {({ const Value t126301[] = {x_58739, Value((-26.6)), add(r4_58740, Value(0.5)), add(r4_58740, Value(0.6))}; call(G.ov4_741, undefined, t126301, uint32_t(4)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126299, NM(117), SITE(79198), t126300, uint32_t(4)); }); });
}
}
(void)({ const Value t126302 = P15_58736; ({ const Value t126303[] = {({ const Value t126304[] = {Value(12.6), Value((-74.0)), Value(7.4), Value(30.0)}; call(G.box4_742, undefined, t126304, uint32_t(4)); }), listed({Value(150.0), Value(143.0), Value(130.0)})}; invoke(t126302, NM(129), SITE(79199), t126303, uint32_t(2)); }); });
(void)({ const Value t126305[] = {P15_58736, ({ const Value t126306[] = {Value(12.6), Value((-74.0)), Value(7.4), Value(30.0)}; call(G.box4_742, undefined, t126306, uint32_t(4)); }), Value(12.6), Value(20.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; call(G.side22_789, undefined, t126305, uint32_t(5)); });
Value y_58737 = ({ const Value t126307[] = {TX(8952)}; call(G.half_737, undefined, t126307, uint32_t(1)); });
(void)({ const Value t126308 = P15_58736; ({ const Value t126309[] = {y_58737, listed({Value(128.0), Value(131.0), Value(131.0)})}; invoke(t126308, NM(116), SITE(79200), t126309, uint32_t(2)); }); });
(void)({ const Value t126310 = P15_58736; ({ const Value t126311[] = {y_58737, Value((-51.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t126310, NM(127), SITE(79201), t126311, uint32_t(4)); }); });
(void)({ const Value t126312 = P15_58736; ({ const Value t126313[] = {y_58737, Value(0.45), TX(70), Value(0.8)}; invoke(t126312, NM(117), SITE(79202), t126313, uint32_t(4)); }); });
(void)({ const Value t126314 = P15_58736; ({ const Value t126315[] = {({ const Value t126316[] = {Value(16.6), Value((-45.4)), Value(3.6), Value(3.2)}; call(G.ov4_741, undefined, t126316, uint32_t(4)); }), listed({Value(172.0), Value(176.0), Value(178.0)})}; invoke(t126314, NM(129), SITE(79203), t126315, uint32_t(2)); }); });
(void)({ const Value t126317 = P15_58736; ({ const Value t126318[] = {({ const Value t126319[] = {Value(16.6), Value((-45.4)), Value(3.6), Value(3.2)}; call(G.ov4_741, undefined, t126319, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t126317, NM(128), SITE(79204), t126318, uint32_t(4)); }); });
(void)({ const Value t126320 = P15_58736; ({ const Value t126321[] = {({ const Value t126322[] = {Value(16.6), Value((-45.0)), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t126322, uint32_t(4)); }), listed({Value(42.0), Value(84.0), Value(168.0)})}; invoke(t126320, NM(129), SITE(79205), t126321, uint32_t(2)); }); });
(void)({ const Value t126323 = P15_58736; ({ const Value t126324[] = {({ const Value t126325[] = {Value(16.6), Value((-45.0)), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t126325, uint32_t(4)); }), Value((-47.0)), Value((-43.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126323, NM(135), SITE(79206), t126324, uint32_t(4)); }); });
Value t_58738 = ({ const Value t126326[] = {TX(8953)}; call(G.half_737, undefined, t126326, uint32_t(1)); });
(void)({ const Value t126327 = P15_58736; ({ const Value t126328[] = {t_58738}; invoke(t126327, NM(116), SITE(79207), t126328, uint32_t(1)); }); });
(void)({ const Value t126329 = P15_58736; ({ const Value t126330[] = {t_58738, Value((-90.0)), Value((-50.6)), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t126329, NM(127), SITE(79208), t126330, uint32_t(4)); }); });
(void)({ const Value t126331 = P15_58736; ({ const Value t126332[] = {t_58738, Value(0.45), TX(123), Value(0.7)}; invoke(t126331, NM(117), SITE(79209), t126332, uint32_t(4)); }); });
(void)({ const Value t126333 = P15_58736; ({ const Value t126334[] = {({ const Value t126335[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126335, uint32_t(4)); }), listed({Value(182.0), Value(187.0), Value(190.0)})}; invoke(t126333, NM(116), SITE(79210), t126334, uint32_t(2)); }); });
(void)({ const Value t126336 = P15_58736; ({ const Value t126337[] = {({ const Value t126338[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126338, uint32_t(4)); }), Value((-68.0)), Value((-56.8)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t126336, NM(127), SITE(79211), t126337, uint32_t(4)); }); });
(void)({ const Value t126339 = P15_58736; ({ const Value t126340[] = {({ const Value t126341[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126341, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t126339, NM(117), SITE(79212), t126340, uint32_t(4)); }); });
(void)({ const Value t126342 = P15_58736; ({ const Value t126343[] = {({ const Value t126344[] = {Value(0.0), Value((-62.4)), Value(5.0), Value(3.7)}; call(G.ov4_741, undefined, t126344, uint32_t(4)); }), Value(0.35), TX(70), Value(0.4)}; invoke(t126342, NM(117), SITE(79213), t126343, uint32_t(4)); }); });
(void)({ const Value t126345 = P15_58736; ({ const Value t126346[] = {({ const Value t126347[] = {Value(0.0), Value((-62.4)), Value(1.5), Value(1.1)}; call(G.ov4_741, undefined, t126347, uint32_t(4)); }), TX(70), Value(0.7)}; invoke(t126345, NM(116), SITE(79214), t126346, uint32_t(3)); }); });
return undefined;
}
// draw 29548
Value w8901(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59099 = c[0]; 
(void)({ const Value t128759 = P15_59099; ({ const Value t128760[] = {({ const Value t128761[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t128761, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t128759, NM(117), SITE(80161), t128760, uint32_t(4)); }); });
(void)({ const Value t128762 = P15_59099; ({ const Value t128763[] = {({ const Value t128764[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t128764, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t128762, NM(117), SITE(80162), t128763, uint32_t(4)); }); });
Value H7_59100 = TX(9468);
(void)({ const Value t128765 = P15_59099; ({ const Value t128766[] = {H7_59100, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t128765, NM(116), SITE(80163), t128766, uint32_t(2)); }); });
(void)({ const Value t128767 = P15_59099; ({ const Value t128768[] = {H7_59100, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t128767, NM(127), SITE(80164), t128768, uint32_t(4)); }); });
(void)({ const Value t128769 = P15_59099; ({ const Value t128770[] = {H7_59100, Value(0.4), TX(70), Value(0.7)}; invoke(t128769, NM(117), SITE(80165), t128770, uint32_t(4)); }); });
(void)({ const Value t128771 = P15_59099; ({ const Value t128772[] = {({ const Value t128773[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box5_806, undefined, t128773, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t128771, NM(117), SITE(80166), t128772, uint32_t(4)); }); });
(void)({ const Value t128774 = P15_59099; ({ const Value t128775[] = {({ const Value t128776[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_805, undefined, t128776, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t128774, NM(116), SITE(80167), t128775, uint32_t(2)); }); });
return undefined;
}
// front 29926
Value w8937(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59290 = c[0]; 
(void)({ const Value t129395 = P15_59290; ({ const Value t129396[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t129395, NM(150), SITE(80418), t129396, uint32_t(3)); }); });
(void)({ const Value t129397 = P15_59290; ({ const Value t129398[] = {TX(9569), TX(70)}; invoke(t129397, NM(116), SITE(80419), t129398, uint32_t(2)); }); });
Value O2_59291 = ({ const Value t129399[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull2_835, undefined, t129399, uint32_t(1)); });
(void)({ const Value t129400[] = {P15_59290, O2_59291, Value(84.0), Value(137.0)}; call(G.shell2_839, undefined, t129400, uint32_t(4)); });
(void)({ const Value t129401[] = {P15_59290, ({ const Value t129402[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull2_835, undefined, t129402, uint32_t(1)); }), ({ const Value t129403[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull2_835, undefined, t129403, uint32_t(1)); }), Value(89.0), Value(130.0)}; call(G.pane4_840, undefined, t129401, uint32_t(5)); });
(void)({ const Value t129404 = P15_59290; ({ const Value t129405[] = {TX(9570), Value(0.9), TX(70)}; invoke(t129404, NM(117), SITE(80420), t129405, uint32_t(3)); }); });
(void)({ const Value t129406 = P15_59290; ({ const Value t129407[] = {TX(9571), Value(0.9), TX(70)}; invoke(t129406, NM(117), SITE(80421), t129407, uint32_t(3)); }); });
(void)({ const Value t129408 = P15_59290; ({ const Value t129409[] = {({ const Value t129410[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull2_835, undefined, t129410, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.35), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t129408, NM(127), SITE(80422), t129409, uint32_t(4)); }); });
(void)({ const Value t129411 = P15_59290; ({ const Value t129412[] = {TX(9572), Value(0.55), TX(123), Value(0.8)}; invoke(t129411, NM(128), SITE(80423), t129412, uint32_t(4)); }); });
(void)({ const Value t129413 = P15_59290; ({ const Value t129414[] = {TX(9573), Value(0.6), TX(123), Value(0.5)}; invoke(t129413, NM(128), SITE(80424), t129414, uint32_t(4)); }); });
(void)({ const Value t129415 = P15_59290; ({ const Value t129416[] = {TX(9574), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.05)})})}; invoke(t129415, NM(135), SITE(80425), t129416, uint32_t(4)); }); });
(void)({ const Value t129417 = P15_59290; ({ const Value t129418[] = {TX(9575), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t129417, NM(135), SITE(80426), t129418, uint32_t(4)); }); });
Value G22_59292 = ({ const Value t129419[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull2_835, undefined, t129419, uint32_t(1)); });
(void)({ const Value t129420 = P15_59290; ({ const Value t129421[] = {G22_59292, TX(70)}; invoke(t129420, NM(116), SITE(80427), t129421, uint32_t(2)); }); });
{ double y_59293 = 54.0;
for (; (y_59293 < 70.0); (void)(y_59293 = (y_59293 + 2.0))) {
(void)({ const Value t129423 = P15_59290; ({ const Value t129424[] = {glue({TX(9576), Value(y_59293), TX(69), Value((((y_59293 < 57.0) || (y_59293 > 67.0)) ? 69.0 : 71.6)), TX(1), Value(y_59293)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t129423, NM(128), SITE(80428), t129424, uint32_t(4)); }); });
} }
(void)({ const Value t129425[] = {P15_59290, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_845, undefined, t129425, uint32_t(4)); });
(void)({ const Value t129426[] = {P15_59290, Value(61.4), Value(61.4), Value(7.5), TX(117)}; call(G.glassRound_845, undefined, t129426, uint32_t(5)); });
(void)({ const Value t129427 = P15_59290; ({ const Value t129428[] = {({ const Value t129429[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_837, undefined, t129429, uint32_t(5)); }), TX(116)}; invoke(t129427, NM(129), SITE(80429), t129428, uint32_t(2)); }); });
(void)({ const Value t129430 = P15_59290; ({ const Value t129431[] = {({ const Value t129432[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_837, undefined, t129432, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129430, NM(135), SITE(80430), t129431, uint32_t(4)); }); });
(void)({ const Value t129433 = P15_59290; ({ const Value t129434[] = {({ const Value t129435[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_837, undefined, t129435, uint32_t(5)); }), TX(70)}; invoke(t129433, NM(129), SITE(80431), t129434, uint32_t(2)); }); });
for (Walk t129436(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t129436.next();) { Value x_59294 = t129436.now();
(void)({ const Value t129437 = P15_59290; ({ const Value t129438[] = {glue({TX(89), x_59294, TX(9577), x_59294, TX(9578)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t129437, NM(128), SITE(80432), t129438, uint32_t(4)); }); });
}
(void)({ const Value t129439 = P15_59290; ({ const Value t129440[] = {TX(9579), Value(1.0), TX(123), Value(0.95)}; invoke(t129439, NM(117), SITE(80433), t129440, uint32_t(4)); }); });
(void)({ const Value t129441 = P15_59290; ({ const Value t129442[] = {({ const Value t129443[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull2_835, undefined, t129443, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(120), Value(0.0)}), listed({Value(0.75), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t129441, NM(127), SITE(80434), t129442, uint32_t(4)); }); });
(void)({ const Value t129444 = P15_59290; ({ const Value t129445[] = {TX(9580), TX(70)}; invoke(t129444, NM(116), SITE(80435), t129445, uint32_t(2)); }); });
(void)({ const Value t129446 = P15_59290; ({ const Value t129447[] = {TX(9581), TX(70)}; invoke(t129446, NM(129), SITE(80436), t129447, uint32_t(2)); }); });
(void)({ const Value t129448 = P15_59290; ({ const Value t129449[] = {({ const Value t129450[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_837, undefined, t129450, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t129448, NM(129), SITE(80437), t129449, uint32_t(3)); }); });
(void)({ const Value t129451 = P15_59290; ({ const Value t129452[] = {TX(143), ({ const Value t129453[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_837, undefined, t129453, uint32_t(5)); })}; invoke(t129451, NM(133), SITE(80438), t129452, uint32_t(2)); }); });
for (Walk t129454(listed({Value(57.0), Value(60.4), Value(63.8)})); t129454.next();) { Value x_59295 = t129454.now();
(void)({ const Value t129455 = P15_59290; ({ const Value t129456[] = {glue({TX(89), x_59295, TX(9582), x_59295, TX(9583)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t129455, NM(128), SITE(80439), t129456, uint32_t(4)); }); });
}
(void)({ const Value t129457 = P15_59290; ({ const Value t129458[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t129457, NM(136), SITE(80440), t129458, uint32_t(4)); }); });
(void)({ const Value t129459 = P15_59290; ({ const Value t129460[] = {TX(9584), Value(0.5), TX(123), Value(0.55)}; invoke(t129459, NM(117), SITE(80441), t129460, uint32_t(4)); }); });
(void)({ const Value t129461 = P15_59290; ({ const Value t129462[] = {({ const Value t129463[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_837, undefined, t129463, uint32_t(5)); }), TX(70)}; invoke(t129461, NM(129), SITE(80442), t129462, uint32_t(2)); }); });
(void)({ const Value t129464 = P15_59290; ({ const Value t129465[] = {({ const Value t129466[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_837, undefined, t129466, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t129464, NM(129), SITE(80443), t129465, uint32_t(2)); }); });
{ double x_59296 = 56.4;
for (; (x_59296 < 69.0); (void)(x_59296 = (x_59296 + 1.8))) {
(void)({ const Value t129468 = P15_59290; ({ const Value t129469[] = {glue({TX(89), Value(x_59296), TX(9585), Value(x_59296), TX(9586)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t129468, NM(128), SITE(80444), t129469, uint32_t(4)); }); });
} }
for (Walk t129470(listed({Value(28.0), Value(30.4), Value(32.8)})); t129470.next();) { Value y_59297 = t129470.now();
(void)({ const Value t129471 = P15_59290; ({ const Value t129472[] = {glue({TX(9587), y_59297, TX(8003), y_59297}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t129471, NM(128), SITE(80445), t129472, uint32_t(4)); }); });
}
(void)({ const Value t129473 = P15_59290; ({ const Value t129474[] = {({ const Value t129475[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_837, undefined, t129475, uint32_t(5)); }), TX(70)}; invoke(t129473, NM(116), SITE(80446), t129474, uint32_t(2)); }); });
(void)({ const Value t129476 = P15_59290; ({ const Value t129477[] = {({ const Value t129478[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_837, undefined, t129478, uint32_t(5)); }), TX(70)}; invoke(t129476, NM(116), SITE(80447), t129477, uint32_t(2)); }); });
for (Walk t129479(listed({Value((-7.6)), Value(7.6)})); t129479.next();) { Value x_59298 = t129479.now();
(void)({ const Value t129480 = P15_59290; ({ const Value t129481[] = {glue({TX(89), x_59298, TX(9588), x_59298, TX(9589)}), Value(0.7), TX(120), Value(0.9)}; invoke(t129480, NM(117), SITE(80448), t129481, uint32_t(4)); }); });
}
(void)({ const Value t129482 = P15_59290; ({ const Value t129483[] = {({ const Value t129484[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull2_835, undefined, t129484, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(0.55), TX(120), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.32)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t129482, NM(127), SITE(80449), t129483, uint32_t(4)); }); });
(void)({ const Value t129485 = P15_59290; ({ const Value t129486[] = {({ const Value t129487[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_837, undefined, t129487, uint32_t(5)); }), TX(70)}; invoke(t129485, NM(116), SITE(80450), t129486, uint32_t(2)); }); });
for (Walk t129488(listed({Value((-7.6)), Value(7.6)})); t129488.next();) { Value x_59299 = t129488.now();
(void)({ const Value t129489 = P15_59290; ({ const Value t129490[] = {glue({TX(89), x_59299, TX(9588), x_59299, TX(9589)}), Value(0.7), TX(281), Value(1.0)}; invoke(t129489, NM(117), SITE(80451), t129490, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 31449
Value w8988(const Call& c) { (void)c;     Value P15_59606 = c[0]; 
Value d_59607 = TX(10106);
(void)({ const Value t132060 = P15_59606; ({ const Value t132061[] = {d_59607, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132060, NM(127), SITE(81446), t132061, uint32_t(4)); }); });
(void)({ const Value t132062 = P15_59606; ({ const Value t132063[] = {d_59607, Value(0.35), TX(123), Value(0.6)}; invoke(t132062, NM(117), SITE(81447), t132063, uint32_t(4)); }); });
(void)({ const Value t132064 = P15_59606; ({ const Value t132065[] = {TX(10107), Value(0.8), TX(113), Value(0.6)}; invoke(t132064, NM(117), SITE(81448), t132065, uint32_t(4)); }); });
(void)({ const Value t132066 = P15_59606; ({ const Value t132067[] = {TX(10108), Value(0.8), TX(113), Value(0.6)}; invoke(t132066, NM(117), SITE(81449), t132067, uint32_t(4)); }); });
return undefined;
}
// front 32098
Value w9023(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59823 = c[0]; 
Value D11_59824 = ({ const Value t133092[] = {G.F38_883}; call(G.sym_803, undefined, t133092, uint32_t(1)); });
(void)({ const Value t133093 = P15_59823; ({ const Value t133094[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t133093, NM(150), SITE(81850), t133094, uint32_t(3)); }); });
(void)({ const Value t133095[] = {P15_59823, Value(100.0), Value(13.0), Value(26.0)}; call(G.under2_809, undefined, t133095, uint32_t(4)); });
(void)({ const Value t133096 = P15_59823; ({ const Value t133097[] = {({ const Value t133098[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box5_806, undefined, t133098, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t133096, NM(116), SITE(81851), t133097, uint32_t(2)); }); });
(void)({ const Value t133099 = P15_59823; ({ const Value t133100[] = {D11_59824}; invoke(t133099, NM(116), SITE(81852), t133100, uint32_t(1)); }); });
(void)({ const Value t133101[] = {P15_59823, D11_59824, Value(82.8), Value(24.0), Value(122.2)}; call(G.round6_807, undefined, t133101, uint32_t(5)); });
Value W9_59825 = TX(10312);
(void)({ const Value t133102[] = {P15_59823, W9_59825, TX(10313), Value(86.0), Value(117.0)}; call(G.pane3_810, undefined, t133102, uint32_t(5)); });
(void)({ const Value t133103 = P15_59823; ({ const Value t133104[] = {W9_59825, Value(0.9), TX(116), Value(0.95)}; invoke(t133103, NM(117), SITE(81853), t133104, uint32_t(4)); }); });
(void)({ const Value t133105 = P15_59823; ({ const Value t133106[] = {W9_59825, Value(0.25), TX(123), Value(0.45)}; invoke(t133105, NM(117), SITE(81854), t133106, uint32_t(4)); }); });
for (Walk t133107(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t133107.next();) { Value x_59832 = t133107.now();
{
(void)({ const Value t133108 = P15_59823; ({ const Value t133109[] = {glue({TX(89), x_59832, TX(10314), Value((num(x_59832) - 21.0)), TX(10315)}), Value(0.7), TX(152), Value(1.0)}; invoke(t133108, NM(117), SITE(81855), t133109, uint32_t(4)); }); });
(void)({ const Value t133110 = P15_59823; ({ const Value t133111[] = {glue({TX(89), Value((num(x_59832) - 24.0)), TX(10316), Value((num(x_59832) - 2.0)), TX(10317)}), Value(0.5), TX(70), Value(0.8)}; invoke(t133110, NM(117), SITE(81856), t133111, uint32_t(4)); }); });
}
}
Value N8_59826 = TX(10318);
(void)({ const Value t133112 = P15_59823; ({ const Value t133113[] = {N8_59826}; invoke(t133112, NM(116), SITE(81857), t133113, uint32_t(1)); }); });
(void)({ const Value t133114 = P15_59823; ({ const Value t133115[] = {N8_59826, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133114, NM(127), SITE(81858), t133115, uint32_t(4)); }); });
(void)({ const Value t133116 = P15_59823; ({ const Value t133117[] = {TX(10319), Value(0.45), TX(123), Value(0.55)}; invoke(t133116, NM(117), SITE(81859), t133117, uint32_t(4)); }); });
(void)({ const Value t133118 = P15_59823; ({ const Value t133119[] = {TX(10320), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t133118, NM(135), SITE(81860), t133119, uint32_t(4)); }); });
(void)({ const Value t133120 = P15_59823; ({ const Value t133121[] = {TX(10321), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.26)})})}; invoke(t133120, NM(135), SITE(81861), t133121, uint32_t(4)); }); });
(void)({ const Value t133122 = P15_59823; ({ const Value t133123[] = {TX(10322), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133122, NM(127), SITE(81862), t133123, uint32_t(4)); }); });
(void)({ const Value t133124 = P15_59823; ({ const Value t133125[] = {TX(10323), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133124, NM(135), SITE(81863), t133125, uint32_t(4)); }); });
{ double i_59833 = 0.0;
for (; (i_59833 < 5.0); (i_59833 = (i_59833 + 1.0))) {
(void)({ const Value t133127 = P15_59823; ({ const Value t133128[] = {glue({TX(10324), Value((80.0 + (i_59833 * 1.0))), TX(10325), Value((79.0 + (i_59833 * 0.95)))}), Value(0.4), TX(281), Value(0.75)}; invoke(t133127, NM(128), SITE(81864), t133128, uint32_t(4)); }); });
} }
(void)({ const Value t133129 = P15_59823; ({ const Value t133130[] = {TX(10326), Value(0.3), TX(281), Value(0.3)}; invoke(t133129, NM(128), SITE(81865), t133130, uint32_t(4)); }); });
Value M7_59827 = TX(10327);
(void)({ const Value t133131 = P15_59823; ({ const Value t133132[] = {TX(10328), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.34)})})}; invoke(t133131, NM(127), SITE(81866), t133132, uint32_t(4)); }); });
(void)({ const Value t133133 = P15_59823; ({ const Value t133134[] = {M7_59827, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t133133, NM(116), SITE(81867), t133134, uint32_t(2)); }); });
(void)({ const Value t133135 = P15_59823; ({ const Value t133136[] = {M7_59827, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t133135, NM(127), SITE(81868), t133136, uint32_t(4)); }); });
(void)({ const Value t133137 = P15_59823; ({ const Value t133138[] = {M7_59827, Value(0.5), TX(123), Value(0.85)}; invoke(t133137, NM(117), SITE(81869), t133138, uint32_t(4)); }); });
(void)({ const Value t133139 = P15_59823; ({ const Value t133140[] = {TX(10329), TX(116)}; invoke(t133139, NM(116), SITE(81870), t133140, uint32_t(2)); }); });
(void)({ const Value t133141 = P15_59823; ({ const Value t133142[] = {TX(10330), Value(0.3), TX(123), Value(0.7)}; invoke(t133141, NM(117), SITE(81871), t133142, uint32_t(4)); }); });
(void)({ const Value t133143 = P15_59823; ({ const Value t133144[] = {({ const Value t133145[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_805, undefined, t133145, uint32_t(3)); }), TX(116)}; invoke(t133143, NM(116), SITE(81872), t133144, uint32_t(2)); }); });
(void)({ const Value t133146 = P15_59823; ({ const Value t133147[] = {({ const Value t133148[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_805, undefined, t133148, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t133146, NM(116), SITE(81873), t133147, uint32_t(2)); }); });
(void)({ const Value t133149 = P15_59823; ({ const Value t133150[] = {({ const Value t133151[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_805, undefined, t133151, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t133149, NM(117), SITE(81874), t133150, uint32_t(4)); }); });
Value G22_59828 = TX(10331);
(void)({ const Value t133152 = P15_59823; ({ const Value t133153[] = {G22_59828, TX(116)}; invoke(t133152, NM(129), SITE(81875), t133153, uint32_t(2)); }); });
(void)({ const Value t133154 = P15_59823; ({ const Value t133155[] = {G22_59828, Value(0.4), TX(123), Value(0.8)}; invoke(t133154, NM(128), SITE(81876), t133155, uint32_t(4)); }); });
Value H7_59829 = TX(10332);
(void)({ const Value t133156 = P15_59823; ({ const Value t133157[] = {H7_59829, TX(120)}; invoke(t133156, NM(129), SITE(81877), t133157, uint32_t(2)); }); });
(void)({ const Value t133158 = P15_59823; ({ const Value t133159[] = {H7_59829, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.5), TX(281), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t133158, NM(135), SITE(81878), t133159, uint32_t(4)); }); });
(void)({ const Value t133160 = P15_59823; ({ const Value t133161[] = {({ const Value t133162[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_805, undefined, t133162, uint32_t(3)); }), TX(116)}; invoke(t133160, NM(129), SITE(81879), t133161, uint32_t(2)); }); });
(void)({ const Value t133163 = P15_59823; ({ const Value t133164[] = {({ const Value t133165[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_805, undefined, t133165, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t133163, NM(128), SITE(81880), t133164, uint32_t(4)); }); });
(void)({ const Value t133166 = P15_59823; ({ const Value t133167[] = {TX(117), ({ const Value t133168[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_805, undefined, t133168, uint32_t(3)); })}; invoke(t133166, NM(133), SITE(81881), t133167, uint32_t(2)); }); });
{ double x_59834 = 52.0;
for (; (x_59834 < 64.0); (void)(x_59834 = (x_59834 + 1.7))) {
(void)({ const Value t133170 = P15_59823; ({ const Value t133171[] = {glue({TX(89), Value(x_59834), TX(10333), Value(x_59834), TX(10334)}), Value(0.18), TX(129), Value(0.55)}; invoke(t133170, NM(128), SITE(81882), t133171, uint32_t(4)); }); });
} }
(void)({ const Value t133172 = P15_59823; ({ const Value t133173[] = {H7_59829, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.55), TX(92), Value(0.06)}), listed({Value(0.6), TX(92), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t133172, NM(135), SITE(81883), t133173, uint32_t(4)); }); });
(void)({ const Value t133174 = P15_59823; ({ const Value t133175[] = {TX(10335), Value(0.5), TX(92), Value(0.7)}; invoke(t133174, NM(128), SITE(81884), t133175, uint32_t(4)); }); });
Value U2_59830 = TX(10336);
(void)({ const Value t133176 = P15_59823; ({ const Value t133177[] = {U2_59830, TX(116)}; invoke(t133176, NM(129), SITE(81885), t133177, uint32_t(2)); }); });
(void)({ const Value t133178 = P15_59823; ({ const Value t133179[] = {U2_59830, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.3), TX(129), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t133178, NM(135), SITE(81886), t133179, uint32_t(4)); }); });
(void)({ const Value t133180 = P15_59823; ({ const Value t133181[] = {U2_59830, Value(0.4), TX(123), Value(0.7)}; invoke(t133180, NM(128), SITE(81887), t133181, uint32_t(4)); }); });
Value I2_59831 = TX(10337);
(void)({ const Value t133182 = P15_59823; ({ const Value t133183[] = {I2_59831, TX(116)}; invoke(t133182, NM(129), SITE(81888), t133183, uint32_t(2)); }); });
(void)({ const Value t133184 = P15_59823; ({ const Value t133185[] = {I2_59831, Value(0.35), TX(123), Value(0.7)}; invoke(t133184, NM(128), SITE(81889), t133185, uint32_t(4)); }); });
(void)({ const Value t133186 = P15_59823; ({ const Value t133187[] = {TX(143), TX(10338), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t133186, NM(133), SITE(81890), t133187, uint32_t(3)); }); });
(void)({ const Value t133188 = P15_59823; ({ const Value t133189[] = {TX(7020), TX(10339)}; invoke(t133188, NM(133), SITE(81891), t133189, uint32_t(2)); }); });
(void)({ const Value t133190[] = {P15_59823, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_884, undefined, t133190, uint32_t(4)); });
(void)({ const Value t133191 = P15_59823; ({ const Value t133192[] = {TX(10340), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t133191, NM(135), SITE(81892), t133192, uint32_t(4)); }); });
(void)({ const Value t133193 = P15_59823; ({ const Value t133194[] = {({ const Value t133195[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box5_806, undefined, t133195, uint32_t(5)); }), TX(70)}; invoke(t133193, NM(116), SITE(81893), t133194, uint32_t(2)); }); });
(void)({ const Value t133196 = P15_59823; ({ const Value t133197[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t133196, NM(136), SITE(81894), t133197, uint32_t(4)); }); });
return undefined;
}
// fold 35075
Value w9131(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60587 = c[0]; Value d_60588 = c[1]; Value t138615 = c[2]; if (t138615.undef()) t138615 = Value(0.34); Value a2_60589 = t138615; Value t138616 = c[3]; if (t138616.undef()) t138616 = Value(1.1); Value w_60590 = t138616; 
return (truthy(get(get(P15_60587, NM(171), SITE(83869)), NM(655), SITE(83870))) ? ({ const Value t138617 = P15_60587; ({ const Value t138618[] = {d_60588, Value((num(w_60590) * 0.34)), (truthy(({ const Value t138619[] = {P15_60587}; call(G.pale_927, undefined, t138619, uint32_t(1)); })) ? TX(70) : TX(92)), Value((num(a2_60589) * (truthy(({ const Value t138620[] = {P15_60587}; call(G.pale_927, undefined, t138620, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t138617, NM(128), SITE(83866), t138618, uint32_t(4)); }); }) : (truthy(({ const Value t138625[] = {P15_60587}; call(G.pale_927, undefined, t138625, uint32_t(1)); })) ? ({ const Value t138621 = P15_60587; ({ const Value t138622[] = {d_60588, Value((num(w_60590) * 0.9)), TX(70), Value((num(a2_60589) * 0.62))}; invoke(t138621, NM(128), SITE(83867), t138622, uint32_t(4)); }); }) : ({ const Value t138623 = P15_60587; ({ const Value t138624[] = {d_60588, w_60590, TX(92), Value((num(a2_60589) * 0.8))}; invoke(t138623, NM(128), SITE(83868), t138624, uint32_t(4)); }); })));
}
// draw 35200
Value w9152(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60707 = c[0]; Value L5_60708 = c[1]; Value X_60709 = c[2]; 
const Value t138863 = listOf(({ const Value t138862[] = {P15_60707, L5_60708, X_60709, made(SHAPE(1477), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap_926, undefined, t138862, uint32_t(4)); })); Value x_60710 = element(t138863, 0.0); Value y_60711 = element(t138863, 1.0);
(void)({ const Value t138864[] = {P15_60707, ({ const Value t138865[] = {Value((num(x_60710) * 0.62)), Value(0.0), Value((num(x_60710) * 0.34)), Value((num(y_60711) - 6.0)), Value(8.0)}; call(G.between_937, undefined, t138865, uint32_t(5)); }), Value(0.0), y_60711, Value(0.08)}; call(G.raise_929, undefined, t138864, uint32_t(5)); });
(void)({ const Value t138866[] = {P15_60707, ({ const Value t138867[] = {Value((num(x_60710) * 0.62)), Value(0.0), Value((num(x_60710) * 0.34)), Value((num(y_60711) - 6.0)), Value(8.0)}; call(G.two3_935, undefined, t138867, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_928, undefined, t138866, uint32_t(4)); });
(void)({ const Value t138868[] = {P15_60707, Value((num(x_60710) * 0.4)), Value(12.0)}; call(G.jets_934, undefined, t138868, uint32_t(3)); });
return undefined;
}
// draw 35282
Value w9162(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60759 = c[0]; Value L5_60760 = c[1]; Value X_60761 = c[2]; 
const Value t138999 = listOf(({ const Value t138998[] = {P15_60759, L5_60760, X_60761, made(SHAPE(1485), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain_938, undefined, t138998, uint32_t(4)); })); Value x_60762 = element(t138999, 0.0); Value y_60763 = element(t138999, 1.0);
(void)({ const Value t139000[] = {P15_60759, Value((num(x_60762) * 0.7)), Value((num(x_60762) * 0.5)), Value(0.0), Value((num(y_60763) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_923, undefined, t139000, uint32_t(7)); });
(void)({ const Value t139001[] = {P15_60759, ({ const Value t139002[] = {Value((num(x_60762) * 0.9)), Value(0.0), Value((num(x_60762) * 0.86)), Value((num(y_60763) - 12.0))}; call(G.two3_935, undefined, t139002, uint32_t(4)); }), Value(0.18)}; call(G.fold_928, undefined, t139001, uint32_t(3)); });
return undefined;
}
// door 36307
Value w9285(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61341 = c[0]; 
(void)({ const Value t140546 = D11_61341; ({ const Value t140547[] = {TX(11398), Value(0.45), TX(70), Value(0.6)}; invoke(t140546, NM(117), SITE(84535), t140547, uint32_t(4)); }); });
(void)({ const Value t140548 = D11_61341; ({ const Value t140549[] = {({ const Value t140550 = D11_61341; ({ const Value t140551[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t140550, NM(15), SITE(84536), t140551, uint32_t(3)); }); }), TX(70)}; invoke(t140548, NM(116), SITE(84537), t140549, uint32_t(2)); }); });
(void)({ const Value t140552 = D11_61341; ({ const Value t140553[] = {({ const Value t140554 = D11_61341; ({ const Value t140555[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t140554, NM(15), SITE(84538), t140555, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t140552, NM(48), SITE(84539), t140553, uint32_t(4)); }); });
(void)({ const Value t140556[] = {D11_61341, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_957, undefined, t140556, uint32_t(4)); });
Value I2_61342 = TX(11419);
(void)({ const Value t140557 = D11_61341; ({ const Value t140558[] = {I2_61342, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t140557, NM(116), SITE(84540), t140558, uint32_t(2)); }); });
(void)({ const Value t140559 = D11_61341; ({ const Value t140560[] = {I2_61342, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t140559, NM(127), SITE(84541), t140560, uint32_t(2)); }); });
(void)({ const Value t140561 = D11_61341; ({ const Value t140562[] = {I2_61342, Value(0.4), TX(70), Value(0.7)}; invoke(t140561, NM(48), SITE(84542), t140562, uint32_t(4)); }); });
(void)({ const Value t140563 = D11_61341; ({ const Value t140564[] = {TX(11420), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t140563, NM(116), SITE(84543), t140564, uint32_t(4)); }); });
(void)({ const Value t140565 = D11_61341; ({ const Value t140566[] = {TX(11421), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t140565, NM(117), SITE(84544), t140566, uint32_t(5)); }); });
(void)({ const Value t140567 = D11_61341; ({ const Value t140568[] = {({ const Value t140569 = D11_61341; ({ const Value t140570[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t140569, NM(476), SITE(84545), t140570, uint32_t(5)); }); }), TX(70), Value(0.85), Value(5.4)}; invoke(t140567, NM(116), SITE(84546), t140568, uint32_t(4)); }); });
(void)({ const Value t140571[] = {D11_61341, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_956, undefined, t140571, uint32_t(5)); });
return undefined;
}
// also 36360
Value w9288(const Call& c) { (void)c;     Value P15_61351 = c[0]; Value near15_61352 = c[1]; Value far8_61353 = c[2]; 
Value r4_61354 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t140603 = P15_61351; ({ const Value t140604[] = {({ const Value t140605 = far8_61353; ({ const Value t140606[] = {({ const Value t140609 = ({ const Value t140607 = far8_61353; ({ const Value t140608[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t140607, NM(15), SITE(84561), t140608, uint32_t(3)); }); }); ({ const Value t140610[] = {Value(function(w9289, "", 2, {r4_61354}, 2))}; invoke(t140609, NM(16), SITE(84562), t140610, uint32_t(1)); }); })}; invoke(t140605, NM(124), SITE(84563), t140606, uint32_t(1)); }); }), TX(152)}; invoke(t140603, NM(116), SITE(84564), t140604, uint32_t(2)); }); });
(void)({ const Value t140611 = P15_61351; ({ const Value t140612[] = {({ const Value t140613 = far8_61353; ({ const Value t140614[] = {({ const Value t140617 = ({ const Value t140615 = far8_61353; ({ const Value t140616[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t140615, NM(15), SITE(84565), t140616, uint32_t(3)); }); }); ({ const Value t140618[] = {Value(function(w9290, "", 2, {r4_61354}, 2))}; invoke(t140617, NM(16), SITE(84566), t140618, uint32_t(1)); }); })}; invoke(t140613, NM(124), SITE(84567), t140614, uint32_t(1)); }); }), TX(70)}; invoke(t140611, NM(116), SITE(84568), t140612, uint32_t(2)); }); });
for (Walk t140619(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t140619.next();) { Value y_61359 = t140619.now();
(void)({ const Value t140620 = P15_61351; ({ const Value t140621[] = {({ const Value t140622 = far8_61353; ({ const Value t140623[] = {listed({listed({Value(({ Value t140624 = element(r4_61354, 0.0); (num(t140624) - std::sqrt((9.6 - (num(y_61359) * num(y_61359))))); })), add(element(r4_61354, 1.0), y_61359)}), listed({({ Value t140625 = element(r4_61354, 0.0); add(t140625, Value(std::sqrt((9.6 - (num(y_61359) * num(y_61359)))))); }), add(element(r4_61354, 1.0), y_61359)})}), Value(false)}; invoke(t140622, NM(124), SITE(84569), t140623, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t140620, NM(117), SITE(84570), t140621, uint32_t(4)); }); });
}
return undefined;
}
// function 38557
Value w9452(const Call& c) { (void)c;     Value i_61893 = c[0]; 
return Value(equal(get(i_61893, NM(83), SITE(85572)), TX(644)));
}
// function 40476
Value w9590(const Call& c) { (void)c;   const Value c2_62510 = c.fn->held_()[0]; const Value X_62511 = c.fn->held_()[1]; const Value Y_62512 = c.fn->held_()[2]; const Value x_62505 = c.fn->held_()[3]; const Value m3_62507 = c.fn->held_()[4]; const Value dir_62509 = c.fn->held_()[5]; const Value y_62506 = c.fn->held_()[6];  const Value t143408 = listOf(c[0]); Value a2_62526 = element(t143408, 0.0); Value b_62527 = element(t143408, 1.0); Value i_62528 = c[1]; 
return ({ const Value t143409 = c2_62510; const Value t143410 = element(t143409, (truthy(i_62528) ? TX(257) : TX(258))); ({ const Value t143411[] = {f9585(a2_62526, x_62505, m3_62507, dir_62509), Value(f9586(b_62527, y_62506, m3_62507))}; call(t143410, t143409, t143411, uint32_t(2)); }); });
}
// blackfarm 40666
Value w9600(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62646 = c[0]; Value i_62647 = c[1]; Value T6_62648 = c[2]; 
const Value t143762 = T6_62648; needObject(t143762); Value r4_62649 = get(t143762, NM(61), SITE(86589)); double m3_62650 = (num(get(T6_62648, NM(302), SITE(86590))) * 1.05); double dir_62651 = (less(({ const Value t143763[] = {Value(1.0)}; call(r4_62649, undefined, t143763, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_62652 = ({ const Value t143764[] = {K2_62646, get(T6_62648, NM(477), SITE(86591)), add(get(T6_62648, NM(8), SITE(86592)), Value(1.0)), Value(m3_62650), get(T6_62648, NM(49), SITE(86593)), Value(dir_62651)}; call(G.pen_1193, undefined, t143764, uint32_t(6)); }); Value wood5_62653 = ({ const Value t143765 = T6_62648; ({ const Value t143766[] = {({ Value t143768 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t143768, double(i32((num(({ const Value t143767[] = {Value(2.0)}; call(r4_62649, undefined, t143767, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143765, NM(559), SITE(86594), t143766, uint32_t(1)); }); }); Value roof6_62654 = (less(get(K2_62646, NM(613), SITE(86597)), Value(0.4), 1) ? ({ const Value t143769 = T6_62648; ({ const Value t143770[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t143769, NM(559), SITE(86595), t143770, uint32_t(1)); }); }) : ({ const Value t143771 = T6_62648; ({ const Value t143772[] = {({ Value t143774 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t143774, double(i32((num(({ const Value t143773[] = {Value(3.0)}; call(r4_62649, undefined, t143773, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143771, NM(559), SITE(86596), t143772, uint32_t(1)); }); })); double w_62655 = 24.0; Value white2_62656 = ({ const Value t143775 = T6_62648; ({ const Value t143776[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t143775, NM(559), SITE(86598), t143776, uint32_t(1)); }); });
(void)({ const double t143777 = ((m3_62650 > 2.5) ? 1.0 : 0.8); set(get(K2_62646, NM(186), SITE(86599)), NM(290), Value(t143777), SITE(86600)); t143777; });
(void)({ const Value t143778 = P15_62652; ({ const Value t143779[] = {Value(0.0), Value((-0.5)), Value(w_62655), Value(2.8), white2_62656}; invoke(t143778, NM(476), SITE(86601), t143779, uint32_t(5)); }); });
(void)({ const Value t143780 = P15_62652; ({ const Value t143781[] = {Value(0.0), Value(2.3), Value(w_62655), Value(5.4), wood5_62653}; invoke(t143780, NM(476), SITE(86602), t143781, uint32_t(5)); }); });
if ((m3_62650 > 1.4)) {
{
{ double f3_62657 = 0.0;
for (; (f3_62657 < 2.0); (f3_62657 = (f3_62657 + 1.0))) {
{ double e_62658 = 0.0;
for (; (e_62658 < 4.0); (e_62658 = (e_62658 + 1.0))) {
{ double q2_62659 = 0.0;
for (; (q2_62659 < 2.0); (q2_62659 = (q2_62659 + 1.0))) {
(void)({ const Value t143785 = P15_62652; ({ const Value t143786[] = {Value(({ double t143787 = (1.5 + (e_62658 * 3.1)); (t143787 + (q2_62659 * 1.05)); })), Value((3.0 + (f3_62657 * 2.6))), Value(0.85), Value(1.0), ({ const Value t143788[] = {K2_62646, ({ const Value t143789[] = {get(i_62647, NM(492), SITE(86603)), Value(f3_62657), Value(e_62658)}; call(G.hash_268, undefined, t143789, uint32_t(3)); })}; call(G.pane5_1194, undefined, t143788, uint32_t(2)); }), Value((m3_62650 > 3.0))}; invoke(t143785, NM(476), SITE(86604), t143786, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t143790 = P15_62652; ({ const Value t143791[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t143792 = T6_62648; ({ const Value t143793[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t143792, NM(559), SITE(86605), t143793, uint32_t(1)); }); })}; invoke(t143790, NM(476), SITE(86606), t143791, uint32_t(5)); }); });
if ((less(get(K2_62646, NM(613), SITE(86607)), Value(0.3), 0) && less(get(get(K2_62646, NM(207), SITE(86608)), NM(576), SITE(86609)), Value(0.1), 1))) {
(void)({ const Value t143794 = P15_62652; ({ const Value t143795[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t143796 = T6_62648; ({ const Value t143797[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t143796, NM(559), SITE(86610), t143797, uint32_t(1)); }); }), Value(false)}; invoke(t143794, NM(476), SITE(86611), t143795, uint32_t(6)); }); });
}
{ double e_62660 = 0.0;
for (; (e_62660 < 4.0); (e_62660 = (e_62660 + 1.0))) {
(void)({ const Value t143799 = P15_62652; ({ const Value t143800[] = {Value((1.8 + (e_62660 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t143801[] = {K2_62646, ({ const Value t143802[] = {get(i_62647, NM(492), SITE(86612)), Value(7.0), Value(e_62660)}; call(G.hash_268, undefined, t143802, uint32_t(3)); })}; call(G.pane5_1194, undefined, t143801, uint32_t(2)); }), Value(false)}; invoke(t143799, NM(476), SITE(86613), t143800, uint32_t(6)); }); });
} }
(void)({ const Value t143803 = P15_62652; ({ const Value t143804[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t143805 = T6_62648; ({ const Value t143806[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t143805, NM(559), SITE(86614), t143806, uint32_t(1)); }); })}; invoke(t143803, NM(476), SITE(86615), t143804, uint32_t(5)); }); });
}
}
(void)({ const Value t143807 = P15_62652; ({ const Value t143808[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_62655 - 4.0)), Value(13.6)}), listed({Value((w_62655 + 1.2)), Value(8.6)}), listed({Value((w_62655 + 3.0)), Value(3.4)}), listed({Value((w_62655 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof6_62654}; invoke(t143807, NM(562), SITE(86616), t143808, uint32_t(2)); }); });
if ((m3_62650 > 1.6)) {
(void)({ const Value t143809 = P15_62652; ({ const Value t143810[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_62655 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_62655 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_62655 - 1.8)), Value(11.6)})})}), ({ const Value t143811 = K2_62646; ({ const Value t143812[] = {({ const Value t143813 = K2_62646; ({ const Value t143814[] = {get(get(K2_62646, NM(207), SITE(86617)), NM(104), SITE(86618)), G.BLACK5_1191, Value(0.4)}; invoke(t143813, NM(556), SITE(86619), t143814, uint32_t(3)); }); }), Value(0.28)}; invoke(t143811, NM(555), SITE(86620), t143812, uint32_t(2)); }); }), Value(0.6)}; invoke(t143809, NM(210), SITE(86621), t143810, uint32_t(3)); }); });
}
(void)({ const Value t143815 = P15_62652; ({ const Value t143816[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t143817 = T6_62648; ({ const Value t143818[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t143817, NM(559), SITE(86622), t143818, uint32_t(1)); }); })}; invoke(t143815, NM(476), SITE(86623), t143816, uint32_t(5)); }); });
if (less(({ const Value t143819[] = {Value(5.0)}; call(r4_62649, undefined, t143819, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t143820 = P15_62652; ({ const Value t143821[] = {Value((w_62655 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood5_62653}; invoke(t143820, NM(476), SITE(86624), t143821, uint32_t(5)); }); });
(void)({ const Value t143822 = P15_62652; ({ const Value t143823[] = {listed({listed({Value((w_62655 + 5.0)), Value(2.8)}), listed({Value((w_62655 + 8.5)), Value(5.4)}), listed({Value((w_62655 + 12.0)), Value(2.8)})}), roof6_62654}; invoke(t143822, NM(562), SITE(86625), t143823, uint32_t(2)); }); });
}
}
if (less(({ const Value t143824[] = {Value(6.0)}; call(r4_62649, undefined, t143824, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_62661 = 0.0;
for (; (e_62661 < 3.0); (e_62661 = (e_62661 + 1.0))) {
(void)({ const Value t143826 = get(K2_62646, NM(186), SITE(86626)); ({ const Value t143827[] = {({ const Value t143828 = P15_62652; ({ const Value t143829[] = {Value(((-7.0) + (e_62661 * 1.5)))}; invoke(t143828, NM(477), SITE(86627), t143829, uint32_t(1)); }); }), ({ const Value t143830 = P15_62652; ({ const Value t143831[] = {Value(1.1)}; invoke(t143830, NM(560), SITE(86628), t143831, uint32_t(1)); }); }), Value((m3_62650 * 1.3)), Value((m3_62650 * 1.1))}; invoke(t143826, NM(46), SITE(86629), t143827, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 40886
Value w9630(const Call& c) { (void)c;   const Value c2_62768 = c.fn->held_()[0];  const Value t144266 = listOf(c[0]); Value x_62851 = element(t144266, 0.0); Value y_62852 = element(t144266, 1.0); Value e_62853 = c[1]; 
return ({ const Value t144267 = c2_62768; const Value t144268 = element(t144267, (truthy(e_62853) ? TX(257) : TX(258))); ({ const Value t144269[] = {x_62851, y_62852}; call(t144268, t144267, t144269, uint32_t(2)); }); });
}
// function 42160
Value w9759(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145798 = ({ const Value t145796 = G.FLYING_1288; ({ const Value t145797[] = {Value(15.7)}; invoke(t145796, NM(140), SITE(87891), t145797, uint32_t(1)); }); }); add(t145798, get(G.FLYING_1288, NM(174), SITE(87892))); });
}
// function 42203
Value w9774(const Call& c) { (void)c;   const Value S44_63474 = c.fn->held_()[0];  Value x_63490 = c[0]; 
return listed({x_63490, ({ const Value t145893 = S44_63474; ({ const Value t145894[] = {x_63490, ({ const Value t145895 = S44_63474; ({ const Value t145896[] = {x_63490}; invoke(t145895, NM(450), SITE(87955), t145896, uint32_t(1)); }); })}; invoke(t145893, NM(140), SITE(87956), t145894, uint32_t(2)); }); })});
}
// function 44639
Value w9956(const Call& c) { (void)c;   const Value a2_64602 = c.fn->held_()[0]; const double d_64613 = num(c.fn->held_()[1]); const Value w_64603 = c.fn->held_()[2];  const Value t149280 = listOf(c[0]); Value b_64614 = element(t149280, 0.0); Value q2_64615 = element(t149280, 1.0); 
return listed({add(a2_64602, Value(((d_64613 * num(q2_64615)) * num(w_64603)))), b_64614});
}
// function 44766
Value w9967(const Call& c) { (void)c;     const Value t149510 = listOf(c[0]); Value x_64714 = element(t149510, 0.0); Value y_64715 = element(t149510, 1.0); 
return listed({add(x_64714, Value(0.7)), Value((num(y_64715) - 2.2))});
}
// court 46218
Value w10075(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65608 = c[0]; Value r4_65609 = c[1]; Value s2_65610 = c[2]; 
{ double e_65611 = 0.0;
for (; (e_65611 < 3.0); (e_65611 = (e_65611 + 1.0))) {
{
double a2_65612 = ((-36.0) + (e_65611 * 24.0)); double f3_65613 = (5.0 + double(i32((num(({ const Value t152114[] = {s2_65610, Value(e_65611)}; call(G.hash_268, undefined, t152114, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t152115 = P15_65608; ({ const Value t152116[] = {Value(a2_65612), Value((-1.0)), Value(23.4), Value(((f3_65613 * 3.5) + 2.0)), ({ Value t152118 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t152118, double(i32((num(({ const Value t152117[] = {s2_65610, Value(e_65611), Value(1.0)}; call(G.hash_268, undefined, t152117, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t152115, NM(476), SITE(91995), t152116, uint32_t(5)); }); });
(void)({ const Value t152119 = P15_65608; ({ const Value t152120[] = {Value((a2_65612 + 1.6)), Value(2.0), Value(7.0), Value(f3_65613), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_65610, Value(e_65611))}; invoke(t152119, NM(569), SITE(91996), t152120, uint32_t(9)); }); });
(void)({ const Value t152121 = P15_65608; ({ const Value t152122[] = {listed({listed({Value((a2_65612 - 0.3)), Value(((f3_65613 * 3.5) + 1.0))}), listed({Value((a2_65612 + 2.0)), Value(((f3_65613 * 3.5) + 4.0))}), listed({Value((a2_65612 + 21.4)), Value(((f3_65613 * 3.5) + 4.0))}), listed({Value((a2_65612 + 23.7)), Value(((f3_65613 * 3.5) + 1.0))})}), ({ const Value t152123 = P15_65608; ({ const Value t152124[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t152123, NM(565), SITE(91997), t152124, uint32_t(1)); }); })}; invoke(t152121, NM(562), SITE(91998), t152122, uint32_t(2)); }); });
}
} }
return undefined;
}
// has 46267
Value w10090(const Call& c) { (void)c;     Value R6_65669 = c[0]; 
return get(R6_65669, NM(662), SITE(92113));
}
// species 48198
Value w10235(const Call& c) { (void)c;     Value r4_66380 = c[0]; 
return (less(r4_66380, Value(0.6), 0) ? listed({TX(225), Value(9.0), Value(18.0)}) : (less(r4_66380, Value(0.82), 0) ? listed({TX(537), Value(12.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// function 49759
Value w10287(const Call& c) { Globals& G = *now_; (void)c;     Value J4_66536 = c[0]; 
return made(SHAPE(1604), {J4_66536, ({ const Value t154128[] = {J4_66536, made(SHAPE(136), {Value(1.0)})}; call(G.lines_646, undefined, t154128, uint32_t(2)); })});
}
// safari 49780
Value w10301(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({({ const Value t154172[] = {Value(0.02), Value(1.6)}; call(G.steers_1559, undefined, t154172, uint32_t(2)); }), Value(38.0), Value(1.0)}), listed({({ const Value t154173[] = {get(({ const Value t154174[] = {Value(0.0), Value(0.0)}; call(G.sits_1557, undefined, t154174, uint32_t(2)); }), NM(800), SITE(93276)), Value((-0.32)), Value(1.74)}; call(G.placed2_1558, undefined, t154173, uint32_t(3)); }), Value((-36.0)), Value(2.0)}), listed({({ const Value t154175[] = {get(({ const Value t154176[] = {Value(0.0), Value(1.0)}; call(G.sits_1557, undefined, t154176, uint32_t(2)); }), NM(800), SITE(93277)), Value((-1.22)), Value(1.88)}; call(G.placed2_1558, undefined, t154175, uint32_t(3)); }), Value(2.0), Value(3.0)}), listed({({ const Value t154177[] = {get(({ const Value t154178[] = {Value(0.0), Value(0.0)}; call(G.sits_1557, undefined, t154178, uint32_t(2)); }), NM(800), SITE(93278)), Value((-2.1)), Value(2.02)}; call(G.placed2_1558, undefined, t154177, uint32_t(3)); }), Value((-30.0)), Value(4.0)}), listed({({ const Value t154179[] = {get(({ const Value t154180[] = {Value(0.0), Value(1.0)}; call(G.sits_1557, undefined, t154180, uint32_t(2)); }), NM(800), SITE(93279)), Value((-2.1)), Value(2.02)}; call(G.placed2_1558, undefined, t154179, uint32_t(3)); }), Value(32.0), Value(5.0)})});
}
// see 50763
Value w10363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66743 = c[0]; Value lane3_66744 = c[1]; 
Value T6_66745 = get(self, NM(790), SITE(93614)); Value q2_66746 = ({ Obj* t154639 = object(2); copyInto(t154639, G.DARK7_1622); copyInto(t154639, get(get(self, NM(1253), SITE(93615)), NM(65), SITE(93616))); Value{t154639}; }); bool day17_66747 = !truthy(get(T6_66745, NM(393), SITE(93617))); Value used_66748 = (truthy(lane3_66744) ? Value(1.0) : ({ const Value t154640[] = {Value(std::exp(((30.0 - num(get(T6_66745, NM(2024), SITE(93618)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t154640, uint32_t(3)); })); double p_66749 = (num((less(get(o_66743, NM(370), SITE(93620)), Value(0.0), 1) ? Value(0.95) : get(q2_66746, NM(2954), SITE(93619)))) * num(used_66748));
(void)({ const double t154641 = 0.0; set(o_66743, NM(2953), Value(t154641), SITE(93621)); t154641; });
if (less(({ const Value t154642 = self; invoke(t154642, NM(1383), SITE(93622), nullptr, uint32_t(0)); }), Value(p_66749), 1)) {
return undefined;
}
Value r4_66750 = ({ const Value t154643 = self; invoke(t154643, NM(1383), SITE(93623), nullptr, uint32_t(0)); });
bool f3_66751 = less(r4_66750, (day17_66747 ? Value(0.4) : get(q2_66746, NM(399), SITE(93624))), 0);
if (truthy(({ const bool t154649 = (less(r4_66750, Value((1.0 - num((day17_66747 ? Value(0.8) : get(q2_66746, NM(2943), SITE(93625)))))), 1) && ({ Value t154644 = get(T6_66745, NM(502), SITE(93626)); less(t154644, get(self, NM(761), SITE(93627)), 1); })); !t154649 ? Value(t154649) : ({ const Value t154645 = self; ({ const Value t154646[] = {o_66743, ({ const Value t154647[] = {get(q2_66746, NM(2075), SITE(93628)), ({ const Value t154648 = self; invoke(t154648, NM(1383), SITE(93629), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154647, uint32_t(2)); }), (day17_66747 ? TX(11816) : TX(281))}; invoke(t154645, NM(2943), SITE(93630), t154646, uint32_t(3)); }); }); }))) {
{
(void)({ const double t154650 = 1.0; set(o_66743, NM(2953), Value(t154650), SITE(93631)); t154650; });
(void)({ const Value t154653 = ({ Value t154652 = add(get(T6_66745, NM(502), SITE(93632)), Value(0.6)); add(t154652, Value((1.6 * num(({ const Value t154651 = self; invoke(t154651, NM(1383), SITE(93633), nullptr, uint32_t(0)); }))))); }); set(self, NM(761), t154653, SITE(93634)); t154653; });
}
} else {
(void)(f3_66751 = true);
}
if (f3_66751) {
(void)({ const double t154655 = (0.9 + (0.6 * num(({ const Value t154654 = self; invoke(t154654, NM(1383), SITE(93635), nullptr, uint32_t(0)); })))); set(o_66743, NM(66), Value(t154655), SITE(93636)); t154655; });
}
return undefined;
}
// function 51327
Value w10400(const Call& c) { (void)c;   const Value art2_66859 = c.fn->held_()[0];  Value e_66861 = c[0]; 
return ({ const bool t154911 = less(element(e_66861, 1.0), Value(0.0), 1); !t154911 ? Value(t154911) : ({ const bool t154910 = (!equal(Value(kindOf(element(e_66861, 0.0))), TX(1960)) || !truthy(art2_66859)); t154910 ? Value(t154910) : element(art2_66859, element(e_66861, 0.0)); }); });
}
// function 51440
Value w10408(const Call& c) { (void)c;   const Value prep_66941 = c.fn->held_()[0]; const Value L5_66932 = c.fn->held_()[1]; const Value V5_66926 = c.fn->held_()[2]; const Value moto2_66923 = c.fn->held_()[3];  Value o2_66943 = c[0]; 
(void)({ const Value t155141[] = {o2_66943}; call(prep_66941, undefined, t155141, uint32_t(1)); });
(void)({ const Value t155142 = L5_66932; set(o2_66943, NM(510), t155142, SITE(94144)); t155142; });
(void)({ const double t155143 = 1200.0; set(o2_66943, NM(57), Value(t155143), SITE(94145)); t155143; });
(void)({ const double t155144 = 9.0; set(o2_66943, NM(159), Value(t155144), SITE(94146)); t155144; });
(void)({ const double t155145 = 9.0; set(o2_66943, NM(110), Value(t155145), SITE(94147)); t155145; });
(void)({ const Value t155147 = ({ const Value t155146 = V5_66926; set(o2_66943, NM(440), t155146, SITE(94148)); t155146; }); set(o2_66943, NM(735), t155147, SITE(94149)); t155147; });
(void)({ const double t155148 = 7.5; set(o2_66943, NM(271), Value(t155148), SITE(94150)); t155148; });
(void)({ const bool t155149 = !truthy(moto2_66923); set(o2_66943, NM(2976), Value(t155149), SITE(94151)); t155149; });
(void)({ const double t155150 = 3.4; set(o2_66943, NM(2977), Value(t155150), SITE(94152)); t155150; });
(void)({ const double t155151 = 3.4; set(o2_66943, NM(840), Value(t155151), SITE(94153)); t155151; });
(void)({ const double t155152 = 0.4; set(o2_66943, NM(359), Value(t155152), SITE(94154)); t155152; });
(void)({ const double t155153 = Jmax(num(get(o2_66943, NM(13), SITE(94155))), 72.0); set(o2_66943, NM(13), Value(t155153), SITE(94156)); t155153; });
(void)({ const double t155154 = Jmax(num(get(o2_66943, NM(835), SITE(94157))), 190.0); set(o2_66943, NM(835), Value(t155154), SITE(94158)); t155154; });
return undefined;
}
// function 51852
Value w10459(const Call& c) { (void)c;   const Value s2_67159 = c.fn->held_()[0]; const Value x_67169 = c.fn->held_()[1];  Value o_67175 = c[0]; 
return Value(((!truthy(get(o_67175, NM(780), SITE(94844))) && less(get(o_67175, NM(103), SITE(94845)), s2_67159, 1)) && ({ Value t155779 = get(o_67175, NM(103), SITE(94846)); less(t155779, add(x_67169, Value(120.0)), 0); })));
}
// function 52622
Value w10528(const Call& c) { (void)c;   const Value z0_67562 = c.fn->held_()[0]; const Value to2_67565 = c.fn->held_()[1]; const Value h4_67561 = c.fn->held_()[2];  Value e_67568 = c[0]; 
return Value((({ Value t156660 = get(e_67568, NM(129), SITE(95726)); less(t156660, Value((Jmin(num(z0_67562), num(to2_67565)) - num(h4_67561))), 1); }) && ({ Value t156661 = get(e_67568, NM(60), SITE(95727)); less(t156661, add(Value(Jmax(num(z0_67562), num(to2_67565))), h4_67561), 0); })));
}
// out 52879
Value w10555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_67702 = c[0]; Value t156955 = c[1]; if (t156955.undef()) t156955 = get(get(self, NM(790), SITE(96007)), NM(732), SITE(96008)); Value q2_67703 = t156955; 
double e_67704 = ({ Value t156956 = get(q2_67703, NM(1422), SITE(96009)); (num(t156956) / G.LANE_288); }); double n3_67705 = (num(get(q2_67703, NM(126), SITE(96010))) - 1.0);
return (less(y_67702, Value(n3_67705), 2) ? y_67702 : Value((less(y_67702, Value(((n3_67705 + 1.0) + e_67704)), 3) ? (num(y_67702) - e_67704) : (num(add(y_67702, Value((e_67704 * n3_67705)))) / (1.0 + e_67704)))));
}
// ahead 52908
Value w10559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_67717 = c[0]; Value t156984 = c[1]; if (t156984.undef()) t156984 = Value(1.0); Value secs2_67718 = t156984; 
return Value((Jmax(110.0, (std::fabs(num(v_67717)) * 6.5)) * num(secs2_67718)));
}
// clear 55456
Value w10723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68815 = c[0]; Value v_68816 = c[1]; 
Value l_68817 = get(self, NM(117), SITE(100444));
{ double i_68818 = (num(lengthOf(l_68817, SITE(100445))) - 1.0);
for (; (i_68818 >= 0.0); (i_68818 = (i_68818 - 1.0))) {
{
Value o_68819 = element(l_68817, i_68818); double d_68820 = (num(get(o_68819, NM(103), SITE(100446))) - num(s2_68815));
if (truthy(({ const Value t160803 = ({ const Value t160802 = ({ const bool t160801 = less(get(o_68819, NM(370), SITE(100447)), Value(0.0), 0); t160801 ? Value(t160801) : get(o_68819, NM(780), SITE(100448)); }); truthy(t160802) ? t160802 : Value(less(get(o_68819, NM(81), SITE(100449)), Value(0.4), 0)); }); truthy(t160803) ? t160803 : get(o_68819, NM(845), SITE(100450)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(1512), SITE(100451)), NM(220), SITE(100452))) && (d_68820 > (G.SIGHT_1756 + 20.0))) && less(v_68816, add(get(o_68819, NM(296), SITE(100453)), Value(2.0)), 1)) && ((d_68820 / (num(v_68816) - num(get(o_68819, NM(296), SITE(100454))))) < 6.0))) {
{
for (Walk t160804(l_68817); t160804.next();) { Value q2_68821 = t160804.now();
if (((((!equal(q2_68821, o_68819) && less(get(q2_68821, NM(370), SITE(100455)), Value(0.0), 1)) && less(get(q2_68821, NM(81), SITE(100456)), Value(0.5), 0)) && !truthy(get(q2_68821, NM(780), SITE(100457)))) && ({ double t160808 = std::fabs(({ Value t160805 = get(q2_68821, NM(103), SITE(100458)); (num(t160805) - num(get(o_68819, NM(103), SITE(100459)))); })); (t160808 < ({ double t160807 = ((num(({ Value t160806 = get(q2_68821, NM(85), SITE(100460)); add(t160806, get(o_68819, NM(85), SITE(100461))); })) / 2.0) + 12.0); (t160807 + ((num(v_68816) - num(get(o_68819, NM(296), SITE(100462)))) * 0.5)); })); }))) {
{
(void)({ const Value t160809 = l_68817; ({ const Value t160810[] = {Value(i_68818), Value(1.0)}; invoke(t160809, NM(526), SITE(100463), t160810, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t160811(l_68817); t160811.next();) { Value o_68822 = t160811.now();
{
(void)({ const double t160812 = 0.0; set(o_68822, NM(2), Value(t160812), SITE(100464)); t160812; });
if (truthy(({ const Value t160814 = ({ const bool t160813 = less(get(o_68822, NM(370), SITE(100465)), Value(0.0), 0); t160813 ? Value(t160813) : get(o_68822, NM(780), SITE(100466)); }); truthy(t160814) ? t160814 : Value(less(get(o_68822, NM(81), SITE(100467)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(143), SITE(100468)), Value(0.6), 1) || less(get(self, NM(1314), SITE(100469)), Value(7.0), 1))) {
{
if ((((less(get(o_68822, NM(103), SITE(100470)), s2_68815, 1) && less(get(self, NM(143), SITE(100471)), Value(0.6), 1)) && less(v_68816, get(o_68822, NM(296), SITE(100472)), 1)) && (({ double t160815 = (num(get(o_68822, NM(103), SITE(100473))) - num(s2_68815)); (t160815 / (num(v_68816) - num(get(o_68822, NM(296), SITE(100474))))); }) < 6.0))) {
(void)({ const double t160816 = 5.0; set(o_68822, NM(2), Value(t160816), SITE(100475)); t160816; });
}
continue;
}
}
double d_68823 = (num(get(o_68822, NM(103), SITE(100476))) - num(s2_68815));
if ((((d_68823 > 0.0) && less(v_68816, get(o_68822, NM(296), SITE(100477)), 1)) && ((d_68823 / (num(v_68816) - num(get(o_68822, NM(296), SITE(100478))))) < 6.0))) {
(void)({ const double t160817 = 5.0; set(o_68822, NM(2), Value(t160817), SITE(100479)); t160817; });
} else {
if (((std::fabs(d_68823) < ((num(({ Value t160818 = get(o_68822, NM(85), SITE(100480)); add(t160818, get(self, NM(85), SITE(100481))); })) / 2.0) + 9.0)) && ({ Value t160819 = get(o_68822, NM(2691), SITE(100482)); equal(t160819, ({ 0.0; undefined; })); }))) {
(void)({ const double t160823 = (((((d_68823 > 0.0) || ({ Value t160820 = get(o_68822, NM(296), SITE(100483)); less(t160820, add(v_68816, Value(4.0)), 1); })) && ({ Value t160821 = get(o_68822, NM(440), SITE(100484)); less(t160821, add(v_68816, Value(3.0)), 1); })) && ({ Value t160822 = get(o_68822, NM(2526), SITE(100485)); less(t160822, Value((num(v_68816) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_68822, NM(2), Value(t160823), SITE(100486)); t160823; });
}
}
}
}
return undefined;
}
// soft_ 56043
Value w10748(const Call& c) { Globals& G = *now_; (void)c;     Value x_68903 = c[0]; Value a2_68904 = c[1]; Value b_68905 = c[2]; 
(void)(x_68903 = ({ const Value t160961[] = {Value(({ double t160962 = (num(x_68903) - num(a2_68904)); (t160962 / (num(b_68905) - num(a2_68904))); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t160961, uint32_t(3)); }));
return Value(({ double t160964 = ({ Value t160963 = x_68903; (num(t160963) * num(x_68903)); }); (t160964 * (3.0 - (2.0 * num(x_68903)))); }));
}
// constructor 56049
Value w10750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_68907 = c[0]; 
(void)({ const Value t160967 = w_68907; set(self, NM(4), t160967, SITE(100596)); t160967; });
(void)({ const Value t160968 = get(w_68907, NM(104), SITE(100597)); set(self, NM(104), t160968, SITE(100598)); t160968; });
(void)({ const Value t160970 = (truthy(({ Value t160969 = G.KEEP4_1828; element(t160969, get(get(w_68907, NM(104), SITE(100601)), NM(80), SITE(100602))); })) ? get(get(w_68907, NM(104), SITE(100599)), NM(80), SITE(100600)) : TX(49)); set(self, NM(80), t160970, SITE(100603)); t160970; });
(void)({ const Value t160972 = ({ Value t160971 = G.KEEP4_1828; element(t160971, get(self, NM(80), SITE(100604))); }); set(self, NM(1195), t160972, SITE(100605)); t160972; });
(void)({ const Value t160977 = ({ Value t160976 = get(w_68907, NM(492), SITE(100606)); add(t160976, Value(Jmod(num(({ const Value t160974 = ({ Arr* t160973 = array(1); spread(t160973, get(get(w_68907, NM(104), SITE(100607)), NM(80), SITE(100608))); Value{t160973}; }); ({ const Value t160975[] = {Value(function(w10751, "", 2, {}, 2)), Value(7.0)}; invoke(t160974, NM(132), SITE(100609), t160975, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(492), t160977, SITE(100610)); t160977; });
(void)({ const Value t160979 = ({ Value t160978 = G.T_1826; element(t160978, get(self, NM(80), SITE(100611))); }); set(self, NM(790), t160979, SITE(100612)); t160979; });
(void)({ const Value t160980 = construct(global(NM(679), SITE(100613)), nullptr, uint32_t(0)); set(self, NM(207), t160980, SITE(100614)); t160980; });
(void)({ const Value t160981 = construct(global(NM(679), SITE(100615)), nullptr, uint32_t(0)); set(self, NM(1416), t160981, SITE(100616)); t160981; });
(void)({ const Value t160982 = construct(global(NM(679), SITE(100617)), nullptr, uint32_t(0)); set(self, NM(1294), t160982, SITE(100618)); t160982; });
(void)({ const Value t160983 = construct(global(NM(679), SITE(100619)), nullptr, uint32_t(0)); set(self, NM(876), t160983, SITE(100620)); t160983; });
(void)({ const Value t160984 = construct(global(NM(679), SITE(100621)), nullptr, uint32_t(0)); set(self, NM(365), t160984, SITE(100622)); t160984; });
return self;
}
// section 56085
Value w10763(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68929 = c[0]; 
Value i_68930 = add(({ const Value t161011[] = {Value((num(s2_68929) / G.G7_1819))}; call(G.floor_1820, undefined, t161011, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t161012 = self; ({ const Value t161013[] = {i_68930}; invoke(t161012, NM(101), SITE(100642), t161013, uint32_t(1)); }); }), s2_68929, 1) || less(({ const Value t161014 = self; ({ const Value t161015[] = {Value(1.0), i_68930}; invoke(t161014, NM(140), SITE(100643), t161015, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_68930 = Value((num(i_68930) - 1.0)));
}
return i_68930;
}
// function 56266
Value w10809(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69025 = num(c.fn->held_()[0]); const Value on14_69051 = c.fn->held_()[1]; const Value w_69023 = c.fn->held_()[2]; const Value near15_69034 = c.fn->held_()[3]; const Value far8_69035 = c.fn->held_()[4]; const Value area6_69031 = c.fn->held_()[5]; const Value free4_69033 = c.fn->held_()[6]; const Value N8_69026 = c.fn->held_()[7]; const bool fresh5_69046 = truthy(c.fn->held_()[8]); const Value D11_69048 = c.fn->held_()[9]; const Value out10_69022 = c.fn->held_()[10];  Value h4_69157 = c[0]; 
double l_69158 = (0.55 + (0.7 * num(({ const Value t161457[] = {Value(0.0)}; call(h4_69157, undefined, t161457, uint32_t(1)); })))); double X_69159 = (S03_69025 + ({ Value t161459 = ({ const Value t161458[] = {Value(1.0)}; call(h4_69157, undefined, t161458, uint32_t(1)); }); (num(t161459) * G.CELL6_1813); }));
if (!truthy(f10805(Value((X_69159 - 3.0)), Value(((X_69159 + l_69158) + 3.0)), free4_69033, N8_69026))) {
return undefined;
}
Value Q6_69160 = ({ const Value t161460 = w_69023; ({ const Value t161461[] = {Value(X_69159)}; invoke(t161460, NM(497), SITE(100870), t161461, uint32_t(1)); }); }); bool all6_69161 = less(get(Q6_69160, NM(763), SITE(100871)), Value(0.5), 0); double n3_69162 = f10791(Value(X_69159), w_69023); double e_69163 = (all6_69161 ? (less(({ const Value t161463[] = {Value(2.0)}; call(h4_69157, undefined, t161463, uint32_t(1)); }), Value(0.3), 0) ? ({ double t161462 = G.LANE_288; (t161462 * (num(get(Q6_69160, NM(126), SITE(100872))) - 0.5)); }) : f10792(Value(X_69159), w_69023)) : ({ double t161464 = G.LANE_288; (t161464 * (num(get(Q6_69160, NM(126), SITE(100873))) - 0.5)); })); double k_69164 = ((num(({ const Value t161465[] = {Value(3.0)}; call(h4_69157, undefined, t161465, uint32_t(1)); })) - 0.5) * 1.4); Value f3_69165 = f10804(({ const Value t161466[] = {Value(4.0)}; call(h4_69157, undefined, t161466, uint32_t(1)); }), fresh5_69046, D11_69048);
(void)({ Value t161467 = listed({listed({Value(X_69159), Value(n3_69162)}), listed({Value((X_69159 + l_69158)), Value(n3_69162)}), listed({Value(((X_69159 + l_69158) + k_69164)), Value(e_69163)}), listed({Value((X_69159 + k_69164)), Value(e_69163)})}); f10788(t161467, f3_69165, made(SHAPE(1685), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out10_69022); });
return undefined;
}
// h4 56341
Value w10821(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value X_69226 = c.fn->held_()[0]; const Value i_69229 = c.fn->held_()[1];  Value q2_69232 = c[0]; 
return ({ const Value t161620 = self; ({ const Value t161621[] = {add(Value(230.0), q2_69232), ({ const Value t161622[] = {Value((num(X_69226) * 2.0))}; call(G.round7_1821, undefined, t161622, uint32_t(1)); }), i_69229}; invoke(t161620, NM(140), SITE(100895), t161621, uint32_t(3)); }); });
}
// point 56561
Value w10873(const Call& c) { Globals& G = *now_; (void)c;     Value t_69472 = c[0]; 
return made(SHAPE(160), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t162009[] = {Value((num(t_69472) * 3.0))}; call(G.sin3_1842, undefined, t162009, uint32_t(1)); })))))}), G.E_1856});
}
// selfie 56699
Value w10944(const Call& c) { Globals& G = *now_; (void)c;     Value t_69561 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.5), Value(0.24)}), G.E_1856, Value(((-0.12) + (0.08 * num(({ const Value t162160[] = {Value((num(t_69561) * 2.0))}; call(G.sin3_1842, undefined, t162160, uint32_t(1)); })))))});
}
// function 66264
static Sleeper g11346(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71077 = c.fn->held_()[0]; Value S44_71078 = c[0]; 
Value T6_71079 = ({ const Value t166448 = get(S44_71078, NM(1083), SITE(104062)); ({ const Value t166449[] = {S44_71078, get(S44_71078, NM(7), SITE(104063))}; invoke(t166448, NM(1165), SITE(104064), t166449, uint32_t(2)); }); });
if (!truthy(T6_71079)) {
co_return undefined;
}
Value n3_71080 = (truthy(get(o_71077, NM(126), SITE(104068))) ? ({ const Value t166450 = S44_71078; ({ const Value t166451[] = {get(o_71077, NM(126), SITE(104065))}; invoke(t166450, NM(1128), SITE(104066), t166451, uint32_t(1)); }); }) : ({ const Value t166452 = S44_71078; ({ const Value t166453[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t166452, NM(1128), SITE(104067), t166453, uint32_t(5)); }); })); Value from4_71081 = ({ const Value t166456 = get(o_71077, NM(123), SITE(104069)); truthy(t166456) ? t166456 : ({ const Value t166454 = S44_71078; ({ const Value t166455[] = {TX(13), TX(9)}; invoke(t166454, NM(1128), SITE(104070), t166455, uint32_t(2)); }); }); }); Value Q6_71082 = ({ const Value t166457[] = {T6_71079}; call(G.seats2_2139, undefined, t166457, uint32_t(1)); }); Value l_71083 = ({ const Value t166458 = global(NM(122), SITE(104071)); ({ const Value t166459[] = {made(SHAPE(6), {n3_71080}), Value(function(w11347, "", 2, {S44_71078, o_71077, from4_71081}, 2))}; invoke(t166458, NM(123), SITE(104072), t166459, uint32_t(2)); }); });
if (truthy(({ const Value t166460 = S44_71078; ({ const Value t166461[] = {Value(0.7)}; invoke(t166460, NM(124), SITE(104073), t166461, uint32_t(1)); }); }))) {
{
(void)({ const double t166462 = 1.0; set(element(l_71083, 0.0), NM(508), Value(t166462), SITE(104074)); t166462; });
(void)({ const Value t166463 = TX(489); set(element(l_71083, 0.0), NM(509), t166463, SITE(104075)); t166463; });
}
}
(void)(co_await Each{({ const Value t166464 = S44_71078; ({ Arr* t166465 = array(1); spread(t166465, ({ const Value t166466 = l_71083; ({ const Value t166467[] = {Value(function(w11348, "", 2, {Q6_71082}, 2))}; invoke(t166466, NM(16), SITE(104076), t166467, uint32_t(1)); }); })); const Value t166465r = invoke(t166464, NM(292), SITE(104077), t166465->a, uint32_t(t166465->n)); keep(t166465); t166465r; }); })});
Value food_71084 = listed({({ const Value t166468 = S44_71078; ({ const Value t166469[] = {(truthy(get(o_71077, NM(3131), SITE(104078))) ? TX(1746) : TX(780)), add(get(T6_71079, NM(7), SITE(104079)), Value(0.1)), Value((G.TZ_2106 - 0.05)), made(SHAPE(294), {Value(0.77), ({ const Value t166470 = S44_71078; ({ const Value t166471[] = {TX(489), TX(1277), TX(1415)}; invoke(t166470, NM(1128), SITE(104080), t166471, uint32_t(3)); }); })})}; invoke(t166468, NM(411), SITE(104081), t166469, uint32_t(4)); }); })});
(void)({ const double t166472 = 0.0; set(element(l_71083, 0.0), NM(508), Value(t166472), SITE(104082)); t166472; });
(void)({ const double t166473 = 0.0; set(element(l_71083, 0.0), NM(723), Value(t166473), SITE(104083)); t166473; });
(void)(co_await Each{({ const Value t166474 = element(l_71083, 0.0); ({ const Value t166475[] = {TX(117), Value(2.0)}; invoke(t166474, NM(1131), SITE(104084), t166475, uint32_t(2)); }); })});
(void)({ const Value t166476 = l_71083; ({ const Value t166477[] = {Value(function(w11350, "", 1, {}, 2))}; invoke(t166476, NM(21), SITE(104085), t166477, uint32_t(1)); }); });
(void)({ const Value t166478 = food_71084; ({ const Value t166479[] = {({ const Value t166480 = S44_71078; ({ const Value t166481[] = {({ const Value t166482 = S44_71078; ({ const Value t166483[] = {TX(1140), TX(1279)}; invoke(t166482, NM(1128), SITE(104086), t166483, uint32_t(2)); }); }), Value((num(get(T6_71079, NM(7), SITE(104087))) - 0.3)), Value((G.TZ_2106 - 0.07)), made(SHAPE(8), {Value(0.77)})}; invoke(t166480, NM(411), SITE(104088), t166481, uint32_t(4)); }); })}; invoke(t166478, NM(2), SITE(104089), t166479, uint32_t(1)); }); });
Value eat_71085 = ({ const Value t166486 = ({ const Value t166485 = get(o_71077, NM(1169), SITE(104090)); truthy(t166485) ? t166485 : ({ Value t166484 = G.FARE_2140; element(t166484, get(get(S44_71078, NM(219), SITE(104091)), NM(104), SITE(104092))); }); }); truthy(t166486) ? t166486 : get(G.FARE_2140, NM(799), SITE(104093)); });
{ double r4_71093 = 0.0;
for (; ({ double t166491 = r4_71093; less(Value(t166491), ({ const Value t166488 = S44_71078; ({ const Value t166489[] = {({ const Value t166490 = get(o_71077, NM(1168), SITE(104094)); truthy(t166490) ? t166490 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t166488, NM(1128), SITE(104095), t166489, uint32_t(1)); }); }), 0); }); (r4_71093 = (r4_71093 + 1.0))) {
{
(void)(co_await Each{({ const Value t166492 = S44_71078; ({ Arr* t166493 = array(1); spread(t166493, ({ const Value t166494 = l_71083; ({ const Value t166495[] = {Value(function(w11351, "", 1, {S44_71078, eat_71085}, 2))}; invoke(t166494, NM(16), SITE(104096), t166495, uint32_t(1)); }); })); const Value t166493r = invoke(t166492, NM(292), SITE(104097), t166493->a, uint32_t(t166493->n)); keep(t166493); t166493r; }); })});
if (truthy(({ const bool t166498 = less(n3_71080, Value(1.0), 1); !t166498 ? Value(t166498) : ({ const Value t166496 = S44_71078; ({ const Value t166497[] = {Value(0.3)}; invoke(t166496, NM(124), SITE(104098), t166497, uint32_t(1)); }); }); }))) {
(void)({ const Value t166499 = S44_71078; ({ const Value t166500[] = {({ const Value t166501 = S44_71078; ({ const Value t166502[] = {TX(1180), TX(1488)}; invoke(t166501, NM(1128), SITE(104099), t166502, uint32_t(2)); }); }), Value((-23.0)), element(l_71083, 0.0)}; invoke(t166499, NM(1113), SITE(104100), t166500, uint32_t(3)); }); });
}
if (truthy(({ const Value t166503 = S44_71078; ({ const Value t166504[] = {Value(0.08)}; invoke(t166503, NM(124), SITE(104101), t166504, uint32_t(1)); }); }))) {
(void)({ const Value t166505 = S44_71078; ({ const Value t166506[] = {TX(1391), Value((-25.0)), element(l_71083, 0.0)}; invoke(t166505, NM(1113), SITE(104102), t166506, uint32_t(3)); }); });
}
if (truthy(({ const Value t166509 = get(o_71077, NM(1170), SITE(104103)); !truthy(t166509) ? t166509 : ({ const Value t166507 = S44_71078; ({ const Value t166508[] = {Value(0.45)}; invoke(t166507, NM(124), SITE(104104), t166508, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t166510 = o_71077; ({ const Value t166511[] = {S44_71078, l_71083, T6_71079}; invoke(t166510, NM(1170), SITE(104105), t166511, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t166512 = 0.0; set(element(l_71083, 0.0), NM(723), Value(t166512), SITE(104106)); t166512; });
(void)(co_await Each{({ const Value t166513 = element(l_71083, 0.0); ({ const Value t166514[] = {TX(117), Value(2.4)}; invoke(t166513, NM(1131), SITE(104107), t166514, uint32_t(2)); }); })});
if (less(n3_71080, Value(1.0), 1)) {
(void)({ Value t166517 = element(l_71083, 0.0); ({ const Value t166516 = ({ const Value t166515 = TX(1320); set(element(l_71083, 0.0), NM(361), t166515, SITE(104108)); t166515; }); set(t166517, NM(723), t166516, SITE(104109)); t166516; }); });
}
(void)({ const Value t166518 = food_71084; ({ const Value t166519[] = {Value(function(w11352, "", 1, {}, 2))}; invoke(t166518, NM(21), SITE(104110), t166519, uint32_t(1)); }); });
Value w_71086 = element(l_71083, (num(n3_71080) - 1.0));
(void)({ const double t166520 = 0.0; set(w_71086, NM(723), Value(t166520), SITE(104111)); t166520; });
(void)({ const Value t166521 = TX(500); set(w_71086, NM(361), t166521, SITE(104112)); t166521; });
if (truthy(({ const Value t166522 = S44_71078; ({ const Value t166523[] = {Value(0.65)}; invoke(t166522, NM(124), SITE(104113), t166523, uint32_t(1)); }); }))) {
{
(void)({ const Value t166524 = TX(1139); set(w_71086, NM(84), t166524, SITE(104114)); t166524; });
(void)(co_await Each{({ const Value t166525 = w_71086; ({ const Value t166526[] = {Value(G.BIN_2109), get(G.Z_2151, NM(621), SITE(104115))}; invoke(t166525, NM(1127), SITE(104116), t166526, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166527 = w_71086; ({ const Value t166528[] = {TX(1390), Value(1.2), made(SHAPE(181), {TX(1139)})}; invoke(t166527, NM(1131), SITE(104117), t166528, uint32_t(3)); }); })});
(void)({ const Value t166529 = S44_71078; ({ const Value t166530[] = {({ const Value t166531 = S44_71078; ({ const Value t166532[] = {TX(4683), TX(4683), TX(11915)}; invoke(t166531, NM(1128), SITE(104118), t166532, uint32_t(3)); }); }), Value((-24.0)), w_71086}; invoke(t166529, NM(1113), SITE(104119), t166530, uint32_t(3)); }); });
(void)({ const Value t166533 = ({ 0.0; undefined; }); set(w_71086, NM(84), t166533, SITE(104120)); t166533; });
}
}
(void)({ const Value t166534 = l_71083; ({ const Value t166535[] = {Value(function(w11353, "", 1, {}, 2))}; invoke(t166534, NM(21), SITE(104121), t166535, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166536 = S44_71078; ({ Arr* t166537 = array(1); spread(t166537, ({ const Value t166538 = l_71083; ({ const Value t166539[] = {Value(function(w11354, "", 1, {from4_71081}, 2))}; invoke(t166538, NM(16), SITE(104122), t166539, uint32_t(1)); }); })); const Value t166537r = invoke(t166536, NM(292), SITE(104123), t166537->a, uint32_t(t166537->n)); keep(t166537); t166537r; }); })});
co_return undefined;
}
Value w11346(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11346(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67804
static Sleeper g11374(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71148 = c[0]; 
Value a2_71149 = ({ const Value t166751 = S44_71148; ({ const Value t166752[] = {TX(1363), TX(78)}; invoke(t166751, NM(1129), SITE(104282), t166752, uint32_t(2)); }); }); Value b_71150 = ({ const Value t166753 = S44_71148; ({ const Value t166754[] = {TX(1436), Value((num(get(S44_71148, NM(7), SITE(104283))) - 0.8)), get(S44_71148, NM(493), SITE(104284))}; invoke(t166753, NM(411), SITE(104285), t166754, uint32_t(3)); }); });
(void)({ const Value t166755 = get(S44_71148, NM(493), SITE(104286)); set(a2_71149, NM(493), t166755, SITE(104287)); t166755; });
{ double i_71151 = 0.0;
for (; (i_71151 < 5.0); (i_71151 = (i_71151 + 1.0))) {
{
(void)(co_await Each{({ const Value t166757 = a2_71149; ({ const Value t166758[] = {Value((num(({ Value t166759 = get(S44_71148, NM(7), SITE(104288)); add(t166759, Value((i_71151 * 0.5))); })) - 1.0)), get(S44_71148, NM(493), SITE(104289)), made(SHAPE(270), {Value(0.6)})}; invoke(t166757, NM(1127), SITE(104290), t166758, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t166760 = a2_71149; ({ const Value t166761[] = {TX(1138), ({ const Value t166762 = S44_71148; ({ const Value t166763[] = {Value(3.0), Value(6.0)}; invoke(t166762, NM(126), SITE(104291), t166763, uint32_t(2)); }); }), made(SHAPE(298), {TX(1153), Value(1.0)})}; invoke(t166760, NM(1131), SITE(104292), t166761, uint32_t(3)); }); })});
if (truthy(({ const Value t166764 = S44_71148; ({ const Value t166765[] = {Value(0.4)}; invoke(t166764, NM(124), SITE(104293), t166765, uint32_t(1)); }); }))) {
(void)({ const Value t166766 = S44_71148; ({ const Value t166767[] = {TX(1153), Value((-24.0)), a2_71149}; invoke(t166766, NM(1113), SITE(104294), t166767, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t166768 = a2_71149; ({ const Value t166769[] = {TX(1209), Value(2.5)}; invoke(t166768, NM(1131), SITE(104295), t166769, uint32_t(2)); }); })});
(void)({ const bool t166770 = true; set(b_71150, NM(1135), Value(t166770), SITE(104296)); t166770; });
(void)(co_await Each{({ const Value t166771 = a2_71149; invoke(t166771, NM(715), SITE(104297), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11374(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11374(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68441
static Sleeper g11428(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_71318 = c.fn->held_()[0]; const Value S44_71303 = c.fn->held_()[1];  
{ double i_71319 = 0.0;
for (; (i_71319 < 6.0); (i_71319 = (i_71319 + 1.0))) {
{
(void)(co_await Each{({ const Value t168060 = b_71318; ({ const Value t168061[] = {({ Value t168064 = get(b_71318, NM(7), SITE(105210)); add(t168064, ({ const Value t168062 = S44_71303; ({ const Value t168063[] = {Value((-0.8)), Value(0.8)}; invoke(t168062, NM(126), SITE(105211), t168063, uint32_t(2)); }); })); }), get(b_71318, NM(493), SITE(105212)), made(SHAPE(270), {Value(0.5)})}; invoke(t168060, NM(1127), SITE(105213), t168061, uint32_t(3)); }); })});
(void)({ const double t168065 = 1.0; set(b_71318, NM(990), Value(t168065), SITE(105214)); t168065; });
(void)(co_await Each{({ const Value t168066 = S44_71303; ({ const Value t168067[] = {({ const Value t168068 = S44_71303; ({ const Value t168069[] = {Value(0.6), Value(2.0)}; invoke(t168068, NM(126), SITE(105215), t168069, uint32_t(2)); }); })}; invoke(t168066, NM(1069), SITE(105216), t168067, uint32_t(1)); }); })});
(void)({ const double t168070 = 0.0; set(b_71318, NM(990), Value(t168070), SITE(105217)); t168070; });
(void)(co_await Each{({ const Value t168071 = S44_71303; ({ const Value t168072[] = {({ const Value t168073 = S44_71303; ({ const Value t168074[] = {Value(0.2), Value(1.0)}; invoke(t168073, NM(126), SITE(105218), t168074, uint32_t(2)); }); })}; invoke(t168071, NM(1069), SITE(105219), t168072, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w11428(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11428(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clamp7 69414
Value w11469(const Call& c) { (void)c;     Value x_71436 = c[0]; Value t168703 = c[1]; if (t168703.undef()) t168703 = Value(0.0); Value a2_71437 = t168703; Value t168704 = c[2]; if (t168704.undef()) t168704 = Value(1.0); Value b_71438 = t168704; 
return (less(x_71436, a2_71437, 0) ? a2_71437 : (less(x_71436, b_71438, 1) ? b_71438 : x_71436));
}
// all 69860
static Sleeper g11514(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_71614 = restArgs(c, 0); 
Value l_71615 = ({ const Value t169291 = gens_71614; ({ const Value t169292[] = {Value(function(w11515, "", 1, {self}, 2))}; invoke(t169291, NM(16), SITE(106173), t169292, uint32_t(1)); }); });
while (truthy(({ const Value t169293 = l_71615; ({ const Value t169294[] = {Value(function(w11516, "", 1, {}, 2))}; invoke(t169293, NM(73), SITE(106174), t169294, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w11514(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11514(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// start 69903
Value w11528(const Call& c) { (void)c; Value self = c.self;  const Value L5_71621 = c.fn->held_()[0];   
(void)({ const Value t169349 = L5_71621; ({ const Value t169350[] = {TX(1597), Value((-16.0)), self}; invoke(t169349, NM(1113), SITE(106219), t169350, uint32_t(3)); }); });
return undefined;
}
// outside 70172
Value w11557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t169790 = ({ const Value t169789 = self; invoke(t169789, NM(292), SITE(106671), nullptr, uint32_t(0)); }); ({ const Value t169791[] = {Value(function(w11558, "", 1, {}, 2))}; invoke(t169790, NM(70), SITE(106672), t169791, uint32_t(1)); }); }), SITE(106673));
}
// fits 70268
Value w11576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_71779 = c[0]; 
Value N8_71780 = get(self, NM(219), SITE(106788)); Value P15_71781 = get(self, NM(1136), SITE(106789));
return ({ const Value t169942 = ({ const Value t169939 = ({ const Value t169935 = ({ const Value t169934 = ({ const Value t169933 = ({ const Value t169931 = ({ const Value t169928 = ({ const Value t169925 = ({ const Value t169922 = ({ const Value t169920 = ({ const Value t169917 = ({ const bool t169913 = !truthy(get(p_71779, NM(1111), SITE(106790))); t169913 ? Value(t169913) : ({ const Value t169911 = get(p_71779, NM(1111), SITE(106791)); ({ const Value t169912[] = {get(N8_71780, NM(104), SITE(106792))}; invoke(t169911, NM(443), SITE(106793), t169912, uint32_t(1)); }); }); }); !truthy(t169917) ? t169917 : ({ const bool t169916 = ((!truthy(get(p_71779, NM(267), SITE(106794))) || !truthy(get(self, NM(200), SITE(106795)))) || equal(get(N8_71780, NM(104), SITE(106796)), TX(191))); t169916 ? Value(t169916) : ({ const Value t169914 = get(p_71779, NM(267), SITE(106797)); ({ const Value t169915[] = {get(self, NM(200), SITE(106798))}; invoke(t169914, NM(443), SITE(106799), t169915, uint32_t(1)); }); }); }); }); !truthy(t169920) ? t169920 : Value(((!truthy(get(p_71779, NM(1156), SITE(106800))) || !truthy(({ const Value t169918 = get(p_71779, NM(1156), SITE(106801)); ({ const Value t169919[] = {get(N8_71780, NM(104), SITE(106802))}; invoke(t169918, NM(443), SITE(106803), t169919, uint32_t(1)); }); }))) || equal(get(N8_71780, NM(104), SITE(106804)), TX(191)))); }); !truthy(t169922) ? t169922 : Value((!truthy(get(p_71779, NM(81), SITE(106805))) || ({ Value t169921 = get(p_71779, NM(81), SITE(106806)); equal(t169921, get(P15_71781, NM(83), SITE(106807))); }))); }); !truthy(t169925) ? t169925 : Value((({ Value t169923 = get(p_71779, NM(490), SITE(106808)); equal(t169923, ({ 0.0; undefined; })); }) || ({ Value t169924 = get(N8_71780, NM(490), SITE(106809)); less(t169924, get(p_71779, NM(490), SITE(106810)), 3); }))); }); !truthy(t169928) ? t169928 : Value((({ Value t169926 = get(p_71779, NM(458), SITE(106811)); equal(t169926, ({ 0.0; undefined; })); }) || ({ Value t169927 = get(N8_71780, NM(490), SITE(106812)); less(t169927, get(p_71779, NM(458), SITE(106813)), 2); }))); }); !truthy(t169931) ? t169931 : Value((({ Value t169929 = get(p_71779, NM(65), SITE(106814)); equal(t169929, ({ 0.0; undefined; })); }) || ({ bool t169930 = less(get(N8_71780, NM(65), SITE(106815)), Value(0.5), 1); equal(Value(t169930), get(p_71779, NM(65), SITE(106816))); }))); }); !truthy(t169933) ? t169933 : ({ const bool t169932 = (less(get(N8_71780, NM(489), SITE(106817)), Value(0.12), 0) && !truthy(get(N8_71780, NM(561), SITE(106818)))); t169932 ? Value(t169932) : get(p_71779, NM(754), SITE(106819)); }); }); !truthy(t169934) ? t169934 : Value((!equal(get(p_71779, NM(754), SITE(106820)), TX(1271)) || less(get(N8_71780, NM(489), SITE(106821)), Value(0.12), 3))); }); !truthy(t169935) ? t169935 : Value(!(less(get(N8_71780, NM(1278), SITE(106822)), Value(0.3), 1) && !equal(get(p_71779, NM(61), SITE(106823)), Value(0.0)))); }); !truthy(t169939) ? t169939 : ({ const bool t169938 = !truthy(get(p_71779, NM(1117), SITE(106824))); t169938 ? Value(t169938) : ({ const Value t169936 = p_71779; ({ const Value t169937[] = {N8_71780, P15_71781}; invoke(t169936, NM(1117), SITE(106825), t169937, uint32_t(2)); }); }); }); }); !truthy(t169942) ? t169942 : ({ const bool t169941 = !equal(get(N8_71780, NM(104), SITE(106826)), TX(191)); t169941 ? Value(t169941) : ({ const Value t169940[] = {p_71779, N8_71780}; call(G.moonFits_2162, undefined, t169940, uint32_t(2)); }); }); });
}
// covered 70645
Value w11653(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72082 = c[0]; Value a2_72083 = c[1]; Value x_72084 = c[2]; Value y_72085 = c[3]; Value m3_72086 = c[4]; Value t_72087 = c[5]; Value line10_72088 = c[6]; 
Value P15_72089 = ({ const Value t170562[] = {K2_72082, a2_72083, x_72084, y_72085, m3_72086, line10_72088}; call(G.pen2_2212, undefined, t170562, uint32_t(6)); }); double u_72090 = (truthy(get(a2_72083, NM(66), SITE(107322))) ? 0.75 : 0.22);
(void)({ const Value t170563 = P15_72089; ({ const Value t170564[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(11979), ({ const Value t170565 = Value((u_72090 * 0.3)); ({ const Value t170566[] = {Value(3.0)}; invoke(t170565, NM(437), SITE(107323), t170566, uint32_t(1)); }); }), TX(22)})}; invoke(t170563, NM(564), SITE(107324), t170564, uint32_t(5)); }); });
(void)({ const Value t170567 = P15_72089; ({ const Value t170568[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t170569[] = {TX(11980)}; call(t_72087, undefined, t170569, uint32_t(1)); })}; invoke(t170567, NM(581), SITE(107325), t170568, uint32_t(2)); }); });
(void)({ const Value t170570 = P15_72089; ({ const Value t170571[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t170572[] = {TX(11981)}; call(t_72087, undefined, t170572, uint32_t(1)); }), Value(0.02)}; invoke(t170570, NM(49), SITE(107326), t170571, uint32_t(3)); }); });
(void)({ const Value t170573 = P15_72089; ({ const Value t170574[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t170575[] = {TX(11981)}; call(t_72087, undefined, t170575, uint32_t(1)); }), Value(0.02)}; invoke(t170573, NM(49), SITE(107327), t170574, uint32_t(3)); }); });
(void)({ const Value t170576 = P15_72089; ({ const Value t170577[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(11982), ({ const Value t170578 = Value(u_72090); ({ const Value t170579[] = {Value(2.0)}; invoke(t170578, NM(437), SITE(107328), t170579, uint32_t(1)); }); }), TX(22)}), Value(0.035)}; invoke(t170576, NM(49), SITE(107329), t170577, uint32_t(3)); }); });
return undefined;
}
// step 71022
Value w11712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_72546 = c[0]; 
double dt_72547 = (({ Value t171197 = get(self, NM(502), SITE(107642)); equal(t171197, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t171196 = get(st6_72546, NM(502), SITE(107640)); (num(t171196) - num(get(self, NM(502), SITE(107641)))); })); bool jump_72548 = (((({ Value t171198 = get(self, NM(502), SITE(107643)); equal(t171198, ({ 0.0; undefined; })); }) || (dt_72547 < 0.0)) || (dt_72547 > 2.0)) || ({ double t171201 = std::fabs(({ double t171200 = ({ Value t171199 = get(st6_72546, NM(103), SITE(107644)); (num(t171199) - num(get(self, NM(103), SITE(107645)))); }); (t171200 - (num(get(st6_72546, NM(296), SITE(107646))) * dt_72547)); })); (t171201 > (60.0 + std::fabs(num(get(st6_72546, NM(296), SITE(107647)))))); }));
(void)({ const Value t171202 = get(st6_72546, NM(502), SITE(107648)); set(self, NM(502), t171202, SITE(107649)); t171202; });
(void)({ const Value t171203 = get(st6_72546, NM(103), SITE(107650)); set(self, NM(103), t171203, SITE(107651)); t171203; });
if (jump_72548) {
{
(void)({ const double t171204 = 0.0; set(get(self, NM(117), SITE(107652)), NM(82), Value(t171204), SITE(107653)); t171204; });
(void)({ const double t171206 = Jmod(std::fabs(({ double t171205 = (Jround(num(get(st6_72546, NM(103), SITE(107654)))) * 13.0); (t171205 + Jround(num(get(st6_72546, NM(502), SITE(107655))))); })), 1000000.0); set(self, NM(126), Value(t171206), SITE(107656)); t171206; });
(void)({ const double t171208 = (4.0 * num(({ const Value t171207 = self; invoke(t171207, NM(1383), SITE(107657), nullptr, uint32_t(0)); }))); set(self, NM(1069), Value(t171208), SITE(107658)); t171208; });
if (less(({ const Value t171209 = self; invoke(t171209, NM(1383), SITE(107659), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t171210 = self; ({ const Value t171211[] = {st6_72546, Value(true)}; invoke(t171210, NM(3122), SITE(107660), t171211, uint32_t(2)); }); });
}
}
}
(void)({ const Value t171212 = self; const Value t171214 = get(t171212, NM(1069), SITE(107661)); const double t171215 = (num(t171214) - num(({ const Value t171216[] = {Value(dt_72547), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t171216, uint32_t(3)); }))); set(t171212, NM(1069), Value(t171215), SITE(107662)); t171215; });
if (less(get(self, NM(1069), SITE(107663)), Value(0.0), 0)) {
{
(void)({ const Value t171219 = ({ const Value t171217[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t171218 = self; invoke(t171218, NM(1383), SITE(107664), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix3_265, undefined, t171217, uint32_t(3)); }); set(self, NM(1069), t171219, SITE(107665)); t171219; });
(void)({ const Value t171220 = self; ({ const Value t171221[] = {st6_72546, Value(false)}; invoke(t171220, NM(3122), SITE(107666), t171221, uint32_t(2)); }); });
}
}
{ double i_72549 = (num(lengthOf(get(self, NM(117), SITE(107667)), SITE(107668))) - 1.0);
for (; (i_72549 >= 0.0); (i_72549 = (i_72549 - 1.0))) {
{
Value g_72550 = ({ Value t171223 = get(self, NM(117), SITE(107669)); element(t171223, i_72549); });
(void)({ const Value t171224 = g_72550; const Value t171226 = get(t171224, NM(174), SITE(107670)); const Value t171227 = add(t171226, ({ const Value t171228[] = {Value(dt_72547), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t171228, uint32_t(3)); })); set(t171224, NM(174), t171227, SITE(107671)); t171227; });
double blow3_72551 = (equal(get(get(g_72550, NM(1195), SITE(107673)), NM(1196), SITE(107674)), TX(12009)) ? 0.0 : ((-num(({ const Value t171229 = get(st6_72546, NM(578), SITE(107672)); truthy(t171229) ? t171229 : Value(0.0); }))) / 0.72));
if (less(get(g_72550, NM(174), SITE(107675)), Value(150.0), 1)) {
(void)({ const Value t171230 = g_72550; const Value t171232 = get(t171230, NM(296), SITE(107676)); const double t171233 = (num(t171232) * (1.0 + (0.02 * num(({ const Value t171234[] = {Value(dt_72547), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t171234, uint32_t(3)); }))))); set(t171230, NM(296), Value(t171233), SITE(107677)); t171233; });
}
if (truthy(get(get(g_72550, NM(1195), SITE(107678)), NM(1198), SITE(107679)))) {
{
double c2_72553 = ((({ Value t171235 = get(g_72550, NM(174), SITE(107680)); less(t171235, get(g_72550, NM(664), SITE(107681)), 1); }) && ({ Value t171236 = get(g_72550, NM(174), SITE(107682)); less(t171236, get(g_72550, NM(143), SITE(107683)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t171237 = g_72550; const Value t171239 = get(t171237, NM(186), SITE(107684)); const Value t171240 = add(t171239, ({ const Value t171241[] = {Value((c2_72553 - num(get(g_72550, NM(186), SITE(107685))))), Value(((-dt_72547) * 0.5)), Value((dt_72547 * 0.5))}; call(G.clamp4_264, undefined, t171241, uint32_t(3)); })); set(t171237, NM(186), t171240, SITE(107686)); t171240; });
(void)({ const Value t171242 = g_72550; const Value t171244 = get(t171242, NM(477), SITE(107687)); const Value t171245 = add(t171244, Value(((({ double t171247 = ({ Value t171246 = get(g_72550, NM(296), SITE(107688)); (num(t171246) * num(get(g_72550, NM(370), SITE(107689)))); }); (t171247 * (1.0 - num(get(g_72550, NM(186), SITE(107690))))); }) + blow3_72551) * dt_72547))); set(t171242, NM(477), t171245, SITE(107691)); t171245; });
(void)({ const Value t171248 = g_72550; const Value t171250 = get(t171248, NM(60), SITE(107692)); const Value t171251 = add(t171250, Value(({ double t171254 = ({ double t171253 = ({ double t171252 = (num(get(g_72550, NM(186), SITE(107693))) * dt_72547); (t171252 * num(get(g_72550, NM(296), SITE(107694)))); }); (t171253 / num(get(g_72550, NM(329), SITE(107695)))); }); (t171254 * num(get(g_72550, NM(412), SITE(107696)))); }))); set(t171248, NM(60), t171251, SITE(107697)); t171251; });
}
} else {
(void)({ const Value t171255 = g_72550; const Value t171257 = get(t171255, NM(477), SITE(107698)); const Value t171258 = add(t171257, Value((({ double t171262 = (({ Value t171259 = get(g_72550, NM(296), SITE(107699)); (num(t171259) * num(get(g_72550, NM(370), SITE(107700)))); }) + blow3_72551); (t171262 + (truthy(get(get(g_72550, NM(1195), SITE(107705)), NM(639), SITE(107706))) ? (4.0 * std::sin(num(({ double t171261 = ({ Value t171260 = get(g_72550, NM(174), SITE(107701)); (num(t171260) * num(get(get(g_72550, NM(1195), SITE(107702)), NM(639), SITE(107703)))); }); add(Value(t171261), get(g_72550, NM(2861), SITE(107704))); })))) : 0.0)); }) * dt_72547))); set(t171255, NM(477), t171258, SITE(107707)); t171258; });
}
double x_72552 = ({ double t171264 = ({ Value t171263 = get(g_72550, NM(477), SITE(107708)); (num(t171263) - num(get(st6_72546, NM(103), SITE(107709)))); }); (t171264 / num(get(g_72550, NM(493), SITE(107710)))); });
(void)({ const Value t171265 = g_72550; const Value t171267 = get(t171265, NM(542), SITE(107711)); const Value t171268 = add(t171267, Value((num(get(g_72550, NM(882), SITE(107712))) * dt_72547))); set(t171265, NM(542), t171268, SITE(107713)); t171268; });
if (less(get(g_72550, NM(882), SITE(107714)), Value(0.4), 1)) {
(void)({ const Value t171269 = g_72550; const Value t171271 = get(t171269, NM(882), SITE(107715)); const double t171272 = (num(t171271) - (dt_72547 * 0.25)); set(t171269, NM(882), Value(t171272), SITE(107716)); t171272; });
}
if ((less(Value(x_72552), add(({ Value t171274 = get(st6_72546, NM(595), SITE(107717)); add(t171274, Value(({ Value t171273 = get(g_72550, NM(969), SITE(107718)); (num(t171273) / num(get(g_72550, NM(493), SITE(107719)))); }))); }), Value(1.2)), 1) || (x_72552 < (({ double t171276 = (-num(get(st6_72546, NM(12), SITE(107720)))); (t171276 - ({ Value t171275 = get(g_72550, NM(969), SITE(107721)); (num(t171275) / num(get(g_72550, NM(493), SITE(107722)))); })); }) - 1.2)))) {
(void)({ const Value t171277 = get(self, NM(117), SITE(107723)); ({ const Value t171278[] = {Value(i_72549), Value(1.0)}; invoke(t171277, NM(526), SITE(107724), t171278, uint32_t(2)); }); });
}
}
} }
return self;
}
// net 72554
Value w11770(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_2489;
}
// rise 74132
Value w11939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73636 = c[0]; Value now4_73637 = c[1]; 
if (!truthy(get(q2_73636, NM(129), SITE(108938)))) {
return Value(0.0);
}
if (({ Value t173423 = get(q2_73636, NM(3166), SITE(108939)); equal(t173423, get(q2_73636, NM(655), SITE(108940))); })) {
return ({ const Value t173424[] = {Value(({ double t173426 = ({ Value t173425 = get(self, NM(502), SITE(108941)); (num(t173425) - num(get(q2_73636, NM(123), SITE(108942)))); }); (t173426 / num(get(get(q2_73636, NM(1057), SITE(108943)), NM(597), SITE(108944)))); }))}; call(G.clamp4_264, undefined, t173424, uint32_t(1)); });
}
Value to2_73638 = (({ Value t173432 = get(q2_73636, NM(3166), SITE(108950)); less(t173432, Value(G.FORMS3_2331), 1); }) ? ({ const Value t173427[] = {get(q2_73636, NM(456), SITE(108945))}; call(G.clamp4_264, undefined, t173427, uint32_t(1)); }) : ({ const Value t173428[] = {Value(({ double t173431 = ({ Value t173429 = get(q2_73636, NM(428), SITE(108946)); (num(t173429) - num(get(q2_73636, NM(655), SITE(108947)))); }); (t173431 / ({ Value t173430 = get(q2_73636, NM(3166), SITE(108948)); (num(t173430) - num(get(q2_73636, NM(655), SITE(108949)))); })); }))}; call(G.clamp4_264, undefined, t173428, uint32_t(1)); }));
return (truthy(now4_73637) ? to2_73638 : Value(Jmin(num(to2_73638), num(({ Value t173435 = get(q2_73636, NM(125), SITE(108951)); add(t173435, Value((num(({ const Value t173433[] = {Value(({ Value t173434 = get(self, NM(502), SITE(108952)); (num(t173434) - num(get(q2_73636, NM(3168), SITE(108953)))); })), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t173433, uint32_t(3)); })) * 0.12))); })))));
}
// launch 75647
Value w12023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74040 = c[0]; Value k_74041 = c[1]; 
Value R6_74042 = element(G.RATES2_2381, k_74041); Value r4_74043 = get(self, NM(1383), SITE(110384)); Value z_74044 = ({ const Value t174914[] = {element(get(R6_74042, NM(493), SITE(110385)), 0.0), element(get(R6_74042, NM(493), SITE(110386)), 1.0), call(r4_74043, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t174914, uint32_t(3)); }); double m3_74045 = ({ Value t174915 = get(K2_74040, NM(116), SITE(110387)); (num(t174915) / num(add(z_74044, get(K2_74040, NM(587), SITE(110388))))); }); Value L5_74046 = ({ Value t174919 = get(K2_74040, NM(103), SITE(110389)); add(t174919, Value((({ Value t174918 = get(get(K2_74040, NM(476), SITE(110390)), NM(7), SITE(110391)); (num(t174918) - num(({ const Value t174916 = K2_74040; ({ const Value t174917[] = {get(K2_74040, NM(103), SITE(110392)), z_74044}; invoke(t174916, NM(592), SITE(110393), t174917, uint32_t(2)); }); }))); }) / m3_74045))); }); Value Q6_74047 = ({ Value t174923 = get(K2_74040, NM(103), SITE(110394)); add(t174923, Value((({ Value t174922 = get(K2_74040, NM(595), SITE(110395)); (num(t174922) - num(({ const Value t174920 = K2_74040; ({ const Value t174921[] = {get(K2_74040, NM(103), SITE(110396)), z_74044}; invoke(t174920, NM(592), SITE(110397), t174921, uint32_t(2)); }); }))); }) / m3_74045))); }); double W9_74048 = (num(Q6_74047) - num(L5_74046)); double wd_74049 = (less(get(get(K2_74040, NM(501), SITE(110398)), NM(578), SITE(110399)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_74050 = ({ const Value t174924 = get(get(K2_74040, NM(268), SITE(110400)), NM(296), SITE(110401)); truthy(t174924) ? t174924 : Value(0.0); });
if (truthy(({ const Value t174926 = ({ const Value t174925 = get(K2_74040, NM(366), SITE(110402)); !truthy(t174925) ? t174925 : get(R6_74042, NM(1038), SITE(110403)); }); !truthy(t174926) ? t174926 : Value(less(z_74044, Value(45.0), 0)); }))) {
return null;
}
double sp_74051 = ({ double t174927 = Jmax(5.0, std::fabs(num(get(get(K2_74040, NM(501), SITE(110404)), NM(578), SITE(110405))))); (t174927 * num(get(R6_74042, NM(116), SITE(110406)))); });
double rel_74052 = ((wd_74049 * sp_74051) - num(v_74050));
double s2_74053 = ((rel_74052 < 0.0) ? (-1.0) : 1.0);
(void)(rel_74052 = (s2_74053 * num(({ const Value t174928[] = {Value(std::fabs(rel_74052)), Value((W9_74048 / 13.0)), Value((W9_74048 / num(get(R6_74042, NM(790), SITE(110407)))))}; call(G.clamp4_264, undefined, t174928, uint32_t(3)); }))));
Value X_74054 = ((s2_74053 < 0.0) ? add(Q6_74047, Value(3.0)) : Value((num(L5_74046) - 3.0)));
Value e_74055 = made(SHAPE(1858), {k_74041, z_74044, X_74054, add(Value(rel_74052), v_74050), Value(rel_74052), Value(s2_74053), Value(wd_74049), Value(0.0), Value(({ double t174933 = (({ const Value t174929 = self; const Value t174931 = get(t174929, NM(126), SITE(110408)); const double t174932 = (num(t174931) + 1.0); set(t174929, NM(126), Value(t174932), SITE(110409)); t174932; }) * 7.0); (t174933 + double(i32((num(call(r4_74043, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R6_74042, NM(1038), SITE(110412))) ? Value(0.0) : ({ const Value t174934[] = {get(R6_74042, NM(3212), SITE(110410)), get(R6_74042, NM(3213), SITE(110411)), call(r4_74043, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t174934, uint32_t(3)); })), call(r4_74043, undefined, nullptr, uint32_t(0)), Value(({ double t174935 = (less(call(r4_74043, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t174935 * (1.5 + (3.0 * num(call(r4_74043, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t174936 = get(self, NM(117), SITE(110413)); ({ const Value t174937[] = {e_74055}; invoke(t174936, NM(2), SITE(110414), t174937, uint32_t(1)); }); });
return e_74055;
}
// function 76836
Value w12119(const Call& c) { (void)c;   const double w_74655 = num(c.fn->held_()[0]);  Value q2_74657 = c[0]; 
return Value((num(q2_74657) - w_74655));
}
// at 77544
Value w12164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75346 = c[0]; Value Y_75347 = c[1]; Value f3_75348 = c[2]; Value t177836 = c[3]; if (t177836.undef()) t177836 = Value(object()); Value o_75349 = t177836; 
Value x_75350 = get(self, NM(7), SITE(112768));
(void)({ const Value t177837 = x_75350; invoke(t177837, NM(35), SITE(112769), nullptr, uint32_t(0)); });
(void)({ const Value t177838 = x_75350; ({ const Value t177839[] = {X_75346, Y_75347}; invoke(t177838, NM(187), SITE(112770), t177839, uint32_t(2)); }); });
(void)({ const Value t177840 = x_75350; ({ const Value t177841[] = {Value(({ double t177845 = ({ Value t177843 = get(self, NM(152), SITE(112771)); (num(t177843) * num(({ const Value t177842 = get(o_75349, NM(370), SITE(112772)); truthy(t177842) ? t177842 : Value(1.0); }))); }); (t177845 * num(({ const Value t177844 = get(o_75349, NM(103), SITE(112773)); truthy(t177844) ? t177844 : Value(1.0); }))); })), Value(({ double t177847 = (-num(get(self, NM(152), SITE(112774)))); (t177847 * num(({ const Value t177846 = get(o_75349, NM(103), SITE(112775)); truthy(t177846) ? t177846 : Value(1.0); }))); }))}; invoke(t177840, NM(188), SITE(112776), t177841, uint32_t(2)); }); });
if (truthy(get(o_75349, NM(878), SITE(112777)))) {
(void)({ const Value t177848 = x_75350; ({ const Value t177849[] = {get(o_75349, NM(878), SITE(112778))}; invoke(t177848, NM(279), SITE(112779), t177849, uint32_t(1)); }); });
}
Value was_75351 = get(self, NM(152), SITE(112780));
if (truthy(get(o_75349, NM(103), SITE(112781)))) {
(void)({ const Value t177850 = self; const Value t177852 = get(t177850, NM(152), SITE(112782)); const double t177853 = (num(t177852) * num(get(o_75349, NM(103), SITE(112783)))); set(t177850, NM(152), Value(t177853), SITE(112784)); t177853; });
}
(void)({ const Value t177855 = ({ const Value t177854 = TX(225); set(x_75350, NM(325), t177854, SITE(112785)); t177854; }); set(x_75350, NM(303), t177855, SITE(112786)); t177855; });
(void)({ const Value t177856[] = {self}; call(f3_75348, undefined, t177856, uint32_t(1)); });
(void)({ const Value t177857 = was_75351; set(self, NM(152), t177857, SITE(112787)); t177857; });
(void)({ const Value t177858 = x_75350; invoke(t177858, NM(40), SITE(112788), nullptr, uint32_t(0)); });
return undefined;
}
// head3 78265
Value w12247(const Call& c) { Globals& G = *now_; (void)c;     Value p_75680 = c[0]; Value s2_75681 = c[1]; Value f3_75682 = c[2]; Value d_75683 = c[3]; Value w_75684 = c[4]; 
(void)({ const Value t178755 = p_75680; ({ const Value t178756[] = {TX(12208), f3_75682}; invoke(t178755, NM(550), SITE(113299), t178756, uint32_t(2)); }); });
(void)({ const Value t178757 = p_75680; ({ const Value t178758[] = {TX(12209), w_75684, Value(0.0)}; invoke(t178757, NM(550), SITE(113300), t178758, uint32_t(3)); }); });
(void)({ const Value t178759 = p_75680; ({ const Value t178760[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK6_2411, Value(0.0)}; invoke(t178759, NM(549), SITE(113301), t178760, uint32_t(6)); }); });
(void)({ const Value t178761 = p_75680; ({ const Value t178762[] = {(truthy(({ const bool t178763 = equal(get(s2_75681, NM(1869), SITE(113302)), TX(501)); t178763 ? Value(t178763) : get(s2_75681, NM(144), SITE(113303)); })) ? TX(12210) : TX(12211)), d_75683}; invoke(t178761, NM(550), SITE(113304), t178762, uint32_t(2)); }); });
if (truthy(({ const Value t178764 = get(s2_75681, NM(287), SITE(113305)); truthy(t178764) ? t178764 : get(s2_75681, NM(1869), SITE(113306)); }))) {
(void)({ const Value t178765 = p_75680; ({ const Value t178766[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK6_2411, Value(0.0)}; invoke(t178765, NM(171), SITE(113307), t178766, uint32_t(5)); }); });
} else {
(void)({ const Value t178767 = p_75680; ({ const Value t178768[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK6_2411, Value(0.009)}; invoke(t178767, NM(117), SITE(113308), t178768, uint32_t(3)); }); });
}
if (truthy(get(s2_75681, NM(3238), SITE(113309)))) {
(void)({ const Value t178769 = p_75680; ({ const Value t178770[] = {TX(12212), TX(12213), Value(0.0)}; invoke(t178769, NM(550), SITE(113310), t178770, uint32_t(3)); }); });
}
if (truthy(get(s2_75681, NM(2191), SITE(113311)))) {
(void)({ const Value t178771 = p_75680; ({ const Value t178772[] = {Value(0.17), Value((-0.045)), Value(function(w12248, "", 1, {}, 2)), Value(1.3)}; invoke(t178771, NM(664), SITE(113312), t178772, uint32_t(4)); }); });
}
if (truthy(get(s2_75681, NM(1959), SITE(113313)))) {
(void)({ const Value t178773 = p_75680; ({ const Value t178774[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_75683, Value(0.012)}; invoke(t178773, NM(117), SITE(113314), t178774, uint32_t(3)); }); });
}
return undefined;
}
// function 81733
Value w12502(const Call& c) { (void)c;   const Value l_76921 = c.fn->held_()[0];  Value a2_76922 = c[0]; Value p_76923 = c[1]; Value i_76924 = c[2]; 
Value q2_76925 = element(l_76921, ({ Value t181180 = add(i_76924, Value(1.0)); Jmod(num(t181180), num(lengthOf(l_76921, SITE(114801)))); }));
return Value(({ Value t181183 = add(a2_76922, Value(({ Value t181181 = element(p_76923, 0.0); (num(t181181) * num(element(q2_76925, 1.0))); }))); (num(t181183) - ({ Value t181182 = element(q2_76925, 0.0); (num(t181182) * num(element(p_76923, 1.0))); })); }));
}
// function 87406
Value w12575(const Call& c) { (void)c;     Value __77463 = c[0]; Value e_77464 = c[1]; 
return listed({Value(((-134.0) + (num(e_77464) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_77464)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// overlift 87890
Value w12628(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77743 = c[0]; Value i_77744 = c[1]; 
(void)({ const Value t183415[] = {K2_77743, i_77744, Value(100.0), Value(940.0)}; call(G.lift_2729, undefined, t183415, uint32_t(4)); });
return undefined;
}
// lago 88031
Value w12646(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77820 = c[0]; Value X_77821 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t183629[] = {sd_77820, Value(1421.0), Value((num(X_77821) / 3400.0))}; call(G.noise_269, undefined, t183629, uint32_t(3)); })))));
}
// function 88126
Value w12668(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_77923 = c.fn->held_()[0];  Value K2_77924 = c[0]; Value n3_77925 = c[1]; Value z_77926 = c[2]; Value i0_77927 = c[3]; Value N8_77928 = c[4]; Value x02_77929 = c[5]; Value dx_77930 = c[6]; Value SP_77931 = c[7]; Value Y_77932 = c[8]; 
(void)({ const Value t183769[] = {K2_77924, n3_77925, z_77926, i0_77927, N8_77928, x02_77929, dx_77930, SP_77931, Y_77932}; call(first4_77923, undefined, t183769, uint32_t(9)); });
Value sd_77933 = get(get(K2_77924, NM(500), SITE(116366)), NM(492), SITE(116367)); const Value t183770 = K2_77924; needObject(t183770); Value c2_77934 = get(t183770, NM(186), SITE(116368)); Value css12_77935 = get(t183770, NM(555), SITE(116369)); double m3_77936 = ({ Value t183771 = get(K2_77924, NM(116), SITE(116370)); (num(t183771) / num(add(z_77926, get(K2_77924, NM(587), SITE(116371))))); });
if (truthy(({ const Value t183773 = ({ const Value t183772[] = {K2_77924, TX(1800)}; call(G.has4_2755, undefined, t183772, uint32_t(2)); }); !truthy(t183773) ? t183773 : Value((equal(z_77926, Value(900.0)) || equal(z_77926, Value(1800.0)))); }))) {
(void)f509(K2_77924, n3_77925, z_77926, i0_77927, N8_77928, x02_77929, dx_77930, SP_77931, Y_77932, made(SHAPE(1575), {Value(function(w12669, "share", 2, {K2_77924, sd_77933, n3_77925}, 2)), Value((equal(z_77926, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_77926, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t183775 = ({ const Value t183774[] = {K2_77924, TX(1810)}; call(G.has4_2755, undefined, t183774, uint32_t(2)); }); !truthy(t183775) ? t183775 : Value(equal(z_77926, Value(1800.0))); }))) {
(void)f509(K2_77924, n3_77925, z_77926, i0_77927, N8_77928, x02_77929, dx_77930, SP_77931, Y_77932, made(SHAPE(1575), {Value(function(w12671, "share", 1, {sd_77933, K2_77924}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t183778 = ({ const Value t183777 = ({ const Value t183776[] = {K2_77924, TX(1810)}; call(G.has4_2755, undefined, t183776, uint32_t(2)); }); !truthy(t183777) ? t183777 : Value(less(get(K2_77924, NM(613), SITE(116372)), Value(0.5), 0)); }); !truthy(t183778) ? t183778 : Value((((equal(z_77926, Value(260.0)) || equal(z_77926, Value(480.0))) || equal(z_77926, Value(900.0))) || equal(z_77926, Value(1800.0)))); }))) {
{
double G22_77943 = (num(z_77926) * 0.2); double a2_77944 = (std::floor(((num(i0_77927) * num(dx_77930)) / G22_77943)) - 1.0); double b_77945 = (std::ceil(((num(add(i0_77927, N8_77928)) * num(dx_77930)) / G22_77943)) + 1.0); Value y02_77946 = ({ Value t183779 = get(get(K2_77924, NM(476), SITE(116373)), NM(8), SITE(116374)); add(t183779, get(get(K2_77924, NM(476), SITE(116375)), NM(140), SITE(116376))); });
(void)({ const Value t183780 = c2_77934; invoke(t183780, NM(119), SITE(116377), nullptr, uint32_t(0)); });
double any2_77947 = 0.0;
{ Box* g_77948 = box(Value(a2_77944));
for (bool t183781 = false;; t183781 = true) { if (t183781) { g_77948 = box(g_77948->v); (g_77948->v = Value((num(g_77948->v) + 1.0)));
 } if (!less(g_77948->v, Value(b_77945), 2)) break;
{
double X_77950 = (num(({ Value t183782 = g_77948->v; add(t183782, f12673(1.0, sd_77933, g_77948, n3_77925)); })) * G22_77943);
if ((less(f12673(0.0, sd_77933, g_77948, n3_77925), Value(0.5), 1) || less(({ const Value t183783 = get(K2_77924, NM(500), SITE(116378)); ({ const Value t183784[] = {Value(X_77950), Value(function(w12674, "", 1, {}, 2))}; invoke(t183783, NM(267), SITE(116379), t183784, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_77951 = ({ const Value t183785 = K2_77924; ({ const Value t183786[] = {Value(X_77950), z_77926}; invoke(t183785, NM(592), SITE(116380), t183786, uint32_t(2)); }); }); Value y_77952 = ({ Value t183791 = ({ const Value t183787 = K2_77924; ({ const Value t183788[] = {({ const Value t183789 = get(K2_77924, NM(104), SITE(116381)); ({ const Value t183790[] = {Value(X_77950), z_77926}; invoke(t183789, NM(81), SITE(116382), t183790, uint32_t(2)); }); }), z_77926}; invoke(t183787, NM(593), SITE(116383), t183788, uint32_t(2)); }); }); add(t183791, Value(((num(z_77926) * (0.02 + (0.045 * num(f12673(2.0, sd_77933, g_77948, n3_77925))))) * m3_77936))); }); double w_77953 = ((num(z_77926) * (0.03 + (0.05 * num(f12673(3.0, sd_77933, g_77948, n3_77925))))) * m3_77936); double h4_77954 = (w_77953 * (0.1 + (0.1 * num(f12673(4.0, sd_77933, g_77948, n3_77925)))));
if ((less(y_77952, y02_77946, 1) || (h4_77954 < 0.8))) {
continue;
}
(void)(any2_77947 = 1.0);
{ double e_77957 = 0.0;
for (; (e_77957 <= 9.0); (e_77957 = (e_77957 + 1.0))) {
{
double t_77958 = ({ double t183793 = (e_77957 / 9.0); (t183793 * G.TAU8_1155); }); double k_77959 = (0.8 + (0.35 * num(({ const Value t183794[] = {sd_77933, g_77948->v, Value(Jmod(e_77957, 9.0))}; call(G.hash_268, undefined, t183794, uint32_t(3)); }))));
(void)({ const Value t183795 = c2_77934; const Value t183796 = element(t183795, (truthy(e_77957) ? TX(257) : TX(258))); ({ const Value t183797[] = {add(add(x_77951, Value(((std::cos(t_77958) * w_77953) * k_77959))), Value((h4_77954 * std::sin(t_77958)))), add(y_77952, Value(((std::sin(t_77958) * h4_77954) * k_77959)))}; call(t183796, t183795, t183797, uint32_t(2)); }); });
}
} }
(void)({ const Value t183798 = c2_77934; invoke(t183798, NM(277), SITE(116384), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_77947)) {
{
(void)({ const Value t183804 = ({ const Value t183799[] = {({ const Value t183800 = K2_77924; ({ const Value t183801[] = {z_77926, ({ const Value t183802 = get(K2_77924, NM(207), SITE(116385)); ({ const Value t183803[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t183802, NM(193), SITE(116386), t183803, uint32_t(1)); }); })}; invoke(t183800, NM(372), SITE(116387), t183801, uint32_t(2)); }); }), Value(0.85)}; call(css12_77935, undefined, t183799, uint32_t(2)); }); set(c2_77934, NM(27), t183804, SITE(116388)); t183804; });
(void)({ const Value t183805 = c2_77934; invoke(t183805, NM(204), SITE(116389), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t183807 = ({ const Value t183806[] = {K2_77924, TX(12355)}; call(G.has4_2755, undefined, t183806, uint32_t(2)); }); !truthy(t183807) ? t183807 : Value((((equal(z_77926, Value(260.0)) || equal(z_77926, Value(480.0))) || equal(z_77926, Value(900.0))) || equal(z_77926, Value(1800.0)))); }))) {
{
Value l_77960 = Value(array()); double gap3_77961 = (num(element(made(SHAPE(1895), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_77926)) * m3_77936); double rows6_77962 = (equal(z_77926, Value(260.0)) ? 5.0 : 7.0);
{ double q2_77963 = 0.0;
for (; (q2_77963 < rows6_77962); (q2_77963 = (q2_77963 + 1.0))) {
{
double G22_77964 = 14.0;
bool on14_77965 = false;
{ double i_77966 = 0.0;
for (; less(Value(i_77966), N8_77928, 0); (i_77966 = (i_77966 + 1.0))) {
{
double X_77967 = (num(add(i0_77927, Value(i_77966))) * num(dx_77930)); double g_77968 = std::floor((num(add(i0_77927, Value(i_77966))) / G22_77964)); bool yes_77969 = (less(({ const Value t183810[] = {sd_77933, Value((1680.0 + q2_77963)), Value(g_77968), n3_77925}; call(G.hash_268, undefined, t183810, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t183811 = get(K2_77924, NM(500), SITE(116390)); ({ const Value t183812[] = {Value(X_77967), Value(function(w12675, "", 1, {}, 2))}; invoke(t183811, NM(267), SITE(116391), t183812, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_77969) {
{
(void)(on14_77965 = false);
continue;
}
}
Value x_77970 = add(x02_77929, Value((i_77966 * num(SP_77931)))); Value y_77971 = ({ Value t183817 = ({ Value t183815 = element(Y_77932, i_77966); add(t183815, Value((gap3_77961 * ({ double t183814 = (q2_77963 + 0.6); (t183814 + (0.3 * num(({ const Value t183813[] = {sd_77933, Value(1685.0), Value(g_77968), Value(q2_77963)}; call(G.hash_268, undefined, t183813, uint32_t(4)); })))); })))); }); add(t183817, Value((1.6 * num(({ const Value t183816[] = {sd_77933, Value((1690.0 + q2_77963)), Value((X_77967 / (num(z_77926) * 0.1)))}; call(G.noise_269, undefined, t183816, uint32_t(3)); }))))); });
(void)({ const Value t183818 = l_77960; ({ const Value t183819[] = {listed({x_77970, y_77971, Value(on14_77965)})}; invoke(t183818, NM(2), SITE(116392), t183819, uint32_t(1)); }); });
(void)(on14_77965 = true);
}
} }
}
} }
(void)({ const Value t183820 = c2_77934; invoke(t183820, NM(119), SITE(116393), nullptr, uint32_t(0)); });
for (Walk t183821(l_77960); t183821.next();) { const Value t183822 = listOf(t183821.now()); Value x_77973 = element(t183822, 0.0); Value y_77974 = element(t183822, 1.0); Value on14_77975 = element(t183822, 2.0);
(void)({ const Value t183823 = c2_77934; const Value t183824 = element(t183823, (truthy(on14_77975) ? TX(257) : TX(258))); ({ const Value t183825[] = {x_77973, y_77974}; call(t183824, t183823, t183825, uint32_t(2)); }); });
}
(void)({ const Value t183833 = ({ const Value t183826[] = {({ const Value t183827 = K2_77924; ({ const Value t183828[] = {z_77926, ({ const Value t183829 = K2_77924; ({ const Value t183830[] = {({ const Value t183831 = get(K2_77924, NM(207), SITE(116394)); ({ const Value t183832[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t183831, NM(193), SITE(116395), t183832, uint32_t(1)); }); }), Value(0.5)}; invoke(t183829, NM(584), SITE(116396), t183830, uint32_t(2)); }); })}; invoke(t183827, NM(372), SITE(116397), t183828, uint32_t(2)); }); }), Value(0.62)}; call(css12_77935, undefined, t183826, uint32_t(2)); }); set(c2_77934, NM(289), t183833, SITE(116398)); t183833; });
(void)({ const double t183834 = Jmax(0.7, (1.1 * m3_77936)); set(c2_77934, NM(290), Value(t183834), SITE(116399)); t183834; });
(void)({ const Value t183835 = c2_77934; invoke(t183835, NM(291), SITE(116400), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t183837 = ({ const Value t183836[] = {K2_77924, TX(12355)}; call(G.has4_2755, undefined, t183836, uint32_t(2)); }); !truthy(t183837) ? t183837 : Value((equal(z_77926, Value(260.0)) || equal(z_77926, Value(150.0)))); }))) {
for (Walk t183838(({ const Value t183840 = (equal(z_77926, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t183840, NM(71), SITE(116401), nullptr, uint32_t(0)); })); t183838.next();) { const Value t183839 = listOf(t183838.now()); Value e_77976 = element(t183839, 0.0); Value zz_77977 = element(t183839, 1.0);
(void)f512(K2_77924, made(SHAPE(1574), {zz_77977, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_77977) / 46.0)) | i32(0.0)))), Value(function(w12676, "has", 1, {}, 2)), G.strip2_2759}));
}
}
if (truthy(({ const Value t183842 = ({ const Value t183841[] = {K2_77924, TX(12355)}; call(G.has4_2755, undefined, t183841, uint32_t(2)); }); !truthy(t183842) ? t183842 : Value((equal(z_77926, Value(95.0)) || equal(z_77926, Value(68.0)))); }))) {
for (Walk t183843((equal(z_77926, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t183843.next();) { Value zz_77979 = t183843.now();
(void)f512(K2_77924, made(SHAPE(1574), {zz_77979, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_77926, Value(68.0)) ? 1.0 : 0.0))), Value(function(w12677, "has", 1, {}, 2)), G.strip2_2759}));
}
}
if (truthy(({ const Value t183845 = ({ const Value t183844[] = {K2_77924, TX(2560)}; call(G.has4_2755, undefined, t183844, uint32_t(2)); }); !truthy(t183845) ? t183845 : Value(((equal(z_77926, Value(480.0)) || equal(z_77926, Value(900.0))) || equal(z_77926, Value(1800.0)))); }))) {
{
Value d_77982 = Value(array()); Value D11_77983 = Value(array());
{ double i_77989 = 0.0;
for (; less(Value(i_77989), N8_77928, 0); (i_77989 = (i_77989 + 1.0))) {
{
double X_77990 = (num(add(i0_77927, Value(i_77989))) * num(dx_77930)); Value w_77991 = f12678(X_77990, K2_77924); double v_77992 = (truthy(w_77991) ? Jmax(0.0, (num(add(({ Value t183849 = ({ const Value t183847[] = {sd_77933, add(Value(1700.0), n3_77925), Value((X_77990 / (num(z_77926) * 0.34)))}; call(G.noise_269, undefined, t183847, uint32_t(3)); }); add(t183849, Value((0.5 * num(({ const Value t183848[] = {sd_77933, add(Value(1705.0), n3_77925), Value((X_77990 / (num(z_77926) * 0.1)))}; call(G.noise_269, undefined, t183848, uint32_t(3)); }))))); }), w_77991)) - 0.42)) : 0.0);
(void)({ const Value t183850 = d_77982; ({ const Value t183851[] = {Value(v_77992)}; invoke(t183850, NM(2), SITE(116402), t183851, uint32_t(1)); }); });
(void)({ const Value t183852 = D11_77983; ({ const Value t183853[] = {Value(((((Jmin(1.0, (v_77992 * 1.7)) * (0.72 + (0.5 * num(({ const Value t183854[] = {sd_77933, add(Value(1707.0), n3_77925), Value((X_77990 / (num(z_77926) * 0.07)))}; call(G.noise_269, undefined, t183854, uint32_t(3)); }))))) * num(z_77926)) * 0.07) * m3_77936))}; invoke(t183852, NM(2), SITE(116403), t183853, uint32_t(1)); }); });
}
} }
Value base11_77984 = ({ const Value t183855 = K2_77924; ({ const Value t183856[] = {({ const Value t183857 = get(K2_77924, NM(207), SITE(116404)); ({ const Value t183858[] = {(truthy(({ const Value t183863[] = {K2_77924, TX(12356)}; call(G.has4_2755, undefined, t183863, uint32_t(2)); })) ? ({ const Value t183859 = K2_77924; ({ const Value t183860[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K2_77924, NM(583), SITE(116405))) * 0.7))}; invoke(t183859, NM(556), SITE(116406), t183860, uint32_t(3)); }); }) : ({ const Value t183861 = K2_77924; ({ const Value t183862[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K2_77924, NM(583), SITE(116407))) * 0.35))}; invoke(t183861, NM(556), SITE(116408), t183862, uint32_t(3)); }); }))}; invoke(t183857, NM(193), SITE(116409), t183858, uint32_t(1)); }); }), Value(0.45)}; invoke(t183855, NM(584), SITE(116410), t183856, uint32_t(2)); }); }); double R6_77985 = (equal(z_77926, Value(480.0)) ? 5.0 : (equal(z_77926, Value(900.0)) ? 4.0 : 3.0));
{ Box* e_77995 = box(Value(0.0));
for (bool t183864 = false;; t183864 = true) { if (t183864) { e_77995 = box(e_77995->v); (e_77995->v = Value((num(e_77995->v) + 1.0)));
 } if (!less(e_77995->v, Value(R6_77985), 0)) break;
{
double a2_77996 = (-1.0);

(void)({ const Value t183865 = c2_77934; invoke(t183865, NM(119), SITE(116411), nullptr, uint32_t(0)); });
{ double i_78001 = 0.0;
for (; less(Value(i_78001), N8_77928, 2); (i_78001 = (i_78001 + 1.0))) {
{
if ((f12681(i_78001, N8_77928, d_77982, e_77995) && (a2_77996 < 0.0))) {
(void)(a2_77996 = i_78001);
}
if ((f12681(i_78001, N8_77928, d_77982, e_77995) || (a2_77996 < 0.0))) {
continue;
}
if ((({ double t183867 = i_78001; (t183867 - a2_77996); }) > 2.0)) {
{
(void)({ const Value t183868 = c2_77934; ({ const Value t183869[] = {add(x02_77929, Value((a2_77996 * num(SP_77931)))), f12682(a2_77996, Y_77932, D11_77983, e_77995, R6_77985)}; invoke(t183868, NM(326), SITE(116412), t183869, uint32_t(2)); }); });
{ double q2_78002 = (a2_77996 + 1.0);
for (; ({ double t183871 = q2_78002; (t183871 < i_78001); }); (q2_78002 = (q2_78002 + 1.0))) {
(void)({ const Value t183872 = c2_77934; ({ const Value t183873[] = {add(x02_77929, Value(((q2_78002 - 0.5) * num(SP_77931)))), Value(({ double t183876 = (num(({ Value t183874 = f12682(q2_78002, Y_77932, D11_77983, e_77995, R6_77985); add(t183874, f12682((q2_78002 - 1.0), Y_77932, D11_77983, e_77995, R6_77985)); })) / 2.0); (t183876 - (1.6 * ({ double t183875 = q2_78002; f12680(t183875, num(e_77995->v), d_77982, sd_77933, i0_77927, m3_77936); }))); })), add(x02_77929, Value((q2_78002 * num(SP_77931)))), Value(({ Value t183878 = f12682(q2_78002, Y_77932, D11_77983, e_77995, R6_77985); (num(t183878) - (0.2 * ({ double t183877 = q2_78002; f12680(t183877, num(e_77995->v), d_77982, sd_77933, i0_77927, m3_77936); }))); }))}; invoke(t183872, NM(327), SITE(116413), t183873, uint32_t(4)); }); });
} }
{ double q2_78003 = (i_78001 - 1.0);
for (; ({ double t183880 = q2_78003; (t183880 >= a2_77996); }); (q2_78003 = (q2_78003 - 1.0))) {
(void)({ const Value t183881 = c2_77934; ({ const Value t183882[] = {add(x02_77929, Value((q2_78003 * num(SP_77931)))), ({ Value t183885 = ({ Value t183883 = f12682(q2_78003, Y_77932, D11_77983, e_77995, R6_77985); add(t183883, Value((num(element(D11_77983, q2_78003)) / R6_77985))); }); add(t183885, Value(((0.5 + (2.4 * num(({ const Value t183884[] = {sd_77933, Value(1708.0), add(i0_77927, Value(q2_78003)), e_77995->v}; call(G.hash_268, undefined, t183884, uint32_t(4)); })))) * m3_77936))); })}; invoke(t183881, NM(276), SITE(116414), t183882, uint32_t(2)); }); });
} }
(void)({ const Value t183886 = c2_77934; invoke(t183886, NM(277), SITE(116415), nullptr, uint32_t(0)); });
}
}
(void)(a2_77996 = (-1.0));
}
} }
(void)({ const Value t183893 = ({ const Value t183887[] = {({ const Value t183888 = K2_77924; ({ const Value t183889[] = {z_77926, ({ const Value t183890 = K2_77924; ({ const Value t183891[] = {base11_77984, (truthy(double(i32(num(e_77995->v)) & i32(1.0))) ? G.BLACK3_1158 : G.WHITE3_1156), Value((truthy(double(i32(num(e_77995->v)) & i32(1.0))) ? 0.1 : ({ double t183892 = (0.035 * (R6_77985 - num(e_77995->v))); (t183892 * num(get(get(K2_77924, NM(207), SITE(116416)), NM(576), SITE(116417)))); })))}; invoke(t183890, NM(556), SITE(116418), t183891, uint32_t(3)); }); })}; invoke(t183888, NM(372), SITE(116419), t183889, uint32_t(2)); }); })}; call(css12_77935, undefined, t183887, uint32_t(1)); }); set(c2_77934, NM(27), t183893, SITE(116420)); t183893; });
(void)({ const Value t183894[] = {Value(function(w12683, "", 0, {c2_77934}, 2))}; call(G.plain2_1087, undefined, t183894, uint32_t(1)); });
}
} }
}
}
if (truthy(({ const Value t183896 = ({ const Value t183895[] = {K2_77924, TX(12356)}; call(G.has4_2755, undefined, t183895, uint32_t(2)); }); !truthy(t183896) ? t183896 : Value(equal(z_77926, Value(53.0))); }))) {
(void)f512(K2_77924, made(SHAPE(1528), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w12684, "has", 1, {}, 2)), G.shore_2758}));
}
return undefined;
}
// wet3 88395
Value w12694(const Call& c) { (void)c;     Value K2_78059 = c[0]; Value i_78060 = c[1]; 
Value R6_78061 = ({ const Value t184032 = get(({ Value t184030 = get(K2_78059, NM(646), SITE(116514)); element(t184030, get(K2_78059, NM(647), SITE(116515))); }), NM(701), SITE(116516)); truthy(t184032) ? t184032 : get(({ Value t184031 = get(K2_78059, NM(646), SITE(116517)); element(t184031, get(K2_78059, NM(649), SITE(116518))); }), NM(701), SITE(116519)); });
return ({ const Value t184037 = ({ const Value t184033 = R6_78061; !truthy(t184033) ? t184033 : Value(less(get(i_78060, NM(493), SITE(116520)), Value(70.0), 1)); }); !truthy(t184037) ? t184037 : Value(({ Value t184036 = ({ const Value t184034 = get(K2_78059, NM(104), SITE(116521)); ({ const Value t184035[] = {get(i_78060, NM(103), SITE(116522)), get(i_78060, NM(493), SITE(116523))}; invoke(t184034, NM(81), SITE(116524), t184035, uint32_t(2)); }); }); less(t184036, add(get(R6_78061, NM(702), SITE(116525)), Value(0.3)), 0); })); });
}
// chest 88417
Value w12704(const Call& c) { (void)c;     Value e_78076 = c[0]; 
return Value((less(get(e_78076, NM(614), SITE(116546)), Value(270.0), 1) && less(get(e_78076, NM(614), SITE(116547)), Value(358.0), 0)));
}
// function 88950
Value w12757(const Call& c) { (void)c;     Value a2_78289 = c[0]; 
return listed({listed({a2_78289, Value(0.0)}), listed({a2_78289, Value(1.05)})});
}
// headframe 90404
Value w12881(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78836 = c[0]; Value i_78837 = c[1]; Value T6_78838 = c[2]; 
const Value t185666 = T6_78838; needObject(t185666); Value r4_78839 = get(t185666, NM(61), SITE(117461)); Value P15_78840 = ({ const Value t185667[] = {K2_78836, get(T6_78838, NM(477), SITE(117462)), add(get(T6_78838, NM(8), SITE(117463)), Value(1.0)), get(T6_78838, NM(302), SITE(117464)), get(T6_78838, NM(49), SITE(117465)), Value((less(({ const Value t185668[] = {Value(1.0)}; call(r4_78839, undefined, t185668, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2825, undefined, t185667, uint32_t(6)); }); Value wood5_78841 = ({ const Value t185669 = T6_78838; ({ const Value t185670[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t185669, NM(559), SITE(117466), t185670, uint32_t(1)); }); }); Value rust2_78842 = ({ const Value t185671 = T6_78838; ({ const Value t185672[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t185671, NM(559), SITE(117467), t185672, uint32_t(1)); }); });
(void)({ const double t185673 = 0.9; set(get(K2_78836, NM(186), SITE(117468)), NM(290), Value(t185673), SITE(117469)); t185673; });
for (Walk t185674(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t185674.next();) { const Value t185675 = listOf(t185674.now()); Value a2_78843 = element(t185675, 0.0); Value w_78844 = element(t185675, 1.0); Value h4_78845 = element(t185675, 2.0);
(void)({ const Value t185676 = P15_78840; ({ const Value t185677[] = {listed({listed({Value((num(a2_78843) - (num(w_78844) / 2.0))), Value((-1.0))}), listed({Value((num(a2_78843) - (num(w_78844) * 0.1))), h4_78845}), listed({add(a2_78843, Value((num(w_78844) * 0.12))), Value((num(h4_78845) * 0.96))}), listed({add(a2_78843, Value((num(w_78844) / 2.0))), Value((-1.0))})}), ({ const Value t185678 = T6_78838; ({ const Value t185679[] = {(less(({ const Value t185680[] = {Value(2.0)}; call(r4_78839, undefined, t185680, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t185678, NM(559), SITE(117470), t185679, uint32_t(1)); }); })}; invoke(t185676, NM(562), SITE(117471), t185677, uint32_t(2)); }); });
}
(void)({ const Value t185681 = P15_78840; ({ const Value t185682[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t185683 = T6_78838; ({ const Value t185684[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t185683, NM(559), SITE(117472), t185684, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T6_78838, NM(302), SITE(117473))))))}; invoke(t185681, NM(210), SITE(117474), t185682, uint32_t(3)); }); });
(void)({ const Value t185685 = P15_78840; ({ const Value t185686[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t185685, NM(349), SITE(117475), t185686, uint32_t(5)); }); });
(void)({ const Value t185687 = P15_78840; ({ const Value t185688[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t185687, NM(210), SITE(117476), t185688, uint32_t(1)); }); });
(void)({ const Value t185689 = P15_78840; ({ const Value t185690[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood5_78841}; invoke(t185689, NM(476), SITE(117477), t185690, uint32_t(5)); }); });
(void)({ const Value t185691 = P15_78840; ({ const Value t185692[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_78842}; invoke(t185691, NM(562), SITE(117478), t185692, uint32_t(2)); }); });
(void)({ const Value t185693 = P15_78840; ({ const Value t185694[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t185693, NM(210), SITE(117479), t185694, uint32_t(1)); }); });
(void)({ const Value t185695 = P15_78840; ({ const Value t185696[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_78842}; invoke(t185695, NM(476), SITE(117480), t185696, uint32_t(5)); }); });
(void)({ const Value t185697 = P15_78840; ({ const Value t185698[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t185699 = T6_78838; ({ const Value t185700[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t185699, NM(559), SITE(117481), t185700, uint32_t(1)); }); })}; invoke(t185697, NM(562), SITE(117482), t185698, uint32_t(2)); }); });
(void)({ const Value t185701 = P15_78840; ({ const Value t185702[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t185703 = T6_78838; ({ const Value t185704[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t185703, NM(559), SITE(117483), t185704, uint32_t(1)); }); })}; invoke(t185701, NM(476), SITE(117484), t185702, uint32_t(5)); }); });
(void)({ const Value t185705 = T6_78838; ({ const Value t185706[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t185705, NM(24), SITE(117485), t185706, uint32_t(3)); }); });
return undefined;
}
// tiedhorse 90960
Value w12941(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79227 = c[0]; Value q2_79228 = c[1]; Value T6_79229 = c[2]; 
Value P15_79230 = ({ const Value t186993[] = {K2_79227, q2_79228, T6_79229}; call(G.straight2_2864, undefined, t186993, uint32_t(3)); }); Value wood5_79231 = ({ const Value t186994 = T6_79229; ({ const Value t186995[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t186994, NM(204), SITE(118355), t186995, uint32_t(1)); }); });
(void)({ const Value t186996 = P15_79230; ({ const Value t186997[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood5_79231, Value(Jmax(1.6, (0.1 * num(get(T6_79229, NM(302), SITE(118356))))))}; invoke(t186996, NM(210), SITE(118357), t186997, uint32_t(3)); }); });
{ double j_79232 = 0.0;
for (; ({ double t187001 = j_79232; (t187001 < (1.0 + double(i32((num(({ const Value t186999 = T6_79229; ({ const Value t187000[] = {Value(1.0)}; invoke(t186999, NM(61), SITE(118358), t187000, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_79232 = (j_79232 + 1.0))) {
(void)({ const Value t187002 = K2_79227; ({ const Value t187003[] = {TX(2138), Value(({ double t187004 = (num(get(q2_79228, NM(103), SITE(118359))) - 1.2); (t187004 + (j_79232 * 2.6)); })), add(get(q2_79228, NM(493), SITE(118360)), Value(0.4)), made(SHAPE(1927), {Value((truthy(j_79232) ? (-1.0) : 1.0)), Value(0.28), ({ Value t187007 = listed({TX(12535), TX(12536), TX(897)}); element(t187007, double(i32((num(({ const Value t187005 = T6_79229; ({ const Value t187006[] = {Value((2.0 + j_79232))}; invoke(t187005, NM(61), SITE(118361), t187006, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(12538), Value(({ double t187008 = (num(get(K2_79227, NM(502), SITE(118362))) * 1.6); (t187008 + j_79232); }))})}; invoke(t187002, NM(1152), SITE(118363), t187003, uint32_t(4)); }); });
} }
if (less(({ const Value t187009 = T6_79229; ({ const Value t187010[] = {Value(5.0)}; invoke(t187009, NM(61), SITE(118364), t187010, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t187011 = K2_79227; ({ const Value t187012[] = {add(get(q2_79228, NM(103), SITE(118365)), Value(3.0)), get(q2_79228, NM(493), SITE(118366)), ({ Obj* t187013 = object(3); copyInto(t187013, ({ const Value t187014[] = {K2_79227, Value(Jmod(num(get(q2_79228, NM(495), SITE(118367))), 61.0))}; call(G.cowboy_2866, undefined, t187014, uint32_t(2)); })); t187013->put(NM(361), TX(500)); t187013->put(NM(370), Value((-1.0))); Value{t187013}; })}; invoke(t187011, NM(505), SITE(118368), t187012, uint32_t(3)); }); });
}
return undefined;
}
// utahjuniper 91548
Value w13014(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t187850[] = {Value(6.0), G.utah_2900}; call(G.set5_2894, undefined, t187850, uint32_t(2)); });
}
// summer2 92328
Value w13063(const Call& c) { Globals& G = *now_; (void)c;     Value e_79761 = c[0]; 
return ({ const bool t188125 = (less(get(e_79761, NM(614), SITE(119038)), Value(130.0), 1) && less(get(e_79761, NM(614), SITE(119039)), Value(270.0), 0)); !t188125 ? Value(t188125) : ({ const Value t188124[] = {e_79761}; call(G.dry_2939, undefined, t188124, uint32_t(1)); }); });
}
// species 92712
Value w13080(const Call& c) { (void)c;     Value r4_79789 = c[0]; 
return (less(r4_79789, Value(0.5), 0) ? listed({TX(2567), Value(2.0), Value(4.6)}) : (less(r4_79789, Value(0.74), 0) ? listed({TX(12632), Value(0.8), Value(1.8)}) : (less(r4_79789, Value(0.88), 0) ? listed({TX(12633), Value(0.8), Value(1.6)}) : listed({TX(542), Value(0.7), Value(2.4)}))));
}
// houseboats 94074
Value w13185(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80370 = c[0]; Value i_80371 = c[1]; Value T6_80372 = c[2]; 
Value o_80373 = ({ const Value t189540[] = {K2_80370, i_80371, T6_80372, Value(0.8), Value(400.0)}; call(G.afloat2_2700, undefined, t189540, uint32_t(5)); });
if (!truthy(o_80373)) {
return undefined;
}
Value P15_80374 = ({ const Value t189541[] = {K2_80370, get(o_80373, NM(790), SITE(119858)), made(SHAPE(1889), {get(o_80373, NM(370), SITE(119859)), Value(Jmax(1.0, (2.1 / num(get(o_80373, NM(302), SITE(119860))))))})}; call(G.kit3_2978, undefined, t189541, uint32_t(3)); }); Value q2_80375 = ({ Value t189542 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t189542, Jmod(num(get(i_80371, NM(492), SITE(119861))), 3.0)); });
(void)({ const Value t189543 = P15_80374; ({ const Value t189544[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t189543, NM(562), SITE(119862), t189544, uint32_t(2)); }); });
(void)({ const Value t189545 = P15_80374; ({ const Value t189546[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t189545, NM(476), SITE(119863), t189546, uint32_t(5)); }); });
(void)({ const Value t189547 = P15_80374; ({ const Value t189548[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_80371, NM(492), SITE(119864)), made(SHAPE(518), {Value(0.9)})}; invoke(t189547, NM(569), SITE(119865), t189548, uint32_t(10)); }); });
(void)({ const Value t189549 = P15_80374; ({ const Value t189550[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_80375}; invoke(t189549, NM(476), SITE(119866), t189550, uint32_t(5)); }); });
(void)({ const Value t189551 = P15_80374; ({ const Value t189552[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P15_80374, NM(190), SITE(119867)), Value(0.9)}; invoke(t189551, NM(210), SITE(119868), t189552, uint32_t(3)); }); });
(void)({ const Value t189553 = P15_80374; ({ const Value t189554[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_80375}; invoke(t189553, NM(562), SITE(119869), t189554, uint32_t(2)); }); });
(void)({ const Value t189555 = P15_80374; ({ const Value t189556[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P15_80374, NM(302), SITE(119870))))))}; invoke(t189555, NM(210), SITE(119871), t189556, uint32_t(3)); }); });
if (truthy(({ const Value t189557[] = {K2_80370}; call(G.day6_2979, undefined, t189557, uint32_t(1)); }))) {
{ double e_80376 = 0.0;
for (; (e_80376 < 3.0); (e_80376 = (e_80376 + 1.0))) {
(void)({ const Value t189559 = P15_80374; ({ const Value t189560[] = {listed({listed({listed({Value(((-7.0) + (e_80376 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_80376 * 4.0))), Value(5.4)})})}), ({ Value t189561 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t189561, e_80376); }), Value(Jmax(1.6, (0.4 * num(get(P15_80374, NM(302), SITE(119872))))))}; invoke(t189559, NM(210), SITE(119873), t189560, uint32_t(3)); }); });
} }
}
(void)({ const Value t189562 = P15_80374; ({ const Value t189563[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P15_80374, NM(190), SITE(119874)), Value(0.9)}; invoke(t189562, NM(210), SITE(119875), t189563, uint32_t(3)); }); });
(void)({ const Value t189564[] = {K2_80370, P15_80374, Value((-11.0)), Value(14.0)}; call(G.wake3_2701, undefined, t189564, uint32_t(4)); });
(void)({ const Value t189565[] = {K2_80370, P15_80374, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror3_1168, undefined, t189565, uint32_t(5)); });
(void)({ const double t189566 = 1.0; set(get(K2_80370, NM(186), SITE(119876)), NM(30), Value(t189566), SITE(119877)); t189566; });
return undefined;
}
// function 94562
Value w13229(const Call& c) { (void)c;     Value v_80656 = c[0]; 
return Value((num(v_80656) * 0.86));
}
// function 95452
Value w13334(const Call& c) { (void)c;     const Value t191859 = listOf(c[0]); Value a2_81247 = element(t191859, 0.0); Value b_81248 = element(t191859, 1.0); 
return listed({a2_81247, Value((5.6 - num(b_81248)))});
}
// bulbs 96147
Value w13418(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81691 = c[0]; Value P15_81692 = c[1]; Value a2_81693 = c[2]; Value b_81694 = c[3]; Value d_81695 = c[4]; Value e_81696 = c[5]; Value n3_81697 = c[6]; Value t192953 = c[7]; if (t192953.undef()) t192953 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_81698 = t192953; Value t192954 = c[8]; if (t192954.undef()) t192954 = Value(1.6); Value r4_81699 = t192954; Value t192955 = c[9]; if (t192955.undef()) t192955 = Value(2.4); Value v_81700 = t192955; 
if (less(get(get(K2_81691, NM(207), SITE(122001)), NM(65), SITE(122002)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t192956[] = {K2_81691, P15_81692, Value(function(w13419, "", 2, {n3_81697, a2_81693, d_81695, b_81694, e_81696, v_81700, r4_81699, q2_81698}, 2))}; call(G.alive_2608, undefined, t192956, uint32_t(3)); });
return undefined;
}
// species 97094
Value w13484(const Call& c) { (void)c;     Value r4_82135 = c[0]; 
return (less(r4_82135, Value(0.8), 0) ? listed({TX(26), Value(0.5), Value(1.3)}) : (less(r4_82135, Value(0.94), 0) ? listed({TX(2014), Value(0.6), Value(1.6)}) : listed({TX(2567), Value(2.4), Value(5.0)})));
}
// function 98009
Value w13589(const Call& c) { (void)c;     Value __82579 = c[0]; Value j_82580 = c[1]; 
return ((equal(j_82580, Value(1.0)) || equal(j_82580, Value(4.0))) ? TX(1605) : TX(1604));
}
// each 98016
Value w13593(const Call& c) { (void)c;     Value j_82588 = c[0]; 
return made(SHAPE(229), {Value((equal(j_82588, Value(1.0)) ? 0.7 : 1.0))});
}
// brassband 98357
Value w13658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82881 = c[0]; Value q2_82882 = c[1]; Value T6_82883 = c[2]; 
{ double j_82886 = 0.0;
for (; (j_82886 < 5.0); (j_82886 = (j_82886 + 1.0))) {
(void)({ const Value t195472 = K2_82881; ({ const Value t195473[] = {({ Value t195474 = get(q2_82882, NM(103), SITE(123383)); add(t195474, Value((j_82886 * 1.3))); }), get(q2_82882, NM(493), SITE(123384)), ({ Obj* t195475 = object(8); copyInto(t195475, ({ const Value t195476 = K2_82881; ({ const Value t195477[] = {({ Value t195478 = get(q2_82882, NM(495), SITE(123385)); add(t195478, Value(j_82886)); })}; invoke(t195476, NM(631), SITE(123386), t195477, uint32_t(1)); }); })); t195475->put(NM(460), TX(13067)); t195475->put(NM(258), TX(12930)); t195475->put(NM(297), Value(1.0)); t195475->put(NM(469), TX(13067)); t195475->put(NM(84), TX(774)); t195475->put(NM(496), Value(({ double t195479 = (num(get(K2_82881, NM(502), SITE(123387))) * 3.0); (t195479 + j_82886); }))); t195475->put(NM(370), Value(1.0)); Value{t195475}; })}; invoke(t195472, NM(505), SITE(123388), t195473, uint32_t(3)); }); });
} }
Value P15_82884 = ({ const Value t195480[] = {K2_82881, add(get(q2_82882, NM(103), SITE(123389)), Value(6.6)), get(q2_82882, NM(493), SITE(123390)), get(T6_82883, NM(190), SITE(123391))}; call(G.spot_3091, undefined, t195480, uint32_t(4)); }); Value g_82885 = ({ const Value t195481 = K2_82881; ({ const Value t195482[] = {({ const Value t195483 = K2_82881; ({ const Value t195484[] = {({ const Value t195485 = get(K2_82881, NM(207), SITE(123392)); ({ const Value t195486[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t195485, NM(193), SITE(123393), t195486, uint32_t(1)); }); }), get(get(K2_82881, NM(207), SITE(123394)), NM(104), SITE(123395)), Value(0.1)}; invoke(t195483, NM(556), SITE(123396), t195484, uint32_t(3)); }); })}; invoke(t195481, NM(555), SITE(123397), t195482, uint32_t(1)); }); });
{ double j_82887 = 0.0;
for (; (j_82887 < 4.0); (j_82887 = (j_82887 + 1.0))) {
{
Value Q6_82888 = ({ const Value t195488[] = {K2_82881, ({ Value t195489 = get(q2_82882, NM(103), SITE(123398)); add(t195489, Value((j_82887 * 1.3))); }), get(q2_82882, NM(493), SITE(123399)), get(T6_82883, NM(190), SITE(123400))}; call(G.spot_3091, undefined, t195488, uint32_t(4)); });
(void)({ const Value t195490 = Q6_82888; ({ const Value t195491[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_82885, Value(Jmax(1.6, (0.06 * num(get(Q6_82888, NM(302), SITE(123401))))))}; invoke(t195490, NM(210), SITE(123402), t195491, uint32_t(3)); }); });
(void)({ const Value t195492 = Q6_82888; ({ const Value t195493[] = {Value(0.62), Value(1.43), Value(0.12), g_82885, Value(true)}; invoke(t195492, NM(349), SITE(123403), t195493, uint32_t(5)); }); });
}
} }
(void)({ const Value t195494 = P15_82884; ({ const Value t195495[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t195496 = T6_82883; ({ const Value t195497[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t195496, NM(204), SITE(123404), t195497, uint32_t(1)); }); }), Value(true)}; invoke(t195494, NM(349), SITE(123405), t195495, uint32_t(5)); }); });
(void)({ const Value t195498 = K2_82881; ({ const Value t195499[] = {add(get(q2_82882, NM(103), SITE(123406)), Value(6.1)), add(get(q2_82882, NM(493), SITE(123407)), Value(0.1)), ({ Obj* t195500 = object(4); copyInto(t195500, ({ const Value t195501 = K2_82881; ({ const Value t195502[] = {add(get(q2_82882, NM(495), SITE(123408)), Value(9.0))}; invoke(t195501, NM(631), SITE(123409), t195502, uint32_t(1)); }); })); t195500->put(NM(460), TX(13067)); t195500->put(NM(258), TX(12930)); t195500->put(NM(496), Value((num(get(K2_82881, NM(502), SITE(123410))) * 3.0))); Value{t195500}; })}; invoke(t195498, NM(505), SITE(123411), t195499, uint32_t(3)); }); });
return undefined;
}
// nestpole 98481
Value w13672(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82967 = c[0]; Value q2_82968 = c[1]; Value T6_82969 = c[2]; 
Value P15_82970 = ({ const Value t195777[] = {K2_82967, q2_82968, T6_82969}; call(G.straight3_3097, undefined, t195777, uint32_t(3)); }); Value wood5_82971 = ({ const Value t195778 = T6_82969; ({ const Value t195779[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t195778, NM(204), SITE(123567), t195779, uint32_t(1)); }); });
(void)({ const Value t195780 = P15_82970; ({ const Value t195781[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood5_82971, Value(Jmax(1.8, (0.18 * num(get(P15_82970, NM(302), SITE(123568))))))}; invoke(t195780, NM(210), SITE(123569), t195781, uint32_t(3)); }); });
(void)({ Value t195782 = get(T6_82969, NM(204), SITE(123570)); f2990(K2_82967, P15_82970, t195782, 0.0, 4.2, 1.5, 1.3, get(q2_82968, NM(495), SITE(123571))); });
return undefined;
}
// rice 100632
Value w13896(const Call& c) { Globals& G = *now_; (void)c;     Value d_83988 = c[0]; Value t198860 = c[1]; if (t198860.undef()) t198860 = Value(0.0); Value shift_83989 = t198860; Value t198861 = c[2]; if (t198861.undef()) t198861 = Value(0.0); Value high4_83990 = t198861; 
Value a2_83991 = ({ Value t198862 = G.RICE2_3179; element(t198862, element(f3073(Value(((num(d_83988) - 9.0) - num(shift_83989))), high4_83990), 0.0)); }); Value b_83992 = ({ Value t198863 = G.RICE2_3179; element(t198863, element(f3073(Value((num(add(d_83988, Value(9.0))) - num(shift_83989))), high4_83990), 0.0)); }); Value m3_83993 = ({ const Value t198864 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t198865[] = {Value(function(w13897, "", 1, {a2_83991, b_83992}, 2))}; invoke(t198864, NM(16), SITE(125602), t198865, uint32_t(1)); }); });
return listed({({ const Value t198866[] = {element(m3_83993, 0.0), Value(98.0), Value(0.6)}; call(G.mix3_265, undefined, t198866, uint32_t(3)); }), ({ const Value t198867[] = {element(m3_83993, 1.0), Value(124.0), Value(0.6)}; call(G.mix3_265, undefined, t198867, uint32_t(3)); }), ({ const Value t198868[] = {element(m3_83993, 2.0), Value(62.0), Value(0.6)}; call(G.mix3_265, undefined, t198868, uint32_t(3)); })});
}
// stick3 100646
Value w13902(const Call& c) { (void)c;     Value x02_84005 = c[0]; Value y02_84006 = c[1]; Value x12_84007 = c[2]; Value y12_84008 = c[3]; Value w0_84009 = c[4]; Value t198886 = c[5]; if (t198886.undef()) t198886 = w0_84009; Value w1_84010 = t198886; 
double d_84011 = ({ const double t198888 = ({ double t198887 = (num(x12_84007) - num(x02_84005)); Jhypot(t198887, (num(y12_84008) - num(y02_84006))); }); truthy(t198888) ? t198888 : 1.0; }); double a2_84012 = ((-(num(y12_84008) - num(y02_84006))) / d_84011); double b_84013 = ((num(x12_84007) - num(x02_84005)) / d_84011);
return listed({listed({add(x02_84005, Value((a2_84012 * num(w0_84009)))), add(y02_84006, Value((b_84013 * num(w0_84009))))}), listed({add(x12_84007, Value((a2_84012 * num(w1_84010)))), add(y12_84008, Value((b_84013 * num(w1_84010))))}), listed({Value((num(x12_84007) - (a2_84012 * num(w1_84010)))), Value((num(y12_84008) - (b_84013 * num(w1_84010))))}), listed({Value((num(x02_84005) - (a2_84012 * num(w0_84009)))), Value((num(y02_84006) - (b_84013 * num(w0_84009))))})});
}
// X 100680
double f13907(double u_84060, double bend4_84053) { 
return ((bend4_84053 * u_84060) * u_84060);
}
// areca 100696
Value w13908(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84067 = c[0]; 
Value m3_84068 = listed({({ const Value t198945[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_3184, undefined, t198945, uint32_t(6)); })});
{ double i_84070 = 0.0;
for (; (i_84070 < 7.0); (i_84070 = (i_84070 + 1.0))) {
{
double u_84071 = (i_84070 / 6.0); Value a2_84072 = ({ const Value t198947[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_84071)}; call(G.mix3_265, undefined, t198947, uint32_t(3)); });
(void)({ const Value t198948 = m3_84068; ({ const Value t198949[] = {({ const Value t198950[] = {Value(0.0), Value(0.8), a2_84072, Value((0.17 + (0.03 * num(({ const Value t198951[] = {s2_84067, Value(i_84070)}; call(G.hash_268, undefined, t198951, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_3188, undefined, t198950, uint32_t(6)); })}; invoke(t198948, NM(2), SITE(125625), t198949, uint32_t(1)); }); });
}
} }
(void)({ const Value t198952 = m3_84068; ({ const Value t198953[] = {({ const Value t198954[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_3184, undefined, t198954, uint32_t(5)); })}; invoke(t198952, NM(2), SITE(125626), t198953, uint32_t(1)); }); });
Value g_84069 = ({ const Value t198955[] = {m3_84068}; call(G.many3_3183, undefined, t198955, uint32_t(1)); });
(void)({ const Value t198956 = element(m3_84068, 0.0); set(g_84069, NM(52), t198956, SITE(125627)); t198956; });
return g_84069;
}
// function 102215
Value w14008(const Call& c) { (void)c;   const Value K2_84747 = c.fn->held_()[0]; const Value i_84748 = c.fn->held_()[1];  Value X_84762 = c[0]; 
return ({ const Value t200791 = get(K2_84747, NM(104), SITE(126716)); ({ const Value t200792[] = {X_84762, Value((num(get(i_84748, NM(493), SITE(126717))) - 2.0))}; invoke(t200791, NM(81), SITE(126718), t200792, uint32_t(2)); }); });
}
// washing 102698
Value w14048(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85137 = c[0]; Value q2_85138 = c[1]; Value T6_85139 = c[2]; 
Value P15_85140 = ({ const Value t201862[] = {K2_85137, get(T6_85139, NM(7), SITE(127440)), get(T6_85139, NM(8), SITE(127441)), get(T6_85139, NM(302), SITE(127442)), get(T6_85139, NM(190), SITE(127443))}; call(G.pen5_3174, undefined, t201862, uint32_t(5)); });
(void)({ const double t201863 = 0.9; set(get(K2_85137, NM(186), SITE(127444)), NM(290), Value(t201863), SITE(127445)); t201863; });
(void)({ const Value t201864[] = {K2_85137, P15_85140, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t201865 = T6_85139; ({ const Value t201866[] = {Value(1.0)}; invoke(t201865, NM(61), SITE(127446), t201866, uint32_t(1)); }); }))))), Value(1.9), get(q2_85138, NM(495), SITE(127447)), get(T6_85139, NM(204), SITE(127448))}; call(G.washing_3229, undefined, t201864, uint32_t(7)); });
if (less(({ const Value t201867 = T6_85139; ({ const Value t201868[] = {Value(2.0)}; invoke(t201867, NM(61), SITE(127449), t201868, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t201869 = K2_85137; ({ const Value t201870[] = {Value((num(get(q2_85138, NM(103), SITE(127450))) - 3.8)), get(q2_85138, NM(493), SITE(127451)), ({ Obj* t201871 = object(3); copyInto(t201871, ({ const Value t201872 = K2_85137; ({ const Value t201873[] = {get(q2_85138, NM(495), SITE(127452))}; invoke(t201872, NM(631), SITE(127453), t201873, uint32_t(1)); }); })); t201871->put(NM(361), TX(1076)); t201871->put(NM(370), Value(1.0)); Value{t201871}; })}; invoke(t201869, NM(505), SITE(127454), t201870, uint32_t(3)); }); });
}
return undefined;
}
// function 102886
Value w14063(const Call& c) { (void)c;   const double hop2_85278 = num(c.fn->held_()[0]);  Value e_85283 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_85283) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_85283) * 0.55))), Value((1.55 + ((hop2_85278 * 0.2) * num(e_85283))))})});
}
// shade 103169
Value w14074(const Call& c) { (void)c;      
return undefined;
}
// r4 104379
Value f14140(double e_85798, Value i_85778, Box* j_85786) { Globals& G = *now_; 
return ({ const Value t203800[] = {get(i_85778, NM(492), SITE(128655)), Value(((num(j_85786->v) * 9.0) + e_85798))}; call(G.hash_268, undefined, t203800, uint32_t(2)); });
}
// function 106022
Value w14267(const Call& c) { (void)c;   const Value K2_86724 = c.fn->held_()[0]; const Value i_86725 = c.fn->held_()[1];   
(void)({ const Value t206407 = K2_86724; ({ const Value t206408[] = {Value((num(get(i_86725, NM(103), SITE(130184))) - 3.0)), Value((num(get(i_86725, NM(493), SITE(130185))) - 1.2)), ({ Obj* t206409 = object(3); copyInto(t206409, ({ const Value t206410 = K2_86724; ({ const Value t206411[] = {get(i_86725, NM(492), SITE(130186))}; invoke(t206410, NM(631), SITE(130187), t206411, uint32_t(1)); }); })); t206409->put(NM(361), TX(1076)); t206409->put(NM(370), Value(1.0)); Value{t206409}; })}; invoke(t206407, NM(505), SITE(130188), t206408, uint32_t(3)); }); });
(void)({ const Value t206412 = K2_86724; ({ const Value t206413[] = {add(get(i_86725, NM(103), SITE(130189)), Value(4.6)), Value((num(get(i_86725, NM(493), SITE(130190))) - 1.2)), ({ Obj* t206414 = object(3); copyInto(t206414, ({ const Value t206415 = K2_86724; ({ const Value t206416[] = {add(get(i_86725, NM(492), SITE(130191)), Value(1.0))}; invoke(t206415, NM(631), SITE(130192), t206416, uint32_t(1)); }); })); t206414->put(NM(361), TX(1076)); t206414->put(NM(370), Value((-1.0))); Value{t206414}; })}; invoke(t206412, NM(505), SITE(130193), t206413, uint32_t(3)); }); });
(void)({ const Value t206417 = K2_86724; ({ const Value t206418[] = {add(get(i_86725, NM(103), SITE(130194)), Value(13.6)), Value((num(get(i_86725, NM(493), SITE(130195))) - 1.0)), ({ Obj* t206419 = object(4); copyInto(t206419, ({ const Value t206420 = K2_86724; ({ const Value t206421[] = {add(get(i_86725, NM(492), SITE(130196)), Value(2.0))}; invoke(t206420, NM(631), SITE(130197), t206421, uint32_t(1)); }); })); t206419->put(NM(361), TX(1320)); t206419->put(NM(801), TX(2171)); t206419->put(NM(370), Value((-1.0))); Value{t206419}; })}; invoke(t206417, NM(505), SITE(130198), t206418, uint32_t(3)); }); });
return undefined;
}
// runners 106288
Value w14295(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86911 = c[0]; Value q2_86912 = c[1]; Value T6_86913 = c[2]; 
double dir_86914 = (less(({ const Value t206986 = T6_86913; ({ const Value t206987[] = {Value(1.0)}; invoke(t206986, NM(61), SITE(130541), t206987, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t206989 = listOf(({ const Value t206988[] = {K2_86911, T6_86913, Value(4.6), Value(38.0)}; call(G.pace2_3318, undefined, t206988, uint32_t(4)); })); Value u_86915 = element(t206989, 0.0); Value a2_86916 = element(t206989, 1.0); double n3_86917 = (4.0 + double(i32((num(({ const Value t206990 = T6_86913; ({ const Value t206991[] = {Value(2.0)}; invoke(t206990, NM(61), SITE(130542), t206991, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S44_86918 = listed({TX(13201), TX(13202), TX(13203), TX(13204), TX(13088)});
(void)({ const Value t206992[] = {K2_86911, a2_86916, Value(function(w14296, "", 0, {Value(n3_86917), K2_86911, q2_86912, Value(dir_86914), u_86915, S44_86918}, 2))}; call(G.faded_3319, undefined, t206992, uint32_t(3)); });
return undefined;
}
// blanketriders 106443
Value w14311(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87023 = c[0]; Value q2_87024 = c[1]; Value T6_87025 = c[2]; 
double n3_87026 = (1.0 + double(i32((num(({ const Value t207307 = T6_87025; ({ const Value t207308[] = {Value(1.0)}; invoke(t207307, NM(61), SITE(130788), t207308, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_87027 = (less(({ const Value t207309 = T6_87025; ({ const Value t207310[] = {Value(2.0)}; invoke(t207309, NM(61), SITE(130789), t207310, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_87028 = less(({ const Value t207311 = T6_87025; ({ const Value t207312[] = {Value(4.0)}; invoke(t207311, NM(61), SITE(130790), t207312, uint32_t(1)); }); }), Value(0.7), 0); const Value t207314 = listOf((run9_87028 ? ({ const Value t207313[] = {K2_87023, T6_87025, Value(1.7), Value(36.0)}; call(G.pace2_3318, undefined, t207313, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_87029 = element(t207314, 0.0); Value a2_87030 = element(t207314, 1.0); Value f3_87031 = get(T6_87025, NM(204), SITE(130791));
(void)({ const Value t207315[] = {K2_87023, a2_87030, Value(function(w14312, "", 0, {Value(n3_87026), q2_87024, Value(dir_87027), u_87029, K2_87023, T6_87025, Value(run9_87028), f3_87031}, 2))}; call(G.faded_3319, undefined, t207315, uint32_t(3)); });
return undefined;
}
// backhouse 106486
Value w14316(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87066 = c[0]; Value P15_87067 = c[1]; Value mat5_87068 = c[2]; Value look7_87069 = c[3]; Value i_87070 = c[4]; Value r4_87071 = c[5]; 
if (equal(look7_87069, TX(2179))) {
{
(void)({ Value t207409 = ({ const Value t207400[] = {K2_87066, ({ const Value t207401 = P15_87067; ({ const Value t207402[] = {Value(4.0)}; invoke(t207401, NM(477), SITE(130840), t207402, uint32_t(1)); }); }), ({ const Value t207403 = P15_87067; ({ const Value t207404[] = {Value(0.0)}; invoke(t207403, NM(560), SITE(130841), t207404, uint32_t(1)); }); }), get(P15_87067, NM(302), SITE(130842)), get(P15_87067, NM(190), SITE(130843))}; call(G.pen5_3174, undefined, t207400, uint32_t(5)); }); double t207410 = (6.0 + (4.0 * num(({ const Value t207405[] = {Value(5.0)}; call(r4_87071, undefined, t207405, uint32_t(1)); })))); double t207411 = (3.0 + (2.4 * num(({ const Value t207406[] = {Value(6.0)}; call(r4_87071, undefined, t207406, uint32_t(1)); })))); Value t207412 = ({ Value t207408 = G.MUD_3307; element(t207408, double(i32((num(({ const Value t207407[] = {Value(20.0)}; call(r4_87071, undefined, t207407, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3227(K2_87066, t207409, mat5_87068, r4_87071, Value(t207410), Value(t207411), t207412, less(get(P15_87067, NM(302), SITE(130844)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t207413[] = {K2_87066, P15_87067, mat5_87068, i_87070, made(SHAPE(2110), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t207414[] = {Value(5.0)}; call(r4_87071, undefined, t207414, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t207415[] = {Value(6.0)}; call(r4_87071, undefined, t207415, uint32_t(1)); }))))), get(get(K2_87066, NM(207), SITE(130845)), NM(65), SITE(130846)), Value(false)})}; call(G.tinhouse_7655, undefined, t207413, uint32_t(5)); });
return undefined;
}
// baldcypress 109255
Value w14525(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87701 = c[0]; 
Value bark2_87702 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_87703 = listed({bark2_87702});
{ double i_87705 = 0.0;
for (; (i_87705 < 9.0); (i_87705 = (i_87705 + 1.0))) {
{
double y_87706 = (0.42 + ((0.5 * i_87705) / 8.0)); double d_87707 = (truthy(double(i32(i_87705) & i32(1.0))) ? 1.0 : (-1.0)); double w_87708 = ({ double t208609 = (0.17 - ((0.1 * i_87705) / 8.0)); (t208609 * (0.6 + (0.6 * num(({ const Value t208608[] = {s2_87701, Value(i_87705)}; call(G.hash_268, undefined, t208608, uint32_t(2)); }))))); });
(void)({ const Value t208610 = m3_87703; ({ const Value t208611[] = {({ const Value t208612[] = {Value(0.0), Value((y_87706 - 0.02)), Value((d_87707 * w_87708)), Value((y_87706 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_3184, undefined, t208612, uint32_t(6)); })}; invoke(t208610, NM(2), SITE(131477), t208611, uint32_t(1)); }); });
(void)({ const Value t208613 = m3_87703; ({ const Value t208614[] = {({ const Value t208615[] = {Value(({ double t208616 = (num(s2_87701) * 9.0); (t208616 + i_87705); })), Value(((d_87707 * w_87708) * 0.8)), Value((y_87706 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_3187, undefined, t208615, uint32_t(7)); })}; invoke(t208613, NM(2), SITE(131478), t208614, uint32_t(1)); }); });
if (less(({ const Value t208617[] = {s2_87701, Value(i_87705), Value(4.0)}; call(G.hash_268, undefined, t208617, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t208618 = m3_87703; ({ const Value t208619[] = {listed({listed({Value((((d_87707 * w_87708) * 0.7) - 0.01)), Value((y_87706 + 0.01))}), listed({Value(((d_87707 * w_87708) * 0.7)), Value((y_87706 - 0.1))}), listed({Value((((d_87707 * w_87708) * 0.7) + 0.01)), Value((y_87706 + 0.01))})})}; invoke(t208618, NM(2), SITE(131479), t208619, uint32_t(1)); }); });
}
}
} }
for (Walk t208620(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t208620.next();) { Value x_87709 = t208620.now();
(void)({ const Value t208621 = m3_87703; ({ const Value t208622[] = {listed({listed({Value((num(x_87709) - 0.012)), Value(0.0)}), listed({Value((num(x_87709) - 0.004)), Value(0.05)}), listed({add(x_87709, Value(0.005)), Value(0.05)}), listed({add(x_87709, Value(0.012)), Value(0.0)})})}; invoke(t208621, NM(2), SITE(131480), t208622, uint32_t(1)); }); });
}
Value g_87704 = ({ const Value t208623[] = {m3_87703}; call(G.many3_3183, undefined, t208623, uint32_t(1)); });
(void)({ const Value t208624 = bark2_87702; set(g_87704, NM(52), t208624, SITE(131481)); t208624; });
(void)({ const double t208625 = 14.0; set(g_87704, NM(56), Value(t208625), SITE(131482)); t208625; });
(void)({ const Value t208626 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_87704, NM(57), t208626, SITE(131483)); t208626; });
return g_87704;
}
// royal 109331
Value w14533(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208693[] = {Value(4.0), ({ const Value t208694[] = {G.royal_3429}; call(G.mid3_3204, undefined, t208694, uint32_t(1)); })}; call(G.set7_3181, undefined, t208693, uint32_t(2)); });
}
// roadboards 110370
Value w14607(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88248 = c[0]; Value i_88249 = c[1]; Value T6_88250 = c[2]; 
const Value t210392 = T6_88250; needObject(t210392); Value r4_88251 = get(t210392, NM(61), SITE(132500)); Value P15_88252 = ({ const Value t210393[] = {K2_88248, i_88249, T6_88250}; call(G.begin_3421, undefined, t210393, uint32_t(3)); }); Value mat5_88253 = ({ const Value t210394[] = {K2_88248}; call(G.near6_3171, undefined, t210394, uint32_t(1)); }); const Value t210395 = K2_88248; needObject(t210395); Value c2_88254 = get(t210395, NM(186), SITE(132501)); Value L5_88255 = get(t210395, NM(207), SITE(132502));
{ double j_88256 = 0.0;
for (; (j_88256 < 3.0); (j_88256 = (j_88256 + 1.0))) {
{
double a2_88257 = ((-22.0) + (j_88256 * 17.0)); double h4_88258 = (5.0 + (2.0 * num(({ const Value t210397[] = {Value(j_88256)}; call(r4_88251, undefined, t210397, uint32_t(1)); })))); double k_88259 = Jmod(num(({ Value t210398 = get(i_88249, NM(492), SITE(132503)); add(t210398, Value((j_88256 * 3.0))); })), 9.0); Value back6_88260 = ({ const Value t210399[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_88259)}; call(mat5_88253, undefined, t210399, uint32_t(1)); });
(void)({ const Value t210400 = P15_88252; ({ const Value t210401[] = {listed({listed({listed({Value((a2_88257 + 2.5)), Value(0.0)}), listed({Value((a2_88257 + 2.5)), Value(h4_88258)})}), listed({listed({Value((a2_88257 + 10.5)), Value(0.0)}), listed({Value((a2_88257 + 10.5)), Value(h4_88258)})})}), ({ const Value t210402[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_88253, undefined, t210402, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_88252, NM(302), SITE(132504))))))}; invoke(t210400, NM(210), SITE(132505), t210401, uint32_t(3)); }); });
(void)({ const Value t210403 = P15_88252; ({ const Value t210404[] = {Value(a2_88257), Value(h4_88258), Value(13.0), Value(4.6), back6_88260}; invoke(t210403, NM(476), SITE(132506), t210404, uint32_t(5)); }); });
Value t_88261 = element(listed({listed({TX(13371), TX(13372)}), listed({TX(13373), TX(13374)}), listed({TX(13375), TX(13376)}), listed({TX(13360), TX(13377)}), listed({TX(13378), TX(13379)}), listed({TX(13380), TX(13381)}), listed({TX(13382), TX(13383)}), listed({TX(13384), TX(13385)}), listed({TX(13386), TX(13387)})}), k_88259); Value dark5_88262 = (truthy(({ const Value t210405 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t210406[] = {Value(k_88259)}; invoke(t210405, NM(443), SITE(132507), t210406, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t210407 = P15_88252; ({ const Value t210408[] = {element(t_88261, 0.0), Value((a2_88257 + 6.5)), Value((h4_88258 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_88261, 0.0), SITE(132508)))))), ({ const Value t210409 = K2_88248; ({ const Value t210410[] = {dark5_88262, Value(0.97)}; invoke(t210409, NM(555), SITE(132509), t210410, uint32_t(2)); }); })}; invoke(t210407, NM(39), SITE(132510), t210408, uint32_t(5)); }); });
(void)({ const Value t210411 = P15_88252; ({ const Value t210412[] = {element(t_88261, 1.0), Value((a2_88257 + 6.5)), Value((h4_88258 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_88261, 1.0), SITE(132511)))))), ({ const Value t210413 = K2_88248; ({ const Value t210414[] = {dark5_88262, Value(0.9)}; invoke(t210413, NM(555), SITE(132512), t210414, uint32_t(2)); }); })}; invoke(t210411, NM(39), SITE(132513), t210412, uint32_t(5)); }); });
if (less(get(L5_88255, NM(65), SITE(132514)), Value(0.02), 1)) {
{
(void)({ const Value t210417 = ({ const Value t210415 = K2_88248; ({ const Value t210416[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L5_88255, NM(65), SITE(132515)))))}; invoke(t210415, NM(555), SITE(132516), t210416, uint32_t(2)); }); }); set(c2_88254, NM(27), t210417, SITE(132517)); t210417; });
(void)({ const Value t210418 = c2_88254; ({ const Value t210419[] = {({ const Value t210420 = P15_88252; ({ const Value t210421[] = {Value(a2_88257)}; invoke(t210420, NM(477), SITE(132518), t210421, uint32_t(1)); }); }), ({ const Value t210422 = P15_88252; ({ const Value t210423[] = {Value((h4_88258 + 4.6))}; invoke(t210422, NM(560), SITE(132519), t210423, uint32_t(1)); }); }), Value((13.0 * num(get(P15_88252, NM(302), SITE(132520))))), Value((4.6 * num(get(P15_88252, NM(302), SITE(132521)))))}; invoke(t210418, NM(46), SITE(132522), t210419, uint32_t(4)); }); });
}
}
(void)({ const Value t210424[] = {K2_88248, P15_88252, listed({listed({Value((a2_88257 + 2.0)), Value((h4_88258 - 0.3))}), listed({Value((a2_88257 + 6.5)), Value((h4_88258 - 0.3))}), listed({Value((a2_88257 + 11.0)), Value((h4_88258 - 0.3))})}), G.WARM18_3411, Value(1.0), Value(1.6)}; call(G.lampRow_3234, undefined, t210424, uint32_t(6)); });
}
} }
return undefined;
}
// function 112764
Value w14783(const Call& c) { (void)c;     Value x_89458 = c[0]; 
return listed({listed({x_89458, Value(0.0)}), listed({x_89458, Value(3.4)})});
}
// function 113252
Value w14839(const Call& c) { (void)c;     const Value t215158 = listOf(c[0]); Value x_89839 = element(t215158, 0.0); Value y_89840 = element(t215158, 1.0); 
return f14837(x_89839, y_89840);
}
// function 114547
Value w14959(const Call& c) { Globals& G = *now_; (void)c;     Value e_90351 = c[0]; 
return ({ const Value t216456 = ({ const Value t216455 = ({ const Value t216454[] = {e_90351}; call(G.night6_3560, undefined, t216454, uint32_t(1)); }); !truthy(t216455) ? t216455 : Value(less(get(e_90351, NM(614), SITE(136007)), Value(70.0), 1)); }); !truthy(t216456) ? t216456 : Value(less(get(e_90351, NM(614), SITE(136008)), Value(170.0), 0)); });
}
// at19 114923
double f14980(Value z_90380, Value K2_90373, Value q2_90374, Value eye5_90377) { 
return ({ double t216483 = (num(({ const Value t216481 = get(K2_90373, NM(104), SITE(136041)); ({ const Value t216482[] = {get(q2_90374, NM(103), SITE(136042)), z_90380}; invoke(t216481, NM(81), SITE(136043), t216482, uint32_t(2)); }); })) - num(eye5_90377)); (t216483 / num(add(z_90380, get(K2_90373, NM(587), SITE(136044))))); });
}
// css3 115396
Value w15028(const Call& c) { (void)c;     Value q2_90551 = c[0]; Value t216737 = c[1]; if (t216737.undef()) t216737 = Value(1.0); Value a2_90552 = t216737; 
return glue({TX(218), Value(double(i32(num(element(q2_90551, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90551, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90551, 2.0))) | i32(0.0))), TX(1), (less(a2_90552, Value(0.004), 0) ? Value(0.0) : ({ const Value t216738 = Value(num(a2_90552)); ({ const Value t216739[] = {Value(3.0)}; invoke(t216738, NM(437), SITE(136255), t216739, uint32_t(1)); }); })), TX(22)});
}
// frisbee 116413
Value w15151(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91192 = c[0]; 
if ((!truthy(get(E2_91192, NM(576), SITE(136910))) || less(get(E2_91192, NM(1132), SITE(136911)), Value(0.3), 0))) {
return undefined;
}
double T6_91193 = 3.4; Value b_91194 = ({ const Value t218119[] = {({ Value t218122 = get(E2_91192, NM(174), SITE(136912)); add(t218122, Value((4.0 * num(({ const Value t218120 = E2_91192; ({ const Value t218121[] = {Value(5.0)}; invoke(t218120, NM(61), SITE(136913), t218121, uint32_t(1)); }); }))))); }), Value(T6_91193)}; call(G.flight2_3666, undefined, t218119, uint32_t(2)); }); double l_91195 = double(i32(num(get(b_91194, NM(126), SITE(136914)))) & i32(1.0)); Value u_91196 = (truthy(l_91195) ? Value((1.0 - num(get(b_91194, NM(125), SITE(136915))))) : get(b_91194, NM(125), SITE(136916)));
(void)({ const Value t218123 = E2_91192; ({ const Value t218124[] = {Value(1.0), Value((-4.0)), made(SHAPE(2146), {(truthy(l_91195) ? TX(286) : TX(1390)), Value(1.0), Value(0.0)})}; invoke(t218123, NM(425), SITE(136917), t218124, uint32_t(3)); }); });
(void)({ const Value t218125 = E2_91192; ({ const Value t218126[] = {Value(2.0), Value(4.0), made(SHAPE(2146), {(truthy(l_91195) ? TX(1390) : TX(286)), Value((-1.0)), Value(0.0)})}; invoke(t218125, NM(425), SITE(136918), t218126, uint32_t(3)); }); });
Value x_91197 = ({ const Value t218127 = get(E2_91192, NM(876), SITE(136919)); ({ const Value t218128[] = {({ const Value t218129[] = {Value((-3.6)), Value(3.6), u_91196}; call(G.mix3_265, undefined, t218129, uint32_t(3)); })}; invoke(t218127, NM(477), SITE(136920), t218128, uint32_t(1)); }); }); Value y_91198 = ({ const Value t218130 = get(E2_91192, NM(876), SITE(136921)); ({ const Value t218131[] = {Value((1.3 + (num(get(b_91194, NM(140), SITE(136922))) * 0.34)))}; invoke(t218130, NM(560), SITE(136923), t218131, uint32_t(1)); }); }); Value c2_91199 = get(get(E2_91192, NM(1195), SITE(136924)), NM(186), SITE(136925));
(void)({ const Value t218132 = c2_91199; invoke(t218132, NM(119), SITE(136926), nullptr, uint32_t(0)); });
(void)({ const Value t218133 = c2_91199; ({ const Value t218134[] = {x_91197, y_91198, Value((0.2 * num(get(E2_91192, NM(302), SITE(136927))))), Value((0.06 * num(get(E2_91192, NM(302), SITE(136928))))), Value(0.12), Value(0.0), Value(G.TAU48_3642)}; invoke(t218133, NM(324), SITE(136929), t218134, uint32_t(7)); }); });
(void)({ const Value t218137 = ({ const Value t218135 = E2_91192; ({ const Value t218136[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t218135, NM(178), SITE(136930), t218136, uint32_t(1)); }); }); set(c2_91199, NM(27), t218137, SITE(136931)); t218137; });
(void)({ const Value t218138 = c2_91199; invoke(t218138, NM(204), SITE(136932), nullptr, uint32_t(0)); });
return undefined;
}
// ground 116754
Value w15189(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91332 = c.fn->held_()[0]; const Value h4_91333 = c.fn->held_()[1];  Value X_91337 = c[0]; 
return Value((num(({ const Value t218425 = w_91332; ({ const Value t218426[] = {({ const Value t218427[] = {X_91337, get(h4_91333, NM(60), SITE(137133)), get(h4_91333, NM(129), SITE(137134))}; call(G.clamp4_264, undefined, t218427, uint32_t(3)); })}; invoke(t218425, NM(42), SITE(137135), t218426, uint32_t(1)); }); })) - 0.3));
}
// vents 118908
Value w15270(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91540 = c[0]; 
(void)({ const Value t218771[] = {B14_91540, G.HULL2_3764, G.DADO_3765}; call(G.base5_3763, undefined, t218771, uint32_t(3)); });
for (Walk t218772(listed({Value((-4.4)), Value(0.6)})); t218772.next();) { Value x_91541 = t218772.now();
{
(void)({ const Value t218773 = B14_91540; ({ const Value t218774[] = {x_91541, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t218773, NM(476), SITE(137394), t218774, uint32_t(6)); }); });
{ double y_91542 = 1.85;
for (; (y_91542 < 4.1); (void)(y_91542 = (y_91542 + 0.26))) {
(void)({ const Value t218776 = B14_91540; ({ const Value t218777[] = {add(x_91541, Value(0.14)), Value(y_91542), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t218776, NM(476), SITE(137395), t218777, uint32_t(6)); }); });
} }
(void)({ const Value t218778[] = {B14_91540, x_91541, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_3767, undefined, t218778, uint32_t(5)); });
}
}
(void)({ const Value t218779[] = {B14_91540, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe2_3766, undefined, t218779, uint32_t(4)); });
(void)({ const Value t218780[] = {B14_91540, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe2_3766, undefined, t218780, uint32_t(4)); });
(void)({ const Value t218781[] = {B14_91540, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3762, undefined, t218781, uint32_t(2)); });
return undefined;
}
// r4 119031
Value f15279(double n3_91603, Value sd_91596, Box* i_91597) { Globals& G = *now_; 
return ({ const Value t218988[] = {sd_91596, add(Value(20.0), i_91597->v), Value(n3_91603)}; call(G.hash_268, undefined, t218988, uint32_t(3)); });
}
// function 120527
Value w15383(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92171 = c.fn->held_()[0];  Value a2_92180 = c[0]; 
return ({ const Value t220594 = K2_92171; ({ const Value t220595[] = {G.BLACK20_3829, a2_92180}; invoke(t220594, NM(555), SITE(138426), t220595, uint32_t(2)); }); });
}
// drill 121271
Value w15432(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92511 = c[0]; Value q2_92512 = c[1]; Value T6_92513 = c[2]; 
Value P15_92514 = ({ const Value t221468[] = {K2_92511, T6_92513}; call(G.small8_3839, undefined, t221468, uint32_t(2)); }); Value f3_92515 = get(T6_92513, NM(204), SITE(138957)); double a2_92516 = (num(get(K2_92511, NM(502), SITE(138958))) * 6.0);
(void)({ const Value t221469 = T6_92513; ({ const Value t221470[] = {get(T6_92513, NM(7), SITE(138959)), get(T6_92513, NM(8), SITE(138960)), Value(3.0)}; invoke(t221469, NM(239), SITE(138961), t221470, uint32_t(3)); }); });
(void)({ const Value t221471 = P15_92514; ({ const Value t221472[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t221471, NM(210), SITE(138962), t221472, uint32_t(3)); }); });
(void)({ const Value t221473 = P15_92514; ({ const Value t221474[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t221473, NM(210), SITE(138963), t221474, uint32_t(3)); }); });
(void)({ const Value t221475 = P15_92514; ({ const Value t221476[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K2_92511, NM(502), SITE(138964))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t221477[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_92515, undefined, t221477, uint32_t(1)); })}; invoke(t221475, NM(476), SITE(138965), t221476, uint32_t(5)); }); });
(void)({ const Value t221478 = P15_92514; ({ const Value t221479[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_92516))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_92516))), Value(1.3)})})}), null, Value(1.2)}; invoke(t221478, NM(210), SITE(138966), t221479, uint32_t(3)); }); });
(void)({ const Value t221480 = P15_92514; ({ const Value t221481[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t221482[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_92515, undefined, t221482, uint32_t(1)); })}; invoke(t221480, NM(747), SITE(138967), t221481, uint32_t(2)); }); });
(void)({ const Value t221483[] = {K2_92511, Value((num(get(q2_92512, NM(103), SITE(138968))) - 3.2)), get(q2_92512, NM(493), SITE(138969)), made(SHAPE(2183), {Value(1.0), TX(1076), element(G.HUE2_3847, 2.0)})}; call(G.who_3848, undefined, t221483, uint32_t(4)); });
return undefined;
}
// N34 121468
Value w15447(const Call& c) { Globals& G = *now_; (void)c;     Value sd_92573 = c[0]; Value k_92574 = c[1]; Value X_92575 = c[2]; Value a2_92576 = c[3]; Value b_92577 = c[4]; Value c2_92578 = c[5]; 
return Value(({ double t221638 = ({ double t221636 = (num(({ const Value t221634[] = {sd_92573, k_92574, Value((num(X_92575) / num(a2_92576)))}; call(G.noise_269, undefined, t221634, uint32_t(3)); })) * 0.6); (t221636 + (num(({ const Value t221635[] = {sd_92573, add(k_92574, Value(40.0)), Value((num(X_92575) / num(b_92577)))}; call(G.noise_269, undefined, t221635, uint32_t(3)); })) * 0.27)); }); (t221638 + (num(({ const Value t221637[] = {sd_92573, add(k_92574, Value(80.0)), Value((num(X_92575) / num(c2_92578)))}; call(G.noise_269, undefined, t221637, uint32_t(3)); })) * 0.13)); }));
}
// species 121623
Value w15458(const Call& c) { (void)c;     Value r4_92626 = c[0]; 
return (less(r4_92626, Value(0.8), 0) ? listed({TX(13656), Value(0.7), Value(3.4)}) : listed({TX(13657), Value(0.5), Value(1.6)}));
}
// JF 121737
Value w15463(const Call& c) { (void)c;     Value px3_92637 = c[0]; Value t221723 = c[1]; if (t221723.undef()) t221723 = Value(700.0); Value w_92638 = t221723; 
return glue({w_92638, TX(67), Value(Jmax(1.0, (Jround((num(px3_92637) * 2.0)) / 2.0))), TX(13658)});
}
// eve3 121812
Value w15491(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92701 = c[0]; 
return ({ const Value t221802 = K2_92701; Value t221801 = get(t221802, NM(3350), SITE(139126)); if (t221801.none()) { t221801 = Value(({ Value t221804 = get(get(K2_92701, NM(207), SITE(139128)), NM(65), SITE(139129)); Jmax(num(t221804), (0.9 * num(({ const Value t221803[] = {Value((-num(get(get(get(K2_92701, NM(602), SITE(139130)), NM(575), SITE(139131)), NM(605), SITE(139132))))), Value((-0.13)), Value(0.03)}; call(G.ease_267, undefined, t221803, uint32_t(3)); })))); })); set(t221802, NM(3350), t221801, SITE(139127)); } t221801; });
}
// sasa 122111
Value w15533(const Call& c) { Globals& G = *now_; (void)c;     Value set__93008 = c[0]; Value h4_93009 = c[1]; Value all6_93010 = c[2]; 
(void)(G.POOL3_3938 = all6_93010);
Value l_93011 = ({ const Value t222325[] = {Value(6.0), G.sasa_3934}; call(set__93008, undefined, t222325, uint32_t(2)); });
(void)({ const bool t222326 = true; set(l_93011, NM(294), Value(t222326), SITE(139356)); t222326; });
return l_93011;
}
// waterfall 125135
Value w15663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93738 = c[0]; Value i_93739 = c[1]; Value T6_93740 = c[2]; 
Value P15_93741 = ({ const Value t223797[] = {K2_93738, T6_93740}; call(G.at10_4012, undefined, t223797, uint32_t(2)); }); const Value t223798 = K2_93738; needObject(t223798); Value c2_93742 = get(t223798, NM(186), SITE(140097)); Value L5_93743 = get(t223798, NM(207), SITE(140098)); Value q2_93744 = get(T6_93740, NM(559), SITE(140099)); double H7_93745 = (34.0 + (26.0 * num(({ const Value t223799 = T6_93740; ({ const Value t223800[] = {Value(1.0)}; invoke(t223799, NM(61), SITE(140100), t223800, uint32_t(1)); }); })))); double W9_93746 = (5.0 + (4.0 * num(({ const Value t223801 = T6_93740; ({ const Value t223802[] = {Value(2.0)}; invoke(t223801, NM(61), SITE(140101), t223802, uint32_t(1)); }); })))); Value white2_93747 = ({ const Value t223803 = K2_93738; ({ const Value t223804[] = {({ const Value t223805 = K2_93738; ({ const Value t223806[] = {get(i_93739, NM(493), SITE(140102)), ({ const Value t223807 = get(K2_93738, NM(207), SITE(140103)); ({ const Value t223808[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t223807, NM(193), SITE(140104), t223808, uint32_t(1)); }); })}; invoke(t223805, NM(372), SITE(140105), t223806, uint32_t(2)); }); }), Value(0.92)}; invoke(t223803, NM(555), SITE(140106), t223804, uint32_t(2)); }); });
Value edge7_93749 = listed({listed({Value((-78.0)), Value((-6.0))})});
{ double x_93752 = (-74.0);
for (; (x_93752 <= 76.0); (void)(x_93752 = (x_93752 + 3.0))) {
(void)({ const Value t223810 = edge7_93749; ({ const Value t223811[] = {listed({Value(x_93752), Value(Jmax((-5.0), (f15664(x_93752, H7_93745, i_93739) - 5.0)))})}; invoke(t223810, NM(2), SITE(140107), t223811, uint32_t(1)); }); });
} }
(void)({ const Value t223812 = edge7_93749; ({ const Value t223813[] = {listed({Value(80.0), Value((-6.0))})}; invoke(t223812, NM(2), SITE(140108), t223813, uint32_t(1)); }); });
(void)({ const Value t223814 = P15_93741; ({ const Value t223815[] = {edge7_93749, ({ const Value t223816[] = {listed({Value(52.0), Value(76.0), Value(46.0)})}; call(q2_93744, undefined, t223816, uint32_t(1)); })}; invoke(t223814, NM(562), SITE(140109), t223815, uint32_t(2)); }); });
{ double row9_93753 = 0.0;
for (; (row9_93753 < 4.0); (row9_93753 = (row9_93753 + 1.0))) {
{ double e_93754 = 0.0;
for (; (e_93754 < 30.0); (e_93754 = (e_93754 + 1.0))) {
{
double x_93755 = ({ double t223823 = ({ double t223822 = ((-72.0) + (e_93754 * 5.0)); (t223822 + (3.4 * (num(({ const Value t223819 = T6_93740; ({ const Value t223820[] = {Value(({ double t223821 = (60.0 + e_93754); (t223821 + (31.0 * row9_93753)); }))}; invoke(t223819, NM(61), SITE(140110), t223820, uint32_t(1)); }); })) - 0.5))); }); (t223823 + (double(i32(row9_93753) & i32(1.0)) * 2.5)); }); double y_93756 = ({ double t223824 = (f15664(x_93755, H7_93745, i_93739) - 4.0); (t223824 - (11.0 * row9_93753)); });
if (((y_93756 < (truthy(row9_93753) ? 2.0 : (-3.0))) || ((std::fabs(x_93755) < (17.0 - (4.0 * (1.0 - (row9_93753 / 3.0))))) && (y_93756 < (H7_93745 * 0.98))))) {
continue;
}
(void)({ const Value t223825[] = {K2_93738, P15_93741, Value(x_93755), Value((9.0 + (7.0 * num(({ const Value t223826 = T6_93740; ({ const Value t223827[] = {Value(({ double t223828 = (190.0 + e_93754); (t223828 + (31.0 * row9_93753)); }))}; invoke(t223826, NM(61), SITE(140111), t223827, uint32_t(1)); }); }))))), ((Jmod(({ double t223829 = (e_93754 * 7.0); (t223829 + (row9_93753 * 3.0)); }), 5.0) < 3.0) ? TX(2387) : TX(2388)), ({ const Value t223830[] = {({ Value t223832 = ({ Value t223831 = get(i_93739, NM(492), SITE(140112)); add(t223831, Value(e_93754)); }); add(t223832, Value(row9_93753)); }), Value(6.0)}; call(G.mod2_3958, undefined, t223830, uint32_t(2)); }), null, Value(Jmax((-1.0), y_93756))}; call(G.grow2_3945, undefined, t223825, uint32_t(8)); });
}
} }
} }
(void)({ const Value t223833 = P15_93741; ({ const Value t223834[] = {listed({listed({Value((-20.0)), Value((-4.0))}), listed({Value((-17.0)), Value((H7_93745 * 0.22))}), listed({Value((-18.0)), Value((H7_93745 * 0.38))}), listed({Value((-14.0)), Value((H7_93745 * 0.56))}), listed({Value((-14.5)), Value((H7_93745 * 0.7))}), listed({Value((-10.0)), Value((H7_93745 * 0.84))}), listed({Value((-8.0)), Value((H7_93745 + 1.0))}), listed({Value((-3.0)), Value((H7_93745 + 3.4))}), listed({Value(5.0), Value((H7_93745 + 4.0))}), listed({Value(9.0), Value((H7_93745 * 0.97))}), listed({Value(13.0), Value((H7_93745 * 0.84))}), listed({Value(13.6), Value((H7_93745 * 0.68))}), listed({Value(17.0), Value((H7_93745 * 0.5))}), listed({Value(16.4), Value((H7_93745 * 0.3))}), listed({Value(21.0), Value((H7_93745 * 0.12))}), listed({Value(22.0), Value((-4.0))})}), ({ const Value t223835[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_93744, undefined, t223835, uint32_t(1)); })}; invoke(t223833, NM(562), SITE(140113), t223834, uint32_t(2)); }); });
(void)({ const Value t223836 = P15_93741; ({ const Value t223837[] = {listed({listed({Value((-18.0)), Value((H7_93745 * 0.38))}), listed({Value((-14.0)), Value((H7_93745 * 0.56))}), listed({Value((-14.5)), Value((H7_93745 * 0.7))}), listed({Value((-10.0)), Value((H7_93745 * 0.84))}), listed({Value((-9.0)), Value((H7_93745 * 0.6))}), listed({Value((-12.0)), Value((H7_93745 * 0.46))}), listed({Value((-11.0)), Value((H7_93745 * 0.3))})}), ({ const Value t223838[] = {listed({Value(114.0), Value(113.0), Value(103.0)})}; call(q2_93744, undefined, t223838, uint32_t(1)); }), Value(false)}; invoke(t223836, NM(562), SITE(140114), t223837, uint32_t(3)); }); });
(void)({ const Value t223839 = P15_93741; ({ const Value t223840[] = {listed({listed({Value(9.0), Value((H7_93745 * 0.97))}), listed({Value(13.0), Value((H7_93745 * 0.84))}), listed({Value(13.6), Value((H7_93745 * 0.68))}), listed({Value(9.5), Value((H7_93745 * 0.6))}), listed({Value(7.5), Value((H7_93745 * 0.8))})}), ({ const Value t223841[] = {listed({Value(112.0), Value(111.0), Value(101.0)})}; call(q2_93744, undefined, t223841, uint32_t(1)); }), Value(false)}; invoke(t223839, NM(562), SITE(140115), t223840, uint32_t(3)); }); });
(void)({ const Value t223842 = P15_93741; ({ const Value t223843[] = {listed({listed({Value(17.0), Value((H7_93745 * 0.5))}), listed({Value(16.4), Value((H7_93745 * 0.3))}), listed({Value(21.0), Value((H7_93745 * 0.12))}), listed({Value(22.0), Value((-4.0))}), listed({Value(11.0), Value((-4.0))}), listed({Value(13.0), Value((H7_93745 * 0.26))})}), ({ const Value t223844[] = {listed({Value(80.0), Value(82.0), Value(76.0)})}; call(q2_93744, undefined, t223844, uint32_t(1)); }), Value(false)}; invoke(t223842, NM(562), SITE(140116), t223843, uint32_t(3)); }); });
(void)({ const Value t223845 = P15_93741; ({ const Value t223846[] = {listed({listed({Value((-20.0)), Value((-4.0))}), listed({Value((-17.0)), Value((H7_93745 * 0.22))}), listed({Value((-12.0)), Value((H7_93745 * 0.14))}), listed({Value((-9.0)), Value((-4.0))})}), ({ const Value t223847[] = {listed({Value(82.0), Value(84.0), Value(78.0)})}; call(q2_93744, undefined, t223847, uint32_t(1)); }), Value(false)}; invoke(t223845, NM(562), SITE(140117), t223846, uint32_t(3)); }); });
(void)({ const Value t223848 = P15_93741; ({ const Value t223849[] = {listed({listed({listed({Value((-12.0)), Value((H7_93745 * 0.7))}), listed({Value((-9.0)), Value((H7_93745 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H7_93745 * 0.74))}), listed({Value(10.0), Value((H7_93745 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H7_93745 * 0.4))}), listed({Value((-12.0)), Value((H7_93745 * 0.2))})})}), ({ const Value t223850[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_93744, undefined, t223850, uint32_t(1)); }), Value(1.0)}; invoke(t223848, NM(210), SITE(140118), t223849, uint32_t(3)); }); });
(void)({ const Value t223851 = P15_93741; ({ const Value t223852[] = {listed({listed({Value(((-W9_93746) / 2.0)), Value(H7_93745)}), listed({Value((W9_93746 / 2.0)), Value(H7_93745)}), listed({Value((W9_93746 * 0.62)), Value((H7_93745 * 0.5))}), listed({Value((W9_93746 * 0.8)), Value(0.0)}), listed({Value(((-W9_93746) * 0.8)), Value(0.0)}), listed({Value(((-W9_93746) * 0.56)), Value((H7_93745 * 0.5))})}), white2_93747, Value(false)}; invoke(t223851, NM(562), SITE(140119), t223852, uint32_t(3)); }); });
Value l_93750 = Value(array());
{ double e_93757 = 0.0;
for (; (e_93757 < 16.0); (e_93757 = (e_93757 + 1.0))) {
{
Value u_93758 = ({ Value t223854 = get(K2_93738, NM(502), SITE(140120)); double t223855 = e_93757; f417(t223854, 0.5, t223855, Value(16.0), get(i_93739, NM(492), SITE(140121))); }); double x_93759 = (((num(({ const Value t223856 = T6_93740; ({ const Value t223857[] = {Value((20.0 + e_93757))}; invoke(t223856, NM(61), SITE(140122), t223857, uint32_t(1)); }); })) - 0.5) * W9_93746) * 1.1);
(void)({ const Value t223858 = l_93750; ({ const Value t223859[] = {listed({listed({Value(x_93759), Value((H7_93745 * (1.0 - num(u_93758))))}), listed({Value((x_93759 * 1.05)), Value(Jmax(0.0, ((H7_93745 * (1.0 - num(u_93758))) - 4.0)))})})}; invoke(t223858, NM(2), SITE(140123), t223859, uint32_t(1)); }); });
}
} }
(void)({ const Value t223860 = P15_93741; ({ const Value t223861[] = {l_93750, ({ const Value t223862 = K2_93738; ({ const Value t223863[] = {({ const Value t223864 = K2_93738; ({ const Value t223865[] = {get(i_93739, NM(493), SITE(140124)), ({ const Value t223866 = get(K2_93738, NM(207), SITE(140125)); ({ const Value t223867[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t223866, NM(193), SITE(140126), t223867, uint32_t(1)); }); })}; invoke(t223864, NM(372), SITE(140127), t223865, uint32_t(2)); }); }), Value(0.7)}; invoke(t223862, NM(555), SITE(140128), t223863, uint32_t(2)); }); }), Value(1.0)}; invoke(t223860, NM(210), SITE(140129), t223861, uint32_t(3)); }); });
(void)({ const Value t223868[] = {K2_93738, P15_93741, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_93739, NM(492), SITE(140130))}; call(G.steam_3953, undefined, t223868, uint32_t(8)); });
{ double e_93760 = 0.0;
for (; (e_93760 < 10.0); (e_93760 = (e_93760 + 1.0))) {
{
double x_93761 = ((e_93760 < 5.0) ? ((-26.0) + (e_93760 * 4.0)) : (10.0 + ((e_93760 - 5.0) * 4.0)));
(void)({ const Value t223870[] = {K2_93738, P15_93741, Value(x_93761), Value((8.0 + (6.0 * num(({ const Value t223871 = T6_93740; ({ const Value t223872[] = {Value((40.0 + e_93760))}; invoke(t223871, NM(61), SITE(140131), t223872, uint32_t(1)); }); }))))), (truthy(Jmod(e_93760, 3.0)) ? TX(2387) : TX(2477)), ({ const Value t223873[] = {({ Value t223874 = get(i_93739, NM(492), SITE(140132)); add(t223874, Value(e_93760)); }), Value(6.0)}; call(G.mod2_3958, undefined, t223873, uint32_t(2)); }), null, Value((H7_93745 * (0.1 + (0.72 * ((e_93760 < 5.0) ? (e_93760 / 5.0) : (1.0 - ((e_93760 - 5.0) / 5.0)))))))}; call(G.grow2_3945, undefined, t223870, uint32_t(8)); });
}
} }
if (less(({ const Value t223875 = T6_93740; ({ const Value t223876[] = {Value(5.0)}; invoke(t223875, NM(61), SITE(140133), t223876, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t223877[] = {K2_93738, P15_93741, Value(((-W9_93746) - 6.0)), Value(4.0), G.VERM_3889, Value(object())}; call(G.torii_3915, undefined, t223877, uint32_t(6)); });
}
}
return undefined;
}
// dogwalk 126235
Value w15761(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94422 = c[0]; Value q2_94423 = c[1]; Value T6_94424 = c[2]; 
(void)({ const Value t225763[] = {K2_94422, get(q2_94423, NM(103), SITE(141101)), get(q2_94423, NM(493), SITE(141102)), get(q2_94423, NM(495), SITE(141103)), Value(46.0), Value(1.1), Value(object()), Value(function(w15762, "", 3, {K2_94422, q2_94423, T6_94424}, 2))}; call(G.goes_4016, undefined, t225763, uint32_t(8)); });
return undefined;
}
// fieldshrine 126376
Value w15775(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94526 = c[0]; Value q2_94527 = c[1]; Value T6_94528 = c[2]; 
Value P15_94529 = ({ const Value t226110[] = {K2_94526, T6_94528}; call(G.at11_4051, undefined, t226110, uint32_t(2)); }); Value f3_94530 = ({ const Value t226111[] = {K2_94526}; call(G.near6_3171, undefined, t226111, uint32_t(1)); });
(void)({ const Value t226112[] = {K2_94526, P15_94529, Value((-1.6)), Value(8.0), TX(2445), ({ const Value t226113[] = {get(q2_94527, NM(495), SITE(141307)), Value(6.0)}; call(G.mod2_3958, undefined, t226113, uint32_t(2)); })}; call(G.grow2_3945, undefined, t226112, uint32_t(6)); });
(void)({ const Value t226114[] = {K2_94526, P15_94529, Value(2.4), Value(6.0), TX(2388), ({ const Value t226115[] = {add(get(q2_94527, NM(495), SITE(141308)), Value(1.0)), Value(6.0)}; call(G.mod2_3958, undefined, t226115, uint32_t(2)); })}; call(G.grow2_3945, undefined, t226114, uint32_t(6)); });
(void)({ const Value t226116[] = {K2_94526, P15_94529, Value((-0.6)), Value(2.4), G.VERM_3889, Value(object())}; call(G.torii_3915, undefined, t226116, uint32_t(6)); });
(void)({ const Value t226117 = P15_94529; ({ const Value t226118[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t226119[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_94530, undefined, t226119, uint32_t(1)); })}; invoke(t226117, NM(476), SITE(141309), t226118, uint32_t(5)); }); });
(void)({ const Value t226120 = P15_94529; ({ const Value t226121[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t226122[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_94530, undefined, t226122, uint32_t(1)); })}; invoke(t226120, NM(476), SITE(141310), t226121, uint32_t(5)); }); });
(void)({ const Value t226123 = P15_94529; ({ const Value t226124[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t226125[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_94530, undefined, t226125, uint32_t(1)); })}; invoke(t226123, NM(562), SITE(141311), t226124, uint32_t(2)); }); });
return undefined;
}
// one11 126535
Value f15793(Value X_94662, Value j_94663, Value dir_94664, Value u_94665, Value K2_94654, Value q2_94655, Value summer3_94658, bool par_94660, Value T6_94656) { Globals& G = *now_; 
(void)({ Value t226464 = get(q2_94655, NM(493), SITE(141523)); Value t226465 = add(Value((num(get(q2_94655, NM(495), SITE(141524))) * 3.0)), j_94663); f4010(K2_94654, X_94662, t226464, t226465, made(SHAPE(2225), {summer3_94658, dir_94664, (equal(u_94665, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t226463[] = {u_94665}; call(G.step3_4056, undefined, t226463, uint32_t(1)); })) * 1.25)), j_94663)), Value((equal(j_94663, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_94660 && !truthy(j_94663))) {
{
Value P15_94666 = ({ const Value t226466[] = {K2_94654, ({ const Value t226467 = K2_94654; ({ const Value t226468[] = {X_94662, get(q2_94655, NM(493), SITE(141525))}; invoke(t226467, NM(592), SITE(141526), t226468, uint32_t(2)); }); }), ({ const Value t226469 = K2_94654; ({ const Value t226470[] = {({ const Value t226471 = get(K2_94654, NM(500), SITE(141527)); ({ const Value t226472[] = {X_94662}; invoke(t226471, NM(42), SITE(141528), t226472, uint32_t(1)); }); }), get(q2_94655, NM(493), SITE(141529))}; invoke(t226469, NM(593), SITE(141530), t226470, uint32_t(2)); }); }), get(T6_94656, NM(302), SITE(141531)), get(T6_94656, NM(190), SITE(141532)), dir_94664}; call(G.pen6_3895, undefined, t226466, uint32_t(6)); }); Value f3_94667 = ({ const Value t226473[] = {K2_94654}; call(G.near6_3171, undefined, t226473, uint32_t(1)); }); Value c2_94668 = ({ Value t226475 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t226475, ({ const Value t226474[] = {get(q2_94655, NM(495), SITE(141533)), Value(3.0)}; call(G.mod2_3958, undefined, t226474, uint32_t(2)); })); });
(void)({ const Value t226476 = P15_94666; ({ const Value t226477[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t226478[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94667, undefined, t226478, uint32_t(1)); }), Value(1.0)}; invoke(t226476, NM(210), SITE(141534), t226477, uint32_t(3)); }); });
(void)({ const Value t226479 = P15_94666; ({ const Value t226480[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t226481[] = {c2_94668}; call(f3_94667, undefined, t226481, uint32_t(1)); })}; invoke(t226479, NM(747), SITE(141535), t226480, uint32_t(2)); }); });
(void)({ const Value t226482 = P15_94666; ({ const Value t226483[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t226484[] = {({ const Value t226485[] = {c2_94668, G.WHITE25_3884, Value(0.4)}; call(G.rgb9_3899, undefined, t226485, uint32_t(3)); })}; call(f3_94667, undefined, t226484, uint32_t(1)); }), Value(0.8)}; invoke(t226482, NM(210), SITE(141536), t226483, uint32_t(3)); }); });
}
}
return undefined;
}
Value w15793(const Call& c) { (void)c; const Value K2_94654 = c.fn->held_()[0]; const Value q2_94655 = c.fn->held_()[1]; const Value summer3_94658 = c.fn->held_()[2]; const bool par_94660 = truthy(c.fn->held_()[3]); const Value T6_94656 = c.fn->held_()[4]; return Value(f15793(c[0], c[1], c[2], c[3], K2_94654, q2_94655, summer3_94658, par_94660, T6_94656)); }
// yukatas 126547
Value w15794(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94670 = c[0]; Value q2_94671 = c[1]; Value T6_94672 = c[2]; 
double n3_94673 = (2.0 + double(i32((num(({ const Value t226486 = T6_94672; ({ const Value t226487[] = {Value(3.0)}; invoke(t226486, NM(61), SITE(141537), t226487, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t226488[] = {K2_94670, q2_94671, T6_94672, Value(n3_94673), Value(40.0), Value(0.7), Value(function(w15795, "", 4, {K2_94670, q2_94671, T6_94672}, 2))}; call(G.walkers3_4055, undefined, t226488, uint32_t(7)); });
return undefined;
}
// mat5 127232
Value f15867(Value q2_95121, Value K2_95109, Value T6_95112) { 
return ({ const Value t227827 = K2_95109; ({ const Value t227828[] = {({ const Value t227829 = T6_95112; ({ const Value t227830[] = {q2_95121}; invoke(t227829, NM(876), SITE(142292), t227830, uint32_t(1)); }); })}; invoke(t227827, NM(555), SITE(142293), t227828, uint32_t(1)); }); });
}
// function 130851
Value w16109(const Call& c) { (void)c;   const double o0_96179 = num(c.fn->held_()[0]); const double o1_96180 = num(c.fn->held_()[1]); const Value T6_96166 = c.fn->held_()[2];  Value s2_96187 = c[0]; 
return ({ const Value t229522 = listed({Value(o0_96179), Value(o1_96180)}); ({ const Value t229523[] = {Value(function(w16110, "", 1, {T6_96166, s2_96187}, 2))}; invoke(t229522, NM(16), SITE(143372), t229523, uint32_t(1)); }); });
}
// function 131368
Value w16157(const Call& c) { (void)c;   const Value s2_96441 = c.fn->held_()[0];  Value g_96442 = c[0]; 
return Value((less(s2_96441, get(g_96442, NM(103), SITE(143595)), 1) && less(s2_96441, get(g_96442, NM(101), SITE(143596)), 0)));
}
// crowdOn 133351
Value w16297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97400 = c[0]; Value X1_97401 = c[1]; Value d_97402 = c[2]; Value y_97403 = c[3]; 
{ Value X_97404 = add(X0_97400, Value(0.3));
for (; less(X_97404, X1_97401, 0); (void)(X_97404 = add(X_97404, Value(0.62)))) {
if (({ Value t231516 = ({ const Value t231514 = self; invoke(t231514, NM(61), SITE(144477), nullptr, uint32_t(0)); }); less(t231516, Value((0.82 * num(({ const Value t231515 = get(self, NM(280), SITE(144478)); !t231515.none() ? t231515 : Value(1.0); })))), 0); })) {
(void)({ const Value t231517 = self; ({ const Value t231518[] = {({ Value t231520 = X_97404; add(t231520, Value((0.12 * (num(({ const Value t231519 = self; invoke(t231519, NM(61), SITE(144479), nullptr, uint32_t(0)); })) - 0.5)))); }), d_97402, y_97403, Value(1.0)}; invoke(t231517, NM(1778), SITE(144480), t231518, uint32_t(4)); }); });
}
} }
return undefined;
}
// a2 133601
Value f16339(double i_97629) { 
return listed({Value(std::sin(((i_97629 * M_PI) / 8.0))), Value(std::cos(((i_97629 * M_PI) / 8.0)))});
}
// band7 135994
Value f16492(Value l_98376, Value oa_98377, Value ua_98378, Value ob_98379, Value ub_98380, Value col_98381, Value k_98382, Value F6_98358, Value L5_98349, Value pt_98360, Value W9_98361, Value cache2_98357, Value sc_98348, Value out10_98350, Value S03_98355) { 
{ double i_98383 = 0.0;
for (; ({ double t234004 = (i_98383 + 1.0); less(Value(t234004), lengthOf(l_98376, SITE(145956)), 0); }); (i_98383 = (i_98383 + 1.0))) {
{
Value a2_98384 = f16489(element(l_98376, i_98383), cache2_98357, sc_98348, out10_98350); Value b_98385 = f16489(element(l_98376, (i_98383 + 1.0)), cache2_98357, sc_98348, out10_98350); Value c2_98387 = (equal(Value(kindOf(col_98381)), TX(543)) ? ({ const Value t234005[] = {a2_98384, b_98385}; call(col_98381, undefined, t234005, uint32_t(2)); }) : col_98381);
if (!truthy(c2_98387)) {
continue;
}
Value va_98388 = ({ Value t234006 = f16493(oa_98377, a2_98384); add(t234006, Value((num(f16493(ua_98378, a2_98384)) * 0.7))); }); Value vb_98389 = ({ Value t234007 = f16493(ob_98379, a2_98384); add(t234007, Value((num(f16493(ub_98380, a2_98384)) * 0.7))); });
(void)({ const Value t234008 = L5_98349; ({ Arr* t234009 = array(7); t234009->push(({ Value t234010 = f16493(oa_98377, a2_98384); f16490(a2_98384, t234010, f16493(ua_98378, a2_98384), out10_98350); })); t234009->push(({ Value t234011 = f16493(oa_98377, b_98385); f16490(b_98385, t234011, f16493(ua_98378, b_98385), out10_98350); })); t234009->push(({ Value t234012 = f16493(ob_98379, b_98385); f16490(b_98385, t234012, f16493(ub_98380, b_98385), out10_98350); })); t234009->push(({ Value t234013 = f16493(ob_98379, a2_98384); f16490(a2_98384, t234013, f16493(ub_98380, a2_98384), out10_98350); })); t234009->push(c2_98387); t234009->push(k_98382); spread(t234009, (equal(k_98382, Value(18.0)) ? Value(array()) : listed({f16491(a2_98384, va_98388, S03_98355), f16491(b_98385, va_98388, S03_98355), f16491(b_98385, vb_98389, S03_98355), f16491(a2_98384, vb_98389, S03_98355)}))); const Value t234009r = invoke(t234008, NM(1749), SITE(145957), t234009->a, uint32_t(t234009->n)); keep(t234009); t234009r; }); });
}
} }
return undefined;
}
Value w16492(const Call& c) { (void)c; const Value F6_98358 = c.fn->held_()[0]; const Value L5_98349 = c.fn->held_()[1]; const Value pt_98360 = c.fn->held_()[2]; const Value W9_98361 = c.fn->held_()[3]; const Value cache2_98357 = c.fn->held_()[4]; const Value sc_98348 = c.fn->held_()[5]; const Value out10_98350 = c.fn->held_()[6]; const Value S03_98355 = c.fn->held_()[7]; return Value(f16492(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_98358, L5_98349, pt_98360, W9_98361, cache2_98357, sc_98348, out10_98350, S03_98355)); }
// function 136515
Value w16615(const Call& c) { (void)c;   const Value h4_99051 = c.fn->held_()[0];  Value s2_99069 = c[0]; 
return Value((less(s2_99069, add(get(h4_99051, NM(60), SITE(146456)), Value(12.0)), 1) && less(s2_99069, Value((num(get(h4_99051, NM(129), SITE(146457))) - 12.0)), 0)));
}
// function 136517
Value w16618(const Call& c) { (void)c;   const Value o_99064 = c.fn->held_()[0]; const Value e_99073 = c.fn->held_()[1];  Value f3_99078 = c[0]; 
return add(({ const Value t235016[] = {f3_99078}; call(o_99064, undefined, t235016, uint32_t(1)); }), e_99073);
}
// o 136547
Value w16632(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99128 = c.fn->held_()[0]; const Value z_99130 = c.fn->held_()[1];  Value f3_99141 = c[0]; 
return ({ const Value t235085 = self; ({ const Value t235086[] = {get(Q6_99128, NM(271), SITE(146507)), f3_99141, z_99130}; invoke(t235085, NM(677), SITE(146508), t235086, uint32_t(3)); }); });
}
// measure 136850
Value w16704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_99441 = c[0]; 
Value W9_99442 = get(d_99441, NM(4), SITE(146912)); double H7_99443 = ({ Value t235508 = get(d_99441, NM(320), SITE(146913)); (num(t235508) - num(get(d_99441, NM(319), SITE(146914)))); }); double q2_99444 = Jmin(4.0, (110.0 / Jmax(num(W9_99442), H7_99443))); Value c2_99445 = get(get(self, NM(1416), SITE(146915)), NM(186), SITE(146916)); double w_99446 = Jmax(2.0, std::ceil((num(W9_99442) * q2_99444))); double h4_99447 = Jmax(2.0, std::ceil((H7_99443 * q2_99444)));
(void)({ const double t235509 = w_99446; set(get(c2_99445, NM(1618), SITE(146917)), NM(29), Value(t235509), SITE(146918)); t235509; });
(void)({ const double t235510 = h4_99447; set(get(c2_99445, NM(1618), SITE(146919)), NM(42), Value(t235510), SITE(146920)); t235510; });
(void)({ const Value t235511 = c2_99445; ({ const Value t235512[] = {Value(q2_99444), Value(0.0), Value(0.0), Value((-q2_99444)), Value((w_99446 / 2.0)), Value((h4_99447 + (num(get(d_99441, NM(319), SITE(146921))) * q2_99444)))}; invoke(t235511, NM(118), SITE(146922), t235512, uint32_t(6)); }); });
{ try {
(void)({ const Value t235514 = d_99441; ({ const Value t235515[] = {({ const Value t235516[] = {c2_99445, Value(0.0), Value((1.0 / q2_99444))}; construct(G.Brush_3634, t235516, uint32_t(3)); })}; invoke(t235514, NM(193), SITE(146923), t235515, uint32_t(1)); }); });
}
 catch (Thrown& t235513) { (void)t235513; Value e_99458 = t235513.v;
(void)({ const Value t235517 = global(NM(2498), SITE(146924)); ({ const Value t235518[] = {TX(13889), get(d_99441, NM(221), SITE(146925)), get(e_99458, NM(2817), SITE(146926))}; invoke(t235517, NM(32), SITE(146927), t235518, uint32_t(3)); }); });
return undefined;
} }
Value p_99448 = ({ const Value t235519[] = {get(get(({ const Value t235520 = c2_99445; ({ const Value t235521[] = {Value(0.0), Value(0.0), Value(w_99446), Value(h4_99447)}; invoke(t235520, NM(242), SITE(146928), t235521, uint32_t(4)); }); }), NM(235), SITE(146929)), NM(1781), SITE(146930))}; construct(global(NM(1782), SITE(146931)), t235519, uint32_t(1)); });
double x02_99449 = w_99446; double x12_99450 = (-1.0); double y02_99451 = h4_99447; double y12_99452 = (-1.0);
Value rows6_99453 = Value(array());
{ double y_99459 = 0.0;
for (; (y_99459 < h4_99447); (y_99459 = (y_99459 + 1.0))) {
{
double a2_99460 = w_99446; double b_99461 = (-1.0); double n3_99462 = 0.0;
{ double x_99463 = 0.0; double i_99464 = (y_99459 * w_99446);
for (; (x_99463 < w_99446); (x_99463 = (x_99463 + 1.0)), (i_99464 = (i_99464 + 1.0))) {
{
double v_99465 = double(u32(num(element(p_99448, i_99464))) >> (u32(24.0) & 31));
if ((v_99465 > 20.0)) {
{
if (({ double t235524 = x_99463; (t235524 < x02_99449); })) {
(void)(x02_99449 = x_99463);
}
if (({ double t235525 = x_99463; (t235525 > x12_99450); })) {
(void)(x12_99450 = x_99463);
}
if (({ double t235526 = y_99459; (t235526 < y02_99451); })) {
(void)(y02_99451 = y_99459);
}
if (({ double t235527 = y_99459; (t235527 > y12_99452); })) {
(void)(y12_99452 = y_99459);
}
}
}
if ((v_99465 > 150.0)) {
{
if (({ double t235528 = x_99463; (t235528 < a2_99460); })) {
(void)(a2_99460 = x_99463);
}
if (({ double t235529 = x_99463; (t235529 > b_99461); })) {
(void)(b_99461 = x_99463);
}
(n3_99462 = (n3_99462 + 1.0));
}
}
}
} }
(void)({ const Value t235530 = rows6_99453; ({ const Value t235531[] = {listed({Value(a2_99460), Value(b_99461), Value(n3_99462)})}; invoke(t235530, NM(2), SITE(146932), t235531, uint32_t(1)); }); });
}
} }
if ((x12_99450 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t235532 = G.GLOWS_4488; ({ const Value t235533[] = {get(d_99441, NM(221), SITE(146933))}; invoke(t235532, NM(72), SITE(146934), t235533, uint32_t(1)); }); }))) {
{
double m3_99468 = (5.0 * q2_99444);
(void)(x02_99449 = Jmax(1.0, (x02_99449 - m3_99468)));
(void)(x12_99450 = Jmin((w_99446 - 2.0), (x12_99450 + m3_99468)));
(void)(y02_99451 = Jmax(1.0, (y02_99451 - m3_99468)));
}
}
(void)({ const Value t235538 = listed({Value(({ double t235534 = ((-num(W9_99442)) / 2.0); Jmax(t235534, f16705(Value((x02_99449 - 1.0)), w_99446, q2_99444)); })), Value(({ Value t235535 = get(d_99441, NM(319), SITE(146935)); Jmax(num(t235535), num(f16706((y12_99452 + 2.0), h4_99447, q2_99444, d_99441))); })), Value(({ double t235536 = (num(W9_99442) / 2.0); Jmin(t235536, f16705(Value((x12_99450 + 2.0)), w_99446, q2_99444)); })), Value(({ Value t235537 = get(d_99441, NM(320), SITE(146936)); Jmin(num(t235537), num(f16706((y02_99451 - 1.0), h4_99447, q2_99444, d_99441))); }))}); set(d_99441, NM(476), t235538, SITE(146937)); t235538; });
if (!truthy(({ const Value t235539 = G.BOX5_4487; ({ const Value t235540[] = {get(d_99441, NM(83), SITE(146938))}; invoke(t235539, NM(84), SITE(146939), t235540, uint32_t(1)); }); }))) {
return undefined;
}
Value l_99456 = Value(array());
Value cur_99457 = null;
{ double y_99469 = (h4_99447 - 1.0);
for (; (y_99469 >= 0.0); (y_99469 = (y_99469 - 1.0))) {
{
const Value t235542 = listOf(element(rows6_99453, y_99469)); Value a2_99470 = element(t235542, 0.0); Value b_99471 = element(t235542, 1.0); Value n3_99472 = element(t235542, 2.0);
if ((((((num(b_99471) - num(a2_99470)) < ((2.0 / q2_99444) * q2_99444)) && less(b_99471, a2_99470, 0)) || ((((num(b_99471) - num(a2_99470)) + 1.0) / q2_99444) < 3.0)) || less(n3_99472, Value(((num(b_99471) - num(a2_99470)) * 0.55)), 0))) {
{
(void)(cur_99457 = null);
continue;
}
}
double L5_99473 = f16705(a2_99470, w_99446, q2_99444); double R6_99474 = f16705(add(b_99471, Value(1.0)), w_99446, q2_99444);
if (truthy(({ const Value t235544 = ({ const Value t235543 = cur_99457; !truthy(t235543) ? t235543 : Value((std::fabs((L5_99473 - num(element(cur_99457, 2.0)))) < (1.1 + (1.0 / q2_99444)))); }); !truthy(t235544) ? t235544 : Value((std::fabs((R6_99474 - num(element(cur_99457, 3.0)))) < (1.1 + (1.0 / q2_99444)))); }))) {
(void)({ Value t235546 = cur_99457; ({ const Value t235545 = f16706(y_99469, h4_99447, q2_99444, d_99441); put(t235546, Value(1.0), t235545); t235545; }); });
} else {
(void)({ const Value t235547 = l_99456; ({ const Value t235548[] = {(cur_99457 = listed({f16706((y_99469 + 1.0), h4_99447, q2_99444, d_99441), f16706(y_99469, h4_99447, q2_99444, d_99441), Value(L5_99473), Value(R6_99474)}))}; invoke(t235547, NM(2), SITE(146940), t235548, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t235553 = ({ const Value t235551 = ({ const Value t235549 = l_99456; ({ const Value t235550[] = {Value(function(w16707, "", 1, {}, 2))}; invoke(t235549, NM(70), SITE(146941), t235550, uint32_t(1)); }); }); ({ const Value t235552[] = {Value(0.0), Value(14.0)}; invoke(t235551, NM(74), SITE(146942), t235552, uint32_t(2)); }); }); set(d_99441, NM(1968), t235553, SITE(146943)); t235553; });
return undefined;
}
// function 137038
Value w16735(const Call& c) { (void)c;     Value h4_99623 = c[0]; 
return add(get(h4_99623, NM(1788), SITE(147170)), Value(1.2));
}
// curled 137306
Value w16751(const Call& c) { Globals& G = *now_; (void)c;     Value r4_99703 = c[0]; 
if ((((less(lengthOf(get(r4_99703, NM(124), SITE(147200)), SITE(147201)), Value(8.0), 0) || ({ Value t235848 = get(r4_99703, NM(140), SITE(147202)); less(t235848, Value((0.95 * num(get(r4_99703, NM(4), SITE(147203))))), 1); })) || ({ Value t235849 = get(r4_99703, NM(140), SITE(147204)); less(t235849, Value((0.22 * num(get(r4_99703, NM(4), SITE(147205))))), 0); })) || ({ Value t235850 = get(r4_99703, NM(13), SITE(147206)); less(t235850, Value((0.5 * num(get(r4_99703, NM(433), SITE(147207))))), 1); }))) {
return Value(false);
}
Value p_99704 = ({ const Value t235851[] = {get(r4_99703, NM(124), SITE(147208))}; call(G.ccw_4512, undefined, t235851, uint32_t(1)); }); Value b_99705 = ({ const Value t235852[] = {p_99704, ({ Value t235853 = get(r4_99703, NM(368), SITE(147209)); add(t235853, Value((0.03 * num(get(r4_99703, NM(140), SITE(147210)))))); })}; call(G.span5_4498, undefined, t235852, uint32_t(2)); });
if ((!truthy(b_99705) || ({ double t235855 = ({ Value t235854 = element(b_99705, 1.0); (num(t235854) - num(element(b_99705, 0.0))); }); (t235855 < (0.93 * num(get(r4_99703, NM(4), SITE(147211))))); }))) {
return Value(false);
}
double n3_99706 = 0.0;
{ double i_99707 = 0.0;
for (; ({ double t235857 = i_99707; less(Value(t235857), lengthOf(p_99704, SITE(147212)), 0); }); (i_99707 = (i_99707 + 1.0))) {
{
Value a2_99708 = element(p_99704, i_99707); Value c2_99709 = element(p_99704, ({ double t235858 = (i_99707 + 1.0); Jmod(t235858, num(lengthOf(p_99704, SITE(147213)))); })); Value e_99710 = element(p_99704, ({ double t235859 = (i_99707 + 2.0); Jmod(t235859, num(lengthOf(p_99704, SITE(147214)))); })); Value u_99711 = listed({Value(({ Value t235860 = element(c2_99709, 0.0); (num(t235860) - num(element(a2_99708, 0.0))); })), Value(({ Value t235861 = element(c2_99709, 1.0); (num(t235861) - num(element(a2_99708, 1.0))); }))}); Value v_99712 = listed({Value(({ Value t235862 = element(e_99710, 0.0); (num(t235862) - num(element(c2_99709, 0.0))); })), Value(({ Value t235863 = element(e_99710, 1.0); (num(t235863) - num(element(c2_99709, 1.0))); }))});
if ((({ double t235873 = ({ double t235866 = ({ Value t235864 = element(u_99711, 0.0); (num(t235864) * num(element(v_99712, 1.0))); }); (t235866 - ({ Value t235865 = element(u_99711, 1.0); (num(t235865) * num(element(v_99712, 0.0))); })); }); (t235873 / ({ const double t235872 = ({ Value t235871 = ({ const Value t235867 = global(NM(14), SITE(147215)); ({ Arr* t235868 = array(1); spread(t235868, u_99711); const Value t235868r = invoke(t235867, NM(1881), SITE(147216), t235868->a, uint32_t(t235868->n)); keep(t235868); t235868r; }); }); (num(t235871) * num(({ const Value t235869 = global(NM(14), SITE(147217)); ({ Arr* t235870 = array(1); spread(t235870, v_99712); const Value t235870r = invoke(t235869, NM(1881), SITE(147218), t235870->a, uint32_t(t235870->n)); keep(t235870); t235870r; }); }))); }); truthy(t235872) ? t235872 : 1.0; })); }) < (-0.08))) {
(n3_99706 = (n3_99706 + 1.0));
}
}
} }
return Value((n3_99706 > 1.0));
}
// function 138162
Value w16779(const Call& c) { (void)c;     Value v_99814 = c[0]; 
return Value(Jround((num(v_99814) * 6.0)));
}
// left 140939
Value w16913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100197 = c[0]; Value z_100198 = c[1]; 
Value h4_100199 = ({ const Value t237057 = self; ({ const Value t237058[] = {X_100197, z_100198}; invoke(t237057, NM(3462), SITE(148115), t237058, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(148117)), NM(482), SITE(148118))) ? ({ const Value t237059 = self; ({ const Value t237060[] = {X_100197, Value((num(z_100198) - 30.0)), h4_100199}; invoke(t237059, NM(3463), SITE(148116), t237060, uint32_t(3)); }); }) : h4_100199);
}
// laid 141028
Value w16930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100261 = c[0]; Value side8_100262 = c[1]; Value o_100263 = c[2]; Value z_100264 = c[3]; 
Value w_100265 = get(self, NM(4), SITE(148217)); Value real3_100266 = ({ const Value t237198 = get(p_100261, NM(1855), SITE(148218)); !truthy(t237198) ? t237198 : Value(!truthy(get(self, NM(606), SITE(148219)))); }); double near15_100267 = (truthy(real3_100266) ? 150.0 : 500.0); double lies3_100268 = (truthy(get(get(w_100265, NM(104), SITE(148220)), NM(854), SITE(148221))) ? G.LAID_4687 : 0.9); double u_100269 = (truthy(({ const Value t237208 = ({ const Value t237207 = ({ const Value t237206 = ({ const bool t237205 = (!truthy(get(get(w_100265, NM(104), SITE(148224)), NM(854), SITE(148225))) && !truthy(real3_100266)); t237205 ? Value(t237205) : get(self, NM(606), SITE(148226)); }); truthy(t237206) ? t237206 : get(w_100265, NM(482), SITE(148227)); }); truthy(t237207) ? t237207 : Value(less(o_100263, Value(near15_100267), 0)); }); truthy(t237208) ? t237208 : Value(less(o_100263, Value(3000.0), 1)); })) ? 0.0 : ({ double t237204 = ({ Value t237201 = ({ const Value t237199[] = {o_100263, Value(near15_100267), Value((near15_100267 + 300.0))}; call(G.ease_267, undefined, t237199, uint32_t(3)); }); (num(t237201) * (1.0 - num(({ const Value t237200[] = {o_100263, Value(2600.0), Value(3000.0)}; call(G.ease_267, undefined, t237200, uint32_t(3)); })))); }); (t237204 * num(({ const Value t237202 = self; ({ const Value t237203[] = {get(p_100261, NM(103), SITE(148222))}; invoke(t237202, NM(3469), SITE(148223), t237203, uint32_t(1)); }); }))); }));
if ((u_100269 <= 0.0)) {
return ({ const Value t237209 = self; ({ const Value t237210[] = {p_100261, side8_100262, o_100263, z_100264}; invoke(t237209, NM(1461), SITE(148228), t237210, uint32_t(4)); }); });
}
double v_100270 = (num(get(p_100261, NM(103), SITE(148229))) / 40.0); double j_100271 = std::floor(v_100270); Value A3_100272 = ({ const Value t237211 = self; ({ const Value t237212[] = {Value(j_100271), side8_100262, o_100263}; invoke(t237211, NM(2304), SITE(148230), t237212, uint32_t(3)); }); }); Value B14_100273 = ((v_100270 == j_100271) ? A3_100272 : ({ const Value t237213 = self; ({ const Value t237214[] = {Value((j_100271 + 1.0)), side8_100262, o_100263}; invoke(t237213, NM(2304), SITE(148231), t237214, uint32_t(3)); }); })); Value h4_100274 = ({ const Value t237215[] = {({ const Value t237216 = self; ({ const Value t237217[] = {Value(j_100271), side8_100262, o_100263}; invoke(t237216, NM(88), SITE(148232), t237217, uint32_t(3)); }); }), ((v_100270 == j_100271) ? Value(0.0) : ({ const Value t237218 = self; ({ const Value t237219[] = {Value((j_100271 + 1.0)), side8_100262, o_100263}; invoke(t237218, NM(88), SITE(148233), t237219, uint32_t(3)); }); })), Value((v_100270 - j_100271))}; call(G.mix3_265, undefined, t237215, uint32_t(3)); }); Value x_100275 = ({ const Value t237220[] = {element(A3_100272, 1.0), element(B14_100273, 1.0), Value((v_100270 - j_100271))}; call(G.mix3_265, undefined, t237220, uint32_t(3)); }); Value y_100276 = ({ const Value t237221[] = {element(A3_100272, 2.0), element(B14_100273, 2.0), Value((v_100270 - j_100271))}; call(G.mix3_265, undefined, t237221, uint32_t(3)); });
Value lo_100277 = h4_100274; Value hi_100278 = h4_100274;
{ double i_100279 = std::ceil(((num(get(p_100261, NM(103), SITE(148234))) - 480.0) / 40.0)); double e_100280 = std::floor((num(add(get(p_100261, NM(103), SITE(148235)), Value(480.0))) / 40.0));
for (; (i_100279 <= e_100280); (i_100279 = (i_100279 + 1.0))) {
{
Value q2_100281 = ({ const Value t237223 = self; ({ const Value t237224[] = {Value(i_100279), side8_100262, o_100263}; invoke(t237223, NM(2304), SITE(148236), t237224, uint32_t(3)); }); }); double d_100282 = (lies3_100268 * ({ double t237227 = ({ double t237225 = (num(element(q2_100281, 1.0)) - num(x_100275)); Jhypot(t237225, (num(element(q2_100281, 2.0)) - num(y_100276))); }); Jmin(t237227, std::fabs(({ double t237226 = (i_100279 * 40.0); (t237226 - num(get(p_100261, NM(103), SITE(148237)))); }))); })); Value g_100283 = ({ const Value t237228 = self; ({ const Value t237229[] = {Value(i_100279), side8_100262, o_100263}; invoke(t237228, NM(88), SITE(148238), t237229, uint32_t(3)); }); });
if (({ Value t237230 = add(g_100283, Value(d_100282)); less(t237230, lo_100277, 0); })) {
(void)(lo_100277 = add(g_100283, Value(d_100282)));
}
if (({ double t237231 = (num(g_100283) - d_100282); less(Value(t237231), hi_100278, 1); })) {
(void)(hi_100278 = Value((num(g_100283) - d_100282)));
}
}
} }
if (truthy(real3_100266)) {
{
double c2_100284 = (num(({ Value t237232 = lo_100277; add(t237232, hi_100278); })) / 2.0); Value t_100285 = ({ const Value t237233[] = {Value(({ double t237234 = (num(h4_100274) - num(lo_100277)); Jmax(t237234, (num(hi_100278) - num(h4_100274))); })), Value(8.0), Value(70.0)}; call(G.ease_267, undefined, t237233, uint32_t(3)); });
if (less(t_100285, Value(0.0), 1)) {
{
Value sd_100286 = add(get(get(self, NM(4), SITE(148239)), NM(492), SITE(148240)), side8_100262); double q2_100287 = (num(t_100285) * ({ double t237238 = (15.0 * num(({ const Value t237235[] = {sd_100286, Value(1405.0), Value(({ double t237236 = (num(get(p_100261, NM(103), SITE(148241))) / 58.0); (t237236 + (num(o_100263) / 340.0)); })), Value((num(o_100263) / 210.0))}; call(G.noise2_270, undefined, t237235, uint32_t(4)); }))); (t237238 + (7.0 * num(({ const Value t237237[] = {sd_100286, Value(1406.0), Value((num(get(p_100261, NM(103), SITE(148242))) / 27.0)), Value((num(o_100263) / 120.0))}; call(G.noise2_270, undefined, t237237, uint32_t(4)); })))); }));
(void)(lo_100277 = (hi_100278 = Value((c2_100284 + q2_100287))));
}
}
}
}
return ((u_100269 < 1.0) ? ({ const Value t237239[] = {({ const Value t237240 = self; ({ const Value t237241[] = {p_100261, side8_100262, o_100263, z_100264}; invoke(t237240, NM(1461), SITE(148243), t237241, uint32_t(4)); }); }), Value((num(({ Value t237242 = lo_100277; add(t237242, hi_100278); })) / 2.0)), Value(u_100269)}; call(G.mix3_265, undefined, t237239, uint32_t(3)); }) : Value((num(({ Value t237243 = lo_100277; add(t237243, hi_100278); })) / 2.0)));
}
// deep4 141425
bool f16974(Value x_100625, Value y_100626, Value l_100620, Value side8_100616) { 
return less(({ const Value t237892 = l_100620; ({ const Value t237893[] = {x_100625, y_100626, side8_100616}; invoke(t237892, NM(599), SITE(148742), t237893, uint32_t(3)); }); }), Value(1.2), 1);
}
// function 141518
Value w16997(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100760 = c.fn->held_()[0];  Value i_100761 = c[0]; 
return Value(({ double t238482 = std::fabs((num(s2_100760) - num(get(i_100761, NM(103), SITE(149257))))); less(Value(t238482), add(get(G.STOP_1480, NM(123), SITE(149258)), Value(40.0)), 0); }));
}
// blown 141889
Value w17071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_101046 = c[0]; 
if (truthy(get(self, NM(606), SITE(149589)))) {
return undefined;
}
Value N8_101047 = construct(global(NM(679), SITE(149590)), nullptr, uint32_t(0));
for (Walk t238767(({ const Value t238768 = get(get(get(self, NM(268), SITE(149591)), NM(552), SITE(149592)), NM(16), SITE(149593)); invoke(t238768, NM(1411), SITE(149594), nullptr, uint32_t(0)); })); t238767.next();) { Value q2_101049 = t238767.now();
(void)({ const Value t238769 = N8_101047; ({ const Value t238770[] = {get(q2_101049, NM(126), SITE(149595)), ({ const Value t238774 = ({ Value t238771 = G.SWINGS_4706; element(t238771, get(q2_101049, NM(91), SITE(149596))); }); !t238774.none() ? t238774 : Value((less(({ const Value t238772 = get(self, NM(268), SITE(149597)); ({ const Value t238773[] = {get(q2_101049, NM(91), SITE(149598))}; invoke(t238772, NM(3384), SITE(149599), t238773, uint32_t(1)); }); }), Value(0.5), 0) ? 3.0 : 1.0)); })}; invoke(t238769, NM(76), SITE(149600), t238770, uint32_t(2)); }); });
}
Value B14_101048 = construct(global(NM(679), SITE(149601)), nullptr, uint32_t(0));
for (Walk t238775(({ const Value t238776 = get(get(get(self, NM(268), SITE(149602)), NM(552), SITE(149603)), NM(16), SITE(149604)); invoke(t238776, NM(1411), SITE(149605), nullptr, uint32_t(0)); })); t238775.next();) { Value q2_101050 = t238775.now();
{
Value b_101051 = ({ const Value t238777 = get(self, NM(268), SITE(149606)); ({ const Value t238778[] = {get(q2_101050, NM(91), SITE(149607))}; invoke(t238777, NM(3496), SITE(149608), t238778, uint32_t(1)); }); });
if (truthy(b_101051)) {
(void)({ const Value t238779 = B14_101048; ({ const Value t238780[] = {get(q2_101050, NM(126), SITE(149609)), b_101051}; invoke(t238779, NM(76), SITE(149610), t238780, uint32_t(2)); }); });
}
}
}
for (Walk t238781(all6_101046); t238781.next();) { const Value t238782 = listOf(t238781.now()); Value v_101052 = element(t238782, 1.0);
{ double i_101053 = 0.0;
for (; ({ double t238784 = (i_101053 + 29.0); less(Value(t238784), lengthOf(v_101052, SITE(149611)), 0); }); (void)(i_101053 = (i_101053 + 30.0))) {
{
double u_101054 = Jmod(num(element(v_101052, (i_101053 + 3.0))), 2.0); Value kind3_101055 = ({ const Value t238787 = ({ const Value t238785 = N8_101047; ({ const Value t238786[] = {Value((std::floor((u_101054 * 8.0)) + (8.0 * std::floor((num(element(v_101052, (i_101053 + 4.0))) * 8.0)))))}; invoke(t238785, NM(75), SITE(149612), t238786, uint32_t(1)); }); }); !t238787.none() ? t238787 : Value((-1.0)); });
if ((less(kind3_101055, Value(0.0), 0) || less(element(v_101052, (i_101053 + 4.0)), Value(1.0), 3))) {
continue;
}
double W9_101056 = ({ Value t238788 = element(v_101052, (i_101053 + 11.0)); (num(t238788) - num(element(v_101052, (i_101053 + 1.0)))); }); Value size2_101057 = ({ const Value t238789[] = {Value(Jround((std::log((Jmax(1.0, W9_101056) / 1.2)) / std::log(1.13)))), Value(1.0), Value(31.0)}; call(G.clamp4_264, undefined, t238789, uint32_t(3)); }); double code_101058 = ({ double t238792 = ({ double t238791 = (({ Value t238790 = element(v_101052, (i_101053 + 3.0)); less(t238790, element(v_101052, (i_101053 + 8.0)), 1); }) ? 1.0 : 0.0); (t238791 + (2.0 * num(kind3_101055))); }); (t238792 + (8.0 * num(size2_101057))); }); double dice6_101059 = (4.0 * double(i32((num(({ const Value t238793[] = {get(get(self, NM(4), SITE(149613)), NM(492), SITE(149614)), Value(91.0), Value(Jround((num(({ Value t238794 = element(v_101052, i_101053); add(t238794, element(v_101052, (i_101053 + 5.0))); })) * 8.0))), Value(Jround((num(({ Value t238795 = element(v_101052, (i_101053 + 2.0)); add(t238795, element(v_101052, (i_101053 + 7.0))); })) * 8.0)))}; call(G.hash_268, undefined, t238793, uint32_t(4)); })) * 32.0)) | i32(0.0))); Value box11_101060 = ({ const Value t238796 = B14_101048; ({ const Value t238797[] = {Value((std::floor((u_101054 * 8.0)) + (8.0 * std::floor((num(element(v_101052, (i_101053 + 4.0))) * 8.0)))))}; invoke(t238796, NM(75), SITE(149615), t238797, uint32_t(1)); }); });
if (truthy(box11_101060)) {
(void)({ double t238798 = i_101053; Value t238799 = ((equal(kind3_101055, Value(2.0)) || less(element(box11_101060, 0.0), Value(0.4), 1)) ? Value(0.5) : add(element(box11_101060, 0.0), Value(0.07))); f4997(v_101052, t238798, t238799, (equal(kind3_101055, Value(2.0)) ? Value(1.0) : add(element(box11_101060, 1.0), Value(0.065)))); });
}
{ double e_101061 = i_101053;
for (; ({ double t238801 = e_101061; (t238801 < (i_101053 + 30.0)); }); (void)(e_101061 = (e_101061 + 5.0))) {
{
(void)({ const Value t238802 = v_101052; const Value t238803 = Value((e_101061 + 3.0)); const Value t238804 = element(t238802, t238803); const Value t238805 = add(t238804, Value(dice6_101059)); put(t238802, t238803, t238805); t238805; });
(void)({ const Value t238806 = v_101052; const Value t238807 = Value((e_101061 + 4.0)); const Value t238808 = element(t238806, t238807); const Value t238809 = add(t238808, Value((2.0 * code_101058))); put(t238806, t238807, t238809); t238809; });
}
} }
}
} }
}
return undefined;
}
// reap 141909
Value w17072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101062 = c[0]; 
Value all6_101063 = ({ const Value t238810 = get(out10_101062, NM(292), SITE(149616)); truthy(t238810) ? t238810 : Value(array()); });
(void)({ const Value t238811 = self; ({ const Value t238812[] = {all6_101063}; invoke(t238811, NM(2058), SITE(149617), t238812, uint32_t(1)); }); });
for (Walk t238813(all6_101063); t238813.next();) { Value q2_101066 = t238813.now();
{
Value p_101067 = ({ const Value t238814 = self; ({ const Value t238815[] = {element(q2_101066, 0.0), out10_101062}; invoke(t238814, NM(178), SITE(149618), t238815, uint32_t(2)); }); }); Value v_101068 = element(q2_101066, 1.0);
(void)({ const Value t238816 = q2_101066; const Value t238817 = Value(0.0); const Value t238818 = element(t238816, t238817); const Value t238819 = add(t238818, Value(({ double t238824 = ({ double t238821 = (num(({ Value t238820 = element(v_101068, 0.0); add(t238820, element(v_101068, 5.0)); })) / 2.0); (t238821 - num(get(p_101067, NM(7), SITE(149619)))); }); Jhypot(t238824, ({ double t238823 = (num(({ Value t238822 = element(v_101068, 2.0); add(t238822, element(v_101068, 7.0)); })) / 2.0); (t238823 - num(get(p_101067, NM(493), SITE(149620)))); })); }))); put(t238816, t238817, t238819); t238819; });
}
}
(void)({ const Value t238825 = all6_101063; ({ const Value t238826[] = {Value(function(w17073, "", 2, {}, 2))}; invoke(t238825, NM(78), SITE(149621), t238826, uint32_t(1)); }); });
Value V5_101064 = Value(array()); Value some2_101065 = ({ const Value t238827 = all6_101063; ({ const Value t238828[] = {Value(function(w17074, "", 1, {}, 2))}; invoke(t238827, NM(70), SITE(149622), t238828, uint32_t(1)); }); });
if (({ Value t238829 = lengthOf(some2_101065, SITE(149623)); less(t238829, lengthOf(all6_101063, SITE(149624)), 0); })) {
for (Walk t238830(some2_101065); t238830.next();) { Value q2_101072 = t238830.now();
(void)({ const Value t238831 = V5_101064; ({ Arr* t238832 = array(1); spread(t238832, element(q2_101072, 1.0)); const Value t238832r = invoke(t238831, NM(2), SITE(149625), t238832->a, uint32_t(t238832->n)); keep(t238832); t238832r; }); });
}
}
(void)({ const double t238833 = (num(lengthOf(V5_101064, SITE(149626))) / 5.0); set(out10_101062, NM(802), Value(t238833), SITE(149627)); t238833; });
for (Walk t238834(all6_101063); t238834.next();) { Value q2_101073 = t238834.now();
(void)({ const Value t238835 = V5_101064; ({ Arr* t238836 = array(1); spread(t238836, element(q2_101073, 1.0)); const Value t238836r = invoke(t238835, NM(2), SITE(149628), t238836->a, uint32_t(t238836->n)); keep(t238836); t238836r; }); });
}
(void)({ const Value t238837 = null; set(out10_101062, NM(292), t238837, SITE(149629)); t238837; });
if (truthy(lengthOf(V5_101064, SITE(149630)))) {
(void)({ const Value t238841 = ({ const Value t238838 = get(self, NM(522), SITE(149631)); ({ const Value t238839[] = {TX(2617), ({ const Value t238840[] = {V5_101064}; construct(global(NM(205), SITE(149632)), t238840, uint32_t(1)); })}; invoke(t238838, NM(1889), SITE(149633), t238839, uint32_t(2)); }); }); set(out10_101062, NM(552), t238841, SITE(149634)); t238841; });
}
if (truthy(get(out10_101062, NM(1803), SITE(149635)))) {
{
if (truthy(get(get(out10_101062, NM(1803), SITE(149636)), NM(126), SITE(149637)))) {
(void)({ const Value t238845 = ({ const Value t238842 = get(self, NM(522), SITE(149638)); ({ const Value t238843[] = {TX(1968), ({ const Value t238844 = get(out10_101062, NM(1803), SITE(149639)); invoke(t238844, NM(235), SITE(149640), nullptr, uint32_t(0)); })}; invoke(t238842, NM(1889), SITE(149641), t238843, uint32_t(2)); }); }); set(out10_101062, NM(104), t238845, SITE(149642)); t238845; });
}
(void)({ const Value t238846 = null; set(out10_101062, NM(1803), t238846, SITE(149643)); t238846; });
}
}
if (truthy(get(out10_101062, NM(1813), SITE(149644)))) {
{
(void)({ const Value t238850 = ({ const Value t238847 = get(self, NM(522), SITE(149645)); ({ const Value t238848[] = {TX(198), ({ const Value t238849[] = {get(out10_101062, NM(1813), SITE(149646))}; construct(global(NM(205), SITE(149647)), t238849, uint32_t(1)); })}; invoke(t238847, NM(1889), SITE(149648), t238848, uint32_t(2)); }); }); set(out10_101062, NM(1813), t238850, SITE(149649)); t238850; });
}
}
return out10_101062;
}
// B14 142020
Value f17088(Value q2_101145, double dx_101138, double dz_101139) { 
return listed({add(element(q2_101145, 0.0), Value(dx_101138)), element(q2_101145, 1.0), add(element(q2_101145, 2.0), Value(dz_101139))});
}
// free4 142399
Value w17158(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_101613 = c.fn->held_()[0]; const Value tun_101609 = c.fn->held_()[1]; const Value bri_101610 = c.fn->held_()[2];  Value X_101626 = c[0]; Value r4_101627 = c[1]; 
return Value(((!truthy(({ const Value t239962 = get(self, NM(606), SITE(150553)); !truthy(t239962) ? t239962 : ({ const Value t239961 = ({ const Value t239958[] = {w_101613, X_101626}; call(G.domeAt_3607, undefined, t239958, uint32_t(2)); }); truthy(t239961) ? t239961 : lengthOf(({ const Value t239959 = get(self, NM(606), SITE(150554)); ({ const Value t239960[] = {Value((num(X_101626) - num(r4_101627))), add(X_101626, r4_101627)}; invoke(t239959, NM(1815), SITE(150555), t239960, uint32_t(2)); }); }), SITE(150556)); }); })) && !truthy(({ const Value t239963 = tun_101609; ({ const Value t239964[] = {Value(function(w17159, "", 1, {X_101626, r4_101627}, 2))}; invoke(t239963, NM(73), SITE(150557), t239964, uint32_t(1)); }); }))) && !truthy(({ const Value t239965 = bri_101610; ({ const Value t239966[] = {Value(function(w17160, "", 1, {X_101626, r4_101627}, 2))}; invoke(t239965, NM(73), SITE(150558), t239966, uint32_t(1)); }); }))));
}
// function 145159
Value w17369(const Call& c) { Globals& G = *now_; (void)c;   const Value e_102760 = c.fn->held_()[0];  Value i_102765 = c[0]; 
return ({ const Value t242453[] = {get(e_102760, NM(124), SITE(153145)), element(get(e_102760, NM(117), SITE(153146)), i_102765), get(e_102760, NM(806), SITE(153147))}; call(G.add10_4757, undefined, t242453, uint32_t(3)); });
}
// function 145242
Value w17390(const Call& c) { Globals& G = *now_; (void)c;   const double y_102845 = num(c.fn->held_()[0]);  const Value t242586 = listOf(c[0]); Value u_102876 = element(t242586, 0.0); 
return ({ const Value t242587[] = {Value(14.0), Value((y_102845 + 74.0)), Value((y_102845 + 95.0)), Value(f17386(u_102876)), Value(0.35)}; call(G.rounded_4765, undefined, t242587, uint32_t(5)); });
}
// specOf 145346
Value w17400(const Call& c) { Globals& G = *now_; (void)c;     Value o_102895 = c[0]; Value land2_102896 = c[1]; 
return (truthy(get(o_102895, NM(1510), SITE(153230))) ? listed({glue({TX(72), get(o_102895, NM(152), SITE(153209)), TX(115), Value(Jmod(num(({ const Value t242617 = get(o_102895, NM(80), SITE(153210)); truthy(t242617) ? t242617 : Value(0.0); })), 60.0)), (truthy(get(o_102895, NM(680), SITE(153211))) ? TX(246) : TX(2)), (truthy(({ const Value t242618[] = {o_102895}; call(G.nobody_4771, undefined, t242618, uint32_t(1)); })) ? TX(6147) : TX(2))}), made(SHAPE(2368), {get(o_102895, NM(152), SITE(153212)), Value(Jmod(num(({ const Value t242619 = get(o_102895, NM(80), SITE(153213)); truthy(t242619) ? t242619 : Value(0.0); })), 60.0)), Value(!!truthy(get(o_102895, NM(680), SITE(153214)))), ({ const Value t242620[] = {o_102895}; call(G.nobody_4771, undefined, t242620, uint32_t(1)); })})}) : listed({({ const Value t242635 = ({ Arr* t242621 = array(10); t242621->push(get(o_102895, NM(152), SITE(153215))); t242621->push(({ const Value t242622 = get(o_102895, NM(148), SITE(153216)); truthy(t242622) ? t242622 : TX(2); })); t242621->push(get(o_102895, NM(193), SITE(153217))); t242621->push(({ const Value t242623 = get(o_102895, NM(1141), SITE(153218)); truthy(t242623) ? t242623 : TX(2); })); t242621->push(({ const Value t242624 = get(o_102895, NM(813), SITE(153219)); truthy(t242624) ? t242624 : TX(2); })); t242621->push(({ const Value t242625 = get(o_102895, NM(417), SITE(153220)); truthy(t242625) ? t242625 : TX(2); })); t242621->push(({ const Value t242627 = ({ const Value t242626[] = {o_102895, land2_102896}; call(G.carries_4769, undefined, t242626, uint32_t(2)); }); truthy(t242627) ? t242627 : TX(2); })); spread(t242621, ({ const Value t242628 = global(NM(50), SITE(153221)); ({ const Value t242629[] = {({ const Value t242631 = ({ const Value t242630[] = {o_102895}; call(G.wears_4770, undefined, t242630, uint32_t(1)); }); truthy(t242631) ? t242631 : Value(object()); })}; invoke(t242628, NM(1411), SITE(153222), t242629, uint32_t(1)); }); })); t242621->push((truthy(({ const Value t242632[] = {o_102895}; call(G.nobody_4771, undefined, t242632, uint32_t(1)); })) ? TX(6147) : TX(2))); t242621->push(({ const Value t242634 = ({ const Value t242633[] = {land2_102896}; call(G.HAND3_4772, undefined, t242633, uint32_t(1)); }); truthy(t242634) ? t242634 : TX(2); })); Value{t242621}; }); ({ const Value t242636[] = {TX(254)}; invoke(t242635, NM(17), SITE(153223), t242636, uint32_t(1)); }); }), made(SHAPE(2369), {get(o_102895, NM(152), SITE(153224)), get(o_102895, NM(148), SITE(153225)), get(o_102895, NM(193), SITE(153226)), get(o_102895, NM(1141), SITE(153227)), get(o_102895, NM(813), SITE(153228)), get(o_102895, NM(417), SITE(153229)), land2_102896, ({ const Value t242638 = ({ const Value t242637[] = {o_102895, land2_102896}; call(G.carries_4769, undefined, t242637, uint32_t(2)); }); truthy(t242638) ? t242638 : ({ 0.0; undefined; }); }), ({ const Value t242639[] = {o_102895}; call(G.wears_4770, undefined, t242639, uint32_t(1)); }), ({ const Value t242640[] = {o_102895}; call(G.nobody_4771, undefined, t242640, uint32_t(1)); })})}));
}
// constructor 145945
Value w17470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103087 = c[0]; 
(void)({ const Value t243295 = gl_103087; set(self, NM(522), t243295, SITE(153948)); t243295; });
(void)({ const Value t243296 = construct(global(NM(679), SITE(153949)), nullptr, uint32_t(0)); set(self, NM(806), t243296, SITE(153950)); t243296; });
(void)({ const Value t243297 = Value(array()); set(self, NM(735), t243297, SITE(153951)); t243297; });
(void)({ const Value t243302 = ({ const Value t243300 = ({ const Value t243298 = global(NM(5), SITE(153952)); ({ const Value t243299[] = {TX(19)}; invoke(t243298, NM(41), SITE(153953), t243299, uint32_t(1)); }); }); ({ const Value t243301[] = {TX(20)}; invoke(t243300, NM(43), SITE(153954), t243301, uint32_t(1)); }); }); set(self, NM(186), t243302, SITE(153955)); t243302; });
(void)({ const Value t243304 = ({ const Value t243303[] = {Value(30.0)}; construct(global(NM(205), SITE(153956)), t243303, uint32_t(1)); }); set(self, NM(550), t243304, SITE(153957)); t243304; });
(void)({ const double t243305 = 0.0; set(self, NM(126), Value(t243305), SITE(153958)); t243305; });
return self;
}
// function 147954
Value w17619(const Call& c) { (void)c;     Box* s2_104100 = box(c[0]); 
return Value(function(w17620, "", 0, {Value(reinterpret_cast<uint64_t>(s2_104100), 0)}, 2));
}
// function 147985
Value w17625(const Call& c) { (void)c;   const double day17_104130 = num(c.fn->held_()[0]);  Value v_104139 = c[0]; 
return Value((num(v_104139) * (0.62 + (0.38 * day17_104130))));
}
// function 152398
Value w17991(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_106256 = c[0]; 
return ({ const Value t251552 = self; ({ const Value t251553[] = {s2_106256}; invoke(t251552, NM(3785), SITE(160859), t251553, uint32_t(1)); }); });
}
// swapped 153148
Value w18027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106593 = c[0]; Value ox_106594 = c[1]; Value y_106595 = c[2]; Value k_106596 = c[3]; Value o_106597 = c[4]; Value look7_106598 = c[5]; 
Value room9_106599 = ({ const Value t252779 = look7_106598; !truthy(t252779) ? t252779 : Value(isIn(TX(14051), look7_106598)); });
if (truthy(({ const Value t252783 = room9_106599; !truthy(t252783) ? t252783 : ({ const Value t252782 = ({ const Value t252780 = get(look7_106598, NM(430), SITE(162012)); truthy(t252780) ? t252780 : get(self, NM(172), SITE(162013)); }); truthy(t252782) ? t252782 : ({ const Value t252781[] = {get(self, NM(425), SITE(162014))}; call(G.doomed_2501, undefined, t252781, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t252787 = get(self, NM(425), SITE(162015)); f2055(x_106593, t252787, ox_106594, y_106595, k_106596, made(SHAPE(2475), {get(o_106597, NM(380), SITE(162016)), Value(less(({ const Value t252784 = get(get(self, NM(219), SITE(162017)), NM(0), SITE(162018)); truthy(t252784) ? t252784 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t252785 = global(NM(218), SITE(162019)); invoke(t252785, NM(219), SITE(162020), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1223), SITE(162021)), (truthy(room9_106599) ? ({ const Value t252786 = get(self, NM(164), SITE(162022)); truthy(t252786) ? t252786 : Value(0.0); }) : Value(0.0)), get(self, NM(3809), SITE(162023))})); });
return undefined;
}
// look 154096
Value w18089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_107094 = c[0]; Value e_107095 = c[1]; Value t254170 = c[2]; if (t254170.undef()) t254170 = Value(object()); Value q2_107096 = t254170; 
Value p_107097 = get(self, NM(124), SITE(163266)); Value C7_107098 = get(self, NM(186), SITE(163267)); double u_107099 = Jmax(0.0, num(get(self, NM(174), SITE(163268)))); Value o_107100 = ({ const Value t254172 = self; Value t254171 = get(t254172, NM(632), SITE(163269)); if (!truthy(t254171)) { t254171 = Value(object()); set(t254172, NM(632), t254171, SITE(163270)); } t254171; });
(void)({ const Value t254173 = global(NM(50), SITE(163271)); ({ const Value t254174[] = {o_107100, made(SHAPE(2481), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t254173, NM(55), SITE(163272), t254174, uint32_t(2)); }); });
if ((less(get(self, NM(174), SITE(163273)), Value(0.0), 0) && !truthy(get(p_107097, NM(380), SITE(163274))))) {
return null;
}
Value crash2_107101 = ({ const bool t254178 = equal(get(self, NM(83), SITE(163275)), TX(2787)); t254178 ? Value(t254178) : ({ const Value t254177 = get(self, NM(484), SITE(163276)); !truthy(t254177) ? t254177 : ({ const Value t254175 = listed({TX(5323), TX(1531), TX(14075)}); ({ const Value t254176[] = {get(self, NM(83), SITE(163277))}; invoke(t254175, NM(443), SITE(163278), t254176, uint32_t(1)); }); }); }); });
if (equal(eye5_107094, TX(756))) {
{
if (!truthy(crash2_107101)) {
return null;
}
bool k_107119 = equal(get(self, NM(83), SITE(163279)), TX(2787)); Value s2_107120 = ({ const Value t254179[] = {Value(((u_107099 - (k_107119 ? 0.04 : 0.25)) / (k_107119 ? 1.05 : 2.2)))}; call(G.ease11_5090, undefined, t254179, uint32_t(1)); }); Value free4_107121 = ({ const Value t254180 = get(q2_107096, NM(735), SITE(163280)); truthy(t254180) ? t254180 : Value((-1.0)); }); Value deep4_107122 = (k_107119 ? ({ const Value t254181[] = {Value(((num(get(p_107097, NM(642), SITE(163281))) - 0.9) / 2.0))}; call(G.clamp20_5088, undefined, t254181, uint32_t(1)); }) : Value(0.0)); double al_107123 = (({ double t254182 = (num(s2_107120) * (k_107119 ? (64.0 - (26.0 * num(deep4_107122))) : 34.0)); (t254182 * G.D7_5092); }) * num(free4_107121)); Value far8_107124 = ({ const Value t254183[] = {Value((-num(element(e_107095, 2.0)))), Value((k_107119 ? (2.9 + (num(get(C7_107098, NM(85), SITE(163282))) * 0.5)) : (6.2 + (num(get(C7_107098, NM(85), SITE(163283))) * 0.25)))), s2_107120}; call(G.mix13_5089, undefined, t254183, uint32_t(3)); }); Value high4_107125 = ({ const Value t254184[] = {element(e_107095, 1.0), Value((k_107119 ? ({ double t254185 = (1.2 + (num(get(C7_107098, NM(140), SITE(163284))) * 0.55)); (t254185 + (1.0 * num(deep4_107122))); }) : 2.5)), s2_107120}; call(G.mix13_5089, undefined, t254184, uint32_t(3)); }); Value tz_107126 = ({ const Value t254186[] = {Value(0.0), Value((k_107119 ? (num(get(C7_107098, NM(85), SITE(163285))) * 0.2) : 0.0)), s2_107120}; call(G.mix13_5089, undefined, t254186, uint32_t(3)); });
(void)({ const double t254188 = ({ double t254187 = (num(tz_107126) - (std::cos(al_107123) * num(far8_107124))); (t254187 - num(element(e_107095, 2.0))); }); set(o_107100, NM(116), Value(t254188), SITE(163286)); t254188; });
(void)({ const double t254190 = ({ double t254189 = (std::sin(al_107123) * num(far8_107124)); (t254189 + (num(get(p_107097, NM(271), SITE(163287))) * (k_107119 ? 0.5 : 1.0))); }); set(o_107100, NM(61), Value(t254190), SITE(163288)); t254190; });
(void)({ const double t254191 = (num(high4_107125) - num(element(e_107095, 1.0))); set(o_107100, NM(125), Value(t254191), SITE(163289)); t254191; });
double df_107127 = (num(tz_107126) - num(({ Value t254192 = element(e_107095, 2.0); add(t254192, get(o_107100, NM(116), SITE(163290))); }))); double dr_107128 = ({ Value t254193 = get(p_107097, NM(271), SITE(163291)); (num(t254193) - num(get(o_107100, NM(61), SITE(163292)))); });
(void)({ const double t254194 = (num(s2_107120) * std::atan2(dr_107128, Jmax(0.5, df_107127))); set(o_107100, NM(847), Value(t254194), SITE(163293)); t254194; });
(void)({ const double t254196 = (({ double t254195 = (-num(s2_107120)); (t254195 * std::atan2((num(high4_107125) - (num(get(C7_107098, NM(140), SITE(163294))) * 0.45)), Jhypot(df_107127, dr_107128))); }) * 0.62); set(o_107100, NM(380), Value(t254196), SITE(163295)); t254196; });
return o_107100;
}
}
Value a2_107102 = get(p_107097, NM(847), SITE(163296)); double ca_107103 = std::cos(num(a2_107102)); double sa_107104 = std::sin(num(a2_107102)); double cp_107105 = std::cos(num(get(p_107097, NM(380), SITE(163297)))); double sp_107106 = std::sin(num(get(p_107097, NM(380), SITE(163298)))); double cr_107107 = std::cos(num(get(p_107097, NM(374), SITE(163299)))); double sr_107108 = std::sin(num(get(p_107097, NM(374), SITE(163300))));
const Value t254197 = listOf(e_107095); Value x_107109 = element(t254197, 0.0); Value y_107110 = element(t254197, 1.0); Value z_107111 = element(t254197, 2.0); double head6_107112 = 0.0; double hp_107113 = 0.0; double hy2_107114 = 0.0;
if (truthy(({ const Value t254198 = crash2_107101; !truthy(t254198) ? t254198 : Value(equal(eye5_107094, TX(13995))); }))) {
{
double T6_107129 = (truthy(get(self, NM(196), SITE(163303))) ? Jmax(0.09, (num(get(get(self, NM(196), SITE(163301)), NM(790), SITE(163302))) * 1.15)) : 0.12); double h4_107130 = Jmin(1.0, num(get(self, NM(203), SITE(163304)))); double w_107131 = (u_107099 - T6_107129);
(void)(head6_107112 = ((u_107099 < T6_107129) ? std::sin((((u_107099 / T6_107129) * M_PI) / 2.0)) : (std::exp(((-w_107131) * 5.5)) * std::cos((w_107131 * 7.5)))));
if (!truthy(get(self, NM(196), SITE(163305)))) {
(void)(head6_107112 = (head6_107112 * 0.25));
}
(void)(hp_107113 = (((-head6_107112) * 0.3) * h4_107130));
(void)(hy2_107114 = ((({ double t254199 = head6_107112; (t254199 * num(element(get(self, NM(492), SITE(163306)), 2.0))); }) * 0.1) * h4_107130));
(void)(head6_107112 = (head6_107112 * (0.24 * std::sqrt(h4_107130))));
(void)(z_107111 = ({ Value t254200 = z_107111; add(t254200, Value(head6_107112)); }));
(void)(y_107110 = Value(({ Value t254201 = y_107110; (num(t254201) - (std::fabs(head6_107112) * 0.25)); })));
}
}
double X_107115 = ({ double t254202 = (num(x_107109) * cr_107107); (t254202 - (num(y_107110) * sr_107108)); }); double Y_107116 = ({ double t254203 = (num(x_107109) * sr_107108); (t254203 + (num(y_107110) * cr_107107)); }); double F6_107117 = ((num(z_107111) * cp_107105) - (Y_107116 * sp_107106)); double U2_107118 = ((num(z_107111) * sp_107106) + (Y_107116 * cp_107105));
(void)({ const double t254204 = (((F6_107117 * ca_107103) - (X_107115 * sa_107104)) - num(element(e_107095, 2.0))); set(o_107100, NM(116), Value(t254204), SITE(163307)); t254204; });
(void)({ const double t254206 = ({ Value t254205 = add(Value(((F6_107117 * sa_107104) + (X_107115 * ca_107103))), get(p_107097, NM(271), SITE(163308))); (num(t254205) - num(element(e_107095, 0.0))); }); set(o_107100, NM(61), Value(t254206), SITE(163309)); t254206; });
(void)({ const double t254208 = ({ Value t254207 = add(Value(U2_107118), get(p_107097, NM(145), SITE(163310))); (num(t254207) - num(element(e_107095, 1.0))); }); set(o_107100, NM(125), Value(t254208), SITE(163311)); t254208; });
(void)({ const Value t254209 = add(a2_107102, Value(hy2_107114)); set(o_107100, NM(847), t254209, SITE(163312)); t254209; });
(void)({ const Value t254212 = ({ const Value t254210[] = {({ Value t254211 = get(p_107097, NM(380), SITE(163313)); add(t254211, Value(hp_107113)); }), Value((-1.15)), Value(1.15)}; call(G.clamp20_5088, undefined, t254210, uint32_t(3)); }); set(o_107100, NM(380), t254212, SITE(163314)); t254212; });
(void)({ const Value t254214 = ({ const Value t254213[] = {get(p_107097, NM(374), SITE(163315)), Value((-0.5)), Value(0.5)}; call(G.clamp20_5088, undefined, t254213, uint32_t(3)); }); set(o_107100, NM(374), t254214, SITE(163316)); t254214; });
if ((equal(eye5_107094, TX(2591)) && equal(get(self, NM(83), SITE(163317)), TX(2787)))) {
{
(void)({ const Value t254215 = o_107100; const Value t254217 = get(t254215, NM(125), SITE(163318)); const Value t254218 = add(t254217, Value((0.15 * num(get(p_107097, NM(1990), SITE(163319)))))); set(t254215, NM(125), t254218, SITE(163320)); t254218; });
(void)({ const Value t254219 = o_107100; const Value t254221 = get(t254219, NM(380), SITE(163321)); const double t254222 = (num(t254221) - (0.03 * num(get(p_107097, NM(1990), SITE(163322))))); set(t254219, NM(380), Value(t254222), SITE(163323)); t254222; });
}
}
(void)({ const Value t254224 = made(SHAPE(2482), {Value((-hy2_107114)), Value((-hp_107113)), Value(head6_107112), Value((truthy(crash2_107101) ? ((({ double t254223 = (num(element(get(self, NM(492), SITE(163324)), 3.0)) * 1.5); (t254223 * Jmin(1.0, num(get(self, NM(203), SITE(163325))))); }) * (1.0 - std::exp(((-u_107099) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_107099) * 3.0))))) : 0.0))}); set(o_107100, NM(1573), t254224, SITE(163326)); t254224; });
return o_107100;
}
// function 154178
Value w18095(const Call& c) { (void)c;     Value v_107165 = c[0]; 
return Value((num(v_107165) / 255.0));
}
// set8 154587
Value w18127(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S44_107396 = c.fn->held_()[0];  Value k_107401 = c[0]; Value v_107402 = c[1]; 
if (!equal(element(get(self, NM(3322), SITE(163809)), k_107401), v_107402)) {
(void)({ const Value t254780 = ({ const Value t254779 = v_107402; put(get(self, NM(3322), SITE(163810)), k_107401, t254779); t254779; }); put(S44_107396, k_107401, t254780); t254780; });
}
return undefined;
}
// spray 154685
Value w18145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107466 = c[0]; 
Value A3_107467 = get(self, NM(1502), SITE(163902)); Value H7_107468 = ({ Value t254878; t254878 = ({ const Value t254880 = ({ const Value t254879 = A3_107467; if (t254879.none()) goto L254877; get(t254879, NM(1195), SITE(163903)); }); if (t254880.none()) goto L254877; get(t254880, NM(501), SITE(163904)); }); L254877: t254878; });
if (truthy(({ const Value t254883 = ({ const bool t254881 = (!truthy(H7_107468) || less(v_107466, Value(12.0), 0)); t254881 ? Value(t254881) : get(H7_107468, NM(720), SITE(163905)); }); truthy(t254883) ? t254883 : Value(less(({ const Value t254882 = get(H7_107468, NM(754), SITE(163906)); truthy(t254882) ? t254882 : Value(0.0); }), Value(0.25), 0)); }))) {
return Value(0.0);
}
double s2_107469 = 0.0;
for (Walk t254884(get(get(A3_107467, NM(1186), SITE(163907)), NM(117), SITE(163908))); t254884.next();) { Value q2_107470 = t254884.now();
if (truthy(({ const Value t254890 = ({ const Value t254888 = ({ const Value t254886 = ({ const Value t254885 = get(q2_107470, NM(171), SITE(163909)); !truthy(t254885) ? t254885 : Value(less(get(q2_107470, NM(550), SITE(163910)), Value(2.0), 1)); }); !truthy(t254886) ? t254886 : Value(less(get(q2_107470, NM(550), SITE(163911)), Value(45.0), 0)); }); !truthy(t254888) ? t254888 : Value(less(({ const Value t254887 = get(get(q2_107470, NM(171), SITE(163912)), NM(370), SITE(163913)); !t254887.none() ? t254887 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t254890) ? t254890 : Value((std::fabs(num(({ const Value t254889 = get(q2_107470, NM(3838), SITE(163914)); !t254889.none() ? t254889 : Value(0.0); }))) < 9.0)); }))) {
{
double big4_107471 = (less(({ Value t254892; t254892 = ({ const Value t254893 = get(q2_107470, NM(124), SITE(163915)); if (t254893.none()) goto L254891; get(t254893, NM(140), SITE(163916)); }); L254891: t254892; }), Value(2.4), 1) ? 1.0 : 0.35);
(void)(s2_107469 = ({ double t254897 = s2_107469; Jmax(t254897, ({ double t254896 = (big4_107471 * (1.0 - (num(get(q2_107470, NM(550), SITE(163917))) / 45.0))); (t254896 * num(({ const Value t254894[] = {Value(((num(({ const Value t254895 = get(get(q2_107470, NM(171), SITE(163918)), NM(296), SITE(163919)); truthy(t254895) ? t254895 : Value(0.0); })) - 10.0) / 16.0))}; call(G.clamp21_5103, undefined, t254894, uint32_t(1)); }))); })); }));
}
}
}
return Value(({ double t254899 = s2_107469; (t254899 * num(({ const Value t254898[] = {Value(((num(get(H7_107468, NM(754), SITE(163920))) - 0.2) * 1.6))}; call(G.clamp21_5103, undefined, t254898, uint32_t(1)); }))); }));
}
// wear 154952
Value w18174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_107599 = restArgs(c, 0); 
(void)({ Arr* t255373 = array(1); spread(t255373, a2_107599); const Value t255373r = call(G.wear_112, undefined, t255373->a, uint32_t(t255373->n)); keep(t255373); t255373r; });
return undefined;
}
// own7 155756
Value w18251(const Call& c) { Globals& G = *now_; (void)c;     Value i_107949 = c[0]; 
Value v_107950 = element(call(G.all5_5150, undefined, nullptr, uint32_t(0)), i_107949);
return (equal(Value(kindOf(v_107950)), TX(523)) ? ({ const Value t256686[] = {v_107950}; call(G.clean2_5151, undefined, t256686, uint32_t(1)); }) : TX(2));
}
// done2 156076
Value w18293(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over25_108059 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_108055 = c.fn->held_()[1]; const Value f3_108058 = c.fn->held_()[2];  Value keep4_108061 = c[0]; 
if (truthy(over25_108059->v)) {
return undefined;
}
(void)(over25_108059->v = Value(true));
if (truthy(keep4_108061)) {
(void)f5404(c2_108055, get(f3_108058, NM(114), SITE(166159)));
}
(void)({ const Value t257084 = f3_108058; invoke(t257084, NM(1399), SITE(166160), nullptr, uint32_t(0)); });
(void)({ const Value t257085 = self; ({ const Value t257086[] = {get(self, NM(495), SITE(166161))}; invoke(t257085, NM(137), SITE(166162), t257086, uint32_t(1)); }); });
(void)({ Value t257088; t257088 = ({ const Value t257089 = get(self, NM(3851), SITE(166163)); const Value t257090 = get(t257089, NM(2307), SITE(166164)); if (t257090.none()) goto L257087; call(t257090, t257089, nullptr, uint32_t(0)); }); L257087: t257088; });
return undefined;
}
// shoes 157046
Value w18365(const Call& c) { Globals& G = *now_; (void)c;     Value car3_108301 = c[0]; Value t257809 = c[1]; if (t257809.undef()) t257809 = Value(1400.0); Value kg_108302 = t257809; 
return made(SHAPE(2534), {car3_108301, kg_108302, ({ const Value t257810 = element(G.SIDE7_5227, car3_108301); !t257810.none() ? t257810 : Value(0.85); }), Value(({ double t257812 = (0.3 * num(({ const Value t257811 = element(G.PRESS2_5228, car3_108301); truthy(t257811) ? t257811 : Value(0.0); }))); (t257812 / (num(kg_108302) * G.G19_5224)); })), ({ const Value t257813 = G.BIKES4_5229; ({ const Value t257814[] = {car3_108301}; invoke(t257813, NM(84), SITE(166879), t257814, uint32_t(1)); }); })});
}
// greet 158774
Value w18520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_108975 = get(self, NM(3996), SITE(168977));
if (!truthy(get(self, NM(3995), SITE(168978)))) {
return undefined;
}
(void)({ const bool t259846 = false; set(self, NM(3995), Value(t259846), SITE(168979)); t259846; });
(void)({ const Value t259847 = self; ({ const Value t259848[] = {Value((0.1 + (0.2 * num(L5_108975))))}; invoke(t259847, NM(3658), SITE(168980), t259848, uint32_t(1)); }); });
if (truthy(get(self, NM(4001), SITE(168981)))) {
(void)({ const Value t259849 = self; ({ const Value t259850[] = {Value(0.45), Value(0.0), listed({TX(1179), TX(1428), TX(1399)}), made(SHAPE(2566), {Value(0.2), Value(1.2)})}; invoke(t259849, NM(3998), SITE(168982), t259850, uint32_t(4)); }); });
} else {
if (less(L5_108975, Value(0.85), 1)) {
{
(void)({ const Value t259851 = self; ({ const Value t259852[] = {Value(0.6), Value(0.0), listed({TX(1236), TX(1428), TX(1672)}), made(SHAPE(2566), {Value(0.35), Value(1.0)})}; invoke(t259851, NM(3998), SITE(168983), t259852, uint32_t(4)); }); });
(void)({ const Value t259853 = self; ({ const Value t259854[] = {Value(0.5), Value(0.0), TX(14411), made(SHAPE(2563), {Value(2.5)})}; invoke(t259853, NM(3998), SITE(168984), t259854, uint32_t(4)); }); });
}
} else {
if (less(L5_108975, Value(0.5), 1)) {
(void)({ const Value t259855 = self; ({ const Value t259856[] = {Value(0.25), Value(0.0), listed({TX(1428), TX(1672), TX(14411)}), made(SHAPE(2566), {Value(0.1), Value(1.2)})}; invoke(t259855, NM(3998), SITE(168985), t259856, uint32_t(4)); }); });
}
}
}
return undefined;
}
// often 159166
Value w18551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109091 = c[0]; 
(void)({ const Value t260455 = ({ const Value t260453 = get(self, NM(3983), SITE(169522)); ({ const Value t260454[] = {Value(function(w18552, "", 1, {self}, 2))}; invoke(t260453, NM(70), SITE(169523), t260454, uint32_t(1)); }); }); set(self, NM(3983), t260455, SITE(169524)); t260455; });
return ({ const Value t260461 = ({ const Value t260456 = G.FEW3_5313; ({ const Value t260457[] = {Value(function(w18553, "", 1, {self}, 2))}; invoke(t260456, NM(73), SITE(169525), t260457, uint32_t(1)); }); }); truthy(t260461) ? t260461 : Value((({ Value t260460 = get(self, NM(174), SITE(169526)); (num(t260460) - num(({ const Value t260459 = ({ Value t260458 = get(self, NM(2238), SITE(169527)); element(t260458, get(c2_109091, NM(1173), SITE(169528))); }); !t260459.none() ? t260459 : Value((-99.0)); }))); }) < 30.0)); });
}
// function 159177
Value w18558(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_109100 = c.fn->held_()[0]; const Value has10_109106 = c.fn->held_()[1];  Value c3_109112 = c[0]; 
return Value(({ double t260510 = std::exp(({ double t260507 = ((-std::fabs((num(get(c3_109112, NM(111), SITE(169571))) - num(want_109100)))) * 1.5); (t260507 - (Jpow(({ Value t260506 = get(c3_109112, NM(110), SITE(169572)); (num(t260506) - (num(get(self, NM(110), SITE(169573))) * 0.9)); }), 2.0) * 3.0)); })); (t260510 * (truthy(({ const Value t260508 = has10_109106; ({ const Value t260509[] = {get(c3_109112, NM(80), SITE(169574))}; invoke(t260508, NM(84), SITE(169575), t260509, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// function 159564
Value w18623(const Call& c) { (void)c;     Value e_109291 = c[0]; 
return Value((({ double t261207 = ({ Value t261204 = ({ Value t261202 = ({ Value t261198 = ({ const Value t261194 = e_109291; ({ const Value t261195[] = {TX(492)}; invoke(t261194, NM(81), SITE(170245), t261195, uint32_t(1)); }); }); add(t261198, Value((0.6 * num(({ const Value t261196 = e_109291; ({ const Value t261197[] = {Value(700.0)}; invoke(t261196, NM(450), SITE(170246), t261197, uint32_t(1)); }); }))))); }); add(t261202, Value(({ double t261201 = (0.4 * num(({ const Value t261199 = e_109291; ({ const Value t261200[] = {TX(1966)}; invoke(t261199, NM(81), SITE(170247), t261200, uint32_t(1)); }); }))); (t261201 * double(equal(get(e_109291, NM(104), SITE(170248)), TX(56)))); }))); }); (num(t261204) * ({ double t261203 = (num(get(e_109291, NM(4064), SITE(170249))) * 1.6); (t261203 + (0.5 * num(get(e_109291, NM(576), SITE(170250))))); })); }); (t261207 * num(({ const Value t261205 = e_109291; ({ const Value t261206[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t261205, NM(678), SITE(170251), t261206, uint32_t(3)); }); }))); }) * 0.8));
}
// function 159620
Value w18676(const Call& c) { Globals& G = *now_; (void)c;     Value e_109344 = c[0]; 
return Value((({ double t261620 = ({ Value t261617 = ({ const Value t261614 = e_109344; ({ const Value t261615[] = {TX(646)}; invoke(t261614, NM(81), SITE(170457), t261615, uint32_t(1)); }); }); (num(t261617) * (truthy(({ const Value t261616[] = {e_109344, TX(2246), TX(494)}; call(G.at16_5326, undefined, t261616, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t261620 * num(({ const Value t261618 = e_109344; ({ const Value t261619[] = {Value((-3.0)), Value(3.0)}; invoke(t261618, NM(651), SITE(170458), t261619, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159720
Value w18769(const Call& c) { Globals& G = *now_; (void)c;     Value e_109437 = c[0]; 
return Value((({ Value t262307 = ({ const Value t262304[] = {e_109437, TX(14457), TX(13264), TX(2100), TX(14459), TX(12671)}; call(G.at16_5326, undefined, t262304, uint32_t(6)); }); (num(t262307) * num(({ Value t262306 = ({ Value t262305 = get(e_109437, NM(576), SITE(170763)); add(t262305, get(e_109437, NM(426), SITE(170764))); }); add(t262306, Value((0.5 * num(get(e_109437, NM(4064), SITE(170765)))))); }))); }) * 0.7));
}
// function 159739
Value w18786(const Call& c) { (void)c;     Value e_109454 = c[0]; 
return Value(((equal(get(e_109454, NM(673), SITE(170823)), TX(601)) || equal(get(e_109454, NM(673), SITE(170824)), TX(273))) ? 0.35 : 0.0));
}
// function 159785
Value w18823(const Call& c) { (void)c;     Value e_109494 = c[0]; 
return Value(1.0);
}
// function 159889
Value w18877(const Call& c) { (void)c;     Value e_109553 = c[0]; 
return Value((({ double t262898 = ({ Value t262895 = ({ const Value t262891 = e_109553; ({ const Value t262892[] = {TX(1966)}; invoke(t262891, NM(81), SITE(171063), t262892, uint32_t(1)); }); }); (num(t262895) * num(({ const Value t262893 = e_109553; ({ const Value t262894[] = {Value((-2.0)), Value(4.0)}; invoke(t262893, NM(651), SITE(171064), t262894, uint32_t(2)); }); }))); }); (t262898 * num(add(Value(0.35), ({ const Value t262896 = e_109553; ({ const Value t262897[] = {Value(60.0), Value(215.0)}; invoke(t262896, NM(678), SITE(171065), t262897, uint32_t(2)); }); })))); }) * 1.7));
}
// function 159973
Value w18954(const Call& c) { Globals& G = *now_; (void)c;     Value e_109630 = c[0]; 
return Value(({ double t263414 = ({ double t263412 = ({ double t263409 = ({ Value t263404 = ({ const Value t263400 = e_109630; ({ const Value t263401[] = {Value(125.0), Value(200.0)}; invoke(t263400, NM(678), SITE(171349), t263401, uint32_t(2)); }); }); (num(t263404) * (0.4 + (0.6 * num(({ const Value t263402 = e_109630; ({ const Value t263403[] = {Value(43.0)}; invoke(t263402, NM(96), SITE(171350), t263403, uint32_t(1)); }); }))))); }); (t263409 * num(({ Value t263408 = ({ Value t263405 = get(e_109630, NM(426), SITE(171351)); add(t263405, get(e_109630, NM(607), SITE(171352))); }); add(t263408, Value((0.3 * num(({ const Value t263406 = e_109630; ({ const Value t263407[] = {Value(20.0), Value(40.0)}; invoke(t263406, NM(651), SITE(171353), t263407, uint32_t(2)); }); }))))); }))); }); (t263412 * num(({ const Value t263410 = e_109630; ({ const Value t263411[] = {TX(265), TX(14438), TX(14434)}; invoke(t263410, NM(81), SITE(171354), t263411, uint32_t(3)); }); }))); }); (t263414 * num(({ const Value t263413[] = {get(e_109630, NM(490), SITE(171355)), Value(10.0), Value(15.0)}; call(G.up4_5346, undefined, t263413, uint32_t(3)); }))); }));
}
// function 160272
Value w19016(const Call& c) { (void)c;   const Value r4_109774 = c.fn->held_()[0]; const Value m3_109777 = c.fn->held_()[1];  Value q2_109790 = c[0]; 
return Value((({ Value t264218 = get(q2_109790, NM(296), SITE(172039)); equal(t264218, get(r4_109774, NM(296), SITE(172040))); }) && !truthy(get(m3_109777, NM(4085), SITE(172041)))));
}
// function 160807
Value w19080(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_110044 = c.fn->held_()[0];  Value k_110046 = c[0]; 
return ({ const Value t265080 = ({ const bool t265072 = equal(k_110046, name_110044); t265072 ? Value(t265072) : ({ const Value t265071 = ({ const Value t265065 = k_110046; ({ const Value t265066[] = {name_110044}; invoke(t265065, NM(201), SITE(172834), t265066, uint32_t(1)); }); }); !truthy(t265071) ? t265071 : ({ const Value t265067 = regex(TX(14525), ""); ({ const Value t265068[] = {({ const Value t265069 = k_110046; ({ const Value t265070[] = {lengthOf(name_110044, SITE(172835))}; invoke(t265069, NM(74), SITE(172836), t265070, uint32_t(1)); }); })}; invoke(t265067, NM(72), SITE(172837), t265068, uint32_t(1)); }); }); }); }); !truthy(t265080) ? t265080 : ({ const Value t265079 = ({ const Value t265074 = ({ const Value t265073 = get(element(get(self, NM(3979), SITE(172838)), k_110046), NM(1111), SITE(172839)); truthy(t265073) ? t265073 : listed({get(self, NM(104), SITE(172840))}); }); ({ const Value t265075[] = {get(self, NM(104), SITE(172841))}; invoke(t265074, NM(443), SITE(172842), t265075, uint32_t(1)); }); }); truthy(t265079) ? t265079 : ({ const bool t265078 = equal(get(self, NM(104), SITE(172843)), TX(452)); !t265078 ? Value(t265078) : ({ const Value t265076 = G.UNDER_GLASS_5370; ({ const Value t265077[] = {name_110044}; invoke(t265076, NM(84), SITE(172844), t265077, uint32_t(1)); }); }); }); }); });
}
// live 161241
Value w19134(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t265732 = ({ const Value t265731 = self; invoke(t265731, NM(4030), SITE(173469), nullptr, uint32_t(0)); }); !truthy(t265732) ? t265732 : Value((equal(get(get(get(self, NM(140), SITE(173470)), NM(2205), SITE(173471)), NM(777), SITE(173472)), TX(14432)) || !!truthy(get(get(self, NM(140), SITE(173473)), NM(4121), SITE(173474))))); });
}
// draw 167641
Value w19766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113135 = c[0]; 
if (!truthy(get(self, NM(2529), SITE(182065)))) {
(void)({ const Value t274699 = null; set(G.HUD_71, NM(2529), t274699, SITE(182066)); t274699; });
}
(void)({ const Value t274700 = get(self, NM(103), SITE(182067)); ({ const Value t274701[] = {Value(!truthy(({ const Value t274705 = get(self, NM(1849), SITE(182068)); !truthy(t274705) ? t274705 : ({ Value t274703; t274703 = ({ const Value t274704 = get(self, NM(1595), SITE(182069)); if (t274704.none()) goto L274702; get(t274704, NM(280), SITE(182070)); }); L274702: t274703; }); })))}; invoke(t274700, NM(2638), SITE(182071), t274701, uint32_t(1)); }); });
{ Finally fin_274706([&] {
(void)({ const Value t274707 = get(self, NM(103), SITE(182072)); invoke(t274707, NM(101), SITE(182073), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t274708 = self; ({ const Value t274709[] = {t_113135}; invoke(t274708, NM(193), SITE(182074), t274709, uint32_t(1)); }); });
}
}
return undefined;
}
// crooked 168182
double f19833(Value v_113434) { Globals& G = *now_; 
return ({ double t275683 = (-G.SLANT_5560); Jmax(t275683, Jmin(G.SLANT_5560, num(v_113434))); });
}
// function 170166
Value w20006(const Call& c) { (void)c;     Value p2_114215 = c[0]; 
return get(p2_114215, NM(1223), SITE(185342));
}
// then 171174
Value w20062(const Call& c) { (void)c;     Value x_114389 = c[0]; Value k_114390 = c[1]; 
return (equal(k_114390, TX(4246)) ? listed({listed({TX(2649), TX(14972), TX(4259)})}) : listed({listed({TX(14952), TX(14973), TX(14974)})}));
}
// ask 171218
Value w20074(const Call& c) { (void)c;      
return listed({TX(15020), listed({listed({TX(1679), TX(15021), TX(15022)}), listed({TX(3058), TX(15023), TX(15024)})})});
}
// lines 171497
Value w20162(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15383)}), listed({TX(2649), TX(15384), TX(15385)}), listed({TX(2), TX(15386)}), listed({TX(2649), TX(15387), TX(6779)}), listed({TX(2649), TX(15388), TX(6779)}), listed({TX(2649), TX(15389), TX(15390)})});
}
// bodyBill 172845
Value w20410(const Call& c) { Globals& G = *now_; (void)c;     Value i_114795 = c[0]; Value points_114796 = c[1]; 
return Value(Jmax(120.0, (((num(points_114796) * ({ Value t278908 = get(element(G.CARS6_5720, i_114795), NM(2246), SITE(186511)); (num(t278908) - num(get(element(G.CARS6_5720, i_114795), NM(2247), SITE(186512)))); })) / 55.0) * 1.9)));
}
// setting 172863
Value w20413(const Call& c) { (void)c;     Value car3_114799 = c[0]; 
return glue({({ const Value t278912 = ({ Value t278910; t278910 = ({ const Value t278911 = get(car3_114799, NM(76), SITE(186523)); if (t278911.none()) goto L278909; get(t278911, NM(2289), SITE(186524)); }); L278909: t278910; }); truthy(t278912) ? t278912 : Value(0.0); }), TX(255), ({ const Value t278916 = ({ Value t278914; t278914 = ({ const Value t278915 = get(car3_114799, NM(76), SITE(186525)); if (t278915.none()) goto L278913; get(t278915, NM(2054), SITE(186526)); }); L278913: t278914; }); truthy(t278916) ? t278916 : Value(1.0); }), TX(255), get(get(car3_114799, NM(1844), SITE(186527)), NM(83), SITE(186528))});
}
// tellsOf 173020
Value w20469(const Call& c) { (void)c;     Value car3_114907 = c[0]; 
return ({ const Value t279122 = ({ const Value t279120 = get(car3_114907, NM(2132), SITE(186654)); ({ const Value t279121[] = {Value(function(w20470, "", 1, {car3_114907}, 2))}; invoke(t279120, NM(70), SITE(186655), t279121, uint32_t(1)); }); }); ({ const Value t279123[] = {Value(function(w20471, "", 1, {car3_114907}, 2))}; invoke(t279122, NM(16), SITE(186656), t279123, uint32_t(1)); }); });
}
// useLands 173286
Value w20505(const Call& c) { Globals& G = *now_; (void)c;     Value l_114958 = c[0]; Value now4_114959 = c[1]; 
Value k_114960 = ({ const Value t279249 = ({ Arr* t279244 = array(1); spread(t279244, ({ const Value t279245[] = {({ const Value t279247 = ({ const Value t279246 = l_114958; truthy(t279246) ? t279246 : Value(array()); }); ({ const Value t279248[] = {G.landOf3_5856}; invoke(t279247, NM(16), SITE(186758), t279248, uint32_t(1)); }); })}; construct(global(NM(306), SITE(186759)), t279245, uint32_t(1)); })); Value{t279244}; }); ({ const Value t279250[] = {Value(function(w20506, "", 1, {}, 2))}; invoke(t279249, NM(70), SITE(186760), t279250, uint32_t(1)); }); });
if (truthy(lengthOf(k_114960, SITE(186761)))) {
(void)(G.lands2_5880 = k_114960);
}
(void)(G.here_5881 = ({ const Value t279251[] = {now4_114959}; call(G.landOf3_5856, undefined, t279251, uint32_t(1)); }));
return undefined;
}
// check 173804
Value w20643(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115152 = c[0]; Value id_115153 = c[1]; Value who3_115154 = c[2]; 
(void)({ const Value t279782[] = {s2_115152}; call(G.free2_5897, undefined, t279782, uint32_t(1)); });
Value c2_115155 = ({ const Value t279783[] = {s2_115152, id_115153}; call(G.own8_5824, undefined, t279783, uint32_t(2)); }); double p_115156 = (equal(who3_115154, TX(3158)) ? 50.0 : 140.0);
(void)({ const Value t279784[] = {({ const Value t279788 = ({ const Value t279785 = c2_115155; !truthy(t279785) ? t279785 : Value(!truthy(get(c2_115155, NM(2133), SITE(187168)))); }); !truthy(t279788) ? t279788 : Value(({ Value t279787 = get(c2_115155, NM(143), SITE(187169)); less(t279787, ({ const Value t279786[] = {s2_115152}; call(G.stamp2_5823, undefined, t279786, uint32_t(1)); }), 2); })); }), TX(3085)}; call(G.need2_5896, undefined, t279784, uint32_t(2)); });
(void)({ const Value t279789[] = {s2_115152, Value(p_115156)}; call(G.cash_5899, undefined, t279789, uint32_t(2)); });
(void)f5767(s2_115152, Value((-p_115156)), TX(3205));
(void)({ const Value t279790[] = {c2_115155, Value(0.03)}; call(G.learn_5842, undefined, t279790, uint32_t(2)); });
Value found2_115157 = Value(array());
for (Walk t279791(get(c2_115155, NM(2132), SITE(187170))); t279791.next();) { Value x_115158 = t279791.now();
if ((!truthy(get(x_115158, NM(817), SITE(187171))) && !truthy(({ const Value t279792[] = {s2_115152, get(element(G.HANDS_5754, who3_115154), NM(3018), SITE(187172))}; call(G.hit_5716, undefined, t279792, uint32_t(2)); })))) {
{
(void)({ const bool t279794 = ({ const bool t279793 = true; set(x_115158, NM(2116), Value(t279793), SITE(187173)); t279793; }); set(x_115158, NM(817), Value(t279794), SITE(187174)); t279794; });
(void)({ const Value t279795 = found2_115157; ({ const Value t279796[] = {get(({ const Value t279797[] = {get(x_115158, NM(116), SITE(187175)), get(c2_115155, NM(495), SITE(187176))}; call(G.faultOf_5752, undefined, t279797, uint32_t(2)); }), NM(91), SITE(187177))}; invoke(t279795, NM(2), SITE(187178), t279796, uint32_t(1)); }); });
}
}
}
(void)({ const Value t279799 = ({ const Value t279798[] = {s2_115152}; call(G.stamp2_5823, undefined, t279798, uint32_t(1)); }); set(c2_115155, NM(2141), t279799, SITE(187179)); t279799; });
(void)({ const Value t279800[] = {s2_115152, (truthy(lengthOf(found2_115157, SITE(187186))) ? glue({get(element(G.HANDS_5754, who3_115154), NM(91), SITE(187180)), TX(3727), ({ const Value t279801[] = {get(c2_115155, NM(495), SITE(187181))}; call(G.the_5730, undefined, t279801, uint32_t(1)); }), TX(2953), ({ const Value t279804 = ({ const Value t279802 = found2_115157; ({ const Value t279803[] = {TX(16059)}; invoke(t279802, NM(17), SITE(187182), t279803, uint32_t(1)); }); }); invoke(t279804, NM(2193), SITE(187183), nullptr, uint32_t(0)); }), TX(2883)}) : glue({get(element(G.HANDS_5754, who3_115154), NM(91), SITE(187184)), TX(16060), ({ const Value t279805[] = {get(c2_115155, NM(495), SITE(187185))}; call(G.the_5730, undefined, t279805, uint32_t(1)); }), TX(3038), (equal(who3_115154, TX(3158)) ? TX(16061) : TX(16062))}))}; call(G.note_5786, undefined, t279800, uint32_t(2)); });
return undefined;
}
// function 175666
Value w20862(const Call& c) { (void)c;     Value x_115664 = c[0]; 
return get(get(x_115664, NM(806), SITE(189088)), NM(781), SITE(189089));
}
// function 175703
Value w20887(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115693 = c.fn->held_()[0];  const Value t281993 = c[0]; needObject(t281993); Value q2_115701 = get(t281993, NM(806), SITE(189196)); Value m3_115702 = get(t281993, NM(302), SITE(189197)); Value n3_115703 = c[1]; 
return ({ const Value t281994[] = {glue({get(q2_115701, NM(576), SITE(189198)), TX(2953), get(q2_115701, NM(91), SITE(189199))}), listed({TX(3932), get(q2_115701, NM(221), SITE(189200))}), made(SHAPE(2888), {({ const Value t281995[] = {q2_115701, s2_115693}; call(G.shortly_5957, undefined, t281995, uint32_t(2)); }), ({ const Value t281996 = get(m3_115702, NM(2330), SITE(189201)); !t281996.none() ? t281996 : Value(0.0); }), (truthy(({ const Value t281999 = get(m3_115702, NM(442), SITE(189203)); !truthy(t281999) ? t281999 : Value(!truthy(({ const Value t281997 = regex(TX(3968), ""); ({ const Value t281998[] = {get(m3_115702, NM(442), SITE(189204))}; invoke(t281997, NM(72), SITE(189205), t281998, uint32_t(1)); }); }))); })) ? get(m3_115702, NM(442), SITE(189202)) : TX(2)), Value(!truthy(n3_115703))})}; call(G.go_5967, undefined, t281994, uint32_t(3)); });
}
// function 175716
Value w20897(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115718 = c.fn->held_()[0];  Value k_115724 = c[0]; 
return made(SHAPE(2893), {TX(2743), k_115724, Value(0.0), ({ const Value t282050[] = {k_115724}; call(G.carName_5726, undefined, t282050, uint32_t(1)); }), glue({({ const Value t282051[] = {({ const Value t282052[] = {s2_115718, k_115724}; call(G.newPrice_5801, undefined, t282052, uint32_t(2)); })}; call(G.money_5709, undefined, t282051, uint32_t(1)); }), TX(3038), (({ Value t282054 = ({ const Value t282053[] = {s2_115718, k_115724}; call(G.newPrice_5801, undefined, t282053, uint32_t(2)); }); less(t282054, get(s2_115718, NM(2106), SITE(189244)), 1); }) ? TX(16610) : glue({lengthOf(element(G.PAINTS_371, k_115724), SITE(189243)), TX(16611)}))}), listed({({ const Value t282055[] = {({ const Value t282056[] = {k_115724}; call(G.carName_5726, undefined, t282056, uint32_t(1)); }), listed({TX(16605), k_115724})}; call(G.go_5967, undefined, t282055, uint32_t(2)); })})});
}
// function 175864
Value w20963(const Call& c) { (void)c;   const Value h4_115841 = c.fn->held_()[0];  Value p_115847 = c[0]; Value k_115848 = c[1]; 
return listed({({ Value t282403; t282403 = ({ const Value t282404 = element(get(h4_115841, NM(2166), SITE(189680)), k_115848); if (t282404.none()) goto L282402; get(t282404, NM(91), SITE(189681)); }); L282402: t282403; }), ({ const Value t282405 = get(p_115847, NM(80), SITE(189682)); truthy(t282405) ? t282405 : TX(2); })});
}
// won 176146
Value w21004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_115977 = c[0]; 
Value run9_115978 = get(self, NM(617), SITE(190260));
return (truthy(({ Value t282835; t282835 = ({ const Value t282836 = run9_115978; if (t282836.none()) goto L282834; get(t282836, NM(2196), SITE(190268)); }); L282834: t282835; })) ? ({ const Value t282833[] = {made(SHAPE(916), {get(res_115977, NM(1591), SITE(190261)), get(res_115977, NM(2090), SITE(190262)), get(run9_115978, NM(2291), SITE(190263))}), get(run9_115978, NM(2196), SITE(190264)), made(SHAPE(965), {get(run9_115978, NM(2290), SITE(190265)), get(run9_115978, NM(1134), SITE(190266)), get(run9_115978, NM(211), SITE(190267))})}; call(G.decide_8253, undefined, t282833, uint32_t(3)); }) : null);
}
// function 178211
Value w21244(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116525 = c.fn->held_()[0];  Value m3_116526 = c[0]; Value n3_116527 = c[1]; 
Value o_116528 = ({ const Value t284264 = ({ Value t284263 = get(c2_116525, NM(103), SITE(191481)); element(t284263, add(TX(1781), n3_116527)); }); !t284264.none() ? t284264 : Value(1.0); }); double a2_116529 = ({ double t284269 = (0.012 * std::sin(({ double t284265 = (num(get(c2_116525, NM(174), SITE(191482))) * 0.9); (t284265 + (num(n3_116527) * 2.0)); }))); (t284269 + (({ Value t284268 = ({ const Value t284267 = ({ Value t284266 = get(c2_116525, NM(103), SITE(191483)); element(t284266, add(TX(3356), n3_116527)); }); truthy(t284267) ? t284267 : Value(0.0); }); (num(t284268) * std::sin((num(get(c2_116525, NM(174), SITE(191484))) * 5.0))); }) * 0.3)); });
(void)({ const Value t284270 = get(c2_116525, NM(124), SITE(191485)); ({ const Value t284271[] = {({ const Value t284272 = c2_116525; ({ const Value t284273[] = {m3_116526}; invoke(t284272, NM(477), SITE(191486), t284273, uint32_t(1)); }); }), Value(({ Value t284275 = get(get(c2_116525, NM(789), SITE(191487)), NM(481), SITE(191488)); (num(t284275) - ({ double t284274 = (G.HIGH8_6061 - 0.1); (t284274 * num(get(get(c2_116525, NM(789), SITE(191489)), NM(152), SITE(191490)))); })); })), Value(function(w21245, "", 1, {o_116528, Value(a2_116529)}, 2))}; invoke(t284270, NM(81), SITE(191491), t284271, uint32_t(3)); }); });
return undefined;
}
// block6 178296
Value w21269(const Call& c) { Globals& G = *now_; (void)c;     Value p_116578 = c[0]; Value c2_116579 = c[1]; Value x_116580 = c[2]; Value hook_116581 = c[3]; Value t284390 = c[4]; if (t284390.undef()) t284390 = Value(0.0); Value a2_116582 = t284390; Value t284391 = c[5]; if (t284391.undef()) t284391 = Value(0.0); Value t_116583 = t284391; Value t284392 = c[6]; if (t284392.undef()) t284392 = Value(0.0); Value pull2_116584 = t284392; Value t284393 = c[7]; if (t284393.undef()) t284393 = Value(1.0); Value side8_116585 = t284393; 
return ({ const Value t284394 = p_116578; ({ const Value t284395[] = {({ const Value t284396 = c2_116579; ({ const Value t284397[] = {x_116580}; invoke(t284396, NM(477), SITE(191614), t284397, uint32_t(1)); }); }), Value(({ Value t284399 = get(get(c2_116579, NM(789), SITE(191615)), NM(8), SITE(191616)); (num(t284399) - ({ double t284398 = G.BEAM2_6066; (t284398 * num(get(get(c2_116579, NM(789), SITE(191617)), NM(152), SITE(191618)))); })); })), Value(function(w21270, "", 1, {hook_116581, a2_116582, t_116583, pull2_116584, side8_116585}, 2))}; invoke(t284394, NM(81), SITE(191619), t284395, uint32_t(3)); }); });
}
// function 178621
Value w21336(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116765 = c[0]; 
const Value t284861 = c2_116765; needObject(t284861); Value P15_116766 = get(t284861, NM(876), SITE(191946)); Value w_116767 = ({ const Value t284862[] = {TX(3159), get(P15_116766, NM(715), SITE(191947))}; construct(G.Way2_6036, t284862, uint32_t(2)); });
(void)({ const Value t284867 = ({ const Value t284865 = ({ const Value t284863 = w_116767; ({ const Value t284864[] = {TX(500), Value(0.6)}; invoke(t284863, NM(1131), SITE(191948), t284864, uint32_t(2)); }); }); ({ const Value t284866[] = {Value((num(get(get(get(P15_116766, NM(81), SITE(191949)), NM(766), SITE(191950)), NM(7), SITE(191951))) - 0.3)), Value(1.05)}; invoke(t284865, NM(1127), SITE(191952), t284866, uint32_t(2)); }); }); ({ const Value t284868[] = {Value(1.0)}; invoke(t284867, NM(169), SITE(191953), t284868, uint32_t(1)); }); });
Value t0_116768 = get(w_116767, NM(174), SITE(191954));
(void)({ const Value t284877 = ({ const Value t284875 = ({ const Value t284873 = ({ const Value t284871 = ({ const Value t284869 = w_116767; ({ const Value t284870[] = {TX(4391), Value(1.4), made(SHAPE(1039), {made(SHAPE(2938), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t284869, NM(1131), SITE(191955), t284870, uint32_t(3)); }); }); ({ const Value t284872[] = {TX(272), Value(1.2)}; invoke(t284871, NM(1131), SITE(191956), t284872, uint32_t(2)); }); }); ({ const Value t284874[] = {TX(1364), Value(2.4)}; invoke(t284873, NM(1131), SITE(191957), t284874, uint32_t(2)); }); }); ({ const Value t284876[] = {get(P15_116766, NM(715), SITE(191958)), Value(1.05)}; invoke(t284875, NM(1127), SITE(191959), t284876, uint32_t(2)); }); }); invoke(t284877, NM(101), SITE(191960), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116767, NM(174), SITE(191961)), listed({listed({add(t0_116768, Value(2.2)), TX(3159), TX(16927)})}), listed({listed({add(t0_116768, Value(1.2)), TX(11931), Value(0.0), Value(0.9)})}), Value(function(w21337, "at", 1, {w_116767, t0_116768}, 2))});
}
// host 178661
Value w21363(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_6150;
}
// function 179065
Value w21401(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116796 = c.fn->held_()[0]; const Value P15_116798 = c.fn->held_()[1]; const double L5_116801 = num(c.fn->held_()[2]); const double u_116797 = num(c.fn->held_()[3]);  Value p_116804 = c[0]; 
return ({ const Value t284944 = p_116804; ({ const Value t284945[] = {({ Value t284946 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t284946, Jmod(std::floor((num(get(c2_116796, NM(174), SITE(192029))) / 27.0)), 5.0)); }), ({ const Value t284947[] = {Value((num(get(P15_116798, NM(12), SITE(192030))) - 2.6)), add(add(get(P15_116798, NM(12), SITE(192031)), Value(L5_116801)), Value(1.0)), Value(u_116797)}; call(G.mix22_6123, undefined, t284947, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1871), {Value(0.0), Value(1.0), Value((u_116797 * 60.0))})}; invoke(t284944, NM(1137), SITE(192032), t284945, uint32_t(5)); }); });
}
// function 179849
Value w21489(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117043 = c.fn->held_()[0];  Value p_117044 = c[0]; 
return ({ const Value t285658[] = {p_117044, get(c2_117043, NM(174), SITE(192531)), made(SHAPE(1163), {get(get(c2_117043, NM(103), SITE(192532)), NM(4381), SITE(192533))})}; call(G.cold2_6162, undefined, t285658, uint32_t(3)); });
}
// function 179862
Value w21494(const Call& c) { (void)c;     Value c2_117051 = c[0]; 
return ({ const Value t285680 = c2_117051; ({ const Value t285681[] = {TX(4091), Value(function(w21495, "", 1, {c2_117051}, 2))}; invoke(t285680, NM(2432), SITE(192562), t285681, uint32_t(2)); }); });
}
// function 180316
Value w21581(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_117251 = c.fn->held_()[0]; const double L5_117250 = num(c.fn->held_()[1]); const Value R6_117248 = c.fn->held_()[2]; const bool truck3_117253 = truthy(c.fn->held_()[3]); const Value day17_117252 = c.fn->held_()[4]; const Value shop2_117241 = c.fn->held_()[5];  Value p2_117256 = c[0]; 
double W9_117257 = (num(E2_117251) - L5_117250);
{ double a2_117258 = 0.0; double n3_117259 = 0.0;
for (; (a2_117258 < W9_117257); (n3_117259 = (n3_117259 + 1.0))) {
{
double b_117260 = (0.15 + (num(call(R6_117248, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_117253 && (a2_117258 > 0.3)) && (a2_117258 < 1.95))) {
(void)({ const Value t286270 = p2_117256; ({ const Value t286271[] = {Value(a2_117258), Value(0.0), Value(Jmin((b_117260 - 0.008), (W9_117257 - a2_117258))), Value(2.72), glue({TX(470), Value(double(i32((62.0 + (num(call(R6_117248, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(call(R6_117248, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((34.0 + (num(call(R6_117248, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t286270, NM(61), SITE(192985), t286271, uint32_t(6)); }); });
} else {
if ((a2_117258 < 1.95)) {
(void)({ const Value t286272 = p2_117256; ({ const Value t286273[] = {Value(a2_117258), Value(2.32), Value(Jmin(b_117260, (1.95 - a2_117258))), Value(0.4), TX(12117), Value(0.0)}; invoke(t286272, NM(61), SITE(192986), t286273, uint32_t(6)); }); });
}
}
{ double e_117261 = 0.0;
for (; (e_117261 < 3.0); (e_117261 = (e_117261 + 1.0))) {
if (!((truck3_117253 && (a2_117258 > 0.3)) && (a2_117258 < 1.95))) {
(void)({ const Value t286275 = p2_117256; ({ const Value t286276[] = {listed({listed({Value(({ double t286277 = a2_117258; (t286277 + (b_117260 * num(call(R6_117248, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R6_117248, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t286278 = a2_117258; (t286278 + (b_117260 * num(call(R6_117248, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R6_117248, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(17116), Value(0.006)}; invoke(t286275, NM(117), SITE(192987), t286276, uint32_t(3)); }); });
}
} }
(void)(a2_117258 = (a2_117258 + b_117260));
}
} }
for (Walk t286279(listed({Value(0.55), Value(1.95)})); t286279.next();) { Value y_117262 = t286279.now();
(void)({ const Value t286280 = p2_117256; ({ const Value t286281[] = {Value((truck3_117253 ? 1.95 : 0.0)), y_117262, Value((truck3_117253 ? (W9_117257 - 1.95) : W9_117257)), Value(0.07), TX(17117), Value(0.0)}; invoke(t286280, NM(61), SITE(192988), t286281, uint32_t(6)); }); });
}
(void)({ const Value t286282 = p2_117256; ({ const Value t286283[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W9_117257 + 0.35)), Value(2.6)}), listed({Value((W9_117257 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(17118), Value(0.0)}; invoke(t286282, NM(124), SITE(192989), t286283, uint32_t(3)); }); });
{ double a2_117263 = (-0.3);
for (; (a2_117263 < (W9_117257 + 0.3)); (void)(a2_117263 = (a2_117263 + 0.09))) {
(void)({ const Value t286285 = p2_117256; ({ const Value t286286[] = {listed({listed({Value(a2_117263), Value(2.6)}), listed({({ const Value t286287[] = {Value(a2_117263), Value((W9_117257 / 2.0)), Value(0.06)}; call(G.mix24_6190, undefined, t286287, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_117263, 0.18) < 0.09) ? TX(17119) : TX(4078)), Value(0.02)}; invoke(t286285, NM(117), SITE(192990), t286286, uint32_t(3)); }); });
} }
(void)({ const Value t286288 = p2_117256; ({ const Value t286289[] = {Value((-0.35)), Value(2.55), Value((W9_117257 + 0.7)), Value(0.1), TX(12117)}; invoke(t286288, NM(61), SITE(192991), t286289, uint32_t(5)); }); });
(void)({ const Value t286290 = p2_117256; ({ const Value t286291[] = {Value(0.0), Value(3.5), Value(W9_117257), Value(3.0), TX(17109), Value(0.0)}; invoke(t286290, NM(61), SITE(192992), t286291, uint32_t(6)); }); });
if (truck3_117253) {
{
(void)({ const Value t286292 = p2_117256; ({ const Value t286293[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(12117)}; invoke(t286292, NM(61), SITE(192993), t286293, uint32_t(5)); }); });
(void)({ const Value t286294 = p2_117256; ({ const Value t286295[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(12117)}; invoke(t286294, NM(61), SITE(192994), t286295, uint32_t(5)); }); });
(void)({ const Value t286296 = p2_117256; ({ const Value t286297[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_117252, Value(0.5), 1) ? TX(17120) : TX(17121)), Value(0.0)}; invoke(t286296, NM(61), SITE(192995), t286297, uint32_t(6)); }); });
{ double n3_117264 = 0.0;
for (; (n3_117264 < 40.0); (n3_117264 = (n3_117264 + 1.0))) {
{
double a2_117265 = (0.3 + (num(call(R6_117248, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t286299 = p2_117256; ({ const Value t286300[] = {listed({listed({Value(a2_117265), Value(0.4)}), listed({Value((a2_117265 + (0.05 * (num(call(R6_117248, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R6_117248, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_117252, Value(0.5), 1) ? TX(17122) : TX(17123)), Value(0.012)}; invoke(t286299, NM(117), SITE(192996), t286300, uint32_t(3)); }); });
}
} }
(void)({ const Value t286301 = p2_117256; ({ const Value t286302[] = {Value(1.2), Value(0.5), Value(function(w21582, "", 1, {day17_117252}, 2))}; invoke(t286301, NM(664), SITE(192997), t286302, uint32_t(3)); }); });
for (Walk t286303(listed({Value(0.62), Value(1.5)})); t286303.next();) { Value y_117267 = t286303.now();
for (Walk t286304(listed({Value(0.24)})); t286304.next();) { Value a2_117268 = t286304.now();
(void)({ const Value t286305 = p2_117256; ({ const Value t286306[] = {Value((num(a2_117268) - 0.02)), y_117267, Value(0.05), Value(0.12), TX(1829), Value(0.0)}; invoke(t286305, NM(61), SITE(192998), t286306, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t286307 = p2_117256; ({ const Value t286308[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(4294), G.INK14_6194, Value(0.02)}; invoke(t286307, NM(61), SITE(192999), t286308, uint32_t(7)); }); });
{ double a2_117269 = 0.24;
for (; (a2_117269 < 1.7); (void)(a2_117269 = (a2_117269 + 0.24))) {
(void)({ const Value t286310 = p2_117256; ({ const Value t286311[] = {Value(a2_117269), Value(0.02), Value(0.22), Value(2.16), glue({TX(470), Value(double(i32((78.0 + (num(call(R6_117248, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (num(call(R6_117248, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (num(call(R6_117248, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t286310, NM(61), SITE(193000), t286311, uint32_t(6)); }); });
} }
(void)({ const Value t286312 = p2_117256; ({ const Value t286313[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(4129), Value(0.1)}; invoke(t286312, NM(117), SITE(193001), t286313, uint32_t(3)); }); });
for (Walk t286314(listed({Value(0.35), Value(1.85)})); t286314.next();) { Value y_117270 = t286314.now();
(void)({ const Value t286315 = p2_117256; ({ const Value t286316[] = {Value(0.24), y_117270, Value(1.46), Value(0.1), TX(4129), Value(0.0)}; invoke(t286315, NM(61), SITE(193002), t286316, uint32_t(6)); }); });
}
(void)({ const Value t286317 = p2_117256; ({ const Value t286318[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1829)}; invoke(t286317, NM(61), SITE(193003), t286318, uint32_t(5)); }); });
}
}
(void)({ const Value t286319 = p2_117256; ({ const Value t286320[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(12118)}; invoke(t286319, NM(61), SITE(193004), t286320, uint32_t(5)); }); });
{ Box* n3_117271 = box(Value(0.0));
for (bool t286321 = false;; t286321 = true) { if (t286321) { n3_117271 = box(n3_117271->v); (n3_117271->v = Value((num(n3_117271->v) + 1.0)));
 } if (!less(n3_117271->v, Value(7.0), 0)) break;
(void)({ const Value t286322 = p2_117256; ({ const Value t286323[] = {Value((2.36 + (num(n3_117271->v) * 0.235))), Value(1.66), Value(function(w21583, "", 1, {Value(reinterpret_cast<uint64_t>(n3_117271), 0)}, 2))}; invoke(t286322, NM(664), SITE(193005), t286323, uint32_t(3)); }); });
} }
{ Box* n3_117273 = box(Value(0.0));
for (bool t286324 = false;; t286324 = true) { if (t286324) { n3_117273 = box(n3_117273->v); (n3_117273->v = Value((num(n3_117273->v) + 1.0)));
 } if (!less(n3_117273->v, Value(5.0), 0)) break;
(void)({ const Value t286325 = p2_117256; ({ const Value t286326[] = {Value((2.34 + (num(n3_117273->v) * 0.24))), Value(1.28), Value(function(w21584, "", 1, {Value(reinterpret_cast<uint64_t>(n3_117273), 0)}, 2))}; invoke(t286325, NM(664), SITE(193006), t286326, uint32_t(3)); }); });
} }
(void)({ const Value t286327 = p2_117256; ({ const Value t286328[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(12118)}; invoke(t286327, NM(61), SITE(193007), t286328, uint32_t(5)); }); });
if ((({ Value t286329 = get(p2_117256, NM(152), SITE(193008)); (num(t286329) * num(get(G.Pen2_2405, NM(493), SITE(193009)))); }) > 90.0)) {
(void)({ const Value t286330 = p2_117256; ({ const Value t286331[] = {TX(17124), Value(2.95), Value(1.19), Value(0.05), TX(4666)}; invoke(t286330, NM(174), SITE(193010), t286331, uint32_t(5)); }); });
}
(void)({ const Value t286332 = p2_117256; ({ const Value t286333[] = {Value(4.35), Value(2.08), Value(function(w21585, "", 1, {shop2_117241, Value(truck3_117253)}, 2))}; invoke(t286332, NM(664), SITE(193011), t286333, uint32_t(3)); }); });
(void)({ const Value t286334 = p2_117256; ({ const Value t286335[] = {Value(4.2), Value(0.3), Value(function(w21586, "", 1, {}, 2))}; invoke(t286334, NM(664), SITE(193012), t286335, uint32_t(3)); }); });
return undefined;
}
// hazyAt 180995
Value w21687(const Call& c) { Globals& G = *now_; (void)c;     Value x_117547 = c[0]; Value V5_117548 = c[1]; Value G22_117549 = c[2]; Value i_117550 = c[3]; Value t_117551 = c[4]; Value dx_117552 = c[5]; Value col_117553 = c[6]; Value a2_117554 = c[7]; 
return ({ const Value t287059[] = {x_117547, ({ Obj* t287060 = object(2); copyInto(t287060, V5_117548); t287060->put(NM(477), Value(function(w21688, "X", 1, {V5_117548, dx_117552}, 2))); Value{t287060}; }), G22_117549, i_117550, t_117551, Value(6.0), col_117553, a2_117554}; call(G.hazy_6211, undefined, t287059, uint32_t(8)); });
}
// rgb11 181307
Value w21698(const Call& c) { (void)c;     Value c2_117583 = c[0]; 
return ({ const Value t287101 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t287102[] = {Value(function(w21699, "", 1, {c2_117583}, 2))}; invoke(t287101, NM(16), SITE(193456), t287102, uint32_t(1)); }); });
}
// function 182270
Value w21751(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117725 = c[0]; 
const Value t287325 = c2_117725; needObject(t287325); Value P15_117726 = get(t287325, NM(876), SITE(193625)); Value G22_117727 = get(t287325, NM(703), SITE(193626)); double a2_117728 = (({ Value t287326 = get(P15_117726, NM(186), SITE(193627)); (num(t287326) - (num(get(G22_117727, NM(85), SITE(193628))) / 2.0)); }) - 0.15); Value b_117729 = add(({ Value t287327 = get(P15_117726, NM(186), SITE(193629)); add(t287327, Value((num(get(G22_117727, NM(85), SITE(193630))) / 2.0))); }), Value(0.55)); Value w_117730 = ({ const Value t287328[] = {TX(3158), get(P15_117726, NM(715), SITE(193631))}; construct(G.Way2_6036, t287328, uint32_t(2)); });
(void)({ const Value t287333 = ({ const Value t287331 = ({ const Value t287329 = w_117730; ({ const Value t287330[] = {Value((a2_117728 - 0.3))}; invoke(t287329, NM(1127), SITE(193632), t287330, uint32_t(1)); }); }); ({ const Value t287332[] = {Value(1.0)}; invoke(t287331, NM(169), SITE(193633), t287332, uint32_t(1)); }); }); ({ const Value t287334[] = {TX(1235), Value(1.0)}; invoke(t287333, NM(1131), SITE(193634), t287334, uint32_t(2)); }); });
Value t0_117731 = get(w_117730, NM(174), SITE(193635)); double slide4_117732 = Jmax(2.6, ((num(b_117729) - a2_117728) / 1.45)); Value t1_117733 = add(t0_117731, Value(slide4_117732)); Value t2_117734 = add(t1_117733, Value(2.6)); Value t3_117735 = add(t2_117734, Value(slide4_117732));
return made(SHAPE(2977), {({ Value t287335 = add(t3_117735, Value(2.0)); add(t287335, Value((std::fabs(((a2_117728 - 0.3) - num(get(P15_117726, NM(715), SITE(193636))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_117733, Value(0.4)), TX(3158), TX(17240)})}), listed({listed({add(t0_117731, Value(0.1)), TX(4248), Value(0.0), Value(0.35), Value((num(t1_117733) - 0.1))}), listed({add(t2_117734, Value(0.1)), TX(4248), Value(0.0), Value(0.6), Value((num(t3_117735) - 0.1))})}), Value(function(w21752, "at", 1, {t0_117731, w_117730, Value(a2_117728), t2_117734, t1_117733, t3_117735, b_117729, P15_117726}, 0))});
}
// function 182557
Value w21842(const Call& c) { (void)c;     Value q2_117995 = c[0]; 
return listed({q2_117995, TX(4241), Value((-3.0)), Value(0.15)});
}
// lid5 184459
Value w22151(const Call& c) { Globals& G = *now_; (void)c;     Value p_118813 = c[0]; Value h4_118814 = c[1]; 
(void)({ const Value t290579 = p_118813; ({ const Value t290580[] = {glue({TX(89), Value(((-0.17) * num(h4_118814))), TX(17374), Value((0.2 * num(h4_118814))), TX(67), Value((0.17 * num(h4_118814))), TX(11858)}), TX(17375), G.INK16_6364, Value(0.006)}; invoke(t290579, NM(550), SITE(196672), t290580, uint32_t(4)); }); });
(void)({ const Value t290581 = p_118813; ({ const Value t290582[] = {Value(0.0), Value((0.14 * num(h4_118814))), Value((0.03 * num(h4_118814))), TX(17028), G.INK16_6364, Value(0.005)}; invoke(t290581, NM(171), SITE(196673), t290582, uint32_t(6)); }); });
return undefined;
}
// function 185392
Value w22287(const Call& c) { Globals& G = *now_; (void)c;   const double g_119316 = num(c.fn->held_()[0]); const Value q2_119313 = c.fn->held_()[1];  Value p2_119317 = c[0]; 
(void)({ const Value t291798 = p2_119317; ({ const Value t291799[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(470), Value(double(i32((236.0 * g_119316)) | i32(0.0))), TX(1), Value(double(i32((206.0 * g_119316)) | i32(0.0))), TX(1), Value(double(i32((96.0 * g_119316)) | i32(0.0))), TX(22)}), G.INK17_6391, Value(0.012)}; invoke(t291798, NM(124), SITE(197408), t291799, uint32_t(4)); }); });
(void)({ const Value t291800 = p2_119317; ({ const Value t291801[] = {get(q2_119313, NM(743), SITE(197409)), Value(0.0), Value(0.06), Value(0.2), glue({TX(470), Value(double(i32((90.0 * g_119316)) | i32(0.0))), TX(1), Value(double(i32((26.0 * g_119316)) | i32(0.0))), TX(1), Value(double(i32((18.0 * g_119316)) | i32(0.0))), TX(22)})}; invoke(t291800, NM(174), SITE(197410), t291801, uint32_t(5)); }); });
return undefined;
}
// box 185454
Value w22290(const Call& c) { (void)c;     Value v_119330 = c[0]; 
return listed({Value((((-num(v_119330)) / 2.0) - 0.5)), Value(((num(v_119330) / 2.0) + 1.8))});
}
// sleep 185769
Value w22333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(197777)))) {
return Value(false);
}
(void)({ const Value t292294 = null; set(self, NM(1427), t292294, SITE(197778)); t292294; });
(void)({ const Value t292295 = self; invoke(t292295, NM(2335), SITE(197779), nullptr, uint32_t(0)); });
(void)({ const Value t292296 = null; set(self, NM(220), t292296, SITE(197780)); t292296; });
(void)({ const Value t292297 = self; ({ const Value t292298[] = {TX(17590)}; invoke(t292297, NM(233), SITE(197781), t292298, uint32_t(1)); }); });
(void)({ const bool t292299 = true; set(self, NM(1390), Value(t292299), SITE(197782)); t292299; });
(void)({ const Value t292300 = self; invoke(t292300, NM(2169), SITE(197783), nullptr, uint32_t(0)); });
return Value(true);
}
// label 185795
Value w22336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_119453 = ({ Value t292318; t292318 = ({ const Value t292319 = get(self, NM(2381), SITE(197798)); if (t292319.none()) goto L292317; ({ const Value t292320[] = {Value(function(w22337, "", 1, {self}, 2))}; invoke(t292319, NM(208), SITE(197799), t292320, uint32_t(1)); }); }); L292317: t292318; }); bool key7_119454 = ({ const bool t292325 = !!truthy(({ Value t292322; t292322 = get(({ const Value t292323 = get(self, NM(3851), SITE(197800)); const Value t292324 = get(t292323, NM(4434), SITE(197801)); if (t292324.none()) goto L292321; call(t292324, t292323, nullptr, uint32_t(0)); }), NM(112), SITE(197802)); L292321: t292322; })); set(self, NM(112), Value(t292325), SITE(197803)); t292325; });
for (Keys t292326(get(self, NM(4423), SITE(197804))); t292326.next();) { Value id_119456 = t292326.now();
{
(void)({ const Value t292327 = element(get(self, NM(4423), SITE(197805)), id_119456); ({ const Value t292328[] = {TX(5170), Value(toStr(Value(equal(id_119456, get(self, NM(220), SITE(197806))))))}; invoke(t292327, NM(106), SITE(197807), t292328, uint32_t(2)); }); });
(void)({ const Value t292329 = get(element(get(self, NM(4423), SITE(197808)), id_119456), NM(18), SITE(197809)); ({ const Value t292330[] = {TX(2612), Value(!!equal(id_119456, ({ const Value t292331 = get(self, NM(220), SITE(197810)); truthy(t292331) ? t292331 : get(self, NM(1286), SITE(197811)); })))}; invoke(t292329, NM(19), SITE(197812), t292330, uint32_t(2)); }); });
}
}
(void)({ const Value t292332 = get(get(self, NM(476), SITE(197813)), NM(18), SITE(197814)); ({ const Value t292333[] = {TX(17599), Value(!!truthy(get(self, NM(220), SITE(197815))))}; invoke(t292332, NM(19), SITE(197816), t292333, uint32_t(2)); }); });
(void)({ const Value t292334 = get(get(self, NM(476), SITE(197817)), NM(18), SITE(197818)); ({ const Value t292335[] = {TX(17334), Value(((!!truthy(get(self, NM(220), SITE(197819))) && !truthy(get(self, NM(780), SITE(197820)))) && ({ Value t292337 = get(self, NM(174), SITE(197821)); less(t292337, ({ Value t292336 = G.END_6457; element(t292336, get(self, NM(220), SITE(197822))); }), 0); })))}; invoke(t292334, NM(19), SITE(197823), t292335, uint32_t(2)); }); });
(void)({ Value t292345 = get(self, NM(2323), SITE(197828)); ({ const Value t292344 = (truthy(s2_119453) ? glue({TX(17600), ({ const Value t292343 = ({ Value t292339; t292339 = ({ const Value t292340 = get(self, NM(3851), SITE(197824)); const Value t292341 = get(t292340, NM(554), SITE(197825)); if (t292341.none()) goto L292338; ({ const Value t292342[] = {get(s2_119453, NM(39), SITE(197826))}; call(t292341, t292340, t292342, uint32_t(1)); }); }); L292338: t292339; }); !t292343.none() ? t292343 : get(s2_119453, NM(39), SITE(197827)); }), TX(17601), (key7_119454 ? TX(17602) : TX(5067)), TX(17603)}) : glue({TX(17604), (key7_119454 ? TX(17602) : TX(5067)), TX(17605)})); set(t292345, NM(108), t292344, SITE(197829)); t292344; }); });
return undefined;
}
// function 186557
Value w22431(const Call& c) { (void)c;     Value q2_119962 = c[0]; 
return element(q2_119962, 1.0);
}
// begin 186656
Value w22442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_119978 = c[0]; Value P15_119979 = c[1]; Value runs5_119980 = c[2]; 
(void)({ const Value t293585 = d_119978; set(self, NM(550), t293585, SITE(198882)); t293585; });
(void)({ const Value t293586 = P15_119979; set(self, NM(876), t293586, SITE(198883)); t293586; });
(void)({ const Value t293588 = (truthy(({ const Value t293587 = runs5_119980; !truthy(t293587) ? t293587 : Value(!truthy(get(self, NM(780), SITE(198885)))); })) ? Value(0.0) : get(P15_119979, NM(101), SITE(198884))); set(self, NM(174), t293588, SITE(198886)); t293588; });
(void)({ const double t293589 = 0.0; set(self, NM(4023), Value(t293589), SITE(198887)); t293589; });
(void)({ const Value t293590 = get(P15_119979, NM(2345), SITE(198888)); ({ const Value t293591[] = {Value(function(w22443, "", 2, {}, 2))}; invoke(t293590, NM(78), SITE(198889), t293591, uint32_t(1)); }); });
(void)({ const Value t293592 = null; set(self, NM(481), t293592, SITE(198890)); t293592; });
(void)({ const bool t293593 = true; set(self, NM(1390), Value(t293593), SITE(198891)); t293593; });
(void)({ const Value t293594 = self; invoke(t293594, NM(1972), SITE(198892), nullptr, uint32_t(0)); });
return undefined;
}
// count 187096
Value w22498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t294171 = get(self, NM(476), SITE(199352)); ({ const bool t294170 = !truthy(get(self, NM(1132), SITE(199351))); set(t294171, NM(2601), Value(t294170), SITE(199353)); t294170; }); });
return undefined;
}
// function 187239
Value w22519(const Call& c) { (void)c;   const Value on14_120271 = c.fn->held_()[0];  Value p2_120297 = c[0]; 
(void)({ const Value t294505 = p2_120297; ({ const Value t294506[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17442), Value(0.0)}; invoke(t294505, NM(61), SITE(199542), t294506, uint32_t(6)); }); });
if (less(on14_120271, Value(0.02), 1)) {
(void)({ const Value t294507 = p2_120297; ({ const Value t294508[] = {on14_120271, Value(function(w22520, "", 1, {}, 2))}; invoke(t294507, NM(1191), SITE(199543), t294508, uint32_t(2)); }); });
}
return undefined;
}
// heardpump 187868
Value w22608(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120646 = c[0]; 
return made(SHAPE(3092), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6547, listed({listed({Value(0.4), TX(14532), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(14533), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(14534), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(5030), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w22609, "back", 3, {q2_120646}, 2)), Value(function(w22610, "live", 2, {q2_120646}, 2))});
}
// function 187882
Value w22611(const Call& c) { Globals& G = *now_; (void)c;   const double a2_120658 = num(c.fn->held_()[0]); const Value how_120652 = c.fn->held_()[1]; const Value t_120651 = c.fn->held_()[2];  Value p2_120659 = c[0]; 
return ({ const Value t295333[] = {p2_120659, Value(a2_120658), element(how_120652, 2.0), made(SHAPE(3091), {t_120651, element(how_120652, 3.0), (less(t_120651, Value(3.0), 0) ? TX(500) : ({ const Value t295334 = element(how_120652, 4.0); truthy(t295334) ? t295334 : TX(497); }))})}; call(G.man2_6530, undefined, t295333, uint32_t(4)); });
}
// back 188452
Value w22707(const Call& c) { Globals& G = *now_; (void)c;     Value p_120906 = c[0]; Value w_120907 = c[1]; Value h4_120908 = c[2]; 
(void)({ const Value t296020 = p_120906; ({ const Value t296021[] = {Value((-0.1)), Value(0.0), add(w_120907, Value(0.2)), add(h4_120908, Value(0.1)), TX(17606), Value(0.0)}; invoke(t296020, NM(61), SITE(200174), t296021, uint32_t(6)); }); });
{ double a2_120909 = 0.0;
for (; less(Value(a2_120909), w_120907, 0); (void)(a2_120909 = (a2_120909 + 0.3))) {
(void)({ const Value t296023 = p_120906; ({ const Value t296024[] = {Value(a2_120909), Value(0.0), Value(0.14), h4_120908, TX(17718), Value(0.0)}; invoke(t296023, NM(61), SITE(200175), t296024, uint32_t(6)); }); });
} }
(void)({ const Value t296025 = p_120906; ({ const Value t296026[] = {Value((-0.1)), Value(0.0), add(w_120907, Value(0.2)), Value(0.7), TX(18016), Value(0.0)}; invoke(t296025, NM(61), SITE(200176), t296026, uint32_t(6)); }); });
(void)({ const Value t296027 = p_120906; ({ const Value t296028[] = {Value((-0.1)), Value(0.7), add(w_120907, Value(0.2)), Value(0.03), TX(18017), Value(0.0)}; invoke(t296027, NM(61), SITE(200177), t296028, uint32_t(6)); }); });
(void)({ const Value t296029 = p_120906; ({ const Value t296030[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(17614)}; invoke(t296029, NM(61), SITE(200178), t296030, uint32_t(5)); }); });
(void)({ const Value t296031 = p_120906; ({ const Value t296032[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t296033 = p_120906; ({ const Value t296034[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(18018)}), listed({Value(1.0), TX(18019)})}; invoke(t296033, NM(127), SITE(200179), t296034, uint32_t(6)); }); }), G.INK21_6520}; invoke(t296031, NM(61), SITE(200180), t296032, uint32_t(6)); }); });
for (Walk t296035(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t296035.next();) { const Value t296036 = listOf(t296035.now()); Value a2_120910 = element(t296036, 0.0); Value z_120911 = element(t296036, 1.0);
{
(void)({ const Value t296037 = p_120906; ({ const Value t296038[] = {a2_120910, Value(1.07), Value(0.4), Value((num(z_120911) * 0.6)), TX(18020), Value(0.0)}; invoke(t296037, NM(61), SITE(200181), t296038, uint32_t(6)); }); });
(void)({ const Value t296039 = p_120906; ({ const Value t296040[] = {listed({listed({Value((num(a2_120910) - 0.04)), Value((1.07 + (num(z_120911) * 0.6)))}), listed({add(a2_120910, Value(0.2)), add(Value(1.07), z_120911)}), listed({add(a2_120910, Value(0.44)), Value((1.07 + (num(z_120911) * 0.6)))})}), TX(18021), Value(0.0)}; invoke(t296039, NM(124), SITE(200182), t296040, uint32_t(3)); }); });
(void)({ const Value t296041 = p_120906; ({ const Value t296042[] = {add(a2_120910, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(4418), Value(0.0)}; invoke(t296041, NM(61), SITE(200183), t296042, uint32_t(6)); }); });
}
}
(void)({ const Value t296043 = p_120906; ({ const Value t296044[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(17614), G.INK21_6520}; invoke(t296043, NM(61), SITE(200184), t296044, uint32_t(6)); }); });
(void)({ const Value t296045 = p_120906; ({ const Value t296046[] = {TX(18022), TX(4382), G.INK21_6520, Value(0.008)}; invoke(t296045, NM(550), SITE(200185), t296046, uint32_t(4)); }); });
(void)({ const Value t296047 = p_120906; ({ const Value t296048[] = {TX(18023), TX(4382), G.INK21_6520, Value(0.008)}; invoke(t296047, NM(550), SITE(200186), t296048, uint32_t(4)); }); });
(void)({ const Value t296049 = p_120906; ({ const Value t296050[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(17849)}; invoke(t296049, NM(61), SITE(200187), t296050, uint32_t(5)); }); });
for (Walk t296051(listed({listed({Value(4.4), TX(4382)}), listed({Value(4.62), TX(4165)}), listed({Value(4.84), TX(4140)}), listed({Value(5.06), TX(4587)})})); t296051.next();) { const Value t296052 = listOf(t296051.now()); Value a2_120912 = element(t296052, 0.0); Value c2_120913 = element(t296052, 1.0);
(void)({ const Value t296053 = p_120906; ({ const Value t296054[] = {a2_120912, Value(1.45), Value(function(w22708, "", 1, {c2_120913}, 2))}; invoke(t296053, NM(664), SITE(200188), t296054, uint32_t(3)); }); });
}
(void)({ const Value t296055 = p_120906; ({ const Value t296056[] = {Value(0.35), Value(1.05), Value(function(w22709, "", 1, {}, 2))}; invoke(t296055, NM(664), SITE(200189), t296056, uint32_t(3)); }); });
return undefined;
}
// function 190165
Value w22966(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121655 = c[0]; 
return ({ const Value t298116[] = {p2_121655, Value(2.0)}; call(G.lying_2414, undefined, t298116, uint32_t(2)); });
}
// function 190463
Value w23015(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121808 = c.fn->held_()[0];  Value p_121809 = c[0]; Value w_121810 = c[1]; Value h4_121811 = c[2]; 
(void)({ const Value t298465[] = {p_121809, w_121810, h4_121811, ({ Obj* t298466 = object(3); t298466->put(NM(8), Value(0.3)); t298466->put(NM(152), Value(0.34)); copyInto(t298466, (equal(get(q2_121808, NM(1128), SITE(201345)), TX(3231)) ? made(SHAPE(3180), {listed({TX(18410), TX(18411)}), TX(18412)}) : made(SHAPE(3181), {listed({TX(18413), TX(18414)}), listed({TX(18415), TX(18416)}), TX(18417), TX(18418), TX(18419), listed({Value(0.86), Value(0.1)})}))); Value{t298466}; })}; call(G.FAR15_6627, undefined, t298465, uint32_t(4)); });
return undefined;
}
// what 190764
Value w23081(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122026 = c[0]; Value h4_122027 = c[1]; 
(void)({ const Value t299002 = p2_122026; ({ const Value t299003[] = {TX(18518), TX(18153), G.INK22_6575, Value(0.003)}; invoke(t299002, NM(550), SITE(201593), t299003, uint32_t(4)); }); });
{ double i_122028 = 0.0;
for (; (i_122028 < 4.0); (i_122028 = (i_122028 + 1.0))) {
(void)({ const Value t299005 = p2_122026; ({ const Value t299006[] = {listed({listed({Value((0.12 + (i_122028 * 0.01))), Value(((-0.58) + (i_122028 * 0.06)))}), listed({Value(0.38), Value(((-0.58) + (i_122028 * 0.06)))})}), TX(18519), Value(0.004)}; invoke(t299005, NM(117), SITE(201594), t299006, uint32_t(3)); }); });
} }
(void)({ const Value t299007 = p2_122026; ({ const Value t299008[] = {listed({listed({add(element(h4_122027, 0.0), Value(0.02)), Value((num(element(h4_122027, 1.0)) - 0.06))}), listed({add(element(h4_122027, 0.0), Value(0.24)), add(element(h4_122027, 1.0), Value(0.1))})}), TX(1864), Value(0.008)}; invoke(t299007, NM(570), SITE(201595), t299008, uint32_t(3)); }); });
(void)({ const Value t299009 = p2_122026; ({ const Value t299010[] = {listed({listed({add(element(h4_122027, 0.0), Value(0.06)), add(element(h4_122027, 1.0), Value(0.08))}), listed({add(element(h4_122027, 0.0), Value(0.28)), Value((num(element(h4_122027, 1.0)) - 0.04))})}), TX(1864), Value(0.008)}; invoke(t299009, NM(570), SITE(201596), t299010, uint32_t(3)); }); });
return undefined;
}
// live 191204
Value w23177(const Call& c) { Globals& G = *now_; (void)c;     Value p_122314 = c[0]; Value t_122315 = c[1]; Value q3_122316 = c[2]; 
Value y_122317 = get(q3_122316, NM(542), SITE(201913));
(void)({ Value t299671 = ({ const Value t299668[] = {q3_122316, Value(1.25)}; call(G.pit2_6623, undefined, t299668, uint32_t(2)); }); f6771(p_122314, TX(3051), 0.62, t299671, 1.25, made(SHAPE(3211), {t_122315, TX(4997), ({ const Value t299669 = q3_122316; ({ const Value t299670[] = {TX(3051), t_122315}; invoke(t299669, NM(2503), SITE(201914), t299670, uint32_t(2)); }); }), ((Jmod(num(t_122315), 6.0) < 3.4) ? TX(3002) : TX(2)), Value((-0.8)), (less(t_122315, Value(5.0), 1) ? TX(4957) : TX(2))})); });
{ double i_122318 = 0.0;
for (; (i_122318 < 14.0); (i_122318 = (i_122318 + 1.0))) {
{
double u_122319 = Jmod(num(({ double t299674 = (num(t_122315) * 0.04); add(Value(t299674), ({ const Value t299673[] = {Value(i_122318), Value(5.0)}; call(G.hash_268, undefined, t299673, uint32_t(2)); })); })), 1.0);
(void)({ const Value t299675 = p_122314; ({ const Value t299676[] = {Value(({ double t299680 = (0.5 + (0.9 * num(({ const Value t299677[] = {Value(i_122318), Value(1.0)}; call(G.hash_268, undefined, t299677, uint32_t(2)); })))); (t299680 + (0.05 * num(({ const Value t299678[] = {Value(({ double t299679 = (num(t_122315) * 0.5); (t299679 + i_122318); }))}; call(G.sin12_6578, undefined, t299678, uint32_t(1)); })))); })), Value((num(y_122317) * u_122319)), Value(0.004), TX(18615), Value(0.0)}; invoke(t299675, NM(171), SITE(201915), t299676, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 191985
Value w23303(const Call& c) { Globals& G = *now_; (void)c;   const Value land2_122741 = c.fn->held_()[0];  Value p2_122745 = c[0]; 
return ({ const Value t300923 = ({ const Value t300922 = element(G.CUP2_6697, land2_122741); truthy(t300922) ? t300922 : get(G.CUP2_6697, NM(799), SITE(203010)); }); ({ const Value t300924[] = {p2_122745}; call(t300923, undefined, t300924, uint32_t(1)); }); });
}
// function 192096
Value w23334(const Call& c) { Globals& G = *now_; (void)c;   const Value p_122839 = c.fn->held_()[0]; const double X_122837 = num(c.fn->held_()[1]); const double gap3_122835 = num(c.fn->held_()[2]); const Value t_122840 = c.fn->held_()[3];  Value c2_122846 = c[0]; Value k_122847 = c[1]; 
if (truthy(c2_122846)) {
(void)({ const Value t301105 = p_122839; ({ const Value t301106[] = {Value(({ double t301108 = ((X_122837 - 0.05) - (num(add(k_122847, Value(0.5))) * gap3_122835)); (t301108 - (num(({ const Value t301107[] = {c2_122846}; call(G.long3_6532, undefined, t301107, uint32_t(1)); })) * 0.47)); })), Value(0.27), Value(function(w23335, "", 1, {c2_122846, k_122847, t_122840}, 2)), Value(0.0), Value(0.94)}; invoke(t301105, NM(664), SITE(203088), t301106, uint32_t(5)); }); });
}
return undefined;
}
// perGal 192457
Value w23406(const Call& c) { Globals& G = *now_; (void)c;     Value t_123027 = c[0]; 
return (equal(element(get(get(G.U_21, NM(806), SITE(203314)), NM(2540), SITE(203315)), 1.0), TX(18873)) ? ({ const Value t301538 = t_123027; ({ const Value t301539[] = {regex(TX(18872), "g"), Value(function(w23407, "", 2, {}, 2))}; invoke(t301538, NM(1654), SITE(203313), t301539, uint32_t(2)); }); }) : t_123027);
}
// h3 192458
Value w23408(const Call& c) { Globals& G = *now_; (void)c;     Value s2_123030 = c[0]; 
return ({ const Value t301546 = ({ const Value t301543[] = {({ const Value t301544[] = {Value(toStr(({ const Value t301545 = s2_123030; !t301545.none() ? t301545 : TX(2); })))}; call(G.inUnits_6720, undefined, t301544, uint32_t(1)); })}; call(G.perGal_6721, undefined, t301543, uint32_t(1)); }); ({ const Value t301547[] = {regex(TX(14135), "g"), Value(function(w23409, "", 1, {}, 2))}; invoke(t301546, NM(1654), SITE(203319), t301547, uint32_t(2)); }); });
}
// constructor 192514
Value w23414(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_123037 = c[0]; Value app_123038 = c[1]; 
(void)({ const Value t301560 = el2_123037; set(self, NM(605), t301560, SITE(203334)); t301560; });
(void)({ const Value t301561 = app_123038; set(self, NM(3851), t301561, SITE(203335)); t301561; });
(void)({ Value t301563 = ({ const Value t301562 = get(app_123038, NM(292), SITE(203336)); truthy(t301562) ? t301562 : get(app_123038, NM(1508), SITE(203337)); }); f5756(t301563, get(app_123038, NM(4425), SITE(203338))); });
(void)({ const Value t301564[] = {G.own7_5152}; call(G.useNames_5728, undefined, t301564, uint32_t(1)); });
(void)({ const Value t301571 = ({ const Value t301569 = ({ const Value t301567 = ({ const Value t301565[] = {({ const Value t301566[] = {TX(18879), TX(13947)}; construct(global(NM(3561), SITE(203340)), t301566, uint32_t(2)); })}; call(global(NM(1321), SITE(203339)), undefined, t301565, uint32_t(1)); }); ({ const Value t301568[] = {Value(function(w23415, "", 1, {}, 2))}; invoke(t301567, NM(1332), SITE(203341), t301568, uint32_t(1)); }); }); ({ const Value t301570[] = {Value(function(w23416, "", 1, {}, 2))}; invoke(t301569, NM(1332), SITE(203342), t301570, uint32_t(1)); }); }); ({ const Value t301572[] = {Value(function(w23417, "", 0, {}, 2))}; invoke(t301571, NM(2816), SITE(203343), t301572, uint32_t(1)); }); });
(void)({ const Value t301573 = listed({TX(3166)}); set(self, NM(81), t301573, SITE(203344)); t301573; });
(void)({ const Value t301574 = Value(object()); set(self, NM(1990), t301574, SITE(203345)); t301574; });
if (!truthy(({ const Value t301575 = global(NM(5), SITE(203346)); ({ const Value t301576[] = {TX(18880)}; invoke(t301575, NM(4459), SITE(203347), t301576, uint32_t(1)); }); }))) {
{
Value s2_123041 = ({ const Value t301577 = global(NM(5), SITE(203348)); ({ const Value t301578[] = {TX(18881)}; invoke(t301577, NM(41), SITE(203349), t301578, uint32_t(1)); }); });
(void)({ const Value t301579 = TX(18880); set(s2_123041, NM(80), t301579, SITE(203350)); t301579; });
(void)({ const Value t301589 = ({ Value t301588 = ({ Value t301587 = ({ Value t301586 = ({ Value t301585 = ({ Value t301584 = ({ Value t301583 = ({ Value t301582 = ({ Value t301581 = ({ Value t301580 = G.CSS10_6724; add(t301580, G.CSS_6331); }); add(t301581, G.CSS2_6382); }); add(t301582, G.CSS3_6456); }); add(t301583, G.CSS4_6488); }); add(t301584, G.CSS5_6513); }); add(t301585, G.CSS6_6527); }); add(t301586, G.CSS7_6642); }); add(t301587, G.CSS8_6652); }); add(t301588, G.CSS9_6681); }); set(s2_123041, NM(109), t301589, SITE(203351)); t301589; });
(void)({ const Value t301590 = get(global(NM(5), SITE(203352)), NM(255), SITE(203353)); ({ const Value t301591[] = {s2_123041}; invoke(t301590, NM(2554), SITE(203354), t301591, uint32_t(1)); }); });
}
}
(void)({ const Value t301592 = G.h3_6722; set(self, NM(554), t301592, SITE(203355)); t301592; });
(void)({ const Value t301593 = G.bars6_6728; set(self, NM(4457), t301593, SITE(203356)); t301593; });
(void)({ const Value t301595 = ({ const Value t301594[] = {self}; construct(G.RoadPages_6655, t301594, uint32_t(1)); }); set(self, NM(695), t301595, SITE(203357)); t301595; });
(void)({ const Value t301597 = ({ const Value t301596[] = {app_123038}; construct(G.ShopView_6333, t301596, uint32_t(1)); }); set(self, NM(636), t301597, SITE(203358)); t301597; });
(void)({ const Value t301599 = ({ const Value t301598[] = {app_123038, el2_123037, get(get(self, NM(636), SITE(203359)), NM(1113), SITE(203360))}; construct(G.FilmView_6385, t301598, uint32_t(3)); }); set(self, NM(767), t301599, SITE(203361)); t301599; });
(void)({ const Value t301602 = ({ const Value t301600[] = {({ Obj* t301601 = object(3); copyInto(t301601, app_123038); t301601->put(NM(554), G.h3_6722); t301601->put(NM(1113), get(get(self, NM(636), SITE(203362)), NM(1113), SITE(203363))); Value{t301601}; }), Value(function(w23418, "", 1, {self}, 2))}; construct(G.FirstEvening_6470, t301600, uint32_t(2)); }); set(self, NM(4460), t301602, SITE(203364)); t301602; });
(void)({ const Value t301605 = ({ const Value t301603[] = {({ Obj* t301604 = object(2); copyInto(t301604, app_123038); t301604->put(NM(1113), get(get(self, NM(636), SITE(203365)), NM(1113), SITE(203366))); Value{t301604}; })}; construct(G.LastWeek_6517, t301603, uint32_t(1)); }); set(self, NM(101), t301605, SITE(203367)); t301605; });
(void)({ const Value t301608 = ({ const Value t301606[] = {({ Obj* t301607 = object(2); copyInto(t301607, app_123038); t301607->put(NM(1113), get(get(self, NM(636), SITE(203368)), NM(1113), SITE(203369))); Value{t301607}; })}; construct(G.WeekCard_6559, t301606, uint32_t(1)); }); set(self, NM(219), t301608, SITE(203370)); t301608; });
(void)({ const Value t301611 = ({ const Value t301609[] = {({ Obj* t301610 = object(2); copyInto(t301610, app_123038); t301610->put(NM(1113), get(get(self, NM(636), SITE(203371)), NM(1113), SITE(203372))); Value{t301610}; })}; construct(G.RoadCard_6714, t301609, uint32_t(1)); }); set(self, NM(1820), t301611, SITE(203373)); t301611; });
(void)({ const Value t301614 = ({ const Value t301612[] = {({ Obj* t301613 = object(3); copyInto(t301613, app_123038); t301613->put(NM(1113), get(get(self, NM(636), SITE(203374)), NM(1113), SITE(203375))); t301613->put(NM(1972), Value(function(w23419, "count", 1, {el2_123037}, 2))); Value{t301613}; })}; construct(G.Tin_6495, t301612, uint32_t(1)); }); set(self, NM(1898), t301614, SITE(203376)); t301614; });
(void)({ const Value t301617 = ({ const Value t301615[] = {el2_123037, ({ Obj* t301616 = object(9); copyInto(t301616, app_123038); t301616->put(NM(554), G.h3_6722); t301616->put(NM(1113), get(get(self, NM(636), SITE(203377)), NM(1113), SITE(203378))); t301616->put(NM(2205), Value(function(w23420, "ctx", 0, {self}, 2))); t301616->put(NM(1062), Value(function(w23421, "me", 0, {self}, 2))); t301616->put(NM(2202), Value(function(w23422, "scene", 1, {self}, 2))); t301616->put(NM(1441), Value(function(w23423, "after", 2, {self}, 2))); t301616->put(NM(1072), Value(function(w23424, "done", 2, {self}, 2))); t301616->put(NM(1815), Value(function(w23425, "closed", 0, {self}, 2))); Value{t301616}; })}; construct(G.StoryView_6644, t301615, uint32_t(2)); }); set(self, NM(2236), t301617, SITE(203379)); t301617; });
(void)({ const Value t301618 = get(el2_123037, NM(18), SITE(203380)); ({ const Value t301619[] = {TX(4835)}; invoke(t301618, NM(307), SITE(203381), t301619, uint32_t(1)); }); });
(void)({ const Value t301620 = el2_123037; ({ const Value t301621[] = {TX(4713), Value(function(w23426, "", 1, {self}, 2))}; invoke(t301620, NM(2561), SITE(203382), t301621, uint32_t(2)); }); });
(void)({ const Value t301622[] = {TX(18882), Value(function(w23427, "", 0, {el2_123037, self}, 2))}; call(global(NM(2561), SITE(203383)), undefined, t301622, uint32_t(2)); });
for (Walk t301623(listed({TX(5108), TX(5110), TX(5111), TX(18883)})); t301623.next();) { Value n3_123053 = t301623.now();
(void)({ const Value t301624 = el2_123037; ({ const Value t301625[] = {n3_123053, Value(function(w23428, "", 1, {n3_123053, app_123038}, 2)), Value(true)}; invoke(t301624, NM(2561), SITE(203384), t301625, uint32_t(3)); }); });
}
return self;
}
// goto 192642
Value w23437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_123064 = restArgs(c, 0); 
(void)({ const Value t301747 = self; invoke(t301747, NM(2335), SITE(203515), nullptr, uint32_t(0)); });
(void)({ const Value t301748 = self; invoke(t301748, NM(1111), SITE(203516), nullptr, uint32_t(0)); });
(void)({ const Value t301749 = at19_123064; set(self, NM(81), t301749, SITE(203517)); t301749; });
(void)({ const Value t301750 = null; set(self, NM(596), t301750, SITE(203518)); t301750; });
(void)({ const Value t301751 = self; invoke(t301751, NM(451), SITE(203519), nullptr, uint32_t(0)); });
return undefined;
}
// function 193059
Value w23533(const Call& c) { (void)c;     Value g_123273 = c[0]; 
return get(g_123273, NM(2168), SITE(204545));
}
// function 193162
Value w23579(const Call& c) { (void)c;     Value l_123386 = c[0]; 
return Value(equal(get(l_123386, NM(1221), SITE(204863)), TX(3355)));
}
// function 193180
Value w23599(const Call& c) { Globals& G = *now_; (void)c;     Value r4_123415 = c[0]; 
return glue({TX(18725), (truthy(element(r4_123415, 3.0)) ? TX(1083) : TX(2)), TX(18726), element(r4_123415, 0.0), TX(2855), ({ const Value t303067[] = {element(r4_123415, 1.0)}; call(G.h3_6722, undefined, t303067, uint32_t(1)); }), TX(2855), element(r4_123415, 2.0), TX(2856)});
}
// constructor 193251
Value w23622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t303296 = c[0]; if (t303296.undef()) t303296 = ({ const Value t303297[] = {({ 0.0; undefined; }), ({ 0.0; undefined; }), TX(19156)}; construct(G.ShopVoice_6300, t303297, uint32_t(3)); }); Value v_123462 = t303296; 
(void)({ const Value t303298 = v_123462; set(self, NM(296), t303298, SITE(205167)); t303298; });
(void)({ const Value t303299 = Value(function(w23623, "", 0, {}, 2)); set(self, NM(123), t303299, SITE(205168)); t303299; });
(void)({ const double t303300 = 0.0; set(self, NM(639), Value(t303300), SITE(205169)); t303300; });
(void)({ const Value t303301 = TX(2); set(self, NM(2238), t303301, SITE(205170)); t303301; });
return self;
}
// rein 194145
Value w23703(const Call& c) { Globals& G = *now_; (void)c;     Value t_123588 = c[0]; 
Value b_123589 = Value(0.0);
if (truthy(({ const Value t303888 = ({ const Value t303887 = ({ const bool t303880 = equal(get(G.S43_6763, NM(1221), SITE(205705)), TX(52)); !t303880 ? Value(t303880) : get(G.S43_6763, NM(617), SITE(205706)); }); !truthy(t303887) ? t303887 : ({ const Value t303881[] = {({ const Value t303886 = ({ Value t303883; t303883 = ({ const Value t303885 = ({ const Value t303884 = get(G.S43_6763, NM(680), SITE(205707)); if (t303884.none()) goto L303882; get(t303884, NM(617), SITE(205708)); }); if (t303885.none()) goto L303882; get(t303885, NM(702), SITE(205709)); }); L303882: t303883; }); !t303886.none() ? t303886 : get(G.S43_6763, NM(702), SITE(205710)); })}; call(G.stopsFor_4798, undefined, t303881, uint32_t(1)); }); }); !truthy(t303888) ? t303888 : Value(equal(get(t_123588, NM(1912), SITE(205711)), Value(3.0))); }))) {
{
double v_123590 = (num(get(t_123588, NM(1991), SITE(205712))) / 3.6); Value r4_123591 = get(G.S43_6763, NM(617), SITE(205713)); double left_123592 = ({ Value t303890 = ({ Value t303889 = get(get(get(G.S43_6763, NM(1137), SITE(205714)), NM(1556), SITE(205715)), NM(1852), SITE(205716)); add(t303889, get(get(get(G.S43_6763, NM(1137), SITE(205717)), NM(1556), SITE(205718)), NM(2023), SITE(205719))); }); (num(t303890) - num(get(t_123588, NM(1911), SITE(205720)))); }); double more8_123593 = ({ Value t303896 = ({ const Value t303894 = ({ Value t303892; t303892 = get(({ const Value t303893 = G.place8_6766; if (t303893.none()) goto L303891; get(t303893, NM(640), SITE(205721)); }), NM(673), SITE(205722)); L303891: t303892; }); truthy(t303894) ? t303894 : Value(1.0); }); (num(t303896) * num(({ const Value t303895 = get(G.S43_6763, NM(673), SITE(205723)); truthy(t303895) ? t303895 : Value(1.0); }))); });
(void)({ const Value t303898 = r4_123591; Value t303897 = get(t303898, NM(159), SITE(205724)); if (t303897.none()) { t303897 = made(SHAPE(3274), {({ const Value t303899 = global(NM(218), SITE(205726)); invoke(t303899, NM(219), SITE(205727), nullptr, uint32_t(0)); }), Value(0.0), ({ const Value t303900[] = {({ Value t303902 = get(({ Value t303901 = G.cars5_6741; element(t303901, get(G.S43_6763, NM(495), SITE(205728))); }), NM(1450), SITE(205729)); element(t303902, get(G.S43_6763, NM(1450), SITE(205730))); }), Value(less(get(get(get(G.S43_6763, NM(1137), SITE(205731)), NM(1556), SITE(205732)), NM(2617), SITE(205733)), Value(0.0), 1)), Value(more8_123593), Value(({ Value t303913 = ({ const Value t303908 = ({ Value t303904; t303904 = ({ const Value t303907 = ({ const Value t303906 = ({ const Value t303905 = get(G.S43_6763, NM(680), SITE(205734)); if (t303905.none()) goto L303903; get(t303905, NM(617), SITE(205735)); }); if (t303906.none()) goto L303903; get(t303906, NM(1137), SITE(205736)); }); if (t303907.none()) goto L303903; get(t303907, NM(723), SITE(205737)); }); L303903: t303904; }); !t303908.none() ? t303908 : Value(1.0); }); (num(t303913) * num(({ const Value t303912 = ({ Value t303910; t303910 = get(({ const Value t303911 = G.place8_6766; if (t303911.none()) goto L303909; get(t303911, NM(640), SITE(205738)); }), NM(183), SITE(205739)); L303909: t303910; }); truthy(t303912) ? t303912 : Value(1.0); }))); }))}; call(G.stopWay_4799, undefined, t303900, uint32_t(4)); })}); set(t303898, NM(159), t303897, SITE(205725)); } t303897; });
(void)({ Value t303916 = get(r4_123591, NM(159), SITE(205743)); ({ const Value t303915 = ({ const Value t303914[] = {get(get(r4_123591, NM(159), SITE(205740)), NM(191), SITE(205741)), get(G.S43_6763, NM(392), SITE(205742)), Value(more8_123593)}; call(G.footOf_4800, undefined, t303914, uint32_t(3)); }); set(t303916, NM(191), t303915, SITE(205744)); t303915; }); });
(void)(b_123589 = ({ const Value t303920 = G.reined_6816; truthy(t303920) ? t303920 : ({ const Value t303917[] = {Value(v_123590), Value(left_123592), Value((({ Value t303919 = ({ const Value t303918 = global(NM(218), SITE(205745)); invoke(t303918, NM(219), SITE(205746), nullptr, uint32_t(0)); }); (num(t303919) - num(get(get(r4_123591, NM(159), SITE(205747)), NM(81), SITE(205748)))); }) / 1000.0)), get(get(r4_123591, NM(159), SITE(205749)), NM(191), SITE(205750)), get(get(r4_123591, NM(159), SITE(205751)), NM(474), SITE(205752))}; call(G.stopsItself_4801, undefined, t303917, uint32_t(5)); }); }));
if (truthy(({ const Value t303924 = ({ const Value t303923 = ({ const Value t303921 = b_123589; !truthy(t303921) ? t303921 : Value(equal(get(t_123588, NM(1929), SITE(205753)), Value(0.0))); }); !truthy(t303923) ? t303923 : Value(({ Value t303922 = get(t_123588, NM(1991), SITE(205754)); less(t303922, Value((num(get(get(get(G.S43_6763, NM(1137), SITE(205755)), NM(1556), SITE(205756)), NM(2617), SITE(205757))) * 0.98)), 0); })); }); !truthy(t303924) ? t303924 : Value(!truthy(get(r4_123591, NM(4016), SITE(205758)))); }))) {
{
(void)({ const bool t303925 = true; set(r4_123591, NM(4016), Value(t303925), SITE(205759)); t303925; });
(void)({ const Value t303926 = G.host4_6744; ({ const Value t303927[] = {TX(3365)}; invoke(t303926, NM(2528), SITE(205760), t303927, uint32_t(1)); }); });
}
}
}
}
if (({ Value t303928 = b_123589; !equal(t303928, G.reined_6816); })) {
{
(void)(G.reined_6816 = b_123589);
(void)call(G.pedals_6818, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// nightOf 194591
Value w23759(const Call& c) { Globals& G = *now_; (void)c;     Value i_123662 = c[0]; 
Value q2_123663 = ({ Value t304235; t304235 = ({ const Value t304236 = G.panels_6890; if (t304236.none()) goto L304234; element(t304236, i_123662); }); L304234: t304235; }); Value c2_123664 = ({ const Value t304242 = ({ Value t304238; t304238 = ({ const Value t304240 = ({ const Value t304239 = q2_123663; if (t304239.none()) goto L304237; get(t304239, NM(100), SITE(206075)); }); ({ const Value t304241[] = {Value(function(w23760, "", 1, {}, 2))}; invoke(t304240, NM(208), SITE(206076), t304241, uint32_t(1)); }); }); L304237: t304238; }); truthy(t304242) ? t304242 : q2_123663; });
return made(SHAPE(3278), {({ const Value t304250 = (({ Value t304249 = ({ Value t304247; t304247 = ({ const Value t304248 = c2_123664; if (t304248.none()) goto L304246; get(t304248, NM(126), SITE(206079)); }); L304246: t304247; }); equal(t304249, ({ 0.0; undefined; })); }) ? ({ Value t304244; t304244 = ({ const Value t304245 = q2_123663; if (t304245.none()) goto L304243; get(t304245, NM(126), SITE(206077)); }); L304243: t304244; }) : get(c2_123664, NM(126), SITE(206078))); truthy(t304250) ? t304250 : null; }), ({ const Value t304260 = ({ const Value t304259 = ({ Value t304252; t304252 = ({ const Value t304254 = ({ const Value t304253 = c2_123664; if (t304253.none()) goto L304251; get(t304253, NM(2781), SITE(206080)); }); if (t304254.none()) goto L304251; element(t304254, 0.0); }); L304251: t304252; }); truthy(t304259) ? t304259 : ({ Value t304256; t304256 = ({ const Value t304258 = ({ const Value t304257 = q2_123663; if (t304257.none()) goto L304255; get(t304257, NM(2781), SITE(206081)); }); if (t304258.none()) goto L304255; element(t304258, 0.0); }); L304255: t304256; }); }); truthy(t304260) ? t304260 : null; })});
}
// function 194704
Value w23775(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6910 = Value(0.0));
(void)({ const Value t304376[] = {Value(true)}; call(G.crank7_6924, undefined, t304376, uint32_t(1)); });
return undefined;
}
// onHands 195425
Value w23945(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t305251[] = {TX(19581), TX(19582), listed({listed({Value(0.0), TX(19583)}), listed({Value(1.0), TX(19584)}), listed({Value(3.0), TX(19585)}), listed({Value(2.0), TX(19586)})}), get(get(G.S43_6763, NM(2566), SITE(206998)), NM(1090), SITE(206999)), ({ Value t305252 = listed({TX(2), TX(19587), TX(19588), TX(19589)}); element(t305252, get(get(G.S43_6763, NM(2566), SITE(207000)), NM(1090), SITE(207001))); })}; call(G.ask_7010, undefined, t305251, uint32_t(5)); }), (equal(get(get(G.S43_6763, NM(2566), SITE(207004)), NM(1090), SITE(207005)), Value(2.0)) ? ({ const Value t305253[] = {TX(19590), TX(19591), listed({TX(19592), TX(19593)}), get(get(G.S43_6763, NM(2566), SITE(207002)), NM(2567), SITE(207003)), TX(19594)}; call(G.ask_7010, undefined, t305253, uint32_t(5)); }) : TX(2)), ({ const Value t305254[] = {TX(19595), TX(2840), listed({TX(19596), TX(19419), TX(19597)}), get(get(G.S43_6763, NM(2566), SITE(207006)), NM(111), SITE(207007))}; call(G.ask_7010, undefined, t305254, uint32_t(4)); }), ({ const Value t305255[] = {TX(19598), TX(19599), listed({TX(19600), TX(19419), TX(19601)}), get(get(G.S43_6763, NM(2566), SITE(207008)), NM(62), SITE(207009)), TX(19602)}; call(G.ask_7010, undefined, t305255, uint32_t(5)); }), ({ const Value t305256[] = {TX(19603), TX(19604), listed({listed({Value(1.0), TX(19605)}), listed({Value(0.0), TX(19606)})}), get(get(G.S43_6763, NM(2566), SITE(207010)), NM(1568), SITE(207011)), TX(19607)}; call(G.ask_7010, undefined, t305256, uint32_t(5)); }), ({ const Value t305257[] = {TX(19608), TX(19609), listed({TX(19610), TX(19611)}), get(get(G.S43_6763, NM(2537), SITE(207012)), NM(1015), SITE(207013)), element(({ const Value t305258 = G.RULES_4792; ({ const Value t305259[] = {Value(function(w23946, "", 1, {}, 2))}; invoke(t305258, NM(208), SITE(207014), t305259, uint32_t(1)); }); }), 4.0)}; call(G.ask_7010, undefined, t305257, uint32_t(5)); })});
}
// function 195559
Value w23996(const Call& c) { Globals& G = *now_; (void)c;     Value k_123959 = c[0]; 
return Value(({ Value t305531 = element(get(G.S43_6763, NM(233), SITE(207222)), k_123959); equal(t305531, element(G.SPEED2_323, k_123959)); }));
}
// seen 196668
Value w24168(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t306521; t306521 = ({ const Value t306522 = get(G.rum_7150, NM(3851), SITE(208020)); if (t306522.none()) goto L306520; ({ const Value t306523[] = {TX(4931)}; invoke(t306522, NM(2805), SITE(208021), t306523, uint32_t(1)); }); }); L306520: t306521; });
}
 catch (Thrown& t306519) { (void)t306519; 
} }
(void)f6895();
if (equal(G.sheet9_6988, TX(19376))) {
(void)f6862(G.sheet9_6988, Value(true));
}
if (!truthy(get(G.pad2_7151, NM(220), SITE(208022)))) {
(void)({ const Value t306524[] = {null}; call(G.point_7132, undefined, t306524, uint32_t(1)); });
}
return undefined;
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)w90, "traffic.js:26 function"},
{(const void*)w166, "carforms.js:384 function"},
{(const void*)w298, "carart.js:1462 function"},
{(const void*)w305, "carart.js:1515 function"},
{(const void*)w318, "carart.js:1534 function"},
{(const void*)f358, "carart.js:1644 lens5"},
{(const void*)f369, "sides.js:10 poly2"},
{(const void*)f383, "built.js:22 streets"},
{(const void*)f391, "townfolk.js:37 put7"},
{(const void*)w455, "mould.js:31 plant"},
{(const void*)w468, "mould.js:37 ellipse"},
{(const void*)f557, "germanchurches.js:46 churchAt"},
{(const void*)w567, "germanydom.js:26 function"},
{(const void*)f626, "germanyland.js:84 sun"},
{(const void*)w640, "germanyland.js:128 function"},
{(const void*)f670, "road.js:55 build9"}, {(const void*)w670, "road.js:55 build9"},
{(const void*)w777, "road.js:50 function"},
{(const void*)w800, "road.js:201 function"},
{(const void*)w1005, "figure.js:211 cash"},
{(const void*)w1086, "fauna.js:195 function"},
{(const void*)w1135, "wildkin.js:99 function"},
{(const void*)f1158, "roadside.js:19 mirrorRow"},
{(const void*)w1194, "stationroom.js:89 function"},
{(const void*)w1201, "stationroom.js:99 function"},
{(const void*)w1253, "roadstop.js:53 function"},
{(const void*)f1267, "restplace.js:23 near15"}, {(const void*)w1267, "restplace.js:23 near15"},
{(const void*)w1300, "restplace.js:52 function"},
{(const void*)w1339, "stationlocal.js:58 function"},
{(const void*)w1346, "stationlocal.js:61 function"},
{(const void*)w1380, "stationlocal.js:81 function"},
{(const void*)w1433, "stationlocal.js:123 function"},
{(const void*)w1447, "stationlocal.js:125 function"},
{(const void*)w1506, "stationlocal.js:161 function"},
{(const void*)g1637, "stationwild.js:58 function"}, {(const void*)w1637, "stationwild.js:58 function"},
{(const void*)w1639, "stationwild.js:59 function"},
{(const void*)w1643, "stationwild.js:60 function"},
{(const void*)g1669, "stationrest.js:10 trip2"}, {(const void*)w1669, "stationrest.js:10 trip2"},
{(const void*)g1675, "stationrest.js:44 each"}, {(const void*)w1675, "stationrest.js:44 each"},
{(const void*)w1811, "stationplays.js:42 function"},
{(const void*)w1887, "stationmoon.js:35 function"},
{(const void*)w2030, "weatherview.js:22 function"},
{(const void*)f2057, "crops.js:16 cropAt"},
{(const void*)f2321, "roadview.js:420 sideStreets"},
{(const void*)w2380, "roadview.js:531 function"},
{(const void*)w2428, "roadview.js:611 function"},
{(const void*)w2498, "roadview.js:757 function"},
{(const void*)f2555, "roadview.js:877 span7"},
{(const void*)w2577, "roadview.js:201 function"},
{(const void*)f2585, "roadview.js:206 near32"},
{(const void*)w2650, "roadview.js:341 function"},
{(const void*)w2755, "tow.js:9 function"},
{(const void*)w2810, "nevadaview.js:320 function"},
{(const void*)f2853, "nevadaland.js:89 h4"},
{(const void*)w2872, "nevadaland.js:128 function"},
{(const void*)f2968, "africahouses.js:16 q2"},
{(const void*)f3080, "asiaview.js:103 path4"},
{(const void*)f3178, "asiaplaces.js:76 either3"},
{(const void*)w3182, "asiaplaces.js:87 function"},
{(const void*)f3191, "asiaplaces.js:110 shops"},
{(const void*)f3497, "mooncity.js:118 robots"},
{(const void*)w3651, "moonlockview.js:89 function"},
{(const void*)f3732, "dreamview.js:170 mat5"}, {(const void*)w3732, "dreamview.js:170 mat5"},
{(const void*)f3826, "japantokyo.js:118 pencil_"}, {(const void*)w3826, "japantokyo.js:118 pencil_"},
{(const void*)w3905, "japantokyo.js:233 function"},
{(const void*)w3922, "japantowns.js:23 function"},
{(const void*)w4138, "earth.js:75 function"},
{(const void*)f4194, "earth.js:126 on14"},
{(const void*)f4203, "gorge.js:14 at19"},
{(const void*)f4290, "sown.js:49 r4"},
{(const void*)w4314, "shuto.js:6 function"},
{(const void*)f4369, "portal.js:33 F6"},
{(const void*)f4444, "sites.js:296 crane2"},
{(const void*)f4490, "sites.js:361 free4"},
{(const void*)f4663, "form3.js:132 above2"},
{(const void*)f4677, "form3.js:136 put42"},
{(const void*)w4678, "form3.js:136 function"},
{(const void*)f4713, "form3.js:201 Y"},
{(const void*)w4804, "storypeople.js:35 function"},
{(const void*)f4952, "tokyo.js:41 ok2"},
{(const void*)f4965, "cliffs.js:13 out10"},
{(const void*)f4974, "wetland.js:9 wetland"},
{(const void*)f4982, "wetland.js:10 any2"},
{(const void*)w5014, "skin.js:15 function"},
{(const void*)f5116, "solid.js:65 W9"}, {(const void*)w5116, "solid.js:65 W9"},
{(const void*)f5194, "solid.js:100 quad2"},
{(const void*)w5283, "rows.js:9 function"},
{(const void*)f5307, "pits.js:12 share9"},
{(const void*)f5536, "heat.js:28 far8"},
{(const void*)w5584, "builder.js:119 function"},
{(const void*)w5597, "builder.js:14 function"},
{(const void*)w5646, "builder.js:69 ok"},
{(const void*)f5756, "career.js:75 useCars2"},
{(const void*)f5777, "career.js:268 dnf"},
{(const void*)w5789, "career.js:326 function"},
{(const void*)f5852, "career.js:520 job"},
{(const void*)f6027, "shoprudy.js:9 plan4"}, {(const void*)w6027, "shoprudy.js:9 plan4"},
{(const void*)w6056, "shoprudy.js:39 function"},
{(const void*)w6168, "shopollie.js:68 function"},
{(const void*)f6196, "shopollie.js:128 extras"}, {(const void*)w6196, "shopollie.js:128 extras"},
{(const void*)w6199, "shopollie.js:129 function"},
{(const void*)w6248, "shopdrive.js:42 function"},
{(const void*)w6254, "shopdrive.js:44 function"},
{(const void*)w6344, "shopshed.js:17 function"},
{(const void*)w6352, "shopshed.js:31 function"},
{(const void*)w6472, "shopshed.js:263 function"},
{(const void*)w6528, "shoppaint.js:31 at"},
{(const void*)w6532, "shoppaint.js:35 function"},
{(const void*)w6598, "shopacts.js:82 at"},
{(const void*)w6666, "shopdeal.js:9 function"},
{(const void*)f6725, "shopbig.js:29 cup2"}, {(const void*)w6725, "shopbig.js:29 cup2"},
{(const void*)w6802, "careerfield.js:15 function"},
{(const void*)f6816, "main.js:61 applyCar"}, {(const void*)w6816, "main.js:61 applyCar"},
{(const void*)w6825, "main.js:97 function"},
{(const void*)f6844, "main.js:216 lowAt"},
{(const void*)w6849, "main.js:225 function"},
{(const void*)w6872, "main.js:539 function"},
{(const void*)f6873, "main.js:541 getOut"},
{(const void*)w6938, "clocks.js:1 chief"},
{(const void*)w6972, "draw.js:43 function"},
{(const void*)w7122, "draw.js:335 constructor"},
{(const void*)w7163, "dials2.js:16 function"},
{(const void*)w7221, "dials2.js:175 max"},
{(const void*)w7237, "dials2.js:218 function"},
{(const void*)w7303, "dials2.js:376 function"},
{(const void*)w7319, "dials2.js:413 live"},
{(const void*)f7324, "dials2.js:421 arc2"},
{(const void*)w7384, "dials.js:84 poly"},
{(const void*)w7541, "dials.js:386 back"},
{(const void*)w7557, "dials.js:408 live"},
{(const void*)w7568, "dials.js:416 function"},
{(const void*)w7642, "dials.js:566 marks"},
{(const void*)w7759, "clocks.js:251 face7"},
{(const void*)f7805, "report.js:16 keep4"},
{(const void*)w7861, "ready.js:28 constructor"},
{(const void*)w7940, "shelter.js:18 den"},
{(const void*)w7951, "paint.js:6 coats"},
{(const void*)w7960, "paint.js:81 draw"},
{(const void*)w8024, "threewheel.js:7 ov2"},
{(const void*)w8043, "threewheel.js:31 built"},
{(const void*)w8060, "threewheel.js:60 rear"},
{(const void*)w8147, "traffic.js:177 back"},
{(const void*)w8158, "traffic.js:196 back"},
{(const void*)w8222, "traffic.js:295 nose"},
{(const void*)w8351, "traffic.js:540 lid"},
{(const void*)w8413, "traffic.js:645 face"},
{(const void*)w8420, "traffic.js:651 function"},
{(const void*)w8429, "traffic.js:660 nose"},
{(const void*)w8465, "eight.js:58 front"},
{(const void*)w8495, "eight.js:388 rear"},
{(const void*)w8565, "bones.js:23 TORSO"},
{(const void*)f8566, "bones.js:23 q2"},
{(const void*)f8605, "dusk.js:32 rest5"},
{(const void*)w8615, "carvents.js:37 split"},
{(const void*)w8673, "carart.js:1495 function"},
{(const void*)w8763, "young.js:465 function"},
{(const void*)w8827, "bikes.js:283 front"},
{(const void*)w8833, "bikes.js:478 dash"},
{(const void*)w8901, "street.js:475 draw"},
{(const void*)w8937, "icons.js:80 front"},
{(const void*)w8988, "icons.js:703 bonnet"},
{(const void*)w9023, "cars3.js:182 front"},
{(const void*)w9131, "hoods.js:11 fold"},
{(const void*)w9152, "hoods.js:44 draw"},
{(const void*)w9162, "hoods.js:60 draw"},
{(const void*)w9285, "street.js:53 door"},
{(const void*)w9288, "eight.js:8 also"},
{(const void*)w9452, "townside.js:29 function"},
{(const void*)w9590, "germanyview.js:6 function"},
{(const void*)w9600, "germanyview.js:62 blackfarm"},
{(const void*)w9630, "germanyview.js:100 function"},
{(const void*)w9759, "pumproofs.js:39 function"},
{(const void*)w9774, "pumproofs.js:63 function"},
{(const void*)w9956, "germanysights.js:6 function"},
{(const void*)w9967, "germanysights.js:33 function"},
{(const void*)w10075, "germanyland.js:52 court"},
{(const void*)w10090, "germanyland.js:68 has"},
{(const void*)w10235, "europe.js:39 species"},
{(const void*)w10287, "roadfine.js:39 function"},
{(const void*)w10301, "roadfine.js:47 safari"},
{(const void*)w10363, "roadhorn.js:49 see"},
{(const void*)w10400, "roadfast.js:24 function"},
{(const void*)w10408, "roadfast.js:49 function"},
{(const void*)w10459, "roadclose.js:55 function"},
{(const void*)w10528, "roadroom.js:63 function"},
{(const void*)w10555, "roadhand.js:49 out"},
{(const void*)w10559, "roadhand.js:54 ahead"},
{(const void*)w10723, "traffic.js:267 clear"},
{(const void*)w10748, "roadage.js:47 soft_"},
{(const void*)w10750, "roadage.js:49 constructor"},
{(const void*)w10763, "roadage.js:56 section"},
{(const void*)w10809, "roadage.js:114 function"},
{(const void*)w10821, "roadage.js:132 h4"},
{(const void*)w10873, "figure.js:20 point"},
{(const void*)w10944, "figure.js:92 selfie"},
{(const void*)g11346, "stationrest.js:28 function"}, {(const void*)w11346, "stationrest.js:28 function"},
{(const void*)g11374, "stationplays.js:80 function"}, {(const void*)w11374, "stationplays.js:80 function"},
{(const void*)g11428, "stationplays.js:112 function"}, {(const void*)w11428, "stationplays.js:112 function"},
{(const void*)w11469, "stationlife.js:17 clamp7"},
{(const void*)g11514, "stationlife.js:102 all"}, {(const void*)w11514, "stationlife.js:102 all"},
{(const void*)w11528, "stationlife.js:106 start"},
{(const void*)w11557, "stationlife.js:149 outside"},
{(const void*)w11576, "stationlife.js:175 fits"},
{(const void*)w11653, "stationlife.js:257 covered"},
{(const void*)w11712, "roadsky.js:34 step"},
{(const void*)w11770, "shopwrecks.js:1 net"},
{(const void*)w11939, "clouds.js:172 rise"},
{(const void*)w12023, "wild.js:39 launch"},
{(const void*)w12119, "weatherview.js:83 function"},
{(const void*)w12164, "shopthings.js:21 at"},
{(const void*)w12247, "shopthings.js:130 head3"},
{(const void*)w12502, "roadview.js:153 function"},
{(const void*)w12575, "alpssights.js:82 function"},
{(const void*)w12628, "alpsvillage.js:65 overlift"},
{(const void*)w12646, "alpsland.js:5 lago"},
{(const void*)w12668, "alpsland.js:27 function"},
{(const void*)w12694, "alpsland.js:93 wet3"},
{(const void*)w12704, "alpsregions.js:5 chest"},
{(const void*)w12757, "alpslittles.js:49 function"},
{(const void*)w12881, "nevadaview.js:189 headframe"},
{(const void*)w12941, "nevadaview.js:280 tiedhorse"},
{(const void*)w13014, "nevadaland.js:30 utahjuniper"},
{(const void*)w13063, "nevadaregions.js:6 summer2"},
{(const void*)w13080, "nevadaregions.js:55 species"},
{(const void*)w13185, "nevadasights.js:86 houseboats"},
{(const void*)w13229, "nevadasights.js:135 function"},
{(const void*)w13334, "nevadalittles.js:100 function"},
{(const void*)w13418, "nevadacity.js:11 bulbs"},
{(const void*)w13484, "nevada.js:27 species"},
{(const void*)w13589, "africalittles.js:33 function"},
{(const void*)w13593, "africalittles.js:34 each"},
{(const void*)w13658, "africalittles.js:80 brassband"},
{(const void*)w13672, "africalittles.js:95 nestpole"},
{(const void*)w13896, "asiaview.js:30 rice"},
{(const void*)w13902, "asiaview.js:34 stick3"},
{(const void*)f13907, "asiaview.js:42 X"},
{(const void*)w13908, "asiaview.js:43 areca"},
{(const void*)w14008, "asiaview.js:328 function"},
{(const void*)w14048, "asiaview.js:387 washing"},
{(const void*)w14063, "asiaview.js:412 function"},
{(const void*)w14074, "asiaview.js:462 shade"},
{(const void*)f14140, "asiaplaces.js:195 r4"},
{(const void*)w14267, "africaplaces.js:172 function"},
{(const void*)w14295, "africaplaces.js:209 runners"},
{(const void*)w14311, "africaplaces.js:231 blanketriders"},
{(const void*)w14316, "africaplaces.js:237 backhouse"},
{(const void*)w14525, "floridaview.js:23 baldcypress"},
{(const void*)w14533, "floridaview.js:30 royal"},
{(const void*)w14607, "floridaview.js:201 roadboards"},
{(const void*)w14783, "floridaplaces.js:194 function"},
{(const void*)w14839, "floridaplaces.js:240 function"},
{(const void*)w14959, "florida.js:76 function"},
{(const void*)f14980, "florida.js:152 at19"},
{(const void*)w15028, "moonstamp.js:5 css3"},
{(const void*)w15151, "moontown.js:96 frisbee"},
{(const void*)w15189, "mooncity.js:15 ground"},
{(const void*)w15270, "moonlockview.js:20 vents"},
{(const void*)f15279, "moonlockview.js:28 r4"},
{(const void*)w15383, "dreamview.js:23 function"},
{(const void*)w15432, "dreamview.js:156 drill"},
{(const void*)w15447, "dream.js:6 N34"},
{(const void*)w15458, "dream.js:34 species"},
{(const void*)w15463, "japankit.js:9 JF"},
{(const void*)w15491, "japankit.js:42 eve3"},
{(const void*)w15533, "japankit.js:105 sasa"},
{(const void*)w15663, "japanplaces.js:41 waterfall"},
{(const void*)w15761, "japanlittles.js:60 dogwalk"},
{(const void*)w15775, "japanlittles.js:72 fieldshrine"},
{(const void*)f15793, "japanlittles.js:89 one11"}, {(const void*)w15793, "japanlittles.js:89 one11"},
{(const void*)w15794, "japanlittles.js:90 yukatas"},
{(const void*)f15867, "japancars.js:37 mat5"},
{(const void*)w16109, "roofs.js:53 function"},
{(const void*)w16157, "gallery.js:6 function"},
{(const void*)w16297, "sites.js:119 crowdOn"},
{(const void*)f16339, "sites.js:165 a2"},
{(const void*)f16492, "moon.js:48 band7"}, {(const void*)w16492, "moon.js:48 band7"},
{(const void*)w16615, "moon.js:152 function"},
{(const void*)w16618, "moon.js:152 function"},
{(const void*)w16632, "moon.js:157 o"},
{(const void*)w16704, "moon.js:205 measure"},
{(const void*)w16735, "moon.js:240 function"},
{(const void*)w16751, "form3.js:46 curled"},
{(const void*)w16779, "houses.js:4 function"},
{(const void*)w16913, "scene.js:53 left"},
{(const void*)w16930, "scene.js:78 laid"},
{(const void*)f16974, "scene.js:164 deep4"},
{(const void*)w16997, "scene.js:191 function"},
{(const void*)w17071, "scene.js:244 blown"},
{(const void*)w17072, "scene.js:248 reap"},
{(const void*)f17088, "scene.js:269 B14"},
{(const void*)w17158, "scene.js:348 free4"},
{(const void*)w17369, "out.js:31 function"},
{(const void*)w17390, "out.js:65 function"},
{(const void*)w17400, "fleet.js:18 specOf"},
{(const void*)w17470, "herd.js:9 constructor"},
{(const void*)w17619, "fall.js:5 function"},
{(const void*)w17625, "fall.js:14 function"},
{(const void*)w17991, "scene.js:392 function"},
{(const void*)w18027, "scene.js:566 swapped"},
{(const void*)w18089, "crash.js:68 look"},
{(const void*)w18095, "crash.js:87 function"},
{(const void*)w18127, "ride.js:23 set8"},
{(const void*)w18145, "ride.js:57 spray"},
{(const void*)w18174, "strip.js:33 wear"},
{(const void*)w18251, "names.js:5 own7"},
{(const void*)w18293, "garage.js:71 done2"},
{(const void*)w18365, "wheel.js:13 shoes"},
{(const void*)w18520, "crowd.js:100 greet"},
{(const void*)w18551, "crowd.js:227 often"},
{(const void*)w18558, "crowd.js:231 function"},
{(const void*)w18623, "surroundlife.js:21 function"},
{(const void*)w18676, "surroundlife.js:76 function"},
{(const void*)w18769, "surroundlife.js:174 function"},
{(const void*)w18786, "surroundlife.js:193 function"},
{(const void*)w18823, "surroundlife.js:210 function"},
{(const void*)w18877, "surround.js:77 function"},
{(const void*)w18954, "surround.js:160 function"},
{(const void*)w19016, "surround.js:229 function"},
{(const void*)w19080, "station.js:67 function"},
{(const void*)w19134, "station.js:159 live"},
{(const void*)w19766, "tour.js:231 draw"},
{(const void*)f19833, "tilt.js:22 crooked"},
{(const void*)w20006, "heat.js:39 function"},
{(const void*)w20062, "story.js:54 then"},
{(const void*)w20074, "story.js:79 ask"},
{(const void*)w20162, "story.js:241 lines"},
{(const void*)w20410, "career.js:223 bodyBill"},
{(const void*)w20413, "career.js:233 setting"},
{(const void*)w20469, "career.js:321 tellsOf"},
{(const void*)w20505, "career.js:418 useLands"},
{(const void*)w20643, "career.js:572 check"},
{(const void*)w20862, "career.js:1024 function"},
{(const void*)w20887, "career.js:1039 function"},
{(const void*)w20897, "career.js:1047 function"},
{(const void*)w20963, "careerrun.js:36 function"},
{(const void*)w21004, "careerrun.js:117 won"},
{(const void*)w21244, "shopollie.js:103 function"},
{(const void*)w21269, "shopollie.js:115 block6"},
{(const void*)w21336, "shopollie.js:188 function"},
{(const void*)w21363, "shophome.js:1 host"},
{(const void*)w21401, "shopdrive.js:59 function"},
{(const void*)w21489, "shophome.js:93 function"},
{(const void*)w21494, "shophome.js:95 function"},
{(const void*)w21581, "shopshed.js:43 function"},
{(const void*)w21687, "shopshed.js:204 hazyAt"},
{(const void*)w21698, "shoppaint.js:8 rgb11"},
{(const void*)w21751, "shoplife.js:23 function"},
{(const void*)w21842, "shoplife.js:49 function"},
{(const void*)w22151, "shopbig.js:7 lid5"},
{(const void*)w22287, "firstplaces.js:126 function"},
{(const void*)w22290, "firstplaces.js:142 box"},
{(const void*)w22333, "firstevening.js:53 sleep"},
{(const void*)w22336, "firstevening.js:56 label"},
{(const void*)w22431, "tin.js:16 function"},
{(const void*)w22442, "tin.js:44 begin"},
{(const void*)w22498, "lastweek.js:26 count"},
{(const void*)w22519, "lastweek.js:68 function"},
{(const void*)w22608, "weekcard.js:104 heardpump"},
{(const void*)w22611, "weekcard.js:107 function"},
{(const void*)w22707, "weekcard.js:173 back"},
{(const void*)w22966, "storyart.js:142 function"},
{(const void*)w23015, "storyart.js:176 function"},
{(const void*)w23081, "storyart.js:199 what"},
{(const void*)w23177, "storyart.js:232 live"},
{(const void*)w23303, "roadcards.js:48 function"},
{(const void*)w23334, "roadcards.js:71 function"},
{(const void*)w23406, "careerview.js:13 perGal"},
{(const void*)w23408, "careerview.js:14 h3"},
{(const void*)w23414, "careerview.js:69 constructor"},
{(const void*)w23437, "careerview.js:85 goto"},
{(const void*)w23533, "careerview.js:205 function"},
{(const void*)w23579, "careerview.js:256 function"},
{(const void*)w23599, "careerview.js:265 function"},
{(const void*)w23622, "storyvoice.js:15 constructor"},
{(const void*)w23703, "main.js:212 rein"},
{(const void*)w23759, "main.js:282 nightOf"},
{(const void*)w23775, "main.js:296 function"},
{(const void*)w23945, "main.js:443 onHands"},
{(const void*)w23996, "main.js:473 function"},
{(const void*)w24168, "main.js:632 seen"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
