#include "game.hpp"
// function 9619
Value w51(const Call& c) { (void)c;   const Value seed2_9034 = c.fn->held_()[0]; const Value id_9035 = c.fn->held_()[1]; const Value top3_9030 = c.fn->held_()[2]; const Value L5_9036 = c.fn->held_()[3]; const Value out10_9038 = c.fn->held_()[4]; const Value land2_9031 = c.fn->held_()[5];  Value q2_9041 = c[0]; Value i_9042 = c[1]; 
Value end2_9044 = ({ const Value t660 = ({ Value t658; t658 = ({ const Value t659 = element(top3_9030, add(i_9042, Value(1.0))); if (t659.none()) goto L657; get(t659, NM(7), SITE(310)); }); L657: t658; }); !t660.none() ? t660 : L5_9036; });
if (((!equal(get(q2_9041, NM(91), SITE(311)), TX(43)) && !equal(get(q2_9041, NM(91), SITE(312)), TX(44))) && !equal(get(q2_9041, NM(91), SITE(313)), TX(45)))) {
{
(void)({ const Value t661 = out10_9038; ({ const Value t662[] = {q2_9041}; invoke(t661, NM(2), SITE(314), t662, uint32_t(1)); }); });
return undefined;
}
}
Value all6_9045 = (equal(get(q2_9041, NM(91), SITE(320)), TX(44)) ? listed({listed({TX(46), ({ const Value t663 = get(land2_9031, NM(94), SITE(315)); !t663.none() ? t663 : Value((equal(get(land2_9031, NM(80), SITE(318)), TX(49)) ? 0.6 : (equal(get(land2_9031, NM(80), SITE(317)), TX(48)) ? 0.5 : (equal(get(land2_9031, NM(80), SITE(316)), TX(47)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_9041, NM(91), SITE(319)), TX(43)) ? listed({listed({TX(50), Value(0.3)})}) : listed({listed({TX(51), Value(0.4)}), listed({TX(52), Value(0.3)}), listed({TX(53), Value(0.3)})})));
Value u_9046 = f52(0.0, seed2_9034, id_9035, i_9042); Value made5_9047 = (equal(get(q2_9041, NM(91), SITE(321)), TX(44)) ? TX(44) : TX(43));
for (Walk t664(all6_9045); t664.next();) { const Value t665 = listOf(t664.now()); Value k_9049 = element(t665, 0.0); Value p_9050 = element(t665, 1.0);
if (less((u_9046 = Value((num(u_9046) - num(p_9050)))), Value(0.0), 0)) {
{
(void)(made5_9047 = k_9049);
break;
}
}
}
(void)({ const Value t666 = out10_9038; ({ const Value t667[] = {({ Obj* t668 = object(3); copyInto(t668, q2_9041); t668->put(NM(93), made5_9047); t668->put(NM(92), ({ Value t669 = get(q2_9041, NM(92), SITE(322)); add(t669, Value((equal(made5_9047, TX(46)) ? 0.15 : (equal(made5_9047, TX(50)) ? (-0.08) : 0.0)))); })); Value{t668}; })}; invoke(t666, NM(2), SITE(323), t667, uint32_t(1)); }); });
if (equal(get(q2_9041, NM(91), SITE(324)), TX(43))) {
{ Value x_9051 = ({ Value t671 = add(get(q2_9041, NM(7), SITE(325)), Value(1200.0)); add(t671, Value((2500.0 * num(f52(1.0, seed2_9034, id_9035, i_9042))))); }); double k_9052 = 0.0;
for (; ({ Value t672 = x_9051; less(t672, Value((num(end2_9044) - 900.0)), 0); }); (k_9052 = (k_9052 + 1.0))) {
{
double len3_9053 = (180.0 + (700.0 * num(f52((10.0 + (2.0 * k_9052)), seed2_9034, id_9035, i_9042))));
if (less(f52((11.0 + (2.0 * k_9052)), seed2_9034, id_9035, i_9042), Value(0.45), 0)) {
(void)({ const Value t673 = out10_9038; ({ const Value t674[] = {made(SHAPE(5), {x_9051, TX(43), Value(0.14), TX(50)}), ({ Obj* t675 = object(5); t675->put(NM(7), add(x_9051, Value(len3_9053))); copyInto(t675, q2_9041); t675->put(NM(7), add(x_9051, Value(len3_9053))); t675->put(NM(93), made5_9047); t675->put(NM(92), get(q2_9041, NM(92), SITE(326))); Value{t675}; })}; invoke(t673, NM(2), SITE(327), t674, uint32_t(2)); }); });
}
(void)(x_9051 = ({ Value t676 = x_9051; add(t676, Value(((len3_9053 + 1800.0) + (3500.0 * num(f52((12.0 + (2.0 * k_9052)), seed2_9034, id_9035, i_9042)))))); }));
}
} }
}
return undefined;
}
// put7 19802
Value f197(Value p_10044, Value col_10045, Value o_10039, Value c2_10036) { 
(void)({ const Value t2780 = ({ const Value t2779 = get(o_10039, NM(212), SITE(1312)); truthy(t2779) ? t2779 : col_10045; }); set(c2_10036, NM(27), t2780, SITE(1313)); t2780; });
(void)({ const Value t2781 = c2_10036; ({ const Value t2782[] = {p_10044}; invoke(t2781, NM(204), SITE(1314), t2782, uint32_t(1)); }); });
return undefined;
}
// burn 31523
Value f364(Value x_11188, Value list5_11189, Value t_11190, bool all6_11191, Value lamps4_11192) { Globals& G = *now_; 
if (!(({ Value t5712 = get(t_11190, NM(449), SITE(3445)); equal(t5712, ({ 0.0; undefined; })); }) || less(get(t_11190, NM(449), SITE(3446)), Value(0.0), 1))) {
return undefined;
}
for (Walk t5713(list5_11189); t5713.next();) { const Value t5714 = listOf(t5713.now()); Value what_11193 = element(t5714, 0.0); Value X_11194 = element(t5714, 1.0); Value y_11195 = element(t5714, 2.0); Value w_11196 = element(t5714, 3.0); Value h4_11197 = element(t5714, 4.0); Value c2_11198 = element(t5714, 5.0);
{
if ((!all6_11191 && !truthy(({ const Value t5715 = G.BURNS_866; const Value t5716 = element(t5715, what_11193); ({ const Value t5717[] = {t_11190, lamps4_11192}; call(t5716, t5715, t5717, uint32_t(2)); }); })))) {
continue;
}
double Y_11199 = (-num(y_11195)); double r4_11200 = (Jmax(num(w_11196), num(h4_11197)) * 1.5); Value v_11201 = element(G.LIT3_864, c2_11198); Value g_11202 = ({ const Value t5718 = x_11188; ({ const Value t5719[] = {X_11194, Value(Y_11199), Value(0.0), X_11194, Value(Y_11199), Value(r4_11200)}; invoke(t5718, NM(44), SITE(3447), t5719, uint32_t(6)); }); });
(void)({ const Value t5720 = g_11202; ({ const Value t5721[] = {Value(0.0), glue({TX(218), v_11201, TX(467)})}; invoke(t5720, NM(45), SITE(3448), t5721, uint32_t(2)); }); });
(void)({ const Value t5722 = g_11202; ({ const Value t5723[] = {Value(0.45), glue({TX(218), v_11201, TX(468)})}; invoke(t5722, NM(45), SITE(3449), t5723, uint32_t(2)); }); });
(void)({ const Value t5724 = g_11202; ({ const Value t5725[] = {Value(1.0), glue({TX(218), v_11201, TX(469)})}; invoke(t5724, NM(45), SITE(3450), t5725, uint32_t(2)); }); });
(void)({ const Value t5726 = g_11202; set(x_11188, NM(27), t5726, SITE(3451)); t5726; });
(void)({ const Value t5727 = x_11188; ({ const Value t5728[] = {Value((num(X_11194) - r4_11200)), Value((Y_11199 - r4_11200)), Value((2.0 * r4_11200)), Value((2.0 * r4_11200))}; invoke(t5727, NM(46), SITE(3452), t5728, uint32_t(4)); }); });
(void)({ const Value t5729 = glue({TX(470), v_11201, TX(22)}); set(x_11188, NM(27), t5729, SITE(3453)); t5729; });
double e_11203 = (Jmin(num(w_11196), num(h4_11197)) * 0.22); double a2_11204 = ((num(X_11194) - (num(w_11196) / 2.0)) + 0.12); double b_11205 = ((Y_11199 - (num(h4_11197) / 2.0)) + 0.12); double W9_11206 = (num(w_11196) - 0.24); double H7_11207 = (num(h4_11197) - 0.24);
(void)({ const Value t5730 = x_11188; invoke(t5730, NM(119), SITE(3454), nullptr, uint32_t(0)); });
(void)({ const Value t5731 = x_11188; ({ const Value t5732[] = {Value((a2_11204 + e_11203)), Value(b_11205)}; invoke(t5731, NM(326), SITE(3455), t5732, uint32_t(2)); }); });
(void)({ const Value t5733 = x_11188; ({ const Value t5734[] = {Value(((a2_11204 + W9_11206) - e_11203)), Value(b_11205)}; invoke(t5733, NM(276), SITE(3456), t5734, uint32_t(2)); }); });
(void)({ const Value t5735 = x_11188; ({ const Value t5736[] = {Value((a2_11204 + W9_11206)), Value((b_11205 + e_11203))}; invoke(t5735, NM(276), SITE(3457), t5736, uint32_t(2)); }); });
(void)({ const Value t5737 = x_11188; ({ const Value t5738[] = {Value((a2_11204 + W9_11206)), Value(((b_11205 + H7_11207) - e_11203))}; invoke(t5737, NM(276), SITE(3458), t5738, uint32_t(2)); }); });
(void)({ const Value t5739 = x_11188; ({ const Value t5740[] = {Value(((a2_11204 + W9_11206) - e_11203)), Value((b_11205 + H7_11207))}; invoke(t5739, NM(276), SITE(3459), t5740, uint32_t(2)); }); });
(void)({ const Value t5741 = x_11188; ({ const Value t5742[] = {Value((a2_11204 + e_11203)), Value((b_11205 + H7_11207))}; invoke(t5741, NM(276), SITE(3460), t5742, uint32_t(2)); }); });
(void)({ const Value t5743 = x_11188; ({ const Value t5744[] = {Value(a2_11204), Value(((b_11205 + H7_11207) - e_11203))}; invoke(t5743, NM(276), SITE(3461), t5744, uint32_t(2)); }); });
(void)({ const Value t5745 = x_11188; ({ const Value t5746[] = {Value(a2_11204), Value((b_11205 + e_11203))}; invoke(t5745, NM(276), SITE(3462), t5746, uint32_t(2)); }); });
(void)({ const Value t5747 = x_11188; invoke(t5747, NM(277), SITE(3463), nullptr, uint32_t(0)); });
(void)({ const Value t5748 = x_11188; invoke(t5748, NM(204), SITE(3464), nullptr, uint32_t(0)); });
(void)({ const Value t5749 = TX(471); set(x_11188, NM(27), t5749, SITE(3465)); t5749; });
(void)({ const Value t5750 = x_11188; ({ const Value t5751[] = {Value((num(X_11194) - (num(w_11196) * 0.22))), Value((Y_11199 - (num(h4_11197) * 0.24))), Value((num(w_11196) * 0.44)), Value((num(h4_11197) * 0.36))}; invoke(t5750, NM(46), SITE(3466), t5751, uint32_t(4)); }); });
}
}
return undefined;
}
// function 41328
Value w558(const Call& c) { Globals& G = *now_; (void)c;   const Value type_12650 = c.fn->held_()[0];  Value k_12669 = c[0]; 
return Value(!truthy(({ Value t8119; t8119 = ({ const Value t8120 = element(G.KEPT2_1230, type_12650); if (t8120.none()) goto L8118; ({ const Value t8121[] = {k_12669}; invoke(t8120, NM(443), SITE(5076), t8121, uint32_t(1)); }); }); L8118: t8119; })));
}
// Y 42679
double f586(Value b_12861, Value y_12826, Value m3_12827) { 
return (num(y_12826) - (num(b_12861) * num(m3_12827)));
}
// foot8 43525
double f600(double q2_12976, Value a2_12970, Value y_12924, double W9_12928, Value m3_12922, double H7_12929, Value i_12916) { 
return ((({ Value t8955 = element(a2_12970, 1.0); (num(t8955) - (num(y_12924) - (f596((1.0 + (q2_12976 / W9_12928)), H7_12929, i_12916) * num(m3_12922)))); }) / num(m3_12922)) - 2.0);
}
// off3 48451
double f656(double on14_13428, Box* x_13405, Value L5_13397, Box* psi_13406, Value turn8_13398) { Globals& G = *now_; if (missing(on14_13428)) on14_13428 = 0.0; 
Value u_13429 = ({ const Value t9867[] = {Value((num(add(x_13405->v, Value(on14_13428))) / num(L5_13397)))}; call(G.clamp4_264, undefined, t9867, uint32_t(1)); });
return ({ Value t9869 = psi_13406->v; (num(t9869) - ({ double t9868 = ((num(turn8_13398) * num(u_13429)) * num(u_13429)); (t9868 * (3.0 - (2.0 * num(u_13429)))); })); });
}
// seek 49188
Value w819(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_14109 = c[0]; Value from4_14110 = c[1]; 
{ double j_14111 = std::floor((num(from4_14110) / G.J2_1470)); double n3_14112 = 0.0;
for (; (n3_14112 < 60.0); (j_14111 = (j_14111 + 1.0)), (n3_14112 = (n3_14112 + 1.0))) {
for (Walk t11033(f746(Value(j_14111), journeys9_13466, JOURNEYS_13460, seed2_13456)); t11033.next();) { Value c2_14113 = t11033.now();
if ((equal(get(c2_14113, NM(199), SITE(6942)), type_14109) && less(get(c2_14113, NM(486), SITE(6943)), from4_14110, 1))) {
return get(c2_14113, NM(486), SITE(6944));
}
}
} }
return null;
}
// woodEdge 49302
Value f833(Value w_14222, Value X_14223, Value side8_14224) { Globals& G = *now_; 
Value T6_14225 = ({ Value t11121 = G.GROVE_1488; element(t11121, get(get(w_14222, NM(104), SITE(7008)), NM(80), SITE(7009))); });
if (truthy(({ const bool t11122 = !truthy(T6_14225); t11122 ? Value(t11122) : get(w_14222, NM(482), SITE(7010)); }))) {
return Value(999.0);
}
Value M7_14226 = ({ const Value t11124 = w_14222; Value t11123 = get(t11124, NM(784), SITE(7011)); if (!truthy(t11123)) { t11123 = construct(global(NM(679), SITE(7013)), nullptr, uint32_t(0)); set(t11124, NM(784), t11123, SITE(7012)); } t11123; }); double i_14227 = Jround((num(X_14223) / 5.0)); double key7_14228 = ((i_14227 * 2.0) + (less(side8_14224, Value(0.0), 1) ? 1.0 : 0.0));
Value v_14229 = ({ const Value t11125 = M7_14226; ({ const Value t11126[] = {Value(key7_14228)}; invoke(t11125, NM(75), SITE(7014), t11126, uint32_t(1)); }); });
if (({ Value t11127 = v_14229; !equal(t11127, ({ 0.0; undefined; })); })) {
return v_14229;
}
if (less(get(M7_14226, NM(111), SITE(7015)), Value(8000.0), 1)) {
(void)({ const Value t11128 = M7_14226; invoke(t11128, NM(530), SITE(7016), nullptr, uint32_t(0)); });
}
double x_14230 = (i_14227 * 5.0); Value sd_14231 = get(w_14222, NM(492), SITE(7017)); double e_14232 = (less(side8_14224, Value(0.0), 1) ? 4.0 : 0.0); const Value t11131 = listOf(({ const Value t11129 = w_14222; ({ const Value t11130[] = {Value(x_14230)}; invoke(t11129, NM(684), SITE(7018), t11130, uint32_t(1)); }); })); Value a2_14233 = element(t11131, 0.0); Value b_14234 = element(t11131, 1.0); Value t_14235 = element(t11131, 2.0); Value p_14237 = ({ const Value t11132[] = {f834(a2_14233, T6_14225, side8_14224), f834(b_14234, T6_14225, side8_14224), t_14235}; call(G.mix3_265, undefined, t11132, uint32_t(3)); });
(void)(v_14229 = Value(999.0));
if (less(p_14237, Value(0.02), 1)) {
{
double yard3_14239 = 0.0; double k_14240 = ({ double t11137 = ({ Value t11135 = ({ const Value t11133[] = {p_14237}; call(G.over5_1497, undefined, t11133, uint32_t(1)); }); (num(t11135) - num(({ const Value t11134[] = {sd_14231, Value((1720.0 + e_14232)), Value((x_14230 / 260.0))}; call(G.noise_269, undefined, t11134, uint32_t(3)); }))); }); (t11137 - (0.45 * num(({ const Value t11136[] = {sd_14231, Value((1721.0 + e_14232)), Value((x_14230 / 85.0))}; call(G.noise_269, undefined, t11136, uint32_t(3)); })))); });
for (Walk t11138(({ const Value t11139 = w_14222; ({ const Value t11140[] = {Value((x_14230 - 320.0)), Value((x_14230 + 320.0))}; invoke(t11139, NM(100), SITE(7019), t11140, uint32_t(2)); }); })); t11138.next();) { Value q2_14241 = t11138.now();
{
double far8_14242 = ((({ Value t11142 = get(q2_14241, NM(101), SITE(7023)); !equal(t11142, ({ 0.0; undefined; })); }) && ({ Value t11143 = get(q2_14241, NM(101), SITE(7024)); less(t11143, get(q2_14241, NM(103), SITE(7025)), 1); })) ? ({ double t11141 = (num(get(q2_14241, NM(103), SITE(7020))) - x_14230); Jmax(t11141, (x_14230 - num(get(q2_14241, NM(101), SITE(7021))))); }) : std::fabs((num(get(q2_14241, NM(103), SITE(7022))) - x_14230)));
if (equal(get(q2_14241, NM(83), SITE(7026)), TX(492))) {
(void)(k_14240 = Jmin(k_14240, ((far8_14242 - 60.0) / 300.0)));
} else {
if (((equal(get(q2_14241, NM(83), SITE(7027)), TX(54)) || equal(get(q2_14241, NM(83), SITE(7028)), TX(55))) && less(side8_14224, Value(0.0), 1))) {
(void)(yard3_14239 = ({ double t11145 = yard3_14239; Jmax(t11145, (1.0 - num(({ const Value t11144[] = {Value(far8_14242), Value(180.0), Value(330.0)}; call(G.ease_267, undefined, t11144, uint32_t(3)); })))); }));
} else {
if ((equal(get(q2_14241, NM(83), SITE(7029)), TX(623)) && less(side8_14224, Value(0.0), 0))) {
(void)(k_14240 = Jmin(k_14240, ((far8_14242 - 60.0) / 200.0)));
}
}
}
}
}
if ((k_14240 > (-0.12))) {
{
Value o_14243 = ({ const Value t11146[] = {w_14222, Value(x_14230), side8_14224}; call(G.outlook_1496, undefined, t11146, uint32_t(3)); });
if (less(o_14243, Value(0.0), 1)) {
(void)(k_14240 = ({ double t11147 = k_14240; Jmin(t11147, (0.5 - (1.1 * num(o_14243)))); }));
}
}
}
if (equal(get(get(w_14222, NM(104), SITE(7030)), NM(80), SITE(7031)), TX(48))) {
(void)(k_14240 = ({ double t11150 = k_14240; double t11151 = ((3.0 * num(({ const Value t11148[] = {w_14222, Value(x_14230), side8_14224}; call(G.plateauAt_1490, undefined, t11148, uint32_t(3)); }))) - 1.7); Jmin(Jmin(t11150, t11151), ((5.0 * num(({ const Value t11149[] = {w_14222, Value(x_14230)}; call(G.rimmed_1489, undefined, t11149, uint32_t(2)); }))) - 1.0)); }));
}
if ((k_14240 > (-0.12))) {
{
double open11_14244 = (1.0 - num(({ const Value t11152[] = {Value(k_14240), Value((-0.12)), Value(0.28)}; call(G.ease_267, undefined, t11152, uint32_t(3)); })));
(void)(v_14229 = Value(((7.0 + (2.2 * num(({ const Value t11153[] = {sd_14231, Value((1722.0 + e_14232)), Value((x_14230 / 17.0))}; call(G.noise_269, undefined, t11153, uint32_t(3)); })))) + ((330.0 * open11_14244) * open11_14244))));
if ((yard3_14239 > 0.0)) {
(void)(v_14229 = Value(({ Value t11154 = v_14229; Jmax(num(t11154), (7.0 + (69.0 * yard3_14239))); })));
}
}
}
}
}
(void)({ const Value t11155 = M7_14226; ({ const Value t11156[] = {Value(key7_14228), v_14229}; invoke(t11155, NM(76), SITE(7032), t11156, uint32_t(2)); }); });
return v_14229;
}
// line10 50003
Value f858(Value Xa_14488, Value Ha_14489, Value Xb_14490, Value Hb_14491) { 
double g3_14492 = ({ double t11707 = (num(Hb_14491) - num(Ha_14489)); (t11707 / (num(Xb_14490) - num(Xa_14488))); });
return listed({Value(g3_14492), Value(function(w859, "", 1, {Ha_14489, Value(g3_14492), Xa_14488}, 2))});
}
// ground3 55949
Value f922(Value a2_15120, Value b_15121, Value z0_15122, Value z1_15123, double dz_15124, Value tint4_15125) { Globals& G = *now_; 
double q2_15126 = (std::floor((dz_15124 * 2.0)) / 2.0); double k_15127 = ((dz_15124 - q2_15126) * 2.0);
(void)({ const Value t13130[] = {tint4_15125}; call(G.toned_1797, undefined, t13130, uint32_t(1)); });

return ((k_15127 < 0.01) ? listed({f923(q2_15126, 1.0, z0_15122, z1_15123, a2_15120, b_15121, tint4_15125, dz_15124)}) : ((k_15127 > 0.99) ? listed({f923((q2_15126 + 0.5), 1.0, z0_15122, z1_15123, a2_15120, b_15121, tint4_15125, dz_15124)}) : listed({f923(q2_15126, (1.0 - k_15127), z0_15122, z1_15123, a2_15120, b_15121, tint4_15125, dz_15124), f923((q2_15126 + 0.5), k_15127, z0_15122, z1_15123, a2_15120, b_15121, tint4_15125, dz_15124)})));
}
// jerry 57710
Value w1058(const Call& c) { (void)c;   const Value S44_15358 = c.fn->held_()[0]; const Value tint4_15353 = c.fn->held_()[1]; const Value area6_15356 = c.fn->held_()[2];   
(void)({ double t14305 = (num(element(S44_15358, 0.0)) - 0.16); Value t14306 = add(element(S44_15358, 1.0), Value(0.33)); f963(Value(t14305), t14306, 0.36, 0.36, ({ const Value t14304[] = {TX(895)}; call(tint4_15353, undefined, t14304, uint32_t(1)); }), undefined, area6_15356); });
return undefined;
}
// look 61349
Value f1181(Value o_16531, Value U2_16532, Value mid6_16533, Value things21_16534, Value far8_16535, double back6_16536, Value tightest_16537, Value rec_16538, Value thin4_16539) { Globals& G = *now_; if (missing(far8_16535)) far8_16535 = Value(60.0); if (missing(back6_16536)) back6_16536 = 0.0; if (missing(rec_16538)) rec_16538 = null; if (missing(thin4_16539)) thin4_16539 = Value(false); 
Value q2_16540 = G.probe_2034; Value w_16541 = ({ const Value t18192[] = {o_16531}; call(G.width_2027, undefined, t18192, uint32_t(1)); }); Value me_16542 = made(SHAPE(165), {Value(0.0), Value(0.0), Value((num(get(o_16531, NM(85), SITE(11509))) / 2.0)), Value((num(w_16541) / 2.0)), Value(1.0), Value(0.0)});
Value u0_16544 = ({ const Value t18193 = get(o_16531, NM(125), SITE(11510)); !t18193.none() ? t18193 : get(o_16531, NM(442), SITE(11511)); });
(void)({ const Value t18194 = get(o_16531, NM(103), SITE(11512)); set(q2_16540, NM(103), t18194, SITE(11513)); t18194; });
(void)({ const Value t18195 = u0_16544; set(q2_16540, NM(125), t18195, SITE(11514)); t18195; });
(void)({ const Value t18197 = ({ const Value t18196 = get(o_16531, NM(847), SITE(11515)); truthy(t18196) ? t18196 : Value(0.0); }); set(q2_16540, NM(847), t18197, SITE(11516)); t18197; });
if (truthy(back6_16536)) {
(void)f1180(q2_16540, u0_16544, Value((-back6_16536)), Value(1.0), get(o_16531, NM(85), SITE(11517)), undefined, undefined);
}
Value from4_16545 = get(q2_16540, NM(103), SITE(11518));
(void)f1182(q2_16540, me_16542, mid6_16533);
Value l_16546 = Value(array());
for (Walk t18198(things21_16534); t18198.next();) { Value t_16550 = t18198.now();
{
if ((({ Value t18200 = add(({ Value t18199 = get(get(t_16550, NM(476), SITE(11519)), NM(7), SITE(11520)); add(t18199, get(get(t_16550, NM(476), SITE(11521)), NM(60), SITE(11522))); }), Value(1.0)); less(t18200, Value(((num(from4_16545) - (num(get(o_16531, NM(85), SITE(11523))) / 2.0)) - 0.5)), 0); }) || ({ double t18203 = ({ Value t18201 = get(get(t_16550, NM(476), SITE(11524)), NM(7), SITE(11525)); (num(t18201) - num(get(get(t_16550, NM(476), SITE(11526)), NM(60), SITE(11527)))); }); less(Value(t18203), ({ Value t18202 = add(from4_16545, far8_16535); add(t18202, get(o_16531, NM(85), SITE(11528))); }), 1); }))) {
continue;
}
for (Walk t18204((truthy(get(t_16550, NM(211), SITE(11532))) ? (truthy(({ const bool t18209 = less(({ const Value t18208 = get(o_16531, NM(1073), SITE(11530)); truthy(t18208) ? t18208 : get(o_16531, NM(1074), SITE(11531)); }), Value(7.0), 1); t18209 ? Value(t18209) : thin4_16539; })) ? ({ const Value t18206 = G.SOFT3_2033; ({ const Value t18207[] = {Value(1.0)}; invoke(t18206, NM(74), SITE(11529), t18207, uint32_t(1)); }); }) : G.SOFT3_2033) : (truthy(thin4_16539) ? G.THIN3_2031 : G.HARD2_2032))); t18204.next();) { const Value t18205 = listOf(t18204.now()); Value m3_16551 = element(t18205, 0.0); Value n3_16552 = element(t18205, 1.0);
if (!f1179(me_16542, get(t_16550, NM(476), SITE(11533)), m3_16551, n3_16552)) {
{
(void)({ const Value t18210 = l_16546; ({ const Value t18211[] = {listed({t_16550, m3_16551, n3_16552})}; invoke(t18210, NM(2), SITE(11534), t18211, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_16547 = 0.0; Value done2_16548 = undefined;
if (truthy(rec_16538)) {
(void)({ const Value t18212 = rec_16538; ({ const Value t18213[] = {made(SHAPE(166), {({ Obj* t18214 = object(1); copyInto(t18214, me_16542); Value{t18214}; }), Value(0.0)})}; invoke(t18212, NM(2), SITE(11535), t18213, uint32_t(1)); }); });
}
while (less(Value(gone2_16547), far8_16535, 0)) {
{
double ds_16553 = ((gone2_16547 < 12.0) ? 0.15 : ((gone2_16547 < 20.0) ? 0.4 : 1.0));
(void)({ Value t18217 = ({ const Value t18215[] = {Value(1.5), get(o_16531, NM(296), SITE(11536))}; call(G.max6_2008, undefined, t18215, uint32_t(2)); }); Value t18218 = get(o_16531, NM(85), SITE(11537)); f1180(q2_16540, U2_16532, Value(ds_16553), t18217, t18218, ({ const Value t18216 = get(o_16531, NM(211), SITE(11538)); truthy(t18216) ? t18216 : Value(2.5); }), tightest_16537); });
(void)(gone2_16547 = (gone2_16547 + ds_16553));
(void)f1182(q2_16540, me_16542, mid6_16533);
for (Walk t18219(l_16546); t18219.next();) { const Value t18220 = listOf(t18219.now()); Value t_16554 = element(t18220, 0.0); Value m3_16555 = element(t18220, 1.0); Value n3_16556 = element(t18220, 2.0);
if (f1179(me_16542, get(t_16554, NM(476), SITE(11539)), m3_16555, n3_16556)) {
return made(SHAPE(167), {Value((gone2_16547 - ds_16553)), t_16554, get(q2_16540, NM(125), SITE(11540)), U2_16532, done2_16548, get(q2_16540, NM(103), SITE(11541))});
}
}
if (({ Value t18221 = done2_16548; equal(t18221, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t18225 = rec_16538; !truthy(t18225) ? t18225 : Value(({ double t18224 = gone2_16547; less(Value(t18224), add(get(({ const Value t18222 = rec_16538; ({ const Value t18223[] = {Value((-1.0))}; invoke(t18222, NM(81), SITE(11542), t18223, uint32_t(1)); }); }), NM(81), SITE(11543)), Value(0.7)), 1); })); }))) {
(void)({ const Value t18226 = rec_16538; ({ const Value t18227[] = {made(SHAPE(166), {({ Obj* t18228 = object(1); copyInto(t18228, me_16542); Value{t18228}; }), Value(gone2_16547)})}; invoke(t18226, NM(2), SITE(11544), t18227, uint32_t(1)); }); });
}
if (truthy(({ const Value t18229[] = {Value((num(get(q2_16540, NM(125), SITE(11545))) - num(U2_16532))), get(q2_16540, NM(847), SITE(11546))}; call(G.inLane_2035, undefined, t18229, uint32_t(2)); }))) {
{
(void)(done2_16548 = Value(gone2_16547));
if (truthy(rec_16538)) {
{
(void)({ const Value t18230 = rec_16538; ({ const Value t18231[] = {made(SHAPE(166), {({ Obj* t18232 = object(1); copyInto(t18232, me_16542); Value{t18232}; }), Value(gone2_16547)})}; invoke(t18230, NM(2), SITE(11547), t18231, uint32_t(1)); }); });
(void)({ const Value t18233 = get(q2_16540, NM(103), SITE(11548)); set(rec_16538, NM(101), t18233, SITE(11549)); t18233; });
}
}
}
}
}
}
}
}
return made(SHAPE(167), {far8_16535, null, get(q2_16540, NM(125), SITE(11550)), U2_16532, done2_16548, get(q2_16540, NM(103), SITE(11551))});
}
// near14 61586
bool f1187(Value v_16592, double r4_16593, Value p_16581) { Globals& G = *now_; 
return less(({ const Value t18326[] = {Value((num(v_16592) - num(get(p_16581, NM(1081), SITE(11612)))))}; call(G.abs6_2061, undefined, t18326, uint32_t(1)); }), Value(r4_16593), 0);
}
// function 62058
Value w1219(const Call& c) { (void)c;   const Value x_16768 = c.fn->held_()[0]; const Value w_16770 = c.fn->held_()[1]; const Value m3_16772 = c.fn->held_()[2]; const Value y_16769 = c.fn->held_()[3]; const Value h4_16771 = c.fn->held_()[4];  Value __16773 = c[0]; Value e_16774 = c[1]; 
return listed({listed({add(x_16768, Value(((num(add(e_16774, Value(1.0))) * num(w_16770)) / num(m3_16772)))), y_16769}), listed({add(x_16768, Value(((num(add(e_16774, Value(1.0))) * num(w_16770)) / num(m3_16772)))), add(y_16769, h4_16771)})});
}
// glow 62813
Value w1267(const Call& c) { (void)c;   const Value css12_17056 = c.fn->held_()[0]; const Value L5_17058 = c.fn->held_()[1];  Value t19406 = c[0]; if (t19406.undef()) t19406 = Value(1.0); Value al_17071 = t19406; 
return ({ const Value t19407[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L5_17058, NM(65), SITE(12308))))) * num(al_17071)))}; call(css12_17056, undefined, t19407, uint32_t(2)); });
}
// function 64134
static Sleeper g1352(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17467 = c[0]; 
Value l_17468 = ({ const Value t20653[] = {S44_17467, listed({TX(1342), TX(1118), TX(53)}), ({ const Value t20654 = S44_17467; ({ const Value t20655[] = {Value(2.0), Value(3.0)}; invoke(t20654, NM(1132), SITE(13015), t20655, uint32_t(2)); }); })}; call(G.group2_2145, undefined, t20653, uint32_t(3)); });
(void)({ const Value t20656 = l_17468; ({ const Value t20657[] = {Value(function(w1353, "", 1, {}, 2))}; invoke(t20656, NM(21), SITE(13016), t20657, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20658 = S44_17467; ({ Arr* t20659 = array(1); spread(t20659, ({ const Value t20660 = l_17468; ({ const Value t20661[] = {Value(function(w1354, "", 2, {S44_17467}, 2))}; invoke(t20660, NM(16), SITE(13017), t20661, uint32_t(1)); }); })); const Value t20659r = invoke(t20658, NM(292), SITE(13018), t20659->a, uint32_t(t20659->n)); keep(t20659); t20659r; }); })});
if (truthy(({ const Value t20662 = S44_17467; ({ const Value t20663[] = {Value(0.5)}; invoke(t20662, NM(124), SITE(13019), t20663, uint32_t(1)); }); }))) {
(void)({ const Value t20664 = S44_17467; ({ const Value t20665[] = {TX(1388), Value((-22.0)), element(l_17468, 0.0)}; invoke(t20664, NM(1117), SITE(13020), t20665, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20666 = S44_17467; ({ Arr* t20667 = array(1); spread(t20667, ({ const Value t20668 = l_17468; ({ const Value t20669[] = {Value(function(w1355, "", 1, {}, 2))}; invoke(t20668, NM(16), SITE(13021), t20669, uint32_t(1)); }); })); const Value t20667r = invoke(t20666, NM(292), SITE(13022), t20667->a, uint32_t(t20667->n)); keep(t20667); t20667r; }); })});
(void)(co_await Each{({ const Value t20670 = S44_17467; ({ Arr* t20671 = array(1); spread(t20671, ({ const Value t20672 = l_17468; ({ const Value t20673[] = {Value(function(w1356, "", 1, {}, 2))}; invoke(t20672, NM(16), SITE(13023), t20673, uint32_t(1)); }); })); const Value t20671r = invoke(t20670, NM(292), SITE(13024), t20671->a, uint32_t(t20671->n)); keep(t20671); t20671r; }); })});
co_return undefined;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64293
static Sleeper g1389(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17539 = c[0]; 
Value s2_17540 = ({ const Value t21029 = S44_17539; ({ const Value t21030[] = {Value((-1.0)), Value(1.0)}; invoke(t21029, NM(1132), SITE(13258), t21030, uint32_t(2)); }); }); Value f3_17541 = ({ const Value t21031 = S44_17539; ({ const Value t21032[] = {TX(914), null, made(SHAPE(285), {(less(s2_17540, Value(0.0), 1) ? Value((num(element(get(S44_17539, NM(603), SITE(13259)), 0.0)) - 1.0)) : add(element(get(S44_17539, NM(603), SITE(13260)), 1.0), Value(1.0))), get(S44_17539, NM(493), SITE(13261)), TX(1420)})}; invoke(t21031, NM(1134), SITE(13262), t21032, uint32_t(3)); }); }); Value b_17542 = ({ const Value t21033 = S44_17539; ({ const Value t21034[] = {TX(780), get(S44_17539, NM(7), SITE(13263)), get(S44_17539, NM(493), SITE(13264))}; invoke(t21033, NM(411), SITE(13265), t21034, uint32_t(3)); }); });
(void)({ const Value t21035 = s2_17540; set(f3_17541, NM(370), t21035, SITE(13266)); t21035; });
(void)(co_await Each{({ const Value t21036 = f3_17541; ({ const Value t21037[] = {Value(({ Value t21038 = get(S44_17539, NM(7), SITE(13267)); (num(t21038) - (num(s2_17540) * 1.5)); })), get(S44_17539, NM(493), SITE(13268)), made(SHAPE(271), {Value(0.9)})}; invoke(t21036, NM(1131), SITE(13269), t21037, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21039 = S44_17539; ({ const Value t21040[] = {Value(2.0)}; invoke(t21039, NM(1074), SITE(13270), t21040, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21041 = f3_17541; ({ const Value t21042[] = {Value(({ Value t21043 = get(S44_17539, NM(7), SITE(13271)); (num(t21043) - (num(s2_17540) * 0.4)); })), get(S44_17539, NM(493), SITE(13272)), made(SHAPE(271), {Value(0.4)})}; invoke(t21041, NM(1131), SITE(13273), t21042, uint32_t(3)); }); })});
(void)({ const double t21044 = 1.0; set(f3_17541, NM(990), Value(t21044), SITE(13274)); t21044; });
(void)({ const Value t21045 = S44_17539; ({ const Value t21046[] = {TX(1421), Value((-26.0)), f3_17541}; invoke(t21045, NM(1117), SITE(13275), t21046, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21047 = S44_17539; ({ const Value t21048[] = {({ const Value t21049 = S44_17539; ({ const Value t21050[] = {Value(5.0), Value(10.0)}; invoke(t21049, NM(126), SITE(13276), t21050, uint32_t(2)); }); })}; invoke(t21047, NM(1074), SITE(13277), t21048, uint32_t(1)); }); })});
(void)({ const double t21051 = 0.0; set(f3_17541, NM(990), Value(t21051), SITE(13278)); t21051; });
(void)({ const bool t21052 = true; set(b_17542, NM(1139), Value(t21052), SITE(13279)); t21052; });
(void)(co_await Each{({ const Value t21053 = f3_17541; ({ const Value t21054[] = {(less(s2_17540, Value(0.0), 1) ? add(element(get(S44_17539, NM(603), SITE(13280)), 1.0), Value(1.0)) : Value((num(element(get(S44_17539, NM(603), SITE(13281)), 0.0)) - 1.0))), get(S44_17539, NM(493), SITE(13282)), made(SHAPE(271), {Value(3.0)})}; invoke(t21053, NM(1131), SITE(13283), t21054, uint32_t(3)); }); })});
(void)({ const bool t21055 = true; set(f3_17541, NM(1139), Value(t21055), SITE(13284)); t21055; });
co_return undefined;
}
Value w1389(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1389(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64735
Value w1463(const Call& c) { (void)c;     Value a2_17691 = c[0]; 
return ({ const Value t21962 = a2_17691; ({ const Value t21963[] = {Value(1.0)}; invoke(t21962, NM(143), SITE(13916), t21963, uint32_t(1)); }); });
}
// function 66133
static Sleeper g1647(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18092 = c.fn->held_()[0]; const Value a2_18098 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25026 = S44_18092; ({ const Value t25027[] = {Value(6.0)}; invoke(t25026, NM(1074), SITE(16001), t25027, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25028 = a2_18098; ({ const Value t25029[] = {Value(1.0)}; invoke(t25028, NM(143), SITE(16002), t25029, uint32_t(1)); }); })});
co_return undefined;
}
Value w1647(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1647(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70701
Value w1934(const Call& c) { (void)c;      
return undefined;
}
// function 79043
Value w2079(const Call& c) { (void)c;   const Value f3_20640 = c.fn->held_()[0];  Value q2_20641 = c[0]; 
return Value((truthy(element(q2_20641, f3_20640)) ? 1.0 : 0.0));
}
// function 79357
Value w2109(const Call& c) { (void)c;   const Value c2_20645 = c.fn->held_()[0];  const Value t33742 = listOf(c[0]); Value x_20858 = element(t33742, 0.0); Value y_20859 = element(t33742, 1.0); Value t_20860 = element(t33742, 2.0); Value i_20861 = c[1]; 
return ({ const Value t33743 = c2_20645; const Value t33744 = element(t33743, (truthy(i_20861) ? TX(257) : TX(258))); ({ const Value t33745[] = {x_20858, Value((num(y_20859) - num(t_20860)))}; call(t33744, t33743, t33745, uint32_t(2)); }); });
}
// function 79513
Value w2126(const Call& c) { Globals& G = *now_; (void)c;   const Value o_20875 = c.fn->held_()[0]; Box* q2_21017 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_20876 = c.fn->held_()[2];  Value p_21018 = c[0]; Value x_21019 = c[1]; Value y_21020 = c[2]; Value k_21021 = c[3]; 
if ((!equal(get(p_21018, NM(152), SITE(21770)), TX(86)) || ({ double t33933 = ({ Value t33932 = add(get(p_21018, NM(495), SITE(21771)), Value(3000.0)); Jmod(num(t33932), num(lengthOf(get(o_20875, NM(1410), SITE(21772)), SITE(21773)))); }); !equal(Value(t33933), q2_21017->v); }))) {
return undefined;
}
{ double e_21022 = 0.0;
for (; (e_21022 < 9.0); (e_21022 = (e_21022 + 1.0))) {
{
Value r4_21023 = ({ const Value t33935[] = {Value(((0.07 + (0.05 * num(({ const Value t33936[] = {get(p_21018, NM(495), SITE(21774)), Value((110.0 + e_21022))}; call(G.hash_268, undefined, t33936, uint32_t(2)); })))) * num(k_21021))), Value(0.45), Value(1.3)}; call(G.clamp4_264, undefined, t33935, uint32_t(3)); }); double d_21024 = (num(({ Value t33939 = ({ const Value t33937[] = {get(p_21018, NM(495), SITE(21775)), Value((80.0 + e_21022))}; call(G.hash_268, undefined, t33937, uint32_t(2)); }); add(t33939, ({ const Value t33938[] = {get(p_21018, NM(495), SITE(21776)), Value((120.0 + e_21022))}; call(G.hash_268, undefined, t33938, uint32_t(2)); })); })) - 1.0); Value X_21025 = add(x_21019, Value(((d_21024 * 3.4) * num(k_21021)))); double Y_21026 = ({ double t33941 = (num(y_21020) - (0.3 * num(k_21021))); (t33941 + ((((num(({ const Value t33940[] = {get(p_21018, NM(495), SITE(21777)), Value((90.0 + e_21022))}; call(G.hash_268, undefined, t33940, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_21024))) * 2.0) * num(k_21021))); });
(void)({ const Value t33942 = c2_20876; ({ const Value t33943[] = {Value((num(X_21025) - num(r4_21023))), Value(Y_21026)}; invoke(t33942, NM(326), SITE(21778), t33943, uint32_t(2)); }); });
(void)({ const Value t33944 = c2_20876; ({ const Value t33945[] = {X_21025, Value((Y_21026 - (num(r4_21023) * 0.8)))}; invoke(t33944, NM(276), SITE(21779), t33945, uint32_t(2)); }); });
(void)({ const Value t33946 = c2_20876; ({ const Value t33947[] = {add(X_21025, r4_21023), Value(Y_21026)}; invoke(t33946, NM(276), SITE(21780), t33947, uint32_t(2)); }); });
(void)({ const Value t33948 = c2_20876; ({ const Value t33949[] = {X_21025, Value((Y_21026 + (num(r4_21023) * 0.6)))}; invoke(t33948, NM(276), SITE(21781), t33949, uint32_t(2)); }); });
(void)({ const Value t33950 = c2_20876; invoke(t33950, NM(277), SITE(21782), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 79890
Value w2132(const Call& c) { (void)c;     Value q2_21062 = c[0]; 
return Value(!equal(get(get(q2_21062, NM(152), SITE(21996)), NM(83), SITE(21997)), TX(42)));
}
// in2 80255
double f2208(Value q2_21419) { Globals& G = *now_; 
return (num(({ const Value t34612[] = {q2_21419}; call(G.base_295, undefined, t34612, uint32_t(1)); })) - 2.0);
}
// mean 80835
Value f2243(double ve_21812) { Globals& G = *now_; 
double l_21813 = 0.0; double a2_21814 = 0.0; double b_21815 = 0.0;
{ double k_21816 = 0.0;
for (; (k_21816 < 9.0); (k_21816 = (k_21816 + 1.0))) {
{
Value p_21817 = f2242((({ double t35435 = Jround(({ double t35434 = ((k_21816 + 0.5) / 9.0); (t35434 * (G.TX_2597 - 1.0)); })); (t35435 * num(G.NV_2571)); }) * 3.0), Value(ve_21812), undefined);
(void)(l_21813 = ({ double t35436 = l_21813; (t35436 + (num(element(p_21817, 0.0)) / 9.0)); }));
(void)(a2_21814 = ({ double t35437 = a2_21814; (t35437 + (num(element(p_21817, 1.0)) / 9.0)); }));
(void)(b_21815 = ({ double t35438 = b_21815; (t35438 + (num(element(p_21817, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_21813), Value(a2_21814), Value(b_21815)});
}
// function 80887
Value w2253(const Call& c) { (void)c;   const Value M1_21701 = c.fn->held_()[0]; const double grey2_21679 = num(c.fn->held_()[1]); const Value land2_21703 = c.fn->held_()[2]; const Value dusty2_21681 = c.fn->held_()[3]; const Value share__21688 = c.fn->held_()[4];  Value o_21839 = c[0]; 
return f2251(o_21839, M1_21701, grey2_21679, land2_21703, dusty2_21681, share__21688);
}
// glowOver 83345
Value f2329(double sun_22852, double all6_22853, Box* c2_22125, Value box11_22126, Box* right2_22160, Box* w_22130, Box* sunX_22167, Box* L5_22183) { Globals& G = *now_; 
Value g_22854 = ({ const Value t38201 = c2_22125->v; ({ const Value t38202[] = {get(box11_22126, NM(7), SITE(24394)), Value(0.0), right2_22160->v, Value(0.0)}; invoke(t38201, NM(301), SITE(24395), t38202, uint32_t(4)); }); });
{ double i_22855 = 0.0;
for (; (i_22855 <= 6.0); (i_22855 = (i_22855 + 1.0))) {
{
double u_22856 = (i_22855 / 6.0); double d_22857 = ({ double t38205 = (num(({ Value t38204 = get(box11_22126, NM(7), SITE(24396)); add(t38204, Value((num(w_22130->v) * u_22856))); })) - num(sunX_22167->v)); (t38205 / (num(w_22130->v) * 0.42)); }); double n3_22858 = (std::exp(((-d_22857) * d_22857)) * num(get(L5_22183->v, NM(1443), SITE(24397))));
(void)({ const Value t38206 = g_22854; ({ const Value t38207[] = {Value(u_22856), ({ const Value t38208[] = {({ const Value t38209[] = {({ const Value t38210 = L5_22183->v; ({ const Value t38211[] = {Value(u_22856)}; invoke(t38210, NM(626), SITE(24398), t38211, uint32_t(1)); }); }), get(L5_22183->v, NM(349), SITE(24399)), Value((0.7 * n3_22858))}; call(G.mixc3_2567, undefined, t38209, uint32_t(3)); }), Value(((all6_22853 * num(get(L5_22183->v, NM(863), SITE(24400)))) + (sun_22852 * n3_22858)))}; call(G.css2_2566, undefined, t38208, uint32_t(2)); })}; invoke(t38206, NM(45), SITE(24401), t38207, uint32_t(2)); }); });
}
} }
return g_22854;
}
// function 84512
Value w2440(const Call& c) { (void)c;   const Value lit8_23615 = c.fn->held_()[0]; Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_23606 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_23605 = num(c.fn->held_()[3]); Box* y_23607 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r4_23608 = c.fn->held_()[6]; Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_23609 = num(c.fn->held_()[8]); const Value i_23604 = c.fn->held_()[9];  const Value t40573 = listOf(c[0]); Value a2_23654 = element(t40573, 0.0); Value b_23655 = element(t40573, 1.0); Value j_23656 = c[1]; 
(void)({ Value t40575 = c2_22125->v; ({ const Value t40574 = f2435(Value(0.9), j_23656, L5_22183, r4_23608, win3_22205, haze2_23609, i_23604); set(t40575, NM(27), t40574, SITE(25725)); t40574; }); });
(void)({ const Value t40576 = c2_22125->v; ({ const Value t40577[] = {({ Value t40578 = X_23606->v; add(t40578, Value(((num(a2_23654) * 1.2) * m3_23605))); }), Value(({ Value t40579 = y_23607->v; (num(t40579) - ((num(b_23655) * 1.2) * m3_23605)); })), Value(1.3), Value(1.6)}; invoke(t40576, NM(46), SITE(25726), t40577, uint32_t(4)); }); });
return undefined;
}
// animal 85175
Value f2466(Value k2_23922, Value X_23923, Value z_23924, Value o_23925, Box* note2_22231, Box* c2_22125, Box* PX_22161, Value box11_22126, Box* right2_22160, Box* f3_22146, Box* dz_22138, Box* PY_22162, Value world_22127, Box* land2_22143, Box* tone3_22226, Box* L5_22183, Box* airy2_22224, Box* time_22140, Box* line10_22222, Box* WX_22184, Box* here3_22153, Box* carX_22156, Box* s2_22148, Box* yh_22158, Box* H0_22155, Value st6_22128, Box* keep4_22237, Box* big4_22230, Box* turn8_22142, Box* sunX_22167, Box* view10_22163, Box* along4_22357, Box* inTunnel_22243, Box* v_22135, Box* vel_22134, Box* k_22145, Box* bot_22159, Box* X0_22261, Box* X1_22262, Box* pale2_22221, Box* white2_22177, Box* here__22181, Box* sky3_22164, Box* lamps4_22196, Box* lampK_22193, Box* glare2_22200, Box* thick_22202, Box* win3_22205, Box* hour_22201, Box* dew_22229, Box* doy_22172, Box* sunEl_22165, Box* bare6_22174, Box* autumn2_22173, Box* snow2_22175, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* RG_22139, Box* now4_22208, Box* own9_22133, Box* len3_22144, Box* water5_22242, Box* seaNow_22251, Box* FARS2_22256, Box* motor_22257, Box* across4_22309, Box* frost_22216, Box* dry6_22217, Box* ground8_22219, Box* rock3_22220, Box* smear_22227, Box* ride6_22396, Box* veh_22398, Box* folk4_22350, Box* lives_22346, Box* herd_22354, Box* animal_22352, Box* stroll2_22351, Box* looks_22349, Box* dust2_22355, Box* blinkOn_22356, Box* headlamp_22400, Box* near14_22277, Box* clearOf_22284, Box* kit__22233) { Globals& G = *now_; 
if (truthy(note2_22231->v)) {
return ({ ({ const Value t41071 = note2_22231->v; ({ const Value t41072[] = {listed({k2_23922, X_23923, z_23924, o_23925, get(c2_22125->v, NM(30), SITE(26024))})}; invoke(t41071, NM(2), SITE(26025), t41072, uint32_t(1)); }); }); undefined; });
}
Value x_23926 = f2588(X_23923, z_23924, carX_22156, s2_22148, f3_22146, dz_22138);
if ((less(x_23926, Value((num(get(box11_22126, NM(7), SITE(26026))) - 40.0)), 0) || less(x_23926, add(right2_22160->v, Value(40.0)), 1))) {
return undefined;
}
double m3_23927 = ({ double t41073 = (num(f3_22146->v) / num(add(z_23924, dz_22138->v))); (t41073 * num(get(G.FINE_1859, NM(302), SITE(26027)))); }); Value y_23928 = ({ const Value t41079 = get(o_23925, NM(8), SITE(26028)); !t41079.none() ? t41079 : Value(({ double t41078 = f2589((less(z_23924, Value(52.0), 0) ? ({ const Value t41074 = world_22127; ({ const Value t41075[] = {X_23923}; invoke(t41074, NM(42), SITE(26029), t41075, uint32_t(1)); }); }) : ({ const Value t41076 = land2_22143->v; ({ const Value t41077[] = {X_23923, z_23924}; invoke(t41076, NM(81), SITE(26030), t41077, uint32_t(2)); }); })), z_23924, yh_22158, H0_22155, f3_22146, dz_22138); (t41078 + (less(z_23924, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim15_23929 = Value(function(w2467, "dim15", 1, {Value(reinterpret_cast<uint64_t>(tone3_22226), 0), z_23924, Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), st6_22128, Value(reinterpret_cast<uint64_t>(here3_22153), 0)}, 2)); double far8_23930 = f2607(z_23924, st6_22128, here3_22153); Value B15_23931 = ({ const Value t41083 = ({ Value t41081; t41081 = ({ const Value t41082 = get(get(world_22127, NM(104), SITE(26031)), NM(1223), SITE(26032)); if (t41082.none()) goto L41080; element(t41082, k2_23922); }); L41080: t41081; }); truthy(t41083) ? t41083 : element(G.BEASTS_1948, k2_23922); });
if (less(get(L5_22183->v, NM(575), SITE(26033)), Value(0.05), 1)) {
{
(void)({ Value t41086 = c2_22125->v; ({ const Value t41085 = ({ const Value t41084[] = {G.BLACK8_2646, Value((0.28 * num(get(L5_22183->v, NM(575), SITE(26034)))))}; call(G.css2_2566, undefined, t41084, uint32_t(2)); }); set(t41086, NM(27), t41085, SITE(26035)); t41085; }); });
(void)({ const Value t41087 = c2_22125->v; invoke(t41087, NM(119), SITE(26036), nullptr, uint32_t(0)); });
(void)({ const Value t41088 = c2_22125->v; ({ const Value t41089[] = {x_23926, y_23928, Value((({ Value t41092 = ({ const Value t41090 = get(B15_23931, NM(62), SITE(26037)); truthy(t41090) ? t41090 : Value((less(get(B15_23931, NM(227), SITE(26038)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t41092) * num(({ const Value t41091 = get(o_23925, NM(152), SITE(26039)); truthy(t41091) ? t41091 : Value(1.0); }))); }) * m3_23927)), Value(Jmax(0.9, (0.09 * m3_23927))), Value(0.0), Value(0.0), Value(G.TAU35_2629)}; invoke(t41088, NM(324), SITE(26040), t41089, uint32_t(7)); }); });
(void)({ const Value t41093 = c2_22125->v; invoke(t41093, NM(204), SITE(26041), nullptr, uint32_t(0)); });
}
}
Value g_23932 = (less(z_23924, Value(52.0), 0) ? Value(0.0) : ({ const Value t41094[] = {Value((({ Value t41099 = ({ const Value t41095 = land2_22143->v; ({ const Value t41096[] = {add(X_23923, Value(1.5)), z_23924}; invoke(t41095, NM(81), SITE(26042), t41096, uint32_t(2)); }); }); (num(t41099) - num(({ const Value t41097 = land2_22143->v; ({ const Value t41098[] = {Value((num(X_23923) - 1.5)), z_23924}; invoke(t41097, NM(81), SITE(26043), t41098, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_264, undefined, t41094, uint32_t(3)); }));
if (truthy(get(B15_23931, NM(451), SITE(26044)))) {
return ({ const Value t41100 = B15_23931; ({ const Value t41101[] = {c2_22125->v, x_23926, y_23928, Value(m3_23927), ({ Obj* t41102 = object(6); copyInto(t41102, o_23925); t41102->put(NM(502), time_22140->v); t41102->put(NM(380), Value((std::atan(num(g_23932)) * 0.5))); t41102->put(NM(372), Value(function(w2468, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_22226), 0), z_23924, Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), st6_22128, Value(reinterpret_cast<uint64_t>(here3_22153), 0)}, 2))); t41102->put(NM(49), ({ const Value t41103[] = {line10_22222->v, Value(((0.6 - (0.1 * num(get(L5_22183->v, NM(576), SITE(26045))))) * (1.0 - far8_23930)))}; call(G.css2_2566, undefined, t41103, uint32_t(2)); })); t41102->put(NM(4), Value(0.75)); Value{t41102}; })}; invoke(t41100, NM(451), SITE(26046), t41101, uint32_t(5)); }); });
}
(void)({ Value t41112 = c2_22125->v; f1145(t41112, k2_23922, x_23926, y_23928, Value(m3_23927), ({ Obj* t41104 = object(13); copyInto(t41104, o_23925); t41104->put(NM(502), time_22140->v); t41104->put(NM(168), (({ Value t41105 = get(o_23925, NM(80), SITE(26047)); !equal(t41105, ({ 0.0; undefined; })); }) ? dim15_23929 : ({ 0.0; undefined; }))); t41104->put(NM(193), dim15_23929); t41104->put(NM(380), Value((std::atan(num(g_23932)) * 0.8))); t41104->put(NM(204), f2467(get(o_23925, NM(178), SITE(26048)), undefined, tone3_22226, z_23924, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153)); t41104->put(NM(239), f2467(get(o_23925, NM(178), SITE(26049)), Value(0.35), tone3_22226, z_23924, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153)); t41104->put(NM(986), ({ const Value t41106 = get(o_23925, NM(986), SITE(26050)); !truthy(t41106) ? t41106 : f2467(get(o_23925, NM(986), SITE(26051)), undefined, tone3_22226, z_23924, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153); })); t41104->put(NM(255), ({ const Value t41107 = get(o_23925, NM(255), SITE(26052)); !truthy(t41107) ? t41107 : f2467(get(o_23925, NM(255), SITE(26053)), undefined, tone3_22226, z_23924, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153); })); t41104->put(NM(1010), ({ const Value t41108 = get(o_23925, NM(1010), SITE(26054)); !truthy(t41108) ? t41108 : f2467(TX(1787), undefined, tone3_22226, z_23924, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153); })); t41104->put(NM(1012), f2467(({ const Value t41109 = get(o_23925, NM(1012), SITE(26055)); truthy(t41109) ? t41109 : TX(928); }), undefined, tone3_22226, z_23924, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153)); t41104->put(NM(49), ({ const Value t41110[] = {({ const Value t41111[] = {line10_22222->v, f2469(get(o_23925, NM(178), SITE(26056)), L5_22183), Value(0.35)}; call(G.mixc3_2567, undefined, t41111, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L5_22183->v, NM(576), SITE(26057))))) * (1.0 - far8_23930)))}; call(G.css2_2566, undefined, t41110, uint32_t(2)); })); t41104->put(NM(4), Value(0.75)); Value{t41104}; })); });
if (truthy(({ const Value t41113 = WX_22184->v; !truthy(t41113) ? t41113 : Value(less(get(here3_22153->v, NM(490), SITE(26058)), Value(3.0), 0)); }))) {
(void)({ const Value t41114 = WX_22184->v; ({ const Value t41115[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), x_23926, y_23928, Value(m3_23927), ({ const Value t41116 = get(o_23925, NM(370), SITE(26059)); truthy(t41116) ? t41116 : Value(1.0); }), X_23923, B15_23931}; invoke(t41114, NM(1018), SITE(26060), t41115, uint32_t(7)); }); });
}
return undefined;
}
Value w2466(const Call& c) { (void)c; Box* note2_22231 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box11_22126 = c.fn->held_()[3]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_22127 = c.fn->held_()[8]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_22184 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22128 = c.fn->held_()[21]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2466(c[0], c[1], c[2], c[3], note2_22231, c2_22125, PX_22161, box11_22126, right2_22160, f3_22146, dz_22138, PY_22162, world_22127, land2_22143, tone3_22226, L5_22183, airy2_22224, time_22140, line10_22222, WX_22184, here3_22153, carX_22156, s2_22148, yh_22158, H0_22155, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, v_22135, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, pale2_22221, white2_22177, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233)); }
// function 82755
Value w2654(const Call& c) { (void)c;   const Value st6_22128 = c.fn->held_()[0]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box11_22126 = c.fn->held_()[9]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_22127 = c.fn->held_()[11]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_24964 = c[0]; 
return made(SHAPE(437), {Value((num(get(b_24964, NM(450), SITE(27493))) * 0.985)), Value(function(w2655, "draw", 0, {b_24964, st6_22128, Value(reinterpret_cast<uint64_t>(keep4_22237), 0), Value(reinterpret_cast<uint64_t>(big4_22230), 0), Value(reinterpret_cast<uint64_t>(turn8_22142), 0), Value(reinterpret_cast<uint64_t>(sunX_22167), 0), Value(reinterpret_cast<uint64_t>(view10_22163), 0), Value(reinterpret_cast<uint64_t>(along4_22357), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22243), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), box11_22126, Value(reinterpret_cast<uint64_t>(right2_22160), 0), world_22127, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(v_22135), 0), Value(reinterpret_cast<uint64_t>(vel_22134), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(k_22145), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(bot_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22261), 0), Value(reinterpret_cast<uint64_t>(X1_22262), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(line10_22222), 0), Value(reinterpret_cast<uint64_t>(pale2_22221), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(here__22181), 0), Value(reinterpret_cast<uint64_t>(time_22140), 0), Value(reinterpret_cast<uint64_t>(sky3_22164), 0), Value(reinterpret_cast<uint64_t>(lamps4_22196), 0), Value(reinterpret_cast<uint64_t>(lampK_22193), 0), Value(reinterpret_cast<uint64_t>(glare2_22200), 0), Value(reinterpret_cast<uint64_t>(thick_22202), 0), Value(reinterpret_cast<uint64_t>(win3_22205), 0), Value(reinterpret_cast<uint64_t>(hour_22201), 0), Value(reinterpret_cast<uint64_t>(dew_22229), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(snow2_22175), 0), Value(reinterpret_cast<uint64_t>(ra_22178), 0), Value(reinterpret_cast<uint64_t>(rb_22179), 0), Value(reinterpret_cast<uint64_t>(rt_22180), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0), Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(own9_22133), 0), Value(reinterpret_cast<uint64_t>(len3_22144), 0), Value(reinterpret_cast<uint64_t>(water5_22242), 0), Value(reinterpret_cast<uint64_t>(seaNow_22251), 0), Value(reinterpret_cast<uint64_t>(FARS2_22256), 0), Value(reinterpret_cast<uint64_t>(motor_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22226), 0), Value(reinterpret_cast<uint64_t>(across4_22309), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), Value(reinterpret_cast<uint64_t>(frost_22216), 0), Value(reinterpret_cast<uint64_t>(dry6_22217), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(rock3_22220), 0), Value(reinterpret_cast<uint64_t>(smear_22227), 0), Value(reinterpret_cast<uint64_t>(ride6_22396), 0), Value(reinterpret_cast<uint64_t>(veh_22398), 0), Value(reinterpret_cast<uint64_t>(folk4_22350), 0), Value(reinterpret_cast<uint64_t>(lives_22346), 0), Value(reinterpret_cast<uint64_t>(herd_22354), 0), Value(reinterpret_cast<uint64_t>(animal_22352), 0), Value(reinterpret_cast<uint64_t>(stroll2_22351), 0), Value(reinterpret_cast<uint64_t>(looks_22349), 0), Value(reinterpret_cast<uint64_t>(dust2_22355), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22356), 0), Value(reinterpret_cast<uint64_t>(headlamp_22400), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(clearOf_22284), 0), Value(reinterpret_cast<uint64_t>(kit__22233), 0)}, 2))});
}
// function 85901
Value w2696(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_22128 = c.fn->held_()[0]; const Value off3_22136 = c.fn->held_()[1]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22127 = c.fn->held_()[3]; Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
Value o_25192 = ((({ Value t43663 = get(st6_22128, NM(1516), SITE(27558)); !equal(t43663, ({ 0.0; undefined; })); }) && !less(off3_22136, Value(0.4), 1)) ? ({ Value t43661; t43661 = ({ const Value t43662 = get(land2_22143->v, NM(827), SITE(27556)); if (t43662.none()) goto L43660; get(t43662, NM(143), SITE(27557)); }); L43660: t43661; }) : ({ 0.0; undefined; })); Value q2_25193 = ({ const Value t43664 = world_22127; ({ const Value t43665[] = {own9_22133->v}; invoke(t43664, NM(497), SITE(27559), t43665, uint32_t(1)); }); });
if (!truthy(({ const Value t43666 = global(NM(305), SITE(27560)); ({ const Value t43667[] = {o_25192}; invoke(t43666, NM(1339), SITE(27561), t43667, uint32_t(1)); }); }))) {
return Value(0.0);
}
Value z_25194 = ({ Value t43669 = G.D5_2635; add(t43669, ({ const Value t43668[] = {q2_25193, o_25192}; call(G.oursAt_297, undefined, t43668, uint32_t(2)); })); });
return Value((less(z_25194, add(({ const Value t43671[] = {q2_25193}; call(G.nearOf_298, undefined, t43671, uint32_t(1)); }), Value(0.3)), 0) ? 1.0 : (less(z_25194, Value((num(({ const Value t43670[] = {q2_25193}; call(G.farOf_299, undefined, t43670, uint32_t(1)); })) - 0.3)), 1) ? (-1.0) : 0.0)));
}
// function 88571
Value w2766(const Call& c) { (void)c;     Value l_25569 = c[0]; 
return Value(equal(l_25569, TX(2078)));
}
// function 90162
Value w2789(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25641 = c.fn->held_()[0]; const double w_25638 = num(c.fn->held_()[1]); const Value x_25636 = c.fn->held_()[2]; const Value y_25637 = c.fn->held_()[3]; const double h4_25639 = num(c.fn->held_()[4]); const double foot8_25657 = num(c.fn->held_()[5]); const Value css12_25643 = c.fn->held_()[6]; const Value shade10_25659 = c.fn->held_()[7]; const double hard_25660 = num(c.fn->held_()[8]); const Value o_25640 = c.fn->held_()[9];  Value side8_25679 = c[0]; Value share9_25680 = c[1]; 
(void)({ const Value t44749 = c2_25641; invoke(t44749, NM(119), SITE(28385), nullptr, uint32_t(0)); });
double m3_25681 = Jround(num(({ const Value t44750[] = {Value((w_25638 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp4_264, undefined, t44750, uint32_t(3)); })));
{ double i_25682 = 0.0;
for (; (i_25682 < m3_25681); (i_25682 = (i_25682 + 1.0))) {
{
double a2_25683 = (((({ double t44752 = (i_25682 + 0.2); (t44752 + (0.6 * num(f2781((100.0 + i_25682), o_25640)))); }) / m3_25681) * 1.8) - 0.9); Value xx_25684 = add(x_25636, Value(((a2_25683 * w_25638) * 0.5))); double y02_25685 = (num(y_25637) - (h4_25639 * (0.97 - (0.06 * num(f2781((130.0 + i_25682), o_25640)))))); double y12_25686 = (num(y_25637) - (h4_25639 * ((foot8_25657 + 0.02) + (0.12 * num(f2781((150.0 + i_25682), o_25640)))))); double t_25687 = Jmax(0.7, (w_25638 * (0.006 + (0.014 * num(f2781((170.0 + i_25682), o_25640))))));
(void)({ const Value t44753 = c2_25641; ({ const Value t44754[] = {xx_25684, Value(y02_25685)}; invoke(t44753, NM(326), SITE(28386), t44754, uint32_t(2)); }); });
(void)({ const Value t44755 = c2_25641; ({ const Value t44756[] = {add(xx_25684, Value((num(side8_25679) * t_25687))), Value((y02_25685 + 2.0))}; invoke(t44755, NM(276), SITE(28387), t44756, uint32_t(2)); }); });
(void)({ const Value t44757 = c2_25641; ({ const Value t44758[] = {add(xx_25684, Value(((num(side8_25679) * t_25687) * 1.4))), Value(y12_25686)}; invoke(t44757, NM(276), SITE(28388), t44758, uint32_t(2)); }); });
(void)({ const Value t44759 = c2_25641; ({ const Value t44760[] = {xx_25684, Value((y12_25686 + (h4_25639 * 0.03)))}; invoke(t44759, NM(276), SITE(28389), t44760, uint32_t(2)); }); });
(void)({ const Value t44761 = c2_25641; invoke(t44761, NM(277), SITE(28390), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44763 = ({ const Value t44762[] = {shade10_25659, Value((((0.6 * hard_25660) + 0.12) * num(share9_25680)))}; call(css12_25643, undefined, t44762, uint32_t(2)); }); set(c2_25641, NM(27), t44763, SITE(28391)); t44763; });
(void)({ const Value t44764 = c2_25641; invoke(t44764, NM(204), SITE(28392), nullptr, uint32_t(0)); });
return undefined;
}
// function 90335
Value w2805(const Call& c) { (void)c;     Value q2_25828 = c[0]; 
return Value((truthy(get(q2_25828, NM(342), SITE(28557))) ? 1.0 : 0.0));
}
// function 97062
Value w2959(const Call& c) { Globals& G = *now_; (void)c;   const Value X_26887 = c.fn->held_()[0]; const Value r4_26885 = c.fn->held_()[1];  Value K4_26912 = c[0]; 
return ({ const Value t47321[] = {K4_26912, made(SHAPE(516), {X_26887}), Value(58.4), ({ Arr* t47322 = array(2); t47322->push(listed({Value((3.0 + (5.0 * num(({ const Value t47323[] = {Value(10.0)}; call(r4_26885, undefined, t47323, uint32_t(1)); }))))), TX(139), ({ Value t47325 = listed({TX(2155), TX(2156), TX(2157)}); element(t47325, double(i32((num(({ const Value t47324[] = {Value(11.0)}; call(r4_26885, undefined, t47324, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t47322, (less(({ const Value t47329[] = {Value(12.0)}; call(r4_26885, undefined, t47329, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t47326[] = {Value(13.0)}; call(r4_26885, undefined, t47326, uint32_t(1)); }))))), TX(1735), ({ Value t47328 = listed({TX(2158), TX(2159), TX(2160)}); element(t47328, double(i32((num(({ const Value t47327[] = {Value(14.0)}; call(r4_26885, undefined, t47327, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t47322}; })}; call(G.cars3_3036, undefined, t47321, uint32_t(4)); });
}
// function 97223
Value w2982(const Call& c) { (void)c;   const Value K2_27011 = c.fn->held_()[0];  Value X_27038 = c[0]; 
return listed({Value((num(X_27038) - num(get(K2_27011, NM(103), SITE(30085))))), Value(({ double t47591 = f2980(X_27038, K2_27011); (t47591 + f2978(X_27038, K2_27011)); }))});
}
// function 101526
Value w3125(const Call& c) { (void)c;   const Value c2_28106 = c.fn->held_()[0];  const Value t49886 = listOf(c[0]); Value x_28137 = element(t49886, 0.0); Value y_28138 = element(t49886, 1.0); Value e_28139 = c[1]; 
return ({ const Value t49887 = c2_28106; const Value t49888 = element(t49887, (truthy(e_28139) ? TX(257) : TX(258))); ({ const Value t49889[] = {x_28137, y_28138}; call(t49888, t49887, t49889, uint32_t(2)); }); });
}
// function 101676
Value w3142(const Call& c) { (void)c;   const Value c2_28266 = c.fn->held_()[0];  Value p_28291 = c[0]; Value i_28292 = c[1]; 
return ({ const Value t50200 = c2_28266; const Value t50201 = element(t50200, (truthy(i_28292) ? TX(257) : TX(258))); ({ const Value t50202[] = {element(p_28291, 0.0), element(p_28291, 1.0)}; call(t50201, t50200, t50202, uint32_t(2)); }); });
}
// thing2 117450
Value f3479(Value k_31283, Value X_31284, Value z_31285, Value w_31286, Value h4_31287, Value sd_31288, Value draw5_31289, Value seen4_31264, Value K2_31254, Value Q6_31255) { Globals& G = *now_; 
if (f3476(X_31284, z_31285, w_31286, K2_31254, Q6_31255)) {
(void)({ const Value t56855[] = {K2_31254, glue({k_31283, TX(254), w_31286, TX(254), h4_31287, TX(254), sd_31288}), Value((num(w_31286) * 1.5)), Value((-0.3)), Value(((num(h4_31287) * 1.25) + 1.0)), ({ const Value t56856 = K2_31254; ({ const Value t56857[] = {X_31284, z_31285}; invoke(t56856, NM(592), SITE(35503), t56857, uint32_t(2)); }); }), ({ const Value t56858 = K2_31254; ({ const Value t56859[] = {add(({ const Value t56860 = Q6_31255; ({ const Value t56861[] = {X_31284}; invoke(t56860, NM(640), SITE(35504), t56861, uint32_t(1)); }); }), Value(0.3)), z_31285}; invoke(t56858, NM(593), SITE(35505), t56859, uint32_t(2)); }); }), Value(({ Value t56862 = get(K2_31254, NM(116), SITE(35506)); (num(t56862) / num(add(z_31285, get(K2_31254, NM(587), SITE(35507))))); })), Value(function(w3480, "", 1, {draw5_31289, w_31286, h4_31287, sd_31288}, 2))}; call(G.lay2_7797, undefined, t56855, uint32_t(9)); });
}
return undefined;
}
Value w3479(const Call& c) { (void)c; const Value seen4_31264 = c.fn->held_()[0]; const Value K2_31254 = c.fn->held_()[1]; const Value Q6_31255 = c.fn->held_()[2]; return Value(f3479(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen4_31264, K2_31254, Q6_31255)); }
// function 117598
Value w3501(const Call& c) { (void)c;   const Value K2_31254 = c.fn->held_()[0]; const Value Q6_31255 = c.fn->held_()[1]; const double S44_31270 = num(c.fn->held_()[2]); const Value st6_31256 = c.fn->held_()[3];   
return f3467(K2_31254, Q6_31255, 39.7, (-2.9), 90.0, (0.5 * S44_31270), 4.0, ({ Obj* t57034 = object(4); copyInto(t57034, st6_31256); t57034->put(NM(617), Value(true)); t57034->put(NM(1733), Value(0.2)); t57034->put(NM(1734), Value(0.1)); Value{t57034}; }));
}
// function 117617
Value w3511(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31370 = c.fn->held_()[0]; const double n3_31384 = num(c.fn->held_()[1]);  Value q2_31387 = c[0]; 
Value h4_31388 = ({ const Value t57070[] = {q2_31387}; call(G.hx5_3692, undefined, t57070, uint32_t(1)); });
return ({ const Value t57071 = K2_31370; ({ const Value t57072[] = {({ const Value t57073 = K2_31370; ({ const Value t57074[] = {({ const Value t57075 = K2_31370; ({ const Value t57076[] = {({ const Value t57077 = get(K2_31370, NM(207), SITE(35609)); ({ const Value t57078[] = {h4_31388}; invoke(t57077, NM(193), SITE(35610), t57078, uint32_t(1)); }); }), listed({Value(((num(element(h4_31388, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_31388, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_31388, 2.0)) * 0.68) + 3.0))}), Value(n3_31384)}; invoke(t57075, NM(556), SITE(35611), t57076, uint32_t(3)); }); }), get(get(K2_31370, NM(207), SITE(35612)), NM(104), SITE(35613)), Value(0.06)}; invoke(t57073, NM(556), SITE(35614), t57074, uint32_t(3)); }); })}; invoke(t57071, NM(555), SITE(35615), t57072, uint32_t(1)); }); });
}
// function 122438
Value w3766(const Call& c) { (void)c;     Value q2_33259 = c[0]; 
return Value((truthy(get(q2_33259, NM(1756), SITE(38199))) ? 1.0 : 0.0));
}
// redtower 123144
Value f3828(Value K2_33765, double X_33766, double D11_33767) { Globals& G = *now_; if (missing(D11_33767)) D11_33767 = 820.0; 
const Value t62276 = K2_33765; needObject(t62276); Value L5_33768 = get(t62276, NM(207), SITE(38800)); Value mixc18_33769 = get(t62276, NM(556), SITE(38801)); Value css12_33770 = get(t62276, NM(555), SITE(38802)); Value tone3_33771 = get(t62276, NM(372), SITE(38803)); Value c2_33772 = get(t62276, NM(186), SITE(38804)); double m3_33773 = ({ Value t62277 = get(K2_33765, NM(116), SITE(38805)); (num(t62277) / num(add(Value(D11_33767), get(K2_33765, NM(587), SITE(38806))))); }); Value x_33774 = ({ const Value t62278 = K2_33765; ({ const Value t62279[] = {Value(X_33766), Value(D11_33767)}; invoke(t62278, NM(592), SITE(38807), t62279, uint32_t(2)); }); });
if ((less(x_33774, Value((num(get(get(K2_33765, NM(476), SITE(38808)), NM(7), SITE(38809))) - (70.0 * m3_33773))), 0) || less(x_33774, add(get(K2_33765, NM(595), SITE(38810)), Value((70.0 * m3_33773))), 1))) {
return undefined;
}
Value P15_33775 = ({ const Value t62280[] = {K2_33765, x_33774, ({ const Value t62281 = K2_33765; ({ const Value t62282[] = {Value((num(({ const Value t62283 = get(K2_33765, NM(500), SITE(38811)); ({ const Value t62284[] = {Value(X_33766)}; invoke(t62283, NM(42), SITE(38812), t62284, uint32_t(1)); }); })) - 4.0)), Value(D11_33767)}; invoke(t62281, NM(593), SITE(38813), t62282, uint32_t(2)); }); }), Value(m3_33773), TX(308)}; call(G.pen6_3907, undefined, t62280, uint32_t(5)); }); Value n3_33776 = ({ const Value t62285[] = {K2_33765}; call(G.eve3_3916, undefined, t62285, uint32_t(1)); }); Value o_33777 = ({ const Value t62286[] = {({ const Value t62287[] = {({ const Value t62288[] = {({ const Value t62289[] = {Value(D11_33767), ({ const Value t62290 = L5_33768; ({ const Value t62291[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t62290, NM(193), SITE(38814), t62291, uint32_t(1)); }); })}; call(tone3_33771, undefined, t62289, uint32_t(2)); }), get(L5_33768, NM(104), SITE(38815)), Value((0.3 * (1.0 - num(get(L5_33768, NM(576), SITE(38816))))))}; call(mixc18_33769, undefined, t62288, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_33776)))}; call(mixc18_33769, undefined, t62287, uint32_t(3)); })}; call(css12_33770, undefined, t62286, uint32_t(1)); }); Value w_33778 = ({ const Value t62292[] = {({ const Value t62293[] = {({ const Value t62294[] = {({ const Value t62295[] = {Value(D11_33767), ({ const Value t62296 = L5_33768; ({ const Value t62297[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t62296, NM(193), SITE(38817), t62297, uint32_t(1)); }); })}; call(tone3_33771, undefined, t62295, uint32_t(2)); }), get(L5_33768, NM(104), SITE(38818)), Value((0.3 * (1.0 - num(get(L5_33768, NM(576), SITE(38819))))))}; call(mixc18_33769, undefined, t62294, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_33776)))}; call(mixc18_33769, undefined, t62293, uint32_t(3)); })}; call(css12_33770, undefined, t62292, uint32_t(1)); });
if (less(n3_33776, Value(0.05), 1)) {
(void)({ const Value t62298[] = {K2_33765, x_33774, ({ const Value t62299 = P15_33775; ({ const Value t62300[] = {Value(150.0)}; invoke(t62299, NM(560), SITE(38820), t62300, uint32_t(1)); }); }), Value((190.0 * m3_33773)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_33776)))}; call(G.glow3_3187, undefined, t62298, uint32_t(6)); });
}
double lw_33780 = Jmax(1.0, (2.6 * m3_33773));
(void)f3830(0.0, 145.0, o_33777, (lw_33780 * 1.7), lw_33780, P15_33775);
Value X1_33782 = Value(array());
{ double h4_33790 = 0.0; double i_33791 = 0.0;
for (; (h4_33790 < 250.0); (i_33791 = (i_33791 + 1.0))) {
{
double s2_33792 = ((h4_33790 < 145.0) ? Jmax(9.0, (num(f3829(h4_33790)) * 0.75)) : 9.0); double q2_33793 = Jmin(250.0, (h4_33790 + s2_33792));
(void)({ const Value t62302 = X1_33782; ({ const Value t62303[] = {listed({listed({Value((-num(f3829(h4_33790)))), Value(h4_33790)}), listed({f3829(q2_33793), Value(q2_33793)})}), listed({listed({f3829(h4_33790), Value(h4_33790)}), listed({Value((-num(f3829(q2_33793)))), Value(q2_33793)})}), listed({listed({Value((-num(f3829(q2_33793)))), Value(q2_33793)}), listed({f3829(q2_33793), Value(q2_33793)})})}; invoke(t62302, NM(2), SITE(38821), t62303, uint32_t(3)); }); });
(void)(h4_33790 = q2_33793);
}
} }
(void)({ const Value t62304 = P15_33775; ({ const Value t62305[] = {X1_33782, o_33777, Value(Jmax(0.55, (lw_33780 * 0.42)))}; invoke(t62304, NM(210), SITE(38822), t62305, uint32_t(3)); }); });
(void)({ const Value t62306 = P15_33775; ({ const Value t62307[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_33777}; invoke(t62306, NM(747), SITE(38823), t62307, uint32_t(3)); }); });
(void)f3830(145.0, 170.0, o_33777, (lw_33780 * 1.4), lw_33780, P15_33775);
(void)f3830(170.0, 198.0, w_33778, (lw_33780 * 1.4), lw_33780, P15_33775);
(void)f3830(198.0, 226.0, o_33777, (lw_33780 * 1.3), lw_33780, P15_33775);
(void)f3830(226.0, 250.0, w_33778, (lw_33780 * 1.2), lw_33780, P15_33775);
(void)({ const Value t62308 = P15_33775; ({ const Value t62309[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_33777, Value(false)}; invoke(t62308, NM(562), SITE(38824), t62309, uint32_t(3)); }); });
(void)({ const Value t62310 = P15_33775; ({ const Value t62311[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_33778, Value(false)}; invoke(t62310, NM(476), SITE(38825), t62311, uint32_t(6)); }); });
(void)({ const Value t62312 = P15_33775; ({ const Value t62313[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_33778, Value(false)}; invoke(t62312, NM(476), SITE(38826), t62313, uint32_t(6)); }); });
(void)({ const Value t62314 = P15_33775; ({ const Value t62315[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_33778, Value(false)}; invoke(t62314, NM(476), SITE(38827), t62315, uint32_t(6)); }); });
(void)({ const Value t62316 = P15_33775; ({ const Value t62317[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t62318[] = {({ const Value t62319[] = {({ const Value t62320[] = {({ const Value t62321 = L5_33768; ({ const Value t62322[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t62321, NM(193), SITE(38828), t62322, uint32_t(1)); }); }), get(L5_33768, NM(579), SITE(38829)), Value(0.3)}; call(mixc18_33769, undefined, t62320, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_33776}; call(mixc18_33769, undefined, t62319, uint32_t(3)); })}; call(css12_33770, undefined, t62318, uint32_t(1)); }), Value(false)}; invoke(t62316, NM(476), SITE(38830), t62317, uint32_t(6)); }); });
(void)({ const Value t62323 = P15_33775; ({ const Value t62324[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_33778, Value(false)}; invoke(t62323, NM(476), SITE(38831), t62324, uint32_t(6)); }); });
if (less(n3_33776, Value(0.05), 1)) {
{
(void)({ const Value t62326 = ({ const Value t62325[] = {G.RED17_3900, n3_33776}; call(css12_33770, undefined, t62325, uint32_t(2)); }); set(c2_33772, NM(27), t62326, SITE(38832)); t62326; });
(void)({ const Value t62327 = c2_33772; ({ const Value t62328[] = {Value((num(x_33774) - 1.0)), Value((num(({ const Value t62329 = P15_33775; ({ const Value t62330[] = {Value(334.0)}; invoke(t62329, NM(560), SITE(38833), t62330, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t62327, NM(46), SITE(38834), t62328, uint32_t(4)); }); });
}
}
return undefined;
}
// function 123427
Value w3856(const Call& c) { (void)c;   const Value a2_33978 = c.fn->held_()[0]; const Value w_33979 = c.fn->held_()[1]; const double n3_33991 = num(c.fn->held_()[2]); const double g_33988 = num(c.fn->held_()[3]); const double top3_33989 = num(c.fn->held_()[4]);  Value __34000 = c[0]; Value k_34001 = c[1]; 
return listed({listed({({ Value t62942 = add(a2_33978, Value(0.1)); add(t62942, Value(((num(k_34001) * (num(w_33979) - 0.2)) / n3_33991))); }), Value(g_33988)}), listed({({ Value t62943 = add(a2_33978, Value(0.1)); add(t62943, Value(((num(k_34001) * (num(w_33979) - 0.2)) / n3_33991))); }), Value(top3_33989)})});
}
// function 129683
Value w4107(const Call& c) { (void)c;     Value v_35958 = c[0]; Value i_35959 = c[1]; 
return Value((num(v_35958) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_35959))));
}
// function 129985
Value w4156(const Call& c) { (void)c;     Value e_36251 = c[0]; 
return Value((truthy(get(get(e_36251, NM(1199), SITE(41899)), NM(1738), SITE(41900))) ? 0.75 : 0.25));
}
// function 130061
Value w4185(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36224 = c.fn->held_()[0];  Value e_36306 = c[0]; 
return ({ const Value t68206[] = {sc_36224, get(e_36306, NM(1199), SITE(41996))}; call(G.A__4220, undefined, t68206, uint32_t(2)); });
}
// r4 130398
Value f4235(Value e_36760, Value sd_36729, Box* i_36742, Box* j_36738, Value side8_36740) { Globals& G = *now_; 
return ({ const Value t68930[] = {sd_36729, add(Value(1690.0), e_36760), ({ double t68931 = (num(i_36742->v) * 128.0); add(Value(t68931), j_36738->v); }), side8_36740}; call(G.hash_268, undefined, t68930, uint32_t(4)); });
}
Value w4235(const Call& c) { (void)c; const Value sd_36729 = c.fn->held_()[0]; Box* i_36742 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36738 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36740 = c.fn->held_()[3]; return Value(f4235(c[0], sd_36729, i_36742, j_36738, side8_36740)); }
// card 130421
Value f4245(Value out10_36782, Value all6_36783, Value st6_36784, Value p_36785, Value side8_36786, Value o_36787, Value X_36788, Value h4_36789, double hx7_36790, double hd_36791, Value name_36792, Value high4_36793, Value sunk_36794, Value r4_36795, double i_36796, Value look7_36797, Value cross6_36798, Value fill_36799, Value shade10_36800) { Globals& G = *now_; if (missing(cross6_36798)) cross6_36798 = Value(0.0); if (missing(fill_36799)) fill_36799 = Value(false); if (missing(shade10_36800)) shade10_36800 = Value(false); 
Value c2_36801 = ({ const Value t68948 = st6_36784; ({ const Value t68949[] = {name_36792, Value(std::floor((num(({ const Value t68950[] = {Value(6.0)}; call(r4_36795, undefined, t68950, uint32_t(1)); })) * 4.0))), Value(double(i32(i_36796) & i32(1.0))), look7_36797}; invoke(t68948, NM(574), SITE(42527), t68949, uint32_t(4)); }); });
if (!truthy(c2_36801)) {
return undefined;
}
double half6_36802 = ({ double t68951 = (num(high4_36793) * 0.5); (t68951 / num(get(c2_36801, NM(111), SITE(42528)))); }); Value lb_36803 = ({ const Value t68952[] = {p_36785, Value((num(side8_36786) * num(o_36787)))}; call(G.lay3_4159, undefined, t68952, uint32_t(2)); }); Value x_36804 = ({ Value t68953 = get(p_36785, NM(7), SITE(42529)); add(t68953, element(lb_36803, 0.0)); }); Value zq_36805 = ({ Value t68954 = get(p_36785, NM(493), SITE(42530)); add(t68954, element(lb_36803, 1.0)); }); double y02_36806 = ({ double t68957 = (({ double t68956 = (num(h4_36789) - num(get(out10_36782, NM(8), SITE(42531)))); (t68956 - ({ double t68955 = (num(high4_36793) * 0.06); (t68955 / num(get(c2_36801, NM(111), SITE(42532)))); })); }) - 0.15); (t68957 - (num(sunk_36794) * num(high4_36793))); }); double y12_36807 = (y02_36806 + (num(high4_36793) / num(get(c2_36801, NM(111), SITE(42533))))); bool f3_36808 = less(({ const Value t68958[] = {Value(7.0)}; call(r4_36795, undefined, t68958, uint32_t(1)); }), Value(0.5), 0); Value U2_36809 = ({ Value t68959 = get(c2_36801, NM(125), SITE(42534)); add(t68959, Value((truthy(fill_36799) ? 2.0 : 0.0))); }); Value u0_36810 = add(U2_36809, Value((f3_36808 ? 0.001 : 0.124))); Value u1_36811 = add(U2_36809, Value((f3_36808 ? 0.124 : 0.001))); Value v0_36812 = add(get(c2_36801, NM(296), SITE(42535)), Value(0.124)); Value v1_36813 = add(get(c2_36801, NM(296), SITE(42536)), Value(0.001)); double ec_36814 = ({ double t68962 = ({ Value t68960 = get(p_36785, NM(186), SITE(42537)); (num(t68960) * G.COS_4236); }); (t68962 - ({ double t68961 = (num(side8_36786) * num(get(p_36785, NM(126), SITE(42538)))); (t68961 * G.SIN_4237); })); }); double en_36815 = ({ double t68965 = ({ Value t68963 = get(p_36785, NM(126), SITE(42539)); (num(t68963) * G.COS_4236); }); (t68965 + ({ double t68964 = (num(side8_36786) * num(get(p_36785, NM(186), SITE(42540)))); (t68964 * G.SIN_4237); })); }); double tl_36816 = ({ const double t68966 = Jhypot(hx7_36790, hd_36791); truthy(t68966) ? t68966 : 1.0; }); double kc_36817 = (({ double t68967 = ((num(side8_36786) * num(get(p_36785, NM(186), SITE(42541)))) * hx7_36790); (t68967 - (num(get(p_36785, NM(126), SITE(42542))) * hd_36791)); }) / tl_36816); double kn_36818 = (({ double t68968 = ((num(side8_36786) * num(get(p_36785, NM(126), SITE(42543)))) * hx7_36790); (t68968 + (num(get(p_36785, NM(186), SITE(42544))) * hd_36791)); }) / tl_36816); double ks_36819 = ((((kc_36817 * ec_36814) + (kn_36818 * en_36815)) < 0.0) ? (-0.8) : 0.8); double kl_36820 = ({ const double t68969 = Jhypot((ec_36814 + (ks_36819 * kc_36817)), (en_36815 + (ks_36819 * kn_36818))); truthy(t68969) ? t68969 : 1.0; }); double tc__36821 = ((ec_36814 + (ks_36819 * kc_36817)) / kl_36820); double tn__36822 = ((en_36815 + (ks_36819 * kn_36818)) / kl_36820); double tc_36823 = (truthy(cross6_36798) ? (-tn__36822) : tc__36821); double tn_36824 = (truthy(cross6_36798) ? tc__36821 : tn__36822); Value A3_36825 = listed({Value((num(x_36804) - (tc_36823 * half6_36802))), Value(y02_36806), Value((num(zq_36805) - (tn_36824 * half6_36802)))}); Value B14_36826 = listed({add(x_36804, Value((tc_36823 * half6_36802))), Value(y02_36806), add(zq_36805, Value((tn_36824 * half6_36802)))});
(void)({ const Value t68971 = add(({ const Value t68970 = get(out10_36782, NM(1808), SITE(42545)); truthy(t68970) ? t68970 : Value(0.0); }), Value(1.0)); set(out10_36782, NM(1808), t68971, SITE(42546)); t68971; });
(void)({ const Value t68972 = all6_36783; ({ const Value t68973[] = {listed({X_36788, ({ Arr* t68974 = array(24); spread(t68974, A3_36825); t68974->push(u0_36810); t68974->push(v0_36812); spread(t68974, B14_36826); t68974->push(u1_36811); t68974->push(v0_36812); t68974->push(element(B14_36826, 0.0)); t68974->push(Value(y12_36807)); t68974->push(element(B14_36826, 2.0)); t68974->push(u1_36811); t68974->push(v1_36813); spread(t68974, A3_36825); t68974->push(u0_36810); t68974->push(v0_36812); t68974->push(element(B14_36826, 0.0)); t68974->push(Value(y12_36807)); t68974->push(element(B14_36826, 2.0)); t68974->push(u1_36811); t68974->push(v1_36813); t68974->push(element(A3_36825, 0.0)); t68974->push(Value(y12_36807)); t68974->push(element(A3_36825, 2.0)); t68974->push(u0_36810); t68974->push(v1_36813); Value{t68974}; }), fill_36799})}; invoke(t68972, NM(2), SITE(42547), t68973, uint32_t(1)); }); });
if (truthy(shade10_36800)) {
{
double gx_36827 = (({ double t68975 = ((num(side8_36786) * num(get(p_36785, NM(186), SITE(42548)))) * hd_36791); (t68975 + (num(get(p_36785, NM(126), SITE(42549))) * hx7_36790)); }) / 3.0); double gz_36828 = (({ double t68976 = ((num(side8_36786) * num(get(p_36785, NM(126), SITE(42550)))) * hd_36791); (t68976 - (num(get(p_36785, NM(186), SITE(42551))) * hx7_36790)); }) / 3.0); Value V5_36829 = ({ const Value t68978 = out10_36782; Value t68977 = get(t68978, NM(1815), SITE(42552)); if (!truthy(t68977)) { t68977 = Value(array()); set(t68978, NM(1815), t68977, SITE(42553)); } t68977; });
for (Walk t68979(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t68979.next();) { const Value t68980 = listOf(t68979.now()); Value m3_36830 = element(t68980, 0.0); Value t_36831 = element(t68980, 1.0);
(void)({ const Value t68981 = V5_36829; ({ const Value t68982[] = {x_36804, Value((num(h4_36789) - num(get(out10_36782, NM(8), SITE(42554))))), zq_36805, Value((less(m3_36830, Value(0.0), 0) ? (num(u0_36810) - (num(U2_36809) - num(get(c2_36801, NM(125), SITE(42555))))) : (num(u1_36811) - (num(U2_36809) - num(get(c2_36801, NM(125), SITE(42556))))))), (truthy(t_36831) ? v1_36813 : v0_36812), Value((num(m3_36830) * half6_36802)), Value(({ double t68983 = (num(t_36831) * num(high4_36793)); (t68983 / num(get(c2_36801, NM(111), SITE(42557)))); })), Value(gx_36827), Value(gz_36828)}; invoke(t68981, NM(2), SITE(42558), t68982, uint32_t(9)); }); });
}
}
}
return undefined;
}
// function 130455
Value w4257(const Call& c) { (void)c;   const double X_36894 = num(c.fn->held_()[0]);  Value q2_36910 = c[0]; 
return Value((std::fabs((X_36894 - num(get(q2_36910, NM(103), SITE(42659))))) < 150.0));
}
// function 130481
Value w4261(const Call& c) { (void)c;     Value i_36937 = c[0]; 
return Value(((((((equal(get(i_36937, NM(83), SITE(42707)), TX(642)) || equal(get(i_36937, NM(83), SITE(42708)), TX(622))) || equal(get(i_36937, NM(83), SITE(42709)), TX(492))) || equal(get(i_36937, NM(83), SITE(42710)), TX(369))) || equal(get(i_36937, NM(83), SITE(42711)), TX(495))) || equal(get(i_36937, NM(83), SITE(42712)), TX(61))) || equal(get(i_36937, NM(83), SITE(42713)), TX(623))));
}
// sheet2 132733
Value f4441(Value c2_38425, double w_38426, Value tone3_38427, Value set8_38428) { Globals& G = *now_; if (missing(set8_38428)) set8_38428 = null; 
{ double n3_38429 = 0.0;
for (; ({ double t71518 = n3_38429; (t71518 < G.FANS_4358); }); (n3_38429 = (n3_38429 + 1.0))) {
{ double f3_38430 = 0.0;
for (; ({ double t71520 = f3_38430; (t71520 < G.FRAMES_4359); }); (f3_38430 = (f3_38430 + 1.0))) {
{
(void)({ const Value t71521 = c2_38425; invoke(t71521, NM(35), SITE(44041), nullptr, uint32_t(0)); });
(void)({ const Value t71522 = c2_38425; ({ const Value t71523[] = {Value((w_38426 / num(element(G.CELL14_4360, 0.0)))), Value(0.0), Value(0.0), Value(((-w_38426) / num(element(G.CELL14_4360, 0.0)))), Value(((n3_38429 + 0.5) * w_38426)), Value(((((f3_38430 + 1.0) * 2.0) * w_38426) - (w_38426 * 0.02)))}; invoke(t71522, NM(118), SITE(44042), t71523, uint32_t(6)); }); });
(void)({ const Value t71524 = c2_38425; invoke(t71524, NM(119), SITE(44043), nullptr, uint32_t(0)); });
(void)({ const Value t71525 = c2_38425; ({ const Value t71526[] = {Value((((-num(element(G.CELL14_4360, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL14_4360, 0.0)) - 0.024)), Value((num(element(G.CELL14_4360, 1.0)) - 0.012))}; invoke(t71525, NM(120), SITE(44044), t71526, uint32_t(4)); }); });
(void)({ const Value t71527 = c2_38425; invoke(t71527, NM(121), SITE(44045), nullptr, uint32_t(0)); });
(void)({ double t71528 = n3_38429; f4425(c2_38425, t71528, f3_38430, tone3_38427, set8_38428); });
(void)({ const Value t71529 = c2_38425; invoke(t71529, NM(40), SITE(44046), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// strips 134995
Value w4495(const Call& c) { (void)c;      
return Value(array());
}
// a2 135190
double f4523(double n3_38950, Value sd_38944) { Globals& G = *now_; 
return ({ double t72322 = (n3_38950 + (0.34 * num(({ const Value t72321[] = {sd_38944, Value(2006.0), Value(n3_38950)}; call(G.hash_268, undefined, t72321, uint32_t(3)); })))); (t72322 * G.WIDE9_4433); });
}
// pt 135515
Value f4557(double x_39332, double z_39333, double y_39334, Value a2_39261, Value s2_39328, double o_39329, Value g_39330) { 
return ({ const Value t72886[] = {add(s2_39328, Value(x_39332)), Value((o_39329 + z_39333)), add(g_39330, Value(y_39334))}; call(a2_39261, undefined, t72886, uint32_t(3)); });
}
// at_ 137860
double f4649(Value y2_39853, Value p_39829, Value q2_39830) { Globals& G = *now_; 
Value g_39854 = ({ const Value t74184[] = {p_39829, ({ const Value t74185[] = {y2_39853, add(get(q2_39830, NM(368), SITE(45869)), Value(0.02)), Value((num(get(q2_39830, NM(369), SITE(45870))) - 0.02))}; call(G.clamp4_264, undefined, t74185, uint32_t(3)); })}; call(G.span5_4499, undefined, t74184, uint32_t(2)); });
return (truthy(g_39854) ? (({ Value t74186 = element(g_39854, 1.0); (num(t74186) - num(element(g_39854, 0.0))); }) / 2.0) : 0.0);
}
// lit8 137889
Value f4656(Value q2_39886, Value card5_39690, Value tone3_39692) { Globals& G = *now_; 
return ({ const Value t74194[] = {q2_39886, card5_39690, tone3_39692}; call(G.lamplit_4522, undefined, t74194, uint32_t(3)); });
}
// function 138083
Value w4695(const Call& c) { (void)c;     Value m3_40101 = c[0]; 
return made(SHAPE(705), {m3_40101, f4692(get(m3_40101, NM(117), SITE(46077))), get(m3_40101, NM(433), SITE(46078))});
}
// e 138189
double f4713(Value z_40198, Value card5_40161, double k_40167, double q2_40173) { 
return Jround((((num(z_40198) - num(get(card5_40161, NM(321), SITE(46266)))) * k_40167) / q2_40173));
}
// at19 140113
Value f4880(Value X_41291, double o_41292, Value h4_41293, Value A3_41283, Value m3_41285, Value e_41288) { 
Value p_41294 = ({ const Value t76612 = get(A3_41283, NM(1561), SITE(47613)); ({ const Value t76613[] = {add(get(m3_41285, NM(103), SITE(47614)), X_41291), Value(o_41292), h4_41293}; invoke(t76612, NM(1044), SITE(47615), t76613, uint32_t(3)); }); });
return listed({Value(({ Value t76614 = element(p_41294, 0.0); (num(t76614) - num(element(e_41288, 0.0))); })), Value(({ Value t76615 = element(p_41294, 1.0); (num(t76615) - num(element(e_41288, 1.0))); })), Value(({ Value t76616 = element(p_41294, 2.0); (num(t76616) - num(element(e_41288, 2.0))); }))});
}
// function 140119
Value w4882(const Call& c) { Globals& G = *now_; (void)c;   const Value i_41296 = c.fn->held_()[0]; const double o0_41289 = num(c.fn->held_()[1]); const Value A3_41283 = c.fn->held_()[2]; const Value m3_41285 = c.fn->held_()[3]; const Value e_41288 = c.fn->held_()[4];  const Value t76625 = listOf(c[0]); Value u_41297 = element(t76625, 0.0); Value v_41298 = element(t76625, 1.0); 
return ({ double t76629 = ({ double t76626 = (num(get(G.TOWER3_4399, NM(477), SITE(47620))) - 0.09); (t76626 - (0.02 * num(i_41296))); }); double t76630 = ({ double t76627 = (o0_41289 - num(get(G.TOWER3_4399, NM(664), SITE(47621)))); (t76627 + (num(u_41297) * num(get(G.TOWER3_4399, NM(61), SITE(47622))))); }); f4880(Value(t76629), t76630, ({ Value t76628 = get(G.TOWER3_4399, NM(8), SITE(47623)); add(t76628, Value((num(v_41298) * num(get(G.TOWER3_4399, NM(61), SITE(47624)))))); }), A3_41283, m3_41285, e_41288); });
}
// pipe6 144665
bool f5134(double z_42845, double y_42846, Value pz_42769, Value py2_42770) { 
return (less(Value(z_42845), pz_42769, 0) && less(Value(y_42846), py2_42770, 0));
}
// hub2 144666
Value f5136(double z_42848, double y_42849, Value open11_42772) { 
return ({ const Value t79409 = open11_42772; ({ const Value t79410[] = {Value(function(w5137, "", 1, {Value(z_42848), Value(y_42849)}, 2))}; invoke(t79409, NM(208), SITE(49291), t79410, uint32_t(1)); }); });
}
// function 144992
Value w5212(const Call& c) { (void)c;   const Value roof6_42754 = c.fn->held_()[0]; const double H7_43248 = num(c.fn->held_()[1]); Box* run9_43249 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top3_43235 = c.fn->held_()[3]; const double dz_43239 = num(c.fn->held_()[4]); Box* best2_43250 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end2_43251 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_43258 = c[0]; Value i_43259 = c[1]; 
(void)(run9_43249->v = (truthy(({ const Value t79749 = ({ const Value t79748 = t_43258; !truthy(t79748) ? t79748 : Value(less(t_43258, add(roof6_42754, Value(((H7_43248 - num(roof6_42754)) * 0.55))), 1)); }); !truthy(t79749) ? t79749 : Value((!truthy(run9_43249->v) || (std::fabs((num(t_43258) - num(element(top3_43235, (num(i_43259) - 1.0))))) < 9.0))); })) ? add(run9_43249->v, Value(dz_43239)) : Value(0.0)));
if (({ Value t79750 = run9_43249->v; less(t79750, best2_43250->v, 1); })) {
{
(void)(best2_43250->v = run9_43249->v);
(void)(end2_43251->v = i_43259);
}
}
return undefined;
}
// sheet 145131
Value w5248(const Call& c) { Globals& G = *now_; (void)c;   const Value F6_43481 = c.fn->held_()[0];  Value l_43482 = c[0]; Value k_43483 = c[1]; Value n3_43484 = c[2]; 
Value g_43485 = ({ const Value t79847[] = {n3_43484}; call(G.norm2_4754, undefined, t79847, uint32_t(1)); }); Value m3_43486 = ({ const Value t79848 = g_43485; ({ const Value t79849[] = {Value(function(w5249, "", 1, {}, 2))}; invoke(t79848, NM(16), SITE(49481), t79849, uint32_t(1)); }); }); Value l2_43487 = ({ const Value t79850 = l_43482; ({ const Value t79851[] = {Value(function(w5250, "", 1, {g_43485}, 2))}; invoke(t79850, NM(16), SITE(49482), t79851, uint32_t(1)); }); });
for (Walk t79852(f5245(l_43482)); t79852.next();) { const Value t79853 = listOf(t79852.now()); Value a2_43492 = element(t79853, 0.0); Value b_43493 = element(t79853, 1.0); Value e_43494 = element(t79853, 2.0);
(void)({ const Value t79854[] = {a2_43492, b_43493, e_43494, g_43485, g_43485, g_43485, k_43483}; call(F6_43481, undefined, t79854, uint32_t(7)); });
}
for (Walk t79855(f5245(l2_43487)); t79855.next();) { const Value t79856 = listOf(t79855.now()); Value a2_43495 = element(t79856, 0.0); Value b_43496 = element(t79856, 1.0); Value e_43497 = element(t79856, 2.0);
(void)({ const Value t79857[] = {a2_43495, b_43496, e_43497, m3_43486, m3_43486, m3_43486, k_43483}; call(F6_43481, undefined, t79857, uint32_t(7)); });
}
return undefined;
}
// h4 146356
Value f5295(double i_43694, Value w_43658, double e_43676, Box* f3_43674, Box* j_43678) { Globals& G = *now_; 
return ({ const Value t80110[] = {get(w_43658, NM(492), SITE(49642)), Value(((7850.0 + i_43694) + e_43676)), f3_43674->v, j_43678->v}; call(G.hash_268, undefined, t80110, uint32_t(4)); });
}
// function 147299
Value w5305(const Call& c) { (void)c;   const double cr_43732 = num(c.fn->held_()[0]); Box* Y_43736 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_43733 = num(c.fn->held_()[2]);  Value q2_43742 = c[0]; Value i_43743 = c[1]; 
return Value(({ double t80179 = (num(q2_43742) * cr_43732); (t80179 + (num(element(Y_43736->v, i_43743)) * sr_43733)); }));
}
// function 148382
Value w5323(const Call& c) { (void)c;     Value a2_43998 = c[0]; Value b2_43999 = c[1]; 
return Value(({ Value t80755 = get(b2_43999, NM(550), SITE(50119)); (num(t80755) - num(get(a2_43998, NM(550), SITE(50120)))); }));
}
// function 171639
Value w5576(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45770 = c.fn->held_()[0]; const Value s2_45769 = c.fn->held_()[1];  Value k2_45777 = c[0]; 
return ({ const bool t84301 = ({ Value t84300 = get(element(G.KITS_130, k2_45777), NM(6), SITE(52924)); equal(t84300, get(c2_45770, NM(495), SITE(52925))); }); !t84301 ? Value(t84301) : element(f5603(s2_45769), k2_45777); });
}
// mine7 171354
Value f5626(Value x_45912, Box* FAULTS2_45603) { 
return ({ const Value t84667 = listed({TX(3027), TX(3028)}); ({ const Value t84668[] = {get(element(FAULTS2_45603->v, get(x_45912, NM(116), SITE(53300))), NM(1946), SITE(53301))}; invoke(t84667, NM(443), SITE(53302), t84668, uint32_t(1)); }); });
}
Value w5626(const Call& c) { (void)c; Box* FAULTS2_45603 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5626(c[0], FAULTS2_45603)); }
// step 171402
Value w5636(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45639 = c.fn->held_()[0]; Box* own9_45614 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45610 = c.fn->held_()[2]; Box* stamp3_45613 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45608 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45607 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45600 = c.fn->held_()[6]; Box* note2_45606 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_45626 = c.fn->held_()[8]; const Value hit3_45616 = c.fn->held_()[9]; const Value did_45664 = c.fn->held_()[10]; Box* HANDS3_45602 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show4_45642 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp65_45635 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_45634 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_45603 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap5_45631 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_45625 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_45641 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_45661 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known5_45611 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_45643 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_45660 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_45930 = c[0]; Value id_45931 = c[1]; Value step5_45932 = c[2]; Value who3_45933 = c[3]; 
(void)({ const Value t84714[] = {s2_45930}; call(free4_45639, undefined, t84714, uint32_t(1)); });
Value c2_45934 = ({ const Value t84715[] = {s2_45930, id_45931}; call(own9_45614->v, undefined, t84715, uint32_t(2)); }); Value x_45935 = ({ const Value t84719 = ({ Value t84717; t84717 = ({ const Value t84718 = c2_45934; if (t84718.none()) goto L84716; get(t84718, NM(717), SITE(53340)); }); L84716: t84717; }); !truthy(t84719) ? t84719 : f5601(c2_45934); });
(void)({ const Value t84720[] = {({ const Value t84727 = ({ const Value t84723 = x_45935; !truthy(t84723) ? t84723 : Value(({ Value t84722 = get(c2_45934, NM(143), SITE(53341)); less(t84722, ({ const Value t84721[] = {s2_45930}; call(stamp3_45613->v, undefined, t84721, uint32_t(1)); }), 2); })); }); !truthy(t84727) ? t84727 : Value(equal(({ Value t84725; t84725 = ({ const Value t84726 = get(c2_45934, NM(2147), SITE(53342)); if (t84726.none()) goto L84724; get(t84726, NM(478), SITE(53343)); }); L84724: t84725; }), TX(3019))); }), TX(3085)}; call(need3_45610, undefined, t84720, uint32_t(2)); });
(void)({ const Value t84728[] = {Value(!truthy(get(get(c2_45934, NM(2147), SITE(53344)), NM(12), SITE(53345)))), TX(3200)}; call(need3_45610, undefined, t84728, uint32_t(2)); });
(void)({ const Value t84729[] = {Value(equal(get(x_45935, NM(80), SITE(53346)), step5_45932)), TX(3201)}; call(need3_45610, undefined, t84729, uint32_t(2)); });
if (equal(who3_45933, TX(3142))) {
{
(void)({ const Value t84730[] = {get(x_45935, NM(400), SITE(53347)), TX(3202)}; call(need3_45610, undefined, t84730, uint32_t(2)); });
Value p2_45940 = ({ const Value t84731 = get(get(x_45935, NM(400), SITE(53348)), NM(743), SITE(53349)); truthy(t84731) ? t84731 : Value(0.0); }); Value n3_45941 = ({ const Value t84732 = get(get(x_45935, NM(400), SITE(53350)), NM(2187), SITE(53351)); truthy(t84732) ? t84732 : Value(0.0); });
if (truthy(n3_45941)) {
{
(void)({ const Value t84733[] = {Value(less(get(s2_45930, NM(2187), SITE(53352)), Value(0.0), 1)), TX(3199)}; call(need3_45610, undefined, t84733, uint32_t(2)); });
(void)({ const Value t84734[] = {s2_45930, p2_45940}; call(cash3_45608->v, undefined, t84734, uint32_t(2)); });
if (truthy(p2_45940)) {
(void)({ const Value t84735[] = {s2_45930, Value((-num(p2_45940))), TX(3193)}; call(pay3_45607->v, undefined, t84735, uint32_t(3)); });
}
(void)({ const bool t84736 = true; set(get(c2_45934, NM(717), SITE(53353)), NM(400), Value(t84736), SITE(53354)); t84736; });
(void)({ const Value t84737 = global(NM(50), SITE(53355)); ({ const Value t84738[] = {get(c2_45934, NM(2147), SITE(53356)), made(SHAPE(870), {step5_45932, n3_45941, f5613(s2_45930, c2_45934, ({ Obj* t84739 = object(2); copyInto(t84739, x_45935); t84739->put(NM(2187), n3_45941); Value{t84739}; }), TX(3154), clamp65_45635, HANDS3_45602)})}; invoke(t84737, NM(55), SITE(53357), t84738, uint32_t(2)); }); });
(void)({ const Value t84740 = get(K2_45600, NM(2204), SITE(53358)); ({ const Value t84741[] = {s2_45930, id_45931}; invoke(t84740, NM(2205), SITE(53359), t84741, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t84742 = true; set(get(c2_45934, NM(717), SITE(53360)), NM(400), Value(t84742), SITE(53361)); t84742; });
(void)({ const Value t84743 = get(get(c2_45934, NM(717), SITE(53362)), NM(1077), SITE(53363)); ({ const Value t84744[] = {get(x_45935, NM(80), SITE(53364))}; invoke(t84743, NM(2), SITE(53365), t84744, uint32_t(1)); }); });
(void)({ const Value t84745[] = {s2_45930, glue({({ const Value t84746[] = {get(c2_45934, NM(495), SITE(53366))}; call(The2_45626, undefined, t84746, uint32_t(1)); }), TX(3203)})}; call(note2_45606->v, undefined, t84745, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t84747[] = {({ const Value t84748 = f5616(x_45935); ({ const Value t84749[] = {who3_45933}; invoke(t84748, NM(443), SITE(53367), t84749, uint32_t(1)); }); }), TX(3204)}; call(need3_45610, undefined, t84747, uint32_t(2)); });
Value p_45936 = f5614(x_45935, who3_45933, round53_45634, HANDS3_45602); Value q2_45937 = f5613(s2_45930, c2_45934, x_45935, who3_45933, clamp65_45635, HANDS3_45602);
(void)({ const Value t84750[] = {s2_45930, p_45936}; call(cash3_45608->v, undefined, t84750, uint32_t(2)); });
if (equal(get(x_45935, NM(80), SITE(53368)), TX(178))) {
(void)({ const bool t84751 = false; set(get(c2_45934, NM(717), SITE(53369)), NM(400), Value(t84751), SITE(53370)); t84751; });
}
if (equal(who3_45933, TX(3154))) {
{
(void)({ const Value t84752[] = {Value(less(get(s2_45930, NM(2187), SITE(53371)), Value(0.0), 1)), TX(3199)}; call(need3_45610, undefined, t84752, uint32_t(2)); });
if (truthy(p_45936)) {
(void)({ const Value t84753[] = {s2_45930, Value((-num(p_45936))), TX(3193)}; call(pay3_45607->v, undefined, t84753, uint32_t(3)); });
}
(void)({ const Value t84754 = global(NM(50), SITE(53372)); ({ const Value t84755[] = {get(c2_45934, NM(2147), SITE(53373)), made(SHAPE(870), {step5_45932, get(x_45935, NM(2187), SITE(53374)), q2_45937})}; invoke(t84754, NM(55), SITE(53375), t84755, uint32_t(2)); }); });
(void)({ const Value t84756 = get(K2_45600, NM(2204), SITE(53376)); ({ const Value t84757[] = {s2_45930, id_45931}; invoke(t84756, NM(2205), SITE(53377), t84757, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t84758[] = {s2_45930, Value((-num(p_45936))), TX(3205)}; call(pay3_45607->v, undefined, t84758, uint32_t(3)); });
Value bad_45938 = ({ const Value t84759[] = {s2_45930, q2_45937}; call(hit3_45616, undefined, t84759, uint32_t(2)); }); Value t_45939 = f5552(s2_45930, c2_45934, step5_45932, bad_45938, who3_45933, FAULTS2_45603, cap5_45631, the2_45625, canHave2_45641, bodily_45661, known5_45611, stamp3_45613, sponsorOffers2_45643, OWNED2_45660);
(void)({ const Value t84761 = add(({ const Value t84760[] = {s2_45930}; call(stamp3_45613->v, undefined, t84760, uint32_t(1)); }), Value(1.0)); set(c2_45934, NM(143), t84761, SITE(53378)); t84761; });
(void)({ const Value t84762 = listed({who3_45933, get(c2_45934, NM(143), SITE(53379))}); set(c2_45934, NM(81), t84762, SITE(53380)); t84762; });
(void)({ const Value t84763 = glue({get(element(HANDS3_45602->v, who3_45933), NM(91), SITE(53381)), TX(3206), t_45939}); set(c2_45934, NM(2112), t84763, SITE(53382)); t84763; });
(void)({ const Value t84764[] = {s2_45930, who3_45933, (truthy(get(c2_45934, NM(717), SITE(53387))) ? get(({ Value t84765 = G.KITS_130; element(t84765, get(get(c2_45934, NM(717), SITE(53383)), NM(152), SITE(53384))); }), NM(6), SITE(53385)) : get(c2_45934, NM(495), SITE(53386))), get(x_45935, NM(91), SITE(53388)), get(x_45935, NM(798), SITE(53389)), Value(({ Value t84766 = get(x_45935, NM(2187), SITE(53390)); (num(t84766) * G.HOURS3_5678); })), bad_45938}; call(show4_45642->v, undefined, t84764, uint32_t(7)); });
return undefined;
}
// restOf 171504
Value f5647(Value c2_45972, Box* round53_45634, Box* HANDS3_45602) { Globals& G = *now_; 
Value l_45973 = ({ const Value t84874 = get(({ Value t84873 = G.KITS_130; element(t84873, get(get(c2_45972, NM(717), SITE(53464)), NM(152), SITE(53465))); }), NM(869), SITE(53466)); ({ const Value t84875[] = {Value(function(w5648, "", 1, {c2_45972}, 2))}; invoke(t84874, NM(70), SITE(53467), t84875, uint32_t(1)); }); });
return made(SHAPE(872), {({ const Value t84876[] = {({ const Value t84877 = l_45973; ({ const Value t84878[] = {Value(function(w5649, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS3_45602), 0)}, 2)), Value(0.0)}; invoke(t84877, NM(132), SITE(53468), t84878, uint32_t(2)); }); })}; call(round53_45634->v, undefined, t84876, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t84879 = l_45973; ({ const Value t84880[] = {Value(function(w5650, "", 2, {}, 2)), Value(0.0)}; invoke(t84879, NM(132), SITE(53469), t84880, uint32_t(2)); }); })) / 8.0))))});
}
// function 175223
Value w5887(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46782 = c.fn->held_()[0]; const bool low__46800 = truthy(c.fn->held_()[1]);  Value id_46804 = c[0]; 
return Value((({ Value t87321 = get(element(get(s2_46782, NM(2180), SITE(55730)), id_46804), NM(143), SITE(55731)); less(t87321, ({ const Value t87320[] = {s2_46782}; call(G.stamp2_5842, undefined, t87320, uint32_t(1)); }), 2); }) && !truthy(({ const bool t87324 = low__46800; !t87324 ? Value(t87324) : ({ const Value t87323 = ({ const Value t87322[] = {get(element(G.RIVALS_5792, id_46804), NM(495), SITE(55732))}; call(G.noRoof_5946, undefined, t87322, uint32_t(1)); }); truthy(t87323) ? t87323 : Value(equal(id_46804, TX(2651))); }); }))));
}
// car3 176843
Value f6015(Value more8_47222, Value p2_47209, Value i_47196, double at19_47211, double g_47212, double S44_47200, Value coat3_47197, Value A3_47199) { if (missing(more8_47222)) more8_47222 = Value(object()); 
return ({ const Value t89169 = p2_47209; ({ const Value t89170[] = {i_47196, Value(at19_47211), Value(g_47212), Value(S44_47200), ({ Obj* t89171 = object(3); t89171->put(NM(1227), coat3_47197); t89171->put(NM(371), Value((((({ Value t89172 = get(p2_47209, NM(152), SITE(57591)); (num(t89172) * num(lengthOf(A3_47199, SITE(57592)))); }) * S44_47200) > 90.0) ? 2.0 : 1.0))); copyInto(t89171, more8_47222); Value{t89171}; })}; invoke(t89169, NM(1141), SITE(57593), t89170, uint32_t(5)); }); });
}
// function 177700
Value w6091(const Call& c) { (void)c;     Value q2_47507 = c[0]; 
return Value((num(element(({ const Value t89724 = q2_47507; ({ const Value t89725[] = {TX(1)}; invoke(t89724, NM(20), SITE(57929), t89725, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// man 177947
Value f6113(Value t_47593, Value who3_47594, Value keys4_47595, Value base11_47596) { Globals& G = *now_; if (missing(base11_47596)) base11_47596 = Value(object()); 
double n3_47597 = 0.0;
while ((({ double t89918 = (n3_47597 + 1.0); less(Value(t89918), lengthOf(keys4_47595, SITE(58068)), 0); }) && less(element(element(keys4_47595, (n3_47597 + 1.0)), 0.0), t_47593, 2))) {
(n3_47597 = (n3_47597 + 1.0));
}
const Value t89919 = listOf(element(keys4_47595, n3_47597)); Value t0_47598 = element(t89919, 0.0); Value x02_47599 = element(t89919, 1.0); Value pose4_47600 = element(t89919, 2.0); Value t89920 = element(t89919, 3.0); if (t89920.undef()) t89920 = Value(object()); Value o_47601 = t89920; Value nx_47602 = element(keys4_47595, (n3_47597 + 1.0)); Value m3_47603 = ({ Obj* t89921 = object(7); t89921->put(NM(425), who3_47594); t89921->put(NM(7), x02_47599); t89921->put(NM(361), pose4_47600); t89921->put(NM(174), Value((num(t_47593) - num(t0_47598)))); t89921->put(NM(370), Value(1.0)); copyInto(t89921, base11_47596); copyInto(t89921, o_47601); Value{t89921}; });
if (truthy(({ const Value t89922 = nx_47602; !truthy(t89922) ? t89922 : Value((std::fabs((num(element(nx_47602, 1.0)) - num(x02_47599))) > 0.02)); }))) {
{
Value u_47604 = (truthy(get(o_47601, NM(1179), SITE(58069))) ? ({ const Value t89923[] = {t_47593, t0_47598, element(nx_47602, 0.0)}; call(G.S23_6047, undefined, t89923, uint32_t(3)); }) : ({ const Value t89924[] = {Value(({ double t89925 = (num(t_47593) - num(t0_47598)); (t89925 / (num(element(nx_47602, 0.0)) - num(t0_47598))); }))}; call(G.clamp45_6045, undefined, t89924, uint32_t(1)); }));
(void)({ const Value t89927 = ({ const Value t89926[] = {x02_47599, element(nx_47602, 1.0), u_47604}; call(G.mix19_6044, undefined, t89926, uint32_t(3)); }); set(m3_47603, NM(7), t89927, SITE(58070)); t89927; });
if (!truthy(get(o_47601, NM(1179), SITE(58071)))) {
{
(void)({ const double t89929 = ({ double t89928 = ((num(get(m3_47603, NM(7), SITE(58072))) - num(x02_47599)) / 0.42); (t89928 * Jsign((num(element(nx_47602, 1.0)) - num(x02_47599)))); }); set(m3_47603, NM(496), Value(t89929), SITE(58073)); t89929; });
(void)({ const double t89930 = Jsign((num(element(nx_47602, 1.0)) - num(x02_47599))); set(m3_47603, NM(370), Value(t89930), SITE(58074)); t89930; });
if (truthy(get(o_47601, NM(158), SITE(58075)))) {
{
(void)({ const double t89931 = (-num(get(m3_47603, NM(370), SITE(58076)))); set(m3_47603, NM(370), Value(t89931), SITE(58077)); t89931; });
(void)({ const double t89932 = (-num(get(m3_47603, NM(496), SITE(58078)))); set(m3_47603, NM(496), Value(t89932), SITE(58079)); t89932; });
}
}
}
}
}
}
return m3_47603;
}
Value w6113(const Call& c) { (void)c;  return Value(f6113(c[0], c[1], c[2], c[3])); }
// function 178512
Value w6162(const Call& c) { (void)c;   const Value r4_47803 = c.fn->held_()[0];  Value p3_47806 = c[0]; 
return ({ const Value t90314 = p3_47806; ({ const Value t90315[] = {Value((-0.006)), Value((num(r4_47803) - 0.004)), Value(0.012), Value(0.014), TX(4293), Value(0.0)}; invoke(t90314, NM(61), SITE(58289), t90315, uint32_t(6)); }); });
}
// function 178578
Value w6174(const Call& c) { (void)c;     Value p3_47835 = c[0]; 
(void)({ const Value t90409 = p3_47835; ({ const Value t90410[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(4302)}; invoke(t90409, NM(61), SITE(58337), t90410, uint32_t(5)); }); });
(void)({ const Value t90411 = p3_47835; ({ const Value t90412[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(4334), Value(0.0)}; invoke(t90411, NM(61), SITE(58338), t90412, uint32_t(6)); }); });
Value c2_47836 = TX(4335);
(void)({ const Value t90413 = p3_47835; ({ const Value t90414[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(4336), Value(0.0)}; invoke(t90413, NM(61), SITE(58339), t90414, uint32_t(6)); }); });
(void)({ const Value t90415 = p3_47835; ({ const Value t90416[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_47836, Value(0.014)}; invoke(t90415, NM(117), SITE(58340), t90416, uint32_t(3)); }); });
(void)({ const Value t90417 = p3_47835; ({ const Value t90418[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_47836, Value(0.012)}; invoke(t90417, NM(117), SITE(58341), t90418, uint32_t(3)); }); });
for (Walk t90419(listed({Value((-0.09)), Value(0.09)})); t90419.next();) { Value a2_47837 = t90419.now();
(void)({ const Value t90420 = p3_47835; ({ const Value t90421[] = {listed({listed({a2_47837, Value((-0.11))}), listed({a2_47837, Value((-0.17))})}), c2_47836, Value(0.006)}; invoke(t90420, NM(117), SITE(58342), t90421, uint32_t(3)); }); });
}
(void)({ const Value t90422 = p3_47835; ({ const Value t90423[] = {TX(4337), c2_47836, Value(0.0)}; invoke(t90422, NM(550), SITE(58343), t90423, uint32_t(3)); }); });
(void)({ const Value t90424 = p3_47835; ({ const Value t90425[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_47836, Value(0.008)}; invoke(t90424, NM(171), SITE(58344), t90425, uint32_t(6)); }); });
(void)({ const Value t90426 = p3_47835; ({ const Value t90427[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_47836, Value(0.0)}; invoke(t90426, NM(171), SITE(58345), t90427, uint32_t(5)); }); });
(void)({ const Value t90428 = p3_47835; ({ const Value t90429[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(4338), Value(0.02)}; invoke(t90428, NM(117), SITE(58346), t90429, uint32_t(3)); }); });
(void)({ const Value t90430 = p3_47835; ({ const Value t90431[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(4338), Value(0.0)}; invoke(t90430, NM(171), SITE(58347), t90431, uint32_t(5)); }); });
return undefined;
}
// function 178772
Value w6198(const Call& c) { (void)c;     Value p3_47891 = c[0]; 
(void)({ const Value t90608 = p3_47891; ({ const Value t90609[] = {Value(0.0), Value(0.08), Value(0.08), TX(4380), TX(4353), Value(0.005)}; invoke(t90608, NM(171), SITE(58419), t90609, uint32_t(6)); }); });
(void)({ const Value t90610 = p3_47891; ({ const Value t90611[] = {Value(0.0), Value(0.2), Value(0.055), TX(4380), TX(4353), Value(0.005)}; invoke(t90610, NM(171), SITE(58420), t90611, uint32_t(6)); }); });
(void)({ const Value t90612 = p3_47891; ({ const Value t90613[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(4294), Value(0.0)}; invoke(t90612, NM(61), SITE(58421), t90613, uint32_t(6)); }); });
(void)({ const Value t90614 = p3_47891; ({ const Value t90615[] = {Value(0.02), Value(0.2), Value(function(w6199, "", 1, {}, 2)), Value((-1.5))}; invoke(t90614, NM(664), SITE(58422), t90615, uint32_t(4)); }); });
return undefined;
}
// function 179366
Value w6231(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_48041 = c.fn->held_()[0];  Value p2_48054 = c[0]; 
(void)({ const Value t90928 = p2_48054; ({ const Value t90929[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t90928, NM(524), SITE(58632), t90929, uint32_t(5)); }); });
(void)({ const Value t90930 = p2_48054; ({ const Value t90931[] = {Value(0.0), Value(0.0), Value(0.14), TX(4409), Value(0.0)}; invoke(t90930, NM(171), SITE(58633), t90931, uint32_t(5)); }); });
(void)({ const Value t90932 = p2_48054; ({ const Value t90933[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t90934[] = {up6_48041}; call(G.css11_6150, undefined, t90934, uint32_t(1)); }), Value(0.0)}; invoke(t90932, NM(171), SITE(58634), t90933, uint32_t(5)); }); });
return undefined;
}
// function 179611
Value w6269(const Call& c) { Globals& G = *now_; (void)c;   const double L5_48043 = num(c.fn->held_()[0]); const Value X_48031 = c.fn->held_()[1]; const Value P15_48028 = c.fn->held_()[2]; const Value k_48030 = c.fn->held_()[3]; const Value dim15_48040 = c.fn->held_()[4]; const Value D11_48038 = c.fn->held_()[5]; const bool sn_48044 = truthy(c.fn->held_()[6]); const Value d_48039 = c.fn->held_()[7];  Value p2_48152 = c[0]; 
double e_48153 = Jmax(0.4, ((L5_48043 - (num(({ const Value t91392[] = {get(P15_48028, NM(2342), SITE(58823))}; call(X_48031, undefined, t91392, uint32_t(1)); })) / num(k_48030))) + 0.3));
(void)({ const Value t91393 = p2_48152; ({ const Value t91394[] = {Value(0.0), Value(0.0), Value(e_48153), Value(2.3), ({ const Value t91395[] = {({ const Value t91396[] = {({ const Value t91397[] = {get(D11_48038, NM(621), SITE(58824))}; call(G.hex13_6151, undefined, t91397, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc17_6149, undefined, t91396, uint32_t(3)); })}; call(dim15_48040, undefined, t91395, uint32_t(1)); })}; invoke(t91393, NM(61), SITE(58825), t91394, uint32_t(5)); }); });
{ double y_48154 = 0.2;
for (; (y_48154 < 2.2); (void)(y_48154 = (y_48154 + 0.2))) {
(void)({ const Value t91399 = p2_48152; ({ const Value t91400[] = {listed({listed({Value(0.0), Value(y_48154)}), listed({Value(e_48153), Value(y_48154)})}), TX(4485), Value(0.008)}; invoke(t91399, NM(117), SITE(58826), t91400, uint32_t(3)); }); });
} }
(void)({ const Value t91401 = p2_48152; ({ const Value t91402[] = {Value((-0.12)), Value(2.28), Value((e_48153 + 0.2)), Value(0.13), ({ const Value t91403[] = {(sn_48044 ? TX(4380) : TX(4486))}; call(dim15_48040, undefined, t91403, uint32_t(1)); })}; invoke(t91401, NM(61), SITE(58827), t91402, uint32_t(5)); }); });
(void)({ const Value t91404 = p2_48152; ({ const Value t91405[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t91406[] = {get(D11_48038, NM(1078), SITE(58828))}; call(dim15_48040, undefined, t91406, uint32_t(1)); })}; invoke(t91404, NM(61), SITE(58829), t91405, uint32_t(5)); }); });
if ((e_48153 > 0.75)) {
{
(void)({ const Value t91407 = p2_48152; ({ const Value t91408[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t91409[] = {get(D11_48038, NM(328), SITE(58830))}; call(dim15_48040, undefined, t91409, uint32_t(1)); })}; invoke(t91407, NM(61), SITE(58831), t91408, uint32_t(5)); }); });
(void)({ const Value t91410 = p2_48152; ({ const Value t91411[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_48039, Value(0.4), 0) ? TX(4487) : ({ const Value t91412[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim15_48040, undefined, t91412, uint32_t(1)); }))}; invoke(t91410, NM(61), SITE(58832), t91411, uint32_t(5)); }); });
}
}
return undefined;
}
// function 180283
Value w6307(const Call& c) { (void)c;   const double L5_48275 = num(c.fn->held_()[0]);  Value p3_48276 = c[0]; 
return ({ const Value t91839 = p3_48276; ({ const Value t91840[] = {Value(0.5), Value(function(w6308, "", 0, {p3_48276, Value(L5_48275)}, 2))}; invoke(t91839, NM(1195), SITE(59077), t91840, uint32_t(2)); }); });
}
// function 181360
Value w6365(const Call& c) { (void)c;   const Value u_48427 = c.fn->held_()[0]; const Value t_48426 = c.fn->held_()[1];  Value p2_48433 = c[0]; 
return f6355(p2_48433, Value(0.42), Value(0.62), u_48427, 0.72, 0.92, t_48426);
}
// function 182205
Value w6576(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_49136 = truthy(c.fn->held_()[0]); const Value t_49145 = c.fn->held_()[1];  Value p2_49154 = c[0]; 
return (lift6_49136 ? ({ const Value t93638[] = {p2_49154, t_49145}; call(G.drainer_2475, undefined, t93638, uint32_t(2)); }) : ({ const Value t93639 = p2_49154; ({ const Value t93640[] = {Value((-0.23)), Value(0.0), Value(function(w6577, "", 1, {t_49145}, 2))}; invoke(t93639, NM(664), SITE(60189), t93640, uint32_t(3)); }); }));
}
// weeks3 183199
Value f6656(Value room9_49434, Value q2_49435) { Globals& G = *now_; 
Value w_49436 = ({ const Value t94109 = get(q2_49435, NM(2135), SITE(60456)); truthy(t94109) ? t94109 : Value(1.0); }); Value s2_49437 = ({ const Value t94110 = get(q2_49435, NM(1459), SITE(60457)); truthy(t94110) ? t94110 : w_49436; }); Value L5_49438 = ({ const Value t94111[] = {Value(((num(w_49436) - 1.0) / 19.0))}; call(G.clamp53_6295, undefined, t94111, uint32_t(1)); });
if (truthy(element(G.OWN9_6253, room9_49434))) {
return ({ const Value t94117 = ({ Value t94113; t94113 = ({ const Value t94114 = element(G.OWN9_6253, room9_49434); const Value t94115 = get(t94114, NM(2191), SITE(60458)); if (t94115.none()) goto L94112; ({ const Value t94116[] = {q2_49435, s2_49437, L5_49438}; call(t94115, t94114, t94116, uint32_t(3)); }); }); L94112: t94113; }); truthy(t94117) ? t94117 : Value(object()); });
}
if (equal(room9_49434, TX(3158))) {
return made(SHAPE(1152), {Value(Jmod(num(add(({ const Value t94118[] = {w_49436}; call(G.monthOf_5672, undefined, t94118, uint32_t(1)); }), Value(11.0))), 12.0)), Value(Jmod(num(s2_49437), 9.0)), ({ Value t94119 = listed({TX(4145), TX(4839), TX(4840), TX(4841), TX(4842)}); element(t94119, Jmod(num(s2_49437), 5.0)); }), Value((((3.0 - Jmod(num(s2_49437), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_49437), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t94120[] = {Value((num(s2_49437) / 14.0))}; call(G.clamp53_6295, undefined, t94120, uint32_t(1)); })}), ((Jmod(num(s2_49437), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_49437), 6.0) == 3.0) ? TX(3020) : Value(true))), Value((Jmod(num(s2_49437), 6.0) == 4.0)), Value((Jmod(num(s2_49437), 4.0) == 3.0)), ((Jmod(num(s2_49437), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_49437), 40.0) < 6.0) ? made(SHAPE(1153), {Value(0.0), Value(1.0)}) : made(SHAPE(1154), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_49437), 20.0) == 19.0) ? TX(4126) : TX(4843))});
}
return made(SHAPE(1155), {Value((7.0 + std::floor((num(s2_49437) * 1.6)))), ({ const Value t94121[] = {add(Value(0.05), L5_49438)}; call(G.clamp53_6295, undefined, t94121, uint32_t(1)); }), ({ const Value t94122[] = {Value((0.15 + (num(L5_49438) * 0.85)))}; call(G.clamp53_6295, undefined, t94122, uint32_t(1)); })});
}
// function 184786
Value w6678(const Call& c) { (void)c;     Value q2_49568 = c[0]; 
return element(q2_49568, 1.0);
}
// party 185177
Value f6746(Value c2_49840, Value d_49841) { Globals& G = *now_; 
const Value t94799 = c2_49840; needObject(t94799); Value P15_49842 = get(t94799, NM(876), SITE(60983)); Value G23_49843 = get(t94799, NM(703), SITE(60984)); Value a2_49844 = ({ const Value t94800[] = {P15_49842, Value(2.2)}; call(G.spot6_6390, undefined, t94800, uint32_t(2)); }); double tall2_49845 = (((less(get(G23_49843, NM(2418), SITE(60985)), Value(1.3), 1) || less(get(G23_49843, NM(227), SITE(60986)), Value(1.6), 1)) || equal(get(G23_49843, NM(227), SITE(60987)), Value(true))) ? 0.0 : 1.0); double len3_49846 = 13.8; double A3_49847 = 5.3; double B14_49848 = 8.3; Value table11_49849 = add(a2_49844, Value(0.98)); Value view10_49850 = listed({Value((num(add(add(get(G23_49843, NM(394), SITE(60988)), a2_49844), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(1043), {Value(len3_49846), listed({Value(A3_49847), Value(B14_49848)}), Value(function(w6747, "view", 1, {Value(A3_49847), Value(B14_49848), P15_49842, view10_49850}, 2)), listed({listed({Value(0.6), TX(3158), TX(4902)}), listed({Value(2.2), TX(3160), TX(4909)}), listed({Value((B14_49848 + 0.8)), TX(3159), TX(4910)})}), listed({listed({Value(0.2), TX(4897), Value((-2.0))}), listed({Value((B14_49848 + 0.9)), TX(1657), Value(3.0), Value(0.7), Value((B14_49848 + 3.0))}), listed({Value(11.8), TX(1180), Value(0.0), Value(0.6)})}), Value(function(w6748, "at", 1, {Value(B14_49848), G23_49843, Value(tall2_49845), a2_49844, Value(A3_49847), table11_49849, P15_49842, d_49841}, 0))});
}
// screenful 195647
Value f6857() { Globals& G = *now_; 
Value k_50277 = (truthy(call(G.away2_7096, undefined, nullptr, uint32_t(0))) ? TX(2) : call(G.muchKey_6980, undefined, nullptr, uint32_t(0))); Value n3_50278 = (truthy(k_50277) ? element(get(G.S43_6782, NM(233), SITE(62163)), k_50277) : Value(0.0)); Value hands2_50279 = ({ const Value t96057 = get(G.body2_6756, NM(18), SITE(62164)); ({ const Value t96058[] = {TX(5058)}; invoke(t96057, NM(2096), SITE(62165), t96058, uint32_t(1)); }); }); Value see3_50280 = (truthy(({ const bool t96059 = !truthy(k_50277); t96059 ? Value(t96059) : hands2_50279; })) ? Value(0.0) : (equal(n3_50278, Value(3.0)) ? Value(2.0) : get(get(G.S43_6782, NM(2576), SITE(62166)), NM(1095), SITE(62167)))); Value veil4_50281 = ({ const Value t96066 = ({ const Value t96063 = ({ const bool t96060 = ((equal(see3_50280, Value(2.0)) && (equal(n3_50278, Value(1.0)) || equal(n3_50278, Value(2.0)))) && equal(get(get(G.S43_6782, NM(2576), SITE(62168)), NM(2577), SITE(62169)), Value(1.0))); !t96060 ? Value(t96060) : get(G.tallScreen_6997, NM(2578), SITE(62170)); }); !truthy(t96063) ? t96063 : Value(!truthy(({ const Value t96061 = get(G.body2_6756, NM(18), SITE(62171)); ({ const Value t96062[] = {TX(5115)}; invoke(t96061, NM(2096), SITE(62172), t96062, uint32_t(1)); }); }))); }); !truthy(t96066) ? t96066 : Value(!truthy(({ const Value t96064 = get(G.body2_6756, NM(18), SITE(62173)); ({ const Value t96065[] = {TX(5116)}; invoke(t96064, NM(2096), SITE(62174), t96065, uint32_t(1)); }); }))); }); bool bare6_50282 = (equal(see3_50280, Value(2.0)) && !truthy(veil4_50281)); Value more8_50283 = ({ const Value t96070 = ({ const bool t96067 = (!truthy(n3_50278) && bare6_50282); !t96067 ? Value(t96067) : get(G.tallScreen_6997, NM(2578), SITE(62175)); }); !truthy(t96070) ? t96070 : ({ const Value t96068 = get(G.body2_6756, NM(18), SITE(62176)); ({ const Value t96069[] = {TX(5116)}; invoke(t96068, NM(2096), SITE(62177), t96069, uint32_t(1)); }); }); }); Value at19_50284 = add(add(add(add(add(add(add(n3_50278, TX(254)), see3_50280), TX(254)), k_50277), Value(bare6_50282)), veil4_50281), more8_50283);
{
(void)({ const Value t96071 = get(G.body2_6756, NM(18), SITE(62178)); ({ const Value t96072[] = {TX(5117), Value(equal(get(G.S43_6782, NM(495), SITE(62179)), Value(12.0)))}; invoke(t96071, NM(19), SITE(62180), t96072, uint32_t(2)); }); });
if (({ bool t96075 = equal(get(G.S43_6782, NM(495), SITE(62181)), Value(15.0)); !equal(Value(t96075), ({ const Value t96073 = get(G.body2_6756, NM(18), SITE(62182)); ({ const Value t96074[] = {TX(5118)}; invoke(t96073, NM(2096), SITE(62183), t96074, uint32_t(1)); }); })); })) {
{
(void)({ const Value t96076 = get(G.body2_6756, NM(18), SITE(62184)); ({ const Value t96077[] = {TX(5118), Value(equal(get(G.S43_6782, NM(495), SITE(62185)), Value(15.0)))}; invoke(t96076, NM(19), SITE(62186), t96077, uint32_t(2)); }); });
(void)({ Value t96080 = G.tour_7099; ({ const double t96079 = ({ const double t96078 = 0.0; set(G.strip5_6774, NM(1823), Value(t96078), SITE(62187)); t96078; }); set(t96080, NM(1823), Value(t96079), SITE(62188)); t96079; }); });
(void)({ Value t96083 = get(G.mini_6770, NM(103), SITE(62191)); ({ const bool t96082 = ({ const bool t96081 = true; set(get(G.tach_6768, NM(103), SITE(62189)), NM(2579), Value(t96081), SITE(62190)); t96081; }); set(t96083, NM(2579), Value(t96082), SITE(62192)); t96082; }); });
}
}
Value r4_50285 = ({ const bool t96085 = ((less(global(NM(10), SITE(62193)), Value(520.0), 2) && !equal(get(G.S43_6782, NM(603), SITE(62194)), TX(2385))) && !truthy(call(G.away2_7096, undefined, nullptr, uint32_t(0)))); !t96085 ? Value(t96085) : ({ const Value t96084 = hands2_50279; truthy(t96084) ? t96084 : Value((bare6_50282 && less(n3_50278, Value(3.0), 0))); }); });
if (!equal(r4_50285, ({ const Value t96086 = get(G.body2_6756, NM(18), SITE(62195)); ({ const Value t96087[] = {TX(5119)}; invoke(t96086, NM(2096), SITE(62196), t96087, uint32_t(1)); }); }))) {
{
(void)({ const Value t96088 = get(G.body2_6756, NM(18), SITE(62197)); ({ const Value t96089[] = {TX(5119), Value(!!truthy(r4_50285))}; invoke(t96088, NM(19), SITE(62198), t96089, uint32_t(2)); }); });
(void)({ Value t96092 = G.tour_7099; ({ const double t96091 = ({ const double t96090 = 0.0; set(G.strip5_6774, NM(1823), Value(t96090), SITE(62199)); t96090; }); set(t96092, NM(1823), Value(t96091), SITE(62200)); t96091; }); });
(void)({ Value t96095 = get(G.mini_6770, NM(103), SITE(62203)); ({ const bool t96094 = ({ const bool t96093 = true; set(get(G.tach_6768, NM(103), SITE(62201)), NM(2579), Value(t96093), SITE(62202)); t96093; }); set(t96095, NM(2579), Value(t96094), SITE(62204)); t96094; }); });
}
}
}
if (equal(get(G.screenful_8490, NM(81), SITE(62205)), at19_50284)) {
return undefined;
}
(void)({ const Value t96096 = at19_50284; set(G.screenful_8490, NM(81), t96096, SITE(62206)); t96096; });
(void)({ const Value t96097 = more8_50283; set(G.HUD_71, NM(147), t96097, SITE(62207)); t96097; });
(void)({ Value t96099 = G.HUD_71; ({ const Value t96098 = (truthy(more8_50283) ? Value(1.0) : n3_50278); set(t96099, NM(551), t96098, SITE(62208)); t96098; }); });
(void)({ Value t96101 = get(G.body2_6756, NM(105), SITE(62210)); ({ const Value t96100 = get(G.HUD_71, NM(551), SITE(62209)); set(t96101, NM(2580), t96100, SITE(62211)); t96100; }); });
(void)({ const Value t96102 = see3_50280; set(get(G.body2_6756, NM(105), SITE(62212)), NM(1443), t96102, SITE(62213)); t96102; });
(void)({ const Value t96103 = get(G.body2_6756, NM(18), SITE(62214)); ({ const Value t96104[] = {TX(1949), Value(!!bare6_50282)}; invoke(t96103, NM(19), SITE(62215), t96104, uint32_t(2)); }); });
(void)({ const Value t96105 = get(G.body2_6756, NM(18), SITE(62216)); ({ const Value t96106[] = {TX(2594), Value(!!truthy(veil4_50281))}; invoke(t96105, NM(19), SITE(62217), t96106, uint32_t(2)); }); });
(void)({ const Value t96107 = get(G.body2_6756, NM(18), SITE(62218)); ({ const Value t96108[] = {TX(5120), Value(!!truthy(get(G.HUD_71, NM(539), SITE(62219))))}; invoke(t96107, NM(19), SITE(62220), t96108, uint32_t(2)); }); });
(void)({ const Value t96109 = get(G.body2_6756, NM(18), SITE(62221)); ({ const Value t96110[] = {TX(3015), Value(!!(bare6_50282 && equal(see3_50280, Value(2.0))))}; invoke(t96109, NM(19), SITE(62222), t96110, uint32_t(2)); }); });
(void)({ Value t96113 = get(({ const Value t96111[] = {TX(5121)}; call(G.__6755, undefined, t96111, uint32_t(1)); }), NM(2581), SITE(62223)); ({ const Value t96112 = element(G.MUCH_6979, n3_50278); set(t96113, NM(109), t96112, SITE(62224)); t96112; }); });
(void)({ const Value t96115 = ({ const Value t96114[] = {TX(5121)}; call(G.__6755, undefined, t96114, uint32_t(1)); }); ({ const Value t96116[] = {TX(64), add(TX(5122), element(G.MUCH_6979, n3_50278))}; invoke(t96115, NM(106), SITE(62225), t96116, uint32_t(2)); }); });
(void)({ Value t96119 = G.tour_7099; ({ const double t96118 = ({ const double t96117 = 0.0; set(G.strip5_6774, NM(1823), Value(t96117), SITE(62226)); t96117; }); set(t96119, NM(1823), Value(t96118), SITE(62227)); t96118; }); });
(void)({ Value t96122 = get(G.mini_6770, NM(103), SITE(62230)); ({ const bool t96121 = ({ const bool t96120 = true; set(get(G.tach_6768, NM(103), SITE(62228)), NM(2579), Value(t96120), SITE(62229)); t96120; }); set(t96122, NM(2579), Value(t96121), SITE(62231)); t96121; }); });
return undefined;
}
Value w6857(const Call& c) { (void)c;  return Value(f6857()); }
// getContext 10
Value w6933(const Call& c) { (void)c;      
return null;
}
// constructor 160
Value w6969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t97978 = c[0]; if (t97978.undef()) t97978 = Value(3.0); Value most2_50575 = t97978; Value t97979 = c[1]; if (t97979.undef()) t97979 = Value(1.7); Value least_50576 = t97979; Value t97980 = c[2]; if (t97980.undef()) t97980 = most2_50575; Value roll6_50577 = t97980; 
(void)({ const Value t97981 = most2_50575; set(self, NM(13), t97981, SITE(64266)); t97981; });
(void)({ const Value t97982 = least_50576; set(self, NM(1671), t97982, SITE(64267)); t97982; });
(void)({ const Value t97983 = roll6_50577; set(self, NM(374), t97983, SITE(64268)); t97983; });
(void)({ const Value t97984 = most2_50575; set(self, NM(3), t97984, SITE(64269)); t97984; });
(void)({ const double t97985 = 1.0; set(self, NM(152), Value(t97985), SITE(64270)); t97985; });
(void)({ const double t97986 = 0.0; set(self, NM(1158), Value(t97986), SITE(64271)); t97986; });
(void)({ const double t97987 = 0.0; set(self, NM(802), Value(t97987), SITE(64272)); t97987; });
(void)({ const double t97988 = 0.0; set(self, NM(989), Value(t97988), SITE(64273)); t97988; });
(void)({ const double t97989 = 8.0; set(self, NM(1074), Value(t97989), SITE(64274)); t97989; });
(void)({ const double t97990 = 16.0; set(self, NM(2683), Value(t97990), SITE(64275)); t97990; });
(void)({ const double t97991 = 0.0; set(self, NM(433), Value(t97991), SITE(64276)); t97991; });
(void)({ const double t97992 = 1000000000.0; set(self, NM(145), Value(t97992), SITE(64277)); t97992; });
(void)({ const double t97993 = 0.0; set(self, NM(1290), Value(t97993), SITE(64278)); t97993; });
(void)({ const bool t97994 = false; set(self, NM(2684), Value(t97994), SITE(64279)); t97994; });
(void)({ const bool t97995 = false; set(self, NM(2685), Value(t97995), SITE(64280)); t97995; });
(void)({ const double t97996 = 0.0; set(self, NM(723), Value(t97996), SITE(64281)); t97996; });
(void)({ const double t97997 = 0.0; set(self, NM(1240), Value(t97997), SITE(64282)); t97997; });
(void)({ const Value t97998 = null; set(self, NM(1309), t97998, SITE(64283)); t97998; });
(void)({ const double t97999 = 0.0; set(self, NM(2686), Value(t97999), SITE(64284)); t97999; });
(void)({ const double t98000 = 0.0; set(self, NM(1768), Value(t98000), SITE(64285)); t98000; });
(void)({ const double t98001 = 0.0; set(self, NM(126), Value(t98001), SITE(64286)); t98001; });
return self;
}
// read 543
Value w7000(const Call& c) { Globals& G = *now_; (void)c;     const Value t98395 = listOf(c[0]); Value k_50675 = element(t98395, 0.0); Value name_50676 = element(t98395, 1.0); Value unit5_50677 = element(t98395, 2.0); Value dec_50678 = element(t98395, 3.0); Value top3_50679 = element(t98395, 4.0); Value t98396 = element(t98395, 5.0); if (t98396.undef()) t98396 = Value(0.0); Value warn_50680 = t98396; Value t98397 = element(t98395, 6.0); if (t98397.undef()) t98397 = Value(0.0); Value alarm_50681 = t98397; Value t98398 = element(t98395, 7.0); if (t98398.undef()) t98398 = Value(0.0); Value low9_50682 = t98398; Value t98399 = element(t98395, 8.0); if (t98399.undef()) t98399 = Value(1.0); Value mul3_50683 = t98399; 
if (!truthy(element(get(G.U_21, NM(806), SITE(64718)), unit5_50677))) {
return listed({k_50675, name_50676, unit5_50677, dec_50678, top3_50679, warn_50680, alarm_50681, low9_50682, mul3_50683, Value(0.0)});
}

return listed({k_50675, name_50676, ({ const Value t98400 = G.U_21; ({ const Value t98401[] = {unit5_50677}; invoke(t98400, NM(91), SITE(64719), t98401, uint32_t(1)); }); }), ({ const Value t98402 = G.U_21; ({ const Value t98403[] = {unit5_50677, dec_50678}; invoke(t98402, NM(2679), SITE(64720), t98403, uint32_t(2)); }); }), f7001(top3_50679, unit5_50677), ({ const Value t98404 = warn_50680; !truthy(t98404) ? t98404 : f7001(warn_50680, unit5_50677); }), ({ const Value t98405 = alarm_50681; !truthy(t98405) ? t98405 : f7001(alarm_50681, unit5_50677); }), (truthy(({ const Value t98406 = low9_50682; truthy(t98406) ? t98406 : element(element(get(G.U_21, NM(806), SITE(64721)), unit5_50677), 2.0); })) ? f7001(low9_50682, unit5_50677) : Value(0.0)), Value((num(mul3_50683) * num(element(element(get(G.U_21, NM(806), SITE(64722)), unit5_50677), 0.0)))), ({ const Value t98407 = element(element(get(G.U_21, NM(806), SITE(64723)), unit5_50677), 2.0); truthy(t98407) ? t98407 : Value(0.0); })});
}
// shows 721
Value w7026(const Call& c) { Globals& G = *now_; (void)c;     Value k_50768 = c[0]; 
return Value((!(((equal(k_50768, TX(5438)) && !truthy(get(G.EYE_113, NM(680), SITE(64889)))) && equal(get(G.HUD_71, NM(551), SITE(64890)), Value(1.0))) && !truthy(get(G.HUD_71, NM(147), SITE(64891)))) && ({ Value t98571 = ({ const Value t98569 = element(({ Value t98568 = G.SHOWN_80; element(t98568, (truthy(get(G.EYE_113, NM(680), SITE(64892))) ? TX(3355) : TX(3062))); }), k_50768); !t98569.none() ? t98569 : Value((-1.0)); }); less(t98571, (truthy(({ const Value t98570 = get(G.HUD_71, NM(147), SITE(64894)); !truthy(t98570) ? t98570 : Value(less(global(NM(10), SITE(64895)), Value(680.0), 1)); })) ? Value(0.0) : get(G.HUD_71, NM(551), SITE(64893))), 3); })));
}
// eights 906
Value w7063(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t98878 = ({ const Value t98875 = ({ const Value t98874 = ({ const bool t98873 = (!truthy(get(G.EYE_113, NM(680), SITE(65096))) && !truthy(get(G.HUD_71, NM(551), SITE(65097)))); !t98873 ? Value(t98873) : get(G.low_68, NM(2578), SITE(65098)); }); !truthy(t98874) ? t98874 : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98875) ? t98875 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); !truthy(t98878) ? t98878 : Value(!truthy(({ const Value t98876 = get(get(global(NM(5), SITE(65099)), NM(6), SITE(65100)), NM(18), SITE(65101)); ({ const Value t98877[] = {TX(5116)}; invoke(t98876, NM(2096), SITE(65102), t98877, uint32_t(1)); }); }))); })) ? get(G.HUD_71, NM(667), SITE(65095)) : Value(0.0));
}
// constructor 938
Value w7071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50938 = c[0]; 
(void)({ const Value t98910 = ({ const Value t98909[] = {el2_50938}; construct(G.Surface_53, t98909, uint32_t(1)); }); set(self, NM(103), t98910, SITE(65139)); t98910; });
(void)({ const Value t98911 = null; set(self, NM(2536), t98911, SITE(65140)); t98911; });
(void)({ const Value t98912 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t98912, SITE(65141)); t98912; });
return self;
}
// at19 1510
Value f7163(Value v_51391, Value km_51392, Value clamp65_51344, Value U2_51353) { 
return ({ const Value t99825[] = {Value(({ double t99827 = ({ Value t99826 = get(v_51391, NM(1992), SITE(65996)); (num(t99826) / (f7161(U2_51353) ? 1.609 : 1.0)); }); (t99827 / num(f7162(km_51392, U2_51353))); })), Value(0.0), Value(1.03)}; call(clamp65_51344, undefined, t99825, uint32_t(3)); });
}
// max 2823
Value w7267(const Call& c) { (void)c;     Value r4_52123 = c[0]; 
return Value((std::ceil(((num(r4_52123) * 1.1) / 1000.0)) * 1000.0));
}
// max 3363
Value w7317(const Call& c) { (void)c;     Value r4_52472 = c[0]; 
return Value((std::ceil(((num(r4_52472) * 1.05) / 1000.0)) * 1000.0));
}
// function 4313
Value w7354(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_52697 = c.fn->held_()[0];  Value k_52698 = c[0]; 
return Value(equal(get(element(G.DOOMED_131, k_52698), NM(1140), SITE(67937)), place9_52697));
}
// hand 4757
Value w7404(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53035 = c[0]; Value py2_53036 = c[1]; Value a2_53037 = c[2]; Value kind3_53038 = c[3]; Value L5_53039 = c[4]; Value w_53040 = c[5]; Value c2_53041 = c[6]; Value t103651 = c[7]; if (t103651.undef()) t103651 = Value(0.0); Value tail4_53042 = t103651; Value t103652 = c[8]; if (t103652.undef()) t103652 = Value(object()); Value o_53043 = t103652; 
Value x_53044 = get(self, NM(7), SITE(68264)); Value T6_53045 = tail4_53042; double h4_53046 = (num(w_53040) / 2.0);
(void)({ const Value t103653 = x_53044; invoke(t103653, NM(35), SITE(68265), nullptr, uint32_t(0)); });
(void)({ const Value t103654 = x_53044; ({ const Value t103655[] = {px3_53035, py2_53036}; invoke(t103654, NM(187), SITE(68266), t103655, uint32_t(2)); }); });
if ((!equal(kind3_53038, TX(4932)) && !truthy(get(o_53043, NM(212), SITE(68267))))) {
{
(void)({ const Value t103656 = x_53044; invoke(t103656, NM(35), SITE(68268), nullptr, uint32_t(0)); });
(void)({ const Value t103657 = x_53044; ({ const Value t103658[] = {Value(1.2), Value(2.2)}; invoke(t103657, NM(187), SITE(68269), t103658, uint32_t(2)); }); });
(void)({ const Value t103659 = x_53044; ({ const Value t103660[] = {a2_53037}; invoke(t103659, NM(279), SITE(68270), t103660, uint32_t(1)); }); });
(void)f7405(x_53044, kind3_53038, T6_53045, h4_53046, L5_53039, w_53040, o_53043);
(void)({ const Value t103661 = TX(4420); set(x_53044, NM(27), t103661, SITE(68271)); t103661; });
(void)({ const Value t103662 = x_53044; invoke(t103662, NM(204), SITE(68272), nullptr, uint32_t(0)); });
(void)({ const Value t103663 = x_53044; invoke(t103663, NM(40), SITE(68273), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103664 = x_53044; ({ const Value t103665[] = {a2_53037}; invoke(t103664, NM(279), SITE(68274), t103665, uint32_t(1)); }); });
if (truthy(get(o_53043, NM(524), SITE(68275)))) {
{
(void)({ const Value t103666 = x_53044; invoke(t103666, NM(35), SITE(68276), nullptr, uint32_t(0)); });
(void)({ const double t103667 = 0.22; set(x_53044, NM(30), Value(t103667), SITE(68277)); t103667; });
(void)({ const double t103668 = (num(w_53040) * 1.2); set(x_53044, NM(290), Value(t103668), SITE(68278)); t103668; });
(void)({ const Value t103669 = TX(225); set(x_53044, NM(303), t103669, SITE(68279)); t103669; });
(void)({ const Value t103670 = get(o_53043, NM(524), SITE(68280)); set(x_53044, NM(289), t103670, SITE(68281)); t103670; });
(void)f7405(x_53044, kind3_53038, T6_53045, h4_53046, L5_53039, w_53040, o_53043);
(void)({ const Value t103671 = x_53044; invoke(t103671, NM(291), SITE(68282), nullptr, uint32_t(0)); });
(void)({ const Value t103672 = x_53044; invoke(t103672, NM(40), SITE(68283), nullptr, uint32_t(0)); });
}
}
(void)f7405(x_53044, kind3_53038, T6_53045, h4_53046, L5_53039, w_53040, o_53043);
(void)({ const Value t103673 = c2_53041; set(x_53044, NM(27), t103673, SITE(68284)); t103673; });
(void)({ const Value t103674 = x_53044; invoke(t103674, NM(204), SITE(68285), nullptr, uint32_t(0)); });
(void)({ const Value t103675 = x_53044; invoke(t103675, NM(40), SITE(68286), nullptr, uint32_t(0)); });
return undefined;
}
// water 5006
Value w7444(const Call& c) { (void)c;     Value t_53234 = c[0]; 
return Value(((num(({ const Value t104046 = get(t_53234, NM(2709), SITE(68533)); !t104046.none() ? t104046 : Value(20.0); })) - 20.0) / 110.0));
}
// X 5699
Value w7495(const Call& c) { (void)c;     Value f3_53505 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_53505))));
}
// live 6034
Value w7522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53655 = c[0]; Value S44_53656 = c[1]; Value D11_53657 = c[2]; Value v_53658 = c[3]; 
Value f3_53659 = ({ const Value t105592[] = {Value(({ Value t105593 = get(v_53658, NM(0), SITE(69505)); (num(t105593) / num(get(S44_53656, NM(130), SITE(69506)))); }))}; call(G.clamp2_136, undefined, t105592, uint32_t(1)); }); double R6_53660 = ({ Value t105594 = get(S44_53656, NM(24), SITE(69507)); (num(t105594) / num(get(S44_53656, NM(130), SITE(69508)))); });
for (Walk t105595(listed({Value((-1.0)), Value(1.0)})); t105595.next();) { Value m3_53662 = t105595.now();
{
(void)({ const Value t105596 = self; ({ const Value t105597[] = {p_53655, m3_53662, Value(0.0), Value(Jmin(num(f3_53659), R6_53660)), (({ Value t105598 = get(v_53658, NM(0), SITE(69509)); less(t105598, Value((num(get(S44_53656, NM(24), SITE(69510))) * 0.92)), 1); }) ? TX(6465) : TX(6466))}; invoke(t105596, NM(390), SITE(69511), t105597, uint32_t(5)); }); });
if (less(f3_53659, Value(R6_53660), 1)) {
(void)({ const Value t105599 = self; ({ const Value t105600[] = {p_53655, m3_53662, Value(R6_53660), f3_53659, TX(6366)}; invoke(t105599, NM(390), SITE(69512), t105600, uint32_t(5)); }); });
}
const Value t105603 = listOf(({ const Value t105601 = self; ({ const Value t105602[] = {f3_53659, m3_53662}; invoke(t105601, NM(81), SITE(69513), t105602, uint32_t(2)); }); })); Value a2_53663 = element(t105603, 0.0); Value b_53664 = element(t105603, 1.0);
(void)({ const Value t105604 = p_53655; ({ const Value t105605[] = {TX(309), Value(2.0), a2_53663, b_53664, add(a2_53663, Value((num(m3_53662) * 5.0))), ({ Value t105606 = add(b_53664, Value(7.0)); add(t105606, Value((num(f3_53659) * 20.0))); })}; invoke(t105604, NM(49), SITE(69514), t105605, uint32_t(6)); }); });
}
}
(void)({ const Value t105607 = p_53655; ({ const Value t105608[] = {get(v_53658, NM(38), SITE(69515)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t105609 = v_53658; ({ const Value t105610[] = {TX(6467), TX(6468)}; invoke(t105609, NM(190), SITE(69516), t105610, uint32_t(2)); }); }), made(SHAPE(1346), {Value(600.0), Value(50.0)})}; invoke(t105607, NM(39), SITE(69517), t105608, uint32_t(6)); }); });
(void)({ const Value t105611[] = {p_53655, get(v_53658, NM(1114), SITE(69518)), Value(0.0), Value((-30.0)), Value(46.0), TX(309), Value(72.0)}; call(G.num2_173, undefined, t105611, uint32_t(7)); });
(void)({ const Value t105612 = p_53655; ({ const Value t105613[] = {get(v_53658, NM(2754), SITE(69519)), Value(0.0), Value(1.0), Value(9.6), TX(6469)}; invoke(t105612, NM(39), SITE(69520), t105613, uint32_t(5)); }); });
Value t_53661 = get(v_53658, NM(174), SITE(69521));
for (Walk t105614(listed({listed({Value((-1.0)), ({ const Value t105616[] = {t_53661, D11_53657}; call(G.fuel_157, undefined, t105616, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t105617[] = {t_53661}; call(G.water_156, undefined, t105617, uint32_t(1)); }), Value(less(get(t_53661, NM(2709), SITE(69522)), Value(108.0), 1))})})); t105614.next();) { const Value t105615 = listOf(t105614.now()); Value q2_53665 = element(t105615, 0.0); Value a2_53666 = element(t105615, 1.0); Value hot3_53667 = element(t105615, 2.0);
{ double i_53668 = 0.0;
for (; (i_53668 < 6.0); (i_53668 = (i_53668 + 1.0))) {
(void)({ const Value t105619 = p_53655; ({ const Value t105620[] = {Value(({ double t105623 = ({ double t105622 = ((num(q2_53665) * 92.0) - 9.0); (t105622 + ({ double t105621 = (5.0 - i_53668); (t105621 * (less(q2_53665, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t105623 + (less(q2_53665, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_53668 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_53668 / 6.0)), a2_53666, 0) ? (truthy(hot3_53667) ? TX(317) : TX(6466)) : TX(6470))}; invoke(t105619, NM(120), SITE(69523), t105620, uint32_t(5)); }); });
} }
}
return undefined;
}
// live 6729
Value w7604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53992 = c[0]; Value S44_53993 = c[1]; Value D11_53994 = c[2]; Value v_53995 = c[3]; 
(void)({ const Value t106618[] = {Value(38.0), Value(function(w7605, "", 2, {v_53995, S44_53993, p_53992, self}, 2))}; call(G.rowOf_175, undefined, t106618, uint32_t(2)); });
(void)({ const Value t106619 = p_53992; ({ const Value t106620[] = {get(v_53995, NM(1114), SITE(70180)), Value((-2.0)), Value(5.0), Value(38.0), TX(6646), TX(6647), made(SHAPE(1302), {Value(3.0), Value(78.0)})}; invoke(t106619, NM(343), SITE(70181), t106620, uint32_t(7)); }); });
(void)({ const Value t106621 = p_53992; ({ const Value t106622[] = {get(v_53995, NM(2754), SITE(70182)), Value(54.0), Value(18.0), Value(9.0), TX(6648), made(SHAPE(1301), {Value(24.0)})}; invoke(t106621, NM(39), SITE(70183), t106622, uint32_t(6)); }); });
(void)({ const Value t106623 = p_53992; ({ const Value t106624[] = {get(v_53995, NM(38), SITE(70184)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t106625 = v_53995; ({ const Value t106626[] = {TX(6646), TX(6649)}; invoke(t106625, NM(190), SITE(70185), t106626, uint32_t(2)); }); }), TX(6647)}; invoke(t106623, NM(343), SITE(70186), t106624, uint32_t(6)); }); });
Value f3_53996 = (truthy(get(v_53995, NM(72), SITE(70189))) ? Value(1.0) : (truthy(get(v_53995, NM(220), SITE(70188))) ? ({ const Value t106627[] = {get(v_53995, NM(174), SITE(70187)), D11_53994}; call(G.fuel_157, undefined, t106627, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t106628 = p_53992; ({ const Value t106629[] = {TX(5490), Value(108.0), Value((-8.0)), Value(8.4), TX(6648)}; invoke(t106628, NM(39), SITE(70190), t106629, uint32_t(5)); }); });
(void)({ const Value t106630[] = {Value(8.0), Value(function(w7606, "", 2, {p_53992, f3_53996}, 2))}; call(G.rowOf_175, undefined, t106630, uint32_t(2)); });
return undefined;
}
// lights 7405
Value w7662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54351 = c[0]; Value L5_54352 = c[1]; Value kind3_54353 = c[2]; Value D11_54354 = c[3]; Value f3_54355 = c[4]; Value now4_54356 = c[5]; Value flash4_54357 = c[6]; Value on14_54358 = c[7]; 
Value one11_54359 = ({ Value t107568; t107568 = ({ const Value t107569 = get(L5_54352, NM(2780), SITE(71176)); if (t107569.none()) goto L107567; element(t107569, 0.0); }); L107567: t107568; }); Value own9_54360 = (truthy(({ Value t107574; t107574 = ({ const Value t107575 = one11_54359; if (t107575.none()) goto L107573; get(t107575, NM(61), SITE(71183)); }); L107573: t107574; })) ? get(one11_54359, NM(302), SITE(71177)) : (truthy(one11_54359) ? ({ Value t107572 = get(one11_54359, NM(7), SITE(71178)); add(t107572, Value(({ Value t107571 = ({ const Value t107570 = get(get(self, NM(846), SITE(71179)), NM(7), SITE(71180)); truthy(t107570) ? t107570 : Value(0.0); }); (num(t107571) * num(get(L5_54352, NM(152), SITE(71181)))); }))); }) : get(L5_54352, NM(331), SITE(71182)))); Value R6_54361 = (truthy(get(L5_54352, NM(802), SITE(71191))) ? get(L5_54352, NM(295), SITE(71184)) : (truthy(get(self, NM(991), SITE(71190))) ? Value(({ double t107576 = (num(get(L5_54352, NM(997), SITE(71185))) / 2.0); Jmin(t107576, num(get(L5_54352, NM(295), SITE(71186)))); })) : (truthy(get(self, NM(294), SITE(71189))) ? get(L5_54352, NM(295), SITE(71187)) : Value((num(get(L5_54352, NM(295), SITE(71188))) - 52.0))))); double off3_54362 = (num(own9_54360) - num(get(L5_54352, NM(331), SITE(71192)))); Value cx_54363 = ({ Value t107577 = get(L5_54352, NM(331), SITE(71193)); add(t107577, Value(((std::fabs(off3_54362) <= Jmax(0.0, (num(R6_54361) - 34.0))) ? off3_54362 : 0.0))); }); double W9_54364 = ({ double t107579 = Jmin(((num(R6_54361) - std::fabs((num(cx_54363) - num(get(L5_54352, NM(331), SITE(71194)))))) * 2.0), 230.0); (t107579 - (truthy(({ const Value t107578 = get(self, NM(991), SITE(71195)); truthy(t107578) ? t107578 : get(self, NM(294), SITE(71196)); })) ? 12.0 : 0.0)); }); Value y_54365 = ({ Value t107584 = get(L5_54352, NM(13), SITE(71197)); add(t107584, Value((truthy(({ const Value t107583 = ({ Value t107581; t107581 = ({ const Value t107582 = get(L5_54352, NM(802), SITE(71198)); if (t107582.none()) goto L107580; get(t107582, NM(145), SITE(71199)); }); L107580: t107581; }); !truthy(t107583) ? t107583 : Value(equal(kind3_54353, TX(1781))); })) ? 8.0 : 7.0))); });
if (!truthy(on14_54358)) {
{
(void)(f3_54355 = Value(0.0));
(void)(now4_54356 = Value(false));
}
}
Value bed3_54367 = Value(function(w7664, "bed3", 2, {x_54351, cx_54363, y_54365, self}, 2));
if (equal(kind3_54353, TX(1781))) {
{
(void)({ const Value t107585[] = {Value(8.0), Value(8.0)}; call(bed3_54367, undefined, t107585, uint32_t(2)); });
(void)({ double t107591 = (truthy(({ Value t107587; t107587 = ({ const Value t107588 = get(L5_54352, NM(802), SITE(71200)); if (t107588.none()) goto L107586; get(t107588, NM(145), SITE(71201)); }); L107586: t107587; })) ? 3.5 : 5.0); f7663(cx_54363, t107591, TX(5496), ({ const Value t107590 = ({ const Value t107589 = now4_54356; !truthy(t107589) ? t107589 : flash4_54357; }); truthy(t107590) ? t107590 : Value(less(f3_54355, Value(1.0), 3)); }), x_54351, y_54365); });
return undefined;
}
}
if (equal(kind3_54353, TX(2161))) {
{
const Value t107593 = listOf(({ const Value t107592 = get(D11_54354, NM(98), SITE(71202)); truthy(t107592) ? t107592 : listed({TX(5496), Value(5.0)}); })); Value c2_54378 = element(t107593, 0.0); Value n4_54379 = element(t107593, 1.0); double g2_54380 = ({ double t107594 = (less(n4_54379, Value(6.0), 1) ? 14.0 : 20.0); Jmin(t107594, (W9_54364 / num(n4_54379))); });
(void)({ const Value t107595[] = {Value((((num(n4_54379) * g2_54380) / 2.0) + 1.0)), Value(7.0)}; call(bed3_54367, undefined, t107595, uint32_t(2)); });
{ double i_54381 = 0.0;
for (; less(Value(i_54381), n4_54379, 0); (i_54381 = (i_54381 + 1.0))) {
(void)({ Value t107599 = add(cx_54363, Value((({ double t107597 = i_54381; (t107597 - ((num(n4_54379) - 1.0) / 2.0)); }) * g2_54380))); f7663(t107599, Jmin(4.0, (g2_54380 * 0.31)), c2_54378, (truthy(now4_54356) ? flash4_54357 : Value(({ Value t107598 = f3_54355; less(t107598, Value(((i_54381 + 0.5) / num(n4_54379))), 1); }))), x_54351, y_54365); });
} }
return undefined;
}
}
if (equal(kind3_54353, TX(5355))) {
{
double n4_54382 = 13.0; double g2_54383 = Jmin(14.0, (W9_54364 / n4_54382));
(void)({ const Value t107600[] = {Value((((n4_54382 * g2_54383) / 2.0) + 1.0)), Value(7.0)}; call(bed3_54367, undefined, t107600, uint32_t(2)); });
{ double i_54384 = 0.0;
for (; (i_54384 < n4_54382); (i_54384 = (i_54384 + 1.0))) {
{
double e_54385 = (({ double t107602 = i_54384; Jmin(t107602, ((n4_54382 - 1.0) - i_54384)); }) / 6.0);
(void)({ Value t107603 = add(cx_54363, Value(((i_54384 - 6.0) * g2_54383))); Value t107604 = (truthy(now4_54356) ? TX(6710) : ((e_54385 < 0.34) ? TX(6254) : ((e_54385 < 0.67) ? TX(6711) : TX(5496)))); f7663(t107603, Jmin(3.6, (g2_54383 * 0.31)), t107604, (truthy(now4_54356) ? flash4_54357 : Value(less(f3_54355, Value(((e_54385 * 0.92) + 0.05)), 1))), x_54351, y_54365); });
}
} }
return undefined;
}
}
double n3_54368 = 15.0; double g_54369 = 3.0; double w_54370 = ((W9_54364 - (g_54369 * (n3_54368 - 1.0))) / n3_54368); double lit8_54371 = Jround((num(f3_54355) * n3_54368));
(void)({ const Value t107605[] = {Value(((W9_54364 / 2.0) + 5.0)), Value(7.0)}; call(bed3_54367, undefined, t107605, uint32_t(2)); });
{ double i_54386 = 0.0;
for (; (i_54386 < n3_54368); (i_54386 = (i_54386 + 1.0))) {
{
(void)({ const Value t107607 = (truthy(now4_54356) ? (truthy(flash4_54357) ? TX(6712) : get(G.C_30, NM(1114), SITE(71203))) : ((i_54386 < lit8_54371) ? ((i_54386 < 6.0) ? get(G.C_30, NM(2027), SITE(71204)) : ((i_54386 < 11.0) ? get(G.C_30, NM(32), SITE(71205)) : get(G.C_30, NM(24), SITE(71206)))) : TX(6713))); set(x_54351, NM(27), t107607, SITE(71207)); t107607; });
(void)({ const Value t107608 = x_54351; ({ const Value t107609[] = {Value(({ double t107610 = (num(cx_54363) - (W9_54364 / 2.0)); (t107610 + (i_54386 * (w_54370 + g_54369))); })), Value((num(y_54365) - 4.0)), Value(w_54370), Value(8.0)}; invoke(t107608, NM(46), SITE(71208), t107609, uint32_t(4)); }); });
}
} }
return undefined;
}
// icon 7544
Value w7690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_54455 = c[0]; Value x_54456 = c[1]; Value y_54457 = c[2]; Value h4_54458 = c[3]; Value c2_54459 = c[4]; 
if (((num(h4_54458) * num(get(self, NM(2788), SITE(71276)))) < 6.5)) {
return undefined;
}
(void)({ Value t107719 = get(self, NM(7), SITE(71279)); ({ const Value t107718 = ({ const Value t107717 = TX(225); set(get(self, NM(7), SITE(71277)), NM(303), t107717, SITE(71278)); t107717; }); set(t107719, NM(325), t107718, SITE(71280)); t107718; }); });
(void)({ const Value t107720 = c2_54459; set(get(self, NM(7), SITE(71281)), NM(289), t107720, SITE(71282)); t107720; });
(void)({ Value t107723 = get(self, NM(7), SITE(71284)); ({ const double t107722 = ({ double t107721 = (num(h4_54458) * 0.1); Jmax(t107721, (0.7 / num(get(self, NM(2788), SITE(71283))))); }); set(t107723, NM(290), Value(t107722), SITE(71285)); t107722; }); });
(void)({ const Value t107724 = G.icons_145; const Value t107725 = element(t107724, k_54455); ({ const Value t107726[] = {self, x_54456, y_54457, h4_54458, c2_54459, Value(({ double t107727 = (num(h4_54458) * 0.1); Jmax(t107727, (0.7 / num(get(self, NM(2788), SITE(71286))))); }))}; call(t107725, t107724, t107726, uint32_t(6)); }); });
(void)({ const Value t107728 = TX(241); set(get(self, NM(7), SITE(71287)), NM(325), t107728, SITE(71288)); t107728; });
(void)({ const Value t107729 = TX(1789); set(get(self, NM(7), SITE(71289)), NM(303), t107729, SITE(71290)); t107729; });
return undefined;
}
// on 7762
Value w7710(const Call& c) { Globals& G = *now_; (void)c;     Value p_54551 = c[0]; Value v_54552 = c[1]; Value t_54553 = c[2]; 
Value I2_54554 = TX(6746); double n3_54556 = 38.0;
{ double i_54558 = 0.0;
for (; (i_54558 < n3_54556); (i_54558 = (i_54558 + 1.0))) {
(void)({ const Value t107886[] = {p_54551, Value(0.0), Value(4.2), Value((({ double t107888 = (i_54558 / n3_54556); (t107888 >= ({ Value t107887 = get(v_54552, NM(24), SITE(71422)); (num(t107887) / num(get(v_54552, NM(130), SITE(71423)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f7711((i_54558 / n3_54556)), Value(0.012)), Value((num(f7711(((i_54558 + 1.0) / n3_54556))) - 0.012)), (({ double t107890 = (i_54558 / n3_54556); (t107890 < ({ Value t107889 = get(v_54552, NM(0), SITE(71424)); (num(t107889) / num(get(v_54552, NM(130), SITE(71425)))); })); }) ? I2_54554 : TX(6747))}; call(G.wedge_217, undefined, t107886, uint32_t(8)); });
} }
{ double i_54559 = 0.0;
for (; ({ double t107892 = i_54559; (t107892 <= (num(get(v_54552, NM(130), SITE(71426))) / 1000.0)); }); (void)(i_54559 = (i_54559 + 2.0))) {
{
Value g_54560 = f7711(({ double t107893 = (i_54559 * 1000.0); (t107893 / num(get(v_54552, NM(130), SITE(71427)))); }));
(void)({ const Value t107894 = p_54551; ({ const Value t107895[] = {Value(i_54559), Value((std::cos(num(g_54560)) * 5.9)), Value((3.8 + (std::sin(num(g_54560)) * 5.7))), Value(1.1), I2_54554}; invoke(t107894, NM(2680), SITE(71428), t107895, uint32_t(5)); }); });
}
} }
(void)({ const Value t107896 = p_54551; ({ const Value t107897[] = {get(v_54552, NM(1114), SITE(71429)), Value(0.0), Value(1.4), Value(2.4), I2_54554, Value(0.0), made(SHAPE(1370), {Value(0.06)})}; invoke(t107896, NM(2753), SITE(71430), t107897, uint32_t(7)); }); });
(void)({ const Value t107898 = p_54551; ({ const Value t107899[] = {get(G.U_21, NM(126), SITE(71431)), Value(0.0), Value(3.6), Value(1.05), I2_54554}; invoke(t107898, NM(2790), SITE(71432), t107899, uint32_t(5)); }); });
(void)({ const Value t107900 = p_54551; ({ const Value t107901[] = {TX(5975), Value((-8.8)), Value((-4.6)), Value(1.5), I2_54554}; invoke(t107900, NM(1627), SITE(71433), t107901, uint32_t(5)); }); });
(void)({ const Value t107902 = p_54551; ({ const Value t107903[] = {Value(Jround(num(get(v_54552, NM(1597), SITE(71434))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_54554, Value(0.0)}; invoke(t107902, NM(2753), SITE(71435), t107903, uint32_t(6)); }); });
(void)({ const Value t107904 = p_54551; ({ const Value t107905[] = {TX(5976), Value(6.0), Value((-4.6)), Value(1.5), I2_54554}; invoke(t107904, NM(1627), SITE(71436), t107905, uint32_t(5)); }); });
(void)({ const Value t107906 = p_54551; ({ const Value t107907[] = {Value(Jround(num(get(v_54552, NM(2543), SITE(71437))))), Value(8.6), Value((-4.6)), Value(1.3), I2_54554, Value(0.0)}; invoke(t107906, NM(2753), SITE(71438), t107907, uint32_t(6)); }); });
return undefined;
}
// clock 8119
Value w7758(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_54713 = Jmod((Jmod(num(get(self, NM(488), SITE(71747))), 24.0) + 24.0), 24.0); double m3_54714 = std::floor(Jmod((h4_54713 * 60.0), 60.0));
return glue({Value(std::floor(h4_54713)), ({ const Value t108209 = Value(toStr(Value(m3_54714))); ({ const Value t108210[] = {Value(2.0), TX(10)}; invoke(t108209, NM(1198), SITE(71748), t108210, uint32_t(2)); }); })});
}
// tracksOf 9665
Value w7904(const Call& c) { (void)c;     Value q2_55328 = c[0]; 
return Value((2.0 * ({ double t109784 = Jround(num(add(get(q2_55328, NM(126), SITE(73125)), Value(0.3)))); (t109784 + Jround(num(add(get(q2_55328, NM(302), SITE(73126)), Value(0.3))))); })));
}
// rod 11038
Value w8035(const Call& c) { (void)c;     Value K2_56100 = c[0]; Value a2_56101 = c[1]; Value b_56102 = c[2]; Value r4_56103 = c[3]; Value k_56104 = c[4]; Value t111136 = c[5]; if (t111136.undef()) t111136 = Value(6.0); Value n3_56105 = t111136; 
return ({ const Value t111137 = K2_56100; ({ const Value t111138[] = {listed({listed({element(a2_56101, 0.0), element(a2_56101, 1.0), element(a2_56101, 2.0), r4_56103, r4_56103}), listed({element(b_56102, 0.0), element(b_56102, 1.0), element(b_56102, 2.0), r4_56103, r4_56103})}), k_56104, n3_56105, Value(1.0), Value(0.2)}; invoke(t111137, NM(570), SITE(74046), t111138, uint32_t(5)); }); });
}
// function 11299
Value w8074(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56218 = c.fn->held_()[0];  Value s2_56228 = c[0]; 
for (Walk t111475(listed({Value((-171.0)), Value((-98.0)), Value((-30.0)), Value(38.0)})); t111475.next();) { Value x_56229 = t111475.now();
(void)({ const Value t111476[] = {K2_56218, listed({x_56229, Value(92.0), Value((num(s2_56228) * 60.0))}), listed({x_56229, Value(194.0), Value((num(s2_56228) * 60.0))}), Value(1.9), G.GOLD2_421}; call(G.rod_433, undefined, t111476, uint32_t(5)); });
}
(void)({ const Value t111477[] = {K2_56218, listed({Value((-171.0)), Value(122.0), Value((num(s2_56228) * 60.0))}), listed({Value((-98.0)), Value(122.0), Value((num(s2_56228) * 60.0))}), Value(1.5), G.GOLD2_421}; call(G.rod_433, undefined, t111477, uint32_t(5)); });
(void)({ const Value t111478[] = {K2_56218, listed({Value((-30.0)), Value(122.0), Value((num(s2_56228) * 60.0))}), listed({Value(38.0), Value(122.0), Value((num(s2_56228) * 60.0))}), Value(1.5), G.GOLD2_421}; call(G.rod_433, undefined, t111478, uint32_t(5)); });
return undefined;
}
// pp 11313
Value w8077(const Call& c) { (void)c;     Value p_56234 = restArgs(c, 0); 
Box* t_56235 = box(TX(2));
Value n3_56236 = lengthOf(p_56234, SITE(74136));
(void)({ const Value t111481 = p_56234; ({ const Value t111482[] = {Value(function(w8078, "", 2, {p_56234, n3_56236, Value(reinterpret_cast<uint64_t>(t_56235), 0)}, 2))}; invoke(t111481, NM(21), SITE(74137), t111482, uint32_t(1)); }); });
return add(t_56235->v, TX(4007));
}
// back 11666
Value w8109(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56358 = c[0]; 
(void)({ const Value t111743[] = {P15_56358, TX(6945)}; call(G.line_468, undefined, t111743, uint32_t(2)); });
(void)({ const Value t111744 = P15_56358; ({ const Value t111745[] = {({ const Value t111746[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan_447, undefined, t111746, uint32_t(5)); }), TX(281), Value(0.75)}; invoke(t111744, NM(116), SITE(74211), t111745, uint32_t(3)); }); });
(void)({ const Value t111747 = P15_56358; ({ const Value t111748[] = {({ const Value t111749[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan_447, undefined, t111749, uint32_t(5)); }), TX(119)}; invoke(t111747, NM(116), SITE(74212), t111748, uint32_t(2)); }); });
(void)({ const Value t111750 = P15_56358; ({ const Value t111751[] = {({ const Value t111752[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx3_445, undefined, t111752, uint32_t(5)); }), TX(6946)}; invoke(t111750, NM(129), SITE(74213), t111751, uint32_t(2)); }); });
(void)({ const Value t111753[] = {P15_56358, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(6947), Value(true), Value(2.4), TX(6946)}; call(G.lam_7253, undefined, t111753, uint32_t(6)); });
(void)({ const Value t111754 = P15_56358; ({ const Value t111755[] = {TX(287), ({ const Value t111756[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx3_445, undefined, t111756, uint32_t(5)); })}; invoke(t111754, NM(133), SITE(74214), t111755, uint32_t(2)); }); });
(void)({ const Value t111757 = P15_56358; ({ const Value t111758[] = {({ const Value t111759[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx3_445, undefined, t111759, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t111757, NM(116), SITE(74215), t111758, uint32_t(3)); }); });
return undefined;
}
// keip 13249
Value w8230(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56633 = c[0]; Value y_56634 = c[1]; Value t113561 = c[2]; if (t113561.undef()) t113561 = Value(0.0); Value x_56635 = t113561; 
return ({ const Value t113562[] = {P15_56633, y_56634, TX(126), x_56635, G.KEI_464}; call(G.plate_7257, undefined, t113562, uint32_t(5)); });
}
// nose 14782
Value w8346(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56912 = c[0]; 
(void)({ Value t115014 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f115(P15_56912, t115014, made(SHAPE(11), {Value(0.0), Value(3.0)})); });
(void)({ const Value t115015 = P15_56912; ({ const Value t115016[] = {TX(7150), Value(2.4), TX(70), Value(1.0)}; invoke(t115015, NM(117), SITE(75174), t115016, uint32_t(4)); }); });
(void)({ const Value t115017 = P15_56912; ({ const Value t115018[] = {TX(7151), Value(1.6), TX(70), Value(1.0)}; invoke(t115017, NM(128), SITE(75175), t115018, uint32_t(4)); }); });
for (Walk t115019(listed({Value(0.0)})); t115019.next();) { Value x_56914 = t115019.now();
(void)({ const Value t115020 = P15_56912; ({ const Value t115021[] = {({ const Value t115022[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx3_445, undefined, t115022, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t115020, NM(116), SITE(75176), t115021, uint32_t(3)); }); });
}
for (Walk t115023(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t115023.next();) { Value x_56915 = t115023.now();
(void)({ const Value t115024 = P15_56912; ({ const Value t115025[] = {({ const Value t115026[] = {Value((num(x_56915) - 5.0)), Value(346.0), add(x_56915, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx3_445, undefined, t115026, uint32_t(5)); }), TX(149)}; invoke(t115024, NM(116), SITE(75177), t115025, uint32_t(2)); }); });
}
(void)({ Value t115028 = ({ const Value t115027[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_444, undefined, t115027, uint32_t(4)); }); f97(P15_56912, t115028, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t115029 = P15_56912; ({ const Value t115030[] = {({ const Value t115031[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov3_446, undefined, t115031, uint32_t(3)); }), Value(0.7), TX(152), Value(0.7)}; invoke(t115029, NM(128), SITE(75178), t115030, uint32_t(4)); }); });
(void)({ const Value t115032 = P15_56912; ({ const Value t115033[] = {TX(143), ({ const Value t115034[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_444, undefined, t115034, uint32_t(4)); })}; invoke(t115032, NM(133), SITE(75179), t115033, uint32_t(2)); }); });
Value g_56913 = ({ const Value t115035[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t115035, uint32_t(7)); });
(void)({ const Value t115036[] = {P15_56912, g_56913, Value(74.0), Value(105.0)}; call(G.hole_470, undefined, t115036, uint32_t(4)); });
(void)({ const Value t115037[] = {P15_56912, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(152), Value(0.7), Value(2.0)}; call(G.slats_469, undefined, t115037, uint32_t(9)); });
(void)({ const Value t115038 = P15_56912; ({ const Value t115039[] = {g_56913, Value(1.2), TX(152), Value(0.9)}; invoke(t115038, NM(117), SITE(75180), t115039, uint32_t(4)); }); });
(void)({ const Value t115040[] = {P15_56912, Value(36.0), Value(66.0), TX(120), Value(126.0), Value(121.0)}; call(G.bump_7256, undefined, t115040, uint32_t(6)); });
(void)({ const Value t115041 = P15_56912; ({ const Value t115042[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t115041, NM(136), SITE(75181), t115042, uint32_t(4)); }); });
(void)({ const Value t115043 = P15_56912; ({ const Value t115044[] = {({ const Value t115045[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov3_446, undefined, t115045, uint32_t(4)); }), TX(70)}; invoke(t115043, NM(129), SITE(75182), t115044, uint32_t(2)); }); });
(void)f107(P15_56912, 94.0, 50.0, 4.4);
return undefined;
}
// arm 14941
Value w8355(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56946 = c[0]; Value s2_56947 = c[1]; Value e_56948 = c[2]; Value h4_56949 = c[3]; Value col_56950 = c[4]; Value t115190 = c[5]; if (t115190.undef()) t115190 = Value(10.0); Value w_56951 = t115190; Value t115191 = c[6]; if (t115191.undef()) t115191 = TX(119); Value glove_56952 = t115191; 
if (truthy(({ const Value t115192 = P15_56946; invoke(t115192, NM(200), SITE(75235), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t115193 = P15_56946; ({ const Value t115194[] = {glue({TX(89), element(s2_56947, 0.0), TX(1), element(s2_56947, 1.0), TX(69), element(e_56948, 0.0), TX(1), element(e_56948, 1.0), TX(69), element(h4_56949, 0.0), TX(1), element(h4_56949, 1.0)}), w_56951, col_56950, Value(1.0)}; invoke(t115193, NM(128), SITE(75236), t115194, uint32_t(4)); }); });
(void)({ const Value t115195 = P15_56946; ({ const Value t115196[] = {glue({TX(89), ({ Value t115197 = element(s2_56947, 0.0); add(t115197, Value((num(w_56951) * 0.2))); }), TX(1), Value((num(element(s2_56947, 1.0)) - 1.0)), TX(69), ({ Value t115198 = element(e_56948, 0.0); add(t115198, Value((num(w_56951) * 0.2))); }), TX(1), Value((num(element(e_56948, 1.0)) - 1.0)), TX(69), element(h4_56949, 0.0), TX(1), Value(({ Value t115199 = element(h4_56949, 1.0); (num(t115199) - (num(w_56951) * 0.3)); }))}), Value((num(w_56951) * 0.3)), TX(70), Value(0.22)}; invoke(t115195, NM(128), SITE(75237), t115196, uint32_t(4)); }); });
(void)({ const Value t115200 = P15_56946; ({ const Value t115201[] = {({ const Value t115202[] = {element(h4_56949, 0.0), element(h4_56949, 1.0), Value((num(w_56951) * 0.5)), Value((num(w_56951) * 0.46))}; call(G.ov3_446, undefined, t115202, uint32_t(4)); }), glove_56952}; invoke(t115200, NM(129), SITE(75238), t115201, uint32_t(2)); }); });
return undefined;
}
// bonnet 17156
Value w8495(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57434 = c[0]; 
Value d_57435 = ({ const Value t118609[] = {TX(7693)}; call(G.s_576, undefined, t118609, uint32_t(1)); });
(void)({ const Value t118610 = P15_57434; ({ const Value t118611[] = {d_57435}; invoke(t118610, NM(116), SITE(76416), t118611, uint32_t(1)); }); });
(void)({ const Value t118612 = P15_57434; ({ const Value t118613[] = {d_57435, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118612, NM(127), SITE(76417), t118613, uint32_t(4)); }); });
return undefined;
}
// q2 17658
Value f8511(double r4_57553, double w_57554, double c2_57549, double t_57550) { Globals& G = *now_; 
return glue({({ const Value t119703[] = {Value(((c2_57549 * r4_57553) - (t_57550 * w_57554)))}; call(G.n2_574, undefined, t119703, uint32_t(1)); }), TX(1), ({ const Value t119704[] = {Value(((t_57550 * r4_57553) + (c2_57549 * w_57554)))}; call(G.n2_574, undefined, t119704, uint32_t(1)); }), TX(253)});
}
// grown 19993
Value w8594(const Call& c) { (void)c;     Value l_57956 = c[0]; Value g_57957 = c[1]; 
return ({ const Value t121497 = l_57956; ({ const Value t121498[] = {Value(function(w8595, "", 1, {g_57957}, 2))}; invoke(t121497, NM(16), SITE(77549), t121498, uint32_t(1)); }); });
}
// function 20014
Value w8609(const Call& c) { (void)c;   const Value at19_57990 = c.fn->held_()[0];  Value q2_57998 = c[0]; 
return ({ const Value t121570 = (truthy(get(q2_57998, NM(270), SITE(77583))) ? ({ const Value t121568 = get(q2_57998, NM(268), SITE(77580)); ({ const Value t121569[] = {Value(0.0), Value(4.0)}; invoke(t121568, NM(74), SITE(77581), t121569, uint32_t(2)); }); }) : get(q2_57998, NM(268), SITE(77582))); ({ const Value t121571[] = {Value(function(w8610, "", 1, {at19_57990}, 2))}; invoke(t121570, NM(16), SITE(77584), t121571, uint32_t(1)); }); });
}
// function 20112
Value w8626(const Call& c) { (void)c;   const Value S44_58043 = c.fn->held_()[0];  Value q2_58044 = c[0]; Value n3_58045 = c[1]; 
return Value(!truthy(({ const Value t121684 = S44_58043; ({ const Value t121685[] = {n3_58045}; invoke(t121684, NM(84), SITE(77627), t121685, uint32_t(1)); }); })));
}
// function 24018
Value w8679(const Call& c) { (void)c;     Value a2_58201 = c[0]; Value b2_58202 = c[1]; 
return add(a2_58201, element(b2_58202, 1.0));
}
// bonnet 29502
Value w8905(const Call& c) { (void)c;     Value P15_59214 = c[0]; 
Value N8_59215 = TX(9453);
(void)({ const Value t128931 = P15_59214; ({ const Value t128932[] = {N8_59215, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t128931, NM(127), SITE(80317), t128932, uint32_t(4)); }); });
(void)({ const Value t128933 = P15_59214; ({ const Value t128934[] = {TX(9454), Value(0.4), TX(123), Value(0.6)}; invoke(t128933, NM(117), SITE(80318), t128934, uint32_t(4)); }); });
(void)({ const Value t128935 = P15_59214; ({ const Value t128936[] = {TX(9455)}; invoke(t128935, NM(116), SITE(80319), t128936, uint32_t(1)); }); });
(void)({ const Value t128937 = P15_59214; ({ const Value t128938[] = {TX(9455), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t128937, NM(127), SITE(80320), t128938, uint32_t(4)); }); });
return undefined;
}
// p 32237
Value f9033(Value r4_59990, double t_59991, double c2_59986, double s2_59987) { 
return glue({({ const Value t133659 = Value(((num(r4_59990) * c2_59986) - (t_59991 * s2_59987))); ({ const Value t133660[] = {Value(2.0)}; invoke(t133659, NM(437), SITE(82160), t133660, uint32_t(1)); }); }), TX(1), ({ const Value t133661 = Value(((num(r4_59990) * s2_59987) + (t_59991 * c2_59986))); ({ const Value t133662[] = {Value(2.0)}; invoke(t133661, NM(437), SITE(82161), t133662, uint32_t(1)); }); })});
}
// front 33935
Value w9090(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60387 = c[0]; 
(void)({ const Value t136738 = P15_60387; ({ const Value t136739[] = {({ const Value t136740[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box4_742, undefined, t136740, uint32_t(4)); }), TX(70)}; invoke(t136738, NM(116), SITE(83297), t136739, uint32_t(2)); }); });
(void)({ const Value t136741 = P15_60387; ({ const Value t136742[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t136741, NM(150), SITE(83298), t136742, uint32_t(3)); }); });
(void)({ const Value t136743[] = {P15_60387, ({ const Value t136744[] = {G.E51f_905}; call(G.half_737, undefined, t136744, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint_744, undefined, t136743, uint32_t(6)); });
(void)({ const Value t136745[] = {P15_60387, ({ const Value t136746[] = {TX(10955)}; call(G.half_737, undefined, t136746, uint32_t(1)); }), ({ const Value t136747[] = {TX(10956)}; call(G.half_737, undefined, t136747, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane2_746, undefined, t136745, uint32_t(5)); });
(void)({ const Value t136748 = P15_60387; ({ const Value t136749[] = {({ const Value t136750[] = {TX(10957)}; call(G.run2_740, undefined, t136750, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t136748, NM(117), SITE(83299), t136749, uint32_t(4)); }); });
(void)({ const Value t136751 = P15_60387; ({ const Value t136752[] = {({ const Value t136753[] = {TX(10958)}; call(G.half_737, undefined, t136753, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.3), TX(113), Value(0.12)}), listed({Value(0.75), TX(113), Value(0.34)}), listed({Value(1.0), TX(113), Value(0.16)})})}; invoke(t136751, NM(127), SITE(83300), t136752, uint32_t(4)); }); });
(void)({ const Value t136754 = P15_60387; ({ const Value t136755[] = {({ const Value t136756[] = {TX(10959)}; call(G.run2_740, undefined, t136756, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t136754, NM(128), SITE(83301), t136755, uint32_t(4)); }); });
(void)({ const Value t136757 = P15_60387; ({ const Value t136758[] = {({ const Value t136759[] = {TX(10960)}; call(G.shut_739, undefined, t136759, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t136757, NM(135), SITE(83302), t136758, uint32_t(4)); }); });
(void)({ const Value t136760 = P15_60387; ({ const Value t136761[] = {({ const Value t136762[] = {TX(10961)}; call(G.shut_739, undefined, t136762, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136760, NM(135), SITE(83303), t136761, uint32_t(4)); }); });
{
Value d_60393 = ({ const Value t136763[] = {TX(10962)}; call(G.shut_739, undefined, t136763, uint32_t(1)); });
(void)({ const Value t136764 = P15_60387; ({ const Value t136765[] = {d_60393, TX(281)}; invoke(t136764, NM(129), SITE(83304), t136765, uint32_t(2)); }); });
(void)({ const Value t136766 = P15_60387; ({ const Value t136767[] = {({ const Value t136768[] = {TX(10963)}; call(G.shut_739, undefined, t136768, uint32_t(1)); }), TX(70)}; invoke(t136766, NM(129), SITE(83305), t136767, uint32_t(2)); }); });
(void)({ const Value t136769 = P15_60387; ({ const Value t136770[] = {d_60393, Value(0.35), TX(123), Value(0.7)}; invoke(t136769, NM(128), SITE(83306), t136770, uint32_t(4)); }); });
}
(void)({ const Value t136771 = P15_60387; ({ const Value t136772[] = {({ const Value t136773[] = {TX(10964)}; call(G.shut_739, undefined, t136773, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136771, NM(128), SITE(83307), t136772, uint32_t(4)); }); });
(void)({ const Value t136774 = P15_60387; ({ const Value t136775[] = {({ const Value t136776[] = {TX(10964)}; call(G.shut_739, undefined, t136776, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t136774, NM(135), SITE(83308), t136775, uint32_t(4)); }); });
Value L5_60388 = ({ const Value t136777[] = {TX(10965)}; call(G.shut_739, undefined, t136777, uint32_t(1)); });
(void)({ const Value t136778 = P15_60387; ({ const Value t136779[] = {L5_60388, TX(70)}; invoke(t136778, NM(129), SITE(83309), t136779, uint32_t(2)); }); });
Value I2_60389 = ({ const Value t136780[] = {TX(10966)}; call(G.shut_739, undefined, t136780, uint32_t(1)); });
(void)({ const Value t136781 = P15_60387; ({ const Value t136782[] = {I2_60389, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t136781, NM(129), SITE(83310), t136782, uint32_t(2)); }); });
(void)({ const Value t136783 = P15_60387; ({ const Value t136784[] = {I2_60389, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t136783, NM(135), SITE(83311), t136784, uint32_t(4)); }); });
(void)({ const Value t136785 = P15_60387; ({ const Value t136786[] = {({ const Value t136787[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t136787, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t136785, NM(129), SITE(83312), t136786, uint32_t(2)); }); });
(void)({ const Value t136788 = P15_60387; ({ const Value t136789[] = {TX(117), ({ const Value t136790[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box4_742, undefined, t136790, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t136788, NM(133), SITE(83313), t136789, uint32_t(3)); }); });
(void)({ const Value t136791 = P15_60387; ({ const Value t136792[] = {TX(143), ({ const Value t136793[] = {TX(10967)}; call(G.shut_739, undefined, t136793, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t136791, NM(133), SITE(83314), t136792, uint32_t(3)); }); });
(void)({ const Value t136794 = P15_60387; ({ const Value t136795[] = {TX(7019), ({ const Value t136796[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box4_742, undefined, t136796, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t136794, NM(133), SITE(83315), t136795, uint32_t(3)); }); });
(void)({ const Value t136797 = P15_60387; ({ const Value t136798[] = {I2_60389, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(92), Value(0.12)}), listed({Value(0.4), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t136797, NM(135), SITE(83316), t136798, uint32_t(4)); }); });
(void)({ const Value t136799 = P15_60387; ({ const Value t136800[] = {L5_60388, Value(0.4), TX(123), Value(0.8)}; invoke(t136799, NM(128), SITE(83317), t136800, uint32_t(4)); }); });
(void)({ const Value t136801 = P15_60387; ({ const Value t136802[] = {({ const Value t136803[] = {TX(10968)}; call(G.arch_738, undefined, t136803, uint32_t(1)); }), Value(2.0), TX(70), Value(0.95)}; invoke(t136801, NM(117), SITE(83318), t136802, uint32_t(4)); }); });
(void)({ const Value t136804 = P15_60387; ({ const Value t136805[] = {({ const Value t136806[] = {TX(10969)}; call(G.half_737, undefined, t136806, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.7), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t136804, NM(127), SITE(83319), t136805, uint32_t(4)); }); });
Value M7_60390 = ({ const Value t136807[] = {TX(10970)}; call(G.half_737, undefined, t136807, uint32_t(1)); });
(void)({ const Value t136808 = P15_60387; ({ const Value t136809[] = {M7_60390, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136808, NM(116), SITE(83320), t136809, uint32_t(2)); }); });
{ double y_60394 = 21.0; double q2_60395 = 0.0;
for (; (y_60394 < 28.6); (void)(y_60394 = (y_60394 + 1.5)), (q2_60395 = (q2_60395 + 1.0))) {
{ double x_60396 = (0.6 + (Jmod(q2_60395, 2.0) * 1.1));
for (; (x_60396 < 50.0); (void)(x_60396 = (x_60396 + 2.2))) {
(void)({ const Value t136812 = P15_60387; ({ const Value t136813[] = {({ const Value t136814[] = {Value(x_60396), Value(y_60394), Value(0.5), Value(0.35)}; call(G.ov4_741, undefined, t136814, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t136812, NM(129), SITE(83321), t136813, uint32_t(3)); }); });
} }
} }
(void)({ const Value t136815 = P15_60387; ({ const Value t136816[] = {M7_60390, Value(0.5), TX(123), Value(0.8)}; invoke(t136815, NM(117), SITE(83322), t136816, uint32_t(4)); }); });
Value D11_60391 = ({ const Value t136817[] = {TX(10971)}; call(G.shut_739, undefined, t136817, uint32_t(1)); });
(void)({ const Value t136818 = P15_60387; ({ const Value t136819[] = {D11_60391, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136818, NM(129), SITE(83323), t136819, uint32_t(2)); }); });
{ double x_60397 = 72.4;
for (; (x_60397 < 86.0); (void)(x_60397 = (x_60397 + 2.0))) {
(void)({ const Value t136821 = P15_60387; ({ const Value t136822[] = {glue({TX(89), Value(x_60397), TX(10972)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t136821, NM(128), SITE(83324), t136822, uint32_t(4)); }); });
} }
(void)({ const Value t136823 = P15_60387; ({ const Value t136824[] = {D11_60391, Value(0.5), TX(123), Value(0.7)}; invoke(t136823, NM(128), SITE(83325), t136824, uint32_t(4)); }); });
Value lip_60392 = ({ const Value t136825[] = {TX(10973)}; call(G.half_737, undefined, t136825, uint32_t(1)); });
(void)({ const Value t136826 = P15_60387; ({ const Value t136827[] = {lip_60392, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t136826, NM(116), SITE(83326), t136827, uint32_t(2)); }); });
(void)({ const Value t136828 = P15_60387; ({ const Value t136829[] = {lip_60392, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t136828, NM(127), SITE(83327), t136829, uint32_t(4)); }); });
(void)({ const Value t136830 = P15_60387; ({ const Value t136831[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t136830, NM(136), SITE(83328), t136831, uint32_t(4)); }); });
return undefined;
}
// function 34448
Value w9115(const Call& c) { (void)c;     Value v_60523 = c[0]; 
return ({ const Value t137758 = ({ const Value t137756 = Value(Jround(num(v_60523))); ({ const Value t137757[] = {Value(16.0)}; invoke(t137756, NM(1197), SITE(83647), t137757, uint32_t(1)); }); }); ({ const Value t137759[] = {Value(2.0), TX(10)}; invoke(t137758, NM(1198), SITE(83648), t137759, uint32_t(2)); }); });
}
// draw 35409
Value w9184(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60975 = c[0]; Value L5_60976 = c[1]; Value X_60977 = c[2]; 
const Value t139444 = listOf(({ const Value t139443[] = {P15_60975, L5_60976, X_60977, made(SHAPE(1479), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap_926, undefined, t139443, uint32_t(4)); })); Value x_60978 = element(t139444, 0.0); Value y_60979 = element(t139444, 1.0);
(void)({ const Value t139445[] = {P15_60975, ({ const Value t139446[] = {Value((num(x_60978) * 0.72)), Value(0.0), Value((num(x_60978) * 0.4)), Value((num(y_60979) - 2.0))}; call(G.between_937, undefined, t139446, uint32_t(4)); }), Value(0.0), y_60979, Value(0.1)}; call(G.raise_929, undefined, t139445, uint32_t(5)); });
(void)({ const Value t139447[] = {P15_60975, ({ const Value t139448[] = {Value((num(x_60978) * 0.72)), Value(0.0), Value((num(x_60978) * 0.4)), Value((num(y_60979) - 2.0))}; call(G.two3_935, undefined, t139448, uint32_t(4)); }), Value(0.42)}; call(G.fold_928, undefined, t139447, uint32_t(3)); });
(void)({ const Value t139449 = P15_60975; ({ const Value t139450[] = {({ const Value t139451[] = {Value(((-num(x_60978)) * 0.74)), Value(1.0), Value((num(x_60978) * 0.74)), Value(4.4), Value(1.0)}; call(G.box6_932, undefined, t139451, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139449, NM(116), SITE(84158), t139450, uint32_t(3)); }); });
return undefined;
}
// door 36227
Value w9288(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61458 = c[0]; 
(void)({ const Value t140719 = D11_61458; ({ const Value t140720[] = {TX(11401), TX(70)}; invoke(t140719, NM(116), SITE(84683), t140720, uint32_t(2)); }); });
(void)({ const Value t140721 = D11_61458; ({ const Value t140722[] = {TX(11402), Value(0.7), TX(152), Value(0.85)}; invoke(t140721, NM(117), SITE(84684), t140722, uint32_t(4)); }); });
(void)({ const Value t140723 = D11_61458; ({ const Value t140724[] = {({ const Value t140725 = D11_61458; ({ const Value t140726[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t140725, NM(476), SITE(84685), t140726, uint32_t(5)); }); }), TX(70)}; invoke(t140723, NM(116), SITE(84686), t140724, uint32_t(2)); }); });
(void)({ const Value t140727 = D11_61458; ({ const Value t140728[] = {({ const Value t140729 = D11_61458; ({ const Value t140730[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t140729, NM(476), SITE(84687), t140730, uint32_t(5)); }); }), Value(0.5), TX(152), Value(0.85)}; invoke(t140727, NM(48), SITE(84688), t140728, uint32_t(4)); }); });
(void)({ const Value t140731 = D11_61458; ({ const Value t140732[] = {({ const Value t140733 = D11_61458; ({ const Value t140734[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t140733, NM(476), SITE(84689), t140734, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.2)}; invoke(t140731, NM(116), SITE(84690), t140732, uint32_t(4)); }); });
Value I2_61459 = TX(11403);
(void)({ const Value t140735 = D11_61458; ({ const Value t140736[] = {I2_61459, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t140735, NM(116), SITE(84691), t140736, uint32_t(2)); }); });
(void)({ const Value t140737 = D11_61458; ({ const Value t140738[] = {I2_61459, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140737, NM(127), SITE(84692), t140738, uint32_t(2)); }); });
(void)({ const Value t140739 = D11_61458; ({ const Value t140740[] = {TX(11404), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t140739, NM(116), SITE(84693), t140740, uint32_t(4)); }); });
(void)({ const Value t140741 = D11_61458; ({ const Value t140742[] = {TX(11405), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t140741, NM(117), SITE(84694), t140742, uint32_t(5)); }); });
for (Walk t140743(listed({Value(18.0), Value(22.0), Value(26.0)})); t140743.next();) { Value b_61460 = t140743.now();
(void)({ const Value t140744 = D11_61458; ({ const Value t140745[] = {({ const Value t140746 = D11_61458; ({ const Value t140747[] = {b_61460, Value(20.6), add(b_61460, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t140746, NM(476), SITE(84695), t140747, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t140744, NM(116), SITE(84696), t140745, uint32_t(4)); }); });
}
(void)({ const Value t140748[] = {D11_61458, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_956, undefined, t140748, uint32_t(4)); });
return undefined;
}
// door 36279
Value w9290(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61463 = c[0]; 
Value I2_61464 = TX(11412); Value M7_61465 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t140778 = D11_61463; ({ const Value t140779[] = {I2_61464, M7_61465}; invoke(t140778, NM(127), SITE(84711), t140779, uint32_t(2)); }); });
(void)({ const Value t140780 = D11_61463; ({ const Value t140781[] = {I2_61464, Value(0.6), TX(152), Value(0.85)}; invoke(t140780, NM(48), SITE(84712), t140781, uint32_t(4)); }); });
(void)({ const Value t140782 = D11_61463; ({ const Value t140783[] = {({ const Value t140784 = D11_61463; ({ const Value t140785[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t140784, NM(15), SITE(84713), t140785, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t140782, NM(116), SITE(84714), t140783, uint32_t(4)); }); });
(void)({ const Value t140786 = D11_61463; ({ const Value t140787[] = {TX(11413), Value(1.7), TX(116), Value(1.0), Value(3.0)}; invoke(t140786, NM(117), SITE(84715), t140787, uint32_t(5)); }); });
(void)({ const Value t140788 = D11_61463; ({ const Value t140789[] = {TX(11414), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t140788, NM(117), SITE(84716), t140789, uint32_t(5)); }); });
(void)({ const Value t140790[] = {D11_61463, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_955, undefined, t140790, uint32_t(5)); });
(void)({ const Value t140791 = D11_61463; ({ const Value t140792[] = {TX(11415), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t140791, NM(116), SITE(84717), t140792, uint32_t(4)); }); });
(void)({ const Value t140793 = D11_61463; ({ const Value t140794[] = {TX(11416), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t140793, NM(117), SITE(84718), t140794, uint32_t(5)); }); });
{ double i_61466 = 0.0;
for (; (i_61466 < 6.0); (i_61466 = (i_61466 + 1.0))) {
(void)({ const Value t140796 = D11_61463; ({ const Value t140797[] = {listed({listed({Value(4.0), Value((30.0 + (i_61466 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_61466 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t140796, NM(117), SITE(84719), t140797, uint32_t(4)); }); });
} }
(void)({ const Value t140798 = D11_61463; ({ const Value t140799[] = {TX(11417), Value(0.4), TX(152), Value(0.5)}; invoke(t140798, NM(48), SITE(84720), t140799, uint32_t(4)); }); });
return undefined;
}
// door 36393
Value w9299(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61494 = c[0]; 
(void)({ const Value t140931 = D11_61494; ({ const Value t140932[] = {TX(11431), Value(0.3), G.STITCH_959, Value(0.75)}; invoke(t140931, NM(117), SITE(84779), t140932, uint32_t(4)); }); });
(void)({ const Value t140933 = D11_61494; ({ const Value t140934[] = {TX(11432), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t140933, NM(116), SITE(84780), t140934, uint32_t(2)); }); });
(void)({ const Value t140935 = D11_61494; ({ const Value t140936[] = {TX(11432), Value(0.4), TX(70), Value(0.7)}; invoke(t140935, NM(48), SITE(84781), t140936, uint32_t(4)); }); });
(void)({ const Value t140937 = D11_61494; ({ const Value t140938[] = {TX(11433), Value(0.3), G.STITCH_959, Value(0.6)}; invoke(t140937, NM(117), SITE(84782), t140938, uint32_t(4)); }); });
(void)({ const Value t140939 = D11_61494; ({ const Value t140940[] = {({ const Value t140941 = D11_61494; ({ const Value t140942[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t140941, NM(476), SITE(84783), t140942, uint32_t(5)); }); }), TX(70)}; invoke(t140939, NM(116), SITE(84784), t140940, uint32_t(2)); }); });
(void)({ const Value t140943 = D11_61494; ({ const Value t140944[] = {TX(11434), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t140943, NM(127), SITE(84785), t140944, uint32_t(3)); }); });
(void)({ const Value t140945 = D11_61494; ({ const Value t140946[] = {TX(11435), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t140945, NM(116), SITE(84786), t140946, uint32_t(4)); }); });
(void)({ const Value t140947 = D11_61494; ({ const Value t140948[] = {TX(11436), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t140947, NM(117), SITE(84787), t140948, uint32_t(5)); }); });
return undefined;
}
// door 37024
Value w9338(const Call& c) { (void)c;     Value D11_61612 = c[0]; 
(void)({ const Value t141719 = D11_61612; ({ const Value t141720[] = {TX(11534), Value(0.4), TX(70), Value(0.6)}; invoke(t141719, NM(117), SITE(85156), t141720, uint32_t(4)); }); });
Value I2_61613 = TX(11549);
(void)({ const Value t141721 = D11_61612; ({ const Value t141722[] = {I2_61613, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t141721, NM(116), SITE(85157), t141722, uint32_t(2)); }); });
(void)({ const Value t141723 = D11_61612; ({ const Value t141724[] = {I2_61613, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.07)})})}; invoke(t141723, NM(127), SITE(85158), t141724, uint32_t(2)); }); });
(void)({ const Value t141725 = D11_61612; ({ const Value t141726[] = {I2_61613, Value(0.4), TX(70), Value(0.7)}; invoke(t141725, NM(48), SITE(85159), t141726, uint32_t(4)); }); });
(void)({ const Value t141727 = D11_61612; ({ const Value t141728[] = {TX(11550), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t141727, NM(116), SITE(85160), t141728, uint32_t(4)); }); });
(void)({ const Value t141729 = D11_61612; ({ const Value t141730[] = {TX(11551), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t141729, NM(117), SITE(85161), t141730, uint32_t(5)); }); });
(void)({ const Value t141731 = D11_61612; ({ const Value t141732[] = {TX(11552), TX(70), Value(1.0), Value(1.4)}; invoke(t141731, NM(116), SITE(85162), t141732, uint32_t(4)); }); });
(void)({ const Value t141733 = D11_61612; ({ const Value t141734[] = {TX(11553), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t141733, NM(117), SITE(85163), t141734, uint32_t(5)); }); });
for (Walk t141735(listed({Value(16.0), Value(22.0), Value(28.0)})); t141735.next();) { Value x_61614 = t141735.now();
(void)({ const Value t141736 = D11_61612; ({ const Value t141737[] = {({ const Value t141738 = D11_61612; ({ const Value t141739[] = {x_61614, Value(23.4), add(x_61614, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t141738, NM(476), SITE(85164), t141739, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t141736, NM(116), SITE(85165), t141737, uint32_t(4)); }); });
}
(void)({ const Value t141740 = D11_61612; ({ const Value t141741[] = {({ const Value t141742 = D11_61612; ({ const Value t141743[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t141742, NM(15), SITE(85166), t141743, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t141740, NM(116), SITE(85167), t141741, uint32_t(4)); }); });
(void)({ const Value t141744 = D11_61612; ({ const Value t141745[] = {({ const Value t141746 = D11_61612; ({ const Value t141747[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t141746, NM(15), SITE(85168), t141747, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t141744, NM(48), SITE(85169), t141745, uint32_t(5)); }); });
return undefined;
}
// poly2 41711
Value f9714(Value l_63360, Value q2_63361, Value line10_63362, Value c2_63335, Value K2_63331) { if (missing(line10_63362)) line10_63362 = Value(true); 
(void)({ const Value t145525 = c2_63335; invoke(t145525, NM(119), SITE(87718), nullptr, uint32_t(0)); });
(void)({ const Value t145526 = l_63360; ({ const Value t145527[] = {Value(function(w9715, "", 2, {c2_63335}, 2))}; invoke(t145526, NM(21), SITE(87719), t145527, uint32_t(1)); }); });
(void)({ const Value t145528 = c2_63335; invoke(t145528, NM(277), SITE(87720), nullptr, uint32_t(0)); });
(void)({ const Value t145529 = q2_63361; set(c2_63335, NM(27), t145529, SITE(87721)); t145529; });
(void)({ const Value t145530 = c2_63335; invoke(t145530, NM(204), SITE(87722), nullptr, uint32_t(0)); });
if (truthy(line10_63362)) {
{
(void)({ const Value t145533 = ({ const Value t145531 = K2_63331; ({ const Value t145532[] = {get(K2_63331, NM(49), SITE(87723)), Value(0.5)}; invoke(t145531, NM(555), SITE(87724), t145532, uint32_t(2)); }); }); set(c2_63335, NM(289), t145533, SITE(87725)); t145533; });
(void)({ const double t145534 = 0.8; set(c2_63335, NM(290), Value(t145534), SITE(87726)); t145534; });
(void)({ const Value t145535 = c2_63335; invoke(t145535, NM(291), SITE(87727), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// h 42108
Value w9739(const Call& c) { (void)c;     Value o_63540 = c[0]; 
return Value((4.1 + ((16.6 - num(o_63540)) * 0.087)));
}
// shine 42286
Value w9791(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63684 = c[0]; Value B14_63685 = c[1]; Value T6_63686 = c[2]; Value x_63687 = c[3]; Value y_63688 = c[4]; Value w_63689 = c[5]; Value h4_63690 = c[6]; 
return ({ const Value t146301 = B14_63685; ({ const Value t146302[] = {x_63687, y_63688, w_63689, h4_63690, ({ const Value t146303 = K2_63684; ({ const Value t146304[] = {({ const Value t146305 = K2_63684; ({ const Value t146306[] = {({ const Value t146307 = T6_63686; ({ const Value t146308[] = {G.CREAM3_1283}; invoke(t146307, NM(876), SITE(88254), t146308, uint32_t(1)); }); }), listed({Value(255.0), Value(234.0), Value(190.0)}), Value((0.9 * num(get(get(K2_63684, NM(207), SITE(88255)), NM(65), SITE(88256)))))}; invoke(t146305, NM(556), SITE(88257), t146306, uint32_t(3)); }); })}; invoke(t146303, NM(555), SITE(88258), t146304, uint32_t(1)); }); })}; invoke(t146301, NM(120), SITE(88259), t146302, uint32_t(5)); }); });
}
// langlauf 43811
Value w9926(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64443 = c[0]; Value q2_64444 = c[1]; Value T6_64445 = c[2]; 
const Value t148438 = K2_64443; needObject(t148438); Value c2_64446 = get(t148438, NM(186), SITE(89690)); Value css12_64447 = get(t148438, NM(555), SITE(89691)); Value L5_64448 = get(t148438, NM(207), SITE(89692));
{ double j_64449 = 0.0;
for (; ({ double t148442 = j_64449; (t148442 < (2.0 + (num(({ const Value t148440 = T6_64445; ({ const Value t148441[] = {Value(1.0)}; invoke(t148440, NM(61), SITE(89693), t148441, uint32_t(1)); }); })) * 3.0))); }); (j_64449 = (j_64449 + 1.0))) {
{
Value a2_64450 = ({ const Value t148443[] = {K2_64443, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t148444 = T6_64445; ({ const Value t148445[] = {Value(j_64449)}; invoke(t148444, NM(61), SITE(89694), t148445, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t148446 = T6_64445; ({ const Value t148447[] = {Value((j_64449 + 4.0))}; invoke(t148446, NM(61), SITE(89695), t148447, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148443, uint32_t(5)); }); Value X_64451 = ({ Value t148448 = get(q2_64444, NM(103), SITE(89696)); add(t148448, get(a2_64450, NM(7), SITE(89697))); }); const Value t148451 = listOf(({ const Value t148449 = T6_64445; ({ const Value t148450[] = {X_64451}; invoke(t148449, NM(81), SITE(89698), t148450, uint32_t(1)); }); })); Value x_64452 = element(t148451, 0.0); Value y_64453 = element(t148451, 1.0); Value m3_64454 = get(T6_64445, NM(302), SITE(89699));
(void)({ const Value t148452 = K2_64443; ({ const Value t148453[] = {X_64451, get(q2_64444, NM(493), SITE(89700)), ({ Obj* t148454 = object(7); copyInto(t148454, ({ const Value t148455 = K2_64443; ({ const Value t148456[] = {({ Value t148457 = get(q2_64444, NM(495), SITE(89701)); add(t148457, Value(j_64449)); })}; invoke(t148455, NM(631), SITE(89702), t148456, uint32_t(1)); }); })); t148454->put(NM(496), Value((num(get(a2_64450, NM(474), SITE(89703))) * 1.15))); t148454->put(NM(370), get(a2_64450, NM(370), SITE(89704))); t148454->put(NM(84), TX(1070)); t148454->put(NM(297), Value(3.0)); t148454->put(NM(469), ({ Value t148459 = G.HATS_1355; element(t148459, Jmod(double(i32(num(({ Value t148458 = get(q2_64444, NM(495), SITE(89705)); add(t148458, Value(j_64449)); }))) & i32(7.0)), 5.0)); })); t148454->put(NM(510), get(({ const Value t148460 = K2_64443; ({ const Value t148461[] = {({ Value t148462 = get(q2_64444, NM(495), SITE(89706)); add(t148462, Value(j_64449)); })}; invoke(t148460, NM(631), SITE(89707), t148461, uint32_t(1)); }); }), NM(460), SITE(89708))); Value{t148454}; })}; invoke(t148452, NM(505), SITE(89709), t148453, uint32_t(3)); }); });
(void)({ const Value t148468 = ({ const Value t148463[] = {({ const Value t148464 = K2_64443; ({ const Value t148465[] = {({ const Value t148466 = L5_64448; ({ const Value t148467[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t148466, NM(193), SITE(89710), t148467, uint32_t(1)); }); }), get(L5_64448, NM(49), SITE(89711)), Value(0.2)}; invoke(t148464, NM(556), SITE(89712), t148465, uint32_t(3)); }); })}; call(css12_64447, undefined, t148463, uint32_t(1)); }); set(c2_64446, NM(289), t148468, SITE(89713)); t148468; });
(void)({ const double t148469 = Jmax(1.0, (0.06 * num(m3_64454))); set(c2_64446, NM(290), Value(t148469), SITE(89714)); t148469; });
(void)({ const Value t148470 = c2_64446; invoke(t148470, NM(119), SITE(89715), nullptr, uint32_t(0)); });
(void)({ const Value t148471 = c2_64446; ({ const Value t148472[] = {Value((num(x_64452) - (0.9 * num(m3_64454)))), add(y_64453, Value(0.5))}; invoke(t148471, NM(326), SITE(89716), t148472, uint32_t(2)); }); });
(void)({ const Value t148473 = c2_64446; ({ const Value t148474[] = {add(x_64452, Value((0.9 * num(m3_64454)))), add(y_64453, Value(0.5))}; invoke(t148473, NM(276), SITE(89717), t148474, uint32_t(2)); }); });
(void)({ const Value t148475 = c2_64446; invoke(t148475, NM(291), SITE(89718), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// skiers 44055
Value w9939(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64565 = c[0]; Value q2_64566 = c[1]; Value T6_64567 = c[2]; 
{ double j_64568 = 0.0;
for (; (j_64568 < 3.0); (j_64568 = (j_64568 + 1.0))) {
{
Value a2_64569 = ({ const Value t148913[] = {K2_64565, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t148914 = T6_64567; ({ const Value t148915[] = {Value(1.0)}; invoke(t148914, NM(61), SITE(90043), t148915, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148913, uint32_t(5)); });
(void)({ const Value t148916 = K2_64565; ({ const Value t148917[] = {Value(({ Value t148920 = ({ Value t148918 = get(q2_64566, NM(103), SITE(90044)); add(t148918, get(a2_64569, NM(7), SITE(90045))); }); (num(t148920) - (({ Value t148919 = get(a2_64569, NM(370), SITE(90046)); (num(t148919) * j_64568); }) * 1.5)); })), get(q2_64566, NM(493), SITE(90047)), ({ Obj* t148921 = object(7); copyInto(t148921, ({ const Value t148922 = K2_64565; ({ const Value t148923[] = {({ Value t148924 = get(q2_64566, NM(495), SITE(90048)); add(t148924, Value(j_64568)); })}; invoke(t148922, NM(631), SITE(90049), t148923, uint32_t(1)); }); })); t148921->put(NM(496), Value(({ double t148925 = ((num(get(a2_64569, NM(474), SITE(90050))) / 0.72) * M_PI); (t148925 + j_64568); }))); t148921->put(NM(84), TX(1078)); t148921->put(NM(297), Value(3.0)); t148921->put(NM(469), ({ Value t148926 = G.HATS_1355; element(t148926, j_64568); })); t148921->put(NM(370), get(a2_64569, NM(370), SITE(90051))); t148921->put(NM(152), Value(((j_64568 == 2.0) ? 0.7 : 1.0))); Value{t148921}; })}; invoke(t148916, NM(505), SITE(90052), t148917, uint32_t(3)); }); });
}
} }
return undefined;
}
// market 44118
Value w9942(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64593 = c[0]; Value q2_64594 = c[1]; Value T6_64595 = c[2]; 
const Value t149026 = K2_64593; needObject(t149026); Value c2_64596 = get(t149026, NM(186), SITE(90130)); const Value t149027 = T6_64595; needObject(t149027); Value m3_64597 = get(t149027, NM(302), SITE(90131));
{ double j_64598 = 0.0;
for (; (j_64598 < 3.0); (j_64598 = (j_64598 + 1.0))) {
{
const Value t149032 = listOf(({ const Value t149029 = T6_64595; ({ const Value t149030[] = {({ Value t149031 = get(q2_64594, NM(103), SITE(90132)); add(t149031, Value(((j_64598 - 1.0) * 4.4))); })}; invoke(t149029, NM(81), SITE(90133), t149030, uint32_t(1)); }); })); Value x_64599 = element(t149032, 0.0); Value y_64600 = element(t149032, 1.0); Value a2_64601 = ({ Value t149033 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t149033, j_64598); });
(void)({ const Value t149034 = get(T6_64595, NM(190), SITE(90134)); set(c2_64596, NM(289), t149034, SITE(90135)); t149034; });
(void)({ const double t149035 = 0.8; set(c2_64596, NM(290), Value(t149035), SITE(90136)); t149035; });
(void)({ const Value t149038 = ({ const Value t149036 = T6_64595; ({ const Value t149037[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t149036, NM(204), SITE(90137), t149037, uint32_t(1)); }); }); set(c2_64596, NM(27), t149038, SITE(90138)); t149038; });
(void)({ const Value t149039 = c2_64596; invoke(t149039, NM(119), SITE(90139), nullptr, uint32_t(0)); });
(void)({ const Value t149040 = c2_64596; ({ const Value t149041[] = {Value((num(x_64599) - (1.5 * num(m3_64597)))), Value((num(y_64600) - (0.9 * num(m3_64597)))), Value((3.0 * num(m3_64597))), Value((0.9 * num(m3_64597)))}; invoke(t149040, NM(120), SITE(90140), t149041, uint32_t(4)); }); });
(void)({ const Value t149042 = c2_64596; invoke(t149042, NM(204), SITE(90141), nullptr, uint32_t(0)); });
(void)({ const Value t149043 = c2_64596; invoke(t149043, NM(291), SITE(90142), nullptr, uint32_t(0)); });
{ double e_64602 = 0.0;
for (; (e_64602 < 6.0); (e_64602 = (e_64602 + 1.0))) {
{
(void)({ const Value t149047 = ({ const Value t149045 = T6_64595; ({ const Value t149046[] = {(truthy(double(i32(e_64602) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_64601)}; invoke(t149045, NM(204), SITE(90143), t149046, uint32_t(1)); }); }); set(c2_64596, NM(27), t149047, SITE(90144)); t149047; });
(void)({ const Value t149048 = c2_64596; invoke(t149048, NM(119), SITE(90145), nullptr, uint32_t(0)); });
(void)({ const Value t149049 = c2_64596; ({ const Value t149050[] = {add(x_64599, Value((((-1.6) + (e_64602 * 0.535)) * num(m3_64597)))), Value((num(y_64600) - (2.6 * num(m3_64597))))}; invoke(t149049, NM(326), SITE(90146), t149050, uint32_t(2)); }); });
(void)({ const Value t149051 = c2_64596; ({ const Value t149052[] = {add(x_64599, Value((((-1.6) + ((e_64602 + 1.0) * 0.535)) * num(m3_64597)))), Value((num(y_64600) - (2.6 * num(m3_64597))))}; invoke(t149051, NM(276), SITE(90147), t149052, uint32_t(2)); }); });
(void)({ const Value t149053 = c2_64596; ({ const Value t149054[] = {add(x_64599, Value((((-1.9) + ((e_64602 + 1.0) * 0.635)) * num(m3_64597)))), Value((num(y_64600) - (2.0 * num(m3_64597))))}; invoke(t149053, NM(276), SITE(90148), t149054, uint32_t(2)); }); });
(void)({ const Value t149055 = c2_64596; ({ const Value t149056[] = {add(x_64599, Value((((-1.9) + (e_64602 * 0.635)) * num(m3_64597)))), Value((num(y_64600) - (2.0 * num(m3_64597))))}; invoke(t149055, NM(276), SITE(90149), t149056, uint32_t(2)); }); });
(void)({ const Value t149057 = c2_64596; invoke(t149057, NM(204), SITE(90150), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t149058 = c2_64596; invoke(t149058, NM(119), SITE(90151), nullptr, uint32_t(0)); });
(void)({ const Value t149059 = c2_64596; ({ const Value t149060[] = {Value((num(x_64599) - (1.5 * num(m3_64597)))), Value((num(y_64600) - (2.5 * num(m3_64597))))}; invoke(t149059, NM(326), SITE(90152), t149060, uint32_t(2)); }); });
(void)({ const Value t149061 = c2_64596; ({ const Value t149062[] = {Value((num(x_64599) - (1.5 * num(m3_64597)))), y_64600}; invoke(t149061, NM(276), SITE(90153), t149062, uint32_t(2)); }); });
(void)({ const Value t149063 = c2_64596; ({ const Value t149064[] = {add(x_64599, Value((1.5 * num(m3_64597)))), Value((num(y_64600) - (2.5 * num(m3_64597))))}; invoke(t149063, NM(326), SITE(90154), t149064, uint32_t(2)); }); });
(void)({ const Value t149065 = c2_64596; ({ const Value t149066[] = {add(x_64599, Value((1.5 * num(m3_64597)))), y_64600}; invoke(t149065, NM(276), SITE(90155), t149066, uint32_t(2)); }); });
(void)({ const Value t149067 = c2_64596; invoke(t149067, NM(291), SITE(90156), nullptr, uint32_t(0)); });
{ double e_64603 = 0.0;
for (; (e_64603 < 8.0); (e_64603 = (e_64603 + 1.0))) {
{
(void)({ const Value t149073 = ({ const Value t149069 = T6_64595; ({ const Value t149070[] = {({ Value t149072 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t149072, Jmod(({ double t149071 = e_64603; (t149071 + j_64598); }), 3.0)); })}; invoke(t149069, NM(204), SITE(90157), t149070, uint32_t(1)); }); }); set(c2_64596, NM(27), t149073, SITE(90158)); t149073; });
(void)({ const Value t149074 = c2_64596; invoke(t149074, NM(119), SITE(90159), nullptr, uint32_t(0)); });
(void)({ const Value t149075 = c2_64596; ({ const Value t149076[] = {add(x_64599, Value((((-1.2) + (e_64603 * 0.34)) * num(m3_64597)))), Value((num(y_64600) - (0.98 * num(m3_64597)))), Value((0.15 * num(m3_64597))), Value(0.0), Value(G.TAU12_1338)}; invoke(t149075, NM(275), SITE(90160), t149076, uint32_t(5)); }); });
(void)({ const Value t149077 = c2_64596; invoke(t149077, NM(204), SITE(90161), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t149078 = K2_64593; ({ const Value t149079[] = {add(({ Value t149080 = get(q2_64594, NM(103), SITE(90162)); add(t149080, Value(((j_64598 - 1.0) * 4.4))); }), Value(2.2)), get(q2_64594, NM(493), SITE(90163)), ({ Obj* t149081 = object(3); copyInto(t149081, ({ const Value t149082 = K2_64593; ({ const Value t149083[] = {({ Value t149084 = get(q2_64594, NM(495), SITE(90164)); add(t149084, Value(j_64598)); })}; invoke(t149082, NM(631), SITE(90165), t149083, uint32_t(1)); }); })); t149081->put(NM(370), Value((-1.0))); t149081->put(NM(361), (truthy(double(i32(j_64598) & i32(1.0))) ? TX(500) : TX(1076))); Value{t149081}; })}; invoke(t149078, NM(505), SITE(90166), t149079, uint32_t(3)); }); });
}
} }
return undefined;
}
// chimney 44641
Value w9964(const Call& c) { (void)c;     Value P15_64744 = c[0]; Value a2_64745 = c[1]; Value h4_64746 = c[2]; Value w_64747 = c[3]; Value t149536 = c[4]; if (t149536.undef()) t149536 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_64748 = t149536; 
(void)({ const Value t149537 = P15_64744; ({ const Value t149538[] = {Value((num(a2_64745) - (num(w_64747) / 2.0))), Value(0.0), w_64747, h4_64746, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_64747) * 0.62))}; invoke(t149537, NM(570), SITE(90528), t149538, uint32_t(6)); }); });
{ double e_64749 = 0.0;
for (; (e_64749 < 3.0); (e_64749 = (e_64749 + 1.0))) {
{
double u_64750 = (0.8 + (e_64749 * 0.072)); double q2_64751 = ((num(w_64747) * (1.0 - (0.38 * u_64750))) / 2.0);
(void)({ const Value t149540 = P15_64744; ({ const Value t149541[] = {Value((num(a2_64745) - q2_64751)), Value((num(h4_64746) * u_64750)), Value((q2_64751 * 2.0)), Value((num(h4_64746) * 0.036)), bands_64748, Value(false)}; invoke(t149540, NM(476), SITE(90529), t149541, uint32_t(6)); }); });
}
} }
(void)({ const Value t149542 = P15_64744; ({ const Value t149543[] = {a2_64745, add(h4_64746, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t149542, NM(133), SITE(90530), t149543, uint32_t(6)); }); });
return undefined;
}
// conveyor 45290
Value w10001(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65126 = c[0]; Value i_65127 = c[1]; Value T6_65128 = c[2]; 
Value P15_65129 = f477(K2_65126, T6_65128, made(SHAPE(273), {Value((less(({ const Value t150671 = T6_65128; ({ const Value t150672[] = {Value(1.0)}; invoke(t150671, NM(61), SITE(91197), t150672, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_65130 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_65132 = 26.0; double a0_65133 = (-250.0); double a1_65134 = 250.0; Value up6_65135 = Value(array()); Value lo_65136 = Value(array());
{ double e_65138 = 0.0;
for (; (e_65138 <= n3_65132); (e_65138 = (e_65138 + 1.0))) {
{
Value a2_65139 = ({ const Value t150674[] = {Value(a0_65133), Value(a1_65134), Value((e_65138 / n3_65132))}; call(G.mix3_265, undefined, t150674, uint32_t(3)); });
(void)({ const Value t150675 = up6_65135; ({ const Value t150676[] = {listed({a2_65139, Value((f10002(a2_65139) + 11.0))})}; invoke(t150675, NM(2), SITE(91198), t150676, uint32_t(1)); }); });
(void)({ const Value t150677 = lo_65136; ({ const Value t150678[] = {listed({a2_65139, Value((f10002(a2_65139) - 3.0))})}; invoke(t150677, NM(2), SITE(91199), t150678, uint32_t(1)); }); });
}
} }
(void)({ const Value t150679 = P15_65129; ({ const Value t150680[] = {up6_65135, lo_65136, Value(40.0), q2_65130, Value(0.9)}; invoke(t150679, NM(571), SITE(91200), t150680, uint32_t(5)); }); });
(void)({ const Value t150681 = P15_65129; ({ const Value t150682[] = {listed({up6_65135, lo_65136, ({ const Value t150683 = up6_65135; ({ const Value t150684[] = {Value(function(w10003, "", 1, {}, 2))}; invoke(t150683, NM(16), SITE(91201), t150684, uint32_t(1)); }); })}), q2_65130, Value(Jmax(1.1, (2.0 * num(get(T6_65128, NM(302), SITE(91202))))))}; invoke(t150681, NM(210), SITE(91203), t150682, uint32_t(3)); }); });
for (Walk t150685(listed({Value((-140.0)), Value(110.0)})); t150685.next();) { Value a2_65142 = t150685.now();
{
(void)({ const Value t150686 = P15_65129; ({ const Value t150687[] = {listed({listed({Value((num(a2_65142) - 24.0)), Value(0.0)}), listed({Value((num(a2_65142) - 4.0)), Value((f10002(a2_65142) - 3.0))})}), listed({listed({add(a2_65142, Value(24.0)), Value(0.0)}), listed({add(a2_65142, Value(4.0)), Value((f10002(a2_65142) - 3.0))})}), Value(5.0), q2_65130, Value(1.2)}; invoke(t150686, NM(571), SITE(91204), t150687, uint32_t(5)); }); });
(void)({ const Value t150688 = P15_65129; ({ const Value t150689[] = {Value((num(a2_65142) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t150688, NM(476), SITE(91205), t150689, uint32_t(5)); }); });
}
}
(void)({ const Value t150690 = P15_65129; ({ const Value t150691[] = {Value(250.0), Value((f10002(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_65130}; invoke(t150690, NM(563), SITE(91206), t150691, uint32_t(6)); }); });
(void)({ const Value t150692 = P15_65129; ({ const Value t150693[] = {Value((a0_65133 - 20.0)), Value((f10002(Value(a0_65133)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t150692, NM(476), SITE(91207), t150693, uint32_t(5)); }); });
(void)({ const Value t150694 = P15_65129; ({ const Value t150695[] = {Value((a0_65133 - 18.0)), Value((f10002(Value(a0_65133)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_65127, NM(492), SITE(91208)), made(SHAPE(514), {Value(1.0)})}; invoke(t150694, NM(569), SITE(91209), t150695, uint32_t(10)); }); });
(void)({ const Value t150696 = P15_65129; ({ const Value t150697[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t150696, NM(562), SITE(91210), t150697, uint32_t(2)); }); });
{ double e_65143 = 0.0;
for (; (e_65143 < 12.0); (e_65143 = (e_65143 + 1.0))) {
(void)({ const Value t150699 = P15_65129; ({ const Value t150700[] = {({ const Value t150701[] = {Value(a0_65133), Value(a1_65134), Value((e_65143 / 11.0))}; call(G.mix3_265, undefined, t150701, uint32_t(3)); }), Value((f10002(({ const Value t150702[] = {Value(a0_65133), Value(a1_65134), Value((e_65143 / 11.0))}; call(G.mix3_265, undefined, t150702, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t150699, NM(133), SITE(91211), t150700, uint32_t(6)); }); });
} }
(void)({ const Value t150703 = P15_65129; ({ const Value t150704[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150703, NM(133), SITE(91212), t150704, uint32_t(4)); }); });
return undefined;
}
// top3 45291
double f10002(Value a2_65137) { 
return (52.0 + (10.0 * std::cos((num(a2_65137) / 120.0))));
}
// brickchurch 45482
Value w10017(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65252 = c[0]; Value i_65253 = c[1]; Value T6_65254 = c[2]; 
Value P15_65255 = f477(K2_65252, T6_65254, made(SHAPE(1563), {Value(1.0), Value((less(({ const Value t151041 = T6_65254; ({ const Value t151042[] = {Value(1.0)}; invoke(t151041, NM(61), SITE(91420), t151042, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_65256 = ({ Value t151045 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t151045, double(i32((num(({ const Value t151043 = T6_65254; ({ const Value t151044[] = {Value(2.0)}; invoke(t151043, NM(61), SITE(91421), t151044, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_65257 = (34.0 + (14.0 * num(({ const Value t151046 = T6_65254; ({ const Value t151047[] = {Value(3.0)}; invoke(t151046, NM(61), SITE(91422), t151047, uint32_t(1)); }); }))));
(void)({ const Value t151048 = P15_65255; ({ const Value t151049[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_65256, G.TILE_1161, Value(0.0)}; invoke(t151048, NM(282), SITE(91423), t151049, uint32_t(8)); }); });
{ double e_65258 = 0.0;
for (; (e_65258 < 7.0); (e_65258 = (e_65258 + 1.0))) {
(void)({ const Value t151051 = P15_65255; ({ const Value t151052[] = {Value((10.0 + (e_65258 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T6_65254, NM(302), SITE(91424)), Value(1.0), 1))}; invoke(t151051, NM(476), SITE(91425), t151052, uint32_t(6)); }); });
} }
(void)({ const Value t151053 = P15_65255; ({ const Value t151054[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_65253, NM(492), SITE(91426)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t151053, NM(569), SITE(91427), t151054, uint32_t(10)); }); });
(void)({ const Value t151055 = P15_65255; ({ const Value t151056[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_65257), b_65256}; invoke(t151055, NM(476), SITE(91428), t151056, uint32_t(5)); }); });
for (Walk t151057(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t151057.next();) { const Value t151058 = listOf(t151057.now()); Value u_65259 = element(t151058, 0.0); Value n3_65260 = element(t151058, 1.0); Value d_65261 = element(t151058, 2.0); Value w_65262 = element(t151058, 3.0); Value hh_65263 = element(t151058, 4.0);
(void)({ const Value t151059 = P15_65255; ({ const Value t151060[] = {Value((-0.6)), Value((h4_65257 * num(u_65259))), n3_65260, Value(1.0), d_65261, Value(0.0), w_65262, hh_65263, add(get(i_65253, NM(492), SITE(91429)), Value(3.0)), made(SHAPE(1569), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t151059, NM(569), SITE(91430), t151060, uint32_t(10)); }); });
}
if (less(({ const Value t151061 = T6_65254; ({ const Value t151062[] = {Value(4.0)}; invoke(t151061, NM(61), SITE(91431), t151062, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t151063 = P15_65255; ({ const Value t151064[] = {listed({listed({Value((-3.6)), Value(h4_65257)}), listed({Value(3.5), Value((h4_65257 + 34.0))}), listed({Value(10.6), Value(h4_65257)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t151063, NM(562), SITE(91432), t151064, uint32_t(2)); }); });
} else {
{
(void)({ const Value t151065 = P15_65255; ({ const Value t151066[] = {listed({listed({Value((-3.0)), Value(h4_65257)}), listed({Value((-3.0)), Value((h4_65257 + 3.0))}), listed({Value((-0.6)), Value((h4_65257 + 3.0))}), listed({Value((-0.6)), Value((h4_65257 + 6.0))}), listed({Value(1.6), Value((h4_65257 + 6.0))}), listed({Value(1.6), Value((h4_65257 + 9.0))}), listed({Value(5.4), Value((h4_65257 + 9.0))}), listed({Value(5.4), Value((h4_65257 + 6.0))}), listed({Value(7.6), Value((h4_65257 + 6.0))}), listed({Value(7.6), Value((h4_65257 + 3.0))}), listed({Value(10.0), Value((h4_65257 + 3.0))}), listed({Value(10.0), Value(h4_65257)})}), b_65256}; invoke(t151065, NM(562), SITE(91433), t151066, uint32_t(2)); }); });
(void)({ const Value t151067 = P15_65255; ({ const Value t151068[] = {Value(0.4), Value((h4_65257 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1569), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t151067, NM(569), SITE(91434), t151068, uint32_t(10)); }); });
}
}
(void)({ const Value t151069 = P15_65255; ({ const Value t151070[] = {Value(3.5), Value((h4_65257 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t151069, NM(349), SITE(91435), t151070, uint32_t(5)); }); });
(void)({ const Value t151071 = P15_65255; ({ const Value t151072[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_65257)}), listed({Value(10.0), Value(h4_65257)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t151071, NM(567), SITE(91436), t151072, uint32_t(3)); }); });
(void)({ const Value t151073 = P15_65255; ({ const Value t151074[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(225), Value(3.0)}; invoke(t151073, NM(574), SITE(91437), t151074, uint32_t(5)); }); });
(void)({ const Value t151075 = P15_65255; ({ const Value t151076[] = {Value(56.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t151075, NM(574), SITE(91438), t151076, uint32_t(5)); }); });
return undefined;
}
// function 45776
Value w10038(const Call& c) { (void)c;     Value v_65426 = c[0]; 
return Value((num(v_65426) * 0.9));
}
// function 45862
Value w10044(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65463 = c[0]; Value i_65464 = c[1]; Value T6_65465 = c[2]; 
Value y_65466 = ({ const Value t151790 = K2_65463; ({ const Value t151791[] = {Value(0.0), get(i_65464, NM(493), SITE(91870))}; invoke(t151790, NM(593), SITE(91871), t151791, uint32_t(2)); }); });
if (less(y_65466, get(K2_65463, NM(591), SITE(91872)), 1)) {
return undefined;
}
double k_65467 = double(i32((num(({ const Value t151792 = T6_65465; ({ const Value t151793[] = {Value(1.0)}; invoke(t151792, NM(61), SITE(91873), t151793, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_65468 = (less(({ const Value t151794 = T6_65465; ({ const Value t151795[] = {Value(2.0)}; invoke(t151794, NM(61), SITE(91874), t151795, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_65469 = ({ Value t151801 = get(i_65464, NM(103), SITE(91875)); add(t151801, ({ const Value t151796[] = {K2_65463, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t151797 = T6_65465; ({ const Value t151798[] = {Value(3.0)}; invoke(t151797, NM(61), SITE(91876), t151798, uint32_t(1)); }); }))))), ({ const Value t151799 = T6_65465; ({ const Value t151800[] = {Value(4.0)}; invoke(t151799, NM(61), SITE(91877), t151800, uint32_t(1)); }); }), Value(dir_65468)}; call(G.run3_1163, undefined, t151796, uint32_t(5)); })); }); Value g_65470 = ({ const Value t151802 = K2_65463; ({ const Value t151803[] = {Value(0.11), get(T6_65465, NM(302), SITE(91878))}; invoke(t151802, NM(34), SITE(91879), t151803, uint32_t(2)); }); }); Value P15_65471 = ({ Value t151807 = ({ Obj* t151804 = object(3); copyInto(t151804, T6_65465); t151804->put(NM(477), ({ const Value t151805 = K2_65463; ({ const Value t151806[] = {x_65469, get(i_65464, NM(493), SITE(91880))}; invoke(t151805, NM(592), SITE(91881), t151806, uint32_t(2)); }); })); t151804->put(NM(8), y_65466); Value{t151804}; }); f477(K2_65463, t151807, made(SHAPE(1567), {g_65470, Value(dir_65468)})); }); Value len3_65472 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_65467);
if ((std::fabs((({ Value t151810 = ({ const Value t151808 = P15_65471; ({ const Value t151809[] = {Value(0.0)}; invoke(t151808, NM(477), SITE(91882), t151809, uint32_t(1)); }); }); (num(t151810) - num(get(get(K2_65463, NM(476), SITE(91883)), NM(7), SITE(91884)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_65467 < 2.0)) {
{
(void)({ const Value t151811[] = {P15_65471, len3_65472, Value(13.0), ({ Value t151814 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t151814, double(i32((num(({ const Value t151812 = T6_65465; ({ const Value t151813[] = {Value(5.0)}; invoke(t151812, NM(61), SITE(91885), t151813, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull4_1373, undefined, t151811, uint32_t(5)); });
(void)({ const Value t151815 = P15_65471; ({ const Value t151816[] = {Value(((-num(len3_65472)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t151815, NM(476), SITE(91886), t151816, uint32_t(5)); }); });
(void)({ const Value t151817 = P15_65471; ({ const Value t151818[] = {Value(((-num(len3_65472)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t151817, NM(476), SITE(91887), t151818, uint32_t(5)); }); });
(void)({ const Value t151819 = P15_65471; ({ const Value t151820[] = {Value(((-num(len3_65472)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_65464, NM(492), SITE(91888))}; invoke(t151819, NM(569), SITE(91889), t151820, uint32_t(9)); }); });
(void)({ const Value t151821 = P15_65471; ({ const Value t151822[] = {Value(((-num(len3_65472)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t151821, NM(476), SITE(91890), t151822, uint32_t(6)); }); });
if (!truthy(k_65467)) {
{ double e_65473 = 0.0;
for (; (e_65473 < 9.0); (e_65473 = (e_65473 + 1.0))) {
{
double h4_65474 = (1.0 + double(i32((num(({ const Value t151824 = T6_65465; ({ const Value t151825[] = {Value(6.0), Value(e_65473)}; invoke(t151824, NM(61), SITE(91891), t151825, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_65475 = 0.0;
for (; (q2_65475 < h4_65474); (q2_65475 = (q2_65475 + 1.0))) {
(void)({ const Value t151827 = P15_65471; ({ const Value t151828[] = {Value(({ double t151829 = ((-num(len3_65472)) * 0.34); (t151829 + (e_65473 * 14.4)); })), Value((13.4 + (q2_65475 * 5.0))), Value(13.4), Value(5.0), ({ Value t151833 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t151833, double(i32((num(({ const Value t151830 = T6_65465; ({ const Value t151831[] = {Value(7.0), Value(({ double t151832 = (e_65473 * 5.0); (t151832 + q2_65475); }))}; invoke(t151830, NM(61), SITE(91892), t151831, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T6_65465, NM(302), SITE(91893)), Value(0.5), 1))}; invoke(t151827, NM(476), SITE(91894), t151828, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t151834 = P15_65471; ({ const Value t151835[] = {listed({listed({listed({Value(((-num(len3_65472)) * 0.34)), Value(15.6)}), listed({Value((num(len3_65472) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len3_65472) * 0.3)), Value(13.0)}), listed({Value((num(len3_65472) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T6_65465, NM(302), SITE(91895))))))}; invoke(t151834, NM(210), SITE(91896), t151835, uint32_t(3)); }); });
}
(void)({ const Value t151836 = P15_65471; ({ const Value t151837[] = {listed({listed({listed({Value((num(len3_65472) * 0.44)), Value(14.0)}), listed({Value((num(len3_65472) * 0.44)), Value(28.0)})})}), get(P15_65471, NM(190), SITE(91897)), Value(0.7)}; invoke(t151836, NM(210), SITE(91898), t151837, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t151838[] = {P15_65471, len3_65472, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull4_1373, undefined, t151838, uint32_t(5)); });
(void)({ const Value t151839 = P15_65471; ({ const Value t151840[] = {Value(((-num(len3_65472)) * 0.42)), Value(11.0), Value((num(len3_65472) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t151839, NM(476), SITE(91899), t151840, uint32_t(5)); }); });
(void)({ const Value t151841 = P15_65471; ({ const Value t151842[] = {Value(((-num(len3_65472)) * 0.36)), Value(21.0), Value((num(len3_65472) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t151841, NM(476), SITE(91900), t151842, uint32_t(5)); }); });
(void)({ const Value t151843 = P15_65471; ({ const Value t151844[] = {Value(((-num(len3_65472)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len3_65472) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_65464, NM(492), SITE(91901)), made(SHAPE(511), {Value(1.0), Value(0.7)})}; invoke(t151843, NM(569), SITE(91902), t151844, uint32_t(10)); }); });
(void)({ const Value t151845 = P15_65471; ({ const Value t151846[] = {Value(((-num(len3_65472)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t151845, NM(476), SITE(91903), t151846, uint32_t(5)); }); });
(void)({ const Value t151847 = P15_65471; ({ const Value t151848[] = {Value(((-num(len3_65472)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t151847, NM(573), SITE(91904), t151848, uint32_t(8)); }); });
}
}
(void)({ const Value t151849 = P15_65471; ({ const Value t151850[] = {Value((num(len3_65472) * 0.44)), Value(28.0), Value(1.7), G.WHITE3_1156, Value(0.9)}; invoke(t151849, NM(133), SITE(91905), t151850, uint32_t(5)); }); });
(void)({ const Value t151851 = P15_65471; ({ const Value t151852[] = {Value(((-num(len3_65472)) * 0.4)), Value(38.0), Value(1.7), G.WHITE3_1156, Value(0.9)}; invoke(t151851, NM(133), SITE(91906), t151852, uint32_t(5)); }); });
return undefined;
}
// on14 46266
double f10098(Value X_65799, Value sd_65782, Value K2_65773) { Globals& G = *now_; 
return ({ Value t152515 = ({ const Value t152512[] = {sd_65782, X_65799}; call(G.pit_1387, undefined, t152512, uint32_t(2)); }); (num(t152515) * num(({ const Value t152513 = get(K2_65773, NM(500), SITE(92301)); ({ const Value t152514[] = {X_65799, Value(function(w10099, "", 1, {}, 2))}; invoke(t152513, NM(267), SITE(92302), t152514, uint32_t(2)); }); }))); });
}
Value w10098(const Call& c) { (void)c; const Value sd_65782 = c.fn->held_()[0]; const Value K2_65773 = c.fn->held_()[1]; return Value(f10098(c[0], sd_65782, K2_65773)); }
// town 46789
Value w10141(const Call& c) { (void)c;     Value more8_65960 = c[0]; 
return ({ Obj* t152794 = object(27); t152794->put(NM(702), Value(0.0)); t152794->put(NM(96), Value(3000.0)); t152794->put(NM(739), Value(6.0)); t152794->put(NM(681), listed({Value(380.0), Value(500.0)})); t152794->put(NM(740), Value(2.0)); t152794->put(NM(130), Value(3.5)); t152794->put(NM(697), Value(55.0)); t152794->put(NM(698), Value(26.0)); t152794->put(NM(61), listed({Value(460.0), Value(1700.0)})); t152794->put(NM(707), Value(0.55)); t152794->put(NM(710), Value(6.0)); t152794->put(NM(578), Value(2.6)); t152794->put(NM(695), listed({TX(492)})); t152794->put(NM(487), Value(true)); t152794->put(NM(175), Value(5.0)); t152794->put(NM(628), Value(0.0)); t152794->put(NM(717), Value(array())); t152794->put(NM(640), listed({Value(88.0), Value(96.0), Value(72.0)})); t152794->put(NM(1066), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t152794->put(NM(1535), Value(0.3)); t152794->put(NM(619), listed({Value(118.0), Value(110.0), Value(94.0)})); t152794->put(NM(104), listed({Value(0.014), Value(90.0)})); t152794->put(NM(552), Value(0.28)); t152794->put(NM(479), Value(0.5)); t152794->put(NM(1476), Value(0.0)); t152794->put(NM(1109), Value(function(w10142, "species", 1, {}, 2))); copyInto(t152794, more8_65960); Value{t152794}; });
}
// hopharvest 47516
Value w10184(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66152 = c[0]; Value q2_66153 = c[1]; Value T6_66154 = c[2]; 
Value doy_66155 = ({ const Value t153224[] = {K2_66152}; call(G.doyOf_1165, undefined, t153224, uint32_t(1)); }); Value P15_66156 = f477(K2_66152, T6_66154, undefined); bool on14_66157 = (less(doy_66155, Value(236.0), 1) && less(doy_66155, Value(264.0), 0));
if ((on14_66157 && less(get(get(K2_66152, NM(207), SITE(92778)), NM(630), SITE(92779)), Value((-2.0)), 1))) {
{
(void)({ const Value t153225 = K2_66152; ({ const Value t153226[] = {made(SHAPE(1555), {TX(180), get(q2_66153, NM(103), SITE(92780)), Value(1.0), Value(0.0), Value(4.2), TX(11762), Value(0.0), Value(1.0)}), get(q2_66153, NM(493), SITE(92781)), get(T6_66154, NM(1563), SITE(92782))}; invoke(t153225, NM(1601), SITE(92783), t153226, uint32_t(3)); }); });
(void)({ const Value t153227 = P15_66156; ({ const Value t153228[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t153227, NM(476), SITE(92784), t153228, uint32_t(5)); }); });
for (Walk t153229(listed({Value((-7.6)), Value((-4.0))})); t153229.next();) { Value a2_66158 = t153229.now();
(void)({ const Value t153230 = P15_66156; ({ const Value t153231[] = {a2_66158, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t153230, NM(349), SITE(92785), t153231, uint32_t(4)); }); });
}
(void)({ const Value t153232 = P15_66156; ({ const Value t153233[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t153232, NM(562), SITE(92786), t153233, uint32_t(2)); }); });
(void)({ const Value t153234[] = {K2_66152, q2_66153, Value((-9.6)), made(SHAPE(1584), {TX(1076), Value(1.0), Value(2.0), TX(11747)})}; call(G.one5_1445, undefined, t153234, uint32_t(4)); });
(void)({ const Value t153235[] = {K2_66152, q2_66153, Value(3.4), made(SHAPE(56), {TX(1413), Value((-1.0))}), Value(1.0)}; call(G.one5_1445, undefined, t153235, uint32_t(5)); });
}
} else {
{
(void)({ const Value t153236 = P15_66156; ({ const Value t153237[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t153236, NM(476), SITE(92787), t153237, uint32_t(5)); }); });
{ double e_66159 = 0.0;
for (; (e_66159 < 3.0); (e_66159 = (e_66159 + 1.0))) {
(void)({ const Value t153239 = P15_66156; ({ const Value t153240[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_66159 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_66159 * 0.3)))})})}), get(P15_66156, NM(190), SITE(92788)), Value(0.7)}; invoke(t153239, NM(210), SITE(92789), t153240, uint32_t(3)); }); });
} }
(void)({ const Value t153241 = P15_66156; ({ const Value t153242[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t153241, NM(210), SITE(92790), t153242, uint32_t(3)); }); });
}
}
return undefined;
}
// disc 47637
Value w10196(const Call& c) { (void)c;   const Value P15_66224 = c.fn->held_()[0];  Value a2_66227 = c[0]; Value b_66228 = c[1]; Value r4_66229 = c[2]; Value k_66230 = c[3]; Value s2_66231 = c[4]; 
return ({ const Value t153420 = P15_66224; ({ const Value t153421[] = {a2_66227, Value(((num(b_66228) * 0.25) + 0.5)), r4_66229, k_66230, s2_66231}; invoke(t153420, NM(349), SITE(92878), t153421, uint32_t(5)); }); });
}
// function 50604
Value w10353(const Call& c) { (void)c;     Value q2_66810 = c[0]; Value e_66811 = c[1]; 
return add(q2_66810, element(e_66811, 1.0));
}
// rush 50621
Value w10357(const Call& c) { Globals& G = *now_; (void)c;     Value o_66817 = c[0]; 
return (equal(get(o_66817, NM(152), SITE(93590)), TX(768)) ? Value(24.0) : add(Value(20.0), ({ Value t154685 = G.PASS2_1616; element(t154685, ({ const Value t154684[] = {o_66817}; call(G.classOf_1615, undefined, t154684, uint32_t(1)); })); })));
}
// function 52303
Value w10500(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_67466 = c.fn->held_()[0]; const double u_67468 = num(c.fn->held_()[1]); const Value t_67457 = c.fn->held_()[2]; const Value o_67467 = c.fn->held_()[3]; Box* lo_67464 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_67460 = num(c.fn->held_()[5]); Box* hi_67465 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_67469 = c[0]; Value n3_67470 = c[1]; 
double d_67471 = ({ Value t156454 = get(b_67469, NM(103), SITE(95501)); (num(t156454) - num(get(me_67466, NM(103), SITE(95502)))); }); Value L5_67472 = add(({ Value t156455 = get(b_67469, NM(140), SITE(95503)); add(t156455, get(me_67466, NM(140), SITE(95504))); }), Value(0.5));
if ((less(Value(d_67471), add(L5_67472, Value((Jmax(0.0, u_67468) * num(t_67457)))), 1) || (d_67471 < ({ double t156456 = (-num(L5_67472)); (t156456 + (Jmin(0.0, u_67468) * num(t_67457))); })))) {
return undefined;
}
Value y_67473 = ({ const Value t156457 = self; ({ const Value t156458[] = {o_67467, b_67469, n3_67470, ((u_67468 > 0.5) ? ({ const Value t156459[] = {Value(((d_67471 - num(L5_67472)) / u_67468)), Value(0.0), t_67457}; call(G.clamp4_264, undefined, t156459, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t156457, NM(2236), SITE(95505), t156458, uint32_t(5)); }); });
if (less(y_67473, Value((num(get(me_67466, NM(8), SITE(95506))) - 0.9)), 0)) {
(void)(lo_67464->v = Value(({ Value t156460 = lo_67464->v; Jmax(num(t156460), num(add(add(add(y_67473, get(b_67469, NM(4), SITE(95507))), Value(w_67460)), Value(0.06)))); })));
} else {
if (less(y_67473, add(get(me_67466, NM(8), SITE(95508)), Value(0.9)), 1)) {
(void)(hi_67465->v = Value(({ Value t156461 = hi_67465->v; Jmin(num(t156461), (((num(y_67473) - num(get(b_67469, NM(4), SITE(95509)))) - w_67460) - 0.06)); })));
}
}
return undefined;
}
// stays 54861
Value w10716(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_68714 = c[0]; 
if (truthy(({ const Value t160074 = get(self, NM(1144), SITE(99335)); truthy(t160074) ? t160074 : Value((equal(get(self, NM(1931), SITE(99336)), Value(2.0)) && less(v_68714, Value(1.3), 1))); }))) {
(void)({ const double t160075 = 0.0; set(self, NM(1931), Value(t160075), SITE(99337)); t160075; });
}
return Value(!!truthy(get(self, NM(1931), SITE(99338))));
}
// tick 55020
Value w10722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68776 = c[0]; Value s2_68777 = c[1]; Value v_68778 = c[2]; Value here3_68779 = c[3]; Value moto2_68780 = c[4]; Value flow2_68781 = c[5]; Value R6_68782 = c[6]; Value back6_68783 = c[7]; Value st6_68784 = c[8]; Value calm2_68785 = c[9]; 
(void)({ const Value t160229 = s2_68777; set(self, NM(103), t160229, SITE(99559)); t160229; });
(void)({ const Value t160230 = v_68778; set(self, NM(296), t160230, SITE(99560)); t160230; });
(void)({ const Value t160231 = dt_68776; set(self, NM(3020), t160231, SITE(99561)); t160231; });
(void)({ const Value t160232 = get(st6_68784, NM(83), SITE(99562)); set(self, NM(83), t160232, SITE(99563)); t160232; });
(void)({ const bool t160233 = equal(get(st6_68784, NM(83), SITE(99564)), Value(15.0)); set(self, NM(834), Value(t160233), SITE(99565)); t160233; });
Value w_68786 = get(self, NM(4), SITE(99566)); Value W9_68787 = get(self, NM(474), SITE(99567)); Value u0_68788 = ({ const Value t160234 = self; ({ const Value t160235[] = {here3_68779}; invoke(t160234, NM(2173), SITE(99568), t160235, uint32_t(1)); }); }); bool idler_68789 = (!truthy(get(st6_68784, NM(442), SITE(99569))) && less(v_68778, Value(3.0), 0)); Value hold4_68790 = ({ const Value t160237 = get(here3_68779, NM(720), SITE(99570)); truthy(t160237) ? t160237 : get(({ Value t160236 = get(get(w_68786, NM(104), SITE(99571)), NM(675), SITE(99572)); element(t160236, get(here3_68779, NM(650), SITE(99573))); }), NM(699), SITE(99574)); }); double me_68791 = (num(get(self, NM(85), SITE(99575))) / 2.0); Value l_68792 = get(self, NM(117), SITE(99576));
(void)({ const Value t160238 = ((!truthy(get(st6_68784, NM(442), SITE(99577))) && ((less(get(self, NM(143), SITE(99578)), Value((-0.6)), 1) || less(get(self, NM(792), SITE(99579)), Value(0.0), 3)) || less(v_68778, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(3035), t160238, SITE(99580)); t160238; });
(void)({ const bool t160241 = (less(get(self, NM(143), SITE(99581)), Value(((std::fabs(num(v_68778)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t160239 = get(self, NM(845), SITE(99582)); ({ const Value t160240[] = {s2_68777}; invoke(t160239, NM(2038), SITE(99583), t160240, uint32_t(1)); }); }))); set(self, NM(1718), Value(t160241), SITE(99584)); t160241; });
bool inLane2_68793 = (!truthy(get(st6_68784, NM(442), SITE(99585))) && less(get(self, NM(143), SITE(99586)), Value((-0.6)), 1));
(void)({ const Value t160248 = ({ const Value t160247 = ({ Value t160243; t160243 = ({ const Value t160244 = w_68786; const Value t160245 = get(t160244, NM(2996), SITE(99587)); if (t160245.none()) goto L160242; ({ const Value t160246[] = {Value(((num(s2_68777) - num(back6_68783)) - 300.0)), add(add(s2_68777, R6_68782), Value(300.0))}; call(t160245, t160244, t160246, uint32_t(2)); }); }); L160242: t160243; }); truthy(t160247) ? t160247 : Value(array()); }); set(self, NM(2996), t160248, SITE(99588)); t160248; });
{
Value shut3_68801 = ({ Value t160250; t160250 = ({ const Value t160251 = get(w_68786, NM(104), SITE(99589)); const Value t160252 = get(t160251, NM(3000), SITE(99590)); if (t160252.none()) goto L160249; ({ const Value t160253[] = {w_68786, dt_68776, made(SHAPE(1671), {s2_68777, v_68778, get(self, NM(85), SITE(99591))}), l_68792}; call(t160252, t160251, t160253, uint32_t(4)); }); }); L160249: t160250; });
if (truthy(({ Value t160255; t160255 = ({ const Value t160256 = shut3_68801; if (t160256.none()) goto L160254; lengthOf(t160256, SITE(99592)); }); L160254: t160255; }))) {
(void)({ const Value t160258 = ({ Arr* t160257 = array(2); spread(t160257, get(self, NM(2996), SITE(99593))); spread(t160257, shut3_68801); Value{t160257}; }); set(self, NM(2996), t160258, SITE(99594)); t160258; });
}
Value red_68802 = ({ const Value t160259 = get(self, NM(98), SITE(99595)); ({ const Value t160260[] = {s2_68777, back6_68783, add(R6_68782, Value(120.0)), get(self, NM(502), SITE(99596))}; invoke(t160259, NM(3000), SITE(99597), t160260, uint32_t(4)); }); });
if (truthy(lengthOf(red_68802, SITE(99598)))) {
(void)({ const Value t160262 = ({ Arr* t160261 = array(2); spread(t160261, get(self, NM(2996), SITE(99599))); spread(t160261, red_68802); Value{t160261}; }); set(self, NM(2996), t160262, SITE(99600)); t160262; });
}
}
bool pass2_68794 = false;
for (Walk t160263(l_68792); t160263.next();) { Value o_68803 = t160263.now();
if (((((less(get(o_68803, NM(370), SITE(99601)), Value(0.0), 1) && !truthy(get(o_68803, NM(780), SITE(99602)))) && ({ Value t160264 = get(o_68803, NM(103), SITE(99603)); less(t160264, Value((num(s2_68777) - 8.0)), 1); })) && less(v_68778, add(get(o_68803, NM(296), SITE(99604)), Value(0.5)), 1)) && (({ double t160265 = (num(get(o_68803, NM(103), SITE(99605))) - num(s2_68777)); (t160265 / (num(v_68778) - num(get(o_68803, NM(296), SITE(99606))))); }) < 9.0))) {
(void)(pass2_68794 = true);
}
}
Value cross6_68795 = ({ const Value t160268 = ({ const Value t160266 = w_68786; ({ const Value t160267[] = {s2_68777}; invoke(t160266, NM(497), SITE(99607), t160267, uint32_t(1)); }); }); set(self, NM(732), t160268, SITE(99608)); t160268; }); Value N1_68796 = ({ const Value t160270 = ({ const Value t160269[] = {cross6_68795, Value(1.0)}; call(G.lanesOf_300, undefined, t160269, uint32_t(2)); }); set(self, NM(1513), t160270, SITE(99609)); t160270; }); bool multi_68797 = (Jmin(num(N1_68796), num(get(({ const Value t160271 = W9_68787; ({ const Value t160272[] = {add(add(s2_68777, Value(60.0)), Value((Jmax(0.0, num(v_68778)) * 4.0)))}; invoke(t160271, NM(81), SITE(99610), t160272, uint32_t(1)); }); }), NM(126), SITE(99611)))) > 1.0); Value near14_68798 = ({ const bool t160273 = (!truthy(get(get(self, NM(1516), SITE(99612)), NM(220), SITE(99613))) && ((less(get(self, NM(143), SITE(99614)), Value(0.05), 1) && less(N1_68796, Value(2.0), 0)) || (pass2_68794 && less(N1_68796, Value(2.0), 0)))); t160273 ? Value(t160273) : get(get(self, NM(845), SITE(99615)), NM(2984), SITE(99616)); });
(void)({ moto2_68780; undefined; });
if (less(flow2_68781, Value(0.0), 1)) {
{
double lone3_68804 = ((((less(({ const Value t160274 = get(st6_68784, NM(87), SITE(99617)); !t160274.none() ? t160274 : Value(1.0); }), Value(1.0), 1) && less(v_68778, Value(3.0), 1)) && !truthy(get(st6_68784, NM(442), SITE(99618)))) && !truthy(({ const Value t160275 = l_68792; ({ const Value t160276[] = {Value(function(w10723, "", 1, {s2_68777}, 2))}; invoke(t160275, NM(73), SITE(99619), t160276, uint32_t(1)); }); }))) ? 5.0 : 1.0);
if (((({ Value t160279 = ({ const Value t160277 = self; invoke(t160277, NM(1387), SITE(99620), nullptr, uint32_t(0)); }); less(t160279, Value(((({ double t160278 = (num(flow2_68781) / num(u0_68788)); (t160278 * Jmax(4.0, num(add(u0_68788, v_68778)))); }) * num(dt_68776)) * lone3_68804)), 0); }) && !truthy(near14_68798)) && !truthy(get(get(self, NM(845), SITE(99621)), NM(2594), SITE(99622))))) {
(void)({ const Value t160280 = self; ({ const Value t160281[] = {add(s2_68777, R6_68782), Value((-1.0)), ({ const Value t160282 = w_68786; ({ const Value t160283[] = {add(s2_68777, R6_68782), Value(0.0)}; invoke(t160282, NM(81), SITE(99623), t160283, uint32_t(2)); }); }), Value(0.0), get(st6_68784, NM(1514), SITE(99624))}; invoke(t160280, NM(307), SITE(99625), t160281, uint32_t(5)); }); });
}
if (({ Value t160285 = ({ const Value t160284 = self; invoke(t160284, NM(1387), SITE(99626), nullptr, uint32_t(0)); }); less(t160285, Value((((num(flow2_68781) / num(u0_68788)) * 45.0) * num(dt_68776))), 0); })) {
{
Value who3_68806 = ({ const Value t160286 = self; ({ const Value t160287[] = {here3_68779}; invoke(t160286, NM(1132), SITE(99627), t160287, uint32_t(1)); }); }); Value was_68807 = lengthOf(l_68792, SITE(99628)); bool ahead3_68808 = (less(v_68778, Value(1.0), 1) && less(({ const Value t160288 = self; invoke(t160288, NM(1387), SITE(99629), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at19_68809 = (ahead3_68808 ? add(s2_68777, R6_68782) : Value(((num(s2_68777) - num(back6_68783)) + 20.0))); Value p_68810 = (ahead3_68808 ? ({ const Value t160289 = w_68786; ({ const Value t160290[] = {at19_68809, Value(0.0)}; invoke(t160289, NM(81), SITE(99630), t160290, uint32_t(2)); }); }) : here3_68779);
if ((!ahead3_68808 || !truthy(lengthOf(({ const Value t160291 = w_68786; ({ const Value t160292[] = {Value((num(at19_68809) - 200.0)), add(at19_68809, Value(200.0)), TX(54)}; invoke(t160291, NM(100), SITE(99631), t160292, uint32_t(3)); }); }), SITE(99632))))) {
{
Value o_68811 = ({ const Value t160293 = self; ({ const Value t160294[] = {at19_68809, Value(1.0), p_68810, Value(0.0), get(st6_68784, NM(1514), SITE(99633)), who3_68806}; invoke(t160293, NM(307), SITE(99634), t160294, uint32_t(6)); }); });
if (truthy(o_68811)) {
{
double d_68812 = (num(get(o_68811, NM(296), SITE(99635))) - num(v_68778)); double soft9_68813 = ((d_68812 < 0.0) ? (truthy(get(get(self, NM(845), SITE(99636)), NM(2983), SITE(99637))) ? 0.0 : (14.0 * (1.0 - std::exp((d_68812 / 14.0))))) : Jmin(45.0, d_68812));
if (truthy(({ const bool t160301 = (!(ahead3_68808 == (d_68812 < 0.0)) || ({ Value t160298 = ({ const Value t160295 = self; invoke(t160295, NM(1387), SITE(99638), nullptr, uint32_t(0)); }); less(t160298, Value(({ double t160297 = ({ double t160296 = ((soft9_68813 / 45.0) * num(u0_68788)); (t160296 / Jmax(3.0, num(get(o_68811, NM(296), SITE(99639))))); }); (t160297 * (less(v_68778, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t160301 ? Value(t160301) : ({ const Value t160299 = get(self, NM(817), SITE(99640)); ({ const Value t160300[] = {Value(ahead3_68808)}; invoke(t160299, NM(1080), SITE(99641), t160300, uint32_t(1)); }); }); }))) {
(void)({ const Value t160302 = was_68807; set(l_68792, NM(82), t160302, SITE(99642)); t160302; });
} else {
if ((d_68812 > 14.0)) {
{
(void)({ const Value t160303 = was_68807; set(l_68792, NM(82), t160303, SITE(99643)); t160303; });
(void)({ const double t160304 = (num(s2_68777) - (40.0 + (d_68812 * 9.0))); set(o_68811, NM(103), Value(t160304), SITE(99644)); t160304; });
(void)({ const double t160305 = (90.0 + (d_68812 * 9.0)); set(o_68811, NM(57), Value(t160305), SITE(99645)); t160305; });
if (truthy(({ const Value t160306 = self; ({ const Value t160307[] = {o_68811}; invoke(t160306, NM(3016), SITE(99646), t160307, uint32_t(1)); }); }))) {
(void)({ const Value t160308 = l_68792; ({ const Value t160309[] = {o_68811}; invoke(t160308, NM(2), SITE(99647), t160309, uint32_t(1)); }); });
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
if (!truthy(calm2_68785)) {
(void)({ const Value t160310 = get(self, NM(845), SITE(99648)); ({ const Value t160311[] = {dt_68776, s2_68777, v_68778, here3_68779, st6_68784}; invoke(t160310, NM(681), SITE(99649), t160311, uint32_t(5)); }); });
}
(void)({ const Value t160314 = ({ const Value t160312 = l_68792; ({ const Value t160313[] = {Value(function(w10724, "", 1, {}, 2))}; invoke(t160312, NM(70), SITE(99650), t160313, uint32_t(1)); }); }); set(self, NM(3075), t160314, SITE(99651)); t160314; });
(void)({ const Value t160315 = get(self, NM(3025), SITE(99652)); ({ const Value t160316[] = {dt_68776, v_68778, get(st6_68784, NM(442), SITE(99653))}; invoke(t160315, NM(386), SITE(99654), t160316, uint32_t(3)); }); });
{ double i_68815 = (num(lengthOf(l_68792, SITE(99655))) - 1.0);
for (; (i_68815 >= 0.0); (i_68815 = (i_68815 - 1.0))) {
{
Value o_68816 = element(l_68792, i_68815); double d_68817 = (num(get(o_68816, NM(103), SITE(99656))) - num(s2_68777));
if (truthy(get(o_68816, NM(780), SITE(99657)))) {
{
if ((std::fabs(d_68817) > 1100.0)) {
(void)({ const Value t160318 = l_68792; ({ const Value t160319[] = {Value(i_68815), Value(1.0)}; invoke(t160318, NM(526), SITE(99658), t160319, uint32_t(2)); }); });
}
continue;
}
}
if (((d_68817 > ({ Value t160321 = add(R6_68782, Value(60.0)); Jmax(num(t160321), num(({ const Value t160320 = get(o_68816, NM(57), SITE(99659)); truthy(t160320) ? t160320 : Value(0.0); }))); })) || (d_68817 < (-Jmax(num(back6_68783), num(({ const Value t160322 = get(o_68816, NM(57), SITE(99660)); truthy(t160322) ? t160322 : Value(0.0); }))))))) {
{
(void)({ const Value t160323 = l_68792; ({ const Value t160324[] = {Value(i_68815), Value(1.0)}; invoke(t160323, NM(526), SITE(99661), t160324, uint32_t(2)); }); });
(void)({ const Value t160325 = get(self, NM(1139), SITE(99662)); ({ const Value t160326[] = {o_68816}; invoke(t160325, NM(2), SITE(99663), t160326, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1139), SITE(99664)), SITE(99665)), Value(12.0), 1)) {
(void)({ const Value t160327 = get(self, NM(1139), SITE(99666)); invoke(t160327, NM(224), SITE(99667), nullptr, uint32_t(0)); });
}
if (!truthy(calm2_68785)) {
(void)({ const Value t160328 = get(self, NM(817), SITE(99668)); ({ const Value t160329[] = {o_68816}; invoke(t160328, NM(400), SITE(99669), t160329, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_68816, NM(2225), SITE(99670))) && (std::fabs(d_68817) < G.MET_1685))) {
(void)({ const bool t160330 = true; set(o_68816, NM(2225), Value(t160330), SITE(99671)); t160330; });
}
Value p_68818 = ({ const Value t160331 = W9_68787; ({ const Value t160332[] = {get(o_68816, NM(103), SITE(99672))}; invoke(t160331, NM(81), SITE(99673), t160332, uint32_t(1)); }); }); Value q2_68819 = ({ const Value t160333 = w_68786; ({ const Value t160334[] = {get(o_68816, NM(103), SITE(99674))}; invoke(t160333, NM(497), SITE(99675), t160334, uint32_t(1)); }); }); double dm_68820 = ({ Value t160335 = get(get(o_68816, NM(806), SITE(99676)), NM(302), SITE(99677)); (num(t160335) - num(get(q2_68819, NM(302), SITE(99678)))); }); Value N8_68821 = ({ const Value t160336[] = {q2_68819, get(o_68816, NM(370), SITE(99679))}; call(G.lanesOf_300, undefined, t160336, uint32_t(2)); }); bool m3_68822 = less(N8_68821, Value(1.0), 1);
if (truthy(({ const double t160337 = dm_68820; !truthy(t160337) ? Value(t160337) : Value(less(get(o_68816, NM(370), SITE(99680)), Value(0.0), 0)); }))) {
{
(void)({ const Value t160338 = o_68816; const Value t160340 = get(t160338, NM(81), SITE(99681)); const Value t160341 = add(t160340, Value(dm_68820)); set(t160338, NM(81), t160341, SITE(99682)); t160341; });
if (truthy(({ const Value t160343 = ({ const Value t160342 = get(o_68816, NM(776), SITE(99683)); !truthy(t160342) ? t160342 : Value(!truthy(get(o_68816, NM(3005), SITE(99684)))); }); !truthy(t160343) ? t160343 : Value(less(get(o_68816, NM(81), SITE(99685)), Value((-1.0)), 1)); }))) {
(void)({ const double t160344 = Jmax((-1.0), (num(get(o_68816, NM(81), SITE(99686))) - dm_68820)); set(o_68816, NM(81), Value(t160344), SITE(99687)); t160344; });
}
if (({ Value t160345 = get(o_68816, NM(428), SITE(99688)); !equal(t160345, ({ 0.0; undefined; })); })) {
(void)({ const Value t160346 = o_68816; const Value t160348 = get(t160346, NM(428), SITE(99689)); const Value t160349 = add(t160348, Value(dm_68820)); set(t160346, NM(428), t160349, SITE(99690)); t160349; });
}
}
}
(void)({ const Value t160350 = q2_68819; set(o_68816, NM(806), t160350, SITE(99691)); t160350; });
(void)({ const Value t160351 = o_68816; const Value t160353 = get(t160351, NM(1240), SITE(99692)); const Value t160354 = add(t160353, dt_68776); set(t160351, NM(1240), t160354, SITE(99693)); t160354; });
(void)({ const Value t160355 = o_68816; const Value t160357 = get(t160355, NM(2054), SITE(99694)); const Value t160358 = add(t160357, dt_68776); set(t160355, NM(2054), t160358, SITE(99695)); t160358; });
if ((({ const Value t160359 = o_68816; const Value t160361 = get(t160359, NM(1311), SITE(99696)); const double t160362 = (num(t160361) - num(dt_68776)); set(t160359, NM(1311), Value(t160362), SITE(99697)); t160362; }) <= 0.0)) {
{
(void)({ const Value t160363 = o_68816; const Value t160365 = get(t160363, NM(1311), SITE(99698)); const Value t160366 = add(t160365, Value(0.3)); set(t160363, NM(1311), t160366, SITE(99699)); t160366; });
(void)({ const Value t160369 = ({ const Value t160367 = self; ({ const Value t160368[] = {o_68816, p_68818}; invoke(t160367, NM(1517), SITE(99700), t160368, uint32_t(2)); }); }); set(o_68816, NM(2536), t160369, SITE(99701)); t160369; });
if (truthy(({ const Value t160375 = ({ const Value t160374 = ({ const Value t160373 = ({ const Value t160372 = ({ const Value t160371 = ({ const bool t160370 = less(get(o_68816, NM(1240), SITE(99702)), Value(0.2), 0); !t160370 ? Value(t160370) : get(p_68818, NM(733), SITE(99703)); }); !truthy(t160371) ? t160371 : Value(less(get(o_68816, NM(370), SITE(99704)), Value(0.0), 1)); }); !truthy(t160372) ? t160372 : Value(less(get(o_68816, NM(103), SITE(99705)), s2_68777, 0)); }); !truthy(t160373) ? t160373 : Value(!truthy(get(o_68816, NM(845), SITE(99706)))); }); !truthy(t160374) ? t160374 : Value(!truthy(get(o_68816, NM(822), SITE(99707)))); }); !truthy(t160375) ? t160375 : Value(!truthy(get(o_68816, NM(2968), SITE(99708)))); }))) {
(void)({ const double t160377 = ({ Value t160376 = get(o_68816, NM(296), SITE(99709)); Jmin(num(t160376), num(get(o_68816, NM(2536), SITE(99710)))); }); set(o_68816, NM(296), Value(t160377), SITE(99711)); t160377; });
}
(void)({ const double t160378 = G.FAR2_1758; set(o_68816, NM(2992), Value(t160378), SITE(99712)); t160378; });
Value b_68853 = get(o_68816, NM(840), SITE(99713)); double far8_68854 = (({ double t160381 = ({ double t160380 = ({ Value t160379 = get(o_68816, NM(296), SITE(99714)); (num(t160379) * num(get(o_68816, NM(296), SITE(99715)))); }); (t160380 / (2.0 * num(b_68853))); }); (t160381 + (num(get(o_68816, NM(296), SITE(99716))) * 2.0)); }) + 40.0); double n3_68855 = Jmin(90.0, std::ceil((far8_68854 / G.STEP_1638)));
Value best2_68856 = add(get(o_68816, NM(296), SITE(99717)), Value(9.0));
{ double k_68857 = 1.0;
for (; (k_68857 <= n3_68855); (k_68857 = (k_68857 + 1.0))) {
{
Value q3_68858 = ({ const Value t160383 = W9_68787; ({ const Value t160384[] = {Value(({ Value t160387 = add(({ Value t160386 = get(p_68818, NM(152), SITE(99718)); add(t160386, Value(({ double t160385 = k_68857; (t160385 * num(get(o_68816, NM(370), SITE(99719)))); }))); }), Value(0.5)); (num(t160387) * G.STEP_1638); }))}; invoke(t160383, NM(81), SITE(99720), t160384, uint32_t(1)); }); }); Value x_68859 = ({ const Value t160388 = self; ({ const Value t160389[] = {o_68816, q3_68858}; invoke(t160388, NM(1517), SITE(99721), t160389, uint32_t(2)); }); });
if (less(x_68859, Value((num(get(o_68816, NM(2536), SITE(99722))) - 0.2)), 0)) {
{
double dist_68860 = Jmax(0.0, (({ double t160395 = ({ double t160390 = (k_68857 - 0.5); (t160390 * G.STEP_1638); }); (t160395 - ({ double t160394 = ({ Value t160391 = get(o_68816, NM(103), SITE(99723)); (num(t160391) * num(get(o_68816, NM(370), SITE(99724)))); }); (t160394 - ({ double t160393 = ({ Value t160392 = add(get(p_68818, NM(152), SITE(99725)), Value(0.5)); (num(t160392) * G.STEP_1638); }); (t160393 * num(get(o_68816, NM(370), SITE(99726)))); })); })); }) - 14.0)); double va_68861 = std::sqrt(({ double t160396 = (num(x_68859) * num(x_68859)); (t160396 + ((2.0 * num(b_68853)) * dist_68860)); }));
if (less(Value(va_68861), best2_68856, 0)) {
{
(void)(best2_68856 = Value(va_68861));
(void)({ const Value t160397 = x_68859; set(o_68816, NM(2992), t160397, SITE(99727)); t160397; });
(void)({ const Value t160399 = ({ Value t160398 = get(o_68816, NM(103), SITE(99728)); add(t160398, Value((num(get(o_68816, NM(370), SITE(99729))) * dist_68860))); }); set(o_68816, NM(2993), t160399, SITE(99730)); t160399; });
}
}
}
}
}
} }
{
Value E2_68862 = N8_68821;
if (m3_68822) {
for (Walk t160400(listed({Value(60.0), Value((150.0 + (num(get(o_68816, NM(296), SITE(99731))) * 2.0))), Value((170.0 + (num(get(o_68816, NM(296), SITE(99732))) * 7.0)))})); t160400.next();) { Value a3_68863 = t160400.now();
{
Value c2_68864 = ({ const Value t160401 = W9_68787; ({ const Value t160402[] = {({ Value t160403 = get(o_68816, NM(103), SITE(99733)); add(t160403, Value((num(get(o_68816, NM(370), SITE(99734))) * num(a3_68863)))); })}; invoke(t160401, NM(81), SITE(99735), t160402, uint32_t(1)); }); });
(void)(E2_68862 = Value(({ Value t160404 = E2_68862; Jmin(num(t160404), num((less(get(o_68816, NM(370), SITE(99738)), Value(0.0), 1) ? get(c2_68864, NM(126), SITE(99736)) : get(c2_68864, NM(2018), SITE(99737))))); })));
}
}
}
(void)({ const double t160405 = (num(E2_68862) - 1.0); set(o_68816, NM(1290), Value(t160405), SITE(99739)); t160405; });
(void)({ const bool t160406 = less(E2_68862, N8_68821, 0); set(o_68816, NM(225), Value(t160406), SITE(99740)); t160406; });
}
}
}
if (equal(get(o_68816, NM(152), SITE(99741)), TX(2164))) {
(void)({ const double t160410 = ({ Value t160409 = get(o_68816, NM(296), SITE(99742)); Jmin(num(t160409), num(({ const Value t160407[] = {Value((8.5 - ({ double t160408 = (45.0 * num(get(p_68818, NM(674), SITE(99743)))); (t160408 * num(get(o_68816, NM(370), SITE(99744)))); }))), Value(2.6), get(o_68816, NM(13), SITE(99745))}; call(G.clamp4_264, undefined, t160407, uint32_t(3)); }))); }); set(o_68816, NM(296), Value(t160410), SITE(99746)); t160410; });
}
Value want2_68823 = get(o_68816, NM(2536), SITE(99747));
Value A3_68824 = ({ const Value t160411 = self; ({ const Value t160412[] = {o_68816, get(o_68816, NM(81), SITE(99748)), G.F1_1765}; invoke(t160411, NM(256), SITE(99749), t160412, uint32_t(3)); }); });
Value lead_68825 = get(A3_68824, NM(149), SITE(99750)); Value lv_68826 = get(A3_68824, NM(3079), SITE(99751)); Value whoLead_68827 = get(A3_68824, NM(425), SITE(99752));
if (less(get(o_68816, NM(370), SITE(99753)), Value(0.0), 1)) {
(void)({ const Value t160413 = get(self, NM(3025), SITE(99754)); ({ const Value t160414[] = {o_68816, dt_68776, A3_68824, Value((({ double t160415 = (num(s2_68777) - num(get(o_68816, NM(103), SITE(99755)))); (t160415 - (num(get(o_68816, NM(85), SITE(99756))) / 2.0)); }) - me_68791)), get(o_68816, NM(2536), SITE(99757)), N8_68821}; invoke(t160413, NM(681), SITE(99758), t160414, uint32_t(6)); }); });
}
if ((std::fabs(({ Value t160416 = get(o_68816, NM(428), SITE(99759)); (num(t160416) - num(get(o_68816, NM(81), SITE(99760)))); })) > 0.3)) {
{
Value B14_68865 = ({ const Value t160417 = self; ({ const Value t160418[] = {o_68816, get(o_68816, NM(428), SITE(99761)), G.F25_1766}; invoke(t160417, NM(256), SITE(99762), t160418, uint32_t(3)); }); });
if ((({ Value t160419 = get(B14_68865, NM(149), SITE(99763)); less(t160419, lead_68825, 0); }) && !((((m3_68822 && ({ Value t160420 = get(o_68816, NM(428), SITE(99764)); less(t160420, Value((num(get(o_68816, NM(81), SITE(99765))) - 0.45)), 0); })) && less(get(A3_68824, NM(158), SITE(99766)), Value(70.0), 0)) && ({ Value t160421 = get(A3_68824, NM(3085), SITE(99767)); less(t160421, add(get(o_68816, NM(296), SITE(99768)), Value(1.0)), 1); })) && ({ Value t160423 = get(B14_68865, NM(149), SITE(99769)); less(t160423, Value((4.5 + (Jpow(Jmax(0.0, ({ Value t160422 = get(o_68816, NM(296), SITE(99770)); (num(t160422) - num(get(B14_68865, NM(3079), SITE(99771)))); })), 2.0) / 14.0))), 1); })))) {
{
(void)(lead_68825 = get(B14_68865, NM(149), SITE(99772)));
(void)(lv_68826 = get(B14_68865, NM(3079), SITE(99773)));
(void)(whoLead_68827 = get(B14_68865, NM(425), SITE(99774)));
}
}
}
}
if (truthy(get(o_68816, NM(225), SITE(99775)))) {
{
Value B14_68866 = ({ const Value t160424 = self; ({ const Value t160425[] = {o_68816, ({ const Value t160426 = self; ({ const Value t160427[] = {o_68816, Value((({ Value t160429 = get(o_68816, NM(776), SITE(99778)); less(t160429, get(o_68816, NM(1290), SITE(99779)), 1); }) ? (num(get(o_68816, NM(776), SITE(99776))) - 1.0) : ({ double t160428 = (num(N8_68821) - 1.0); Jmin(t160428, num(add(get(o_68816, NM(776), SITE(99777)), Value(1.0)))); }))), q2_68819}; invoke(t160426, NM(715), SITE(99780), t160427, uint32_t(3)); }); }), G.F25_1766}; invoke(t160424, NM(256), SITE(99781), t160425, uint32_t(3)); }); });
if (({ Value t160430 = get(B14_68866, NM(149), SITE(99782)); less(t160430, lead_68825, 0); })) {
{
(void)(lead_68825 = Value(Jmax(1.0, num(get(B14_68866, NM(149), SITE(99783))))));
(void)(lv_68826 = get(B14_68866, NM(3079), SITE(99784)));
}
}
}
}
bool odd3_68828 = (!truthy(get(st6_68784, NM(442), SITE(99785))) && (less(v_68778, Value((-0.3)), 0) || (less(v_68778, Value(0.4), 0) && inLane2_68793))); double gap3_68829 = (({ double t160431 = (num(s2_68777) - num(get(o_68816, NM(103), SITE(99786)))); (t160431 - (num(get(o_68816, NM(85), SITE(99787))) / 2.0)); }) - me_68791);
if ((((odd3_68828 && less(get(o_68816, NM(370), SITE(99788)), Value(0.0), 1)) && (gap3_68829 > ((-num(get(o_68816, NM(85), SITE(99789)))) - 6.0))) && (gap3_68829 < (95.0 - (Jmin(0.0, num(v_68778)) * 4.0))))) {
(void)(want2_68823 = Value(Jmin(num(want2_68823), (7.0 + (Jmax(0.0, (gap3_68829 + (Jmin(0.0, num(v_68778)) * 3.0))) * 0.22)))));
} else {
if (((((((idler_68789 && !truthy(get(here3_68779, NM(487), SITE(99790)))) && less(get(o_68816, NM(370), SITE(99791)), Value(0.0), 1)) && (gap3_68829 > (-num(get(o_68816, NM(85), SITE(99792)))))) && (gap3_68829 < (m3_68822 ? 80.0 : 130.0))) && !truthy(get(o_68816, NM(822), SITE(99793)))) && !truthy(({ const bool t160433 = m3_68822; !t160433 ? Value(t160433) : ({ const Value t160432 = get(o_68816, NM(776), SITE(99794)); truthy(t160432) ? t160432 : Value(less(get(o_68816, NM(81), SITE(99795)), Value(0.3), 1)); }); })))) {
(void)(want2_68823 = Value((num(want2_68823) * 0.8)));
}
}
if ((((((idler_68789 && !truthy(calm2_68785)) && ((gap3_68829 * num(get(o_68816, NM(370), SITE(99796)))) > 0.0)) && ({ Value t160434 = get(o_68816, NM(2964), SITE(99797)); equal(t160434, ({ 0.0; undefined; })); })) && !truthy(get(o_68816, NM(822), SITE(99798)))) && less(Value(std::fabs(d_68817)), ({ const Value t160436 = o_68816; Value t160435 = get(t160436, NM(3104), SITE(99799)); if (!truthy(t160435)) { t160435 = Value(({ double t160439 = Jmax(9.0, ({ Value t160438 = get(o_68816, NM(296), SITE(99801)); (num(t160438) * (0.45 + (1.5 * num(({ const Value t160437 = self; invoke(t160437, NM(1387), SITE(99802), nullptr, uint32_t(0)); }))))); })); (t160439 + (num(get(o_68816, NM(85), SITE(99803))) / 2.0)); })); set(t160436, NM(3104), t160435, SITE(99800)); } t160435; }), 0))) {
(void)({ const Value t160440 = get(self, NM(1450), SITE(99804)); ({ const Value t160441[] = {o_68816, Value(odd3_68828), Value(less(v_68778, Value((-0.3)), 0)), get(here3_68779, NM(487), SITE(99805))}; invoke(t160440, NM(2964), SITE(99806), t160441, uint32_t(4)); }); });
}
if (((((((odd3_68828 && less(get(o_68816, NM(370), SITE(99807)), Value(0.0), 1)) && less(get(o_68816, NM(296), SITE(99808)), Value(0.6), 0)) && (gap3_68829 > (-1.0))) && (gap3_68829 < 12.0)) && ({ Value t160442 = get(o_68816, NM(2964), SITE(99809)); !equal(t160442, ({ 0.0; undefined; })); })) && (({ const double t160447 = (num(({ const Value t160446 = get(o_68816, NM(1074), SITE(99810)); !t160446.none() ? t160446 : Value((truthy(({ const Value t160445 = get(self, NM(393), SITE(99813)); truthy(t160445) ? t160445 : get(self, NM(2372), SITE(99814)); })) ? (3.0 + (8.0 * num(({ const Value t160443 = self; invoke(t160443, NM(1387), SITE(99811), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t160444 = self; invoke(t160444, NM(1387), SITE(99812), nullptr, uint32_t(0)); })))))); })) - num(dt_68776)); set(o_68816, NM(1074), Value(t160447), SITE(99815)); t160447; }) < 0.0))) {
{
(void)({ const Value t160448 = ({ 0.0; undefined; }); set(o_68816, NM(1074), t160448, SITE(99816)); t160448; });
(void)({ const Value t160449 = ({ 0.0; undefined; }); set(o_68816, NM(2964), t160449, SITE(99817)); t160449; });
}
}
if ((((((((equal(whoLead_68827, self) && inLane2_68793) && less(get(self, NM(143), SITE(99818)), Value(0.7), 1)) && less(v_68778, Value(20.0), 1)) && ({ Value t160450 = want2_68823; less(t160450, add(v_68778, Value(3.0)), 1); })) && less(lead_68825, Value(45.0), 0)) && !truthy(get(o_68816, NM(822), SITE(99819)))) && !truthy(get(o_68816, NM(834), SITE(99820))))) {
{
(void)({ const Value t160452 = add(({ const Value t160451 = get(o_68816, NM(1572), SITE(99821)); truthy(t160451) ? t160451 : Value(0.0); }), dt_68776); set(o_68816, NM(1572), t160452, SITE(99822)); t160452; });
if ((less(get(o_68816, NM(1572), SITE(99823)), Value(5.0), 1) && !less(get(o_68816, NM(2192), SITE(99824)), Value(1.0), 1))) {
{
(void)({ const Value t160454 = add(({ const Value t160453 = get(o_68816, NM(2192), SITE(99825)); truthy(t160453) ? t160453 : Value(0.0); }), Value(1.0)); set(o_68816, NM(2192), t160454, SITE(99826)); t160454; });
(void)({ const double t160455 = (-22.0); set(o_68816, NM(1572), Value(t160455), SITE(99827)); t160455; });
(void)({ const double t160456 = 0.42; set(o_68816, NM(66), Value(t160456), SITE(99828)); t160456; });
}
}
}
} else {
if (less(get(o_68816, NM(1572), SITE(99829)), Value(0.0), 1)) {
(void)({ const double t160457 = 0.0; set(o_68816, NM(1572), Value(t160457), SITE(99830)); t160457; });
}
}
if (truthy(get(o_68816, NM(999), SITE(99831)))) {
{
if (((less(get(o_68816, NM(3072), SITE(99832)), Value(0.1), 1) && ({ Value t160459 = get(o_68816, NM(103), SITE(99833)); less(t160459, add(({ Value t160458 = add(s2_68777, Value(me_68791)); add(t160458, Value((num(get(o_68816, NM(85), SITE(99834))) / 2.0))); }), Value(5.0)), 0); })) && !truthy(get(get(self, NM(1516), SITE(99835)), NM(3028), SITE(99836))))) {
{
(void)({ const double t160460 = 0.56; set(o_68816, NM(2221), Value(t160460), SITE(99837)); t160460; });
(void)({ const double t160461 = 0.2; set(o_68816, NM(2995), Value(t160461), SITE(99838)); t160461; });
(void)({ const bool t160462 = false; set(o_68816, NM(1228), Value(t160462), SITE(99839)); t160462; });
}
} else {
(void)({ const bool t160463 = false; set(o_68816, NM(999), Value(t160463), SITE(99840)); t160463; });
}
}
}
if (less(get(o_68816, NM(3072), SITE(99841)), Value(0.0), 1)) {
{
(void)({ const Value t160464 = o_68816; const Value t160466 = get(t160464, NM(3072), SITE(99842)); const double t160467 = (num(t160466) - num(dt_68776)); set(t160464, NM(3072), Value(t160467), SITE(99843)); t160467; });
if (({ Value t160468 = get(o_68816, NM(103), SITE(99844)); less(t160468, add(s2_68777, Value(14.0)), 0); })) {
{
Value L5_68867 = get(({ const Value t160469 = get(self, NM(474), SITE(99845)); ({ const Value t160470[] = {get(o_68816, NM(103), SITE(99846))}; invoke(t160469, NM(81), SITE(99847), t160470, uint32_t(1)); }); }), NM(733), SITE(99848));
(void)(want2_68823 = Value(({ Value t160474 = want2_68823; Jmax(num(t160474), ({ Value t160472 = get(o_68816, NM(440), SITE(99849)); Value t160473 = add(v_68778, Value(4.5)); Jmin(Jmin(num(t160472), num(t160473)), (truthy(L5_68867) ? ({ double t160471 = (num(L5_68867) / 3.6); (t160471 * num(element(get(get(self, NM(790), SITE(99850)), NM(159), SITE(99851)), 2.0))); }) : 99.0)); })); })));
}
}
}
}
if ((equal(get(o_68816, NM(2997), SITE(99852)), Value(2.0)) && less(v_68778, Value(3.0), 3))) {
(void)(want2_68823 = Value(({ Value t160475 = want2_68823; Jmax(num(t160475), num(get(o_68816, NM(3069), SITE(99853)))); })));
}
if (less(get(o_68816, NM(805), SITE(99854)), Value(0.0), 1)) {
(void)({ const Value t160476 = o_68816; const Value t160478 = get(t160476, NM(805), SITE(99855)); const double t160479 = (num(t160478) - num(dt_68776)); set(t160476, NM(805), Value(t160479), SITE(99856)); t160479; });
}
if (less(get(o_68816, NM(2969), SITE(99857)), Value(0.0), 1)) {
{
(void)({ const Value t160480 = o_68816; const Value t160482 = get(t160480, NM(2969), SITE(99858)); const double t160483 = (num(t160482) - num(dt_68776)); set(t160480, NM(2969), Value(t160483), SITE(99859)); t160483; });
if ((!m3_68822 || equal(get(o_68816, NM(776), SITE(99860)), Value(0.0)))) {
(void)(want2_68823 = Value((num(want2_68823) * 0.88)));
}
}
}
if (less(get(o_68816, NM(2466), SITE(99861)), Value(0.0), 1)) {
(void)({ const Value t160484 = o_68816; const Value t160486 = get(t160484, NM(2466), SITE(99862)); const double t160487 = (num(t160486) - num(dt_68776)); set(t160484, NM(2466), Value(t160487), SITE(99863)); t160487; });
}
if (({ Value t160488 = get(o_68816, NM(3004), SITE(99864)); !equal(t160488, ({ 0.0; undefined; })); })) {
(void)(want2_68823 = get(o_68816, NM(3004), SITE(99865)));
} else {
if (truthy(get(o_68816, NM(2), SITE(99866)))) {
(void)(want2_68823 = Value(Jmax(1.0, ({ Value t160491 = (truthy(get(p_68818, NM(733), SITE(99873))) ? Value(({ Value t160490 = want2_68823; Jmax(num(t160490), ({ double t160489 = (num(get(p_68818, NM(733), SITE(99867))) / 3.6); (t160489 * num(element((truthy(get(o_68816, NM(834), SITE(99872))) ? get(get(self, NM(790), SITE(99868)), NM(834), SITE(99869)) : get(get(self, NM(790), SITE(99870)), NM(159), SITE(99871))), 2.0))); })); })) : add(want2_68823, Value(6.0))); Value t160492 = get(o_68816, NM(440), SITE(99874)); Jmin(Jmin(num(t160491), num(t160492)), num(add(v_68778, get(o_68816, NM(2), SITE(99875))))); }))));
}
}
{
Value c2_68868 = get(get(self, NM(845), SITE(99876)), NM(2982), SITE(99877)); Value i2_68869 = (truthy(c2_68868) ? ({ const Value t160493 = get(c2_68868, NM(117), SITE(99878)); ({ const Value t160494[] = {o_68816}; invoke(t160493, NM(229), SITE(99879), t160494, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_68869, Value(0.0), 1)) {
{
Value q3_68870 = ({ Value t160495 = get(c2_68868, NM(117), SITE(99880)); element(t160495, (num(i2_68869) - 1.0)); }); double g_68871 = ({ double t160499 = ({ double t160497 = ({ Value t160496 = get(q3_68870, NM(103), SITE(99881)); (num(t160496) - num(get(o_68816, NM(103), SITE(99882)))); }); (t160497 * num(get(o_68816, NM(370), SITE(99883)))); }); (t160499 - (num(({ Value t160498 = get(q3_68870, NM(85), SITE(99884)); add(t160498, get(o_68816, NM(85), SITE(99885))); })) / 2.0)); });
(void)(want2_68823 = Value(({ Value t160500 = want2_68823; Jmin(num(t160500), Jmax(0.0, num(add(get(q3_68870, NM(296), SITE(99886)), Value(((g_68871 - 9.0) * 0.5)))))); })));
}
}
}
double full_68830 = ({ Value t160504 = ({ const Value t160501[] = {o_68816}; call(G.drive_1637, undefined, t160501, uint32_t(1)); }); (num(t160504) - ({ double t160503 = ({ double t160502 = G.G6_1757; (t160502 * num(get(p_68818, NM(674), SITE(99887)))); }); (t160503 * num(get(o_68816, NM(370), SITE(99888)))); })); }); Value soft9_68831 = (truthy(get(o_68816, NM(2988), SITE(99890))) ? Value(0.95) : get(o_68816, NM(839), SITE(99889)));
Value a2_68832 = Value((({ Value t160511 = get(o_68816, NM(296), SITE(99896)); less(t160511, want2_68823, 0); }) ? ({ double t160508 = ({ Value t160507 = ({ const Value t160505 = get(o_68816, NM(2988), SITE(99891)); truthy(t160505) ? t160505 : get(o_68816, NM(838), SITE(99892)); }); (num(t160507) * (1.0 - Jpow(({ Value t160506 = get(o_68816, NM(296), SITE(99893)); (num(t160506) / Jmax(2.0, num(want2_68823))); }), 4.0))); }); Jmin(t160508, ((full_68830 > 0.0) ? (num(soft9_68831) * full_68830) : full_68830)); }) : (-({ double t160510 = (num(get(o_68816, NM(840), SITE(99894))) * 1.6); Jmin(t160510, (({ Value t160509 = get(o_68816, NM(296), SITE(99895)); (num(t160509) - num(want2_68823)); }) * 0.9)); }))));
if ((({ Value t160512 = get(o_68816, NM(296), SITE(99897)); less(t160512, want2_68823, 3); }) && less(Value(full_68830), a2_68832, 0))) {
(void)(a2_68832 = Value(full_68830));
}
if (({ Value t160513 = get(o_68816, NM(2992), SITE(99898)); less(t160513, Value(G.FAR2_1758), 0); })) {
{
double x_68872 = ({ double t160515 = ({ Value t160514 = get(o_68816, NM(2993), SITE(99899)); (num(t160514) - num(get(o_68816, NM(103), SITE(99900)))); }); (t160515 * num(get(o_68816, NM(370), SITE(99901)))); }); double va_68873 = std::sqrt(({ double t160517 = ({ Value t160516 = get(o_68816, NM(2992), SITE(99902)); (num(t160516) * num(get(o_68816, NM(2992), SITE(99903)))); }); (t160517 + ((2.0 * num(get(o_68816, NM(840), SITE(99904)))) * Jmax(0.0, x_68872))); }));
if (less(Value(va_68873), add(want2_68823, Value(4.0)), 0)) {
(void)(a2_68832 = Value(({ Value t160520 = a2_68832; Jmin(num(t160520), num(({ const Value t160518[] = {Value(({ double t160519 = ((x_68872 > 0.0) ? (-num(get(o_68816, NM(840), SITE(99905)))) : 0.0); (t160519 + ((va_68873 - num(get(o_68816, NM(296), SITE(99906)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp4_264, undefined, t160518, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t160521 = false; set(o_68816, NM(1575), Value(t160521), SITE(99907)); t160521; });
double bar4_68833 = 99.0;
for (Walk t160522(get(self, NM(2996), SITE(99908))); t160522.next();) { Value h4_68874 = t160522.now();
if (truthy(({ const Value t160527 = (less(get(o_68816, NM(370), SITE(99911)), Value(0.0), 1) ? get(h4_68874, NM(491), SITE(99909)) : get(h4_68874, NM(1724), SITE(99910))); !truthy(t160527) ? t160527 : Value(!truthy(({ Value t160524; t160524 = ({ const Value t160525 = get(h4_68874, NM(735), SITE(99912)); if (t160525.none()) goto L160523; ({ const Value t160526[] = {o_68816}; invoke(t160525, NM(84), SITE(99913), t160526, uint32_t(1)); }); }); L160523: t160524; }))); }))) {
{
double x_68875 = ({ double t160531 = ({ double t160530 = ({ double t160529 = ({ Value t160528 = get(h4_68874, NM(103), SITE(99914)); (num(t160528) - num(get(o_68816, NM(103), SITE(99915)))); }); (t160529 * num(get(o_68816, NM(370), SITE(99916)))); }); (t160530 - num(get(h4_68874, NM(295), SITE(99917)))); }); (t160531 - (num(get(o_68816, NM(85), SITE(99918))) / 2.0)); });
if (((x_68875 > 1.0) && (x_68875 < 250.0))) {
{
(void)(bar4_68833 = Jmin(bar4_68833, x_68875));
double b_68876 = 1.5; double va_68877 = std::sqrt(((2.0 * b_68876) * Jmax(0.0, (x_68875 - 8.0))));
(void)({ const bool t160532 = true; set(o_68816, NM(1575), Value(t160532), SITE(99919)); t160532; });
if (less(Value(va_68877), add(get(o_68816, NM(296), SITE(99920)), Value(5.0)), 0)) {
(void)(a2_68832 = Value(({ Value t160535 = a2_68832; Jmin(num(t160535), num(({ const Value t160533[] = {Value(({ double t160534 = ((x_68875 > 8.0) ? ((-b_68876) * (less(get(o_68816, NM(296), SITE(99921)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t160534 + ((va_68877 - num(get(o_68816, NM(296), SITE(99922)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_264, undefined, t160533, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t160536 = get(o_68816, NM(621), SITE(99923)); less(t160536, get(self, NM(502), SITE(99924)), 1); })) {
(void)(a2_68832 = Value(({ Value t160539 = a2_68832; Jmin(num(t160539), (less(get(o_68816, NM(296), SITE(99928)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t160538 = ({ Value t160537 = get(o_68816, NM(296), SITE(99925)); (num(t160537) * num(get(o_68816, NM(296), SITE(99926)))); }); (t160538 / (2.0 * Jmax(0.4, (((std::fabs(d_68817) - me_68791) - (num(get(o_68816, NM(85), SITE(99927))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_68816, NM(2152), SITE(99929)), Value(0.0), 1)) {
{
(void)({ const Value t160540 = o_68816; const Value t160542 = get(t160540, NM(2152), SITE(99930)); const double t160543 = (num(t160542) - num(dt_68776)); set(t160540, NM(2152), Value(t160543), SITE(99931)); t160543; });
(void)(a2_68832 = Value(({ Value t160545 = a2_68832; Jmin(num(t160545), (truthy(({ const Value t160544 = get(o_68816, NM(776), SITE(99932)); !truthy(t160544) ? t160544 : get(o_68816, NM(3005), SITE(99933)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t160546 = get(o_68816, NM(2706), SITE(99934)); !equal(t160546, ({ 0.0; undefined; })); })) {
(void)(a2_68832 = ({ const Value t160547[] = {get(o_68816, NM(2706), SITE(99935)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_68830)))}; call(G.clamp4_264, undefined, t160547, uint32_t(3)); }));
}
double safe2_68834 = ({ Value t160558 = ((equal(get(o_68816, NM(2997), SITE(99938)), Value(1.0)) && equal(whoLead_68827, self)) ? ({ const Value t160548 = get(self, NM(3025), SITE(99936)); ({ const Value t160549[] = {o_68816}; invoke(t160548, NM(673), SITE(99937), t160549, uint32_t(1)); }); }) : Value(0.0)); Jmax(num(t160558), ({ double t160557 = (3.0 + (({ Value t160550 = get(o_68816, NM(296), SITE(99939)); (num(t160550) * num(get(o_68816, NM(359), SITE(99940)))); }) * 0.75)); (t160557 + (({ Value t160556 = get(o_68816, NM(296), SITE(99946)); less(t160556, lv_68826, 1); }) ? ({ double t160553 = ({ Value t160552 = get(o_68816, NM(296), SITE(99941)); (num(t160552) * ({ Value t160551 = get(o_68816, NM(296), SITE(99942)); (num(t160551) - num(lv_68826)); })); }); (t160553 / (truthy(get(o_68816, NM(2988), SITE(99943))) ? 9.0 : 6.0)); }) : (({ Value t160555 = get(o_68816, NM(296), SITE(99944)); (num(t160555) * ({ Value t160554 = get(o_68816, NM(296), SITE(99945)); (num(t160554) - num(lv_68826)); })); }) / 7.0))); })); });
if ((less(lead_68825, Value((safe2_68834 * 2.2)), 0) && (safe2_68834 > 0.0))) {
(void)(a2_68832 = Value(({ Value t160559 = a2_68832; (num(t160559) - (2.2 * Jpow((safe2_68834 / Jmax(1.5, num(lead_68825))), 2.0))); })));
}
if (((((((((((((less(get(o_68816, NM(370), SITE(99947)), Value(0.0), 1) && !truthy(get(o_68816, NM(1575), SITE(99948)))) && inLane2_68793) && less(s2_68777, get(o_68816, NM(103), SITE(99949)), 0)) && !odd3_68828) && (std::fabs(({ Value t160560 = get(self, NM(143), SITE(99950)); (num(t160560) - num(get(o_68816, NM(81), SITE(99951)))); })) < 0.5)) && less(v_68778, add(get(o_68816, NM(296), SITE(99952)), Value(0.2)), 1)) && ((num(v_68778) - num(get(o_68816, NM(296), SITE(99953)))) < 12.0)) && !truthy(get(o_68816, NM(2987), SITE(99954)))) && less(lead_68825, Value((safe2_68834 * 0.9)), 1)) && ({ Value t160561 = get(o_68816, NM(2992), SITE(99955)); less(t160561, Value(G.FAR2_1758), 3); })) && ({ Value t160562 = get(o_68816, NM(296), SITE(99956)); less(t160562, add(get(o_68816, NM(2536), SITE(99957)), Value(3.0)), 0); })) && (!truthy(get(p_68818, NM(733), SITE(99958))) || ({ Value t160565 = get(o_68816, NM(296), SITE(99959)); less(t160565, Value(({ double t160564 = (num(get(p_68818, NM(733), SITE(99960))) / 3.6); (t160564 * num(({ Value t160563 = get(get(self, NM(790), SITE(99961)), NM(159), SITE(99962)); element(t160563, (truthy(get(o_68816, NM(834), SITE(99963))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_68878 = ({ double t160567 = Jpow((num(v_68778) - num(get(o_68816, NM(296), SITE(99964)))), 2.0); (t160567 / (2.0 * Jmax(0.6, (({ double t160566 = ((-gap3_68829) - num(get(o_68816, NM(85), SITE(99965)))); (t160566 - num(get(self, NM(85), SITE(99966)))); }) - 1.0)))); });
if ((b_68878 > 0.8)) {
(void)(a2_68832 = Value(Jmax(num(a2_68832), Jmin(5.0, (b_68878 * 1.3)))));
}
}
}
if (truthy(get(o_68816, NM(1139), SITE(99967)))) {
(void)(a2_68832 = Value(Jmin(num(a2_68832), (-3.0))));
}
(void)(a2_68832 = ({ const Value t160568[] = {a2_68832, Value((truthy(({ const Value t160572 = get(o_68816, NM(225), SITE(99971)); !truthy(t160572) ? t160572 : Value(less(lead_68825, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_68816, NM(834), SITE(99968))) && ({ Value t160569 = get(o_68816, NM(296), SITE(99969)); less(t160569, lv_68826, 1); })) && ({ Value t160571 = lead_68825; less(t160571, Value((4.0 + (Jpow(({ Value t160570 = get(o_68816, NM(296), SITE(99970)); (num(t160570) - num(lv_68826)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp4_264, undefined, t160568, uint32_t(3)); }));
{
bool free4_68879 = ((((((((less(get(o_68816, NM(296), SITE(99972)), Value(1.6), 0) && less(want2_68823, Value(1.0), 1)) && !truthy(get(o_68816, NM(2997), SITE(99973)))) && !truthy(get(o_68816, NM(1575), SITE(99974)))) && !({ Value t160573 = get(o_68816, NM(621), SITE(99975)); less(t160573, get(self, NM(502), SITE(99976)), 1); })) && less(get(A3_68824, NM(149), SITE(99977)), Value(3.5), 1)) && !truthy(get(o_68816, NM(1139), SITE(99978)))) && ({ Value t160574 = get(o_68816, NM(2706), SITE(99979)); equal(t160574, ({ 0.0; undefined; })); })) && !(less(get(o_68816, NM(2992), SITE(99980)), Value(1.0), 0) && (({ double t160576 = ({ Value t160575 = get(o_68816, NM(2993), SITE(99981)); (num(t160575) - num(get(o_68816, NM(103), SITE(99982)))); }); (t160576 * num(get(o_68816, NM(370), SITE(99983)))); }) < 12.0)));
if ((free4_68879 && less(get(o_68816, NM(296), SITE(99984)), Value(0.3), 0))) {
(void)({ const Value t160578 = add(({ const Value t160577 = get(o_68816, NM(3087), SITE(99985)); truthy(t160577) ? t160577 : Value(0.0); }), dt_68776); set(o_68816, NM(3087), t160578, SITE(99986)); t160578; });
} else {
if (!free4_68879) {
(void)({ const double t160579 = 0.0; set(o_68816, NM(3087), Value(t160579), SITE(99987)); t160579; });
}
}
if (({ Value t160580 = get(o_68816, NM(3087), SITE(99988)); less(t160580, Value(G.PATIENCE_1763), 1); })) {
{
if (less(get(o_68816, NM(296), SITE(99989)), Value(1.5), 1)) {
(void)({ const double t160581 = (G.PATIENCE_1763 - 0.5); set(o_68816, NM(3087), Value(t160581), SITE(99990)); t160581; });
} else {
(void)(a2_68832 = Value(Jmax(num(a2_68832), 0.7)));
}
}
}
(void)(a2_68832 = ({ const Value t160582 = self; ({ const Value t160583[] = {o_68816, A3_68824, a2_68832, Value(gap3_68829), Value(m3_68822), Value((odd3_68828 && less(v_68778, Value((-0.3)), 1)))}; invoke(t160582, NM(3105), SITE(99991), t160583, uint32_t(6)); }); }));
}
if (less(get(o_68816, NM(370), SITE(99992)), Value(0.0), 1)) {
{
if (truthy(({ const Value t160586 = get(o_68816, NM(3076), SITE(99993)); !truthy(t160586) ? t160586 : ({ const Value t160585 = ({ const bool t160584 = less(get(o_68816, NM(81), SITE(99994)), Value(0.12), 0); t160584 ? Value(t160584) : get(o_68816, NM(776), SITE(99995)); }); truthy(t160585) ? t160585 : Value(m3_68822); }); }))) {
(void)({ const bool t160587 = false; set(o_68816, NM(3076), Value(t160587), SITE(99996)); t160587; });
}
(void)({ const bool t160589 = ((less(get(o_68816, NM(2997), SITE(99997)), Value(1.0), 1) && ({ Value t160588 = get(o_68816, NM(2221), SITE(99998)); !equal(t160588, ({ 0.0; undefined; })); })) || !!truthy(get(o_68816, NM(3076), SITE(99999)))); set(o_68816, NM(3106), Value(t160589), SITE(100000)); t160589; });
(void)({ const bool t160590 = equal(get(o_68816, NM(2997), SITE(100001)), Value(3.0)); set(o_68816, NM(1261), Value(t160590), SITE(100002)); t160590; });
}
}
if (truthy(({ const Value t160593 = ({ const bool t160592 = less(get(o_68816, NM(370), SITE(100003)), Value(0.0), 0); !t160592 ? Value(t160592) : ({ const Value t160591 = lengthOf(get(self, NM(3075), SITE(100004)), SITE(100005)); truthy(t160591) ? t160591 : get(o_68816, NM(3057), SITE(100006)); }); }); !truthy(t160593) ? t160593 : Value(less(get(q2_68819, NM(302), SITE(100007)), Value(2.0), 0)); }))) {
(void)(a2_68832 = ({ const Value t160594 = self; ({ const Value t160595[] = {o_68816, a2_68832, dt_68776}; invoke(t160594, NM(3107), SITE(100008), t160595, uint32_t(3)); }); }));
}
if (((less(get(o_68816, NM(370), SITE(100009)), Value(0.0), 1) && less(get(o_68816, NM(776), SITE(100010)), Value(0.0), 1)) && (({ Value t160596 = get(self, NM(502), SITE(100011)); (num(t160596) - num(get(self, NM(3108), SITE(100012)))); }) < 1.0))) {
(void)(a2_68832 = ({ const Value t160597 = self; ({ const Value t160598[] = {o_68816, a2_68832}; invoke(t160597, NM(3109), SITE(100013), t160598, uint32_t(2)); }); }));
}
(void)({ const Value t160599 = a2_68832; set(o_68816, NM(60), t160599, SITE(100014)); t160599; });
Value v0_68835 = get(o_68816, NM(296), SITE(100015));
(void)({ const double t160601 = Jmax(0.0, num(({ Value t160600 = get(o_68816, NM(296), SITE(100016)); add(t160600, Value((num(a2_68832) * num(dt_68776)))); }))); set(o_68816, NM(296), Value(t160601), SITE(100017)); t160601; });
if (truthy(({ const Value t160609 = ({ const Value t160608 = ({ const Value t160607 = ({ const Value t160604 = ({ const bool t160603 = ({ Value t160602 = get(o_68816, NM(2221), SITE(100018)); !equal(t160602, ({ 0.0; undefined; })); }); !t160603 ? Value(t160603) : get(o_68816, NM(20), SITE(100019)); }); !truthy(t160604) ? t160604 : Value(less(get(o_68816, NM(296), SITE(100020)), Value(0.7), 0)); }); !truthy(t160607) ? t160607 : Value((std::fabs(({ Value t160606 = get(o_68816, NM(2221), SITE(100021)); (num(t160606) - num((less(get(o_68816, NM(370), SITE(100025)), Value(0.0), 1) ? get(o_68816, NM(81), SITE(100022)) : ({ Value t160605 = get(o_68816, NM(81), SITE(100023)); add(t160605, get(q2_68819, NM(302), SITE(100024))); })))); })) > 0.06)); }); !truthy(t160608) ? t160608 : Value(less(lead_68825, Value(2.2), 1)); }); !truthy(t160609) ? t160609 : Value((bar4_68833 > 6.0)); }))) {
(void)({ const double t160611 = ({ Value t160610 = get(o_68816, NM(296), SITE(100026)); Jmax(num(t160610), Jmin(0.7, num(add(v0_68835, Value((1.5 * num(dt_68776))))))); }); set(o_68816, NM(296), Value(t160611), SITE(100027)); t160611; });
}
if (truthy(({ const bool t160615 = ({ Value t160612 = a2_68832; less(t160612, Value((truthy(get(o_68816, NM(834), SITE(100028))) ? (-0.6) : (-0.8))), 0); }); t160615 ? Value(t160615) : ({ const bool t160614 = less(get(o_68816, NM(296), SITE(100029)), Value(0.4), 0); !t160614 ? Value(t160614) : ({ const bool t160613 = less(lead_68825, Value(9.0), 0); t160613 ? Value(t160613) : get(o_68816, NM(1575), SITE(100030)); }); }); }))) {
{
(void)({ const Value t160617 = (less(get(o_68816, NM(296), SITE(100031)), Value(0.4), 0) ? Value(0.5) : ({ const Value t160616[] = {Value((0.35 + (((-num(a2_68832)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp4_264, undefined, t160616, uint32_t(3)); })); set(o_68816, NM(392), t160617, SITE(100032)); t160617; });
(void)({ const double t160618 = 0.35; set(o_68816, NM(761), Value(t160618), SITE(100033)); t160618; });
}
} else {
if ((({ const Value t160619 = o_68816; const Value t160621 = get(t160619, NM(761), SITE(100034)); const double t160622 = (num(t160621) - num(dt_68776)); set(t160619, NM(761), Value(t160622), SITE(100035)); t160622; }) <= 0.0)) {
(void)({ const double t160623 = 0.0; set(o_68816, NM(392), Value(t160623), SITE(100036)); t160623; });
}
}
double ds_68836 = (({ Value t160624 = get(o_68816, NM(296), SITE(100037)); (num(t160624) * num(get(o_68816, NM(370), SITE(100038)))); }) * num(dt_68776));
if (equal(get(o_68816, NM(3078), SITE(100039)), Value(2.0))) {
{
(void)(ds_68836 = ((-0.6) * num(dt_68776)));
(void)({ const double t160625 = 0.0; set(o_68816, NM(296), Value(t160625), SITE(100040)); t160625; });
}
}
if (equal(whoLead_68827, self)) {
{
if ((((gap3_68829 < 0.6) && (gap3_68829 > (-3.0))) && !truthy(({ const Value t160626 = get(self, NM(3025), SITE(100041)); ({ const Value t160627[] = {o_68816}; invoke(t160626, NM(159), SITE(100042), t160627, uint32_t(1)); }); })))) {
(void)(ds_68836 = ({ double t160628 = ds_68836; Jmin(t160628, Jmax(0.0, (num(v_68778) * num(dt_68776)))); }));
}
}
} else {
if ((((less(lead_68825, Value(0.8), 0) && less(lead_68825, Value((-2.5)), 1)) && !truthy(get(o_68816, NM(225), SITE(100043)))) && (std::fabs(({ Value t160629 = get(whoLead_68827, NM(81), SITE(100044)); (num(t160629) - num(get(o_68816, NM(81), SITE(100045)))); })) < 0.5))) {
{
double m__68880 = Jmax(0.0, ({ double t160630 = (num(lv_68826) * num(dt_68776)); (t160630 + ((num(lead_68825) - 0.8) * 0.2)); }));
if ((std::fabs(ds_68836) > m__68880)) {
{
(void)(ds_68836 = (m__68880 * num(get(o_68816, NM(370), SITE(100046)))));
(void)({ const double t160634 = ({ Value t160633 = get(o_68816, NM(296), SITE(100047)); Jmin(num(t160633), ({ Value t160632 = lv_68826; Jmax(num(t160632), ({ Value t160631 = get(o_68816, NM(296), SITE(100048)); (num(t160631) - (9.0 * num(dt_68776))); })); })); }); set(o_68816, NM(296), Value(t160634), SITE(100049)); t160634; });
}
}
}
}
}
if (((less(v_68778, Value((-0.3)), 0) && less(get(o_68816, NM(370), SITE(100050)), Value(0.0), 1)) && less(s2_68777, get(o_68816, NM(103), SITE(100051)), 1))) {
{
(void)({ const Value t160637 = ({ const Value t160635 = get(self, NM(3025), SITE(100052)); ({ const Value t160636[] = {o_68816, A3_68824, Value(gap3_68829), v_68778}; invoke(t160635, NM(158), SITE(100053), t160636, uint32_t(4)); }); }); set(o_68816, NM(3058), t160637, SITE(100054)); t160637; });
if (less(get(o_68816, NM(3058), SITE(100055)), Value(0.0), 0)) {
{
(void)(ds_68836 = ({ double t160638 = ds_68836; Jmin(t160638, (num(get(o_68816, NM(3058), SITE(100056))) * num(dt_68776))); }));
(void)({ const double t160640 = Jmax(0.0, ({ Value t160639 = get(o_68816, NM(296), SITE(100057)); (num(t160639) - (9.0 * num(dt_68776))); })); set(o_68816, NM(296), Value(t160640), SITE(100058)); t160640; });
}
}
}
} else {
(void)({ const double t160641 = 0.0; set(o_68816, NM(3058), Value(t160641), SITE(100059)); t160641; });
}
if (less(get(o_68816, NM(370), SITE(100060)), Value(0.0), 1)) {
{
if ((ds_68836 < 0.0)) {
{
(void)(ds_68836 = ({ double t160644 = ds_68836; Jmax(t160644, Jmin(0.0, ({ Value t160643 = ({ const Value t160642 = get(o_68816, NM(3074), SITE(100061)); truthy(t160642) ? t160642 : Value(0.0); }); (num(t160643) - G.BACK_1728); }))); }));
(void)({ const double t160647 = ({ Value t160646 = ({ const Value t160645 = get(o_68816, NM(3074), SITE(100062)); truthy(t160645) ? t160645 : Value(0.0); }); (num(t160646) - ds_68836); }); set(o_68816, NM(3074), Value(t160647), SITE(100063)); t160647; });
}
} else {
if ((less(get(o_68816, NM(296), SITE(100064)), Value(3.0), 1) && (gap3_68829 > 15.0))) {
(void)({ const double t160648 = 0.0; set(o_68816, NM(3074), Value(t160648), SITE(100065)); t160648; });
}
}
}
}
if (({ Value t160649 = get(o_68816, NM(296), SITE(100066)); less(t160649, Value((num(v0_68835) - (9.4 * num(dt_68776)))), 0); })) {
(void)({ const double t160650 = (num(v0_68835) - (9.4 * num(dt_68776))); set(o_68816, NM(296), Value(t160650), SITE(100067)); t160650; });
}
(void)({ const Value t160651 = o_68816; const Value t160653 = get(t160651, NM(103), SITE(100068)); const Value t160654 = add(t160653, Value(ds_68836)); set(t160651, NM(103), t160654, SITE(100069)); t160654; });
(void)({ const Value t160655 = o_68816; const Value t160657 = get(t160655, NM(374), SITE(100070)); const Value t160658 = add(t160657, Value(({ double t160659 = ds_68836; (t160659 * num(get(o_68816, NM(370), SITE(100071)))); }))); set(t160655, NM(374), t160658, SITE(100072)); t160658; });
(void)({ const Value t160660 = self; ({ const Value t160661[] = {o_68816, dt_68776, s2_68777, v_68778, made(SHAPE(1672), {want2_68823, lead_68825, lv_68826, Value(odd3_68828), Value(gap3_68829), Value(idler_68789), Value(inLane2_68793), hold4_68790, Value(me_68791), Value(m3_68822), q2_68819, N8_68821, whoLead_68827})}; invoke(t160660, NM(685), SITE(100073), t160661, uint32_t(5)); }); });
bool dodge_68837 = ((less(get(o_68816, NM(370), SITE(100074)), Value(0.0), 0) && less(get(q2_68819, NM(126), SITE(100075)), Value(1.5), 0)) && ((((less(get(self, NM(143), SITE(100076)), Value(0.3), 1) && less(N1_68796, Value(2.0), 0)) || (equal(get(self, NM(792), SITE(100077)), Value(1.0)) && less(N1_68796, Value(2.0), 0))) && ({ Value t160663 = get(o_68816, NM(103), SITE(100078)); less(t160663, Value((({ double t160662 = (num(s2_68777) - me_68791); (t160662 - (num(get(o_68816, NM(85), SITE(100079))) / 2.0)); }) - 4.0)), 1); })) && ({ double t160664 = (num(get(o_68816, NM(103), SITE(100080))) - num(s2_68777)); (t160664 < (90.0 + (num(add(Value(Jmax(0.0, num(v_68778))), get(o_68816, NM(296), SITE(100081)))) * 3.0))); })));
(void)({ const double t160665 = Jmax(0.0, (num(get(o_68816, NM(66), SITE(100082))) - num(dt_68776))); set(o_68816, NM(66), Value(t160665), SITE(100083)); t160665; });
(void)({ const double t160672 = ({ Value t160671 = get(o_68816, NM(66), SITE(100084)); Jmax(num(t160671), (truthy(({ const bool t160670 = (dodge_68837 && less(get(o_68816, NM(103), SITE(100085)), s2_68777, 1)); !t160670 ? Value(t160670) : ({ const Value t160666 = self; ({ const Value t160667[] = {o_68816, Value(({ double t160669 = ({ double t160668 = ((num(get(o_68816, NM(103), SITE(100086))) - num(s2_68777)) - me_68791); (t160668 - (num(get(o_68816, NM(85), SITE(100087))) / 2.0)); }); (t160669 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_68778))), get(o_68816, NM(296), SITE(100088)))))); }))}; invoke(t160666, NM(3008), SITE(100089), t160667, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_68816, NM(399), Value(t160672), SITE(100090)); t160672; });
bool wide4_68838 = (((((idler_68789 && !odd3_68828) && less(get(o_68816, NM(370), SITE(100091)), Value(0.0), 1)) && equal(get(o_68816, NM(776), SITE(100092)), Value(0.0))) && (gap3_68829 > ((-num(get(o_68816, NM(85), SITE(100093)))) - 8.0))) && (gap3_68829 < (m3_68822 ? (90.0 + (num(get(o_68816, NM(296), SITE(100094))) * 5.0)) : 90.0)));
if (((less(get(o_68816, NM(2466), SITE(100095)), Value(0.0), 1) && equal(get(o_68816, NM(776), SITE(100096)), Value(1.0))) && less(get(o_68816, NM(81), SITE(100097)), Value(0.3), 0))) {
{
(void)({ const double t160673 = 0.0; set(o_68816, NM(776), Value(t160673), SITE(100098)); t160673; });
(void)({ const double t160674 = 0.0; set(o_68816, NM(2054), Value(t160674), SITE(100099)); t160674; });
}
}
if ((((((wide4_68838 && m3_68822) && !truthy(get(o_68816, NM(225), SITE(100100)))) && less(lead_68825, Value(20.0), 1)) && less(get(({ const Value t160675 = self; ({ const Value t160676[] = {o_68816, Value(1.0), G.F25_1766}; invoke(t160675, NM(256), SITE(100101), t160676, uint32_t(3)); }); }), NM(149), SITE(100102)), Value(15.0), 1)) && ({ Value t160681 = get(G.F25_1766, NM(158), SITE(100103)); less(t160681, Value((20.0 + (({ Value t160680 = get(G.F25_1766, NM(3085), SITE(100108)); less(t160680, get(o_68816, NM(296), SITE(100109)), 1); }) ? ({ double t160679 = (({ Value t160677 = get(G.F25_1766, NM(3085), SITE(100104)); (num(t160677) - num(get(o_68816, NM(296), SITE(100105)))); }) * 1.4); (t160679 + (Jpow(({ Value t160678 = get(G.F25_1766, NM(3085), SITE(100106)); (num(t160678) - num(get(o_68816, NM(296), SITE(100107)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t160682 = 1.0; set(o_68816, NM(776), Value(t160682), SITE(100110)); t160682; });
(void)({ const double t160683 = 0.0; set(o_68816, NM(2054), Value(t160683), SITE(100111)); t160683; });
}
}
if ((((((m3_68822 && less(get(o_68816, NM(370), SITE(100112)), Value(0.0), 1)) && ({ Value t160684 = get(o_68816, NM(776), SITE(100113)); less(t160684, Value((num(get(o_68816, NM(81), SITE(100114))) - 0.35)), 0); })) && inLane2_68793) && less(s2_68777, get(o_68816, NM(103), SITE(100115)), 0)) && (std::fabs(({ Value t160685 = get(self, NM(143), SITE(100116)); (num(t160685) - num(get(o_68816, NM(776), SITE(100117)))); })) < 0.7))) {
{
double g_68881 = ({ double t160687 = (num(get(o_68816, NM(103), SITE(100118))) - num(s2_68777)); (t160687 - (num(({ Value t160686 = get(o_68816, NM(85), SITE(100119)); add(t160686, get(self, NM(85), SITE(100120))); })) / 2.0)); }); double dv3_68882 = (num(v_68778) - num(get(o_68816, NM(296), SITE(100121))));
if ((g_68881 < (3.0 + (Jmax(0.0, dv3_68882) * 1.9)))) {
{
(void)({ const double t160689 = ({ double t160688 = (num(N8_68821) - 1.0); Jmin(t160688, std::ceil((num(get(o_68816, NM(81), SITE(100122))) - 0.3))); }); set(o_68816, NM(776), Value(t160689), SITE(100123)); t160689; });
(void)({ const double t160690 = 0.0; set(o_68816, NM(2054), Value(t160690), SITE(100124)); t160690; });
(void)({ const double t160691 = 1.2; set(o_68816, NM(1038), Value(t160691), SITE(100125)); t160691; });
}
}
}
}
(void)({ const Value t160692 = get(self, NM(3025), SITE(100126)); ({ const Value t160693[] = {o_68816}; invoke(t160692, NM(3112), SITE(100127), t160693, uint32_t(1)); }); });
if (!odd3_68828) {
{
Value r4_68883 = ({ const Value t160694 = get(self, NM(15), SITE(100128)); ({ const Value t160695[] = {o_68816, dt_68776, lead_68825, whoLead_68827, want2_68823}; invoke(t160694, NM(681), SITE(100129), t160695, uint32_t(5)); }); });
if (!equal(r4_68883, null)) {
{
(void)({ const Value t160696 = r4_68883; set(o_68816, NM(2221), t160696, SITE(100130)); t160696; });
(void)({ const double t160697 = 0.2; set(o_68816, NM(2995), Value(t160697), SITE(100131)); t160697; });
(void)({ const bool t160698 = false; set(o_68816, NM(1228), Value(t160698), SITE(100132)); t160698; });
}
}
}
}
bool slip3_68839 = ({ Value t160699 = get(o_68816, NM(2221), SITE(100133)); !equal(t160699, ({ 0.0; undefined; })); }); Value base11_68840 = ({ const Value t160700 = self; ({ const Value t160701[] = {o_68816, get(o_68816, NM(776), SITE(100134)), q2_68819}; invoke(t160700, NM(715), SITE(100135), t160701, uint32_t(3)); }); }); Value stays2_68841 = ({ const bool t160705 = ((!slip3_68839 && !odd3_68828) && less((less(get(o_68816, NM(370), SITE(100139)), Value(0.0), 1) ? get(o_68816, NM(81), SITE(100136)) : ({ Value t160702 = get(o_68816, NM(81), SITE(100137)); add(t160702, get(q2_68819, NM(302), SITE(100138))); })), Value((-0.25)), 0)); !t160705 ? Value(t160705) : ({ const Value t160703 = l_68792; ({ const Value t160704[] = {Value(function(w10725, "", 1, {o_68816, q2_68819}, 2))}; invoke(t160703, NM(73), SITE(100140), t160704, uint32_t(1)); }); }); }); Value side8_68842 = (truthy(stays2_68841) ? get(o_68816, NM(81), SITE(100141)) : (slip3_68839 ? (less(get(o_68816, NM(370), SITE(100145)), Value(0.0), 1) ? get(o_68816, NM(2221), SITE(100142)) : Value(({ Value t160706 = get(o_68816, NM(2221), SITE(100143)); (num(t160706) - num(get(q2_68819, NM(302), SITE(100144)))); }))) : (less(get(o_68816, NM(370), SITE(100161)), Value(0.0), 0) ? ((dodge_68837 && !equal(get(o_68816, NM(152), SITE(100147)), TX(2164))) ? Value((num(base11_68840) - Jmin(0.24, (Jmax(0.0, ({ Value t160708 = add(Value(1.9), get(q2_68819, NM(57), SITE(100146))); (num(t160708) - num(({ const Value t160707[] = {o_68816}; call(G.halfOf_1700, undefined, t160707, uint32_t(1)); }))); })) / 3.7)))) : base11_68840) : ((less(get(o_68816, NM(2466), SITE(100159)), Value(0.0), 1) && equal(get(o_68816, NM(776), SITE(100160)), Value(0.0))) ? Value((less(get(q2_68819, NM(203), SITE(100148)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_68838 && !m3_68822) || (((less(base11_68840, Value(0.0), 0) && less(get(self, NM(143), SITE(100157)), Value((-0.2)), 0)) && (gap3_68829 > ((-num(get(o_68816, NM(85), SITE(100158)))) - 12.0))) && (gap3_68829 < 70.0))) ? ((m3_68822 || less(get(o_68816, NM(370), SITE(100154)), Value(0.0), 0)) ? Value((truthy(({ const Value t160709 = self; ({ const Value t160710[] = {o_68816}; invoke(t160709, NM(735), SITE(100150), t160710, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_68819, NM(1426), SITE(100149)))))) : 0.1)) : ({ const Value t160711 = self; ({ const Value t160712[] = {o_68816, Value((truthy(({ const Value t160713 = self; ({ const Value t160714[] = {o_68816}; invoke(t160713, NM(735), SITE(100152), t160714, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_68819, NM(1426), SITE(100151)))))) : 0.1))}; invoke(t160711, NM(245), SITE(100153), t160712, uint32_t(2)); }); })) : ((less(get(o_68816, NM(2969), SITE(100155)), Value(0.0), 1) && equal(get(o_68816, NM(776), SITE(100156)), Value(0.0))) ? Value((-0.3)) : base11_68840)))))); Value to2_68843 = ({ const Value t160718 = (less(side8_68842, Value((num(base11_68840) - (equal(get(o_68816, NM(152), SITE(100165)), TX(2164)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side8_68842), Jmin(num(base11_68840), ({ Value t160717 = ({ const Value t160715 = self; ({ const Value t160716[] = {o_68816}; invoke(t160715, NM(673), SITE(100162), t160716, uint32_t(1)); }); }); (num(t160717) - num((less(get(o_68816, NM(370), SITE(100164)), Value(0.0), 1) ? Value(0.0) : get(q2_68819, NM(302), SITE(100163))))); })))) : side8_68842); set(o_68816, NM(428), t160718, SITE(100166)); t160718; }); Value rate_68844 = ((({ Value t160723 = get(o_68816, NM(2998), SITE(100179)); !equal(t160723, ({ 0.0; undefined; })); }) && slip3_68839) ? ({ const Value t160719 = get(get(self, NM(1516), SITE(100167)), NM(846), SITE(100168)); ({ const Value t160720[] = {o_68816}; invoke(t160719, NM(1720), SITE(100169), t160720, uint32_t(1)); }); }) : Value((slip3_68839 ? ({ double t160721 = (truthy(get(o_68816, NM(1228), SITE(100170))) ? 1.25 : 0.8); Jmin(t160721, (truthy(get(o_68816, NM(1228), SITE(100173))) ? (0.1 + (num(get(o_68816, NM(296), SITE(100171))) * 0.14)) : (0.32 + (num(get(o_68816, NM(296), SITE(100172))) * 0.1)))); }) : ({ double t160722 = (odd3_68828 ? 1.3 : (less(get(o_68816, NM(2466), SITE(100175)), Value(0.0), 1) ? 1.1 : (truthy(get(o_68816, NM(2988), SITE(100174))) ? 0.85 : 0.7))); Jmin(t160722, ((dodge_68837 && less(get(o_68816, NM(296), SITE(100178)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_68816, NM(296), SITE(100176))) * 0.14))) : (0.05 + (num(get(o_68816, NM(296), SITE(100177))) * 0.14)))); })))); double turn8_68845 = (truthy(({ const Value t160724 = get(o_68816, NM(2997), SITE(100188)); !truthy(t160724) ? t160724 : Value((slip3_68839 || ((equal(get(o_68816, NM(2997), SITE(100189)), Value(1.0)) && less(get(o_68816, NM(296), SITE(100190)), Value(2.0), 0)) && (gap3_68829 < 14.0)))); })) ? ((less(get(o_68816, NM(2997), SITE(100180)), Value(3.0), 0) && (!slip3_68839 || less(to2_68843, add(get(o_68816, NM(81), SITE(100181)), Value(0.05)), 1))) ? (-1.0) : 0.0) : (((((!slip3_68839 && !dodge_68837) && (less(get(o_68816, NM(370), SITE(100183)), Value(0.0), 1) || m3_68822)) && !((less(get(o_68816, NM(81), SITE(100184)), Value((-0.12)), 0) && less(get(o_68816, NM(370), SITE(100185)), Value(0.0), 1)) && less(to2_68843, get(o_68816, NM(81), SITE(100186)), 1))) && (std::fabs((num(to2_68843) - num(get(o_68816, NM(81), SITE(100187))))) > 0.1)) ? (less(to2_68843, get(o_68816, NM(81), SITE(100182)), 1) ? (-1.0) : 1.0) : 0.0));
if (!slip3_68839) {
(void)({ const bool t160725 = false; set(o_68816, NM(20), Value(t160725), SITE(100191)); t160725; });
}
(void)({ const Value t160727 = (truthy(({ const double t160726 = turn8_68845; !truthy(t160726) ? Value(t160726) : Value(equal(Value(turn8_68845), get(o_68816, NM(653), SITE(100193)))); })) ? add(get(o_68816, NM(1987), SITE(100192)), dt_68776) : Value(0.0)); set(o_68816, NM(1987), t160727, SITE(100194)); t160727; });
(void)({ const double t160732 = (truthy(({ const Value t160731 = ({ const Value t160730 = ({ const double t160728 = turn8_68845; !truthy(t160728) ? Value(t160728) : Value(!equal(Value(turn8_68845), get(o_68816, NM(653), SITE(100195)))); }); !truthy(t160730) ? t160730 : Value((std::fabs(num(({ const Value t160729 = get(o_68816, NM(786), SITE(100196)); truthy(t160729) ? t160729 : Value(0.0); }))) > 0.03)); }); !truthy(t160731) ? t160731 : Value(!less(get(o_68816, NM(2466), SITE(100197)), Value(0.0), 1)); })) ? 0.0 : turn8_68845); set(o_68816, NM(653), Value(t160732), SITE(100198)); t160732; });
if (truthy(({ const Value t160739 = ({ const Value t160738 = ({ const Value t160737 = ({ const Value t160736 = ({ const Value t160735 = ({ const Value t160734 = ({ const double t160733 = turn8_68845; !truthy(t160733) ? Value(t160733) : Value(less(get(o_68816, NM(1987), SITE(100199)), Value(1.0), 0)); }); !truthy(t160734) ? t160734 : Value(less(get(o_68816, NM(370), SITE(100200)), Value(0.0), 1)); }); !truthy(t160735) ? t160735 : Value((m3_68822 || (turn8_68845 > 0.0))); }); !truthy(t160736) ? t160736 : Value(!odd3_68828); }); !truthy(t160737) ? t160737 : Value(!truthy(get(o_68816, NM(225), SITE(100201)))); }); !truthy(t160738) ? t160738 : Value((std::fabs((num(to2_68843) - num(get(o_68816, NM(81), SITE(100202))))) > 0.6)); }); !truthy(t160739) ? t160739 : Value((std::fabs((num(to2_68843) - num(get(o_68816, NM(776), SITE(100203))))) < 0.1)); }))) {
{
Value B14_68886 = ({ const Value t160740 = self; ({ const Value t160741[] = {o_68816, to2_68843, G.F25_1766}; invoke(t160740, NM(256), SITE(100204), t160741, uint32_t(3)); }); });
if ((({ Value t160743 = get(B14_68886, NM(158), SITE(100205)); less(t160743, Value((2.0 + (Jmax(0.0, ({ Value t160742 = get(B14_68886, NM(3085), SITE(100206)); (num(t160742) - num(get(o_68816, NM(296), SITE(100207)))); })) * 2.4))), 0); }) || less(get(B14_68886, NM(149), SITE(100208)), Value(1.0), 0))) {
{
(void)({ const double t160745 = Jmax(0.0, ({ double t160744 = (num(N8_68821) - 1.0); Jmin(t160744, Jround(num(get(o_68816, NM(81), SITE(100209))))); })); set(o_68816, NM(776), Value(t160745), SITE(100210)); t160745; });
(void)({ const double t160746 = 0.0; set(o_68816, NM(2054), Value(t160746), SITE(100211)); t160746; });
(void)({ const double t160747 = 0.0; set(o_68816, NM(1987), Value(t160747), SITE(100212)); t160747; });
}
}
}
}
Value at0_68846 = get(o_68816, NM(81), SITE(100213)); Value V0_68847 = ({ const Value t160748 = get(o_68816, NM(786), SITE(100214)); truthy(t160748) ? t160748 : Value(0.0); }); bool wall6_68848 = ((less(add(at0_68846, (less(get(o_68816, NM(370), SITE(100216)), Value(0.0), 0) ? get(q2_68819, NM(302), SITE(100215)) : Value(0.0))), Value((-0.12)), 0) && less(to2_68843, add(at0_68846, Value(0.03)), 1)) && ({ Value t160751 = add(at0_68846, (less(get(o_68816, NM(370), SITE(100218)), Value(0.0), 0) ? get(q2_68819, NM(302), SITE(100217)) : Value(0.0))); less(t160751, ({ const Value t160749 = self; ({ const Value t160750[] = {o_68816}; invoke(t160749, NM(673), SITE(100219), t160750, uint32_t(1)); }); }), 0); }));
if (less(get(o_68816, NM(1038), SITE(100220)), Value(0.0), 1)) {
(void)({ const Value t160752 = o_68816; const Value t160754 = get(t160752, NM(1038), SITE(100221)); const double t160755 = (num(t160754) - num(dt_68776)); set(t160752, NM(1038), Value(t160755), SITE(100222)); t160755; });
}
Value go4_68849 = ({ const Value t160758 = ({ const Value t160757 = ({ const bool t160756 = (((((((!truthy(turn8_68845) || less(get(o_68816, NM(2997), SITE(100223)), Value(1.0), 1)) || less(get(o_68816, NM(1038), SITE(100224)), Value(0.0), 1)) || (less(to2_68843, Value(0.2), 1) && less(to2_68843, Value(0.4), 0))) || (((less(to2_68843, Value(0.0), 3) && less(to2_68843, Value(0.4), 0)) && less(at0_68846, Value(0.5), 0)) && less(get(o_68816, NM(370), SITE(100225)), Value(0.0), 1))) || less(get(o_68816, NM(1987), SITE(100226)), Value(1.0), 3)) || less(get(o_68816, NM(2466), SITE(100227)), Value(0.0), 1)) || odd3_68828); t160756 ? Value(t160756) : get(o_68816, NM(822), SITE(100228)); }); truthy(t160757) ? t160757 : get(o_68816, NM(2968), SITE(100229)); }); truthy(t160758) ? t160758 : Value(equal(get(o_68816, NM(152), SITE(100230)), TX(2164))); }); double lo_68850 = (less(get(o_68816, NM(370), SITE(100232)), Value(0.0), 0) ? (-num(get(q2_68819, NM(302), SITE(100231)))) : 0.0); Value mid6_68851 = (truthy(go4_68849) ? to2_68843 : ({ const Value t160759[] = {Value(Jround(num(get(o_68816, NM(81), SITE(100233))))), Value(lo_68850), Value(((lo_68850 + Jmax(1.0, num(N8_68821))) - 1.0))}; call(G.clamp4_264, undefined, t160759, uint32_t(3)); })); bool sets2_68852 = ((!truthy(go4_68849) && (std::fabs((num(to2_68843) - num(mid6_68851))) > 0.5)) && (({ double t160760 = (num(mid6_68851) - num(get(o_68816, NM(81), SITE(100234)))); (t160760 * (num(to2_68843) - num(get(o_68816, NM(81), SITE(100235))))); }) > 0.02));
(void)({ const Value t160761 = self; ({ const Value t160762[] = {o_68816, (sets2_68852 ? mid6_68851 : to2_68843), Value((truthy(({ const Value t160763 = go4_68849; truthy(t160763) ? t160763 : Value(sets2_68852); })) ? 1.0 : 0.0)), dt_68776, (wall6_68848 ? Value(1.25) : rate_68844), (truthy(({ const bool t160767 = wall6_68848; t160767 ? Value(t160767) : ({ const bool t160766 = slip3_68839; !t160766 ? Value(t160766) : ({ const bool t160765 = ({ Value t160764 = get(o_68816, NM(2998), SITE(100238)); !equal(t160764, ({ 0.0; undefined; })); }); t160765 ? Value(t160765) : get(o_68816, NM(1228), SITE(100239)); }); }); })) ? Value(2.0) : Value(((((slip3_68839 || dodge_68837) || odd3_68828) || less(get(o_68816, NM(2466), SITE(100236)), Value(0.0), 1)) || less(get(o_68816, NM(1038), SITE(100237)), Value(0.0), 1))))}; invoke(t160761, NM(2623), SITE(100240), t160762, uint32_t(6)); }); });
if (truthy(({ const bool t160770 = (less(get(o_68816, NM(370), SITE(100241)), Value(0.0), 1) && !equal(get(o_68816, NM(81), SITE(100242)), at0_68846)); !t160770 ? Value(t160770) : ({ const Value t160768 = get(self, NM(3025), SITE(100243)); ({ const Value t160769[] = {o_68816, at0_68846}; invoke(t160768, NM(432), SITE(100244), t160769, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t160771 = at0_68846; set(o_68816, NM(81), t160771, SITE(100245)); t160771; });
(void)({ const double t160772 = 0.0; set(o_68816, NM(786), Value(t160772), SITE(100246)); t160772; });
}
}
if (!equal(get(o_68816, NM(81), SITE(100247)), at0_68846)) {
{
for (Walk t160773(l_68792); t160773.next();) { Value q3_68887 = t160773.now();
if ((((!equal(q3_68887, o_68816) && ({ Value t160774 = get(q3_68887, NM(370), SITE(100248)); equal(t160774, get(o_68816, NM(370), SITE(100249))); })) && !truthy(get(q3_68887, NM(780), SITE(100250)))) && ({ double t160777 = std::fabs(({ Value t160775 = get(q3_68887, NM(103), SITE(100251)); (num(t160775) - num(get(o_68816, NM(103), SITE(100252)))); })); (t160777 < ((num(({ Value t160776 = get(q3_68887, NM(85), SITE(100253)); add(t160776, get(o_68816, NM(85), SITE(100254))); })) / 2.0) + 0.4)); }))) {
{
double n3_68888 = std::fabs(({ Value t160778 = get(o_68816, NM(81), SITE(100255)); (num(t160778) - num(get(q3_68887, NM(81), SITE(100256)))); })); double W_2_68889 = Jmax(0.5, num(({ Value t160787 = ({ double t160784 = (num(add(({ Value t160781 = ({ const Value t160779[] = {o_68816}; call(G.halfOf_1700, undefined, t160779, uint32_t(1)); }); add(t160781, ({ const Value t160780[] = {q3_68887}; call(G.halfOf_1700, undefined, t160780, uint32_t(1)); })); }), Value(0.05))) / 3.7); add(Value(t160784), ({ const Value t160782 = self; ({ const Value t160783[] = {o_68816}; invoke(t160782, NM(2448), SITE(100257), t160783, uint32_t(1)); }); })); }); add(t160787, ({ const Value t160785 = self; ({ const Value t160786[] = {q3_68887}; invoke(t160785, NM(2448), SITE(100258), t160786, uint32_t(1)); }); })); }))); double F_2_68890 = ({ double t160789 = (G.FIRMER_1705 * 1.15); (t160789 * num(({ const Value t160788[] = {o_68816, Value(2.0)}; call(G.sway_1706, undefined, t160788, uint32_t(2)); }))); });
if ((n3_68888 >= std::fabs((num(at0_68846) - num(get(q3_68887, NM(81), SITE(100259))))))) {
continue;
}
if ((n3_68888 < W_2_68889)) {
{
(void)({ const Value t160790 = at0_68846; set(o_68816, NM(81), t160790, SITE(100260)); t160790; });
(void)({ const double t160791 = 0.0; set(o_68816, NM(786), Value(t160791), SITE(100261)); t160791; });
break;
}
}
if (((({ Value t160794 = ({ const Value t160792 = get(o_68816, NM(786), SITE(100262)); truthy(t160792) ? t160792 : Value(0.0); }); (num(t160794) * ({ Value t160793 = get(q3_68887, NM(81), SITE(100263)); (num(t160793) - num(get(o_68816, NM(81), SITE(100264)))); })); }) > 0.0) && ((n3_68888 - (({ Value t160795 = get(o_68816, NM(786), SITE(100265)); (num(t160795) * num(get(o_68816, NM(786), SITE(100266)))); }) / (2.0 * F_2_68890))) < W_2_68889))) {
{
double w2_68891 = Jsign(num(get(o_68816, NM(786), SITE(100267)))); double k_68892 = Jmax(0.0, ({ double t160796 = Jmax((num(V0_68847) * w2_68891), 0.0); (t160796 - (F_2_68890 * num(dt_68776))); }));
if (((num(get(o_68816, NM(786), SITE(100268))) * w2_68891) > k_68892)) {
(void)({ const double t160797 = (w2_68891 * k_68892); set(o_68816, NM(786), Value(t160797), SITE(100269)); t160797; });
}
}
}
}
}
}
}
}
if (less(dt_68776, Value(0.0), 1)) {
(void)({ const Value t160803 = ({ Value t160802 = ({ const Value t160798 = get(o_68816, NM(1304), SITE(100270)); truthy(t160798) ? t160798 : Value(0.0); }); add(t160802, Value(({ double t160801 = ({ double t160800 = (((num(get(o_68816, NM(81), SITE(100271))) - num(at0_68846)) / num(dt_68776)) * 3.7); (t160800 - num(({ const Value t160799 = get(o_68816, NM(1304), SITE(100272)); truthy(t160799) ? t160799 : Value(0.0); }))); }); (t160801 * Jmin(1.0, (num(dt_68776) * 8.0))); }))); }); set(o_68816, NM(1304), t160803, SITE(100273)); t160803; });
}
(void)({ const Value t160804 = (((slip3_68839 && less(get(o_68816, NM(2221), SITE(100277)), Value((-0.4)), 0)) && !truthy(get(o_68816, NM(20), SITE(100278)))) ? TX(11849) : (less(get(o_68816, NM(2466), SITE(100276)), Value(0.0), 1) ? TX(11850) : (((((dodge_68837 || slip3_68839) || less(get(o_68816, NM(2969), SITE(100275)), Value(0.0), 1)) || (less(to2_68843, Value(0.2), 1) && less(to2_68843, Value(0.4), 0))) || (less(base11_68840, Value(0.0), 0) && less(to2_68843, base11_68840, 1))) ? TX(11851) : (truthy(get(o_68816, NM(776), SITE(100274))) ? TX(11852) : TX(2))))); set(o_68816, NM(2306), t160804, SITE(100279)); t160804; });
}
} }
(void)({ const double t160806 = Jmax(0.0, (num(({ const Value t160805 = get(self, NM(1131), SITE(100280)); truthy(t160805) ? t160805 : Value(0.0); })) - num(dt_68776))); set(self, NM(1131), Value(t160806), SITE(100281)); t160806; });
(void)({ const double t160808 = Jmax(0.0, (num(({ const Value t160807 = get(self, NM(1127), SITE(100282)); truthy(t160807) ? t160807 : Value(0.0); })) - num(dt_68776))); set(self, NM(1127), Value(t160808), SITE(100283)); t160808; });
if (!truthy(calm2_68785)) {
(void)({ const Value t160809 = get(self, NM(1450), SITE(100284)); ({ const Value t160810[] = {dt_68776, s2_68777, v_68778, here3_68779, made(SHAPE(1673), {get(st6_68784, NM(442), SITE(100285)), get(st6_68784, NM(1515), SITE(100286)), Value(idler_68789)})}; invoke(t160809, NM(681), SITE(100287), t160810, uint32_t(5)); }); });
}
(void)({ const Value t160813 = ({ const Value t160811 = self; ({ const Value t160812[] = {s2_68777, v_68778, st6_68784, (multi_68797 ? N1_68796 : Value(1.0))}; invoke(t160811, NM(2536), SITE(100288), t160812, uint32_t(4)); }); }); set(self, NM(792), t160813, SITE(100289)); t160813; });
if (truthy(({ const Value t160815 = ({ const Value t160814 = get(self, NM(271), SITE(100290)); !truthy(t160814) ? t160814 : Value(less(get(self, NM(792), SITE(100291)), Value(0.0), 0)); }); !truthy(t160815) ? t160815 : Value(!truthy(get(st6_68784, NM(442), SITE(100292)))); }))) {
(void)({ const double t160819 = ({ Value t160818 = get(self, NM(792), SITE(100293)); Jmax(num(t160818), num(({ const Value t160816 = self; ({ const Value t160817[] = {s2_68777, v_68778}; invoke(t160816, NM(640), SITE(100294), t160817, uint32_t(2)); }); }))); }); set(self, NM(792), Value(t160819), SITE(100295)); t160819; });
}
if (((less(get(self, NM(143), SITE(100296)), Value(1.2), 1) && less(get(self, NM(792), SITE(100297)), Value(1.5), 0)) && !truthy(get(get(self, NM(1516), SITE(100298)), NM(220), SITE(100299))))) {
{
for (Walk t160820(l_68792); t160820.next();) { Value q2_68893 = t160820.now();
if ((((less(get(q2_68893, NM(370), SITE(100300)), Value(0.0), 1) && !truthy(get(q2_68893, NM(780), SITE(100301)))) && less(get(q2_68893, NM(81), SITE(100302)), Value(0.45), 1)) && less(get(q2_68893, NM(81), SITE(100303)), Value(1.55), 0))) {
{
double d_68894 = (num(get(q2_68893, NM(103), SITE(100304))) - num(s2_68777)); double g_68895 = (std::fabs(d_68894) - (num(({ Value t160821 = get(q2_68893, NM(85), SITE(100305)); add(t160821, get(self, NM(85), SITE(100306))); })) / 2.0)); double dv3_68896 = ((d_68894 > 0.0) ? (num(v_68778) - num(get(q2_68893, NM(296), SITE(100307)))) : (num(get(q2_68893, NM(296), SITE(100308))) - num(v_68778)));
if ((g_68895 < (3.0 + (Jmax(0.0, dv3_68896) * 1.6)))) {
{
(void)({ const double t160822 = 2.0; set(self, NM(792), Value(t160822), SITE(100309)); t160822; });
break;
}
}
}
}
}
}
}
(void)({ const Value t160823 = get(self, NM(1049), SITE(100310)); ({ const Value t160824[] = {dt_68776, s2_68777, v_68778, cross6_68795, (multi_68797 ? N1_68796 : Value(1.0)), st6_68784, here3_68779}; invoke(t160823, NM(681), SITE(100311), t160824, uint32_t(7)); }); });
Value F6_68799 = (truthy(({ const Value t160828 = get(get(self, NM(1516), SITE(100314)), NM(220), SITE(100315)); !truthy(t160828) ? t160828 : Value(less(({ Value t160826; t160826 = ({ const Value t160827 = get(get(self, NM(1049), SITE(100316)), NM(2994), SITE(100317)); if (t160827.none()) goto L160825; get(t160827, NM(81), SITE(100318)); }); L160825: t160826; }), Value(0.0), 0)); })) ? null : get(get(self, NM(1049), SITE(100312)), NM(2994), SITE(100313)));
Value want_68800 = get(self, NM(792), SITE(100319));
if (truthy(F6_68799)) {
(void)(want_68800 = ((less(get(F6_68799, NM(81), SITE(100325)), Value(0.0), 0) || equal(get(F6_68799, NM(81), SITE(100326)), Value(0.0))) ? get(F6_68799, NM(81), SITE(100320)) : ((less(get(self, NM(792), SITE(100323)), Value(0.3), 1) || less(get(self, NM(143), SITE(100324)), Value(0.3), 1)) ? get(F6_68799, NM(81), SITE(100321)) : get(self, NM(792), SITE(100322)))));
}
if (truthy(({ const Value t160829 = F6_68799; !truthy(t160829) ? t160829 : Value(less(get(F6_68799, NM(81), SITE(100327)), Value(0.0), 3)); }))) {
(void)({ const Value t160830 = want_68800; set(self, NM(792), t160830, SITE(100328)); t160830; });
}
if (!truthy(calm2_68785)) {
{
(void)({ const Value t160831 = get(self, NM(1189), SITE(100329)); ({ const Value t160832[] = {dt_68776}; invoke(t160831, NM(639), SITE(100330), t160832, uint32_t(1)); }); });
if (!truthy(get(st6_68784, NM(442), SITE(100331)))) {
(void)(want_68800 = ({ const Value t160833 = get(self, NM(1189), SITE(100332)); ({ const Value t160834[] = {want_68800}; invoke(t160833, NM(245), SITE(100333), t160834, uint32_t(1)); }); }));
}
}
}
{
Value I2_68897 = ({ const Value t160837 = (truthy(get(st6_68784, NM(442), SITE(100335))) ? null : ({ const Value t160835 = self; ({ const Value t160836[] = {s2_68777, v_68778, cross6_68795}; invoke(t160835, NM(1986), SITE(100334), t160836, uint32_t(3)); }); })); set(self, NM(3018), t160837, SITE(100336)); t160837; });
if (truthy(I2_68897)) {
(void)(want_68800 = ({ const Value t160838[] = {want_68800, element(I2_68897, 0.0), element(I2_68897, 1.0)}; call(G.clamp4_264, undefined, t160838, uint32_t(3)); }));
}
}
{
Value fast_68898 = ({ const Value t160845 = ({ const Value t160842 = ({ Value t160840; t160840 = ({ const Value t160841 = F6_68799; if (t160841.none()) goto L160839; get(t160841, NM(1228), SITE(100337)); }); L160839: t160840; }); truthy(t160842) ? t160842 : get(self, NM(1159), SITE(100338)); }); truthy(t160845) ? t160845 : ({ const Value t160844 = get(self, NM(271), SITE(100339)); !truthy(t160844) ? t160844 : Value(({ Value t160843 = want_68800; less(t160843, add(get(self, NM(143), SITE(100340)), Value(0.05)), 1); })); }); }); double top3_68899 = Jmin((truthy(fast_68898) ? 1.55 : (truthy(get(self, NM(271), SITE(100341))) ? 1.25 : 0.95)), (std::fabs(num(v_68778)) * 0.11)); double acc_68900 = ((less(want_68800, Value((-0.9)), 0) && (std::fabs(num(v_68778)) < 9.0)) ? 5.0 : (truthy(fast_68898) ? 2.6 : (truthy(get(self, NM(271), SITE(100342))) ? 1.9 : 1.05))); double d_68901 = ({ Value t160846 = want_68800; (num(t160846) - num(get(self, NM(143), SITE(100343)))); }); Value u_68902 = ({ const Value t160847[] = {Value((Jsign(d_68901) * Jmin((4.5 * std::fabs(d_68901)), std::sqrt(((1.7 * acc_68900) * std::fabs(d_68901)))))), Value((-top3_68899)), Value(top3_68899)}; call(G.clamp4_264, undefined, t160847, uint32_t(3)); }); Value was_68903 = get(self, NM(1588), SITE(100344));
{
double a2_68904 = (((std::fabs(num(u_68902)) < std::fabs(num(get(self, NM(1588), SITE(100345))))) || ((num(u_68902) * num(get(self, NM(1588), SITE(100346)))) < 0.0)) ? Jmax(acc_68900, 2.2) : acc_68900);
(void)({ const Value t160848 = self; const Value t160850 = get(t160848, NM(1588), SITE(100347)); const Value t160851 = add(t160850, ({ const Value t160852[] = {Value((num(u_68902) - num(get(self, NM(1588), SITE(100348))))), Value(((-a2_68904) * num(dt_68776))), Value((a2_68904 * num(dt_68776)))}; call(G.clamp4_264, undefined, t160852, uint32_t(3)); })); set(t160848, NM(1588), t160851, SITE(100349)); t160851; });
}
if ((std::fabs(num(get(self, NM(1588), SITE(100350)))) > top3_68899)) {
(void)({ const double t160855 = ({ double t160854 = Jsign(num(get(self, NM(1588), SITE(100351)))); (t160854 * (truthy(({ const bool t160853 = less(get(self, NM(143), SITE(100352)), Value((-0.05)), 0); t160853 ? Value(t160853) : get(self, NM(271), SITE(100353)); })) ? Jmin(Jmax(top3_68899, (std::fabs(num(was_68903)) - (2.2 * num(dt_68776)))), (std::fabs(num(v_68778)) * 0.2)) : top3_68899)); }); set(self, NM(1588), Value(t160855), SITE(100354)); t160855; });
}
(void)({ const Value t160856 = self; const Value t160858 = get(t160856, NM(143), SITE(100355)); const Value t160859 = add(t160858, Value((num(get(self, NM(1588), SITE(100356))) * num(dt_68776)))); set(t160856, NM(143), t160859, SITE(100357)); t160859; });
if (((std::fabs(({ Value t160860 = want_68800; (num(t160860) - num(get(self, NM(143), SITE(100358)))); })) < 0.004) && (std::fabs(num(get(self, NM(1588), SITE(100359)))) < 0.03))) {
{
(void)({ const Value t160861 = want_68800; set(self, NM(143), t160861, SITE(100360)); t160861; });
(void)({ const double t160862 = 0.0; set(self, NM(1588), Value(t160862), SITE(100361)); t160862; });
}
}
(void)({ const Value t160863 = self; const Value t160865 = get(t160863, NM(3022), SITE(100362)); const Value t160866 = add(t160865, Value(({ double t160868 = ({ double t160867 = (less(dt_68776, Value(0.0), 1) ? (((num(get(self, NM(1588), SITE(100363))) - num(was_68903)) / num(dt_68776)) * 3.7) : 0.0); (t160867 - num(get(self, NM(3022), SITE(100364)))); }); (t160868 * Jmin(1.0, (num(dt_68776) * 9.0))); }))); set(t160863, NM(3022), t160866, SITE(100365)); t160866; });
}
if ((!truthy(calm2_68785) && !truthy(get(st6_68784, NM(442), SITE(100366))))) {
(void)({ const Value t160869 = self; ({ const Value t160870[] = {dt_68776, s2_68777, v_68778, here3_68779}; invoke(t160869, NM(3113), SITE(100367), t160870, uint32_t(4)); }); });
}
(void)({ const Value t160871 = self; ({ const Value t160872[] = {s2_68777, v_68778}; invoke(t160871, NM(530), SITE(100368), t160872, uint32_t(2)); }); });
if (!truthy(calm2_68785)) {
(void)({ const Value t160873 = get(self, NM(1189), SITE(100369)); ({ const Value t160874[] = {dt_68776, get(st6_68784, NM(442), SITE(100370))}; invoke(t160873, NM(681), SITE(100371), t160874, uint32_t(2)); }); });
}
if (!truthy(get(st6_68784, NM(442), SITE(100372)))) {
(void)({ const Value t160875 = get(self, NM(1516), SITE(100373)); ({ const Value t160876[] = {s2_68777, v_68778, Value(Jmin(num(dt_68776), 0.1))}; invoke(t160875, NM(3114), SITE(100374), t160876, uint32_t(3)); }); });
} else {
(void)({ const bool t160877 = false; set(get(self, NM(1516), SITE(100375)), NM(3039), Value(t160877), SITE(100376)); t160877; });
}
if (truthy(get(self, NM(3018), SITE(100377)))) {
{
Value I2_68905 = get(self, NM(3018), SITE(100378)); double h4_68906 = Jmin(num(dt_68776), 0.1); double to2_68907 = (({ Value t160879 = get(self, NM(143), SITE(100380)); less(t160879, element(I2_68905, 0.0), 0); }) ? 1.5 : (({ Value t160878 = get(self, NM(143), SITE(100379)); less(t160878, element(I2_68905, 1.0), 1); }) ? (-1.5) : 0.0));
(void)({ const Value t160880 = self; const Value t160882 = get(t160880, NM(3080), SITE(100381)); const Value t160883 = add(t160882, ({ const Value t160884[] = {Value((to2_68907 - num(get(self, NM(3080), SITE(100382))))), Value(((-5.0) * h4_68906)), Value((5.0 * h4_68906))}; call(G.clamp4_264, undefined, t160884, uint32_t(3)); })); set(t160880, NM(3080), t160883, SITE(100383)); t160883; });
double r4_68908 = ((num(get(self, NM(3080), SITE(100384))) * h4_68906) * Jmin(1.0, (std::fabs(num(v_68778)) * 0.4)));
(void)({ const Value t160885 = self; const Value t160887 = get(t160885, NM(143), SITE(100385)); const Value t160888 = add(t160887, Value(((r4_68908 > 0.0) ? (r4_68908 / 2.4) : (r4_68908 / 3.7)))); set(t160885, NM(143), t160888, SITE(100386)); t160888; });
}
} else {
(void)({ const double t160889 = 0.0; set(self, NM(3080), Value(t160889), SITE(100387)); t160889; });
}
return undefined;
}
// solidAt 61429
Value w11150(const Call& c) { (void)c;     Value kind3_70387 = c[0]; Value mid6_70388 = c[1]; Value land2_70389 = c[2]; 
return ({ const Value t163782 = f1183(kind3_70387, mid6_70388, land2_70389); ({ const Value t163783[] = {Value(function(w11151, "", 2, {mid6_70388}, 2))}; invoke(t163782, NM(16), SITE(102028), t163783, uint32_t(1)); }); });
}
// lone2 62599
Value w11244(const Call& c) { (void)c;     Value B14_70812 = c[0]; Value x_70813 = c[1]; Value y_70814 = c[2]; Value w_70815 = c[3]; Value h4_70816 = c[4]; Value c2_70817 = c[5]; Value o_70818 = c[6]; 
return ({ const Value t165207 = B14_70812; ({ const Value t165208[] = {listed({listed({x_70813, y_70814}), listed({add(x_70813, Value((num(w_70815) / 2.0))), y_70814}), listed({add(x_70813, w_70815), y_70814}), listed({add(x_70813, w_70815), add(y_70814, Value((num(h4_70816) / 2.0)))}), listed({add(x_70813, w_70815), add(y_70814, h4_70816)}), listed({add(x_70813, Value((num(w_70815) / 2.0))), add(y_70814, h4_70816)}), listed({x_70813, add(y_70814, h4_70816)})}), c2_70817, o_70818}; invoke(t165207, NM(581), SITE(102934), t165208, uint32_t(3)); }); });
}
// shop 63023
Value w11270(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_70925 = c.fn->held_()[0];  Value K2_70926 = c[0]; Value i_70927 = c[1]; Value B14_70928 = c[2]; Value T6_70929 = c[3]; 
(void)({ const Value t165520[] = {K2_70926, i_70927, B14_70928, T6_70929}; call(shop2_70925, undefined, t165520, uint32_t(4)); });
(void)({ const Value t165521[] = {B14_70928, T6_70929, listed({listed({TX(5216), Value((-8.8))}), listed({TX(1090), Value(5.1)}), listed({TX(1734), Value(7.95)}), listed({TX(11909), Value(12.9)})})}; call(G.front2_2097, undefined, t165521, uint32_t(3)); });
return undefined;
}
// function 63930
static Sleeper g11351(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71232 = c.fn->held_()[0]; const Value kind3_71231 = c.fn->held_()[1]; Value S44_71233 = c[0]; 
Value m3_71234 = ({ const Value t166719 = S44_71233; ({ const Value t166720[] = {({ const Value t166721 = get(o_71232, NM(425), SITE(104277)); truthy(t166721) ? t166721 : TX(1131); }), ({ const Value t166722 = S44_71233; ({ const Value t166723[] = {TX(13), TX(9)}; invoke(t166722, NM(1132), SITE(104278), t166723, uint32_t(2)); }); })}; invoke(t166719, NM(1133), SITE(104279), t166720, uint32_t(2)); }); }); Value d_71235 = ({ const Value t166724 = S44_71233; ({ const Value t166725[] = {kind3_71231, m3_71234, ({ Obj* t166726 = object(1); copyInto(t166726, ({ const Value t166729 = get(o_71232, NM(178), SITE(104280)); !truthy(t166729) ? t166729 : made(SHAPE(579), {({ const Value t166727 = S44_71233; ({ const Value t166728[] = {get(o_71232, NM(178), SITE(104281))}; invoke(t166727, NM(1132), SITE(104282), t166728, uint32_t(1)); }); })}); })); Value{t166726}; })}; invoke(t166724, NM(1134), SITE(104283), t166725, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t166730 = m3_71234; ({ const Value t166731[] = {get(S44_71233, NM(7), SITE(104284)), get(S44_71233, NM(493), SITE(104285)), made(SHAPE(271), {({ const Value t166732 = get(o_71232, NM(296), SITE(104286)); truthy(t166732) ? t166732 : Value(1.0); })})}; invoke(t166730, NM(1131), SITE(104287), t166731, uint32_t(3)); }); })});
(void)({ const Value t166733 = TX(499); set(m3_71234, NM(361), t166733, SITE(104288)); t166733; });
(void)(co_await Each{({ const Value t166734[] = {S44_71233, d_71235, Value(2.0)}; call(G.sniff_7524, undefined, t166734, uint32_t(3)); })});
if (truthy(get(o_71232, NM(1117), SITE(104289)))) {
(void)({ const Value t166735 = S44_71233; ({ const Value t166736[] = {({ const Value t166737 = S44_71233; ({ const Value t166738[] = {get(o_71232, NM(1117), SITE(104290))}; invoke(t166737, NM(1132), SITE(104291), t166738, uint32_t(1)); }); }), Value((-20.0)), d_71235}; invoke(t166735, NM(1117), SITE(104292), t166736, uint32_t(3)); }); });
}
if (truthy(get(o_71232, NM(990), SITE(104293)))) {
{
(void)({ const bool t166739 = true; set(d_71235, NM(1136), Value(t166739), SITE(104294)); t166739; });
(void)({ const double t166740 = 1.0; set(d_71235, NM(990), Value(t166740), SITE(104295)); t166740; });
(void)(co_await Each{({ const Value t166741 = S44_71233; ({ const Value t166742[] = {({ const Value t166743 = S44_71233; ({ const Value t166744[] = {Value(5.0), Value(10.0)}; invoke(t166743, NM(126), SITE(104296), t166744, uint32_t(2)); }); })}; invoke(t166741, NM(1074), SITE(104297), t166742, uint32_t(1)); }); })});
(void)({ const double t166745 = 0.0; set(d_71235, NM(990), Value(t166745), SITE(104298)); t166745; });
}
}
if (truthy(({ const Value t166746 = S44_71233; ({ const Value t166747[] = {Value(0.6)}; invoke(t166746, NM(124), SITE(104299), t166747, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166748[] = {S44_71233, d_71235}; call(G.pee_7525, undefined, t166748, uint32_t(2)); })});
}
if (truthy(({ const Value t166749 = S44_71233; ({ const Value t166750[] = {Value(0.35)}; invoke(t166749, NM(124), SITE(104300), t166750, uint32_t(1)); }); }))) {
{
Value p_71236 = (co_await Each{({ const Value t166751[] = {S44_71233, d_71235, Value(0.6)}; call(G.poo_7526, undefined, t166751, uint32_t(3)); })});
(void)({ const Value t166752 = TX(500); set(m3_71234, NM(361), t166752, SITE(104301)); t166752; });
(void)(co_await Each{({ const Value t166753[] = {S44_71233, m3_71234, p_71236}; call(G.pickup_7527, undefined, t166753, uint32_t(3)); })});
}
}
(void)({ const bool t166754 = false; set(d_71235, NM(1136), Value(t166754), SITE(104302)); t166754; });
(void)({ const Value t166755 = TX(500); set(m3_71234, NM(361), t166755, SITE(104303)); t166755; });
if (truthy(({ const Value t166756 = S44_71233; ({ const Value t166757[] = {Value(0.5)}; invoke(t166756, NM(124), SITE(104304), t166757, uint32_t(1)); }); }))) {
{
Value k_71237 = ({ const Value t166758 = S44_71233; ({ const Value t166759[] = {({ const Value t166760 = S44_71233; ({ const Value t166761[] = {TX(1399), TX(1168), TX(1165)}; invoke(t166760, NM(1132), SITE(104305), t166761, uint32_t(3)); }); })}; invoke(t166758, NM(1133), SITE(104306), t166759, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166762 = k_71237; ({ const Value t166763[] = {add(get(S44_71233, NM(7), SITE(104307)), Value(1.3)), get(S44_71233, NM(493), SITE(104308))}; invoke(t166762, NM(1131), SITE(104309), t166763, uint32_t(2)); }); })});
(void)({ const double t166764 = (-1.0); set(k_71237, NM(370), Value(t166764), SITE(104310)); t166764; });
(void)(co_await Each{({ const Value t166765 = S44_71233; ({ const Value t166766[] = {({ const Value t166767 = k_71237; ({ const Value t166768[] = {TX(925), Value(2.0)}; invoke(t166767, NM(1135), SITE(104311), t166768, uint32_t(2)); }); }), ({ const Value t166769 = m3_71234; ({ const Value t166770[] = {TX(1209), Value(2.0)}; invoke(t166769, NM(1135), SITE(104312), t166770, uint32_t(2)); }); })}; invoke(t166765, NM(292), SITE(104313), t166766, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166771 = k_71237; ({ const Value t166772[] = {TX(1235), Value(5.0)}; invoke(t166771, NM(1135), SITE(104314), t166772, uint32_t(2)); }); })});
if (truthy(({ const Value t166773 = S44_71233; ({ const Value t166774[] = {Value(0.4)}; invoke(t166773, NM(124), SITE(104315), t166774, uint32_t(1)); }); }))) {
(void)({ const Value t166775 = S44_71233; ({ const Value t166776[] = {TX(1412), Value((-20.0)), k_71237}; invoke(t166775, NM(1117), SITE(104316), t166776, uint32_t(3)); }); });
}
(void)({ const Value t166777 = S44_71233; ({ const Value t166778[] = {({ const Value t166779 = k_71237; invoke(t166779, NM(143), SITE(104317), nullptr, uint32_t(0)); })}; invoke(t166777, NM(453), SITE(104318), t166778, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t166780 = m3_71234; ({ const Value t166781[] = {Value((equal(get(m3_71234, NM(123), SITE(104319)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(271), {({ const Value t166782 = get(o_71232, NM(296), SITE(104320)); truthy(t166782) ? t166782 : Value(1.0); })})}; invoke(t166780, NM(143), SITE(104321), t166781, uint32_t(2)); }); })});
co_return undefined;
}
Value w11351(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11351(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68638
static Sleeper g11449(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71511 = c[0]; 
Value L5_71512 = get(get(S44_71511, NM(219), SITE(105546)), NM(104), SITE(105547)); Value k_71513 = (equal(L5_71512, TX(47)) ? TX(1451) : (equal(L5_71512, TX(493)) ? TX(1327) : (equal(L5_71512, TX(509)) ? TX(1482) : (truthy(({ const Value t168498 = S44_71511; ({ const Value t168499[] = {Value(0.5)}; invoke(t168498, NM(124), SITE(105548), t168499, uint32_t(1)); }); })) ? TX(11929) : TX(11930))))); bool walks2_71514 = equal(k_71513, TX(1482)); Value n3_71515 = ({ const Value t168500 = S44_71511; ({ const Value t168501[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t168500, NM(1132), SITE(105549), t168501, uint32_t(3)); }); }); Value l_71516 = Value(array()); Value c2_71517 = ({ const Value t168502 = S44_71511; ({ const Value t168503[] = {TX(1140), get(S44_71511, NM(7), SITE(105550)), get(S44_71511, NM(493), SITE(105551)), Value(30.0)}; invoke(t168502, NM(1144), SITE(105552), t168503, uint32_t(4)); }); }); Value side8_71518 = ({ const Value t168504 = S44_71511; ({ const Value t168505[] = {Value((-1.0)), Value(1.0)}; invoke(t168504, NM(1132), SITE(105553), t168505, uint32_t(2)); }); });
(void)({ c2_71517; undefined; });
{ double i_71522 = 0.0;
for (; less(Value(i_71522), n3_71515, 0); (i_71522 = (i_71522 + 1.0))) {
(void)({ const Value t168507 = l_71516; ({ const Value t168508[] = {({ const Value t168509 = S44_71511; ({ const Value t168510[] = {k_71513, null, made(SHAPE(1770), {(walks2_71514 ? (less(side8_71518, Value(0.0), 1) ? Value(({ double t168511 = (num(element(get(S44_71511, NM(603), SITE(105554)), 0.0)) - 1.0); (t168511 - (i_71522 * 0.6)); })) : ({ Value t168512 = add(element(get(S44_71511, NM(603), SITE(105555)), 1.0), Value(1.0)); add(t168512, Value((i_71522 * 0.6))); })) : Value(({ Value t168513 = get(S44_71511, NM(7), SITE(105556)); (num(t168513) - (num(side8_71518) * (9.0 + (i_71522 * 1.3)))); }))), ({ Value t168516 = get(S44_71511, NM(493), SITE(105557)); add(t168516, ({ const Value t168514 = S44_71511; ({ const Value t168515[] = {Value((-0.3)), Value(0.3)}; invoke(t168514, NM(126), SITE(105558), t168515, uint32_t(2)); }); })); }), (walks2_71514 ? Value(0.0) : ({ const Value t168517 = S44_71511; ({ const Value t168518[] = {Value(4.0), Value(6.0)}; invoke(t168517, NM(126), SITE(105559), t168518, uint32_t(2)); }); })), (equal(k_71513, TX(11930)) ? ({ const Value t168519 = S44_71511; ({ const Value t168520[] = {Value(1.15), Value(1.3)}; invoke(t168519, NM(126), SITE(105560), t168520, uint32_t(2)); }); }) : Value(1.0)), side8_71518})}; invoke(t168509, NM(1134), SITE(105561), t168510, uint32_t(3)); }); })}; invoke(t168507, NM(2), SITE(105562), t168508, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t168521 = S44_71511; ({ Arr* t168522 = array(1); spread(t168522, ({ const Value t168523 = l_71516; ({ const Value t168524[] = {Value(function(w11450, "", 2, {S44_71511, n3_71515, Value(walks2_71514)}, 2))}; invoke(t168523, NM(16), SITE(105563), t168524, uint32_t(1)); }); })); const Value t168522r = invoke(t168521, NM(292), SITE(105564), t168522->a, uint32_t(t168522->n)); keep(t168522); t168522r; }); })});
Value jobs_71519 = ({ const Value t168525 = l_71516; ({ const Value t168526[] = {Value(function(w11452, "", 1, {S44_71511}, 2))}; invoke(t168525, NM(16), SITE(105565), t168526, uint32_t(1)); }); });
Value q2_71520 = ({ const Value t168527 = jobs_71519; ({ const Value t168528[] = {Value(function(w11454, "", 1, {S44_71511}, 2))}; invoke(t168527, NM(16), SITE(105566), t168528, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168529 = S44_71511; ({ const Value t168530[] = {Value(function(w11455, "", 0, {q2_71520, S44_71511}, 2)), Value(40.0)}; invoke(t168529, NM(1146), SITE(105567), t168530, uint32_t(2)); }); })});
for (Walk t168531(q2_71520); t168531.next();) { Value j_71530 = t168531.now();
(void)({ const bool t168532 = true; set(j_71530, NM(1077), Value(t168532), SITE(105568)); t168532; });
}
Value to2_71521 = ({ const Value t168533 = S44_71511; ({ const Value t168534[] = {Value((-1.0)), Value(1.0)}; invoke(t168533, NM(1132), SITE(105569), t168534, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168535 = S44_71511; ({ Arr* t168536 = array(1); spread(t168536, ({ const Value t168537 = l_71516; ({ const Value t168538[] = {Value(function(w11457, "", 2, {S44_71511, Value(walks2_71514), to2_71521}, 2))}; invoke(t168537, NM(16), SITE(105570), t168538, uint32_t(1)); }); })); const Value t168536r = invoke(t168535, NM(292), SITE(105571), t168536->a, uint32_t(t168536->n)); keep(t168536); t168536r; }); })});
co_return undefined;
}
Value w11449(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11449(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70633
Value w11637(const Call& c) { (void)c;   Box* z0_72109 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_72111 = c.fn->held_()[1];  const Value t170781 = listOf(c[0]); Value z2_72140 = element(t170781, 0.0); 
return Value((({ double t170782 = (num(z2_72140) - num(z0_72109->v)); (t170782 * (num(z2_72140) - num(z1_72111))); }) < 0.0));
}
// function 70655
Value w11645(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_72157 = c[0]; 
return ({ const Value t170809 = self; ({ const Value t170810[] = {a2_72157}; invoke(t170809, NM(844), SITE(107524), t170810, uint32_t(1)); }); });
}
// function 70661
Value w11648(const Call& c) { (void)c;   const Value K2_72160 = c.fn->held_()[0]; const Value a2_72158 = c.fn->held_()[1]; const Value X_72161 = c.fn->held_()[2]; const double m3_72162 = num(c.fn->held_()[3]);   
return ({ Value t170822 = ({ const Value t170814 = K2_72160; ({ const Value t170815[] = {X_72161, get(a2_72158, NM(493), SITE(107532))}; invoke(t170814, NM(592), SITE(107533), t170815, uint32_t(2)); }); }); f1932(K2_72160, a2_72158, t170822, ({ const Value t170816 = K2_72160; ({ const Value t170817[] = {({ Value t170821 = ({ const Value t170818 = get(K2_72160, NM(500), SITE(107534)); ({ const Value t170819[] = {X_72161}; invoke(t170818, NM(42), SITE(107535), t170819, uint32_t(1)); }); }); add(t170821, ({ const Value t170820 = get(a2_72158, NM(145), SITE(107536)); truthy(t170820) ? t170820 : Value(0.0); })); }), get(a2_72158, NM(493), SITE(107537))}; invoke(t170816, NM(593), SITE(107538), t170817, uint32_t(2)); }); }), m3_72162); });
}
// chair 70898
Value w11686(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72362 = c[0]; Value a2_72363 = c[1]; Value x_72364 = c[2]; Value y_72365 = c[3]; Value m3_72366 = c[4]; Value t_72367 = c[5]; Value line10_72368 = c[6]; 
Value P15_72369 = ({ const Value t171146[] = {K2_72362, a2_72363, x_72364, y_72365, m3_72366, line10_72368}; call(G.pen2_2224, undefined, t171146, uint32_t(6)); }); Value q2_72370 = ({ const Value t171147[] = {({ const Value t171148 = get(a2_72363, NM(512), SITE(107729)); truthy(t171148) ? t171148 : TX(11993); })}; call(t_72367, undefined, t171147, uint32_t(1)); });
(void)({ const Value t171149 = P15_72369; ({ const Value t171150[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_72370, Value(0.06)}; invoke(t171149, NM(49), SITE(107730), t171150, uint32_t(3)); }); });
(void)({ const Value t171151 = P15_72369; ({ const Value t171152[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t171153[] = {TX(851)}; call(t_72367, undefined, t171153, uint32_t(1)); }), Value(0.025)}; invoke(t171151, NM(49), SITE(107731), t171152, uint32_t(3)); }); });
(void)({ const Value t171154 = P15_72369; ({ const Value t171155[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t171156[] = {TX(851)}; call(t_72367, undefined, t171156, uint32_t(1)); }), Value(0.025)}; invoke(t171154, NM(49), SITE(107732), t171155, uint32_t(3)); }); });
return undefined;
}
// bag 70934
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72420 = c[0]; Value a2_72421 = c[1]; Value x_72422 = c[2]; Value y_72423 = c[3]; Value m3_72424 = c[4]; Value t_72425 = c[5]; Value line10_72426 = c[6]; 
return ({ const Value t171202 = ({ const Value t171201[] = {K2_72420, a2_72421, x_72422, y_72423, m3_72424, line10_72426}; call(G.pen2_2224, undefined, t171201, uint32_t(6)); }); ({ const Value t171203[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t171204[] = {({ const Value t171205 = get(a2_72421, NM(512), SITE(107751)); truthy(t171205) ? t171205 : TX(820); })}; call(t_72425, undefined, t171204, uint32_t(1)); })}; invoke(t171202, NM(476), SITE(107752), t171203, uint32_t(5)); }); });
}
// place2 73669
Value w11934(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73705 = c[0]; 
double d_73706 = ({ Value t173537 = get(get(get(K2_73705, NM(602), SITE(108921)), NM(575), SITE(108922)), NM(608), SITE(108923)); (num(t173537) - num(get(K2_73705, NM(603), SITE(108924)))); });
(void)(d_73706 = ({ double t173540 = d_73706; (t173540 - ({ double t173539 = G.TAU25_2303; (t173539 * Jround(({ double t173538 = d_73706; (t173538 / G.TAU25_2303); }))); })); }));
Value q2_73707 = ({ const Value t173541[] = {Value(d_73706), Value((-1.25)), Value(1.25)}; call(G.clamp4_264, undefined, t173541, uint32_t(3)); }); Value round14_73708 = get(get(K2_73705, NM(268), SITE(108925)), NM(15), SITE(108926));
return made(SHAPE(1833), {Value(d_73706), ({ Value t173545 = ({ Value t173543 = get(get(K2_73705, NM(476), SITE(108927)), NM(7), SITE(108928)); add(t173543, Value((({ Value t173542 = get(K2_73705, NM(595), SITE(108929)); (num(t173542) - num(get(get(K2_73705, NM(476), SITE(108930)), NM(7), SITE(108931)))); }) / 2.0))); }); add(t173545, Value(({ Value t173544 = get(K2_73705, NM(116), SITE(108932)); (num(t173544) * (truthy(round14_73708) ? d_73706 : std::tan(num(q2_73707)))); }))); }), Value(({ Value t173549 = get(K2_73705, NM(856), SITE(108933)); (num(t173549) - ({ double t173548 = ({ Value t173547 = get(K2_73705, NM(116), SITE(108934)); (num(t173547) * std::tan(num(({ const Value t173546[] = {get(get(get(K2_73705, NM(602), SITE(108935)), NM(575), SITE(108936)), NM(605), SITE(108937)), Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t173546, uint32_t(3)); })))); }); (t173548 / (truthy(round14_73708) ? 1.0 : std::cos(num(q2_73707)))); })); })), Value((1.0 - num(({ const Value t173550[] = {Value(std::fabs(d_73706)), Value(0.8), Value(1.35)}; call(G.ease_267, undefined, t173550, uint32_t(3)); }))))});
}
// bin 76020
Value w12060(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74327 = c[0]; Value e_74328 = c[1]; Value c2_74329 = c[2]; Value P15_74330 = c[3]; Value t_74331 = c[4]; 
(void)({ const Value t175663 = c2_74329; ({ const Value t175664[] = {Value(0.0), Value(0.45)}; invoke(t175663, NM(187), SITE(110942), t175664, uint32_t(2)); }); });
(void)({ const Value t175665 = c2_74329; ({ const Value t175666[] = {Value(({ double t175667 = ((-num(t_74331)) * 3.4); (t175667 * Jsign(num(get(e_74328, NM(3223), SITE(110943))))); }))}; invoke(t175665, NM(279), SITE(110944), t175666, uint32_t(1)); }); });
(void)({ const Value t175668 = self; ({ const Value t175669[] = {c2_74329, ({ const Value t175670[] = {({ Value t175671 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t175671, double(i32((num(get(e_74328, NM(1201), SITE(110945))) * 4.0)) | i32(0.0))); })}; call(P15_74330, undefined, t175670, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_74331) * 8.0)))))}; invoke(t175668, NM(3228), SITE(110946), t175669, uint32_t(4)); }); });
return undefined;
}
// draw 76179
Value w12071(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74383 = c.fn->held_()[0]; const Value e_74386 = c.fn->held_()[1];   
return ({ const Value t175918 = self; ({ const Value t175919[] = {K2_74383, e_74386}; invoke(t175918, NM(1150), SITE(111132), t175919, uint32_t(2)); }); });
}
// breath 76486
Value w12091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74469 = c[0]; Value x_74470 = c[1]; Value y_74471 = c[2]; Value m3_74472 = c[3]; Value d_74473 = c[4]; Value seed2_74474 = c[5]; Value t176358 = c[6]; if (t176358.undef()) t176358 = Value(1.0); Value big4_74475 = t176358; 
if (less(m3_74472, Value(6.0), 0)) {
return undefined;
}
double T6_74476 = 3.4; double u_74477 = Jmod(num(({ double t176360 = (num(get(K2_74469, NM(502), SITE(111428))) / T6_74476); add(Value(t176360), ({ const Value t176359[] = {Value(double(i32(num(seed2_74474)) | i32(0.0))), Value(7.0)}; call(G.hash_268, undefined, t176359, uint32_t(2)); })); })), 1.0); double a2_74478 = ({ double t176365 = ({ double t176363 = ((1.0 - num(({ const Value t176361[] = {get(get(K2_74469, NM(501), SITE(111429)), NM(490), SITE(111430)), Value((-3.0)), Value(3.0)}; call(G.ease_267, undefined, t176361, uint32_t(3)); }))) * 0.95); (t176363 * num(({ const Value t176362[] = {Value(u_74477), Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t176362, uint32_t(3)); }))); }); (t176365 * (1.0 - num(({ const Value t176364[] = {Value(u_74477), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t176364, uint32_t(3)); })))); });
if ((a2_74478 < 0.02)) {
return undefined;
}
(void)({ const Value t176366 = get(self, NM(296), SITE(111431)); ({ const Value t176367[] = {get(K2_74469, NM(186), SITE(111432)), Value(({ Value t176368 = add(x_74470, Value((((num(d_74473) * (0.12 + (0.9 * u_74477))) * num(m3_74472)) * num(big4_74475)))); (num(t176368) - (((num(get(get(K2_74469, NM(501), SITE(111433)), NM(578), SITE(111434))) * 0.05) * u_74477) * num(m3_74472))); })), Value((num(y_74471) - ((0.35 * u_74477) * num(m3_74472)))), Value((((0.12 + (0.55 * u_74477)) * num(m3_74472)) * num(big4_74475))), Value((((0.09 + (0.34 * u_74477)) * num(m3_74472)) * num(big4_74475))), ({ const Value t176369 = K2_74469; ({ const Value t176370[] = {get(get(K2_74469, NM(207), SITE(111435)), NM(579), SITE(111436)), get(K2_74469, NM(1229), SITE(111437)), Value(0.85)}; invoke(t176369, NM(556), SITE(111438), t176370, uint32_t(3)); }); }), Value(a2_74478)}; invoke(t176366, NM(211), SITE(111439), t176367, uint32_t(7)); }); });
return undefined;
}
// veilOver 76920
Value w12130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74742 = c[0]; Value z_74743 = c[1]; 
const Value t176979 = K2_74742; needObject(t176979); Value c2_74744 = get(t176979, NM(186), SITE(111979)); Value box11_74745 = get(t176979, NM(476), SITE(111980)); Value right2_74746 = get(t176979, NM(595), SITE(111981)); Value css12_74747 = get(t176979, NM(555), SITE(111982)); Value L5_74748 = get(t176979, NM(207), SITE(111983)); Value yh_74749 = get(t176979, NM(856), SITE(111984)); Value bot_74750 = get(t176979, NM(591), SITE(111985)); Value here3_74751 = get(t176979, NM(501), SITE(111986)); double a2_74752 = (1.0 - std::exp(({ double t176980 = ((-2.1) * num(z_74743)); (t176980 / num(get(here3_74751, NM(531), SITE(111987)))); })));
if ((a2_74752 < 0.03)) {
return undefined;
}
Value g_74753 = ({ const Value t176981 = c2_74744; ({ const Value t176982[] = {Value(0.0), get(box11_74745, NM(8), SITE(111988)), Value(0.0), add(yh_74749, Value(2.0))}; invoke(t176981, NM(301), SITE(111989), t176982, uint32_t(4)); }); });
(void)({ const Value t176983 = g_74753; ({ const Value t176984[] = {Value(0.0), ({ const Value t176985[] = {get(L5_74748, NM(13), SITE(111990)), Value(a2_74752)}; call(css12_74747, undefined, t176985, uint32_t(2)); })}; invoke(t176983, NM(45), SITE(111991), t176984, uint32_t(2)); }); });
(void)({ const Value t176986 = g_74753; ({ const Value t176987[] = {Value(1.0), ({ const Value t176988[] = {get(L5_74748, NM(579), SITE(111992)), Value(a2_74752)}; call(css12_74747, undefined, t176988, uint32_t(2)); })}; invoke(t176986, NM(45), SITE(111993), t176987, uint32_t(2)); }); });
(void)({ const Value t176989 = g_74753; set(c2_74744, NM(27), t176989, SITE(111994)); t176989; });
(void)({ const Value t176990 = c2_74744; ({ const Value t176991[] = {get(box11_74745, NM(7), SITE(111995)), get(box11_74745, NM(8), SITE(111996)), Value((num(right2_74746) - num(get(box11_74745, NM(7), SITE(111997))))), Value((num(bot_74750) - num(get(box11_74745, NM(8), SITE(111998)))))}; invoke(t176990, NM(46), SITE(111999), t176991, uint32_t(4)); }); });
return undefined;
}
// field 77743
Value w12187(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// function 77800
Value w12195(const Call& c) { (void)c;   const Value x_75584 = c.fn->held_()[0];  Value p_75585 = c[0]; Value i_75586 = c[1]; 
return (truthy(i_75586) ? ({ const Value t178391 = x_75584; ({ const Value t178392[] = {element(p_75585, 0.0), element(p_75585, 1.0)}; invoke(t178391, NM(276), SITE(113185), t178392, uint32_t(2)); }); }) : ({ const Value t178393 = x_75584; ({ const Value t178394[] = {element(p_75585, 0.0), element(p_75585, 1.0)}; invoke(t178393, NM(326), SITE(113186), t178394, uint32_t(2)); }); }));
}
// at19 78928
Value f12342(double y_76082, Value x_76077, Value push_76078, double y12_76080, Value near14_76079) { Globals& G = *now_; 
return ({ Value t179701 = add(x_76077, Value((num(push_76078) * Jpow(std::sin((M_PI * num(({ const Value t179700[] = {Value((y_76082 / y12_76080))}; call(G.clamp9_2480, undefined, t179700, uint32_t(1)); })))), 0.7)))); add(t179701, Value((truthy(near14_76079) ? (-0.05) : 0.12))); });
}
// landOf 81996
Value w12537(const Call& c) { Globals& G = *now_; (void)c;     Value w_77175 = c[0]; 
Box* l_77176 = box(({ const Value t181755 = G.lands_2678; ({ const Value t181756[] = {w_77175}; invoke(t181755, NM(75), SITE(115202), t181756, uint32_t(1)); }); }));
if (!truthy(l_77176->v)) {
{
(void)({ const Value t181757 = G.lands_2678; ({ const Value t181758[] = {w_77175, (l_77176->v = ({ const Value t181759[] = {w_77175}; construct(G.Land_2653, t181759, uint32_t(1)); }))}; invoke(t181757, NM(76), SITE(115203), t181758, uint32_t(2)); }); });
(void)({ Value t181762 = l_77176->v; ({ const Value t181761 = ({ const Value t181760[] = {w_77175}; construct(G.Traffic_1764, t181760, uint32_t(1)); }); set(t181762, NM(827), t181761, SITE(115204)); t181761; }); });
(void)({ Value t181768 = l_77176->v; ({ const Value t181767 = ({ Value t181766 = get(l_77176->v, NM(827), SITE(115206)); ({ const Value t181765 = ({ const Value t181764 = ({ const Value t181763[] = {w_77175, l_77176->v}; construct(G.Roadside_2003, t181763, uint32_t(2)); }); set(w_77175, NM(588), t181764, SITE(115205)); t181764; }); set(t181766, NM(588), t181765, SITE(115207)); t181765; }); }); set(t181768, NM(271), t181767, SITE(115208)); t181767; }); });
(void)({ Value t181771 = l_77176->v; ({ const Value t181770 = ({ const Value t181769[] = {w_77175}; construct(G.Guests_2113, t181769, uint32_t(1)); }); set(t181771, NM(1520), t181770, SITE(115209)); t181770; }); });
(void)({ Value t181773 = get(l_77176->v, NM(1520), SITE(115211)); ({ const Value t181772 = get(l_77176->v, NM(827), SITE(115210)); set(t181773, NM(695), t181772, SITE(115212)); t181772; }); });
(void)({ Value t181775 = get(l_77176->v, NM(1520), SITE(115213)); ({ const Value t181774 = Value(function(w12538, "", 2, {Value(reinterpret_cast<uint64_t>(l_77176), 0)}, 2)); set(t181775, NM(1012), t181774, SITE(115214)); t181774; }); });
(void)({ Value t181778 = l_77176->v; ({ const Value t181777 = ({ const Value t181776[] = {w_77175, get(l_77176->v, NM(1520), SITE(115215))}; construct(G.Life_2219, t181776, uint32_t(2)); }); set(t181778, NM(1088), t181777, SITE(115216)); t181777; }); });
(void)({ Value t181781 = l_77176->v; ({ const Value t181780 = ({ const Value t181779[] = {w_77175}; construct(G.Air_2229, t181779, uint32_t(1)); }); set(t181781, NM(756), t181780, SITE(115217)); t181780; }); });
(void)({ const Value t181783 = ({ const Value t181782[] = {w_77175}; construct(G.Herds_2258, t181782, uint32_t(1)); }); set(w_77175, NM(1511), t181783, SITE(115218)); t181783; });
(void)({ Value t181785 = get(w_77175, NM(1511), SITE(115219)); ({ const Value t181784 = Value(function(w12539, "", 2, {Value(reinterpret_cast<uint64_t>(l_77176), 0)}, 2)); set(t181785, NM(621), t181784, SITE(115220)); t181784; }); });
(void)({ const Value t181786 = Value(function(w12540, "", 2, {w_77175}, 2)); set(w_77175, NM(2996), t181786, SITE(115221)); t181786; });
(void)({ Value t181788 = l_77176->v; ({ const Value t181787 = Value(array()); set(t181788, NM(1453), t181787, SITE(115222)); t181787; }); });
(void)({ Value t181790 = l_77176->v; ({ const Value t181789 = construct(global(NM(679), SITE(115223)), nullptr, uint32_t(0)); set(t181790, NM(1477), t181789, SITE(115224)); t181789; }); });
(void)({ Value t181792 = l_77176->v; ({ const Value t181791 = construct(G.Lamp_2615, nullptr, uint32_t(0)); set(t181792, NM(133), t181791, SITE(115225)); t181791; }); });
(void)({ Value t181794 = l_77176->v; ({ const Value t181793 = construct(G.Eye_2610, nullptr, uint32_t(0)); set(t181794, NM(287), t181793, SITE(115226)); t181793; }); });
Value a2_77177 = get(w_77175, NM(104), SITE(115227));
(void)({ Value t181797 = l_77176->v; ({ const Value t181796 = ({ Obj* t181795 = object(2); copyInto(t181795, G.LEAF_2650); copyInto(t181795, get(a2_77177, NM(1067), SITE(115228))); Value{t181795}; }); set(t181797, NM(1067), t181796, SITE(115229)); t181796; }); });
if (!truthy(get(a2_77177, NM(1064), SITE(115230)))) {
(void)({ const Value t181799 = ({ Obj* t181798 = object(2); copyInto(t181798, G.STEM_2661); copyInto(t181798, get(a2_77177, NM(1112), SITE(115231))); Value{t181798}; }); set(a2_77177, NM(1112), t181799, SITE(115232)); t181799; });
}
(void)({ Value t181802 = l_77176->v; ({ const Value t181801 = ({ Obj* t181800 = object(2); copyInto(t181800, G.GOLD4_2651); copyInto(t181800, get(a2_77177, NM(1111), SITE(115233))); Value{t181800}; }); set(t181802, NM(1111), t181801, SITE(115234)); t181801; }); });
(void)({ Value t181805 = l_77176->v; ({ const Value t181804 = ({ Obj* t181803 = object(2); copyInto(t181803, G.MAT_2648); copyInto(t181803, get(a2_77177, NM(559), SITE(115235))); Value{t181803}; }); set(t181805, NM(559), t181804, SITE(115236)); t181804; }); });
if (truthy(get(a2_77177, NM(3280), SITE(115237)))) {
for (Keys t181806(get(a2_77177, NM(3280), SITE(115238))); t181806.next();) { Value k_77184 = t181806.now();
(void)({ const Value t181808 = G.SHAPES2_2673; const Value t181809 = k_77184; Value t181807 = element(t181808, t181809); if (!truthy(t181807)) { t181807 = ({ const Value t181810[] = {({ const Value t181811 = get(a2_77177, NM(3280), SITE(115239)); const Value t181812 = element(t181811, k_77184); ({ const Value t181813[] = {G.set3_2672, G.hash_268, G.SHAPES2_2673}; call(t181812, t181811, t181813, uint32_t(3)); }); })}; call(G.alike_2669, undefined, t181810, uint32_t(1)); }); put(t181808, t181809, t181807); } t181807; });
}
}
if (truthy(({ Value t181815; t181815 = ({ const Value t181816 = get(a2_77177, NM(1562), SITE(115240)); if (t181816.none()) goto L181814; get(t181816, NM(3280), SITE(115241)); }); L181814: t181815; }))) {
(void)({ const Value t181817[] = {get(get(a2_77177, NM(1562), SITE(115242)), NM(3280), SITE(115243))}; call(G.things3_1772, undefined, t181817, uint32_t(1)); });
}
}
}
return l_77176->v;
}
// r 87873
Value w12621(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_77811 = c.fn->held_()[0];  Value n3_77812 = c[0]; 
return ({ const Value t183521[] = {seed2_77811, n3_77812}; call(G.hash_268, undefined, t183521, uint32_t(2)); });
}
// out3 87875
Value w12623(const Call& c) { (void)c;     Value K2_77814 = c[0]; 
return Value((less(get(get(K2_77814, NM(501), SITE(116271)), NM(489), SITE(116272)), Value(0.3), 0) && less(get(get(K2_77814, NM(207), SITE(116273)), NM(630), SITE(116274)), Value((-14.0)), 1)));
}
// room2 87893
Value w12627(const Call& c) { (void)c;     Value K2_77834 = c[0]; Value X_77835 = c[1]; Value wide4_77836 = c[2]; 
return ({ const Value t183544 = get(K2_77834, NM(450), SITE(116296)); ({ const Value t183545[] = {Value(function(w12628, "", 1, {X_77835, wide4_77836}, 2))}; invoke(t183544, NM(73), SITE(116297), t183545, uint32_t(1)); }); });
}
// P15 88149
Value f12659(Value l_77981, Value f3_77982, Value c2_77955, Value x_77977, double d_77956, double m3_77979, Value y_77978, Value K2_77953) { 
(void)({ const Value t183993 = c2_77955; invoke(t183993, NM(119), SITE(116566), nullptr, uint32_t(0)); });
(void)({ const Value t183994 = l_77981; ({ const Value t183995[] = {Value(function(w12660, "", 2, {c2_77955, x_77977, Value(d_77956), Value(m3_77979), y_77978}, 2))}; invoke(t183994, NM(21), SITE(116567), t183995, uint32_t(1)); }); });
(void)({ const Value t183996 = c2_77955; invoke(t183996, NM(277), SITE(116568), nullptr, uint32_t(0)); });
(void)({ const Value t183997 = f3_77982; set(c2_77955, NM(27), t183997, SITE(116569)); t183997; });
(void)({ const Value t183998 = c2_77955; invoke(t183998, NM(204), SITE(116570), nullptr, uint32_t(0)); });
(void)({ const Value t183999 = get(K2_77953, NM(190), SITE(116571)); set(c2_77955, NM(289), t183999, SITE(116572)); t183999; });
(void)({ const double t184000 = ((m3_77979 > 2.5) ? 1.0 : 0.7); set(c2_77955, NM(290), Value(t184000), SITE(116573)); t184000; });
(void)({ const Value t184001 = c2_77955; invoke(t184001, NM(291), SITE(116574), nullptr, uint32_t(0)); });
return undefined;
}
// function 88275
Value w12678(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_78044 = c.fn->held_()[0]; const Value soft9_78047 = c.fn->held_()[1]; const Value low9_78045 = c.fn->held_()[2]; const Value more8_78046 = c.fn->held_()[3];  Value X_78048 = c[0]; Value z_78049 = c[1]; Value base11_78050 = c[2]; Value k_78051 = c[3]; Value sd_78052 = c[4]; Value w_78053 = c[5]; 
Value B14_78054 = ({ const Value t184138[] = {w_78053, X_78048}; call(G.shoreAt_2764, undefined, t184138, uint32_t(2)); }); double R6_78055 = (0.5 + (0.5 * num(({ const Value t184139[] = {sd_78052, add(Value(1430.0), k_78051), Value((num(X_78048) / ((num(z_78049) * 0.9) + 400.0)))}; call(G.noise_269, undefined, t184139, uint32_t(3)); })))); Value q2_78056 = ({ const Value t184140[] = {sd_78052, add(Value(1440.0), k_78051), Value((num(X_78048) / ((num(z_78049) * 0.16) + 80.0)))}; call(G.noise_269, undefined, t184140, uint32_t(3)); });
if (less(z_78049, Value(62.0), 0)) {
return Value(({ Value t184142 = add(V5_78044, Value(1.6)); Jmax(num(t184142), ({ double t184141 = (num(base11_78050) - 1.4); (t184141 + (0.3 * num(q2_78056))); })); }));
}
if (less(z_78049, Value(78.0), 0)) {
return Value((less(B14_78054, Value(90.0), 0) ? ({ Value t184143 = add(V5_78044, Value(1.4)); Jmax(num(t184143), (num(base11_78050) - 2.0)); }) : ({ Value t184144 = add(V5_78044, Value(0.9)); Jmax(num(t184144), (num(base11_78050) - 3.4)); })));
}
double L5_78058 = (200.0 * num(({ const Value t184145[] = {z_78049, Value(78.0), Value(110.0)}; call(G.ease_267, undefined, t184145, uint32_t(3)); })));
Value y_78059 = f12679(B14_78054, base11_78050, V5_78044, z_78049, soft9_78047, low9_78045, more8_78046, R6_78055);
if ((L5_78058 > 20.0)) {
{
Value b0_78061 = ({ const Value t184146[] = {w_78053, Value((num(X_78048) - L5_78058))}; call(G.shoreAt_2764, undefined, t184146, uint32_t(2)); }); Value b1_78062 = ({ const Value t184147[] = {w_78053, add(X_78048, Value(L5_78058))}; call(G.shoreAt_2764, undefined, t184147, uint32_t(2)); });
if ((std::fabs((num(b1_78062) - num(b0_78061))) > 60.0)) {
{
(void)(y_78059 = ({ double t184149 = (num(({ Value t184148 = f12679(b0_78061, base11_78050, V5_78044, z_78049, soft9_78047, low9_78045, more8_78046, R6_78055); add(t184148, f12679(b1_78062, base11_78050, V5_78044, z_78049, soft9_78047, low9_78045, more8_78046, R6_78055)); })) / 2.0); add(Value(t184149), y_78059); }));
for (Walk t184150(listed({Value(0.25), Value(0.5), Value(0.75)})); t184150.next();) { Value e_78063 = t184150.now();
(void)(y_78059 = ({ Value t184154 = y_78059; add(t184154, ({ Value t184153 = f12679(({ const Value t184151[] = {w_78053, Value((num(X_78048) - (L5_78058 * num(e_78063))))}; call(G.shoreAt_2764, undefined, t184151, uint32_t(2)); }), base11_78050, V5_78044, z_78049, soft9_78047, low9_78045, more8_78046, R6_78055); add(t184153, f12679(({ const Value t184152[] = {w_78053, add(X_78048, Value((L5_78058 * num(e_78063))))}; call(G.shoreAt_2764, undefined, t184152, uint32_t(2)); }), base11_78050, V5_78044, z_78049, soft9_78047, low9_78045, more8_78046, R6_78055)); })); }));
}
(void)(y_78059 = Value((num(y_78059) / 8.0)));
}
}
}
}
return ({ const Value t184155[] = {Value((num(V5_78044) - 3.0)), ({ Value t184156 = y_78059; add(t184156, Value(((2.0 + (num(z_78049) * 0.003)) * num(q2_78056)))); }), ({ const Value t184157[] = {Value((num(z_78049) - num(B14_78054))), Value(((-12.0) - (num(z_78049) * 0.05))), Value((8.0 + (num(z_78049) * 0.05)))}; call(G.ease_267, undefined, t184157, uint32_t(3)); })}; call(G.mix3_265, undefined, t184155, uint32_t(3)); });
}
// function 88360
Value w12695(const Call& c) { (void)c;     Value R6_78148 = c[0]; 
return Value((truthy(get(R6_78148, NM(1497), SITE(116791))) ? 1.0 : 0.0));
}
// icerink 89315
Value w12797(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78574 = c[0]; Value q2_78575 = c[1]; Value T6_78576 = c[2]; 
if (!truthy(({ const Value t185111[] = {K2_78574}; call(G.snowy3_2803, undefined, t185111, uint32_t(1)); }))) {
return undefined;
}
Value P15_78577 = f477(K2_78574, T6_78576, undefined); const Value t185112 = K2_78574; needObject(t185112); Value c2_78578 = get(t185112, NM(186), SITE(117270)); Value css12_78579 = get(t185112, NM(555), SITE(117271));
(void)({ const Value t185113 = P15_78577; ({ const Value t185114[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t185115[] = {({ const Value t185116 = K2_78574; ({ const Value t185117[] = {get(get(K2_78574, NM(207), SITE(117272)), NM(579), SITE(117273)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K2_78574, NM(207), SITE(117274)), NM(576), SITE(117275))))))}; invoke(t185116, NM(556), SITE(117276), t185117, uint32_t(3)); }); })}; call(css12_78579, undefined, t185115, uint32_t(1)); })}; invoke(t185113, NM(476), SITE(117277), t185114, uint32_t(5)); }); });
(void)({ const Value t185118 = P15_78577; ({ const Value t185119[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t185118, NM(210), SITE(117278), t185119, uint32_t(3)); }); });
{ double e_78580 = 0.0;
for (; (e_78580 < 6.0); (e_78580 = (e_78580 + 1.0))) {
{
Value g_78581 = ({ const Value t185121[] = {K2_78574, Value(9.4), add(Value(2.2), ({ const Value t185122 = T6_78576; ({ const Value t185123[] = {Value(e_78580)}; invoke(t185122, NM(61), SITE(117279), t185123, uint32_t(1)); }); })), Value((num(({ const Value t185124 = T6_78576; ({ const Value t185125[] = {Value((e_78580 + 9.0))}; invoke(t185124, NM(61), SITE(117280), t185125, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t185121, uint32_t(4)); });
(void)({ const Value t185126 = K2_78574; ({ const Value t185127[] = {({ Value t185128 = get(q2_78575, NM(103), SITE(117281)); add(t185128, get(g_78581, NM(7), SITE(117282))); }), get(q2_78575, NM(493), SITE(117283)), ({ Obj* t185129 = object(6); copyInto(t185129, ({ const Value t185130 = K2_78574; ({ const Value t185131[] = {({ Value t185132 = get(q2_78575, NM(495), SITE(117284)); add(t185132, Value(e_78580)); })}; invoke(t185130, NM(631), SITE(117285), t185131, uint32_t(1)); }); })); t185129->put(NM(496), Value((std::sin(({ double t185133 = (num(get(K2_78574, NM(502), SITE(117286))) * 2.0); (t185133 + e_78580); })) * 0.8))); t185129->put(NM(370), get(g_78581, NM(370), SITE(117287))); t185129->put(NM(297), Value(3.0)); t185129->put(NM(469), ({ Value t185134 = listed({TX(11741), TX(12461), TX(11781)}); element(t185134, Jmod(e_78580, 3.0)); })); t185129->put(NM(152), Value(((Jmod(e_78580, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t185129}; })}; invoke(t185126, NM(505), SITE(117288), t185127, uint32_t(3)); }); });
}
} }
{ double e_78582 = 0.0;
for (; (e_78582 <= 22.0); (e_78582 = (e_78582 + 1.0))) {
(void)({ const Value t185136 = P15_78577; ({ const Value t185137[] = {Value(((-11.0) + e_78582)), Value((3.6 - (0.4 * Jpow(std::sin((((e_78582 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_78582, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t185136, NM(133), SITE(117289), t185137, uint32_t(6)); }); });
} }
(void)({ c2_78578; undefined; });
return undefined;
}
// skischool 89343
Value w12800(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78592 = c[0]; Value q2_78593 = c[1]; Value T6_78594 = c[2]; 
if ((!truthy(({ const Value t185156[] = {K2_78592}; call(G.snowy3_2803, undefined, t185156, uint32_t(1)); })) || !truthy(({ const Value t185157[] = {K2_78592}; call(G.out4_2801, undefined, t185157, uint32_t(1)); })))) {
return undefined;
}
Value g_78595 = ({ const Value t185158[] = {K2_78592, Value(16.0), Value(0.7), Value((num(({ const Value t185159 = T6_78594; ({ const Value t185160[] = {Value(1.0)}; invoke(t185159, NM(61), SITE(117300), t185160, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t185158, uint32_t(4)); });
{ double e_78596 = 0.0;
for (; (e_78596 < 7.0); (e_78596 = (e_78596 + 1.0))) {
{
double X_78597 = ({ Value t185164 = ({ Value t185162 = get(q2_78593, NM(103), SITE(117301)); add(t185162, get(g_78595, NM(7), SITE(117302))); }); (num(t185164) - (({ Value t185163 = get(g_78595, NM(370), SITE(117303)); (num(t185163) * e_78596); }) * 1.5)); }); const Value t185167 = listOf(({ const Value t185165 = T6_78594; ({ const Value t185166[] = {Value(X_78597)}; invoke(t185165, NM(81), SITE(117304), t185166, uint32_t(1)); }); })); Value x_78598 = element(t185167, 0.0); Value y_78599 = element(t185167, 1.0); const Value t185168 = K2_78592; needObject(t185168); Value c2_78600 = get(t185168, NM(186), SITE(117305));
(void)({ const Value t185169 = c2_78600; invoke(t185169, NM(119), SITE(117306), nullptr, uint32_t(0)); });
(void)({ const Value t185170 = c2_78600; ({ const Value t185171[] = {Value((num(x_78598) - (0.6 * num(get(T6_78594, NM(302), SITE(117307)))))), y_78599}; invoke(t185170, NM(326), SITE(117308), t185171, uint32_t(2)); }); });
(void)({ const Value t185172 = c2_78600; ({ const Value t185173[] = {add(x_78598, Value((0.65 * num(get(T6_78594, NM(302), SITE(117309)))))), y_78599}; invoke(t185172, NM(276), SITE(117310), t185173, uint32_t(2)); }); });
(void)({ const Value t185176 = ({ const Value t185174 = T6_78594; ({ const Value t185175[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t185174, NM(204), SITE(117311), t185175, uint32_t(1)); }); }); set(c2_78600, NM(289), t185176, SITE(117312)); t185176; });
(void)({ const double t185177 = 1.4; set(c2_78600, NM(290), Value(t185177), SITE(117313)); t185177; });
(void)({ const Value t185178 = c2_78600; invoke(t185178, NM(291), SITE(117314), nullptr, uint32_t(0)); });
(void)({ const Value t185179 = K2_78592; ({ const Value t185180[] = {Value(X_78597), get(q2_78593, NM(493), SITE(117315)), (truthy(e_78596) ? ({ Obj* t185181 = object(7); copyInto(t185181, ({ const Value t185182 = K2_78592; ({ const Value t185183[] = {({ Value t185184 = get(q2_78593, NM(495), SITE(117316)); add(t185184, Value(e_78596)); })}; invoke(t185182, NM(631), SITE(117317), t185183, uint32_t(1)); }); })); t185181->put(NM(152), Value(0.6)); t185181->put(NM(297), Value(1.0)); t185181->put(NM(469), ({ Value t185185 = listed({TX(12479), TX(12480), TX(12488)}); element(t185185, Jmod(e_78596, 3.0)); })); t185181->put(NM(460), TX(12489)); t185181->put(NM(370), get(g_78595, NM(370), SITE(117318))); t185181->put(NM(361), TX(1413)); Value{t185181}; }) : ({ Obj* t185186 = object(5); copyInto(t185186, ({ const Value t185187 = K2_78592; ({ const Value t185188[] = {get(q2_78593, NM(495), SITE(117319))}; invoke(t185187, NM(631), SITE(117320), t185188, uint32_t(1)); }); })); t185186->put(NM(460), TX(12490)); t185186->put(NM(370), get(g_78595, NM(370), SITE(117321))); t185186->put(NM(297), Value(3.0)); t185186->put(NM(469), TX(12490)); Value{t185186}; }))}; invoke(t185179, NM(505), SITE(117322), t185180, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 89919
Value w12857(const Call& c) { (void)c;   const Value f3_78799 = c.fn->held_()[0];  Value __78800 = c[0]; Value i_78801 = c[1]; 
return ({ const Value t185634[] = {add(i_78801, Value(1.0))}; call(f3_78799, undefined, t185634, uint32_t(1)); });
}
// yucca 90059
Value w12883(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185794[] = {Value(5.0), G.yucca_2851}; call(G.set4_2842, undefined, t185794, uint32_t(2)); });
}
// skull 91117
Value w12951(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79365 = c[0]; Value q2_79366 = c[1]; Value T6_79367 = c[2]; 
Value P15_79368 = ({ const Value t187332[] = {K2_79365, q2_79366, T6_79367}; call(G.at8_2875, undefined, t187332, uint32_t(3)); }); Value bone2_79369 = ({ const Value t187333 = K2_79365; ({ const Value t187334[] = {({ const Value t187335 = K2_79365; ({ const Value t187336[] = {({ const Value t187337 = get(K2_79365, NM(207), SITE(118605)); ({ const Value t187338[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t187337, NM(193), SITE(118606), t187338, uint32_t(1)); }); }), get(get(K2_79365, NM(207), SITE(118607)), NM(104), SITE(118608)), Value(0.08)}; invoke(t187335, NM(556), SITE(118609), t187336, uint32_t(3)); }); })}; invoke(t187333, NM(555), SITE(118610), t187334, uint32_t(1)); }); });
(void)({ const Value t187339 = T6_79367; ({ const Value t187340[] = {get(T6_79367, NM(7), SITE(118611)), get(T6_79367, NM(8), SITE(118612)), Value(0.8)}; invoke(t187339, NM(239), SITE(118613), t187340, uint32_t(3)); }); });
(void)({ const Value t187341 = P15_79368; ({ const Value t187342[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t187343 = T6_79367; ({ const Value t187344[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t187343, NM(204), SITE(118614), t187344, uint32_t(1)); }); })}; invoke(t187341, NM(562), SITE(118615), t187342, uint32_t(2)); }); });
(void)({ const Value t187345 = P15_79368; ({ const Value t187346[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T6_79367, NM(190), SITE(118616)), Value(Jmax(2.6, (0.11 * num(get(T6_79367, NM(302), SITE(118617))))))}; invoke(t187345, NM(210), SITE(118618), t187346, uint32_t(3)); }); });
(void)({ const Value t187347 = P15_79368; ({ const Value t187348[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_79369, Value(Jmax(1.5, (0.075 * num(get(T6_79367, NM(302), SITE(118619))))))}; invoke(t187347, NM(210), SITE(118620), t187348, uint32_t(3)); }); });
(void)({ const Value t187349 = P15_79368; ({ const Value t187350[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_79369}; invoke(t187349, NM(562), SITE(118621), t187350, uint32_t(2)); }); });
(void)({ const Value t187351 = P15_79368; ({ const Value t187352[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t187353 = K2_79365; ({ const Value t187354[] = {G.BLACK9_2832, Value(0.8)}; invoke(t187353, NM(555), SITE(118622), t187354, uint32_t(2)); }); })}; invoke(t187351, NM(349), SITE(118623), t187352, uint32_t(4)); }); });
(void)({ const Value t187355 = P15_79368; ({ const Value t187356[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t187357 = K2_79365; ({ const Value t187358[] = {G.BLACK9_2832, Value(0.8)}; invoke(t187357, NM(555), SITE(118624), t187358, uint32_t(2)); }); })}; invoke(t187355, NM(349), SITE(118625), t187356, uint32_t(4)); }); });
if (less(({ const Value t187359 = T6_79367; ({ const Value t187360[] = {Value(3.0)}; invoke(t187359, NM(61), SITE(118626), t187360, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t187361(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t187361.next();) { const Value t187362 = listOf(t187361.now()); Value a2_79370 = element(t187362, 0.0); Value b_79371 = element(t187362, 1.0);
{
(void)({ const Value t187363 = P15_79368; ({ const Value t187364[] = {a2_79370, b_79371, Value(0.1), ({ const Value t187365 = T6_79367; ({ const Value t187366[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t187365, NM(204), SITE(118627), t187366, uint32_t(1)); }); }), Value(true)}; invoke(t187363, NM(349), SITE(118628), t187364, uint32_t(5)); }); });
(void)({ const Value t187367 = P15_79368; ({ const Value t187368[] = {a2_79370, add(b_79371, Value(0.1)), Value(0.05), ({ const Value t187369 = T6_79367; ({ const Value t187370[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t187369, NM(204), SITE(118629), t187370, uint32_t(1)); }); })}; invoke(t187367, NM(349), SITE(118630), t187368, uint32_t(4)); }); });
}
}
}
return undefined;
}
// cross 91249
Value w12975(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79477 = c[0]; Value q2_79478 = c[1]; Value T6_79479 = c[2]; 
Value P15_79480 = ({ const Value t187635[] = {K2_79477, q2_79478, T6_79479}; call(G.straight2_2876, undefined, t187635, uint32_t(3)); }); Value w_79481 = ({ const Value t187636 = T6_79479; ({ const Value t187637[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t187636, NM(204), SITE(118815), t187637, uint32_t(1)); }); });
(void)({ const Value t187638 = P15_79480; ({ const Value t187639[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_79481}; invoke(t187638, NM(476), SITE(118816), t187639, uint32_t(5)); }); });
(void)({ const Value t187640 = P15_79480; ({ const Value t187641[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_79481}; invoke(t187640, NM(476), SITE(118817), t187641, uint32_t(5)); }); });
for (Walk t187642(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t187642.next();) { const Value t187643 = listOf(t187642.now()); Value a2_79482 = element(t187643, 0.0); Value b_79483 = element(t187643, 1.0); Value col_79484 = element(t187643, 2.0);
(void)({ const Value t187644 = P15_79480; ({ const Value t187645[] = {a2_79482, b_79483, Value(0.07), ({ const Value t187646 = T6_79479; ({ const Value t187647[] = {col_79484}; invoke(t187646, NM(204), SITE(118818), t187647, uint32_t(1)); }); })}; invoke(t187644, NM(349), SITE(118819), t187645, uint32_t(4)); }); });
}
return undefined;
}
// badlands 91704
Value w13021(const Call& c) { Globals& G = *now_; (void)c;     Value X_79728 = c[0]; Value z_79729 = c[1]; Value base11_79730 = c[2]; Value k_79731 = c[3]; Value sd_79732 = c[4]; 
double off3_79733 = Jmax(0.0, (num(z_79729) - 36.0)); double R6_79734 = (0.5 + (0.5 * num(({ const Value t188264[] = {sd_79732, add(Value(1430.0), k_79731), Value((num(X_79728) / ((num(z_79729) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t188264, uint32_t(3)); }))));
if (less(z_79729, Value(60.0), 0)) {
return base11_79730;
}
if (less(z_79729, Value(5000.0), 1)) {
return ({ const Value t188266 = ({ const Value t188265[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_2898, undefined, t188265, uint32_t(3)); }); ({ const Value t188267[] = {X_79728, z_79729, base11_79730, k_79731, sd_79732}; call(t188266, undefined, t188267, uint32_t(5)); }); });
}
Value on14_79735 = ({ const Value t188268[] = {({ const Value t188269[] = {sd_79732, Value((1435.0 + (less(z_79729, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_79728) / (900.0 + (num(z_79729) * 0.4))))}; call(G.noise_269, undefined, t188269, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_267, undefined, t188268, uint32_t(3)); }); double w_79736 = (less(z_79729, Value(120.0), 0) ? 26.0 : ((num(z_79729) * 0.16) + 22.0)); double h4_79737 = (less(z_79729, Value(120.0), 0) ? 3.0 : (less(z_79729, Value(200.0), 0) ? 8.0 : (less(z_79729, Value(300.0), 0) ? 19.0 : (less(z_79729, Value(600.0), 0) ? 36.0 : (less(z_79729, Value(1200.0), 0) ? 62.0 : (less(z_79729, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t188272 = add(base11_79730, Value((off3_79733 * 0.004))); add(t188272, Value((({ double t188271 = ((h4_79737 * 0.1) + (h4_79737 * num(({ const Value t188270[] = {sd_79732, Value((1770.0 + (num(k_79731) * 3.0))), X_79728, Value(w_79736)}; call(G.cone3_2897, undefined, t188270, uint32_t(4)); })))); (t188271 * (0.12 + (0.88 * num(on14_79735)))); }) * (0.6 + (0.5 * R6_79734))))); });
}
// function 91778
Value w13044(const Call& c) { (void)c;     Value s2_79814 = c[0]; 
return f9(s2_79814, 0.135, 0.0105, 6.0, undefined);
}
// snowy5 92556
Value w13086(const Call& c) { Globals& G = *now_; (void)c;     Value e_79967 = c[0]; 
return ({ const bool t188613 = less(get(e_79967, NM(613), SITE(119403)), Value(0.4), 1); !t188613 ? Value(t188613) : ({ const Value t188612[] = {e_79967}; call(G.day4_2948, undefined, t188612, uint32_t(1)); }); });
}
// function 94329
Value w13212(const Call& c) { (void)c;   const double a2_80591 = num(c.fn->held_()[0]);  Value b_80592 = c[0]; 
return listed({listed({add(Value(a2_80591), b_80592), Value(0.4)}), listed({add(Value(a2_80591), b_80592), Value(4.0)})});
}
// guitar 95360
Value w13324(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81261 = c[0]; Value q2_81262 = c[1]; Value T6_81263 = c[2]; 
Value P15_81264 = f477(K2_81261, T6_81263, undefined);
(void)({ const Value t191878[] = {P15_81264, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_81262, NM(495), SITE(121391))}; call(G.rockOf_3027, undefined, t191878, uint32_t(6)); });
(void)({ const Value t191879[] = {K2_81261, q2_81262, Value(0.0), made(SHAPE(1968), {Value(1.0), TX(1201), TX(1200), Value(1.0), Value(2.0), TX(12886)})}; call(G.doer_3018, undefined, t191879, uint32_t(4)); });
(void)({ const Value t191880[] = {K2_81261, q2_81262, Value(2.6), made(SHAPE(56), {TX(1320), Value((-1.0))}), Value(1.0)}; call(G.one7_3016, undefined, t191880, uint32_t(5)); });
if (less(get(get(K2_81261, NM(207), SITE(121392)), NM(65), SITE(121393)), Value(0.5), 1)) {
(void)({ const Value t191881[] = {K2_81261, P15_81264, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_3028, undefined, t191881, uint32_t(5)); });
}
return undefined;
}
// snowshoes 95814
Value w13373(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81524 = c[0]; Value q2_81525 = c[1]; Value T6_81526 = c[2]; 
(void)({ const Value t192538[] = {K2_81524, q2_81525, Value(2.0), Value(6.0), made(SHAPE(1997), {TX(1070), Value(3.0)})}; call(G.walkers_3030, undefined, t192538, uint32_t(5)); });
return undefined;
}
// wash3 96360
Value w13442(const Call& c) { (void)c;     Value K2_81888 = c[0]; Value P15_81889 = c[1]; Value l_81890 = c[2]; Value col_81891 = c[3]; Value t193420 = c[4]; if (t193420.undef()) t193420 = Value(0.5); Value al_81892 = t193420; 
double v_81893 = (num(get(get(K2_81888, NM(207), SITE(122354)), NM(65), SITE(122355))) * num(al_81892));
if ((v_81893 < 0.02)) {
return undefined;
}
Value c2_81894 = get(K2_81888, NM(186), SITE(122356));
double a0_81895 = 1000000000.0; double a1_81896 = (-1000000000.0);
for (Walk t193421(l_81890); t193421.next();) { const Value t193422 = listOf(t193421.now()); Value b_81898 = element(t193422, 1.0);
{
(void)(a0_81895 = Jmin(a0_81895, Jmax(0.0, num(b_81898))));
(void)(a1_81896 = Jmax(a1_81896, num(b_81898)));
}
}
Value g_81897 = ({ const Value t193423 = c2_81894; ({ const Value t193424[] = {Value(0.0), ({ const Value t193425 = P15_81889; ({ const Value t193426[] = {Value(a0_81895)}; invoke(t193425, NM(560), SITE(122357), t193426, uint32_t(1)); }); }), Value(0.0), ({ const Value t193427 = P15_81889; ({ const Value t193428[] = {Value(a1_81896)}; invoke(t193427, NM(560), SITE(122358), t193428, uint32_t(1)); }); })}; invoke(t193423, NM(301), SITE(122359), t193424, uint32_t(4)); }); });
(void)({ const Value t193429 = g_81897; ({ const Value t193430[] = {Value(0.0), ({ const Value t193431 = K2_81888; ({ const Value t193432[] = {col_81891, Value(v_81893)}; invoke(t193431, NM(555), SITE(122360), t193432, uint32_t(2)); }); })}; invoke(t193429, NM(45), SITE(122361), t193430, uint32_t(2)); }); });
(void)({ const Value t193433 = g_81897; ({ const Value t193434[] = {Value(0.5), ({ const Value t193435 = K2_81888; ({ const Value t193436[] = {col_81891, Value((v_81893 * 0.55))}; invoke(t193435, NM(555), SITE(122362), t193436, uint32_t(2)); }); })}; invoke(t193433, NM(45), SITE(122363), t193434, uint32_t(2)); }); });
(void)({ const Value t193437 = g_81897; ({ const Value t193438[] = {Value(1.0), ({ const Value t193439 = K2_81888; ({ const Value t193440[] = {col_81891, Value((v_81893 * 0.22))}; invoke(t193439, NM(555), SITE(122364), t193440, uint32_t(2)); }); })}; invoke(t193437, NM(45), SITE(122365), t193438, uint32_t(2)); }); });
(void)({ const Value t193441 = P15_81889; ({ const Value t193442[] = {l_81890}; invoke(t193441, NM(314), SITE(122366), t193442, uint32_t(1)); }); });
(void)({ const Value t193443 = g_81897; set(c2_81894, NM(27), t193443, SITE(122367)); t193443; });
(void)({ const Value t193444 = c2_81894; invoke(t193444, NM(204), SITE(122368), nullptr, uint32_t(0)); });
return undefined;
}
// irontower 96590
Value w13456(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82032 = c[0]; Value i_82033 = c[1]; Value T6_82034 = c[2]; 
Value P15_82035 = ({ const Value t193784[] = {K2_82032, T6_82034}; call(G.kit4_3032, undefined, t193784, uint32_t(2)); }); Value d_82036 = get(get(K2_82032, NM(207), SITE(122565)), NM(65), SITE(122566)); Value q2_82037 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S44_82038 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t193785 = P15_82035; ({ const Value t193786[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S44_82038}; invoke(t193785, NM(476), SITE(122567), t193786, uint32_t(5)); }); });
(void)({ const Value t193787 = P15_82035; ({ const Value t193788[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S44_82038}; invoke(t193787, NM(476), SITE(122568), t193788, uint32_t(5)); }); });
(void)({ const Value t193789 = P15_82035; ({ const Value t193790[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_82033, NM(492), SITE(122569))}; invoke(t193789, NM(569), SITE(122570), t193790, uint32_t(9)); }); });
(void)({ const Value t193791 = P15_82035; ({ const Value t193792[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t193793 = P15_82035; ({ const Value t193794[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t193793, NM(565), SITE(122571), t193794, uint32_t(1)); }); })}; invoke(t193791, NM(562), SITE(122572), t193792, uint32_t(2)); }); });
(void)({ const Value t193795 = P15_82035; ({ const Value t193796[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_82033, NM(492), SITE(122573)), Value(3.0))}; invoke(t193795, NM(569), SITE(122574), t193796, uint32_t(9)); }); });
(void)({ const Value t193797[] = {K2_82032, P15_82035, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_3037, undefined, t193797, uint32_t(5)); });
(void)({ const Value t193798 = P15_82035; ({ const Value t193799[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S44_82038}; invoke(t193798, NM(476), SITE(122575), t193799, uint32_t(5)); }); });
(void)({ const Value t193800 = P15_82035; ({ const Value t193801[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_82033, NM(492), SITE(122576)), Value(5.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t193800, NM(569), SITE(122577), t193801, uint32_t(10)); }); });

(void)f13460((-1.0), P15_82035, K2_82032, i_82033, q2_82037);
(void)f13460(1.0, P15_82035, K2_82032, i_82033, q2_82037);
(void)({ const Value t193802 = P15_82035; ({ const Value t193803[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_82037}; invoke(t193802, NM(476), SITE(122578), t193803, uint32_t(5)); }); });
(void)({ const Value t193804 = P15_82035; ({ const Value t193805[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_82037}; invoke(t193804, NM(476), SITE(122579), t193805, uint32_t(5)); }); });
{
Value o_82050 = ({ const Value t193806[] = {Value(14.0), Value(function(w13463, "", 1, {}, 2))}; call(G.ring2_3041, undefined, t193806, uint32_t(2)); }); Value n3_82051 = ({ const Value t193807 = o_82050; ({ const Value t193808[] = {Value(function(w13464, "", 1, {}, 2))}; invoke(t193807, NM(16), SITE(122580), t193808, uint32_t(1)); }); });
(void)({ const Value t193809 = P15_82035; ({ const Value t193810[] = {({ Arr* t193811 = array(2); spread(t193811, o_82050); spread(t193811, ({ const Value t193813 = ({ const Value t193812 = n3_82051; invoke(t193812, NM(74), SITE(122581), nullptr, uint32_t(0)); }); invoke(t193813, NM(59), SITE(122582), nullptr, uint32_t(0)); })); Value{t193811}; }), ({ const Value t193814 = K2_82032; ({ const Value t193815[] = {({ const Value t193816 = K2_82032; ({ const Value t193817[] = {({ const Value t193818 = K2_82032; ({ const Value t193819[] = {get(i_82033, NM(493), SITE(122583)), ({ const Value t193820 = get(K2_82032, NM(207), SITE(122584)); ({ const Value t193821[] = {q2_82037}; invoke(t193820, NM(193), SITE(122585), t193821, uint32_t(1)); }); })}; invoke(t193818, NM(372), SITE(122586), t193819, uint32_t(2)); }); }), get(get(K2_82032, NM(207), SITE(122587)), NM(104), SITE(122588)), Value(0.3)}; invoke(t193816, NM(556), SITE(122589), t193817, uint32_t(3)); }); }), Value(0.4)}; invoke(t193814, NM(555), SITE(122590), t193815, uint32_t(2)); }); }), Value(false)}; invoke(t193809, NM(562), SITE(122591), t193810, uint32_t(3)); }); });
(void)({ const Value t193822 = P15_82035; ({ const Value t193823[] = {o_82050, n3_82051, Value(18.0), q2_82037, Value(1.0)}; invoke(t193822, NM(571), SITE(122592), t193823, uint32_t(5)); }); });
}
(void)({ const Value t193824 = P15_82035; ({ const Value t193825[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_82037}; invoke(t193824, NM(476), SITE(122593), t193825, uint32_t(5)); }); });
(void)({ const Value t193826 = P15_82035; ({ const Value t193827[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_82037, Value(1.6)}; invoke(t193826, NM(210), SITE(122594), t193827, uint32_t(3)); }); });
(void)f13457(P15_82035, q2_82037);
if (less(d_82036, Value(0.02), 1)) {
{
(void)({ const Value t193828[] = {K2_82032, P15_82035, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_3037, undefined, t193828, uint32_t(5)); });
double u_82055 = (Jmod(num(get(K2_82032, NM(502), SITE(122595))), 60.0) / 60.0);
{ double e_82056 = 0.0;
for (; (e_82056 < 34.0); (e_82056 = (e_82056 + 1.0))) {
{
double y_82057 = (160.0 * num(({ const Value t193830[] = {Value(e_82056), Value(3.0)}; call(G.hash_268, undefined, t193830, uint32_t(2)); }))); double v_82058 = std::sin(({ double t193833 = ({ Value t193832 = get(K2_82032, NM(502), SITE(122596)); (num(t193832) * (2.0 + (2.0 * num(({ const Value t193831[] = {Value(e_82056), Value(5.0)}; call(G.hash_268, undefined, t193831, uint32_t(2)); }))))); }); (t193833 + (e_82056 * 2.1)); }));
if (((u_82055 < 0.5) && (v_82058 > 0.2))) {
(void)({ const Value t193834 = P15_82035; ({ const Value t193835[] = {Value(({ double t193837 = ((num(({ const Value t193836[] = {Value(e_82056), Value(4.0)}; call(G.hash_268, undefined, t193836, uint32_t(2)); })) - 0.5) * 2.0); (t193837 * num(f13459(y_82057))); })), Value(y_82057), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t193840 = ((v_82058 - 0.2) * num(({ const Value t193838[] = {Value(u_82055), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t193838, uint32_t(3)); }))); (t193840 * (1.0 - num(({ const Value t193839[] = {Value(u_82055), Value(0.42), Value(0.5)}; call(G.ease_267, undefined, t193839, uint32_t(3)); })))); }))}; invoke(t193834, NM(133), SITE(122597), t193835, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t193841 = P15_82035; ({ const Value t193842[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t193841, NM(133), SITE(122598), t193842, uint32_t(5)); }); });
(void)({ const Value t193843 = P15_82035; ({ const Value t193844[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t193843, NM(572), SITE(122599), t193844, uint32_t(5)); }); });
}
}
(void)({ const Value t193845 = P15_82035; ({ const Value t193846[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S44_82038}; invoke(t193845, NM(476), SITE(122600), t193846, uint32_t(5)); }); });
(void)({ const Value t193847 = P15_82035; ({ const Value t193848[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S44_82038}; invoke(t193847, NM(476), SITE(122601), t193848, uint32_t(5)); }); });
(void)({ const Value t193849 = P15_82035; ({ const Value t193850[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S44_82038}; invoke(t193849, NM(476), SITE(122602), t193850, uint32_t(5)); }); });
(void)({ const Value t193851 = P15_82035; ({ const Value t193852[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S44_82038, Value(false)}; invoke(t193851, NM(562), SITE(122603), t193852, uint32_t(3)); }); });
(void)({ const Value t193853 = P15_82035; ({ const Value t193854[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t193853, NM(476), SITE(122604), t193854, uint32_t(5)); }); });
(void)({ const Value t193855[] = {K2_82032, P15_82035, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_3037, undefined, t193855, uint32_t(5)); });
for (Walk t193856(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t193856.next();) { Value a2_82059 = t193856.now();
(void)({ const Value t193857[] = {P15_82035, a2_82059, Value(0.0), Value(10.0), Value(double(i32(num(a2_82059)) & i32(15.0)))}; call(G.palm2_2715, undefined, t193857, uint32_t(5)); });
}
return undefined;
}
// function 96610
Value w13463(const Call& c) { (void)c;     Value u_82052 = c[0]; 
return listed({Value((-num(f13459((58.0 + (num(u_82052) * 92.0)))))), Value((58.0 + (num(u_82052) * 92.0)))});
}
// species 97412
Value w13511(const Call& c) { (void)c;     Value r4_82345 = c[0]; 
return (less(r4_82345, Value(0.66), 0) ? listed({TX(26), Value(0.4), Value(1.1)}) : (less(r4_82345, Value(0.84), 0) ? listed({TX(2567), Value(2.0), Value(4.4)}) : listed({TX(542), Value(0.6), Value(2.2)})));
}
// day10 97906
Value w13583(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82627 = c[0]; Value s2_82628 = c[1]; Value t194963 = c[2]; if (t194963.undef()) t194963 = Value((-0.6)); Value c2_82629 = t194963; 
return Value((1.0 - num(({ const Value t194964 = get(K2_82627, NM(207), SITE(123152)); ({ const Value t194965[] = {({ const Value t194966[] = {s2_82628, Value(771.0)}; call(G.hash_268, undefined, t194966, uint32_t(2)); }), add(c2_82629, Value(1.3)), Value((num(c2_82629) - 1.7)), Value(1.0)}; invoke(t194964, NM(220), SITE(123153), t194965, uint32_t(4)); }); }))));
}
// elephants 98238
Value w13613(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82782 = c[0]; Value q2_82783 = c[1]; Value T6_82784 = c[2]; 
Value n3_82785 = ({ const Value t195168[] = {T6_82784, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_3110, undefined, t195168, uint32_t(4)); }); Value l_82786 = ({ const Value t195169 = global(NM(122), SITE(123259)); ({ const Value t195170[] = {made(SHAPE(6), {n3_82785}), Value(function(w13614, "", 2, {}, 2))}; invoke(t195169, NM(123), SITE(123260), t195170, uint32_t(2)); }); });
if (less(({ const Value t195171 = T6_82784; ({ const Value t195172[] = {Value(3.0)}; invoke(t195171, NM(61), SITE(123261), t195172, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f3002(K2_82782, q2_82783, T6_82784, l_82786, n3_82785, 6.2, 1.2, 130.0, made(SHAPE(2020), {Value(function(w13615, "each", 1, {K2_82782, l_82786, T6_82784}, 2))}));
} else {
(void)({ double t195173 = (6.0 * num(n3_82785)); f3000(K2_82782, q2_82783, T6_82784, l_82786, n3_82785, t195173, made(SHAPE(2021), {Value(1.6), Value(0.0), Value(function(w13616, "each", 1, {K2_82782}, 2))})); });
}
if (less(({ const Value t195174 = T6_82784; ({ const Value t195175[] = {Value(5.0)}; invoke(t195174, NM(61), SITE(123262), t195175, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_82791 = 0.0;
for (; (j_82791 < 3.0); (j_82791 = (j_82791 + 1.0))) {
(void)({ const Value t195177 = K2_82782; ({ const Value t195178[] = {TX(1327), Value(({ double t195179 = (num(get(q2_82783, NM(103), SITE(123263))) - 8.0); (t195179 + (j_82791 * 1.4)); })), Value((num(get(q2_82783, NM(493), SITE(123264))) - 2.0)), made(SHAPE(2022), {Value(1.0), Value(0.7)})}; invoke(t195177, NM(1156), SITE(123265), t195178, uint32_t(4)); }); });
} }
}
return undefined;
}
// baboons 98268
Value w13627(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82818 = c[0]; Value q2_82819 = c[1]; Value T6_82820 = c[2]; 
Value n3_82821 = ({ const Value t195217[] = {T6_82820, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_3110, undefined, t195217, uint32_t(4)); }); Value P15_82822 = ({ const Value t195218[] = {K2_82818, q2_82819, T6_82820}; call(G.straight3_3109, undefined, t195218, uint32_t(3)); });
if (less(({ const Value t195219 = T6_82820; ({ const Value t195220[] = {Value(6.0)}; invoke(t195219, NM(61), SITE(123291), t195220, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195221 = P15_82822; ({ const Value t195222[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t195223 = T6_82820; ({ const Value t195224[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t195223, NM(204), SITE(123292), t195224, uint32_t(1)); }); })}; invoke(t195221, NM(562), SITE(123293), t195222, uint32_t(2)); }); });
}
{ Box* j_82823 = box(Value(0.0));
for (bool t195225 = false;; t195225 = true) { if (t195225) { j_82823 = box(j_82823->v); (j_82823->v = Value((num(j_82823->v) + 1.0)));
 } if (!less(j_82823->v, n3_82821, 0)) break;
{
bool sit2_82825 = less(f13628(1.0, T6_82820, j_82823), Value(0.6), 0); Value X_82826 = ({ Value t195228 = ({ Value t195227 = get(q2_82819, NM(103), SITE(123294)); add(t195227, Value((({ Value t195226 = j_82823->v; (num(t195226) - (num(n3_82821) / 2.0)); }) * 1.7))); }); add(t195228, f13628(2.0, T6_82820, j_82823)); }); Value z_82827 = ({ Value t195229 = get(q2_82819, NM(493), SITE(123295)); add(t195229, Value((1.6 * (num(f13628(3.0, T6_82820, j_82823)) - 0.4)))); });
if (sit2_82825) {
(void)({ const Value t195230 = K2_82818; ({ const Value t195231[] = {TX(1603), X_82826, z_82827, made(SHAPE(2031), {Value((less(f13628(4.0, T6_82820, j_82823), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f13628(5.0, T6_82820, j_82823), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t195232 = (num(get(K2_82818, NM(502), SITE(123296))) * 0.8); (t195232 + (num(j_82823->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t195230, NM(1156), SITE(123297), t195231, uint32_t(4)); }); });
} else {
{
double u_82829 = Jmod(num(({ double t195233 = (num(get(K2_82818, NM(502), SITE(123298))) / 24.0); add(Value(t195233), f13628(4.0, T6_82820, j_82823)); })), 2.0); double go4_82830 = (((u_82829 < 1.0) ? u_82829 : (2.0 - u_82829)) * 16.0);
(void)({ const Value t195234 = K2_82818; ({ const Value t195235[] = {TX(1602), Value((num(add(X_82826, Value(go4_82830))) - 8.0)), z_82827, made(SHAPE(2032), {Value(((u_82829 < 1.0) ? 1.0 : (-1.0))), Value(go4_82830), Value((less(f13628(5.0, T6_82820, j_82823), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t195234, NM(1156), SITE(123299), t195235, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 98416
Value w13658(const Call& c) { Globals& G = *now_; (void)c;   const Value k_82968 = c.fn->held_()[0]; const Value T6_82962 = c.fn->held_()[1];  Value P15_82969 = c[0]; 
if (less(k_82968, Value(0.3), 0)) {
{
(void)({ const Value t195509[] = {P15_82969, ({ const Value t195510 = T6_82962; ({ const Value t195511[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195510, NM(204), SITE(123472), t195511, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_3115, undefined, t195509, uint32_t(3)); });
(void)({ const Value t195512 = P15_82969; ({ const Value t195513[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t195514 = T6_82962; ({ const Value t195515[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195514, NM(204), SITE(123473), t195515, uint32_t(1)); }); })}; invoke(t195512, NM(476), SITE(123474), t195513, uint32_t(5)); }); });
}
} else {
if (less(k_82968, Value(0.55), 0)) {
{
{ double e_82970 = 0.0;
for (; (e_82970 < 3.0); (e_82970 = (e_82970 + 1.0))) {
(void)({ const Value t195517 = P15_82969; ({ const Value t195518[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_82970 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_82970 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_82970 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_82970 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_82970 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_82970 * 0.2)))})}), ({ const Value t195519 = T6_82962; ({ const Value t195520[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t195519, NM(204), SITE(123475), t195520, uint32_t(1)); }); })}; invoke(t195517, NM(562), SITE(123476), t195518, uint32_t(2)); }); });
} }
}
} else {
if (less(k_82968, Value(0.75), 0)) {
(void)({ const Value t195521 = P15_82969; ({ const Value t195522[] = {({ const Value t195523 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t195524[] = {Value(function(w13659, "", 1, {}, 2))}; invoke(t195523, NM(16), SITE(123477), t195524, uint32_t(1)); }); }), ({ const Value t195525 = T6_82962; ({ const Value t195526[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t195525, NM(204), SITE(123478), t195526, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P15_82969, NM(302), SITE(123479))))))}; invoke(t195521, NM(210), SITE(123480), t195522, uint32_t(3)); }); });
}
}
}
return undefined;
}
// nguni 98488
Value w13669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83019 = c[0]; Value q2_83020 = c[1]; Value T6_83021 = c[2]; 
(void)({ Value t195715 = ({ const Value t195714[] = {T6_83021, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_3110, undefined, t195714, uint32_t(4)); }); f3000(K2_83019, q2_83020, T6_83021, TX(1610), t195715, 22.0, made(SHAPE(2020), {Value(function(w13670, "each", 2, {}, 2))})); });
if (less(({ const Value t195716 = T6_83021; ({ const Value t195717[] = {Value(5.0)}; invoke(t195716, NM(61), SITE(123603), t195717, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t195718[] = {K2_83019, ({ const Value t195719[] = {K2_83019, get(q2_83020, NM(495), SITE(123604)), Value((-0.6))}; call(G.day10_3092, undefined, t195719, uint32_t(3)); }), Value(function(w13671, "", 0, {K2_83019, q2_83020}, 2))}; call(G.show_3094, undefined, t195718, uint32_t(3)); });
}
return undefined;
}
// function 98877
Value w13714(const Call& c) { (void)c;   const double k_83279 = num(c.fn->held_()[0]);  Value q2_83285 = c[0]; 
return (({ double t196506 = std::fabs((num(element(q2_83285, 0.0)) - k_83279)); (t196506 < (num(element(q2_83285, 2.0)) * 0.5)); }) ? ({ Value t196505 = element(q2_83285, 1.0); add(t196505, Value(({ double t196504 = ((num(element(q2_83285, 2.0)) * 0.8) * 0.9); (t196504 * std::sqrt((1.0 - Jpow(({ double t196503 = (num(element(q2_83285, 0.0)) - k_83279); (t196503 / num(element(q2_83285, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// church 99127
Value w13749(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83444 = c[0]; Value i_83445 = c[1]; Value T6_83446 = c[2]; 
if (!truthy(({ const Value t197063[] = {K2_83444, i_83445, Value((-18.0)), Value(18.0)}; call(G.wide2_3130, undefined, t197063, uint32_t(4)); }))) {
return undefined;
}
Value w_83447 = ({ const Value t197064 = T6_83446; ({ const Value t197065[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t197064, NM(559), SITE(124494), t197065, uint32_t(1)); }); }); Value roof6_83448 = ({ const Value t197066 = T6_83446; ({ const Value t197067[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t197066, NM(559), SITE(124495), t197067, uint32_t(1)); }); }); Value P15_83449 = ({ const Value t197068[] = {K2_83444, i_83445, T6_83446}; call(G.at9_3129, undefined, t197068, uint32_t(3)); }); Value lit8_83450 = ({ const Value t197069[] = {K2_83444, get(i_83445, NM(492), SITE(124496))}; call(G.inside6_3128, undefined, t197069, uint32_t(2)); });
(void)({ const Value t197070 = P15_83449; ({ const Value t197071[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_83447}; invoke(t197070, NM(476), SITE(124497), t197071, uint32_t(5)); }); });
(void)({ const Value t197072 = P15_83449; ({ const Value t197073[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof6_83448}; invoke(t197072, NM(562), SITE(124498), t197073, uint32_t(2)); }); });
for (Walk t197074(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t197074.next();) { Value x_83451 = t197074.now();
(void)({ const Value t197075 = P15_83449; ({ const Value t197076[] = {listed({listed({x_83451, Value(1.3)}), listed({x_83451, Value(3.0)}), listed({add(x_83451, Value(0.5)), Value(3.7)}), listed({add(x_83451, Value(1.0)), Value(3.0)}), listed({add(x_83451, Value(1.0)), Value(1.3)})}), ({ const Value t197077 = T6_83446; ({ const Value t197078[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t197077, NM(559), SITE(124499), t197078, uint32_t(1)); }); })}; invoke(t197075, NM(562), SITE(124500), t197076, uint32_t(2)); }); });
if (less(lit8_83450, Value(0.02), 1)) { (void)({ const Value t197079 = P15_83449; ({ const Value t197080[] = {listed({listed({x_83451, Value(1.3)}), listed({x_83451, Value(3.0)}), listed({add(x_83451, Value(0.5)), Value(3.7)}), listed({add(x_83451, Value(1.0)), Value(3.0)}), listed({add(x_83451, Value(1.0)), Value(1.3)})}), ({ const Value t197081 = K2_83444; ({ const Value t197082[] = {G.WARM13_3098, Value((0.8 * num(lit8_83450)))}; invoke(t197081, NM(555), SITE(124501), t197082, uint32_t(2)); }); }), Value(false)}; invoke(t197079, NM(562), SITE(124502), t197080, uint32_t(3)); }); });
 }
}
(void)({ const Value t197083 = P15_83449; ({ const Value t197084[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_83447}; invoke(t197083, NM(476), SITE(124503), t197084, uint32_t(5)); }); });
(void)({ const Value t197085 = P15_83449; ({ const Value t197086[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof6_83448}; invoke(t197085, NM(562), SITE(124504), t197086, uint32_t(2)); }); });
(void)({ const Value t197087 = P15_83449; ({ const Value t197088[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T6_83446, NM(49), SITE(124505)), Value(1.0)}; invoke(t197087, NM(210), SITE(124506), t197088, uint32_t(3)); }); });
(void)({ const Value t197089 = P15_83449; ({ const Value t197090[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t197091 = T6_83446; ({ const Value t197092[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t197091, NM(559), SITE(124507), t197092, uint32_t(1)); }); })}; invoke(t197089, NM(476), SITE(124508), t197090, uint32_t(5)); }); });
(void)({ const Value t197093 = P15_83449; ({ const Value t197094[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t197095 = T6_83446; ({ const Value t197096[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t197095, NM(559), SITE(124509), t197096, uint32_t(1)); }); })}; invoke(t197093, NM(562), SITE(124510), t197094, uint32_t(2)); }); });
(void)({ double t197097 = (num(get(i_83445, NM(103), SITE(124511))) - 12.0); Value t197098 = add(get(i_83445, NM(493), SITE(124512)), Value(2.0)); Value t197099 = get(i_83445, NM(492), SITE(124513)); f2999(K2_83444, TX(13082), Value(t197097), t197098, Value(14.0), t197099, get(T6_83446, NM(559), SITE(124514)), undefined, undefined); });
(void)({ const Value t197100[] = {K2_83444, ({ const Value t197101[] = {K2_83444, get(i_83445, NM(492), SITE(124515)), Value(0.8)}; call(G.day10_3092, undefined, t197101, uint32_t(3)); }), Value(function(w13750, "", 0, {K2_83444, i_83445}, 2))}; call(G.show_3094, undefined, t197100, uint32_t(3)); });
return undefined;
}
// shipwreck 99523
Value w13783(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83693 = c[0]; Value i_83694 = c[1]; Value T03_83695 = c[2]; 
if (!truthy(({ const Value t197906[] = {K2_83693, i_83694, Value((-46.0)), Value(46.0)}; call(G.wide2_3130, undefined, t197906, uint32_t(4)); }))) {
return undefined;
}
Value T6_83696 = ({ const Value t197907[] = {K2_83693, i_83694, T03_83695, Value(12.0)}; call(G.shoreline_3141, undefined, t197907, uint32_t(4)); }); Value y_83697 = ({ Value t197910 = ({ const Value t197908 = K2_83693; ({ const Value t197909[] = {Value((-0.4)), get(T6_83696, NM(493), SITE(125074))}; invoke(t197908, NM(593), SITE(125075), t197909, uint32_t(2)); }); }); add(t197910, Value((0.6 * std::sin(num(get(K2_83693, NM(502), SITE(125076))))))); }); Value P15_83698 = ({ const Value t197911[] = {K2_83693, get(T6_83696, NM(477), SITE(125077)), y_83697, get(T6_83696, NM(302), SITE(125078)), get(T6_83696, NM(49), SITE(125079))}; call(G.pen4_2837, undefined, t197911, uint32_t(5)); }); Value rust2_83699 = ({ const Value t197912 = T6_83696; ({ const Value t197913[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t197912, NM(559), SITE(125080), t197913, uint32_t(1)); }); }); Value dark5_83700 = ({ const Value t197914 = T6_83696; ({ const Value t197915[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t197914, NM(559), SITE(125081), t197915, uint32_t(1)); }); });
(void)({ const Value t197916 = P15_83698; ({ const Value t197917[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_83699}; invoke(t197916, NM(562), SITE(125082), t197917, uint32_t(2)); }); });
(void)({ const Value t197918 = P15_83698; ({ const Value t197919[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t197920 = T6_83696; ({ const Value t197921[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t197920, NM(559), SITE(125083), t197921, uint32_t(1)); }); })}; invoke(t197918, NM(562), SITE(125084), t197919, uint32_t(2)); }); });
(void)({ const Value t197922 = P15_83698; ({ const Value t197923[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T6_83696, NM(49), SITE(125085)), Value(1.0)}; invoke(t197922, NM(210), SITE(125086), t197923, uint32_t(3)); }); });
(void)({ const Value t197924 = P15_83698; ({ const Value t197925[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_83699}; invoke(t197924, NM(562), SITE(125087), t197925, uint32_t(2)); }); });
(void)({ const Value t197926 = P15_83698; ({ const Value t197927[] = {({ const Value t197928 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t197929[] = {Value(function(w13784, "", 1, {}, 2))}; invoke(t197928, NM(16), SITE(125088), t197929, uint32_t(1)); }); }), dark5_83700, Value(Jmax(1.0, (0.5 * num(get(P15_83698, NM(302), SITE(125089))))))}; invoke(t197926, NM(210), SITE(125090), t197927, uint32_t(3)); }); });
for (Walk t197930(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t197930.next();) { const Value t197931 = listOf(t197930.now()); Value a2_83702 = element(t197931, 0.0); Value b_83703 = element(t197931, 1.0); Value w_83704 = element(t197931, 2.0); Value h4_83705 = element(t197931, 3.0);
(void)({ const Value t197932 = P15_83698; ({ const Value t197933[] = {listed({listed({a2_83702, b_83703}), listed({add(a2_83702, Value(0.8)), add(b_83703, h4_83705)}), listed({add(a2_83702, w_83704), add(b_83703, Value((num(h4_83705) * 0.8)))}), listed({add(a2_83702, Value((num(w_83704) * 0.9))), Value((num(b_83703) - 0.4))})}), dark5_83700, Value(false)}; invoke(t197932, NM(562), SITE(125091), t197933, uint32_t(3)); }); });
}
{ double e_83706 = 0.0;
for (; (e_83706 < 8.0); (e_83706 = (e_83706 + 1.0))) {
{
const Value t197936 = listOf(({ Value t197935 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t197935, e_83706); })); Value a2_83707 = element(t197936, 0.0); Value b_83708 = element(t197936, 1.0);
(void)({ const Value t197937 = P15_83698; ({ const Value t197938[] = {a2_83707, add(b_83708, Value(0.35)), Value(0.32), ({ const Value t197939 = T6_83696; ({ const Value t197940[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t197939, NM(559), SITE(125092), t197940, uint32_t(1)); }); })}; invoke(t197937, NM(349), SITE(125093), t197938, uint32_t(4)); }); });
}
} }
(void)({ Value t197944 = get(K2_83693, NM(186), SITE(125097)); ({ const Value t197943 = ({ const Value t197941 = K2_83693; ({ const Value t197942[] = {G.WHITE12_3097, Value((0.55 * (0.35 + (0.65 * num(get(get(K2_83693, NM(207), SITE(125094)), NM(576), SITE(125095)))))))}; invoke(t197941, NM(555), SITE(125096), t197942, uint32_t(2)); }); }); set(t197944, NM(289), t197943, SITE(125098)); t197943; }); });
(void)({ Value t197946 = get(K2_83693, NM(186), SITE(125100)); ({ const double t197945 = Jmax(1.4, (0.5 * num(get(T6_83696, NM(302), SITE(125099))))); set(t197946, NM(290), Value(t197945), SITE(125101)); t197945; }); });
(void)({ const Value t197947 = get(K2_83693, NM(186), SITE(125102)); invoke(t197947, NM(119), SITE(125103), nullptr, uint32_t(0)); });
{ double e_83709 = 0.0;
for (; (e_83709 <= 16.0); (e_83709 = (e_83709 + 1.0))) {
{
double a2_83710 = ((-38.0) + (e_83709 * 4.6));
(void)({ const Value t197949 = get(K2_83693, NM(186), SITE(125104)); ({ const Value t197950[] = {({ const Value t197951 = P15_83698; ({ const Value t197952[] = {Value(a2_83710)}; invoke(t197951, NM(477), SITE(125105), t197952, uint32_t(1)); }); }), ({ const Value t197953 = P15_83698; ({ const Value t197954[] = {Value((0.5 + (0.7 * std::sin(({ double t197955 = (num(get(K2_83693, NM(502), SITE(125106))) * 1.2); (t197955 + (e_83709 * 1.4)); })))))}; invoke(t197953, NM(560), SITE(125107), t197954, uint32_t(1)); }); })}; invoke(t197949, NM(276), SITE(125108), t197950, uint32_t(2)); }); });
}
} }
(void)({ const Value t197956 = get(K2_83693, NM(186), SITE(125109)); invoke(t197956, NM(291), SITE(125110), nullptr, uint32_t(0)); });
return undefined;
}
// function 99974
Value w13797(const Call& c) { (void)c;     Value a2_83765 = c[0]; 
return listed({listed({a2_83765, Value(0.0)}), listed({a2_83765, Value(2.4)})});
}
// function 100078
Value w13817(const Call& c) { (void)c;   const Value K2_83821 = c.fn->held_()[0]; const Value i_83822 = c.fn->held_()[1];   
return ({ const Value t198363 = get(K2_83821, NM(500), SITE(125380)); ({ const Value t198364[] = {get(i_83822, NM(103), SITE(125381))}; invoke(t198363, NM(42), SITE(125382), t198364, uint32_t(1)); }); });
}
// bananas 100262
Value w13840(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83911 = c[0]; 
const Value t198511 = S44_83911; needObject(t198511); Value P15_83912 = get(t198511, NM(876), SITE(125455)); Value mat5_83913 = get(t198511, NM(559), SITE(125456));
(void)({ const Value t198512 = P15_83912; ({ const Value t198513[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S44_83911, NM(53), SITE(125457)), Value((num(get(S44_83911, NM(407), SITE(125458))) * 1.2))}; invoke(t198512, NM(210), SITE(125459), t198513, uint32_t(3)); }); });
(void)({ const Value t198514 = S44_83911; ({ const Value t198515[] = {Value(function(w13841, "", 0, {P15_83912, S44_83911, mat5_83913}, 2))}; invoke(t198514, NM(233), SITE(125460), t198515, uint32_t(1)); }); });
(void)({ const Value t198516[] = {S44_83911, Value(0.4)}; call(G.seller_3164, undefined, t198516, uint32_t(2)); });
(void)({ const Value t198517[] = {S44_83911, listed({Value(2.4)})}; call(G.buyers_3165, undefined, t198517, uint32_t(2)); });
return undefined;
}
// greens 100276
Value w13843(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83922 = c[0]; 
const Value t198528 = S44_83922; needObject(t198528); Value P15_83923 = get(t198528, NM(876), SITE(125464)); Value mat5_83924 = get(t198528, NM(559), SITE(125465));
if (less(({ const Value t198529 = S44_83922; ({ const Value t198530[] = {Value(1.0)}; invoke(t198529, NM(61), SITE(125466), t198530, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t198531[] = {S44_83922, Value((-0.6)), ({ const Value t198532 = S44_83922; ({ const Value t198533[] = {G.CLOTHS_3150, Value(2.0)}; invoke(t198532, NM(1132), SITE(125467), t198533, uint32_t(2)); }); })}; call(G.sunshade_7700, undefined, t198531, uint32_t(3)); });
}
(void)({ const Value t198534 = P15_83923; ({ const Value t198535[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t198536[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_83924, undefined, t198536, uint32_t(1)); })}; invoke(t198534, NM(562), SITE(125468), t198535, uint32_t(2)); }); });
(void)({ const Value t198537 = S44_83922; ({ const Value t198538[] = {Value(function(w13844, "", 0, {S44_83922}, 2))}; invoke(t198537, NM(233), SITE(125469), t198538, uint32_t(1)); }); });
(void)({ const Value t198539[] = {S44_83922, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_3165, undefined, t198539, uint32_t(2)); });
return undefined;
}
// kiosk 100386
Value w13860(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83974 = c[0]; 
const Value t198698 = S44_83974; needObject(t198698); Value P15_83975 = get(t198698, NM(876), SITE(125575)); Value mat5_83976 = get(t198698, NM(559), SITE(125576)); Value K2_83977 = get(t198698, NM(1199), SITE(125577)); Value q2_83978 = ({ Value t198699 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t198699, double(i32(num(get(S44_83974, NM(495), SITE(125578)))) & i32(3.0))); }); double w_83979 = 2.3;
(void)({ const Value t198700 = P15_83975; ({ const Value t198701[] = {Value(((-w_83979) / 2.0)), Value(0.08), Value(w_83979), Value(2.3), ({ const Value t198702[] = {q2_83978}; call(mat5_83976, undefined, t198702, uint32_t(1)); })}; invoke(t198700, NM(476), SITE(125579), t198701, uint32_t(5)); }); });
(void)({ const Value t198703 = P15_83975; ({ const Value t198704[] = {Value((((-w_83979) / 2.0) + 0.25)), Value(1.0), Value((w_83979 - 0.5)), Value(0.85), ({ const Value t198705 = K2_83977; ({ const Value t198706[] = {({ const Value t198707 = K2_83977; ({ const Value t198708[] = {({ const Value t198709 = get(K2_83977, NM(207), SITE(125580)); ({ const Value t198710[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t198709, NM(193), SITE(125581), t198710, uint32_t(1)); }); }), G.WARM14_3146, Value(({ double t198711 = (0.75 * num(get(S44_83974, NM(66), SITE(125582)))); (t198711 * (0.3 + (0.7 * num(get(S44_83974, NM(143), SITE(125583)))))); }))}; invoke(t198707, NM(556), SITE(125584), t198708, uint32_t(3)); }); })}; invoke(t198705, NM(555), SITE(125585), t198706, uint32_t(1)); }); })}; invoke(t198703, NM(476), SITE(125586), t198704, uint32_t(5)); }); });
(void)({ const Value t198712 = P15_83975; ({ const Value t198713[] = {listed({listed({Value((((-w_83979) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_83979) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_83979 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_83979 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t198714[] = {({ const Value t198715 = q2_83978; ({ const Value t198716[] = {Value(function(w13861, "", 1, {}, 2))}; invoke(t198715, NM(16), SITE(125587), t198716, uint32_t(1)); }); })}; call(mat5_83976, undefined, t198714, uint32_t(1)); })}; invoke(t198712, NM(562), SITE(125588), t198713, uint32_t(2)); }); });
(void)({ const Value t198717 = P15_83975; ({ const Value t198718[] = {Value((((-w_83979) / 2.0) - 0.1)), Value(2.36), Value((w_83979 + 0.2)), Value(0.5), ({ const Value t198719[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_83976, undefined, t198719, uint32_t(1)); })}; invoke(t198717, NM(476), SITE(125589), t198718, uint32_t(5)); }); });
(void)({ const Value t198720 = P15_83975; ({ const Value t198721[] = {(less(({ const Value t198722 = S44_83974; ({ const Value t198723[] = {Value(5.0)}; invoke(t198722, NM(61), SITE(125590), t198723, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13109) : TX(13110)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t198724 = K2_83977; ({ const Value t198725[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t198724, NM(555), SITE(125591), t198725, uint32_t(2)); }); })}; invoke(t198720, NM(39), SITE(125592), t198721, uint32_t(5)); }); });
if (truthy(get(S44_83974, NM(34), SITE(125593)))) {
(void)({ const Value t198726 = P15_83975; ({ const Value t198727[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t198728[] = {S44_83974, Value(0.2)}; call(G.K__3156, undefined, t198728, uint32_t(2)); }), Value(0.7)}; invoke(t198726, NM(210), SITE(125594), t198727, uint32_t(3)); }); });
}
(void)({ const Value t198729 = S44_83974; ({ const Value t198730[] = {Value(function(w13862, "", 0, {K2_83977, S44_83974}, 2))}; invoke(t198729, NM(233), SITE(125595), t198730, uint32_t(1)); }); });
(void)({ const Value t198731[] = {S44_83974, Value(2.1), q2_83978, made(SHAPE(1315), {Value(1.1)})}; call(G.sunshade_7700, undefined, t198731, uint32_t(4)); });
(void)({ const Value t198732 = S44_83974; ({ const Value t198733[] = {Value(0.0), Value(1.8)}; invoke(t198732, NM(1669), SITE(125596), t198733, uint32_t(2)); }); });
return undefined;
}
// function 100599
Value w13889(const Call& c) { (void)c;   const Value K2_84068 = c.fn->held_()[0]; const Value S44_84065 = c.fn->held_()[1];   
(void)({ const Value t199052 = K2_84068; ({ const Value t199053[] = {made(SHAPE(521), {TX(2164), add(get(S44_84065, NM(477), SITE(125767)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(2165), Value(0.0), Value(1.0), Value(true)}), get(S44_84065, NM(493), SITE(125768)), get(get(K2_84068, NM(500), SITE(125769)), NM(42), SITE(125770))}; invoke(t199052, NM(1601), SITE(125771), t199053, uint32_t(3)); }); });
(void)({ const Value t199054 = S44_84065; ({ const Value t199055[] = {Value(1.6), made(SHAPE(2072), {Value(0.2), TX(1076), Value((-1.0))})}; invoke(t199054, NM(505), SITE(125772), t199055, uint32_t(2)); }); });
return undefined;
}
// curve 100781
Value w13912(const Call& c) { (void)c;   const Value c2_84125 = c.fn->held_()[0]; const Value X_84126 = c.fn->held_()[1]; const Value Y_84127 = c.fn->held_()[2]; const Value ink2_84123 = c.fn->held_()[3]; const Value x_84120 = c.fn->held_()[4]; const Value m3_84122 = c.fn->held_()[5]; const Value dir_84124 = c.fn->held_()[6]; const Value y_84121 = c.fn->held_()[7];  Value l_84140 = c[0]; Value f3_84141 = c[1]; Value t199230 = c[2]; if (t199230.undef()) t199230 = Value(true); Value s2_84142 = t199230; 
(void)({ const Value t199231 = c2_84125; invoke(t199231, NM(119), SITE(125890), nullptr, uint32_t(0)); });
(void)({ const Value t199232 = c2_84125; ({ const Value t199233[] = {f13908(element(element(l_84140, 0.0), 0.0), x_84120, m3_84122, dir_84124), Value(f13909(element(element(l_84140, 0.0), 1.0), y_84121, m3_84122))}; invoke(t199232, NM(326), SITE(125891), t199233, uint32_t(2)); }); });
{ double i_84143 = 1.0;
for (; ({ double t199235 = i_84143; less(Value(t199235), lengthOf(l_84140, SITE(125892)), 0); }); (i_84143 = (i_84143 + 1.0))) {
{
Value q2_84144 = element(l_84140, i_84143);
if (less(lengthOf(q2_84144, SITE(125893)), Value(2.0), 1)) { (void)({ const Value t199236 = c2_84125; ({ const Value t199237[] = {f13908(element(q2_84144, 0.0), x_84120, m3_84122, dir_84124), Value(f13909(element(q2_84144, 1.0), y_84121, m3_84122)), f13908(element(q2_84144, 2.0), x_84120, m3_84122, dir_84124), Value(f13909(element(q2_84144, 3.0), y_84121, m3_84122))}; invoke(t199236, NM(327), SITE(125894), t199237, uint32_t(4)); }); });
 } else { (void)({ const Value t199238 = c2_84125; ({ const Value t199239[] = {f13908(element(q2_84144, 0.0), x_84120, m3_84122, dir_84124), Value(f13909(element(q2_84144, 1.0), y_84121, m3_84122))}; invoke(t199238, NM(276), SITE(125895), t199239, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_84141)) {
{
(void)({ const Value t199240 = c2_84125; invoke(t199240, NM(277), SITE(125896), nullptr, uint32_t(0)); });
(void)({ const Value t199241 = f3_84141; set(c2_84125, NM(27), t199241, SITE(125897)); t199241; });
(void)({ const Value t199242 = c2_84125; invoke(t199242, NM(204), SITE(125898), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_84142)) {
{
(void)({ const Value t199243 = (equal(s2_84142, Value(true)) ? ink2_84123 : s2_84142); set(c2_84125, NM(289), t199243, SITE(125899)); t199243; });
(void)({ const Value t199244 = c2_84125; invoke(t199244, NM(291), SITE(125900), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// many3 100875
Value w13926(const Call& c) { Globals& G = *now_; (void)c;     Value l_84212 = c[0]; 
return ({ const Value t199374 = global(NM(50), SITE(125977)); ({ const Value t199375[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {({ const Value t199376 = l_84212; ({ const Value t199377[] = {G.turned_3194}; invoke(t199376, NM(16), SITE(125978), t199377, uint32_t(1)); }); })})}; invoke(t199374, NM(55), SITE(125979), t199375, uint32_t(2)); }); });
}
// mirrorOf 101860
Value w13993(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84534 = c[0]; Value x_84535 = c[1]; Value y_84536 = c[2]; Value w_84537 = c[3]; Value h4_84538 = c[4]; Value t199883 = c[5]; if (t199883.undef()) t199883 = Value(0.3); Value a2_84539 = t199883; 
const Value t199884 = K2_84534; needObject(t199884); Value c2_84540 = get(t199884, NM(186), SITE(126178)); double r4_84541 = (num(w_84537) / 2.0);
(void)(h4_84538 = Value(Jmax(1.0, num(h4_84538))));
(void)({ const Value t199889 = ({ const Value t199885 = K2_84534; ({ const Value t199886[] = {({ const Value t199887 = K2_84534; ({ const Value t199888[] = {get(get(K2_84534, NM(207), SITE(126179)), NM(104), SITE(126180)), G.BLACK12_3178, Value(0.2)}; invoke(t199887, NM(556), SITE(126181), t199888, uint32_t(3)); }); }), a2_84539}; invoke(t199885, NM(555), SITE(126182), t199886, uint32_t(2)); }); }); set(c2_84540, NM(27), t199889, SITE(126183)); t199889; });
(void)({ const Value t199890 = c2_84540; invoke(t199890, NM(119), SITE(126184), nullptr, uint32_t(0)); });
(void)({ const Value t199891 = c2_84540; ({ const Value t199892[] = {Value((num(x_84535) - r4_84541)), y_84536}; invoke(t199891, NM(326), SITE(126185), t199892, uint32_t(2)); }); });
(void)({ const Value t199893 = c2_84540; ({ const Value t199894[] = {Value((num(x_84535) - (r4_84541 * 0.94))), add(y_84536, Value((num(h4_84538) * 0.9))), Value((num(x_84535) - (r4_84541 * 0.62))), add(y_84536, h4_84538)}; invoke(t199893, NM(327), SITE(126186), t199894, uint32_t(4)); }); });
(void)({ const Value t199895 = c2_84540; ({ const Value t199896[] = {add(x_84535, Value((r4_84541 * 0.62))), add(y_84536, h4_84538)}; invoke(t199895, NM(276), SITE(126187), t199896, uint32_t(2)); }); });
(void)({ const Value t199897 = c2_84540; ({ const Value t199898[] = {add(x_84535, Value((r4_84541 * 0.94))), add(y_84536, Value((num(h4_84538) * 0.9))), add(x_84535, Value(r4_84541)), y_84536}; invoke(t199897, NM(327), SITE(126188), t199898, uint32_t(4)); }); });
(void)({ const Value t199899 = c2_84540; invoke(t199899, NM(277), SITE(126189), nullptr, uint32_t(0)); });
(void)({ const Value t199900 = c2_84540; invoke(t199900, NM(204), SITE(126190), nullptr, uint32_t(0)); });
return undefined;
}
// function 104528
Value w14158(const Call& c) { (void)c;     Value a2_85924 = c[0]; 
return listed({a2_85924, Value(3.4)});
}
// steamworks 105968
Value w14263(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86717 = c[0]; Value i_86718 = c[1]; Value T6_86719 = c[2]; 
Value P15_86720 = ({ const Value t206165[] = {K2_86717, T6_86719, ({ const Value t206166[] = {T6_86719}; call(G.flip2_3305, undefined, t206166, uint32_t(1)); })}; call(G.P02_3302, undefined, t206165, uint32_t(3)); }); const Value t206167 = K2_86717; needObject(t206167); Value c2_86721 = get(t206167, NM(186), SITE(130138)); Value L5_86722 = get(t206167, NM(207), SITE(130139)); Value time_86723 = get(t206167, NM(502), SITE(130140)); Value tin_86724 = ({ const Value t206168 = T6_86719; ({ const Value t206169[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t206168, NM(559), SITE(130141), t206169, uint32_t(1)); }); }); Value pipe6_86725 = ({ const Value t206170 = T6_86719; ({ const Value t206171[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t206170, NM(559), SITE(130142), t206171, uint32_t(1)); }); });
(void)({ const Value t206172 = P15_86720; ({ const Value t206173[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_86724}; invoke(t206172, NM(476), SITE(130143), t206173, uint32_t(5)); }); });
(void)({ const Value t206174 = P15_86720; ({ const Value t206175[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t206176 = T6_86719; ({ const Value t206177[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t206176, NM(559), SITE(130144), t206177, uint32_t(1)); }); })}; invoke(t206174, NM(476), SITE(130145), t206175, uint32_t(5)); }); });
{ double e_86726 = 0.0;
for (; (e_86726 < 5.0); (e_86726 = (e_86726 + 1.0))) {
(void)({ const Value t206179 = P15_86720; ({ const Value t206180[] = {Value(((-22.0) + (e_86726 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t206181[] = {K2_86717, Value((0.1 + (e_86726 * 0.17)))}; call(G.pane7_3185, undefined, t206181, uint32_t(2)); })}; invoke(t206179, NM(476), SITE(130146), t206180, uint32_t(5)); }); });
} }
{ double e_86727 = 0.0;
for (; (e_86727 < 5.0); (e_86727 = (e_86727 + 1.0))) {
{
double a2_86728 = (7.0 + (e_86727 * 6.4));
(void)({ const Value t206183 = P15_86720; ({ const Value t206184[] = {listed({listed({Value(a2_86728), Value(0.0)}), listed({Value((a2_86728 + 0.7)), Value(9.0)}), listed({Value((a2_86728 + 5.0)), Value(9.0)}), listed({Value((a2_86728 + 5.7)), Value(0.0)})}), ({ const Value t206185 = T6_86719; ({ const Value t206186[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t206185, NM(559), SITE(130147), t206186, uint32_t(1)); }); })}; invoke(t206183, NM(562), SITE(130148), t206184, uint32_t(2)); }); });
{ double q2_86729 = 0.0;
for (; (q2_86729 < 6.0); (q2_86729 = (q2_86729 + 1.0))) {
{
Value u_86730 = ({ double t206188 = q2_86729; f417(time_86723, 0.1, t206188, Value(6.0), Value((e_86727 * 0.17))); });
(void)({ Value t206198 = ({ const Value t206189 = P15_86720; ({ const Value t206190[] = {Value(((a2_86728 + 2.8) + ((12.0 * num(u_86730)) * num(u_86730))))}; invoke(t206189, NM(477), SITE(130149), t206190, uint32_t(1)); }); }); Value t206199 = ({ const Value t206191 = P15_86720; ({ const Value t206192[] = {Value((9.6 + (18.0 * num(u_86730))))}; invoke(t206191, NM(560), SITE(130150), t206192, uint32_t(1)); }); }); double t206200 = ({ double t206193 = (1.6 + (6.0 * num(u_86730))); (t206193 * num(get(T6_86719, NM(302), SITE(130151)))); }); Value t206201 = ({ const Value t206194 = K2_86717; ({ const Value t206195[] = {get(L5_86722, NM(579), SITE(130152)), G.WHITE16_3297, Value((0.3 + (0.4 * num(get(L5_86722, NM(576), SITE(130153))))))}; invoke(t206194, NM(556), SITE(130154), t206195, uint32_t(3)); }); }); double t206202 = ({ double t206197 = (0.5 * (1.0 - num(u_86730))); (t206197 * num(({ const Value t206196[] = {u_86730, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t206196, uint32_t(3)); }))); }); f425(c2_86721, t206198, t206199, t206200, t206201, Value(t206202), Value(q2_86729)); });
}
} }
}
} }
(void)({ const Value t206203 = P15_86720; ({ const Value t206204[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_86725, Value(Jmax(1.4, (0.8 * num(get(T6_86719, NM(302), SITE(130155))))))}; invoke(t206203, NM(210), SITE(130156), t206204, uint32_t(3)); }); });
(void)({ const Value t206205 = P15_86720; ({ const Value t206206[] = {({ const Value t206207 = global(NM(122), SITE(130157)); ({ const Value t206208[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14264, "", 2, {}, 2))}; invoke(t206207, NM(123), SITE(130158), t206208, uint32_t(2)); }); }), ({ const Value t206209 = T6_86719; ({ const Value t206210[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t206209, NM(559), SITE(130159), t206210, uint32_t(1)); }); }), Value(1.0)}; invoke(t206205, NM(210), SITE(130160), t206206, uint32_t(3)); }); });
if (less(get(L5_86722, NM(65), SITE(130161)), Value(0.01), 1)) {
(void)({ const Value t206211[] = {K2_86717, P15_86720, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3246, undefined, t206211, uint32_t(6)); });
}
return undefined;
}
// function 106040
Value w14271(const Call& c) { (void)c;   const Value K2_86759 = c.fn->held_()[0]; const Value i_86760 = c.fn->held_()[1];  Value X_86771 = c[0]; 
return ({ const Value t206354 = get(K2_86759, NM(104), SITE(130247)); ({ const Value t206355[] = {X_86771, get(i_86760, NM(493), SITE(130248))}; invoke(t206354, NM(81), SITE(130249), t206355, uint32_t(2)); }); });
}
// species 107201
Value w14383(const Call& c) { (void)c;     Value r4_87414 = c[0]; 
return (less(r4_87414, Value(0.3), 0) ? listed({TX(2176), Value(6.0), Value(10.0)}) : (less(r4_87414, Value(0.56), 0) ? listed({TX(13211), Value(2.6), Value(4.6)}) : (less(r4_87414, Value(0.74), 0) ? listed({TX(13082), Value(9.0), Value(16.0)}) : (less(r4_87414, Value(0.9), 0) ? listed({TX(2175), Value(6.0), Value(10.0)}) : listed({TX(24), Value(1.0), Value(2.2)})))));
}
// species 107541
Value w14393(const Call& c) { (void)c;     Value r4_87424 = c[0]; 
return (less(r4_87424, Value(0.44), 0) ? listed({TX(2175), Value(7.0), Value(12.0)}) : (less(r4_87424, Value(0.7), 0) ? listed({TX(2176), Value(6.0), Value(10.0)}) : (less(r4_87424, Value(0.88), 0) ? listed({TX(13082), Value(9.0), Value(15.0)}) : listed({TX(13091), Value(6.0), Value(10.0)}))));
}
// flowers 108218
Value w14438(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87529 = c[0]; 
const Value t208365 = S44_87529; needObject(t208365); Value P15_87530 = get(t208365, NM(876), SITE(131422)); Value mat5_87531 = get(t208365, NM(559), SITE(131423)); Value r4_87532 = get(t208365, NM(61), SITE(131424));
(void)({ const Value t208366 = S44_87529; ({ const Value t208367[] = {Value(function(w14439, "", 0, {S44_87529, P15_87530, mat5_87531, r4_87532}, 2))}; invoke(t208366, NM(233), SITE(131425), t208367, uint32_t(1)); }); });
(void)({ const Value t208368[] = {S44_87529, Value(0.4)}; call(G.seller2_3370, undefined, t208368, uint32_t(2)); });
(void)({ const Value t208369[] = {S44_87529, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_3371, undefined, t208369, uint32_t(2)); });
if (less(({ const Value t208370[] = {Value(2.0)}; call(r4_87532, undefined, t208370, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t208371[] = {S44_87529, Value((-0.6)), ({ const Value t208372 = S44_87529; ({ const Value t208373[] = {G.CLOTHS_3150, Value(3.0)}; invoke(t208372, NM(1132), SITE(131426), t208373, uint32_t(2)); }); }), made(SHAPE(304), {Value(2.5)})}; call(G.sunshade_7700, undefined, t208371, uint32_t(4)); });
}
return undefined;
}
// cropduster 111330
Value w14708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89024 = c[0]; Value q2_89025 = c[1]; Value T6_89026 = c[2]; 
const Value t212505 = K2_89024; needObject(t212505); Value c2_89027 = get(t212505, NM(186), SITE(133909)); Value D11_89028 = ({ const Value t212506[] = {({ Value t212509 = get(K2_89024, NM(502), SITE(133910)); add(t212509, Value((num(({ const Value t212507 = T6_89026; ({ const Value t212508[] = {Value(1.0)}; invoke(t212507, NM(61), SITE(133911), t212508, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2987, undefined, t212506, uint32_t(1)); }); Value z_89029 = ({ Value t212510 = get(q2_89025, NM(493), SITE(133912)); add(t212510, get(D11_89028, NM(442), SITE(133913))); }); double m3_89030 = ({ Value t212511 = get(K2_89024, NM(116), SITE(133914)); (num(t212511) / num(add(z_89029, get(K2_89024, NM(587), SITE(133915))))); }); Value x_89031 = ({ const Value t212512 = K2_89024; ({ const Value t212513[] = {({ Value t212514 = get(q2_89025, NM(103), SITE(133916)); add(t212514, get(D11_89028, NM(7), SITE(133917))); }), z_89029}; invoke(t212512, NM(592), SITE(133918), t212513, uint32_t(2)); }); }); Value y_89032 = ({ const Value t212515 = K2_89024; ({ const Value t212516[] = {({ Value t212518 = ({ const Value t212517[] = {K2_89024, get(q2_89025, NM(103), SITE(133919)), z_89029}; call(G.floorOf2_2988, undefined, t212517, uint32_t(3)); }); add(t212518, get(D11_89028, NM(145), SITE(133920))); }), z_89029}; invoke(t212515, NM(593), SITE(133921), t212516, uint32_t(2)); }); }); Value k_89033 = ({ const Value t212519[] = {get(D11_89028, NM(140), SITE(133922)), Value(0.3)}; call(G.broad_2986, undefined, t212519, uint32_t(2)); }); Value g0_89034 = get(c2_89027, NM(30), SITE(133923));
if ((less(x_89031, Value((num(get(get(K2_89024, NM(476), SITE(133924)), NM(7), SITE(133925))) - (60.0 * m3_89030))), 0) || less(x_89031, add(get(K2_89024, NM(595), SITE(133926)), Value((60.0 * m3_89030))), 1))) {
return undefined;
}
if (less(get(D11_89028, NM(1292), SITE(133927)), Value(0.02), 1)) {
{
Value P16_89036 = ({ const Value t212520[] = {K2_89024, x_89031, y_89032, Value((m3_89030 * 1.3)), get(T6_89026, NM(190), SITE(133928)), k_89033}; call(G.pen5_3186, undefined, t212520, uint32_t(6)); }); Value g_89037 = ({ const Value t212521 = c2_89027; ({ const Value t212522[] = {x_89031, Value(0.0), ({ const Value t212523 = P16_89036; ({ const Value t212524[] = {Value((-46.0))}; invoke(t212523, NM(477), SITE(133929), t212524, uint32_t(1)); }); }), Value(0.0)}; invoke(t212521, NM(301), SITE(133930), t212522, uint32_t(4)); }); });
(void)({ const Value t212525 = g_89037; ({ const Value t212526[] = {Value(0.0), ({ const Value t212527 = K2_89024; ({ const Value t212528[] = {({ const Value t212529 = K2_89024; ({ const Value t212530[] = {get(get(K2_89024, NM(207), SITE(133931)), NM(579), SITE(133932)), G.WHITE17_3422, Value((0.5 * num(get(get(K2_89024, NM(207), SITE(133933)), NM(576), SITE(133934)))))}; invoke(t212529, NM(556), SITE(133935), t212530, uint32_t(3)); }); }), Value((0.5 * num(get(D11_89028, NM(1292), SITE(133936)))))}; invoke(t212527, NM(555), SITE(133937), t212528, uint32_t(2)); }); })}; invoke(t212525, NM(45), SITE(133938), t212526, uint32_t(2)); }); });
(void)({ const Value t212531 = g_89037; ({ const Value t212532[] = {Value(1.0), ({ const Value t212533 = K2_89024; ({ const Value t212534[] = {get(get(K2_89024, NM(207), SITE(133939)), NM(579), SITE(133940)), Value(0.0)}; invoke(t212533, NM(555), SITE(133941), t212534, uint32_t(2)); }); })}; invoke(t212531, NM(45), SITE(133942), t212532, uint32_t(2)); }); });
(void)({ const Value t212535 = g_89037; set(c2_89027, NM(27), t212535, SITE(133943)); t212535; });
(void)({ const Value t212536 = c2_89027; invoke(t212536, NM(119), SITE(133944), nullptr, uint32_t(0)); });
(void)({ const Value t212537 = c2_89027; ({ const Value t212538[] = {({ const Value t212539 = P16_89036; ({ const Value t212540[] = {Value((-3.0))}; invoke(t212539, NM(477), SITE(133945), t212540, uint32_t(1)); }); }), ({ const Value t212541 = P16_89036; ({ const Value t212542[] = {Value(0.0)}; invoke(t212541, NM(560), SITE(133946), t212542, uint32_t(1)); }); })}; invoke(t212537, NM(326), SITE(133947), t212538, uint32_t(2)); }); });
(void)({ const Value t212543 = c2_89027; ({ const Value t212544[] = {({ const Value t212545 = P16_89036; ({ const Value t212546[] = {Value((-46.0))}; invoke(t212545, NM(477), SITE(133948), t212546, uint32_t(1)); }); }), ({ const Value t212547 = P16_89036; ({ const Value t212548[] = {Value((-1.0))}; invoke(t212547, NM(560), SITE(133949), t212548, uint32_t(1)); }); })}; invoke(t212543, NM(276), SITE(133950), t212544, uint32_t(2)); }); });
(void)({ const Value t212549 = c2_89027; ({ const Value t212550[] = {({ const Value t212551 = P16_89036; ({ const Value t212552[] = {Value((-46.0))}; invoke(t212551, NM(477), SITE(133951), t212552, uint32_t(1)); }); }), ({ const Value t212553 = P16_89036; ({ const Value t212554[] = {Value((-4.0))}; invoke(t212553, NM(560), SITE(133952), t212554, uint32_t(1)); }); })}; invoke(t212549, NM(276), SITE(133953), t212550, uint32_t(2)); }); });
(void)({ const Value t212555 = c2_89027; invoke(t212555, NM(277), SITE(133954), nullptr, uint32_t(0)); });
(void)({ const Value t212556 = c2_89027; invoke(t212556, NM(204), SITE(133955), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t212557 = c2_89027; invoke(t212557, NM(35), SITE(133956), nullptr, uint32_t(0)); });
(void)({ const Value t212558 = c2_89027; ({ const Value t212559[] = {x_89031, y_89032}; invoke(t212558, NM(187), SITE(133957), t212559, uint32_t(2)); }); });
(void)({ const Value t212560 = c2_89027; ({ const Value t212561[] = {Value(({ double t212562 = (less(k_89033, Value(0.0), 0) ? 1.0 : (-1.0)); (t212562 * num(get(D11_89028, NM(1232), SITE(133958)))); }))}; invoke(t212560, NM(279), SITE(133959), t212561, uint32_t(1)); }); });
Value P15_89035 = ({ const Value t212563[] = {K2_89024, Value(0.0), Value(0.0), Value((m3_89030 * 1.3)), get(T6_89026, NM(190), SITE(133960)), k_89033}; call(G.pen5_3186, undefined, t212563, uint32_t(6)); });
(void)({ const double t212564 = 0.9; set(c2_89027, NM(290), Value(t212564), SITE(133961)); t212564; });
(void)({ const Value t212565 = P15_89035; ({ const Value t212566[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t212567 = T6_89026; ({ const Value t212568[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t212567, NM(204), SITE(133962), t212568, uint32_t(1)); }); })}; invoke(t212565, NM(747), SITE(133963), t212566, uint32_t(2)); }); });
(void)({ const Value t212569 = P15_89035; ({ const Value t212570[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t212571 = T6_89026; ({ const Value t212572[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t212571, NM(204), SITE(133964), t212572, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_89030)))}; invoke(t212569, NM(210), SITE(133965), t212570, uint32_t(3)); }); });
(void)({ const Value t212573 = P15_89035; ({ const Value t212574[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T6_89026, NM(190), SITE(133966))}; invoke(t212573, NM(210), SITE(133967), t212574, uint32_t(2)); }); });
(void)({ const Value t212575 = c2_89027; invoke(t212575, NM(40), SITE(133968), nullptr, uint32_t(0)); });
return undefined;
}
// function 113129
Value w14828(const Call& c) { (void)c;     const Value t214779 = listOf(c[0]); Value x_89791 = element(t214779, 0.0); Value y_89792 = element(t214779, 1.0); 
return listed({x_89791, add(y_89792, Value(2.0))});
}
// function 113615
Value w14877(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90126 = c.fn->held_()[0]; const double dir_90131 = num(c.fn->held_()[1]); const Value u_90129 = c.fn->held_()[2]; const Value K2_90125 = c.fn->held_()[3]; const Value T6_90127 = c.fn->held_()[4]; const Value f3_90128 = c.fn->held_()[5];   
{ double e_90132 = 0.0;
for (; (e_90132 < 2.0); (e_90132 = (e_90132 + 1.0))) {
{
Value X_90133 = ({ Value t215907 = get(q2_90126, NM(103), SITE(135773)); add(t215907, Value((dir_90131 * (num(u_90129) - (e_90132 * 7.0))))); }); Value P15_90134 = ({ const Value t215908[] = {K2_90125, T6_90127, X_90133, Value(({ Value t215909 = add(get(q2_90126, NM(493), SITE(135774)), Value(2.0)); (num(t215909) - (e_90132 * 2.0)); })), Value(dir_90131)}; call(G.afloat3_3541, undefined, t215908, uint32_t(5)); }); double s2_90135 = std::sin(({ double t215910 = (num(get(K2_90125, NM(502), SITE(135775))) * 2.0); (t215910 + e_90132); }));
(void)({ const Value t215911 = P15_90134; ({ const Value t215912[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t215913[] = {(truthy(e_90132) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_90128, undefined, t215913, uint32_t(1)); })}; invoke(t215911, NM(747), SITE(135776), t215912, uint32_t(2)); }); });
for (Walk t215914(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t215914.next();) { const Value t215915 = listOf(t215914.now()); Value x_90136 = element(t215915, 0.0); Value k_90137 = element(t215915, 1.0);
{
(void)({ const Value t215916[] = {K2_90125, P15_90134, x_90136, Value(0.2), ({ const Value t215917[] = {({ Value t215919 = G.SHADE_3429; element(t215919, Jmod(double(i32(num(add(({ Value t215918 = get(q2_90126, NM(495), SITE(135777)); add(t215918, Value((e_90132 * 2.0))); }), k_90137))) & i32(1023.0)), 6.0)); })}; call(f3_90128, undefined, t215917, uint32_t(1)); }), ({ const Value t215920[] = {(truthy(k_90137) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_90128, undefined, t215920, uint32_t(1)); })}; call(G.body_3506, undefined, t215916, uint32_t(6)); });
(void)({ const Value t215921 = P15_90134; ({ const Value t215922[] = {listed({listed({listed({add(add(x_90136, Value(0.5)), Value((0.2 * s2_90135))), Value(1.3)}), listed({Value((num(add(x_90136, Value(0.2))) - (0.2 * s2_90135))), Value((-0.1))})})}), ({ const Value t215923[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_90128, undefined, t215923, uint32_t(1)); }), Value(1.3)}; invoke(t215921, NM(210), SITE(135778), t215922, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// at19 115153
double f15005(Value z_90588, Value K2_90581, Value q2_90582, Value eye5_90585) { 
return ({ double t216975 = (num(({ const Value t216973 = get(K2_90581, NM(104), SITE(136409)); ({ const Value t216974[] = {get(q2_90582, NM(103), SITE(136410)), z_90588}; invoke(t216973, NM(81), SITE(136411), t216974, uint32_t(2)); }); })) - num(eye5_90585)); (t216975 / num(add(z_90588, get(K2_90581, NM(587), SITE(136412))))); });
}
// function 115169
Value w15008(const Call& c) { Globals& G = *now_; (void)c;     Value K0_90599 = c[0]; 
Value K2_90600 = ({ const Value t216990[] = {K0_90599}; call(G.onPavement_3153, undefined, t216990, uint32_t(1)); });
(void)({ const Value t216991 = G.more6_3543; ({ const Value t216992[] = {K2_90600}; invoke(t216991, NM(1487), SITE(136429), t216992, uint32_t(1)); }); });
if (truthy(({ const Value t216995 = get(({ Value t216993 = get(K2_90600, NM(646), SITE(136430)); element(t216993, get(K2_90600, NM(647), SITE(136431))); }), NM(3343), SITE(136432)); truthy(t216995) ? t216995 : get(({ Value t216994 = get(K2_90600, NM(646), SITE(136433)); element(t216994, get(K2_90600, NM(649), SITE(136434))); }), NM(3343), SITE(136435)); }))) {
(void)({ const Value t216996[] = {K2_90600}; call(G.front3_3564, undefined, t216996, uint32_t(1)); });
}
return undefined;
}
// swing 116407
Value w15141(const Call& c) { (void)c;     Value B14_91273 = c[0]; 
for (Walk t218254(listed({Value((-1.0)), Value(1.0)})); t218254.next();) { Value s2_91274 = t218254.now();
{
(void)({ const Value t218255 = B14_91273; ({ const Value t218256[] = {listed({listed({Value(((num(s2_91274) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_91274) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t218255, NM(49), SITE(137064), t218256, uint32_t(3)); }); });
(void)({ const Value t218257 = B14_91273; ({ const Value t218258[] = {listed({listed({Value(((num(s2_91274) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_91274) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t218257, NM(49), SITE(137065), t218258, uint32_t(3)); }); });
}
}
(void)({ const Value t218259 = B14_91273; ({ const Value t218260[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t218259, NM(49), SITE(137066), t218260, uint32_t(3)); }); });
return undefined;
}
// frisbee 116643
Value w15176(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91400 = c[0]; 
if ((!truthy(get(E2_91400, NM(576), SITE(137278))) || less(get(E2_91400, NM(1136), SITE(137279)), Value(0.3), 0))) {
return undefined;
}
double T6_91401 = 3.4; Value b_91402 = ({ const Value t218611[] = {({ Value t218614 = get(E2_91400, NM(174), SITE(137280)); add(t218614, Value((4.0 * num(({ const Value t218612 = E2_91400; ({ const Value t218613[] = {Value(5.0)}; invoke(t218612, NM(61), SITE(137281), t218613, uint32_t(1)); }); }))))); }), Value(T6_91401)}; call(G.flight2_3678, undefined, t218611, uint32_t(2)); }); double l_91403 = double(i32(num(get(b_91402, NM(126), SITE(137282)))) & i32(1.0)); Value u_91404 = (truthy(l_91403) ? Value((1.0 - num(get(b_91402, NM(125), SITE(137283))))) : get(b_91402, NM(125), SITE(137284)));
(void)({ const Value t218615 = E2_91400; ({ const Value t218616[] = {Value(1.0), Value((-4.0)), made(SHAPE(2148), {(truthy(l_91403) ? TX(286) : TX(1390)), Value(1.0), Value(0.0)})}; invoke(t218615, NM(425), SITE(137285), t218616, uint32_t(3)); }); });
(void)({ const Value t218617 = E2_91400; ({ const Value t218618[] = {Value(2.0), Value(4.0), made(SHAPE(2148), {(truthy(l_91403) ? TX(1390) : TX(286)), Value((-1.0)), Value(0.0)})}; invoke(t218617, NM(425), SITE(137286), t218618, uint32_t(3)); }); });
Value x_91405 = ({ const Value t218619 = get(E2_91400, NM(876), SITE(137287)); ({ const Value t218620[] = {({ const Value t218621[] = {Value((-3.6)), Value(3.6), u_91404}; call(G.mix3_265, undefined, t218621, uint32_t(3)); })}; invoke(t218619, NM(477), SITE(137288), t218620, uint32_t(1)); }); }); Value y_91406 = ({ const Value t218622 = get(E2_91400, NM(876), SITE(137289)); ({ const Value t218623[] = {Value((1.3 + (num(get(b_91402, NM(140), SITE(137290))) * 0.34)))}; invoke(t218622, NM(560), SITE(137291), t218623, uint32_t(1)); }); }); Value c2_91407 = get(get(E2_91400, NM(1199), SITE(137292)), NM(186), SITE(137293));
(void)({ const Value t218624 = c2_91407; invoke(t218624, NM(119), SITE(137294), nullptr, uint32_t(0)); });
(void)({ const Value t218625 = c2_91407; ({ const Value t218626[] = {x_91405, y_91406, Value((0.2 * num(get(E2_91400, NM(302), SITE(137295))))), Value((0.06 * num(get(E2_91400, NM(302), SITE(137296))))), Value(0.12), Value(0.0), Value(G.TAU48_3654)}; invoke(t218625, NM(324), SITE(137297), t218626, uint32_t(7)); }); });
(void)({ const Value t218629 = ({ const Value t218627 = E2_91400; ({ const Value t218628[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t218627, NM(178), SITE(137298), t218628, uint32_t(1)); }); }); set(c2_91407, NM(27), t218629, SITE(137299)); t218629; });
(void)({ const Value t218630 = c2_91407; invoke(t218630, NM(204), SITE(137300), nullptr, uint32_t(0)); });
return undefined;
}
// boatup 116757
Value w15187(const Call& c) { (void)c;     Value E2_91462 = c[0]; 
(void)({ const Value t218756 = E2_91462; ({ const Value t218757[] = {TX(13612), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_91462, NM(495), SITE(137391)))) & i32(3.0)))}; invoke(t218756, NM(716), SITE(137392), t218757, uint32_t(6)); }); });
if (less(get(E2_91462, NM(1136), SITE(137393)), Value(0.3), 1)) {
(void)({ const Value t218758 = E2_91462; ({ const Value t218759[] = {Value(1.0), Value((-1.6)), made(SHAPE(2148), {TX(117), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t218758, NM(425), SITE(137394), t218759, uint32_t(5)); }); });
}
return undefined;
}
// hx5 116947
Value w15202(const Call& c) { (void)c;     Value s2_91501 = c[0]; 
return ({ const Value t218863 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t218864[] = {Value(function(w15203, "", 1, {s2_91501}, 2))}; invoke(t218863, NM(16), SITE(137463), t218864, uint32_t(1)); }); });
}
// small8 120721
Value w15400(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92366 = c[0]; Value T6_92367 = c[1]; 
(void)({ const double t221054 = 0.9; set(get(K2_92366, NM(186), SITE(138755)), NM(290), Value(t221054), SITE(138756)); t221054; });
return ({ const Value t221055[] = {K2_92366, get(T6_92367, NM(7), SITE(138757)), get(T6_92367, NM(8), SITE(138758)), get(T6_92367, NM(302), SITE(138759)), get(T6_92367, NM(190), SITE(138760))}; call(G.pen5_3186, undefined, t221055, uint32_t(5)); });
}
// function 121447
Value w15453(const Call& c) { (void)c;   const Value q2_92681 = c.fn->held_()[0]; const Value K2_92680 = c.fn->held_()[1];  Value X_92682 = c[0]; 
return (less(get(q2_92681, NM(493), SITE(139248)), Value(52.0), 0) ? ({ const Value t221856 = get(K2_92680, NM(500), SITE(139243)); ({ const Value t221857[] = {X_92682}; invoke(t221856, NM(42), SITE(139244), t221857, uint32_t(1)); }); }) : ({ const Value t221858 = get(K2_92680, NM(104), SITE(139245)); ({ const Value t221859[] = {X_92682, get(q2_92681, NM(493), SITE(139246))}; invoke(t221858, NM(81), SITE(139247), t221859, uint32_t(2)); }); }));
}
// laid 121724
Value w15479(const Call& c) { (void)c;     Value f3_92821 = c[0]; 
return Value(function(w15480, "", 6, {f3_92821}, 2));
}
// chochin 122185
Value w15535(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93066 = c[0]; Value P15_93067 = c[1]; Value x_93068 = c[2]; Value y_93069 = c[3]; Value w_93070 = c[4]; Value h4_93071 = c[5]; Value t_93072 = c[6]; Value t222591 = c[7]; if (t222591.undef()) t222591 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_93073 = t222591; Value t222592 = c[8]; if (t222592.undef()) t222592 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink2_93074 = t222592; Value t222593 = c[9]; if (t222593.undef()) t222593 = Value(1.0); Value on14_93075 = t222593; 
double n3_93076 = (num(({ const Value t222594[] = {K2_93066}; call(G.eve3_3916, undefined, t222594, uint32_t(1)); })) * num(on14_93075));
if ((n3_93076 > 0.02)) {
(void)({ const Value t222595[] = {K2_93066, ({ const Value t222596 = P15_93067; ({ const Value t222597[] = {x_93068}; invoke(t222596, NM(477), SITE(139654), t222597, uint32_t(1)); }); }), ({ const Value t222598 = P15_93067; ({ const Value t222599[] = {y_93069}; invoke(t222598, NM(560), SITE(139655), t222599, uint32_t(1)); }); }), Value(((Jmax(num(w_93070), num(h4_93071)) * 1.5) * num(get(P15_93067, NM(302), SITE(139656))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_93076))}; call(G.glow3_3187, undefined, t222595, uint32_t(6)); });
}
const Value t222600 = K2_93066; needObject(t222600); Value c2_93077 = get(t222600, NM(186), SITE(139657));
(void)({ const Value t222601 = c2_93077; invoke(t222601, NM(119), SITE(139658), nullptr, uint32_t(0)); });
(void)({ const Value t222602 = c2_93077; ({ const Value t222603[] = {({ const Value t222604 = P15_93067; ({ const Value t222605[] = {x_93068}; invoke(t222604, NM(477), SITE(139659), t222605, uint32_t(1)); }); }), ({ const Value t222606 = P15_93067; ({ const Value t222607[] = {y_93069}; invoke(t222606, NM(560), SITE(139660), t222607, uint32_t(1)); }); }), Value(({ double t222608 = (num(w_93070) / 2.0); (t222608 * num(get(P15_93067, NM(302), SITE(139661)))); })), Value(({ double t222609 = (num(h4_93071) / 2.0); (t222609 * num(get(P15_93067, NM(302), SITE(139662)))); })), Value(0.0), Value(0.0), Value(G.TAU54_3895)}; invoke(t222602, NM(324), SITE(139663), t222603, uint32_t(7)); }); });
(void)({ const Value t222613 = ({ const Value t222610[] = {K2_93066, ({ const Value t222611 = K2_93066; ({ const Value t222612[] = {q2_93073, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_93076))}; invoke(t222611, NM(556), SITE(139664), t222612, uint32_t(3)); }); }), on14_93075}; call(G.lit6_3918, undefined, t222610, uint32_t(3)); }); set(c2_93077, NM(27), t222613, SITE(139665)); t222613; });
(void)({ const Value t222614 = c2_93077; invoke(t222614, NM(204), SITE(139666), nullptr, uint32_t(0)); });
if (((num(w_93070) * num(get(P15_93067, NM(302), SITE(139667)))) > 5.0)) {
{
(void)({ const Value t222616 = ({ const Value t222615[] = {K2_93066, Value(0.3)}; call(G.shade9_3924, undefined, t222615, uint32_t(2)); }); set(c2_93077, NM(289), t222616, SITE(139668)); t222616; });
(void)({ const Value t222617 = c2_93077; invoke(t222617, NM(291), SITE(139669), nullptr, uint32_t(0)); });
}
}
if (((num(h4_93071) * num(get(P15_93067, NM(302), SITE(139670)))) > 12.0)) {
(void)({ const Value t222618 = P15_93067; ({ const Value t222619[] = {({ const Value t222620 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t222621[] = {Value(function(w15536, "", 1, {x_93068, w_93070, y_93069, h4_93071}, 2))}; invoke(t222620, NM(16), SITE(139671), t222621, uint32_t(1)); }); }), ({ const Value t222622[] = {K2_93066, Value(0.16)}; call(G.shade9_3924, undefined, t222622, uint32_t(2)); }), Value(0.6)}; invoke(t222618, NM(210), SITE(139672), t222619, uint32_t(3)); }); });
}
for (Walk t222623(listed({Value((-1.0)), Value(1.0)})); t222623.next();) { Value d_93079 = t222623.now();
(void)({ const Value t222624 = P15_93067; ({ const Value t222625[] = {Value((num(x_93068) - (num(w_93070) * 0.3))), Value(({ Value t222626 = add(y_93069, Value(((num(d_93079) * num(h4_93071)) * 0.48))); (num(t222626) - (num(h4_93071) * 0.04)); })), Value((num(w_93070) * 0.6)), Value((num(h4_93071) * 0.08)), ({ const Value t222628 = ({ const Value t222627[] = {K2_93066}; call(G.near6_3183, undefined, t222627, uint32_t(1)); }); ({ const Value t222629[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t222628, undefined, t222629, uint32_t(1)); }); }), Value(false)}; invoke(t222624, NM(476), SITE(139673), t222625, uint32_t(6)); }); });
}
if (truthy(t_93072)) {
(void)({ const Value t222630[] = {K2_93066, P15_93067, t_93072, x_93068, add(add(y_93069, Value(((num(lengthOf(({ Arr* t222631 = array(1); spread(t222631, t_93072); Value{t222631}; }), SITE(139674))) * num(h4_93071)) * 0.13))), Value(0.02)), Value((num(h4_93071) * 0.24)), ({ const Value t222632 = K2_93066; ({ const Value t222633[] = {ink2_93074, Value(0.92)}; invoke(t222632, NM(555), SITE(139675), t222633, uint32_t(2)); }); })}; call(G.down2_3915, undefined, t222630, uint32_t(7)); });
}
return undefined;
}
// function 122346
Value w15561(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_93222 = c.fn->held_()[0]; const Value b_93223 = c.fn->held_()[1]; const Value k_93221 = c.fn->held_()[2];  Value set__93224 = c[0]; Value h4_93225 = c[1]; Value all6_93226 = c[2]; 
(void)(G.POOL3_3950 = all6_93226);
(void)({ Value t222826 = G.HELD_3949; ({ const Value t222825 = listed({({ const Value t222822[] = {Value(6.0), ({ const Value t222823[] = {a2_93222}; call(G.mid3_3216, undefined, t222823, uint32_t(1)); })}; call(set__93224, undefined, t222822, uint32_t(2)); }), ({ const Value t222824[] = {Value(6.0), b_93223}; call(set__93224, undefined, t222824, uint32_t(2)); })}); put(t222826, k_93221, t222825); t222825; }); });
return element(element(G.HELD_3949, k_93221), 0.0);
}
// honestystall 126437
Value w15782(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94604 = c[0]; Value q2_94605 = c[1]; Value T6_94606 = c[2]; 
Value P15_94607 = ({ const Value t226192[] = {K2_94604, T6_94606}; call(G.at11_4063, undefined, t226192, uint32_t(2)); }); Value f3_94608 = ({ const Value t226193[] = {K2_94604}; call(G.near6_3183, undefined, t226193, uint32_t(1)); }); Value d_94609 = ({ const Value t226194[] = {K2_94604}; call(G.dayOf2_3904, undefined, t226194, uint32_t(1)); }); Value G23_94610 = ((less(d_94609, Value(100.0), 0) || less(d_94609, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_94609, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t226195 = T6_94606; ({ const Value t226196[] = {get(T6_94606, NM(7), SITE(141437)), get(T6_94606, NM(8), SITE(141438)), Value(1.4)}; invoke(t226195, NM(239), SITE(141439), t226196, uint32_t(3)); }); });
(void)({ const Value t226197 = P15_94607; ({ const Value t226198[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t226199[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94608, undefined, t226199, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_94607, NM(302), SITE(141440))))))}; invoke(t226197, NM(210), SITE(141441), t226198, uint32_t(3)); }); });
for (Walk t226200(listed({Value(0.5), Value(1.05)})); t226200.next();) { Value y_94611 = t226200.now();
{
(void)({ const Value t226201 = P15_94607; ({ const Value t226202[] = {Value((-1.3)), y_94611, Value(2.6), Value(0.07), ({ const Value t226203[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_94608, undefined, t226203, uint32_t(1)); })}; invoke(t226201, NM(476), SITE(141442), t226202, uint32_t(5)); }); });
{ double e_94612 = 0.0;
for (; (e_94612 < 8.0); (e_94612 = (e_94612 + 1.0))) {
(void)({ const Value t226205 = P15_94607; ({ const Value t226206[] = {({ const Value t226207[] = {({ Value t226208 = get(q2_94605, NM(495), SITE(141443)); add(t226208, Value(e_94612)); }), Value(((-1.1) + (e_94612 * 0.32))), add(y_94611, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_3199, undefined, t226207, uint32_t(7)); }), ({ const Value t226209[] = {element(G23_94610, Jmod(({ double t226210 = e_94612; (t226210 + (less(y_94611, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_94608, undefined, t226209, uint32_t(1)); }), Value(false)}; invoke(t226205, NM(562), SITE(141444), t226206, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t226211 = P15_94607; ({ const Value t226212[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t226213[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_94608, undefined, t226213, uint32_t(1)); })}; invoke(t226211, NM(562), SITE(141445), t226212, uint32_t(2)); }); });
(void)({ const Value t226214 = P15_94607; ({ const Value t226215[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t226216[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_94608, undefined, t226216, uint32_t(1)); })}; invoke(t226214, NM(476), SITE(141446), t226215, uint32_t(5)); }); });
(void)({ const Value t226217 = P15_94607; ({ const Value t226218[] = {TX(13733), Value(0.0), Value(1.51), Value(0.2), ({ const Value t226219[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_94608, undefined, t226219, uint32_t(1)); })}; invoke(t226217, NM(39), SITE(141447), t226218, uint32_t(5)); }); });
(void)({ const Value t226220 = P15_94607; ({ const Value t226221[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t226222[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_94608, undefined, t226222, uint32_t(1)); })}; invoke(t226220, NM(476), SITE(141448), t226221, uint32_t(5)); }); });
return undefined;
}
// function 126789
Value w15822(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94887 = c.fn->held_()[0]; const Value q2_94888 = c.fn->held_()[1]; const Value T6_94889 = c.fn->held_()[2];  Value X_94890 = c[0]; Value d_94891 = c[1]; Value u_94892 = c[2]; 
(void)({ const Value t227002 = K2_94887; ({ const Value t227003[] = {X_94890, get(q2_94888, NM(493), SITE(141923)), ({ Obj* t227004 = object(8); copyInto(t227004, ({ const Value t227005 = K2_94887; ({ const Value t227006[] = {get(q2_94888, NM(495), SITE(141924))}; invoke(t227005, NM(631), SITE(141925), t227006, uint32_t(1)); }); })); t227004->put(NM(460), ({ Value t227007 = listed({TX(13766), TX(13767), TX(13768)}); element(t227007, double(i32(Jmod(num(get(q2_94888, NM(495), SITE(141926))), 3.0)) | i32(0.0))); })); t227004->put(NM(258), TX(2166)); t227004->put(NM(297), Value(1.0)); t227004->put(NM(469), ({ Value t227008 = listed({TX(13766), TX(13767), TX(13768)}); element(t227008, double(i32(Jmod(num(get(q2_94888, NM(495), SITE(141927))), 3.0)) | i32(0.0))); })); t227004->put(NM(361), TX(501)); t227004->put(NM(496), ({ const Value t227009[] = {u_94892}; call(G.step3_4068, undefined, t227009, uint32_t(1)); })); t227004->put(NM(370), d_94891); Value{t227004}; })}; invoke(t227002, NM(505), SITE(141928), t227003, uint32_t(3)); }); });
Value P15_94893 = ({ const Value t227010[] = {K2_94887, ({ const Value t227011 = K2_94887; ({ const Value t227012[] = {X_94890, get(q2_94888, NM(493), SITE(141929))}; invoke(t227011, NM(592), SITE(141930), t227012, uint32_t(2)); }); }), ({ const Value t227013 = K2_94887; ({ const Value t227014[] = {({ const Value t227015 = get(K2_94887, NM(500), SITE(141931)); ({ const Value t227016[] = {X_94890}; invoke(t227015, NM(42), SITE(141932), t227016, uint32_t(1)); }); }), get(q2_94888, NM(493), SITE(141933))}; invoke(t227013, NM(593), SITE(141934), t227014, uint32_t(2)); }); }), get(T6_94889, NM(302), SITE(141935)), get(T6_94889, NM(190), SITE(141936)), d_94891}; call(G.pen6_3907, undefined, t227010, uint32_t(6)); }); Value f3_94894 = ({ const Value t227017[] = {K2_94887}; call(G.near6_3183, undefined, t227017, uint32_t(1)); });
(void)({ const Value t227018 = P15_94893; ({ const Value t227019[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t227020[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_94894, undefined, t227020, uint32_t(1)); }), Value(1.4)}; invoke(t227018, NM(210), SITE(141937), t227019, uint32_t(3)); }); });
{ double e_94895 = 0.0;
for (; (e_94895 < 3.0); (e_94895 = (e_94895 + 1.0))) {
(void)({ const Value t227022 = P15_94893; ({ const Value t227023[] = {Value(0.56), Value((0.2 + (e_94895 * 0.36))), Value((0.66 - (0.1 * double(i32(e_94895) & i32(1.0))))), Value(0.34), ({ const Value t227024[] = {({ const Value t227025[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t227026[] = {get(q2_94888, NM(495), SITE(141938)), Value(e_94895)}; call(G.hash_268, undefined, t227026, uint32_t(2)); })}; call(G.rgb9_3911, undefined, t227025, uint32_t(3)); })}; call(f3_94894, undefined, t227024, uint32_t(1)); })}; invoke(t227022, NM(476), SITE(141939), t227023, uint32_t(5)); }); });
} }
(void)({ const Value t227027 = P15_94893; ({ const Value t227028[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t227029[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94894, undefined, t227029, uint32_t(1)); }), Value(false)}; invoke(t227027, NM(349), SITE(141940), t227028, uint32_t(5)); }); });
(void)({ const Value t227030 = P15_94893; ({ const Value t227031[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t227032[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94894, undefined, t227032, uint32_t(1)); }), Value(false)}; invoke(t227030, NM(349), SITE(141941), t227031, uint32_t(5)); }); });
return undefined;
}
// jogger 126932
Value w15836(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94982 = c[0]; Value q2_94983 = c[1]; Value T6_94984 = c[2]; 
(void)({ const Value t227358[] = {K2_94982, get(q2_94983, NM(103), SITE(142129)), get(q2_94983, NM(493), SITE(142130)), get(q2_94983, NM(495), SITE(142131)), Value(80.0), Value(2.9), Value(object()), Value(function(w15837, "", 3, {K2_94982, q2_94983}, 2))}; call(G.goes_4028, undefined, t227358, uint32_t(8)); });
return undefined;
}
// steamvent 127226
Value w15871(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95208 = c[0]; Value q2_95209 = c[1]; Value T6_95210 = c[2]; 
Value P15_95211 = ({ const Value t227976[] = {K2_95208, T6_95210}; call(G.at11_4063, undefined, t227976, uint32_t(2)); }); Value f3_95212 = ({ const Value t227977[] = {K2_95208}; call(G.near6_3183, undefined, t227977, uint32_t(1)); });
(void)({ const Value t227978 = T6_95210; ({ const Value t227979[] = {get(T6_95210, NM(7), SITE(142469)), get(T6_95210, NM(8), SITE(142470)), Value(0.8)}; invoke(t227978, NM(239), SITE(142471), t227979, uint32_t(3)); }); });
(void)({ const Value t227980 = P15_95211; ({ const Value t227981[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t227982[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_95212, undefined, t227982, uint32_t(1)); })}; invoke(t227980, NM(476), SITE(142472), t227981, uint32_t(5)); }); });
(void)({ const Value t227983 = P15_95211; ({ const Value t227984[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t227985[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_95212, undefined, t227985, uint32_t(1)); }), Value(2.2)}; invoke(t227983, NM(210), SITE(142473), t227984, uint32_t(3)); }); });
{ double e_95213 = 0.0;
for (; (e_95213 < 3.0); (e_95213 = (e_95213 + 1.0))) {
(void)({ const Value t227987 = P15_95211; ({ const Value t227988[] = {Value(((-0.6) + (e_95213 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t227989[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_95212, undefined, t227989, uint32_t(1)); }), Value(false)}; invoke(t227987, NM(476), SITE(142474), t227988, uint32_t(6)); }); });
} }
(void)({ const Value t227990[] = {K2_95208, P15_95211, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_95209, NM(495), SITE(142475))}; call(G.steam_3965, undefined, t227990, uint32_t(8)); });
return undefined;
}
// stopsign 127307
Value w15881(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95269 = c[0]; Value q2_95270 = c[1]; Value T6_95271 = c[2]; 
Value P15_95272 = ({ const Value t228153[] = {K2_95269, T6_95271}; call(G.at11_4063, undefined, t228153, uint32_t(2)); }); Value f3_95273 = ({ const Value t228154[] = {K2_95269}; call(G.near6_3183, undefined, t228154, uint32_t(1)); });
(void)({ const Value t228155[] = {K2_95269, P15_95272, Value(0.0), Value(2.7)}; call(G.mast3_4072, undefined, t228155, uint32_t(4)); });
(void)({ const Value t228156 = P15_95272; ({ const Value t228157[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t228158[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_95273, undefined, t228158, uint32_t(1)); })}; invoke(t228156, NM(562), SITE(142573), t228157, uint32_t(2)); }); });
(void)({ const Value t228159 = P15_95272; ({ const Value t228160[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t228161[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95273, undefined, t228161, uint32_t(1)); }), Value(1.0)}; invoke(t228159, NM(210), SITE(142574), t228160, uint32_t(3)); }); });
(void)({ const Value t228162 = P15_95272; ({ const Value t228163[] = {TX(13812), Value(0.0), Value(2.62), Value(0.19), ({ const Value t228164[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95273, undefined, t228164, uint32_t(1)); })}; invoke(t228162, NM(39), SITE(142575), t228163, uint32_t(5)); }); });
if (less(({ const Value t228165 = T6_95271; ({ const Value t228166[] = {Value(1.0)}; invoke(t228165, NM(61), SITE(142576), t228166, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t228167[] = {K2_95269, P15_95272, Value(0.0), Value(1.5), Value(0.36), Value(function(w15882, "", 0, {P15_95272, f3_95273}, 2))}; call(G.diamond_4073, undefined, t228167, uint32_t(6)); });
}
return undefined;
}
// S_2 129932
Value w16083(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96081 = c[0]; Value K2_96082 = c[1]; 
return ({ const Value t229618 = K2_96082; Value t229617 = get(t229618, NM(846), SITE(143585)); if (t229617.none()) { t229617 = ({ const Value t229619 = sc_96081; ({ const Value t229620[] = {({ const Value t229621[] = {({ const Value t229622[] = {get(K2_96082, NM(186), SITE(143587)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K2_96082, NM(1409), SITE(143588))}; call(G.mixc7_4202, undefined, t229622, uint32_t(3)); }), Value(({ Value t229625 = get(K2_96082, NM(259), SITE(143589)); (num(t229625) * (1.0 - (0.12 * num(({ const Value t229623[] = {({ Value t229624 = get(K2_96082, NM(334), SITE(143590)); add(t229624, get(K2_96082, NM(1409), SITE(143591))); }), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t229623, uint32_t(3)); }))))); }))}; call(G.dim6_4203, undefined, t229621, uint32_t(2)); })}; invoke(t229619, NM(584), SITE(143592), t229620, uint32_t(1)); }); }); set(t229618, NM(846), t229617, SITE(143586)); } t229617; });
}
// p 131900
Value f16225(double q2_96977) { 
return listed({Value((1.5 * std::cos((((q2_96977 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_96977 * M_PI) / 5.0) - 0.5)))))});
}
// wheels 132888
Value w16261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_97134 = c[0]; Value d_97135 = c[1]; Value r4_97136 = c[2]; 
for (Walk t230996(l_97134); t230996.next();) { Value X_97137 = t230996.now();
{
(void)({ const Value t230997 = self; ({ const Value t230998[] = {X_97137, r4_97136, r4_97136, d_97135, get(G.C2_4380, NM(979), SITE(144363))}; invoke(t230997, NM(349), SITE(144364), t230998, uint32_t(5)); }); });
(void)({ const Value t230999 = self; ({ const Value t231000[] = {X_97137, r4_97136, Value((num(r4_97136) * 0.52)), Value((num(d_97135) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t230999, NM(349), SITE(144365), t231000, uint32_t(5)); }); });
}
}
return undefined;
}
// function 133100
Value w16285(const Call& c) { (void)c;   const Value X_97298 = c.fn->held_()[0]; const double u_97301 = num(c.fn->held_()[1]); const Value d_97299 = c.fn->held_()[2]; const double v_97302 = num(c.fn->held_()[3]);  const Value t231366 = listOf(c[0]); Value x_97305 = element(t231366, 0.0); Value y_97306 = element(t231366, 1.0); Value e_97307 = element(t231366, 2.0); 
return listed({Value(({ Value t231367 = add(X_97298, Value(((num(x_97305) - num(X_97298)) * u_97301))); (num(t231367) - ((num(e_97307) - num(d_97299)) * v_97302)); })), y_97306, ({ Value t231368 = add(d_97299, Value(((num(x_97305) - num(X_97298)) * v_97302))); add(t231368, Value(((num(e_97307) - num(d_97299)) * u_97301))); })});
}
// seamOn 134983
Value w16412(const Call& c) { (void)c;     Value f3_98123 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_98123)))));
}
// fix 135862
Value w16466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_98310 = c[0]; Value pick7_98311 = c[1]; 
Value q2_98312 = ({ const Value t233987 = get(self, NM(1740), SITE(145895)); ({ const Value t233988[] = {add(add(TX(2592), name_98310), pick7_98311)}; invoke(t233987, NM(75), SITE(145896), t233988, uint32_t(1)); }); });
if (truthy(({ const Value t233989 = q2_98312; !truthy(t233989) ? t233989 : Value(!truthy(get(q2_98312, NM(1332), SITE(145897)))); }))) {
{
(void)({ const bool t233990 = true; set(q2_98312, NM(1332), Value(t233990), SITE(145898)); t233990; });
(void)({ const double t233992 = ({ const double t233991 = (num(get(self, NM(62), SITE(145899))) / 0.97); set(q2_98312, NM(140), Value(t233991), SITE(145900)); t233991; }); set(q2_98312, NM(4), Value(t233992), SITE(145901)); t233992; });
}
}
return q2_98312;
}
// function 136246
Value w16536(const Call& c) { (void)c;     Value f3_98702 = c[0]; 
return Value(((-num(get(f3_98702, NM(1070), SITE(146400)))) - 0.5));
}
// function 136522
Value w16601(const Call& c) { Globals& G = *now_; (void)c;   const Value d_99041 = c.fn->held_()[0];  Value side8_99084 = c[0]; Value s2_99085 = c[1]; Value z_99086 = c[2]; 
double h4_99087 = f16599(s2_99085, d_99041); Value c2_99088 = (less(side8_99084, Value(0.0), 0) ? get(d_99041, NM(1750), SITE(146651)) : Value((63.7 - num(get(d_99041, NM(1750), SITE(146652))))));
return ({ const Value t235259[] = {z_99086, Value((num(c2_99088) - h4_99087)), add(c2_99088, Value(h4_99087))}; call(G.clamp4_264, undefined, t235259, uint32_t(3)); });
}
// stale 136861
Value w16707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_99583 = c[0]; 
return Value((std::fabs(({ Value t235831 = ({ const Value t235827 = get(i_99583, NM(126), SITE(147060)); !t235827.none() ? t235827 : Value(0.0); }); (num(t235831) - num(({ const Value t235830 = ({ const Value t235828 = self; ({ const Value t235829[] = {get(i_99583, NM(477), SITE(147061))}; invoke(t235828, NM(3447), SITE(147062), t235829, uint32_t(1)); }); }); !t235830.none() ? t235830 : Value(0.0); }))); })) > 0.05));
}
// boards 138648
Value w16817(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards10_4625;
}
// water 141521
Value w16986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100759 = c[0]; Value z_100760 = c[1]; Value h4_100761 = c[2]; Value t238230 = c[3]; if (t238230.undef()) t238230 = Value(false); Value true__100762 = t238230; 
Value w_100763 = get(self, NM(4), SITE(148994)); Value l_100764 = get(self, NM(104), SITE(148995)); const Value t238233 = listOf(({ const Value t238231 = w_100763; ({ const Value t238232[] = {X_100759}; invoke(t238231, NM(684), SITE(148996), t238232, uint32_t(1)); }); })); Value a2_100765 = element(t238233, 0.0); Value b_100766 = element(t238233, 1.0); Value t_100767 = element(t238233, 2.0); Value A3_100768 = element(get(l_100764, NM(646), SITE(148997)), a2_100765); Value B14_100769 = element(get(l_100764, NM(646), SITE(148998)), b_100766); Value rv_100770 = ({ const Value t238234 = get(A3_100768, NM(701), SITE(148999)); truthy(t238234) ? t238234 : get(B14_100769, NM(701), SITE(149000)); });
if (truthy(({ const Value t238235 = rv_100770; !truthy(t238235) ? t238235 : Value(less(h4_100761, get(rv_100770, NM(702), SITE(149001)), 0)); }))) {
return get(rv_100770, NM(702), SITE(149002));
}
if ((less(h4_100761, Value(0.2), 0) && less(({ const Value t238236 = l_100764; ({ const Value t238237[] = {X_100759, z_100760, listed({a2_100765, b_100766, t_100767})}; invoke(t238236, NM(3270), SITE(149003), t238237, uint32_t(3)); }); }), Value(0.4), 1))) {
return Value(0.0);
}
if (truthy(({ const bool t238243 = less(z_100760, Value(45.0), 1); !t238243 ? Value(t238243) : ({ Value t238239; t238239 = ({ const Value t238240 = get(l_100764, NM(615), SITE(149004)); const Value t238241 = get(t238240, NM(754), SITE(149005)); if (t238241.none()) goto L238238; ({ const Value t238242[] = {X_100759, z_100760}; call(t238241, t238240, t238242, uint32_t(2)); }); }); L238238: t238239; }); }))) {
return (truthy(true__100762) ? ({ const Value t238244 = get(l_100764, NM(615), SITE(149006)); ({ const Value t238245[] = {X_100759, z_100760}; invoke(t238244, NM(81), SITE(149007), t238245, uint32_t(2)); }); }) : h4_100761);
}
return null;
}
// function 141963
Value w17069(const Call& c) { (void)c;   const Value X2_101187 = c.fn->held_()[0]; const Value r4_101188 = c.fn->held_()[1];  Value q2_101191 = c[0]; 
return Value((less(X2_101187, Value((num(get(q2_101191, NM(103), SITE(149848))) - num(r4_101188))), 1) && less(X2_101187, add(get(q2_101191, NM(101), SITE(149849)), r4_101188), 0)));
}
// open11 141989
Value f17078(Value p_101210, Value off3_100944) { 
return ({ const Value t239192 = off3_100944; ({ const Value t239193[] = {Value(function(w17079, "", 1, {p_101210}, 2))}; invoke(t239192, NM(73), SITE(149867), t239193, uint32_t(1)); }); });
}
// function 141989
Value w17079(const Call& c) { Globals& G = *now_; (void)c;   const Value p_101210 = c.fn->held_()[0];  Value i_101211 = c[0]; 
double d_101212 = std::fabs(({ Value t239194 = get(p_101210, NM(103), SITE(149868)); (num(t239194) - num(get(i_101211, NM(103), SITE(149869)))); }));
return Value((((d_101212 > 103.0) && less(Value(d_101212), add(get(G.STOP_1480, NM(123), SITE(149870)), Value(20.0)), 0)) && ({ double t239197 = (({ Value t239196 = ({ const Value t239195[] = {Value(d_101212)}; call(G.slip_1485, undefined, t239195, uint32_t(1)); }); (num(t239196) * num(get(G.YARD_2012, NM(794), SITE(149871)))); }) - 1.75); less(Value(t239197), add(get(p_101210, NM(1072), SITE(149872)), Value(1.0)), 0); })));
}
// function 142324
Value w17146(const Call& c) { (void)c;   Box* X_101529 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_101531 = c[0]; 
return ({ const Value t239895 = ({ const Value t239893 = get(q2_101531, NM(1138), SITE(150430)); !truthy(t239893) ? t239893 : Value(({ Value t239892 = add(X_101529->v, Value(2.6)); less(t239892, get(q2_101531, NM(60), SITE(150431)), 1); })); }); !truthy(t239895) ? t239895 : Value(({ double t239894 = (num(X_101529->v) - 0.9); less(Value(t239894), get(q2_101531, NM(129), SITE(150432)), 0); })); });
}
// e 142373
Value f17151(Value p_101578, Value side8_101490) { 
return (less(side8_101490, Value(0.0), 0) ? get(p_101578, NM(1070), SITE(150445)) : get(p_101578, NM(1072), SITE(150446)));
}
// function 142456
Value w17165(const Call& c) { (void)c;     Value q2_101674 = c[0]; 
return ({ const Value t240078 = get(q2_101674, NM(1113), SITE(150603)); truthy(t240078) ? t240078 : Value(0.0); });
}
// function 143167
Value w17256(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_102351 = c.fn->held_()[0]; const Value sg_102380 = c.fn->held_()[1]; const Value out10_102352 = c.fn->held_()[2]; const Value off3_102358 = c.fn->held_()[3];  Value m3_102383 = c[0]; Value b_102384 = c[1]; 
Value p_102385 = ({ const Value t241525 = self; ({ const Value t241526[] = {Value(({ Value t241527 = add(get(i_102351, NM(477), SITE(152206)), Value(25.0)); (num(t241527) - (num(sg_102380) * num(m3_102383))); })), out10_102352}; invoke(t241525, NM(178), SITE(152207), t241526, uint32_t(2)); }); }); Value o_102386 = ({ const Value t241528[] = {p_102385, ({ Value t241529 = f17253(p_102385, i_102351, off3_102358); add(t241529, Value((num(sg_102380) * num(b_102384)))); })}; call(G.lay3_4159, undefined, t241528, uint32_t(2)); });
return listed({({ Value t241530 = get(p_102385, NM(7), SITE(152208)); add(t241530, element(o_102386, 0.0)); }), Value(({ Value t241531 = get(p_102385, NM(542), SITE(152209)); (num(t241531) - num(get(out10_102352, NM(8), SITE(152210)))); })), ({ Value t241532 = get(p_102385, NM(493), SITE(152211)); add(t241532, element(o_102386, 1.0)); })});
}
// function 143235
Value w17264(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102445 = c[0]; 
return (truthy(({ const Value t241595 = self; ({ const Value t241596[] = {k_102445}; invoke(t241595, NM(2112), SITE(152260), t241596, uint32_t(1)); }); })) ? ({ const Value t241591 = self; ({ const Value t241592[] = {k_102445, Value(G.PIECE_4680), Value(10.0), ({ const Value t241593 = self; ({ const Value t241594[] = {k_102445}; invoke(t241593, NM(3487), SITE(152258), t241594, uint32_t(1)); }); }), Value(true)}; invoke(t241591, NM(3527), SITE(152259), t241592, uint32_t(5)); }); }) : null);
}
// constructor 143343
Value w17277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102486 = c[0]; Value world_102487 = c[1]; 
(void)({ const Value t241776 = gl_102486; set(self, NM(522), t241776, SITE(152457)); t241776; });
(void)({ const Value t241777 = world_102487; set(self, NM(4), t241777, SITE(152458)); t241777; });
(void)({ const Value t241782 = ({ const Value t241780 = ({ const Value t241778 = global(NM(5), SITE(152459)); ({ const Value t241779[] = {TX(19)}; invoke(t241778, NM(41), SITE(152460), t241779, uint32_t(1)); }); }); ({ const Value t241781[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t241780, NM(43), SITE(152461), t241781, uint32_t(2)); }); }); set(self, NM(186), t241782, SITE(152462)); t241782; });
(void)({ const Value t241783 = Value(array()); set(self, NM(152), t241783, SITE(152463)); t241783; });
(void)({ const double t241784 = 0.0; set(self, NM(2226), Value(t241784), SITE(152464)); t241784; });
return self;
}
// sub2 145218
Value w17360(const Call& c) { (void)c;     Value a2_102855 = c[0]; Value b_102856 = c[1]; 
return ({ const Value t242747 = a2_102855; ({ const Value t242748[] = {Value(function(w17361, "", 2, {b_102856}, 2))}; invoke(t242747, NM(16), SITE(153395), t242748, uint32_t(1)); }); });
}
// step 145871
Value w17469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243540 = c[0]; if (t243540.undef()) t243540 = Value(1200000.0); Value most2_103217 = t243540; Value t243541 = c[1]; if (t243541.undef()) t243541 = Value(6.0); Value made5_103218 = t243541; Value t243542 = c[2]; if (t243542.undef()) t243542 = Value(5.0); Value long4_103219 = t243542; 
Value gl_103220 = get(self, NM(522), SITE(154107));
if (truthy(get(self, NM(302), SITE(154108)))) {
(void)({ const Value t243545 = ({ const Value t243543 = get(self, NM(302), SITE(154109)); ({ const Value t243544[] = {made5_103218, Value(2.0)}; invoke(t243543, NM(681), SITE(154110), t243544, uint32_t(2)); }); }); set(self, NM(147), t243545, SITE(154111)); t243545; });
}
Value n3_103221 = Value(0.0); double i_103222 = 0.0; Value up6_103223 = Value(0.0);
Value t0_103224 = ({ const Value t243546 = global(NM(218), SITE(154112)); invoke(t243546, NM(219), SITE(154113), nullptr, uint32_t(0)); });
if (((less(most2_103217, Value(2000000.0), 0) && ((num(t0_103224) - num(({ const Value t243547 = get(self, NM(1336), SITE(154114)); truthy(t243547) ? t243547 : t0_103224; }))) > 22.0)) && less(lengthOf(get(self, NM(806), SITE(154115)), SITE(154116)), Value(240.0), 0))) {
(void)(most2_103217 = Value(Jmin(num(most2_103217), 400000.0)));
}
(void)({ const Value t243548 = t0_103224; set(self, NM(1336), t243548, SITE(154117)); t243548; });
{ for (; (({ double t243550 = i_103222; less(Value(t243550), lengthOf(get(self, NM(806), SITE(154118)), SITE(154119)), 0); }) && (({ Value t243551 = n3_103221; less(t243551, most2_103217, 0); }) && less(Value((num(({ const Value t243552 = global(NM(218), SITE(154120)); invoke(t243552, NM(219), SITE(154121), nullptr, uint32_t(0)); })) - num(t0_103224))), long4_103219, 0))); (i_103222 = (i_103222 + 1.0))) {
{
Value b_103225 = ({ const Value t243556 = ({ const Value t243553 = self; ({ const Value t243554[] = {({ Value t243555 = get(self, NM(806), SITE(154122)); element(t243555, i_103222); })}; invoke(t243553, NM(844), SITE(154123), t243554, uint32_t(1)); }); }); truthy(t243556) ? t243556 : Value(0.0); });
(void)(n3_103221 = add(n3_103221, b_103225));
if (truthy(get(({ Value t243557 = get(self, NM(806), SITE(154124)); element(t243557, i_103222); }), NM(145), SITE(154125)))) {
(void)(up6_103223 = add(up6_103223, b_103225));
}
}
} }
if (truthy(i_103222)) {
(void)({ const Value t243558 = get(self, NM(806), SITE(154126)); ({ const Value t243559[] = {Value(0.0), Value(i_103222)}; invoke(t243558, NM(526), SITE(154127), t243559, uint32_t(2)); }); });
}
while (truthy(({ const Value t243560 = lengthOf(get(self, NM(1768), SITE(154128)), SITE(154129)); !truthy(t243560) ? t243560 : Value((((num(t0_103224) - num(element(element(get(self, NM(1768), SITE(154130)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1768), SITE(154131)), SITE(154132)), Value(400.0), 1))); }))) {
{
const Value t243562 = listOf(({ const Value t243561 = get(self, NM(1768), SITE(154133)); invoke(t243561, NM(224), SITE(154134), nullptr, uint32_t(0)); })); Value w_103226 = element(t243562, 1.0); Value q2_103227 = element(t243562, 2.0);
if (equal(w_103226, TX(5044))) { (void)({ const Value t243563 = gl_103220; ({ const Value t243564[] = {q2_103227}; invoke(t243563, NM(735), SITE(154135), t243564, uint32_t(1)); }); });
 } else { (void)({ const Value t243565 = gl_103220; ({ const Value t243566[] = {q2_103227}; invoke(t243565, NM(1139), SITE(154136), t243566, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t243568 = ({ Value t243567 = n3_103221; less(t243567, up6_103223, 1); }); !t243568 ? Value(t243568) : get(self, NM(152), SITE(154137)); }))) {
(void)({ const Value t243569 = get(self, NM(152), SITE(154138)); ({ const Value t243570[] = {made(SHAPE(2387), {Value(({ Value t243571 = n3_103221; (num(t243571) - num(up6_103223)); }))})}; invoke(t243569, NM(2818), SITE(154139), t243570, uint32_t(1)); }); });
}
if (truthy(({ const Value t243572 = up6_103223; !truthy(t243572) ? t243572 : get(self, NM(145), SITE(154140)); }))) {
(void)({ const Value t243573 = get(self, NM(145), SITE(154141)); ({ const Value t243574[] = {made(SHAPE(2387), {up6_103223})}; invoke(t243573, NM(2818), SITE(154142), t243574, uint32_t(1)); }); });
}
return n3_103221;
}
// look 147328
Value w17587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103962 = c[0]; Value K2_103963 = c[1]; Value L5_103964 = c[2]; Value s2_103965 = c[3]; Value off3_103966 = c[4]; 
Value u_103967 = get(self, NM(3604), SITE(155569)); Value sun_103968 = get(get(K2_103963, NM(602), SITE(155570)), NM(575), SITE(155571)); double up6_103969 = std::sin(num(get(sun_103968, NM(605), SITE(155572)))); Value space2_103970 = ({ const Value t245311 = get(L5_103964, NM(1468), SITE(155573)); truthy(t245311) ? t245311 : Value(0.0); }); Value air_103971 = f428(get(K2_103963, NM(501), SITE(155574)), space2_103970); double k_103972 = (truthy(off3_103966) ? 0.0 : ({ double t245316 = ({ Value t245314 = ({ const Value t245312[] = {Value((0.46 + (0.14 * num(({ const Value t245313[] = {Value(up6_103969), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t245313, uint32_t(3)); }))))), Value(0.9), space2_103970}; call(G.mix3_265, undefined, t245312, uint32_t(3)); }); (num(t245314) * num(get(L5_103964, NM(585), SITE(155575)))); }); (t245316 * num(({ const Value t245315[] = {Value(up6_103969), Value(0.03), Value(0.14)}; call(G.ease_267, undefined, t245315, uint32_t(3)); }))); }));
(void)({ const bool t245317 = (k_103972 > 0.02); set(self, NM(220), Value(t245317), SITE(155576)); t245317; });
(void)({ const Value t245318 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_103967, NM(3602), t245318, SITE(155577)); t245318; });
if (!truthy(get(self, NM(220), SITE(155578)))) {
return undefined;
}
const Value t245319 = self; needObject(t245319); Value gl_103973 = get(t245319, NM(522), SITE(155579)); Value g_103974 = get(gl_103973, NM(127), SITE(155580)); double n3_103975 = ({ double t245320 = G.LONG7_4851; Jmin(t245320, (1.0 / std::tan(Jmax(0.02, num(get(sun_103968, NM(605), SITE(155581))))))); }); Value S44_103976 = listed({Value(((-std::sin(num(get(sun_103968, NM(608), SITE(155582))))) * n3_103975)), Value((std::cos(num(get(sun_103968, NM(608), SITE(155583)))) * n3_103975))}); Value e_103977 = get(A3_103962, NM(287), SITE(155584)); Value T6_103978 = get(A3_103962, NM(1561), SITE(155585)); Value W9_103979 = get(A3_103962, NM(4), SITE(155586));
(void)({ const Value t245321 = S44_103976; set(self, NM(846), t245321, SITE(155587)); t245321; });
Value soft9_103980 = get(gl_103973, NM(295), SITE(155588)); const Value t245322 = listOf((truthy(soft9_103980) ? G.SOFT5_4852 : G.HARD3_4853)); Value near14_103981 = element(t245322, 0.0); Value wide4_103982 = element(t245322, 1.0);
(void)({ const Value t245323 = listed({element(S44_103976, 0.0), element(S44_103976, 1.0), Value((k_103972 * num((truthy(soft9_103980) ? get(air_103971, NM(36), SITE(155589)) : Value(1.0))))), Value((truthy(soft9_103980) ? (num(get(air_103971, NM(452), SITE(155590))) * Jhypot(1.0, n3_103975)) : (truthy(space2_103970) ? 1.0 : 3.0)))}); set(u_103967, NM(3602), t245323, SITE(155591)); t245323; });
(void)({ Value t245325 = get(u_103967, NM(3603), SITE(155593)); ({ const Value t245324 = get(air_103971, NM(191), SITE(155592)); put(t245325, Value(2.0), t245324); t245324; }); });
if (!truthy(get(self, NM(60), SITE(155594)))) {
{
(void)({ const Value t245330 = (truthy(soft9_103980) ? ({ const Value t245326 = gl_103973; ({ const Value t245327[] = {get(near14_103981, NM(126), SITE(155595))}; invoke(t245326, NM(1063), SITE(155596), t245327, uint32_t(1)); }); }) : ({ const Value t245328 = gl_103973; ({ const Value t245329[] = {get(near14_103981, NM(126), SITE(155597))}; invoke(t245328, NM(718), SITE(155598), t245329, uint32_t(1)); }); })); set(self, NM(60), t245330, SITE(155599)); t245330; });
(void)({ const Value t245335 = (truthy(soft9_103980) ? ({ const Value t245331 = gl_103973; ({ const Value t245332[] = {get(wide4_103982, NM(126), SITE(155600))}; invoke(t245331, NM(1063), SITE(155601), t245332, uint32_t(1)); }); }) : ({ const Value t245333 = gl_103973; ({ const Value t245334[] = {get(wide4_103982, NM(126), SITE(155602))}; invoke(t245333, NM(718), SITE(155603), t245334, uint32_t(1)); }); })); set(self, NM(129), t245335, SITE(155604)); t245335; });
}
}
(void)({ const Value t245336 = g_103974; ({ const Value t245337[] = {get(g_103974, NM(1826), SITE(155605))}; invoke(t245336, NM(1984), SITE(155606), t245337, uint32_t(1)); }); });
(void)({ const Value t245338 = g_103974; ({ const Value t245339[] = {get(g_103974, NM(3591), SITE(155607))}; invoke(t245338, NM(1984), SITE(155608), t245339, uint32_t(1)); }); });
(void)({ const Value t245340 = g_103974; ({ const Value t245341[] = {get(g_103974, NM(3605), SITE(155609))}; invoke(t245340, NM(1984), SITE(155610), t245341, uint32_t(1)); }); });
(void)({ const Value t245342 = g_103974; ({ const Value t245343[] = {get(g_103974, NM(3541), SITE(155611))}; invoke(t245342, NM(1984), SITE(155612), t245343, uint32_t(1)); }); });
(void)({ const Value t245344 = g_103974; ({ const Value t245345[] = {get(g_103974, NM(3543), SITE(155613))}; invoke(t245344, NM(1827), SITE(155614), t245345, uint32_t(1)); }); });
(void)({ const Value t245346 = g_103974; ({ const Value t245347[] = {get(g_103974, NM(3606), SITE(155615))}; invoke(t245346, NM(3607), SITE(155616), t245347, uint32_t(1)); }); });
(void)({ const Value t245348 = g_103974; ({ const Value t245349[] = {Value(true)}; invoke(t245348, NM(1828), SITE(155617), t245349, uint32_t(1)); }); });
(void)({ const Value t245350 = g_103974; ({ const Value t245351[] = {Value(1.0)}; invoke(t245350, NM(3608), SITE(155618), t245351, uint32_t(1)); }); });
(void)({ const Value t245352 = g_103974; ({ const Value t245353[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t245352, NM(3609), SITE(155619), t245353, uint32_t(4)); }); });
double y02_103983 = (Jround((num(({ const Value t245354 = W9_103979; ({ const Value t245355[] = {s2_103965}; invoke(t245354, NM(42), SITE(155620), t245355, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t245356(listed({listed({get(self, NM(129), SITE(155621)), wide4_103982, TX(13969)}), listed({get(self, NM(60), SITE(155622)), near14_103981, TX(13970)})})); t245356.next();) { const Value t245357 = listOf(t245356.now()); Value t_103984 = element(t245357, 0.0); Value q2_103985 = element(t245357, 1.0); Value name_103986 = element(t245357, 2.0);
{
Value p_103987 = ({ const Value t245358 = T6_103978; ({ const Value t245359[] = {add(s2_103965, get(q2_103985, NM(682), SITE(155623))), Value(object())}; invoke(t245358, NM(81), SITE(155624), t245359, uint32_t(2)); }); }); double y_103988 = (num(get(p_103987, NM(8), SITE(155625))) - y02_103983); double cell3_103989 = ({ double t245361 = ({ Value t245360 = get(q2_103985, NM(111), SITE(155626)); (num(t245360) / num(get(q2_103985, NM(126), SITE(155627)))); }); (t245361 * (truthy(soft9_103980) ? 16.0 : 1.0)); }); double cx_103990 = (Jround((num(({ Value t245362 = get(p_103987, NM(7), SITE(155628)); add(t245362, Value((num(element(S44_103976, 0.0)) * y_103988))); })) / cell3_103989)) * cell3_103989); double cz_103991 = (Jround((num(({ Value t245363 = get(p_103987, NM(493), SITE(155629)); add(t245363, Value((num(element(S44_103976, 1.0)) * y_103988))); })) / cell3_103989)) * cell3_103989); Value box11_103992 = ({ const Value t245370 = listed({Value((({ double t245366 = (num(({ Value t245365 = element(e_103977, 0.0); add(t245365, Value(({ Value t245364 = element(S44_103976, 0.0); (num(t245364) * (num(element(e_103977, 1.0)) - y02_103983)); }))); })) - cx_103990); (t245366 / num(get(q2_103985, NM(111), SITE(155630)))); }) + 0.5)), Value((({ double t245369 = (num(({ Value t245368 = element(e_103977, 2.0); add(t245368, Value(({ Value t245367 = element(S44_103976, 1.0); (num(t245367) * (num(element(e_103977, 1.0)) - y02_103983)); }))); })) - cz_103991); (t245369 / num(get(q2_103985, NM(111), SITE(155631)))); }) + 0.5)), Value((1.0 / num(get(q2_103985, NM(111), SITE(155632))))), Value((num(element(e_103977, 1.0)) - y02_103983))}); put(u_103967, name_103986, t245370); t245370; });
(void)({ const Value t245371 = gl_103973; ({ const Value t245372[] = {t_103984, Value((equal(name_103986, TX(13970)) ? 6.0 : 7.0))}; invoke(t245371, NM(1132), SITE(155633), t245372, uint32_t(2)); }); });
(void)({ const Value t245373 = g_103974; ({ const Value t245374[] = {get(g_103974, NM(3610), SITE(155634)), null}; invoke(t245373, NM(3611), SITE(155635), t245374, uint32_t(2)); }); });
(void)({ const Value t245375 = g_103974; ({ const Value t245376[] = {get(g_103974, NM(3612), SITE(155636))}; invoke(t245375, NM(3613), SITE(155637), t245376, uint32_t(1)); }); });
(void)({ const Value t245377 = g_103974; ({ const Value t245378[] = {get(g_103974, NM(3538), SITE(155638)), get(t_103984, NM(116), SITE(155639))}; invoke(t245377, NM(3539), SITE(155640), t245378, uint32_t(2)); }); });
(void)({ const Value t245379 = g_103974; ({ const Value t245380[] = {Value(0.0), Value(0.0), get(q2_103985, NM(126), SITE(155641)), get(q2_103985, NM(126), SITE(155642))}; invoke(t245379, NM(3540), SITE(155643), t245380, uint32_t(4)); }); });
(void)({ const Value t245381 = g_103974; ({ const Value t245382[] = {Value(({ Value t245383 = get(g_103974, NM(3614), SITE(155644)); double(i32(num(t245383)) | i32(num((truthy(soft9_103980) ? get(g_103974, NM(3615), SITE(155645)) : Value(0.0))))); }))}; invoke(t245381, NM(530), SITE(155646), t245382, uint32_t(1)); }); });
(void)({ const double t245384 = (num(element(box11_103992, 3.0)) - y_103988); set(self, NM(433), Value(t245384), SITE(155647)); t245384; });
(void)({ Value t245386 = get(u_103967, NM(3603), SITE(155648)); ({ const double t245385 = y_103988; put(t245386, Value((equal(q2_103985, wide4_103982) ? 1.0 : 0.0)), Value(t245385)); t245385; }); });
(void)({ const Value t245387 = self; ({ const Value t245388[] = {A3_103962, s2_103965, box11_103992, Value((num(s2_103965) - 85.0)), add(({ Value t245389 = add(s2_103965, get(q2_103985, NM(682), SITE(155649))); add(t245389, Value((num(get(q2_103985, NM(111), SITE(155650))) * 0.5))); }), Value(30.0)), Value(equal(q2_103985, wide4_103982)), get(q2_103985, NM(162), SITE(155651))}; invoke(t245387, NM(292), SITE(155652), t245388, uint32_t(7)); }); });
if (truthy(soft9_103980)) {
(void)({ const Value t245390 = gl_103973; ({ const Value t245391[] = {t_103984}; invoke(t245390, NM(3397), SITE(155653), t245391, uint32_t(1)); }); });
}
}
}
(void)({ const Value t245392 = g_103974; ({ const Value t245393[] = {get(g_103974, NM(3538), SITE(155654)), null}; invoke(t245392, NM(3539), SITE(155655), t245393, uint32_t(2)); }); });
(void)({ const Value t245394 = g_103974; ({ const Value t245395[] = {null}; invoke(t245394, NM(3544), SITE(155656), t245395, uint32_t(1)); }); });
(void)({ const Value t245396 = gl_103973; ({ const Value t245397[] = {get(self, NM(60), SITE(155657)), Value(6.0)}; invoke(t245396, NM(1132), SITE(155658), t245397, uint32_t(2)); }); });
(void)({ const Value t245398 = gl_103973; ({ const Value t245399[] = {get(self, NM(129), SITE(155659)), Value(7.0)}; invoke(t245398, NM(1132), SITE(155660), t245399, uint32_t(2)); }); });
(void)({ const Value t245400 = g_103974; ({ const Value t245401[] = {get(g_103974, NM(3612), SITE(155661))}; invoke(t245400, NM(3613), SITE(155662), t245401, uint32_t(1)); }); });
return undefined;
}
// sure 147826
Value w17611(const Call& c) { Globals& G = *now_; (void)c;     Value o_104094 = c[0]; Value f3_104095 = c[1]; 
{ try {
return call(f3_104095, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t245702) { (void)t245702; Value e_104096 = t245702.v;
Value k_104097 = glue({get(o_104094, NM(152), SITE(155879))});
if (!truthy(({ const Value t245703 = G.told_4904; ({ const Value t245704[] = {k_104097}; invoke(t245703, NM(84), SITE(155880), t245704, uint32_t(1)); }); }))) {
{
(void)({ const Value t245705 = G.told_4904; ({ const Value t245706[] = {k_104097}; invoke(t245705, NM(307), SITE(155881), t245706, uint32_t(1)); }); });
(void)({ const Value t245707 = global(NM(2509), SITE(155882)); ({ const Value t245708[] = {TX(13978), k_104097, get(e_104096, NM(2830), SITE(155883))}; invoke(t245707, NM(32), SITE(155884), t245708, uint32_t(3)); }); });
}
}
return null;
} }
}
// function 148114
Value w17642(const Call& c) { (void)c;   Box* s2_104305 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_104305->v = Value(({ Value t246382 = s2_104305->v; double(i32(num(t246382)) ^ i32(double(int32_t(u32(num(s2_104305->v)) << (u32(13.0) & 31))))); })));
(void)(s2_104305->v = Value(({ Value t246383 = s2_104305->v; double(i32(num(t246383)) ^ i32(double(u32(num(s2_104305->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_104305->v = Value(({ Value t246384 = s2_104305->v; double(i32(num(t246384)) ^ i32(double(int32_t(u32(num(s2_104305->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_104305->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 148157
Value w17649(const Call& c) { Globals& G = *now_; (void)c;   const Value l_104330 = c.fn->held_()[0]; const Value q3_104349 = c.fn->held_()[1]; const Value L5_104317 = c.fn->held_()[2];  Value c2_104350 = c[0]; Value i_104351 = c[1]; 
return ({ const Value t246520 = l_104330; ({ const Value t246521[] = {listed({add(({ Value t246522 = element(get(q3_104349, NM(83), SITE(156694)), 0.0); add(t246522, (truthy(get(q3_104349, NM(780), SITE(156695))) ? TX(6146) : TX(199))); }), i_104351), Value(({ double t246524 = ({ Value t246523 = get(q3_104349, NM(126), SITE(156696)); (num(t246523) / num(lengthOf(get(q3_104349, NM(1392), SITE(156697)), SITE(156698)))); }); (t246524 / G.MOST17_4912); })), (truthy(get(q3_104349, NM(780), SITE(156701))) ? listed({Value(56.0), get(q3_104349, NM(227), SITE(156699)), Value(56.0)}) : listed({Value(56.0), get(q3_104349, NM(227), SITE(156700)), Value(56.0)})), Value((truthy(get(q3_104349, NM(780), SITE(156703))) ? (equal(get(q3_104349, NM(83), SITE(156702)), TX(1822)) ? 0.06 : 0.8) : 0.0)), Value(0.8), get(q3_104349, NM(111), SITE(156704)), Value((equal(get(q3_104349, NM(83), SITE(156705)), TX(1821)) ? (1.0 / 50.0) : (1.0 / 90.0))), ({ const Value t246525 = L5_104317; ({ const Value t246526[] = {c2_104350}; invoke(t246525, NM(193), SITE(156706), t246526, uint32_t(1)); }); }), Value((equal(get(q3_104349, NM(83), SITE(156707)), TX(1821)) ? 0.5 : 0.95)), Value((truthy(get(q3_104349, NM(780), SITE(156708))) ? 1.3 : 1.6)), Value((equal(get(q3_104349, NM(83), SITE(156709)), TX(1821)) ? 0.0 : 1.0)), q3_104349, ({ const Value t246527 = c2_104350; ({ const Value t246528[] = {Value(function(w17650, "", 1, {}, 2))}; invoke(t246527, NM(16), SITE(156710), t246528, uint32_t(1)); }); })})}; invoke(t246520, NM(2), SITE(156711), t246521, uint32_t(1)); }); });
}
// P15 148851
Value f17699(Value o_104583, Value L5_104575, double k__104576, Value S44_104577) { 
return ({ const Value t247000 = ({ const Value t246998 = L5_104575; ({ const Value t246999[] = {o_104583}; invoke(t246998, NM(193), SITE(157061), t246999, uint32_t(1)); }); }); ({ const Value t247001[] = {Value(function(w17700, "", 2, {Value(k__104576), S44_104577, o_104583}, 2))}; invoke(t247000, NM(16), SITE(157062), t247001, uint32_t(1)); }); });
}
// shine 148863
Value w17702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104591 = c[0]; Value r4_104592 = c[1]; Value c2_104593 = c[2]; Value a2_104594 = c[3]; 
Value e_104595 = get(self, NM(287), SITE(157063)); double x_104596 = ({ Value t247009 = element(p_104591, 0.0); (num(t247009) - num(element(e_104595, 0.0))); }); double y_104597 = ({ Value t247010 = element(p_104591, 1.0); (num(t247010) - num(element(e_104595, 1.0))); }); double z_104598 = ({ Value t247011 = element(p_104591, 2.0); (num(t247011) - num(element(e_104595, 2.0))); }); double k_104599 = (1.0 - Jmin(0.12, (0.9 / ({ const double t247012 = Jhypot({x_104596, y_104597, z_104598}); truthy(t247012) ? t247012 : 1.0; }))));
(void)({ const Value t247013 = self; ({ const Value t247014[] = {listed({add(element(e_104595, 0.0), Value((x_104596 * k_104599))), add(element(e_104595, 1.0), Value((y_104597 * k_104599))), add(element(e_104595, 2.0), Value((z_104598 * k_104599)))}), Value((num(r4_104592) * k_104599)), c2_104593, a2_104594}; invoke(t247013, NM(1044), SITE(157064), t247014, uint32_t(4)); }); });
return undefined;
}
// under_ 149662
Value w17779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_105093 = c[0]; Value K2_105094 = c[1]; Value x_105095 = c[2]; Value z_105096 = c[3]; 
Value d_105097 = ({ const Value t248644 = self; Value t248643 = get(t248644, NM(2435), SITE(158552)); if (!truthy(t248643)) { t248643 = ({ Arr* t248645 = array(2); spread(t248645, G.LAMPS_347); t248645->push(Value(0.0)); Value{t248645}; }); set(t248644, NM(2435), t248643, SITE(158553)); } t248643; }); Value t_105098 = ({ const Value t248648 = get(self, NM(606), SITE(158554)); !truthy(t248648) ? t248648 : get(({ const Value t248646 = get(self, NM(4), SITE(158555)); ({ const Value t248647[] = {s2_105093}; invoke(t248646, NM(480), SITE(158556), t248647, uint32_t(1)); }); }), NM(176), SITE(158557)); }); Value m3_105099 = ({ const Value t248650 = t_105098; !truthy(t248650) ? t248650 : ({ const Value t248649[] = {self}; call(G.gl2_4948, undefined, t248649, uint32_t(1)); }); });
if (truthy(m3_105099)) {
{
{ double i_105103 = 0.0;
for (; (i_105103 < 3.0); (i_105103 = (i_105103 + 1.0))) {
(void)({ double t248657 = i_105103; ({ const Value t248656 = ({ const Value t248652[] = {({ Value t248655 = ({ Value t248654 = ({ Value t248653 = element(m3_105099, i_105103); add(t248653, element(m3_105099, (4.0 + i_105103))); }); add(t248654, element(m3_105099, (8.0 + i_105103))); }); add(t248655, element(m3_105099, (12.0 + i_105103))); })}; call(G.clamp4_264, undefined, t248652, uint32_t(1)); }); put(d_105097, Value(t248657), t248656); t248656; }); });
} }
(void)({ const double t248661 = ({ Value t248660 = ({ const Value t248658[] = {Value((num(s2_105093) - num(get(t_105098, NM(103), SITE(158558))))), Value((-1.0)), Value(15.0)}; call(G.ease_267, undefined, t248658, uint32_t(3)); }); (num(t248660) * (1.0 - num(({ const Value t248659[] = {Value((num(s2_105093) - num(get(t_105098, NM(101), SITE(158559))))), Value((-15.0)), Value(1.0)}; call(G.ease_267, undefined, t248659, uint32_t(3)); })))); }); put(d_105097, Value(3.0), Value(t248661)); t248661; });
}
} else {
{
{ double i_105104 = 0.0;
for (; (i_105104 < 3.0); (i_105104 = (i_105104 + 1.0))) {
(void)({ double t248665 = i_105104; ({ const Value t248664 = ({ Value t248663 = G.LAMPS_347; element(t248663, i_105104); }); put(d_105097, Value(t248665), t248664); t248664; }); });
} }
(void)({ const double t248666 = f60(get(self, NM(4), SITE(158560)), s2_105093); put(d_105097, Value(3.0), Value(t248666)); t248666; });
}
}
if (truthy(({ Value t248668; t248668 = ({ const Value t248669 = get(get(self, NM(4), SITE(158561)), NM(1903), SITE(158562)); if (t248669.none()) goto L248667; get(t248669, NM(565), SITE(158563)); }); L248667: t248668; }))) {
{
{ double i_105105 = 0.0;
for (; (i_105105 < 3.0); (i_105105 = (i_105105 + 1.0))) {
(void)({ double t248673 = i_105105; ({ const Value t248672 = ({ Value t248671 = G.LEVEL8_4946; element(t248671, i_105105); }); put(d_105097, Value(t248673), t248672); t248672; }); });
} }
(void)({ const double t248674 = 1.0; put(d_105097, Value(3.0), Value(t248674)); t248674; });
}
}
Value u_105100 = ({ const Value t248676 = self; Value t248675 = get(t248676, NM(882), SITE(158564)); if (!truthy(t248675)) { t248675 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(t248676, NM(882), t248675, SITE(158565)); } t248675; }); double k_105101 = ((equal(x_105095, ({ 0.0; undefined; })) || less(element(d_105097, 3.0), Value(1.0), 3)) ? 0.0 : ({ Value t248680 = ({ const Value t248677[] = {({ const Value t248678 = self; ({ const Value t248679[] = {x_105095, z_105096}; invoke(t248678, NM(3683), SITE(158566), t248679, uint32_t(2)); }); }), Value((-5.0)), Value(0.5)}; call(G.ease_267, undefined, t248677, uint32_t(3)); }); (num(t248680) * (1.0 - num(element(d_105097, 3.0)))); })); Value q2_105102 = ((k_105101 > 0.01) ? ({ const Value t248681 = get(K2_105094, NM(207), SITE(158567)); ({ const Value t248682[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t248681, NM(193), SITE(158568), t248682, uint32_t(1)); }); }) : null);
{ double i_105106 = 0.0;
for (; (i_105106 < 3.0); (i_105106 = (i_105106 + 1.0))) {
(void)({ double t248687 = i_105106; ({ const double t248686 = (truthy(q2_105102) ? (k_105101 * ({ double t248685 = ((num(element(q2_105102, i_105106)) / 255.0) * 0.78); Jmax(t248685, num(({ Value t248684 = G.CEILING_4960; element(t248684, i_105106); }))); })) : 0.0); put(u_105100, Value(t248687), Value(t248686)); t248686; }); });
} }
return element(d_105097, 3.0);
}
// function 150305
Value w17849(const Call& c) { (void)c;   const Value cx_105513 = c.fn->held_()[0]; const Value D11_105480 = c.fn->held_()[1]; Box* q2_105477 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_105514 = num(c.fn->held_()[3]);  const Value t249775 = listOf(c[0]); Value X_105532 = element(t249775, 0.0); Value Y_105533 = element(t249775, 1.0); Value R7_105534 = element(t249775, 2.0); 
return listed({add(cx_105513, Value(({ double t249776 = (num(X_105532) - num(get(D11_105480, NM(7), SITE(159626)))); (t249776 * num(get(q2_105477->v, NM(152), SITE(159627)))); }))), Value((cy_105514 - ({ double t249777 = (num(Y_105533) - num(get(D11_105480, NM(8), SITE(159628)))); (t249777 * num(get(q2_105477->v, NM(152), SITE(159629)))); }))), Value((num(R7_105534) * num(get(q2_105477->v, NM(152), SITE(159630)))))});
}
// function 150879
Value w17889(const Call& c) { (void)c;   const double v_105915 = num(c.fn->held_()[0]); const Value L5_105887 = c.fn->held_()[1];  Value q3_105916 = c[0]; 
return Value(Jmax(num(q3_105916), (v_105915 * num(({ const Value t250570 = get(L5_105887, NM(65), SITE(160248)); truthy(t250570) ? t250570 : Value(0.0); })))));
}
// function 151223
Value w17910(const Call& c) { (void)c;     Value q2_105975 = c[0]; 
return Value(({ Value t250658 = get(q2_105975, NM(1240), SITE(160310)); less(t250658, get(q2_105975, NM(1088), SITE(160311)), 3); }));
}
// slide 154181
Value w18110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_107226 = c[0]; Value L5_107227 = c[1]; Value k_107228 = c[2]; 
Value m3_107229 = get(self, NM(302), SITE(163538)); Value C7_107230 = get(self, NM(186), SITE(163539)); double mu_107231 = (0.72 * G.G17_5095); double ca_107232 = std::cos(num(get(m3_107229, NM(60), SITE(163540)))); double sa_107233 = std::sin(num(get(m3_107229, NM(60), SITE(163541)))); double I2_107234 = (({ double t254513 = Jpow(num(get(C7_107230, NM(85), SITE(163542))), 2.0); (t254513 + Jpow(num(get(C7_107230, NM(4), SITE(163543))), 2.0)); }) / 12.0); bool free4_107235 = ((((equal(k_107228, TX(1531)) && less(get(self, NM(1114), SITE(163544)), Value(3.0), 1)) || equal(k_107228, TX(11934))) || equal(k_107228, TX(1563))) || equal(k_107228, TX(14073)));
double fx2_107236 = 0.0; double fz_107237 = 0.0; double tq_107238 = 0.0;
for (Walk t254514(listed({get(C7_107230, NM(149), SITE(163545)), get(C7_107230, NM(148), SITE(163546))})); t254514.next();) { Value d_107239 = t254514.now();
{
double rx_107240 = (num(d_107239) * ca_107232); double rz_107241 = (num(d_107239) * sa_107233); double vx_107242 = ({ Value t254515 = get(m3_107229, NM(2876), SITE(163547)); (num(t254515) - (num(get(m3_107229, NM(4), SITE(163548))) * rz_107241)); }); Value vz_107243 = ({ Value t254516 = get(m3_107229, NM(3830), SITE(163549)); add(t254516, Value((num(get(m3_107229, NM(4), SITE(163550))) * rx_107240))); }); double lon_107244 = ((vx_107242 * ca_107232) + (num(vz_107243) * sa_107233)); double lat2_107245 = (((-vx_107242) * sa_107233) + (num(vz_107243) * ca_107232)); double s2_107246 = ({ const double t254517 = Jhypot(lon_107244, lat2_107245); truthy(t254517) ? t254517 : 1.0; });
double a2_107247 = ((((-mu_107231) / 2.0) * lon_107244) / Jmax(s2_107246, 0.6)); Value b_107248 = Value(((((-mu_107231) / 2.0) * lat2_107245) / Jmax(s2_107246, 0.6)));
if (free4_107235) {
{
(void)(a2_107247 = (((-0.7) * Jsign(lon_107244)) * num(({ const Value t254518[] = {Value(std::fabs(lon_107244))}; call(G.clamp20_5090, undefined, t254518, uint32_t(1)); }))));
(void)(b_107248 = ({ const Value t254519[] = {Value(((-lat2_107245) * 14.0)), Value(((-mu_107231) / 2.0)), Value((mu_107231 / 2.0))}; call(G.clamp20_5090, undefined, t254519, uint32_t(3)); }));
}
}
double X_107249 = ({ double t254520 = (a2_107247 * ca_107232); (t254520 - (num(b_107248) * sa_107233)); }); double Z7_107250 = ({ double t254521 = (a2_107247 * sa_107233); (t254521 + (num(b_107248) * ca_107232)); });
(void)(fx2_107236 = (fx2_107236 + X_107249));
(void)(fz_107237 = (fz_107237 + Z7_107250));
(void)(tq_107238 = (tq_107238 + ((rx_107240 * Z7_107250) - (rz_107241 * X_107249))));
}
}
(void)({ const Value t254522 = m3_107229; const Value t254524 = get(t254522, NM(2876), SITE(163551)); const Value t254525 = add(t254524, Value((fx2_107236 * num(h4_107226)))); set(t254522, NM(2876), t254525, SITE(163552)); t254525; });
(void)({ const Value t254526 = m3_107229; const Value t254528 = get(t254526, NM(3830), SITE(163553)); const Value t254529 = add(t254528, Value((fz_107237 * num(h4_107226)))); set(t254526, NM(3830), t254529, SITE(163554)); t254529; });
(void)({ const Value t254530 = m3_107229; const Value t254532 = get(t254530, NM(4), SITE(163555)); const Value t254533 = add(t254532, Value(((tq_107238 / I2_107234) * num(h4_107226)))); set(t254530, NM(4), t254533, SITE(163556)); t254533; });
(void)({ const double t254535 = ({ double t254534 = ((-fx2_107236) * sa_107233); (t254534 + (fz_107237 * ca_107232)); }); set(self, NM(677), Value(t254535), SITE(163557)); t254535; });
(void)({ const Value t254536 = m3_107229; const Value t254538 = get(t254536, NM(7), SITE(163558)); const Value t254539 = add(t254538, Value((num(get(m3_107229, NM(2876), SITE(163559))) * num(h4_107226)))); set(t254536, NM(7), t254539, SITE(163560)); t254539; });
(void)({ const Value t254540 = m3_107229; const Value t254542 = get(t254540, NM(493), SITE(163561)); const Value t254543 = add(t254542, Value((num(get(m3_107229, NM(3830), SITE(163562))) * num(h4_107226)))); set(t254540, NM(493), t254543, SITE(163563)); t254543; });
(void)({ const Value t254544 = m3_107229; const Value t254546 = get(t254544, NM(60), SITE(163564)); const Value t254547 = add(t254546, Value((num(get(m3_107229, NM(4), SITE(163565))) * num(h4_107226)))); set(t254544, NM(60), t254547, SITE(163566)); t254547; });
(void)({ const double t254548 = 0.0; set(self, NM(3833), Value(t254548), SITE(163567)); t254548; });
for (Walk t254549(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t254549.next();) { const Value t254550 = listOf(t254549.now()); Value e_107251 = element(t254550, 0.0); Value s2_107252 = element(t254550, 1.0);
{
double X_107253 = ((num(e_107251) * num(get(C7_107230, NM(85), SITE(163568)))) / 2.0); double Z7_107254 = ((num(s2_107252) * num(get(C7_107230, NM(4), SITE(163569)))) / 2.0); double rx_107255 = ((X_107253 * ca_107232) - (Z7_107254 * sa_107233)); double rz_107256 = ((X_107253 * sa_107233) + (Z7_107254 * ca_107232)); Value z_107257 = add(get(m3_107229, NM(493), SITE(163570)), Value(rz_107256)); Value x_107258 = add(get(m3_107229, NM(7), SITE(163571)), Value(rx_107255)); Value q2_107259 = get(self, NM(806), SITE(163572));
for (Walk t254551(listed({listed({Value((num(z_107257) - num(get(q2_107259, NM(595), SITE(163573))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_107259, NM(12), SITE(163574)))) - num(z_107257))), Value(0.0), Value(1.0)}), listed({Value(({ double t254553 = (num(x_107258) - num(get(q2_107259, NM(682), SITE(163575)))); (t254553 - (num(get(C7_107230, NM(85), SITE(163576))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t254551.next();) { const Value t254552 = listOf(t254551.now()); Value deep4_107260 = element(t254552, 0.0); Value nx_107261 = element(t254552, 1.0); Value nz_107262 = element(t254552, 2.0);
{
if (less(deep4_107260, Value(0.0), 2)) {
continue;
}
double vx_107263 = ({ Value t254554 = get(m3_107229, NM(2876), SITE(163577)); (num(t254554) - (num(get(m3_107229, NM(4), SITE(163578))) * rz_107256)); }); Value vz_107264 = ({ Value t254555 = get(m3_107229, NM(3830), SITE(163579)); add(t254555, Value((num(get(m3_107229, NM(4), SITE(163580))) * rx_107255))); }); double vn_107265 = ({ double t254556 = (vx_107263 * num(nx_107261)); (t254556 + (num(vz_107264) * num(nz_107262))); });
(void)({ const Value t254557 = m3_107229; const Value t254559 = get(t254557, NM(7), SITE(163581)); const Value t254560 = add(t254559, Value((num(nx_107261) * num(deep4_107260)))); set(t254557, NM(7), t254560, SITE(163582)); t254560; });
(void)({ const Value t254561 = m3_107229; const Value t254563 = get(t254561, NM(493), SITE(163583)); const Value t254564 = add(t254563, Value((num(nz_107262) * num(deep4_107260)))); set(t254561, NM(493), t254564, SITE(163584)); t254564; });
if ((vn_107265 >= 0.0)) {
continue;
}
double tx_107266 = (-num(nz_107262)); Value tz_107267 = nx_107261; double vt_107268 = ((vx_107263 * tx_107266) + (num(vz_107264) * num(tz_107267))); double rn_107269 = ({ double t254565 = (rx_107255 * num(nz_107262)); (t254565 - (rz_107256 * num(nx_107261))); }); double rt_107270 = ((rx_107255 * num(tz_107267)) - (rz_107256 * tx_107266)); double J4_107271 = (((-(1.0 + 0.22)) * vn_107265) / (1.0 + ((rn_107269 * rn_107269) / I2_107234))); double F6_107272 = ((-num(({ const Value t254566[] = {Value(vt_107268), Value((-1.0)), Value(1.0)}; call(G.clamp20_5090, undefined, t254566, uint32_t(3)); }))) * Jmin((0.34 * J4_107271), (std::fabs(vt_107268) / (1.0 + ((rt_107270 * rt_107270) / I2_107234)))));
(void)({ const Value t254567 = m3_107229; const Value t254569 = get(t254567, NM(2876), SITE(163585)); const Value t254570 = add(t254569, Value(((J4_107271 * num(nx_107261)) + (F6_107272 * tx_107266)))); set(t254567, NM(2876), t254570, SITE(163586)); t254570; });
(void)({ const Value t254571 = m3_107229; const Value t254573 = get(t254571, NM(3830), SITE(163587)); const Value t254574 = add(t254573, Value(({ double t254575 = (J4_107271 * num(nz_107262)); (t254575 + (F6_107272 * num(tz_107267))); }))); set(t254571, NM(3830), t254574, SITE(163588)); t254574; });
(void)({ const Value t254576 = m3_107229; const Value t254578 = get(t254576, NM(4), SITE(163589)); const Value t254579 = add(t254578, Value((((rn_107269 * J4_107271) + (rt_107270 * F6_107272)) / I2_107234))); set(t254576, NM(4), t254579, SITE(163590)); t254579; });
if ((less(e_107251, Value(0.0), 1) && ((-vn_107265) > 1.5))) {
(void)({ const double t254580 = Jmin(0.55, num(add(get(m3_107229, NM(1991), SITE(163591)), Value((((-vn_107265) - 1.5) * 0.05))))); set(m3_107229, NM(1991), Value(t254580), SITE(163592)); t254580; });
}
(void)({ const Value t254581 = listed({x_107258, z_107257, Value((-vn_107265)), Value(vt_107268)}); set(self, NM(1443), t254581, SITE(163593)); t254581; });
(void)({ const double t254582 = 1.0; set(self, NM(3833), Value(t254582), SITE(163594)); t254582; });
if (((-vn_107265) > 1.2)) {
{ double i_107273 = 0.0;
for (; (i_107273 < Jmin(9.0, (3.0 - vn_107265))); (i_107273 = (i_107273 + 1.0))) {
{
(void)({ const Value t254584 = L5_107227; ({ const Value t254585[] = {x_107258, Value((0.2 + (0.5 * num(({ const Value t254586[] = {add(Value(i_107273), x_107258)}; call(G.rand_5096, undefined, t254586, uint32_t(1)); }))))), Value(({ Value t254588 = get(m3_107229, NM(2876), SITE(163595)); (num(t254588) * (0.4 + (0.5 * num(({ const Value t254587[] = {add(Value((i_107273 * 3.0)), x_107258)}; call(G.rand_5096, undefined, t254587, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t254589[] = {add(Value((i_107273 * 7.0)), x_107258)}; call(G.rand_5096, undefined, t254589, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t254590[] = {Value(i_107273)}; call(G.rand_5096, undefined, t254590, uint32_t(1)); })))))}; invoke(t254584, NM(3464), SITE(163596), t254585, uint32_t(5)); }); });
if (((i_107273 < 4.0) && ((-vn_107265) > 2.5))) {
{
double b_107274 = ((num(({ const Value t254591 = L5_107227; ({ const Value t254592[] = {get(G.BIT_4572, NM(3457), SITE(163597)), x_107258, Value((0.4 + (0.3 * num(({ const Value t254593[] = {Value(i_107273)}; call(G.rand_5096, undefined, t254593, uint32_t(1)); }))))), Value(({ Value t254595 = get(m3_107229, NM(2876), SITE(163598)); (num(t254595) * (0.3 + (0.4 * num(({ const Value t254594[] = {Value((i_107273 + 2.0))}; call(G.rand_5096, undefined, t254594, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t254596[] = {Value((i_107273 + 4.0))}; call(G.rand_5096, undefined, t254596, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t254597[] = {Value((i_107273 + 6.0))}; call(G.rand_5096, undefined, t254597, uint32_t(1)); }))))), Value(0.06)}; invoke(t254591, NM(3460), SITE(163599), t254592, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t254599 = get(L5_107227, NM(867), SITE(163600)); ({ const Value t254598 = add(z_107257, Value((num(nz_107262) * 0.1))); put(t254599, Value(b_107274), t254598); t254598; }); });
(void)({ Value t254602 = get(L5_107227, NM(867), SITE(163601)); ({ const double t254601 = (num(nz_107262) * (1.0 + (2.0 * num(({ const Value t254600[] = {Value((i_107273 + 8.0))}; call(G.rand_5096, undefined, t254600, uint32_t(1)); }))))); put(t254602, Value((b_107274 + 1.0)), Value(t254601)); t254601; }); });
}
}
if ((i_107273 < 5.0)) {
(void)({ const Value t254603 = L5_107227; ({ const Value t254604[] = {Value(5.0), x_107258, Value(0.4), Value((num(get(m3_107229, NM(2876), SITE(163602))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t254603, NM(1018), SITE(163603), t254604, uint32_t(7)); }); });
}
}
} }
}
}
}
}
}
return undefined;
}
// bits 154398
Value w18121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107415 = c[0]; Value q2_107416 = c[1]; 
Value f3_107417 = get(self, NM(767), SITE(163848)); Value B14_107418 = ({ Value t254914; t254914 = ({ const Value t254915 = f3_107417; if (t254915.none()) goto L254913; get(t254915, NM(365), SITE(163849)); }); L254913: t254914; });
if (!truthy(B14_107418)) {
return undefined;
}
Value H7_107419 = ({ const Value t254917 = self; Value t254916 = get(t254917, NM(1805), SITE(163850)); if (!truthy(t254916)) { t254916 = ({ const Value t254918[] = {Value(1500.0)}; construct(G.Heap_4715, t254918, uint32_t(1)); }); set(t254917, NM(1805), t254916, SITE(163851)); } t254916; }); Value e_107420 = get(A3_107415, NM(287), SITE(163852));
(void)({ const double t254919 = 0.0; set(H7_107419, NM(126), Value(t254919), SITE(163853)); t254919; });
Value body3_107421 = get(self, NM(193), SITE(163854)); Value COL2_107422 = made(SHAPE(2486), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_107423 = 0.0;
for (; ({ double t254921 = i_107423; less(Value(t254921), lengthOf(B14_107418, SITE(163855)), 0); }); (void)(i_107423 = (i_107423 + 11.0))) {
if (less(element(B14_107418, (i_107423 + 9.0)), Value(0.0), 1)) {
{
double j_107424 = ((i_107423 / 11.0) * 3.0); Value ty_107425 = element(B14_107418, (i_107423 + 8.0)); Value o_107426 = ({ const Value t254922 = self; ({ const Value t254923[] = {A3_107415, q2_107416, element(B14_107418, i_107423), element(get(f3_107417, NM(867), SITE(163856)), j_107424), element(B14_107418, (i_107423 + 1.0))}; invoke(t254922, NM(81), SITE(163857), t254923, uint32_t(5)); }); }); double dx_107427 = ({ Value t254924 = element(o_107426, 0.0); (num(t254924) - num(element(e_107420, 0.0))); }); double dy_107428 = ({ Value t254925 = element(o_107426, 1.0); (num(t254925) - num(element(e_107420, 1.0))); }); double dz_107429 = ({ Value t254926 = element(o_107426, 2.0); (num(t254926) - num(element(e_107420, 2.0))); }); double d_107430 = ((dx_107427 * dx_107427) + (dz_107429 * dz_107429));
if (((d_107430 > 14400.0) || (d_107430 < 1.4))) {
continue;
}
Value a2_107431 = element(B14_107418, (i_107423 + 6.0)); Value b_107432 = element(B14_107418, (i_107423 + 7.0)); Value c2_107433 = ({ const Value t254927 = element(COL2_107422, ty_107425); truthy(t254927) ? t254927 : body3_107421; }); Value h4_107434 = get(({ const Value t254928 = get(A3_107415, NM(1561), SITE(163858)); ({ const Value t254929[] = {({ Value t254930 = get(q2_107416, NM(81), SITE(163859)); add(t254930, element(B14_107418, i_107423)); }), Value(object())}; invoke(t254928, NM(81), SITE(163860), t254929, uint32_t(2)); }); }), NM(60), SITE(163861)); Value y_107435 = add(h4_107434, ((equal(ty_107425, get(G.BIT_4572, NM(150), SITE(163866))) || equal(ty_107425, get(G.BIT_4572, NM(979), SITE(163867)))) ? Value(({ double t254932 = (0.25 * std::sin(num(element(get(f3_107417, NM(867), SITE(163862)), (j_107424 + 2.0))))); (t254932 + (equal(ty_107425, get(G.BIT_4572, NM(979), SITE(163864))) ? (0.6 * std::sin(num(({ double t254931 = (num(element(B14_107418, (i_107423 + 4.0))) * 0.35); add(Value(t254931), element(get(f3_107417, NM(867), SITE(163863)), (j_107424 + 2.0))); })))) : 0.0)); })) : element(get(f3_107417, NM(867), SITE(163865)), (j_107424 + 2.0)))); Value F6_107436 = listed({Value(std::sin(num(y_107435))), Value(0.0), Value((-std::cos(num(y_107435))))}); Value R6_107437 = listed({Value(std::cos(num(y_107435))), Value(0.0), Value(std::sin(num(y_107435)))});
Value st6_107438 = element(B14_107418, (i_107423 + 9.0)); bool lying5_107439 = less(st6_107438, Value(1.0), 1); bool disc2_107440 = (((equal(ty_107425, get(G.BIT_4572, NM(150), SITE(163868))) || equal(ty_107425, get(G.BIT_4572, NM(979), SITE(163869)))) || equal(ty_107425, get(G.BIT_4572, NM(440), SITE(163870)))) || equal(ty_107425, get(G.BIT_4572, NM(38), SITE(163871))));

if (disc2_107440) {
{
double wide4_107461 = ((equal(ty_107425, get(G.BIT_4572, NM(440), SITE(163873))) || equal(ty_107425, get(G.BIT_4572, NM(38), SITE(163874)))) ? 0.015 : (equal(ty_107425, get(G.BIT_4572, NM(150), SITE(163872))) ? 0.1 : 0.08)); double N8_107462 = 10.0; Value E12_107463 = F6_107436; Value E2_107464 = (lying5_107439 ? R6_107437 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_107465 = (lying5_107439 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R6_107437); Value rim4_107466 = (equal(ty_107425, get(G.BIT_4572, NM(150), SITE(163876))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_107425, get(G.BIT_4572, NM(979), SITE(163875))) ? null : c2_107433));
{ double n3_107467 = 0.0;
for (; (n3_107467 < N8_107462); (n3_107467 = (n3_107467 + 1.0))) {
{
double t0_107468 = ({ double t254935 = (-num(element(B14_107418, (i_107423 + 4.0)))); (t254935 + (({ double t254934 = n3_107467; (t254934 * G.TAU64_5093); }) / N8_107462)); }); double t1_107469 = (t0_107468 + (G.TAU64_5093 / N8_107462)); double c0_107470 = (std::cos(t0_107468) * num(a2_107431)); double s0_107471 = (std::sin(t0_107468) * num(a2_107431)); double c1_107472 = (std::cos(t1_107469) * num(a2_107431)); double s1_107473 = (std::sin(t1_107469) * num(a2_107431));
(void)({ const Value t254936 = H7_107419; ({ const Value t254937[] = {f18122(c0_107470, s0_107471, (-wide4_107461), E12_107463, E2_107464, E32_107465, dx_107427, dy_107428, dz_107429), f18122(c1_107472, s1_107473, (-wide4_107461), E12_107463, E2_107464, E32_107465, dx_107427, dy_107428, dz_107429), f18122(c1_107472, s1_107473, wide4_107461, E12_107463, E2_107464, E32_107465, dx_107427, dy_107428, dz_107429), f18122(c0_107470, s0_107471, wide4_107461, E12_107463, E2_107464, E32_107465, dx_107427, dy_107428, dz_107429), f18123(c2_107433, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_107468))))))}; invoke(t254936, NM(1069), SITE(163877), t254937, uint32_t(5)); }); });
double m3_107474 = (equal(ty_107425, get(G.BIT_4572, NM(979), SITE(163879))) ? 0.58 : (equal(ty_107425, get(G.BIT_4572, NM(150), SITE(163878))) ? 0.66 : 0.02));
for (Walk t254938(listed({Value((-1.0)), Value(1.0)})); t254938.next();) { Value s2_107475 = t254938.now();
{
(void)({ const Value t254939 = H7_107419; ({ const Value t254940[] = {f18122(c0_107470, s0_107471, (num(s2_107475) * wide4_107461), E12_107463, E2_107464, E32_107465, dx_107427, dy_107428, dz_107429), f18122(c1_107472, s1_107473, (num(s2_107475) * wide4_107461), E12_107463, E2_107464, E32_107465, dx_107427, dy_107428, dz_107429), f18122((c1_107472 * m3_107474), (s1_107473 * m3_107474), (num(s2_107475) * wide4_107461), E12_107463, E2_107464, E32_107465, dx_107427, dy_107428, dz_107429), f18122((c0_107470 * m3_107474), (s0_107471 * m3_107474), (num(s2_107475) * wide4_107461), E12_107463, E2_107464, E32_107465, dx_107427, dy_107428, dz_107429), f18123(c2_107433, Value(((equal(ty_107425, get(G.BIT_4572, NM(440), SITE(163880))) || equal(ty_107425, get(G.BIT_4572, NM(38), SITE(163881)))) ? (truthy(double(i32(n3_107467) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t254939, NM(1069), SITE(163882), t254940, uint32_t(5)); }); });
if (truthy(({ const Value t254941 = rim4_107466; !truthy(t254941) ? t254941 : Value(equal(ty_107425, get(G.BIT_4572, NM(150), SITE(163883)))); }))) {
(void)({ const Value t254942 = H7_107419; ({ const Value t254943[] = {f18122((c0_107470 * m3_107474), (s0_107471 * m3_107474), (num(s2_107475) * wide4_107461), E12_107463, E2_107464, E32_107465, dx_107427, dy_107428, dz_107429), f18122((c1_107472 * m3_107474), (s1_107473 * m3_107474), (num(s2_107475) * wide4_107461), E12_107463, E2_107464, E32_107465, dx_107427, dy_107428, dz_107429), f18122((c1_107472 * 0.05), (s1_107473 * 0.05), ((num(s2_107475) * wide4_107461) * 0.7), E12_107463, E2_107464, E32_107465, dx_107427, dy_107428, dz_107429), f18122((c0_107470 * 0.05), (s0_107471 * 0.05), ((num(s2_107475) * wide4_107461) * 0.7), E12_107463, E2_107464, E32_107465, dx_107427, dy_107428, dz_107429), f18123(rim4_107466, Value((truthy(double(i32(n3_107467) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t254942, NM(1069), SITE(163884), t254943, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S44_107443 = std::sin(num(element(B14_107418, (i_107423 + 4.0)))); double K2_107444 = std::cos(num(element(B14_107418, (i_107423 + 4.0)))); Value E1_107445 = listed({Value((num(element(F6_107436, 0.0)) * K2_107444)), Value(S44_107443), Value((num(element(F6_107436, 2.0)) * K2_107444))}); Value E3_107446 = listed({Value(((-num(element(F6_107436, 0.0))) * S44_107443)), Value(K2_107444), Value(((-num(element(F6_107436, 2.0))) * S44_107443))}); double across4_107447 = (equal(ty_107425, get(G.BIT_4572, NM(3462), SITE(163893))) ? (num(get(get(self, NM(186), SITE(163885)), NM(4), SITE(163886))) * 0.46) : (equal(ty_107425, get(G.BIT_4572, NM(390), SITE(163892))) ? 0.8 : ((((equal(ty_107425, get(G.BIT_4572, NM(945), SITE(163888))) || equal(ty_107425, get(G.BIT_4572, NM(3461), SITE(163889)))) || equal(ty_107425, get(G.BIT_4572, NM(3784), SITE(163890)))) || equal(ty_107425, get(G.BIT_4572, NM(1533), SITE(163891)))) ? (num(b_107432) * 0.7) : (equal(ty_107425, get(G.BIT_4572, NM(1270), SITE(163887))) ? 0.07 : (num(a2_107431) * 0.42))))); double L1_107448 = (equal(ty_107425, get(G.BIT_4572, NM(3462), SITE(163894))) ? 0.1 : (num(a2_107431) * 0.5)); double t_107449 = (equal(ty_107425, get(G.BIT_4572, NM(228), SITE(163896))) ? 0.003 : (equal(ty_107425, get(G.BIT_4572, NM(3457), SITE(163895))) ? 0.008 : Jmin(0.05, (num(b_107432) * 0.5)))); Value tone3_107450 = ({ const Value t254944[] = {Value((0.86 + (0.2 * num(element(E3_107446, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp20_5090, undefined, t254944, uint32_t(3)); });
double skew_107451 = ((equal(ty_107425, get(G.BIT_4572, NM(3457), SITE(163897))) || equal(ty_107425, get(G.BIT_4572, NM(228), SITE(163898)))) ? 0.45 : 0.0);
(void)({ const Value t254945 = H7_107419; ({ const Value t254946[] = {f18122((-L1_107448), (-across4_107447), t_107449, E1_107445, R6_107437, E3_107446, dx_107427, dy_107428, dz_107429), f18122(L1_107448, ((-across4_107447) * (1.0 - skew_107451)), t_107449, E1_107445, R6_107437, E3_107446, dx_107427, dy_107428, dz_107429), f18122((L1_107448 * (1.0 - skew_107451)), across4_107447, t_107449, E1_107445, R6_107437, E3_107446, dx_107427, dy_107428, dz_107429), f18122(((-L1_107448) * 0.8), (across4_107447 * 0.8), t_107449, E1_107445, R6_107437, E3_107446, dx_107427, dy_107428, dz_107429), f18123(c2_107433, tone3_107450)}; invoke(t254945, NM(1069), SITE(163899), t254946, uint32_t(5)); }); });
if (!equal(ty_107425, get(G.BIT_4572, NM(228), SITE(163900)))) {
{
(void)({ const Value t254947 = H7_107419; ({ const Value t254948[] = {f18122((-L1_107448), (-across4_107447), (-t_107449), E1_107445, R6_107437, E3_107446, dx_107427, dy_107428, dz_107429), f18122(L1_107448, ((-across4_107447) * (1.0 - skew_107451)), (-t_107449), E1_107445, R6_107437, E3_107446, dx_107427, dy_107428, dz_107429), f18122((L1_107448 * (1.0 - skew_107451)), across4_107447, (-t_107449), E1_107445, R6_107437, E3_107446, dx_107427, dy_107428, dz_107429), f18122(((-L1_107448) * 0.8), (across4_107447 * 0.8), (-t_107449), E1_107445, R6_107437, E3_107446, dx_107427, dy_107428, dz_107429), ({ Value t254949 = (equal(ty_107425, get(G.BIT_4572, NM(3457), SITE(163901))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_107433); f18123(t254949, Value((num(tone3_107450) * 0.7))); })}; invoke(t254947, NM(1069), SITE(163902), t254948, uint32_t(5)); }); });
if ((t_107449 > 0.01)) {
{
(void)({ const Value t254950 = H7_107419; ({ const Value t254951[] = {f18122((-L1_107448), (-across4_107447), (-t_107449), E1_107445, R6_107437, E3_107446, dx_107427, dy_107428, dz_107429), f18122((-L1_107448), (-across4_107447), t_107449, E1_107445, R6_107437, E3_107446, dx_107427, dy_107428, dz_107429), f18122(((-L1_107448) * 0.8), (across4_107447 * 0.8), t_107449, E1_107445, R6_107437, E3_107446, dx_107427, dy_107428, dz_107429), f18122(((-L1_107448) * 0.8), (across4_107447 * 0.8), (-t_107449), E1_107445, R6_107437, E3_107446, dx_107427, dy_107428, dz_107429), f18123(c2_107433, Value(0.8))}; invoke(t254950, NM(1069), SITE(163903), t254951, uint32_t(5)); }); });
(void)({ const Value t254952 = H7_107419; ({ const Value t254953[] = {f18122(L1_107448, ((-across4_107447) * (1.0 - skew_107451)), (-t_107449), E1_107445, R6_107437, E3_107446, dx_107427, dy_107428, dz_107429), f18122(L1_107448, ((-across4_107447) * (1.0 - skew_107451)), t_107449, E1_107445, R6_107437, E3_107446, dx_107427, dy_107428, dz_107429), f18122((L1_107448 * (1.0 - skew_107451)), across4_107447, t_107449, E1_107445, R6_107437, E3_107446, dx_107427, dy_107428, dz_107429), f18122((L1_107448 * (1.0 - skew_107451)), across4_107447, (-t_107449), E1_107445, R6_107437, E3_107446, dx_107427, dy_107428, dz_107429), f18123(c2_107433, Value(0.7))}; invoke(t254952, NM(1069), SITE(163904), t254953, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H7_107419, NM(126), SITE(163905)))) {
return undefined;
}
(void)({ const Value t254954 = get(A3_107415, NM(522), SITE(163906)); ({ const Value t254955[] = {TX(1968)}; invoke(t254954, NM(839), SITE(163907), t254955, uint32_t(1)); }); });
(void)({ const Value t254956 = get(A3_107415, NM(522), SITE(163908)); ({ const Value t254957[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t254956, NM(76), SITE(163909), t254957, uint32_t(2)); }); });
(void)({ const Value t254958 = get(A3_107415, NM(522), SITE(163910)); ({ const Value t254959[] = {TX(2687), Value(1.0)}; invoke(t254958, NM(76), SITE(163911), t254959, uint32_t(2)); }); });
(void)({ const Value t254960 = get(A3_107415, NM(522), SITE(163912)); ({ const Value t254961[] = {TX(1968), get(H7_107419, NM(116), SITE(163913)), Value((num(get(H7_107419, NM(126), SITE(163914))) * 7.0))}; invoke(t254960, NM(1015), SITE(163915), t254961, uint32_t(3)); }); });
return undefined;
}
// constructor 155029
Value w18184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107783 = c[0]; 
(void)({ const Value t255792 = ({ const Value t255791[] = {el2_107783}; construct(G.Surface_53, t255791, uint32_t(1)); }); set(self, NM(103), t255792, SITE(164715)); t255792; });
(void)({ const bool t255793 = true; set(get(self, NM(103), SITE(164716)), NM(64), Value(t255793), SITE(164717)); t255793; });
(void)({ Value t255796 = get(self, NM(103), SITE(164718)); ({ const Value t255795 = ({ const Value t255794[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t255794, uint32_t(3)); }); set(t255796, NM(746), t255795, SITE(164719)); t255795; }); });
(void)({ const Value t255797 = construct(G.Scene3_5089, nullptr, uint32_t(0)); set(self, NM(2216), t255797, SITE(164720)); t255797; });
(void)({ const Value t255798 = construct(G.Motion_342, nullptr, uint32_t(0)); set(self, NM(1456), t255798, SITE(164721)); t255798; });
(void)({ const double t255799 = 0.0; set(self, NM(2449), Value(t255799), SITE(164722)); t255799; });
(void)({ const double t255800 = 0.0; set(self, NM(150), Value(t255800), SITE(164723)); t255800; });
(void)({ const Value t255801 = construct(G.Helper_4552, nullptr, uint32_t(0)); set(self, NM(1924), t255801, SITE(164724)); t255801; });
(void)({ const Value t255802 = made(SHAPE(2499), {Value(function(w18185, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(603), t255802, SITE(164725)); t255802; });
(void)({ const double t255803 = 0.0; set(self, NM(287), Value(t255803), SITE(164726)); t255803; });
return self;
}
// chip2 156022
Value w18280(const Call& c) { (void)c;     Value p_108184 = c[0]; 
return glue({TX(14136), (truthy(get(p_108184, NM(13), SITE(166186))) ? glue({TX(14137), get(p_108184, NM(13), SITE(166183)), TX(14138), get(p_108184, NM(186), SITE(166184)), TX(14139)}) : get(p_108184, NM(186), SITE(166185))), TX(14140)});
}
// car 156161
Value w18298(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t257383 = get(self, NM(3866), SITE(166325)); ({ const Value t257384[] = {get(self, NM(495), SITE(166326)), TX(52)}; invoke(t257383, NM(3891), SITE(166327), t257384, uint32_t(2)); }); });
}
// stretch2 156395
Value w18336(const Call& c) { Globals& G = *now_; (void)c;     Value h4_108344 = c[0]; 
return Value((1.0 + ({ double t257812 = (0.35 * num(({ const Value t257806[] = {({ const Value t257807 = get(h4_108344, NM(2018), SITE(166781)); truthy(t257807) ? t257807 : Value(0.0); }), Value(0.15), Value(0.9)}; call(G.ease_267, undefined, t257806, uint32_t(3)); }))); double t257813 = (1.5 * num(({ const Value t257808[] = {({ const Value t257809 = get(h4_108344, NM(1389), SITE(166782)); truthy(t257809) ? t257809 : Value(0.0); }), Value(0.1), Value(0.55)}; call(G.ease_267, undefined, t257808, uint32_t(3)); }))); Jmax(Jmax(t257812, t257813), (1.3 * num(({ const Value t257810[] = {({ const Value t257811 = get(h4_108344, NM(3185), SITE(166783)); truthy(t257811) ? t257811 : Value(0.0); }), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t257810, uint32_t(3)); })))); })));
}
// torque 157647
Value w18426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_108674 = c[0]; 
Value q2_108675 = get(self, NM(806), SITE(167620)); Value x_108676 = ({ const Value t258802[] = {Value((num(r4_108674) / num(get(q2_108675, NM(681), SITE(167621))))), Value(0.0), Value((G.GRID2_5258 - 0.001))}; call(G.clamp26_5257, undefined, t258802, uint32_t(3)); }); double k_108677 = double(i32(num(x_108676)) | i32(0.0));
return ({ Value t258805 = element(get(q2_108675, NM(2066), SITE(167622)), k_108677); add(t258805, Value(({ double t258804 = ({ Value t258803 = element(get(q2_108675, NM(2066), SITE(167623)), (k_108677 + 1.0)); (num(t258803) - num(element(get(q2_108675, NM(2066), SITE(167624)), k_108677))); }); (t258804 * (num(x_108676) - k_108677)); }))); });
}
// function 158343
Value w18479(const Call& c) { (void)c;   const Value w_109015 = c.fn->held_()[0];  Value q2_109023 = c[0]; 
return Value(({ Value t259599 = get(q2_109023, NM(80), SITE(168417)); equal(t259599, get(w_109015, NM(1831), SITE(168418))); }));
}
// two 158523
Value w18497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109065 = ({ const Value t259796 = get(self, NM(2536), SITE(168644)); !truthy(t259796) ? t259796 : get(self, NM(1396), SITE(168645)); });
return Value((!!truthy(n3_109065) && ({ Value t259797 = get(n3_109065, NM(1140), SITE(168646)); equal(t259797, Value(G.TOGETHER_5309)); })));
}
// watch 159371
Value w18572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109294 = c[0]; Value dt_109295 = c[1]; Value gap3_109296 = c[2]; Value ph_109297 = c[3]; Value n3_109298 = c[4]; 
if (!truthy(get(n3_109298, NM(501), SITE(169786)))) {
{
if ((!equal(ph_109297, Value(G.READY2_5319)) && (({ Value t260812 = get(self, NM(174), SITE(169787)); (num(t260812) - num(get(n3_109298, NM(2054), SITE(169788)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t260813 = true; set(n3_109298, NM(501), Value(t260813), SITE(169789)); t260813; });
}
}
if ((equal(ph_109297, Value(G.READY2_5319)) && ({ Value t260814 = get(self, NM(2874), SITE(169790)); less(t260814, Value(G.TREE3_5320), 1); }))) {
{
(void)({ const Value t260815 = self; invoke(t260815, NM(1760), SITE(169791), nullptr, uint32_t(0)); });
(void)({ const double t260819 = ({ Value t260818 = get(self, NM(4003), SITE(169792)); Jmax(num(t260818), num(({ Value t260817 = add(get(self, NM(174), SITE(169793)), Value(5.0)); add(t260817, Value((6.0 * num(({ const Value t260816 = self; invoke(t260816, NM(1387), SITE(169794), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(4003), Value(t260819), SITE(169795)); t260819; });
}
}
if (truthy(({ const Value t260822 = ({ const bool t260820 = equal(ph_109297, Value(G.READY2_5319)); !t260820 ? Value(t260820) : get(self, NM(4007), SITE(169796)); }); !truthy(t260822) ? t260822 : Value((({ Value t260821 = get(self, NM(174), SITE(169797)); (num(t260821) - num(get(n3_109298, NM(2054), SITE(169798)))); }) > 1.2)); }))) {
(void)({ const Value t260823 = self; invoke(t260823, NM(805), SITE(169799), nullptr, uint32_t(0)); });
}
if (equal(ph_109297, Value(G.READY2_5319))) {
{
Value on14_109299 = ({ const Value t260824 = self; ({ const Value t260825[] = {t_109294, dt_109295, Value(function(w18573, "", 0, {n3_109298, self}, 2))}; invoke(t260824, NM(573), SITE(169800), t260825, uint32_t(3)); }); });
if (truthy(on14_109299)) {
{
(void)({ const Value t260826 = self; ({ const Value t260827[] = {Value((num(dt_109295) * 0.12))}; invoke(t260826, NM(3671), SITE(169801), t260827, uint32_t(1)); }); });
if ((less(get(n3_109298, NM(1435), SITE(169802)), Value(4.5), 1) && !truthy(get(n3_109298, NM(282), SITE(169803))))) {
{
(void)({ const bool t260828 = true; set(n3_109298, NM(282), Value(t260828), SITE(169804)); t260828; });
(void)({ const Value t260829 = self; ({ const Value t260830[] = {Value((0.3 + (num(get(self, NM(110), SITE(169805))) * 0.6))), Value(1.0), listed({TX(1236), TX(774), TX(14407), TX(1236)}), made(SHAPE(2565), {Value(0.6)})}; invoke(t260829, NM(4010), SITE(169806), t260830, uint32_t(4)); }); });
(void)({ const Value t260831 = self; ({ const Value t260832[] = {Value(0.3), Value(1.0), listed({TX(14418), TX(14422)}), made(SHAPE(2567), {Value(1.2)})}; invoke(t260831, NM(4010), SITE(169807), t260832, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t260835 = ({ const Value t260834 = ({ const Value t260833 = get(n3_109298, NM(2262), SITE(169808)); !truthy(t260833) ? t260833 : Value(!truthy(on14_109299)); }); !truthy(t260834) ? t260834 : Value(equal(get(n3_109298, NM(1435), SITE(169809)), Value(0.0))); }); !truthy(t260835) ? t260835 : Value(!truthy(get(n3_109298, NM(76), SITE(169810)))); }))) {
{
(void)({ const bool t260836 = true; set(n3_109298, NM(76), Value(t260836), SITE(169811)); t260836; });
(void)({ const Value t260837 = self; ({ const Value t260838[] = {Value(0.3), Value(1.0), TX(14423), made(SHAPE(2567), {add(Value(0.6), ({ const Value t260839 = self; invoke(t260839, NM(1387), SITE(169812), nullptr, uint32_t(0)); }))})}; invoke(t260837, NM(4010), SITE(169813), t260838, uint32_t(4)); }); });
}
}
if (({ Value t260840 = get(self, NM(174), SITE(169814)); less(t260840, get(self, NM(4003), SITE(169815)), 1); })) {
(void)({ const Value t260841 = self; ({ const Value t260842[] = {t_109294}; invoke(t260841, NM(4032), SITE(169816), t260842, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t260844 = ({ Value t260843 = get(self, NM(4003), SITE(169817)); Jmax(num(t260843), num(add(get(self, NM(174), SITE(169818)), Value(7.0)))); }); set(self, NM(4003), Value(t260844), SITE(169819)); t260844; });
}
if (equal(ph_109297, Value(G.RUN5_5321))) {
{
Value k_109300 = ({ const Value t260845[] = {Value(({ Value t260847 = ({ const Value t260846 = get(t_109294, NM(1912), SITE(169820)); truthy(t260846) ? t260846 : Value(0.0); }); (num(t260847) / num(get(self, NM(1853), SITE(169821)))); }))}; call(G.lim2_5335, undefined, t260845, uint32_t(1)); }); bool close3_109301 = (!looseEqual(gap3_109296, null) && (std::fabs(num(gap3_109296)) < 7.0));
(void)({ const double t260851 = ({ Value t260850 = get(self, NM(3996), SITE(169822)); Jmax(num(t260850), ({ double t260849 = (0.25 + ({ double t260848 = (0.3 * num(k_109300)); (t260848 * num(get(self, NM(4008), SITE(169823)))); })); (t260849 + (close3_109301 ? (0.4 * num(k_109300)) : 0.0)); })); }); set(self, NM(3996), Value(t260851), SITE(169824)); t260851; });
if (truthy(({ const Value t260854 = ({ const Value t260853 = get(n3_109298, NM(4012), SITE(169825)); !truthy(t260853) ? t260853 : Value((({ Value t260852 = get(self, NM(174), SITE(169826)); (num(t260852) - num(get(n3_109298, NM(4012), SITE(169827)))); }) > 0.9)); }); !truthy(t260854) ? t260854 : Value(!truthy(get(n3_109298, NM(12), SITE(169828)))); }))) {
{
(void)({ const bool t260855 = true; set(n3_109298, NM(12), Value(t260855), SITE(169829)); t260855; });
Value g_109302 = ({ const Value t260856 = get(t_109294, NM(127), SITE(169830)); truthy(t260856) ? t260856 : Value(0.0); });
if (less(({ const Value t260857 = get(t_109294, NM(1992), SITE(169831)); truthy(t260857) ? t260857 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t260858 = self; ({ const Value t260859[] = {Value(0.6), Value(1.0), listed({TX(14411), TX(1179), TX(14408)}), made(SHAPE(2565), {Value(0.2)})}; invoke(t260858, NM(4010), SITE(169832), t260859, uint32_t(4)); }); });
} else {
if ((({ Value t260861 = ({ const Value t260860 = get(t_109294, NM(2787), SITE(169833)); truthy(t260860) ? t260860 : Value(0.0); }); (num(t260861) - num(get(t_109294, NM(1992), SITE(169834)))); }) > 35.0)) {
(void)({ const Value t260862 = self; ({ const Value t260863[] = {Value(0.4), Value(1.0), listed({TX(14408), TX(1236)}), made(SHAPE(2565), {Value(0.35)})}; invoke(t260862, NM(4010), SITE(169835), t260863, uint32_t(4)); }); });
} else {
if (less(g_109302, Value(0.55), 1)) {
(void)({ const Value t260864 = self; ({ const Value t260865[] = {Value((0.35 + (0.3 * num(get(self, NM(4008), SITE(169836)))))), Value(1.0), listed({TX(1236), TX(1672), TX(14407)}), made(SHAPE(2565), {Value(0.3)})}; invoke(t260864, NM(4010), SITE(169837), t260865, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_109296, null) && less(get(t_109294, NM(1912), SITE(169838)), Value(40.0), 1))) {
{
double s2_109303 = (less(gap3_109296, Value(1.5), 1) ? 1.0 : (less(gap3_109296, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t260866 = s2_109303; !truthy(t260866) ? Value(t260866) : Value(!equal(Value(s2_109303), get(n3_109298, NM(1138), SITE(169839)))); }))) {
{
if (truthy(({ const Value t260870 = ({ const Value t260867 = get(n3_109298, NM(1138), SITE(169840)); !truthy(t260867) ? t260867 : Value(less(get(n3_109298, NM(1510), SITE(169841)), Value(3.0), 0)); }); !truthy(t260870) ? t260870 : Value((({ Value t260869 = get(self, NM(174), SITE(169842)); (num(t260869) - num(({ const Value t260868 = get(n3_109298, NM(4033), SITE(169843)); truthy(t260868) ? t260868 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t260871 = n3_109298; const Value t260873 = get(t260871, NM(1510), SITE(169844)); const double t260874 = (num(t260873) + 1.0); set(t260871, NM(1510), Value(t260874), SITE(169845)); t260874; });
(void)({ const Value t260875 = get(self, NM(174), SITE(169846)); set(n3_109298, NM(4033), t260875, SITE(169847)); t260875; });
(void)({ const Value t260876 = self; ({ const Value t260877[] = {Value(0.25)}; invoke(t260876, NM(3671), SITE(169848), t260877, uint32_t(1)); }); });
(void)({ const Value t260878 = self; ({ const Value t260879[] = {Value(0.7), Value(1.0), ((s2_109303 > 0.0) ? listed({TX(1236), TX(14408)}) : listed({TX(14408), TX(1236)})), made(SHAPE(2565), {Value(0.55)})}; invoke(t260878, NM(4010), SITE(169849), t260879, uint32_t(4)); }); });
(void)({ const Value t260880 = self; ({ const Value t260881[] = {Value(0.2), Value(1.0), ((s2_109303 > 0.0) ? listed({TX(14418), TX(2896)}) : TX(2896)), made(SHAPE(2567), {Value(0.8)})}; invoke(t260880, NM(4010), SITE(169850), t260881, uint32_t(4)); }); });
}
}
(void)({ const double t260882 = s2_109303; set(n3_109298, NM(1138), Value(t260882), SITE(169851)); t260882; });
}
}
}
}
if (((close3_109301 && less(k_109300, Value(0.72), 1)) && !truthy(get(n3_109298, NM(1539), SITE(169852))))) {
{
(void)({ const bool t260883 = true; set(n3_109298, NM(1539), Value(t260883), SITE(169853)); t260883; });
(void)({ const Value t260884 = self; ({ const Value t260885[] = {Value(0.7), Value(1.0), TX(1236), made(SHAPE(2565), {Value(0.7)})}; invoke(t260884, NM(4010), SITE(169854), t260885, uint32_t(4)); }); });
(void)({ const Value t260886 = self; ({ const Value t260887[] = {Value(0.4), Value(1.0), TX(2896), made(SHAPE(2567), {Value(0.4)})}; invoke(t260886, NM(4010), SITE(169855), t260887, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t260890 = ({ const Value t260888 = get(n3_109298, NM(159), SITE(169856)); !truthy(t260888) ? t260888 : Value(!truthy(get(n3_109298, NM(4023), SITE(169857)))); }); !truthy(t260890) ? t260890 : Value((({ Value t260889 = get(self, NM(174), SITE(169858)); (num(t260889) - num(get(n3_109298, NM(159), SITE(169859)))); }) > 0.6)); }))) {
(void)({ const Value t260891 = self; ({ const Value t260892[] = {Value(object())}; invoke(t260891, NM(4018), SITE(169860), t260892, uint32_t(1)); }); });
}
if (truthy(({ const Value t260894 = ({ const bool t260893 = equal(ph_109297, Value(G.SHUT_5322)); !t260893 ? Value(t260893) : get(self, NM(2560), SITE(169861)); }); !truthy(t260894) ? t260894 : Value(!truthy(get(n3_109298, NM(450), SITE(169862)))); }))) {
{
double left_109304 = ({ Value t260896 = get(self, NM(2560), SITE(169863)); (num(t260896) - num(({ const Value t260895 = get(t_109294, NM(1912), SITE(169864)); truthy(t260895) ? t260895 : Value(0.0); }))); }); double v_109305 = (num(({ const Value t260897 = get(t_109294, NM(1992), SITE(169865)); truthy(t260897) ? t260897 : Value(0.0); })) / 3.6);
if ((((left_109304 > 0.0) && (v_109305 > 14.0)) && (((v_109305 * v_109305) / (2.0 * left_109304)) > 11.0))) {
{
(void)({ const bool t260898 = true; set(n3_109298, NM(450), Value(t260898), SITE(169866)); t260898; });
(void)({ const Value t260899 = self; ({ const Value t260900[] = {Value(2.0), TX(1440), made(SHAPE(2566), {Value(0.7), Value(true)})}; invoke(t260899, NM(3044), SITE(169867), t260900, uint32_t(3)); }); });
(void)({ const Value t260901 = self; ({ const Value t260902[] = {Value(0.5), Value(2.0), TX(14414), made(SHAPE(2567), {Value(0.9)})}; invoke(t260901, NM(4010), SITE(169868), t260902, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t260904 = get(n3_109298, NM(1322), SITE(169869)); !truthy(t260904) ? t260904 : Value(less(({ const Value t260903 = get(t_109294, NM(1322), SITE(169870)); truthy(t260903) ? t260903 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t260905 = true; set(n3_109298, NM(4014), Value(t260905), SITE(169871)); t260905; });
}
if (truthy(({ const Value t260909 = ({ const Value t260907 = ({ const bool t260906 = less(ph_109297, Value(G.DONE_5323), 3); !t260906 ? Value(t260906) : get(n3_109298, NM(1322), SITE(169872)); }); !truthy(t260907) ? t260907 : get(n3_109298, NM(4014), SITE(169873)); }); !truthy(t260909) ? t260909 : Value(less(({ const Value t260908 = get(t_109294, NM(1322), SITE(169874)); truthy(t260908) ? t260908 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t260910 = self; invoke(t260910, NM(2638), SITE(169875), nullptr, uint32_t(0)); });
}
(void)({ const Value t260911 = self; invoke(t260911, NM(4034), SITE(169876), nullptr, uint32_t(0)); });
if (truthy(({ const Value t260913 = get(n3_109298, NM(4024), SITE(169877)); !truthy(t260913) ? t260913 : Value(({ Value t260912 = get(self, NM(174), SITE(169878)); less(t260912, get(n3_109298, NM(4024), SITE(169879)), 3); })); }))) {
(void)({ const Value t260914 = self; ({ const Value t260915[] = {made(SHAPE(2574), {Value(true)})}; invoke(t260914, NM(4020), SITE(169880), t260915, uint32_t(1)); }); });
}
return undefined;
}
// play 159490
Value w18580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_109327 = c[0]; Value g_109328 = c[1]; Value t260992 = c[2]; if (t260992.undef()) t260992 = Value(object()); const Value t260993 = t260992; needObject(t260993); Value t260994 = get(t260993, NM(806), SITE(169954)); if (t260994.undef()) t260994 = Value(0.3); Value q2_109329 = t260994; Value t260995 = get(t260993, NM(1074), SITE(169955)); if (t260995.undef()) t260995 = Value(0.0); Value wait_109330 = t260995; Value t260996 = get(t260993, NM(1318), SITE(169956)); if (t260996.undef()) t260996 = Value(false); Value soon2_109331 = t260996; Value t260997 = get(t260993, NM(3724), SITE(169957)); if (t260997.undef()) t260997 = Value(0.0); Value layers_109332 = t260997; Value t260998 = get(t260993, NM(461), SITE(169958)); if (t260998.undef()) t260998 = Value(false); Value small11_109333 = t260998; Value t260999 = get(t260993, NM(844), SITE(169959)); if (t260999.undef()) t260999 = Value(false); Value one11_109334 = t260999; Value t261000 = get(t260993, NM(4011), SITE(169960)); if (t261000.undef()) t261000 = Value(false); Value inHush_109335 = t261000; 
Value S44_109336 = ({ const Value t261001 = get(self, NM(3993), SITE(169961)); truthy(t261001) ? t261001 : Value(1.0); }); Value ask2_109337 = ({ const Value t261002 = listed({g_109328}); invoke(t261002, NM(212), SITE(169962), nullptr, uint32_t(0)); }); Value may_109338 = ({ const Value t261003 = ask2_109337; ({ const Value t261004[] = {Value(function(w18581, "", 1, {pri_109327, self}, 2))}; invoke(t261003, NM(70), SITE(169963), t261004, uint32_t(1)); }); });
(void)(g_109328 = ({ const Value t261007 = element(may_109338, double(i32(({ Value t261006 = ({ const Value t261005 = self; invoke(t261005, NM(1387), SITE(169964), nullptr, uint32_t(0)); }); (num(t261006) * num(lengthOf(may_109338, SITE(169965)))); })) | i32(0.0))); !t261007.none() ? t261007 : element(ask2_109337, 0.0); }));
Value c2_109339 = null; Value many4_109340 = undefined; Value want_109341 = undefined;
for (Walk t261008(({ const Value t261009[] = {(truthy(element(({ Value t261014 = G.KIND14_5327; element(t261014, g_109328); }), 4.0)) ? may_109338 : ({ Arr* t261010 = array(5); t261010->push(g_109328); spread(t261010, may_109338); t261010->push(({ Value t261011 = G.INSTEAD_5328; element(t261011, g_109328); })); t261010->push(({ const bool t261012 = less(pri_109327, Value(1.0), 1); !t261012 ? Value(t261012) : TX(14408); })); t261010->push(({ const bool t261013 = less(pri_109327, Value(1.0), 1); !t261013 ? Value(t261013) : TX(1428); })); Value{t261010}; }))}; construct(global(NM(306), SITE(169966)), t261009, uint32_t(1)); })); t261008.next();) { Value k_109346 = t261008.now();
{
if ((!truthy(k_109346) || !truthy(({ const Value t261015 = self; ({ const Value t261016[] = {k_109346, pri_109327}; invoke(t261015, NM(1310), SITE(169967), t261016, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_109327, Value(2.0), 1) && equal(k_109346, TX(1428))) && equal(element(ask2_109337, 0.0), TX(1440)))) {
continue;
}
(void)(g_109328 = k_109346);
(void)(many4_109340 = element(({ Value t261017 = G.KIND14_5327; element(t261017, g_109328); }), 3.0));
(void)(want_109341 = (!truthy(many4_109340) ? Value(0.0) : (truthy(({ const Value t261020 = one11_109334; truthy(t261020) ? t261020 : small11_109333; })) ? Value(1.0) : ({ const Value t261018[] = {Value(({ Value t261019 = add(S44_109336, Value(less(q2_109329, Value(0.62), 1))); (num(t261019) - double(less(q2_109329, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_5335, undefined, t261018, uint32_t(3)); }))));
if (truthy((c2_109339 = ({ const Value t261021 = self; ({ const Value t261022[] = {g_109328, want_109341, many4_109340, (truthy(one11_109334) ? Value(1.0) : add(S44_109336, Value(1.0)))}; invoke(t261021, NM(1132), SITE(169968), t261022, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_109339) && less(pri_109327, Value(2.0), 1)) && equal(element(ask2_109337, 0.0), TX(1440)))) {
(void)(c2_109339 = ({ const Value t261023 = self; ({ const Value t261024[] = {(g_109328 = TX(1440)), Value(0.0), (many4_109340 = Value(1.0)), Value(1.0)}; invoke(t261023, NM(1132), SITE(169969), t261024, uint32_t(4)); }); }));
}
if (truthy(({ const bool t261027 = (!truthy(c2_109339) && less(pri_109327, Value(2.0), 1)); !t261027 ? Value(t261027) : ({ const Value t261025 = ask2_109337; ({ const Value t261026[] = {TX(1428)}; invoke(t261025, NM(443), SITE(169970), t261026, uint32_t(1)); }); }); }))) {
{
Value l_109347 = ({ Value t261029; t261029 = ({ const Value t261032 = ({ const Value t261030 = get(get(self, NM(1630), SITE(169971)), NM(3796), SITE(169972)); if (t261030.none()) goto L261028; ({ const Value t261031[] = {Value(function(w18582, "", 1, {S44_109336, self}, 2))}; invoke(t261030, NM(70), SITE(169973), t261031, uint32_t(1)); }); }); ({ const Value t261033[] = {Value(function(w18583, "", 2, {self}, 2))}; invoke(t261032, NM(78), SITE(169974), t261033, uint32_t(1)); }); }); L261028: t261029; });
if (truthy(({ Value t261035; t261035 = ({ const Value t261036 = l_109347; if (t261036.none()) goto L261034; lengthOf(t261036, SITE(169975)); }); L261034: t261035; }))) {
{
(void)(c2_109339 = element(l_109347, 0.0));
(void)(g_109328 = TX(1428));
(void)(many4_109340 = Value(1.0));
(void)(want_109341 = get(c2_109339, NM(111), SITE(169976)));
(void)({ Value t261038 = get(self, NM(3180), SITE(169978)); Value t261039 = get(c2_109339, NM(80), SITE(169979)); ({ const Value t261037 = get(self, NM(617), SITE(169977)); put(t261038, t261039, t261037); t261037; }); });
}
}
}
}
if (!truthy(c2_109339)) {
return ({ Value t261041; t261041 = ({ const Value t261042 = self; const Value t261043 = get(t261042, NM(2103), SITE(169980)); if (t261043.none()) goto L261040; ({ const Value t261044[] = {made(SHAPE(2576), {get(self, NM(174), SITE(169981)), get(self, NM(617), SITE(169982)), ({ const Value t261045 = ask2_109337; ({ const Value t261046[] = {TX(255)}; invoke(t261045, NM(17), SITE(169983), t261046, uint32_t(1)); }); }), pri_109327})}; call(t261043, t261042, t261044, uint32_t(1)); }); }); L261040: t261041; });
}
Value late3_109342 = add(wait_109330, Value((truthy(soon2_109331) ? (0.2 + (0.15 * num(({ const Value t261047 = self; invoke(t261047, NM(1387), SITE(169984), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t261048 = self; invoke(t261048, NM(1387), SITE(169985), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t261049 = self; ({ const Value t261050[] = {c2_109339, pri_109327, late3_109342, q2_109329, ({ Obj* t261051 = object(3); t261051->put(NM(4011), inHush_109335); copyInto(t261051, ({ const Value t261055 = element(({ Value t261052 = G.KIND14_5327; element(t261052, g_109328); }), 4.0); !truthy(t261055) ? t261055 : ({ const Value t261053 = self; ({ const Value t261054[] = {c2_109339}; invoke(t261053, NM(1170), SITE(169986), t261054, uint32_t(1)); }); }); })); copyInto(t261051, ({ const bool t261060 = !truthy(element(({ Value t261056 = G.KIND14_5327; element(t261056, g_109328); }), 4.0)); !t261060 ? Value(t261060) : made(SHAPE(386), {Value((truthy(({ const bool t261059 = !truthy(many4_109340); t261059 ? Value(t261059) : small11_109333; })) ? (0.4 + (0.6 * num(({ const Value t261057 = self; invoke(t261057, NM(1387), SITE(169987), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t261058 = self; invoke(t261058, NM(1387), SITE(169988), nullptr, uint32_t(0)); }))))))}); })); Value{t261051}; })}; invoke(t261049, NM(4035), SITE(169989), t261050, uint32_t(5)); }); });
if (truthy(({ const Value t261062 = ({ const bool t261061 = !truthy(many4_109340); t261061 ? Value(t261061) : small11_109333; }); truthy(t261062) ? t261062 : one11_109334; }))) {
return undefined;
}
double more8_109343 = Jmin(2.0, num(({ Value t261064 = add(layers_109332, Value(((({ Value t261063 = want_109341; (num(t261063) - num(get(c2_109339, NM(111), SITE(169990)))); }) > 1.0) ? 1.0 : 0.0))); add(t261064, Value(((less(q2_109329, Value(0.8), 1) && less(S44_109336, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side8_109344 = Jsign(num(({ const Value t261066 = get(({ Value t261065 = get(self, NM(142), SITE(169991)); element(t261065, (num(lengthOf(get(self, NM(142), SITE(169992)), SITE(169993))) - 1.0)); }), NM(971), SITE(169994)); truthy(t261066) ? t261066 : Value(1.0); })));
{ double i_109351 = 0.0;
for (; (i_109351 < more8_109343); (i_109351 = (i_109351 + 1.0))) {
{
Value d_109352 = ({ const Value t261068 = self; ({ const Value t261069[] = {g_109328, want_109341, many4_109340}; invoke(t261068, NM(1132), SITE(169995), t261069, uint32_t(3)); }); });
if (!truthy(d_109352)) {
break;
}
(void)(side8_109344 = (-side8_109344));
(void)({ const Value t261070 = self; ({ const Value t261071[] = {d_109352, pri_109327, ({ Value t261073 = add(late3_109342, Value(0.12)); add(t261073, Value((0.4 * num(({ const Value t261072 = self; invoke(t261072, NM(1387), SITE(169996), nullptr, uint32_t(0)); }))))); }), q2_109329, made(SHAPE(2577), {Value((0.4 + (0.4 * num(({ const Value t261074 = self; invoke(t261074, NM(1387), SITE(169997), nullptr, uint32_t(0)); }))))), Value(({ double t261076 = side8_109344; (t261076 * (0.3 + (0.5 * num(({ const Value t261075 = self; invoke(t261075, NM(1387), SITE(169998), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t261070, NM(4035), SITE(169999), t261071, uint32_t(5)); }); });
}
} }
return undefined;
}
// may 159535
Value w18589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_109359 = c[0]; Value t261109 = c[1]; if (t261109.undef()) t261109 = Value(0.0); Value pri_109360 = t261109; 
Value k_109361 = element(G.KIND14_5327, g_109359);
return ({ const Value t261115 = ({ const Value t261112 = ({ const Value t261110 = k_109361; !truthy(t261110) ? t261110 : element(get(self, NM(1630), SITE(170029)), g_109359); }); !truthy(t261112) ? t261112 : Value(({ Value t261111 = get(self, NM(110), SITE(170030)); less(t261111, element(k_109361, 2.0), 3); })); }); !truthy(t261115) ? t261115 : Value((less(pri_109360, Value(1.0), 1) || ({ Value t261114 = get(self, NM(174), SITE(170031)); less(t261114, ({ const Value t261113 = element(get(self, NM(723), SITE(170032)), g_109359); !t261113.none() ? t261113 : Value((-1.0)); }), 3); }))); });
}
// fetch 159639
Value w18612(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109437 = c[0]; 
if (!truthy(({ const Value t261344 = self; invoke(t261344, NM(4042), SITE(170288), nullptr, uint32_t(0)); }))) {
return ({ const Value t261345 = global(NM(3253), SITE(170289)); ({ const Value t261346[] = {null}; invoke(t261345, NM(3254), SITE(170290), t261346, uint32_t(1)); }); });
}
Value b_109438 = ({ const Value t261347 = get(self, NM(3260), SITE(170291)); ({ const Value t261348[] = {id_109437}; invoke(t261347, NM(75), SITE(170292), t261348, uint32_t(1)); }); });
if (truthy(b_109438)) {
{
(void)({ const Value t261349 = get(self, NM(3260), SITE(170293)); ({ const Value t261350[] = {id_109437}; invoke(t261349, NM(115), SITE(170294), t261350, uint32_t(1)); }); });
(void)({ const Value t261351 = get(self, NM(3260), SITE(170295)); ({ const Value t261352[] = {id_109437, b_109438}; invoke(t261351, NM(76), SITE(170296), t261352, uint32_t(2)); }); });
return b_109438;
}
}
(void)(b_109438 = ({ const Value t261359 = ({ const Value t261357 = ({ const Value t261355 = ({ const Value t261353[] = {({ const Value t261354[] = {glue({TX(14427), id_109437, TX(14428)}), TX(13946)}; construct(global(NM(3572), SITE(170298)), t261354, uint32_t(2)); })}; call(global(NM(1325), SITE(170297)), undefined, t261353, uint32_t(1)); }); ({ const Value t261356[] = {Value(function(w18613, "", 1, {}, 2))}; invoke(t261355, NM(1336), SITE(170299), t261356, uint32_t(1)); }); }); ({ const Value t261358[] = {Value(function(w18614, "", 0, {}, 2))}; invoke(t261357, NM(2829), SITE(170300), t261358, uint32_t(1)); }); }); ({ const Value t261360[] = {Value(function(w18615, "", 1, {id_109437, self}, 2))}; invoke(t261359, NM(1336), SITE(170301), t261360, uint32_t(1)); }); }));
(void)({ const Value t261361 = get(self, NM(3260), SITE(170302)); ({ const Value t261362[] = {id_109437, b_109438}; invoke(t261361, NM(76), SITE(170303), t261362, uint32_t(2)); }); });
if (less(get(get(self, NM(3260), SITE(170304)), NM(111), SITE(170305)), Value(64.0), 1)) {
(void)({ const Value t261363 = get(self, NM(3260), SITE(170306)); ({ const Value t261364[] = {get(({ const Value t261366 = ({ const Value t261365 = get(self, NM(3260), SITE(170307)); invoke(t261365, NM(112), SITE(170308), nullptr, uint32_t(0)); }); invoke(t261366, NM(113), SITE(170309), nullptr, uint32_t(0)); }), NM(114), SITE(170310))}; invoke(t261363, NM(115), SITE(170311), t261364, uint32_t(1)); }); });
}
return b_109438;
}
// fade 159789
Value w18631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_109489 = c[0]; Value to2_109490 = c[1]; Value s2_109491 = c[2]; Value end2_109492 = c[3]; 
if (!truthy(({ Value t261565; t261565 = ({ const Value t261566 = b_109489; if (t261566.none()) goto L261564; get(t261566, NM(870), SITE(170517)); }); L261564: t261565; }))) {
{
if (truthy(b_109489)) {
(void)({ const bool t261567 = true; set(b_109489, NM(2372), Value(t261567), SITE(170518)); t261567; });
}
return undefined;
}
}
Value a2_109493 = get(get(self, NM(2219), SITE(170519)), NM(4038), SITE(170520));
(void)({ const Value t261568 = get(get(b_109489, NM(870), SITE(170521)), NM(870), SITE(170522)); ({ const Value t261569[] = {to2_109490, a2_109493, Value(Jmax(0.02, (num(s2_109491) / 3.0)))}; invoke(t261568, NM(4040), SITE(170523), t261569, uint32_t(3)); }); });
if (truthy(end2_109492)) {
{ try {
(void)({ const Value t261571 = get(b_109489, NM(1061), SITE(170524)); ({ const Value t261572[] = {add(a2_109493, Value((num(s2_109491) * 1.6)))}; invoke(t261571, NM(1154), SITE(170525), t261572, uint32_t(1)); }); });
}
 catch (Thrown& t261570) { (void)t261570; 
} }
}
return undefined;
}
// function 159940
Value w18668(const Call& c) { (void)c;     Value e_109565 = c[0]; 
return Value((({ double t261945 = ({ double t261942 = ({ Value t261938 = ({ const Value t261934 = e_109565; ({ const Value t261935[] = {TX(265)}; invoke(t261934, NM(81), SITE(170794), t261935, uint32_t(1)); }); }); (num(t261938) * (truthy(({ const Value t261936 = e_109565; ({ const Value t261937[] = {TX(600)}; invoke(t261936, NM(81), SITE(170795), t261937, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t261942 * num(({ Value t261941 = ({ Value t261940 = ({ Value t261939 = get(e_109565, NM(426), SITE(170796)); add(t261939, get(e_109565, NM(4076), SITE(170797))); }); add(t261940, Value((0.3 * num(get(e_109565, NM(607), SITE(170798)))))); }); add(t261941, Value((0.12 * num(get(e_109565, NM(576), SITE(170799)))))); }))); }); (t261945 * num(({ const Value t261943 = e_109565; ({ const Value t261944[] = {Value(135.0), Value(205.0)}; invoke(t261943, NM(678), SITE(170800), t261944, uint32_t(2)); }); }))); }) * 0.7));
}
// function 160118
Value w18835(const Call& c) { Globals& G = *now_; (void)c;     Value e_109732 = c[0]; 
return Value((({ double t263160 = ({ Value t263159 = ({ const Value t263157 = get(e_109732, NM(1748), SITE(171365)); truthy(t263157) ? t263157 : ({ const Value t263156[] = {e_109732, TX(2213)}; call(G.at16_5343, undefined, t263156, uint32_t(2)); }); }); (num(t263159) * num(({ const Value t263158[] = {get(e_109732, NM(578), SITE(171366)), Value(1.0), Value(4.0)}; call(G.up3_5341, undefined, t263158, uint32_t(3)); }))); }); (t263160 * double(less(get(e_109732, NM(490), SITE(171367)), Value((-2.0)), 1))); }) * 0.9));
}
// function 160130
Value w18845(const Call& c) { Globals& G = *now_; (void)c;     Value e_109745 = c[0]; 
return ({ const Value t263173[] = {get(e_109745, NM(490), SITE(171382)), Value(0.0), Value(4.0)}; call(G.up3_5341, undefined, t263173, uint32_t(3)); });
}
// function 160298
Value w18952(const Call& c) { (void)c;     Value e_109857 = c[0]; 
return Value((({ Value t263793 = ({ Value t263790 = get(e_109857, NM(607), SITE(171701)); add(t263790, get(e_109857, NM(426), SITE(171702))); }); (num(t263793) * num(({ const Value t263791 = e_109857; ({ const Value t263792[] = {TX(3653), TX(34), TX(628)}; invoke(t263791, NM(81), SITE(171703), t263792, uint32_t(3)); }); }))); }) * 0.9));
}
// function 161597
Value w19165(const Call& c) { (void)c;   const Value c2_110475 = c.fn->held_()[0]; const Value b_110476 = c.fn->held_()[1];  Value ok2_110477 = c[0]; Value no_110478 = c[1]; 
Value p_110479 = ({ const Value t266363 = c2_110475; ({ const Value t266364[] = {({ const Value t266365 = b_110476; ({ const Value t266366[] = {Value(0.0)}; invoke(t266365, NM(74), SITE(173956), t266366, uint32_t(1)); }); }), ok2_110477, no_110478}; invoke(t266363, NM(4059), SITE(173957), t266364, uint32_t(3)); }); });
(void)({ Value t266368; t266368 = ({ const Value t266369 = p_110479; if (t266369.none()) goto L266367; const Value t266370 = get(t266369, NM(1336), SITE(173958)); if (t266370.none()) goto L266367; ({ const Value t266371[] = {ok2_110477, no_110478}; call(t266370, t266369, t266371, uint32_t(2)); }); }); L266367: t266368; });
return undefined;
}
// function 161904
Value w19187(const Call& c) { (void)c;   const Value b_110598 = c.fn->held_()[0];  Value q2_110609 = c[0]; 
return Value(({ Value t266842 = element(q2_110609, 0.0); equal(t266842, get(b_110598, NM(152), SITE(174460))); }));
}
// function 162433
Value w19248(const Call& c) { (void)c;     Value r4_110843 = c[0]; 
return (truthy(get(r4_110843, NM(1332), SITE(175128))) ? ({ const Value t267563 = r4_110843; invoke(t267563, NM(1333), SITE(175127), nullptr, uint32_t(0)); }) : Value(object()));
}
// clamp27 162760
Value w19346(const Call& c) { (void)c;     Value x_111106 = c[0]; Value t268270 = c[1]; if (t268270.undef()) t268270 = Value(0.0); Value a2_111107 = t268270; Value t268271 = c[2]; if (t268271.undef()) t268271 = Value(1.0); Value b_111108 = t268271; 
return (less(x_111106, a2_111107, 0) ? a2_111107 : (less(x_111106, b_111108, 1) ? b_111108 : x_111106));
}
// function 162873
Value w19354(const Call& c) { (void)c;   const Value d_111122 = c.fn->held_()[0]; const Value ax2_111121 = c.fn->held_()[1];  Value __111123 = c[0]; Value n3_111124 = c[1]; 
return Value((equal(d_111122, Value(2.0)) || (equal(d_111122, Value(1.0)) ? equal(n3_111124, Value((num(lengthOf(ax2_111121, SITE(175688))) - 1.0))) : less(n3_111124, Value(Jmax(1.0, (num(lengthOf(ax2_111121, SITE(175689))) - 1.0))), 0))));
}
// ground 164100
Value w19432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_111627 = ({ const Value t270018 = ({ const Value t270017 = get(self, NM(4181), SITE(177117)); truthy(t270017) ? t270017 : ({ Value t270016 = G.LANDS3_4395; element(t270016, ({ const Value t270015 = get(get(self, NM(3860), SITE(177118)), NM(80), SITE(177119)); !t270015.none() ? t270015 : ({ Value t270012; t270012 = ({ const Value t270014 = ({ const Value t270013 = get(get(self, NM(3860), SITE(177120)), NM(500), SITE(177121)); if (t270013.none()) goto L270011; get(t270013, NM(104), SITE(177122)); }); if (t270014.none()) goto L270011; get(t270014, NM(80), SITE(177123)); }); L270011: t270012; }); })); }); }); truthy(t270018) ? t270018 : TX(3335); });
return ({ const Value t270021 = ({ Value t270020 = G.GROUNDS_5161; element(t270020, ({ const Value t270019 = get(element(G.SITES_4394, q2_111627), NM(749), SITE(177124)); truthy(t270019) ? t270019 : TX(52); })); }); truthy(t270021) ? t270021 : get(G.GROUNDS_5161, NM(1270), SITE(177125)); });
}
// tar 164259
Value w19463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_111744 = c[0]; Value as_111745 = c[1]; Value need3_111746 = c[2]; Value snow2_111747 = c[3]; Value soil_111748 = c[4]; 
Value h4_111749 = get(self, NM(501), SITE(177418)); Value own9_111750 = ({ Value t270330; t270330 = ({ const Value t270331 = get(K2_111744, NM(1903), SITE(177419)); if (t270331.none()) goto L270329; get(t270331, NM(1561), SITE(177420)); }); L270329: t270330; }); double gy_111751 = ({ double t270333 = ({ double t270332 = (num(element(as_111745, 0.0)) * 0.3); (t270332 + (num(element(as_111745, 1.0)) * 0.59)); }); (t270333 + (num(element(as_111745, 2.0)) * 0.11)); }); bool race2_111752 = !equal(get(self, NM(1270), SITE(177421)), Value(false));
if (race2_111752) {
{
(void)(as_111745 = ({ const Value t270334 = self; ({ const Value t270335[] = {({ const Value t270336 = own9_111750; truthy(t270336) ? t270336 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t270334, NM(3183), SITE(177422), t270335, uint32_t(1)); }); }));
(void)({ const Value t270341 = ({ const Value t270337[] = {get(K2_111744, NM(36), SITE(177423)), ({ const Value t270338 = self; ({ const Value t270339[] = {listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t270338, NM(3183), SITE(177424), t270339, uint32_t(1)); }); }), ({ const Value t270340[] = {get(get(K2_111744, NM(207), SITE(177425)), NM(65), SITE(177426)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t270340, uint32_t(3)); })}; call(G.mixc3_2567, undefined, t270337, uint32_t(3)); }); set(K2_111744, NM(36), t270341, SITE(177427)); t270341; });
}
}
if (((race2_111752 && less(get(h4_111749, NM(1389), SITE(177428)), Value(0.0), 1)) && less(get(get(K2_111744, NM(207), SITE(177429)), NM(65), SITE(177430)), Value(0.15), 1))) {
{
Value w_111753 = ({ const Value t270342 = self; ({ const Value t270343[] = {listed({Value(208.0), Value(226.0), Value(255.0)})}; invoke(t270342, NM(3183), SITE(177431), t270343, uint32_t(1)); }); });
(void)(snow2_111747 = ({ const Value t270344 = snow2_111747; ({ const Value t270345[] = {Value(function(w19464, "", 2, {w_111753}, 2))}; invoke(t270344, NM(16), SITE(177432), t270345, uint32_t(1)); }); }));
}
}
(void)({ const Value t270350 = ({ const Value t270346[] = {(race2_111752 ? as_111745 : ({ const Value t270347[] = {({ const Value t270348[] = {as_111745, listed({Value(gy_111751), Value(gy_111751), Value((gy_111751 * 1.03))}), Value(0.6)}; call(G.mixc3_2567, undefined, t270348, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * num(need3_111746)))}; call(G.mixc3_2567, undefined, t270347, uint32_t(3)); })), snow2_111747, Value((0.8 * num(({ const Value t270349[] = {get(h4_111749, NM(1389), SITE(177433)), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t270349, uint32_t(3)); }))))}; call(G.mixc3_2567, undefined, t270346, uint32_t(3)); }); set(self, NM(1424), t270350, SITE(177434)); t270350; });
(void)({ const Value t270353 = ({ const Value t270351[] = {({ const Value t270352[] = {get(self, NM(1424), SITE(177435)), G.WHITE34_5433, Value((0.1 + (0.06 * num(get(get(K2_111744, NM(207), SITE(177436)), NM(576), SITE(177437))))))}; call(G.mixc3_2567, undefined, t270352, uint32_t(3)); }), Value(0.8)}; call(G.css2_2566, undefined, t270351, uint32_t(2)); }); set(self, NM(1165), t270353, SITE(177438)); t270353; });
(void)({ const Value t270356 = ({ const Value t270354[] = {({ const Value t270355[] = {soil_111748, G.WHITE34_5433, Value(0.08)}; call(G.mixc3_2567, undefined, t270355, uint32_t(3)); }), Value(0.8)}; call(G.css2_2566, undefined, t270354, uint32_t(2)); }); set(self, NM(4182), t270356, SITE(177439)); t270356; });
return undefined;
}
// lane3 164473
double f19493(Value d_111960) { 
return (less(d_111960, Value(2.0), 0) ? 0.0 : (less(d_111960, Value(5.0), 0) ? 1.0 : (less(d_111960, Value(10.0), 0) ? 2.0 : (less(d_111960, Value(17.0), 0) ? 3.0 : (less(d_111960, Value(30.0), 0) ? 4.0 : (less(d_111960, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// function 165473
Value w19595(const Call& c) { (void)c;     Value q2_112460 = c[0]; 
return Value((equal(get(q2_112460, NM(83), SITE(178802)), TX(54)) || equal(get(q2_112460, NM(83), SITE(178803)), TX(55))));
}
// fresh 166297
Value w19651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272793 = 1000.0; set(self, NM(13), Value(t272793), SITE(179696)); t272793; });
(void)({ const Value t272794 = null; set(self, NM(113), t272794, SITE(179697)); t272794; });
(void)({ const double t272795 = 0.0; set(self, NM(129), Value(t272795), SITE(179698)); t272795; });
(void)({ const double t272796 = 0.0; set(self, NM(495), Value(t272796), SITE(179699)); t272796; });
(void)({ const bool t272797 = false; set(self, NM(220), Value(t272797), SITE(179700)); t272797; });
(void)({ const Value t272798 = null; set(self, NM(1309), t272798, SITE(179701)); t272798; });
(void)({ const double t272799 = 0.0; set(self, NM(2679), Value(t272799), SITE(179702)); t272799; });
(void)({ const double t272800 = 0.0; set(self, NM(1074), Value(t272800), SITE(179703)); t272800; });
(void)({ const Value t272801 = null; set(self, NM(2250), t272801, SITE(179704)); t272801; });
return undefined;
}
// keep 166344
Value w19653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272841 = c[0]; needObject(t272841); Value v_112783 = get(t272841, NM(296), SITE(179740)); Value dt_112784 = get(t272841, NM(2647), SITE(179741)); Value t272842 = get(t272841, NM(2027), SITE(179742)); if (t272842.undef()) t272842 = Value(0.0); Value gas_112785 = t272842; Value t272843 = get(t272841, NM(191), SITE(179743)); if (t272843.undef()) t272843 = Value(0.0); Value foot8_112786 = t272843; Value t272844 = get(t272841, NM(4201), SITE(179744)); if (t272844.undef()) t272844 = Value(9.0); Value strong_112787 = t272844; 
if (!less(dt_112784, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(179746))) ? get(self, NM(143), SITE(179745)) : null);
}
(void)({ const Value t272845 = self; const Value t272847 = get(t272845, NM(1074), SITE(179747)); const Value t272848 = add(t272847, dt_112784); set(t272845, NM(1074), t272848, SITE(179748)); t272848; });
if (equal(get(self, NM(1309), SITE(179749)), null)) {
(void)({ const Value t272849 = v_112783; set(self, NM(1309), t272849, SITE(179750)); t272849; });
}
if (less(get(self, NM(1074), SITE(179751)), Value(0.15), 1)) {
{
(void)({ const Value t272850 = self; const Value t272852 = get(t272850, NM(2679), SITE(179752)); const Value t272853 = add(t272852, Value((({ Value t272856 = ({ const Value t272854[] = {Value(({ double t272855 = (num(get(self, NM(1309), SITE(179753))) - num(v_112783)); (t272855 / num(get(self, NM(1074), SITE(179754)))); })), Value((-12.0)), Value(25.0)}; call(G.clamp31_5520, undefined, t272854, uint32_t(3)); }); (num(t272856) - num(get(self, NM(2679), SITE(179755)))); }) * 0.6))); set(t272850, NM(2679), t272853, SITE(179756)); t272853; });
(void)({ const Value t272857 = v_112783; set(self, NM(1309), t272857, SITE(179757)); t272857; });
(void)({ const double t272858 = 0.0; set(self, NM(1074), Value(t272858), SITE(179758)); t272858; });
}
}
double over25_112788 = (num(v_112783) - num(get(self, NM(13), SITE(179759))));
if (((over25_112788 < (-2.5)) || less(v_112783, Value(3.0), 0))) {
{
(void)({ const bool t272859 = false; set(self, NM(220), Value(t272859), SITE(179760)); t272859; });
(void)({ const double t272861 = ({ const double t272860 = 0.0; set(self, NM(495), Value(t272860), SITE(179761)); t272860; }); set(self, NM(129), Value(t272861), SITE(179762)); t272861; });
return null;
}
}
(void)({ const bool t272862 = true; set(self, NM(220), Value(t272862), SITE(179763)); t272862; });
double want_112789 = ((over25_112788 > 0.0) ? ({ double t272863 = (num(strong_112787) * 0.9); Jmin(t272863, ((num(strong_112787) * 0.6) + (over25_112788 * 2.2))); }) : 0.0);
if ((over25_112788 > 0.25)) {
{
Value to2_112790 = ({ const Value t272864[] = {({ double t272866 = (want_112789 / num(strong_112787)); add(Value(t272866), ({ const Value t272865[] = {Value(((want_112789 - num(get(self, NM(2679), SITE(179764)))) * 0.03)), Value((-0.1)), Value(0.15)}; call(G.clamp31_5520, undefined, t272865, uint32_t(3)); })); })}; call(G.clamp31_5520, undefined, t272864, uint32_t(1)); });
(void)({ const Value t272867 = self; const Value t272869 = get(t272867, NM(129), SITE(179765)); const Value t272870 = add(t272869, ({ const Value t272871[] = {Value((num(to2_112790) - num(get(self, NM(129), SITE(179766))))), Value(((-4.0) * num(dt_112784))), Value((5.0 * num(dt_112784)))}; call(G.clamp31_5520, undefined, t272871, uint32_t(3)); })); set(t272867, NM(129), t272870, SITE(179767)); t272870; });
}
} else {
(void)({ const double t272873 = Jmax(0.0, ({ Value t272872 = get(self, NM(129), SITE(179768)); (num(t272872) - (3.0 * num(dt_112784))); })); set(self, NM(129), Value(t272873), SITE(179769)); t272873; });
}
return ({ const Value t272875 = made(SHAPE(2705), {Value(Jmax(num(foot8_112786), num(get(self, NM(129), SITE(179770))))), Value((less(get(self, NM(129), SITE(179771)), Value(0.02), 1) ? 0.0 : Jmin(num(gas_112785), Jpow(num(({ const Value t272874[] = {Value(((-over25_112788) / 2.5))}; call(G.clamp31_5520, undefined, t272874, uint32_t(1)); })), 0.7)))), Value(true), Value(array())}); set(self, NM(143), t272875, SITE(179772)); t272875; });
}
// d 168333
double f19830(Value m4_113631, bool mph_113520) { 
return (num(m4_113631) / (mph_113520 ? 1609.34 : 1000.0));
}
// $2 169089
Value f19910(Value q2_113975, Value el2_113957) { 
return ({ const Value t277051 = el2_113957; ({ const Value t277052[] = {q2_113975}; invoke(t277051, NM(2585), SITE(184328), t277052, uint32_t(1)); }); });
}
// function 169097
Value w19912(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t277054 = self; ({ const Value t277055[] = {Value(1.0)}; invoke(t277054, NM(639), SITE(184330), t277055, uint32_t(1)); }); });
}
// log 171832
Value w20127(const Call& c) { (void)c;     Value x_114782 = c[0]; Value k_114783 = c[1]; 
return (equal(k_114783, TX(1679)) ? TX(15032) : TX(15033));
}
// only 171912
Value w20153(const Call& c) { (void)c;     Value x_114804 = c[0]; 
return Value(!truthy(get(x_114804, NM(154), SITE(186946))));
}
// act 171956
Value w20166(const Call& c) { (void)c;     Value x_114815 = c[0]; 
(void)({ const double t279555 = 1.0; set(get(x_114815, NM(116), SITE(186967)), NM(702), Value(t279555), SITE(186968)); t279555; });
return undefined;
}
// lines 171992
Value w20177(const Call& c) { Globals& G = *now_; (void)c;     Value x_114823 = c[0]; 
return ({ Arr* t279558 = array(10); t279558->push(listed({TX(2), TX(15203)})); t279558->push(listed({TX(3160), TX(15204), TX(14957)})); t279558->push(listed({TX(14951), TX(15205), TX(15042)})); t279558->push(listed({TX(3160), TX(15206), TX(14957)})); t279558->push(listed({TX(3159), TX(14962), TX(15207)})); t279558->push(listed({TX(2), TX(15208)})); t279558->push(listed({TX(15209), TX(15210), TX(15015)})); t279558->push(listed({TX(2), TX(15211), TX(15212)})); spread(t279558, (truthy(({ const Value t279561 = get(x_114823, NM(715), SITE(186979)); !truthy(t279561) ? t279561 : get(x_114823, NM(57), SITE(186980)); })) ? listed({listed({TX(2), glue({TX(15213), ({ const Value t279559[] = {get(x_114823, NM(715), SITE(186977))}; call(G.sec4_5683, undefined, t279559, uint32_t(1)); }), TX(15214), ({ const Value t279560[] = {get(x_114823, NM(57), SITE(186978))}; call(G.sec4_5683, undefined, t279560, uint32_t(1)); }), TX(15215)})})}) : Value(array()))); t279558->push(listed({TX(14951), TX(15216), TX(15217)})); Value{t279558}; });
}
// then 172096
Value w20207(const Call& c) { (void)c;     Value x_114853 = c[0]; Value k_114854 = c[1]; 
return (equal(k_114854, TX(2650)) ? listed({listed({TX(248), TX(15315)}), listed({TX(2651), TX(15372), TX(15137)}), listed({TX(248), TX(15373)}), listed({TX(2651), TX(15374), TX(14044)})}) : listed({listed({TX(2651), TX(15375), TX(14044)}), listed({TX(2), TX(15376)})}));
}
// act 172179
Value w20240(const Call& c) { (void)c;     Value x_114879 = c[0]; Value k_114880 = c[1]; 
if (equal(k_114880, TX(15434))) {
(void)({ Value t279603 = get(x_114879, NM(116), SITE(187032)); ({ const double t279602 = ({ Value t279601 = get(x_114879, NM(116), SITE(187030)); ({ const double t279600 = ({ const double t279599 = 1.0; set(get(x_114879, NM(116), SITE(187028)), NM(2229), Value(t279599), SITE(187029)); t279599; }); set(t279601, NM(4321), Value(t279600), SITE(187031)); t279600; }); }); set(t279603, NM(2228), Value(t279602), SITE(187033)); t279602; }); });
}
return undefined;
}
// function 172633
Value w20378(const Call& c) { (void)c;     Value x_115019 = c[0]; 
return ({ const Value t279722 = ({ Value t279720; t279720 = ({ const Value t279721 = get(x_115019, NM(116), SITE(187283)); if (t279721.none()) goto L279719; get(t279721, NM(2229), SITE(187284)); }); L279719: t279720; }); !truthy(t279722) ? t279722 : Value(less(get(x_115019, NM(126), SITE(187285)), Value(13.0), 1)); });
}
// an 173117
Value w20401(const Call& c) { Globals& G = *now_; (void)c;     Value v_115050 = c[0]; 
return (looseEqual(v_115050, null) ? TX(3936) : ({ Value t279753 = (truthy(({ const Value t279749 = regex(TX(15912), ""); ({ const Value t279750[] = {({ const Value t279751[] = {v_115050}; call(G.sec5_5730, undefined, t279751, uint32_t(1)); })}; invoke(t279749, NM(72), SITE(187310), t279750, uint32_t(1)); }); })) ? TX(15910) : TX(15911)); add(t279753, ({ const Value t279752[] = {v_115050}; call(G.sec5_5730, undefined, t279752, uint32_t(1)); })); }));
}
// bell4 173124
Value w20402(const Call& c) { (void)c;     Value s2_115051 = c[0]; 
return Value(({ double t279754 = std::sqrt(((-2.0) * std::log((1.0 - f5760(s2_115051))))); (t279754 * std::cos(((2.0 * M_PI) * f5760(s2_115051)))); }));
}
// ours2 173226
Value w20412(const Call& c) { Globals& G = *now_; (void)c;     Value i_115084 = c[0]; Value lent2_115085 = c[1]; 
return ({ const Value t279776 = ({ const bool t279774 = !truthy(lent2_115085); !t279774 ? Value(t279774) : ({ const Value t279773[] = {i_115084}; call(G.given_5746, undefined, t279773, uint32_t(1)); }); }); truthy(t279776) ? t279776 : ({ const Value t279775[] = {i_115084}; call(G.carName_5745, undefined, t279775, uint32_t(1)); }); });
}
// function 173277
Value w20428(const Call& c) { Globals& G = *now_; (void)c;   const Value i_115108 = c.fn->held_()[0];  Value f3_115109 = c[0]; 
return Value((((!equal(f3_115109, TX(3543)) && !truthy(({ const Value t279827 = ({ const Value t279826 = get(element(G.FAULTS_5761, f3_115109), NM(1160), SITE(187338)); truthy(t279826) ? t279826 : Value(array()); }); ({ const Value t279828[] = {({ const Value t279829[] = {i_115108, f3_115109}; call(G.whose_5762, undefined, t279829, uint32_t(2)); })}; invoke(t279827, NM(443), SITE(187339), t279828, uint32_t(1)); }); }))) && !truthy(({ const Value t279833 = get(element(G.FAULTS_5761, f3_115109), NM(382), SITE(187340)); !truthy(t279833) ? t279833 : Value(!truthy(({ const Value t279830 = get(element(G.FAULTS_5761, f3_115109), NM(382), SITE(187341)); ({ const Value t279831[] = {({ const Value t279832[] = {i_115108, f3_115109}; call(G.whose_5762, undefined, t279832, uint32_t(2)); })}; invoke(t279830, NM(443), SITE(187342), t279831, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_5761, f3_115109), NM(1946), SITE(187343)), TX(3028)) && !truthy(get(element(G.CARS6_5739, i_115108), NM(2150), SITE(187344))))));
}
// short 173692
Value w20534(const Call& c) { (void)c;     Value n3_115311 = c[0]; 
return ({ const Value t280223 = ({ const Value t280219 = ({ const Value t280217 = ({ const Value t280216 = n3_115311; truthy(t280216) ? t280216 : TX(2); }); ({ const Value t280218[] = {TX(67)}; invoke(t280217, NM(20), SITE(187600), t280218, uint32_t(1)); }); }); ({ const Value t280220[] = {Value(0.0), Value((truthy(({ const Value t280221 = regex(TX(14635), ""); ({ const Value t280222[] = {n3_115311}; invoke(t280221, NM(72), SITE(187601), t280222, uint32_t(1)); }); })) ? 2.0 : 1.0))}; invoke(t280219, NM(74), SITE(187602), t280220, uint32_t(2)); }); }); ({ const Value t280224[] = {TX(67)}; invoke(t280223, NM(17), SITE(187603), t280224, uint32_t(1)); }); });
}
// ok 174052
Value w20574(const Call& c) { (void)c;     Value s2_115371 = c[0]; 
return ({ const Value t280313 = get(s2_115371, NM(1512), SITE(187692)); ({ const Value t280314[] = {Value(function(w20575, "", 1, {}, 2))}; invoke(t280313, NM(73), SITE(187693), t280314, uint32_t(1)); }); });
}
// title 174054
Value w20582(const Call& c) { (void)c;      
return TX(15960);
}
// text 174054
Value w20583(const Call& c) { (void)c;      
return TX(15961);
}
// cash 174193
Value w20657(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115429 = c[0]; Value v_115430 = c[1]; 
return ({ const Value t280415[] = {Value((less(v_115430, Value(0.0), 2) || less(get(s2_115429, NM(2120), SITE(187783)), v_115430, 3))), TX(3526)}; call(G.need2_5915, undefined, t280415, uint32_t(2)); });
}
// inspect 174226
Value w20668(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115448 = c[0]; Value id_115449 = c[1]; Value who3_115450 = c[2]; 
(void)({ const Value t280465[] = {s2_115448}; call(G.free2_5916, undefined, t280465, uint32_t(1)); });
Value l_115451 = ({ const Value t280466 = get(s2_115448, NM(1314), SITE(187821)); ({ const Value t280467[] = {Value(function(w20669, "", 1, {id_115449}, 2))}; invoke(t280466, NM(208), SITE(187822), t280467, uint32_t(1)); }); }); double p_115452 = (equal(who3_115450, TX(3158)) ? 50.0 : 140.0);
(void)({ const Value t280468[] = {({ const Value t280469 = l_115451; !truthy(t280469) ? t280469 : Value(!truthy(get(l_115451, NM(2330), SITE(187823)))); }), TX(16006)}; call(G.need2_5915, undefined, t280468, uint32_t(2)); });
(void)({ const Value t280470[] = {s2_115448, Value(p_115452)}; call(G.cash_5918, undefined, t280470, uint32_t(2)); });
(void)f5772(s2_115448, Value((-p_115452)), TX(3205));
Value found2_115453 = Value(array()); Value wrong_115454 = get(element(G.HANDS_5773, who3_115450), NM(3028), SITE(187824));
for (Walk t280471(get(get(l_115451, NM(1141), SITE(187825)), NM(2146), SITE(187826))); t280471.next();) { Value x_115456 = t280471.now();
if (!truthy(({ const Value t280472[] = {s2_115448, wrong_115454}; call(G.hit_5735, undefined, t280472, uint32_t(2)); }))) {
{
(void)({ const bool t280473 = true; set(x_115456, NM(817), Value(t280473), SITE(187827)); t280473; });
(void)({ const Value t280474 = found2_115453; ({ const Value t280475[] = {get(x_115456, NM(116), SITE(187828))}; invoke(t280474, NM(2), SITE(187829), t280475, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t280477 = equal(who3_115450, TX(3158)); !t280477 ? Value(t280477) : ({ const Value t280476[] = {s2_115448, Value(0.15)}; call(G.hit_5735, undefined, t280476, uint32_t(2)); }); }))) {
(void)({ const Value t280479 = ({ const Value t280478[] = {s2_115448, listed({TX(3356), TX(3053), TX(3031)})}; call(G.pick4_5733, undefined, t280478, uint32_t(2)); }); set(l_115451, NM(1193), t280479, SITE(187830)); t280479; });
}
(void)({ const Value t280492 = made(SHAPE(2831), {who3_115450, found2_115453, Value(Jround(num(({ const Value t280480[] = {({ Value t280483 = get(get(l_115451, NM(1141), SITE(187831)), NM(2001), SITE(187832)); add(t280483, Value(({ double t280482 = (equal(who3_115450, TX(3158)) ? 10.0 : 2.0); (t280482 * num(({ const Value t280481[] = {s2_115448}; call(G.bell4_5732, undefined, t280481, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp41_5724, undefined, t280480, uint32_t(3)); })))), Value(Jround(num(({ const Value t280484[] = {({ Value t280487 = get(get(l_115451, NM(1141), SITE(187833)), NM(2008), SITE(187834)); add(t280487, Value(({ double t280486 = (equal(who3_115450, TX(3158)) ? 10.0 : 2.0); (t280486 * num(({ const Value t280485[] = {s2_115448}; call(G.bell4_5732, undefined, t280485, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp41_5724, undefined, t280484, uint32_t(3)); })))), Value(Jround(num(({ const Value t280488[] = {({ Value t280491 = get(get(l_115451, NM(1141), SITE(187835)), NM(2151), SITE(187836)); add(t280491, Value(({ double t280490 = (equal(who3_115450, TX(3158)) ? 8.0 : 2.0); (t280490 * num(({ const Value t280489[] = {s2_115448}; call(G.bell4_5732, undefined, t280489, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp41_5724, undefined, t280488, uint32_t(3)); }))))}); set(l_115451, NM(2330), t280492, SITE(187837)); t280492; });
return undefined;
}
// tyrePrice 174995
Value w20758(const Call& c) { Globals& G = *now_; (void)c;     Value i_115715 = c[0]; Value k_115716 = c[1]; Value wide4_115717 = c[2]; 
return ({ const Value t281606[] = {Value(({ double t281610 = ({ double t281609 = ({ Value t281607 = get(element(G.CARS6_5739, i_115715), NM(979), SITE(188682)); (num(t281607) * num(get(element(G.TYRES2_5758, k_115716), NM(743), SITE(188683)))); }); (t281609 / num(get(({ Value t281608 = G.TYRES2_5758; element(t281608, get(element(G.CARS6_5739, i_115715), NM(484), SITE(188684))); }), NM(743), SITE(188685)))); }); (t281610 * (truthy(wide4_115717) ? 1.2 : 1.0)); }))}; call(G.round52_5729, undefined, t281606, uint32_t(1)); });
}
// function 177380
Value w21095(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116422 = c.fn->held_()[0];  Value p2_116424 = c[0]; 
Value d_116425 = ({ const Value t284057 = get(get(c2_116422, NM(103), SITE(191375)), NM(2457), SITE(191376)); truthy(t284057) ? t284057 : construct(global(NM(768), SITE(191377)), nullptr, uint32_t(0)); }); double q2_116426 = Jmod(num(get(c2_116422, NM(174), SITE(191378))), 2.0);
(void)({ const Value t284058[] = {p2_116424, d_116425, made(SHAPE(2923), {add(({ const Value t284059 = d_116425; invoke(t284059, NM(4175), SITE(191379), nullptr, uint32_t(0)); }), Value(((q2_116426 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_2465, undefined, t284058, uint32_t(3)); });
return undefined;
}
// covered 178050
Value w21212(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_6101;
}
// folds 178354
Value w21257(const Call& c) { (void)c;     Value p_116783 = c[0]; Value l_116784 = c[1]; Value t284957 = c[2]; if (t284957.undef()) t284957 = TX(16839); Value c2_116785 = t284957; 
for (Walk t284958(l_116784); t284958.next();) { Value q2_116786 = t284958.now();
(void)({ const Value t284959 = p_116783; ({ const Value t284960[] = {q2_116786, Value(0.0), c2_116785, Value(0.009)}; invoke(t284959, NM(550), SITE(192181), t284960, uint32_t(4)); }); });
}
return undefined;
}
// cat2 178389
Value w21263(const Call& c) { (void)c;     Value p_116797 = c[0]; Value t_116798 = c[1]; Value t285009 = c[2]; if (t285009.undef()) t285009 = Value(object()); Value s2_116799 = t285009; 
Value f3_116800 = TX(16855); Value d_116801 = TX(16856); double br_116802 = (std::sin((num(t_116798) * 1.7)) * 0.006); double ear_116803 = ((Jmod(num(t_116798), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_116799, NM(244), SITE(192206)))) {
{
(void)({ const Value t285010 = p_116797; ({ const Value t285011[] = {glue({TX(16857), Value((0.06 + (0.03 * std::sin((num(t_116798) * 1.6)))))}), Value(0.0), f3_116800, Value(0.035)}; invoke(t285010, NM(550), SITE(192207), t285011, uint32_t(4)); }); });
(void)({ const Value t285012 = p_116797; ({ const Value t285013[] = {TX(16858), f3_116800}; invoke(t285012, NM(550), SITE(192208), t285013, uint32_t(2)); }); });
(void)({ const Value t285014 = p_116797; ({ const Value t285015[] = {Value((-0.03)), Value(0.34), Value(function(w21264, "", 1, {t_116798, f3_116800, d_116801, Value(ear_116803)}, 2))}; invoke(t285014, NM(664), SITE(192209), t285015, uint32_t(3)); }); });
(void)({ const Value t285016 = p_116797; ({ const Value t285017[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(16859), Value(0.0)}; invoke(t285016, NM(61), SITE(192210), t285017, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t285018 = p_116797; ({ const Value t285019[] = {glue({TX(16860), Value((0.2 + br_116802)), TX(4044), Value((0.25 + br_116802)), TX(16861)}), f3_116800}; invoke(t285018, NM(550), SITE(192211), t285019, uint32_t(2)); }); });
for (Walk t285020(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t285020.next();) { const Value t285021 = listOf(t285020.now()); Value a2_116805 = element(t285021, 0.0); Value b_116806 = element(t285021, 1.0);
(void)({ const Value t285022 = p_116797; ({ const Value t285023[] = {listed({listed({a2_116805, add(b_116806, Value(br_116802))}), listed({add(a2_116805, Value(0.015)), Value((num(b_116806) - 0.07))})}), d_116801, Value(0.014)}; invoke(t285022, NM(117), SITE(192212), t285023, uint32_t(3)); }); });
}
(void)({ const Value t285024 = p_116797; ({ const Value t285025[] = {glue({TX(16862), Value(((-0.02) + (truthy(get(s2_116799, NM(2446), SITE(192213))) ? (0.02 * std::sin((num(t_116798) * 9.0))) : 0.0))), TX(16863)}), Value(0.0), f3_116800, Value(0.045)}; invoke(t285024, NM(550), SITE(192214), t285025, uint32_t(4)); }); });
(void)({ const Value t285026 = p_116797; ({ const Value t285027[] = {TX(16864), Value(0.0), TX(16859), Value(0.045)}; invoke(t285026, NM(550), SITE(192215), t285027, uint32_t(4)); }); });
(void)({ const Value t285028 = p_116797; ({ const Value t285029[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_116799, NM(145), SITE(192216))) ? 0.07 : 0.0))), Value(function(w21265, "", 1, {t_116798, f3_116800, d_116801, s2_116799, Value(ear_116803)}, 2))}; invoke(t285028, NM(664), SITE(192217), t285029, uint32_t(3)); }); });
return undefined;
}
// function 178870
Value w21313(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116937 = c.fn->held_()[0];  Value p2_116939 = c[0]; 
return ({ const Value t285358[] = {p2_116939, get(c2_116937, NM(174), SITE(192452)), made(SHAPE(1021), {get(get(c2_116937, NM(103), SITE(192453)), NM(2422), SITE(192454)), get(get(c2_116937, NM(103), SITE(192455)), NM(2422), SITE(192456))})}; call(G.cat2_6103, undefined, t285358, uint32_t(3)); });
}
// state 179299
Value w21435(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_6159;
}
// function 179833
Value w21485(const Call& c) { (void)c;     Value e_117277 = c[0]; 
return get(e_117277, NM(152), SITE(193156));
}
// trestle 179944
Value w21498(const Call& c) { (void)c;     Value p_117311 = c[0]; 
(void)({ const Value t286331 = p_117311; ({ const Value t286332[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t286331, NM(239), SITE(193230), t286332, uint32_t(3)); }); });
for (Walk t286333(listed({Value(0.16), Value(1.2)})); t286333.next();) { Value a2_117312 = t286333.now();
{
(void)({ const Value t286334 = p_117311; ({ const Value t286335[] = {listed({listed({Value((num(a2_117312) - 0.1)), Value(0.0)}), listed({a2_117312, Value(0.74)})}), TX(4362), Value(0.04)}; invoke(t286334, NM(117), SITE(193231), t286335, uint32_t(3)); }); });
(void)({ const Value t286336 = p_117311; ({ const Value t286337[] = {listed({listed({add(a2_117312, Value(0.14)), Value(0.0)}), listed({add(a2_117312, Value(0.04)), Value(0.74)})}), TX(4362), Value(0.04)}; invoke(t286336, NM(117), SITE(193232), t286337, uint32_t(3)); }); });
(void)({ const Value t286338 = p_117311; ({ const Value t286339[] = {listed({listed({Value((num(a2_117312) - 0.06)), Value(0.3)}), listed({add(a2_117312, Value(0.1)), Value(0.3)})}), TX(4297), Value(0.03)}; invoke(t286338, NM(117), SITE(193233), t286339, uint32_t(3)); }); });
}
}
(void)({ const Value t286340 = p_117311; ({ const Value t286341[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t286342 = p_117311; ({ const Value t286343[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(17010)}), listed({Value(1.0), TX(17011)})}; invoke(t286342, NM(127), SITE(193234), t286343, uint32_t(6)); }); })}; invoke(t286340, NM(61), SITE(193235), t286341, uint32_t(5)); }); });
(void)({ const Value t286344 = p_117311; ({ const Value t286345[] = {Value(1.3), Value(0.77), Value(0.02), TX(4161)}; invoke(t286344, NM(171), SITE(193236), t286345, uint32_t(4)); }); });
(void)({ const Value t286346 = p_117311; ({ const Value t286347[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(17012), Value(0.0)}; invoke(t286346, NM(61), SITE(193237), t286347, uint32_t(6)); }); });
(void)({ const Value t286348 = listed({listed({Value(0.44), TX(4377), TX(17013)}), listed({Value(0.66), TX(17014), TX(17015)}), listed({Value(0.88), TX(4480), TX(17016)})}); ({ const Value t286349[] = {Value(function(w21499, "", 2, {p_117311}, 2))}; invoke(t286348, NM(21), SITE(193238), t286349, uint32_t(1)); }); });
return undefined;
}
// under10 179961
Value w21500(const Call& c) { (void)c;     Value p_117317 = c[0]; 
return ({ const Value t286359 = listed({listed({Value(0.5), TX(4377), TX(17013)}), listed({Value(0.72), TX(17014), TX(17015)}), listed({Value(0.94), TX(4480), TX(17016)})}); ({ const Value t286360[] = {Value(function(w21501, "", 2, {p_117317}, 2))}; invoke(t286359, NM(21), SITE(193243), t286360, uint32_t(1)); }); });
}
// function 180489
Value w21549(const Call& c) { (void)c;     Value c2_117437 = c[0]; 
return ({ const Value t286727 = c2_117437; ({ const Value t286728[] = {TX(4494), Value(function(w21550, "", 1, {c2_117437}, 2))}; invoke(t286727, NM(2444), SITE(193482), t286728, uint32_t(2)); }); });
}
// function 180775
Value w21608(const Call& c) { (void)c;      
return Value(1.0);
}
// function 181426
Value w21721(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117877 = c.fn->held_()[0]; const Value o_117882 = c.fn->held_()[1]; const Value dx_117880 = c.fn->held_()[2]; const Value G23_117878 = c.fn->held_()[3]; const Value pitch_117879 = c.fn->held_()[4]; const Value j_117881 = c.fn->held_()[5];  Value p_117883 = c[0]; 
if (truthy(({ const Value t287982 = ({ Value t287980 = G.outside2_2496; element(t287980, get(d_117877, NM(152), SITE(194280))); }); !truthy(t287982) ? t287982 : Value(!truthy(({ const Value t287981 = get(o_117882, NM(1139), SITE(194281)); !truthy(t287981) ? t287981 : Value(equal(get(d_117877, NM(152), SITE(194282)), TX(4699))); }))); }))) {
(void)({ const Value t287983 = p_117883; ({ const Value t287984[] = {dx_117880, Value(0.0), Value(function(w21722, "", 1, {d_117877, G23_117878, pitch_117879, j_117881, o_117882}, 2))}; invoke(t287983, NM(664), SITE(194283), t287984, uint32_t(3)); }); });
}
if (equal(get(d_117877, NM(152), SITE(194284)), TX(766))) {
(void)({ const Value t287985 = p_117883; ({ const Value t287986[] = {dx_117880, get(get(G23_117878, NM(158), SITE(194285)), NM(61), SITE(194286)), Value(function(w21723, "", 1, {G23_117878, j_117881}, 2)), pitch_117879}; invoke(t287985, NM(664), SITE(194287), t287986, uint32_t(4)); }); });
}
return undefined;
}
// function 182960
Value w21833(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118186 = c[0]; 
const Value t288523 = c2_118186; needObject(t288523); Value P15_118187 = get(t288523, NM(876), SITE(194685)); Value a2_118188 = get(P15_118187, NM(715), SITE(194686)); Value h4_118189 = ({ const Value t288524[] = {TX(3158), a2_118188}; construct(G.Way2_6055, t288524, uint32_t(2)); });
(void)({ const Value t288527 = ({ const Value t288525 = h4_118189; ({ const Value t288526[] = {add(a2_118188, Value(0.5)), Value(1.0), made(SHAPE(182), {TX(1077)})}; invoke(t288525, NM(1131), SITE(194687), t288526, uint32_t(3)); }); }); ({ const Value t288528[] = {Value((-1.0))}; invoke(t288527, NM(169), SITE(194688), t288528, uint32_t(1)); }); });
Value t0_118190 = get(h4_118189, NM(174), SITE(194689));
(void)({ const Value t288535 = ({ const Value t288533 = ({ const Value t288531 = ({ const Value t288529 = h4_118189; ({ const Value t288530[] = {TX(617), Value(4.4), made(SHAPE(182), {TX(1077)})}; invoke(t288529, NM(1135), SITE(194690), t288530, uint32_t(3)); }); }); ({ const Value t288532[] = {TX(1209), Value(2.0)}; invoke(t288531, NM(1135), SITE(194691), t288532, uint32_t(2)); }); }); ({ const Value t288534[] = {a2_118188}; invoke(t288533, NM(1131), SITE(194692), t288534, uint32_t(1)); }); }); invoke(t288535, NM(101), SITE(194693), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(h4_118189, NM(174), SITE(194694)), listed({listed({Value(5.4), TX(3158), TX(17245)})}), ({ const Value t288536 = listed({Value(1.57), Value(3.67)}); ({ const Value t288537[] = {Value(function(w21834, "", 1, {t0_118190}, 2))}; invoke(t288536, NM(16), SITE(194695), t288537, uint32_t(1)); }); }), Value(function(w21835, "at", 1, {h4_118189, a2_118188, P15_118187}, 2))});
}
// function 183011
Value w21846(const Call& c) { (void)c;   const Value P15_118218 = c.fn->held_()[0];  Value __118230 = c[0]; Value i_118231 = c[1]; 
return listed({({ Value t288639 = add(get(P15_118218, NM(12), SITE(194777)), Value(0.1)); add(t288639, Value((num(i_118231) * 0.42))); }), Value(1.0), Value(double(i32(num(i_118231)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_118231))))});
}
// quiet3 183514
Value w21944(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t289332[] = {G.soon_6322}; call(global(NM(1331), SITE(195357)), undefined, t289332, uint32_t(1)); });
(void)(G.until_6321 = Value(0.0));
(void)({ const Value t289333 = G.voice2_6320; invoke(t289333, NM(1154), SITE(195358), nullptr, uint32_t(0)); });
return undefined;
}
// function 184372
Value w22068(const Call& c) { (void)c;   const Value G23_118779 = c.fn->held_()[0]; const double up6_118787 = num(c.fn->held_()[1]);  Value p2_118836 = c[0]; 
for (Walk t290812(get(G23_118779, NM(1851), SITE(196800))); t290812.next();) { Value m3_118837 = t290812.now();
(void)({ const Value t290813 = p2_118836; ({ const Value t290814[] = {m3_118837, Value(0.0), Value(function(w22069, "", 1, {Value(up6_118787), G23_118779}, 2))}; invoke(t290813, NM(664), SITE(196801), t290814, uint32_t(3)); }); });
}
return undefined;
}
// function 184375
Value w22070(const Call& c) { (void)c;   const Value G23_118779 = c.fn->held_()[0]; const double up6_118787 = num(c.fn->held_()[1]);  Value p2_118839 = c[0]; 
return f6092(p2_118839, G23_118779, Value(up6_118787), Value(true));
}
// play 184657
Value w22130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_119003 = c[0]; Value id_119004 = c[1]; Value room9_119005 = c[2]; Value act5_119006 = c[3]; Value o_119007 = c[4]; 
return ({ const Value t291245 = global(NM(50), SITE(197253)); ({ const Value t291246[] = {Value(function(w22131, "", 0, {room9_119005, next3_119003, id_119004, act5_119006, o_119007, self}, 2)), made(SHAPE(3040), {Value(num(id_119004)), room9_119005, act5_119006, o_119007})}; invoke(t291245, NM(55), SITE(197254), t291246, uint32_t(2)); }); });
}
// function 184880
Value w22167(const Call& c) { (void)c;     Value p2_119106 = c[0]; 
(void)({ const Value t291495 = p2_119106; ({ const Value t291496[] = {TX(17358), TX(17359)}; invoke(t291495, NM(550), SITE(197480), t291496, uint32_t(2)); }); });
for (Walk t291497(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t291497.next();) { const Value t291498 = listOf(t291497.now()); Value a2_119107 = element(t291498, 0.0); Value b_119108 = element(t291498, 1.0); Value c2_119109 = element(t291498, 2.0); Value d_119110 = element(t291498, 3.0);
(void)({ const Value t291499 = p2_119106; ({ const Value t291500[] = {listed({listed({a2_119107, b_119108}), listed({c2_119109, d_119110})}), TX(16839), Value(0.02)}; invoke(t291499, NM(117), SITE(197481), t291500, uint32_t(3)); }); });
}
(void)({ const Value t291501 = p2_119106; ({ const Value t291502[] = {Value(0.42), Value(0.1), Value(0.2), TX(1913)}; invoke(t291501, NM(171), SITE(197482), t291502, uint32_t(4)); }); });
(void)({ const Value t291503 = p2_119106; ({ const Value t291504[] = {Value(0.42), Value(0.1), Value(0.1), TX(1864)}; invoke(t291503, NM(171), SITE(197483), t291504, uint32_t(4)); }); });
return undefined;
}
// scene2 184924
Value w22179(const Call& c) { Globals& G = *now_; (void)c;     Value d_119143 = c[0]; Value play_119144 = c[1]; Value t291557 = c[2]; if (t291557.undef()) t291557 = Value(15.4); Value hour_119145 = t291557; 
return made(SHAPE(3044), {TX(2385), (equal(get(d_119143, NM(101), SITE(197533)), TX(4861)) ? TX(2161) : get(({ Value t291558 = G.SELLERS_6366; element(t291558, get(d_119143, NM(123), SITE(197531))); }), NM(1140), SITE(197532))), get(d_119143, NM(495), SITE(197534)), get(d_119143, NM(1227), SITE(197535)), get(d_119143, NM(2135), SITE(197536)), get(d_119143, NM(1459), SITE(197537)), Value(0.0), hour_119145, play_119144});
}
// function 185489
Value w22262(const Call& c) { (void)c;   Box* s2_119322 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_119322->v = Value(Jmod((num(s2_119322->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// wet6 185516
Value w22272(const Call& c) { Globals& G = *now_; (void)c;     Value p_119362 = c[0]; Value b_119363 = c[1]; Value top3_119364 = c[2]; Value c0_119365 = c[3]; Value c1_119366 = c[4]; Value R6_119367 = c[5]; Value t292079 = c[6]; if (t292079.undef()) t292079 = Value(9.0); Value n3_119368 = t292079; 
(void)({ const Value t292080 = p_119362; ({ const Value t292081[] = {element(b_119363, 0.0), Value(G.DEEP6_6418), Value(({ Value t292082 = element(b_119363, 1.0); (num(t292082) - num(element(b_119363, 0.0))); })), Value((num(top3_119364) - G.DEEP6_6418)), ({ const Value t292083 = p_119362; ({ const Value t292084[] = {Value(0.0), top3_119364, Value(0.0), Value(G.DEEP6_6418), listed({Value(0.0), c0_119365}), listed({Value(1.0), c1_119366})}; invoke(t292083, NM(127), SITE(197942), t292084, uint32_t(6)); }); }), Value(0.0)}; invoke(t292080, NM(61), SITE(197943), t292081, uint32_t(6)); }); });
{ double i_119369 = 0.0;
for (; ({ double t292087 = i_119369; (t292087 < (({ Value t292086 = element(b_119363, 1.0); (num(t292086) - num(element(b_119363, 0.0))); }) * num(n3_119368))); }); (i_119369 = (i_119369 + 1.0))) {
{
double y_119370 = (num(top3_119364) - ({ Value t292088 = call(R6_119367, undefined, nullptr, uint32_t(0)); (num(t292088) * (num(top3_119364) - G.DEEP6_6418)); })); double s2_119371 = (0.5 + ((num(top3_119364) - y_119370) * 0.5));
(void)({ const Value t292089 = p_119362; ({ const Value t292090[] = {({ const Value t292091[] = {element(b_119363, 0.0), element(b_119363, 1.0), call(R6_119367, undefined, nullptr, uint32_t(0))}; call(G.mix31_6412, undefined, t292091, uint32_t(3)); }), Value(y_119370), Value(((0.03 + (0.05 * num(call(R6_119367, undefined, nullptr, uint32_t(0))))) * s2_119371)), Value((0.012 * s2_119371)), (less(call(R6_119367, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17410) : TX(17411)), Value(0.0)}; invoke(t292089, NM(549), SITE(197944), t292090, uint32_t(6)); }); });
}
} }
return undefined;
}
// box 186066
Value w22341(const Call& c) { (void)c;     Value v_119708 = c[0]; 
return listed({Value((((-num(v_119708)) / 2.0) - 0.5)), Value(((num(v_119708) / 2.0) + 1.8))});
}
// P15 187117
Value w22474(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_120322 = c[0]; 
return ({ const Value t294542 = self; ({ Arr* t294543 = array(2); t294543->push(Value(2.0)); spread(t294543, v_120322); const Value t294543r = invoke(t294542, NM(1044), SITE(199739), t294543->a, uint32_t(t294543->n)); keep(t294543); t294543r; }); });
}
// heapOf 187164
Value w22480(const Call& c) { Globals& G = *now_; (void)c;     Value v_120333 = c[0]; 
double n3_120334 = Jmax(0.0, std::floor((num(v_120333) / G.PACK_6497)));
return made(SHAPE(3076), {Value(n3_120334), Value(Jmax(0.0, (num(v_120333) - (n3_120334 * G.PACK_6497)))), v_120333});
}
// outside 187819
Value w22565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_120626 = c[0]; 
const Value t295419 = self; needObject(t295419); Value k_120627 = get(t295419, NM(152), SITE(200369)); Value g_120628 = get(t295419, NM(127), SITE(200370)); Value t_120629 = get(t295419, NM(174), SITE(200371)); Value P15_120630 = get(t295419, NM(876), SITE(200372)); const Value t295420 = listOf(G.PANE3_6522); Value a2_120631 = element(t295420, 0.0); Value y02_120632 = element(t295420, 1.0); Value pw_120633 = element(t295420, 2.0); Value ph_120634 = element(t295420, 3.0); double X_120635 = Jround((num(a2_120631) * num(k_120627))); double Y_120636 = Jround(({ Value t295421 = get(self, NM(368), SITE(200373)); (num(t295421) - (num(add(y02_120632, ph_120634)) * num(k_120627))); })); Value w_120637 = get(get(self, NM(294), SITE(200374)), NM(29), SITE(200375)); Value h4_120638 = get(get(self, NM(294), SITE(200376)), NM(42), SITE(200377)); Value fall3_120639 = (truthy(({ const Value t295423 = get(self, NM(780), SITE(200378)); truthy(t295423) ? t295423 : Value(!truthy(get(self, NM(1136), SITE(200379)))); })) ? Value(1.0) : ({ const Value t295422[] = {t_120629, Value(1.6), Value(7.6)}; call(G.st5_6496, undefined, t295422, uint32_t(3)); })); double X0_120640 = (X_120635 + (num(w_120637) / 2.0)); double Y0_120641 = ({ Value t295424 = add(Value(Y_120636), h4_120638); (num(t295424) - (G.DOWN3_6524 * num(g_120628))); }); Value live3_120642 = get(self, NM(1136), SITE(200380));
(void)({ const Value t295425 = x_120626; invoke(t295425, NM(35), SITE(200381), nullptr, uint32_t(0)); });
(void)({ const Value t295426 = x_120626; invoke(t295426, NM(119), SITE(200382), nullptr, uint32_t(0)); });
(void)({ const Value t295427 = x_120626; ({ const Value t295428[] = {Value(X_120635), Value(Y_120636), w_120637, h4_120638}; invoke(t295427, NM(120), SITE(200383), t295428, uint32_t(4)); }); });
(void)({ const Value t295429 = x_120626; invoke(t295429, NM(121), SITE(200384), nullptr, uint32_t(0)); });
(void)({ const Value t295430 = x_120626; ({ const Value t295431[] = {get(self, NM(294), SITE(200385)), Value(X_120635), Value(Y_120636)}; invoke(t295430, NM(47), SITE(200386), t295431, uint32_t(3)); }); });
(void)({ const Value t295432 = fall3_120639; set(x_120626, NM(30), t295432, SITE(200387)); t295432; });
(void)({ const Value t295433 = x_120626; ({ const Value t295434[] = {get(self, NM(561), SITE(200388)), Value(X_120635), Value(Y_120636)}; invoke(t295433, NM(47), SITE(200389), t295434, uint32_t(3)); }); });
(void)({ const double t295435 = 1.0; set(x_120626, NM(30), Value(t295435), SITE(200390)); t295435; });
double n3_120643 = 6.0; double W9_120644 = (std::ceil((num(w_120637) / n3_120643)) + 3.0); double H7_120645 = (std::ceil((num(h4_120638) / n3_120643)) + 3.0); Value m3_120646 = ({ const Value t295437 = self; Value t295436 = get(t295437, NM(65), SITE(200391)); if (!truthy(t295436)) { t295436 = ({ const Value t295438 = global(NM(5), SITE(200393)); ({ const Value t295439[] = {TX(19)}; invoke(t295438, NM(41), SITE(200394), t295439, uint32_t(1)); }); }); set(t295437, NM(65), t295436, SITE(200392)); } t295436; });
if ((!equal(get(m3_120646, NM(29), SITE(200395)), Value(W9_120644)) || !equal(get(m3_120646, NM(42), SITE(200396)), Value(H7_120645)))) {
{
(void)({ const double t295440 = W9_120644; set(m3_120646, NM(29), Value(t295440), SITE(200397)); t295440; });
(void)({ const double t295441 = H7_120645; set(m3_120646, NM(42), Value(t295441), SITE(200398)); t295441; });
}
}
Value y_120647 = ({ const Value t295442 = m3_120646; ({ const Value t295443[] = {TX(20)}; invoke(t295442, NM(43), SITE(200399), t295443, uint32_t(1)); }); }); Value e_120648 = (truthy(live3_120642) ? ({ const Value t295444[] = {t_120629, Value(0.2), Value(5.0)}; call(G.st5_6496, undefined, t295444, uint32_t(3)); }) : Value(1.0)); Value on14_120649 = (truthy(live3_120642) ? ({ const Value t295445[] = {t_120629, Value(2.2), Value(2.9)}; call(G.st5_6496, undefined, t295445, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t295446 = TX(524); set(y_120647, NM(517), t295446, SITE(200400)); t295446; });
(void)({ const Value t295449 = glue({TX(470), ({ const Value t295447 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t295448[] = {Value(function(w22566, "", 1, {e_120648}, 2))}; invoke(t295447, NM(16), SITE(200401), t295448, uint32_t(1)); }); }), TX(22)}); set(y_120647, NM(27), t295449, SITE(200402)); t295449; });
(void)({ const Value t295450 = y_120647; ({ const Value t295451[] = {Value(0.0), Value(0.0), Value(W9_120644), Value(H7_120645)}; invoke(t295450, NM(46), SITE(200403), t295451, uint32_t(4)); }); });
(void)({ const Value t295452 = TX(742); set(y_120647, NM(517), t295452, SITE(200404)); t295452; });

for (Walk t295453(({ const Value t295455 = get(G.PLACES8_6461, NM(3230), SITE(200405)); ({ const Value t295456[] = {Value(object())}; invoke(t295455, NM(197), SITE(200406), t295456, uint32_t(1)); }); })); t295453.next();) { const Value t295454 = listOf(t295453.now()); Value u_120661 = element(t295454, 0.0); Value v_120662 = element(t295454, 1.0); Value rx_120663 = element(t295454, 2.0); Value ry_120664 = element(t295454, 3.0); Value col_120665 = element(t295454, 4.0); Value al_120666 = element(t295454, 5.0);
(void)f22567(u_120661, v_120662, rx_120663, ry_120664, col_120665, ((num(al_120666) * num(on14_120649)) * 0.9), y_120647, X0_120640, g_120628, X_120635, n3_120643, Y0_120641, Y_120636);
}
Value fire4_120651 = (truthy(({ const Value t295461 = live3_120642; !truthy(t295461) ? t295461 : Value(!looseEqual(get(P15_120630, NM(1322), SITE(200409)), null)); })) ? ({ const Value t295459 = ({ const Value t295457 = G.FIRE_6535; ({ const Value t295458[] = {Value(function(w22568, "", 1, {t_120629, P15_120630}, 2))}; invoke(t295457, NM(16), SITE(200407), t295458, uint32_t(1)); }); }); ({ const Value t295460[] = {Value(function(w22569, "", 1, {}, 2))}; invoke(t295459, NM(70), SITE(200408), t295460, uint32_t(1)); }); }) : Value(array()));
for (Walk t295462(fire4_120651); t295462.next();) { const Value t295463 = listOf(t295462.now()); Value u_120669 = element(t295463, 0.0); const Value t295464 = listOf(element(t295463, 1.0)); Value fx2_120670 = element(t295464, 1.0); Value fy2_120671 = element(t295464, 2.0); Value r4_120672 = element(t295464, 3.0); Value col_120673 = element(t295464, 4.0);
{
double q2_120674 = ({ Value t295467 = ({ const Value t295465[] = {u_120669, Value(0.0), Value(0.14)}; call(G.st5_6496, undefined, t295465, uint32_t(3)); }); (num(t295467) * (1.0 - num(({ const Value t295466[] = {u_120669, Value(0.3), Value(2.1)}; call(G.st5_6496, undefined, t295466, uint32_t(3)); })))); });
(void)({ double t295468 = (3.4 * num(r4_120672)); f22567(fx2_120670, fy2_120671, Value(t295468), Value((3.0 * num(r4_120672))), col_120673, (0.4 * q2_120674), y_120647, X0_120640, g_120628, X_120635, n3_120643, Y0_120641, Y_120636); });
(void)f22567(fx2_120670, Value(0.0), Value((4.0 * num(r4_120672))), Value(0.9), col_120673, (0.3 * q2_120674), y_120647, X0_120640, g_120628, X_120635, n3_120643, Y0_120641, Y_120636);
}
}
(void)({ const Value t295469 = TX(2067); set(x_120626, NM(517), t295469, SITE(200410)); t295469; });
(void)({ const Value t295470 = x_120626; ({ const Value t295471[] = {m3_120646, Value(0.0), Value(0.0), Value(W9_120644), Value(H7_120645), Value((X_120635 - n3_120643)), Value((Y_120636 - n3_120643)), Value((W9_120644 * n3_120643)), Value((H7_120645 * n3_120643))}; invoke(t295470, NM(47), SITE(200411), t295471, uint32_t(9)); }); });
(void)({ const Value t295472 = TX(524); set(x_120626, NM(517), t295472, SITE(200412)); t295472; });
Value p_120652 = ({ const Value t295473[] = {x_120626, g_120628}; construct(G.Pen7_6515, t295473, uint32_t(2)); });
(void)({ const Value t295474 = p_120652; ({ const Value t295475[] = {Value(X0_120640), Value(Y0_120641), Value(function(w22570, "", 1, {on14_120649}, 2))}; invoke(t295474, NM(81), SITE(200413), t295475, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_120651, SITE(200414)))) {
{
Value c2_120677 = ({ const Value t295477 = self; Value t295476 = get(t295477, NM(3672), SITE(200415)); if (!truthy(t295476)) { t295476 = ({ const Value t295478 = global(NM(5), SITE(200417)); ({ const Value t295479[] = {TX(19)}; invoke(t295478, NM(41), SITE(200418), t295479, uint32_t(1)); }); }); set(t295477, NM(3672), t295476, SITE(200416)); } t295476; });
if ((!equal(get(c2_120677, NM(29), SITE(200419)), w_120637) || !equal(get(c2_120677, NM(42), SITE(200420)), h4_120638))) {
{
(void)({ const Value t295480 = w_120637; set(c2_120677, NM(29), t295480, SITE(200421)); t295480; });
(void)({ const Value t295481 = h4_120638; set(c2_120677, NM(42), t295481, SITE(200422)); t295481; });
}
}
Value y2_120678 = ({ const Value t295482 = c2_120677; ({ const Value t295483[] = {TX(20)}; invoke(t295482, NM(43), SITE(200423), t295483, uint32_t(1)); }); });
(void)({ const Value t295484 = y2_120678; ({ const Value t295485[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t295484, NM(118), SITE(200424), t295485, uint32_t(6)); }); });
(void)({ const Value t295486 = TX(524); set(y2_120678, NM(517), t295486, SITE(200425)); t295486; });
(void)({ const Value t295487 = y2_120678; ({ const Value t295488[] = {Value(0.0), Value(0.0), w_120637, h4_120638}; invoke(t295487, NM(1928), SITE(200426), t295488, uint32_t(4)); }); });
(void)({ const Value t295490 = ({ const Value t295489[] = {y2_120678, g_120628}; construct(G.Pen7_6515, t295489, uint32_t(2)); }); ({ const Value t295491[] = {Value((num(w_120637) / 2.0)), Value((num(h4_120638) - (G.DOWN3_6524 * num(g_120628)))), Value(function(w22572, "", 1, {fire4_120651, self}, 2))}; invoke(t295490, NM(81), SITE(200427), t295491, uint32_t(3)); }); });
(void)({ const Value t295492 = y2_120678; ({ const Value t295493[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t295492, NM(118), SITE(200428), t295493, uint32_t(6)); }); });
(void)({ const Value t295494 = TX(2616); set(y2_120678, NM(517), t295494, SITE(200429)); t295494; });
(void)({ const Value t295495 = y2_120678; ({ const Value t295496[] = {get(self, NM(149), SITE(200430)), Value(0.0), Value(0.0)}; invoke(t295495, NM(47), SITE(200431), t295496, uint32_t(3)); }); });
(void)({ const Value t295497 = x_120626; ({ const Value t295498[] = {c2_120677, Value(X_120635), Value(Y_120636)}; invoke(t295497, NM(47), SITE(200432), t295498, uint32_t(3)); }); });
}
}
if (truthy(live3_120642)) {
{
double many4_120682 = 74.0; double come_120683 = ({ Value t295501 = ({ const Value t295499[] = {t_120629, Value(1.1), Value(3.6)}; call(G.st5_6496, undefined, t295499, uint32_t(3)); }); (num(t295501) * (1.0 - num(({ const Value t295500[] = {t_120629, Value((num(get(P15_120630, NM(101), SITE(200433))) - 2.2)), Value((num(get(P15_120630, NM(101), SITE(200434))) - 0.2))}; call(G.st5_6496, undefined, t295500, uint32_t(3)); })))); });
(void)({ const Value t295502 = TX(17808); set(x_120626, NM(27), t295502, SITE(200435)); t295502; });
{ double j_120684 = 0.0;
for (; (j_120684 < many4_120682); (j_120684 = (j_120684 + 1.0))) {
{
bool near14_120685 = (Jmod(j_120684, 3.0) == 0.0); const Value t295504 = listOf(f418(t_120629, Value((near14_120685 ? 0.2 : 0.13)), Value(j_120684), Value(71.0))); Value u_120686 = element(t295504, 0.0); Value r4_120687 = element(t295504, 1.0); double size2_120688 = ((((near14_120685 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t295505[] = {Value(3.0)}; call(r4_120687, undefined, t295505, uint32_t(1)); }))))) * num(w_120637)) / 200.0); Value show4_120689 = ({ const Value t295506[] = {Value(((come_120683 * many4_120682) - Jmod((j_120684 * 29.0), many4_120682)))}; call(G.clamp61_6518, undefined, t295506, uint32_t(1)); });
if (less(show4_120689, Value(0.0), 2)) {
continue;
}
(void)({ const double t295508 = ({ double t295507 = ((near14_120685 ? 0.95 : 0.7) * num(show4_120689)); (t295507 * Jmin(1.0, ((1.0 - num(u_120686)) * 9.0))); }); set(x_120626, NM(30), Value(t295508), SITE(200436)); t295508; });
(void)({ const Value t295509 = x_120626; invoke(t295509, NM(119), SITE(200437), nullptr, uint32_t(0)); });
(void)({ const Value t295510 = x_120626; ({ const Value t295511[] = {Value(({ double t295517 = (X_120635 + (((num(({ const Value t295512[] = {Value(1.0)}; call(r4_120687, undefined, t295512, uint32_t(1)); })) * 1.1) - 0.05) * num(w_120637))); (t295517 + ({ double t295516 = (((4.0 + (5.0 * num(({ const Value t295513[] = {Value(2.0)}; call(r4_120687, undefined, t295513, uint32_t(1)); })))) * num(w_120637)) / 200.0); (t295516 * std::sin(({ double t295515 = (num(t_120629) * num(add(Value(0.8), ({ const Value t295514[] = {Value(4.0)}; call(r4_120687, undefined, t295514, uint32_t(1)); })))); (t295515 + j_120684); }))); })); })), Value(((Y_120636 + (num(u_120686) * (num(h4_120638) * (near14_120685 ? 1.02 : 0.86)))) - 3.0)), Value(size2_120688), Value(0.0), G.TAU86_6516}; invoke(t295510, NM(275), SITE(200438), t295511, uint32_t(5)); }); });
(void)({ const Value t295518 = x_120626; invoke(t295518, NM(204), SITE(200439), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t295519 = 1.0; set(x_120626, NM(30), Value(t295519), SITE(200440)); t295519; });
}
}
(void)({ const Value t295520 = x_120626; invoke(t295520, NM(40), SITE(200441), nullptr, uint32_t(0)); });
return undefined;
}
// back 188551
Value w22673(const Call& c) { Globals& G = *now_; (void)c;   const Value la_121058 = c.fn->held_()[0]; const Value lb_121059 = c.fn->held_()[1];  Value p_121065 = c[0]; Value w2_121066 = c[1]; Value h4_121067 = c[2]; 
return ({ const Value t296385[] = {p_121065, w2_121066, h4_121067, made(SHAPE(3104), {Value((num(w2_121066) * 0.62)), listed({listed({Value(1.0), Value((num(la_121058) * 0.45))}), listed({Value(2.0), add(add(la_121058, Value(3.6)), Value((Jmin(num(lb_121059), 4.0) * 0.5)))})}), listed({add(la_121058, Value(1.05))})})}; call(G.fore_6565, undefined, t296385, uint32_t(4)); });
}
// function 188663
Value w22687(const Call& c) { (void)c;   const Value c2_121108 = c.fn->held_()[0];  Value x_121111 = c[0]; Value k_121112 = c[1]; 
return ({ const Value t296538 = x_121111; ({ const Value t296539[] = {c2_121108, Value(((-num(get(c2_121108, NM(29), SITE(200914)))) / 2.0)), Value(({ double t296540 = (-num(get(c2_121108, NM(42), SITE(200915)))); (t296540 + (0.06 * num(k_121112))); }))}; invoke(t296538, NM(47), SITE(200916), t296539, uint32_t(3)); }); });
}
// function 188798
Value w22712(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121160 = c.fn->held_()[0];  Value p3_121167 = c[0]; 
return ({ const Value t296675[] = {p3_121167, made(SHAPE(3110), {t_121160, TX(1320), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_2467, undefined, t296675, uint32_t(2)); });
}
// function 188886
Value w22725(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121209 = c[0]; 
(void)({ const Value t296789 = p2_121209; ({ const Value t296790[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t296789, NM(239), SITE(200998), t296790, uint32_t(3)); }); });
(void)({ const Value t296791[] = {p2_121209, Value(1.0)}; call(G.lying_2426, undefined, t296791, uint32_t(2)); });
return undefined;
}
// stars 189727
Value w22831(const Call& c) { Globals& G = *now_; (void)c;     Value p_121523 = c[0]; Value w_121524 = c[1]; Value h4_121525 = c[2]; Value y_121526 = c[3]; Value t297609 = c[4]; if (t297609.undef()) t297609 = Value(40.0); Value n3_121527 = t297609; 
{ double i_121528 = 0.0;
for (; less(Value(i_121528), n3_121527, 0); (i_121528 = (i_121528 + 1.0))) {
(void)({ const Value t297611 = p_121523; ({ const Value t297612[] = {Value((num(({ const Value t297613[] = {Value(7.0), Value(i_121528)}; call(G.hash_268, undefined, t297613, uint32_t(2)); })) * num(w_121524))), ({ const Value t297614[] = {y_121526, h4_121525, ({ const Value t297615[] = {Value(8.0), Value(i_121528)}; call(G.hash_268, undefined, t297615, uint32_t(2)); })}; call(G.mix38_6596, undefined, t297614, uint32_t(3)); }), Value(0.018), Value(0.018), glue({TX(18107), Value((0.3 + (0.5 * num(({ const Value t297616[] = {Value(9.0), Value(i_121528)}; call(G.hash_268, undefined, t297616, uint32_t(2)); }))))), TX(22)}), Value(0.0)}; invoke(t297611, NM(61), SITE(201398), t297612, uint32_t(6)); }); });
} }
return undefined;
}
// function 190173
Value w22913(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121793 = c[0]; 
(void)({ const Value t298306 = p2_121793; ({ const Value t298307[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.07), TX(4382), G.INK22_6594, Value(0.004), Value(0.001)}; invoke(t298306, NM(61), SITE(201741), t298307, uint32_t(8)); }); });
(void)({ const Value t298308 = p2_121793; ({ const Value t298309[] = {TX(18218), Value(0.1), Value(0.025), Value(0.03), TX(18145)}; invoke(t298308, NM(174), SITE(201742), t298309, uint32_t(5)); }); });
return undefined;
}
// function 190191
Value w22917(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121803 = c[0]; 
(void)({ const Value t298351 = p2_121803; ({ const Value t298352[] = {Value(0.0), Value(0.0), Value(2.1), Value(0.05), ({ const Value t298353 = p2_121803; ({ const Value t298354[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.05), listed({Value(0.0), TX(18224)}), listed({Value(0.5), TX(18225)}), listed({Value(1.0), TX(18226)})}; invoke(t298353, NM(127), SITE(201757), t298354, uint32_t(7)); }); }), G.INK22_6594, Value(0.002), Value(0.003)}; invoke(t298351, NM(61), SITE(201758), t298352, uint32_t(8)); }); });
{ double i_121804 = 0.0;
for (; (i_121804 < 210.0); (i_121804 = (i_121804 + 1.0))) {
(void)({ const Value t298356 = p2_121803; ({ const Value t298357[] = {listed({listed({Value((i_121804 * 0.01)), Value(0.05)}), listed({Value((i_121804 * 0.01)), Value((truthy(Jmod(i_121804, 10.0)) ? 0.042 : 0.032))})}), TX(5699), Value(0.001)}; invoke(t298356, NM(117), SITE(201759), t298357, uint32_t(3)); }); });
} }
{ double i_121805 = 0.0;
for (; (i_121805 < 83.0); (i_121805 = (i_121805 + 1.0))) {
(void)({ const Value t298359 = p2_121803; ({ const Value t298360[] = {listed({listed({Value((i_121805 * 0.0254)), Value(0.0)}), listed({Value((i_121805 * 0.0254)), Value((truthy(Jmod(i_121805, 12.0)) ? 0.008 : 0.018))})}), TX(4132), Value(0.001)}; invoke(t298359, NM(117), SITE(201760), t298360, uint32_t(3)); }); });
} }
{ double i_121806 = 0.0;
for (; (i_121806 < 20.0); (i_121806 = (i_121806 + 1.0))) {
(void)({ const Value t298362 = p2_121803; ({ const Value t298363[] = {Value(toStr(Value((60.0 + (i_121806 * 10.0))))), Value(((i_121806 * 0.1) + 0.02)), Value(0.02), Value(0.014), TX(5699)}; invoke(t298362, NM(174), SITE(201761), t298363, uint32_t(5)); }); });
} }
(void)({ const Value t298364 = p2_121803; ({ const Value t298365[] = {TX(249), Value(0.73), Value(0.026), Value(0.02), TX(5699)}; invoke(t298364, NM(174), SITE(201762), t298365, uint32_t(5)); }); });
(void)({ const Value t298366 = p2_121803; ({ const Value t298367[] = {TX(2995), Value(1.15), Value(0.004), Value(0.016), TX(4132)}; invoke(t298366, NM(174), SITE(201763), t298367, uint32_t(5)); }); });
return undefined;
}
// back 190564
Value w22984(const Call& c) { Globals& G = *now_; (void)c;     Value p_121945 = c[0]; Value w_121946 = c[1]; Value h4_121947 = c[2]; 
(void)({ const Value t298828[] = {p_121945, w_121946, h4_121947, TX(18324), TX(18325)}; call(G.night10_6558, undefined, t298828, uint32_t(5)); });
(void)({ const Value t298829[] = {p_121945, w_121946, Value(0.8), TX(18326), TX(18327)}; call(G.hills4_6603, undefined, t298829, uint32_t(5)); });
for (Walk t298830(listed({listed({Value(0.6), TX(18328)}), listed({Value(1.9), TX(18329)}), listed({Value(6.7), TX(18330)})})); t298830.next();) { const Value t298831 = listOf(t298830.now()); Value a2_121948 = element(t298831, 0.0); Value c2_121949 = element(t298831, 1.0);
{
(void)({ const Value t298832 = p_121945; ({ const Value t298833[] = {Value((num(a2_121948) - 0.55)), Value(0.4), Value(1.1), Value(1.0), c2_121949}; invoke(t298832, NM(61), SITE(201950), t298833, uint32_t(5)); }); });
(void)({ const Value t298834 = p_121945; ({ const Value t298835[] = {listed({listed({Value((num(a2_121948) - 0.7)), Value(1.4)}), listed({add(a2_121948, Value(0.7)), Value(1.4)}), listed({add(a2_121948, Value(0.5)), Value(1.72)}), listed({Value((num(a2_121948) - 0.5)), Value(1.72)})}), TX(18331)}; invoke(t298834, NM(124), SITE(201951), t298835, uint32_t(2)); }); });
(void)({ const Value t298836 = p_121945; ({ const Value t298837[] = {Value((num(a2_121948) - 0.15)), Value(0.4), Value(0.3), Value(0.62), TX(18294)}; invoke(t298836, NM(61), SITE(201952), t298837, uint32_t(5)); }); });
}
}
for (Walk t298838(listed({Value(2.9), Value(5.7)})); t298838.next();) { Value a2_121950 = t298838.now();
{
(void)({ const Value t298839 = p_121945; ({ const Value t298840[] = {listed({listed({a2_121950, Value(0.4)}), listed({add(a2_121950, Value(0.1)), Value(2.6)})}), TX(4042), Value(0.09)}; invoke(t298839, NM(570), SITE(201953), t298840, uint32_t(3)); }); });
{ double i_121951 = 0.0;
for (; (i_121951 < 7.0); (i_121951 = (i_121951 + 1.0))) {
{
double q2_121952 = ((i_121951 * 0.9) - 0.2);
(void)({ const Value t298842 = p_121945; ({ const Value t298843[] = {glue({TX(89), add(a2_121950, Value(0.1)), TX(18332), ({ Value t298845 = add(a2_121950, Value(0.1)); add(t298845, Value((num(({ const Value t298844[] = {Value(q2_121952)}; call(G.cos11_6598, undefined, t298844, uint32_t(1)); })) * 0.5))); }), TX(67), Value((2.8 + (num(({ const Value t298846[] = {Value(q2_121952)}; call(G.sin12_6597, undefined, t298846, uint32_t(1)); })) * 0.4))), TX(67), ({ Value t298848 = add(a2_121950, Value(0.1)); add(t298848, Value((num(({ const Value t298847[] = {Value(q2_121952)}; call(G.cos11_6598, undefined, t298847, uint32_t(1)); })) * 0.85))); }), TX(67), Value((2.45 + (num(({ const Value t298849[] = {Value(q2_121952)}; call(G.sin12_6597, undefined, t298849, uint32_t(1)); })) * 0.5)))}), Value(0.0), TX(18333), Value(0.07)}; invoke(t298842, NM(550), SITE(201954), t298843, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t298850 = p_121945; ({ const Value t298851[] = {Value((-0.1)), Value(0.2), add(w_121946, Value(0.2)), Value(0.3), TX(18334), Value(0.0)}; invoke(t298850, NM(61), SITE(201955), t298851, uint32_t(6)); }); });
(void)({ const Value t298852 = p_121945; ({ const Value t298853[] = {Value((-0.1)), Value((-2.0)), add(w_121946, Value(0.2)), Value(2.3), ({ const Value t298854 = p_121945; ({ const Value t298855[] = {Value(0.0), Value(0.3), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18240)}), listed({Value(1.0), TX(18335)})}; invoke(t298854, NM(127), SITE(201956), t298855, uint32_t(6)); }); }), Value(0.0)}; invoke(t298852, NM(61), SITE(201957), t298853, uint32_t(6)); }); });
(void)({ const Value t298856 = p_121945; ({ const Value t298857[] = {Value((-0.1)), Value(0.02), add(w_121946, Value(0.2)), Value(0.18), TX(18336), Value(0.0)}; invoke(t298856, NM(61), SITE(201958), t298857, uint32_t(6)); }); });
{ double i_121953 = 0.0;
for (; (i_121953 < 60.0); (i_121953 = (i_121953 + 1.0))) {
(void)({ const Value t298859 = p_121945; ({ const Value t298860[] = {Value((num(({ const Value t298861[] = {Value(i_121953), Value(1.0)}; call(G.hash_268, undefined, t298861, uint32_t(2)); })) * num(w_121946))), Value(((-0.02) - (0.45 * num(({ const Value t298862[] = {Value(i_121953), Value(2.0)}; call(G.hash_268, undefined, t298862, uint32_t(2)); }))))), Value(0.05), Value(0.012), (truthy(Jmod(i_121953, 2.0)) ? TX(18337) : TX(18338)), Value(0.0)}; invoke(t298859, NM(549), SITE(201959), t298860, uint32_t(6)); }); });
} }
(void)({ const Value t298863 = p_121945; ({ const Value t298864[] = {listed({listed({Value(4.05), Value(0.2)}), listed({Value(4.05), Value(1.7)})}), TX(4042), Value(0.05)}; invoke(t298863, NM(570), SITE(201960), t298864, uint32_t(3)); }); });
(void)({ const Value t298865 = p_121945; ({ const Value t298866[] = {listed({listed({Value(5.15), Value(0.2)}), listed({Value(5.15), Value(1.7)})}), TX(4042), Value(0.05)}; invoke(t298865, NM(570), SITE(201961), t298866, uint32_t(3)); }); });
for (Walk t298867(listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.85), Value(0.12)})})); t298867.next();) { const Value t298868 = listOf(t298867.now()); Value y_121954 = element(t298868, 0.0); Value x_121955 = element(t298868, 1.0);
(void)({ const Value t298869 = p_121945; ({ const Value t298870[] = {add(Value(4.0), x_121955), y_121954, Value(1.2), Value(0.06), TX(12184)}; invoke(t298869, NM(61), SITE(201962), t298870, uint32_t(5)); }); });
}
(void)({ const Value t298871 = p_121945; ({ const Value t298872[] = {Value(4.02), Value(1.66), Value(1.16), Value(0.05), TX(12184)}; invoke(t298871, NM(61), SITE(201963), t298872, uint32_t(5)); }); });
(void)({ const Value t298873 = p_121945; ({ const Value t298874[] = {listed({listed({Value(3.9), Value(1.72)}), listed({Value(5.3), Value(1.72)}), listed({Value(5.2), Value(1.82)}), listed({Value(4.0), Value(1.82)})}), TX(4905)}; invoke(t298873, NM(124), SITE(201964), t298874, uint32_t(2)); }); });
return undefined;
}
// function 191023
Value w23051(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_122142 = c.fn->held_()[0]; const Value t_122141 = c.fn->held_()[1];  Value p2_122143 = c[0]; 
(void)({ const Value t299404 = p2_122143; ({ const Value t299405[] = {TX(18399), TX(796), G.INK22_6594, Value(0.0042)}; invoke(t299404, NM(550), SITE(202210), t299405, uint32_t(4)); }); });
(void)({ const Value t299406 = p2_122143; ({ const Value t299407[] = {TX(18400), TX(5878), G.INK22_6594, Value(0.003)}; invoke(t299406, NM(550), SITE(202211), t299407, uint32_t(4)); }); });
(void)({ const Value t299408 = p2_122143; ({ const Value t299409[] = {listed({listed({Value(0.075), Value(0.06)}), listed({Value(0.13), Value(0.066)})}), TX(18401), Value(0.012)}; invoke(t299408, NM(117), SITE(202212), t299409, uint32_t(3)); }); });
(void)({ const Value t299410 = p2_122143; ({ const Value t299411[] = {TX(18402), TX(18145), Value(0.0)}; invoke(t299410, NM(550), SITE(202213), t299411, uint32_t(3)); }); });
if (truthy(wet7_122142)) {
{ double i_122144 = 0.0;
for (; (i_122144 < 9.0); (i_122144 = (i_122144 + 1.0))) {
{
double u_122145 = Jmod(num(({ double t299414 = (num(t_122141) * 0.35); add(Value(t299414), ({ const Value t299413[] = {Value(i_122144), Value(3.0)}; call(G.hash_268, undefined, t299413, uint32_t(2)); })); })), 1.0);
(void)({ const Value t299415 = p2_122143; ({ const Value t299416[] = {Value(((-0.12) + (0.27 * num(({ const Value t299417[] = {Value(i_122144), Value(1.0)}; call(G.hash_268, undefined, t299417, uint32_t(2)); }))))), Value((0.15 - (0.28 * u_122145))), Value(0.004), Value(0.009), TX(18403), Value(0.0)}; invoke(t299415, NM(549), SITE(202214), t299416, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// doorstep 191127
Value w23080(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122228 = c[0]; 
return ({ const Value t299575[] = {Value(1.0), Value(0.0), Value(function(w23081, "", 3, {}, 2)), made(SHAPE(3182), {listed({Value(236.0), Value(228.0), Value(208.0)}), listed({listed({Value(0.8), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(244.0), Value(210.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(18445), Value((-14.0)), Value(0.3), Value(0.6)})}), Value(function(w23082, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t299575, uint32_t(4)); });
}
// function 191292
Value w23112(const Call& c) { Globals& G = *now_; (void)c;     Value p_122332 = c[0]; Value w_122333 = c[1]; Value h4_122334 = c[2]; 
(void)({ const Value t299884 = p_122332; ({ const Value t299885[] = {Value((-0.1)), Value((-0.1)), add(w_122333, Value(0.2)), add(h4_122334, Value(0.2)), TX(18295), Value(0.0)}; invoke(t299884, NM(61), SITE(202430), t299885, uint32_t(6)); }); });
(void)({ const Value t299886 = p_122332; ({ const Value t299887[] = {Value((-0.1)), Value((-0.1)), Value(0.4), add(h4_122334, Value(0.2)), ({ const Value t299888 = p_122332; ({ const Value t299889[] = {Value((-0.1)), Value(0.0), Value(0.3), Value(0.0), listed({Value(0.0), TX(18304)}), listed({Value(1.0), TX(18305)})}; invoke(t299888, NM(127), SITE(202431), t299889, uint32_t(6)); }); }), G.INK22_6594, Value(0.0), Value(0.003)}; invoke(t299886, NM(61), SITE(202432), t299887, uint32_t(8)); }); });
{ double i_122335 = 0.0;
for (; (i_122335 < 5.0); (i_122335 = (i_122335 + 1.0))) {
(void)({ const Value t299891 = p_122332; ({ const Value t299892[] = {listed({listed({Value((-0.1)), Value(((i_122335 * 0.16) - 0.1))}), listed({Value(0.3), Value(((i_122335 * 0.16) + 0.02))}), listed({Value(0.3), Value(((i_122335 * 0.16) + 0.1))}), listed({Value((-0.1)), Value(((i_122335 * 0.16) - 0.02))})}), (truthy(Jmod(i_122335, 2.0)) ? TX(4785) : TX(4541)), Value(0.0)}; invoke(t299891, NM(124), SITE(202433), t299892, uint32_t(3)); }); });
} }
return undefined;
}
// NAME3 192028
Value w23253(const Call& c) { Globals& G = *now_; (void)c;     Value id_122776 = c[0]; 
return ({ const Value t300966 = element(G.PEOPLE_5681, id_122776); truthy(t300966) ? t300966 : id_122776; });
}
// open 192090
Value w23263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_122803 = c[0]; 
Value S44_122804 = ({ const Value t301077 = ({ const Value t301075 = get(self, NM(3866), SITE(203192)); ({ const Value t301076[] = {id_122803}; invoke(t301075, NM(2216), SITE(203193), t301076, uint32_t(1)); }); }); set(self, NM(846), t301077, SITE(203194)); t301077; });
(void)({ const Value t301078 = id_122803; set(self, NM(80), t301078, SITE(203195)); t301078; });
(void)({ const bool t301079 = true; set(self, NM(220), Value(t301079), SITE(203196)); t301079; });
(void)({ const bool t301080 = false; set(self, NM(2250), Value(t301080), SITE(203197)); t301080; });
(void)({ const Value t301081 = Value(array()); set(self, NM(147), t301081, SITE(203198)); t301081; });
(void)({ const Value t301083 = ({ const Value t301082 = get(S44_122804, NM(210), SITE(203199)); invoke(t301082, NM(74), SITE(203200), nullptr, uint32_t(0)); }); set(self, NM(210), t301083, SITE(203201)); t301083; });
(void)({ const Value t301084 = get(S44_122804, NM(774), SITE(203202)); set(self, NM(774), t301084, SITE(203203)); t301084; });
(void)({ const Value t301085 = get(S44_122804, NM(76), SITE(203204)); set(self, NM(76), t301085, SITE(203205)); t301085; });
(void)({ Value t301087 = get(self, NM(107), SITE(203207)); ({ const Value t301086 = get(S44_122804, NM(107), SITE(203206)); set(t301087, NM(109), t301086, SITE(203208)); t301086; }); });
(void)({ Value t301089; t301089 = ({ const Value t301090 = get(get(self, NM(3866), SITE(203209)), NM(2397), SITE(203210)); if (t301090.none()) goto L301088; ({ const Value t301091[] = {({ const Value t301092[] = {({ const Value t301095 = ({ const Value t301093 = get(S44_122804, NM(210), SITE(203211)); ({ const Value t301094[] = {Value(function(w23264, "", 1, {}, 2))}; invoke(t301093, NM(70), SITE(203212), t301094, uint32_t(1)); }); }); ({ const Value t301096[] = {Value(function(w23265, "", 1, {}, 2))}; invoke(t301095, NM(16), SITE(203213), t301096, uint32_t(1)); }); })}; construct(global(NM(306), SITE(203214)), t301092, uint32_t(1)); })}; invoke(t301090, NM(818), SITE(203215), t301091, uint32_t(1)); }); }); L301088: t301089; });
(void)({ const Value t301097 = TX(2); set(get(self, NM(2337), SITE(203216)), NM(108), t301097, SITE(203217)); t301097; });
(void)({ const Value t301098 = TX(2); set(self, NM(1309), t301098, SITE(203218)); t301098; });
(void)({ const bool t301099 = false; set(get(self, NM(7), SITE(203219)), NM(1162), Value(t301099), SITE(203220)); t301099; });
(void)({ const Value t301100 = get(self, NM(476), SITE(203221)); ({ const Value t301101[] = {TX(64), get(S44_122804, NM(107), SITE(203222))}; invoke(t301100, NM(106), SITE(203223), t301101, uint32_t(2)); }); });
(void)({ const Value t301102 = get(get(self, NM(605), SITE(203224)), NM(18), SITE(203225)); ({ const Value t301103[] = {TX(18632)}; invoke(t301102, NM(307), SITE(203226), t301103, uint32_t(1)); }); });
(void)({ const Value t301104 = get(self, NM(605), SITE(203227)); ({ const Value t301105[] = {get(self, NM(476), SITE(203228))}; invoke(t301104, NM(2564), SITE(203229), t301105, uint32_t(1)); }); });
(void)({ Value t301107; t301107 = ({ const Value t301108 = get(get(self, NM(3866), SITE(203230)), NM(1117), SITE(203231)); if (t301108.none()) goto L301106; invoke(t301108, NM(4418), SITE(203232), nullptr, uint32_t(0)); }); L301106: t301107; });
(void)({ const Value t301109 = self; ({ const Value t301110[] = {get(self, NM(1514), SITE(203233)), S44_122804}; invoke(t301109, NM(716), SITE(203234), t301110, uint32_t(2)); }); });
(void)({ const Value t301111 = self; invoke(t301111, NM(113), SITE(203235), nullptr, uint32_t(0)); });
(void)({ const Value t301112 = self; invoke(t301112, NM(2752), SITE(203236), nullptr, uint32_t(0)); });
return undefined;
}
// function 192259
Value w23286(const Call& c) { (void)c;   const Value pad3_122835 = c.fn->held_()[0]; const double x02_122839 = num(c.fn->held_()[1]); const double k_122841 = num(c.fn->held_()[2]); const double y02_122840 = num(c.fn->held_()[3]);  const Value t301290 = listOf(c[0]); Value a2_122844 = element(t301290, 0.0); Value b_122845 = element(t301290, 1.0); 
return listed({add(pad3_122835, Value(((num(a2_122844) - x02_122839) * k_122841))), add(pad3_122835, Value(((num(b_122845) - y02_122840) * k_122841)))});
}
// function 192334
Value w23318(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_122940 = c[0]; Value k_122941 = c[1]; 
return ({ const Value t301539 = self; ({ const Value t301540[] = {p_122940, k_122941}; invoke(t301539, NM(425), SITE(203681), t301540, uint32_t(2)); }); });
}
// quit 192804
Value w23404(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123272 = c[0]; 
Value W9_123273 = ({ const Value t302219[] = {q2_123272, Value(9.2)}; call(G.fit4_6725, undefined, t302219, uint32_t(2)); }); double c2_123274 = (1.3 + (num(({ const Value t302220[] = {get(q2_123272, NM(1062), SITE(204022))}; call(G.long3_6551, undefined, t302220, uint32_t(1)); })) / 2.0)); Value e_123275 = add(Value(1.3), ({ const Value t302221[] = {get(q2_123272, NM(1062), SITE(204023))}; call(G.long3_6551, undefined, t302221, uint32_t(1)); }));
return ({ const Value t302222[] = {q2_123272, W9_123273, made(SHAPE(3235), {Value(6.5), listed({listed({Value(0.3), TX(5030), Value((-11.0)), Value(0.7), Value(0.5)}), listed({Value(3.5), TX(4704), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w23405, "back", 1, {}, 2)), Value(function(w23406, "live", 2, {q2_123272, W9_123273, Value(c2_123274), e_123275}, 2))})}; call(G.base10_6728, undefined, t302222, uint32_t(3)); });
}
// inUnits 193064
Value w23453(const Call& c) { Globals& G = *now_; (void)c;     Value t_123398 = c[0]; 
if (!equal(element(get(get(G.U_21, NM(806), SITE(204203)), NM(1114), SITE(204204)), 0.0), Value(1.0))) {
(void)(t_123398 = ({ const Value t302549 = t_123398; ({ const Value t302550[] = {regex(TX(18865), "g"), Value(function(w23454, "", 2, {}, 2))}; invoke(t302549, NM(1659), SITE(204205), t302550, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_21, NM(806), SITE(204206)), NM(695), SITE(204207)), 0.0), Value(1.0))) {
(void)(t_123398 = ({ const Value t302553 = ({ const Value t302551 = t_123398; ({ const Value t302552[] = {regex(TX(18866), "g"), Value(function(w23455, "", 2, {}, 2))}; invoke(t302551, NM(1659), SITE(204208), t302552, uint32_t(2)); }); }); ({ const Value t302554[] = {regex(TX(18867), "g"), Value(function(w23456, "", 2, {}, 2))}; invoke(t302553, NM(1659), SITE(204209), t302554, uint32_t(2)); }); }));
}
return t_123398;
}
// box 193605
Value w23551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123576 = c[0]; Value t303408 = c[1]; if (t303408.undef()) t303408 = get(g_123576, NM(2182), SITE(205163)); Value rows6_123577 = t303408; 
if (equal(get(g_123576, NM(83), SITE(205164)), TX(3223))) {
return ({ const Value t303409 = self; ({ const Value t303410[] = {g_123576}; invoke(t303409, NM(1684), SITE(205165), t303410, uint32_t(1)); }); });
}
return glue({TX(18939), (truthy(get(g_123576, NM(1455), SITE(205166))) ? TX(18940) : TX(2)), TX(5097), (truthy(get(g_123576, NM(107), SITE(205168))) ? glue({TX(18941), ({ const Value t303411[] = {get(g_123576, NM(107), SITE(205167))}; call(G.h3_6741, undefined, t303411, uint32_t(1)); }), TX(18942)}) : TX(2)), (truthy(get(g_123576, NM(39), SITE(205170))) ? glue({TX(2861), ({ const Value t303412[] = {get(g_123576, NM(39), SITE(205169))}; call(G.h3_6741, undefined, t303412, uint32_t(1)); }), TX(2803)}) : TX(2)), ({ const Value t303415 = ({ const Value t303413 = rows6_123577; ({ const Value t303414[] = {Value(function(w23552, "", 1, {self}, 2))}; invoke(t303413, NM(16), SITE(205171), t303414, uint32_t(1)); }); }); ({ const Value t303416[] = {TX(2)}; invoke(t303415, NM(17), SITE(205172), t303416, uint32_t(1)); }); }), TX(2848)});
}
// function 193680
Value w23589(const Call& c) { (void)c;   Box* main_123648 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_123659 = c[0]; 
return Value(!equal(c2_123659, main_123648->v));
}
// slip 193771
Value w23629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123759 = c[0]; 
if (truthy(get(get(get(self, NM(103), SITE(205728)), NM(2221), SITE(205729)), NM(695), SITE(205730)))) {
return ({ const Value t303984 = self; ({ const Value t303985[] = {v_123759}; invoke(t303984, NM(3076), SITE(205731), t303985, uint32_t(1)); }); });
}
Value p_123760 = get(get(self, NM(103), SITE(205732)), NM(2221), SITE(205733)); Value sum5_123761 = element(get(v_123759, NM(2185), SITE(205734)), 0.0); const Value t303988 = listOf(({ const Value t303986 = self; ({ const Value t303987[] = {v_123759}; invoke(t303986, NM(4495), SITE(205735), t303987, uint32_t(1)); }); })); Value tin_123762 = element(t303988, 0.0); Value facts_123763 = element(t303988, 1.0);
return made(SHAPE(3229), {get(p_123760, NM(91), SITE(205736)), (truthy(get(p_123760, NM(2265), SITE(205737))) ? TX(16484) : TX(2)), glue({(truthy(({ const Value t303993 = get(p_123760, NM(2265), SITE(205741)); truthy(t303993) ? t303993 : ({ const Value t303991 = get(p_123760, NM(2103), SITE(205742)); ({ const Value t303992[] = {Value(function(w23630, "", 1, {}, 2))}; invoke(t303991, NM(73), SITE(205743), t303992, uint32_t(1)); }); }); })) ? ({ const Value t303989 = self; ({ const Value t303990[] = {(truthy(get(p_123760, NM(2265), SITE(205738))) ? TX(18997) : TX(3020)), Value(object()), made(SHAPE(3271), {get(p_123760, NM(2209), SITE(205739))})}; invoke(t303989, NM(4471), SITE(205740), t303990, uint32_t(3)); }); }) : TX(2)), TX(19089), (truthy(get(p_123760, NM(2265), SITE(205744))) ? TX(3061) : TX(2)), TX(5097), (truthy(get(p_123760, NM(255), SITE(205752))) ? get(p_123760, NM(255), SITE(205745)) : (truthy(get(p_123760, NM(2265), SITE(205751))) ? TX(19090) : (truthy(get(p_123760, NM(2234), SITE(205750))) ? glue({get(p_123760, NM(2234), SITE(205746)), TX(19091), (less(get(p_123760, NM(2234), SITE(205747)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2886)}) : (truthy(({ const Value t303994 = get(p_123760, NM(2103), SITE(205748)); ({ const Value t303995[] = {Value(function(w23631, "", 1, {}, 2))}; invoke(t303994, NM(73), SITE(205749), t303995, uint32_t(1)); }); })) ? TX(19092) : TX(3148))))), TX(2848), tin_123762, (truthy(lengthOf(facts_123763, SITE(205754))) ? ({ const Value t303996 = self; ({ const Value t303997[] = {facts_123763}; invoke(t303996, NM(1998), SITE(205753), t303997, uint32_t(1)); }); }) : TX(2)), TX(18672), ({ const Value t303998[] = {get(v_123759, NM(39), SITE(205755))}; call(G.h3_6741, undefined, t303998, uint32_t(1)); }), TX(2803), (truthy(lengthOf(get(p_123760, NM(2103), SITE(205759)), SITE(205760))) ? glue({TX(19093), ({ const Value t304001 = ({ const Value t303999 = get(p_123760, NM(2103), SITE(205756)); ({ const Value t304000[] = {Value(function(w23632, "", 2, {}, 2))}; invoke(t303999, NM(16), SITE(205757), t304000, uint32_t(1)); }); }); ({ const Value t304002[] = {TX(2)}; invoke(t304001, NM(17), SITE(205758), t304002, uint32_t(1)); }); }), TX(2859)}) : TX(2)), TX(19094), ({ const Value t304003[] = {get(sum5_123761, NM(39), SITE(205761))}; call(G.h3_6741, undefined, t304003, uint32_t(1)); }), TX(2803)}), ({ const Value t304004 = self; ({ const Value t304005[] = {element(get(sum5_123761, NM(2182), SITE(205762)), 0.0)}; invoke(t304004, NM(2190), SITE(205763), t304005, uint32_t(1)); }); })});
}
// function 193836
Value w23669(const Call& c) { (void)c;   const Value main_123825 = c.fn->held_()[0];  Value c2_123835 = c[0]; 
return Value((!equal(c2_123835, main_123825) && !equal(({ Value t304305; t304305 = ({ const Value t304306 = get(c2_123835, NM(1135), SITE(206062)); if (t304306.none()) goto L304304; element(t304306, 0.0); }); L304304: t304305; }), TX(16634))));
}
// over 193895
Value w23680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_123856 = c[0]; Value again4_123857 = c[1]; 
if (((!truthy(again4_123857) && ({ Value t304354 = get(self, NM(2130), SITE(206092)); equal(t304354, get(q2_123856, NM(80), SITE(206093))); })) || !truthy(({ const Value t304355 = self; invoke(t304355, NM(123), SITE(206094), nullptr, uint32_t(0)); })))) {
return undefined;
}
(void)({ const Value t304356 = self; invoke(t304356, NM(1154), SITE(206095), nullptr, uint32_t(0)); });
Value me_123858 = get(self, NM(639), SITE(206096)); Value room9_123859 = ({ const Value t304357[] = {get(q2_123856, NM(2236), SITE(206097))}; call(G.hall4_6752, undefined, t304357, uint32_t(1)); }); Value l_123860 = ({ const Value t304358 = get(q2_123856, NM(210), SITE(206098)); ({ const Value t304359[] = {Value(function(w23681, "", 1, {}, 2))}; invoke(t304358, NM(70), SITE(206099), t304359, uint32_t(1)); }); });
(void)({ const Value t304365 = ({ const Value t304360 = self; ({ const Value t304361[] = {({ const Value t304362[] = {({ const Value t304363 = l_123860; ({ const Value t304364[] = {Value(function(w23682, "", 1, {}, 2))}; invoke(t304363, NM(16), SITE(206100), t304364, uint32_t(1)); }); })}; construct(global(NM(306), SITE(206101)), t304362, uint32_t(1)); })}; invoke(t304360, NM(818), SITE(206102), t304361, uint32_t(1)); }); }); ({ const Value t304366[] = {Value(function(w23683, "", 1, {me_123858, l_123860, q2_123856, room9_123859, again4_123857, self}, 2))}; invoke(t304365, NM(1336), SITE(206103), t304366, uint32_t(1)); }); });
return undefined;
}
// function 193933
Value w23694(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123875 = c[0]; 
return ({ Value t304417 = G.cars5_6760; element(t304417, get(c2_123875, NM(495), SITE(206142))); });
}
// rein 194758
Value w23754(const Call& c) { Globals& G = *now_; (void)c;     Value t_123966 = c[0]; 
Value b_123967 = Value(0.0);
if (truthy(({ const Value t304910 = ({ const Value t304909 = ({ const bool t304902 = equal(get(G.S43_6782, NM(1225), SITE(206606)), TX(52)); !t304902 ? Value(t304902) : get(G.S43_6782, NM(617), SITE(206607)); }); !truthy(t304909) ? t304909 : ({ const Value t304903[] = {({ const Value t304908 = ({ Value t304905; t304905 = ({ const Value t304907 = ({ const Value t304906 = get(G.S43_6782, NM(680), SITE(206608)); if (t304906.none()) goto L304904; get(t304906, NM(617), SITE(206609)); }); if (t304907.none()) goto L304904; get(t304907, NM(702), SITE(206610)); }); L304904: t304905; }); !t304908.none() ? t304908 : get(G.S43_6782, NM(702), SITE(206611)); })}; call(G.stopsFor_4799, undefined, t304903, uint32_t(1)); }); }); !truthy(t304910) ? t304910 : Value(equal(get(t_123966, NM(1913), SITE(206612)), Value(3.0))); }))) {
{
double v_123968 = (num(get(t_123966, NM(1992), SITE(206613))) / 3.6); Value r4_123969 = get(G.S43_6782, NM(617), SITE(206614)); double left_123970 = ({ Value t304912 = ({ Value t304911 = get(get(get(G.S43_6782, NM(1141), SITE(206615)), NM(1561), SITE(206616)), NM(1853), SITE(206617)); add(t304911, get(get(get(G.S43_6782, NM(1141), SITE(206618)), NM(1561), SITE(206619)), NM(2024), SITE(206620))); }); (num(t304912) - num(get(t_123966, NM(1912), SITE(206621)))); }); double more8_123971 = ({ Value t304918 = ({ const Value t304916 = ({ Value t304914; t304914 = get(({ const Value t304915 = G.place8_6785; if (t304915.none()) goto L304913; get(t304915, NM(640), SITE(206622)); }), NM(673), SITE(206623)); L304913: t304914; }); truthy(t304916) ? t304916 : Value(1.0); }); (num(t304918) * num(({ const Value t304917 = get(G.S43_6782, NM(673), SITE(206624)); truthy(t304917) ? t304917 : Value(1.0); }))); });
(void)({ const Value t304920 = r4_123969; Value t304919 = get(t304920, NM(159), SITE(206625)); if (t304919.none()) { t304919 = made(SHAPE(3280), {({ const Value t304921 = global(NM(218), SITE(206627)); invoke(t304921, NM(219), SITE(206628), nullptr, uint32_t(0)); }), Value(0.0), ({ const Value t304922[] = {({ Value t304924 = get(({ Value t304923 = G.cars5_6760; element(t304923, get(G.S43_6782, NM(495), SITE(206629))); }), NM(1454), SITE(206630)); element(t304924, get(G.S43_6782, NM(1454), SITE(206631))); }), Value(less(get(get(get(G.S43_6782, NM(1141), SITE(206632)), NM(1561), SITE(206633)), NM(2627), SITE(206634)), Value(0.0), 1)), Value(more8_123971), Value(({ Value t304935 = ({ const Value t304930 = ({ Value t304926; t304926 = ({ const Value t304929 = ({ const Value t304928 = ({ const Value t304927 = get(G.S43_6782, NM(680), SITE(206635)); if (t304927.none()) goto L304925; get(t304927, NM(617), SITE(206636)); }); if (t304928.none()) goto L304925; get(t304928, NM(1141), SITE(206637)); }); if (t304929.none()) goto L304925; get(t304929, NM(723), SITE(206638)); }); L304925: t304926; }); !t304930.none() ? t304930 : Value(1.0); }); (num(t304935) * num(({ const Value t304934 = ({ Value t304932; t304932 = get(({ const Value t304933 = G.place8_6785; if (t304933.none()) goto L304931; get(t304933, NM(640), SITE(206639)); }), NM(183), SITE(206640)); L304931: t304932; }); truthy(t304934) ? t304934 : Value(1.0); }))); }))}; call(G.stopWay_4800, undefined, t304922, uint32_t(4)); })}); set(t304920, NM(159), t304919, SITE(206626)); } t304919; });
(void)({ Value t304938 = get(r4_123969, NM(159), SITE(206644)); ({ const Value t304937 = ({ const Value t304936[] = {get(get(r4_123969, NM(159), SITE(206641)), NM(191), SITE(206642)), get(G.S43_6782, NM(392), SITE(206643)), Value(more8_123971)}; call(G.footOf_4801, undefined, t304936, uint32_t(3)); }); set(t304938, NM(191), t304937, SITE(206645)); t304937; }); });
(void)(b_123967 = ({ const Value t304942 = G.reined_6835; truthy(t304942) ? t304942 : ({ const Value t304939[] = {Value(v_123968), Value(left_123970), Value((({ Value t304941 = ({ const Value t304940 = global(NM(218), SITE(206646)); invoke(t304940, NM(219), SITE(206647), nullptr, uint32_t(0)); }); (num(t304941) - num(get(get(r4_123969, NM(159), SITE(206648)), NM(81), SITE(206649)))); }) / 1000.0)), get(get(r4_123969, NM(159), SITE(206650)), NM(191), SITE(206651)), get(get(r4_123969, NM(159), SITE(206652)), NM(474), SITE(206653))}; call(G.stopsItself_4802, undefined, t304939, uint32_t(5)); }); }));
if (truthy(({ const Value t304946 = ({ const Value t304945 = ({ const Value t304943 = b_123967; !truthy(t304943) ? t304943 : Value(equal(get(t_123966, NM(1930), SITE(206654)), Value(0.0))); }); !truthy(t304945) ? t304945 : Value(({ Value t304944 = get(t_123966, NM(1992), SITE(206655)); less(t304944, Value((num(get(get(get(G.S43_6782, NM(1141), SITE(206656)), NM(1561), SITE(206657)), NM(2627), SITE(206658))) * 0.98)), 0); })); }); !truthy(t304946) ? t304946 : Value(!truthy(get(r4_123969, NM(4028), SITE(206659)))); }))) {
{
(void)({ const bool t304947 = true; set(r4_123969, NM(4028), Value(t304947), SITE(206660)); t304947; });
(void)({ const Value t304948 = G.host4_6763; ({ const Value t304949[] = {TX(3365)}; invoke(t304948, NM(2538), SITE(206661), t304949, uint32_t(1)); }); });
}
}
}
}
if (({ Value t304950 = b_123967; !equal(t304950, G.reined_6835); })) {
{
(void)(G.reined_6835 = b_123967);
(void)call(G.pedals_6837, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// parkIt 195128
Value w23800(const Call& c) { Globals& G = *now_; (void)c;     Value stop2_124029 = c[0]; 
if (truthy(({ const Value t305201 = ({ const bool t305199 = (!equal(get(G.S43_6782, NM(1225), SITE(206934)), TX(3062)) || G.shut2_6797); t305199 ? Value(t305199) : get(get(G.S43_6782, NM(1141), SITE(206935)), NM(411), SITE(206936)); }); truthy(t305201) ? t305201 : Value(!truthy(({ const bool t305200 = equal(get(G.S43_6782, NM(603), SITE(206937)), TX(3062)); t305200 ? Value(t305200) : stop2_124029; }))); }))) {
return undefined;
}
if (truthy(({ const Value t305203 = stop2_124029; !truthy(t305203) ? t305203 : Value((less(get(get(G.host4_6763, NM(219), SITE(206938)), NM(2542), SITE(206939)), Value(0.0), 1) || (std::fabs(num(({ const Value t305202 = get(get(G.host4_6763, NM(219), SITE(206940)), NM(1992), SITE(206941)); truthy(t305202) ? t305202 : Value(0.0); }))) > 0.3))); }))) {
(void)({ const Value t305204 = G.host4_6763; ({ const Value t305205[] = {TX(5101)}; invoke(t305204, NM(2538), SITE(206942), t305205, uint32_t(1)); }); });
}
(void)(G.handSelf_6884 = true);
(void)({ const Value t305206[] = {Value(true)}; call(G.takes2_6894, undefined, t305206, uint32_t(1)); });
(void)(G.handOn_6881 = Value(true));
(void)(G.pulled_6886 = false);
(void)(G.heldIn_6901 = (truthy(stop2_124029) ? Value(0.0) : get(get(G.host4_6763, NM(219), SITE(206943)), NM(38), SITE(206944))));
(void)({ const Value t305207 = G.host4_6763; ({ const Value t305208[] = {TX(3009), made(SHAPE(1211), {Value(70.0), Value(1.0)})}; invoke(t305207, NM(2538), SITE(206945), t305208, uint32_t(2)); }); });
return undefined;
}
// function 195473
Value w23863(const Call& c) { Globals& G = *now_; (void)c;     Value b_124079 = c[0]; Value i_124080 = c[1]; 
return ({ const Value t305523[] = {b_124079, Value(function(w23864, "", 0, {i_124080}, 2)), Value(function(w23865, "", 0, {i_124080}, 2))}; call(G.press2_6852, undefined, t305523, uint32_t(3)); });
}
// showName 195840
Value w23907(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305757 = get(G.body2_6756, NM(18), SITE(207456)); ({ const Value t305758[] = {TX(14090)}; invoke(t305757, NM(307), SITE(207457), t305758, uint32_t(1)); }); });
(void)({ const Value t305759[] = {G.namedT_6999}; call(global(NM(1331), SITE(207458)), undefined, t305759, uint32_t(1)); });
(void)(G.namedT_6999 = ({ const Value t305760[] = {Value(function(w23908, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(223), SITE(207459)), undefined, t305760, uint32_t(2)); }));
return undefined;
}
// function 195934
Value w23943(const Call& c) { (void)c;   const Value q2_124179 = c.fn->held_()[0];  Value n3_124193 = c[0]; 
return ({ const Value t305906 = element(f23937(n3_124193, q2_124179), 1.0); invoke(t305906, NM(2207), SITE(207539), nullptr, uint32_t(0)); });
}
// race 195995
Value w23969(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S43_6782, NM(680), SITE(207716)))) {
return glue({TX(19416), ({ const Value t306083 = G.U_21; ({ const Value t306084[] = {TX(2638), get(({ const Value t306085[] = {get(G.S43_6782, NM(495), SITE(207717))}; call(G.track2_6787, undefined, t306085, uint32_t(1)); }), NM(2024), SITE(207718))}; invoke(t306083, NM(103), SITE(207719), t306084, uint32_t(2)); }); }), TX(14168)});
}
Value tr_124238 = ({ const Value t306086[] = {get(G.S43_6782, NM(495), SITE(207720))}; call(G.track2_6787, undefined, t306086, uint32_t(1)); }); Value b_124239 = ({ const Value t306087[] = {get(G.S43_6782, NM(495), SITE(207721))}; call(G.best_6813, undefined, t306087, uint32_t(1)); }); Value bk_124240 = ({ Value t306088 = G.SKILL2_6816; element(t306088, get(G.S43_6782, NM(2563), SITE(207722))); });

Value against_124242 = ({ const Value t306089[] = {TX(3076), TX(19417), ({ Arr* t306090 = array(4); spread(t306090, (truthy(b_124239) ? listed({listed({TX(3003), TX(5055)})}) : Value(array()))); t306090->push(listed({TX(19418), TX(5056)})); t306090->push(listed({TX(3560), TX(19419)})); spread(t306090, ({ const Value t306091 = G.evening2_7018; invoke(t306091, NM(2182), SITE(207723), nullptr, uint32_t(0)); })); Value{t306090}; }), ({ const Value t306092 = get(G.evening2_7018, NM(2536), SITE(207724)); truthy(t306092) ? t306092 : ((equal(get(G.S43_6782, NM(1914), SITE(207726)), TX(3003)) && !truthy(b_124239)) ? TX(19418) : get(G.S43_6782, NM(1914), SITE(207725))); })}; call(G.ask_7029, undefined, t306089, uint32_t(4)); });
if (truthy(get(G.evening2_7018, NM(2536), SITE(207727)))) {
return ({ const Value t306093 = G.evening2_7018; ({ const Value t306094[] = {against_124242}; invoke(t306093, NM(2139), SITE(207728), t306094, uint32_t(1)); }); });
}
return glue({({ const Value t306095[] = {({ const Value t306096[] = {TX(14348), call(G.placeRow_7043, undefined, nullptr, uint32_t(0)), ({ const Value t306097[] = {TX(14354)}; call(G.distance_7039, undefined, t306097, uint32_t(1)); }), against_124242, ((equal(get(G.S43_6782, NM(1914), SITE(207730)), TX(19418)) || (equal(get(G.S43_6782, NM(1914), SITE(207731)), TX(3003)) && !truthy(b_124239))) ? ({ const Value t306098[] = {TX(19289), TX(19420), listed({TX(19421), TX(19422), TX(19423)}), get(G.S43_6782, NM(2563), SITE(207729))}; call(G.ask_7029, undefined, t306098, uint32_t(4)); }) : TX(2))}; call(G.group7_7032, undefined, t306096, uint32_t(5)); }), ({ const Value t306099[] = {TX(19424), ({ const Value t306100[] = {TX(3654), TX(14357), listed({TX(14351), TX(14352)}), get(G.S43_6782, NM(1895), SITE(207732)), (truthy(get(G.S43_6782, NM(1895), SITE(207733))) ? TX(19425) : TX(19426))}; call(G.ask_7029, undefined, t306100, uint32_t(5)); }), ({ const Value t306101[] = {TX(19427), TX(19428), element(f23970(TX(965)), 2.0), get(get(G.S43_6782, NM(2547), SITE(207734)), NM(49), SITE(207735)), element(f23970(TX(965)), 4.0)}; call(G.ask_7029, undefined, t306101, uint32_t(5)); }), ({ const Value t306102[] = {TX(19429), TX(19430), element(f23970(TX(15434)), 2.0), get(get(G.S43_6782, NM(2547), SITE(207736)), NM(1579), SITE(207737)), TX(19431)}; call(G.ask_7029, undefined, t306102, uint32_t(5)); })}; call(G.group7_7032, undefined, t306099, uint32_t(4)); })}; call(G.cols2_7033, undefined, t306095, uint32_t(2)); }), TX(19432), (truthy(get(get(G.S43_6782, NM(2547), SITE(207747)), NM(710), SITE(207748))) ? ({ const Value t306103[] = {TX(54), TX(14180), get(get(get(G.S43_6782, NM(1141), SITE(207738)), NM(2358), SITE(207739)), NM(710), SITE(207740)), get(get(get(G.S43_6782, NM(1141), SITE(207741)), NM(775), SITE(207742)), NM(130), SITE(207743)), glue({TX(19433), ({ const Value t306104 = G.U_21; ({ const Value t306105[] = {TX(5323), get(tr_124238, NM(1435), SITE(207744)), Value((less(get(tr_124238, NM(1435), SITE(207745)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t306104, NM(103), SITE(207746), t306105, uint32_t(3)); }); }), TX(19434)})}; call(G.slide3_7042, undefined, t306103, uint32_t(5)); }) : TX(2)), TX(19435), ({ const Value t306106 = Value((num(get(tr_124238, NM(2022), SITE(207749))) / num(bk_124240))); ({ const Value t306107[] = {Value(2.0)}; invoke(t306106, NM(437), SITE(207750), t306107, uint32_t(1)); }); }), TX(14200), ({ const Value t306108 = G.U_21; ({ const Value t306109[] = {Value((num(get(tr_124238, NM(2023), SITE(207751))) * num(bk_124240)))}; invoke(t306108, NM(296), SITE(207752), t306109, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(207753)), TX(14201), ({ const Value t306110[] = {get(G.S43_6782, NM(702), SITE(207754)), call(G.ruled2_6866, undefined, nullptr, uint32_t(0))}; call(G.levelName_4798, undefined, t306110, uint32_t(2)); }), TX(2855), (truthy(b_124239) ? glue({({ const Value t306111 = get(b_124239, NM(2104), SITE(207755)); ({ const Value t306112[] = {Value(2.0)}; invoke(t306111, NM(437), SITE(207756), t306112, uint32_t(1)); }); }), TX(14200), ({ const Value t306113 = G.U_21; ({ const Value t306114[] = {get(b_124239, NM(2023), SITE(207757))}; invoke(t306113, NM(296), SITE(207758), t306114, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(207759))}) : TX(14167)), TX(2856), (truthy(({ const Value t306121 = lengthOf(({ const Value t306120[] = {get(G.S43_6782, NM(495), SITE(207763))}; call(G.oldBest_6814, undefined, t306120, uint32_t(1)); }), SITE(207764)); !truthy(t306121) ? t306121 : Value(less(global(NM(10), SITE(207765)), Value(800.0), 1)); })) ? glue({TX(14202), ({ const Value t306118 = ({ const Value t306116 = ({ const Value t306115[] = {get(G.S43_6782, NM(495), SITE(207760))}; call(G.oldBest_6814, undefined, t306115, uint32_t(1)); }); ({ const Value t306117[] = {Value(function(w23972, "", 1, {}, 2))}; invoke(t306116, NM(16), SITE(207761), t306117, uint32_t(1)); }); }); ({ const Value t306119[] = {TX(2834)}; invoke(t306118, NM(17), SITE(207762), t306119, uint32_t(1)); }); }), TX(14203)}) : TX(2)), (less(global(NM(10), SITE(207768)), Value(800.0), 1) ? glue({TX(14204), ({ const Value t306122 = G.U_21; ({ const Value t306123[] = {TX(2638), get(tr_124238, NM(2024), SITE(207766))}; invoke(t306122, NM(103), SITE(207767), t306123, uint32_t(2)); }); }), TX(2856)}) : TX(2)), TX(2951)});
}
// way3 196042
Value w23999(const Call& c) { Globals& G = *now_; (void)c;     Value w_124281 = c[0]; 
return glue({TX(19618), w_124281, TX(19619), element(G.TURN4_7057, w_124281), TX(19620)});
}
// function 197289
Value w24216(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124528 = c[0]; 
(void)(G.byPad_6873 = q2_124528);
(void)call(G.foot7_6875, undefined, nullptr, uint32_t(0));
return undefined;
}
// pressed 197670
Value w24273(const Call& c) { Globals& G = *now_; (void)c;     Value t_124576 = c[0]; 
Value now4_124577 = ({ const Value t307786 = global(NM(218), SITE(209092)); invoke(t307786, NM(219), SITE(209093), nullptr, uint32_t(0)); });
if (!(((((((!equal(get(G.S43_6782, NM(1225), SITE(209094)), TX(52)) && !G.shut2_6797) && less(get(t_124576, NM(2542), SITE(209095)), Value(0.0), 1)) && !equal(get(t_124576, NM(38), SITE(209096)), Value(0.0))) && !truthy(get(t_124576, NM(2606), SITE(209097)))) && less(get(G.S43_6782, NM(2027), SITE(209098)), Value(0.3), 1)) && less(get(G.S43_6782, NM(2151), SITE(209099)), Value(0.8), 1)) && (std::fabs(num(get(t_124576, NM(1992), SITE(209100)))) < 1.0))) {
(void)(G.footAt_7190 = now4_124577);
}
return Value(((num(now4_124577) - num(G.footAt_7190)) > 1800.0));
}
// idleRev 197675
Value w24274(const Call& c) { Globals& G = *now_; (void)c;     Value t_124578 = c[0]; 
Value now4_124579 = ({ const Value t307787 = global(NM(218), SITE(209101)); invoke(t307787, NM(219), SITE(209102), nullptr, uint32_t(0)); });
if (!(((((((equal(get(G.S43_6782, NM(1225), SITE(209103)), TX(3062)) && !G.shut2_6797) && less(get(t_124578, NM(2542), SITE(209104)), Value(0.0), 1)) && equal(get(t_124578, NM(38), SITE(209105)), Value(0.0))) && !truthy(get(t_124578, NM(2606), SITE(209106)))) && less(get(G.S43_6782, NM(2027), SITE(209107)), Value(0.15), 1)) && (std::fabs(num(get(t_124578, NM(1992), SITE(209108)))) < 2.0)) && !truthy(get(get(G.S43_6782, NM(1141), SITE(209109)), NM(411), SITE(209110))))) {
(void)(G.revAt_7189 = now4_124579);
}
return Value(((num(now4_124579) - num(G.revAt_7189)) > 1000.0));
}
// upWord 197683
Value w24277(const Call& c) { Globals& G = *now_; (void)c;      
Value b_124582 = (truthy(({ const Value t307804 = get(G.body2_6756, NM(18), SITE(209144)); ({ const Value t307805[] = {TX(5058)}; invoke(t307804, NM(2096), SITE(209145), t307805, uint32_t(1)); }); })) ? ({ const Value t307801 = G.pad2_7170; ({ const Value t307802[] = {element(({ const Value t307803[] = {get(get(G.pad2_7170, NM(16), SITE(209141)), NM(145), SITE(209142))}; call(G.codes_5605, undefined, t307803, uint32_t(1)); }), 0.0)}; invoke(t307801, NM(91), SITE(209143), t307802, uint32_t(1)); }); }) : TX(2));
return (truthy(b_124582) ? glue({b_124582, TX(19816)}) : TX(19817));
}
// function 198441
Value w24301(const Call& c) { Globals& G = *now_; (void)c;     Value e_124628 = c[0]; 
if (truthy(({ const Value t307974 = get(e_124628, NM(4535), SITE(209339)); !truthy(t307974) ? t307974 : get(G.S43_6782, NM(2557), SITE(209340)); }))) {
(void)({ const Value t307975 = G.host4_6763; ({ const Value t307976[] = {get(G.halt_6973, NM(220), SITE(209341))}; invoke(t307975, NM(1573), SITE(209342), t307976, uint32_t(1)); }); });
}
return undefined;
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)w51, "roadshape.js:64 function"},
{(const void*)f197, "bones.js:53 put7"},
{(const void*)f364, "tells.js:9 burn"},
{(const void*)w558, "germanchurches.js:49 function"},
{(const void*)f586, "alpsview.js:14 Y"},
{(const void*)f600, "alpsview.js:121 foot8"},
{(const void*)f656, "bends.js:13 off3"},
{(const void*)w819, "road.js:222 seek"},
{(const void*)f833, "groves.js:32 woodEdge"},
{(const void*)f858, "roadcars.js:75 line10"},
{(const void*)f922, "townlight.js:23 ground3"},
{(const void*)w1058, "figure.js:215 jerry"},
{(const void*)f1181, "roadyard.js:52 look"},
{(const void*)f1187, "stationroom.js:14 near14"},
{(const void*)w1219, "stationroom.js:106 function"},
{(const void*)w1267, "roadstop.js:52 glow"},
{(const void*)g1352, "stationlocal.js:58 function"}, {(const void*)w1352, "stationlocal.js:58 function"},
{(const void*)g1389, "stationlocal.js:76 function"}, {(const void*)w1389, "stationlocal.js:76 function"},
{(const void*)w1463, "stationlocal.js:125 function"},
{(const void*)g1647, "stationwild.js:56 function"}, {(const void*)w1647, "stationwild.js:56 function"},
{(const void*)w1934, "stationlife.js:237 function"},
{(const void*)w2079, "crops.js:37 function"},
{(const void*)w2109, "roadcut.js:48 function"},
{(const void*)w2126, "groundwork.js:26 function"},
{(const void*)w2132, "roadpaint.js:17 function"},
{(const void*)f2208, "roadpaint.js:86 in2"},
{(const void*)f2243, "light.js:109 mean"},
{(const void*)w2253, "light.js:127 function"},
{(const void*)f2329, "roadview.js:409 glowOver"},
{(const void*)w2440, "roadview.js:596 function"},
{(const void*)f2466, "roadview.js:656 animal"}, {(const void*)w2466, "roadview.js:656 animal"},
{(const void*)w2654, "roadview.js:320 function"},
{(const void*)w2696, "roadview.js:778 function"},
{(const void*)w2766, "alpsland.js:78 function"},
{(const void*)w2789, "nevadaview.js:90 function"},
{(const void*)w2805, "nevadaview.js:121 function"},
{(const void*)w2959, "nevadacity.js:133 function"},
{(const void*)w2982, "nevadacity.js:161 function"},
{(const void*)w3125, "asiaview.js:163 function"},
{(const void*)w3142, "asiaview.js:190 function"},
{(const void*)f3479, "mooncity.js:95 thing2"}, {(const void*)w3479, "mooncity.js:95 thing2"},
{(const void*)w3501, "mooncity.js:110 function"},
{(const void*)w3511, "mooncity.js:115 function"},
{(const void*)w3766, "japankit.js:124 function"},
{(const void*)f3828, "japantokyo.js:71 redtower"},
{(const void*)w3856, "japantokyo.js:135 function"},
{(const void*)w4107, "bridges.js:43 function"},
{(const void*)w4156, "earth.js:74 function"},
{(const void*)w4185, "earth.js:86 function"},
{(const void*)f4235, "gorge.js:56 r4"}, {(const void*)w4235, "gorge.js:56 r4"},
{(const void*)f4245, "gorge.js:65 card"},
{(const void*)w4257, "gorge.js:82 function"},
{(const void*)w4261, "stand.js:10 function"},
{(const void*)f4441, "fans.js:63 sheet2"},
{(const void*)w4495, "mend.js:12 strips"},
{(const void*)f4523, "canyon.js:12 a2"},
{(const void*)f4557, "stop.js:49 pt"},
{(const void*)f4649, "form3.js:158 at_"},
{(const void*)f4656, "form3.js:116 lit8"},
{(const void*)w4695, "form3.js:173 function"},
{(const void*)f4713, "form3.js:199 e"},
{(const void*)f4880, "meet.js:110 at19"},
{(const void*)w4882, "meet.js:111 function"},
{(const void*)f5134, "solid.js:70 pipe6"},
{(const void*)f5136, "solid.js:71 hub2"},
{(const void*)w5212, "solid.js:123 function"},
{(const void*)w5248, "solid.js:151 sheet"},
{(const void*)f5295, "moonview.js:30 h4"},
{(const void*)w5305, "gl.js:344 function"},
{(const void*)w5323, "rear.js:31 function"},
{(const void*)w5576, "builder.js:104 function"},
{(const void*)f5626, "builder.js:41 mine7"}, {(const void*)w5626, "builder.js:41 mine7"},
{(const void*)w5636, "builder.js:47 step"},
{(const void*)f5647, "builder.js:59 restOf"},
{(const void*)w5887, "career.js:722 function"},
{(const void*)f6015, "shopcal.js:10 car3"},
{(const void*)w6091, "shopcar.js:50 function"},
{(const void*)f6113, "shopway.js:5 man"}, {(const void*)w6113, "shopway.js:5 man"},
{(const void*)w6162, "shopollie.js:62 function"},
{(const void*)w6174, "shopollie.js:68 function"},
{(const void*)w6198, "shopollie.js:94 function"},
{(const void*)w6231, "shopdrive.js:31 function"},
{(const void*)w6269, "shopdrive.js:51 function"},
{(const void*)w6307, "shophome.js:64 function"},
{(const void*)w6365, "shopshed.js:123 function"},
{(const void*)w6576, "shopacts.js:47 function"},
{(const void*)f6656, "shoplife.js:63 weeks3"},
{(const void*)w6678, "shopdeal.js:26 function"},
{(const void*)f6746, "shopbig.js:50 party"},
{(const void*)f6857, "main.js:337 screenful"}, {(const void*)w6857, "main.js:337 screenful"},
{(const void*)w6933, "shim.js:2 getContext"},
{(const void*)w6969, "draw.js:15 constructor"},
{(const void*)w7000, "draw.js:118 read"},
{(const void*)w7026, "draw.js:186 shows"},
{(const void*)w7063, "draw.js:240 eights"},
{(const void*)w7071, "draw.js:254 constructor"},
{(const void*)f7163, "dials2.js:12 at19"},
{(const void*)w7267, "dials2.js:280 max"},
{(const void*)w7317, "dials2.js:392 max"},
{(const void*)w7354, "swaps.js:420 function"},
{(const void*)w7404, "dials.js:98 hand"},
{(const void*)w7444, "dials.js:151 water"},
{(const void*)w7495, "dials.js:288 X"},
{(const void*)w7522, "dials.js:340 live"},
{(const void*)w7604, "dials.js:446 live"},
{(const void*)w7662, "dials.js:602 lights"},
{(const void*)w7690, "clocks.js:38 icon"},
{(const void*)w7710, "clocks.js:114 on"},
{(const void*)w7758, "clocks.js:241 clock"},
{(const void*)w7904, "roadshape.js:78 tracksOf"},
{(const void*)w8035, "threewheel.js:14 rod"},
{(const void*)w8074, "threewheel.js:71 function"},
{(const void*)w8077, "traffic.js:9 pp"},
{(const void*)w8109, "traffic.js:87 back"},
{(const void*)w8230, "traffic.js:299 keip"},
{(const void*)w8346, "traffic.js:512 nose"},
{(const void*)w8355, "traffic.js:536 arm"},
{(const void*)w8495, "eight.js:352 bonnet"},
{(const void*)f8511, "eight.js:510 q2"},
{(const void*)w8594, "dusk.js:19 grown"},
{(const void*)w8609, "dusk.js:32 function"},
{(const void*)w8626, "carvents.js:42 function"},
{(const void*)w8679, "carart.js:1495 function"},
{(const void*)w8905, "street.js:463 bonnet"},
{(const void*)f9033, "cars3.js:216 p"},
{(const void*)w9090, "cars2.js:288 front"},
{(const void*)w9115, "groupc.js:13 function"},
{(const void*)w9184, "hoods.js:82 draw"},
{(const void*)w9288, "street.js:35 door"},
{(const void*)w9290, "street.js:47 door"},
{(const void*)w9299, "eight.js:20 door"},
{(const void*)w9338, "cars3.js:44 door"},
{(const void*)f9714, "germanydom.js:66 poly2"},
{(const void*)w9739, "pumproofs.js:20 h"},
{(const void*)w9791, "germanystation.js:17 shine"},
{(const void*)w9926, "alpsview.js:143 langlauf"},
{(const void*)w9939, "alpsview.js:155 skiers"},
{(const void*)w9942, "alpsview.js:158 market"},
{(const void*)w9964, "germanysights.js:7 chimney"},
{(const void*)w10001, "germanysights.js:97 conveyor"},
{(const void*)f10002, "germanysights.js:97 top3"},
{(const void*)w10017, "germanysights.js:116 brickchurch"},
{(const void*)w10038, "germanysights.js:161 function"},
{(const void*)w10044, "germanysights.js:180 function"},
{(const void*)f10098, "germanyland.js:70 on14"}, {(const void*)w10098, "germanyland.js:70 on14"},
{(const void*)w10141, "germanyregions.js:8 town"},
{(const void*)w10184, "germanylittles.js:52 hopharvest"},
{(const void*)w10196, "germanylittles.js:71 disc"},
{(const void*)w10353, "roadcars.js:178 function"},
{(const void*)w10357, "roadhorn.js:10 rush"},
{(const void*)w10500, "roadsolid.js:57 function"},
{(const void*)w10716, "traffic.js:156 stays"},
{(const void*)w10722, "traffic.js:180 tick"},
{(const void*)w11150, "roadyard.js:67 solidAt"},
{(const void*)w11244, "stationkinds.js:149 lone2"},
{(const void*)w11270, "roadstop.js:101 shop"},
{(const void*)g11351, "stationlocal.js:30 function"}, {(const void*)w11351, "stationlocal.js:30 function"},
{(const void*)g11449, "stationplays.js:111 function"}, {(const void*)w11449, "stationplays.js:111 function"},
{(const void*)w11637, "stationlife.js:213 function"},
{(const void*)w11645, "stationlife.js:219 function"},
{(const void*)w11648, "stationlife.js:220 function"},
{(const void*)w11686, "stationlife.js:262 chair"},
{(const void*)w11693, "stationlife.js:263 bag"},
{(const void*)w11934, "skylight.js:7 place2"},
{(const void*)w12060, "wild.js:66 bin"},
{(const void*)w12071, "wild.js:79 draw"},
{(const void*)w12091, "wild.js:112 breath"},
{(const void*)w12130, "weatherview.js:58 veilOver"},
{(const void*)w12187, "shopthings.js:18 field"},
{(const void*)w12195, "shopthings.js:26 function"},
{(const void*)f12342, "shopwrecks.js:116 at19"},
{(const void*)w12537, "roadview.js:166 landOf"},
{(const void*)w12621, "alpsvillage.js:6 r"},
{(const void*)w12623, "alpsvillage.js:7 out3"},
{(const void*)w12627, "alpsvillage.js:13 room2"},
{(const void*)f12659, "alpsvillage.js:69 P15"},
{(const void*)w12678, "alpsland.js:12 function"},
{(const void*)w12695, "alpsland.js:29 function"},
{(const void*)w12797, "alpslittles.js:75 icerink"},
{(const void*)w12800, "alpslittles.js:79 skischool"},
{(const void*)w12857, "nevadaview.js:25 function"},
{(const void*)w12883, "nevadaview.js:46 yucca"},
{(const void*)w12951, "nevadaview.js:268 skull"},
{(const void*)w12975, "nevadaview.js:287 cross"},
{(const void*)w13021, "nevadaland.js:17 badlands"},
{(const void*)w13044, "nevadaland.js:30 function"},
{(const void*)w13086, "nevadaregions.js:6 snowy5"},
{(const void*)w13212, "nevadasights.js:88 function"},
{(const void*)w13324, "nevadalittles.js:55 guitar"},
{(const void*)w13373, "nevadalittles.js:117 snowshoes"},
{(const void*)w13442, "nevadacity.js:10 wash3"},
{(const void*)w13456, "nevadacity.js:47 irontower"},
{(const void*)w13463, "nevadacity.js:51 function"},
{(const void*)w13511, "nevada.js:37 species"},
{(const void*)w13583, "africahouses.js:6 day10"},
{(const void*)w13613, "africalittles.js:33 elephants"},
{(const void*)w13627, "africalittles.js:39 baboons"},
{(const void*)w13658, "africalittles.js:60 function"},
{(const void*)w13669, "africalittles.js:68 nguni"},
{(const void*)w13714, "africaview.js:18 function"},
{(const void*)w13749, "africaview.js:48 church"},
{(const void*)w13783, "africaview.js:79 shipwreck"},
{(const void*)w13797, "africaview.js:159 function"},
{(const void*)w13817, "stalls.js:18 function"},
{(const void*)w13840, "africamarket.js:12 bananas"},
{(const void*)w13843, "africamarket.js:13 greens"},
{(const void*)w13860, "africamarket.js:27 kiosk"},
{(const void*)w13889, "africamarket.js:47 function"},
{(const void*)w13912, "asiaview.js:14 curve"},
{(const void*)w13926, "asiaview.js:33 many3"},
{(const void*)w13993, "asiaview.js:231 mirrorOf"},
{(const void*)w14158, "asiaplaces.js:185 function"},
{(const void*)w14263, "africaplaces.js:142 steamworks"},
{(const void*)w14271, "africaplaces.js:148 function"},
{(const void*)w14383, "africa.js:86 species"},
{(const void*)w14393, "africa.js:125 species"},
{(const void*)w14438, "asiabazaar.js:30 flowers"},
{(const void*)w14708, "floridaview.js:286 cropduster"},
{(const void*)w14828, "floridaplaces.js:209 function"},
{(const void*)w14877, "floridaplaces.js:256 function"},
{(const void*)f15005, "florida.js:152 at19"},
{(const void*)w15008, "florida.js:154 function"},
{(const void*)w15141, "moontown.js:56 swing"},
{(const void*)w15176, "moontown.js:96 frisbee"},
{(const void*)w15187, "moontown.js:110 boatup"},
{(const void*)w15202, "mooncity.js:5 hx5"},
{(const void*)w15400, "dreamview.js:8 small8"},
{(const void*)w15453, "dreamview.js:146 function"},
{(const void*)w15479, "dream.js:17 laid"},
{(const void*)w15535, "japankit.js:82 chochin"},
{(const void*)w15561, "japankit.js:105 function"},
{(const void*)w15782, "japanlittles.js:57 honestystall"},
{(const void*)w15822, "japanlittles.js:91 function"},
{(const void*)w15836, "japanlittles.js:107 jogger"},
{(const void*)w15871, "japanlittles.js:143 steamvent"},
{(const void*)w15881, "japanlittles.js:152 stopsign"},
{(const void*)w16083, "earth.js:51 S_2"},
{(const void*)f16225, "rails.js:90 p"},
{(const void*)w16261, "sites.js:40 wheels"},
{(const void*)w16285, "sites.js:71 function"},
{(const void*)w16412, "mend.js:8 seamOn"},
{(const void*)w16466, "close.js:20 fix"},
{(const void*)w16536, "moon.js:74 function"},
{(const void*)w16601, "moon.js:128 function"},
{(const void*)w16707, "moon.js:179 stale"},
{(const void*)w16817, "meet.js:1 boards"},
{(const void*)w16986, "scene.js:154 water"},
{(const void*)w17069, "scene.js:231 function"},
{(const void*)f17078, "scene.js:236 open11"},
{(const void*)w17079, "scene.js:236 function"},
{(const void*)w17146, "scene.js:297 function"},
{(const void*)f17151, "scene.js:305 e"},
{(const void*)w17165, "scene.js:321 function"},
{(const void*)w17256, "scene.js:457 function"},
{(const void*)w17264, "scene.js:468 function"},
{(const void*)w17277, "sky.js:10 constructor"},
{(const void*)w17360, "out.js:6 sub2"},
{(const void*)w17469, "mirror.js:26 step"},
{(const void*)w17587, "sunmap.js:9 look"},
{(const void*)w17611, "others.js:17 sure"},
{(const void*)w17642, "fall.js:5 function"},
{(const void*)w17649, "fall.js:18 function"},
{(const void*)f17699, "view.js:20 P15"},
{(const void*)w17702, "view.js:24 shine"},
{(const void*)w17779, "view.js:152 under_"},
{(const void*)w17849, "cab.js:77 function"},
{(const void*)w17889, "glass.js:94 function"},
{(const void*)w17910, "heat.js:12 function"},
{(const void*)w18110, "crash.js:52 slide"},
{(const void*)w18121, "crash.js:92 bits"},
{(const void*)w18184, "strip.js:13 constructor"},
{(const void*)w18280, "garage.js:16 chip2"},
{(const void*)w18298, "garage.js:43 car"},
{(const void*)w18336, "ground.js:24 stretch2"},
{(const void*)w18426, "pace.js:29 torque"},
{(const void*)w18479, "eveningroad.js:19 function"},
{(const void*)w18497, "evening.js:22 two"},
{(const void*)w18572, "crowd.js:174 watch"},
{(const void*)w18580, "crowd.js:213 play"},
{(const void*)w18589, "crowd.js:228 may"},
{(const void*)w18612, "crowd.js:258 fetch"},
{(const void*)w18631, "crowd.js:287 fade"},
{(const void*)w18668, "surroundlife.js:32 function"},
{(const void*)w18835, "surroundlife.js:202 function"},
{(const void*)w18845, "surroundlife.js:208 function"},
{(const void*)w18952, "surround.js:120 function"},
{(const void*)w19165, "station.js:155 function"},
{(const void*)w19187, "station.js:207 function"},
{(const void*)w19248, "announcer.js:39 function"},
{(const void*)w19346, "stage.js:4 clamp27"},
{(const void*)w19354, "stage.js:27 function"},
{(const void*)w19432, "venue.js:41 ground"},
{(const void*)w19463, "venue.js:92 tar"},
{(const void*)f19493, "venue.js:123 lane3"},
{(const void*)w19595, "roaddock.js:32 function"},
{(const void*)w19651, "bend.js:9 fresh"},
{(const void*)w19653, "bend.js:17 keep"},
{(const void*)f19830, "tour.js:249 d"},
{(const void*)f19910, "hello.js:30 $2"},
{(const void*)w19912, "hello.js:31 function"},
{(const void*)w20127, "story.js:81 log"},
{(const void*)w20153, "story.js:127 only"},
{(const void*)w20166, "story.js:149 act"},
{(const void*)w20177, "story.js:169 lines"},
{(const void*)w20207, "story.js:234 then"},
{(const void*)w20240, "story.js:279 act"},
{(const void*)w20378, "story.js:516 function"},
{(const void*)w20401, "career.js:17 an"},
{(const void*)w20402, "career.js:21 bell4"},
{(const void*)w20412, "career.js:81 ours2"},
{(const void*)w20428, "career.js:115 function"},
{(const void*)w20534, "career.js:356 short"},
{(const void*)w20574, "career.js:487 ok"},
{(const void*)w20582, "career.js:489 title"},
{(const void*)w20583, "career.js:489 text"},
{(const void*)w20657, "career.js:548 cash"},
{(const void*)w20668, "career.js:556 inspect"},
{(const void*)w20758, "career.js:644 tyrePrice"},
{(const void*)w21095, "shoprudy.js:65 function"},
{(const void*)w21212, "shopollie.js:1 covered"},
{(const void*)w21257, "shopollie.js:34 folds"},
{(const void*)w21263, "shopollie.js:41 cat2"},
{(const void*)w21313, "shopollie.js:109 function"},
{(const void*)w21435, "shopdrive.js:1 state"},
{(const void*)w21485, "shophome.js:8 function"},
{(const void*)w21498, "shophome.js:29 trestle"},
{(const void*)w21500, "shophome.js:30 under10"},
{(const void*)w21549, "shophome.js:97 function"},
{(const void*)w21608, "shophome.js:146 function"},
{(const void*)w21721, "shopshed.js:154 function"},
{(const void*)w21833, "shoplife.js:31 function"},
{(const void*)w21846, "shoplife.js:35 function"},
{(const void*)w21944, "shopvoice.js:81 quiet3"},
{(const void*)w22068, "shop.js:92 function"},
{(const void*)w22070, "shop.js:92 function"},
{(const void*)w22130, "shopview.js:40 play"},
{(const void*)w22167, "shopdeal.js:50 function"},
{(const void*)w22179, "shopdeal.js:59 scene2"},
{(const void*)w22262, "firstplaces.js:7 function"},
{(const void*)w22272, "firstplaces.js:16 wet6"},
{(const void*)w22341, "firstplaces.js:142 box"},
{(const void*)w22474, "firstevening.js:189 P15"},
{(const void*)w22480, "tin.js:14 heapOf"},
{(const void*)w22565, "lastweek.js:62 outside"},
{(const void*)w22673, "weekcard.js:113 back"},
{(const void*)w22687, "weekcard.js:123 function"},
{(const void*)w22712, "weekcard.js:138 function"},
{(const void*)w22725, "weekcard.js:147 function"},
{(const void*)w22831, "storyart.js:24 stars"},
{(const void*)w22913, "storyart.js:94 function"},
{(const void*)w22917, "storyart.js:95 function"},
{(const void*)w22984, "storyart.js:129 back"},
{(const void*)w23051, "storyart.js:167 function"},
{(const void*)w23080, "storyart.js:182 doorstep"},
{(const void*)w23112, "storyart.js:193 function"},
{(const void*)w23253, "storyview.js:24 NAME3"},
{(const void*)w23263, "storyview.js:42 open"},
{(const void*)w23286, "roadpages.js:19 function"},
{(const void*)w23318, "roadpages.js:48 function"},
{(const void*)w23404, "roadcards.js:82 quit"},
{(const void*)w23453, "careerview.js:12 inUnits"},
{(const void*)w23551, "careerview.js:168 box"},
{(const void*)w23589, "careerview.js:206 function"},
{(const void*)w23629, "careerview.js:255 slip"},
{(const void*)w23669, "careerview.js:282 function"},
{(const void*)w23680, "storyvoice.js:22 over"},
{(const void*)w23694, "main.js:21 function"},
{(const void*)w23754, "main.js:212 rein"},
{(const void*)w23800, "main.js:277 parkIt"},
{(const void*)w23863, "main.js:315 function"},
{(const void*)w23907, "main.js:364 showName"},
{(const void*)w23943, "main.js:400 function"},
{(const void*)w23969, "main.js:424 race"},
{(const void*)w23999, "main.js:444 way3"},
{(const void*)w24216, "main.js:632 function"},
{(const void*)w24273, "main.js:683 pressed"},
{(const void*)w24274, "main.js:683 idleRev"},
{(const void*)w24277, "main.js:689 upWord"},
{(const void*)w24301, "main.js:828 function"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
