#include "game.hpp"
// lightAt 8597
Value f23(Value i_7162, Value t_7163, Value land_7164) { 
Value C5_7165 = get(i_7162, NM(69), SITE(146)); double u_7166 = Jmod(num(add(Value(Jmod((num(t_7163) - num(get(i_7162, NM(70), SITE(147)))), num(C5_7165))), C5_7165)), num(C5_7165)); double g_7167 = (num(C5_7165) * num(get(i_7162, NM(71), SITE(148)))); double both_7168 = (truthy(({ const Value t232 = ({ Value t223; t223 = ({ const Value t225 = ({ const Value t224 = land_7164; if (t224.none()) goto L222; get(t224, NM(72), SITE(149)); }); if (t225.none()) goto L222; get(t225, NM(73), SITE(150)); }); L222: t223; }); !t232.none() ? t232 : Value((equal(({ Value t227; t227 = ({ const Value t228 = land_7164; if (t228.none()) goto L226; get(t228, NM(49), SITE(151)); }); L226: t227; }), TX(35)) || equal(({ Value t230; t230 = ({ const Value t231 = land_7164; if (t231.none()) goto L229; get(t231, NM(49), SITE(152)); }); L229: t230; }), TX(42)))); })) ? 1.0 : 0.0);
return ((u_7166 < g_7167) ? listed({TX(43), Value((g_7167 - u_7166))}) : ((u_7166 < (g_7167 + 3.0)) ? listed({TX(44), Value(((g_7167 + 3.0) - u_7166))}) : ((u_7166 < (num(C5_7165) - both_7168)) ? listed({TX(45), Value(((num(C5_7165) - both_7168) - u_7166))}) : listed({TX(46), Value((num(C5_7165) - u_7166))}))));
}
// inside 9128
double f25(Value w_7175, Value s2_7176) { Globals& G = *now_; 
double k_7177 = 0.0;
for (Walk t244(({ const Value t245 = w_7175; ({ const Value t246[] = {Value((num(s2_7176) - 20.0)), add(s2_7176, Value(20.0)), TX(47)}; invoke(t245, NM(74), SITE(156), t246, uint32_t(3)); }); })); t244.next();) { Value t_7178 = t244.now();
if (!truthy(get(t_7178, NM(76), SITE(157)))) {
(void)(k_7177 = ({ double t250 = k_7177; Jmax(t250, ({ Value t249 = ({ const Value t247[] = {Value((num(s2_7176) - num(get(t_7178, NM(77), SITE(158))))), Value((-1.0)), Value(15.0)}; call(G.ease_223, undefined, t247, uint32_t(3)); }); (num(t249) * (1.0 - num(({ const Value t248[] = {Value((num(s2_7176) - num(get(t_7178, NM(75), SITE(159))))), Value((-15.0)), Value(1.0)}; call(G.ease_223, undefined, t248, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_7175, NM(78), SITE(160)), NM(49), SITE(161)), TX(42)) && (k_7177 < 0.4))) {
for (Walk t251(({ const Value t252 = w_7175; ({ const Value t253[] = {Value((num(s2_7176) - 20.0)), add(s2_7176, Value(20.0)), TX(48)}; invoke(t252, NM(74), SITE(162), t253, uint32_t(3)); }); })); t251.next();) { Value g_7179 = t251.now();
(void)(k_7177 = ({ double t257 = k_7177; Jmax(t257, ({ double t256 = (0.4 * num(({ const Value t254[] = {Value((num(s2_7176) - num(get(g_7179, NM(77), SITE(163))))), Value((-1.0)), Value(9.0)}; call(G.ease_223, undefined, t254, uint32_t(3)); }))); (t256 * (1.0 - num(({ const Value t255[] = {Value((num(s2_7176) - num(get(g_7179, NM(75), SITE(164))))), Value((-9.0)), Value(1.0)}; call(G.ease_223, undefined, t255, uint32_t(3)); })))); })); }));
}
}
return k_7177;
}
// function 12073
Value w200(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_8565 = c.fn->held_()[0];  Value p_8599 = c[0]; Value e_8600 = c[1]; 
return ({ const Value t2470 = c2_8565; const Value t2471 = element(t2470, (truthy(e_8600) ? TX(102) : TX(103))); ({ const Value t2472[] = {({ const Value t2473[] = {element(p_8599, 0.0), element(p_8599, 3.0), Value(0.62)}; call(G.mix3_221, undefined, t2473, uint32_t(3)); }), ({ const Value t2474[] = {element(p_8599, 1.0), element(p_8599, 4.0), Value(0.62)}; call(G.mix3_221, undefined, t2474, uint32_t(3)); })}; call(t2471, t2470, t2472, uint32_t(2)); }); });
}
// by3 12476
Value f214(Value q2_8717, Value world_8694, Value dom_8705, Value c2_8702) { 
return ({ const Value t2669 = q2_8717; ({ const Value t2670[] = {Value(function(w215, "", 2, {world_8694, dom_8705, c2_8702}, 2))}; invoke(t2669, NM(67), SITE(1733), t2670, uint32_t(1)); }); });
}
// Y 13361
double f240(double b_8927, Value y_8904, Value m3_8905) { 
return (num(y_8904) - (b_8927 * num(m3_8905)));
}
// box10 15133
Value f267(double x_9179, double y_9180, double u_9181, double v_9182, Value q2_9183, double up6_9184, Value P14_9161, Value a2_9162, double b_9163, Value K_9160, Value L3_9168, Value on13_9167) { 
return ({ const Value t3768 = P14_9161; ({ const Value t3769[] = {add(a2_9162, Value(x_9179)), Value((b_9163 + y_9180)), Value(u_9181), Value(v_9182), f264(q2_9183, up6_9184, K_9160, L3_9168, on13_9167), Value(false)}; invoke(t3768, NM(82), SITE(2368), t3769, uint32_t(6)); }); });
}
// function 25062
Value w524(const Call& c) { (void)c;     Value q2_10858 = c[0]; 
return q2_10858;
}
// alone 25135
Value f533(Value f4_10887, Box* few_10834, Value got_10835, Value c2_10808, bool big3_10821, double w_10815, Value line8_10818) { 
(void)f527(got_10835, c2_10808, big3_10821, w_10815, line8_10818);
bool k2_10888 = truthy(few_10834->v);
(void)(few_10834->v = Value(false));
(void)call(f4_10887, undefined, nullptr, uint32_t(0));
(void)(few_10834->v = Value(k2_10888));
return undefined;
}
// bread 25638
Value w569(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value area5_10979 = c.fn->held_()[3];   
return ({ double t7818 = (num(x_10984) - 0.03); f555(Value(t7818), y_10985, 0.16, 0.055, ({ const Value t7817[] = {TX(352)}; call(tint4_10976, undefined, t7817, uint32_t(1)); }), undefined, area5_10979); });
}
// function 26567
Value w667(const Call& c) { (void)c;     Value l_11283 = c[0]; 
return get(l_11283, NM(337), SITE(5830));
}
// edge5 27415
Value f698(double k_11520, bool fine_11438, Value al_11481, Value c2_11425, Value line8_11442, double lw_11441) { 
if (!fine_11438) {
return undefined;
}
(void)({ const double t10191 = (num(al_11481) * 0.7); set(c2_11425, NM(45), Value(t10191), SITE(6655)); t10191; });
(void)({ const Value t10192 = line8_11442; set(c2_11425, NM(158), t10192, SITE(6656)); t10192; });
(void)({ const double t10193 = (lw_11441 * k_11520); set(c2_11425, NM(162), Value(t10193), SITE(6657)); t10193; });
(void)({ const Value t10194 = c2_11425; invoke(t10194, NM(163), SITE(6658), nullptr, uint32_t(0)); });
(void)({ const Value t10195 = al_11481; set(c2_11425, NM(45), t10195, SITE(6659)); t10195; });
return undefined;
}
// kit 27882
Value f705(Value c2_11604_p, Value x_11605, Value y_11606, Value m0_11607, Value o_11608) { Globals& G = *now_; Box* c2_11604 = box(c2_11604_p); 
double m3_11609 = (num(m0_11607) * num(({ const Value t10508 = get(o_11608, NM(135), SITE(6771)); truthy(t10508) ? t10508 : Value(1.0); }))); Value id_11610 = ({ const Value t10509[] = {o_11608}; call(G.seedOf_906, undefined, t10509, uint32_t(1)); }); Value T4_11611 = ({ const Value t10511 = get(o_11608, NM(123), SITE(6772)); !t10511.none() ? t10511 : Value((num(({ const Value t10510 = get(o_11608, NM(751), SITE(6773)); truthy(t10510) ? t10510 : Value(0.0); })) / 1.4)); }); Value base10_11612 = get(o_11608, NM(161), SITE(6774)); Value paint4_11613 = ({ const Value t10513 = ({ const Value t10512 = get(o_11608, NM(267), SITE(6775)); truthy(t10512) ? t10512 : get(o_11608, NM(291), SITE(6776)); }); truthy(t10513) ? t10513 : Value(function(w706, "", 1, {base10_11612}, 2)); }); Value al_11614 = get(c2_11604->v, NM(45), SITE(6777)); double lw_11615 = (num(({ const Value t10514 = get(o_11608, NM(4), SITE(6778)); truthy(t10514) ? t10514 : Value(0.8); })) / m3_11609); bool near13_11616 = (m3_11609 > 38.0); bool fine_11617 = (m3_11609 > 13.0); double edge5_11618 = (0.72 * num(({ const Value t10515[] = {Value(1.0), Value(((m3_11609 - 11.0) / 9.0))}; call(G.min4_921, undefined, t10515, uint32_t(2)); }))); bool close3_11619 = (m3_11609 > 75.0); Value calm2_11620 = ({ const Value t10518 = ({ const Value t10516 = get(o_11608, NM(757), SITE(6779)); truthy(t10516) ? t10516 : Value(!fine_11617); }); truthy(t10518) ? t10518 : Value(({ Value t10517 = get(o_11608, NM(111), SITE(6780)); !equal(t10517, ({ 0.0; undefined; })); })); });
(void)({ const Value t10519 = c2_11604->v; invoke(t10519, NM(31), SITE(6781), nullptr, uint32_t(0)); });
(void)({ const Value t10520 = c2_11604->v; ({ const Value t10521[] = {x_11605, y_11606}; invoke(t10520, NM(180), SITE(6782), t10521, uint32_t(2)); }); });
if (truthy(get(o_11608, NM(169), SITE(6783)))) {
(void)({ const Value t10522 = c2_11604->v; ({ const Value t10523[] = {Value((-num(get(o_11608, NM(169), SITE(6784)))))}; invoke(t10522, NM(553), SITE(6785), t10523, uint32_t(1)); }); });
}
(void)({ const Value t10524 = c2_11604->v; ({ const Value t10525[] = {Value((num(({ const Value t10526 = get(o_11608, NM(114), SITE(6786)); truthy(t10526) ? t10526 : Value(1.0); })) * m3_11609)), Value((-m3_11609))}; invoke(t10524, NM(155), SITE(6787), t10525, uint32_t(2)); }); });
(void)({ Value t10529 = c2_11604->v; ({ const Value t10528 = ({ const Value t10527 = TX(82); set(c2_11604->v, NM(157), t10527, SITE(6788)); t10527; }); set(t10529, NM(156), t10528, SITE(6789)); t10528; }); });
return made(SHAPE(88), {Value(function(w707, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_11604), 0)}, 0)), Value(edge5_11618), Value(m3_11609), id_11610, T4_11611, base10_11612, paint4_11613, al_11614, Value(lw_11615), Value(near13_11616), Value(fine_11617), Value(close3_11619), calm2_11620, ({ const Value t10530[] = {base10_11612, TX(456), Value(0.34)}; call(G.blend3_880, undefined, t10530, uint32_t(3)); }), ({ const Value t10531[] = {base10_11612, TX(445), Value(0.7)}; call(G.blend3_880, undefined, t10531, uint32_t(3)); }), ({ const Value t10532[] = {base10_11612, TX(446), Value(0.5)}; call(G.blend3_880, undefined, t10532, uint32_t(3)); }), ({ const Value t10533 = get(o_11608, NM(48), SITE(6790)); truthy(t10533) ? t10533 : TX(565); }), Value(less(({ const Value t10534 = get(o_11608, NM(135), SITE(6791)); truthy(t10534) ? t10534 : Value(1.0); }), Value(0.75), 0)), Value((near13_11616 && (Jmod(({ double t10535 = (num(T4_11611) * 0.29); (t10535 + (num(id_11610) * 0.173)); }), 1.0) < 0.034))), ({ const Value t10536[] = {({ const Value t10537 = get(o_11608, NM(758), SITE(6792)); truthy(t10537) ? t10537 : Value(0.0); })}; call(G.clamp4_220, undefined, t10536, uint32_t(1)); }), Value(function(w708, "ring", 0, {Value(fine_11617), al_11614, Value(edge5_11618), Value(reinterpret_cast<uint64_t>(c2_11604), 0), o_11608, Value(lw_11615)}, 0)), Value(function(w709, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_11604), 0)}, 0)), Value(function(w710, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_11604), 0), Value(m3_11609)}, 0)), Value(function(w711, "veil", 1, {Value(fine_11617), Value(reinterpret_cast<uint64_t>(c2_11604), 0)}, 0)), Value(function(w712, "eye", 4, {Value(m3_11609), Value(reinterpret_cast<uint64_t>(c2_11604), 0), Value(close3_11619)}, 0))});
}
// beast 28746
Value f737(Value c2_11886, Value name_11887, Value x_11888, Value y_11889, Value m3_11890_p, Value o_11891) { Globals& G = *now_; Box* m3_11890 = box(m3_11890_p); if (missing(o_11891)) o_11891 = Value(object()); 
if (truthy(element(G.SITS_913, name_11887))) {
return ({ Value t11456 = ({ const Value t11454 = get(o_11891, NM(839), SITE(7262)); truthy(t11454) ? t11454 : element(G.SITS_913, name_11887); }); Value t11457 = m3_11890->v; f653(c2_11886, t11456, x_11888, y_11889, t11457, ({ Obj* t11455 = object(2); copyInto(t11455, o_11891); t11455->put(NM(766), Value(1.0)); Value{t11455}; })); });
}
if (truthy(element(G.KIN_897, name_11887))) {
return f653(c2_11886, name_11887, x_11888, y_11889, m3_11890->v, o_11891);
}
if (truthy(element(G.FOWL_915, name_11887))) {
return f692(c2_11886, name_11887, x_11888, y_11889, m3_11890->v, o_11891);
}
if (truthy(({ const Value t11458 = element(G.WILD_946, name_11887); !truthy(t11458) ? t11458 : Value(!truthy(get(o_11891, NM(638), SITE(7263)))); }))) {
return ({ const Value t11459 = G.WILD_946; const Value t11460 = element(t11459, name_11887); ({ const Value t11461[] = {c2_11886, x_11888, y_11889, m3_11890->v, o_11891}; call(t11460, t11459, t11461, uint32_t(5)); }); });
}
Value q2_11892 = ({ const Value t11462[] = {element(G.BEASTS_950, name_11887)}; call(G.ready2_951, undefined, t11462, uint32_t(1)); });
if (!truthy(q2_11892)) {
return undefined;
}
(void)(m3_11890->v = Value(({ Value t11464 = m3_11890->v; (num(t11464) * num(({ const Value t11463 = get(o_11891, NM(135), SITE(7264)); truthy(t11463) ? t11463 : Value(1.0); }))); })));
double w_11893 = ({ Value t11466 = ({ const Value t11465 = get(o_11891, NM(4), SITE(7265)); truthy(t11465) ? t11465 : Value(0.8); }); (num(t11466) / num(m3_11890->v)); }); bool step4_11894 = ({ Value t11467 = get(o_11891, NM(111), SITE(7266)); !equal(t11467, ({ 0.0; undefined; })); }); bool big3_11895 = (less(m3_11890->v, Value(5.0), 1) && !truthy(get(o_11891, NM(107), SITE(7267))));
(void)({ const Value t11468 = c2_11886; invoke(t11468, NM(31), SITE(7268), nullptr, uint32_t(0)); });
(void)({ const Value t11469 = c2_11886; ({ const Value t11470[] = {x_11888, y_11889}; invoke(t11469, NM(180), SITE(7269), t11470, uint32_t(2)); }); });
if (truthy(get(o_11891, NM(169), SITE(7270)))) {
(void)({ const Value t11471 = c2_11886; ({ const Value t11472[] = {Value((-num(get(o_11891, NM(169), SITE(7271)))))}; invoke(t11471, NM(553), SITE(7272), t11472, uint32_t(1)); }); });
}
(void)({ const Value t11473 = c2_11886; ({ const Value t11474[] = {Value(({ Value t11476 = ({ const Value t11475 = get(o_11891, NM(114), SITE(7273)); truthy(t11475) ? t11475 : Value(1.0); }); (num(t11476) * num(m3_11890->v)); })), Value((-num(m3_11890->v)))}; invoke(t11473, NM(155), SITE(7274), t11474, uint32_t(2)); }); });
(void)({ const Value t11478 = ({ const Value t11477 = TX(82); set(c2_11886, NM(157), t11477, SITE(7275)); t11477; }); set(c2_11886, NM(156), t11478, SITE(7276)); t11478; });
Value al_11896 = get(c2_11886, NM(45), SITE(7277));
if (truthy(({ const Value t11479 = get(o_11891, NM(761), SITE(7278)); !truthy(t11479) ? t11479 : get(q2_11892, NM(131), SITE(7279)); }))) {
(void)({ const Value t11480 = c2_11886; ({ const Value t11481[] = {Value(0.0), Value(((-num(({ const Value t11482 = global(NM(14), SITE(7280)); ({ Arr* t11483 = array(1); spread(t11483, ({ const Value t11484 = get(q2_11892, NM(131), SITE(7281)); ({ const Value t11485[] = {Value(function(w738, "", 1, {}, 2))}; invoke(t11484, NM(16), SITE(7282), t11485, uint32_t(1)); }); })); const Value t11483r = invoke(t11482, NM(287), SITE(7283), t11483->a, uint32_t(t11483->n)); keep(t11483); t11483r; }); }))) * 0.82))}; invoke(t11480, NM(180), SITE(7284), t11481, uint32_t(2)); }); });
}

if (truthy(get(q2_11892, NM(131), SITE(7285)))) {
{ double i_11912 = 0.0;
for (; ({ double t11487 = i_11912; less(Value(t11487), lengthOf(get(q2_11892, NM(131), SITE(7286)), SITE(7287)), 0); }); (void)(i_11912 = (i_11912 + 2.0))) {
(void)f739(i_11912, true, q2_11892, o_11891, c2_11886, m3_11890, step4_11894, big3_11895);
} }
}
if (truthy(get(o_11891, NM(759), SITE(7288)))) {
{
(void)({ const Value t11488 = c2_11886; invoke(t11488, NM(31), SITE(7289), nullptr, uint32_t(0)); });
(void)({ const Value t11489 = c2_11886; ({ const Value t11490[] = {Value(0.2), Value((num(get(q2_11892, NM(428), SITE(7290))) * 0.55))}; invoke(t11489, NM(180), SITE(7291), t11490, uint32_t(2)); }); });
(void)({ const Value t11491 = c2_11886; ({ const Value t11492[] = {Value((0.36 * num(get(o_11891, NM(759), SITE(7292)))))}; invoke(t11491, NM(553), SITE(7293), t11492, uint32_t(1)); }); });
(void)({ const Value t11493 = c2_11886; ({ const Value t11494[] = {Value((-0.2)), Value(((-num(get(q2_11892, NM(428), SITE(7294)))) * 0.55))}; invoke(t11493, NM(180), SITE(7295), t11494, uint32_t(2)); }); });
}
}
if (truthy(get(q2_11892, NM(122), SITE(7296)))) {
{
const Value t11495 = listOf(get(q2_11892, NM(122), SITE(7297))); Value X_11913 = element(t11495, 0.0); Value Y_11914 = element(t11495, 1.0); Value dx_11915 = element(t11495, 2.0); Value dy_11916 = element(t11495, 3.0); Value T4_11917 = element(t11495, 4.0); double s2_11918 = ({ double t11497 = ((std::sin((num(({ const Value t11496 = get(o_11891, NM(751), SITE(7298)); truthy(t11496) ? t11496 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_11916))); (t11497 + (truthy(get(o_11891, NM(751), SITE(7299))) ? 0.02 : 0.0)); });
(void)({ const Value t11498 = c2_11886; invoke(t11498, NM(159), SITE(7300), nullptr, uint32_t(0)); });
(void)({ const Value t11499 = c2_11886; ({ const Value t11500[] = {X_11913, Y_11914}; invoke(t11499, NM(166), SITE(7301), t11500, uint32_t(2)); }); });
(void)({ const Value t11501 = c2_11886; ({ const Value t11502[] = {add(X_11913, Value((num(dx_11915) * 1.2))), add(Y_11914, Value((num(dy_11916) * 0.4))), add(add(X_11913, dx_11915), Value(s2_11918)), add(Y_11914, dy_11916)}; invoke(t11501, NM(212), SITE(7302), t11502, uint32_t(4)); }); });
(void)({ const Value t11503 = get(o_11891, NM(161), SITE(7303)); set(c2_11886, NM(158), t11503, SITE(7304)); t11503; });
(void)({ const double t11504 = Jmax(num(T4_11917), (0.9 / num(m3_11890->v))); set(c2_11886, NM(162), Value(t11504), SITE(7305)); t11504; });
(void)({ const Value t11505 = c2_11886; invoke(t11505, NM(163), SITE(7306), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11891, NM(759), SITE(7307)))) {
(void)({ const Value t11506 = c2_11886; invoke(t11506, NM(38), SITE(7308), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_11892, NM(131), SITE(7309)))) {
{ double i_11919 = 1.0;
for (; ({ double t11508 = i_11919; less(Value(t11508), lengthOf(get(q2_11892, NM(131), SITE(7310)), SITE(7311)), 0); }); (void)(i_11919 = (i_11919 + 2.0))) {
(void)f739(i_11919, false, q2_11892, o_11891, c2_11886, m3_11890, step4_11894, big3_11895);
} }
}
if (truthy(get(o_11891, NM(759), SITE(7312)))) {
{
(void)({ const Value t11509 = c2_11886; invoke(t11509, NM(31), SITE(7313), nullptr, uint32_t(0)); });
(void)({ const Value t11510 = c2_11886; ({ const Value t11511[] = {Value(0.2), Value((num(get(q2_11892, NM(428), SITE(7314))) * 0.55))}; invoke(t11510, NM(180), SITE(7315), t11511, uint32_t(2)); }); });
(void)({ const Value t11512 = c2_11886; ({ const Value t11513[] = {Value((0.36 * num(get(o_11891, NM(759), SITE(7316)))))}; invoke(t11512, NM(553), SITE(7317), t11513, uint32_t(1)); }); });
(void)({ const Value t11514 = c2_11886; ({ const Value t11515[] = {Value((-0.2)), Value(((-num(get(q2_11892, NM(428), SITE(7318)))) * 0.55))}; invoke(t11514, NM(180), SITE(7319), t11515, uint32_t(2)); }); });
}
}
double dip2_11898 = ({ Value t11518 = ({ const Value t11516 = get(o_11891, NM(758), SITE(7320)); truthy(t11516) ? t11516 : Value(0.0); }); (num(t11518) * num(({ const Value t11517 = get(q2_11892, NM(840), SITE(7321)); truthy(t11517) ? t11517 : Value(0.0); }))); }); double long5_11899 = (1.0 + ({ Value t11521 = ({ const Value t11519 = get(o_11891, NM(758), SITE(7322)); truthy(t11519) ? t11519 : Value(0.0); }); (num(t11521) * num(({ const Value t11520 = get(q2_11892, NM(151), SITE(7323)); truthy(t11520) ? t11520 : Value(0.0); }))); })); double turn5_11900 = ({ double t11525 = ({ double t11524 = (-num(({ const Value t11522 = get(o_11891, NM(758), SITE(7324)); truthy(t11522) ? t11522 : Value(0.0); }))); (t11524 * num(({ const Value t11523 = get(q2_11892, NM(758), SITE(7325)); truthy(t11523) ? t11523 : Value(0.0); }))); }); (t11525 + (step4_11894 ? (std::sin((num(get(o_11891, NM(111), SITE(7326))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t11526 = get(o_11891, NM(161), SITE(7327)); set(c2_11886, NM(25), t11526, SITE(7328)); t11526; });
(void)({ const Value t11527 = get(o_11891, NM(48), SITE(7329)); set(c2_11886, NM(158), t11527, SITE(7330)); t11527; });
(void)({ const double t11528 = (w_11893 * 2.0); set(c2_11886, NM(162), Value(t11528), SITE(7331)); t11528; });
if (big3_11895) {
{
(void)({ const double t11529 = (num(al_11896) * 0.7); set(c2_11886, NM(45), Value(t11529), SITE(7332)); t11529; });
(void)({ const Value t11530 = c2_11886; ({ const Value t11531[] = {get(q2_11892, NM(96), SITE(7333))}; invoke(t11530, NM(163), SITE(7334), t11531, uint32_t(1)); }); });
if (truthy(get(q2_11892, NM(182), SITE(7335)))) {
{
(void)({ const Value t11532 = c2_11886; invoke(t11532, NM(31), SITE(7336), nullptr, uint32_t(0)); });
(void)({ const Value t11533 = c2_11886; ({ const Value t11534[] = {element(get(q2_11892, NM(221), SITE(7337)), 0.0), Value((num(element(get(q2_11892, NM(221), SITE(7338)), 1.0)) - dip2_11898))}; invoke(t11533, NM(180), SITE(7339), t11534, uint32_t(2)); }); });
(void)({ const Value t11535 = c2_11886; ({ const Value t11536[] = {Value(1.0), Value(long5_11899)}; invoke(t11535, NM(155), SITE(7340), t11536, uint32_t(2)); }); });
(void)({ const Value t11537 = c2_11886; ({ const Value t11538[] = {Value(turn5_11900)}; invoke(t11537, NM(553), SITE(7341), t11538, uint32_t(1)); }); });
(void)({ const Value t11539 = c2_11886; ({ const Value t11540[] = {get(q2_11892, NM(182), SITE(7342))}; invoke(t11539, NM(163), SITE(7343), t11540, uint32_t(1)); }); });
(void)({ const Value t11541 = c2_11886; invoke(t11541, NM(38), SITE(7344), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11542 = al_11896; set(c2_11886, NM(45), t11542, SITE(7345)); t11542; });
}
}
(void)({ const Value t11543 = c2_11886; ({ const Value t11544[] = {get(q2_11892, NM(96), SITE(7346))}; invoke(t11543, NM(161), SITE(7347), t11544, uint32_t(1)); }); });
if (less(m3_11890->v, Value(16.0), 1)) {
{
(void)({ const Value t11546 = ({ const Value t11545[] = {c2_11886, q2_11892}; call(G.veil_959, undefined, t11545, uint32_t(2)); }); set(c2_11886, NM(25), t11546, SITE(7348)); t11546; });
(void)({ const Value t11547 = c2_11886; ({ const Value t11548[] = {get(q2_11892, NM(96), SITE(7349))}; invoke(t11547, NM(161), SITE(7350), t11548, uint32_t(1)); }); });
}
}
Value see3_11901 = ({ const bool t11550 = (({ Value t11549 = m3_11890->v; (num(t11549) * num(get(q2_11892, NM(428), SITE(7351)))); }) > 9.0); !t11550 ? Value(t11550) : element(G.EYES_955, name_11887); });
if (truthy(({ const Value t11551 = see3_11901; !truthy(t11551) ? t11551 : Value(!truthy(get(q2_11892, NM(182), SITE(7352)))); }))) {
(void)({ const Value t11552[] = {c2_11886, see3_11901, m3_11890->v, o_11891}; call(G.eye_960, undefined, t11552, uint32_t(4)); });
}
if (truthy(get(o_11891, NM(638), SITE(7353)))) {
{
Value e_11920 = get(q2_11892, NM(428), SITE(7354)); bool sits_11921 = !truthy(get(q2_11892, NM(131), SITE(7355))); Value Y_11922 = ({ const Value t11553 = get(q2_11892, NM(533), SITE(7356)); truthy(t11553) ? t11553 : Value((0.8 * num(e_11920))); });
(void)({ const Value t11554 = c2_11886; invoke(t11554, NM(159), SITE(7357), nullptr, uint32_t(0)); });
if (sits_11921) {
{
(void)({ const Value t11555 = c2_11886; ({ const Value t11556[] = {Value(((-0.3) * num(e_11920))), Value((0.5 * num(e_11920)))}; invoke(t11555, NM(166), SITE(7358), t11556, uint32_t(2)); }); });
(void)({ const Value t11557 = c2_11886; ({ const Value t11558[] = {Value(((-0.12) * num(e_11920))), Value((0.74 * num(e_11920)))}; invoke(t11557, NM(165), SITE(7359), t11558, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t11559 = c2_11886; ({ const Value t11560[] = {Value(((-0.28) * num(e_11920))), add(Y_11922, Value(0.01))}; invoke(t11559, NM(166), SITE(7360), t11560, uint32_t(2)); }); });
(void)({ const Value t11561 = c2_11886; ({ const Value t11562[] = {Value((0.06 * num(e_11920))), add(Y_11922, Value(0.015))}; invoke(t11561, NM(165), SITE(7361), t11562, uint32_t(2)); }); });
}
}
(void)({ const Value t11563 = get(get(o_11891, NM(638), SITE(7362)), NM(147), SITE(7363)); set(c2_11886, NM(158), t11563, SITE(7364)); t11563; });
(void)({ const double t11565 = ({ double t11564 = ((0.075 * num(e_11920)) + 0.015); Jmax(t11564, (1.2 / num(m3_11890->v))); }); set(c2_11886, NM(162), Value(t11565), SITE(7365)); t11565; });
(void)({ const Value t11566 = c2_11886; invoke(t11566, NM(163), SITE(7366), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11568 = ({ const Value t11567 = get(get(o_11891, NM(638), SITE(7367)), NM(577), SITE(7368)); !truthy(t11567) ? t11567 : Value(big3_11895); }); !truthy(t11568) ? t11568 : Value(!sits_11921); }))) {
{
(void)({ const Value t11569 = c2_11886; invoke(t11569, NM(159), SITE(7369), nullptr, uint32_t(0)); });
(void)({ const Value t11570 = c2_11886; ({ const Value t11571[] = {Value(((-0.4) * num(e_11920))), Value((0.6 * num(e_11920)))}; invoke(t11570, NM(166), SITE(7370), t11571, uint32_t(2)); }); });
(void)({ const Value t11572 = c2_11886; ({ const Value t11573[] = {Value((0.36 * num(e_11920))), Value((0.57 * num(e_11920)))}; invoke(t11572, NM(165), SITE(7371), t11573, uint32_t(2)); }); });
(void)({ const Value t11574 = get(get(o_11891, NM(638), SITE(7372)), NM(577), SITE(7373)); set(c2_11886, NM(158), t11574, SITE(7374)); t11574; });
(void)({ const double t11576 = ({ double t11575 = (0.03 * num(e_11920)); Jmax(t11575, (0.8 / num(m3_11890->v))); }); set(c2_11886, NM(162), Value(t11576), SITE(7375)); t11576; });
(void)({ const Value t11577 = c2_11886; invoke(t11577, NM(163), SITE(7376), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11578 = TX(82); set(c2_11886, NM(157), t11578, SITE(7377)); t11578; });
}
}
if (truthy(({ const Value t11580 = ({ const Value t11579 = get(q2_11892, NM(235), SITE(7378)); !truthy(t11579) ? t11579 : get(o_11891, NM(754), SITE(7379)); }); !truthy(t11580) ? t11580 : Value(!truthy(get(o_11891, NM(638), SITE(7380)))); }))) {
{
(void)({ const Value t11581 = get(o_11891, NM(754), SITE(7381)); set(c2_11886, NM(25), t11581, SITE(7382)); t11581; });
(void)({ const Value t11582 = c2_11886; ({ const Value t11583[] = {get(q2_11892, NM(235), SITE(7383))}; invoke(t11582, NM(161), SITE(7384), t11583, uint32_t(1)); }); });
}
}
(void)({ const double t11584 = w_11893; set(c2_11886, NM(162), Value(t11584), SITE(7385)); t11584; });
if (truthy(({ const Value t11585 = get(q2_11892, NM(841), SITE(7386)); !truthy(t11585) ? t11585 : Value(big3_11895); }))) {
(void)({ const Value t11586 = c2_11886; ({ const Value t11587[] = {get(q2_11892, NM(841), SITE(7387))}; invoke(t11586, NM(163), SITE(7388), t11587, uint32_t(1)); }); });
}
if (truthy(get(q2_11892, NM(792), SITE(7389)))) {
for (Walk t11588(get(q2_11892, NM(792), SITE(7390))); t11588.next();) { const Value t11589 = listOf(t11588.now()); Value X_11923 = element(t11589, 0.0); Value Y_11924 = element(t11589, 1.0); Value R3_11925 = element(t11589, 2.0);
{
if (truthy(({ const Value t11590 = get(o_11891, NM(761), SITE(7391)); !truthy(t11590) ? t11590 : Value(less(Y_11924, Value((num(get(q2_11892, NM(428), SITE(7392))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t11591 = c2_11886; invoke(t11591, NM(159), SITE(7393), nullptr, uint32_t(0)); });
(void)({ const Value t11592 = c2_11886; ({ const Value t11593[] = {X_11923, Y_11924, R3_11925, Value(0.0), Value(G.TAU18_947)}; invoke(t11592, NM(175), SITE(7394), t11593, uint32_t(5)); }); });
(void)({ const Value t11594 = get(o_11891, NM(161), SITE(7395)); set(c2_11886, NM(25), t11594, SITE(7396)); t11594; });
(void)({ const Value t11595 = c2_11886; invoke(t11595, NM(161), SITE(7397), nullptr, uint32_t(0)); });
if (big3_11895) {
(void)({ const Value t11596 = c2_11886; invoke(t11596, NM(163), SITE(7398), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_11892, NM(182), SITE(7399)))) {
{
(void)({ const Value t11597 = c2_11886; invoke(t11597, NM(31), SITE(7400), nullptr, uint32_t(0)); });
(void)({ const Value t11598 = c2_11886; ({ const Value t11599[] = {element(get(q2_11892, NM(221), SITE(7401)), 0.0), Value((num(element(get(q2_11892, NM(221), SITE(7402)), 1.0)) - dip2_11898))}; invoke(t11598, NM(180), SITE(7403), t11599, uint32_t(2)); }); });
(void)({ const Value t11600 = c2_11886; ({ const Value t11601[] = {Value(1.0), Value(long5_11899)}; invoke(t11600, NM(155), SITE(7404), t11601, uint32_t(2)); }); });
(void)({ const Value t11602 = c2_11886; ({ const Value t11603[] = {Value(turn5_11900)}; invoke(t11602, NM(553), SITE(7405), t11603, uint32_t(1)); }); });
(void)({ const Value t11606 = ({ const Value t11605 = get(o_11891, NM(541), SITE(7406)); truthy(t11605) ? t11605 : (truthy(get(q2_11892, NM(203), SITE(7410))) ? ({ const Value t11604 = get(o_11891, NM(754), SITE(7407)); truthy(t11604) ? t11604 : get(o_11891, NM(161), SITE(7408)); }) : get(o_11891, NM(161), SITE(7409))); }); set(c2_11886, NM(25), t11606, SITE(7411)); t11606; });
(void)({ const Value t11607 = c2_11886; ({ const Value t11608[] = {get(q2_11892, NM(182), SITE(7412))}; invoke(t11607, NM(161), SITE(7413), t11608, uint32_t(1)); }); });
if (truthy(({ const bool t11609 = big3_11895; !t11609 ? Value(t11609) : element(G.FACE2_958, name_11887); }))) {
{
const Value t11610 = listOf(element(G.FACE2_958, name_11887)); Value f3_11926 = element(t11610, 0.0); Value X_11927 = element(t11610, 1.0); Value Y_11928 = element(t11610, 2.0); Value R3_11929 = element(t11610, 3.0);
(void)({ const Value t11611 = TX(616); set(c2_11886, NM(25), t11611, SITE(7414)); t11611; });
(void)({ const Value t11612 = c2_11886; ({ const Value t11613[] = {({ const Value t11615 = f3_11926; Value t11614 = get(t11615, NM(221), SITE(7415)); if (!truthy(t11614)) { t11614 = ({ const Value t11616[] = {get(f3_11926, NM(217), SITE(7417))}; call(G.P7_949, undefined, t11616, uint32_t(1)); }); set(t11615, NM(221), t11614, SITE(7416)); } t11614; })}; invoke(t11612, NM(161), SITE(7418), t11613, uint32_t(1)); }); });
(void)({ const Value t11617 = c2_11886; invoke(t11617, NM(159), SITE(7419), nullptr, uint32_t(0)); });
(void)({ const Value t11618 = c2_11886; ({ const Value t11619[] = {X_11927, Y_11928, R3_11929, Value(0.0), Value(G.TAU18_947)}; invoke(t11618, NM(175), SITE(7420), t11619, uint32_t(5)); }); });
(void)({ const Value t11620 = TX(617); set(c2_11886, NM(25), t11620, SITE(7421)); t11620; });
(void)({ const Value t11621 = c2_11886; invoke(t11621, NM(161), SITE(7422), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11892, NM(784), SITE(7423)))) {
{
(void)({ const double t11622 = Jmax(0.075, (1.5 / num(m3_11890->v))); set(c2_11886, NM(162), Value(t11622), SITE(7424)); t11622; });
(void)({ const Value t11624 = ({ const Value t11623 = get(o_11891, NM(784), SITE(7425)); truthy(t11623) ? t11623 : get(o_11891, NM(48), SITE(7426)); }); set(c2_11886, NM(158), t11624, SITE(7427)); t11624; });
(void)({ const Value t11625 = c2_11886; ({ const Value t11626[] = {get(q2_11892, NM(784), SITE(7428))}; invoke(t11625, NM(163), SITE(7429), t11626, uint32_t(1)); }); });
}
}
if (truthy(see3_11901)) {
(void)({ const Value t11627[] = {c2_11886, see3_11901, m3_11890->v, o_11891}; call(G.eye_960, undefined, t11627, uint32_t(4)); });
}
if (truthy(get(q2_11892, NM(765), SITE(7430)))) {
{
(void)({ const double t11628 = Jmax(w_11893, 0.03); set(c2_11886, NM(162), Value(t11628), SITE(7431)); t11628; });
(void)({ const Value t11630 = ({ const Value t11629 = get(o_11891, NM(784), SITE(7432)); truthy(t11629) ? t11629 : get(o_11891, NM(48), SITE(7433)); }); set(c2_11886, NM(158), t11630, SITE(7434)); t11630; });
(void)({ const Value t11631 = c2_11886; ({ const Value t11632[] = {get(q2_11892, NM(765), SITE(7435))}; invoke(t11631, NM(163), SITE(7436), t11632, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11633 = get(q2_11892, NM(782), SITE(7437)); !truthy(t11633) ? t11633 : get(o_11891, NM(782), SITE(7438)); }))) {
{
(void)({ const Value t11634 = get(o_11891, NM(782), SITE(7439)); set(c2_11886, NM(25), t11634, SITE(7440)); t11634; });
(void)({ const Value t11635 = c2_11886; invoke(t11635, NM(159), SITE(7441), nullptr, uint32_t(0)); });
(void)({ const Value t11636 = c2_11886; ({ const Value t11637[] = {element(get(q2_11892, NM(782), SITE(7442)), 0.0), element(get(q2_11892, NM(782), SITE(7443)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_11890->v)))), Value(0.0), Value(G.TAU18_947)}; invoke(t11636, NM(175), SITE(7444), t11637, uint32_t(5)); }); });
(void)({ const Value t11638 = c2_11886; invoke(t11638, NM(161), SITE(7445), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11891, NM(638), SITE(7446)))) {
{
const Value t11643 = listOf(({ const Value t11640 = q2_11892; Value t11639 = get(t11640, NM(842), SITE(7447)); if (!truthy(t11639)) { t11639 = ({ const Value t11641[] = {({ const Value t11642 = get(q2_11892, NM(843), SITE(7449)); truthy(t11642) ? t11642 : TX(2); })}; call(G.dome_952, undefined, t11641, uint32_t(1)); }); set(t11640, NM(842), t11639, SITE(7448)); } t11639; })); Value X_11930 = element(t11643, 0.0); Value Y_11931 = element(t11643, 1.0); Value R3_11932 = element(t11643, 2.0);
(void)({ const Value t11644 = c2_11886; invoke(t11644, NM(159), SITE(7450), nullptr, uint32_t(0)); });
(void)({ const Value t11645 = c2_11886; ({ const Value t11646[] = {X_11930, Y_11931, R3_11932, Value(0.0), Value(G.TAU18_947)}; invoke(t11645, NM(175), SITE(7451), t11646, uint32_t(5)); }); });
(void)({ const Value t11647 = TX(520); set(c2_11886, NM(25), t11647, SITE(7452)); t11647; });
(void)({ const Value t11648 = c2_11886; invoke(t11648, NM(161), SITE(7453), nullptr, uint32_t(0)); });
(void)({ const Value t11649 = TX(323); set(c2_11886, NM(158), t11649, SITE(7454)); t11649; });
(void)({ const double t11650 = Jmax(0.011, (0.8 / num(m3_11890->v))); set(c2_11886, NM(162), Value(t11650), SITE(7455)); t11650; });
(void)({ const Value t11651 = c2_11886; invoke(t11651, NM(163), SITE(7456), nullptr, uint32_t(0)); });
if (big3_11895) {
{
(void)({ const Value t11652 = c2_11886; invoke(t11652, NM(159), SITE(7457), nullptr, uint32_t(0)); });
(void)({ const Value t11653 = c2_11886; ({ const Value t11654[] = {X_11930, Y_11931, Value((num(R3_11932) * 0.8)), Value(1.75), Value(2.65)}; invoke(t11653, NM(175), SITE(7458), t11654, uint32_t(5)); }); });
(void)({ const Value t11655 = TX(324); set(c2_11886, NM(158), t11655, SITE(7459)); t11655; });
(void)({ const double t11656 = Jmax(0.014, (0.9 / num(m3_11890->v))); set(c2_11886, NM(162), Value(t11656), SITE(7460)); t11656; });
(void)({ const Value t11657 = c2_11886; invoke(t11657, NM(163), SITE(7461), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t11658 = c2_11886; invoke(t11658, NM(38), SITE(7462), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11891, NM(759), SITE(7463)))) {
(void)({ const Value t11659 = c2_11886; invoke(t11659, NM(38), SITE(7464), nullptr, uint32_t(0)); });
}
(void)({ const Value t11660 = c2_11886; invoke(t11660, NM(38), SITE(7465), nullptr, uint32_t(0)); });
return undefined;
}
Value w737(const Call& c) { (void)c;  return Value(f737(c[0], c[1], c[2], c[3], c[4], c[5])); }
// look 29375
Value f757(Value o_12073, Value U2_12074, Value mid5_12075, Value things20_12076, Value far7_12077, double back5_12078, Value tightest_12079, Value rec_12080, Value thin2_12081) { Globals& G = *now_; if (missing(far7_12077)) far7_12077 = Value(60.0); if (missing(back5_12078)) back5_12078 = 0.0; if (missing(rec_12080)) rec_12080 = null; if (missing(thin2_12081)) thin2_12081 = Value(false); 
Value q2_12082 = G.probe_1018; Value w_12083 = ({ const Value t11966[] = {o_12073}; call(G.width_1011, undefined, t11966, uint32_t(1)); }); Value me_12084 = made(SHAPE(89), {Value(0.0), Value(0.0), Value((num(get(o_12073, NM(58), SITE(7667))) / 2.0)), Value((num(w_12083) / 2.0)), Value(1.0), Value(0.0)});
Value u0_12086 = ({ const Value t11967 = get(o_12073, NM(851), SITE(7668)); !t11967.none() ? t11967 : get(o_12073, NM(852), SITE(7669)); });
(void)({ const Value t11968 = get(o_12073, NM(77), SITE(7670)); set(q2_12082, NM(77), t11968, SITE(7671)); t11968; });
(void)({ const Value t11969 = u0_12086; set(q2_12082, NM(851), t11969, SITE(7672)); t11969; });
(void)({ const Value t11971 = ({ const Value t11970 = get(o_12073, NM(599), SITE(7673)); truthy(t11970) ? t11970 : Value(0.0); }); set(q2_12082, NM(599), t11971, SITE(7674)); t11971; });
if (truthy(back5_12078)) {
(void)f756(q2_12082, u0_12086, Value((-back5_12078)), Value(1.0), get(o_12073, NM(58), SITE(7675)), undefined, undefined);
}
Value from3_12087 = get(q2_12082, NM(77), SITE(7676));
(void)f758(q2_12082, me_12084, mid5_12075);
Value l_12088 = Value(array());
for (Walk t11972(things20_12076); t11972.next();) { Value t_12092 = t11972.now();
{
if ((({ Value t11974 = add(({ Value t11973 = get(get(t_12092, NM(82), SITE(7677)), NM(7), SITE(7678)); add(t11973, get(get(t_12092, NM(82), SITE(7679)), NM(95), SITE(7680))); }), Value(1.0)); less(t11974, Value(((num(from3_12087) - (num(get(o_12073, NM(58), SITE(7681))) / 2.0)) - 0.5)), 0); }) || ({ double t11977 = ({ Value t11975 = get(get(t_12092, NM(82), SITE(7682)), NM(7), SITE(7683)); (num(t11975) - num(get(get(t_12092, NM(82), SITE(7684)), NM(95), SITE(7685)))); }); less(Value(t11977), ({ Value t11976 = add(from3_12087, far7_12077); add(t11976, get(o_12073, NM(58), SITE(7686))); }), 1); }))) {
continue;
}
for (Walk t11978((truthy(get(t_12092, NM(855), SITE(7690))) ? (truthy(({ const bool t11983 = less(({ const Value t11982 = get(o_12073, NM(853), SITE(7688)); truthy(t11982) ? t11982 : get(o_12073, NM(854), SITE(7689)); }), Value(7.0), 1); t11983 ? Value(t11983) : thin2_12081; })) ? ({ const Value t11980 = G.SOFT2_1017; ({ const Value t11981[] = {Value(1.0)}; invoke(t11980, NM(211), SITE(7687), t11981, uint32_t(1)); }); }) : G.SOFT2_1017) : (truthy(thin2_12081) ? G.THIN3_1015 : G.HARD2_1016))); t11978.next();) { const Value t11979 = listOf(t11978.now()); Value m3_12093 = element(t11979, 0.0); Value n3_12094 = element(t11979, 1.0);
if (!f755(me_12084, get(t_12092, NM(82), SITE(7691)), m3_12093, n3_12094)) {
{
(void)({ const Value t11984 = l_12088; ({ const Value t11985[] = {listed({t_12092, m3_12093, n3_12094})}; invoke(t11984, NM(2), SITE(7692), t11985, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_12089 = 0.0; Value done2_12090 = undefined;
if (truthy(rec_12080)) {
(void)({ const Value t11986 = rec_12080; ({ const Value t11987[] = {made(SHAPE(90), {({ Obj* t11988 = object(1); copyInto(t11988, me_12084); Value{t11988}; }), Value(0.0)})}; invoke(t11986, NM(2), SITE(7693), t11987, uint32_t(1)); }); });
}
while (less(Value(gone2_12089), far7_12077, 0)) {
{
double ds_12095 = ((gone2_12089 < 12.0) ? 0.15 : ((gone2_12089 < 20.0) ? 0.4 : 1.0));
(void)({ Value t11990 = ({ const Value t11989[] = {Value(1.5), get(o_12073, NM(167), SITE(7694))}; call(G.max5_996, undefined, t11989, uint32_t(2)); }); f756(q2_12082, U2_12074, Value(ds_12095), t11990, get(o_12073, NM(58), SITE(7695)), Value(2.5), tightest_12079); });
(void)(gone2_12089 = (gone2_12089 + ds_12095));
(void)f758(q2_12082, me_12084, mid5_12075);
for (Walk t11991(l_12088); t11991.next();) { const Value t11992 = listOf(t11991.now()); Value t_12096 = element(t11992, 0.0); Value m3_12097 = element(t11992, 1.0); Value n3_12098 = element(t11992, 2.0);
if (f755(me_12084, get(t_12096, NM(82), SITE(7696)), m3_12097, n3_12098)) {
return made(SHAPE(91), {Value((gone2_12089 - ds_12095)), t_12096, get(q2_12082, NM(851), SITE(7697)), U2_12074, done2_12090, get(q2_12082, NM(77), SITE(7698))});
}
}
if (({ Value t11993 = done2_12090; equal(t11993, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t11997 = rec_12080; !truthy(t11997) ? t11997 : Value(({ double t11996 = gone2_12089; less(Value(t11996), add(get(({ const Value t11994 = rec_12080; ({ const Value t11995[] = {Value((-1.0))}; invoke(t11994, NM(53), SITE(7699), t11995, uint32_t(1)); }); }), NM(53), SITE(7700)), Value(0.7)), 1); })); }))) {
(void)({ const Value t11998 = rec_12080; ({ const Value t11999[] = {made(SHAPE(90), {({ Obj* t12000 = object(1); copyInto(t12000, me_12084); Value{t12000}; }), Value(gone2_12089)})}; invoke(t11998, NM(2), SITE(7701), t11999, uint32_t(1)); }); });
}
if (truthy(({ const Value t12001[] = {Value((num(get(q2_12082, NM(851), SITE(7702))) - num(U2_12074))), get(q2_12082, NM(599), SITE(7703))}; call(G.inLane_1019, undefined, t12001, uint32_t(2)); }))) {
{
(void)(done2_12090 = Value(gone2_12089));
if (truthy(rec_12080)) {
{
(void)({ const Value t12002 = rec_12080; ({ const Value t12003[] = {made(SHAPE(90), {({ Obj* t12004 = object(1); copyInto(t12004, me_12084); Value{t12004}; }), Value(gone2_12089)})}; invoke(t12002, NM(2), SITE(7704), t12003, uint32_t(1)); }); });
(void)({ const Value t12005 = get(q2_12082, NM(77), SITE(7705)); set(rec_12080, NM(75), t12005, SITE(7706)); t12005; });
}
}
}
}
}
}
}
}
return made(SHAPE(91), {far7_12077, null, get(q2_12082, NM(851), SITE(7707)), U2_12074, done2_12090, get(q2_12082, NM(77), SITE(7708))});
}
// function 29870
Value w775(const Call& c) { (void)c;     Value v_12218 = c[0]; 
return Value((num(v_12218) * 0.86));
}
// function 30985
Value w870(const Call& c) { (void)c;   const Value P14_12632 = c.fn->held_()[0];  Value B12_12685 = c[0]; 
{ double q2_12686 = 0.0;
for (; (q2_12686 < 14.0); (q2_12686 = (q2_12686 + 1.0))) {
(void)({ const Value t13376 = B12_12685; ({ const Value t13377[] = {Value(((-16.0) + (q2_12686 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t13378[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P14_12632, undefined, t13378, uint32_t(1)); })}; invoke(t13376, NM(214), SITE(8587), t13377, uint32_t(5)); }); });
} }
(void)({ const Value t13379 = B12_12685; ({ const Value t13380[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t13381[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_12632, undefined, t13381, uint32_t(1)); })}; invoke(t13379, NM(214), SITE(8588), t13380, uint32_t(5)); }); });
(void)({ const Value t13382 = B12_12685; ({ const Value t13383[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t13384[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_12632, undefined, t13384, uint32_t(1)); })}; invoke(t13382, NM(214), SITE(8589), t13383, uint32_t(5)); }); });
return undefined;
}
// function 31154
Value w891(const Call& c) { (void)c;     Value v_12812 = c[0]; 
return Value((num(v_12812) * 0.75));
}
// function 31427
static Sleeper g897(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12855 = c[0]; 
Value o_12856 = ({ const Value t13926 = S37_12855; ({ const Value t13927[] = {({ const Value t13928 = S37_12855; ({ const Value t13929[] = {TX(39), TX(672), TX(721)}; invoke(t13928, NM(917), SITE(8831), t13929, uint32_t(3)); }); }), ({ const Value t13930 = S37_12855; ({ const Value t13931[] = {TX(12), TX(9)}; invoke(t13930, NM(917), SITE(8832), t13931, uint32_t(2)); }); })}; invoke(t13926, NM(918), SITE(8833), t13927, uint32_t(2)); }); }); Value g_12857 = ({ const Value t13932 = S37_12855; ({ const Value t13933[] = {TX(696), o_12856, made(SHAPE(182), {TX(924)})}; invoke(t13932, NM(919), SITE(8834), t13933, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13934 = o_12856; ({ const Value t13935[] = {get(S37_12855, NM(7), SITE(8835)), get(S37_12855, NM(108), SITE(8836)), made(SHAPE(181), {Value(0.9)})}; invoke(t13934, NM(916), SITE(8837), t13935, uint32_t(3)); }); })});
(void)({ const Value t13936 = S37_12855; ({ const Value t13937[] = {TX(696), Value((-16.0)), g_12857}; invoke(t13936, NM(900), SITE(8838), t13937, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13938[] = {S37_12855, g_12857, Value(3.0)}; call(G.sniff_6067, undefined, t13938, uint32_t(3)); })});
(void)({ const bool t13939 = true; set(g_12857, NM(921), Value(t13939), SITE(8839)); t13939; });
Value b_12858 = ({ const Value t13940 = S37_12855; ({ const Value t13941[] = {TX(684), TX(9)}; invoke(t13940, NM(918), SITE(8840), t13941, uint32_t(2)); }); });
(void)({ const Value t13942 = TX(693); set(b_12858, NM(57), t13942, SITE(8841)); t13942; });
(void)(co_await Each{({ const Value t13943 = b_12858; ({ const Value t13944[] = {add(get(S37_12855, NM(7), SITE(8842)), Value(1.6)), get(S37_12855, NM(108), SITE(8843))}; invoke(t13943, NM(916), SITE(8844), t13944, uint32_t(2)); }); })});
(void)({ const Value t13945 = TX(925); set(b_12858, NM(113), t13945, SITE(8845)); t13945; });
(void)(co_await Each{({ const Value t13946 = g_12857; ({ const Value t13947[] = {Value((num(get(b_12858, NM(7), SITE(8846))) - 0.5)), Value((num(get(S37_12855, NM(108), SITE(8847))) - 0.05)), made(SHAPE(181), {Value(0.8)})}; invoke(t13946, NM(916), SITE(8848), t13947, uint32_t(3)); }); })});
(void)({ const double t13948 = 1.0; set(g_12857, NM(114), Value(t13948), SITE(8849)); t13948; });
(void)({ const double t13949 = 0.3; set(g_12857, NM(758), Value(t13949), SITE(8850)); t13949; });
(void)(co_await Each{({ const Value t13950 = S37_12855; ({ const Value t13951[] = {Value(1.5)}; invoke(t13950, NM(854), SITE(8851), t13951, uint32_t(1)); }); })});
(void)({ const Value t13952 = ({ 0.0; undefined; }); set(b_12858, NM(57), t13952, SITE(8852)); t13952; });
(void)(co_await Each{({ const Value t13953 = b_12858; ({ const Value t13954[] = {TX(926), Value(2.0)}; invoke(t13953, NM(920), SITE(8853), t13954, uint32_t(2)); }); })});
(void)({ const double t13955 = 1.0; set(g_12857, NM(758), Value(t13955), SITE(8854)); t13955; });
(void)({ const Value t13956 = S37_12855; ({ const Value t13957[] = {TX(696), Value((-18.0)), g_12857}; invoke(t13956, NM(900), SITE(8855), t13957, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13958 = S37_12855; ({ const Value t13959[] = {({ const Value t13960 = o_12856; ({ const Value t13961[] = {TX(927), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t13960, NM(920), SITE(8856), t13961, uint32_t(3)); }); }), ({ const Value t13962 = b_12858; ({ const Value t13963[] = {TX(923), Value(3.0)}; invoke(t13962, NM(920), SITE(8857), t13963, uint32_t(2)); }); })}; invoke(t13958, NM(270), SITE(8858), t13959, uint32_t(2)); }); })});
(void)({ const double t13964 = 0.0; set(g_12857, NM(758), Value(t13964), SITE(8859)); t13964; });
(void)({ const bool t13965 = false; set(g_12857, NM(921), Value(t13965), SITE(8860)); t13965; });
(void)(co_await Each{({ const Value t13966[] = {S37_12855, g_12857}; call(G.pee_6068, undefined, t13966, uint32_t(2)); })});
(void)({ const Value t13967 = S37_12855; ({ const Value t13968[] = {({ const Value t13969 = b_12858; ({ const Value t13970[] = {Value(1.0)}; invoke(t13969, NM(922), SITE(8861), t13970, uint32_t(1)); }); })}; invoke(t13967, NM(317), SITE(8862), t13968, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13971 = o_12856; ({ const Value t13972[] = {Value((-1.0))}; invoke(t13971, NM(922), SITE(8863), t13972, uint32_t(1)); }); })});
co_return undefined;
}
Value w897(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g897(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31572
Value w916(const Call& c) { (void)c;   const Value S37_12898 = c.fn->held_()[0];  Value a2_12900 = c[0]; Value i_12901 = c[1]; 
return ({ const Value t14282 = a2_12900; ({ const Value t14283[] = {add(Value((num(get(S37_12898, NM(7), SITE(9065))) - 1.5)), i_12901), get(S37_12898, NM(108), SITE(9066))}; invoke(t14282, NM(916), SITE(9067), t14283, uint32_t(2)); }); });
}
// function 33085
Value w1164(const Call& c) { (void)c;   const Value S37_13402 = c.fn->held_()[0]; const Value D9_13404 = c.fn->held_()[1];  Value a2_13426 = c[0]; Value i_13427 = c[1]; 
return ({ const Value t17723 = Value(function(w1165, "", 0, {S37_13402, i_13427, a2_13426, D9_13404}, 0)); call(t17723, undefined, nullptr, uint32_t(0)); });
}
// function 34801
static Sleeper g1348(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13917 = c[0]; 
Value a2_13918 = ({ const Value t21130 = S37_13917; ({ const Value t21131[] = {({ const Value t21132 = S37_13917; ({ const Value t21133[] = {TX(721), TX(39), TX(672), TX(944)}; invoke(t21132, NM(917), SITE(13648), t21133, uint32_t(4)); }); }), TX(12)}; invoke(t21130, NM(918), SITE(13649), t21131, uint32_t(2)); }); }); Value b_13919 = ({ const Value t21134 = S37_13917; ({ const Value t21135[] = {({ const Value t21136 = S37_13917; ({ const Value t21137[] = {TX(886), TX(672)}; invoke(t21136, NM(917), SITE(13650), t21137, uint32_t(2)); }); }), TX(12)}; invoke(t21134, NM(918), SITE(13651), t21135, uint32_t(2)); }); });
(void)({ const Value t21139 = ({ const Value t21138 = ({ 0.0; undefined; }); set(b_13919, NM(57), t21138, SITE(13652)); t21138; }); set(a2_13918, NM(57), t21139, SITE(13653)); t21139; });
(void)({ const Value t21140 = b_13919; const Value t21142 = get(t21140, NM(7), SITE(13654)); const double t21143 = (num(t21142) - 1.0); set(t21140, NM(7), Value(t21143), SITE(13655)); t21143; });
(void)({ const Value t21144 = S37_13917; ({ const Value t21145[] = {({ const Value t21146 = b_13919; ({ const Value t21147[] = {Value((G.SCOPE_1087 + 1.7)), Value(26.8), G.slow2_1119}; invoke(t21146, NM(916), SITE(13656), t21147, uint32_t(3)); }); })}; invoke(t21144, NM(317), SITE(13657), t21145, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21148 = a2_13918; ({ const Value t21149[] = {Value((G.SCOPE_1087 - 0.55)), Value(27.35), G.slow2_1119}; invoke(t21148, NM(916), SITE(13658), t21149, uint32_t(3)); }); })});
(void)({ const double t21150 = 1.0; set(a2_13918, NM(114), Value(t21150), SITE(13659)); t21150; });
(void)(co_await Each{({ const Value t21151 = a2_13918; ({ const Value t21152[] = {TX(960), ({ const Value t21153 = S37_13917; ({ const Value t21154[] = {Value(9.0), Value(16.0)}; invoke(t21153, NM(115), SITE(13660), t21154, uint32_t(2)); }); })}; invoke(t21151, NM(920), SITE(13661), t21152, uint32_t(2)); }); })});
(void)({ const double t21155 = (-1.0); set(b_13919, NM(114), Value(t21155), SITE(13662)); t21155; });
(void)(co_await Each{({ const Value t21156 = S37_13917; ({ const Value t21157[] = {({ const Value t21158 = a2_13918; ({ const Value t21159[] = {TX(470), Value(2.6)}; invoke(t21158, NM(920), SITE(13663), t21159, uint32_t(2)); }); }), ({ const Value t21160 = b_13919; ({ const Value t21161[] = {TX(682), Value(2.6)}; invoke(t21160, NM(920), SITE(13664), t21161, uint32_t(2)); }); })}; invoke(t21156, NM(270), SITE(13665), t21157, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21162 = a2_13918; ({ const Value t21163[] = {Value((G.SCOPE_1087 + 0.9)), Value(26.4), G.slow2_1119}; invoke(t21162, NM(916), SITE(13666), t21163, uint32_t(3)); }); })});
(void)({ const Value t21164 = S37_13917; ({ const Value t21165[] = {({ const Value t21166 = a2_13918; ({ const Value t21167[] = {Value((G.SCOPE_1087 + 2.2)), Value(26.6), G.slow2_1119}; invoke(t21166, NM(916), SITE(13667), t21167, uint32_t(3)); }); })}; invoke(t21164, NM(317), SITE(13668), t21165, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21168 = b_13919; ({ const Value t21169[] = {Value((G.SCOPE_1087 - 0.55)), Value(27.3), G.slow2_1119}; invoke(t21168, NM(916), SITE(13669), t21169, uint32_t(3)); }); })});
(void)({ const double t21170 = 1.0; set(b_13919, NM(114), Value(t21170), SITE(13670)); t21170; });
(void)({ const double t21171 = 1.0; set(a2_13918, NM(114), Value(t21171), SITE(13671)); t21171; });
(void)(co_await Each{({ const Value t21172 = S37_13917; ({ const Value t21173[] = {({ const Value t21174 = b_13919; ({ const Value t21175[] = {TX(960), ({ const Value t21176 = S37_13917; ({ const Value t21177[] = {Value(7.0), Value(12.0)}; invoke(t21176, NM(115), SITE(13672), t21177, uint32_t(2)); }); })}; invoke(t21174, NM(920), SITE(13673), t21175, uint32_t(2)); }); }), ({ const Value t21178 = a2_13918; ({ const Value t21179[] = {TX(60), Value(8.0)}; invoke(t21178, NM(920), SITE(13674), t21179, uint32_t(2)); }); })}; invoke(t21172, NM(270), SITE(13675), t21173, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21180 = S37_13917; ({ const Value t21181[] = {({ const Value t21182 = a2_13918; ({ const Value t21183[] = {Value((G.SCOPE_1087 + 4.8)), Value(26.4), G.slow2_1119}; invoke(t21182, NM(916), SITE(13676), t21183, uint32_t(3)); }); }), ({ const Value t21184 = b_13919; ({ const Value t21185[] = {Value((G.SCOPE_1087 + 3.9)), Value(26.5), G.slow2_1119}; invoke(t21184, NM(916), SITE(13677), t21185, uint32_t(3)); }); })}; invoke(t21180, NM(270), SITE(13678), t21181, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21186[] = {S37_13917, a2_13918, b_13919, ({ const Value t21187 = S37_13917; ({ const Value t21188[] = {Value(8.0), Value(14.0)}; invoke(t21187, NM(115), SITE(13679), t21188, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t21186, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21189 = S37_13917; ({ const Value t21190[] = {({ const Value t21191 = a2_13918; ({ const Value t21192[] = {TX(682), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21191, NM(920), SITE(13680), t21192, uint32_t(3)); }); }), ({ const Value t21193 = b_13919; ({ const Value t21194[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21193, NM(920), SITE(13681), t21194, uint32_t(3)); }); })}; invoke(t21189, NM(270), SITE(13682), t21190, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21195 = S37_13917; ({ const Value t21196[] = {({ const Value t21197 = a2_13918; ({ const Value t21198[] = {Value(1.0), G.slow2_1119}; invoke(t21197, NM(922), SITE(13683), t21198, uint32_t(2)); }); }), ({ const Value t21199 = b_13919; ({ const Value t21200[] = {Value(1.0), G.slow2_1119}; invoke(t21199, NM(922), SITE(13684), t21200, uint32_t(2)); }); })}; invoke(t21195, NM(270), SITE(13685), t21196, uint32_t(2)); }); })});
co_return undefined;
}
Value w1348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tube 41137
Value f1548(Value q2_14953, Value d_14954, double s2_14955, Value slab2_14956, double dim12_14957) { Globals& G = *now_; if (missing(slab2_14956)) slab2_14956 = Value(1.0); if (missing(dim12_14957)) dim12_14957 = 1.0; 
Value m3_14958 = ({ const Value t24705 = G.kept3_1239; ({ const Value t24706[] = {q2_14953}; invoke(t24705, NM(176), SITE(16200), t24706, uint32_t(1)); }); });
if (({ Value t24707 = m3_14958; !equal(t24707, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t24708 = G.kept3_1239; ({ const Value t24709[] = {q2_14953}; invoke(t24708, NM(496), SITE(16201), t24709, uint32_t(1)); }); });
(void)({ const Value t24710 = G.kept3_1239; ({ const Value t24711[] = {q2_14953, m3_14958}; invoke(t24710, NM(179), SITE(16202), t24711, uint32_t(2)); }); });
return m3_14958;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double x02_14959 = (num(element(get(d_14954, NM(503), SITE(16203)), 0.0)) - 45.0); double high4_14960 = ({ double t24714 = ({ Value t24713 = ({ const Value t24712 = get(d_14954, NM(999), SITE(16204)); truthy(t24712) ? t24712 : Value(0.0); }); Jmax(num(t24713), num(get(d_14954, NM(428), SITE(16205)))); }); (t24714 + (truthy(get(d_14954, NM(766), SITE(16206))) ? 160.0 : 25.0)); }); double W8_14961 = std::ceil((((num(element(get(d_14954, NM(503), SITE(16207)), 1.0)) - x02_14959) + 45.0) * s2_14955)); double H6_14962 = std::ceil(((high4_14960 + 25.0) * s2_14955)); Value c2_14963 = ({ const Value t24715 = global(NM(5), SITE(16208)); ({ const Value t24716[] = {TX(18)}; invoke(t24715, NM(39), SITE(16209), t24716, uint32_t(1)); }); });
(void)({ const double t24717 = W8_14961; set(c2_14963, NM(27), Value(t24717), SITE(16210)); t24717; });
(void)({ const double t24718 = H6_14962; set(c2_14963, NM(40), Value(t24718), SITE(16211)); t24718; });
Value x_14964 = ({ const Value t24719 = c2_14963; ({ const Value t24720[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t24719, NM(41), SITE(16212), t24720, uint32_t(2)); }); });
(void)({ const Value t24721 = x_14964; ({ const Value t24722[] = {Value(s2_14955), Value(0.0), Value(0.0), Value((-s2_14955)), Value(((-x02_14959) * s2_14955)), Value((high4_14960 * s2_14955))}; invoke(t24721, NM(1037), SITE(16213), t24722, uint32_t(6)); }); });
(void)({ const Value t24723 = TX(1357); set(x_14964, NM(25), t24723, SITE(16214)); t24723; });
(void)({ const Value t24724 = x_14964; ({ const Value t24725[] = {q2_14953}; invoke(t24724, NM(161), SITE(16215), t24725, uint32_t(1)); }); });
Value M7_14965 = get(({ const Value t24726 = x_14964; ({ const Value t24727[] = {Value(0.0), Value(0.0), Value(W8_14961), Value(H6_14962)}; invoke(t24726, NM(1038), SITE(16216), t24727, uint32_t(4)); }); }), NM(626), SITE(16217));
double a2_14966 = W8_14961; double b_14967 = 0.0; double t_14968 = H6_14962; double e_14969 = 0.0;
{ double y_14981 = 0.0;
for (; (y_14981 < H6_14962); (y_14981 = (y_14981 + 1.0))) {
{ double z_14982 = 0.0;
for (; (z_14982 < W8_14961); (z_14982 = (z_14982 + 1.0))) {
if (less(element(M7_14965, ((({ double t24730 = (y_14981 * W8_14961); (t24730 + z_14982); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t24731 = z_14982; (t24731 < a2_14966); })) {
(void)(a2_14966 = z_14982);
}
if (({ double t24732 = z_14982; (t24732 > b_14967); })) {
(void)(b_14967 = z_14982);
}
if (({ double t24733 = y_14981; (t24733 < t_14968); })) {
(void)(t_14968 = y_14981);
}
(void)(e_14969 = y_14981);
}
}
} }
} }
if ((({ double t24734 = b_14967; (t24734 <= a2_14966); }) || ({ double t24735 = e_14969; (t24735 <= t_14968); }))) {
{
(void)({ const Value t24736 = G.kept3_1239; ({ const Value t24737[] = {q2_14953, null}; invoke(t24736, NM(179), SITE(16218), t24737, uint32_t(2)); }); });
return null;
}
}
double w_14970 = (({ double t24738 = b_14967; (t24738 - a2_14966); }) + 1.0); double h4_14971 = (({ double t24739 = e_14969; (t24739 - t_14968); }) + 1.0); Value F6_14972 = ({ const Value t24740[] = {Value((w_14970 * h4_14971))}; construct(global(NM(510), SITE(16219)), t24740, uint32_t(1)); }); Value G16_14973 = ({ const Value t24741[] = {Value((w_14970 * h4_14971))}; construct(global(NM(510), SITE(16220)), t24741, uint32_t(1)); }); Value row7_14974 = ({ const Value t24742[] = {Value(w_14970)}; construct(global(NM(510), SITE(16221)), t24742, uint32_t(1)); }); double n3_14975 = Jmax(1.0, Jround((1.2 * s2_14955)));
{ double z_14983 = 0.0;
for (; (z_14983 < w_14970); (z_14983 = (z_14983 + 1.0))) {
{ double y_14984 = 0.0;
for (; (y_14984 < h4_14971); (y_14984 = (y_14984 + 1.0))) {
{
if (less(element(M7_14965, ((({ double t24747 = ({ double t24746 = (({ double t24745 = y_14984; (t24745 + t_14968); }) * W8_14961); (t24746 + z_14983); }); (t24747 + a2_14966); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_14985 = y_14984;
while (((k_14985 < h4_14971) && less(element(M7_14965, ((({ double t24750 = ({ double t24749 = (({ double t24748 = k_14985; (t24748 + t_14968); }) * W8_14961); (t24749 + z_14983); }); (t24750 + a2_14966); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_14985 = (k_14985 + 1.0));
}
double l_14986 = ({ double t24751 = k_14985; (t24751 - y_14984); }); Value one8_14987 = ({ const Value t24752[] = {Value(((l_14986 / s2_14955) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp7_1232, undefined, t24752, uint32_t(3)); });
{ double j_14988 = y_14984;
for (; ({ double t24754 = j_14988; (t24754 < k_14985); }); (j_14988 = (j_14988 + 1.0))) {
{
double u_14989 = (1.0 - ((2.0 * (({ double t24755 = j_14988; (t24755 - y_14984); }) + 0.5)) / l_14986));
(void)({ double t24759 = ({ double t24757 = (j_14988 * w_14970); (t24757 + z_14983); }); ({ const double t24758 = ({ double t24756 = ((num(one8_14987) * ((u_14989 > 0.0) ? 82.0 : 74.0)) * Jsign(u_14989)); (t24756 * Jpow(std::fabs(u_14989), (1.15 * num(slab2_14956)))); }); put(F6_14972, Value(t24759), Value(t24758)); t24758; }); });
(void)({ const double t24761 = 1.0; put(G16_14973, Value(({ double t24760 = (j_14988 * w_14970); (t24760 + z_14983); })), Value(t24761)); t24761; });
}
} }
(void)(y_14984 = k_14985);
}
} }
} }
{ double y_14990 = 0.0;
for (; (y_14990 < h4_14971); (y_14990 = (y_14990 + 1.0))) {
{
Value f3_14991 = ({ const Value t24763 = F6_14972; ({ const Value t24764[] = {Value((y_14990 * w_14970)), Value(((y_14990 * w_14970) + w_14970))}; invoke(t24763, NM(286), SITE(16222), t24764, uint32_t(2)); }); }); Value g_14992 = ({ const Value t24765 = G16_14973; ({ const Value t24766[] = {Value((y_14990 * w_14970)), Value(((y_14990 * w_14970) + w_14970))}; invoke(t24765, NM(286), SITE(16223), t24766, uint32_t(2)); }); });
(void)({ const Value t24767 = row7_14974; ({ const Value t24768[] = {f3_14991}; invoke(t24767, NM(179), SITE(16224), t24768, uint32_t(1)); }); });
(void)({ const Value t24769[] = {row7_14974, Value(w_14970), Value((2.0 * n3_14975))}; call(G.blur_1238, undefined, t24769, uint32_t(3)); });
(void)({ const Value t24770 = f3_14991; ({ const Value t24771[] = {row7_14974}; invoke(t24770, NM(179), SITE(16225), t24771, uint32_t(1)); }); });
(void)({ const Value t24772 = row7_14974; ({ const Value t24773[] = {g_14992}; invoke(t24772, NM(179), SITE(16226), t24773, uint32_t(1)); }); });
(void)({ const Value t24774[] = {row7_14974, Value(w_14970), Value((2.0 * n3_14975))}; call(G.blur_1238, undefined, t24774, uint32_t(3)); });
{ double z_14993 = 0.0;
for (; (z_14993 < w_14970); (z_14993 = (z_14993 + 1.0))) {
(void)({ double t24778 = z_14993; ({ const double t24777 = (less(element(row7_14974, z_14993), Value(0.02), 1) ? ({ Value t24776 = element(f3_14991, z_14993); (num(t24776) / num(element(row7_14974, z_14993))); }) : 0.0); put(f3_14991, Value(t24778), Value(t24777)); t24777; }); });
} }
}
} }
Value light4_14976 = ({ const Value t24779[] = {Value(w_14970), Value(h4_14971)}; construct(global(NM(1031), SITE(16227)), t24779, uint32_t(2)); }); Value shade8_14977 = ({ const Value t24780[] = {Value(w_14970), Value(h4_14971)}; construct(global(NM(1031), SITE(16228)), t24780, uint32_t(2)); }); Value L3_14978 = get(light4_14976, NM(626), SITE(16229)); Value D9_14979 = get(shade8_14977, NM(626), SITE(16230));
{ double y_14994 = 0.0;
for (; (y_14994 < h4_14971); (y_14994 = (y_14994 + 1.0))) {
{ double z_14995 = 0.0;
for (; (z_14995 < w_14970); (z_14995 = (z_14995 + 1.0))) {
{
Value A3_14996 = element(M7_14965, ((({ double t24785 = ({ double t24784 = (({ double t24783 = y_14994; (t24783 + t_14968); }) * W8_14961); (t24784 + z_14995); }); (t24785 + a2_14966); }) * 4.0) + 3.0)); double k_14997 = (({ double t24786 = (y_14994 * w_14970); (t24786 + z_14995); }) * 4.0);
if (!truthy(A3_14996)) {
continue;
}
const Value t24789 = listOf(({ const Value t24787[] = {element(F6_14972, ({ double t24788 = (y_14994 * w_14970); (t24788 + z_14995); })), Value(dim12_14957)}; call(G.lamp2_1245, undefined, t24787, uint32_t(2)); })); Value p_14998 = element(t24789, 0.0); Value q3_14999 = element(t24789, 1.0);
(void)({ const double t24792 = ({ const double t24791 = ({ const double t24790 = 255.0; put(L3_14978, Value((k_14997 + 2.0)), Value(t24790)); t24790; }); put(L3_14978, Value((k_14997 + 1.0)), Value(t24791)); t24791; }); put(L3_14978, Value(k_14997), Value(t24792)); t24792; });
(void)({ const double t24793 = (num(A3_14996) * num(p_14998)); put(L3_14978, Value((k_14997 + 3.0)), Value(t24793)); t24793; });
(void)({ const double t24794 = 3.0; put(D9_14979, Value(k_14997), Value(t24794)); t24794; });
(void)({ const double t24795 = 5.0; put(D9_14979, Value((k_14997 + 1.0)), Value(t24795)); t24795; });
(void)({ const double t24796 = 8.0; put(D9_14979, Value((k_14997 + 2.0)), Value(t24796)); t24796; });
(void)({ const double t24797 = (num(A3_14996) * num(q3_14999)); put(D9_14979, Value((k_14997 + 3.0)), Value(t24797)); t24797; });
}
} }
} }

(void)(m3_14958 = made(SHAPE(292), {f1549(light4_14976, w_14970, h4_14971), f1549(shade8_14977, w_14970, h4_14971), Value((x02_14959 + (a2_14966 / s2_14955))), Value((high4_14960 - (t_14968 / s2_14955))), Value((w_14970 / s2_14955)), Value((h4_14971 / s2_14955)), Value(1.0)}));
(void)({ const Value t24798 = G.kept3_1239; ({ const Value t24799[] = {q2_14953, m3_14958}; invoke(t24798, NM(179), SITE(16231), t24799, uint32_t(2)); }); });
(void)call(G.room_1242, undefined, nullptr, uint32_t(0));
return m3_14958;
}
// wash4 44844
Value f1646(Value q2_15652, double al_15653, Value ctx_15556, Value topL_15587, Value footL_15588, Value P14_15573, Value o_15561, Value rgb10_15594, Value lum2_15577, Value base10_15584) { if (missing(al_15653)) al_15653 = 1.0; 
Value g_15654 = ({ const Value t26217 = ctx_15556; ({ const Value t26218[] = {Value(0.0), topL_15587, Value(0.0), footL_15588}; invoke(t26217, NM(265), SITE(17270), t26218, uint32_t(4)); }); }); double z_15655 = (truthy(get(P14_15573, NM(1105), SITE(17271))) ? 0.55 : 1.0);
for (Walk t26219(({ Arr* t26221 = array(8); spread(t26221, (truthy(get(o_15561, NM(1032), SITE(17272))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t26221->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t26221->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t26221->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t26221->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t26221->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t26221->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t26221->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t26221}; })); t26219.next();) { const Value t26220 = listOf(t26219.now()); Value t_15656 = element(t26220, 0.0); Value w_15657 = element(t26220, 1.0); Value v_15658 = element(t26220, 2.0);
(void)({ const Value t26222 = g_15654; ({ const Value t26223[] = {t_15656, (truthy(w_15657) ? glue({TX(85), rgb10_15594, TX(1), Value(({ double t26224 = (num(v_15658) * z_15655); (t26224 * (less(lum2_15577, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(21)}) : glue({TX(251), v_15658, TX(21)}))}; invoke(t26222, NM(43), SITE(17273), t26223, uint32_t(2)); }); });
}
(void)({ const double t26225 = (num(base10_15584) * al_15653); set(ctx_15556, NM(45), Value(t26225), SITE(17274)); t26225; });
(void)({ const Value t26226 = g_15654; set(ctx_15556, NM(25), t26226, SITE(17275)); t26226; });
(void)({ const Value t26227 = ctx_15556; ({ const Value t26228[] = {q2_15652}; invoke(t26227, NM(161), SITE(17276), t26228, uint32_t(1)); }); });
return undefined;
}
// c2 45000
Value f1657(Value v_15729, Value free4_15721, Value tone3_15574) { Globals& G = *now_; 
return (truthy(free4_15721) ? ({ const Value t26458[] = {v_15729}; call(tone3_15574, undefined, t26458, uint32_t(1)); }) : ({ const Value t26459[] = {({ const Value t26460[] = {TX(1507), v_15729, Value(0.24)}; call(G.mix5_1316, undefined, t26460, uint32_t(3)); })}; call(tone3_15574, undefined, t26459, uint32_t(1)); }));
}
// blown 51989
Value f1784(Value p_17083, Value s2_17084) { Globals& G = *now_; if (missing(s2_17084)) s2_17084 = Value(object()); 
(void)f1767(p_17083, Value(1.0), made(SHAPE(331), {Value(0.0), TX(1685)}));
double a2_17085 = (-0.36); Value t_17086 = ({ const Value t29477 = get(s2_17084, NM(122), SITE(19224)); truthy(t29477) ? t29477 : Value(0.0); }); Value on13_17087 = get(s2_17084, NM(336), SITE(19225));
{ double q2_17090 = 0.0;
for (; (q2_17090 < 4.0); (q2_17090 = (q2_17090 + 1.0))) {
{
double x_17091 = ((a2_17085 + 0.1) + (q2_17090 * 0.125));
(void)({ const Value t29479 = p_17083; ({ const Value t29480[] = {glue({TX(1643), Value((x_17091 + 0.03)), TX(1646), Value((x_17091 + 0.02)), TX(1686), Value((x_17091 - 0.05)), TX(1687), Value((x_17091 - 0.13)), TX(1688), Value((x_17091 - 0.16)), TX(1689)}), Value(0.0), G.INK4_1558, Value(0.062)}; invoke(t29479, NM(217), SITE(19226), t29480, uint32_t(4)); }); });
(void)({ const Value t29481 = p_17083; ({ const Value t29482[] = {glue({TX(1643), Value((x_17091 + 0.03)), TX(1646), Value((x_17091 + 0.02)), TX(1686), Value((x_17091 - 0.05)), TX(1687), Value((x_17091 - 0.13)), TX(1688), Value((x_17091 - 0.16)), TX(1689)}), Value(0.0), TX(1690), Value(0.046)}; invoke(t29481, NM(217), SITE(19227), t29482, uint32_t(4)); }); });
(void)({ const Value t29483 = p_17083; ({ const Value t29484[] = {Value((x_17091 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1691), G.INK4_1558, Value(0.003)}; invoke(t29483, NM(216), SITE(19228), t29484, uint32_t(7)); }); });
if (truthy(({ const Value t29486 = on13_17087; !truthy(t29486) ? t29486 : Value((std::sin(({ double t29485 = (num(t_17086) * 40.0); (t29485 + (q2_17090 * 9.0)); })) > 0.1)); }))) {
{
double h4_17092 = (0.1 + (0.09 * std::fabs(std::sin(({ double t29487 = (num(t_17086) * 53.0); (t29487 + (q2_17090 * 5.0)); })))));
(void)({ const Value t29488 = p_17083; ({ const Value t29489[] = {glue({TX(1643), Value((x_17091 - 0.185)), TX(1692), Value((x_17091 - 0.2)), TX(197), Value((0.45 + (h4_17092 * 0.6))), TX(197), Value((x_17091 - 0.19)), TX(197), Value((0.45 + h4_17092)), TX(1525), Value((x_17091 - 0.15)), TX(197), Value((0.45 + (h4_17092 * 0.6))), TX(197), Value((x_17091 - 0.14)), TX(1693)}), TX(1694), Value(0.0)}; invoke(t29488, NM(217), SITE(19229), t29489, uint32_t(3)); }); });
(void)({ const Value t29490 = p_17083; ({ const Value t29491[] = {glue({TX(1643), Value((x_17091 - 0.175)), TX(1692), Value((x_17091 - 0.18)), TX(197), Value((0.45 + (h4_17092 * 0.4))), TX(197), Value((x_17091 - 0.175)), TX(197), Value((0.45 + (h4_17092 * 0.6))), TX(1525), Value((x_17091 - 0.155)), TX(197), Value((0.45 + (h4_17092 * 0.4))), TX(197), Value((x_17091 - 0.15)), TX(1693)}), TX(1695), Value(0.0)}; invoke(t29490, NM(217), SITE(19230), t29491, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t29492 = p_17083; ({ const Value t29493[] = {Value((a2_17085 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t29494 = p_17083; ({ const Value t29495[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1626)}), listed({Value(0.6), TX(1696)}), listed({Value(1.0), TX(1697)})}; invoke(t29494, NM(236), SITE(19231), t29495, uint32_t(7)); }); }), G.INK4_1558, Value(0.025)}; invoke(t29492, NM(126), SITE(19232), t29493, uint32_t(7)); }); });
{ double e_17093 = 0.0;
for (; (e_17093 < 8.0); (e_17093 = (e_17093 + 1.0))) {
(void)({ const Value t29497 = p_17083; ({ const Value t29498[] = {listed({listed({Value(((a2_17085 + 0.1) + (e_17093 * 0.062))), Value(0.515)}), listed({Value(((a2_17085 + 0.1) + (e_17093 * 0.062))), Value(0.685)})}), TX(1698), Value(0.009)}; invoke(t29497, NM(183), SITE(19233), t29498, uint32_t(3)); }); });
} }
(void)({ const Value t29499 = p_17083; ({ const Value t29500[] = {Value((a2_17085 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1636)}; invoke(t29499, NM(126), SITE(19234), t29500, uint32_t(5)); }); });
(void)({ const Value t29501 = p_17083; ({ const Value t29502[] = {glue({TX(1643), Value((a2_17085 + 0.14)), TX(1699), Value((a2_17085 + 0.12)), TX(1700), Value((a2_17085 + 0.3)), TX(1701), Value((a2_17085 + 0.56)), TX(1702), Value((a2_17085 + 0.58)), TX(1703)}), TX(1628), G.INK4_1558, Value(0.012)}; invoke(t29501, NM(217), SITE(19235), t29502, uint32_t(4)); }); });
(void)({ const Value t29503 = p_17083; ({ const Value t29504[] = {glue({TX(1643), Value((a2_17085 + 0.16)), TX(1704), Value((a2_17085 + 0.16)), TX(1705), Value((a2_17085 + 0.3)), TX(1706)}), Value(0.0), TX(1707), Value(0.012)}; invoke(t29503, NM(217), SITE(19236), t29504, uint32_t(4)); }); });
(void)({ const Value t29505 = p_17083; ({ const Value t29506[] = {Value((a2_17085 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1635)}; invoke(t29505, NM(126), SITE(19237), t29506, uint32_t(5)); }); });
for (Walk t29507(listed({Value(0.795), Value(0.855), Value(0.915)})); t29507.next();) { Value y_17094 = t29507.now();
(void)({ const Value t29508 = p_17083; ({ const Value t29509[] = {Value((a2_17085 + 0.562)), y_17094, Value(0.021), TX(1661), G.INK4_1558, Value(0.003)}; invoke(t29508, NM(112), SITE(19238), t29509, uint32_t(6)); }); });
}
(void)({ const Value t29510 = p_17083; ({ const Value t29511[] = {listed({listed({Value((a2_17085 + 0.54)), Value(0.752)}), listed({Value((a2_17085 + 0.67)), Value(0.752)}), listed({Value((a2_17085 + 0.585)), Value(0.79)})}), TX(1708), TX(1709), Value(0.004)}; invoke(t29510, NM(221), SITE(19239), t29511, uint32_t(4)); }); });
for (Walk t29512(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t29512.next();) { const Value t29513 = listOf(t29512.now()); Value x_17095 = element(t29513, 0.0); Value y_17096 = element(t29513, 1.0);
(void)({ const Value t29514 = p_17083; ({ const Value t29515[] = {add(Value(a2_17085), x_17095), y_17096, Value(0.003), TX(1709), Value(0.0)}; invoke(t29514, NM(112), SITE(19240), t29515, uint32_t(5)); }); });
}
double b_17088 = 0.385;
(void)({ const Value t29516 = p_17083; ({ const Value t29517[] = {Value((b_17088 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1710), G.INK4_1558, Value(0.035)}; invoke(t29516, NM(126), SITE(19241), t29517, uint32_t(7)); }); });
{ double y_17097 = 0.16;
for (; (y_17097 < 0.61); (void)(y_17097 = (y_17097 + 0.03))) {
(void)({ const Value t29519 = p_17083; ({ const Value t29520[] = {listed({listed({Value((b_17088 - 0.018)), Value(({ double t29521 = y_17097; (t29521 + (truthy(on13_17087) ? Jmod((num(t_17086) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_17088 + 0.048)), Value(({ double t29522 = y_17097; (t29522 + (truthy(on13_17087) ? Jmod((num(t_17086) * 3.0), 0.03) : 0.0)); }))})}), TX(1711), Value(0.007)}; invoke(t29519, NM(183), SITE(19242), t29520, uint32_t(3)); }); });
} }
for (Walk t29523(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t29523.next();) { const Value t29524 = listOf(t29523.now()); Value y_17098 = element(t29524, 0.0); Value r_17099 = element(t29524, 1.0);
(void)({ const Value t29525 = p_17083; ({ const Value t29526[] = {Value((b_17088 - 0.03)), Value((num(y_17098) - num(r_17099))), Value(0.09), Value((num(r_17099) * 2.0)), TX(1661), G.INK4_1558, Value(0.015)}; invoke(t29525, NM(126), SITE(19243), t29526, uint32_t(7)); }); });
}
if (!equal(get(s2_17084, NM(1274), SITE(19244)), Value(0.0))) {
(void)({ const Value t29527 = p_17083; ({ const Value t29528[] = {Value((b_17088 + 0.03)), Value(0.42), Value(function(w1785, "", 1, {}, 2))}; invoke(t29527, NM(431), SITE(19245), t29528, uint32_t(3)); }); });
}
(void)({ const Value t29529 = p_17083; ({ const Value t29530[] = {Value((a2_17085 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1676), Value(0.0)}; invoke(t29529, NM(126), SITE(19246), t29530, uint32_t(6)); }); });
Value R3_17089 = ({ const Value t29531[] = {Value(8.0)}; call(G.rng_1559, undefined, t29531, uint32_t(1)); });
{ double n3_17102 = 0.0;
for (; (n3_17102 < 12.0); (n3_17102 = (n3_17102 + 1.0))) {
{
double x_17103 = ((a2_17085 + 0.06) + (num(call(R3_17089, undefined, nullptr, uint32_t(0))) * 0.5)); double y_17104 = (0.275 + (num(call(R3_17089, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t29533 = p_17083; ({ const Value t29534[] = {listed({listed({Value(x_17103), Value(y_17104)}), listed({Value(((x_17103 + 0.02) + (num(call(R3_17089, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_17104 + ((num(call(R3_17089, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1712), Value(0.0025)}; invoke(t29533, NM(183), SITE(19247), t29534, uint32_t(3)); }); });
}
} }
(void)({ const Value t29535[] = {p_17083, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_1566, undefined, t29535, uint32_t(3)); });
(void)({ const Value t29536 = p_17083; ({ const Value t29537[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1665), Value(0.0), Value(0.008)}; invoke(t29536, NM(126), SITE(19248), t29537, uint32_t(7)); }); });
(void)({ const Value t29538 = p_17083; ({ const Value t29539[] = {TX(1713), Value(0.0), TX(1665), Value(0.007)}; invoke(t29538, NM(217), SITE(19249), t29539, uint32_t(4)); }); });
if ((({ Value t29540 = get(p_17083, NM(135), SITE(19250)); (num(t29540) * num(get(G.Pen2_1493, NM(108), SITE(19251)))); }) > 190.0)) {
(void)({ const Value t29541 = p_17083; ({ const Value t29542[] = {TX(1714), Value((-0.025)), Value(0.132), Value(0.034), TX(1668), TX(11), Value(600.0)}; invoke(t29541, NM(122), SITE(19252), t29542, uint32_t(7)); }); });
}
return undefined;
}
Value w1784(const Call& c) { (void)c;  return Value(f1784(c[0], c[1])); }
// col 52944
Value f1840(Value q2_17541, Value K_17513) { Globals& G = *now_; 
return ({ const Value t30412[] = {K_17513, q2_17541}; call(G.tarCol_1609, undefined, t30412, uint32_t(2)); });
}
// function 53102
Value w1865(const Call& c) { (void)c;   const Value z_17690 = c.fn->held_()[0]; const Value w_17691 = c.fn->held_()[1]; const Value noise3_17663 = c.fn->held_()[2]; const Value sd_17667 = c.fn->held_()[3];  Value X_17693 = c[0]; 
return Value(({ double t30608 = (num(z_17690) - num(w_17691)); (t30608 + (0.16 * num(({ const Value t30607[] = {sd_17667, Value((1746.0 + double(i32(num(z_17690)) | i32(0.0)))), Value((num(X_17693) / 23.0))}; call(noise3_17663, undefined, t30607, uint32_t(3)); })))); }));
}
// function 58630
Value w2198(const Call& c) { Globals& G = *now_; (void)c;   Box* X_20485 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_20494 = c[0]; 
return Value(((((equal(get(i_20494, NM(56), SITE(24310)), TX(47)) || equal(get(i_20494, NM(56), SITE(24311)), TX(56))) && ({ Value t38030 = X_20485->v; less(t38030, Value((num(get(i_20494, NM(77), SITE(24312))) - 5.0)), 1); })) && ({ Value t38031 = X_20485->v; less(t38031, add(get(i_20494, NM(75), SITE(24313)), Value(5.0)), 0); })) || (equal(get(i_20494, NM(56), SITE(24314)), TX(40)) && ({ double t38033 = std::fabs(({ Value t38032 = X_20485->v; (num(t38032) - num(get(i_20494, NM(77), SITE(24315)))); })); less(Value(t38033), add(get(G.STOP_672, NM(100), SITE(24316)), Value(8.0)), 0); }))));
}
// function 55031
Value w2241(const Call& c) { (void)c;   Box* moves_20749 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_20753 = c.fn->held_()[1];  Value a2_20754 = restArgs(c, 0); 
(void)(moves_20749->v = Value(true));
return ({ Arr* t38561 = array(1); spread(t38561, a2_20754); const Value t38561r = call(q2_20753, undefined, t38561->a, uint32_t(t38561->n)); keep(t38561); t38561r; });
}
// function 59120
Value w2350(const Call& c) { (void)c;   const Value q2_21310 = c.fn->held_()[0]; const Value st4_21222 = c.fn->held_()[1]; const double past_21261 = num(c.fn->held_()[2]); const double own8_21260 = num(c.fn->held_()[3]); const double per_21249 = num(c.fn->held_()[4]);  Value o_21311 = c[0]; 
return Value((((equal(o_21311, q2_21310) || !truthy(get(get(o_21311, NM(122), SITE(25186)), NM(101), SITE(25187)))) || (({ Value t39341 = get(st4_21222, NM(77), SITE(25188)); (num(t39341) - num(get(o_21311, NM(77), SITE(25189)))); }) > past_21261)) || !(({ Value t39342 = get(o_21311, NM(77), SITE(25190)); less(t39342, get(q2_21310, NM(77), SITE(25191)), 0); }) ? f2346(o_21311, q2_21310, own8_21260, past_21261, per_21249) : f2346(q2_21310, o_21311, own8_21260, past_21261, per_21249))));
}
// over7 62481
Value f2411(Value K_21699, Value n3_21700, Value z_21701, Value i0_21702, Value N8_21703, Value x02_21704, Value dx_21705, Value SP_21706, Value Y_21707) { Globals& G = *now_; 
Value A3_21708 = ({ Value t40142 = get(K_21699, NM(372), SITE(25703)); element(t40142, get(K_21699, NM(373), SITE(25704))); }); Value B12_21709 = ({ Value t40143 = get(K_21699, NM(372), SITE(25705)); element(t40143, get(K_21699, NM(375), SITE(25706))); }); const Value t40144 = K_21699; needObject(t40144); Value c2_21710 = get(t40144, NM(128), SITE(25707)); Value css12_21711 = get(t40144, NM(233), SITE(25708)); Value mixc16_21712 = get(t40144, NM(234), SITE(25709)); Value L3_21713 = get(t40144, NM(171), SITE(25710));
Value steep2_21714 = (less(z_21701, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t40148 = less(z_21701, Value(90.0), 1); !t40148 ? Value(t40148) : ({ const Value t40147 = get(A3_21708, NM(1376), SITE(25714)); truthy(t40147) ? t40147 : get(B12_21709, NM(1376), SITE(25715)); }); })) ? ({ const Value t40145 = get(K_21699, NM(119), SITE(25711)); ({ const Value t40146[] = {get(K_21699, NM(77), SITE(25712)), Value(function(w2412, "", 1, {}, 2))}; invoke(t40145, NM(302), SITE(25713), t40146, uint32_t(2)); }); }) : Value(0.0)));
if (less(z_21701, Value(800.0), 1)) {
(void)f2413(Value(function(w2414, "", 0, {K_21699, n3_21700, z_21701, i0_21702, N8_21703, x02_21704, SP_21706, Y_21707}, 2)), steep2_21714, c2_21710);
}
if (truthy(({ const Value t40150 = element(G.ROW3_1917, z_21701); !truthy(t40150) ? t40150 : ({ const Value t40149 = get(A3_21708, NM(1512), SITE(25716)); truthy(t40149) ? t40149 : get(B12_21709, NM(1512), SITE(25717)); }); }))) {
(void)f2405(K_21699, n3_21700, z_21701, i0_21702, N8_21703, x02_21704, dx_21705, SP_21706, Y_21707);
}
if (truthy(({ const bool t40152 = equal(z_21701, Value(1800.0)); !t40152 ? Value(t40152) : ({ const Value t40151 = get(A3_21708, NM(338), SITE(25718)); truthy(t40151) ? t40151 : get(B12_21709, NM(338), SITE(25719)); }); }))) {
{
(void)({ const Value t40153 = c2_21710; invoke(t40153, NM(159), SITE(25720), nullptr, uint32_t(0)); });
bool any2_21719 = false;
double G16_21720 = 9000.0; Value sd_21721 = get(get(K_21699, NM(119), SITE(25721)), NM(106), SITE(25722));
{ double i_21722 = (std::floor(((num(i0_21702) * num(dx_21705)) / G16_21720)) - 1.0);
for (; ({ double t40155 = i_21722; (t40155 <= std::ceil(((num(add(i0_21702, N8_21703)) * num(dx_21705)) / G16_21720))); }); (i_21722 = (i_21722 + 1.0))) {
{
double X_21723 = ((i_21722 + 0.5) * G16_21720);
if ((less(({ const Value t40156[] = {sd_21721, Value(1801.0), Value(i_21722)}; call(G.hash_224, undefined, t40156, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t40157 = get(K_21699, NM(119), SITE(25723)); ({ const Value t40158[] = {Value(X_21723), Value(function(w2415, "", 1, {}, 2))}; invoke(t40157, NM(302), SITE(25724), t40158, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_21724 = (2600.0 + (1800.0 * num(({ const Value t40159[] = {sd_21721, Value(1802.0), Value(i_21722)}; call(G.hash_224, undefined, t40159, uint32_t(3)); })))); Value xa_21725 = ({ const Value t40160 = K_21699; ({ const Value t40161[] = {Value((X_21723 - (w_21724 / 2.0))), z_21701}; invoke(t40160, NM(296), SITE(25725), t40161, uint32_t(2)); }); }); Value xb_21726 = ({ const Value t40162 = K_21699; ({ const Value t40163[] = {Value((X_21723 + (w_21724 / 2.0))), z_21701}; invoke(t40162, NM(296), SITE(25726), t40163, uint32_t(2)); }); });
if ((less(xb_21726, get(get(K_21699, NM(82), SITE(25727)), NM(7), SITE(25728)), 0) || less(xa_21725, get(K_21699, NM(300), SITE(25729)), 1))) {
continue;
}

{ double e_21730 = 0.0;
for (; (e_21730 <= 16.0); (e_21730 = (e_21730 + 1.0))) {
{
Value x_21731 = ({ const Value t40165[] = {xa_21725, xb_21726, Value((e_21730 / 16.0))}; call(G.mix3_221, undefined, t40165, uint32_t(3)); });
(void)({ const Value t40166 = c2_21710; const Value t40167 = element(t40166, (truthy(e_21730) ? TX(102) : TX(103))); ({ const Value t40168[] = {x_21731, Value((({ Value t40169 = f2416(x_21731, Y_21707, x02_21704, SP_21706, N8_21703); Jmax(num(t40169), num(add(get(K_21699, NM(609), SITE(25730)), Value(1.0)))); }) + 1.2))}; call(t40167, t40166, t40168, uint32_t(2)); }); });
}
} }
(void)({ const Value t40170 = c2_21710; ({ const Value t40171[] = {Value((num(xb_21726) - 14.0)), add(get(K_21699, NM(609), SITE(25731)), Value(9.0))}; invoke(t40170, NM(165), SITE(25732), t40171, uint32_t(2)); }); });
(void)({ const Value t40172 = c2_21710; ({ const Value t40173[] = {add(xa_21725, Value(22.0)), add(get(K_21699, NM(609), SITE(25733)), Value(9.0))}; invoke(t40172, NM(165), SITE(25734), t40173, uint32_t(2)); }); });
(void)({ const Value t40174 = c2_21710; invoke(t40174, NM(164), SITE(25735), nullptr, uint32_t(0)); });
(void)(any2_21719 = true);
}
} }
if (any2_21719) {
{
(void)({ const Value t40180 = ({ const Value t40175[] = {({ const Value t40176[] = {get(L3_21713, NM(78), SITE(25736)), ({ const Value t40177 = L3_21713; ({ const Value t40178[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t40177, NM(267), SITE(25737), t40178, uint32_t(1)); }); }), Value(({ double t40179 = (0.3 + (0.12 * num(get(L3_21713, NM(325), SITE(25738))))); (t40179 + (0.62 * num(get(L3_21713, NM(263), SITE(25739))))); }))}; call(mixc16_21712, undefined, t40176, uint32_t(3)); }), Value(0.82)}; call(css12_21711, undefined, t40175, uint32_t(2)); }); set(c2_21710, NM(25), t40180, SITE(25740)); t40180; });
(void)({ const Value t40181 = c2_21710; invoke(t40181, NM(161), SITE(25741), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t40183 = equal(z_21701, Value(260.0)); !t40183 ? Value(t40183) : ({ const Value t40182 = get(A3_21708, NM(1065), SITE(25742)); truthy(t40182) ? t40182 : get(B12_21709, NM(1065), SITE(25743)); }); }))) {
{
double m3_21732 = ({ Value t40184 = get(K_21699, NM(181), SITE(25744)); (num(t40184) / num(add(z_21701, get(K_21699, NM(285), SITE(25745))))); });
(void)({ const Value t40185 = c2_21710; invoke(t40185, NM(159), SITE(25746), nullptr, uint32_t(0)); });
Box* pen__21734 = box(Value(false));

(void)f2419((-0.6), pen__21734, N8_21703, i0_21702, dx_21705, c2_21710, x02_21704, SP_21706, Y_21707, m3_21732, K_21699);
(void)({ const Value t40191 = ({ const Value t40186[] = {({ const Value t40187 = K_21699; ({ const Value t40188[] = {z_21701, ({ const Value t40189 = L3_21713; ({ const Value t40190[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t40189, NM(267), SITE(25747), t40190, uint32_t(1)); }); })}; invoke(t40187, NM(284), SITE(25748), t40188, uint32_t(2)); }); }), Value(0.9)}; call(css12_21711, undefined, t40186, uint32_t(2)); }); set(c2_21710, NM(158), t40191, SITE(25749)); t40191; });
(void)({ const double t40192 = Jmax(1.6, (1.7 * m3_21732)); set(c2_21710, NM(162), Value(t40192), SITE(25750)); t40192; });
(void)({ const Value t40193 = c2_21710; invoke(t40193, NM(163), SITE(25751), nullptr, uint32_t(0)); });
(void)({ const Value t40194 = c2_21710; invoke(t40194, NM(159), SITE(25752), nullptr, uint32_t(0)); });
(void)f2419(0.45, pen__21734, N8_21703, i0_21702, dx_21705, c2_21710, x02_21704, SP_21706, Y_21707, m3_21732, K_21699);
(void)({ const Value t40197 = ({ const Value t40195[] = {({ const Value t40196[] = {get(K_21699, NM(48), SITE(25753)), get(L3_21713, NM(274), SITE(25754)), Value(0.3)}; call(mixc16_21712, undefined, t40196, uint32_t(3)); }), Value(0.7)}; call(css12_21711, undefined, t40195, uint32_t(2)); }); set(c2_21710, NM(158), t40197, SITE(25755)); t40197; });
(void)({ const double t40198 = 0.8; set(c2_21710, NM(162), Value(t40198), SITE(25756)); t40198; });
(void)({ const Value t40199 = c2_21710; invoke(t40199, NM(163), SITE(25757), nullptr, uint32_t(0)); });
(void)({ const Value t40200 = c2_21710; invoke(t40200, NM(159), SITE(25758), nullptr, uint32_t(0)); });
{ double i_21740 = std::floor(((num(i0_21702) * num(dx_21705)) / 48.0));
for (; ({ double t40202 = i_21740; (t40202 < ((num(add(i0_21702, N8_21703)) * num(dx_21705)) / 48.0)); }); (i_21740 = (i_21740 + 1.0))) {
{
double X_21741 = (i_21740 * 48.0);
if (!f2417(X_21741, K_21699)) {
continue;
}
Value x_21742 = ({ const Value t40203 = K_21699; ({ const Value t40204[] = {Value(X_21741), z_21701}; invoke(t40203, NM(296), SITE(25759), t40204, uint32_t(2)); }); }); Value y_21743 = element(Y_21707, ({ const Value t40205[] = {Value(Jround(((num(x_21742) - num(x02_21704)) / num(SP_21706)))), Value(0.0), Value((num(N8_21703) - 1.0))}; call(G.clamp4_220, undefined, t40205, uint32_t(3)); }));
(void)({ const Value t40206 = c2_21710; ({ const Value t40207[] = {x_21742, y_21743}; invoke(t40206, NM(166), SITE(25760), t40207, uint32_t(2)); }); });
(void)({ const Value t40208 = c2_21710; ({ const Value t40209[] = {x_21742, Value((num(y_21743) - (6.4 * m3_21732)))}; invoke(t40208, NM(165), SITE(25761), t40209, uint32_t(2)); }); });
(void)({ const Value t40210 = c2_21710; ({ const Value t40211[] = {Value((num(x_21742) - (1.2 * m3_21732))), Value((num(y_21743) - (5.9 * m3_21732)))}; invoke(t40210, NM(166), SITE(25762), t40211, uint32_t(2)); }); });
(void)({ const Value t40212 = c2_21710; ({ const Value t40213[] = {add(x_21742, Value((1.2 * m3_21732))), Value((num(y_21743) - (5.9 * m3_21732)))}; invoke(t40212, NM(165), SITE(25763), t40213, uint32_t(2)); }); });
}
} }
(void)({ const Value t40216 = ({ const Value t40214[] = {({ const Value t40215[] = {get(K_21699, NM(48), SITE(25764)), get(L3_21713, NM(274), SITE(25765)), Value(0.35)}; call(mixc16_21712, undefined, t40215, uint32_t(3)); }), Value(0.55)}; call(css12_21711, undefined, t40214, uint32_t(2)); }); set(c2_21710, NM(158), t40216, SITE(25766)); t40216; });
(void)({ const double t40217 = 0.8; set(c2_21710, NM(162), Value(t40217), SITE(25767)); t40217; });
(void)({ const Value t40218 = c2_21710; invoke(t40218, NM(163), SITE(25768), nullptr, uint32_t(0)); });
}
}
if (((less(z_21701, Value(900.0), 0) && less(z_21701, Value(90.0), 1)) && less(get(L3_21713, NM(263), SITE(25769)), Value(0.05), 1))) {
(void)f2413(Value(function(w2420, "", 0, {K_21699, n3_21700, z_21701, i0_21702, N8_21703, x02_21704, dx_21705, SP_21706, Y_21707}, 2)), steep2_21714, c2_21710);
}
if (truthy(({ const Value t40225 = ({ const Value t40224 = ({ const Value t40222 = ({ const Value t40221 = ({ const Value t40220 = ({ const bool t40219 = equal(z_21701, Value(68.0)); !t40219 ? Value(t40219) : get(A3_21708, NM(478), SITE(25770)); }); !truthy(t40220) ? t40220 : Value(!truthy(get(A3_21708, NM(99), SITE(25771)))); }); !truthy(t40221) ? t40221 : Value(!truthy(get(A3_21708, NM(417), SITE(25772)))); }); !truthy(t40222) ? t40222 : Value(!truthy(get(A3_21708, NM(421), SITE(25773)))); }); !truthy(t40224) ? t40224 : Value(!truthy(get(({ Value t40223 = get(K_21699, NM(372), SITE(25774)); element(t40223, get(K_21699, NM(375), SITE(25775))); }), NM(421), SITE(25776)))); }); !truthy(t40225) ? t40225 : Value(!truthy(get(K_21699, NM(414), SITE(25777)))); }))) {
(void)f2426(K_21699, Y_21707, i0_21702, N8_21703, x02_21704, dx_21705, SP_21706);
}
return undefined;
}
Value w2411(const Call& c) { (void)c;  return Value(f2411(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// free4 62584
Value f2428(double X_21805, Value busy3_21795) { 
return ({ const Value t40301 = busy3_21795; ({ const Value t40302[] = {Value(function(w2429, "", 2, {Value(X_21805)}, 2)), Value(1.0)}; invoke(t40301, NM(498), SITE(25827), t40302, uint32_t(2)); }); });
}
// shop2 63655
Value f2447(double a2_21921, double w_21922, double u_21923, Value P14_21890, Value K_21889, Value L3_21894, Value r_21891, bool all6_21901) { Globals& G = *now_; 
(void)({ const Value t40732 = P14_21890; ({ const Value t40733[] = {Value(a2_21921), Value(0.7), Value(w_21922), Value(1.7), ({ const Value t40734 = K_21889; ({ const Value t40735[] = {({ const Value t40736 = K_21889; ({ const Value t40737[] = {({ const Value t40738 = L3_21894; ({ const Value t40739[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t40738, NM(267), SITE(26050), t40739, uint32_t(1)); }); }), G.WARM9_1883, Value(({ double t40741 = (less(({ const Value t40740[] = {Value(u_21923)}; call(r_21891, undefined, t40740, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t40741 * num(get(L3_21894, NM(203), SITE(26051)))); }))}; invoke(t40736, NM(234), SITE(26052), t40737, uint32_t(3)); }); })}; invoke(t40734, NM(233), SITE(26053), t40735, uint32_t(1)); }); })}; invoke(t40732, NM(82), SITE(26054), t40733, uint32_t(5)); }); });
if (all6_21901) {
(void)({ const Value t40742 = P14_21890; ({ const Value t40743[] = {listed({listed({listed({Value((a2_21921 + (w_21922 / 2.0))), Value(0.7)}), listed({Value((a2_21921 + (w_21922 / 2.0))), Value(2.4)})})}), ({ const Value t40744 = K_21889; ({ const Value t40745[] = {G.BLACK8_1884, Value(0.35)}; invoke(t40744, NM(233), SITE(26055), t40745, uint32_t(2)); }); }), Value(0.7)}; invoke(t40742, NM(246), SITE(26056), t40743, uint32_t(3)); }); });
}
return undefined;
}
// function 63970
Value w2456(const Call& c) { (void)c;   const Value W8_21987 = c.fn->held_()[0]; const Value i0_21974 = c.fn->held_()[1]; const Value dx_21977 = c.fn->held_()[2]; const Value want_21980 = c.fn->held_()[3];  Value i_21989 = c[0]; 
return Value(less(({ const Value t40773 = W8_21987; ({ const Value t40774[] = {Value((num(add(i0_21974, i_21989)) * num(dx_21977))), want_21980}; invoke(t40773, NM(302), SITE(26073), t40774, uint32_t(2)); }); }), Value(0.5), 1));
}
// stucco 64638
Value f2526(Value P14_22466, double w_22467, double s2_22468, bool big3_22469) { Globals& G = *now_; 
Value q2_22471 = ({ Value t41755 = G.STUCCO_1993; element(t41755, double(i32((num(f2527(1.0, s2_22468)) * 5.0)) | i32(0.0))); }); Value t_22472 = ({ Value t41756 = G.ROOFS3_1994; element(t41756, double(i32((num(f2527(2.0, s2_22468)) * 4.0)) | i32(0.0))); }); bool two7_22473 = (big3_22469 || less(f2527(3.0, s2_22468), Value(0.5), 0)); double H6_22474 = (two7_22473 ? 6.0 : 3.1); double g_22475 = 5.6;
(void)({ const Value t41757 = P14_22466; ({ const Value t41758[] = {Value(0.0), Value((-0.3)), Value((w_22467 - g_22475)), Value((H6_22474 + 0.3)), q2_22471}; invoke(t41757, NM(82), SITE(26658), t41758, uint32_t(5)); }); });
(void)f2528(0.0, H6_22474, (w_22467 - g_22475), 1.5, 2.0, P14_22466, t_22472);
(void)({ const Value t41759 = P14_22466; ({ const Value t41760[] = {Value((w_22467 - g_22475)), Value((-0.3)), Value(g_22475), Value(3.2), q2_22471}; invoke(t41759, NM(82), SITE(26659), t41760, uint32_t(5)); }); });
(void)f2528(((w_22467 - g_22475) - 0.2), 2.9, (g_22475 + 0.2), 1.2, 1.5, P14_22466, t_22472);
(void)({ const Value t41761 = P14_22466; ({ const Value t41762[] = {Value(((w_22467 - g_22475) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t41761, NM(82), SITE(26660), t41762, uint32_t(5)); }); });
(void)({ const Value t41763 = P14_22466; ({ const Value t41764[] = {({ const Value t41765 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t41766[] = {Value(function(w2531, "", 1, {Value(w_22467), Value(g_22475)}, 2))}; invoke(t41765, NM(16), SITE(26661), t41766, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t41763, NM(246), SITE(26662), t41764, uint32_t(3)); }); });
(void)({ const Value t41767 = P14_22466; ({ const Value t41768[] = {Value((w_22467 - 0.4)), Value(2.4), Value(2.0)}; invoke(t41767, NM(257), SITE(26663), t41768, uint32_t(3)); }); });
double n3_22477 = Jmax(1.0, double(i32((((w_22467 - g_22475) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_22488 = 0.0;
for (; (f3_22488 < (two7_22473 ? 2.0 : 1.0)); (f3_22488 = (f3_22488 + 1.0))) {
(void)({ const Value t41770 = P14_22466; ({ const Value t41771[] = {Value((0.9 + (truthy(f3_22488) ? 0.0 : 2.2))), Value((0.9 + (f3_22488 * 2.9))), Value((truthy(f3_22488) ? (n3_22477 + 1.0) : n3_22477)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_22468 * 3.0) + f3_22488)), made(SHAPE(30), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t41770, NM(254), SITE(26664), t41771, uint32_t(10)); }); });
} }
(void)({ const Value t41772 = P14_22466; ({ const Value t41773[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t41774 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t41774, double(i32((num(f2527(5.0, s2_22468)) * 2.0)) | i32(0.0))); })}; invoke(t41772, NM(245), SITE(26665), t41773, uint32_t(2)); }); });
if (less(f2527(6.0, s2_22468), Value(0.4), 0)) {
(void)({ const Value t41775 = P14_22466; ({ const Value t41776[] = {listed({listed({listed({Value(((w_22467 - g_22475) - 1.2)), Value((H6_22474 + 1.4))}), listed({Value(((w_22467 - g_22475) - 1.2)), Value((H6_22474 + 2.0))})})}), get(P14_22466, NM(239), SITE(26666)), Value(1.0)}; invoke(t41775, NM(246), SITE(26667), t41776, uint32_t(3)); }); });
}
return undefined;
}
// r 69247
Value f2573(Value n3_22829, Value sd_22801, Value zr_22798, Box* g_22820) { Globals& G = *now_; 
return ({ const Value t42582[] = {sd_22801, ({ Value t42583 = add(Value(1920.0), n3_22829); add(t42583, Value(Jmod(num(zr_22798), 97.0))); }), g_22820->v}; call(G.hash_224, undefined, t42582, uint32_t(3)); });
}
Value w2573(const Call& c) { (void)c; const Value sd_22801 = c.fn->held_()[0]; const Value zr_22798 = c.fn->held_()[1]; Box* g_22820 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2573(c[0], sd_22801, zr_22798, g_22820)); }
// weaver 70800
Value f2616(Value K_23093, Value P14_23094, Value mat5_23095, double x_23096, double y_23097, double w_23098, double h4_23099, Value s2_23100) { Globals& G = *now_; 
Value l_23101 = Value(array());
{ double i_23102 = 0.0;
for (; (i_23102 <= 14.0); (i_23102 = (i_23102 + 1.0))) {
{
double a2_23103 = (M_PI * (1.0 - (i_23102 / 14.0)));
(void)({ const Value t43132 = l_23101; ({ const Value t43133[] = {listed({Value((x_23096 + ((std::cos(a2_23103) * w_23098) * (0.9 + (0.16 * num(({ const Value t43134[] = {s2_23100, Value(i_23102)}; call(G.hash_224, undefined, t43134, uint32_t(2)); }))))))), Value((y_23097 + ((std::sin(a2_23103) * h4_23099) * (0.88 + (0.2 * num(({ const Value t43135[] = {s2_23100, Value(i_23102), Value(2.0)}; call(G.hash_224, undefined, t43135, uint32_t(3)); })))))))})}; invoke(t43132, NM(2), SITE(27512), t43133, uint32_t(1)); }); });
}
} }
{ double i_23104 = 7.0;
for (; (i_23104 >= 0.0); (i_23104 = (i_23104 - 1.0))) {
(void)({ const Value t43137 = l_23101; ({ const Value t43138[] = {listed({Value(((x_23096 - (w_23098 * 0.9)) + (((1.8 * w_23098) * i_23104) / 7.0))), Value((y_23097 - ((truthy(double(i32(i_23104) & i32(1.0))) ? 0.3 : 0.06) * h4_23099)))})}; invoke(t43137, NM(2), SITE(27513), t43138, uint32_t(1)); }); });
} }
(void)({ const Value t43139 = P14_23094; ({ const Value t43140[] = {l_23101, ({ const Value t43141[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_23095, undefined, t43141, uint32_t(1)); })}; invoke(t43139, NM(245), SITE(27514), t43140, uint32_t(2)); }); });
if (less(get(P14_23094, NM(235), SITE(27515)), Value(4.0), 1)) {
{
(void)({ const Value t43142 = P14_23094; ({ const Value t43143[] = {({ const Value t43144 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t43145[] = {Value(function(w2617, "", 1, {Value(x_23096), Value(w_23098), Value(y_23097), Value(h4_23099)}, 2))}; invoke(t43144, NM(16), SITE(27516), t43145, uint32_t(1)); }); }), ({ const Value t43146 = K_23093; ({ const Value t43147[] = {G.BLACK9_2148, Value(0.2)}; invoke(t43146, NM(233), SITE(27517), t43147, uint32_t(2)); }); }), Value(0.8)}; invoke(t43142, NM(246), SITE(27518), t43143, uint32_t(3)); }); });
{ double e_23106 = 0.0;
for (; (e_23106 < 5.0); (e_23106 = (e_23106 + 1.0))) {
(void)({ const Value t43149 = P14_23094; ({ const Value t43150[] = {Value(((x_23096 - (w_23098 * 0.66)) + ((e_23106 * w_23098) * 0.33))), Value((y_23097 - (0.06 * h4_23099))), Value(0.07), ({ const Value t43151 = K_23093; ({ const Value t43152[] = {G.BLACK9_2148, Value(0.6)}; invoke(t43151, NM(233), SITE(27519), t43152, uint32_t(2)); }); })}; invoke(t43149, NM(231), SITE(27520), t43150, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K_23093, NM(171), SITE(27521)), NM(263), SITE(27522)), Value(0.3), 1)) {
{ double j_23107 = 0.0;
for (; (j_23107 < 5.0); (j_23107 = (j_23107 + 1.0))) {
{
double t_23108 = ({ double t43156 = ({ Value t43155 = get(K_23093, NM(123), SITE(27523)); (num(t43155) * (0.5 + (0.2 * num(({ const Value t43154[] = {s2_23100, Value(j_23107), Value(7.0)}; call(G.hash_224, undefined, t43154, uint32_t(3)); }))))); }); (t43156 + (j_23107 * 3.0)); });
(void)({ Value t43160 = get(K_23093, NM(128), SITE(27525)); ({ const Value t43159 = ({ const Value t43157 = K_23093; ({ const Value t43158[] = {G.BLACK9_2148, Value(0.7)}; invoke(t43157, NM(233), SITE(27524), t43158, uint32_t(2)); }); }); set(t43160, NM(25), t43159, SITE(27526)); t43159; }); });
(void)({ const Value t43161 = get(K_23093, NM(128), SITE(27527)); invoke(t43161, NM(159), SITE(27528), nullptr, uint32_t(0)); });
(void)({ const Value t43162 = get(K_23093, NM(128), SITE(27529)); ({ const Value t43163[] = {({ const Value t43164 = P14_23094; ({ const Value t43165[] = {Value((x_23096 + (std::cos(t_23108) * ((w_23098 + 0.8) + (j_23107 * 0.3)))))}; invoke(t43164, NM(83), SITE(27530), t43165, uint32_t(1)); }); }), ({ const Value t43166 = P14_23094; ({ const Value t43167[] = {Value(((y_23097 + (0.4 * h4_23099)) + ((std::sin((t_23108 * 1.7)) * h4_23099) * 0.8)))}; invoke(t43166, NM(241), SITE(27531), t43167, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P14_23094, NM(235), SITE(27532)))))), Value(0.0), Value(G.TAU37_2145)}; invoke(t43162, NM(175), SITE(27533), t43163, uint32_t(5)); }); });
(void)({ const Value t43168 = get(K_23093, NM(128), SITE(27534)); invoke(t43168, NM(161), SITE(27535), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 72674
Value w2688(const Call& c) { (void)c;   const Value w_23631 = c.fn->held_()[0];  Value a2_23659 = c[0]; 
return listed({listed({Value((num(a2_23659) * num(w_23631))), Value(0.1)}), listed({Value((num(a2_23659) * num(w_23631))), Value(3.05)})});
}
// at14 73123
Value f2706(double a2_23761, double v_23762, Value l1_23746, Value r12_23747, Value l2_23748, Value r22_23749, Value ya_23750, Value yb_23751, Value yc_23752, Value yd_23753) { Globals& G = *now_; 
return listed({({ const Value t44489[] = {({ const Value t44490[] = {l1_23746, r12_23747, Value(a2_23761)}; call(G.mix3_221, undefined, t44490, uint32_t(3)); }), ({ const Value t44491[] = {l2_23748, r22_23749, Value(a2_23761)}; call(G.mix3_221, undefined, t44491, uint32_t(3)); }), Value(v_23762)}; call(G.mix3_221, undefined, t44489, uint32_t(3)); }), ({ const Value t44492[] = {({ const Value t44493[] = {ya_23750, yb_23751, Value(a2_23761)}; call(G.mix3_221, undefined, t44493, uint32_t(3)); }), ({ const Value t44494[] = {yc_23752, yd_23753, Value(a2_23761)}; call(G.mix3_221, undefined, t44494, uint32_t(3)); }), Value(v_23762)}; call(G.mix3_221, undefined, t44492, uint32_t(3)); })});
}
// terraces 73283
Value f2721(Value K_23857, Value n3_23858, Value z_23859, Value i0_23860, Value N8_23861, Value x02_23862, Value dx_23863, Value SP_23864, Value Y_23865) { Globals& G = *now_; 
const Value t44663 = K_23857; needObject(t44663); Value c2_23866 = get(t44663, NM(128), SITE(28484)); Value L3_23867 = get(t44663, NM(171), SITE(28485)); Value css12_23868 = get(t44663, NM(233), SITE(28486)); Value mixc16_23869 = get(t44663, NM(234), SITE(28487)); Value world_23870 = get(t44663, NM(119), SITE(28488)); Value land_23871 = get(t44663, NM(78), SITE(28489)); Value PY_23872 = get(t44663, NM(297), SITE(28490)); Value tone3_23873 = get(t44663, NM(284), SITE(28491)); Value z2_23874 = ({ Value t44664 = G.ROWS4_2232; element(t44664, add(n3_23858, Value(1.0))); }); double dx2_23875 = ({ double t44665 = (num(get(K_23857, NM(1466), SITE(28492))) * num(z2_23874)); (t44665 / num(get(K_23857, NM(181), SITE(28493)))); }); bool tea2_23876 = less(({ Value t44670 = ({ const Value t44667 = get(({ Value t44666 = get(K_23857, NM(372), SITE(28494)); element(t44666, get(K_23857, NM(373), SITE(28495))); }), NM(1552), SITE(28496)); truthy(t44667) ? t44667 : Value(0.0); }); add(t44670, ({ const Value t44669 = get(({ Value t44668 = get(K_23857, NM(372), SITE(28497)); element(t44668, get(K_23857, NM(375), SITE(28498))); }), NM(1552), SITE(28499)); truthy(t44669) ? t44669 : Value(0.0); })); }), Value(0.0), 1); double h0_23877 = (num(element(G.RISE_2272, z_23859)) * (tea2_23876 ? 0.62 : 1.0)); Value sd_23878 = get(world_23870, NM(106), SITE(28500)); Value d0_23879 = ({ const Value t44671[] = {K_23857}; call(G.dayOf_2236, undefined, t44671, uint32_t(1)); }); Value G16_23880 = construct(global(NM(396), SITE(28501)), nullptr, uint32_t(0));
Value H1_23882 = Value(array()); Value H22_23883 = Value(array()); Value ok2_23884 = Value(array());
bool here3_23885 = false;
{ double i_23894 = 0.0;
for (; less(Value(i_23894), N8_23861, 0); (i_23894 = (i_23894 + 1.0))) {
{
double X_23895 = (num(add(i0_23860, Value(i_23894))) * num(dx_23863)); Value x_23896 = add(x02_23862, Value((i_23894 * num(SP_23864)))); Value X2_23897 = ({ Value t44677 = get(K_23857, NM(77), SITE(28502)); add(t44677, Value(({ double t44676 = ({ double t44675 = (num(x_23896) - num(({ const Value t44673 = K_23857; ({ const Value t44674[] = {get(K_23857, NM(77), SITE(28503)), z2_23874}; invoke(t44673, NM(296), SITE(28504), t44674, uint32_t(2)); }); }))); (t44675 * num(add(z2_23874, get(K_23857, NM(285), SITE(28505))))); }); (t44676 / num(get(K_23857, NM(181), SITE(28506)))); }))); });
(void)({ double t44682 = i_23894; ({ const Value t44681 = ({ Value t44680 = get(element(get(land_23871, NM(608), SITE(28507)), n3_23858), NM(182), SITE(28508)); element(t44680, ({ const Value t44678 = land_23871; ({ const Value t44679[] = {n3_23858, get(K_23857, NM(181), SITE(28509)), add(i0_23860, Value(i_23894))}; invoke(t44678, NM(1378), SITE(28510), t44679, uint32_t(3)); }); })); }); put(H1_23882, Value(t44682), t44681); t44681; }); });
(void)({ double t44686 = i_23894; ({ const Value t44685 = ({ const Value t44683 = land_23871; ({ const Value t44684[] = {add(n3_23858, Value(1.0)), get(K_23857, NM(181), SITE(28511)), Value((num(X2_23897) / dx2_23875))}; invoke(t44683, NM(1375), SITE(28512), t44684, uint32_t(3)); }); }); put(H22_23883, Value(t44686), t44685); t44685; }); });
if ((!truthy(i_23894) || (Jmod(num(add(i0_23860, Value(i_23894))), 6.0) == 0.0))) {
(void)(here3_23885 = less(({ const Value t44687 = world_23870; ({ const Value t44688[] = {Value(((std::floor((num(add(i0_23860, Value(i_23894))) / 6.0)) * 6.0) * num(dx_23863))), Value(function(w2724, "", 1, {}, 2))}; invoke(t44687, NM(302), SITE(28513), t44688, uint32_t(2)); }); }), Value(0.6), 1));
}
(void)({ double t44693 = i_23894; ({ const Value t44692 = ((here3_23885 && ({ Value t44691 = element(H1_23882, i_23894); less(t44691, add(element(H22_23883, i_23894), Value(1.0)), 1); })) ? add(({ const Value t44689[] = {sd_23878, Value(1950.0), Value(({ double t44690 = (X_23895 / num(add(Value(700.0), z_23859))); (t44690 + (num(n3_23858) * 1.7)); }))}; call(G.noise_225, undefined, t44689, uint32_t(3)); }), Value((tea2_23876 ? 0.62 : 0.34))) : Value((-1.0))); put(ok2_23884, Value(t44693), t44692); t44692; }); });
}
} }
double top2_23886 = (-1000000000.0); double low9_23887 = 1000000000.0;
{ double i_23899 = 0.0;
for (; less(Value(i_23899), N8_23861, 0); (i_23899 = (i_23899 + 1.0))) {
if (less(element(ok2_23884, i_23899), Value(0.0), 1)) {
{
(void)(top2_23886 = ({ double t44695 = top2_23886; Jmax(t44695, num(element(H1_23882, i_23899))); }));
(void)(low9_23887 = ({ double t44696 = low9_23887; Jmin(t44696, num(element(H22_23883, i_23899))); }));
}
}
} }
if (({ double t44697 = top2_23886; (t44697 < low9_23887); })) {
return undefined;
}
double j0_23888 = std::ceil((low9_23887 / h0_23877)); double j1_23889 = Jmin(std::floor((top2_23886 / h0_23877)), (j0_23888 + 90.0));
{ Box* j_23903 = box(Value(j0_23888));
for (bool t44698 = false;; t44698 = true) { if (t44698) { j_23903 = box(j_23903->v); (j_23903->v = Value((num(j_23903->v) + 1.0)));
 } if (!less(j_23903->v, Value(j1_23889), 2)) break;
{
Box* run9_23904 = box(Value(array())); double gap3_23905 = 0.0; Value full_23906 = Value(1.0); double was_23907 = 0.0;
double thin2_23908 = (truthy(Jmod(num(j_23903->v), 3.0)) ? (2.0 + (2.6 * num(({ const Value t44699[] = {sd_23878, Value(1957.0), j_23903->v}; call(G.hash_224, undefined, t44699, uint32_t(3)); })))) : (1.5 + (0.8 * num(({ const Value t44700[] = {sd_23878, Value(1957.0), j_23903->v}; call(G.hash_224, undefined, t44700, uint32_t(3)); })))));
{ double i_23913 = 0.0;
for (; less(Value(i_23913), N8_23861, 0); (i_23913 = (i_23913 + 1.0))) {
{
if (((less(element(ok2_23884, i_23913), Value(0.0), 0) || ({ double t44702 = (num(add(j_23903->v, Value(1.0))) * h0_23877); less(Value(t44702), element(H22_23883, i_23913), 0); })) || ({ double t44703 = ((num(j_23903->v) - 1.0) * h0_23877); less(Value(t44703), element(H1_23882, i_23913), 1); }))) {
{
if (truthy(lengthOf(run9_23904->v, SITE(28514)))) {
(void)f2726(run9_23904, i0_23860, dx_23863, sd_23878, j_23903, z_23859, d0_23879, tea2_23876, world_23870, G16_23880);
}
continue;
}
}
double wob_23914 = (0.8 * num(({ const Value t44704[] = {sd_23878, Value(1951.0), Value(({ double t44705 = ((num(add(i0_23860, Value(i_23913))) * num(SP_23864)) / 70.0); (t44705 + (num(j_23903->v) * 0.35)); }))}; call(G.noise_225, undefined, t44704, uint32_t(3)); }))); double v_23915 = (({ Value t44710 = element(ok2_23884, i_23913); less(t44710, Value(({ double t44709 = (0.3 * num(({ const Value t44706[] = {sd_23878, Value(1955.0), j_23903->v}; call(G.hash_224, undefined, t44706, uint32_t(3)); }))); (t44709 + (0.1 * num(({ const Value t44707[] = {sd_23878, Value(1956.0), ({ double t44708 = (num(add(i0_23860, Value(i_23913))) / 9.0); add(Value(t44708), j_23903->v); })}; call(G.noise_225, undefined, t44707, uint32_t(3)); })))); })), 1); }) ? (num(add(j_23903->v, Value((wob_23914 * 0.55)))) * h0_23877) : NAN);
if (!(less(Value(v_23915), element(H22_23883, i_23913), 1) && less(Value(v_23915), element(H1_23882, i_23913), 0))) {
{
(void)f2726(run9_23904, i0_23860, dx_23863, sd_23878, j_23903, z_23859, d0_23879, tea2_23876, world_23870, G16_23880);
continue;
}
}
double u_23916 = ({ double t44712 = (v_23915 - num(element(H22_23883, i_23913))); (t44712 / ({ Value t44711 = element(H1_23882, i_23913); (num(t44711) - num(element(H22_23883, i_23913))); })); }); Value y2_23917 = ({ const Value t44713[] = {element(H22_23883, i_23913), z2_23874}; call(PY_23872, undefined, t44713, uint32_t(2)); });
if (less(y2_23917, add(element(Y_23865, i_23913), Value(2.0)), 0)) {
{
(void)f2726(run9_23904, i0_23860, dx_23863, sd_23878, j_23903, z_23859, d0_23879, tea2_23876, world_23870, G16_23880);
continue;
}
}
(void)(gap3_23905 = ({ double t44715 = ((num(y2_23917) - num(element(Y_23865, i_23913))) * h0_23877); (t44715 / ({ Value t44714 = element(H1_23882, i_23913); (num(t44714) - num(element(H22_23883, i_23913))); })); }));
if ((gap3_23905 < thin2_23908)) {
{
(void)f2726(run9_23904, i0_23860, dx_23863, sd_23878, j_23903, z_23859, d0_23879, tea2_23876, world_23870, G16_23880);
continue;
}
}
(void)(gap3_23905 = Jmin(gap3_23905, 11.0));
(void)(full_23906 = ({ const Value t44716[] = {Value(({ double t44718 = ((gap3_23905 - thin2_23908) / 1.4); double t44719 = ((v_23915 - num(element(H22_23883, i_23913))) / (0.3 * h0_23877)); double t44720 = (((num(y2_23917) - num(element(Y_23865, i_23913))) - 2.0) / 2.0); Jmin(Jmin(Jmin(t44718, t44719), t44720), (({ Value t44717 = element(H1_23882, i_23913); (num(t44717) - num(element(H22_23883, i_23913))); }) - 1.0)); }))}; call(G.clamp4_220, undefined, t44716, uint32_t(1)); }));
{
double cell3_23918 = std::floor(({ double t44721 = (num(add(i0_23860, Value(i_23913))) * num(dx_23863)); (t44721 / ((num(z_23859) * 0.8) + 90.0)); }));
if (truthy(({ const Value t44722 = lengthOf(run9_23904->v, SITE(28515)); !truthy(t44722) ? t44722 : Value(!(cell3_23918 == was_23907)); }))) {
{
(void)({ const Value t44723 = run9_23904->v; ({ const Value t44724[] = {listed({add(x02_23862, Value((i_23913 * num(SP_23864)))), ({ const Value t44725[] = {y2_23917, element(Y_23865, i_23913), Value(u_23916)}; call(G.mix3_221, undefined, t44725, uint32_t(3)); }), Value(i_23913), Value(gap3_23905), full_23906})}; invoke(t44723, NM(2), SITE(28516), t44724, uint32_t(1)); }); });
(void)f2726(run9_23904, i0_23860, dx_23863, sd_23878, j_23903, z_23859, d0_23879, tea2_23876, world_23870, G16_23880);
}
}
(void)(was_23907 = cell3_23918);
}
(void)({ const Value t44726 = run9_23904->v; ({ const Value t44727[] = {listed({add(x02_23862, Value((i_23913 * num(SP_23864)))), ({ const Value t44728[] = {y2_23917, element(Y_23865, i_23913), Value(u_23916)}; call(G.mix3_221, undefined, t44728, uint32_t(3)); }), Value(i_23913), Value(gap3_23905), full_23906})}; invoke(t44726, NM(2), SITE(28517), t44727, uint32_t(1)); }); });
if (({ Value t44730 = ({ const Value t44729[] = {sd_23878, Value(1954.0), add(i0_23860, Value(i_23913)), j_23903->v}; call(G.hash_224, undefined, t44729, uint32_t(4)); }); less(t44730, Value((num(SP_23864) * 0.0022)), 0); })) {
(void)f2726(run9_23904, i0_23860, dx_23863, sd_23878, j_23903, z_23859, d0_23879, tea2_23876, world_23870, G16_23880);
}
}
} }
(void)f2726(run9_23904, i0_23860, dx_23863, sd_23878, j_23903, z_23859, d0_23879, tea2_23876, world_23870, G16_23880);
}
} }

for (Walk t44731(G16_23880); t44731.next();) { const Value t44732 = listOf(t44731.now()); Value k_23926 = element(t44732, 0.0); Value l_23927 = element(t44732, 1.0);
{
(void)f2727(l_23927, 0.0, 0.5, c2_23866);
bool bushy_23928 = (equal(k_23926, TX(1985)) || equal(k_23926, TX(1164)));
(void)({ const Value t44738 = ({ const Value t44733[] = {({ const Value t44734[] = {z_23859, ({ const Value t44735[] = {({ const Value t44736 = L3_23867; ({ const Value t44737[] = {(bushy_23928 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(92.0), Value(88.0), Value(58.0)}))}; invoke(t44736, NM(267), SITE(28518), t44737, uint32_t(1)); }); }), get(L3_23867, NM(78), SITE(28519)), Value(0.25)}; call(mixc16_23869, undefined, t44735, uint32_t(3)); })}; call(tone3_23873, undefined, t44734, uint32_t(2)); }), Value(0.85)}; call(css12_23868, undefined, t44733, uint32_t(2)); }); set(c2_23866, NM(25), t44738, SITE(28520)); t44738; });
(void)({ const Value t44739 = c2_23866; invoke(t44739, NM(161), SITE(28521), nullptr, uint32_t(0)); });
(void)f2727(l_23927, (bushy_23928 ? 0.62 : 0.42), (bushy_23928 ? (-0.12) : 0.06), c2_23866);
(void)({ const Value t44745 = ((equal(k_23926, TX(57)) || equal(k_23926, TX(36))) ? ({ const Value t44740[] = {K_23857}; call(G.sheen_2267, undefined, t44740, uint32_t(1)); }) : ({ const Value t44741[] = {({ const Value t44742[] = {z_23859, ({ const Value t44743 = L3_23867; ({ const Value t44744[] = {(equal(k_23926, TX(1985)) ? listed({Value(107.0), Value(129.0), Value(76.0)}) : (equal(k_23926, TX(1164)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_23926, TX(43)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_23926, TX(1983)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t44743, NM(267), SITE(28522), t44744, uint32_t(1)); }); })}; call(tone3_23873, undefined, t44742, uint32_t(2)); })}; call(css12_23868, undefined, t44741, uint32_t(1)); })); set(c2_23866, NM(25), t44745, SITE(28523)); t44745; });
(void)({ const Value t44746 = c2_23866; invoke(t44746, NM(161), SITE(28524), nullptr, uint32_t(0)); });
if (equal(k_23926, TX(36))) {
{
(void)({ const Value t44751 = ({ const Value t44747[] = {({ const Value t44748[] = {z_23859, ({ const Value t44749 = L3_23867; ({ const Value t44750[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t44749, NM(267), SITE(28525), t44750, uint32_t(1)); }); })}; call(tone3_23873, undefined, t44748, uint32_t(2)); }), Value(0.4)}; call(css12_23868, undefined, t44747, uint32_t(2)); }); set(c2_23866, NM(25), t44751, SITE(28526)); t44751; });
(void)({ const Value t44752 = c2_23866; invoke(t44752, NM(161), SITE(28527), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t44753 = c2_23866; invoke(t44753, NM(159), SITE(28528), nullptr, uint32_t(0)); });
for (Walk t44754(({ const Value t44755 = G16_23880; invoke(t44755, NM(1294), SITE(28529), nullptr, uint32_t(0)); })); t44754.next();) { Value l_23929 = t44754.now();
for (Walk t44756(l_23929); t44756.next();) { Value q2_23930 = t44756.now();
(void)({ const Value t44757 = q2_23930; ({ const Value t44758[] = {Value(function(w2729, "", 2, {c2_23866}, 2))}; invoke(t44757, NM(21), SITE(28530), t44758, uint32_t(1)); }); });
}
}
(void)({ const Value t44763 = ({ const Value t44759[] = {({ const Value t44760[] = {get(K_23857, NM(48), SITE(28531)), get(L3_23867, NM(274), SITE(28532)), Value((num(({ const Value t44761 = K_23857; ({ const Value t44762[] = {z_23859}; invoke(t44761, NM(292), SITE(28533), t44762, uint32_t(1)); }); })) * 0.8))}; call(mixc16_23869, undefined, t44760, uint32_t(3)); }), Value(0.3)}; call(css12_23868, undefined, t44759, uint32_t(2)); }); set(c2_23866, NM(158), t44763, SITE(28534)); t44763; });
(void)({ const double t44764 = 0.7; set(c2_23866, NM(162), Value(t44764), SITE(28535)); t44764; });
(void)({ const Value t44765 = c2_23866; invoke(t44765, NM(163), SITE(28536), nullptr, uint32_t(0)); });
return undefined;
}
// strip5 73350
Value f2727(Value l_23919, double a2_23920, double b_23921, Value c2_23866) { 
(void)({ const Value t44789 = c2_23866; invoke(t44789, NM(159), SITE(28546), nullptr, uint32_t(0)); });
for (Walk t44790(l_23919); t44790.next();) { Value q2_23922 = t44790.now();
{
(void)({ const Value t44791 = q2_23922; ({ const Value t44792[] = {Value(function(w2728, "", 2, {c2_23866, q2_23922, Value(a2_23920)}, 2))}; invoke(t44791, NM(21), SITE(28547), t44792, uint32_t(1)); }); });
{ double i_23925 = (num(lengthOf(q2_23922, SITE(28548))) - 1.0);
for (; (i_23925 >= 0.0); (i_23925 = (i_23925 - 1.0))) {
(void)({ const Value t44794 = c2_23866; ({ const Value t44795[] = {element(element(q2_23922, i_23925), 0.0), ({ Value t44799 = element(element(q2_23922, i_23925), 1.0); add(t44799, Value(({ double t44798 = Jmin(num(element(element(q2_23922, i_23925), 3.0)), 11.0); (t44798 * (truthy(({ const double t44797 = i_23925; !truthy(t44797) ? Value(t44797) : Value(({ double t44796 = i_23925; (t44796 < (num(lengthOf(q2_23922, SITE(28549))) - 1.0)); })); })) ? b_23921 : 0.0)); }))); })}; invoke(t44794, NM(165), SITE(28550), t44795, uint32_t(2)); }); });
} }
(void)({ const Value t44800 = c2_23866; invoke(t44800, NM(164), SITE(28551), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 73389
Value w2731(const Call& c) { (void)c;     Value q2_23962 = c[0]; 
return element(q2_23962, 1.0);
}
// ranks 75564
Value f2791(Value K_24503, Value z_24504, Value i0_24505, Value N8_24506, Value x02_24507, Value dx_24508, Value SP_24509, Value Y_24510) { Globals& G = *now_; 
const Value t46086 = K_24503; needObject(t46086); Value c2_24511 = get(t46086, NM(128), SITE(29311)); Value L3_24512 = get(t46086, NM(171), SITE(29312)); Value css12_24513 = get(t46086, NM(233), SITE(29313)); Value mixc16_24514 = get(t46086, NM(234), SITE(29314)); Value tone3_24515 = get(t46086, NM(284), SITE(29315)); Value world_24516 = get(t46086, NM(119), SITE(29316)); Value PX_24517 = get(t46086, NM(296), SITE(29317)); Value PY_24518 = get(t46086, NM(297), SITE(29318)); Value sd_24519 = get(world_24516, NM(106), SITE(29319)); Value sets2_24520 = element(made(SHAPE(445), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_24504);

for (Walk t46087(sets2_24520); t46087.next();) { Value zz_24531 = t46087.now();
{
double m3_24532 = ({ Value t46088 = get(K_24503, NM(181), SITE(29320)); (num(t46088) / num(add(zz_24531, get(K_24503, NM(285), SITE(29321))))); }); double G16_24533 = 6.6; double a2_24534 = (std::floor((num(({ Value t46091 = get(K_24503, NM(77), SITE(29322)); add(t46091, Value((({ Value t46090 = get(get(K_24503, NM(82), SITE(29323)), NM(7), SITE(29324)); (num(t46090) - num(({ const Value t46089[] = {get(K_24503, NM(77), SITE(29325)), zz_24531}; call(PX_24517, undefined, t46089, uint32_t(2)); }))); }) / m3_24532))); })) / G16_24533)) - 1.0); double b_24535 = (std::ceil((num(({ Value t46094 = get(K_24503, NM(77), SITE(29326)); add(t46094, Value((({ Value t46093 = get(K_24503, NM(300), SITE(29327)); (num(t46093) - num(({ const Value t46092[] = {get(K_24503, NM(77), SITE(29328)), zz_24531}; call(PX_24517, undefined, t46092, uint32_t(2)); }))); }) / m3_24532))); })) / G16_24533)) + 1.0); Value crowns2_24536 = Value(array()); Value palms2_24537 = Value(array()); Value bark2_24538 = Value(array()); Value cups2_24539 = Value(array());
{ double i_24544 = a2_24534;
for (; (i_24544 <= b_24535); (i_24544 = (i_24544 + 1.0))) {
{
double X_24545 = ({ double t46096 = (i_24544 * G16_24533); (t46096 + Jmod((num(zz_24531) * 1.7), G16_24533)); });
if (!truthy(f2794(X_24545, world_24516, sd_24519, K_24503, z_24504))) {
continue;
}
Value x_24546 = ({ const Value t46097[] = {Value(X_24545), zz_24531}; call(PX_24517, undefined, t46097, uint32_t(2)); }); Value y_24547 = (equal(zz_24531, z_24504) ? f2792(X_24545, dx_24508, i0_24505, N8_24506, Y_24510) : ({ Value t46105 = f2792(X_24545, dx_24508, i0_24505, N8_24506, Y_24510); add(t46105, Value(({ Value t46104 = ({ const Value t46098[] = {({ const Value t46099 = get(K_24503, NM(119), SITE(29329)); ({ const Value t46100[] = {Value(X_24545)}; invoke(t46099, NM(40), SITE(29330), t46100, uint32_t(1)); }); }), zz_24531}; call(PY_24518, undefined, t46098, uint32_t(2)); }); (num(t46104) - num(({ const Value t46101[] = {({ const Value t46102 = get(K_24503, NM(119), SITE(29331)); ({ const Value t46103[] = {Value(X_24545)}; invoke(t46102, NM(40), SITE(29332), t46103, uint32_t(1)); }); }), z_24504}; call(PY_24518, undefined, t46101, uint32_t(2)); }))); }))); })); double k_24548 = f2793(X_24545, sd_24519); double t_24549 = (0.92 + (0.16 * num(({ const Value t46106[] = {sd_24519, Value(2322.0), Value(i_24544), Value(double(i32(num(zz_24531)) | i32(0.0)))}; call(G.hash_224, undefined, t46106, uint32_t(4)); }))));
(void)({ const Value t46107 = ((k_24548 == 1.0) ? crowns2_24536 : palms2_24537); ({ const Value t46108[] = {listed({x_24546, y_24547, Value(t_24549), Value(i_24544)})}; invoke(t46107, NM(2), SITE(29333), t46108, uint32_t(1)); }); });
if ((k_24548 == 1.0)) {
{
(void)({ const Value t46109 = bark2_24538; ({ const Value t46110[] = {listed({x_24546, y_24547, Value(t_24549)})}; invoke(t46109, NM(2), SITE(29334), t46110, uint32_t(1)); }); });
if (less(({ const Value t46111[] = {sd_24519, Value(2323.0), Value(i_24544)}; call(G.hash_224, undefined, t46111, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t46112 = cups2_24539; ({ const Value t46113[] = {listed({x_24546, y_24547})}; invoke(t46112, NM(2), SITE(29335), t46113, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_24540 = ({ double t46114 = (equal(z_24504, Value(150.0)) ? 0.5 : (equal(z_24504, Value(95.0)) ? 0.3 : 0.12)); (t46114 + (0.3 * (1.0 - num(get(L3_24512, NM(263), SITE(29336)))))); }); Value leaf4_24541 = ({ const Value t46115[] = {({ const Value t46116[] = {({ const Value t46117[] = {z_24504, ({ const Value t46118 = L3_24512; ({ const Value t46119[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t46118, NM(267), SITE(29337), t46119, uint32_t(1)); }); })}; call(tone3_24515, undefined, t46117, uint32_t(2)); }), get(L3_24512, NM(78), SITE(29338)), Value(deep4_24540)}; call(mixc16_24514, undefined, t46116, uint32_t(3)); })}; call(css12_24513, undefined, t46115, uint32_t(1)); }); Value stem2_24542 = ({ const Value t46120[] = {({ const Value t46121[] = {({ const Value t46122[] = {z_24504, ({ const Value t46123 = L3_24512; ({ const Value t46124[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t46123, NM(267), SITE(29339), t46124, uint32_t(1)); }); })}; call(tone3_24515, undefined, t46122, uint32_t(2)); }), get(L3_24512, NM(78), SITE(29340)), Value(deep4_24540)}; call(mixc16_24514, undefined, t46121, uint32_t(3)); })}; call(css12_24513, undefined, t46120, uint32_t(1)); }); Value frondy_24543 = ({ const Value t46125[] = {({ const Value t46126[] = {({ const Value t46127[] = {z_24504, ({ const Value t46128 = L3_24512; ({ const Value t46129[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t46128, NM(267), SITE(29341), t46129, uint32_t(1)); }); })}; call(tone3_24515, undefined, t46127, uint32_t(2)); }), get(L3_24512, NM(78), SITE(29342)), Value(deep4_24540)}; call(mixc16_24514, undefined, t46126, uint32_t(3)); })}; call(css12_24513, undefined, t46125, uint32_t(1)); });
if (truthy(lengthOf(crowns2_24536, SITE(29343)))) {
{
(void)({ const Value t46130 = c2_24511; invoke(t46130, NM(159), SITE(29344), nullptr, uint32_t(0)); });
for (Walk t46131(bark2_24538); t46131.next();) { const Value t46132 = listOf(t46131.now()); Value x_24550 = element(t46132, 0.0); Value y_24551 = element(t46132, 1.0); Value t_24552 = element(t46132, 2.0);
{
(void)({ const Value t46133 = c2_24511; ({ const Value t46134[] = {Value((num(x_24550) - (0.17 * m3_24532))), add(y_24551, Value(1.0))}; invoke(t46133, NM(166), SITE(29345), t46134, uint32_t(2)); }); });
(void)({ const Value t46135 = c2_24511; ({ const Value t46136[] = {Value((num(x_24550) - (0.1 * m3_24532))), Value((num(y_24551) - ((9.0 * m3_24532) * num(t_24552))))}; invoke(t46135, NM(165), SITE(29346), t46136, uint32_t(2)); }); });
(void)({ const Value t46137 = c2_24511; ({ const Value t46138[] = {add(x_24550, Value((0.1 * m3_24532))), Value((num(y_24551) - ((9.0 * m3_24532) * num(t_24552))))}; invoke(t46137, NM(165), SITE(29347), t46138, uint32_t(2)); }); });
(void)({ const Value t46139 = c2_24511; ({ const Value t46140[] = {add(x_24550, Value((0.19 * m3_24532))), add(y_24551, Value(1.0))}; invoke(t46139, NM(165), SITE(29348), t46140, uint32_t(2)); }); });
(void)({ const Value t46141 = c2_24511; ({ const Value t46142[] = {x_24550, Value((num(y_24551) - (6.4 * m3_24532)))}; invoke(t46141, NM(166), SITE(29349), t46142, uint32_t(2)); }); });
(void)({ const Value t46143 = c2_24511; ({ const Value t46144[] = {Value((num(x_24550) - (1.7 * m3_24532))), Value((num(y_24551) - (9.6 * m3_24532)))}; invoke(t46143, NM(165), SITE(29350), t46144, uint32_t(2)); }); });
(void)({ const Value t46145 = c2_24511; ({ const Value t46146[] = {Value((num(x_24550) - (1.5 * m3_24532))), Value((num(y_24551) - (9.7 * m3_24532)))}; invoke(t46145, NM(165), SITE(29351), t46146, uint32_t(2)); }); });
(void)({ const Value t46147 = c2_24511; ({ const Value t46148[] = {add(x_24550, Value((0.1 * m3_24532))), Value((num(y_24551) - (6.8 * m3_24532)))}; invoke(t46147, NM(165), SITE(29352), t46148, uint32_t(2)); }); });
(void)({ const Value t46149 = c2_24511; ({ const Value t46150[] = {x_24550, Value((num(y_24551) - (6.9 * m3_24532)))}; invoke(t46149, NM(166), SITE(29353), t46150, uint32_t(2)); }); });
(void)({ const Value t46151 = c2_24511; ({ const Value t46152[] = {add(x_24550, Value((1.6 * m3_24532))), Value((num(y_24551) - (10.0 * m3_24532)))}; invoke(t46151, NM(165), SITE(29354), t46152, uint32_t(2)); }); });
(void)({ const Value t46153 = c2_24511; ({ const Value t46154[] = {add(x_24550, Value((1.8 * m3_24532))), Value((num(y_24551) - (9.9 * m3_24532)))}; invoke(t46153, NM(165), SITE(29355), t46154, uint32_t(2)); }); });
(void)({ const Value t46155 = c2_24511; ({ const Value t46156[] = {add(x_24550, Value((0.1 * m3_24532))), Value((num(y_24551) - (6.3 * m3_24532)))}; invoke(t46155, NM(165), SITE(29356), t46156, uint32_t(2)); }); });
}
}
(void)({ const Value t46157 = stem2_24542; set(c2_24511, NM(25), t46157, SITE(29357)); t46157; });
(void)({ const Value t46158 = c2_24511; invoke(t46158, NM(161), SITE(29358), nullptr, uint32_t(0)); });
(void)({ const Value t46159 = c2_24511; invoke(t46159, NM(159), SITE(29359), nullptr, uint32_t(0)); });
for (Walk t46160(crowns2_24536); t46160.next();) { const Value t46161 = listOf(t46160.now()); Value x_24553 = element(t46161, 0.0); Value y_24554 = element(t46161, 1.0); Value t_24555 = element(t46161, 2.0); Value i_24556 = element(t46161, 3.0);
{ double e_24557 = 0.0;
for (; (e_24557 < 5.0); (e_24557 = (e_24557 + 1.0))) {
{
Value px3_24558 = ({ Value t46164 = add(x_24553, Value((((e_24557 - 2.0) * 1.7) * m3_24532))); add(t46164, Value(((0.8 * m3_24532) * (num(({ const Value t46163[] = {sd_24519, i_24556, Value(e_24557)}; call(G.hash_224, undefined, t46163, uint32_t(3)); })) - 0.5)))); }); double py2_24559 = (num(y_24554) - ((({ double t46166 = (10.6 + (1.5 * (1.0 - (std::fabs((e_24557 - 2.0)) / 2.0)))); (t46166 + (0.8 * num(({ const Value t46165[] = {sd_24519, i_24556, Value(e_24557), Value(3.0)}; call(G.hash_224, undefined, t46165, uint32_t(4)); })))); }) * m3_24532) * num(t_24555))); double w_24560 = ((1.7 + (0.5 * num(({ const Value t46167[] = {sd_24519, i_24556, Value(e_24557), Value(5.0)}; call(G.hash_224, undefined, t46167, uint32_t(4)); })))) * m3_24532);
(void)({ const Value t46168 = c2_24511; ({ const Value t46169[] = {add(px3_24558, Value(w_24560)), Value(py2_24559)}; invoke(t46168, NM(166), SITE(29360), t46169, uint32_t(2)); }); });
(void)({ const Value t46170 = c2_24511; ({ const Value t46171[] = {px3_24558, Value(py2_24559), Value(w_24560), Value((1.45 * m3_24532)), Value(0.0), Value(0.0), Value(G.TAU40_2304)}; invoke(t46170, NM(160), SITE(29361), t46171, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t46172 = leaf4_24541; set(c2_24511, NM(25), t46172, SITE(29362)); t46172; });
(void)({ const Value t46173 = c2_24511; invoke(t46173, NM(161), SITE(29363), nullptr, uint32_t(0)); });
if (less(z_24504, Value(150.0), 0)) {
{
(void)({ const Value t46174 = c2_24511; invoke(t46174, NM(159), SITE(29364), nullptr, uint32_t(0)); });
for (Walk t46175(crowns2_24536); t46175.next();) { const Value t46176 = listOf(t46175.now()); Value x_24561 = element(t46176, 0.0); Value y_24562 = element(t46176, 1.0); Value t_24563 = element(t46176, 2.0); Value i_24564 = element(t46176, 3.0);
{ double e_24565 = 0.0;
for (; (e_24565 < 5.0); (e_24565 = (e_24565 + 1.0))) {
{
Value px3_24566 = ({ Value t46179 = add(x_24561, Value((((e_24565 - 2.0) * 1.7) * m3_24532))); add(t46179, Value(((0.8 * m3_24532) * (num(({ const Value t46178[] = {sd_24519, i_24564, Value(e_24565)}; call(G.hash_224, undefined, t46178, uint32_t(3)); })) - 0.5)))); }); double py2_24567 = (num(y_24562) - ((({ double t46181 = (10.6 + (1.5 * (1.0 - (std::fabs((e_24565 - 2.0)) / 2.0)))); (t46181 + (0.8 * num(({ const Value t46180[] = {sd_24519, i_24564, Value(e_24565), Value(3.0)}; call(G.hash_224, undefined, t46180, uint32_t(4)); })))); }) * m3_24532) * num(t_24563))); double w_24568 = ((1.7 + (0.5 * num(({ const Value t46182[] = {sd_24519, i_24564, Value(e_24565), Value(5.0)}; call(G.hash_224, undefined, t46182, uint32_t(4)); })))) * m3_24532);
(void)({ const Value t46183 = c2_24511; ({ const Value t46184[] = {Value((num(px3_24566) - (w_24568 * 0.7))), Value((py2_24567 - (1.03 * m3_24532)))}; invoke(t46183, NM(166), SITE(29365), t46184, uint32_t(2)); }); });
(void)({ const Value t46185 = c2_24511; ({ const Value t46186[] = {px3_24566, Value(py2_24567), Value(w_24568), Value((1.45 * m3_24532)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t46185, NM(160), SITE(29366), t46186, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t46188 = ({ const Value t46187[] = {get(K_24503, NM(48), SITE(29367)), Value(0.3)}; call(css12_24513, undefined, t46187, uint32_t(2)); }); set(c2_24511, NM(158), t46188, SITE(29368)); t46188; });
(void)({ const double t46189 = 0.7; set(c2_24511, NM(162), Value(t46189), SITE(29369)); t46189; });
(void)({ const Value t46190 = c2_24511; invoke(t46190, NM(163), SITE(29370), nullptr, uint32_t(0)); });
}
}
if (equal(z_24504, Value(68.0))) {
{
(void)({ const Value t46191 = c2_24511; invoke(t46191, NM(159), SITE(29371), nullptr, uint32_t(0)); });
for (Walk t46192(cups2_24539); t46192.next();) { const Value t46193 = listOf(t46192.now()); Value x_24569 = element(t46193, 0.0); Value y_24570 = element(t46193, 1.0);
(void)({ const Value t46194 = c2_24511; ({ const Value t46195[] = {add(x_24569, Value((0.1 * m3_24532))), Value((num(y_24570) - (1.35 * m3_24532))), Value((0.26 * m3_24532)), Value((0.2 * m3_24532))}; invoke(t46194, NM(214), SITE(29372), t46195, uint32_t(4)); }); });
}
(void)({ const Value t46199 = ({ const Value t46196[] = {({ const Value t46197 = L3_24512; ({ const Value t46198[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t46197, NM(267), SITE(29373), t46198, uint32_t(1)); }); }), Value(0.9)}; call(css12_24513, undefined, t46196, uint32_t(2)); }); set(c2_24511, NM(25), t46199, SITE(29374)); t46199; });
(void)({ const Value t46200 = c2_24511; invoke(t46200, NM(161), SITE(29375), nullptr, uint32_t(0)); });
(void)({ const Value t46201 = c2_24511; invoke(t46201, NM(159), SITE(29376), nullptr, uint32_t(0)); });
for (Walk t46202(cups2_24539); t46202.next();) { const Value t46203 = listOf(t46202.now()); Value x_24571 = element(t46203, 0.0); Value y_24572 = element(t46203, 1.0);
{
(void)({ const Value t46204 = c2_24511; ({ const Value t46205[] = {Value((num(x_24571) - (0.14 * m3_24532))), Value((num(y_24572) - (1.9 * m3_24532)))}; invoke(t46204, NM(166), SITE(29377), t46205, uint32_t(2)); }); });
(void)({ const Value t46206 = c2_24511; ({ const Value t46207[] = {add(x_24571, Value((0.14 * m3_24532))), Value((num(y_24572) - (1.4 * m3_24532)))}; invoke(t46206, NM(165), SITE(29378), t46207, uint32_t(2)); }); });
}
}
(void)({ const Value t46211 = ({ const Value t46208[] = {({ const Value t46209 = L3_24512; ({ const Value t46210[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t46209, NM(267), SITE(29379), t46210, uint32_t(1)); }); }), Value(0.8)}; call(css12_24513, undefined, t46208, uint32_t(2)); }); set(c2_24511, NM(158), t46211, SITE(29380)); t46211; });
(void)({ const double t46212 = 0.9; set(c2_24511, NM(162), Value(t46212), SITE(29381)); t46212; });
(void)({ const Value t46213 = c2_24511; invoke(t46213, NM(163), SITE(29382), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_24537, SITE(29383)))) {
{
Value SH3_24573 = get(get(K_24503, NM(275), SITE(29384)), NM(1565), SITE(29385));
for (Walk t46214(palms2_24537); t46214.next();) { const Value t46215 = listOf(t46214.now()); Value x_24574 = element(t46215, 0.0); Value y_24575 = element(t46215, 1.0); Value t_24576 = element(t46215, 2.0); Value i_24577 = element(t46215, 3.0);
if (truthy(({ const double t46216 = Jmod(num(i_24577), 9.0); !truthy(t46216) ? Value(t46216) : Value((Jmod(num(add(i_24577, Value(double(i32(num(zz_24531)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_24578 = element(SH3_24573, Jmod((Jmod(num(i_24577), 6.0) + 6.0), 6.0)); Value q2_24579 = (truthy(({ const bool t46217 = less(z_24504, Value(68.0), 1); !t46217 ? Value(t46217) : get(g_24578, NM(550), SITE(29387)); })) ? get(g_24578, NM(550), SITE(29386)) : g_24578); double H6_24580 = ((10.4 * m3_24532) * num(t_24576));
(void)({ const Value t46218 = c2_24511; invoke(t46218, NM(159), SITE(29388), nullptr, uint32_t(0)); });
(void)({ const Value t46219 = K_24503; ({ const Value t46220[] = {c2_24511, q2_24579, x_24574, add(y_24575, Value(1.0)), Value(H6_24580)}; invoke(t46219, NM(278), SITE(29389), t46220, uint32_t(5)); }); });
(void)({ const Value t46221 = frondy_24543; set(c2_24511, NM(25), t46221, SITE(29390)); t46221; });
(void)({ const Value t46222 = c2_24511; invoke(t46222, NM(161), SITE(29391), nullptr, uint32_t(0)); });
(void)({ const Value t46224 = ({ const Value t46223[] = {get(K_24503, NM(48), SITE(29392)), Value((equal(z_24504, Value(68.0)) ? 0.34 : 0.16))}; call(css12_24513, undefined, t46223, uint32_t(2)); }); set(c2_24511, NM(158), t46224, SITE(29393)); t46224; });
(void)({ const double t46225 = 0.6; set(c2_24511, NM(162), Value(t46225), SITE(29394)); t46225; });
(void)({ const Value t46226 = c2_24511; invoke(t46226, NM(163), SITE(29395), nullptr, uint32_t(0)); });
if (truthy(get(g_24578, NM(209), SITE(29396)))) {
{
(void)({ const Value t46227 = c2_24511; invoke(t46227, NM(159), SITE(29397), nullptr, uint32_t(0)); });
(void)({ const Value t46228 = K_24503; ({ const Value t46229[] = {c2_24511, get(g_24578, NM(209), SITE(29398)), x_24574, add(y_24575, Value(1.0)), Value(H6_24580)}; invoke(t46228, NM(278), SITE(29399), t46229, uint32_t(5)); }); });
(void)({ const Value t46235 = ({ const Value t46230[] = {({ const Value t46231[] = {({ const Value t46232[] = {z_24504, ({ const Value t46233 = L3_24512; ({ const Value t46234[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t46233, NM(267), SITE(29400), t46234, uint32_t(1)); }); })}; call(tone3_24515, undefined, t46232, uint32_t(2)); }), get(L3_24512, NM(78), SITE(29401)), Value((deep4_24540 * 0.6))}; call(mixc16_24514, undefined, t46231, uint32_t(3)); })}; call(css12_24513, undefined, t46230, uint32_t(1)); }); set(c2_24511, NM(25), t46235, SITE(29402)); t46235; });
if (equal(z_24504, Value(68.0))) {
(void)({ const Value t46236 = c2_24511; invoke(t46236, NM(161), SITE(29403), nullptr, uint32_t(0)); });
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
return undefined;
}
// clayhouse 77641
Value f2874(Value K_25281, Value P14_25282, Value r_25283, Value mat5_25284, Value i_25285, Value W8_25286, Value X_25287) { Globals& G = *now_; 
if (less(({ const Value t47758[] = {Value(1.0)}; call(r_25283, undefined, t47758, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t47763 = (less(({ const Value t47759[] = {Value(2.0)}; call(r_25283, undefined, t47759, uint32_t(1)); }), Value(0.5), 0) ? TX(2037) : TX(1979)); Value t47764 = add(X_25287, Value(4.0)); double t47765 = (6.0 + (2.0 * num(({ const Value t47760[] = {Value(3.0)}; call(r_25283, undefined, t47760, uint32_t(1)); })))); double t47766 = double(i32(num(i_25285)) & i32(15.0)); Value t47767 = ({ 0.0; undefined; }); f2606(K_25281, t47763, t47764, Value(61.0), Value(t47765), Value(t47766), mat5_25284, t47767, ({ const Value t47761 = P14_25282; ({ const Value t47762[] = {Value(0.0)}; invoke(t47761, NM(241), SITE(30173), t47762, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_25288 = (less(({ const Value t47770[] = {Value(4.0)}; call(r_25283, undefined, t47770, uint32_t(1)); }), Value(0.6), 0) ? add(W8_25286, Value(0.03)) : Value(({ double t47769 = (num(W8_25286) - 0.6); (t47769 - (1.4 * num(({ const Value t47768[] = {Value(4.0)}; call(r_25283, undefined, t47768, uint32_t(1)); })))); }))); Value h4_25289 = (truthy(({ const double t47774 = double(i32(num(i_25285)) & i32(1.0)); !truthy(t47774) ? Value(t47774) : Value(less(({ const Value t47773[] = {Value(5.0)}; call(r_25283, undefined, t47773, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t47771[] = {Value(6.0)}; call(r_25283, undefined, t47771, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t47772[] = {Value(6.0)}; call(r_25283, undefined, t47772, uint32_t(1)); })))))); Value Q2_25290 = ({ Obj* t47775 = object(3); copyInto(t47775, P14_25282); t47775->put(NM(83), Value(function(w2875, "X", 1, {P14_25282, w_25288}, 2))); t47775->put(NM(241), get(P14_25282, NM(241), SITE(30174))); Value{t47775}; });
(void)({ Q2_25290; undefined; });
if (less(({ const Value t47776[] = {Value(7.0)}; call(r_25283, undefined, t47776, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f2682(K_25281, P14_25282, Value(function(w2876, "", 1, {r_25283}, 2)), mat5_25284, i_25285, w_25288, X_25287, TX(2038));
return undefined;
}
}
Value q2_25291 = ({ const Value t47777[] = {K_25281, ({ const Value t47778 = P14_25282; ({ const Value t47779[] = {Value((num(w_25288) / 2.0))}; invoke(t47778, NM(83), SITE(30175), t47779, uint32_t(1)); }); }), ({ const Value t47780 = P14_25282; ({ const Value t47781[] = {Value(0.0)}; invoke(t47780, NM(241), SITE(30176), t47781, uint32_t(1)); }); }), get(P14_25282, NM(235), SITE(30177)), get(P14_25282, NM(239), SITE(30178))}; call(G.pen5_2238, undefined, t47777, uint32_t(5)); });
(void)({ Value t47784 = ({ Value t47783 = G.MUD_2364; element(t47783, double(i32((num(({ const Value t47782[] = {Value(20.0)}; call(r_25283, undefined, t47782, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2853(K_25281, q2_25291, mat5_25284, r_25283, w_25288, h4_25289, t47784, less(get(P14_25282, NM(235), SITE(30179)), Value(3.0), 1)); });
if (less(h4_25289, Value(6.0), 1)) {
{
{ double e_25294 = 0.0;
for (; (e_25294 < 4.0); (e_25294 = (e_25294 + 1.0))) {
{
(void)({ const Value t47786 = q2_25291; ({ const Value t47787[] = {listed({listed({Value(({ double t47789 = (((-num(w_25288)) / 2.0) + 0.5); (t47789 + (({ double t47788 = e_25294; (t47788 * (num(w_25288) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t47791 = (((-num(w_25288)) / 2.0) + 0.6); (t47791 + (({ double t47790 = e_25294; (t47790 * (num(w_25288) - 1.4)); }) / 3.0)); })), add(h4_25289, Value(0.9))}), listed({Value(({ double t47793 = (((-num(w_25288)) / 2.0) + 0.9); (t47793 + (({ double t47792 = e_25294; (t47792 * (num(w_25288) - 1.4)); }) / 3.0)); })), add(h4_25289, Value(1.2))}), listed({Value(({ double t47795 = (((-num(w_25288)) / 2.0) + 1.0); (t47795 + (({ double t47794 = e_25294; (t47794 * (num(w_25288) - 1.4)); }) / 3.0)); })), add(h4_25289, Value(0.9))}), listed({Value(({ double t47797 = (((-num(w_25288)) / 2.0) + 1.1); (t47797 + (({ double t47796 = e_25294; (t47796 * (num(w_25288) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t47798[] = {({ const Value t47801 = ({ Value t47800 = G.MUD_2364; element(t47800, double(i32((num(({ const Value t47799[] = {Value(20.0)}; call(r_25283, undefined, t47799, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t47802[] = {Value(function(w2877, "", 1, {}, 2))}; invoke(t47801, NM(16), SITE(30180), t47802, uint32_t(1)); }); })}; call(mat5_25284, undefined, t47798, uint32_t(1)); }), Value(less(get(P14_25282, NM(235), SITE(30181)), Value(3.0), 1))}; invoke(t47786, NM(245), SITE(30182), t47787, uint32_t(3)); }); });
{ double k_25296 = 0.0;
for (; (k_25296 < 2.0); (k_25296 = (k_25296 + 1.0))) {
(void)({ const Value t47804 = q2_25291; ({ const Value t47805[] = {listed({listed({listed({Value(({ double t47807 = (((-num(w_25288)) / 2.0) + 0.5); (t47807 + (({ double t47806 = e_25294; (t47806 * (num(w_25288) - 1.4)); }) / 3.0)); })), Value((num(h4_25289) * (0.5 + (0.3 * k_25296))))}), listed({Value(({ double t47809 = (((-num(w_25288)) / 2.0) + 1.5); (t47809 + (({ double t47808 = e_25294; (t47808 * (num(w_25288) - 1.4)); }) / 3.0)); })), Value((num(h4_25289) * (0.5 + (0.3 * k_25296))))})})}), ({ const Value t47810[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_25284, undefined, t47810, uint32_t(1)); }), Value(1.3)}; invoke(t47804, NM(246), SITE(30183), t47805, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w2874(const Call& c) { (void)c;  return Value(f2874(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r 80186
Value f2885(double n3_25350, Value sd_25331, Value i_25328) { Globals& G = *now_; 
return ({ const Value t48001[] = {sd_25331, Value((3320.0 + n3_25350)), i_25328}; call(G.hash_224, undefined, t48001, uint32_t(3)); });
}
// visit3 87227
Value f3004(Value s2_26531, Value v_26532, Value len2_26533, bool own8_26534, Value o_26535, Box* A3_26488, Value n3_26497, Value q2_26494, Box* S37_26495, Value held5_26500, Value eager_26498, Value mine5_26499, Value under12_26502, Value asks_26501) { Globals& G = *now_; 
double h4_26536 = (num(len2_26533) / 2.0); double u2_26537 = std::fabs(num(v_26532)); Value far7_26538 = (own8_26534 ? ({ const Value t50773[] = {Value(u2_26537), Value(({ Value t50775 = get(A3_26488->v, NM(95), SITE(31903)); (num(t50775) * Jsign(num(({ const Value t50774 = v_26532; truthy(t50774) ? t50774 : Value(1.0); })))); }))}; call(G.reach4_2654, undefined, t50773, uint32_t(2)); }) : Value((((u2_26537 * 2.3) + ((u2_26537 * u2_26537) / 16.0)) + 17.0)));
{ double k_26539 = 0.0;
for (; less(Value(k_26539), n3_26497, 0); (k_26539 = (k_26539 + 1.0))) {
{
double d_26540 = (num(({ Value t50777 = get(q2_26494, NM(1582), SITE(31904)); element(t50777, k_26539); })) - num(s2_26531)); bool slow5_26541 = (u2_26537 < 0.7); Value dirs_26542 = (own8_26534 ? (slow5_26541 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_26532)))})) : listed({get(o_26535, NM(114), SITE(31905))}));
if ((std::fabs(d_26540) < (h4_26536 + ((own8_26534 || (((d_26540 * num(get(o_26535, NM(114), SITE(31906)))) < 0.0) && less(({ Value t50778 = get(S37_26495->v, NM(112), SITE(31907)); element(t50778, k_26539); }), Value(0.0), 1))) ? 1.6 : 0.3)))) {
{
(void)({ const double t50779 = 1.0; put(held5_26500, Value(k_26539), Value(t50779)); t50779; });
(void)({ const double t50780 = 0.0; put(eager_26498, Value(k_26539), Value(t50780)); t50780; });
if (own8_26534) {
(void)({ const double t50781 = 1.0; put(mine5_26499, Value(k_26539), Value(t50781)); t50781; });
} else {
(void)({ const Value t50782 = element(under12_26502, k_26539); ({ const Value t50783[] = {o_26535}; invoke(t50782, NM(232), SITE(31908), t50783, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t50784(dirs_26542); t50784.next();) { Value g_26544 = t50784.now();
{
double x_26545 = ((d_26540 * num(g_26544)) - h4_26536);
if (((x_26545 > 0.0) && less(Value(x_26545), (slow5_26541 ? Value((own8_26534 ? 9.0 : 22.0)) : far7_26538), 0))) {
{
double t_26546 = (own8_26534 ? (x_26545 / Jmax((u2_26537 + (Jmax(0.0, num(get(A3_26488->v, NM(95), SITE(31909)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_26537 * u2_26537) + (5.0 * x_26545))) - u2_26537) / 2.5));
if (own8_26534) {
{
(void)({ const double t50785 = 1.0; put(mine5_26499, Value(k_26539), Value(t50785)); t50785; });
(void)({ double t50787 = k_26539; ({ const double t50786 = Jmin(num(element(eager_26498, k_26539)), t_26546); put(eager_26498, Value(t50787), Value(t50786)); t50786; }); });
}
} else {
(void)({ const Value t50788 = asks_26501; ({ const Value t50789[] = {listed({Value(t_26546), Value(k_26539), o_26535})}; invoke(t50788, NM(2), SITE(31910), t50789, uint32_t(1)); }); });
}
}
}
}
}
double past_26543 = (std::fabs(d_26540) - h4_26536);
if (((own8_26534 && less(({ Value t50790 = get(S37_26495->v, NM(112), SITE(31911)); element(t50790, k_26539); }), Value(0.5), 1)) && ((past_26543 < 2.6) || ((u2_26537 < 2.0) && (past_26543 < 5.0))))) {
{
(void)({ const double t50791 = 1.0; put(mine5_26499, Value(k_26539), Value(t50791)); t50791; });
(void)({ double t50793 = k_26539; ({ const double t50792 = Jmin(num(element(eager_26498, k_26539)), 2.0); put(eager_26498, Value(t50793), Value(t50792)); t50792; }); });
}
}
}
} }
return undefined;
}
// function 87256
Value w3005(const Call& c) { (void)c;   const Value q2_26494 = c.fn->held_()[0];  Value o_26547 = c[0]; 
return Value(((!truthy(get(o_26547, NM(523), SITE(31912))) && ({ Value t50794 = get(o_26547, NM(77), SITE(31913)); less(t50794, Value((num(get(q2_26494, NM(95), SITE(31914))) - 260.0)), 1); })) && ({ Value t50795 = get(o_26547, NM(77), SITE(31915)); less(t50795, add(get(q2_26494, NM(96), SITE(31916)), Value(260.0)), 0); })));
}
// mirror5 88946
Value f3046(Value K_26807, Value Q2_26808, Value D9_26809, double X_26810, Value z_26811, Value o_26812) { 
Value g_26813 = ({ const Value t51177 = Q2_26808; ({ const Value t51178[] = {Value(X_26810)}; invoke(t51177, NM(364), SITE(32200), t51178, uint32_t(1)); }); }); double w_26814 = (num(g_26813) - num(get(o_26812, NM(1096), SITE(32201))));
(void)({ Value t51180 = ({ Obj* t51179 = object(1); copyInto(t51179, D9_26809); Value{t51179}; }); double t51181 = ((2.0 * w_26814) - num(g_26813)); f3041(K_26807, Q2_26808, t51180, Value(X_26810), z_26811, Value(t51181), made(SHAPE(465), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// t 89740
Value f3145(Value q2_27394, Value K_27378, Value U2_27380) { 
return ({ const Value t52629 = K_27378; ({ const Value t52630[] = {({ const Value t52631 = U2_27380; ({ const Value t52632[] = {q2_27394}; invoke(t52631, NM(630), SITE(33056), t52632, uint32_t(1)); }); })}; invoke(t52629, NM(233), SITE(33057), t52630, uint32_t(1)); }); });
}
// edge4 90486
Value f3211(Value K_27896, Value Q2_27897) { Globals& G = *now_; 
const Value t53846 = K_27896; needObject(t53846); Value X02_27898 = get(t53846, NM(117), SITE(33832)); Value X12_27899 = get(t53846, NM(118), SITE(33833)); Value world_27900 = get(t53846, NM(119), SITE(33834)); double z_27901 = 22.6;
if ((less(get(K_27896, NM(285), SITE(33835)), Value(1.0), 0) && less(add(Value(z_27901), get(K_27896, NM(285), SITE(33836))), Value(10.0), 1))) {
{ Box* i_27902 = box(Value(std::floor((num(X02_27898) / 13.0))));
for (bool t53847 = false;; t53847 = true) { if (t53847) { i_27902 = box(i_27902->v); (i_27902->v = Value((num(i_27902->v) + 1.0)));
 } if (!({ Value t53848 = i_27902->v; less(t53848, Value(std::ceil((num(X12_27899) / 13.0))), 2); })) break;
{
double X_27903 = (num(add(i_27902->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t53857 = ({ const bool t53854 = ((less(f3212(0.0, Q2_27897, i_27902), Value(0.5), 1) || less(Value(X_27903), add(({ const Value t53849 = Q2_27897; ({ const Value t53850[] = {Value(z_27901)}; invoke(t53849, NM(95), SITE(33837), t53850, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_27903 > (num(({ const Value t53851 = Q2_27897; ({ const Value t53852[] = {Value(z_27901)}; invoke(t53851, NM(96), SITE(33838), t53852, uint32_t(1)); }); })) - 14.0))); t53854 ? Value(t53854) : ({ const Value t53853[] = {world_27900, Value(X_27903)}; call(G.lockAt_2645, undefined, t53853, uint32_t(2)); }); }); truthy(t53857) ? t53857 : ({ const Value t53855 = get(K_27896, NM(197), SITE(33839)); ({ const Value t53856[] = {Value(function(w3215, "", 1, {Value(X_27903)}, 2))}; invoke(t53855, NM(55), SITE(33840), t53856, uint32_t(1)); }); }); }))) {
continue;
}
Value o_27907 = get(get(K_27896, NM(128), SITE(33841)), NM(45), SITE(33842));
(void)({ Value t53860 = get(K_27896, NM(128), SITE(33844)); ({ const double t53859 = (num(o_27907) * (1.0 - (0.5 * num(({ const Value t53858[] = {Value((num(get(K_27896, NM(370), SITE(33843))) / 1.6))}; call(G.clamp4_220, undefined, t53858, uint32_t(1)); }))))); set(t53860, NM(45), Value(t53859), SITE(33845)); t53859; }); });
if (equal(get(Q2_27897, NM(56), SITE(33846)), TX(2107))) {
(void)({ const Value t53861[] = {K_27896, glue({TX(2158), Value(f3214(6.0, i_27902, Q2_27897))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t53862 = K_27896; ({ const Value t53863[] = {Value(X_27903), Value(z_27901)}; invoke(t53862, NM(296), SITE(33847), t53863, uint32_t(2)); }); }), ({ const Value t53864 = K_27896; ({ const Value t53865[] = {({ const Value t53866 = world_27900; ({ const Value t53867[] = {Value(X_27903)}; invoke(t53866, NM(40), SITE(33848), t53867, uint32_t(1)); }); }), Value(z_27901)}; invoke(t53864, NM(297), SITE(33849), t53865, uint32_t(2)); }); }), Value(({ Value t53868 = get(K_27896, NM(181), SITE(33850)); (num(t53868) / num(add(Value(z_27901), get(K_27896, NM(285), SITE(33851))))); })), Value(function(w3216, "", 1, {Value(reinterpret_cast<uint64_t>(i_27902), 0), Q2_27897}, 2))}; call(G.lay_6355, undefined, t53861, uint32_t(9)); });
} else {
if (equal(get(Q2_27897, NM(56), SITE(33852)), TX(1784))) {
(void)({ const Value t53869[] = {K_27896, TX(2159), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t53870 = K_27896; ({ const Value t53871[] = {Value(X_27903), Value(z_27901)}; invoke(t53870, NM(296), SITE(33853), t53871, uint32_t(2)); }); }), ({ const Value t53872 = K_27896; ({ const Value t53873[] = {({ const Value t53874 = world_27900; ({ const Value t53875[] = {Value(X_27903)}; invoke(t53874, NM(40), SITE(33854), t53875, uint32_t(1)); }); }), Value(z_27901)}; invoke(t53872, NM(297), SITE(33855), t53873, uint32_t(2)); }); }), Value(({ Value t53876 = get(K_27896, NM(181), SITE(33856)); (num(t53876) / num(add(Value(z_27901), get(K_27896, NM(285), SITE(33857))))); })), Value(function(w3217, "", 1, {}, 2))}; call(G.lay_6355, undefined, t53869, uint32_t(9)); });
} else {
(void)({ const Value t53877[] = {K_27896, glue({TX(2160), Value(f3214(8.0, i_27902, Q2_27897))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t53878 = K_27896; ({ const Value t53879[] = {Value(X_27903), Value(z_27901)}; invoke(t53878, NM(296), SITE(33858), t53879, uint32_t(2)); }); }), ({ const Value t53880 = K_27896; ({ const Value t53881[] = {({ const Value t53882 = world_27900; ({ const Value t53883[] = {Value(X_27903)}; invoke(t53882, NM(40), SITE(33859), t53883, uint32_t(1)); }); }), Value(z_27901)}; invoke(t53880, NM(297), SITE(33860), t53881, uint32_t(2)); }); }), Value(({ Value t53884 = get(K_27896, NM(181), SITE(33861)); (num(t53884) / num(add(Value(z_27901), get(K_27896, NM(285), SITE(33862))))); })), Value(function(w3218, "", 1, {Value(reinterpret_cast<uint64_t>(i_27902), 0), Q2_27897}, 2))}; call(G.lay_6355, undefined, t53877, uint32_t(9)); });
}
}
(void)({ const Value t53885 = o_27907; set(get(K_27896, NM(128), SITE(33863)), NM(45), t53885, SITE(33864)); t53885; });
}
} }
}
return undefined;
}
// function 90934
Value w3260(const Call& c) { (void)c;   const Value c2_28167 = c.fn->held_()[0];  Value p_28216 = c[0]; Value i_28217 = c[1]; 
return ({ const Value t54423 = c2_28167; const Value t54424 = element(t54423, (truthy(i_28217) ? TX(102) : TX(103))); ({ const Value t54425[] = {element(p_28216, 0.0), element(p_28216, 1.0)}; call(t54424, t54423, t54425, uint32_t(2)); }); });
}
// el2 92781
Value f3333(double k_28815, double ox_28816, double oy_28817, Value c2_28739, Value l_28797) { Globals& G = *now_; if (missing(ox_28816)) ox_28816 = 0.0; if (missing(oy_28817)) oy_28817 = 0.0; 
(void)({ const Value t55849 = c2_28739; invoke(t55849, NM(159), SITE(35051), nullptr, uint32_t(0)); });
for (Walk t55850(l_28797); t55850.next();) { const Value t55851 = listOf(t55850.now()); Value x_28818 = element(t55851, 0.0); Value y_28819 = element(t55851, 1.0); Value rx_28820 = element(t55851, 2.0); Value ry_28821 = element(t55851, 3.0);
{
(void)({ const Value t55852 = c2_28739; ({ const Value t55853[] = {({ Value t55854 = add(x_28818, Value((ox_28816 * num(rx_28820)))); add(t55854, Value((num(rx_28820) * k_28815))); }), add(y_28819, Value((oy_28817 * num(ry_28821))))}; invoke(t55852, NM(166), SITE(35052), t55853, uint32_t(2)); }); });
(void)({ const Value t55855 = c2_28739; ({ const Value t55856[] = {add(x_28818, Value((ox_28816 * num(rx_28820)))), add(y_28819, Value((oy_28817 * num(ry_28821)))), Value((num(rx_28820) * k_28815)), Value((num(ry_28821) * k_28815)), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t55855, NM(160), SITE(35053), t55856, uint32_t(7)); }); });
}
}
return undefined;
}
// function 94817
Value w3419(const Call& c) { Globals& G = *now_; (void)c;   const Value world_29452 = c.fn->held_()[0]; const double Z6_29447 = num(c.fn->held_()[1]); const Value i_29474 = c.fn->held_()[2];  Value n3_29480 = c[0]; 
return ({ const Value t57111[] = {get(world_29452, NM(106), SITE(35847)), add(add(Value(4000.0), n3_29480), Value(Z6_29447)), i_29474}; call(G.hash_224, undefined, t57111, uint32_t(3)); });
}
// function 95202
Value w3446(const Call& c) { (void)c;   const Value a2_29714 = c.fn->held_()[0]; const double w_29715 = num(c.fn->held_()[1]);  Value __29731 = c[0]; Value e_29732 = c[1]; 
return listed({listed({({ Value t57825 = add(a2_29714, Value(0.3)); add(t57825, Value(((num(e_29732) * w_29715) * 0.1))); }), Value(0.9)}), listed({({ Value t57826 = add(a2_29714, Value(0.3)); add(t57826, Value(((num(e_29732) * w_29715) * 0.1))); }), Value(2.25)})});
}
// skip 95964
Value w3535(const Call& c) { (void)c;     Value X_30307 = c[0]; Value q2_30308 = c[1]; 
return Value((std::fabs((num(X_30307) - num(get(q2_30308, NM(550), SITE(36876))))) < 40.0));
}
// function 96269
Value w3565(const Call& c) { (void)c;     Value K2_30483 = c[0]; Value P14_30484 = c[1]; Value r_30485 = c[2]; Value i_30486 = c[3]; Value G16_30487 = c[4]; Value X_30488 = c[5]; 
double n3_30489 = std::fabs(num(i_30486));
if (less(({ const Value t59665[] = {Value(1.0)}; call(r_30485, undefined, t59665, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3566(K2_30483, P14_30484, (num(G16_30487) / 2.0), 10.0, Value(n3_30489));
}
} else {
if (less(({ const Value t59666[] = {Value(1.0)}; call(r_30485, undefined, t59666, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3557(K2_30483, P14_30484, 0.2, (num(G16_30487) * 0.48), (n3_30489 * 2.0), X_30488);
(void)({ double t59667 = (num(G16_30487) * 0.52); f3557(K2_30483, P14_30484, t59667, (num(G16_30487) * 0.46), ((n3_30489 * 2.0) + 1.0), X_30488); });
}
} else {
(void)f3559(K2_30483, P14_30484, 0.3, (num(G16_30487) - 0.8), n3_30489, X_30488);
}
}
return undefined;
}
// strip5 101338
Value f3700(Value o0_31656, double h0_31657, Value o1_31658, double h1_31659, Value c2_31660, double k_31661, Value L3_31624, Value p_31653, Value q2_31654, Value out10_31625) { if (missing(k_31661)) k_31661 = 3.0; 
return ({ const Value t62443 = L3_31624; ({ const Value t62444[] = {f3696(p_31653, ({ const Value t62445[] = {p_31653}; call(o0_31656, undefined, t62445, uint32_t(1)); }), h0_31657, out10_31625), f3696(q2_31654, ({ const Value t62446[] = {q2_31654}; call(o0_31656, undefined, t62446, uint32_t(1)); }), h0_31657, out10_31625), f3696(q2_31654, ({ const Value t62447[] = {q2_31654}; call(o1_31658, undefined, t62447, uint32_t(1)); }), h1_31659, out10_31625), f3696(p_31653, ({ const Value t62448[] = {p_31653}; call(o1_31658, undefined, t62448, uint32_t(1)); }), h1_31659, out10_31625), c2_31660, Value(k_31661)}; invoke(t62443, NM(1623), SITE(38445), t62444, uint32_t(6)); }); });
}
// sheetOf 102721
Value f3816(Value tone3_32594, Value key7_32595, double w_32596, Value set7_32597) { Globals& G = *now_; if (missing(w_32596)) w_32596 = 32.0; if (missing(set7_32597)) set7_32597 = null; 
(void)(key7_32595 = ({ Value t63754 = key7_32595; add(t63754, ({ const Value t63753 = set7_32597; truthy(t63753) ? t63753 : TX(2); })); }));
Value s2_32598 = ({ const Value t63755 = G.kept7_3302; ({ const Value t63756[] = {key7_32595}; invoke(t63755, NM(176), SITE(39107), t63756, uint32_t(1)); }); });
if (!truthy(s2_32598)) {
{
if (less(get(G.kept7_3302, NM(177), SITE(39108)), Value(3.0), 1)) {
(void)({ const Value t63757 = G.kept7_3302; ({ const Value t63758[] = {get(({ const Value t63760 = ({ const Value t63759 = G.kept7_3302; invoke(t63759, NM(442), SITE(39109), nullptr, uint32_t(0)); }); invoke(t63760, NM(494), SITE(39110), nullptr, uint32_t(0)); }), NM(495), SITE(39111))}; invoke(t63757, NM(496), SITE(39112), t63758, uint32_t(1)); }); });
}
(void)(s2_32598 = ({ const Value t63761 = global(NM(5), SITE(39113)); ({ const Value t63762[] = {TX(18)}; invoke(t63761, NM(39), SITE(39114), t63762, uint32_t(1)); }); }));
(void)({ Value t63764 = s2_32598; ({ const double t63763 = (G.FANS_3283 * w_32596); set(t63764, NM(27), Value(t63763), SITE(39115)); t63763; }); });
(void)({ Value t63766 = s2_32598; ({ const double t63765 = ((G.FRAMES_3284 * 2.0) * w_32596); set(t63766, NM(40), Value(t63765), SITE(39116)); t63765; }); });
(void)f3814(({ const Value t63767 = s2_32598; ({ const Value t63768[] = {TX(19)}; invoke(t63767, NM(41), SITE(39117), t63768, uint32_t(1)); }); }), w_32596, tone3_32594, set7_32597);
(void)({ const Value t63769 = G.kept7_3302; ({ const Value t63770[] = {key7_32595, s2_32598}; invoke(t63769, NM(179), SITE(39118), t63770, uint32_t(2)); }); });
}
}
return s2_32598;
}
// tar5 104719
Value f3836(Value X_32721, double l_32722, Value o_32723, double w_32724, Value v_32725, Value h4_32726, double seam_32727, Value out10_32650) { if (missing(seam_32727)) seam_32727 = 0.5; 
bool whole3_32728 = (l_32722 > 9.0); double n3_32729 = (whole3_32728 ? 1.0 : ((l_32722 > 3.0) ? 3.0 : 2.0)); Value f3_32730 = listed({v_32725, Value((num(v_32725) * 0.99)), Value((num(v_32725) * 0.965))}); double e_32731 = (0.5 * (num(({ const Value t64077[] = {Value(90.0)}; call(h4_32726, undefined, t64077, uint32_t(1)); })) - 0.5)); Value at14_32732 = listed({Value(0.0)});
{ double k_32736 = 1.0;
for (; (k_32736 < n3_32729); (k_32736 = (k_32736 + 1.0))) {
(void)({ const Value t64079 = at14_32732; ({ const Value t64080[] = {Value(((l_32722 * ({ double t64082 = k_32736; (t64082 + (0.5 * (num(({ const Value t64081[] = {Value(91.0), Value(k_32736)}; call(h4_32726, undefined, t64081, uint32_t(2)); })) - 0.5))); })) / n3_32729))}; invoke(t64079, NM(2), SITE(39243), t64080, uint32_t(1)); }); });
} }
(void)({ const Value t64083 = at14_32732; ({ const Value t64084[] = {Value(l_32722)}; invoke(t64083, NM(2), SITE(39244), t64084, uint32_t(1)); }); });
Value up6_32734 = ({ const Value t64085 = at14_32732; ({ const Value t64086[] = {Value(function(w3838, "", 2, {X_32721, Value(n3_32729), Value(e_32731), o_32723, Value(whole3_32728), h4_32726, Value(w_32724)}, 2))}; invoke(t64085, NM(16), SITE(39245), t64086, uint32_t(1)); }); }); Value low9_32735 = ({ const Value t64087 = at14_32732; ({ const Value t64088[] = {Value(function(w3839, "", 2, {X_32721, Value(n3_32729), Value(e_32731), h4_32726, o_32723, Value(w_32724), Value(whole3_32728)}, 2))}; invoke(t64087, NM(16), SITE(39246), t64088, uint32_t(1)); }); });
{ double k_32743 = 0.0;
for (; (k_32743 < n3_32729); (k_32743 = (k_32743 + 1.0))) {
{
(void)({ const Value t64090 = out10_32650; ({ const Value t64091[] = {made(SHAPE(580), {listed({element(up6_32734, k_32743), element(up6_32734, (k_32743 + 1.0)), element(low9_32735, (k_32743 + 1.0)), element(low9_32735, k_32743)}), f3_32730, Value(1.0)})}; invoke(t64090, NM(2), SITE(39247), t64091, uint32_t(1)); }); });
if (!whole3_32728) {
{
(void)f3833(listed({element(up6_32734, k_32743), element(up6_32734, (k_32743 + 1.0))}), 0.06, seam_32727, 2.0, out10_32650);
(void)f3833(listed({element(low9_32735, (k_32743 + 1.0)), element(low9_32735, k_32743)}), 0.06, seam_32727, 2.0, out10_32650);
}
}
}
} }
(void)f3833(listed({element(up6_32734, n3_32729), element(low9_32735, n3_32729)}), 0.06, seam_32727, 2.0, out10_32650);
(void)f3833(listed({element(low9_32735, 0.0), element(up6_32734, 0.0)}), 0.06, seam_32727, 2.0, out10_32650);
return undefined;
}
// function 107679
Value w4006(const Call& c) { (void)c;     Value q2_33832 = c[0]; 
return get(q2_33832, NM(222), SITE(40766));
}
// function 107815
Value w4033(const Call& c) { (void)c;     Value a2_33978 = c[0]; Value q2_33979 = c[1]; 
return listed({Value(({ Value t66316 = element(a2_33978, 0.0); Jmin(num(t66316), num(element(q2_33979, 0.0))); })), Value(({ Value t66317 = element(a2_33978, 1.0); Jmin(num(t66317), num(element(q2_33979, 1.0))); })), Value(({ Value t66318 = element(a2_33978, 2.0); Jmax(num(t66318), num(element(q2_33979, 2.0))); })), Value(({ Value t66319 = element(a2_33978, 3.0); Jmax(num(t66319), num(element(q2_33979, 3.0))); }))});
}
// function 107831
Value w4044(const Call& c) { (void)c;   const Value p_34001 = c.fn->held_()[0];  Value e_34003 = c[0]; 
return Value(equal(element(e_34003, 0.0), p_34001));
}
// lanesEach 109352
Value w4161(const Call& c) { (void)c;      
return Value(2.0);
}
// wires 109355
Value w4164(const Call& c) { (void)c;      
return null;
}
// places2 109447
Value f4168(Value S37_34770, Value E2_34768, double a2_34757, Value b_34758, Value L3_34753, Value F6_34769, bool home2_34771, Value m3_34755, Value sc_34752, Value S03_34756, Value seats2_34772, Value out10_34754, Value cache2_34759) { Globals& G = *now_; 
if (truthy(get(S37_34770, NM(249), SITE(42009)))) {
(void)f4169(S37_34770, E2_34768, a2_34757, b_34758, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756);
}
Value wide4_34777 = ({ const Value t67891 = get(S37_34770, NM(299), SITE(42010)); truthy(t67891) ? t67891 : Value(12.1); });
{ double X_34793 = a2_34757;
for (; less(Value(X_34793), b_34758, 0); (void)(X_34793 = (X_34793 + 20.0))) {
if ((({ double t67893 = X_34793; less(Value(t67893), add(E2_34768, Value(40.0)), 0); }) && ({ double t67894 = X_34793; (t67894 > ((-G.BACK2_3506) - 20.0)); }))) {
for (Walk t67895(listed({Value((-1.0)), Value(1.0)})); t67895.next();) { Value s2_34794 = t67895.now();
{
double o_34795 = (less(s2_34794, Value(0.0), 0) ? G.EL2_3501 : G.ER2_3502);
(void)({ double t67896 = X_34793; double t67897 = (X_34793 + 20.0); double t67898 = (o_34795 + (num(s2_34794) * (truthy(get(S37_34770, NM(249), SITE(42011))) ? 17.2 : 12.2))); f4191(Value(t67896), Value(t67897), o_34795, Value(t67898), Value((-0.005)), f4170(X_34793, S37_34770, sc_34752), 0.0, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
}
}
}
} }
(void)({ wide4_34777; undefined; });
for (Walk t67899(listed({Value((-1.0)), Value(1.0)})); t67899.next();) { Value s2_34796 = t67899.now();
{ Box* n3_34797 = box(Value(std::floor(((a2_34757 - 45.0) / G.G12_3509))));
for (bool t67900 = false;; t67900 = true) { if (t67900) { n3_34797 = box(n3_34797->v); (n3_34797->v = Value((num(n3_34797->v) + 1.0)));
 } if (!less(Value((({ Value t67901 = n3_34797->v; (num(t67901) * G.G12_3509); }) - 10.0)), b_34758, 0)) break;
{
Value K_34798 = f3822(S37_34770, n3_34797->v, s2_34796, F6_34769, 1.0);
if (truthy(({ const bool t67902 = home2_34771; !t67902 ? Value(t67902) : get(m3_34755, NM(907), SITE(42012)); }))) {
{
if ((less(s2_34796, Value(0.0), 0) && equal(n3_34797->v, Value(1.0)))) {
{
(void)({ const Value t67905 = ({ const Value t67903 = get(K_34798, NM(181), SITE(42013)); ({ const Value t67904[] = {Value(function(w4171, "", 1, {}, 2))}; invoke(t67903, NM(52), SITE(42014), t67904, uint32_t(1)); }); }); set(K_34798, NM(181), t67905, SITE(42015)); t67905; });
(void)({ const double t67906 = 0.0; set(get(K_34798, NM(125), SITE(42016)), NM(54), Value(t67906), SITE(42017)); t67906; });
}
}
(void)f4129(K_34798, f4128(m3_34755, get(m3_34755, NM(907), SITE(42018))));
}
}
Value low9_34800 = construct(global(NM(396), SITE(42019)), nullptr, uint32_t(0));
for (Walk t67907(get(K_34798, NM(181), SITE(42020))); t67907.next();) { Value f3_34809 = t67907.now();
{
double X_34810 = (num(({ Value t67908 = element(element(get(f3_34809, NM(221), SITE(42021)), 0.0), 0.0); add(t67908, element(element(get(f3_34809, NM(221), SITE(42022)), 2.0), 0.0)); })) / 2.0);
if (!f4188(Value(X_34810), a2_34757, b_34758)) {
continue;
}
Value y_34811 = f4173(get(f3_34809, NM(236), SITE(42023)), S37_34770, low9_34800, a2_34757, b_34758, sc_34752, s2_34796, S03_34756, cache2_34759, out10_34754); Value q2_34812 = ({ const Value t67909 = get(f3_34809, NM(221), SITE(42024)); ({ const Value t67910[] = {Value(function(w4174, "", 1, {y_34811, s2_34796, out10_34754, cache2_34759, sc_34752, S03_34756}, 2))}; invoke(t67909, NM(16), SITE(42025), t67910, uint32_t(1)); }); });
(void)({ const Value t67911 = L3_34753; ({ const Value t67912[] = {element(q2_34812, 0.0), element(q2_34812, 1.0), element(q2_34812, 2.0), element(q2_34812, 3.0), (truthy(get(f3_34809, NM(122), SITE(42034))) ? f4189(get(f3_34809, NM(128), SITE(42026)), sc_34752) : (((equal(get(f3_34809, NM(135), SITE(42029)), Value(2.0)) && (std::fabs(({ Value t67915 = element(element(get(f3_34809, NM(221), SITE(42030)), 1.0), 0.0); (num(t67915) - num(element(element(get(f3_34809, NM(221), SITE(42031)), 0.0), 0.0))); })) > 0.5)) && (({ Value t67916 = element(element(get(f3_34809, NM(221), SITE(42032)), 2.0), 1.0); (num(t67916) - num(element(element(get(f3_34809, NM(221), SITE(42033)), 1.0), 1.0))); }) > 0.5)) ? ({ const Value t67913 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t67914[] = {Value(function(w4175, "", 1, {f3_34809}, 2))}; invoke(t67913, NM(16), SITE(42027), t67914, uint32_t(1)); }); }) : get(f3_34809, NM(128), SITE(42028)))), get(f3_34809, NM(135), SITE(42035))}; invoke(t67911, NM(1623), SITE(42036), t67912, uint32_t(6)); }); });
}
}
(void)({ const Value t67917 = get(K_34798, NM(125), SITE(42037)); ({ const Value t67918[] = {Value(function(w4176, "", 1, {seats2_34772, Value(a2_34757), b_34758, s2_34796, S37_34770, low9_34800, sc_34752, S03_34756, cache2_34759, out10_34754}, 2))}; invoke(t67917, NM(21), SITE(42038), t67918, uint32_t(1)); }); });
(void)({ const Value t67919 = get(K_34798, NM(258), SITE(42039)); ({ const Value t67920[] = {Value(function(w4177, "", 2, {S37_34770, out10_34754, Value(reinterpret_cast<uint64_t>(n3_34797), 0), s2_34796, Value(a2_34757), b_34758, cache2_34759, sc_34752, S03_34756}, 2))}; invoke(t67919, NM(21), SITE(42040), t67920, uint32_t(1)); }); });
}
} }
}
{
double n3_34824 = 0.0;
for (Walk t67921(f3823(S37_34770, Value(a2_34757), Value(Jmin(num(b_34758), num(E2_34768))), F6_34769)); t67921.next();) { Value q2_34825 = t67921.now();
if (truthy(({ const Value t67924 = ({ const Value t67922 = get(q2_34825, NM(128), SITE(42041)); !truthy(t67922) ? t67922 : Value(f4188(element(element(get(q2_34825, NM(221), SITE(42042)), 0.0), 0.0), a2_34757, b_34758)); }); !truthy(t67924) ? t67924 : Value(({ Value t67923 = element(element(get(q2_34825, NM(221), SITE(42043)), 1.0), 0.0); less(t67923, Value((-G.BACK2_3506)), 1); })); }))) {
{
double h4_34826 = (truthy(get(q2_34825, NM(108), SITE(42045))) ? (0.01 + (0.004 * num(get(q2_34825, NM(108), SITE(42044))))) : (0.008 + (0.004 * Jmod(({ const double t67925 = n3_34824; n3_34824 = (t67925 + 1.0); t67925; }), 3.0))));
(void)({ const Value t67926 = L3_34753; ({ Arr* t67927 = array(3); spread(t67927, ({ const Value t67928 = get(q2_34825, NM(221), SITE(42046)); ({ const Value t67929[] = {Value(function(w4178, "", 2, {Value(h4_34826), q2_34825, out10_34754, cache2_34759, sc_34752, S03_34756}, 2))}; invoke(t67928, NM(16), SITE(42047), t67929, uint32_t(1)); }); })); t67927->push(f4189(get(q2_34825, NM(128), SITE(42048)), sc_34752)); t67927->push(Value(0.0)); const Value t67927r = invoke(t67926, NM(1623), SITE(42049), t67927->a, uint32_t(t67927->n)); keep(t67927); t67927r; }); });
}
}
}
}
if (equal(get(S37_34770, NM(66), SITE(42050)), Value(1.0))) {
{
Value lime_34830 = listed({Value(226.0), Value(224.0), Value(216.0)});
for (Walk t67930(listed({Value((G.EL2_3501 + 0.2)), Value((G.ER2_3502 - 0.2)), Value(G.MID2_3507)})); t67930.next();) { Value o_34831 = t67930.now();
{ double X_34832 = (std::ceil((a2_34757 / 5.0)) * 5.0);
for (; less(Value(X_34832), b_34758, 0); (void)(X_34832 = (X_34832 + 5.0))) {
if ((({ double t67932 = X_34832; (t67932 > (-G.BACK2_3506)); }) && less(Value(X_34832), E2_34768, 0))) {
(void)({ double t67934 = X_34832; double t67935 = ({ double t67933 = X_34832; (t67933 + (equal(o_34831, Value(G.MID2_3507)) ? 2.4 : 5.0)); }); double t67936 = (num(o_34831) - 0.05); f4191(Value(t67934), Value(t67935), t67936, add(o_34831, Value(0.05)), Value(0.012), lime_34830, 3.0, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
}
} }
}
if (f4188(Value(0.0), a2_34757, b_34758)) {
{
(void)({ double t67937 = (G.EL2_3501 + 0.2); f4191(Value((-0.1)), Value(0.1), t67937, Value((G.ER2_3502 - 0.2)), Value(0.014), lime_34830, 3.0, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
(void)({ double t67938 = (G.EL2_3501 + 0.2); f4191(Value((-0.4)), Value((-0.34)), t67938, Value((G.ER2_3502 - 0.2)), Value(0.014), lime_34830, 3.0, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
}
}
if (f4188(F6_34769, a2_34757, b_34758)) {
{ double i_34833 = 0.0;
for (; (i_34833 < 16.0); (i_34833 = (i_34833 + 1.0))) {
for (Walk t67940(listed({Value(0.0), Value(1.0)})); t67940.next();) { Value j_34834 = t67940.now();
(void)({ Value t67943 = add(F6_34769, Value((num(j_34834) * 0.6))); Value t67944 = add(add(F6_34769, Value((num(j_34834) * 0.6))), Value(0.6)); double t67945 = ({ double t67941 = (G.EL2_3501 + 0.2); (t67941 + (i_34833 * 0.62)); }); double t67946 = (({ double t67942 = (G.EL2_3501 + 0.2); (t67942 + (i_34833 * 0.62)); }) + 0.62); f4191(t67943, t67944, t67945, Value(t67946), Value(0.014), (truthy(double(i32(num(add(Value(i_34833), j_34834))) & i32(1.0))) ? lime_34830 : listed({Value(52.0), Value(50.0), Value(48.0)})), 3.0, L3_34753, out10_34754, cache2_34759, sc_34752, S03_34756); });
}
} }
}
}
}
return undefined;
}
// handmade 109584
Value f4181(Value L3_34753, Value F6_34769, Value out10_34754, Value cache2_34759, Value sc_34752, Value S03_34756) { Globals& G = *now_; 
Value bam_34846 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold_34847 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
(void)f4182((G.EL2_3501 - 0.75), 5.3, 0.12, L3_34753, F6_34769, bam_34846, out10_34754, cache2_34759, sc_34752, S03_34756);
(void)f4182((G.ER2_3502 + 0.7), 5.5, (-0.08), L3_34753, F6_34769, bam_34846, out10_34754, cache2_34759, sc_34752, S03_34756);
double W8_34849 = (({ double t68033 = G.ER2_3502; (t68033 - G.EL2_3501); }) + 1.5); double n3_34850 = 20.0;
{ double i_34860 = 0.0;
for (; (i_34860 < n3_34850); (i_34860 = (i_34860 + 1.0))) {
{ double j_34861 = 0.0;
for (; (j_34861 < 2.0); (j_34861 = (j_34861 + 1.0))) {
(void)({ const Value t68036 = L3_34753; ({ const Value t68037[] = {({ double t68038 = (i_34860 / n3_34850); f4184(t68038, (j_34861 * 0.42), F6_34769, W8_34849, out10_34754, cache2_34759, sc_34752, S03_34756); }), ({ double t68039 = ((i_34860 + 1.0) / n3_34850); f4184(t68039, (j_34861 * 0.42), F6_34769, W8_34849, out10_34754, cache2_34759, sc_34752, S03_34756); }), ({ double t68040 = ((i_34860 + 1.0) / n3_34850); f4184(t68040, ((j_34861 * 0.42) + 0.42), F6_34769, W8_34849, out10_34754, cache2_34759, sc_34752, S03_34756); }), ({ double t68041 = (i_34860 / n3_34850); f4184(t68041, ((j_34861 * 0.42) + 0.42), F6_34769, W8_34849, out10_34754, cache2_34759, sc_34752, S03_34756); }), (truthy(double(i32(({ double t68042 = i_34860; (t68042 + j_34861); })) & i32(1.0))) ? listed({Value(218.0), Value(212.0), Value(196.0)}) : listed({Value(44.0), Value(46.0), Value(48.0)})), Value(3.0)}; invoke(t68036, NM(1623), SITE(42084), t68037, uint32_t(6)); }); });
} }
} }
{ double i_34862 = 0.0;
for (; (i_34862 < 46.0); (i_34862 = (i_34862 + 1.0))) {
{
double u_34863 = ((i_34862 + 0.5) / 46.0); Value p_34864 = ({ double t68044 = (num(F6_34769) - 0.07); double t68045 = ((G.EL2_3501 - 0.7) + (u_34863 * W8_34849)); f4186(Value(t68044), Value(t68045), Value(((f4183(u_34863) - 0.1) - (0.22 * std::fabs(std::sin(((u_34863 * M_PI) * 7.0)))))), out10_34754, cache2_34759, sc_34752, S03_34756); });
(void)({ const Value t68046 = L3_34753; ({ const Value t68047[] = {listed({Value((num(element(p_34864, 0.0)) - 0.1)), Value((num(element(p_34864, 1.0)) - 0.1)), element(p_34864, 2.0)}), listed({add(element(p_34864, 0.0), Value(0.1)), Value((num(element(p_34864, 1.0)) - 0.1)), element(p_34864, 2.0)}), listed({add(element(p_34864, 0.0), Value(0.1)), add(element(p_34864, 1.0), Value(0.1)), element(p_34864, 2.0)}), listed({Value((num(element(p_34864, 0.0)) - 0.1)), add(element(p_34864, 1.0), Value(0.1)), element(p_34864, 2.0)}), element(gold_34847, (truthy(Jmod(i_34862, 3.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t68046, NM(1623), SITE(42085), t68047, uint32_t(6)); }); });
}
} }
for (Walk t68048(listed({listed({Value((G.EL2_3501 - 0.75)), Value(0.12)}), listed({Value((G.ER2_3502 + 0.7)), Value((-0.08))})})); t68048.next();) { const Value t68049 = listOf(t68048.now()); Value o_34865 = element(t68049, 0.0); Value l_34866 = element(t68049, 1.0);
{ double i_34867 = 0.0;
for (; (i_34867 < 26.0); (i_34867 = (i_34867 + 1.0))) {
{
double h4_34868 = (0.5 + (i_34867 * 0.16)); double t_34869 = (i_34867 * 1.1);
Value p_34870 = ({ double t68052 = ((num(F6_34769) - 0.1) - (0.03 * std::cos(t_34869))); f4186(Value(t68052), add(({ Value t68051 = add(o_34865, Value(0.06)); add(t68051, Value(((num(l_34866) * h4_34868) / 5.3))); }), Value((0.1 * std::sin(t_34869)))), Value(h4_34868), out10_34754, cache2_34759, sc_34752, S03_34756); });
(void)({ const Value t68053 = L3_34753; ({ const Value t68054[] = {listed({Value((num(element(p_34870, 0.0)) - 0.09)), Value((num(element(p_34870, 1.0)) - 0.09)), element(p_34870, 2.0)}), listed({add(element(p_34870, 0.0), Value(0.09)), Value((num(element(p_34870, 1.0)) - 0.09)), element(p_34870, 2.0)}), listed({add(element(p_34870, 0.0), Value(0.09)), add(element(p_34870, 1.0), Value(0.09)), element(p_34870, 2.0)}), listed({Value((num(element(p_34870, 0.0)) - 0.09)), add(element(p_34870, 1.0), Value(0.09)), element(p_34870, 2.0)}), element(gold_34847, (truthy(Jmod(i_34867, 4.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t68053, NM(1623), SITE(42086), t68054, uint32_t(6)); }); });
}
} }
}
for (Walk t68055(listed({Value(0.22), Value(0.5), Value(0.78)})); t68055.next();) { Value u_34871 = t68055.now();
(void)({ const Value t68056 = get(out10_34754, NM(258), SITE(42087)); ({ const Value t68057[] = {made(SHAPE(591), {({ double t68060 = (num(F6_34769) - 0.4); f4186(Value(t68060), Value(({ double t68059 = G.EL2_3501; (t68059 + (num(u_34871) * ({ double t68058 = G.ER2_3502; (t68058 - G.EL2_3501); }))); })), Value(4.0), out10_34754, cache2_34759, sc_34752, S03_34756); }), Value(1.5), listed({Value(1.0), Value(0.86), Value(0.58)}), Value(0.5), Value(3.0), ({ double t68063 = (num(F6_34769) - 0.8); f4186(Value(t68063), Value(({ double t68062 = G.EL2_3501; (t68062 + (num(u_34871) * ({ double t68061 = G.ER2_3502; (t68061 - G.EL2_3501); }))); })), Value(0.05), out10_34754, cache2_34759, sc_34752, S03_34756); })})}; invoke(t68056, NM(2), SITE(42088), t68057, uint32_t(1)); }); });
}
return undefined;
}
// function 110305
Value w4289(const Call& c) { (void)c;   const double M7_35581 = num(c.fn->held_()[0]); const Value seed2_35580 = c.fn->held_()[1]; const double X_35575 = num(c.fn->held_()[2]); const double wide4_35578 = num(c.fn->held_()[3]); const double z_35576 = num(c.fn->held_()[4]); const double deep4_35582 = num(c.fn->held_()[5]); const Value side7_35577 = c.fn->held_()[6]; const Value c0_35584 = c.fn->held_()[7]; const double H6_35579 = num(c.fn->held_()[8]); const Value sc_35558 = c.fn->held_()[9]; const Value out10_35562 = c.fn->held_()[10];  const Value t69105 = listOf(c[0]); Value u_35587 = element(t69105, 0.0); Value k_35588 = element(t69105, 1.0); Value e_35589 = c[1]; 
return ({ const Value t69106 = global(NM(154), SITE(42817)); ({ const Value t69107[] = {made(SHAPE(11), {Value(M7_35581)}), Value(function(w4290, "", 2, {Value(M7_35581), k_35588, seed2_35580, Value(X_35575), Value(wide4_35578), Value(z_35576), Value(deep4_35582), side7_35577, c0_35584, u_35587, Value(H6_35579), e_35589, sc_35558, out10_35562}, 2))}; invoke(t69106, NM(100), SITE(42818), t69107, uint32_t(2)); }); });
}
// function 110310
Value w4291(const Call& c) { Globals& G = *now_; (void)c;   const double sun_35598 = num(c.fn->held_()[0]); const Value seed2_35580 = c.fn->held_()[1]; Box* e_35595 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_35596 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_35601 = c[0]; 
return Value(({ double t69116 = (num(v_35601) * sun_35598); (t69116 * (0.94 + (0.12 * num(({ const Value t69115[] = {seed2_35580, add(Value(30.0), e_35595->v), i_35596->v}; call(G.hash_224, undefined, t69115, uint32_t(3)); }))))); }));
}
// at14 112704
Value f4311(Value l_35723, Value y_35724, Value base10_35710, double N8_35714) { Globals& G = *now_; 
Value i_35725 = ({ const Value t69174[] = {Value((num(y_35724) - num(base10_35710))), Value(0.0), Value((N8_35714 - 1.0))}; call(G.clamp4_220, undefined, t69174, uint32_t(3)); }); double a2_35726 = std::floor(num(i_35725));
return ({ const Value t69175[] = {element(l_35723, a2_35726), element(l_35723, Jmin((N8_35714 - 1.0), (a2_35726 + 1.0))), Value((num(i_35725) - a2_35726))}; call(G.mix3_221, undefined, t69175, uint32_t(3)); });
}
// function 112898
Value w4353(const Call& c) { (void)c;   const Value q2_35959 = c.fn->held_()[0];  Value x_35962 = c[0]; 
return Value((Jround((num(x_35962) - num(element(get(q2_35959, NM(7), SITE(43009)), 0.0)))) * 4.0));
}
// function 113105
Value w4398(const Call& c) { (void)c;   const Value c2_36108 = c.fn->held_()[0]; const double x_36161 = num(c.fn->held_()[1]); const double tw_36105 = num(c.fn->held_()[2]); const double kE_36107 = num(c.fn->held_()[3]); const double y_36162 = num(c.fn->held_()[4]); const double th2_36106 = num(c.fn->held_()[5]);  const Value t70545 = listOf(c[0]); Value a2_36174 = element(t70545, 0.0); Value b_36175 = element(t70545, 1.0); Value i_36176 = c[1]; 
return ({ const Value t70546 = c2_36108; const Value t70547 = element(t70546, (truthy(i_36176) ? TX(102) : TX(103))); ({ const Value t70548[] = {Value(f4395(a2_36174, x_36161, tw_36105, kE_36107)), Value(f4396(b_36175, y_36162, th2_36106, kE_36107))}; call(t70547, t70546, t70548, uint32_t(2)); }); });
}
// function 113555
Value w4491(const Call& c) { (void)c;     Value p_36644 = c[0]; Value q2_36645 = c[1]; 
return ((!truthy(p_36644) || ({ Value t70983 = element(q2_36645, 0.0); less(t70983, element(p_36644, 0.0), 1); })) ? q2_36645 : p_36644);
}
// function 113696
Value w4512(const Call& c) { (void)c;   const Value roof4_36336 = c.fn->held_()[0]; const double H6_36850 = num(c.fn->held_()[1]); Box* run9_36851 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top2_36837 = c.fn->held_()[3]; const double dz_36841 = num(c.fn->held_()[4]); Box* best2_36852 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end_36853 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_36860 = c[0]; Value i_36861 = c[1]; 
(void)(run9_36851->v = (truthy(({ const Value t71045 = ({ const Value t71044 = t_36860; !truthy(t71044) ? t71044 : Value(less(t_36860, add(roof4_36336, Value(((H6_36850 - num(roof4_36336)) * 0.55))), 1)); }); !truthy(t71045) ? t71045 : Value((!truthy(run9_36851->v) || (std::fabs((num(t_36860) - num(element(top2_36837, (num(i_36861) - 1.0))))) < 9.0))); })) ? add(run9_36851->v, Value(dz_36841)) : Value(0.0)));
if (({ Value t71046 = run9_36851->v; less(t71046, best2_36852->v, 1); })) {
{
(void)(best2_36852->v = run9_36851->v);
(void)(end_36853->v = i_36861);
}
}
return undefined;
}
// P14 113743
Value f4522(double t_36922, double f3_36923, Value zz_36924, double X_36913, double N8_36912, Value r_36907, Value y_36906, Value ry_36908) { 
return listed({Value((X_36913 + ((std::cos((((t_36922 / N8_36912) * 2.0) * M_PI)) * num(r_36907)) * f3_36923))), add(y_36906, Value(((std::sin((((t_36922 / N8_36912) * 2.0) * M_PI)) * num(ry_36908)) * f3_36923))), zz_36924});
}
// function 131268
Value w4634(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37487 = c.fn->held_()[0]; const Value K_37490 = c.fn->held_()[1]; const Value more7_37492 = c.fn->held_()[2]; const Value names6_37491 = c.fn->held_()[3]; const Value two7_37494 = c.fn->held_()[4]; const Value body3_37493 = c.fn->held_()[5]; const Value gl_37486 = c.fn->held_()[6]; const Value out10_37488 = c.fn->held_()[7];  Value p_37507 = c[0]; Value n3_37508 = c[1]; 
Value side7_37509 = f4357(made(SHAPE(666), {get(q2_37487, NM(56), SITE(44523)), get(q2_37487, NM(552), SITE(44524)), get(q2_37487, NM(1084), SITE(44525)), get(q2_37487, NM(1784), SITE(44526)), (less(lengthOf(get(K_37490, NM(531), SITE(44527)), SITE(44528)), Value(1.0), 1) ? n3_37508 : ({ 0.0; undefined; })), more7_37492})); double h4_37510 = (num(get(p_37507, NM(428), SITE(44529))) * 100.0); Value E2_37511 = ({ const Value t72478 = ({ Value t72477 = G.KINDS7_3651; element(t72477, element(names6_37491, n3_37508)); }); truthy(t72478) ? t72478 : f4381(((h4_37510 > 220.0) ? 245.0 : 180.0), h4_37510, ((h4_37510 > 220.0) ? 200.0 : 95.0), Value((h4_37510 > 220.0))); });
(void)({ const Value t72483 = ({ const bool t72482 = !!truthy(get(side7_37509, NM(276), SITE(44530))); !t72482 ? Value(t72482) : ({ const Value t72479 = regex(TX(2590), ""); ({ const Value t72480[] = {({ const Value t72481 = element(names6_37491, n3_37508); truthy(t72481) ? t72481 : TX(2); })}; invoke(t72479, NM(210), SITE(44531), t72480, uint32_t(1)); }); }); }); set(side7_37509, NM(276), t72483, SITE(44532)); t72483; });
(void)({ Value t72487 = (truthy(({ const Value t72485 = ({ const Value t72484 = n3_37508; !truthy(t72484) ? t72484 : two7_37494; }); !truthy(t72485) ? t72485 : Value(!truthy(get(p_37507, NM(133), SITE(44533)))); })) ? two7_37494 : body3_37493); Value t72488 = (truthy(n3_37508) ? null : two7_37494); f4633(side7_37509, E2_37511, t72487, t72488, more7_37492, (num(({ Value t72486 = get(p_37507, NM(532), SITE(44534)); add(t72486, get(p_37507, NM(533), SITE(44535))); })) / 2.0), n3_37508, gl_37486, q2_37487, out10_37488); });
return undefined;
}
// function 132126
Value w4653(const Call& c) { (void)c;     Value i_37585 = c[0]; 
return Value((equal(get(i_37585, NM(56), SITE(44593)), TX(40)) || equal(get(i_37585, NM(56), SITE(44594)), TX(41))));
}
// function 133612
Value w4665(const Call& c) { (void)c;     Value a2_37662 = c[0]; Value b2_37663 = c[1]; 
return Value(({ Value t72753 = get(b2_37663, NM(217), SITE(44727)); (num(t72753) - num(get(a2_37662, NM(217), SITE(44728)))); }));
}
// function 133616
Value w4667(const Call& c) { (void)c;   const Value k_37666 = c.fn->held_()[0];  Value n4_37669 = c[0]; Value i_37670 = c[1]; 
return Value((num(n4_37669) * num(element(k_37666, i_37670))));
}
// bag 140838
Value w4730(const Call& c) { Globals& G = *now_; (void)c;     Value x_38198 = c[0]; Value w_38199 = c[1]; const Value t73843 = c[2]; needObject(t73843); Value k_38200 = get(t73843, NM(135), SITE(45394)); Value X_38201 = get(t73843, NM(83), SITE(45395)); Value Y_38202 = get(t73843, NM(241), SITE(45396)); Value light4_38203 = get(t73843, NM(271), SITE(45397)); 
if ((((!less(get(get(w_38199, NM(128), SITE(45398)), NM(395), SITE(45399)), Value(1993.0), 3) || !equal(get(get(w_38199, NM(128), SITE(45400)), NM(56), SITE(45401)), TX(2518))) || !equal(get(w_38199, NM(56), SITE(45402)), TX(2626))) || less(({ Value t73845; t73845 = ({ const Value t73846 = get(w_38199, NM(1078), SITE(45403)); if (t73846.none()) goto L73844; get(t73846, NM(1824), SITE(45404)); }); L73844: t73845; }), Value(25.0), 0))) {
return undefined;
}
double u_38204 = (num(get(w_38199, NM(122), SITE(45405))) - 0.015);
if ((u_38204 < 0.0)) {
return undefined;
}
Value f3_38205 = ((u_38204 < 0.035) ? ({ const Value t73847[] = {Value((u_38204 / 0.035))}; call(G.ease10_4281, undefined, t73847, uint32_t(1)); }) : ({ const Value t73848[] = {Value(1.0), Value(0.42), ({ const Value t73849[] = {Value(((u_38204 - 0.1) / 1.1))}; call(G.ease10_4281, undefined, t73849, uint32_t(1)); })}; call(G.mix14_4280, undefined, t73848, uint32_t(3)); })); double R3_38206 = ((33.0 * num(k_38200)) * std::sqrt(num(f3_38205))); Value sag_38207 = ({ const Value t73850[] = {Value(((u_38204 - 0.12) / 1.2))}; call(G.ease10_4281, undefined, t73850, uint32_t(1)); }); Value c2_38208 = ({ const Value t73851 = light4_38203; ({ const Value t73852[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t73851, NM(267), SITE(45406), t73852, uint32_t(1)); }); }); Value d_38209 = ({ const Value t73853 = light4_38203; ({ const Value t73854[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t73853, NM(267), SITE(45407), t73854, uint32_t(1)); }); }); double rx_38210 = (R3_38206 * (1.0 + (0.06 * num(sag_38207)))); double ry_38211 = (R3_38206 * (1.0 - (0.38 * num(sag_38207)))); Value cy_38212 = add(Y_38202, Value(((13.0 * num(k_38200)) * num(sag_38207))));
if ((R3_38206 < 2.0)) {
return undefined;
}
(void)({ const Value t73855 = x_38198; invoke(t73855, NM(31), SITE(45408), nullptr, uint32_t(0)); });
(void)({ const Value t73856 = x_38198; invoke(t73856, NM(159), SITE(45409), nullptr, uint32_t(0)); });
double N8_38213 = 26.0;
{ double i_38215 = 0.0;
for (; (i_38215 <= N8_38213); (i_38215 = (i_38215 + 1.0))) {
{
double a2_38216 = ({ double t73858 = (i_38215 / N8_38213); (t73858 * G.TAU63_4282); }); double q2_38217 = (1.0 + (num(sag_38207) * ((0.05 * std::sin(((a2_38216 * 5.0) + (num(element(get(w_38199, NM(106), SITE(45410)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_38216 * 9.0) + 2.0))))));
(void)({ const Value t73859 = x_38198; const Value t73860 = element(t73859, (truthy(i_38215) ? TX(102) : TX(103))); ({ const Value t73861[] = {add(X_38201, Value(((std::cos(a2_38216) * rx_38210) * q2_38217))), add(cy_38212, Value(((std::sin(a2_38216) * ry_38211) * q2_38217)))}; call(t73860, t73859, t73861, uint32_t(2)); }); });
}
} }
(void)({ const Value t73862 = x_38198; invoke(t73862, NM(164), SITE(45411), nullptr, uint32_t(0)); });
Value g_38214 = ({ const Value t73863 = x_38198; ({ const Value t73864[] = {Value((num(X_38201) - (R3_38206 * 0.25))), Value((num(cy_38212) - (ry_38211 * 0.3))), Value((R3_38206 * 0.1)), X_38201, cy_38212, Value((R3_38206 * 1.12))}; invoke(t73863, NM(42), SITE(45412), t73864, uint32_t(6)); }); });
(void)({ const Value t73865 = g_38214; ({ const Value t73866[] = {Value(0.0), ({ const Value t73867[] = {({ const Value t73868 = c2_38208; ({ const Value t73869[] = {Value(function(w4731, "", 1, {}, 2))}; invoke(t73868, NM(16), SITE(45413), t73869, uint32_t(1)); }); })}; call(G.css8_4290, undefined, t73867, uint32_t(1)); })}; invoke(t73865, NM(43), SITE(45414), t73866, uint32_t(2)); }); });
(void)({ const Value t73870 = g_38214; ({ const Value t73871[] = {Value(0.6), ({ const Value t73872[] = {({ const Value t73873 = c2_38208; ({ const Value t73874[] = {Value(function(w4732, "", 1, {}, 2))}; invoke(t73873, NM(16), SITE(45415), t73874, uint32_t(1)); }); })}; call(G.css8_4290, undefined, t73872, uint32_t(1)); })}; invoke(t73870, NM(43), SITE(45416), t73871, uint32_t(2)); }); });
(void)({ const Value t73875 = g_38214; ({ const Value t73876[] = {Value(1.0), ({ const Value t73877[] = {({ const Value t73878 = d_38209; ({ const Value t73879[] = {Value(function(w4733, "", 1, {}, 2))}; invoke(t73878, NM(16), SITE(45417), t73879, uint32_t(1)); }); })}; call(G.css8_4290, undefined, t73877, uint32_t(1)); })}; invoke(t73875, NM(43), SITE(45418), t73876, uint32_t(2)); }); });
(void)({ const Value t73880 = g_38214; set(x_38198, NM(25), t73880, SITE(45419)); t73880; });
(void)({ const Value t73881 = x_38198; invoke(t73881, NM(161), SITE(45420), nullptr, uint32_t(0)); });
(void)({ const Value t73882 = TX(2630); set(x_38198, NM(158), t73882, SITE(45421)); t73882; });
(void)({ const double t73883 = Jmax(1.0, (0.2 * num(k_38200))); set(x_38198, NM(162), Value(t73883), SITE(45422)); t73883; });
(void)({ const Value t73884 = x_38198; invoke(t73884, NM(163), SITE(45423), nullptr, uint32_t(0)); });
(void)({ const Value t73885 = x_38198; invoke(t73885, NM(290), SITE(45424), nullptr, uint32_t(0)); });
(void)({ const Value t73889 = ({ const Value t73886[] = {({ const Value t73887 = d_38209; ({ const Value t73888[] = {Value(function(w4734, "", 1, {}, 2))}; invoke(t73887, NM(16), SITE(45425), t73888, uint32_t(1)); }); }), Value(0.55)}; call(G.css8_4290, undefined, t73886, uint32_t(2)); }); set(x_38198, NM(158), t73889, SITE(45426)); t73889; });
(void)({ const double t73890 = Jmax(0.7, (0.16 * num(k_38200))); set(x_38198, NM(162), Value(t73890), SITE(45427)); t73890; });
(void)({ const Value t73891 = x_38198; invoke(t73891, NM(159), SITE(45428), nullptr, uint32_t(0)); });
(void)({ const Value t73892 = x_38198; ({ const Value t73893[] = {X_38201, cy_38212, Value((rx_38210 * 0.78)), Value((ry_38211 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU63_4282)}; invoke(t73892, NM(160), SITE(45429), t73893, uint32_t(7)); }); });
{ double i_38222 = 0.0;
for (; (i_38222 < 8.0); (i_38222 = (i_38222 + 1.0))) {
{
double a2_38223 = (({ double t73895 = (i_38222 / 8.0); (t73895 * G.TAU63_4282); }) + 0.3); double r_38224 = (0.3 + (0.25 * num(({ const Value t73896[] = {Value((i_38222 + 4.0))}; call(G.rand_4285, undefined, t73896, uint32_t(1)); }))));
(void)({ const Value t73897 = x_38198; ({ const Value t73898[] = {add(X_38201, Value(((std::cos(a2_38223) * rx_38210) * 0.96))), add(cy_38212, Value(((std::sin(a2_38223) * ry_38211) * 0.96)))}; invoke(t73897, NM(166), SITE(45430), t73898, uint32_t(2)); }); });
(void)({ const Value t73899 = x_38198; ({ const Value t73900[] = {add(X_38201, Value(((std::cos((a2_38223 + 0.12)) * rx_38210) * 0.7))), add(cy_38212, Value(((std::sin((a2_38223 + 0.12)) * ry_38211) * 0.7))), add(X_38201, Value(((std::cos(a2_38223) * rx_38210) * num(({ const Value t73901[] = {Value(0.86), Value(r_38224), sag_38207}; call(G.mix14_4280, undefined, t73901, uint32_t(3)); }))))), add(cy_38212, Value(((std::sin(a2_38223) * ry_38211) * num(({ const Value t73902[] = {Value(0.86), Value(r_38224), sag_38207}; call(G.mix14_4280, undefined, t73902, uint32_t(3)); })))))}; invoke(t73899, NM(212), SITE(45431), t73900, uint32_t(4)); }); });
}
} }
(void)({ const Value t73903 = x_38198; invoke(t73903, NM(163), SITE(45432), nullptr, uint32_t(0)); });
(void)({ const Value t73904 = x_38198; invoke(t73904, NM(38), SITE(45433), nullptr, uint32_t(0)); });
return undefined;
}
// function 141861
Value w4749(const Call& c) { (void)c;     const Value t74031 = listOf(c[0]); Value head6_38268 = element(t74031, 0.0); Value cars7_38269 = element(t74031, 1.0); 
return made(SHAPE(675), {head6_38268, cars7_38269});
}
// function 141863
Value w4752(const Call& c) { Globals& G = *now_; (void)c;   const Value head6_38271 = c.fn->held_()[0];  Value c2_38272 = c[0]; 
return Value(equal(({ const Value t74036[] = {c2_38272}; call(G.headOf_4324, undefined, t74036, uint32_t(1)); }), head6_38271));
}
// untilStop 142530
Value f4776(Value ghost2_38404, Value finish2_38405, Value end_38406) { 
Value n3_38407 = ({ const Value t74309 = ghost2_38404; ({ const Value t74310[] = {Value(function(w4777, "", 1, {finish2_38405}, 2))}; invoke(t74309, NM(500), SITE(45715), t74310, uint32_t(1)); }); });
if (less(n3_38407, Value(0.0), 0)) {
(void)(n3_38407 = Value((num(lengthOf(ghost2_38404, SITE(45716))) - 1.0)));
}
Value pos_38408 = ({ const Value t74311 = ghost2_38404; ({ const Value t74312[] = {Value(0.0), add(n3_38407, Value(1.0))}; invoke(t74311, NM(211), SITE(45717), t74312, uint32_t(2)); }); });
Value p_38409 = element(pos_38408, n3_38407); double v_38410 = (({ Value t74313 = element(pos_38408, n3_38407); (num(t74313) - num(element(pos_38408, Jmax(0.0, (num(n3_38407) - 1.0))))); }) * 10.0);
double dec_38411 = Jmax(6.9, ({ double t74316 = ({ double t74314 = v_38410; (t74314 * v_38410); }); (t74316 / (2.0 * Jmax(5.0, ({ double t74315 = (num(end_38406) - 12.0); (t74315 - num(p_38409)); })))); }));
while (((v_38410 > 0.0) && less(lengthOf(pos_38408, SITE(45718)), Value(2400.0), 0))) {
{
(void)(v_38410 = Jmax(0.0, (v_38410 - (dec_38411 * 0.1))));
(void)(p_38409 = ({ Value t74317 = p_38409; add(t74317, Value((v_38410 * 0.1))); }));
(void)({ const Value t74318 = pos_38408; ({ const Value t74319[] = {p_38409}; invoke(t74318, NM(2), SITE(45719), t74319, uint32_t(1)); }); });
}
}
return pos_38408;
}
// function 145912
Value w4789(const Call& c) { (void)c;   const Value k_38478 = c.fn->held_()[0];  Value q2_38479 = c[0]; 
return Value(equal(q2_38479, k_38478));
}
// cost 150970
Value f4870(Value x_38832, Value who4_38833, Box* round53_38587, Box* HANDS2_38555) { Globals& G = *now_; 
return ({ const Value t75119 = ({ const Value t75115[] = {({ Value t75118 = get(x_38832, NM(477), SITE(46569)); add(t75118, Value((equal(who4_38833, TX(2873)) ? 0.0 : ({ double t75117 = ({ Value t75116 = get(x_38832, NM(1952), SITE(46570)); (num(t75116) * G.HOURS3_4567); }); (t75117 * num(get(element(HANDS2_38555->v, who4_38833), NM(1587), SITE(46571)))); })))); })}; call(round53_38587->v, undefined, t75115, uint32_t(1)); }); truthy(t75119) ? t75119 : Value(0.0); });
}
// shelfGroup 151399
Value f4919(Value s2_38952, Box* cap4_38584, Box* ch2_38573, Box* cond2_38575, Box* round53_38587) { 
Value e_38953 = f4852(s2_38952); Value t_38954 = f4853(s2_38952);
return (truthy(({ const Value t75503 = lengthOf(e_38953, SITE(46896)); truthy(t75503) ? t75503 : lengthOf(t_38954, SITE(46897)); })) ? ({ Arr* t75491 = array(2); t75491->push(made(SHAPE(729), {Value(1.0), TX(2945), TX(2), add(({ const Value t75497 = ({ Arr* t75492 = array(2); spread(t75492, ({ const Value t75493 = e_38953; ({ const Value t75494[] = {Value(function(w4920, "", 1, {Value(reinterpret_cast<uint64_t>(cap4_38584), 0)}, 2))}; invoke(t75493, NM(16), SITE(46891), t75494, uint32_t(1)); }); })); spread(t75492, ({ const Value t75495 = t_38954; ({ const Value t75496[] = {Value(function(w4921, "", 1, {}, 2))}; invoke(t75495, NM(16), SITE(46892), t75496, uint32_t(1)); }); })); Value{t75492}; }); ({ const Value t75498[] = {TX(2755)}; invoke(t75497, NM(17), SITE(46893), t75498, uint32_t(1)); }); }), TX(2794)), ({ const Value t75499 = e_38953; ({ const Value t75500[] = {Value(function(w4922, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38573), 0), Value(reinterpret_cast<uint64_t>(cap4_38584), 0), Value(reinterpret_cast<uint64_t>(cond2_38575), 0), Value(reinterpret_cast<uint64_t>(round53_38587), 0)}, 2))}; invoke(t75499, NM(16), SITE(46894), t75500, uint32_t(1)); }); })})); spread(t75491, ({ const Value t75501 = t_38954; ({ const Value t75502[] = {Value(function(w4923, "", 1, {}, 2))}; invoke(t75501, NM(16), SITE(46895), t75502, uint32_t(1)); }); })); Value{t75491}; }) : Value(array()));
}
Value w4919(const Call& c) { (void)c; Box* cap4_38584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_38573 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_38575 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_38587 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4919(c[0], cap4_38584, ch2_38573, cond2_38575, round53_38587)); }
// function 151401
Value w4921(const Call& c) { (void)c;     Value t2_38956 = c[0]; 
return get(t2_38956, NM(64), SITE(46900));
}
// decide 152986
Value w4988(const Call& c) { (void)c;     Value me_39202 = c[0]; Value you_39203 = c[1]; Value t76098 = c[2]; if (t76098.undef()) t76098 = Value(object()); const Value t76099 = t76098; needObject(t76099); Value t76100 = get(t76099, NM(2048), SITE(47454)); if (t76100.undef()) t76100 = Value(false); Value bracket_39204 = t76100; Value t76101 = get(t76099, NM(924), SITE(47455)); if (t76101.undef()) t76101 = Value(0.0); Value lead_39205 = t76101; Value t76102 = get(t76099, NM(855), SITE(47456)); if (t76102.undef()) t76102 = Value(false); Value soft9_39206 = t76102; 
double w_39207 = (truthy(bracket_39204) ? ({ Value t76103 = get(me_39202, NM(2049), SITE(47457)); Jmax(num(t76103), num(get(you_39203, NM(2049), SITE(47458)))); }) : 0.0); double wa_39208 = (truthy(bracket_39204) ? (w_39207 - num(get(me_39202, NM(2049), SITE(47459)))) : Jmax(0.0, (-num(lead_39205)))); double wb_39209 = (truthy(bracket_39204) ? (w_39207 - num(get(you_39203, NM(2049), SITE(47460)))) : Jmax(0.0, num(lead_39205)));
if ((less(get(me_39202, NM(1468), SITE(47461)), Value(0.0), 0) || less(get(you_39203, NM(1468), SITE(47462)), Value(0.0), 0))) {
{
if ((less(get(me_39202, NM(1468), SITE(47463)), Value(0.0), 0) && less(get(you_39203, NM(1468), SITE(47464)), Value(0.0), 0))) {
return (({ Value t76106 = get(me_39202, NM(1468), SITE(47469)); less(t76106, get(you_39203, NM(1468), SITE(47470)), 1); }) ? f4990(true, TX(3030), ({ Value t76104 = get(me_39202, NM(1468), SITE(47465)); (num(t76104) - num(get(you_39203, NM(1468), SITE(47466)))); })) : f4990(false, TX(3030), ({ Value t76105 = get(me_39202, NM(1468), SITE(47467)); (num(t76105) - num(get(you_39203, NM(1468), SITE(47468)))); })));
}
return ({ bool t76108 = less(get(you_39203, NM(1468), SITE(47471)), Value(0.0), 0); f4990(t76108, TX(45), ({ Value t76107 = get(me_39202, NM(1468), SITE(47472)); Jmin(num(t76107), num(get(you_39203, NM(1468), SITE(47473)))); })); });
}
}
if (truthy(({ const Value t76109 = f4989(me_39202); truthy(t76109) ? t76109 : f4989(you_39203); }))) {
return f4990(!truthy(f4989(me_39202)), TX(2952), MISSING);
}
double gap3_39212 = ({ Value t76112 = ({ Value t76110 = add(Value(wb_39209), get(you_39203, NM(1468), SITE(47474))); add(t76110, get(you_39203, NM(2047), SITE(47475))); }); (num(t76112) - num(({ Value t76111 = add(Value(wa_39208), get(me_39202, NM(1468), SITE(47476))); add(t76111, get(me_39202, NM(2047), SITE(47477))); }))); });
if (truthy(({ const Value t76113 = bracket_39204; !truthy(t76113) ? t76113 : Value(!truthy(soft9_39206)); }))) {
{
double ba_39217 = ({ Value t76114 = get(me_39202, NM(2049), SITE(47478)); (num(t76114) - num(get(me_39202, NM(2047), SITE(47479)))); }); double bb_39218 = ({ Value t76115 = get(you_39203, NM(2049), SITE(47480)); (num(t76115) - num(get(you_39203, NM(2047), SITE(47481)))); });
if (((ba_39217 > 0.000001) && (bb_39218 > 0.000001))) {
return f4990((ba_39217 < bb_39218), TX(3031), (ba_39217 - bb_39218));
}
if ((ba_39217 > 0.000001)) {
return f4990(false, TX(3032), ba_39217);
}
if ((bb_39218 > 0.000001)) {
return f4990(true, TX(3032), bb_39218);
}
}
}
return f4990((gap3_39212 > 0.0), TX(512), gap3_39212);
}
// function 157992
Value w5390(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40521 = c.fn->held_()[0];  Value p2_40622 = c[0]; 
return ({ const Value t80596[] = {p2_40622, made(SHAPE(858), {get(s2_40521, NM(1807), SITE(51272))})}; call(G.under8_4971, undefined, t80596, uint32_t(2)); });
}
// function 158111
Value w5401(const Call& c) { (void)c;   const Value p2_40643 = c.fn->held_()[0]; const double h4_40630 = num(c.fn->held_()[1]); const Value t_40632 = c.fn->held_()[2]; const Value d_40633 = c.fn->held_()[3];  const Value t80690 = listOf(c[0]); Value a2_40649 = element(t80690, 0.0); Value c2_40650 = element(t80690, 1.0); Value n3_40651 = c[1]; 
return ({ const Value t80691 = p2_40643; ({ const Value t80692[] = {a2_40649, Value((h4_40630 * 0.47)), Value(function(w5402, "", 1, {n3_40651, c2_40650, d_40633}, 2)), Value((std::sin(num(add(Value((num(t_40632) * 1.3)), n3_40651))) * 0.1))}; invoke(t80691, NM(431), SITE(51306), t80692, uint32_t(4)); }); });
}
// function 159620
Value w5510(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40967 = c.fn->held_()[0];  Value p2_41034 = c[0]; 
return ({ const Value t81895[] = {p2_41034, made(SHAPE(280), {Value((truthy(get(get(H6_40967, NM(35), SITE(51953)), NM(2216), SITE(51954))) ? 2.0 : (truthy(get(get(H6_40967, NM(35), SITE(51951)), NM(1782), SITE(51952))) ? 1.0 : 0.0)))})}; call(G.overall_5060, undefined, t81895, uint32_t(2)); });
}
// function 159643
Value w5516(const Call& c) { Globals& G = *now_; (void)c;   const double L3_41043 = num(c.fn->held_()[0]);  Value p3_41045 = c[0]; 
return ({ const Value t81948[] = {p3_41045, Value(L3_41043)}; call(G.spanner_1527, undefined, t81948, uint32_t(2)); });
}
// function 159713
Value w5535(const Call& c) { (void)c;     Value p2_41074 = c[0]; 
return ({ const Value t82041 = p2_41074; ({ const Value t82042[] = {Value(0.0), Value(0.0), Value(function(w5536, "", 1, {}, 2))}; invoke(t82041, NM(431), SITE(52021), t82042, uint32_t(3)); }); });
}
// function 160182
Value w5554(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_41138 = c.fn->held_()[0];  Value p2_41141 = c[0]; 
if (equal(n3_41138, Value(0.0))) {
{
(void)({ const Value t82203 = p2_41141; ({ const Value t82204[] = {({ const Value t82205 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t82206[] = {Value(function(w5555, "", 1, {}, 2))}; invoke(t82205, NM(16), SITE(52123), t82206, uint32_t(1)); }); }), TX(1661), G.INK13_5082, Value(0.003)}; invoke(t82203, NM(221), SITE(52124), t82204, uint32_t(4)); }); });
}
}
if (equal(n3_41138, Value(1.0))) {
{
(void)({ const Value t82207 = p2_41141; ({ const Value t82208[] = {Value(0.0), Value(0.0), Value(0.015), TX(1635), G.INK13_5082, Value(0.003)}; invoke(t82207, NM(112), SITE(52125), t82208, uint32_t(6)); }); });
(void)({ const Value t82209 = p2_41141; ({ const Value t82210[] = {({ const Value t82211 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t82212[] = {Value(function(w5556, "", 1, {}, 2))}; invoke(t82211, NM(16), SITE(52126), t82212, uint32_t(1)); }); }), TX(4342), Value(0.0)}; invoke(t82209, NM(221), SITE(52127), t82210, uint32_t(3)); }); });
}
}
if (equal(n3_41138, Value(2.0))) {
{
(void)({ const Value t82213 = p2_41141; ({ const Value t82214[] = {Value(0.0), Value(0.0), Value(0.015), TX(1660), G.INK13_5082, Value(0.003)}; invoke(t82213, NM(112), SITE(52128), t82214, uint32_t(6)); }); });
(void)({ const Value t82215 = p2_41141; ({ const Value t82216[] = {Value(0.0), Value(0.0), Value(function(w5557, "", 1, {}, 2)), Value(0.5)}; invoke(t82215, NM(431), SITE(52129), t82216, uint32_t(4)); }); });
}
}
if (equal(n3_41138, Value(3.0))) {
{
(void)({ const Value t82217 = p2_41141; ({ const Value t82218[] = {Value(0.0), Value(0.0), Value(0.009), TX(4343), G.INK13_5082, Value(0.003)}; invoke(t82217, NM(112), SITE(52130), t82218, uint32_t(6)); }); });
for (Walk t82219(listed({Value((-1.0)), Value(1.0)})); t82219.next();) { Value d_41145 = t82219.now();
(void)({ const Value t82220 = p2_41141; ({ const Value t82221[] = {Value((num(d_41145) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4344), G.INK13_5082, Value(0.003)}; invoke(t82220, NM(216), SITE(52131), t82221, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 160773
Value w5596(const Call& c) { (void)c;   const Value u_41236 = c.fn->held_()[0]; const Value t_41235 = c.fn->held_()[1];  Value p2_41242 = c[0]; 
return f5562(p2_41242, Value(0.42), Value(0.96), u_41236, 0.84, 0.75, t_41235);
}
// function 160852
Value w5610(const Call& c) { (void)c;   const Value p2_41289 = c.fn->held_()[0];  Value s2_41290 = c[0]; Value n3_41291 = c[1]; 
return ({ const Value t82661 = p2_41289; ({ const Value t82662[] = {s2_41290, Value(0.0), Value((0.2 - (num(n3_41291) * 0.045))), Value(0.036), TX(4389)}; invoke(t82661, NM(122), SITE(52360), t82662, uint32_t(5)); }); });
}
// function 160911
Value w5615(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41302 = c.fn->held_()[0]; const double x02_41298 = num(c.fn->held_()[1]);  Value p_41311 = c[0]; 
if (less(t_41302, Value(6.6), 1)) {
{
Value q2_41312 = ({ const Value t82681[] = {t_41302, Value(6.6), Value(9.6)}; call(G.S19_5083, undefined, t82681, uint32_t(3)); });
(void)({ const Value t82682[] = {p_41311, Value(x02_41298), q2_41312, t_41302}; call(G.glitter_5114, undefined, t82682, uint32_t(4)); });
double f3_41313 = Jmod((num(t_41302) * 1.1), 1.0);
if (less(t_41302, Value(12.0), 0)) {
(void)({ const Value t82683 = p_41311; ({ const Value t82684[] = {Value((x02_41298 + 0.01)), ({ const Value t82685[] = {Value(0.21), Value(0.015), Value((f3_41313 * f3_41313))}; call(G.mix25_5078, undefined, t82685, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4393), Value(0.0)}; invoke(t82683, NM(216), SITE(52367), t82684, uint32_t(6)); }); });
}
}
}
return undefined;
}
// at 161864
Value w5858(const Call& c) { (void)c;   const Value a2_42183 = c.fn->held_()[0]; const Value c2_42180 = c.fn->held_()[1];  Value t_42186 = c[0]; 
return (less(t_42186, Value(4.0), 0) ? ({ const Value t84192 = a2_42183; ({ const Value t84193[] = {t_42186}; invoke(t84192, NM(53), SITE(53341), t84193, uint32_t(1)); }); }) : (less(t_42186, Value(5.4), 0) ? ({ const Value t84194 = a2_42183; ({ const Value t84195[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_42186) - 4.0) / 1.4)))))}; invoke(t84194, NM(53), SITE(53342), t84195, uint32_t(1)); }); }) : made(SHAPE(985), {made(SHAPE(986), {Value((less(t_42186, Value(5.6), 1) ? (0.008 * std::sin((num(t_42186) * 66.0))) : 0.0)), Value(less(t_42186, Value(6.2), 1))}), listed({({ Value t84196 = get(c2_42180, NM(907), SITE(53343)); Value t84197 = listed({listed({Value(5.4), add(element(get(a2_42183, NM(322), SITE(53344)), 0.0), Value(0.3)), TX(662)}), listed({Value(6.8), add(element(get(a2_42183, NM(322), SITE(53345)), 0.0), Value(0.3)), TX(816)})}); f5320(t_42186, t84196, t84197, made(SHAPE(183), {Value((-1.0))})); })}), (less(t_42186, Value(6.0), 1) ? made(SHAPE(767), {Value((num(t_42186) - 6.0))}) : null)})));
}
// function 168931
Value w5989(const Call& c) { (void)c;   const Value f3_42773 = c.fn->held_()[0]; const Value o_42772 = c.fn->held_()[1]; const Value old3_42777 = c.fn->held_()[2]; const double sway2_42782 = num(c.fn->held_()[3]);  Value p3_42794 = c[0]; 
return ({ const Value t85380 = p3_42794; ({ const Value t85381[] = {Value(0.0), Value(0.0), Value(function(w5990, "", 1, {f3_42773, o_42772}, 2)), Value((({ double t85383 = (-num(({ const Value t85382 = get(o_42772, NM(601), SITE(54290)); truthy(t85382) ? t85382 : Value(0.0); }))); (t85383 - (0.05 * num(old3_42777))); }) + sway2_42782)), Value(0.245), Value(0.245)}; invoke(t85380, NM(431), SITE(54291), t85381, uint32_t(6)); }); });
}
// function 173193
Value w6048(const Call& c) { (void)c;   Box* id_42990 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_42988 = c.fn->held_()[1]; const Value key7_42989 = c.fn->held_()[2]; Box* box10_42991 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value set7_42992 = c.fn->held_()[4];  Value e_43001 = c[0]; 
if (({ Value t86052 = get(e_43001, NM(2355), SITE(54978)); equal(t86052, id_42990->v); })) {
(void)f6046(e_43001, el2_42988, key7_42989, box10_42991, set7_42992);
}
return undefined;
}
// rulesChanged 173981
Value f6053(Value tuning_43018) { Globals& G = *now_; 
if (truthy(get(G.S36_5579, NM(1781), SITE(55051)))) {
{
(void)({ Value t86133 = get(G.runs4_5831, NM(1377), SITE(55063)); ({ const Value t86132 = ({ Obj* t86127 = object(5); copyInto(t86127, get(get(G.runs4_5831, NM(1377), SITE(55052)), NM(2323), SITE(55053))); t86127->put(NM(82), get(get(G.S36_5579, NM(2323), SITE(55054)), NM(82), SITE(55055))); t86127->put(NM(271), get(get(G.S36_5579, NM(2323), SITE(55056)), NM(271), SITE(55057))); t86127->put(NM(1046), get(get(G.S36_5579, NM(2323), SITE(55058)), NM(1046), SITE(55059))); copyInto(t86127, ({ const Value t86128 = global(NM(50), SITE(55060)); ({ const Value t86129[] = {({ const Value t86130 = G.TASTE_4005; ({ const Value t86131[] = {Value(function(w6054, "", 1, {}, 2))}; invoke(t86130, NM(16), SITE(55061), t86131, uint32_t(1)); }); })}; invoke(t86128, NM(1080), SITE(55062), t86129, uint32_t(1)); }); })); Value{t86127}; }); set(t86133, NM(2323), t86132, SITE(55064)); t86132; }); });
(void)({ const Value t86134 = G.store4_4336; ({ const Value t86135[] = {TX(4821), get(get(G.runs4_5831, NM(1377), SITE(55065)), NM(2323), SITE(55066))}; invoke(t86134, NM(179), SITE(55067), t86135, uint32_t(2)); }); });
(void)f6023();
(void)f6062();
return undefined;
}
}
(void)({ const Value t86136 = G.store4_4336; ({ const Value t86137[] = {TX(2967), get(G.S36_5579, NM(422), SITE(55068))}; invoke(t86136, NM(179), SITE(55069), t86137, uint32_t(2)); }); });
(void)({ const Value t86138 = G.store4_4336; ({ const Value t86139[] = {TX(4821), get(G.S36_5579, NM(2323), SITE(55070))}; invoke(t86138, NM(179), SITE(55071), t86139, uint32_t(2)); }); });
if (truthy(({ const bool t86142 = less(get(get(G.S36_5579, NM(2323), SITE(55072)), NM(2324), SITE(55073)), Value(2.0), 0); !t86142 ? Value(t86142) : lengthOf(({ const Value t86140 = global(NM(50), SITE(55074)); ({ const Value t86141[] = {get(G.S36_5579, NM(2012), SITE(55075))}; invoke(t86140, NM(442), SITE(55076), t86141, uint32_t(1)); }); }), SITE(55077)); }))) {
{
(void)({ Value t86144 = G.S36_5579; ({ const Value t86143 = Value(object()); set(t86144, NM(2012), t86143, SITE(55078)); t86143; }); });
(void)({ const Value t86145 = G.store4_4336; ({ const Value t86146[] = {TX(4740), Value(object())}; invoke(t86145, NM(179), SITE(55079), t86146, uint32_t(2)); }); });
}
}
(void)f6023();
if (equal(get(G.S36_5579, NM(1017), SITE(55080)), TX(38))) {
{
(void)({ const Value t86147 = G.host3_5560; ({ const Value t86148[] = {TX(4796)}; invoke(t86147, NM(2313), SITE(55081), t86148, uint32_t(1)); }); });
if (less(get(get(G.S36_5579, NM(2323), SITE(55082)), NM(2324), SITE(55083)), Value(2.0), 0)) {
(void)({ const Value t86149 = G.host3_5560; ({ const Value t86150[] = {TX(3186)}; invoke(t86149, NM(2313), SITE(55084), t86150, uint32_t(1)); }); });
}
}
}
(void)f6015(Value(false));
(void)({ const Value t86151 = G.host3_5560; ({ const Value t86152[] = {TX(2725), made(SHAPE(1048), {Value(13.0), ((equal(get(G.S36_5579, NM(1017), SITE(55089)), TX(2780)) && !truthy(get(G.S36_5579, NM(1781), SITE(55090)))) ? get(G.S36_5579, NM(2319), SITE(55085)) : get(get(get(G.S36_5579, NM(928), SITE(55086)), NM(2112), SITE(55087)), NM(441), SITE(55088)))})}; invoke(t86151, NM(2313), SITE(55091), t86152, uint32_t(2)); }); });
if (equal(get(G.S36_5579, NM(322), SITE(55092)), TX(192))) {
(void)({ const Value t86153 = G.garage2_5829; ({ const Value t86154[] = {call(G.mineNow_5596, undefined, nullptr, uint32_t(0))}; invoke(t86153, NM(371), SITE(55093), t86154, uint32_t(1)); }); });
}
return undefined;
}
// free3 175077
Value f6083(Value t_43083) { Globals& G = *now_; 
if (equal(get(G.S36_5579, NM(1017), SITE(55529)), TX(2780))) {
{
(void)({ Value t86582 = G.ck_5858; ({ const Value t86581 = ({ const Value t86580 = TX(2); set(G.cs_5859, NM(2312), t86580, SITE(55530)); t86580; }); set(t86582, NM(2312), t86581, SITE(55531)); t86581; }); });
return undefined;
}
}
if (equal(get(G.S36_5579, NM(1017), SITE(55532)), TX(2201))) {
{
Value b_43084 = get(G.stage_5572, NM(2001), SITE(55533));
(void)({ Value t86586 = G.ck_5858; ({ const Value t86585 = (truthy(b_43084) ? glue({({ const Value t86583 = G.U_21; ({ const Value t86584[] = {TX(2662), element(element(b_43084, 0.0), 1.0)}; invoke(t86583, NM(77), SITE(55534), t86584, uint32_t(2)); }); }), TX(2699), element(element(b_43084, 0.0), 0.0)}) : TX(2)); set(t86586, NM(2312), t86585, SITE(55535)); t86585; }); });
(void)({ Value t86590 = G.cs_5859; ({ const Value t86589 = (truthy(b_43084) ? glue({({ const Value t86587 = G.U_21; ({ const Value t86588[] = {TX(2665), element(element(b_43084, 1.0), 1.0)}; invoke(t86587, NM(77), SITE(55536), t86588, uint32_t(2)); }); }), TX(2699), element(element(b_43084, 1.0), 0.0)}) : TX(2)); set(t86590, NM(2312), t86589, SITE(55537)); t86589; }); });
return undefined;
}
}
(void)({ Value t86595 = G.ck_5858; ({ const Value t86594 = (!looseEqual(get(G.trip2_5860, NM(937), SITE(55541)), null) ? ({ Value t86593 = ({ const Value t86591 = get(G.trip2_5860, NM(937), SITE(55538)); ({ const Value t86592[] = {Value(2.0)}; invoke(t86591, NM(174), SITE(55539), t86592, uint32_t(1)); }); }); add(t86593, glue({TX(4918), Value((less(get(G.U_21, NM(135), SITE(55540)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(2)); set(t86595, NM(2312), t86594, SITE(55542)); t86594; }); });
(void)({ Value t86599 = G.cs_5859; ({ const Value t86598 = (less(get(G.trip2_5860, NM(13), SITE(55546)), Value(1.0), 1) ? glue({TX(4919), ({ const Value t86596 = G.U_21; ({ const Value t86597[] = {get(G.trip2_5860, NM(13), SITE(55543))}; invoke(t86596, NM(167), SITE(55544), t86597, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(55545))}) : TX(2)); set(t86599, NM(2312), t86598, SITE(55547)); t86598; }); });
return undefined;
}
// push 849
Value w6219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_43530 = c[0]; Value idx_43531 = c[1]; Value still12_43532 = c[2]; 
double i_43533 = ({ double t88278 = ({ const Value t88274 = self; const double t88276 = num(get(t88274, NM(110), SITE(57367))); const double t88277 = (t88276 + 1.0); set(t88274, NM(110), Value(t88277), SITE(57368)); t88276; }); Jmod(t88278, num(get(self, NM(115), SITE(57369)))); });
for (Keys t88279(get(self, NM(2472), SITE(57370))); t88279.next();) { Value k_43534 = t88279.now();
(void)({ Value t88282 = element(get(self, NM(2472), SITE(57371)), k_43534); ({ const Value t88281 = (truthy(({ const Value t88280 = still12_43532; !truthy(t88280) ? t88280 : Value(equal(k_43534, TX(1356))); })) ? Value(0.0) : element(row7_43530, element(idx_43531, k_43534))); put(t88282, Value(i_43533), t88281); t88281; }); });
}
return undefined;
}
// back 1200
Value w6273(const Call& c) { (void)c;   const Value LEAN4_43698 = c.fn->held_()[0];  Value p_43820 = c[0]; Value S37_43821 = c[1]; Value D9_43822 = c[2]; 
(void)({ const Value t88741 = p_43820; ({ const Value t88742[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -101.0, 44.0, -84.0, 150.0, -78.0, 154.0, 70.0, 44.0, 84.0, -56.0, 101.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(5175), TX(5176), Value(1.4)}; invoke(t88741, NM(278), SITE(57722), t88742, uint32_t(5)); }); });
(void)({ const Value t88743 = p_43820; ({ const Value t88744[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(5151)}; invoke(t88743, NM(231), SITE(57723), t88744, uint32_t(4)); }); });
(void)({ const Value t88745 = p_43820; ({ const Value t88746[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1636)}; invoke(t88745, NM(47), SITE(57724), t88746, uint32_t(5)); }); });
(void)({ const Value t88747 = p_43820; ({ const Value t88748[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(5177), TX(5178)}; invoke(t88747, NM(680), SITE(57725), t88748, uint32_t(5)); }); });
(void)({ const Value t88749 = p_43820; ({ const Value t88750[] = {S37_43821, get(S37_43821, NM(1095), SITE(57726)), get(S37_43821, NM(288), SITE(57727)), Value(87.0), Value(8.0), TX(5179)}; invoke(t88749, NM(899), SITE(57728), t88750, uint32_t(6)); }); });
(void)({ const Value t88751 = p_43820; ({ const Value t88752[] = {S37_43821, Value(91.0), made(SHAPE(1110), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5180), TX(5180), TX(269)})})}; invoke(t88751, NM(2504), SITE(57729), t88752, uint32_t(3)); }); });
(void)({ const Value t88753 = p_43820; ({ const Value t88754[] = {S37_43821, Value(65.0), Value(14.5), TX(5180), made(SHAPE(1108), {LEAN4_43698, TX(5181)})}; invoke(t88753, NM(2505), SITE(57730), t88754, uint32_t(5)); }); });
(void)({ const Value t88755 = p_43820; ({ const Value t88756[] = {add(add(TX(5168), get(S37_43821, NM(2506), SITE(57731))), TX(2667)), Value((-56.0)), Value(32.0), Value(8.0), TX(5182), made(SHAPE(1058), {Value(1.0)})}; invoke(t88755, NM(593), SITE(57732), t88756, uint32_t(6)); }); });
(void)({ const Value t88757 = p_43820; ({ const Value t88758[] = {TX(5183), Value((-56.0)), Value((-30.0)), Value(6.6), TX(5184), made(SHAPE(1058), {Value(1.0)})}; invoke(t88757, NM(593), SITE(57733), t88758, uint32_t(6)); }); });
(void)({ const Value t88759 = p_43820; ({ const Value t88760[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(5185), TX(5186)}; invoke(t88759, NM(269), SITE(57734), t88760, uint32_t(7)); }); });
(void)({ const Value t88761 = p_43820; ({ const Value t88762[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(4502), TX(5187), Value(1.2)}; invoke(t88761, NM(82), SITE(57735), t88762, uint32_t(8)); }); });
(void)({ const Value t88763 = p_43820; ({ const Value t88764[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(5188), TX(5189)}; invoke(t88763, NM(82), SITE(57736), t88764, uint32_t(7)); }); });
{ double i_43823 = 0.0;
for (; (i_43823 < 5.0); (i_43823 = (i_43823 + 1.0))) {
(void)({ const Value t88766 = p_43820; ({ const Value t88767[] = {Value((58.0 + (i_43823 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(5190)}; invoke(t88766, NM(82), SITE(57737), t88767, uint32_t(6)); }); });
} }
return undefined;
}
// function 2120
Value w6341(const Call& c) { (void)c;   const Value clk2_43682 = c.fn->held_()[0]; const Value clamp52_43684 = c.fn->held_()[1]; const Value p_44285 = c.fn->held_()[2]; const Value N8_44290 = c.fn->held_()[3]; const Value l_44291 = c.fn->held_()[4]; const Value q2_44293 = c.fn->held_()[5]; const Value m3_44292 = c.fn->held_()[6];  const Value t90128 = listOf(c[0]); Value f3_44300 = element(t90128, 0.0); Value s2_44301 = element(t90128, 1.0); 
Value w_44302 = ({ const Value t90129[] = {add(s2_44301, Value((76.0 * num(({ const Value t90130[] = {f3_44300, Value((-0.02)), Value(1.02)}; call(clamp52_43684, undefined, t90130, uint32_t(3)); })))))}; call(clk2_43682, undefined, t90129, uint32_t(1)); });
(void)({ const Value t90131 = p_44285; ({ const Value t90132[] = {N8_44290, Value(2.4), add(l_44291, Value(((std::cos(num(w_44302)) * num(q2_44293)) * 0.7))), add(m3_44292, Value(((std::sin(num(w_44302)) * num(q2_44293)) * 0.7))), add(l_44291, Value((std::cos(num(w_44302)) * (num(q2_44293) - 3.0)))), add(m3_44292, Value((std::sin(num(w_44302)) * (num(q2_44293) - 3.0))))}; invoke(t90131, NM(48), SITE(58537), t90132, uint32_t(6)); }); });
return undefined;
}
// function 2688
Value w6388(const Call& c) { (void)c;   const Value p_44635 = c.fn->held_()[0];  const Value t91014 = listOf(c[0]); Value c2_44648 = element(t91014, 0.0); Value on13_44649 = element(t91014, 1.0); Value i_44650 = c[1]; 
return ({ const Value t91015 = p_44635; ({ const Value t91016[] = {Value(((-21.0) + (num(i_44650) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on13_44649) ? c2_44648 : TX(5423))}; invoke(t91015, NM(82), SITE(59049), t91016, uint32_t(6)); }); });
}
// pump 3824
Value w6447(const Call& c) { (void)c;     Value p_45003 = c[0]; Value x_45004 = c[1]; Value y_45005 = c[2]; Value h4_45006 = c[3]; Value c2_45007 = c[4]; Value w_45008 = c[5]; 
double q2_45009 = (num(h4_45006) / 2.0);
(void)({ const Value t91806 = p_45003; ({ const Value t91807[] = {c2_45007, w_45008, Value((num(x_45004) - (q2_45009 * 0.62))), add(y_45005, Value(q2_45009)), add(x_45004, Value((q2_45009 * 0.3))), add(y_45005, Value(q2_45009))}; invoke(t91806, NM(48), SITE(59496), t91807, uint32_t(6)); }); });
(void)({ const Value t91808 = get(p_45003, NM(7), SITE(59497)); ({ const Value t91809[] = {Value((num(x_45004) - (q2_45009 * 0.5))), Value((num(y_45005) - q2_45009)), Value((q2_45009 * 0.68)), Value((q2_45009 * 2.0))}; invoke(t91808, NM(361), SITE(59498), t91809, uint32_t(4)); }); });
(void)({ const Value t91810 = p_45003; ({ const Value t91811[] = {c2_45007, w_45008, Value((num(x_45004) - (q2_45009 * 0.5))), Value((num(y_45005) - (q2_45009 * 0.2))), add(x_45004, Value((q2_45009 * 0.18))), Value((num(y_45005) - (q2_45009 * 0.2)))}; invoke(t91810, NM(48), SITE(59499), t91811, uint32_t(6)); }); });
(void)({ const Value t91812 = p_45003; ({ const Value t91813[] = {c2_45007, w_45008, add(x_45004, Value((q2_45009 * 0.18))), Value((num(y_45005) - (q2_45009 * 0.1))), add(x_45004, Value((q2_45009 * 0.5))), y_45005, add(x_45004, Value((q2_45009 * 0.5))), add(y_45005, Value((q2_45009 * 0.6))), add(x_45004, Value((q2_45009 * 0.82))), add(y_45005, Value((q2_45009 * 0.6))), add(x_45004, Value((q2_45009 * 0.82))), Value((num(y_45005) - (q2_45009 * 0.45))), add(x_45004, Value((q2_45009 * 0.45))), Value((num(y_45005) - (q2_45009 * 0.85)))}; invoke(t91812, NM(48), SITE(59500), t91813, uint32_t(14)); }); });
return undefined;
}
// function 6355
Value w6706(const Call& c) { (void)c;   const Value S37_46351 = c.fn->held_()[0];  Value f3_46352 = c[0]; 
return (less(f3_46352, get(S37_46351, NM(1095), SITE(61878)), 3) ? TX(6301) : TX(6302));
}
// v 6913
Value w6761(const Call& c) { (void)c;     Value t_46649 = c[0]; 
return ({ const Value t96187 = get(t_46649, NM(2510), SITE(62624)); !t96187.none() ? t96187 : Value(20.0); });
}
// tints 7665
Value w6853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t96906 = get(self, NM(171), SITE(63298)); ({ const Value t96907[] = {Value(function(w6854, "", 1, {}, 2))}; invoke(t96906, NM(16), SITE(63299), t96907, uint32_t(1)); }); });
}
// constructor 8238
Value w6930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t97861 = null; set(self, NM(122), t97861, SITE(64235)); t97861; });
(void)({ const double t97862 = 0.0; set(self, NM(2410), Value(t97862), SITE(64236)); t97862; });
(void)({ const double t97863 = 0.0; set(self, NM(1269), Value(t97863), SITE(64237)); t97863; });
(void)({ const double t97864 = 0.0; set(self, NM(630), Value(t97864), SITE(64238)); t97864; });
(void)({ const Value t97865 = Value(array()); set(self, NM(457), t97865, SITE(64239)); t97865; });
(void)({ const double t97866 = 0.0; set(self, NM(893), Value(t97866), SITE(64240)); t97866; });
return self;
}
// soft 8925
Value w7001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_47679 = c[0]; 
double v_47680 = std::fabs(num(get(self, NM(167), SITE(64822))));
return Value((truthy(get(self, NM(1455), SITE(64823))) ? ({ double t98603 = ((v_47680 * 0.017) * num(m3_47679)); (t98603 * num(({ const Value t98602[] = {Value(v_47680), Value(24.0), Value(60.0)}; call(G.ease_223, undefined, t98602, uint32_t(3)); }))); }) : 0.0));
}
// partOf 11085
Value w7111(const Call& c) { Globals& G = *now_; (void)c;     Value a2_48215 = c[0]; Value b_48216 = c[1]; Value d_48217 = c[2]; Value e_48218 = c[3]; Value f3_48219 = c[4]; 
if (!truthy(G.c_406)) {
return call(f3_48219, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_406, NM(312), SITE(65410)), Value(true))) {
{
Value o_48221 = G.c_406; Value was2_48222 = listed({get(o_48221, NM(2651), SITE(65411)), get(o_48221, NM(2652), SITE(65412)), get(o_48221, NM(2653), SITE(65413)), get(o_48221, NM(2654), SITE(65414))});
(void)({ const Value t99380 = a2_48215; set(o_48221, NM(2651), t99380, SITE(65415)); t99380; });
(void)({ const Value t99381 = b_48216; set(o_48221, NM(2652), t99381, SITE(65416)); t99381; });
(void)({ const Value t99382 = d_48217; set(o_48221, NM(2653), t99382, SITE(65417)); t99382; });
(void)({ const Value t99383 = e_48218; set(o_48221, NM(2654), t99383, SITE(65418)); t99383; });
(void)call(f3_48219, undefined, nullptr, uint32_t(0));
(void)({ const Value t99384 = was2_48222; const Value t99385 = listOf(t99384); ({ const Value t99386 = element(t99385, 0.0); set(o_48221, NM(2651), t99386, SITE(65419)); t99386; }); ({ const Value t99387 = element(t99385, 1.0); set(o_48221, NM(2652), t99387, SITE(65420)); t99387; }); ({ const Value t99388 = element(t99385, 2.0); set(o_48221, NM(2653), t99388, SITE(65421)); t99388; }); ({ const Value t99389 = element(t99385, 3.0); set(o_48221, NM(2654), t99389, SITE(65422)); t99389; }); t99384; });
return undefined;
}
}
Value was_48220 = listed({G.x0_407, G.y0_408, G.x1_409, G.y1_410});
(void)(G.x0_407 = a2_48215);
(void)(G.y0_408 = b_48216);
(void)(G.x1_409 = d_48217);
(void)(G.y1_410 = e_48218);
(void)call(f3_48219, undefined, nullptr, uint32_t(0));
(void)({ const Value t99390 = was_48220; const Value t99391 = listOf(t99390); G.x0_407 = element(t99391, 0.0); G.y0_408 = element(t99391, 1.0); G.x1_409 = element(t99391, 2.0); G.y1_410 = element(t99391, 3.0); t99390; });
return undefined;
}
// function 11243
Value w7122(const Call& c) { (void)c;   const Value b_48266 = c.fn->held_()[0];  Value q2_48276 = c[0]; 
return ({ Value t99478 = get(b_48266, NM(77), SITE(65512)); add(t99478, Value((num(q2_48276) * num(get(b_48266, NM(345), SITE(65513)))))); });
}
// pane 11628
Value w7151(const Call& c) { Globals& G = *now_; (void)c;     Value K_48389 = c[0]; Value h4_48390 = c[1]; 
return ({ const Value t99692 = K_48389; ({ const Value t99693[] = {({ const Value t99694 = K_48389; ({ const Value t99695[] = {({ const Value t99696 = K_48389; ({ const Value t99697[] = {({ const Value t99698 = get(K_48389, NM(171), SITE(65698)); ({ const Value t99699[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t99698, NM(267), SITE(65699), t99699, uint32_t(1)); }); }), get(get(K_48389, NM(171), SITE(65700)), NM(78), SITE(65701)), Value(0.3)}; invoke(t99696, NM(234), SITE(65702), t99697, uint32_t(3)); }); }), G.WARM5_460, Value((0.92 * num(({ const Value t99700 = get(K_48389, NM(171), SITE(65703)); ({ const Value t99701[] = {h4_48390, Value(Jmod((num(h4_48390) * 7.31), 1.0))}; invoke(t99700, NM(269), SITE(65704), t99701, uint32_t(2)); }); }))))}; invoke(t99694, NM(234), SITE(65705), t99695, uint32_t(3)); }); })}; invoke(t99692, NM(233), SITE(65706), t99693, uint32_t(1)); }); });
}
// fill 11955
Value w7181(const Call& c) { (void)c;   const Value K_48612 = c.fn->held_()[0];  Value q2_48653 = c[0]; 
return ({ const Value t100523 = K_48612; ({ const Value t100524[] = {({ const Value t100525 = K_48612; ({ const Value t100526[] = {({ const Value t100527 = get(K_48612, NM(171), SITE(66254)); ({ const Value t100528[] = {q2_48653}; invoke(t100527, NM(267), SITE(66255), t100528, uint32_t(1)); }); }), get(get(K_48612, NM(171), SITE(66256)), NM(78), SITE(66257)), Value((0.35 * num(get(get(K_48612, NM(171), SITE(66258)), NM(203), SITE(66259)))))}; invoke(t100525, NM(234), SITE(66260), t100526, uint32_t(3)); }); })}; invoke(t100523, NM(233), SITE(66261), t100524, uint32_t(1)); }); });
}
// function 15041
Value w7394(const Call& c) { (void)c;   const Value name_50032 = c.fn->held_()[0];  Value q2_50034 = c[0]; 
return ({ const Value t104394 = element(q2_50034, 0.0); ({ const Value t104395[] = {({ const Value t104396 = name_50032; truthy(t104396) ? t104396 : TX(2); })}; invoke(t104394, NM(210), SITE(68958), t104395, uint32_t(1)); }); });
}
// containers 15340
Value w7412(const Call& c) { Globals& G = *now_; (void)c;     Value K_50167 = c[0]; Value i_50168 = c[1]; Value T4_50169 = c[2]; 
Value R3_50170 = ({ const Value t104696[] = {K_50167}; call(G.river2_569, undefined, t104696, uint32_t(1)); }); Value y_50171 = ({ const Value t104697 = K_50167; ({ const Value t104698[] = {add((truthy(R3_50170) ? get(R3_50170, NM(422), SITE(69139)) : Value(0.0)), Value(5.5)), get(i_50168, NM(108), SITE(69140))}; invoke(t104697, NM(297), SITE(69141), t104698, uint32_t(2)); }); }); Value P14_50172 = f126(K_50167, ({ Obj* t104699 = object(2); copyInto(t104699, T4_50169); t104699->put(NM(8), y_50171); Value{t104699}; }), undefined); Value BOX6_50173 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t104700 = P14_50172; ({ const Value t104701[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t104700, NM(82), SITE(69142), t104701, uint32_t(5)); }); });
{ double e_50175 = 0.0;
for (; (e_50175 < 26.0); (e_50175 = (e_50175 + 1.0))) {
{
double a2_50176 = ((-240.0) + (e_50175 * 18.5)); double hh_50177 = (1.0 + double(i32((num(({ const Value t104703 = T4_50169; ({ const Value t104704[] = {Value(5.0), Value(e_50175)}; invoke(t104703, NM(126), SITE(69143), t104704, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t104705 = T4_50169; ({ const Value t104706[] = {Value(6.0), Value(e_50175)}; invoke(t104705, NM(126), SITE(69144), t104706, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_50178 = 0.0;
for (; (q2_50178 < hh_50177); (q2_50178 = (q2_50178 + 1.0))) {
(void)({ const Value t104708 = P14_50172; ({ const Value t104709[] = {Value(a2_50176), Value((q2_50178 * 2.7)), Value(12.6), Value(2.7), element(BOX6_50173, double(i32((num(({ const Value t104710 = T4_50169; ({ const Value t104711[] = {Value(7.0), Value(({ double t104712 = (e_50175 * 7.0); (t104712 + q2_50178); }))}; invoke(t104710, NM(126), SITE(69145), t104711, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T4_50169, NM(235), SITE(69146)), Value(1.0), 1))}; invoke(t104708, NM(82), SITE(69147), t104709, uint32_t(6)); }); });
} }
}
} }
double n3_50174 = 4.0;
{ double e_50179 = 0.0;
for (; (e_50179 < n3_50174); (e_50179 = (e_50179 + 1.0))) {
{
double a2_50180 = ({ double t104716 = ((-170.0) + (e_50179 * 104.0)); (t104716 + (26.0 * num(({ const Value t104714 = T4_50169; ({ const Value t104715[] = {Value(8.0), Value(e_50179)}; invoke(t104714, NM(126), SITE(69148), t104715, uint32_t(2)); }); })))); }); bool up6_50181 = less(({ const Value t104717 = T4_50169; ({ const Value t104718[] = {Value(9.0), Value(e_50179)}; invoke(t104717, NM(126), SITE(69149), t104718, uint32_t(2)); }); }), Value(0.4), 0); Value q2_50182 = ({ Value t104721 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t104721, double(i32((num(({ const Value t104719 = T4_50169; ({ const Value t104720[] = {Value(10.0)}; invoke(t104719, NM(126), SITE(69150), t104720, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_50183 = Jmax(1.2, (1.7 * num(get(T4_50169, NM(235), SITE(69151)))));
(void)({ const Value t104722 = P14_50172; ({ const Value t104723[] = {listed({listed({listed({Value((a2_50180 - 10.0)), Value(0.0)}), listed({Value((a2_50180 - 8.0)), Value(48.0)}), listed({Value((a2_50180 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_50180 + 14.0)), Value(0.0)}), listed({Value((a2_50180 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_50180 - 11.0)), Value(18.0)}), listed({Value((a2_50180 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_50180 - 8.0)), Value(74.0)}), listed({Value((a2_50180 + 12.0)), Value(48.0)})})}), q2_50182, Value(w_50183)}; invoke(t104722, NM(246), SITE(69152), t104723, uint32_t(3)); }); });
(void)({ const Value t104724 = P14_50172; ({ const Value t104725[] = {Value((a2_50180 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_50182}; invoke(t104724, NM(82), SITE(69153), t104725, uint32_t(5)); }); });
if (up6_50181) {
(void)({ const Value t104726 = P14_50172; ({ const Value t104727[] = {Value((a2_50180 - 30.0)), Value(48.0), Value((a2_50180 - 52.0)), Value(108.0), Value(3.0), q2_50182}; invoke(t104726, NM(247), SITE(69154), t104727, uint32_t(6)); }); });
} else {
(void)({ const Value t104728 = P14_50172; ({ const Value t104729[] = {Value((a2_50180 - 32.0)), Value(47.6), Value((a2_50180 - 92.0)), Value(47.6), Value(3.0), q2_50182}; invoke(t104728, NM(247), SITE(69155), t104729, uint32_t(6)); }); });
}
(void)({ const Value t104730 = P14_50172; ({ const Value t104731[] = {listed({listed({listed({Value((a2_50180 - 8.0)), Value(74.0)}), (up6_50181 ? listed({Value((a2_50180 - 50.0)), Value(102.0)}) : listed({Value((a2_50180 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_50180 - 8.0)), Value(74.0)}), listed({Value((a2_50180 + 30.0)), Value(49.0)})})}), get(P14_50172, NM(239), SITE(69156)), Value(0.7)}; invoke(t104730, NM(246), SITE(69157), t104731, uint32_t(3)); }); });
Value g_50184 = ({ const Value t104732[] = {K_50167, Value(26.0), Value(1.7), Value((num(({ const Value t104733 = T4_50169; ({ const Value t104734[] = {Value(11.0), Value(e_50179)}; invoke(t104733, NM(126), SITE(69158), t104734, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_399, undefined, t104732, uint32_t(4)); });
if (!up6_50181) {
{
(void)({ const Value t104735 = P14_50172; ({ const Value t104736[] = {Value((num(add(Value((a2_50180 - 46.0)), get(g_50184, NM(7), SITE(69159)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t104735, NM(82), SITE(69160), t104736, uint32_t(5)); }); });
double d_50185 = (14.0 + (12.0 * std::sin(({ double t104737 = (num(get(K_50167, NM(123), SITE(69161))) * 0.1); (t104737 + (e_50179 * 2.0)); }))));
(void)({ const Value t104738 = P14_50172; ({ const Value t104739[] = {listed({listed({listed({add(Value((a2_50180 - 46.0)), get(g_50184, NM(7), SITE(69162))), Value(44.0)}), listed({add(Value((a2_50180 - 46.0)), get(g_50184, NM(7), SITE(69163))), Value((44.0 - d_50185))})})}), get(P14_50172, NM(239), SITE(69164)), Value(0.7)}; invoke(t104738, NM(246), SITE(69165), t104739, uint32_t(3)); }); });
(void)({ const Value t104740 = P14_50172; ({ const Value t104741[] = {add(Value((a2_50180 - 52.0)), get(g_50184, NM(7), SITE(69166))), Value((41.3 - d_50185)), Value(12.4), Value(2.7), element(BOX6_50173, Jmod(num(({ double t104742 = (e_50179 * 3.0); add(Value(t104742), get(i_50168, NM(106), SITE(69167))); })), 7.0))}; invoke(t104740, NM(82), SITE(69168), t104741, uint32_t(5)); }); });
}
}
(void)({ const Value t104743 = P14_50172; ({ const Value t104744[] = {Value(a2_50180), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t104743, NM(257), SITE(69169), t104744, uint32_t(4)); }); });
{ double l_50186 = 0.0;
for (; (l_50186 < 4.0); (l_50186 = (l_50186 + 1.0))) {
(void)({ const Value t104746 = P14_50172; ({ const Value t104747[] = {Value(((a2_50180 - 24.0) + (l_50186 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t104746, NM(257), SITE(69170), t104747, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t104748 = P14_50172; ({ const Value t104749[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t104748, NM(259), SITE(69171), t104749, uint32_t(5)); }); });
(void)({ const Value t104750 = P14_50172; ({ const Value t104751[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t104750, NM(259), SITE(69172), t104751, uint32_t(5)); }); });
(void)({ const Value t104752[] = {K_50167, P14_50172, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror_403, undefined, t104752, uint32_t(6)); });
return undefined;
}
// onionchurch 15612
Value w7425(const Call& c) { Globals& G = *now_; (void)c;     Value K_50321 = c[0]; Value i_50322 = c[1]; Value T4_50323 = c[2]; 
(void)({ Value t105146 = get(T4_50323, NM(83), SITE(69405)); Value t105147 = add(get(T4_50323, NM(8), SITE(69406)), Value(1.0)); double t105148 = (num(get(T4_50323, NM(235), SITE(69407))) * 1.16); f237(K_50321, t105146, t105147, Value(t105148), made(SHAPE(1268), {get(i_50322, NM(106), SITE(69408)), Value(true), get(T4_50323, NM(240), SITE(69409)), get(T4_50323, NM(48), SITE(69410))})); });
Value P14_50324 = f126(K_50321, T4_50323, made(SHAPE(1236), {Value(1.0)}));
(void)({ const Value t105149 = P14_50324; ({ const Value t105150[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_396, Value(1.5)}; invoke(t105149, NM(151), SITE(69411), t105150, uint32_t(8)); }); });
(void)({ const Value t105151 = P14_50324; ({ const Value t105152[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_50322, NM(106), SITE(69412))}; invoke(t105151, NM(254), SITE(69413), t105152, uint32_t(9)); }); });
(void)({ const Value t105153 = P14_50324; ({ const Value t105154[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t105153, NM(82), SITE(69414), t105154, uint32_t(5)); }); });
(void)({ const Value t105155 = P14_50324; ({ const Value t105156[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(82), Value(Jmod(num(get(i_50322, NM(106), SITE(69415))), 5.0))}; invoke(t105155, NM(261), SITE(69416), t105156, uint32_t(5)); }); });
(void)({ const Value t105157 = P14_50324; ({ const Value t105158[] = {Value(46.0), Value(0.0), Value(13.0), TX(82), Value(2.0)}; invoke(t105157, NM(261), SITE(69417), t105158, uint32_t(5)); }); });
return undefined;
}
// hopbarn 15622
Value w7426(const Call& c) { Globals& G = *now_; (void)c;     Value K_50325 = c[0]; Value i_50326 = c[1]; Value T4_50327 = c[2]; 
Value P14_50328 = f126(K_50325, T4_50327, made(SHAPE(1266), {Value(1.0), Value((less(({ const Value t105159 = T4_50327; ({ const Value t105160[] = {Value(1.0)}; invoke(t105159, NM(126), SITE(69418), t105160, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t105161 = P14_50328; ({ const Value t105162[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_396, Value(0.0)}; invoke(t105161, NM(151), SITE(69419), t105162, uint32_t(8)); }); });
(void)({ const Value t105163 = P14_50328; ({ const Value t105164[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t105163, NM(82), SITE(69420), t105164, uint32_t(5)); }); });
(void)({ const Value t105165 = P14_50328; ({ const Value t105166[] = {({ const Value t105167 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t105168[] = {Value(function(w7427, "", 1, {}, 2))}; invoke(t105167, NM(16), SITE(69421), t105168, uint32_t(1)); }); }), get(P14_50328, NM(239), SITE(69422)), Value(0.6)}; invoke(t105165, NM(246), SITE(69423), t105166, uint32_t(3)); }); });
(void)({ const Value t105169 = P14_50328; ({ const Value t105170[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t105171 = P14_50328; ({ const Value t105172[] = {G.TILE_396}; invoke(t105171, NM(249), SITE(69424), t105172, uint32_t(1)); }); })}; invoke(t105169, NM(245), SITE(69425), t105170, uint32_t(2)); }); });
(void)({ const Value t105173 = P14_50328; ({ const Value t105174[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t105173, NM(82), SITE(69426), t105174, uint32_t(5)); }); });
(void)({ const Value t105175 = P14_50328; ({ const Value t105176[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_50326, NM(106), SITE(69427))}; invoke(t105175, NM(254), SITE(69428), t105176, uint32_t(9)); }); });
(void)({ const Value t105177 = P14_50328; ({ const Value t105178[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_396}; invoke(t105177, NM(253), SITE(69429), t105178, uint32_t(7)); }); });
(void)({ const Value t105179 = P14_50328; ({ const Value t105180[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_50326, NM(106), SITE(69430)), Value(2.0))}; invoke(t105179, NM(254), SITE(69431), t105180, uint32_t(9)); }); });
if ((less(get(get(K_50325, NM(171), SITE(69432)), NM(263), SITE(69433)), Value(0.1), 1) && less(get(K_50325, NM(332), SITE(69434)), Value(0.3), 0))) {
(void)({ const Value t105181 = P14_50328; ({ const Value t105182[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t105181, NM(82), SITE(69435), t105182, uint32_t(6)); }); });
}
(void)({ const Value t105183 = P14_50328; ({ const Value t105184[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t105183, NM(255), SITE(69436), t105184, uint32_t(5)); }); });
(void)({ const Value t105185 = P14_50328; ({ const Value t105186[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t105185, NM(248), SITE(69437), t105186, uint32_t(5)); }); });
return undefined;
}
// blossom 17308
Value w7565(const Call& c) { (void)c;     Value e_51252 = c[0]; 
return Value(less(get(e_51252, NM(1357), SITE(70922)), Value(0.3), 1));
}
// tram 18168
Value w7629(const Call& c) { Globals& G = *now_; (void)c;     Value K_51532 = c[0]; Value q2_51533 = c[1]; Value T4_51534 = c[2]; 
Value g_51535 = ({ const Value t108289[] = {K_51532, Value(190.0), Value(8.5), Value((num(({ const Value t108290 = T4_51534; ({ const Value t108291[] = {Value(1.0)}; invoke(t108290, NM(126), SITE(71311), t108291, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108289, uint32_t(4)); }); Value X_51536 = ({ Value t108292 = get(q2_51533, NM(77), SITE(71312)); add(t108292, get(g_51535, NM(7), SITE(71313))); }); Value q1_51537 = ({ Value t108293 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t108293, Jmod(std::fabs(num(get(q2_51533, NM(110), SITE(71314)))), 3.0)); }); const Value t108294 = K_51532; needObject(t108294); Value c2_51538 = get(t108294, NM(128), SITE(71315)); double n3_51539 = 3.0; Value hold4_51540 = get(g_51535, NM(114), SITE(71316));
{ double e_51545 = 0.0;
for (; (e_51545 < n3_51539); (e_51545 = (e_51545 + 1.0))) {
{
double Xm_51546 = (num(X_51536) - ((e_51545 - 1.0) * 9.6)); const Value t108298 = listOf(({ const Value t108296 = T4_51534; ({ const Value t108297[] = {Value(Xm_51546)}; invoke(t108296, NM(53), SITE(71317), t108297, uint32_t(1)); }); })); Value x_51547 = element(t108298, 0.0); Value y_51548 = element(t108298, 1.0);
if ((less(x_51547, Value((num(get(get(K_51532, NM(82), SITE(71318)), NM(7), SITE(71319))) - 60.0)), 0) || less(x_51547, add(get(K_51532, NM(300), SITE(71320)), Value(60.0)), 1))) {
continue;
}
Value P14_51549 = ({ Value t108300 = ({ Obj* t108299 = object(3); copyInto(t108299, T4_51534); t108299->put(NM(7), x_51547); t108299->put(NM(8), y_51548); Value{t108299}; }); f126(K_51532, t108300, made(SHAPE(183), {hold4_51540})); }); bool front6_51550 = (e_51545 == 0.0);
(void)({ const Value t108301 = P14_51549; ({ const Value t108302[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front6_51550 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front6_51550 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front6_51550 ? 4.7 : 4.6)), Value(0.35)})}), q1_51537}; invoke(t108301, NM(245), SITE(71321), t108302, uint32_t(2)); }); });
(void)({ const Value t108303 = P14_51549; ({ const Value t108304[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t108303, NM(82), SITE(71322), t108304, uint32_t(6)); }); });
(void)({ const Value t108305 = P14_51549; ({ const Value t108306[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(427), {Value(1.0)})}; invoke(t108305, NM(254), SITE(71323), t108306, uint32_t(10)); }); });
if (front6_51550) {
{
(void)({ const Value t108307 = P14_51549; ({ const Value t108308[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t108307, NM(245), SITE(71324), t108308, uint32_t(2)); }); });
(void)({ const Value t108309 = P14_51549; ({ const Value t108310[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t108309, NM(257), SITE(71325), t108310, uint32_t(6)); }); });
}
}
if ((e_51545 == 1.0)) {
(void)({ const Value t108311 = P14_51549; ({ const Value t108312[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P14_51549, NM(239), SITE(71326)), Value(1.0)}; invoke(t108311, NM(246), SITE(71327), t108312, uint32_t(3)); }); });
}
}
} }
(void)({ c2_51538; undefined; });
const Value t108315 = listOf(({ const Value t108313 = T4_51534; ({ const Value t108314[] = {Value((num(get(q2_51533, NM(77), SITE(71328))) - 40.0))}; invoke(t108313, NM(53), SITE(71329), t108314, uint32_t(1)); }); })); Value a2_51541 = element(t108315, 0.0); Value y02_51542 = element(t108315, 1.0); const Value t108318 = listOf(({ const Value t108316 = T4_51534; ({ const Value t108317[] = {add(get(q2_51533, NM(77), SITE(71330)), Value(40.0))}; invoke(t108316, NM(53), SITE(71331), t108317, uint32_t(1)); }); })); Value b_51543 = element(t108318, 0.0); Value y12_51544 = element(t108318, 1.0);
(void)({ const Value t108319 = c2_51538; invoke(t108319, NM(159), SITE(71332), nullptr, uint32_t(0)); });
(void)({ const Value t108320 = c2_51538; ({ const Value t108321[] = {a2_51541, add(y02_51542, Value(0.5))}; invoke(t108320, NM(166), SITE(71333), t108321, uint32_t(2)); }); });
(void)({ const Value t108322 = c2_51538; ({ const Value t108323[] = {b_51543, add(y12_51544, Value(0.5))}; invoke(t108322, NM(165), SITE(71334), t108323, uint32_t(2)); }); });
(void)({ const Value t108326 = ({ const Value t108324 = T4_51534; ({ const Value t108325[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t108324, NM(161), SITE(71335), t108325, uint32_t(1)); }); }); set(c2_51538, NM(158), t108326, SITE(71336)); t108326; });
(void)({ const double t108327 = 1.0; set(c2_51538, NM(162), Value(t108327), SITE(71337)); t108327; });
(void)({ const Value t108328 = c2_51538; invoke(t108328, NM(163), SITE(71338), nullptr, uint32_t(0)); });
return undefined;
}
// species 18713
Value w7673(const Call& c) { (void)c;     Value r_51806 = c[0]; 
return (less(r_51806, Value(0.6), 0) ? listed({TX(82), Value(9.0), Value(18.0)}) : (less(r_51806, Value(0.82), 0) ? listed({TX(105), Value(12.0), Value(20.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// species 18786
Value w7675(const Call& c) { (void)c;     Value r_51808 = c[0]; 
return (less(r_51808, Value(0.4), 0) ? listed({TX(82), Value(6.0), Value(11.0)}) : listed({TX(88), Value(1.0), Value(3.0)}));
}
// function 18967
Value w7685(const Call& c) { (void)c;   const Value r_51822 = c.fn->held_()[0]; const Value a2_51818 = c.fn->held_()[1]; const Value b_51819 = c.fn->held_()[2]; const Value c2_51820 = c.fn->held_()[3]; Box* n3_51821 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_51826 = c[0]; 
return Value(less(f7682(a2_51818, b_51819, c2_51820, n3_51821), p_51826, 0));
}
// function 21554
Value w7809(const Call& c) { (void)c;     Value q2_52262 = c[0]; 
return Value(!truthy(get(q2_52262, NM(575), SITE(72911))));
}
// constructor 21613
Value w7818(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52295 = c[0]; 
(void)({ const Value t110320 = T4_52295; set(self, NM(828), t110320, SITE(72971)); t110320; });
(void)({ const Value t110321 = made(SHAPE(1322), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2273), t110321, SITE(72972)); t110321; });
(void)({ const Value t110322 = self; invoke(t110322, NM(1271), SITE(72973), nullptr, uint32_t(0)); });
(void)({ const Value t110323 = null; set(self, NM(494), t110323, SITE(72974)); t110323; });
(void)({ const Value t110324 = null; set(self, NM(1428), t110324, SITE(72975)); t110324; });
return self;
}
// backs 23026
Value w7951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53044 = c[0]; Value t_53045 = c[1]; Value me_53046 = c[2]; Value g_53047 = c[3]; Value rel_53048 = c[4]; 
Value T4_53049 = get(self, NM(828), SITE(74893));
if (({ Value t112158 = get(o_53044, NM(2769), SITE(74894)); less(t112158, get(T4_53049, NM(123), SITE(74895)), 1); })) {
return undefined;
}
Value r_53050 = ({ const Value t112159 = self; ({ const Value t112160[] = {o_53044, t_53045, me_53046, Value(Jmin(9.0, num(add(add(t_53045, Value((num(add(({ Value t112161 = get(o_53044, NM(58), SITE(74896)); add(t112161, get(T4_53049, NM(58), SITE(74897))); }), Value(6.0))) / Jmax(2.0, num(rel_53048))))), Value(1.0)))))}; invoke(t112159, NM(80), SITE(74898), t112160, uint32_t(4)); }); });
if (((!truthy(r_53050) || less(get(r_53050, NM(854), SITE(74899)), Value(0.0), 1)) || (({ Value t112164 = get(r_53050, NM(2755), SITE(74900)); less(t112164, add(({ const Value t112162 = self; ({ const Value t112163[] = {o_53044}; invoke(t112162, NM(2767), SITE(74901), t112163, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_53047, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t112165 = add(get(T4_53049, NM(123), SITE(74902)), Value(1.6)); set(o_53044, NM(2769), t112165, SITE(74903)); t112165; });
Value why_53051 = (truthy(get(r_53050, NM(852), SITE(74909))) ? TX(6670) : (truthy(get(r_53050, NM(2756), SITE(74908))) ? TX(2768) : (truthy(({ const Value t112166[] = {get(r_53050, NM(108), SITE(74904)), ({ const Value t112167 = get(T4_53049, NM(4), SITE(74905)); ({ const Value t112168[] = {get(o_53044, NM(77), SITE(74906))}; invoke(t112167, NM(116), SITE(74907), t112168, uint32_t(1)); }); })}; call(G.S__813, undefined, t112166, uint32_t(2)); })) ? TX(2141) : TX(950))));
(void)({ const Value t112169 = self; ({ const Value t112170[] = {o_53044, r_53050, t_53045, why_53051, Value(G.LONG_749)}; invoke(t112169, NM(2770), SITE(74910), t112170, uint32_t(5)); }); });
return undefined;
}
// lick 24844
Value w8050(const Call& c) { Globals& G = *now_; (void)c;     Value t_53713 = c[0]; 
return made(SHAPE(1363), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t114515[] = {Value((num(t_53713) * 3.0))}; call(G.sin2_844, undefined, t114515, uint32_t(1)); })))))}), G.E_858, Value((0.08 * num(({ const Value t114516[] = {Value((num(t_53713) * 3.0))}; call(G.sin2_844, undefined, t114516, uint32_t(1)); }))))});
}
// lie 24902
Value w8074(const Call& c) { Globals& G = *now_; (void)c;     Value t_53749 = c[0]; 
return made(SHAPE(1372), {Value(0.14), Value(((-num(G.PI3_849)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t114569[] = {Value((num(t_53749) * 1.1))}; call(G.sin2_844, undefined, t114569, uint32_t(1)); }))))});
}
// shiver 25010
Value w8140(const Call& c) { Globals& G = *now_; (void)c;     Value t_53824 = c[0]; 
return made(SHAPE(1396), {listed({Value((0.18 + (0.012 * num(({ const Value t114703[] = {Value((num(t_53824) * 40.0))}; call(G.sin2_844, undefined, t114703, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t114704[] = {Value((num(t_53824) * 37.0))}; call(G.sin2_844, undefined, t114704, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t114705[] = {Value((num(t_53824) * 43.0))}; call(G.sin2_844, undefined, t114705, uint32_t(1)); })))), Value((0.025 * num(({ const Value t114706[] = {({ const Value t114707[] = {Value((num(t_53824) * 5.0))}; call(G.sin2_844, undefined, t114707, uint32_t(1)); })}; call(G.abs_846, undefined, t114706, uint32_t(1)); })))), Value(0.14)});
}
// much 29077
Value w8230(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54145 = c[0]; 
return Value(({ Value t115228 = element(q2_54145, 1.0); (num(t115228) * (truthy(({ const Value t115226 = G.LAW_988; ({ const Value t115227[] = {element(q2_54145, 0.0)}; invoke(t115226, NM(57), SITE(77883), t115227, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// guest 29799
static Sleeper g8337(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54524 = c[0]; Value there2_54525 = c[1]; Value t116191 = c[2]; if (t116191.undef()) t116191 = Value(0.0); Value i_54526 = t116191; 
Value p_54527 = get(self, NM(221), SITE(78665));
Value a2_54528 = undefined;
if (truthy(there2_54525)) {
{
(void)(a2_54528 = ({ const Value t116192 = S37_54524; ({ const Value t116193[] = {({ const Value t116194 = S37_54524; ({ const Value t116195[] = {TX(684)}; invoke(t116194, NM(907), SITE(78666), t116195, uint32_t(1)); }); }), ({ Value t116196 = get(p_54527, NM(860), SITE(78667)); add(t116196, Value((truthy(double(i32(num(i_54526)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_1049, NM(359), SITE(78668))}; invoke(t116192, NM(448), SITE(78669), t116193, uint32_t(3)); }); }));
(void)({ const bool t116197 = true; set(a2_54528, NM(431), Value(t116197), SITE(78670)); t116197; });
if (equal(get(a2_54528, NM(57), SITE(78671)), TX(6706))) {
(void)({ Value t116199 = a2_54528; ({ const Value t116198 = ({ 0.0; undefined; }); set(t116199, NM(57), t116198, SITE(78672)); t116198; }); });
}
if (truthy(({ const Value t116206 = ({ const bool t116203 = !looseEqual(get(p_54527, NM(828), SITE(78673)), null); !t116203 ? Value(t116203) : ({ const bool t116202 = equal(i_54526, Value(0.0)); t116202 ? Value(t116202) : ({ const Value t116200 = S37_54524; ({ const Value t116201[] = {Value(0.35)}; invoke(t116200, NM(221), SITE(78674), t116201, uint32_t(1)); }); }); }); }); !truthy(t116206) ? t116206 : ({ const Value t116204 = get(self, NM(957), SITE(78675)); ({ const Value t116205[] = {null}; invoke(t116204, NM(277), SITE(78676), t116205, uint32_t(1)); }); }); }))) {
{
(void)({ Value t116209 = a2_54528; ({ const Value t116208 = ({ Value t116207 = get(p_54527, NM(828), SITE(78677)); add(t116207, Value((truthy(element(get(self, NM(957), SITE(78678)), 0.0)) ? 0.62 : (-0.62)))); }); set(t116209, NM(7), t116208, SITE(78679)); t116208; }); });
(void)({ Value t116211 = a2_54528; ({ const Value t116210 = add(get(G.IN_1049, NM(359), SITE(78680)), Value(0.3)); set(t116211, NM(108), t116210, SITE(78681)); t116210; }); });
(void)(co_await Each{({ const Value t116212 = self; ({ const Value t116213[] = {a2_54528, ({ const Value t116214 = S37_54524; ({ const Value t116215[] = {Value(20.0), Value(80.0)}; invoke(t116214, NM(115), SITE(78682), t116215, uint32_t(2)); }); })}; invoke(t116212, NM(766), SITE(78683), t116213, uint32_t(2)); }); })});
}
} else {
{
Value q2_54529 = ({ const Value t116216 = self; ({ const Value t116217[] = {S37_54524}; invoke(t116216, NM(824), SITE(78684), t116217, uint32_t(1)); }); });
(void)({ Value t116219 = a2_54528; ({ const Value t116218 = get(q2_54529, NM(7), SITE(78685)); set(t116219, NM(7), t116218, SITE(78686)); t116218; }); });
(void)({ Value t116221 = a2_54528; ({ const Value t116220 = get(q2_54529, NM(108), SITE(78687)); set(t116221, NM(108), t116220, SITE(78688)); t116220; }); });
(void)(co_await Each{({ const Value t116222 = a2_54528; ({ const Value t116223[] = {({ const Value t116224 = S37_54524; ({ const Value t116225[] = {TX(180), TX(988), TX(762)}; invoke(t116224, NM(917), SITE(78689), t116225, uint32_t(3)); }); }), ({ const Value t116226 = S37_54524; ({ const Value t116227[] = {Value(1.0), Value(5.0)}; invoke(t116226, NM(115), SITE(78690), t116227, uint32_t(2)); }); })}; invoke(t116222, NM(920), SITE(78691), t116223, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_54528 = ({ const Value t116228 = S37_54524; ({ const Value t116229[] = {TX(684), ({ const Value t116230 = S37_54524; ({ const Value t116231[] = {TX(12), TX(9)}; invoke(t116230, NM(917), SITE(78692), t116231, uint32_t(2)); }); }), Value(23.7)}; invoke(t116228, NM(918), SITE(78693), t116229, uint32_t(3)); }); }));
}
if (!truthy(there2_54525)) {
{
(void)(co_await Each{({ const Value t116232 = a2_54528; ({ const Value t116233[] = {get(p_54527, NM(860), SITE(78694)), Value(24.2)}; invoke(t116232, NM(916), SITE(78695), t116233, uint32_t(2)); }); })});
(void)({ const Value t116234 = S37_54524; ({ const Value t116235[] = {TX(1136), Value((-20.0)), a2_54528}; invoke(t116234, NM(900), SITE(78696), t116235, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t116236 = self; ({ const Value t116237[] = {a2_54528, ({ const Value t116238 = S37_54524; ({ const Value t116239[] = {Value(9.0), Value(38.0)}; invoke(t116238, NM(115), SITE(78697), t116239, uint32_t(2)); }); })}; invoke(t116236, NM(2817), SITE(78698), t116237, uint32_t(2)); }); })});
if (truthy(({ const bool t116242 = !truthy(there2_54525); !t116242 ? Value(t116242) : ({ const Value t116240 = S37_54524; ({ const Value t116241[] = {Value(0.6)}; invoke(t116240, NM(221), SITE(78699), t116241, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t116243 = self; ({ const Value t116244[] = {a2_54528, ({ const Value t116245 = S37_54524; ({ const Value t116246[] = {Value(40.0), Value(150.0)}; invoke(t116245, NM(115), SITE(78700), t116246, uint32_t(2)); }); })}; invoke(t116243, NM(766), SITE(78701), t116244, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t116247 = a2_54528; ({ const Value t116248[] = {get(p_54527, NM(860), SITE(78702)), Value(24.2)}; invoke(t116247, NM(916), SITE(78703), t116248, uint32_t(2)); }); })});
(void)({ const Value t116249 = S37_54524; ({ const Value t116250[] = {TX(1136), Value((-22.0)), a2_54528}; invoke(t116249, NM(900), SITE(78704), t116250, uint32_t(3)); }); });
if (truthy(({ const Value t116251 = S37_54524; ({ const Value t116252[] = {Value(0.25)}; invoke(t116251, NM(221), SITE(78705), t116252, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t116253 = a2_54528; ({ const Value t116254[] = {({ const Value t116255 = S37_54524; ({ const Value t116256[] = {TX(674), TX(59), TX(675), TX(730)}; invoke(t116255, NM(917), SITE(78706), t116256, uint32_t(4)); }); }), ({ const Value t116257 = S37_54524; ({ const Value t116258[] = {Value(3.0), Value(9.0)}; invoke(t116257, NM(115), SITE(78707), t116258, uint32_t(2)); }); }), made(SHAPE(104), {({ const Value t116259 = S37_54524; ({ const Value t116260[] = {TX(623), TX(59), TX(676)}; invoke(t116259, NM(917), SITE(78708), t116260, uint32_t(3)); }); })})}; invoke(t116253, NM(920), SITE(78709), t116254, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t116261 = a2_54528; ({ const Value t116262[] = {Value(0.0), made(SHAPE(474), {Value(23.7)})}; invoke(t116261, NM(922), SITE(78710), t116262, uint32_t(2)); }); })});
co_return undefined;
}
Value w8337(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8337(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flat 30329
Value w8346(const Call& c) { (void)c;     Value h4_54548 = c[0]; Value th2_54549 = c[1]; Value t116285 = c[2]; if (t116285.undef()) t116285 = Value(17.0); Value w_54550 = t116285; 
return Value(function(w8347, "", 5, {w_54550, th2_54549}, 2));
}
// function 35932
static Sleeper g8526(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55161 = c[0]; 
Value n3_55162 = ({ const Value t119323 = S37_55161; ({ const Value t119324[] = {Value(2.0), Value(3.0)}; invoke(t119323, NM(917), SITE(81145), t119324, uint32_t(2)); }); }); Value l_55163 = Value(array());
{ double i_55164 = 0.0;
for (; less(Value(i_55164), n3_55162, 0); (i_55164 = (i_55164 + 1.0))) {
{
Value a2_55165 = ({ const Value t119326 = S37_55161; ({ const Value t119327[] = {({ const Value t119328 = S37_55161; ({ const Value t119329[] = {TX(718), TX(886), TX(672)}; invoke(t119328, NM(917), SITE(81146), t119329, uint32_t(3)); }); }), TX(12)}; invoke(t119326, NM(918), SITE(81147), t119327, uint32_t(2)); }); });
(void)({ const Value t119330 = a2_55165; const Value t119332 = get(t119330, NM(7), SITE(81148)); const double t119333 = (num(t119332) - (i_55164 * 0.8)); set(t119330, NM(7), Value(t119333), SITE(81149)); t119333; });
(void)({ const Value t119334 = l_55163; ({ const Value t119335[] = {a2_55165}; invoke(t119334, NM(2), SITE(81150), t119335, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t119336 = S37_55161; ({ Arr* t119337 = array(1); spread(t119337, ({ const Value t119338 = l_55163; ({ const Value t119339[] = {Value(function(w8527, "", 2, {S37_55161}, 2))}; invoke(t119338, NM(16), SITE(81151), t119339, uint32_t(1)); }); })); const Value t119337r = invoke(t119336, NM(270), SITE(81152), t119337->a, uint32_t(t119337->n)); keep(t119337); t119337r; }); })});
(void)({ const Value t119340 = l_55163; ({ const Value t119341[] = {Value(function(w8528, "", 1, {}, 2))}; invoke(t119340, NM(21), SITE(81153), t119341, uint32_t(1)); }); });
{ double i_55169 = 0.0;
for (; (i_55169 < 3.0); (i_55169 = (i_55169 + 1.0))) {
{
(void)(co_await Each{({ const Value t119343 = S37_55161; ({ Arr* t119344 = array(2); t119344->push(({ const Value t119345 = element(l_55163, 0.0); ({ const Value t119346[] = {TX(991), Value(2.6), made(SHAPE(104), {TX(59)})}; invoke(t119345, NM(920), SITE(81154), t119346, uint32_t(3)); }); })); spread(t119344, ({ const Value t119349 = ({ const Value t119347 = l_55163; ({ const Value t119348[] = {Value(1.0)}; invoke(t119347, NM(211), SITE(81155), t119348, uint32_t(1)); }); }); ({ const Value t119350[] = {Value(function(w8529, "", 1, {S37_55161}, 2))}; invoke(t119349, NM(16), SITE(81156), t119350, uint32_t(1)); }); })); const Value t119344r = invoke(t119343, NM(270), SITE(81157), t119344->a, uint32_t(t119344->n)); keep(t119344); t119344r; }); })});
if (truthy(({ const Value t119351 = S37_55161; ({ const Value t119352[] = {Value(0.5)}; invoke(t119351, NM(221), SITE(81158), t119352, uint32_t(1)); }); }))) {
(void)({ const Value t119353 = S37_55161; ({ const Value t119354[] = {TX(933), Value((-20.0)), element(l_55163, 0.0)}; invoke(t119353, NM(900), SITE(81159), t119354, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t119355 = element(l_55163, 0.0); ({ const Value t119356[] = {TX(59), Value(3.0), made(SHAPE(104), {TX(59)})}; invoke(t119355, NM(920), SITE(81160), t119356, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119357 = S37_55161; ({ Arr* t119358 = array(1); spread(t119358, ({ const Value t119359 = l_55163; ({ const Value t119360[] = {Value(function(w8530, "", 1, {}, 2))}; invoke(t119359, NM(16), SITE(81161), t119360, uint32_t(1)); }); })); const Value t119358r = invoke(t119357, NM(270), SITE(81162), t119358->a, uint32_t(t119358->n)); keep(t119358); t119358r; }); })});
co_return undefined;
}
Value w8526(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8526(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36057
static Sleeper g8545(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55212 = c[0]; 
Value a2_55213 = ({ const Value t119582 = S37_55212; ({ const Value t119583[] = {TX(684)}; invoke(t119582, NM(918), SITE(81324), t119583, uint32_t(1)); }); });
(void)({ const Value t119584 = TX(73); set(a2_55213, NM(57), t119584, SITE(81325)); t119584; });
(void)({ const Value t119587 = ({ const Value t119585 = S37_55212; ({ const Value t119586[] = {TX(74), TX(6736), TX(389), TX(6737)}; invoke(t119585, NM(917), SITE(81326), t119586, uint32_t(4)); }); }); set(a2_55213, NM(149), t119587, SITE(81327)); t119587; });
(void)({ const Value t119588 = TX(919); set(a2_55213, NM(458), t119588, SITE(81328)); t119588; });
(void)(co_await Each{({ const Value t119589 = a2_55213; ({ const Value t119590[] = {get(S37_55212, NM(7), SITE(81329)), get(S37_55212, NM(108), SITE(81330))}; invoke(t119589, NM(916), SITE(81331), t119590, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119591 = a2_55213; ({ const Value t119592[] = {({ const Value t119593 = S37_55212; ({ const Value t119594[] = {TX(60), TX(919)}; invoke(t119593, NM(917), SITE(81332), t119594, uint32_t(2)); }); }), ({ const Value t119595 = S37_55212; ({ const Value t119596[] = {Value(6.0), Value(14.0)}; invoke(t119595, NM(115), SITE(81333), t119596, uint32_t(2)); }); })}; invoke(t119591, NM(920), SITE(81334), t119592, uint32_t(2)); }); })});
if (truthy(({ const bool t119599 = less(get(get(S37_55212, NM(937), SITE(81335)), NM(273), SITE(81336)), Value(9.0), 1); !t119599 ? Value(t119599) : ({ const Value t119597 = S37_55212; ({ const Value t119598[] = {Value(0.5)}; invoke(t119597, NM(221), SITE(81337), t119598, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t119600 = a2_55213; ({ const Value t119601[] = {TX(927), Value(3.0)}; invoke(t119600, NM(920), SITE(81338), t119601, uint32_t(2)); }); })});
(void)({ const Value t119602 = ({ 0.0; undefined; }); set(a2_55213, NM(57), t119602, SITE(81339)); t119602; });
(void)({ const Value t119603 = S37_55212; ({ const Value t119604[] = {TX(986), Value((-20.0)), a2_55213}; invoke(t119603, NM(900), SITE(81340), t119604, uint32_t(3)); }); });
(void)({ const double t119605 = 0.0; set(a2_55213, NM(458), Value(t119605), SITE(81341)); t119605; });
(void)(co_await Each{({ const Value t119606 = a2_55213; ({ const Value t119607[] = {TX(926), Value(1.5)}; invoke(t119606, NM(920), SITE(81342), t119607, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119608 = a2_55213; ({ const Value t119609[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t119608, NM(922), SITE(81343), t119609, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t119610 = a2_55213; invoke(t119610, NM(922), SITE(81344), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8545(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8545(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pet 37385
Value w8615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55463 = c[0]; Value owner_55464 = c[1]; Value t120690 = c[2]; if (t120690.undef()) t120690 = Value(object()); Value o_55465 = t120690; 
Value c2_55466 = element(G.COATS_1139, kind3_55463); Value a2_55467 = ({ const Value t120691 = self; ({ const Value t120692[] = {({ Obj* t120693 = object(10); t120693->put(NM(944), kind3_55463); t120693->put(NM(173), (truthy(c2_55466) ? element(c2_55466, double(i32(({ Value t120695 = ({ const Value t120694 = self; invoke(t120694, NM(126), SITE(82182), nullptr, uint32_t(0)); }); (num(t120695) * num(lengthOf(c2_55466, SITE(82183)))); })) | i32(0.0))) : TX(382))); t120693->put(NM(754), element(G.MARKS2_1140, kind3_55463)); t120693->put(NM(135), ({ const Value t120696 = self; ({ const Value t120697[] = {Value(0.92), Value(1.08)}; invoke(t120696, NM(115), SITE(82184), t120697, uint32_t(2)); }); })); t120693->put(NM(955), owner_55464); t120693->put(NM(924), ({ const Value t120698 = get(o_55465, NM(924), SITE(82185)); !t120698.none() ? t120698 : Value(!!truthy(owner_55464)); })); t120693->put(NM(936), (truthy(owner_55464) ? ({ const Value t120699 = self; ({ const Value t120700[] = {Value(0.8), Value(1.15)}; invoke(t120699, NM(115), SITE(82186), t120700, uint32_t(2)); }); }) : Value(0.0))); t120693->put(NM(897), Value(1.25)); t120693->put(NM(753), Value(!!truthy(get(o_55465, NM(173), SITE(82187))))); copyInto(t120693, o_55465); Value{t120693}; }), ({ const Value t120702 = get(o_55465, NM(7), SITE(82188)); !t120702.none() ? t120702 : (truthy(owner_55464) ? Value(({ Value t120701 = get(owner_55464, NM(7), SITE(82189)); (num(t120701) - (num(get(owner_55464, NM(114), SITE(82190))) * 0.9)); })) : get(self, NM(7), SITE(82191))); }), ({ const Value t120704 = get(o_55465, NM(108), SITE(82192)); !t120704.none() ? t120704 : (truthy(owner_55464) ? ({ const Value t120703[] = {Value(10.0), Value((num(get(owner_55464, NM(108), SITE(82193))) - 0.12))}; call(G.max8_1161, undefined, t120703, uint32_t(2)); }) : get(self, NM(108), SITE(82194))); })}; invoke(t120691, NM(448), SITE(82195), t120692, uint32_t(3)); }); });
(void)({ const Value t120706 = a2_55467; Value t120705 = get(t120706, NM(173), SITE(82196)); if (!truthy(t120705)) { t120705 = (truthy(c2_55466) ? element(c2_55466, 0.0) : TX(382)); set(t120706, NM(173), t120705, SITE(82197)); } t120705; });
if (truthy(owner_55464)) {
(void)({ const Value t120707 = get(owner_55464, NM(114), SITE(82198)); set(a2_55467, NM(114), t120707, SITE(82199)); t120707; });
}
return a2_55467;
}
// also 37424
Value w8622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_55489 = c[0]; 
Value q2_55490 = made(SHAPE(1451), {gen_55489, Value(false)});
(void)({ const Value t120740 = get(self, NM(1492), SITE(82227)); ({ const Value t120741[] = {q2_55490}; invoke(t120740, NM(2), SITE(82228), t120741, uint32_t(1)); }); });
if (truthy(get(({ const Value t120742 = get(q2_55490, NM(940), SITE(82229)); invoke(t120742, NM(494), SITE(82230), nullptr, uint32_t(0)); }), NM(858), SITE(82231)))) {
(void)({ const bool t120743 = true; set(q2_55490, NM(858), Value(t120743), SITE(82232)); t120743; });
}
return q2_55490;
}
// stories 37742
Value w8668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t121242 = lengthOf(({ const Value t121238 = get(self, NM(2844), SITE(82721)); ({ const Value t121239[] = {Value(function(w8669, "", 1, {}, 2))}; invoke(t121238, NM(52), SITE(82722), t121239, uint32_t(1)); }); }), SITE(82723)); add(t121242, lengthOf(({ const Value t121240 = get(get(self, NM(1397), SITE(82724)), NM(183), SITE(82725)); ({ const Value t121241[] = {Value(function(w8670, "", 1, {}, 2))}; invoke(t121240, NM(52), SITE(82726), t121241, uint32_t(1)); }); }), SITE(82727))); });
}
// function 37839
Value w8691(const Call& c) { (void)c;   const Value H6_55661 = c.fn->held_()[0]; const Value base10_55664 = c.fn->held_()[1];  Value p_55675 = c[0]; 
return made(SHAPE(1467), {p_55675, ({ const Value t121444 = element(H6_55661, get(p_55675, NM(49), SITE(82910))); truthy(t121444) ? t121444 : listed({base10_55664, Value(0.0)}); })});
}
// like 37842
Value w8697(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_55683 = c[0]; 
double h4_55684 = double(i32((num(({ const Value t121452 = get(get(self, NM(927), SITE(82921)), NM(106), SITE(82922)); truthy(t121452) ? t121452 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t121453(get(get(q2_55683, NM(221), SITE(82923)), NM(49), SITE(82924))); t121453.next();) { Value c2_55685 = t121453.now();
(void)(h4_55684 = Jimul(({ double t121456 = h4_55684; double(i32(t121456) ^ i32(num(({ const Value t121454 = c2_55685; ({ const Value t121455[] = {Value(0.0)}; invoke(t121454, NM(150), SITE(82925), t121455, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_55684) >> (u32(0.0) & 31)), 997.0));
}
// balls 38314
Value w8788(const Call& c) { Globals& G = *now_; (void)c;     Value K_56170 = c[0]; Value a2_56171 = c[1]; Value x_56172 = c[2]; Value y_56173 = c[3]; Value m3_56174 = c[4]; Value t_56175 = c[5]; 
Value P14_56176 = ({ const Value t122205[] = {K_56170, a2_56171, x_56172, y_56173, m3_56174}; call(G.pen2_1184, undefined, t122205, uint32_t(5)); });
{ double i_56177 = 0.0;
for (; (i_56177 < 9.0); (i_56177 = (i_56177 + 1.0))) {
(void)({ const Value t122207 = P14_56176; ({ const Value t122208[] = {Value(({ double t122211 = (Jmod((i_56177 * 0.37), 1.0) - 0.5); (t122211 + (({ Value t122210 = ({ const Value t122209[] = {Value((num(get(a2_56171, NM(122), SITE(83432))) / 2.0))}; call(G.clamp6_1166, undefined, t122209, uint32_t(1)); }); (num(t122210) * (i_56177 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t122213 = ({ const Value t122212[] = {Value(0.0), Value((0.5 - num(get(a2_56171, NM(122), SITE(83433)))))}; call(G.max8_1161, undefined, t122212, uint32_t(2)); }); (num(t122213) * i_56177); }) * 0.1))), Value(0.05), ({ const Value t122214[] = {({ Value t122215 = listed({TX(406), TX(430), TX(439)}); element(t122215, Jmod(i_56177, 3.0)); })}; call(t_56175, undefined, t122214, uint32_t(1)); }), Value(false)}; invoke(t122207, NM(231), SITE(83434), t122208, uint32_t(5)); }); });
} }
return undefined;
}
// horn 38518
Value w8812(const Call& c) { Globals& G = *now_; (void)c;     Value K_56374 = c[0]; Value a2_56375 = c[1]; Value x_56376 = c[2]; Value y_56377 = c[3]; Value m3_56378 = c[4]; Value t_56379 = c[5]; 
Value P14_56380 = ({ const Value t122558[] = {K_56374, a2_56375, x_56376, y_56377, m3_56378}; call(G.pen2_1184, undefined, t122558, uint32_t(5)); });
(void)({ const Value t122559 = P14_56380; ({ const Value t122560[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t122561[] = {TX(428)}; call(t_56379, undefined, t122561, uint32_t(1)); }), Value(0.09)}; invoke(t122559, NM(48), SITE(83631), t122560, uint32_t(3)); }); });
(void)({ const Value t122562 = P14_56380; ({ const Value t122563[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t122564[] = {TX(428)}; call(t_56379, undefined, t122564, uint32_t(1)); })}; invoke(t122562, NM(278), SITE(83632), t122563, uint32_t(2)); }); });
return undefined;
}
// see3 39812
Value f8862(double gap3_56662, Value v2_56663, Value L3_56664, Box* t_56660) { 
if (((gap3_56662 < ((-num(L3_56664)) - 0.8)) || less(v2_56663, Value(0.3), 0))) {
return undefined;
}
if ((gap3_56662 < 0.6)) {
{
(void)(t_56660->v = Value(0.0));
return undefined;
}
}
double q2_56665 = (gap3_56662 / num(v2_56663));
if (((((num(v2_56663) * num(v2_56663)) / (2.0 * gap3_56662)) > 6.5) || (q2_56665 < 0.8))) {
(void)(t_56660->v = Value(Jmin(num(t_56660->v), q2_56665)));
}
return undefined;
}
// ruby 41519
Value w8926(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56957 = c[0]; Value b_56958 = c[1]; Value lamp8_56959 = c[2]; 
Value r_56960 = element(q2_56957, 0.0);
if (((((less(r_56960, Value(40.0), 2) || (less(r_56960, Value(190.0), 3) && !truthy(lamp8_56959))) || less(r_56960, Value((num(element(q2_56957, 1.0)) * 2.4)), 0)) || less(r_56960, Value((num(element(q2_56957, 2.0)) * 2.0)), 0)) || (less(element(q2_56957, 1.0), Value(58.0), 1) && ({ Value t124006 = element(q2_56957, 1.0); less(t124006, Value((num(element(q2_56957, 2.0)) * 1.8)), 1); })))) {
return q2_56957;
}
bool red_56961 = (({ Value t124007 = element(b_56958, 0.0); less(t124007, Value((num(element(b_56958, 1.0)) * 1.8)), 1); }) && ({ Value t124008 = element(b_56958, 0.0); less(t124008, Value((num(element(b_56958, 2.0)) * 1.4)), 1); })); double low9_56962 = (red_56961 ? Jmax(0.0, Jmin(1.0, ((176.0 - num(element(b_56958, 0.0))) / 34.0))) : 0.0); double to_56963 = (truthy(({ const Value t124009[] = {b_56958}; call(G.darkRed_1272, undefined, t124009, uint32_t(1)); })) ? Jmin(188.0, (50.0 + (num(r_56960) * 0.92))) : Jmin(Jmin(num(r_56960), (97.0 - (low9_56962 * 14.0))), ((38.0 - (low9_56962 * 10.0)) + (num(r_56960) * (0.37 - (low9_56962 * 0.09)))))); double k_56964 = (to_56963 / num(r_56960));
return listed({Value(to_56963), Value((num(element(q2_56957, 1.0)) * k_56964)), Value((num(element(q2_56957, 2.0)) * k_56964))});
}
// make3 44279
Value w8943(const Call& c) { (void)c;     Value s2_57030 = c[0]; Value ax2_57031 = c[1]; Value voids_57032 = c[2]; 
if (!truthy(s2_57030)) {
return null;
}
Value p_57033 = construct(global(NM(369), SITE(84789)), nullptr, uint32_t(0));
for (Walk t124181((truthy(({ const Value t124182 = global(NM(154), SITE(84790)); ({ const Value t124183[] = {s2_57030}; invoke(t124182, NM(1464), SITE(84791), t124183, uint32_t(1)); }); })) ? s2_57030 : listed({s2_57030}))); t124181.next();) { Value q2_57034 = t124181.now();
(void)f1570(p_57033, q2_57034, ax2_57031, voids_57032);
}
return p_57033;
}
// function 44719
Value w8967(const Call& c) { (void)c;     Value a2_57110 = c[0]; 
return listed({Value((num(get(a2_57110, NM(7), SITE(84893))) * 100.0)), Value((num(get(a2_57110, NM(8), SITE(84894))) * 100.0)), Value((num(get(a2_57110, NM(206), SITE(84895))) * 100.0))});
}
// function 46504
Value w9158(const Call& c) { (void)c;   const Value area5_57365 = c.fn->held_()[0]; const Value rubble2_57454 = c.fn->held_()[1]; const Value out10_57356 = c.fn->held_()[2];  Value p_57521 = c[0]; 
return f9132(p_57521, rubble2_57454, made(SHAPE(196), {Value(1.4)}), out10_57356);
}
// function 46626
Value w9182(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_57660 = c.fn->held_()[0]; const Value k_57661 = c.fn->held_()[1];   
Value out10_57662 = Value(array()); double S03_57663 = (num(j_57660) * G.CELL7_1338);
Value from3_57664 = null;
{ double s2_57665 = S03_57663;
for (; ({ double t125422 = s2_57665; (t125422 <= ((S03_57663 + G.CELL7_1338) + 0.01)); }); (void)(s2_57665 = (s2_57665 + 0.5))) {
{
bool gone2_57666 = (({ double t125423 = s2_57665; (t125423 < (S03_57663 + G.CELL7_1338)); }) && ({ Value t125428 = ({ const Value t125424[] = {Value(s2_57665), k_57661}; call(G.worn2_1356, undefined, t125424, uint32_t(2)); }); less(t125428, Value((1.0 - num(({ const Value t125425[] = {get(({ const Value t125426 = self; ({ const Value t125427[] = {Value(s2_57665)}; invoke(t125426, NM(91), SITE(85379), t125427, uint32_t(1)); }); }), NM(267), SITE(85380))}; call(G.lost_1357, undefined, t125425, uint32_t(1)); })))), 1); }));
if ((gone2_57666 && equal(from3_57664, null))) {
(void)(from3_57664 = Value(s2_57665));
}
if ((!gone2_57666 && !equal(from3_57664, null))) {
{
(void)({ const Value t125429 = out10_57662; ({ const Value t125430[] = {listed({from3_57664, Value(s2_57665)})}; invoke(t125429, NM(2), SITE(85381), t125430, uint32_t(1)); }); });
(void)(from3_57664 = null);
}
}
}
} }
return out10_57662;
}
// dice3 46736
Value w9199(const Call& c) { (void)c;     Value seed2_57734 = c[0]; Value k_57735 = c[1]; 
Box* n3_57736 = box(Value(0.0));
return Value(function(w9200, "", 0, {seed2_57734, k_57735, Value(reinterpret_cast<uint64_t>(n3_57736), 0)}, 2));
}
// floor 48790
Value w9312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58549 = c[0]; 
double G16_58550 = 1000.0; double u_58551 = (num(s2_58549) / G16_58550); double i_58552 = std::floor(u_58551); Value low9_58553 = Value(function(w9313, "low9", 1, {Value(G16_58550), self}, 2));
return ({ const Value t127143[] = {({ const Value t127144[] = {Value(i_58552)}; call(low9_58553, undefined, t127144, uint32_t(1)); }), ({ const Value t127145[] = {Value((i_58552 + 1.0))}; call(low9_58553, undefined, t127145, uint32_t(1)); }), ({ const Value t127146[] = {Value((u_58551 - i_58552)), Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t127146, uint32_t(3)); })}; call(G.mix3_221, undefined, t127143, uint32_t(3)); });
}
// puddle 48973
Value w9318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_58622 = c[0]; 
Value r_58623 = ({ const Value t127499[] = {get(self, NM(106), SITE(86720)), Value(2101.0), i_58622}; call(G.hash_224, undefined, t127499, uint32_t(3)); }); double a2_58624 = ({ double t127501 = (num(i_58622) * 26.0); (t127501 + (20.0 * num(({ const Value t127500[] = {get(self, NM(106), SITE(86721)), Value(2102.0), i_58622}; call(G.hash_224, undefined, t127500, uint32_t(3)); })))); }); double len2_58625 = (2.2 + (7.0 * Jpow(num(({ const Value t127502[] = {get(self, NM(106), SITE(86722)), Value(2103.0), i_58622}; call(G.hash_224, undefined, t127502, uint32_t(3)); })), 2.0)));
return listed({Value(a2_58624), Value((a2_58624 + len2_58625)), Value((0.6 + (9.0 * num(r_58623))))});
}
// when 49150
Value w9333(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58684 = c[0]; 
return ({ const Value t127636[] = {get(q2_58684, NM(121), SITE(86840)), Value(0.55), Value(0.9)}; call(G.ease_223, undefined, t127636, uint32_t(3)); });
}
// W 50187
Value w9421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(4), SITE(88023)), NM(410), SITE(88024));
}
// function 50636
Value w9460(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K_59503 = c.fn->held_()[0]; const double X_59540 = num(c.fn->held_()[1]);   
const Value t129915 = K_59503; needObject(t129915); Value c3_59541 = get(t129915, NM(128), SITE(88707)); Value was_59542 = get(c3_59541, NM(45), SITE(88708));
(void)({ const double t129917 = (num(was_59542) * num(({ const Value t129916[] = {get(get(get(self, NM(767), SITE(88709)), NM(364), SITE(88710)), NM(252), SITE(88711)), Value(3.0), Value(7.0)}; call(G.ease_223, undefined, t129916, uint32_t(3)); }))); set(c3_59541, NM(45), Value(t129917), SITE(88712)); t129917; });
(void)({ const Value t129918 = self; ({ const Value t129919[] = {K_59503, Value(X_59540)}; invoke(t129918, NM(379), SITE(88713), t129919, uint32_t(2)); }); });
(void)({ const Value t129920 = was_59542; set(c3_59541, NM(45), t129920, SITE(88714)); t129920; });
return undefined;
}
// pale2 50810
double f9475(double size2_59744, double len2_59745) { 
return Jmax(0.3, Jpow(((size2_59744 * 5.0) / ((size2_59744 * 5.0) + len2_59745)), 0.6));
}
// in 51081
Value w9487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60005 = c[0]; Value b_60006 = c[1]; Value f3_60007 = c[2]; Value t130632 = c[3]; if (t130632.undef()) t130632 = Value(0.0); Value rot_60008 = t130632; Value t130633 = c[4]; if (t130633.undef()) t130633 = Value(1.0); Value sx_60009 = t130633; Value t130634 = c[5]; if (t130634.undef()) t130634 = sx_60009; Value sy_60010 = t130634; 
Value x_60011 = get(self, NM(7), SITE(89296));
(void)({ const Value t130635 = x_60011; invoke(t130635, NM(31), SITE(89297), nullptr, uint32_t(0)); });
(void)({ const Value t130636 = x_60011; ({ const Value t130637[] = {a2_60005, b_60006}; invoke(t130636, NM(180), SITE(89298), t130637, uint32_t(2)); }); });
if (truthy(rot_60008)) {
(void)({ const Value t130638 = x_60011; ({ const Value t130639[] = {rot_60008}; invoke(t130638, NM(553), SITE(89299), t130639, uint32_t(1)); }); });
}
if ((!equal(sx_60009, Value(1.0)) || !equal(sy_60010, Value(1.0)))) {
(void)({ const Value t130640 = x_60011; ({ const Value t130641[] = {sx_60009, sy_60010}; invoke(t130640, NM(155), SITE(89300), t130641, uint32_t(2)); }); });
}
Value was_60012 = get(self, NM(135), SITE(89301));
(void)({ const Value t130642 = self; const Value t130644 = get(t130642, NM(135), SITE(89302)); const double t130645 = (num(t130644) * std::fabs(num(sx_60009))); set(t130642, NM(135), Value(t130645), SITE(89303)); t130645; });
(void)({ const Value t130646[] = {self}; call(f3_60007, undefined, t130646, uint32_t(1)); });
(void)({ const Value t130647 = was_60012; set(self, NM(135), t130647, SITE(89304)); t130647; });
(void)({ const Value t130648 = x_60011; invoke(t130648, NM(38), SITE(89305), nullptr, uint32_t(0)); });
return undefined;
}
// function 51277
Value w9515(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_60140 = c.fn->held_()[0]; const Value R3_60138 = c.fn->held_()[1]; const Value s2_60137 = c.fn->held_()[2];   
(void)({ const Value t130855 = p2_60140; ({ const Value t130856[] = {Value(0.0), Value(0.0), R3_60138, (truthy(get(s2_60137, NM(1271), SITE(89454))) ? ({ const Value t130857 = p2_60140; ({ const Value t130858[] = {Value((-num(R3_60138))), R3_60138, R3_60138, Value((-num(R3_60138))), listed({Value(0.0), TX(6973)}), listed({Value(0.45), TX(4037)}), listed({Value(1.0), TX(6974)})}; invoke(t130857, NM(236), SITE(89452), t130858, uint32_t(7)); }); }) : ({ const Value t130859 = p2_60140; ({ const Value t130860[] = {Value((-num(R3_60138))), R3_60138, R3_60138, Value((-num(R3_60138))), listed({Value(0.0), TX(6975)}), listed({Value(0.5), TX(6976)}), listed({Value(1.0), TX(6977)})}; invoke(t130859, NM(236), SITE(89453), t130860, uint32_t(7)); }); }))}; invoke(t130855, NM(112), SITE(89455), t130856, uint32_t(4)); }); });
(void)({ const Value t130861 = p2_60140; ({ const Value t130862[] = {Value(0.0), Value(0.0), Value((num(R3_60138) * 0.62)), TX(1636)}; invoke(t130861, NM(112), SITE(89456), t130862, uint32_t(4)); }); });
if (!truthy(get(s2_60137, NM(1271), SITE(89457)))) {
for (Walk t130863(listed({Value(0.72), Value(0.8), Value(0.9)})); t130863.next();) { Value q2_60141 = t130863.now();
(void)({ const Value t130864 = p2_60140; ({ const Value t130865[] = {Value(0.0), Value(0.0), Value((num(R3_60138) * num(q2_60141))), Value(0.0), Value(G.TAU28_1485), TX(6978), Value(0.003)}; invoke(t130864, NM(175), SITE(89458), t130865, uint32_t(7)); }); });
}
} else {
{ double n3_60142 = 0.0;
for (; (n3_60142 < 10.0); (n3_60142 = (n3_60142 + 1.0))) {
(void)({ const Value t130867 = p2_60140; ({ const Value t130868[] = {Value(((std::cos(((({ double t130869 = n3_60142; (t130869 * G.TAU28_1485); }) / 10.0) + 0.3)) * num(R3_60138)) * 0.82)), Value(((std::sin(((({ double t130870 = n3_60142; (t130870 * G.TAU28_1485); }) / 10.0) + 0.3)) * num(R3_60138)) * 0.82)), Value(0.006), TX(6979), Value(0.0)}; invoke(t130867, NM(112), SITE(89459), t130868, uint32_t(5)); }); });
} }
}
return undefined;
}
// wallfan 51678
Value w9549(const Call& c) { Globals& G = *now_; (void)c;     Value p_60267 = c[0]; Value s2_60268 = c[1]; 
(void)({ const Value t131327 = p_60267; ({ const Value t131328[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1636), Value(0.03)}; invoke(t131327, NM(183), SITE(89696), t131328, uint32_t(3)); }); });
(void)({ const Value t131329 = p_60267; ({ const Value t131330[] = {Value(0.0), Value(0.0), Value(0.21), TX(7054), TX(6992), Value(0.012)}; invoke(t131329, NM(112), SITE(89697), t131330, uint32_t(6)); }); });
(void)({ const Value t131331 = p_60267; ({ const Value t131332[] = {Value(0.0), Value(0.0), Value(function(w9550, "", 1, {}, 2)), ({ const Value t131333 = get(s2_60268, NM(95), SITE(89698)); truthy(t131333) ? t131333 : Value(0.0); })}; invoke(t131331, NM(431), SITE(89699), t131332, uint32_t(4)); }); });
for (Walk t131334(listed({Value(0.07), Value(0.14)})); t131334.next();) { Value r_60273 = t131334.now();
(void)({ const Value t131335 = p_60267; ({ const Value t131336[] = {Value(0.0), Value(0.0), r_60273, Value(0.0), Value(G.TAU28_1485), TX(7055), Value(0.006)}; invoke(t131335, NM(175), SITE(89700), t131336, uint32_t(7)); }); });
}
(void)({ const Value t131337 = p_60267; ({ const Value t131338[] = {Value(0.0), Value(0.0), Value(0.035), TX(1636)}; invoke(t131337, NM(112), SITE(89701), t131338, uint32_t(4)); }); });
Value u_60269 = ({ const Value t131339 = get(s2_60268, NM(122), SITE(89702)); truthy(t131339) ? t131339 : Value(0.0); });
(void)({ const Value t131340 = get(p_60267, NM(7), SITE(89703)); invoke(t131340, NM(159), SITE(89704), nullptr, uint32_t(0)); });
(void)({ const Value t131341 = get(p_60267, NM(7), SITE(89705)); ({ const Value t131342[] = {Value(0.04), Value((-0.17))}; invoke(t131341, NM(166), SITE(89706), t131342, uint32_t(2)); }); });
{ double n3_60274 = 1.0;
for (; (n3_60274 < 6.0); (n3_60274 = (n3_60274 + 1.0))) {
(void)({ const Value t131344 = get(p_60267, NM(7), SITE(89707)); ({ const Value t131345[] = {Value((0.04 + (n3_60274 * 0.045))), Value(({ double t131348 = ((-0.17) - (n3_60274 * 0.012)); (t131348 + (({ double t131347 = (std::sin(({ double t131346 = (num(u_60269) * 13.0); (t131346 - (n3_60274 * 1.3)); })) * 0.012); (t131347 * n3_60274); }) * 0.5)); }))}; invoke(t131344, NM(165), SITE(89708), t131345, uint32_t(2)); }); });
} }
(void)({ const Value t131349 = p_60267; ({ const Value t131350[] = {TX(7056), Value(0.014)}; invoke(t131349, NM(239), SITE(89709), t131350, uint32_t(2)); }); });
return undefined;
}
// plant2 51808
Value w9572(const Call& c) { (void)c;     Value p_60342 = c[0]; Value t131562 = c[1]; if (t131562.undef()) t131562 = Value(object()); Value s2_60343 = t131562; 
Value g_60344 = ({ const Value t131563 = get(s2_60343, NM(2255), SITE(89830)); !t131563.none() ? t131563 : Value(0.5); }); double n3_60345 = (4.0 + Jround((6.0 * num(g_60344))));
(void)({ const Value t131564 = p_60342; ({ const Value t131565[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t131564, NM(315), SITE(89831), t131565, uint32_t(3)); }); });
(void)({ const Value t131566 = p_60342; ({ const Value t131567[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(7114)}; invoke(t131566, NM(221), SITE(89832), t131567, uint32_t(2)); }); });
{ double i_60346 = 0.0;
for (; (i_60346 < n3_60345); (i_60346 = (i_60346 + 1.0))) {
{
double a2_60347 = (((i_60346 / (n3_60345 - 1.0)) - 0.5) * 2.1); double L3_60348 = ({ double t131569 = ((0.35 + (0.55 * num(g_60344))) * (1.0 - (0.25 * std::fabs(a2_60347)))); (t131569 + (0.05 * Jmod(i_60346, 3.0))); }); double sw_60349 = (std::sin(({ double t131571 = (num(({ const Value t131570 = get(s2_60343, NM(122), SITE(89833)); truthy(t131570) ? t131570 : Value(0.0); })) * 0.9); (t131571 + i_60346); })) * 0.01); double x_60350 = ((std::sin(a2_60347) * L3_60348) + sw_60349); double y_60351 = (0.25 + (std::cos(a2_60347) * L3_60348));
(void)({ const Value t131572 = p_60342; ({ const Value t131573[] = {glue({TX(7115), ({ const Value t131574 = Value((x_60350 * 0.35)); ({ const Value t131575[] = {Value(3.0)}; invoke(t131574, NM(174), SITE(89834), t131575, uint32_t(1)); }); }), TX(197), ({ const Value t131576 = Value((y_60351 * 0.9)); ({ const Value t131577[] = {Value(3.0)}; invoke(t131576, NM(174), SITE(89835), t131577, uint32_t(1)); }); }), TX(197), ({ const Value t131578 = Value(x_60350); ({ const Value t131579[] = {Value(3.0)}; invoke(t131578, NM(174), SITE(89836), t131579, uint32_t(1)); }); }), TX(197), ({ const Value t131580 = Value(y_60351); ({ const Value t131581[] = {Value(3.0)}; invoke(t131580, NM(174), SITE(89837), t131581, uint32_t(1)); }); }), TX(1525), ({ const Value t131582 = Value((x_60350 * 0.7)); ({ const Value t131583[] = {Value(3.0)}; invoke(t131582, NM(174), SITE(89838), t131583, uint32_t(1)); }); }), TX(197), ({ const Value t131584 = Value((y_60351 * 0.62)); ({ const Value t131585[] = {Value(3.0)}; invoke(t131584, NM(174), SITE(89839), t131585, uint32_t(1)); }); }), TX(7116)}), (truthy(double(i32(i_60346) & i32(1.0))) ? TX(7117) : TX(7118)), TX(7119), Value(0.006)}; invoke(t131572, NM(217), SITE(89840), t131573, uint32_t(4)); }); });
}
} }
return undefined;
}
// hex2 51878
Value w9591(const Call& c) { (void)c;     Value r_60372 = c[0]; Value t131657 = c[1]; if (t131657.undef()) t131657 = Value(6.0); Value n3_60373 = t131657; 
return ({ const Value t131658 = global(NM(154), SITE(89879)); ({ const Value t131659[] = {made(SHAPE(11), {n3_60373}), Value(function(w9592, "", 2, {n3_60373, r_60372}, 2))}; invoke(t131658, NM(100), SITE(89880), t131659, uint32_t(2)); }); });
}
// function 59857
Value w9848(const Call& c) { (void)c;   const Value a2_61778 = c.fn->held_()[0]; const double flat10_61781 = num(c.fn->held_()[1]);  Value q2_61791 = c[0]; 
return Value((({ Value t134785 = element(q2_61791, 0.0); less(t134785, add(a2_61778, Value((flat10_61781 * 0.4))), 1); }) && less(element(q2_61791, 1.0), Value((-15.0)), 1)));
}
// matAt2 60109
Value w9866(const Call& c) { (void)c;     Value K_61926 = c[0]; Value z_61927 = c[1]; 
const Value t135170 = K_61926; needObject(t135170); Value css12_61928 = get(t135170, NM(233), SITE(92055)); Value mixc16_61929 = get(t135170, NM(234), SITE(92056)); Value L3_61930 = get(t135170, NM(171), SITE(92057)); double dark5_61931 = (0.5 * (1.0 - num(get(L3_61930, NM(263), SITE(92058))))); Value mat5_61932 = Value(function(w9867, "mat5", 1, {css12_61928, mixc16_61929, K_61926, z_61927, L3_61930, Value(dark5_61931)}, 2));
(void)({ const Value t135171 = Value(function(w9868, "", 1, {K_61926, mat5_61932, css12_61928, mixc16_61929, z_61927, L3_61930, Value(dark5_61931)}, 2)); set(mat5_61932, NM(262), t135171, SITE(92059)); t135171; });
return mat5_61932;
}
// larchwood 60871
Value w9980(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62411 = c[0]; 
double y_62412 = Jmod((Jmod(num(doy_62411), 365.0) + 365.0), 365.0); Value k_62413 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_62414 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_62415 = ({ const Value t136224 = k_62413; ({ const Value t136225[] = {Value(function(w9981, "", 2, {Value(y_62412), k_62413}, 2))}; invoke(t136224, NM(500), SITE(92724), t136225, uint32_t(1)); }); });
return ({ const Value t136226[] = {element(c2_62414, element(element(k_62413, i_62415), 1.0)), element(c2_62414, element(element(k_62413, add(i_62415, Value(1.0))), 1.0)), Value(({ double t136228 = (y_62412 - num(element(element(k_62413, i_62415), 0.0))); (t136228 / ({ Value t136227 = element(element(k_62413, add(i_62415, Value(1.0))), 0.0); (num(t136227) - num(element(element(k_62413, i_62415), 0.0))); })); }))}; call(G.between2_1845, undefined, t136226, uint32_t(3)); });
}
// rock 61649
Value w10060(const Call& c) { (void)c;     Value r_62764 = c[0]; 
return (less(r_62764, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r_62764, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// hitcher 63405
Value w10211(const Call& c) { Globals& G = *now_; (void)c;     Value K_63540 = c[0]; Value q2_63541 = c[1]; Value T4_63542 = c[2]; 
Value P14_63543 = ({ const Value t139176[] = {K_63540, q2_63541, T4_63542}; call(G.straight_1926, undefined, t139176, uint32_t(3)); }); Value o_63544 = ({ const Value t139177 = K_63540; ({ const Value t139178[] = {get(q2_63541, NM(110), SITE(94570))}; invoke(t139177, NM(353), SITE(94571), t139178, uint32_t(1)); }); }); Value word3_63545 = ({ Value t139179 = listed({TX(7476), TX(7477), TX(7478), TX(7479), TX(7480)}); element(t139179, Jmod(num(get(q2_63541, NM(110), SITE(94572))), 5.0)); });
(void)({ const Value t139180 = K_63540; ({ const Value t139181[] = {get(q2_63541, NM(77), SITE(94573)), get(q2_63541, NM(108), SITE(94574)), ({ Obj* t139182 = object(5); copyInto(t139182, o_63544); t139182->put(NM(143), Value((less(({ const Value t139183 = T4_63542; ({ const Value t139184[] = {Value(2.0)}; invoke(t139183, NM(126), SITE(94575), t139184, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t139182->put(NM(144), ({ Value t139185 = G.HATS2_1927; element(t139185, Jmod(num(get(q2_63541, NM(110), SITE(94576))), 4.0)); })); t139182->put(NM(113), ((std::fabs(({ Value t139186 = get(q2_63541, NM(77), SITE(94577)); (num(t139186) - num(get(K_63540, NM(77), SITE(94578)))); })) < 70.0) ? TX(959) : TX(61))); t139182->put(NM(114), Value((-1.0))); Value{t139182}; })}; invoke(t139180, NM(125), SITE(94579), t139181, uint32_t(3)); }); });
(void)({ const Value t139187 = P14_63543; ({ const Value t139188[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t139189 = T4_63542; ({ const Value t139190[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t139189, NM(161), SITE(94580), t139190, uint32_t(1)); }); })}; invoke(t139187, NM(245), SITE(94581), t139188, uint32_t(2)); }); });
(void)({ const Value t139191 = P14_63543; ({ const Value t139192[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t139193 = T4_63542; ({ const Value t139194[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t139193, NM(161), SITE(94582), t139194, uint32_t(1)); }); })}; invoke(t139191, NM(245), SITE(94583), t139192, uint32_t(2)); }); });
(void)({ const Value t139195 = P14_63543; ({ const Value t139196[] = {word3_63545, Value(1.6), Value(0.14), Value(0.28), ({ const Value t139197 = K_63540; ({ const Value t139198[] = {G.BLACK8_1884, Value(0.85)}; invoke(t139197, NM(233), SITE(94584), t139198, uint32_t(2)); }); })}; invoke(t139195, NM(37), SITE(94585), t139196, uint32_t(5)); }); });
return undefined;
}
// function 63784
Value w10241(const Call& c) { (void)c;     Value a2_63720 = c[0]; 
return listed({listed({a2_63720, Value(0.0)}), listed({a2_63720, Value(2.7)})});
}
// function 63883
Value w10264(const Call& c) { (void)c;   const Value k_63831 = c.fn->held_()[0];  Value R3_63833 = c[0]; 
return Value((truthy(element(R3_63833, k_63831)) ? 1.0 : 0.0));
}
// group5 63894
Value w10269(const Call& c) { (void)c;     Value l_63855 = c[0]; 
return ({ const Value t139856 = global(NM(50), SITE(94973)); ({ const Value t139857[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {l_63855})}; invoke(t139856, NM(427), SITE(94974), t139857, uint32_t(2)); }); });
}
// stripmall 66231
Value w10432(const Call& c) { Globals& G = *now_; (void)c;     Value K_64574 = c[0]; Value i_64575 = c[1]; Value T4_64576 = c[2]; 
Value P14_64577 = ({ const Value t141349[] = {K_64574, T4_64576}; call(G.kit3_2039, undefined, t141349, uint32_t(2)); }); Value Q2_64578 = ({ const Value t141350[] = {K_64574, get(T4_64576, NM(83), SITE(95827)), get(T4_64576, NM(8), SITE(95828)), get(T4_64576, NM(235), SITE(95829)), get(T4_64576, NM(48), SITE(95830))}; call(G.pen4_1889, undefined, t141350, uint32_t(5)); }); Value W8_64579 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_64580 = listed({TX(7748), TX(7749), TX(7750), TX(1957), TX(7751), TX(7752), TX(7025), TX(7753), TX(7754), TX(7755)});
(void)({ const Value t141351 = P14_64577; ({ const Value t141352[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W8_64579}; invoke(t141351, NM(82), SITE(95831), t141352, uint32_t(5)); }); });
(void)({ const Value t141353 = P14_64577; ({ const Value t141354[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t141353, NM(245), SITE(95832), t141354, uint32_t(2)); }); });
(void)({ const Value t141355 = P14_64577; ({ const Value t141356[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W8_64579}; invoke(t141355, NM(245), SITE(95833), t141356, uint32_t(2)); }); });
{ double e_64581 = 0.0;
for (; (e_64581 < 6.0); (e_64581 = (e_64581 + 1.0))) {
{
double a2_64582 = ((-23.4) + (e_64581 * 8.0)); Value w_64583 = element(n3_64580, Jmod(num(({ Value t141358 = get(i_64575, NM(106), SITE(95834)); add(t141358, Value((e_64581 * 3.0))); })), 10.0));
(void)({ const Value t141359 = P14_64577; ({ const Value t141360[] = {Value(a2_64582), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t141361 = get(i_64575, NM(106), SITE(95835)); add(t141361, Value(e_64581)); }), made(SHAPE(432), {Value(0.85)})}; invoke(t141359, NM(254), SITE(95836), t141360, uint32_t(10)); }); });
(void)({ const Value t141362 = P14_64577; ({ const Value t141363[] = {Value((a2_64582 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t141362, NM(82), SITE(95837), t141363, uint32_t(5)); }); });
(void)({ const Value t141364[] = {K_64574, Q2_64578, w_64583, Value((a2_64582 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_64583, SITE(95838)))))), ({ Value t141366 = listed({get(G.NEON2_1886, NM(1095), SITE(95839)), get(G.NEON2_1886, NM(1535), SITE(95840)), get(G.NEON2_1886, NM(894), SITE(95841)), get(G.NEON2_1886, NM(805), SITE(95842)), get(G.NEON2_1886, NM(71), SITE(95843)), get(G.NEON2_1886, NM(332), SITE(95844))}); element(t141366, Jmod(num(({ double t141365 = e_64581; add(Value(t141365), get(i_64575, NM(106), SITE(95845))); })), 6.0)); })}; call(G.neonText_1892, undefined, t141364, uint32_t(7)); });
}
} }
(void)({ const Value t141367[] = {P14_64577, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm_1770, undefined, t141367, uint32_t(5)); });
(void)({ const Value t141368[] = {P14_64577, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm_1770, undefined, t141368, uint32_t(5)); });
(void)({ const Value t141369[] = {K_64574, i_64575, Value((num(get(i_64575, NM(108), SITE(95846))) - 1.0)), listed({listed({Value((-20.0)), TX(2056), ({ Value t141370 = G.PAINT_2049; element(t141370, Jmod(num(get(i_64575, NM(106), SITE(95847))), 7.0)); })}), listed({Value((-13.0)), TX(1959), ({ Value t141371 = G.PAINT_2049; element(t141371, Jmod(num(add(get(i_64575, NM(106), SITE(95848)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1284), ({ Value t141372 = G.PAINT_2049; element(t141372, Jmod(num(add(get(i_64575, NM(106), SITE(95849)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(2057), ({ Value t141373 = G.PAINT_2049; element(t141373, Jmod(num(add(get(i_64575, NM(106), SITE(95850)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(946), TX(7756)})})}; call(G.cars2_2046, undefined, t141369, uint32_t(4)); });
(void)({ const Value t141374[] = {K_64574, i_64575, Value((num(get(i_64575, NM(108), SITE(95851))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(210), {TX(623), Value(1.0)})}), listed({Value(10.0), made(SHAPE(187), {Value((-1.0)), TX(321)})})})}; call(G.people3_2045, undefined, t141374, uint32_t(4)); });
return undefined;
}
// boulders 67375
Value w10552(const Call& c) { Globals& G = *now_; (void)c;     Value K_65290 = c[0]; Value q2_65291 = c[1]; Value T4_65292 = c[2]; 
Value P14_65293 = f126(K_65290, T4_65292, undefined); double n3_65294 = (3.0 + double(i32((num(({ const Value t143349 = T4_65292; ({ const Value t143350[] = {Value(1.0)}; invoke(t143349, NM(126), SITE(97105), t143350, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_65295 = ({ Value t143352; t143352 = ({ const Value t143353 = get(K_65290, NM(57), SITE(97106)); if (t143353.none()) goto L143351; get(t143353, NM(2996), SITE(97107)); }); L143351: t143352; }); Value c2_65296 = (truthy(g_65295) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t143354 = K_65290; ({ const Value t143355[] = {({ const Value t143356 = get(K_65290, NM(171), SITE(97108)); ({ const Value t143357[] = {({ const Value t143362 = ({ Value t143359; t143359 = ({ const Value t143361 = ({ Value t143360 = get(K_65290, NM(372), SITE(97109)); element(t143360, get(get(K_65290, NM(120), SITE(97110)), NM(376), SITE(97111))); }); if (t143361.none()) goto L143358; get(t143361, NM(339), SITE(97112)); }); L143358: t143359; }); truthy(t143362) ? t143362 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t143356, NM(267), SITE(97113), t143357, uint32_t(1)); }); }), Value(0.2)}; invoke(t143354, NM(281), SITE(97114), t143355, uint32_t(2)); }); }));
(void)({ const Value t143363 = T4_65292; ({ const Value t143364[] = {get(T4_65292, NM(7), SITE(97115)), get(T4_65292, NM(8), SITE(97116)), Value(3.4)}; invoke(t143363, NM(315), SITE(97117), t143364, uint32_t(3)); }); });
{ double e_65297 = 0.0;
for (; (e_65297 < n3_65294); (e_65297 = (e_65297 + 1.0))) {
(void)({ const Value t143366[] = {P14_65293, ({ double t143369 = (((e_65297 - (n3_65294 / 2.0)) + 0.5) * 2.0); add(Value(t143369), ({ const Value t143367 = T4_65292; ({ const Value t143368[] = {Value((e_65297 + 3.0))}; invoke(t143367, NM(126), SITE(97118), t143368, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_65297, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t143370 = T4_65292; ({ const Value t143371[] = {Value((e_65297 + 9.0))}; invoke(t143370, NM(126), SITE(97119), t143371, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t143372 = T4_65292; ({ const Value t143373[] = {Value((e_65297 + 15.0))}; invoke(t143372, NM(126), SITE(97120), t143373, uint32_t(1)); }); }))))), ({ Value t143374 = get(q2_65291, NM(110), SITE(97121)); add(t143374, Value(e_65297)); }), c2_65296}; call(G.rockOf_2076, undefined, t143366, uint32_t(7)); });
} }
(void)({ const Value t143375[] = {P14_65293, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t143376 = T4_65292; ({ const Value t143377[] = {Value(30.0)}; invoke(t143376, NM(126), SITE(97122), t143377, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_65291, NM(110), SITE(97123)), Value(40.0)), c2_65296}; call(G.rockOf_2076, undefined, t143375, uint32_t(7)); });
return undefined;
}
// day8 68414
Value w10670(const Call& c) { (void)c;     Value K_65930 = c[0]; 
return Value((less(get(get(K_65930, NM(171), SITE(98082)), NM(352), SITE(98083)), Value((-3.0)), 1) && less(get(get(K_65930, NM(120), SITE(98084)), NM(103), SITE(98085)), Value(0.3), 0)));
}
// function 68665
Value w10695(const Call& c) { Globals& G = *now_; (void)c;   const double s2_66106 = num(c.fn->held_()[0]);  Value u_66110 = c[0]; 
return listed({Value((s2_66106 * ({ Value t145433 = f10692((num(u_66110) * 56.0)); (num(t145433) - num(({ const Value t145432[] = {Value(11.0), Value(7.0), u_66110}; call(G.mix3_221, undefined, t145432, uint32_t(3)); }))); }))), Value(({ double t145434 = (num(u_66110) * 56.0); (t145434 - (truthy(u_66110) ? 0.0 : 8.0)); }))});
}
// floor5 69973
Value w10818(const Call& c) { (void)c;     Value K_66681 = c[0]; Value X_66682 = c[1]; Value z_66683 = c[2]; 
return ({ Value t146526 = ({ const Value t146520 = K_66681; ({ const Value t146521[] = {(less(z_66683, Value(52.0), 0) ? ({ const Value t146522 = get(K_66681, NM(119), SITE(98924)); ({ const Value t146523[] = {X_66682}; invoke(t146522, NM(40), SITE(98925), t146523, uint32_t(1)); }); }) : ({ const Value t146524 = get(K_66681, NM(78), SITE(98926)); ({ const Value t146525[] = {X_66682, z_66683}; invoke(t146524, NM(53), SITE(98927), t146525, uint32_t(2)); }); })), z_66683}; invoke(t146520, NM(297), SITE(98928), t146521, uint32_t(2)); }); }); add(t146526, Value((less(z_66683, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// gnus 70281
Value w10843(const Call& c) { Globals& G = *now_; (void)c;     Value K_66812 = c[0]; Value q2_66813 = c[1]; Value T4_66814 = c[2]; 
(void)({ Value t146703 = (less(({ const Value t146700 = T4_66814; ({ const Value t146701[] = {Value(2.0)}; invoke(t146700, NM(126), SITE(99017), t146701, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(7936), TX(7936), TX(1345)}) : TX(7936)); f2607(K_66812, q2_66813, T4_66814, t146703, ({ const Value t146702[] = {T4_66814, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2159, undefined, t146702, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// shoreline 71680
Value w11019(const Call& c) { Globals& G = *now_; (void)c;     Value K_67758 = c[0]; Value i_67759 = c[1]; Value T4_67760 = c[2]; Value d_67761 = c[3]; 
Value z_67762 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t149522[] = {get(get(K_67758, NM(119), SITE(100890)), NM(106), SITE(100891)), Value(620.0), Value((num(get(i_67759, NM(77), SITE(100892))) / 900.0))}; call(G.noise_225, undefined, t149522, uint32_t(3)); })))))), d_67761); double m3_67763 = ({ Value t149523 = get(K_67758, NM(181), SITE(100893)); (num(t149523) / num(add(z_67762, get(K_67758, NM(285), SITE(100894))))); });
return ({ Obj* t149524 = object(4); copyInto(t149524, T4_67760); t149524->put(NM(108), z_67762); t149524->put(NM(235), Value(m3_67763)); t149524->put(NM(83), ({ const Value t149525 = K_67758; ({ const Value t149526[] = {get(i_67759, NM(77), SITE(100895)), z_67762}; invoke(t149525, NM(296), SITE(100896), t149526, uint32_t(2)); }); })); Value{t149524}; });
}
// function 72392
Value w11086(const Call& c) { (void)c;   const Value P14_67979 = c.fn->held_()[0]; const Value K_67981 = c.fn->held_()[1]; const Value S37_67978 = c.fn->held_()[2]; const Value cane2_67982 = c.fn->held_()[3]; const Value mat5_67980 = c.fn->held_()[4];   
{ double e_67983 = 0.0;
for (; (e_67983 < 3.0); (e_67983 = (e_67983 + 1.0))) {
{
double x_67984 = ((-1.6) + (e_67983 * 1.35));
(void)({ const Value t150113 = P14_67979; ({ const Value t150114[] = {listed({listed({Value((x_67984 - 0.56)), Value(0.0)}), listed({Value((x_67984 - 0.54)), Value(0.4)}), listed({Value((x_67984 - 0.3)), Value(0.68)}), listed({Value((x_67984 + 0.3)), Value(0.68)}), listed({Value((x_67984 + 0.54)), Value(0.4)}), listed({Value((x_67984 + 0.56)), Value(0.0)})}), ({ const Value t150115 = K_67981; ({ const Value t150116[] = {({ const Value t150117 = get(K_67981, NM(171), SITE(101253)); ({ const Value t150118[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t150117, NM(267), SITE(101254), t150118, uint32_t(1)); }); }), Value(0.35)}; invoke(t150115, NM(233), SITE(101255), t150116, uint32_t(2)); }); })}; invoke(t150113, NM(245), SITE(101256), t150114, uint32_t(2)); }); });
(void)({ const Value t150119 = K_67981; ({ const Value t150120[] = {TX(1028), Value((num(add(get(S37_67978, NM(83), SITE(101257)), Value(x_67984))) - 0.14)), get(S37_67978, NM(108), SITE(101258)), made(SHAPE(1738), {Value((truthy(double(i32(e_67983) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t150121 = (num(get(K_67981, NM(123), SITE(101259))) * 1.6); (t150121 + (e_67983 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t150123 = listed({TX(7961), TX(431), TX(7954)}); element(t150123, Jmod(num(({ double t150122 = e_67983; add(Value(t150122), get(S37_67978, NM(110), SITE(101260))); })), 3.0)); })})}; invoke(t150119, NM(944), SITE(101261), t150120, uint32_t(4)); }); });
(void)({ const Value t150124 = P14_67979; ({ const Value t150125[] = {({ const Value t150128 = ({ const Value t150126 = global(NM(154), SITE(101262)); ({ const Value t150127[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w11087, "", 2, {Value(x_67984)}, 2))}; invoke(t150126, NM(100), SITE(101263), t150127, uint32_t(2)); }); }); ({ const Value t150129[] = {listed({listed({listed({Value((x_67984 - 0.56)), Value(0.3)}), listed({Value((x_67984 + 0.56)), Value(0.3)})}), listed({listed({Value((x_67984 - 0.3)), Value(0.68)}), listed({Value((x_67984 + 0.3)), Value(0.68)})})})}; invoke(t150128, NM(386), SITE(101264), t150129, uint32_t(1)); }); }), cane2_67982, Value(1.0)}; invoke(t150124, NM(246), SITE(101265), t150125, uint32_t(3)); }); });
}
} }
{ double e_67987 = 0.0;
for (; (e_67987 < 2.0); (e_67987 = (e_67987 + 1.0))) {
{
double t_67988 = ({ double t150131 = (num(get(K_67981, NM(123), SITE(101266))) * 0.3); (t150131 + (e_67987 * 2.0)); });
(void)({ const Value t150132 = K_67981; ({ const Value t150133[] = {TX(1028), add(({ Value t150134 = add(get(S37_67978, NM(83), SITE(101267)), Value(2.1)); add(t150134, Value((e_67987 * 0.8))); }), Value((0.4 * std::sin(t_67988)))), Value((num(get(S37_67978, NM(108), SITE(101268))) - 0.8)), made(SHAPE(1738), {Value(((std::cos(t_67988) > 0.0) ? 1.0 : (-1.0))), Value((t_67988 * 6.0)), Value(((std::sin(({ double t150135 = (num(get(K_67981, NM(123), SITE(101269))) * 1.9); (t150135 + e_67987); })) > 0.1) ? 1.0 : 0.0)), ({ Value t150136 = listed({TX(8023), TX(415)}); element(t150136, e_67987); })})}; invoke(t150132, NM(944), SITE(101270), t150133, uint32_t(4)); }); });
}
} }
(void)({ const Value t150137 = P14_67979; ({ const Value t150138[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t150139[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_67980, undefined, t150139, uint32_t(1)); })}; invoke(t150137, NM(245), SITE(101271), t150138, uint32_t(2)); }); });
return undefined;
}
// function 72636
Value w11119(const Call& c) { (void)c;   const Value K_68087 = c.fn->held_()[0]; const Value S37_68084 = c.fn->held_()[1];   
(void)({ const Value t150519 = K_68087; ({ const Value t150520[] = {made(SHAPE(434), {TX(1969), add(get(S37_68084, NM(83), SITE(101490)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(1970), Value(0.0), Value(1.0), Value(true)}), get(S37_68084, NM(108), SITE(101491)), get(get(K_68087, NM(119), SITE(101492)), NM(40), SITE(101493))}; invoke(t150519, NM(1473), SITE(101494), t150520, uint32_t(3)); }); });
(void)({ const Value t150521 = S37_68084; ({ const Value t150522[] = {Value(1.6), made(SHAPE(1761), {Value(0.2), TX(625), Value((-1.0))})}; invoke(t150521, NM(125), SITE(101495), t150522, uint32_t(2)); }); });
return undefined;
}
// banyan 73024
Value w11167(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68334 = c[0]; 
Value m3_68335 = listed({listed({listed({Value((-0.06)), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.08), Value(0.14)}), listed({Value(0.1), Value(0.54)}), listed({Value((-0.1)), Value(0.54)}), listed({Value((-0.08)), Value(0.12)}), listed({Value((-0.16)), Value(0.0)})})});
{ double i_68337 = 0.0;
for (; (i_68337 < 7.0); (i_68337 = (i_68337 + 1.0))) {
{
double u_68338 = (((i_68337 / 6.0) * 2.0) - 1.0);
(void)({ const Value t150978 = m3_68335; ({ const Value t150979[] = {({ const Value t150980[] = {Value(({ double t150981 = (num(s2_68334) * 13.0); (t150981 + i_68337); })), Value((u_68338 * 0.52)), Value(((0.66 - ((0.12 * u_68338) * u_68338)) + (0.06 * num(({ const Value t150982[] = {s2_68334, Value(i_68337)}; call(G.hash_224, undefined, t150982, uint32_t(2)); }))))), Value(0.2), Value(0.15), Value(14.0), Value(0.16)}; call(G.blob2_2252, undefined, t150980, uint32_t(7)); })}; invoke(t150978, NM(2), SITE(101736), t150979, uint32_t(1)); }); });
}
} }
(void)({ const Value t150983 = m3_68335; ({ const Value t150984[] = {({ const Value t150985[] = {s2_68334, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.14)}; call(G.blob2_2252, undefined, t150985, uint32_t(7)); })}; invoke(t150983, NM(2), SITE(101737), t150984, uint32_t(1)); }); });
{ double i_68339 = 0.0;
for (; (i_68339 < 10.0); (i_68339 = (i_68339 + 1.0))) {
{
double x_68340 = ((((i_68339 / 9.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_68340) > 0.12)) {
(void)({ const Value t150987 = m3_68335; ({ const Value t150988[] = {({ const Value t150989[] = {Value(x_68340), Value(0.55), Value((x_68340 + (0.015 * (num(({ const Value t150990[] = {s2_68334, Value(i_68339), Value(3.0)}; call(G.hash_224, undefined, t150990, uint32_t(3)); })) - 0.5)))), Value((less(({ const Value t150992[] = {s2_68334, Value(i_68339), Value(5.0)}; call(G.hash_224, undefined, t150992, uint32_t(3)); }), Value(0.55), 0) ? 0.0 : (0.2 + (0.2 * num(({ const Value t150991[] = {s2_68334, Value(i_68339), Value(6.0)}; call(G.hash_224, undefined, t150991, uint32_t(3)); })))))), Value(0.006)}; call(G.stick3_2249, undefined, t150989, uint32_t(5)); })}; invoke(t150987, NM(2), SITE(101738), t150988, uint32_t(1)); }); });
}
}
} }
Value g_68336 = ({ const Value t150993[] = {m3_68335}; call(G.many3_2248, undefined, t150993, uint32_t(1)); });
(void)({ const Value t150994 = listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.07)), Value(0.1)}), listed({Value((-0.07)), Value(0.3)}), listed({Value((-0.3)), Value(0.52)}), listed({Value((-0.27)), Value(0.53)}), listed({Value((-0.04)), Value(0.37)}), listed({Value((-0.05)), Value(0.56)}), listed({Value((-0.02)), Value(0.56)}), listed({Value(0.01), Value(0.38)}), listed({Value(0.26), Value(0.54)}), listed({Value(0.29), Value(0.52)}), listed({Value(0.07), Value(0.3)}), listed({Value(0.07), Value(0.12)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.06)), Value(0.05)})}); set(g_68336, NM(209), t150994, SITE(101739)); t150994; });
(void)({ const double t150995 = 24.0; set(g_68336, NM(1417), Value(t150995), SITE(101740)); t150995; });
(void)({ const Value t150996 = listed({listed({Value((-0.12)), Value(0.0)}), listed({Value((-0.1)), Value(0.4)}), listed({Value((-0.68)), Value(0.52)}), listed({Value((-0.62)), Value(0.78)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.62), Value(0.8)}), listed({Value(0.7), Value(0.54)}), listed({Value(0.1), Value(0.4)}), listed({Value(0.12), Value(0.0)})}); set(g_68336, NM(337), t150996, SITE(101741)); t150996; });
return g_68336;
}
// buffalo 74685
Value w11261(const Call& c) { Globals& G = *now_; (void)c;     Value K_69107 = c[0]; Value q2_69108 = c[1]; Value T4_69109 = c[2]; 
const Value t153287 = T4_69109; needObject(t153287); Value r_69110 = get(t153287, NM(126), SITE(103237)); double n3_69111 = (1.0 + double(i32((num(({ const Value t153288[] = {Value(1.0)}; call(r_69110, undefined, t153288, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_69112 = 0.0;
for (; (j_69112 < 3.0); (j_69112 = (j_69112 + 1.0))) {
if (less(({ const Value t153290[] = {Value((12.0 + j_69112))}; call(r_69110, undefined, t153290, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t153291 = K_69107; ({ const Value t153292[] = {TX(8050), ({ double t153295 = ({ double t153293 = (num(get(q2_69108, NM(77), SITE(103238))) - 6.0); (t153293 + (j_69112 * 4.0)); }); add(Value(t153295), ({ const Value t153294[] = {Value((15.0 + j_69112))}; call(r_69110, undefined, t153294, uint32_t(1)); })); }), add(get(q2_69108, NM(108), SITE(103239)), Value(1.0)), made(SHAPE(1621), {Value((truthy(double(i32(j_69112) & i32(1.0))) ? 1.0 : (-1.0))), TX(8051)})}; invoke(t153291, NM(944), SITE(103240), t153292, uint32_t(4)); }); });
}
} }
{ double j_69113 = 0.0;
for (; (j_69113 < n3_69111); (j_69113 = (j_69113 + 1.0))) {
{
Value X_69114 = ({ Value t153299 = ({ Value t153297 = get(q2_69108, NM(77), SITE(103241)); add(t153297, Value(((j_69113 - (n3_69111 / 2.0)) * 4.4))); }); add(t153299, Value((2.0 * num(({ const Value t153298[] = {Value((3.0 + j_69113))}; call(r_69110, undefined, t153298, uint32_t(1)); }))))); }); double dir_69115 = (less(({ const Value t153300[] = {Value((6.0 + j_69113))}; call(r_69110, undefined, t153300, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t153301 = K_69107; ({ const Value t153302[] = {TX(1106), X_69114, get(q2_69108, NM(108), SITE(103242)), made(SHAPE(1771), {Value(dir_69115), ({ const Value t153303[] = {Value(std::sin(({ double t153306 = ({ double t153304 = (num(get(K_69107, NM(123), SITE(103243))) * 0.13); (t153304 + (j_69113 * 2.0)); }); (t153306 + (num(({ const Value t153305[] = {Value(2.0)}; call(r_69110, undefined, t153305, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_223, undefined, t153303, uint32_t(3)); }), ((Jmod(j_69113, 3.0) == 2.0) ? TX(8052) : TX(7447)), Value(({ double t153307 = (num(get(K_69107, NM(123), SITE(103244))) * 1.4); (t153307 + j_69113); })), TX(8053)})}; invoke(t153301, NM(944), SITE(103245), t153302, uint32_t(4)); }); });
if ((!truthy(j_69113) && less(({ const Value t153308[] = {Value(9.0)}; call(r_69110, undefined, t153308, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t153310 = listOf(({ const Value t153309[] = {K_69107, X_69114, get(q2_69108, NM(108), SITE(103246))}; call(G.foot4_2280, undefined, t153309, uint32_t(3)); })); Value x_69116 = element(t153310, 0.0); Value y_69117 = element(t153310, 1.0); Value m3_69118 = element(t153310, 2.0); Value P14_69119 = ({ const Value t153311[] = {K_69107, x_69116, y_69117, m3_69118, get(T4_69109, NM(239), SITE(103247)), Value(dir_69115)}; call(G.pen5_2238, undefined, t153311, uint32_t(6)); });
if (less(m3_69118, Value(3.0), 1)) {
{
(void)({ const Value t153312 = P14_69119; ({ const Value t153313[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t153314 = T4_69109; ({ const Value t153315[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t153314, NM(161), SITE(103248), t153315, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_69118))))}; invoke(t153312, NM(246), SITE(103249), t153313, uint32_t(3)); }); });
(void)({ const Value t153316 = P14_69119; ({ const Value t153317[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t153318 = T4_69109; ({ const Value t153319[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t153318, NM(161), SITE(103250), t153319, uint32_t(1)); }); })}; invoke(t153316, NM(245), SITE(103251), t153317, uint32_t(2)); }); });
(void)({ const Value t153320 = P14_69119; ({ const Value t153321[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t153322 = T4_69109; ({ const Value t153323[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t153322, NM(161), SITE(103252), t153323, uint32_t(1)); }); })}; invoke(t153320, NM(231), SITE(103253), t153321, uint32_t(4)); }); });
(void)({ const Value t153324[] = {K_69107, ({ const Value t153325 = P14_69119; ({ const Value t153326[] = {Value((-0.1))}; invoke(t153325, NM(83), SITE(103254), t153326, uint32_t(1)); }); }), y_69117, m3_69118, Value(2.2), Value(0.24), get(q2_69108, NM(108), SITE(103255))}; call(G.cone4_2279, undefined, t153324, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// lookout 74910
Value w11279(const Call& c) { Globals& G = *now_; (void)c;     Value K_69282 = c[0]; Value q2_69283 = c[1]; Value T4_69284 = c[2]; 
Value P14_69285 = ({ const Value t153764[] = {K_69282, get(T4_69284, NM(7), SITE(103593)), get(T4_69284, NM(8), SITE(103594)), get(T4_69284, NM(235), SITE(103595)), get(T4_69284, NM(239), SITE(103596))}; call(G.pen5_2238, undefined, t153764, uint32_t(5)); }); Value f3_69286 = get(T4_69284, NM(161), SITE(103597)); const Value t153765 = T4_69284; needObject(t153765); Value r_69287 = get(t153765, NM(126), SITE(103598)); Value l_69288 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t153766 = 0.9; set(get(K_69282, NM(128), SITE(103599)), NM(162), Value(t153766), SITE(103600)); t153766; });
{ double a2_69289 = (-7.0);
for (; (a2_69289 <= 7.0); (void)(a2_69289 = (a2_69289 + 2.0))) {
(void)({ const Value t153768 = l_69288; ({ const Value t153769[] = {listed({listed({Value(a2_69289), Value(0.0)}), listed({Value(a2_69289), Value(0.95)})})}; invoke(t153768, NM(2), SITE(103601), t153769, uint32_t(1)); }); });
} }
(void)({ const Value t153770 = K_69282; ({ const Value t153771[] = {Value((num(get(q2_69283, NM(77), SITE(103602))) - 5.0)), add(get(q2_69283, NM(108), SITE(103603)), Value(0.2)), ({ Obj* t153772 = object(3); copyInto(t153772, ({ const Value t153773 = K_69282; ({ const Value t153774[] = {add(get(q2_69283, NM(110), SITE(103604)), Value(1.0))}; invoke(t153773, NM(353), SITE(103605), t153774, uint32_t(1)); }); })); t153772->put(NM(113), TX(959)); t153772->put(NM(114), Value(1.0)); Value{t153772}; })}; invoke(t153770, NM(125), SITE(103606), t153771, uint32_t(3)); }); });
(void)({ const Value t153775 = K_69282; ({ const Value t153776[] = {Value((num(get(q2_69283, NM(77), SITE(103607))) - 5.8)), add(get(q2_69283, NM(108), SITE(103608)), Value(0.2)), ({ Obj* t153777 = object(3); copyInto(t153777, ({ const Value t153778 = K_69282; ({ const Value t153779[] = {add(get(q2_69283, NM(110), SITE(103609)), Value(2.0))}; invoke(t153778, NM(353), SITE(103610), t153779, uint32_t(1)); }); })); t153777->put(NM(113), TX(61)); t153777->put(NM(114), Value(1.0)); Value{t153777}; })}; invoke(t153775, NM(125), SITE(103611), t153776, uint32_t(3)); }); });
(void)({ const Value t153780 = P14_69285; ({ const Value t153781[] = {l_69288, ({ const Value t153782[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_69286, undefined, t153782, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T4_69284, NM(235), SITE(103612))))))}; invoke(t153780, NM(246), SITE(103613), t153781, uint32_t(3)); }); });
(void)({ const Value t153783 = K_69282; ({ const Value t153784[] = {Value((num(get(q2_69283, NM(77), SITE(103614))) - 3.0)), Value((num(get(q2_69283, NM(108), SITE(103615))) - 0.4)), ({ Obj* t153785 = object(3); copyInto(t153785, ({ const Value t153786 = K_69282; ({ const Value t153787[] = {get(q2_69283, NM(110), SITE(103616))}; invoke(t153786, NM(353), SITE(103617), t153787, uint32_t(1)); }); })); t153785->put(NM(57), TX(624)); t153785->put(NM(114), Value((-1.0))); Value{t153785}; })}; invoke(t153783, NM(125), SITE(103618), t153784, uint32_t(3)); }); });
{ double e_69290 = 0.0;
for (; (e_69290 < 3.0); (e_69290 = (e_69290 + 1.0))) {
(void)({ const Value t153789[] = {K_69282, ({ Value t153790 = add(get(q2_69283, NM(77), SITE(103619)), Value(1.0)); add(t153790, Value((e_69290 * 1.1))); }), Value((num(get(q2_69283, NM(108), SITE(103620))) - 0.6)), Value(({ double t153792 = double(i32((num(({ const Value t153791[] = {Value(3.0)}; call(r_69287, undefined, t153791, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t153792 + e_69290); }))}; call(G.scoot_2296, undefined, t153789, uint32_t(4)); });
} }
if (less(({ const Value t153793[] = {Value(1.0)}; call(r_69287, undefined, t153793, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t153794 = P14_69285; ({ const Value t153795[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t153796[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_69286, undefined, t153796, uint32_t(1)); })}; invoke(t153794, NM(82), SITE(103621), t153795, uint32_t(5)); }); });
(void)({ const Value t153797 = P14_69285; ({ const Value t153798[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T4_69284, NM(239), SITE(103622)), Value(1.2)}; invoke(t153797, NM(246), SITE(103623), t153798, uint32_t(3)); }); });
(void)({ const Value t153799 = P14_69285; ({ const Value t153800[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t153801[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_69286, undefined, t153801, uint32_t(1)); })}; invoke(t153799, NM(245), SITE(103624), t153800, uint32_t(2)); }); });
(void)({ const Value t153802 = K_69282; ({ const Value t153803[] = {add(get(q2_69283, NM(77), SITE(103625)), Value(7.2)), get(q2_69283, NM(108), SITE(103626)), ({ Obj* t153804 = object(3); copyInto(t153804, ({ const Value t153805 = K_69282; ({ const Value t153806[] = {add(get(q2_69283, NM(110), SITE(103627)), Value(5.0))}; invoke(t153805, NM(353), SITE(103628), t153806, uint32_t(1)); }); })); t153804->put(NM(113), TX(61)); t153804->put(NM(114), Value((-1.0))); Value{t153804}; })}; invoke(t153802, NM(125), SITE(103629), t153803, uint32_t(3)); }); });
}
}
return undefined;
}
// liondance 75018
Value w11287(const Call& c) { Globals& G = *now_; (void)c;     Value K_69359 = c[0]; Value q2_69360 = c[1]; Value T4_69361 = c[2]; 
Value P14_69362 = ({ const Value t153967[] = {K_69359, get(T4_69361, NM(7), SITE(103761)), get(T4_69361, NM(8), SITE(103762)), get(T4_69361, NM(235), SITE(103763)), get(T4_69361, NM(239), SITE(103764))}; call(G.pen5_2238, undefined, t153967, uint32_t(5)); }); Value f3_69363 = get(T4_69361, NM(161), SITE(103765)); Value t_69364 = get(K_69359, NM(123), SITE(103766)); double hop2_69365 = (std::fabs(std::sin((num(t_69364) * 2.4))) * 0.3); Value red_69366 = ({ const Value t153968[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_69363, undefined, t153968, uint32_t(1)); }); Value gold_69367 = ({ const Value t153969[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_69363, undefined, t153969, uint32_t(1)); });
for (Walk t153970(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t153970.next();) { Value a2_69369 = t153970.now();
(void)({ const Value t153971 = P14_69362; ({ const Value t153972[] = {listed({listed({listed({a2_69369, Value(0.85)}), listed({add(a2_69369, Value((0.12 * std::sin(({ double t153973 = (num(t_69364) * 7.0); (t153973 + (num(a2_69369) * 5.0)); }))))), Value(0.0)})})}), gold_69367, Value(Jmax(2.0, (0.16 * num(get(T4_69361, NM(235), SITE(103767))))))}; invoke(t153971, NM(246), SITE(103768), t153972, uint32_t(3)); }); });
}
(void)({ const Value t153974 = P14_69362; ({ const Value t153975[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_69365 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_69365)), Value(0.9), Value((1.5 + hop2_69365))}), listed({Value(0.9), Value((0.8 + hop2_69365))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_69366}; invoke(t153974, NM(481), SITE(103769), t153975, uint32_t(2)); }); });
(void)({ const Value t153976 = P14_69362; ({ const Value t153977[] = {({ const Value t153978 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t153979[] = {Value(function(w11288, "", 1, {Value(hop2_69365)}, 2))}; invoke(t153978, NM(16), SITE(103770), t153979, uint32_t(1)); }); }), gold_69367, Value(1.4)}; invoke(t153976, NM(246), SITE(103771), t153977, uint32_t(3)); }); });
Value h4_69368 = ({ const Value t153980[] = {K_69359, ({ const Value t153981 = P14_69362; ({ const Value t153982[] = {Value(1.15)}; invoke(t153981, NM(83), SITE(103772), t153982, uint32_t(1)); }); }), ({ const Value t153983 = P14_69362; ({ const Value t153984[] = {Value((1.3 + hop2_69365))}; invoke(t153983, NM(241), SITE(103773), t153984, uint32_t(1)); }); }), get(T4_69361, NM(235), SITE(103774)), get(T4_69361, NM(239), SITE(103775))}; call(G.pen5_2238, undefined, t153980, uint32_t(5)); });
(void)({ const Value t153985 = h4_69368; ({ const Value t153986[] = {Value(0.0), Value(0.15), Value(0.52), red_69366, Value(true)}; invoke(t153985, NM(231), SITE(103776), t153986, uint32_t(5)); }); });
(void)({ const Value t153987 = h4_69368; ({ const Value t153988[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t153989[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_69363, undefined, t153989, uint32_t(1)); }), Value(true)}; invoke(t153987, NM(231), SITE(103777), t153988, uint32_t(5)); }); });
(void)({ const Value t153990 = h4_69368; ({ const Value t153991[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t153992[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_69363, undefined, t153992, uint32_t(1)); })}; invoke(t153990, NM(231), SITE(103778), t153991, uint32_t(4)); }); });
(void)({ const Value t153993 = h4_69368; ({ const Value t153994[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_69364) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold_69367}; invoke(t153993, NM(245), SITE(103779), t153994, uint32_t(2)); }); });
(void)({ const Value t153995 = h4_69368; ({ const Value t153996[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold_69367, Value(1.6)}; invoke(t153995, NM(246), SITE(103780), t153996, uint32_t(3)); }); });
(void)({ const Value t153997 = K_69359; ({ const Value t153998[] = {add(get(q2_69360, NM(77), SITE(103781)), Value(3.4)), get(q2_69360, NM(108), SITE(103782)), ({ Obj* t153999 = object(3); copyInto(t153999, ({ const Value t154000 = K_69359; ({ const Value t154001[] = {get(q2_69360, NM(110), SITE(103783))}; invoke(t154000, NM(353), SITE(103784), t154001, uint32_t(1)); }); })); t153999->put(NM(113), TX(625)); t153999->put(NM(114), Value(1.0)); Value{t153999}; })}; invoke(t153997, NM(125), SITE(103785), t153998, uint32_t(3)); }); });
(void)({ const Value t154002 = P14_69362; ({ const Value t154003[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_69366}; invoke(t154002, NM(82), SITE(103786), t154003, uint32_t(5)); }); });
{ double e_69371 = 0.0;
for (; (e_69371 < 6.0); (e_69371 = (e_69371 + 1.0))) {
(void)({ const Value t154005 = K_69359; ({ const Value t154006[] = {Value(({ double t154007 = (num(get(q2_69360, NM(77), SITE(103787))) - 3.0); (t154007 - (e_69371 * 0.7)); })), add(get(q2_69360, NM(108), SITE(103788)), Value(0.3)), ({ Obj* t154008 = object(4); copyInto(t154008, ({ const Value t154009 = K_69359; ({ const Value t154010[] = {({ Value t154011 = get(q2_69360, NM(110), SITE(103789)); add(t154011, Value(e_69371)); })}; invoke(t154009, NM(353), SITE(103790), t154010, uint32_t(1)); }); })); t154008->put(NM(135), Value(((Jmod(e_69371, 3.0) == 2.0) ? 0.64 : 1.0))); t154008->put(NM(114), Value(1.0)); t154008->put(NM(113), (truthy(double(i32(e_69371) & i32(1.0))) ? TX(959) : TX(61))); Value{t154008}; })}; invoke(t154005, NM(125), SITE(103791), t154006, uint32_t(3)); }); });
} }
return undefined;
}
// greattemple 76476
Value w11362(const Call& c) { Globals& G = *now_; (void)c;     Value K_69847 = c[0]; Value i_69848 = c[1]; Value T4_69849 = c[2]; 
const Value t155432 = T4_69849; needObject(t155432); Value r_69850 = get(t155432, NM(126), SITE(104599)); Value P14_69851 = ({ const Value t155433[] = {K_69847, T4_69849}; call(G.P0_2309, undefined, t155433, uint32_t(2)); }); const Value t155434 = K_69847; needObject(t155434); Value L3_69852 = get(t155434, NM(171), SITE(104600)); Value w_69853 = ({ const Value t155435 = T4_69849; ({ const Value t155436[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t155435, NM(240), SITE(104601), t155436, uint32_t(1)); }); }); Value g_69854 = ({ const Value t155437 = T4_69849; ({ const Value t155438[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t155437, NM(240), SITE(104602), t155438, uint32_t(1)); }); }); Value dk_69855 = ({ const Value t155439[] = {K_69847, Value(0.5)}; call(G.shade5_2310, undefined, t155439, uint32_t(2)); }); double H6_69856 = (44.0 + (10.0 * num(({ const Value t155440[] = {Value(1.0)}; call(r_69850, undefined, t155440, uint32_t(1)); })))); double u_69857 = (H6_69856 / 52.0);
(void)({ const Value t155441 = P14_69851; ({ const Value t155442[] = {Value(((-46.0) * u_69857)), Value(0.0), Value((92.0 * u_69857)), Value(3.0), ({ const Value t155443 = T4_69849; ({ const Value t155444[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t155443, NM(240), SITE(104603), t155444, uint32_t(1)); }); })}; invoke(t155441, NM(82), SITE(104604), t155442, uint32_t(5)); }); });
{ double e_69859 = 0.0;
for (; (e_69859 < 12.0); (e_69859 = (e_69859 + 1.0))) {
(void)({ const Value t155446 = P14_69851; ({ const Value t155447[] = {Value((((-45.0) + (e_69859 * 8.2)) * u_69857)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t155448 = T4_69849; ({ const Value t155449[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t155448, NM(240), SITE(104605), t155449, uint32_t(1)); }); }), Value(false)}; invoke(t155446, NM(82), SITE(104606), t155447, uint32_t(6)); }); });
} }
Value st4_69858 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t155450(st4_69858); t155450.next();) { const Value t155451 = listOf(t155450.now()); Value a2_69860 = element(t155451, 0.0); Value y_69861 = element(t155451, 1.0); Value h4_69862 = element(t155451, 2.0);
{
(void)({ const Value t155452 = P14_69851; ({ const Value t155453[] = {Value(((-num(a2_69860)) * u_69857)), Value((num(y_69861) * u_69857)), Value(((2.0 * num(a2_69860)) * u_69857)), Value((num(h4_69862) * u_69857)), w_69853}; invoke(t155452, NM(82), SITE(104607), t155453, uint32_t(5)); }); });
(void)({ const Value t155454 = P14_69851; ({ const Value t155455[] = {listed({listed({listed({Value(((-num(a2_69860)) * u_69857)), Value((num(add(y_69861, h4_69862)) * u_69857))}), listed({Value((num(a2_69860) * u_69857)), Value((num(add(y_69861, h4_69862)) * u_69857))})})}), g_69854, Value(Jmax(1.0, (0.3 * num(get(T4_69849, NM(235), SITE(104608))))))}; invoke(t155454, NM(246), SITE(104609), t155455, uint32_t(3)); }); });
for (Walk t155456(listed({Value((-1.0)), Value(1.0)})); t155456.next();) { Value d_69863 = t155456.now();
(void)({ const Value t155457 = P14_69851; ({ const Value t155458[] = {listed({listed({Value(((num(d_69863) * num(a2_69860)) * u_69857)), Value((num(add(y_69861, h4_69862)) * u_69857))}), listed({Value(((num(d_69863) * (num(a2_69860) - 1.1)) * u_69857)), Value((num(add(add(y_69861, h4_69862), Value(3.4))) * u_69857))}), listed({Value(((num(d_69863) * (num(a2_69860) - 2.2)) * u_69857)), Value((num(add(y_69861, h4_69862)) * u_69857))})}), w_69853}; invoke(t155457, NM(245), SITE(104610), t155458, uint32_t(2)); }); });
}
}
}
for (Walk t155459(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t155459.next();) { Value a2_69864 = t155459.now();
{
(void)({ const Value t155460 = P14_69851; ({ const Value t155461[] = {listed({listed({Value(((num(a2_69864) - 5.0) * u_69857)), Value(0.0)}), listed({Value(((num(a2_69864) - 5.0) * u_69857)), Value((8.0 * u_69857))}), listed({Value((num(a2_69864) * u_69857)), Value(((truthy(a2_69864) ? 13.0 : 16.0) * u_69857))}), listed({Value((num(add(a2_69864, Value(5.0))) * u_69857)), Value((8.0 * u_69857))}), listed({Value((num(add(a2_69864, Value(5.0))) * u_69857)), Value(0.0)})}), w_69853}; invoke(t155460, NM(245), SITE(104611), t155461, uint32_t(2)); }); });
(void)({ const Value t155462 = P14_69851; ({ const Value t155463[] = {listed({listed({Value(((num(a2_69864) - 1.8) * u_69857)), Value(0.0)}), listed({Value(((num(a2_69864) - 1.8) * u_69857)), Value((4.4 * u_69857))}), listed({Value(((num(a2_69864) - 1.6) * u_69857)), Value((6.6 * u_69857)), Value((num(a2_69864) * u_69857)), Value((6.8 * u_69857))}), listed({Value((num(add(a2_69864, Value(1.6))) * u_69857)), Value((6.6 * u_69857)), Value((num(add(a2_69864, Value(1.8))) * u_69857)), Value((4.4 * u_69857))}), listed({Value((num(add(a2_69864, Value(1.8))) * u_69857)), Value(0.0)})}), dk_69855}; invoke(t155462, NM(481), SITE(104612), t155463, uint32_t(2)); }); });
}
}
(void)({ const Value t155464 = P14_69851; ({ const Value t155465[] = {listed({listed({Value(((-9.0) * u_69857)), Value((25.6 * u_69857))}), listed({Value(((-9.0) * u_69857)), Value((36.0 * u_69857)), Value(((-3.0) * u_69857)), Value((42.0 * u_69857))}), listed({Value(((-0.7) * u_69857)), Value((47.0 * u_69857))}), listed({Value(0.0), Value(H6_69856)}), listed({Value((0.7 * u_69857)), Value((47.0 * u_69857))}), listed({Value((3.0 * u_69857)), Value((42.0 * u_69857))}), listed({Value((9.0 * u_69857)), Value((36.0 * u_69857)), Value((9.0 * u_69857)), Value((25.6 * u_69857))})}), g_69854}; invoke(t155464, NM(481), SITE(104613), t155465, uint32_t(2)); }); });
(void)({ const Value t155466 = P14_69851; ({ const Value t155467[] = {({ const Value t155468 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t155469[] = {Value(function(w11363, "", 1, {Value(u_69857)}, 2))}; invoke(t155468, NM(16), SITE(104614), t155469, uint32_t(1)); }); }), ({ const Value t155470[] = {K_69847, Value(0.22)}; call(G.shade5_2310, undefined, t155470, uint32_t(2)); }), Value(0.8)}; invoke(t155466, NM(246), SITE(104615), t155467, uint32_t(3)); }); });
if (less(get(L3_69852, NM(203), SITE(104616)), Value(0.01), 1)) {
{
(void)({ const Value t155471[] = {K_69847, ({ const Value t155472 = P14_69851; ({ const Value t155473[] = {Value(0.0)}; invoke(t155472, NM(83), SITE(104617), t155473, uint32_t(1)); }); }), ({ const Value t155474 = P14_69851; ({ const Value t155475[] = {Value((24.0 * u_69857))}; invoke(t155474, NM(241), SITE(104618), t155475, uint32_t(1)); }); }), Value(((46.0 * u_69857) * num(get(T4_69849, NM(235), SITE(104619))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L3_69852, NM(203), SITE(104620)))))}; call(G.glow2_2239, undefined, t155471, uint32_t(6)); });
(void)({ Value t155479 = get(K_69847, NM(128), SITE(104623)); ({ const Value t155478 = ({ const Value t155476 = K_69847; ({ const Value t155477[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L3_69852, NM(203), SITE(104621)))))}; invoke(t155476, NM(233), SITE(104622), t155477, uint32_t(2)); }); }); set(t155479, NM(25), t155478, SITE(104624)); t155478; }); });
(void)({ const Value t155480 = get(K_69847, NM(128), SITE(104625)); ({ const Value t155481[] = {({ const Value t155482 = P14_69851; ({ const Value t155483[] = {Value(((-30.0) * u_69857))}; invoke(t155482, NM(83), SITE(104626), t155483, uint32_t(1)); }); }), ({ const Value t155484 = P14_69851; ({ const Value t155485[] = {Value((12.0 * u_69857))}; invoke(t155484, NM(241), SITE(104627), t155485, uint32_t(1)); }); }), Value(((60.0 * u_69857) * num(get(T4_69849, NM(235), SITE(104628))))), Value(((12.0 * u_69857) * num(get(T4_69849, NM(235), SITE(104629)))))}; invoke(t155480, NM(44), SITE(104630), t155481, uint32_t(4)); }); });
}
}
if (less(get(L3_69852, NM(262), SITE(104631)), Value(0.2), 1)) {
{
double d_69867 = (num(({ const Value t155486[] = {K_69847}; call(G.sunSide2_2242, undefined, t155486, uint32_t(1)); })) * u_69857);
(void)({ const Value t155487 = P14_69851; ({ const Value t155488[] = {listed({listed({Value((7.6 * d_69867)), Value((27.0 * u_69857))}), listed({Value((7.4 * d_69867)), Value((35.0 * u_69857)), Value((2.6 * d_69867)), Value((41.0 * u_69857))}), listed({Value((4.4 * d_69867)), Value((34.0 * u_69857)), Value((4.4 * d_69867)), Value((27.0 * u_69857))})}), ({ const Value t155489 = K_69847; ({ const Value t155490[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L3_69852, NM(262), SITE(104632)))))}; invoke(t155489, NM(233), SITE(104633), t155490, uint32_t(2)); }); }), Value(false)}; invoke(t155487, NM(481), SITE(104634), t155488, uint32_t(3)); }); });
}
}
return undefined;
}
// plain4 78643
Value w11552(const Call& c) { (void)c;     Value t159206 = c[0]; if (t159206.undef()) t159206 = Value(object()); const Value t159207 = t159206; needObject(t159207); Value t159208 = get(t159207, NM(450), SITE(106901)); if (t159208.undef()) t159208 = Value(260.0); Value low9_71185 = t159208; Value t159209 = get(t159207, NM(3023), SITE(106902)); if (t159209.undef()) t159209 = Value(1.4); Value bumps_71186 = t159209; Value t159210 = get(t159207, NM(642), SITE(106903)); if (t159210.undef()) t159210 = Value(0.002); Value lift6_71187 = t159210; 
return Value(function(w11553, "", 5, {bumps_71186, lift6_71187, low9_71185}, 2));
}
// snow 80511
Value w11699(const Call& c) { (void)c;      
return Value(9000.0);
}
// ground 80688
Value w11705(const Call& c) { Globals& G = *now_; (void)c;     Value d_71679 = c[0]; 
return ({ const Value t160214[] = {d_71679, Value(26.0), Value(1.0)}; call(G.rice_2245, undefined, t160214, uint32_t(3)); });
}
// seaplane 82294
Value w11806(const Call& c) { Globals& G = *now_; (void)c;     Value K_72219 = c[0]; Value i_72220 = c[1]; Value T4_72221 = c[2]; 
const Value t161570 = K_72219; needObject(t161570); Value c2_72222 = get(t161570, NM(128), SITE(108165)); Value time_72223 = get(t161570, NM(123), SITE(108166)); double t_72224 = (Jmod(num(add(time_72223, Value(Jmod(num(get(i_72220, NM(106), SITE(108167))), 124.0)))), 124.0) - 34.0); double a2_72225 = ({ double t161575 = ({ double t161573 = (1.0 - num(({ const Value t161571[] = {get(get(K_72219, NM(171), SITE(108168)), NM(203), SITE(108169)), Value(0.3), Value(0.7)}; call(G.ease_223, undefined, t161571, uint32_t(3)); }))); (t161573 * num(({ const Value t161572[] = {Value(t_72224), Value((-34.0)), Value((-30.0))}; call(G.ease_223, undefined, t161572, uint32_t(3)); }))); }); (t161575 * (1.0 - num(({ const Value t161574[] = {Value(t_72224), Value(80.0), Value(84.0)}; call(G.ease_223, undefined, t161574, uint32_t(3)); })))); });
if ((a2_72225 < 0.02)) {
return undefined;
}
double X_72226 = ((t_72224 < 24.0) ? ((-620.0) + (26.0 * t_72224)) : ((4.0 + ((1.0 - std::exp(((-(t_72224 - 24.0)) / 7.0))) * 90.0)) + ((t_72224 > 48.0) ? (Jpow((t_72224 - 48.0), 2.0) * 1.5) : 0.0))); double h4_72227 = ((t_72224 < 20.0) ? (Jpow((20.0 - t_72224), 1.35) * 0.55) : ((t_72224 > 56.0) ? (Jpow((t_72224 - 56.0), 1.6) * 0.9) : 0.0)); Value z_72228 = get(i_72220, NM(108), SITE(108170)); double m3_72229 = ({ Value t161576 = get(K_72219, NM(181), SITE(108171)); (num(t161576) / num(add(z_72228, get(K_72219, NM(285), SITE(108172))))); }); Value P14_72230 = ({ const Value t161577[] = {K_72219, ({ const Value t161578 = K_72219; ({ const Value t161579[] = {add(get(i_72220, NM(77), SITE(108173)), Value(X_72226)), z_72228}; invoke(t161578, NM(296), SITE(108174), t161579, uint32_t(2)); }); }), ({ const Value t161580 = K_72219; ({ const Value t161581[] = {Value(h4_72227), z_72228}; invoke(t161580, NM(297), SITE(108175), t161581, uint32_t(2)); }); }), Value((m3_72229 * 1.3)), get(T4_72221, NM(48), SITE(108176))}; call(G.pen5_2238, undefined, t161577, uint32_t(5)); });
(void)({ const Value t161582 = c2_72222; invoke(t161582, NM(31), SITE(108177), nullptr, uint32_t(0)); });
(void)({ const double t161583 = a2_72225; set(c2_72222, NM(45), Value(t161583), SITE(108178)); t161583; });
(void)({ const double t161584 = 0.9; set(c2_72222, NM(162), Value(t161584), SITE(108179)); t161584; });
if (((h4_72227 < 0.3) && ((t_72224 < 34.0) || (t_72224 > 50.0)))) {
(void)({ const Value t161585 = P14_72230; ({ const Value t161586[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t161587 = K_72219; ({ const Value t161588[] = {G.WHITE15_2465, Value(0.6)}; invoke(t161587, NM(233), SITE(108180), t161588, uint32_t(2)); }); }), Value(false)}; invoke(t161585, NM(245), SITE(108181), t161586, uint32_t(3)); }); });
}
(void)({ const Value t161589 = P14_72230; ({ const Value t161590[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t161591 = T4_72221; ({ const Value t161592[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t161591, NM(240), SITE(108182), t161592, uint32_t(1)); }); })}; invoke(t161589, NM(481), SITE(108183), t161590, uint32_t(2)); }); });
(void)({ const Value t161593 = P14_72230; ({ const Value t161594[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t161595 = K_72219; ({ const Value t161596[] = {get(K_72219, NM(48), SITE(108184)), Value(0.8)}; invoke(t161595, NM(233), SITE(108185), t161596, uint32_t(2)); }); })}; invoke(t161593, NM(246), SITE(108186), t161594, uint32_t(2)); }); });
(void)({ const Value t161597 = P14_72230; ({ const Value t161598[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t161599 = T4_72221; ({ const Value t161600[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t161599, NM(240), SITE(108187), t161600, uint32_t(1)); }); })}; invoke(t161597, NM(481), SITE(108188), t161598, uint32_t(2)); }); });
(void)({ const Value t161601 = P14_72230; ({ const Value t161602[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t161603 = T4_72221; ({ const Value t161604[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t161603, NM(240), SITE(108189), t161604, uint32_t(1)); }); })}; invoke(t161601, NM(245), SITE(108190), t161602, uint32_t(2)); }); });
(void)({ const Value t161605 = P14_72230; ({ const Value t161606[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t161607 = K_72219; ({ const Value t161608[] = {({ const Value t161609 = K_72219; ({ const Value t161610[] = {({ const Value t161611 = get(K_72219, NM(171), SITE(108191)); ({ const Value t161612[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t161611, NM(267), SITE(108192), t161612, uint32_t(1)); }); }), get(get(K_72219, NM(171), SITE(108193)), NM(78), SITE(108194)), Value(0.2)}; invoke(t161609, NM(234), SITE(108195), t161610, uint32_t(3)); }); })}; invoke(t161607, NM(233), SITE(108196), t161608, uint32_t(1)); }); }), Value(false)}; invoke(t161605, NM(245), SITE(108197), t161606, uint32_t(3)); }); });
(void)({ const Value t161613 = P14_72230; ({ const Value t161614[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t161615 = K_72219; ({ const Value t161616[] = {get(K_72219, NM(48), SITE(108198)), Value(0.5)}; invoke(t161615, NM(233), SITE(108199), t161616, uint32_t(2)); }); }), Value(1.0)}; invoke(t161613, NM(246), SITE(108200), t161614, uint32_t(3)); }); });
(void)({ const Value t161617 = c2_72222; invoke(t161617, NM(38), SITE(108201), nullptr, uint32_t(0)); });
return undefined;
}
// buoyqueue 83305
Value w11907(const Call& c) { Globals& G = *now_; (void)c;     Value K_72968 = c[0]; Value q2_72969 = c[1]; Value T4_72970 = c[2]; 
Value P14_72971 = ({ const Value t163945[] = {K_72968, T4_72970}; call(G.small6_2477, undefined, t163945, uint32_t(2)); }); Value f3_72972 = get(T4_72970, NM(161), SITE(109692));
(void)({ const Value t163946 = P14_72971; ({ const Value t163947[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t163948[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_72972, undefined, t163948, uint32_t(1)); })}; invoke(t163946, NM(481), SITE(109693), t163947, uint32_t(2)); }); });
(void)({ const Value t163949 = P14_72971; ({ const Value t163950[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t163951[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_72972, undefined, t163951, uint32_t(1)); }), Value(false)}; invoke(t163949, NM(82), SITE(109694), t163950, uint32_t(6)); }); });
(void)({ const Value t163952 = P14_72971; ({ const Value t163953[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t163954[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_72972, undefined, t163954, uint32_t(1)); }), Value(false)}; invoke(t163952, NM(82), SITE(109695), t163953, uint32_t(6)); }); });
(void)({ const Value t163955 = P14_72971; ({ const Value t163956[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t163957[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_72972, undefined, t163957, uint32_t(1)); }), Value(false)}; invoke(t163955, NM(82), SITE(109696), t163956, uint32_t(6)); }); });
(void)({ const Value t163958 = P14_72971; ({ const Value t163959[] = {TX(8323), Value(0.0), Value(1.7), Value(0.32), ({ const Value t163960 = K_72968; ({ const Value t163961[] = {G.BLACK14_2467}; invoke(t163960, NM(233), SITE(109697), t163961, uint32_t(1)); }); })}; invoke(t163958, NM(37), SITE(109698), t163959, uint32_t(5)); }); });
(void)({ const Value t163962 = P14_72971; ({ const Value t163963[] = {TX(8324), Value(0.0), Value(1.24), Value(0.36), ({ const Value t163964 = K_72968; ({ const Value t163965[] = {G.BLACK14_2467}; invoke(t163964, NM(233), SITE(109699), t163965, uint32_t(1)); }); })}; invoke(t163962, NM(37), SITE(109700), t163963, uint32_t(5)); }); });
{ double j_72973 = 0.0;
for (; (j_72973 < 7.0); (j_72973 = (j_72973 + 1.0))) {
(void)({ const Value t163967 = K_72968; ({ const Value t163968[] = {({ Value t163969 = add(get(q2_72969, NM(77), SITE(109701)), Value(2.6)); add(t163969, Value((j_72973 * 0.95))); }), add(get(q2_72969, NM(108), SITE(109702)), Value(0.3)), ({ Obj* t163970 = object(5); copyInto(t163970, ({ const Value t163971 = K_72968; ({ const Value t163972[] = {({ Value t163973 = get(q2_72969, NM(110), SITE(109703)); add(t163973, Value((j_72973 * 5.0))); })}; invoke(t163971, NM(353), SITE(109704), t163972, uint32_t(1)); }); })); t163970->put(NM(135), Value(((j_72973 == 3.0) ? 0.66 : 1.0))); t163970->put(NM(114), Value((-1.0))); t163970->put(NM(113), ((j_72973 == 5.0) ? TX(59) : TX(61))); t163970->put(NM(57), ((j_72973 == 0.0) ? TX(624) : TX(2))); Value{t163970}; })}; invoke(t163967, NM(125), SITE(109705), t163968, uint32_t(3)); }); });
} }
(void)({ const Value t163974 = K_72968; ({ const Value t163975[] = {Value((num(get(q2_72969, NM(77), SITE(109706))) - 2.1)), get(q2_72969, NM(108), SITE(109707)), ({ Obj* t163976 = object(3); copyInto(t163976, ({ const Value t163977 = K_72968; ({ const Value t163978[] = {add(get(q2_72969, NM(110), SITE(109708)), Value(60.0))}; invoke(t163977, NM(353), SITE(109709), t163978, uint32_t(1)); }); })); t163976->put(NM(113), TX(959)); t163976->put(NM(123), Value((num(get(K_72968, NM(123), SITE(109710))) * 0.4))); Value{t163976}; })}; invoke(t163974, NM(125), SITE(109711), t163975, uint32_t(3)); }); });
return undefined;
}
// cathedral 84717
Value w11985(const Call& c) { Globals& G = *now_; (void)c;     Value K_73431 = c[0]; Value i_73432 = c[1]; Value T4_73433 = c[2]; 
Value P14_73434 = ({ const Value t165244[] = {K_73431, i_73432, T4_73433}; call(G.PT3_2541, undefined, t165244, uint32_t(3)); }); Value mat5_73435 = ({ const Value t165245[] = {K_73431}; call(G.near6_2235, undefined, t165245, uint32_t(1)); }); Value wall4_73436 = ({ const Value t165246[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_73435, undefined, t165246, uint32_t(1)); }); Value dk_73437 = ({ const Value t165247[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_73435, undefined, t165247, uint32_t(1)); }); Value tile_73438 = ({ const Value t165248[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_73435, undefined, t165248, uint32_t(1)); });
(void)({ const Value t165249 = P14_73434; ({ const Value t165250[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall4_73436}; invoke(t165249, NM(82), SITE(110420), t165250, uint32_t(5)); }); });
(void)({ const Value t165251 = P14_73434; ({ const Value t165252[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall4_73436}; invoke(t165251, NM(245), SITE(110421), t165252, uint32_t(2)); }); });
for (Walk t165253(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t165253.next();) { const Value t165254 = listOf(t165253.now()); Value x_73439 = element(t165254, 0.0); Value y_73440 = element(t165254, 1.0); Value r_73441 = element(t165254, 2.0);
{
(void)({ const Value t165255 = P14_73434; ({ const Value t165256[] = {listed({listed({Value((num(x_73439) - num(r_73441))), y_73440}), listed({Value((num(x_73439) - num(r_73441))), add(y_73440, Value(1.2))}), listed({x_73439, add(y_73440, Value(2.3)), add(x_73439, r_73441), add(y_73440, Value(1.2))}), listed({add(x_73439, r_73441), y_73440})}), dk_73437}; invoke(t165255, NM(481), SITE(110422), t165256, uint32_t(2)); }); });
(void)({ const Value t165257 = P14_73434; ({ const Value t165258[] = {listed({listed({Value((num(x_73439) - 0.45)), add(y_73440, Value(0.3))}), listed({Value((num(x_73439) - 0.3)), add(y_73440, Value(1.2)), x_73439, add(y_73440, Value(1.3))}), listed({add(x_73439, Value(0.3)), add(y_73440, Value(1.2)), add(x_73439, Value(0.45)), add(y_73440, Value(0.3))})}), ({ const Value t165259[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_73435, undefined, t165259, uint32_t(1)); })}; invoke(t165257, NM(481), SITE(110423), t165258, uint32_t(2)); }); });
}
}
(void)({ const Value t165260 = P14_73434; ({ const Value t165261[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t165262[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_73435, undefined, t165262, uint32_t(1)); }), Value(1.6)}; invoke(t165260, NM(246), SITE(110424), t165261, uint32_t(3)); }); });
(void)({ const Value t165263 = P14_73434; ({ const Value t165264[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t165265[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_73435, undefined, t165265, uint32_t(1)); })}; invoke(t165263, NM(82), SITE(110425), t165264, uint32_t(5)); }); });
(void)({ const Value t165266 = P14_73434; ({ const Value t165267[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t165268[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_73435, undefined, t165268, uint32_t(1)); })}; invoke(t165266, NM(481), SITE(110426), t165267, uint32_t(2)); }); });
(void)({ const Value t165269 = P14_73434; ({ const Value t165270[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t165271[] = {K_73431, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2237, undefined, t165271, uint32_t(3)); })}; invoke(t165269, NM(231), SITE(110427), t165270, uint32_t(4)); }); });
(void)({ const Value t165272 = P14_73434; ({ const Value t165273[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall4_73436}; invoke(t165272, NM(82), SITE(110428), t165273, uint32_t(5)); }); });
(void)({ const Value t165274 = P14_73434; ({ const Value t165275[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile_73438}; invoke(t165274, NM(245), SITE(110429), t165275, uint32_t(2)); }); });
for (Walk t165276(listed({Value(11.4), Value(15.0), Value(18.6)})); t165276.next();) { Value x_73442 = t165276.now();
(void)({ const Value t165277 = P14_73434; ({ const Value t165278[] = {listed({listed({Value((num(x_73442) - 0.8)), Value(2.0)}), listed({Value((num(x_73442) - 0.8)), Value(4.6)}), listed({x_73442, Value(6.0), add(x_73442, Value(0.8)), Value(4.6)}), listed({add(x_73442, Value(0.8)), Value(2.0)})}), ({ const Value t165279[] = {K_73431, Value((num(x_73442) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2237, undefined, t165279, uint32_t(3)); })}; invoke(t165277, NM(481), SITE(110430), t165278, uint32_t(2)); }); });
}
(void)({ const Value t165280[] = {K_73431, P14_73434, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t165280, uint32_t(6)); });
if (less(get(get(K_73431, NM(171), SITE(110431)), NM(203), SITE(110432)), Value(0.01), 1)) {
(void)({ const Value t165281[] = {K_73431, ({ const Value t165282 = P14_73434; ({ const Value t165283[] = {Value(0.0)}; invoke(t165282, NM(83), SITE(110433), t165283, uint32_t(1)); }); }), ({ const Value t165284 = P14_73434; ({ const Value t165285[] = {Value(8.0)}; invoke(t165284, NM(241), SITE(110434), t165285, uint32_t(1)); }); }), Value((13.0 * num(get(P14_73434, NM(235), SITE(110435))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K_73431, NM(171), SITE(110436)), NM(203), SITE(110437)))))}; call(G.glow2_2239, undefined, t165281, uint32_t(6)); });
}
(void)({ Value t165287 = get(i_73432, NM(106), SITE(110438)); f2910(K_73431, P14_73434, Value((-13.0)), Value(9.0), t165287, ({ const Value t165286[] = {G.LEAF2_2536}; call(mat5_73435, undefined, t165286, uint32_t(1)); }), TX(2059)); });
return undefined;
}
// carriage 85687
Value w12085(const Call& c) { Globals& G = *now_; (void)c;     Value K_74143 = c[0]; Value q2_74144 = c[1]; Value T4_74145 = c[2]; 
double dir_74146 = (less(({ const Value t167549 = T4_74145; ({ const Value t167550[] = {Value(1.0)}; invoke(t167549, NM(126), SITE(111657), t167550, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167552 = listOf(({ const Value t167551[] = {K_74143, T4_74145, Value(1.5), Value(36.0)}; call(G.pace3_2583, undefined, t167551, uint32_t(4)); })); Value u_74147 = element(t167552, 0.0); Value a2_74148 = element(t167552, 1.0); Value f3_74149 = get(T4_74145, NM(161), SITE(111658));
(void)({ const Value t167553[] = {K_74143, a2_74148, Value(function(w12086, "", 0, {q2_74144, Value(dir_74146), u_74147, K_74143, T4_74145, f3_74149}, 2))}; call(G.faded2_2584, undefined, t167553, uint32_t(3)); });
return undefined;
}
// back2 85992
Value w12113(const Call& c) { Globals& G = *now_; (void)c;     Value K_74293 = c[0]; Value z_74294 = c[1]; 
if (!equal(z_74294, Value(95.0))) {
return undefined;
}
(void)({ const Value t167922[] = {K_74293, Value(88.0), Value(36.0), Value(function(w12114, "", 3, {K_74293}, 2))}; call(G.each3_2602, undefined, t167922, uint32_t(4)); });
return undefined;
}
// terrace3 86064
Value w12123(const Call& c) { Globals& G = *now_; (void)c;     Value K_74317 = c[0]; Value i_74318 = c[1]; Value X_74319 = c[2]; Value m3_74320 = c[3]; 

if ((less(f12124(Value(1.0), K_74317, i_74318), Value(0.62), 1) || less(get(get(K_74317, NM(120), SITE(111898)), NM(103), SITE(111899)), Value(0.4), 1))) {
return undefined;
}
Value mat5_74322 = ({ const Value t167972[] = {K_74317}; call(G.near6_2235, undefined, t167972, uint32_t(1)); }); Value P14_74323 = ({ const Value t167973[] = {K_74317, ({ const Value t167974 = K_74317; ({ const Value t167975[] = {X_74319, Value(56.6)}; invoke(t167974, NM(296), SITE(111900), t167975, uint32_t(2)); }); }), add(({ const Value t167976 = K_74317; ({ const Value t167977[] = {({ const Value t167978 = get(K_74317, NM(119), SITE(111901)); ({ const Value t167979[] = {add(X_74319, Value(9.0))}; invoke(t167978, NM(40), SITE(111902), t167979, uint32_t(1)); }); }), Value(56.6)}; invoke(t167976, NM(297), SITE(111903), t167977, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t167980 = get(K_74317, NM(181), SITE(111904)); (num(t167980) / num(add(Value(56.6), get(K_74317, NM(285), SITE(111905))))); })), ({ const Value t167981 = K_74317; ({ const Value t167982[] = {get(K_74317, NM(48), SITE(111906)), Value(0.7)}; invoke(t167981, NM(233), SITE(111907), t167982, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t167973, uint32_t(5)); }); Value q2_74324 = ({ const Value t167983[] = {({ Value t167984 = G.SHADE_2472; element(t167984, double(i32((num(f12124(Value(2.0), K_74317, i_74318)) * 6.0)) | i32(0.0))); })}; call(mat5_74322, undefined, t167983, uint32_t(1)); });
(void)({ const double t167985 = 0.9; set(get(K_74317, NM(128), SITE(111908)), NM(162), Value(t167985), SITE(111909)); t167985; });
{ double e_74326 = 0.0;
for (; (e_74326 < 4.0); (e_74326 = (e_74326 + 1.0))) {
{
double a2_74327 = (2.4 + (e_74326 * 4.0));
(void)({ const Value t167987[] = {K_74317, P14_74323, Value(a2_74327), Value(2.5), q2_74324, Value(0.0)}; call(G.parasol2_2513, undefined, t167987, uint32_t(6)); });
(void)({ const Value t167988 = P14_74323; ({ const Value t167989[] = {Value((a2_74327 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t167990[] = {G.CREAM4_2593}; call(mat5_74322, undefined, t167990, uint32_t(1)); })}; invoke(t167988, NM(82), SITE(111910), t167989, uint32_t(5)); }); });
(void)({ const Value t167991 = P14_74323; ({ const Value t167992[] = {listed({listed({listed({Value(a2_74327), Value(0.0)}), listed({Value(a2_74327), Value(0.7)})})}), get(P14_74323, NM(239), SITE(111911)), Value(1.0)}; invoke(t167991, NM(246), SITE(111912), t167992, uint32_t(3)); }); });
if ((less(get(get(K_74317, NM(171), SITE(111913)), NM(352), SITE(111914)), Value((-22.0)), 1) && less(get(K_74317, NM(102), SITE(111915)), Value(8.0), 1))) {
{
for (Walk t167993(listed({Value((-1.0)), Value(1.0)})); t167993.next();) { Value d_74328 = t167993.now();
if (less(f12124(add(Value((10.0 + (e_74326 * 2.0))), d_74328), K_74317, i_74318), Value(0.72), 0)) {
(void)({ const Value t167994 = K_74317; ({ const Value t167995[] = {({ Value t167996 = add(X_74319, Value(a2_74327)); add(t167996, Value((num(d_74328) * 0.85))); }), Value(56.4), ({ Obj* t167997 = object(5); copyInto(t167997, ({ const Value t167998 = K_74317; ({ const Value t167999[] = {Value(double(i32(num(add(Value(({ double t168000 = (num(i_74318) * 11.0); (t168000 + (e_74326 * 2.0)); })), d_74328))) & i32(4095.0)))}; invoke(t167998, NM(353), SITE(111916), t167999, uint32_t(1)); }); })); t167997->put(NM(113), TX(866)); t167997->put(NM(538), TX(1006)); t167997->put(NM(114), Value((-num(d_74328)))); t167997->put(NM(57), (less(d_74328, Value(0.0), 1) ? TX(623) : ({ 0.0; undefined; }))); Value{t167997}; })}; invoke(t167994, NM(125), SITE(111917), t167995, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t168001 = P14_74323; ({ const Value t168002[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t168003[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_74322, undefined, t168003, uint32_t(1)); })}; invoke(t168001, NM(245), SITE(111918), t168002, uint32_t(2)); }); });
(void)({ m3_74320; undefined; });
return undefined;
}
// species 86575
Value w12166(const Call& c) { (void)c;     Value r_74444 = c[0]; 
return (less(r_74444, Value(0.5), 0) ? listed({TX(2049), Value(11.0), Value(17.0)}) : (less(r_74444, Value(0.82), 0) ? listed({TX(2048), Value(7.0), Value(12.0)}) : listed({TX(2095), Value(1.6), Value(3.0)})));
}
// function 87190
Value w12216(const Call& c) { (void)c;      
return construct(global(NM(454), SITE(112164)), nullptr, uint32_t(0));
}
// ink 87570
Value w12249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t168532 = c[0]; if (t168532.undef()) t168532 = Value(0.34); Value a2_74666 = t168532; 
(void)({ Value t168535 = get(self, NM(128), SITE(112308)); ({ const Value t168534 = ({ const Value t168533[] = {(truthy(get(self, NM(115), SITE(112307))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_74666}; call(G.css3_2678, undefined, t168533, uint32_t(2)); }); set(t168535, NM(158), t168534, SITE(112309)); t168534; }); });
(void)({ Value t168537 = get(self, NM(128), SITE(112311)); ({ const double t168536 = (0.8 * num(get(self, NM(1813), SITE(112310)))); set(t168537, NM(162), Value(t168536), SITE(112312)); t168536; }); });
return undefined;
}
// css4 88038
Value w12300(const Call& c) { (void)c;     Value q2_74979 = c[0]; 
return glue({TX(2404), Value(double(i32(num(element(q2_74979, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_74979, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_74979, 2.0))) | i32(0.0))), TX(21)});
}
// lampPost 89335
Value w12429(const Call& c) { Globals& G = *now_; (void)c;     Value K_75492 = c[0]; Value X_75493 = c[1]; Value z_75494 = c[2]; Value o_75495 = c[3]; 
const Value t170305 = K_75492; needObject(t170305); Value c2_75496 = get(t170305, NM(128), SITE(113252)); Value f3_75497 = get(t170305, NM(181), SITE(113253)); Value dz_75498 = get(t170305, NM(285), SITE(113254)); Value L3_75499 = get(t170305, NM(171), SITE(113255)); double m3_75500 = (num(f3_75497) / num(add(z_75494, dz_75498))); Value x_75501 = ({ const Value t170306 = K_75492; ({ const Value t170307[] = {X_75493, z_75494}; invoke(t170306, NM(296), SITE(113256), t170307, uint32_t(2)); }); }); Value y_75502 = ({ const Value t170308 = K_75492; ({ const Value t170309[] = {({ const Value t170310 = get(K_75492, NM(119), SITE(113257)); ({ const Value t170311[] = {X_75493}; invoke(t170310, NM(40), SITE(113258), t170311, uint32_t(1)); }); }), z_75494}; invoke(t170308, NM(297), SITE(113259), t170309, uint32_t(2)); }); }); Value n3_75503 = ({ const Value t170312[] = {Value((num(get(L3_75499, NM(203), SITE(113260))) * 1.1))}; call(G.clamp4_220, undefined, t170312, uint32_t(1)); }); Value st4_75504 = ({ const Value t170313 = K_75492; ({ const Value t170314[] = {({ const Value t170315 = K_75492; ({ const Value t170316[] = {({ const Value t170317 = L3_75499; ({ const Value t170318[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t170317, NM(267), SITE(113261), t170318, uint32_t(1)); }); }), get(L3_75499, NM(78), SITE(113262)), Value(0.2)}; invoke(t170315, NM(234), SITE(113263), t170316, uint32_t(3)); }); })}; invoke(t170313, NM(233), SITE(113264), t170314, uint32_t(1)); }); });
if ((less(x_75501, Value((num(get(get(K_75492, NM(82), SITE(113265)), NM(7), SITE(113266))) - 90.0)), 0) || less(x_75501, add(get(K_75492, NM(300), SITE(113267)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t170319 = st4_75504; set(c2_75496, NM(158), t170319, SITE(113268)); t170319; });
(void)({ const double t170320 = Jmax(1.2, (0.14 * m3_75500)); set(c2_75496, NM(162), Value(t170320), SITE(113269)); t170320; });
(void)({ const Value t170321 = c2_75496; invoke(t170321, NM(159), SITE(113270), nullptr, uint32_t(0)); });
(void)({ const Value t170322 = c2_75496; ({ const Value t170323[] = {x_75501, y_75502}; invoke(t170322, NM(166), SITE(113271), t170323, uint32_t(2)); }); });
(void)({ const Value t170324 = c2_75496; ({ const Value t170325[] = {x_75501, Value((num(y_75502) - (5.4 * m3_75500)))}; invoke(t170324, NM(165), SITE(113272), t170325, uint32_t(2)); }); });
(void)({ const Value t170326 = c2_75496; ({ const Value t170327[] = {x_75501, Value((num(y_75502) - (6.6 * m3_75500))), add(x_75501, Value((1.7 * m3_75500))), Value((num(y_75502) - (6.6 * m3_75500)))}; invoke(t170326, NM(212), SITE(113273), t170327, uint32_t(4)); }); });
(void)({ const Value t170328 = c2_75496; invoke(t170328, NM(163), SITE(113274), nullptr, uint32_t(0)); });
(void)({ const Value t170335 = ({ const Value t170329 = K_75492; ({ const Value t170330[] = {({ const Value t170331 = K_75492; ({ const Value t170332[] = {({ const Value t170333 = L3_75499; ({ const Value t170334[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t170333, NM(267), SITE(113275), t170334, uint32_t(1)); }); }), get(o_75495, NM(173), SITE(113276)), Value((0.3 + (0.7 * num(n3_75503))))}; invoke(t170331, NM(234), SITE(113277), t170332, uint32_t(3)); }); })}; invoke(t170329, NM(233), SITE(113278), t170330, uint32_t(1)); }); }); set(c2_75496, NM(25), t170335, SITE(113279)); t170335; });
(void)({ const Value t170336 = c2_75496; ({ const Value t170337[] = {add(x_75501, Value((0.5 * m3_75500))), Value((num(y_75502) - (6.7 * m3_75500))), Value((1.5 * m3_75500)), Value(Jmax(1.6, (0.18 * m3_75500)))}; invoke(t170336, NM(44), SITE(113280), t170337, uint32_t(4)); }); });
if (less(n3_75503, Value(0.02), 1)) {
{
(void)({ const Value t170338[] = {K_75492, add(x_75501, Value((1.2 * m3_75500))), Value((num(y_75502) - (6.5 * m3_75500))), Value((4.2 * m3_75500)), get(o_75495, NM(173), SITE(113281)), Value((0.6 * num(n3_75503)))}; call(G.glow2_2239, undefined, t170338, uint32_t(6)); });
(void)({ const Value t170339 = c2_75496; invoke(t170339, NM(31), SITE(113282), nullptr, uint32_t(0)); });
(void)({ const Value t170340 = c2_75496; ({ const Value t170341[] = {Value(0.0), y_75502}; invoke(t170340, NM(180), SITE(113283), t170341, uint32_t(2)); }); });
(void)({ const Value t170342 = c2_75496; ({ const Value t170343[] = {Value(1.0), Value(0.2)}; invoke(t170342, NM(155), SITE(113284), t170343, uint32_t(2)); }); });
(void)({ const Value t170344 = c2_75496; ({ const Value t170345[] = {Value(0.0), Value((-num(y_75502)))}; invoke(t170344, NM(180), SITE(113285), t170345, uint32_t(2)); }); });
(void)({ const Value t170346[] = {K_75492, add(x_75501, Value((1.2 * m3_75500))), y_75502, Value((8.0 * m3_75500)), get(o_75495, NM(173), SITE(113286)), Value((0.34 * num(n3_75503)))}; call(G.glow2_2239, undefined, t170346, uint32_t(6)); });
(void)({ const Value t170347 = c2_75496; invoke(t170347, NM(38), SITE(113287), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// look 89579
Value w12432(const Call& c) { (void)c;     Value id_75510 = c[0]; 
return (truthy(Jmod(num(id_75510), 9.0)) ? f3065(id_75510) : ({ Obj* t170358 = object(6); copyInto(t170358, f3065(id_75510)); t170358->put(NM(135), Value(1.0)); t170358->put(NM(650), TX(1330)); t170358->put(NM(143), Value(4.0)); t170358->put(NM(144), TX(7800)); t170358->put(NM(145), Value(0.0)); Value{t170358}; }));
}
// more 89579
Value w12433(const Call& c) { (void)c;     Value K_75511 = c[0]; Value Q2_75512 = c[1]; Value U2_75513 = c[2]; 
return f3125(K_75511, Q2_75512, 52.0, U2_75513);
}
// x 91885
double f12539(double q2_75931, double d_75922) { 
return (q2_75931 * d_75922);
}
// resting2 92650
Value w12585(const Call& c) { Globals& G = *now_; (void)c;     Value world_76245 = c[0]; Value i_76246 = c[1]; 
Value o_76247 = ({ const Value t172320[] = {world_76245, get(i_76246, NM(77), SITE(114407))}; call(G.roofOver_2665, undefined, t172320, uint32_t(2)); });
return (equal(o_76247, TX(1410)) ? G.GLASS5_2882 : (equal(o_76247, TX(1761)) ? G.ROCK_2881 : G.OPEN3_2880));
}
// turnOf 94801
Value w12765(const Call& c) { Globals& G = *now_; (void)c;     Value l_77199 = c[0]; Value s2_77200 = c[1]; 
return element(l_77199, ({ const Value t174343[] = {Value((std::floor(num(s2_77200)) + std::floor((num(s2_77200) / 4.0)))), lengthOf(l_77199, SITE(115511))}; call(G.mod2_3016, undefined, t174343, uint32_t(2)); }));
}
// mod2 94803
Value w12766(const Call& c) { (void)c;     Value a2_77201 = c[0]; Value n3_77202 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_77201), num(n3_77202))), n3_77202)), num(n3_77202)));
}
// quarter 95483
Value w12801(const Call& c) { Globals& G = *now_; (void)c;     Value K_77370 = c[0]; Value P14_77371 = c[1]; Value r_77372 = c[2]; Value i_77373 = c[3]; Value G16_77374 = c[4]; Value X_77375 = c[5]; 
Value u_77376 = ({ const Value t174553[] = {Value(1.0)}; call(r_77372, undefined, t174553, uint32_t(1)); }); double n3_77377 = ((std::fabs(num(i_77373)) * 4.0) + 3.0);
if (less(u_77376, Value(0.07), 0)) {
{
(void)({ const Value t174554[] = {K_77370, P14_77371, r_77372, i_77373, G16_77374, X_77375}; call(G.cornershrineOr_3046, undefined, t174554, uint32_t(6)); });
return undefined;
}
}
if (less(u_77376, Value(0.62), 0)) {
{
(void)({ const Value t174555[] = {K_77370, P14_77371, Value(0.0), Value((num(G16_77374) * 0.5)), Value(n3_77377), X_77375}; call(G.oldshop_3043, undefined, t174555, uint32_t(6)); });
(void)({ const Value t174556[] = {K_77370, P14_77371, Value((num(G16_77374) * 0.5)), Value((num(G16_77374) * 0.5)), Value((n3_77377 + 1.0)), X_77375}; call(G.oldshop_3043, undefined, t174556, uint32_t(6)); });
}
} else {
if (less(u_77376, Value(0.82), 0)) {
{
(void)({ const Value t174557[] = {K_77370, P14_77371, Value(0.0), Value((num(G16_77374) * 0.46)), Value(n3_77377), X_77375, made(SHAPE(1898), {Value((2.0 + double(i32((num(({ const Value t174558[] = {Value(2.0)}; call(r_77372, undefined, t174558, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t174559[] = {Value(3.0)}; call(r_77372, undefined, t174559, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_3040, undefined, t174557, uint32_t(7)); });
(void)({ const Value t174560[] = {K_77370, P14_77371, Value((num(G16_77374) * 0.46)), Value((num(G16_77374) * 0.54)), Value((n3_77377 + 1.0)), X_77375}; call(G.oldshop_3043, undefined, t174560, uint32_t(6)); });
}
} else {
(void)({ const Value t174561[] = {K_77370, P14_77371, Value(0.0), G16_77374, Value(n3_77377), X_77375, Value((4.0 + double(i32((num(({ const Value t174562[] = {Value(4.0)}; call(r_77372, undefined, t174562, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3041, undefined, t174561, uint32_t(7)); });
}
}
return undefined;
}
// price 99381
Value w13079(const Call& c) { Globals& G = *now_; (void)c;     Value K_79215 = c[0]; Value i_79216 = c[1]; Value B12_79217 = c[2]; Value T4_79218 = c[3]; Value x_79219 = c[4]; 
Value P14_79220 = ({ const Value t179644[] = {K_79215, ({ const Value t179645 = B12_79217; ({ const Value t179646[] = {x_79219}; invoke(t179645, NM(83), SITE(118368), t179646, uint32_t(1)); }); }), ({ const Value t179647 = B12_79217; ({ const Value t179648[] = {Value(0.0), x_79219}; invoke(t179647, NM(241), SITE(118369), t179648, uint32_t(2)); }); }), get(B12_79217, NM(235), SITE(118370)), get(T4_79218, NM(239), SITE(118371))}; call(G.pen6_2953, undefined, t179644, uint32_t(5)); }); Value n3_79222 = ({ const Value t179649 = get(i_79216, NM(477), SITE(118372)); truthy(t179649) ? t179649 : Value(1.7); });
(void)({ const Value t179650 = P14_79220; ({ const Value t179651[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f13080(listed({Value(170.0), Value(174.0), Value(176.0)}), K_79215, T4_79218), Value(Jmax(1.6, (0.16 * num(get(P14_79220, NM(235), SITE(118373))))))}; invoke(t179650, NM(246), SITE(118374), t179651, uint32_t(3)); }); });
(void)({ const Value t179652[] = {K_79215, P14_79220, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(8693), get(T4_79218, NM(865), SITE(118375)), made(SHAPE(528), {Value(1.0)})}; call(G.plate3_2968, undefined, t179652, uint32_t(9)); });
(void)({ const Value t179653 = listed({listed({TX(8700), n3_79222, element(G.HOSE_3135, 0.0)}), listed({TX(8701), add(n3_79222, Value(0.11)), element(G.HOSE_3135, 1.0)}), listed({TX(8702), Value((num(n3_79222) - 0.2)), element(G.HOSE_3135, 2.0)})}); ({ const Value t179654[] = {Value(function(w13082, "", 2, {P14_79220, K_79215, T4_79218}, 2))}; invoke(t179653, NM(21), SITE(118376), t179654, uint32_t(1)); }); });
return undefined;
}
// function 99396
Value w13083(const Call& c) { Globals& G = *now_; (void)c;     Value K_79231 = c[0]; Value X_79232 = c[1]; 
double m3_79233 = ({ Value t179670 = get(K_79231, NM(181), SITE(118384)); (num(t179670) / num(add(Value(62.0), get(K_79231, NM(285), SITE(118385))))); }); Value P14_79234 = ({ const Value t179671[] = {K_79231, ({ const Value t179672 = K_79231; ({ const Value t179673[] = {X_79232, Value(62.0)}; invoke(t179672, NM(296), SITE(118386), t179673, uint32_t(2)); }); }), ({ const Value t179674 = K_79231; ({ const Value t179675[] = {({ const Value t179676 = get(K_79231, NM(119), SITE(118387)); ({ const Value t179677[] = {X_79232}; invoke(t179676, NM(40), SITE(118388), t179677, uint32_t(1)); }); }), Value(62.0)}; invoke(t179674, NM(297), SITE(118389), t179675, uint32_t(2)); }); }), Value(m3_79233)}; call(G.pen6_2953, undefined, t179671, uint32_t(4)); });
(void)({ const double t179678 = 0.9; set(get(K_79231, NM(128), SITE(118390)), NM(162), Value(t179678), SITE(118391)); t179678; });
(void)f3543(K_79231, P14_79234, 0.0, 28.0, made(SHAPE(558), {Value(1.0), TX(2314)}));
return undefined;
}
// get 100415
Value w13147(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_79437 = c[0]; 
Value q2_79438 = ({ const Value t179956 = get(self, NM(2502), SITE(118522)); ({ const Value t179957[] = {j_79437}; invoke(t179956, NM(176), SITE(118523), t179957, uint32_t(1)); }); });
if (!truthy(q2_79438)) {
{
(void)(q2_79438 = listed({Value(0.0), Value(0.0)}));
double m3_79439 = (num(j_79437) * 10.0);
if (less(Value((m3_79439 + 260.0)), get(self, NM(115), SITE(118524)), 1)) {
(void)({ const Value t179958 = self; ({ const Value t179959[] = {Value((m3_79439 + 300.0))}; invoke(t179958, NM(1414), SITE(118525), t179959, uint32_t(1)); }); });
}
if (less(Value((m3_79439 - 240.0)), get(self, NM(235), SITE(118526)), 2)) {
(void)({ const Value t179960 = self; ({ const Value t179961[] = {Value((m3_79439 - 300.0))}; invoke(t179960, NM(533), SITE(118527), t179961, uint32_t(1)); }); });
}
{ double e_79440 = (-240.0);
for (; (e_79440 <= 240.0); (void)(e_79440 = (e_79440 + 2.0))) {
{
double k_79441 = ({ Value t179965 = ({ Value t179964 = get(self, NM(986), SITE(118528)); element(t179964, ({ Value t179963 = add(get(self, NM(112), SITE(118529)), Value(m3_79439)); add(t179963, Value(e_79440)); })); }); (num(t179965) * (1.0 - (std::fabs(e_79440) / 270.0))); });
(void)({ Value t179967 = q2_79438; ({ const double t179966 = Jmax(num(element(q2_79438, 0.0)), (-k_79441)); put(t179967, Value(0.0), Value(t179966)); t179966; }); });
(void)({ Value t179969 = q2_79438; ({ const double t179968 = Jmax(num(element(q2_79438, 1.0)), k_79441); put(t179969, Value(1.0), Value(t179968)); t179968; }); });
}
} }
if (less(get(get(self, NM(2502), SITE(118530)), NM(177), SITE(118531)), Value(4000.0), 1)) {
(void)({ const Value t179970 = get(self, NM(2502), SITE(118532)); invoke(t179970, NM(178), SITE(118533), nullptr, uint32_t(0)); });
}
(void)({ const Value t179971 = get(self, NM(2502), SITE(118534)); ({ const Value t179972[] = {j_79437, q2_79438}; invoke(t179971, NM(179), SITE(118535), t179972, uint32_t(2)); }); });
}
}
return q2_79438;
}
// HOME2 101056
Value w13205(const Call& c) { (void)c;     Value z_79692 = c[0]; Value i_79693 = c[1]; 
return Value((((num(i_79693) * 30.0) * num(z_79692)) / 600.0));
}
// panes5 101613
Value f13259(double a2_80000, double z_80001, double y02_80002, double y12_80003, double w2_80004, double every_80005, double wide4_80006, Value far7_79948, Value glass3_79965, double gk_79966, Value L3_79950, double near13_79958, Value m3_79955, Value U2_79953, Value V3_79954) { Globals& G = *now_; 
if ((std::fabs(num(far7_79948)) > 700.0)) {
{
(void)f13256(Value(a2_80000), Value(z_80001), y02_80002, y12_80003, w2_80004, ({ const Value t180837[] = {glass3_79965, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_3241, undefined, t180837, uint32_t(3)); }), gk_79966, 0.02, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954);
return undefined;
}
}
{ double u_80007 = a2_80000;
for (; ((u_80007 + wide4_80006) <= (z_80001 + 0.01)); (void)(u_80007 = (u_80007 + every_80005))) {
(void)({ double t180839 = u_80007; f13256(Value(t180839), Value((u_80007 + wide4_80006)), y02_80002, y12_80003, w2_80004, glass3_79965, gk_79966, 0.02, L3_79950, near13_79958, m3_79955, U2_79953, V3_79954); });
} }
return undefined;
}
// constructor 102760
Value w13285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_80118 = c[0]; Value s2_80119 = c[1]; Value site_80120 = c[2]; 
(void)({ const Value t180920 = n3_80118; set(self, NM(115), t180920, SITE(119265)); t180920; });
(void)({ const Value t180921 = s2_80119; set(self, NM(77), t180921, SITE(119266)); t180921; });
(void)({ const Value t180922 = site_80120; set(self, NM(1743), t180922, SITE(119267)); t180922; });
(void)({ const double t180923 = ((num(n3_80118) * G.G10_3303) + 4.0); set(self, NM(83), Value(t180923), SITE(119268)); t180923; });
(void)({ const Value t180924 = Value(array()); set(self, NM(181), t180924, SITE(119269)); t180924; });
(void)({ const Value t180925 = Value(array()); set(self, NM(125), t180925, SITE(119270)); t180925; });
(void)({ const Value t180926 = Value(array()); set(self, NM(258), t180926, SITE(119271)); t180926; });
(void)({ const Value t180927 = Value(array()); set(self, NM(1760), t180927, SITE(119272)); t180927; });
(void)({ const double t180928 = 0.0; set(self, NM(110), Value(t180928), SITE(119273)); t180928; });
(void)({ const Value t180929 = listed({add(get(self, NM(83), SITE(119274)), Value(12.0)), Value(0.0)}); set(self, NM(236), t180929, SITE(119275)); t180929; });
return self;
}
// camper 102945
Value w13309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80278 = c[0]; Value d_80279 = c[1]; Value t181185 = c[2]; if (t181185.undef()) t181185 = get(G.C2_3305, NM(332), SITE(119412)); Value c2_80280 = t181185; 
(void)({ const Value t181186 = self; ({ const Value t181187[] = {X_80278, d_80279}; invoke(t181186, NM(53), SITE(119413), t181187, uint32_t(2)); }); });
Value D9_80281 = add(d_80279, Value(2.2));
(void)({ const Value t181188 = self; ({ const Value t181189[] = {X_80278, add(X_80278, Value(6.4)), d_80279, D9_80281, Value(0.45), Value(2.95), c2_80280}; invoke(t181188, NM(82), SITE(119414), t181189, uint32_t(7)); }); });
(void)({ const Value t181190 = self; ({ const Value t181191[] = {X_80278, add(X_80278, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_80279) - 0.015)), ({ const Value t181192[] = {({ const Value t181193 = self; ({ const Value t181194[] = {G.TENTS_3306}; invoke(t181193, NM(917), SITE(119415), t181194, uint32_t(1)); }); }), Value(0.95)}; call(G.dim6_3304, undefined, t181192, uint32_t(2)); })}; invoke(t181190, NM(341), SITE(119416), t181191, uint32_t(6)); }); });
for (Walk t181195(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t181195.next();) { const Value t181196 = listOf(t181195.now()); Value a2_80282 = element(t181196, 0.0); Value b_80283 = element(t181196, 1.0);
(void)({ const Value t181197 = self; ({ const Value t181198[] = {add(X_80278, a2_80282), add(X_80278, b_80283), Value(1.65), Value(2.3), Value((num(d_80279) - 0.02)), get(G.C2_3305, NM(266), SITE(119417))}; invoke(t181197, NM(341), SITE(119418), t181198, uint32_t(6)); }); });
}
(void)({ const Value t181199 = self; ({ const Value t181200[] = {add(X_80278, Value(2.2)), add(X_80278, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_80279) - 0.02)), ({ const Value t181201[] = {c2_80280, Value(0.84)}; call(G.dim6_3304, undefined, t181201, uint32_t(2)); })}; invoke(t181199, NM(341), SITE(119419), t181200, uint32_t(6)); }); });
(void)({ const Value t181202 = self; ({ const Value t181203[] = {listed({add(X_80278, Value(1.5)), add(X_80278, Value(5.2))}), Value((num(d_80279) - 0.03)), Value(0.36)}; invoke(t181202, NM(1429), SITE(119420), t181203, uint32_t(3)); }); });
return undefined;
}
// q2 103438
Value f13356(double t_80663, Value X_80653, double lean5_80656, Value h4_80655) { 
return add(X_80653, Value(((((lean5_80656 * num(h4_80655)) * 0.3) * t_80663) * t_80663)));
}
// function 105994
Value w13565(const Call& c) { (void)c;     Value f3_81756 = c[0]; 
return Value(((-num(get(f3_81756, NM(1662), SITE(121337)))) - 0.5));
}
// function 105997
Value w13574(const Call& c) { (void)c;   const Value fine_81725 = c.fn->held_()[0];  Value f3_81765 = c[0]; 
return f13561(f3_81765, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_81725);
}
// function 106004
Value w13578(const Call& c) { (void)c;     Value f3_81769 = c[0]; 
return add(get(f3_81769, NM(1675), SITE(121347)), Value(1.36));
}
// hall 106069
Value w13583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_81521 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_81822 = c[0]; Value t_81823 = c[1]; Value h4_81824 = c[2]; Value a2_81825 = c[3]; Value b_81826 = c[4]; 
const Value t184690 = k_81822; needObject(t184690); Value sc_81827 = get(t184690, NM(1144), SITE(121361)); Value L3_81828 = get(t184690, NM(171), SITE(121362)); Value F6_81829 = get(t184690, NM(283), SITE(121363)); Value pt_81830 = get(t184690, NM(3133), SITE(121364)); Value band5_81831 = get(t184690, NM(565), SITE(121365)); Value across2_81832 = get(t184690, NM(116), SITE(121366)); Value line8_81833 = get(t184690, NM(48), SITE(121367)); Value fine_81834 = get(t184690, NM(830), SITE(121368)); Value out10_81835 = get(t184690, NM(922), SITE(121369)); Value W8_81836 = get(t184690, NM(767), SITE(121370)); Value w_81837 = get(self, NM(4), SITE(121371)); Value base10_81838 = ({ Value t184691 = G.STONE5_3385; element(t184691, get(h4_81824, NM(56), SITE(121372))); }); Value ends4_81839 = Value(array());
for (Walk t184692((truthy(fine_81834) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t184692.next();) { Value e_81845 = t184692.now();
(void)({ const Value t184693 = ends4_81839; ({ const Value t184694[] = {add(get(h4_81824, NM(95), SITE(121373)), e_81845), Value((num(get(h4_81824, NM(96), SITE(121374))) - num(e_81845)))}; invoke(t184693, NM(2), SITE(121375), t184694, uint32_t(2)); }); });
}
Value l_81840 = ({ const Value t184695[] = {a2_81825, b_81826, Value((truthy(fine_81834) ? 10.0 : 40.0)), ends4_81839}; call(line8_81833, undefined, t184695, uint32_t(4)); }); double last4_81841 = (num(get(h4_81824, NM(127), SITE(121376))) - 30.0); Value lats_81842 = ({ const Value t184698 = ({ const Value t184696 = G.LATS_3391; ({ const Value t184697[] = {Value(function(w13584, "", 1, {Value(last4_81841)}, 2))}; invoke(t184696, NM(52), SITE(121377), t184697, uint32_t(1)); }); }); ({ const Value t184699[] = {Value(last4_81841)}; invoke(t184698, NM(386), SITE(121378), t184699, uint32_t(1)); }); }); Value stops2_81843 = ({ const Value t184700 = get(out10_81835, NM(74), SITE(121379)); ({ const Value t184701[] = {Value(function(w13585, "", 1, {}, 2))}; invoke(t184700, NM(52), SITE(121380), t184701, uint32_t(1)); }); }); Value stopNear_81844 = Value(function(w13586, "stopNear", 1, {stops2_81843}, 2));
for (Walk t184702(listed({Value((-1.0)), Value(1.0)})); t184702.next();) { Value side7_81850 = t184702.now();
{
Value R3_81851 = ({ const Value t184703 = l_81840; ({ const Value t184704[] = {Value(function(w13588, "", 1, {lats_81842, h4_81824, F6_81829, side7_81850, self}, 2))}; invoke(t184703, NM(16), SITE(121381), t184704, uint32_t(1)); }); }); Value C5_81852 = ({ const Value t184705 = l_81840; ({ const Value t184706[] = {Value(function(w13590, "", 2, {lats_81842, R3_81851, l_81840, h4_81824, side7_81850, base10_81838}, 2))}; invoke(t184705, NM(16), SITE(121382), t184706, uint32_t(1)); }); });
{ double i_81865 = 0.0;
for (; ({ double t184708 = (i_81865 + 1.0); less(Value(t184708), lengthOf(l_81840, SITE(121383)), 0); }); (i_81865 = (i_81865 + 1.0))) {
{
Value f3_81866 = ({ const Value t184709[] = {element(l_81840, i_81865)}; call(F6_81829, undefined, t184709, uint32_t(1)); }); Value g_81867 = ({ const Value t184710[] = {element(l_81840, (i_81865 + 1.0))}; call(F6_81829, undefined, t184710, uint32_t(1)); });
{ double j_81871 = 0.0;
for (; ({ double t184712 = (j_81871 + 1.0); less(Value(t184712), lengthOf(lats_81842, SITE(121384)), 0); }); (j_81871 = (j_81871 + 1.0))) {
{
double o2_81872 = (num(side7_81850) * num(element(lats_81842, j_81871))); double q2_81873 = (num(side7_81850) * num(element(lats_81842, (j_81871 + 1.0))));
if ((((less(({ Value t184713 = element(R3_81851, i_81865); element(t184713, j_81871); }), Value((-1.0)), 0) && less(({ Value t184714 = element(R3_81851, (i_81865 + 1.0)); element(t184714, j_81871); }), Value((-1.0)), 0)) && less(({ Value t184715 = element(R3_81851, i_81865); element(t184715, (j_81871 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t184716 = element(R3_81851, (i_81865 + 1.0)); element(t184716, (j_81871 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_81874 = ({ const Value t184717[] = {f3_81866, Value(o2_81872), ({ Value t184718 = element(R3_81851, i_81865); element(t184718, j_81871); })}; call(pt_81830, undefined, t184717, uint32_t(3)); }); Value B12_81875 = ({ const Value t184719[] = {g_81867, Value(o2_81872), ({ Value t184720 = element(R3_81851, (i_81865 + 1.0)); element(t184720, j_81871); })}; call(pt_81830, undefined, t184719, uint32_t(3)); }); Value D9_81876 = ({ const Value t184721[] = {g_81867, Value(q2_81873), ({ Value t184722 = element(R3_81851, (i_81865 + 1.0)); element(t184722, (j_81871 + 1.0)); })}; call(pt_81830, undefined, t184721, uint32_t(3)); }); Value E2_81877 = ({ const Value t184723[] = {f3_81866, Value(q2_81873), ({ Value t184724 = element(R3_81851, i_81865); element(t184724, (j_81871 + 1.0)); })}; call(pt_81830, undefined, t184723, uint32_t(3)); }); Value wa_81879 = f13592(f3_81866, o2_81872, ({ Value t184725 = element(R3_81851, i_81865); element(t184725, j_81871); }), W8_81836); Value wb_81880 = f13592(g_81867, o2_81872, ({ Value t184726 = element(R3_81851, (i_81865 + 1.0)); element(t184726, j_81871); }), W8_81836); Value wc2_81881 = f13592(g_81867, q2_81873, ({ Value t184727 = element(R3_81851, (i_81865 + 1.0)); element(t184727, (j_81871 + 1.0)); }), W8_81836); Value wd_81882 = f13592(f3_81866, q2_81873, ({ Value t184728 = element(R3_81851, i_81865); element(t184728, (j_81871 + 1.0)); }), W8_81836);
(void)({ const Value t184729 = L3_81828; ({ Arr* t184730 = array(4); t184730->push(A3_81874); t184730->push(({ Value t184731 = element(C5_81852, i_81865); element(t184731, j_81871); })); t184730->push(Value(16.0)); spread(t184730, wa_81879); const Value t184730r = invoke(t184729, NM(448), SITE(121385), t184730->a, uint32_t(t184730->n)); keep(t184730); t184730r; }); });
(void)({ const Value t184732 = L3_81828; ({ Arr* t184733 = array(4); t184733->push(B12_81875); t184733->push(({ Value t184734 = element(C5_81852, (i_81865 + 1.0)); element(t184734, j_81871); })); t184733->push(Value(16.0)); spread(t184733, wb_81880); const Value t184733r = invoke(t184732, NM(448), SITE(121386), t184733->a, uint32_t(t184733->n)); keep(t184733); t184733r; }); });
(void)({ const Value t184735 = L3_81828; ({ Arr* t184736 = array(4); t184736->push(D9_81876); t184736->push(({ Value t184737 = element(C5_81852, (i_81865 + 1.0)); element(t184737, (j_81871 + 1.0)); })); t184736->push(Value(16.0)); spread(t184736, wc2_81881); const Value t184736r = invoke(t184735, NM(448), SITE(121387), t184736->a, uint32_t(t184736->n)); keep(t184736); t184736r; }); });
(void)({ const Value t184738 = L3_81828; ({ Arr* t184739 = array(4); t184739->push(A3_81874); t184739->push(({ Value t184740 = element(C5_81852, i_81865); element(t184740, j_81871); })); t184739->push(Value(16.0)); spread(t184739, wa_81879); const Value t184739r = invoke(t184738, NM(448), SITE(121388), t184739->a, uint32_t(t184739->n)); keep(t184739); t184739r; }); });
(void)({ const Value t184741 = L3_81828; ({ Arr* t184742 = array(4); t184742->push(D9_81876); t184742->push(({ Value t184743 = element(C5_81852, (i_81865 + 1.0)); element(t184743, (j_81871 + 1.0)); })); t184742->push(Value(16.0)); spread(t184742, wc2_81881); const Value t184742r = invoke(t184741, NM(448), SITE(121389), t184742->a, uint32_t(t184742->n)); keep(t184742); t184742r; }); });
(void)({ const Value t184744 = L3_81828; ({ Arr* t184745 = array(4); t184745->push(E2_81877); t184745->push(({ Value t184746 = element(C5_81852, i_81865); element(t184746, (j_81871 + 1.0)); })); t184745->push(Value(16.0)); spread(t184745, wd_81882); const Value t184745r = invoke(t184744, NM(448), SITE(121390), t184745->a, uint32_t(t184745->n)); keep(t184745); t184745r; }); });
}
} }
double o_81868 = (num(side7_81850) * last4_81841); Value r0_81869 = ({ const Value t184747 = element(R3_81851, i_81865); ({ const Value t184748[] = {Value((-1.0))}; invoke(t184747, NM(53), SITE(121391), t184748, uint32_t(1)); }); }); Value r12_81870 = ({ const Value t184749 = element(R3_81851, (i_81865 + 1.0)); ({ const Value t184750[] = {Value((-1.0))}; invoke(t184749, NM(53), SITE(121392), t184750, uint32_t(1)); }); });
if ((less(r0_81869, Value(0.0), 1) || less(r12_81870, Value(0.0), 1))) {
{ double e_81887 = 0.0;
for (; (e_81887 < 3.0); (e_81887 = (e_81887 + 1.0))) {
{
double u0_81888 = (e_81887 / 3.0); double u1_81889 = ((e_81887 + 1.0) / 3.0); Value q2_81891 = ({ const Value t184752[] = {base10_81838, Value((0.62 + (0.12 * e_81887)))}; call(G.dim7_3381, undefined, t184752, uint32_t(2)); });
(void)({ const Value t184753 = L3_81828; ({ const Value t184754[] = {({ const Value t184755[] = {f3_81866, Value(o_81868), f13593(r0_81869, u0_81888)}; call(pt_81830, undefined, t184755, uint32_t(3)); }), ({ const Value t184756[] = {g_81867, Value(o_81868), f13593(r12_81870, u0_81888)}; call(pt_81830, undefined, t184756, uint32_t(3)); }), ({ const Value t184757[] = {g_81867, Value(o_81868), f13593(r12_81870, u1_81889)}; call(pt_81830, undefined, t184757, uint32_t(3)); }), ({ const Value t184758[] = {f3_81866, Value(o_81868), f13593(r0_81869, u1_81889)}; call(pt_81830, undefined, t184758, uint32_t(3)); }), q2_81891, Value(16.0), ({ const Value t184759[] = {f3_81866, f13593(r0_81869, u0_81888)}; call(W8_81836, undefined, t184759, uint32_t(2)); }), ({ const Value t184760[] = {g_81867, f13593(r12_81870, u0_81888)}; call(W8_81836, undefined, t184760, uint32_t(2)); }), ({ const Value t184761[] = {g_81867, f13593(r12_81870, u1_81889)}; call(W8_81836, undefined, t184761, uint32_t(2)); }), ({ const Value t184762[] = {f3_81866, f13593(r0_81869, u1_81889)}; call(W8_81836, undefined, t184762, uint32_t(2)); })}; invoke(t184753, NM(1623), SITE(121393), t184754, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t184763(listed({get(h4_81824, NM(95), SITE(121394)), get(h4_81824, NM(96), SITE(121395))})); t184763.next();) { Value s2_81894 = t184763.now();
if ((less(s2_81894, get(k_81822, NM(3134), SITE(121396)), 3) && less(s2_81894, get(k_81822, NM(3135), SITE(121397)), 0))) {
{
Value f3_81895 = ({ const Value t184764[] = {s2_81894}; call(F6_81829, undefined, t184764, uint32_t(1)); }); Value P14_81896 = ({ const Value t184765 = _Moon_81521->v; ({ const Value t184766[] = {f3_81895}; invoke(t184765, NM(3137), SITE(121398), t184766, uint32_t(1)); }); }); Value O2_81897 = ({ const Value t184772 = ({ Arr* t184767 = array(18); t184767->push(Value((-80.0))); t184767->push(Value((-60.0))); t184767->push(Value((-45.0))); t184767->push(Value((-34.0))); t184767->push(Value((-26.0))); t184767->push(Value((-19.0))); t184767->push(Value((-14.0))); t184767->push(Value((-10.5))); spread(t184767, ({ const Value t184770 = ({ const Value t184768 = P14_81896; ({ const Value t184769[] = {Value(1.0)}; invoke(t184768, NM(211), SITE(121399), t184769, uint32_t(1)); }); }); ({ const Value t184771[] = {Value(function(w13594, "", 1, {}, 2))}; invoke(t184770, NM(16), SITE(121400), t184771, uint32_t(1)); }); })); t184767->push(Value(6.5)); t184767->push(Value(10.5)); t184767->push(Value(14.0)); t184767->push(Value(19.0)); t184767->push(Value(26.0)); t184767->push(Value(34.0)); t184767->push(Value(45.0)); t184767->push(Value(60.0)); t184767->push(Value(80.0)); Value{t184767}; }); ({ const Value t184773[] = {Value(function(w13595, "", 2, {}, 2))}; invoke(t184772, NM(67), SITE(121401), t184773, uint32_t(1)); }); });
{ double i_81907 = 0.0;
for (; ({ double t184775 = (i_81907 + 1.0); less(Value(t184775), lengthOf(O2_81897, SITE(121402)), 0); }); (i_81907 = (i_81907 + 1.0))) {
{
Value p_81908 = element(O2_81897, i_81907); Value q2_81909 = element(O2_81897, (i_81907 + 1.0));
if (((num(q2_81909) - num(p_81908)) < 0.005)) {
continue;
}
double m3_81910 = (num(add(p_81908, q2_81909)) / 2.0); bool inn_81911 = (less(Value(m3_81910), element(element(P14_81896, 0.0), 0.0), 1) && less(Value(m3_81910), element(({ const Value t184776 = P14_81896; ({ const Value t184777[] = {Value((-1.0))}; invoke(t184776, NM(53), SITE(121403), t184777, uint32_t(1)); }); }), 0.0), 0)); Value y02_81912 = (inn_81911 ? f13596(add(p_81908, Value(0.001)), P14_81896) : Value((-0.4))); Value y12_81913 = (inn_81911 ? f13596(Value((num(q2_81909) - 0.001)), P14_81896) : Value((-0.4)));
double T03_81914 = Jmax(num(y02_81912), num(add(({ const Value t184778 = self; ({ const Value t184779[] = {h4_81824, f3_81895, p_81908}; invoke(t184778, NM(249), SITE(121404), t184779, uint32_t(3)); }); }), Value(0.5)))); double T1_81915 = Jmax(num(y12_81913), num(add(({ const Value t184780 = self; ({ const Value t184781[] = {h4_81824, f3_81895, q2_81909}; invoke(t184780, NM(249), SITE(121405), t184781, uint32_t(3)); }); }), Value(0.5)))); double into2_81916 = (equal(s2_81894, get(h4_81824, NM(95), SITE(121406))) ? 1.0 : (-1.0)); double N8_81918 = ((({ double t184782 = (T03_81914 - num(y02_81912)); Jmax(t184782, (T1_81915 - num(y12_81913))); }) > 6.0) ? (truthy(fine_81834) ? 6.0 : 2.0) : 1.0);
{ double e_81926 = 0.0;
for (; (e_81926 < N8_81918); (e_81926 = (e_81926 + 1.0))) {
{
Value A3_81927 = f13597(p_81908, y02_81912, T03_81914, (e_81926 / N8_81918), h4_81824, into2_81916, F6_81829, s2_81894, pt_81830); Value B12_81928 = f13597(q2_81909, y12_81913, T1_81915, (e_81926 / N8_81918), h4_81824, into2_81916, F6_81829, s2_81894, pt_81830); Value C5_81929 = f13597(q2_81909, y12_81913, T1_81915, ((e_81926 + 1.0) / N8_81918), h4_81824, into2_81916, F6_81829, s2_81894, pt_81830); Value D9_81930 = f13597(p_81908, y02_81912, T03_81914, ((e_81926 + 1.0) / N8_81918), h4_81824, into2_81916, F6_81829, s2_81894, pt_81830); Value sh3_81931 = ({ const Value t184784[] = {Value(({ double t184792 = (0.74 + ((0.05 * ({ double t184788 = ({ double t184787 = ({ Value t184786 = ({ Value t184785 = element(B12_81928, 2.0); add(t184785, element(C5_81929, 2.0)); }); (num(t184786) - num(element(A3_81927, 2.0))); }); (t184787 - num(element(D9_81930, 2.0))); }); (t184788 / Jmax(1.5, (num(q2_81909) - num(p_81908)))); })) * 2.0)); (t184792 + ((0.1 * ({ double t184791 = ({ Value t184790 = ({ Value t184789 = element(A3_81927, 2.0); add(t184789, element(B12_81928, 2.0)); }); (num(t184790) - num(element(C5_81929, 2.0))); }); (t184791 - num(element(D9_81930, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp4_220, undefined, t184784, uint32_t(3)); });
(void)({ const Value t184793 = L3_81828; ({ const Value t184794[] = {element(A3_81927, 0.0), element(B12_81928, 0.0), element(C5_81929, 0.0), element(D9_81930, 0.0), ({ const Value t184795[] = {base10_81838, sh3_81931}; call(G.dim7_3381, undefined, t184795, uint32_t(2)); }), Value(16.0), element(A3_81927, 1.0), element(B12_81928, 1.0), element(C5_81929, 1.0), element(D9_81930, 1.0)}; invoke(t184793, NM(1623), SITE(121407), t184794, uint32_t(10)); }); });
}
} }
}
} }
double d_81899 = (equal(s2_81894, get(h4_81824, NM(95), SITE(121408))) ? 0.6 : (-0.6)); Value g_81900 = ({ const Value t184796[] = {add(s2_81894, Value(d_81899))}; call(F6_81829, undefined, t184796, uint32_t(1)); });
{ double i_81935 = 0.0;
for (; ({ double t184798 = (i_81935 + 1.0); less(Value(t184798), lengthOf(P14_81896, SITE(121409)), 0); }); (i_81935 = (i_81935 + 1.0))) {
{
(void)({ const Value t184799 = L3_81828; ({ const Value t184800[] = {({ Arr* t184801 = array(2); t184801->push(g_81900); spread(t184801, element(P14_81896, i_81935)); const Value t184801r = call(pt_81830, undefined, t184801->a, uint32_t(t184801->n)); keep(t184801); t184801r; }), ({ Arr* t184802 = array(2); t184802->push(g_81900); spread(t184802, element(P14_81896, (i_81935 + 1.0))); const Value t184802r = call(pt_81830, undefined, t184802->a, uint32_t(t184802->n)); keep(t184802); t184802r; }), ({ Arr* t184803 = array(2); t184803->push(g_81900); spread(t184803, ({ Value t184804 = element(P14_81896, (i_81935 + 1.0)); f13598(t184804, (i_81935 + 1.0), P14_81896); })); const Value t184803r = call(pt_81830, undefined, t184803->a, uint32_t(t184803->n)); keep(t184803); t184803r; }), ({ Arr* t184805 = array(2); t184805->push(g_81900); spread(t184805, ({ Value t184806 = element(P14_81896, i_81935); f13598(t184806, i_81935, P14_81896); })); const Value t184805r = call(pt_81830, undefined, t184805->a, uint32_t(t184805->n)); keep(t184805); t184805r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t184799, NM(1623), SITE(121410), t184800, uint32_t(6)); }); });
(void)({ const Value t184807 = L3_81828; ({ const Value t184808[] = {({ Arr* t184809 = array(2); t184809->push(g_81900); spread(t184809, element(P14_81896, i_81935)); const Value t184809r = call(pt_81830, undefined, t184809->a, uint32_t(t184809->n)); keep(t184809); t184809r; }), ({ Arr* t184810 = array(2); t184810->push(g_81900); spread(t184810, element(P14_81896, (i_81935 + 1.0))); const Value t184810r = call(pt_81830, undefined, t184810->a, uint32_t(t184810->n)); keep(t184810); t184810r; }), ({ Arr* t184811 = array(2); t184811->push(f3_81895); spread(t184811, element(P14_81896, (i_81935 + 1.0))); const Value t184811r = call(pt_81830, undefined, t184811->a, uint32_t(t184811->n)); keep(t184811); t184811r; }), ({ Arr* t184812 = array(2); t184812->push(f3_81895); spread(t184812, element(P14_81896, i_81935)); const Value t184812r = call(pt_81830, undefined, t184812->a, uint32_t(t184812->n)); keep(t184812); t184812r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t184807, NM(1623), SITE(121411), t184808, uint32_t(6)); }); });
(void)({ const Value t184813 = L3_81828; ({ const Value t184814[] = {({ Arr* t184815 = array(2); t184815->push(g_81900); spread(t184815, ({ Value t184816 = element(P14_81896, i_81935); f13598(t184816, i_81935, P14_81896); })); const Value t184815r = call(pt_81830, undefined, t184815->a, uint32_t(t184815->n)); keep(t184815); t184815r; }), ({ Arr* t184817 = array(2); t184817->push(g_81900); spread(t184817, ({ Value t184818 = element(P14_81896, (i_81935 + 1.0)); f13598(t184818, (i_81935 + 1.0), P14_81896); })); const Value t184817r = call(pt_81830, undefined, t184817->a, uint32_t(t184817->n)); keep(t184817); t184817r; }), ({ Arr* t184819 = array(2); t184819->push(f3_81895); spread(t184819, ({ Value t184820 = element(P14_81896, (i_81935 + 1.0)); f13598(t184820, (i_81935 + 1.0), P14_81896); })); const Value t184819r = call(pt_81830, undefined, t184819->a, uint32_t(t184819->n)); keep(t184819); t184819r; }), ({ Arr* t184821 = array(2); t184821->push(f3_81895); spread(t184821, ({ Value t184822 = element(P14_81896, i_81935); f13598(t184822, i_81935, P14_81896); })); const Value t184821r = call(pt_81830, undefined, t184821->a, uint32_t(t184821->n)); keep(t184821); t184821r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t184813, NM(1623), SITE(121412), t184814, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t184823 = self; ({ const Value t184824[] = {k_81822, l_81840, ({ const Value t184825[] = {made(SHAPE(1630), {w_81837}), ({ const Value t184826[] = {w_81837, h4_81824, Value((-1.0))}; call(G.place32_2779, undefined, t184826, uint32_t(3)); })}; call(G.lookAt_2781, undefined, t184825, uint32_t(2)); }), ({ Value t184827 = G.FLOOR_3389; element(t184827, get(h4_81824, NM(56), SITE(121413))); }), get(h4_81824, NM(127), SITE(121414)), Value(8.0), stopNear_81844}; invoke(t184823, NM(364), SITE(121415), t184824, uint32_t(7)); }); });
(void)({ const Value t184828 = self; ({ const Value t184829[] = {k_81822, h4_81824, a2_81825, b_81826, Value(8.0), stopNear_81844}; invoke(t184828, NM(3138), SITE(121416), t184829, uint32_t(6)); }); });
for (Walk t184830(listed({Value((-1.0)), Value(1.0)})); t184830.next();) { Value side7_81936 = t184830.now();
for (Walk t184831(({ Value t184833 = G.LAMPS4_3390; element(t184833, get(h4_81824, NM(56), SITE(121417))); })); t184831.next();) { const Value t184832 = listOf(t184831.now()); Value z_81937 = element(t184832, 0.0); Value cell3_81938 = element(t184832, 1.0); Value part_81939 = element(t184832, 2.0);
{
Value Q2_81940 = ({ const Value t184834[] = {w_81837, h4_81824, side7_81936}; call(G.place32_2779, undefined, t184834, uint32_t(3)); });
{ double i_81941 = (std::floor((num(a2_81825) / num(cell3_81938))) - 1.0);
for (; less(Value((i_81941 * num(cell3_81938))), b_81826, 0); (i_81941 = (i_81941 + 1.0))) {
{
double s0_81942 = ({ double t184836 = (i_81941 * num(cell3_81938)); (t184836 + Jmod((num(z_81937) * 7.0), num(cell3_81938))); }); double s1_81943 = (s0_81942 + (num(cell3_81938) * num(part_81939)));
if (((less(Value(s0_81942), a2_81825, 0) || less(Value(s0_81942), b_81826, 3)) || less(Value(s1_81943), get(h4_81824, NM(96), SITE(121418)), 1))) {
continue;
}
Value f3_81944 = ({ const Value t184837[] = {Value(s0_81942)}; call(F6_81829, undefined, t184837, uint32_t(1)); }); Value g_81945 = ({ const Value t184838[] = {Value(s1_81943)}; call(F6_81829, undefined, t184838, uint32_t(1)); }); Value m3_81946 = ({ const Value t184839[] = {Value(((s0_81942 + s1_81943) / 2.0))}; call(F6_81829, undefined, t184839, uint32_t(1)); }); Value o_81947 = Value(function(w13599, "o", 1, {side7_81936, z_81937, self}, 2)); double R3_81948 = (({ Value t184849 = ({ const Value t184840 = self; ({ const Value t184841[] = {h4_81824, f3_81944, ({ const Value t184842[] = {f3_81944}; call(o_81947, undefined, t184842, uint32_t(1)); })}; invoke(t184840, NM(249), SITE(121419), t184841, uint32_t(3)); }); }); Value t184850 = ({ const Value t184843 = self; ({ const Value t184844[] = {h4_81824, g_81945, ({ const Value t184845[] = {g_81945}; call(o_81947, undefined, t184845, uint32_t(1)); })}; invoke(t184843, NM(249), SITE(121420), t184844, uint32_t(3)); }); }); Jmin(Jmin(num(t184849), num(t184850)), num(({ const Value t184846 = self; ({ const Value t184847[] = {h4_81824, m3_81946, ({ const Value t184848[] = {m3_81946}; call(o_81947, undefined, t184848, uint32_t(1)); })}; invoke(t184846, NM(249), SITE(121421), t184847, uint32_t(3)); }); }))); }) - 5.0);
if ((R3_81948 < 24.0)) {
continue;
}
(void)({ Q2_81940; undefined; });
double wd_81949 = (1.5 + (num(z_81937) * 0.004)); double dn_81950 = 0.5; Value A3_81952 = f13600(f3_81944, pt_81830, o_81947, R3_81948); Value B12_81953 = f13600(g_81945, pt_81830, o_81947, R3_81948);
(void)({ const Value t184851 = L3_81828; ({ const Value t184852[] = {({ const Value t184853[] = {Value((-wd_81949)), Value(0.0)}; call(A3_81952, undefined, t184853, uint32_t(2)); }), ({ const Value t184854[] = {Value(wd_81949), Value(0.0)}; call(A3_81952, undefined, t184854, uint32_t(2)); }), ({ const Value t184855[] = {Value(wd_81949), Value(0.0)}; call(B12_81953, undefined, t184855, uint32_t(2)); }), ({ const Value t184856[] = {Value((-wd_81949)), Value(0.0)}; call(B12_81953, undefined, t184856, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t184851, NM(1623), SITE(121422), t184852, uint32_t(6)); }); });
(void)({ const Value t184857 = L3_81828; ({ const Value t184858[] = {({ const Value t184859[] = {Value((-wd_81949)), Value(0.0)}; call(A3_81952, undefined, t184859, uint32_t(2)); }), ({ const Value t184860[] = {Value(wd_81949), Value(0.0)}; call(A3_81952, undefined, t184860, uint32_t(2)); }), ({ const Value t184861[] = {Value(wd_81949), Value(dn_81950)}; call(A3_81952, undefined, t184861, uint32_t(2)); }), ({ const Value t184862[] = {Value((-wd_81949)), Value(dn_81950)}; call(A3_81952, undefined, t184862, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t184857, NM(1623), SITE(121423), t184858, uint32_t(6)); }); });
for (Walk t184863(listed({Value((-1.0)), Value(1.0)})); t184863.next();) { Value e_81961 = t184863.now();
(void)({ const Value t184864 = L3_81828; ({ const Value t184865[] = {({ const Value t184866[] = {Value((num(e_81961) * wd_81949)), Value(0.0)}; call(A3_81952, undefined, t184866, uint32_t(2)); }), ({ const Value t184867[] = {Value((num(e_81961) * wd_81949)), Value(0.0)}; call(B12_81953, undefined, t184867, uint32_t(2)); }), ({ const Value t184868[] = {Value((num(e_81961) * wd_81949)), Value(dn_81950)}; call(B12_81953, undefined, t184868, uint32_t(2)); }), ({ const Value t184869[] = {Value((num(e_81961) * wd_81949)), Value(dn_81950)}; call(A3_81952, undefined, t184869, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t184864, NM(1623), SITE(121424), t184865, uint32_t(6)); }); });
}
(void)({ const Value t184870 = L3_81828; ({ const Value t184871[] = {({ const Value t184872[] = {Value(((-wd_81949) - 0.5)), Value(dn_81950)}; call(A3_81952, undefined, t184872, uint32_t(2)); }), ({ const Value t184873[] = {Value((wd_81949 + 0.5)), Value(dn_81950)}; call(A3_81952, undefined, t184873, uint32_t(2)); }), ({ const Value t184874[] = {Value((wd_81949 + 0.5)), Value(dn_81950)}; call(B12_81953, undefined, t184874, uint32_t(2)); }), ({ const Value t184875[] = {Value(((-wd_81949) - 0.5)), Value(dn_81950)}; call(B12_81953, undefined, t184875, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t184870, NM(1623), SITE(121425), t184871, uint32_t(6)); }); });
for (Walk t184876(listed({listed({f3_81944, Value(0.0)}), listed({g_81945, Value(0.0)})})); t184876.next();) { const Value t184877 = listOf(t184876.now()); Value q2_81962 = element(t184877, 0.0); Value e_81963 = element(t184877, 1.0);
(void)({ const Value t184878 = L3_81828; ({ const Value t184879[] = {({ const Value t184880[] = {q2_81962, Value((num(({ const Value t184881[] = {q2_81962}; call(o_81947, undefined, t184881, uint32_t(1)); })) - 0.15)), Value(R3_81948)}; call(pt_81830, undefined, t184880, uint32_t(3)); }), ({ const Value t184882[] = {q2_81962, add(({ const Value t184883[] = {q2_81962}; call(o_81947, undefined, t184883, uint32_t(1)); }), Value(0.15)), Value(R3_81948)}; call(pt_81830, undefined, t184882, uint32_t(3)); }), ({ const Value t184884[] = {q2_81962, add(({ const Value t184885[] = {q2_81962}; call(o_81947, undefined, t184885, uint32_t(1)); }), Value(0.15)), Value((R3_81948 + 12.0))}; call(pt_81830, undefined, t184884, uint32_t(3)); }), ({ const Value t184886[] = {q2_81962, Value((num(({ const Value t184887[] = {q2_81962}; call(o_81947, undefined, t184887, uint32_t(1)); })) - 0.15)), Value((R3_81948 + 12.0))}; call(pt_81830, undefined, t184886, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t184878, NM(1623), SITE(121426), t184879, uint32_t(6)); }); });
}
double D9_81954 = (26.0 + (num(z_81937) * 0.06)); Value col_81955 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_81956 = (D9_81954 * 0.24);
(void)({ const Value t184888 = self; ({ const Value t184889[] = {({ const Value t184890[] = {Value(0.0), Value(0.0)}; call(A3_81952, undefined, t184890, uint32_t(2)); }), ({ const Value t184891[] = {Value(0.0), Value(0.0)}; call(B12_81953, undefined, t184891, uint32_t(2)); }), ({ const Value t184892 = f13600(g_81945, pt_81830, o_81947, R3_81948); ({ const Value t184893[] = {Value(0.0), Value((-D9_81954))}; call(t184892, undefined, t184893, uint32_t(2)); }); }), ({ const Value t184894 = f13600(f3_81944, pt_81830, o_81947, R3_81948); ({ const Value t184895[] = {Value(0.0), Value((-D9_81954))}; call(t184894, undefined, t184895, uint32_t(2)); }); }), col_81955, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t184888, NM(834), SITE(121427), t184889, uint32_t(9)); }); });
for (Walk t184896(listed({A3_81952, B12_81953})); t184896.next();) { Value q2_81964 = t184896.now();
(void)({ const Value t184897 = self; ({ const Value t184898[] = {({ const Value t184899[] = {Value((-wd_81949)), Value(0.0)}; call(q2_81964, undefined, t184899, uint32_t(2)); }), ({ const Value t184900[] = {Value(wd_81949), Value(0.0)}; call(q2_81964, undefined, t184900, uint32_t(2)); }), ({ const Value t184901[] = {Value((wd_81949 + X_81956)), Value((-D9_81954))}; call(q2_81964, undefined, t184901, uint32_t(2)); }), ({ const Value t184902[] = {Value(((-wd_81949) - X_81956)), Value((-D9_81954))}; call(q2_81964, undefined, t184902, uint32_t(2)); }), col_81955, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t184897, NM(834), SITE(121428), t184898, uint32_t(9)); }); });
}
if (truthy(fine_81834)) {
(void)({ const Value t184903 = get(out10_81835, NM(258), SITE(121429)); ({ const Value t184904[] = {made(SHAPE(576), {({ const Value t184905 = f13600(m3_81946, pt_81830, o_81947, R3_81948); ({ const Value t184906[] = {Value(0.0), Value((-1.0))}; call(t184905, undefined, t184906, uint32_t(2)); }); }), Value((13.0 + (num(z_81937) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t184903, NM(2), SITE(121430), t184904, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t184907 = self; ({ const Value t184908[] = {k_81822, h4_81824, l_81840, a2_81825, b_81826, Value(11.0)}; invoke(t184907, NM(94), SITE(121431), t184908, uint32_t(6)); }); });
return undefined;
}
// function 106308
Value w13642(const Call& c) { Globals& G = *now_; (void)c;   const Value p_82182 = c.fn->held_()[0]; const Value q2_82183 = c.fn->held_()[1];  Value o_82197 = c[0]; 
return ({ const Value t185269[] = {Value(({ double t185271 = (num(o_82197) - num(element(p_82182, 4.0))); (t185271 / ({ Value t185270 = element(q2_82183, 4.0); (num(t185270) - num(element(p_82182, 4.0))); })); }))}; call(G.clamp4_220, undefined, t185269, uint32_t(1)); });
}
// function 106426
Value w13675(const Call& c) { (void)c;   const Value o_82355 = c.fn->held_()[0]; const double e_82359 = num(c.fn->held_()[1]);  Value f3_82366 = c[0]; 
return Value((num(({ const Value t185494[] = {f3_82366}; call(o_82355, undefined, t185494, uint32_t(1)); })) - e_82359));
}
// dim8 108920
Value w13889(const Call& c) { (void)c;     Value c2_83230 = c[0]; Value f3_83231 = c[1]; 
return listed({Value((num(element(c2_83230, 0.0)) * num(f3_83231))), Value((num(element(c2_83230, 1.0)) * num(f3_83231))), Value((num(element(c2_83230, 2.0)) * num(f3_83231)))});
}
// G16 110805
Value f14003(Value q3_83754, Value up6_83743, Value LG_83644, Box* i_83720, Value lp_83744, Value at14_83647, double o_83745, Value oy_83627) { 
Value p_83755 = (equal(q3_83754, up6_83743) ? (truthy(get(element(LG_83644, i_83720->v), NM(1778), SITE(124134))) ? element(LG_83644, i_83720->v) : element(LG_83644, add(i_83720->v, Value(1.0)))) : lp_83744);
return f13994(p_83755, Value(o_83745), Value((num(get(p_83755, NM(200), SITE(124135))) - 0.6)), oy_83627);
}
// function 113894
Value w14315(const Call& c) { Globals& G = *now_; (void)c;   const Value p_85446 = c.fn->held_()[0]; const Value o_85447 = c.fn->held_()[1];  Value q2_85448 = c[0]; Value i_85449 = c[1]; 
if (((!truthy(element(q2_85448, 2.0)) || !truthy(i_85449)) || equal(i_85449, Value((num(lengthOf(p_85446, SITE(127455))) - 1.0))))) {
return ({ const Value t191624 = o_85447; ({ const Value t191625[] = {listed({element(q2_85448, 0.0), element(q2_85448, 1.0)})}; invoke(t191624, NM(2), SITE(127456), t191625, uint32_t(1)); }); });
}
Value a2_85451 = f14316(element(p_85446, (num(i_85449) - 1.0)), q2_85448); Value b_85452 = f14316(element(p_85446, add(i_85449, Value(1.0))), q2_85448);
if ((equal(i_85449, Value((num(lengthOf(p_85446, SITE(127457))) - 2.0))) && !truthy(element(element(p_85446, add(i_85449, Value(1.0))), 0.0)))) {
{
Value h4_85456 = element(element(p_85446, add(i_85449, Value(1.0))), 1.0);
{ double t_85459 = 0.0;
for (; (t_85459 < 1.01); (void)(t_85459 = (t_85459 + 0.2))) {
(void)({ const Value t191627 = o_85447; ({ const Value t191628[] = {listed({({ const Value t191629[] = {Value(({ double t191636 = ({ double t191633 = ({ Value t191630 = element(a2_85451, 0.0); (num(t191630) * Jpow((1.0 - t_85459), 2.0)); }); (t191633 + ({ double t191632 = ({ double t191631 = (2.0 * num(element(q2_85448, 0.0))); (t191631 * t_85459); }); (t191632 * (1.0 - t_85459)); })); }); (t191636 + ({ double t191635 = ({ Value t191634 = element(b_85452, 0.0); (num(t191634) * t_85459); }); (t191635 * t_85459); })); }))}; call(G.N4_3622, undefined, t191629, uint32_t(1)); }), ({ const Value t191637[] = {Value(({ double t191644 = ({ double t191641 = ({ Value t191638 = element(a2_85451, 1.0); (num(t191638) * Jpow((1.0 - t_85459), 2.0)); }); (t191641 + ({ double t191640 = ({ double t191639 = (2.0 * num(element(q2_85448, 1.0))); (t191639 * t_85459); }); (t191640 * (1.0 - t_85459)); })); }); (t191644 + ({ double t191643 = ({ Value t191642 = element(b_85452, 1.0); (num(t191642) * t_85459); }); (t191643 * t_85459); })); }))}; call(G.N4_3622, undefined, t191637, uint32_t(1)); })})}; invoke(t191627, NM(2), SITE(127458), t191628, uint32_t(1)); }); });
} }
const Value t191645 = listOf(element(o_85447, (num(lengthOf(o_85447, SITE(127459))) - 1.0))); Value x_85457 = element(t191645, 0.0); Value y_85458 = element(t191645, 1.0);
for (Walk t191646(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t191646.next();) { Value t_85460 = t191646.now();
(void)({ const Value t191647 = o_85447; ({ const Value t191648[] = {listed({({ const Value t191649[] = {Value((num(x_85457) * num(t_85460)))}; call(G.N4_3622, undefined, t191649, uint32_t(1)); }), ({ const Value t191650[] = {Value((num(h4_85456) - (((num(h4_85456) - num(y_85458)) * num(t_85460)) * num(t_85460))))}; call(G.N4_3622, undefined, t191650, uint32_t(1)); })})}; invoke(t191647, NM(2), SITE(127460), t191648, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_85461 = 0.0;
for (; (t_85461 < 1.01); (void)(t_85461 = (t_85461 + 0.2))) {
(void)({ const Value t191652 = o_85447; ({ const Value t191653[] = {listed({({ const Value t191654[] = {Value(({ double t191661 = ({ double t191658 = ({ Value t191655 = element(a2_85451, 0.0); (num(t191655) * Jpow((1.0 - t_85461), 2.0)); }); (t191658 + ({ double t191657 = ({ double t191656 = (2.0 * num(element(q2_85448, 0.0))); (t191656 * t_85461); }); (t191657 * (1.0 - t_85461)); })); }); (t191661 + ({ double t191660 = ({ Value t191659 = element(b_85452, 0.0); (num(t191659) * t_85461); }); (t191660 * t_85461); })); }))}; call(G.N4_3622, undefined, t191654, uint32_t(1)); }), ({ const Value t191662[] = {Value(({ double t191669 = ({ double t191666 = ({ Value t191663 = element(a2_85451, 1.0); (num(t191663) * Jpow((1.0 - t_85461), 2.0)); }); (t191666 + ({ double t191665 = ({ double t191664 = (2.0 * num(element(q2_85448, 1.0))); (t191664 * t_85461); }); (t191665 * (1.0 - t_85461)); })); }); (t191669 + ({ double t191668 = ({ Value t191667 = element(b_85452, 1.0); (num(t191667) * t_85461); }); (t191668 * t_85461); })); }))}; call(G.N4_3622, undefined, t191662, uint32_t(1)); })})}; invoke(t191652, NM(2), SITE(127461), t191653, uint32_t(1)); }); });
} }
return undefined;
}
// vanface 114734
Value w14377(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85626 = c[0]; Value t192289 = c[1]; if (t192289.undef()) t192289 = Value(88.0); Value W8_85627 = t192289; 
(void)({ Value t192291 = ({ const Value t192290[] = {listed({Value((num(W8_85627) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W8_85627) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W8_85627, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W8_85627) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W8_85627) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_3624, undefined, t192290, uint32_t(5)); }); double t192292 = (num(W8_85627) - 18.0); f4563(P14_85626, t192291, Value(76.0), Value(104.0), Value(t192292), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192293 = P14_85626; ({ const Value t192294[] = {TX(1857), ({ const Value t192295[] = {listed({Value((num(W8_85627) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W8_85627, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W8_85627, Value(4.0)), Value(104.0), Value(5.0)}), listed({W8_85627, Value(100.0), Value(3.0)})}; call(G.pp_3624, undefined, t192295, uint32_t(4)); })}; invoke(t192293, NM(257), SITE(127659), t192294, uint32_t(2)); }); });
return undefined;
}
// back 116306
Value w14500(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85887 = c[0]; 
(void)f4596(P14_85887, 1.0);
(void)({ const Value t194080[] = {P14_85887, Value(100.0), Value(125.0)}; call(G.deck3_3709, undefined, t194080, uint32_t(3)); });
for (Walk t194081(listed({Value(58.0)})); t194081.next();) { Value x_85888 = t194081.now();
{
Value r_85889 = ({ const Value t194082[] = {listed({Value((num(x_85888) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_85888, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_85888, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_85888) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_3624, undefined, t194082, uint32_t(4)); });
(void)({ const Value t194083 = P14_85887; ({ const Value t194084[] = {r_85889, Value(5.0), TX(2503), Value(1.0)}; invoke(t194083, NM(1799), SITE(128147), t194084, uint32_t(4)); }); });
{ double y_85890 = 128.0;
for (; (y_85890 < 194.0); (void)(y_85890 = (y_85890 + 11.0))) {
(void)({ const Value t194086 = P14_85887; ({ const Value t194087[] = {glue({TX(1643), Value((num(x_85888) - 31.0)), TX(1), Value(y_85890), TX(2495), add(x_85888, Value(31.0)), TX(1), Value(y_85890)}), Value(3.4), TX(2503), Value(1.0)}; invoke(t194086, NM(1799), SITE(128148), t194087, uint32_t(4)); }); });
} }
(void)({ const Value t194088 = P14_85887; ({ const Value t194089[] = {r_85889, Value(0.8), TX(2525), Value(0.5)}; invoke(t194088, NM(1799), SITE(128149), t194089, uint32_t(4)); }); });
}
}
(void)({ const Value t194090 = P14_85887; ({ const Value t194091[] = {({ const Value t194092[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx_3625, undefined, t194092, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t194090, NM(96), SITE(128150), t194091, uint32_t(2)); }); });
{ double i_85891 = 0.0;
for (; (i_85891 < 4.0); (i_85891 = (i_85891 + 1.0))) {
(void)({ const Value t194094 = P14_85887; ({ const Value t194095[] = {({ const Value t194096[] = {listed({Value(110.0), Value((130.0 + (i_85891 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_85891 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_85891 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_85891 * 13.0)))})}; call(G.pp_3624, undefined, t194096, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t194094, NM(96), SITE(128151), t194095, uint32_t(2)); }); });
} }
(void)f4587(P14_85887, 104.0, made(SHAPE(2054), {Value(0.0)}));
return undefined;
}
// nose 116493
Value w14508(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85906 = c[0]; 
(void)f4599(P14_85906, made(SHAPE(2055), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(1446)}), Value(function(w14509, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t194149 = P14_85906; ({ const Value t194150[] = {TX(8973), Value(0.7), TX(2498), Value(0.6)}; invoke(t194149, NM(1799), SITE(128166), t194150, uint32_t(4)); }); });
(void)({ const Value t194151 = P14_85906; ({ const Value t194152[] = {TX(8974), Value(0.7), TX(2498), Value(0.6)}; invoke(t194151, NM(183), SITE(128167), t194152, uint32_t(4)); }); });
(void)({ const Value t194153 = P14_85906; ({ const Value t194154[] = {({ const Value t194155[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_3627, undefined, t194155, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t194153, NM(236), SITE(128168), t194154, uint32_t(4)); }); });
(void)({ const Value t194156 = P14_85906; ({ const Value t194157[] = {({ const Value t194158[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_3627, undefined, t194158, uint32_t(7)); }), Value(0.5), TX(2498), Value(0.5)}; invoke(t194156, NM(183), SITE(128169), t194157, uint32_t(4)); }); });
for (Walk t194159(listed({Value(82.0), Value(100.0)})); t194159.next();) { Value x_85908 = t194159.now();
(void)({ const Value t194160 = P14_85906; ({ const Value t194161[] = {({ const Value t194162[] = {Value((num(x_85908) - 5.0)), Value(370.0), add(x_85908, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx_3625, undefined, t194162, uint32_t(5)); }), TX(1426)}; invoke(t194160, NM(96), SITE(128170), t194161, uint32_t(2)); }); });
}
(void)({ const Value t194163 = P14_85906; ({ const Value t194164[] = {({ const Value t194165[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx_3625, undefined, t194165, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t194163, NM(96), SITE(128171), t194164, uint32_t(3)); }); });
(void)({ const Value t194166 = P14_85906; ({ const Value t194167[] = {({ const Value t194168[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx_3625, undefined, t194168, uint32_t(5)); }), TX(1596), Value(0.7)}; invoke(t194166, NM(96), SITE(128172), t194167, uint32_t(3)); }); });
for (Walk t194169(listed({Value(52.0), Value(82.0)})); t194169.next();) { Value y_85909 = t194169.now();
(void)({ const Value t194170 = P14_85906; ({ const Value t194171[] = {({ const Value t194172[] = {Value(119.0), y_85909, Value(125.0), add(y_85909, Value(5.0)), Value(1.0)}; call(G.bx_3625, undefined, t194172, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t194170, NM(96), SITE(128173), t194171, uint32_t(3)); }); });
}
return undefined;
}
// back 118764
Value w14683(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86360 = c[0]; 
Value e_86361 = ({ const Value t196824[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3626, undefined, t196824, uint32_t(4)); });
(void)({ const Value t196825 = P14_86360; ({ const Value t196826[] = {e_86361, Value(0.9), TX(2498), Value(0.6)}; invoke(t196825, NM(183), SITE(129028), t196826, uint32_t(4)); }); });
(void)({ const Value t196827 = P14_86360; ({ const Value t196828[] = {e_86361, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.45), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t196827, NM(236), SITE(129029), t196828, uint32_t(4)); }); });
(void)({ const Value t196829[] = {P14_86360, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_3669, undefined, t196829, uint32_t(6)); });
Value m3_86362 = ({ const Value t196830[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx_3625, undefined, t196830, uint32_t(5)); });
(void)({ const Value t196831 = P14_86360; ({ const Value t196832[] = {m3_86362, TX(2524)}; invoke(t196831, NM(181), SITE(129030), t196832, uint32_t(2)); }); });
(void)({ const Value t196833 = P14_86360; ({ const Value t196834[] = {m3_86362, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196833, NM(236), SITE(129031), t196834, uint32_t(4)); }); });
(void)({ const Value t196835 = P14_86360; ({ const Value t196836[] = {m3_86362, Value(0.7), TX(1424), Value(0.7)}; invoke(t196835, NM(183), SITE(129032), t196836, uint32_t(4)); }); });
for (Walk t196837(listed({Value((-17.0)), Value(17.0)})); t196837.next();) { Value x_86363 = t196837.now();
{
(void)({ const Value t196838 = P14_86360; ({ const Value t196839[] = {({ const Value t196840[] = {x_86363, Value(140.0), Value(11.0)}; call(G.ov_3626, undefined, t196840, uint32_t(3)); }), TX(2525)}; invoke(t196838, NM(181), SITE(129033), t196839, uint32_t(2)); }); });
(void)({ const Value t196841 = P14_86360; ({ const Value t196842[] = {({ const Value t196843[] = {x_86363, Value(140.0), Value(11.0)}; call(G.ov_3626, undefined, t196843, uint32_t(3)); }), Value(1.4), TX(1424), Value(0.7)}; invoke(t196841, NM(183), SITE(129034), t196842, uint32_t(4)); }); });
(void)({ const Value t196844 = P14_86360; ({ const Value t196845[] = {({ const Value t196846[] = {x_86363, Value(140.0), Value(4.0)}; call(G.ov_3626, undefined, t196846, uint32_t(3)); }), TX(1424)}; invoke(t196844, NM(181), SITE(129035), t196845, uint32_t(2)); }); });
}
}
(void)({ const Value t196847[] = {P14_86360, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_3747, undefined, t196847, uint32_t(5)); });
(void)({ const Value t196848[] = {P14_86360, Value(112.0), Value(84.0)}; call(G.moontail_3745, undefined, t196848, uint32_t(3)); });
(void)({ const Value t196849 = P14_86360; ({ const Value t196850[] = {TX(1421), ({ const Value t196851[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx_3625, undefined, t196851, uint32_t(5)); })}; invoke(t196849, NM(257), SITE(129036), t196850, uint32_t(2)); }); });
return undefined;
}
// n2 118894
Value w14694(const Call& c) { (void)c;     Value v_86382 = c[0]; 
return Value((Jround((num(v_86382) * 100.0)) / 100.0));
}
// dash 120717
Value w14761(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86842 = c[0]; 
Value TW_86843 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t200670 = P14_86842; ({ const Value t200671[] = {({ const Value t200672[] = {TX(9917)}; call(G.s_3754, undefined, t200672, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t200670, NM(181), SITE(130365), t200671, uint32_t(2)); }); });
(void)({ const Value t200673 = P14_86842; ({ const Value t200674[] = {({ const Value t200675[] = {TX(9917)}; call(G.s_3754, undefined, t200675, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t200673, NM(236), SITE(130366), t200674, uint32_t(4)); }); });
(void)({ const Value t200676 = P14_86842; ({ const Value t200677[] = {({ const Value t200678[] = {TX(9918)}; call(G.s_3754, undefined, t200678, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t200676, NM(181), SITE(130367), t200677, uint32_t(2)); }); });
(void)({ const Value t200679 = P14_86842; ({ const Value t200680[] = {({ const Value t200681[] = {TX(9918)}; call(G.s_3754, undefined, t200681, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t200679, NM(236), SITE(130368), t200680, uint32_t(4)); }); });
for (Walk t200682(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t200682.next();) { Value x_86850 = t200682.now();
(void)({ const Value t200683 = P14_86842; ({ const Value t200684[] = {glue({TX(1643), x_86850, TX(9919), add(x_86850, Value(12.0)), TX(9920)}), Value(0.7), TX(1424), Value(0.9)}; invoke(t200683, NM(183), SITE(130369), t200684, uint32_t(4)); }); });
}
(void)({ const Value t200685 = P14_86842; ({ const Value t200686[] = {({ const Value t200687[] = {TX(9921)}; call(G.s_3754, undefined, t200687, uint32_t(1)); }), Value(0.7), TX(1424), Value(1.0)}; invoke(t200685, NM(183), SITE(130370), t200686, uint32_t(4)); }); });
(void)({ const Value t200688 = P14_86842; ({ const Value t200689[] = {({ const Value t200690[] = {TX(9922)}; call(G.s_3754, undefined, t200690, uint32_t(1)); }), Value(0.7), TX(1424), Value(1.0)}; invoke(t200688, NM(183), SITE(130371), t200689, uint32_t(4)); }); });
Value K_86845 = ({ const Value t200691[] = {TX(9923)}; call(G.s_3754, undefined, t200691, uint32_t(1)); });
(void)({ const Value t200692 = P14_86842; ({ const Value t200693[] = {K_86845, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t200692, NM(181), SITE(130372), t200693, uint32_t(2)); }); });
(void)({ const Value t200694 = P14_86842; ({ const Value t200695[] = {K_86845, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t200694, NM(236), SITE(130373), t200695, uint32_t(4)); }); });
(void)({ const Value t200696 = P14_86842; ({ const Value t200697[] = {K_86845, Value(0.4), TX(1424), Value(0.8)}; invoke(t200696, NM(183), SITE(130374), t200697, uint32_t(4)); }); });
(void)({ const Value t200698 = P14_86842; ({ const Value t200699[] = {TX(9924), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t200698, NM(183), SITE(130375), t200699, uint32_t(4)); }); });
(void)({ const Value t200700 = P14_86842; ({ const Value t200701[] = {({ const Value t200702[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring3_3757, undefined, t200702, uint32_t(3)); }), TX(1426), Value(0.85)}; invoke(t200700, NM(181), SITE(130376), t200701, uint32_t(3)); }); });
(void)({ const Value t200703 = P14_86842; ({ const Value t200704[] = {({ const Value t200705[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring3_3757, undefined, t200705, uint32_t(3)); }), TX(1424)}; invoke(t200703, NM(181), SITE(130377), t200704, uint32_t(2)); }); });
(void)({ const Value t200706 = P14_86842; ({ const Value t200707[] = {({ const Value t200708[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring3_3757, undefined, t200708, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t200706, NM(181), SITE(130378), t200707, uint32_t(2)); }); });
(void)({ const Value t200709 = P14_86842; ({ const Value t200710[] = {({ const Value t200711[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring3_3757, undefined, t200711, uint32_t(3)); }), TX(1575), Value(0.3)}; invoke(t200709, NM(181), SITE(130379), t200710, uint32_t(3)); }); });
for (Walk t200712(listed({Value((-27.6)), Value((-30.4))})); t200712.next();) { Value y_86851 = t200712.now();
{
(void)({ const Value t200713 = P14_86842; ({ const Value t200714[] = {({ const Value t200715[] = {Value(28.6), y_86851, Value(1.0)}; call(G.ring3_3757, undefined, t200715, uint32_t(3)); }), TX(2542)}; invoke(t200713, NM(181), SITE(130380), t200714, uint32_t(2)); }); });
(void)({ const Value t200716 = P14_86842; ({ const Value t200717[] = {glue({TX(9925), y_86851, TX(9926), add(y_86851, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t200716, NM(183), SITE(130381), t200717, uint32_t(4)); }); });
}
}
(void)({ const Value t200718 = P14_86842; ({ const Value t200719[] = {({ const Value t200720[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box5_3758, undefined, t200720, uint32_t(5)); }), TX(1424)}; invoke(t200718, NM(181), SITE(130382), t200719, uint32_t(2)); }); });
{ double y_86852 = (-38.2);
for (; (y_86852 < (-34.0)); (void)(y_86852 = (y_86852 + 1.2))) {
(void)({ const Value t200722 = P14_86842; ({ const Value t200723[] = {glue({TX(9927), Value(y_86852), TX(9928), Value(y_86852)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t200722, NM(183), SITE(130383), t200723, uint32_t(4)); }); });
} }
Value Q2_86846 = ({ const Value t200724[] = {TX(9929)}; call(G.s_3754, undefined, t200724, uint32_t(1)); });
(void)({ const Value t200725 = P14_86842; ({ const Value t200726[] = {Q2_86846, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t200725, NM(181), SITE(130384), t200726, uint32_t(2)); }); });
(void)({ const Value t200727 = P14_86842; ({ const Value t200728[] = {Q2_86846, Value(0.35), TX(1424), Value(0.8)}; invoke(t200727, NM(183), SITE(130385), t200728, uint32_t(4)); }); });
for (Walk t200729(listed({Value((-20.8)), Value((-24.4))})); t200729.next();) { Value y_86853 = t200729.now();
{ double x_86854 = 41.0;
for (; (x_86854 < 57.0); (void)(x_86854 = (x_86854 + 3.0))) {
{
(void)({ const Value t200731 = P14_86842; ({ const Value t200732[] = {({ const Value t200733[] = {Value(x_86854), y_86853, Value(1.0)}; call(G.ring3_3757, undefined, t200733, uint32_t(3)); }), TX(1424)}; invoke(t200731, NM(181), SITE(130386), t200732, uint32_t(2)); }); });
(void)({ const Value t200734 = P14_86842; ({ const Value t200735[] = {({ const Value t200736[] = {Value(x_86854), y_86853, Value(0.5)}; call(G.ring3_3757, undefined, t200736, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t200734, NM(181), SITE(130387), t200735, uint32_t(2)); }); });
}
} }
}
for (Walk t200737(listed({Value((-29.4)), Value((-34.2))})); t200737.next();) { Value y_86855 = t200737.now();
{ double x_86856 = 41.6;
for (; (x_86856 < 56.0); (void)(x_86856 = (x_86856 + 4.4))) {
{
(void)({ const Value t200739 = P14_86842; ({ const Value t200740[] = {({ const Value t200741[] = {Value(x_86856), y_86855, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_3758, undefined, t200741, uint32_t(5)); }), TX(1424)}; invoke(t200739, NM(181), SITE(130388), t200740, uint32_t(2)); }); });
(void)({ const Value t200742 = P14_86842; ({ const Value t200743[] = {({ const Value t200744[] = {Value(x_86856), y_86855, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_3758, undefined, t200744, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t200742, NM(183), SITE(130389), t200743, uint32_t(4)); }); });
}
} }
}
{ double x_86857 = 41.0;
for (; (x_86857 < 57.0); (void)(x_86857 = (x_86857 + 3.0))) {
{
(void)({ const Value t200746 = P14_86842; ({ const Value t200747[] = {({ const Value t200748[] = {Value(x_86857), Value((-39.4)), Value(1.0)}; call(G.ring3_3757, undefined, t200748, uint32_t(3)); }), TX(1424)}; invoke(t200746, NM(181), SITE(130390), t200747, uint32_t(2)); }); });
(void)({ const Value t200749 = P14_86842; ({ const Value t200750[] = {({ const Value t200751[] = {Value(x_86857), Value((-39.4)), Value(0.5)}; call(G.ring3_3757, undefined, t200751, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t200749, NM(181), SITE(130391), t200750, uint32_t(2)); }); });
}
} }
for (Walk t200752(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t200752.next();) { const Value t200753 = listOf(t200752.now()); Value x_86858 = element(t200753, 0.0); Value c2_86859 = element(t200753, 1.0);
{
(void)({ const Value t200754 = P14_86842; ({ const Value t200755[] = {({ const Value t200756[] = {x_86858, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box5_3758, undefined, t200756, uint32_t(5)); }), TX(1424)}; invoke(t200754, NM(181), SITE(130392), t200755, uint32_t(2)); }); });
(void)({ const Value t200757 = P14_86842; ({ const Value t200758[] = {({ const Value t200759[] = {x_86858, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box5_3758, undefined, t200759, uint32_t(5)); }), c2_86859}; invoke(t200757, NM(181), SITE(130393), t200758, uint32_t(2)); }); });
}
}
Value Z6_86847 = ({ const Value t200760[] = {TX(9930)}; call(G.s_3754, undefined, t200760, uint32_t(1)); });
(void)({ const Value t200761 = P14_86842; ({ const Value t200762[] = {Z6_86847, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t200761, NM(181), SITE(130394), t200762, uint32_t(2)); }); });
(void)({ const Value t200763 = P14_86842; ({ const Value t200764[] = {Z6_86847, Value(0.35), TX(1424), Value(0.8)}; invoke(t200763, NM(183), SITE(130395), t200764, uint32_t(4)); }); });
(void)({ const Value t200765 = P14_86842; ({ const Value t200766[] = {({ const Value t200767[] = {TX(9931)}; call(G.s_3754, undefined, t200767, uint32_t(1)); }), TX(1424)}; invoke(t200765, NM(181), SITE(130396), t200766, uint32_t(2)); }); });
{ double y_86860 = (-36.0);
for (; (y_86860 < (-31.6)); (void)(y_86860 = (y_86860 + 1.1))) {
(void)({ const Value t200769 = P14_86842; ({ const Value t200770[] = {glue({TX(9932), Value(y_86860), TX(9933), Value(y_86860)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t200769, NM(183), SITE(130397), t200770, uint32_t(4)); }); });
} }
(void)f14762(TX(9934), 3.2, P14_86842);
(void)({ const Value t200771 = P14_86842; ({ const Value t200772[] = {({ const Value t200773[] = {TX(9935)}; call(G.s_3754, undefined, t200773, uint32_t(1)); }), TW_86843}; invoke(t200771, NM(181), SITE(130398), t200772, uint32_t(2)); }); });
(void)({ const Value t200774 = P14_86842; ({ const Value t200775[] = {({ const Value t200776[] = {TX(9935)}; call(G.s_3754, undefined, t200776, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.02)})})}; invoke(t200774, NM(236), SITE(130399), t200775, uint32_t(4)); }); });
(void)({ const Value t200777 = P14_86842; ({ const Value t200778[] = {({ const Value t200779[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring3_3757, undefined, t200779, uint32_t(3)); }), TX(1424)}; invoke(t200777, NM(181), SITE(130400), t200778, uint32_t(2)); }); });
(void)({ const Value t200780 = P14_86842; ({ const Value t200781[] = {({ const Value t200782[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring3_3757, undefined, t200782, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t200780, NM(183), SITE(130401), t200781, uint32_t(4)); }); });
(void)({ const Value t200783 = P14_86842; ({ const Value t200784[] = {({ const Value t200785[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring3_3757, undefined, t200785, uint32_t(3)); }), TX(1575), Value(0.25)}; invoke(t200783, NM(181), SITE(130402), t200784, uint32_t(3)); }); });
(void)({ const Value t200786 = P14_86842; ({ const Value t200787[] = {({ const Value t200788[] = {TX(9323)}; call(G.s_3754, undefined, t200788, uint32_t(1)); }), TX(1424)}; invoke(t200786, NM(181), SITE(130403), t200787, uint32_t(2)); }); });
(void)({ const Value t200789 = P14_86842; ({ const Value t200790[] = {({ const Value t200791[] = {TX(9936)}; call(G.s_3754, undefined, t200791, uint32_t(1)); }), TX(1424)}; invoke(t200789, NM(181), SITE(130404), t200790, uint32_t(2)); }); });
(void)({ const Value t200792 = P14_86842; ({ const Value t200793[] = {({ const Value t200794[] = {TX(9937)}; call(G.s_3754, undefined, t200794, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t200792, NM(181), SITE(130405), t200793, uint32_t(2)); }); });
return undefined;
}
// dash 123129
Value w14872(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87434 = c[0]; 
(void)({ const Value t205634 = P14_87434; ({ const Value t205635[] = {({ const Value t205636[] = {TX(10829)}; call(G.run4_3782, undefined, t205636, uint32_t(1)); }), Value(2.0), TX(1424), Value(1.0)}; invoke(t205634, NM(1799), SITE(132013), t205635, uint32_t(4)); }); });
Value m3_87435 = ({ const Value t205637[] = {TX(10830)}; call(G.shut_3781, undefined, t205637, uint32_t(1)); });
(void)({ const Value t205638 = P14_87434; ({ const Value t205639[] = {m3_87435, TX(1424)}; invoke(t205638, NM(96), SITE(132014), t205639, uint32_t(2)); }); });
(void)({ const Value t205640 = P14_87434; ({ const Value t205641[] = {({ const Value t205642[] = {TX(10831)}; call(G.shut_3781, undefined, t205642, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), Value(1.0)}; invoke(t205640, NM(552), SITE(132015), t205641, uint32_t(4)); }); });
(void)({ const Value t205643 = P14_87434; ({ const Value t205644[] = {({ const Value t205645[] = {TX(10832)}; call(G.shut_3781, undefined, t205645, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t205643, NM(96), SITE(132016), t205644, uint32_t(2)); }); });
Value w_87436 = ({ const Value t205646[] = {TX(10833)}; call(G.shut_3781, undefined, t205646, uint32_t(1)); });
(void)({ const Value t205647 = P14_87434; ({ const Value t205648[] = {w_87436}; invoke(t205647, NM(96), SITE(132017), t205648, uint32_t(1)); }); });
(void)({ const Value t205649 = P14_87434; ({ const Value t205650[] = {w_87436, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.6), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t205649, NM(1800), SITE(132018), t205650, uint32_t(4)); }); });
(void)({ const Value t205651 = P14_87434; ({ const Value t205652[] = {w_87436, Value(0.45), TX(2498), Value(0.7)}; invoke(t205651, NM(1799), SITE(132019), t205652, uint32_t(4)); }); });
Value h4_87437 = ({ const Value t205653[] = {TX(10834)}; call(G.half2_3779, undefined, t205653, uint32_t(1)); });
(void)({ const Value t205654 = P14_87434; ({ const Value t205655[] = {h4_87437, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t205654, NM(181), SITE(132020), t205655, uint32_t(2)); }); });
(void)({ const Value t205656 = P14_87434; ({ const Value t205657[] = {h4_87437, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t205656, NM(236), SITE(132021), t205657, uint32_t(4)); }); });
(void)({ const Value t205658 = P14_87434; ({ const Value t205659[] = {h4_87437, Value(0.4), TX(1424), Value(0.8)}; invoke(t205658, NM(183), SITE(132022), t205659, uint32_t(4)); }); });
(void)({ const Value t205660 = P14_87434; ({ const Value t205661[] = {({ const Value t205662[] = {TX(10835)}; call(G.half2_3779, undefined, t205662, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t205660, NM(181), SITE(132023), t205661, uint32_t(2)); }); });
for (Walk t205663(listed({listed({Value(14.6), Value((-21.0)), TX(2542)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(1426)}), listed({Value((-15.6)), Value((-25.0)), TX(1426)})})); t205663.next();) { const Value t205664 = listOf(t205663.now()); Value x_87440 = element(t205664, 0.0); Value y2_87441 = element(t205664, 1.0); Value q2_87442 = element(t205664, 2.0);
(void)({ const Value t205665 = P14_87434; ({ const Value t205666[] = {({ const Value t205667[] = {x_87440, y2_87441, Value(0.8)}; call(G.ov2_3783, undefined, t205667, uint32_t(3)); }), q2_87442, Value(0.75)}; invoke(t205665, NM(181), SITE(132024), t205666, uint32_t(3)); }); });
}
(void)({ const Value t205668 = P14_87434; ({ const Value t205669[] = {({ const Value t205670[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box6_3784, undefined, t205670, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t205668, NM(181), SITE(132025), t205669, uint32_t(2)); }); });
Value y_87438 = ({ const Value t205671[] = {TX(10836)}; call(G.half2_3779, undefined, t205671, uint32_t(1)); });
(void)({ const Value t205672 = P14_87434; ({ const Value t205673[] = {y_87438, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t205672, NM(181), SITE(132026), t205673, uint32_t(2)); }); });
(void)({ const Value t205674 = P14_87434; ({ const Value t205675[] = {y_87438, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t205674, NM(236), SITE(132027), t205675, uint32_t(4)); }); });
(void)({ const Value t205676 = P14_87434; ({ const Value t205677[] = {y_87438, Value(0.45), TX(1424), Value(0.8)}; invoke(t205676, NM(183), SITE(132028), t205677, uint32_t(4)); }); });
(void)({ const Value t205678 = P14_87434; ({ const Value t205679[] = {({ const Value t205680[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3783, undefined, t205680, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t205678, NM(96), SITE(132029), t205679, uint32_t(2)); }); });
(void)({ const Value t205681 = P14_87434; ({ const Value t205682[] = {({ const Value t205683[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3783, undefined, t205683, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205681, NM(1800), SITE(132030), t205682, uint32_t(4)); }); });
(void)({ const Value t205684 = P14_87434; ({ const Value t205685[] = {({ const Value t205686[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov2_3783, undefined, t205686, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t205684, NM(96), SITE(132031), t205685, uint32_t(2)); }); });
(void)({ const Value t205687 = P14_87434; ({ const Value t205688[] = {({ const Value t205689[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov2_3783, undefined, t205689, uint32_t(3)); }), TX(2524)}; invoke(t205687, NM(181), SITE(132032), t205688, uint32_t(2)); }); });
(void)({ const Value t205690 = P14_87434; ({ const Value t205691[] = {({ const Value t205692[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov2_3783, undefined, t205692, uint32_t(3)); }), TX(1424)}; invoke(t205690, NM(181), SITE(132033), t205691, uint32_t(2)); }); });
Value t_87439 = ({ const Value t205693[] = {TX(10837)}; call(G.half2_3779, undefined, t205693, uint32_t(1)); });
(void)({ const Value t205694 = P14_87434; ({ const Value t205695[] = {t_87439}; invoke(t205694, NM(181), SITE(132034), t205695, uint32_t(1)); }); });
(void)({ const Value t205696 = P14_87434; ({ const Value t205697[] = {t_87439, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t205696, NM(236), SITE(132035), t205697, uint32_t(4)); }); });
(void)({ const Value t205698 = P14_87434; ({ const Value t205699[] = {t_87439, Value(0.45), TX(2498), Value(0.7)}; invoke(t205698, NM(183), SITE(132036), t205699, uint32_t(4)); }); });
return undefined;
}
// rear 124217
Value w14920(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87697 = c[0]; 
Value D9_87698 = ({ const Value t207422[] = {G.B24_3848}; call(G.sym_3830, undefined, t207422, uint32_t(1)); });
(void)({ const Value t207423 = P14_87697; ({ const Value t207424[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t207423, NM(539), SITE(132692), t207424, uint32_t(3)); }); });
(void)({ const Value t207425[] = {P14_87697, Value(124.0), Value(14.0), Value(35.0)}; call(G.under7_3836, undefined, t207425, uint32_t(4)); });
(void)({ const Value t207426 = P14_87697; ({ const Value t207427[] = {({ const Value t207428[] = {Value(38.0), Value(29.0), Value(7.0), Value(6.0), Value(1.0)}; call(G.box7_3833, undefined, t207428, uint32_t(5)); }), TX(1424)}; invoke(t207426, NM(96), SITE(132693), t207427, uint32_t(2)); }); });
(void)({ const Value t207429 = P14_87697; ({ const Value t207430[] = {({ const Value t207431[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3832, undefined, t207431, uint32_t(3)); }), TX(1423)}; invoke(t207429, NM(96), SITE(132694), t207430, uint32_t(2)); }); });
(void)({ const Value t207432 = P14_87697; ({ const Value t207433[] = {({ const Value t207434[] = {Value(38.0), Value(28.6), Value(2.6)}; call(G.ell_3832, undefined, t207434, uint32_t(3)); }), TX(1424)}; invoke(t207432, NM(96), SITE(132695), t207433, uint32_t(2)); }); });
(void)({ const Value t207435 = P14_87697; ({ const Value t207436[] = {({ const Value t207437[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3832, undefined, t207437, uint32_t(3)); }), Value(0.3), TX(2498), Value(0.7)}; invoke(t207435, NM(1799), SITE(132696), t207436, uint32_t(4)); }); });
(void)({ const Value t207438 = P14_87697; ({ const Value t207439[] = {D9_87698}; invoke(t207438, NM(181), SITE(132697), t207439, uint32_t(1)); }); });
(void)({ const Value t207440[] = {P14_87697, D9_87698, Value(90.0), Value(33.0), Value(131.4)}; call(G.round11_3834, undefined, t207440, uint32_t(5)); });
Value W8_87699 = TX(11203);
(void)({ const Value t207441[] = {P14_87697, W8_87699, TX(11204), Value(102.0), Value(126.0), listed({listed({Value(32.0), Value(107.0), Value(24.0), Value(9.0)})})}; call(G.pane6_3837, undefined, t207441, uint32_t(6)); });
(void)({ const Value t207442 = P14_87697; ({ const Value t207443[] = {W8_87699, Value(1.0), TX(2542), Value(0.95)}; invoke(t207442, NM(183), SITE(132698), t207443, uint32_t(4)); }); });
(void)({ const Value t207444 = P14_87697; ({ const Value t207445[] = {W8_87699, Value(0.3), TX(2498), Value(0.4)}; invoke(t207444, NM(183), SITE(132699), t207445, uint32_t(4)); }); });
(void)({ const Value t207446 = P14_87697; ({ const Value t207447[] = {TX(11205), Value(0.5), TX(1416), Value(0.5)}; invoke(t207446, NM(1799), SITE(132700), t207447, uint32_t(4)); }); });
(void)({ const Value t207448 = P14_87697; ({ const Value t207449[] = {TX(11206), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t207448, NM(1800), SITE(132701), t207449, uint32_t(4)); }); });
Value L3_87700 = TX(11207);
(void)({ const Value t207450 = P14_87697; ({ const Value t207451[] = {L3_87700, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.35), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t207450, NM(236), SITE(132702), t207451, uint32_t(4)); }); });
(void)({ const Value t207452 = P14_87697; ({ const Value t207453[] = {TX(11208), Value(0.5), TX(2498), Value(0.85)}; invoke(t207452, NM(1799), SITE(132703), t207453, uint32_t(4)); }); });
(void)({ const Value t207454 = P14_87697; ({ const Value t207455[] = {TX(11209), Value(0.5), TX(1416), Value(0.3)}; invoke(t207454, NM(1799), SITE(132704), t207455, uint32_t(4)); }); });
Value T4_87701 = ({ const Value t207456[] = {TX(11210)}; call(G.sym_3830, undefined, t207456, uint32_t(1)); });
(void)({ const Value t207457 = P14_87697; ({ const Value t207458[] = {T4_87701, TX(1416), Value(0.5)}; invoke(t207457, NM(181), SITE(132705), t207458, uint32_t(3)); }); });
(void)({ const Value t207459 = P14_87697; ({ const Value t207460[] = {T4_87701, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.3), TX(1416), Value(0.1)}), listed({Value(0.42), TX(1355), Value(0.3)}), listed({Value(0.47), TX(1416), Value(0.5)}), listed({Value(0.75), TX(1416), Value(0.25)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t207459, NM(236), SITE(132706), t207460, uint32_t(4)); }); });
(void)({ const Value t207461 = P14_87697; ({ const Value t207462[] = {TX(11211), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t207461, NM(1800), SITE(132707), t207462, uint32_t(4)); }); });
(void)({ const Value t207463 = P14_87697; ({ const Value t207464[] = {TX(11212), Value(1.5), TX(1423), Value(1.0)}; invoke(t207463, NM(1799), SITE(132708), t207464, uint32_t(4)); }); });
(void)({ const Value t207465 = P14_87697; ({ const Value t207466[] = {TX(11213), Value(0.3), TX(2498), Value(0.5)}; invoke(t207465, NM(1799), SITE(132709), t207466, uint32_t(4)); }); });
for (Walk t207467(listed({Value(53.2), Value(62.4), Value(71.6)})); t207467.next();) { Value x_87703 = t207467.now();
{

(void)({ const Value t207468 = P14_87697; ({ const Value t207469[] = {f14921(0.5, x_87703), TX(1423)}; invoke(t207468, NM(96), SITE(132710), t207469, uint32_t(2)); }); });
(void)({ const Value t207470 = P14_87697; ({ const Value t207471[] = {f14921(0.6, x_87703), Value(0.3), TX(2498), Value(0.7)}; invoke(t207470, NM(1799), SITE(132711), t207471, uint32_t(4)); }); });
(void)({ const Value t207472 = P14_87697; ({ const Value t207473[] = {f14921((-0.7), x_87703), TX(1424)}; invoke(t207472, NM(96), SITE(132712), t207473, uint32_t(2)); }); });
(void)({ const Value t207474 = P14_87697; ({ const Value t207475[] = {TX(46), f14921((-1.0), x_87703), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t207474, NM(257), SITE(132713), t207475, uint32_t(3)); }); });
(void)({ const Value t207476 = P14_87697; ({ const Value t207477[] = {glue({TX(1643), add(x_87703, Value(1.0)), TX(11214), add(x_87703, Value(6.2)), TX(11215)}), Value(0.3), TX(8806), Value(0.7)}; invoke(t207476, NM(1799), SITE(132714), t207477, uint32_t(4)); }); });
}
}
(void)({ const Value t207478 = P14_87697; ({ const Value t207479[] = {({ const Value t207480[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_3832, undefined, t207480, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t207478, NM(181), SITE(132715), t207479, uint32_t(3)); }); });
(void)({ const Value t207481 = P14_87697; ({ const Value t207482[] = {({ const Value t207483[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_3832, undefined, t207483, uint32_t(3)); }), TX(2542)}; invoke(t207481, NM(181), SITE(132716), t207482, uint32_t(2)); }); });
(void)({ const Value t207484 = P14_87697; ({ const Value t207485[] = {({ const Value t207486[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_3832, undefined, t207486, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t207484, NM(181), SITE(132717), t207485, uint32_t(3)); }); });
(void)({ const Value t207487 = P14_87697; ({ const Value t207488[] = {({ const Value t207489[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_3832, undefined, t207489, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t207487, NM(181), SITE(132718), t207488, uint32_t(3)); }); });
(void)({ const Value t207490 = P14_87697; ({ const Value t207491[] = {({ const Value t207492[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3832, undefined, t207492, uint32_t(3)); }), TX(1423)}; invoke(t207490, NM(181), SITE(132719), t207491, uint32_t(2)); }); });
(void)({ const Value t207493 = P14_87697; ({ const Value t207494[] = {({ const Value t207495[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3832, undefined, t207495, uint32_t(3)); }), Value(0.4), TX(2498), Value(0.7)}; invoke(t207493, NM(183), SITE(132720), t207494, uint32_t(4)); }); });
(void)({ const Value t207496 = P14_87697; ({ const Value t207497[] = {({ const Value t207498[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_3832, undefined, t207498, uint32_t(3)); }), TX(2525)}; invoke(t207496, NM(181), SITE(132721), t207497, uint32_t(2)); }); });
(void)({ const Value t207499 = P14_87697; ({ const Value t207500[] = {({ const Value t207501[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_3832, undefined, t207501, uint32_t(3)); }), Value(0.5), TX(2542), Value(0.9)}; invoke(t207499, NM(183), SITE(132722), t207500, uint32_t(4)); }); });
(void)({ const Value t207502 = P14_87697; ({ const Value t207503[] = {({ const Value t207504[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3832, undefined, t207504, uint32_t(3)); }), TX(2503)}; invoke(t207502, NM(181), SITE(132723), t207503, uint32_t(2)); }); });
(void)({ const Value t207505 = P14_87697; ({ const Value t207506[] = {({ const Value t207507[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3832, undefined, t207507, uint32_t(3)); }), Value(0.5), TX(2542), Value(0.8)}; invoke(t207505, NM(183), SITE(132724), t207506, uint32_t(4)); }); });
(void)({ const Value t207508 = P14_87697; ({ const Value t207509[] = {({ const Value t207510[] = {TX(11216)}; call(G.sym_3830, undefined, t207510, uint32_t(1)); }), TX(1416), Value(0.35)}; invoke(t207508, NM(181), SITE(132725), t207509, uint32_t(3)); }); });
(void)({ const Value t207511 = P14_87697; ({ const Value t207512[] = {({ const Value t207513[] = {TX(11216)}; call(G.sym_3830, undefined, t207513, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.7), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.7)})})}; invoke(t207511, NM(236), SITE(132726), t207512, uint32_t(4)); }); });
(void)({ const Value t207514 = P14_87697; ({ const Value t207515[] = {TX(11217), TX(2503)}; invoke(t207514, NM(96), SITE(132727), t207515, uint32_t(2)); }); });
(void)({ const Value t207516 = P14_87697; ({ const Value t207517[] = {TX(11218), Value(0.5), TX(2525), Value(0.7)}; invoke(t207516, NM(1799), SITE(132728), t207517, uint32_t(4)); }); });
(void)({ const Value t207518 = P14_87697; ({ const Value t207519[] = {({ const Value t207520[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_3833, undefined, t207520, uint32_t(5)); }), TX(1424)}; invoke(t207518, NM(181), SITE(132729), t207519, uint32_t(2)); }); });
(void)({ const Value t207521 = P14_87697; ({ const Value t207522[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t207521, NM(570), SITE(132730), t207522, uint32_t(4)); }); });
(void)({ const Value t207523 = P14_87697; ({ const Value t207524[] = {({ const Value t207525[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3832, undefined, t207525, uint32_t(3)); }), TX(1423)}; invoke(t207523, NM(96), SITE(132731), t207524, uint32_t(2)); }); });
(void)({ const Value t207526 = P14_87697; ({ const Value t207527[] = {({ const Value t207528[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3832, undefined, t207528, uint32_t(3)); }), Value(0.3), TX(2498), Value(0.6)}; invoke(t207526, NM(1799), SITE(132732), t207527, uint32_t(4)); }); });
(void)({ const Value t207529 = P14_87697; ({ const Value t207530[] = {TX(2517), ({ const Value t207531[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_3832, undefined, t207531, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t207529, NM(257), SITE(132733), t207530, uint32_t(3)); }); });
Value M7_87702 = ({ const Value t207532[] = {TX(11219)}; call(G.sym_3830, undefined, t207532, uint32_t(1)); });
(void)({ const Value t207533 = P14_87697; ({ const Value t207534[] = {M7_87702, TX(1423)}; invoke(t207533, NM(181), SITE(132734), t207534, uint32_t(2)); }); });
(void)({ const Value t207535 = P14_87697; ({ const Value t207536[] = {M7_87702, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(2498), Value(0.75)}), listed({Value(0.16), TX(2525), Value(0.7)}), listed({Value(0.3), TX(1575), Value(0.5)}), listed({Value(0.42), TX(2498), Value(0.5)}), listed({Value(0.5), TX(1575), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t207535, NM(236), SITE(132735), t207536, uint32_t(4)); }); });
(void)({ const Value t207537 = P14_87697; ({ const Value t207538[] = {M7_87702, Value(0.4), TX(2498), Value(0.8)}; invoke(t207537, NM(183), SITE(132736), t207538, uint32_t(4)); }); });
(void)({ const Value t207539 = P14_87697; ({ const Value t207540[] = {({ const Value t207541[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_3832, undefined, t207541, uint32_t(3)); }), TX(2525)}; invoke(t207539, NM(96), SITE(132737), t207540, uint32_t(2)); }); });
return undefined;
}
// front 127631
Value w15071(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88615 = c[0]; 
Value D9_88616 = ({ const Value t213320[] = {G.F39_3905}; call(G.sym_3830, undefined, t213320, uint32_t(1)); });
(void)({ const Value t213321 = P14_88615; ({ const Value t213322[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t213321, NM(539), SITE(135006), t213322, uint32_t(3)); }); });
(void)({ const Value t213323 = P14_88615; ({ const Value t213324[] = {TX(12380), TX(1416)}; invoke(t213323, NM(96), SITE(135007), t213324, uint32_t(2)); }); });
(void)({ const Value t213325 = P14_88615; ({ const Value t213326[] = {TX(12378), TX(1416)}; invoke(t213325, NM(181), SITE(135008), t213326, uint32_t(2)); }); });
(void)({ const Value t213327[] = {P14_88615, Value(118.0), Value(13.0), Value(22.0)}; call(G.under7_3836, undefined, t213327, uint32_t(4)); });
(void)({ const Value t213328 = P14_88615; ({ const Value t213329[] = {D9_88616}; invoke(t213328, NM(181), SITE(135009), t213329, uint32_t(1)); }); });
(void)({ const Value t213330[] = {P14_88615, D9_88616, Value(88.5), Value(19.0), Value(141.5)}; call(G.round11_3834, undefined, t213330, uint32_t(5)); });
Value W8_88617 = TX(12381);
(void)({ const Value t213331[] = {P14_88615, W8_88617, TX(12382), Value(93.0), Value(132.0), listed({listed({Value(35.0), Value(110.0), Value(21.0), Value(16.0)})})}; call(G.pane6_3837, undefined, t213331, uint32_t(6)); });
(void)({ const Value t213332 = P14_88615; ({ const Value t213333[] = {({ const Value t213334[] = {Value(0.0), Value(121.4), Value(25.0), Value(6.0), Value(2.0)}; call(G.box7_3833, undefined, t213334, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t213332, NM(181), SITE(135010), t213333, uint32_t(3)); }); });
(void)({ const Value t213335 = P14_88615; ({ const Value t213336[] = {TX(12383), Value(0.9), TX(1424), Value(1.0)}; invoke(t213335, NM(183), SITE(135011), t213336, uint32_t(4)); }); });
(void)({ const Value t213337 = P14_88615; ({ const Value t213338[] = {({ const Value t213339[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_3832, undefined, t213339, uint32_t(3)); }), TX(1424)}; invoke(t213337, NM(181), SITE(135012), t213338, uint32_t(2)); }); });
(void)({ const Value t213340 = P14_88615; ({ const Value t213341[] = {({ const Value t213342[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_3832, undefined, t213342, uint32_t(3)); }), TX(1424)}; invoke(t213340, NM(181), SITE(135013), t213341, uint32_t(2)); }); });
Value N8_88618 = TX(12384);
(void)({ const Value t213343 = P14_88615; ({ const Value t213344[] = {N8_88618, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t213343, NM(236), SITE(135014), t213344, uint32_t(4)); }); });
(void)({ const Value t213345 = P14_88615; ({ const Value t213346[] = {TX(12385), Value(0.5), TX(2498), Value(0.8)}; invoke(t213345, NM(1799), SITE(135015), t213346, uint32_t(4)); }); });
(void)({ const Value t213347 = P14_88615; ({ const Value t213348[] = {TX(12386), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.34)}), listed({Value(0.7), TX(1416), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.02)})})}; invoke(t213347, NM(1800), SITE(135016), t213348, uint32_t(4)); }); });
(void)({ const Value t213349 = P14_88615; ({ const Value t213350[] = {TX(12387), Value(0.45), TX(1355), Value(0.6)}; invoke(t213349, NM(1799), SITE(135017), t213350, uint32_t(4)); }); });
Value V3_88619 = TX(12388);
(void)({ const Value t213351 = P14_88615; ({ const Value t213352[] = {V3_88619, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t213351, NM(96), SITE(135018), t213352, uint32_t(2)); }); });
{ double x_88624 = 5.0;
for (; (x_88624 < 30.0); (void)(x_88624 = (x_88624 + 1.5))) {
(void)({ const Value t213354 = P14_88615; ({ const Value t213355[] = {glue({TX(1643), Value(x_88624), TX(12389), Value((x_88624 + 0.4)), TX(12390)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t213354, NM(1799), SITE(135019), t213355, uint32_t(4)); }); });
} }
(void)({ const Value t213356 = P14_88615; ({ const Value t213357[] = {V3_88619, Value(0.45), TX(2498), Value(0.8)}; invoke(t213356, NM(1799), SITE(135020), t213357, uint32_t(4)); }); });
(void)({ const Value t213358 = P14_88615; ({ const Value t213359[] = {TX(12391), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(1416), Value(0.7)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t213358, NM(1800), SITE(135021), t213359, uint32_t(4)); }); });
(void)({ const Value t213360 = P14_88615; ({ const Value t213361[] = {TX(12392), Value(0.5), TX(1416), Value(0.4)}; invoke(t213360, NM(183), SITE(135022), t213361, uint32_t(4)); }); });
(void)({ const Value t213362 = P14_88615; ({ const Value t213363[] = {TX(12393), TX(1424), Value(0.85)}; invoke(t213362, NM(181), SITE(135023), t213363, uint32_t(3)); }); });
(void)({ const Value t213364 = P14_88615; ({ const Value t213365[] = {TX(12393), Value(0.4), TX(2498), Value(0.6)}; invoke(t213364, NM(183), SITE(135024), t213365, uint32_t(4)); }); });
(void)({ const Value t213366 = P14_88615; ({ const Value t213367[] = {TX(12394), Value(0.55), TX(2498), Value(0.85)}; invoke(t213366, NM(183), SITE(135025), t213367, uint32_t(4)); }); });
Value G16_88620 = TX(12395);
(void)({ const Value t213368 = P14_88615; ({ const Value t213369[] = {TX(12396), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t213368, NM(236), SITE(135026), t213369, uint32_t(4)); }); });
(void)({ const Value t213370 = P14_88615; ({ const Value t213371[] = {G16_88620, TX(1424)}; invoke(t213370, NM(181), SITE(135027), t213371, uint32_t(2)); }); });
(void)({ const Value t213372[] = {P14_88615, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh2_3906, undefined, t213372, uint32_t(6)); });
(void)({ const Value t213373 = P14_88615; ({ const Value t213374[] = {G16_88620, Value(0.5), TX(2498), Value(0.8)}; invoke(t213373, NM(183), SITE(135028), t213374, uint32_t(4)); }); });
(void)({ const Value t213375 = P14_88615; ({ const Value t213376[] = {TX(12397), Value(0.45), TX(2498), Value(0.7)}; invoke(t213375, NM(1799), SITE(135029), t213376, uint32_t(4)); }); });
Value L3_88621 = TX(12398);
(void)({ const Value t213377 = P14_88615; ({ const Value t213378[] = {L3_88621, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t213377, NM(96), SITE(135030), t213378, uint32_t(2)); }); });
(void)({ const Value t213379 = P14_88615; ({ const Value t213380[] = {TX(12399), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t213379, NM(96), SITE(135031), t213380, uint32_t(2)); }); });
(void)({ const Value t213381 = P14_88615; ({ const Value t213382[] = {TX(12400), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t213381, NM(96), SITE(135032), t213382, uint32_t(2)); }); });
(void)({ const Value t213383 = P14_88615; ({ const Value t213384[] = {TX(180), ({ const Value t213385[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_3832, undefined, t213385, uint32_t(3)); })}; invoke(t213383, NM(257), SITE(135033), t213384, uint32_t(2)); }); });
(void)({ const Value t213386 = P14_88615; ({ const Value t213387[] = {TX(8808), ({ const Value t213388[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box7_3833, undefined, t213388, uint32_t(5)); })}; invoke(t213386, NM(257), SITE(135034), t213387, uint32_t(2)); }); });
{ double x_88625 = 42.0;
for (; (x_88625 < 57.0); (void)(x_88625 = (x_88625 + 1.4))) {
(void)({ const Value t213390 = P14_88615; ({ const Value t213391[] = {glue({TX(1643), Value(x_88625), TX(12401), Value(x_88625), TX(12239)}), Value(0.18), TX(2525), Value(0.5)}; invoke(t213390, NM(1799), SITE(135035), t213391, uint32_t(4)); }); });
} }
(void)({ const Value t213392 = P14_88615; ({ const Value t213393[] = {TX(1857), TX(12402), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t213392, NM(257), SITE(135036), t213393, uint32_t(3)); }); });
(void)({ const Value t213394 = P14_88615; ({ const Value t213395[] = {TX(12403), Value(0.5), TX(1424), Value(0.85)}; invoke(t213394, NM(1799), SITE(135037), t213395, uint32_t(4)); }); });
(void)({ const Value t213396 = P14_88615; ({ const Value t213397[] = {L3_88621, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t213396, NM(1800), SITE(135038), t213397, uint32_t(4)); }); });
(void)({ const Value t213398 = P14_88615; ({ const Value t213399[] = {L3_88621, Value(0.5), TX(2498), Value(0.85)}; invoke(t213398, NM(1799), SITE(135039), t213399, uint32_t(4)); }); });
(void)({ const Value t213400 = P14_88615; ({ const Value t213401[] = {TX(12404), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t213400, NM(236), SITE(135040), t213401, uint32_t(4)); }); });
(void)({ const Value t213402 = P14_88615; ({ const Value t213403[] = {TX(12405), Value(0.45), TX(2498), Value(0.7)}; invoke(t213402, NM(1799), SITE(135041), t213403, uint32_t(4)); }); });
(void)({ const Value t213404 = P14_88615; ({ const Value t213405[] = {TX(12406), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1416), Value(0.08)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t213404, NM(1800), SITE(135042), t213405, uint32_t(4)); }); });
(void)({ const Value t213406 = P14_88615; ({ const Value t213407[] = {TX(12407), Value(0.4), TX(2498), Value(0.5)}; invoke(t213406, NM(1799), SITE(135043), t213407, uint32_t(4)); }); });
Value O2_88622 = TX(12408);
(void)({ const Value t213408 = P14_88615; ({ const Value t213409[] = {O2_88622, TX(1424)}; invoke(t213408, NM(96), SITE(135044), t213409, uint32_t(2)); }); });
(void)({ const Value t213410[] = {P14_88615, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh2_3906, undefined, t213410, uint32_t(6)); });
(void)({ const Value t213411 = P14_88615; ({ const Value t213412[] = {O2_88622, Value(0.45), TX(2498), Value(0.8)}; invoke(t213411, NM(1799), SITE(135045), t213412, uint32_t(4)); }); });
(void)({ const Value t213413 = P14_88615; ({ const Value t213414[] = {({ const Value t213415[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3832, undefined, t213415, uint32_t(3)); }), TX(1416)}; invoke(t213413, NM(96), SITE(135046), t213414, uint32_t(2)); }); });
(void)({ const Value t213416 = P14_88615; ({ const Value t213417[] = {({ const Value t213418[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3832, undefined, t213418, uint32_t(3)); }), Value(0.4), TX(2498), Value(0.7)}; invoke(t213416, NM(1799), SITE(135047), t213417, uint32_t(4)); }); });
(void)({ const Value t213419 = P14_88615; ({ const Value t213420[] = {({ const Value t213421[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_3832, undefined, t213421, uint32_t(3)); }), TX(1424)}; invoke(t213419, NM(96), SITE(135048), t213420, uint32_t(2)); }); });
(void)({ const Value t213422 = P14_88615; ({ const Value t213423[] = {({ const Value t213424[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_3832, undefined, t213424, uint32_t(3)); }), TX(1423)}; invoke(t213422, NM(96), SITE(135049), t213423, uint32_t(2)); }); });
(void)({ const Value t213425 = P14_88615; ({ const Value t213426[] = {({ const Value t213427[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3832, undefined, t213427, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t213425, NM(96), SITE(135050), t213426, uint32_t(2)); }); });
(void)({ const Value t213428 = P14_88615; ({ const Value t213429[] = {({ const Value t213430[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3832, undefined, t213430, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(1575), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t213428, NM(1800), SITE(135051), t213429, uint32_t(4)); }); });
(void)({ const Value t213431 = P14_88615; ({ const Value t213432[] = {TX(12409), Value(0.25), TX(2525), Value(0.6)}; invoke(t213431, NM(1799), SITE(135052), t213432, uint32_t(4)); }); });
(void)({ const Value t213433 = P14_88615; ({ const Value t213434[] = {({ const Value t213435[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_3832, undefined, t213435, uint32_t(3)); }), Value(0.25), TX(2525), Value(0.6)}; invoke(t213433, NM(1799), SITE(135053), t213434, uint32_t(4)); }); });
Value M7_88623 = TX(12410);
(void)({ const Value t213436 = P14_88615; ({ const Value t213437[] = {M7_88623, TX(1424)}; invoke(t213436, NM(181), SITE(135054), t213437, uint32_t(2)); }); });
(void)({ const Value t213438 = P14_88615; ({ const Value t213439[] = {({ const Value t213440[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box7_3833, undefined, t213440, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t213438, NM(236), SITE(135055), t213439, uint32_t(4)); }); });
{ double y_88626 = 31.0;
for (; (y_88626 < 45.0); (void)(y_88626 = (y_88626 + 1.2))) {
(void)({ const Value t213442 = P14_88615; ({ const Value t213443[] = {glue({TX(12411), Value(y_88626), TX(12412), Value(y_88626)}), Value(0.4), TX(1424), Value(0.7)}; invoke(t213442, NM(183), SITE(135056), t213443, uint32_t(4)); }); });
} }
(void)({ const Value t213444[] = {P14_88615, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh2_3906, undefined, t213444, uint32_t(8)); });
(void)({ const Value t213445 = P14_88615; ({ const Value t213446[] = {M7_88623, Value(0.5), TX(2498), Value(0.8)}; invoke(t213445, NM(183), SITE(135057), t213446, uint32_t(4)); }); });
(void)({ const Value t213447 = P14_88615; ({ const Value t213448[] = {TX(12413), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t213447, NM(1800), SITE(135058), t213448, uint32_t(4)); }); });
(void)({ const Value t213449 = P14_88615; ({ const Value t213450[] = {TX(12414), Value(0.35), TX(2498), Value(0.5)}; invoke(t213449, NM(1799), SITE(135059), t213450, uint32_t(4)); }); });
(void)({ const Value t213451 = P14_88615; ({ const Value t213452[] = {TX(12415), Value(0.55), TX(2498), Value(0.75)}; invoke(t213451, NM(183), SITE(135060), t213452, uint32_t(4)); }); });
(void)({ const Value t213453 = P14_88615; ({ const Value t213454[] = {TX(12416), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t213453, NM(236), SITE(135061), t213454, uint32_t(4)); }); });
(void)({ const Value t213455 = P14_88615; ({ const Value t213456[] = {TX(12417), TX(1424)}; invoke(t213455, NM(96), SITE(135062), t213456, uint32_t(2)); }); });
(void)({ const Value t213457 = P14_88615; ({ const Value t213458[] = {TX(12418), Value(0.5), TX(1416), Value(0.9)}; invoke(t213457, NM(1799), SITE(135063), t213458, uint32_t(4)); }); });
for (Walk t213459(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t213459.next();) { Value y_88627 = t213459.now();
(void)({ const Value t213460 = P14_88615; ({ const Value t213461[] = {glue({TX(12419), y_88627, TX(12420), add(y_88627, Value(0.3)), TX(12420), add(y_88627, Value(2.2)), TX(12421), add(y_88627, Value(1.8)), TX(2496)}), TX(1424), Value(0.85)}; invoke(t213460, NM(96), SITE(135064), t213461, uint32_t(3)); }); });
}
(void)({ const Value t213462 = P14_88615; ({ const Value t213463[] = {({ const Value t213464[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box7_3833, undefined, t213464, uint32_t(5)); }), TX(1424)}; invoke(t213462, NM(181), SITE(135065), t213463, uint32_t(2)); }); });
(void)({ const Value t213465 = P14_88615; ({ const Value t213466[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t213465, NM(570), SITE(135066), t213466, uint32_t(4)); }); });
(void)({ const Value t213467 = P14_88615; ({ const Value t213468[] = {({ const Value t213469[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_3832, undefined, t213469, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t213467, NM(96), SITE(135067), t213468, uint32_t(2)); }); });
return undefined;
}
// bonnet 128371
Value w15092(const Call& c) { (void)c;     Value P14_88818 = c[0]; 
Value N8_88819 = TX(12630); Value T4_88820 = ({ const Value t214606 = N8_88819; ({ const Value t214607[] = {Value(0.0), Value((-2.0))}; invoke(t214606, NM(211), SITE(135514), t214607, uint32_t(2)); }); });
(void)({ const Value t214608 = P14_88818; ({ const Value t214609[] = {N8_88819, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t214608, NM(236), SITE(135515), t214609, uint32_t(4)); }); });
(void)({ const Value t214610 = P14_88818; ({ const Value t214611[] = {T4_88820, Value(0.4), TX(2498), Value(0.6)}; invoke(t214610, NM(183), SITE(135516), t214611, uint32_t(4)); }); });
for (Walk t214612(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t214612.next();) { const Value t214613 = listOf(t214612.now()); Value a2_88821 = element(t214613, 0.0); Value b_88822 = element(t214613, 1.0);
{
Value V3_88823 = glue({TX(1643), Value((num(a2_88821) - (7.0 * num(b_88822)))), TX(12631), add(a2_88821, Value((7.0 * num(b_88822)))), TX(12632), add(a2_88821, Value((9.0 * num(b_88822)))), TX(12633), Value((num(a2_88821) - (6.0 * num(b_88822)))), TX(12634)});
(void)({ const Value t214614 = P14_88818; ({ const Value t214615[] = {V3_88823, TX(1424), Value(0.9)}; invoke(t214614, NM(181), SITE(135517), t214615, uint32_t(3)); }); });
}
}
(void)({ const Value t214616 = P14_88818; ({ const Value t214617[] = {TX(12635), Value(1.0), TX(1424), Value(0.95)}; invoke(t214616, NM(183), SITE(135518), t214617, uint32_t(4)); }); });
return undefined;
}
// pale 130415
Value w15172(const Call& c) { (void)c;     Value P14_89321 = c[0]; 
return Value(less(({ Value t218551 = ({ Value t218550 = element(get(get(P14_89321, NM(135), SITE(136883)), NM(6), SITE(136884)), 0.0); add(t218550, element(get(get(P14_89321, NM(135), SITE(136885)), NM(6), SITE(136886)), 1.0)); }); add(t218551, element(get(get(P14_89321, NM(135), SITE(136887)), NM(6), SITE(136888)), 2.0)); }), Value(540.0), 1));
}
// raise 130417
Value w15174(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89326 = c[0]; Value d_89327 = c[1]; Value y02_89328 = c[2]; Value y12_89329 = c[3]; Value t218563 = c[4]; if (t218563.undef()) t218563 = Value(0.1); Value a2_89330 = t218563; 
if (truthy(get(get(P14_89326, NM(112), SITE(136894)), NM(381), SITE(136895)))) {
{
if (equal(({ Value t218565; t218565 = ({ const Value t218566 = G.lane2_3963; if (t218566.none()) goto L218564; get(t218566, NM(217), SITE(136896)); }); L218564: t218565; }), d_89327)) {
(void)({ const Value t218567[] = {P14_89326, get(G.lane2_3963, NM(222), SITE(136897)), get(G.lane2_3963, NM(223), SITE(136898)), get(G.lane2_3963, NM(224), SITE(136899)), get(G.lane2_3963, NM(225), SITE(136900)), Value((0.4 + (num(a2_89330) * 14.0))), Value(17.0), made(SHAPE(2078), {get(G.lane2_3963, NM(1793), SITE(136901))})}; call(G.swell_3950, undefined, t218567, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t218568 = P14_89326; ({ const Value t218569[] = {d_89327, y02_89328, y12_89329, (truthy(({ const Value t218570[] = {P14_89326}; call(G.pale_3954, undefined, t218570, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1575), Value((num(a2_89330) * 2.4))}), listed({Value(1.0), TX(1575), a2_89330})}) : listed({listed({Value(0.0), TX(1575), a2_89330}), listed({Value(1.0), TX(1575), Value((num(a2_89330) * 0.5))})}))}; invoke(t218568, NM(236), SITE(136902), t218569, uint32_t(4)); }); });
return undefined;
}
// draw 130540
Value w15194(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89442 = c[0]; Value L3_89443 = c[1]; Value X_89444 = c[2]; 
const Value t218799 = listOf(({ const Value t218798[] = {P14_89442, L3_89443, X_89444, made(SHAPE(2082), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap2_3953, undefined, t218798, uint32_t(4)); })); Value x_89445 = element(t218799, 0.0); Value y_89446 = element(t218799, 1.0);
(void)({ const Value t218800[] = {P14_89442, ({ const Value t218801[] = {Value((num(x_89445) * 0.62)), Value(0.0), Value((num(x_89445) * 0.34)), Value((num(y_89446) - 6.0)), Value(8.0)}; call(G.between4_3964, undefined, t218801, uint32_t(5)); }), Value(0.0), y_89446, Value(0.08)}; call(G.raise_3956, undefined, t218800, uint32_t(5)); });
(void)({ const Value t218802[] = {P14_89442, ({ const Value t218803[] = {Value((num(x_89445) * 0.62)), Value(0.0), Value((num(x_89445) * 0.34)), Value((num(y_89446) - 6.0)), Value(8.0)}; call(G.two5_3962, undefined, t218803, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_3955, undefined, t218802, uint32_t(4)); });
(void)({ const Value t218804[] = {P14_89442, Value((num(x_89445) * 0.4)), Value(12.0)}; call(G.jets_3961, undefined, t218804, uint32_t(3)); });
return undefined;
}
// function 130776
Value w15225(const Call& c) { Globals& G = *now_; (void)c;   const Value X_89603 = c.fn->held_()[0]; const Value L3_89602 = c.fn->held_()[1];  const Value t219213 = listOf(c[0]); Value x_89608 = element(t219213, 0.0); Value d_89609 = element(t219213, 1.0); 
return glue({({ const Value t219214[] = {Value(Jmin(num(x_89608), (num(({ const Value t219215[] = {Value((num(L3_89602) - num(d_89609)))}; call(X_89603, undefined, t219215, uint32_t(1)); })) * 0.97)))}; call(G.N5_3949, undefined, t219214, uint32_t(1)); }), TX(1), ({ const Value t219216[] = {Value((num(L3_89602) - num(d_89609)))}; call(G.N5_3949, undefined, t219216, uint32_t(1)); })});
}
// draw 130881
Value w15240(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89687 = c[0]; Value L3_89688 = c[1]; Value X_89689 = c[2]; 
(void)({ const Value t219384[] = {P14_89687, L3_89688, X_89689, made(SHAPE(2097), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain9_3965, undefined, t219384, uint32_t(4)); });
return undefined;
}
// function 131699
Value w15359(const Call& c) { (void)c;   const Value o_90110 = c.fn->held_()[0];  Value p_90112 = c[0]; 
Value m3_90113 = ({ const Value t220366 = o_90110; ({ const Value t220367[] = {get(p_90112, NM(1730), SITE(137864))}; invoke(t220366, NM(176), SITE(137865), t220367, uint32_t(1)); }); }); Value t_90114 = ({ const Value t220368 = o_90110; ({ const Value t220369[] = {get(p_90112, NM(1319), SITE(137866))}; invoke(t220368, NM(176), SITE(137867), t220369, uint32_t(1)); }); });
(void)({ const Value t220370 = o_90110; ({ const Value t220371[] = {get(p_90112, NM(1730), SITE(137868))}; invoke(t220370, NM(496), SITE(137869), t220371, uint32_t(1)); }); });
(void)({ const Value t220372 = o_90110; ({ const Value t220373[] = {get(p_90112, NM(1319), SITE(137870))}; invoke(t220372, NM(496), SITE(137871), t220373, uint32_t(1)); }); });
return ({ Obj* t220374 = object(3); copyInto(t220374, p_90112); t220374->put(NM(1730), m3_90113); t220374->put(NM(1319), t_90114); Value{t220374}; });
}
// add10 131892
Value w15385(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_90171 = c.fn->held_()[0]; const Value T4_90174 = c.fn->held_()[1]; const Value w_90176 = c.fn->held_()[2]; const Value eye4_90175 = c.fn->held_()[3]; const Value A3_90169 = c.fn->held_()[4]; const Value l_90177 = c.fn->held_()[5];  Value id_90183 = c[0]; Value X_90184 = c[1]; Value z_90185 = c[2]; Value wide4_90186 = c[3]; Value up6_90187 = c[4]; Value down5_90188 = c[5]; Value paint4_90189 = c[6]; Value still12_90190 = c[7]; 
double d2_90191 = (num(X_90184) - num(s2_90171));
if (((d2_90191 < (-5.0)) || (d2_90191 > G.FAR10_4016))) {
return undefined;
}
Value q2_90192 = ({ const Value t220549 = get(self, NM(551), SITE(138018)); ({ const Value t220550[] = {id_90183}; invoke(t220549, NM(176), SITE(138019), t220550, uint32_t(1)); }); });
if (!truthy(q2_90192)) {
(void)({ const Value t220551 = get(self, NM(551), SITE(138020)); ({ const Value t220552[] = {id_90183, (q2_90192 = made(SHAPE(2128), {Value(1000000000.0), null, z_90185}))}; invoke(t220551, NM(179), SITE(138021), t220552, uint32_t(2)); }); });
}
(void)({ Value t220554 = q2_90192; ({ const Value t220553 = get(self, NM(115), SITE(138022)); set(t220554, NM(937), t220553, SITE(138023)); t220553; }); });
(void)({ const Value t220555 = X_90184; set(q2_90192, NM(83), t220555, SITE(138024)); t220555; });
if ((std::fabs((num(z_90185) - num(get(q2_90192, NM(108), SITE(138025))))) > 0.004)) {
{
(void)({ Value t220557 = q2_90192; ({ const double t220556 = (less(z_90185, get(q2_90192, NM(108), SITE(138026)), 1) ? (-1.0) : 1.0); set(t220557, NM(504), Value(t220556), SITE(138027)); t220556; }); });
(void)({ const Value t220558 = z_90185; set(q2_90192, NM(108), t220558, SITE(138028)); t220558; });
}
}
Value p_90193 = ({ const Value t220559 = T4_90174; ({ const Value t220560[] = {X_90184, Value(object())}; invoke(t220559, NM(53), SITE(138029), t220560, uint32_t(2)); }); }); double o_90194 = (30.0 - num(z_90185));
(void)({ Value t220563 = q2_90192; ({ const Value t220562 = ({ Value t220561 = get(p_90193, NM(7), SITE(138030)); add(t220561, Value((std::cos(num(get(p_90193, NM(95), SITE(138031)))) * o_90194))); }); set(t220563, NM(7), t220562, SITE(138032)); t220562; }); });
(void)({ Value t220567 = q2_90192; ({ const Value t220566 = ({ const Value t220564 = w_90176; ({ const Value t220565[] = {X_90184}; invoke(t220564, NM(40), SITE(138033), t220565, uint32_t(1)); }); }); set(t220567, NM(8), t220566, SITE(138034)); t220566; }); });
(void)({ Value t220570 = q2_90192; ({ const Value t220569 = ({ Value t220568 = get(p_90193, NM(108), SITE(138035)); add(t220568, Value((std::sin(num(get(p_90193, NM(95), SITE(138036)))) * o_90194))); }); set(t220570, NM(4), t220569, SITE(138037)); t220569; }); });
(void)({ Value t220575 = q2_90192; ({ const double t220574 = Jmax(3.0, ({ double t220573 = ({ Value t220571 = get(q2_90192, NM(7), SITE(138038)); (num(t220571) - num(element(eye4_90175, 0.0))); }); Jhypot(t220573, ({ Value t220572 = get(q2_90192, NM(4), SITE(138039)); (num(t220572) - num(element(eye4_90175, 2.0))); })); })); set(t220575, NM(337), Value(t220574), SITE(138040)); t220574; }); });
(void)({ const Value t220576 = global(NM(50), SITE(138041)); ({ const Value t220577[] = {q2_90192, made(SHAPE(2129), {wide4_90186, up6_90187, down5_90188, paint4_90189, still12_90190})}; invoke(t220576, NM(427), SITE(138042), t220577, uint32_t(2)); }); });
({ const Value t220578 = q2_90192; const Value t220580 = get(t220578, NM(1134), SITE(138043)); const double t220581 = (num(t220580) + 1.0); set(t220578, NM(1134), Value(t220581), SITE(138044)); t220581; });
(void)({ Value t220584 = q2_90192; ({ const double t220583 = ({ double t220582 = (Jmax(num(up6_90187), num(wide4_90186)) / num(get(q2_90192, NM(337), SITE(138045)))); (t220582 * num(get(get(A3_90169, NM(628), SITE(138046)), NM(40), SITE(138047)))); }); set(t220584, NM(1813), Value(t220583), SITE(138048)); t220583; }); });
(void)({ const Value t220585 = l_90177; ({ const Value t220586[] = {q2_90192}; invoke(t220585, NM(2), SITE(138049), t220586, uint32_t(1)); }); });
return q2_90192;
}
// quad2 132343
Value f15439(Value a2_90534, Value b_90535, Value c2_90536, Value d_90537, Value col_90538, double k_90539, Box* n3_90532, Value v_90531) { 
if (({ Value t221233 = add(n3_90532->v, Value(54.0)); less(t221233, lengthOf(v_90531, SITE(138557)), 1); })) {
return undefined;
}
for (Walk t221234(listed({a2_90534, b_90535, c2_90536, a2_90534, c2_90536, d_90537})); t221234.next();) { Value p_90540 = t221234.now();
{
(void)({ double t221237 = ({ const double t221235 = num(n3_90532->v); n3_90532->v = Value((t221235 + 1.0)); t221235; }); ({ const Value t221236 = element(p_90540, 0.0); put(v_90531, Value(t221237), t221236); t221236; }); });
(void)({ double t221240 = ({ const double t221238 = num(n3_90532->v); n3_90532->v = Value((t221238 + 1.0)); t221238; }); ({ const Value t221239 = element(p_90540, 1.0); put(v_90531, Value(t221240), t221239); t221239; }); });
(void)({ double t221243 = ({ const double t221241 = num(n3_90532->v); n3_90532->v = Value((t221241 + 1.0)); t221241; }); ({ const Value t221242 = element(p_90540, 2.0); put(v_90531, Value(t221243), t221242); t221242; }); });
(void)({ const double t221245 = 0.0; put(v_90531, Value(({ const double t221244 = num(n3_90532->v); n3_90532->v = Value((t221244 + 1.0)); t221244; })), Value(t221245)); t221245; });
(void)({ const double t221247 = 0.0; put(v_90531, Value(({ const double t221246 = num(n3_90532->v); n3_90532->v = Value((t221246 + 1.0)); t221246; })), Value(t221247)); t221247; });
(void)({ double t221250 = ({ const double t221248 = num(n3_90532->v); n3_90532->v = Value((t221248 + 1.0)); t221248; }); ({ const double t221249 = (num(element(col_90538, 0.0)) / 255.0); put(v_90531, Value(t221250), Value(t221249)); t221249; }); });
(void)({ double t221253 = ({ const double t221251 = num(n3_90532->v); n3_90532->v = Value((t221251 + 1.0)); t221251; }); ({ const double t221252 = (num(element(col_90538, 1.0)) / 255.0); put(v_90531, Value(t221253), Value(t221252)); t221252; }); });
(void)({ double t221256 = ({ const double t221254 = num(n3_90532->v); n3_90532->v = Value((t221254 + 1.0)); t221254; }); ({ const double t221255 = (num(element(col_90538, 2.0)) / 255.0); put(v_90531, Value(t221256), Value(t221255)); t221255; }); });
(void)({ const double t221258 = k_90539; put(v_90531, Value(({ const double t221257 = num(n3_90532->v); n3_90532->v = Value((t221257 + 1.0)); t221257; })), Value(t221258)); t221258; });
}
}
return undefined;
}
// sure 134103
Value w15577(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_91324 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_91446 = c[0]; Value f3_91447 = c[1]; 
{ try {
return call(f3_91447, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t223511) { (void)t223511; Value e_91448 = t223511.v;
Value T4_91449 = ({ const Value t223513 = _Ahead_91324->v; Value t223512 = get(t223513, NM(2337), SITE(140496)); if (!truthy(t223512)) { t223512 = construct(global(NM(396), SITE(140498)), nullptr, uint32_t(0)); set(t223513, NM(2337), t223512, SITE(140497)); } t223512; }); Value k_91450 = ({ Value t223514 = add(name_91446, TX(2758)); add(t223514, get(e_91448, NM(2593), SITE(140499))); }); Value n3_91451 = ({ const Value t223517 = ({ const Value t223515 = T4_91449; ({ const Value t223516[] = {k_91450}; invoke(t223515, NM(176), SITE(140500), t223516, uint32_t(1)); }); }); truthy(t223517) ? t223517 : Value(0.0); });
(void)({ const Value t223518 = T4_91449; ({ const Value t223519[] = {k_91450, add(n3_91451, Value(1.0))}; invoke(t223518, NM(179), SITE(140501), t223519, uint32_t(2)); }); });
if (!truthy(n3_91451)) {
(void)({ const Value t223520 = global(NM(2276), SITE(140502)); ({ const Value t223521[] = {TX(4852), k_91450, ({ const Value t223527 = ({ const Value t223525 = ({ const Value t223523 = ({ const Value t223522 = get(e_91448, NM(1489), SITE(140503)); truthy(t223522) ? t223522 : TX(2); }); ({ const Value t223524[] = {TX(1864)}; invoke(t223523, NM(20), SITE(140504), t223524, uint32_t(1)); }); }); ({ const Value t223526[] = {Value(1.0), Value(4.0)}; invoke(t223525, NM(211), SITE(140505), t223526, uint32_t(2)); }); }); ({ const Value t223528[] = {TX(197)}; invoke(t223527, NM(17), SITE(140506), t223528, uint32_t(1)); }); })}; invoke(t223520, NM(36), SITE(140507), t223521, uint32_t(3)); }); });
}
return null;
} }
}
// w 134462
double f15612(double i_91617, Value L3_91605) { 
return Jmin(1.0, num(({ const Value t224330 = L3_91605; ({ const Value t224331[] = {Value(((i_91617 + 0.5) / 6.0)), Value(0.55)}; invoke(t224330, NM(269), SITE(141292), t224331, uint32_t(2)); }); })));
}
// shade 134785
Value w15643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_91866 = c[0]; Value turn5_91867 = c[1]; Value sh3_91868 = c[2]; Value k_91869 = c[3]; 
Value gl_91870 = get(self, NM(312), SITE(141812)); Value g_91871 = get(gl_91870, NM(236), SITE(141813)); Value l_91872 = get(self, NM(3312), SITE(141814)); double X_91873 = (num(get(sh3_91868, NM(4), SITE(141815))) * 0.66); double Z6_91874 = (num(get(sh3_91868, NM(58), SITE(141816))) * 0.56); Value C5_91875 = listed({Value(0.02), Value(0.022), Value(0.025), k_91869});
double j_91876 = 0.0;
for (Walk t224901(G.CORN2_4118); t224901.next();) { const Value t224902 = listOf(t224901.now()); Value u_91877 = element(t224902, 0.0); Value v_91878 = element(t224902, 1.0);
for (Walk t224903(listed({Value(0.0)})); t224903.next();) { Value q2_91879 = t224903.now();
{
double x_91880 = (num(u_91877) * X_91873); double z_91881 = (num(v_91878) * Z6_91874);
(void)({ q2_91879; undefined; });
(void)({ double t224908 = ({ const double t224906 = j_91876; j_91876 = (t224906 + 1.0); t224906; }); ({ const Value t224907 = ({ Value t224905 = ({ Value t224904 = element(at14_91866, 0.0); add(t224904, Value((num(element(turn5_91867, 0.0)) * x_91880))); }); add(t224905, Value((num(element(turn5_91867, 8.0)) * z_91881))); }); put(l_91872, Value(t224908), t224907); t224907; }); });
(void)({ double t224913 = ({ const double t224911 = j_91876; j_91876 = (t224911 + 1.0); t224911; }); ({ const Value t224912 = ({ Value t224910 = ({ Value t224909 = add(element(at14_91866, 1.0), Value(0.03)); add(t224909, Value((num(element(turn5_91867, 1.0)) * x_91880))); }); add(t224910, Value((num(element(turn5_91867, 9.0)) * z_91881))); }); put(l_91872, Value(t224913), t224912); t224912; }); });
(void)({ double t224918 = ({ const double t224916 = j_91876; j_91876 = (t224916 + 1.0); t224916; }); ({ const Value t224917 = ({ Value t224915 = ({ Value t224914 = element(at14_91866, 2.0); add(t224914, Value((num(element(turn5_91867, 2.0)) * x_91880))); }); add(t224915, Value((num(element(turn5_91867, 10.0)) * z_91881))); }); put(l_91872, Value(t224918), t224917); t224917; }); });
(void)({ const Value t224920 = u_91877; put(l_91872, Value(({ const double t224919 = j_91876; j_91876 = (t224919 + 1.0); t224919; })), t224920); t224920; });
(void)({ const Value t224922 = v_91878; put(l_91872, Value(({ const double t224921 = j_91876; j_91876 = (t224921 + 1.0); t224921; })), t224922); t224922; });
for (Walk t224923(C5_91875); t224923.next();) { Value c2_91882 = t224923.now();
(void)({ const Value t224925 = c2_91882; put(l_91872, Value(({ const double t224924 = j_91876; j_91876 = (t224924 + 1.0); t224924; })), t224925); t224925; });
}
}
}
}
(void)({ const Value t224926 = g_91871; ({ const Value t224927[] = {Value(false)}; invoke(t224926, NM(1672), SITE(141817), t224927, uint32_t(1)); }); });
(void)({ const Value t224928 = gl_91870; ({ const Value t224929[] = {TX(2379)}; invoke(t224928, NM(596), SITE(141818), t224929, uint32_t(1)); }); });
(void)({ const Value t224930 = g_91871; ({ const Value t224931[] = {element(get(get(get(get(gl_91870, NM(221), SITE(141819)), NM(855), SITE(141820)), NM(851), SITE(141821)), NM(53), SITE(141822)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t224930, NM(1673), SITE(141823), t224931, uint32_t(4)); }); });
(void)({ const Value t224932 = gl_91870; ({ const Value t224933[] = {TX(2379), l_91872, Value(j_91876)}; invoke(t224932, NM(787), SITE(141824), t224933, uint32_t(3)); }); });
(void)({ const Value t224934 = gl_91870; ({ const Value t224935[] = {TX(2379), l_91872, Value(j_91876)}; invoke(t224934, NM(787), SITE(141825), t224935, uint32_t(3)); }); });
(void)({ const Value t224936 = g_91871; ({ const Value t224937[] = {Value(true)}; invoke(t224936, NM(1672), SITE(141826), t224937, uint32_t(1)); }); });
return undefined;
}
// d 134893
Value w15658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91950 = c[0]; Value t225064 = c[1]; if (t225064.undef()) t225064 = Value(true); Value shut3_91951 = t225064; Value t225065 = c[2]; if (t225065.undef()) t225065 = Value(0.0); Value o_91952 = t225065; 
return ({ const Value t225066 = self; ({ const Value t225067[] = {({ const Value t225069 = (equal(Value(kindOf(t_91950)), TX(100)) ? ({ const Value t225068[] = {t_91950}; call(G.list3_4123, undefined, t225068, uint32_t(1)); }) : t_91950); ({ const Value t225070[] = {Value(function(w15659, "", 1, {o_91952, self}, 2))}; invoke(t225069, NM(16), SITE(141910), t225070, uint32_t(1)); }); }), shut3_91951}; invoke(t225066, NM(221), SITE(141911), t225067, uint32_t(2)); }); });
}
// strip 134915
Value w15666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_91980 = c[0]; Value h1_91981 = c[1]; Value t225115 = c[2]; if (t225115.undef()) t225115 = Value((-14.0)); Value from3_91982 = t225115; Value t225116 = c[3]; if (t225116.undef()) t225116 = Value(60.0); Value to_91983 = t225116; 
Value a2_91984 = (truthy(({ const Value t225117 = global(NM(154), SITE(141932)); ({ const Value t225118[] = {h0_91980}; invoke(t225117, NM(1464), SITE(141933), t225118, uint32_t(1)); }); })) ? h0_91980 : listed({h0_91980, h0_91980})); Value b_91985 = (truthy(({ const Value t225119 = global(NM(154), SITE(141934)); ({ const Value t225120[] = {h1_91981}; invoke(t225119, NM(1464), SITE(141935), t225120, uint32_t(1)); }); })) ? h1_91981 : listed({h1_91981, h1_91981})); double n3_91986 = 6.0; Value q2_91987 = Value(array()); double m3_91988 = Jmin(num(to_91983), num(add(get(self, NM(337), SITE(141936)), Value(4.0))));
{ double i_91989 = 0.0;
for (; (i_91989 <= n3_91986); (i_91989 = (i_91989 + 1.0))) {
{
double t_91990 = (i_91989 / n3_91986);
(void)({ const Value t225122 = q2_91987; ({ const Value t225123[] = {listed({({ const Value t225124[] = {from3_91982, Value(m3_91988), Value(t_91990)}; call(G.mix11_4122, undefined, t225124, uint32_t(3)); }), ({ const Value t225125[] = {element(a2_91984, 0.0), element(a2_91984, 1.0), Value(t_91990)}; call(G.mix11_4122, undefined, t225125, uint32_t(3)); }), Value(((i_91989 == 0.0) || (i_91989 == n3_91986)))})}; invoke(t225122, NM(2), SITE(141937), t225123, uint32_t(1)); }); });
}
} }
{ double i_91991 = n3_91986;
for (; (i_91991 >= 0.0); (i_91991 = (i_91991 - 1.0))) {
{
double t_91992 = (i_91991 / n3_91986);
(void)({ const Value t225127 = q2_91987; ({ const Value t225128[] = {listed({({ const Value t225129[] = {from3_91982, Value(m3_91988), Value(t_91992)}; call(G.mix11_4122, undefined, t225129, uint32_t(3)); }), ({ const Value t225130[] = {element(b_91985, 0.0), element(b_91985, 1.0), Value(t_91992)}; call(G.mix11_4122, undefined, t225130, uint32_t(3)); }), Value(((i_91991 == 0.0) || (i_91991 == n3_91986)))})}; invoke(t225127, NM(2), SITE(141938), t225128, uint32_t(1)); }); });
}
} }
return q2_91987;
}
// pillar 134975
Value w15680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_92056 = get(self, NM(551), SITE(141996)); Value P14_92057 = get(self, NM(630), SITE(141997)); const Value t225238 = listOf(get(q2_92056, NM(188), SITE(141998))); Value uf_92058 = element(t225238, 0.0); Value vf_92059 = element(t225238, 1.0); const Value t225240 = listOf(({ const Value t225239 = get(q2_92056, NM(299), SITE(141999)); truthy(t225239) ? t225239 : listed({Value(9.0), Value(12.0)}); })); Value wf_92060 = element(t225240, 0.0); Value col_92061 = ({ const Value t225241 = get(q2_92056, NM(3371), SITE(142000)); truthy(t225241) ? t225241 : TX(1424); }); double H6_92062 = (num(element(get(q2_92056, NM(13), SITE(142001)), 1.0)) - num(vf_92059)); Value fr_92063 = get(q2_92056, NM(268), SITE(142002)); Value base10_92064 = Value(function(w15681, "base10", 1, {uf_92058, self}, 2)); double grow3_92065 = (equal(get(q2_92056, NM(845), SITE(142003)), Value(0.0)) ? 0.0 : 1.7);
Value side7_92066 = Value(function(w15682, "side7", 1, {Value(H6_92062), base10_92064, vf_92059, self}, 2));
Value sh3_92067 = Value(function(w15684, "sh3", 2, {self}, 2)); Value ln_92068 = Value(function(w15687, "ln", 1, {self}, 2));
if (truthy(fr_92063)) {
{
(void)({ const Value t225242 = P14_92057; ({ const Value t225243[] = {({ const Value t225244[] = {({ const Value t225245[] = {Value(1.0), Value((-0.6))}; call(side7_92066, undefined, t225245, uint32_t(2)); }), ({ const Value t225246[] = {Value(1.0), element(fr_92063, 0.0)}; call(side7_92066, undefined, t225246, uint32_t(2)); })}; call(sh3_92067, undefined, t225244, uint32_t(2)); }), element(fr_92063, 1.0)}; invoke(t225242, NM(181), SITE(142004), t225243, uint32_t(2)); }); });
(void)({ const Value t225247 = P14_92057; ({ const Value t225248[] = {({ const Value t225249[] = {({ const Value t225250[] = {Value(1.0), element(fr_92063, 0.0)}; call(side7_92066, undefined, t225250, uint32_t(2)); })}; call(ln_92068, undefined, t225249, uint32_t(1)); }), Value(0.7), TX(1424), Value(0.95)}; invoke(t225247, NM(183), SITE(142005), t225248, uint32_t(4)); }); });
}
}
Value body3_92069 = ({ const Value t225251[] = {({ const Value t225252[] = {Value(0.0), Value(0.0), Value(grow3_92065)}; call(side7_92066, undefined, t225252, uint32_t(3)); }), ({ const Value t225253[] = {Value(1.0)}; call(side7_92066, undefined, t225253, uint32_t(1)); })}; call(sh3_92067, undefined, t225251, uint32_t(2)); });
(void)({ const Value t225254 = P14_92057; ({ const Value t225255[] = {body3_92069, col_92061}; invoke(t225254, NM(181), SITE(142006), t225255, uint32_t(2)); }); });
(void)({ const Value t225256 = P14_92057; ({ const Value t225257[] = {({ const Value t225258[] = {({ const Value t225259[] = {Value(0.5)}; call(side7_92066, undefined, t225259, uint32_t(1)); }), ({ const Value t225260[] = {Value(1.0)}; call(side7_92066, undefined, t225260, uint32_t(1)); })}; call(sh3_92067, undefined, t225258, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t225256, NM(181), SITE(142007), t225257, uint32_t(3)); }); });
Value c2_92070 = get(P14_92057, NM(128), SITE(142008));
(void)({ const Value t225261 = c2_92070; invoke(t225261, NM(31), SITE(142009), nullptr, uint32_t(0)); });
(void)({ const Value t225262 = c2_92070; ({ const Value t225263[] = {({ const Value t225264[] = {body3_92069}; construct(global(NM(369), SITE(142010)), t225264, uint32_t(1)); })}; invoke(t225262, NM(290), SITE(142011), t225263, uint32_t(1)); }); });
if (!equal(get(q2_92056, NM(845), SITE(142012)), Value(0.0))) {
{
Value n3_92088 = add(vf_92059, Value(3.6)); double m3_92089 = (num(vf_92059) - 3.0);
(void)({ const Value t225265 = P14_92057; ({ const Value t225266[] = {body3_92069, Value(m3_92089), add(n3_92088, Value(4.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t225265, NM(236), SITE(142013), t225266, uint32_t(4)); }); });
(void)({ const Value t225267 = P14_92057; ({ const Value t225268[] = {glue({TX(1643), Value(({ double t225269 = (num(uf_92058) - 6.0); (t225269 * num(get(self, NM(77), SITE(142014)))); })), TX(1), n3_92088, TX(2495), Value(({ Value t225270 = add(add(uf_92058, wf_92060), Value(6.0)); (num(t225270) * num(get(self, NM(77), SITE(142015)))); })), TX(1), Value((num(n3_92088) - 0.5))}), Value(0.35), TX(1424), Value(0.7)}; invoke(t225267, NM(183), SITE(142016), t225268, uint32_t(4)); }); });
}
}
(void)({ const Value t225271 = P14_92057; ({ const Value t225272[] = {({ const Value t225273[] = {({ const Value t225274[] = {Value(1.0)}; call(side7_92066, undefined, t225274, uint32_t(1)); })}; call(ln_92068, undefined, t225273, uint32_t(1)); }), Value((truthy(fr_92063) ? 1.0 : 1.8)), TX(1424), Value(0.95)}; invoke(t225271, NM(183), SITE(142017), t225272, uint32_t(4)); }); });
if (!truthy(fr_92063)) {
(void)({ const Value t225275 = P14_92057; ({ const Value t225276[] = {({ const Value t225277[] = {({ const Value t225278[] = {Value(1.0), Value((-1.3))}; call(side7_92066, undefined, t225278, uint32_t(2)); })}; call(ln_92068, undefined, t225277, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t225275, NM(183), SITE(142018), t225276, uint32_t(4)); }); });
}
(void)({ const Value t225279 = c2_92070; invoke(t225279, NM(38), SITE(142019), nullptr, uint32_t(0)); });
(void)({ const Value t225280 = P14_92057; ({ const Value t225281[] = {({ const Value t225282[] = {({ const Value t225283[] = {Value(0.0), Value(0.0), Value(grow3_92065)}; call(side7_92066, undefined, t225283, uint32_t(3)); })}; call(ln_92068, undefined, t225282, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.85)}; invoke(t225280, NM(183), SITE(142020), t225281, uint32_t(4)); }); });
(void)({ const Value t225284 = P14_92057; ({ const Value t225285[] = {({ const Value t225286[] = {listed({element(({ const Value t225287[] = {Value(0.0), Value(0.0), Value(grow3_92065)}; call(side7_92066, undefined, t225287, uint32_t(3)); }), 0.0), element(({ const Value t225288[] = {Value(1.0)}; call(side7_92066, undefined, t225288, uint32_t(1)); }), 0.0)})}; call(ln_92068, undefined, t225286, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.85)}; invoke(t225284, NM(183), SITE(142021), t225285, uint32_t(4)); }); });
return undefined;
}
// door 135287
Value w15709(const Call& c) { (void)c;     Value D9_92195 = c[0]; 
(void)({ const Value t225696 = D9_92195; ({ const Value t225697[] = {TX(13484), Value(0.5), TX(1424), Value(0.7)}; invoke(t225696, NM(183), SITE(142252), t225697, uint32_t(4)); }); });
(void)({ const Value t225698 = D9_92195; ({ const Value t225699[] = {TX(13485), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t225698, NM(181), SITE(142253), t225699, uint32_t(2)); }); });
(void)({ const Value t225700 = D9_92195; ({ const Value t225701[] = {TX(13485), listed({listed({Value(0.0), TX(1575), Value(0.08)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.35)})})}; invoke(t225700, NM(236), SITE(142254), t225701, uint32_t(2)); }); });
(void)({ const Value t225702 = D9_92195; ({ const Value t225703[] = {TX(13485), Value(0.4), TX(1424), Value(0.7)}; invoke(t225702, NM(47), SITE(142255), t225703, uint32_t(4)); }); });
(void)({ const Value t225704 = D9_92195; ({ const Value t225705[] = {({ const Value t225706 = D9_92195; ({ const Value t225707[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t225706, NM(82), SITE(142256), t225707, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t225704, NM(181), SITE(142257), t225705, uint32_t(2)); }); });
(void)({ const Value t225708 = D9_92195; ({ const Value t225709[] = {({ const Value t225710 = D9_92195; ({ const Value t225711[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t225710, NM(82), SITE(142258), t225711, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t225708, NM(181), SITE(142259), t225709, uint32_t(4)); }); });
(void)({ const Value t225712 = D9_92195; ({ const Value t225713[] = {TX(13486), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t225712, NM(181), SITE(142260), t225713, uint32_t(4)); }); });
(void)({ const Value t225714 = D9_92195; ({ const Value t225715[] = {TX(13487), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t225714, NM(183), SITE(142261), t225715, uint32_t(5)); }); });
(void)({ const Value t225716 = D9_92195; ({ const Value t225717[] = {({ const Value t225718 = D9_92195; ({ const Value t225719[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t225718, NM(15), SITE(142262), t225719, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225716, NM(181), SITE(142263), t225717, uint32_t(2)); }); });
(void)({ const Value t225720 = D9_92195; ({ const Value t225721[] = {({ const Value t225722 = D9_92195; ({ const Value t225723[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t225722, NM(15), SITE(142264), t225723, uint32_t(3)); }); }), Value(0.4), TX(2525), Value(0.35)}; invoke(t225720, NM(47), SITE(142265), t225721, uint32_t(4)); }); });
(void)({ const Value t225724 = D9_92195; ({ const Value t225725[] = {TX(13488), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225724, NM(181), SITE(142266), t225725, uint32_t(2)); }); });
(void)({ const Value t225726 = D9_92195; ({ const Value t225727[] = {TX(13488), Value(0.35), TX(1424), Value(0.7)}; invoke(t225726, NM(47), SITE(142267), t225727, uint32_t(4)); }); });
return undefined;
}
// lights 136652
Value w15804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92488 = c[0]; Value L3_92489 = c[1]; Value a2_92490 = restArgs(c, 2); 
(void)({ const Value t227346 = a2_92490; set(self, NM(573), t227346, SITE(143064)); t227346; });
return undefined;
}
// constructor 136693
Value w15811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227373 = call(G.sheet6_4149, undefined, nullptr, uint32_t(0)); set(self, NM(533), t227373, SITE(143084)); t227373; });
(void)({ const Value t227374 = call(G.sheet6_4149, undefined, nullptr, uint32_t(0)); set(self, NM(206), t227374, SITE(143085)); t227374; });
(void)({ const Value t227375 = call(G.sheet6_4149, undefined, nullptr, uint32_t(0)); set(self, NM(3383), t227375, SITE(143086)); t227375; });
(void)({ const Value t227376 = call(G.sheet6_4149, undefined, nullptr, uint32_t(0)); set(self, NM(3384), t227376, SITE(143087)); t227376; });
(void)({ const Value t227377 = call(G.sheet6_4149, undefined, nullptr, uint32_t(0)); set(self, NM(385), t227377, SITE(143088)); t227377; });
(void)({ const Value t227378 = call(G.sheet6_4149, undefined, nullptr, uint32_t(0)); set(self, NM(3385), t227378, SITE(143089)); t227378; });
(void)({ const double t227379 = 1.0; set(self, NM(982), Value(t227379), SITE(143090)); t227379; });
(void)({ const Value t227380 = TX(2); set(self, NM(3386), t227380, SITE(143091)); t227380; });
(void)({ const Value t227381 = construct(G.Clock_4160, nullptr, uint32_t(0)); set(self, NM(1993), t227381, SITE(143092)); t227381; });
(void)({ const Value t227383 = ({ const Value t227382[] = {G.chief_192}; construct(G.Clocks_193, t227382, uint32_t(1)); }); set(self, NM(2125), t227383, SITE(143093)); t227383; });
(void)({ const Value t227384 = TX(2); set(self, NM(1198), t227384, SITE(143094)); t227384; });
(void)({ const double t227385 = 0.0; set(self, NM(53), Value(t227385), SITE(143095)); t227385; });
return self;
}
// lowest 136778
Value w15818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_92553 = c[0]; Value box10_92554 = c[1]; Value k_92555 = c[2]; Value q2_92556 = c[3]; 
Value D9_92557 = ({ const Value t227488[] = {i_92553, get(element(G.ENDS_3968, i_92553), NM(1448), SITE(143181))}; call(G.chief_192, undefined, t227488, uint32_t(2)); }); Value f3_92558 = ({ const Value t227489 = get(q2_92556, NM(423), SITE(143182)); truthy(t227489) ? t227489 : Value(function(w15819, "", 0, {}, 2)); }); Value m3_92559 = ({ const Value t227490[] = {i_92553, box10_92554, k_92555}; call(G.aside4_4154, undefined, t227490, uint32_t(3)); });
double y_92560 = (-INFINITY);
for (Walk t227491(({ Arr* t227493 = array(2); t227493->push(listed({get(D9_92557, NM(7), SITE(143183)), get(D9_92557, NM(8), SITE(143184)), get(D9_92557, NM(126), SITE(143185))})); spread(t227493, ({ const Value t227494[] = {i_92553}; call(G.large_183, undefined, t227494, uint32_t(1)); })); Value{t227493}; })); t227491.next();) { const Value t227492 = listOf(t227491.now()); Value cx_92561 = element(t227492, 0.0); Value cy_92562 = element(t227492, 1.0); Value r_92563 = element(t227492, 2.0);
(void)(y_92560 = ({ double t227500 = y_92560; Jmax(t227500, ({ double t227499 = ((num(r_92563) - num(cy_92562)) * num(k_92555)); (t227499 - ({ Value t227498 = get(box10_92554, NM(182), SITE(143186)); (num(t227498) * num(({ const Value t227495[] = {Value((0.5 + ({ double t227496 = (((num(cx_92561) - num(r_92563)) - num(m3_92559)) * num(k_92555)); (t227496 / num(get(box10_92554, NM(4), SITE(143187)))); }))), Value((0.5 + ({ double t227497 = ((num(add(cx_92561, r_92563)) - num(m3_92559)) * num(k_92555)); (t227497 / num(get(box10_92554, NM(4), SITE(143188)))); })))}; call(f3_92558, undefined, t227495, uint32_t(2)); }))); })); })); }));
}
if (truthy(get(q2_92556, NM(1131), SITE(143189)))) {
for (Walk t227501(({ const Value t227503[] = {i_92553, get(element(G.ENDS_3968, i_92553), NM(1448), SITE(143190))}; call(G.small_187, undefined, t227503, uint32_t(2)); })); t227501.next();) { const Value t227502 = listOf(t227501.now()); Value a2_92564 = element(t227502, 0.0); Value b_92565 = element(t227502, 1.0); Value low9_92566 = element(t227502, 2.0);
(void)(y_92560 = ({ double t227509 = y_92560; Jmax(t227509, ({ double t227508 = ((-num(low9_92566)) * num(k_92555)); (t227508 - ({ Value t227507 = get(box10_92554, NM(182), SITE(143191)); (num(t227507) * num(({ const Value t227504[] = {Value((0.5 + ({ double t227505 = ((num(a2_92564) - num(m3_92559)) * num(k_92555)); (t227505 / num(get(box10_92554, NM(4), SITE(143192)))); }))), Value((0.5 + ({ double t227506 = ((num(b_92565) - num(m3_92559)) * num(k_92555)); (t227506 / num(get(box10_92554, NM(4), SITE(143193)))); })))}; call(f3_92558, undefined, t227504, uint32_t(2)); }))); })); })); }));
}
}
return Value(y_92560);
}
// Y 137100
double f15851(Value d_92751, Value cy_92715, Value fy2_92741, double w_92747, Value k_92713) { 
return (num(cy_92715) - (num(add(fy2_92741, Value((std::sin(w_92747) * num(d_92751))))) * num(k_92713)));
}
// P13 137480
Value w15873(const Call& c) { (void)c;     Value kind3_92869 = c[0]; Value out10_92870 = c[1]; Value sill3_92871 = c[2]; Value top2_92872 = c[3]; Value eng_92873 = c[4]; Value deg_92874 = c[5]; Value hz_92875 = c[6]; Value shake_92876 = c[7]; Value order3_92877 = c[8]; Value more7_92878 = c[9]; 
return ({ Obj* t228268 = object(10); t228268->put(NM(56), kind3_92869); t228268->put(NM(922), out10_92870); t228268->put(NM(528), sill3_92871); t228268->put(NM(13), top2_92872); t228268->put(NM(1910), eng_92873); t228268->put(NM(3404), deg_92874); t228268->put(NM(2463), hz_92875); t228268->put(NM(2212), shake_92876); t228268->put(NM(3405), order3_92877); copyInto(t228268, more7_92878); Value{t228268}; });
}
// constructor 137833
Value w15921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_93006 = c[0]; Value x_93007 = c[1]; Value layer_93008 = c[2]; 
(void)({ const Value t228577 = ({ const Value t228576 = element(G.LOOKS3_4245, what_93006); set(self, NM(88), t228576, SITE(143975)); t228576; }); set(self, NM(91), t228577, SITE(143976)); t228577; });
(void)({ const Value t228578 = what_93006; set(self, NM(85), t228578, SITE(143977)); t228578; });
(void)({ const Value t228580 = ({ const Value t228579[] = {Value((G.N7_4238 + 1.0))}; construct(global(NM(510), SITE(143978)), t228579, uint32_t(1)); }); set(self, NM(77), t228580, SITE(143979)); t228580; });
(void)({ const Value t228582 = ({ const Value t228581[] = {Value((G.N7_4238 + 1.0))}; construct(global(NM(510), SITE(143980)), t228581, uint32_t(1)); }); set(self, NM(112), t228582, SITE(143981)); t228582; });
(void)({ const Value t228584 = ({ const Value t228583[] = {Value((G.N7_4238 + 1.0))}; construct(global(NM(510), SITE(143982)), t228583, uint32_t(1)); }); set(self, NM(115), t228584, SITE(143983)); t228584; });
(void)({ const Value t228585 = x_93007; set(self, NM(7), t228585, SITE(143984)); t228585; });
(void)({ const double t228586 = 0.0; set(self, NM(8), Value(t228586), SITE(143985)); t228586; });
(void)({ const double t228587 = 0.0; set(self, NM(641), Value(t228587), SITE(143986)); t228587; });
(void)({ const Value t228588 = layer_93008; set(self, NM(2466), t228588, SITE(143987)); t228588; });
(void)({ const Value t228589 = TX(2); set(self, NM(57), t228589, SITE(143988)); t228589; });
(void)({ const bool t228590 = true; set(self, NM(1044), Value(t228590), SITE(143989)); t228590; });
(void)({ const Value t228591 = Value(array()); set(self, NM(551), t228591, SITE(143990)); t228591; });
(void)({ const double t228592 = (-1.0); set(self, NM(135), Value(t228592), SITE(143991)); t228592; });
(void)({ const double t228594 = ({ const double t228593 = 0.0; set(self, NM(1134), Value(t228593), SITE(143992)); t228593; }); set(self, NM(122), Value(t228594), SITE(143993)); t228594; });
(void)({ const bool t228595 = false; set(self, NM(858), Value(t228595), SITE(143994)); t228595; });
(void)({ const double t228597 = ({ const double t228596 = 0.0; set(self, NM(979), Value(t228596), SITE(143995)); t228596; }); set(self, NM(3406), Value(t228597), SITE(143996)); t228597; });
(void)({ const double t228599 = ({ const double t228598 = 0.0; set(self, NM(604), Value(t228598), SITE(143997)); t228598; }); set(self, NM(1822), Value(t228599), SITE(143998)); t228599; });
(void)({ const Value t228600 = G.DO_4243; ({ const Value t228601[] = {get(self, NM(77), SITE(143999)), Value(0.0)}; invoke(t228600, NM(629), SITE(144000), t228601, uint32_t(2)); }); });
return self;
}
// function 138790
Value w15987(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_93323 = c.fn->held_()[0];  Value q2_93326 = c[0]; 
(void)({ Value t229695 = get(self, NM(796), SITE(144869)); ({ const double t229694 = 0.0; put(t229695, add(i_93323, Value(9.0)), Value(t229694)); t229694; }); });
(void)({ const Value t229696 = TX(1405); set(q2_93326, NM(57), t229696, SITE(144870)); t229696; });
return undefined;
}
// Y 139984
double f16051(Value q2_93896, Value y_93889, Value k_93888) { 
return (num(y_93889) - (num(q2_93896) * num(k_93888)));
}
// long 141833
Value w16192(const Call& c) { Globals& G = *now_; (void)c;     Value i_94854 = c[0]; 
return Value(({ const double t234268 = (num(({ Value t234266; t234266 = ({ const Value t234267 = element(G.BOOK_4309, i_94854); if (t234267.none()) goto L234265; get(t234267, NM(151), SITE(149183)); }); L234265: t234266; })) / 1000.0); truthy(t234268) ? t234268 : 0.0; }));
}
// inPlay 141848
Value w16194(const Call& c) { (void)c;     Value cars6_94856 = c[0]; 
return ({ const Value t234274 = ({ Arr* t234273 = array(1); spread(t234273, cars6_94856); Value{t234273}; }); ({ const Value t234275[] = {Value(function(w16195, "", 1, {}, 2))}; invoke(t234274, NM(52), SITE(149185), t234275, uint32_t(1)); }); });
}
// function 142074
Value w16243(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_94922 = c.fn->held_()[0]; const Value cars6_94921 = c.fn->held_()[1];  Value e_94925 = c[0]; 
Value d_94926 = get(e_94925, NM(626), SITE(149386));
if ((({ Value t234487 = get(d_94926, NM(110), SITE(149387)); !equal(t234487, get(self, NM(110), SITE(149388))); }) || ({ Value t234488 = get(d_94926, NM(193), SITE(149389)); !equal(t234488, get(self, NM(193), SITE(149390))); }))) {
return undefined;
}
if (truthy(get(d_94926, NM(858), SITE(149391)))) {
{
(void)({ const Value t234489 = store5_94922; ({ const Value t234490[] = {add(TX(13832), get(d_94926, NM(110), SITE(149392))), made(SHAPE(2253), {get(d_94926, NM(193), SITE(149393)), get(d_94926, NM(1917), SITE(149394))})}; invoke(t234489, NM(179), SITE(149395), t234490, uint32_t(2)); }); });
(void)({ const Value t234491 = null; set(self, NM(787), t234491, SITE(149396)); t234491; });
(void)({ const Value t234492 = get(self, NM(3520), SITE(149397)); invoke(t234492, NM(3546), SITE(149398), nullptr, uint32_t(0)); });
(void)({ const Value t234493 = self; invoke(t234493, NM(3545), SITE(149399), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_94926, NM(1917), SITE(149400)), NM(0), SITE(149401)), SITE(149402)), Value(1.0), 1)) {
{
(void)({ const Value t234494 = get(d_94926, NM(1917), SITE(149403)); set(self, NM(787), t234494, SITE(149404)); t234494; });
(void)({ const Value t234495 = get(self, NM(481), SITE(149405)); ({ const Value t234496[] = {({ const Value t234497 = self; invoke(t234497, NM(928), SITE(149406), nullptr, uint32_t(0)); }), get(element(cars6_94921, get(d_94926, NM(110), SITE(149407))), NM(1917), SITE(149408)), get(d_94926, NM(1917), SITE(149409))}; invoke(t234495, NM(179), SITE(149410), t234496, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 142194
Value w16262(const Call& c) { Globals& G = *now_; (void)c;   const Value i_94968 = c.fn->held_()[0];  Value b2_94985 = c[0]; 
return ({ Value t234727 = get(b2_94985, NM(3539), SITE(149636)); double t234728 = num(get(get(b2_94985, NM(2359), SITE(149637)), NM(110), SITE(149638))); f4757(t234727, Value(t234728), made(SHAPE(682), {Value(17.0), (equal(Value(num(get(get(b2_94985, NM(2359), SITE(149640)), NM(110), SITE(149641)))), i_94968) ? get(G.C_30, NM(37), SITE(149639)) : TX(13798))})); });
}
// bears2 142400
Value w16291(const Call& c) { Globals& G = *now_; (void)c;     Value i_95062 = c[0]; 
Value r_95063 = ({ const Value t234962 = element(G.REAR2_4352, i_95062); !t234962.none() ? t234962 : Value(0.56); }); Value l_95064 = ({ const Value t234963 = element(G.LIFT2_4353, i_95062); !t234963.none() ? t234963 : Value(0.2); });
return Value((less(r_95063, Value(1.0), 3) ? 1.0 : Jmin(1.0, num(add(r_95063, Value((num(l_95064) * 0.15)))))));
}
// add 142517
Value w16300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95093 = c[0]; Value v_95094 = c[1]; Value most_95095 = c[2]; 
while ((less(lengthOf(get(self, NM(183), SITE(149917)), SITE(149918)), most_95095, 0) && less(t_95093, Value(({ Value t234992 = lengthOf(get(self, NM(183), SITE(149919)), SITE(149920)); (num(t234992) / num(get(self, NM(1502), SITE(149921)))); })), 3))) {
{
double w_95096 = ({ Value t234993 = lengthOf(get(self, NM(183), SITE(149922)), SITE(149923)); (num(t234993) / num(get(self, NM(1502), SITE(149924)))); }); double f3_95097 = (((equal(get(self, NM(122), SITE(149927)), null) || less(t_95093, get(self, NM(122), SITE(149928)), 2)) || less(get(self, NM(122), SITE(149929)), Value(w_95096), 1)) ? 1.0 : ({ double t234994 = (w_95096 - num(get(self, NM(122), SITE(149925)))); (t234994 / (num(t_95093) - num(get(self, NM(122), SITE(149926))))); }));
(void)({ const Value t234995 = get(self, NM(183), SITE(149930)); ({ const Value t234996[] = {Value(num(({ const Value t234998 = (equal(get(self, NM(122), SITE(149933)), null) ? v_95094 : ({ Value t234997 = get(self, NM(167), SITE(149931)); add(t234997, Value(((num(v_95094) - num(get(self, NM(167), SITE(149932)))) * f3_95097))); })); ({ const Value t234999[] = {get(self, NM(2535), SITE(149934))}; invoke(t234998, NM(174), SITE(149935), t234999, uint32_t(1)); }); })))}; invoke(t234995, NM(2), SITE(149936), t234996, uint32_t(1)); }); });
}
}
(void)({ const Value t235000 = t_95093; set(self, NM(122), t235000, SITE(149937)); t235000; });
(void)({ const Value t235001 = v_95094; set(self, NM(167), t235001, SITE(149938)); t235001; });
return undefined;
}
// function 142719
Value w16318(const Call& c) { (void)c;   const Value stay_95130 = c.fn->held_()[0];  const Value t235259 = listOf(c[0]); Value k2_95133 = element(t235259, 0.0); 
return ({ const Value t235260 = stay_95130; ({ const Value t235261[] = {k2_95133}; invoke(t235260, NM(57), SITE(150162), t235261, uint32_t(1)); }); });
}
// function 143857
Value w16603(const Call& c) { Globals& G = *now_; (void)c;     Value e_95631 = c[0]; 
return Value((({ double t237949 = ({ Value t237948 = ({ const Value t237946 = get(e_95631, NM(1617), SITE(152073)); truthy(t237946) ? t237946 : ({ const Value t237945[] = {e_95631, TX(2022)}; call(G.at12_4388, undefined, t237945, uint32_t(2)); }); }); (num(t237948) * num(({ const Value t237947[] = {get(e_95631, NM(273), SITE(152074)), Value(1.0), Value(4.0)}; call(G.up3_4386, undefined, t237947, uint32_t(3)); }))); }); (t237949 * double(less(get(e_95631, NM(104), SITE(152075)), Value((-2.0)), 1))); }) * 0.9));
}
// function 144033
Value w16716(const Call& c) { (void)c;     Value e_95752 = c[0]; 
return Value(({ Value t238563 = ({ const Value t238559 = e_95752; ({ const Value t238560[] = {TX(182), TX(52), TX(8146), TX(3327)}; invoke(t238559, NM(53), SITE(152397), t238560, uint32_t(4)); }); }); (num(t238563) * num(({ Value t238562 = ({ double t238561 = (num(get(e_95752, NM(3657), SITE(152398))) * 2.0); add(Value(t238561), get(e_95752, NM(3658), SITE(152399))); }); add(t238562, Value((0.3 * num(get(e_95752, NM(263), SITE(152400)))))); }))); }));
}
// function 144462
Value w16832(const Call& c) { (void)c;   const Value v_95995 = c.fn->held_()[0];  Value r_95999 = c[0]; 
return Value(equal(get(r_95999, NM(167), SITE(153346)), v_95995));
}
// one8 144541
Value w16844(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_96044 = c.fn->held_()[0]; const double L3_96046 = num(c.fn->held_()[1]);  Value x_96055 = c[0]; Value z2_96056 = c[1]; Value wait_96057 = c[2]; 
return ({ const Value t239902 = get(self, NM(1941), SITE(153473)); ({ const Value t239903[] = {made(SHAPE(2290), {add(get(self, NM(122), SITE(153474)), wait_96057), Value(function(w16845, "do", 0, {k_96044, x_96055, z2_96056, Value(L3_96046), self}, 2))})}; invoke(t239902, NM(2), SITE(153475), t239903, uint32_t(1)); }); });
}
// function 144702
Value w16859(const Call& c) { (void)c;   const Value i_96120 = c.fn->held_()[0]; const Value T4_96121 = c.fn->held_()[1];  Value q3_96135 = c[0]; 
return Value(((equal(get(q3_96135, NM(85), SITE(153804)), TX(14088)) && ({ double t240232 = std::fabs(({ Value t240231 = get(q3_96135, NM(77), SITE(153805)); (num(t240231) - num(get(i_96120, NM(77), SITE(153806)))); })); (t240232 < (num(get(T4_96121, NM(168), SITE(153807))) / 2.0)); })) && ({ Value t240233 = get(q3_96135, NM(108), SITE(153808)); less(t240233, Value((num(get(i_96120, NM(108), SITE(153809))) - 60.0)), 1); })));
}
// recall 145234
Value w16916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96332 = c[0]; 
(void)({ const Value t240994 = get(self, NM(3702), SITE(154501)); ({ const Value t240995[] = {k_96332}; invoke(t240994, NM(2), SITE(154502), t240995, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(3702), SITE(154503)), SITE(154504)), Value(2.0), 1)) {
(void)({ const Value t240996 = get(self, NM(3702), SITE(154505)); invoke(t240996, NM(242), SITE(154506), nullptr, uint32_t(0)); });
}
return undefined;
}
// puff3 145730
double f16964(double k_96548, double p_96549, Value t_96537) { Globals& G = *now_; 
double u_96550 = ({ double t241768 = (num(t_96537) / p_96549); (t241768 + (3.0 * num(({ const Value t241767[] = {Value(84.0), Value(k_96548), Value((num(t_96537) / 31.0))}; call(G.noise_225, undefined, t241767, uint32_t(3)); })))); }); double i_96551 = std::floor(u_96550); double f3_96552 = (u_96550 - i_96551); Value v_96553 = ({ const Value t241769[] = {Value(85.0), Value(k_96548), Value(i_96551)}; call(G.hash_224, undefined, t241769, uint32_t(3)); });
return ({ double t241771 = ((num(v_96553) * num(v_96553)) * ((f3_96552 < 0.22) ? (f3_96552 / 0.22) : Jpow(((1.0 - f3_96552) / 0.78), 1.6))); (t241771 * (1.0 + (0.35 * num(({ const Value t241770[] = {Value(86.0), Value(k_96548), Value((num(t_96537) / 0.42))}; call(G.noise_225, undefined, t241770, uint32_t(3)); }))))); });
}
// step 146614
Value w17123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97024 = c[0]; Value dt_97025 = c[1]; 
Value v_97026 = (equal(get(get(self, NM(1983), SITE(156399)), NM(56), SITE(156400)), TX(8788)) ? Value(0.0) : ({ const Value t243116 = get(t_97024, NM(1400), SITE(156398)); !t243116.none() ? t243116 : Value(0.0); })); double spin_97027 = (equal(get(get(self, NM(1983), SITE(156402)), NM(56), SITE(156403)), TX(8788)) ? 0.0 : Jmax(0.0, ((num(({ const Value t243117 = get(t_97024, NM(2546), SITE(156401)); truthy(t243117) ? t243117 : Value(0.0); })) / 3.6) - std::fabs(num(v_97026)))));
(void)({ const Value t243118 = self; const Value t243120 = get(t243118, NM(123), SITE(156404)); const Value t243121 = add(t243120, dt_97025); set(t243118, NM(123), t243121, SITE(156405)); t243121; });
(void)({ const Value t243122 = self; const Value t243124 = get(t243122, NM(80), SITE(156406)); const Value t243125 = add(t243124, Value((num(v_97026) * num(dt_97025)))); set(t243122, NM(80), t243125, SITE(156407)); t243125; });
(void)({ const double t243126 = std::fabs(num(v_97026)); set(self, NM(897), Value(t243126), SITE(156408)); t243126; });
(void)({ const Value t243127 = self; const Value t243129 = get(t243127, NM(490), SITE(156409)); const Value t243130 = add(t243129, Value(({ double t243133 = ({ Value t243132 = ({ const Value t243131[] = {Value((num(get(self, NM(897), SITE(156410))) / 30.0))}; call(G.clamp22_4463, undefined, t243131, uint32_t(1)); }); (num(t243132) - num(get(self, NM(490), SITE(156411)))); }); (t243133 * Jmin(1.0, (num(dt_97025) * 0.9))); }))); set(t243127, NM(490), t243130, SITE(156412)); t243130; });
(void)({ const Value t243134 = self; const Value t243136 = get(t243134, NM(2151), SITE(156413)); const Value t243137 = add(t243136, Value((({ double t243138 = (2.0 + (34.0 * num(get(self, NM(490), SITE(156414))))); (t243138 * (less(get(self, NM(490), SITE(156415)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_97025)))); set(t243134, NM(2151), t243137, SITE(156416)); t243137; });
{
Value b_97034 = ({ const Value t243139[] = {Value((num(get(self, NM(490), SITE(156417))) * 1.5))}; call(G.clamp22_4463, undefined, t243139, uint32_t(1)); });
(void)({ const Value t243142 = ({ Value t243141 = ({ const Value t243140 = get(self, NM(926), SITE(156418)); truthy(t243140) ? t243140 : Value(0.0); }); add(t243141, Value(((9.0 * num(b_97034)) * num(dt_97025)))); }); set(self, NM(926), t243142, SITE(156419)); t243142; });
(void)({ const Value t243145 = ({ Value t243144 = ({ const Value t243143 = get(self, NM(3757), SITE(156420)); truthy(t243143) ? t243143 : Value(0.0); }); add(t243144, Value(((7.0 + (15.0 * num(b_97034))) * num(dt_97025)))); }); set(self, NM(3757), t243145, SITE(156421)); t243145; });
}
Value push_97028 = ({ const Value t243146[] = {Value((Jmax(0.0, num(({ const Value t243147 = get(t_97024, NM(2), SITE(156422)); truthy(t243147) ? t243147 : Value(0.0); }))) / 0.5))}; call(G.clamp22_4463, undefined, t243146, uint32_t(1)); });
(void)({ const Value t243148 = self; const Value t243150 = get(t243148, NM(567), SITE(156423)); const Value t243151 = add(t243150, Value(({ double t243152 = (num(push_97028) - num(get(self, NM(567), SITE(156424)))); (t243152 * Jmin(1.0, (num(dt_97025) * 6.0))); }))); set(t243148, NM(567), t243151, SITE(156425)); t243151; });
(void)({ const Value t243153 = self; const Value t243155 = get(t243153, NM(314), SITE(156426)); const Value t243156 = add(t243155, Value(({ double t243161 = ({ Value t243160 = ({ const Value t243157[] = {Value((({ Value t243159 = ({ const Value t243158 = get(t_97024, NM(1836), SITE(156427)); truthy(t243158) ? t243158 : Value(0.0); }); (num(t243159) * (less(get(self, NM(897), SITE(156428)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp22_4463, undefined, t243157, uint32_t(1)); }); (num(t243160) - num(get(self, NM(314), SITE(156429)))); }); (t243161 * Jmin(1.0, (num(dt_97025) / (less(get(t_97024, NM(1836), SITE(156430)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t243153, NM(314), t243156, SITE(156431)); t243156; });
Value want_97029 = (equal(get(get(self, NM(1983), SITE(156433)), NM(56), SITE(156434)), TX(8788)) ? Value(0.0) : ({ const Value t243162[] = {Value((num(({ const Value t243163 = get(t_97024, NM(2), SITE(156432)); truthy(t243163) ? t243163 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp22_4463, undefined, t243162, uint32_t(3)); })); double n3_97030 = Jmax(1.0, std::ceil((num(dt_97025) / 0.004))); double e_97031 = (num(dt_97025) / n3_97030);
{ double i_97035 = 0.0;
for (; (i_97035 < n3_97030); (i_97035 = (i_97035 + 1.0))) {
{
(void)({ const Value t243165 = self; const Value t243167 = get(t243165, NM(2747), SITE(156435)); const Value t243168 = add(t243167, Value((({ double t243169 = ((num(want_97029) - num(get(self, NM(53), SITE(156436)))) * 380.0); (t243169 - (num(get(self, NM(2747), SITE(156437))) * 11.0)); }) * e_97031))); set(t243165, NM(2747), t243168, SITE(156438)); t243168; });
(void)({ const Value t243170 = self; const Value t243172 = get(t243170, NM(53), SITE(156439)); const Value t243173 = add(t243172, Value((num(get(self, NM(2747), SITE(156440))) * e_97031))); set(t243170, NM(53), t243173, SITE(156441)); t243173; });
}
} }
(void)({ const Value t243174 = v_97026; set(get(self, NM(1983), SITE(156442)), NM(3441), t243174, SITE(156443)); t243174; });
(void)({ Value t243176 = get(self, NM(1983), SITE(156445)); ({ const bool t243175 = less(get(self, NM(897), SITE(156444)), Value(0.5), 1); set(t243176, NM(1441), Value(t243175), SITE(156446)); t243175; }); });
(void)({ Value t243178 = get(self, NM(1983), SITE(156448)); ({ const double t243177 = (num(get(self, NM(490), SITE(156447))) * 6.5); set(t243178, NM(3464), Value(t243177), SITE(156449)); t243177; }); });
(void)({ const Value t243179 = get(self, NM(1983), SITE(156450)); ({ const Value t243180[] = {({ Obj* t243181 = object(7); copyInto(t243181, t_97024); t243181->put(NM(1824), Value(0.0)); t243181->put(NM(1400), Value(0.0)); t243181->put(NM(2546), Value((spin_97027 * 3.6))); t243181->put(NM(236), ({ const Value t243182[] = {Value((num(({ const Value t243183 = get(t_97024, NM(2), SITE(156451)); truthy(t243183) ? t243183 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp22_4463, undefined, t243182, uint32_t(3)); })); t243181->put(NM(975), Value(0.0)); t243181->put(NM(1753), Value(0.0)); Value{t243181}; }), dt_97025, ({ Value t243185 = get(({ Value t243184 = G.ART_1313; element(t243184, get(self, NM(110), SITE(156452))); }), NM(532), SITE(156453)); add(t243185, get(self, NM(53), SITE(156454))); })}; invoke(t243179, NM(397), SITE(156455), t243180, uint32_t(3)); }); });
bool full_97032 = (((less(({ const Value t243187 = ({ const Value t243186 = get(t_97024, NM(544), SITE(156456)); !t243186.none() ? t243186 : get(t_97024, NM(2642), SITE(156457)); }); !t243187.none() ? t243187 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(1983), SITE(156458)), NM(56), SITE(156459)), TX(8788)) || (less(get(t_97024, NM(35), SITE(156460)), Value(0.0), 1) && (spin_97027 < 4.0)))) && !less(get(t_97024, NM(2384), SITE(156461)), Value(0.0), 1)) && less(get(t_97024, NM(2317), SITE(156462)), Value(0.0), 1));
if (full_97032) {
{
if (!truthy(get(self, NM(524), SITE(156463)))) {
{
if (less(lengthOf(({ const Value t243188 = get(self, NM(2189), SITE(156464)); ({ const Value t243189[] = {Value(function(w17124, "", 1, {}, 2))}; invoke(t243188, NM(52), SITE(156465), t243189, uint32_t(1)); }); }), SITE(156466)), Value(10.0), 1)) {
(void)({ const Value t243190 = get(self, NM(2189), SITE(156467)); set(self, NM(1269), t243190, SITE(156468)); t243190; });
}
(void)({ const Value t243191 = Value(array()); set(self, NM(2189), t243191, SITE(156469)); t243191; });
}
}
(void)({ const Value t243192 = (truthy(get(self, NM(524), SITE(156471))) ? add(get(self, NM(2298), SITE(156470)), dt_97025) : Value(0.0)); set(self, NM(2298), t243192, SITE(156472)); t243192; });
double n4_97036 = Jround((num(get(t_97024, NM(0), SITE(156473))) / 100.0));
if ((less(get(t_97024, NM(1836), SITE(156474)), Value(0.0), 1) && less(get(self, NM(2298), SITE(156475)), Value(0.3), 1))) {
(void)({ Value t243195 = get(self, NM(2189), SITE(156480)); ({ const Value t243194 = (truthy(element(get(self, NM(2189), SITE(156479)), n4_97036)) ? Value(({ double t243193 = (num(element(get(self, NM(2189), SITE(156476)), n4_97036)) * 0.7); (t243193 + (num(get(t_97024, NM(1836), SITE(156477))) * 0.3)); })) : get(t_97024, NM(1836), SITE(156478))); put(t243195, Value(n4_97036), t243194); t243194; }); });
}
}
}
(void)({ const bool t243196 = full_97032; set(self, NM(524), Value(t243196), SITE(156481)); t243196; });
(void)({ const double t243198 = ((less(get(t_97024, NM(2317), SITE(156483)), Value(0.0), 1) && (full_97032 || ({ Value t243197 = get(t_97024, NM(0), SITE(156484)); less(t243197, Value((num(get(t_97024, NM(1839), SITE(156485))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(3676), SITE(156482))) - num(dt_97025)))); set(self, NM(3676), Value(t243198), SITE(156486)); t243198; });
Value m3_97033 = get(self, NM(1656), SITE(156487));
(void)({ const Value t243199 = m3_97033; const Value t243201 = get(t243199, NM(122), SITE(156488)); const double t243202 = (num(t243201) - num(dt_97025)); set(t243199, NM(122), Value(t243202), SITE(156489)); t243202; });
(void)({ const Value t243203 = self; ({ const Value t243204[] = {t_97024, dt_97025}; invoke(t243203, NM(3758), SITE(156490), t243204, uint32_t(2)); }); });
(void)({ const Value t243205 = self; ({ const Value t243206[] = {t_97024, dt_97025}; invoke(t243205, NM(3759), SITE(156491), t243206, uint32_t(2)); }); });
if (((!truthy(get(m3_97033, NM(1556), SITE(156492))) && !truthy(lengthOf(get(m3_97033, NM(551), SITE(156493)), SITE(156494)))) && less(get(m3_97033, NM(122), SITE(156495)), Value(0.0), 2))) {
{
(void)({ const Value t243209 = (truthy(get(self, NM(858), SITE(156497))) ? TX(816) : (less(get(self, NM(897), SITE(156496)), Value(12.0), 1) ? ({ const Value t243207[] = {listed({TX(762), TX(941), TX(93), TX(3899)})}; call(G.any_4472, undefined, t243207, uint32_t(1)); }) : ({ const Value t243208[] = {listed({TX(941), TX(93), TX(762), TX(3899), TX(621), TX(93), TX(988)})}; call(G.any_4472, undefined, t243208, uint32_t(1)); }))); set(m3_97033, NM(113), t243209, SITE(156498)); t243209; });
(void)({ const double t243210 = (truthy(get(self, NM(858), SITE(156499))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_97033, NM(122), Value(t243210), SITE(156500)); t243210; });
(void)({ const bool t243211 = false; set(self, NM(858), Value(t243211), SITE(156501)); t243211; });
}
}
if (truthy(({ const Value t243215 = ({ const Value t243214 = ({ const bool t243212 = !full_97032; !t243212 ? Value(t243212) : lengthOf(get(self, NM(2189), SITE(156502)), SITE(156503)); }); !truthy(t243214) ? t243214 : Value(({ Value t243213 = get(t_97024, NM(0), SITE(156504)); less(t243213, Value((num(get(t_97024, NM(1839), SITE(156505))) * 0.9)), 1); })); }); !truthy(t243215) ? t243215 : Value(!truthy(get(self, NM(2337), SITE(156506)))); }))) {
{
(void)({ const bool t243217 = ({ const bool t243216 = true; set(self, NM(2337), Value(t243216), SITE(156507)); t243216; }); set(self, NM(858), Value(t243217), SITE(156508)); t243217; });
(void)({ const double t243218 = Jmin(num(get(m3_97033, NM(122), SITE(156509))), 0.6); set(m3_97033, NM(122), Value(t243218), SITE(156510)); t243218; });
}
}
if (full_97032) {
(void)({ const bool t243219 = false; set(self, NM(2337), Value(t243219), SITE(156511)); t243219; });
}
return undefined;
}
// function 147077
Value w17149(const Call& c) { (void)c;   const Value X_97135 = c.fn->held_()[0];  Value a2_97217 = c[0]; 
return ({ const Value t243781[] = {get(a2_97217, NM(7), SITE(156987))}; call(X_97135, undefined, t243781, uint32_t(1)); });
}
// function 147994
Value w17229(const Call& c) { (void)c;   const double g_97636 = num(c.fn->held_()[0]); const Value L3_97634 = c.fn->held_()[1]; const Value q2_97633 = c.fn->held_()[2];  Value v_97639 = c[0]; Value i_97640 = c[1]; 
return Value((1.1 * ({ double t245115 = (num(v_97639) * (1.0 - (0.6 * g_97636))); (t245115 + (({ double t245114 = (g_97636 * num(element(get(L3_97634, NM(274), SITE(158125)), i_97640))); (t245114 * num(element(q2_97633, i_97640))); }) / 230.0)); })));
}
// clamp28 150694
Value w17516(const Call& c) { (void)c;     Value x_98969 = c[0]; Value t248985 = c[1]; if (t248985.undef()) t248985 = Value(0.0); Value a2_98970 = t248985; Value t248986 = c[2]; if (t248986.undef()) t248986 = Value(1.0); Value b_98971 = t248986; 
return (less(x_98969, a2_98970, 0) ? a2_98970 : (less(x_98969, b_98971, 1) ? b_98971 : x_98969));
}
// eveningsOf 150952
Value w17536(const Call& c) { Globals& G = *now_; (void)c;     Value k_99027 = c[0]; 
return ({ const Value t249154 = get(element(G.KITS_90, k_99027), NM(623), SITE(162251)); ({ const Value t249155[] = {Value(function(w17537, "", 2, {}, 2)), Value(0.0)}; invoke(t249154, NM(498), SITE(162252), t249155, uint32_t(2)); }); });
}
// log 151612
Value w17593(const Call& c) { (void)c;     Value x_99080 = c[0]; Value k_99081 = c[1]; 
return (equal(k_99081, TX(120)) ? TX(14536) : TX(14537));
}
// ask 151709
Value w17620(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2482), TX(14644), TX(14645)}), listed({TX(8476), TX(14646), TX(14647)}), listed({TX(38), TX(14648), TX(14649)})})});
}
// act 151910
Value w17690(const Call& c) { (void)c;     Value x_99164 = c[0]; Value k_99165 = c[1]; 
if (equal(k_99165, TX(14894))) {
(void)({ Value t249237 = get(x_99164, NM(181), SITE(162387)); ({ const double t249236 = ({ const double t249235 = 1.0; set(get(x_99164, NM(181), SITE(162385)), NM(3858), Value(t249235), SITE(162386)); t249235; }); set(t249237, NM(1995), Value(t249236), SITE(162388)); t249236; }); });
}
(void)({ const Value t249238 = k_99165; set(get(x_99164, NM(181), SITE(162389)), NM(3861), t249238, SITE(162390)); t249238; });
return undefined;
}
// forNew 152892
Value w17891(const Call& c) { Globals& G = *now_; (void)c;     Value i_99439 = c[0]; 
return ({ const Value t249555 = ({ const Value t249554 = element(G.CARS4_4610, i_99439); !truthy(t249554) ? t249554 : Value(!truthy(({ const Value t249552 = listed({TX(3018), TX(1159)}); ({ const Value t249553[] = {get(element(G.CARS4_4610, i_99439), NM(56), SITE(162745))}; invoke(t249552, NM(277), SITE(162746), t249553, uint32_t(1)); }); }))); }); !truthy(t249555) ? t249555 : Value(less(get(element(G.CARS4_4610, i_99439), NM(1942), SITE(162747)), Value(3.0), 2)); });
}
// fit 153496
Value w18004(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99636 = c[0]; Value c2_99637 = c[1]; 
return ({ const Value t249938 = ({ const Value t249937 = ({ const Value t249936[] = {s2_99636, c2_99637}; call(G.ready6_4711, undefined, t249936, uint32_t(2)); }); !truthy(t249937) ? t249937 : Value(!truthy(get(c2_99637, NM(1923), SITE(163026)))); }); !truthy(t249938) ? t249938 : Value(!truthy(get(c2_99637, NM(2082), SITE(163027)))); });
}
// ok 153508
Value w18030(const Call& c) { (void)c;      
return Value(true);
}
// title 153510
Value w18038(const Call& c) { (void)c;      
return TX(15396);
}
// function 154692
Value w18222(const Call& c) { Globals& G = *now_; (void)c;   const double mine5_100047 = num(c.fn->held_()[0]);  Value i2_100050 = c[0]; 
return ({ const Value t251369 = ({ const Value t251368 = element(G.T3_4615, i2_100050); !truthy(t251368) ? t251368 : Value(((num(element(get(element(G.T3_4615, i2_100050), NM(1855), SITE(164133)), 2.0)) / mine5_100047) > 0.9)); }); !truthy(t251369) ? t251369 : Value(((num(element(get(element(G.T3_4615, i2_100050), NM(1855), SITE(164134)), 2.0)) / mine5_100047) < 1.3)); });
}
// land 155882
Value w18431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_100465 = ({ Value t253012; t253012 = ({ const Value t253014 = get(({ const Value t253013 = get(self, NM(3520), SITE(165839)); invoke(t253013, NM(3513), SITE(165840), nullptr, uint32_t(0)); }), NM(179), SITE(165841)); if (t253014.none()) goto L253011; get(t253014, NM(78), SITE(165842)); }); L253011: t253012; }); Value l_100466 = ({ const Value t253017 = element(G.LANDS6_4869, v_100465); truthy(t253017) ? t253017 : ({ const Value t253015 = G.LANDS6_4869; ({ const Value t253016[] = {Value(function(w18432, "", 1, {v_100465}, 2))}; invoke(t253015, NM(355), SITE(165843), t253016, uint32_t(1)); }); }); });
return ({ const Value t253018[] = {({ const Value t253022 = ({ Value t253020; t253020 = ({ const Value t253021 = l_100466; if (t253021.none()) goto L253019; get(t253021, NM(49), SITE(165844)); }); L253019: t253020; }); !t253022.none() ? t253022 : v_100465; })}; call(G.landOf3_4746, undefined, t253018, uint32_t(1)); });
}
// function 156803
Value w18530(const Call& c) { Globals& G = *now_; (void)c;   const double u_100693 = num(c.fn->held_()[0]);  Value p_100696 = c[0]; 
if ((u_100693 < 0.52)) {
(void)({ const Value t253660 = p_100696; ({ const Value t253661[] = {Value(0.0), Value((0.16 - ((4.9 * u_100693) * u_100693))), Value(0.008), Value(0.014), TX(16205), Value(0.0)}; invoke(t253660, NM(216), SITE(166679), t253661, uint32_t(6)); }); });
} else {
if ((u_100693 < 1.1)) {
{
double f3_100697 = ((u_100693 - 0.52) / 0.58);
(void)({ const Value t253662 = p_100696; ({ const Value t253663[] = {Value(0.0), Value(((-G.DEEP4_4889) + 0.2)), Value((0.12 * f3_100697)), Value((0.02 * f3_100697)), Value(0.0), glue({TX(16206), Value((0.6 * (1.0 - f3_100697))), TX(21)})}; invoke(t253662, NM(216), SITE(166680), t253663, uint32_t(6)); }); });
}
}
}
return undefined;
}
// Hall 156817
Value w18532(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_4909;
}
// stove 157423
Value w18638(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_4966;
}
// board7 157440
Value w18645(const Call& c) { (void)c;     Value x_100942 = c[0]; Value t254257 = c[1]; if (t254257.undef()) t254257 = Value(1.0); Value d_100943 = t254257; 
return Value(function(w18646, "", 1, {x_100942, d_100943}, 2));
}
// function 157728
Value w18671(const Call& c) { (void)c;     Value p2_101015 = c[0]; 
(void)({ const Value t254484 = p2_101015; ({ const Value t254485[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(16278)}; invoke(t254484, NM(126), SITE(167360), t254485, uint32_t(5)); }); });
(void)({ const Value t254486 = p2_101015; ({ const Value t254487[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(3828), Value(0.006)}; invoke(t254486, NM(183), SITE(167361), t254487, uint32_t(3)); }); });
(void)({ const Value t254488 = p2_101015; ({ const Value t254489[] = {TX(16279), Value(0.0), Value(0.015), Value(0.05), TX(4292)}; invoke(t254488, NM(122), SITE(167362), t254489, uint32_t(5)); }); });
(void)({ const Value t254490 = p2_101015; ({ const Value t254491[] = {TX(8241), Value(0.0), Value((-0.045)), Value(0.05), TX(4292)}; invoke(t254490, NM(122), SITE(167363), t254491, uint32_t(5)); }); });
return undefined;
}
// function 158408
Value w18750(const Call& c) { (void)c;   const Value i_101250 = c.fn->held_()[0]; const Value s2_101256 = c.fn->held_()[1];  Value p2_101263 = c[0]; 
return f1767(p2_101263, i_101250, ({ Obj* t255054 = object(2); t255054->put(NM(315), Value(0.0)); copyInto(t255054, s2_101256); Value{t255054}; }));
}
// things 158638
Value w18832(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_5069;
}
// function 159113
Value w18877(const Call& c) { (void)c;     Value c2_101453 = c[0]; 
if (!equal(get(get(c2_101453, NM(630), SITE(168221)), NM(927), SITE(168222)), TX(1799))) {
return undefined;
}
for (Walk t255587(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t255587.next();) { const Value t255588 = listOf(t255587.now()); Value n3_101454 = element(t255588, 0.0); Value z_101455 = element(t255588, 1.0);
{
double u_101456 = ({ double t255589 = (num(get(c2_101453, NM(122), SITE(168223))) * 0.11); (t255589 + (num(n3_101454) * 2.1)); }); Value a2_101457 = add(get(get(c2_101453, NM(630), SITE(168224)), NM(128), SITE(168225)), Value((std::sin(u_101456) * 2.4))); double pk_101458 = ((Jmod(num(({ Value t255590 = get(c2_101453, NM(122), SITE(168227)); add(t255590, Value((num(n3_101454) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_101453, NM(122), SITE(168226))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t255591 = get(c2_101453, NM(221), SITE(168228)); ({ const Value t255592[] = {({ const Value t255593 = c2_101453; ({ const Value t255594[] = {a2_101457}; invoke(t255593, NM(83), SITE(168229), t255594, uint32_t(1)); }); }), Value(({ Value t255595 = get(get(c2_101453, NM(2201), SITE(168230)), NM(8), SITE(168231)); (num(t255595) - (0.3 * num(get(get(c2_101453, NM(2201), SITE(168232)), NM(135), SITE(168233))))); })), Value(function(w18878, "", 1, {n3_101454, Value(pk_101458), Value(u_101456), z_101455}, 2))}; invoke(t255591, NM(53), SITE(168234), t255592, uint32_t(3)); }); });
}
}
return undefined;
}
// function 159820
Value w18952(const Call& c) { (void)c;     Value c2_101647 = c[0]; 
double u_101648 = Jmod((num(get(c2_101647, NM(122), SITE(168604))) * 0.7), 1.0); Value q2_101649 = get(get(get(c2_101647, NM(630), SITE(168605)), NM(53), SITE(168606)), NM(3940), SITE(168607));
(void)({ const Value t256184 = get(c2_101647, NM(221), SITE(168608)); ({ const Value t256185[] = {({ const Value t256186 = c2_101647; ({ const Value t256187[] = {add(get(q2_101649, NM(7), SITE(168609)), Value(0.32))}; invoke(t256186, NM(83), SITE(168610), t256187, uint32_t(1)); }); }), Value(({ Value t256189 = get(get(c2_101647, NM(2201), SITE(168611)), NM(88), SITE(168612)); (num(t256189) - ({ double t256188 = (num(get(q2_101649, NM(8), SITE(168613))) - 0.32); (t256188 * num(get(get(c2_101647, NM(2201), SITE(168614)), NM(135), SITE(168615)))); })); })), Value(function(w18953, "", 1, {c2_101647, Value(u_101648)}, 2))}; invoke(t256184, NM(53), SITE(168616), t256185, uint32_t(3)); }); });
(void)({ const Value t256190 = get(c2_101647, NM(221), SITE(168617)); ({ const Value t256191[] = {({ const Value t256192 = c2_101647; ({ const Value t256193[] = {add(get(q2_101649, NM(7), SITE(168618)), Value(0.33))}; invoke(t256192, NM(83), SITE(168619), t256193, uint32_t(1)); }); }), Value(({ Value t256194 = get(get(c2_101647, NM(2201), SITE(168620)), NM(88), SITE(168621)); (num(t256194) - (0.85 * num(get(get(c2_101647, NM(2201), SITE(168622)), NM(135), SITE(168623))))); })), Value(function(w18954, "", 1, {Value(u_101648)}, 2))}; invoke(t256190, NM(53), SITE(168624), t256191, uint32_t(3)); }); });
return undefined;
}
// function 159847
Value w18960(const Call& c) { (void)c;     Value c2_101661 = c[0]; 
return ({ const Value t256230 = c2_101661; ({ const Value t256231[] = {TX(4181), Value(function(w18961, "", 1, {c2_101661}, 2))}; invoke(t256230, NM(2207), SITE(168651), t256231, uint32_t(2)); }); });
}
// function 159847
Value w18961(const Call& c) { (void)c;   const Value c2_101661 = c.fn->held_()[0];  Value p_101662 = c[0]; 
(void)({ const Value t256232 = p_101662; ({ const Value t256233[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(16510), Value(1.0), Value(0.02)}; invoke(t256232, NM(126), SITE(168652), t256233, uint32_t(7)); }); });
(void)({ const Value t256234 = p_101662; ({ const Value t256235[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_101661, NM(122), SITE(168653))), 8.0) < 0.14) ? TX(6180) : TX(16511)), Value(0.0)}; invoke(t256234, NM(112), SITE(168654), t256235, uint32_t(5)); }); });
return undefined;
}
// at 160095
Value w19006(const Call& c) { (void)c;   const Value w_101780 = c.fn->held_()[0];  Value t_101782 = c[0]; 
return made(SHAPE(2579), {({ const Value t256578 = w_101780; ({ const Value t256579[] = {t_101782}; invoke(t256578, NM(53), SITE(168929), t256579, uint32_t(1)); }); })});
}
// plan 160432
Value w19059(const Call& c) { (void)c;     Value i_101900 = c[0]; Value wide4_101901 = c[1]; Value G16_101902 = c[2]; Value q2_101903 = c[3]; 
Value c2_101904 = get(G16_101902, NM(128), SITE(169160));
return made(SHAPE(2604), {Value(array()), Value(object()), Value((num(c2_101904) - 1.6)), add(c2_101904, Value(1.6)), c2_101904, add(c2_101904, Value(1.2)), Value((num(c2_101904) - 1.6))});
}
// function 160452
Value w19066(const Call& c) { Globals& G = *now_; (void)c;   const double u_101916 = num(c.fn->held_()[0]);  Value p_101918 = c[0]; 
(void)({ const Value t257033 = p_101918; ({ const Value t257034[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(16591), G.INK13_5082, Value(0.004)}; invoke(t257033, NM(216), SITE(169191), t257034, uint32_t(7)); }); });
(void)({ const Value t257035 = p_101918; ({ const Value t257036[] = {Value(0.035), Value(0.045), Value(0.014), TX(16592), G.INK13_5082, Value(0.003)}; invoke(t257035, NM(112), SITE(169192), t257036, uint32_t(6)); }); });
(void)({ const Value t257037 = p_101918; ({ const Value t257038[] = {TX(16593), Value(0.0), TX(16594), Value(0.006)}; invoke(t257037, NM(217), SITE(169193), t257038, uint32_t(4)); }); });
(void)({ const Value t257039 = p_101918; ({ const Value t257040[] = {Value(0.05), Value(0.03), Value(0.004), TX(16595), Value(0.0)}; invoke(t257039, NM(112), SITE(169194), t257040, uint32_t(5)); }); });
if (truthy(({ const Value t257041[] = {Value(u_101916), Value(3.0), Value(5.5)}; call(G.on6_5084, undefined, t257041, uint32_t(3)); }))) {
(void)({ const Value t257042 = p_101918; ({ const Value t257043[] = {Value(0.05), Value(0.03), Value(function(w19067, "", 1, {}, 2))}; invoke(t257042, NM(431), SITE(169195), t257043, uint32_t(3)); }); });
}
return undefined;
}
// function 160665
Value w19101(const Call& c) { (void)c;   const Value G16_102043 = c.fn->held_()[0];  Value q2_102053 = c[0]; 
return Value((({ Value t257393 = element(q2_102053, 0.0); less(t257393, get(G16_102043, NM(532), SITE(169398)), 0); }) && less(element(q2_102053, 1.0), Value(0.6), 1)));
}
// offer 160678
Value w19108(const Call& c) { Globals& G = *now_; (void)c;     Value d_102064 = c[0]; 
return made(SHAPE(2606), {(truthy(({ const Value t257401[] = {d_102064}; call(G.kin2_5087, undefined, t257401, uint32_t(1)); })) ? TX(2786) : TX(2787)), listed({({ Obj* t257402 = object(6); copyInto(t257402, d_102064); t257402->put(NM(419), TX(2201)); t257402->put(NM(927), TX(3328)); t257402->put(NM(102), Value(18.4)); t257402->put(NM(488), Value(0.0)); t257402->put(NM(888), Value(function(w19109, "play", 1, {d_102064}, 0))); Value{t257402}; })})});
}
// play 160694
Value w19119(const Call& c) { (void)c;   const Value d_102087 = c.fn->held_()[0];  Value c2_102089 = c[0]; 
return f5605(c2_102089, d_102087);
}
// bow3 161215
Value w19156(const Call& c) { Globals& G = *now_; (void)c;     Value p_102175 = c[0]; Value t257614 = c[1]; if (t257614.undef()) t257614 = Value(1.0); Value s2_102176 = t257614; 
for (Walk t257615(listed({Value((-1.0)), Value(1.0)})); t257615.next();) { Value d_102177 = t257615.now();
{
(void)({ const Value t257616 = p_102175; ({ const Value t257617[] = {glue({TX(1715), Value(((num(d_102177) * 0.07) * num(s2_102176))), TX(197), Value((0.09 * num(s2_102176))), TX(197), Value(((num(d_102177) * 0.13) * num(s2_102176))), TX(197), Value((0.05 * num(s2_102176))), TX(1525), Value(((num(d_102177) * 0.14) * num(s2_102176))), TX(197), Value(((-0.03) * num(s2_102176))), TX(16661)}), TX(16568), G.INK13_5082, Value(0.005)}; invoke(t257616, NM(217), SITE(169520), t257617, uint32_t(4)); }); });
(void)({ const Value t257618 = p_102175; ({ const Value t257619[] = {glue({TX(1715), Value(((num(d_102177) * 0.03) * num(s2_102176))), TX(197), Value(((-0.08) * num(s2_102176))), TX(197), Value(((num(d_102177) * 0.08) * num(s2_102176))), TX(197), Value(((-0.13) * num(s2_102176))), TX(1894), Value(((num(d_102177) * 0.045) * num(s2_102176))), TX(197), Value(((-0.14) * num(s2_102176))), TX(1525), Value(((num(d_102177) * 0.01) * num(s2_102176))), TX(197), Value(((-0.07) * num(s2_102176))), TX(16661)}), TX(16662), G.INK13_5082, Value(0.004)}; invoke(t257618, NM(217), SITE(169521), t257619, uint32_t(4)); }); });
}
}
(void)({ const Value t257620 = p_102175; ({ const Value t257621[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_102176))), TX(16663), G.INK13_5082, Value(0.004)}; invoke(t257620, NM(112), SITE(169522), t257621, uint32_t(6)); }); });
return undefined;
}
// far7 162289
Value f19233(Value t_102385, Value a2_102379, double v_102380) { 
return add(a2_102379, Value(({ double t257968 = ((v_102380 * 1.9) * num(t_102385)); (t257968 * (1.0 - Jmin(0.12, (num(t_102385) * 0.02)))); })));
}
// function 162496
Value w19295(const Call& c) { (void)c;     Value p2_102568 = c[0]; 
(void)({ const Value t258456 = p2_102568; ({ const Value t258457[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1735), Value(1.0), Value(0.02)}; invoke(t258456, NM(126), SITE(170188), t258457, uint32_t(7)); }); });
(void)({ const Value t258458 = p2_102568; ({ const Value t258459[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1735), Value(0.02)}; invoke(t258458, NM(255), SITE(170189), t258459, uint32_t(3)); }); });
return undefined;
}
// function 162686
Value w19338(const Call& c) { (void)c;     Value r_102636 = c[0]; 
if (!truthy(get(r_102636, NM(1213), SITE(170336)))) {
throw Thrown{get(r_102636, NM(2631), SITE(170337))};
}
return ({ const Value t258615 = r_102636; invoke(t258615, NM(1214), SITE(170338), nullptr, uint32_t(0)); });
}
// part 162706
Value w19340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102641 = c[0]; 
return ({ const Value t258623 = get(self, NM(921), SITE(170343)); const Value t258624 = k_102641; Value t258622 = element(t258623, t258624); if (!truthy(t258622)) { t258622 = ({ const Value t258625 = self; ({ const Value t258626[] = {get(self, NM(16), SITE(170344)), element(get(get(self, NM(16), SITE(170345)), NM(531), SITE(170346)), k_102641), k_102641}; invoke(t258625, NM(1040), SITE(170347), t258626, uint32_t(3)); }); }); put(t258623, t258624, t258622); } t258622; });
}
// function 163532
Value w19441(const Call& c) { (void)c;     Value q2_102927 = c[0]; 
return Value(!truthy(({ const Value t259778 = listed({TX(150), TX(3788), TX(3895), TX(151)}); ({ const Value t259779[] = {get(q2_102927, NM(49), SITE(171455))}; invoke(t259778, NM(277), SITE(171456), t259779, uint32_t(1)); }); })));
}
// function 163846
Value w19493(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_103125 = num(c.fn->held_()[0]);  Value p2_103127 = c[0]; 
return ({ const Value t260434 = p2_103127; ({ const Value t260435[] = {Value(0.0), Value(0.02), Value(function(w19494, "", 1, {Value(w_103125), self}, 2)), Value(0.13)}; invoke(t260434, NM(431), SITE(172131), t260435, uint32_t(4)); }); });
}
// back 164205
Value w19569(const Call& c) { (void)c;     Value p_103314 = c[0]; Value P14_103315 = c[1]; 
{ Box* n3_103316 = box(Value(0.0));
for (bool t260961 = false;; t260961 = true) { if (t260961) { n3_103316 = box(n3_103316->v); (n3_103316->v = Value((num(n3_103316->v) + 1.0)));
 } if (!less(n3_103316->v, Value(4.0), 0)) break;
(void)({ const Value t260962 = p_103314; ({ const Value t260963[] = {Value((num(get(P14_103315, NM(300), SITE(172628))) - 0.5)), Value((0.02 + (num(n3_103316->v) * 0.075))), Value(function(w19570, "", 1, {Value(reinterpret_cast<uint64_t>(n3_103316), 0)}, 2))}; invoke(t260962, NM(431), SITE(172629), t260963, uint32_t(3)); }); });
} }
return undefined;
}
// function 164267
Value w19587(const Call& c) { (void)c;   const Value t_103337 = c.fn->held_()[0]; const Value kick_103338 = c.fn->held_()[1];  Value p3_103359 = c[0]; 
(void)({ const Value t261046 = p3_103359; ({ const Value t261047[] = {TX(16795), TX(4166)}; invoke(t261046, NM(217), SITE(172690), t261047, uint32_t(2)); }); });
(void)({ const Value t261048 = p3_103359; ({ const Value t261049[] = {TX(16796), TX(1630)}; invoke(t261048, NM(217), SITE(172691), t261049, uint32_t(2)); }); });
(void)({ const Value t261050 = p3_103359; ({ const Value t261051[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(210), Value(0.02)}; invoke(t261050, NM(183), SITE(172692), t261051, uint32_t(3)); }); });
if ((less(t_103337, kick_103338, 1) && less(t_103337, add(kick_103338, Value(3.4)), 0))) {
{ double n3_103360 = 0.0;
for (; (n3_103360 < 3.0); (n3_103360 = (n3_103360 + 1.0))) {
(void)({ const Value t261053 = p3_103359; ({ const Value t261054[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_103360 * 0.07))), Value(0.2), Value(1.5), glue({TX(16797), Value((0.8 - (n3_103360 * 0.2))), TX(21)}), Value(0.018)}; invoke(t261053, NM(175), SITE(172693), t261054, uint32_t(7)); }); });
} }
}
return undefined;
}
// look5 164277
Value w19589(const Call& c) { Globals& G = *now_; (void)c;     Value P14_103362 = c[0]; Value G16_103363 = c[1]; Value t261056 = c[2]; if (t261056.undef()) t261056 = Value(1.32); Value more7_103364 = t261056; 
Value a2_103365 = add(({ const Value t261057[] = {P14_103362}; call(G.spot4_5237, undefined, t261057, uint32_t(1)); }), more7_103364); double w_103366 = ((num(a2_103365) - num(get(G16_103363, NM(534), SITE(172696)))) + 0.35);
return listed({Value((num(add(get(G16_103363, NM(534), SITE(172697)), a2_103365)) / 2.0)), Value(1.15), ({ const Value t261058[] = {Value((({ Value t261059 = get(P14_103362, NM(300), SITE(172698)); (num(t261059) - num(get(P14_103362, NM(12), SITE(172699)))); }) / w_103366)), Value(1.0), Value(1.4)}; call(G.clamp43_5223, undefined, t261058, uint32_t(3)); })});
}
// function 164325
Value w19600(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103390 = c[0]; 
(void)({ const Value t261077 = p2_103390; ({ const Value t261078[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1631), Value(0.012)}; invoke(t261077, NM(112), SITE(172718), t261078, uint32_t(6)); }); });
(void)({ const Value t261079 = p2_103390; ({ const Value t261080[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(3845), Value(0.02)}; invoke(t261079, NM(183), SITE(172719), t261080, uint32_t(3)); }); });
(void)({ const Value t261081 = p2_103390; ({ const Value t261082[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1631), Value(0.016)}; invoke(t261081, NM(183), SITE(172720), t261082, uint32_t(3)); }); });
(void)({ const Value t261083 = p2_103390; ({ const Value t261084[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(4133), G.INK14_5226, Value(0.01)}; invoke(t261083, NM(126), SITE(172721), t261084, uint32_t(7)); }); });
return undefined;
}
// trophy 164433
Value w19614(const Call& c) { Globals& G = *now_; (void)c;     Value p_103417 = c[0]; Value h4_103418 = c[1]; Value t261108 = c[2]; if (t261108.undef()) t261108 = Value(object()); Value o_103419 = t261108; 
(void)({ const Value t261109 = p_103417; ({ const Value t261110[] = {Value(((-0.2) * num(h4_103418))), Value(0.0), Value((0.4 * num(h4_103418))), Value((0.16 * num(h4_103418))), TX(4255), G.INK15_5252, Value(0.006)}; invoke(t261109, NM(126), SITE(172744), t261110, uint32_t(7)); }); });
(void)({ const Value t261111 = p_103417; ({ const Value t261112[] = {Value(((-0.13) * num(h4_103418))), Value((0.05 * num(h4_103418))), Value((0.26 * num(h4_103418))), Value((0.07 * num(h4_103418))), TX(3845), Value(0.0)}; invoke(t261111, NM(126), SITE(172745), t261112, uint32_t(6)); }); });
(void)({ const Value t261113 = p_103417; ({ const Value t261114[] = {Value(((-0.045) * num(h4_103418))), Value((0.16 * num(h4_103418))), Value((0.09 * num(h4_103418))), Value((0.16 * num(h4_103418))), TX(16459), G.INK15_5252, Value(0.005)}; invoke(t261113, NM(126), SITE(172746), t261114, uint32_t(7)); }); });
for (Walk t261115(listed({Value((-1.0)), Value(1.0)})); t261115.next();) { Value d_103420 = t261115.now();
(void)({ const Value t261116 = p_103417; ({ const Value t261117[] = {Value(((num(d_103420) * 0.25) * num(h4_103418))), Value((0.62 * num(h4_103418))), Value((0.11 * num(h4_103418))), Value(0.0), G.TAU80_5248, TX(3845), Value((0.035 * num(h4_103418)))}; invoke(t261116, NM(175), SITE(172747), t261117, uint32_t(7)); }); });
}
(void)({ const Value t261118 = p_103417; ({ const Value t261119[] = {glue({TX(1643), Value(((-0.27) * num(h4_103418))), TX(197), Value((0.86 * num(h4_103418))), TX(1525), Value(((-0.26) * num(h4_103418))), TX(197), Value((0.34 * num(h4_103418))), TX(16538), Value((0.31 * num(h4_103418))), TX(1525), Value((0.26 * num(h4_103418))), TX(197), Value((0.34 * num(h4_103418))), TX(197), Value((0.27 * num(h4_103418))), TX(197), Value((0.86 * num(h4_103418))), TX(3689)}), ({ const Value t261120 = p_103417; ({ const Value t261121[] = {Value(((-0.27) * num(h4_103418))), Value(0.0), Value((0.27 * num(h4_103418))), Value(0.0), listed({Value(0.0), TX(16457)}), listed({Value(0.35), TX(16808)}), listed({Value(0.6), TX(16807)}), listed({Value(1.0), TX(16457)})}; invoke(t261120, NM(236), SITE(172748), t261121, uint32_t(8)); }); })}; invoke(t261118, NM(217), SITE(172749), t261119, uint32_t(2)); }); });
(void)({ const Value t261122 = p_103417; ({ const Value t261123[] = {({ const Value t261124 = get(o_103419, NM(37), SITE(172750)); truthy(t261124) ? t261124 : TX(4593); }), Value(0.0), Value((0.52 * num(h4_103418))), Value((0.17 * num(h4_103418))), TX(16460), TX(11), Value(600.0)}; invoke(t261122, NM(122), SITE(172751), t261123, uint32_t(7)); }); });
if (!truthy(get(o_103419, NM(371), SITE(172752)))) {
(void)({ const Value t261125 = p_103417; ({ const Value t261126[] = {Value(0.0), Value((0.86 * num(h4_103418))), Value(function(w19615, "", 1, {h4_103418}, 2))}; invoke(t261125, NM(431), SITE(172753), t261126, uint32_t(3)); }); });
}
return undefined;
}
// cloth3 164986
Value w19697(const Call& c) { Globals& G = *now_; (void)c;     Value p_103651 = c[0]; Value u_103652 = c[1]; Value T4_103653 = c[2]; 
Value C5_103654 = TX(16878); Value xe_103655 = ({ const Value t261721[] = {Value(3.46), Value((-0.86)), u_103652}; call(G.mix34_5281, undefined, t261721, uint32_t(3)); }); double n3_103656 = 22.0; Value L3_103657 = Value(array());
if (less(u_103652, Value(0.985), 0)) {
{
double a0_103660 = (-0.8);
{ double i_103663 = 0.0;
for (; (i_103663 <= n3_103656); (i_103663 = (i_103663 + 1.0))) {
{
Value a2_103664 = ({ const Value t261723[] = {Value(a0_103660), xe_103655, Value((i_103663 / n3_103656))}; call(G.mix34_5281, undefined, t261723, uint32_t(3)); });
(void)({ const Value t261724 = L3_103657; ({ const Value t261725[] = {listed({a2_103664, ({ Value t261728 = add(({ const Value t261726[] = {({ const Value t261727[] = {a2_103664, Value((-0.72)), Value(3.36)}; call(G.clamp46_5280, undefined, t261727, uint32_t(3)); })}; call(G.topAt_5302, undefined, t261726, uint32_t(1)); }), Value(0.045)); add(t261728, Value(((i_103663 == n3_103656) ? (-0.03) : (0.012 * std::sin((num(a2_103664) * 7.0)))))); })})}; invoke(t261724, NM(2), SITE(173165), t261725, uint32_t(1)); }); });
}
} }
Value hand7_103661 = (less(u_103652, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_103652)))), Value(1.02)}) : null); Value low9_103662 = Value(array());
{ double i_103665 = n3_103656;
for (; (i_103665 >= 0.0); (i_103665 = (i_103665 - 1.0))) {
{
Value a2_103666 = ({ const Value t261730[] = {Value((a0_103660 - 0.04)), add(xe_103655, Value((0.07 * (1.0 - num(u_103652))))), Value((i_103665 / n3_103656))}; call(G.mix34_5281, undefined, t261730, uint32_t(3)); });
(void)({ const Value t261731 = low9_103662; ({ const Value t261732[] = {listed({a2_103666, Value(({ double t261733 = f19698(a2_103666, u_103652); (t261733 + ((less(u_103652, Value(0.0), 1) && (i_103665 > (n3_103656 - 3.0))) ? ((0.1 * ((i_103665 - n3_103656) + 3.0)) * num(u_103652)) : 0.0)); }))})}; invoke(t261731, NM(2), SITE(173166), t261732, uint32_t(1)); }); });
}
} }
(void)({ const Value t261734 = p_103651; ({ const Value t261735[] = {({ Arr* t261736 = array(3); spread(t261736, L3_103657); spread(t261736, low9_103662); spread(t261736, (truthy(hand7_103661) ? listed({listed({Value((-1.0)), Value(0.25)}), hand7_103661, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t261736}; }), ({ const Value t261737 = p_103651; ({ const Value t261738[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(16879)}), listed({Value(0.45), C5_103654}), listed({Value(1.0), TX(16880)})}; invoke(t261737, NM(236), SITE(173167), t261738, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t261734, NM(221), SITE(173168), t261735, uint32_t(4)); }); });
{ double i_103667 = 1.0;
for (; (i_103667 < 13.0); (i_103667 = (i_103667 + 1.0))) {
{
Value a2_103668 = ({ const Value t261740[] = {Value(a0_103660), xe_103655, Value((i_103667 / 13.0))}; call(G.mix34_5281, undefined, t261740, uint32_t(3)); }); Value y_103669 = ({ const Value t261741[] = {({ const Value t261742[] = {a2_103668, Value((-0.72)), Value(3.36)}; call(G.clamp46_5280, undefined, t261742, uint32_t(3)); })}; call(G.topAt_5302, undefined, t261741, uint32_t(1)); }); double w_103670 = (0.05 * std::sin((i_103667 * 2.7))); double e_103671 = (0.5 + (0.5 * std::sin((i_103667 * 4.1))));
(void)({ const Value t261743 = p_103651; ({ const Value t261744[] = {listed({listed({a2_103668, add(y_103669, Value(0.02))}), listed({add(a2_103668, Value(w_103670)), ({ const Value t261745[] = {y_103669, Value(0.2), Value(0.5)}; call(G.mix34_5281, undefined, t261745, uint32_t(3)); })}), listed({add(a2_103668, Value((w_103670 * 1.7))), Value((f19698(a2_103668, u_103652) + 0.02))})}), glue({TX(16881), Value((0.16 + (0.16 * e_103671))), TX(21)}), Value((0.018 + (0.014 * e_103671)))}; invoke(t261743, NM(183), SITE(173169), t261744, uint32_t(3)); }); });
(void)({ const Value t261746 = p_103651; ({ const Value t261747[] = {listed({listed({add(a2_103668, Value(0.05)), Value((num(y_103669) - 0.02))}), listed({add(add(a2_103668, Value(0.05)), Value(w_103670)), ({ const Value t261748[] = {y_103669, Value(0.2), Value(0.45)}; call(G.mix34_5281, undefined, t261748, uint32_t(3)); })})}), TX(16882), Value(0.02)}; invoke(t261746, NM(183), SITE(173170), t261747, uint32_t(3)); }); });
}
} }
(void)({ const Value t261749 = p_103651; ({ const Value t261750[] = {({ const Value t261751[] = {Value(a0_103660), xe_103655, Value(0.42)}; call(G.mix34_5281, undefined, t261751, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_103655) - a0_103660)) * 0.2))), Value(0.3), TX(16883), TX(16884), Value(0.0), Value(0.008)}; invoke(t261749, NM(126), SITE(173171), t261750, uint32_t(8)); }); });
if (truthy(hand7_103661)) {
for (Walk t261752(listed({Value(0.3), Value(0.6)})); t261752.next();) { Value q2_103672 = t261752.now();
(void)({ const Value t261753 = p_103651; ({ const Value t261754[] = {listed({listed({({ const Value t261755[] = {Value((-0.8)), element(hand7_103661, 0.0), q2_103672}; call(G.mix34_5281, undefined, t261755, uint32_t(3)); }), ({ const Value t261756[] = {Value(1.05), element(hand7_103661, 1.0), q2_103672}; call(G.mix34_5281, undefined, t261756, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_103672)))), Value(0.3)})}), TX(16885), Value(0.014)}; invoke(t261753, NM(183), SITE(173172), t261754, uint32_t(3)); }); });
}
}
}
}
if (less(u_103652, Value(0.03), 1)) {
{
double w_103673 = (0.16 + (0.36 * num(u_103652))); double h4_103674 = (0.1 + (0.3 * num(u_103652))); double x_103675 = (-0.93);
(void)({ const Value t261757 = get(p_103651, NM(7), SITE(173173)); invoke(t261757, NM(159), SITE(173174), nullptr, uint32_t(0)); });
(void)({ const Value t261758 = get(p_103651, NM(7), SITE(173175)); ({ const Value t261759[] = {Value((x_103675 - w_103673)), Value((-0.05))}; invoke(t261758, NM(166), SITE(173176), t261759, uint32_t(2)); }); });
{ double i_103676 = 0.0;
for (; (i_103676 <= 12.0); (i_103676 = (i_103676 + 1.0))) {
{
double e_103677 = (i_103676 / 12.0);
(void)({ const Value t261761 = get(p_103651, NM(7), SITE(173177)); ({ const Value t261762[] = {Value(((x_103675 - w_103673) + ((2.0 * w_103673) * e_103677))), Value(((-0.05) + ((Jpow(std::sin((e_103677 * M_PI)), 0.7) * h4_103674) * (1.0 + (0.16 * std::sin(((i_103676 * 2.3) + 1.0)))))))}; invoke(t261761, NM(165), SITE(173178), t261762, uint32_t(2)); }); });
}
} }
(void)({ const Value t261763 = get(p_103651, NM(7), SITE(173179)); invoke(t261763, NM(164), SITE(173180), nullptr, uint32_t(0)); });
(void)({ Value t261767 = get(p_103651, NM(7), SITE(173182)); ({ const Value t261766 = ({ const Value t261764 = p_103651; ({ const Value t261765[] = {Value(0.0), Value(h4_103674), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(16879)}), listed({Value(1.0), TX(16886)})}; invoke(t261764, NM(236), SITE(173181), t261765, uint32_t(6)); }); }); set(t261767, NM(25), t261766, SITE(173183)); t261766; }); });
(void)({ const Value t261768 = get(p_103651, NM(7), SITE(173184)); invoke(t261768, NM(161), SITE(173185), nullptr, uint32_t(0)); });
(void)({ const Value t261769 = p_103651; ({ const Value t261770[] = {Value(1.0), Value(0.012)}; invoke(t261769, NM(239), SITE(173186), t261770, uint32_t(2)); }); });
{ double i_103678 = 0.0;
for (; (i_103678 < 6.0); (i_103678 = (i_103678 + 1.0))) {
(void)({ const Value t261772 = p_103651; ({ const Value t261773[] = {listed({listed({Value(((x_103675 - (w_103673 * 0.8)) + ((i_103678 * w_103673) * 0.3))), Value(0.0)}), listed({Value(((x_103675 - (w_103673 * 0.6)) + ((i_103678 * w_103673) * 0.26))), Value((h4_103674 * (0.35 + (0.35 * Jpow(std::sin((i_103678 * 1.9)), 2.0)))))}), listed({Value(((x_103675 - (w_103673 * 0.3)) + ((i_103678 * w_103673) * 0.2))), Value((h4_103674 * 0.3))})}), TX(16887), Value(0.014)}; invoke(t261772, NM(183), SITE(173187), t261773, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// pumpAt 167433
Value w20013(const Call& c) { Globals& G = *now_; (void)c;     Value p_105057 = c[0]; Value a2_105058 = c[1]; Value n3_105059 = c[2]; Value t265269 = c[3]; if (t265269.undef()) t265269 = Value((G.BACK6_5412 - 0.06)); Value y_105060 = t265269; 
return ({ const Value t265270 = p_105057; ({ const Value t265271[] = {a2_105058, y_105060, Value(function(w20014, "", 1, {n3_105059}, 2))}; invoke(t265270, NM(431), SITE(175741), t265271, uint32_t(3)); }); });
}
// function 167491
Value w20018(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105089 = c[0]; 
(void)({ const Value t265375 = p2_105089; ({ const Value t265376[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t265377 = p2_105089; ({ const Value t265378[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1636)}), listed({Value(0.4), TX(1661)}), listed({Value(1.0), TX(6967)})}; invoke(t265377, NM(236), SITE(175780), t265378, uint32_t(7)); }); }), G.INK20_5408, Value(0.03)}; invoke(t265375, NM(126), SITE(175781), t265376, uint32_t(7)); }); });
(void)({ const Value t265379 = p2_105089; ({ const Value t265380[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(16622), G.INK20_5408, Value(0.01)}; invoke(t265379, NM(126), SITE(175782), t265380, uint32_t(7)); }); });
(void)({ const Value t265381 = p2_105089; ({ const Value t265382[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1697)}; invoke(t265381, NM(126), SITE(175783), t265382, uint32_t(5)); }); });
(void)({ const Value t265383 = p2_105089; ({ const Value t265384[] = {Value(0.15), Value(0.42), Value(0.02), TX(17284), Value(0.0)}; invoke(t265383, NM(112), SITE(175784), t265384, uint32_t(5)); }); });
(void)({ const Value t265385 = p2_105089; ({ const Value t265386[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(7068), Value(0.0)}; invoke(t265385, NM(126), SITE(175785), t265386, uint32_t(6)); }); });
return undefined;
}
// one8 167542
Value f20027(Value p_105134, double w_105130, double h4_105131, Value k_105128, Value q2_105127) { 
return ({ const Value t265499 = p_105134; ({ const Value t265500[] = {Value((w_105130 / 2.0)), Value((h4_105131 - (0.06 * num(k_105128)))), Value(function(w20028, "", 1, {q2_105127}, 2))}; invoke(t265499, NM(53), SITE(175837), t265500, uint32_t(3)); }); });
}
// live 167882
Value w20077(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105259 = c.fn->held_()[0];  Value p_105263 = c[0]; Value t_105264 = c[1]; 
double h4_105265 = (num(({ const Value t265861[] = {get(q2_105259, NM(844), SITE(175983))}; call(G.long3_5420, undefined, t265861, uint32_t(1)); })) / 2.0); double a2_105266 = (3.3 + h4_105265); double l_105267 = ((a2_105266 - h4_105265) - 0.55); double r_105268 = ((a2_105266 + h4_105265) + 0.5); bool back5_105269 = (less(t_105264, Value(2.7), 1) && less(t_105264, Value(4.9), 0));

if (less(t_105264, Value(2.7), 0)) {
{
(void)({ const Value t265862[] = {p_105263, get(q2_105259, NM(844), SITE(175984)), Value(a2_105266)}; call(G.auto_5422, undefined, t265862, uint32_t(3)); });
(void)f20078(back5_105269, p_105263, t_105264, r_105268, l_105267);
}
} else {
if (back5_105269) {
{
(void)f20078(back5_105269, p_105263, t_105264, r_105268, l_105267);
(void)({ const Value t265863[] = {p_105263, get(q2_105259, NM(844), SITE(175985)), Value(a2_105266)}; call(G.auto_5422, undefined, t265863, uint32_t(3)); });
}
} else {
{
(void)({ const Value t265864[] = {p_105263, get(q2_105259, NM(844), SITE(175986)), Value(a2_105266)}; call(G.auto_5422, undefined, t265864, uint32_t(3)); });
Value u_105272 = ({ const Value t265865[] = {t_105264, Value(6.2), Value(7.0)}; call(G.st3_5365, undefined, t265865, uint32_t(3)); });
(void)({ const Value t265866[] = {p_105263, Value(l_105267), TX(4568), ({ Obj* t265867 = object(4); t265867->put(NM(122), t_105264); t265867->put(NM(114), Value(1.0)); t265867->put(NM(113), TX(762)); copyInto(t265867, (truthy(u_105272) ? made(SHAPE(879), {made(SHAPE(1387), {listed({Value((0.1 + (0.24 * num(u_105272)))), Value(((-0.42) + (0.24 * num(u_105272))))}), listed({Value((0.2 * num(u_105272))), Value(((-0.42) + (0.16 * num(u_105272))))}), Value((less(u_105272, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t265867}; })}; call(G.man2_5418, undefined, t265866, uint32_t(4)); });
if (less(u_105272, Value(0.3), 1)) {
(void)({ const Value t265868 = p_105263; ({ const Value t265869[] = {Value(((l_105267 + 0.1) + (0.24 * num(u_105272)))), Value(((1.42 - 0.42) + (0.24 * num(u_105272)))), Value(function(w20080, "", 1, {}, 2))}; invoke(t265868, NM(431), SITE(175987), t265869, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t265870[] = {p_105263, Value(Jmin(9.7, (r_105268 + 1.1))), TX(2873), made(SHAPE(2734), {add(t_105264, Value(3.0)), Value((-1.0)), TX(941)})}; call(G.man2_5418, undefined, t265870, uint32_t(4)); });
return undefined;
}
// function 168412
Value w20165(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105498 = c[0]; 
return ({ const Value t266539[] = {p3_105498, Value(object())}; call(G.gearbox_1514, undefined, t266539, uint32_t(2)); });
}
// patch4 168963
Value w20232(const Call& c) { Globals& G = *now_; (void)c;     Value p_105682 = c[0]; Value a2_105683 = c[1]; Value b_105684 = c[2]; Value r_105685 = c[3]; Value c2_105686 = c[4]; Value old3_105687 = c[5]; 
(void)({ const Value t267022 = p_105682; ({ const Value t267023[] = {a2_105683, b_105684, r_105685, (truthy(old3_105687) ? TX(17526) : TX(7189)), (truthy(old3_105687) ? TX(17527) : G.INK3_1489), Value(0.003)}; invoke(t267022, NM(112), SITE(176528), t267023, uint32_t(6)); }); });
(void)({ const Value t267024 = p_105682; ({ const Value t267025[] = {a2_105683, b_105684, Value((num(r_105685) * 0.74)), c2_105686, Value(0.0)}; invoke(t267024, NM(112), SITE(176529), t267025, uint32_t(5)); }); });
(void)({ const Value t267026 = p_105682; ({ const Value t267027[] = {Value((num(a2_105683) - (num(r_105685) * 0.3))), Value((num(b_105684) - (num(r_105685) * 0.42))), Value((num(r_105685) * 0.2)), Value((num(r_105685) * 0.86)), (truthy(old3_105687) ? TX(17528) : TX(17529)), Value(0.0)}; invoke(t267026, NM(126), SITE(176530), t267027, uint32_t(6)); }); });
(void)({ const Value t267028 = p_105682; ({ const Value t267029[] = {Value((num(a2_105683) - (num(r_105685) * 0.06))), add(b_105684, Value((num(r_105685) * 0.16))), Value((num(r_105685) * 0.24)), Value((-1.6)), Value(1.6), (truthy(old3_105687) ? TX(17528) : TX(17529)), Value((num(r_105685) * 0.17))}; invoke(t267028, NM(175), SITE(176531), t267029, uint32_t(7)); }); });
if (truthy(old3_105687)) {
{
(void)({ const Value t267030 = p_105682; ({ const Value t267031[] = {listed({listed({Value((num(a2_105683) - (num(r_105685) * 0.6))), Value((num(b_105684) - (num(r_105685) * 0.3)))}), listed({add(a2_105683, Value((num(r_105685) * 0.1))), Value((num(b_105684) - (num(r_105685) * 0.62)))})}), TX(17530), Value(0.004)}; invoke(t267030, NM(183), SITE(176532), t267031, uint32_t(3)); }); });
(void)({ const Value t267032 = p_105682; ({ const Value t267033[] = {listed({listed({add(a2_105683, Value((num(r_105685) * 0.3))), add(b_105684, Value((num(r_105685) * 0.55)))}), listed({add(a2_105683, Value((num(r_105685) * 0.6))), add(b_105684, Value((num(r_105685) * 0.2)))})}), TX(17531), Value(0.004)}; invoke(t267032, NM(183), SITE(176533), t267033, uint32_t(3)); }); });
}
}
return undefined;
}
// function 169146
Value w20255(const Call& c) { Globals& G = *now_; (void)c;   const Value o_105804 = c.fn->held_()[0];  Value p2_105805 = c[0]; 
(void)({ const Value t267227 = p2_105805; ({ const Value t267228[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.7), TX(16878)}; invoke(t267227, NM(126), SITE(176607), t267228, uint32_t(5)); }); });
(void)({ const Value t267229[] = {p2_105805, Value((-1.1)), Value(2.2), Value(2.7), TX(17554), Value(0.22)}; call(G.planks3_5439, undefined, t267229, uint32_t(6)); });
(void)({ const Value t267230 = p2_105805; ({ const Value t267231[] = {Value((-1.35)), Value(2.7), Value(2.7), Value(1.5), TX(17268)}; invoke(t267230, NM(126), SITE(176608), t267231, uint32_t(5)); }); });
(void)({ const Value t267232 = p2_105805; ({ const Value t267233[] = {Value((-1.2)), Value(3.0), Value(2.4), Value(0.85), (truthy(get(o_105804, NM(204), SITE(176609))) ? TX(4111) : TX(17555))}; invoke(t267232, NM(126), SITE(176610), t267233, uint32_t(5)); }); });
for (Walk t267234(listed({Value((-0.6)), Value(0.0), Value(0.6)})); t267234.next();) { Value x_105806 = t267234.now();
(void)({ const Value t267235 = p2_105805; ({ const Value t267236[] = {Value((num(x_105806) - 0.03)), Value(3.0), Value(0.06), Value(0.85), TX(17556), Value(0.0)}; invoke(t267235, NM(126), SITE(176611), t267236, uint32_t(6)); }); });
}
(void)({ const Value t267237 = p2_105805; ({ const Value t267238[] = {listed({listed({Value((-1.55)), Value(4.2)}), listed({Value(1.55), Value(4.2)}), listed({Value(1.2), Value(4.6)}), listed({Value((-1.2)), Value(4.6)})}), TX(4472)}; invoke(t267237, NM(221), SITE(176612), t267238, uint32_t(2)); }); });
(void)({ const Value t267239 = p2_105805; ({ const Value t267240[] = {Value((-0.03)), Value(4.6), Value(0.06), Value(0.7), TX(1636)}; invoke(t267239, NM(126), SITE(176613), t267240, uint32_t(5)); }); });
(void)({ const Value t267241 = p2_105805; ({ const Value t267242[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(1.9), TX(1670)}; invoke(t267241, NM(126), SITE(176614), t267242, uint32_t(5)); }); });
if (!truthy(get(o_105804, NM(276), SITE(176615)))) {
{
(void)({ Arr* t267243 = array(5); t267243->push(p2_105805); t267243->push(Value(0.0)); t267243->push(Value(2.32)); t267243->push(Value(0.29)); spread(t267243, ({ const Value t267244 = get(o_105804, NM(123), SITE(176616)); truthy(t267244) ? t267244 : listed({Value(10.0), Value(0.0)}); })); const Value t267243r = call(G.clockface_5482, undefined, t267243->a, uint32_t(t267243->n)); keep(t267243); t267243r; });
}
}
(void)({ const Value t267245 = p2_105805; ({ const Value t267246[] = {TX(4147), Value(0.0), Value(2.78), Value(0.2), TX(17557)}; invoke(t267245, NM(122), SITE(176617), t267246, uint32_t(5)); }); });
return undefined;
}
// back 169379
Value w20296(const Call& c) { Globals& G = *now_; (void)c;   const Value o_105946 = c.fn->held_()[0];  Value p_105947 = c[0]; Value w_105948 = c[1]; Value h4_105949 = c[2]; 
(void)({ const Value t267581[] = {p_105947, w_105948, h4_105949, ({ Obj* t267582 = object(4); t267582->put(NM(186), Value(1.0)); t267582->put(NM(2295), Value(0.8)); t267582->put(NM(2296), Value(0.2)); copyInto(t267582, o_105946); Value{t267582}; })}; call(G.strip3_5500, undefined, t267581, uint32_t(4)); });
(void)({ const Value t267583[] = {p_105947, Value((-0.1)), Value(3.1), Value(0.42), made(SHAPE(1033), {get(o_105946, NM(385), SITE(176797))})}; call(G.rail2_5476, undefined, t267583, uint32_t(5)); });
(void)({ const Value t267584[] = {p_105947, Value(4.15), Value(0.42)}; call(G.eye3_5477, undefined, t267584, uint32_t(3)); });
(void)({ const Value t267585[] = {p_105947, Value(4.05), Value(0.02), Value(0.4)}; call(G.flagline_5478, undefined, t267585, uint32_t(4)); });
(void)({ const Value t267586[] = {p_105947, w_105948, Value(0.06), TX(17615), TX(17616), Value(70.0)}; call(G.grass2_5471, undefined, t267586, uint32_t(6)); });
return undefined;
}
// function 169775
Value w20367(const Call& c) { (void)c;     Value p2_106103 = c[0]; 
(void)({ const Value t268157 = p2_106103; ({ const Value t268158[] = {Value(0.0), Value(0.075), Value(0.1), Value(0.075), TX(17588)}; invoke(t268157, NM(216), SITE(177039), t268158, uint32_t(5)); }); });
(void)({ const Value t268159 = p2_106103; ({ const Value t268160[] = {listed({listed({Value(0.09), Value(0.08)}), listed({Value(0.18), Value(0.14)})}), TX(17588), Value(0.022)}; invoke(t268159, NM(255), SITE(177040), t268160, uint32_t(3)); }); });
(void)({ const Value t268161 = p2_106103; ({ const Value t268162[] = {Value((-0.1)), Value(0.08), Value(0.045), Value(1.2), Value(5.1), TX(17588), Value(0.018)}; invoke(t268161, NM(175), SITE(177041), t268162, uint32_t(7)); }); });
return undefined;
}
// function 170226
Value w20444(const Call& c) { Globals& G = *now_; (void)c;   const Value i_106294 = c.fn->held_()[0]; const Value C5_106290 = c.fn->held_()[1];  Value p2_106295 = c[0]; 
(void)({ const Value t268788 = p2_106295; ({ const Value t268789[] = {Value((-0.24)), Value(0.42), Value(0.48), Value(((Jmod(num(i_106294), 3.0) == 1.0) ? 0.42 : 0.55)), element(C5_106290, i_106294), G.INK21_5463, Value((truthy(Jmod(num(i_106294), 2.0)) ? 0.06 : 0.01))}; invoke(t268788, NM(126), SITE(177305), t268789, uint32_t(7)); }); });
if ((Jmod(num(i_106294), 3.0) == 0.0)) {
for (Walk t268790(listed({Value((-0.09)), Value(0.06)})); t268790.next();) { Value x_106296 = t268790.now();
(void)({ const Value t268791 = p2_106295; ({ const Value t268792[] = {x_106296, Value(0.5), Value(0.04), Value(0.4), TX(17827), Value(0.0)}; invoke(t268791, NM(126), SITE(177306), t268792, uint32_t(6)); }); });
}
}
return undefined;
}
// ruled 170352
Value w20454(const Call& c) { Globals& G = *now_; (void)c;     Value p_106325 = c[0]; Value w_106326 = c[1]; Value h4_106327 = c[2]; Value n3_106328 = c[3]; Value t268835 = c[4]; if (t268835.undef()) t268835 = TX(17632); Value c2_106329 = t268835; 
(void)({ const Value t268836 = p_106325; ({ const Value t268837[] = {Value(0.0), Value(0.0), w_106326, h4_106327, TX(17631), G.INK21_5463, Value(0.002), Value(0.0016)}; invoke(t268836, NM(126), SITE(177338), t268837, uint32_t(8)); }); });
{ double i_106330 = 1.0;
for (; less(Value(i_106330), n3_106328, 0); (i_106330 = (i_106330 + 1.0))) {
(void)({ const Value t268839 = p_106325; ({ const Value t268840[] = {listed({listed({Value(0.008), Value(((i_106330 * num(h4_106327)) / num(n3_106328)))}), listed({Value((num(w_106326) - 0.008)), Value(((i_106330 * num(h4_106327)) / num(n3_106328)))})}), c2_106329, Value(0.0008)}; invoke(t268839, NM(183), SITE(177339), t268840, uint32_t(3)); }); });
} }
return undefined;
}
// live 170426
Value w20473(const Call& c) { Globals& G = *now_; (void)c;     Value p_106396 = c[0]; Value t_106397 = c[1]; Value q3_106398 = c[2]; 
double y_106399 = (num(get(q3_106398, NM(200), SITE(177394))) * 0.36); double g_106400 = (equal(get(q3_106398, NM(917), SITE(177395)), TX(8774)) ? (num(({ const Value t268964[] = {q3_106398, t_106397}; call(G.now3_5512, undefined, t268964, uint32_t(2)); })) - 1.0) : (Jmod(num(t_106397), 11.0) - 4.0)); bool turn5_106401 = (equal(get(q3_106398, NM(917), SITE(177396)), TX(14418)) && less(({ const Value t268965[] = {q3_106398, t_106397}; call(G.now3_5512, undefined, t268965, uint32_t(2)); }), Value(0.5), 1));
if (((g_106400 > 0.0) && (g_106400 < 1.2))) {
(void)({ const Value t268966 = p_106396; ({ const Value t268967[] = {({ const Value t268968[] = {Value((-1.0)), Value(3.2), Value((g_106400 / 1.2))}; call(G.mix39_5465, undefined, t268968, uint32_t(3)); }), Value((y_106399 - 0.2)), Value(function(w20474, "", 1, {t_106397}, 2)), Value(0.0), Value(1.0)}; invoke(t268966, NM(431), SITE(177397), t268967, uint32_t(5)); }); });
}
(void)({ Value t268972 = ({ const Value t268969[] = {q3_106398, Value(1.25)}; call(G.pit2_5510, undefined, t268969, uint32_t(2)); }); f5983(p_106396, TX(2453), (turn5_106401 ? 0.8 : 0.62), t268972, 1.25, made(SHAPE(2821), {t_106397, TX(4686), Value((turn5_106401 ? (-1.0) : 1.0)), (turn5_106401 ? TX(4524) : TX(2)), Value((turn5_106401 ? 1.2 : 0.0)), ({ const Value t268970 = q3_106398; ({ const Value t268971[] = {TX(2453), t_106397}; invoke(t268970, NM(2281), SITE(177398), t268971, uint32_t(2)); }); }), Value(1.0)})); });
(void)({ const Value t268973 = p_106396; ({ const Value t268974[] = {Value(0.0), Value(0.0), Value(function(w20475, "", 1, {}, 2))}; invoke(t268973, NM(431), SITE(177399), t268974, uint32_t(3)); }); });
return undefined;
}
// function 172045
Value w20766(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107157 = c.fn->held_()[0];  Value w_107172 = c[0]; 
return ({ const Value t271441 = ({ const Value t271439 = element(element(get(({ Value t271438 = G.KITS_90; element(t271438, get(e_107157, NM(1093), SITE(179341))); }), NM(1890), SITE(179342)), w_107172), 0.0); ({ const Value t271440[] = {TX(2801)}; invoke(t271439, NM(20), SITE(179343), t271440, uint32_t(1)); }); }); ({ const Value t271442[] = {Value(function(w20767, "", 1, {e_107157}, 2))}; invoke(t271441, NM(304), SITE(179344), t271442, uint32_t(1)); }); });
}
// function 172231
Value w20853(const Call& c) { Globals& G = *now_; (void)c;     const Value t272067 = listOf(c[0]); Value n3_107377 = element(t272067, 0.0); Value y_107378 = element(t272067, 1.0); 
return glue({TX(18314), (truthy(y_107378) ? TX(2415) : TX(2)), TX(4791), ({ const Value t272068[] = {n3_107377}; call(G.h3_5539, undefined, t272068, uint32_t(1)); }), TX(4794)});
}
// function 172635
Value w20940(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272613 = G.fresh3_5598; invoke(t272613, NM(517), SITE(180505), nullptr, uint32_t(0)); });
}
// function 173315
Value w20991(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_107615 = c.fn->held_()[0];  Value e_107616 = c[0]; 
if (G.passing_5639) {
return undefined;
}
if (truthy(({ const Value t273089 = G.eaten_5642; ({ const Value t273090[] = {get(e_107616, NM(2355), SITE(180930))}; invoke(t273089, NM(57), SITE(180931), t273090, uint32_t(1)); }); }))) {
(void)(G.upAt_5648 = ({ const Value t273091 = global(NM(1026), SITE(180932)); invoke(t273091, NM(937), SITE(180933), nullptr, uint32_t(0)); }));
}
Value l_107617 = G.late2_5644;
(void)(G.late2_5644 = null);
if (truthy(({ const Value t273099 = ({ const Value t273095 = ({ const Value t273093 = ({ const Value t273092 = l_107617; !truthy(t273092) ? t273092 : Value(!truthy(G.maybe_5643)); }); !truthy(t273093) ? t273093 : Value(equal(n3_107615, TX(4805))); }); !truthy(t273095) ? t273095 : Value(({ Value t273094 = get(e_107616, NM(2355), SITE(180934)); equal(t273094, get(get(l_107617, NM(216), SITE(180935)), NM(2355), SITE(180936))); })); }); !truthy(t273099) ? t273099 : Value(({ double t273098 = ({ Value t273097 = ({ const Value t273096[] = {e_107616}; call(G.fingerTime_46, undefined, t273096, uint32_t(1)); }); (num(t273097) - num(get(l_107617, NM(53), SITE(180937)))); }); (t273098 <= G.HELD2_5641); })); }))) {
{
(void)({ const Value t273100 = G.eaten_5642; ({ const Value t273101[] = {get(e_107616, NM(2355), SITE(180938))}; invoke(t273100, NM(496), SITE(180939), t273101, uint32_t(1)); }); });
(void)(G.passing_5639 = true);
(void)({ const Value t273102 = get(l_107617, NM(504), SITE(180940)); ({ const Value t273103[] = {({ const Value t273104[] = {TX(4805), made(SHAPE(2893), {get(e_107616, NM(2355), SITE(180941))})}; construct(global(NM(2451), SITE(180942)), t273104, uint32_t(2)); })}; invoke(t273102, NM(2453), SITE(180943), t273103, uint32_t(1)); }); });
(void)(G.passing_5639 = false);
(void)(G.upAt_5648 = Value((-9000000000.0)));
if (equal(get(get(l_107617, NM(96), SITE(180944)), NM(49), SITE(180945)), TX(657))) {
{
(void)({ const Value t273105[] = {get(l_107617, NM(96), SITE(180946)), get(l_107617, NM(216), SITE(180947))}; call(G.handTo_5640, undefined, t273105, uint32_t(2)); });
(void)(G.passing_5639 = true);
(void)({ const Value t273106 = get(l_107617, NM(96), SITE(180948)); ({ const Value t273107[] = {({ const Value t273108[] = {TX(4805), made(SHAPE(2893), {get(e_107616, NM(2355), SITE(180949))})}; construct(global(NM(2451), SITE(180950)), t273108, uint32_t(2)); })}; invoke(t273106, NM(2453), SITE(180951), t273107, uint32_t(1)); }); });
(void)(G.passing_5639 = false);
}
} else {
(void)({ const Value t273109[] = {get(l_107617, NM(96), SITE(180952))}; call(G.owe_5649, undefined, t273109, uint32_t(1)); });
}
return undefined;
}
}
Value m3_107618 = G.maybe_5643;
if ((!truthy(m3_107618) || ({ Value t273110 = get(e_107616, NM(2355), SITE(180953)); !equal(t273110, get(get(m3_107618, NM(216), SITE(180954)), NM(2355), SITE(180955))); }))) {
return undefined;
}
(void)(G.maybe_5643 = null);
(void)({ const Value t273111[] = {get(m3_107618, NM(122), SITE(180957))}; call(global(NM(1212), SITE(180956)), undefined, t273111, uint32_t(1)); });
(void)({ const Value t273112 = get(get(m3_107618, NM(96), SITE(180958)), NM(18), SITE(180959)); ({ const Value t273113[] = {TX(2951)}; invoke(t273112, NM(2372), SITE(180960), t273113, uint32_t(1)); }); });
if (equal(n3_107615, TX(4806))) {
return undefined;
}
if (({ double t273116 = ({ Value t273115 = ({ const Value t273114[] = {e_107616}; call(G.fingerTime_46, undefined, t273114, uint32_t(1)); }); (num(t273115) - num(get(m3_107618, NM(53), SITE(180961)))); }); (t273116 > G.HELD2_5641); })) {
{
(void)({ const Value t273117 = G.eaten_5642; ({ const Value t273118[] = {get(e_107616, NM(2355), SITE(180962))}; invoke(t273117, NM(232), SITE(180963), t273118, uint32_t(1)); }); });
(void)(G.upAt_5648 = ({ const Value t273119 = global(NM(1026), SITE(180964)); invoke(t273119, NM(937), SITE(180965), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (equal(get(get(m3_107618, NM(96), SITE(180966)), NM(49), SITE(180967)), TX(657))) {
{
(void)({ const Value t273120[] = {get(m3_107618, NM(96), SITE(180968)), get(m3_107618, NM(216), SITE(180969))}; call(G.handTo_5640, undefined, t273120, uint32_t(2)); });
(void)(G.passing_5639 = true);
(void)({ const Value t273121 = get(m3_107618, NM(96), SITE(180970)); ({ const Value t273122[] = {({ const Value t273123[] = {TX(4805), made(SHAPE(2893), {get(e_107616, NM(2355), SITE(180971))})}; construct(global(NM(2451), SITE(180972)), t273123, uint32_t(2)); })}; invoke(t273121, NM(2453), SITE(180973), t273122, uint32_t(1)); }); });
(void)(G.passing_5639 = false);
}
} else {
(void)({ const Value t273124[] = {get(m3_107618, NM(96), SITE(180974))}; call(G.owe_5649, undefined, t273124, uint32_t(1)); });
}
return undefined;
}
// ruled2 173383
Value w20995(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t273170 = object(3); copyInto(t273170, get(G.S36_5579, NM(2323), SITE(181024))); t273170->put(NM(82), call(G.boxNow_5651, undefined, nullptr, uint32_t(0))); t273170->put(NM(1781), Value(equal(get(G.S36_5579, NM(1017), SITE(181025)), TX(38)))); Value{t273170}; });
}
// upDown 173399
Value w20999(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t273177 = true; set(G.S36_5579, NM(1719), Value(t273177), SITE(181037)); t273177; });
(void)(G.footOnly_5654 = ({ const Value t273178 = call(G.pro_5653, undefined, nullptr, uint32_t(0)); !truthy(t273178) ? t273178 : call(G.starts_5656, undefined, nullptr, uint32_t(0)); }));
if (truthy(({ const Value t273179 = call(G.pro_5653, undefined, nullptr, uint32_t(0)); !truthy(t273179) ? t273179 : Value(less(get(get(G.host3_5560, NM(937), SITE(181038)), NM(35), SITE(181039)), Value(0.0), 3)); }))) {
{
(void)(G.byUp_5657 = 1.0);
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
Value t_107628 = get(G.host3_5560, NM(937), SITE(181040));
(void)({ const Value t273180[] = {G.inT_5655}; call(global(NM(1212), SITE(181041)), undefined, t273180, uint32_t(1)); });
if (((((equal(get(t_107628, NM(35), SITE(181042)), Value(0.0)) && !truthy(get(t_107628, NM(2384), SITE(181043)))) && less(get(t_107628, NM(2317), SITE(181044)), Value(0.0), 1)) && (std::fabs(num(get(t_107628, NM(1824), SITE(181045)))) < 3.0)) && !less(get(t_107628, NM(1753), SITE(181046)), Value(1.0), 1))) {
(void)(G.inT_5655 = ({ const Value t273181[] = {Value(function(w21000, "", 0, {}, 2)), Value(130.0)}; call(global(NM(1028), SITE(181047)), undefined, t273181, uint32_t(2)); }));
}
}
} else {
(void)({ const Value t273182 = G.host3_5560; ({ const Value t273183[] = {TX(4882), made(SHAPE(61), {Value(1.0)})}; invoke(t273182, NM(2313), SITE(181048), t273183, uint32_t(2)); }); });
}
return undefined;
}
// function 173619
Value w21031(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5707 = Value(0.0));
(void)({ const Value t273334[] = {Value(true)}; call(G.crank6_5721, undefined, t273334, uint32_t(1)); });
return undefined;
}
// function 174124
Value w21139(const Call& c) { Globals& G = *now_; (void)c;     Value k_107752 = c[0]; 
return listed({k_107752, ({ const Value t273799 = ({ Value t273797; t273797 = ({ const Value t273798 = element(G.SAY2_3309, k_107752); if (t273798.none()) goto L273796; element(t273798, 0.0); }); L273796: t273797; }); truthy(t273799) ? t273799 : get(element(G.SITES_3319, k_107752), NM(64), SITE(181666)); })});
}
// function 174138
Value w21151(const Call& c) { (void)c;     Value e_107765 = c[0]; 
return glue({get(e_107765, NM(64), SITE(181765)), TX(2673), get(e_107765, NM(471), SITE(181766)), TX(197), get(e_107765, NM(395), SITE(181767))});
}
// padPut 174184
Value w21178(const Call& c) { Globals& G = *now_; (void)c;     Value o_107812 = c[0]; 
Value c2_107813 = ({ Obj* t274039 = object(3); copyInto(t274039, ({ const Value t274040 = G.store4_4336; ({ const Value t274041[] = {TX(93), Value(object())}; invoke(t274040, NM(176), SITE(181883), t274041, uint32_t(2)); }); })); copyInto(t274039, o_107812); t274039->put(NM(167), Value(2.0)); Value{t274039}; }); Value base10_107814 = ({ const Value t274042[] = {get(c2_107813, NM(2381), SITE(181884)), ({ const Value t274043[] = {c2_107813}; call(G.feet2_5807, undefined, t274043, uint32_t(1)); })}; call(G.layout3_4552, undefined, t274042, uint32_t(2)); });
if (truthy(get(c2_107813, NM(16), SITE(181885)))) {
(void)({ const Value t274050 = ({ const Value t274044 = global(NM(50), SITE(181886)); ({ const Value t274045[] = {({ const Value t274048 = ({ const Value t274046 = global(NM(50), SITE(181887)); ({ const Value t274047[] = {get(c2_107813, NM(16), SITE(181888))}; invoke(t274046, NM(51), SITE(181889), t274047, uint32_t(1)); }); }); ({ const Value t274049[] = {Value(function(w21179, "", 1, {base10_107814}, 2))}; invoke(t274048, NM(52), SITE(181890), t274049, uint32_t(1)); }); })}; invoke(t274044, NM(1080), SITE(181891), t274045, uint32_t(1)); }); }); set(c2_107813, NM(16), t274050, SITE(181892)); t274050; });
}
(void)({ const Value t274051 = G.store4_4336; ({ const Value t274052[] = {TX(93), c2_107813}; invoke(t274051, NM(179), SITE(181893), t274052, uint32_t(2)); }); });
(void)f6077();
return undefined;
}
// sound 174249
Value w21201(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274146 = ({ const bool t274141 = ((equal(get(G.S36_5579, NM(2326), SITE(181953)), Value(0.9)) && !truthy(get(G.S36_5579, NM(723), SITE(181954)))) && !truthy(get(G.S36_5579, NM(2332), SITE(181955)))); !t274141 ? Value(t274141) : ({ const Value t274139 = ({ const Value t274137 = global(NM(50), SITE(181956)); ({ const Value t274138[] = {G.TALKS_5578}; invoke(t274137, NM(442), SITE(181957), t274138, uint32_t(1)); }); }); ({ const Value t274140[] = {Value(function(w21202, "", 1, {}, 2))}; invoke(t274139, NM(304), SITE(181958), t274140, uint32_t(1)); }); }); }); !truthy(t274146) ? t274146 : ({ const Value t274144 = ({ const Value t274142 = global(NM(50), SITE(181959)); ({ const Value t274143[] = {G.MIX3_5575}; invoke(t274142, NM(442), SITE(181960), t274143, uint32_t(1)); }); }); ({ const Value t274145[] = {Value(function(w21203, "", 1, {}, 2))}; invoke(t274144, NM(304), SITE(181961), t274145, uint32_t(1)); }); }); });
}
// function 174867
Value w21319(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_5702, undefined, nullptr, uint32_t(0));
}
// function 174873
Value w21322(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_5761, undefined, nullptr, uint32_t(0));
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)f23, "roadshape.js:79 lightAt"},
{(const void*)f25, "shelter.js:10 inside"},
{(const void*)w200, "germanyview.js:108 function"},
{(const void*)f214, "germanchurches.js:49 by3"},
{(const void*)f240, "alpsview.js:27 Y"},
{(const void*)f267, "window.js:20 box10"},
{(const void*)w524, "figure.js:146 function"},
{(const void*)f533, "figure.js:156 alone"},
{(const void*)w569, "figure.js:207 bread"},
{(const void*)w667, "fauna.js:182 function"},
{(const void*)f698, "fauna.js:280 edge5"},
{(const void*)f705, "wildkin.js:13 kit"},
{(const void*)f737, "roadbeasts.js:42 beast"}, {(const void*)w737, "roadbeasts.js:42 beast"},
{(const void*)f757, "roadyard.js:42 look"},
{(const void*)w775, "stationroom.js:79 function"},
{(const void*)w870, "restplace.js:47 function"},
{(const void*)w891, "restplace.js:81 function"},
{(const void*)g897, "stationlocal.js:50 function"}, {(const void*)w897, "stationlocal.js:50 function"},
{(const void*)w916, "stationlocal.js:60 function"},
{(const void*)w1164, "stationwild.js:39 function"},
{(const void*)g1348, "stationmoonrest.js:34 function"}, {(const void*)w1348, "stationmoonrest.js:34 function"},
{(const void*)f1548, "bodylight.js:60 tube"},
{(const void*)f1646, "carart.js:1364 wash4"},
{(const void*)f1657, "carart.js:1390 c2"},
{(const void*)f1784, "shopwrecks.js:46 blown"}, {(const void*)w1784, "shopwrecks.js:46 blown"},
{(const void*)f1840, "roadpaint.js:16 col"},
{(const void*)w1865, "roadpaint.js:48 function"},
{(const void*)w2198, "roadview.js:720 function"},
{(const void*)w2241, "roadview.js:183 function"},
{(const void*)w2350, "roadview.js:799 function"},
{(const void*)f2411, "nevadaview.js:109 over7"}, {(const void*)w2411, "nevadaview.js:109 over7"},
{(const void*)f2428, "nevadaview.js:130 free4"},
{(const void*)f2447, "nevadaview.js:319 shop2"},
{(const void*)w2456, "nevadaland.js:41 function"},
{(const void*)f2526, "nevadaland.js:168 stucco"},
{(const void*)f2573, "nevadacity.js:154 r"}, {(const void*)w2573, "nevadacity.js:154 r"},
{(const void*)f2616, "africalittles.js:104 weaver"},
{(const void*)w2688, "africamarket.js:66 function"},
{(const void*)f2706, "asiaview.js:85 at14"},
{(const void*)f2721, "asiaview.js:114 terraces"},
{(const void*)f2727, "asiaview.js:119 strip5"},
{(const void*)w2731, "asiaview.js:127 function"},
{(const void*)f2791, "asiaplaces.js:57 ranks"},
{(const void*)f2874, "africaplaces.js:112 clayhouse"}, {(const void*)w2874, "africaplaces.js:112 clayhouse"},
{(const void*)f2885, "asiabazaar.js:44 r"},
{(const void*)f3004, "moonlock.js:43 visit3"},
{(const void*)w3005, "moonlock.js:46 function"},
{(const void*)f3046, "mooncity.js:35 mirror5"},
{(const void*)f3145, "mooncity.js:142 t"},
{(const void*)f3211, "mooncity.js:231 edge4"},
{(const void*)w3260, "moonsky.js:80 function"},
{(const void*)f3333, "dreamview.js:39 el2"},
{(const void*)w3419, "japantokyo.js:15 function"},
{(const void*)w3446, "japantokyo.js:97 function"},
{(const void*)w3535, "japantokyo.js:231 skip"},
{(const void*)w3565, "japantowns.js:41 function"},
{(const void*)f3700, "gallery.js:16 strip5"},
{(const void*)f3816, "fans.js:66 sheetOf"},
{(const void*)f3836, "sites.js:318 tar5"},
{(const void*)w4006, "form3.js:122 function"},
{(const void*)w4033, "form3.js:165 function"},
{(const void*)w4044, "form3.js:171 function"},
{(const void*)w4161, "meet.js:10 lanesEach"},
{(const void*)w4164, "meet.js:10 wires"},
{(const void*)f4168, "meet.js:38 places2"},
{(const void*)f4181, "meet.js:67 handmade"},
{(const void*)w4289, "wetland.js:24 function"},
{(const void*)w4291, "wetland.js:24 function"},
{(const void*)f4311, "skin.js:10 at14"},
{(const void*)w4353, "skin.js:37 function"},
{(const void*)w4398, "solid.js:36 function"},
{(const void*)w4491, "solid.js:92 function"},
{(const void*)w4512, "solid.js:122 function"},
{(const void*)f4522, "solid.js:132 P14"},
{(const void*)w4634, "fleet.js:11 function"},
{(const void*)w4653, "moonview.js:38 function"},
{(const void*)w4665, "rear.js:27 function"},
{(const void*)w4667, "rear.js:27 function"},
{(const void*)w4730, "crash.js:141 bag"},
{(const void*)w4749, "order.js:12 function"},
{(const void*)w4752, "order.js:13 function"},
{(const void*)f4776, "rival.js:22 untilStop"},
{(const void*)w4789, "radio.js:24 function"},
{(const void*)f4870, "builder.js:18 cost"},
{(const void*)f4919, "builder.js:135 shelfGroup"}, {(const void*)w4919, "builder.js:135 shelfGroup"},
{(const void*)w4921, "builder.js:135 function"},
{(const void*)w4988, "career.js:265 decide"},
{(const void*)w5390, "shopollie.js:72 function"},
{(const void*)w5401, "shopollie.js:92 function"},
{(const void*)w5510, "shophome.js:61 function"},
{(const void*)w5516, "shophome.js:64 function"},
{(const void*)w5535, "shophome.js:71 function"},
{(const void*)w5554, "shopshed.js:17 function"},
{(const void*)w5596, "shopshed.js:145 function"},
{(const void*)w5610, "shopshed.js:173 function"},
{(const void*)w5615, "shopshed.js:186 function"},
{(const void*)w5858, "shopacts.js:177 at"},
{(const void*)w5989, "storynear.js:75 function"},
{(const void*)w6048, "main.js:212 function"},
{(const void*)f6053, "main.js:327 rulesChanged"},
{(const void*)f6083, "main.js:534 free3"},
{(const void*)w6219, "draw.js:215 push"},
{(const void*)w6273, "dials2.js:33 back"},
{(const void*)w6341, "dials2.js:221 function"},
{(const void*)w6388, "dials2.js:341 function"},
{(const void*)w6447, "dials.js:24 pump"},
{(const void*)w6706, "dials.js:462 function"},
{(const void*)w6761, "clocks.js:17 v"},
{(const void*)w6853, "clocks.js:266 tints"},
{(const void*)w6930, "beat.js:9 constructor"},
{(const void*)w7001, "motion.js:104 soft"},
{(const void*)w7111, "form.js:54 partOf"},
{(const void*)w7122, "water.js:57 function"},
{(const void*)w7151, "germanyview.js:7 pane"},
{(const void*)w7181, "germanyview.js:89 fill"},
{(const void*)w7394, "window.js:6 function"},
{(const void*)w7412, "germanysights.js:42 containers"},
{(const void*)w7425, "germanysights.js:75 onionchurch"},
{(const void*)w7426, "germanysights.js:77 hopbarn"},
{(const void*)w7565, "germanyregions.js:7 blossom"},
{(const void*)w7629, "germanylittles.js:74 tram"},
{(const void*)w7673, "europe.js:39 species"},
{(const void*)w7675, "europe.js:50 species"},
{(const void*)w7685, "road.js:7 function"},
{(const void*)w7809, "roadfast.js:77 function"},
{(const void*)w7818, "roadclose.js:9 constructor"},
{(const void*)w7951, "roadhand.js:104 backs"},
{(const void*)w8050, "figure.js:25 lick"},
{(const void*)w8074, "figure.js:50 lie"},
{(const void*)w8140, "figure.js:116 shiver"},
{(const void*)w8230, "roadside.js:25 much"},
{(const void*)g8337, "stationroom.js:62 guest"}, {(const void*)w8337, "stationroom.js:62 guest"},
{(const void*)w8346, "roadstop.js:74 flat"},
{(const void*)g8526, "stationplays.js:101 function"}, {(const void*)w8526, "stationplays.js:101 function"},
{(const void*)g8545, "stationplays.js:108 function"}, {(const void*)w8545, "stationplays.js:108 function"},
{(const void*)w8615, "stationlife.js:89 pet"},
{(const void*)w8622, "stationlife.js:100 also"},
{(const void*)w8668, "stationlife.js:150 stories"},
{(const void*)w8691, "stationlife.js:176 function"},
{(const void*)w8697, "stationlife.js:178 like"},
{(const void*)w8788, "stationlife.js:262 balls"},
{(const void*)w8812, "stationlife.js:266 horn"},
{(const void*)f8862, "roadherd.js:40 see3"},
{(const void*)w8926, "paint.js:107 ruby"},
{(const void*)w8943, "carart.js:1213 make3"},
{(const void*)w8967, "carart.js:1320 function"},
{(const void*)w9158, "roadage.js:120 function"},
{(const void*)w9182, "roadage.js:155 function"},
{(const void*)w9199, "cloudpaint.js:24 dice3"},
{(const void*)w9312, "weather.js:121 floor"},
{(const void*)w9318, "weather.js:166 puddle"},
{(const void*)w9333, "wild.js:15 when"},
{(const void*)w9421, "weatherview.js:30 W"},
{(const void*)w9460, "weatherview.js:111 function"},
{(const void*)f9475, "weatherview.js:153 pale2"},
{(const void*)w9487, "shopthings.js:22 in"},
{(const void*)w9515, "shopthings.js:54 function"},
{(const void*)w9549, "shopthings.js:114 wallfan"},
{(const void*)w9572, "shopthings.js:132 plant2"},
{(const void*)w9591, "shopwrecks.js:6 hex2"},
{(const void*)w9848, "alpssights.js:80 function"},
{(const void*)w9866, "alpsvillage.js:5 matAt2"},
{(const void*)w9980, "alpsregions.js:7 larchwood"},
{(const void*)w10060, "alps.js:23 rock"},
{(const void*)w10211, "nevadaview.js:278 hitcher"},
{(const void*)w10241, "nevadaview.js:342 function"},
{(const void*)w10264, "nevadaland.js:23 function"},
{(const void*)w10269, "nevadaland.js:26 group5"},
{(const void*)w10432, "nevadasights.js:73 stripmall"},
{(const void*)w10552, "nevadalittles.js:46 boulders"},
{(const void*)w10670, "nevadacity.js:5 day8"},
{(const void*)w10695, "nevadacity.js:51 function"},
{(const void*)w10818, "africahouses.js:10 floor5"},
{(const void*)w10843, "africalittles.js:31 gnus"},
{(const void*)w11019, "africaview.js:104 shoreline"},
{(const void*)w11086, "africamarket.js:23 function"},
{(const void*)w11119, "africamarket.js:47 function"},
{(const void*)w11167, "asiaview.js:48 banyan"},
{(const void*)w11261, "asiaview.js:327 buffalo"},
{(const void*)w11279, "asiaview.js:358 lookout"},
{(const void*)w11287, "asiaview.js:371 liondance"},
{(const void*)w11362, "asiaplaces.js:193 greattemple"},
{(const void*)w11552, "africa.js:14 plain4"},
{(const void*)w11699, "asia.js:31 snow"},
{(const void*)w11705, "asia.js:50 ground"},
{(const void*)w11806, "floridaview.js:181 seaplane"},
{(const void*)w11907, "floridaview.js:296 buoyqueue"},
{(const void*)w11985, "floridaplaces.js:176 cathedral"},
{(const void*)w12085, "floridaplaces.js:278 carriage"},
{(const void*)w12113, "floridacity.js:23 back2"},
{(const void*)w12123, "floridacity.js:42 terrace3"},
{(const void*)w12166, "florida.js:64 species"},
{(const void*)w12216, "moonlock.js:28 function"},
{(const void*)w12249, "moonstamp.js:13 ink"},
{(const void*)w12300, "moontown.js:13 css4"},
{(const void*)w12429, "mooncity.js:91 lampPost"},
{(const void*)w12432, "mooncity.js:123 look"},
{(const void*)w12433, "mooncity.js:123 more"},
{(const void*)f12539, "moonsights.js:25 x"},
{(const void*)w12585, "moonrest.js:46 resting2"},
{(const void*)w12765, "japantokyo.js:5 turnOf"},
{(const void*)w12766, "japantokyo.js:7 mod2"},
{(const void*)w12801, "japantokyo.js:155 quarter"},
{(const void*)w13079, "japancars.js:40 price"},
{(const void*)w13083, "japanview.js:7 function"},
{(const void*)w13147, "track.js:28 get"},
{(const void*)w13205, "coarse.js:70 HOME2"},
{(const void*)f13259, "rails.js:77 panes5"},
{(const void*)w13285, "sites.js:19 constructor"},
{(const void*)w13309, "sites.js:50 camper"},
{(const void*)f13356, "sites.js:116 q2"},
{(const void*)w13565, "moon.js:74 function"},
{(const void*)w13574, "moon.js:74 function"},
{(const void*)w13578, "moon.js:76 function"},
{(const void*)w13583, "moon.js:87 hall"},
{(const void*)w13642, "moon.js:133 function"},
{(const void*)w13675, "moon.js:155 function"},
{(const void*)w13889, "storypeople.js:5 dim8"},
{(const void*)f14003, "scene.js:112 G16"},
{(const void*)w14315, "traffic.js:14 function"},
{(const void*)w14377, "traffic.js:168 vanface"},
{(const void*)w14500, "traffic.js:371 back"},
{(const void*)w14508, "traffic.js:402 nose"},
{(const void*)w14683, "traffic.js:670 back"},
{(const void*)w14694, "eight.js:3 n2"},
{(const void*)w14761, "eight.js:630 dash"},
{(const void*)w14872, "young.js:678 dash"},
{(const void*)w14920, "street.js:266 rear"},
{(const void*)w15071, "cars3.js:238 front"},
{(const void*)w15092, "cars3.js:440 bonnet"},
{(const void*)w15172, "hoods.js:11 pale"},
{(const void*)w15174, "hoods.js:13 raise"},
{(const void*)w15194, "hoods.js:44 draw"},
{(const void*)w15225, "hoods.js:87 function"},
{(const void*)w15240, "hoods.js:102 draw"},
{(const void*)w15359, "mirror.js:32 function"},
{(const void*)w15385, "herd.js:13 add10"},
{(const void*)f15439, "moonview.js:89 quad2"},
{(const void*)w15577, "view.js:34 sure"},
{(const void*)f15612, "view.js:86 w"},
{(const void*)w15643, "view.js:150 shade"},
{(const void*)w15658, "room.js:26 d"},
{(const void*)w15666, "room.js:32 strip"},
{(const void*)w15680, "room.js:49 pillar"},
{(const void*)w15709, "young.js:53 door"},
{(const void*)w15804, "cab.js:26 lights"},
{(const void*)w15811, "cab.js:42 constructor"},
{(const void*)w15818, "cab.js:56 lowest"},
{(const void*)f15851, "glass.js:23 Y"},
{(const void*)w15873, "scene.js:21 P13"},
{(const void*)w15921, "scene.js:160 constructor"},
{(const void*)w15987, "scene.js:407 function"},
{(const void*)f16051, "scene.js:652 Y"},
{(const void*)w16192, "carbook.js:16 long"},
{(const void*)w16194, "order.js:3 inPlay"},
{(const void*)w16243, "garage.js:26 function"},
{(const void*)w16262, "garage.js:47 function"},
{(const void*)w16291, "ground.js:20 bears2"},
{(const void*)w16300, "rival.js:18 add"},
{(const void*)w16318, "crowd.js:67 function"},
{(const void*)w16603, "surroundlife.js:202 function"},
{(const void*)w16716, "surround.js:116 function"},
{(const void*)w16832, "surround.js:246 function"},
{(const void*)w16844, "surround.js:263 one8"},
{(const void*)w16859, "surround.js:293 function"},
{(const void*)w16916, "station.js:137 recall"},
{(const void*)f16964, "station.js:218 puff3"},
{(const void*)w17123, "stage.js:28 step"},
{(const void*)w17149, "stage.js:107 function"},
{(const void*)w17229, "venue.js:88 function"},
{(const void*)w17516, "rumble.js:4 clamp28"},
{(const void*)w17536, "builder.js:10 eveningsOf"},
{(const void*)w17593, "story.js:123 log"},
{(const void*)w17620, "story.js:174 ask"},
{(const void*)w17690, "story.js:294 act"},
{(const void*)w17891, "career.js:213 forNew"},
{(const void*)w18004, "career.js:483 fit"},
{(const void*)w18030, "career.js:492 ok"},
{(const void*)w18038, "career.js:494 title"},
{(const void*)w18222, "career.js:724 function"},
{(const void*)w18431, "careerrun.js:35 land"},
{(const void*)w18530, "shoprudy.js:74 function"},
{(const void*)w18532, "shopmarta.js:1 Hall"},
{(const void*)w18638, "shopollie.js:1 stove"},
{(const void*)w18645, "shopunder.js:8 board7"},
{(const void*)w18671, "shopollie.js:37 function"},
{(const void*)w18750, "shopollie.js:148 function"},
{(const void*)w18832, "shophome.js:1 things"},
{(const void*)w18877, "shopdrive.js:65 function"},
{(const void*)w18952, "shophome.js:94 function"},
{(const void*)w18960, "shophome.js:97 function"},
{(const void*)w18961, "shophome.js:97 function"},
{(const void*)w19006, "shophome.js:137 at"},
{(const void*)w19059, "shopshed.js:55 plan"},
{(const void*)w19066, "shopshed.js:58 function"},
{(const void*)w19101, "shopshed.js:101 function"},
{(const void*)w19108, "shopshed.js:107 offer"},
{(const void*)w19119, "shopshed.js:113 play"},
{(const void*)w19156, "shopshed.js:291 bow3"},
{(const void*)f19233, "shoplife.js:28 far7"},
{(const void*)w19295, "shoplife.js:46 function"},
{(const void*)w19338, "shopvoice.js:40 function"},
{(const void*)w19340, "shopvoice.js:44 part"},
{(const void*)w19441, "shop.js:57 function"},
{(const void*)w19493, "shop.js:107 function"},
{(const void*)w19569, "shopdeal.js:42 back"},
{(const void*)w19587, "shopdeal.js:55 function"},
{(const void*)w19589, "shopdeal.js:58 look5"},
{(const void*)w19600, "shopdeal.js:83 function"},
{(const void*)w19614, "shopbig.js:8 trophy"},
{(const void*)w19697, "firstplaces.js:47 cloth3"},
{(const void*)w20013, "weekcard.js:37 pumpAt"},
{(const void*)w20018, "weekcard.js:49 function"},
{(const void*)f20027, "weekcard.js:58 one8"},
{(const void*)w20077, "weekcard.js:111 live"},
{(const void*)w20165, "weekcard.js:170 function"},
{(const void*)w20232, "storynear.js:85 patch4"},
{(const void*)w20255, "storyart.js:36 function"},
{(const void*)w20296, "storyart.js:75 back"},
{(const void*)w20367, "storyart.js:115 function"},
{(const void*)w20444, "storyart.js:146 function"},
{(const void*)w20454, "storyart.js:161 ruled"},
{(const void*)w20473, "storyart.js:173 live"},
{(const void*)w20766, "careerview.js:141 function"},
{(const void*)w20853, "careerview.js:241 function"},
{(const void*)w20940, "main.js:85 function"},
{(const void*)w20991, "main.js:232 function"},
{(const void*)w20995, "main.js:246 ruled2"},
{(const void*)w20999, "main.js:253 upDown"},
{(const void*)w21031, "main.js:280 function"},
{(const void*)w21139, "main.js:366 function"},
{(const void*)w21151, "main.js:374 function"},
{(const void*)w21178, "main.js:398 padPut"},
{(const void*)w21201, "main.js:411 sound"},
{(const void*)w21319, "main.js:500 function"},
{(const void*)w21322, "main.js:500 function"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
