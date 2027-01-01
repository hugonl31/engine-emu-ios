#include "game.hpp"
// function 9586
Value w45(const Call& c) { Globals& G = *now_; (void)c;     const Value t615 = listOf(c[0]); Value k_8979 = element(t615, 0.0); Value p_8980 = element(t615, 1.0); 
return ({ const bool t616 = (less(p_8980, Value(0.0), 1) && less(p_8980, Value(1.0), 0)); !t616 ? Value(t616) : element(G.SHAPES_292, k_8979); });
}
// at19 9648
Value f55(double x_9037, Value out10_9012) { 
Value q2_9038 = element(out10_9012, 0.0);
for (Walk t687(out10_9012); t687.next();) { Value o_9039 = t687.now();
if (less(get(o_9039, NM(7), SITE(335)), Value(x_9037), 2)) {
(void)(q2_9038 = o_9039);
}
}
return q2_9038;
}
// function 14276
Value w133(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9475 = c.fn->held_()[0]; const double w_9478 = num(c.fn->held_()[1]); const double y02_9476 = num(c.fn->held_()[2]); const double y12_9477 = num(c.fn->held_()[3]);   
(void)({ const Value t1652 = P15_9475; ({ const Value t1653[] = {({ const Value t1654[] = {Value((-w_9478)), Value(y02_9476), Value(w_9478), Value(y12_9477)}; call(G.bx3_445, undefined, t1654, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t1652, NM(116), SITE(769), t1653, uint32_t(2)); }); });
{ double x_9479 = 0.0;
for (; (x_9479 < (w_9478 + 30.0)); (void)(x_9479 = (x_9479 + 28.0))) {
(void)({ const Value t1656 = P15_9475; ({ const Value t1657[] = {({ const Value t1658[] = {listed({Value(x_9479), Value(y02_9476)}), listed({Value((x_9479 + 14.0)), Value(y02_9476)}), listed({Value((x_9479 + 28.0)), Value(y12_9477)}), listed({Value((x_9479 + 14.0)), Value(y12_9477)})}; call(G.pp_444, undefined, t1658, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t1656, NM(129), SITE(770), t1657, uint32_t(2)); }); });
} }
return undefined;
}
// function 19251
Value w165(const Call& c) { (void)c;     Value p_9671 = c[0]; 
return element(p_9671, 0.0);
}
// function 20255
Value w231(const Call& c) { (void)c;   const double x12_10230 = num(c.fn->held_()[0]); const double yc_10243 = num(c.fn->held_()[1]);  Value e_10261 = c[0]; 
return listed({listed({Value((x12_10230 - 1.5)), Value(yc_10243)}), listed({Value((x12_10230 + (num(e_10261) / 3.0))), Value((yc_10243 + 0.6))}), listed({add(Value(x12_10230), e_10261), Value((yc_10243 + (num(e_10261) / 3.0)))})});
}
// function 24882
Value w345(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_11005 = c.fn->held_()[0]; const double r4_11002 = num(c.fn->held_()[1]); const Value base11_10747 = c.fn->held_()[2]; const Value ctx_10719 = c.fn->held_()[3]; const Value lv_10732 = c.fn->held_()[4]; const Value tone3_10737 = c.fn->held_()[5]; const Value line10_11009 = c.fn->held_()[6]; const bool fine2_11010 = truthy(c.fn->held_()[7]); const Value P15_10736 = c.fn->held_()[8]; const double u_10745 = num(c.fn->held_()[9]);   
Value col_11039 = (truthy(get(m3_11005, NM(347), SITE(3184))) ? TX(423) : f350(P15_10736));
(void)f340(Value(r4_11002), Value((r4_11002 - num(get(m3_11005, NM(68), SITE(3185))))), ctx_10719);
(void)({ const Value t5347 = base11_10747; set(ctx_10719, NM(30), t5347, SITE(3186)); t5347; });
(void)({ const Value t5351 = f341(listed({({ const Value t5348[] = {col_11039, TX(309), Value(0.55)}; call(G.mix4_712, undefined, t5348, uint32_t(3)); }), col_11039, ({ const Value t5349[] = {col_11039, TX(365), Value(0.45)}; call(G.mix4_712, undefined, t5349, uint32_t(3)); }), ({ const Value t5350[] = {col_11039, TX(309), Value(0.1)}; call(G.mix4_712, undefined, t5350, uint32_t(3)); })}), Value(r4_11002), ctx_10719, tone3_10737); set(ctx_10719, NM(27), t5351, SITE(3187)); t5351; });
(void)({ const Value t5352 = ctx_10719; ({ const Value t5353[] = {TX(194)}; invoke(t5352, NM(204), SITE(3188), t5353, uint32_t(1)); }); });
if (truthy(({ const Value t5354 = get(m3_11005, NM(348), SITE(3189)); !truthy(t5354) ? t5354 : lv_10732; }))) {
{
(void)({ const Value t5355 = ctx_10719; invoke(t5355, NM(119), SITE(3190), nullptr, uint32_t(0)); });
(void)({ const Value t5356 = ctx_10719; ({ const Value t5357[] = {Value(0.0), Value(0.0), Value((r4_11002 - 0.55)), Value(0.0), Value(G.TAU6_678)}; invoke(t5356, NM(275), SITE(3191), t5357, uint32_t(5)); }); });
(void)({ const double t5358 = 0.7; set(ctx_10719, NM(290), Value(t5358), SITE(3192)); t5358; });
(void)({ const Value t5360 = ({ const Value t5359[] = {get(m3_11005, NM(348), SITE(3193))}; call(tone3_10737, undefined, t5359, uint32_t(1)); }); set(ctx_10719, NM(289), t5360, SITE(3194)); t5360; });
(void)({ const Value t5361 = ctx_10719; invoke(t5361, NM(291), SITE(3195), nullptr, uint32_t(0)); });
(void)f340(Value(r4_11002), Value((r4_11002 - num(get(m3_11005, NM(68), SITE(3196))))), ctx_10719);
}
}
(void)f303(Value(0.7), Value(0.8), u_10745, ctx_10719, base11_10747);
(void)({ const Value t5364 = (less(({ const Value t5363[] = {col_11039}; call(G.lumOf_722, undefined, t5363, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t5362[] = {TX(421)}; call(tone3_10737, undefined, t5362, uint32_t(1)); }) : line10_11009); set(ctx_10719, NM(289), t5364, SITE(3197)); t5364; });
(void)({ const Value t5365 = ctx_10719; invoke(t5365, NM(291), SITE(3198), nullptr, uint32_t(0)); });
(void)({ const Value t5366 = base11_10747; set(ctx_10719, NM(30), t5366, SITE(3199)); t5366; });
(void)({ const Value t5367 = ctx_10719; invoke(t5367, NM(119), SITE(3200), nullptr, uint32_t(0)); });
(void)({ const Value t5368 = ctx_10719; ({ const Value t5369[] = {Value(0.0), Value(0.0), get(m3_11005, NM(350), SITE(3201)), Value(0.0), Value(G.TAU6_678)}; invoke(t5368, NM(275), SITE(3202), t5369, uint32_t(5)); }); });
(void)({ const Value t5372 = ({ Value t5371 = element(({ Value t5370 = G.STUFF_691; element(t5370, get(m3_11005, NM(351), SITE(3203))); }), 0.0); f341(t5371, get(m3_11005, NM(350), SITE(3204)), ctx_10719, tone3_10737); }); set(ctx_10719, NM(27), t5372, SITE(3205)); t5372; });
(void)({ const Value t5373 = ctx_10719; invoke(t5373, NM(204), SITE(3206), nullptr, uint32_t(0)); });
(void)f303(Value(0.6), Value(0.8), u_10745, ctx_10719, base11_10747);
(void)({ const Value t5374 = line10_11009; set(ctx_10719, NM(289), t5374, SITE(3207)); t5374; });
(void)({ const Value t5375 = ctx_10719; invoke(t5375, NM(291), SITE(3208), nullptr, uint32_t(0)); });
if (fine2_11010) {
{
(void)({ const Value t5376 = ctx_10719; invoke(t5376, NM(119), SITE(3209), nullptr, uint32_t(0)); });
(void)({ const Value t5377 = ctx_10719; ({ const Value t5378[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_11005, NM(350), SITE(3210))) * 0.4))), Value(0.0), Value(G.TAU6_678)}; invoke(t5377, NM(275), SITE(3211), t5378, uint32_t(5)); }); });
(void)({ const Value t5379 = base11_10747; set(ctx_10719, NM(30), t5379, SITE(3212)); t5379; });
(void)({ const Value t5381 = ({ const Value t5380[] = {TX(395)}; call(tone3_10737, undefined, t5380, uint32_t(1)); }); set(ctx_10719, NM(27), t5381, SITE(3213)); t5381; });
(void)({ const Value t5382 = ctx_10719; invoke(t5382, NM(204), SITE(3214), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 25217
Value w356(const Call& c) { (void)c;   const Value ctx_10719 = c.fn->held_()[0]; const Value rgb12_10757 = c.fn->held_()[1]; const Value base11_10747 = c.fn->held_()[2]; const double fin2_10734 = num(c.fn->held_()[3]); const double u_10745 = num(c.fn->held_()[4]);  Value q2_11106 = c[0]; 
return f323(q2_11106, 1.0, ctx_10719, rgb12_10757, base11_10747, fin2_10734, u_10745);
}
// put7 37934
Value f391(double X2_11368, Value m4_11369, Value more8_11370, Value out10_11337, Value side8_11332, double n3_11348, double id_11347, Value w_11328, bool front7_11346, Value q2_11336) { 
double k2_11371 = f390(X2_11368, m4_11369, w_11328, side8_11332, front7_11346, q2_11336);
(void)({ const Value t6022 = out10_11337; ({ const Value t6023[] = {({ Obj* t6024 = object(8); t6024->put(NM(477), Value(X2_11368)); t6024->put(NM(271), side8_11332); t6024->put(NM(493), Value((30.0 + k2_11371))); t6024->put(NM(171), Value((num(side8_11332) * k2_11371))); t6024->put(NM(126), Value(n3_11348)); t6024->put(NM(495), Value(id_11347)); t6024->put(NM(370), Value(1.0)); copyInto(t6024, more8_11370); Value{t6024}; })}; invoke(t6022, NM(2), SITE(3688), t6023, uint32_t(1)); }); });
return undefined;
}
// r4 38953
Value f423(Value n4_11555, Value i_11547) { Globals& G = *now_; 
return ({ const Value t6300[] = {get(i_11547, NM(492), SITE(3928)), n4_11555, Value(0.0)}; call(G.hash_268, undefined, t6300, uint32_t(3)); });
}
Value w423(const Call& c) { (void)c; const Value i_11547 = c.fn->held_()[0]; return Value(f423(c[0], i_11547)); }
// note2 39460
Value f458(Value l_11781, Value c2_11782, Value X_11740, Value Y_11741, Value out10_11743, Box* n3_11749) { Globals& G = *now_; 
if (truthy(({ const Value t6594 = ({ const Value t6593 = ({ const Value t6592 = G.quiet2_1145; truthy(t6592) ? t6592 : Value(!truthy(l_11781)); }); truthy(t6593) ? t6593 : get(l_11781, NM(551), SITE(4131)); }); truthy(t6594) ? t6594 : Value(less(lengthOf(l_11781, SITE(4132)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t6596 = listOf(({ const Value t6595[] = {get(c2_11782, NM(27), SITE(4133))}; call(G.colourOf_1143, undefined, t6595, uint32_t(1)); })); Value q2_11783 = element(t6596, 0.0); Value a2_11784 = element(t6596, 1.0); double al_11785 = (num(a2_11784) * num(get(c2_11782, NM(30), SITE(4134))));
if (((al_11785 < 0.6) || !equal(get(c2_11782, NM(517), SITE(4135)), TX(524)))) {
return undefined;
}
Value x02_11786 = Value(1000000000.0); Value x12_11787 = Value((-1000000000.0)); Value y02_11788 = Value(1000000000.0); Value y12_11789 = Value((-1000000000.0));
{ double i_11791 = 0.0;
for (; ({ double t6598 = i_11791; less(Value(t6598), lengthOf(l_11781, SITE(4136)), 0); }); (i_11791 = (i_11791 + 1.0))) {
{
Value X__11792 = ({ const Value t6599[] = {element(element(l_11781, i_11791), 0.0)}; call(X_11740, undefined, t6599, uint32_t(1)); }); Value Y__11793 = ({ const Value t6600[] = {element(element(l_11781, i_11791), 1.0)}; call(Y_11741, undefined, t6600, uint32_t(1)); });
if (less(X__11792, x02_11786, 0)) {
(void)(x02_11786 = X__11792);
}
if (less(X__11792, x12_11787, 1)) {
(void)(x12_11787 = X__11792);
}
if (less(Y__11793, y02_11788, 0)) {
(void)(y02_11788 = Y__11793);
}
if (less(Y__11793, y12_11789, 1)) {
(void)(y12_11789 = Y__11793);
}
}
} }
if ((({ double t6603 = ({ Value t6601 = x12_11787; (num(t6601) - num(x02_11786)); }); (t6603 * ({ Value t6602 = y12_11789; (num(t6602) - num(y02_11788)); })); }) < 0.06)) {
return undefined;
}
Value p_11790 = Value(array());
for (Walk t6604(l_11781); t6604.next();) { const Value t6605 = listOf(t6604.now()); Value x_11794 = element(t6605, 0.0); Value y_11795 = element(t6605, 1.0);
{
Value X__11796 = ({ const Value t6606[] = {x_11794}; call(X_11740, undefined, t6606, uint32_t(1)); }); Value Y__11797 = ({ const Value t6607[] = {y_11795}; call(Y_11741, undefined, t6607, uint32_t(1)); }); Value o_11798 = element(p_11790, (num(lengthOf(p_11790, SITE(4137))) - 1.0));
if ((!truthy(o_11798) || (({ double t6608 = std::fabs((num(element(o_11798, 0.0)) - num(X__11796))); (t6608 + std::fabs((num(element(o_11798, 1.0)) - num(Y__11797)))); }) > 0.02))) {
(void)({ const Value t6609 = p_11790; ({ const Value t6610[] = {listed({X__11796, Y__11797})}; invoke(t6609, NM(2), SITE(4138), t6610, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_11790, SITE(4139)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t6611 = out10_11743; ({ const Value t6612[] = {made(SHAPE(71), {p_11790, q2_11783, Value(al_11785), Value(({ const double t6613 = num(n3_11749->v); n3_11749->v = Value((t6613 + 1.0)); t6613; })), get(l_11781, NM(15), SITE(4140)), x02_11786, x12_11787, y02_11788, y12_11789})}; invoke(t6611, NM(2), SITE(4141), t6612, uint32_t(1)); }); });
return undefined;
}
// fill 39987
Value w516(const Call& c) { (void)c;   const Value K2_12169 = c.fn->held_()[0]; const Value o_12170 = c.fn->held_()[1];  Value q2_12198 = c[0]; 
return ({ const Value t7315 = K2_12169; ({ const Value t7316[] = {({ const Value t7317 = K2_12169; ({ const Value t7318[] = {({ const Value t7319 = K2_12169; ({ const Value t7320[] = {get(o_12170, NM(493), SITE(4548)), ({ const Value t7321 = get(K2_12169, NM(207), SITE(4549)); ({ const Value t7322[] = {q2_12198}; invoke(t7321, NM(193), SITE(4550), t7322, uint32_t(1)); }); })}; invoke(t7319, NM(372), SITE(4551), t7320, uint32_t(2)); }); }), get(get(K2_12169, NM(207), SITE(4552)), NM(104), SITE(4553)), Value((0.35 * num(get(get(K2_12169, NM(207), SITE(4554)), NM(65), SITE(4555)))))}; invoke(t7317, NM(556), SITE(4556), t7318, uint32_t(3)); }); })}; invoke(t7315, NM(555), SITE(4557), t7316, uint32_t(1)); }); });
}
// bend4 48459
Value f657(double rad3_13404, Value angle_13405, double way4_13406, Value F6_13375, Box* side8_13381, Value d_13370, Box* x_13379, double stop2_13378, Box* over25_13382, Value arcs_13376, Box* psi_13380, Value L5_13371, Value turn8_13372, Value calm2_13377) { Globals& G = *now_; 
double e_13407 = f656(MISSING, x_13379, L5_13371, psi_13380, turn8_13372); double late3_13408 = f656(700.0, x_13379, L5_13371, psi_13380, turn8_13372);
(void)(side8_13381->v = (truthy(way4_13406) ? Value((way4_13406 * num(side8_13381->v))) : (truthy(({ const Value t9870 = d_13370; ({ const Value t9871[] = {Value(0.72)}; invoke(t9870, NM(668), SITE(6137), t9871, uint32_t(1)); }); })) ? Value((-num(side8_13381->v))) : side8_13381->v)));
if (({ double t9873 = f658(F6_13375, side8_13381, e_13407, late3_13408); (t9873 < Jmax(0.3, ((1.12 * num(({ const Value t9872[] = {Value(rad3_13404)}; call(G.rampOf_1463, undefined, t9872, uint32_t(1)); }))) / rad3_13404))); })) {
(void)(side8_13381->v = Value((-num(side8_13381->v))));
} else {
if ((std::fabs(e_13407) > (0.6 * num(get(F6_13375, NM(673), SITE(6138)))))) {
(void)(side8_13381->v = Value((-Jsign(e_13407))));
}
}
(void)(angle_13405 = Value(({ Value t9874 = angle_13405; Jmin(num(t9874), f658(F6_13375, side8_13381, e_13407, late3_13408)); })));
Value r4_13410 = Value(rad3_13404); double len4_13411 = 0.0; Value ramp2_13412 = Value(0.0);
{ double i_13413 = 0.0;
for (; (i_13413 < 4.0); (i_13413 = (i_13413 + 1.0))) {
{
(void)(ramp2_13412 = ({ const Value t9876[] = {r4_13410}; call(G.rampOf_1463, undefined, t9876, uint32_t(1)); }));
(void)(len4_13411 = ({ Value t9880 = ({ double t9879 = ({ double t9878 = ({ Value t9877 = angle_13405; Jmin(num(t9877), (620.0 / num(r4_13410))); }); (t9878 * num(r4_13410)); }); add(Value(t9879), ramp2_13412); }); Jmax(num(t9880), (2.1 * num(ramp2_13412))); }));
Value m3_13414 = ({ Value t9882 = x_13379->v; f654(t9882, ({ Value t9881 = x_13379->v; add(t9881, Value(len4_13411)); }), calm2_13377); });
if (less(r4_13410, m3_13414, 3)) {
break;
}
(void)(r4_13410 = m3_13414);
}
} }
if (less(({ Value t9883 = x_13379->v; add(t9883, Value(len4_13411)); }), Value(stop2_13378), 1)) {
{
(void)(over25_13382->v = Value(true));
return undefined;
}
}
(void)({ const Value t9884 = arcs_13376; ({ const Value t9885[] = {made(SHAPE(100), {x_13379->v, Value(len4_13411), ramp2_13412, Value(({ Value t9886 = side8_13381->v; (num(t9886) / num(r4_13410)); })), psi_13380->v, r4_13410})}; invoke(t9884, NM(2), SITE(6139), t9885, uint32_t(1)); }); });
(void)(psi_13380->v = ({ Value t9890 = psi_13380->v; add(t9890, Value(({ double t9889 = ({ Value t9887 = side8_13381->v; (num(t9887) / num(r4_13410)); }); (t9889 * ({ double t9888 = len4_13411; (t9888 - num(ramp2_13412)); })); }))); }));
(void)(x_13379->v = ({ Value t9891 = x_13379->v; add(t9891, Value(len4_13411)); }));
return undefined;
}
// woodEdge 49306
Value f833(Value w_14196, Value X_14197, Value side8_14198) { Globals& G = *now_; 
Value T6_14199 = ({ Value t11120 = G.GROVE_1488; element(t11120, get(get(w_14196, NM(104), SITE(7008)), NM(80), SITE(7009))); });
if (truthy(({ const bool t11121 = !truthy(T6_14199); t11121 ? Value(t11121) : get(w_14196, NM(482), SITE(7010)); }))) {
return Value(999.0);
}
Value M7_14200 = ({ const Value t11123 = w_14196; Value t11122 = get(t11123, NM(784), SITE(7011)); if (!truthy(t11122)) { t11122 = construct(global(NM(679), SITE(7013)), nullptr, uint32_t(0)); set(t11123, NM(784), t11122, SITE(7012)); } t11122; }); double i_14201 = Jround((num(X_14197) / 5.0)); double key7_14202 = ((i_14201 * 2.0) + (less(side8_14198, Value(0.0), 1) ? 1.0 : 0.0));
Value v_14203 = ({ const Value t11124 = M7_14200; ({ const Value t11125[] = {Value(key7_14202)}; invoke(t11124, NM(75), SITE(7014), t11125, uint32_t(1)); }); });
if (({ Value t11126 = v_14203; !equal(t11126, ({ 0.0; undefined; })); })) {
return v_14203;
}
if (less(get(M7_14200, NM(111), SITE(7015)), Value(8000.0), 1)) {
(void)({ const Value t11127 = M7_14200; invoke(t11127, NM(530), SITE(7016), nullptr, uint32_t(0)); });
}
double x_14204 = (i_14201 * 5.0); Value sd_14205 = get(w_14196, NM(492), SITE(7017)); double e_14206 = (less(side8_14198, Value(0.0), 1) ? 4.0 : 0.0); const Value t11130 = listOf(({ const Value t11128 = w_14196; ({ const Value t11129[] = {Value(x_14204)}; invoke(t11128, NM(684), SITE(7018), t11129, uint32_t(1)); }); })); Value a2_14207 = element(t11130, 0.0); Value b_14208 = element(t11130, 1.0); Value t_14209 = element(t11130, 2.0); Value p_14211 = ({ const Value t11131[] = {f834(a2_14207, T6_14199, side8_14198), f834(b_14208, T6_14199, side8_14198), t_14209}; call(G.mix3_265, undefined, t11131, uint32_t(3)); });
(void)(v_14203 = Value(999.0));
if (less(p_14211, Value(0.02), 1)) {
{
double yard3_14213 = 0.0; double k_14214 = ({ double t11136 = ({ Value t11134 = ({ const Value t11132[] = {p_14211}; call(G.over5_1497, undefined, t11132, uint32_t(1)); }); (num(t11134) - num(({ const Value t11133[] = {sd_14205, Value((1720.0 + e_14206)), Value((x_14204 / 260.0))}; call(G.noise_269, undefined, t11133, uint32_t(3)); }))); }); (t11136 - (0.45 * num(({ const Value t11135[] = {sd_14205, Value((1721.0 + e_14206)), Value((x_14204 / 85.0))}; call(G.noise_269, undefined, t11135, uint32_t(3)); })))); });
for (Walk t11137(({ const Value t11138 = w_14196; ({ const Value t11139[] = {Value((x_14204 - 320.0)), Value((x_14204 + 320.0))}; invoke(t11138, NM(100), SITE(7019), t11139, uint32_t(2)); }); })); t11137.next();) { Value q2_14215 = t11137.now();
{
double far8_14216 = ((({ Value t11141 = get(q2_14215, NM(101), SITE(7023)); !equal(t11141, ({ 0.0; undefined; })); }) && ({ Value t11142 = get(q2_14215, NM(101), SITE(7024)); less(t11142, get(q2_14215, NM(103), SITE(7025)), 1); })) ? ({ double t11140 = (num(get(q2_14215, NM(103), SITE(7020))) - x_14204); Jmax(t11140, (x_14204 - num(get(q2_14215, NM(101), SITE(7021))))); }) : std::fabs((num(get(q2_14215, NM(103), SITE(7022))) - x_14204)));
if (equal(get(q2_14215, NM(83), SITE(7026)), TX(492))) {
(void)(k_14214 = Jmin(k_14214, ((far8_14216 - 60.0) / 300.0)));
} else {
if (((equal(get(q2_14215, NM(83), SITE(7027)), TX(54)) || equal(get(q2_14215, NM(83), SITE(7028)), TX(55))) && less(side8_14198, Value(0.0), 1))) {
(void)(yard3_14213 = ({ double t11144 = yard3_14213; Jmax(t11144, (1.0 - num(({ const Value t11143[] = {Value(far8_14216), Value(180.0), Value(330.0)}; call(G.ease_267, undefined, t11143, uint32_t(3)); })))); }));
} else {
if ((equal(get(q2_14215, NM(83), SITE(7029)), TX(623)) && less(side8_14198, Value(0.0), 0))) {
(void)(k_14214 = Jmin(k_14214, ((far8_14216 - 60.0) / 200.0)));
}
}
}
}
}
if ((k_14214 > (-0.12))) {
{
Value o_14217 = ({ const Value t11145[] = {w_14196, Value(x_14204), side8_14198}; call(G.outlook_1496, undefined, t11145, uint32_t(3)); });
if (less(o_14217, Value(0.0), 1)) {
(void)(k_14214 = ({ double t11146 = k_14214; Jmin(t11146, (0.5 - (1.1 * num(o_14217)))); }));
}
}
}
if (equal(get(get(w_14196, NM(104), SITE(7030)), NM(80), SITE(7031)), TX(48))) {
(void)(k_14214 = ({ double t11149 = k_14214; double t11150 = ((3.0 * num(({ const Value t11147[] = {w_14196, Value(x_14204), side8_14198}; call(G.plateauAt_1490, undefined, t11147, uint32_t(3)); }))) - 1.7); Jmin(Jmin(t11149, t11150), ((5.0 * num(({ const Value t11148[] = {w_14196, Value(x_14204)}; call(G.rimmed_1489, undefined, t11148, uint32_t(2)); }))) - 1.0)); }));
}
if ((k_14214 > (-0.12))) {
{
double open11_14218 = (1.0 - num(({ const Value t11151[] = {Value(k_14214), Value((-0.12)), Value(0.28)}; call(G.ease_267, undefined, t11151, uint32_t(3)); })));
(void)(v_14203 = Value(((7.0 + (2.2 * num(({ const Value t11152[] = {sd_14205, Value((1722.0 + e_14206)), Value((x_14204 / 17.0))}; call(G.noise_269, undefined, t11152, uint32_t(3)); })))) + ((330.0 * open11_14218) * open11_14218))));
if ((yard3_14213 > 0.0)) {
(void)(v_14203 = Value(({ Value t11153 = v_14203; Jmax(num(t11153), (7.0 + (69.0 * yard3_14213))); })));
}
}
}
}
}
(void)({ const Value t11154 = M7_14200; ({ const Value t11155[] = {Value(key7_14202), v_14203}; invoke(t11154, NM(76), SITE(7032), t11155, uint32_t(2)); }); });
return v_14203;
}
// row3 55867
double f920(double d_15075, double r4_15076) { Globals& G = *now_; 
if (!truthy(lengthOf(G.ROW2_1793, SITE(8558)))) {
{ double j2_15084 = 0.0;
for (; ({ double t13102 = j2_15084; (t13102 <= G.NR_1792); }); (j2_15084 = (j2_15084 + 1.0))) {
{ double i2_15085 = 0.0;
for (; ({ double t13104 = i2_15085; (t13104 <= G.ND_1791); }); (i2_15085 = (i2_15085 + 1.0))) {
{
double s2_15086 = 0.0;
{ double n3_15087 = (-2.0);
for (; (n3_15087 < 3.0); (n3_15087 = (n3_15087 + 1.0))) {
{
double q2_15088 = ({ double t13110 = Jpow(({ double t13109 = (({ double t13107 = ({ double t13106 = i2_15085; (t13106 / G.ND_1791); }); (t13107 * G.APART3_1782); }) / 2.0); (t13109 - ({ double t13108 = G.APART3_1782; (t13108 * n3_15087); })); }), 2.0); (t13110 + Jpow((j2_15084 / 2.0), 2.0)); });
if ((q2_15088 < 3600.0)) {
(void)(s2_15086 = ({ double t13112 = s2_15086; (t13112 + (Jpow(({ double t13111 = G.H2_1787; (t13111 / Jmax(q2_15088, (0.8 * G.H2_1787))); }), 1.5) * (1.0 - (q2_15088 / 3600.0)))); }));
}
}
} }
(void)({ const Value t13113 = G.ROW2_1793; ({ const Value t13114[] = {Value((0.84 * s2_15086))}; invoke(t13113, NM(2), SITE(8559), t13114, uint32_t(1)); }); });
}
} }
} }
}
double x_15077 = ({ double t13115 = ((d_15075 * 2.0) * G.ND_1791); (t13115 / G.APART3_1782); }); double y_15078 = (r4_15076 * 2.0);
if ((y_15078 >= G.NR_1792)) {
return 0.0;
}
double i_15079 = Jmin((G.ND_1791 - 1.0), double(i32(x_15077) | i32(0.0))); double j_15080 = double(i32(y_15078) | i32(0.0)); double u_15081 = (x_15077 - i_15079); double v_15082 = (y_15078 - j_15080); double k_15083 = ((j_15080 * (G.ND_1791 + 1.0)) + i_15079);
return ({ double t13120 = (({ double t13116 = (num(element(G.ROW2_1793, k_15083)) * (1.0 - u_15081)); (t13116 + (num(element(G.ROW2_1793, (k_15083 + 1.0))) * u_15081)); }) * (1.0 - v_15082)); (t13120 + (({ double t13119 = (num(({ Value t13117 = G.ROW2_1793; element(t13117, ((k_15083 + G.ND_1791) + 1.0)); })) * (1.0 - u_15081)); (t13119 + (num(({ Value t13118 = G.ROW2_1793; element(t13118, ((k_15083 + G.ND_1791) + 2.0)); })) * u_15081)); }) * v_15082)); });
}
// hand7 56822
Value f934(Value q2_15217, Value d_15218, Value S44_15179) { 
return listed({({ Value t13405 = element(S44_15179, 0.0); add(t13405, element(({ const Value t13404 = q2_15217; truthy(t13404) ? t13404 : d_15218; }), 0.0)); }), ({ Value t13407 = element(S44_15179, 1.0); add(t13407, element(({ const Value t13406 = q2_15217; truthy(t13406) ? t13406 : d_15218; }), 1.0)); })});
}
// function 56994
Value w955(const Call& c) { (void)c;   const Value c2_15159 = c.fn->held_()[0];  Value q2_15285 = c[0]; Value i_15286 = c[1]; 
return ({ const Value t13556 = c2_15159; const Value t13557 = element(t13556, (truthy(i_15286) ? TX(257) : TX(258))); ({ const Value t13558[] = {element(q2_15285, 0.0), element(q2_15285, 1.0)}; call(t13557, t13556, t13558, uint32_t(2)); }); });
}
// ln 57284
Value f964(Value p_15348, double W9_15349, Value col_15350, Value line10_15328, Value c2_15324, Value w_15325) { Globals& G = *now_; if (missing(col_15350)) col_15350 = line10_15328; 
(void)({ const Value t13837 = col_15350; set(c2_15324, NM(289), t13837, SITE(9067)); t13837; });
(void)({ const Value t13839 = ({ const Value t13838[] = {Value(W9_15349), w_15325}; call(G.max3_1845, undefined, t13838, uint32_t(2)); }); set(c2_15324, NM(290), t13839, SITE(9068)); t13839; });
(void)({ const Value t13840 = c2_15324; invoke(t13840, NM(119), SITE(9069), nullptr, uint32_t(0)); });
(void)({ const Value t13841 = p_15348; ({ const Value t13842[] = {Value(function(w965, "", 2, {c2_15324}, 2))}; invoke(t13841, NM(21), SITE(9070), t13842, uint32_t(1)); }); });
(void)({ const Value t13843 = c2_15324; invoke(t13843, NM(291), SITE(9071), nullptr, uint32_t(0)); });
return undefined;
}
// beer 57356
Value w975(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value area6_15330 = c.fn->held_()[3];   
(void)({ double t13920 = (num(x_15335) - 0.035); double t13921 = (num(y_15336) - 0.04); f963(Value(t13920), Value(t13921), 0.08, 0.13, ({ const Value t13919[] = {TX(806)}; call(tint4_15327, undefined, t13919, uint32_t(1)); }), undefined, area6_15330); });
(void)({ double t13923 = (num(x_15335) - 0.035); Value t13924 = add(y_15336, Value(0.09)); f963(Value(t13923), t13924, 0.08, 0.035, ({ const Value t13922[] = {TX(807)}; call(tint4_15327, undefined, t13922, uint32_t(1)); }), Value(false), area6_15330); });
return undefined;
}
// on 59616
Value w1115(const Call& c) { (void)c;   Box* c2_15955 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_15973 = c[0]; 
(void)(c2_15955->v = x2_15973);
return undefined;
}
// function 60202
Value w1139(const Call& c) { (void)c;   const double air_16181 = num(c.fn->held_()[0]);  Value p_16194 = c[0]; 
return listed({element(p_16194, 0.0), add(element(p_16194, 1.0), Value(air_16181))});
}
// function 61104
Value w1162(const Call& c) { (void)c;   const Value c2_16383 = c.fn->held_()[0];   
return ({ const Value t18007 = c2_16383; invoke(t18007, NM(204), SITE(11412), nullptr, uint32_t(0)); });
}
// I2 61637
Value f1178(Value v_16530, Value T6_16502, Value n3_16514) { 
Value o2_16531 = ({ const Value t18659 = T6_16502; ({ const Value t18660[] = {v_16530}; invoke(t18659, NM(876), SITE(11809), t18660, uint32_t(1)); }); }); double k_16532 = (0.34 + (0.62 * num(n3_16514)));
return ({ const Value t18661 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t18662[] = {Value(function(w1179, "", 1, {o2_16531, Value(k_16532), v_16530, n3_16514}, 2))}; invoke(t18661, NM(16), SITE(11810), t18662, uint32_t(1)); }); });
}
Value w1178(const Call& c) { (void)c; const Value T6_16502 = c.fn->held_()[0]; const Value n3_16514 = c.fn->held_()[1]; return Value(f1178(c[0], T6_16502, n3_16514)); }
// function 61678
Value w1186(const Call& c) { (void)c;   const Value a2_16547 = c.fn->held_()[0]; const Value H7_16546 = c.fn->held_()[1];  Value __16573 = c[0]; Value e_16574 = c[1]; 
return listed({listed({add(a2_16547, Value((num(add(e_16574, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_16547, Value((num(add(e_16574, Value(1.0))) * 1.4))), H7_16546})});
}
// function 61818
Value w1201(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16507 = c.fn->held_()[0]; const Value p_16512 = c.fn->held_()[1]; const Value css12_16509 = c.fn->held_()[2]; const Value I2_16524 = c.fn->held_()[3]; const Value T6_16502 = c.fn->held_()[4]; const Value n3_16514 = c.fn->held_()[5];   
Value V5_16650 = ({ const Value t18754[] = {add(get(G.IN_2056, NM(149), SITE(11860)), Value(0.28))}; call(box11_16507, undefined, t18754, uint32_t(1)); });
(void)({ const Value t18755 = V5_16650; ({ const Value t18756[] = {Value((num(get(p_16512, NM(790), SITE(11861))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f1180(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514)}; invoke(t18755, NM(120), SITE(11862), t18756, uint32_t(5)); }); });
(void)({ const Value t18757 = V5_16650; ({ const Value t18758[] = {Value((num(get(p_16512, NM(790), SITE(11863))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f1180(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514), Value(false)}; invoke(t18757, NM(120), SITE(11864), t18758, uint32_t(6)); }); });
(void)({ const Value t18759 = V5_16650; ({ const Value t18760[] = {Value((num(get(p_16512, NM(790), SITE(11865))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f1180(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514), Value(false)}; invoke(t18759, NM(120), SITE(11866), t18760, uint32_t(6)); }); });
return undefined;
}
// function 63330
Value w1281(const Call& c) { (void)c;   const Value c2_17097 = c.fn->held_()[0]; const Value K2_17095 = c.fn->held_()[1]; const Value i_17096 = c.fn->held_()[2]; const Value key7_17121 = c.fn->held_()[3]; const Value B14_17128 = c.fn->held_()[4]; const double x_17129 = num(c.fn->held_()[5]); const double w_17130 = num(c.fn->held_()[6]); const double up6_17125 = num(c.fn->held_()[7]); const Value draw5_17126 = c.fn->held_()[8]; const Value ink2_17104 = c.fn->held_()[9]; const Value z_17122 = c.fn->held_()[10];   
(void)({ const Value t19688 = c2_17097; invoke(t19688, NM(35), SITE(12542), nullptr, uint32_t(0)); });
(void)({ const Value t19689 = K2_17095; ({ const Value t19690[] = {glue({TX(55), Value(Jround(num(get(i_17096, NM(103), SITE(12543))))), TX(115), key7_17121}), ({ const Value t19691 = B14_17128; ({ const Value t19692[] = {Value(x_17129)}; invoke(t19691, NM(477), SITE(12544), t19692, uint32_t(1)); }); }), ({ const Value t19693 = B14_17128; ({ const Value t19694[] = {Value(0.0), Value(x_17129)}; invoke(t19693, NM(560), SITE(12545), t19694, uint32_t(2)); }); }), get(B14_17128, NM(302), SITE(12546)), listed({Value((-w_17130)), Value(up6_17125), Value(w_17130), Value(1.6)}), Value(function(w1282, "", 2, {draw5_17126}, 2)), Value(function(w1283, "", 1, {i_17096, ink2_17104, z_17122}, 2))}; invoke(t19689, NM(400), SITE(12547), t19690, uint32_t(7)); }); });
(void)({ const Value t19695 = c2_17097; invoke(t19695, NM(40), SITE(12548), nullptr, uint32_t(0)); });
return undefined;
}
// function 64172
static Sleeper g1388(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17465 = c[0]; 
Value s2_17466 = ({ const Value t21078 = S44_17465; ({ const Value t21079[] = {TX(1439), null, made(SHAPE(287), {add(get(S44_17465, NM(7), SITE(13321)), Value(1.2)), get(S44_17465, NM(493), SITE(13322))})}; invoke(t21078, NM(1130), SITE(13323), t21079, uint32_t(3)); }); }); Value a2_17467 = ({ const Value t21080 = S44_17465; ({ const Value t21081[] = {TX(1131), TX(13)}; invoke(t21080, NM(1129), SITE(13324), t21081, uint32_t(2)); }); });
(void)({ const double t21082 = (-1.0); set(s2_17466, NM(370), Value(t21082), SITE(13325)); t21082; });
(void)(co_await Each{({ const Value t21083 = a2_17467; ({ const Value t21084[] = {get(S44_17465, NM(7), SITE(13326)), get(S44_17465, NM(493), SITE(13327))}; invoke(t21083, NM(1127), SITE(13328), t21084, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21085 = S44_17465; ({ const Value t21086[] = {Value(0.5)}; invoke(t21085, NM(1069), SITE(13329), t21086, uint32_t(1)); }); })});
(void)({ const Value t21087 = S44_17465; ({ const Value t21088[] = {TX(1440), Value((-14.0)), a2_17467}; invoke(t21087, NM(1113), SITE(13330), t21088, uint32_t(3)); }); });
(void)({ const Value t21089 = TX(1404); set(a2_17467, NM(361), t21089, SITE(13331)); t21089; });
(void)(co_await Each{({ const Value t21090 = S44_17465; ({ const Value t21091[] = {Value(1.3)}; invoke(t21090, NM(1069), SITE(13332), t21091, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21092 = a2_17467; ({ const Value t21093[] = {Value((num(get(S44_17465, NM(7), SITE(13333))) - 1.6)), get(S44_17465, NM(493), SITE(13334)), made(SHAPE(281), {Value(true)})}; invoke(t21092, NM(1127), SITE(13335), t21093, uint32_t(3)); }); })});
(void)({ const double t21094 = 1.0; set(a2_17467, NM(370), Value(t21094), SITE(13336)); t21094; });
(void)(co_await Each{({ const Value t21095 = a2_17467; ({ const Value t21096[] = {TX(925), Value(2.0)}; invoke(t21095, NM(1131), SITE(13337), t21096, uint32_t(2)); }); })});
Value b_17468 = ({ const Value t21097 = S44_17465; ({ const Value t21098[] = {TX(1206), TX(9)}; invoke(t21097, NM(1129), SITE(13338), t21098, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21099 = b_17468; ({ const Value t21100[] = {add(get(S44_17465, NM(7), SITE(13339)), Value(2.3)), get(S44_17465, NM(493), SITE(13340))}; invoke(t21099, NM(1127), SITE(13341), t21100, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21101 = b_17468; ({ const Value t21102[] = {TX(1235), Value(2.5), made(SHAPE(272), {Value((-1.0))})}; invoke(t21101, NM(1131), SITE(13342), t21102, uint32_t(3)); }); })});
(void)({ const bool t21103 = true; set(s2_17466, NM(1135), Value(t21103), SITE(13343)); t21103; });
(void)({ const Value t21104 = TX(1127); set(b_17468, NM(84), t21104, SITE(13344)); t21104; });
(void)(co_await Each{({ const Value t21105 = S44_17465; ({ const Value t21106[] = {({ const Value t21107 = b_17468; ({ const Value t21108[] = {TX(1209), Value(3.0)}; invoke(t21107, NM(1131), SITE(13345), t21108, uint32_t(2)); }); }), ({ const Value t21109 = a2_17467; ({ const Value t21110[] = {TX(1382), Value(3.0)}; invoke(t21109, NM(1131), SITE(13346), t21110, uint32_t(2)); }); })}; invoke(t21105, NM(292), SITE(13347), t21106, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21111 = b_17468; ({ const Value t21112[] = {Value(1.0)}; invoke(t21111, NM(143), SITE(13348), t21112, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21113 = a2_17467; ({ const Value t21114[] = {TX(1133), Value(1.5)}; invoke(t21113, NM(1131), SITE(13349), t21114, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21115 = a2_17467; ({ const Value t21116[] = {Value((-1.0))}; invoke(t21115, NM(143), SITE(13350), t21116, uint32_t(1)); }); })});
co_return undefined;
}
Value w1388(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1388(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64862
static Sleeper g1505(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17702 = c.fn->held_()[0]; const Value i_17710 = c.fn->held_()[1]; const Value a2_17709 = c.fn->held_()[2]; const Value p_17707 = c.fn->held_()[3]; const Value d_17708 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t22621 = S44_17702; ({ const Value t22622[] = {({ double t22625 = (0.12 * num(i_17710)); add(Value(t22625), ({ const Value t22623 = S44_17702; ({ const Value t22624[] = {Value(0.0), Value(0.2)}; invoke(t22623, NM(126), SITE(14390), t22624, uint32_t(2)); }); })); })}; invoke(t22621, NM(1069), SITE(14391), t22622, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22626 = a2_17709; ({ const Value t22627[] = {p_17707, d_17708}; invoke(t22626, NM(1131), SITE(14392), t22627, uint32_t(2)); }); })});
co_return undefined;
}
Value w1505(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1505(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65055
Value w1536(const Call& c) { (void)c;     Value a2_17772 = c[0]; 
return ({ const Value t23053 = a2_17772; ({ const Value t23054[] = {Value(1.0)}; invoke(t23053, NM(143), SITE(14641), t23054, uint32_t(1)); }); });
}
// function 65377
Value w1571(const Call& c) { (void)c;   const Value o_17862 = c.fn->held_()[0];   
return get(o_17862, NM(1135), SITE(15144));
}
// function 66440
static Sleeper g1689(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18136 = c.fn->held_()[0]; const Value i_18137 = c.fn->held_()[1]; const Value l_18132 = c.fn->held_()[2]; const Value S44_18130 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t25858 = a2_18136; ({ const Value t25859[] = {Value(({ double t25860 = (num(get(G.WC_2107, NM(1073), SITE(16555))) - 1.1); (t25860 - (num(i_18137) * 0.75)); })), get(G.Z_2151, NM(621), SITE(16556))}; invoke(t25858, NM(1127), SITE(16557), t25859, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_18138 = lengthOf(({ const Value t25862 = l_18132; ({ const Value t25863[] = {Value(function(w1690, "", 1, {a2_18136}, 2))}; invoke(t25862, NM(70), SITE(16558), t25863, uint32_t(1)); }); }), SITE(16559));
if (!truthy(k_18138)) {
break;
}
(void)(co_await Each{({ const Value t25864 = a2_18136; ({ const Value t25865[] = {({ const Value t25866 = S44_18130; ({ const Value t25867[] = {TX(499), TX(1154), TX(498), TX(1396)}; invoke(t25866, NM(1128), SITE(16560), t25867, uint32_t(4)); }); }), ({ const Value t25868 = S44_18130; ({ const Value t25869[] = {Value(2.0), Value(4.0)}; invoke(t25868, NM(126), SITE(16561), t25869, uint32_t(2)); }); })}; invoke(t25864, NM(1131), SITE(16562), t25865, uint32_t(2)); }); })});
double to2_18139 = (({ double t25870 = (num(get(G.WC_2107, NM(1073), SITE(16563))) - 1.1); (t25870 - (num(k_18138) * 0.75)); }) + 0.75);
if (((to2_18139 - num(get(a2_18136, NM(7), SITE(16564)))) > 0.3)) {
(void)(co_await Each{({ const Value t25871 = a2_18136; ({ const Value t25872[] = {Value(to2_18139), get(G.Z_2151, NM(621), SITE(16565))}; invoke(t25871, NM(1127), SITE(16566), t25872, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t25873[] = {S44_18130, a2_18136, ({ const Value t25874 = S44_18130; ({ const Value t25875[] = {Value(9.0), Value(18.0)}; invoke(t25874, NM(126), SITE(16567), t25875, uint32_t(2)); }); })}; call(G.toilet_7492, undefined, t25873, uint32_t(3)); })});
(void)({ const bool t25876 = true; set(a2_18136, NM(1072), Value(t25876), SITE(16568)); t25876; });
(void)({ const Value t25877 = a2_18136; const Value t25879 = get(t25877, NM(7), SITE(16569)); const Value t25880 = add(t25879, Value(0.1)); set(t25877, NM(7), t25880, SITE(16570)); t25880; });
(void)(co_await Each{({ const Value t25881 = a2_18136; ({ const Value t25882[] = {add(get(a2_18136, NM(7), SITE(16571)), Value(0.8)), get(G.Z_2151, NM(496), SITE(16572))}; invoke(t25881, NM(1127), SITE(16573), t25882, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25883 = a2_18136; ({ const Value t25884[] = {Value(1.0)}; invoke(t25883, NM(143), SITE(16574), t25884, uint32_t(1)); }); })});
co_return undefined;
}
Value w1689(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1689(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66443
Value w1690(const Call& c) { (void)c;   const Value a2_18136 = c.fn->held_()[0];  Value q2_18140 = c[0]; 
return Value((({ Value t25885 = get(q2_18140, NM(7), SITE(16575)); less(t25885, get(a2_18136, NM(7), SITE(16576)), 1); }) && !truthy(get(q2_18140, NM(1072), SITE(16577)))));
}
// wc2 66972
Value f1755(Value S44_18334) { Globals& G = *now_; 
return made(SHAPE(287), {get(G.WC_2107, NM(1073), SITE(17301)), Value(24.2)});
}
// function 67536
Value w1809(const Call& c) { (void)c;   const Value S44_18502 = c.fn->held_()[0]; const Value t0_18514 = c.fn->held_()[1]; const Value T6_18513 = c.fn->held_()[2];   
return Value(less(Value((num(get(S44_18502, NM(174), SITE(18088))) - num(t0_18514))), T6_18513, 1));
}
// function 68846
Value w1835(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18620 = c[0]; 
return ({ const Value t28819 = a2_18620; ({ const Value t28820[] = {Value(1.0), G.slow3_2163}; invoke(t28819, NM(143), SITE(18467), t28820, uint32_t(2)); }); });
}
// heap5 79174
double f2094(Value X_20763, Value sd_20560) { Globals& G = *now_; 
return ({ double t33638 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t33636[] = {sd_20560, Value(1080.0), Value((num(X_20763) / 4.3))}; call(G.noise_269, undefined, t33636, uint32_t(3)); }))))); (t33638 + (0.16 * Jmax(0.0, num(({ const Value t33637[] = {sd_20560, Value(1081.0), Value((num(X_20763) / 1.3))}; call(G.noise_269, undefined, t33637, uint32_t(3)); }))))); });
}
// near15 79680
Value f2113(Value X_20953, Value world_20932) { Globals& G = *now_; 
return ({ const Value t34049[] = {({ const Value t34050 = world_20932; ({ const Value t34051[] = {X_20953}; invoke(t34050, NM(497), SITE(21942), t34051, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34049, uint32_t(1)); });
}
Value w2113(const Call& c) { (void)c; const Value world_20932 = c.fn->held_()[0]; return Value(f2113(c[0], world_20932)); }
// done2 80005
Value f2177(Box* l_21272, Value c2_21146, Value PX_21147, Value X0_21160, Value dX_21162, Box* mid6_21186, Value Q6_21158, Value a2_21271, Value PY_21148, Value H7_21164, Value b_21270, Value css12_21150, Value mixc18_21151, Value L5_21152) { 
if (less(lengthOf(l_21272->v, SITE(22199)), Value(1.0), 1)) {
{
(void)({ const Value t34469 = c2_21146; invoke(t34469, NM(119), SITE(22200), nullptr, uint32_t(0)); });
(void)({ const Value t34470 = l_21272->v; ({ const Value t34471[] = {Value(function(w2178, "", 2, {c2_21146, PX_21147, X0_21160, dX_21162, Value(reinterpret_cast<uint64_t>(mid6_21186), 0), Q6_21158, a2_21271, PY_21148, H7_21164}, 2))}; invoke(t34470, NM(21), SITE(22201), t34471, uint32_t(1)); }); });
for (Walk t34472(({ const Value t34473 = l_21272->v; invoke(t34473, NM(59), SITE(22202), nullptr, uint32_t(0)); })); t34472.next();) { Value i_21278 = t34472.now();
(void)({ const Value t34474 = c2_21146; ({ const Value t34475[] = {({ const Value t34476[] = {add(X0_21160, Value((num(i_21278) * num(dX_21162)))), Value(({ double t34477 = f2179(element(Q6_21158, i_21278)); (t34477 + (num(b_21270) * f2176(i_21278, Q6_21158))); }))}; call(PX_21147, undefined, t34476, uint32_t(2)); }), ({ const Value t34478[] = {({ const Value t34479[] = {add(X0_21160, Value((num(i_21278) * num(dX_21162))))}; call(H7_21164, undefined, t34479, uint32_t(1)); }), Value(({ double t34480 = f2179(element(Q6_21158, i_21278)); (t34480 + (num(b_21270) * f2176(i_21278, Q6_21158))); }))}; call(PY_21148, undefined, t34478, uint32_t(2)); })}; invoke(t34474, NM(276), SITE(22203), t34475, uint32_t(2)); }); });
}
(void)({ const Value t34481 = c2_21146; invoke(t34481, NM(277), SITE(22204), nullptr, uint32_t(0)); });
(void)({ const Value t34483 = ({ const Value t34482[] = {f2149(listed({Value(62.0), Value(128.0), Value(86.0)}), mixc18_21151, L5_21152), Value(0.82)}; call(css12_21150, undefined, t34482, uint32_t(2)); }); set(c2_21146, NM(27), t34483, SITE(22205)); t34483; });
(void)({ const Value t34484 = c2_21146; invoke(t34484, NM(204), SITE(22206), nullptr, uint32_t(0)); });
}
}
(void)(l_21272->v = Value(array()));
return undefined;
}
// at_z 83490
Value f2343(Value q2_22995, Value FRONT4_22169) { Globals& G = *now_; 
return ({ const Value t38656 = element(G.Z3_2624, q2_22995); !t38656.none() ? t38656 : ({ Value t38655 = listed({FRONT4_22169, Value((num(FRONT4_22169) * 0.6)), Value((num(FRONT4_22169) * 0.25))}); element(t38655, (num(q2_22995) - num(lengthOf(G.Z3_2624, SITE(24603))))); }); });
}
// function 83571
Value w2356(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_23081 = c[0]; Value q2_23082 = c[1]; 
return ({ const Value t38809 = c2_22019->v; const Value t38810 = element(t38809, (truthy(q2_23082) ? TX(257) : TX(258))); ({ const Value t38811[] = {element(p_23081, 0.0), element(p_23081, 1.0)}; call(t38810, t38809, t38811, uint32_t(2)); }); });
}
// function 84120
Value w2405(const Call& c) { (void)c;   const Value light5_23375 = c.fn->held_()[0]; const double A4_23373 = num(c.fn->held_()[1]); const Value sun_23370 = c.fn->held_()[2]; Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value l_23358 = c.fn->held_()[4]; const Value name_23359 = c.fn->held_()[5]; Box* WX_22078 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value line_2_23368 = c.fn->held_()[7]; const Value move__23367 = c.fn->held_()[8];  Value d_23423 = c[0]; Value share9_23424 = c[1]; 
double k2_23425 = (less(d_23423, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t39667 = Value(function(w2406, "", 2, {Value(k2_23425)}, 2)); f2399(t39667, light5_23375, (((0.74 * A4_23373) * num(sun_23370)) * num(share9_23424)), MISSING, c2_22019, l_23358, name_23359, WX_22078, line_2_23368, move__23367); });
return undefined;
}
// strip6 85422
Value f2483(double d0_24013, double d1_24014, double a2_24015, Box* c2_22019, double z0_24003, Value z1_24004, Box* frost_22110, Value col_24006, Value q2_24002, Value world_22021, Box* land2_22037, Box* PX_22055, Box* PY_22056, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Box* yh_22052, Box* H0_22049, Box* snowy7_22109, Box* white2_22071) { Globals& G = *now_; 
(void)({ const Value t41441 = c2_22019->v; invoke(t41441, NM(119), SITE(26234), nullptr, uint32_t(0)); });
{ double i_24016 = 0.0;
for (; (i_24016 <= 8.0); (i_24016 = (i_24016 + 1.0))) {
(void)({ const Value t41443 = c2_22019->v; const Value t41444 = element(t41443, (truthy(i_24016) ? TX(257) : TX(258))); ({ Arr* t41445 = array(1); spread(t41445, f2482(({ const Value t41446[] = {Value(z0_24003), z1_24004, Value((i_24016 / 8.0))}; call(G.mix3_265, undefined, t41446, uint32_t(3)); }), d0_24013, z0_24003, q2_24002, world_22021, land2_22037, PX_22055, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049)); const Value t41445r = call(t41444, t41443, t41445->a, uint32_t(t41445->n)); keep(t41445); t41445r; }); });
} }
{ double i_24017 = 8.0;
for (; (i_24017 >= 0.0); (i_24017 = (i_24017 - 1.0))) {
(void)({ const Value t41448 = c2_22019->v; ({ Arr* t41449 = array(1); spread(t41449, f2482(({ const Value t41450[] = {Value(z0_24003), z1_24004, Value((i_24017 / 8.0))}; call(G.mix3_265, undefined, t41450, uint32_t(3)); }), d1_24014, z0_24003, q2_24002, world_22021, land2_22037, PX_22055, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049)); const Value t41449r = invoke(t41448, NM(276), SITE(26235), t41449->a, uint32_t(t41449->n)); keep(t41449); t41449r; }); });
} }
(void)({ const Value t41451 = c2_22019->v; invoke(t41451, NM(277), SITE(26236), nullptr, uint32_t(0)); });
(void)({ Value t41454 = c2_22019->v; ({ const Value t41453 = ({ const Value t41452[] = {f2588(col_24006, Value(0.7), snowy7_22109, white2_22071), Value(a2_24015)}; call(G.css2_2554, undefined, t41452, uint32_t(2)); }); set(t41454, NM(27), t41453, SITE(26237)); t41453; }); });
(void)({ const Value t41455 = c2_22019->v; invoke(t41455, NM(204), SITE(26238), nullptr, uint32_t(0)); });
return undefined;
}
// function 85301
Value w2673(const Call& c) { (void)c;   const double M7_22157 = num(c.fn->held_()[0]); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22154 = num(c.fn->held_()[2]); const Value A3_22160 = c.fn->held_()[3]; Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_22158 = c.fn->held_()[6]; Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22020 = c.fn->held_()[10]; Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_25066 = 0.0;
for (; (i_25066 <= M7_22157); (i_25066 = (i_25066 + 1.0))) {
{
double X_25067 = num(add(X0_22155->v, Value((i_25066 * dX_22154)))); Value z_25068 = add(element(A3_22160, i_25066), Value(4.6)); Value x_25069 = f2571(Value(X_25067), z_25068, carX_22050, s2_22042, f3_22040, dz_22032); double y_25070 = f2572(element(P15_22158, i_25066), z_25068, yh_22052, H0_22049, f3_22040, dz_22032);
if (truthy(i_25066)) { (void)({ const Value t43506 = c2_22019->v; ({ const Value t43507[] = {x_25069, Value(y_25070)}; invoke(t43506, NM(276), SITE(27473), t43507, uint32_t(2)); }); });
 } else { (void)({ const Value t43508 = c2_22019->v; ({ const Value t43509[] = {x_25069, Value(y_25070)}; invoke(t43508, NM(326), SITE(27474), t43509, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t43510 = c2_22019->v; ({ const Value t43511[] = {add(right2_22054->v, Value(20.0)), add(bot_22053->v, Value(2.0))}; invoke(t43510, NM(276), SITE(27475), t43511, uint32_t(2)); }); });
(void)({ const Value t43512 = c2_22019->v; ({ const Value t43513[] = {Value((num(get(box11_22020, NM(7), SITE(27476))) - 20.0)), add(bot_22053->v, Value(2.0))}; invoke(t43512, NM(276), SITE(27477), t43513, uint32_t(2)); }); });
(void)({ const Value t43514 = c2_22019->v; invoke(t43514, NM(277), SITE(27478), nullptr, uint32_t(0)); });
return undefined;
}
// e 87769
Value f2724(double d_25340, Value zs_25331, Value K2_25323, Value R6_25329) { 
return ({ const Value t44154 = zs_25331; ({ const Value t44155[] = {Value(function(w2725, "", 1, {K2_25323, R6_25329, Value(d_25340)}, 2))}; invoke(t44154, NM(16), SITE(27998), t44155, uint32_t(1)); }); });
}
// ledges 90143
Value f2789(Value K2_25719, Value n3_25720, Value z_25721, Value i0_25722, Value N8_25723, Value x02_25724, Value dx_25725, Value SP_25726, Value Y_25727) { Globals& G = *now_; 
const Value t44866 = K2_25719; needObject(t44866); Value c2_25728 = get(t44866, NM(186), SITE(28482)); Value css12_25729 = get(t44866, NM(555), SITE(28483)); Value mixc18_25730 = get(t44866, NM(556), SITE(28484)); Value L5_25731 = get(t44866, NM(207), SITE(28485)); Value sd_25732 = get(get(K2_25719, NM(500), SITE(28486)), NM(492), SITE(28487)); double m3_25733 = ({ Value t44867 = get(K2_25719, NM(116), SITE(28488)); (num(t44867) / num(add(z_25721, get(K2_25719, NM(587), SITE(28489))))); }); Value lit8_25734 = Value(array()); Value dark5_25735 = Value(array()); Value q2_25736 = ({ const Value t44868 = K2_25719; ({ const Value t44869[] = {z_25721, ({ const Value t44870 = L5_25731; ({ const Value t44871[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t44870, NM(193), SITE(28490), t44871, uint32_t(1)); }); })}; invoke(t44868, NM(372), SITE(28491), t44869, uint32_t(2)); }); });
{ double i_25740 = ((-std::ceil(((28.0 * Jpow(m3_25733, 0.72)) / num(SP_25726)))) - 1.0);
for (; less(Value(i_25740), N8_25723, 0); (i_25740 = (i_25740 + 1.0))) {
{
Value j_25741 = add(i0_25722, Value(i_25740)); Value h4_25742 = ({ const Value t44873[] = {sd_25732, add(Value(1770.0), n3_25720), j_25741}; call(G.hash_268, undefined, t44873, uint32_t(3)); });
if (less(h4_25742, Value(0.11), 1)) {
continue;
}
Value x_25743 = add(x02_25724, Value((i_25740 * num(SP_25726)))); double w_25744 = (((5.0 + (60.0 * num(h4_25742))) * 2.4) * Jpow(m3_25733, 0.72)); double up6_25745 = (w_25744 * (0.16 + (0.2 * num(({ const Value t44874[] = {sd_25732, add(Value(1771.0), n3_25720), j_25741}; call(G.hash_268, undefined, t44874, uint32_t(3)); }))))); double e_25746 = Jround(({ double t44875 = i_25740; (t44875 + (w_25744 / num(SP_25726))); })); double tilt2_25747 = ({ double t44878 = (({ Value t44876 = f2790(e_25746, Y_25727, K2_25719, i0_25722, dx_25725, z_25721, n3_25720); (num(t44876) - num(f2790(i_25740, Y_25727, K2_25719, i0_25722, dx_25725, z_25721, n3_25720))); }) * 0.8); (t44878 + ((w_25744 * 0.1) * (num(({ const Value t44877[] = {sd_25732, add(Value(1773.0), n3_25720), j_25741}; call(G.hash_268, undefined, t44877, uint32_t(3)); })) - 0.5))); });
Box* y_25748 = box(({ Value t44880 = f2790(i_25740, Y_25727, K2_25719, i0_25722, dx_25725, z_25721, n3_25720); add(t44880, Value(((6.0 + (46.0 * num(({ const Value t44879[] = {sd_25732, add(Value(1772.0), n3_25720), j_25741}; call(G.hash_268, undefined, t44879, uint32_t(3)); })))) * Jpow(m3_25733, 0.6)))); }));
{ double k_25750 = i_25740;
for (; (k_25750 <= e_25746); (k_25750 = (k_25750 + 1.0))) {
(void)(y_25748->v = Value(({ Value t44885 = y_25748->v; Jmax(num(t44885), ({ Value t44884 = add(f2790(k_25750, Y_25727, K2_25719, i0_25722, dx_25725, z_25721, n3_25720), Value((up6_25745 * 0.45))); (num(t44884) - ({ double t44883 = (tilt2_25747 * ({ double t44882 = k_25750; (t44882 - i_25740); })); (t44883 / Jmax(1.0, (e_25746 - i_25740))); })); })); })));
} }
Value l_25749 = ({ const Value t44886 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_25745) * 0.7))}), listed({Value(0.3), Value((-up6_25745))}), listed({Value(0.46), Value(((-up6_25745) * 0.82))}), listed({Value(0.72), Value(((-up6_25745) * 0.95))}), listed({Value(0.9), Value(((-up6_25745) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t44887[] = {Value(function(w2791, "", 1, {x_25743, Value(w_25744), Value(reinterpret_cast<uint64_t>(y_25748), 0), Value(tilt2_25747)}, 2))}; invoke(t44886, NM(16), SITE(28492), t44887, uint32_t(1)); }); });
(void)({ const Value t44888 = lit8_25734; ({ const Value t44889[] = {l_25749}; invoke(t44888, NM(2), SITE(28493), t44889, uint32_t(1)); }); });
(void)({ const Value t44890 = dark5_25735; ({ const Value t44891[] = {listed({element(l_25749, 0.0), element(l_25749, 1.0), listed({add(x_25743, Value((0.3 * w_25744))), Value((num(add(y_25748->v, Value((0.3 * tilt2_25747)))) - (up6_25745 * 0.5)))}), listed({add(x_25743, Value((0.46 * w_25744))), Value((num(add(y_25748->v, Value((0.46 * tilt2_25747)))) - (up6_25745 * 0.34)))}), listed({add(x_25743, Value((0.72 * w_25744))), Value((num(add(y_25748->v, Value((0.72 * tilt2_25747)))) - (up6_25745 * 0.5)))}), element(l_25749, 5.0), element(l_25749, 6.0)})}; invoke(t44890, NM(2), SITE(28494), t44891, uint32_t(1)); }); });
}
} }

(void)({ Value t44894 = ({ const Value t44892[] = {q2_25736}; call(css12_25729, undefined, t44892, uint32_t(1)); }); f2792(lit8_25734, t44894, ({ const Value t44893[] = {get(K2_25719, NM(49), SITE(28495)), Value(0.28)}; call(css12_25729, undefined, t44893, uint32_t(2)); }), c2_25728); });
(void)f2792(dark5_25735, ({ const Value t44895[] = {({ const Value t44896[] = {q2_25736, get(L5_25731, NM(104), SITE(28496)), Value(0.45)}; call(mixc18_25730, undefined, t44896, uint32_t(3)); }), Value(0.8)}; call(css12_25729, undefined, t44895, uint32_t(2)); }), undefined, c2_25728);
return undefined;
}
// function 91930
Value w2861(const Call& c) { (void)c;     Value v_26267 = c[0]; 
return Value((num(v_26267) * 0.8));
}
// function 92006
Value w2865(const Call& c) { Globals& G = *now_; (void)c;   const double C7_26261 = num(c.fn->held_()[0]); const Value k_26255 = c.fn->held_()[1]; const Value W9_26253 = c.fn->held_()[2]; const Value H7_26254 = c.fn->held_()[3]; const Value tops2_26263 = c.fn->held_()[4];  Value K3_26303 = c[0]; Value P16_26304 = c[1]; 
return f2863(K3_26303, P16_26304, ({ const Value t45999[] = {K3_26303, Value(C7_26261)}; call(G.hue2_2912, undefined, t45999, uint32_t(2)); }), k_26255, W9_26253, H7_26254, tops2_26263);
}
// heap3 99930
Value f3045(Value S44_27545, double x_27546, double y_27547, double w_27548, double h4_27549, Value col_27550, double n3_27551, double s2_27552) { if (missing(n3_27551)) n3_27551 = 5.0; if (missing(s2_27552)) s2_27552 = 0.0; 
const Value t48762 = S44_27545; needObject(t48762); Value P15_27553 = get(t48762, NM(876), SITE(30788)); Value mat5_27554 = get(t48762, NM(559), SITE(30789)); Value r4_27555 = get(t48762, NM(61), SITE(30790)); Value l_27556 = listed({listed({Value((x_27546 - (w_27548 / 2.0))), Value(y_27547)})});
{ double e_27557 = 0.0;
for (; (e_27557 <= (n3_27551 * 2.0)); (e_27557 = (e_27557 + 1.0))) {
{
double u_27558 = (e_27557 / (n3_27551 * 2.0)); double a2_27559 = Jpow(std::sin((u_27558 * M_PI)), 0.7);
(void)({ const Value t48764 = l_27556; ({ const Value t48765[] = {listed({Value(((x_27546 - (w_27548 / 2.0)) + (w_27548 * u_27558))), Value(({ double t48767 = (y_27547 + ((h4_27549 * a2_27559) * (0.92 + (0.16 * num(({ const Value t48766[] = {Value(((50.0 + e_27557) + s2_27552))}; call(r4_27555, undefined, t48766, uint32_t(1)); })))))); (t48767 + (truthy(double(i32(e_27557) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t48764, NM(2), SITE(30791), t48765, uint32_t(1)); }); });
}
} }
(void)({ const Value t48768 = l_27556; ({ const Value t48769[] = {listed({Value((x_27546 + (w_27548 / 2.0))), Value(y_27547)})}; invoke(t48768, NM(2), SITE(30792), t48769, uint32_t(1)); }); });
(void)({ const Value t48770 = P15_27553; ({ const Value t48771[] = {l_27556, ({ const Value t48772[] = {col_27550}; call(mat5_27554, undefined, t48772, uint32_t(1)); }), get(S44_27545, NM(34), SITE(30793))}; invoke(t48770, NM(562), SITE(30794), t48771, uint32_t(3)); }); });
if (truthy(get(S44_27545, NM(34), SITE(30795)))) {
{ double e_27560 = 0.0;
for (; (e_27560 < 3.0); (e_27560 = (e_27560 + 1.0))) {
(void)({ const Value t48774 = P15_27553; ({ const Value t48775[] = {Value((x_27546 + (w_27548 * ((0.5 * num(({ const Value t48776[] = {Value(((60.0 + e_27560) + s2_27552))}; call(r4_27555, undefined, t48776, uint32_t(1)); }))) - 0.25)))), Value((y_27547 + (h4_27549 * (0.3 + (0.4 * num(({ const Value t48777[] = {Value(((64.0 + e_27560) + s2_27552))}; call(r4_27555, undefined, t48777, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_27549 * 0.2))), ({ const Value t48778[] = {({ const Value t48779 = col_27550; ({ const Value t48780[] = {Value(function(w3046, "", 1, {}, 2))}; invoke(t48779, NM(16), SITE(30796), t48780, uint32_t(1)); }); })}; call(mat5_27554, undefined, t48778, uint32_t(1)); }), Value(false)}; invoke(t48774, NM(349), SITE(30797), t48775, uint32_t(5)); }); });
} }
}
return undefined;
}
// lit8 105232
Value f3222(Value v_29084, Value mixc18_29053, Value tone3_29055, Value z_29044, Value L5_29054) { 
return ({ const Value t52021[] = {({ const Value t52022[] = {z_29044, ({ const Value t52023 = L5_29054; ({ const Value t52024[] = {v_29084}; invoke(t52023, NM(193), SITE(32648), t52024, uint32_t(1)); }); })}; call(tone3_29055, undefined, t52022, uint32_t(2)); }), get(L5_29054, NM(104), SITE(32649)), Value((0.1 + (0.34 * (1.0 - num(get(L5_29054, NM(576), SITE(32650)))))))}; call(mixc18_29053, undefined, t52021, uint32_t(3)); });
}
// function 111345
Value w3311(const Call& c) { (void)c;     Value x_29928 = c[0]; 
return listed({listed({x_29928, Value(0.0)}), listed({x_29928, Value(0.8)})});
}
// frame 116850
Value f3429(Value K2_30903, Value Q6_30904, Value z_30905, Value col_30906, Value lit8_30907) { Globals& G = *now_; 
if (truthy(get(K2_30903, NM(1720), SITE(34988)))) {
return undefined;
}
const Value t56071 = K2_30903; needObject(t56071); Value c2_30908 = get(t56071, NM(186), SITE(34989)); Value f3_30909 = get(t56071, NM(116), SITE(34990)); Value dz_30910 = get(t56071, NM(587), SITE(34991)); Value PX_30911 = get(t56071, NM(592), SITE(34992)); Value PY_30912 = get(t56071, NM(593), SITE(34993)); Value box11_30913 = get(t56071, NM(476), SITE(34994)); Value right2_30914 = get(t56071, NM(595), SITE(34995)); double dx_30915 = ((7.0 * num(z_30905)) / num(f3_30909)); double i0_30916 = (std::floor((num(element(({ const Value t56072[] = {K2_30903, z_30905}; call(G.span3_3681, undefined, t56072, uint32_t(2)); }), 0.0)) / dx_30915)) - 1.0); double n3_30917 = (std::ceil(({ double t56074 = (num(right2_30914) - num(get(box11_30913, NM(7), SITE(34996)))); (t56074 / ({ double t56073 = (7.0 * num(z_30905)); (t56073 / num(add(z_30905, dz_30910))); })); })) + 3.0); double top3_30918 = (num(get(box11_30913, NM(8), SITE(34997))) - 6.0); Value ys_30919 = Value(array());
bool any2_30920 = false;
{ double i_30925 = 0.0;
for (; (i_30925 < n3_30917); (i_30925 = (i_30925 + 1.0))) {
{
double X_30926 = ((i0_30916 + i_30925) * dx_30915); Value y_30927 = ({ const Value t56076[] = {({ Value t56081 = ({ const Value t56077 = Q6_30904; ({ const Value t56078[] = {Value(X_30926)}; invoke(t56077, NM(640), SITE(34998), t56078, uint32_t(1)); }); }); add(t56081, ({ const Value t56079 = Q6_30904; ({ const Value t56080[] = {Value(X_30926), z_30905}; invoke(t56079, NM(565), SITE(34999), t56080, uint32_t(2)); }); })); }), z_30905}; call(PY_30912, undefined, t56076, uint32_t(2)); });
(void)({ const Value t56082 = ys_30919; ({ const Value t56083[] = {Value(Jmax(top3_30918, num(y_30927)))}; invoke(t56082, NM(2), SITE(35000), t56083, uint32_t(1)); }); });
if (less(y_30927, Value(top3_30918), 1)) {
(void)(any2_30920 = true);
}
}
} }
if (!any2_30920) {
return undefined;
}
Value bottom2_30922 = add(get(K2_30903, NM(591), SITE(35001)), Value(4.0));

(void)({ const Value t56084 = c2_30908; invoke(t56084, NM(119), SITE(35002), nullptr, uint32_t(0)); });
(void)f3431(0.0, n3_30917, i0_30916, dx_30915, ys_30919, c2_30908, top3_30918, Q6_30904, z_30905, bottom2_30922, PX_30911);
(void)({ const Value t56085 = c2_30908; ({ const Value t56086[] = {f3430((n3_30917 - 1.0), PX_30911, i0_30916, dx_30915, z_30905), Value((top3_30918 - 9.0))}; invoke(t56085, NM(276), SITE(35003), t56086, uint32_t(2)); }); });
(void)({ const Value t56087 = c2_30908; ({ const Value t56088[] = {f3430(0.0, PX_30911, i0_30916, dx_30915, z_30905), Value((top3_30918 - 9.0))}; invoke(t56087, NM(276), SITE(35004), t56088, uint32_t(2)); }); });
(void)({ const Value t56089 = c2_30908; invoke(t56089, NM(277), SITE(35005), nullptr, uint32_t(0)); });
(void)({ const Value t56092 = ({ const Value t56090 = K2_30903; ({ const Value t56091[] = {lit8_30907}; invoke(t56090, NM(555), SITE(35006), t56091, uint32_t(1)); }); }); set(c2_30908, NM(27), t56092, SITE(35007)); t56092; });
(void)({ const Value t56093 = c2_30908; invoke(t56093, NM(204), SITE(35008), nullptr, uint32_t(0)); });
double d_30924 = (3.0 + (900.0 / num(add(z_30905, Value(60.0)))));
(void)({ const Value t56094 = c2_30908; invoke(t56094, NM(119), SITE(35009), nullptr, uint32_t(0)); });
(void)f3431(d_30924, n3_30917, i0_30916, dx_30915, ys_30919, c2_30908, top3_30918, Q6_30904, z_30905, bottom2_30922, PX_30911);
(void)({ const Value t56095 = c2_30908; ({ const Value t56096[] = {f3430((n3_30917 - 1.0), PX_30911, i0_30916, dx_30915, z_30905), Value((top3_30918 - 9.0))}; invoke(t56095, NM(276), SITE(35010), t56096, uint32_t(2)); }); });
(void)({ const Value t56097 = c2_30908; ({ const Value t56098[] = {f3430(0.0, PX_30911, i0_30916, dx_30915, z_30905), Value((top3_30918 - 9.0))}; invoke(t56097, NM(276), SITE(35011), t56098, uint32_t(2)); }); });
(void)({ const Value t56099 = c2_30908; invoke(t56099, NM(277), SITE(35012), nullptr, uint32_t(0)); });
(void)({ const Value t56102 = ({ const Value t56100 = K2_30903; ({ const Value t56101[] = {col_30906}; invoke(t56100, NM(555), SITE(35013), t56101, uint32_t(1)); }); }); set(c2_30908, NM(27), t56102, SITE(35014)); t56102; });
(void)({ const Value t56103 = c2_30908; invoke(t56103, NM(204), SITE(35015), nullptr, uint32_t(0)); });
(void)({ const Value t56104 = c2_30908; invoke(t56104, NM(119), SITE(35016), nullptr, uint32_t(0)); });
(void)f3431((d_30924 * 2.6), n3_30917, i0_30916, dx_30915, ys_30919, c2_30908, top3_30918, Q6_30904, z_30905, bottom2_30922, PX_30911);
(void)({ const Value t56105 = c2_30908; ({ const Value t56106[] = {f3430((n3_30917 - 1.0), PX_30911, i0_30916, dx_30915, z_30905), Value((top3_30918 - 9.0))}; invoke(t56105, NM(276), SITE(35017), t56106, uint32_t(2)); }); });
(void)({ const Value t56107 = c2_30908; ({ const Value t56108[] = {f3430(0.0, PX_30911, i0_30916, dx_30915, z_30905), Value((top3_30918 - 9.0))}; invoke(t56107, NM(276), SITE(35018), t56108, uint32_t(2)); }); });
(void)({ const Value t56109 = c2_30908; invoke(t56109, NM(277), SITE(35019), nullptr, uint32_t(0)); });
(void)({ const Value t56114 = ({ const Value t56110 = K2_30903; ({ const Value t56111[] = {({ const Value t56112 = K2_30903; ({ const Value t56113[] = {col_30906, G.BLACK17_3679, Value(0.22)}; invoke(t56112, NM(556), SITE(35020), t56113, uint32_t(3)); }); })}; invoke(t56110, NM(555), SITE(35021), t56111, uint32_t(1)); }); }); set(c2_30908, NM(27), t56114, SITE(35022)); t56114; });
(void)({ const Value t56115 = c2_30908; invoke(t56115, NM(204), SITE(35023), nullptr, uint32_t(0)); });
(void)({ const Value t56116 = c2_30908; invoke(t56116, NM(119), SITE(35024), nullptr, uint32_t(0)); });
(void)f3431(0.0, n3_30917, i0_30916, dx_30915, ys_30919, c2_30908, top3_30918, Q6_30904, z_30905, bottom2_30922, PX_30911);
(void)({ const Value t56121 = ({ const Value t56117 = K2_30903; ({ const Value t56118[] = {({ const Value t56119 = K2_30903; ({ const Value t56120[] = {lit8_30907, G.WHITE20_3678, Value(0.3)}; invoke(t56119, NM(556), SITE(35025), t56120, uint32_t(3)); }); }), Value(0.5)}; invoke(t56117, NM(555), SITE(35026), t56118, uint32_t(2)); }); }); set(c2_30908, NM(289), t56121, SITE(35027)); t56121; });
(void)({ const double t56122 = 0.9; set(c2_30908, NM(290), Value(t56122), SITE(35028)); t56122; });
(void)({ const Value t56123 = c2_30908; invoke(t56123, NM(291), SITE(35029), nullptr, uint32_t(0)); });
return undefined;
}
// function 117295
Value w3467(const Call& c) { Globals& G = *now_; (void)c;   const Value X_31217 = c.fn->held_()[0]; const Value d_31218 = c.fn->held_()[1]; const Value a2_31209 = c.fn->held_()[2]; const Value Q6_31139 = c.fn->held_()[3]; const double z_31208 = num(c.fn->held_()[4]); const Value K2_31138 = c.fn->held_()[5]; const Value j_31219 = c.fn->held_()[6]; const double zz_31220 = num(c.fn->held_()[7]); const Value L5_31142 = c.fn->held_()[8]; const double m3_31210 = num(c.fn->held_()[9]);   
{ Box* e_31221 = box(Value(0.0));
for (bool t56822 = false;; t56822 = true) { if (t56822) { e_31221 = box(e_31221->v); (e_31221->v = Value((num(e_31221->v) + 1.0)));
 } if (!less(e_31221->v, Value(3.0), 0)) break;
{
double C7_31222 = (num(X_31217) - ((num(d_31218) * num(e_31221->v)) * 9.7));
if (((C7_31222 < (num(a2_31209) - 2.0)) || less(Value(C7_31222), add(({ const Value t56823 = Q6_31139; ({ const Value t56824[] = {Value(z_31208)}; invoke(t56823, NM(129), SITE(35476), t56824, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t56825[] = {K2_31138, glue({TX(2314), Value((equal(e_31221->v, Value(0.0)) ? 1.0 : (equal(e_31221->v, Value(2.0)) ? 2.0 : 0.0))), TX(254), j_31219}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t56826 = K2_31138; ({ const Value t56827[] = {Value(C7_31222), Value(zz_31220)}; invoke(t56826, NM(592), SITE(35477), t56827, uint32_t(2)); }); }), ({ const Value t56828 = K2_31138; ({ const Value t56829[] = {add(({ const Value t56830 = Q6_31139; ({ const Value t56831[] = {Value(C7_31222)}; invoke(t56830, NM(640), SITE(35478), t56831, uint32_t(1)); }); }), Value(0.3)), Value(zz_31220)}; invoke(t56828, NM(593), SITE(35479), t56829, uint32_t(2)); }); }), Value(({ Value t56832 = get(K2_31138, NM(116), SITE(35480)); (num(t56832) / num(add(Value(zz_31220), get(K2_31138, NM(587), SITE(35481))))); })), Value(function(w3468, "", 1, {Value(reinterpret_cast<uint64_t>(e_31221), 0), j_31219}, 2)), get(L5_31142, NM(65), SITE(35482)), made(SHAPE(550), {Value(less(d_31218, Value(0.0), 0))})}; call(G.lay2_7772, undefined, t56825, uint32_t(11)); });
}
} }
(void)({ m3_31210; undefined; });
return undefined;
}
// robots 117417
Value f3497(Value K2_31292, Value Q6_31293, double z_31294, Value share9_31295) { Globals& G = *now_; 
if (truthy(get(K2_31292, NM(1720), SITE(35571)))) {
return undefined;
}
const Value t56991 = K2_31292; needObject(t56991); Value time_31296 = get(t56991, NM(502), SITE(35572)); double v_31297 = 1.9; double G22_31298 = 36.0; const Value t56993 = listOf(({ const Value t56992[] = {K2_31292, Value(z_31294), Value(3.0)}; call(G.span3_3681, undefined, t56992, uint32_t(3)); })); Value x02_31299 = element(t56993, 0.0); Value x12_31300 = element(t56993, 1.0); double off3_31301 = (v_31297 * num(time_31296));
{ double i_31302 = (std::floor(((num(x02_31299) - off3_31301) / G22_31298)) - 1.0);
for (; ({ double t56995 = i_31302; (t56995 <= std::ceil(((num(x12_31300) - off3_31301) / G22_31298))); }); (i_31302 = (i_31302 + 1.0))) {
{
if (less(({ const Value t56996[] = {get(Q6_31293, NM(492), SITE(35573)), Value(7390.0), Value(i_31302)}; call(G.hash_268, undefined, t56996, uint32_t(3)); }), share9_31295, 1)) {
continue;
}
double X_31303 = ((i_31302 * G22_31298) + off3_31301);
if ((less(Value(X_31303), add(({ const Value t56997 = Q6_31293; ({ const Value t56998[] = {Value(z_31294)}; invoke(t56997, NM(60), SITE(35574), t56998, uint32_t(1)); }); }), Value(10.0)), 0) || (X_31303 > (num(({ const Value t56999 = Q6_31293; ({ const Value t57000[] = {Value(z_31294)}; invoke(t56999, NM(129), SITE(35575), t57000, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t57001 = K2_31292; ({ const Value t57002[] = {made(SHAPE(563), {TX(2324), Value(double(i32(i_31302) & i32(7.0))), Value(X_31303), Value(1.0), Value(v_31297), Value(1.24), ({ Value t57003 = listed({TX(2325), TX(1769), TX(1775)}); element(t57003, Jmod(std::fabs(i_31302), 3.0)); }), Value(X_31303), Value(0.0)}), Value(z_31294), Value(function(w3498, "", 1, {K2_31292}, 2))}; invoke(t57001, NM(1596), SITE(35576), t57002, uint32_t(3)); }); });
}
} }
return undefined;
}
// side8 118062
Value f3559(Value X_31741, double d_31742, double u_31743, Value l_31736, Value h4_31733, Value world_31726) { Globals& G = *now_; 
(void)({ const Value t58206 = l_31736; ({ const Value t58207[] = {listed({X_31741, Value((num(f3558(X_31741, world_31726)) - 2.0))})}; invoke(t58206, NM(2), SITE(36254), t58207, uint32_t(1)); }); });
(void)({ const Value t58208 = l_31736; ({ const Value t58209[] = {listed({X_31741, add(f3558(X_31741, world_31726), Value(6.2))})}; invoke(t58208, NM(2), SITE(36255), t58209, uint32_t(1)); }); });
{ double e_31744 = 0.0;
for (; (e_31744 <= 12.0); (e_31744 = (e_31744 + 1.0))) {
{
double H7_31745 = (6.2 + (e_31744 * 2.4));
(void)({ const Value t58211 = l_31736; ({ const Value t58212[] = {listed({add(X_31741, Value((d_31742 * ({ double t58214 = ((0.4 + (H7_31745 * 0.16)) + (1.3 * num(({ const Value t58213[] = {get(h4_31733, NM(492), SITE(36256)), Value((7700.0 + u_31743)), Value((H7_31745 / 5.0))}; call(G.noise_269, undefined, t58213, uint32_t(3)); })))); (t58214 - (truthy(e_31744) ? 0.0 : 0.4)); })))), add(f3558(X_31741, world_31726), Value(H7_31745))})}; invoke(t58211, NM(2), SITE(36257), t58212, uint32_t(1)); }); });
}
} }
return undefined;
}
// bent 118414
Value f3607(double v_32001, double d_32002, double g_32003) { Globals& G = *now_; if (missing(g_32003)) g_32003 = 0.0; 
Value sun_32004 = ({ const Value t58727[] = {Value((-5.2)), ({ const Value t58728[] = {Value(2.4), Value(17.0), Value(g_32003)}; call(G.mix3_265, undefined, t58728, uint32_t(3)); }), Value(d_32002)}; call(G.mix3_265, undefined, t58727, uint32_t(3)); });
return made(SHAPE(581), {Value(function(w3608, "before", 1, {sun_32004, Value(v_32001)}, 2)), Value(function(w3609, "after", 2, {Value(v_32001), Value(d_32002)}, 0))});
}
// much 120700
Value w3714(const Call& c) { Globals& G = *now_; (void)c;   const double v_32907 = num(c.fn->held_()[0]); const Value K2_32902 = c.fn->held_()[1];  Value q2_32925 = c[0]; 
return Value(({ Value t60681 = ({ const Value t60679[] = {Value((v_32907 / 26.0))}; call(G.clamp4_264, undefined, t60679, uint32_t(1)); }); (num(t60681) * (0.3 + (0.7 * num(({ const Value t60680[] = {get(get(K2_32902, NM(500), SITE(37817)), NM(492), SITE(37818)), Value(3600.0), Value((num(q2_32925) / 90.0))}; call(G.noise_269, undefined, t60680, uint32_t(3)); }))))); }));
}
// fronts13 121347
Value f3731(Value K2_33039) { Globals& G = *now_; 
Box* mat5_33056 = box();
if (!truthy(({ const Value t60924[] = {K2_33039, TX(492)}; call(G.either2_3840, undefined, t60924, uint32_t(2)); }))) {
return undefined;
}
const Value t60925 = K2_33039; needObject(t60925); Value world_33040 = get(t60925, NM(500), SITE(37964)); Value right2_33041 = get(t60925, NM(595), SITE(37965)); Value box11_33042 = get(t60925, NM(476), SITE(37966)); Value PX_33043 = get(t60925, NM(592), SITE(37967)); Value PY_33044 = get(t60925, NM(593), SITE(37968)); Value f3_33045 = get(t60925, NM(116), SITE(37969)); Value dz_33046 = get(t60925, NM(587), SITE(37970)); Value s2_33047 = get(t60925, NM(103), SITE(37971)); Value around2_33048 = get(t60925, NM(450), SITE(37972)); Value clearOf_33049 = get(t60925, NM(598), SITE(37973)); Value c2_33050 = get(t60925, NM(186), SITE(37974)); Value L5_33051 = get(t60925, NM(207), SITE(37975)); double z_33052 = 60.0; double m3_33053 = (num(f3_33045) / num(add(Value(z_33052), dz_33046))); double G22_33054 = 21.0; Value ink2_33055 = ({ const Value t60926 = K2_33039; ({ const Value t60927[] = {get(K2_33039, NM(49), SITE(37976)), Value(0.7)}; invoke(t60926, NM(555), SITE(37977), t60927, uint32_t(2)); }); }); mat5_33056->v = Value(function(w3732, "mat5", 1, {K2_33039, Value(reinterpret_cast<uint64_t>(mat5_33056), 0)}, 2));
(void)({ const Value t60928 = Value(function(w3733, "", 1, {K2_33039, L5_33051}, 2)); set(mat5_33056->v, NM(1750), t60928, SITE(37978)); t60928; });
{ Box* i_33059 = box(Value((std::floor(((num(s2_33047) - ((({ Value t60931 = ({ const Value t60930[] = {s2_33047, Value(z_33052)}; call(PX_33043, undefined, t60930, uint32_t(2)); }); (num(t60931) - num(get(box11_33042, NM(7), SITE(37979)))); }) + 60.0) / m3_33053)) / G22_33054)) - 1.0)));
for (bool t60929 = false;; t60929 = true) { if (t60929) { i_33059 = box(i_33059->v); (i_33059->v = Value((num(i_33059->v) + 1.0)));
 } if (!({ Value t60933 = i_33059->v; less(t60933, Value(std::ceil((num(add(s2_33047, Value((((num(right2_33041) - num(({ const Value t60932[] = {s2_33047, Value(z_33052)}; call(PX_33043, undefined, t60932, uint32_t(2)); }))) + 40.0) / m3_33053)))) / G22_33054))), 2); })) break;
{
double X_33060 = (num(i_33059->v) * G22_33054); Value r4_33061 = Value(function(w3734, "r4", 1, {world_33040, Value(reinterpret_cast<uint64_t>(i_33059), 0)}, 2)); Value t_33062 = ({ const Value t60934[] = {K2_33039, Value(X_33060)}; call(G.homeAt_1029, undefined, t60934, uint32_t(2)); });
if (truthy(({ const bool t60938 = ((!truthy(t_33062) || less(f3734(Value(0.0), world_33040, i_33059), Value(0.92), 1)) || !truthy(({ const Value t60935[] = {Value((X_33060 + (G22_33054 / 2.0))), Value(28.0)}; call(clearOf_33049, undefined, t60935, uint32_t(2)); }))); t60938 ? Value(t60938) : ({ const Value t60936 = around2_33048; ({ const Value t60937[] = {Value(function(w3735, "", 1, {Value(X_33060), Value(G22_33054)}, 2))}; invoke(t60936, NM(73), SITE(37980), t60937, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t60939 = 0.9; set(c2_33050, NM(290), Value(t60939), SITE(37981)); t60939; });
(void)({ const Value t60940 = ink2_33055; set(c2_33050, NM(289), t60940, SITE(37982)); t60940; });
Value P15_33063 = ({ const Value t60941[] = {K2_33039, ({ const Value t60942[] = {Value(X_33060), Value(z_33052)}; call(PX_33043, undefined, t60942, uint32_t(2)); }), add(({ const Value t60943[] = {({ const Value t60944 = world_33040; ({ const Value t60945[] = {Value((X_33060 + (G22_33054 / 2.0)))}; invoke(t60944, NM(42), SITE(37983), t60945, uint32_t(1)); }); }), Value(z_33052)}; call(PY_33044, undefined, t60943, uint32_t(2)); }), Value(2.0)), Value(m3_33053), ink2_33055}; call(G.pen5_3174, undefined, t60941, uint32_t(5)); });
(void)({ Value t60947 = i_33059->v; f3736(K2_33039, P15_33063, r4_33061, mat5_33056->v, num(t60947), G22_33054, ({ Value t60946 = G.SIGNS_3861; element(t60946, Jmod((Jmod((num(i_33059->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3731(const Call& c) { (void)c;  return Value(f3731(c[0])); }
// function 122418
Value w3767(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_33275 = c.fn->held_()[0]; const Value o_33300 = c.fn->held_()[1]; const Value H22_33266 = c.fn->held_()[2]; const Value Y_33253 = c.fn->held_()[3]; const Value c2_33254 = c.fn->held_()[4]; const Value x02_33250 = c.fn->held_()[5]; const Value SP_33252 = c.fn->held_()[6]; const Value sd_33263 = c.fn->held_()[7]; const Value n3_33246 = c.fn->held_()[8]; const Value i0_33248 = c.fn->held_()[9]; const Value dx_33251 = c.fn->held_()[10]; const Value z_33247 = c.fn->held_()[11]; const Value here3_33268 = c.fn->held_()[12];  Value l_33303 = c[0]; 
{ double r4_33304 = 1.0;
for (; less(Value(r4_33304), G22_33275, 0); (r4_33304 = (r4_33304 + 1.0))) {
{
bool pen__33305 = false;
{ double e_33306 = 0.0;
for (; ({ double t61484 = e_33306; less(Value(t61484), lengthOf(l_33303, SITE(38297)), 0); }); (e_33306 = (e_33306 + 1.0))) {
{
Value i_33307 = element(l_33303, e_33306); double v_33308 = (num(({ Value t61485 = add(Value(r4_33304), o_33300); add(t61485, Value(f3766(i_33307, sd_33263, n3_33246, i0_33248, dx_33251, z_33247))); })) / num(G22_33275)); double k_33309 = (((v_33308 * v_33308) * 0.45) + (v_33308 * 0.55)); double g_33310 = (({ Value t61486 = element(H22_33266, i_33307); (num(t61486) - num(element(Y_33253, i_33307))); }) / num(G22_33275));
if (((v_33308 < 0.0) || (v_33308 > 1.0))) {
{
(void)(pen__33305 = false);
continue;
}
}
if ((g_33310 < 1.3)) {
{
if (pen__33305) {
{
Value q2_33311 = ({ double t61487 = (num(i_33307) - 1.0); f3764(Value(t61487), i_33307, (1.3 * num(G22_33275)), here3_33268, H22_33266, Y_33253, x02_33250, SP_33252); });
if (truthy(q2_33311)) {
(void)({ const Value t61488 = c2_33254; ({ const Value t61489[] = {element(q2_33311, 0.0), ({ const Value t61490[] = {element(q2_33311, 1.0), element(q2_33311, 2.0), Value(k_33309)}; call(G.mix3_265, undefined, t61490, uint32_t(3)); })}; invoke(t61488, NM(276), SITE(38298), t61489, uint32_t(2)); }); });
}
}
}
(void)(pen__33305 = false);
continue;
}
}
if (truthy(({ const bool t61491 = !pen__33305; !t61491 ? Value(t61491) : Value(e_33306); }))) {
{
Value q2_33312 = ({ double t61492 = (num(i_33307) - 1.0); f3764(i_33307, Value(t61492), (1.3 * num(G22_33275)), here3_33268, H22_33266, Y_33253, x02_33250, SP_33252); });
if (truthy(q2_33312)) {
{
(void)({ const Value t61493 = c2_33254; ({ const Value t61494[] = {element(q2_33312, 0.0), ({ const Value t61495[] = {element(q2_33312, 1.0), element(q2_33312, 2.0), Value(k_33309)}; call(G.mix3_265, undefined, t61495, uint32_t(3)); })}; invoke(t61493, NM(326), SITE(38299), t61494, uint32_t(2)); }); });
(void)(pen__33305 = true);
}
}
}
}
(void)({ const Value t61496 = c2_33254; const Value t61497 = element(t61496, (pen__33305 ? TX(257) : TX(258))); ({ const Value t61498[] = {add(x02_33250, Value((num(i_33307) * num(SP_33252)))), ({ const Value t61499[] = {element(Y_33253, i_33307), element(H22_33266, i_33307), Value(k_33309)}; call(G.mix3_265, undefined, t61499, uint32_t(3)); })}; call(t61497, t61496, t61498, uint32_t(2)); }); });
(void)(pen__33305 = true);
}
} }
}
} }
return undefined;
}
// plan3 122791
Value f3794(Value K2_33515, Value rows6_33516, Value key7_33517, Value before2_33518, Value twins_33519) { Globals& G = *now_; 
const Value t61860 = K2_33515; needObject(t61860); Value world_33520 = get(t61860, NM(500), SITE(38527)); Value sd_33521 = get(world_33520, NM(492), SITE(38528)); double L0_33522 = (num(get(get(K2_33515, NM(476), SITE(38529)), NM(7), SITE(38530))) - 80.0); double nb_33523 = std::ceil(({ double t61861 = (num(add(get(K2_33515, NM(595), SITE(38531)), Value(160.0))) - L0_33522); (t61861 / G.BIN2_3977); })); Value hide_33524 = ({ const Value t61865 = before2_33518; truthy(t61865) ? t61865 : ({ const Value t61863 = ({ const Value t61862[] = {Value(nb_33523)}; construct(global(NM(205), SITE(38532)), t61862, uint32_t(1)); }); ({ const Value t61864[] = {Value(100000.0)}; invoke(t61863, NM(204), SITE(38533), t61864, uint32_t(1)); }); }); }); Value out10_33525 = Value(object());
if ((!truthy(before2_33518) && equal(get(G.NOTE_3964, NM(500), SITE(38534)), world_33520))) {
for (Walk t61866(get(G.NOTE_3964, NM(117), SITE(38535))); t61866.next();) { const Value t61867 = listOf(t61866.now()); Value X_33536 = element(t61867, 0.0); Value w_33537 = element(t61867, 1.0); Value top3_33538 = element(t61867, 2.0); Value Z7_33539 = element(t61867, 3.0);
(void)({ Value t61876 = ({ const Value t61868 = K2_33515; ({ const Value t61869[] = {X_33536, Z7_33539}; invoke(t61868, NM(592), SITE(38536), t61869, uint32_t(2)); }); }); Value t61877 = ({ const Value t61870 = K2_33515; ({ const Value t61871[] = {add(X_33536, w_33537), Z7_33539}; invoke(t61870, NM(592), SITE(38537), t61871, uint32_t(2)); }); }); f3795(t61876, t61877, add(({ const Value t61872 = K2_33515; ({ const Value t61873[] = {add(({ const Value t61874 = world_33520; ({ const Value t61875[] = {X_33536}; invoke(t61874, NM(42), SITE(38538), t61875, uint32_t(1)); }); }), top3_33538), Z7_33539}; invoke(t61872, NM(593), SITE(38539), t61873, uint32_t(2)); }); }), Value(2.0)), L0_33522, nb_33523, hide_33524); });
}
}
for (Walk t61878(rows6_33516); t61878.next();) { Value z_33540 = t61878.now();
{
Value l_33541 = ({ const Value t61879 = Value(array()); put(out10_33525, z_33540, t61879); t61879; }); Value G22_33542 = element(G.GRID_3976, z_33540); double m3_33543 = ({ Value t61880 = get(K2_33515, NM(116), SITE(38540)); (num(t61880) / num(add(z_33540, get(K2_33515, NM(587), SITE(38541))))); });
{ Box* i_33544 = box(Value((std::floor((({ Value t61885 = get(K2_33515, NM(103), SITE(38542)); (num(t61885) - ((({ Value t61884 = ({ const Value t61882 = K2_33515; ({ const Value t61883[] = {get(K2_33515, NM(103), SITE(38543)), z_33540}; invoke(t61882, NM(592), SITE(38544), t61883, uint32_t(2)); }); }); (num(t61884) - num(get(get(K2_33515, NM(476), SITE(38545)), NM(7), SITE(38546)))); }) + 60.0) / m3_33543)); }) / num(G22_33542))) - 1.0)));
for (bool t61881 = false;; t61881 = true) { if (t61881) { i_33544 = box(i_33544->v); (i_33544->v = Value((num(i_33544->v) + 1.0)));
 } if (!({ Value t61890 = i_33544->v; less(t61890, Value(std::ceil((num(({ Value t61889 = get(K2_33515, NM(103), SITE(38547)); add(t61889, Value((({ Value t61888 = add(get(K2_33515, NM(595), SITE(38548)), Value(60.0)); (num(t61888) - num(({ const Value t61886 = K2_33515; ({ const Value t61887[] = {get(K2_33515, NM(103), SITE(38549)), z_33540}; invoke(t61886, NM(592), SITE(38550), t61887, uint32_t(2)); }); }))); }) / m3_33543))); })) / num(G22_33542)))), 2); })) break;
{
Value r4_33545 = Value(function(w3797, "r4", 1, {sd_33521, z_33540, Value(reinterpret_cast<uint64_t>(i_33544), 0)}, 2)); double X_33546 = (num(({ Value t61891 = i_33544->v; add(t61891, Value((0.16 * num(f3797(Value(20.0), sd_33521, z_33540, i_33544))))); })) * num(G22_33542)); Value on14_33547 = ({ const Value t61892 = world_33520; ({ const Value t61893[] = {Value(X_33546), Value(function(w3798, "", 1, {key7_33517}, 2))}; invoke(t61892, NM(267), SITE(38551), t61893, uint32_t(2)); }); });
if (((less(on14_33547, Value(0.1), 0) || less(f3797(Value(0.0), sd_33521, z_33540, i_33544), Value(0.93), 1)) || (less(({ const Value t61894 = world_33520; ({ const Value t61895[] = {Value(X_33546), Value(function(w3799, "", 1, {}, 2))}; invoke(t61894, NM(267), SITE(38552), t61895, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t61896 = get(K2_33515, NM(104), SITE(38553)); ({ const Value t61897[] = {Value((X_33546 + 8.0)), z_33540}; invoke(t61896, NM(81), SITE(38554), t61897, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_33540, Value(260.0)) && (equal(get(get(({ const Value t61898 = world_33520; ({ const Value t61899[] = {Value(X_33546)}; invoke(t61898, NM(480), SITE(38555), t61899, uint32_t(1)); }); }), NM(329), SITE(38556)), NM(256), SITE(38557)), TX(2392)) || equal(get(get(({ const Value t61900 = world_33520; ({ const Value t61901[] = {Value(X_33546)}; invoke(t61900, NM(480), SITE(38558), t61901, uint32_t(1)); }); }), NM(329), SITE(38559)), NM(256), SITE(38560)), TX(2108))))) {
continue;
}
double cl_33548 = (equal(key7_33517, TX(2391)) ? (0.34 + (0.8 * num(({ const Value t61902[] = {({ const Value t61903[] = {sd_33521, add(Value(4390.0), z_33540), Value((X_33546 / 520.0))}; call(G.noise_269, undefined, t61903, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_267, undefined, t61902, uint32_t(3)); })))) : 1.0); Value ch2_33549 = ({ const Value t61904 = world_33520; ({ const Value t61905[] = {Value(X_33546)}; invoke(t61904, NM(480), SITE(38561), t61905, uint32_t(1)); }); }); Value lk_33550 = get(get(ch2_33549, NM(329), SITE(38562)), NM(256), SITE(38563)); double mid6_33551 = (num(({ Value t61906 = get(ch2_33549, NM(486), SITE(38564)); add(t61906, get(ch2_33549, NM(101), SITE(38565))); })) / 2.0); double gap3_33552 = (truthy(get(get(ch2_33549, NM(329), SITE(38566)), NM(1759), SITE(38567))) ? (22.0 + (num(z_33540) * 0.13)) : 0.0);
if (truthy(({ const Value t61908 = ({ const double t61907 = gap3_33552; !truthy(t61907) ? Value(t61907) : Value((std::fabs(((X_33546 + (num(G22_33542) / 2.0)) - mid6_33551)) < gap3_33552)); }); !truthy(t61908) ? t61908 : Value(less(z_33540, Value(1000.0), 0)); }))) {
continue;
}
double big4_33553 = (((equal(lk_33550, TX(2393)) || equal(lk_33550, TX(2394))) || equal(lk_33550, TX(2103))) ? 0.5 : ((equal(lk_33550, TX(2108)) || equal(lk_33550, TX(2392))) ? 1.0 : 1.15)); double tall2_33554 = Jpow(num(f3797(Value(1.0), sd_33521, z_33540, i_33544)), 2.0); double h4_33555 = ({ double t61909 = Jmax(9.0, ((((less(z_33540, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3797(Value(2.0), sd_33521, z_33540, i_33544)))) + (100.0 * tall2_33554)) : (less(z_33540, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3797(Value(2.0), sd_33521, z_33540, i_33544)))) + (170.0 * tall2_33554)) : ((50.0 + (70.0 * num(f3797(Value(2.0), sd_33521, z_33540, i_33544)))) + (190.0 * tall2_33554)))) * big4_33553) * cl_33548) * Jmin(1.25, num(on14_33547)))); (t61909 * (equal(lk_33550, TX(2103)) ? 0.5 : 1.0)); }); double w_33556 = ({ double t61910 = (num(G22_33542) * 0.96); Jmin(t61910, ((h4_33555 > 90.0) ? (26.0 + (16.0 * num(f3797(Value(3.0), sd_33521, z_33540, i_33544)))) : (15.0 + (22.0 * num(f3797(Value(3.0), sd_33521, z_33540, i_33544)))))); }); Value x_33557 = ({ const Value t61911 = K2_33515; ({ const Value t61912[] = {Value(X_33546), z_33540}; invoke(t61911, NM(592), SITE(38568), t61912, uint32_t(2)); }); }); double W9_33558 = (w_33556 * m3_33543); double H7_33559 = (h4_33555 * m3_33543);
if ((less(x_33557, add(get(K2_33515, NM(595), SITE(38569)), Value(60.0)), 1) || ({ Value t61913 = add(x_33557, Value(W9_33558)); less(t61913, Value((num(get(get(K2_33515, NM(476), SITE(38570)), NM(7), SITE(38571))) - 60.0)), 0); }))) {
continue;
}
Value y_33560 = add(({ const Value t61914 = K2_33515; ({ const Value t61915[] = {({ const Value t61916 = get(K2_33515, NM(104), SITE(38572)); ({ const Value t61917[] = {({ const Value t61918[] = {Value((X_33546 + (w_33556 / 2.0))), Value(({ Value t61922 = get(K2_33515, NM(103), SITE(38573)); (num(t61922) - (({ Value t61921 = ({ const Value t61919 = K2_33515; ({ const Value t61920[] = {get(K2_33515, NM(103), SITE(38574)), z_33540}; invoke(t61919, NM(592), SITE(38575), t61920, uint32_t(2)); }); }); (num(t61921) - num(get(get(K2_33515, NM(476), SITE(38576)), NM(7), SITE(38577)))); }) / m3_33543)); })), ({ Value t61926 = get(K2_33515, NM(103), SITE(38578)); add(t61926, Value((({ Value t61925 = get(K2_33515, NM(595), SITE(38579)); (num(t61925) - num(({ const Value t61923 = K2_33515; ({ const Value t61924[] = {get(K2_33515, NM(103), SITE(38580)), z_33540}; invoke(t61923, NM(592), SITE(38581), t61924, uint32_t(2)); }); }))); }) / m3_33543))); })}; call(G.clamp4_264, undefined, t61918, uint32_t(3)); }), z_33540}; invoke(t61916, NM(81), SITE(38582), t61917, uint32_t(2)); }); }), z_33540}; invoke(t61914, NM(593), SITE(38583), t61915, uint32_t(2)); }); }), Value(3.0)); double t_33561 = (num(y_33560) - H7_33559); bool glass3_33562 = ((h4_33555 > 70.0) ? less(f3797(Value(4.0), sd_33521, z_33540, i_33544), Value(0.72), 0) : less(f3797(Value(4.0), sd_33521, z_33540, i_33544), Value(0.16), 0)); double u_33563 = double(i32((num(f3797(Value(5.0), sd_33521, z_33540, i_33544)) * 7.0)) | i32(0.0)); Value kind3_33564 = (glass3_33562 ? TX(2395) : (less(f3797(Value(6.0), sd_33521, z_33540, i_33544), Value(0.4), 0) ? TX(2396) : (less(f3797(Value(6.0), sd_33521, z_33540, i_33544), Value(0.7), 0) ? TX(2397) : TX(2398)))); double cw_33565 = ((glass3_33562 ? 3.0 : (equal(kind3_33564, TX(2398)) ? 6.4 : 3.2)) * m3_33543); double cr_33566 = ((glass3_33562 ? 4.0 : 3.2) * m3_33543);
double D11_33567 = (less(z_33540, Value(600.0), 0) ? Jmin(w_33556, 20.0) : 0.0); Value lx2_33568 = ({ const Value t61927 = K2_33515; ({ const Value t61928[] = {Value(X_33546), add(z_33540, Value(D11_33567))}; invoke(t61927, NM(592), SITE(38584), t61928, uint32_t(2)); }); }); Value rx_33569 = ({ const Value t61929 = K2_33515; ({ const Value t61930[] = {Value((X_33546 + w_33556)), add(z_33540, Value(D11_33567))}; invoke(t61929, NM(592), SITE(38585), t61930, uint32_t(2)); }); }); Value twin_33570 = (truthy(({ const Value t61934 = ({ const bool t61933 = equal(z_33540, Value(900.0)); !t61933 ? Value(t61933) : twins_33519; }); !truthy(t61934) ? t61934 : Value(!truthy(get(K2_33515, NM(660), SITE(38587)))); })) ? ({ const Value t61931 = twins_33519; ({ const Value t61932[] = {Value(function(w3800, "", 1, {Value(reinterpret_cast<uint64_t>(i_33544), 0), Value(W9_33558)}, 2))}; invoke(t61931, NM(208), SITE(38586), t61932, uint32_t(1)); }); }) : null); double low9_33571 = ({ Value t61936 = f3796((Jmin(num(x_33557), num(lx2_33568)) - 1.0), (Jmax(num(add(x_33557, Value(W9_33558))), num(rx_33569)) + 1.0), K2_33515, L0_33522, nb_33523, hide_33524); Jmin(num(t61936), num((truthy(twin_33570) ? ({ const Value t61935[] = {twin_33570, Value(m3_33543)}; call(G.roofOf_3978, undefined, t61935, uint32_t(2)); }) : Value(100000.0)))); });
if (truthy(({ const bool t61938 = (low9_33571 <= (t_33561 - (18.0 * m3_33543))); t61938 ? Value(t61938) : ({ const Value t61937 = twin_33570; !truthy(t61937) ? t61937 : Value((low9_33571 <= t_33561)); }); }))) {
continue;
}
Value form2_33572 = ((h4_33555 > 80.0) ? f3797(Value(7.0), sd_33521, z_33540, i_33544) : Value(1.0));
(void)({ const Value t61939 = l_33541; ({ const Value t61940[] = {made(SHAPE(609), {r4_33545, i_33544->v, Value(X_33546), lk_33550, Value(w_33556), Value(h4_33555), x_33557, Value(W9_33558), Value(H7_33559), y_33560, Value(t_33561), Value(glass3_33562), Value(u_33563), kind3_33564, Value(cw_33565), Value(cr_33566), form2_33572, Value(Jmin(num(y_33560), (low9_33571 + 1.0)))})}; invoke(t61939, NM(2), SITE(38588), t61940, uint32_t(1)); }); });
}
} }
for (Walk t61941(l_33541); t61941.next();) { Value q2_33577 = t61941.now();
(void)({ Value t61944 = get(q2_33577, NM(7), SITE(38589)); Value t61945 = ({ Value t61942 = get(q2_33577, NM(7), SITE(38590)); add(t61942, get(q2_33577, NM(997), SITE(38591))); }); f3795(t61944, t61945, ({ const Value t61943[] = {q2_33577, Value(m3_33543)}; call(G.roofOf_3978, undefined, t61943, uint32_t(2)); }), L0_33522, nb_33523, hide_33524); });
}
}
}
return made(SHAPE(610), {out10_33525, hide_33524});
}
// deck2 123417
Value f3865(Value K2_34014, Value on14_34015, double Zn_34016, double Zf_34017, double H7_34018) { Globals& G = *now_; if (missing(Zn_34016)) Zn_34016 = 37.5; if (missing(Zf_34017)) Zf_34017 = 46.5; if (missing(H7_34018)) H7_34018 = 13.0; 
const Value t63177 = K2_34014; needObject(t63177); Value c2_34019 = get(t63177, NM(186), SITE(39145)); Value L5_34020 = get(t63177, NM(207), SITE(39146)); Value css12_34021 = get(t63177, NM(555), SITE(39147)); Value mixc18_34022 = get(t63177, NM(556), SITE(39148)); Value world_34023 = get(t63177, NM(500), SITE(39149)); Value PX_34024 = get(t63177, NM(592), SITE(39150)); Value PY_34025 = get(t63177, NM(593), SITE(39151)); Value f3_34026 = get(t63177, NM(116), SITE(39152)); Value dz_34027 = get(t63177, NM(587), SITE(39153)); double S44_34028 = 34.0; double x02_34029 = (num(get(K2_34014, NM(498), SITE(39154))) - 40.0); Value x12_34030 = add(get(K2_34014, NM(499), SITE(39155)), Value(60.0)); double m3_34031 = (num(f3_34026) / num(add(Value(Zn_34016), dz_34027))); Value con_34032 = ({ const Value t63179 = ({ const Value t63178[] = {K2_34014}; call(G.near6_3171, undefined, t63178, uint32_t(1)); }); ({ const Value t63180[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t63179, undefined, t63180, uint32_t(1)); }); }); Value dk_34033 = ({ const Value t63182 = ({ const Value t63181[] = {K2_34014}; call(G.near6_3171, undefined, t63181, uint32_t(1)); }); ({ const Value t63183[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t63182, undefined, t63183, uint32_t(1)); }); }); Value under13_34034 = ({ const Value t63184[] = {({ const Value t63185[] = {({ const Value t63186 = L5_34020; ({ const Value t63187[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t63186, NM(193), SITE(39156), t63187, uint32_t(1)); }); }), get(L5_34020, NM(104), SITE(39157)), Value(0.3)}; call(mixc18_34022, undefined, t63185, uint32_t(3)); })}; call(css12_34021, undefined, t63184, uint32_t(1)); }); Value runs5_34035 = Value(array()); double far8_34036 = 476.0; double end2_34037 = (std::ceil((num(add(x12_34030, Value(far8_34036))) / S44_34028)) * S44_34028);
Value a2_34038 = null;
{ double X_34039 = (std::floor(((x02_34029 - far8_34036) / S44_34028)) * S44_34028);
for (; (X_34039 <= end2_34037); (void)(X_34039 = (X_34039 + S44_34028))) {
{
Value q2_34040 = ({ const bool t63190 = (X_34039 < end2_34037); !t63190 ? Value(t63190) : ({ const Value t63189[] = {Value((X_34039 + (S44_34028 / 2.0)))}; call(on14_34015, undefined, t63189, uint32_t(1)); }); });
if (truthy(({ const Value t63191 = q2_34040; !truthy(t63191) ? t63191 : Value(equal(a2_34038, null)); }))) {
(void)(a2_34038 = Value(X_34039));
}
if ((!truthy(q2_34040) && !equal(a2_34038, null))) {
{
if ((((({ double t63192 = X_34039; (t63192 - num(a2_34038)); }) > 400.0) && (X_34039 > x02_34029)) && less(a2_34038, x12_34030, 0))) {
(void)({ const Value t63193 = runs5_34035; ({ const Value t63194[] = {listed({a2_34038, Value(X_34039)})}; invoke(t63193, NM(2), SITE(39158), t63194, uint32_t(1)); }); });
}
(void)(a2_34038 = null);
}
}
}
} }
for (Walk t63195(runs5_34035); t63195.next();) { const Value t63196 = listOf(t63195.now()); Value a0_34041 = element(t63196, 0.0); Value b0_34042 = element(t63196, 1.0);
{
Value zn_34044 = Value(function(w3867, "zn", 1, {Value(Zn_34016), Value(H7_34018), a0_34041, b0_34042}, 2)); Value wall6_34046 = Value(function(w3869, "wall6", 1, {Value(H7_34018), a0_34041, b0_34042}, 2)); Value l_34047 = Value(array()); double v0_34048 = Jmax(num(a0_34041), (std::floor((x02_34029 / S44_34028)) * S44_34028)); double v1_34049 = Jmin(num(b0_34042), num(x12_34030));
{ double X_34059 = v0_34048;
for (; (X_34059 < v1_34049); (void)(X_34059 = (X_34059 + 8.5))) {
(void)({ const Value t63198 = l_34047; ({ const Value t63199[] = {Value(X_34059)}; invoke(t63198, NM(2), SITE(39159), t63199, uint32_t(1)); }); });
} }
(void)({ const Value t63200 = l_34047; ({ const Value t63201[] = {Value(v1_34049)}; invoke(t63200, NM(2), SITE(39160), t63201, uint32_t(1)); }); });
if (less(lengthOf(l_34047, SITE(39161)), Value(2.0), 0)) {
continue;
}
{ double X_34060 = (v0_34048 + (S44_34028 / 2.0));
for (; (X_34060 < v1_34049); (void)(X_34060 = (X_34060 + S44_34028))) {
{
double h4_34061 = f3866(Value(X_34060), H7_34018, a0_34041, b0_34042);
if ((h4_34061 < 5.4)) {
continue;
}
Value P15_34062 = ({ const Value t63203[] = {K2_34014, ({ const Value t63204[] = {Value(X_34060), Value((Zf_34017 - 1.0))}; call(PX_34024, undefined, t63204, uint32_t(2)); }), ({ const Value t63205[] = {({ const Value t63206 = world_34023; ({ const Value t63207[] = {Value(X_34060)}; invoke(t63206, NM(42), SITE(39162), t63207, uint32_t(1)); }); }), Value((Zf_34017 - 1.0))}; call(PY_34025, undefined, t63205, uint32_t(2)); }), Value((num(f3_34026) / num(add(Value((Zf_34017 - 1.0)), dz_34027))))}; call(G.pen6_3895, undefined, t63203, uint32_t(4)); }); double w_34063 = ((h4_34061 < (H7_34018 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t63208 = P15_34062; ({ const Value t63209[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_34061 - 3.0))}), listed({Value((-w_34063)), Value((h4_34061 - 0.8))}), listed({Value(w_34063), Value((h4_34061 - 0.8))}), listed({Value(1.0), Value((h4_34061 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_34032}; invoke(t63208, NM(562), SITE(39163), t63209, uint32_t(2)); }); });
(void)({ const Value t63210 = P15_34062; ({ const Value t63211[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t63213 = ({ const Value t63212[] = {K2_34014}; call(G.near6_3171, undefined, t63212, uint32_t(1)); }); ({ const Value t63214[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t63213, undefined, t63214, uint32_t(1)); }); })}; invoke(t63210, NM(476), SITE(39164), t63211, uint32_t(5)); }); });
(void)({ const Value t63215 = P15_34062; ({ const Value t63216[] = {({ const Value t63217 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t63218[] = {Value(function(w3870, "", 1, {}, 2))}; invoke(t63217, NM(16), SITE(39165), t63218, uint32_t(1)); }); }), ({ const Value t63220 = ({ const Value t63219[] = {K2_34014}; call(G.near6_3171, undefined, t63219, uint32_t(1)); }); ({ const Value t63221[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t63220, undefined, t63221, uint32_t(1)); }); }), Value(2.0)}; invoke(t63215, NM(210), SITE(39166), t63216, uint32_t(3)); }); });
}
} }
Value back6_34051 = Value(function(w3873, "back6", 0, {Value(Zf_34017)}, 2));
(void)f3871(zn_34044, wall6_34046, back6_34051, wall6_34046, under13_34034, c2_34019, l_34047, PX_34024, PY_34025, world_34023);
(void)({ const Value t63222 = c2_34019; invoke(t63222, NM(119), SITE(39167), nullptr, uint32_t(0)); });
{ double X_34075 = v0_34048;
for (; (X_34075 < v1_34049); (void)(X_34075 = (X_34075 + (S44_34028 / 4.0)))) {
if (truthy(f3869(Value(X_34075), H7_34018, a0_34041, b0_34042))) {
{
(void)({ const Value t63224 = c2_34019; ({ const Value t63225[] = {({ const Value t63226[] = {Value(X_34075), Value(f3867(Value(X_34075), Zn_34016, H7_34018, a0_34041, b0_34042))}; call(PX_34024, undefined, t63226, uint32_t(2)); }), ({ double t63227 = X_34075; double t63228 = f3867(Value(X_34075), Zn_34016, H7_34018, a0_34041, b0_34042); f3868(Value(t63227), Value(t63228), Value(f3869(Value(X_34075), H7_34018, a0_34041, b0_34042)), PY_34025, world_34023); })}; invoke(t63224, NM(326), SITE(39168), t63225, uint32_t(2)); }); });
(void)({ const Value t63229 = c2_34019; ({ const Value t63230[] = {({ const Value t63231[] = {Value(X_34075), Value(Zf_34017)}; call(PX_34024, undefined, t63231, uint32_t(2)); }), ({ double t63232 = X_34075; f3868(Value(t63232), Value(Zf_34017), Value(f3869(Value(X_34075), H7_34018, a0_34041, b0_34042)), PY_34025, world_34023); })}; invoke(t63229, NM(276), SITE(39169), t63230, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t63234 = ({ const Value t63233[] = {G.BLACK21_3887, Value(0.22)}; call(css12_34021, undefined, t63233, uint32_t(2)); }); set(c2_34019, NM(289), t63234, SITE(39170)); t63234; });
(void)({ const double t63235 = 1.0; set(c2_34019, NM(290), Value(t63235), SITE(39171)); t63235; });
(void)({ const Value t63236 = c2_34019; invoke(t63236, NM(291), SITE(39172), nullptr, uint32_t(0)); });
if (truthy(({ const Value t63237 = l_34047; ({ const Value t63238[] = {Value(function(w3876, "", 1, {Value(H7_34018), a0_34041, b0_34042}, 2))}; invoke(t63237, NM(73), SITE(39173), t63238, uint32_t(1)); }); }))) {
{
(void)({ Value t63239 = f3874(1.0, H7_34018, a0_34041, b0_34042); f3871(back6_34051, t63239, back6_34051, f3874((-0.2), H7_34018, a0_34041, b0_34042), dk_34033, c2_34019, l_34047, PX_34024, PY_34025, world_34023); });
(void)({ Value t63243 = f3874(0.0, H7_34018, a0_34041, b0_34042); Value t63244 = f3874(0.0, H7_34018, a0_34041, b0_34042); f3871(zn_34044, t63243, back6_34051, t63244, ({ const Value t63241 = ({ const Value t63240[] = {K2_34014}; call(G.near6_3171, undefined, t63240, uint32_t(1)); }); ({ const Value t63242[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t63241, undefined, t63242, uint32_t(1)); }); }), c2_34019, l_34047, PX_34024, PY_34025, world_34023); });
}
}
{ double e_34077 = 0.0;
for (; (e_34077 < 12.0); (e_34077 = (e_34077 + 1.0))) {
{
double way4_34078 = 520.0; double v_34079 = (truthy(double(i32(e_34077) & i32(1.0))) ? 15.5 : (-14.5)); Value X_34080 = ({ double t63250 = (std::floor((num(get(K2_34014, NM(103), SITE(39174))) / way4_34078)) * way4_34078); add(Value(t63250), ({ const Value t63246[] = {Value(({ double t63249 = ({ double t63247 = (num(get(K2_34014, NM(502), SITE(39175))) * v_34079); (t63247 + ((e_34077 * way4_34078) / 12.0)); }); (t63249 + (23.0 * num(({ const Value t63248[] = {Value(5.0), Value(e_34077)}; call(G.hash_268, undefined, t63248, uint32_t(2)); })))); })), Value(way4_34078)}; call(G.mod2_3958, undefined, t63246, uint32_t(2)); })); }); Value q2_34081 = (less(X_34080, Value((num(get(K2_34014, NM(103), SITE(39177))) - (way4_34078 / 2.0))), 0) ? add(X_34080, Value(way4_34078)) : (less(X_34080, add(get(K2_34014, NM(103), SITE(39176)), Value((way4_34078 / 2.0))), 1) ? Value((num(X_34080) - way4_34078)) : X_34080)); Value seen4_34082 = ({ const Value t63251[] = {Value(({ double t63252 = (num(q2_34081) - num(a0_34041)); Jmin(t63252, (num(b0_34042) - num(q2_34081))); })), Value(8.0), Value(34.0)}; call(G.ease_267, undefined, t63251, uint32_t(3)); });
if (((less(q2_34081, Value(v0_34048), 0) || less(q2_34081, Value(v1_34049), 1)) || less(seen4_34082, Value(0.02), 0))) {
continue;
}
double z_34083 = ({ double t63253 = (truthy(double(i32(e_34077) & i32(1.0))) ? 40.0 : 44.0); Jmax(t63253, (f3867(q2_34081, Zn_34016, H7_34018, a0_34041, b0_34042) + 1.4)); }); bool big4_34084 = less(({ const Value t63254[] = {Value(6.0), Value(e_34077)}; call(G.hash_268, undefined, t63254, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t63255 = c2_34019; invoke(t63255, NM(35), SITE(39178), nullptr, uint32_t(0)); });
(void)({ const Value t63256 = c2_34019; const Value t63258 = get(t63256, NM(30), SITE(39179)); const double t63259 = (num(t63258) * num(seen4_34082)); set(t63256, NM(30), Value(t63259), SITE(39180)); t63259; });
(void)({ const Value t63260 = c2_34019; ({ const Value t63261[] = {({ const Value t63262[] = {q2_34081, Value(z_34083)}; call(PX_34024, undefined, t63262, uint32_t(2)); }), f3868(q2_34081, Value(z_34083), Value(f3866(q2_34081, H7_34018, a0_34041, b0_34042)), PY_34025, world_34023)}; invoke(t63260, NM(187), SITE(39181), t63261, uint32_t(2)); }); });
(void)({ const Value t63263 = c2_34019; ({ const Value t63264[] = {Value((-std::atan((({ double t63265 = f3866(add(q2_34081, Value(2.0)), H7_34018, a0_34041, b0_34042); (t63265 - f3866(Value((num(q2_34081) - 2.0)), H7_34018, a0_34041, b0_34042)); }) / 4.0))))}; invoke(t63263, NM(279), SITE(39182), t63264, uint32_t(1)); }); });
Value P15_34085 = ({ const Value t63266[] = {K2_34014, Value(0.0), Value(0.0), Value((num(f3_34026) / num(add(Value(z_34083), dz_34027))))}; call(G.pen6_3895, undefined, t63266, uint32_t(4)); });
(void)({ const Value t63267 = P15_34085; ({ const Value t63268[] = {Value((-3.0)), Value(0.0), Value((big4_34084 ? 7.0 : 4.2)), Value((big4_34084 ? 3.2 : 1.7)), ({ const Value t63270 = ({ const Value t63269[] = {K2_34014}; call(G.near6_3171, undefined, t63269, uint32_t(1)); }); ({ const Value t63271[] = {(big4_34084 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t63273 = G.BAND_3891; element(t63273, double(i32((num(({ const Value t63272[] = {Value(7.0), Value(e_34077)}; call(G.hash_268, undefined, t63272, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t63270, undefined, t63271, uint32_t(1)); }); })}; invoke(t63267, NM(476), SITE(39183), t63268, uint32_t(5)); }); });
if (less(({ const Value t63274[] = {K2_34014}; call(G.eve3_3904, undefined, t63274, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63275[] = {K2_34014, ({ const Value t63276 = P15_34085; ({ const Value t63277[] = {Value(((v_34079 > 0.0) ? (big4_34084 ? 4.0 : 1.2) : (-3.0)))}; invoke(t63276, NM(477), SITE(39184), t63277, uint32_t(1)); }); }), ({ const Value t63278 = P15_34085; ({ const Value t63279[] = {Value(1.0)}; invoke(t63278, NM(560), SITE(39185), t63279, uint32_t(1)); }); }), Value((2.6 * num(get(P15_34085, NM(302), SITE(39186))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t63280[] = {K2_34014}; call(G.eve3_3904, undefined, t63280, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t63275, uint32_t(6)); });
}
(void)({ const Value t63281 = c2_34019; invoke(t63281, NM(40), SITE(39187), nullptr, uint32_t(0)); });
}
} }
(void)f3871(zn_34044, f3874(1.0, H7_34018, a0_34041, b0_34042), zn_34044, wall6_34046, con_34032, c2_34019, l_34047, PX_34024, PY_34025, world_34023);
(void)({ const Value t63282 = c2_34019; invoke(t63282, NM(119), SITE(39188), nullptr, uint32_t(0)); });
(void)({ const Value t63283 = l_34047; ({ const Value t63284[] = {Value(function(w3877, "", 2, {c2_34019, PX_34024, zn_34044, Value(Zn_34016), Value(H7_34018), a0_34041, b0_34042, PY_34025, world_34023}, 2))}; invoke(t63283, NM(21), SITE(39189), t63284, uint32_t(1)); }); });
(void)({ const Value t63286 = ({ const Value t63285[] = {G.BLACK21_3887, Value(0.28)}; call(css12_34021, undefined, t63285, uint32_t(2)); }); set(c2_34019, NM(289), t63286, SITE(39190)); t63286; });
(void)({ const double t63287 = 1.0; set(c2_34019, NM(290), Value(t63287), SITE(39191)); t63287; });
(void)({ const Value t63288 = c2_34019; invoke(t63288, NM(291), SITE(39192), nullptr, uint32_t(0)); });
(void)({ Value t63289 = f3874(1.1, H7_34018, a0_34041, b0_34042); f3871(zn_34044, t63289, zn_34044, f3874(1.0, H7_34018, a0_34041, b0_34042), dk_34033, c2_34019, l_34047, PX_34024, PY_34025, world_34023); });
(void)({ const Value t63290 = c2_34019; invoke(t63290, NM(119), SITE(39193), nullptr, uint32_t(0)); });
{ double X_34088 = v0_34048;
for (; (X_34088 < v1_34049); (void)(X_34088 = (X_34088 + 8.5))) {
{
(void)({ const Value t63292 = c2_34019; ({ const Value t63293[] = {({ const Value t63294[] = {Value(X_34088), Value(f3867(Value(X_34088), Zn_34016, H7_34018, a0_34041, b0_34042))}; call(PX_34024, undefined, t63294, uint32_t(2)); }), ({ double t63295 = X_34088; double t63296 = f3867(Value(X_34088), Zn_34016, H7_34018, a0_34041, b0_34042); f3868(Value(t63295), Value(t63296), Value((f3866(Value(X_34088), H7_34018, a0_34041, b0_34042) + 1.0)), PY_34025, world_34023); })}; invoke(t63292, NM(326), SITE(39194), t63293, uint32_t(2)); }); });
(void)({ const Value t63297 = c2_34019; ({ const Value t63298[] = {({ const Value t63299[] = {Value(X_34088), Value(f3867(Value(X_34088), Zn_34016, H7_34018, a0_34041, b0_34042))}; call(PX_34024, undefined, t63299, uint32_t(2)); }), ({ double t63300 = X_34088; double t63301 = f3867(Value(X_34088), Zn_34016, H7_34018, a0_34041, b0_34042); f3868(Value(t63300), Value(t63301), Value(f3869(Value(X_34088), H7_34018, a0_34041, b0_34042)), PY_34025, world_34023); })}; invoke(t63297, NM(276), SITE(39195), t63298, uint32_t(2)); }); });
}
} }
(void)({ const Value t63303 = ({ const Value t63302[] = {G.BLACK21_3887, Value(0.12)}; call(css12_34021, undefined, t63302, uint32_t(2)); }); set(c2_34019, NM(289), t63303, SITE(39196)); t63303; });
(void)({ const Value t63304 = c2_34019; invoke(t63304, NM(291), SITE(39197), nullptr, uint32_t(0)); });
if (less(({ const Value t63305[] = {K2_34014}; call(G.eve3_3904, undefined, t63305, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_34089 = (std::ceil((v0_34048 / 34.0)) * 34.0);
for (; (X_34089 < v1_34049); (void)(X_34089 = (X_34089 + 34.0))) {
{
double z_34090 = f3867(Value(X_34089), Zn_34016, H7_34018, a0_34041, b0_34042); Value x_34091 = ({ const Value t63307[] = {Value(X_34089), Value(z_34090)}; call(PX_34024, undefined, t63307, uint32_t(2)); }); Value y_34092 = ({ double t63308 = X_34089; f3868(Value(t63308), Value(z_34090), Value((f3866(Value(X_34089), H7_34018, a0_34041, b0_34042) + 8.0)), PY_34025, world_34023); });
(void)({ const Value t63309 = c2_34019; invoke(t63309, NM(119), SITE(39198), nullptr, uint32_t(0)); });
(void)({ const Value t63310 = c2_34019; ({ const Value t63311[] = {x_34091, ({ double t63312 = X_34089; f3868(Value(t63312), Value(z_34090), Value((f3866(Value(X_34089), H7_34018, a0_34041, b0_34042) + 1.0)), PY_34025, world_34023); })}; invoke(t63310, NM(326), SITE(39199), t63311, uint32_t(2)); }); });
(void)({ const Value t63313 = c2_34019; ({ const Value t63314[] = {x_34091, y_34092}; invoke(t63313, NM(276), SITE(39200), t63314, uint32_t(2)); }); });
(void)({ const Value t63315 = c2_34019; ({ const Value t63316[] = {add(x_34091, Value((1.6 * m3_34031))), Value((num(y_34092) - (0.3 * m3_34031)))}; invoke(t63315, NM(276), SITE(39201), t63316, uint32_t(2)); }); });
(void)({ const Value t63317 = dk_34033; set(c2_34019, NM(289), t63317, SITE(39202)); t63317; });
(void)({ const double t63318 = 1.4; set(c2_34019, NM(290), Value(t63318), SITE(39203)); t63318; });
(void)({ const Value t63319 = c2_34019; invoke(t63319, NM(291), SITE(39204), nullptr, uint32_t(0)); });
(void)({ const Value t63320[] = {K2_34014, add(x_34091, Value((1.6 * m3_34031))), y_34092, Value((3.4 * m3_34031)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t63321[] = {K2_34014}; call(G.eve3_3904, undefined, t63321, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t63320, uint32_t(6)); });
}
} }
}
{ double X_34093 = ((std::ceil((v0_34048 / 238.0)) * 238.0) - 178.0);
for (; (X_34093 < v1_34049); (void)(X_34093 = (X_34093 + 238.0))) {
{
if ((((X_34093 < v0_34048) || (f3866(Value((X_34093 - 4.0)), H7_34018, a0_34041, b0_34042) < (H7_34018 - 0.1))) || (f3866(Value((X_34093 + 8.0)), H7_34018, a0_34041, b0_34042) < (H7_34018 - 0.1)))) {
continue;
}
Value P15_34094 = ({ const Value t63323[] = {K2_34014, ({ const Value t63324[] = {Value(X_34093), Value(Zn_34016)}; call(PX_34024, undefined, t63324, uint32_t(2)); }), f3868(Value(X_34093), Value(Zn_34016), Value(H7_34018), PY_34025, world_34023), Value(m3_34031)}; call(G.pen6_3895, undefined, t63323, uint32_t(4)); });
(void)({ const Value t63325 = P15_34094; ({ const Value t63326[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_34033, Value(1.8)}; invoke(t63325, NM(210), SITE(39205), t63326, uint32_t(3)); }); });
(void)f3878(K2_34014, P15_34094, (-1.6), 3.4, 6.8, 3.0, X_34093, undefined);
}
} }
}
}
return undefined;
}
// function 123651
Value w3888(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34189 = c.fn->held_()[0]; const Value P15_34190 = c.fn->held_()[1]; const Value G22_34193 = c.fn->held_()[2]; const double n3_34196 = num(c.fn->held_()[3]); const Value X_34194 = c.fn->held_()[4]; const Value r4_34191 = c.fn->held_()[5];   
return ({ const Value t63667[] = {K2_34189, P15_34190, Value((num(G22_34193) * 0.5)), Value((num(G22_34193) * 0.46)), Value((n3_34196 + 1.0)), X_34194, Value((6.0 + double(i32((num(({ const Value t63668[] = {Value(4.0)}; call(r4_34191, undefined, t63668, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3984, undefined, t63667, uint32_t(7)); });
}
// r4 124059
Value f3933(double n3_34488, double s2_34479) { Globals& G = *now_; 
return ({ const Value t64365[] = {Value(s2_34479), Value(n3_34488), Value(65.0)}; call(G.hash_268, undefined, t64365, uint32_t(3)); });
}
// f3 127136
Value f4016(Value q2_35234, double d_35235, Value K2_35218) { Globals& G = *now_; if (missing(d_35235)) d_35235 = 0.3; 
return ({ const Value t66568 = K2_35218; ({ const Value t66569[] = {({ const Value t66570 = K2_35218; ({ const Value t66571[] = {({ const Value t66572 = get(K2_35218, NM(207), SITE(40866)); ({ const Value t66573[] = {q2_35234}; invoke(t66572, NM(193), SITE(40867), t66573, uint32_t(1)); }); }), G.BLACK21_3887, Value(d_35235)}; invoke(t66570, NM(556), SITE(40868), t66571, uint32_t(3)); }); })}; invoke(t66568, NM(555), SITE(40869), t66569, uint32_t(1)); }); });
}
// function 129132
Value w4046(const Call& c) { (void)c;   const double M7_35461 = num(c.fn->held_()[0]); const double wide4_35453 = num(c.fn->held_()[1]); const Value k_35471 = c.fn->held_()[2]; const Value e_35472 = c.fn->held_()[3]; const double h4_35452 = num(c.fn->held_()[4]); const Value u_35470 = c.fn->held_()[5]; const Value put7_35456 = c.fn->held_()[6]; const Value q2_35457 = c.fn->held_()[7]; const Value side8_35451 = c.fn->held_()[8]; const double d0_35458 = num(c.fn->held_()[9]); const Value y02_35459 = c.fn->held_()[10]; const double lean6_35462 = num(c.fn->held_()[11]); const Value seed2_35454 = c.fn->held_()[12];  Value __35473 = c[0]; Value i_35474 = c[1]; 
double a2_35475 = ((num(i_35474) / M7_35461) * 6.2832); double b_35476 = ({ double t66852 = ((wide4_35453 / 2.0) * num(k_35471)); (t66852 * (0.8 + (0.4 * ({ double t66851 = (0.6 * num(f4044(Value(5.0), i_35474, seed2_35454))); (t66851 + (0.4 * num(f4044(add(Value(6.0), e_35472), i_35474, seed2_35454)))); })))); }); double y_35477 = (h4_35452 * num(add(u_35470, Value((truthy(({ const Value t66854 = e_35472; !truthy(t66854) ? t66854 : Value(less(e_35472, Value(5.0), 0)); })) ? ({ double t66853 = (less(e_35472, Value(2.0), 1) ? 0.15 : 0.1); (t66853 * (num(f4044(add(Value(12.0), e_35472), i_35474, seed2_35454)) - 0.5)); }) : 0.0)))));
return ({ const Value t66855[] = {q2_35457, Value(((num(side8_35451) * num(add((less(side8_35451, Value(0.0), 0) ? get(q2_35457, NM(1784), SITE(40973)) : get(q2_35457, NM(1785), SITE(40974))), Value(d0_35458)))) + (b_35476 * std::sin(a2_35475)))), Value(((num(y02_35459) - (truthy(e_35472) ? 0.0 : 6.0)) + y_35477)), Value(((b_35476 * std::cos(a2_35475)) + (((lean6_35462 * num(u_35470)) * wide4_35453) * 0.5)))}; call(put7_35456, undefined, t66855, uint32_t(4)); });
}
// tone3 130017
Value f4204(double up6_36447, double dn_36448, double e_36449, double k_36427, Value lit8_36421, Value leaf4_36413, Value r4_36414, Value sc_36402, Value base11_36425, double top3_36423) { 
double s2_36450 = (({ double t68434 = ({ double t68433 = (k_36427 * num(lit8_36421)); (t68433 * (truthy(leaf4_36413) ? (0.84 + (0.32 * num(({ const Value t68432[] = {Value((41.0 + e_36449))}; call(r4_36414, undefined, t68432, uint32_t(1)); })))) : 1.0)); }); (t68434 * (truthy(leaf4_36413) ? (0.74 + (0.32 * up6_36447)) : (0.7 + (0.36 * up6_36447)))); }) * (1.0 - (0.1 * dn_36448)));
return ({ const Value t68435 = sc_36402; ({ const Value t68436[] = {listed({Value((num(element(base11_36425, 0.0)) * s2_36450)), Value((num(element(base11_36425, 1.0)) * s2_36450)), Value((num(element(base11_36425, 2.0)) * s2_36450))}), Value((top3_36423 * up6_36447))}; invoke(t68435, NM(584), SITE(42211), t68436, uint32_t(2)); }); });
}
// blocks3 130194
Value w4227(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36716 = c[0]; Value out10_36717 = c[1]; Value S03_36718 = c[2]; Value S110_36719 = c[3]; const Value t68845 = c[4]; needObject(t68845); Value tun_36720 = get(t68845, NM(1793), SITE(42483)); Value bri_36721 = get(t68845, NM(1810), SITE(42484)); Value town2_36722 = get(t68845, NM(487), SITE(42485)); Value stops2_36723 = get(t68845, NM(1811), SITE(42486)); Value rl2_36724 = c[5]; 
Value w_36725 = get(sc_36716, NM(4), SITE(42487)); Value sd_36726 = get(w_36725, NM(492), SITE(42488)); Value keep4_36727 = f4222(sc_36716, S03_36718, S110_36719);
for (Walk t68846(listed({Value((-1.0)), Value(1.0)})); t68846.next();) { Value side8_36728 = t68846.now();
{ Box* s2_36729 = box(Value(std::ceil(num(S03_36718))));
for (bool t68847 = false;; t68847 = true) { if (t68847) { s2_36729 = box(s2_36729->v); (s2_36729->v = Value((num(s2_36729->v) + 1.0)));
 } if (!less(s2_36729->v, S110_36719, 0)) break;
{
const Value t68850 = listOf(({ const Value t68848 = w_36725; ({ const Value t68849[] = {s2_36729->v}; invoke(t68848, NM(684), SITE(42489), t68849, uint32_t(1)); }); })); Value a2_36731 = element(t68850, 0.0); Value b_36732 = element(t68850, 1.0); Value t_36733 = element(t68850, 2.0); Value l_36734 = ({ Value t68852; t68852 = ({ const Value t68855 = ({ const Value t68854 = ({ Value t68853 = get(get(sc_36716, NM(104), SITE(42490)), NM(646), SITE(42491)); element(t68853, (less(f4228(Value(0.0), sd_36726, s2_36729, side8_36728), t_36733, 0) ? b_36732 : a2_36731)); }); if (t68854.none()) goto L68851; get(t68854, NM(450), SITE(42492)); }); if (t68855.none()) goto L68851; ({ const Value t68856[] = {Value(function(w4229, "", 1, {}, 2))}; invoke(t68855, NM(208), SITE(42493), t68856, uint32_t(1)); }); }); L68851: t68852; });
if ((!truthy(l_36734) || ({ Value t68859 = f4228(Value(1.0), sd_36726, s2_36729, side8_36728); less(t68859, Value(({ double t68858 = (num(element(l_36734, 3.0)) * 0.42); (t68858 * (0.65 + (1.3 * num(({ const Value t68857[] = {sd_36726, Value(758.0), Value(((num(s2_36729->v) / 9.0) + 6.6))}; call(G.noise_269, undefined, t68857, uint32_t(3)); }))))); })), 1); }))) {
continue;
}
Value high4_36735 = ({ const Value t68860[] = {element(l_36734, 1.0), element(l_36734, 2.0), Value(Jpow(num(f4228(Value(2.0), sd_36726, s2_36729, side8_36728)), 2.0))}; call(G.mix3_265, undefined, t68860, uint32_t(3)); }); double D11_36736 = ({ double t68861 = (1.6 + (2.0 * num(high4_36735))); (t68861 + (15.0 * Jpow(num(f4228(Value(3.0), sd_36726, s2_36729, side8_36728)), 1.3))); });
if (truthy(({ const Value t68881 = ({ const Value t68879 = ({ const Value t68873 = ({ const Value t68870 = ({ const Value t68866 = ({ const Value t68862 = tun_36720; ({ const Value t68863[] = {Value(function(w4230, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36729), 0)}, 2))}; invoke(t68862, NM(73), SITE(42494), t68863, uint32_t(1)); }); }); truthy(t68866) ? t68866 : ({ const Value t68864 = bri_36721; ({ const Value t68865[] = {Value(function(w4231, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36729), 0)}, 2))}; invoke(t68864, NM(73), SITE(42495), t68865, uint32_t(1)); }); }); }); truthy(t68870) ? t68870 : ({ const bool t68869 = less(side8_36728, Value(0.0), 1); !t68869 ? Value(t68869) : ({ const Value t68867 = stops2_36723; ({ const Value t68868[] = {Value(function(w4232, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36729), 0)}, 2))}; invoke(t68867, NM(73), SITE(42496), t68868, uint32_t(1)); }); }); }); }); truthy(t68873) ? t68873 : ({ const Value t68871 = town2_36722; ({ const Value t68872[] = {Value(function(w4233, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36729), 0)}, 2))}; invoke(t68871, NM(73), SITE(42497), t68872, uint32_t(1)); }); }); }); truthy(t68879) ? t68879 : Value(less(({ const Value t68878 = ({ Value t68875; t68875 = ({ const Value t68876 = get(sc_36716, NM(271), SITE(42498)); if (t68876.none()) goto L68874; ({ const Value t68877[] = {s2_36729->v, side8_36728}; invoke(t68876, NM(1500), SITE(42499), t68877, uint32_t(2)); }); }); L68874: t68875; }); truthy(t68878) ? t68878 : Value(0.0); }), Value(0.0), 1)); }); truthy(t68881) ? t68881 : ({ const Value t68880[] = {keep4_36727, s2_36729->v, Value(D11_36736), side8_36728}; call(G.held3_4242, undefined, t68880, uint32_t(4)); }); }))) {
continue;
}
Value p_36737 = ({ const Value t68882 = sc_36716; ({ const Value t68883[] = {s2_36729->v, out10_36717}; invoke(t68882, NM(178), SITE(42500), t68883, uint32_t(2)); }); }); Value o_36738 = add((less(side8_36728, Value(0.0), 0) ? get(p_36737, NM(1784), SITE(42501)) : get(p_36737, NM(1785), SITE(42502))), Value(D11_36736)); Value h4_36739 = ({ const Value t68884 = sc_36716; ({ const Value t68885[] = {p_36737, side8_36728, o_36738, s2_36729->v}; invoke(t68884, NM(1264), SITE(42503), t68885, uint32_t(4)); }); }); double hx7_36740 = (num(({ const Value t68886 = sc_36716; ({ const Value t68887[] = {({ const Value t68888 = sc_36716; ({ const Value t68889[] = {add(s2_36729->v, Value(2.0)), out10_36717}; invoke(t68888, NM(178), SITE(42504), t68889, uint32_t(2)); }); }), side8_36728, o_36738, add(s2_36729->v, Value(2.0))}; invoke(t68886, NM(1264), SITE(42505), t68887, uint32_t(4)); }); })) - num(h4_36739)); double hd_36741 = (num(({ const Value t68890 = sc_36716; ({ const Value t68891[] = {p_36737, side8_36728, add(o_36738, Value(2.0)), s2_36729->v}; invoke(t68890, NM(1264), SITE(42506), t68891, uint32_t(4)); }); })) - num(h4_36739)); double z_36742 = ((less(side8_36728, Value(0.0), 0) ? 36.0 : 49.0) + D11_36736);
if (truthy(({ const Value t68903 = ({ const bool t68900 = ((Jhypot(hx7_36740, hd_36741) > 1.6) || !equal(({ const Value t68892 = sc_36716; ({ const Value t68893[] = {s2_36729->v, ({ const Value t68894 = sc_36716; ({ const Value t68895[] = {p_36737, Value((num(side8_36728) * num(o_36738)))}; invoke(t68894, NM(1807), SITE(42507), t68895, uint32_t(2)); }); }), h4_36739}; invoke(t68892, NM(1592), SITE(42508), t68893, uint32_t(3)); }); }), null)); t68900 ? Value(t68900) : ({ const Value t68899 = ({ const bool t68896 = less(side8_36728, Value(0.0), 0); !t68896 ? Value(t68896) : lengthOf(rl2_36724, SITE(42509)); }); !truthy(t68899) ? t68899 : Value(less(({ const Value t68897 = get(sc_36716, NM(342), SITE(42510)); ({ const Value t68898[] = {rl2_36724, s2_36729->v, add(Value(30.0), o_36738)}; invoke(t68897, NM(530), SITE(42511), t68898, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t68903) ? t68903 : get(({ const Value t68901 = sc_36716; ({ const Value t68902[] = {s2_36729->v, Value(z_36742), h4_36739, side8_36728}; invoke(t68901, NM(1787), SITE(42512), t68902, uint32_t(4)); }); }), NM(586), SITE(42513)); }))) {
continue;
}
{ Box* m3_36749 = box(Value(0.0)); double M7_36750 = (1.0 + double(i32((num(f4228(Value(4.0), sd_36726, s2_36729, side8_36728)) * 2.4)) | i32(0.0)));
for (bool t68904 = false;; t68904 = true) { if (t68904) { m3_36749 = box(m3_36749->v); (m3_36749->v = Value((num(m3_36749->v) + 1.0)));
 } if (!less(m3_36749->v, Value(M7_36750), 0)) break;
(void)({ Value t68905 = s2_36729->v; double t68906 = (num(high4_36735) * (truthy(m3_36749->v) ? 0.45 : 1.0)); Value t68907 = Value(function(w4234, "", 1, {Value(reinterpret_cast<uint64_t>(m3_36749), 0), sd_36726, Value(reinterpret_cast<uint64_t>(s2_36729), 0), side8_36728}, 2)); f4199(sc_36716, out10_36717, p_36737, side8_36728, o_36738, num(t68905), z_36742, h4_36739, Value((hx7_36740 / 2.0)), Value((hd_36741 / 2.0)), t68906, null, t68907, num(m3_36749->v)); });
} }
}
} }
}
return undefined;
}
// r4 130304
Value f4259(Value e_36918, Value b_36901, Box* j_36903, Value bank7_36905, Box* m3_36906, Value side8_36902) { Globals& G = *now_; 
return ({ const Value t69210[] = {Value(double(i32(num(get(b_36901, NM(103), SITE(42725)))) | i32(0.0))), add(Value(1800.0), e_36918), ({ Value t69211 = add(Value((num(j_36903->v) * 8.0)), bank7_36905); add(t69211, Value((2.0 * num(m3_36906->v)))); }), side8_36902}; call(G.hash_268, undefined, t69210, uint32_t(4)); });
}
// ringP 131928
Value f4378(double i_37826, Value k_37827, Value A3_37768, double am_37775, double half6_37774) { 
const Value t70735 = listOf(element(A3_37768, i_37826)); Value x_37828 = element(t70735, 0.0); Value y_37829 = element(t70735, 1.0); double dx_37830 = (num(x_37828) - am_37775); double dy_37831 = Jmax(0.0, (num(y_37829) - 2.75)); double n3_37832 = ({ const double t70736 = Jhypot((dx_37830 / half6_37774), (dy_37831 / 2.95)); truthy(t70736) ? t70736 : 1.0; }); double nx_37833 = ((dx_37830 / half6_37774) / n3_37832); double ny_37834 = ((dy_37831 / 2.95) / n3_37832); double g_37835 = ({ const double t70737 = Jhypot(nx_37833, ny_37834); truthy(t70737) ? t70737 : 1.0; });
return listed({add(x_37828, Value(((nx_37833 / g_37835) * num(k_37827)))), add(y_37829, Value(((ny_37834 / g_37835) * num(k_37827))))});
}
// function 132185
Value w4411(const Call& c) { Globals& G = *now_; (void)c;   const Value e_38130 = c.fn->held_()[0]; const Value s2_38128 = c.fn->held_()[1];  Value h4_38132 = c[0]; 
return Value((equal(get(h4_38132, NM(271), SITE(43934)), e_38130) && ({ double t71322 = std::fabs((num(get(h4_38132, NM(477), SITE(43935))) - num(s2_38128))); less(Value(t71322), add(get(({ const Value t71321[] = {h4_38132}; call(G.niche_1019, undefined, t71321, uint32_t(1)); }), NM(295), SITE(43936)), Value(0.7)), 0); })));
}
// function 134559
Value w4453(const Call& c) { (void)c;   const Value q2_38461 = c.fn->held_()[0]; const Value L5_38459 = c.fn->held_()[1]; const Value R6_38460 = c.fn->held_()[2]; const Value out10_38458 = c.fn->held_()[3]; const double d_38483 = num(c.fn->held_()[4]);  Value i_38484 = c[0]; Value X_38485 = c[1]; Value h4_38486 = c[2]; 
(void)f4451(X_38485, (equal(q2_38461, TX(2601)) ? 0.5 : 0.58), MISSING, out10_38458, L5_38459, R6_38460);
for (Walk t71768(({ const Value t71771 = listed({listed({L5_38459, Value((-1.85))}), listed({Value((-1.85)), R6_38460})}); invoke(t71771, NM(71), SITE(44149), nullptr, uint32_t(0)); })); t71768.next();) { const Value t71769 = listOf(t71768.now()); Value j_38487 = element(t71769, 0.0); const Value t71770 = listOf(element(t71769, 1.0)); Value o0_38488 = element(t71770, 0.0); Value o1_38489 = element(t71770, 1.0);
{
double v_38490 = (0.93 + (0.15 * num(({ const Value t71772[] = {j_38487}; call(h4_38486, undefined, t71772, uint32_t(1)); }))));
if (less(({ const Value t71773[] = {j_38487, Value(1.0)}; call(h4_38486, undefined, t71773, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t71774 = out10_38458; ({ const Value t71775[] = {made(SHAPE(683), {listed({listed({X_38485, o0_38488}), listed({add(X_38485, Value(d_38483)), o0_38488}), listed({add(X_38485, Value(d_38483)), o1_38489}), listed({X_38485, o1_38489})}), listed({Value(v_38490), Value(v_38490), Value((v_38490 * 0.995))})})}; invoke(t71774, NM(2), SITE(44150), t71775, uint32_t(1)); }); });
}
if ((equal(q2_38461, TX(46)) && less(({ const Value t71776[] = {j_38487, Value(2.0)}; call(h4_38486, undefined, t71776, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_38491 = add(o0_38488, Value(({ double t71778 = (num(o1_38489) - num(o0_38488)); (t71778 * num(({ const Value t71777[] = {j_38487, Value(3.0)}; call(h4_38486, undefined, t71777, uint32_t(2)); }))); })));
(void)({ const Value t71779 = out10_38458; ({ const Value t71780[] = {made(SHAPE(684), {listed({listed({X_38485, u_38491}), listed({add(X_38485, Value((d_38483 * 0.5))), add(u_38491, Value((0.5 * (num(({ const Value t71781[] = {j_38487, Value(4.0)}; call(h4_38486, undefined, t71781, uint32_t(2)); })) - 0.5))))}), listed({add(X_38485, Value(d_38483)), add(u_38491, Value((1.4 * (num(({ const Value t71782[] = {j_38487, Value(5.0)}; call(h4_38486, undefined, t71782, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t71779, NM(2), SITE(44151), t71780, uint32_t(1)); }); });
}
}
if ((equal(q2_38461, TX(46)) && less(({ const Value t71783[] = {j_38487, Value(6.0)}; call(h4_38486, undefined, t71783, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t71787 = (num(X_38485) - 0.12); Value t71788 = add(o0_38488, Value(({ double t71785 = (num(o1_38489) - num(o0_38488)); (t71785 * num(({ const Value t71784[] = {j_38487, Value(7.0)}; call(h4_38486, undefined, t71784, uint32_t(2)); }))); }))); double t71789 = (0.16 + (0.3 * num(({ const Value t71786[] = {j_38487, Value(8.0)}; call(h4_38486, undefined, t71786, uint32_t(2)); })))); f4448(Value(t71787), t71788, 0.24, t71789, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out10_38458); });
}
if ((equal(q2_38461, TX(2602)) && less(({ const Value t71790[] = {j_38487, Value(2.0)}; call(h4_38486, undefined, t71790, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t71793 = add(X_38485, Value((6.0 * num(({ const Value t71791[] = {j_38487, Value(3.0)}; call(h4_38486, undefined, t71791, uint32_t(2)); }))))); Value t71794 = add(o0_38488, Value((2.0 * num(({ const Value t71792[] = {j_38487, Value(4.0)}; call(h4_38486, undefined, t71792, uint32_t(2)); }))))); f4448(t71793, t71794, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out10_38458); });
}
}
}
return undefined;
}
// function 137250
Value w4581(const Call& c) { (void)c;     Value a2_39511 = c[0]; Value b_39512 = c[1]; 
return Value(({ double t73455 = ({ Value t73453 = get(a2_39511, NM(4), SITE(45172)); (num(t73453) * num(get(a2_39511, NM(140), SITE(45173)))); }); (t73455 - ({ Value t73454 = get(b_39512, NM(4), SITE(45174)); (num(t73454) * num(get(b_39512, NM(140), SITE(45175)))); })); }));
}
// function 137600
Value w4613(const Call& c) { (void)c;   const Value xs_39630 = c.fn->held_()[0];  Value x_39648 = c[0]; Value i_39649 = c[1]; 
return Value((truthy(i_39649) ? (num(x_39648) - num(element(xs_39630, (num(i_39649) - 1.0)))) : 0.0));
}
// root 137926
Value f4687(Value s2_40059) { 
while (truthy(get(s2_40059, NM(176), SITE(46033)))) {
(void)(s2_40059 = get(s2_40059, NM(176), SITE(46034)));
}
return s2_40059;
}
// function 139689
Value w4840(const Call& c) { (void)c;   const double h4_40948 = num(c.fn->held_()[0]); const Value q2_40947 = c.fn->held_()[1]; const Value out10_40876 = c.fn->held_()[2]; const Value cache2_40881 = c.fn->held_()[3]; const Value sc_40874 = c.fn->held_()[4]; const Value S03_40878 = c.fn->held_()[5];  const Value t76230 = listOf(c[0]); Value X_40949 = element(t76230, 0.0); Value o_40950 = element(t76230, 1.0); Value i_40951 = c[1]; 
return f4848(X_40949, o_40950, add(Value(h4_40948), ({ const Value t76234 = ({ Value t76232; t76232 = ({ const Value t76233 = get(q2_40947, NM(8), SITE(47342)); if (t76233.none()) goto L76231; element(t76233, i_40951); }); L76231: t76232; }); truthy(t76234) ? t76234 : Value(0.0); })), out10_40876, cache2_40881, sc_40874, S03_40878);
}
// dim15 139560
Value f4849(Value c2_41000, double f3_41001) { 
return listed({Value((num(element(c2_41000, 0.0)) * f3_41001)), Value((num(element(c2_41000, 1.0)) * f3_41001)), Value((num(element(c2_41000, 2.0)) * f3_41001))});
}
// fill 143848
Value f5020(double z0_42154, Value z1_42155, Value y_42156, double i_42157, Value D11_42120, Value high4_42103, Value S44_42102, Value A3_42104) { Globals& G = *now_; 
if (less(element(D11_42120, (i_42157 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_42158 = Jround(num(f5015(Value(z0_42154), A3_42104))); double b_42159 = Jround(num(f5015(z1_42155, A3_42104))); double row9_42160 = (num(({ const Value t77934[] = {Value(Jround(f5016(y_42156, A3_42104))), Value(0.0), Value((num(high4_42103) - 1.0))}; call(G.clamp4_264, undefined, t77934, uint32_t(3)); })) * num(S44_42102));
{ double x_42161 = Jmax(0.0, a2_42158);
for (; ({ double t77936 = x_42161; (t77936 <= Jmin((num(S44_42102) - 1.0), b_42159)); }); (x_42161 = (x_42161 + 1.0))) {
{
double q2_42162 = ((row9_42160 + x_42161) * 4.0);
(void)({ const Value t77937 = element(D11_42120, i_42157); put(D11_42120, Value(q2_42162), t77937); t77937; });
(void)({ const Value t77938 = element(D11_42120, (i_42157 + 1.0)); put(D11_42120, Value((q2_42162 + 1.0)), t77938); t77938; });
(void)({ const Value t77939 = element(D11_42120, (i_42157 + 2.0)); put(D11_42120, Value((q2_42162 + 2.0)), t77939); t77939; });
(void)({ const double t77940 = 255.0; put(D11_42120, Value((q2_42162 + 3.0)), Value(t77940)); t77940; });
}
} }
return undefined;
}
// function 144054
Value w5053(const Call& c) { (void)c;   const Value n4_42357 = c.fn->held_()[0]; const Value K2_42330 = c.fn->held_()[1]; const double back6_42332 = num(c.fn->held_()[2]);  Value w_42358 = c[0]; 
return made(SHAPE(754), {Value(((num(({ Value t78078 = (truthy(n4_42357) ? element(get(element(get(K2_42330, NM(798), SITE(48541)), 0.0), NM(418), SITE(48542)), 0.0) : Value(0.0)); add(t78078, element(w_42358, 0.0)); })) * 100.0) - back6_42332)), Value((num(element(w_42358, 1.0)) * 100.0))});
}
// add11 145295
Value f5271(Value side8_43564, Value ends4_43565, Value body4_43566, Value trim_43567, Value o_43568, double mid6_43569, Value n3_43570, Value gl_43555, Value q2_43556, Value out10_43557) { Globals& G = *now_; 
Value sh4_43571 = ({ const Value t79974[] = {gl_43555, made(SHAPE(780), {side8_43564, ends4_43565, body4_43566, trim_43567, get(q2_43556, NM(34), SITE(49549)), o_43568})}; call(G.shape10_8142, undefined, t79974, uint32_t(2)); });
(void)eraseName(sh4_43571, NM(735));
(void)({ const Value t79976 = ({ const Value t79975 = get(get(sh4_43571, NM(1889), SITE(49550)), NM(80), SITE(49551)); !t79975.none() ? t79975 : get(sh4_43571, NM(1889), SITE(49552)); }); set(sh4_43571, NM(1889), t79976, SITE(49553)); t79976; });
(void)({ const Value t79978 = ({ const Value t79977 = get(get(sh4_43571, NM(1434), SITE(49554)), NM(80), SITE(49555)); !t79977.none() ? t79977 : get(sh4_43571, NM(1434), SITE(49556)); }); set(sh4_43571, NM(1434), t79978, SITE(49557)); t79978; });
(void)({ const double t79979 = mid6_43569; set(sh4_43571, NM(58), Value(t79979), SITE(49558)); t79979; });
(void)({ const Value t79980 = n3_43570; set(sh4_43571, NM(126), t79980, SITE(49559)); t79980; });
(void)({ const Value t79981 = get(ends4_43565, NM(146), SITE(49560)); set(sh4_43571, NM(146), t79981, SITE(49561)); t79981; });
(void)({ const Value t79982 = out10_43557; ({ const Value t79983[] = {sh4_43571}; invoke(t79982, NM(2), SITE(49562), t79983, uint32_t(1)); }); });
return undefined;
}
// function 146181
Value w5291(const Call& c) { (void)c;     Value i_43654 = c[0]; 
return Value((equal(get(i_43654, NM(83), SITE(49633)), TX(54)) || equal(get(i_43654, NM(83), SITE(49634)), TX(55))));
}
// prop 151845
Value f5361(Value c2_44372, Value a2_44373, Value k_44374) { Globals& G = *now_; 
bool left_44375 = (equal(get(a2_44373, NM(84), SITE(50708)), TX(2774)) || equal(get(a2_44373, NM(84), SITE(50709)), TX(267))); Value x_44376 = (left_44375 ? get(a2_44373, NM(1240), SITE(50710)) : get(a2_44373, NM(1989), SITE(50711))); Value y_44377 = (left_44375 ? get(a2_44373, NM(1241), SITE(50712)) : get(a2_44373, NM(852), SITE(50713))); double d_44378 = ((G.Fc_5059 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t81611 = (less(k_44374, Value(14.0), 0) ? 1.0 : 1.2); set(c2_44372, NM(290), Value(t81611), SITE(50714)); t81611; });
(void)({ const Value t81612 = get(get(a2_44373, NM(256), SITE(50715)), NM(49), SITE(50716)); set(c2_44372, NM(289), t81612, SITE(50717)); t81612; });
(void)({ const Value t81615 = ({ const Value t81614 = ({ Value t81613 = made(SHAPE(792), {TX(824), TX(824), get(get(a2_44373, NM(256), SITE(50718)), NM(297), SITE(50719)), TX(2779), TX(2780), TX(2781), TX(2782)}); element(t81613, get(a2_44373, NM(84), SITE(50720))); }); truthy(t81614) ? t81614 : TX(2783); }); set(c2_44372, NM(27), t81615, SITE(50721)); t81615; });
(void)({ const Value t81616 = c2_44372; invoke(t81616, NM(119), SITE(50722), nullptr, uint32_t(0)); });
if (equal(get(a2_44373, NM(84), SITE(50723)), TX(1074))) {
{
(void)({ const Value t81617 = c2_44372; ({ const Value t81618[] = {Value((num(x_44376) - (0.045 * num(k_44374)))), Value((num(y_44377) - (0.1 * num(k_44374)))), Value((0.09 * num(k_44374))), Value((0.11 * num(k_44374)))}; invoke(t81617, NM(120), SITE(50724), t81618, uint32_t(4)); }); });
}
}
if (equal(get(a2_44373, NM(84), SITE(50725)), TX(2784))) {
(void)({ double t81619 = (num(y_44377) - (0.04 * num(k_44374))); f5360(c2_44372, x_44376, t81619, (0.12 * num(k_44374)), 0.3); });
}
if (equal(get(a2_44373, NM(84), SITE(50726)), TX(1140))) {
{
double w_44379 = (0.28 * num(k_44374)); double h4_44380 = (0.33 * num(k_44374)); Value t_44381 = add(y_44377, Value((0.05 * num(k_44374))));
(void)({ const Value t81620 = c2_44372; ({ const Value t81621[] = {Value((num(x_44376) - (w_44379 * 0.5))), t_44381, Value(w_44379), Value(h4_44380)}; invoke(t81620, NM(120), SITE(50727), t81621, uint32_t(4)); }); });
(void)({ const Value t81622 = c2_44372; ({ const Value t81623[] = {Value((num(x_44376) - (w_44379 * 0.28))), t_44381}; invoke(t81622, NM(326), SITE(50728), t81623, uint32_t(2)); }); });
(void)({ const Value t81624 = c2_44372; ({ const Value t81625[] = {Value((num(x_44376) - (w_44379 * 0.2))), y_44377}; invoke(t81624, NM(276), SITE(50729), t81625, uint32_t(2)); }); });
(void)({ const Value t81626 = c2_44372; ({ const Value t81627[] = {add(x_44376, Value((w_44379 * 0.2))), y_44377}; invoke(t81626, NM(276), SITE(50730), t81627, uint32_t(2)); }); });
(void)({ const Value t81628 = c2_44372; ({ const Value t81629[] = {add(x_44376, Value((w_44379 * 0.28))), t_44381}; invoke(t81628, NM(276), SITE(50731), t81629, uint32_t(2)); }); });
(void)({ const Value t81630 = c2_44372; ({ const Value t81631[] = {Value((num(x_44376) - (w_44379 * 0.32))), add(t_44381, Value((h4_44380 * 0.22)))}; invoke(t81630, NM(326), SITE(50732), t81631, uint32_t(2)); }); });
(void)({ const Value t81632 = c2_44372; ({ const Value t81633[] = {add(x_44376, Value((w_44379 * 0.32))), add(t_44381, Value((h4_44380 * 0.8)))}; invoke(t81632, NM(276), SITE(50733), t81633, uint32_t(2)); }); });
(void)({ const Value t81634 = c2_44372; ({ const Value t81635[] = {add(x_44376, Value((w_44379 * 0.32))), add(t_44381, Value((h4_44380 * 0.22)))}; invoke(t81634, NM(326), SITE(50734), t81635, uint32_t(2)); }); });
(void)({ const Value t81636 = c2_44372; ({ const Value t81637[] = {Value((num(x_44376) - (w_44379 * 0.32))), add(t_44381, Value((h4_44380 * 0.8)))}; invoke(t81636, NM(276), SITE(50735), t81637, uint32_t(2)); }); });
}
}
if (equal(get(a2_44373, NM(84), SITE(50736)), TX(2774))) {
{
(void)({ const Value t81638 = c2_44372; ({ const Value t81639[] = {x_44376, add(y_44377, Value((0.11 * num(k_44374)))), Value((0.145 * num(k_44374))), Value(0.0), Value(G.TAU63_5008)}; invoke(t81638, NM(275), SITE(50737), t81639, uint32_t(5)); }); });
(void)({ const Value t81640 = c2_44372; ({ const Value t81641[] = {add(x_44376, Value(((d_44378 * 0.02) * num(k_44374)))), add(y_44377, Value((0.06 * num(k_44374))))}; invoke(t81640, NM(326), SITE(50738), t81641, uint32_t(2)); }); });
(void)({ const Value t81642 = c2_44372; ({ const Value t81643[] = {add(x_44376, Value(((d_44378 * 0.14) * num(k_44374)))), add(y_44377, Value((0.07 * num(k_44374))))}; invoke(t81642, NM(276), SITE(50739), t81643, uint32_t(2)); }); });
(void)({ const Value t81644 = c2_44372; ({ const Value t81645[] = {add(x_44376, Value(((d_44378 * 0.02) * num(k_44374)))), add(y_44377, Value((0.15 * num(k_44374))))}; invoke(t81644, NM(326), SITE(50740), t81645, uint32_t(2)); }); });
(void)({ const Value t81646 = c2_44372; ({ const Value t81647[] = {add(x_44376, Value(((d_44378 * 0.14) * num(k_44374)))), add(y_44377, Value((0.14 * num(k_44374))))}; invoke(t81646, NM(276), SITE(50741), t81647, uint32_t(2)); }); });
}
}
if (equal(get(a2_44373, NM(84), SITE(50742)), TX(267))) {
{
(void)({ const Value t81648 = c2_44372; ({ const Value t81649[] = {x_44376, add(y_44377, Value((0.15 * num(k_44374)))), Value((0.19 * num(k_44374))), Value(0.0), Value(G.TAU63_5008)}; invoke(t81648, NM(275), SITE(50743), t81649, uint32_t(5)); }); });
(void)({ const Value t81650 = c2_44372; ({ const Value t81651[] = {add(x_44376, Value((0.06 * num(k_44374)))), add(y_44377, Value((0.15 * num(k_44374))))}; invoke(t81650, NM(326), SITE(50744), t81651, uint32_t(2)); }); });
(void)({ const Value t81652 = c2_44372; ({ const Value t81653[] = {x_44376, add(y_44377, Value((0.15 * num(k_44374)))), Value((0.06 * num(k_44374))), Value(0.0), Value(G.TAU63_5008)}; invoke(t81652, NM(275), SITE(50745), t81653, uint32_t(5)); }); });
{ double n3_44382 = 0.0;
for (; (n3_44382 < 5.0); (n3_44382 = (n3_44382 + 1.0))) {
{
double e_44383 = ((({ double t81655 = n3_44382; (t81655 * G.TAU63_5008); }) / 5.0) + 0.3);
(void)({ const Value t81656 = c2_44372; ({ const Value t81657[] = {add(x_44376, Value(((std::cos(e_44383) * 0.06) * num(k_44374)))), add(y_44377, Value(((0.15 + (std::sin(e_44383) * 0.06)) * num(k_44374))))}; invoke(t81656, NM(326), SITE(50746), t81657, uint32_t(2)); }); });
(void)({ const Value t81658 = c2_44372; ({ const Value t81659[] = {add(x_44376, Value(((std::cos(e_44383) * 0.17) * num(k_44374)))), add(y_44377, Value(((0.15 + (std::sin(e_44383) * 0.17)) * num(k_44374))))}; invoke(t81658, NM(276), SITE(50747), t81659, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_44373, NM(84), SITE(50748)), TX(2785))) {
{
double X_44384 = (num(x_44376) - ((d_44378 * 0.22) * num(k_44374)));
(void)({ const Value t81660 = c2_44372; ({ const Value t81661[] = {Value((X_44384 - (0.08 * num(k_44374)))), Value((num(y_44377) - (0.02 * num(k_44374)))), Value((0.16 * num(k_44374))), Value((0.44 * num(k_44374))), Value((0.05 * num(k_44374)))}; invoke(t81660, NM(1626), SITE(50749), t81661, uint32_t(5)); }); });
(void)({ const Value t81662 = c2_44372; ({ const Value t81663[] = {Value(X_44384), Value((num(y_44377) - (0.02 * num(k_44374))))}; invoke(t81662, NM(326), SITE(50750), t81663, uint32_t(2)); }); });
(void)({ const Value t81664 = c2_44372; ({ const Value t81665[] = {Value(X_44384), Value((num(y_44377) - (0.08 * num(k_44374))))}; invoke(t81664, NM(276), SITE(50751), t81665, uint32_t(2)); }); });
(void)({ const Value t81666 = c2_44372; ({ const Value t81667[] = {Value((X_44384 + ((d_44378 * 0.1) * num(k_44374)))), Value((num(y_44377) - (0.16 * num(k_44374)))), add(x_44376, Value(((d_44378 * 0.06) * num(k_44374)))), Value((num(y_44377) - (0.02 * num(k_44374))))}; invoke(t81666, NM(327), SITE(50752), t81667, uint32_t(4)); }); });
(void)({ const Value t81668 = c2_44372; ({ const Value t81669[] = {add(x_44376, Value(((d_44378 * 0.22) * num(k_44374)))), Value((num(y_44377) - (0.01 * num(k_44374))))}; invoke(t81668, NM(276), SITE(50753), t81669, uint32_t(2)); }); });
}
}
if (equal(get(a2_44373, NM(84), SITE(50754)), TX(1077))) {
{
(void)({ const Value t81670 = c2_44372; ({ const Value t81671[] = {Value((num(x_44376) - ((d_44378 * 0.3) * num(k_44374)))), Value((num(y_44377) - (0.42 * num(k_44374))))}; invoke(t81670, NM(326), SITE(50755), t81671, uint32_t(2)); }); });
(void)({ const Value t81672 = c2_44372; ({ const Value t81673[] = {add(x_44376, Value(((d_44378 * 0.34) * num(k_44374)))), add(y_44377, Value((0.5 * num(k_44374))))}; invoke(t81672, NM(276), SITE(50756), t81673, uint32_t(2)); }); });
(void)({ const Value t81674 = c2_44372; ({ const Value t81675[] = {add(x_44376, Value(((d_44378 * 0.14) * num(k_44374)))), add(y_44377, Value((0.55 * num(k_44374))))}; invoke(t81674, NM(326), SITE(50757), t81675, uint32_t(2)); }); });
(void)({ const Value t81676 = c2_44372; ({ const Value t81677[] = {add(x_44376, Value(((d_44378 * 0.54) * num(k_44374)))), add(y_44377, Value((0.55 * num(k_44374))))}; invoke(t81676, NM(276), SITE(50758), t81677, uint32_t(2)); }); });
}
}
if (equal(get(a2_44373, NM(84), SITE(50759)), TX(498))) {
(void)({ const Value t81678 = c2_44372; ({ const Value t81679[] = {Value((num(x_44376) - (0.025 * num(k_44374)))), Value((num(y_44377) - (0.08 * num(k_44374)))), Value((0.05 * num(k_44374))), Value((0.14 * num(k_44374)))}; invoke(t81678, NM(120), SITE(50760), t81679, uint32_t(4)); }); });
}
if (!equal(get(a2_44373, NM(84), SITE(50761)), TX(1077))) {
(void)({ const Value t81680 = c2_44372; invoke(t81680, NM(204), SITE(50762), nullptr, uint32_t(0)); });
}
(void)({ const Value t81681 = c2_44372; invoke(t81681, NM(291), SITE(50763), nullptr, uint32_t(0)); });
return undefined;
}
// function 155765
Value w5405(const Call& c) { (void)c;   const Value el2_44585 = c.fn->held_()[0]; const Value i_44586 = c.fn->held_()[1]; const Value o_44587 = c.fn->held_()[2];   
return f5403(el2_44585, i_44586, o_44587);
}
// pay 156386
bool f5430(Value o_44727, Value foe_44728, Value u_44729, Value damage_44730) { Globals& G = *now_; 
if ((({ Value t82366 = get(o_44727, NM(2033), SITE(51189)); equal(t82366, ({ 0.0; undefined; })); }) || less(get(o_44727, NM(502), SITE(51190)), Value(0.0), 1))) {
return false;
}
if (!truthy(get(o_44727, NM(2034), SITE(51191)))) {
{
(void)({ const Value t82367 = listed({null, null, null}); set(o_44727, NM(2034), t82367, SITE(51192)); t82367; });
(void)({ const Value t82368 = listed({Value((-9.0)), Value((-9.0)), Value((-9.0))}); set(o_44727, NM(2035), t82368, SITE(51193)); t82368; });
(void)({ const Value t82369 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(o_44727, NM(2036), t82369, SITE(51194)); t82369; });
}
}
double k_44731 = (-1.0); double old3_44732 = 0.0;
{ double i_44735 = 0.0;
for (; (i_44735 < 3.0); (i_44735 = (i_44735 + 1.0))) {
{
if ((equal(({ Value t82371 = get(o_44727, NM(2034), SITE(51195)); element(t82371, i_44735); }), foe_44728) && ({ double t82374 = ({ Value t82373 = G.T4_5196; (num(t82373) - num(({ Value t82372 = get(o_44727, NM(2035), SITE(51196)); element(t82372, i_44735); }))); }); (t82374 < G.ONCE2_5190); }))) {
(void)(k_44731 = i_44735);
}
if (({ Value t82377 = ({ Value t82375 = get(o_44727, NM(2035), SITE(51197)); element(t82375, i_44735); }); less(t82377, ({ Value t82376 = get(o_44727, NM(2035), SITE(51198)); element(t82376, old3_44732); }), 0); })) {
(void)(old3_44732 = i_44735);
}
}
} }
if ((k_44731 < 0.0)) {
{
(void)(k_44731 = old3_44732);
(void)({ Value t82379 = get(o_44727, NM(2034), SITE(51199)); ({ const Value t82378 = foe_44728; put(t82379, Value(k_44731), t82378); t82378; }); });
(void)({ Value t82381 = get(o_44727, NM(2035), SITE(51200)); double t82382 = k_44731; ({ const Value t82380 = G.T4_5196; put(t82381, Value(t82382), t82380); t82380; }); });
(void)({ Value t82384 = get(o_44727, NM(2036), SITE(51201)); ({ const double t82383 = 0.0; put(t82384, Value(k_44731), Value(t82383)); t82383; }); });
}
}
double x_44733 = ({ double t82391 = ({ Value t82389 = (equal(foe_44728, G.WALL6_5195) ? Value(G.MOST18_5189) : ({ const Value t82385 = get(o_44727, NM(3), SITE(51202)); truthy(t82385) ? t82385 : Value(G.MOST18_5189); })); Jmin(num(t82389), ({ double t82388 = (num(damage_44730) * num(({ const Value t82386[] = {u_44729}; call(G.lossOf_5191, undefined, t82386, uint32_t(1)); }))); (t82388 * num(({ const Value t82387 = get(o_44727, NM(211), SITE(51203)); truthy(t82387) ? t82387 : Value(1.0); }))); })); }); (t82391 * (truthy(({ const Value t82390[] = {o_44727, foe_44728}; call(G.tail3_5194, undefined, t82390, uint32_t(2)); })) ? G.STRUCK_5193 : 1.0)); }); Value had_44734 = ({ Value t82392 = get(o_44727, NM(2036), SITE(51204)); element(t82392, k_44731); });
if (less(Value(x_44733), had_44734, 2)) {
return false;
}
(void)({ Value t82394 = get(o_44727, NM(2036), SITE(51205)); ({ const double t82393 = x_44733; put(t82394, Value(k_44731), Value(t82393)); t82393; }); });
(void)({ const double t82395 = Jmax(0.0, num(add(Value((num(get(o_44727, NM(2033), SITE(51206))) - x_44733)), had_44734))); set(o_44727, NM(2033), Value(t82395), SITE(51207)); t82395; });
(void)({ const double t82397 = (num(add(({ const Value t82396 = get(o_44727, NM(2037), SITE(51208)); truthy(t82396) ? t82396 : Value(0.0); }), Value(x_44733))) - num(had_44734)); set(o_44727, NM(2037), Value(t82397), SITE(51209)); t82397; });
return equal(had_44734, Value(0.0));
}
// X 164722
Value f5494(Value s2_45212, Value l_45198, Value c2_45195, double r4_45199) { Globals& G = *now_; 
return add(l_45198, Value(({ Value t83214 = ({ const Value t83212[] = {Value(({ double t83213 = (num(s2_45212) - num(get(c2_45195, NM(103), SITE(51900)))); (t83213 / num(get(c2_45195, NM(85), SITE(51901)))); }))}; call(G.clamp27_5426, undefined, t83212, uint32_t(1)); }); (num(t83214) * (r4_45199 - num(l_45198))); })));
}
// function 170647
Value w5550(const Call& c) { (void)c;   const Value f3_45577 = c.fn->held_()[0]; Box* FAULTS2_45462 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_45561 = c.fn->held_()[2];  Value x2_45578 = c[0]; 
return ({ const Value t83824 = ({ const bool t83823 = (equal(get(x2_45578, NM(116), SITE(52505)), f3_45577) && equal(get(element(FAULTS2_45462->v, f3_45577), NM(1945), SITE(52506)), TX(178))); !t83823 ? Value(t83823) : get(b_45561, NM(400), SITE(52507)); }); !truthy(t83824) ? t83824 : Value(!truthy(f5597(b_45561))); });
}
// function 170591
Value w5598(const Call& c) { (void)c;     Value x_45721 = c[0]; 
return get(x_45721, NM(400), SITE(52976));
}
// week2 172105
Value f5671(Value s2_45934, Box* begin4_45888, Box* ctx_45880, Value D11_45878, Box* CATCH_45883, Box* SPARE_45885, Box* TELL_45884, Box* FIXED_45886, Box* n3_45879) { 
(void)f5667(s2_45934, CATCH_45883, D11_45878, SPARE_45885, TELL_45884, FIXED_45886);
Value x_45935 = f5684(s2_45934, n3_45879, D11_45878);
if (truthy(({ const Value t84784 = ({ const bool t84783 = (less(get(x_45935, NM(126), SITE(53461)), Value(8.0), 3) && less(get(x_45935, NM(126), SITE(53462)), Value(18.0), 0)); !t84783 ? Value(t84783) : get(get(x_45935, NM(116), SITE(53463)), NM(100), SITE(53464)); }); !truthy(t84784) ? t84784 : Value(!truthy(get(get(x_45935, NM(116), SITE(53465)), NM(1088), SITE(53466)))); }))) {
{
(void)({ const double t84785 = 1.0; set(get(x_45935, NM(116), SITE(53467)), NM(1088), Value(t84785), SITE(53468)); t84785; });
(void)({ const Value t84786 = D11_45878; ({ const Value t84787[] = {s2_45934, TX(3257)}; invoke(t84786, NM(742), SITE(53469), t84787, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5671(const Call& c) { (void)c; Box* begin4_45888 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_45880 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45878 = c.fn->held_()[2]; Box* CATCH_45883 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* SPARE_45885 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* TELL_45884 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* FIXED_45886 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* n3_45879 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f5671(c[0], begin4_45888, ctx_45880, D11_45878, CATCH_45883, SPARE_45885, TELL_45884, FIXED_45886, n3_45879)); }
// pjob 173061
Value w5800(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46369 = c.fn->held_()[0];   
return (equal(get(get(q2_46369, NM(632), SITE(54527)), NM(152), SITE(54528)), TX(2743)) ? glue({get(get(q2_46369, NM(632), SITE(54514)), NM(425), SITE(54515)), TX(3411), ({ const Value t85946[] = {get(get(q2_46369, NM(632), SITE(54516)), NM(495), SITE(54517))}; call(G.a_5736, undefined, t85946, uint32_t(1)); }), TX(3412), ({ const Value t85947[] = {get(get(q2_46369, NM(632), SITE(54518)), NM(1075), SITE(54519))}; call(G.money_5707, undefined, t85947, uint32_t(1)); }), TX(3413)}) : glue({get(({ Value t85948 = G.RIVALS_5771; element(t85948, get(get(q2_46369, NM(632), SITE(54520)), NM(1913), SITE(54521))); }), NM(126), SITE(54522)), TX(3414), get(get(q2_46369, NM(632), SITE(54523)), NM(478), SITE(54524)), TX(3415), ({ const Value t85949[] = {get(get(q2_46369, NM(632), SITE(54525)), NM(1075), SITE(54526))}; call(G.money_5707, undefined, t85949, uint32_t(1)); }), TX(2883)}));
}
// within4 173202
Value f5815(Value l_46447, double most2_46448) { 
Value c2_46449 = get(l_46447, NM(1137), SITE(54766));
while ((((f5767(c2_46449) * 1.06) > most2_46448) && less(get(c2_46449, NM(6), SITE(54767)), Value(40.0), 1))) {
(void)({ const Value t86220 = c2_46449; const Value t86222 = get(t86220, NM(6), SITE(54768)); const double t86223 = (num(t86222) - 4.0); set(t86220, NM(6), Value(t86223), SITE(54769)); t86223; });
}
while ((((f5767(c2_46449) * 1.06) > most2_46448) && less(get(c2_46449, NM(2007), SITE(54770)), Value(30.0), 1))) {
(void)({ const Value t86224 = c2_46449; const Value t86226 = get(t86224, NM(2007), SITE(54771)); const double t86227 = (num(t86226) - 4.0); set(t86224, NM(2007), Value(t86227), SITE(54772)); t86227; });
}
while ((((f5767(c2_46449) * 1.06) > most2_46448) && less(get(c2_46449, NM(2000), SITE(54773)), Value(30.0), 1))) {
(void)({ const Value t86228 = c2_46449; const Value t86230 = get(t86228, NM(2000), SITE(54774)); const double t86231 = (num(t86230) - 4.0); set(t86228, NM(2000), Value(t86231), SITE(54775)); t86231; });
}
(void)({ const double t86232 = Jmin(num(get(l_46447, NM(774), SITE(54776))), most2_46448); set(l_46447, NM(774), Value(t86232), SITE(54777)); t86232; });
return l_46447;
}
// go4 174653
Value f5895(Value id_46714, Value e_46710, Value s2_46709) { Globals& G = *now_; 
Value f3_46715 = ({ const Value t87146[] = {e_46710, id_46714}; call(G.fieldOf_5932, undefined, t87146, uint32_t(2)); }); Value p_46716 = ({ const Value t87147[] = {s2_46709, id_46714}; call(G.person5_5826, undefined, t87147, uint32_t(2)); });
return ({ const Value t87148[] = {s2_46709, id_46714, get(e_46710, NM(1450), SITE(55644)), made(SHAPE(952), {({ const Value t87149 = get(e_46710, NM(2290), SITE(55645)); !truthy(t87149) ? t87149 : Value(!truthy(get(e_46710, NM(211), SITE(55646)))); }), Value((truthy(f3_46715) ? ({ double t87160 = ({ double t87154 = ({ Value t87152 = ({ Value t87151 = get(({ Value t87150 = G.T5_5723; element(t87150, get(f3_46715, NM(495), SITE(55647))); }), NM(2021), SITE(55648)); element(t87151, get(e_46710, NM(1450), SITE(55649))); }); (num(t87152) * num(get(f3_46715, NM(152), SITE(55650)))); }); (t87154 * num(({ const Value t87153[] = {s2_46709, e_46710, get(f3_46715, NM(495), SITE(55651)), get(e_46710, NM(1450), SITE(55652))}; call(G.flatK_5813, undefined, t87153, uint32_t(4)); }))); }); (t87160 / ({ double t87159 = ({ Value t87157 = ({ Value t87156 = get(({ Value t87155 = G.T5_5723; element(t87155, get(p_46716, NM(495), SITE(55653))); }), NM(2021), SITE(55654)); element(t87156, get(e_46710, NM(1450), SITE(55655))); }); (num(t87157) * num(get(p_46716, NM(442), SITE(55656)))); }); (t87159 * num(({ const Value t87158[] = {s2_46709, e_46710, get(p_46716, NM(495), SITE(55657)), get(e_46710, NM(1450), SITE(55658))}; call(G.flatK_5813, undefined, t87158, uint32_t(4)); }))); })); }) : 1.0))})}; call(G.theirRun_8252, undefined, t87148, uint32_t(4)); });
}
// function 175428
Value w5982(const Call& c) { (void)c;     Value g_47012 = c[0]; 
return Value(equal(get(g_47012, NM(107), SITE(57152)), TX(3124)));
}
// function 176552
Value w6043(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47212 = c.fn->held_()[0];  Value p2_47269 = c[0]; 
return ({ const Value t89205[] = {p2_47269, ({ const Value t89206 = get(s2_47212, NM(476), SITE(57570)); truthy(t89206) ? t89206 : TX(4145); })}; call(G.box9_2451, undefined, t89205, uint32_t(2)); });
}
// function 176590
Value w6063(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47212 = c.fn->held_()[0];  Value p3_47289 = c[0]; 
return ({ const Value t89260[] = {p3_47289, ({ Obj* t89261 = object(3); t89261->put(NM(2403), Value(1.0)); t89261->put(NM(186), TX(4165)); copyInto(t89261, get(s2_47212, NM(2396), SITE(57596))); Value{t89261}; })}; call(G.mug_2441, undefined, t89260, uint32_t(2)); });
}
// function 177125
Value w6093(const Call& c) { (void)c;   const Value P15_47414 = c.fn->held_()[0];  Value p2_47427 = c[0]; 
const Value t89548 = listOf(listed({get(get(get(P15_47414, NM(81), SITE(57808)), NM(2407), SITE(57809)), NM(4), SITE(57810)), get(get(get(P15_47414, NM(81), SITE(57811)), NM(2407), SITE(57812)), NM(140), SITE(57813))})); Value w_47428 = element(t89548, 0.0); Value h4_47429 = element(t89548, 1.0);
(void)({ const Value t89549 = p2_47427; ({ const Value t89550[] = {Value((-0.04)), Value((-0.04)), add(w_47428, Value(0.08)), add(h4_47429, Value(0.08)), TX(1833)}; invoke(t89549, NM(61), SITE(57814), t89550, uint32_t(5)); }); });
return undefined;
}
// function 177531
Value w6137(const Call& c) { (void)c;   const Value c2_47555 = c.fn->held_()[0];  const Value t89834 = listOf(c[0]); Value t_47583 = element(t89834, 0.0); Value q2_47584 = element(t89834, 2.0); 
return listed({t_47583, ({ const Value t89835 = get(c2_47555, NM(1473), SITE(57976)); truthy(t89835) ? t89835 : get(c2_47555, NM(425), SITE(57977)); }), q2_47584});
}
// function 177846
Value w6152(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47659 = c[0]; 
for (Walk t90017(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t90017.next();) { const Value t90018 = listOf(t90017.now()); Value a2_47660 = element(t90018, 0.0); Value b_47661 = element(t90018, 1.0); Value r4_47662 = element(t90018, 2.0); Value n3_47663 = element(t90018, 3.0);
{
{ double q3_47664 = 0.0;
for (; less(Value(q3_47664), n3_47663, 0); (q3_47664 = (q3_47664 + 1.0))) {
(void)({ const Value t90020 = p2_47659; ({ const Value t90021[] = {a2_47660, b_47661, Value(function(w6153, "", 1, {r4_47662}, 2)), Value((({ double t90022 = q3_47664; (t90022 * num(G.TAU73_6050)); }) / num(n3_47663)))}; invoke(t90020, NM(664), SITE(58077), t90021, uint32_t(4)); }); });
} }
(void)({ const Value t90023 = p2_47659; ({ const Value t90024[] = {a2_47660, b_47661, r4_47662, TX(4293), TX(4183), Value(0.006)}; invoke(t90023, NM(171), SITE(58078), t90024, uint32_t(6)); }); });
(void)({ const Value t90025 = p2_47659; ({ const Value t90026[] = {a2_47660, b_47661, Value((num(r4_47662) * 0.3)), TX(4294), Value(0.0)}; invoke(t90025, NM(171), SITE(58079), t90026, uint32_t(5)); }); });
}
}
return undefined;
}
// function 179491
Value w6273(const Call& c) { (void)c;     Value p2_48091 = c[0]; 
return ({ const Value t91394 = p2_48091; ({ const Value t91395[] = {TX(4538), Value(0.0), Value(0.0), Value(0.03), TX(4539)}; invoke(t91394, NM(174), SITE(58788), t91395, uint32_t(5)); }); });
}
// function 179956
Value w6334(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48184 = c.fn->held_()[0];  Value p4_48206 = c[0]; 
return ({ const Value t91758[] = {p4_48206, made(SHAPE(927), {t_48184})}; call(G.mouse_2457, undefined, t91758, uint32_t(2)); });
}
// function 181652
Value w6595(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49101 = c.fn->held_()[0]; const Value hx7_49108 = c.fn->held_()[1]; const Value hy2_49107 = c.fn->held_()[2];  Value p_49109 = c[0]; 
if (truthy(({ const Value t93505[] = {t_49101, Value(0.75), Value(3.12)}; call(G.on9_6252, undefined, t93505, uint32_t(3)); }))) {
(void)({ const Value t93506 = p_49109; ({ const Value t93507[] = {Value((num(hx7_49108) - 0.02)), Value((num(hy2_49107) - 0.05)), Value(function(w6596, "", 1, {t_49101}, 2)), Value((less(t_49101, Value(2.1), 0) ? ({ double t93509 = (0.14 * std::sin((num(t_49101) * 16.0))); (t93509 * num(({ const Value t93508[] = {t_49101, Value(1.2), Value(1.4)}; call(G.S39_6251, undefined, t93508, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t93510[] = {t_49101, Value(2.05), Value(2.3)}; call(G.on9_6252, undefined, t93510, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_49101) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t93506, NM(664), SITE(60061), t93507, uint32_t(6)); }); });
}
return undefined;
}
// function 181814
Value w6635(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_49251 = truthy(c.fn->held_()[0]); const Value i1_49236 = c.fn->held_()[1]; const Value i2_49237 = c.fn->held_()[2]; const Value c2_49235 = c.fn->held_()[3]; const Value G22_49238 = c.fn->held_()[4];  Value p2_49262 = c[0]; 
return f2035(p2_49262, (old3_49251 ? i1_49236 : i2_49237), made(SHAPE(1038), {Value(0.0), Value(((old3_49251 && equal(get(c2_49235, NM(425), SITE(60204)), TX(3158))) && equal(i1_49236, ({ const Value t93757[] = {get(G22_49238, NM(495), SITE(60205))}; call(G.bodyOf_127, undefined, t93757, uint32_t(1)); }))))}));
}
// cup2 184452
Value f6721(Value c2_49632, Value d_49633) { Globals& G = *now_; 
const Value t94443 = c2_49632; needObject(t94443); Value P15_49634 = get(t94443, NM(876), SITE(60742)); Value G22_49635 = get(t94443, NM(703), SITE(60743)); bool first4_49636 = equal(get(d_49633, NM(83), SITE(60744)), TX(4896)); Value a2_49637 = ({ const Value t94444[] = {P15_49634, Value(1.75)}; call(G.spot6_6369, undefined, t94444, uint32_t(2)); }); double h4_49638 = (first4_49636 ? 0.17 : 0.44); double t1_49639 = 1.1; double up6_49640 = 2.7; double off3_49641 = 5.2; double len3_49642 = 8.4; Value shots_49643 = listed({Value(3.5), Value(4.5)}); Value hx7_49644 = add(a2_49637, Value(0.38)); double down5_49645 = std::sqrt((((first4_49636 ? 1.62 : 1.66) + (0.86 * h4_49638)) / 4.9));
return made(SHAPE(1076), {Value(len3_49642), Value(function(w6722, "view", 1, {G22_49635, a2_49637}, 2)), ({ Arr* t94445 = array(3); t94445->push(listed({Value(0.5), TX(4729), (first4_49636 ? TX(4899) : TX(4900))})); t94445->push(listed({Value(3.0), TX(4734), TX(4901)})); spread(t94445, (first4_49636 ? Value(array()) : listed({listed({Value(6.2), TX(3158), TX(4902)})}))); Value{t94445}; }), ({ Arr* t94446 = array(4); spread(t94446, (first4_49636 ? listed({listed({Value((t1_49639 + 1.1)), TX(1419), Value(2.0)})}) : listed({listed({Value(2.8), TX(4897)}), listed({Value((off3_49641 + 0.5)), TX(1180), Value(0.0), Value(0.4)})}))); t94446->push(listed({element(shots_49643, 0.0), TX(1664), Value(0.0), Value(0.7)})); t94446->push(listed({element(shots_49643, 1.0), TX(1664), Value(0.0), Value(0.7)})); t94446->push(listed({Value((off3_49641 + down5_49645)), TX(4246), Value((-5.0)), Value(0.6)})); Value{t94446}; }), Value(function(w6723, "at", 1, {a2_49637, Value(t1_49639), Value(off3_49641), Value(up6_49640), Value(first4_49636), hx7_49644, Value(h4_49638), shots_49643, d_49633, P15_49634}, 0))});
}
Value w6721(const Call& c) { (void)c;  return Value(f6721(c[0], c[1])); }
// add11 186524
Value f6763(Value m3_49806, Value k_49807, Value P15_49783, Box* t_49799) { 
(void)({ const Value t94746 = get(P15_49783, NM(777), SITE(60973)); ({ const Value t94747[] = {listed({t_49799->v, m3_49806})}; invoke(t94746, NM(2), SITE(60974), t94747, uint32_t(1)); }); });
(void)({ const Value t94748 = get(P15_49783, NM(2345), SITE(60975)); ({ const Value t94749[] = {listed({t_49799->v, k_49807, Value((equal(k_49807, TX(1405)) ? 0.0 : (equal(k_49807, TX(1120)) ? (-5.0) : 4.0))), Value((equal(k_49807, TX(1120)) ? 0.5 : 0.75))})}; invoke(t94748, NM(2), SITE(60976), t94749, uint32_t(1)); }); });
return undefined;
}
// near15 191557
Value f6794(Value k_49968, Value all6_49960, Value prices_49955, Value P15_49959) { 
return ({ const Value t95161 = all6_49960; ({ const Value t95162[] = {Value(function(w6795, "", 1, {prices_49955, P15_49959, k_49968}, 2))}; invoke(t95161, NM(70), SITE(61270), t95162, uint32_t(1)); }); });
}
// restage 194058
Value f6839() { Globals& G = *now_; 
if (truthy(get(G.S43_6761, NM(680), SITE(61863)))) {
{
if (truthy(({ Value t95681; t95681 = ({ const Value t95682 = get(G.S43_6761, NM(617), SITE(61864)); if (t95682.none()) goto L95680; get(t95682, NM(610), SITE(61865)); }); L95680: t95681; }))) {
(void)f6866(TX(5100), undefined);
}
return undefined;
}
}
if (truthy(({ const bool t95683 = equal(get(G.S43_6761, NM(1221), SITE(61866)), TX(52)); !t95683 ? Value(t95683) : call(G.asked4_5180, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t95686 = G.S43_6761; ({ const double t95685 = ({ const double t95684 = 0.0; set(G.S43_6761, NM(2026), Value(t95684), SITE(61867)); t95684; }); set(t95686, NM(392), Value(t95685), SITE(61868)); t95685; }); });
(void)call(G.pedals_6816, undefined, nullptr, uint32_t(0));
Value t_50105 = get(G.host4_6742, NM(219), SITE(61869)); bool dead2_50106 = less(get(t_50105, NM(2000), SITE(61870)), Value(0.0), 2);
(void)({ const Value t95687 = G.host4_6742; ({ const Value t95688[] = {TX(5101)}; invoke(t95687, NM(2528), SITE(61871), t95688, uint32_t(1)); }); });
if ((less(get(get(G.S43_6761, NM(2537), SITE(61872)), NM(2538), SITE(61873)), Value(2.0), 0) && (((less(get(t_50105, NM(2000), SITE(61874)), Value(100.0), 0) || less(get(t_50105, NM(2007), SITE(61875)), Value(100.0), 0)) || less(get(t_50105, NM(1844), SITE(61876)), Value(100.0), 0)) || less(get(t_50105, NM(2139), SITE(61877)), Value(0.0), 1)))) {
{
(void)f6819();
if ((equal(get(get(G.S43_6761, NM(2537), SITE(61878)), NM(2538), SITE(61879)), Value(0.0)) && dead2_50106)) {
(void)({ const Value t95689 = G.host4_6742; ({ const Value t95690[] = {TX(3502), made(SHAPE(1210), {Value(false)})}; invoke(t95689, NM(2528), SITE(61880), t95690, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S43_6761, NM(2537), SITE(61881)), NM(2538), SITE(61882)), Value(0.0)) && !dead2_50106) && equal(get(t_50105, NM(1912), SITE(61883)), Value(5.0))) && !less(get(t_50105, NM(449), SITE(61884)), Value(0.0), 1))) {
(void)({ const Value t95691 = G.host4_6742; ({ const Value t95692[] = {TX(3502), made(SHAPE(1210), {Value(false)})}; invoke(t95691, NM(2528), SITE(61885), t95692, uint32_t(2)); }); });
}
(void)f6828();
(void)call(G.back4_5181, undefined, nullptr, uint32_t(0));
if (({ ({ Value t95695 = G.S43_6761; ({ const Value t95694 = add(({ const Value t95693 = get(G.S43_6761, NM(293), SITE(61886)); truthy(t95693) ? t95693 : Value(0.0); }), Value(1.0)); set(t95695, NM(293), t95694, SITE(61887)); t95694; }); }); ((Jmod(num(get(G.S43_6761, NM(293), SITE(61888))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t95697; t95697 = ({ const Value t95698 = get(G.S43_6761, NM(2551), SITE(61889)); if (t95698.none()) goto L95696; get(t95698, NM(495), SITE(61890)); }); L95696: t95697; }), null) && ({ Value t95699 = get(get(G.S43_6761, NM(2551), SITE(61891)), NM(495), SITE(61892)); !equal(t95699, get(G.S43_6761, NM(495), SITE(61893))); }))) {
{
(void)({ const Value t95700 = G.pa_6743; ({ const Value t95701[] = {Value(1.0), Value(0.4), TX(40), add(TX(2743), ({ const Value t95702[] = {get(G.S43_6761, NM(495), SITE(61894))}; call(G.engineOf_128, undefined, t95702, uint32_t(1)); }))}; invoke(t95700, NM(1173), SITE(61895), t95701, uint32_t(4)); }); });
(void)({ const Value t95703 = G.pa_6743; ({ const Value t95704[] = {Value(1.0), Value(0.3), TX(5102), add(TX(2743), ({ const Value t95705[] = {get(get(G.S43_6761, NM(2551), SITE(61896)), NM(495), SITE(61897))}; call(G.engineOf_128, undefined, t95705, uint32_t(1)); }))}; invoke(t95703, NM(1173), SITE(61898), t95704, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t95708 = Jmod(num(get(G.S43_6761, NM(293), SITE(61899))), 2.0); !truthy(t95708) ? Value(t95708) : ({ const Value t95706 = G.pa_6743; ({ const Value t95707[] = {add(TX(5103), get(G.S43_6761, NM(495), SITE(61900)))}; invoke(t95706, NM(84), SITE(61901), t95707, uint32_t(1)); }); }); }))) {
(void)({ const Value t95709 = G.pa_6743; ({ const Value t95710[] = {Value(1.0), Value(0.4), add(TX(5103), get(G.S43_6761, NM(495), SITE(61902)))}; invoke(t95709, NM(1173), SITE(61903), t95710, uint32_t(3)); }); });
} else {
(void)({ const Value t95711 = G.pa_6743; ({ const Value t95712[] = {Value(1.0), Value(0.4), TX(40), add(TX(2743), ({ const Value t95713[] = {get(G.S43_6761, NM(495), SITE(61904))}; call(G.engineOf_128, undefined, t95713, uint32_t(1)); }))}; invoke(t95711, NM(1173), SITE(61905), t95712, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w6839(const Call& c) { (void)c;  return Value(f6839()); }
// name 71
Value w6946(const Call& c) { (void)c; Value self = c.self;    Value kind3_50399 = c[0]; 
return element(element(get(self, NM(806), SITE(64046)), kind3_50399), 1.0);
}
// function 599
Value w7006(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_50586 = c.fn->held_()[0]; const Value cw_50584 = c.fn->held_()[1]; const double pad3_50587 = num(c.fn->held_()[2]); const Value row9_50585 = c.fn->held_()[3]; const double base11_50592 = num(c.fn->held_()[4]); const Value small11_50590 = c.fn->held_()[5]; const double foot8_50591 = num(c.fn->held_()[6]);  Value b_50593 = c[0]; 
for (Walk t98231(out10_50586); t98231.next();) { Value i_50594 = t98231.now();
{
double px3_50595 = ((num(get(i_50594, NM(178), SITE(64610))) * num(cw_50584)) + pad3_50587); double W9_50596 = (num(cw_50584) - (pad3_50587 * 2.0)); Value y_50597 = get(i_50594, NM(8), SITE(64611));
if (truthy(get(i_50594, NM(126), SITE(64612)))) {
{
(void)({ const Value t98232[] = {b_50593, get(i_50594, NM(126), SITE(64613)), Value(px3_50595), Value((num(add(y_50597, Value((num(row9_50585) * 0.72)))) - 6.0)), Value(12.0), get(G.C_30, NM(39), SITE(64614)), TX(13), Value(600.0)}; call(G.label_60, undefined, t98232, uint32_t(8)); });
continue;
}
}
(void)({ const Value t98233[] = {b_50593, element(get(i_50594, NM(186), SITE(64615)), 1.0), Value(px3_50595), Value((num(add(y_50597, row9_50585)) - base11_50592)), small11_50590, get(G.C_30, NM(215), SITE(64616))}; call(G.label_60, undefined, t98233, uint32_t(6)); });
(void)({ const Value t98235 = ({ const Value t98234[] = {Value(Jmin(11.0, num(small11_50590))), Value(500.0)}; call(G.F_31, undefined, t98234, uint32_t(2)); }); set(b_50593, NM(26), t98235, SITE(64617)); t98235; });
(void)({ const Value t98236 = get(G.C_30, NM(215), SITE(64618)); set(b_50593, NM(27), t98236, SITE(64619)); t98236; });
(void)({ const Value t98237 = TX(9); set(b_50593, NM(31), t98237, SITE(64620)); t98237; });
(void)({ const Value t98238 = b_50593; ({ const Value t98239[] = {element(get(i_50594, NM(186), SITE(64621)), 2.0), Value((px3_50595 + W9_50596)), Value((num(add(y_50597, row9_50585)) - base11_50592))}; invoke(t98238, NM(33), SITE(64622), t98239, uint32_t(3)); }); });
(void)({ const Value t98240 = TX(13); set(b_50593, NM(31), t98240, SITE(64623)); t98240; });
(void)({ const Value t98241 = get(G.C_30, NM(49), SITE(64624)); set(b_50593, NM(27), t98241, SITE(64625)); t98241; });
(void)({ const Value t98242 = b_50593; ({ const Value t98243[] = {Value(px3_50595), Value((num(add(y_50597, row9_50585)) - foot8_50591)), Value(W9_50596), Value(2.0)}; invoke(t98242, NM(46), SITE(64626), t98243, uint32_t(4)); }); });
{ double k_50598 = 0.0;
for (; (k_50598 <= 10.0); (k_50598 = (k_50598 + 1.0))) {
{
(void)({ const Value t98245 = (truthy(Jmod(k_50598, 5.0)) ? TX(5440) : TX(2925)); set(b_50593, NM(27), t98245, SITE(64627)); t98245; });
(void)({ const Value t98246 = b_50593; ({ const Value t98247[] = {Value((px3_50595 + (((W9_50596 - 1.0) * k_50598) / 10.0))), Value(((num(add(y_50597, row9_50585)) - foot8_50591) + 2.0)), Value(1.0), Value((truthy(Jmod(k_50598, 5.0)) ? 1.0 : 2.0))}; invoke(t98246, NM(46), SITE(64628), t98247, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// shows 721
Value w7017(const Call& c) { Globals& G = *now_; (void)c;     Value k_50631 = c[0]; 
return Value((!(((equal(k_50631, TX(5441)) && !truthy(get(G.EYE_113, NM(680), SITE(64699)))) && equal(get(G.HUD_71, NM(551), SITE(64700)), Value(1.0))) && !truthy(get(G.HUD_71, NM(147), SITE(64701)))) && ({ Value t98295 = ({ const Value t98293 = element(({ Value t98292 = G.SHOWN_80; element(t98292, (truthy(get(G.EYE_113, NM(680), SITE(64702))) ? TX(3355) : TX(3062))); }), k_50631); !t98293.none() ? t98293 : Value((-1.0)); }); less(t98295, (truthy(({ const Value t98294 = get(G.HUD_71, NM(147), SITE(64704)); !truthy(t98294) ? t98294 : Value(less(global(NM(10), SITE(64705)), Value(680.0), 1)); })) ? Value(0.0) : get(G.HUD_71, NM(551), SITE(64703))), 3); })));
}
// function 975
Value w7073(const Call& c) { (void)c;     Value c2_50819 = c[0]; 
return element(c2_50819, 0.0);
}
// function 1089
Value w7090(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50855 = c.fn->held_()[0]; const Value G22_50835 = c.fn->held_()[1]; const double cw_50905 = num(c.fn->held_()[2]); const Value h4_50833 = c.fn->held_()[3]; const Value Q6_50843 = c.fn->held_()[4]; const double fz_50908 = num(c.fn->held_()[5]); const Value grey2_50839 = c.fn->held_()[6];  Value q2_50910 = c[0]; Value i_50911 = c[1]; 
return ({ const Value t98904[] = {x_50855, q2_50910, ({ Value t98905 = get(G22_50835, NM(7), SITE(65251)); add(t98905, Value((num(i_50911) * cw_50905))); }), Value((num(h4_50833) - (truthy(get(G22_50835, NM(2697), SITE(65252))) ? (48.0 - (num(i_50911) * 30.0)) : 19.0))), Value((truthy(({ const Value t98906 = Q6_50843; !truthy(t98906) ? t98906 : Value(!truthy(i_50911)); })) ? (truthy(get(G22_50835, NM(2697), SITE(65253))) ? 20.0 : 26.0) : fz_50908)), grey2_50839}; call(G.figure_105, undefined, t98904, uint32_t(6)); });
}
// draw 1324
Value w7120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51086 = c[0]; Value trace5_51087 = c[1]; 
Value x_51088 = ({ const Value t99283 = get(self, NM(103), SITE(65581)); invoke(t99283, NM(1285), SITE(65582), nullptr, uint32_t(0)); });
if (!truthy(x_51088)) {
return undefined;
}
const Value t99284 = get(self, NM(103), SITE(65583)); needObject(t99284); Value w_51089 = get(t99284, NM(4), SITE(65584)); Value h4_51090 = get(t99284, NM(140), SITE(65585)); bool two11_51091 = equal(({ Value t99286; t99286 = ({ const Value t99287 = get(self, NM(1137), SITE(65586)); if (t99287.none()) goto L99285; get(t99287, NM(83), SITE(65587)); }); L99285: t99286; }), TX(763)); double a2_51092 = (two11_51091 ? 60.0 : 0.0); double b_51093 = (two11_51091 ? 180.0 : 240.0); double base11_51094 = (num(h4_51090) - 20.0); double H7_51095 = (base11_51094 - 18.0);
Value pk_51096 = Value(0.0); double at19_51097 = 0.0;
{ double i_51101 = a2_51092;
for (; (i_51101 < b_51093); (i_51101 = (i_51101 + 1.0))) {
if (({ Value t99289 = element(trace5_51087, i_51101); less(t99289, pk_51096, 1); })) {
{
(void)(pk_51096 = element(trace5_51087, i_51101));
(void)(at19_51097 = i_51101);
}
}
} }
(void)({ const Value t99290 = self; const Value t99292 = get(t99290, NM(13), SITE(65588)); const Value t99293 = add(t99292, Value((({ double t99294 = Jmax(20.0, (num(pk_51096) * 1.12)); (t99294 - num(get(self, NM(13), SITE(65589)))); }) * 0.08))); set(t99290, NM(13), t99293, SITE(65590)); t99293; });
(void)({ const Value t99295 = get(self, NM(103), SITE(65591)); ({ const Value t99296[] = {Value(function(w7121, "", 1, {Value(base11_51094), w_51089, Value(two11_51091), h4_51090}, 2))}; invoke(t99295, NM(1963), SITE(65592), t99296, uint32_t(1)); }); });
Value Y_51099 = Value(function(w7124, "Y", 1, {Value(base11_51094), Value(H7_51095), self}, 2));
(void)({ const Value t99297 = x_51088; invoke(t99297, NM(119), SITE(65593), nullptr, uint32_t(0)); });
(void)({ const Value t99298 = x_51088; ({ const Value t99299[] = {Value(0.0), Value(base11_51094)}; invoke(t99298, NM(326), SITE(65594), t99299, uint32_t(2)); }); });
{ double i_51110 = a2_51092;
for (; (i_51110 < b_51093); (i_51110 = (i_51110 + 1.0))) {
(void)({ const Value t99301 = x_51088; ({ const Value t99302[] = {Value(f7123(i_51110, a2_51092, b_51093, w_51089)), ({ const Value t99303[] = {element(trace5_51087, i_51110)}; call(Y_51099, undefined, t99303, uint32_t(1)); })}; invoke(t99301, NM(276), SITE(65595), t99302, uint32_t(2)); }); });
} }
(void)({ const Value t99304 = x_51088; ({ const Value t99305[] = {w_51089, Value(base11_51094)}; invoke(t99304, NM(276), SITE(65596), t99305, uint32_t(2)); }); });
(void)({ const Value t99306 = TX(5472); set(x_51088, NM(27), t99306, SITE(65597)); t99306; });
(void)({ const Value t99307 = x_51088; invoke(t99307, NM(204), SITE(65598), nullptr, uint32_t(0)); });
(void)({ const Value t99308 = x_51088; invoke(t99308, NM(119), SITE(65599), nullptr, uint32_t(0)); });
{ double i_51111 = a2_51092;
for (; (i_51111 < b_51093); (i_51111 = (i_51111 + 1.0))) {
if ((i_51111 == a2_51092)) { (void)({ const Value t99310 = x_51088; ({ const Value t99311[] = {Value(f7123(i_51111, a2_51092, b_51093, w_51089)), ({ const Value t99312[] = {element(trace5_51087, i_51111)}; call(Y_51099, undefined, t99312, uint32_t(1)); })}; invoke(t99310, NM(326), SITE(65600), t99311, uint32_t(2)); }); });
 } else { (void)({ const Value t99313 = x_51088; ({ const Value t99314[] = {Value(f7123(i_51111, a2_51092, b_51093, w_51089)), ({ const Value t99315[] = {element(trace5_51087, i_51111)}; call(Y_51099, undefined, t99315, uint32_t(1)); })}; invoke(t99313, NM(276), SITE(65601), t99314, uint32_t(2)); }); });
 }
} }
(void)({ const Value t99316 = get(G.C_30, NM(1627), SITE(65602)); set(x_51088, NM(289), t99316, SITE(65603)); t99316; });
(void)({ const double t99317 = 1.6; set(x_51088, NM(290), Value(t99317), SITE(65604)); t99317; });
(void)({ const Value t99318 = x_51088; invoke(t99318, NM(291), SITE(65605), nullptr, uint32_t(0)); });
(void)({ const Value t99319[] = {x_51088, TX(5473), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_60, undefined, t99319, uint32_t(5)); });
Value n3_51100 = ({ Value t99339 = ({ const Value t99320[] = {({ const Value t99321 = get(self, NM(989), SITE(65606)); ({ const Value t99322[] = {TX(5474), ({ const Value t99323 = G.U_21; ({ const Value t99324[] = {TX(5390), pk_51096}; invoke(t99323, NM(267), SITE(65607), t99324, uint32_t(2)); }); }), ({ const Value t99325 = G.U_21; ({ const Value t99326[] = {TX(5390), get(self, NM(13), SITE(65608))}; invoke(t99325, NM(267), SITE(65609), t99326, uint32_t(2)); }); }), ({ const Value t99327 = G.U_21; ({ const Value t99328[] = {TX(5390)}; invoke(t99327, NM(2664), SITE(65610), t99328, uint32_t(1)); }); })}; invoke(t99321, NM(81), SITE(65611), t99322, uint32_t(4)); }); }), ({ const Value t99329 = G.U_21; ({ const Value t99330[] = {TX(5390)}; invoke(t99329, NM(2664), SITE(65612), t99330, uint32_t(1)); }); })}; call(G.fix_32, undefined, t99320, uint32_t(2)); }); double t99340 = ({ double t99337 = (num(w_51089) - 7.0); (t99337 - num(({ ({ const Value t99332 = ({ const Value t99331[] = {Value(11.0)}; call(G.F_31, undefined, t99331, uint32_t(1)); }); set(x_51088, NM(26), t99332, SITE(65613)); t99332; }); (get(({ const Value t99333 = x_51088; ({ const Value t99334[] = {({ const Value t99335 = G.U_21; ({ const Value t99336[] = {TX(5390)}; invoke(t99335, NM(91), SITE(65614), t99336, uint32_t(1)); }); })}; invoke(t99333, NM(28), SITE(65615), t99334, uint32_t(1)); }); }), NM(29), SITE(65616))); }))); }); Value t99341 = ({ const Value t99338[] = {Value(17.0), Value(600.0)}; call(G.F_31, undefined, t99338, uint32_t(2)); }); f4(x_51088, t99339, Value(t99340), Value(15.0), t99341, get(G.C_30, NM(39), SITE(65617)), undefined); });
(void)({ const Value t99342[] = {x_51088, ({ const Value t99343 = G.U_21; ({ const Value t99344[] = {TX(5390)}; invoke(t99343, NM(91), SITE(65618), t99344, uint32_t(1)); }); }), Value((num(w_51089) - 2.0)), Value(14.0), Value(11.0), get(G.C_30, NM(215), SITE(65619)), TX(9)}; call(G.label_60, undefined, t99342, uint32_t(7)); });
(void)({ const Value t99345 = get(G.C_30, NM(39), SITE(65620)); set(x_51088, NM(27), t99345, SITE(65621)); t99345; });
(void)({ const Value t99346 = x_51088; invoke(t99346, NM(119), SITE(65622), nullptr, uint32_t(0)); });
(void)({ const Value t99347 = x_51088; ({ const Value t99348[] = {Value(f7123(at19_51097, a2_51092, b_51093, w_51089)), ({ const Value t99349[] = {pk_51096}; call(Y_51099, undefined, t99349, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU_33)}; invoke(t99347, NM(275), SITE(65623), t99348, uint32_t(5)); }); });
(void)({ const Value t99350 = x_51088; invoke(t99350, NM(204), SITE(65624), nullptr, uint32_t(0)); });
return undefined;
}
// draw 1455
Value w7142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51172 = c[0]; Value ratios_51173 = c[1]; Value shiftAt_51174 = c[2]; Value trap_51175 = c[3]; 
Value x_51176 = ({ const Value t99495 = get(self, NM(103), SITE(65756)); invoke(t99495, NM(1285), SITE(65757), nullptr, uint32_t(0)); });
if (!truthy(x_51176)) {
return undefined;
}
const Value t99496 = get(self, NM(103), SITE(65758)); needObject(t99496); Value w_51177 = get(t99496, NM(4), SITE(65759)); Value h4_51178 = get(t99496, NM(140), SITE(65760)); double end2_51179 = (num(trap_51175) * num(get(G.U_21, NM(152), SITE(65761)))); double foot8_51180 = 18.0; Value red_51181 = get(car3_51172, NM(2005), SITE(65762)); double vmax_51183 = (f7143(red_51181, element(ratios_51173, (num(lengthOf(ratios_51173, SITE(65763))) - 1.0))) * 1.04);
double step5_51186 = ((vmax_51183 > 160.0) ? 50.0 : 20.0);
{ double v_51192 = step5_51186;
for (; (v_51192 < vmax_51183); (void)(v_51192 = (v_51192 + step5_51186))) {
{
(void)({ const Value t99498 = TX(357); set(x_51176, NM(27), t99498, SITE(65764)); t99498; });
(void)({ const Value t99499 = x_51176; ({ const Value t99500[] = {Value(f7144(v_51192, vmax_51183, w_51177)), Value(0.0), Value(1.0), Value((num(h4_51178) - foot8_51180))}; invoke(t99499, NM(46), SITE(65765), t99500, uint32_t(4)); }); });
(void)({ const Value t99501[] = {x_51176, Value(toStr(Value(v_51192))), Value(f7144(v_51192, vmax_51183, w_51177)), Value((num(h4_51178) - 4.0)), Value(11.0), get(G.C_30, NM(215), SITE(65766)), TX(11)}; call(G.label_60, undefined, t99501, uint32_t(7)); });
}
} }
(void)({ const Value t99502 = TX(5478); set(x_51176, NM(27), t99502, SITE(65767)); t99502; });
(void)({ const Value t99503 = x_51176; ({ const Value t99504[] = {Value(0.0), Value(f7145(red_51181, h4_51178, foot8_51180, red_51181)), w_51177, Value(1.0)}; invoke(t99503, NM(46), SITE(65768), t99504, uint32_t(4)); }); });
if (truthy(trap_51175)) {
{
(void)({ const Value t99505 = get(G.C_30, NM(1110), SITE(65769)); set(x_51176, NM(27), t99505, SITE(65770)); t99505; });
(void)({ const Value t99506 = x_51176; ({ const Value t99507[] = {Value(f7144(Jmin(end2_51179, vmax_51183), vmax_51183, w_51177)), Value(0.0), Value(1.0), Value((num(h4_51178) - foot8_51180))}; invoke(t99506, NM(46), SITE(65771), t99507, uint32_t(4)); }); });
(void)({ const Value t99508[] = {x_51176, TX(5480), Value((f7144(Jmin(end2_51179, vmax_51183), vmax_51183, w_51177) - 4.0)), Value(((num(h4_51178) - foot8_51180) - 5.0)), Value(11.0), get(G.C_30, NM(211), SITE(65772)), TX(9)}; call(G.label_60, undefined, t99508, uint32_t(7)); });
}
}
Box* from4_51187 = box(Value(0.0));
(void)({ const Value t99509 = ratios_51173; ({ const Value t99510[] = {Value(function(w7146, "", 2, {shiftAt_51174, red_51181, ratios_51173, x_51176, Value(reinterpret_cast<uint64_t>(from4_51187), 0), Value(vmax_51183), w_51177, h4_51178, Value(foot8_51180)}, 2))}; invoke(t99509, NM(21), SITE(65773), t99510, uint32_t(1)); }); });
return undefined;
}
// back 3137
Value w7285(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51199 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1];  Value p_52176 = c[0]; Value S44_52177 = c[1]; Value D11_52178 = c[2]; 
Value Y_52179 = TX(6028); Value st6_52180 = made(SHAPE(1269), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t101975 = p_52176; ({ const Value t101976[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(5539), TX(6029), Value(1.4)}; invoke(t101975, NM(476), SITE(67225), t101976, uint32_t(8)); }); });
(void)({ const Value t101977 = p_52176; ({ const Value t101978[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t101979 = p_52176; ({ const Value t101980[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(6030), TX(6031), TX(6032)}; invoke(t101979, NM(335), SITE(67226), t101980, uint32_t(7)); }); }), TX(5544), Value(1.6)}; invoke(t101977, NM(476), SITE(67227), t101978, uint32_t(8)); }); });
(void)({ const Value t101981 = p_52176; ({ const Value t101982[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t101983 = p_52176; ({ const Value t101984[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(6030), TX(6031), TX(6032)}; invoke(t101983, NM(335), SITE(67228), t101984, uint32_t(7)); }); }), TX(5544), Value(1.6)}; invoke(t101981, NM(476), SITE(67229), t101982, uint32_t(8)); }); });
for (Walk t101985(listed({Value((-1.0)), Value(1.0)})); t101985.next();) { Value k_52184 = t101985.now();
{
(void)({ const Value t101986 = p_52176; ({ const Value t101987[] = {Value((num(k_52184) * 74.0)), Value(8.0), Value(53.0), TX(5995)}; invoke(t101986, NM(349), SITE(67230), t101987, uint32_t(4)); }); });
(void)({ const Value t101988 = p_52176; ({ const Value t101989[] = {Value((num(k_52184) * 74.0)), Value(8.0), Value(51.4), TX(6033), TX(6034)}; invoke(t101988, NM(914), SITE(67231), t101989, uint32_t(5)); }); });
(void)({ const Value t101990 = p_52176; ({ const Value t101991[] = {Value((num(k_52184) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(6035)}; invoke(t101990, NM(48), SITE(67232), t101991, uint32_t(5)); }); });
(void)({ const Value t101992 = p_52176; ({ const Value t101993[] = {Value((num(k_52184) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_52179}; invoke(t101992, NM(48), SITE(67233), t101993, uint32_t(5)); }); });
(void)({ const Value t101994 = p_52176; ({ const Value t101995[] = {Value((num(k_52184) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_52179}; invoke(t101994, NM(48), SITE(67234), t101995, uint32_t(5)); }); });
}
}
for (Walk t101996(listed({Value((-1.0)), Value(1.0)})); t101996.next();) { Value k_52185 = t101996.now();
{
(void)({ const Value t101997 = p_52176; ({ const Value t101998[] = {Y_52179, Value(0.8), Value(((num(k_52185) * 74.0) - 27.0)), Value(8.0), Value(((num(k_52185) * 74.0) + 27.0)), Value(8.0)}; invoke(t101997, NM(49), SITE(67235), t101998, uint32_t(6)); }); });
(void)({ const Value t101999 = p_52176; ({ const Value t102000[] = {Y_52179, Value(0.8), Value((num(k_52185) * 74.0)), Value((-19.0)), Value((num(k_52185) * 74.0)), Value(35.0)}; invoke(t101999, NM(49), SITE(67236), t102000, uint32_t(6)); }); });
}
}

{ double i_52194 = 0.0;
for (; (i_52194 <= 36.0); (i_52194 = (i_52194 + 1.0))) {
(void)({ double t102003 = (90.0 + ((270.0 * i_52194) / 36.0)); bool t102004 = ({ double t102002 = (i_52194 * 250.0); less(Value(t102002), get(S44_52177, NM(24), SITE(67237)), 3); }); f7286(74.0, t102003, Value(t102004), (Jmod(i_52194, 12.0) == 0.0), clk2_51199, p_52176, Y_52179); });
} }
{ double i_52195 = 0.0;
for (; (i_52195 <= 9.0); (i_52195 = (i_52195 + 1.0))) {
{
Value g_52196 = ({ const Value t102006[] = {Value((90.0 + (i_52195 * 30.0)))}; call(clk2_51199, undefined, t102006, uint32_t(1)); });
(void)({ const Value t102007 = p_52176; ({ const Value t102008[] = {Value((i_52195 * 10.0)), Value((74.0 + (std::cos(num(g_52196)) * 35.4))), Value((8.0 + (std::sin(num(g_52196)) * 35.4))), Value((truthy(Jmod(i_52195, 3.0)) ? 7.0 : 8.6)), (({ double t102009 = (i_52195 * 1000.0); less(Value(t102009), get(S44_52177, NM(24), SITE(67238)), 3); }) ? TX(5795) : Y_52179), ({ Obj* t102010 = object(2); copyInto(t102010, st6_52180); t102010->put(NM(1960), Value(15.0)); Value{t102010}; })}; invoke(t102007, NM(2732), SITE(67239), t102008, uint32_t(6)); }); });
}
} }
(void)({ const Value t102011 = p_52176; ({ const Value t102012[] = {TX(6036), Value(74.0), Value((-5.0)), Value(5.0), Y_52179, made(SHAPE(1299), {Value(34.0)})}; invoke(t102011, NM(440), SITE(67240), t102012, uint32_t(6)); }); });
Value top3_52182 = f7152(Value(240.0), U2_51210); double n3_52183 = (num(top3_52182) / 5.0);
{ double i_52197 = 0.0;
for (; (i_52197 <= n3_52183); (i_52197 = (i_52197 + 1.0))) {
(void)({ double t102014 = ((-90.0) + ((270.0 * i_52197) / n3_52183)); f7286((-74.0), t102014, Value(0.0), ((Jmod(i_52197, (n3_52183 / 3.0)) < 0.01) || (Jmod((i_52197 * 5.0), 40.0) == 0.0)), clk2_51199, p_52176, Y_52179); });
} }
{ double i_52198 = 0.0;
for (; ({ double t102016 = i_52198; (t102016 <= (num(top3_52182) / 40.0)); }); (i_52198 = (i_52198 + 1.0))) {
{
Value g_52199 = ({ const Value t102017[] = {Value(((-90.0) + (((270.0 * i_52198) * 40.0) / num(top3_52182))))}; call(clk2_51199, undefined, t102017, uint32_t(1)); });
(void)({ const Value t102018 = p_52176; ({ const Value t102019[] = {Value((i_52198 * 40.0)), Value(((-74.0) + (std::cos(num(g_52199)) * 34.6))), Value((8.0 + (std::sin(num(g_52199)) * 34.6))), Value(8.0), Y_52179, ({ Obj* t102020 = object(2); copyInto(t102020, st6_52180); t102020->put(NM(1960), Value(18.0)); Value{t102020}; })}; invoke(t102018, NM(2732), SITE(67241), t102019, uint32_t(6)); }); });
}
} }
(void)({ const Value t102021 = p_52176; ({ const Value t102022[] = {get(U2_51210, NM(126), SITE(67242)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_52179, made(SHAPE(1299), {Value(26.0)})}; invoke(t102021, NM(440), SITE(67243), t102022, uint32_t(6)); }); });
(void)({ const Value t102023 = get(self, NM(1253), SITE(67244)); ({ const Value t102024[] = {Value(function(w7287, "", 2, {p_52176, clk2_51199, Y_52179}, 2))}; invoke(t102023, NM(21), SITE(67245), t102024, uint32_t(1)); }); });
return undefined;
}
// oilt 4384
Value w7352(const Call& c) { (void)c;     Value p_52593 = c[0]; Value x_52594 = c[1]; Value y_52595 = c[2]; Value h4_52596 = c[3]; Value c2_52597 = c[4]; Value w_52598 = c[5]; 
double q2_52599 = (num(h4_52596) / 2.0); double X_52600 = (num(x_52594) - (q2_52599 * 0.5));
(void)({ const Value t102942 = p_52593; ({ const Value t102943[] = {c2_52597, w_52598, Value(X_52600), Value((num(y_52595) - q2_52599)), Value(X_52600), add(y_52595, Value((q2_52599 * 0.4)))}; invoke(t102942, NM(49), SITE(67781), t102943, uint32_t(6)); }); });
(void)({ const Value t102944 = p_52593; ({ const Value t102945[] = {c2_52597, w_52598, Value(X_52600), Value((num(y_52595) - (q2_52599 * 0.8))), Value((X_52600 + (q2_52599 * 0.45))), Value((num(y_52595) - (q2_52599 * 0.8)))}; invoke(t102944, NM(49), SITE(67782), t102945, uint32_t(6)); }); });
(void)({ const Value t102946 = p_52593; ({ const Value t102947[] = {c2_52597, w_52598, Value(X_52600), Value((num(y_52595) - (q2_52599 * 0.3))), Value((X_52600 + (q2_52599 * 0.45))), Value((num(y_52595) - (q2_52599 * 0.3)))}; invoke(t102946, NM(49), SITE(67783), t102947, uint32_t(6)); }); });
(void)({ const Value t102948 = p_52593; ({ const Value t102949[] = {Value(X_52600), add(y_52595, Value((q2_52599 * 0.62))), Value((q2_52599 * 0.34)), c2_52597}; invoke(t102948, NM(349), SITE(67784), t102949, uint32_t(4)); }); });
(void)({ const Value t102950 = p_52593; ({ const Value t102951[] = {c2_52597, w_52598, add(x_52594, Value((q2_52599 * 0.62))), Value((num(y_52595) - (q2_52599 * 0.15))), add(x_52594, Value((q2_52599 * 0.24))), add(y_52595, Value((q2_52599 * 0.5))), add(x_52594, Value((q2_52599 * 0.4))), add(y_52595, Value((q2_52599 * 0.9))), add(x_52594, Value((q2_52599 * 0.84))), add(y_52595, Value((q2_52599 * 0.9))), add(x_52594, Value(q2_52599)), add(y_52595, Value((q2_52599 * 0.5))), add(x_52594, Value((q2_52599 * 0.62))), Value((num(y_52595) - (q2_52599 * 0.15)))}; invoke(t102950, NM(49), SITE(67785), t102951, uint32_t(14)); }); });
return undefined;
}
// back 5140
Value w7448(const Call& c) { Globals& G = *now_; (void)c;     Value p_53141 = c[0]; Value S44_53142 = c[1]; 
(void)({ const Value t103966 = p_53141; ({ const Value t103967[] = {Value(0.0), Value(0.0), Value(100.0), TX(6201)}; invoke(t103966, NM(349), SITE(68471), t103967, uint32_t(4)); }); });
(void)({ const Value t103968 = p_53141; ({ const Value t103969[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t103970 = p_53141; ({ const Value t103971[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5544), TX(5645), TX(5957)}; invoke(t103970, NM(335), SITE(68472), t103971, uint32_t(7)); }); })}; invoke(t103968, NM(349), SITE(68473), t103969, uint32_t(4)); }); });
{ double i_53143 = 0.0;
for (; (i_53143 < 4.0); (i_53143 = (i_53143 + 1.0))) {
(void)({ const Value t103973 = p_53141; ({ const Value t103974[] = {Value(0.0), Value((i_53143 * 0.4)), Value((96.0 - (i_53143 * 2.7))), Value(1.0), glue({TX(400), Value((0.04 + (i_53143 * 0.02))), TX(22)})}; invoke(t103973, NM(48), SITE(68474), t103974, uint32_t(5)); }); });
} }
(void)({ const Value t103975 = p_53141; ({ const Value t103976[] = {Value(0.0), Value(1.0), Value(87.5), TX(5527)}; invoke(t103975, NM(349), SITE(68475), t103976, uint32_t(4)); }); });
(void)({ const Value t103977 = p_53141; ({ const Value t103978[] = {Value(0.0), Value(1.0), Value(85.5), TX(6202), TX(6203)}; invoke(t103977, NM(914), SITE(68476), t103978, uint32_t(5)); }); });
(void)({ const Value t103979 = p_53141; ({ const Value t103980[] = {S44_53142, get(S44_53142, NM(24), SITE(68477)), get(S44_53142, NM(130), SITE(68478)), Value(81.5), Value(8.0), TX(6204)}; invoke(t103979, NM(1112), SITE(68479), t103980, uint32_t(6)); }); });
(void)({ const Value t103981 = p_53141; ({ const Value t103982[] = {S44_53142, Value(84.0), made(SHAPE(1298), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(6205), TX(6205), TX(6206)})})}; invoke(t103981, NM(2733), SITE(68480), t103982, uint32_t(3)); }); });
(void)({ const Value t103983 = p_53141; ({ const Value t103984[] = {S44_53142, Value(61.0), Value(12.5), TX(6205), made(SHAPE(1296), {({ Obj* t103985 = object(2); copyInto(t103985, G.WIDE_168); t103985->put(NM(174), Value(0.17)); Value{t103985}; }), TX(6207)})}; invoke(t103983, NM(2734), SITE(68481), t103984, uint32_t(5)); }); });
(void)({ const Value t103986 = p_53141; ({ const Value t103987[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(6205), ({ const Value t103988[] = {Value(188.0)}; call(G.clk_137, undefined, t103988, uint32_t(1)); }), ({ const Value t103989[] = {Value(442.0)}; call(G.clk_137, undefined, t103989, uint32_t(1)); })}; invoke(t103986, NM(48), SITE(68482), t103987, uint32_t(7)); }); });
(void)({ const Value t103990 = p_53141; ({ const Value t103991[] = {TX(5532), Value(26.0), Value((-13.0)), Value(8.0), TX(6205), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t103990, NM(440), SITE(68483), t103991, uint32_t(6)); }); });
(void)({ const Value t103992 = p_53141; ({ const Value t103993[] = {add(TX(5534), get(S44_53142, NM(2735), SITE(68484))), Value(26.0), Value((-3.0)), Value(7.0), TX(6205), made(SHAPE(1343), {TX(5979), Value(700.0), Value(26.0)})}; invoke(t103992, NM(440), SITE(68485), t103993, uint32_t(6)); }); });
if (!truthy(get(p_53141, NM(2335), SITE(68486)))) {
(void)({ const Value t103994 = p_53141; ({ const Value t103995[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(6208), TX(6205), Value(1.6)}; invoke(t103994, NM(581), SITE(68487), t103995, uint32_t(5)); }); });
}
(void)({ const Value t103996 = p_53141; ({ const Value t103997[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(6205), TX(6209)}; invoke(t103996, NM(154), SITE(68488), t103997, uint32_t(7)); }); });
return undefined;
}
// side8 5858
Value f7502(double x02_53433, double y02_53434, double x12_53435, double y12_53436, double n3_53437, Value edge7_53429, Box* s2_53427) { Globals& G = *now_; 
{ double i_53438 = 0.0;
for (; (i_53438 < n3_53437); (i_53438 = (i_53438 + 1.0))) {
(void)({ const Value t105147 = edge7_53429; ({ const Value t105148[] = {({ Value t105150 = ({ const Value t105149[] = {Value(x02_53433), Value(x12_53435), Value((i_53438 / n3_53437))}; call(G.mix_138, undefined, t105149, uint32_t(3)); }); add(t105150, Value((f7501(s2_53427) * 5.0))); }), ({ Value t105152 = ({ const Value t105151[] = {Value(y02_53434), Value(y12_53436), Value((i_53438 / n3_53437))}; call(G.mix_138, undefined, t105151, uint32_t(3)); }); add(t105152, Value((f7501(s2_53427) * 5.0))); })}; invoke(t105147, NM(2), SITE(69212), t105148, uint32_t(2)); }); });
} }
return undefined;
}
// back 6221
Value w7526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53593 = c[0]; Value S44_53594 = c[1]; 
(void)({ const Value t105603 = p_53593; ({ const Value t105604[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(5614), TX(5883), Value(1.4)}; invoke(t105603, NM(581), SITE(69502), t105604, uint32_t(5)); }); });
(void)({ const Value t105605 = p_53593; ({ const Value t105606[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(6522), TX(4134)}; invoke(t105605, NM(581), SITE(69503), t105606, uint32_t(4)); }); });
(void)({ const Value t105607[] = {Value(34.0), Value(function(w7527, "", 2, {p_53593, S44_53594, self}, 2))}; call(G.rowOf_175, undefined, t105607, uint32_t(2)); });
(void)({ const Value t105608[] = {Value(20.0), Value(function(w7528, "", 2, {p_53593, self}, 2))}; call(G.rowOf_175, undefined, t105608, uint32_t(2)); });
double n3_53595 = ({ Value t105609 = get(S44_53594, NM(130), SITE(69504)); (num(t105609) / num(get(S44_53594, NM(2755), SITE(69505)))); });
Value e_53596 = ({ const Value t105610 = p_53593; ({ const Value t105611[] = {S44_53594, Value((206.0 / n3_53595)), Value(10.0)}; invoke(t105610, NM(597), SITE(69506), t105611, uint32_t(3)); }); });
{ Value i_53601 = Value(0.0);
for (; less(i_53601, Value(n3_53595), 2); (void)(i_53601 = add(i_53601, e_53596))) {
{
double f3_53602 = (num(i_53601) / n3_53595); bool r4_53603 = ({ double t105614 = ({ Value t105613 = i_53601; (num(t105613) * num(get(S44_53594, NM(2755), SITE(69507)))); }); less(Value(t105614), get(S44_53594, NM(24), SITE(69508)), 3); });
(void)({ const Value t105615 = p_53593; ({ const Value t105616[] = {Value(({ double t105618 = ({ Value t105617 = i_53601; (num(t105617) * num(get(S44_53594, NM(2755), SITE(69509)))); }); (t105618 / num(get(S44_53594, NM(2735), SITE(69510)))); })), Value((num(({ const Value t105619 = self; ({ const Value t105620[] = {Value(f3_53602)}; invoke(t105619, NM(477), SITE(69511), t105620, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t105621 = self; ({ const Value t105622[] = {Value(f3_53602)}; invoke(t105621, NM(560), SITE(69512), t105622, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_53595))), (r4_53603 ? TX(5655) : TX(6523)), ({ Obj* t105623 = object(2); copyInto(t105623, G.SQUARE_169); t105623->put(NM(2710), Value(0.2)); Value{t105623}; })}; invoke(t105615, NM(2732), SITE(69513), t105616, uint32_t(6)); }); });
}
} }
(void)({ const Value t105624 = p_53593; ({ const Value t105625[] = {add(TX(5602), get(S44_53594, NM(2735), SITE(69514))), Value((-88.0)), Value(78.0), Value(7.6), TX(6524)}; invoke(t105624, NM(440), SITE(69515), t105625, uint32_t(5)); }); });
return undefined;
}
// col 6784
Value f7600(double x_53878, Value l_53879, Value p_53869, Value g_53874, Value G22_53873) { 
return ({ const Value t106455 = l_53879; ({ const Value t106456[] = {Value(function(w7601, "", 2, {p_53869, Value(x_53878), g_53874, G22_53873}, 2))}; invoke(t106455, NM(21), SITE(70085), t106456, uint32_t(1)); }); });
}
// dial 8301
Value w7770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54662 = c[0]; Value c2_54663 = c[1]; Value ink2_54664 = c[2]; Value on14_54665 = c[3]; 
const Value t108213 = c2_54663; needObject(t108213); Value X_54666 = get(t108213, NM(7), SITE(71806)); Value Y_54667 = get(t108213, NM(560), SITE(71807)); Value r4_54668 = get(t108213, NM(61), SITE(71808)); Value hi_54669 = get(t108213, NM(320), SITE(71809)); Value step5_54670 = get(t108213, NM(681), SITE(71810)); Value kc_54671 = get(p_54662, NM(2775), SITE(71811)); Value x_54672 = get(p_54662, NM(7), SITE(71812)); Value I2_54673 = get(c2_54663, NM(1294), SITE(71813)); Value H7_54674 = ({ const Value t108214[] = {get(c2_54663, NM(457), SITE(71814)), ({ const Value t108215[] = {get(c2_54663, NM(457), SITE(71815)), c2_54663}; call(G.glowOf_239, undefined, t108215, uint32_t(2)); })}; call(ink2_54664, undefined, t108214, uint32_t(2)); }); double ro_54675 = (num(r4_54668) * 0.95); Value sub3_54676 = (equal(get(c2_54663, NM(152), SITE(71819)), TX(5465)) ? ({ const Value t108216 = get(c2_54663, NM(1635), SITE(71816)); truthy(t108216) ? t108216 : get(c2_54663, NM(485), SITE(71817)); }) : ({ const Value t108217 = get(c2_54663, NM(1635), SITE(71818)); truthy(t108217) ? t108217 : Value((less(step5_54670, Value(1000.0), 3) ? (((num(r4_54668) * num(kc_54671)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half6_54677 = (num(sub3_54676) / 2.0); Value redden_54678 = (less(get(c2_54663, NM(24), SITE(71821)), hi_54669, 0) ? get(c2_54663, NM(24), SITE(71820)) : Value(INFINITY));
if (truthy(get(c2_54663, NM(606), SITE(71822)))) {
(void)({ const Value t108218 = p_54662; ({ const Value t108219[] = {X_54666, Y_54667, Value((num(r4_54668) * (truthy(get(c2_54663, NM(461), SITE(71823))) ? 0.42 : 0.52))), ({ const Value t108220[] = {get(c2_54663, NM(606), SITE(71824)), ({ Value t108222; t108222 = ({ const Value t108223 = get(c2_54663, NM(2781), SITE(71825)); if (t108223.none()) goto L108221; element(t108223, 0.0); }); L108221: t108222; })}; call(ink2_54664, undefined, t108220, uint32_t(2)); })}; invoke(t108218, NM(349), SITE(71826), t108219, uint32_t(4)); }); });
}
if (truthy(get(c2_54663, NM(48), SITE(71827)))) {
(void)({ const Value t108224 = p_54662; ({ const Value t108225[] = {X_54666, Y_54667, Value((num(r4_54668) * num(element(get(c2_54663, NM(48), SITE(71828)), 1.0)))), Value(f7771(Value(0.03), r4_54668, kc_54671)), ({ const Value t108226[] = {element(get(c2_54663, NM(48), SITE(71829)), 0.0), TX(5589)}; call(ink2_54664, undefined, t108226, uint32_t(2)); })}; invoke(t108224, NM(48), SITE(71830), t108225, uint32_t(5)); }); });
}
if (truthy(get(c2_54663, NM(417), SITE(71831)))) {
(void)({ const Value t108227 = p_54662; ({ const Value t108228[] = {X_54666, Y_54667, Value((num(r4_54668) * 0.9)), Value((num(r4_54668) * 0.06)), ({ const Value t108229[] = {get(c2_54663, NM(417), SITE(71832)), get(c2_54663, NM(126), SITE(71833))}; call(ink2_54664, undefined, t108229, uint32_t(2)); }), ({ const Value t108230 = self; ({ const Value t108231[] = {c2_54663, Value(0.0)}; invoke(t108230, NM(2640), SITE(71834), t108231, uint32_t(2)); }); }), ({ const Value t108232 = self; ({ const Value t108233[] = {c2_54663, hi_54669}; invoke(t108232, NM(2640), SITE(71835), t108233, uint32_t(2)); }); })}; invoke(t108227, NM(48), SITE(71836), t108228, uint32_t(7)); }); });
}
if (truthy(({ const Value t108235 = get(c2_54663, NM(97), SITE(71837)); !truthy(t108235) ? t108235 : Value(({ Value t108234 = element(get(c2_54663, NM(97), SITE(71838)), 1.0); less(t108234, get(c2_54663, NM(24), SITE(71839)), 0); })); }))) {
(void)({ const Value t108236 = p_54662; ({ const Value t108237[] = {X_54666, Y_54667, Value((num(r4_54668) * 0.9)), Value((num(r4_54668) * 0.07)), ({ const Value t108238[] = {TX(6776), TX(6776)}; call(ink2_54664, undefined, t108238, uint32_t(2)); }), ({ const Value t108239 = self; ({ const Value t108240[] = {c2_54663, element(get(c2_54663, NM(97), SITE(71840)), 0.0)}; invoke(t108239, NM(2640), SITE(71841), t108240, uint32_t(2)); }); }), ({ const Value t108241 = self; ({ const Value t108242[] = {c2_54663, element(get(c2_54663, NM(97), SITE(71842)), 1.0)}; invoke(t108241, NM(2640), SITE(71843), t108242, uint32_t(2)); }); })}; invoke(t108236, NM(48), SITE(71844), t108237, uint32_t(7)); }); });
}
Value kind3_54680 = (equal(get(c2_54663, NM(152), SITE(71846)), TX(5464)) ? ({ const Value t108243 = get(c2_54663, NM(986), SITE(71845)); truthy(t108243) ? t108243 : TX(6777); }) : Value(0.0));
if ((less(redden_54678, hi_54669, 0) && equal(kind3_54680, TX(1808)))) {
(void)({ const Value t108244 = p_54662; ({ const Value t108245[] = {X_54666, Y_54667, Value((num(r4_54668) * 0.91)), Value((num(r4_54668) * 0.07)), H7_54674, ({ const Value t108246 = self; ({ const Value t108247[] = {c2_54663, redden_54678}; invoke(t108246, NM(2640), SITE(71847), t108247, uint32_t(2)); }); }), ({ const Value t108248 = self; ({ const Value t108249[] = {c2_54663, hi_54669}; invoke(t108248, NM(2640), SITE(71848), t108249, uint32_t(2)); }); })}; invoke(t108244, NM(48), SITE(71849), t108245, uint32_t(7)); }); });
}
if ((less(redden_54678, hi_54669, 0) && equal(kind3_54680, TX(137)))) {
{
double n4_54696 = Jmax(3.0, Jround(((num(hi_54669) - num(redden_54678)) / 125.0)));
{ double i_54697 = 0.0;
for (; (i_54697 < n4_54696); (i_54697 = (i_54697 + 1.0))) {
{
Value a2_54698 = ({ const Value t108251 = self; ({ const Value t108252[] = {c2_54663, ({ const Value t108253[] = {redden_54678, hi_54669, Value((i_54697 / n4_54696))}; call(G.mix2_189, undefined, t108253, uint32_t(3)); })}; invoke(t108251, NM(2640), SITE(71850), t108252, uint32_t(2)); }); }); Value b_54699 = ({ const Value t108254 = self; ({ const Value t108255[] = {c2_54663, ({ const Value t108256[] = {redden_54678, hi_54669, Value(((i_54697 + 0.6) / n4_54696))}; call(G.mix2_189, undefined, t108256, uint32_t(3)); })}; invoke(t108254, NM(2640), SITE(71851), t108255, uint32_t(2)); }); });
(void)({ const Value t108257 = p_54662; ({ const Value t108258[] = {X_54666, Y_54667, Value((num(r4_54668) * 0.9)), Value((num(r4_54668) * 0.1)), H7_54674, a2_54698, b_54699}; invoke(t108257, NM(48), SITE(71852), t108258, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t108259 = get(c2_54663, NM(396), SITE(71853)); !truthy(t108259) ? t108259 : Value(less(get(c2_54663, NM(396), SITE(71854)), redden_54678, 0)); }))) {
{
double n4_54700 = Jmax(2.0, Jround(((num(redden_54678) - num(get(c2_54663, NM(396), SITE(71855)))) / 250.0)));
{ double i_54701 = 0.0;
for (; (i_54701 < n4_54700); (i_54701 = (i_54701 + 1.0))) {
(void)({ const Value t108261 = p_54662; ({ const Value t108262[] = {X_54666, Y_54667, Value((num(r4_54668) * 0.9)), Value((num(r4_54668) * 0.07)), ({ const Value t108263[] = {TX(6778), TX(6778)}; call(ink2_54664, undefined, t108263, uint32_t(2)); }), ({ const Value t108264 = self; ({ const Value t108265[] = {c2_54663, ({ const Value t108266[] = {get(c2_54663, NM(396), SITE(71856)), redden_54678, Value((i_54701 / n4_54700))}; call(G.mix2_189, undefined, t108266, uint32_t(3)); })}; invoke(t108264, NM(2640), SITE(71857), t108265, uint32_t(2)); }); }), ({ const Value t108267 = self; ({ const Value t108268[] = {c2_54663, ({ const Value t108269[] = {get(c2_54663, NM(396), SITE(71858)), redden_54678, Value(((i_54701 + 0.6) / n4_54700))}; call(G.mix2_189, undefined, t108269, uint32_t(3)); })}; invoke(t108267, NM(2640), SITE(71859), t108268, uint32_t(2)); }); })}; invoke(t108261, NM(48), SITE(71860), t108262, uint32_t(7)); }); });
} }
}
}
double st6_54681 = (num(step5_54670) / num(sub3_54676));
double gap3_54682 = ((std::fabs(({ Value t108274 = ({ const Value t108270 = self; ({ const Value t108271[] = {c2_54663, Value(st6_54681)}; invoke(t108270, NM(2640), SITE(71861), t108271, uint32_t(2)); }); }); (num(t108274) - num(({ const Value t108272 = self; ({ const Value t108273[] = {c2_54663, Value(0.0)}; invoke(t108272, NM(2640), SITE(71862), t108273, uint32_t(2)); }); }))); })) * ro_54675) * num(kc_54671));
Value skip_54683 = ((gap3_54682 < 2.6) ? (truthy(Jmod(num(sub3_54676), 2.0)) ? sub3_54676 : Value(2.0)) : Value(1.0));
(void)(st6_54681 = (st6_54681 * num(skip_54683)));
double n3_54684 = Jround((num(hi_54669) / st6_54681));
{ double i_54702 = 0.0;
for (; (i_54702 <= n3_54684); (i_54702 = (i_54702 + 1.0))) {
{
double v_54703 = ({ double t108276 = i_54702; (t108276 * st6_54681); }); double b_54704 = ((std::fabs(({ double t108278 = (v_54703 / num(step5_54670)); (t108278 - Jround((v_54703 / num(step5_54670)))); })) < 0.000001) ? 0.0 : (((Jmod(half6_54677, 1.0) == 0.0) && (std::fabs(({ double t108277 = ((v_54703 / num(step5_54670)) * 2.0); (t108277 - Jround(((v_54703 / num(step5_54670)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_54705 = ({ const Value t108279 = self; ({ const Value t108280[] = {c2_54663, Value(v_54703)}; invoke(t108279, NM(2640), SITE(71863), t108280, uint32_t(2)); }); }); double C7_54706 = std::cos(num(a2_54705)); double s2_54707 = std::sin(num(a2_54705)); double l_54708 = (num(element(listed({Value((truthy(get(c2_54663, NM(2780), SITE(71864))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_54704)) * num(r4_54668));
(void)({ const Value t108281 = p_54662; ({ const Value t108282[] = {((v_54703 >= (num(redden_54678) - 1.0)) ? H7_54674 : I2_54673), Value(f7771(element(listed({Value((truthy(get(c2_54663, NM(2780), SITE(71865))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_54704), r4_54668, kc_54671)), add(X_54666, Value((C7_54706 * ro_54675))), add(Y_54667, Value((s2_54707 * ro_54675))), add(X_54666, Value((C7_54706 * (ro_54675 - l_54708)))), add(Y_54667, Value((s2_54707 * (ro_54675 - l_54708))))}; invoke(t108281, NM(49), SITE(71866), t108282, uint32_t(6)); }); });
}
} }
Box* h4_54685 = box(Value(0.0));
double full_54686 = ({ double t108284 = (num(r4_54668) * num(({ const Value t108283 = get(c2_54663, NM(2786), SITE(71867)); truthy(t108283) ? t108283 : Value((truthy(get(c2_54663, NM(461), SITE(71868))) ? 0.145 : 0.165)); }))); Jmax(t108284, (G.LEAST2_197 / num(kc_54671))); }); double least_54687 = (G.LEAST2_197 / num(kc_54671)); Value far8_54688 = ({ Value t108287 = ({ const Value t108285 = get(get(c2_54663, NM(268), SITE(71869)), NM(4), SITE(71870)); truthy(t108285) ? t108285 : Value(0.6); }); add(t108287, ({ const Value t108286 = get(get(c2_54663, NM(268), SITE(71871)), NM(359), SITE(71872)); !t108286.none() ? t108286 : Value(0.24); })); }); Value at19_54690 = Value(function(w7773, "at19", 1, {c2_54663, Value(reinterpret_cast<uint64_t>(h4_54685), 0), Value(ro_54675), r4_54668, X_54666, Y_54667, far8_54688, self}, 2));
Value from4_54691 = ({ const Value t108288 = get(c2_54663, NM(123), SITE(71873)); truthy(t108288) ? t108288 : Value(0.0); });
Box* list5_54692 = box(Value(array()));
for (Walk t108289(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t108289.next();) { Value every2_54718 = t108289.now();
for (Walk t108290(listed({Value(1.0), Value(0.88), Value(0.77)})); t108290.next();) { Value f3_54719 = t108290.now();
{
(void)(h4_54685->v = Value(Jmax((full_54686 * num(f3_54719)), least_54687)));
(void)(list5_54692->v = Value(array()));
{ Value v_54720 = from4_54691;
for (; ({ Value t108293 = v_54720; less(t108293, add(hi_54669, Value(1.0)), 2); }); (void)(v_54720 = ({ Value t108291 = v_54720; add(t108291, Value((num(step5_54670) * num(every2_54718)))); }))) {
(void)({ const Value t108294 = list5_54692->v; ({ const Value t108295[] = {({ const Value t108296[] = {v_54720}; call(at19_54690, undefined, t108296, uint32_t(1)); })}; invoke(t108294, NM(2), SITE(71874), t108295, uint32_t(1)); }); });
} }
if (truthy(({ const Value t108297 = list5_54692->v; ({ const Value t108298[] = {Value(function(w7774, "", 2, {Value(reinterpret_cast<uint64_t>(list5_54692), 0), Value(reinterpret_cast<uint64_t>(h4_54685), 0)}, 2))}; invoke(t108297, NM(597), SITE(71875), t108298, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_54685->v, Value(least_54687), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t108299 = get(c2_54663, NM(152), SITE(71876)); set(self, NM(81), t108299, SITE(71877)); t108299; });
for (Walk t108300(list5_54692->v); t108300.next();) { const Value t108301 = listOf(t108300.now()); Value s2_54723 = element(t108301, 0.0); Value a2_54724 = element(t108301, 1.0); Value b_54725 = element(t108301, 2.0); Value v_54726 = element(t108301, 4.0);
(void)({ const Value t108302 = self; ({ const Value t108303[] = {p_54662, s2_54723, a2_54724, b_54725, h4_54685->v, ((less(v_54726, Value((num(redden_54678) - 1.0)), 3) && !equal(kind3_54680, TX(6779))) ? H7_54674 : I2_54673), get(c2_54663, NM(268), SITE(71878))}; invoke(t108302, NM(1900), SITE(71879), t108303, uint32_t(7)); }); });
}
double small11_54693 = Jmax((num(r4_54668) * 0.115), least_54687); Value dim15_54694 = ({ const Value t108304[] = {get(c2_54663, NM(190), SITE(71880)), get(c2_54663, NM(126), SITE(71881)), Value(0.8)}; call(ink2_54664, undefined, t108304, uint32_t(3)); });
if ((small11_54693 < (num(r4_54668) * 0.2))) {
{
if (equal(get(c2_54663, NM(152), SITE(71882)), TX(5465))) {
{
Value y_54727 = ({ const Value t108306 = get(c2_54663, NM(2787), SITE(71883)); !t108306.none() ? t108306 : Value((truthy(({ const bool t108305 = less(get(c2_54663, NM(973), SITE(71885)), Value(0.0), 1); t108305 ? Value(t108305) : get(c2_54663, NM(2757), SITE(71886)); })) ? (-0.34) : (equal(get(c2_54663, NM(191), SITE(71884)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t108307 = p_54662; ({ const Value t108308[] = {get(G.U_21, NM(126), SITE(71887)), X_54666, add(Y_54667, Value((num(r4_54668) * num(y_54727)))), Value(small11_54693), (truthy(({ const Value t108310 = get(c2_54663, NM(606), SITE(71888)); !truthy(t108310) ? t108310 : get(c2_54663, NM(65), SITE(71889)); })) ? ({ const Value t108309[] = {TX(6780)}; call(ink2_54664, undefined, t108309, uint32_t(1)); }) : dim15_54694), TX(11), Value(500.0)}; invoke(t108307, NM(2777), SITE(71890), t108308, uint32_t(7)); }); });
}
} else {
for (Walk t108311(({ const Value t108313 = get(c2_54663, NM(440), SITE(71891)); truthy(t108313) ? t108313 : Value(array()); })); t108311.next();) { const Value t108312 = listOf(t108311.now()); Value s2_54728 = element(t108312, 0.0); Value a2_54729 = element(t108312, 1.0); Value b_54730 = element(t108312, 2.0);
if (((num(r4_54668) * num(kc_54671)) > 34.0)) {
(void)({ const Value t108314 = p_54662; ({ const Value t108315[] = {s2_54728, add(X_54666, Value((num(a2_54729) * num(r4_54668)))), add(Y_54667, Value((num(b_54730) * num(r4_54668)))), Value(Jmin(small11_54693, (num(r4_54668) * 0.125))), dim15_54694, TX(11), Value(500.0), Value(0.9)}; invoke(t108314, NM(2777), SITE(71892), t108315, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_54663, NM(191), SITE(71893)), Value(1.0))) {
{
(void)({ const Value t108316 = p_54662; ({ const Value t108317[] = {listed({Value((num(X_54666) - (num(r4_54668) * 0.4))), add(Y_54667, Value((num(r4_54668) * 0.5))), add(X_54666, Value((num(r4_54668) * 0.4))), add(Y_54667, Value((num(r4_54668) * 0.5))), add(X_54666, Value((num(r4_54668) * 0.52))), add(Y_54667, Value((num(r4_54668) * 0.97))), Value((num(X_54666) - (num(r4_54668) * 0.52))), add(Y_54667, Value((num(r4_54668) * 0.97)))}), Value(0.3), ({ const Value t108318[] = {TX(5909)}; call(ink2_54664, undefined, t108318, uint32_t(1)); }), ({ const Value t108319[] = {TX(6159)}; call(ink2_54664, undefined, t108319, uint32_t(1)); }), Value(0.14)}; invoke(t108316, NM(581), SITE(71894), t108317, uint32_t(5)); }); });
}
}
if (truthy(get(c2_54663, NM(2757), SITE(71895)))) {
{
double h1_54731 = Jmax((num(r4_54668) * 0.15), least_54687);
(void)({ const Value t108320 = made(SHAPE(1393), {X_54666, add(Y_54667, Value((num(r4_54668) * 0.52))), Value(Jmax((h1_54731 * 4.6), (num(r4_54668) * 0.62))), Value((h1_54731 * 1.55)), get(c2_54663, NM(2757), SITE(71896)), (truthy(get(c2_54663, NM(2789), SITE(71897))) ? TX(6781) : TX(6782)), TX(6783), TX(6784), get(c2_54663, NM(2789), SITE(71898)), get(c2_54663, NM(268), SITE(71899))}); set(c2_54663, NM(154), t108320, SITE(71900)); t108320; });
(void)({ const Value t108321 = self; ({ const Value t108322[] = {p_54662, get(c2_54663, NM(154), SITE(71901)), ink2_54664, on14_54665}; invoke(t108321, NM(2757), SITE(71902), t108322, uint32_t(4)); }); });
}
}
if (truthy(get(c2_54663, NM(973), SITE(71903)))) {
{
double h1_54732 = Jmax((num(r4_54668) * 0.125), least_54687);
(void)({ const Value t108323 = made(SHAPE(1394), {add(Y_54667, Value((num(r4_54668) * num(get(c2_54663, NM(973), SITE(71904)))))), Value(h1_54732)}); set(c2_54663, NM(2785), t108323, SITE(71905)); t108323; });
(void)({ Value t108329 = get(c2_54663, NM(2785), SITE(71907)); ({ const Value t108328 = listed({({ const Value t108324[] = {TX(5699)}; call(ink2_54664, undefined, t108324, uint32_t(1)); }), ({ const Value t108325[] = {TX(6785), ({ const Value t108326 = get(c2_54663, NM(126), SITE(71906)); truthy(t108326) ? t108326 : TX(6786); })}; call(ink2_54664, undefined, t108325, uint32_t(2)); }), ({ const Value t108327[] = {TX(6787)}; call(ink2_54664, undefined, t108327, uint32_t(1)); })}); set(t108329, NM(178), t108328, SITE(71908)); t108328; }); });
}
}
return undefined;
}
// turn 8668
Value w7814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_54898 = c[0]; 
(void)({ const bool t108843 = (!!truthy(on14_54898) && !!truthy(get(self, NM(474), SITE(72426)))); set(self, NM(220), Value(t108843), SITE(72427)); t108843; });
{ try {
(void)({ Value t108846; t108846 = ({ const Value t108847 = get(self, NM(288), SITE(72428)); if (t108847.none()) goto L108845; ({ const Value t108848[] = {made(SHAPE(612), {Value(!!truthy(on14_54898))})}; invoke(t108847, NM(2805), SITE(72429), t108848, uint32_t(1)); }); }); L108845: t108846; });
}
 catch (Thrown& t108844) { (void)t108844; 
} }
if (!truthy(get(self, NM(220), SITE(72430)))) {
{
(void)({ const double t108849 = 0.0; set(get(self, NM(855), SITE(72431)), NM(82), Value(t108849), SITE(72432)); t108849; });
(void)({ const Value t108850 = self; invoke(t108850, NM(530), SITE(72433), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 8803
Value w7828(const Call& c) { (void)c;   const Value G22_54935 = c.fn->held_()[0];  Value b_54950 = c[0]; Value i_54951 = c[1]; Value a2_54952 = c[2]; 
return lengthOf(({ const Value t109057 = G22_54935; ({ const Value t109058[] = {Value(function(w7829, "", 1, {b_54950, a2_54952, i_54951}, 2))}; invoke(t109057, NM(70), SITE(72647), t109058, uint32_t(1)); }); }), SITE(72648));
}
// function 10196
Value w7937(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55578 = c.fn->held_()[0]; const Value k_55576 = c.fn->held_()[1];  Value q2_55579 = c[0]; Value i_55580 = c[1]; 
return add(q2_55579, Value(((({ Value t110274 = element(c2_55578, i_55580); (num(t110274) * num(element(G.LAMPS_347, i_55580))); }) - num(q2_55579)) * num(k_55576))));
}
// function 10330
Value w7948(const Call& c) { Globals& G = *now_; (void)c;     const Value t110373 = listOf(c[0]); Value n3_55600 = element(t110373, 0.0); Value c2_55601 = element(t110373, 1.0); Value rim4_55602 = element(t110373, 2.0); Value brake_55603 = element(t110373, 3.0); Value more8_55604 = element(t110373, 4.0); 
return ({ Obj* t110374 = object(5); t110374->put(NM(126), n3_55600); t110374->put(NM(186), c2_55601); t110374->put(NM(68), ({ const Value t110375 = rim4_55602; truthy(t110375) ? t110375 : G.GREY_366; })); t110374->put(NM(392), ({ const Value t110376 = brake_55603; truthy(t110376) ? t110376 : TX(6838); })); copyInto(t110374, more8_55604); Value{t110374}; });
}
// draw 10514
Value w7962(const Call& c) { (void)c;     Value x_55704 = c[0]; Value w_55705 = c[1]; Value h4_55706 = c[2]; 
Value g_55707 = ({ const Value t110525 = x_55704; ({ const Value t110526[] = {Value(0.0), Value(0.0), Value(0.0), h4_55706}; invoke(t110525, NM(301), SITE(73727), t110526, uint32_t(4)); }); });
(void)({ const Value t110527 = listed({listed({TX(6878), Value(0.0)}), listed({TX(6879), Value(0.34)}), listed({TX(6880), Value(0.47)}), listed({TX(6881), Value(0.53)}), listed({TX(6882), Value(0.75)}), listed({TX(6883), Value(1.0)})}); ({ const Value t110528[] = {Value(function(w7963, "", 1, {g_55707}, 2))}; invoke(t110527, NM(21), SITE(73728), t110528, uint32_t(1)); }); });
(void)({ const Value t110529 = g_55707; set(x_55704, NM(27), t110529, SITE(73729)); t110529; });
(void)({ const Value t110530 = x_55704; ({ const Value t110531[] = {Value(0.0), Value(0.0), w_55705, h4_55706}; invoke(t110530, NM(46), SITE(73730), t110531, uint32_t(4)); }); });
return undefined;
}
// function 10594
Value w7971(const Call& c) { (void)c;   const Value v_55745 = c.fn->held_()[0];  Value p_55746 = c[0]; 
return Value(equal(get(p_55746, NM(186), SITE(73779)), v_55745));
}
// function 11201
Value w8051(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56044 = c.fn->held_()[0];  Value s2_56060 = c[0]; 
return ({ const Value t111125[] = {K2_56044, listed({Value(100.0), Value(21.0), Value((num(s2_56060) * 7.0))}), listed({Value(94.0), Value(48.0), Value((num(s2_56060) * 7.0))}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111125, uint32_t(5)); });
}
// bx3 11329
Value w8070(const Call& c) { Globals& G = *now_; (void)c;     Value x02_56102 = c[0]; Value y02_56103 = c[1]; Value x12_56104 = c[2]; Value y12_56105 = c[3]; Value t111235 = c[4]; if (t111235.undef()) t111235 = Value(0.0); Value r4_56106 = t111235; 
return ({ const Value t111236[] = {listed({x02_56102, y02_56103, r4_56106}), listed({x12_56104, y02_56103, r4_56106}), listed({x12_56104, y12_56105, r4_56106}), listed({x02_56102, y12_56105, r4_56106})}; call(G.pp_444, undefined, t111236, uint32_t(4)); });
}
// nose 14480
Value w8310(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56713 = c[0]; 
{ double x_56714 = 14.0;
for (; (x_56714 < 116.0); (void)(x_56714 = (x_56714 + 25.0))) {
(void)({ const Value t114375 = P15_56713; ({ const Value t114376[] = {glue({TX(89), Value(x_56714), TX(7127), ({ const Value t114377[] = {Value((x_56714 * 1.07))}; call(G.N2_442, undefined, t114377, uint32_t(1)); }), TX(7128)}), Value(3.0), TX(281), Value(0.8)}; invoke(t114375, NM(128), SITE(74878), t114376, uint32_t(4)); }); });
} }
(void)({ const Value t114378 = P15_56713; ({ const Value t114379[] = {({ const Value t114380[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114380, uint32_t(5)); }), TX(113)}; invoke(t114378, NM(116), SITE(74879), t114379, uint32_t(2)); }); });
return undefined;
}
// nose 15773
Value w8403(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56979 = c[0]; 
(void)({ const Value t115955[] = {P15_56979, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_569, undefined, t115955, uint32_t(5)); });
(void)({ Value t115956 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f115(P15_56979, t115956, made(SHAPE(11), {Value(0.0), Value(3.4)})); });
(void)({ const Value t115957 = P15_56979; ({ const Value t115958[] = {TX(7228), Value(3.0), TX(113), Value(1.0)}; invoke(t115957, NM(117), SITE(75449), t115958, uint32_t(4)); }); });
(void)({ Value t115960 = ({ const Value t115959[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx3_445, undefined, t115959, uint32_t(5)); }); f97(P15_56979, t115960, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t115961 = P15_56979; ({ const Value t115962[] = {({ const Value t115963[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov3_446, undefined, t115963, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t115961, NM(128), SITE(75450), t115962, uint32_t(4)); }); });
(void)({ const Value t115964 = P15_56979; ({ const Value t115965[] = {TX(143), ({ const Value t115966[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t115966, uint32_t(5)); })}; invoke(t115964, NM(133), SITE(75451), t115965, uint32_t(2)); }); });
(void)({ const Value t115967[] = {P15_56979, Value(82.0), Value(94.0), TX(129), Value(102.0), Value(94.0)}; call(G.bump_7233, undefined, t115967, uint32_t(6)); });
for (Walk t115968(listed({Value(30.0), Value(62.0)})); t115968.next();) { Value x_56980 = t115968.now();
{
(void)({ const Value t115969 = P15_56979; ({ const Value t115970[] = {({ const Value t115971[] = {Value((num(x_56980) - 7.0)), Value(288.0), add(x_56980, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx3_445, undefined, t115971, uint32_t(5)); }), TX(70)}; invoke(t115969, NM(129), SITE(75452), t115970, uint32_t(2)); }); });
(void)({ const Value t115972 = P15_56979; ({ const Value t115973[] = {({ const Value t115974[] = {Value((num(x_56980) - 5.4)), Value(289.4), add(x_56980, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx3_445, undefined, t115974, uint32_t(5)); }), TX(118)}; invoke(t115972, NM(129), SITE(75453), t115973, uint32_t(2)); }); });
}
}
return undefined;
}
// nose 15840
Value w8407(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56993 = c[0]; 
(void)({ const Value t116040 = P15_56993; ({ const Value t116041[] = {({ const Value t116042[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx3_445, undefined, t116042, uint32_t(5)); }), TX(152)}; invoke(t116040, NM(116), SITE(75476), t116041, uint32_t(2)); }); });
(void)({ const Value t116043 = P15_56993; ({ const Value t116044[] = {({ const Value t116045[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx3_445, undefined, t116045, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t116043, NM(127), SITE(75477), t116044, uint32_t(4)); }); });
(void)({ Value t116047 = ({ const Value t116046[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx3_445, undefined, t116046, uint32_t(5)); }); f97(P15_56993, t116047, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t116048 = P15_56993; ({ const Value t116049[] = {TX(143), ({ const Value t116050[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx3_445, undefined, t116050, uint32_t(5)); })}; invoke(t116048, NM(133), SITE(75478), t116049, uint32_t(2)); }); });
(void)({ const Value t116051 = P15_56993; ({ const Value t116052[] = {({ const Value t116053[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx3_445, undefined, t116053, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t116051, NM(116), SITE(75479), t116052, uint32_t(3)); }); });
return undefined;
}
// back 16178
Value w8441(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57051 = c[0]; 
for (Walk t116386(listed({Value(0.0), Value(46.0), Value(92.0)})); t116386.next();) { Value x_57052 = t116386.now();
{
Value d_57053 = ({ const Value t116387[] = {listed({Value((num(x_57052) - (truthy(x_57052) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_57052, Value(5.0)), Value(121.0)}), listed({Value(((num(x_57052) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t116388 = (num(x_57052) * 1.24); (t116388 - (truthy(x_57052) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_444, undefined, t116387, uint32_t(4)); });
(void)({ const Value t116389 = P15_57051; ({ const Value t116390[] = {d_57053, TX(281)}; invoke(t116389, NM(129), SITE(75571), t116390, uint32_t(2)); }); });
(void)({ const Value t116391 = P15_57051; ({ const Value t116392[] = {glue({TX(89), add(x_57052, Value(5.5)), TX(7095), ({ const Value t116393[] = {Value(((num(x_57052) * 1.24) + 5.5))}; call(G.N2_442, undefined, t116393, uint32_t(1)); }), TX(7250)}), Value(0.8), TX(70), Value(0.5)}; invoke(t116391, NM(128), SITE(75572), t116392, uint32_t(4)); }); });
}
}
(void)({ const Value t116394 = P15_57051; ({ const Value t116395[] = {({ const Value t116396[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116396, uint32_t(5)); }), TX(113)}; invoke(t116394, NM(116), SITE(75573), t116395, uint32_t(2)); }); });
(void)({ const Value t116397 = P15_57051; ({ const Value t116398[] = {({ const Value t116399[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116399, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t116397, NM(117), SITE(75574), t116398, uint32_t(4)); }); });
(void)({ const Value t116400 = P15_57051; ({ const Value t116401[] = {({ const Value t116402[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan_447, undefined, t116402, uint32_t(5)); }), TX(281)}; invoke(t116400, NM(116), SITE(75575), t116401, uint32_t(2)); }); });
(void)({ const Value t116403[] = {P15_57051, ({ const Value t116404[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_444, undefined, t116404, uint32_t(4)); }), Value(function(w8442, "", 0, {P15_57051}, 2))}; call(G.inside3_452, undefined, t116403, uint32_t(3)); });
(void)({ const Value t116405[] = {P15_57051, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_569, undefined, t116405, uint32_t(5)); });
(void)({ const Value t116406[] = {P15_57051, Value(116.0), Value(92.0)}; call(G.moontail_567, undefined, t116406, uint32_t(3)); });
return undefined;
}
// lines 19775
Value w8568(const Call& c) { Globals& G = *now_; (void)c;     Value J4_57775 = c[0]; Value t121149 = c[1]; if (t121149.undef()) t121149 = Value(object()); Value o_57776 = t121149; 
double m3_57777 = (truthy(get(o_57776, NM(802), SITE(77283))) ? 3.0 : 5.0); Value L5_57778 = ({ const Value t121150 = f188(J4_57775, o_57776); ({ const Value t121151[] = {Value(function(w8569, "", 1, {Value(m3_57777), o_57776}, 2))}; invoke(t121150, NM(16), SITE(77284), t121151, uint32_t(1)); }); }); Value runs5_57779 = Value(array());
{ double i_57785 = 0.0;
for (; ({ double t121153 = i_57785; less(Value(t121153), lengthOf(L5_57778, SITE(77285)), 0); }); ) {
{
Value a2_57786 = element(L5_57778, i_57785);
double j_57787 = (i_57785 + 1.0);
while ((((((({ double t121154 = j_57787; less(Value(t121154), lengthOf(L5_57778, SITE(77286)), 0); }) && ({ Value t121155 = get(element(L5_57778, j_57787), NM(271), SITE(77287)); equal(t121155, get(a2_57786, NM(271), SITE(77288))); })) && ({ bool t121156 = !truthy(get(element(L5_57778, j_57787), NM(270), SITE(77289))); (t121156 == !truthy(get(a2_57786, NM(270), SITE(77290)))); })) && !equal(get(element(L5_57778, j_57787), NM(267), SITE(77291)), TX(201))) && !equal(get(a2_57786, NM(267), SITE(77292)), TX(201))) && !truthy(get(element(L5_57778, j_57787), NM(269), SITE(77293))))) {
(j_57787 = (j_57787 + 1.0));
}
Value run9_57788 = ({ const Value t121157 = L5_57778; ({ const Value t121158[] = {Value(i_57785), Value(j_57787)}; invoke(t121157, NM(74), SITE(77294), t121158, uint32_t(2)); }); }); Value on14_57789 = Value(array()); Value lit8_57790 = ({ const Value t121161 = ({ const Value t121159 = run9_57788; ({ const Value t121160[] = {Value(function(w8572, "", 1, {}, 2))}; invoke(t121159, NM(70), SITE(77295), t121160, uint32_t(1)); }); }); ({ const Value t121162[] = {Value(function(w8573, "", 1, {}, 2))}; invoke(t121161, NM(16), SITE(77296), t121162, uint32_t(1)); }); });
(void)(i_57785 = j_57787);
for (Walk t121163(run9_57788); t121163.next();) { Value q2_57793 = t121163.now();
{
Value e_57794 = element(on14_57789, (num(lengthOf(on14_57789, SITE(77297))) - 1.0));
if (truthy(({ const Value t121167 = ({ const Value t121165 = e_57794; !truthy(t121165) ? t121165 : Value(({ Value t121164 = get(e_57794, NM(267), SITE(77298)); equal(t121164, get(q2_57793, NM(267), SITE(77299))); })); }); !truthy(t121167) ? t121167 : Value(({ bool t121166 = !truthy(lengthOf(get(e_57794, NM(2880), SITE(77300)), SITE(77301))); (t121166 == !truthy(get(q2_57793, NM(295), SITE(77302)))); })); }))) {
{
(void)({ const Value t121168 = get(e_57794, NM(117), SITE(77303)); ({ const Value t121169[] = {get(q2_57793, NM(124), SITE(77304))}; invoke(t121168, NM(2), SITE(77305), t121169, uint32_t(1)); }); });
if (truthy(get(q2_57793, NM(295), SITE(77306)))) {
(void)({ const Value t121170 = get(e_57794, NM(2880), SITE(77307)); ({ const Value t121171[] = {get(q2_57793, NM(295), SITE(77308))}; invoke(t121170, NM(2), SITE(77309), t121171, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t121172 = on14_57789; ({ const Value t121173[] = {made(SHAPE(1441), {get(q2_57793, NM(267), SITE(77310)), listed({get(q2_57793, NM(124), SITE(77311))}), (truthy(get(q2_57793, NM(295), SITE(77313))) ? listed({get(q2_57793, NM(295), SITE(77312))}) : Value(array()))})}; invoke(t121172, NM(2), SITE(77314), t121173, uint32_t(1)); }); });
}
}
}
(void)({ const Value t121174 = runs5_57779; ({ const Value t121175[] = {made(SHAPE(1442), {run9_57788, construct(global(NM(679), SITE(77315)), nullptr, uint32_t(0)), ({ const Value t121176 = on14_57789; ({ const Value t121177[] = {Value(function(w8574, "", 1, {}, 2))}; invoke(t121176, NM(16), SITE(77316), t121177, uint32_t(1)); }); }), (truthy(lengthOf(lit8_57790, SITE(77317))) ? ({ const Value t121178[] = {lit8_57790}; call(G.over_645, undefined, t121178, uint32_t(1)); }) : null)})}; invoke(t121174, NM(2), SITE(77318), t121175, uint32_t(1)); }); });
}
} }
return made(SHAPE(1443), {runs5_57779, ({ const Value t121179[] = {({ const Value t121180 = L5_57778; ({ const Value t121181[] = {Value(function(w8575, "", 1, {}, 2))}; invoke(t121180, NM(16), SITE(77319), t121181, uint32_t(1)); }); })}; call(G.over_645, undefined, t121179, uint32_t(1)); })});
}
// function 19781
Value w8573(const Call& c) { (void)c;     Value q2_57792 = c[0]; 
return get(q2_57792, NM(66), SITE(77334));
}
// function 20018
Value w8600(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_57847 = c.fn->held_()[0];  Value v_57856 = c[0]; 
return ({ const Value t121307[] = {add(at19_57847, element(v_57856, 2.0)), element(v_57856, 1.0), element(v_57856, 4.0)}; call(G.st2_657, undefined, t121307, uint32_t(3)); });
}
// HAT 23850
Value w8638(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121598 = G.hat_696; if (t121598.none()) { t121598 = ({ const Value t121599[] = {TX(8168)}; call(G.make2_690, undefined, t121599, uint32_t(1)); }); G.hat_696 = t121598; } t121598; });
}
// rear 26191
Value w8741(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58371 = c[0]; 
(void)({ const Value t123491 = P15_58371; ({ const Value t123492[] = {({ const Value t123493[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box4_742, undefined, t123493, uint32_t(4)); }), TX(70)}; invoke(t123491, NM(116), SITE(78231), t123492, uint32_t(2)); }); });
(void)({ const Value t123494 = P15_58371; ({ const Value t123495[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t123494, NM(150), SITE(78232), t123495, uint32_t(3)); }); });
(void)({ const Value t123496 = P15_58371; ({ const Value t123497[] = {({ const Value t123498[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123498, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t123496, NM(127), SITE(78233), t123497, uint32_t(4)); }); });
(void)({ const Value t123499[] = {P15_58371, ({ const Value t123500[] = {G.E57r_763}; call(G.half_737, undefined, t123500, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint_744, undefined, t123499, uint32_t(6)); });
(void)({ const Value t123501 = P15_58371; ({ const Value t123502[] = {({ const Value t123503[] = {TX(8446)}; call(G.shut_739, undefined, t123503, uint32_t(1)); }), TX(70), Value(0.55)}; invoke(t123501, NM(129), SITE(78234), t123502, uint32_t(3)); }); });
(void)({ const Value t123504 = P15_58371; ({ const Value t123505[] = {({ const Value t123506[] = {TX(8447)}; call(G.run2_740, undefined, t123506, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t123504, NM(128), SITE(78235), t123505, uint32_t(4)); }); });
(void)({ const Value t123507 = P15_58371; ({ const Value t123508[] = {({ const Value t123509[] = {TX(8448)}; call(G.arch_738, undefined, t123509, uint32_t(1)); }), Value(0.45), TX(123), Value(0.55)}; invoke(t123507, NM(117), SITE(78236), t123508, uint32_t(4)); }); });
(void)({ const Value t123510[] = {P15_58371, ({ const Value t123511[] = {TX(8449)}; call(G.half_737, undefined, t123511, uint32_t(1)); }), ({ const Value t123512[] = {TX(8450)}; call(G.half_737, undefined, t123512, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane2_746, undefined, t123510, uint32_t(5)); });
(void)({ const Value t123513 = P15_58371; ({ const Value t123514[] = {({ const Value t123515[] = {TX(8451)}; call(G.half_737, undefined, t123515, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t123513, NM(127), SITE(78237), t123514, uint32_t(4)); }); });
(void)({ const Value t123516 = P15_58371; ({ const Value t123517[] = {({ const Value t123518[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t123518, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t123516, NM(116), SITE(78238), t123517, uint32_t(3)); }); });
(void)({ const Value t123519 = P15_58371; ({ const Value t123520[] = {TX(287), ({ const Value t123521[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box4_742, undefined, t123521, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t123519, NM(133), SITE(78239), t123520, uint32_t(3)); }); });
(void)({ const Value t123522 = P15_58371; ({ const Value t123523[] = {TX(8452), Value(1.1), TX(70)}; invoke(t123522, NM(117), SITE(78240), t123523, uint32_t(3)); }); });
(void)({ const Value t123524 = P15_58371; ({ const Value t123525[] = {TX(8453), Value(0.9), TX(70)}; invoke(t123524, NM(117), SITE(78241), t123525, uint32_t(3)); }); });
(void)({ const Value t123526 = P15_58371; ({ const Value t123527[] = {({ const Value t123528[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov4_741, undefined, t123528, uint32_t(4)); }), TX(70)}; invoke(t123526, NM(116), SITE(78242), t123527, uint32_t(2)); }); });
(void)({ const Value t123529 = P15_58371; ({ const Value t123530[] = {({ const Value t123531[] = {TX(8454)}; call(G.shut_739, undefined, t123531, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t123529, NM(129), SITE(78243), t123530, uint32_t(3)); }); });
(void)({ const Value t123532 = P15_58371; ({ const Value t123533[] = {TX(143), ({ const Value t123534[] = {TX(8455)}; call(G.shut_739, undefined, t123534, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t123532, NM(133), SITE(78244), t123533, uint32_t(3)); }); });
(void)({ const Value t123535 = P15_58371; ({ const Value t123536[] = {TX(144), ({ const Value t123537[] = {TX(8456)}; call(G.shut_739, undefined, t123537, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t123535, NM(133), SITE(78245), t123536, uint32_t(3)); }); });
(void)({ const Value t123538 = P15_58371; ({ const Value t123539[] = {TX(60), ({ const Value t123540[] = {TX(8457)}; call(G.shut_739, undefined, t123540, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t123538, NM(133), SITE(78246), t123539, uint32_t(3)); }); });
for (Walk t123541(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t123541.next();) { Value y_58373 = t123541.now();
(void)({ const Value t123542 = P15_58371; ({ const Value t123543[] = {glue({TX(8458), y_58373, TX(8459)}), Value(0.25), TX(70), Value(0.5)}; invoke(t123542, NM(128), SITE(78247), t123543, uint32_t(4)); }); });
}
(void)({ const Value t123544 = P15_58371; ({ const Value t123545[] = {({ const Value t123546[] = {TX(8460)}; call(G.shut_739, undefined, t123546, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t123544, NM(135), SITE(78248), t123545, uint32_t(4)); }); });
(void)({ const Value t123547 = P15_58371; ({ const Value t123548[] = {({ const Value t123549[] = {TX(8461)}; call(G.half_737, undefined, t123549, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.62)})})}; invoke(t123547, NM(127), SITE(78249), t123548, uint32_t(4)); }); });
(void)({ const Value t123550 = P15_58371; ({ const Value t123551[] = {({ const Value t123552[] = {TX(8462)}; call(G.half_737, undefined, t123552, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1971), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t123550, NM(127), SITE(78250), t123551, uint32_t(4)); }); });
Value G22_58372 = ({ const Value t123553[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box4_742, undefined, t123553, uint32_t(5)); });
(void)({ const Value t123554 = P15_58371; ({ const Value t123555[] = {G22_58372}; invoke(t123554, NM(116), SITE(78251), t123555, uint32_t(1)); }); });
(void)({ const Value t123556 = P15_58371; ({ const Value t123557[] = {G22_58372, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t123556, NM(127), SITE(78252), t123557, uint32_t(4)); }); });
(void)({ const Value t123558 = P15_58371; ({ const Value t123559[] = {G22_58372, Value(0.35), TX(123), Value(0.6)}; invoke(t123558, NM(117), SITE(78253), t123559, uint32_t(4)); }); });
(void)({ const Value t123560 = P15_58371; ({ const Value t123561[] = {TX(8463), Value(0.7), TX(70), Value(0.75)}; invoke(t123560, NM(117), SITE(78254), t123561, uint32_t(4)); }); });
(void)({ const Value t123562 = P15_58371; ({ const Value t123563[] = {({ const Value t123564[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box4_742, undefined, t123564, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t123562, NM(116), SITE(78255), t123563, uint32_t(3)); }); });
(void)({ const Value t123565 = P15_58371; ({ const Value t123566[] = {({ const Value t123567[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box4_742, undefined, t123567, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t123565, NM(117), SITE(78256), t123566, uint32_t(4)); }); });
(void)({ const Value t123568 = P15_58371; ({ const Value t123569[] = {({ const Value t123570[] = {TX(8461)}; call(G.half_737, undefined, t123570, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t123568, NM(117), SITE(78257), t123569, uint32_t(4)); }); });
(void)({ const Value t123571 = P15_58371; ({ const Value t123572[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t123571, NM(136), SITE(78258), t123572, uint32_t(4)); }); });
(void)({ const Value t123573 = P15_58371; ({ const Value t123574[] = {({ const Value t123575[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov4_741, undefined, t123575, uint32_t(3)); }), TX(152)}; invoke(t123573, NM(116), SITE(78259), t123574, uint32_t(2)); }); });
(void)({ const Value t123576 = P15_58371; ({ const Value t123577[] = {({ const Value t123578[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov4_741, undefined, t123578, uint32_t(3)); }), TX(70)}; invoke(t123576, NM(116), SITE(78260), t123577, uint32_t(2)); }); });
(void)({ const Value t123579 = P15_58371; ({ const Value t123580[] = {({ const Value t123581[] = {TX(8464)}; call(G.run2_740, undefined, t123581, uint32_t(1)); }), Value(0.55), TX(123), Value(0.9)}; invoke(t123579, NM(128), SITE(78261), t123580, uint32_t(4)); }); });
(void)({ const Value t123582 = P15_58371; ({ const Value t123583[] = {({ const Value t123584[] = {TX(8465)}; call(G.arch_738, undefined, t123584, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123582, NM(117), SITE(78262), t123583, uint32_t(4)); }); });
(void)({ const Value t123585 = P15_58371; ({ const Value t123586[] = {({ const Value t123587[] = {TX(8466)}; call(G.half_737, undefined, t123587, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123585, NM(127), SITE(78263), t123586, uint32_t(4)); }); });
(void)({ const Value t123588 = P15_58371; ({ const Value t123589[] = {({ const Value t123590[] = {TX(8467)}; call(G.run2_740, undefined, t123590, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123588, NM(128), SITE(78264), t123589, uint32_t(4)); }); });
(void)({ const Value t123591 = P15_58371; ({ const Value t123592[] = {({ const Value t123593[] = {TX(8468)}; call(G.shut_739, undefined, t123593, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t123591, NM(129), SITE(78265), t123592, uint32_t(2)); }); });
(void)({ const Value t123594 = P15_58371; ({ const Value t123595[] = {({ const Value t123596[] = {TX(8469)}; call(G.half_737, undefined, t123596, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t123594, NM(127), SITE(78266), t123595, uint32_t(4)); }); });
(void)({ const Value t123597 = P15_58371; ({ const Value t123598[] = {({ const Value t123599[] = {TX(8470)}; call(G.arch_738, undefined, t123599, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t123597, NM(117), SITE(78267), t123598, uint32_t(4)); }); });
(void)({ const Value t123600 = P15_58371; ({ const Value t123601[] = {({ const Value t123602[] = {TX(8471)}; call(G.arch_738, undefined, t123602, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t123600, NM(117), SITE(78268), t123601, uint32_t(4)); }); });
(void)({ const Value t123603 = P15_58371; ({ const Value t123604[] = {({ const Value t123605[] = {TX(8472)}; call(G.arch_738, undefined, t123605, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t123603, NM(117), SITE(78269), t123604, uint32_t(4)); }); });
(void)({ const Value t123606 = P15_58371; ({ const Value t123607[] = {({ const Value t123608[] = {TX(8473)}; call(G.half_737, undefined, t123608, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t123606, NM(127), SITE(78270), t123607, uint32_t(4)); }); });
(void)({ const Value t123609 = P15_58371; ({ const Value t123610[] = {({ const Value t123611[] = {TX(8474)}; call(G.shut_739, undefined, t123611, uint32_t(1)); }), TX(70)}; invoke(t123609, NM(116), SITE(78271), t123610, uint32_t(2)); }); });
(void)({ const Value t123612 = P15_58371; ({ const Value t123613[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t123612, NM(153), SITE(78272), t123613, uint32_t(5)); }); });
(void)({ const Value t123614 = P15_58371; ({ const Value t123615[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t123614, NM(153), SITE(78273), t123615, uint32_t(5)); }); });
(void)({ const Value t123616 = P15_58371; ({ const Value t123617[] = {({ const Value t123618[] = {TX(8475)}; call(G.run2_740, undefined, t123618, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123616, NM(128), SITE(78274), t123617, uint32_t(4)); }); });
return undefined;
}
// v 28416
Value f8857(double x_58858, double y_58859, double w_58860, double h4_58861, Value P15_58856) { Globals& G = *now_; 
(void)({ const Value t126881 = P15_58856; ({ const Value t126882[] = {({ const Value t126883[] = {Value(x_58858), Value(y_58859), Value(w_58860), Value(h4_58861), Value(1.0)}; call(G.box5_806, undefined, t126883, uint32_t(5)); }), TX(70)}; invoke(t126881, NM(116), SITE(79412), t126882, uint32_t(2)); }); });
{ double i_58862 = 1.0;
for (; (i_58862 < 5.0); (i_58862 = (i_58862 + 1.0))) {
(void)({ const Value t126885 = P15_58856; ({ const Value t126886[] = {glue({TX(89), Value(((x_58858 - (w_58860 / 2.0)) + 1.0)), TX(1), Value(((y_58859 - (h4_58861 / 2.0)) + ((i_58862 * h4_58861) / 5.0))), TX(69), Value(((x_58858 + (w_58860 / 2.0)) - 1.0)), TX(1), Value(((y_58859 - (h4_58861 / 2.0)) + ((i_58862 * h4_58861) / 5.0)))}), Value(0.5), TX(129), Value(0.55)}; invoke(t126885, NM(117), SITE(79413), t126886, uint32_t(4)); }); });
} }
(void)({ const Value t126887 = P15_58856; ({ const Value t126888[] = {glue({TX(89), Value(x_58858), TX(1), Value(((y_58859 - (h4_58861 / 2.0)) + 1.0)), TX(2726), Value((h4_58861 - 2.0))}), Value(0.5), TX(129), Value(0.6)}; invoke(t126887, NM(117), SITE(79414), t126888, uint32_t(4)); }); });
return undefined;
}
// bonnet 33307
Value w9054(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60132 = c[0]; 
Value d_60133 = ({ const Value t135194[] = {TX(10718)}; call(G.shut_739, undefined, t135194, uint32_t(1)); });
(void)({ const Value t135195 = P15_60132; ({ const Value t135196[] = {d_60133}; invoke(t135195, NM(116), SITE(82683), t135196, uint32_t(1)); }); });
(void)({ const Value t135197 = P15_60132; ({ const Value t135198[] = {d_60133, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t135197, NM(127), SITE(82684), t135198, uint32_t(4)); }); });
for (Walk t135199(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t135199.next();) { const Value t135200 = listOf(t135199.now()); Value a2_60134 = element(t135200, 0.0); Value b_60135 = element(t135200, 1.0); Value c2_60136 = element(t135200, 2.0); Value e_60137 = element(t135200, 3.0);
{
(void)({ const Value t135201 = P15_60132; ({ const Value t135202[] = {({ const Value t135203[] = {glue({a2_60134, TX(10719), b_60135, TX(10720), e_60137, TX(10721), c2_60136, TX(10722)})}; call(G.shut_739, undefined, t135203, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t135201, NM(116), SITE(82685), t135202, uint32_t(2)); }); });
(void)({ const Value t135204 = P15_60132; ({ const Value t135205[] = {glue({TX(89), add(a2_60134, Value(2.0)), TX(10723), Value((num(b_60135) - 1.0)), TX(10724), add(a2_60134, Value(3.0)), TX(10725), Value((num(b_60135) - 2.0)), TX(10726)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135204, NM(117), SITE(82686), t135205, uint32_t(4)); }); });
}
}
(void)({ const Value t135206 = P15_60132; ({ const Value t135207[] = {({ const Value t135208[] = {TX(10727)}; call(G.run2_740, undefined, t135208, uint32_t(1)); }), Value(0.45), TX(123), Value(0.5)}; invoke(t135206, NM(117), SITE(82687), t135207, uint32_t(4)); }); });
return undefined;
}
// function 33600
Value w9067(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60176 = c.fn->held_()[0];   
return ({ const Value t135850 = P15_60176; ({ const Value t135851[] = {({ const Value t135852[] = {TX(10848)}; call(G.shut_739, undefined, t135852, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t135850, NM(135), SITE(82909), t135851, uint32_t(4)); }); });
}
// draw 33696
Value w9073(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60193 = c[0]; 
(void)({ const Value t135988[] = {P15_60193, Value(3.4), Value(25.0)}; call(G.stalks_751, undefined, t135988, uint32_t(3)); });
Value c2_60194 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t135989(listed({Value((-1.0)), Value(1.0)})); t135989.next();) { Value k_60196 = t135989.now();
{
(void)({ const Value t135990[] = {P15_60193, listed({listed({Value((num(k_60196) * 4.0)), Value(2.4)}), listed({Value((num(k_60196) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_60194}; call(G.spoke2_749, undefined, t135990, uint32_t(5)); });
(void)({ const Value t135991 = P15_60193; ({ const Value t135992[] = {glue({TX(89), Value((num(k_60196) * 8.0)), TX(10870), Value((num(k_60196) * 16.4)), TX(10871)}), Value(0.4), TX(92), Value(0.25)}; invoke(t135991, NM(117), SITE(82957), t135992, uint32_t(4)); }); });
}
}
(void)({ const Value t135993[] = {P15_60193, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_60194}; call(G.spoke2_749, undefined, t135993, uint32_t(5)); });
(void)({ const Value t135994[] = {P15_60193, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim_748, undefined, t135994, uint32_t(4)); });
Value h4_60195 = ({ const Value t135995[] = {TX(10872)}; call(G.half_737, undefined, t135995, uint32_t(1)); });
(void)({ const Value t135996 = P15_60193; ({ const Value t135997[] = {h4_60195, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t135996, NM(127), SITE(82958), t135997, uint32_t(4)); }); });
(void)({ const Value t135998 = P15_60193; ({ const Value t135999[] = {h4_60195, Value(0.45), TX(70), Value(0.8)}; invoke(t135998, NM(117), SITE(82959), t135999, uint32_t(4)); }); });
(void)({ const Value t136000 = P15_60193; ({ const Value t136001[] = {({ const Value t136002[] = {TX(10873)}; call(G.half_737, undefined, t136002, uint32_t(1)); }), Value(0.3), TX(70), Value(0.5)}; invoke(t136000, NM(117), SITE(82960), t136001, uint32_t(4)); }); });
return undefined;
}
// draw 35220
Value w9150(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60702 = c[0]; Value L5_60703 = c[1]; Value X_60704 = c[2]; 
(void)({ const Value t138876[] = {P15_60702, L5_60703, X_60704, made(SHAPE(1484), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain_938, undefined, t138876, uint32_t(4)); });
return undefined;
}
// door 36062
Value w9269(const Call& c) { (void)c;     Value D11_61285 = c[0]; 
(void)({ const Value t140247 = D11_61285; ({ const Value t140248[] = {TX(11374), Value(0.5), TX(70), Value(0.7)}; invoke(t140247, NM(117), SITE(84405), t140248, uint32_t(4)); }); });
(void)({ const Value t140249 = D11_61285; ({ const Value t140250[] = {TX(11375), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t140249, NM(116), SITE(84406), t140250, uint32_t(2)); }); });
(void)({ const Value t140251 = D11_61285; ({ const Value t140252[] = {TX(11375), listed({listed({Value(0.0), TX(92), Value(0.08)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.35)})})}; invoke(t140251, NM(127), SITE(84407), t140252, uint32_t(2)); }); });
(void)({ const Value t140253 = D11_61285; ({ const Value t140254[] = {TX(11375), Value(0.4), TX(70), Value(0.7)}; invoke(t140253, NM(48), SITE(84408), t140254, uint32_t(4)); }); });
(void)({ const Value t140255 = D11_61285; ({ const Value t140256[] = {({ const Value t140257 = D11_61285; ({ const Value t140258[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t140257, NM(476), SITE(84409), t140258, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t140255, NM(116), SITE(84410), t140256, uint32_t(2)); }); });
(void)({ const Value t140259 = D11_61285; ({ const Value t140260[] = {({ const Value t140261 = D11_61285; ({ const Value t140262[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t140261, NM(476), SITE(84411), t140262, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t140259, NM(116), SITE(84412), t140260, uint32_t(4)); }); });
(void)({ const Value t140263 = D11_61285; ({ const Value t140264[] = {TX(11376), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t140263, NM(116), SITE(84413), t140264, uint32_t(4)); }); });
(void)({ const Value t140265 = D11_61285; ({ const Value t140266[] = {TX(11377), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t140265, NM(117), SITE(84414), t140266, uint32_t(5)); }); });
(void)({ const Value t140267 = D11_61285; ({ const Value t140268[] = {({ const Value t140269 = D11_61285; ({ const Value t140270[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t140269, NM(15), SITE(84415), t140270, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t140267, NM(116), SITE(84416), t140268, uint32_t(2)); }); });
(void)({ const Value t140271 = D11_61285; ({ const Value t140272[] = {({ const Value t140273 = D11_61285; ({ const Value t140274[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t140273, NM(15), SITE(84417), t140274, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.35)}; invoke(t140271, NM(48), SITE(84418), t140272, uint32_t(4)); }); });
(void)({ const Value t140275 = D11_61285; ({ const Value t140276[] = {TX(11378), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140275, NM(116), SITE(84419), t140276, uint32_t(2)); }); });
(void)({ const Value t140277 = D11_61285; ({ const Value t140278[] = {TX(11378), Value(0.35), TX(70), Value(0.7)}; invoke(t140277, NM(48), SITE(84420), t140278, uint32_t(4)); }); });
return undefined;
}
// door 36283
Value w9280(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61320 = c[0]; 
Value I2_61321 = TX(11413); Value M7_61322 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t140513 = D11_61320; ({ const Value t140514[] = {I2_61321, M7_61322}; invoke(t140513, NM(127), SITE(84530), t140514, uint32_t(2)); }); });
(void)({ const Value t140515 = D11_61320; ({ const Value t140516[] = {I2_61321, Value(0.6), TX(152), Value(0.85)}; invoke(t140515, NM(48), SITE(84531), t140516, uint32_t(4)); }); });
(void)({ const Value t140517 = D11_61320; ({ const Value t140518[] = {({ const Value t140519 = D11_61320; ({ const Value t140520[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t140519, NM(15), SITE(84532), t140520, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t140517, NM(116), SITE(84533), t140518, uint32_t(4)); }); });
(void)({ const Value t140521 = D11_61320; ({ const Value t140522[] = {TX(11414), Value(1.7), TX(116), Value(1.0), Value(3.0)}; invoke(t140521, NM(117), SITE(84534), t140522, uint32_t(5)); }); });
(void)({ const Value t140523 = D11_61320; ({ const Value t140524[] = {TX(11415), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t140523, NM(117), SITE(84535), t140524, uint32_t(5)); }); });
(void)({ const Value t140525[] = {D11_61320, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_955, undefined, t140525, uint32_t(5)); });
(void)({ const Value t140526 = D11_61320; ({ const Value t140527[] = {TX(11416), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t140526, NM(116), SITE(84536), t140527, uint32_t(4)); }); });
(void)({ const Value t140528 = D11_61320; ({ const Value t140529[] = {TX(11417), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t140528, NM(117), SITE(84537), t140529, uint32_t(5)); }); });
{ double i_61323 = 0.0;
for (; (i_61323 < 6.0); (i_61323 = (i_61323 + 1.0))) {
(void)({ const Value t140531 = D11_61320; ({ const Value t140532[] = {listed({listed({Value(4.0), Value((30.0 + (i_61323 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_61323 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t140531, NM(117), SITE(84538), t140532, uint32_t(4)); }); });
} }
(void)({ const Value t140533 = D11_61320; ({ const Value t140534[] = {TX(11418), Value(0.4), TX(152), Value(0.5)}; invoke(t140533, NM(48), SITE(84539), t140534, uint32_t(4)); }); });
return undefined;
}
// to 37517
Value w9354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61586 = c[0]; Value w_61587 = c[1]; 
Value H7_61588 = get(self, NM(542), SITE(85206)); double d_61589 = (({ double t141914 = (num(element(H7_61588, 6.0)) * num(u_61586)); (t141914 + (num(element(H7_61588, 7.0)) * num(w_61587))); }) + 1.0); double x_61590 = ({ const double t141917 = (num(({ double t141916 = ({ double t141915 = (num(element(H7_61588, 0.0)) * num(u_61586)); (t141915 + (num(element(H7_61588, 1.0)) * num(w_61587))); }); add(Value(t141916), element(H7_61588, 2.0)); })) / d_61589); set(self, NM(477), Value(t141917), SITE(85207)); t141917; }); double y_61591 = ({ const double t141920 = (num(({ double t141919 = ({ double t141918 = (num(element(H7_61588, 3.0)) * num(u_61586)); (t141918 + (num(element(H7_61588, 4.0)) * num(w_61587))); }); add(Value(t141919), element(H7_61588, 5.0)); })) / d_61589); set(self, NM(560), Value(t141920), SITE(85208)); t141920; });
(void)({ const double t141922 = std::fabs((({ Value t141921 = element(H7_61588, 0.0); (num(t141921) - (x_61590 * num(element(H7_61588, 6.0)))); }) / d_61589)); set(self, NM(2898), Value(t141922), SITE(85209)); t141922; });
(void)({ const double t141924 = std::fabs((({ Value t141923 = element(H7_61588, 4.0); (num(t141923) - (y_61591 * num(element(H7_61588, 7.0)))); }) / d_61589)); set(self, NM(2897), Value(t141924), SITE(85210)); t141924; });
return undefined;
}
// tukAt 37610
Value w9366(const Call& c) { Globals& G = *now_; (void)c;     Value w_61638 = c[0]; Value X_61639 = c[1]; 
return ({ const Value t142014 = ({ Value t142013 = G.TUK_992; element(t142013, ({ const Value t142012[] = {w_61638, X_61639}; call(G.peopleAt_991, undefined, t142012, uint32_t(2)); })); }); !t142014.none() ? t142014 : TX(2193); });
}
// function 38558
Value w9451(const Call& c) { (void)c;     Value i_61879 = c[0]; 
return listed({Value((num(get(i_61879, NM(103), SITE(85580))) - 9.0)), add(get(i_61879, NM(101), SITE(85581)), Value(9.0))});
}
// function 38785
Value w9488(const Call& c) { (void)c;     Value a2_62094 = c[0]; Value b_62095 = c[1]; 
return Value(({ Value t142773 = get(element(a2_62094, 0.0), NM(550), SITE(85860)); (num(t142773) - num(get(element(b_62095, 0.0), NM(550), SITE(85861)))); }));
}
// constructor 38911
Value w9504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t142872 = construct(global(NM(679), SITE(85940)), nullptr, uint32_t(0)); set(self, NM(302), t142872, SITE(85941)); t142872; });
(void)({ const double t142873 = 0.0; set(self, NM(2637), Value(t142873), SITE(85942)); t142873; });
(void)({ const double t142874 = 0.0; set(self, NM(126), Value(t142874), SITE(85943)); t142874; });
return self;
}
// topAhead 42155
Value w9748(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63425 = c[0]; Value i_63426 = c[1]; 
Value k_63427 = ({ const Value t145777[] = {land2_63425, i_63426}; call(G.kindOf2_1303, undefined, t145777, uint32_t(2)); });
return (truthy(element(G.SLABS_1268, k_63427)) ? Value(function(w9749, "", 0, {k_63427}, 2)) : (equal(k_63427, TX(559)) ? Value(function(w9750, "", 1, {}, 2)) : (equal(k_63427, TX(558)) ? Value(function(w9751, "", 1, {}, 2)) : (equal(k_63427, TX(1102)) ? Value(function(w9752, "", 1, {}, 2)) : (equal(k_63427, TX(179)) ? Value(function(w9753, "", 0, {}, 2)) : (equal(k_63427, TX(557)) ? Value(function(w9754, "", 0, {}, 2)) : (equal(k_63427, TX(563)) ? Value(function(w9755, "", 0, {}, 2)) : (equal(k_63427, TX(554)) ? Value(function(w9756, "", 0, {}, 2)) : (equal(k_63427, TX(562)) ? Value(function(w9757, "", 0, {}, 2)) : null)))))))));
}
// lorries 42580
Value w9826(const Call& c) { (void)c;     Value K2_63754 = c[0]; Value i_63755 = c[1]; Value T6_63756 = c[2]; 
Value P15_63757 = f477(K2_63754, T6_63756, undefined); const Value t146721 = K2_63754; needObject(t146721); Value L5_63758 = get(t146721, NM(207), SITE(88453)); bool dusk5_63759 = less(get(L5_63758, NM(65), SITE(88454)), Value(0.1), 1); Value C7_63760 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(226.0), Value(218.0)}), listed({Value(52.0), Value(88.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(52.0)}), listed({Value(60.0), Value(116.0), Value(92.0)}), listed({Value(196.0), Value(196.0), Value(190.0)}), listed({Value(122.0), Value(62.0), Value(96.0)}), listed({Value(208.0), Value(104.0), Value(48.0)})});
{ double e_63761 = 0.0;
for (; (e_63761 < 7.0); (e_63761 = (e_63761 + 1.0))) {
{
double x_63762 = ((-13.6) + (e_63761 * 3.9)); Value q2_63763 = element(C7_63760, Jmod(num(({ double t146723 = (e_63761 * 3.0); add(Value(t146723), get(i_63755, NM(492), SITE(88455))); })), 8.0)); double sleeps_63764 = Jmod(num(({ double t146724 = e_63761; add(Value(t146724), get(i_63755, NM(492), SITE(88456))); })), 3.0);
(void)({ const Value t146725 = P15_63757; ({ const Value t146726[] = {Value(x_63762), Value(0.2), Value(2.5), Value(3.8), q2_63763}; invoke(t146725, NM(476), SITE(88457), t146726, uint32_t(5)); }); });
(void)({ const Value t146727 = P15_63757; ({ const Value t146728[] = {Value((x_63762 + 0.1)), Value(1.75), Value(2.3), Value(0.95), (truthy(sleeps_63764) ? ({ const Value t146729 = K2_63754; ({ const Value t146730[] = {({ const Value t146731 = K2_63754; ({ const Value t146732[] = {({ const Value t146733 = L5_63758; ({ const Value t146734[] = {listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t146733, NM(193), SITE(88458), t146734, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(120.0)}), Value((0.8 * num(({ const Value t146735 = L5_63758; ({ const Value t146736[] = {Value((0.3 + (0.1 * e_63761))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t146735, NM(220), SITE(88459), t146736, uint32_t(4)); }); }))))}; invoke(t146731, NM(556), SITE(88460), t146732, uint32_t(3)); }); })}; invoke(t146729, NM(555), SITE(88461), t146730, uint32_t(1)); }); }) : listed({Value(44.0), Value(56.0), Value(64.0)})), Value(false)}; invoke(t146727, NM(476), SITE(88462), t146728, uint32_t(6)); }); });
(void)({ const Value t146737 = P15_63757; ({ const Value t146738[] = {Value((x_63762 + 0.1)), Value(2.62), Value(2.3), Value(0.22), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t146737, NM(476), SITE(88463), t146738, uint32_t(6)); }); });
(void)({ const Value t146739 = P15_63757; ({ const Value t146740[] = {Value((x_63762 + 0.3)), Value(0.75), Value(1.9), Value(0.75), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(false)}; invoke(t146739, NM(476), SITE(88464), t146740, uint32_t(6)); }); });
(void)({ const Value t146741 = P15_63757; ({ const Value t146742[] = {Value(x_63762), Value(0.2), Value(2.5), Value(0.42), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t146741, NM(476), SITE(88465), t146742, uint32_t(6)); }); });
for (Walk t146743(listed({Value(0.15), Value(1.95)})); t146743.next();) { Value u_63765 = t146743.now();
(void)({ const Value t146744 = P15_63757; ({ const Value t146745[] = {add(Value(x_63762), u_63765), Value(0.72), Value(0.4), Value(0.24), listed({Value(232.0), Value(228.0), Value(206.0)}), Value(false)}; invoke(t146744, NM(476), SITE(88466), t146745, uint32_t(6)); }); });
}
for (Walk t146746(listed({Value(0.05), Value(2.0)})); t146746.next();) { Value u_63766 = t146746.now();
(void)({ const Value t146747 = P15_63757; ({ const Value t146748[] = {add(Value(x_63762), u_63766), Value(0.0), Value(0.45), Value(0.5), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(false)}; invoke(t146747, NM(476), SITE(88467), t146748, uint32_t(6)); }); });
}
for (Walk t146749(listed({Value((-0.22)), Value(2.5)})); t146749.next();) { Value u_63767 = t146749.now();
(void)({ const Value t146750 = P15_63757; ({ const Value t146751[] = {add(Value(x_63762), u_63767), Value(1.75), Value(0.22), Value(0.7), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t146750, NM(476), SITE(88468), t146751, uint32_t(6)); }); });
}
if (dusk5_63759) {
for (Walk t146752(listed({Value(0.2), Value(2.3)})); t146752.next();) { Value u_63768 = t146752.now();
(void)({ const Value t146753 = P15_63757; ({ const Value t146754[] = {add(Value(x_63762), u_63768), Value(3.8), Value(0.7), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.7), Value(0.1)}; invoke(t146753, NM(133), SITE(88469), t146754, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// peakcable 43106
Value w9857(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63947 = c[0]; Value i_63948 = c[1]; Value T6_63949 = c[2]; 
Value P15_63950 = f477(K2_63947, T6_63949, made(SHAPE(272), {Value((less(({ const Value t147180 = T6_63949; ({ const Value t147181[] = {Value(1.0)}; invoke(t147180, NM(61), SITE(88797), t147181, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_63951 = (215.0 + (60.0 * num(({ const Value t147182 = T6_63949; ({ const Value t147183[] = {Value(2.0)}; invoke(t147182, NM(61), SITE(88798), t147183, uint32_t(1)); }); })))); double W9_63952 = 230.0; double peak3_63953 = 330.0; Value l_63956 = Value(array());
{ double a3_63974 = (peak3_63953 - W9_63952);
for (; (a3_63974 <= ((peak3_63953 + W9_63952) + 0.1)); (void)(a3_63974 = (a3_63974 + (W9_63952 / 20.0)))) {
(void)({ const Value t147185 = l_63956; ({ const Value t147186[] = {listed({Value(a3_63974), Value(f9859(Value(a3_63974), peak3_63953, W9_63952, h4_63951, i_63948, K2_63947, P15_63950))})}; invoke(t147185, NM(2), SITE(88799), t147186, uint32_t(1)); }); });
} }
Value foot8_63957 = Value(array());
{ double a3_63975 = (peak3_63953 + W9_63952);
for (; (a3_63975 >= ((peak3_63953 - W9_63952) - 0.1)); (void)(a3_63975 = (a3_63975 - (W9_63952 / 6.0)))) {
(void)({ const Value t147188 = foot8_63957; ({ const Value t147189[] = {listed({Value(a3_63975), Value((f9858(Value(a3_63975), K2_63947, i_63948, P15_63950) - 2.0))})}; invoke(t147188, NM(2), SITE(88800), t147189, uint32_t(1)); }); });
} }
(void)({ const Value t147190 = P15_63950; ({ const Value t147191[] = {({ Arr* t147192 = array(2); spread(t147192, l_63956); spread(t147192, foot8_63957); Value{t147192}; }), ({ const Value t147193 = K2_63947; ({ const Value t147194[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t147193, NM(584), SITE(88801), t147194, uint32_t(2)); }); })}; invoke(t147190, NM(562), SITE(88802), t147191, uint32_t(2)); }); });
(void)({ const Value t147195 = P15_63950; ({ const Value t147196[] = {({ Arr* t147197 = array(5); t147197->push(listed({Value(peak3_63953), Value(f9859(Value(peak3_63953), peak3_63953, W9_63952, h4_63951, i_63948, K2_63947, P15_63950))})); spread(t147197, ({ const Value t147198 = l_63956; ({ const Value t147199[] = {Value(function(w9860, "", 1, {Value(peak3_63953)}, 2))}; invoke(t147198, NM(70), SITE(88803), t147199, uint32_t(1)); }); })); t147197->push(listed({Value((peak3_63953 + W9_63952)), Value((f9858(Value((peak3_63953 + W9_63952)), K2_63947, i_63948, P15_63950) - 1.0))})); t147197->push(listed({Value((peak3_63953 + 60.0)), Value((f9858(Value((peak3_63953 + 60.0)), K2_63947, i_63948, P15_63950) - 1.0))})); t147197->push(listed({Value((peak3_63953 + 26.0)), Value((h4_63951 * 0.5))})); Value{t147197}; }), Value(0.16)}; invoke(t147195, NM(215), SITE(88804), t147196, uint32_t(2)); }); });
Value v_63958 = Value(array());
{ double e_63977 = 0.0;
for (; (e_63977 < 16.0); (e_63977 = (e_63977 + 1.0))) {
{
double a3_63978 = (peak3_63953 + (((num(({ const Value t147201 = T6_63949; ({ const Value t147202[] = {Value(3.0), Value(e_63977)}; invoke(t147201, NM(61), SITE(88805), t147202, uint32_t(2)); }); })) - 0.5) * W9_63952) * 1.5)); double b_63979 = ({ double t147205 = f9859(Value(a3_63978), peak3_63953, W9_63952, h4_63951, i_63948, K2_63947, P15_63950); (t147205 * (0.35 + (0.6 * num(({ const Value t147203 = T6_63949; ({ const Value t147204[] = {Value(4.0), Value(e_63977)}; invoke(t147203, NM(61), SITE(88806), t147204, uint32_t(2)); }); }))))); });
if ((b_63979 > (f9858(Value(a3_63978), K2_63947, i_63948, P15_63950) + 20.0))) {
(void)({ const Value t147206 = v_63958; ({ const Value t147207[] = {listed({listed({Value(a3_63978), Value(b_63979)}), listed({Value((a3_63978 + 2.0)), Value((b_63979 - 9.0))}), listed({Value((a3_63978 + (6.0 * (num(({ const Value t147208 = T6_63949; ({ const Value t147209[] = {Value(5.0), Value(e_63977)}; invoke(t147208, NM(61), SITE(88807), t147209, uint32_t(2)); }); })) - 0.3)))), Value((b_63979 - 20.0))})})}; invoke(t147206, NM(2), SITE(88808), t147207, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t147210 = P15_63950; ({ const Value t147211[] = {v_63958, ({ const Value t147212 = K2_63947; ({ const Value t147213[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t147212, NM(555), SITE(88809), t147213, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P15_63950, NM(302), SITE(88810))))))}; invoke(t147210, NM(210), SITE(88811), t147211, uint32_t(3)); }); });
if (less(get(K2_63947, NM(613), SITE(88812)), Value(0.3), 1)) {
(void)({ const Value t147214[] = {K2_63947, P15_63950, ({ const Value t147215 = l_63956; ({ const Value t147216[] = {Value(function(w9861, "", 1, {K2_63947, i_63948, P15_63950}, 2))}; invoke(t147215, NM(70), SITE(88813), t147216, uint32_t(1)); }); }), Value(function(w9862, "", 1, {T6_63949, K2_63947, i_63948, P15_63950}, 2))}; call(G.cap_1353, undefined, t147214, uint32_t(4)); });
}
Value green5_63960 = Value(function(w9864, "green5", 1, {Value(h4_63951), i_63948, K2_63947, P15_63950, Value(peak3_63953), Value(W9_63952)}, 2));
(void)({ const Value t147217[] = {Value(function(w9868, "", 0, {P15_63950, green5_63960, foot8_63957, T6_63949, K2_63947, Value(peak3_63953), Value(W9_63952), i_63948, Value(h4_63951)}, 2))}; call(G.hush_1148, undefined, t147217, uint32_t(1)); });
{ double e_64003 = 0.0;
for (; (e_64003 < 22.0); (e_64003 = (e_64003 + 1.0))) {
{
double a3_64004 = ((peak3_63953 - W9_63952) + (((2.0 * W9_63952) * ({ double t147221 = e_64003; (t147221 + (0.8 * num(({ const Value t147219 = T6_63949; ({ const Value t147220[] = {Value(6.0), Value(e_64003)}; invoke(t147219, NM(61), SITE(88814), t147220, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t147222 = P15_63950; ({ const Value t147223[] = {Value(a3_64004), Value(({ double t147227 = (f9858(Value(a3_64004), K2_63947, i_63948, P15_63950) - 0.5); (t147227 + ({ double t147226 = (f9863(Value(a3_64004), peak3_63953, W9_63952, h4_63951, i_63948, K2_63947, P15_63950) * 0.06); (t147226 * num(({ const Value t147224 = T6_63949; ({ const Value t147225[] = {Value(7.0), Value(e_64003)}; invoke(t147224, NM(61), SITE(88815), t147225, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t147228 = T6_63949; ({ const Value t147229[] = {Value(8.0), Value(e_64003)}; invoke(t147228, NM(61), SITE(88816), t147229, uint32_t(2)); }); }))))), TX(537), Value(e_64003)}; invoke(t147222, NM(574), SITE(88817), t147223, uint32_t(5)); }); });
}
} }
double mast4_63963 = 178.0; double top3_63964 = (h4_63951 - 1.0); Value a0_63965 = listed({Value(6.0), Value(8.0)}); Value a1_63966 = listed({Value(mast4_63963), Value((f9859(Value(mast4_63963), peak3_63953, W9_63952, h4_63951, i_63948, K2_63947, P15_63950) + 26.0))}); Value a2_63967 = listed({Value((peak3_63953 - 10.0)), Value((top3_63964 + 6.0))});
(void)({ const Value t147230 = P15_63950; ({ const Value t147231[] = {Value((peak3_63953 - 14.0)), Value((h4_63951 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t147230, NM(476), SITE(88818), t147231, uint32_t(5)); }); });
(void)({ const Value t147232 = P15_63950; ({ const Value t147233[] = {listed({listed({Value((peak3_63953 - 16.0)), Value((h4_63951 + 2.0))}), listed({Value((peak3_63953 - 14.0)), Value((h4_63951 + 7.0))}), listed({Value((peak3_63953 + 14.0)), Value((h4_63951 + 4.5))}), listed({Value((peak3_63953 + 17.0)), Value((h4_63951 + 1.5))})}), ({ const Value t147234 = P15_63950; ({ const Value t147235[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t147234, NM(565), SITE(88819), t147235, uint32_t(1)); }); })}; invoke(t147232, NM(562), SITE(88820), t147233, uint32_t(2)); }); });
(void)({ const Value t147236 = P15_63950; ({ const Value t147237[] = {Value((peak3_63953 - 10.0)), Value((h4_63951 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_63948, NM(492), SITE(88821)), made(SHAPE(513), {Value(1.0)})}; invoke(t147236, NM(569), SITE(88822), t147237, uint32_t(10)); }); });
(void)({ const Value t147238 = P15_63950; ({ const Value t147239[] = {listed({listed({Value((mast4_63963 - 4.0)), Value((f9859(Value(mast4_63963), peak3_63953, W9_63952, h4_63951, i_63948, K2_63947, P15_63950) - 4.0))}), listed({Value((mast4_63963 - 1.2)), element(a1_63966, 1.0)}), listed({Value((mast4_63963 + 1.2)), element(a1_63966, 1.0)}), listed({Value((mast4_63963 + 4.0)), Value((f9859(Value(mast4_63963), peak3_63953, W9_63952, h4_63951, i_63948, K2_63947, P15_63950) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t147238, NM(562), SITE(88823), t147239, uint32_t(2)); }); });
(void)({ const Value t147240 = P15_63950; ({ const Value t147241[] = {listed({listed({listed({Value((mast4_63963 - 5.0)), element(a1_63966, 1.0)}), listed({Value((mast4_63963 + 5.0)), element(a1_63966, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P15_63950, NM(302), SITE(88824))))))}; invoke(t147240, NM(210), SITE(88825), t147241, uint32_t(3)); }); });
for (Walk t147242(listed({Value(0.0), Value(2.4)})); t147242.next();) { Value o_64010 = t147242.now();
{
Value q2_64011 = Value(array());
{ double e_64012 = 0.0;
for (; (e_64012 <= 26.0); (e_64012 = (e_64012 + 1.0))) {
{
const Value t147244 = listOf(f9872((e_64012 / 26.0), a0_63965, a1_63966, a2_63967)); Value a3_64013 = element(t147244, 0.0); Value b_64014 = element(t147244, 1.0);
(void)({ const Value t147245 = q2_64011; ({ const Value t147246[] = {listed({a3_64013, Value((num(b_64014) - num(o_64010)))})}; invoke(t147245, NM(2), SITE(88826), t147246, uint32_t(1)); }); });
}
} }
(void)({ const Value t147247 = P15_63950; ({ const Value t147248[] = {listed({q2_64011}), get(P15_63950, NM(190), SITE(88827)), Value(0.7)}; invoke(t147247, NM(210), SITE(88828), t147248, uint32_t(3)); }); });
}
}
double u_63970 = ((1.0 - std::cos(num(({ double t147249 = (num(get(K2_63947, NM(502), SITE(88829))) / 42.0); add(Value(t147249), get(i_63948, NM(492), SITE(88830))); })))) / 2.0);
if (less(get(get(K2_63947, NM(207), SITE(88831)), NM(630), SITE(88832)), Value((-5.0)), 1)) {
for (Walk t147250(listed({listed({Value(u_63970), Value(0.0)}), listed({Value((1.0 - u_63970)), Value(2.4)})})); t147250.next();) { const Value t147251 = listOf(t147250.now()); Value q2_64015 = element(t147251, 0.0); Value o_64016 = element(t147251, 1.0);
{
const Value t147252 = listOf(f9872((0.03 + (0.94 * num(q2_64015))), a0_63965, a1_63966, a2_63967)); Value a3_64017 = element(t147252, 0.0); Value b_64018 = element(t147252, 1.0); double s2_64019 = Jmax(1.0, (1.5 / num(get(P15_63950, NM(302), SITE(88833)))));
(void)({ const Value t147253 = P15_63950; ({ const Value t147254[] = {listed({listed({listed({a3_64017, Value((num(b_64018) - num(o_64016)))}), listed({a3_64017, Value(((num(b_64018) - num(o_64016)) - (3.4 * s2_64019)))})})}), get(P15_63950, NM(190), SITE(88834)), Value(0.8)}; invoke(t147253, NM(210), SITE(88835), t147254, uint32_t(3)); }); });
(void)({ const Value t147255 = P15_63950; ({ const Value t147256[] = {Value((num(a3_64017) - (3.0 * s2_64019))), Value(((num(b_64018) - num(o_64016)) - (6.4 * s2_64019))), Value((6.0 * s2_64019)), Value((3.2 * s2_64019)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t147255, NM(476), SITE(88836), t147256, uint32_t(5)); }); });
(void)({ Value t147259 = get(P15_63950, NM(186), SITE(88837)); ({ const Value t147258 = ({ const Value t147257[] = {K2_63947, Value(0.8)}; call(G.css__1354, undefined, t147257, uint32_t(2)); }); set(t147259, NM(27), t147258, SITE(88838)); t147258; }); });
(void)({ const Value t147260 = get(P15_63950, NM(186), SITE(88839)); ({ const Value t147261[] = {Value(({ Value t147266 = ({ const Value t147262 = P15_63950; ({ const Value t147263[] = {Value((num(a3_64017) - (2.5 * s2_64019)))}; invoke(t147262, NM(477), SITE(88840), t147263, uint32_t(1)); }); }); Jmin(num(t147266), num(({ const Value t147264 = P15_63950; ({ const Value t147265[] = {add(a3_64017, Value((2.5 * s2_64019)))}; invoke(t147264, NM(477), SITE(88841), t147265, uint32_t(1)); }); }))); })), ({ const Value t147267 = P15_63950; ({ const Value t147268[] = {Value(((num(b_64018) - num(o_64016)) - (3.7 * s2_64019)))}; invoke(t147267, NM(560), SITE(88842), t147268, uint32_t(1)); }); }), Value(((5.0 * s2_64019) * num(get(P15_63950, NM(302), SITE(88843))))), Value(((1.3 * s2_64019) * num(get(P15_63950, NM(302), SITE(88844)))))}; invoke(t147260, NM(46), SITE(88845), t147261, uint32_t(4)); }); });
}
}
}
(void)({ const Value t147269 = P15_63950; ({ const Value t147270[] = {Value((-20.0)), Value((f9858(Value((-20.0)), K2_63947, i_63948, P15_63950) - 2.0)), Value(28.0), Value((11.0 - f9858(Value((-20.0)), K2_63947, i_63948, P15_63950))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t147269, NM(476), SITE(88846), t147270, uint32_t(5)); }); });
(void)({ const Value t147271 = P15_63950; ({ const Value t147272[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t147273 = P15_63950; ({ const Value t147274[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t147273, NM(565), SITE(88847), t147274, uint32_t(1)); }); })}; invoke(t147271, NM(562), SITE(88848), t147272, uint32_t(2)); }); });
(void)({ const Value t147275 = P15_63950; ({ const Value t147276[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_63948, NM(492), SITE(88849)), Value(1.0)), made(SHAPE(513), {Value(1.0)})}; invoke(t147275, NM(569), SITE(88850), t147276, uint32_t(10)); }); });
(void)({ const Value t147277 = P15_63950; ({ const Value t147278[] = {Value(3.4), Value((f9858(Value(4.0), K2_63947, i_63948, P15_63950) - 1.0)), Value(2.0), Value((3.0 - (f9858(Value(4.0), K2_63947, i_63948, P15_63950) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t147277, NM(476), SITE(88851), t147278, uint32_t(5)); }); });
return undefined;
}
// function 43243
Value w9888(const Call& c) { Globals& G = *now_; (void)c;   const Value i_64071 = c.fn->held_()[0]; const Value K2_64070 = c.fn->held_()[1]; const double w_64081 = num(c.fn->held_()[2]); const double h4_64080 = num(c.fn->held_()[3]);  Value a2_64102 = c[0]; 
return Value(({ double t147614 = f9885(a2_64102, K2_64070, i_64071, w_64081); Jmax(t147614, ({ double t147613 = f9884(a2_64102, h4_64080, i_64071); (t147613 + ({ double t147612 = (11.0 + (7.0 * std::fabs(num(({ const Value t147611[] = {get(i_64071, NM(492), SITE(89074)), Value(9.0), Value((num(a2_64102) * 9.0))}; call(G.noise_269, undefined, t147611, uint32_t(3)); }))))); (t147612 * (1.0 - (num(a2_64102) * num(a2_64102)))); })); })); }));
}
// marshchurch 45060
Value w9978(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64862 = c[0]; Value i_64863 = c[1]; Value T6_64864 = c[2]; 
Value P15_64865 = f477(K2_64862, T6_64864, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t149969 = T6_64864; ({ const Value t149970[] = {Value(1.0)}; invoke(t149969, NM(61), SITE(90762), t149970, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_64866 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t149971 = P15_64865; ({ const Value t149972[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_1161, Value(0.0)}; invoke(t149971, NM(282), SITE(90763), t149972, uint32_t(8)); }); });
(void)({ const Value t149973 = P15_64865; ({ const Value t149974[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_64863, NM(492), SITE(90764)), made(SHAPE(1562), {Value(1.0), white2_64866})}; invoke(t149973, NM(569), SITE(90765), t149974, uint32_t(10)); }); });
(void)({ const Value t149975 = P15_64865; ({ const Value t149976[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t149975, NM(476), SITE(90766), t149976, uint32_t(5)); }); });
Value l_64867 = Value(array());
{ double e_64868 = 1.0;
for (; (e_64868 < 8.0); (e_64868 = (e_64868 + 1.0))) {
(void)({ const Value t149978 = l_64867; ({ const Value t149979[] = {listed({listed({Value(((-13.0) + e_64868)), Value(0.0)}), listed({Value(((-13.0) + e_64868)), Value(11.0)})})}; invoke(t149978, NM(2), SITE(90767), t149979, uint32_t(1)); }); });
} }
(void)({ const Value t149980 = P15_64865; ({ const Value t149981[] = {l_64867, get(P15_64865, NM(190), SITE(90768)), Value(0.5)}; invoke(t149980, NM(210), SITE(90769), t149981, uint32_t(3)); }); });
(void)({ const Value t149982 = P15_64865; ({ const Value t149983[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t149984 = P15_64865; ({ const Value t149985[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t149984, NM(565), SITE(90770), t149985, uint32_t(1)); }); })}; invoke(t149982, NM(562), SITE(90771), t149983, uint32_t(2)); }); });
(void)({ const Value t149986 = P15_64865; ({ const Value t149987[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P15_64865, NM(190), SITE(90772)), Value(0.9)}; invoke(t149986, NM(210), SITE(90773), t149987, uint32_t(3)); }); });
(void)({ const Value t149988 = P15_64865; ({ const Value t149989[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_64866, Value(false)}; invoke(t149988, NM(349), SITE(90774), t149989, uint32_t(5)); }); });
(void)({ const Value t149990 = P15_64865; ({ const Value t149991[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t149990, NM(567), SITE(90775), t149991, uint32_t(3)); }); });
(void)({ const Value t149992 = P15_64865; ({ const Value t149993[] = {Value(30.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t149992, NM(574), SITE(90776), t149993, uint32_t(5)); }); });
(void)({ const Value t149994 = P15_64865; ({ const Value t149995[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(225), Value(3.0)}; invoke(t149994, NM(574), SITE(90777), t149995, uint32_t(5)); }); });
return undefined;
}
// brickchurch 45486
Value w10007(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65109 = c[0]; Value i_65110 = c[1]; Value T6_65111 = c[2]; 
Value P15_65112 = f477(K2_65109, T6_65111, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t150776 = T6_65111; ({ const Value t150777[] = {Value(1.0)}; invoke(t150776, NM(61), SITE(91239), t150777, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_65113 = ({ Value t150780 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t150780, double(i32((num(({ const Value t150778 = T6_65111; ({ const Value t150779[] = {Value(2.0)}; invoke(t150778, NM(61), SITE(91240), t150779, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_65114 = (34.0 + (14.0 * num(({ const Value t150781 = T6_65111; ({ const Value t150782[] = {Value(3.0)}; invoke(t150781, NM(61), SITE(91241), t150782, uint32_t(1)); }); }))));
(void)({ const Value t150783 = P15_65112; ({ const Value t150784[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_65113, G.TILE_1161, Value(0.0)}; invoke(t150783, NM(282), SITE(91242), t150784, uint32_t(8)); }); });
{ double e_65115 = 0.0;
for (; (e_65115 < 7.0); (e_65115 = (e_65115 + 1.0))) {
(void)({ const Value t150786 = P15_65112; ({ const Value t150787[] = {Value((10.0 + (e_65115 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T6_65111, NM(302), SITE(91243)), Value(1.0), 1))}; invoke(t150786, NM(476), SITE(91244), t150787, uint32_t(6)); }); });
} }
(void)({ const Value t150788 = P15_65112; ({ const Value t150789[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_65110, NM(492), SITE(91245)), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t150788, NM(569), SITE(91246), t150789, uint32_t(10)); }); });
(void)({ const Value t150790 = P15_65112; ({ const Value t150791[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_65114), b_65113}; invoke(t150790, NM(476), SITE(91247), t150791, uint32_t(5)); }); });
for (Walk t150792(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t150792.next();) { const Value t150793 = listOf(t150792.now()); Value u_65116 = element(t150793, 0.0); Value n3_65117 = element(t150793, 1.0); Value d_65118 = element(t150793, 2.0); Value w_65119 = element(t150793, 3.0); Value hh_65120 = element(t150793, 4.0);
(void)({ const Value t150794 = P15_65112; ({ const Value t150795[] = {Value((-0.6)), Value((h4_65114 * num(u_65116))), n3_65117, Value(1.0), d_65118, Value(0.0), w_65119, hh_65120, add(get(i_65110, NM(492), SITE(91248)), Value(3.0)), made(SHAPE(1567), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t150794, NM(569), SITE(91249), t150795, uint32_t(10)); }); });
}
if (less(({ const Value t150796 = T6_65111; ({ const Value t150797[] = {Value(4.0)}; invoke(t150796, NM(61), SITE(91250), t150797, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t150798 = P15_65112; ({ const Value t150799[] = {listed({listed({Value((-3.6)), Value(h4_65114)}), listed({Value(3.5), Value((h4_65114 + 34.0))}), listed({Value(10.6), Value(h4_65114)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t150798, NM(562), SITE(91251), t150799, uint32_t(2)); }); });
} else {
{
(void)({ const Value t150800 = P15_65112; ({ const Value t150801[] = {listed({listed({Value((-3.0)), Value(h4_65114)}), listed({Value((-3.0)), Value((h4_65114 + 3.0))}), listed({Value((-0.6)), Value((h4_65114 + 3.0))}), listed({Value((-0.6)), Value((h4_65114 + 6.0))}), listed({Value(1.6), Value((h4_65114 + 6.0))}), listed({Value(1.6), Value((h4_65114 + 9.0))}), listed({Value(5.4), Value((h4_65114 + 9.0))}), listed({Value(5.4), Value((h4_65114 + 6.0))}), listed({Value(7.6), Value((h4_65114 + 6.0))}), listed({Value(7.6), Value((h4_65114 + 3.0))}), listed({Value(10.0), Value((h4_65114 + 3.0))}), listed({Value(10.0), Value(h4_65114)})}), b_65113}; invoke(t150800, NM(562), SITE(91252), t150801, uint32_t(2)); }); });
(void)({ const Value t150802 = P15_65112; ({ const Value t150803[] = {Value(0.4), Value((h4_65114 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1567), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t150802, NM(569), SITE(91253), t150803, uint32_t(10)); }); });
}
}
(void)({ const Value t150804 = P15_65112; ({ const Value t150805[] = {Value(3.5), Value((h4_65114 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t150804, NM(349), SITE(91254), t150805, uint32_t(5)); }); });
(void)({ const Value t150806 = P15_65112; ({ const Value t150807[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_65114)}), listed({Value(10.0), Value(h4_65114)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t150806, NM(567), SITE(91255), t150807, uint32_t(3)); }); });
(void)({ const Value t150808 = P15_65112; ({ const Value t150809[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(225), Value(3.0)}; invoke(t150808, NM(574), SITE(91256), t150809, uint32_t(5)); }); });
(void)({ const Value t150810 = P15_65112; ({ const Value t150811[] = {Value(56.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t150810, NM(574), SITE(91257), t150811, uint32_t(5)); }); });
return undefined;
}
// function 45756
Value w10025(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_65247 = c.fn->held_()[0]; const Value i_65239 = c.fn->held_()[1]; const Value type_65244 = c.fn->held_()[2];   
return ({ const Value t151275[] = {P1_65247, Value(({ double t151278 = Jmod(num(get(i_65239, NM(492), SITE(91551))), 5.0); (t151278 + (truthy(({ const Value t151276 = G.SOUTH_1381; ({ const Value t151277[] = {type_65244}; invoke(t151276, NM(443), SITE(91552), t151277, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t151280 = G.BRICKED_1380; ({ const Value t151281[] = {type_65244}; invoke(t151280, NM(443), SITE(91554), t151281, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t151279 = G.PALE_1379; element(t151279, Jmod(num(get(i_65239, NM(492), SITE(91553))), 3.0)); })), (truthy(({ const Value t151282 = listed({TX(11731), TX(11665)}); ({ const Value t151283[] = {type_65244}; invoke(t151282, NM(443), SITE(91555), t151283, uint32_t(1)); }); })) ? G.SLATE_1160 : G.TILE_1161)}; call(G.kirk_1383, undefined, t151275, uint32_t(4)); });
}
// function 46261
Value w10081(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_65629 = c.fn->held_()[0];  Value K2_65630 = c[0]; Value n3_65631 = c[1]; Value z_65632 = c[2]; Value i0_65633 = c[3]; Value N8_65634 = c[4]; Value x02_65635 = c[5]; Value dx_65636 = c[6]; Value SP_65637 = c[7]; Value Y_65638 = c[8]; 
(void)({ const Value t152181[] = {K2_65630, n3_65631, z_65632, i0_65633, N8_65634, x02_65635, dx_65636, SP_65637, Y_65638}; call(first4_65629, undefined, t152181, uint32_t(9)); });
Value sd_65639 = get(get(K2_65630, NM(500), SITE(92085)), NM(492), SITE(92086));
if (truthy(({ const Value t152183 = ({ const Value t152182[] = {K2_65630, TX(1946)}; call(G.has3_1403, undefined, t152182, uint32_t(2)); }); !truthy(t152183) ? t152183 : Value((((equal(z_65632, Value(53.0)) || equal(z_65632, Value(68.0))) || equal(z_65632, Value(95.0))) || equal(z_65632, Value(150.0)))); }))) {
for (Walk t152184((equal(z_65632, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_65632, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_65632, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t152184.next();) { const Value t152185 = listOf(t152184.now()); Value zz_65640 = element(t152185, 0.0); Value e_65641 = element(t152185, 1.0);
(void)f512(K2_65630, made(SHAPE(1572), {zz_65640, e_65641, Value(96.0), Value((less(zz_65640, Value(60.0), 0) ? 0.34 : 0.82)), zz_65640, Value(function(w10082, "has", 1, {}, 2)), ({ const Value t152186[] = {((equal(zz_65640, Value(84.0)) || equal(zz_65640, Value(61.0))) ? TX(11732) : TX(2574))}; call(G.fruit_1392, undefined, t152186, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t152188 = ({ const Value t152187[] = {K2_65630, TX(11734)}; call(G.has3_1403, undefined, t152187, uint32_t(2)); }); !truthy(t152188) ? t152188 : Value(((equal(z_65632, Value(68.0)) || equal(z_65632, Value(95.0))) || equal(z_65632, Value(150.0)))); }))) {
for (Walk t152189((equal(z_65632, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_65632, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t152189.next();) { Value zz_65643 = t152189.now();
(void)f512(K2_65630, made(SHAPE(1573), {zz_65643, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_65643, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w10083, "has", 1, {}, 2)), G.hops_1393}));
}
}
for (Walk t152190(listed({listed({TX(11735), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(11735), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(11735), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(610), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(610), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(601), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(601), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t152190.next();) { const Value t152191 = listOf(t152190.now()); Value k_65645 = element(t152191, 0.0); Value zr_65646 = element(t152191, 1.0); Value zz_65647 = element(t152191, 2.0); Value G22_65648 = element(t152191, 3.0); Value sh4_65649 = element(t152191, 4.0);
if (truthy(({ const bool t152195 = equal(z_65632, zr_65646); !t152195 ? Value(t152195) : ({ const Value t152194 = element(({ Value t152192 = get(K2_65630, NM(646), SITE(92087)); element(t152192, get(K2_65630, NM(647), SITE(92088))); }), k_65645); truthy(t152194) ? t152194 : element(({ Value t152193 = get(K2_65630, NM(646), SITE(92089)); element(t152193, get(K2_65630, NM(649), SITE(92090))); }), k_65645); }); }))) {
(void)f512(K2_65630, made(SHAPE(1527), {zz_65647, G22_65648, G22_65648, Value(0.0), sh4_65649, Value(function(w10084, "sure", 1, {K2_65630, zz_65647, G22_65648}, 2)), add(Value(60.0), zz_65647), Value(60.0), Value(true), Value(function(w10085, "has", 1, {k_65645}, 2)), ({ const Value t152196[] = {k_65645}; call(G.behind_1400, undefined, t152196, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t152198 = ({ const Value t152197[] = {K2_65630, TX(610)}; call(G.has3_1403, undefined, t152197, uint32_t(2)); }); !truthy(t152198) ? t152198 : Value(equal(z_65632, Value(53.0))); }))) {
(void)f512(K2_65630, made(SHAPE(1574), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w10086, "has", 1, {}, 2)), G.quay_1402}));
}
if (truthy(({ const Value t152200 = ({ const Value t152199[] = {K2_65630, TX(2301)}; call(G.has3_1403, undefined, t152199, uint32_t(2)); }); !truthy(t152200) ? t152200 : Value(equal(z_65632, Value(53.0))); }))) {
(void)f512(K2_65630, made(SHAPE(1574), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w10087, "has", 1, {}, 2)), G.avenue_1394}));
}
if (truthy(({ const Value t152203 = ({ const Value t152202 = ({ const Value t152201[] = {K2_65630, TX(2764)}; call(G.has3_1403, undefined, t152201, uint32_t(2)); }); !truthy(t152202) ? t152202 : Value(less(z_65632, Value(2000.0), 0)); }); !truthy(t152203) ? t152203 : Value(less(z_65632, Value(100.0), 1)); }))) {
{
Value on14_65654 = Value(function(w10088, "on14", 1, {sd_65639, K2_65630}, 2)); Value col_65655 = element(made(SHAPE(509), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_65632);
if (truthy(({ const Value t152204 = col_65655; !truthy(t152204) ? t152204 : Value(f511(K2_65630, z_65632, i0_65633, N8_65634, x02_65635, dx_65636, SP_65637, Y_65638, col_65655, on14_65654, 0.96)); }))) {
{
double m3_65658 = ({ Value t152205 = get(K2_65630, NM(116), SITE(92091)); (num(t152205) / num(add(z_65632, get(K2_65630, NM(587), SITE(92092))))); }); Value seams2_65659 = element(made(SHAPE(509), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_65632);
for (Walk t152206(seams2_65659); t152206.next();) { const Value t152207 = listOf(t152206.now()); Value b_65660 = element(t152207, 0.0); Value q2_65661 = element(t152207, 1.0); Value h4_65662 = element(t152207, 2.0);
{
const Value t152208 = K2_65630; needObject(t152208); Value c2_65663 = get(t152208, NM(186), SITE(92093)); Value l_65664 = Value(array());
{ double i_65666 = 0.0;
for (; less(Value(i_65666), N8_65634, 0); (i_65666 = (i_65666 + 1.0))) {
if (((!truthy(i_65666) || ({ double t152210 = i_65666; (t152210 == (num(N8_65634) - 1.0)); })) || !truthy(double(i32(num(add(i0_65633, Value(i_65666)))) & i32(1.0))))) {
(void)({ const Value t152211 = l_65664; ({ const Value t152212[] = {listed({add(x02_65635, Value((i_65666 * num(SP_65637)))), ({ Value t152215 = element(Y_65638, i_65666); add(t152215, Value((num(add(b_65660, Value((2.2 * num(({ const Value t152213[] = {sd_65639, add(Value(1690.0), b_65660), Value(({ double t152214 = (num(add(i0_65633, Value(i_65666))) * num(dx_65636)); (t152214 / (num(z_65632) * 0.2)); }))}; call(G.noise_269, undefined, t152213, uint32_t(3)); })))))) * m3_65658))); })})}; invoke(t152211, NM(2), SITE(92094), t152212, uint32_t(1)); }); });
}
} }
Value g_65665 = ({ const Value t152216 = c2_65663; ({ const Value t152217[] = {x02_65635, Value(0.0), add(x02_65635, Value(((num(N8_65634) - 1.0) * num(SP_65637)))), Value(0.0)}; invoke(t152216, NM(301), SITE(92095), t152217, uint32_t(4)); }); });
{ double e_65667 = 0.0;
for (; (e_65667 <= 8.0); (e_65667 = (e_65667 + 1.0))) {
(void)({ const Value t152219 = g_65665; ({ const Value t152220[] = {Value((e_65667 / 8.0)), ({ const Value t152221 = K2_65630; ({ const Value t152222[] = {({ const Value t152223 = K2_65630; ({ const Value t152224[] = {z_65632, ({ const Value t152225 = K2_65630; ({ const Value t152226[] = {({ const Value t152227 = get(K2_65630, NM(207), SITE(92096)); ({ const Value t152228[] = {q2_65661}; invoke(t152227, NM(193), SITE(92097), t152228, uint32_t(1)); }); }), Value(0.6)}; invoke(t152225, NM(584), SITE(92098), t152226, uint32_t(2)); }); })}; invoke(t152223, NM(372), SITE(92099), t152224, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t152229[] = {Value(f10088(Value((num(add(i0_65633, Value(({ double t152230 = (e_65667 / 8.0); (t152230 * (num(N8_65634) - 1.0)); })))) * num(dx_65636))), sd_65639, K2_65630))}; call(G.clamp4_264, undefined, t152229, uint32_t(1)); }))))}; invoke(t152221, NM(555), SITE(92100), t152222, uint32_t(2)); }); })}; invoke(t152219, NM(45), SITE(92101), t152220, uint32_t(2)); }); });
} }
(void)({ const Value t152231 = c2_65663; invoke(t152231, NM(119), SITE(92102), nullptr, uint32_t(0)); });
(void)({ const Value t152232 = l_65664; ({ const Value t152233[] = {Value(function(w10090, "", 2, {c2_65663}, 2))}; invoke(t152232, NM(21), SITE(92103), t152233, uint32_t(1)); }); });
for (Walk t152234(({ const Value t152237 = ({ const Value t152236 = l_65664; invoke(t152236, NM(74), SITE(92104), nullptr, uint32_t(0)); }); invoke(t152237, NM(59), SITE(92105), nullptr, uint32_t(0)); })); t152234.next();) { const Value t152235 = listOf(t152234.now()); Value x_65671 = element(t152235, 0.0); Value y_65672 = element(t152235, 1.0);
(void)({ const Value t152238 = c2_65663; ({ const Value t152239[] = {x_65671, add(y_65672, Value((num(h4_65662) * m3_65658)))}; invoke(t152238, NM(276), SITE(92106), t152239, uint32_t(2)); }); });
}
(void)({ const Value t152240 = c2_65663; invoke(t152240, NM(277), SITE(92107), nullptr, uint32_t(0)); });
(void)({ const Value t152241 = g_65665; set(c2_65663, NM(27), t152241, SITE(92108)); t152241; });
(void)({ const Value t152242 = c2_65663; invoke(t152242, NM(204), SITE(92109), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Keys t152243(G.CLIFFS_1389); t152243.next();) { Value k_65673 = t152243.now();
if (truthy(({ const Value t152245 = ({ const Value t152244[] = {K2_65630, k_65673}; call(G.has3_1403, undefined, t152244, uint32_t(2)); }); !truthy(t152245) ? t152245 : element(get(element(G.CLIFFS_1389, k_65673), NM(64), SITE(92110)), z_65632); }))) {
{
Value C7_65674 = element(G.CLIFFS_1389, k_65673);
(void)f509(K2_65630, n3_65631, z_65632, i0_65633, N8_65634, x02_65635, dx_65636, SP_65637, Y_65638, made(SHAPE(1575), {Value(function(w10091, "share", 2, {C7_65674, sd_65639, K2_65630, k_65673}, 2)), element(get(C7_65674, NM(64), SITE(92111)), z_65632), get(C7_65674, NM(178), SITE(92112)), get(C7_65674, NM(588), SITE(92113)), element(get(C7_65674, NM(590), SITE(92114)), z_65632), get(C7_65674, NM(221), SITE(92115))}));
}
}
}
return undefined;
}
// lanterns 47933
Value w10209(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66257 = c[0]; Value q2_66258 = c[1]; Value T6_66259 = c[2]; 
Value doy_66260 = ({ const Value t153691[] = {K2_66257}; call(G.doyOf_1165, undefined, t153691, uint32_t(1)); }); bool nov_66261 = (less(doy_66260, Value(304.0), 1) && less(doy_66260, Value(322.0), 0)); Value g_66262 = ({ const Value t153692[] = {K2_66257, Value(60.0), Value(0.8), Value((num(({ const Value t153693 = T6_66259; ({ const Value t153694[] = {Value(1.0)}; invoke(t153693, NM(61), SITE(93055), t153694, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153692, uint32_t(4)); });
if ((!nov_66261 && !truthy(({ const Value t153695[] = {K2_66257}; call(G.out_1443, undefined, t153695, uint32_t(1)); })))) {
return undefined;
}
if ((nov_66261 && less(get(get(K2_66257, NM(207), SITE(93056)), NM(630), SITE(93057)), Value((-11.0)), 0))) {
return undefined;
}
Value P15_66263 = f477(K2_66257, ({ Obj* t153696 = object(3); copyInto(t153696, T6_66259); t153696->put(NM(7), element(({ const Value t153697 = T6_66259; ({ const Value t153698[] = {({ Value t153699 = get(q2_66258, NM(103), SITE(93058)); add(t153699, get(g_66262, NM(7), SITE(93059))); })}; invoke(t153697, NM(81), SITE(93060), t153698, uint32_t(1)); }); }), 0.0)); t153696->put(NM(8), element(({ const Value t153700 = T6_66259; ({ const Value t153701[] = {({ Value t153702 = get(q2_66258, NM(103), SITE(93061)); add(t153702, get(g_66262, NM(7), SITE(93062))); })}; invoke(t153700, NM(81), SITE(93063), t153701, uint32_t(1)); }); }), 1.0)); Value{t153696}; }), undefined);
{ double e_66264 = 0.0;
for (; (e_66264 < 8.0); (e_66264 = (e_66264 + 1.0))) {
{
double a2_66265 = (({ double t153704 = (-num(get(g_66262, NM(370), SITE(93064)))); (t153704 * e_66264); }) * 1.05);
(void)({ const Value t153705 = K2_66257; ({ const Value t153706[] = {add(({ Value t153707 = get(q2_66258, NM(103), SITE(93065)); add(t153707, get(g_66262, NM(7), SITE(93066))); }), Value(a2_66265)), get(q2_66258, NM(493), SITE(93067)), ((Jmod(e_66264, 4.0) == 0.0) ? ({ Obj* t153708 = object(3); copyInto(t153708, ({ const Value t153709 = K2_66257; ({ const Value t153710[] = {({ Value t153711 = get(q2_66258, NM(495), SITE(93068)); add(t153711, Value(e_66264)); })}; invoke(t153709, NM(631), SITE(93069), t153710, uint32_t(1)); }); })); t153708->put(NM(496), Value(({ double t153712 = (num(get(g_66262, NM(474), SITE(93070))) * 4.4); (t153712 + e_66264); }))); t153708->put(NM(370), get(g_66262, NM(370), SITE(93071))); Value{t153708}; }) : ({ const Value t153713[] = {K2_66257, ({ Value t153714 = get(q2_66258, NM(495), SITE(93072)); add(t153714, Value(e_66264)); }), made(SHAPE(1596), {Value(({ double t153715 = (num(get(g_66262, NM(474), SITE(93073))) * 6.0); (t153715 + e_66264); })), get(g_66262, NM(370), SITE(93074)), (nov_66261 ? ({ 0.0; undefined; }) : TX(511)), ({ Value t153716 = listed({TX(11699), TX(1415), TX(11753)}); element(t153716, Jmod(e_66264, 3.0)); }), Value((nov_66261 ? 3.0 : 1.0)), ({ Value t153717 = listed({TX(11782), TX(680), TX(11783)}); element(t153717, Jmod(e_66264, 3.0)); })})}; call(G.kids_1166, undefined, t153713, uint32_t(3)); }))}; invoke(t153705, NM(505), SITE(93075), t153706, uint32_t(3)); }); });
if (truthy(({ const bool t153718 = nov_66261; !t153718 ? Value(t153718) : Value(Jmod(e_66264, 4.0)); }))) {
{
double lx2_66266 = (a2_66265 + (num(get(g_66262, NM(370), SITE(93076))) * 0.5));
(void)({ const Value t153719 = P15_66263; ({ const Value t153720[] = {listed({listed({listed({Value((lx2_66266 - (num(get(g_66262, NM(370), SITE(93077))) * 0.2))), Value(0.9)}), listed({Value(lx2_66266), Value(1.25)}), listed({Value(lx2_66266), Value(1.0)})})}), get(P15_66263, NM(190), SITE(93078)), Value(0.7)}; invoke(t153719, NM(210), SITE(93079), t153720, uint32_t(3)); }); });
{
Value q1_66267 = ({ Value t153721 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t153721, Jmod(e_66264, 3.0)); }); Value on14_66268 = ({ const Value t153722 = get(K2_66257, NM(207), SITE(93080)); ({ const Value t153723[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t153722, NM(220), SITE(93081), t153723, uint32_t(4)); }); });
(void)({ const Value t153724 = P15_66263; ({ const Value t153725[] = {Value(lx2_66266), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t153724, NM(572), SITE(93082), t153725, uint32_t(6)); }); });
(void)({ const Value t153726 = P15_66263; ({ const Value t153727[] = {Value(lx2_66266), Value(0.85), Value(0.17), (less(on14_66268, Value(0.02), 1) ? ({ const Value t153728 = K2_66257; ({ const Value t153729[] = {({ const Value t153730 = K2_66257; ({ const Value t153731[] = {({ const Value t153732 = get(K2_66257, NM(207), SITE(93083)); ({ const Value t153733[] = {q1_66267}; invoke(t153732, NM(193), SITE(93084), t153733, uint32_t(1)); }); }), ({ const Value t153734 = K2_66257; ({ const Value t153735[] = {q1_66267, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t153734, NM(556), SITE(93085), t153735, uint32_t(3)); }); }), on14_66268}; invoke(t153730, NM(556), SITE(93086), t153731, uint32_t(3)); }); })}; invoke(t153728, NM(555), SITE(93087), t153729, uint32_t(1)); }); }) : q1_66267), Value(false)}; invoke(t153726, NM(349), SITE(93088), t153727, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// breakdown 47969
Value w10211(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66276 = c[0]; Value q2_66277 = c[1]; Value T6_66278 = c[2]; 
(void)({ const Value t153763 = K2_66276; ({ const Value t153764[] = {made(SHAPE(520), {({ Value t153765 = listed({TX(187), TX(137), TX(138), TX(11711)}); element(t153765, Jmod(std::fabs(num(get(q2_66277, NM(495), SITE(93106)))), 4.0)); }), get(q2_66277, NM(103), SITE(93107)), Value(1.0), Value(0.0), Value(4.3), ({ Value t153766 = listed({TX(11786), TX(680), TX(11787), TX(11788)}); element(t153766, Jmod(std::fabs(num(get(q2_66277, NM(495), SITE(93108)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_66277, NM(493), SITE(93109)), get(T6_66278, NM(1558), SITE(93110))}; invoke(t153763, NM(1596), SITE(93111), t153764, uint32_t(3)); }); });
Value P15_66279 = f477(K2_66276, T6_66278, undefined);
{
Value d_66280 = ({ Value t153768 = made(SHAPE(1597), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t153768, ({ Value t153767 = listed({TX(187), TX(137), TX(138), TX(11711)}); element(t153767, Jmod(std::fabs(num(get(q2_66277, NM(495), SITE(93112)))), 4.0)); })); });
(void)({ const Value t153769 = P15_66279; ({ const Value t153770[] = {listed({listed({d_66280, Value(1.02)}), listed({add(d_66280, Value(0.72)), Value(1.82)}), listed({add(d_66280, Value(0.8)), Value(1.76)}), listed({add(d_66280, Value(0.1)), Value(0.96)})}), ({ const Value t153774 = ({ const Value t153772 = ({ Value t153771 = listed({TX(11786), TX(680), TX(11787), TX(11788)}); element(t153771, Jmod(std::fabs(num(get(q2_66277, NM(495), SITE(93113)))), 4.0)); }); ({ const Value t153773[] = {regex(TX(11789), "g")}; invoke(t153772, NM(309), SITE(93114), t153773, uint32_t(1)); }); }); ({ const Value t153775[] = {Value(function(w10212, "", 1, {}, 2))}; invoke(t153774, NM(16), SITE(93115), t153775, uint32_t(1)); }); })}; invoke(t153769, NM(562), SITE(93116), t153770, uint32_t(2)); }); });
(void)({ const Value t153776 = P15_66279; ({ const Value t153777[] = {listed({listed({listed({add(d_66280, Value(0.62)), Value(1.68)}), listed({add(d_66280, Value(0.85)), Value(0.92)})})}), get(P15_66279, NM(190), SITE(93117)), Value(0.8)}; invoke(t153776, NM(210), SITE(93118), t153777, uint32_t(3)); }); });
}
(void)({ const Value t153778 = P15_66279; ({ const Value t153779[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t153778, NM(562), SITE(93119), t153779, uint32_t(2)); }); });
(void)({ const Value t153780 = P15_66279; ({ const Value t153781[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t153780, NM(573), SITE(93120), t153781, uint32_t(7)); }); });
(void)({ const Value t153782[] = {K2_66276, q2_66277, Value(3.0), made(SHAPE(1598), {TX(498), Value((-1.0)), TX(11771)})}; call(G.one5_1445, undefined, t153782, uint32_t(4)); });
if (less(({ const Value t153783 = T6_66278; ({ const Value t153784[] = {Value(3.0)}; invoke(t153783, NM(61), SITE(93121), t153784, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t153785[] = {K2_66276, q2_66277, Value((-3.2)), made(SHAPE(1598), {TX(500), Value(1.0), TX(11771)}), Value(1.0)}; call(G.one5_1445, undefined, t153785, uint32_t(5)); });
}
if ((std::sin((num(get(K2_66276, NM(502), SITE(93122))) * 5.0)) > 0.0)) {
{
(void)({ const Value t153786 = P15_66279; ({ const Value t153787[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t153786, NM(133), SITE(93123), t153787, uint32_t(6)); }); });
(void)({ const Value t153788 = P15_66279; ({ const Value t153789[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t153788, NM(133), SITE(93124), t153789, uint32_t(6)); }); });
}
}
return undefined;
}
// thirst 49398
Value w10267(const Call& c) { Globals& G = *now_; (void)c;     Value id_66456 = c[0]; Value doy_66457 = c[1]; 
Value l_66458 = element(G.LEVEL3_1511, id_66456);
if (!truthy(l_66458)) {
return null;
}
double i_66459 = 0.0;
while ((({ double t154047 = i_66459; (t154047 < (num(lengthOf(l_66458, SITE(93223))) - 2.0)); }) && less(doy_66457, element(element(l_66458, (i_66459 + 1.0)), 0.0), 3))) {
(i_66459 = (i_66459 + 1.0));
}
Value a2_66460 = element(l_66458, i_66459); Value b_66461 = element(l_66458, (i_66459 + 1.0)); double t_66462 = Jmin(1.0, Jmax(0.0, ({ double t154049 = (num(doy_66457) - num(element(a2_66460, 0.0))); (t154049 / ({ Value t154048 = element(b_66461, 0.0); (num(t154048) - num(element(a2_66460, 0.0))); })); })));
return listed({({ const Value t154050[] = {element(a2_66460, 1.0), element(b_66461, 1.0), Value(t_66462)}; call(G.mix3_265, undefined, t154050, uint32_t(3)); }), ({ const Value t154051[] = {element(a2_66460, 2.0), element(b_66461, 2.0), Value(t_66462)}; call(G.mix3_265, undefined, t154051, uint32_t(3)); })});
}
// at19 49761
Value f10285(Value v_66524, Value x_66521, Value y_66522) { 
return listed({({ Value t154123 = element(v_66524, 0.0); add(t154123, Value((num(x_66521) * 100.0))); }), ({ Value t154124 = element(v_66524, 1.0); add(t154124, Value((num(y_66522) * 100.0))); }), element(v_66524, 2.0)});
}
// rvtow 49989
Value w10327(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1592, NM(2551), SITE(93341)), get(G.TOW_1593, NM(2942), SITE(93342))});
}
// function 50826
Value w10370(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_66768 = c[0]; 
return ({ const Value t154719 = self; ({ const Value t154720[] = {q2_66768, Value(G.TAP_1618), TX(11817)}; invoke(t154719, NM(2943), SITE(93737), t154720, uint32_t(3)); }); });
}
// policeAt 51083
Value w10380(const Call& c) { Globals& G = *now_; (void)c;     Value w_66787 = c[0]; Value s2_66788 = c[1]; 
return (equal(get(get(w_66787, NM(104), SITE(93786)), NM(80), SITE(93787)), TX(56)) ? ({ Value t154759 = made(SHAPE(1614), {TX(729), TX(732)}); element(t154759, ({ const Value t154758[] = {w_66787, s2_66788}; call(G.kitAt_1643, undefined, t154758, uint32_t(2)); })); }) : ({ 0.0; undefined; }));
}
// boards3 51138
Value w10382(const Call& c) { Globals& G = *now_; (void)c;     Value w_66794 = c[0]; Value k_66795 = c[1]; Value l_66796 = c[2]; 
{ double X_66797 = ((num(k_66795) * 100.0) + 1.0);
for (; ({ double t154768 = X_66797; (t154768 < ((num(k_66795) * 100.0) + 100.0)); }); ) {
{
Value q2_66798 = f885(w_66794, Value(X_66797));
if (((!truthy(q2_66798) || ({ Value t154769 = get(q2_66798, NM(61), SITE(93796)); less(t154769, Value(G.EDGE3_1656), 1); })) || ({ Value t154770 = get(q2_66798, NM(152), SITE(93797)); less(t154770, Value((0.3 / num(get(q2_66798, NM(61), SITE(93798))))), 0); }))) {
{
(void)(X_66797 = (X_66797 + 5.0));
continue;
}
}
double d_66799 = Jmax(12.0, Jmin(50.0, (num(get(q2_66798, NM(61), SITE(93799))) / 8.0))); double at19_66800 = (std::ceil(((X_66797 / d_66799) - 0.000001)) * d_66799);
if ((at19_66800 < ((num(k_66795) * 100.0) + 100.0))) {
{
Value b_66801 = f885(w_66794, Value(at19_66800));
if (truthy(({ const Value t154774 = ({ const Value t154772 = b_66801; !truthy(t154772) ? t154772 : Value(({ Value t154771 = get(b_66801, NM(61), SITE(93800)); less(t154771, Value(G.EDGE3_1656), 2); })); }); !truthy(t154774) ? t154774 : Value(({ Value t154773 = get(b_66801, NM(152), SITE(93801)); less(t154773, Value((0.3 / num(get(b_66801, NM(61), SITE(93802))))), 3); })); }))) {
(void)({ const Value t154775 = l_66796; ({ const Value t154776[] = {made(SHAPE(1615), {Value(at19_66800), TX(761), Value((-num(get(b_66801, NM(474), SITE(93803))))), Value(true), Value((({ Value t154778 = get(b_66801, NM(61), SITE(93806)); less(t154778, Value(G.BRAKE_1655), 1); }) ? 1.6 : (({ double t154777 = (at19_66800 - num(get(b_66801, NM(123), SITE(93804)))); (t154777 < ((0.5 * num(get(b_66801, NM(61), SITE(93805)))) + 30.0)); }) ? 2.1 : 1.3))), ({ Value t154780 = G.ARROWS_1654; element(t154780, ({ const Value t154779[] = {w_66794, Value(at19_66800)}; call(G.kitAt_1643, undefined, t154779, uint32_t(2)); })); })})}; invoke(t154775, NM(2), SITE(93807), t154776, uint32_t(1)); }); });
}
}
}
(void)(X_66797 = (at19_66800 + 0.01));
}
} }
{ double j_66802 = 0.0;
for (; (j_66802 < 25.0); (j_66802 = (j_66802 + 1.0))) {
{
double X_66803 = (({ double t154782 = (num(k_66795) * 100.0); (t154782 + (j_66802 * 10.0)); }) + 5.0); Value q2_66804 = f885(w_66794, Value(X_66803));
if (((!truthy(q2_66804) || ({ Value t154783 = get(q2_66804, NM(61), SITE(93808)); less(t154783, Value(G.BRAKE_1655), 1); })) || (std::fabs(((X_66803 - 5.0) - num(get(q2_66804, NM(123), SITE(93809))))) > 0.1))) {
continue;
}
for (Walk t154784(listed({Value(3.0), Value(2.0), Value(1.0)})); t154784.next();) { Value n3_66805 = t154784.now();
{
double at19_66806 = ({ Value t154785 = get(q2_66804, NM(123), SITE(93810)); (num(t154785) - (50.0 * num(n3_66805))); }); Value b_66807 = f885(w_66794, Value(at19_66806));
if (truthy(({ const Value t154786 = b_66807; !truthy(t154786) ? t154786 : Value(less(get(b_66807, NM(61), SITE(93811)), Value(500.0), 0)); }))) {
break;
}
if (((at19_66806 >= (num(k_66795) * 100.0)) && (at19_66806 < ((num(k_66795) * 100.0) + 100.0)))) {
for (Walk t154787(listed({Value((-1.0)), Value(1.0)})); t154787.next();) { Value side8_66808 = t154787.now();
(void)({ const Value t154788 = l_66796; ({ const Value t154789[] = {made(SHAPE(1616), {Value(at19_66806), TX(761), side8_66808, Value(true), Value(1.3), n3_66805, ({ Value t154791 = G.ARROWS_1654; element(t154791, ({ const Value t154790[] = {w_66794, Value(at19_66806)}; call(G.kitAt_1643, undefined, t154790, uint32_t(2)); })); })})}; invoke(t154788, NM(2), SITE(93812), t154789, uint32_t(1)); }); });
}
}
}
}
}
} }
return undefined;
}
// rnd 51277
Value w10388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t154816 = get(self, NM(790), SITE(93842)); invoke(t154816, NM(1383), SITE(93843), nullptr, uint32_t(0)); });
}
// W0 51350
double f10399(Value moto2_66865, Box* free4_66867, Value T6_66855, Value here3_66853, double wild3_66868, double lim9_66864, Box* over25_66866, double cap5_66861) { 
return ({ Value t154969 = (truthy(moto2_66865) ? free4_66867->v : Value((num(({ const Value t154967 = T6_66855; ({ const Value t154968[] = {here3_66853}; invoke(t154967, NM(746), SITE(93976), t154968, uint32_t(1)); }); })) * wild3_66868))); Jmin(Jmin(num(t154969), (truthy(lim9_66864) ? (lim9_66864 * num(over25_66866->v)) : 1000000000.0)), cap5_66861); });
}
// reach9 51613
double f10430(Value o_67025, Value T6_67018) { 
return std::fabs(({ Value t155431 = get(o_67025, NM(103), SITE(94455)); (num(t155431) - num(get(T6_67018, NM(103), SITE(94456)))); }));
}
// stop 52226
Value w10484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67280 = c[0]; Value ds_67281 = c[1]; Value v_67282 = c[2]; 
Value T6_67283 = get(self, NM(790), SITE(95200));
if (((!truthy(get(T6_67283, NM(732), SITE(95201))) || !truthy(ds_67281)) || less(get(T6_67283, NM(224), SITE(95202)), Value(6.0), 1))) {
return ds_67281;
}
Value room9_67284 = Value(std::fabs(num(ds_67281))); Value who3_67285 = null; Value what_67286 = TX(2);
if (less(ds_67281, Value(0.0), 0)) {
{
Value me_67288 = ({ const Value t156098[] = {T6_67283}; call(G.mine2_1689, undefined, t156098, uint32_t(1)); }); double h4_67289 = ((num(get(T6_67283, NM(85), SITE(95203))) / 2.0) + 0.03); double y02_67290 = ({ Value t156099 = get(me_67288, NM(8), SITE(95204)); (num(t156099) - (std::tan(num(get(me_67288, NM(60), SITE(95205)))) * h4_67289)); });
for (Walk t156100(get(T6_67283, NM(117), SITE(95206))); t156100.next();) { Value o_67291 = t156100.now();
{
if (!({ double t156102 = std::fabs((num(get(o_67291, NM(103), SITE(95207))) - num(s2_67280))); (t156102 < (({ double t156101 = (num(get(o_67291, NM(85), SITE(95208))) / 2.0); (t156101 + (num(get(T6_67283, NM(85), SITE(95209))) / 2.0)); }) + 3.0)); })) {
continue;
}
for (Walk t156103(f896(T6_67283, o_67291, G.B_1695)); t156103.next();) { Value b_67292 = t156103.now();
{
double g_67293 = ({ double t156105 = ({ double t156104 = (num(s2_67280) - h4_67289); (t156104 - num(get(b_67292, NM(103), SITE(95210)))); }); (t156105 - num(get(b_67292, NM(140), SITE(95211)))); });
if ((((less(get(b_67292, NM(103), SITE(95212)), s2_67280, 1) || less(Value(g_67293), room9_67284, 1)) || (g_67293 < (-1.2))) || !(({ Value t156109 = ({ Value t156106 = get(me_67288, NM(4), SITE(95213)); add(t156106, get(b_67292, NM(4), SITE(95214))); }); (num(t156109) - std::fabs((num(({ Value t156108 = get(b_67292, NM(8), SITE(95215)); add(t156108, Value(({ double t156107 = std::tan(num(get(b_67292, NM(60), SITE(95216)))); (t156107 * num(get(b_67292, NM(140), SITE(95217)))); }))); })) - y02_67290))); }) > 0.05))) {
continue;
}
(void)(room9_67284 = Value(Jmax(0.0, g_67293)));
(void)(who3_67285 = o_67291);
}
}
}
}
if (truthy(who3_67285)) {
(void)({ const Value t156110 = get(T6_67283, NM(502), SITE(95218)); set(self, NM(1499), t156110, SITE(95219)); t156110; });
}
}
} else {
if (less(v_67282, Value(3.0), 0)) {
{
Value E2_67294 = ({ const Value t156111 = get(T6_67283, NM(1512), SITE(95220)); ({ const Value t156112[] = {s2_67280, add(ds_67281, Value(1.0))}; invoke(t156111, NM(101), SITE(95221), t156112, uint32_t(2)); }); });
if (truthy(({ const Value t156114 = E2_67294; !truthy(t156114) ? t156114 : Value(({ Value t156113 = get(E2_67294, NM(550), SITE(95222)); less(t156113, room9_67284, 0); })); }))) {
{
(void)(room9_67284 = get(E2_67294, NM(550), SITE(95223)));
(void)(what_67286 = get(E2_67294, NM(478), SITE(95224)));
}
}
}
}
}
if ((!truthy(who3_67285) && !truthy(what_67286))) {
return ds_67281;
}
double k_67287 = (std::fabs(num(v_67282)) * 3.6);
if (((k_67287 > 0.7) && !((({ Value t156116 = get(T6_67283, NM(502), SITE(95225)); (num(t156116) - num(({ const Value t156115 = get(self, NM(1286), SITE(95226)); !t156115.none() ? t156115 : Value((-9.0)); }))); }) < 0.8) && ({ Value t156117 = get(T6_67283, NM(502), SITE(95227)); less(t156117, get(self, NM(1286), SITE(95228)), 3); })))) {
{
(void)({ const Value t156118 = made(SHAPE(1640), {Value(k_67287), what_67286, who3_67285}); set(self, NM(1070), t156118, SITE(95229)); t156118; });
if (truthy(who3_67285)) {
{
(void)({ Value t156120 = who3_67285; ({ const Value t156119 = get(T6_67283, NM(502), SITE(95230)); set(t156120, NM(1070), t156119, SITE(95231)); t156119; }); });
({ const Value t156121 = self; const Value t156123 = get(t156121, NM(1972), SITE(95232)); const double t156124 = (num(t156123) + 1.0); set(t156121, NM(1972), Value(t156124), SITE(95233)); t156124; });
}
}
}
}
if ((k_67287 > 0.7)) {
(void)({ const Value t156125 = get(T6_67283, NM(502), SITE(95234)); set(self, NM(1286), t156125, SITE(95235)); t156125; });
}
return Value((Jsign(num(ds_67281)) * num(room9_67284)));
}
// stands 52791
Value w10543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_67646 = c[0]; 
(void)(X_67646 = Value(std::floor(num(X_67646))));
Value T6_67647 = get(self, NM(790), SITE(95911)); Value M7_67648 = ({ const Value t156857 = self; Value t156856 = get(t156857, NM(2909), SITE(95912)); if (!truthy(t156856)) { t156856 = construct(global(NM(679), SITE(95914)), nullptr, uint32_t(0)); set(t156857, NM(2909), t156856, SITE(95913)); } t156856; });
Value r4_67649 = ({ const Value t156858 = M7_67648; ({ const Value t156859[] = {X_67646}; invoke(t156858, NM(75), SITE(95915), t156859, uint32_t(1)); }); });
if (({ Value t156860 = r4_67649; equal(t156860, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_67648, NM(111), SITE(95916)), Value(1500.0), 1)) {
(void)({ const Value t156861 = M7_67648; invoke(t156861, NM(530), SITE(95917), nullptr, uint32_t(0)); });
}
Value B14_67650 = (truthy(get(T6_67647, NM(588), SITE(95920))) ? ({ const Value t156862 = get(T6_67647, NM(588), SITE(95918)); ({ const Value t156863[] = {add(X_67646, Value(0.5)), Value((-1.0))}; invoke(t156862, NM(1147), SITE(95919), t156863, uint32_t(2)); }); }) : null);
(void)(r4_67649 = (truthy(B14_67650) ? made(SHAPE(1650), {({ Value t156867 = ({ const Value t156864[] = {({ const Value t156865 = get(T6_67647, NM(4), SITE(95921)); ({ const Value t156866[] = {add(X_67646, Value(0.5))}; invoke(t156865, NM(497), SITE(95922), t156866, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t156864, uint32_t(1)); }); add(t156867, get(B14_67650, NM(8), SITE(95923))); }), get(B14_67650, NM(478), SITE(95924))}) : null));
(void)({ const Value t156868 = M7_67648; ({ const Value t156869[] = {X_67646, r4_67649}; invoke(t156868, NM(76), SITE(95925), t156869, uint32_t(2)); }); });
}
}
return r4_67649;
}
// way_ 53363
Value w10586(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67928 = c[0]; Value t_67929 = c[1]; Value me_67930 = c[2]; Value W9_67931 = c[3]; Value ask2_67932 = c[4]; 
Value S44_67933 = get(self, NM(846), SITE(96751)); Value l_67934 = ({ const Value t157649 = S44_67933; ({ const Value t157650[] = {o_67928, t_67929, me_67930, W9_67931}; invoke(t157649, NM(100), SITE(96752), t157650, uint32_t(4)); }); }); Value a2_67935 = ({ const Value t157651 = S44_67933; ({ const Value t157652[] = {o_67928, t_67929, me_67930, W9_67931, l_67934}; invoke(t157651, NM(208), SITE(96753), t157652, uint32_t(5)); }); });
if (truthy(({ const Value t157653 = a2_67935; !truthy(t157653) ? t157653 : Value(!truthy(get(a2_67935, NM(3018), SITE(96754)))); }))) {
return a2_67935;
}
if (truthy(ask2_67932)) {
return ({ const Value t157656 = a2_67935; truthy(t157656) ? t157656 : ({ const Value t157654 = S44_67933; ({ const Value t157655[] = {o_67928, t_67929, me_67930, W9_67931, l_67934}; invoke(t157654, NM(86), SITE(96755), t157655, uint32_t(5)); }); }); });
}
Value c2_67936 = ({ const bool t157659 = less(t_67929, Value(1.6), 0); !t157659 ? Value(t157659) : ({ const Value t157657 = S44_67933; ({ const Value t157658[] = {o_67928, t_67929, me_67930, W9_67931}; invoke(t157657, NM(3044), SITE(96756), t157658, uint32_t(4)); }); }); });
return ({ const Value t157672 = ({ const Value t157671 = ({ const Value t157667 = ({ const Value t157664 = ({ const Value t157660 = c2_67936; truthy(t157660) ? t157660 : a2_67935; }); truthy(t157664) ? t157664 : ({ const bool t157663 = less(t_67929, Value(1.6), 0); !t157663 ? Value(t157663) : ({ const Value t157661 = S44_67933; ({ const Value t157662[] = {o_67928, t_67929, me_67930, W9_67931}; invoke(t157661, NM(245), SITE(96757), t157662, uint32_t(4)); }); }); }); }); truthy(t157667) ? t157667 : ({ const Value t157665 = S44_67933; ({ const Value t157666[] = {o_67928, t_67929, me_67930, W9_67931, l_67934}; invoke(t157665, NM(86), SITE(96758), t157666, uint32_t(5)); }); }); }); truthy(t157671) ? t157671 : ({ const bool t157670 = less(t_67929, Value(1.6), 0); !t157670 ? Value(t157670) : ({ const Value t157668 = S44_67933; ({ const Value t157669[] = {o_67928, t_67929, me_67930, W9_67931, Value(true)}; invoke(t157668, NM(245), SITE(96759), t157669, uint32_t(5)); }); }); }); }); truthy(t157672) ? t157672 : null; });
}
// comes 54489
Value w10676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68413 = c[0]; Value secs2_68414 = c[1]; 
Value E2_68415 = add(({ Value t159267 = ({ const Value t159265 = self; ({ const Value t159266[] = {o_68413}; invoke(t159265, NM(3066), SITE(98430), t159266, uint32_t(1)); }); }); add(t159267, Value((num(get(o_68413, NM(85), SITE(98431))) / 2.0))); }), Value(10.0));
return ({ const Value t159268 = get(self, NM(117), SITE(98432)); ({ const Value t159269[] = {Value(function(w10677, "", 1, {o_68413, secs2_68414, E2_68415}, 2))}; invoke(t159268, NM(73), SITE(98433), t159269, uint32_t(1)); }); });
}
// function 56074
Value w10751(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_68900 = c.fn->held_()[0];   
Value l_68901 = ({ const Value t160979 = get(self, NM(4), SITE(100630)); ({ const Value t160980[] = {Value(((num(k_68900) * 1000.0) - 260.0)), Value(((num(k_68900) * 1000.0) + 1260.0))}; invoke(t160979, NM(100), SITE(100631), t160980, uint32_t(2)); }); });
return made(SHAPE(1674), {f10752(Value(function(w10753, "", 1, {}, 2)), l_68901), f10752(Value(function(w10754, "", 1, {}, 2)), l_68901), f10752(Value(function(w10755, "", 1, {}, 2)), l_68901), f10752(Value(function(w10756, "", 1, {}, 2)), l_68901), f10752(Value(function(w10757, "", 1, {}, 2)), l_68901)});
}
// lane 56122
Value w10766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68946 = c[0]; Value side8_68947 = c[1]; Value l_68948 = c[2]; 
Value q2_68949 = ({ const Value t161077 = get(self, NM(4), SITE(100688)); ({ const Value t161078[] = {s2_68946}; invoke(t161077, NM(497), SITE(100689), t161078, uint32_t(1)); }); });
return (less(l_68948, Value((num((less(side8_68947, Value(0.0), 1) ? get(q2_68949, NM(126), SITE(100690)) : get(q2_68949, NM(302), SITE(100691)))) - 0.98)), 1) ? null : Value((less(side8_68947, Value(0.0), 1) ? (G.LANE_288 * num(l_68948)) : ({ double t161081 = ({ Value t161080 = ({ const Value t161079[] = {q2_68949}; call(G.base_295, undefined, t161079, uint32_t(1)); }); (num(t161080) - G.OURS_289); }); (t161081 + (G.LANE_288 * num(l_68948))); }))));
}
// marks 56157
Value w10781(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_68997 = c[0]; 
return ({ const Value t161157 = self; ({ const Value t161158[] = {get(self, NM(1416), SITE(100743)), j_68997, Value(function(w10782, "", 0, {j_68997, self}, 2)), Value(160.0)}; invoke(t161157, NM(400), SITE(100744), t161158, uint32_t(4)); }); });
}
// lanes2 56196
Value f10793(Value X_69063, Value w_69004) { Globals& G = *now_; 
Value q2_69064 = ({ const Value t161345 = w_69004; ({ const Value t161346[] = {X_69063}; invoke(t161345, NM(497), SITE(100851), t161346, uint32_t(1)); }); });
return listed({({ const Value t161347[] = {q2_69064, Value(1.0)}; call(G.lanesOf_300, undefined, t161347, uint32_t(2)); }), ({ const Value t161348[] = {q2_69064, Value((-1.0))}; call(G.lanesOf_300, undefined, t161348, uint32_t(2)); }), q2_69064});
}
// function 56253
Value w10803(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69006 = num(c.fn->held_()[0]); const Value someLane_69020 = c.fn->held_()[1]; const Value on14_69032 = c.fn->held_()[2]; const Value area6_69012 = c.fn->held_()[3]; const Value w_69004 = c.fn->held_()[4]; const Value free4_69014 = c.fn->held_()[5]; const Value N8_69007 = c.fn->held_()[6]; const Value out10_69003 = c.fn->held_()[7];  Value h4_69121 = c[0]; 
double X_69122 = (S03_69006 + (5.0 * num(({ const Value t161409[] = {Value((1.0 + (9.0 * num(({ const Value t161410[] = {Value(0.0)}; call(h4_69121, undefined, t161410, uint32_t(1)); })))))}; call(G.floor_1820, undefined, t161409, uint32_t(1)); })))); double o_69123 = ({ double t161415 = f10794(Value(X_69122), ({ const Value t161411[] = {Value(1.0)}; call(h4_69121, undefined, t161411, uint32_t(1)); }), w_69004); (t161415 + ({ double t161414 = (less(({ const Value t161412[] = {Value(2.0)}; call(h4_69121, undefined, t161412, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161414 * (1.25 + (0.3 * num(({ const Value t161413[] = {Value(3.0)}; call(h4_69121, undefined, t161413, uint32_t(1)); }))))); })); }); double a2_69124 = (0.3 + (0.4 * num(({ const Value t161416[] = {Value(4.0)}; call(h4_69121, undefined, t161416, uint32_t(1)); })))); double b_69125 = (0.25 + (0.3 * num(({ const Value t161417[] = {Value(5.0)}; call(h4_69121, undefined, t161417, uint32_t(1)); }))));
if (truthy(f10801(Value((X_69122 - 2.0)), Value((X_69122 + 2.0)), free4_69014, N8_69007))) {
(void)f10784(listed({listed({Value((X_69122 - a2_69124)), Value((o_69123 - b_69125))}), listed({Value((X_69122 + (a2_69124 * 0.8))), Value((o_69123 - (b_69125 * 0.9)))}), listed({Value((X_69122 + a2_69124)), Value((o_69123 + (b_69125 * 0.8)))}), listed({Value((X_69122 - (a2_69124 * 0.7))), Value((o_69123 + b_69125))})}), Value(0.66), undefined, out10_69003);
}
return undefined;
}
// under 56629
Value w10899(const Call& c) { Globals& G = *now_; (void)c;     Value t_69497 = c[0]; 
return made(SHAPE(1707), {Value(0.14), Value(((-num(G.PI3_1847)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t162053[] = {Value((num(t_69497) * 5.0))}; call(G.sin3_1842, undefined, t162053, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// hug 56701
Value w10944(const Call& c) { Globals& G = *now_; (void)c;     Value t_69546 = c[0]; 
return made(SHAPE(714), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t162144[] = {Value((num(t_69546) * 5.0))}; call(G.sin3_1842, undefined, t162144, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// function 57878
Value w11005(const Call& c) { (void)c;     Value a2_69696 = c[0]; Value b_69697 = c[1]; 
return add(Value((num(a2_69696) * 7.0)), b_69697);
}
// iguana 60364
Value w11032(const Call& c) { (void)c;      
return Value(0.24);
}
// function 61412
Value w11151(const Call& c) { (void)c;     Value a2_70252 = c[0]; 
return get(a2_70252, NM(1184), SITE(101841));
}
// function 61424
Value w11158(const Call& c) { (void)c;     Value u_70264 = c[0]; 
return Value((!equal(get(u_70264, NM(152), SITE(101897)), TX(1088)) && !equal(get(u_70264, NM(152), SITE(101898)), TX(1091))));
}
// at19 62394
Value f11217(double u_70605, double w_70606, Value x_70594, double s2_70598, double l_70600, double f3_70599, Value h4_70595, double up6_70601, double d_70602) { 
return listed({add(add(x_70594, Value(0.28)), Value((((s2_70598 * l_70600) * u_70605) * (1.0 - ((0.18 * u_70605) * f3_70599))))), Value(((num(add(h4_70595, Value((up6_70601 * u_70605)))) - ((d_70602 * u_70605) * u_70605)) - w_70606))});
}
// rear 63160
Value w11281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_70874 = c[0]; Value i_70875 = c[1]; Value m3_70876 = c[2]; 
double x_70877 = ({ Value t165712 = get(g_70874, NM(103), SITE(103514)); (num(t165712) - (({ double t165711 = std::cos(num(get(g_70874, NM(847), SITE(103515)))); (t165711 * num(add(get(g_70874, NM(85), SITE(103516)), m3_70876))); }) / 2.0)); }); Value y_70878 = ({ const Value t165713[] = {Value((x_70877 - num(get(i_70875, NM(103), SITE(103517))))), Value(({ Value t165715 = get(g_70874, NM(442), SITE(103518)); (num(t165715) - (({ double t165714 = std::sin(num(get(g_70874, NM(847), SITE(103519)))); (t165714 * num(add(get(g_70874, NM(85), SITE(103520)), m3_70876))); }) / 2.0)); }))}; call(G.lat_2008, undefined, t165713, uint32_t(2)); });
return ({ const Value t165716[] = {Value(x_70877), y_70878, m3_70876, ({ const Value t165717[] = {g_70874}; call(G.width_2015, undefined, t165717, uint32_t(1)); }), get(g_70874, NM(847), SITE(103521))}; call(G.box8_2016, undefined, t165716, uint32_t(5)); });
}
// roofBird 63637
Value w11309(const Call& c) { (void)c;     Value kind3_70970 = c[0]; Value t165968 = c[1]; if (t165968.undef()) t165968 = Value(object()); Value o_70971 = t165968; 
return Value(function(w11310, "", 1, {kind3_70970, o_70971}, 0));
}
// push 67817
static Sleeper g11372(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_71134 = c.fn->held_()[0]; const Value S44_71133 = c.fn->held_()[1]; const Value c2_71135 = c.fn->held_()[2]; Value x_71137 = c[0]; 
(void)({ const Value t166771 = TX(1375); set(a2_71134, NM(361), t166771, SITE(104312)); t166771; });
double dir_71138 = (less(x_71137, get(a2_71134, NM(7), SITE(104313)), 0) ? (-1.0) : 1.0);
(void)({ const Value t166772 = S44_71133; ({ const Value t166773[] = {({ const Value t166774 = Value(function(w11373, "", 0, {a2_71134, c2_71135}, 0)); call(t166774, undefined, nullptr, uint32_t(0)); })}; invoke(t166772, NM(453), SITE(104314), t166773, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166775 = a2_71134; ({ const Value t166776[] = {x_71137, get(S44_71133, NM(493), SITE(104315)), made(SHAPE(275), {Value(true), Value(0.95)})}; invoke(t166775, NM(1127), SITE(104316), t166776, uint32_t(3)); }); })});
co_return undefined;
}
Value w11372(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11372(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68215
static Sleeper g11397(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71223 = c[0]; 
Value l_71224 = listed({({ const Value t167538 = S44_71223; ({ const Value t167539[] = {TX(1131), TX(13)}; invoke(t167538, NM(1129), SITE(104872), t167539, uint32_t(2)); }); }), ({ const Value t167540 = S44_71223; ({ const Value t167541[] = {TX(1131), TX(13)}; invoke(t167540, NM(1129), SITE(104873), t167541, uint32_t(2)); }); })});
(void)({ const Value t167542 = element(l_71224, 1.0); const Value t167544 = get(t167542, NM(7), SITE(104874)); const double t167545 = (num(t167544) - 1.2); set(t167542, NM(7), Value(t167545), SITE(104875)); t167545; });
(void)(co_await Each{({ const Value t167546 = S44_71223; ({ Arr* t167547 = array(1); spread(t167547, ({ const Value t167548 = l_71224; ({ const Value t167549[] = {Value(function(w11398, "", 2, {S44_71223}, 2))}; invoke(t167548, NM(16), SITE(104876), t167549, uint32_t(1)); }); })); const Value t167547r = invoke(t167546, NM(292), SITE(104877), t167547->a, uint32_t(t167547->n)); keep(t167547); t167547r; }); })});
for (Walk t167550(listed({TX(1178), TX(1507), ({ const Value t167551 = S44_71223; ({ const Value t167552[] = {TX(1494), TX(1489)}; invoke(t167551, NM(1128), SITE(104878), t167552, uint32_t(2)); }); }), TX(1178)})); t167550.next();) { Value p_71227 = t167550.now();
(void)(co_await Each{({ const Value t167553 = S44_71223; ({ Arr* t167554 = array(1); spread(t167554, ({ const Value t167555 = l_71224; ({ const Value t167556[] = {Value(function(w11399, "", 1, {p_71227}, 2))}; invoke(t167555, NM(16), SITE(104879), t167556, uint32_t(1)); }); })); const Value t167554r = invoke(t167553, NM(292), SITE(104880), t167554->a, uint32_t(t167554->n)); keep(t167554); t167554r; }); })});
}
(void)(co_await Each{({ const Value t167557 = S44_71223; ({ Arr* t167558 = array(1); spread(t167558, ({ const Value t167559 = l_71224; ({ const Value t167560[] = {Value(function(w11400, "", 1, {}, 2))}; invoke(t167559, NM(16), SITE(104881), t167560, uint32_t(1)); }); })); const Value t167558r = invoke(t167557, NM(292), SITE(104882), t167558->a, uint32_t(t167558->n)); keep(t167558); t167558r; }); })});
co_return undefined;
}
Value w11397(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11397(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68675
Value w11451(const Call& c) { (void)c;     Value a2_71366 = c[0]; 
return ({ const Value t168517 = a2_71366; ({ const Value t168518[] = {Value(1.0)}; invoke(t168517, NM(143), SITE(105545), t168518, uint32_t(1)); }); });
}
// until 69847
static Sleeper g11508(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_71590 = c[0]; Value t169265 = c[1]; if (t169265.undef()) t169265 = Value(60.0); Value most2_71591 = t169265; 
Value t_71592 = Value(0.0);
while ((!truthy(call(f3_71590, undefined, nullptr, uint32_t(0))) && less(t_71592, most2_71591, 0))) {
(void)(t_71592 = ({ Value t169266 = t_71592; add(t169266, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w11508(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11508(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leave 69903
Value w11525(const Call& c) { (void)c; Value self = c.self;  const Value g_71601 = c.fn->held_()[0]; const Value L5_71602 = c.fn->held_()[1];   
(void)({ const bool t169331 = false; set(g_71601, NM(761), Value(t169331), SITE(106219)); t169331; });
(void)({ const Value t169332 = get(g_71601, NM(174), SITE(106220)); set(g_71601, NM(101), t169332, SITE(106221)); t169332; });
(void)({ const Value t169333 = L5_71602; ({ const Value t169334[] = {TX(5030), Value((-16.0)), self, Value(0.8)}; invoke(t169333, NM(1113), SITE(106222), t169334, uint32_t(4)); }); });
return undefined;
}
// line 70573
Value w11639(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_71969 = c.fn->held_()[0]; const Value X_71971 = c.fn->held_()[1]; const Value Y_71972 = c.fn->held_()[2]; const Value m3_71967 = c.fn->held_()[3]; const Value x_71965 = c.fn->held_()[4]; const Value d_71970 = c.fn->held_()[5]; const Value y_71966 = c.fn->held_()[6];  Value p_71992 = c[0]; Value col_71993 = c[1]; Value t170435 = c[2]; if (t170435.undef()) t170435 = Value(0.03); Value w_71994 = t170435; 
(void)({ const Value t170436 = c2_71969; invoke(t170436, NM(119), SITE(107274), nullptr, uint32_t(0)); });
(void)({ const Value t170437 = p_71992; ({ const Value t170438[] = {Value(function(w11640, "", 2, {c2_71969, X_71971, Y_71972, x_71965, m3_71967, d_71970, y_71966}, 2))}; invoke(t170437, NM(21), SITE(107275), t170438, uint32_t(1)); }); });
(void)({ const Value t170439 = col_71993; set(c2_71969, NM(289), t170439, SITE(107276)); t170439; });
(void)({ const Value t170441 = ({ const Value t170440[] = {Value(1.0), Value((num(w_71994) * num(m3_71967)))}; call(G.max9_2189, undefined, t170440, uint32_t(2)); }); set(c2_71969, NM(290), t170441, SITE(107277)); t170441; });
(void)({ const Value t170442 = TX(225); set(c2_71969, NM(325), t170442, SITE(107278)); t170442; });
(void)({ const Value t170443 = c2_71969; invoke(t170443, NM(291), SITE(107279), nullptr, uint32_t(0)); });
return undefined;
}
// function 72346
Value w11758(const Call& c) { (void)c;   const Value K2_72810 = c.fn->held_()[0]; const double X_72813 = num(c.fn->held_()[1]); const Value g_72812 = c.fn->held_()[2];   
return f1946(K2_72810, X_72813, g_72812);
}
// stand 72618
Value w11827(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_2418;
}
// arc 73060
Value w11864(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73066 = c[0]; Value seed2_73067 = c[1]; Value ph_73068 = c[2]; 
Value r4_73069 = ({ const Value t172529[] = {seed2_73067, Value(19.0)}; call(G.dice3_2270, undefined, t172529, uint32_t(2)); }); Value s2_73070 = ({ const Value t172530[] = {seed2_73067, Value(6.0)}; call(G.hash_268, undefined, t172530, uint32_t(2)); }); double mid6_73071 = (num(W9_73066) * num(({ const Value t172531[] = {Value(0.35), Value(0.65)}; call(r4_73069, undefined, t172531, uint32_t(2)); }))); Value bow4_73072 = ({ const Value t172532[] = {Value(0.24), Value(0.36)}; call(r4_73069, undefined, t172532, uint32_t(2)); }); Value tilt2_73073 = ({ const Value t172533[] = {Value((-0.1)), Value(0.1)}; call(r4_73069, undefined, t172533, uint32_t(2)); }); Value steps3_73074 = ({ const Value t172534[] = {Value(2.2), Value(3.4)}; call(r4_73069, undefined, t172534, uint32_t(2)); });
return Value(function(w11865, "", 2, {Value(mid6_73071), W9_73066, s2_73070, ph_73068, bow4_73072, tilt2_73073, steps3_73074}, 2));
}
// held 75089
Value w11974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(219), SITE(109706)), TX(12030)) || (({ Value t174160 = get(self, NM(3174), SITE(109707)); less(t174160, Value(G.RANDOM_2339), 1); }) && ({ Value t174162 = ({ Value t174161 = G.WEATHERS_2337; element(t174161, get(self, NM(3174), SITE(109708))); }); equal(t174162, get(self, NM(219), SITE(109709))); }))));
}
// share2 75512
Value w11999(const Call& c) { Globals& G = *now_; (void)c;     Value R6_73974 = c[0]; Value name_73975 = c[1]; 
Value m3_73976 = ({ const Value t174774 = G.known2_2377; ({ const Value t174775[] = {R6_73974}; invoke(t174774, NM(75), SITE(110266), t174775, uint32_t(1)); }); });
if (!truthy(m3_73976)) {
(void)({ const Value t174776 = G.known2_2377; ({ const Value t174777[] = {R6_73974, (m3_73976 = Value(object()))}; invoke(t174776, NM(76), SITE(110267), t174777, uint32_t(2)); }); });
}
if (({ Value t174778 = element(m3_73976, name_73975); equal(t174778, ({ 0.0; undefined; })); })) {
{
double n3_73977 = 0.0;
if (truthy(get(R6_73974, NM(1105), SITE(110268)))) {
{ double i_73978 = 0.0;
for (; (i_73978 < 40.0); (i_73978 = (i_73978 + 1.0))) {
{
Value q2_73979 = null;
{ try {
(void)(q2_73979 = ({ const Value t174781 = R6_73974; ({ const Value t174782[] = {Value(((i_73978 + 0.5) / 40.0)), Value(0.0), Value(100.0)}; invoke(t174781, NM(1105), SITE(110269), t174782, uint32_t(3)); }); }));
}
 catch (Thrown& t174780) { (void)t174780; 
} }
if (truthy(({ const Value t174783 = q2_73979; !truthy(t174783) ? t174783 : Value(equal(element(q2_73979, 0.0), name_73975)); }))) {
(n3_73977 = (n3_73977 + 1.0));
}
}
} }
}
(void)({ Value t174785 = m3_73976; ({ const double t174784 = (n3_73977 / 40.0); put(t174785, name_73975, Value(t174784)); t174784; }); });
}
}
return element(m3_73976, name_73975);
}
// chair 75736
Value w12026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74068 = c[0]; Value e_74069 = c[1]; Value c2_74070 = c[2]; Value P15_74071 = c[3]; Value t_74072 = c[4]; 
(void)({ const Value t175048 = c2_74070; ({ const Value t175049[] = {Value((num(t_74072) * num(get(e_74069, NM(412), SITE(110514)))))}; invoke(t175048, NM(279), SITE(110515), t175049, uint32_t(1)); }); });
(void)({ const Value t175050 = self; ({ const Value t175051[] = {c2_74070, ({ const Value t175052[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P15_74071, undefined, t175052, uint32_t(1)); }), Value((-0.45))}; invoke(t175050, NM(801), SITE(110516), t175051, uint32_t(3)); }); });
return undefined;
}
// window_ 80731
Value w12420(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76417 = c[0]; Value h4_76418 = c[1]; Value r4_76419 = c[2]; Value p_76420 = c[3]; 
(void)(h4_76418 = Value(Jmod((Jmod(num(h4_76418), 24.0) + 24.0), 24.0)));
Value d_76421 = ({ const Value t180152[] = {get(L5_76417, NM(630), SITE(114129)), p_76420, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_2590, undefined, t180152, uint32_t(5)); });
if (less(d_76421, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r4_76419, Value(0.968), 1)) {
return d_76421;
}
if (less(r4_76419, Value(0.8), 1)) {
return Value(0.0);
}
double w_76422 = (1.0 / 50.0); double on14_76423 = (16.4 + (3.6 * num(({ const Value t180153[] = {Value(({ double t180154 = (num(r4_76419) * 7.31); (t180154 + (num(p_76420) * 0.37)); }))}; call(G.frac3_2596, undefined, t180153, uint32_t(1)); })))); double off3_76424 = (21.0 + (3.1 * num(({ const Value t180155[] = {({ const Value t180156[] = {Value(({ double t180157 = (num(p_76420) * 5.17); (t180157 + (num(r4_76419) * 2.3)); }))}; call(G.frac3_2596, undefined, t180156, uint32_t(1)); })}; call(G.S12_2591, undefined, t180155, uint32_t(1)); })))); double e_76425 = ({ double t180164 = ({ Value t180160 = ({ const Value t180158[] = {Value(((num(h4_76418) - on14_76423) / w_76422))}; call(G.clamp4_264, undefined, t180158, uint32_t(1)); }); (num(t180160) * num(({ const Value t180159[] = {Value(((off3_76424 - num(h4_76418)) / w_76422))}; call(G.clamp4_264, undefined, t180159, uint32_t(1)); }))); }); (t180164 + ({ Value t180163 = ({ const Value t180161[] = {Value(((num(add(h4_76418, Value(24.0))) - on14_76423) / w_76422))}; call(G.clamp4_264, undefined, t180161, uint32_t(1)); }); (num(t180163) * num(({ const Value t180162[] = {Value((((off3_76424 - num(h4_76418)) - 24.0) / w_76422))}; call(G.clamp4_264, undefined, t180162, uint32_t(1)); }))); })); }); double m0_76426 = (4.9 + (2.2 * num(({ const Value t180165[] = {Value((num(r4_76419) * 13.7))}; call(G.frac3_2596, undefined, t180165, uint32_t(1)); })))); double m3_76427 = ((Jmod((num(r4_76419) * 10.0), 1.0) < 0.62) ? ({ Value t180169 = ({ const Value t180166[] = {Value(((num(h4_76418) - m0_76426) / w_76422))}; call(G.clamp4_264, undefined, t180166, uint32_t(1)); }); (num(t180169) * num(({ const Value t180167[] = {Value((({ double t180168 = ((m0_76426 + 0.5) + (1.4 * num(p_76420))); (t180168 - num(h4_76418)); }) / w_76422))}; call(G.clamp4_264, undefined, t180167, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_76421) * Jmax(e_76425, m3_76427)));
}
// old 80934
Value w12440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_76478 = c[0]; 
Value a2_76479 = get(e_76478, NM(2700), SITE(114251)); Value b_76480 = get(self, NM(2700), SITE(114252));
{ double i_76481 = 0.0;
for (; ({ double t180321 = i_76481; less(Value(t180321), lengthOf(b_76480, SITE(114253)), 0); }); (i_76481 = (i_76481 + 1.0))) {
if (((({ Value t180322 = element(a2_76479, i_76481); (num(t180322) - num(element(b_76480, i_76481))); }) > 1.2) || (({ Value t180323 = element(b_76480, i_76481); (num(t180323) - num(element(a2_76479, i_76481))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t180324 = get(e_76478, NM(302), SITE(114254)); (num(t180324) / num(get(e_76478, NM(3247), SITE(114255)))); }) - 1.0)) > 0.012));
}
// between 81489
Value w12468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_76712 = c[0]; Value f3_76713 = c[1]; Value u_76714 = c[2]; 
double i_76715 = std::floor(num(u_76714)); Value r4_76716 = element(get(self, NM(855), SITE(114631)), n3_76712); Value a2_76717 = ({ Value t180886 = get(r4_76716, NM(140), SITE(114632)); element(t180886, ({ const Value t180884 = self; ({ const Value t180885[] = {n3_76712, f3_76713, Value(i_76715)}; invoke(t180884, NM(1494), SITE(114633), t180885, uint32_t(3)); }); })); }); Value b_76718 = ({ Value t180889 = get(r4_76716, NM(140), SITE(114634)); element(t180889, ({ const Value t180887 = self; ({ const Value t180888[] = {n3_76712, f3_76713, Value((i_76715 + 1.0))}; invoke(t180887, NM(1494), SITE(114635), t180888, uint32_t(3)); }); })); });
return add(a2_76717, Value(({ double t180890 = (num(b_76718) - num(a2_76717)); (t180890 * (num(u_76714) - i_76715)); })));
}
// function 87638
Value w12590(const Call& c) { (void)c;   const Value K2_77571 = c.fn->held_()[0]; const Value mat5_77577 = c.fn->held_()[1]; const Value css12_77573 = c.fn->held_()[2]; const Value mixc18_77574 = c.fn->held_()[3]; const Value z_77572 = c.fn->held_()[4]; const Value L5_77575 = c.fn->held_()[5]; const double dark5_77576 = num(c.fn->held_()[6]);  Value q2_77580 = c[0]; 
return (less(get(K2_77571, NM(613), SITE(115888)), Value(0.3), 1) ? f12589(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_77573, mixc18_77574, K2_77571, z_77572, L5_77575, dark5_77576) : ({ const Value t182988[] = {({ const Value t182989[] = {({ const Value t182990 = K2_77571; ({ const Value t182991[] = {z_77572, ({ const Value t182992 = L5_77575; ({ const Value t182993[] = {q2_77580}; invoke(t182992, NM(651), SITE(115885), t182993, uint32_t(1)); }); })}; invoke(t182990, NM(372), SITE(115886), t182991, uint32_t(2)); }); }), get(L5_77575, NM(104), SITE(115887)), Value(dark5_77576)}; call(mixc18_77574, undefined, t182989, uint32_t(3)); })}; call(css12_77573, undefined, t182988, uint32_t(1)); }));
}
// snowy 87642
Value w12593(const Call& c) { (void)c;     Value K2_77586 = c[0]; 
return Value(less(get(K2_77586, NM(613), SITE(115901)), Value(0.4), 1));
}
// vineyards 88029
Value w12644(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77805 = c[0]; Value X_77806 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t183611[] = {sd_77805, Value(1424.0), Value((num(X_77806) / 1500.0))}; call(G.noise_269, undefined, t183611, uint32_t(3)); })))));
}
// over8 88124
Value w12663(const Call& c) { (void)c;     Value first4_77904 = c[0]; 
return Value(function(w12664, "", 9, {first4_77904}, 2));
}
// function 88295
Value w12687(const Call& c) { Globals& G = *now_; (void)c;   const Value w_78006 = c.fn->held_()[0]; const double H7_78007 = num(c.fn->held_()[1]); const double rise_78010 = num(c.fn->held_()[2]);  Value e_78021 = c[0]; 
return listed({listed({Value(({ double t183990 = (num(w_78006) / 2.0); (t183990 - (0.75 * std::cos(((num(e_78021) * G.TAU8_1155) / 6.0)))); })), Value(((H7_78007 + (rise_78010 * 0.3)) - (0.75 * std::sin(((num(e_78021) * G.TAU8_1155) / 6.0)))))}), listed({Value(({ double t183991 = (num(w_78006) / 2.0); (t183991 + (0.75 * std::cos(((num(e_78021) * G.TAU8_1155) / 6.0)))); })), Value(((H7_78007 + (rise_78010 * 0.3)) + (0.75 * std::sin(((num(e_78021) * G.TAU8_1155) / 6.0)))))})});
}
// carver 88964
Value w12755(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78277 = c[0]; Value q2_78278 = c[1]; Value T6_78279 = c[2]; 
Value P15_78280 = f477(K2_78277, T6_78279, undefined);
for (Walk t184456(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t184456.next();) { const Value t184457 = listOf(t184456.now()); Value a2_78281 = element(t184457, 0.0); Value h4_78282 = element(t184457, 1.0);
{
(void)({ const Value t184458 = P15_78280; ({ const Value t184459[] = {listed({listed({Value((num(a2_78281) - 0.32)), Value(0.0)}), listed({Value((num(a2_78281) - 0.42)), Value((num(h4_78282) * 0.5))}), listed({Value((num(a2_78281) - 0.26)), Value((num(h4_78282) * 0.8))}), listed({Value((num(a2_78281) - 0.22)), h4_78282}), listed({add(a2_78281, Value(0.22)), h4_78282}), listed({add(a2_78281, Value(0.26)), Value((num(h4_78282) * 0.8))}), listed({add(a2_78281, Value(0.42)), Value((num(h4_78282) * 0.5))}), listed({add(a2_78281, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t184458, NM(562), SITE(116814), t184459, uint32_t(2)); }); });
(void)({ const Value t184460 = P15_78280; ({ const Value t184461[] = {Value((num(a2_78281) - 0.1)), Value((num(h4_78282) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t184460, NM(349), SITE(116815), t184461, uint32_t(5)); }); });
(void)({ const Value t184462 = P15_78280; ({ const Value t184463[] = {add(a2_78281, Value(0.12)), Value((num(h4_78282) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t184462, NM(349), SITE(116816), t184463, uint32_t(5)); }); });
}
}
(void)({ const Value t184464 = P15_78280; ({ const Value t184465[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t184464, NM(570), SITE(116817), t184465, uint32_t(5)); }); });
(void)({ const Value t184466 = P15_78280; ({ const Value t184467[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t184466, NM(562), SITE(116818), t184467, uint32_t(3)); }); });
if (truthy(({ const Value t184468[] = {K2_78277}; call(G.out4_2789, undefined, t184468, uint32_t(1)); }))) {
(void)({ const Value t184469[] = {K2_78277, q2_78278, Value(0.9), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(2.0), TX(12476)})}; call(G.one6_2792, undefined, t184469, uint32_t(4)); });
}
return undefined;
}
// shop 89477
Value w12800(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78450 = c[0]; Value i_78451 = c[1]; Value B14_78452 = c[2]; Value T6_78453 = c[3]; 
const Value t184784 = K2_78450; needObject(t184784); Value c2_78454 = get(t184784, NM(186), SITE(117012)); Value css12_78455 = get(t184784, NM(555), SITE(117013));
(void)({ Value t184789 = ({ const Value t184785 = B14_78452; ({ const Value t184786[] = {Value((-9.4))}; invoke(t184785, NM(477), SITE(117014), t184786, uint32_t(1)); }); }); Value t184790 = ({ const Value t184787 = B14_78452; ({ const Value t184788[] = {Value(0.0)}; invoke(t184787, NM(560), SITE(117015), t184788, uint32_t(1)); }); }); Value t184791 = get(B14_78452, NM(302), SITE(117016)); f583(K2_78450, t184789, t184790, t184791, made(SHAPE(1921), {Value(13.0), Value(2.0), get(i_78451, NM(492), SITE(117017)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t184792 = B14_78452; ({ const Value t184793[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t184794 = T6_78453; ({ const Value t184795[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t184794, NM(876), SITE(117018), t184795, uint32_t(1)); }); })}; invoke(t184792, NM(120), SITE(117019), t184793, uint32_t(5)); }); });
(void)({ const Value t184796 = T6_78453; ({ const Value t184797[] = {B14_78452}; invoke(t184796, NM(673), SITE(117020), t184797, uint32_t(1)); }); });
(void)({ const Value t184798 = c2_78454; invoke(t184798, NM(35), SITE(117021), nullptr, uint32_t(0)); });
(void)({ const Value t184799 = B14_78452; ({ const Value t184800[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t184801 = T6_78453; ({ const Value t184802[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t184801, NM(876), SITE(117022), t184802, uint32_t(1)); }); })}; invoke(t184799, NM(120), SITE(117023), t184800, uint32_t(5)); }); });
(void)({ const Value t184803 = B14_78452; ({ const Value t184804[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t184805 = T6_78453; ({ const Value t184806[] = {(less(get(K2_78450, NM(613), SITE(117024)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t184805, NM(876), SITE(117025), t184806, uint32_t(1)); }); })}; invoke(t184803, NM(581), SITE(117026), t184804, uint32_t(2)); }); });
for (Walk t184807(listed({Value(5.0), Value(7.4)})); t184807.next();) { Value x_78456 = t184807.now();
{
(void)({ const Value t184808 = B14_78452; ({ const Value t184809[] = {x_78456, Value(0.9), Value(1.7), Value(1.3), ({ const Value t184810 = T6_78453; ({ const Value t184811[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t184810, NM(876), SITE(117027), t184811, uint32_t(1)); }); })}; invoke(t184808, NM(120), SITE(117028), t184809, uint32_t(5)); }); });
(void)({ const Value t184812 = B14_78452; ({ const Value t184813[] = {x_78456, Value(0.9), Value(1.7), Value(1.3), ({ const Value t184814 = T6_78453; ({ const Value t184815[] = {Value(0.9)}; invoke(t184814, NM(524), SITE(117029), t184815, uint32_t(1)); }); }), Value(false)}; invoke(t184812, NM(120), SITE(117030), t184813, uint32_t(6)); }); });
(void)({ const Value t184816 = B14_78452; ({ const Value t184817[] = {listed({listed({listed({add(x_78456, Value(0.85)), Value(0.9)}), listed({add(x_78456, Value(0.85)), Value(2.2)})}), listed({listed({x_78456, Value(1.6)}), listed({add(x_78456, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t184816, NM(210), SITE(117031), t184817, uint32_t(3)); }); });
for (Walk t184818(listed({Value(0.0), Value(1.0)})); t184818.next();) { Value s2_78457 = t184818.now();
(void)({ const Value t184819 = B14_78452; ({ const Value t184820[] = {listed({listed({add(x_78456, Value((num(s2_78457) * 1.7))), Value(0.9)}), listed({add(x_78456, Value((num(s2_78457) * 1.7))), Value(2.2)}), listed({add(x_78456, Value((truthy(s2_78457) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_78456, Value((truthy(s2_78457) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t184821 = T6_78453; ({ const Value t184822[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t184821, NM(876), SITE(117032), t184822, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t184819, NM(581), SITE(117033), t184820, uint32_t(4)); }); });
}
(void)({ const Value t184823 = B14_78452; ({ const Value t184824[] = {Value((num(x_78456) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t184825 = T6_78453; ({ const Value t184826[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t184825, NM(876), SITE(117034), t184826, uint32_t(1)); }); })}; invoke(t184823, NM(120), SITE(117035), t184824, uint32_t(5)); }); });
(void)({ const Value t184827 = B14_78452; ({ const Value t184828[] = {add(x_78456, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t184829 = T6_78453; ({ const Value t184830[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t184829, NM(876), SITE(117036), t184830, uint32_t(1)); }); })}; invoke(t184827, NM(120), SITE(117037), t184828, uint32_t(5)); }); });
}
}
(void)({ const Value t184831 = B14_78452; ({ const Value t184832[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t184833 = T6_78453; ({ const Value t184834[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t184833, NM(876), SITE(117038), t184834, uint32_t(1)); }); })}; invoke(t184831, NM(120), SITE(117039), t184832, uint32_t(5)); }); });
(void)({ const Value t184835 = B14_78452; ({ const Value t184836[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t184837 = T6_78453; ({ const Value t184838[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t184837, NM(876), SITE(117040), t184838, uint32_t(1)); }); })}; invoke(t184835, NM(120), SITE(117041), t184836, uint32_t(5)); }); });
(void)({ const Value t184839 = B14_78452; ({ const Value t184840[] = {(truthy(({ const bool t184846 = (Jmod(num(get(i_78451, NM(492), SITE(117044))), 3.0) == 2.0); !t184846 ? Value(t184846) : ({ const Value t184843 = listed({TX(759), TX(1157), TX(1114)}); ({ const Value t184844[] = {({ const Value t184845[] = {get(K2_78450, NM(500), SITE(117045)), get(i_78451, NM(103), SITE(117046))}; call(G.peopleAt_991, undefined, t184845, uint32_t(2)); })}; invoke(t184843, NM(443), SITE(117047), t184844, uint32_t(1)); }); }); })) ? TX(12495) : ({ const Value t184842 = ({ const Value t184841[] = {get(K2_78450, NM(500), SITE(117042)), get(i_78451, NM(103), SITE(117043)), TX(54)}; call(G.wordAt_998, undefined, t184841, uint32_t(3)); }); truthy(t184842) ? t184842 : TX(552); })), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t184847[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css12_78455, undefined, t184847, uint32_t(2)); }), Value(700.0)}; invoke(t184839, NM(39), SITE(117048), t184840, uint32_t(6)); }); });
{ double e_78458 = 0.0;
for (; (e_78458 < 5.0); (e_78458 = (e_78458 + 1.0))) {
{ double q2_78459 = 0.0;
for (; ({ double t184850 = q2_78459; (t184850 < (3.0 - double(i32(e_78458) & i32(1.0)))); }); (q2_78459 = (q2_78459 + 1.0))) {
{
(void)({ const Value t184851 = c2_78454; invoke(t184851, NM(119), SITE(117049), nullptr, uint32_t(0)); });
(void)({ const Value t184852 = c2_78454; ({ const Value t184853[] = {({ const Value t184854 = B14_78452; ({ const Value t184855[] = {Value((12.4 + (e_78458 * 0.32)))}; invoke(t184854, NM(477), SITE(117050), t184855, uint32_t(1)); }); }), ({ const Value t184856 = B14_78452; ({ const Value t184857[] = {Value((0.16 + (q2_78459 * 0.3)))}; invoke(t184856, NM(560), SITE(117051), t184857, uint32_t(1)); }); }), Value((0.15 * num(get(B14_78452, NM(302), SITE(117052))))), Value(0.0), Value(7.0)}; invoke(t184852, NM(275), SITE(117053), t184853, uint32_t(5)); }); });
(void)({ const Value t184861 = ({ const Value t184858[] = {({ const Value t184859 = T6_78453; ({ const Value t184860[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t184859, NM(876), SITE(117054), t184860, uint32_t(1)); }); })}; call(css12_78455, undefined, t184858, uint32_t(1)); }); set(c2_78454, NM(27), t184861, SITE(117055)); t184861; });
(void)({ const Value t184862 = c2_78454; invoke(t184862, NM(204), SITE(117056), nullptr, uint32_t(0)); });
(void)({ const Value t184863 = get(T6_78453, NM(190), SITE(117057)); set(c2_78454, NM(289), t184863, SITE(117058)); t184863; });
(void)({ const double t184864 = 0.6; set(c2_78454, NM(290), Value(t184864), SITE(117059)); t184864; });
(void)({ const Value t184865 = c2_78454; invoke(t184865, NM(291), SITE(117060), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t184870 = ({ const Value t184866 = B14_78452; ({ const Value t184867[] = {Value((-11.4))}; invoke(t184866, NM(477), SITE(117061), t184867, uint32_t(1)); }); }); Value t184871 = ({ const Value t184868 = B14_78452; ({ const Value t184869[] = {Value(0.0)}; invoke(t184868, NM(560), SITE(117062), t184869, uint32_t(1)); }); }); Value t184872 = get(B14_78452, NM(302), SITE(117063)); f582(K2_78450, t184870, t184871, t184872, 7.0, get(i_78451, NM(492), SITE(117064))); });
(void)({ const Value t184873 = c2_78454; invoke(t184873, NM(40), SITE(117065), nullptr, uint32_t(0)); });
return undefined;
}
// tube5 89660
Value w12823(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78544 = c[0]; Value P15_78545 = c[1]; Value l_78546 = c[2]; Value col_78547 = c[3]; Value t185049 = c[4]; if (t185049.undef()) t185049 = Value(1.3); Value w_78548 = t185049; Value t185050 = c[5]; if (t185050.undef()) t185050 = Value(1.0); Value on14_78549 = t185050; 
for (Walk t185051(l_78546); t185051.next();) { Value q2_78552 = t185051.now();
(void)({ const Value t185052[] = {get(K2_78544, NM(186), SITE(117175)), ({ const Value t185053 = q2_78552; ({ const Value t185054[] = {Value(function(w12824, "", 1, {P15_78545}, 2))}; invoke(t185053, NM(16), SITE(117176), t185054, uint32_t(1)); }); })}; call(G.strung_1151, undefined, t185052, uint32_t(2)); });
}
double n3_78550 = (num(get(get(K2_78544, NM(207), SITE(117177)), NM(65), SITE(117178))) * num(on14_78549)); Value b_78551 = ({ const Value t185055[] = {Value(n3_78550), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t185055, uint32_t(3)); });
if ((n3_78550 > 0.02)) {
(void)({ const Value t185056 = P15_78545; ({ const Value t185057[] = {l_78546, ({ const Value t185058 = K2_78544; ({ const Value t185059[] = {col_78547, Value((0.26 * n3_78550))}; invoke(t185058, NM(555), SITE(117179), t185059, uint32_t(2)); }); }), Value((num(w_78548) * 3.4))}; invoke(t185056, NM(210), SITE(117180), t185057, uint32_t(3)); }); });
}
(void)({ const Value t185060 = P15_78545; ({ const Value t185061[] = {l_78546, ({ const Value t185062 = K2_78544; ({ const Value t185063[] = {({ const Value t185064 = K2_78544; ({ const Value t185065[] = {({ const Value t185066 = K2_78544; ({ const Value t185067[] = {({ const Value t185068 = get(K2_78544, NM(207), SITE(117181)); ({ const Value t185069[] = {col_78547}; invoke(t185068, NM(193), SITE(117182), t185069, uint32_t(1)); }); }), get(get(K2_78544, NM(207), SITE(117183)), NM(104), SITE(117184)), Value(0.28)}; invoke(t185066, NM(556), SITE(117185), t185067, uint32_t(3)); }); }), ({ const Value t185070 = K2_78544; ({ const Value t185071[] = {col_78547, G.WHITE11_2818, Value(0.35)}; invoke(t185070, NM(556), SITE(117186), t185071, uint32_t(3)); }); }), b_78551}; invoke(t185064, NM(556), SITE(117187), t185065, uint32_t(3)); }); }), Value((1.0 - ((num(b_78551) * 0.65) * (1.0 - n3_78550))))}; invoke(t185062, NM(555), SITE(117188), t185063, uint32_t(2)); }); }), w_78548}; invoke(t185060, NM(210), SITE(117189), t185061, uint32_t(3)); }); });
return undefined;
}
// sleeper 90849
Value w12915(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79105 = c[0]; Value P15_79106 = c[1]; Value a2_79107 = c[2]; Value seed2_79108 = c[3]; 
Value o_79109 = ({ const Value t186739 = K2_79105; ({ const Value t186740[] = {seed2_79108}; invoke(t186739, NM(631), SITE(118171), t186740, uint32_t(1)); }); }); const Value t186741 = K2_79105; needObject(t186741); Value c2_79110 = get(t186741, NM(186), SITE(118172)); Value L5_79111 = get(t186741, NM(207), SITE(118173)); Value w_79113 = get(P15_79106, NM(302), SITE(118174)); double breath_79114 = (0.012 * std::sin(num(add(Value((num(get(K2_79105, NM(502), SITE(118175))) * 1.5)), seed2_79108)))); Value wood5_79116 = ({ const Value t186742 = K2_79105; ({ const Value t186743[] = {({ const Value t186744 = K2_79105; ({ const Value t186745[] = {({ const Value t186746 = L5_79111; ({ const Value t186747[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t186746, NM(193), SITE(118176), t186747, uint32_t(1)); }); }), get(L5_79111, NM(104), SITE(118177)), Value(0.1)}; invoke(t186744, NM(556), SITE(118178), t186745, uint32_t(3)); }); })}; invoke(t186742, NM(555), SITE(118179), t186743, uint32_t(1)); }); });
(void)({ const Value t186748 = P15_79106; ({ const Value t186749[] = {listed({listed({listed({f12917((-0.42), a2_79107), Value(0.0)}), listed({f12917((-0.2), a2_79107), Value(0.46)}), listed({f12917((-0.52), a2_79107), Value(1.12)})}), listed({listed({f12917((-0.2), a2_79107), Value(0.46)}), listed({f12917(0.2, a2_79107), Value(0.52)}), listed({f12917(0.02, a2_79107), Value(0.0)})})}), wood5_79116, Value(Jmax(1.3, (0.06 * num(w_79113))))}; invoke(t186748, NM(210), SITE(118180), t186749, uint32_t(3)); }); });
(void)({ const Value t186750 = P15_79106; ({ const Value t186751[] = {listed({listed({listed({f12917(0.78, a2_79107), Value(0.0)}), listed({f12917(0.78, a2_79107), Value(0.62)})}), listed({listed({f12917(0.5, a2_79107), Value(0.6)}), listed({f12917(1.5, a2_79107), Value(0.6)})}), listed({listed({f12917(1.4, a2_79107), Value(0.0)}), listed({f12917(1.4, a2_79107), Value(0.62)})})}), wood5_79116, Value(Jmax(1.2, (0.05 * num(w_79113))))}; invoke(t186750, NM(210), SITE(118181), t186751, uint32_t(3)); }); });
(void)({ Value t186752 = listed({listed({f12917((-0.12), a2_79107), Value(0.58)}), listed({f12917(0.34, a2_79107), Value(0.74)}), listed({f12917(0.86, a2_79107), Value(0.7)}), listed({f12917(0.98, a2_79107), Value(0.86)})}); f12918(t186752, f12916(get(o_79109, NM(258), SITE(118182)), K2_79105, L5_79111), 0.13, c2_79110, P15_79106, w_79113); });
(void)({ Value t186753 = listed({listed({f12917((-0.14), a2_79107), Value(0.6)}), listed({f12917((-0.34), a2_79107), Value((1.06 + breath_79114))})}); f12918(t186753, f12916(get(o_79109, NM(460), SITE(118183)), K2_79105, L5_79111), 0.24, c2_79110, P15_79106, w_79113); });
(void)({ Value t186754 = listed({listed({f12917((-0.32), a2_79107), Value((1.0 + breath_79114))}), listed({f12917((-0.08), a2_79107), Value((0.8 + breath_79114))}), listed({f12917(0.06, a2_79107), Value((0.82 + breath_79114))})}); f12918(t186754, f12916(get(o_79109, NM(460), SITE(118184)), K2_79105, L5_79111), 0.08, c2_79110, P15_79106, w_79113); });
(void)({ const Value t186755 = P15_79106; ({ const Value t186756[] = {f12917((-0.4), a2_79107), Value((1.27 + breath_79114)), Value(0.115), f12916(get(o_79109, NM(284), SITE(118185)), K2_79105, L5_79111), Value(true)}; invoke(t186755, NM(349), SITE(118186), t186756, uint32_t(5)); }); });
(void)({ const Value t186757 = P15_79106; ({ const Value t186758[] = {({ const Value t186759 = listed({listed({f12917((-0.56), a2_79107), Value(1.42)}), listed({f12917((-0.5), a2_79107), Value(1.5)}), listed({f12917((-0.3), a2_79107), Value(1.44)}), listed({f12917((-0.24), a2_79107), Value(1.3)}), listed({f12917((-0.14), a2_79107), Value(1.22)}), listed({f12917((-0.2), a2_79107), Value(1.17)}), listed({f12917((-0.36), a2_79107), Value(1.32)})}); ({ const Value t186760[] = {Value(function(w12919, "", 1, {Value(breath_79114)}, 2))}; invoke(t186759, NM(16), SITE(118187), t186760, uint32_t(1)); }); }), f12916(({ Value t186761 = G.HATS2_2865; element(t186761, Jmod(num(seed2_79108), 4.0)); }), K2_79105, L5_79111)}; invoke(t186757, NM(562), SITE(118188), t186758, uint32_t(2)); }); });
(void)({ const Value t186762 = TX(241); set(c2_79110, NM(325), t186762, SITE(118189)); t186762; });
(void)({ const Value t186763 = TX(1789); set(c2_79110, NM(303), t186763, SITE(118190)); t186763; });
return undefined;
}
// species 92672
Value w13074(const Call& c) { (void)c;     Value r4_79768 = c[0]; 
return (less(r4_79768, Value(0.8), 0) ? listed({TX(12632), Value(0.8), Value(1.8)}) : listed({TX(12809), Value(3.0), Value(6.0)}));
}
// function 93467
Value w13126(const Call& c) { (void)c;   const Value R6_79971 = c.fn->held_()[0];  Value p_79978 = c[0]; 
return ({ Arr* t188449 = array(1); spread(t188449, p_79978); const Value t188449r = call(R6_79971, undefined, t188449->a, uint32_t(t188449->n)); keep(t188449); t188449r; });
}
// lakesail 94365
Value w13206(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80507 = c[0]; Value i_80508 = c[1]; Value T6_80509 = c[2]; 
if (less(get(({ const Value t190012 = get(K2_80507, NM(500), SITE(120179)); ({ const Value t190013[] = {get(i_80508, NM(103), SITE(120180)), Value(13.0)}; invoke(t190012, NM(81), SITE(120181), t190013, uint32_t(2)); }); }), NM(490), SITE(120182)), Value(5.0), 0)) {
return undefined;
}
Value o_80510 = ({ const Value t190014[] = {K2_80507, i_80508, T6_80509, Value(1.2), Value(420.0)}; call(G.afloat2_2700, undefined, t190014, uint32_t(5)); });
if (!truthy(o_80510)) {
return undefined;
}
Value P15_80511 = ({ const Value t190015[] = {K2_80507, get(o_80510, NM(790), SITE(120183)), made(SHAPE(1889), {get(o_80510, NM(370), SITE(120184)), Value(Jmax(1.0, (1.6 / num(get(o_80510, NM(302), SITE(120185))))))})}; call(G.kit3_2978, undefined, t190015, uint32_t(3)); });
for (Walk t190016(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t190016.next();) { const Value t190017 = listOf(t190016.now()); Value a2_80512 = element(t190017, 0.0); Value k_80513 = element(t190017, 1.0); Value q2_80514 = element(t190017, 2.0);
{
double e_80515 = (0.04 * std::sin(num(add(Value((num(get(K2_80507, NM(502), SITE(120186))) * 0.8)), a2_80512))));
(void)({ const Value t190018 = P15_80511; ({ const Value t190019[] = {listed({listed({Value((num(a2_80512) - (3.4 * num(k_80513)))), Value(0.0)}), listed({Value((num(a2_80512) - (3.7 * num(k_80513)))), Value((0.8 * num(k_80513)))}), listed({add(a2_80512, Value((3.6 * num(k_80513)))), Value((0.9 * num(k_80513)))}), listed({add(a2_80512, Value((2.8 * num(k_80513)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t190018, NM(562), SITE(120187), t190019, uint32_t(2)); }); });
(void)({ const Value t190020 = P15_80511; ({ const Value t190021[] = {listed({listed({Value(({ double t190022 = (num(a2_80512) - 0.1); (t190022 + ((10.0 * num(k_80513)) * e_80515)); })), Value((10.4 * num(k_80513)))}), listed({Value((num(a2_80512) - 0.1)), Value((1.4 * num(k_80513)))}), listed({Value((num(a2_80512) - (3.2 * num(k_80513)))), Value((1.5 * num(k_80513)))})}), q2_80514}; invoke(t190020, NM(562), SITE(120188), t190021, uint32_t(2)); }); });
(void)({ const Value t190023 = P15_80511; ({ const Value t190024[] = {listed({listed({({ Value t190025 = add(a2_80512, Value(0.2)); add(t190025, Value(((9.0 * num(k_80513)) * e_80515))); }), Value((9.0 * num(k_80513)))}), listed({add(a2_80512, Value(0.2)), Value((1.5 * num(k_80513)))}), listed({add(a2_80512, Value((3.2 * num(k_80513)))), Value((1.3 * num(k_80513)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t190023, NM(562), SITE(120189), t190024, uint32_t(2)); }); });
(void)({ const Value t190026[] = {K2_80507, P15_80511, Value((num(a2_80512) - (3.0 * num(k_80513)))), add(a2_80512, Value((3.0 * num(k_80513)))), Value(1.1)}; call(G.mirror3_1168, undefined, t190026, uint32_t(5)); });
}
}
(void)({ const double t190027 = 1.0; set(get(K2_80507, NM(186), SITE(120190)), NM(30), Value(t190027), SITE(120191)); t190027; });
return undefined;
}
// oldadit 95814
Value w13373(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81442 = c[0]; Value q2_81443 = c[1]; Value T6_81444 = c[2]; 
Value P15_81445 = f477(K2_81442, T6_81444, undefined);
(void)({ const Value t192365 = P15_81445; ({ const Value t192366[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t192367 = K2_81442; ({ const Value t192368[] = {({ const Value t192369 = get(K2_81442, NM(207), SITE(121619)); ({ const Value t192370[] = {({ const Value t192375 = ({ Value t192372; t192372 = ({ const Value t192374 = ({ Value t192373 = get(K2_81442, NM(646), SITE(121620)); element(t192373, get(get(K2_81442, NM(501), SITE(121621)), NM(650), SITE(121622))); }); if (t192374.none()) goto L192371; get(t192374, NM(619), SITE(121623)); }); L192371: t192372; }); truthy(t192375) ? t192375 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t192369, NM(193), SITE(121624), t192370, uint32_t(1)); }); }), Value(0.3)}; invoke(t192367, NM(584), SITE(121625), t192368, uint32_t(2)); }); })}; invoke(t192365, NM(562), SITE(121626), t192366, uint32_t(2)); }); });
(void)({ const Value t192376 = P15_81445; ({ const Value t192377[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t192376, NM(562), SITE(121627), t192377, uint32_t(2)); }); });
(void)({ const Value t192378 = P15_81445; ({ const Value t192379[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T6_81444, NM(302), SITE(121628))))))}; invoke(t192378, NM(210), SITE(121629), t192379, uint32_t(3)); }); });
(void)({ const Value t192380 = P15_81445; ({ const Value t192381[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T6_81444, NM(302), SITE(121630))))))}; invoke(t192380, NM(210), SITE(121631), t192381, uint32_t(3)); }); });
(void)({ const Value t192382[] = {P15_81445, TX(12952), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_3010, undefined, t192382, uint32_t(6)); });
(void)({ const Value t192383 = P15_81445; ({ const Value t192384[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t192383, NM(562), SITE(121632), t192384, uint32_t(2)); }); });
if (((less(({ const Value t192385 = T6_81444; ({ const Value t192386[] = {Value(3.0)}; invoke(t192385, NM(61), SITE(121633), t192386, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K2_81442, NM(207), SITE(121634)), NM(630), SITE(121635)), Value(2.0), 0)) && less(get(get(K2_81442, NM(207), SITE(121636)), NM(630), SITE(121637)), Value((-7.0)), 1))) {
{ double e_81446 = 0.0;
for (; (e_81446 < 5.0); (e_81446 = (e_81446 + 1.0))) {
{
double t_81447 = ({ double t192388 = (num(get(K2_81442, NM(502), SITE(121638))) * 1.4); (t192388 + (e_81446 * 1.3)); }); double a2_81448 = (2.6 * std::sin(((t_81447 * 0.7) + e_81446))); double b_81449 = ((3.0 + (1.6 * std::sin(t_81447))) + (e_81446 * 0.5)); double f3_81450 = (0.2 * std::sin(({ double t192389 = (num(get(K2_81442, NM(502), SITE(121639))) * 16.0); (t192389 + e_81446); })));
(void)({ const Value t192390 = P15_81445; ({ const Value t192391[] = {listed({listed({Value((a2_81448 - 0.32)), Value((b_81449 + f3_81450))}), listed({Value(a2_81448), Value(b_81449)}), listed({Value((a2_81448 + 0.32)), Value((b_81449 + f3_81450))}), listed({Value(a2_81448), Value((b_81449 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t192390, NM(562), SITE(121640), t192391, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// cattleherd 95961
Value w13390(const Call& c) { (void)c;     Value K2_81552 = c[0]; Value q2_81553 = c[1]; 
(void)({ const Value t192620 = K2_81552; ({ const Value t192621[] = {q2_81553, TX(11685), made(SHAPE(1522), {Value(10.0), Value(26.0), listed({listed({TX(1433)}), listed({TX(12964)}), listed({TX(12965), TX(12540)}), listed({TX(12917)})})})}; invoke(t192620, NM(1570), SITE(121775), t192621, uint32_t(3)); }); });
return undefined;
}
// leg3 96368
Value f13431(double s2_81818, Value P15_81808, Value K2_81805, Value i_81806, Value q2_81810) { Globals& G = *now_; 
Value o_81819 = ({ const Value t193352[] = {Value(8.0), Value(function(w13432, "", 1, {Value(s2_81818)}, 2))}; call(G.ring2_3029, undefined, t193352, uint32_t(2)); }); Value n3_81820 = ({ const Value t193353[] = {Value(8.0), Value(function(w13433, "", 1, {Value(s2_81818)}, 2))}; call(G.ring2_3029, undefined, t193353, uint32_t(2)); });
(void)({ const Value t193354 = P15_81808; ({ const Value t193355[] = {({ Arr* t193356 = array(2); spread(t193356, o_81819); spread(t193356, ({ const Value t193358 = ({ const Value t193357 = n3_81820; invoke(t193357, NM(74), SITE(122238), nullptr, uint32_t(0)); }); invoke(t193358, NM(59), SITE(122239), nullptr, uint32_t(0)); })); Value{t193356}; }), ({ const Value t193359 = K2_81805; ({ const Value t193360[] = {({ const Value t193361 = K2_81805; ({ const Value t193362[] = {({ const Value t193363 = K2_81805; ({ const Value t193364[] = {get(i_81806, NM(493), SITE(122240)), ({ const Value t193365 = get(K2_81805, NM(207), SITE(122241)); ({ const Value t193366[] = {q2_81810}; invoke(t193365, NM(193), SITE(122242), t193366, uint32_t(1)); }); })}; invoke(t193363, NM(372), SITE(122243), t193364, uint32_t(2)); }); }), get(get(K2_81805, NM(207), SITE(122244)), NM(104), SITE(122245)), Value(0.3)}; invoke(t193361, NM(556), SITE(122246), t193362, uint32_t(3)); }); }), Value(0.34)}; invoke(t193359, NM(555), SITE(122247), t193360, uint32_t(2)); }); }), Value(false)}; invoke(t193354, NM(562), SITE(122248), t193355, uint32_t(3)); }); });
(void)({ const Value t193367 = P15_81808; ({ const Value t193368[] = {o_81819, n3_81820, Value(9.0), q2_81810, Value(1.0)}; invoke(t193367, NM(571), SITE(122249), t193368, uint32_t(5)); }); });
return undefined;
}
// lobe 97433
Value w13495(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82144 = c[0]; Value x_82145 = c[1]; Value y_82146 = c[2]; Value rx_82147 = c[3]; Value ry_82148 = c[4]; Value t194140 = c[5]; if (t194140.undef()) t194140 = Value(14.0); Value n3_82149 = t194140; Value t194141 = c[6]; if (t194141.undef()) t194141 = Value(0.16); Value rough_82150 = t194141; 
Value l_82151 = Value(array());
{ double e_82152 = 0.0;
for (; less(Value(e_82152), n3_82149, 0); (e_82152 = (e_82152 + 1.0))) {
{
double a2_82153 = ({ double t194143 = (e_82152 / num(n3_82149)); (t194143 * G.TAU38_3052); }); double k_82154 = ({ double t194147 = (1.0 - num(rough_82150)); (t194147 + ({ double t194146 = ({ double t194145 = (2.0 * num(rough_82150)); (t194145 * num(({ const Value t194144[] = {s2_82144, Value(e_82152), n3_82149}; call(G.hash_268, undefined, t194144, uint32_t(3)); }))); }); (t194146 * (truthy(double(i32(e_82152) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t194148 = l_82151; ({ const Value t194149[] = {listed({add(x_82145, Value(((std::cos(a2_82153) * num(rx_82147)) * k_82154))), Value(Jmax(0.01, num(add(y_82146, Value(((std::sin(a2_82153) * num(ry_82148)) * k_82154))))))})}; invoke(t194148, NM(2), SITE(122725), t194149, uint32_t(1)); }); });
}
} }
return l_82151;
}
// round9 97467
Value w13500(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82180 = c[0]; Value t194184 = c[1]; if (t194184.undef()) t194184 = Value(object()); const Value t194185 = t194184; needObject(t194185); Value t194186 = get(t194185, NM(52), SITE(122733)); if (t194186.undef()) t194186 = Value(0.28); Value trunk3_82181 = t194186; Value t194187 = get(t194185, NM(3308), SITE(122734)); if (t194187.undef()) t194187 = Value(0.42); Value rx_82182 = t194187; Value t194188 = get(t194185, NM(1205), SITE(122735)); if (t194188.undef()) t194188 = Value(0.035); Value thick_82183 = t194188; Value t194189 = get(t194185, NM(3309), SITE(122736)); if (t194189.undef()) t194189 = Value(6.0); Value lobes_82184 = t194189; Value t194190 = get(t194185, NM(162), SITE(122737)); if (t194190.undef()) t194190 = Value(0.0); Value thin4_82185 = t194190; Value t194191 = get(t194185, NM(3310), SITE(122738)); if (t194191.undef()) t194191 = Value(1.0); Value flat__82186 = t194191; 
Value B14_82188 = Value(array()); Value cy_82189 = add(trunk3_82181, Value(((1.0 - num(trunk3_82181)) * 0.5))); double ry_82190 = ((1.0 - num(trunk3_82181)) * 0.5); Value L5_82191 = Value(array()); Value W9_82192 = listed({({ const Value t194192[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_82181, Value(0.1)), thick_82183, Value((num(thick_82183) * 0.72))}; call(G.stick2_3055, undefined, t194192, uint32_t(6)); })});
{ double i_82196 = 0.0;
for (; less(Value(i_82196), lobes_82184, 0); (i_82196 = (i_82196 + 1.0))) {
{
double a2_82197 = (({ double t194195 = G.TAU38_3052; (t194195 * ({ double t194194 = i_82196; (t194194 + (0.5 * num(f13501((3.0 + i_82196), s2_82180)))); })); }) / num(lobes_82184)); double d_82198 = (0.5 + (0.12 * num(f13501((20.0 + i_82196), s2_82180))));
(void)({ const Value t194196 = B14_82188; ({ const Value t194197[] = {listed({Value((((std::cos(a2_82197) * d_82198) * num(rx_82182)) * 1.05)), add(cy_82189, Value(((((std::sin(a2_82197) * d_82198) * ry_82190) * 0.95) * num(flat__82186)))), Value((num(rx_82182) * (0.44 + (0.13 * num(f13501((40.0 + i_82196), s2_82180)))))), Value((ry_82190 * (0.42 + (0.12 * num(f13501((60.0 + i_82196), s2_82180))))))})}; invoke(t194196, NM(2), SITE(122739), t194197, uint32_t(1)); }); });
}
} }
if (truthy(thin4_82185)) {
{
for (Walk t194198(B14_82188); t194198.next();) { const Value t194199 = listOf(t194198.now()); Value x_82199 = element(t194199, 0.0); Value y_82200 = element(t194199, 1.0); Value a2_82201 = element(t194199, 2.0); Value b_82202 = element(t194199, 3.0);
{
(void)({ const Value t194200 = L5_82191; ({ const Value t194201[] = {({ const Value t194202[] = {Value(({ double t194203 = (num(s2_82180) * 7.0); (t194203 + double(i32((num(x_82199) * 50.0)) | i32(0.0))); })), x_82199, y_82200, Value((num(a2_82201) * 0.84)), Value((num(b_82202) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_3056, undefined, t194202, uint32_t(7)); })}; invoke(t194200, NM(2), SITE(122740), t194201, uint32_t(1)); }); });
(void)({ const Value t194204 = W9_82192; ({ const Value t194205[] = {({ const Value t194206[] = {Value(0.0), Value((num(trunk3_82181) * 0.8)), Value((num(x_82199) * 0.8)), y_82200, Value((num(thick_82183) * 0.55)), Value((num(thick_82183) * 0.2))}; call(G.stick2_3055, undefined, t194206, uint32_t(6)); })}; invoke(t194204, NM(2), SITE(122741), t194205, uint32_t(1)); }); });
}
}
return ({ const Value t194207[] = {({ const Value t194208[] = {L5_82191, W9_82192}; call(G.many2_3054, undefined, t194208, uint32_t(2)); }), G.ball2_3060}; call(G.far4_3058, undefined, t194207, uint32_t(2)); });
}
}
Value l_82193 = Value(array()); double n3_82194 = 44.0;
{ double e_82203 = 0.0;
for (; (e_82203 < n3_82194); (e_82203 = (e_82203 + 1.0))) {
{
double a2_82204 = ({ double t194210 = (e_82203 / n3_82194); (t194210 * G.TAU38_3052); }); double ux_82205 = std::cos(a2_82204); double uy_82206 = std::sin(a2_82204);
double r4_82207 = 0.0;
for (Walk t194211(B14_82188); t194211.next();) { const Value t194212 = listOf(t194211.now()); Value x_82208 = element(t194212, 0.0); Value y_82209 = element(t194212, 1.0); Value p_82210 = element(t194212, 2.0); Value q2_82211 = element(t194212, 3.0);
{
double X_82212 = (num(x_82208) / num(rx_82182)); double Y_82213 = ((num(y_82209) - num(cy_82189)) / ry_82190); double b_82214 = ((X_82212 * ux_82205) + (Y_82213 * uy_82206)); double k_82215 = ({ double t194213 = (num(p_82210) / num(rx_82182)); Jmin(t194213, (num(q2_82211) / ry_82190)); }); double D11_82216 = ((b_82214 * b_82214) - (((X_82212 * X_82212) + (Y_82213 * Y_82213)) - (k_82215 * k_82215)));
if ((D11_82216 > 0.0)) {
(void)(r4_82207 = Jmax(r4_82207, (b_82214 + std::sqrt(D11_82216))));
}
}
}
(void)(r4_82207 = ({ double t194214 = Jmax(r4_82207, 0.5); (t194214 * (0.965 + (0.07 * num(f13501((100.0 + e_82203), s2_82180))))); }));
(void)({ const Value t194215 = l_82193; ({ const Value t194216[] = {listed({Value(((ux_82205 * r4_82207) * num(rx_82182))), Value(({ double t194217 = (num(trunk3_82181) * 0.6); Jmax(t194217, num(add(cy_82189, Value(((uy_82206 * r4_82207) * ry_82190))))); }))})}; invoke(t194215, NM(2), SITE(122742), t194216, uint32_t(1)); }); });
}
} }
(void)({ const Value t194218 = l_82193; ({ const Value t194219[] = {element(l_82193, 0.0)}; invoke(t194218, NM(2), SITE(122743), t194219, uint32_t(1)); }); });
(void)({ const Value t194220 = L5_82191; ({ const Value t194221[] = {l_82193}; invoke(t194220, NM(2), SITE(122744), t194221, uint32_t(1)); }); });
for (Walk t194222(B14_82188); t194222.next();) { const Value t194223 = listOf(t194222.now()); Value x_82217 = element(t194223, 0.0); Value y_82218 = element(t194223, 1.0); Value p_82219 = element(t194223, 2.0); Value q2_82220 = element(t194223, 3.0);
{
Value g_82221 = Value(array());
{ double e_82222 = 0.0;
for (; (e_82222 <= 6.0); (e_82222 = (e_82222 + 1.0))) {
(void)({ const Value t194225 = g_82221; ({ const Value t194226[] = {listed({add(x_82217, Value(((std::cos((0.5 + (e_82222 * 0.38))) * num(p_82219)) * 0.74))), add(y_82218, Value(((std::sin((0.5 + (e_82222 * 0.38))) * num(q2_82220)) * 0.74)))})}; invoke(t194225, NM(2), SITE(122745), t194226, uint32_t(1)); }); });
} }
(void)({ const Value t194227 = L5_82191; ({ const Value t194228[] = {({ Arr* t194229 = array(2); spread(t194229, g_82221); spread(t194229, ({ const Value t194233 = ({ const Value t194232 = ({ const Value t194230 = g_82221; ({ const Value t194231[] = {Value(1.0), Value((-1.0))}; invoke(t194230, NM(74), SITE(122746), t194231, uint32_t(2)); }); }); invoke(t194232, NM(59), SITE(122747), nullptr, uint32_t(0)); }); ({ const Value t194234[] = {Value(function(w13502, "", 1, {}, 2))}; invoke(t194233, NM(16), SITE(122748), t194234, uint32_t(1)); }); })); Value{t194229}; })}; invoke(t194227, NM(2), SITE(122749), t194228, uint32_t(1)); }); });
}
}
return ({ const Value t194235[] = {({ const Value t194236[] = {L5_82191, W9_82192}; call(G.many2_3054, undefined, t194236, uint32_t(2)); }), G.ball2_3060}; call(G.far4_3058, undefined, t194235, uint32_t(2)); });
}
// piles 97989
Value w13580(const Call& c) { Globals& G = *now_; (void)c;     Value T6_82533 = c[0]; Value P15_82534 = c[1]; Value x_82535 = c[2]; Value y_82536 = c[3]; Value w_82537 = c[4]; Value n3_82538 = c[5]; Value t194636 = c[6]; if (t194636.undef()) t194636 = Value(0.075); Value k_82539 = t194636; 
double s2_82540 = (num(w_82537) / num(n3_82538));
{ double e_82541 = 0.0;
for (; less(Value(e_82541), n3_82538, 0); (e_82541 = (e_82541 + 1.0))) {
{
Value col_82542 = ({ const Value t194638 = T6_82533; ({ const Value t194639[] = {({ Value t194642 = G.FRUIT2_3109; element(t194642, double(i32((num(({ const Value t194640 = T6_82533; ({ const Value t194641[] = {Value((70.0 + e_82541))}; invoke(t194640, NM(61), SITE(122881), t194641, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t194638, NM(204), SITE(122882), t194639, uint32_t(1)); }); }); Value a2_82543 = add(x_82535, Value((s2_82540 * (e_82541 + 0.5))));
for (Walk t194643(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t194643.next();) { const Value t194644 = listOf(t194643.now()); Value u_82544 = element(t194644, 0.0); Value v_82545 = element(t194644, 1.0);
(void)({ const Value t194645 = P15_82534; ({ const Value t194646[] = {add(a2_82543, Value(((num(u_82544) * num(k_82539)) * 1.7))), ({ Value t194647 = add(y_82536, k_82539); add(t194647, Value(((num(v_82545) * num(k_82539)) * 1.6))); }), k_82539, col_82542, Value(less(get(P15_82534, NM(302), SITE(122883)), Value(9.0), 1))}; invoke(t194645, NM(349), SITE(122884), t194646, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// impala 98023
Value w13593(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82576 = c[0]; Value q2_82577 = c[1]; Value T6_82578 = c[2]; 
(void)({ Value t194685 = ({ const Value t194684[] = {T6_82578, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_3098, undefined, t194684, uint32_t(4)); }); f2981(K2_82576, q2_82577, T6_82578, TX(1795), t194685, 22.0, made(SHAPE(2018), {Value(function(w13594, "each", 2, {}, 2))})); });
return undefined;
}
// wheel5 98574
Value w13678(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82987 = c[0]; Value P15_82988 = c[1]; Value x_82989 = c[2]; Value y_82990 = c[3]; Value r4_82991 = c[4]; Value n3_82992 = c[5]; Value col_82993 = c[6]; 
Value t_82994 = ({ const Value t195843 = K2_82987; ({ const Value t195844[] = {TX(13072), Value((num(({ const Value t195845[] = {get(get(K2_82987, NM(501), SITE(123638)), NM(600), SITE(123639)), Value(0.8), Value(9.0)}; call(G.clamp4_264, undefined, t195845, uint32_t(3)); })) * 0.32))}; invoke(t195843, NM(639), SITE(123640), t195844, uint32_t(2)); }); }); Value l_82995 = Value(array());
{ double j_82996 = 0.0;
for (; less(Value(j_82996), n3_82992, 0); (j_82996 = (j_82996 + 1.0))) {
{
Value a2_82997 = add(t_82994, Value((({ double t195847 = j_82996; (t195847 * G.TAU39_3084); }) / num(n3_82992))));
(void)({ const Value t195848 = l_82995; ({ const Value t195849[] = {listed({listed({add(x_82989, Value(((std::cos(num(a2_82997)) * num(r4_82991)) * 0.22))), add(y_82990, Value(((std::sin(num(a2_82997)) * num(r4_82991)) * 0.24)))}), listed({add(x_82989, Value((std::cos(num(a2_82997)) * num(r4_82991)))), add(y_82990, Value(((std::sin(num(a2_82997)) * num(r4_82991)) * 1.06)))})})}; invoke(t195848, NM(2), SITE(123641), t195849, uint32_t(1)); }); });
}
} }
(void)({ const Value t195850 = P15_82988; ({ const Value t195851[] = {l_82995, col_82993, Value(Jmax(1.1, (((0.3 * num(get(P15_82988, NM(302), SITE(123642)))) * num(r4_82991)) / 1.6)))}; invoke(t195850, NM(210), SITE(123643), t195851, uint32_t(3)); }); });
(void)({ const Value t195852 = get(K2_82987, NM(186), SITE(123644)); invoke(t195852, NM(119), SITE(123645), nullptr, uint32_t(0)); });
(void)({ const Value t195853 = get(K2_82987, NM(186), SITE(123646)); ({ const Value t195854[] = {({ const Value t195855 = P15_82988; ({ const Value t195856[] = {x_82989}; invoke(t195855, NM(477), SITE(123647), t195856, uint32_t(1)); }); }), ({ const Value t195857 = P15_82988; ({ const Value t195858[] = {y_82990}; invoke(t195857, NM(560), SITE(123648), t195858, uint32_t(1)); }); }), Value(({ double t195859 = (num(r4_82991) * 0.72); (t195859 * num(get(P15_82988, NM(302), SITE(123649)))); })), Value(({ double t195860 = (num(r4_82991) * 0.76); (t195860 * num(get(P15_82988, NM(302), SITE(123650)))); })), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t195853, NM(324), SITE(123651), t195854, uint32_t(7)); }); });
(void)({ const Value t195861 = get(K2_82987, NM(186), SITE(123652)); invoke(t195861, NM(291), SITE(123653), nullptr, uint32_t(0)); });
return undefined;
}
// kopje 98637
Value w13684(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83048 = c[0]; Value i_83049 = c[1]; Value T6_83050 = c[2]; 
if (!truthy(({ const Value t195957[] = {K2_83048, i_83049, Value((-40.0)), Value(40.0)}; call(G.wide2_3118, undefined, t195957, uint32_t(4)); }))) {
return undefined;
}
Value P15_83051 = ({ const Value t195958[] = {K2_83048, i_83049, T6_83050}; call(G.at9_3117, undefined, t195958, uint32_t(3)); }); double k_83052 = (1.0 + (0.8 * num(({ const Value t195959 = T6_83050; ({ const Value t195960[] = {Value(1.0)}; invoke(t195959, NM(61), SITE(123717), t195960, uint32_t(1)); }); })))); Value l_83053 = Value(array());
{ double e_83055 = 0.0;
for (; (e_83055 < 13.0); (e_83055 = (e_83055 + 1.0))) {
{
double u_83056 = ((num(({ const Value t195962 = T6_83050; ({ const Value t195963[] = {Value((10.0 + e_83055))}; invoke(t195962, NM(61), SITE(123718), t195963, uint32_t(1)); }); })) * 2.0) - 1.0); double y_83057 = (((1.0 - std::fabs(u_83056)) * 13.0) * num(({ const Value t195964 = T6_83050; ({ const Value t195965[] = {Value((30.0 + e_83055))}; invoke(t195964, NM(61), SITE(123719), t195965, uint32_t(1)); }); })));
(void)({ const Value t195966 = l_83053; ({ const Value t195967[] = {listed({Value(((u_83056 * 17.0) * k_83052)), Value(y_83057), Value((((2.4 + (3.6 * num(({ const Value t195968 = T6_83050; ({ const Value t195969[] = {Value((50.0 + e_83055))}; invoke(t195968, NM(61), SITE(123720), t195969, uint32_t(1)); }); })))) * k_83052) * (1.0 - (0.3 * std::fabs(u_83056)))))})}; invoke(t195966, NM(2), SITE(123721), t195967, uint32_t(1)); }); });
}
} }
(void)({ const Value t195970 = l_83053; ({ const Value t195971[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_83052))}), listed({Value(((-6.0) * k_83052)), Value(1.6), Value((4.6 * k_83052))}), listed({Value((7.0 * k_83052)), Value(1.8), Value((5.0 * k_83052))}), listed({Value((0.9 * k_83052)), Value((7.6 * k_83052)), Value((3.4 * k_83052)), Value(0.9)})}; invoke(t195970, NM(2), SITE(123722), t195971, uint32_t(4)); }); });
double top3_83054 = num(({ const Value t195972 = global(NM(14), SITE(123723)); ({ Arr* t195973 = array(1); spread(t195973, ({ const Value t195974 = l_83053; ({ const Value t195975[] = {Value(function(w13685, "", 1, {Value(k_83052)}, 2))}; invoke(t195974, NM(16), SITE(123724), t195975, uint32_t(1)); }); })); const Value t195973r = invoke(t195972, NM(130), SITE(123725), t195973->a, uint32_t(t195973->n)); keep(t195973); t195973r; }); }));
(void)({ const Value t195976 = l_83053; ({ const Value t195977[] = {listed({Value(k_83052), Value((top3_83054 + (2.0 * k_83052))), Value((2.4 * k_83052)), Value(0.95)})}; invoke(t195976, NM(2), SITE(123726), t195977, uint32_t(1)); }); });
(void)({ const Value t195978 = l_83053; ({ const Value t195979[] = {Value(function(w13686, "", 2, {}, 2))}; invoke(t195978, NM(78), SITE(123727), t195979, uint32_t(1)); }); });
(void)({ const Value t195980[] = {K2_83048, P15_83051, get(T6_83050, NM(559), SITE(123728)), l_83053, get(i_83049, NM(492), SITE(123729))}; call(G.rocks2_3122, undefined, t195980, uint32_t(5)); });
(void)({ double t195981 = (num(get(i_83049, NM(103), SITE(123730))) - (9.0 * k_83052)); double t195982 = (num(get(i_83049, NM(493), SITE(123731))) - 2.0); Value t195983 = get(i_83049, NM(492), SITE(123732)); f2980(K2_83048, TX(1980), Value(t195981), Value(t195982), Value(8.0), t195983, get(T6_83050, NM(559), SITE(123733)), undefined, undefined); });
(void)({ Value t195984 = add(get(i_83049, NM(103), SITE(123734)), Value((13.0 * k_83052))); double t195985 = (num(get(i_83049, NM(493), SITE(123735))) - 3.0); Value t195986 = get(i_83049, NM(492), SITE(123736)); f2980(K2_83048, TX(13073), t195984, Value(t195985), Value(3.0), t195986, get(T6_83050, NM(559), SITE(123737)), undefined, undefined); });
if (less(({ const Value t195987 = T6_83050; ({ const Value t195988[] = {Value(4.0)}; invoke(t195987, NM(61), SITE(123738), t195988, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t195989[] = {K2_83048, ({ const Value t195990[] = {K2_83048, get(i_83049, NM(492), SITE(123739)), Value(0.0)}; call(G.day10_3080, undefined, t195990, uint32_t(3)); }), Value(function(w13687, "", 0, {K2_83048, i_83049, P15_83051, Value(top3_83054), Value(k_83052)}, 2))}; call(G.show_3082, undefined, t195989, uint32_t(3)); });
}
return undefined;
}
// function 98749
Value w13702(const Call& c) { (void)c;   const Value K2_83118 = c.fn->held_()[0]; const Value i_83119 = c.fn->held_()[1];   
{ double j_83129 = 0.0;
for (; (j_83129 < 7.0); (j_83129 = (j_83129 + 1.0))) {
{
double u_83130 = ({ double t196207 = (num(get(K2_83118, NM(502), SITE(123882))) * 0.22); (t196207 + (j_83129 * 1.9)); });
(void)({ const Value t196208 = K2_83118; ({ const Value t196209[] = {add(add(get(i_83119, NM(103), SITE(123883)), Value(6.0)), Value((13.0 * std::sin(u_83130)))), Value(({ double t196210 = (num(get(i_83119, NM(493), SITE(123884))) - 6.0); (t196210 + (j_83129 * 0.4)); })), ({ Obj* t196211 = object(6); copyInto(t196211, ({ const Value t196212 = K2_83118; ({ const Value t196213[] = {Value(Jmod(num(({ Value t196214 = get(i_83119, NM(492), SITE(123885)); add(t196214, Value(j_83129)); })), 89.0))}; invoke(t196212, NM(631), SITE(123886), t196213, uint32_t(1)); }); })); t196211->put(NM(152), Value(0.7)); t196211->put(NM(460), TX(13046)); t196211->put(NM(258), TX(13047)); t196211->put(NM(370), Value(((std::cos(u_83130) > 0.0) ? 1.0 : (-1.0)))); t196211->put(NM(496), Value(({ double t196215 = (num(get(K2_83118, NM(502), SITE(123887))) * 7.0); (t196215 + j_83129); }))); Value{t196211}; })}; invoke(t196208, NM(505), SITE(123888), t196209, uint32_t(3)); }); });
}
} }
return undefined;
}
// lines 100540
Value w13882(const Call& c) { (void)c;   const Value c2_83898 = c.fn->held_()[0]; const Value X_83899 = c.fn->held_()[1]; const Value Y_83900 = c.fn->held_()[2]; const Value ink2_83896 = c.fn->held_()[3]; const Value x_83893 = c.fn->held_()[4]; const Value m3_83895 = c.fn->held_()[5]; const Value dir_83897 = c.fn->held_()[6]; const Value y_83894 = c.fn->held_()[7];  Value l_83907 = c[0]; Value col_83908 = c[1]; Value w_83909 = c[2]; 
(void)({ const Value t198705 = c2_83898; invoke(t198705, NM(119), SITE(125514), nullptr, uint32_t(0)); });
for (Walk t198706(l_83907); t198706.next();) { Value q2_83911 = t198706.now();
{ double i_83912 = 0.0;
for (; ({ double t198708 = i_83912; less(Value(t198708), lengthOf(q2_83911, SITE(125515)), 0); }); (i_83912 = (i_83912 + 1.0))) {
(void)({ const Value t198709 = c2_83898; const Value t198710 = element(t198709, (truthy(i_83912) ? TX(257) : TX(258))); ({ const Value t198711[] = {f13879(element(element(q2_83911, i_83912), 0.0), x_83893, m3_83895, dir_83897), Value(f13880(element(element(q2_83911, i_83912), 1.0), y_83894, m3_83895))}; call(t198710, t198709, t198711, uint32_t(2)); }); });
} }
}
(void)({ const Value t198713 = ({ const Value t198712 = col_83908; truthy(t198712) ? t198712 : ink2_83896; }); set(c2_83898, NM(289), t198713, SITE(125516)); t198713; });
Value o_83910 = get(c2_83898, NM(290), SITE(125517));
(void)({ const Value t198715 = ({ const Value t198714 = w_83909; truthy(t198714) ? t198714 : o_83910; }); set(c2_83898, NM(290), t198715, SITE(125518)); t198715; });
(void)({ const Value t198716 = c2_83898; invoke(t198716, NM(291), SITE(125519), nullptr, uint32_t(0)); });
(void)({ const Value t198717 = o_83910; set(c2_83898, NM(290), t198717, SITE(125520)); t198717; });
return undefined;
}
// buddha 101841
Value w13982(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84482 = c[0]; Value i_84483 = c[1]; Value T6_84484 = c[2]; 
const Value t199847 = T6_84484; needObject(t199847); Value r4_84485 = get(t199847, NM(61), SITE(126117)); double m3_84486 = (num(get(T6_84484, NM(302), SITE(126118))) * 1.5); Value P15_84487 = ({ const Value t199848[] = {K2_84482, get(T6_84484, NM(477), SITE(126119)), add(get(T6_84484, NM(8), SITE(126120)), Value(2.0)), Value(m3_84486), get(T6_84484, NM(49), SITE(126121))}; call(G.pen5_3174, undefined, t199848, uint32_t(5)); }); Value q2_84488 = ({ const Value t199849 = T6_84484; ({ const Value t199850[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t199849, NM(559), SITE(126122), t199850, uint32_t(1)); }); }); const Value t199851 = K2_84482; needObject(t199851); Value c2_84489 = get(t199851, NM(186), SITE(126123));
(void)({ const double t199852 = 0.9; set(c2_84489, NM(290), Value(t199852), SITE(126124)); t199852; });
(void)({ const Value t199853 = P15_84487; ({ const Value t199854[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t199855 = T6_84484; ({ const Value t199856[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t199855, NM(559), SITE(126125), t199856, uint32_t(1)); }); })}; invoke(t199853, NM(476), SITE(126126), t199854, uint32_t(5)); }); });
(void)({ const Value t199857 = P15_84487; ({ const Value t199858[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_84488}; invoke(t199857, NM(747), SITE(126127), t199858, uint32_t(2)); }); });
{
Value curls_84490 = ({ const Value t199859 = T6_84484; ({ const Value t199860[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t199859, NM(559), SITE(126128), t199860, uint32_t(1)); }); }); Value dk_84491 = ({ const Value t199861 = K2_84482; ({ const Value t199862[] = {G.BLACK12_3166, Value(0.34)}; invoke(t199861, NM(555), SITE(126129), t199862, uint32_t(2)); }); });
(void)({ const Value t199863 = P15_84487; ({ const Value t199864[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_84490}; invoke(t199863, NM(747), SITE(126130), t199864, uint32_t(2)); }); });
for (Walk t199865(listed({Value((-1.0)), Value(1.0)})); t199865.next();) { Value d_84492 = t199865.now();
{
(void)({ const Value t199866 = P15_84487; ({ const Value t199867[] = {listed({listed({Value((num(d_84492) * 2.6)), Value(23.9)}), listed({Value((num(d_84492) * 3.2)), Value(23.4), Value((num(d_84492) * 2.95)), Value(21.2)}), listed({Value((num(d_84492) * 2.6)), Value(20.6), Value((num(d_84492) * 2.45)), Value(21.6)})}), q2_84488}; invoke(t199866, NM(747), SITE(126131), t199867, uint32_t(2)); }); });
if ((m3_84486 > 1.2)) {
(void)({ const Value t199868 = P15_84487; ({ const Value t199869[] = {listed({listed({Value((num(d_84492) * 0.55)), Value(23.1)}), listed({Value((num(d_84492) * 1.15)), Value(22.7), Value((num(d_84492) * 1.8)), Value(23.2)})}), null, dk_84491}; invoke(t199868, NM(747), SITE(126132), t199869, uint32_t(3)); }); });
}
if ((m3_84486 > 1.2)) {
(void)({ const Value t199870 = P15_84487; ({ const Value t199871[] = {listed({listed({Value((num(d_84492) * 0.4)), Value(23.8)}), listed({Value((num(d_84492) * 1.1)), Value(24.4), Value((num(d_84492) * 1.95)), Value(23.8)})}), null, dk_84491}; invoke(t199870, NM(747), SITE(126133), t199871, uint32_t(3)); }); });
}
}
}
if ((m3_84486 > 1.2)) {
{
(void)({ const Value t199872 = P15_84487; ({ const Value t199873[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_84491}; invoke(t199872, NM(747), SITE(126134), t199873, uint32_t(3)); }); });
(void)({ const Value t199874 = P15_84487; ({ const Value t199875[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_84491, Value(0.8)}; invoke(t199874, NM(210), SITE(126135), t199875, uint32_t(3)); }); });
}
}
}
if ((m3_84486 > 0.7)) {
(void)({ const Value t199876 = P15_84487; ({ const Value t199877[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t199878 = K2_84482; ({ const Value t199879[] = {G.BLACK12_3166, Value(0.28)}; invoke(t199878, NM(555), SITE(126136), t199879, uint32_t(2)); }); }), Value(0.8)}; invoke(t199876, NM(210), SITE(126137), t199877, uint32_t(3)); }); });
}
if (less(get(get(K2_84482, NM(207), SITE(126138)), NM(65), SITE(126139)), Value(0.01), 1)) {
{
(void)({ const Value t199880[] = {K2_84482, ({ const Value t199881 = P15_84487; ({ const Value t199882[] = {Value(0.0)}; invoke(t199881, NM(477), SITE(126140), t199882, uint32_t(1)); }); }), ({ const Value t199883 = P15_84487; ({ const Value t199884[] = {Value(15.0)}; invoke(t199883, NM(560), SITE(126141), t199884, uint32_t(1)); }); }), Value((20.0 * m3_84486)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K2_84482, NM(207), SITE(126142)), NM(65), SITE(126143)))))}; call(G.glow3_3175, undefined, t199880, uint32_t(6)); });
(void)({ const Value t199887 = ({ const Value t199885 = K2_84482; ({ const Value t199886[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K2_84482, NM(207), SITE(126144)), NM(65), SITE(126145)))))}; invoke(t199885, NM(555), SITE(126146), t199886, uint32_t(2)); }); }); set(c2_84489, NM(27), t199887, SITE(126147)); t199887; });
(void)({ const Value t199888 = c2_84489; ({ const Value t199889[] = {({ const Value t199890 = P15_84487; ({ const Value t199891[] = {Value((-6.0))}; invoke(t199890, NM(477), SITE(126148), t199891, uint32_t(1)); }); }), ({ const Value t199892 = P15_84487; ({ const Value t199893[] = {Value(26.0)}; invoke(t199892, NM(560), SITE(126149), t199893, uint32_t(1)); }); }), Value((12.0 * m3_84486)), Value((22.0 * m3_84486))}; invoke(t199888, NM(46), SITE(126150), t199889, uint32_t(4)); }); });
}
}
(void)({ r4_84485; undefined; });
return undefined;
}
// function 104285
Value w14127(const Call& c) { (void)c;     Value __85692 = c[0]; Value e_85693 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_85693) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_85693) * 4.05))), Value(16.4)})});
}
// dry 106757
Value w14347(const Call& c) { Globals& G = *now_; (void)c;     Value d_87180 = c[0]; 
return Value(((0.16 * num(({ const Value t207526[] = {d_87180}; call(G.green3_3324, undefined, t207526, uint32_t(1)); }))) - 0.42));
}
// species 107604
Value w14374(const Call& c) { (void)c;     Value r4_87209 = c[0]; 
return (less(r4_87209, Value(0.66), 0) ? listed({TX(2239), Value(8.0), Value(16.0)}) : (less(r4_87209, Value(0.8), 0) ? listed({TX(2176), Value(7.0), Value(12.0)}) : (less(r4_87209, Value(0.92), 0) ? listed({TX(13212), Value(2.4), Value(4.2)}) : listed({TX(24), Value(1.0), Value(2.4)}))));
}
// function 108143
Value w14435(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87374 = c.fn->held_()[0]; const Value sd_87376 = c.fn->held_()[1];  Value i_87382 = c[0]; Value X_87383 = c[1]; Value m3_87384 = c[2]; 
if ((!truthy(({ const Value t208032[] = {K2_87374, X_87383, Value(40.0)}; call(G.isTown_3365, undefined, t208032, uint32_t(3)); })) || !truthy(({ const Value t208033[] = {K2_87374, add(X_87383, Value(2.6)), Value(2.4)}; call(G.room3_3368, undefined, t208033, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t208044 = ({ const Value t208034[] = {K2_87374, ({ const Value t208035 = K2_87374; ({ const Value t208036[] = {X_87383, Value(60.0)}; invoke(t208035, NM(592), SITE(131174), t208036, uint32_t(2)); }); }), add(({ const Value t208037 = K2_87374; ({ const Value t208038[] = {({ const Value t208039 = get(K2_87374, NM(500), SITE(131175)); ({ const Value t208040[] = {add(X_87383, Value(2.6))}; invoke(t208039, NM(42), SITE(131176), t208040, uint32_t(1)); }); }), Value(60.0)}; invoke(t208037, NM(593), SITE(131177), t208038, uint32_t(2)); }); }), Value(2.0)), m3_87384, ({ const Value t208041 = K2_87374; ({ const Value t208042[] = {get(K2_87374, NM(49), SITE(131178)), Value(0.7)}; invoke(t208041, NM(555), SITE(131179), t208042, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t208034, uint32_t(5)); }); Value t208045 = Value(function(w14436, "", 1, {sd_87376, i_87382}, 2)); f3149(K2_87374, t208044, t208045, ({ const Value t208043[] = {K2_87374}; call(G.near6_3171, undefined, t208043, uint32_t(1)); }), i_87382, 5.2, X_87383); });
return undefined;
}
// function 108348
Value w14471(const Call& c) { Globals& G = *now_; (void)c;     Value e_87560 = c[0]; 
return ({ const Value t208416 = ({ const Value t208415[] = {e_87560}; call(G.day12_3383, undefined, t208415, uint32_t(1)); }); !truthy(t208416) ? t208416 : Value(less(get(get(e_87560, NM(501), SITE(131334)), NM(754), SITE(131335)), Value(0.1), 0)); });
}
// species 108841
Value w14494(const Call& c) { (void)c;     Value r4_87580 = c[0]; 
return (less(r4_87580, Value(0.5), 0) ? listed({TX(12610), Value(7.0), Value(12.0)}) : (less(r4_87580, Value(0.7), 0) ? listed({TX(1490), Value(2.4), Value(4.0)}) : listed({TX(34), Value(7.0), Value(12.0)})));
}
// function 109641
Value w14548(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_87754 = c.fn->held_()[0];  Value _2_87755 = c[0]; Value e_87756 = c[1]; 
double a2_87757 = ((((num(e_87756) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_87758 = ({ double t208713 = (1.0 + ((0.13 * (num(({ const Value t208712[] = {s2_87754, e_87756, Value(21.0)}; call(G.hash_268, undefined, t208712, uint32_t(3)); })) - 0.5)) * 2.0)); (t208713 - (truthy(double(i32(num(e_87756)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_87757) * 1.12) * k_87758)), Value((0.92 + ((std::sin(a2_87757) * 1.08) * k_87758)))});
}
// gatorfloat 111033
Value w14669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88737 = c[0]; Value q2_88738 = c[1]; Value T6_88739 = c[2]; 
Value lev_88740 = (truthy(get(({ Value t211807 = get(K2_88737, NM(646), SITE(133418)); element(t211807, get(K2_88737, NM(647), SITE(133419))); }), NM(3326), SITE(133420))) ? ({ const Value t211806[] = {K2_88737, get(q2_88738, NM(103), SITE(133417))}; call(G.lev__3460, undefined, t211806, uint32_t(2)); }) : Value(0.0)); Value z_88741 = get(q2_88738, NM(493), SITE(133421)); double m3_88742 = ({ Value t211808 = get(K2_88737, NM(116), SITE(133422)); (num(t211808) / num(add(z_88741, get(K2_88737, NM(587), SITE(133423))))); }); Value y_88743 = add(lev_88740, Value((0.05 * std::sin((num(get(K2_88737, NM(502), SITE(133424))) * 1.2))))); Value P15_88744 = ({ const Value t211809[] = {K2_88737, ({ const Value t211810 = K2_88737; ({ const Value t211811[] = {({ Value t211812 = get(q2_88738, NM(103), SITE(133425)); add(t211812, Value((2.0 * std::sin((num(get(K2_88737, NM(502), SITE(133426))) * 0.07))))); }), z_88741}; invoke(t211810, NM(592), SITE(133427), t211811, uint32_t(2)); }); }), ({ const Value t211813 = K2_88737; ({ const Value t211814[] = {y_88743, z_88741}; invoke(t211813, NM(593), SITE(133428), t211814, uint32_t(2)); }); }), Value((m3_88742 * 1.15)), get(T6_88739, NM(190), SITE(133429))}; call(G.pen5_3174, undefined, t211809, uint32_t(5)); }); Value pink_88745 = ({ const Value t211815 = T6_88739; ({ const Value t211816[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t211815, NM(204), SITE(133430), t211816, uint32_t(1)); }); });
(void)({ const Value t211817 = P15_88744; ({ const Value t211818[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_88745}; invoke(t211817, NM(747), SITE(133431), t211818, uint32_t(2)); }); });
(void)({ const Value t211819 = P15_88744; ({ const Value t211820[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t211821 = T6_88739; ({ const Value t211822[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t211821, NM(204), SITE(133432), t211822, uint32_t(1)); }); }), Value(false)}; invoke(t211819, NM(562), SITE(133433), t211820, uint32_t(3)); }); });
(void)({ const Value t211823 = P15_88744; ({ const Value t211824[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t211825 = K2_88737; ({ const Value t211826[] = {G.BLACK15_3412}; invoke(t211825, NM(555), SITE(133434), t211826, uint32_t(1)); }); }), Value(false)}; invoke(t211823, NM(349), SITE(133435), t211824, uint32_t(5)); }); });
(void)({ const Value t211827 = K2_88737; ({ const Value t211828[] = {TX(1450), Value((num(({ Value t211829 = get(q2_88738, NM(103), SITE(133436)); add(t211829, Value((2.0 * std::sin((num(get(K2_88737, NM(502), SITE(133437))) * 0.07))))); })) - 0.3)), z_88741, made(SHAPE(2125), {({ const Value t211830 = P15_88744; ({ const Value t211831[] = {Value(0.66)}; invoke(t211830, NM(560), SITE(133438), t211831, uint32_t(1)); }); }), Value(1.0), TX(13433), Value(0.72)})}; invoke(t211827, NM(1152), SITE(133439), t211828, uint32_t(4)); }); });
return undefined;
}
// flat8 111669
Value w14726(const Call& c) { Globals& G = *now_; (void)c;     Value X_89040 = c[0]; Value z_89041 = c[1]; Value base11_89042 = c[2]; Value k_89043 = c[3]; Value sd_89044 = c[4]; 
Value n3_89045 = ({ const Value t212571[] = {sd_89044, k_89043, X_89040, z_89041}; call(G.roll4_3495, undefined, t212571, uint32_t(4)); });
return Value(({ double t212574 = ({ double t212572 = (num(base11_89042) - 0.8); (t212572 + ((Jmin(num(z_89041), 1400.0) * 0.0008) * num(n3_89045))); }); (t212574 + (less(z_89041, Value(1500.0), 1) ? (3.0 + ({ double t212573 = (0.0009 * num(z_89041)); (t212573 * num(add(Value(1.0), n3_89045))); })) : 0.0)); }));
}
// teatro 112436
Value w14754(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89232 = c[0]; Value i_89233 = c[1]; Value T6_89234 = c[2]; 
Value P15_89235 = ({ const Value t213142[] = {K2_89232, i_89233, T6_89234}; call(G.PT3_3485, undefined, t213142, uint32_t(3)); }); Value mat5_89236 = ({ const Value t213143[] = {K2_89232}; call(G.near6_3171, undefined, t213143, uint32_t(1)); }); const Value t213144 = K2_89232; needObject(t213144); Value L5_89237 = get(t213144, NM(207), SITE(134226)); Value q2_89238 = ({ Value t213148 = listed({({ const Value t213145[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_89236, undefined, t213145, uint32_t(1)); }), ({ const Value t213146[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_89236, undefined, t213146, uint32_t(1)); }), ({ const Value t213147[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_89236, undefined, t213147, uint32_t(1)); })}); element(t213148, Jmod(num(get(i_89233, NM(492), SITE(134227))), 3.0)); }); Value pale2_89239 = ({ const Value t213149[] = {G.CREAM5_3483}; call(mat5_89236, undefined, t213149, uint32_t(1)); }); Value on14_89240 = ({ const Value t213150[] = {get(L5_89237, NM(65), SITE(134228)), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t213150, uint32_t(3)); });
(void)({ const Value t213151 = P15_89235; ({ const Value t213152[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_89238}; invoke(t213151, NM(476), SITE(134229), t213152, uint32_t(5)); }); });
(void)({ const Value t213153 = P15_89235; ({ const Value t213154[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_89238}; invoke(t213153, NM(562), SITE(134230), t213154, uint32_t(2)); }); });
{ double e_89241 = 0.0;
for (; (e_89241 < 5.0); (e_89241 = (e_89241 + 1.0))) {
(void)({ const Value t213156 = P15_89235; ({ const Value t213157[] = {Value(((-11.4) + (e_89241 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_89239, Value(false)}; invoke(t213156, NM(476), SITE(134231), t213157, uint32_t(6)); }); });
} }
{ double e_89242 = 0.0;
for (; (e_89242 < 5.0); (e_89242 = (e_89242 + 1.0))) {
(void)({ const Value t213159 = P15_89235; ({ const Value t213160[] = {Value((4.6 + (e_89242 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_89239, Value(false)}; invoke(t213159, NM(476), SITE(134232), t213160, uint32_t(6)); }); });
} }
(void)({ const Value t213161 = P15_89235; ({ const Value t213162[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t213163 = K2_89232; ({ const Value t213164[] = {({ const Value t213165 = K2_89232; ({ const Value t213166[] = {({ const Value t213167 = L5_89237; ({ const Value t213168[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t213167, NM(193), SITE(134233), t213168, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L5_89237, NM(65), SITE(134234)))))}; invoke(t213165, NM(556), SITE(134235), t213166, uint32_t(3)); }); })}; invoke(t213163, NM(555), SITE(134236), t213164, uint32_t(1)); }); })}; invoke(t213161, NM(476), SITE(134237), t213162, uint32_t(5)); }); });
(void)({ const Value t213169 = P15_89235; ({ const Value t213170[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t213171[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_89236, undefined, t213171, uint32_t(1)); })}; invoke(t213169, NM(476), SITE(134238), t213170, uint32_t(5)); }); });
(void)({ const Value t213172 = P15_89235; ({ const Value t213173[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t213174 = K2_89232; ({ const Value t213175[] = {({ const Value t213176 = K2_89232; ({ const Value t213177[] = {({ const Value t213178 = L5_89237; ({ const Value t213179[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t213178, NM(193), SITE(134239), t213179, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on14_89240}; invoke(t213176, NM(556), SITE(134240), t213177, uint32_t(3)); }); })}; invoke(t213174, NM(555), SITE(134241), t213175, uint32_t(1)); }); })}; invoke(t213172, NM(562), SITE(134242), t213173, uint32_t(2)); }); });
(void)({ const Value t213180 = P15_89235; ({ const Value t213181[] = {({ Value t213182 = listed({TX(13461), TX(13462), TX(13463)}); element(t213182, Jmod(num(get(i_89233, NM(492), SITE(134243))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t213183[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_89236, undefined, t213183, uint32_t(1)); })}; invoke(t213180, NM(39), SITE(134244), t213181, uint32_t(5)); }); });
(void)({ const Value t213184 = P15_89235; ({ const Value t213185[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t213186[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_89236, undefined, t213186, uint32_t(1)); })}; invoke(t213184, NM(476), SITE(134245), t213185, uint32_t(5)); }); });
(void)({ const Value t213189 = ({ const Value t213187 = TX(13464); ({ const Value t213188[] = {TX(2)}; invoke(t213187, NM(20), SITE(134246), t213188, uint32_t(1)); }); }); ({ const Value t213190[] = {Value(function(w14755, "", 2, {K2_89232, P15_89235}, 2))}; invoke(t213189, NM(21), SITE(134247), t213190, uint32_t(1)); }); });
(void)({ const Value t213191[] = {K2_89232, P15_89235, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_3169, NM(1107), SITE(134248)), Value(1.4)}; call(G.tube6_3176, undefined, t213191, uint32_t(5)); });
(void)({ const Value t213192[] = {K2_89232, P15_89235, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_3169, NM(1655), SITE(134249)), Value(1.3)}; call(G.tube6_3176, undefined, t213192, uint32_t(5)); });
if (less(get(L5_89237, NM(65), SITE(134250)), Value(0.01), 1)) {
{
(void)({ const Value t213193[] = {K2_89232, ({ const Value t213194 = P15_89235; ({ const Value t213195[] = {Value(0.0)}; invoke(t213194, NM(477), SITE(134251), t213195, uint32_t(1)); }); }), ({ const Value t213196 = P15_89235; ({ const Value t213197[] = {Value(12.0)}; invoke(t213196, NM(560), SITE(134252), t213197, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89235, NM(302), SITE(134253))))), get(G.NEON3_3169, NM(1027), SITE(134254)), Value((0.3 * num(get(L5_89237, NM(65), SITE(134255)))))}; call(G.glow3_3175, undefined, t213193, uint32_t(6)); });
(void)({ const Value t213198[] = {K2_89232, P15_89235, ({ const Value t213199 = global(NM(122), SITE(134256)); ({ const Value t213200[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14756, "", 2, {}, 2))}; invoke(t213199, NM(123), SITE(134257), t213200, uint32_t(2)); }); }), G.WARM19_3477, Value(1.0), Value(0.8)}; call(G.lampRow_3234, undefined, t213198, uint32_t(6)); });
}
}
{ double e_89247 = 0.0;
for (; (e_89247 < 4.0); (e_89247 = (e_89247 + 1.0))) {
(void)({ const Value t213202[] = {K2_89232, P15_89235, Value(({ double t213203 = (num(get(i_89233, NM(103), SITE(134258))) - 7.0); (t213203 + (e_89247 * 1.1)); })), Value(59.4), ({ Obj* t213204 = object(2); copyInto(t213204, ({ const Value t213205 = K2_89232; ({ const Value t213206[] = {({ Value t213207 = get(i_89233, NM(492), SITE(134259)); add(t213207, Value(e_89247)); })}; invoke(t213205, NM(631), SITE(134260), t213206, uint32_t(1)); }); })); t213204->put(NM(370), Value(1.0)); Value{t213204}; })}; call(G.folkAt_3491, undefined, t213202, uint32_t(5)); });
} }
return undefined;
}
// feedstore 112756
Value w14778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89430 = c[0]; Value i_89431 = c[1]; Value T6_89432 = c[2]; 
Value P15_89433 = ({ const Value t213850[] = {K2_89430, T6_89432}; call(G.P04_3484, undefined, t213850, uint32_t(2)); }); const Value t213851 = T6_89432; needObject(t213851); Value mat5_89434 = get(t213851, NM(559), SITE(134582)); Value r4_89435 = get(t213851, NM(61), SITE(134583)); double k_89436 = Jmod(num(get(i_89431, NM(492), SITE(134584))), 3.0); Value wall6_89437 = ({ const Value t213852[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_89436)}; call(mat5_89434, undefined, t213852, uint32_t(1)); }); Value w_89438 = ({ const Value t213853[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_89434, undefined, t213853, uint32_t(1)); });
(void)({ const Value t213854 = P15_89433; ({ const Value t213855[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall6_89437}; invoke(t213854, NM(476), SITE(134585), t213855, uint32_t(5)); }); });
(void)({ const Value t213856 = P15_89433; ({ const Value t213857[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall6_89437}; invoke(t213856, NM(476), SITE(134586), t213857, uint32_t(5)); }); });
(void)({ const Value t213858 = P15_89433; ({ const Value t213859[] = {TX(13473), Value(0.0), Value(5.8), Value(1.5), w_89438}; invoke(t213858, NM(39), SITE(134587), t213859, uint32_t(5)); }); });
(void)({ const Value t213860 = P15_89433; ({ const Value t213861[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t213862[] = {G.TIN5_3482}; call(mat5_89434, undefined, t213862, uint32_t(1)); })}; invoke(t213860, NM(562), SITE(134588), t213861, uint32_t(2)); }); });
(void)({ const Value t213863 = P15_89433; ({ const Value t213864[] = {({ const Value t213865 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t213866[] = {Value(function(w14779, "", 1, {}, 2))}; invoke(t213865, NM(16), SITE(134589), t213866, uint32_t(1)); }); }), w_89438, Value(1.6)}; invoke(t213863, NM(210), SITE(134590), t213864, uint32_t(3)); }); });
for (Walk t213867(listed({Value((-11.0)), Value(4.4)})); t213867.next();) { Value x_89440 = t213867.now();
(void)({ const Value t213868 = P15_89433; ({ const Value t213869[] = {x_89440, Value(0.9), Value(5.0), Value(1.8), ({ const Value t213870[] = {K2_89430, ({ const Value t213871[] = {add(x_89440, Value(20.0))}; call(r4_89435, undefined, t213871, uint32_t(1)); })}; call(G.pane7_3173, undefined, t213870, uint32_t(2)); })}; invoke(t213868, NM(476), SITE(134591), t213869, uint32_t(5)); }); });
}
(void)({ const Value t213872 = P15_89433; ({ const Value t213873[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t213874[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_89434, undefined, t213874, uint32_t(1)); })}; invoke(t213872, NM(476), SITE(134592), t213873, uint32_t(5)); }); });
{ double e_89441 = 0.0;
for (; (e_89441 < 6.0); (e_89441 = (e_89441 + 1.0))) {
(void)({ const Value t213876 = P15_89433; ({ const Value t213877[] = {Value((14.6 + (Jmod(e_89441, 3.0) * 1.5))), Value((double(i32((e_89441 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t213878[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_89434, undefined, t213878, uint32_t(1)); })}; invoke(t213876, NM(476), SITE(134593), t213877, uint32_t(5)); }); });
} }
{ double e_89442 = 0.0;
for (; (e_89442 < 4.0); (e_89442 = (e_89442 + 1.0))) {
(void)({ const Value t213880 = P15_89433; ({ const Value t213881[] = {Value(((-6.0) + (e_89442 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_89442) & i32(1.0))))), ({ const Value t213882[] = {(truthy(double(i32(e_89442) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_89434, undefined, t213882, uint32_t(1)); })}; invoke(t213880, NM(476), SITE(134594), t213881, uint32_t(5)); }); });
} }
(void)({ const Value t213883 = K2_89430; ({ const Value t213884[] = {TX(1431), get(i_89431, NM(103), SITE(134595)), get(i_89431, NM(493), SITE(134596)), made(SHAPE(2130), {({ const Value t213885 = P15_89433; ({ const Value t213886[] = {Value(7.8)}; invoke(t213885, NM(560), SITE(134597), t213886, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(11992), TX(13474), Value(0.8)})}; invoke(t213883, NM(1152), SITE(134598), t213884, uint32_t(4)); }); });
(void)({ const Value t213887[] = {K2_89430, made(SHAPE(520), {TX(1735), Value((num(get(i_89431, NM(103), SITE(134599))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t213888 = G.COATS5_3426; element(t213888, Jmod(num(get(i_89431, NM(492), SITE(134600))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_89431, NM(493), SITE(134601))) - 2.0)), Value(function(w14780, "", 1, {K2_89430, i_89431}, 2))}; call(G.park_3425, undefined, t213887, uint32_t(4)); });
if (truthy(({ const Value t213889[] = {K2_89430}; call(G.day13_3489, undefined, t213889, uint32_t(1)); }))) {
(void)({ const Value t213890 = K2_89430; ({ const Value t213891[] = {add(get(i_89431, NM(103), SITE(134602)), Value(13.6)), Value((num(get(i_89431, NM(493), SITE(134603))) - 1.6)), ({ Obj* t213892 = object(3); copyInto(t213892, ({ const Value t213893 = K2_89430; ({ const Value t213894[] = {get(i_89431, NM(492), SITE(134604))}; invoke(t213893, NM(631), SITE(134605), t213894, uint32_t(1)); }); })); t213892->put(NM(361), TX(1076)); t213892->put(NM(370), Value(1.0)); Value{t213892}; })}; invoke(t213890, NM(505), SITE(134606), t213891, uint32_t(3)); }); });
}
(void)({ const Value t213895[] = {K2_89430, P15_89433, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213895, uint32_t(6)); });
return undefined;
}
// ring7 113232
Value f14830(double k_89799, double R6_89788, double H7_89789) { 
return listed({({ const Value t215072 = global(NM(122), SITE(135225)); ({ const Value t215073[] = {made(SHAPE(6), {Value(49.0)}), Value(function(w14831, "", 2, {Value(k_89799), Value(R6_89788), Value(H7_89789)}, 2))}; invoke(t215072, NM(123), SITE(135226), t215073, uint32_t(2)); }); })});
}
// ok 114004
Value w14914(const Call& c) { Globals& G = *now_; (void)c;     Value e_90255 = c[0]; 
return ({ const Value t216374 = ({ const Value t216373[] = {e_90255}; call(G.day14_3555, undefined, t216373, uint32_t(1)); }); !truthy(t216374) ? t216374 : Value(less(get(get(e_90255, NM(501), SITE(135962)), NM(489), SITE(135963)), Value(0.15), 0)); });
}
// out10 115357
Value f15020(Value R6_90514, Value cool_90506, double day17_90505) { Globals& G = *now_; 
return (equal(R6_90514, TX(13566)) ? ({ const Value t216695[] = {Value(((-168.0) - (24.0 * num(cool_90506)))), Value((-42.0)), Value(day17_90505)}; call(G.mix3_265, undefined, t216695, uint32_t(3)); }) : ({ const Value t216696[] = {Value(((-96.0) - (60.0 * num(cool_90506)))), Value(118.0), Value(day17_90505)}; call(G.mix3_265, undefined, t216696, uint32_t(3)); }));
}
// kept 115541
Value w15040(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept9_3635, NM(111), SITE(136364)), G.sum_3636});
}
// charOf 115887
Value w15076(const Call& c) { Globals& G = *now_; (void)c;     Value w_90849 = c[0]; Value t_90850 = c[1]; 
return ({ const Value t217303 = t_90850; Value t217302 = get(t217303, NM(3334), SITE(136517)); if (!truthy(t217302)) { t217302 = element(({ Value t217311 = ({ const Value t217306 = ({ const Value t217304 = G.CHARS_3646; ({ const Value t217305[] = {Value(function(w15077, "", 2, {w_90849}, 2))}; invoke(t217304, NM(16), SITE(136519), t217305, uint32_t(1)); }); }); ({ const Value t217307[] = {Value(function(w15078, "", 2, {}, 2))}; invoke(t217306, NM(78), SITE(136520), t217307, uint32_t(1)); }); }); element(t217311, Jmod(num(get(({ const Value t217308 = w_90849; ({ const Value t217309[] = {Value((num(({ Value t217310 = get(t_90850, NM(103), SITE(136521)); add(t217310, get(t_90850, NM(101), SITE(136522))); })) / 2.0))}; invoke(t217308, NM(480), SITE(136523), t217309, uint32_t(1)); }); }), NM(80), SITE(136524))), 6.0)); }), 1.0); set(t217303, NM(3334), t217302, SITE(136518)); } t217302; });
}
// function 115887
Value w15077(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90849 = c.fn->held_()[0];  Value k_90851 = c[0]; Value i_90852 = c[1]; 
return listed({({ const Value t217312[] = {get(w_90849, NM(492), SITE(136525)), Value(7900.0), i_90852}; call(G.hash_268, undefined, t217312, uint32_t(3)); }), k_90851});
}
// r4 116036
Value f15096(double i_90980, Value sd_90967, Box* s2_90970) { Globals& G = *now_; 
return ({ const Value t217591[] = {add(sd_90967, Value((num(s2_90970->v) * 11.0))), Value(63.0), Value(i_90980)}; call(G.hash_268, undefined, t217591, uint32_t(3)); });
}
// function 116113
Value w15100(const Call& c) { (void)c;     Value v_91011 = c[0]; 
return Value((num(v_91011) * 0.4));
}
// easel 116235
Value w15121(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91068 = c[0]; 
(void)({ const Value t217833 = B14_91068; ({ const Value t217834[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST2_3664, Value(0.05)}; invoke(t217833, NM(49), SITE(136734), t217834, uint32_t(3)); }); });
(void)({ const Value t217835 = B14_91068; ({ const Value t217836[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE19_3644, Value(0.4)}; invoke(t217835, NM(476), SITE(136735), t217836, uint32_t(6)); }); });
(void)({ const Value t217837 = B14_91068; ({ const Value t217838[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t217837, NM(476), SITE(136736), t217838, uint32_t(6)); }); });
(void)({ const Value t217839 = B14_91068; ({ const Value t217840[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t217839, NM(476), SITE(136737), t217840, uint32_t(6)); }); });
(void)({ const Value t217841 = B14_91068; ({ const Value t217842[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t217841, NM(349), SITE(136738), t217842, uint32_t(4)); }); });
return undefined;
}
// football 116459
Value w15153(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91196 = c[0]; 
(void)({ const Value t218167 = E2_91196; ({ const Value t218168[] = {TX(13607), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t218167, NM(716), SITE(136962), t218168, uint32_t(5)); }); });
(void)({ Value t218172 = get(get(E2_91196, NM(1195), SITE(136964)), NM(186), SITE(136965)); ({ const Value t218171 = ({ const Value t218169 = E2_91196; ({ const Value t218170[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t218169, NM(178), SITE(136963), t218170, uint32_t(1)); }); }); set(t218172, NM(289), t218171, SITE(136966)); t218171; }); });
if (less(get(E2_91196, NM(1132), SITE(136967)), Value(0.25), 0)) {
return undefined;
}
double t_91197 = (num(get(E2_91196, NM(174), SITE(136968))) * 0.5); double bx4_91198 = ((6.0 * std::sin((t_91197 * 0.9))) + (1.5 * std::sin((t_91197 * 2.3)))); Value b_91199 = ({ const Value t218173[] = {get(E2_91196, NM(174), SITE(136969)), Value(1.7)}; call(G.flight2_3666, undefined, t218173, uint32_t(2)); });
{ double k_91200 = 0.0;
for (; (k_91200 < 7.0); (k_91200 = (k_91200 + 1.0))) {
{
double T6_91201 = ((t_91197 - 0.25) - (0.13 * k_91200)); Value x_91202 = ((k_91200 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_91197)))) : ({ const Value t218175[] = {Value(({ double t218176 = (((6.0 * std::sin((T6_91201 * 0.9))) + (1.5 * std::sin((T6_91201 * 2.3)))) * (0.6 + (0.1 * k_91200))); (t218176 + ((k_91200 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp4_264, undefined, t218175, uint32_t(3)); })); double v_91203 = ((((6.0 * 0.9) * 0.5) * std::cos((T6_91201 * 0.9))) + (1.7 * std::cos((T6_91201 * 2.3)))); bool go4_91204 = ((std::fabs(v_91203) > 0.5) && (k_91200 < 6.0));
(void)({ const Value t218177 = E2_91196; ({ const Value t218178[] = {Value((1.0 + k_91200)), x_91202, made(SHAPE(2160), {Value(go4_91204), (go4_91204 ? Value(({ double t218179 = (num(get(E2_91196, NM(174), SITE(136970))) * 5.0); (t218179 + k_91200); })) : ({ 0.0; undefined; })), (go4_91204 ? ({ 0.0; undefined; }) : TX(499)), Value(((k_91200 == 6.0) ? (-1.0) : ((v_91203 > 0.0) ? 1.0 : (-1.0)))), ((k_91200 == 6.0) ? TX(13608) : (truthy(double(i32(k_91200) & i32(1.0))) ? TX(11700) : TX(2319))), (truthy(double(i32(k_91200) & i32(1.0))) ? TX(2318) : TX(12930)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_91200, 3.0) - 1.0) * 1.0))}; invoke(t218177, NM(425), SITE(136971), t218178, uint32_t(5)); }); });
}
} }
(void)({ const Value t218180[] = {E2_91196, Value(bx4_91198), Value((0.12 + (num(get(b_91199, NM(140), SITE(136972))) * 0.5))), G.WHITE19_3644, Value(0.12)}; call(G.ball3_3669, undefined, t218180, uint32_t(5)); });
return undefined;
}
// may 116756
Value w15195(const Call& c) { (void)c;   const Value d_91325 = c.fn->held_()[0];  Value X_91331 = c[0]; Value z_91332 = c[1]; 
return Value(({ double t218419 = (num(get(d_91325, NM(227), SITE(137150))) * 0.8); (t218419 * std::sqrt(Jmax(0.0, (1.0 - ({ double t218418 = ({ double t218417 = Jpow((num(X_91331) - num(get(d_91325, NM(331), SITE(137151)))), 2.0); (t218417 + Jpow((num(z_91332) - num(get(d_91325, NM(1745), SITE(137152)))), 2.0)); }); (t218418 / Jpow(num(get(d_91325, NM(329), SITE(137153))), 2.0)); }))))); }));
}
// place32 118373
Value w15232(const Call& c) { Globals& G = *now_; (void)c;     Value w_91438 = c[0]; Value q2_91439 = c[1]; Value side8_91440 = c[2]; 
return ({ const Value t218618[] = {w_91438, ({ Value t218620 = (less(side8_91440, Value(0.0), 1) ? TX(17) : TX(473)); add(t218620, Value(Jround(num(({ const Value t218619 = get(q2_91439, NM(60), SITE(137298)); !t218619.none() ? t218619 : get(q2_91439, NM(103), SITE(137299)); }))))); }), Value(function(w15233, "", 0, {q2_91439, w_91438, side8_91440}, 2))}; call(G.remember_3687, undefined, t218618, uint32_t(3)); });
}
// function 119200
Value w15283(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_91613 = c.fn->held_()[0]; const Value K2_91612 = c.fn->held_()[1];   
Value s2_91614 = add(get(q2_91613, NM(129), SITE(137505)), Value(40.0));
{ double i_91615 = 0.0;
for (; (i_91615 < 1500.0); (i_91615 = (i_91615 + 1.0)), (void)(s2_91614 = add(s2_91614, Value(100.0)))) {
if (truthy(({ const Value t219028[] = {get(K2_91612, NM(500), SITE(137506)), s2_91614}; call(G.roofOver_3609, undefined, t219028, uint32_t(2)); }))) {
return add(add(TX(13639), Value(Jmax(1.0, Jround((({ Value t219029 = s2_91614; (num(t219029) - num(get(q2_91613, NM(129), SITE(137507)))); }) / 1000.0))))), TX(13640));
}
} }
return TX(2);
}
// function 120927
Value w15400(const Call& c) { (void)c;     const Value t220829 = listOf(c[0]); Value x_92252 = element(t220829, 0.0); Value y_92253 = element(t220829, 1.0); 
return listed({listed({listed({Value((num(x_92252) - 4.0)), Value(0.0)}), listed({x_92252, y_92253})}), listed({listed({add(x_92252, Value(4.0)), Value(0.0)}), listed({x_92252, y_92253})})});
}
// ume 121752
Value w15464(const Call& c) { Globals& G = *now_; (void)c;     Value d_92641 = c[0]; 
return ({ const Value t221727[] = {d_92641, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_3896, undefined, t221727, uint32_t(5)); });
}
// ajisai 121753
Value w15465(const Call& c) { Globals& G = *now_; (void)c;     Value d_92642 = c[0]; 
return ({ const Value t221728[] = {d_92642, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_3896, undefined, t221728, uint32_t(5)); });
}
// fireworks 121763
Value w15475(const Call& c) { (void)c;     Value d_92652 = c[0]; 
return Value((less(d_92652, Value(200.0), 1) && less(d_92652, Value(244.0), 0)));
}
// halo4 121843
Value w15492(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92706 = c[0]; Value P15_92707 = c[1]; Value a2_92708 = c[2]; Value b_92709 = c[3]; Value w_92710 = c[4]; Value h4_92711 = c[5]; Value q2_92712 = c[6]; Value al_92713 = c[7]; 
double n3_92714 = (num(({ const Value t221851[] = {K2_92706}; call(G.eve3_3904, undefined, t221851, uint32_t(1)); })) * num(al_92713));
if ((n3_92714 < 0.03)) {
return undefined;
}
const Value t221852 = K2_92706; needObject(t221852); Value c2_92715 = get(t221852, NM(186), SITE(139170)); double r4_92716 = (Jmax(num(w_92710), num(h4_92711)) * num(get(P15_92707, NM(302), SITE(139171))));
if ((r4_92716 < 7.0)) {
return undefined;
}
(void)({ const Value t221853 = c2_92715; invoke(t221853, NM(35), SITE(139172), nullptr, uint32_t(0)); });
(void)({ const Value t221854 = c2_92715; ({ const Value t221855[] = {({ const Value t221856 = P15_92707; ({ const Value t221857[] = {add(a2_92708, Value((num(w_92710) / 2.0)))}; invoke(t221856, NM(477), SITE(139173), t221857, uint32_t(1)); }); }), ({ const Value t221858 = P15_92707; ({ const Value t221859[] = {add(b_92709, Value((num(h4_92711) / 2.0)))}; invoke(t221858, NM(560), SITE(139174), t221859, uint32_t(1)); }); })}; invoke(t221854, NM(187), SITE(139175), t221855, uint32_t(2)); }); });
(void)({ const Value t221860 = c2_92715; ({ const Value t221861[] = {Value((less(w_92710, h4_92711, 3) ? 1.0 : Jmax(0.35, ((num(w_92710) / num(h4_92711)) * 1.6)))), Value((less(w_92710, h4_92711, 3) ? Jmax(0.35, ((num(h4_92711) / num(w_92710)) * 1.6)) : 1.0))}; invoke(t221860, NM(188), SITE(139176), t221861, uint32_t(2)); }); });
(void)({ const Value t221862[] = {K2_92706, Value((r4_92716 * 0.85)), q2_92712, Value(n3_92714)}; call(G.soft6_3908, undefined, t221862, uint32_t(4)); });
(void)({ const Value t221863 = c2_92715; invoke(t221863, NM(40), SITE(139177), nullptr, uint32_t(0)); });
return undefined;
}
// r4 122699
Value f15563(double e_93159, double k_93160, double n3_93161) { Globals& G = *now_; 
return ({ const Value t222650[] = {Value((777.0 + n3_93161)), Value(e_93159), Value(k_93160)}; call(G.hash_268, undefined, t222650, uint32_t(3)); });
}
// grove 124919
Value w15634(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93553 = c[0]; Value i_93554 = c[1]; Value T6_93555 = c[2]; 
Value P15_93556 = ({ const Value t223299[] = {K2_93553, T6_93555}; call(G.at10_4012, undefined, t223299, uint32_t(2)); }); Value s2_93557 = get(i_93554, NM(492), SITE(139834));
(void)({ const Value t223300[] = {K2_93553, P15_93556, listed({listed({Value((-13.0)), Value(14.0), TX(2445)}), listed({Value((-7.0)), Value(20.0), TX(2387)}), listed({Value((-2.0)), Value(23.0), TX(2387)}), listed({Value(3.0), Value(21.0), TX(2387)}), listed({Value(8.0), Value(18.0), TX(2445)}), listed({Value(13.0), Value(15.0), TX(2387)}), listed({Value(17.0), Value(9.0), TX(2388)}), listed({Value((-18.0)), Value(9.0), TX(2388)})}), s2_93557}; call(G.trees_4017, undefined, t223300, uint32_t(4)); });
(void)f3925(K2_93553, P15_93556, 2.0, 6.0, made(SHAPE(2211), {s2_93557, Value(false)}));
(void)({ const Value t223301[] = {K2_93553, P15_93556, Value((-4.4)), Value(4.2), G.VERM_3889, Value(object())}; call(G.torii_3915, undefined, t223301, uint32_t(6)); });
(void)({ const Value t223302[] = {K2_93553, P15_93556, Value(7.0), Value(1.8)}; call(G.lantern_4006, undefined, t223302, uint32_t(4)); });
return undefined;
}
// flowerfield 125315
Value w15672(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93853 = c[0]; Value i_93854 = c[1]; Value T6_93855 = c[2]; 
Value P15_93856 = ({ const Value t224187[] = {K2_93853, T6_93855}; call(G.at10_4012, undefined, t224187, uint32_t(2)); }); const Value t224188 = K2_93853; needObject(t224188); Value c2_93857 = get(t224188, NM(186), SITE(140289)); Value L5_93858 = get(t224188, NM(207), SITE(140290)); Value d_93859 = ({ const Value t224189[] = {K2_93853}; call(G.dayOf2_3892, undefined, t224189, uint32_t(1)); }); Value s2_93860 = get(i_93854, NM(492), SITE(140291)); Value now4_93861 = ({ const Value t224190 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(13699)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(13700)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(13701)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(13702)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(13703)})}); ({ const Value t224191[] = {Value(function(w15673, "", 1, {d_93859}, 2))}; invoke(t224190, NM(208), SITE(140292), t224191, uint32_t(1)); }); }); double W9_93862 = 27.0;
(void)({ const Value t224192 = P15_93856; ({ const Value t224193[] = {listed({listed({Value((-W9_93862)), Value(0.0)}), listed({Value(((-W9_93862) + 4.0)), Value(3.0)}), listed({Value((W9_93862 - 4.0)), Value(3.0)}), listed({Value(W9_93862), Value(0.0)}), listed({Value((W9_93862 + 2.0)), Value((-1.0))}), listed({Value(((-W9_93862) - 2.0)), Value((-1.0))})}), ({ const Value t224194 = K2_93853; ({ const Value t224195[] = {({ const Value t224196 = K2_93853; ({ const Value t224197[] = {({ const Value t224198 = K2_93853; ({ const Value t224199[] = {({ const Value t224200 = L5_93858; ({ const Value t224201[] = {(truthy(now4_93861) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t224200, NM(193), SITE(140293), t224201, uint32_t(1)); }); })}; invoke(t224198, NM(584), SITE(140294), t224199, uint32_t(1)); }); }), get(L5_93858, NM(104), SITE(140295)), Value(0.1)}; invoke(t224196, NM(556), SITE(140296), t224197, uint32_t(3)); }); })}; invoke(t224194, NM(555), SITE(140297), t224195, uint32_t(1)); }); }), Value(false)}; invoke(t224192, NM(562), SITE(140298), t224193, uint32_t(3)); }); });
if (truthy(now4_93861)) {
{
Value q2_93864 = element(now4_93861, 2.0); double a2_93865 = ({ Value t224204 = ({ const Value t224202[] = {d_93859, element(now4_93861, 0.0), add(element(now4_93861, 0.0), Value(9.0))}; call(G.ease_267, undefined, t224202, uint32_t(3)); }); Jmin(Jmin(1.0, num(t224204)), (1.0 - num(({ const Value t224203[] = {d_93859, Value((num(element(now4_93861, 1.0)) - 8.0)), element(now4_93861, 1.0)}; call(G.ease_267, undefined, t224203, uint32_t(3)); })))); });
{ double y_93866 = 0.0;
for (; (y_93866 < 7.0); (y_93866 = (y_93866 + 1.0))) {
{
(void)({ const Value t224206 = c2_93857; invoke(t224206, NM(119), SITE(140299), nullptr, uint32_t(0)); });
{ double e_93867 = 0.0;
for (; (e_93867 < 90.0); (e_93867 = (e_93867 + 1.0))) {
{
double x_93868 = ({ double t224211 = ((-W9_93862) + (({ double t224210 = ((W9_93862 * 2.0) - (y_93866 * 1.1)); (t224210 * num(({ double t224209 = e_93867; add(Value(t224209), ({ const Value t224208[] = {s2_93860, Value(e_93867), Value(y_93866)}; call(G.hash_268, undefined, t224208, uint32_t(3)); })); }))); }) / 90.0)); (t224211 + (y_93866 * 0.55)); }); double yy_93869 = ({ double t224213 = ((-0.9) + (y_93866 * 0.62)); (t224213 + (0.2 * num(({ const Value t224212[] = {s2_93860, Value(e_93867), Value((y_93866 + 9.0))}; call(G.hash_268, undefined, t224212, uint32_t(3)); })))); }); double R6_93870 = Jmax(1.0, ({ double t224214 = (0.26 - (0.018 * y_93866)); (t224214 * num(get(P15_93856, NM(302), SITE(140300)))); }));
(void)({ const Value t224215 = c2_93857; ({ const Value t224216[] = {add(({ const Value t224217 = P15_93856; ({ const Value t224218[] = {Value(x_93868)}; invoke(t224217, NM(477), SITE(140301), t224218, uint32_t(1)); }); }), Value(R6_93870)), ({ const Value t224219 = P15_93856; ({ const Value t224220[] = {Value(yy_93869)}; invoke(t224219, NM(560), SITE(140302), t224220, uint32_t(1)); }); })}; invoke(t224215, NM(326), SITE(140303), t224216, uint32_t(2)); }); });
(void)({ const Value t224221 = c2_93857; ({ const Value t224222[] = {({ const Value t224223 = P15_93856; ({ const Value t224224[] = {Value(x_93868)}; invoke(t224223, NM(477), SITE(140304), t224224, uint32_t(1)); }); }), ({ const Value t224225 = P15_93856; ({ const Value t224226[] = {Value(yy_93869)}; invoke(t224225, NM(560), SITE(140305), t224226, uint32_t(1)); }); }), Value(R6_93870), Value(0.0), Value(G.TAU54_3883)}; invoke(t224221, NM(275), SITE(140306), t224222, uint32_t(5)); }); });
}
} }
(void)({ const Value t224235 = ({ const Value t224227 = K2_93853; ({ const Value t224228[] = {({ const Value t224229 = K2_93853; ({ const Value t224230[] = {({ const Value t224231 = L5_93858; ({ const Value t224232[] = {({ const Value t224233 = K2_93853; ({ const Value t224234[] = {q2_93864, (truthy(double(i32(y_93866) & i32(1.0))) ? G.BLACK21_3887 : G.WHITE25_3884), Value(0.08)}; invoke(t224233, NM(556), SITE(140307), t224234, uint32_t(3)); }); })}; invoke(t224231, NM(193), SITE(140308), t224232, uint32_t(1)); }); }), get(L5_93858, NM(104), SITE(140309)), Value(0.12)}; invoke(t224229, NM(556), SITE(140310), t224230, uint32_t(3)); }); }), Value(a2_93865)}; invoke(t224227, NM(555), SITE(140311), t224228, uint32_t(2)); }); }); set(c2_93857, NM(27), t224235, SITE(140312)); t224235; });
(void)({ const Value t224236 = c2_93857; invoke(t224236, NM(204), SITE(140313), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t224237 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3966(K2_93853, P15_93856, (W9_93862 - 1.0), 2.8, t224237, element(now4_93861, 3.0), undefined); });
}
}
if (truthy(({ const Value t224238 = now4_93861; !truthy(t224238) ? t224238 : Value(less(get(L5_93858, NM(576), SITE(140314)), Value(0.4), 1)); }))) {
(void)({ const Value t224239[] = {K2_93853, get(i_93854, NM(103), SITE(140315)), Value((num(get(i_93854, NM(493), SITE(140316))) - 1.0)), Value(4.0), s2_93860, Value(30.0), made(SHAPE(181), {TX(1075)})}; call(G.crowd3_4014, undefined, t224239, uint32_t(7)); });
}
return undefined;
}
// P28 125997
Value w15723(const Call& c) { (void)c;     Value o_94243 = c[0]; 
for (Keys t225323(o_94243); t225323.next();) { Value k_94244 = t225323.now();
if ((((((((equal(k_94244, TX(74)) || equal(k_94244, TX(975))) || equal(k_94244, TX(249))) || equal(k_94244, TX(774))) || equal(k_94244, TX(11864))) || equal(k_94244, TX(295))) && equal(Value(kindOf(element(o_94243, k_94244))), TX(523))) && !equal(Value(kindOf(globalOr(NM(274)))), TX(0)))) {
{
(void)({ const Value t225325 = o_94243; Value t225324 = get(t225325, NM(1061), SITE(140881)); if (!truthy(t225324)) { t225324 = get(o_94243, NM(140), SITE(140883)); set(t225325, NM(1061), t225324, SITE(140882)); } t225324; });
(void)({ const Value t225327 = ({ const Value t225326[] = {element(o_94243, k_94244)}; construct(global(NM(274), SITE(140884)), t225326, uint32_t(1)); }); put(o_94243, k_94244, t225327); t225327; });
}
}
}
return o_94243;
}
// DAYTIME 126097
Value w15747(const Call& c) { Globals& G = *now_; (void)c;     Value t_94334 = c[0]; 
return Value(Jmin(1.0, ({ double t225496 = ({ double t225494 = (0.05 + (0.75 * num(({ const Value t225492[] = {t_94334, Value(11.0), Value(2.4)}; call(G.bump2_4068, undefined, t225492, uint32_t(3)); })))); (t225494 + (0.8 * num(({ const Value t225493[] = {t_94334, Value(15.6), Value(2.4)}; call(G.bump2_4068, undefined, t225493, uint32_t(3)); })))); }); (t225496 + (0.3 * num(({ const Value t225495[] = {t_94334, Value(19.0), Value(1.6)}; call(G.bump2_4068, undefined, t225495, uint32_t(3)); })))); })));
}
// busstop 126181
Value w15751(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94364 = c[0]; Value q2_94365 = c[1]; Value T6_94366 = c[2]; 
Value P15_94367 = ({ const Value t225620[] = {K2_94364, T6_94366}; call(G.at11_4051, undefined, t225620, uint32_t(2)); }); Value f3_94368 = ({ const Value t225621[] = {K2_94364}; call(G.near6_3171, undefined, t225621, uint32_t(1)); }); bool hut8_94369 = (less(({ const Value t225622 = T6_94366; ({ const Value t225623[] = {Value(1.0)}; invoke(t225622, NM(61), SITE(141034), t225623, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_94365, NM(493), SITE(141035)), Value(52.0), 0));
(void)({ const Value t225624 = P15_94367; ({ const Value t225625[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t225626[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_94368, undefined, t225626, uint32_t(1)); })}; invoke(t225624, NM(562), SITE(141036), t225625, uint32_t(2)); }); });
(void)({ const Value t225627 = P15_94367; ({ const Value t225628[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t225629[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_94368, undefined, t225629, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_94367, NM(302), SITE(141037))))))}; invoke(t225627, NM(210), SITE(141038), t225628, uint32_t(3)); }); });
(void)({ const Value t225630 = P15_94367; ({ const Value t225631[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t225632[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_94368, undefined, t225632, uint32_t(1)); })}; invoke(t225630, NM(349), SITE(141039), t225631, uint32_t(4)); }); });
(void)({ const Value t225633 = P15_94367; ({ const Value t225634[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t225635[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_94368, undefined, t225635, uint32_t(1)); }), Value(false)}; invoke(t225633, NM(349), SITE(141040), t225634, uint32_t(5)); }); });
(void)({ const Value t225636 = P15_94367; ({ const Value t225637[] = {TX(13733), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t225638[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_94368, undefined, t225638, uint32_t(1)); })}; invoke(t225636, NM(39), SITE(141041), t225637, uint32_t(5)); }); });
(void)({ const Value t225639 = P15_94367; ({ const Value t225640[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t225641[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_94368, undefined, t225641, uint32_t(1)); })}; invoke(t225639, NM(476), SITE(141042), t225640, uint32_t(5)); }); });
if (hut8_94369) {
{
(void)({ const Value t225642 = P15_94367; ({ const Value t225643[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t225644[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_94368, undefined, t225644, uint32_t(1)); })}; invoke(t225642, NM(476), SITE(141043), t225643, uint32_t(5)); }); });
(void)({ const Value t225645 = P15_94367; ({ const Value t225646[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t225647[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_94368, undefined, t225647, uint32_t(1)); }), Value(false)}; invoke(t225645, NM(476), SITE(141044), t225646, uint32_t(6)); }); });
(void)({ const Value t225648 = P15_94367; ({ const Value t225649[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t225650[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_94368, undefined, t225650, uint32_t(1)); })}; invoke(t225648, NM(476), SITE(141045), t225649, uint32_t(5)); }); });
(void)({ const Value t225651 = P15_94367; ({ const Value t225652[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t225653[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_94368, undefined, t225653, uint32_t(1)); })}; invoke(t225651, NM(562), SITE(141046), t225652, uint32_t(2)); }); });
}
} else {
(void)({ const Value t225654 = P15_94367; ({ const Value t225655[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t225656[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_94368, undefined, t225656, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P15_94367, NM(302), SITE(141047))))))}; invoke(t225654, NM(210), SITE(141048), t225655, uint32_t(3)); }); });
}
Value t_94370 = ({ const Value t225657[] = {K2_94364}; call(G.hourOf_3893, undefined, t225657, uint32_t(1)); });
if (((less(t_94370, Value(5.5), 1) && less(t_94370, Value(22.0), 0)) && less(({ const Value t225658 = T6_94366; ({ const Value t225659[] = {Value(2.0)}; invoke(t225658, NM(61), SITE(141049), t225659, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t225660 = K2_94364; ({ const Value t225661[] = {add(get(q2_94365, NM(103), SITE(141050)), Value(0.4)), Value((num(get(q2_94365, NM(493), SITE(141051))) - 0.1)), ({ Obj* t225662 = object(3); copyInto(t225662, ({ const Value t225663 = K2_94364; ({ const Value t225664[] = {get(q2_94365, NM(495), SITE(141052))}; invoke(t225663, NM(631), SITE(141053), t225664, uint32_t(1)); }); })); t225662->put(NM(361), TX(1320)); t225662->put(NM(370), Value((-1.0))); Value{t225662}; })}; invoke(t225660, NM(505), SITE(141054), t225661, uint32_t(3)); }); });
}
return undefined;
}
// pilgrims 126455
Value w15778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94570 = c[0]; Value q2_94571 = c[1]; Value T6_94572 = c[2]; 
(void)({ const Value t226263[] = {K2_94570, q2_94571, T6_94572, Value((2.0 + double(i32((num(({ const Value t226264 = T6_94572; ({ const Value t226265[] = {Value(3.0)}; invoke(t226264, NM(61), SITE(141416), t226265, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w15779, "", 4, {K2_94570, q2_94571, T6_94572}, 2))}; call(G.walkers3_4055, undefined, t226263, uint32_t(7)); });
return undefined;
}
// canopy2 127308
Value w15873(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95153 = c[0]; Value n3_95154 = c[1]; Value z_95155 = c[2]; Value i0_95156 = c[3]; Value N8_95157 = c[4]; Value x02_95158 = c[5]; Value dx_95159 = c[6]; Value SP_95160 = c[7]; Value Y_95161 = c[8]; 
if (truthy(({ const bool t227939 = (less(z_95155, Value(480.0), 2) && less(z_95155, Value(95.0), 3)); !t227939 ? Value(t227939) : ({ const Value t227938 = get(({ Value t227936 = get(K2_95153, NM(646), SITE(142363)); element(t227936, get(K2_95153, NM(647), SITE(142364))); }), NM(1109), SITE(142365)); truthy(t227938) ? t227938 : get(({ Value t227937 = get(K2_95153, NM(646), SITE(142366)); element(t227937, get(K2_95153, NM(649), SITE(142367))); }), NM(1109), SITE(142368)); }); }))) {
(void)({ const Value t227940[] = {Value(function(w15874, "", 0, {K2_95153, n3_95154, z_95155, i0_95156, N8_95157, x02_95158, dx_95159, SP_95160, Y_95161}, 2))}; call(G.plain2_1087, undefined, t227940, uint32_t(1)); });
}
return undefined;
}
// b 130822
Value f16099(Value v_96134, Value d_96135, Value a2_96101, Value m3_96103, double y2_96131) { 
return ({ const Value t229438[] = {add(m3_96103, element(v_96134, 0.0)), element(v_96134, 1.0), add(Value(y2_96131), d_96135)}; call(a2_96101, undefined, t229438, uint32_t(3)); });
}
// plane 130911
Value w16117(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96253 = c[0]; Value sc_96254 = c[1]; Value L5_96255 = c[2]; Value i_96256 = c[3]; 
const Value t229654 = T6_96253; needObject(t229654); Value a2_96257 = get(t229654, NM(60), SITE(143482)); Value box11_96258 = get(t229654, NM(476), SITE(143483)); Value m3_96259 = get(i_96256, NM(103), SITE(143484)); Value W9_96260 = G.PLANE_1305; Value ochre_96261 = G.PLASTER_1323; Value white2_96262 = listed({Value(250.0), Value(246.0), Value(232.0)}); Value X_96263 = listed({get(W9_96260, NM(6), SITE(143485)), Value(6.4), Value(11.0), get(W9_96260, NM(390), SITE(143486))}); Value y_96266 = get(W9_96260, NM(176), SITE(143487));
for (Walk t229655(listed({Value((-1.0)), Value(1.0)})); t229655.next();) { Value e_96272 = t229655.now();
{
{ double n3_96275 = 0.0;
for (; (n3_96275 < 3.0); (n3_96275 = (n3_96275 + 1.0))) {
{
Value p_96276 = element(X_96263, n3_96275); Value q2_96277 = element(X_96263, (n3_96275 + 1.0)); const Value t229657 = listOf((less(e_96272, Value(0.0), 1) ? listed({p_96276, q2_96277}) : listed({q2_96277, p_96276}))); Value s2_96278 = element(t229657, 0.0); Value t_96279 = element(t229657, 1.0); Value S44_96280 = add(m3_96259, Value((num(e_96272) * num(s2_96278)))); Value V5_96281 = add(m3_96259, Value((num(e_96272) * num(t_96279))));
(void)({ const Value t229658 = L5_96255; ({ const Value t229659[] = {({ const Value t229660[] = {S44_96280, f16118(s2_96278, W9_96260), f16120(s2_96278, y_96266, W9_96260)}; call(a2_96257, undefined, t229660, uint32_t(3)); }), ({ const Value t229661[] = {S44_96280, f16119(s2_96278, W9_96260), f16120(s2_96278, y_96266, W9_96260)}; call(a2_96257, undefined, t229661, uint32_t(3)); }), ({ const Value t229662[] = {V5_96281, f16119(t_96279, W9_96260), f16120(t_96279, y_96266, W9_96260)}; call(a2_96257, undefined, t229662, uint32_t(3)); }), ({ const Value t229663[] = {V5_96281, f16118(t_96279, W9_96260), f16120(t_96279, y_96266, W9_96260)}; call(a2_96257, undefined, t229663, uint32_t(3)); }), ({ const Value t229664 = sc_96254; ({ const Value t229665[] = {ochre_96261}; invoke(t229664, NM(584), SITE(143488), t229665, uint32_t(1)); }); }), Value(3.0)}; invoke(t229658, NM(1749), SITE(143489), t229659, uint32_t(6)); }); });
(void)({ const Value t229666[] = {T6_96253, L5_96255, m3_96259, listed({listed({Value((num(e_96272) * num(t_96279))), f16118(t_96279, W9_96260)}), listed({Value((num(e_96272) * num(t_96279))), f16119(t_96279, W9_96260)}), listed({Value((num(e_96272) * num(s2_96278))), f16119(s2_96278, W9_96260)}), listed({Value((num(e_96272) * num(s2_96278))), f16118(s2_96278, W9_96260)})}), Value(function(w16121, "", 0, {y_96266}, 2)), ochre_96261, listed({Value((-num(get(W9_96260, NM(390), SITE(143490))))), get(W9_96260, NM(390), SITE(143491)), Value(6.4), Value(17.0)}), Value(10.0)}; call(G.soffit_4276, undefined, t229666, uint32_t(8)); });
(void)({ const Value t229667 = L5_96255; ({ const Value t229668[] = {({ const Value t229669[] = {V5_96281, f16118(t_96279, W9_96260), y_96266}; call(a2_96257, undefined, t229669, uint32_t(3)); }), ({ const Value t229670[] = {S44_96280, f16118(s2_96278, W9_96260), y_96266}; call(a2_96257, undefined, t229670, uint32_t(3)); }), ({ const Value t229671[] = {S44_96280, f16118(s2_96278, W9_96260), f16120(s2_96278, y_96266, W9_96260)}; call(a2_96257, undefined, t229671, uint32_t(3)); }), ({ const Value t229672[] = {V5_96281, f16118(t_96279, W9_96260), f16120(t_96279, y_96266, W9_96260)}; call(a2_96257, undefined, t229672, uint32_t(3)); }), ({ const Value t229673[] = {ochre_96261, Value(0.86)}; call(G.dim6_4271, undefined, t229673, uint32_t(2)); }), Value(3.0)}; invoke(t229667, NM(1749), SITE(143492), t229668, uint32_t(6)); }); });
(void)({ const Value t229674 = L5_96255; ({ const Value t229675[] = {({ const Value t229676[] = {V5_96281, Value((num(f16118(t_96279, W9_96260)) - 0.02)), add(y_96266, Value(0.1))}; call(a2_96257, undefined, t229676, uint32_t(3)); }), ({ const Value t229677[] = {S44_96280, Value((num(f16118(s2_96278, W9_96260)) - 0.02)), add(y_96266, Value(0.1))}; call(a2_96257, undefined, t229677, uint32_t(3)); }), ({ const Value t229678[] = {S44_96280, Value((num(f16118(s2_96278, W9_96260)) - 0.02)), add(y_96266, Value(0.2))}; call(a2_96257, undefined, t229678, uint32_t(3)); }), ({ const Value t229679[] = {V5_96281, Value((num(f16118(t_96279, W9_96260)) - 0.02)), add(y_96266, Value(0.2))}; call(a2_96257, undefined, t229679, uint32_t(3)); }), white2_96262, Value(3.0)}; invoke(t229674, NM(1749), SITE(143493), t229675, uint32_t(6)); }); });
(void)({ const Value t229680 = L5_96255; ({ const Value t229681[] = {({ const Value t229682[] = {S44_96280, f16119(s2_96278, W9_96260), y_96266}; call(a2_96257, undefined, t229682, uint32_t(3)); }), ({ const Value t229683[] = {V5_96281, f16119(t_96279, W9_96260), y_96266}; call(a2_96257, undefined, t229683, uint32_t(3)); }), ({ const Value t229684[] = {V5_96281, f16119(t_96279, W9_96260), f16120(t_96279, y_96266, W9_96260)}; call(a2_96257, undefined, t229684, uint32_t(3)); }), ({ const Value t229685[] = {S44_96280, f16119(s2_96278, W9_96260), f16120(s2_96278, y_96266, W9_96260)}; call(a2_96257, undefined, t229685, uint32_t(3)); }), ({ const Value t229686[] = {ochre_96261, Value(0.9)}; call(G.dim6_4271, undefined, t229686, uint32_t(2)); }), Value(3.0)}; invoke(t229680, NM(1749), SITE(143494), t229681, uint32_t(6)); }); });
}
} }
Value x_96273 = add(m3_96259, Value((num(e_96272) * num(get(W9_96260, NM(390), SITE(143495)))))); Value o_96274 = listed({f16118(get(W9_96260, NM(390), SITE(143496)), W9_96260), f16119(get(W9_96260, NM(390), SITE(143497)), W9_96260)});
(void)({ const Value t229687 = L5_96255; ({ Arr* t229688 = array(3); spread(t229688, (less(e_96272, Value(0.0), 0) ? listed({({ const Value t229689[] = {x_96273, element(o_96274, 0.0), y_96266}; call(a2_96257, undefined, t229689, uint32_t(3)); }), ({ const Value t229690[] = {x_96273, element(o_96274, 1.0), y_96266}; call(a2_96257, undefined, t229690, uint32_t(3)); }), ({ const Value t229691[] = {x_96273, element(o_96274, 1.0), add(y_96266, get(W9_96260, NM(278), SITE(143498)))}; call(a2_96257, undefined, t229691, uint32_t(3)); }), ({ const Value t229692[] = {x_96273, element(o_96274, 0.0), add(y_96266, get(W9_96260, NM(278), SITE(143499)))}; call(a2_96257, undefined, t229692, uint32_t(3)); })}) : listed({({ const Value t229693[] = {x_96273, element(o_96274, 1.0), y_96266}; call(a2_96257, undefined, t229693, uint32_t(3)); }), ({ const Value t229694[] = {x_96273, element(o_96274, 0.0), y_96266}; call(a2_96257, undefined, t229694, uint32_t(3)); }), ({ const Value t229695[] = {x_96273, element(o_96274, 0.0), add(y_96266, get(W9_96260, NM(278), SITE(143500)))}; call(a2_96257, undefined, t229695, uint32_t(3)); }), ({ const Value t229696[] = {x_96273, element(o_96274, 1.0), add(y_96266, get(W9_96260, NM(278), SITE(143501)))}; call(a2_96257, undefined, t229696, uint32_t(3)); })}))); t229688->push((less(e_96272, Value(0.0), 0) ? ochre_96261 : ({ const Value t229697[] = {ochre_96261, Value(0.7)}; call(G.dim6_4271, undefined, t229697, uint32_t(2)); }))); t229688->push(Value(3.0)); const Value t229688r = invoke(t229687, NM(1749), SITE(143502), t229688->a, uint32_t(t229688->n)); keep(t229688); t229688r; }); });
}
}
(void)({ const Value t229698[] = {Value((num(m3_96259) - num(get(W9_96260, NM(6), SITE(143503))))), add(m3_96259, get(W9_96260, NM(6), SITE(143504))), Value(6.4), Value(27.3), Value((num(y_96266) - 0.1)), add(y_96266, Value(1.7)), ochre_96261}; call(box11_96258, undefined, t229698, uint32_t(7)); });
(void)({ const Value t229699[] = {T6_96253, L5_96255, m3_96259, listed({listed({get(W9_96260, NM(6), SITE(143505)), Value(6.4)}), listed({get(W9_96260, NM(6), SITE(143506)), Value(27.3)}), listed({Value((-num(get(W9_96260, NM(6), SITE(143507))))), Value(27.3)}), listed({Value((-num(get(W9_96260, NM(6), SITE(143508))))), Value(6.4)})}), Value(function(w16122, "", 0, {y_96266}, 2)), ochre_96261, listed({Value((-num(get(W9_96260, NM(390), SITE(143509))))), get(W9_96260, NM(390), SITE(143510)), Value(4.8), Value(27.3)})}; call(G.soffit_4276, undefined, t229699, uint32_t(7)); });
for (Walk t229700(listed({Value((-num(get(W9_96260, NM(1097), SITE(143511))))), get(W9_96260, NM(1097), SITE(143512))})); t229700.next();) { Value x_96284 = t229700.now();
(void)({ const Value t229701[] = {Value((num(add(m3_96259, x_96284)) - 0.25)), add(add(m3_96259, x_96284), Value(0.25)), Value((G.P13_4270 - 0.25)), Value((G.P13_4270 + 0.25)), Value(0.15), Value((num(y_96266) - 0.1)), ochre_96261}; call(box11_96258, undefined, t229701, uint32_t(7)); });
}
(void)({ const Value t229702[] = {Value((num(m3_96259) - num(get(W9_96260, NM(6), SITE(143513))))), add(m3_96259, get(W9_96260, NM(6), SITE(143514))), Value(25.6), Value(27.3), Value(3.7), Value((num(y_96266) - 0.1)), ochre_96261}; call(box11_96258, undefined, t229702, uint32_t(7)); });
for (Walk t229703(listed({Value(0.35), Value(0.8), Value(1.25)})); t229703.next();) { Value h4_96285 = t229703.now();
(void)({ const Value t229704[] = {T6_96253, L5_96255, Value(((num(m3_96259) - num(get(W9_96260, NM(6), SITE(143515)))) - 0.03)), add(add(m3_96259, get(W9_96260, NM(6), SITE(143516))), Value(0.03)), Value(6.37), Value(27.3), add(y_96266, h4_96285), add(add(y_96266, h4_96285), Value(0.1)), white2_96262}; call(G.ring4_4284, undefined, t229704, uint32_t(9)); });
}
Value nose2_96267 = listed({listed({Value((-num(get(W9_96260, NM(6), SITE(143517))))), Value(6.4)}), listed({Value((-1.5)), Value(5.3)}), listed({Value(0.0), Value(4.8)}), listed({Value(1.5), Value(5.3)}), listed({get(W9_96260, NM(6), SITE(143518)), Value(6.4)})});
{ double n3_96286 = 0.0;
for (; (n3_96286 < 4.0); (n3_96286 = (n3_96286 + 1.0))) {
{
const Value t229706 = listOf(element(nose2_96267, n3_96286)); Value p_96287 = element(t229706, 0.0); Value o_96288 = element(t229706, 1.0); const Value t229707 = listOf(element(nose2_96267, (n3_96286 + 1.0))); Value q2_96289 = element(t229707, 0.0); Value r4_96290 = element(t229707, 1.0); Value k_96291 = ({ Value t229708 = listed({Value(0.98), Value(0.92), Value(0.84), Value(0.76)}); element(t229708, n3_96286); });
(void)f16123((-0.1), 1.7, ({ const Value t229709[] = {ochre_96261, k_96291}; call(G.dim6_4271, undefined, t229709, uint32_t(2)); }), MISSING, L5_96255, a2_96257, m3_96259, q2_96289, r4_96290, y_96266, p_96287, o_96288);
(void)f16123(0.85, 1.35, listed({Value(58.0), Value(72.0), Value(80.0)}), 0.02, L5_96255, a2_96257, m3_96259, q2_96289, r4_96290, y_96266, p_96287, o_96288);
(void)({ const Value t229710 = L5_96255; ({ const Value t229711[] = {({ const Value t229712[] = {add(m3_96259, p_96287), o_96288, add(y_96266, Value(1.7))}; call(a2_96257, undefined, t229712, uint32_t(3)); }), ({ const Value t229713[] = {add(m3_96259, p_96287), Value(6.4), add(y_96266, Value(1.7))}; call(a2_96257, undefined, t229713, uint32_t(3)); }), ({ const Value t229714[] = {add(m3_96259, q2_96289), Value(6.4), add(y_96266, Value(1.7))}; call(a2_96257, undefined, t229714, uint32_t(3)); }), ({ const Value t229715[] = {add(m3_96259, q2_96289), r4_96290, add(y_96266, Value(1.7))}; call(a2_96257, undefined, t229715, uint32_t(3)); }), ({ const Value t229716 = sc_96254; ({ const Value t229717[] = {ochre_96261}; invoke(t229716, NM(584), SITE(143519), t229717, uint32_t(1)); }); }), Value(3.0)}; invoke(t229710, NM(1749), SITE(143520), t229711, uint32_t(6)); }); });
(void)({ const Value t229718[] = {T6_96253, L5_96255, m3_96259, listed({listed({q2_96289, r4_96290}), listed({q2_96289, Value(6.4)}), listed({p_96287, Value(6.4)}), listed({p_96287, o_96288})}), Value(function(w16124, "", 0, {y_96266}, 2)), ochre_96261, listed({Value((-num(get(W9_96260, NM(390), SITE(143521))))), get(W9_96260, NM(390), SITE(143522)), Value(4.8), Value(27.3)})}; call(G.soffit_4276, undefined, t229718, uint32_t(7)); });
}
} }
Value c0_96268 = add(y_96266, Value(1.7)); Value c1_96269 = add(c0_96268, Value(2.0));
(void)({ const Value t229719[] = {Value((num(m3_96259) - 3.0)), add(m3_96259, Value(3.0)), Value(8.2), Value(14.0), c0_96268, c1_96269, ochre_96261}; call(box11_96258, undefined, t229719, uint32_t(7)); });
(void)({ const Value t229720[] = {T6_96253, L5_96255, Value((num(m3_96259) - 3.03)), add(m3_96259, Value(3.03)), Value(8.17), Value(12.6), add(c0_96268, Value(0.7)), add(c0_96268, Value(1.4)), listed({Value(58.0), Value(72.0), Value(80.0)})}; call(G.ring4_4284, undefined, t229720, uint32_t(9)); });
{

(void)({ Value t229721 = listed({Value((-3.04)), Value(8.16)}); f16125(t229721, listed({Value((-3.04)), Value(12.6)}), L5_96255, a2_96257, m3_96259, c0_96268); });
(void)({ Value t229722 = listed({Value(3.04), Value(8.16)}); f16125(t229722, listed({Value((-3.04)), Value(8.16)}), L5_96255, a2_96257, m3_96259, c0_96268); });
}
for (Walk t229723(listed({Value(0.45), Value(1.7)})); t229723.next();) { Value h4_96300 = t229723.now();
(void)({ const Value t229724[] = {T6_96253, L5_96255, Value((num(m3_96259) - 3.04)), add(m3_96259, Value(3.04)), Value(8.16), Value(14.0), add(c0_96268, h4_96300), add(add(c0_96268, h4_96300), Value(0.1)), white2_96262}; call(G.ring4_4284, undefined, t229724, uint32_t(9)); });
}
for (Walk t229725(listed({listed({Value(10.6), Value(15.4), Value(4.6)}), listed({Value(10.6), Value(14.2), Value(6.6)}), listed({Value(10.6), Value(12.6), Value(8.2)})})); t229725.next();) { const Value t229726 = listOf(t229725.now()); Value o0_96301 = element(t229726, 0.0); Value o1_96302 = element(t229726, 1.0); Value h4_96303 = element(t229726, 2.0);
(void)({ const Value t229727[] = {Value((num(m3_96259) - 0.7)), add(m3_96259, Value(0.7)), o0_96301, o1_96302, Value((num(c1_96269) - 0.1)), add(add(y_96266, h4_96303), Value(1.7)), ochre_96261}; call(box11_96258, undefined, t229727, uint32_t(7)); });
}
for (Walk t229728(listed({Value(10.9), Value(12.3)})); t229728.next();) { Value o_96304 = t229728.now();
(void)({ const Value t229729[] = {Value((num(m3_96259) - 0.05)), add(m3_96259, Value(0.05)), Value((num(o_96304) - 0.05)), add(o_96304, Value(0.05)), add(y_96266, Value(9.9)), add(y_96266, Value(11.8)), listed({Value(120.0), Value(116.0), Value(104.0)})}; call(box11_96258, undefined, t229729, uint32_t(7)); });
}
for (Walk t229730(listed({Value(11.5), Value(10.9)})); t229730.next();) { Value q2_96305 = t229730.now();
(void)({ const Value t229731 = L5_96255; ({ const Value t229732[] = {({ const Value t229733[] = {Value((num(m3_96259) - 0.72)), Value(10.6), Value((num(add(y_96266, q2_96305)) - 2.0))}; call(a2_96257, undefined, t229733, uint32_t(3)); }), ({ const Value t229734[] = {Value((num(m3_96259) - 0.72)), Value(12.6), Value((num(add(y_96266, q2_96305)) - 2.0))}; call(a2_96257, undefined, t229734, uint32_t(3)); }), ({ const Value t229735[] = {Value((num(m3_96259) - 0.72)), Value(12.6), Value((num(add(y_96266, q2_96305)) - 1.9))}; call(a2_96257, undefined, t229735, uint32_t(3)); }), ({ const Value t229736[] = {Value((num(m3_96259) - 0.72)), Value(10.6), Value((num(add(y_96266, q2_96305)) - 1.9))}; call(a2_96257, undefined, t229736, uint32_t(3)); }), listed({Value(224.0), Value(200.0), Value(150.0)}), Value(G.UNDER3_4273)}; invoke(t229731, NM(1749), SITE(143523), t229732, uint32_t(6)); }); });
}
return y_96266;
}
// closer 131487
Value w16159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96460 = c[0]; Value F6_96461 = c[1]; 
if (truthy(({ const bool t229964 = less(get(g_96460, NM(493), SITE(143641)), Value(200.0), 0); t229964 ? Value(t229964) : get(F6_96461, NM(258), SITE(143642)); }))) {
return get(g_96460, NM(493), SITE(143643));
}
Value c2_96462 = get(self, NM(186), SITE(143644)); Value w_96463 = get(c2_96462, NM(4), SITE(143645)); double a2_96464 = ({ Value t229965 = get(g_96460, NM(103), SITE(143646)); (num(t229965) - num(get(F6_96461, NM(295), SITE(143647)))); }); Value b_96465 = ({ Value t229966 = get(g_96460, NM(103), SITE(143648)); add(t229966, get(F6_96461, NM(295), SITE(143649))); });
if (truthy(({ const Value t229969 = ({ const Value t229967 = w_96463; ({ const Value t229968[] = {Value((a2_96464 - 900.0)), b_96465, TX(492)}; invoke(t229967, NM(100), SITE(143650), t229968, uint32_t(3)); }); }); ({ const Value t229970[] = {Value(function(w16160, "", 1, {Value(a2_96464)}, 2))}; invoke(t229969, NM(73), SITE(143651), t229970, uint32_t(1)); }); }))) {
return get(g_96460, NM(493), SITE(143652));
}
Value S44_96466 = ({ const Value t229975 = ({ const Value t229973 = ({ const Value t229971 = w_96463; ({ const Value t229972[] = {Value((a2_96464 - 100.0)), add(b_96465, Value(100.0)), TX(616)}; invoke(t229971, NM(100), SITE(143653), t229972, uint32_t(3)); }); }); ({ const Value t229974[] = {Value(function(w16161, "", 1, {g_96460}, 2))}; invoke(t229973, NM(70), SITE(143654), t229974, uint32_t(1)); }); }); ({ const Value t229976[] = {Value(function(w16162, "", 1, {c2_96462}, 2))}; invoke(t229975, NM(16), SITE(143655), t229976, uint32_t(1)); }); });
for (Walk t229977(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t229977.next();) { Value z_96475 = t229977.now();
if (((less(z_96475, Value((num(get(g_96460, NM(493), SITE(143656))) - 20.0)), 0) && !truthy(({ const Value t229978 = S44_96466; ({ const Value t229979[] = {Value(function(w16164, "", 1, {z_96475}, 2))}; invoke(t229978, NM(73), SITE(143657), t229979, uint32_t(1)); }); }))) && !f16163(z_96475, a2_96464, b_96465, c2_96462))) {
return z_96475;
}
}
return get(g_96460, NM(493), SITE(143658));
}
// bare 131583
Value w16178(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines7_96581 = c[0]; Value X_96582 = c[1]; Value z_96583 = c[2]; 
for (Walk t230147(lines7_96581); t230147.next();) { Value l_96584 = t230147.now();
if ((({ double t230148 = std::fabs((num(X_96582) - num(get(l_96584, NM(103), SITE(143767))))); (t230148 < (num(get(l_96584, NM(295), SITE(143768))) - 60.0)); }) && less(z_96583, Value(((num(get(l_96584, NM(493), SITE(143769))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// stall 132841
Value w16245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96985 = c[0]; Value d_96986 = c[1]; Value w_96987 = c[2]; Value c2_96988 = c[3]; Value t230681 = c[4]; if (t230681.undef()) t230681 = Value(object()); Value o_96989 = t230681; 
(void)({ const Value t230682 = self; ({ const Value t230683[] = {X_96985, d_96986}; invoke(t230682, NM(81), SITE(144096), t230683, uint32_t(2)); }); });
double y_96990 = 2.45; Value D11_96991 = add(d_96986, Value(2.2));
(void)({ const Value t230684 = self; ({ const Value t230685[] = {X_96985, add(X_96985, w_96987), Value(0.0), Value(2.2), D11_96991, ({ const Value t230686[] = {({ const Value t230687 = get(o_96989, NM(158), SITE(144097)); truthy(t230687) ? t230687 : get(G.C2_4379, NM(456), SITE(144098)); }), Value(0.55)}; call(G.dim10_4378, undefined, t230686, uint32_t(2)); })}; invoke(t230684, NM(621), SITE(144099), t230685, uint32_t(6)); }); });
(void)({ const Value t230688 = self; ({ const Value t230689[] = {X_96985, add(d_96986, Value(0.7)), D11_96991, Value(0.0), Value(2.3), ({ const Value t230690[] = {get(G.C2_4379, NM(456), SITE(144100)), Value(0.6)}; call(G.dim10_4378, undefined, t230690, uint32_t(2)); })}; invoke(t230688, NM(271), SITE(144101), t230689, uint32_t(6)); }); });
(void)({ const Value t230691 = self; ({ const Value t230692[] = {add(X_96985, w_96987), add(d_96986, Value(0.7)), D11_96991, Value(0.0), Value(2.3), ({ const Value t230693[] = {get(G.C2_4379, NM(456), SITE(144102)), Value(0.66)}; call(G.dim10_4378, undefined, t230693, uint32_t(2)); })}; invoke(t230691, NM(271), SITE(144103), t230692, uint32_t(6)); }); });
(void)({ const Value t230694 = self; ({ const Value t230695[] = {add(X_96985, Value((num(w_96987) * (0.3 + (0.4 * num(({ const Value t230696 = self; invoke(t230696, NM(61), SITE(144104), nullptr, uint32_t(0)); }))))))), add(d_96986, Value(1.35)), Value(0.4)}; invoke(t230694, NM(1778), SITE(144105), t230695, uint32_t(3)); }); });
(void)({ const Value t230697 = self; ({ const Value t230698[] = {X_96985, add(X_96985, w_96987), d_96986, add(d_96986, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t230699 = get(o_96989, NM(149), SITE(144106)); truthy(t230699) ? t230699 : get(G.C2_4379, NM(53), SITE(144107)); })}; invoke(t230697, NM(476), SITE(144108), t230698, uint32_t(7)); }); });
Value l_96992 = ({ const Value t230700 = get(o_96989, NM(1121), SITE(144109)); truthy(t230700) ? t230700 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_96993 = Jmax(3.0, Jround((num(w_96987) / 0.55)));
{ double i_96996 = 0.0;
for (; (i_96996 < m3_96993); (i_96996 = (i_96996 + 1.0))) {
(void)({ const Value t230702 = self; ({ const Value t230703[] = {add(X_96985, Value((((i_96996 + 0.12) * num(w_96987)) / m3_96993))), add(X_96985, Value((((i_96996 + 0.88) * num(w_96987)) / m3_96993))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t230704 = self; invoke(t230704, NM(61), SITE(144110), nullptr, uint32_t(0)); }))))), add(d_96986, Value(0.2)), ({ const Value t230705 = self; ({ const Value t230706[] = {l_96992}; invoke(t230705, NM(1128), SITE(144111), t230706, uint32_t(1)); }); })}; invoke(t230702, NM(621), SITE(144112), t230703, uint32_t(6)); }); });
} }
double k_96994 = Jmax(4.0, Jround((num(w_96987) / 0.5))); Value c22_96995 = ({ const Value t230708 = get(o_96989, NM(1801), SITE(144113)); truthy(t230708) ? t230708 : ({ const Value t230707[] = {get(G.C2_4379, NM(1618), SITE(144114)), Value(1.02)}; call(G.dim10_4378, undefined, t230707, uint32_t(2)); }); });
{ double i_96997 = 0.0;
for (; (i_96997 < k_96994); (i_96997 = (i_96997 + 1.0))) {
{
double a2_96998 = ({ double t230711 = (num(X_96985) - 0.15); (t230711 + (({ Value t230710 = add(w_96987, Value(0.3)); (num(t230710) * i_96997); }) / k_96994)); }); double b_96999 = ({ double t230713 = (num(X_96985) - 0.15); (t230713 + (({ Value t230712 = add(w_96987, Value(0.3)); (num(t230712) * (i_96997 + 1.0)); }) / k_96994)); });
(void)({ const Value t230714 = self; ({ const Value t230715[] = {Value(a2_96998), Value(b_96999), Value((num(d_96986) - 0.7)), D11_96991, Value((y_96990 - 0.35)), Value((y_96990 + 0.45)), (truthy(double(i32(i_96997) & i32(1.0))) ? c2_96988 : c22_96995)}; invoke(t230714, NM(700), SITE(144115), t230715, uint32_t(7)); }); });
(void)({ const Value t230716 = self; ({ const Value t230717[] = {Value(a2_96998), Value(b_96999), Value((y_96990 - 0.55)), Value((y_96990 - 0.34)), Value((num(d_96986) - 0.7)), ({ const Value t230718[] = {(truthy(double(i32(i_96997) & i32(1.0))) ? c2_96988 : c22_96995), Value(0.85)}; call(G.dim10_4378, undefined, t230718, uint32_t(2)); })}; invoke(t230716, NM(621), SITE(144116), t230717, uint32_t(6)); }); });
}
} }
(void)({ const Value t230719 = self; ({ const Value t230720[] = {add(X_96985, Value(0.3)), Value((num(add(X_96985, w_96987)) - 0.3)), Value(1.92), Value(1.98), add(d_96986, Value(0.3)), ({ const Value t230721 = get(o_96989, NM(189), SITE(144117)); truthy(t230721) ? t230721 : get(G.C2_4379, NM(133), SITE(144118)); }), Value(2.0)}; invoke(t230719, NM(621), SITE(144119), t230720, uint32_t(7)); }); });
(void)({ const Value t230722 = get(self, NM(197), SITE(144120)); ({ const Value t230723[] = {made(SHAPE(2251), {add(X_96985, Value((num(w_96987) / 2.0))), add(d_96986, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t230722, NM(2), SITE(144121), t230723, uint32_t(1)); }); });
return undefined;
}
// tea 133237
Value w16283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97298 = c[0]; Value d_97299 = c[1]; Value c2_97300 = c[2]; 
(void)({ const Value t231321 = self; ({ const Value t231322[] = {X_97298, d_97299, Value(2.6), c2_97300, made(SHAPE(2254), {listed({listed({Value(196.0), Value(190.0), Value(172.0)}), listed({Value(150.0), Value(96.0), Value(56.0)}), listed({Value(186.0), Value(142.0), Value(70.0)})}), listed({Value(138.0), Value(96.0), Value(70.0)})})}; invoke(t231321, NM(1839), SITE(144385), t231322, uint32_t(5)); }); });
(void)({ const Value t231323 = self; ({ const Value t231324[] = {add(X_97298, Value(0.6)), Value(1.18), Value(0.2), add(d_97299, Value(0.16)), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t231323, NM(349), SITE(144386), t231324, uint32_t(5)); }); });
(void)({ const Value t231325 = self; ({ const Value t231326[] = {add(X_97298, Value(0.78)), Value(1.2), add(d_97299, Value(0.16)), add(X_97298, Value(0.98)), Value(1.32), add(d_97299, Value(0.16)), Value(0.05), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t231325, NM(146), SITE(144387), t231326, uint32_t(8)); }); });
{ double i_97301 = 0.0;
for (; (i_97301 < 4.0); (i_97301 = (i_97301 + 1.0))) {
(void)({ const Value t231328 = self; ({ const Value t231329[] = {({ Value t231330 = add(X_97298, Value(1.4)); add(t231330, Value((i_97301 * 0.16))); }), ({ Value t231331 = add(X_97298, Value(1.5)); add(t231331, Value((i_97301 * 0.16))); }), Value(0.97), Value(1.1), add(d_97299, Value(0.1)), listed({Value(176.0), Value(112.0), Value(62.0)})}; invoke(t231328, NM(621), SITE(144388), t231329, uint32_t(6)); }); });
} }
(void)({ const Value t231332 = get(self, NM(1919), SITE(144389)); ({ const Value t231333[] = {made(SHAPE(2253), {add(X_97298, Value(0.62)), add(d_97299, Value(0.2)), Value(1.4), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(0.3), Value(0.1), Value(1.2)})}; invoke(t231332, NM(2), SITE(144390), t231333, uint32_t(1)); }); });
return undefined;
}
// odds 133435
Value w16303(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97441 = c[0]; Value a2_97442 = c[1]; Value b_97443 = c[2]; 
Box* MAKE_97452 = box();
Value g_97444 = get(get(K2_97441, NM(1902), SITE(144531)), NM(359), SITE(144532)); Value lime_97445 = listed({Value(212.0), Value(208.0), Value(196.0)}); Value bam_97446 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value S44_97447 = add(get(K2_97441, NM(103), SITE(144533)), Value(2.0));

MAKE_97452->v = made(SHAPE(2255), {Value(function(w16309, "straw", 2, {K2_97441, a2_97442, b_97443, g_97444, S44_97447}, 2)), Value(function(w16311, "tyres", 2, {lime_97445, K2_97441, a2_97442, b_97443, g_97444, S44_97447}, 2)), Value(function(w16313, "drums", 2, {lime_97445, K2_97441, g_97444, a2_97442, b_97443, S44_97447}, 2)), Value(function(w16315, "bags", 2, {K2_97441, a2_97442, b_97443, g_97444, S44_97447}, 2)), Value(function(w16317, "bamboo", 2, {K2_97441, bam_97446, a2_97442, b_97443, g_97444, S44_97447}, 2)), Value(function(w16319, "rope", 2, {K2_97441, lime_97445, a2_97442, b_97443, g_97444, S44_97447, bam_97446}, 2)), Value(function(w16321, "bricks", 2, {K2_97441, a2_97442, b_97443, g_97444, S44_97447}, 2)), Value(function(w16323, "cloth", 2, {K2_97441, a2_97442, b_97443, g_97444, S44_97447, bam_97446}, 2)), Value(function(w16325, "cart", 2, {Value(reinterpret_cast<uint64_t>(MAKE_97452), 0), K2_97441, a2_97442, b_97443, g_97444, S44_97447}, 2))});
for (Walk t231626(({ const Value t231628[] = {get(K2_97441, NM(103), SITE(144534))}; call(G.runs3_4389, undefined, t231628, uint32_t(1)); })); t231626.next();) { const Value t231627 = listOf(t231626.now()); Value A3_97566 = element(t231627, 0.0); Value B14_97567 = element(t231627, 1.0); Value kind3_97568 = element(t231627, 2.0);
if ((less(B14_97567, a2_97442, 1) && less(A3_97566, b_97443, 0))) {
(void)({ const Value t231629 = MAKE_97452->v; const Value t231630 = element(t231629, kind3_97568); ({ const Value t231631[] = {A3_97566, B14_97567}; call(t231630, t231629, t231631, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t231633 = ({ const Value t231632 = g_97444; !truthy(t231632) ? t231632 : Value(less(element(g_97444, 0.0), a2_97442, 3)); }); !truthy(t231633) ? t231633 : Value(less(element(g_97444, 0.0), b_97443, 0)); }))) {
for (Walk t231634(listed({Value((num(element(g_97444, 0.0)) - 0.1)), add(element(g_97444, 1.0), Value(0.1))})); t231634.next();) { Value X_97569 = t231634.now();
{
(void)f16307(X_97569, 0.3, 2.3, MISSING, K2_97441, bam_97446);
(void)({ const Value t231635 = K2_97441; ({ const Value t231636[] = {listed({listed({X_97569, Value(1.9), Value(0.28)}), listed({add(X_97569, Value(0.5)), Value(2.05), Value(0.28)}), listed({add(X_97569, Value(0.5)), Value(2.05), Value(0.28)}), listed({X_97569, Value(2.25), Value(0.28)})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t231635, NM(169), SITE(144535), t231636, uint32_t(2)); }); });
}
}
}
return undefined;
}
// build 133632
Value w16336(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97629 = c[0]; Value X_97630 = c[1]; Value near15_97631 = c[2]; Value s2_97632 = c[3]; 
Value n3_97633 = get(K2_97629, NM(126), SITE(144637));
if (truthy(get(get(K2_97629, NM(1902), SITE(144638)), NM(90), SITE(144639)))) {
{
(void)({ const Value t231915 = K2_97629; ({ const Value t231916[] = {add(X_97630, Value(12.0)), Value(30.0)}; invoke(t231915, NM(81), SITE(144640), t231916, uint32_t(2)); }); });
(void)({ const Value t231917 = K2_97629; ({ const Value t231918[] = {Value((num(X_97630) - 4.0)), add(X_97630, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t231917, NM(700), SITE(144641), t231918, uint32_t(7)); }); });
(void)({ const Value t231919 = K2_97629; ({ const Value t231920[] = {Value((num(X_97630) - 4.0)), add(X_97630, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t231919, NM(700), SITE(144642), t231920, uint32_t(7)); }); });
(void)({ const Value t231921 = K2_97629; ({ const Value t231922[] = {Value((num(X_97630) - 4.0)), add(X_97630, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t231921, NM(700), SITE(144643), t231922, uint32_t(7)); }); });
if (less(near15_97631, Value(0.3), 1)) {
{ double i_97634 = 0.0;
for (; ({ double t231924 = i_97634; (t231924 < (9.0 * num(near15_97631))); }); (i_97634 = (i_97634 + 1.0))) {
{
Value u_97635 = ({ const Value t231925 = K2_97629; invoke(t231925, NM(61), SITE(144644), nullptr, uint32_t(0)); }); double d_97636 = (27.5 + (8.0 * num(u_97635)));
(void)({ const Value t231926 = K2_97629; ({ const Value t231927[] = {add(X_97630, Value((25.0 * num(({ const Value t231928 = K2_97629; invoke(t231928, NM(61), SITE(144645), nullptr, uint32_t(0)); }))))), Value(d_97636), Value((0.1 + ((4.9 * (d_97636 - 26.0)) / 10.0))), Value(1.0)}; invoke(t231926, NM(1778), SITE(144646), t231927, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_97632, Value(0.0), 0)) {
{
if (equal(n3_97633, Value((-1.0)))) {
{
(void)({ const Value t231929 = K2_97629; ({ const Value t231930[] = {add(X_97630, Value(8.0)), Value(9.0)}; invoke(t231929, NM(81), SITE(144647), t231930, uint32_t(2)); }); });
(void)({ const Value t231931 = K2_97629; ({ const Value t231932[] = {add(X_97630, Value(1.0)), add(X_97630, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_4379, NM(1834), SITE(144648))}; invoke(t231931, NM(476), SITE(144649), t231932, uint32_t(7)); }); });
(void)({ const Value t231933 = K2_97629; ({ const Value t231934[] = {add(X_97630, Value(5.0)), add(X_97630, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_4379, NM(1834), SITE(144650))}; invoke(t231933, NM(476), SITE(144651), t231934, uint32_t(7)); }); });
(void)({ const Value t231935 = K2_97629; ({ const Value t231936[] = {add(X_97630, Value(4.4)), add(X_97630, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t231935, NM(476), SITE(144652), t231936, uint32_t(7)); }); });
(void)({ const Value t231937 = K2_97629; ({ const Value t231938[] = {add(X_97630, Value(4.7)), add(X_97630, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_4379, NM(228), SITE(144653))}; invoke(t231937, NM(621), SITE(144654), t231938, uint32_t(6)); }); });
{ double i_97637 = 1.0;
for (; (i_97637 < 5.0); (i_97637 = (i_97637 + 1.0))) {
(void)({ const Value t231940 = K2_97629; ({ const Value t231941[] = {Value((num(({ Value t231942 = add(X_97630, Value(4.7)); add(t231942, Value((i_97637 * 1.52))); })) - 0.05)), add(({ Value t231943 = add(X_97630, Value(4.7)); add(t231943, Value((i_97637 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_4379, NM(1834), SITE(144655))}; invoke(t231940, NM(621), SITE(144656), t231941, uint32_t(6)); }); });
} }
(void)({ const Value t231944 = K2_97629; ({ const Value t231945[] = {add(X_97630, Value(4.0)), add(X_97630, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t231946[] = {get(G.C2_4379, NM(65), SITE(144657)), Value(1.6)}; call(G.dim10_4378, undefined, t231946, uint32_t(2)); })}; invoke(t231944, NM(476), SITE(144658), t231945, uint32_t(7)); }); });
{ double i_97638 = 0.0;
for (; (i_97638 < 4.0); (i_97638 = (i_97638 + 1.0))) {
(void)({ const Value t231948 = K2_97629; ({ const Value t231949[] = {({ Value t231950 = add(X_97630, Value(2.2)); add(t231950, Value((i_97638 * 3.8))); }), ({ Value t231951 = add(X_97630, Value(4.0)); add(t231951, Value((i_97638 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_4379, NM(228), SITE(144659))}; invoke(t231948, NM(621), SITE(144660), t231949, uint32_t(6)); }); });
} }
(void)({ const Value t231952 = K2_97629; ({ const Value t231953[] = {add(X_97630, Value(21.0)), Value(9.0)}; invoke(t231952, NM(1212), SITE(144661), t231953, uint32_t(2)); }); });
(void)({ const Value t231954 = K2_97629; ({ const Value t231955[] = {X_97630, add(X_97630, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t231954, NM(1837), SITE(144662), t231955, uint32_t(4)); }); });
}
} else {
if (equal(n3_97633, Value(2.0))) {
{
(void)({ const Value t231956 = K2_97629; ({ const Value t231957[] = {add(X_97630, Value(12.0)), Value(14.0)}; invoke(t231956, NM(81), SITE(144663), t231957, uint32_t(2)); }); });
Value a2_97639 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_97640 = 0.0;
for (; (i_97640 < 4.0); (i_97640 = (i_97640 + 1.0))) {
{
Value L5_97641 = element(a2_97639, i_97640); Value M7_97642 = element(a2_97639, (i_97640 + 1.0)); Value Q6_97643 = element(a2_97639, (8.0 - i_97640)); Value P15_97644 = element(a2_97639, (7.0 - i_97640));
(void)({ const Value t231959 = K2_97629; ({ const Value t231960[] = {listed({listed({add(X_97630, element(L5_97641, 0.0)), element(L5_97641, 1.0), Value(14.0)}), listed({add(X_97630, element(Q6_97643, 0.0)), element(Q6_97643, 1.0), Value(14.0)}), listed({add(X_97630, element(P15_97644, 0.0)), element(P15_97644, 1.0), Value(14.0)}), listed({add(X_97630, element(M7_97642, 0.0)), element(M7_97642, 1.0), Value(14.0)})}), ({ const Value t231961[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_97640)))}; call(G.dim10_4378, undefined, t231961, uint32_t(2)); })}; invoke(t231959, NM(169), SITE(144664), t231960, uint32_t(2)); }); });
}
} }
(void)({ const Value t231962 = K2_97629; ({ const Value t231963[] = {add(X_97630, Value(3.4)), add(X_97630, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t231962, NM(621), SITE(144665), t231963, uint32_t(6)); }); });
{ double i_97645 = 0.0;
for (; (i_97645 < 3.0); (i_97645 = (i_97645 + 1.0))) {
(void)({ const Value t231965 = K2_97629; ({ const Value t231966[] = {({ Value t231967 = add(X_97630, Value(3.4)); add(t231967, Value((i_97645 * 1.6))); }), ({ Value t231968 = add(X_97630, Value(4.9)); add(t231968, Value((i_97645 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t231965, NM(621), SITE(144666), t231966, uint32_t(6)); }); });
} }
{ double i_97646 = 0.0;
for (; (i_97646 < 8.0); (i_97646 = (i_97646 + 1.0))) {
{
Value L5_97647 = element(a2_97639, i_97646); Value M7_97648 = element(a2_97639, (i_97646 + 1.0));
(void)({ const Value t231970 = K2_97629; ({ const Value t231971[] = {listed({listed({add(X_97630, element(L5_97647, 0.0)), element(L5_97647, 1.0), Value(14.0)}), listed({add(X_97630, element(M7_97648, 0.0)), element(M7_97648, 1.0), Value(14.0)}), listed({add(X_97630, element(M7_97648, 0.0)), element(M7_97648, 1.0), Value(30.0)}), listed({add(X_97630, element(L5_97647, 0.0)), element(L5_97647, 1.0), Value(30.0)})}), ({ const Value t231972[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_97646)))}; call(G.dim10_4378, undefined, t231972, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231970, NM(169), SITE(144667), t231971, uint32_t(4)); }); });
}
} }
(void)({ const Value t231973 = K2_97629; ({ const Value t231974[] = {add(X_97630, Value(9.0)), Value(12.0), ({ const Value t231975 = K2_97629; ({ const Value t231976[] = {G.CARS3_4382}; invoke(t231975, NM(1128), SITE(144668), t231976, uint32_t(1)); }); })}; invoke(t231973, NM(1137), SITE(144669), t231974, uint32_t(3)); }); });
(void)({ const Value t231977 = K2_97629; ({ const Value t231978[] = {X_97630, add(X_97630, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t231977, NM(1837), SITE(144670), t231978, uint32_t(4)); }); });
}
} else {
(void)({ const Value t231979[] = {K2_97629, X_97630, near15_97631, s2_97632, made(SHAPE(1767), {Value(1.0)})}; call(G.fields_8051, undefined, t231979, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t231980[] = {K2_97629, X_97630, near15_97631, s2_97632, made(SHAPE(1767), {Value(2.0)})}; call(G.fields_8051, undefined, t231980, uint32_t(5)); });
}
if ((Jmod(num(n3_97633), 2.0) == 0.0)) {
(void)({ const Value t231981 = K2_97629; ({ const Value t231982[] = {Value((num(X_97630) - 2.6)), Value(3.0)}; invoke(t231981, NM(3400), SITE(144671), t231982, uint32_t(2)); }); });
}
if ((Jmod(num(n3_97633), 3.0) == 1.0)) {
(void)({ const Value t231983 = K2_97629; ({ const Value t231984[] = {add(X_97630, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t231985 = K2_97629; ({ const Value t231986[] = {listed({get(G.C2_4379, NM(1656), SITE(144672)), get(G.C2_4379, NM(24), SITE(144673)), get(G.C2_4379, NM(1840), SITE(144674))})}; invoke(t231985, NM(1128), SITE(144675), t231986, uint32_t(1)); }); }), get(G.C2_4379, NM(613), SITE(144676))}; invoke(t231983, NM(3401), SITE(144677), t231984, uint32_t(5)); }); });
}
return undefined;
}
// function 134101
Value w16359(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97732 = c.fn->held_()[0]; const Value PAINTS2_97742 = c.fn->held_()[1];  Value q2_97782 = c[0]; 
(void)({ const Value t232773 = K2_97732; ({ const Value t232774[] = {add(q2_97782, Value(1.0)), Value(3.0)}; invoke(t232773, NM(81), SITE(145082), t232774, uint32_t(2)); }); });
(void)({ const Value t232775 = K2_97732; ({ const Value t232776[] = {q2_97782, add(q2_97782, Value(2.2)), Value(3.0), Value(3.5), Value(0.42), Value(0.48), ({ const Value t232777[] = {element(PAINTS2_97742, 1.0), Value(0.9)}; call(G.dim10_4378, undefined, t232777, uint32_t(2)); })}; invoke(t232775, NM(476), SITE(145083), t232776, uint32_t(7)); }); });
for (Walk t232778(listed({Value(0.2), Value(2.0)})); t232778.next();) { Value e_97783 = t232778.now();
(void)({ const Value t232779 = K2_97732; ({ const Value t232780[] = {Value((num(add(q2_97782, e_97783)) - 0.12)), add(add(q2_97782, e_97783), Value(0.12)), Value(3.05), Value(3.45), Value(0.0), Value(0.42), listed({Value(152.0), Value(86.0), Value(62.0)})}; invoke(t232779, NM(476), SITE(145084), t232780, uint32_t(7)); }); });
}
(void)({ const Value t232781 = K2_97732; ({ const Value t232782[] = {add(q2_97782, Value(0.6)), Value(3.2), Value(0.46), Value(1.0), Value(5.0)}; invoke(t232781, NM(1778), SITE(145085), t232782, uint32_t(5)); }); });
(void)({ const Value t232783 = K2_97732; ({ const Value t232784[] = {add(q2_97782, Value(1.6)), Value(3.2), Value(0.46), Value(1.0), Value(14.0)}; invoke(t232783, NM(1778), SITE(145086), t232784, uint32_t(5)); }); });
return undefined;
}
// function 134125
Value w16364(const Call& c) { (void)c;   const Value K2_97732 = c.fn->held_()[0]; const Value SHEET4_97740 = c.fn->held_()[1];  Value a2_97790 = c[0]; 
return ({ const Value t232805 = K2_97732; ({ const Value t232806[] = {a2_97790, Value(3.2), ({ const Value t232807 = K2_97732; ({ const Value t232808[] = {SHEET4_97740}; invoke(t232807, NM(1128), SITE(145097), t232808, uint32_t(1)); }); })}; invoke(t232805, NM(1671), SITE(145098), t232806, uint32_t(3)); }); });
}
// make 135734
Value w16443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98117 = c[0]; Value out10_98118 = c[1]; Value D11_98119 = c[2]; const Value t233520 = c[3]; needObject(t233520); Value tun_98120 = get(t233520, NM(1793), SITE(145563)); Value bri_98121 = get(t233520, NM(1810), SITE(145564)); Value town2_98122 = get(t233520, NM(487), SITE(145565)); 
Value w_98123 = get(sc_98117, NM(4), SITE(145566)); Value land2_98124 = get(sc_98117, NM(104), SITE(145567)); Value S03_98125 = get(out10_98118, NM(103), SITE(145568)); Value len3_98126 = get(out10_98118, NM(85), SITE(145569)); Value K2_98127 = ({ const Value t233521 = self; ({ const Value t233522[] = {add(S03_98125, Value((num(len3_98126) / 2.0)))}; invoke(t233521, NM(391), SITE(145570), t233522, uint32_t(1)); }); });
if (!truthy(K2_98127)) {
return undefined;
}
(void)({ const double t233523 = 0.0; set(self, NM(126), Value(t233523), SITE(145571)); t233523; });
Value LEAFS2_98129 = ({ const Value t233524 = get(K2_98127, NM(1489), SITE(145572)); truthy(t233524) ? t233524 : Value(object()); }); double warm16_98130 = (1.0 - num(({ const Value t233525 = get(K2_98127, NM(294), SITE(145573)); truthy(t233525) ? t233525 : Value(0.0); }))); Value autumn2_98131 = ({ const Value t233526 = get(K2_98127, NM(583), SITE(145574)); truthy(t233526) ? t233526 : Value(0.0); }); Value all6_98133 = Value(array());

for (Walk t233527(listed({Value((-1.0)), Value(1.0)})); t233527.next();) { Value side8_98142 = t233527.now();
{ double m3_98143 = 0.0;
for (; less(Value(m3_98143), len3_98126, 0); (void)(m3_98143 = (m3_98143 + 1.0))) {
{
Value s2_98144 = add(S03_98125, Value(m3_98143)); const Value t233531 = listOf(({ const Value t233529 = w_98123; ({ const Value t233530[] = {s2_98144}; invoke(t233529, NM(684), SITE(145575), t233530, uint32_t(1)); }); })); Value a2_98145 = element(t233531, 0.0); Value b_98146 = element(t233531, 1.0); Value t_98147 = element(t233531, 2.0); Value id_98148 = (less(({ const Value t233532[] = {get(w_98123, NM(492), SITE(145576)), Value(77.0), s2_98144}; call(G.hash_268, undefined, t233532, uint32_t(3)); }), t_98147, 0) ? b_98146 : a2_98145); Value R6_98149 = element(get(land2_98124, NM(646), SITE(145577)), id_98148);
if (truthy(({ const Value t233546 = ({ const Value t233540 = ({ const Value t233539 = ({ const bool t233536 = !truthy(R6_98149); t233536 ? Value(t233536) : ({ const Value t233535 = ({ const Value t233534 = get(R6_98149, NM(487), SITE(145578)); truthy(t233534) ? t233534 : ({ const Value t233533 = get(R6_98149, NM(1695), SITE(145579)); !truthy(t233533) ? t233533 : Value(!truthy(get(R6_98149, NM(724), SITE(145580)))); }); }); !truthy(t233535) ? t233535 : Value(!truthy(get(R6_98149, NM(142), SITE(145581)))); }); }); truthy(t233539) ? t233539 : ({ const Value t233537 = town2_98122; ({ const Value t233538[] = {Value(function(w16449, "", 1, {s2_98144}, 2))}; invoke(t233537, NM(73), SITE(145582), t233538, uint32_t(1)); }); }); }); truthy(t233540) ? t233540 : Value(!f16445(s2_98144, tun_98120, bri_98121)); }); truthy(t233546) ? t233546 : ({ Value t233542; t233542 = ({ const Value t233543 = land2_98124; const Value t233544 = get(t233543, NM(634), SITE(145583)); if (t233544.none()) goto L233541; ({ const Value t233545[] = {w_98123, s2_98144}; call(t233544, t233543, t233545, uint32_t(2)); }); }); L233541: t233542; }); }))) {
continue;
}
bool arid_98150 = !!truthy(get(R6_98149, NM(744), SITE(145584))); bool bald_98151 = !!truthy(get(R6_98149, NM(1387), SITE(145585))); bool stony_98152 = ((!!truthy(get(R6_98149, NM(1547), SITE(145586))) || arid_98150) || bald_98151); Value up6_98153 = ({ const Value t233547 = w_98123; ({ const Value t233548[] = {s2_98144}; invoke(t233547, NM(42), SITE(145587), t233548, uint32_t(1)); }); }); Value g0_98154 = ({ const Value t233549[] = {get(get(w_98123, NM(104), SITE(145588)), NM(80), SITE(145589)), ({ const Value t233550 = sc_98117; ({ const Value t233551[] = {f16444(get(R6_98149, NM(640), SITE(145590)), sc_98117)}; invoke(t233550, NM(628), SITE(145591), t233551, uint32_t(1)); }); }), get(sc_98117, NM(614), SITE(145592)), up6_98153}; call(G.straw2_1510, undefined, t233549, uint32_t(4)); }); Value leaf4_98155 = ({ const Value t233552[] = {get(get(w_98123, NM(104), SITE(145593)), NM(80), SITE(145594)), ({ const Value t233553 = sc_98117; ({ const Value t233554[] = {({ const Value t233555 = f16444(get(R6_98149, NM(1529), SITE(145595)), sc_98117); truthy(t233555) ? t233555 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t233553, NM(628), SITE(145596), t233554, uint32_t(1)); }); }), get(sc_98117, NM(614), SITE(145597)), up6_98153}; call(G.straw2_1510, undefined, t233552, uint32_t(4)); }); Value rock3_98156 = ({ const Value t233556 = f16444(get(R6_98149, NM(619), SITE(145598)), sc_98117); truthy(t233556) ? t233556 : listed({Value(118.0), Value(110.0), Value(100.0)}); }); bool mow_98157 = ((equal(get(get(w_98123, NM(104), SITE(145599)), NM(80), SITE(145600)), TX(56)) || equal(get(get(w_98123, NM(104), SITE(145601)), NM(80), SITE(145602)), TX(49))) && !stony_98152);
Box* p_98158 = box(null);
Value cut3_98159 = (truthy(({ const Value t233558 = get(land2_98124, NM(615), SITE(145603)); !truthy(t233558) ? t233558 : Value(!truthy(get(get(w_98123, NM(104), SITE(145604)), NM(1064), SITE(145605)))); })) ? ({ const Value t233557[] = {w_98123, s2_98144}; call(G.front5_4344, undefined, t233557, uint32_t(2)); }) : null); Value bay4_98160 = ({ const Value t233563 = ({ Value t233560; t233560 = ({ const Value t233561 = get(sc_98117, NM(271), SITE(145606)); if (t233561.none()) goto L233559; ({ const Value t233562[] = {s2_98144, side8_98142}; invoke(t233561, NM(1500), SITE(145607), t233562, uint32_t(2)); }); }); L233559: t233560; }); truthy(t233563) ? t233563 : Value(0.0); });

Value rice3_98163 = (truthy(get(R6_98149, NM(1668), SITE(145610))) ? get(({ const Value t233564 = sc_98117; ({ const Value t233565[] = {s2_98144, add(({ const Value t233566[] = {w_98123, s2_98144, side8_98142}; call(G.tarAt_1498, undefined, t233566, uint32_t(3)); }), Value(6.0)), up6_98153, side8_98142}; invoke(t233564, NM(1787), SITE(145608), t233565, uint32_t(4)); }); }), NM(586), SITE(145609)) : null); Value wood5_98164 = f833(w_98123, s2_98144, side8_98142); bool sownto_98165 = !!truthy(f2057(w_98123, s2_98144, side8_98142)); bool shrubby_98166 = !!truthy(({ const Value t233567[] = {w_98123, s2_98144}; call(G.shrubsAt_1502, undefined, t233567, uint32_t(2)); }));
if (truthy(({ const Value t233570 = ({ const Value t233569 = ({ const Value t233568 = rice3_98163; !truthy(t233568) ? t233568 : Value(!truthy(get(rice3_98163, NM(855), SITE(145611)))); }); !truthy(t233569) ? t233569 : Value(!truthy(get(rice3_98163, NM(754), SITE(145612)))); }); !truthy(t233570) ? t233570 : Value((warm16_98130 > 0.3)); }))) {
{ Box* i_98180 = box(Value(0.0));
for (bool t233571 = false;; t233571 = true) { if (t233571) { i_98180 = box(i_98180->v); (i_98180->v = Value((num(i_98180->v) + 1.0)));
 } if (!less(i_98180->v, Value(11.0), 0)) break;
{
Value k_98181 = ({ const Value t233572[] = {get(w_98123, NM(492), SITE(145613)), add(Value(6210.0), i_98180->v), s2_98144, side8_98142}; call(G.hash_268, undefined, t233572, uint32_t(4)); });
(void)({ Value t233580 = ({ Value t233573 = add(Value(5.3), i_98180->v); add(t233573, Value((0.25 * num(k_98181)))); }); Value t233581 = add(Value(6210.0), i_98180->v); Value t233582 = ({ const Value t233574 = self; ({ const Value t233575[] = {Value(0.0), Value(double(i32(double(i32((num(k_98181) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t233574, NM(1180), SITE(145614), t233575, uint32_t(2)); }); }); double t233583 = (0.42 + (0.16 * num(k_98181))); f16451(t233580, num(t233581), t233582, Value(t233583), ({ const Value t233576 = sc_98117; ({ const Value t233577[] = {({ const Value t233578 = get(rice3_98163, NM(186), SITE(145615)); ({ const Value t233579[] = {Value(function(w16452, "", 1, {w_98123, Value(reinterpret_cast<uint64_t>(i_98180), 0), s2_98144, side8_98142}, 2))}; invoke(t233578, NM(16), SITE(145616), t233579, uint32_t(1)); }); }), Value(0.7)}; invoke(t233576, NM(584), SITE(145617), t233577, uint32_t(2)); }); }), 0.8, w_98123, s2_98144, side8_98142, all6_98133, bay4_98160, cut3_98159, sc_98117, out10_98118, p_98158); });
}
} }
}
if (truthy(({ const Value t233585 = ({ const Value t233584 = rice3_98163; !truthy(t233584) ? t233584 : Value(!truthy(get(rice3_98163, NM(855), SITE(145618)))); }); !truthy(t233585) ? t233585 : Value((warm16_98130 > 0.3)); }))) {
{ double i_98183 = 0.0;
for (; (i_98183 < 4.0); (i_98183 = (i_98183 + 1.0))) {
{
Value k_98184 = ({ const Value t233587[] = {get(w_98123, NM(492), SITE(145619)), Value((6250.0 + i_98183)), s2_98144, side8_98142}; call(G.hash_268, undefined, t233587, uint32_t(4)); });
(void)({ double t233594 = ({ double t233588 = (4.1 + (0.42 * i_98183)); (t233588 + (0.3 * num(k_98184))); }); double t233595 = (6250.0 + i_98183); Value t233596 = ({ const Value t233589 = self; ({ const Value t233590[] = {Value(double(i32(i_98183) & i32(1.0))), Value(double(i32(double(i32((num(k_98184) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t233589, NM(1180), SITE(145620), t233590, uint32_t(2)); }); }); double t233597 = (0.5 + (0.3 * num(k_98184))); f16451(Value(t233594), t233595, t233596, Value(t233597), ({ const Value t233591 = sc_98117; ({ const Value t233592[] = {({ const Value t233593[] = {leaf4_98155, (less(k_98184, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value(0.2)}; call(G.mixc10_4469, undefined, t233593, uint32_t(3)); }), Value(0.7)}; invoke(t233591, NM(584), SITE(145621), t233592, uint32_t(2)); }); }), 1.0, w_98123, s2_98144, side8_98142, all6_98133, bay4_98160, cut3_98159, sc_98117, out10_98118, p_98158); });
}
} }
}
if (!bald_98151) {
{ double i_98185 = 0.0; double n3_98186 = (arid_98150 ? 3.0 : 16.0);
for (; (i_98185 < n3_98186); (i_98185 = (i_98185 + 1.0))) {
{
Value r4_98187 = ({ const Value t233599[] = {get(w_98123, NM(492), SITE(145622)), Value((6000.0 + i_98185)), s2_98144, side8_98142}; call(G.hash_268, undefined, t233599, uint32_t(4)); });
if (less(r4_98187, Value(({ double t233603 = ((arid_98150 ? 0.6 : (stony_98152 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t233600[] = {get(sc_98117, NM(613), SITE(145623)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t233600, uint32_t(3)); }))))); (t233603 * (0.85 + (0.5 * num(({ const Value t233601[] = {get(w_98123, NM(492), SITE(145624)), add(Value(6010.0), side8_98142), Value(({ double t233602 = (num(s2_98144) / 23.0); (t233602 + i_98185); }))}; call(G.noise_269, undefined, t233601, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_98188 = (i_98185 >= (arid_98150 ? 2.0 : 11.0)); Value u0_98189 = ({ const Value t233604[] = {get(w_98123, NM(492), SITE(145625)), Value((6200.0 + i_98185)), s2_98144, side8_98142}; call(G.hash_268, undefined, t233604, uint32_t(4)); }); double d_98190 = (rim4_98188 ? (0.12 + (2.3 * num(u0_98189))) : (0.1 + ((arid_98150 ? 13.0 : 16.0) * Jpow(num(u0_98189), 2.0)))); Value wild3_98191 = ({ const Value t233605[] = {Value(((d_98190 - 2.0) / 5.0))}; call(G.clamp4_264, undefined, t233605, uint32_t(1)); }); Value paddy_98192 = ({ const Value t233607 = ({ const Value t233606 = rice3_98163; !truthy(t233606) ? t233606 : Value((d_98190 > 4.9)); }); truthy(t233607) ? t233607 : Value((sownto_98165 && (d_98190 > 6.0))); });
if (truthy(({ const Value t233610 = ({ const Value t233608 = paddy_98192; truthy(t233608) ? t233608 : Value((less(Value(d_98190), add(wood5_98164, Value(1.0)), 1) && less(r4_98187, Value(0.3), 1))); }); truthy(t233610) ? t233610 : Value((shrubby_98166 && less(({ const Value t233609[] = {get(w_98123, NM(492), SITE(145626)), Value((6046.0 + i_98185)), s2_98144, side8_98142}; call(G.hash_268, undefined, t233609, uint32_t(4)); }), Value(0.34), 1))); }))) {
continue;
}
double T6_98193 = ((({ double t233612 = (0.16 + (0.24 * Jpow(num(({ const Value t233611[] = {get(w_98123, NM(492), SITE(145627)), Value((6030.0 + i_98185)), s2_98144, side8_98142}; call(G.hash_268, undefined, t233611, uint32_t(4)); })), 1.5))); (t233612 * (1.0 + (1.1 * num(wild3_98191)))); }) * (rim4_98188 ? 0.62 : 1.0)) * (arid_98150 ? 1.15 : 1.0)); double kind3_98194 = (arid_98150 ? 1.0 : ((less(wild3_98191, Value(0.5), 1) && less(({ const Value t233614[] = {get(w_98123, NM(492), SITE(145629)), Value((6035.0 + i_98185)), s2_98144}; call(G.hash_268, undefined, t233614, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t233613[] = {get(w_98123, NM(492), SITE(145628)), Value((6036.0 + i_98185)), s2_98144}; call(G.hash_268, undefined, t233613, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_98195 = ({ const Value t233615[] = {get(w_98123, NM(492), SITE(145630)), Value((6040.0 + i_98185)), s2_98144, side8_98142}; call(G.hash_268, undefined, t233615, uint32_t(4)); });
if (((mow_98157 && (d_98190 > 3.2)) && less(({ const Value t233616[] = {get(w_98123, NM(492), SITE(145631)), Value((6045.0 + i_98185)), s2_98144, side8_98142}; call(G.hash_268, undefined, t233616, uint32_t(4)); }), Value(0.72), 0))) {
continue;
}
(void)({ double t233624 = i_98185; Value t233625 = ({ const Value t233617 = self; ({ const Value t233618[] = {Value(kind3_98194), Value(double(i32(double(i32((num(tone3_98195) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t233617, NM(1180), SITE(145632), t233618, uint32_t(2)); }); }); f16451(Value(d_98190), t233624, t233625, Value(T6_98193), ({ const Value t233619 = sc_98117; ({ const Value t233620[] = {({ const Value t233621[] = {({ const Value t233622[] = {((mow_98157 && (d_98190 < 3.2)) ? ({ const Value t233623[] = {leaf4_98155, listed({Value(158.0), Value(152.0), Value(84.0)}), Value((0.18 * warm16_98130))}; call(G.mixc10_4469, undefined, t233623, uint32_t(3)); }) : leaf4_98155), g0_98154, Value((0.22 + (0.25 * num(tone3_98195))))}; call(G.mixc10_4469, undefined, t233622, uint32_t(3)); }), (less(tone3_98195, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_98195, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc10_4469, undefined, t233621, uint32_t(3)); }), Value(0.7)}; invoke(t233619, NM(584), SITE(145633), t233620, uint32_t(2)); }); }), 1.0, w_98123, s2_98144, side8_98142, all6_98133, bay4_98160, cut3_98159, sc_98117, out10_98118, p_98158); });
}
} }
}
if ((((((!arid_98150 && !bald_98151) && (warm16_98130 > 0.3)) && less(autumn2_98131, Value(0.7), 0)) && less(get(sc_98117, NM(613), SITE(145634)), Value(0.1), 0)) && ({ Value t233630 = ({ const Value t233626[] = {get(w_98123, NM(492), SITE(145635)), Value(6050.0), s2_98144, side8_98142}; call(G.hash_268, undefined, t233626, uint32_t(4)); }); less(t233630, Value(({ double t233629 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t233627[] = {get(w_98123, NM(492), SITE(145636)), add(Value(6051.0), side8_98142), Value((num(s2_98144) / 60.0))}; call(G.noise_269, undefined, t233627, uint32_t(3)); }))))); (t233629 * num(({ const Value t233628 = get(R6_98149, NM(1406), SITE(145637)); !t233628.none() ? t233628 : Value(1.0); }))); })), 0); }))) {
(void)({ double t233639 = (0.4 + (7.0 * num(({ const Value t233631[] = {get(w_98123, NM(492), SITE(145638)), Value(6052.0), s2_98144, side8_98142}; call(G.hash_268, undefined, t233631, uint32_t(4)); })))); Value t233640 = ({ const Value t233632 = self; ({ const Value t233633[] = {Value(double(i32(num(s2_98144)) & i32(3.0)))}; invoke(t233632, NM(2912), SITE(145639), t233633, uint32_t(1)); }); }); double t233641 = (0.3 + (0.25 * num(({ const Value t233634[] = {get(w_98123, NM(492), SITE(145640)), Value(6053.0), s2_98144, side8_98142}; call(G.hash_268, undefined, t233634, uint32_t(4)); })))); f16451(Value(t233639), 8.0, t233640, Value(t233641), ({ Value t233638 = G.BLOOM2_4470; element(t233638, double(i32(num(({ double t233637 = ((num(({ const Value t233635[] = {get(w_98123, NM(492), SITE(145641)), Value(728.0), Value((num(s2_98144) / 90.0))}; call(G.noise_269, undefined, t233635, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t233637), ({ const Value t233636[] = {get(w_98123, NM(492), SITE(145642)), Value(6054.0), s2_98144}; call(G.hash_268, undefined, t233636, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_98123, s2_98144, side8_98142, all6_98133, bay4_98160, cut3_98159, sc_98117, out10_98118, p_98158); });
}
if (((arid_98150 && (warm16_98130 > 0.3)) && less(({ const Value t233642[] = {get(w_98123, NM(492), SITE(145643)), Value(6055.0), s2_98144, side8_98142}; call(G.hash_268, undefined, t233642, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t233647 = (1.0 + (8.0 * num(({ const Value t233643[] = {get(w_98123, NM(492), SITE(145644)), Value(6052.0), s2_98144, side8_98142}; call(G.hash_268, undefined, t233643, uint32_t(4)); })))); Value t233648 = ({ const Value t233644 = self; ({ const Value t233645[] = {Value(double(i32(num(s2_98144)) & i32(3.0)))}; invoke(t233644, NM(2912), SITE(145645), t233645, uint32_t(1)); }); }); f16451(Value(t233647), 8.0, t233648, Value(0.25), ({ Value t233646 = G.DESERT_4471; element(t233646, double(i32(num(s2_98144)) & i32(1.0))); }), 0.9, w_98123, s2_98144, side8_98142, all6_98133, bay4_98160, cut3_98159, sc_98117, out10_98118, p_98158); });
}
{ double i_98196 = 0.0; double n3_98197 = (stony_98152 ? 2.0 : 1.0);
for (; (i_98196 < n3_98197); (i_98196 = (i_98196 + 1.0))) {
{
Value r4_98198 = ({ const Value t233650[] = {get(w_98123, NM(492), SITE(145646)), Value((6060.0 + i_98196)), s2_98144, side8_98142}; call(G.hash_268, undefined, t233650, uint32_t(4)); });
if (less(r4_98198, Value((stony_98152 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_98199 = ({ const Value t233651[] = {get(w_98123, NM(492), SITE(145647)), Value((6061.0 + i_98196)), s2_98144, side8_98142}; call(G.hash_268, undefined, t233651, uint32_t(4)); }); double h4_98200 = (0.035 + ((stony_98152 ? 0.3 : 0.12) * Jpow(num(u_98199), 4.0)));
(void)({ double t233658 = ((0.15 + (12.0 * Jpow(num(({ const Value t233652[] = {get(w_98123, NM(492), SITE(145648)), Value((6062.0 + i_98196)), s2_98144, side8_98142}; call(G.hash_268, undefined, t233652, uint32_t(4)); })), 1.7))) + (h4_98200 * 2.0)); double t233659 = (10.0 + i_98196); Value t233660 = ({ const Value t233653 = self; ({ const Value t233654[] = {Value(double(i32(double(i32((num(u_98199) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t233653, NM(1104), SITE(145649), t233654, uint32_t(1)); }); }); f16451(Value(t233658), t233659, t233660, Value(h4_98200), ({ const Value t233655 = sc_98117; ({ const Value t233656[] = {({ const Value t233657[] = {rock3_98156, g0_98154, Value((0.3 + (0.2 * num(r4_98198))))}; call(G.mixc10_4469, undefined, t233657, uint32_t(3)); }), Value(0.85)}; invoke(t233655, NM(584), SITE(145650), t233656, uint32_t(2)); }); }), 0.0, w_98123, s2_98144, side8_98142, all6_98133, bay4_98160, cut3_98159, sc_98117, out10_98118, p_98158); });
}
} }
if (truthy(get(R6_98149, NM(450), SITE(145651)))) {
{ double i_98201 = 0.0;
for (; ({ double t233662 = i_98201; less(Value(t233662), lengthOf(get(R6_98149, NM(450), SITE(145652)), SITE(145653)), 0); }); (i_98201 = (i_98201 + 1.0))) {
{
const Value t233664 = listOf(({ Value t233663 = get(R6_98149, NM(450), SITE(145654)); element(t233663, i_98201); })); Value name_98202 = element(t233664, 0.0); Value lo_98203 = element(t233664, 1.0); Value hi_98204 = element(t233664, 2.0); Value share9_98205 = element(t233664, 3.0); Value col_98206 = element(t233664, 4.0);
if (equal(name_98202, TX(542))) {
continue;
}
Value r4_98207 = ({ const Value t233665[] = {get(w_98123, NM(492), SITE(145655)), Value((6070.0 + i_98201)), s2_98144, side8_98142}; call(G.hash_268, undefined, t233665, uint32_t(4)); });
if (less(r4_98207, Value(({ double t233668 = (num(share9_98205) * 0.42); (t233668 * (0.65 + (1.3 * num(({ const Value t233666[] = {get(w_98123, NM(492), SITE(145656)), Value(758.0), Value(({ double t233667 = (num(s2_98144) / 9.0); (t233667 + (i_98201 * 3.3)); }))}; call(G.noise_269, undefined, t233666, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_98208 = ({ const Value t233669[] = {get(w_98123, NM(492), SITE(145657)), Value((6080.0 + i_98201)), s2_98144, side8_98142}; call(G.hash_268, undefined, t233669, uint32_t(4)); }); Value h4_98209 = ({ const Value t233670[] = {lo_98203, hi_98204, ({ const Value t233671[] = {get(w_98123, NM(492), SITE(145658)), Value((6081.0 + i_98201)), s2_98144, side8_98142}; call(G.hash_268, undefined, t233671, uint32_t(4)); })}; call(G.mix3_265, undefined, t233670, uint32_t(3)); });
if (truthy(({ const Value t233675 = ({ const Value t233672 = rice3_98163; truthy(t233672) ? t233672 : Value(sownto_98165); }); !truthy(t233675) ? t233675 : Value(({ Value t233674 = ({ Value t233673 = add(Value(1.3), h4_98209); add(t233673, Value((15.0 * Jpow(num(u_98208), 1.3)))); }); less(t233674, Value((truthy(rice3_98163) ? 4.4 : 5.8)), 1); })); }))) {
continue;
}
(void)({ Value t233686 = ({ Value t233676 = add(Value(1.3), h4_98209); add(t233676, Value((15.0 * Jpow(num(u_98208), 1.3)))); }); double t233687 = (14.0 + i_98201); Value t233688 = ({ const Value t233677 = self; ({ const Value t233678[] = {K2_98127, name_98202, Value(double(i32(double(i32((num(r4_98207) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t233677, NM(3420), SITE(145659), t233678, uint32_t(3)); }); }); Value t233689 = ({ const Value t233679 = sc_98117; ({ const Value t233680[] = {({ const Value t233683 = ({ const Value t233682 = ({ const Value t233681 = f16444(col_98206, sc_98117); truthy(t233681) ? t233681 : element(LEAFS2_98129, name_98202); }); truthy(t233682) ? t233682 : get(LEAFS2_98129, NM(1101), SITE(145660)); }); truthy(t233683) ? t233683 : leaf4_98155; }), Value(0.8)}; invoke(t233679, NM(584), SITE(145661), t233680, uint32_t(2)); }); }); f16451(t233686, t233687, t233688, h4_98209, t233689, (truthy(({ const Value t233684 = regex(TX(13882), ""); ({ const Value t233685[] = {name_98202}; invoke(t233684, NM(72), SITE(145662), t233685, uint32_t(1)); }); })) ? 0.0 : 0.6), w_98123, s2_98144, side8_98142, all6_98133, bay4_98160, cut3_98159, sc_98117, out10_98118, p_98158); });
}
} }
}
}
} }
}
(void)({ const Value t233690 = all6_98133; ({ const Value t233691[] = {Value(function(w16453, "", 2, {}, 2))}; invoke(t233690, NM(78), SITE(145663), t233691, uint32_t(1)); }); });
for (Walk t233692(all6_98133); t233692.next();) { const Value t233693 = listOf(t233692.now()); Value s2_98212 = element(t233693, 0.0); Value e_98213 = element(t233693, 2.0); Value q2_98214 = element(t233693, 3.0); Value h4_98215 = element(t233693, 4.0); Value col_98216 = element(t233693, 5.0); Value sway2_98217 = element(t233693, 6.0); Value fl_98218 = element(t233693, 7.0);
{
Value c2_98219 = ({ const Value t233694 = self; ({ const Value t233695[] = {sc_98117, s2_98212}; invoke(t233694, NM(370), SITE(145664), t233695, uint32_t(2)); }); });
(void)({ const Value t233696 = self; ({ const Value t233697[] = {element(e_98213, 0.0), element(e_98213, 1.0), element(e_98213, 2.0), element(c2_98219, 0.0), element(c2_98219, 1.0), q2_98214, h4_98215, col_98216, sway2_98217, fl_98218}; invoke(t233696, NM(716), SITE(145665), t233697, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1468), SITE(145666)))) {
{
(void)({ const bool t233698 = false; set(self, NM(1468), Value(t233698), SITE(145667)); t233698; });
(void)({ const Value t233699 = get(self, NM(522), SITE(145668)); ({ const Value t233700[] = {get(self, NM(1434), SITE(145669))}; invoke(t233699, NM(3386), SITE(145670), t233700, uint32_t(1)); }); });
}
}
(void)({ const Value t233705 = (truthy(get(self, NM(126), SITE(145677))) ? ({ const Value t233701 = get(self, NM(522), SITE(145671)); ({ const Value t233702[] = {TX(85), ({ const Value t233704 = ({ const Value t233703[] = {get(self, NM(129), SITE(145672)), Value(0.0), Value((num(get(self, NM(126), SITE(145673))) * 24.0))}; construct(global(NM(77), SITE(145674)), t233703, uint32_t(3)); }); invoke(t233704, NM(74), SITE(145675), nullptr, uint32_t(0)); })}; invoke(t233701, NM(1889), SITE(145676), t233702, uint32_t(2)); }); }) : null); set(out10_98118, NM(1049), t233705, SITE(145678)); t233705; });
return undefined;
}
// function 135764
Value w16452(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98123 = c.fn->held_()[0]; Box* i_98180 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_98144 = c.fn->held_()[2]; const Value side8_98142 = c.fn->held_()[3];  Value v_98182 = c[0]; 
return Value((num(v_98182) * (0.9 + (0.3 * num(({ const Value t233731[] = {get(w_98123, NM(492), SITE(145708)), add(Value(6230.0), i_98180->v), s2_98144, side8_98142}; call(G.hash_268, undefined, t233731, uint32_t(4)); }))))));
}
// bore2 136005
Value w16493(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_98329 = c.fn->held_()[0]; Box* kit5_98344 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_98392 = c[0]; Value b_98393 = c[1]; 
Value x_98394 = a2_98392;
for (Walk t234000(({ const Value t234002 = ({ Arr* t234001 = array(1); spread(t234001, get(M7_98329, NM(3332), SITE(145956))); Value{t234001}; }); ({ const Value t234003[] = {Value(function(w16494, "", 2, {}, 2))}; invoke(t234002, NM(78), SITE(145957), t234003, uint32_t(1)); }); })); t234000.next();) { Value q2_98397 = t234000.now();
if (((!equal(get(q2_98397, NM(83), SITE(145958)), TX(273)) && ({ Value t234004 = get(q2_98397, NM(129), SITE(145959)); less(t234004, x_98394, 1); })) && less(get(q2_98397, NM(60), SITE(145960)), b_98393, 0))) {
{
(void)({ const Value t234005 = self; ({ const Value t234006[] = {kit5_98344->v, get(M7_98329, NM(174), SITE(145961)), x_98394, Value(Jmin(num(b_98393), num(get(q2_98397, NM(60), SITE(145962)))))}; invoke(t234005, NM(1987), SITE(145963), t234006, uint32_t(4)); }); });
(void)(x_98394 = Value(({ Value t234007 = x_98394; Jmax(num(t234007), num(get(q2_98397, NM(129), SITE(145964)))); })));
}
}
}
(void)({ const Value t234008 = self; ({ const Value t234009[] = {kit5_98344->v, get(M7_98329, NM(174), SITE(145965)), x_98394, b_98393}; invoke(t234008, NM(1987), SITE(145966), t234009, uint32_t(4)); }); });
return undefined;
}
// hoop 136121
Value f16527(double s2_98516, double wide4_98517, double d_98518, Value q2_98519, Value side8_98520, double kind3_98521, Value F6_98448, double N8_98461, Value L5_98447, Value pt_98449, Value A3_98459) { if (missing(kind3_98521)) kind3_98521 = 18.0; 
Value f3_98522 = ({ const Value t234200[] = {Value(s2_98516)}; call(F6_98448, undefined, t234200, uint32_t(1)); }); Value g_98523 = ({ const Value t234201[] = {Value((s2_98516 + wide4_98517))}; call(F6_98448, undefined, t234201, uint32_t(1)); }); Value h4_98524 = add(get(f3_98522, NM(1788), SITE(146058)), Value(1.4));
{ double j_98525 = 0.0;
for (; (j_98525 < N8_98461); (j_98525 = (j_98525 + 1.0))) {
{
double u_98526 = (j_98525 / N8_98461); double v_98527 = ((j_98525 + 1.0) / N8_98461);
(void)({ const Value t234203 = L5_98447; ({ const Value t234204[] = {f16508(f3_98522, Value(u_98526), Value(d_98518), pt_98449, A3_98459), f16508(g_98523, Value(u_98526), Value(d_98518), pt_98449, A3_98459), f16508(g_98523, Value(v_98527), Value(d_98518), pt_98449, A3_98459), f16508(f3_98522, Value(v_98527), Value(d_98518), pt_98449, A3_98459), q2_98519, Value(kind3_98521)}; invoke(t234203, NM(1749), SITE(146059), t234204, uint32_t(6)); }); });
if (truthy(side8_98520)) {
(void)({ const Value t234205 = L5_98447; ({ const Value t234206[] = {f16508(f3_98522, Value(u_98526), Value(0.0), pt_98449, A3_98459), f16508(f3_98522, Value(u_98526), Value(d_98518), pt_98449, A3_98459), f16508(f3_98522, Value(v_98527), Value(d_98518), pt_98449, A3_98459), f16508(f3_98522, Value(v_98527), Value(0.0), pt_98449, A3_98459), side8_98520, Value(kind3_98521)}; invoke(t234205, NM(1749), SITE(146060), t234206, uint32_t(6)); }); });
}
}
} }
for (Walk t234207(listed({listed({Value((-8.3)), Value(1.0)}), listed({h4_98524, Value((-1.0))})})); t234207.next();) { const Value t234208 = listOf(t234207.now()); Value o_98528 = element(t234208, 0.0); Value i_98529 = element(t234208, 1.0);
{
(void)({ const Value t234209 = L5_98447; ({ const Value t234210[] = {({ const Value t234211[] = {f3_98522, add(o_98528, Value((num(i_98529) * d_98518))), Value(0.2)}; call(pt_98449, undefined, t234211, uint32_t(3)); }), ({ const Value t234212[] = {g_98523, add(o_98528, Value((num(i_98529) * d_98518))), Value(0.2)}; call(pt_98449, undefined, t234212, uint32_t(3)); }), ({ const Value t234213[] = {g_98523, add(o_98528, Value((num(i_98529) * d_98518))), Value(3.2)}; call(pt_98449, undefined, t234213, uint32_t(3)); }), ({ const Value t234214[] = {f3_98522, add(o_98528, Value((num(i_98529) * d_98518))), Value(3.2)}; call(pt_98449, undefined, t234214, uint32_t(3)); }), q2_98519, Value(kind3_98521)}; invoke(t234209, NM(1749), SITE(146061), t234210, uint32_t(6)); }); });
if (truthy(side8_98520)) {
(void)({ const Value t234215 = L5_98447; ({ const Value t234216[] = {({ const Value t234217[] = {f3_98522, o_98528, Value(0.2)}; call(pt_98449, undefined, t234217, uint32_t(3)); }), ({ const Value t234218[] = {f3_98522, add(o_98528, Value((num(i_98529) * d_98518))), Value(0.2)}; call(pt_98449, undefined, t234218, uint32_t(3)); }), ({ const Value t234219[] = {f3_98522, add(o_98528, Value((num(i_98529) * d_98518))), Value(3.2)}; call(pt_98449, undefined, t234219, uint32_t(3)); }), ({ const Value t234220[] = {f3_98522, o_98528, Value(3.2)}; call(pt_98449, undefined, t234220, uint32_t(3)); }), side8_98520, Value(kind3_98521)}; invoke(t234215, NM(1749), SITE(146062), t234216, uint32_t(6)); }); });
}
}
}
return undefined;
}
// stale 136708
Value w16682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_99364 = c[0]; 
return Value((std::fabs(({ Value t235328 = ({ const Value t235324 = get(i_99364, NM(126), SITE(146699)); !t235324.none() ? t235324 : Value(0.0); }); (num(t235328) - num(({ const Value t235327 = ({ const Value t235325 = self; ({ const Value t235326[] = {get(i_99364, NM(477), SITE(146700))}; invoke(t235325, NM(3436), SITE(146701), t235326, uint32_t(1)); }); }); !t235327.none() ? t235327 : Value(0.0); }))); })) > 0.05));
}
// japan 140546
Value w16874(const Call& c) { (void)c;     Value c2_100088 = c[0]; 
double mid6_100089 = (num(({ Value t236746 = get(c2_100088, NM(486), SITE(147849)); add(t236746, get(c2_100088, NM(101), SITE(147850))); })) / 2.0); Value l_100090 = Value(array());
if (truthy(get(get(c2_100088, NM(329), SITE(147851)), NM(1759), SITE(147852)))) {
(void)({ const Value t236747 = l_100090; ({ const Value t236748[] = {listed({Value(mid6_100089), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w16875, "", 1, {Value(mid6_100089)}, 2))})}; invoke(t236747, NM(2), SITE(147853), t236748, uint32_t(1)); }); });
}
if (truthy(get(get(c2_100088, NM(329), SITE(147854)), NM(1769), SITE(147855)))) {
(void)({ const Value t236749 = l_100090; ({ const Value t236750[] = {listed({Value(mid6_100089), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w16876, "", 1, {Value(mid6_100089)}, 2))})}; invoke(t236749, NM(2), SITE(147856), t236750, uint32_t(1)); }); });
}
if (truthy(get(get(c2_100088, NM(329), SITE(147857)), NM(1770), SITE(147858)))) {
{
Value X_100093 = ({ Value t236752 = get(c2_100088, NM(486), SITE(147859)); add(t236752, Value((({ Value t236751 = get(c2_100088, NM(101), SITE(147860)); (num(t236751) - num(get(c2_100088, NM(486), SITE(147861)))); }) * 0.46))); });
(void)({ const Value t236753 = l_100090; ({ const Value t236754[] = {listed({X_100093, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w16877, "", 1, {X_100093}, 2)), Value(0.0)})}; invoke(t236753, NM(2), SITE(147862), t236754, uint32_t(1)); }); });
}
}
return l_100090;
}
// right 140956
Value w16916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100197 = c[0]; Value z_100198 = c[1]; 
Value h4_100199 = ({ const Value t237099 = self; ({ const Value t237100[] = {X_100197, z_100198}; invoke(t237099, NM(3466), SITE(148157), t237100, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(148159)), NM(482), SITE(148160))) ? ({ const Value t237101 = self; ({ const Value t237102[] = {X_100197, Value((num(z_100198) - 45.0)), h4_100199}; invoke(t237101, NM(3462), SITE(148158), t237102, uint32_t(3)); }); }) : h4_100199);
}
// f0 141122
Value w16936(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_100346 = c.fn->held_()[0]; const Value z_100348 = c.fn->held_()[1];  Value X_100362 = c[0]; 
return (less(side8_100346, Value(0.0), 0) ? ({ const Value t237383 = self; ({ const Value t237384[] = {X_100362, z_100348}; invoke(t237383, NM(12), SITE(148342), t237384, uint32_t(2)); }); }) : ({ const Value t237385 = self; ({ const Value t237386[] = {X_100362, z_100348}; invoke(t237385, NM(595), SITE(148343), t237386, uint32_t(2)); }); }));
}
// sheet 141309
Value w16958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100498 = c[0]; Value side8_100499 = c[1]; Value o_100500 = c[2]; Value X_100501 = c[3]; 
double d_100502 = (num(o_100500) - num((less(side8_100499, Value(0.0), 0) ? get(p_100498, NM(1784), SITE(148584)) : get(p_100498, NM(1785), SITE(148585))))); double k_100503 = std::floor((num(X_100501) / G.PIECE_4679)); Value D11_100504 = ({ const Value t237653 = self; ({ const Value t237654[] = {Value(k_100503)}; invoke(t237653, NM(3476), SITE(148586), t237654, uint32_t(1)); }); }); double N8_100505 = (num(lengthOf(D11_100504, SITE(148587))) - 1.0);
if (((d_100502 <= 0.0) || less(Value(d_100502), element(D11_100504, N8_100505), 3))) {
{
Value q2_100525 = (equal(X_100501, get(p_100498, NM(103), SITE(148588))) ? p_100498 : ({ Obj* t237655 = object(2); copyInto(t237655, p_100498); t237655->put(NM(103), X_100501); Value{t237655}; }));
return ({ const Value t237656 = self; ({ const Value t237657[] = {q2_100525, side8_100499, o_100500, ({ const Value t237658 = self; ({ const Value t237659[] = {p_100498, Value((num(side8_100499) * num(o_100500)))}; invoke(t237658, NM(1807), SITE(148589), t237659, uint32_t(2)); }); })}; invoke(t237656, NM(989), SITE(148590), t237657, uint32_t(4)); }); });
}
}
Value l_100506 = ({ const Value t237660 = self; ({ const Value t237661[] = {Value(k_100503)}; invoke(t237660, NM(3478), SITE(148591), t237661, uint32_t(1)); }); });
double i_100507 = 0.0; double e_100508 = (num(lengthOf(l_100506, SITE(148592))) - 1.0);
while ((({ double t237662 = e_100508; (t237662 - i_100507); }) > 1.0)) {
{
double m3_100526 = double(i32(({ double t237663 = i_100507; (t237663 + e_100508); })) >> (u32(1.0) & 31));
if (less(get(element(l_100506, m3_100526), NM(103), SITE(148593)), X_100501, 2)) {
(void)(i_100507 = m3_100526);
} else {
(void)(e_100508 = m3_100526);
}
}
}
Box* A3_100509 = box(element(l_100506, i_100507)); Box* B14_100510 = box(element(l_100506, (i_100507 + 1.0)));
double n3_100511 = (less(side8_100499, Value(0.0), 0) ? 0.0 : 1.0); Value wide4_100512 = ({ const Value t237666 = ({ const Value t237664 = get(A3_100509->v, NM(319), SITE(148594)); truthy(t237664) ? t237664 : get(B14_100510->v, NM(319), SITE(148595)); }); !truthy(t237666) ? t237666 : Value(less(Value(d_100502), element(D11_100504, ({ const Value t237665[] = {D11_100504}; call(G.outer_4689, undefined, t237665, uint32_t(1)); })), 1)); });
if (truthy(wide4_100512)) {
{
(void)(A3_100509->v = ({ const Value t237667 = get(A3_100509->v, NM(319), SITE(148596)); truthy(t237667) ? t237667 : A3_100509->v; }));
(void)(B14_100510->v = ({ const Value t237668 = get(B14_100510->v, NM(320), SITE(148597)); truthy(t237668) ? t237668 : B14_100510->v; }));
}
}
Value u_100513 = ({ const Value t237669[] = {Value(({ double t237671 = (num(X_100501) - num(get(A3_100509->v, NM(103), SITE(148598)))); (t237671 / ({ Value t237670 = get(B14_100510->v, NM(103), SITE(148599)); (num(t237670) - num(get(A3_100509->v, NM(103), SITE(148600)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t237669, uint32_t(3)); }); double r4_100514 = std::fabs(num(({ const Value t237672[] = {p_100498, Value((num(side8_100499) * num(o_100500)))}; call(G.bow2_4151, undefined, t237672, uint32_t(2)); }))); Value at19_100515 = Value(function(w16959, "at19", 1, {Value(reinterpret_cast<uint64_t>(A3_100509), 0), side8_100499, Value(reinterpret_cast<uint64_t>(B14_100510), 0), Value(n3_100511), u_100513, self}, 2));
double j_100516 = (N8_100505 - 1.0);
while (((j_100516 > 0.0) && less(element(D11_100504, j_100516), Value(d_100502), 1))) {
(j_100516 = (j_100516 - 1.0));
}
while (((j_100516 > 0.0) && less(({ const Value t237673[] = {Value(j_100516)}; call(at19_100515, undefined, t237673, uint32_t(1)); }), Value(r4_100514), 1))) {
(j_100516 = (j_100516 - 1.0));
}
while (((j_100516 < (N8_100505 - 1.0)) && less(({ const Value t237674[] = {Value((j_100516 + 1.0))}; call(at19_100515, undefined, t237674, uint32_t(1)); }), Value(r4_100514), 0))) {
(j_100516 = (j_100516 + 1.0));
}
Value r0_100517 = ({ const Value t237675[] = {Value(j_100516)}; call(at19_100515, undefined, t237675, uint32_t(1)); }); Value r12_100518 = ({ const Value t237676[] = {Value((j_100516 + 1.0))}; call(at19_100515, undefined, t237676, uint32_t(1)); }); Value v_100519 = (((num(r12_100518) - num(r0_100517)) > 0.01) ? ({ const Value t237677[] = {Value(({ double t237678 = (r4_100514 - num(r0_100517)); (t237678 / (num(r12_100518) - num(r0_100517))); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t237677, uint32_t(3)); }) : Value(0.0)); Value a2_100520 = ({ Value t237679 = element(get(A3_100509->v, NM(140), SITE(148601)), n3_100511); element(t237679, j_100516); }); Value c2_100521 = ({ Value t237680 = element(get(B14_100510->v, NM(140), SITE(148602)), n3_100511); element(t237680, (j_100516 + 1.0)); }); Value f3_100522 = ({ Value t237681 = element(get(A3_100509->v, NM(140), SITE(148603)), n3_100511); element(t237681, (j_100516 + 1.0)); }); Value b_100523 = ({ Value t237682 = element(get(B14_100510->v, NM(140), SITE(148604)), n3_100511); element(t237682, j_100516); });
Value C7_100524 = get(self, NM(1726), SITE(148605));
(void)({ const Value t237683 = A3_100509->v; set(C7_100524, NM(60), t237683, SITE(148606)); t237683; });
(void)({ const Value t237684 = B14_100510->v; set(C7_100524, NM(129), t237684, SITE(148607)); t237684; });
(void)({ const double t237685 = j_100516; set(C7_100524, NM(632), Value(t237685), SITE(148608)); t237685; });
(void)({ const Value t237686 = u_100513; set(C7_100524, NM(125), t237686, SITE(148609)); t237686; });
(void)({ const Value t237687 = v_100519; set(C7_100524, NM(296), t237687, SITE(148610)); t237687; });
if (truthy(({ const Value t237690 = wide4_100512; !truthy(t237690) ? t237690 : Value(({ double t237689 = j_100516; equal(Value(t237689), ({ const Value t237688[] = {D11_100504}; call(G.outer_4689, undefined, t237688, uint32_t(1)); })); })); }))) {
{
double m3_100528 = ({ double t237698 = ({ Value t237696 = get(element(l_100506, double(i32(num(({ Value t237695 = ({ const Value t237691 = l_100506; ({ const Value t237692[] = {A3_100509->v}; invoke(t237691, NM(229), SITE(148611), t237692, uint32_t(1)); }); }); add(t237695, ({ const Value t237693 = l_100506; ({ const Value t237694[] = {B14_100510->v}; invoke(t237693, NM(229), SITE(148612), t237694, uint32_t(1)); }); })); }))) >> (u32(1.0) & 31))), NM(103), SITE(148613)); (num(t237696) - num(get(A3_100509->v, NM(103), SITE(148614)))); }); (t237698 / ({ Value t237697 = get(B14_100510->v, NM(103), SITE(148615)); (num(t237697) - num(get(A3_100509->v, NM(103), SITE(148616)))); })); });
if (less(u_100513, Value((m3_100528 * (1.0 - num(v_100519)))), 2)) {
return ({ Value t237699 = add(a2_100520, Value((num(v_100519) * (num(f3_100522) - num(a2_100520))))); add(t237699, Value((num(u_100513) * (num(b_100523) - num(a2_100520))))); });
}
if (less(u_100513, Value((m3_100528 + ((1.0 - m3_100528) * num(v_100519)))), 3)) {
return Value(({ Value t237701 = add(b_100523, Value((num(v_100519) * (num(c2_100521) - num(b_100523))))); (num(t237701) - ({ double t237700 = (1.0 - num(u_100513)); (t237700 * (num(b_100523) - num(a2_100520))); })); }));
}
double w_100529 = (num(u_100513) - ((1.0 - num(v_100519)) * m3_100528));
return Value(({ double t237705 = ({ double t237704 = ({ double t237703 = (1.0 - num(v_100519)); (t237703 * num(({ const Value t237702[] = {a2_100520, b_100523, Value(m3_100528)}; call(G.mix3_265, undefined, t237702, uint32_t(3)); }))); }); (t237704 + (w_100529 * num(c2_100521))); }); (t237705 + ((num(v_100519) - w_100529) * num(f3_100522))); }));
}
}
return (less(side8_100499, Value(0.0), 1) ? (less(v_100519, u_100513, 1) ? ({ Value t237706 = add(a2_100520, Value((num(v_100519) * (num(f3_100522) - num(a2_100520))))); add(t237706, Value((num(u_100513) * (num(c2_100521) - num(f3_100522))))); }) : ({ Value t237707 = add(a2_100520, Value((num(u_100513) * (num(b_100523) - num(a2_100520))))); add(t237707, Value((num(v_100519) * (num(c2_100521) - num(b_100523))))); })) : (less(add(u_100513, v_100519), Value(1.0), 0) ? ({ Value t237708 = add(a2_100520, Value((num(u_100513) * (num(b_100523) - num(a2_100520))))); add(t237708, Value((num(v_100519) * (num(f3_100522) - num(a2_100520))))); }) : ({ Value t237711 = add(c2_100521, Value(({ double t237709 = (1.0 - num(u_100513)); (t237709 * (num(f3_100522) - num(c2_100521))); }))); add(t237711, Value(({ double t237710 = (1.0 - num(v_100519)); (t237710 * (num(b_100523) - num(c2_100521))); }))); })));
}
// function 141748
Value w17028(const Call& c) { (void)c;     Value v_100934 = c[0]; Value i2_100935 = c[1]; 
return add(v_100934, Value((num(i2_100935) * 7.0)));
}
// function 142429
Value w17160(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101630 = c.fn->held_()[0]; const Value ch2_101592 = c.fn->held_()[1];  Value e_101631 = c[0]; 
return Value(({ double t239935 = std::fabs(({ Value t239934 = get(e_101631, NM(103), SITE(150556)); (num(t239934) - f17159(q2_101630, ch2_101592)); })); less(Value(t239935), add(get(G.STOP_1480, NM(123), SITE(150557)), Value(20.0)), 0); }));
}
// step 143480
Value w17267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_102355 = c[0]; Value a2_102356 = c[1]; Value dt_102357 = c[2]; 
(void)({ const Value t241673 = a2_102356; set(self, NM(256), t241673, SITE(152563)); t241673; });
(void)({ const bool t241674 = less(get(st6_102355, NM(1292), SITE(152564)), Value(0.0), 1); set(self, NM(1292), Value(t241674), SITE(152565)); t241674; });
(void)({ const Value t241675 = self; ({ const Value t241676[] = {get(st6_102355, NM(103), SITE(152566)), a2_102356, dt_102357}; invoke(t241675, NM(2008), SITE(152567), t241676, uint32_t(3)); }); });
Value p_102358 = element(get(self, NM(152), SITE(152568)), 0.0); double far8_102359 = (truthy(p_102358) ? std::fabs(num(({ const Value t241677[] = {Value((num(a2_102356) - num(get(p_102358, NM(60), SITE(152569)))))}; call(G.wrap_4723, undefined, t241677, uint32_t(1)); }))) : 9.0); double room9_102360 = (truthy(p_102358) ? Jmax(0.12, (({ double t241679 = ({ double t241678 = (num(get(p_102358, NM(997), SITE(152570))) / 2.0); (t241678 / num(get(p_102358, NM(586), SITE(152571)))); }); (t241679 - num(get(self, NM(295), SITE(152572)))); }) * 0.7)) : 0.0);
(void)({ const Value t241680 = self; const Value t241682 = get(t241680, NM(1236), SITE(152573)); const Value t241683 = add(t241682, dt_102357); set(t241680, NM(1236), t241683, SITE(152574)); t241683; });
Value goal_102361 = get(st6_102355, NM(792), SITE(152575));
if ((!equal(goal_102361, ({ 0.0; undefined; })) && !equal(goal_102361, get(self, NM(792), SITE(152576))))) {
(void)({ const bool t241684 = true; set(self, NM(3524), Value(t241684), SITE(152577)); t241684; });
}
if ((equal(goal_102361, ({ 0.0; undefined; })) && ({ Value t241685 = get(self, NM(792), SITE(152578)); !equal(t241685, ({ 0.0; undefined; })); }))) {
(void)({ const Value t241686 = get(st6_102355, NM(174), SITE(152579)); set(self, NM(1238), t241686, SITE(152580)); t241686; });
}
(void)({ const Value t241687 = goal_102361; set(self, NM(792), t241687, SITE(152581)); t241687; });
if (({ Value t241688 = get(self, NM(639), SITE(152582)); !equal(t241688, get(st6_102355, NM(639), SITE(152583))); })) {
{
if ((({ Value t241689 = get(self, NM(639), SITE(152584)); !equal(t241689, ({ 0.0; undefined; })); }) && less(get(st6_102355, NM(639), SITE(152585)), Value(0.0), 1))) {
(void)({ const bool t241690 = true; set(self, NM(516), Value(t241690), SITE(152586)); t241690; });
}
(void)({ const Value t241691 = get(st6_102355, NM(639), SITE(152587)); set(self, NM(639), t241691, SITE(152588)); t241691; });
}
}
bool jump_102362 = (((equal(goal_102361, ({ 0.0; undefined; })) && ({ Value t241692 = get(self, NM(1238), SITE(152589)); !equal(t241692, ({ 0.0; undefined; })); })) && ({ Value t241693 = get(st6_102355, NM(174), SITE(152590)); !equal(t241693, ({ 0.0; undefined; })); })) && ({ double t241697 = std::fabs(({ double t241696 = ({ Value t241694 = get(st6_102355, NM(174), SITE(152591)); (num(t241694) - num(get(self, NM(1238), SITE(152592)))); }); (t241696 - (24.0 * Jround((({ Value t241695 = get(st6_102355, NM(174), SITE(152593)); (num(t241695) - num(get(self, NM(1238), SITE(152594)))); }) / 24.0)))); })); (t241697 > (0.15 + (num(dt_102357) * 0.2))); }));
(void)({ const Value t241698 = get(st6_102355, NM(174), SITE(152595)); set(self, NM(1238), t241698, SITE(152596)); t241698; });
if (jump_102362) {
(void)({ const bool t241699 = true; set(self, NM(3524), Value(t241699), SITE(152597)); t241699; });
}
if (truthy(({ const Value t241700 = get(self, NM(3524), SITE(152598)); !truthy(t241700) ? t241700 : Value(less(get(self, NM(174), SITE(152599)), Value(1.0), 0)); }))) {
(void)({ const double t241701 = Jmin(num(get(self, NM(159), SITE(152600))), 1.0); set(self, NM(159), Value(t241701), SITE(152601)); t241701; });
}
if (less(get(self, NM(174), SITE(152602)), Value(1.0), 0)) {
{
(void)({ const double t241703 = Jmin(1.0, num(({ Value t241702 = get(self, NM(174), SITE(152603)); add(t241702, Value((num(dt_102357) / num(get(self, NM(159), SITE(152604)))))); }))); set(self, NM(174), Value(t241703), SITE(152605)); t241703; });
if (less(get(self, NM(174), SITE(152606)), Value(1.0), 3)) {
{
(void)({ const Value t241704 = listed({element(get(self, NM(152), SITE(152607)), 1.0), null}); set(self, NM(152), t241704, SITE(152608)); t241704; });
}
}
return undefined;
}
}
Value call3_102363 = ({ const Value t241707 = ({ const Value t241705 = get(self, NM(516), SITE(152609)); !truthy(t241705) ? t241705 : p_102358; }); !truthy(t241707) ? t241707 : Value((truthy(get(st6_102355, NM(2185), SITE(152612))) ? ({ Value t241706 = get(st6_102355, NM(125), SITE(152610)); less(t241706, Value((truthy(get(st6_102355, NM(3539), SITE(152611))) ? 0.3 : 0.0)), 1); }) : true)); }); Value soon2_102364 = ({ const Value t241709 = p_102358; !truthy(t241709) ? t241709 : ({ const Value t241708 = get(self, NM(3524), SITE(152613)); truthy(t241708) ? t241708 : Value((far8_102359 > room9_102360)); }); }); Value late3_102365 = ({ const Value t241715 = ({ const Value t241713 = ({ const Value t241711 = p_102358; !truthy(t241711) ? t241711 : Value(({ Value t241710 = get(st6_102355, NM(174), SITE(152614)); !equal(t241710, ({ 0.0; undefined; })); })); }); !truthy(t241713) ? t241713 : Value(({ Value t241712 = get(self, NM(1237), SITE(152615)); !equal(t241712, ({ 0.0; undefined; })); })); }); !truthy(t241715) ? t241715 : Value((std::fabs((Jmod((({ Value t241714 = get(st6_102355, NM(174), SITE(152616)); (num(t241714) - num(get(self, NM(1237), SITE(152617)))); }) + 36.0), 24.0) - 12.0)) > 0.3)); }); Value swift_102366 = ({ const Value t241722 = ({ const Value t241719 = ({ const Value t241717 = ({ const Value t241716 = p_102358; !truthy(t241716) ? t241716 : Value(!truthy(get(st6_102355, NM(2185), SITE(152618)))); }); !truthy(t241717) ? t241717 : Value(less(get(self, NM(2517), SITE(152619)), Value(4.0), 1)); }); !truthy(t241719) ? t241719 : Value(({ Value t241718 = get(st6_102355, NM(533), SITE(152620)); !equal(t241718, ({ 0.0; undefined; })); })); }); !truthy(t241722) ? t241722 : Value((std::fabs(({ Value t241721 = get(st6_102355, NM(533), SITE(152621)); (num(t241721) - num(({ const Value t241720 = get(self, NM(533), SITE(152622)); !t241720.none() ? t241720 : get(st6_102355, NM(533), SITE(152623)); }))); })) > 0.2)); }); double way4_102367 = std::fabs(({ Value t241724 = get(st6_102355, NM(103), SITE(152624)); (num(t241724) - num(({ const Value t241723 = get(self, NM(103), SITE(152625)); !t241723.none() ? t241723 : get(st6_102355, NM(103), SITE(152626)); }))); })); bool on14_102368 = (({ Value t241725 = get(self, NM(1236), SITE(152627)); less(t241725, Value((less(get(st6_102355, NM(1292), SITE(152628)), Value(0.0), 1) ? G.SOON3_4726 : G.GO2_4724)), 1); }) || ((way4_102367 > G.WAY5_4725) && ({ Value t241726 = get(self, NM(2517), SITE(152629)); less(t241726, Value(G.SOON3_4726), 1); })));
(void)({ const Value t241728 = add(({ const Value t241727 = get(self, NM(2517), SITE(152630)); !t241727.none() ? t241727 : Value(0.0); }), dt_102357); set(self, NM(2517), t241728, SITE(152631)); t241728; });
if (truthy(({ const bool t241734 = !truthy(get(self, NM(2967), SITE(152632))); !t241734 ? Value(t241734) : ({ const Value t241733 = ({ const Value t241732 = ({ const Value t241731 = ({ const Value t241730 = ({ const bool t241729 = !truthy(p_102358); t241729 ? Value(t241729) : soon2_102364; }); truthy(t241730) ? t241730 : call3_102363; }); truthy(t241731) ? t241731 : swift_102366; }); truthy(t241732) ? t241732 : late3_102365; }); truthy(t241733) ? t241733 : Value(on14_102368); }); }))) {
{
(void)({ const Value t241735 = get(st6_102355, NM(533), SITE(152633)); set(self, NM(533), t241735, SITE(152634)); t241735; });
(void)({ const Value t241737 = ({ const Value t241736 = goal_102361; !t241736.none() ? t241736 : get(st6_102355, NM(174), SITE(152635)); }); set(self, NM(1237), t241737, SITE(152636)); t241737; });
(void)({ const Value t241738 = goal_102361; set(self, NM(167), t241738, SITE(152637)); t241738; });
if (truthy(call3_102363)) {
(void)({ const bool t241739 = false; set(self, NM(516), Value(t241739), SITE(152638)); t241739; });
}
double pace5_102369 = (way4_102367 / Jmax(0.1, num(get(self, NM(2517), SITE(152639)))));
(void)({ const double t241741 = (truthy(soon2_102364) ? 1.2 : (truthy(call3_102363) ? 4.5 : (truthy(late3_102365) ? 2.5 : (truthy(swift_102366) ? 4.0 : ({ double t241740 = (G.SOON3_4726 - 0.5); Jmax(t241740, Jmin(14.0, (G.WAY5_4725 / Jmax(1.0, pace5_102369)))); }))))); set(self, NM(159), Value(t241741), SITE(152640)); t241741; });
(void)({ const double t241742 = 0.0; set(self, NM(2517), Value(t241742), SITE(152641)); t241742; });
(void)({ const Value t241743 = get(st6_102355, NM(103), SITE(152642)); set(self, NM(103), t241743, SITE(152643)); t241743; });
(void)({ const double t241748 = ({ const Value t241744 = self; const Value t241746 = get(t241744, NM(126), SITE(152644)); const double t241747 = (num(t241746) + 1.0); set(t241744, NM(126), Value(t241747), SITE(152645)); t241747; }); set(self, NM(2967), Value(t241748), SITE(152646)); t241748; });
(void)({ const bool t241749 = false; set(self, NM(3524), Value(t241749), SITE(152647)); t241749; });
Value k_102370 = ({ const Value t241751 = ({ const bool t241750 = !truthy(p_102358); !t241750 ? Value(t241750) : get(self, NM(1437), SITE(152648)); }); set(self, NM(3534), t241751, SITE(152649)); t241751; });
(void)({ const Value t241752 = self; ({ const Value t241753[] = {made(SHAPE(2359), {get(self, NM(2967), SITE(152650)), a2_102356, (truthy(k_102370) ? Value(double(i32(num(get(self, NM(997), SITE(152651)))) >> (u32(1.0) & 31))) : get(self, NM(997), SITE(152652))), (truthy(k_102370) ? Value(double(i32(num(get(self, NM(542), SITE(152653)))) >> (u32(1.0) & 31))) : get(self, NM(542), SITE(152654))), (truthy(k_102370) ? Value(({ double t241755 = ({ Value t241754 = get(self, NM(586), SITE(152655)); (num(t241754) * double(i32(num(get(self, NM(997), SITE(152656)))) >> (u32(1.0) & 31))); }); (t241755 / num(get(self, NM(997), SITE(152657)))); })) : get(self, NM(586), SITE(152658))), get(self, NM(1390), SITE(152659)), ({ const Value t241761 = ({ Arr* t241756 = array(1); spread(t241756, ({ const Value t241760 = ({ Value t241758; t241758 = ({ const Value t241759 = get(self, NM(3523), SITE(152660)); if (t241759.none()) goto L241757; invoke(t241759, NM(1411), SITE(152661), nullptr, uint32_t(0)); }); L241757: t241758; }); truthy(t241760) ? t241760 : Value(array()); })); Value{t241756}; }); ({ const Value t241762[] = {Value(function(w17268, "", 1, {}, 2))}; invoke(t241761, NM(206), SITE(152662), t241762, uint32_t(1)); }); }), Value(!!truthy(get(st6_102355, NM(2185), SITE(152663)))), (equal(goal_102361, ({ 0.0; undefined; })) ? st6_102355 : ({ Obj* t241763 = object(2); copyInto(t241763, st6_102355); t241763->put(NM(174), goal_102361); Value{t241763}; }))})}; invoke(t241752, NM(774), SITE(152664), t241753, uint32_t(1)); }); });
(void)({ const bool t241764 = false; set(self, NM(1390), Value(t241764), SITE(152665)); t241764; });
}
}
return undefined;
}
// function 145104
Value w17353(const Call& c) { (void)c;     Value v_102693 = c[0]; 
return Value((num(v_102693) / 2.0));
}
// warbird 145152
Value w17370(const Call& c) { Globals& G = *now_; (void)c;     Value s2_102757 = c[0]; const Value t242433 = c[1]; needObject(t242433); Value top3_102758 = get(t242433, NM(13), SITE(153134)); Value tail4_102759 = c[2]; 
Value z0_102760 = ({ const Value t242434[] = {Value(2.32), tail4_102759}; call(G.at13_4764, undefined, t242434, uint32_t(2)); }); Value z1_102761 = ({ const Value t242435[] = {Value(3.86), tail4_102759}; call(G.at13_4764, undefined, t242435, uint32_t(2)); }); double n3_102762 = 8.0; Value edge7_102763 = ({ const Value t242436 = global(NM(122), SITE(153135)); ({ const Value t242437[] = {made(SHAPE(6), {Value((n3_102762 + 1.0))}), Value(function(w17371, "", 2, {z0_102760, z1_102761, Value(n3_102762)}, 2))}; invoke(t242436, NM(123), SITE(153136), t242437, uint32_t(2)); }); });
(void)({ const Value t242438 = s2_102757; ({ const Value t242439[] = {({ const Value t242440 = edge7_102763; ({ const Value t242441[] = {Value(function(w17372, "", 1, {top3_102758}, 2))}; invoke(t242440, NM(16), SITE(153137), t242441, uint32_t(1)); }); }), TX(281)}; invoke(t242438, NM(3551), SITE(153138), t242439, uint32_t(2)); }); });
for (Walk t242442(listed({Value((-1.0)), Value(1.0)})); t242442.next();) { Value d_102767 = t242442.now();
{
double C7_102768 = std::cos((M_PI / 6.0)); double S44_102769 = std::sin((M_PI / 6.0));
Value a2_102772 = ({ const Value t242443[] = {Value(2.38), tail4_102759}; call(G.at13_4764, undefined, t242443, uint32_t(2)); }); Value b_102773 = ({ const Value t242444[] = {Value(3.81), tail4_102759}; call(G.at13_4764, undefined, t242444, uint32_t(2)); });
(void)({ const Value t242445 = s2_102757; ({ const Value t242446[] = {listed({f17374(a2_102772, 0.86, d_102767, C7_102768, S44_102769), f17374(add(a2_102772, Value(5.0)), 1.0, d_102767, C7_102768, S44_102769), f17374(Value((num(b_102773) - 5.0)), 1.0, d_102767, C7_102768, S44_102769), f17374(b_102773, 0.86, d_102767, C7_102768, S44_102769)}), TX(13930)}; invoke(t242445, NM(3551), SITE(153139), t242446, uint32_t(2)); }); });
{ double i_102781 = 0.0;
for (; (i_102781 < 9.0); (i_102781 = (i_102781 + 1.0))) {
for (Walk t242448(listed({Value((-1.0)), Value(1.0)})); t242448.next();) { Value e_102782 = t242448.now();
{
Value p_102783 = ({ double t242450 = (num(e_102782) * 10.4); f17373(t242450, Value(1.2), ({ Value t242449 = add(a2_102772, Value(6.0)); add(t242449, Value((i_102781 * 16.3))); }), d_102767, C7_102768, S44_102769); }); Value q2_102784 = ({ double t242452 = (num(e_102782) * 12.0); f17373(t242452, Value(1.2), ({ Value t242451 = add(a2_102772, Value(6.0)); add(t242451, Value((i_102781 * 16.3))); }), d_102767, C7_102768, S44_102769); });
(void)({ const Value t242453 = s2_102757; ({ const Value t242454[] = {listed({p_102783, q2_102784}), Value(1.0), TX(152), made(SHAPE(1115), {Value(6.0)})}; invoke(t242453, NM(945), SITE(153140), t242454, uint32_t(4)); }); });
}
}
} }
{ double i_102785 = 0.0;
for (; (i_102785 < 6.0); (i_102785 = (i_102785 + 1.0))) {
{
Value z_102786 = ({ const Value t242456[] = {Value((2.52 + (i_102785 * 0.228))), tail4_102759}; call(G.at13_4764, undefined, t242456, uint32_t(2)); });
(void)({ const Value t242457 = s2_102757; ({ const Value t242458[] = {listed({listed({Value((num(d_102767) * 33.0)), Value(88.0), add(z_102786, Value(6.0))}), listed({Value((num(d_102767) * 41.0)), Value(92.5), add(z_102786, Value(4.0))}), listed({Value((num(d_102767) * 46.0)), Value(98.0), Value((num(z_102786) - 1.5))}), listed({Value((num(d_102767) * 48.5)), Value(102.0), Value((num(z_102786) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(3033), made(SHAPE(2365), {TX(281)})}; invoke(t242457, NM(945), SITE(153141), t242458, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t242459 = s2_102757; ({ const Value t242460[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t242461[] = {Value(2.42), tail4_102759}; call(G.at13_4764, undefined, t242461, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t242462[] = {Value(3.76), tail4_102759}; call(G.at13_4764, undefined, t242462, uint32_t(2)); })})}), Value(6.5), TX(597), made(SHAPE(1115), {Value(10.0)})}; invoke(t242459, NM(945), SITE(153142), t242460, uint32_t(4)); }); });
{ double i_102787 = 0.0;
for (; (i_102787 < 3.0); (i_102787 = (i_102787 + 1.0))) {
(void)({ const Value t242464 = s2_102757; ({ const Value t242465[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t242466[] = {Value((2.65 + (i_102787 * 0.456))), tail4_102759}; call(G.at13_4764, undefined, t242466, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t242467[] = {Value((2.65 + (i_102787 * 0.456))), tail4_102759}; call(G.at13_4764, undefined, t242467, uint32_t(2)); })})}), Value(4.0), TX(597), made(SHAPE(1115), {Value(8.0)})}; invoke(t242464, NM(945), SITE(153143), t242465, uint32_t(4)); }); });
} }
return undefined;
}
// blown 145202
Value w17380(const Call& c) { Globals& G = *now_; (void)c;     Value s2_102816 = c[0]; const Value t242509 = c[1]; needObject(t242509); Value top3_102817 = get(t242509, NM(13), SITE(153160)); Value tail4_102818 = c[2]; 
(void)({ top3_102817; undefined; });
double y_102819 = 38.0;
(void)f17382((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(13932), s2_102816, y_102819);
(void)f17382((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(597), s2_102816, y_102819);
for (Walk t242510(listed({Value((-1.0)), Value(1.0)})); t242510.next();) { Value d_102834 = t242510.now();
{
double C7_102835 = std::cos((M_PI / 4.0));
(void)({ const Value t242511 = s2_102816; ({ const Value t242512[] = {listed({f17384((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_102834, C7_102835, y_102819), f17384((-9.0), 9.0, (-12.0), 7.0, 0.28, d_102834, C7_102835, y_102819)}), TX(128)}; invoke(t242511, NM(3551), SITE(153161), t242512, uint32_t(2)); }); });
(void)({ const Value t242513 = s2_102816; ({ const Value t242514[] = {listed({f17384((-7.0), 7.0, 7.0, 14.0, (-0.31), d_102834, C7_102835, y_102819), f17384((-7.0), 7.0, 7.0, 14.0, 0.26, d_102834, C7_102835, y_102819)}), TX(152)}; invoke(t242513, NM(3551), SITE(153162), t242514, uint32_t(2)); }); });
{ double q3_102846 = 0.0;
for (; (q3_102846 < 4.0); (q3_102846 = (q3_102846 + 1.0))) {
{
double u_102847 = ((-0.24) + (q3_102846 * 0.13));
(void)({ const Value t242516 = s2_102816; ({ const Value t242517[] = {listed({listed({Value((num(d_102834) * 30.0)), Value((y_102819 + 30.0)), Value(f17381(Value(u_102847)))}), listed({Value((num(d_102834) * 40.0)), Value((y_102819 + 24.0)), Value(f17381(Value((u_102847 + 0.03))))}), listed({Value((num(d_102834) * 48.0)), Value((y_102819 + 28.0)), Value(f17381(Value((u_102847 + 0.08))))}), listed({Value((num(d_102834) * 53.0)), Value((y_102819 + 46.0)), Value(f17381(Value((u_102847 + 0.13))))})}), Value(2.5), TX(152), made(SHAPE(2365), {TX(281)})}; invoke(t242516, NM(945), SITE(153163), t242517, uint32_t(4)); }); });
}
} }
}
}
(void)f17382((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(597), s2_102816, y_102819);
(void)f17382((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(152), s2_102816, y_102819);
{ double e_102848 = 0.0;
for (; (e_102848 < 8.0); (e_102848 = (e_102848 + 1.0))) {
for (Walk t242519(listed({Value((-1.0)), Value(1.0)})); t242519.next();) { Value d_102849 = t242519.now();
(void)({ double t242520 = ((num(d_102849) * 15.6) - 0.7); double t242521 = ((num(d_102849) * 15.6) + 0.7); double t242522 = ((-0.27) + (e_102848 * 0.062)); f17382(t242520, t242521, 52.0, 68.0, t242522, ((-0.25) + (e_102848 * 0.062)), TX(13932), s2_102816, y_102819); });
}
} }
(void)f17382((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(13932), s2_102816, y_102819);
(void)({ const Value t242523 = s2_102816; ({ const Value t242524[] = {({ const Value t242525 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t242526[] = {Value(function(w17385, "", 1, {Value(y_102819)}, 2))}; invoke(t242525, NM(16), SITE(153164), t242526, uint32_t(1)); }); }), TX(59)}; invoke(t242523, NM(3551), SITE(153165), t242524, uint32_t(2)); }); });
for (Walk t242527(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t242527.next();) { Value x_102851 = t242527.now();
(void)({ const Value t242528 = s2_102816; ({ const Value t242529[] = {listed({listed({x_102851, Value((y_102819 + 85.0)), Value(f17381(Value(0.19)))}), listed({x_102851, Value((y_102819 + 85.0)), Value(f17381(Value(0.215)))})}), Value(3.6), TX(281), made(SHAPE(1115), {Value(10.0)})}; invoke(t242528, NM(945), SITE(153166), t242529, uint32_t(4)); }); });
}
for (Walk t242530(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t242530.next();) { const Value t242531 = listOf(t242530.now()); Value h4_102852 = element(t242531, 0.0); Value r4_102853 = element(t242531, 1.0);
(void)({ const Value t242532 = s2_102816; ({ const Value t242533[] = {listed({listed({Value(0.0), add(Value(y_102819), h4_102852), Value(f17381(Value(0.3)))}), listed({Value(0.0), add(Value(y_102819), h4_102852), Value(f17381(Value(0.42)))})}), r4_102853, TX(152), made(SHAPE(1115), {Value(14.0)})}; invoke(t242532, NM(945), SITE(153167), t242533, uint32_t(4)); }); });
}
for (Walk t242534(listed({Value((-1.0)), Value(1.0)})); t242534.next();) { Value d_102854 = t242534.now();
(void)({ const Value t242535 = s2_102816; ({ const Value t242536[] = {Value(((num(d_102854) * 6.8) - 0.6)), Value(((num(d_102854) * 6.8) + 0.6)), Value((y_102819 + 17.0)), Value((y_102819 + 60.0)), Value(f17381(Value(0.41))), Value(f17381(Value(0.345))), TX(70)}; invoke(t242535, NM(476), SITE(153168), t242536, uint32_t(7)); }); });
}
(void)({ const Value t242537 = s2_102816; ({ const Value t242538[] = {listed({listed({Value((-14.0)), Value((y_102819 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_102819 + 22.0)), Value(f17381(Value((-0.36))))})}), Value(9.0), TX(597), made(SHAPE(1115), {Value(10.0)})}; invoke(t242537, NM(945), SITE(153169), t242538, uint32_t(4)); }); });
Value a2_102822 = listed({Value(2.0), Value(118.0)}); Value b_102823 = listed({Value((-50.0)), Value(152.0)}); Value N8_102824 = ({ const Value t242539[] = {listed({Value(0.0), Value(({ Value t242540 = element(a2_102822, 0.0); (num(t242540) - num(element(b_102823, 0.0))); })), Value(({ Value t242541 = element(b_102823, 1.0); (num(t242541) - num(element(a2_102822, 1.0))); }))})}; call(G.unit3_4761, undefined, t242539, uint32_t(1)); });
(void)({ const Value t242542 = s2_102816; ({ const Value t242543[] = {listed({listed({f17386((-50.0), a2_102822, 0.0, N8_102824), f17386(50.0, a2_102822, 0.0, N8_102824), f17386(50.0, a2_102822, 3.4, N8_102824), f17386((-50.0), a2_102822, 3.4, N8_102824)}), listed({f17386((-47.0), b_102823, 0.0, N8_102824), f17386(47.0, b_102823, 0.0, N8_102824), f17386(47.0, b_102823, 3.4, N8_102824), f17386((-47.0), b_102823, 3.4, N8_102824)})}), TX(120)}; invoke(t242542, NM(3551), SITE(153170), t242543, uint32_t(2)); }); });
return undefined;
}
// function 146005
Value w17476(const Call& c) { (void)c;     Value a2_103113 = c[0]; Value b_103114 = c[1]; 
return Value(({ Value t243433 = get(b_103114, NM(57), SITE(154097)); (num(t243433) - num(get(a2_103113, NM(57), SITE(154098)))); }));
}
// function 147805
Value w17598(const Call& c) { (void)c;     Value a2_103965 = c[0]; Value b_103966 = c[1]; 
return Value(({ Value t245642 = get(b_103966, NM(550), SITE(155950)); (num(t245642) - num(get(a2_103965, NM(550), SITE(155951)))); }));
}
// function 147915
Value w17612(const Call& c) { (void)c;     Box* s2_104070 = box(c[0]); 
return Value(function(w17613, "", 0, {Value(reinterpret_cast<uint64_t>(s2_104070), 0)}, 2));
}
// unit4 148581
Value w17655(const Call& c) { (void)c;     Value c2_104300 = c[0]; 
return listed({Value((num(element(c2_104300, 0.0)) / 255.0)), Value((num(element(c2_104300, 1.0)) / 255.0)), Value((num(element(c2_104300, 2.0)) / 255.0))});
}
// function 149522
Value w17757(const Call& c) { (void)c;     Value a2_104910 = c[0]; Value b_104911 = c[1]; 
return Value(({ Value t248258 = get(get(element(b_104911, 1.0), NM(171), SITE(158307)), NM(3609), SITE(158308)); (num(t248258) - num(get(get(element(a2_104910, 1.0), NM(171), SITE(158309)), NM(3609), SITE(158310)))); }));
}
// function 149718
Value w17777(const Call& c) { (void)c;     Value q2_105084 = c[0]; 
return Value((({ Value t248543 = element(q2_105084, 1.0); (num(t248543) - num(element(q2_105084, 0.0))); }) < 16.0));
}
// squat 149759
Value w17784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(true);
}
// facepalm 151293
Value w17902(const Call& c) { Globals& G = *now_; (void)c;     Value o_105859 = c[0]; Value u_105860 = c[1]; 
return ({ const Value t250243[] = {o_105859, Value(G.STAND2_5032), Value(5.0), Value((18.0 * num(({ const Value t250244[] = {Value((num(u_105860) * 2.0))}; call(G.ease10_5015, undefined, t250244, uint32_t(1)); })))), TX(2299), (less(u_105860, Value(0.25), 1) ? TX(961) : TX(2299))}; call(G.pose3_5048, undefined, t250243, uint32_t(6)); });
}
// swapped 153097
Value w18017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106550 = c[0]; Value ox_106551 = c[1]; Value y_106552 = c[2]; Value k_106553 = c[3]; Value o_106554 = c[4]; Value look7_106555 = c[5]; 
Value room9_106556 = ({ const Value t252704 = look7_106555; !truthy(t252704) ? t252704 : Value(isIn(TX(14051), look7_106555)); });
if (truthy(({ const Value t252708 = room9_106556; !truthy(t252708) ? t252708 : ({ const Value t252707 = ({ const Value t252705 = get(look7_106555, NM(430), SITE(161966)); truthy(t252705) ? t252705 : get(self, NM(172), SITE(161967)); }); truthy(t252707) ? t252707 : ({ const Value t252706[] = {get(self, NM(425), SITE(161968))}; call(G.doomed_2501, undefined, t252706, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t252712 = get(self, NM(425), SITE(161969)); f2055(x_106550, t252712, ox_106551, y_106552, k_106553, made(SHAPE(2475), {get(o_106554, NM(380), SITE(161970)), Value(less(({ const Value t252709 = get(get(self, NM(219), SITE(161971)), NM(0), SITE(161972)); truthy(t252709) ? t252709 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t252710 = global(NM(218), SITE(161973)); invoke(t252710, NM(219), SITE(161974), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1223), SITE(161975)), (truthy(room9_106556) ? ({ const Value t252711 = get(self, NM(164), SITE(161976)); truthy(t252711) ? t252711 : Value(0.0); }) : Value(0.0)), get(self, NM(3806), SITE(161977))})); });
return undefined;
}
// function 154323
Value w18100(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_107325 = c.fn->held_()[0]; const double turn8_107330 = num(c.fn->held_()[1]); const double W9_107327 = num(c.fn->held_()[2]); const double H7_107328 = num(c.fn->held_()[3]); const double m3_107326 = num(c.fn->held_()[4]);  Value c2_107331 = c[0]; 
Value f3_107332 = get(a2_107325, NM(169), SITE(163653)); Value L5_107333 = get(a2_107325, NM(256), SITE(163654)); Value hm_107334 = get(a2_107325, NM(310), SITE(163655));
(void)({ const Value t254609 = add(f3_107332, Value(turn8_107330)); set(a2_107325, NM(169), t254609, SITE(163656)); t254609; });
(void)({ const Value t254610 = get(a2_107325, NM(481), SITE(163657)); set(a2_107325, NM(256), t254610, SITE(163658)); t254610; });
(void)({ const Value t254611 = G.people7_5071; ({ const Value t254612[] = {c2_107331, Value((W9_107327 / 2.0)), Value((H7_107328 - 10.0)), Value(m3_107326), a2_107325}; invoke(t254611, NM(1606), SITE(163659), t254612, uint32_t(5)); }); });
(void)({ const Value t254613 = f3_107332; set(a2_107325, NM(169), t254613, SITE(163660)); t254613; });
(void)({ const Value t254614 = L5_107333; set(a2_107325, NM(256), t254614, SITE(163661)); t254614; });
(void)({ const Value t254615 = hm_107334; set(a2_107325, NM(310), t254615, SITE(163662)); t254615; });
return undefined;
}
// wants 154489
Value w18109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(174), SITE(163678)), NM(143), SITE(163679))));
}
// draw 154918
Value w18168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107574 = c[0]; Value rival_107575 = c[1]; Value dt_107576 = c[2]; 
(void)({ const Value t255331 = get(self, NM(103), SITE(164428)); ({ const Value t255332[] = {Value(!truthy(({ Value t255334; t255334 = ({ const Value t255335 = get(self, NM(1595), SITE(164429)); if (t255335.none()) goto L255333; get(t255335, NM(280), SITE(164430)); }); L255333: t255334; })))}; invoke(t255331, NM(2638), SITE(164431), t255332, uint32_t(1)); }); });
{ Finally fin_255336([&] {
(void)({ const Value t255337 = get(self, NM(103), SITE(164432)); invoke(t255337, NM(101), SITE(164433), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t255338 = self; ({ const Value t255339[] = {t_107574, rival_107575, dt_107576}; invoke(t255338, NM(193), SITE(164434), t255339, uint32_t(3)); }); });
}
}
return undefined;
}
// copy 155673
Value w18236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t256557 = global(NM(2604), SITE(165647)); ({ const Value t256558[] = {made(SHAPE(2521), {TX(14131), Value(1.0), get(get(self, NM(219), SITE(165648)), NM(91), SITE(165649)), ({ const Value t256559 = global(NM(50), SITE(165650)); ({ const Value t256560[] = {({ const Value t256562 = ({ const Value t256561[] = {get(G.D8_5143, NM(219), SITE(165651))}; call(G.keys3_5141, undefined, t256561, uint32_t(1)); }); ({ const Value t256563[] = {Value(function(w18237, "", 1, {}, 2))}; invoke(t256562, NM(16), SITE(165652), t256563, uint32_t(1)); }); })}; invoke(t256559, NM(1380), SITE(165653), t256560, uint32_t(1)); }); })})}; invoke(t256557, NM(2605), SITE(165654), t256558, uint32_t(1)); }); });
}
// again 156045
Value w18287(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t257065 = self; invoke(t257065, NM(271), SITE(166175), nullptr, uint32_t(0)); });
}
// recent 156412
Value w18323(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108126 = c[0]; Value b_108127 = c[1]; 
return Value(((equal(get(a2_108126, NM(2040), SITE(166351)), b_108127) && ({ double t257258 = ({ Value t257257 = G.T4_5196; (num(t257257) - num(get(a2_108126, NM(2041), SITE(166352)))); }); (t257258 < G.AGAIN_5185); })) || (equal(get(b_108127, NM(2040), SITE(166353)), a2_108126) && ({ double t257260 = ({ Value t257259 = G.T4_5196; (num(t257259) - num(get(b_108127, NM(2041), SITE(166354)))); }); (t257260 < G.AGAIN_5185); }))));
}
// at 156727
Value w18338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cm_108166 = c[0]; 
Value X_108167 = get(get(self, NM(542), SITE(166472)), NM(1556), SITE(166473));
return ({ Value t257383 = get(X_108167, NM(486), SITE(166474)); add(t257383, ({ const Value t257381[] = {Value((num(({ const Value t257382 = cm_108166; truthy(t257382) ? t257382 : Value(0.0); })) / 100.0)), Value((-600.0)), add(get(X_108167, NM(85), SITE(166475)), Value(9000.0))}; call(G.clamp4_264, undefined, t257381, uint32_t(3)); })); });
}
// grid 157844
Value w18419(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108676 = c.fn->held_()[0];  Value n3_108685 = c[0]; Value t258768 = c[1]; if (t258768.undef()) t258768 = Value(4.6); Value len3_108686 = t258768; Value t258769 = c[2]; if (t258769.undef()) t258769 = len3_108686; Value longest2_108687 = t258769; 
return made(SHAPE(2541), {Value(({ double t258773 = ({ double t258772 = (num(get(c2_108676, NM(103), SITE(167773))) - 0.6); (t258772 - ({ double t258771 = ({ double t258770 = G.ROW7_5279; Jmax(t258770, num(add(longest2_108687, Value(3.0)))); }); (t258771 * double(i32(num(n3_108685)) >> (u32(1.0) & 31))); })); }); (t258773 - (num(len3_108686) / 2.0)); })), Value((truthy(double(i32(num(n3_108685)) & i32(1.0))) ? G.LANE_288 : 0.0))});
}
// may 159120
Value w18545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_109054 = c[0]; Value t260385 = c[1]; if (t260385.undef()) t260385 = Value(0.0); Value pri_109055 = t260385; 
Value k_109056 = element(G.KIND14_5308, g_109054);
return ({ const Value t260391 = ({ const Value t260388 = ({ const Value t260386 = k_109056; !truthy(t260386) ? t260386 : element(get(self, NM(1625), SITE(169495)), g_109054); }); !truthy(t260388) ? t260388 : Value(({ Value t260387 = get(self, NM(110), SITE(169496)); less(t260387, element(k_109056, 2.0), 3); })); }); !truthy(t260391) ? t260391 : Value((less(pri_109055, Value(1.0), 1) || ({ Value t260390 = get(self, NM(174), SITE(169497)); less(t260390, ({ const Value t260389 = element(get(self, NM(723), SITE(169498)), g_109054); !t260389.none() ? t260389 : Value((-1.0)); }), 3); }))); });
}
// function 159127
Value w18548(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_109058 = c.fn->held_()[0]; const Value has10_109064 = c.fn->held_()[1];  Value c3_109070 = c[0]; 
return Value(({ double t260430 = std::exp(({ double t260427 = ((-std::fabs((num(get(c3_109070, NM(111), SITE(169532))) - num(want_109058)))) * 1.5); (t260427 - (Jpow(({ Value t260426 = get(c3_109070, NM(110), SITE(169533)); (num(t260426) - (num(get(self, NM(110), SITE(169534))) * 0.9)); }), 2.0) * 3.0)); })); (t260430 * (truthy(({ const Value t260428 = has10_109064; ({ const Value t260429[] = {get(c3_109070, NM(80), SITE(169535))}; invoke(t260428, NM(84), SITE(169536), t260429, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// cue 159135
Value w18551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109074 = c[0]; Value pri_109075 = c[1]; Value late3_109076 = c[2]; Value q2_109077 = c[3]; Value t260431 = c[4]; if (t260431.undef()) t260431 = Value(object()); const Value t260432 = t260431; needObject(t260432); Value t260433 = get(t260432, NM(57), SITE(169538)); if (t260433.undef()) t260433 = Value(0.3); Value far8_109078 = t260433; Value t260434 = get(t260432, NM(971), SITE(169539)); if (t260434.undef()) t260434 = null; Value pan3_109079 = t260434; Value t260435 = get(t260432, NM(215), SITE(169540)); if (t260435.undef()) t260435 = Value(0.0); Value dim15_109080 = t260435; Value t260436 = get(t260432, NM(3996), SITE(169541)); if (t260436.undef()) t260436 = Value(false); Value inHush_109081 = t260436; Value t260437 = get(t260432, NM(1963), SITE(169542)); if (t260437.undef()) t260437 = Value(false); Value layer_109082 = t260437; 
Value many4_109083 = element(({ Value t260438 = G.KIND14_5308; element(t260438, get(c2_109074, NM(2328), SITE(169543))); }), 3.0); Value p_109084 = made(SHAPE(2575), {c2_109074, pri_109075, add(get(self, NM(174), SITE(169544)), late3_109076), q2_109077, far8_109078, ({ const Value t260441 = pan3_109079; !t260441.none() ? t260441 : Value(({ double t260440 = ((num(({ const Value t260439 = self; invoke(t260439, NM(1383), SITE(169545), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t260440 * (truthy(many4_109083) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t260443 = ((num(({ const Value t260442 = self; invoke(t260442, NM(1383), SITE(169546), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t260443 * (truthy(many4_109083) ? 0.03 : 0.05)); }))), Value(({ Value t260448 = ({ Value t260447 = add(element(({ Value t260444 = G.KIND14_5308; element(t260444, get(c2_109074, NM(2328), SITE(169547))); }), 0.0), dim15_109080); add(t260447, Value((truthy(many4_109083) ? ({ double t260445 = ((-7.0) + (7.0 * num(q2_109077))); (t260445 + ((num(get(self, NM(3978), SITE(169548))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t260446 = self; invoke(t260446, NM(1383), SITE(169549), nullptr, uint32_t(0)); })))))); }); (num(t260448) - (num(far8_109078) * 5.0)); })), inHush_109081, layer_109082, Value((truthy(many4_109083) ? ({ double t260450 = (3.5 + (10.0 * num(q2_109077))); (t260450 + (2.0 * num(({ const Value t260449 = self; invoke(t260449, NM(1383), SITE(169550), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t260457 = get(self, NM(723), SITE(169555)); Value t260458 = get(c2_109074, NM(2328), SITE(169556)); ({ const Value t260456 = ({ Value t260455 = ({ Value t260452 = get(p_109084, NM(81), SITE(169551)); add(t260452, element(({ Value t260451 = G.KIND14_5308; element(t260451, get(c2_109074, NM(2328), SITE(169552))); }), 1.0)); }); add(t260455, Value((truthy(many4_109083) ? 0.0 : ({ double t260454 = (6.0 * num(({ const Value t260453 = self; invoke(t260453, NM(1383), SITE(169553), nullptr, uint32_t(0)); }))); (t260454 / num(add(Value(0.3), get(self, NM(3977), SITE(169554))))); })))); }); put(t260457, t260458, t260456); t260456; }); });
(void)({ const Value t260459 = get(self, NM(142), SITE(169557)); ({ const Value t260460[] = {p_109084}; invoke(t260459, NM(2), SITE(169558), t260460, uint32_t(1)); }); });
(void)({ const Value t260461 = self; ({ const Value t260462[] = {get(c2_109074, NM(80), SITE(169559))}; invoke(t260461, NM(1321), SITE(169560), t260462, uint32_t(1)); }); });
return undefined;
}
// function 159593
Value w18688(const Call& c) { Globals& G = *now_; (void)c;     Value e_109324 = c[0]; 
return Value((({ Value t261668 = ({ const Value t261664[] = {e_109324, TX(14455)}; call(G.at16_5324, undefined, t261664, uint32_t(2)); }); (num(t261668) * num(({ Value t261667 = ({ Value t261666 = ({ Value t261665 = get(e_109324, NM(426), SITE(170475)); add(t261665, Value((0.8 * num(get(e_109324, NM(607), SITE(170476)))))); }); add(t261666, Value((0.5 * num(get(e_109324, NM(4061), SITE(170477)))))); }); add(t261667, Value((0.25 * num(get(e_109324, NM(576), SITE(170478)))))); }))); }) * 0.8));
}
// function 159732
Value w18810(const Call& c) { (void)c;     Value e_109449 = c[0]; 
return Value(1.0);
}
// function 159850
Value w18876(const Call& c) { (void)c;     Value e_109520 = c[0]; 
return Value(({ double t262885 = ({ double t262884 = ({ Value t262881 = ({ const Value t262877 = e_109520; ({ const Value t262878[] = {TX(24), TX(13078), TX(179), TX(628), TX(2100), TX(1952), TX(492)}; invoke(t262877, NM(81), SITE(171059), t262878, uint32_t(7)); }); }); (num(t262881) * (truthy(({ const Value t262879 = e_109520; ({ const Value t262880[] = {TX(1949)}; invoke(t262879, NM(81), SITE(171060), t262880, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262884 * num(({ const Value t262882 = e_109520; ({ const Value t262883[] = {Value((-3.0)), Value(2.0)}; invoke(t262882, NM(651), SITE(171061), t262883, uint32_t(2)); }); }))); }); (t262885 * (truthy(get(e_109520, NM(1885), SITE(171062))) ? 0.5 : 1.4)); }));
}
// function 159880
Value w18905(const Call& c) { (void)c;     Value e_109549 = c[0]; 
return Value((({ Value t263055 = ({ const Value t263051 = e_109549; ({ const Value t263052[] = {TX(3653), TX(628), TX(492)}; invoke(t263051, NM(81), SITE(171159), t263052, uint32_t(3)); }); }); (num(t263055) * num(({ const Value t263053 = e_109549; ({ const Value t263054[] = {Value((-1.0)), Value(3.0)}; invoke(t263053, NM(651), SITE(171160), t263054, uint32_t(2)); }); }))); }) * 0.9));
}
// recall 161080
Value w19104(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110128 = c[0]; 
(void)({ const Value t265481 = get(self, NM(4101), SITE(173259)); ({ const Value t265482[] = {k_110128}; invoke(t265481, NM(2), SITE(173260), t265482, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(4101), SITE(173261)), SITE(173262)), Value(2.0), 1)) {
(void)({ const Value t265483 = get(self, NM(4101), SITE(173263)); invoke(t265483, NM(224), SITE(173264), nullptr, uint32_t(0)); });
}
return undefined;
}
// build 161873
Value w19184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110476 = c[0]; 
(void)({ const Value t266637 = c2_110476; set(self, NM(2205), t266637, SITE(174407)); t266637; });

(void)({ const Value t266638 = f19185(Value(1.0), c2_110476); set(self, NM(664), t266638, SITE(174408)); t266638; });
(void)({ const double t266639 = 1.0; set(get(self, NM(664), SITE(174409)), NM(4148), Value(t266639), SITE(174410)); t266639; });
(void)({ const Value t266640 = TX(14542); set(get(self, NM(664), SITE(174411)), NM(4149), t266640, SITE(174412)); t266640; });
Value w_110480 = ({ const Value t266641 = c2_110476; invoke(t266641, NM(4126), SITE(174413), nullptr, uint32_t(0)); }); Value l_110481 = ({ const Value t266642[] = {Value(513.0)}; construct(global(NM(205), SITE(174414)), t266642, uint32_t(1)); });
{ double i_110494 = 0.0;
for (; (i_110494 < 513.0); (i_110494 = (i_110494 + 1.0))) {
{
double x_110495 = ((i_110494 / 256.0) - 1.0);
(void)({ const double t266644 = (std::tanh((1.5 * (x_110495 + ((0.1 * x_110495) * x_110495)))) / 1.5); put(l_110481, Value(i_110494), Value(t266644)); t266644; });
}
} }
(void)({ const Value t266645 = l_110481; set(w_110480, NM(747), t266645, SITE(174415)); t266645; });
Value n3_110482 = get(self, NM(664), SITE(174416));
for (Walk t266646(listed({f19186(TX(14431), Value(260.0), MISSING, MISSING, c2_110476), f19186(TX(14431), Value(220.0), MISSING, MISSING, c2_110476), w_110480, f19186(TX(14538), Value(1500.0), 0.8, 4.0, c2_110476), f19186(TX(14430), Value(4600.0), MISSING, MISSING, c2_110476), f19186(TX(14430), Value(5600.0), MISSING, MISSING, c2_110476)})); t266646.next();) { Value f3_110496 = t266646.now();
{
(void)({ const Value t266647 = n3_110482; ({ const Value t266648[] = {f3_110496}; invoke(t266647, NM(4033), SITE(174417), t266648, uint32_t(1)); }); });
(void)(n3_110482 = f3_110496);
}
}
(void)({ const Value t266649 = f19185(Value(0.0), c2_110476); set(self, NM(143), t266649, SITE(174418)); t266649; });
Value lev_110483 = f19185(({ const Value t266650[] = {Value(G.LEVEL10_5374)}; call(G.db3_5377, undefined, t266650, uint32_t(1)); }), c2_110476);
(void)({ const Value t266652 = f19186(TX(14430), element(({ Value t266651 = G.PLACE3_5375; element(t266651, get(self, NM(956), SITE(174419))); }), 1.0), MISSING, MISSING, c2_110476); set(self, NM(621), t266652, SITE(174420)); t266652; });
(void)({ const Value t266653 = lev_110483; ({ const Value t266654[] = {get(self, NM(621), SITE(174421))}; invoke(t266653, NM(4033), SITE(174422), t266654, uint32_t(1)); }); });
(void)({ const Value t266655 = get(self, NM(621), SITE(174423)); ({ const Value t266656[] = {get(self, NM(143), SITE(174424))}; invoke(t266655, NM(4033), SITE(174425), t266656, uint32_t(1)); }); });
(void)({ const Value t266657 = get(self, NM(143), SITE(174426)); ({ const Value t266658[] = {get(c2_110476, NM(4031), SITE(174427))}; invoke(t266657, NM(4033), SITE(174428), t266658, uint32_t(1)); }); });
(void)({ const Value t266659 = f19187(n3_110482, Value((-0.45)), c2_110476); ({ const Value t266660[] = {lev_110483}; invoke(t266659, NM(4033), SITE(174429), t266660, uint32_t(1)); }); });
for (Walk t266661(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t266661.next();) { const Value t266662 = listOf(t266661.now()); Value s2_110497 = element(t266662, 0.0); Value g_110498 = element(t266662, 1.0); Value p_110499 = element(t266662, 2.0);
{
Value d_110500 = ({ const Value t266663 = c2_110476; ({ const Value t266664[] = {Value(0.2)}; invoke(t266663, NM(4038), SITE(174430), t266664, uint32_t(1)); }); }); Value f3_110501 = f19186(TX(14430), Value(2800.0), MISSING, MISSING, c2_110476); Value e_110502 = f19185(g_110498, c2_110476);
(void)({ const Value t266665 = s2_110497; set(get(d_110500, NM(4039), SITE(174431)), NM(114), t266665, SITE(174432)); t266665; });
(void)({ const Value t266666 = n3_110482; ({ const Value t266667[] = {d_110500}; invoke(t266666, NM(4033), SITE(174433), t266667, uint32_t(1)); }); });
(void)({ const Value t266668 = d_110500; ({ const Value t266669[] = {f3_110501}; invoke(t266668, NM(4033), SITE(174434), t266669, uint32_t(1)); }); });
(void)({ const Value t266670 = f3_110501; ({ const Value t266671[] = {e_110502}; invoke(t266670, NM(4033), SITE(174435), t266671, uint32_t(1)); }); });
(void)({ const Value t266672 = f19187(e_110502, p_110499, c2_110476); ({ const Value t266673[] = {lev_110483}; invoke(t266672, NM(4033), SITE(174436), t266673, uint32_t(1)); }); });
}
}
(void)({ const Value t266674 = self; ({ const Value t266675[] = {Value(0.01)}; invoke(t266674, NM(639), SITE(174437), t266675, uint32_t(1)); }); });
return undefined;
}
// speaker 162201
Value w19255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_110682 = c[0]; 
Value l_110683 = ({ const Value t267199 = global(NM(50), SITE(174834)); ({ const Value t267200[] = {get(self, NM(219), SITE(174835))}; invoke(t267199, NM(112), SITE(174836), t267200, uint32_t(1)); }); });
if (less(lengthOf(l_110683, SITE(174837)), Value(2.0), 0)) {
return element(l_110683, 0.0);
}
Value o_110684 = get(self, NM(2389), SITE(174838)); Value c2_110685 = ({ const Value t267208 = ({ Value t267202; t267202 = ({ const Value t267203 = element(element(get(self, NM(219), SITE(174839)), o_110684), g_110682); if (t267203.none()) goto L267201; element(t267203, 0.0); }); L267201: t267202; }); truthy(t267208) ? t267208 : ({ Value t267205; t267205 = ({ const Value t267207 = ({ Value t267206 = element(get(self, NM(219), SITE(174840)), o_110684); element(t267206, element(G.ELSE_5390, g_110682)); }); if (t267207.none()) goto L267204; element(t267207, 0.0); }); L267204: t267205; }); }); double p_110686 = (truthy(({ const Value t267211 = c2_110685; !truthy(t267211) ? t267211 : ({ const Value t267209 = G.LOUD3_5397; ({ const Value t267210[] = {get(c2_110685, NM(2282), SITE(174841))}; invoke(t267209, NM(84), SITE(174842), t267210, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t267212 = self; invoke(t267212, NM(1383), SITE(174843), nullptr, uint32_t(0)); }), Value(p_110686), 0) ? o_110684 : TX(1971));
}
// function 164078
Value w19456(const Call& c) { (void)c;     Value q2_111669 = c[0]; 
return lengthOf(get(q2_111669, NM(505), SITE(177308)), SITE(177309));
}
// esc2 164916
Value w19532(const Call& c) { (void)c;     Value s2_112091 = c[0]; 
return ({ const Value t270870 = Value(toStr(s2_112091)); ({ const Value t270871[] = {regex(TX(14135), "g"), Value(function(w19533, "", 1, {}, 2))}; invoke(t270870, NM(1654), SITE(177954), t270871, uint32_t(2)); }); });
}
// clamp33 166394
Value w19645(const Call& c) { (void)c;     Value x_112654 = c[0]; Value t272873 = c[1]; if (t272873.undef()) t272873 = Value(0.0); Value a2_112655 = t272873; Value t272874 = c[2]; if (t272874.undef()) t272874 = Value(1.0); Value b_112656 = t272874; 
return (less(x_112654, a2_112655, 0) ? a2_112655 : (less(x_112654, b_112656, 1) ? b_112656 : x_112654));
}
// go4 167038
Value f19716(Value a2_112844, Value b_112845, double T6_112846, Value dt_112836) { 
double d_112847 = (num(b_112845) - num(a2_112844));
return ((std::fabs(d_112847) < 0.001) ? b_112845 : add(a2_112844, Value((d_112847 * (1.0 - std::exp(((-num(dt_112836)) / T6_112846)))))));
}
// wide_ 167868
Value f19792(Value q3_113299, Value x_113094) { 
return ({ double t275469 = (truthy(element(q3_113299, 4.0)) ? 15.0 : 0.0); add(Value(t275469), get(({ const Value t275467 = x_113094; ({ const Value t275468[] = {element(q3_113299, 1.0)}; invoke(t275467, NM(28), SITE(183033), t275468, uint32_t(1)); }); }), NM(29), SITE(183034))); });
}
// codes 168944
Value w19894(const Call& c) { (void)c;     Value s2_113772 = c[0]; 
return (truthy(s2_113772) ? ({ const Value t276512 = s2_113772; ({ const Value t276513[] = {TX(1)}; invoke(t276512, NM(20), SITE(183931), t276513, uint32_t(1)); }); }) : Value(array()));
}
// ok2 168948
Value f19896(Value c2_113776, Value m3_113773) { 
return ({ const Value t276531 = c2_113776; !truthy(t276531) ? t276531 : Value((!truthy(({ const Value t276525 = c2_113776; ({ const Value t276526[] = {TX(975)}; invoke(t276525, NM(202), SITE(183938), t276526, uint32_t(1)); }); })) || !truthy(({ const Value t276529 = ({ const Value t276527 = global(NM(50), SITE(183939)); ({ const Value t276528[] = {m3_113773}; invoke(t276527, NM(112), SITE(183940), t276528, uint32_t(1)); }); }); ({ const Value t276530[] = {Value(function(w19897, "", 1, {m3_113773, c2_113776}, 2))}; invoke(t276529, NM(73), SITE(183941), t276530, uint32_t(1)); }); })))); });
}
Value w19896(const Call& c) { (void)c; const Value m3_113773 = c.fn->held_()[0]; return Value(f19896(c[0], m3_113773)); }
// letGo 169184
Value w19933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t276847(listed({TX(5115), TX(5217), TX(4927), TX(3006)})); t276847.next();) { Value n3_113864 = t276847.now();
if (truthy(element(get(self, NM(296), SITE(184225)), n3_113864))) {
{
(void)({ const double t276848 = 0.0; put(get(self, NM(296), SITE(184226)), n3_113864, Value(t276848)); t276848; });
(void)({ const Value t276849 = get(self, NM(140), SITE(184227)); ({ const Value t276850[] = {n3_113864, Value(0.0)}; invoke(t276849, NM(803), SITE(184228), t276850, uint32_t(2)); }); });
}
}
}
for (Keys t276851(get(self, NM(1305), SITE(184229))); t276851.next();) { Value a2_113865 = t276851.now();
if (truthy(element(get(self, NM(1305), SITE(184230)), a2_113865))) {
(void)({ Value t276853; t276853 = ({ const Value t276854 = element(get(get(self, NM(140), SITE(184231)), NM(2190), SITE(184232)), a2_113865); if (t276854.none()) goto L276852; const Value t276855 = get(t276854, NM(145), SITE(184233)); if (t276855.none()) goto L276852; call(t276855, t276854, nullptr, uint32_t(0)); }); L276852: t276853; });
}
}
(void)({ const Value t276856 = Value(object()); set(self, NM(1305), t276856, SITE(184234)); t276856; });
return undefined;
}
// know 171071
Value w20038(const Call& c) { (void)c;     Value x_114333 = c[0]; 
return Value(!!truthy(get(get(x_114333, NM(116), SITE(185976)), NM(2214), SITE(185977))));
}
// ask 171188
Value w20069(const Call& c) { (void)c;      
return listed({TX(15051), listed({listed({TX(3555), TX(15052), TX(15053)}), listed({TX(3058), TX(15054), TX(15055)})})});
}
// none 171437
Value w20147(const Call& c) { (void)c;      
return TX(15381);
}
// tease 171577
Value w20196(const Call& c) { (void)c;      
return TX(15526);
}
// lines 171760
Value w20238(const Call& c) { Globals& G = *now_; (void)c;     Value x_114520 = c[0]; 
return ({ Arr* t278565 = array(7); t278565->push(listed({TX(15695), TX(15696), TX(15016)})); spread(t278565, (truthy(get(get(x_114520, NM(116), SITE(186184)), NM(100), SITE(186185))) ? listed({listed({TX(15695), TX(15697), TX(15016)})}) : listed({listed({TX(2), TX(15698)}), listed({TX(15695), TX(15699), TX(15700)})}))); t278565->push(listed({TX(248), TX(15701)})); t278565->push(listed({TX(2), TX(15702)})); t278565->push(listed({TX(248), TX(14043)})); t278565->push(listed({TX(2), TX(15703)})); spread(t278565, (truthy(({ const Value t278567[] = {x_114520}; call(G.moved_5666, undefined, t278567, uint32_t(1)); })) ? ({ Arr* t278566 = array(6); t278566->push(listed({TX(15695), TX(15704), TX(15705)})); t278566->push(listed({TX(2), TX(15706)})); spread(t278566, (equal(get(get(get(x_114520, NM(103), SITE(186186)), NM(2197), SITE(186187)), NM(101), SITE(186188)), TX(3238)) ? listed({listed({TX(15695), TX(15707), TX(15708)}), listed({TX(2649), TX(15709), TX(15708)}), listed({TX(2), TX(15710)})}) : listed({listed({TX(15695), TX(15711), TX(15226)})}))); t278566->push(listed({TX(3492), TX(15712), TX(15713)})); t278566->push(listed({TX(2649), TX(15714), TX(15713)})); t278566->push(listed({TX(2), TX(15715)})); Value{t278566}; }) : listed({listed({TX(15695), TX(15716), TX(15717)}), listed({TX(2), TX(15718)}), listed({TX(15695), TX(15719), TX(15076)}), listed({TX(2), TX(15720), TX(15721)}), listed({TX(3492), TX(15722), TX(3248)}), listed({TX(2), TX(15723), TX(15724)}), listed({TX(3492), TX(15725), TX(3248)}), listed({TX(2649), TX(15726), TX(138)})}))); Value{t278565}; });
}
// bell4 172460
Value w20339(const Call& c) { (void)c;     Value s2_114627 = c[0]; 
return Value(({ double t278660 = std::sqrt(((-2.0) * std::log((1.0 - f5751(s2_114627))))); (t278660 * std::cos(((2.0 * M_PI) * f5751(s2_114627)))); }));
}
// nameOf2 172893
Value w20432(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114818 = c[0]; Value id_114819 = c[1]; 
return ({ const Value t278972 = ({ Value t278970; t278970 = ({ const Value t278971 = element(G.RIVALS_5771, id_114819); if (t278971.none()) goto L278969; get(t278971, NM(126), SITE(186577)); }); L278969: t278970; }); truthy(t278972) ? t278972 : id_114819; });
}
// function 173407
Value w20570(const Call& c) { (void)c;     Value x_114980 = c[0]; 
return Value(!truthy(get(x_114980, NM(817), SITE(186812))));
}
// function 173560
Value w20604(const Call& c) { (void)c;     Value x_115023 = c[0]; 
return get(x_115023, NM(116), SITE(186883));
}
// function 174495
Value w20727(const Call& c) { Globals& G = *now_; (void)c;     const Value t280640 = listOf(c[0]); Value k_115353 = element(t280640, 0.0); Value v_115354 = element(t280640, 1.0); 
return glue({k_115353, TX(67), ({ const Value t280641[] = {v_115354}; call(G.money_5707, undefined, t280641, uint32_t(1)); })});
}
// function 175664
Value w20884(const Call& c) { Globals& G = *now_; (void)c;     Value a2_115676 = c[0]; Value b_115677 = c[1]; 
return Value(({ Value t281977 = get(element(G.CARS6_5718, a2_115676), NM(2246), SITE(189205)); (num(t281977) - num(get(element(G.CARS6_5718, b_115677), NM(2246), SITE(189206)))); }));
}
// to 175859
Value w20961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_115820 = c[0]; 
Value n3_115821 = (truthy(({ const Value t282415 = ({ const Value t282414 = land2_115820; !truthy(t282414) ? t282414 : Value(less(lengthOf(G.LANDS8_5979, SITE(189726)), Value(1.0), 1)); }); !truthy(t282415) ? t282415 : Value(!equal(get(self, NM(104), SITE(189727)), land2_115820)); })) ? ({ const Value t282412 = G.LANDS8_5979; ({ const Value t282413[] = {Value(function(w20962, "", 1, {land2_115820}, 2))}; invoke(t282412, NM(711), SITE(189725), t282413, uint32_t(1)); }); }) : Value((-1.0)));
return (less(n3_115821, Value(0.0), 0) ? ({ 0.0; undefined; }) : n3_115821);
}
// function 176132
Value w20999(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host5_115954 = c.fn->held_()[0]; const Value S44_115953 = c.fn->held_()[1]; const Value car3_115950 = c.fn->held_()[2]; const Value broke_115951 = c.fn->held_()[3];   
Value t2_115957 = get(host5_115954, NM(219), SITE(190335));
if ((({ Value t282862 = get(S44_115953, NM(2531), SITE(190336)); equal(t282862, get(car3_115950, NM(495), SITE(190337))); }) && (less(get(t2_115957, NM(2000), SITE(190338)), Value(0.0), 2) || less(get(t2_115957, NM(2007), SITE(190339)), Value(0.0), 2)))) {
{
(void)({ const Value t282863[] = {get(self, NM(221), SITE(190341))}; call(global(NM(2545), SITE(190340)), undefined, t282863, uint32_t(1)); });
(void)({ const Value t282864[] = {Value(function(w21000, "", 0, {S44_115953, broke_115951}, 2)), Value(2600.0)}; call(global(NM(223), SITE(190342)), undefined, t282864, uint32_t(2)); });
}
}
return undefined;
}
// plan 176800
Value w21063(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_8323;
}
// constructor 177326
Value w21126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_116264 = c[0]; Value x_116265 = c[1]; Value t283610 = c[2]; if (t283610.undef()) t283610 = Value(object()); Value o_116266 = t283610; 
(void)({ const Value t283611 = who3_116264; set(self, NM(425), t283611, SITE(191084)); t283611; });
(void)({ const Value t283612 = x_116265; set(self, NM(7), t283612, SITE(191085)); t283612; });
(void)({ const Value t283614 = ({ const Value t283613 = get(o_116266, NM(81), SITE(191086)); truthy(t283613) ? t283613 : Value(0.0); }); set(self, NM(174), t283614, SITE(191087)); t283614; });
(void)({ const Value t283615 = o_116266; set(self, NM(171), t283615, SITE(191088)); t283615; });
(void)({ const Value t283617 = (truthy(({ const bool t283616 = less(get(self, NM(174), SITE(191089)), Value(0.0), 1); !t283616 ? Value(t283616) : get(o_116266, NM(1158), SITE(191090)); })) ? listed({listed({Value(0.0), x_116265, TX(500), made(SHAPE(1059), {Value(1.0)})})}) : Value(array())); set(self, NM(152), t283617, SITE(191091)); t283617; });
if ((less(get(self, NM(174), SITE(191092)), Value(0.0), 1) && !truthy(get(o_116266, NM(1158), SITE(191093))))) {
(void)({ const Value t283618 = get(self, NM(152), SITE(191094)); ({ const Value t283619[] = {listed({Value(0.0), x_116265, TX(500)})}; invoke(t283618, NM(2), SITE(191095), t283619, uint32_t(1)); }); });
}
return self;
}
// stands3 178057
Value w21217(const Call& c) { Globals& G = *now_; (void)c;     Value p_116437 = c[0]; Value G22_116438 = c[1]; Value up6_116439 = c[2]; Value a2_116440 = c[3]; 
Value deck4_116441 = ({ Value t284088; t284088 = ({ const Value t284089 = a2_116440; if (t284089.none()) goto L284087; get(t284089, NM(1244), SITE(191361)); }); L284087: t284088; });
if (truthy(({ const Value t284092 = ({ const Value t284091 = ({ const Value t284090[] = {G22_116438}; call(G.fits_6072, undefined, t284090, uint32_t(1)); }); !truthy(t284091) ? t284091 : Value(!equal(deck4_116441, ({ 0.0; undefined; }))); }); !truthy(t284092) ? t284092 : Value(((num(up6_116439) - num(deck4_116441)) > 0.04)); }))) {
for (Walk t284093(get(G22_116438, NM(1850), SITE(191362))); t284093.next();) { Value m3_116442 = t284093.now();
(void)({ const Value t284094 = p_116437; ({ const Value t284095[] = {m3_116442, deck4_116441, Value(function(w21218, "", 1, {up6_116439, deck4_116441, G22_116438}, 2))}; invoke(t284094, NM(664), SITE(191363), t284095, uint32_t(3)); }); });
}
} else {
if (equal(get(G22_116438, NM(83), SITE(191364)), TX(772))) {
(void)({ const Value t284096 = p_116437; ({ const Value t284097[] = {get(G22_116438, NM(2134), SITE(191365)), Value(0.0), Value(function(w21219, "", 1, {up6_116439, G22_116438}, 2))}; invoke(t284096, NM(664), SITE(191366), t284097, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t284098[] = {G22_116438}; call(G.fits_6072, undefined, t284098, uint32_t(1)); }))) {
for (Walk t284099(get(G22_116438, NM(1850), SITE(191367))); t284099.next();) { Value m3_116446 = t284099.now();
(void)({ const Value t284100 = p_116437; ({ const Value t284101[] = {m3_116446, Value(0.0), Value(function(w21220, "", 1, {up6_116439, G22_116438}, 2))}; invoke(t284100, NM(664), SITE(191368), t284101, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 178244
Value w21258(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_116535 = c.fn->held_()[0]; const Value a2_116536 = c.fn->held_()[1]; const Value t_116537 = c.fn->held_()[2]; const Value pull2_116538 = c.fn->held_()[3]; const Value side8_116539 = c.fn->held_()[4];  Value p2_116540 = c[0]; 
return ({ const Value t284328[] = {p2_116540, hook_116535, a2_116536, t_116537, pull2_116538, side8_116539}; call(G.blockAt_6098, undefined, t284328, uint32_t(6)); });
}
// at 178511
Value w21305(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116672 = c.fn->held_()[0]; const Value t0_116673 = c.fn->held_()[1]; const double x_116671 = num(c.fn->held_()[2]);  Value t_116674 = c[0]; 
return made(SHAPE(2933), {({ const Value t284627 = w_116672; ({ const Value t284628[] = {t_116674}; invoke(t284627, NM(81), SITE(191806), t284628, uint32_t(1)); }); }), made(SHAPE(2939), {Value((less(t_116674, add(t0_116673, Value(1.6)), 0) && less(t_116674, Value(0.1), 1)))}), (truthy(({ const Value t284629[] = {t_116674, t0_116673, add(t0_116673, Value(2.0))}; call(G.on5_6057, undefined, t284629, uint32_t(3)); })) ? listed({Value(function(w21306, "", 1, {Value(x_116671)}, 2))}) : Value(array()))});
}
// function 178579
Value w21327(const Call& c) { (void)c;      
return Value(1.0);
}
// key 178631
Value w21368(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_6132;
}
// things 180135
Value w21563(const Call& c) { (void)c;      
return Value(array());
}
// function 180614
Value w21618(const Call& c) { Globals& G = *now_; (void)c;   const Value what_117370 = c.fn->held_()[0]; const Value t_117367 = c.fn->held_()[1];  Value p2_117375 = c[0]; 
(void)({ const Value t286728[] = {p2_117375, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain2_2432, undefined, t286728, uint32_t(3)); });
(void)({ const Value t286729[] = {p2_117375, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain2_2432, undefined, t286729, uint32_t(3)); });
(void)({ const Value t286730 = p2_117375; ({ const Value t286731[] = {Value(0.0), Value((-1.38)), Value(function(w21619, "", 1, {what_117370}, 2)), Value((0.04 * std::sin((num(t_117367) * 2.2))))}; invoke(t286730, NM(664), SITE(193259), t286731, uint32_t(4)); }); });
return undefined;
}
// function 182125
Value w21718(const Call& c) { (void)c;     Value l_117634 = c[0]; 
return listed({element(l_117634, 0.0), l_117634});
}
// about 182126
Value w21719(const Call& c) { Globals& G = *now_; (void)c;     Value who3_117635 = c[0]; Value when2_117636 = c[1]; 
return ({ const Value t287152 = ({ const Value t287150 = G.LINES8_6271; ({ const Value t287151[] = {Value(function(w21720, "", 1, {who3_117635, when2_117636}, 2))}; invoke(t287150, NM(70), SITE(193513), t287151, uint32_t(1)); }); }); ({ const Value t287153[] = {Value(function(w21721, "", 1, {}, 2))}; invoke(t287152, NM(16), SITE(193514), t287153, uint32_t(1)); }); });
}
// function 182225
Value w21743(const Call& c) { (void)c;   const double a2_117682 = num(c.fn->held_()[0]);  Value p_117696 = c[0]; 
return ({ const Value t287273 = p_117696; ({ const Value t287274[] = {Value((a2_117682 - 0.7)), Value(0.0), Value(function(w21744, "", 1, {}, 2))}; invoke(t287273, NM(664), SITE(193605), t287274, uint32_t(3)); }); });
}
// function 182301
Value w21771(const Call& c) { (void)c;   const Value t0_117766 = c.fn->held_()[0];  Value q2_117767 = c[0]; 
return listed({Value((num(add(t0_117766, q2_117767)) - 0.02)), TX(1077), Value(0.0), Value(0.2)});
}
// function 182498
Value w21827(const Call& c) { (void)c;     Value c2_117940 = c[0]; 
return ({ const Value t287899 = get(get(c2_117940, NM(703), SITE(194111)), NM(1137), SITE(194112)); !truthy(t287899) ? t287899 : Value(equal(get(get(c2_117940, NM(703), SITE(194113)), NM(83), SITE(194114)), TX(2743))); });
}
// take 182687
static Sleeper g21867(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_117994 = c[0]; Value file2_117995 = c[1]; Value k_117996 = c[2]; 
Value raw_117997 = (co_await Wait{({ const Value t288032 = ({ const Value t288030[] = {({ const Value t288031[] = {file2_117995, get(self, NM(481), SITE(194243))}; construct(global(NM(3559), SITE(194244)), t288031, uint32_t(2)); })}; call(global(NM(1321), SITE(194242)), undefined, t288030, uint32_t(1)); }); ({ const Value t288033[] = {Value(function(w21868, "", 1, {file2_117995}, 2))}; invoke(t288032, NM(1332), SITE(194245), t288033, uint32_t(1)); }); })}); Value rate_117998 = ({ const Value t288034 = get(d_117994, NM(1715), SITE(194246)); truthy(t288034) ? t288034 : Value(24000.0); });
(void)({ Value t288036 = get(self, NM(4393), SITE(194247)); ({ const Value t288035 = made(SHAPE(3001), {raw_117997, rate_117998, Value(0.0)}); put(t288036, k_117996, t288035); t288035; }); });
co_return undefined;
}
Value w21867(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21867(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// paint 183622
Value w21990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_118341 = c[0]; Value w_118342 = c[1]; Value h4_118343 = c[2]; Value t289416 = c[3]; if (t289416.undef()) t289416 = Value(1.0); Value d_118344 = t289416; 
(void)({ const Value t289417 = self; ({ const Value t289418[] = {w_118342, h4_118343}; invoke(t289417, NM(4272), SITE(195615), t289418, uint32_t(2)); }); });
Value V5_118345 = get(self, NM(789), SITE(195616)); Value P15_118346 = get(self, NM(142), SITE(195617)); Value k_118347 = get(V5_118345, NM(152), SITE(195618)); Value run9_118348 = get(self, NM(617), SITE(195619)); Value tell2_118349 = get(self, NM(2343), SITE(195620)); Value cam_118350 = get(self, NM(1456), SITE(195621)); Value z_118351 = get(cam_118350, NM(493), SITE(195622)); double ox_118352 = ({ double t289419 = (num(w_118342) / 2.0); (t289419 - (num(get(cam_118350, NM(7), SITE(195623))) * num(z_118351))); }); double oy_118353 = ({ double t289420 = (num(h4_118343) / 2.0); (t289420 - (num(get(cam_118350, NM(8), SITE(195624))) * num(z_118351))); }); Value s2_118354 = ({ const Value t289421 = self; invoke(t289421, NM(777), SITE(195625), nullptr, uint32_t(0)); }); Value G22_118355 = get(self, NM(703), SITE(195626)); bool rudy_118356 = equal(get(self, NM(673), SITE(195627)), TX(3158)); Value R6_118357 = ({ Value t289422 = G.PLACE5_6234; element(t289422, get(self, NM(673), SITE(195628))); }); bool marta_118358 = equal(get(self, NM(673), SITE(195629)), TX(3160)); Value a2_118359 = (truthy(run9_118348) ? ({ const Value t289423 = run9_118348; ({ const Value t289424[] = {get(run9_118348, NM(125), SITE(195630))}; invoke(t289423, NM(81), SITE(195631), t289424, uint32_t(1)); }); }) : ({ const Value t289425 = self; ({ const Value t289426[] = {(truthy(tell2_118349) ? ({ const Value t289427 = tell2_118349; ({ const Value t289428[] = {get(tell2_118349, NM(174), SITE(195632))}; invoke(t289427, NM(81), SITE(195633), t289428, uint32_t(1)); }); }) : Value(object()))}; invoke(t289425, NM(4418), SITE(195634), t289426, uint32_t(1)); }); })); bool busy3_118360 = !!truthy(run9_118348);
(void)({ const Value t289429 = global(NM(50), SITE(195635)); ({ const Value t289430[] = {s2_118354, get(a2_118359, NM(76), SITE(195636))}; invoke(t289429, NM(55), SITE(195637), t289430, uint32_t(2)); }); });
(void)({ const Value t289431 = get(a2_118359, NM(1568), SITE(195638)); set(s2_118354, NM(1568), t289431, SITE(195639)); t289431; });
(void)({ const Value t289432 = s2_118354; set(self, NM(76), t289432, SITE(195640)); t289432; });
(void)({ const Value t289433 = z_118351; set(G.Pen2_2405, NM(493), t289433, SITE(195641)); t289433; });
Value part3_118361 = get(get(self, NM(806), SITE(195642)), NM(137), SITE(195643)); Value car3_118362 = ({ Obj* t289434 = object(3); copyInto(t289434, (truthy(({ const bool t289437 = !busy3_118360; !t289437 ? Value(t289437) : part3_118361; })) ? (truthy(({ const Value t289435 = listed({TX(3027), TX(3028)}); ({ const Value t289436[] = {part3_118361}; invoke(t289435, NM(443), SITE(195645), t289436, uint32_t(1)); }); })) ? made(SHAPE(1126), {Value(1.0)}) : made(SHAPE(8), {Value((truthy(get(G22_118355, NM(1137), SITE(195644))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t289434, (truthy(({ Value t289439; t289439 = ({ const Value t289440 = tell2_118349; if (t289440.none()) goto L289438; get(t289440, NM(145), SITE(195647)); }); L289438: t289439; })) ? made(SHAPE(8), {get(tell2_118349, NM(145), SITE(195646))}) : Value(0.0))); copyInto(t289434, get(a2_118359, NM(1137), SITE(195648))); Value{t289434}; }); double up6_118363 = ({ Value t289448 = ({ const Value t289441 = get(car3_118362, NM(145), SITE(195649)); truthy(t289441) ? t289441 : Value(0.0); }); Jmax(num(t289448), num(({ const Value t289447 = ({ Value t289443; t289443 = ({ const Value t289444 = R6_118357; if (t289444.none()) goto L289442; const Value t289445 = get(t289444, NM(723), SITE(195650)); if (t289445.none()) goto L289442; ({ const Value t289446[] = {G22_118355}; call(t289445, t289444, t289446, uint32_t(1)); }); }); L289442: t289443; }); truthy(t289447) ? t289447 : Value(0.0); }))); }); Value B14_118364 = get(V5_118345, NM(481), SITE(195651)); Value p_118365 = ({ const Value t289449[] = {x_118341, k_118347}; construct(G.Pen2_2405, t289449, uint32_t(2)); }); Value X_118366 = get(V5_118345, NM(477), SITE(195652));
(void)({ const double t289450 = up6_118363; set(car3_118362, NM(145), Value(t289450), SITE(195653)); t289450; });
(void)({ const Value t289451 = made(SHAPE(3025), {get(a2_118359, NM(648), SITE(195654)), get(a2_118359, NM(1244), SITE(195655))}); set(s2_118354, NM(1137), t289451, SITE(195656)); t289451; });
Value april_118367 = get(s2_118354, NM(2398), SITE(195657)); Value plain12_118368 = ({ const Value t289453 = april_118367; !truthy(t289453) ? t289453 : ({ const Value t289452[] = {x_118341}; call(G.readable_6327, undefined, t289452, uint32_t(1)); }); });
(void)({ const Value t289454 = x_118341; invoke(t289454, NM(35), SITE(195658), nullptr, uint32_t(0)); });
if (truthy(april_118367)) {
{
(void)({ const Value t289455 = x_118341; ({ const Value t289456[] = {w_118342, Value(0.0)}; invoke(t289455, NM(187), SITE(195659), t289456, uint32_t(2)); }); });
(void)({ const Value t289457 = x_118341; ({ const Value t289458[] = {Value((-1.0)), Value(1.0)}; invoke(t289457, NM(188), SITE(195660), t289458, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_118359, NM(2202), SITE(195661)))) {
(void)({ const Value t289459 = self; ({ const Value t289460[] = {x_118341, w_118342, h4_118343, d_118344, z_118351, Value(ox_118352), Value(oy_118353), s2_118354, a2_118359}; invoke(t289459, NM(780), SITE(195662), t289460, uint32_t(9)); }); });
}
if (!equal(z_118351, Value(1.0))) {
{
(void)({ const Value t289461 = x_118341; ({ const Value t289462[] = {Value(ox_118352), Value(oy_118353)}; invoke(t289461, NM(187), SITE(195663), t289462, uint32_t(2)); }); });
(void)({ const Value t289463 = x_118341; ({ const Value t289464[] = {z_118351, z_118351}; invoke(t289463, NM(188), SITE(195664), t289464, uint32_t(2)); }); });
}
}
Value live3_118369 = get(({ const Value t289465 = R6_118357; truthy(t289465) ? t289465 : (rudy_118356 ? G.shoprudy_exports_5987 : G.shopmarta_exports_6007); }), NM(4419), SITE(195665)); Value c2_118370 = made(SHAPE(3026), {x_118341, V5_118345, P15_118346, p_118365, get(self, NM(174), SITE(195666)), s2_118354, X_118366, get(self, NM(1709), SITE(195667)), G22_118355, run9_118348, Value(up6_118363), a2_118359, self, Value(function(w21991, "hang", 2, {P15_118346, p_118365, X_118366, B14_118364, k_118347}, 2))});
(void)({ Value t289467 = get(self, NM(1709), SITE(195669)); ({ const Value t289466 = get(self, NM(174), SITE(195668)); set(t289467, NM(502), t289466, SITE(195670)); t289466; }); });
(void)({ Value t289469 = get(get(self, NM(1709), SITE(195674)), NM(296), SITE(195675)); ({ const Value t289468 = get(get(get(self, NM(1709), SITE(195671)), NM(296), SITE(195672)), NM(477), SITE(195673)); set(t289469, NM(477), t289468, SITE(195676)); t289468; }); });
if (marta_118358) {
(void)({ Value t289471 = get(self, NM(1709), SITE(195678)); ({ const Value t289470 = get(V5_118345, NM(331), SITE(195677)); set(t289471, NM(331), t289470, SITE(195679)); t289470; }); });
}
(void)f21992(TX(1531), a2_118359, live3_118369, run9_118348, marta_118358, c2_118370);
if (truthy(get(a2_118359, NM(2202), SITE(195680)))) {
(void)({ const Value t289472 = a2_118359; ({ const Value t289473[] = {x_118341, V5_118345, X_118366, w_118342, h4_118343, get(self, NM(174), SITE(195681)), ({ Value t289474 = G.LOOKS6_6280; element(t289474, get(self, NM(673), SITE(195682))); })}; invoke(t289472, NM(2202), SITE(195683), t289473, uint32_t(7)); }); });
} else {
(void)({ const Value t289475 = self; ({ const Value t289476[] = {c2_118370, TX(1531)}; invoke(t289475, NM(3805), SITE(195684), t289476, uint32_t(2)); }); });
}
Value floor9_118372 = Value(function(w21993, "floor9", 1, {p_118365, X_118366, V5_118345}, 2));
if (((rudy_118356 && !truthy(get(a2_118359, NM(2202), SITE(195685)))) && !(less(get(s2_118354, NM(488), SITE(195686)), Value(6.6), 1) && less(get(s2_118354, NM(488), SITE(195687)), Value(19.0), 0)))) {
{
(void)({ const Value t289477 = TX(17306); set(x_118341, NM(27), t289477, SITE(195688)); t289477; });
(void)({ const Value t289478 = x_118341; ({ const Value t289479[] = {Value(0.0), Value(0.0), w_118342, get(V5_118345, NM(8), SITE(195689))}; invoke(t289478, NM(46), SITE(195690), t289479, uint32_t(4)); }); });
}
}
if ((rudy_118356 && !truthy(get(a2_118359, NM(2202), SITE(195691))))) {
{
const Value t289481 = listOf(({ const Value t289480[] = {get(self, NM(174), SITE(195692)), s2_118354}; call(G.lampOf2_6004, undefined, t289480, uint32_t(2)); })); Value la_118384 = element(t289481, 0.0); Value lb_118385 = element(t289481, 1.0); double dk_118386 = (0.24 * (1.0 - (num(add(la_118384, lb_118385)) / 2.0)));
if ((dk_118386 > 0.01)) {
{
(void)({ const Value t289482 = glue({TX(17307), Value(dk_118386), TX(22)}); set(x_118341, NM(27), t289482, SITE(195693)); t289482; });
(void)({ const Value t289483 = x_118341; ({ const Value t289484[] = {Value(0.0), Value(0.0), w_118342, h4_118343}; invoke(t289483, NM(46), SITE(195694), t289484, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_118359, NM(648), SITE(195695)))) {
(void)({ const Value t289485 = p_118365; ({ const Value t289486[] = {({ const Value t289487[] = {element(get(P15_118346, NM(648), SITE(195696)), 0.0)}; call(X_118366, undefined, t289487, uint32_t(1)); }), get(V5_118345, NM(8), SITE(195697)), Value(function(w21995, "", 1, {P15_118346}, 2))}; invoke(t289485, NM(81), SITE(195698), t289486, uint32_t(3)); }); });
} else {
(void)({ const Value t289488 = p_118365; ({ const Value t289489[] = {({ const Value t289490[] = {element(get(P15_118346, NM(648), SITE(195699)), 0.0)}; call(X_118366, undefined, t289490, uint32_t(1)); }), get(V5_118345, NM(8), SITE(195700)), Value(function(w21996, "", 1, {P15_118346}, 2))}; invoke(t289488, NM(81), SITE(195701), t289489, uint32_t(3)); }); });
}
(void)f21992(TX(2764), a2_118359, live3_118369, run9_118348, marta_118358, c2_118370);
}
}
if (truthy(get(a2_118359, NM(4387), SITE(195702)))) {
for (Walk t289491(get(a2_118359, NM(4387), SITE(195703))); t289491.next();) { const Value t289492 = listOf(t289491.now()); Value m3_118389 = element(t289492, 0.0); Value dir_118390 = element(t289492, 1.0); Value side8_118391 = element(t289492, 2.0); Value wet7_118392 = element(t289492, 3.0);
(void)({ Value t289495 = ({ const Value t289493[] = {m3_118389}; call(X_118366, undefined, t289493, uint32_t(1)); }); f5464(x_118341, t289495, ({ Value t289494 = get(V5_118345, NM(8), SITE(195704)); (num(t289494) - ((truthy(side8_118391) ? 0.1 : 0.17) * num(k_118347))); }), k_118347, dir_118390, wet7_118392, undefined); });
}
}
(void)f21992(TX(2604), a2_118359, live3_118369, run9_118348, marta_118358, c2_118370);
(void)f21992(TX(272), a2_118359, live3_118369, run9_118348, marta_118358, c2_118370);
Value men_118374 = ({ const Value t289501 = ({ Arr* t289496 = array(2); spread(t289496, ({ const Value t289497 = get(a2_118359, NM(2413), SITE(195705)); truthy(t289497) ? t289497 : Value(array()); })); t289496->push(((({ Value t289500 = get(a2_118359, NM(2415), SITE(195708)); equal(t289500, ({ 0.0; undefined; })); }) && !busy3_118360) ? ({ const Value t289498 = self; ({ const Value t289499[] = {s2_118354}; invoke(t289498, NM(2948), SITE(195706), t289499, uint32_t(1)); }); }) : get(a2_118359, NM(2415), SITE(195707)))); Value{t289496}; }); ({ const Value t289502[] = {global(NM(332), SITE(195709))}; invoke(t289501, NM(70), SITE(195710), t289502, uint32_t(1)); }); });
(void)({ const Value t289503 = men_118374; set(self, NM(2413), t289503, SITE(195711)); t289503; });
if (truthy(({ Value t289505; t289505 = ({ const Value t289506 = run9_118348; if (t289506.none()) goto L289504; get(t289506, NM(1512), SITE(195712)); }); L289504: t289505; }))) {
{
for (Walk t289507(men_118374); t289507.next();) { Value m3_118393 = t289507.now();
if (({ Value t289508 = get(m3_118393, NM(425), SITE(195713)); equal(t289508, get(self, NM(673), SITE(195714))); })) {
(void)({ const Value t289509 = get(run9_118348, NM(1512), SITE(195715)); set(m3_118393, NM(256), t289509, SITE(195716)); t289509; });
}
}
}
}
for (Walk t289510(({ const Value t289511 = get(a2_118359, NM(621), SITE(195717)); truthy(t289511) ? t289511 : Value(array()); })); t289510.next();) { Value f3_118394 = t289510.now();
(void)f21994(f3_118394, p_118365, X_118366, V5_118345, marta_118358, k_118347);
}
for (Walk t289512(men_118374); t289512.next();) { Value m3_118395 = t289512.now();
if (truthy(({ const Value t289513 = get(m3_118395, NM(493), SITE(195718)); !truthy(t289513) ? t289513 : Value(!truthy(get(m3_118395, NM(446), SITE(195719)))); }))) {
(void)({ const Value t289514 = self; ({ const Value t289515[] = {x_118341, m3_118395, s2_118354}; invoke(t289514, NM(1606), SITE(195720), t289515, uint32_t(3)); }); });
}
}
for (Walk t289516(({ const Value t289517 = get(a2_118359, NM(158), SITE(195721)); truthy(t289517) ? t289517 : Value(array()); })); t289516.next();) { Value f3_118396 = t289516.now();
(void)f21994(f3_118396, p_118365, X_118366, V5_118345, marta_118358, k_118347);
}
Value nocar_118375 = ({ const Value t289521 = ({ Value t289519; t289519 = ({ const Value t289520 = R6_118357; if (t289520.none()) goto L289518; get(t289520, NM(2453), SITE(195722)); }); L289518: t289519; }); truthy(t289521) ? t289521 : get(a2_118359, NM(2453), SITE(195723)); });
if (!truthy(nocar_118375)) {
(void)({ Value t289526 = ({ const Value t289522[] = {({ double t289525 = (num(({ Value t289523 = get(G22_118355, NM(394), SITE(195724)); add(t289523, get(G22_118355, NM(166), SITE(195725))); })) / 2.0); add(Value(t289525), ({ const Value t289524 = get(car3_118362, NM(557), SITE(195726)); truthy(t289524) ? t289524 : Value(0.0); })); })}; call(X_118366, undefined, t289522, uint32_t(1)); }); double t289527 = (num(get(V5_118345, NM(8), SITE(195727))) - 1.0); double t289528 = ((num(get(G22_118355, NM(85), SITE(195728))) * (0.56 + (0.06 * up6_118363))) * num(k_118347)); double t289529 = ((0.12 + (0.05 * up6_118363)) * num(k_118347)); f2028(x_118341, t289526, Value(t289527), Value(t289528), Value(t289529), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_118363 * 0.9))))); });
}
if (truthy(({ const bool t289530 = marta_118358; !t289530 ? Value(t289530) : get(a2_118359, NM(882), SITE(195729)); }))) {
(void)f21993(Value(function(w21997, "", 1, {G22_118355, Value(up6_118363)}, 2)), p_118365, X_118366, V5_118345);
}
(void)({ Value t289532; t289532 = ({ const Value t289533 = R6_118357; if (t289533.none()) goto L289531; const Value t289534 = get(t289533, NM(882), SITE(195730)); if (t289534.none()) goto L289531; ({ const Value t289535[] = {floor9_118372, G22_118355, Value(up6_118363), Value(false), P15_118346, s2_118354}; call(t289534, t289533, t289535, uint32_t(6)); }); }); L289531: t289532; });
for (Walk t289536(({ const Value t289537 = get(a2_118359, NM(433), SITE(195731)); truthy(t289537) ? t289537 : Value(array()); })); t289536.next();) { Value f3_118398 = t289536.now();
(void)f21993(f3_118398, p_118365, X_118366, V5_118345);
}
for (Walk t289538(({ const Value t289539 = get(a2_118359, NM(58), SITE(195732)); truthy(t289539) ? t289539 : Value(array()); })); t289538.next();) { Value f3_118399 = t289538.now();
(void)f21993(f3_118399, p_118365, X_118366, V5_118345);
}
for (Walk t289540(({ const Value t289541 = get(a2_118359, NM(1499), SITE(195733)); truthy(t289541) ? t289541 : Value(array()); })); t289540.next();) { Value f3_118400 = t289540.now();
(void)f21993(f3_118400, p_118365, X_118366, V5_118345);
}
for (Walk t289542(men_118374); t289542.next();) { Value m3_118401 = t289542.now();
if (truthy(({ const bool t289544 = !truthy(get(m3_118401, NM(493), SITE(195734))); !t289544 ? Value(t289544) : ({ const bool t289543 = less(get(m3_118401, NM(8), SITE(195735)), Value((-0.1)), 0); t289543 ? Value(t289543) : get(m3_118401, NM(176), SITE(195736)); }); }))) {
(void)({ const Value t289545 = self; ({ const Value t289546[] = {x_118341, m3_118401, s2_118354}; invoke(t289545, NM(1606), SITE(195737), t289546, uint32_t(3)); }); });
}
}
if (truthy(get(a2_118359, NM(648), SITE(195738)))) {
for (Walk t289547(({ const Value t289548 = get(a2_118359, NM(176), SITE(195739)); truthy(t289548) ? t289548 : Value(array()); })); t289547.next();) { Value f3_118402 = t289547.now();
(void)f21993(f3_118402, p_118365, X_118366, V5_118345);
}
} else {
for (Walk t289549(({ const Value t289550 = get(a2_118359, NM(176), SITE(195740)); truthy(t289550) ? t289550 : Value(array()); })); t289549.next();) { Value f3_118403 = t289549.now();
(void)f21993(f3_118403, p_118365, X_118366, V5_118345);
}
}
if (!truthy(nocar_118375)) {
{
(void)({ const Value t289551 = get(self, NM(1137), SITE(195741)); ({ const Value t289552[] = {x_118341, V5_118345, ({ Obj* t289553 = object(2); copyInto(t289553, car3_118362); t289553->put(NM(524), ({ Value t289555; t289555 = ({ const Value t289556 = get(a2_118359, NM(897), SITE(195742)); if (t289556.none()) goto L289554; get(t289556, NM(60), SITE(195743)); }); L289554: t289555; })); Value{t289553}; })}; invoke(t289551, NM(451), SITE(195744), t289552, uint32_t(3)); }); });
if (truthy(({ Value t289558; t289558 = ({ const Value t289559 = R6_118357; if (t289559.none()) goto L289557; get(t289559, NM(1850), SITE(195745)); }); L289557: t289558; }))) {
{
if ((up6_118363 > 0.02)) {
(void)f21993(Value(function(w21998, "", 1, {R6_118357, G22_118355, Value(up6_118363), a2_118359}, 2)), p_118365, X_118366, V5_118345);
}
}
} else {
if ((((up6_118363 > 0.02) && (!truthy(get(a2_118359, NM(882), SITE(195746))) || ((!marta_118358 && !truthy(({ Value t289561; t289561 = ({ const Value t289562 = R6_118357; if (t289562.none()) goto L289560; get(t289562, NM(882), SITE(195747)); }); L289560: t289561; }))) && !rudy_118356))) && equal(get(G22_118355, NM(83), SITE(195748)), TX(772)))) {
(void)f21993(Value(function(w21999, "", 1, {G22_118355, Value(up6_118363)}, 2)), p_118365, X_118366, V5_118345);
} else {
if (((up6_118363 > 0.02) && (!truthy(get(a2_118359, NM(882), SITE(195749))) || ((!marta_118358 && !truthy(({ Value t289564; t289564 = ({ const Value t289565 = R6_118357; if (t289565.none()) goto L289563; get(t289565, NM(882), SITE(195750)); }); L289563: t289564; }))) && !rudy_118356)))) {
(void)f21993(Value(function(w22001, "", 1, {G22_118355, Value(up6_118363)}, 2)), p_118365, X_118366, V5_118345);
} else {
if (((rudy_118356 && (up6_118363 > 0.02)) && equal(get(G22_118355, NM(83), SITE(195751)), TX(772)))) {
(void)f21993(Value(function(w22003, "", 1, {G22_118355, Value(up6_118363)}, 2)), p_118365, X_118366, V5_118345);
} else {
if ((rudy_118356 && (up6_118363 > 0.02))) {
(void)f21993(Value(function(w22005, "", 1, {G22_118355, Value(up6_118363)}, 2)), p_118365, X_118366, V5_118345);
}
}
}
}
}
if (truthy(({ const bool t289566 = marta_118358; !t289566 ? Value(t289566) : get(a2_118359, NM(882), SITE(195752)); }))) {
(void)f21993(Value(function(w22007, "", 1, {G22_118355, Value(up6_118363)}, 2)), p_118365, X_118366, V5_118345);
}
}
}
(void)({ Value t289568; t289568 = ({ const Value t289569 = R6_118357; if (t289569.none()) goto L289567; const Value t289570 = get(t289569, NM(882), SITE(195753)); if (t289570.none()) goto L289567; ({ const Value t289571[] = {floor9_118372, G22_118355, Value(up6_118363), Value(true), P15_118346, s2_118354}; call(t289570, t289569, t289571, uint32_t(6)); }); }); L289567: t289568; });
if (((!truthy(nocar_118375) && equal(get(G22_118355, NM(83), SITE(195754)), TX(772))) && !(up6_118363 > 0.02))) {
(void)f21993(Value(function(w22008, "", 1, {G22_118355, car3_118362, self}, 2)), p_118365, X_118366, V5_118345);
}
if (truthy(({ const Value t289572 = get(s2_118354, NM(4416), SITE(195755)); !truthy(t289572) ? t289572 : Value(!busy3_118360); }))) {
(void)({ const Value t289573 = p_118365; ({ const Value t289574[] = {({ const Value t289575[] = {Value((num(get(get(self, NM(703), SITE(195756)), NM(186), SITE(195757))) - 0.3))}; call(X_118366, undefined, t289575, uint32_t(1)); }), Value(({ Value t289576 = get(V5_118345, NM(8), SITE(195758)); (num(t289576) - (num(add(get(G22_118355, NM(227), SITE(195759)), Value(up6_118363))) * num(k_118347))); })), Value(function(w22009, "", 1, {s2_118354, self}, 2))}; invoke(t289573, NM(81), SITE(195760), t289574, uint32_t(3)); }); });
}
if (truthy(get(a2_118359, NM(2435), SITE(195761)))) {
(void)({ const Value t289577 = self; ({ const Value t289578[] = {p_118365, V5_118345, G22_118355, Value(rudy_118356), R6_118357}; invoke(t289577, NM(2435), SITE(195762), t289578, uint32_t(5)); }); });
}
(void)f21992(TX(132), a2_118359, live3_118369, run9_118348, marta_118358, c2_118370);
if (truthy(({ Value t289580; t289580 = ({ const Value t289581 = get(a2_118359, NM(897), SITE(195763)); if (t289581.none()) goto L289579; get(t289581, NM(60), SITE(195764)); }); L289579: t289580; }))) {
{
Value f3_118420 = get(get(a2_118359, NM(897), SITE(195765)), NM(60), SITE(195766)); const Value t289584 = listOf(listed({({ const Value t289582[] = {get(get(a2_118359, NM(897), SITE(195767)), NM(7), SITE(195768))}; call(X_118366, undefined, t289582, uint32_t(1)); }), Value(({ Value t289583 = get(V5_118345, NM(8), SITE(195769)); (num(t289583) - (num(get(get(a2_118359, NM(897), SITE(195770)), NM(8), SITE(195771))) * num(k_118347))); }))})); Value wx_118421 = element(t289584, 0.0); Value wy_118422 = element(t289584, 1.0);
(void)({ const Value t289585 = glue({TX(526), Value((0.42 * num(f3_118420))), TX(22)}); set(x_118341, NM(27), t289585, SITE(195772)); t289585; });
(void)({ const Value t289586 = x_118341; ({ const Value t289587[] = {Value(0.0), Value(0.0), w_118342, h4_118343}; invoke(t289586, NM(46), SITE(195773), t289587, uint32_t(4)); }); });
(void)({ const Value t289588 = x_118341; invoke(t289588, NM(35), SITE(195774), nullptr, uint32_t(0)); });
(void)({ const Value t289589 = TX(742); set(x_118341, NM(517), t289589, SITE(195775)); t289589; });
(void)({ double t289590 = (2.9 * num(k_118347)); double t289591 = (2.1 * num(k_118347)); Value t289592 = listed({Value(120.0), Value(170.0), Value(255.0)}); f2028(x_118341, wx_118421, wy_118422, Value(t289590), Value(t289591), t289592, Value((0.42 * num(f3_118420)))); });
(void)({ Value t289593 = get(V5_118345, NM(8), SITE(195776)); double t289594 = (1.7 * num(k_118347)); double t289595 = (0.16 * num(k_118347)); Value t289596 = listed({Value(190.0), Value(216.0), Value(255.0)}); f2028(x_118341, wx_118421, t289593, Value(t289594), Value(t289595), t289596, Value((0.5 * num(f3_118420)))); });
(void)({ double t289597 = (0.5 * num(k_118347)); double t289598 = (0.5 * num(k_118347)); f2028(x_118341, wx_118421, wy_118422, Value(t289597), Value(t289598), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_118420); });
(void)({ double t289599 = (0.13 * num(k_118347)); double t289600 = (0.13 * num(k_118347)); f2028(x_118341, wx_118421, wy_118422, Value(t289599), Value(t289600), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t289601 = x_118341; invoke(t289601, NM(40), SITE(195777), nullptr, uint32_t(0)); });
{ double n3_118423 = 0.0;
for (; (n3_118423 < 3.0); (n3_118423 = (n3_118423 + 1.0))) {
{
Value u_118424 = ({ Value t289603 = get(self, NM(174), SITE(195778)); f417(t289603, 0.7, n3_118423, Value(3.0), undefined); });
(void)({ Value t289605 = add(wx_118421, Value(((0.1 * std::sin(({ double t289604 = (num(u_118424) * 7.0); (t289604 + n3_118423); }))) * num(k_118347)))); double t289606 = (num(wy_118422) - ((num(u_118424) * 0.9) * num(k_118347))); double t289607 = ((0.08 + (0.2 * num(u_118424))) * num(k_118347)); double t289608 = ((0.08 + (0.2 * num(u_118424))) * num(k_118347)); Value t289609 = listed({Value(190.0), Value(206.0), Value(222.0)}); f2028(x_118341, t289605, Value(t289606), Value(t289607), Value(t289608), t289609, Value((0.16 * (1.0 - num(u_118424))))); });
}
} }
}
}
(void)({ Value t289611; t289611 = ({ const Value t289612 = a2_118359; const Value t289613 = get(t289612, NM(1171), SITE(195779)); if (t289613.none()) goto L289610; ({ const Value t289614[] = {x_118341, V5_118345, X_118366}; call(t289613, t289612, t289614, uint32_t(3)); }); }); L289610: t289611; });
for (Walk t289615(({ const Value t289616 = get(a2_118359, NM(149), SITE(195780)); truthy(t289616) ? t289616 : Value(array()); })); t289615.next();) { Value f3_118425 = t289615.now();
(void)f21993(f3_118425, p_118365, X_118366, V5_118345);
}
for (Walk t289617(men_118374); t289617.next();) { Value m3_118426 = t289617.now();
if (((!truthy(get(m3_118426, NM(493), SITE(195781))) && !less(get(m3_118426, NM(8), SITE(195782)), Value((-0.1)), 0)) && !truthy(get(m3_118426, NM(176), SITE(195783))))) {
(void)({ const Value t289618 = self; ({ const Value t289619[] = {x_118341, m3_118426, s2_118354}; invoke(t289618, NM(1606), SITE(195784), t289619, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_118359, NM(2202), SITE(195785)))) {
(void)({ const Value t289620 = self; ({ const Value t289621[] = {c2_118370, TX(132)}; invoke(t289620, NM(3805), SITE(195786), t289621, uint32_t(2)); }); });
}
if (truthy(get(a2_118359, NM(573), SITE(195787)))) {
(void)({ const Value t289622 = self; ({ const Value t289623[] = {x_118341, V5_118345, get(a2_118359, NM(573), SITE(195788))}; invoke(t289622, NM(573), SITE(195789), t289623, uint32_t(3)); }); });
}
if (truthy(get(a2_118359, NM(2466), SITE(195790)))) {
{
const Value t289624 = listOf(get(a2_118359, NM(2466), SITE(195791))); Value q2_118427 = element(t289624, 0.0); Value b_118428 = element(t289624, 1.0); Value e_118429 = element(t289624, 2.0); Value f3_118430 = element(t289624, 3.0);
(void)({ const Value t289625 = TX(376); set(x_118341, NM(289), t289625, SITE(195792)); t289625; });
(void)({ const double t289626 = Jmax(1.0, (0.012 * num(k_118347))); set(x_118341, NM(290), Value(t289626), SITE(195793)); t289626; });
(void)({ const Value t289627 = x_118341; invoke(t289627, NM(119), SITE(195794), nullptr, uint32_t(0)); });
(void)({ const Value t289628 = x_118341; ({ const Value t289629[] = {({ const Value t289630[] = {q2_118427}; call(X_118366, undefined, t289630, uint32_t(1)); }), Value(({ Value t289631 = get(V5_118345, NM(8), SITE(195795)); (num(t289631) - (num(b_118428) * num(k_118347))); }))}; invoke(t289628, NM(326), SITE(195796), t289629, uint32_t(2)); }); });
(void)({ const Value t289632 = x_118341; ({ const Value t289633[] = {({ const Value t289634[] = {Value((num(add(q2_118427, e_118429)) / 2.0))}; call(X_118366, undefined, t289634, uint32_t(1)); }), Value(({ double t289636 = ({ Value t289635 = get(V5_118345, NM(8), SITE(195797)); (num(t289635) - (Jmin(num(b_118428), num(f3_118430)) * num(k_118347))); }); (t289636 + (0.4 * num(k_118347))); })), ({ const Value t289637[] = {e_118429}; call(X_118366, undefined, t289637, uint32_t(1)); }), Value(({ Value t289638 = get(V5_118345, NM(8), SITE(195798)); (num(t289638) - (num(f3_118430) * num(k_118347))); }))}; invoke(t289632, NM(327), SITE(195799), t289633, uint32_t(4)); }); });
(void)({ const Value t289639 = x_118341; invoke(t289639, NM(291), SITE(195800), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_118359, NM(493), SITE(195801)))) {
{ double n3_118431 = 0.0;
for (; (n3_118431 < 2.0); (n3_118431 = (n3_118431 + 1.0))) {
{
const Value t289642 = listOf(({ Value t289641 = get(self, NM(174), SITE(195802)); f418(t289641, Value(0.5), Value(n3_118431), Value(3.0)); })); Value f3_118432 = element(t289642, 0.0);
(void)({ const Value t289643 = p_118365; ({ const Value t289644[] = {({ const Value t289645[] = {({ Value t289646 = element(get(a2_118359, NM(493), SITE(195803)), 0.0); add(t289646, Value((num(f3_118432) * 0.2))); })}; call(X_118366, undefined, t289645, uint32_t(1)); }), Value(({ Value t289648 = get(V5_118345, NM(8), SITE(195804)); (num(t289648) - (num(({ Value t289647 = element(get(a2_118359, NM(493), SITE(195805)), 1.0); add(t289647, Value((num(f3_118432) * 0.4))); })) * num(k_118347))); })), Value(function(w22010, "", 1, {f3_118432}, 2))}; invoke(t289643, NM(81), SITE(195806), t289644, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t289649 = x_118341; invoke(t289649, NM(40), SITE(195807), nullptr, uint32_t(0)); });
if (truthy(plain12_118368)) { (void)call(plain12_118368, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_118348)) {
{
double e_118434 = num(({ const Value t289650 = global(NM(14), SITE(195808)); ({ Arr* t289651 = array(3); t289651->push(Value(({ Value t289652 = get(run9_118348, NM(125), SITE(195809)); (num(t289652) - num(get(run9_118348, NM(123), SITE(195810)))); }))); t289651->push(Value(({ Value t289653 = get(run9_118348, NM(428), SITE(195811)); (num(t289653) - num(get(run9_118348, NM(125), SITE(195812)))); }))); spread(t289651, ({ const Value t289655 = ({ const Value t289654 = get(run9_118348, NM(2414), SITE(195813)); truthy(t289654) ? t289654 : Value(array()); }); ({ const Value t289656[] = {Value(function(w22011, "", 1, {run9_118348}, 2))}; invoke(t289655, NM(16), SITE(195814), t289656, uint32_t(1)); }); })); const Value t289651r = invoke(t289650, NM(134), SITE(195815), t289651->a, uint32_t(t289651->n)); keep(t289651); t289651r; }); }));
if ((e_118434 < G.BLINK_6320)) {
{
(void)({ const Value t289658 = glue({TX(17308), Value((0.9 * (1.0 - num(({ const Value t289657[] = {Value((e_118434 / G.BLINK_6320))}; call(G.clamp53_6316, undefined, t289657, uint32_t(1)); }))))), TX(22)}); set(x_118341, NM(27), t289658, SITE(195816)); t289658; });
(void)({ const Value t289659 = x_118341; ({ const Value t289660[] = {Value(0.0), Value(0.0), w_118342, h4_118343}; invoke(t289659, NM(46), SITE(195817), t289660, uint32_t(4)); }); });
}
}
}
}
Value S44_118376 = get(self, NM(2238), SITE(195818));
if (truthy(({ const Value t289662 = ({ const Value t289661 = S44_118376; !truthy(t289661) ? t289661 : Value(less(get(S44_118376, NM(174), SITE(195819)), Value(0.0), 1)); }); !truthy(t289662) ? t289662 : get(self, NM(2573), SITE(195820)); }))) {
{
Value m3_118436 = ({ const Value t289665 = ({ const Value t289663 = men_118374; ({ const Value t289664[] = {Value(function(w22012, "", 1, {S44_118376}, 2))}; invoke(t289663, NM(208), SITE(195821), t289664, uint32_t(1)); }); }); truthy(t289665) ? t289665 : made(SHAPE(33), {(equal(get(S44_118376, NM(425), SITE(195824)), TX(3158)) ? get(P15_118346, NM(715), SITE(195822)) : get(P15_118346, NM(715), SITE(195823))), Value(0.0)}); }); Value top3_118437 = (less(get(m3_118436, NM(8), SITE(195830)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_118436, NM(8), SITE(195825))) : Value((truthy(({ const Value t289670 = ({ const Value t289668 = get(m3_118436, NM(361), SITE(195826)); !truthy(t289668) ? t289668 : ({ const Value t289666 = listed({TX(4802), TX(117), TX(4243), TX(2327), TX(2826), TX(1235), TX(1568)}); ({ const Value t289667[] = {get(m3_118436, NM(361), SITE(195827))}; invoke(t289666, NM(443), SITE(195828), t289667, uint32_t(1)); }); }); }); !truthy(t289670) ? t289670 : Value(({ Value t289669 = get(m3_118436, NM(496), SITE(195829)); equal(t289669, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t289685 = ({ Value t289681 = get(S44_118376, NM(39), SITE(195831)); double t289682 = (truthy(april_118367) ? ((num(w_118342) - (num(({ const Value t289671[] = {get(m3_118436, NM(7), SITE(195832))}; call(X_118366, undefined, t289671, uint32_t(1)); })) * num(z_118351))) - ox_118352) : ((num(({ const Value t289672[] = {get(m3_118436, NM(7), SITE(195833))}; call(X_118366, undefined, t289672, uint32_t(1)); })) * num(z_118351)) + ox_118352)); double t289683 = ((({ Value t289673 = get(V5_118345, NM(8), SITE(195834)); (num(t289673) - (num(top3_118437) * num(k_118347))); }) * num(z_118351)) + oy_118353); double t289684 = ({ Value t289677 = ({ const Value t289674[] = {Value((num(get(S44_118376, NM(174), SITE(195835))) * 6.0))}; call(G.clamp53_6316, undefined, t289674, uint32_t(1)); }); (num(t289677) * num(({ const Value t289675[] = {Value((({ Value t289676 = get(S44_118376, NM(103), SITE(195836)); (num(t289676) - num(get(S44_118376, NM(174), SITE(195837)))); }) * 5.0))}; call(G.clamp53_6316, undefined, t289675, uint32_t(1)); }))); }); f5461(x_118341, t289681, Value(t289682), t289683, w_118342, t289684, ({ const Value t289679 = S44_118376; Value t289678 = get(t289679, NM(62), SITE(195838)); if (!truthy(t289678)) { t289678 = ({ const Value t289680[] = {x_118341, get(S44_118376, NM(39), SITE(195840))}; call(G.wideOf3_6326, undefined, t289680, uint32_t(2)); }); set(t289679, NM(62), t289678, SITE(195839)); } t289678; })); }); set(self, NM(476), t289685, SITE(195841)); t289685; });
}
}
return undefined;
}
// idler 183803
Value w22015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_118457 = c[0]; 
Value m3_118458 = ({ Value t289789 = get(self, NM(673), SITE(195960)); double t289790 = Jmax(0.0, ({ Value t289788 = get(self, NM(174), SITE(195961)); (num(t289788) - num(get(self, NM(3988), SITE(195962)))); })); f6651(t289789, t289790, get(self, NM(142), SITE(195963)), s2_118457); }); double j_118459 = (({ Value t289792 = get(s2_118457, NM(2253), SITE(195966)); equal(t289792, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t289791 = get(self, NM(174), SITE(195964)); (num(t289791) - num(get(s2_118457, NM(2253), SITE(195965)))); }));
return (((j_118459 < 0.9) && equal(get(self, NM(673), SITE(195967)), TX(3158))) ? ({ Obj* t289793 = object(4); copyInto(t289793, m3_118458); t289793->put(NM(84), null); t289793->put(NM(361), TX(1382)); t289793->put(NM(876), made(SHAPE(8), {Value((0.16 * std::sin((num(({ const Value t289794[] = {Value((j_118459 / 0.45))}; call(G.clamp53_6316, undefined, t289794, uint32_t(1)); })) * M_PI))))})); Value{t289793}; }) : m3_118458);
}
// cloth3 184964
Value w22223(const Call& c) { Globals& G = *now_; (void)c;     Value p_119003 = c[0]; Value u_119004 = c[1]; Value T6_119005 = c[2]; 
Value C7_119006 = TX(17446); Value xe_119007 = ({ const Value t291124[] = {Value(3.46), Value((-0.86)), u_119004}; call(G.mix31_6391, undefined, t291124, uint32_t(3)); }); double n3_119008 = 22.0; Value L5_119009 = Value(array());
if (less(u_119004, Value(0.985), 0)) {
{
double a0_119012 = (-0.8);
{ double i_119015 = 0.0;
for (; (i_119015 <= n3_119008); (i_119015 = (i_119015 + 1.0))) {
{
Value a2_119016 = ({ const Value t291126[] = {Value(a0_119012), xe_119007, Value((i_119015 / n3_119008))}; call(G.mix31_6391, undefined, t291126, uint32_t(3)); });
(void)({ const Value t291127 = L5_119009; ({ const Value t291128[] = {listed({a2_119016, ({ Value t291131 = add(({ const Value t291129[] = {({ const Value t291130[] = {a2_119016, Value((-0.72)), Value(3.36)}; call(G.clamp57_6390, undefined, t291130, uint32_t(3)); })}; call(G.topAt_6412, undefined, t291129, uint32_t(1)); }), Value(0.045)); add(t291131, Value(((i_119015 == n3_119008) ? (-0.03) : (0.012 * std::sin((num(a2_119016) * 7.0)))))); })})}; invoke(t291127, NM(2), SITE(197059), t291128, uint32_t(1)); }); });
}
} }
Value hand7_119013 = (less(u_119004, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_119004)))), Value(1.02)}) : null); Value low9_119014 = Value(array());
{ double i_119017 = n3_119008;
for (; (i_119017 >= 0.0); (i_119017 = (i_119017 - 1.0))) {
{
Value a2_119018 = ({ const Value t291133[] = {Value((a0_119012 - 0.04)), add(xe_119007, Value((0.07 * (1.0 - num(u_119004))))), Value((i_119017 / n3_119008))}; call(G.mix31_6391, undefined, t291133, uint32_t(3)); });
(void)({ const Value t291134 = low9_119014; ({ const Value t291135[] = {listed({a2_119018, Value(({ double t291136 = f22224(a2_119018, u_119004); (t291136 + ((less(u_119004, Value(0.0), 1) && (i_119017 > (n3_119008 - 3.0))) ? ((0.1 * ((i_119017 - n3_119008) + 3.0)) * num(u_119004)) : 0.0)); }))})}; invoke(t291134, NM(2), SITE(197060), t291135, uint32_t(1)); }); });
}
} }
(void)({ const Value t291137 = p_119003; ({ const Value t291138[] = {({ Arr* t291139 = array(3); spread(t291139, L5_119009); spread(t291139, low9_119014); spread(t291139, (truthy(hand7_119013) ? listed({listed({Value((-1.0)), Value(0.25)}), hand7_119013, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t291139}; }), ({ const Value t291140 = p_119003; ({ const Value t291141[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(17447)}), listed({Value(0.45), C7_119006}), listed({Value(1.0), TX(17448)})}; invoke(t291140, NM(127), SITE(197061), t291141, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t291137, NM(124), SITE(197062), t291138, uint32_t(4)); }); });
{ double i_119019 = 1.0;
for (; (i_119019 < 13.0); (i_119019 = (i_119019 + 1.0))) {
{
Value a2_119020 = ({ const Value t291143[] = {Value(a0_119012), xe_119007, Value((i_119019 / 13.0))}; call(G.mix31_6391, undefined, t291143, uint32_t(3)); }); Value y_119021 = ({ const Value t291144[] = {({ const Value t291145[] = {a2_119020, Value((-0.72)), Value(3.36)}; call(G.clamp57_6390, undefined, t291145, uint32_t(3)); })}; call(G.topAt_6412, undefined, t291144, uint32_t(1)); }); double w_119022 = (0.05 * std::sin((i_119019 * 2.7))); double e_119023 = (0.5 + (0.5 * std::sin((i_119019 * 4.1))));
(void)({ const Value t291146 = p_119003; ({ const Value t291147[] = {listed({listed({a2_119020, add(y_119021, Value(0.02))}), listed({add(a2_119020, Value(w_119022)), ({ const Value t291148[] = {y_119021, Value(0.2), Value(0.5)}; call(G.mix31_6391, undefined, t291148, uint32_t(3)); })}), listed({add(a2_119020, Value((w_119022 * 1.7))), Value((f22224(a2_119020, u_119004) + 0.02))})}), glue({TX(17449), Value((0.16 + (0.16 * e_119023))), TX(22)}), Value((0.018 + (0.014 * e_119023)))}; invoke(t291146, NM(117), SITE(197063), t291147, uint32_t(3)); }); });
(void)({ const Value t291149 = p_119003; ({ const Value t291150[] = {listed({listed({add(a2_119020, Value(0.05)), Value((num(y_119021) - 0.02))}), listed({add(add(a2_119020, Value(0.05)), Value(w_119022)), ({ const Value t291151[] = {y_119021, Value(0.2), Value(0.45)}; call(G.mix31_6391, undefined, t291151, uint32_t(3)); })})}), TX(17450), Value(0.02)}; invoke(t291149, NM(117), SITE(197064), t291150, uint32_t(3)); }); });
}
} }
(void)({ const Value t291152 = p_119003; ({ const Value t291153[] = {({ const Value t291154[] = {Value(a0_119012), xe_119007, Value(0.42)}; call(G.mix31_6391, undefined, t291154, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_119007) - a0_119012)) * 0.2))), Value(0.3), TX(17451), TX(17452), Value(0.0), Value(0.008)}; invoke(t291152, NM(61), SITE(197065), t291153, uint32_t(8)); }); });
if (truthy(hand7_119013)) {
for (Walk t291155(listed({Value(0.3), Value(0.6)})); t291155.next();) { Value q2_119024 = t291155.now();
(void)({ const Value t291156 = p_119003; ({ const Value t291157[] = {listed({listed({({ const Value t291158[] = {Value((-0.8)), element(hand7_119013, 0.0), q2_119024}; call(G.mix31_6391, undefined, t291158, uint32_t(3)); }), ({ const Value t291159[] = {Value(1.05), element(hand7_119013, 1.0), q2_119024}; call(G.mix31_6391, undefined, t291159, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_119024)))), Value(0.3)})}), TX(17453), Value(0.014)}; invoke(t291156, NM(117), SITE(197066), t291157, uint32_t(3)); }); });
}
}
}
}
if (less(u_119004, Value(0.03), 1)) {
{
double w_119025 = (0.16 + (0.36 * num(u_119004))); double h4_119026 = (0.1 + (0.3 * num(u_119004))); double x_119027 = (-0.93);
(void)({ const Value t291160 = get(p_119003, NM(7), SITE(197067)); invoke(t291160, NM(119), SITE(197068), nullptr, uint32_t(0)); });
(void)({ const Value t291161 = get(p_119003, NM(7), SITE(197069)); ({ const Value t291162[] = {Value((x_119027 - w_119025)), Value((-0.05))}; invoke(t291161, NM(326), SITE(197070), t291162, uint32_t(2)); }); });
{ double i_119028 = 0.0;
for (; (i_119028 <= 12.0); (i_119028 = (i_119028 + 1.0))) {
{
double e_119029 = (i_119028 / 12.0);
(void)({ const Value t291164 = get(p_119003, NM(7), SITE(197071)); ({ const Value t291165[] = {Value(((x_119027 - w_119025) + ((2.0 * w_119025) * e_119029))), Value(((-0.05) + ((Jpow(std::sin((e_119029 * M_PI)), 0.7) * h4_119026) * (1.0 + (0.16 * std::sin(((i_119028 * 2.3) + 1.0)))))))}; invoke(t291164, NM(276), SITE(197072), t291165, uint32_t(2)); }); });
}
} }
(void)({ const Value t291166 = get(p_119003, NM(7), SITE(197073)); invoke(t291166, NM(277), SITE(197074), nullptr, uint32_t(0)); });
(void)({ Value t291170 = get(p_119003, NM(7), SITE(197076)); ({ const Value t291169 = ({ const Value t291167 = p_119003; ({ const Value t291168[] = {Value(0.0), Value(h4_119026), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(17447)}), listed({Value(1.0), TX(17454)})}; invoke(t291167, NM(127), SITE(197075), t291168, uint32_t(6)); }); }); set(t291170, NM(27), t291169, SITE(197077)); t291169; }); });
(void)({ const Value t291171 = get(p_119003, NM(7), SITE(197078)); invoke(t291171, NM(204), SITE(197079), nullptr, uint32_t(0)); });
(void)({ const Value t291172 = p_119003; ({ const Value t291173[] = {Value(1.0), Value(0.012)}; invoke(t291172, NM(190), SITE(197080), t291173, uint32_t(2)); }); });
{ double i_119030 = 0.0;
for (; (i_119030 < 6.0); (i_119030 = (i_119030 + 1.0))) {
(void)({ const Value t291175 = p_119003; ({ const Value t291176[] = {listed({listed({Value(((x_119027 - (w_119025 * 0.8)) + ((i_119030 * w_119025) * 0.3))), Value(0.0)}), listed({Value(((x_119027 - (w_119025 * 0.6)) + ((i_119030 * w_119025) * 0.26))), Value((h4_119026 * (0.35 + (0.35 * Jpow(std::sin((i_119030 * 1.9)), 2.0)))))}), listed({Value(((x_119027 - (w_119025 * 0.3)) + ((i_119030 * w_119025) * 0.2))), Value((h4_119026 * 0.3))})}), TX(17455), Value(0.014)}; invoke(t291175, NM(117), SITE(197081), t291176, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 185122
Value w22235(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119102 = c[0]; 
(void)({ const Value t291356 = p2_119102; ({ const Value t291357[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t291356, NM(239), SITE(197154), t291357, uint32_t(4)); }); });
(void)({ const Value t291358[] = {p2_119102}; call(G.tractor_6409, undefined, t291358, uint32_t(1)); });
return undefined;
}
// function 185887
Value w22336(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value L5_119454 = c.fn->held_()[0]; const bool low9_119446 = truthy(c.fn->held_()[1]); const double l_119450 = num(c.fn->held_()[2]); const double col_119453 = num(c.fn->held_()[3]); const Value h4_119444 = c.fn->held_()[4]; const double foot8_119455 = num(c.fn->held_()[5]);  Value id_119465 = c[0]; Value i_119466 = c[1]; 
Value s2_119467 = get(element(get(self, NM(4420), SITE(198013)), id_119465), NM(22), SITE(198014)); double y02_119468 = (num(get(L5_119454, NM(13), SITE(198015))) - (low9_119446 ? 2.0 : 8.0));
(void)({ const Value t292476 = global(NM(50), SITE(198016)); ({ const Value t292477[] = {s2_119467, made(SHAPE(3065), {add(Value(((l_119450 + (num(i_119466) * col_119453)) + 3.0)), TX(8)), add(Value((col_119453 - 6.0)), TX(8)), add(Value(y02_119468), TX(8)), add(Value((((num(h4_119444) - foot8_119455) - y02_119468) - 2.0)), TX(8))})}; invoke(t292476, NM(55), SITE(198017), t292477, uint32_t(2)); }); });
return undefined;
}
// things 186329
Value w22374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t293206 = self; invoke(t293206, NM(221), SITE(198687), nullptr, uint32_t(0)); });
(void)({ const Value t293207 = self; invoke(t293207, NM(1883), SITE(198688), nullptr, uint32_t(0)); });
(void)({ const Value t293208 = self; invoke(t293208, NM(931), SITE(198689), nullptr, uint32_t(0)); });
return undefined;
}
// function 186449
Value w22408(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_119854 = c.fn->held_()[0];  Value p2_119893 = c[0]; 
(void)({ const Value t293444 = ({ const Value t293443[] = {p2_119893, G.NAME2_6464, u_119854, TX(17713), Value(0.0026)}; call(G.inked_6462, undefined, t293443, uint32_t(5)); }); set(self, NM(190), t293444, SITE(198800)); t293444; });
return undefined;
}
// function 186752
Value w22447(const Call& c) { (void)c;   const Value d_119992 = c.fn->held_()[0];  const Value t293713 = listOf(c[0]); Value k_119994 = element(t293713, 0.0); Value v_119995 = element(t293713, 1.0); 
return glue({({ const Value t293714 = d_119992; ({ const Value t293715[] = {k_119994}; invoke(t293714, NM(554), SITE(199032), t293715, uint32_t(1)); }); }), TX(67), (less(v_119995, Value(0.0), 1) ? TX(37) : TX(38)), TX(67), ({ const Value t293716 = d_119992; ({ const Value t293717[] = {Value(std::fabs(num(v_119995)))}; invoke(t293716, NM(2106), SITE(199033), t293717, uint32_t(1)); }); })});
}
// bake 186766
Value w22449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293729 = listOf(({ const Value t293727 = self; ({ const Value t293728[] = {Value(G.HIGH12_6478), Value(G.LOW15_6479)}; invoke(t293727, NM(2796), SITE(199045), t293728, uint32_t(2)); }); })); Value b_119998 = element(t293729, 0.0); Value l_119999 = element(t293729, 1.0); Value d_120000 = element(t293729, 2.0); Value k_120001 = get(self, NM(152), SITE(199046)); Value x_120002 = ({ const Value t293730 = b_119998; ({ const Value t293731[] = {TX(20)}; invoke(t293730, NM(43), SITE(199047), t293731, uint32_t(1)); }); }); Value p_120003 = ({ const Value t293732[] = {x_120002, k_120001}; construct(G.Pen6_6469, t293732, uint32_t(2)); });
(void)({ const bool t293733 = true; set(p_120003, NM(285), Value(t293733), SITE(199048)); t293733; });
(void)({ const Value t293734 = self; ({ const Value t293735[] = {x_120002, b_119998, d_120000}; invoke(t293734, NM(621), SITE(199049), t293735, uint32_t(3)); }); });
(void)({ const Value t293736 = p_120003; ({ const Value t293737[] = {Value(0.0), get(self, NM(368), SITE(199050)), Value(function(w22450, "", 1, {x_120002, k_120001, self}, 2))}; invoke(t293736, NM(81), SITE(199051), t293737, uint32_t(3)); }); });
Value y_120004 = ({ const Value t293738 = l_119999; ({ const Value t293739[] = {TX(20)}; invoke(t293738, NM(43), SITE(199052), t293739, uint32_t(1)); }); });
(void)({ const Value t293740 = TX(17735); set(y_120004, NM(27), t293740, SITE(199053)); t293740; });
(void)({ const Value t293741 = y_120004; ({ const Value t293742[] = {Value(0.0), Value(0.0), get(l_119999, NM(29), SITE(199054)), get(l_119999, NM(42), SITE(199055))}; invoke(t293741, NM(46), SITE(199056), t293742, uint32_t(4)); }); });
(void)({ const Value t293743 = TX(742); set(y_120004, NM(517), t293743, SITE(199057)); t293743; });
(void)({ double t293744 = (num(get(l_119999, NM(29), SITE(199058))) * 0.62); double t293745 = (num(get(l_119999, NM(42), SITE(199059))) * 0.3); double t293746 = (num(get(l_119999, NM(29), SITE(199060))) * 0.8); double t293747 = (num(get(l_119999, NM(42), SITE(199061))) * 1.25); f2028(y_120004, Value(t293744), Value(t293745), Value(t293746), Value(t293747), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t293748 = (num(get(l_119999, NM(29), SITE(199062))) * 0.72); double t293749 = (num(get(l_119999, NM(42), SITE(199063))) * 0.3); double t293750 = (num(get(l_119999, NM(29), SITE(199064))) * 0.45); double t293751 = (num(get(l_119999, NM(42), SITE(199065))) * 0.9); f2028(y_120004, Value(t293748), Value(t293749), Value(t293750), Value(t293751), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t293752 = (num(get(l_119999, NM(29), SITE(199066))) * 0.12); double t293753 = (num(get(l_119999, NM(42), SITE(199067))) * 0.75); double t293754 = (num(get(l_119999, NM(29), SITE(199068))) * 0.3); double t293755 = (num(get(l_119999, NM(42), SITE(199069))) * 0.6); f2028(y_120004, Value(t293752), Value(t293753), Value(t293754), Value(t293755), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// function 188248
Value w22668(const Call& c) { (void)c;   const Value t_120792 = c.fn->held_()[0];  Value a2_120795 = c[0]; 
return Value(((less(t_120792, Value((num(a2_120795) - 0.25)), 1) && less(t_120792, add(a2_120795, Value(0.5)), 0)) ? (1.0 - ({ double t295746 = std::fabs((num(t_120792) - num(a2_120795))); (t295746 * (less(t_120792, a2_120795, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// function 188264
Value w22672(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120799 = c[0]; 
(void)({ const Value t295763 = p2_120799; ({ const Value t295764[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t295763, NM(239), SITE(200083), t295764, uint32_t(3)); }); });
(void)({ const Value t295765 = p2_120799; ({ const Value t295766[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1882), Value(0.035)}; invoke(t295765, NM(117), SITE(200084), t295766, uint32_t(3)); }); });
(void)({ const Value t295767 = p2_120799; ({ const Value t295768[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1882)}; invoke(t295767, NM(61), SITE(200085), t295768, uint32_t(5)); }); });
(void)({ const Value t295769 = p2_120799; ({ const Value t295770[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(17103), G.INK21_6518, Value(0.02)}; invoke(t295769, NM(61), SITE(200086), t295770, uint32_t(7)); }); });
return undefined;
}
// shows3 188663
Value w22737(const Call& c) { Globals& G = *now_; (void)c;     Value k_120966 = c[0]; 
return Value((equal(k_120966, TX(3039)) || !!truthy(element(G.SHOW2_6554, k_120966))));
}
// back 189299
Value w22813(const Call& c) { Globals& G = *now_; (void)c;     Value p_121275 = c[0]; Value w_121276 = c[1]; Value h4_121277 = c[2]; Value q2_121278 = c[3]; 
(void)({ const Value t296918[] = {p_121275, Value((-0.1)), add(w_121276, Value(0.2)), add(h4_121277, Value(0.2)), TX(18170)}; call(G.block7_6540, undefined, t296918, uint32_t(5)); });
for (Walk t296919(listed({Value(1.2), Value(3.4), Value(5.6)})); t296919.next();) { Value a2_121279 = t296919.now();
(void)({ const Value t296920 = p_121275; ({ const Value t296921[] = {a2_121279, Value(2.5), Value(1.2), Value(0.8), TX(18171), G.INK22_6573, Value(0.02)}; invoke(t296920, NM(61), SITE(200652), t296921, uint32_t(7)); }); });
}
(void)({ const Value t296922 = p_121275; ({ const Value t296923[] = {Value((-0.1)), Value((-2.0)), add(w_121276, Value(0.2)), Value(2.72), ({ const Value t296924 = p_121275; ({ const Value t296925[] = {Value(0.0), Value(0.72), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18172)}), listed({Value(1.0), TX(18173)})}; invoke(t296924, NM(127), SITE(200653), t296925, uint32_t(6)); }); }), Value(0.0)}; invoke(t296922, NM(61), SITE(200654), t296923, uint32_t(6)); }); });
for (Walk t296926(G.UNDERSHEETS_6606); t296926.next();) { const Value t296927 = listOf(t296926.now()); Value i_121280 = element(t296927, 0.0); Value a2_121281 = element(t296927, 1.0); Value y_121282 = element(t296927, 2.0); Value s2_121283 = element(t296927, 3.0); Value al_121284 = element(t296927, 4.0);
(void)({ const Value t296928 = p_121275; ({ const Value t296929[] = {al_121284, Value(function(w22814, "", 0, {p_121275, a2_121281, y_121282, q2_121278, i_121280, s2_121283}, 2))}; invoke(t296928, NM(1191), SITE(200655), t296929, uint32_t(2)); }); });
}
(void)({ const Value t296930 = p_121275; ({ const Value t296931[] = {Value(6.55), Value(0.0), Value(0.5), Value(0.62), TX(17834)}; invoke(t296930, NM(61), SITE(200656), t296931, uint32_t(5)); }); });
{ double i_121286 = 0.0;
for (; (i_121286 < 6.0); (i_121286 = (i_121286 + 1.0))) {
(void)({ const Value t296933 = p_121275; ({ const Value t296934[] = {Value((6.6 + (i_121286 * 0.07))), Value(0.1), Value(0.035), Value(0.42), TX(4832), Value(0.0)}; invoke(t296933, NM(61), SITE(200657), t296934, uint32_t(6)); }); });
} }
return undefined;
}
// function 190113
Value w22954(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121609 = c[0]; 
return ({ const Value t298044[] = {p2_121609, Value(2.0)}; call(G.lying_2414, undefined, t298044, uint32_t(2)); });
}
// live 190730
Value w23073(const Call& c) { Globals& G = *now_; (void)c;     Value p_121989 = c[0]; Value t_121990 = c[1]; Value q3_121991 = c[2]; 
double y_121992 = (num(get(q3_121991, NM(542), SITE(201564))) * 0.44);
(void)({ const Value t298947 = p_121989; ({ const Value t298948[] = {Value((-0.1)), Value(y_121992), Value(function(w23074, "", 1, {}, 2)), Value(0.02)}; invoke(t298947, NM(664), SITE(201565), t298948, uint32_t(4)); }); });
(void)({ const Value t298949 = p_121989; ({ const Value t298950[] = {listed({listed({Value(0.4), Value((y_121992 + 0.07))}), listed({Value(0.405), Value((num(get(q3_121991, NM(542), SITE(201566))) * 0.7))})}), TX(4332), Value(0.012)}; invoke(t298949, NM(117), SITE(201567), t298950, uint32_t(3)); }); });
(void)f6775(p_121989, TX(5016), Value(0.14), Value((y_121992 - 0.12)), Value(0.55), 1.1, get(G.CUFF_6626, NM(2199), SITE(201568)));
(void)({ const Value t298951 = p_121989; ({ const Value t298952[] = {listed({listed({Value((-0.1)), Value((y_121992 - 0.32))}), listed({Value(0.12), Value((y_121992 - 0.19))}), listed({Value(0.1), Value((y_121992 - 0.1))}), listed({Value((-0.1)), Value((y_121992 - 0.16))})}), TX(4995), G.INK22_6573, Value(0.003)}; invoke(t298951, NM(124), SITE(201569), t298952, uint32_t(4)); }); });
(void)f6775(p_121989, TX(5016), Value(0.62), Value((y_121992 + 0.24)), Value(0.64), 1.0, ({ Obj* t298953 = object(2); copyInto(t298953, get(G.CUFF_6626, NM(2199), SITE(201570))); t298953->put(NM(370), Value((-1.0))); Value{t298953}; }));
(void)({ const Value t298954 = p_121989; ({ const Value t298955[] = {Value(0.415), Value(((num(get(q3_121991, NM(542), SITE(201571))) * 0.7) - 0.02)), Value(0.012), Value(0.03), TX(4332), G.INK22_6573, Value(0.002), Value(0.001)}; invoke(t298954, NM(61), SITE(201572), t298955, uint32_t(8)); }); });
(void)({ const Value t298956[] = {p_121989, t_121990, Value(0.9), get(q3_121991, NM(542), SITE(201573)), Value(26.0)}; call(G.drops2_6595, undefined, t298956, uint32_t(5)); });
return undefined;
}
// function 190950
Value w23117(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122130 = c[0]; 
return ({ const Value t299308 = p2_122130; ({ const Value t299309[] = {Value(0.0), Value(0.06), Value(0.012), Value(0.062), TX(1864), G.INK22_6573, Value(0.002)}; invoke(t299308, NM(549), SITE(201743), t299309, uint32_t(7)); }); });
}
// function 191625
Value w23232(const Call& c) { (void)c;   const Value e_122438 = c.fn->held_()[0];  Value c2_122447 = c[0]; 
return Value(({ Value t300264 = get(c2_122447, NM(80), SITE(202556)); equal(t300264, get(e_122438, NM(2237), SITE(202557))); }));
}
// map 191640
Value w23237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_122454 = c[0]; Value time_122455 = c[1]; 
Value q2_122456 = ({ const Value t300273 = self; ({ const Value t300274[] = {get(get(v_122454, NM(1830), SITE(202583)), NM(80), SITE(202584))}; invoke(t300273, NM(1830), SITE(202585), t300274, uint32_t(1)); }); }); Value c2_122457 = get(q2_122456, NM(1830), SITE(202586)); Value P15_122458 = ({ const Value t300275[] = {get(q2_122456, NM(616), SITE(202587)), Value(210.0), Value(76.0), Value(9.0)}; call(G.LINE5_6651, undefined, t300275, uint32_t(4)); }); Value a2_122459 = element(P15_122458, 0.0); Value z_122460 = ({ const Value t300276 = P15_122458; ({ const Value t300277[] = {Value((-1.0))}; invoke(t300276, NM(81), SITE(202588), t300277, uint32_t(1)); }); }); double lo_122461 = num(({ const Value t300278 = global(NM(14), SITE(202589)); ({ Arr* t300279 = array(1); spread(t300279, get(q2_122456, NM(1461), SITE(202590))); const Value t300279r = invoke(t300278, NM(134), SITE(202591), t300279->a, uint32_t(t300279->n)); keep(t300279); t300279r; }); })); double hi_122462 = num(({ const Value t300280 = global(NM(14), SITE(202592)); ({ Arr* t300281 = array(1); spread(t300281, get(q2_122456, NM(1461), SITE(202593))); const Value t300281r = invoke(t300280, NM(130), SITE(202594), t300281->a, uint32_t(t300281->n)); keep(t300281); t300281r; }); })); double n3_122463 = (num(lengthOf(get(q2_122456, NM(1461), SITE(202595)), SITE(202596))) - 1.0); Value H7_122464 = ({ const Value t300282 = get(q2_122456, NM(1461), SITE(202597)); ({ const Value t300283[] = {Value(function(w23238, "", 2, {Value(n3_122463), Value(lo_122461), Value(hi_122462)}, 2))}; invoke(t300282, NM(16), SITE(202598), t300283, uint32_t(1)); }); }); double up6_122466 = f23239(1.0, q2_122456); double down5_122467 = f23239((-1.0), q2_122456); Value h4_122468 = get(self, NM(140), SITE(202599));
Value when2_122469 = ({ const Value t300290 = ({ const Value t300288 = listed({({ const Value t300285 = ({ Value t300284 = G.WEATHERS_2337; element(t300284, get(c2_122457, NM(2462), SITE(202600))); }); invoke(t300285, NM(2193), SITE(202601), nullptr, uint32_t(0)); }), ({ Value t300286 = G.SEASON2_6646; element(t300286, get(c2_122457, NM(1460), SITE(202602))); }), ({ Value t300287 = G.HOUR_6645; element(t300287, get(c2_122457, NM(488), SITE(202603))); })}); ({ const Value t300289[] = {global(NM(332), SITE(202604))}; invoke(t300288, NM(70), SITE(202605), t300289, uint32_t(1)); }); }); ({ const Value t300291[] = {TX(67)}; invoke(t300290, NM(17), SITE(202606), t300291, uint32_t(1)); }); }); Value flag3_122470 = ({ const Value t300294 = ({ const Value t300292 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t300293[] = {Value(function(w23241, "", 1, {z_122460}, 2))}; invoke(t300292, NM(16), SITE(202607), t300293, uint32_t(1)); }); }); ({ const Value t300295[] = {TX(2)}; invoke(t300294, NM(17), SITE(202608), t300295, uint32_t(1)); }); });
return glue({TX(18646), ({ const Value t300296[] = {P15_122458}; call(G.PTS_6652, undefined, t300296, uint32_t(1)); }), TX(18647), ({ const Value t300297 = element(a2_122459, 0.0); ({ const Value t300298[] = {Value(1.0)}; invoke(t300297, NM(437), SITE(202609), t300298, uint32_t(1)); }); }), TX(2985), ({ const Value t300299 = element(a2_122459, 1.0); ({ const Value t300300[] = {Value(1.0)}; invoke(t300299, NM(437), SITE(202610), t300300, uint32_t(1)); }); }), TX(18648), ({ const Value t300301 = Value((num(element(z_122460, 0.0)) - 1.2)); ({ const Value t300302[] = {Value(1.0)}; invoke(t300301, NM(437), SITE(202611), t300302, uint32_t(1)); }); }), TX(2987), ({ const Value t300303 = Value((num(element(z_122460, 1.0)) - 14.0)); ({ const Value t300304[] = {Value(1.0)}; invoke(t300303, NM(437), SITE(202612), t300304, uint32_t(1)); }); }), TX(18649), flag3_122470, TX(18650), ({ const Value t300305[] = {H7_122464}; call(G.PTS_6652, undefined, t300305, uint32_t(1)); }), TX(18651), ({ const Value t300306[] = {get(c2_122457, NM(85), SITE(202613))}; call(G.lengthOf_5437, undefined, t300306, uint32_t(1)); }), TX(14815), ({ const Value t300307[] = {get(q2_122456, NM(2075), SITE(202614))}; call(h4_122468, undefined, t300307, uint32_t(1)); }), TX(18652), ((down5_122467 > up6_122466) ? glue({({ const Value t300308 = G.U_21; ({ const Value t300309[] = {TX(2638), Value(down5_122467), Value(0.0)}; invoke(t300308, NM(103), SITE(202615), t300309, uint32_t(3)); }); }), TX(18653)}) : glue({({ const Value t300310 = G.U_21; ({ const Value t300311[] = {TX(2638), Value(up6_122466), Value(0.0)}; invoke(t300310, NM(103), SITE(202616), t300311, uint32_t(3)); }); }), TX(18654)})), TX(66), (truthy(time_122455) ? glue({TX(18655), ({ const Value t300312[] = {time_122455, Value(0.0)}; call(G.clock6_6649, undefined, t300312, uint32_t(2)); }), TX(18656)}) : TX(2)), TX(18657), ({ const Value t300313[] = {get(c2_122457, NM(2259), SITE(202617))}; call(h4_122468, undefined, t300313, uint32_t(1)); }), TX(18658), ({ const Value t300314[] = {when2_122469}; call(h4_122468, undefined, t300314, uint32_t(1)); }), TX(2883), (truthy(get(c2_122457, NM(656), SITE(202618))) ? TX(18659) : TX(2)), TX(18660)});
}
// done 191677
Value w23258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_122524 = c[0]; 
Value V5_122525 = get(self, NM(296), SITE(202759)); Value h4_122526 = get(self, NM(140), SITE(202760)); Value r4_122527 = get(v_122524, NM(1312), SITE(202761)); Value main_122528 = element(get(element(get(v_122524, NM(2171), SITE(202762)), 0.0), NM(2168), SITE(202763)), 0.0); Value out10_122529 = listed({({ const Value t300467 = self; ({ const Value t300468[] = {v_122524, (truthy(get(r4_122527, NM(2256), SITE(202767))) ? TX(1801) : (truthy(get(r4_122527, NM(143), SITE(202766))) ? TX(3301) : (equal(get(r4_122527, NM(1136), SITE(202765)), Value(1.0)) ? TX(3306) : (truthy(get(r4_122527, NM(2254), SITE(202764))) ? TX(18706) : TX(3307))))), made(SHAPE(3226), {get(v_122524, NM(1913), SITE(202768)), Value(equal(({ Value t300470; t300470 = ({ const Value t300471 = get(v_122524, NM(2202), SITE(202769)); if (t300471.none()) goto L300469; get(t300471, NM(152), SITE(202770)); }); L300469: t300470; }), TX(3247))), get(r4_122527, NM(2256), SITE(202771))})}; invoke(t300467, NM(1961), SITE(202772), t300468, uint32_t(3)); }); }), glue({TX(18673), ({ const Value t300472[] = {get(v_122524, NM(39), SITE(202773))}; call(h4_122526, undefined, t300472, uint32_t(1)); }), TX(2803)})});
if (truthy(({ const Value t300473 = get(v_122524, NM(1913), SITE(202774)); !truthy(t300473) ? t300473 : get(v_122524, NM(2250), SITE(202775)); }))) {
(void)({ const Value t300474 = out10_122529; ({ const Value t300475[] = {({ const Value t300476 = V5_122525; ({ const Value t300477[] = {get(v_122524, NM(1913), SITE(202776)), get(v_122524, NM(2250), SITE(202777))}; invoke(t300476, NM(69), SITE(202778), t300477, uint32_t(2)); }); })}; invoke(t300474, NM(2), SITE(202779), t300475, uint32_t(1)); }); });
}
(void)({ const Value t300478 = out10_122529; ({ const Value t300479[] = {({ const Value t300480 = self; ({ const Value t300481[] = {get(v_122524, NM(2202), SITE(202780))}; invoke(t300480, NM(2236), SITE(202781), t300481, uint32_t(1)); }); })}; invoke(t300478, NM(2), SITE(202782), t300479, uint32_t(1)); }); });
Value first4_122530 = ({ Value t300483; t300483 = ({ const Value t300486 = ({ const Value t300484 = get(r4_122527, NM(855), SITE(202783)); ({ const Value t300485[] = {Value(function(w23259, "", 1, {}, 2))}; invoke(t300484, NM(208), SITE(202784), t300485, uint32_t(1)); }); }); if (t300486.none()) goto L300482; get(t300486, NM(502), SITE(202785)); }); L300482: t300483; }); Value list5_122531 = (!truthy(lengthOf(get(r4_122527, NM(855), SITE(202789)), SITE(202790))) ? TX(2) : glue({TX(18707), ({ const Value t300489 = ({ const Value t300487 = get(r4_122527, NM(855), SITE(202786)); ({ const Value t300488[] = {Value(function(w23260, "", 1, {h4_122526, v_122524, first4_122530}, 2))}; invoke(t300487, NM(16), SITE(202787), t300488, uint32_t(1)); }); }); ({ const Value t300490[] = {TX(2)}; invoke(t300489, NM(17), SITE(202788), t300490, uint32_t(1)); }); }), TX(2859)}));
Value bill_122532 = Value(array()); Value spent_122534 = ({ Value t300492 = ({ Value t300491 = get(r4_122527, NM(710), SITE(202791)); add(t300491, get(r4_122527, NM(1891), SITE(202792))); }); add(t300492, get(r4_122527, NM(2255), SITE(202793))); }); double all6_122535 = (num(get(r4_122527, NM(2254), SITE(202794))) - num(spent_122534));
if (truthy(get(r4_122527, NM(2254), SITE(202795)))) {
(void)({ Value t300496 = glue({({ const Value t300493[] = {({ Value t300494 = G.NTH2_5683; element(t300494, get(r4_122527, NM(1136), SITE(202796))); })}; call(G.cap4_6648, undefined, t300493, uint32_t(1)); }), TX(18708)}); Value t300497 = add(TX(2973), ({ const Value t300495[] = {get(r4_122527, NM(2254), SITE(202797))}; call(G.___6647, undefined, t300495, uint32_t(1)); })); f23261(t300496, t300497, (truthy(get(v_122524, NM(2137), SITE(202798))) ? TX(18709) : TX(2)), Value(1.0), bill_122532, h4_122526); });
}
if (truthy(get(r4_122527, NM(710), SITE(202799)))) {
(void)f23261(TX(5198), add(TX(5095), ({ const Value t300498[] = {get(r4_122527, NM(710), SITE(202800))}; call(G.___6647, undefined, t300498, uint32_t(1)); })), undefined, undefined, bill_122532, h4_122526);
}
if (truthy(get(r4_122527, NM(1037), SITE(202801)))) {
(void)({ Value t300507 = (truthy(lengthOf(get(r4_122527, NM(2147), SITE(202806)), SITE(202807))) ? ({ Value t300503 = glue({TX(18710), ({ const Value t300501 = ({ const Value t300499 = get(r4_122527, NM(2147), SITE(202802)); ({ const Value t300500[] = {Value(function(w23262, "", 1, {}, 2))}; invoke(t300499, NM(16), SITE(202803), t300500, uint32_t(1)); }); }); ({ const Value t300502[] = {TX(18711)}; invoke(t300501, NM(17), SITE(202804), t300502, uint32_t(1)); }); })}); add(t300503, (less(get(r4_122527, NM(2252), SITE(202805)), Value(4.0), 3) ? TX(18712) : TX(2))); }) : TX(18713)); Value t300508 = add(TX(5095), ({ const Value t300504[] = {get(r4_122527, NM(1891), SITE(202808))}; call(G.___6647, undefined, t300504, uint32_t(1)); })); f23261(t300507, t300508, (truthy(get(r4_122527, NM(1063), SITE(202811))) ? glue({({ const Value t300505[] = {get(r4_122527, NM(1037), SITE(202809))}; call(G.___6647, undefined, t300505, uint32_t(1)); }), TX(18714), ({ const Value t300506[] = {get(r4_122527, NM(1063), SITE(202810))}; call(G.___6647, undefined, t300506, uint32_t(1)); })}) : TX(2)), undefined, bill_122532, h4_122526); });
}
if (truthy(get(r4_122527, NM(2255), SITE(202812)))) {
(void)f23261(TX(18715), add(TX(5095), ({ const Value t300509[] = {get(r4_122527, NM(2255), SITE(202813))}; call(G.___6647, undefined, t300509, uint32_t(1)); })), undefined, undefined, bill_122532, h4_122526);
}
if (less(lengthOf(bill_122532, SITE(202814)), Value(1.0), 1)) {
(void)({ const Value t300510 = bill_122532; ({ const Value t300511[] = {glue({TX(18716), ((all6_122535 < 0.0) ? TX(5095) : TX(2973)), ({ const Value t300512[] = {Value(std::fabs(all6_122535))}; call(G.___6647, undefined, t300512, uint32_t(1)); }), TX(2856)})}; invoke(t300510, NM(2), SITE(202815), t300511, uint32_t(1)); }); });
}
if (truthy(lengthOf(bill_122532, SITE(202816)))) {
(void)({ const Value t300513 = out10_122529; ({ const Value t300514[] = {glue({TX(18717), ({ const Value t300515 = bill_122532; ({ const Value t300516[] = {TX(2)}; invoke(t300515, NM(17), SITE(202817), t300516, uint32_t(1)); }); }), TX(2859)})}; invoke(t300513, NM(2), SITE(202818), t300514, uint32_t(1)); }); });
}
Value f3_122536 = ({ const Value t300523 = listed({(truthy(get(r4_122527, NM(502), SITE(202822))) ? listed({(truthy(({ const Value t300517 = get(r4_122527, NM(2071), SITE(202819)); !truthy(t300517) ? t300517 : get(r4_122527, NM(456), SITE(202820)); })) ? TX(18718) : TX(18719)), ({ const Value t300518[] = {get(r4_122527, NM(502), SITE(202821))}; call(G.clock6_6649, undefined, t300518, uint32_t(1)); })}) : null), (truthy(({ const Value t300520 = get(r4_122527, NM(2071), SITE(202824)); !truthy(t300520) ? t300520 : get(r4_122527, NM(456), SITE(202825)); })) ? listed({TX(3091), ({ const Value t300519[] = {get(r4_122527, NM(456), SITE(202823))}; call(G.clock6_6649, undefined, t300519, uint32_t(1)); })}) : null), (truthy(get(r4_122527, NM(13), SITE(202828))) ? listed({TX(2836), ({ const Value t300521 = G.U_21; ({ const Value t300522[] = {TX(5424), get(r4_122527, NM(13), SITE(202826)), Value(0.0)}; invoke(t300521, NM(103), SITE(202827), t300522, uint32_t(3)); }); })}) : null), (truthy(get(r4_122527, NM(2252), SITE(202830))) ? listed({TX(18720), glue({Value((100.0 - num(get(r4_122527, NM(2252), SITE(202829))))), TX(18721)})}) : null), (truthy(get(r4_122527, NM(1984), SITE(202832))) ? listed({TX(18722), get(r4_122527, NM(1984), SITE(202831))}) : null), (truthy(get(r4_122527, NM(2253), SITE(202833))) ? listed({TX(18723), TX(18724)}) : null)}); ({ const Value t300524[] = {global(NM(332), SITE(202834))}; invoke(t300523, NM(70), SITE(202835), t300524, uint32_t(1)); }); });
if (truthy(lengthOf(f3_122536, SITE(202836)))) {
(void)({ const Value t300525 = out10_122529; ({ const Value t300526[] = {({ const Value t300527 = V5_122525; ({ const Value t300528[] = {f3_122536}; invoke(t300527, NM(1997), SITE(202837), t300528, uint32_t(1)); }); })}; invoke(t300525, NM(2), SITE(202838), t300526, uint32_t(1)); }); });
}
(void)({ const Value t300529 = out10_122529; ({ const Value t300530[] = {list5_122531}; invoke(t300529, NM(2), SITE(202839), t300530, uint32_t(1)); }); });
return made(SHAPE(3223), {get(v_122524, NM(107), SITE(202840)), get(v_122524, NM(1635), SITE(202841)), ({ const Value t300531 = out10_122529; ({ const Value t300532[] = {TX(2)}; invoke(t300531, NM(17), SITE(202842), t300532, uint32_t(1)); }); }), ({ const Value t300533 = V5_122525; ({ const Value t300534[] = {main_122528}; invoke(t300533, NM(2176), SITE(202843), t300534, uint32_t(1)); }); })});
}
// function 192358
Value w23376(const Call& c) { (void)c;     Value q2_122941 = c[0]; 
return element(q2_122941, 1.0);
}
// function 192976
Value w23504(const Call& c) { (void)c;   const Value i_123189 = c.fn->held_()[0];  Value c2_123190 = c[0]; 
return Value(equal(get(c2_123190, NM(495), SITE(204302)), i_123189));
}
// function 192997
Value w23516(const Call& c) { Globals& G = *now_; (void)c;     const Value t302550 = listOf(c[0]); Value to2_123214 = element(t302550, 0.0); Value a2_123215 = element(t302550, 1.0); Value b_123216 = element(t302550, 2.0); 
return glue({TX(18991), to2_123214, TX(18992), ({ const Value t302551[] = {b_123216}; call(G.h3_6720, undefined, t302551, uint32_t(1)); }), TX(6835), ({ const Value t302552[] = {a2_123215}; call(G.h3_6720, undefined, t302552, uint32_t(1)); }), TX(5149)});
}
// function 193125
Value w23583(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_123361 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_123365 = c[0]; 
return glue({(truthy(({ const bool t302972 = ({ Value t302971 = get(l_123365, NM(8), SITE(204893)); !equal(t302971, y_123361->v); }); !t302972 ? Value(t302972) : (y_123361->v = get(l_123365, NM(8), SITE(204894))); })) ? glue({TX(19110), get(l_123365, NM(8), SITE(204892)), TX(2848)}) : TX(2)), TX(19111), get(l_123365, NM(152), SITE(204895)), TX(19112), get(l_123365, NM(4), SITE(204896)), TX(19113), ({ const Value t302973[] = {get(l_123365, NM(174), SITE(204897))}; call(G.h3_6720, undefined, t302973, uint32_t(1)); }), ({ const Value t302977 = ({ const Value t302975 = ({ const Value t302974[] = {get(get(self, NM(3849), SITE(204898)), NM(1637), SITE(204899)), get(self, NM(103), SITE(204900)), l_123365}; call(G.kept16_6387, undefined, t302974, uint32_t(3)); }); ({ const Value t302976[] = {Value(function(w23584, "", 1, {self}, 2))}; invoke(t302975, NM(16), SITE(204901), t302976, uint32_t(1)); }); }); ({ const Value t302978[] = {TX(2)}; invoke(t302977, NM(17), SITE(204902), t302978, uint32_t(1)); }); }), TX(18660)});
}
// function 193201
Value w23611(const Call& c) { (void)c;      
return null;
}
// lasts2 193403
Value w23643(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(get(get(G.S43_6761, NM(2537), SITE(205286)), NM(710), SITE(205287))) ? (num(get(get(get(G.S43_6761, NM(1137), SITE(205283)), NM(1556), SITE(205284)), NM(1431), SITE(205285))) * 1.6) : 0.0));
}
// f2 193739
Value w23675(const Call& c) { (void)c;     Value v_123512 = c[0]; Value t303519 = c[1]; if (t303519.undef()) t303519 = Value(3.0); Value d_123513 = t303519; 
return (looseEqual(v_123512, null) ? TX(2) : ({ const Value t303520 = v_123512; ({ const Value t303521[] = {d_123513}; invoke(t303520, NM(437), SITE(205434), t303521, uint32_t(1)); }); }));
}
// nosOn 194178
Value w23698(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S43_6761, NM(1137), SITE(205750)), NM(2346), SITE(205751)), NM(2289), SITE(205752)), Value(0.0), 1) && !truthy(call(G.off2_6913, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S43_6761, NM(1221), SITE(205753)), TX(52)) && equal(call(G.phase_6940, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// function 195202
Value w23845(const Call& c) { Globals& G = *now_; (void)c;     Value side8_123703 = c[0]; 
return (truthy(G.hello_6982) ? ({ const Value t304673 = G.hello_6982; ({ const Value t304674[] = {side8_123703}; invoke(t304673, NM(2613), SITE(206529), t304674, uint32_t(1)); }); }) : ({ const Value t304675 = G.tour_7079; ({ const Value t304676[] = {side8_123703}; invoke(t304675, NM(2613), SITE(206530), t304676, uint32_t(1)); }); }));
}
// function 195546
Value w24005(const Call& c) { Globals& G = *now_; (void)c;   const Value second4_123935 = c.fn->held_()[0];  Value e_123937 = c[0]; 
Value q2_123938 = ({ const Value t305565 = second4_123935; ({ const Value t305566[] = {get(e_123937, NM(2564), SITE(207261))}; invoke(t305565, NM(75), SITE(207262), t305566, uint32_t(1)); }); });
(void)({ const Value t305567 = second4_123935; ({ const Value t305568[] = {get(e_123937, NM(2564), SITE(207263))}; invoke(t305567, NM(115), SITE(207264), t305568, uint32_t(1)); }); });
if ((!truthy(({ Value t305570; t305570 = ({ const Value t305571 = q2_123938; if (t305571.none()) goto L305569; element(t305571, 0.0); }); L305569: t305570; })) || (({ double t305574 = ({ Value t305572 = get(e_123937, NM(2559), SITE(207265)); (num(t305572) - num(element(q2_123938, 1.0))); }); Jhypot(t305574, ({ Value t305573 = get(e_123937, NM(2560), SITE(207266)); (num(t305573) - num(element(q2_123938, 2.0))); })); }) > 12.0))) {
return undefined;
}
(void)(G.clicked_7069 = false);
(void)({ const Value t305575[] = {Value(function(w24006, "", 0, {q2_123938}, 2)), Value(30.0)}; call(global(NM(223), SITE(207267)), undefined, t305575, uint32_t(2)); });
return undefined;
}
// function 195881
Value w24026(const Call& c) { Globals& G = *now_; (void)c;     Value e_123972 = c[0]; 
if (truthy(({ const bool t305901 = equal(get(get(e_123972, NM(3868), SITE(207520)), NM(80), SITE(207521)), TX(19731)); !t305901 ? Value(t305901) : ({ const Value t305899 = G.evening2_6996; ({ const Value t305900[] = {get(get(e_123972, NM(3868), SITE(207522)), NM(114), SITE(207523))}; invoke(t305899, NM(4504), SITE(207524), t305900, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t305902 = get(e_123972, NM(3868), SITE(207525)); invoke(t305902, NM(1399), SITE(207526), nullptr, uint32_t(0)); });
(void)f6858(TX(3026), Value(true));
}
}
return undefined;
}
// rebuild 196132
Value w24062(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6819();
if (equal(get(G.S43_6761, NM(1221), SITE(207592)), TX(52))) {
(void)f6839();
}
return undefined;
}
// alive 196155
Value w24083(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t306014; t306014 = ({ const Value t306015 = get(G.host4_6742, NM(2205), SITE(207644)); if (t306015.none()) goto L306013; get(t306015, NM(777), SITE(207645)); }); L306013: t306014; }), TX(14432)));
}
// scroll 196722
Value w24208(const Call& c) { Globals& G = *now_; (void)c;     Value px3_124134 = c[0]; 
Value p_124135 = ({ const Value t306599[] = {({ const Value t306600 = call(G.here2_7134, undefined, nullptr, uint32_t(0)); truthy(t306600) ? t306600 : call(G.first3_7135, undefined, nullptr, uint32_t(0)); })}; call(G.rollOf_7126, undefined, t306599, uint32_t(1)); });
(void)({ Value t306602; t306602 = ({ const Value t306603 = p_124135; if (t306603.none()) goto L306601; ({ const Value t306604[] = {Value(0.0), px3_124134}; invoke(t306603, NM(4472), SITE(208063), t306604, uint32_t(2)); }); }); L306601: t306602; });
return undefined;
}
// function 197448
Value w24234(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_4785, undefined, nullptr, uint32_t(0));
for (Walk t306810(listed({get(G.tour_7079, NM(500), SITE(208288)), get(G.tour_7079, NM(481), SITE(208289))})); t306810.next();) { Value w_124195 = t306810.now();
if (truthy(w_124195)) {
(void)({ Value t306812; t306812 = ({ const Value t306814 = get(({ const Value t306813[] = {w_124195}; call(G.liveOf_2669, undefined, t306813, uint32_t(1)); }), NM(1463), SITE(208290)); if (t306814.none()) goto L306811; invoke(t306814, NM(530), SITE(208291), nullptr, uint32_t(0)); }); L306811: t306812; });
}
}
return undefined;
}
// wake6 197870
Value w24276(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on13_7195) {
{
(void)(G.on13_7195 = true);
(void)({ const Value t306941[] = {G.go3_7201, Value(0.0)}; call(global(NM(223), SITE(208444)), undefined, t306941, uint32_t(2)); });
}
}
return undefined;
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)w45, "roadshape.js:45 function"},
{(const void*)f55, "roadshape.js:68 at19"},
{(const void*)w133, "traffic.js:438 function"},
{(const void*)w165, "carforms.js:384 function"},
{(const void*)w231, "carpipes.js:26 function"},
{(const void*)w345, "carart.js:1602 function"},
{(const void*)w356, "carart.js:1639 function"},
{(const void*)f391, "townfolk.js:37 put7"},
{(const void*)f423, "trains.js:11 r4"}, {(const void*)w423, "trains.js:11 r4"},
{(const void*)f458, "mould.js:32 note2"},
{(const void*)w516, "germanykit.js:65 fill"},
{(const void*)f657, "bends.js:14 bend4"},
{(const void*)f833, "groves.js:32 woodEdge"},
{(const void*)f920, "townlight.js:10 row3"},
{(const void*)f934, "figure.js:153 hand7"},
{(const void*)w955, "figure.js:171 function"},
{(const void*)f964, "figure.js:200 ln"},
{(const void*)w975, "figure.js:207 beer"},
{(const void*)w1115, "wildkin.js:16 on"},
{(const void*)w1139, "wildkin.js:117 function"},
{(const void*)w1162, "roadyard.js:28 function"},
{(const void*)f1178, "stationroom.js:73 I2"}, {(const void*)w1178, "stationroom.js:73 I2"},
{(const void*)w1186, "stationroom.js:81 function"},
{(const void*)w1201, "stationroom.js:99 function"},
{(const void*)w1281, "restplace.js:41 function"},
{(const void*)g1388, "stationlocal.js:89 function"}, {(const void*)w1388, "stationlocal.js:89 function"},
{(const void*)g1505, "stationlocal.js:161 function"}, {(const void*)w1505, "stationlocal.js:161 function"},
{(const void*)w1536, "stationwild.js:17 function"},
{(const void*)w1571, "stationwild.js:31 function"},
{(const void*)g1689, "stationrest.js:51 function"}, {(const void*)w1689, "stationrest.js:51 function"},
{(const void*)w1690, "stationrest.js:51 function"},
{(const void*)f1755, "stationmoonrest.js:13 wc2"},
{(const void*)w1809, "stationplays.js:39 function"},
{(const void*)w1835, "stationmoon.js:17 function"},
{(const void*)f2094, "roadcut.js:50 heap5"},
{(const void*)f2113, "roadpaint.js:16 near15"}, {(const void*)w2113, "roadpaint.js:16 near15"},
{(const void*)f2177, "roadpaint.js:75 done2"},
{(const void*)f2343, "roadview.js:474 at_z"},
{(const void*)w2356, "roadview.js:489 function"},
{(const void*)w2405, "roadview.js:571 function"},
{(const void*)f2483, "roadview.js:740 strip6"},
{(const void*)w2673, "roadview.js:720 function"},
{(const void*)f2724, "alpsvillage.js:34 e"},
{(const void*)f2789, "nevadaview.js:129 ledges"},
{(const void*)w2861, "nevadaland.js:107 function"},
{(const void*)w2865, "nevadaland.js:118 function"},
{(const void*)f3045, "stalls.js:40 heap3"},
{(const void*)f3222, "africaplaces.js:52 lit8"},
{(const void*)w3311, "floridaview.js:341 function"},
{(const void*)f3429, "mooncity.js:45 frame"},
{(const void*)w3467, "mooncity.js:106 function"},
{(const void*)f3497, "mooncity.js:118 robots"},
{(const void*)f3559, "mooncity.js:193 side8"},
{(const void*)f3607, "moonsky.js:10 bent"},
{(const void*)w3714, "dreamview.js:58 much"},
{(const void*)f3731, "dreamview.js:169 fronts13"}, {(const void*)w3731, "dreamview.js:169 fronts13"},
{(const void*)w3767, "japankit.js:158 function"},
{(const void*)f3794, "japantokyo.js:46 plan3"},
{(const void*)f3865, "japantokyo.js:170 deck2"},
{(const void*)w3888, "japantokyo.js:204 function"},
{(const void*)f3933, "japantowns.js:35 r4"},
{(const void*)f4016, "japancars.js:23 f3"},
{(const void*)w4046, "coarse.js:53 function"},
{(const void*)f4204, "gorge.js:14 tone3"},
{(const void*)w4227, "gorge.js:72 blocks3"},
{(const void*)f4259, "stand.js:39 r4"},
{(const void*)f4378, "portal.js:43 ringP"},
{(const void*)w4411, "borewall.js:45 function"},
{(const void*)w4453, "sites.js:313 function"},
{(const void*)w4581, "form3.js:39 function"},
{(const void*)w4613, "form3.js:102 function"},
{(const void*)f4687, "form3.js:172 root"},
{(const void*)w4840, "meet.js:50 function"},
{(const void*)f4849, "meet.js:17 dim15"},
{(const void*)f5020, "skin.js:21 fill"},
{(const void*)w5053, "solid.js:10 function"},
{(const void*)f5271, "fleet.js:8 add11"},
{(const void*)w5291, "moonview.js:38 function"},
{(const void*)f5361, "scene.js:237 prop"},
{(const void*)w5405, "garage.js:12 function"},
{(const void*)f5430, "body.js:13 pay"},
{(const void*)f5494, "board.js:79 X"},
{(const void*)w5550, "builder.js:31 function"},
{(const void*)w5598, "builder.js:15 function"},
{(const void*)f5671, "story.js:564 week2"}, {(const void*)w5671, "story.js:564 week2"},
{(const void*)w5800, "career.js:365 pjob"},
{(const void*)f5815, "career.js:404 within4"},
{(const void*)f5895, "career.js:746 go4"},
{(const void*)w5982, "career.js:935 function"},
{(const void*)w6043, "shoprudy.js:34 function"},
{(const void*)w6063, "shoprudy.js:40 function"},
{(const void*)w6093, "shopmarta.js:19 function"},
{(const void*)w6137, "shopunder.js:49 function"},
{(const void*)w6152, "shopollie.js:62 function"},
{(const void*)w6273, "shophome.js:50 function"},
{(const void*)w6334, "shophome.js:116 function"},
{(const void*)w6595, "shopacts.js:84 function"},
{(const void*)w6635, "shopacts.js:162 function"},
{(const void*)f6721, "shopbig.js:29 cup2"}, {(const void*)w6721, "shopbig.js:29 cup2"},
{(const void*)f6763, "tin.js:23 add11"},
{(const void*)f6794, "careerfield.js:12 near15"},
{(const void*)f6839, "main.js:203 restage"}, {(const void*)w6839, "main.js:203 restage"},
{(const void*)w6946, "units.js:20 name"},
{(const void*)w7006, "draw.js:141 function"},
{(const void*)w7017, "draw.js:186 shows"},
{(const void*)w7073, "draw.js:254 function"},
{(const void*)w7090, "draw.js:285 function"},
{(const void*)w7120, "draw.js:337 draw"},
{(const void*)w7142, "draw.js:377 draw"},
{(const void*)w7285, "dials2.js:345 back"},
{(const void*)w7352, "dials.js:29 oilt"},
{(const void*)w7448, "dials.js:182 back"},
{(const void*)f7502, "dials.js:317 side8"},
{(const void*)w7526, "dials.js:378 back"},
{(const void*)f7600, "dials.js:453 col"},
{(const void*)w7770, "clocks.js:281 dial"},
{(const void*)w7814, "report.js:22 turn"},
{(const void*)w7828, "report.js:42 function"},
{(const void*)w7937, "shelter.js:18 function"},
{(const void*)w7948, "paint.js:6 function"},
{(const void*)w7962, "paint.js:85 draw"},
{(const void*)w7971, "paint.js:97 function"},
{(const void*)w8051, "threewheel.js:49 function"},
{(const void*)w8070, "traffic.js:10 bx3"},
{(const void*)w8310, "traffic.js:471 nose"},
{(const void*)w8403, "traffic.js:636 nose"},
{(const void*)w8407, "traffic.js:642 nose"},
{(const void*)w8441, "traffic.js:672 back"},
{(const void*)w8568, "bones.js:39 lines"},
{(const void*)w8573, "bones.js:43 function"},
{(const void*)w8600, "dusk.js:32 function"},
{(const void*)w8638, "carart.js:1445 HAT"},
{(const void*)w8741, "young.js:284 rear"},
{(const void*)f8857, "street.js:97 v"},
{(const void*)w9054, "cars2.js:59 bonnet"},
{(const void*)w9067, "cars2.js:176 function"},
{(const void*)w9073, "cars2.js:203 draw"},
{(const void*)w9150, "hoods.js:47 draw"},
{(const void*)w9269, "young.js:53 door"},
{(const void*)w9280, "street.js:47 door"},
{(const void*)w9354, "blades.js:38 to"},
{(const void*)w9366, "peoples.js:17 tukAt"},
{(const void*)w9451, "townside.js:29 function"},
{(const void*)w9488, "townside.js:76 function"},
{(const void*)w9504, "flow.js:20 constructor"},
{(const void*)w9748, "pumproofs.js:39 topAhead"},
{(const void*)w9826, "germanystation.js:106 lorries"},
{(const void*)w9857, "alpsview.js:59 peakcable"},
{(const void*)w9888, "alpsview.js:86 function"},
{(const void*)w9978, "germanysights.js:73 marshchurch"},
{(const void*)w10007, "germanysights.js:116 brickchurch"},
{(const void*)w10025, "germanysights.js:152 function"},
{(const void*)w10081, "germanyland.js:63 function"},
{(const void*)w10209, "germanylittles.js:107 lanterns"},
{(const void*)w10211, "germanylittles.js:111 breakdown"},
{(const void*)w10267, "meadow.js:22 thirst"},
{(const void*)f10285, "roadfine.js:40 at19"},
{(const void*)w10327, "roadcars.js:68 rvtow"},
{(const void*)w10370, "roadhorn.js:68 function"},
{(const void*)w10380, "roadkit.js:31 policeAt"},
{(const void*)w10382, "roadkit.js:51 boards3"},
{(const void*)w10388, "roadfast.js:11 rnd"},
{(const void*)f10399, "roadfast.js:29 W0"},
{(const void*)f10430, "roadfast.js:81 reach9"},
{(const void*)w10484, "roadsolid.js:39 stop"},
{(const void*)w10543, "roadhand.js:36 stands"},
{(const void*)w10586, "roadhand.js:141 way_"},
{(const void*)w10676, "traffic.js:83 comes"},
{(const void*)w10751, "roadage.js:53 function"},
{(const void*)w10766, "roadage.js:69 lane"},
{(const void*)w10781, "roadage.js:85 marks"},
{(const void*)f10793, "roadage.js:92 lanes2"},
{(const void*)w10803, "roadage.js:109 function"},
{(const void*)w10899, "figure.js:51 under"},
{(const void*)w10944, "figure.js:96 hug"},
{(const void*)w11005, "fauna.js:114 function"},
{(const void*)w11032, "wildkin.js:139 iguana"},
{(const void*)w11151, "stationroom.js:23 function"},
{(const void*)w11158, "stationroom.js:26 function"},
{(const void*)f11217, "stationkinds.js:151 at19"},
{(const void*)w11281, "roadstop.js:185 rear"},
{(const void*)w11309, "stationlocal.js:16 roofBird"},
{(const void*)g11372, "stationplays.js:81 push"}, {(const void*)w11372, "stationplays.js:81 push"},
{(const void*)g11397, "stationplays.js:98 function"}, {(const void*)w11397, "stationplays.js:98 function"},
{(const void*)w11451, "stationplays.js:127 function"},
{(const void*)g11508, "stationlife.js:100 until"}, {(const void*)w11508, "stationlife.js:100 until"},
{(const void*)w11525, "stationlife.js:106 leave"},
{(const void*)w11639, "stationlife.js:248 line"},
{(const void*)w11758, "roadherd.js:63 function"},
{(const void*)w11827, "shopthings.js:1 stand"},
{(const void*)w11864, "cloudpaint.js:138 arc"},
{(const void*)w11974, "weather.js:129 held"},
{(const void*)w11999, "drift.js:7 share2"},
{(const void*)w12026, "wild.js:56 chair"},
{(const void*)w12420, "light.js:154 window_"},
{(const void*)w12440, "stills.js:23 old"},
{(const void*)w12468, "roadview.js:114 between"},
{(const void*)w12590, "alpsvillage.js:5 function"},
{(const void*)w12593, "alpsvillage.js:7 snowy"},
{(const void*)w12644, "alpsland.js:5 vineyards"},
{(const void*)w12663, "alpsland.js:27 over8"},
{(const void*)w12687, "alpsland.js:70 function"},
{(const void*)w12755, "alpslittles.js:53 carver"},
{(const void*)w12800, "alps.js:80 shop"},
{(const void*)w12823, "nevadaview.js:20 tube5"},
{(const void*)w12915, "nevadaview.js:260 sleeper"},
{(const void*)w13074, "nevadaregions.js:50 species"},
{(const void*)w13126, "nevadasights.js:22 function"},
{(const void*)w13206, "nevadasights.js:115 lakesail"},
{(const void*)w13373, "nevadalittles.js:148 oldadit"},
{(const void*)w13390, "nevadalittles.js:169 cattleherd"},
{(const void*)f13431, "nevadacity.js:51 leg3"},
{(const void*)w13495, "africaplants.js:5 lobe"},
{(const void*)w13500, "africaplants.js:11 round9"},
{(const void*)w13580, "africalittles.js:26 piles"},
{(const void*)w13593, "africalittles.js:37 impala"},
{(const void*)w13678, "africaview.js:8 wheel5"},
{(const void*)w13684, "africaview.js:18 kopje"},
{(const void*)w13702, "africaview.js:31 function"},
{(const void*)w13882, "asiaview.js:13 lines"},
{(const void*)w13982, "asiaview.js:276 buddha"},
{(const void*)w14127, "asiaplaces.js:185 function"},
{(const void*)w14347, "africa.js:62 dry"},
{(const void*)w14374, "africa.js:161 species"},
{(const void*)w14435, "asiabazaar.js:58 function"},
{(const void*)w14471, "asia.js:25 function"},
{(const void*)w14494, "asia.js:89 species"},
{(const void*)w14548, "floridaview.js:113 function"},
{(const void*)w14669, "floridaview.js:276 gatorfloat"},
{(const void*)w14726, "floridaplaces.js:41 flat8"},
{(const void*)w14754, "floridaplaces.js:165 teatro"},
{(const void*)w14778, "floridaplaces.js:194 feedstore"},
{(const void*)f14830, "floridaplaces.js:238 ring7"},
{(const void*)w14914, "floridacity.js:57 ok"},
{(const void*)f15020, "moonplace.js:42 out10"},
{(const void*)w15040, "moonstamp.js:33 kept"},
{(const void*)w15076, "moontown.js:9 charOf"},
{(const void*)w15077, "moontown.js:9 function"},
{(const void*)f15096, "moontown.js:40 r4"},
{(const void*)w15100, "moontown.js:44 function"},
{(const void*)w15121, "moontown.js:64 easel"},
{(const void*)w15153, "moontown.js:104 football"},
{(const void*)w15195, "mooncity.js:16 may"},
{(const void*)w15232, "mooncity.js:239 place32"},
{(const void*)w15283, "moonlockview.js:62 function"},
{(const void*)w15400, "dreamview.js:111 function"},
{(const void*)w15464, "japankit.js:15 ume"},
{(const void*)w15465, "japankit.js:15 ajisai"},
{(const void*)w15475, "japankit.js:16 fireworks"},
{(const void*)w15492, "japankit.js:48 halo4"},
{(const void*)f15563, "japantokyo.js:26 r4"},
{(const void*)w15634, "japanplaces.js:18 grove"},
{(const void*)w15672, "japanplaces.js:55 flowerfield"},
{(const void*)w15723, "japanlittles.js:4 P28"},
{(const void*)w15747, "japanlittles.js:40 DAYTIME"},
{(const void*)w15751, "japanlittles.js:54 busstop"},
{(const void*)w15778, "japanlittles.js:80 pilgrims"},
{(const void*)w15873, "japanview.js:9 canopy2"},
{(const void*)f16099, "roofs.js:47 b"},
{(const void*)w16117, "roofs.js:73 plane"},
{(const void*)w16159, "rails.js:18 closer"},
{(const void*)w16178, "rails.js:49 bare"},
{(const void*)w16245, "sites.js:54 stall"},
{(const void*)w16283, "sites.js:108 tea"},
{(const void*)w16303, "sites.js:137 odds"},
{(const void*)w16336, "sites.js:171 build"},
{(const void*)w16359, "sites.js:228 function"},
{(const void*)w16364, "sites.js:230 function"},
{(const void*)w16443, "close.js:22 make"},
{(const void*)w16452, "close.js:31 function"},
{(const void*)w16493, "moon.js:52 bore2"},
{(const void*)f16527, "moon.js:81 hoop"},
{(const void*)w16682, "moon.js:179 stale"},
{(const void*)w16874, "skyline.js:10 japan"},
{(const void*)w16916, "scene.js:55 right"},
{(const void*)w16936, "scene.js:99 f0"},
{(const void*)w16958, "scene.js:139 sheet"},
{(const void*)w17028, "scene.js:212 function"},
{(const void*)w17160, "scene.js:351 function"},
{(const void*)w17267, "sky.js:59 step"},
{(const void*)w17353, "out.js:22 function"},
{(const void*)w17370, "out.js:42 warbird"},
{(const void*)w17380, "out.js:59 blown"},
{(const void*)w17476, "herd.js:25 function"},
{(const void*)w17598, "others.js:50 function"},
{(const void*)w17612, "fall.js:5 function"},
{(const void*)w17655, "view.js:5 unit4"},
{(const void*)w17757, "view.js:169 function"},
{(const void*)w17777, "cab.js:14 function"},
{(const void*)w17784, "cab.js:26 squat"},
{(const void*)w17902, "scene.js:132 facepalm"},
{(const void*)w18017, "scene.js:566 swapped"},
{(const void*)w18100, "crash.js:122 function"},
{(const void*)w18109, "ride.js:11 wants"},
{(const void*)w18168, "strip.js:39 draw"},
{(const void*)w18236, "profile.js:18 copy"},
{(const void*)w18287, "garage.js:75 again"},
{(const void*)w18323, "body.js:19 recent"},
{(const void*)w18338, "link.js:32 at"},
{(const void*)w18419, "courses.js:44 grid"},
{(const void*)w18545, "crowd.js:228 may"},
{(const void*)w18548, "crowd.js:231 function"},
{(const void*)w18551, "crowd.js:234 cue"},
{(const void*)w18688, "surroundlife.js:99 function"},
{(const void*)w18810, "surroundlife.js:210 function"},
{(const void*)w18876, "surround.js:87 function"},
{(const void*)w18905, "surround.js:117 function"},
{(const void*)w19104, "station.js:137 recall"},
{(const void*)w19184, "radio.js:52 build"},
{(const void*)w19255, "announcer.js:88 speaker"},
{(const void*)w19456, "venue.js:128 function"},
{(const void*)w19532, "board.js:119 esc2"},
{(const void*)w19645, "jolt.js:6 clamp33"},
{(const void*)f19716, "tour.js:99 go4"},
{(const void*)f19792, "tour.js:291 wide_"},
{(const void*)w19894, "pad.js:11 codes"},
{(const void*)f19896, "pad.js:16 ok2"}, {(const void*)w19896, "pad.js:16 ok2"},
{(const void*)w19933, "pad.js:76 letGo"},
{(const void*)w20038, "story.js:24 know"},
{(const void*)w20069, "story.js:92 ask"},
{(const void*)w20147, "story.js:237 none"},
{(const void*)w20196, "story.js:312 tease"},
{(const void*)w20238, "story.js:377 lines"},
{(const void*)w20339, "career.js:21 bell4"},
{(const void*)w20432, "career.js:276 nameOf2"},
{(const void*)w20570, "career.js:503 function"},
{(const void*)w20604, "career.js:555 function"},
{(const void*)w20727, "career.js:710 function"},
{(const void*)w20884, "career.js:1047 function"},
{(const void*)w20961, "careerrun.js:51 to"},
{(const void*)w20999, "careerrun.js:128 function"},
{(const void*)w21063, "shopmarta.js:1 plan"},
{(const void*)w21126, "shopway.js:21 constructor"},
{(const void*)w21217, "shopollie.js:85 stands3"},
{(const void*)w21258, "shopollie.js:115 function"},
{(const void*)w21305, "shopollie.js:182 at"},
{(const void*)w21327, "shopollie.js:191 function"},
{(const void*)w21368, "shopdrive.js:1 key"},
{(const void*)w21563, "shopshed.js:5 things"},
{(const void*)w21618, "shopshed.js:94 function"},
{(const void*)w21718, "shoplines.js:36 function"},
{(const void*)w21719, "shoplines.js:37 about"},
{(const void*)w21743, "shoplife.js:23 function"},
{(const void*)w21771, "shoplife.js:31 function"},
{(const void*)w21827, "shoplife.js:48 function"},
{(const void*)g21867, "shopvoice.js:45 take"}, {(const void*)w21867, "shopvoice.js:45 take"},
{(const void*)w21990, "shop.js:79 paint"},
{(const void*)w22015, "shop.js:105 idler"},
{(const void*)w22223, "firstplaces.js:47 cloth3"},
{(const void*)w22235, "firstplaces.js:74 function"},
{(const void*)w22336, "firstevening.js:85 function"},
{(const void*)w22374, "firstevening.js:165 things"},
{(const void*)w22408, "firstevening.js:187 function"},
{(const void*)w22447, "tin.js:71 function"},
{(const void*)w22449, "tin.js:75 bake"},
{(const void*)w22668, "weekcard.js:150 function"},
{(const void*)w22672, "weekcard.js:151 function"},
{(const void*)w22737, "weekcard.js:197 shows3"},
{(const void*)w22813, "storyart.js:68 back"},
{(const void*)w22954, "storyart.js:142 function"},
{(const void*)w23073, "storyart.js:201 live"},
{(const void*)w23117, "storyart.js:215 function"},
{(const void*)w23232, "roadpages.js:27 function"},
{(const void*)w23237, "roadpages.js:30 map"},
{(const void*)w23258, "roadpages.js:52 done"},
{(const void*)w23376, "roadcards.js:111 function"},
{(const void*)w23504, "careerview.js:182 function"},
{(const void*)w23516, "careerview.js:198 function"},
{(const void*)w23583, "careerview.js:264 function"},
{(const void*)w23611, "storyvoice.js:15 function"},
{(const void*)w23643, "main.js:48 lasts2"},
{(const void*)w23675, "main.js:128 f2"},
{(const void*)w23698, "main.js:229 nosOn"},
{(const void*)w23845, "main.js:372 function"},
{(const void*)w24005, "main.js:486 function"},
{(const void*)w24026, "main.js:520 function"},
{(const void*)w24062, "main.js:552 rebuild"},
{(const void*)w24083, "main.js:557 alive"},
{(const void*)w24208, "main.js:645 scroll"},
{(const void*)w24234, "main.js:784 function"},
{(const void*)w24276, "makerwork.js:4 wake6"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
