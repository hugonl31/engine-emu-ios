#include "game.hpp"
// keyword 10221
Value f61(Value el2_9087, Value word5_9088, Value q2_9089) { Globals& G = *now_; if (missing(q2_9089)) q2_9089 = TX(2); 
if (equal(get(get(el2_9087, NM(105), SITE(359)), NM(103), SITE(360)), word5_9088)) {
return undefined;
}
(void)({ const Value t725 = word5_9088; set(get(el2_9087, NM(105), SITE(361)), NM(103), t725, SITE(362)); t725; });
Value s2_9090 = element(G.KEYSIGN_354, word5_9088);
(void)({ const Value t726 = get(el2_9087, NM(18), SITE(363)); ({ const Value t727[] = {TX(63), Value(!!truthy(s2_9090))}; invoke(t726, NM(19), SITE(364), t727, uint32_t(2)); }); });
(void)({ const Value t728 = el2_9087; ({ const Value t729[] = {TX(64), word5_9088}; invoke(t728, NM(106), SITE(365), t729, uint32_t(2)); }); });
(void)({ const Value t730 = word5_9088; set(el2_9087, NM(107), t730, SITE(366)); t730; });
if (truthy(s2_9090)) {
(void)({ const Value t732 = glue({q2_9089, TX(65), ({ const Value t731 = element(G.SHORT3_355, word5_9088); truthy(t731) ? t731 : word5_9088; }), TX(66), s2_9090}); set(el2_9087, NM(108), t732, SITE(367)); t732; });
} else {
(void)({ const Value t733 = word5_9088; set(el2_9087, NM(109), t733, SITE(368)); t733; });
}
return undefined;
}
// eye2 11403
Value f97(Value P15_9322, Value d_9323, Value y02_9324, Value y12_9325, Value x_9326, Value y_9327, double r4_9328, Value col_9329) { Globals& G = *now_; if (missing(col_9329)) col_9329 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t1006 = P15_9322; ({ const Value t1007[] = {TX(117), d_9323, col_9329}; invoke(t1006, NM(133), SITE(468), t1007, uint32_t(3)); }); });
if (truthy(({ const Value t1008[] = {P15_9322}; call(G.dim_454, undefined, t1008, uint32_t(1)); }))) {
{
(void)({ const Value t1009 = P15_9322; ({ const Value t1010[] = {d_9323, y02_9324, y12_9325, listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.85), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1009, NM(135), SITE(469), t1010, uint32_t(4)); }); });
if (truthy(r4_9328)) {
{
(void)({ const Value t1011 = P15_9322; ({ const Value t1012[] = {({ const Value t1013[] = {x_9326, y_9327, Value(r4_9328)}; call(G.ov3_446, undefined, t1013, uint32_t(3)); }), TX(118), Value(0.8)}; invoke(t1011, NM(129), SITE(470), t1012, uint32_t(3)); }); });
(void)({ const Value t1014 = P15_9322; ({ const Value t1015[] = {({ const Value t1016[] = {x_9326, y_9327, Value(r4_9328)}; call(G.ov3_446, undefined, t1016, uint32_t(3)); }), Value(0.6), TX(119), Value(0.7)}; invoke(t1014, NM(128), SITE(471), t1015, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t1017 = P15_9322; ({ const Value t1018[] = {d_9323, Value(0.8), TX(70), Value(0.85)}; invoke(t1017, NM(128), SITE(472), t1018, uint32_t(4)); }); });
return undefined;
}
// drawBody 19843
Value f198(Value c2_10046, Value L5_10047, Value wear5_10048, Value o_10049) { Globals& G = *now_; if (missing(o_10049)) o_10049 = Value(object()); 
if (truthy(get(o_10049, NM(212), SITE(1315)))) {
{
(void)({ const Value t2783 = get(o_10049, NM(212), SITE(1316)); set(c2_10046, NM(27), t2783, SITE(1317)); t2783; });
(void)({ const Value t2784 = c2_10046; ({ const Value t2785[] = {get(L5_10047, NM(292), SITE(1318))}; invoke(t2784, NM(204), SITE(1319), t2785, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t2786(get(L5_10047, NM(293), SITE(1320))); t2786.next();) { Value r4_10050 = t2786.now();
{
(void)({ const Value t2787 = get(o_10049, NM(49), SITE(1321)); set(c2_10046, NM(27), t2787, SITE(1322)); t2787; });
(void)({ const Value t2788 = c2_10046; ({ const Value t2789[] = {({ const Value t2790[] = {r4_10050, get(o_10049, NM(4), SITE(1323))}; call(G.edge2_649, undefined, t2790, uint32_t(2)); })}; invoke(t2788, NM(204), SITE(1324), t2789, uint32_t(1)); }); });
for (Walk t2791(get(r4_10050, NM(220), SITE(1325))); t2791.next();) { Value q2_10051 = t2791.now();
{
Value half6_10052 = ({ const Value t2792 = get(o_10049, NM(294), SITE(1326)); !truthy(t2792) ? t2792 : get(q2_10051, NM(295), SITE(1327)); });
(void)({ const Value t2793 = (truthy(half6_10052) ? get(wear5_10048, NM(284), SITE(1328)) : element(wear5_10048, get(q2_10051, NM(267), SITE(1329)))); set(c2_10046, NM(27), t2793, SITE(1330)); t2793; });
(void)({ const Value t2794 = c2_10046; ({ const Value t2795[] = {get(q2_10051, NM(124), SITE(1331))}; invoke(t2794, NM(204), SITE(1332), t2795, uint32_t(1)); }); });
if (truthy(half6_10052)) {
{
(void)({ const Value t2796 = element(wear5_10048, get(q2_10051, NM(267), SITE(1333))); set(c2_10046, NM(27), t2796, SITE(1334)); t2796; });
(void)({ const Value t2797 = c2_10046; ({ const Value t2798[] = {get(q2_10051, NM(295), SITE(1335))}; invoke(t2797, NM(204), SITE(1336), t2798, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t2799 = get(r4_10050, NM(66), SITE(1337)); !truthy(t2799) ? t2799 : get(o_10049, NM(189), SITE(1338)); }))) {
{
(void)({ const Value t2800 = get(o_10049, NM(189), SITE(1339)); set(c2_10046, NM(27), t2800, SITE(1340)); t2800; });
(void)({ const Value t2801 = c2_10046; ({ const Value t2802[] = {get(r4_10050, NM(66), SITE(1341))}; invoke(t2801, NM(204), SITE(1342), t2802, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// at19 19903
Value f207(double a2_10131, double e_10132, double b_10133, Value up6_10128, Value c2_10122, Value r4_10123, Value ax2_10129) { Globals& G = *now_; 
Value o_10134 = ({ const Value t2861[] = {({ const Value t2862[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), up6_10128, Value(std::cos(a2_10131))}; call(G.add_626, undefined, t2862, uint32_t(3)); }), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(std::sin(a2_10131))}; call(G.add_626, undefined, t2861, uint32_t(3)); });
return listed({({ const Value t2863[] = {({ const Value t2864[] = {c2_10122, o_10134, add(r4_10123, Value((1.5 * std::cos(b_10133))))}; call(G.add_626, undefined, t2864, uint32_t(3)); }), ax2_10129, Value((1.5 * std::sin(b_10133)))}; call(G.add_626, undefined, t2863, uint32_t(3)); }), ({ const Value t2865[] = {({ const Value t2866[] = {({ const Value t2867[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), o_10134, Value(std::cos(b_10133))}; call(G.add_626, undefined, t2867, uint32_t(3)); }), ax2_10129, Value(std::sin(b_10133))}; call(G.add_626, undefined, t2866, uint32_t(3)); })}; call(G.unit2_630, undefined, t2865, uint32_t(1)); })});
}
// at19 23468
Value f245(double i2_10414, Value loop2_10407, Value pts3_10406, Value n3_10408) { 
return (truthy(loop2_10407) ? element(pts3_10406, Jmod(num(add(Value(i2_10414), n3_10408)), num(n3_10408))) : element(pts3_10406, i2_10414));
}
// function 23952
Value w300(const Call& c) { (void)c;     Value w_10744 = c[0]; 
return f272(get(w_10744, NM(22), SITE(2095)));
}
// rim4 24103
Value f313(Value q2_10843, Value P15_10762, Value lv_10758, double W9_10770, Value edge8_10778, Value ctx_10745, Value lit8_10780, double fin2_10760, double u_10771, Value base11_10773, Value topL_10776, Value footL_10777, Value lum2_10766, Value fill_10765, Value d_10752) { 
(void)f309(q2_10843, lit8_10780, ctx_10745, W9_10770, lv_10758, fin2_10760, u_10771, base11_10773, P15_10762, topL_10776, footL_10777, lum2_10766, fill_10765, d_10752);
(void)f303(Value((truthy(({ const Value t4377 = P15_10762; !truthy(t4377) ? t4377 : Value(less(lv_10758, Value(2.0), 0)); })) ? (W9_10770 * 0.9) : W9_10770)), Value(0.95), u_10771, ctx_10745, base11_10773);
(void)({ const Value t4378 = edge8_10778; set(ctx_10745, NM(289), t4378, SITE(2433)); t4378; });
(void)({ const Value t4379 = ctx_10745; ({ const Value t4380[] = {q2_10843}; invoke(t4379, NM(291), SITE(2434), t4380, uint32_t(1)); }); });
return undefined;
}
// leg3 38021
Value f407(double d_11478, double s2_11450, double co_11451, bool back6_11446, Value o_11444, double sway2_11458, double hip_11452, Value L5_11454) { 
double swing3_11479 = ((d_11478 > 0.0) ? s2_11450 : (-s2_11450)); double lift6_11480 = (Jmax(0.0, ((d_11478 > 0.0) ? co_11451 : (-co_11451))) * 0.12); double X_11481 = (d_11478 * 0.09); double y_11482 = ((0.05 + lift6_11480) + (((back6_11446 ? 0.045 : (-0.02)) * swing3_11479) * 0.6)); double kx2_11483 = (X_11481 * 1.12); double ky2_11484 = (0.46 + (lift6_11480 * 0.55)); Value bare6_11485 = ({ const Value t6166 = get(o_11444, NM(462), SITE(3826)); truthy(t6166) ? t6166 : get(o_11444, NM(151), SITE(3827)); });
(void)({ Value t6167 = listed({listed({Value(((d_11478 * 0.085) + sway2_11458)), Value((hip_11452 - 0.03))}), listed({Value(kx2_11483), Value(ky2_11484)}), listed({Value(X_11481), Value(y_11482)})}); f404(t6167, 0.125, (truthy(bare6_11485) ? get(o_11444, NM(284), SITE(3828)) : get(o_11444, NM(258), SITE(3829))), L5_11454); });
if (truthy(get(o_11444, NM(462), SITE(3830)))) {
(void)({ Value t6168 = listed({listed({Value(((d_11478 * 0.085) + sway2_11458)), Value((hip_11452 - 0.03))}), listed({Value(kx2_11483), Value((ky2_11484 + 0.05))})}); f404(t6168, 0.15, get(o_11444, NM(258), SITE(3831)), L5_11454); });
}
(void)({ Value t6170 = listed({listed({Value(X_11481), Value((y_11482 - 0.005))}), listed({Value((X_11481 + (d_11478 * 0.02))), Value(((y_11482 - 0.02) - (back6_11446 ? 0.0 : 0.015)))})}); f404(t6170, 0.085, ({ const Value t6169 = get(o_11444, NM(273), SITE(3832)); truthy(t6169) ? t6169 : TX(503); }), L5_11454); });
return undefined;
}
// function 38096
Value w410(const Call& c) { (void)c;   const Value c2_11443 = c.fn->held_()[0];  const Value t6179 = listOf(c[0]); Value x_11505 = element(t6179, 0.0); Value y_11506 = element(t6179, 1.0); Value i_11507 = c[1]; 
return (truthy(i_11507) ? ({ const Value t6180 = c2_11443; ({ const Value t6181[] = {x_11505, y_11506}; invoke(t6180, NM(276), SITE(3842), t6181, uint32_t(2)); }); }) : ({ const Value t6182 = c2_11443; ({ const Value t6183[] = {x_11505, y_11506}; invoke(t6182, NM(326), SITE(3843), t6183, uint32_t(2)); }); }));
}
// raceBends 48445
Value w651(const Call& c) { Globals& G = *now_; (void)c;     Value d_13396 = c[0]; const Value t9833 = c[1]; needObject(t9833); Value L5_13397 = get(t9833, NM(207), SITE(6114)); Value turn8_13398 = get(t9833, NM(639), SITE(6115)); Value R6_13399 = get(t9833, NM(329), SITE(6116)); Value items_13400 = get(t9833, NM(663), SITE(6117)); 
Value F6_13401 = ({ Value t9835 = G.FEEL_1459; element(t9835, ({ const Value t9834[] = {R6_13399}; call(G.feelOf_1461, undefined, t9834, uint32_t(1)); })); }); Value arcs_13402 = Value(array()); Value calm2_13403 = ({ const Value t9838 = ({ const Value t9836 = items_13400; ({ const Value t9837[] = {Value(function(w652, "", 1, {}, 2))}; invoke(t9836, NM(70), SITE(6118), t9837, uint32_t(1)); }); }); ({ const Value t9839[] = {Value(function(w653, "", 1, {}, 2))}; invoke(t9838, NM(16), SITE(6119), t9839, uint32_t(1)); }); }); double stop2_13404 = (num(L5_13397) - 760.0);
Box* x_13405 = box(({ const Value t9840 = d_13396; ({ const Value t9841[] = {Value(140.0), Value(420.0)}; invoke(t9840, NM(664), SITE(6120), t9841, uint32_t(2)); }); })); Box* psi_13406 = box(Value(0.0)); Box* side8_13407 = box(({ const Value t9842 = d_13396; invoke(t9842, NM(653), SITE(6121), nullptr, uint32_t(0)); })); Box* over25_13408 = box(Value(false));


Value PLAY3_13414 = made(SHAPE(99), {Value(function(w661, "sweep", 0, {F6_13401, d_13396, Value(reinterpret_cast<uint64_t>(side8_13407), 0), Value(reinterpret_cast<uint64_t>(x_13405), 0), Value(stop2_13404), Value(reinterpret_cast<uint64_t>(over25_13408), 0), arcs_13402, Value(reinterpret_cast<uint64_t>(psi_13406), 0), L5_13397, turn8_13398, calm2_13403}, 0)), Value(function(w662, "hard", 0, {F6_13401, d_13396, Value(reinterpret_cast<uint64_t>(x_13405), 0), Value(reinterpret_cast<uint64_t>(side8_13407), 0), Value(stop2_13404), Value(reinterpret_cast<uint64_t>(over25_13408), 0), arcs_13402, Value(reinterpret_cast<uint64_t>(psi_13406), 0), L5_13397, turn8_13398, calm2_13403}, 0)), Value(function(w663, "ess", 0, {d_13396, Value(reinterpret_cast<uint64_t>(over25_13408), 0), F6_13401, Value(reinterpret_cast<uint64_t>(x_13405), 0), Value(reinterpret_cast<uint64_t>(side8_13407), 0), Value(stop2_13404), arcs_13402, Value(reinterpret_cast<uint64_t>(psi_13406), 0), L5_13397, turn8_13398, calm2_13403}, 0)), Value(function(w664, "pair", 0, {F6_13401, Value(reinterpret_cast<uint64_t>(over25_13408), 0), d_13396, Value(reinterpret_cast<uint64_t>(side8_13407), 0), Value(reinterpret_cast<uint64_t>(x_13405), 0), Value(stop2_13404), arcs_13402, Value(reinterpret_cast<uint64_t>(psi_13406), 0), L5_13397, turn8_13398, calm2_13403}, 0))});
{ double n3_13446 = 0.0;
for (; ((n3_13446 < 400.0) && !truthy(over25_13408->v)); (n3_13446 = (n3_13446 + 1.0))) {
(void)({ const Value t9844 = PLAY3_13414; const Value t9845 = element(t9844, ({ Value t9850 = (equal(F6_13401, get(G.FEEL_1459, NM(669), SITE(6124))) ? listed({TX(617), TX(618), TX(619), TX(617)}) : listed({TX(617), TX(619), TX(618), (truthy(({ const Value t9848 = d_13396; ({ const Value t9849[] = {Value(0.4)}; invoke(t9848, NM(668), SITE(6123), t9849, uint32_t(1)); }); })) ? TX(620) : (truthy(({ const Value t9846 = d_13396; ({ const Value t9847[] = {Value(0.5)}; invoke(t9846, NM(668), SITE(6122), t9847, uint32_t(1)); }); })) ? TX(619) : TX(617)))})); element(t9850, Jmod(n3_13446, 4.0)); })); call(t9845, t9844, nullptr, uint32_t(0)); });
} }
double from4_13415 = ({ Value t9856 = (truthy(lengthOf(arcs_13402, SITE(6129))) ? add(({ Value t9855 = get(({ const Value t9851 = arcs_13402; ({ const Value t9852[] = {Value((-1.0))}; invoke(t9851, NM(81), SITE(6125), t9852, uint32_t(1)); }); }), NM(7), SITE(6126)); add(t9855, get(({ const Value t9853 = arcs_13402; ({ const Value t9854[] = {Value((-1.0))}; invoke(t9853, NM(81), SITE(6127), t9854, uint32_t(1)); }); }), NM(85), SITE(6128))); }), Value(20.0)) : Value(200.0)); Jmax(num(t9856), (num(L5_13397) - 1100.0)); }); double len3_13416 = ((num(L5_13397) - from4_13415) - 100.0); double ramp_13417 = Jmin(200.0, (len3_13416 / 4.0)); double last4_13418 = ((num(turn8_13398) - num(psi_13406->v)) / (len3_13416 - ramp_13417));
(void)({ const Value t9857 = arcs_13402; ({ const Value t9858[] = {made(SHAPE(100), {Value(from4_13415), Value(len3_13416), Value(ramp_13417), Value(last4_13418), psi_13406->v, Value(std::fabs((1.0 / ({ const double t9859 = last4_13418; truthy(t9859) ? t9859 : 1e-9; }))))})}; invoke(t9857, NM(2), SITE(6130), t9858, uint32_t(1)); }); });
return arcs_13402;
}
// ess 48489
Value w663(const Call& c) { (void)c;   const Value d_13396 = c.fn->held_()[0]; Box* over25_13408 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value F6_13401 = c.fn->held_()[2]; Box* x_13405 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* side8_13407 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double stop2_13404 = num(c.fn->held_()[5]); const Value arcs_13402 = c.fn->held_()[6]; Box* psi_13406 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13397 = c.fn->held_()[8]; const Value turn8_13398 = c.fn->held_()[9]; const Value calm2_13403 = c.fn->held_()[10];   
double n3_13444 = (truthy(({ const Value t9903 = d_13396; ({ const Value t9904[] = {Value(0.4)}; invoke(t9903, NM(668), SITE(6148), t9904, uint32_t(1)); }); })) ? 3.0 : 2.0);
{ double i_13445 = 0.0;
for (; ((i_13445 < n3_13444) && !truthy(over25_13408->v)); (i_13445 = (i_13445 + 1.0))) {
{
(void)({ double t9907 = ({ Value t9906 = f659(0.72, 1.12, d_13396); (num(t9906) * num(get(F6_13401, NM(58), SITE(6149)))); }); Value t9908 = f659(0.5, 0.95, d_13396); f657(t9907, t9908, (truthy(i_13445) ? (-1.0) : 0.0), F6_13401, side8_13407, d_13396, x_13405, stop2_13404, over25_13408, arcs_13402, psi_13406, L5_13397, turn8_13398, calm2_13403); });
(void)(x_13405->v = ({ Value t9911 = x_13405->v; add(t9911, ({ const Value t9909 = d_13396; ({ const Value t9910[] = {Value(0.0), Value(28.0)}; invoke(t9909, NM(664), SITE(6150), t9910, uint32_t(2)); }); })); }));
}
} }
(void)f660(get(F6_13401, NM(359), SITE(6151)), d_13396, x_13405);
return undefined;
}
// function 48835
Value w705(const Call& c) { (void)c;   const Value x2_13751 = c.fn->held_()[0]; const Value len3_13750 = c.fn->held_()[1];  Value o_13752 = c[0]; 
return ({ const Value t10600 = get(o_13752, NM(418), SITE(6572)); !truthy(t10600) ? t10600 : Value(({ double t10599 = std::fabs((num(get(o_13752, NM(7), SITE(6573))) - num(x2_13751))); (t10599 < ((num(len3_13750) / 2.0) + 120.0)); })); });
}
// function 48864
Value w713(const Call& c) { (void)c;   Box* x2_13761 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13773 = c[0]; 
return ({ const Value t10618 = ({ const Value t10615 = get(q2_13773, NM(137), SITE(6581)); !truthy(t10615) ? t10615 : Value(({ Value t10614 = x2_13761->v; less(t10614, Value((num(get(q2_13773, NM(7), SITE(6582))) - 90.0)), 1); })); }); !truthy(t10618) ? t10618 : Value(({ Value t10617 = x2_13761->v; less(t10617, add(({ Value t10616 = get(q2_13773, NM(7), SITE(6583)); add(t10616, get(q2_13773, NM(85), SITE(6584))); }), Value(90.0)), 0); })); });
}
// room9 48586
double f764(Value c2_13942, Box* REG_13459) { 
Value R6_13943 = element(REG_13459->v, get(c2_13942, NM(199), SITE(6751)));
return (truthy(get(R6_13943, NM(699), SITE(6756))) ? 1000000000.0 : ({ double t10819 = ((num((truthy(get(R6_13943, NM(366), SITE(6754))) ? Value(Jmin(num(get(R6_13943, NM(130), SITE(6752))), 4.5)) : get(R6_13943, NM(130), SITE(6753)))) / 100.0) * 0.7); (t10819 * Jmax(200.0, (num(get(c2_13942, NM(207), SITE(6755))) - 1300.0))); }));
}
// list5 49169
Value f813(Value a2_14090, Value b_14091, Value kind4_14092, Box* land2_13458, Box* find2_13497, Box* here3_13496, Box* journeys9_13466, Box* JOURNEYS_13460, Box* seed2_13456, Box* N8_13474, Box* chapters_13468, Box* build9_13492) { Globals& G = *now_; 
Value out10_14093 = Value(array());
(void)({ double t11011 = Jmax((num(a2_14090) - 3000.0), (-1000000000000.0)); Value t11012 = (truthy(get(land2_13458->v, NM(483), SITE(6929))) ? add(b_14091, element(G.PAVED_1025, 0.0)) : b_14091); f812(t11011, t11012, Value(function(w814, "", 1, {b_14091, a2_14090, kind4_14092, out10_14093}, 2)), find2_13497, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492); });
return ({ const Value t11013 = out10_14093; ({ const Value t11014[] = {Value(function(w815, "", 2, {}, 2))}; invoke(t11013, NM(78), SITE(6930), t11014, uint32_t(1)); }); });
}
Value w813(const Call& c) { (void)c; Box* land2_13458 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_13497 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13496 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13474 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13468 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13492 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f813(c[0], c[1], c[2], land2_13458, find2_13497, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492)); }
// arm3 56964
Value f950(Value q2_15292, Value far8_15293, Value S44_15205, Value P15_15197, Value bone2_15215, Value o_15189, Value skin4_15209, Value sleeve2_15226, Value tp_15208, bool big4_15198, Value tint4_15194, double M7_15191, Value disc2_15218, Box* few2_15211, Value got_15212, Value c2_15185, Value line10_15195, double w_15192) { Globals& G = *now_; 
Value a2_15294 = listed({Value(({ Value t13517 = element(S44_15205, 0.0); (num(t13517) - (truthy(far8_15293) ? 0.03 : 0.0)); })), element(S44_15205, 1.0)}); const Value t13521 = listOf(({ const Value t13518[] = {a2_15294, q2_15292, Value(0.28), Value(0.27), Value((truthy(get(P15_15197, NM(158), SITE(8813))) ? 1.0 : ((2.0 * num(({ const Value t13519[] = {Value(({ Value t13520 = element(q2_15292, 1.0); (num(t13520) - num(element(S44_15205, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease3_1852, undefined, t13519, uint32_t(3)); }))) - 1.0)))}; call(G.joint_1858, undefined, t13518, uint32_t(5)); })); Value e_15295 = element(t13521, 0.0); Value b_15296 = element(t13521, 1.0);
(void)({ Value t13522 = listed({a2_15294, e_15295, b_15296}); f942(t13522, Value(0.075), (truthy(get(o_15189, NM(466), SITE(8814))) ? skin4_15209 : sleeve2_15226), few2_15211, got_15212, c2_15185, big4_15198, line10_15195, w_15192); });
if (truthy(get(o_15189, NM(466), SITE(8815)))) {
(void)f942(listed({a2_15294, ({ const Value t13523[] = {a2_15294, e_15295, Value(0.55)}; call(G.mid2_1854, undefined, t13523, uint32_t(3)); })}), Value(0.095), tp_15208, few2_15211, got_15212, c2_15185, big4_15198, line10_15195, w_15192);
}
if (truthy(({ const Value t13528 = ({ const Value t13527 = ({ Value t13525; t13525 = ({ const Value t13526 = get(o_15189, NM(880), SITE(8816)); if (t13526.none()) goto L13524; get(t13526, NM(348), SITE(8817)); }); L13524: t13525; }); !truthy(t13527) ? t13527 : Value(!truthy(far8_15293)); }); !truthy(t13528) ? t13528 : Value(big4_15198); }))) {
(void)({ Value t13530 = listed({a2_15294, e_15295, b_15296}); f944(t13530, 0.026, ({ const Value t13529[] = {get(get(o_15189, NM(880), SITE(8818)), NM(348), SITE(8819))}; call(tint4_15194, undefined, t13529, uint32_t(1)); }), c2_15185, w_15192); });
}
if (((((M7_15191 > G.NEAR4_1860) && !truthy(get(o_15189, NM(880), SITE(8820)))) && !truthy(get(o_15189, NM(466), SITE(8821)))) && !truthy(get(o_15189, NM(294), SITE(8822))))) {
(void)f944(listed({listed({Value((num(({ const Value t13531[] = {element(e_15295, 0.0), element(b_15296, 0.0), Value(0.86)}; call(G.mix6_1851, undefined, t13531, uint32_t(3)); })) - 0.001)), ({ const Value t13532[] = {element(e_15295, 1.0), element(b_15296, 1.0), Value(0.86)}; call(G.mix6_1851, undefined, t13532, uint32_t(3)); })}), listed({({ const Value t13533[] = {element(e_15295, 0.0), element(b_15296, 0.0), Value(0.9)}; call(G.mix6_1851, undefined, t13533, uint32_t(3)); }), ({ const Value t13534[] = {element(e_15295, 1.0), element(b_15296, 1.0), Value(0.9)}; call(G.mix6_1851, undefined, t13534, uint32_t(3)); })})}), 0.082, tp_15208, c2_15185, w_15192);
}
if (!truthy(get(P15_15197, NM(894), SITE(8823)))) {
(void)({ Value t13537 = element(b_15296, 0.0); Value t13538 = element(b_15296, 1.0); double t13539 = (truthy(get(o_15189, NM(880), SITE(8824))) ? 0.042 : 0.036); f948(t13537, t13538, Value(t13539), (truthy(get(o_15189, NM(880), SITE(8829))) ? ({ const Value t13535[] = {get(get(o_15189, NM(880), SITE(8825)), NM(405), SITE(8826))}; call(tint4_15194, undefined, t13535, uint32_t(1)); }) : (truthy(get(o_15189, NM(405), SITE(8828))) ? ({ const Value t13536[] = {get(o_15189, NM(405), SITE(8827))}; call(tint4_15194, undefined, t13536, uint32_t(1)); }) : skin4_15209)), Value(false), few2_15211, got_15212, c2_15185, big4_15198, line10_15195, w_15192); });
}
if (truthy(({ const Value t13541 = ({ const Value t13540 = get(o_15189, NM(895), SITE(8830)); !truthy(t13540) ? t13540 : Value(!truthy(far8_15293)); }); !truthy(t13541) ? t13541 : Value((M7_15191 > 40.0)); }))) {
{
Value q3_15297 = ({ const Value t13542[] = {a2_15294, e_15295, Value(0.42)}; call(G.mid2_1854, undefined, t13542, uint32_t(3)); });
(void)({ Value t13544 = element(q3_15297, 0.0); Value t13545 = element(q3_15297, 1.0); f948(t13544, t13545, Value(0.044), ({ const Value t13543[] = {TX(779)}; call(tint4_15194, undefined, t13543, uint32_t(1)); }), undefined, few2_15211, got_15212, c2_15185, big4_15198, line10_15195, w_15192); });
(void)({ Value t13547 = element(q3_15297, 0.0); Value t13548 = element(q3_15297, 1.0); f948(t13547, t13548, Value(0.029), ({ const Value t13546[] = {get(o_15189, NM(895), SITE(8831))}; call(tint4_15194, undefined, t13546, uint32_t(1)); }), Value(false), few2_15211, got_15212, c2_15185, big4_15198, line10_15195, w_15192); });
}
}
return b_15296;
}
// function 57053
Value w956(const Call& c) { (void)c;   const Value kit5_15219 = c.fn->held_()[0]; const Value o_15189 = c.fn->held_()[1]; const double R03_15232 = num(c.fn->held_()[2]); const Value skin4_15209 = c.fn->held_()[3]; const Value tint4_15194 = c.fn->held_()[4];   
return f961(kit5_15219, o_15189, R03_15232, skin4_15209, tint4_15194);
}
// harp 57666
Value w1047(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value area6_15356 = c.fn->held_()[3];   
return ({ double t14245 = (num(x_15361) - 0.1); double t14246 = (num(y_15362) - 0.02); f963(Value(t14245), Value(t14246), 0.11, 0.045, ({ const Value t14244[] = {TX(852)}; call(tint4_15353, undefined, t14244, uint32_t(1)); }), undefined, area6_15356); });
}
// run9 60242
Value f1140(double off3_16221, double a2_16222, double b_16223, double x02_16224, double x12_16225, double lift6_16226, double f3_16200, double big4_16201) { Globals& G = *now_; 
double u_16227 = Jmod((Jmod((f3_16200 - off3_16221), 1.0) + 1.0), 1.0);
if (((u_16227 >= a2_16222) && (u_16227 < b_16223))) {
return listed({Value((num(({ const Value t17500[] = {Value(x02_16224), Value(x12_16225), Value(((u_16227 - a2_16222) / (b_16223 - a2_16222)))}; call(G.mix3_265, undefined, t17500, uint32_t(3)); })) * big4_16201)), Value(0.0), Value(((u_16227 - a2_16222) / (b_16223 - a2_16222)))});
}
double v_16228 = (((u_16227 < a2_16222) ? ((u_16227 + 1.0) - b_16223) : (u_16227 - b_16223)) / ((1.0 - b_16223) + a2_16222)); double e_16229 = ((v_16228 * v_16228) * (3.0 - (2.0 * v_16228)));
return listed({Value((num(({ const Value t17501[] = {Value(x12_16225), Value(x02_16224), Value(e_16229)}; call(G.mix3_265, undefined, t17501, uint32_t(3)); })) * big4_16201)), Value(((lift6_16226 * num(({ const Value t17502[] = {Value((v_16228 * num(G.PI5_1921)))}; call(G.sin5_1916, undefined, t17502, uint32_t(1)); }))) * big4_16201)), Value((1.0 - v_16228))});
}
// g 60335
Value w1144(const Call& c) { (void)c;   const Value c2_16184 = c.fn->held_()[0];  Value i_16260 = c[0]; Value p_16261 = restArgs(c, 1); 
return ({ const Value t17564 = c2_16184; const Value t17565 = element(t17564, i_16260); ({ Arr* t17566 = array(1); spread(t17566, ({ const Value t17567 = p_16261; invoke(t17567, NM(212), SITE(11050), nullptr, uint32_t(0)); })); const Value t17566r = call(t17565, t17564, t17566->a, uint32_t(t17566->n)); keep(t17566); t17566r; }); });
}
// natural 60766
Value f1150(Value o_16346, Value dry6_16347) { Globals& G = *now_; 
Value r4_16348 = ({ const Value t17879[] = {element(o_16346, 0.0)}; call(G.lin_1963, undefined, t17879, uint32_t(1)); }); Value g_16349 = ({ const Value t17880[] = {element(o_16346, 1.0)}; call(G.lin_1963, undefined, t17880, uint32_t(1)); }); Value b_16350 = ({ const Value t17881[] = {element(o_16346, 2.0)}; call(G.lin_1963, undefined, t17881, uint32_t(1)); }); double l_16351 = Jcbrt(({ double t17883 = ({ double t17882 = (0.4122214708 * num(r4_16348)); (t17882 + (0.5363325363 * num(g_16349))); }); (t17883 + (0.0514459929 * num(b_16350))); })); double m3_16352 = Jcbrt(({ double t17885 = ({ double t17884 = (0.2119034982 * num(r4_16348)); (t17884 + (0.6806995451 * num(g_16349))); }); (t17885 + (0.1073969566 * num(b_16350))); })); double s2_16353 = Jcbrt(({ double t17887 = ({ double t17886 = (0.0883024619 * num(r4_16348)); (t17886 + (0.2817188376 * num(g_16349))); }); (t17887 + (0.6299787005 * num(b_16350))); }));
double L5_16354 = (((0.2104542553 * l_16351) + (0.793617785 * m3_16352)) - (0.0040720468 * s2_16353)); double A3_16355 = (((1.9779984951 * l_16351) - (2.428592205 * m3_16352)) + (0.4505937099 * s2_16353)); double B14_16356 = (((0.0259040371 * l_16351) + (0.7827717662 * m3_16352)) - (0.808675766 * s2_16353)); double C7_16357 = Jhypot(A3_16355, B14_16356);
if (((L5_16354 < 0.05) || (C7_16357 < 0.004))) {
return o_16346;
}
double h4_16358 = (std::atan2(B14_16356, A3_16355) / G.DEG_1967);
if ((h4_16358 < 0.0)) {
(void)(h4_16358 = (h4_16358 + 360.0));
}
double green5_16359 = ({ Value t17890 = ({ const Value t17888[] = {Value(h4_16358), Value(102.0), Value(112.0)}; call(G.step_1965, undefined, t17888, uint32_t(3)); }); (num(t17890) * (1.0 - num(({ const Value t17889[] = {Value(h4_16358), Value(152.0), Value(170.0)}; call(G.step_1965, undefined, t17889, uint32_t(3)); })))); }); double wan_16360 = (truthy(dry6_16347) ? ({ Value t17893 = ({ const Value t17891[] = {Value(h4_16358), Value(66.0), Value(78.0)}; call(G.step_1965, undefined, t17891, uint32_t(3)); }); (num(t17893) * (1.0 - num(({ const Value t17892[] = {Value(h4_16358), Value(102.0), Value(112.0)}; call(G.step_1965, undefined, t17892, uint32_t(3)); })))); }) : 0.0);
if (((green5_16359 + wan_16360) < 0.002)) {
return o_16346;
}
double q2_16361 = (C7_16357 / L5_16354); double q22_16362 = ({ double t17896 = (q2_16361 + ((num(({ const Value t17894[] = {Value(q2_16361), Value(0.095), Value(0.42)}; call(G.knee_1966, undefined, t17894, uint32_t(3)); })) - q2_16361) * green5_16359)); (t17896 + ((num(({ const Value t17895[] = {Value(q2_16361), Value(0.075), Value(0.45)}; call(G.knee_1966, undefined, t17895, uint32_t(3)); })) - q2_16361) * wan_16360)); }); double h22_16363 = ((h4_16358 > 124.0) ? ({ double t17898 = h4_16358; (t17898 + (({ double t17897 = (124.0 + ((h4_16358 - 124.0) * 0.35)); (t17897 - h4_16358); }) * green5_16359)); }) : h4_16358); double a2_16364 = ((q22_16362 * L5_16354) * std::cos((h22_16363 * G.DEG_1967))); double e_16365 = ((q22_16362 * L5_16354) * std::sin((h22_16363 * G.DEG_1967)));
double l1_16366 = Jpow(((L5_16354 + (0.3963377774 * a2_16364)) + (0.2158037573 * e_16365)), 3.0); double m1_16367 = Jpow(((L5_16354 - (0.1055613458 * a2_16364)) - (0.0638541728 * e_16365)), 3.0); double s1_16368 = Jpow(((L5_16354 - (0.0894841775 * a2_16364)) - (1.291485548 * e_16365)), 3.0);
return listed({({ const Value t17899[] = {Value((((4.0767416621 * l1_16366) - (3.3077115913 * m1_16367)) + (0.2309699292 * s1_16368)))}; call(G.out2_1964, undefined, t17899, uint32_t(1)); }), ({ const Value t17900[] = {Value(((((-1.2684380046) * l1_16366) + (2.6097574011 * m1_16367)) - (0.3413193965 * s1_16368)))}; call(G.out2_1964, undefined, t17900, uint32_t(1)); }), ({ const Value t17901[] = {Value(((((-0.0041960863) * l1_16366) - (0.7034186147 * m1_16367)) + (1.707614701 * s1_16368)))}; call(G.out2_1964, undefined, t17901, uint32_t(1)); })});
}
// run9 62672
Value f1242(Value z_16929, double al_16930, double w_16931, Value c2_16899, double n3_16913, Value XS_16912, Value PX_16904, Value PY_16905, Value world_16900, Value css12_16901, Value mark3_16918) { 
(void)({ const Value t19174 = c2_16899; invoke(t19174, NM(119), SITE(12153), nullptr, uint32_t(0)); });
{ double q2_16932 = 0.0;
for (; (q2_16932 <= n3_16913); (q2_16932 = (q2_16932 + 1.0))) {
{
Value X_16933 = element(XS_16912, q2_16932); Value Z7_16934 = ({ const Value t19176[] = {X_16933}; call(z_16929, undefined, t19176, uint32_t(1)); });
(void)({ const Value t19177 = c2_16899; const Value t19178 = element(t19177, (truthy(q2_16932) ? TX(257) : TX(258))); ({ const Value t19179[] = {({ const Value t19180[] = {X_16933, Z7_16934}; call(PX_16904, undefined, t19180, uint32_t(2)); }), ({ const Value t19181[] = {({ const Value t19182 = world_16900; ({ const Value t19183[] = {X_16933}; invoke(t19182, NM(42), SITE(12154), t19183, uint32_t(1)); }); }), Z7_16934}; call(PY_16905, undefined, t19181, uint32_t(2)); })}; call(t19178, t19177, t19179, uint32_t(2)); }); });
}
} }
(void)({ const Value t19185 = ({ const Value t19184[] = {mark3_16918, Value(al_16930)}; call(css12_16901, undefined, t19184, uint32_t(2)); }); set(c2_16899, NM(289), t19185, SITE(12155)); t19185; });
(void)({ const double t19186 = w_16931; set(c2_16899, NM(290), Value(t19186), SITE(12156)); t19186; });
(void)({ const Value t19187 = c2_16899; invoke(t19187, NM(291), SITE(12157), nullptr, uint32_t(0)); });
return undefined;
}
// function 63712
Value w1328(const Call& c) { (void)c;     Value v_17366 = c[0]; 
return Value((num(v_17366) * 0.82));
}
// function 64056
Value w1343(const Call& c) { (void)c;   const Value S44_17444 = c.fn->held_()[0]; const Value o_17445 = c.fn->held_()[1];  Value i_17449 = c[0]; 
return ({ const Value t20523 = S44_17444; ({ const Value t20524[] = {TX(1142), null, made(SHAPE(275), {Value(({ double t20525 = (num(get(o_17445, NM(7), SITE(12931))) - 1.7); (t20525 - (num(i_17449) * 0.8)); })), Value(({ double t20526 = (num(get(S44_17444, NM(493), SITE(12932))) - 0.1); (t20526 + (num(i_17449) * 0.3)); })), ({ const Value t20527 = S44_17444; ({ const Value t20528[] = {Value(0.48), Value(0.56)}; invoke(t20527, NM(126), SITE(12933), t20528, uint32_t(2)); }); })})}; invoke(t20523, NM(1134), SITE(12934), t20524, uint32_t(3)); }); });
}
// function 64095
static Sleeper g1350(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17459 = c[0]; 
Value a2_17460 = ({ const Value t20579 = S44_17459; ({ const Value t20580[] = {({ const Value t20581 = S44_17459; ({ const Value t20582[] = {TX(53), TX(1342), TX(1119)}; invoke(t20581, NM(1132), SITE(12961), t20582, uint32_t(3)); }); }), ({ const Value t20583 = S44_17459; ({ const Value t20584[] = {TX(13), TX(9)}; invoke(t20583, NM(1132), SITE(12962), t20584, uint32_t(2)); }); })}; invoke(t20579, NM(1133), SITE(12963), t20580, uint32_t(2)); }); });
(void)({ const double t20585 = 1.0; set(a2_17460, NM(508), Value(t20585), SITE(12964)); t20585; });
(void)({ const Value t20586 = TX(1384); set(a2_17460, NM(84), t20586, SITE(12965)); t20586; });
(void)({ const Value t20588 = ({ const Value t20587 = TX(1385); set(a2_17460, NM(361), t20587, SITE(12966)); t20587; }); set(a2_17460, NM(723), t20588, SITE(12967)); t20588; });
(void)(co_await Each{({ const Value t20589 = a2_17460; ({ const Value t20590[] = {get(S44_17459, NM(7), SITE(12968)), get(S44_17459, NM(493), SITE(12969)), made(SHAPE(276), {Value(true), Value(0.9)})}; invoke(t20589, NM(1131), SITE(12970), t20590, uint32_t(3)); }); })});
Value c2_17461 = ({ const Value t20591 = S44_17459; ({ const Value t20592[] = {TX(1384), add(get(S44_17459, NM(7), SITE(12971)), Value(0.7)), get(S44_17459, NM(493), SITE(12972))}; invoke(t20591, NM(411), SITE(12973), t20592, uint32_t(3)); }); });
(void)({ const Value t20593 = ({ 0.0; undefined; }); set(a2_17460, NM(84), t20593, SITE(12974)); t20593; });
(void)({ const double t20594 = 0.0; set(a2_17460, NM(723), Value(t20594), SITE(12975)); t20594; });
{ double i_17462 = 0.0;
for (; (i_17462 < 5.0); (i_17462 = (i_17462 + 1.0))) {
{
(void)(co_await Each{({ const Value t20596 = a2_17460; ({ const Value t20597[] = {TX(117), Value(1.3), made(SHAPE(277), {Value(1.0), TX(1259)})}; invoke(t20596, NM(1135), SITE(12976), t20597, uint32_t(3)); }); })});
(void)({ const Value t20598 = S44_17459; ({ const Value t20599[] = {TX(1386), Value((-20.0)), c2_17461}; invoke(t20598, NM(1117), SITE(12977), t20599, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t20600 = a2_17460; ({ const Value t20601[] = {TX(1133), Value(1.6)}; invoke(t20600, NM(1135), SITE(12978), t20601, uint32_t(2)); }); })});
(void)({ const bool t20602 = true; set(c2_17461, NM(1139), Value(t20602), SITE(12979)); t20602; });
(void)({ const Value t20603 = TX(1384); set(a2_17460, NM(84), t20603, SITE(12980)); t20603; });
(void)({ const Value t20605 = ({ const Value t20604 = TX(1385); set(a2_17460, NM(361), t20604, SITE(12981)); t20604; }); set(a2_17460, NM(723), t20605, SITE(12982)); t20605; });
(void)(co_await Each{({ const Value t20606 = a2_17460; ({ const Value t20607[] = {Value(6.0), made(SHAPE(278), {Value(true)})}; invoke(t20606, NM(636), SITE(12983), t20607, uint32_t(2)); }); })});
(void)({ const Value t20608 = ({ 0.0; undefined; }); set(a2_17460, NM(84), t20608, SITE(12984)); t20608; });
(void)({ const double t20609 = 0.0; set(a2_17460, NM(723), Value(t20609), SITE(12985)); t20609; });
(void)(co_await Each{({ const Value t20610 = a2_17460; ({ const Value t20611[] = {TX(1209), Value(2.0)}; invoke(t20610, NM(1135), SITE(12986), t20611, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20612 = a2_17460; invoke(t20612, NM(143), SITE(12987), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1350(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1350(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64404
static Sleeper g1406(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17576 = c[0]; 
Value l_17577 = ({ const Value t21227[] = {S44_17576, listed({TX(1206), TX(1441), TX(53)}), Value(3.0)}; call(G.group2_2145, undefined, t21227, uint32_t(3)); });
(void)(co_await Each{({ const Value t21228 = S44_17576; ({ Arr* t21229 = array(1); spread(t21229, ({ const Value t21230 = l_17577; ({ const Value t21231[] = {Value(function(w1407, "", 2, {S44_17576}, 2))}; invoke(t21230, NM(16), SITE(13404), t21231, uint32_t(1)); }); })); const Value t21229r = invoke(t21228, NM(292), SITE(13405), t21229->a, uint32_t(t21229->n)); keep(t21229); t21229r; }); })});
(void)({ const double t21232 = 1.0; set(element(l_17577, 0.0), NM(370), Value(t21232), SITE(13406)); t21232; });
(void)({ Value t21235 = element(l_17577, 1.0); ({ const double t21234 = ({ const double t21233 = (-1.0); set(element(l_17577, 2.0), NM(370), Value(t21233), SITE(13407)); t21233; }); set(t21235, NM(370), Value(t21234), SITE(13408)); t21234; }); });
{ double i_17580 = 0.0;
for (; (i_17580 < 4.0); (i_17580 = (i_17580 + 1.0))) {
{
(void)(co_await Each{({ const Value t21237 = S44_17576; ({ const Value t21238[] = {({ const Value t21239 = element(l_17577, 0.0); ({ const Value t21240[] = {TX(1209), ({ const Value t21241 = S44_17576; ({ const Value t21242[] = {Value(3.0), Value(6.0)}; invoke(t21241, NM(126), SITE(13409), t21242, uint32_t(2)); }); })}; invoke(t21239, NM(1135), SITE(13410), t21240, uint32_t(2)); }); }), ({ const Value t21243 = element(l_17577, 1.0); ({ const Value t21244[] = {({ const Value t21245 = S44_17576; ({ const Value t21246[] = {TX(925), TX(497), TX(1396)}; invoke(t21245, NM(1132), SITE(13411), t21246, uint32_t(3)); }); }), ({ const Value t21247 = S44_17576; ({ const Value t21248[] = {Value(3.0), Value(6.0)}; invoke(t21247, NM(126), SITE(13412), t21248, uint32_t(2)); }); })}; invoke(t21243, NM(1135), SITE(13413), t21244, uint32_t(2)); }); }), ({ const Value t21249 = element(l_17577, 2.0); ({ const Value t21250[] = {({ const Value t21251 = S44_17576; ({ const Value t21252[] = {TX(1442), TX(1396), TX(1121)}; invoke(t21251, NM(1132), SITE(13414), t21252, uint32_t(3)); }); }), ({ const Value t21253 = S44_17576; ({ const Value t21254[] = {Value(3.0), Value(6.0)}; invoke(t21253, NM(126), SITE(13415), t21254, uint32_t(2)); }); }), made(SHAPE(182), {(truthy(({ const Value t21255 = S44_17576; ({ const Value t21256[] = {Value(0.4)}; invoke(t21255, NM(124), SITE(13416), t21256, uint32_t(1)); }); })) ? TX(1074) : ({ 0.0; undefined; }))})}; invoke(t21249, NM(1135), SITE(13417), t21250, uint32_t(3)); }); })}; invoke(t21237, NM(292), SITE(13418), t21238, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t21257 = S44_17576; ({ Arr* t21258 = array(1); spread(t21258, ({ const Value t21259 = l_17577; ({ const Value t21260[] = {Value(function(w1408, "", 1, {}, 2))}; invoke(t21259, NM(16), SITE(13419), t21260, uint32_t(1)); }); })); const Value t21258r = invoke(t21257, NM(292), SITE(13420), t21258->a, uint32_t(t21258->n)); keep(t21258); t21258r; }); })});
(void)({ const Value t21261 = S44_17576; ({ const Value t21262[] = {TX(1180), Value((-18.0)), element(l_17577, 0.0)}; invoke(t21261, NM(1117), SITE(13421), t21262, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21263 = S44_17576; ({ Arr* t21264 = array(1); spread(t21264, ({ const Value t21265 = l_17577; ({ const Value t21266[] = {Value(function(w1409, "", 1, {}, 2))}; invoke(t21265, NM(16), SITE(13422), t21266, uint32_t(1)); }); })); const Value t21264r = invoke(t21263, NM(292), SITE(13423), t21264->a, uint32_t(t21264->n)); keep(t21264); t21264r; }); })});
co_return undefined;
}
Value w1406(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1406(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65092
Value w1529(const Call& c) { (void)c;     Value a2_17827 = c[0]; 
return ({ const Value t22809 = a2_17827; ({ const Value t22810[] = {Value(1.0)}; invoke(t22809, NM(143), SITE(14485), t22810, uint32_t(1)); }); });
}
// function 65663
Value w1604(const Call& c) { (void)c;   const Value R6_17995 = c.fn->held_()[0];  Value a2_18007 = c[0]; Value i_18008 = c[1]; 
(void)({ const Value t24188 = (truthy(i_18008) ? Value((-num(get(get(R6_17995, NM(124), SITE(15399)), NM(103), SITE(15400))))) : get(get(R6_17995, NM(124), SITE(15401)), NM(103), SITE(15402))); set(a2_18007, NM(370), t24188, SITE(15403)); t24188; });
(void)({ const Value t24190 = ({ const Value t24189 = (truthy(i_18008) ? TX(925) : TX(1593)); set(a2_18007, NM(723), t24189, SITE(15404)); t24189; }); set(a2_18007, NM(361), t24190, SITE(15405)); t24190; });
return undefined;
}
// function 65763
Value w1616(const Call& c) { (void)c;   Box* busy3_17992 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_17992->v, NM(1077), SITE(15436));
}
// function 66358
static Sleeper g1673(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18146 = c.fn->held_()[0]; const Value k_18148 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25463 = S44_18146; ({ const Value t25464[] = {Value(1.6)}; invoke(t25463, NM(1074), SITE(16321), t25464, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25465 = k_18148; ({ const Value t25466[] = {Value(1.0), made(SHAPE(271), {Value(1.2)})}; invoke(t25465, NM(143), SITE(16322), t25466, uint32_t(2)); }); })});
co_return undefined;
}
Value w1673(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1673(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66376
Value w1676(const Call& c) { (void)c;     Value q2_18160 = c[0]; Value i_18161 = c[1]; 
return Value(({ const double t25553 = (truthy(i_18161) ? (-1.0) : 1.0); set(q2_18160, NM(370), Value(t25553), SITE(16374)); t25553; }));
}
// function 66580
static Sleeper g1696(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18215 = c[0]; 
Value g_18216 = ({ const Value t25824[] = {S44_18215}; call(G.truck_2155, undefined, t25824, uint32_t(1)); }); Value a2_18217 = ({ const Value t25825 = S44_18215; ({ const Value t25826[] = {TX(1135), (truthy(g_18216) ? TX(9) : ({ const Value t25827 = S44_18215; ({ const Value t25828[] = {TX(13), TX(9)}; invoke(t25827, NM(1132), SITE(16520), t25828, uint32_t(2)); }); }))}; invoke(t25825, NM(1133), SITE(16521), t25826, uint32_t(2)); }); }); const Value t25830 = listOf((truthy(g_18216) ? ({ const Value t25829[] = {S44_18215, g_18216}; call(G.ends_2156, undefined, t25829, uint32_t(2)); }) : listed({add(get(S44_18215, NM(7), SITE(16522)), Value(6.0))}))); Value b_18218 = element(t25830, 0.0);
(void)(co_await Each{({ const Value t25831 = a2_18217; ({ const Value t25832[] = {Value((num(b_18218) - 0.7)), (truthy(g_18216) ? Value(23.9) : get(G.Z_2163, NM(158), SITE(16523))), made(SHAPE(271), {Value(1.1)})}; invoke(t25831, NM(1131), SITE(16524), t25832, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25833 = a2_18217; ({ const Value t25834[] = {TX(1129), Value(1.2), made(SHAPE(273), {Value((-1.0))})}; invoke(t25833, NM(1135), SITE(16525), t25834, uint32_t(3)); }); })});
(void)({ const double t25835 = 1.0; set(a2_18217, NM(370), Value(t25835), SITE(16526)); t25835; });
(void)({ const Value t25836 = S44_18215; ({ const Value t25837[] = {TX(1657), Value((-27.0)), a2_18217, Value(0.6)}; invoke(t25836, NM(1117), SITE(16527), t25837, uint32_t(4)); }); });
Value p_18219 = ({ const Value t25838 = S44_18215; ({ const Value t25839[] = {TX(556), add(get(a2_18217, NM(7), SITE(16528)), Value(0.16)), Value((num(get(a2_18217, NM(493), SITE(16529))) - 0.02)), made(SHAPE(304), {Value(0.8)})}; invoke(t25838, NM(411), SITE(16530), t25839, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25840 = a2_18217; ({ const Value t25841[] = {TX(1658), ({ const Value t25842 = S44_18215; ({ const Value t25843[] = {Value(7.0), Value(14.0)}; invoke(t25842, NM(126), SITE(16531), t25843, uint32_t(2)); }); })}; invoke(t25840, NM(1135), SITE(16532), t25841, uint32_t(2)); }); })});
(void)({ const bool t25844 = true; set(p_18219, NM(1139), Value(t25844), SITE(16533)); t25844; });
(void)({ const Value t25845 = S44_18215; ({ const Value t25846[] = {TX(1449), add(get(a2_18217, NM(7), SITE(16534)), Value(0.4)), get(a2_18217, NM(493), SITE(16535)), Value(90.0), made(SHAPE(287), {Value(0.3)})}; invoke(t25845, NM(1144), SITE(16536), t25846, uint32_t(5)); }); });
if (truthy(({ const Value t25847 = S44_18215; ({ const Value t25848[] = {Value(0.4)}; invoke(t25847, NM(124), SITE(16537), t25848, uint32_t(1)); }); }))) {
(void)({ const Value t25849 = a2_18217; ({ const Value t25850[] = {TX(1659), Value((-22.0))}; invoke(t25849, NM(1177), SITE(16538), t25850, uint32_t(2)); }); });
}
if (truthy(({ const Value t25851 = S44_18215; ({ const Value t25852[] = {Value(0.3)}; invoke(t25851, NM(124), SITE(16539), t25852, uint32_t(1)); }); }))) {
(void)({ const Value t25853 = S44_18215; ({ const Value t25854[] = {TX(1660), Value((-20.0)), a2_18217}; invoke(t25853, NM(1117), SITE(16540), t25854, uint32_t(3)); }); });
}
(void)({ const Value t25855 = S44_18215; ({ const Value t25856[] = {TX(1661), Value((-28.0)), a2_18217, Value(0.5)}; invoke(t25855, NM(1117), SITE(16541), t25856, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25857 = a2_18217; ({ const Value t25858[] = {TX(1154), Value(0.8)}; invoke(t25857, NM(1135), SITE(16542), t25858, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25859 = a2_18217; ({ const Value t25860[] = {TX(1209), Value(1.5)}; invoke(t25859, NM(1135), SITE(16543), t25860, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25861 = a2_18217; ({ const Value t25862[] = {Value((truthy(g_18216) ? 1.0 : 0.0))}; invoke(t25861, NM(143), SITE(16544), t25862, uint32_t(1)); }); })});
co_return undefined;
}
Value w1696(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1696(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pickup 67660
static Sleeper g1820(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18586 = c[0]; Value o_18587 = c[1]; Value p_18588 = c[2]; Value t28150 = c[3]; if (t28150.undef()) t28150 = ({ const Value t28151 = S44_18586; ({ const Value t28152[] = {Value(0.8)}; invoke(t28151, NM(124), SITE(18021), t28152, uint32_t(1)); }); }); Value polite_18589 = t28150; 
if (!truthy(polite_18589)) {
{
(void)(co_await Each{({ const Value t28153 = o_18587; ({ const Value t28154[] = {TX(499), Value(1.2), made(SHAPE(273), {Value((-num(get(o_18587, NM(370), SITE(18022)))))})}; invoke(t28153, NM(1135), SITE(18023), t28154, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t28155 = o_18587; ({ const Value t28156[] = {Value(({ Value t28157 = get(p_18588, NM(7), SITE(18024)); (num(t28157) - (0.3 * num(get(o_18587, NM(370), SITE(18025))))); })), add(get(p_18588, NM(493), SITE(18026)), Value(0.05))}; invoke(t28155, NM(1131), SITE(18027), t28156, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28158 = o_18587; ({ const Value t28159[] = {TX(1235), Value(1.8), made(SHAPE(360), {TX(780), TX(829)})}; invoke(t28158, NM(1135), SITE(18028), t28159, uint32_t(3)); }); })});
(void)({ const double t28160 = 0.0; set(p_18588, NM(1146), Value(t28160), SITE(18029)); t28160; });
(void)({ const double t28161 = 1.0; set(o_18587, NM(508), Value(t28161), SITE(18030)); t28161; });
(void)({ const Value t28162 = TX(829); set(o_18587, NM(509), t28162, SITE(18031)); t28162; });
co_return Value(true);
}
Value w1820(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1820(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69033
static Sleeper g1841(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18703 = c[0]; 
Value l_18704 = ({ const Value t28843[] = {S44_18703, listed({TX(1119), TX(1342), TX(1399), TX(53)}), Value(4.0)}; call(G.group5_2176, undefined, t28843, uint32_t(3)); }); Value c2_18705 = element(l_18704, 0.0);
(void)(co_await Each{({ const Value t28844 = S44_18703; ({ Arr* t28845 = array(1); spread(t28845, ({ const Value t28846 = l_18704; ({ const Value t28847[] = {Value(function(w1842, "", 2, {S44_18703}, 2))}; invoke(t28846, NM(16), SITE(18473), t28847, uint32_t(1)); }); })); const Value t28845r = invoke(t28844, NM(292), SITE(18474), t28845->a, uint32_t(t28845->n)); keep(t28845); t28845r; }); })});
(void)({ const double t28848 = 1.0; set(c2_18705, NM(370), Value(t28848), SITE(18475)); t28848; });
(void)({ const Value t28851 = ({ const Value t28849 = l_18704; ({ const Value t28850[] = {Value(1.0)}; invoke(t28849, NM(74), SITE(18476), t28850, uint32_t(1)); }); }); ({ const Value t28852[] = {Value(function(w1843, "", 1, {}, 2))}; invoke(t28851, NM(21), SITE(18477), t28852, uint32_t(1)); }); });
{ double i_18709 = 0.0;
for (; (i_18709 < 3.0); (i_18709 = (i_18709 + 1.0))) {
(void)(co_await Each{({ const Value t28854 = S44_18703; ({ Arr* t28855 = array(2); t28855->push(({ const Value t28856 = c2_18705; ({ const Value t28857[] = {TX(1071), Value(2.6), made(SHAPE(182), {TX(1075)})}; invoke(t28856, NM(1135), SITE(18478), t28857, uint32_t(3)); }); })); spread(t28855, ({ const Value t28860 = ({ const Value t28858 = l_18704; ({ const Value t28859[] = {Value(1.0)}; invoke(t28858, NM(74), SITE(18479), t28859, uint32_t(1)); }); }); ({ const Value t28861[] = {Value(function(w1844, "", 1, {S44_18703}, 2))}; invoke(t28860, NM(16), SITE(18480), t28861, uint32_t(1)); }); })); const Value t28855r = invoke(t28854, NM(292), SITE(18481), t28855->a, uint32_t(t28855->n)); keep(t28855); t28855r; }); })});
} }
(void)(co_await Each{({ const Value t28862 = S44_18703; ({ Arr* t28863 = array(2); t28863->push(({ const Value t28864 = c2_18705; ({ const Value t28865[] = {TX(925), Value(2.4)}; invoke(t28864, NM(1135), SITE(18482), t28865, uint32_t(2)); }); })); spread(t28863, ({ const Value t28868 = ({ const Value t28866 = l_18704; ({ const Value t28867[] = {Value(1.0)}; invoke(t28866, NM(74), SITE(18483), t28867, uint32_t(1)); }); }); ({ const Value t28869[] = {Value(function(w1845, "", 1, {}, 2))}; invoke(t28868, NM(16), SITE(18484), t28869, uint32_t(1)); }); })); const Value t28863r = invoke(t28862, NM(292), SITE(18485), t28863->a, uint32_t(t28863->n)); keep(t28863); t28863r; }); })});
(void)(co_await Each{({ const Value t28870 = S44_18703; ({ Arr* t28871 = array(1); spread(t28871, ({ const Value t28872 = l_18704; ({ const Value t28873[] = {Value(function(w1846, "", 1, {}, 2))}; invoke(t28872, NM(16), SITE(18486), t28873, uint32_t(1)); }); })); const Value t28871r = invoke(t28870, NM(292), SITE(18487), t28871->a, uint32_t(t28871->n)); keep(t28871); t28871r; }); })});
co_return undefined;
}
Value w1841(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1841(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69044
Value w1848(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18713 = c.fn->held_()[0];  Value a2_18718 = c[0]; Value i_18719 = c[1]; 
return ({ const Value t28921 = a2_18718; ({ const Value t28922[] = {Value(({ double t28923 = (num(get(S44_18713, NM(7), SITE(18514))) - 2.4); (t28923 + (num(i_18719) * 0.6)); })), get(S44_18713, NM(493), SITE(18515)), G.slow3_2175}; invoke(t28921, NM(1131), SITE(18516), t28922, uint32_t(3)); }); });
}
// function 69345
static Sleeper g1900(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18835 = c[0]; 
Value l_18836 = ({ const Value t29616[] = {S44_18835, listed({TX(1119), TX(1342), TX(1165), TX(53)}), Value(4.0), TX(13), Value(1.3)}; call(G.group5_2176, undefined, t29616, uint32_t(5)); });
(void)(co_await Each{({ const Value t29617 = S44_18835; ({ Arr* t29618 = array(1); spread(t29618, ({ const Value t29619 = l_18836; ({ const Value t29620[] = {Value(function(w1901, "", 2, {S44_18835}, 2))}; invoke(t29619, NM(16), SITE(18989), t29620, uint32_t(1)); }); })); const Value t29618r = invoke(t29617, NM(292), SITE(18990), t29618->a, uint32_t(t29618->n)); keep(t29618); t29618r; }); })});
(void)(co_await Each{({ const Value t29621[] = {S44_18835, element(l_18836, 1.0), element(l_18836, 2.0), Value(6.0)}; call(G.chat_7530, undefined, t29621, uint32_t(4)); })});
(void)({ const Value t29622 = S44_18835; ({ const Value t29623[] = {TX(1662), Value((-18.0)), element(l_18836, 0.0)}; invoke(t29622, NM(1117), SITE(18991), t29623, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29624 = S44_18835; ({ Arr* t29625 = array(1); spread(t29625, ({ const Value t29626 = l_18836; ({ const Value t29627[] = {Value(function(w1902, "", 1, {}, 2))}; invoke(t29626, NM(16), SITE(18992), t29627, uint32_t(1)); }); })); const Value t29625r = invoke(t29624, NM(292), SITE(18993), t29625->a, uint32_t(t29625->n)); keep(t29625); t29625r; }); })});
(void)(co_await Each{({ const Value t29628 = S44_18835; ({ Arr* t29629 = array(1); spread(t29629, ({ const Value t29630 = l_18836; ({ const Value t29631[] = {Value(function(w1903, "", 1, {}, 2))}; invoke(t29630, NM(16), SITE(18994), t29631, uint32_t(1)); }); })); const Value t29629r = invoke(t29628, NM(292), SITE(18995), t29629->a, uint32_t(t29629->n)); keep(t29629); t29629r; }); })});
(void)({ const Value t29632 = S44_18835; ({ const Value t29633[] = {TX(1662), Value((-26.0)), element(l_18836, 0.0)}; invoke(t29632, NM(1117), SITE(18996), t29633, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29634 = S44_18835; ({ Arr* t29635 = array(1); spread(t29635, ({ const Value t29636 = l_18836; ({ const Value t29637[] = {Value(function(w1904, "", 2, {}, 2))}; invoke(t29636, NM(16), SITE(18997), t29637, uint32_t(1)); }); })); const Value t29635r = invoke(t29634, NM(292), SITE(18998), t29635->a, uint32_t(t29635->n)); keep(t29635); t29635r; }); })});
(void)(co_await Each{({ const Value t29638 = S44_18835; ({ Arr* t29639 = array(1); spread(t29639, ({ const Value t29640 = l_18836; ({ const Value t29641[] = {Value(function(w1905, "", 1, {S44_18835}, 2))}; invoke(t29640, NM(16), SITE(18999), t29641, uint32_t(1)); }); })); const Value t29639r = invoke(t29638, NM(292), SITE(19000), t29639->a, uint32_t(t29639->n)); keep(t29639); t29639r; }); })});
(void)(co_await Each{({ const Value t29642 = S44_18835; ({ Arr* t29643 = array(1); spread(t29643, ({ const Value t29644 = l_18836; ({ const Value t29645[] = {Value(function(w1906, "", 1, {}, 2))}; invoke(t29644, NM(16), SITE(19001), t29645, uint32_t(1)); }); })); const Value t29643r = invoke(t29642, NM(292), SITE(19002), t29643->a, uint32_t(t29643->n)); keep(t29643); t29643r; }); })});
co_return undefined;
}
Value w1900(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1900(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// limb4 72105
Value f1954(Value i_19172, Value l_19173, bool far8_19174, Value q2_19090, Value C7_19093, Value c2_19084, bool big4_19095) { 
Value f3_19175 = (truthy(get(q2_19090, NM(294), SITE(19690))) ? (far8_19174 ? get(C7_19093, NM(1215), SITE(19686)) : get(C7_19093, NM(294), SITE(19687))) : (far8_19174 ? get(C7_19093, NM(239), SITE(19688)) : get(C7_19093, NM(116), SITE(19689))));
(void)f1943(l_19173, c2_19084);
(void)({ const Value t30419 = f3_19175; set(c2_19084, NM(27), t30419, SITE(19691)); t30419; });
(void)({ const Value t30420 = c2_19084; invoke(t30420, NM(204), SITE(19692), nullptr, uint32_t(0)); });
if (truthy(({ const Value t30422 = ({ const Value t30421 = get(q2_19090, NM(1216), SITE(19693)); truthy(t30421) ? t30421 : get(q2_19090, NM(1217), SITE(19694)); }); truthy(t30422) ? t30422 : get(q2_19090, NM(1054), SITE(19695)); }))) {
{
(void)({ const Value t30423 = c2_19084; invoke(t30423, NM(35), SITE(19696), nullptr, uint32_t(0)); });
(void)({ const Value t30424 = c2_19084; invoke(t30424, NM(121), SITE(19697), nullptr, uint32_t(0)); });
Value H7_19176 = element(element(get(q2_19090, NM(258), SITE(19698)), i_19172), 1.0);
if (truthy(get(q2_19090, NM(1216), SITE(19699)))) {
{
(void)({ const Value t30425 = (far8_19174 ? get(C7_19093, NM(1218), SITE(19700)) : element(C7_19093, element(get(q2_19090, NM(1216), SITE(19701)), 0.0))); set(c2_19084, NM(27), t30425, SITE(19702)); t30425; });
(void)({ const Value t30426 = c2_19084; ({ const Value t30427[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H7_19176) * num(element(get(q2_19090, NM(1216), SITE(19703)), 1.0))) + 0.1))}; invoke(t30426, NM(46), SITE(19704), t30427, uint32_t(4)); }); });
}
}
if (truthy(get(q2_19090, NM(1217), SITE(19705)))) {
{
(void)({ const Value t30428 = get(C7_19093, NM(550), SITE(19706)); set(c2_19084, NM(27), t30428, SITE(19707)); t30428; });
(void)({ const Value t30429 = c2_19084; ({ const Value t30430[] = {Value((-3.0)), Value((num(H7_19176) * 0.42)), Value(6.0), Value((num(H7_19176) * 0.16))}; invoke(t30429, NM(46), SITE(19708), t30430, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t30431 = get(q2_19090, NM(1054), SITE(19709)); !truthy(t30431) ? t30431 : Value(big4_19095); }))) {
{
(void)({ const Value t30432 = get(C7_19093, NM(550), SITE(19710)); set(c2_19084, NM(289), t30432, SITE(19711)); t30432; });
(void)({ const double t30433 = (num(get(q2_19090, NM(1054), SITE(19712))) * 0.5); set(c2_19084, NM(290), Value(t30433), SITE(19713)); t30433; });
(void)({ const Value t30434 = c2_19084; invoke(t30434, NM(119), SITE(19714), nullptr, uint32_t(0)); });
{ Value h4_19177 = Value(0.08);
for (; ({ Value t30437 = h4_19177; less(t30437, Value((num(H7_19176) * 0.95)), 0); }); (void)(h4_19177 = ({ Value t30435 = h4_19177; add(t30435, get(q2_19090, NM(1054), SITE(19715))); }))) {
{
(void)({ const Value t30438 = c2_19084; ({ const Value t30439[] = {Value((-3.0)), h4_19177}; invoke(t30438, NM(326), SITE(19716), t30439, uint32_t(2)); }); });
(void)({ const Value t30440 = c2_19084; ({ const Value t30441[] = {Value(3.0), h4_19177}; invoke(t30440, NM(276), SITE(19717), t30441, uint32_t(2)); }); });
}
} }
(void)({ const Value t30442 = c2_19084; invoke(t30442, NM(291), SITE(19718), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30443 = c2_19084; invoke(t30443, NM(40), SITE(19719), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shines 72625
Value f1966(Value col2_19269, Value mixc18_19252, Value L5_19253, double g_19246) { 
return ({ const Value t30768[] = {({ const Value t30769 = L5_19253; ({ const Value t30770[] = {col2_19269}; invoke(t30769, NM(193), SITE(20078), t30770, uint32_t(1)); }); }), ({ const Value t30771[] = {col2_19269, listed({Value(5.0), Value(7.0), Value(8.0)}), Value(((0.4 * num(get(L5_19253, NM(607), SITE(20079)))) * (1.0 - Jmin(1.0, g_19246))))}; call(mixc18_19252, undefined, t30771, uint32_t(3)); }), Value(Jmax(num(get(L5_19253, NM(607), SITE(20080))), Jmin(1.0, g_19246)))}; call(mixc18_19252, undefined, t30768, uint32_t(3)); });
}
Value w1966(const Call& c) { (void)c; const Value mixc18_19252 = c.fn->held_()[0]; const Value L5_19253 = c.fn->held_()[1]; const double g_19246 = num(c.fn->held_()[2]); return Value(f1966(c[0], mixc18_19252, L5_19253, g_19246)); }
// function 78668
Value w2066(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20551 = c[0]; 
return ({ const Value t33102[] = {p2_20551, Value(0.3)}; call(G.leaf_2492, undefined, t33102, uint32_t(2)); });
}
// pt 79168
Value f2090(Value X_20701, Value v_20702, Value PX_20649, Value z_20655, Value m3_20656, Value PY_20650, Value world_20651) { 
return listed({({ const Value t33625[] = {X_20701, z_20655}; call(PX_20649, undefined, t33625, uint32_t(2)); }), Value(({ Value t33626 = f2081(X_20701, PY_20650, world_20651, z_20655); (num(t33626) - (num(v_20702) * num(m3_20656))); }))});
}
// wall6 80279
bool f2217(Value q2_21438) { 
return (less(get(q2_21438, NM(763), SITE(22281)), Value(0.55), 1) && less(get(q2_21438, NM(1426), SITE(22282)), Value(3.4), 2));
}
Value w2217(const Call& c) { (void)c;  return Value(f2217(c[0])); }
// at19 82452
Value f2283(double u_22468, Value v2_22469, Value w__22470, double al_22471, Value g_22448, Value sky4_22444, Value body3_22442, Value rim4_22443, double full_22445, double hide_22447) { Globals& G = *now_; 
return ({ const Value t37404 = g_22448; ({ const Value t37405[] = {Value(u_22468), ({ const Value t37406[] = {({ const Value t37407[] = {sky4_22444, ({ const Value t37408[] = {body3_22442, rim4_22443, v2_22469}; call(G.mixc3_2567, undefined, t37408, uint32_t(3)); }), Value((full_22445 * num(w__22470)))}; call(G.mixc3_2567, undefined, t37407, uint32_t(3)); }), Value((al_22471 * hide_22447))}; call(G.css2_2566, undefined, t37406, uint32_t(2)); })}; invoke(t37404, NM(45), SITE(23966), t37405, uint32_t(2)); }); });
}
// flyer 82486
Value f2286(Value turn9_22495, double clear2_22496, Box* time_22140, Value world_22127, Box* view10_22163, Box* here3_22153, Value box11_22126, Box* w_22130, Box* f3_22146, Value st6_22128, Box* yh_22158, Box* L5_22183, Box* c2_22125, Value h4_22131) { Globals& G = *now_; 
double P16_22497 = 260.0; double n3_22498 = std::floor((num(time_22140->v) / P16_22497)); double u_22499 = ((((num(time_22140->v) / P16_22497) - n3_22498) * 1.9) - 0.1); Value r4_22500 = (truthy(get(get(world_22127, NM(104), SITE(23994)), NM(1064), SITE(23995))) ? Value(1.0) : ({ const Value t37465[] = {get(world_22127, NM(492), SITE(23993)), Value(850.0), Value(n3_22498)}; call(G.hash_268, undefined, t37465, uint32_t(3)); })); Value jet_22501 = (equal(({ Value t37468; t37468 = ({ const Value t37469 = get(world_22127, NM(1527), SITE(23998)); if (t37469.none()) goto L37467; get(t37469, NM(126), SITE(23999)); }); L37467: t37468; }), Value(n3_22498)) ? get(world_22127, NM(1527), SITE(23996)) : ({ const Value t37466 = made(SHAPE(457), {Value(n3_22498), view10_22163->v}); set(world_22127, NM(1527), t37466, SITE(23997)); t37466; }));
if (((((u_22499 > 0.0) && (u_22499 < 1.0)) && less(r4_22500, Value(0.75), 0)) && less(get(here3_22153->v, NM(533), SITE(24000)), Value(0.7), 0))) {
{
double dir_22504 = (less(r4_22500, Value(0.37), 0) ? 1.0 : (-1.0)); Value way4_22505 = add(({ const Value t37470 = Value(function(w2287, "", 1, {}, 2)); ({ const Value t37471[] = {Value((num(get(jet_22501, NM(603), SITE(24001))) - num(view10_22163->v)))}; call(t37470, undefined, t37471, uint32_t(1)); }); }), Value(((dir_22504 * (u_22499 - 0.5)) * 1.7))); Value X_22506 = ({ Value t37474 = ({ Value t37472 = get(box11_22126, NM(7), SITE(24002)); add(t37472, Value((num(w_22130->v) / 2.0))); }); add(t37474, Value((num(f3_22146->v) * num((truthy(get(st6_22128, NM(15), SITE(24003))) ? way4_22505 : Value(std::tan(num(({ const Value t37473[] = {way4_22505, Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t37473, uint32_t(3)); }))))))))); }); double Y2_22507 = (num(yh_22158->v) - ({ double t37477 = (num(f3_22146->v) * std::tan((0.19 + (0.15 * num(({ const Value t37475[] = {get(world_22127, NM(492), SITE(24004)), Value(851.0), Value(n3_22498)}; call(G.hash_268, undefined, t37475, uint32_t(3)); })))))); (t37477 / (truthy(get(st6_22128, NM(15), SITE(24005))) ? 1.0 : std::cos(num(({ const Value t37476[] = {way4_22505, Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t37476, uint32_t(3)); }))))); }));
if (less(get(L5_22183->v, NM(65), SITE(24006)), Value(0.98), 0)) {
{
double len4_22509 = ({ double t37479 = (num(f3_22146->v) * 0.135); (t37479 * num(add(Value(0.4), ({ const Value t37478[] = {get(world_22127, NM(492), SITE(24007)), Value(852.0), Value(n3_22498)}; call(G.hash_268, undefined, t37478, uint32_t(3)); })))); }); Value g_22510 = ({ const Value t37480 = c2_22125->v; ({ const Value t37481[] = {X_22506, Value(0.0), Value((num(X_22506) - (dir_22504 * len4_22509))), Value(0.0)}; invoke(t37480, NM(301), SITE(24008), t37481, uint32_t(4)); }); });
Value tint4_22511 = element(({ const Value t37482 = L5_22183->v; ({ const Value t37483[] = {Value((({ double t37484 = (num(X_22506) - num(get(box11_22126, NM(7), SITE(24009)))); (t37484 - (num(w_22130->v) / 2.0)); }) / num(f3_22146->v))), Value(({ double t37485 = std::atan(((num(yh_22158->v) - Y2_22507) / num(f3_22146->v))); (t37485 / G.RAD8_2630); })), Value(1.0)}; invoke(t37482, NM(533), SITE(24010), t37483, uint32_t(3)); }); }), 1.0);
(void)({ const Value t37486 = g_22510; ({ const Value t37487[] = {Value(0.0), ({ const Value t37488[] = {tint4_22511, Value((0.8 * (1.0 - num(get(L5_22183->v, NM(65), SITE(24011))))))}; call(G.css2_2566, undefined, t37488, uint32_t(2)); })}; invoke(t37486, NM(45), SITE(24012), t37487, uint32_t(2)); }); });
(void)({ const Value t37489 = g_22510; ({ const Value t37490[] = {Value(1.0), ({ const Value t37491[] = {tint4_22511, Value(0.0)}; call(G.css2_2566, undefined, t37491, uint32_t(2)); })}; invoke(t37489, NM(45), SITE(24013), t37490, uint32_t(2)); }); });
(void)({ const Value t37492 = g_22510; set(c2_22125->v, NM(289), t37492, SITE(24014)); t37492; });
(void)({ const double t37493 = 1.0; set(c2_22125->v, NM(290), Value(t37493), SITE(24015)); t37493; });
(void)({ const Value t37494 = c2_22125->v; invoke(t37494, NM(119), SITE(24016), nullptr, uint32_t(0)); });
(void)({ const Value t37495 = c2_22125->v; ({ const Value t37496[] = {Value((num(X_22506) - (dir_22504 * 3.0))), Value(Y2_22507)}; invoke(t37495, NM(326), SITE(24017), t37496, uint32_t(2)); }); });
(void)({ const Value t37497 = c2_22125->v; ({ const Value t37498[] = {Value((num(X_22506) - (dir_22504 * len4_22509))), Value((Y2_22507 + (len4_22509 * 0.03)))}; invoke(t37497, NM(276), SITE(24018), t37498, uint32_t(2)); }); });
(void)({ const Value t37499 = c2_22125->v; invoke(t37499, NM(291), SITE(24019), nullptr, uint32_t(0)); });
(void)({ Value t37502 = c2_22125->v; ({ const Value t37501 = ({ const Value t37500[] = {G.WHITE10_2643, Value((0.6 * (1.0 - num(get(L5_22183->v, NM(65), SITE(24020))))))}; call(G.css2_2566, undefined, t37500, uint32_t(2)); }); set(t37502, NM(27), t37501, SITE(24021)); t37501; }); });
(void)({ const Value t37503 = c2_22125->v; ({ const Value t37504[] = {Value((num(X_22506) - 1.0)), Value((Y2_22507 - 0.5)), Value(2.2), Value(1.0)}; invoke(t37503, NM(46), SITE(24022), t37504, uint32_t(4)); }); });
}
}
if (less(get(L5_22183->v, NM(65), SITE(24023)), Value(0.05), 1)) {
{
double b_22512 = Jmod(num(time_22140->v), 1.2);
(void)({ Value t37508 = c2_22125->v; ({ const Value t37507 = ({ const Value t37505[] = {((b_22512 < 0.09) ? G.WHITE10_2643 : G.RED9_2644), Value((num(({ const Value t37506[] = {get(L5_22183->v, NM(65), SITE(24024)), Value(0.05), Value(0.9)}; call(G.ease_267, undefined, t37506, uint32_t(3)); })) * ((b_22512 < 0.09) ? 0.95 : 0.55)))}; call(G.css2_2566, undefined, t37505, uint32_t(2)); }); set(t37508, NM(27), t37507, SITE(24025)); t37507; }); });
(void)({ const Value t37509 = c2_22125->v; ({ const Value t37510[] = {Value((num(X_22506) - 0.8)), Value((Y2_22507 - 0.8)), Value(1.6), Value(1.6)}; invoke(t37509, NM(46), SITE(24026), t37510, uint32_t(4)); }); });
}
}
}
}
double m3_22502 = std::floor((num(time_22140->v) / 700.0)); double q2_22503 = (({ double t37512 = ((num(time_22140->v) - (m3_22502 * 700.0)) - 80.0); (t37512 - (500.0 * num(({ const Value t37511[] = {get(world_22127, NM(492), SITE(24027)), Value(853.0), Value(m3_22502)}; call(G.hash_268, undefined, t37511, uint32_t(3)); })))); }) / 0.7);
if (((((q2_22503 > 0.0) && (q2_22503 < 1.0)) && (clear2_22496 > 0.05)) && !truthy(get(get(world_22127, NM(104), SITE(24028)), NM(1064), SITE(24029))))) {
{
Value X_22513 = add(({ Value t37514 = get(box11_22126, NM(7), SITE(24030)); add(t37514, Value((num(w_22130->v) * (0.2 + (0.6 * num(({ const Value t37513[] = {get(world_22127, NM(492), SITE(24031)), Value(854.0), Value(m3_22502)}; call(G.hash_268, undefined, t37513, uint32_t(3)); }))))))); }), Value((q2_22503 * 70.0))); Value Y2_22514 = add(({ Value t37515 = get(box11_22126, NM(8), SITE(24032)); add(t37515, Value((num(h4_22131) * 0.12))); }), Value((q2_22503 * 26.0)));
(void)({ Value t37519 = c2_22125->v; ({ const Value t37518 = ({ const Value t37516[] = {G.WHITE10_2643, Value(((0.7 * std::sin((q2_22503 * M_PI))) * num(({ const Value t37517[] = {Value((clear2_22496 * 1.4))}; call(G.clamp4_264, undefined, t37517, uint32_t(1)); }))))}; call(G.css2_2566, undefined, t37516, uint32_t(2)); }); set(t37519, NM(289), t37518, SITE(24033)); t37518; }); });
(void)({ const double t37520 = 1.0; set(c2_22125->v, NM(290), Value(t37520), SITE(24034)); t37520; });
(void)({ const Value t37521 = c2_22125->v; invoke(t37521, NM(119), SITE(24035), nullptr, uint32_t(0)); });
(void)({ const Value t37522 = c2_22125->v; ({ const Value t37523[] = {X_22513, Y2_22514}; invoke(t37522, NM(326), SITE(24036), t37523, uint32_t(2)); }); });
(void)({ const Value t37524 = c2_22125->v; ({ const Value t37525[] = {Value((num(X_22513) - 26.0)), Value((num(Y2_22514) - 9.6))}; invoke(t37524, NM(276), SITE(24037), t37525, uint32_t(2)); }); });
(void)({ const Value t37526 = c2_22125->v; invoke(t37526, NM(291), SITE(24038), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 83326
Value w2327(const Call& c) { (void)c;   const double lit8_22758 = num(c.fn->held_()[0]);  Value v2_22843 = c[0]; 
return Value(((num(v2_22843) * lit8_22758) * 0.72));
}
// function 84485
Value w2439(const Call& c) { Globals& G = *now_; (void)c;   const double m3_23605 = num(c.fn->held_()[0]); const Value lit8_23615 = c.fn->held_()[1]; Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_23606 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_23607 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r4_23608 = c.fn->held_()[6]; Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_23609 = num(c.fn->held_()[8]); const Value i_23604 = c.fn->held_()[9];  const Value t40565 = listOf(c[0]); Value a2_23646 = element(t40565, 0.0); Value b_23647 = element(t40565, 1.0); Value j_23648 = c[1]; 
Value q2_23649 = ({ const Value t40566[] = {Value((m3_23605 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp4_264, undefined, t40566, uint32_t(3)); });
(void)({ Value t40568 = c2_22125->v; ({ const Value t40567 = f2435(Value(0.9), j_23648, L5_22183, r4_23608, win3_22205, haze2_23609, i_23604); set(t40568, NM(27), t40567, SITE(25723)); t40567; }); });
(void)({ const Value t40569 = c2_22125->v; ({ const Value t40570[] = {({ Value t40571 = X_23606->v; add(t40571, Value((num(a2_23646) * m3_23605))); }), Value(({ Value t40572 = y_23607->v; (num(t40572) - (num(b_23647) * m3_23605)); })), q2_23649, q2_23649}; invoke(t40569, NM(46), SITE(25724), t40570, uint32_t(4)); }); });
return undefined;
}
// top3 85544
double f2483(double X_24056, Value world_22127, Box* white2_22177) { Globals& G = *now_; 
Value h5_24057 = ({ const Value t41401 = world_22127; ({ const Value t41402[] = {Value(X_24056)}; invoke(t41401, NM(42), SITE(26218), t41402, uint32_t(1)); }); }); double high4_24058 = ({ double t41407 = ({ Value t41406 = ({ const Value t41403[] = {h5_24057, Value(1500.0), Value(2150.0)}; call(G.ease_267, undefined, t41403, uint32_t(3)); }); (num(t41406) * num(({ const Value t41404[] = {({ const Value t41405[] = {get(world_22127, NM(492), SITE(26219)), Value(830.0), Value((X_24056 / 700.0))}; call(G.noise_269, undefined, t41405, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t41404, uint32_t(3)); }))); }); (t41407 * (less(white2_22177->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t41412 = (({ double t41410 = (0.32 + (0.22 * num(({ const Value t41408[] = {get(world_22127, NM(492), SITE(26220)), Value(831.0), Value((X_24056 / 7.0))}; call(G.noise_269, undefined, t41408, uint32_t(3)); })))); (t41410 + (0.1 * num(({ const Value t41409[] = {get(world_22127, NM(492), SITE(26221)), Value(832.0), Value((X_24056 / 1.7))}; call(G.noise_269, undefined, t41409, uint32_t(3)); })))); }) * num(white2_22177->v)); (t41412 + (high4_24058 * (1.7 + (0.25 * num(({ const Value t41411[] = {get(world_22127, NM(492), SITE(26222)), Value(833.0), Value((X_24056 / 60.0))}; call(G.noise_269, undefined, t41411, uint32_t(3)); })))))); });
}
// function 85658
Value w2503(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22127 = c.fn->held_()[3]; Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_24133 = c[0]; Value i_24134 = c[1]; 
return ({ const Value t41605 = c2_22125->v; const Value t41606 = element(t41605, (truthy(i_24134) ? TX(257) : TX(258))); ({ const Value t41607[] = {f2588(X_24133, Value(f2501(X_24133, world_22127)), carX_22156, s2_22148, f3_22146, dz_22138), Value(({ Value t41610 = ({ const Value t41608 = world_22127; ({ const Value t41609[] = {X_24133}; invoke(t41608, NM(42), SITE(26330), t41609, uint32_t(1)); }); }); f2589(t41610, Value(f2501(X_24133, world_22127)), yh_22158, H0_22155, f3_22146, dz_22138); }))}; call(t41606, t41605, t41607, uint32_t(2)); }); });
}
// sees3 82170
Value f2613(Value q2_24803, Box* moves_24799) { 
return Value(function(w2614, "", 0, {Value(reinterpret_cast<uint64_t>(moves_24799), 0), q2_24803}, 2));
}
// part_ 82908
Value f2671(Value k2_25050, Value way4_25051, double u2_25041, double q2_25042) { Globals& G = *now_; 
double u_25052 = (u2_25041 + (num(k2_25050) * q2_25042)); double m3_25053 = Jround(u_25052);
return ({ const Value t43591[] = {Value(((less(way4_25051, Value(0.0), 1) ? ((u_25052 - m3_25053) + 0.5) : ((m3_25053 + 0.5) - u_25052)) / q2_25042)), Value(0.001), Value(1.0)}; call(G.clamp4_264, undefined, t43591, uint32_t(3)); });
}
// edge8 85333
Value f2678(Value z_25098, Value up6_25099, double M7_22263, Box* PX_22161, Box* X0_22261, double dX_22260, Box* PY_22162, Value P15_22264, Box* c2_22125, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Box* yh_22158, Box* H0_22155) { if (missing(up6_25099)) up6_25099 = Value(0.0); 
{ double i_25100 = 0.0;
for (; (i_25100 <= M7_22263); (i_25100 = (i_25100 + 1.0))) {
{
Value q2_25101 = f2677(i_25100, z_25098); Value x_25102 = f2588(add(X0_22261->v, Value((i_25100 * dX_22260))), q2_25101, carX_22156, s2_22148, f3_22146, dz_22138); double y_25103 = f2589(add(element(P15_22264, i_25100), up6_25099), q2_25101, yh_22158, H0_22155, f3_22146, dz_22138);
if (truthy(i_25100)) { (void)({ const Value t43605 = c2_22125->v; ({ const Value t43606[] = {x_25102, Value(y_25103)}; invoke(t43605, NM(276), SITE(27534), t43606, uint32_t(2)); }); });
 } else { (void)({ const Value t43607 = c2_22125->v; ({ const Value t43608[] = {x_25102, Value(y_25103)}; invoke(t43607, NM(326), SITE(27535), t43608, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2678(const Call& c) { (void)c; const double M7_22263 = num(c.fn->held_()[0]); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_22260 = num(c.fn->held_()[3]); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_22264 = c.fn->held_()[5]; Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2678(c[0], c[1], M7_22263, PX_22161, X0_22261, dX_22260, PY_22162, P15_22264, c2_22125, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155)); }
// function 85394
Value w2685(const Call& c) { (void)c;   Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22260 = num(c.fn->held_()[2]); const Value N__22267 = c.fn->held_()[3]; Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_22264 = c.fn->held_()[5]; const Value V5_22265 = c.fn->held_()[6]; Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_25134 = c[0]; Value k2_25135 = c[1]; 
Value x_25136 = ({ Value t43624 = add(X0_22261->v, Value((num(i_25134) * dX_22260))); f2588(t43624, element(N__22267, i_25134), carX_22156, s2_22148, f3_22146, dz_22138); }); double y_25137 = ({ double t43627 = ({ double t43626 = ({ Value t43625 = element(P15_22264, i_25134); (num(t43625) - num(element(V5_22265, i_25134))); }); (t43626 + (less(element(V5_22265, i_25134), Value(1.0), 1) ? 0.0 : 0.02)); }); f2589(Value(t43627), element(N__22267, i_25134), yh_22158, H0_22155, f3_22146, dz_22138); });
if (truthy(k2_25135)) { (void)({ const Value t43628 = c2_22125->v; ({ const Value t43629[] = {x_25136, Value(y_25137)}; invoke(t43628, NM(276), SITE(27538), t43629, uint32_t(2)); }); });
 } else { (void)({ const Value t43630 = c2_22125->v; ({ const Value t43631[] = {x_25136, Value(y_25137)}; invoke(t43630, NM(326), SITE(27539), t43631, uint32_t(2)); }); });
 }
return undefined;
}
// function 88001
Value w2744(const Call& c) { (void)c;   const Value K2_25439 = c.fn->held_()[0]; const Value R6_25445 = c.fn->held_()[1]; const double d_25456 = num(c.fn->held_()[2]);  Value z_25457 = c[0]; 
return listed({({ const Value t44295 = K2_25439; ({ const Value t44296[] = {({ Value t44301 = ({ const Value t44297 = R6_25445; ({ const Value t44298[] = {z_25457}; invoke(t44297, NM(477), SITE(28075), t44298, uint32_t(1)); }); }); add(t44301, Value(((d_25456 * num(({ const Value t44299 = R6_25445; ({ const Value t44300[] = {z_25457}; invoke(t44299, NM(4), SITE(28076), t44300, uint32_t(1)); }); }))) / 2.0))); }), z_25457}; invoke(t44295, NM(592), SITE(28077), t44296, uint32_t(2)); }); }), ({ const Value t44302 = K2_25439; ({ const Value t44303[] = {({ const Value t44304 = get(K2_25439, NM(104), SITE(28078)); ({ const Value t44305[] = {({ Value t44310 = ({ const Value t44306 = R6_25445; ({ const Value t44307[] = {z_25457}; invoke(t44306, NM(477), SITE(28079), t44307, uint32_t(1)); }); }); add(t44310, Value(((d_25456 * num(({ const Value t44308 = R6_25445; ({ const Value t44309[] = {z_25457}; invoke(t44308, NM(4), SITE(28080), t44309, uint32_t(1)); }); }))) / 2.0))); }), z_25457}; invoke(t44304, NM(81), SITE(28081), t44305, uint32_t(2)); }); }), z_25457}; invoke(t44302, NM(593), SITE(28082), t44303, uint32_t(2)); }); })});
}
// outline5 90111
Value f2786(Value c2_25641, Value Q6_25653, Value o_25640, Value y_25637) { 
(void)({ const Value t44706 = c2_25641; invoke(t44706, NM(119), SITE(28363), nullptr, uint32_t(0)); });
(void)({ const Value t44707 = Q6_25653; ({ const Value t44708[] = {Value(function(w2787, "", 2, {c2_25641}, 2))}; invoke(t44707, NM(21), SITE(28364), t44708, uint32_t(1)); }); });
(void)({ const Value t44709 = c2_25641; ({ const Value t44710[] = {({ Value t44714 = element(({ const Value t44711 = Q6_25653; ({ const Value t44712[] = {Value((-1.0))}; invoke(t44711, NM(81), SITE(28365), t44712, uint32_t(1)); }); }), 0.0); add(t44714, ({ const Value t44713 = get(o_25640, NM(434), SITE(28366)); truthy(t44713) ? t44713 : Value(0.0); })); }), ({ Value t44716 = add(y_25637, Value(5.0)); add(t44716, ({ const Value t44715 = get(o_25640, NM(434), SITE(28367)); truthy(t44715) ? t44715 : Value(0.0); })); })}; invoke(t44709, NM(276), SITE(28368), t44710, uint32_t(2)); }); });
(void)({ const Value t44717 = c2_25641; ({ const Value t44718[] = {Value(({ Value t44720 = element(element(Q6_25653, 0.0), 0.0); (num(t44720) - num(({ const Value t44719 = get(o_25640, NM(434), SITE(28369)); truthy(t44719) ? t44719 : Value(0.0); }))); })), ({ Value t44722 = add(y_25637, Value(5.0)); add(t44722, ({ const Value t44721 = get(o_25640, NM(434), SITE(28370)); truthy(t44721) ? t44721 : Value(0.0); })); })}; invoke(t44717, NM(276), SITE(28371), t44718, uint32_t(2)); }); });
(void)({ const Value t44723 = c2_25641; invoke(t44723, NM(277), SITE(28372), nullptr, uint32_t(0)); });
return undefined;
}
// mirror6 91893
Value f2854(Value K2_26162, Value i0_26163, Value N8_26164, Value x02_26165, Value dx_26166, Value SP_26167, Value Y_26168, Value z_26169) { Globals& G = *now_; 
const Value t45710 = K2_26162; needObject(t45710); Value c2_26170 = get(t45710, NM(186), SITE(28953)); Value css12_26171 = get(t45710, NM(555), SITE(28954)); Value L5_26172 = get(t45710, NM(207), SITE(28955)); double wet__26173 = ({ Value t45714 = ({ const Value t45711[] = {({ const Value t45713 = ({ const Value t45712 = get(get(K2_26162, NM(501), SITE(28956)), NM(767), SITE(28957)); !t45712.none() ? t45712 : get(get(K2_26162, NM(501), SITE(28958)), NM(754), SITE(28959)); }); !t45713.none() ? t45713 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t45711, uint32_t(3)); }); (num(t45714) * (1.0 - num(get(K2_26162, NM(613), SITE(28960))))); });
if ((wet__26173 < 0.02)) {
return undefined;
}
Value on14_26174 = ({ const Value t45715[] = {K2_26162, TX(2097)}; call(G.share3_2905, undefined, t45715, uint32_t(2)); });
(void)({ const Value t45716[] = {N8_26164, Value(function(w2855, "", 1, {on14_26174, i0_26163, dx_26166}, 2)), Value(function(w2856, "", 2, {c2_26170, x02_26165, SP_26167, Y_26168, K2_26162, css12_26171, L5_26172, z_26169, Value(wet__26173)}, 2))}; call(G.runs_2920, undefined, t45716, uint32_t(3)); });
return undefined;
}
// grav 99837
bool f3050(Value X_27552, Value world_27542, Value K2_27529) { 
Value q2_27553 = ({ const Value t48741 = world_27542; ({ const Value t48742[] = {X_27552, get(get(K2_27529, NM(268), SITE(30773)), NM(174), SITE(30774))}; invoke(t48741, NM(81), SITE(30775), t48742, uint32_t(2)); }); });
return equal(get(q2_27553, NM(749), SITE(30776)), TX(641));
}
// function 100639
Value w3081(const Call& c) { (void)c;   const Value w_27760 = c.fn->held_()[0];  Value __27788 = c[0]; Value e_27789 = c[1]; 
return listed({listed({Value(((num(w_27760) * num(e_27789)) / 15.0)), Value(3.4)}), listed({Value(((num(w_27760) * num(e_27789)) / 15.0)), Value(4.5)})});
}
// mat5 103640
Value f3179(Value q2_28639, Value css12_28635, Value mixc18_28634, Value tone3_28633, Value z_28617, Value L5_28632) { 
return ({ const Value t50990[] = {({ const Value t50991[] = {({ const Value t50992[] = {z_28617, ({ const Value t50993 = L5_28632; ({ const Value t50994[] = {q2_28639}; invoke(t50993, NM(193), SITE(32087), t50994, uint32_t(1)); }); })}; call(tone3_28633, undefined, t50992, uint32_t(2)); }), get(L5_28632, NM(104), SITE(32088)), Value((0.14 + (0.3 * (1.0 - num(get(L5_28632, NM(576), SITE(32089)))))))}; call(mixc18_28634, undefined, t50991, uint32_t(3)); })}; call(css12_28635, undefined, t50990, uint32_t(1)); });
}
Value w3179(const Call& c) { (void)c; const Value css12_28635 = c.fn->held_()[0]; const Value mixc18_28634 = c.fn->held_()[1]; const Value tone3_28633 = c.fn->held_()[2]; const Value z_28617 = c.fn->held_()[3]; const Value L5_28632 = c.fn->held_()[4]; return Value(f3179(c[0], css12_28635, mixc18_28634, tone3_28633, z_28617, L5_28632)); }
// function 103657
Value w3188(const Call& c) { (void)c;     Value q2_28679 = c[0]; 
return ({ const Value t51169 = get(q2_28679, NM(1699), SITE(32198)); truthy(t51169) ? t51169 : Value(0.0); });
}
// run9 111478
Value f3317(double G23_29934, bool kind3_29935, Value draw5_29936, Value s2_29922, Value PX_29918, double z_29926, Value box11_29917, double m3_29927, Value right2_29916, Value world_29915, Value K2_29914, Value c2_29925, Value ink2_29929, Value clearOf_29924, Value around2_29923, Value wide4_29931, Value PY_29919, Value mat5_29928) { Globals& G = *now_; 
double a2_29937 = (std::floor(((num(s2_29922) - ((({ Value t53649 = ({ const Value t53648[] = {s2_29922, Value(z_29926)}; call(PX_29918, undefined, t53648, uint32_t(2)); }); (num(t53649) - num(get(box11_29917, NM(7), SITE(33605)))); }) + 60.0) / m3_29927)) / G23_29934)) - 1.0); double b_29938 = std::ceil((num(add(s2_29922, Value((((num(right2_29916) - num(({ const Value t53650[] = {s2_29922, Value(z_29926)}; call(PX_29918, undefined, t53650, uint32_t(2)); }))) + 40.0) / m3_29927)))) / G23_29934));
{ Box* i_29939 = box(Value(a2_29937));
for (bool t53651 = false;; t53651 = true) { if (t53651) { i_29939 = box(i_29939->v); (i_29939->v = Value((num(i_29939->v) + 1.0)));
 } if (!less(i_29939->v, Value(b_29938), 2)) break;
{
double X_29940 = (num(i_29939->v) * G23_29934); Value r4_29941 = Value(function(w3318, "r4", 1, {world_29915, Value(reinterpret_cast<uint64_t>(i_29939), 0)}, 2)); Value t_29942 = ({ const Value t53652[] = {K2_29914, Value(X_29940), Value((X_29940 + G23_29934))}; call(G.homeAt_1029, undefined, t53652, uint32_t(3)); });
(void)({ const double t53653 = 0.9; set(c2_29925, NM(290), Value(t53653), SITE(33606)); t53653; });
(void)({ const Value t53654 = ink2_29929; set(c2_29925, NM(289), t53654, SITE(33607)); t53654; });
if (truthy(({ const bool t53658 = (((!truthy(t_29942) || !(f3316((X_29940 + (G23_29934 / 2.0)), world_29915) == kind3_29935)) || less(f3318(Value(0.0), world_29915, i_29939), Value(0.93), 1)) || !truthy(({ const Value t53655[] = {Value((X_29940 + (G23_29934 / 2.0))), Value(26.0)}; call(clearOf_29924, undefined, t53655, uint32_t(2)); }))); t53658 ? Value(t53658) : ({ const Value t53656 = around2_29923; ({ const Value t53657[] = {Value(function(w3319, "", 1, {Value(X_29940), Value(G23_29934), wide4_29931}, 2))}; invoke(t53656, NM(73), SITE(33608), t53657, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t53659[] = {K2_29914, ({ const Value t53660[] = {K2_29914, ({ const Value t53661[] = {Value(X_29940), Value(z_29926)}; call(PX_29918, undefined, t53661, uint32_t(2)); }), add(({ const Value t53662[] = {({ const Value t53663 = world_29915; ({ const Value t53664[] = {Value((X_29940 + (G23_29934 / 2.0)))}; invoke(t53663, NM(42), SITE(33609), t53664, uint32_t(1)); }); }), Value(z_29926)}; call(PY_29919, undefined, t53662, uint32_t(2)); }), Value(2.0)), Value(m3_29927), ink2_29929}; call(G.pen5_3186, undefined, t53660, uint32_t(5)); }), r4_29941, mat5_29928, i_29939->v, Value(G23_29934), Value(X_29940)}; call(draw5_29936, undefined, t53659, uint32_t(7)); });
}
} }
return undefined;
}
// function 111602
Value w3335(const Call& c) { (void)c;   const double y_30054 = num(c.fn->held_()[0]); const double w_30035 = num(c.fn->held_()[1]);  Value x_30058 = c[0]; 
return listed({listed({listed({x_30058, Value((y_30054 + 2.3))}), listed({add(x_30058, Value(0.5)), Value((y_30054 + 2.8))})}), listed({listed({add(x_30058, Value(((w_30035 + 1.0) / 4.0))), Value((y_30054 + 2.3))}), listed({Value((num(add(x_30058, Value(((w_30035 + 1.0) / 4.0)))) - 0.5)), Value((y_30054 + 2.8))})})});
}
// stop2 115309
Value f3395(Value k_30678, Value dir_30679, Value free4_30680, Value shut3_30642, Value q2_30645, Box* S44_30646, Value under13_30653) { 
return ({ const Value t55680 = shut3_30642; ({ const Value t55681[] = {made(SHAPE(546), {({ Value t55682 = element(get(q2_30645, NM(1715), SITE(34687)), k_30678); add(t55682, Value((num(dir_30679) * 1.2))); }), Value(0.0), Value(less(dir_30679, Value(0.0), 1)), Value(less(dir_30679, Value(0.0), 0)), free4_30680, made(SHAPE(182), {Value(function(w3396, "has", 1, {free4_30680, Value(reinterpret_cast<uint64_t>(S44_30646), 0), k_30678, under13_30653}, 2))})})}; invoke(t55680, NM(2), SITE(34688), t55681, uint32_t(1)); }); });
}
// sunLamps 117127
Value f3451(Value K2_31049, Value Q6_31050, double z_31051, double cell3_31052, Value day17_31053, double len3_31054) { Globals& G = *now_; if (missing(len3_31054)) len3_31054 = 0.56; 
if (truthy(get(K2_31049, NM(1725), SITE(35108)))) {
return undefined;
}
const Value t56272 = listOf(({ const Value t56271[] = {K2_31049, Value(z_31051), Value(cell3_31052)}; call(G.span3_3693, undefined, t56271, uint32_t(3)); })); Value x02_31055 = element(t56272, 0.0); Value x12_31056 = element(t56272, 1.0); const Value t56273 = K2_31049; needObject(t56273); Value c2_31057 = get(t56273, NM(186), SITE(35109)); Value col_31058 = ({ const Value t56274 = K2_31049; ({ const Value t56275[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_31053}; invoke(t56274, NM(556), SITE(35110), t56275, uint32_t(3)); }); }); double a2_31059 = (0.25 + (0.75 * num(day17_31053)));
{ double i_31060 = std::floor((num(x02_31055) / cell3_31052));
for (; ({ double t56277 = i_31060; (t56277 <= std::ceil((num(x12_31056) / cell3_31052))); }); (i_31060 = (i_31060 + 1.0))) {
{
double X_31061 = (i_31060 * cell3_31052); double R6_31062 = (({ Value t56284 = ({ const Value t56278 = Q6_31050; ({ const Value t56279[] = {Value(X_31061), Value(z_31051)}; invoke(t56278, NM(565), SITE(35111), t56279, uint32_t(2)); }); }); Value t56285 = ({ const Value t56280 = Q6_31050; ({ const Value t56281[] = {Value((X_31061 + (cell3_31052 * len3_31054))), Value(z_31051)}; invoke(t56280, NM(565), SITE(35112), t56281, uint32_t(2)); }); }); Jmin(Jmin(num(t56284), num(t56285)), num(({ const Value t56282 = Q6_31050; ({ const Value t56283[] = {Value((X_31061 + ((cell3_31052 * len3_31054) / 2.0))), Value(z_31051)}; invoke(t56282, NM(565), SITE(35113), t56283, uint32_t(2)); }); }))); }) - 5.0);
if ((R6_31062 < 30.0)) {
continue;
}
Value xa_31063 = ({ const Value t56286 = K2_31049; ({ const Value t56287[] = {Value(X_31061), Value(z_31051)}; invoke(t56286, NM(592), SITE(35114), t56287, uint32_t(2)); }); }); Value xb_31064 = ({ const Value t56288 = K2_31049; ({ const Value t56289[] = {Value((X_31061 + (cell3_31052 * len3_31054))), Value(z_31051)}; invoke(t56288, NM(592), SITE(35115), t56289, uint32_t(2)); }); }); Value y_31065 = ({ const Value t56290 = K2_31049; ({ const Value t56291[] = {add(({ const Value t56292 = Q6_31050; ({ const Value t56293[] = {Value(X_31061)}; invoke(t56292, NM(640), SITE(35116), t56293, uint32_t(1)); }); }), Value(R6_31062)), Value(z_31051)}; invoke(t56290, NM(593), SITE(35117), t56291, uint32_t(2)); }); }); double h4_31066 = Jmax(1.4, ({ double t56294 = (3.0 * num(get(K2_31049, NM(116), SITE(35118)))); (t56294 / num(add(Value(z_31051), get(K2_31049, NM(587), SITE(35119))))); }));
if (less(y_31065, Value((num(get(get(K2_31049, NM(476), SITE(35120)), NM(8), SITE(35121))) - 60.0)), 0)) {
continue;
}
double r4_31067 = (26.0 + (9000.0 / (z_31051 + 90.0))); Value g_31068 = ({ const Value t56295 = c2_31057; ({ const Value t56296[] = {Value(0.0), Value((num(y_31065) - (r4_31067 * 0.3))), Value(0.0), add(y_31065, Value(r4_31067))}; invoke(t56295, NM(301), SITE(35122), t56296, uint32_t(4)); }); });
(void)({ const Value t56297 = g_31068; ({ const Value t56298[] = {Value(0.0), ({ const Value t56299 = K2_31049; ({ const Value t56300[] = {col_31058, Value(0.0)}; invoke(t56299, NM(555), SITE(35123), t56300, uint32_t(2)); }); })}; invoke(t56297, NM(45), SITE(35124), t56298, uint32_t(2)); }); });
(void)({ const Value t56301 = g_31068; ({ const Value t56302[] = {Value(0.24), ({ const Value t56303 = K2_31049; ({ const Value t56304[] = {col_31058, Value((0.34 * a2_31059))}; invoke(t56303, NM(555), SITE(35125), t56304, uint32_t(2)); }); })}; invoke(t56301, NM(45), SITE(35126), t56302, uint32_t(2)); }); });
(void)({ const Value t56305 = g_31068; ({ const Value t56306[] = {Value(1.0), ({ const Value t56307 = K2_31049; ({ const Value t56308[] = {col_31058, Value(0.0)}; invoke(t56307, NM(555), SITE(35127), t56308, uint32_t(2)); }); })}; invoke(t56305, NM(45), SITE(35128), t56306, uint32_t(2)); }); });
(void)({ const Value t56309 = g_31068; set(c2_31057, NM(27), t56309, SITE(35129)); t56309; });
(void)({ const Value t56310 = c2_31057; invoke(t56310, NM(119), SITE(35130), nullptr, uint32_t(0)); });
(void)({ const Value t56311 = c2_31057; ({ const Value t56312[] = {xa_31063, Value((num(y_31065) - (r4_31067 * 0.3)))}; invoke(t56311, NM(326), SITE(35131), t56312, uint32_t(2)); }); });
(void)({ const Value t56313 = c2_31057; ({ const Value t56314[] = {xb_31064, Value((num(y_31065) - (r4_31067 * 0.3)))}; invoke(t56313, NM(276), SITE(35132), t56314, uint32_t(2)); }); });
(void)({ const Value t56315 = c2_31057; ({ const Value t56316[] = {add(xb_31064, Value((r4_31067 * 0.5))), add(y_31065, Value(r4_31067))}; invoke(t56315, NM(276), SITE(35133), t56316, uint32_t(2)); }); });
(void)({ const Value t56317 = c2_31057; ({ const Value t56318[] = {Value((num(xa_31063) - (r4_31067 * 0.5))), add(y_31065, Value(r4_31067))}; invoke(t56317, NM(276), SITE(35134), t56318, uint32_t(2)); }); });
(void)({ const Value t56319 = c2_31057; invoke(t56319, NM(204), SITE(35135), nullptr, uint32_t(0)); });
(void)({ const Value t56324 = ({ const Value t56320 = K2_31049; ({ const Value t56321[] = {({ const Value t56322 = K2_31049; ({ const Value t56323[] = {col_31058, G.WHITE20_3690, Value(0.5)}; invoke(t56322, NM(556), SITE(35136), t56323, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_31053))))}; invoke(t56320, NM(555), SITE(35137), t56321, uint32_t(2)); }); }); set(c2_31057, NM(27), t56324, SITE(35138)); t56324; });
(void)({ const Value t56325 = c2_31057; ({ const Value t56326[] = {xa_31063, Value((num(y_31065) - (h4_31066 / 2.0))), Value((num(xb_31064) - num(xa_31063))), Value(h4_31066)}; invoke(t56325, NM(46), SITE(35139), t56326, uint32_t(4)); }); });
}
} }
return undefined;
}
// r4 117302
Value f3468(Value n3_31216, Value Q6_31195, double key7_31200, Box* i_31207) { Globals& G = *now_; 
return ({ const Value t56633[] = {add(get(Q6_31195, NM(492), SITE(35367)), Value(key7_31200)), add(Value(7320.0), n3_31216), i_31207->v}; call(G.hash_268, undefined, t56633, uint32_t(3)); });
}
Value w3468(const Call& c) { (void)c; const Value Q6_31195 = c.fn->held_()[0]; const double key7_31200 = num(c.fn->held_()[1]); Box* i_31207 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3468(c[0], Q6_31195, key7_31200, i_31207)); }
// cells4 117447
Value f3477(Value z_31276, Value G23_31277, Value f__31278, Value K2_31254, Value Q6_31255) { Globals& G = *now_; 
const Value t56849 = listOf(({ const Value t56848[] = {K2_31254, z_31276, G23_31277}; call(G.span3_3693, undefined, t56848, uint32_t(3)); })); Value x02_31279 = element(t56849, 0.0); Value x12_31280 = element(t56849, 1.0);
{ Box* i_31281 = box(Value(std::floor((num(x02_31279) / num(G23_31277)))));
for (bool t56850 = false;; t56850 = true) { if (t56850) { i_31281 = box(i_31281->v); (i_31281->v = Value((num(i_31281->v) + 1.0)));
 } if (!({ Value t56851 = i_31281->v; less(t56851, Value(std::ceil((num(x12_31280) / num(G23_31277)))), 2); })) break;
(void)({ const Value t56852[] = {i_31281->v, Value(function(w3478, "", 1, {Q6_31255, z_31276, Value(reinterpret_cast<uint64_t>(i_31281), 0)}, 2))}; call(f__31278, undefined, t56852, uint32_t(2)); });
} }
return undefined;
}
Value w3477(const Call& c) { (void)c; const Value K2_31254 = c.fn->held_()[0]; const Value Q6_31255 = c.fn->held_()[1]; return Value(f3477(c[0], c[1], c[2], K2_31254, Q6_31255)); }
// function 117567
Value w3495(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31266 = c.fn->held_()[0]; const double X_31342 = num(c.fn->held_()[1]); const double z_31344 = num(c.fn->held_()[2]); const Value busy3_31261 = c.fn->held_()[3]; const Value time_31259 = c.fn->held_()[4]; const Value r4_31341 = c.fn->held_()[5]; const Value K2_31254 = c.fn->held_()[6]; const Value seen4_31264 = c.fn->held_()[7]; const Value Q6_31255 = c.fn->held_()[8];   
(void)f3479(TX(2316), Value(X_31342), Value(z_31344), Value(6.0), Value(3.0), Value(1.0), G.PLAY2_3721, seen4_31264, K2_31254, Q6_31255);
if (less(busy3_31261, Value(0.4), 1)) {
{ double e_31354 = 0.0;
for (; (e_31354 < 3.0); (e_31354 = (e_31354 + 1.0))) {
{
double u_31355 = (std::sin(({ double t56999 = (num(time_31259) * (0.5 + (0.2 * num(({ const Value t56998[] = {Value((6.0 + e_31354))}; call(r4_31341, undefined, t56998, uint32_t(1)); }))))); (t56999 + (e_31354 * 2.0)); })) * 2.6);
(void)f3461(K2_31254, Value((X_31342 + u_31355)), Value((z_31344 - 0.3)), ({ Obj* t57000 = object(7); copyInto(t57000, f3458(Value(std::floor((num(({ const Value t57001[] = {Value((9.0 + e_31354))}; call(r4_31341, undefined, t57001, uint32_t(1)); })) * 1000000.0))))); t57000->put(NM(152), Value(0.62)); t57000->put(NM(617), Value((e_31354 == 1.0))); t57000->put(NM(496), Value(Jmod(({ double t57002 = (num(time_31259) * 6.0); (t57002 + e_31354); }), 10000.0))); t57000->put(NM(370), Value(((std::cos(({ double t57004 = (num(time_31259) * (0.5 + (0.2 * num(({ const Value t57003[] = {Value((6.0 + e_31354))}; call(r4_31341, undefined, t57003, uint32_t(1)); }))))); (t57004 + (e_31354 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t57000->put(NM(508), Value(0.0)); t57000->put(NM(80), Value(e_31354)); Value{t57000}; }), MISSING);
}
} }
}
return undefined;
}
// function 117604
Value w3507(const Call& c) { (void)c;     Value p_31367 = c[0]; Value q2_31368 = c[1]; 
return Value(({ Value t57042 = element(q2_31368, 0.0); (num(t57042) - num(element(p_31367, 0.0))); }));
}
// function 119798
Value w3698(const Call& c) { Globals& G = *now_; (void)c;   const Value w_32736 = c.fn->held_()[0]; const Value time_32741 = c.fn->held_()[1]; const Value q2_32737 = c.fn->held_()[2]; const Value S44_32738 = c.fn->held_()[3]; const Value i_32739 = c.fn->held_()[4]; const Value k_32740 = c.fn->held_()[5];  Value c2_32742 = c[0]; 
return ({ Value t60173 = ({ const Value t60171[] = {c2_32742, w_32736, Value((std::floor((num(time_32741) * 10.0)) / 10.0))}; call(G.FAKE_3789, undefined, t60171, uint32_t(3)); }); Value t60174 = element(get(S44_32738, NM(124), SITE(37462)), i_32739); f3659(t60173, q2_32737, S44_32738, i_32739, k_32740, Value(0.0), Value(0.0), Value(0.0), 20.0, t60174, (truthy(get(q2_32737, NM(271), SITE(37464))) ? ({ const Value t60172[] = {element(get(S44_32738, NM(124), SITE(37463)), i_32739)}; call(G.tone_3770, undefined, t60172, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// r4 122835
Value f3804(double e_33590, Value sd_33577, Value n3_33562, Box* i_33580) { Globals& G = *now_; 
return ({ const Value t61949[] = {sd_33577, Value(((3560.0 + (num(n3_33562) * 10.0)) + e_33590)), i_33580->v}; call(G.hash_268, undefined, t61949, uint32_t(3)); });
}
// wetlight 123997
Value f3920(Value K2_34414) { Globals& G = *now_; 
Value l_34415 = get(K2_34414, NM(1769), SITE(39574)); const Value t64000 = K2_34414; needObject(t64000); Value c2_34416 = get(t64000, NM(186), SITE(39575)); Value L5_34417 = get(t64000, NM(207), SITE(39576)); Value PX_34418 = get(t64000, NM(592), SITE(39577)); Value PY_34419 = get(t64000, NM(593), SITE(39578)); Value world_34420 = get(t64000, NM(500), SITE(39579)); Value f3_34421 = get(t64000, NM(116), SITE(39580)); Value dz_34422 = get(t64000, NM(587), SITE(39581));
if ((!truthy(l_34415) || less(({ const Value t64001[] = {K2_34414}; call(G.eve3_3916, undefined, t64001, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet7_34423 = ({ const Value t64002[] = {Value((num(get(get(K2_34414, NM(501), SITE(39582)), NM(754), SITE(39583))) * 1.3))}; call(G.clamp4_264, undefined, t64002, uint32_t(1)); }); Value sm_34424 = ({ const Value t64003[] = {get(K2_34414, NM(645), SITE(39584)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t64003, uint32_t(3)); });
(void)({ const Value t64004 = c2_34416; invoke(t64004, NM(35), SITE(39585), nullptr, uint32_t(0)); });
(void)({ const Value t64005 = TX(742); set(c2_34416, NM(517), t64005, SITE(39586)); t64005; });
Value seen4_34426 = ({ const Value t64008 = ({ const Value t64006 = l_34415; ({ const Value t64007[] = {Value(function(w3922, "", 1, {PX_34418, K2_34414}, 2))}; invoke(t64006, NM(70), SITE(39587), t64007, uint32_t(1)); }); }); ({ const Value t64009[] = {Value(0.0), Value(26.0)}; invoke(t64008, NM(74), SITE(39588), t64009, uint32_t(2)); }); });
for (Walk t64010(seen4_34426); t64010.next();) { const Value t64011 = listOf(t64010.now()); Value X_34430 = element(t64011, 0.0); Value q2_34431 = element(t64011, 1.0); Value k_34432 = element(t64011, 2.0);
{
double z_34433 = 40.5; double m3_34434 = (num(f3_34421) / num(add(Value(z_34433), dz_34422))); Value x_34435 = ({ const Value t64012[] = {X_34430, Value(z_34433)}; call(PX_34418, undefined, t64012, uint32_t(2)); }); Value y_34436 = ({ const Value t64013[] = {f3921(X_34430, world_34420), Value(z_34433)}; call(PY_34419, undefined, t64013, uint32_t(2)); }); double R6_34437 = (5.4 * m3_34434);
(void)({ const Value t64014 = c2_34416; invoke(t64014, NM(35), SITE(39589), nullptr, uint32_t(0)); });
(void)({ const Value t64015 = c2_34416; ({ const Value t64016[] = {x_34435, y_34436}; invoke(t64015, NM(187), SITE(39590), t64016, uint32_t(2)); }); });
(void)({ const Value t64017 = c2_34416; ({ const Value t64018[] = {Value((1.0 + (0.5 * num(sm_34424)))), Value(0.2)}; invoke(t64017, NM(188), SITE(39591), t64018, uint32_t(2)); }); });
(void)({ const Value t64019[] = {K2_34414, Value(0.0), Value(0.0), Value(R6_34437), q2_34431, Value(({ double t64021 = (0.3 * num(k_34432)); (t64021 * num(({ const Value t64020[] = {K2_34414}; call(G.eve3_3916, undefined, t64020, uint32_t(1)); }))); }))}; call(G.glow3_3187, undefined, t64019, uint32_t(6)); });
(void)({ const Value t64022 = c2_34416; invoke(t64022, NM(40), SITE(39592), nullptr, uint32_t(0)); });
if (less(wet7_34423, Value(0.08), 1)) {
{
Value y02_34438 = ({ const Value t64023[] = {f3921(X_34430, world_34420), Value(45.0)}; call(PY_34419, undefined, t64023, uint32_t(2)); }); Value y12_34439 = ({ const Value t64024[] = {f3921(X_34430, world_34420), Value(27.6)}; call(PY_34419, undefined, t64024, uint32_t(2)); }); double w_34440 = ({ double t64025 = ((1.5 * m3_34434) * (1.0 + (0.4 * num(sm_34424)))); (t64025 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K2_34414, NM(502), SITE(39593))) * 1.3)), X_34430)))))); }); Value xx_34441 = ({ const Value t64026[] = {X_34430, Value(34.0)}; call(PX_34418, undefined, t64026, uint32_t(2)); }); Value g_34442 = ({ const Value t64027 = c2_34416; ({ const Value t64028[] = {Value(0.0), y02_34438, Value(0.0), y12_34439}; invoke(t64027, NM(301), SITE(39594), t64028, uint32_t(4)); }); }); double a2_34443 = ({ double t64030 = ((0.5 * num(k_34432)) * num(wet7_34423)); (t64030 * num(({ const Value t64029[] = {K2_34414}; call(G.eve3_3916, undefined, t64029, uint32_t(1)); }))); });
(void)({ const Value t64031 = g_34442; ({ const Value t64032[] = {Value(0.0), ({ const Value t64033 = K2_34414; ({ const Value t64034[] = {q2_34431, Value(a2_34443)}; invoke(t64033, NM(555), SITE(39595), t64034, uint32_t(2)); }); })}; invoke(t64031, NM(45), SITE(39596), t64032, uint32_t(2)); }); });
(void)({ const Value t64035 = g_34442; ({ const Value t64036[] = {Value(0.5), ({ const Value t64037 = K2_34414; ({ const Value t64038[] = {q2_34431, Value((a2_34443 * 0.55))}; invoke(t64037, NM(555), SITE(39597), t64038, uint32_t(2)); }); })}; invoke(t64035, NM(45), SITE(39598), t64036, uint32_t(2)); }); });
(void)({ const Value t64039 = g_34442; ({ const Value t64040[] = {Value(1.0), ({ const Value t64041 = K2_34414; ({ const Value t64042[] = {q2_34431, Value(0.0)}; invoke(t64041, NM(555), SITE(39599), t64042, uint32_t(2)); }); })}; invoke(t64039, NM(45), SITE(39600), t64040, uint32_t(2)); }); });
(void)({ const Value t64043 = g_34442; set(c2_34416, NM(27), t64043, SITE(39601)); t64043; });
(void)({ const Value t64044 = c2_34416; invoke(t64044, NM(119), SITE(39602), nullptr, uint32_t(0)); });
(void)({ const Value t64045 = c2_34416; ({ const Value t64046[] = {Value((num(xx_34441) - (w_34440 * 0.5))), y02_34438}; invoke(t64045, NM(326), SITE(39603), t64046, uint32_t(2)); }); });
double n3_34444 = 7.0;
{ double e_34445 = 1.0;
for (; (e_34445 <= n3_34444); (e_34445 = (e_34445 + 1.0))) {
(void)({ const Value t64048 = c2_34416; ({ const Value t64049[] = {add(xx_34441, Value((w_34440 * (0.5 + (0.22 * std::sin(num(({ Value t64050 = add(Value((e_34445 * 2.3)), X_34430); add(t64050, Value((num(get(K2_34414, NM(502), SITE(39604))) * 0.9))); })))))))), ({ const Value t64051[] = {y02_34438, y12_34439, Value((e_34445 / n3_34444))}; call(G.mix3_265, undefined, t64051, uint32_t(3)); })}; invoke(t64048, NM(276), SITE(39605), t64049, uint32_t(2)); }); });
} }
{ double e_34446 = n3_34444;
for (; (e_34446 >= 0.0); (e_34446 = (e_34446 - 1.0))) {
(void)({ const Value t64053 = c2_34416; ({ const Value t64054[] = {Value((num(xx_34441) - (w_34440 * (0.5 + (0.22 * std::sin(({ double t64056 = ({ double t64055 = (e_34446 * 1.9); (t64055 + (num(X_34430) * 2.0)); }); (t64056 + (num(get(K2_34414, NM(502), SITE(39606))) * 0.8)); }))))))), ({ const Value t64057[] = {y02_34438, y12_34439, Value((e_34446 / n3_34444))}; call(G.mix3_265, undefined, t64057, uint32_t(3)); })}; invoke(t64053, NM(276), SITE(39607), t64054, uint32_t(2)); }); });
} }
(void)({ const Value t64058 = c2_34416; invoke(t64058, NM(277), SITE(39608), nullptr, uint32_t(0)); });
(void)({ const Value t64059 = c2_34416; invoke(t64059, NM(204), SITE(39609), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t64060 = c2_34416; invoke(t64060, NM(40), SITE(39610), nullptr, uint32_t(0)); });
return undefined;
}
// tunnelmouth 124617
Value f3970(Value K2_34747, Value i_34748, Value T6_34749) { Globals& G = *now_; 
Value P15_34750 = ({ const Value t64965[] = {K2_34747, T6_34749}; call(G.at10_4024, undefined, t64965, uint32_t(2)); }); Value f3_34751 = ({ const Value t64966[] = {K2_34747}; call(G.near6_3183, undefined, t64966, uint32_t(1)); }); const Value t64967 = K2_34747; needObject(t64967); Value L5_34752 = get(t64967, NM(207), SITE(40025)); Value n3_34753 = ({ const Value t64968[] = {K2_34747}; call(G.eve3_3916, undefined, t64968, uint32_t(1)); });
(void)({ const Value t64969 = P15_34750; ({ const Value t64970[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t64971 = K2_34747; ({ const Value t64972[] = {({ const Value t64973 = K2_34747; ({ const Value t64974[] = {({ const Value t64975 = K2_34747; ({ const Value t64976[] = {({ const Value t64977 = L5_34752; ({ const Value t64978[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t64977, NM(193), SITE(40026), t64978, uint32_t(1)); }); }), get(L5_34752, NM(579), SITE(40027)), Value(0.3)}; invoke(t64975, NM(556), SITE(40028), t64976, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_34753)))}; invoke(t64973, NM(556), SITE(40029), t64974, uint32_t(3)); }); }), Value(0.9)}; invoke(t64971, NM(555), SITE(40030), t64972, uint32_t(2)); }); })}; invoke(t64969, NM(476), SITE(40031), t64970, uint32_t(5)); }); });
(void)({ const Value t64979 = P15_34750; ({ const Value t64980[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t64981 = K2_34747; ({ const Value t64982[] = {({ const Value t64983 = K2_34747; ({ const Value t64984[] = {({ const Value t64985 = L5_34752; ({ const Value t64986[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t64985, NM(193), SITE(40032), t64986, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_34753))))}; invoke(t64983, NM(556), SITE(40033), t64984, uint32_t(3)); }); })}; invoke(t64981, NM(555), SITE(40034), t64982, uint32_t(1)); }); })}; invoke(t64979, NM(476), SITE(40035), t64980, uint32_t(5)); }); });
(void)({ const Value t64987 = P15_34750; ({ const Value t64988[] = {({ const Value t64989 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t64990[] = {Value(function(w3971, "", 1, {}, 2))}; invoke(t64989, NM(16), SITE(40036), t64990, uint32_t(1)); }); }), ({ const Value t64991[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_34751, undefined, t64991, uint32_t(1)); }), Value(1.0)}; invoke(t64987, NM(210), SITE(40037), t64988, uint32_t(3)); }); });
(void)({ const Value t64992 = P15_34750; ({ const Value t64993[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t64994[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_34751, undefined, t64994, uint32_t(1)); })}; invoke(t64992, NM(476), SITE(40038), t64993, uint32_t(5)); }); });
(void)({ const Value t64995[] = {K2_34747, P15_34750, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2488), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate5_3922, undefined, t64995, uint32_t(9)); });
(void)({ const Value t64996[] = {K2_34747, P15_34750, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2489), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole2_4030, undefined, t64996, uint32_t(8)); });
Value t_34754 = ({ const Value t64997[] = {K2_34747}; call(G.hourOf_3905, undefined, t64997, uint32_t(1)); });
if ((less(t_34754, Value(5.5), 1) || less(t_34754, Value(0.5), 0))) {
{ double e_34756 = 0.0;
for (; (e_34756 < 3.0); (e_34756 = (e_34756 + 1.0))) {
(void)({ const Value t64999[] = {K2_34747, add(get(i_34748, NM(103), SITE(40039)), Value(3.0)), Value((num(get(i_34748, NM(493), SITE(40040))) - 0.5)), Value(({ double t65000 = (num(get(i_34748, NM(492), SITE(40041))) * 5.0); (t65000 + e_34756); })), Value(26.0), Value(1.2)}; call(G.goes_4028, undefined, t64999, uint32_t(6)); });
} }
}
(void)({ const Value t65001[] = {K2_34747, P15_34750, Value((-8.0)), Value(6.5), TX(2431), ({ const Value t65002[] = {get(i_34748, NM(492), SITE(40042)), Value(6.0)}; call(G.mod2_3970, undefined, t65002, uint32_t(2)); })}; call(G.grow2_3957, undefined, t65001, uint32_t(6)); });
return undefined;
}
Value w3970(const Call& c) { (void)c;  return Value(f3970(c[0], c[1], c[2])); }
// land2 129492
Value f4084(Value a2_35754, Value b_35755, Value sc_35702, Value out10_35704, Value q2_35729, Value v_35740, Value side8_35718, double X_35723) { 
return ({ const Value t67197 = sc_35702; ({ const Value t67198[] = {out10_35704, ({ Value t67201 = ({ Value t67200 = get(q2_35729, NM(7), SITE(41214)); add(t67200, Value(({ Value t67199 = get(q2_35729, NM(186), SITE(41215)); (num(t67199) * num(add(v_35740, Value((num(side8_35718) * num(b_35755)))))); }))); }); add(t67201, Value((num(get(q2_35729, NM(126), SITE(41216))) * num(a2_35754)))); }), Value(({ Value t67204 = ({ Value t67203 = get(q2_35729, NM(493), SITE(41217)); add(t67203, Value(({ Value t67202 = get(q2_35729, NM(126), SITE(41218)); (num(t67202) * num(add(v_35740, Value((num(side8_35718) * num(b_35755)))))); }))); }); (num(t67204) - (num(get(q2_35729, NM(186), SITE(41219))) * num(a2_35754))); })), add(Value(X_35723), a2_35754)}; invoke(t67197, NM(175), SITE(41220), t67198, uint32_t(4)); }); });
}
// function 129641
Value w4101(const Call& c) { (void)c;   const Value p_35888 = c.fn->held_()[0]; const Value sc_35880 = c.fn->held_()[1]; const Value s2_35885 = c.fn->held_()[2];  Value side8_35905 = c[0]; 
Value o_35906 = (less(side8_35905, Value(0.0), 0) ? get(p_35888, NM(1070), SITE(41301)) : get(p_35888, NM(1072), SITE(41302)));
return ({ const Value t67410 = sc_35880; ({ const Value t67411[] = {p_35888, side8_35905, o_35906, s2_35885}; invoke(t67410, NM(1268), SITE(41303), t67411, uint32_t(4)); }); });
}
// put4 129936
Value f4140(Value L5_36184, Value l_36185, double kind3_36186, Value col_36187, Value W9_36188, Value second4_36189, Value share9_36190) { Globals& G = *now_; 
for (Walk t67973(G.T3_4226); t67973.next();) { Value t_36191 = t67973.now();
for (Walk t67974(t_36191); t67974.next();) { Value i_36192 = t67974.now();
{
Value e_36193 = element(l_36185, i_36192); Value w_36194 = ({ const Value t67975[] = {e_36193}; call(W9_36188, undefined, t67975, uint32_t(1)); });
(void)({ const Value t67976 = L5_36184; ({ const Value t67977[] = {get(e_36193, NM(124), SITE(41716)), ({ const Value t67978[] = {e_36193}; call(col_36187, undefined, t67978, uint32_t(1)); }), Value(kind3_36186), element(w_36194, 0.0), element(w_36194, 1.0), (truthy(second4_36189) ? ({ const Value t67979[] = {e_36193}; call(second4_36189, undefined, t67979, uint32_t(1)); }) : null), (truthy(second4_36189) ? ({ const Value t67980[] = {e_36193, i_36192}; call(share9_36190, undefined, t67980, uint32_t(2)); }) : Value(0.0))}; invoke(t67976, NM(716), SITE(41717), t67977, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 129970
Value w4148(const Call& c) { (void)c;   const Value o_36229 = c.fn->held_()[0];   
return get(o_36229, NM(891), SITE(41875));
}
// lookOf6 130120
Value f4205(Value sc_36368, Value cut3_36369) { Globals& G = *now_; 
Value id_36370 = get(get(get(sc_36368, NM(4), SITE(42105)), NM(104), SITE(42106)), NM(80), SITE(42107));
if (truthy(({ const Value t68279 = ({ const bool t68277 = equal(id_36370, TX(560)); !t68277 ? Value(t68277) : get(cut3_36369, NM(1396), SITE(42108)); }); !truthy(t68279) ? t68279 : Value(!truthy(({ Value t68278 = get(G.TYPE_4230, NM(1429), SITE(42109)); element(t68278, get(cut3_36369, NM(83), SITE(42110))); }))); }))) {
return get(G.LOOKS4_4229, NM(1802), SITE(42111));
}
if (({ Value t68281 = ({ const Value t68280[] = {id_36370, get(cut3_36369, NM(83), SITE(42112))}; call(G.soilOf2_2530, undefined, t68280, uint32_t(2)); }); !equal(t68281, ({ 0.0; undefined; })); })) {
return get(G.LOOKS4_4229, NM(86), SITE(42113));
}
return ({ const Value t68287 = ({ Value t68286 = G.LOOKS4_4229; element(t68286, ({ const Value t68285 = ({ Value t68283; t68283 = ({ const Value t68284 = element(G.TYPE_4230, id_36370); if (t68284.none()) goto L68282; element(t68284, get(cut3_36369, NM(83), SITE(42114))); }); L68282: t68283; }); truthy(t68285) ? t68285 : (equal(id_36370, TX(560)) ? TX(615) : element(G.BASE_4231, id_36370)); })); }); truthy(t68287) ? t68287 : get(G.LOOKS4_4229, NM(627), SITE(42115)); });
}
// function 130441
Value w4253(const Call& c) { (void)c;   Box* m3_36865 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value sd_36842 = c.fn->held_()[1]; Box* s2_36845 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36844 = c.fn->held_()[3];  Value e_36867 = c[0]; 
return f4247(({ Value t69055 = add(Value(10.0), e_36867); add(t69055, Value((50.0 * num(m3_36865->v)))); }), sd_36842, s2_36845, side8_36844);
}
// function 130481
Value w4262(const Call& c) { (void)c;     Value i_36938 = c[0]; 
return (equal(get(i_36938, NM(83), SITE(42720)), TX(495)) ? Value((num(get(i_36938, NM(103), SITE(42714))) - 45.0)) : (equal(get(i_36938, NM(83), SITE(42719)), TX(61)) ? Value((num(get(i_36938, NM(103), SITE(42715))) - 130.0)) : (equal(get(i_36938, NM(83), SITE(42718)), TX(623)) ? Value((num(get(i_36938, NM(103), SITE(42716))) - 20.0)) : get(i_36938, NM(103), SITE(42717)))));
}
// col 130877
Value f4335(Value X_37455, Value C7_37450, Value sc_37440, Value out10_37443) { 
Value p_37456 = ({ const Value t70063 = C7_37450; ({ const Value t70064[] = {X_37455}; invoke(t70063, NM(75), SITE(43313), t70064, uint32_t(1)); }); });
if (!truthy(p_37456)) {
(void)({ const Value t70065 = C7_37450; ({ const Value t70066[] = {X_37455, (p_37456 = ({ const Value t70067 = sc_37440; ({ const Value t70068[] = {X_37455, out10_37443}; invoke(t70067, NM(178), SITE(43314), t70068, uint32_t(2)); }); }))}; invoke(t70065, NM(76), SITE(43315), t70066, uint32_t(2)); }); });
}
return p_37456;
}
// wall3 131404
Value w4362(const Call& c) { (void)c;     Value T6_37673 = c[0]; Value L5_37674 = c[1]; Value i_37675 = c[2]; Value tar5_37676 = c[3]; const Value t70364 = listOf(c[4]); Value b0_37677 = element(t70364, 0.0); Value b1_37678 = element(t70364, 1.0); 
const Value t70365 = T6_37673; needObject(t70365); Value a2_37679 = get(t70365, NM(60), SITE(43508)); Value up6_37680 = get(t70365, NM(145), SITE(43509)); Value m3_37681 = get(i_37675, NM(103), SITE(43510)); double H7_37682 = 2.15; Value c2_37683 = listed({Value(212.0), Value(210.0), Value(202.0)});
(void)f4363((-60.0), ((-num(b1_37678)) - 0.3), m3_37681, tar5_37676, i_37675, up6_37680, L5_37674, a2_37679, H7_37682, c2_37683);
(void)f4363(((-num(b0_37677)) + 0.3), 60.0, m3_37681, tar5_37676, i_37675, up6_37680, L5_37674, a2_37679, H7_37682, c2_37683);
return undefined;
}
// function 132294
Value w4410(const Call& c) { (void)c;     Value u_38122 = c[0]; 
return Value((1.0 - num(u_38122)));
}
// function 135417
Value w4549(const Call& c) { Globals& G = *now_; (void)c;   const Value i_39185 = c.fn->held_()[0]; const bool fuel2_39194 = truthy(c.fn->held_()[1]); const Value sc_39183 = c.fn->held_()[2]; const Value out10_39187 = c.fn->held_()[3];  Value s2_39231 = c[0]; 
double d_39232 = (num(s2_39231) - num(get(i_39185, NM(103), SITE(44572)))); double z_39233 = (30.0 - num(({ const Value t72735[] = {Value(d_39232)}; call(G.tarmac_2022, undefined, t72735, uint32_t(1)); })));
return ((less(Value(z_39233), add(f4545(s2_39231, sc_39183, out10_39187), Value(0.3)), 0) || (fuel2_39194 && less(({ const Value t72736[] = {Value(d_39232)}; call(G.abs9_4445, undefined, t72736, uint32_t(1)); }), Value(64.0), 0))) ? null : Value((z_39233 - 0.35)));
}
// back6 137994
Value f4676(Value x_40002, Value sx_40003, Value n3_40004, Value col2_40005, double high4_40006, Value s2_39711, Value f3_39689, Box* B14_39723, Box* D11_39724, Value tone3_39692, Value V5_39693, Box* at19_39717) { Globals& G = *now_; 
Value d_40010 = add(B14_39723->v, Value((num(D11_39724->v) * (0.5 + (0.25 * num(f4677(1.0, s2_39711, sx_40003))))))); Value y_40011 = get(s2_39711, NM(368), SITE(45943)); double top3_40012 = ({ Value t74284 = get(s2_39711, NM(369), SITE(45944)); Jmin(Jmin(num(t74284), num(add(y_40011, get(s2_39711, NM(140), SITE(45945))))), high4_40006); });
(void)({ Value t74286 = add(B14_39723->v, D11_39724->v); Value t74287 = add(y_40011, Value(0.45)); f4680(B14_39723->v, t74286, y_40011, t74287, ({ const Value t74285[] = {col2_40005, Value(0.7)}; call(G.dark4_4530, undefined, t74285, uint32_t(2)); }), MISSING, x_40002, sx_40003, n3_40004, f3_39689, V5_39693, at19_39717); });
(void)({ Value t74289 = add(B14_39723->v, D11_39724->v); f4680(B14_39723->v, t74289, Value((top3_40012 - 0.28)), Value(top3_40012), ({ const Value t74288[] = {col2_40005, Value(0.82)}; call(G.dark4_4530, undefined, t74288, uint32_t(2)); }), MISSING, x_40002, sx_40003, n3_40004, f3_39689, V5_39693, at19_39717); });
(void)({ double t74291 = (num(d_40010) - 0.62); Value t74292 = add(d_40010, Value(0.62)); Value t74293 = add(y_40011, Value(2.2)); f4680(Value(t74291), t74292, y_40011, t74293, ({ const Value t74290[] = {col2_40005, Value(0.55)}; call(G.dark4_4530, undefined, t74290, uint32_t(2)); }), 2.0, x_40002, sx_40003, n3_40004, f3_39689, V5_39693, at19_39717); });
(void)({ double t74299 = (num(d_40010) - 0.5); Value t74300 = add(d_40010, Value(0.5)); Value t74301 = add(y_40011, Value(2.1)); f4680(Value(t74299), t74300, y_40011, t74301, ({ const Value t74298 = ({ Value t74295; t74295 = ({ const Value t74296 = get(tone3_39692, NM(1078), SITE(45946)); if (t74296.none()) goto L74294; element(t74296, (less(f4677(2.0, s2_39711, sx_40003), Value(0.5), 0) ? 0.0 : 1.0)); }); L74294: t74295; }); truthy(t74298) ? t74298 : ({ const Value t74297[] = {col2_40005, Value(0.7)}; call(G.dark4_4530, undefined, t74297, uint32_t(2)); }); }), 3.0, x_40002, sx_40003, n3_40004, f3_39689, V5_39693, at19_39717); });
Value e2_40013 = add(B14_39723->v, Value((num(D11_39724->v) * (0.16 + (0.14 * num(f4677(3.0, s2_39711, sx_40003)))))));
if (!truthy(({ Value t74303; t74303 = ({ const Value t74304 = get(f3_39689, NM(225), SITE(45947)); if (t74304.none()) goto L74302; ({ const Value t74305[] = {Value(function(w4681, "", 1, {x_40002, y_40011, e2_40013}, 2))}; invoke(t74304, NM(73), SITE(45948), t74305, uint32_t(1)); }); }); L74302: t74303; }))) {
(void)({ Value t74308 = add(e2_40013, Value(1.2)); Value t74309 = add(y_40011, Value(1.75)); Value t74310 = add(y_40011, Value(2.35)); f4680(e2_40013, t74308, t74309, t74310, ({ const Value t74306[] = {({ const Value t74307 = get(tone3_39692, NM(1108), SITE(45949)); truthy(t74307) ? t74307 : col2_40005; }), Value(0.38)}; call(G.dark4_4530, undefined, t74306, uint32_t(2)); }), 1.0, x_40002, sx_40003, n3_40004, f3_39689, V5_39693, at19_39717); });
}
return undefined;
}
// function 138082
Value w4693(const Call& c) { (void)c;     Value a2_40098 = c[0]; Value q2_40099 = c[1]; 
return listed({Value(({ Value t74463 = element(a2_40098, 0.0); Jmin(num(t74463), num(element(q2_40099, 0.0))); })), Value(({ Value t74464 = element(a2_40098, 1.0); Jmin(num(t74464), num(element(q2_40099, 1.0))); })), Value(({ Value t74465 = element(a2_40098, 2.0); Jmax(num(t74465), num(element(q2_40099, 2.0))); })), Value(({ Value t74466 = element(a2_40098, 3.0); Jmax(num(t74466), num(element(q2_40099, 3.0))); }))});
}
// function 138187
Value w4712(const Call& c) { (void)c;   const Value card5_40161 = c.fn->held_()[0]; const double k_40167 = num(c.fn->held_()[1]); const double q2_40173 = num(c.fn->held_()[2]); const double ny_40175 = num(c.fn->held_()[3]); const double nx_40174 = num(c.fn->held_()[4]); const Value on14_40176 = c.fn->held_()[5]; const Value tr_40177 = c.fn->held_()[6];  const Value t74681 = listOf(c[0]); Value a2_40191 = element(t74681, 0.0); Value b_40192 = element(t74681, 1.0); Value u_40193 = element(t74681, 2.0); Value v_40194 = element(t74681, 3.0); Value i_40195 = c[1]; 
if (less(i_40195, Value(250.0), 1)) {
return undefined;
}

{ double y_40200 = Jmax(0.0, (f4714(v_40194, card5_40161, k_40167, q2_40173) - 1.0));
for (; ({ double t74683 = y_40200; (t74683 < Jmin(ny_40175, (f4714(u_40193, card5_40161, k_40167, q2_40173) + 1.0))); }); (y_40200 = (y_40200 + 1.0))) {
{ double x_40201 = Jmax(0.0, f4713(a2_40191, card5_40161, k_40167, q2_40173));
for (; ({ double t74685 = x_40201; (t74685 < Jmin(nx_40174, (f4713(b_40192, card5_40161, k_40167, q2_40173) + 1.0))); }); (x_40201 = (x_40201 + 1.0))) {
if (truthy(element(on14_40176, ({ double t74686 = (y_40200 * nx_40174); (t74686 + x_40201); })))) {
(void)({ double t74689 = ({ double t74687 = (y_40200 * nx_40174); (t74687 + x_40201); }); ({ const Value t74688 = add(i_40195, Value(1.0)); put(tr_40177, Value(t74689), t74688); t74688; }); });
}
} }
} }
return undefined;
}
// function 138257
Value w4720(const Call& c) { (void)c;     Value a2_40258 = c[0]; Value b2_40259 = c[1]; 
return Value((num(a2_40258) - num(b2_40259)));
}
// slope2 138423
Value f4736(double dx_40366, double dz_40367, Value swim2_40302, Value sc_40297, Value out10_40299, Value X_40322, Value ex_40328, Value eb_40329, Value Z7_40323, Value i_40298, Value sg_40305, double cs2_40314, double sn_40315) { Globals& G = *now_; 
return ({ const Value t74854[] = {Value((({ Value t74855 = f4734(Value(dx_40366), Value(dz_40367), swim2_40302, sc_40297, out10_40299, X_40322, ex_40328, eb_40329, Z7_40323, i_40298, sg_40305, cs2_40314, sn_40315); (num(t74855) - num(f4734(Value((-dx_40366)), Value((-dz_40367)), swim2_40302, sc_40297, out10_40299, X_40322, ex_40328, eb_40329, Z7_40323, i_40298, sg_40305, cs2_40314, sn_40315))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp4_264, undefined, t74854, uint32_t(3)); });
}
// sheet 138430
Value w4739(const Call& c) { (void)c;   const Value f3_40303 = c.fn->held_()[0]; const Value lots_40331 = c.fn->held_()[1]; const Value out10_40299 = c.fn->held_()[2]; const Value X_40322 = c.fn->held_()[3]; const Value ex_40328 = c.fn->held_()[4]; const Value eb_40329 = c.fn->held_()[5]; const Value Z7_40323 = c.fn->held_()[6]; const Value swim2_40302 = c.fn->held_()[7]; const Value sc_40297 = c.fn->held_()[8]; const Value i_40298 = c.fn->held_()[9]; const Value sg_40305 = c.fn->held_()[10]; const double cs2_40314 = num(c.fn->held_()[11]); const double sn_40315 = num(c.fn->held_()[12]);  Value x_40375 = c[0]; Value b_40376 = c[1]; Value low9_40377 = c[2]; 
Value q3_40378 = f4735(x_40375, b_40376, X_40322, ex_40328, eb_40329, Z7_40323);
Value y_40379 = Value(0.0);
if (truthy(low9_40377)) {
(void)(y_40379 = f4734(x_40375, b_40376, swim2_40302, sc_40297, out10_40299, X_40322, ex_40328, eb_40329, Z7_40323, i_40298, sg_40305, cs2_40314, sn_40315));
} else {
{
Value s2_40380 = null;
for (Walk t74865(get(f3_40303, NM(117), SITE(46421))); t74865.next();) { Value e_40381 = t74865.now();
if (((less(x_40375, Value((num(get(e_40381, NM(321), SITE(46422))) - 1.0)), 1) && less(x_40375, add(get(e_40381, NM(322), SITE(46423)), Value(1.0)), 0)) && !truthy(({ const Value t74867 = s2_40380; !truthy(t74867) ? t74867 : Value(({ Value t74866 = get(s2_40380, NM(369), SITE(46424)); less(t74866, get(e_40381, NM(369), SITE(46425)), 1); })); })))) {
(void)(s2_40380 = e_40381);
}
}
(void)(y_40379 = ({ const Value t74874 = ({ const Value t74873 = s2_40380; !truthy(t74873) ? t74873 : ({ Value t74869; t74869 = ({ const Value t74872 = ({ const Value t74870 = lots_40331; ({ const Value t74871[] = {get(s2_40380, NM(1314), SITE(46426))}; invoke(t74870, NM(75), SITE(46427), t74871, uint32_t(1)); }); }); if (t74872.none()) goto L74868; element(t74872, 2.0); }); L74868: t74869; }); }); truthy(t74874) ? t74874 : f4734(x_40375, b_40376, swim2_40302, sc_40297, out10_40299, X_40322, ex_40328, eb_40329, Z7_40323, i_40298, sg_40305, cs2_40314, sn_40315); }));
}
}
return listed({element(q3_40378, 0.0), Value(({ Value t74875 = y_40379; (num(t74875) - num(get(out10_40299, NM(8), SITE(46428)))); })), element(q3_40378, 1.0)});
}
// island 138553
Value f4762(Value f3_40510, Value at19_40511, Value t_40512, Value V5_40513) { Globals& G = *now_; 
double n3_40514 = 36.0; double cx_40515 = (num(({ Value t74995 = get(f3_40510, NM(321), SITE(46549)); add(t74995, get(f3_40510, NM(322), SITE(46550))); })) / 2.0); double cb_40516 = (num(({ Value t74996 = get(f3_40510, NM(1872), SITE(46551)); add(t74996, get(f3_40510, NM(1873), SITE(46552))); })) / 2.0); Value soil_40517 = ({ const Value t74997 = get(t_40512, NM(104), SITE(46553)); ({ const Value t74998[] = {Value(function(w4763, "", 2, {t_40512}, 2))}; invoke(t74997, NM(16), SITE(46554), t74998, uint32_t(1)); }); }); Value up6_40518 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_40519 = listed({Value(0.0), Value(0.0)});
Value top3_40521 = f4764(11.0, 0.0, n3_40514, cx_40515, at19_40511, f3_40510, cb_40516); Value foot8_40522 = f4764(14.0, (-1.6), n3_40514, cx_40515, at19_40511, f3_40510, cb_40516); Value m3_40523 = ({ const Value t74999[] = {Value(cx_40515), Value(0.0), Value(cb_40516)}; call(at19_40511, undefined, t74999, uint32_t(3)); });
{ double e_40534 = 0.0;
for (; (e_40534 < n3_40514); (e_40534 = (e_40534 + 1.0))) {
{
double g_40535 = Jmod((e_40534 + 1.0), n3_40514);
for (Walk t75001(listed({m3_40523, element(top3_40521, e_40534), element(top3_40521, g_40535)})); t75001.next();) { Value p_40536 = t75001.now();
(void)({ const Value t75002 = V5_40513; ({ const Value t75003[] = {p_40536, no_40519, get(t_40512, NM(104), SITE(46555)), Value(G.PLAIN6_4527), up6_40518}; invoke(t75002, NM(716), SITE(46556), t75003, uint32_t(5)); }); });
}
for (Walk t75004(listed({element(top3_40521, e_40534), element(foot8_40522, e_40534), element(foot8_40522, g_40535), element(top3_40521, e_40534), element(foot8_40522, g_40535), element(top3_40521, g_40535)})); t75004.next();) { Value p_40537 = t75004.now();
(void)({ const Value t75005 = V5_40513; ({ const Value t75006[] = {p_40537, no_40519, soil_40517, Value(G.PLAIN6_4527), up6_40518}; invoke(t75005, NM(716), SITE(46557), t75006, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 139400
Value w4811(const Call& c) { (void)c;   const Value c2_40808 = c.fn->held_()[0]; const Value V5_40809 = c.fn->held_()[1]; const Value q2_40822 = c.fn->held_()[2];  Value v_40839 = c[0]; Value i_40840 = c[1]; 
return ({ const Value t75705 = c2_40808; const Value t75706 = element(t75705, (truthy(i_40840) ? TX(257) : TX(258))); ({ const Value t75707[] = {({ Value t75708 = element(v_40839, 0.0); f4810(t75708, element(v_40839, 2.0), V5_40809, q2_40822); }), Value(({ Value t75709 = element(v_40839, 1.0); f4809(t75709, element(v_40839, 2.0), V5_40809); }))}; call(t75706, t75705, t75707, uint32_t(2)); }); });
}
// function 140743
Value w4966(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_41853 = c.fn->held_()[0]; const Value C7_41852 = c.fn->held_()[1]; const Value sd_41849 = c.fn->held_()[2]; const Value side8_41856 = c.fn->held_()[3]; const double z_41858 = num(c.fn->held_()[4]); const Value far8_41860 = c.fn->held_()[5]; const Value sc_41843 = c.fn->held_()[6]; const Value near14_41861 = c.fn->held_()[7]; const Value at19_41846 = c.fn->held_()[8];  Value p_41864 = c[0]; Value i_41865 = c[1]; 
Value X_41866 = get(p_41864, NM(103), SITE(48183)); double q2_41867 = ({ Value t77472 = element(on14_41853, i_41865); (num(t77472) * num(({ const Value t77470 = C7_41852; ({ const Value t77471[] = {sd_41849, (less(side8_41856, Value(0.0), 0) ? X_41866 : add(X_41866, Value(40000.0))), Value(z_41858)}; invoke(t77470, NM(87), SITE(48184), t77471, uint32_t(3)); }); }))); });
if (truthy(({ const bool t77473 = (q2_41867 < 0.02); t77473 ? Value(t77473) : get(p_41864, NM(1795), SITE(48185)); }))) {
return null;
}
Value e_41868 = (less(side8_41856, Value(0.0), 0) ? get(p_41864, NM(1070), SITE(48186)) : get(p_41864, NM(1788), SITE(48187))); Value o_41869 = add(e_41868, far8_41860);
if (({ double t77475 = std::fabs(num(({ const Value t77474[] = {p_41864, Value((num(side8_41856) * num(o_41869)))}; call(G.bow2_4163, undefined, t77474, uint32_t(2)); }))); (t77475 < (num(o_41869) * 0.7)); })) {
return null;
}
double deep4_41870 = ({ double t77478 = (q2_41867 * num(element(get(C7_41852, NM(64), SITE(48188)), z_41858))); (t77478 * (0.72 + (0.5 * num(({ const Value t77476[] = {add(sd_41849, get(C7_41852, NM(221), SITE(48189))), add(Value(1610.0), ({ const Value t77477[] = {Value(z_41858)}; call(G.rowOf2_4177, undefined, t77477, uint32_t(1)); })), Value((num(X_41866) / ((z_41858 * 0.09) + 20.0)))}; call(G.noise_269, undefined, t77476, uint32_t(3)); }))))); }); Value h1_41871 = ({ const Value t77479 = sc_41843; ({ const Value t77480[] = {p_41864, side8_41856, add(e_41868, far8_41860), X_41866}; invoke(t77479, NM(1268), SITE(48190), t77480, uint32_t(4)); }); }); Value h0_41872 = ({ const Value t77481 = sc_41843; ({ const Value t77482[] = {p_41864, side8_41856, add(e_41868, near14_41861), X_41866}; invoke(t77481, NM(1268), SITE(48191), t77482, uint32_t(4)); }); }); double rise_41873 = (num(h1_41871) - num(h0_41872));
if ((rise_41873 < 12.0)) {
return null;
}
Value u_41874 = ({ const Value t77483[] = {Value(((deep4_41870 / rise_41873) + ((0.05 * q2_41867) * num(add(Value(1.0), ({ const Value t77484[] = {add(sd_41849, get(C7_41852, NM(221), SITE(48192))), Value(1618.0), Value((num(X_41866) / ((z_41858 * 0.05) + 14.0)))}; call(G.noise_269, undefined, t77484, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp4_264, undefined, t77483, uint32_t(3)); }); Value d_41875 = ({ const Value t77485[] = {far8_41860, near14_41861, u_41874}; call(G.mix3_265, undefined, t77485, uint32_t(3)); }); double foot8_41876 = (num(h1_41871) - (rise_41873 * num(u_41874)));
double h22_41877 = (num(h1_41871) - (1.5 * num(u_41874))); double H7_41878 = ((h22_41877 - foot8_41876) + 2.0); Value n3_41879 = get(C7_41852, NM(588), SITE(48193)); Value e__41880 = Value(array()); Value o2_41881 = Value(array());
{ double j_41882 = 0.0;
for (; less(Value(j_41882), n3_41879, 0); (j_41882 = (j_41882 + 1.0))) {
{
double y02_41884 = ((foot8_41876 - 2.0) + (H7_41878 * f4967(j_41882, n3_41879, sd_41849, C7_41852, X_41866, z_41858))); double y12_41885 = ((foot8_41876 - 2.0) + (H7_41878 * f4967((j_41882 + 1.0), n3_41879, sd_41849, C7_41852, X_41866, z_41858))); double o__41887 = (num(d_41875) - f4968(j_41882, H7_41878, n3_41879, sd_41849, C7_41852, X_41866, z_41858));
(void)({ const Value t77487 = o2_41881; ({ const Value t77488[] = {Value(o__41887), Value((o__41887 + Jmin(3.0, (H7_41878 * 0.03))))}; invoke(t77487, NM(2), SITE(48194), t77488, uint32_t(2)); }); });
(void)({ const Value t77489 = e__41880; ({ const Value t77490[] = {({ const Value t77491[] = {p_41864, Value((num(side8_41856) * num(add(e_41868, Value(o__41887))))), Value(y02_41884)}; call(at19_41846, undefined, t77491, uint32_t(3)); }), ({ const Value t77492[] = {p_41864, Value((num(side8_41856) * num(add(add(e_41868, Value(o__41887)), Value(Jmin(3.0, (H7_41878 * 0.03))))))), Value((({ double t77493 = j_41882; (t77493 == (num(n3_41879) - 1.0)); }) ? h22_41877 : y12_41885))}; call(at19_41846, undefined, t77492, uint32_t(3)); })}; invoke(t77489, NM(2), SITE(48195), t77490, uint32_t(2)); }); });
}
} }
return made(SHAPE(738), {X_41866, Value(h22_41877), Value((foot8_41876 - 2.0)), e__41880, o2_41881, ({ const Value t77494[] = {p_41864, Value((num(side8_41856) * num(o_41869))), add(h1_41871, Value(0.4))}; call(at19_41846, undefined, t77494, uint32_t(3)); }), Value(q2_41867)});
}
// W9 140762
Value f4971(double i2_41908, double j_41909, double s0_41850, Value l_41862, Value P15_41845, Value N8_41896) { 
return listed({Value((f4969(i2_41908, s0_41850, l_41862, P15_41845) * 0.9)), Value((num(f4970(i2_41908, j_41909, l_41862, N8_41896)) * 1.5))});
}
// function 140815
Value w4994(const Call& c) { Globals& G = *now_; (void)c;   const Value k_42027 = c.fn->held_()[0]; const Value mid6_42018 = c.fn->held_()[1]; const double at0_42020 = num(c.fn->held_()[2]); const Value side8_42010 = c.fn->held_()[3]; const double z_42009 = num(c.fn->held_()[4]);  const Value t77664 = listOf(c[0]); Value p_42031 = element(t77664, 0.0); Value u_42032 = element(t77664, 1.0); Value v_42033 = element(t77664, 2.0); 
return listed({(equal(k_42027, Value(1.0)) ? p_42031 : ({ const Value t77665 = p_42031; ({ const Value t77666[] = {Value(function(w4995, "", 2, {mid6_42018, k_42027}, 2))}; invoke(t77665, NM(16), SITE(48278), t77666, uint32_t(1)); }); })), listed({({ const Value t77667[] = {Value(at0_42020), u_42032, k_42027}; call(G.mix3_265, undefined, t77667, uint32_t(3)); }), ({ const Value t77668[] = {Value((num(side8_42010) * z_42009)), v_42033, k_42027}; call(G.mix3_265, undefined, t77668, uint32_t(3)); })})});
}
// sy 144010
double f5023(Value y_42189, Value A3_42156) { 
return ({ Value t77972 = get(A3_42156, NM(8), SITE(48431)); (num(t77972) - (num(y_42189) * num(get(A3_42156, NM(152), SITE(48432))))); });
}
// function 144043
Value w5031(const Call& c) { (void)c;     Value i_42229 = c[0]; 
return Value(less(i_42229, Value(0.0), 3));
}
// function 144212
Value w5052(const Call& c) { (void)c;   const Value A3_42394 = c.fn->held_()[0];  Value a2_42395 = c[0]; 
return made(SHAPE(754), {Value((({ Value t78107 = get(a2_42395, NM(7), SITE(48533)); (num(t78107) - num(get(A3_42394, NM(394), SITE(48534)))); }) * 100.0)), Value((num(get(a2_42395, NM(61), SITE(48535))) * 100.0))});
}
// uH 144463
Value f5098(Value p_42604, Value xH_42534, double kH_42533, double S44_42502, double yH_42535, double zH_42531, double TT_42504) { 
return listed({Value((num(add(xH_42534, Value((num(element(p_42604, 0.0)) * kH_42533)))) / S44_42502)), Value(((yH_42535 - ((num(element(p_42604, 2.0)) - zH_42531) * kH_42533)) / TT_42504))});
}
Value w5098(const Call& c) { (void)c; const Value xH_42534 = c.fn->held_()[0]; const double kH_42533 = num(c.fn->held_()[1]); const double S44_42502 = num(c.fn->held_()[2]); const double yH_42535 = num(c.fn->held_()[3]); const double zH_42531 = num(c.fn->held_()[4]); const double TT_42504 = num(c.fn->held_()[5]); return Value(f5098(c[0], xH_42534, kH_42533, S44_42502, yH_42535, zH_42531, TT_42504)); }
// soft9 144486
double f5101(Value t_42613) { Globals& G = *now_; 
return ({ (t_42613 = ({ const Value t79251[] = {t_42613}; call(G.clamp4_264, undefined, t79251, uint32_t(1)); })); (({ double t79253 = ({ Value t79252 = t_42613; (num(t79252) * num(t_42613)); }); (t79253 * (3.0 - (2.0 * num(t_42613)))); })); });
}
// function 144486
Value w5103(const Call& c) { (void)c;   const Value wide0_42541 = c.fn->held_()[0];  Value __42616 = c[0]; Value i_42617 = c[1]; 
double r4_42618 = Jmin(Jmin(9.0, num(i_42617)), ((num(lengthOf(wide0_42541, SITE(49215))) - 1.0) - num(i_42617)));
Value s2_42619 = Value(0.0);
{ double e_42620 = (-r4_42618);
for (; (e_42620 <= r4_42618); (e_42620 = (e_42620 + 1.0))) {
(void)(s2_42619 = ({ Value t79255 = s2_42619; add(t79255, element(wide0_42541, add(i_42617, Value(e_42620)))); }));
} }
return Value((num(s2_42619) / ((2.0 * r4_42618) + 1.0)));
}
// function 144839
Value w5186(const Call& c) { (void)c;   const Value q2_43022 = c.fn->held_()[0]; const Value ring7_42764 = c.fn->held_()[1];  const Value t79656 = listOf(c[0]); Value a2_43029 = element(t79656, 0.0); Value b_43030 = element(t79656, 1.0); 
return ({ const Value t79657[] = {element(element(ring7_42764, a2_43029), b_43030)}; call(q2_43022, undefined, t79657, uint32_t(1)); });
}
// lamps4 145180
Value f5260(Value l_43538, double dir_43539, Value V5_42549, Value len3_42508, Value E2_42493) { 
return ({ const Value t79894 = l_43538; ({ const Value t79895[] = {Value(function(w5261, "", 1, {Value(dir_43539), V5_42549, len3_42508, E2_42493}, 2))}; invoke(t79894, NM(16), SITE(49492), t79895, uint32_t(1)); }); });
}
// s2 145436
Value f5273(Value q2_43587) { 
return glue({({ const Value t79993 = element(q2_43587, 0.0); ({ const Value t79994[] = {Value(2.0)}; invoke(t79993, NM(437), SITE(49541), t79994, uint32_t(1)); }); }), TX(1), ({ const Value t79995 = element(q2_43587, 1.0); ({ const Value t79996[] = {Value(2.0)}; invoke(t79995, NM(437), SITE(49542), t79996, uint32_t(1)); }); })});
}
// function 146025
Value w5289(const Call& c) { (void)c;   const Value top3_43638 = c.fn->held_()[0]; const Value c2_43656 = c.fn->held_()[1];  Value i_43657 = c[0]; 
return (less(i_43657, lengthOf(top3_43638, SITE(49619)), 0) ? c2_43656 : lengthOf(top3_43638, SITE(49618)));
}
// function 147705
Value w5312(const Call& c) { (void)c;     Value v_43857 = c[0]; Value i_43858 = c[1]; 
return Value(Jpow(num(v_43857), num(element(listed({Value(1.22), Value(1.14), Value(1.9)}), i_43858))));
}
// function 154581
Value w5375(const Call& c) { (void)c;   const Value x_44437 = c.fn->held_()[0]; const Value P15_44452 = c.fn->held_()[1];  Value p_44469 = c[0]; Value n4_44470 = c[1]; 
return ({ const Value t81795 = x_44437; const Value t81796 = element(t81795, (truthy(n4_44470) ? TX(257) : TX(258))); ({ Arr* t81797 = array(1); spread(t81797, ({ Arr* t81798 = array(1); spread(t81798, p_44469); const Value t81798r = call(P15_44452, undefined, t81798->a, uint32_t(t81798->n)); keep(t81798); t81798r; })); const Value t81797r = call(t81796, t81795, t81797->a, uint32_t(t81797->n)); keep(t81797); t81797r; }); });
}
// pane9 154611
Value w5379(const Call& c) { Globals& G = *now_; (void)c;     Value x_44479 = c[0]; Value w_44480 = c[1]; const Value t81812 = c[2]; needObject(t81812); Value k_44481 = get(t81812, NM(152), SITE(50829)); Value cx_44482 = get(t81812, NM(331), SITE(50830)); Value cy_44483 = get(t81812, NM(330), SITE(50831)); Value dark5_44484 = get(t81812, NM(65), SITE(50832)); Value side8_44485 = get(t81812, NM(271), SITE(50833)); 
Value u_44486 = get(w_44480, NM(174), SITE(50834)); Value h4_44487 = get(w_44480, NM(203), SITE(50835));
if ((less(h4_44487, Value(0.28), 0) || !equal(get(w_44480, NM(83), SITE(50836)), TX(2787)))) {
return undefined;
}
Value s2_44488 = get(w_44480, NM(492), SITE(50837)); Value g_44489 = ({ const Value t81813[] = {Value(((num(u_44486) - 0.02) / 0.16))}; call(G.ease11_5092, undefined, t81813, uint32_t(1)); }); Value stars3_44490 = ({ Arr* t81814 = array(3); t81814->push(listed({Value(({ double t81815 = (num(side8_44485) * 26.0); (t81815 + (num(element(s2_44488, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_44488, 1.0)) * 5.0))), Value(1.0)})); spread(t81814, (less(h4_44487, Value(0.5), 1) ? listed({listed({Value(({ double t81816 = ((-num(side8_44485)) * 20.0); (t81816 + (num(element(s2_44488, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_44488, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t81814, (less(h4_44487, Value(0.8), 1) ? listed({listed({Value((num(element(s2_44488, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t81814}; }); Value pale2_44491 = ({ const Value t81817[] = {Value(225.0), Value(120.0), dark5_44484}; call(G.mix13_5091, undefined, t81817, uint32_t(3)); });
if (less(g_44489, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t81818 = TX(225); set(x_44479, NM(325), t81818, SITE(50838)); t81818; });
(void)({ const Value t81819 = stars3_44490; ({ const Value t81820[] = {Value(function(w5381, "", 2, {h4_44487, g_44489, s2_44488, pale2_44491, x_44479, k_44481, cx_44482, cy_44483}, 2))}; invoke(t81819, NM(21), SITE(50839), t81820, uint32_t(1)); }); });
if ((less(h4_44487, Value(0.45), 1) && less(u_44486, Value(1.6), 0))) {
{
(void)({ const Value t81821 = glue({TX(218), pale2_44491, TX(1), add(pale2_44491, Value(8.0)), TX(1), add(pale2_44491, Value(12.0)), TX(2788)}); set(x_44479, NM(27), t81821, SITE(50840)); t81821; });
{ double i_44520 = 0.0;
for (; (i_44520 < 34.0); (i_44520 = (i_44520 + 1.0))) {
{
double t_44521 = ({ double t81824 = (num(u_44486) - 0.05); (t81824 - (0.05 * num(({ const Value t81823[] = {Value((i_44520 + 60.0))}; call(G.rand_5096, undefined, t81823, uint32_t(1)); })))); }); const Value t81826 = listOf(element(stars3_44490, ({ double t81825 = i_44520; Jmod(t81825, num(lengthOf(stars3_44490, SITE(50841)))); }))); Value a2_44522 = element(t81826, 0.0); Value b_44523 = element(t81826, 1.0);
if ((t_44521 < 0.0)) {
continue;
}
Value X_44524 = ({ Value t81829 = add(a2_44522, Value(((num(({ const Value t81827[] = {Value(i_44520)}; call(G.rand_5096, undefined, t81827, uint32_t(1)); })) - 0.5) * 26.0))); add(t81829, Value((((num(({ const Value t81828[] = {Value((i_44520 + 9.0))}; call(G.rand_5096, undefined, t81828, uint32_t(1)); })) - 0.5) * 90.0) * t_44521))); }); double Y_44525 = (num(({ Value t81832 = add(b_44523, Value(((num(({ const Value t81830[] = {Value((i_44520 + 5.0))}; call(G.rand_5096, undefined, t81830, uint32_t(1)); })) - 0.3) * 14.0))); add(t81832, Value(((20.0 + (60.0 * num(({ const Value t81831[] = {Value((i_44520 + 12.0))}; call(G.rand_5096, undefined, t81831, uint32_t(1)); })))) * t_44521))); })) - ((320.0 * t_44521) * t_44521)); double r4_44526 = ((0.22 + (0.5 * num(({ const Value t81833[] = {Value((i_44520 + 20.0))}; call(G.rand_5096, undefined, t81833, uint32_t(1)); })))) * (1.0 + (1.6 * t_44521))); double q2_44527 = ({ double t81835 = i_44520; (t81835 + (t_44521 * (8.0 + (20.0 * num(({ const Value t81834[] = {Value((i_44520 + 30.0))}; call(G.rand_5096, undefined, t81834, uint32_t(1)); })))))); });
if ((Y_44525 < (-60.0))) {
continue;
}
const Value t81836 = listOf(f5380(X_44524, Value(Y_44525), cx_44482, k_44481, cy_44483)); Value c2_44528 = element(t81836, 0.0); Value d_44529 = element(t81836, 1.0);
(void)({ const Value t81837 = x_44479; invoke(t81837, NM(119), SITE(50842), nullptr, uint32_t(0)); });
{ double n3_44530 = 0.0;
for (; (n3_44530 < 3.0); (n3_44530 = (n3_44530 + 1.0))) {
(void)({ const Value t81839 = x_44479; const Value t81840 = element(t81839, (truthy(n3_44530) ? TX(257) : TX(258))); ({ const Value t81841[] = {add(c2_44528, Value(((std::cos((q2_44527 + (n3_44530 * 2.1))) * r4_44526) * num(k_44481)))), add(d_44529, Value(({ double t81842 = ((std::sin((q2_44527 + (n3_44530 * 2.1))) * r4_44526) * num(k_44481)); (t81842 * (truthy(n3_44530) ? 1.0 : 0.6)); })))}; call(t81840, t81839, t81841, uint32_t(2)); }); });
} }
(void)({ const Value t81843 = x_44479; invoke(t81843, NM(277), SITE(50843), nullptr, uint32_t(0)); });
(void)({ const Value t81844 = x_44479; invoke(t81844, NM(204), SITE(50844), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// order2 155833
Value f5395(Value cars6_44585, Value by3_44586) { Globals& G = *now_; if (missing(by3_44586)) by3_44586 = TX(2862); 
Value fun_44587 = Value(function(w5396, "fun", 1, {}, 2)); Value l_44588 = ({ const Value t82050 = cars6_44585; ({ const Value t82051[] = {Value(function(w5397, "", 1, {fun_44587}, 2))}; invoke(t82050, NM(70), SITE(51005), t82051, uint32_t(1)); }); }); Value last4_44589 = made(SHAPE(794), {G.FUN_5134, ({ const Value t82054 = ({ const Value t82052 = cars6_44585; ({ const Value t82053[] = {fun_44587}; invoke(t82052, NM(70), SITE(51006), t82053, uint32_t(1)); }); }); ({ const Value t82055[] = {Value(function(w5398, "", 2, {}, 2))}; invoke(t82054, NM(78), SITE(51007), t82055, uint32_t(1)); }); })});
if (equal(by3_44586, TX(2863))) {
return ({ const Value t82058 = listed({made(SHAPE(794), {TX(2), ({ const Value t82056 = l_44588; ({ const Value t82057[] = {f5399(TX(2863))}; invoke(t82056, NM(78), SITE(51008), t82057, uint32_t(1)); }); })}), last4_44589}); ({ const Value t82059[] = {Value(function(w5401, "", 1, {}, 2))}; invoke(t82058, NM(70), SITE(51009), t82059, uint32_t(1)); }); });
}
if (equal(by3_44586, TX(2864))) {
{
Value g_44599 = Value(object());
for (Walk t82060(({ const Value t82061 = l_44588; ({ const Value t82062[] = {f5399(TX(2864))}; invoke(t82061, NM(78), SITE(51010), t82062, uint32_t(1)); }); })); t82060.next();) { Value c2_44600 = t82060.now();
(void)({ const Value t82066 = ({ const Value t82064 = g_44599; const Value t82065 = glue({Value((std::floor((num(get(c2_44600, NM(678), SITE(51011))) / 10.0)) * 10.0)), TX(295)}); Value t82063 = element(t82064, t82065); if (!truthy(t82063)) { t82063 = Value(array()); put(t82064, t82065, t82063); } t82063; }); ({ const Value t82067[] = {c2_44600}; invoke(t82066, NM(2), SITE(51012), t82067, uint32_t(1)); }); });
}
return ({ const Value t82073 = ({ Arr* t82068 = array(2); spread(t82068, ({ const Value t82071 = ({ const Value t82069 = global(NM(50), SITE(51013)); ({ const Value t82070[] = {g_44599}; invoke(t82069, NM(71), SITE(51014), t82070, uint32_t(1)); }); }); ({ const Value t82072[] = {Value(function(w5402, "", 1, {}, 2))}; invoke(t82071, NM(16), SITE(51015), t82072, uint32_t(1)); }); })); t82068->push(last4_44589); Value{t82068}; }); ({ const Value t82074[] = {Value(function(w5403, "", 1, {}, 2))}; invoke(t82073, NM(70), SITE(51016), t82074, uint32_t(1)); }); });
}
}
return ({ const Value t82080 = ({ Arr* t82075 = array(2); spread(t82075, ({ const Value t82078 = ({ const Value t82076 = G.NAMES9_5133; ({ const Value t82077[] = {Value(0.0), Value((-1.0))}; invoke(t82076, NM(74), SITE(51017), t82077, uint32_t(2)); }); }); ({ const Value t82079[] = {Value(function(w5404, "", 1, {l_44588}, 2))}; invoke(t82078, NM(16), SITE(51018), t82079, uint32_t(1)); }); })); t82075->push(last4_44589); Value{t82075}; }); ({ const Value t82081[] = {Value(function(w5406, "", 1, {}, 2))}; invoke(t82080, NM(70), SITE(51019), t82081, uint32_t(1)); }); });
}
// listen 156591
Value w5435(const Call& c) { Globals& G = *now_; (void)c;     const Value t82410 = c[0]; needObject(t82410); Value restage2_44777 = get(t82410, NM(2031), SITE(51212)); Value news2_44778 = get(t82410, NM(1335), SITE(51213)); 
if (!truthy(G.N7_5176)) {
return undefined;
}
(void)({ Value t82412 = G.N7_5176; ({ const Value t82411 = Value(function(w5436, "", 0, {restage2_44777}, 2)); set(t82412, NM(2032), t82411, SITE(51214)); t82411; }); });
(void)({ const Value t82413 = news2_44778; set(G.N7_5176, NM(2033), t82413, SITE(51215)); t82413; });
return undefined;
}
// function 165181
Value w5508(const Call& c) { (void)c;     Value a2_45368 = c[0]; Value b_45369 = c[1]; 
return Value(({ double t83521 = (truthy(get(a2_45368, NM(1062), SITE(52126))) ? 1.0 : 0.0); (t83521 - (truthy(get(b_45369, NM(1062), SITE(52127))) ? 1.0 : 0.0)); }));
}
// car3 165334
Value f5512(Value q2_45407) { Globals& G = *now_; 
return (truthy(({ const Value t83596 = get(q2_45407, NM(1141), SITE(52208)); !truthy(t83596) ? t83596 : Value(!truthy(get(q2_45407, NM(1062), SITE(52209)))); })) ? glue({TX(2963), ({ const Value t83595[] = {get(q2_45407, NM(1141), SITE(52207))}; call(G.esc2_5473, undefined, t83595, uint32_t(1)); }), TX(2964)}) : TX(2));
}
// function 171254
Value w5602(const Call& c) { (void)c;   const Value c2_45854 = c.fn->held_()[0];  Value x_45855 = c[0]; 
return Value(!truthy(({ const Value t84521 = get(get(c2_45854, NM(717), SITE(53168)), NM(1077), SITE(53169)); ({ const Value t84522[] = {get(x_45855, NM(80), SITE(53170))}; invoke(t84521, NM(443), SITE(53171), t84522, uint32_t(1)); }); })));
}
// target 171255
Value f5605(Value k_45859, Value keep4_45860) { Globals& G = *now_; 
return (truthy(keep4_45860) ? get(element(G.KITS_130, k_45859), NM(1312), SITE(53177)) : get(element(G.KITS_130, k_45859), NM(1140), SITE(53178)));
}
// function 171356
Value w5627(const Call& c) { (void)c;   const Value mine7_45911 = c.fn->held_()[0]; Box* FAULTS2_45603 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_45913 = c[0]; 
return Value(!truthy(f5626(x_45913, FAULTS2_45603)));
}
// ctx 172652
Value f5693(Value s2_46113, Box* n3_46020, Value D11_46019) { 
Value st6_46114 = ({ const Value t85161 = get(s2_46113, NM(2211), SITE(53773)); truthy(t85161) ? t85161 : made(SHAPE(881), {Value(object()), Value(object())}); }); Value bests_46115 = ({ const Value t85164 = ({ const Value t85162 = global(NM(50), SITE(53774)); ({ const Value t85163[] = {get(get(s2_46113, NM(2103), SITE(53775)), NM(2085), SITE(53776))}; invoke(t85162, NM(71), SITE(53777), t85163, uint32_t(1)); }); }); ({ const Value t85165[] = {Value(function(w5694, "", 1, {}, 2))}; invoke(t85164, NM(16), SITE(53778), t85165, uint32_t(1)); }); }); Value best2_46116 = element(({ const Value t85166 = bests_46115; ({ const Value t85167[] = {Value(function(w5695, "", 2, {}, 2))}; invoke(t85166, NM(78), SITE(53779), t85167, uint32_t(1)); }); }), 0.0); Value both2_46117 = ({ const Value t85171 = ({ const Value t85168 = global(NM(50), SITE(53780)); ({ const Value t85169[] = {({ const Value t85170 = get(get(s2_46113, NM(2103), SITE(53781)), NM(57), SITE(53782)); truthy(t85170) ? t85170 : Value(object()); })}; invoke(t85168, NM(112), SITE(53783), t85169, uint32_t(1)); }); }); ({ const Value t85172[] = {Value(function(w5696, "", 1, {s2_46113}, 2))}; invoke(t85171, NM(208), SITE(53784), t85172, uint32_t(1)); }); });
return made(SHAPE(882), {s2_46113, get(st6_46114, NM(116), SITE(53785)), get(st6_46114, NM(2137), SITE(53786)), Value(f5692(s2_46113, D11_46019)), ({ const Value t85173 = D11_46019; ({ const Value t85174[] = {s2_46113}; invoke(t85173, NM(1459), SITE(53787), t85174, uint32_t(1)); }); }), ({ const Value t85175 = best2_46116; !truthy(t85175) ? t85175 : element(best2_46116, 1.0); }), (truthy(both2_46117) ? element(get(get(s2_46113, NM(2103), SITE(53788)), NM(2085), SITE(53789)), both2_46117) : Value(0.0)), (truthy(both2_46117) ? element(get(get(s2_46113, NM(2103), SITE(53790)), NM(57), SITE(53791)), both2_46117) : Value(0.0)), ({ const Value t85177 = get(get(st6_46114, NM(116), SITE(53792)), NM(154), SITE(53793)); !t85177.none() ? t85177 : Value((less(get(get(s2_46113, NM(2103), SITE(53794)), NM(2234), SITE(53795)), Value(4.0), 1) && (({ Value t85176 = get(get(s2_46113, NM(2103), SITE(53796)), NM(2234), SITE(53797)); (num(t85176) / Jmax(1.0, num(get(get(s2_46113, NM(2103), SITE(53798)), NM(1172), SITE(53799))))); }) > 0.55))); })});
}
Value w5693(const Call& c) { (void)c; Box* n3_46020 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_46019 = c.fn->held_()[1]; return Value(f5693(c[0], n3_46020, D11_46019)); }
// keeps 172841
Value w5708(const Call& c) { (void)c;   Box* n3_46020 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_46019 = c.fn->held_()[1];  Value s2_46156 = c[0]; Value id_46157 = c[1]; 
return Value(((equal(id_46157, TX(3234)) && (f5692(s2_46156, D11_46019) > 2.0)) && ({ double t85242 = f5692(s2_46156, D11_46019); less(Value(t85242), add(({ const Value t85241 = ({ Value t85239; t85239 = ({ const Value t85240 = get(get(s2_46156, NM(2211), SITE(53852)), NM(142), SITE(53853)); if (t85240.none()) goto L85238; get(t85240, NM(2222), SITE(53854)); }); L85238: t85239; }); !t85241.none() ? t85241 : Value(11.0); }), Value(1.0)), 0); })));
}
// M7 177753
Value f6095(Value q2_47543, double left_47532) { 
return add(Value(left_47532), q2_47543);
}
// onStand 177812
Value f6110(Value p_47578, Value u_47579) { 
(void)({ const Value t89863 = p_47578; ({ const Value t89864[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t89863, NM(239), SITE(58042), t89864, uint32_t(3)); }); });
(void)({ const Value t89865 = p_47578; ({ const Value t89866[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1840), Value(0.05)}; invoke(t89865, NM(570), SITE(58043), t89866, uint32_t(3)); }); });
(void)({ const Value t89867 = p_47578; ({ const Value t89868[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1840), Value(0.055)}; invoke(t89867, NM(570), SITE(58044), t89868, uint32_t(3)); }); });
for (Walk t89869(listed({Value(0.02), Value(0.94)})); t89869.next();) { Value q2_47580 = t89869.now();
(void)({ const Value t89870 = p_47578; ({ const Value t89871[] = {q2_47580, Value(0.035), Value(0.035), TX(672)}; invoke(t89870, NM(171), SITE(58045), t89871, uint32_t(4)); }); });
}
(void)({ const Value t89872 = p_47578; ({ const Value t89873[] = {Value(0.42), Value(0.62), Value(function(w6111, "", 1, {u_47579}, 2))}; invoke(t89872, NM(664), SITE(58046), t89873, uint32_t(3)); }); });
return undefined;
}
// function 178776
Value w6199(const Call& c) { Globals& G = *now_; (void)c;     Value p4_47892 = c[0]; 
return ({ const Value t90616[] = {p4_47892, Value(0.1), TX(4381)}; call(G.spanner_2451, undefined, t90616, uint32_t(3)); });
}
// at 181454
Value w6394(const Call& c) { Globals& G = *now_; (void)c;   const double t1_48480 = num(c.fn->held_()[0]); const Value z_48485 = c.fn->held_()[1]; const Value r4_48484 = c.fn->held_()[2]; const Value G23_48479 = c.fn->held_()[3]; const Value t2_48486 = c.fn->held_()[4]; const Value w_48483 = c.fn->held_()[5]; const Value d_48477 = c.fn->held_()[6]; const Value P15_48478 = c.fn->held_()[7]; const double run9_48481 = num(c.fn->held_()[8]);  Value t_48493 = c[0]; 
double dx_48494 = f6392(Jmin(num(t_48493), t1_48480), run9_48481, t1_48480); bool going2_48495 = less(t_48493, Value(t1_48480), 0); Value M7_48496 = listed({({ const Value t92486 = z_48485; ({ const Value t92487[] = {t_48493}; invoke(t92486, NM(81), SITE(59403), t92487, uint32_t(1)); }); }), ({ const Value t92488 = r4_48484; ({ const Value t92489[] = {t_48493}; invoke(t92488, NM(81), SITE(59404), t92489, uint32_t(1)); }); })});
if (going2_48495) {
{
(void)({ const Value t92490 = M7_48496; ({ const Value t92491[] = {Value(function(w6395, "", 2, {G23_48479, Value(dx_48494)}, 2))}; invoke(t92490, NM(21), SITE(59405), t92491, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t92492[] = {t_48493, t2_48486, add(t2_48486, Value(1.4))}; call(G.on7_6215, undefined, t92492, uint32_t(3)); }))) {
(void)({ Value t92493 = element(M7_48496, 1.0); Value t92494 = add(element(w_48483, 0.0), Value(0.1)); Value t92495 = add(element(w_48483, 1.0), Value(0.06)); f6114(t92493, t92494, t92495, made(SHAPE(1013), {Value(1.0)})); });
}
}
return made(SHAPE(1046), {({ Obj* t92496 = object(5); t92496->put(NM(557), Value(dx_48494)); t92496->put(NM(374), Value((dx_48494 / num(get(get(G23_48479, NM(149), SITE(59406)), NM(61), SITE(59407)))))); t92496->put(NM(735), Value((dx_48494 / num(get(get(G23_48479, NM(149), SITE(59408)), NM(61), SITE(59409)))))); t92496->put(NM(723), Value(0.0)); copyInto(t92496, ({ const Value t92497[] = {d_48477}; call(G.low7_6236, undefined, t92497, uint32_t(1)); })); Value{t92496}; }), ({ const Value t92498 = M7_48496; ({ const Value t92499[] = {global(NM(332), SITE(59410))}; invoke(t92498, NM(70), SITE(59411), t92499, uint32_t(1)); }); }), made(SHAPE(1047), {Value(1.0), Value((less(t_48493, Value((num(get(z_48485, NM(174), SITE(59412))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t92500[] = {d_48477, G23_48479, get(({ const Value t92501[] = {d_48477}; call(G.low7_6236, undefined, t92501, uint32_t(1)); }), NM(380), SITE(59413)), Value(dx_48494)}; call(G.ghost_6239, undefined, t92500, uint32_t(4)); })}), listed({Value(function(w6396, "", 1, {t_48493, t2_48486, G23_48479, z_48485, P15_48478}, 2))})});
}
// function 181778
Value w6492(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48780 = c.fn->held_()[0]; const Value t_48790 = c.fn->held_()[1]; const double dx_48791 = num(c.fn->held_()[2]); const Value G23_48781 = c.fn->held_()[3]; const double hit3_48782 = num(c.fn->held_()[4]); const double q2_48795 = num(c.fn->held_()[5]);  Value p_48799 = c[0]; 
(void)({ const Value t92959[] = {p_48799, get(P15_48780, NM(621), SITE(59772)), f6487(t_48790, hit3_48782), Value(1.0)}; call(G.mesh2_2502, undefined, t92959, uint32_t(4)); });
(void)({ const Value t92960 = p_48799; ({ const Value t92961[] = {add(add(Value(dx_48791), get(G23_48781, NM(394), SITE(59773))), Value(0.16)), Value(0.86), Value(function(w6493, "", 1, {}, 2))}; invoke(t92960, NM(664), SITE(59774), t92961, uint32_t(3)); }); });
if (less(t_48790, Value(hit3_48782), 1)) {
(void)({ const Value t92962 = p_48799; ({ const Value t92963[] = {add(add(get(P15_48780, NM(621), SITE(59775)), Value(0.55)), Value((1.1 * q2_48795))), Value(0.1), Value(function(w6494, "", 1, {}, 2)), Value(((-q2_48795) * 11.0))}; invoke(t92962, NM(664), SITE(59776), t92963, uint32_t(4)); }); });
}
return undefined;
}
// function 181822
Value w6506(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48840 = c[0]; 
return ({ const Value t93026[] = {p2_48840, Value(0.28)}; call(G.cheese_6219, undefined, t93026, uint32_t(2)); });
}
// function 181836
Value w6511(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48846 = truthy(c.fn->held_()[0]);  Value p2_48855 = c[0]; 
if (v_48846) {
{
(void)({ const Value t93043 = p2_48855; ({ const Value t93044[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4747), G.INK14_6213, Value(0.02)}; invoke(t93043, NM(61), SITE(59822), t93044, uint32_t(7)); }); });
(void)({ const Value t93045 = p2_48855; ({ const Value t93046[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4748)}; invoke(t93045, NM(61), SITE(59823), t93046, uint32_t(5)); }); });
(void)({ const Value t93047 = p2_48855; ({ const Value t93048[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1864)}; invoke(t93047, NM(171), SITE(59824), t93048, uint32_t(4)); }); });
(void)({ const Value t93049 = p2_48855; ({ const Value t93050[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1863), G.INK14_6213, Value(0.004)}; invoke(t93049, NM(61), SITE(59825), t93050, uint32_t(7)); }); });
(void)({ const Value t93051 = p2_48855; ({ const Value t93052[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1829), G.INK14_6213, Value(0.004)}; invoke(t93051, NM(124), SITE(59826), t93052, uint32_t(4)); }); });
(void)({ const Value t93053 = p2_48855; ({ const Value t93054[] = {TX(4749), Value(0.0), TX(1840), Value(0.009)}; invoke(t93053, NM(550), SITE(59827), t93054, uint32_t(4)); }); });
(void)({ const Value t93055 = p2_48855; ({ const Value t93056[] = {TX(4750), Value(0.0), Value(0.115), Value(0.026), TX(1913)}; invoke(t93055, NM(174), SITE(59828), t93056, uint32_t(5)); }); });
}
} else {
for (Walk t93057(listed({Value((-0.04)), Value(0.03)})); t93057.next();) { Value a2_48856 = t93057.now();
{
(void)({ const Value t93058 = p2_48855; ({ const Value t93059[] = {a2_48856, Value(0.0), Value(0.02), Value(0.09), TX(1900), G.INK14_6213, Value(0.004)}; invoke(t93058, NM(61), SITE(59829), t93059, uint32_t(7)); }); });
(void)({ const Value t93060 = p2_48855; ({ const Value t93061[] = {Value((num(a2_48856) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1864), G.INK14_6213, Value(0.004)}; invoke(t93060, NM(61), SITE(59830), t93061, uint32_t(7)); }); });
}
}
}
return undefined;
}
// at 182129
Value w6554(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_49058 = c.fn->held_()[0]; const bool marta_49065 = truthy(c.fn->held_()[1]); const Value mx_49061 = c.fn->held_()[2]; const Value hy2_49059 = c.fn->held_()[3]; const Value r4_49060 = c.fn->held_()[4]; const double wait_49063 = num(c.fn->held_()[5]); const double from4_49066 = num(c.fn->held_()[6]); const bool one11_49064 = truthy(c.fn->held_()[7]); const Value c2_49053 = c.fn->held_()[8]; const Value pose4_49062 = c.fn->held_()[9]; const Value gun_49068 = c.fn->held_()[10]; const double CLICK_49069 = num(c.fn->held_()[11]); const Value up6_49057 = c.fn->held_()[12]; const Value n3_49055 = c.fn->held_()[13]; const Value G23_49054 = c.fn->held_()[14];  Value t_49072 = c[0]; 
bool off3_49073 = (less(t_49072, Value(0.95), 1) && less(t_49072, Value(2.98), 0)); Value a2_49074 = ({ const Value t93471[] = {t_49072, Value(0.95), Value(1.25)}; call(G.S39_6272, undefined, t93471, uint32_t(3)); }); double roll6_49075 = Jmax(0.0, (num(t_49072) - 1.32)); Value ox_49076 = ({ Value t93474 = add(hx7_49058, Value((num(a2_49074) * 0.1))); add(t93474, Value((marta_49065 ? ({ double t93473 = (num(add(mx_49061, Value(0.62))) - num(hx7_49058)); (t93473 * num(({ const Value t93472[] = {t_49072, Value(1.35), Value(2.2)}; call(G.S39_6272, undefined, t93472, uint32_t(3)); }))); }) : (((1.55 * roll6_49075) * roll6_49075) / 1.1)))); }); Value fall3_49077 = ({ const Value t93475[] = {Value(((num(t_49072) - 1.02) / 0.28))}; call(G.clamp52_6269, undefined, t93475, uint32_t(1)); }); Value oy_49078 = ({ const Value t93476[] = {hy2_49059, r4_49060, Value((num(fall3_49077) * num(fall3_49077)))}; call(G.mix26_6268, undefined, t93476, uint32_t(3)); }); Value u_49079 = ({ const Value t93477[] = {t_49072, Value(1.95), Value(2.6)}; call(G.S39_6272, undefined, t93477, uint32_t(3)); }); Value nx_49080 = ({ const Value t93478[] = {Value(wait_49063), hx7_49058, u_49079}; call(G.mix26_6268, undefined, t93478, uint32_t(3)); }); Value ny_49081 = ({ const Value t93479[] = {r4_49060, hy2_49059, ({ const Value t93480[] = {t_49072, Value(2.62), Value(2.96)}; call(G.S39_6272, undefined, t93480, uint32_t(3)); })}; call(G.mix26_6268, undefined, t93479, uint32_t(3)); }); double end2_49082 = (from4_49066 + (one11_49064 ? 1.2 : (5.0 * G.NUT2_6275)));
Value m3_49083 = ({ Value t93481 = get(c2_49053, NM(425), SITE(60120)); Value t93482 = (marta_49065 ? listed({listed({Value(0.0), mx_49061, pose4_49062, gun_49068}), listed({Value(0.95), mx_49061, pose4_49062}), listed({Value(1.35), mx_49061, TX(1209)}), listed({Value(1.9), mx_49061, TX(4243)}), listed({Value(3.0), mx_49061, pose4_49062}), listed({Value(3.95), mx_49061, pose4_49062, made(SHAPE(182), {TX(3364)})}), listed({Value(4.8), mx_49061, pose4_49062})}) : listed({listed({Value(0.0), mx_49061, pose4_49062, gun_49068}), listed({Value(0.95), mx_49061, pose4_49062}), listed({Value(1.35), mx_49061, TX(1209)}), listed({Value(1.9), mx_49061, TX(4243)}), listed({Value(from4_49066), mx_49061, pose4_49062, gun_49068}), listed({Value(end2_49082), mx_49061, TX(1261)})})); f6113(t_49072, t93481, t93482, made(SHAPE(273), {Value((-1.0))})); });
if (less(t_49072, Value(0.95), 0)) {
{
Value q2_49086 = (one11_49064 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t93483[] = {({ const Value t93484[] = {Value(std::floor((num(t_49072) / G.NUT_6274))), Value(0.0), Value(4.0)}; call(G.clamp52_6269, undefined, t93484, uint32_t(3)); })}; call(G.nutAt_6276, undefined, t93483, uint32_t(1)); }));
(void)({ Value t93487 = ({ Value t93485 = add(hx7_49058, Value(0.22)); add(t93485, element(q2_49086, 0.0)); }); f6114(m3_49083, t93487, ({ Value t93486 = add(hy2_49059, Value(0.02)); add(t93486, element(q2_49086, 1.0)); }), undefined); });
}
} else {
if (less(t_49072, Value(1.35), 0)) {
(void)({ double t93489 = ({ Value t93488 = add(ox_49076, Value((num(r4_49060) * 0.55))); Jmin(num(t93488), (num(mx_49061) - 0.1)); }); Value t93490 = add(oy_49078, Value(0.06)); f6114(m3_49083, Value(t93489), t93490, made(SHAPE(1013), {Value(1.0)})); });
} else {
if (truthy(({ const Value t93491[] = {t_49072, Value(1.9), Value(3.0)}; call(G.on9_6273, undefined, t93491, uint32_t(3)); }))) {
(void)({ Value t93492 = add(nx_49080, Value((num(r4_49060) * 0.7))); Value t93493 = add(ny_49081, Value(0.05)); f6114(m3_49083, t93492, t93493, made(SHAPE(1013), {Value(1.0)})); });
} else {
if (((marta_49065 && less(t_49072, Value(3.0), 3)) && less(t_49072, Value(3.95), 0))) {
{
Value q2_49087 = f6555(((num(t_49072) - 3.0) / 0.19), one11_49064);
(void)({ Value t93496 = ({ Value t93494 = add(hx7_49058, Value(0.05)); add(t93494, element(q2_49087, 0.0)); }); f6114(m3_49083, t93496, ({ Value t93495 = add(hy2_49059, element(q2_49087, 1.0)); add(t93495, Value((0.012 * std::sin((num(t_49072) * 40.0))))); }), undefined); });
}
} else {
if ((marta_49065 && less(t_49072, Value(3.95), 3))) {
(void)({ Value t93501 = add(hx7_49058, Value(0.3)); f6114(m3_49083, t93501, Value(({ Value t93500 = ({ Value t93498 = add(hy2_49059, Value(0.06)); add(t93498, Value((0.09 * num(({ const Value t93497[] = {t_49072, Value(4.0), Value(4.33)}; call(G.S39_6272, undefined, t93497, uint32_t(3)); }))))); }); (num(t93500) - (0.15 * num(({ const Value t93499[] = {Value(((num(t_49072) - 4.35) / (CLICK_49069 - 4.35)))}; call(G.clamp52_6269, undefined, t93499, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t93502[] = {t_49072, Value(from4_49066), Value(end2_49082)}; call(G.on9_6273, undefined, t93502, uint32_t(3)); }))) {
{
Value q2_49088 = f6555(({ double t93503 = (num(t_49072) - from4_49066); (t93503 / G.NUT2_6275); }), one11_49064);
(void)({ Value t93506 = ({ Value t93504 = add(hx7_49058, Value(0.22)); add(t93504, element(q2_49088, 0.0)); }); f6114(m3_49083, t93506, ({ Value t93505 = add(hy2_49059, Value(0.02)); add(t93505, element(q2_49088, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(1118), {made(SHAPE(1119), {up6_49057, (off3_49073 ? listed({n3_49055}) : null)}), up6_49057, up6_49057, listed({m3_49083}), listed({Value(function(w6556, "", 1, {t_49072, hx7_49058, hy2_49059, G23_49054, Value(off3_49073), ox_49076, oy_49078, r4_49060, n3_49055, c2_49053, nx_49080, ny_49081, Value(wait_49063)}, 2))})});
}
// function 182188
Value w6570(const Call& c) { (void)c;   const Value w_49110 = c.fn->held_()[0]; const Value G23_49108 = c.fn->held_()[1]; const Value n3_49109 = c.fn->held_()[2]; const Value c2_49107 = c.fn->held_()[3];  Value p2_49129 = c[0]; 
(void)({ const Value t93604 = p2_49129; ({ const Value t93605[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t93604, NM(239), SITE(60170), t93605, uint32_t(3)); }); });
(void)({ const Value t93606 = p2_49129; ({ const Value t93607[] = {Value(0.0), get(w_49110, NM(61), SITE(60171)), Value(function(w6571, "", 1, {G23_49108, n3_49109, c2_49107}, 2))}; invoke(t93606, NM(664), SITE(60172), t93607, uint32_t(3)); }); });
return undefined;
}
// at 182355
Value w6618(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49283 = c.fn->held_()[0]; const Value mx_49286 = c.fn->held_()[1]; const Value d_49285 = c.fn->held_()[2]; const Value y_49288 = c.fn->held_()[3]; const bool gas_49287 = truthy(c.fn->held_()[4]);  Value t_49289 = c[0]; 
Value put7_49290 = ({ const Value t93863[] = {t_49289, Value(0.9), Value(1.6)}; call(G.S39_6272, undefined, t93863, uint32_t(3)); }); Value m3_49291 = ({ Value t93864 = get(c2_49283, NM(425), SITE(60305)); Value t93865 = listed({listed({Value(0.0), mx_49286, TX(4391)}), listed({Value(1.65), mx_49286, TX(1563), made(SHAPE(182), {TX(4241)})}), listed({Value(3.2), mx_49286, (equal(get(c2_49283, NM(425), SITE(60306)), TX(3158)) ? TX(1261) : TX(4391))})}); f6113(t_49289, t93864, t93865, made(SHAPE(273), {Value((-num(d_49285)))})); }); Value hx7_49292 = ({ const Value t93866[] = {Value((num(mx_49286) - (num(d_49285) * 0.4))), Value((num(mx_49286) - (num(d_49285) * 0.54))), put7_49290}; call(G.mix26_6268, undefined, t93866, uint32_t(3)); }); Value hy2_49293 = ({ const Value t93867[] = {Value(1.34), Value((num(y_49288) - 0.12)), put7_49290}; call(G.mix26_6268, undefined, t93867, uint32_t(3)); });
if (less(t_49289, Value(1.65), 0)) {
(void)f6114(m3_49291, hx7_49292, hy2_49293, made(SHAPE(1013), {Value(1.0)}));
} else {
if (less(t_49289, Value(3.2), 0)) {
{
(void)({ const Value t93868 = made(SHAPE(1137), {Value(0.6)}); set(m3_49291, NM(876), t93868, SITE(60307)); t93868; });
(void)({ double t93870 = (num(mx_49286) - (num(d_49285) * 0.5)); f6114(m3_49291, Value(t93870), add(y_49288, Value((0.03 * num(({ const Value t93869[] = {t_49289, Value(1.72)}; call(G.swing2_6049, undefined, t93869, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(1127), {made(SHAPE(1128), {Value(({ Value t93873 = ({ const Value t93871[] = {t_49289, Value(0.06), Value(0.42)}; call(G.S39_6272, undefined, t93871, uint32_t(3)); }); (num(t93873) * (1.0 - num(({ const Value t93872[] = {t_49289, Value(3.5), Value(3.85)}; call(G.S39_6272, undefined, t93872, uint32_t(3)); })))); }))}), listed({m3_49291}), listed({Value(function(w6619, "", 1, {t_49289, hx7_49292, hy2_49293, Value(gas_49287)}, 2))})});
}
// function 185200
Value w6753(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49852 = c.fn->held_()[0]; const double B14_49848 = num(c.fn->held_()[1]); const Value d_49841 = c.fn->held_()[2];  Value p2_49871 = c[0]; 
(void)({ const Value t94833 = p2_49871; ({ const Value t94834[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t94833, NM(239), SITE(61006), t94834, uint32_t(3)); }); });
(void)({ const Value t94835 = p2_49871; ({ const Value t94836[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4916), G.INK16_6383, Value(0.012)}; invoke(t94835, NM(61), SITE(61007), t94836, uint32_t(7)); }); });
for (Walk t94837(listed({Value(0.12), Value(0.26), Value(0.4)})); t94837.next();) { Value y_49872 = t94837.now();
(void)({ const Value t94838 = p2_49871; ({ const Value t94839[] = {listed({listed({Value((-0.24)), y_49872}), listed({Value(0.24), y_49872})}), TX(4917), Value(0.012)}; invoke(t94838, NM(117), SITE(61008), t94839, uint32_t(3)); }); });
}
(void)({ const Value t94840 = p2_49871; ({ const Value t94841[] = {TX(4918), Value(0.0), Value(0.3), Value(0.07), TX(4919)}; invoke(t94840, NM(174), SITE(61009), t94841, uint32_t(5)); }); });
(void)({ const Value t94842 = p2_49871; ({ const Value t94843[] = {Value(0.0), Value(0.5), Value(function(w6754, "", 1, {t_49852, Value(B14_49848), d_49841}, 2))}; invoke(t94842, NM(664), SITE(61010), t94843, uint32_t(3)); }); });
if (less(t_49852, Value(B14_49848), 1)) {
(void)({ const Value t94844 = p2_49871; ({ const Value t94845[] = {Value(0.02), Value(0.0), Value(function(w6755, "", 1, {t_49852}, 2))}; invoke(t94844, NM(664), SITE(61011), t94845, uint32_t(3)); }); });
}
return undefined;
}
// ADDED 20
Value w6939(const Call& c) { Globals& G = *now_; (void)c;      
return G.ADDED_235;
}
// dec 74
Value w6956(const Call& c) { (void)c; Value self = c.self;    Value kind3_50537 = c[0]; Value t97927 = c[1]; if (t97927.undef()) t97927 = Value(0.0); Value d_50538 = t97927; 
return Value(Jmax(0.0, num(add(d_50538, ({ const Value t97928 = element(element(get(self, NM(806), SITE(64237)), kind3_50537), 3.0); truthy(t97928) ? t97928 : Value(0.0); })))));
}
// function 967
Value w7079(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50956 = c[0]; 
return Value(!truthy(({ const Value t98990 = G.RUN_91; ({ const Value t98991[] = {element(c2_50956, 0.0)}; invoke(t98990, NM(443), SITE(65194), t98991, uint32_t(1)); }); })));
}
// pick7 1536
Value f7167(Value e_51427, Value t_51428, double n3_51413, Value skip_51409, Value from4_51412) { 
Value l2_51429 = Value(array());
{ double i_51430 = 0.0;
for (; (i_51430 <= n3_51413); (i_51430 = (i_51430 + 1.0))) {
if (((!truthy(({ const Value t99864 = skip_51409; !truthy(t99864) ? t99864 : Value((i_51430 == n3_51413)); })) && less(Value((i_51430 * 10.0)), from4_51412, 3)) && (less(Value((i_51430 * 10.0)), t_51428, 2) ? (Jmod(((i_51430 * 10.0) - num(from4_51412)), num(e_51427)) == 0.0) : (({ double t99865 = ((i_51430 * 10.0) - num(t_51428)); Jmod(t99865, (2.0 * num(e_51427))); }) == 0.0)))) {
(void)({ const Value t99866 = l2_51429; ({ const Value t99867[] = {Value(i_51430)}; invoke(t99866, NM(2), SITE(66017), t99867, uint32_t(1)); }); });
}
} }
return l2_51429;
}
// live 1596
Value w7173(const Call& c) { (void)c;   const Value fuel2_51348 = c.fn->held_()[0]; const Value oilP2_51345 = c.fn->held_()[1]; const Value water5_51347 = c.fn->held_()[2]; const Value num22_51351 = c.fn->held_()[3]; const Value clk2_51342 = c.fn->held_()[4]; const Value SOFT11_51360 = c.fn->held_()[5]; const Value TOP17_51364 = c.fn->held_()[6]; const Value bodyOf3_51354 = c.fn->held_()[7]; const Value clamp65_51344 = c.fn->held_()[8]; const Value U2_51353 = c.fn->held_()[9];  Value p_51470 = c[0]; Value S44_51471 = c[1]; Value D11_51472 = c[2]; Value v_51473 = c[3]; 
Value t_51474 = get(v_51473, NM(174), SITE(66051));
(void)({ const Value t99924 = listed({({ const Value t99921[] = {t_51474, D11_51472}; call(fuel2_51348, undefined, t99921, uint32_t(2)); }), ({ const Value t99922[] = {t_51474}; call(oilP2_51345, undefined, t99922, uint32_t(1)); }), ({ const Value t99923[] = {t_51474}; call(water5_51347, undefined, t99923, uint32_t(1)); })}); ({ const Value t99925[] = {Value(function(w7174, "", 2, {p_51470}, 2))}; invoke(t99924, NM(21), SITE(66052), t99925, uint32_t(1)); }); });
(void)({ const Value t99926[] = {p_51470, get(v_51473, NM(1114), SITE(66053)), Value(69.0), Value(63.0), Value(18.0), TX(5527), Value(40.0)}; call(num22_51351, undefined, t99926, uint32_t(7)); });
(void)({ Value t99929 = get(v_51473, NM(38), SITE(66054)); f7158(p_51470, t99929, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t99927 = v_51473; ({ const Value t99928[] = {TX(5527), TX(5535)}; invoke(t99927, NM(190), SITE(66055), t99928, uint32_t(2)); }); }), undefined, SOFT11_51360); });
(void)({ const Value t99930 = p_51470; ({ const Value t99931[] = {Value(69.0), Value(27.0), ({ const Value t99932[] = {Value(((-130.0) + (260.0 * num(f7163(v_51473, f7159(D11_51472, TOP17_51364, bodyOf3_51354), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t99932, uint32_t(1)); }), TX(5536), Value(56.0), Value(4.0), TX(5537), Value(10.0)}; invoke(t99930, NM(1516), SITE(66056), t99931, uint32_t(8)); }); });
(void)({ const Value t99933 = p_51470; ({ const Value t99934[] = {Value(69.0), Value(27.0), Value(9.0), TX(5538)}; invoke(t99933, NM(349), SITE(66057), t99934, uint32_t(4)); }); });
(void)({ const Value t99935 = p_51470; ({ const Value t99936[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(5539)}; invoke(t99935, NM(48), SITE(66058), t99936, uint32_t(5)); }); });
(void)({ const Value t99937 = p_51470; ({ const Value t99938[] = {Value((-69.0)), Value(27.0), ({ const Value t99939 = p_51470; ({ const Value t99940[] = {S44_51471, get(v_51473, NM(0), SITE(66059))}; invoke(t99939, NM(1506), SITE(66060), t99940, uint32_t(2)); }); }), TX(5536), Value(56.0), Value(4.0), TX(5537), Value(10.0)}; invoke(t99937, NM(1516), SITE(66061), t99938, uint32_t(8)); }); });
(void)({ const Value t99941 = p_51470; ({ const Value t99942[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(5538)}; invoke(t99941, NM(349), SITE(66062), t99942, uint32_t(4)); }); });
(void)({ const Value t99943 = p_51470; ({ const Value t99944[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(5539)}; invoke(t99943, NM(48), SITE(66063), t99944, uint32_t(5)); }); });
return undefined;
}
// function 3342
Value w7315(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52456 = c.fn->held_()[0]; const Value clk2_51342 = c.fn->held_()[1]; const Value clamp65_51344 = c.fn->held_()[2]; const Value N8_52461 = c.fn->held_()[3]; const Value hub2_52462 = c.fn->held_()[4];  Value f3_52463 = c[0]; Value i_52464 = c[1]; 
const Value t102586 = listOf(element(get(self, NM(1257), SITE(67594)), i_52464)); Value X_52465 = element(t102586, 0.0); Value y_52466 = element(t102586, 1.0);
(void)({ const Value t102587 = p_52456; ({ const Value t102588[] = {X_52465, y_52466, ({ const Value t102589[] = {Value(((-56.0) + (112.0 * num(({ const Value t102590[] = {f3_52463, Value((-0.02)), Value(1.02)}; call(clamp65_51344, undefined, t102590, uint32_t(3)); })))))}; call(clk2_51342, undefined, t102589, uint32_t(1)); }), TX(5565), Value(19.0), Value(2.4), N8_52461, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102587, NM(1516), SITE(67595), t102588, uint32_t(9)); }); });
(void)({ const Value t102591 = p_52456; ({ const Value t102592[] = {X_52465, y_52466, Value(5.4), hub2_52462}; invoke(t102591, NM(349), SITE(67596), t102592, uint32_t(4)); }); });
return undefined;
}
// function 3546
Value w7336(const Call& c) { (void)c;   const Value clk2_51342 = c.fn->held_()[0]; const Value p_52592 = c.fn->held_()[1]; const Value W9_52595 = c.fn->held_()[2]; const Value st6_52596 = c.fn->held_()[3];  const Value t102872 = listOf(c[0]); Value X_52607 = element(t102872, 0.0); Value y_52608 = element(t102872, 1.0); Value d_52609 = element(t102872, 2.0); Value a2_52610 = element(t102872, 3.0); Value b_52611 = element(t102872, 4.0); Value n3_52612 = element(t102872, 5.0); Value i_52613 = c[1]; 
{ double k_52614 = 0.0;
for (; (k_52614 <= 8.0); (k_52614 = (k_52614 + 1.0))) {
{
Value w_52615 = ({ const Value t102874[] = {Value((num(d_52609) * ((-6.0) + (12.0 * k_52614))))}; call(clk2_51342, undefined, t102874, uint32_t(1)); }); double c2_52616 = std::cos(num(w_52615)); double s2_52617 = std::sin(num(w_52615)); bool e_52618 = ((k_52614 == 0.0) || (k_52614 == 8.0));
(void)({ const Value t102875 = p_52592; ({ const Value t102876[] = {((truthy(i_52613) ? (k_52614 == 0.0) : (k_52614 == 8.0)) ? TX(6104) : W9_52595), Value((e_52618 ? 2.0 : (truthy(Jmod(k_52614, 4.0)) ? 0.8 : 1.6))), add(X_52607, Value((c2_52616 * 30.0))), add(y_52608, Value((s2_52617 * 30.0))), add(X_52607, Value((c2_52616 * ((e_52618 || (k_52614 == 4.0)) ? 24.0 : 27.0)))), add(y_52608, Value((s2_52617 * ((e_52618 || (k_52614 == 4.0)) ? 24.0 : 27.0))))}; invoke(t102875, NM(49), SITE(67761), t102876, uint32_t(6)); }); });
}
} }
(void)({ const Value t102877 = p_52592; ({ const Value t102878[] = {b_52611, add(X_52607, Value((num(d_52609) * (-1.0)))), Value((num(y_52608) - 36.0)), Value(6.4), W9_52595, st6_52596}; invoke(t102877, NM(2746), SITE(67762), t102878, uint32_t(6)); }); });
(void)({ const Value t102879 = p_52592; ({ const Value t102880[] = {a2_52610, add(X_52607, Value((num(d_52609) * 36.0))), add(y_52608, Value(1.0)), Value(6.4), W9_52595, st6_52596}; invoke(t102879, NM(2746), SITE(67763), t102880, uint32_t(6)); }); });
(void)({ const Value t102881 = p_52592; ({ const Value t102882[] = {n3_52612, X_52607, add(y_52608, Value(16.0)), Value(5.8), TX(6066), made(SHAPE(1301), {Value(28.0)})}; invoke(t102881, NM(440), SITE(67764), t102882, uint32_t(6)); }); });
return undefined;
}
// kitOf 4312
Value w7351(const Call& c) { Globals& G = *now_; (void)c;     Value place9_52695 = c[0]; 
return ({ const Value t103158 = ({ const Value t103156 = ({ const Value t103154 = global(NM(50), SITE(67929)); ({ const Value t103155[] = {G.KITS_130}; invoke(t103154, NM(112), SITE(67930), t103155, uint32_t(1)); }); }); ({ const Value t103157[] = {Value(function(w7352, "", 1, {place9_52695}, 2))}; invoke(t103156, NM(208), SITE(67931), t103157, uint32_t(1)); }); }); truthy(t103158) ? t103158 : TX(2); });
}
// amp 4388
Value w7363(const Call& c) { (void)c;     Value p_52744 = c[0]; Value x_52745 = c[1]; Value y_52746 = c[2]; Value h4_52747 = c[3]; Value c2_52748 = c[4]; Value w_52749 = c[5]; 
double q2_52750 = (num(h4_52747) / 2.0);
(void)({ const Value t103217 = p_52744; ({ const Value t103218[] = {c2_52748, w_52749, Value((num(x_52745) - (q2_52750 * 0.62))), add(y_52746, Value((q2_52750 * 0.85))), x_52745, Value((num(y_52746) - (q2_52750 * 0.85))), add(x_52745, Value((q2_52750 * 0.62))), add(y_52746, Value((q2_52750 * 0.85)))}; invoke(t103217, NM(49), SITE(67967), t103218, uint32_t(8)); }); });
(void)({ const Value t103219 = p_52744; ({ const Value t103220[] = {c2_52748, w_52749, Value((num(x_52745) - (q2_52750 * 0.38))), add(y_52746, Value((q2_52750 * 0.2))), add(x_52745, Value((q2_52750 * 0.38))), add(y_52746, Value((q2_52750 * 0.2)))}; invoke(t103219, NM(49), SITE(67968), t103220, uint32_t(6)); }); });
return undefined;
}
// max 5803
Value w7504(const Call& c) { (void)c;     Value r4_53547 = c[0]; 
return Value((less(r4_53547, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// half6 8002
Value f7729(Value c2_54620) { 
return (truthy(get(c2_54620, NM(4), SITE(71543))) ? Value((num(get(c2_54620, NM(4), SITE(71541))) / 2.0)) : ({ const Value t108033 = get(c2_54620, NM(61), SITE(71542)); truthy(t108033) ? t108033 : Value(0.0); }));
}
// small 8010
Value w7739(const Call& c) { Globals& G = *now_; (void)c;     Value i_54636 = c[0]; Value C7_54637 = c[1]; 
Value q2_54638 = ({ const Value t108057 = G.minor_230; ({ const Value t108058[] = {i_54636}; invoke(t108057, NM(75), SITE(71567), t108058, uint32_t(1)); }); });
if (!truthy(q2_54638)) {
{
Value D11_54639 = ({ const Value t108059[] = {i_54636, C7_54637}; call(G.chief_236, undefined, t108059, uint32_t(2)); });
(void)({ const Value t108060 = G.minor_230; ({ const Value t108061[] = {i_54636, (q2_54638 = ({ const Value t108065 = ({ const Value t108063 = ({ const Value t108062[] = {i_54636}; call(G.norm_225, undefined, t108062, uint32_t(1)); }); ({ const Value t108064[] = {Value(function(w7740, "", 2, {D11_54639}, 2))}; invoke(t108063, NM(70), SITE(71568), t108064, uint32_t(1)); }); }); ({ const Value t108066[] = {Value(function(w7741, "", 1, {}, 2))}; invoke(t108065, NM(16), SITE(71569), t108066, uint32_t(1)); }); }))}; invoke(t108060, NM(76), SITE(71570), t108061, uint32_t(2)); }); });
}
}
return q2_54638;
}
// function 8014
Value w7740(const Call& c) { (void)c;   const Value D11_54639 = c.fn->held_()[0];  Value c2_54640 = c[0]; Value j_54641 = c[1]; 
return Value(((((!equal(j_54641, get(D11_54639, NM(1126), SITE(71571))) && !truthy(get(c2_54640, NM(150), SITE(71572)))) && !truthy(get(c2_54640, NM(2190), SITE(71573)))) && (!equal(get(c2_54640, NM(152), SITE(71574)), TX(6759)) || (({ Value t108067 = get(c2_54640, NM(4), SITE(71575)); (num(t108067) * num(get(c2_54640, NM(140), SITE(71576)))); }) < 260.0))) && (equal(get(c2_54640, NM(152), SITE(71577)), TX(6759)) || ({ double t108071 = ({ double t108070 = ({ Value t108068 = get(c2_54640, NM(7), SITE(71578)); (num(t108068) - num(get(D11_54639, NM(7), SITE(71579)))); }); Jhypot(t108070, ({ Value t108069 = get(c2_54640, NM(8), SITE(71580)); (num(t108069) - num(get(D11_54639, NM(8), SITE(71581)))); })); }); (t108071 > (num(get(D11_54639, NM(61), SITE(71582))) * 0.95)); }))));
}
// units 8103
Value w7755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t108195 = get(self, NM(125), SITE(71726)); equal(t108195, ({ Value t108194 = get(G.U_21, NM(126), SITE(71727)); add(t108194, get(self, NM(221), SITE(71728))); })); })) {
return undefined;
}
(void)({ const Value t108197 = ({ Value t108196 = get(G.U_21, NM(126), SITE(71729)); add(t108196, get(self, NM(221), SITE(71730))); }); set(self, NM(125), t108197, SITE(71731)); t108197; });
bool mi_54703 = less(get(G.U_21, NM(152), SITE(71732)), Value(1.0), 0);
for (Walk t108198(get(self, NM(207), SITE(71733))); t108198.next();) { Value c2_54705 = t108198.now();
if (equal(get(c2_54705, NM(152), SITE(71734)), TX(5463))) {
{
const Value t108199 = listOf(get(c2_54705, NM(2789), SITE(71735))); Value a2_54706 = element(t108199, 0.0); Value b_54707 = element(t108199, 1.0); Value d_54708 = element(t108199, 2.0); Value e_54709 = element(t108199, 3.0);
(void)({ const Value t108200 = global(NM(50), SITE(71736)); ({ const Value t108201[] = {c2_54705, made(SHAPE(1394), {(mi_54703 ? d_54708 : a2_54706), (mi_54703 ? e_54709 : b_54707), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_54703 ? (equal(e_54709, Value(10.0)) ? 2.0 : 4.0) : (equal(b_54707, Value(40.0)) ? 4.0 : (truthy(get(c2_54705, NM(2793), SITE(71737))) ? 2.0 : 4.0))))})}; invoke(t108200, NM(55), SITE(71738), t108201, uint32_t(2)); }); });
}
}
}
Value s2_54704 = ({ const Value t108202 = get(self, NM(207), SITE(71739)); ({ const Value t108203[] = {Value(function(w7756, "", 1, {}, 2))}; invoke(t108202, NM(208), SITE(71740), t108203, uint32_t(1)); }); });
(void)({ const double t108204 = (mi_54703 ? 220.0 : 350.0); set(self, NM(845), Value(t108204), SITE(71741)); t108204; });
if (truthy(s2_54704)) {
(void)({ const Value t108205 = get(s2_54704, NM(320), SITE(71742)); set(self, NM(845), t108205, SITE(71743)); t108205; });
}
return undefined;
}
// function 8276
Value w7777(const Call& c) { (void)c;   const Value l_54789 = c.fn->held_()[0]; Box* n3_54790 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_54789, ({ const double t108455 = num(n3_54790->v); n3_54790->v = Value((t108455 + 1.0)); t108455; }));
}
// function 8393
Value w7789(const Call& c) { (void)c;     const Value t108719 = listOf(c[0]); Value v_54922 = element(t108719, 0.0); Value i_54923 = c[1]; Value a2_54924 = c[2]; 
return Value(equal(({ const Value t108720 = a2_54924; ({ const Value t108721[] = {Value(function(w7790, "", 1, {v_54922}, 2))}; invoke(t108720, NM(711), SITE(72203), t108721, uint32_t(1)); }); }), i_54923));
}
// live 8489
Value w7795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54972 = c[0]; Value t_54973 = c[1]; Value dt_54974 = c[2]; Value t108846 = c[3]; if (t108846.undef()) t108846 = Value(object()); const Value t108847 = t108846; needObject(t108847); Value hour_54975 = get(t108847, NM(488), SITE(72325)); Value kc_54976 = get(t108847, NM(2788), SITE(72326)); Value k_54977 = get(t108847, NM(152), SITE(72327)); Value only2_54978 = get(t108847, NM(382), SITE(72328)); Value hid_54979 = get(t108847, NM(1876), SITE(72329)); 
Value p_54980 = get(self, NM(124), SITE(72330));
(void)({ const Value t108848 = x_54972; set(p_54980, NM(7), t108848, SITE(72331)); t108848; });
(void)({ const Value t108849 = k_54977; set(p_54980, NM(152), t108849, SITE(72332)); t108849; });
(void)({ const Value t108850 = kc_54976; set(p_54980, NM(2788), t108850, SITE(72333)); t108850; });
(void)({ const Value t108854 = ({ const Value t108853 = hour_54975; !t108853.none() ? t108853 : ({ const Value t108851 = Value(function(w7796, "", 1, {}, 2)); ({ const Value t108852[] = {construct(global(NM(768), SITE(72334)), nullptr, uint32_t(0))}; call(t108851, undefined, t108852, uint32_t(1)); }); }); }); set(self, NM(488), t108854, SITE(72335)); t108854; });
if ((equal(only2_54978, ({ 0.0; undefined; })) || !truthy(only2_54978))) {
(void)({ const Value t108855 = self; ({ const Value t108856[] = {t_54973, dt_54974}; invoke(t108855, NM(681), SITE(72336), t108856, uint32_t(2)); }); });
}
Value on14_54981 = ({ const Value t108857[] = {t_54973}; call(G.lit_238, undefined, t108857, uint32_t(1)); });
for (Walk t108858(get(self, NM(207), SITE(72337))); t108858.next();) { Value c2_54983 = t108858.now();
{
if (truthy(({ const bool t108864 = (({ bool t108859 = !!truthy(get(c2_54983, NM(150), SITE(72338))); !(t108859 == !!truthy(only2_54978)); }) || (!truthy(get(c2_54983, NM(1284), SITE(72339))) && !equal(get(c2_54983, NM(152), SITE(72340)), TX(6760)))); t108864 ? Value(t108864) : ({ Value t108861; t108861 = ({ const Value t108862 = hid_54979; if (t108862.none()) goto L108860; ({ const Value t108863[] = {c2_54983}; call(t108862, undefined, t108863, uint32_t(1)); }); }); L108860: t108861; }); }))) {
continue;
}
if (equal(get(c2_54983, NM(152), SITE(72341)), TX(6759))) {
{
if (truthy(get(c2_54983, NM(150), SITE(72342)))) {
{
(void)({ const Value t108865 = p_54980; ({ const Value t108866[] = {Value(({ Value t108867 = get(c2_54983, NM(7), SITE(72343)); (num(t108867) - (num(get(c2_54983, NM(4), SITE(72344))) / 2.0)); })), Value(({ Value t108868 = get(c2_54983, NM(560), SITE(72345)); (num(t108868) - (num(get(c2_54983, NM(140), SITE(72346))) / 2.0)); })), get(c2_54983, NM(4), SITE(72347)), get(c2_54983, NM(140), SITE(72348)), Value(0.5), (truthy(on14_54981) ? element(get(c2_54983, NM(1284), SITE(72349)), 1.0) : element(get(c2_54983, NM(1284), SITE(72350)), 0.0))}; invoke(t108865, NM(476), SITE(72351), t108866, uint32_t(6)); }); });
}
}
if (!truthy(on14_54981)) {
continue;
}
(void)({ const Value t108869 = x_54972; invoke(t108869, NM(35), SITE(72352), nullptr, uint32_t(0)); });
(void)({ const Value t108870 = x_54972; ({ const Value t108871[] = {get(c2_54983, NM(7), SITE(72353)), get(c2_54983, NM(560), SITE(72354))}; invoke(t108870, NM(187), SITE(72355), t108871, uint32_t(2)); }); });
(void)({ const Value t108872 = c2_54983; ({ const Value t108873[] = {p_54980, get(self, NM(296), SITE(72356)), t_54973, c2_54983, self}; invoke(t108872, NM(220), SITE(72357), t108873, uint32_t(5)); }); });
(void)({ const Value t108874 = x_54972; invoke(t108874, NM(40), SITE(72358), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_54983, NM(152), SITE(72359)), TX(6760))) {
{
if (truthy(on14_54981)) {
(void)({ const Value t108875 = self; ({ const Value t108876[] = {p_54980, c2_54983}; invoke(t108875, NM(2774), SITE(72360), t108876, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_54983, NM(152), SITE(72361)), TX(5438))) {
{
Value h4_54984 = get(self, NM(488), SITE(72362)); double a2_54985 = (({ double t108877 = (Jmod(num(h4_54984), 12.0) / 12.0); (t108877 * G.TAU3_187); }) - (M_PI / 2.0)); double b_54986 = (({ double t108878 = Jmod(num(h4_54984), 1.0); (t108878 * G.TAU3_187); }) - (M_PI / 2.0));
for (Walk t108879(listed({listed({Value(a2_54985), Value(0.5), Value(0.1)}), listed({Value(b_54986), Value(0.78), Value(0.07)})})); t108879.next();) { const Value t108880 = listOf(t108879.now()); Value q2_54987 = element(t108880, 0.0); Value l_54988 = element(t108880, 1.0); Value w_54989 = element(t108880, 2.0);
(void)({ const Value t108881 = p_54980; ({ const Value t108882[] = {element(get(c2_54983, NM(1284), SITE(72363)), 0.0), Value(({ double t108883 = (num(get(c2_54983, NM(61), SITE(72364))) * num(w_54989)); Jmax(t108883, (1.2 / num(kc_54976))); })), get(c2_54983, NM(7), SITE(72365)), get(c2_54983, NM(560), SITE(72366)), ({ Value t108884 = get(c2_54983, NM(7), SITE(72367)); add(t108884, Value(((std::cos(num(q2_54987)) * num(get(c2_54983, NM(61), SITE(72368)))) * num(l_54988)))); }), ({ Value t108885 = get(c2_54983, NM(560), SITE(72369)); add(t108885, Value(((std::sin(num(q2_54987)) * num(get(c2_54983, NM(61), SITE(72370)))) * num(l_54988)))); })}; invoke(t108881, NM(49), SITE(72371), t108882, uint32_t(6)); }); });
}
(void)({ const Value t108886 = p_54980; ({ const Value t108887[] = {get(c2_54983, NM(7), SITE(72372)), get(c2_54983, NM(560), SITE(72373)), Value((num(get(c2_54983, NM(61), SITE(72374))) * 0.1)), element(get(c2_54983, NM(1284), SITE(72375)), 1.0)}; invoke(t108886, NM(349), SITE(72376), t108887, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_54983, NM(2798), SITE(72377)))) {
(void)({ const Value t108888 = self; ({ const Value t108889[] = {p_54980, c2_54983}; invoke(t108888, NM(2798), SITE(72378), t108889, uint32_t(2)); }); });
}
if (truthy(({ const Value t108890 = get(c2_54983, NM(154), SITE(72379)); !truthy(t108890) ? t108890 : on14_54981; }))) {
(void)({ const Value t108891 = self; ({ const Value t108892[] = {p_54980, get(c2_54983, NM(154), SITE(72380))}; invoke(t108891, NM(2774), SITE(72381), t108892, uint32_t(2)); }); });
}
if (truthy(({ const Value t108893 = get(c2_54983, NM(2008), SITE(72382)); !truthy(t108893) ? t108893 : on14_54981; }))) {
{
(void)({ const Value t108894 = p_54980; ({ const Value t108895[] = {({ Value t108896 = get(c2_54983, NM(7), SITE(72383)); add(t108896, Value((num(get(c2_54983, NM(61), SITE(72384))) * 0.12))); }), ({ Value t108897 = get(c2_54983, NM(560), SITE(72385)); add(t108897, Value((num(get(c2_54983, NM(61), SITE(72386))) * 0.16))); }), Value((num(get(c2_54983, NM(61), SITE(72387))) * 0.44)), Value((num(get(c2_54983, NM(61), SITE(72388))) * 0.46)), Value(0.3), TX(6237)}; invoke(t108894, NM(476), SITE(72389), t108895, uint32_t(6)); }); });
(void)({ const Value t108898 = p_54980; ({ const Value t108899[] = {get(get(self, NM(296), SITE(72390)), NM(38), SITE(72391)), ({ Value t108900 = get(c2_54983, NM(7), SITE(72392)); add(t108900, Value((num(get(c2_54983, NM(61), SITE(72393))) * 0.34))); }), ({ Value t108901 = get(c2_54983, NM(560), SITE(72394)); add(t108901, Value((num(get(c2_54983, NM(61), SITE(72395))) * 0.39))); }), Value((num(get(c2_54983, NM(61), SITE(72396))) * 0.32)), (equal(get(self, NM(1141), SITE(72397)), Value(2.0)) ? TX(6795) : TX(309)), G.WIDE2_200}; invoke(t108898, NM(2680), SITE(72398), t108899, uint32_t(6)); }); });
}
}
if (truthy(get(c2_54983, NM(476), SITE(72399)))) {
{
(void)({ const Value t108902 = x_54972; invoke(t108902, NM(35), SITE(72400), nullptr, uint32_t(0)); });
(void)({ const Value t108903 = x_54972; invoke(t108903, NM(119), SITE(72401), nullptr, uint32_t(0)); });
(void)({ const Value t108904 = x_54972; ({ const Value t108905[] = {Value((({ Value t108906 = get(c2_54983, NM(7), SITE(72402)); (num(t108906) - (num(element(get(c2_54983, NM(476), SITE(72403)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t108907 = get(c2_54983, NM(560), SITE(72404)); (num(t108907) - (num(element(get(c2_54983, NM(476), SITE(72405)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_54983, NM(476), SITE(72406)), 0.0)) - 0.4)), Value((num(element(get(c2_54983, NM(476), SITE(72407)), 1.0)) - 0.4))}; invoke(t108904, NM(120), SITE(72408), t108905, uint32_t(4)); }); });
(void)({ const Value t108908 = x_54972; invoke(t108908, NM(121), SITE(72409), nullptr, uint32_t(0)); });
(void)({ const Value t108909 = self; ({ const Value t108910[] = {p_54980, c2_54983, element(get(c2_54983, NM(1284), SITE(72410)), 0.0), ({ const Value t108911 = self; ({ const Value t108912[] = {c2_54983, get(c2_54983, NM(2792), SITE(72411))}; invoke(t108911, NM(2663), SITE(72412), t108912, uint32_t(2)); }); })}; invoke(t108909, NM(1632), SITE(72413), t108910, uint32_t(4)); }); });
(void)({ const Value t108913 = x_54972; invoke(t108913, NM(40), SITE(72414), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t108914 = self; ({ const Value t108915[] = {p_54980, c2_54983, element(get(c2_54983, NM(1284), SITE(72415)), 0.0), ({ const Value t108916 = self; ({ const Value t108917[] = {c2_54983, get(c2_54983, NM(2792), SITE(72416))}; invoke(t108916, NM(2663), SITE(72417), t108917, uint32_t(2)); }); })}; invoke(t108914, NM(1632), SITE(72418), t108915, uint32_t(4)); }); });
if (!equal(get(c2_54983, NM(350), SITE(72419)), Value(0.0))) {
{
double q2_54990 = ({ Value t108919 = get(c2_54983, NM(61), SITE(72420)); (num(t108919) * num(({ const Value t108918 = get(c2_54983, NM(350), SITE(72421)); truthy(t108918) ? t108918 : Value((truthy(get(c2_54983, NM(2190), SITE(72422))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t108920 = p_54980; ({ const Value t108921[] = {({ Value t108922 = get(c2_54983, NM(7), SITE(72423)); add(t108922, element(get(c2_54983, NM(442), SITE(72424)), 0.0)); }), ({ Value t108923 = get(c2_54983, NM(560), SITE(72425)); add(t108923, element(get(c2_54983, NM(442), SITE(72426)), 1.0)); }), Value(q2_54990), element(get(c2_54983, NM(1284), SITE(72427)), 1.0)}; invoke(t108920, NM(349), SITE(72428), t108921, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// step 8938
Value w7860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55145 = c[0]; Value dt_55146 = c[1]; 
if (truthy(({ Value t109451; t109451 = ({ const Value t109452 = q2_55145; if (t109452.none()) goto L109450; get(t109452, NM(2867), SITE(72950)); }); L109450: t109451; }))) {
(void)({ const Value t109453 = self; ({ const Value t109454[] = {get(q2_55145, NM(2867), SITE(72951))}; invoke(t109453, NM(1177), SITE(72952), t109454, uint32_t(1)); }); });
}
if (less(get(self, NM(12), SITE(72953)), Value(0.0), 1)) {
{
(void)({ const Value t109455 = self; const Value t109457 = get(t109455, NM(12), SITE(72954)); const double t109458 = (num(t109457) - num(dt_55146)); set(t109455, NM(12), Value(t109458), SITE(72955)); t109458; });
if (truthy(({ Value t109460; t109460 = ({ const Value t109461 = q2_55145; if (t109461.none()) goto L109459; get(t109461, NM(798), SITE(72956)); }); L109459: t109460; }))) {
(void)({ const double t109462 = 0.0; set(self, NM(12), Value(t109462), SITE(72957)); t109462; });
} else {
return made(SHAPE(1408), {Value(true), Value(0.0), get(self, NM(2867), SITE(72958)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t109464 = ({ const bool t109463 = !truthy(q2_55145); t109463 ? Value(t109463) : get(q2_55145, NM(220), SITE(72959)); }); truthy(t109464) ? t109464 : Value(!truthy(get(q2_55145, NM(798), SITE(72960)))); }))) {
{
if (truthy(({ const Value t109465 = get(self, NM(174), SITE(72961)); truthy(t109465) ? t109465 : get(self, NM(152), SITE(72962)); }))) {
(void)({ const Value t109466 = self; invoke(t109466, NM(442), SITE(72963), nullptr, uint32_t(0)); });
}
return made(SHAPE(1408), {Value(false), Value((truthy(({ Value t109468; t109468 = ({ const Value t109469 = q2_55145; if (t109469.none()) goto L109467; get(t109469, NM(220), SITE(72964)); }); L109467: t109468; })) ? 1.0 : 0.0)), TX(2), Value(false), Value(false)});
}
}
(void)({ const Value t109470 = self; const Value t109472 = get(t109470, NM(174), SITE(72965)); const Value t109473 = add(t109472, dt_55146); set(t109470, NM(174), t109473, SITE(72966)); t109473; });
Value l_55147 = get(q2_55145, NM(798), SITE(72967)); double k_55148 = ({ Value t109478 = ({ const Value t109474 = l_55147; ({ const Value t109475[] = {Value(function(w7861, "", 2, {}, 2)), Value(0.0)}; invoke(t109474, NM(132), SITE(72968), t109475, uint32_t(2)); }); }); (num(t109478) / num(({ const Value t109476 = l_55147; ({ const Value t109477[] = {Value(function(w7862, "", 2, {}, 2)), Value(0.0)}; invoke(t109476, NM(132), SITE(72969), t109477, uint32_t(2)); }); }))); });
if (less(Value(k_55148), add(get(self, NM(152), SITE(72970)), Value(0.0001)), 1)) {
{
(void)({ const double t109479 = Jmin(1.0, k_55148); set(self, NM(152), Value(t109479), SITE(72971)); t109479; });
(void)({ const double t109480 = 0.0; set(self, NM(780), Value(t109480), SITE(72972)); t109480; });
}
} else {
(void)({ const Value t109481 = self; const Value t109483 = get(t109481, NM(780), SITE(72973)); const Value t109484 = add(t109483, dt_55146); set(t109481, NM(780), t109484, SITE(72974)); t109484; });
}
Value i_55149 = ({ const Value t109485 = l_55147; ({ const Value t109486[] = {Value(function(w7863, "", 1, {}, 2))}; invoke(t109485, NM(711), SITE(72975), t109486, uint32_t(1)); }); });
if (less(i_55149, Value(0.0), 0)) {
(void)(i_55149 = Value((num(lengthOf(l_55147, SITE(72976))) - 1.0)));
}
(void)({ const double t109489 = ({ Value t109488 = get(self, NM(1639), SITE(72977)); Jmax(num(t109488), ({ Value t109487 = i_55149; Jmin(num(t109487), (num(lengthOf(l_55147, SITE(72978))) - 1.0)); })); }); set(self, NM(1639), Value(t109489), SITE(72979)); t109489; });
(void)({ const Value t109494 = ({ const Value t109493 = ({ Value t109491; t109491 = ({ const Value t109492 = element(l_55147, get(self, NM(1639), SITE(72980))); if (t109492.none()) goto L109490; element(t109492, 0.0); }); L109490: t109491; }); truthy(t109493) ? t109493 : TX(2); }); set(self, NM(39), t109494, SITE(72981)); t109494; });
if ((({ Value t109495 = get(self, NM(174), SITE(72982)); less(t109495, Value(G.LATE2_253), 1); }) && less(get(self, NM(152), SITE(72983)), Value(0.999), 0))) {
(void)({ const bool t109496 = true; set(self, NM(233), Value(t109496), SITE(72984)); t109496; });
}
return made(SHAPE(1409), {get(self, NM(233), SITE(72985)), get(self, NM(152), SITE(72986)), get(self, NM(39), SITE(72987)), Value(false), Value(true), Value(({ Value t109497 = get(self, NM(780), SITE(72988)); less(t109497, Value(G.GIVE_UP_254), 1); }))});
}
// draw 10510
Value w7972(const Call& c) { (void)c;     Value x_55847 = c[0]; Value w_55848 = c[1]; Value h4_55849 = c[2]; 
Value g_55850 = ({ const Value t110790 = x_55847; ({ const Value t110791[] = {Value(0.0), Value(0.0), Value(0.0), h4_55849}; invoke(t110790, NM(301), SITE(73908), t110791, uint32_t(4)); }); });
(void)({ const Value t110792 = listed({listed({TX(6877), Value(0.0)}), listed({TX(6878), Value(0.34)}), listed({TX(6879), Value(0.47)}), listed({TX(6880), Value(0.53)}), listed({TX(6881), Value(0.75)}), listed({TX(6882), Value(1.0)})}); ({ const Value t110793[] = {Value(function(w7973, "", 1, {g_55850}, 2))}; invoke(t110792, NM(21), SITE(73909), t110793, uint32_t(1)); }); });
(void)({ const Value t110794 = g_55850; set(x_55847, NM(27), t110794, SITE(73910)); t110794; });
(void)({ const Value t110795 = x_55847; ({ const Value t110796[] = {Value(0.0), Value(0.0), w_55848, h4_55849}; invoke(t110795, NM(46), SITE(73911), t110796, uint32_t(4)); }); });
return undefined;
}
// function 11207
Value w8064(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56187 = c.fn->held_()[0];  Value s2_56206 = c[0]; 
(void)({ const Value t111394[] = {K2_56187, Value((-134.0)), Value(34.0), Value((less(s2_56206, Value(0.0), 1) ? 58.0 : (-64.0))), Value((-64.0)), Value(90.0), Value((less(s2_56206, Value(0.0), 1) ? 64.0 : (-58.0))), G.GREEN_424}; call(G.box2_432, undefined, t111394, uint32_t(8)); });
(void)({ const Value t111395[] = {K2_56187, Value((-64.0)), Value(34.0), Value((less(s2_56206, Value(0.0), 1) ? 58.0 : (-64.0))), Value(72.0), Value(46.0), Value((less(s2_56206, Value(0.0), 1) ? 64.0 : (-58.0))), G.GREEN_424}; call(G.box2_432, undefined, t111395, uint32_t(8)); });
(void)({ const Value t111396[] = {K2_56187, Value((-16.0)), Value(46.0), Value((less(s2_56206, Value(0.0), 1) ? 58.0 : (-64.0))), Value((-8.0)), Value(154.0), Value((less(s2_56206, Value(0.0), 1) ? 62.0 : (-58.0))), G.DARK3_418}; call(G.box2_432, undefined, t111396, uint32_t(8)); });
(void)({ const Value t111397[] = {K2_56187, Value((-134.0)), Value(90.0), Value((less(s2_56206, Value(0.0), 1) ? 58.0 : (-64.4))), Value((-66.0)), Value(95.0), Value((less(s2_56206, Value(0.0), 1) ? 64.4 : (-58.0))), G.DARK3_418}; call(G.box2_432, undefined, t111397, uint32_t(8)); });
return undefined;
}
// cut3 11317
Value f8079(Value o_56242, Value q2_56237) { Globals& G = *now_; 
double l_56243 = ({ const double t111492 = ({ double t111491 = ({ Value t111489 = element(o_56242, 0.0); (num(t111489) - num(element(q2_56237, 0.0))); }); Jhypot(t111491, ({ Value t111490 = element(o_56242, 1.0); (num(t111490) - num(element(q2_56237, 1.0))); })); }); truthy(t111492) ? t111492 : 1.0; }); double k_56244 = (Jmin(num(({ const Value t111493 = element(q2_56237, 2.0); truthy(t111493) ? t111493 : Value(0.0); })), (l_56243 / 2.0)) / l_56243);
return glue({({ const Value t111494[] = {({ Value t111496 = element(q2_56237, 0.0); add(t111496, Value((({ Value t111495 = element(o_56242, 0.0); (num(t111495) - num(element(q2_56237, 0.0))); }) * k_56244))); })}; call(G.N2_442, undefined, t111494, uint32_t(1)); }), TX(1), ({ const Value t111497[] = {({ Value t111499 = element(q2_56237, 1.0); add(t111499, Value((({ Value t111498 = element(o_56242, 1.0); (num(t111498) - num(element(q2_56237, 1.0))); }) * k_56244))); })}; call(G.N2_442, undefined, t111497, uint32_t(1)); })});
}
// shell 11351
Value w8087(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56289 = c[0]; 
Value d_56290 = ({ const Value t111577 = G.shells_449; ({ const Value t111578[] = {s2_56289}; invoke(t111577, NM(75), SITE(74146), t111578, uint32_t(1)); }); });
if (!truthy(d_56290)) {
(void)({ const Value t111579 = G.shells_449; ({ const Value t111580[] = {s2_56289, (d_56290 = add(add(TX(89), ({ const Value t111589 = ({ const Value t111587 = ({ Arr* t111581 = array(2); spread(t111581, s2_56289); spread(t111581, ({ const Value t111585 = ({ const Value t111584 = ({ const Value t111582 = s2_56289; ({ const Value t111583[] = {Value(0.0), (truthy(element(element(s2_56289, (num(lengthOf(s2_56289, SITE(74147))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t111582, NM(74), SITE(74148), t111583, uint32_t(2)); }); }); invoke(t111584, NM(59), SITE(74149), nullptr, uint32_t(0)); }); ({ const Value t111586[] = {Value(function(w8088, "", 1, {}, 2))}; invoke(t111585, NM(16), SITE(74150), t111586, uint32_t(1)); }); })); Value{t111581}; }); ({ const Value t111588[] = {Value(function(w8089, "", 1, {}, 2))}; invoke(t111587, NM(16), SITE(74151), t111588, uint32_t(1)); }); }); ({ const Value t111590[] = {TX(69)}; invoke(t111589, NM(17), SITE(74152), t111590, uint32_t(1)); }); })), TX(91)))}; invoke(t111579, NM(76), SITE(74153), t111580, uint32_t(2)); }); });
}
return d_56290;
}
// lid 12974
Value w8204(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56584 = c[0]; 
for (Walk t113156(listed({Value(98.0), Value(128.0), Value(158.0)})); t113156.next();) { Value y_56585 = t113156.now();
{
(void)({ const Value t113157 = P15_56584; ({ const Value t113158[] = {({ const Value t113159[] = {Value((-122.0)), y_56585, Value(122.0), add(y_56585, Value(5.0))}; call(G.bx3_445, undefined, t113159, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113157, NM(116), SITE(74618), t113158, uint32_t(2)); }); });
}
}
return undefined;
}
// back 13340
Value w8235(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56640 = c[0]; 
(void)({ const Value t113611[] = {P15_56640, ({ const Value t113612[] = {G.KTRU_519}; call(G.shell_450, undefined, t113612, uint32_t(1)); }), Value(function(w8236, "", 0, {P15_56640}, 2))}; call(G.inside3_452, undefined, t113611, uint32_t(3)); });
(void)({ const Value t113613[] = {P15_56640, ({ const Value t113614[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan_447, undefined, t113614, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one_488, undefined, t113613, uint32_t(5)); });
(void)({ const Value t113615 = P15_56640; ({ const Value t113616[] = {TX(7066), Value(2.6), TX(119), Value(1.0)}; invoke(t113615, NM(117), SITE(74746), t113616, uint32_t(4)); }); });
for (Walk t113617(listed({Value(20.0), Value(40.0)})); t113617.next();) { Value x_56642 = t113617.now();
(void)({ const Value t113618 = P15_56640; ({ const Value t113619[] = {glue({TX(89), x_56642, TX(6965), x_56642, TX(7067)}), Value(1.8), TX(119), Value(1.0)}; invoke(t113618, NM(128), SITE(74747), t113619, uint32_t(4)); }); });
}
Value g_56641 = ({ const Value t113620[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx3_445, undefined, t113620, uint32_t(5)); });
(void)({ const Value t113621 = P15_56640; ({ const Value t113622[] = {g_56641}; invoke(t113621, NM(116), SITE(74748), t113622, uint32_t(1)); }); });
(void)({ const Value t113623 = P15_56640; ({ const Value t113624[] = {g_56641, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(0.5), G.SH_453, Value(0.06)}), listed({Value(0.92), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t113623, NM(127), SITE(74749), t113624, uint32_t(4)); }); });
(void)({ const Value t113625 = P15_56640; ({ const Value t113626[] = {g_56641, Value(0.7), TX(123), Value(0.8)}; invoke(t113625, NM(117), SITE(74750), t113626, uint32_t(4)); }); });
for (Walk t113627(listed({Value(70.0), Value(79.0), Value(88.0)})); t113627.next();) { Value y_56643 = t113627.now();
(void)({ const Value t113628 = P15_56640; ({ const Value t113629[] = {glue({TX(7040), y_56643, TX(7041), y_56643}), Value(0.7), TX(123), Value(0.5)}; invoke(t113628, NM(117), SITE(74751), t113629, uint32_t(4)); }); });
}
(void)({ const Value t113630 = P15_56640; ({ const Value t113631[] = {({ const Value t113632[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx3_445, undefined, t113632, uint32_t(5)); }), TX(119)}; invoke(t113630, NM(129), SITE(74752), t113631, uint32_t(2)); }); });
for (Walk t113633(listed({Value(30.0)})); t113633.next();) { Value x_56644 = t113633.now();
(void)({ const Value t113634 = P15_56640; ({ const Value t113635[] = {({ const Value t113636[] = {Value((num(x_56644) - 3.0)), Value(58.0), add(x_56644, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx3_445, undefined, t113636, uint32_t(5)); }), TX(119)}; invoke(t113634, NM(129), SITE(74753), t113635, uint32_t(2)); }); });
}
(void)({ const Value t113637 = P15_56640; ({ const Value t113638[] = {({ const Value t113639[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t113639, uint32_t(5)); }), TX(119)}; invoke(t113637, NM(116), SITE(74754), t113638, uint32_t(2)); }); });
(void)({ const Value t113640 = P15_56640; ({ const Value t113641[] = {({ const Value t113642[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t113642, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t113640, NM(127), SITE(74755), t113641, uint32_t(4)); }); });
(void)({ const Value t113643[] = {P15_56640, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(7068), Value(false), Value(1.0), TX(119)}; call(G.lam_7253, undefined, t113643, uint32_t(6)); });
(void)({ const Value t113644[] = {P15_56640, Value(47.0)}; call(G.keip_516, undefined, t113644, uint32_t(2)); });
(void)({ const Value t113645[] = {P15_56640, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe_460, undefined, t113645, uint32_t(4)); });
return undefined;
}
// nose 13360
Value w8237(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56645 = c[0]; 
(void)f115(P15_56645, listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}), undefined);
(void)({ Value t113650 = ({ const Value t113649[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_444, undefined, t113649, uint32_t(4)); }); f97(P15_56645, t113650, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t113651 = P15_56645; ({ const Value t113652[] = {TX(143), ({ const Value t113653[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx3_445, undefined, t113653, uint32_t(5)); })}; invoke(t113651, NM(133), SITE(74757), t113652, uint32_t(2)); }); });
(void)({ const Value t113654 = P15_56645; ({ const Value t113655[] = {({ const Value t113656[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx3_445, undefined, t113656, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113654, NM(117), SITE(74758), t113655, uint32_t(4)); }); });
(void)({ const Value t113657[] = {P15_56645, ({ const Value t113658[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx3_445, undefined, t113658, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole_470, undefined, t113657, uint32_t(4)); });
(void)({ const Value t113659[] = {P15_56645, Value(34.0), Value(53.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7256, undefined, t113659, uint32_t(6)); });
(void)({ const Value t113660[] = {P15_56645, Value(44.0)}; call(G.keip_516, undefined, t113660, uint32_t(2)); });
return undefined;
}
// back 14634
Value w8335(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56890 = c[0]; 
(void)({ const Value t114823 = P15_56890; ({ const Value t114824[] = {({ const Value t114825[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx3_445, undefined, t114825, uint32_t(4)); }), TX(70), Value(0.25)}; invoke(t114823, NM(116), SITE(75113), t114824, uint32_t(3)); }); });
Value b_56891 = ({ const Value t114826[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx3_445, undefined, t114826, uint32_t(5)); });
(void)({ const Value t114827 = P15_56890; ({ const Value t114828[] = {b_56891, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t114827, NM(116), SITE(75114), t114828, uint32_t(2)); }); });
(void)({ const Value t114829 = P15_56890; ({ const Value t114830[] = {b_56891, Value(0.6), TX(70), Value(0.7)}; invoke(t114829, NM(117), SITE(75115), t114830, uint32_t(4)); }); });
{ double i_56892 = 0.0;
for (; (i_56892 < 3.0); (i_56892 = (i_56892 + 1.0))) {
(void)({ const Value t114832 = P15_56890; ({ const Value t114833[] = {({ const Value t114834[] = {listed({Value((44.0 + (i_56892 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_56892 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_56892 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_56892 * 9.0))), Value(83.0)})}; call(G.pp_444, undefined, t114834, uint32_t(4)); }), TX(59), Value(0.85)}; invoke(t114832, NM(129), SITE(75116), t114833, uint32_t(3)); }); });
} }
(void)({ const Value t114835[] = {P15_56890, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(7136), Value(false), Value(1.4)}; call(G.lam_7253, undefined, t114835, uint32_t(5)); });
(void)({ const Value t114836 = P15_56890; ({ const Value t114837[] = {({ const Value t114838[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_444, undefined, t114838, uint32_t(3)); }), TX(59)}; invoke(t114836, NM(129), SITE(75117), t114837, uint32_t(2)); }); });
(void)({ const Value t114839[] = {P15_56890, Value(75.0)}; call(G.plate_7257, undefined, t114839, uint32_t(2)); });
(void)({ const Value t114840 = P15_56890; ({ const Value t114841[] = {({ const Value t114842[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx3_445, undefined, t114842, uint32_t(4)); }), TX(119)}; invoke(t114840, NM(129), SITE(75118), t114841, uint32_t(2)); }); });
return undefined;
}
// rear 15006
Value w8365(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56988 = c[0]; 
(void)({ const Value t115286 = P15_56988; ({ const Value t115287[] = {({ const Value t115288[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx3_445, undefined, t115288, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t115286, NM(116), SITE(75281), t115287, uint32_t(2)); }); });
if (truthy(get(get(P15_56988, NM(171), SITE(75282)), NM(172), SITE(75283)))) {
{
Value q2_56990 = ({ const Value t115289[] = {listed({Value((-15.0)), Value(78.0), Value(4.0)}), listed({Value(15.0), Value(78.0), Value(4.0)}), listed({Value(12.0), Value(100.0), Value(7.0)}), listed({Value((-12.0)), Value(100.0), Value(7.0)})}; call(G.pp_444, undefined, t115289, uint32_t(4)); });
(void)({ const Value t115290 = P15_56988; ({ const Value t115291[] = {q2_56990, TX(120)}; invoke(t115290, NM(116), SITE(75284), t115291, uint32_t(2)); }); });
(void)({ const Value t115292 = P15_56988; ({ const Value t115293[] = {q2_56990, Value(78.0), Value(100.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115292, NM(127), SITE(75285), t115293, uint32_t(4)); }); });
(void)({ const Value t115294 = P15_56988; ({ const Value t115295[] = {q2_56990, Value(0.5), TX(123), Value(0.7)}; invoke(t115294, NM(117), SITE(75286), t115295, uint32_t(4)); }); });
}
}
(void)({ const Value t115296[] = {P15_56988, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_557, undefined, t115296, uint32_t(4)); });
(void)({ const Value t115297[] = {P15_56988, Value(34.3), Value(117.0)}; call(G.mirrorglass_558, undefined, t115297, uint32_t(3)); });
(void)({ const Value t115298[] = {P15_56988, Value(32.0), Value(17.0)}; call(G.tyre_546, undefined, t115298, uint32_t(3)); });
(void)({ const Value t115299 = P15_56988; ({ const Value t115300[] = {TX(7165), Value(4.0), TX(119), Value(1.0)}; invoke(t115299, NM(128), SITE(75287), t115300, uint32_t(4)); }); });
(void)({ const Value t115301 = P15_56988; ({ const Value t115302[] = {({ const Value t115303[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov3_446, undefined, t115303, uint32_t(3)); }), TX(128)}; invoke(t115301, NM(129), SITE(75288), t115302, uint32_t(2)); }); });
(void)({ const Value t115304[] = {P15_56988, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_547}; call(G.arm_550, undefined, t115304, uint32_t(5)); });
(void)({ const Value t115305[] = {P15_56988, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_547}; call(G.leg_549, undefined, t115305, uint32_t(5)); });
(void)({ const Value t115306 = P15_56988; ({ const Value t115307[] = {({ const Value t115308[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov3_446, undefined, t115308, uint32_t(4)); }), TX(128)}; invoke(t115306, NM(116), SITE(75289), t115307, uint32_t(2)); }); });
(void)({ const Value t115309 = P15_56988; ({ const Value t115310[] = {({ const Value t115311[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov3_446, undefined, t115311, uint32_t(4)); }), TX(70)}; invoke(t115309, NM(116), SITE(75290), t115310, uint32_t(2)); }); });
(void)({ const Value t115312[] = {P15_56988, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_547}; call(G.trunk_551, undefined, t115312, uint32_t(6)); });
if (!truthy(get(get(P15_56988, NM(171), SITE(75291)), NM(172), SITE(75292)))) {
(void)({ const Value t115313 = P15_56988; ({ const Value t115314[] = {TX(7166), Value(0.6), TX(70), Value(0.7)}; invoke(t115313, NM(117), SITE(75293), t115314, uint32_t(4)); }); });
}
if (!truthy(get(get(P15_56988, NM(171), SITE(75294)), NM(172), SITE(75295)))) {
(void)({ const Value t115315 = P15_56988; ({ const Value t115316[] = {({ const Value t115317[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx3_445, undefined, t115317, uint32_t(5)); }), TX(165), Value(0.4)}; invoke(t115315, NM(116), SITE(75296), t115316, uint32_t(3)); }); });
}
Value t_56989 = ({ const Value t115318[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_444, undefined, t115318, uint32_t(4)); });
(void)({ const Value t115319 = P15_56988; ({ const Value t115320[] = {t_56989, TX(120)}; invoke(t115319, NM(116), SITE(75297), t115320, uint32_t(2)); }); });
(void)({ const Value t115321 = P15_56988; ({ const Value t115322[] = {t_56989, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t115321, NM(127), SITE(75298), t115322, uint32_t(4)); }); });
(void)({ const Value t115323 = P15_56988; ({ const Value t115324[] = {t_56989, Value(0.5), TX(123), Value(0.7)}; invoke(t115323, NM(117), SITE(75299), t115324, uint32_t(4)); }); });
(void)({ const Value t115325 = P15_56988; ({ const Value t115326[] = {TX(60), ({ const Value t115327[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx3_445, undefined, t115327, uint32_t(5)); })}; invoke(t115325, NM(133), SITE(75300), t115326, uint32_t(2)); }); });
(void)({ const Value t115328 = P15_56988; ({ const Value t115329[] = {TX(143), ({ const Value t115330[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov3_446, undefined, t115330, uint32_t(4)); })}; invoke(t115328, NM(133), SITE(75301), t115329, uint32_t(2)); }); });
(void)({ const Value t115331 = P15_56988; ({ const Value t115332[] = {TX(7167), Value(1.4), TX(119), Value(1.0)}; invoke(t115331, NM(128), SITE(75302), t115332, uint32_t(4)); }); });
(void)({ const Value t115333 = P15_56988; ({ const Value t115334[] = {({ const Value t115335[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_444, undefined, t115335, uint32_t(4)); }), TX(119)}; invoke(t115333, NM(116), SITE(75303), t115334, uint32_t(2)); }); });
(void)({ const Value t115336 = P15_56988; ({ const Value t115337[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t115336, NM(136), SITE(75304), t115337, uint32_t(4)); }); });
(void)({ const Value t115338[] = {P15_56988, Value(150.0), TX(120), Value(0.0), TX(165)}; call(G.lid_552, undefined, t115338, uint32_t(5)); });
return undefined;
}
// moonrig 15685
Value w8402(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57087 = c[0]; 
return f109(({ Obj* t116119 = object(5); t116119->put(NM(152), Value(0.35)); t116119->put(NM(142), G.BOX_467); t116119->put(NM(271), TX(13)); copyInto(t116119, q2_57087); t116119->put(NM(147), ({ Obj* t116120 = object(2); t116120->put(NM(233), listed({TX(7212), TX(7213)})); copyInto(t116120, ({ const Value t116121 = get(q2_57087, NM(147), SITE(75599)); truthy(t116121) ? t116121 : Value(object()); })); Value{t116120}; })); Value{t116119}; }));
}
// front 16518
Value w8476(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57288 = c[0]; 
Value B14_57289 = ({ const Value t117240[] = {G.S22_584, TX(7381)}; call(G.hull_578, undefined, t117240, uint32_t(2)); });
(void)({ const Value t117241 = P15_57288; ({ const Value t117242[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t117241, NM(150), SITE(75954), t117242, uint32_t(3)); }); });
(void)({ const Value t117243 = P15_57288; ({ const Value t117244[] = {({ const Value t117245[] = {TX(7382)}; call(G.m_577, undefined, t117245, uint32_t(1)); }), TX(70)}; invoke(t117243, NM(116), SITE(75955), t117244, uint32_t(2)); }); });
(void)({ const Value t117246 = P15_57288; ({ const Value t117247[] = {B14_57289}; invoke(t117246, NM(116), SITE(75956), t117247, uint32_t(1)); }); });
(void)({ const Value t117248[] = {P15_57288, B14_57289, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round3_581, undefined, t117248, uint32_t(6)); });
(void)({ const Value t117249 = P15_57288; ({ const Value t117250[] = {({ const Value t117251[] = {TX(7383)}; call(G.m_577, undefined, t117251, uint32_t(1)); }), TX(70)}; invoke(t117249, NM(116), SITE(75957), t117250, uint32_t(2)); }); });
(void)({ const Value t117252 = P15_57288; ({ const Value t117253[] = {({ const Value t117254[] = {TX(7384)}; call(G.m_577, undefined, t117254, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t117252, NM(127), SITE(75958), t117253, uint32_t(4)); }); });
(void)({ const Value t117255 = P15_57288; ({ const Value t117256[] = {({ const Value t117257[] = {TX(7385)}; call(G.s_576, undefined, t117257, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117255, NM(128), SITE(75959), t117256, uint32_t(4)); }); });
Value K2_57290 = ({ const Value t117258[] = {TX(7386)}; call(G.m_577, undefined, t117258, uint32_t(1)); });
(void)({ const Value t117259 = P15_57288; ({ const Value t117260[] = {K2_57290, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.22)}), listed({Value(0.35), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t117259, NM(127), SITE(75960), t117260, uint32_t(4)); }); });
(void)({ const Value t117261 = P15_57288; ({ const Value t117262[] = {({ const Value t117263[] = {TX(7387)}; call(G.s_576, undefined, t117263, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t117261, NM(135), SITE(75961), t117262, uint32_t(4)); }); });
(void)({ const Value t117264 = P15_57288; ({ const Value t117265[] = {({ const Value t117266[] = {TX(7388)}; call(G.s_576, undefined, t117266, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t117264, NM(128), SITE(75962), t117265, uint32_t(4)); }); });
(void)({ const Value t117267 = P15_57288; ({ const Value t117268[] = {({ const Value t117269[] = {TX(7389)}; call(G.s_576, undefined, t117269, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t117267, NM(135), SITE(75963), t117268, uint32_t(4)); }); });
(void)({ const Value t117270 = P15_57288; ({ const Value t117271[] = {({ const Value t117272[] = {TX(7390)}; call(G.s_576, undefined, t117272, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t117270, NM(117), SITE(75964), t117271, uint32_t(4)); }); });
(void)({ const Value t117273 = P15_57288; ({ const Value t117274[] = {({ const Value t117275[] = {TX(7391)}; call(G.s_576, undefined, t117275, uint32_t(1)); }), TX(70)}; invoke(t117273, NM(129), SITE(75965), t117274, uint32_t(2)); }); });
(void)({ const Value t117276 = P15_57288; ({ const Value t117277[] = {({ const Value t117278[] = {TX(7392)}; call(G.s_576, undefined, t117278, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t117276, NM(129), SITE(75966), t117277, uint32_t(3)); }); });
Value L5_57291 = ({ const Value t117279[] = {TX(7393)}; call(G.s_576, undefined, t117279, uint32_t(1)); });
(void)({ const Value t117280 = P15_57288; ({ const Value t117281[] = {L5_57291, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t117280, NM(129), SITE(75967), t117281, uint32_t(2)); }); });
(void)({ const Value t117282 = P15_57288; ({ const Value t117283[] = {L5_57291, Value(0.4), TX(123), Value(0.9)}; invoke(t117282, NM(128), SITE(75968), t117283, uint32_t(4)); }); });
(void)({ const Value t117284 = P15_57288; ({ const Value t117285[] = {L5_57291, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t117284, NM(135), SITE(75969), t117285, uint32_t(4)); }); });
(void)({ const Value t117286 = P15_57288; ({ const Value t117287[] = {TX(117), ({ const Value t117288[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring_579, undefined, t117288, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t117286, NM(133), SITE(75970), t117287, uint32_t(3)); }); });
(void)({ const Value t117289 = P15_57288; ({ const Value t117290[] = {({ const Value t117291[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring_579, undefined, t117291, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t117289, NM(128), SITE(75971), t117290, uint32_t(4)); }); });
(void)({ const Value t117292 = P15_57288; ({ const Value t117293[] = {TX(7019), ({ const Value t117294[] = {TX(7394)}; call(G.s_576, undefined, t117294, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t117292, NM(133), SITE(75972), t117293, uint32_t(3)); }); });
{ double y_57293 = 67.6;
for (; (y_57293 < 76.4); (void)(y_57293 = (y_57293 + 1.45))) {
(void)({ const Value t117296 = P15_57288; ({ const Value t117297[] = {glue({TX(7395), Value(y_57293), TX(7396), Value(y_57293)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t117296, NM(128), SITE(75973), t117297, uint32_t(4)); }); });
} }
(void)({ const Value t117298 = P15_57288; ({ const Value t117299[] = {TX(143), ({ const Value t117300[] = {TX(7397)}; call(G.s_576, undefined, t117300, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t117298, NM(133), SITE(75974), t117299, uint32_t(3)); }); });
(void)({ const Value t117301[] = {P15_57288, B14_57289, Value(44.0), Value(54.0), TX(113), Value(0.2)}; call(G.band2_582, undefined, t117301, uint32_t(6)); });
(void)({ const Value t117302[] = {P15_57288, B14_57289, Value(18.0), Value(30.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t117302, uint32_t(6)); });
(void)({ const Value t117303 = P15_57288; ({ const Value t117304[] = {({ const Value t117305[] = {TX(7398)}; call(G.s_576, undefined, t117305, uint32_t(1)); }), Value(0.35), TX(123), Value(0.32)}; invoke(t117303, NM(117), SITE(75975), t117304, uint32_t(4)); }); });
Value M7_57292 = ({ const Value t117306[] = {TX(7399)}; call(G.m_577, undefined, t117306, uint32_t(1)); });
(void)({ const Value t117307 = P15_57288; ({ const Value t117308[] = {M7_57292, TX(70)}; invoke(t117307, NM(116), SITE(75976), t117308, uint32_t(2)); }); });
(void)({ const Value t117309 = P15_57288; ({ const Value t117310[] = {M7_57292, Value(0.5), TX(123), Value(0.8)}; invoke(t117309, NM(117), SITE(75977), t117310, uint32_t(4)); }); });
(void)({ const Value t117311 = P15_57288; ({ const Value t117312[] = {({ const Value t117313[] = {TX(7400)}; call(G.s_576, undefined, t117313, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t117311, NM(135), SITE(75978), t117312, uint32_t(4)); }); });
{ double x_57294 = 32.0;
for (; (x_57294 < 70.0); (void)(x_57294 = (x_57294 + 2.4))) {
(void)({ const Value t117315 = P15_57288; ({ const Value t117316[] = {glue({TX(89), Value(x_57294), TX(7401), Value(x_57294), TX(7402)}), Value(0.25), TX(70), Value(0.7)}; invoke(t117315, NM(128), SITE(75979), t117316, uint32_t(4)); }); });
} }
(void)({ const Value t117317 = P15_57288; ({ const Value t117318[] = {({ const Value t117319[] = {TX(7403)}; call(G.m_577, undefined, t117319, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t117317, NM(116), SITE(75980), t117318, uint32_t(2)); }); });
(void)({ const Value t117320 = P15_57288; ({ const Value t117321[] = {({ const Value t117322[] = {TX(7404)}; call(G.s_576, undefined, t117322, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t117320, NM(128), SITE(75981), t117321, uint32_t(4)); }); });
(void)({ const Value t117323 = P15_57288; ({ const Value t117324[] = {({ const Value t117325[] = {TX(7405)}; call(G.s_576, undefined, t117325, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t117323, NM(128), SITE(75982), t117324, uint32_t(4)); }); });
(void)({ const Value t117326 = P15_57288; ({ const Value t117327[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t117326, NM(136), SITE(75983), t117327, uint32_t(4)); }); });
(void)({ const Value t117328 = P15_57288; ({ const Value t117329[] = {({ const Value t117330[] = {TX(7406)}; call(G.s_576, undefined, t117330, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117328, NM(128), SITE(75984), t117329, uint32_t(4)); }); });
return undefined;
}
// at2 19711
Value w8563(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57877 = c[0]; Value b_57878 = c[1]; Value t_57879 = c[2]; 
return ({ const Value t121329[] = {a2_57877, ({ const Value t121330[] = {b_57878, a2_57877}; call(G.sub_627, undefined, t121330, uint32_t(2)); }), t_57879}; call(G.add_626, undefined, t121329, uint32_t(3)); });
}
// seatOf 19990
Value w8591(const Call& c) { (void)c;     Value S44_57951 = c[0]; 
return made(SHAPE(1448), {listed({element(S44_57951, 0.0), element(S44_57951, 1.0)}), Value((-num(element(S44_57951, 2.0)))), Value(((-num(element(S44_57951, 2.0))) * 0.25)), (truthy(element(S44_57951, 3.0)) ? listed({Value((num(element(S44_57951, 3.0)) - 1.0)), add(element(S44_57951, 4.0), Value(9.0)), Value(16.0)}) : listed({add(element(S44_57951, 0.0), Value(42.0)), add(element(S44_57951, 1.0), Value(30.0)), Value(12.0)})), Value(0.35), Value(2.5)});
}
// shape3 20028
Value w8614(const Call& c) { Globals& G = *now_; (void)c;     Value key7_58004 = c[0]; Value l_58005 = c[1]; Value t121589 = c[2]; if (t121589.undef()) t121589 = Value(0.0); Value eye5_58006 = t121589; 
Value q2_58007 = ({ const Value t121590 = G.made2_663; ({ const Value t121591[] = {key7_58004}; invoke(t121590, NM(75), SITE(77588), t121591, uint32_t(1)); }); });
if (!truthy(q2_58007)) {
{

(void)({ const Value t121592 = G.made2_663; ({ const Value t121593[] = {key7_58004, (q2_58007 = made(SHAPE(1450), {f8615(1.3, l_58005), f8615(0.0, l_58005), eye5_58006}))}; invoke(t121592, NM(76), SITE(77589), t121593, uint32_t(2)); }); });
}
}
return q2_58007;
}
// function 23801
Value w8646(const Call& c) { (void)c;   const Value U2_58104 = c.fn->held_()[0];  Value v_58134 = c[0]; 
return Value(({ double t121847 = ({ Value t121845 = element(v_58134, 0.0); (num(t121845) * num(element(U2_58104, 0.0))); }); (t121847 + ({ Value t121846 = element(v_58134, 1.0); (num(t121846) * num(element(U2_58104, 1.0))); })); }));
}
// front 26950
Value w8780(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58617 = c[0]; 
Value b_58618 = ({ const Value t125401[] = {G.E15_775}; call(G.half_737, undefined, t125401, uint32_t(1)); });
(void)({ const Value t125402 = P15_58617; ({ const Value t125403[] = {b_58618}; invoke(t125402, NM(116), SITE(78949), t125403, uint32_t(1)); }); });
(void)({ const Value t125404 = P15_58617; ({ const Value t125405[] = {b_58618, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.6), TX(1971), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t125404, NM(127), SITE(78950), t125405, uint32_t(4)); }); });
(void)({ const Value t125406 = P15_58617; ({ const Value t125407[] = {b_58618, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.08), TX(1971), Value(0.1)}), listed({Value(0.92), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t125406, NM(131), SITE(78951), t125407, uint32_t(4)); }); });
(void)({ const Value t125408 = P15_58617; ({ const Value t125409[] = {b_58618, Value(0.9), TX(123), Value(0.75)}; invoke(t125408, NM(117), SITE(78952), t125409, uint32_t(4)); }); });
(void)({ const Value t125410 = P15_58617; ({ const Value t125411[] = {({ const Value t125412[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box4_742, undefined, t125412, uint32_t(4)); }), TX(116)}; invoke(t125410, NM(129), SITE(78953), t125411, uint32_t(2)); }); });
(void)({ const Value t125413[] = {P15_58617, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME2_755, undefined, t125413, uint32_t(5)); });
(void)({ const Value t125414 = P15_58617; ({ const Value t125415[] = {({ const Value t125416[] = {TX(8782)}; call(G.shut_739, undefined, t125416, uint32_t(1)); }), TX(116)}; invoke(t125414, NM(129), SITE(78954), t125415, uint32_t(2)); }); });
(void)({ const Value t125417[] = {P15_58617, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME2_755, undefined, t125417, uint32_t(5)); });
(void)({ const Value t125418 = P15_58617; ({ const Value t125419[] = {TX(8783), Value(0.7), TX(70), Value(0.6)}; invoke(t125418, NM(128), SITE(78955), t125419, uint32_t(4)); }); });
{ double y_58627 = 111.0;
for (; (y_58627 < 270.0); (void)(y_58627 = (y_58627 + 25.6))) {
(void)({ const Value t125421 = P15_58617; ({ const Value t125422[] = {glue({TX(8784), ({ const Value t125423[] = {Value(y_58627)}; call(G.R_733, undefined, t125423, uint32_t(1)); }), TX(8785)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t125421, NM(128), SITE(78956), t125422, uint32_t(4)); }); });
} }
(void)({ const Value t125424 = P15_58617; ({ const Value t125425[] = {({ const Value t125426[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box4_742, undefined, t125426, uint32_t(5)); }), TX(128)}; invoke(t125424, NM(129), SITE(78957), t125425, uint32_t(2)); }); });
(void)({ const Value t125427 = P15_58617; ({ const Value t125428[] = {({ const Value t125429[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box4_742, undefined, t125429, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t125427, NM(135), SITE(78958), t125428, uint32_t(4)); }); });
(void)({ const Value t125430 = P15_58617; ({ const Value t125431[] = {({ const Value t125432[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box4_742, undefined, t125432, uint32_t(4)); }), TX(70)}; invoke(t125430, NM(116), SITE(78959), t125431, uint32_t(2)); }); });
(void)({ const Value t125433 = P15_58617; ({ const Value t125434[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t125433, NM(150), SITE(78960), t125434, uint32_t(3)); }); });
Value c2_58619 = ({ const Value t125435[] = {TX(8786)}; call(G.half_737, undefined, t125435, uint32_t(1)); });
(void)({ const Value t125436 = P15_58617; ({ const Value t125437[] = {c2_58619}; invoke(t125436, NM(116), SITE(78961), t125437, uint32_t(1)); }); });
(void)({ const Value t125438 = P15_58617; ({ const Value t125439[] = {c2_58619, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.5), TX(1971), Value(0.2)}), listed({Value(0.9), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125438, NM(127), SITE(78962), t125439, uint32_t(4)); }); });
(void)({ const Value t125440 = P15_58617; ({ const Value t125441[] = {c2_58619, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.08), TX(1971), Value(0.1)}), listed({Value(0.92), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t125440, NM(131), SITE(78963), t125441, uint32_t(4)); }); });
(void)({ const Value t125442 = P15_58617; ({ const Value t125443[] = {c2_58619, Value(0.8), TX(123), Value(0.75)}; invoke(t125442, NM(117), SITE(78964), t125443, uint32_t(4)); }); });
(void)({ const Value t125444 = P15_58617; ({ const Value t125445[] = {({ const Value t125446[] = {TX(8787)}; call(G.shut_739, undefined, t125446, uint32_t(1)); }), TX(70)}; invoke(t125444, NM(129), SITE(78965), t125445, uint32_t(2)); }); });
(void)({ const Value t125447 = P15_58617; ({ const Value t125448[] = {({ const Value t125449[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box4_742, undefined, t125449, uint32_t(4)); }), TX(70)}; invoke(t125447, NM(116), SITE(78966), t125448, uint32_t(2)); }); });
(void)({ const Value t125450 = P15_58617; ({ const Value t125451[] = {TX(8788), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t125450, NM(117), SITE(78967), t125451, uint32_t(4)); }); });
(void)({ const Value t125452 = P15_58617; ({ const Value t125453[] = {({ const Value t125454[] = {TX(8789)}; call(G.shut_739, undefined, t125454, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(273)}), listed({Value(1.0), G.PANE2_745})})}; invoke(t125452, NM(135), SITE(78968), t125453, uint32_t(4)); }); });
for (Walk t125455(listed({Value((-60.0)), Value(14.0)})); t125455.next();) { Value x_58628 = t125455.now();
(void)({ const Value t125456 = P15_58617; ({ const Value t125457[] = {glue({TX(89), x_58628, TX(8790), add(x_58628, Value(34.0)), TX(8791)}), Value(1.1), TX(70), Value(0.9)}; invoke(t125456, NM(117), SITE(78969), t125457, uint32_t(4)); }); });
}
Value v_58620 = ({ const Value t125458[] = {TX(8792)}; call(G.half_737, undefined, t125458, uint32_t(1)); });
(void)({ const Value t125459 = P15_58617; ({ const Value t125460[] = {v_58620, TX(116)}; invoke(t125459, NM(116), SITE(78970), t125460, uint32_t(2)); }); });
(void)({ const Value t125461 = P15_58617; ({ const Value t125462[] = {v_58620, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125461, NM(127), SITE(78971), t125462, uint32_t(4)); }); });
(void)({ const Value t125463 = P15_58617; ({ const Value t125464[] = {v_58620, Value(0.6), TX(70), Value(0.6)}; invoke(t125463, NM(117), SITE(78972), t125464, uint32_t(4)); }); });
for (Walk t125465(listed({Value(0.0), Value(30.0), Value(60.0)})); t125465.next();) { Value x_58629 = t125465.now();
{
Value q2_58630 = ({ const Value t125466[] = {x_58629, Value((276.4 - (num(x_58629) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov4_741, undefined, t125466, uint32_t(4)); });
(void)({ const Value t125467 = P15_58617; const Value t125468 = element(t125467, (truthy(x_58629) ? TX(74) : TX(250))); ({ const Value t125469[] = {q2_58630, (truthy(({ const Value t125470[] = {P15_58617}; call(G.LIT2_752, undefined, t125470, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(149))}; call(t125468, t125467, t125469, uint32_t(2)); }); });
(void)({ const Value t125471 = P15_58617; const Value t125472 = element(t125471, (truthy(x_58629) ? TX(7380) : TX(2562))); ({ const Value t125473[] = {q2_58630, Value(0.5), TX(70), Value(0.6)}; call(t125472, t125471, t125473, uint32_t(4)); }); });
}
}
(void)({ const Value t125474 = P15_58617; ({ const Value t125475[] = {({ const Value t125476[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125476, uint32_t(3)); }), TX(116)}; invoke(t125474, NM(129), SITE(78973), t125475, uint32_t(2)); }); });
(void)({ const Value t125477 = P15_58617; ({ const Value t125478[] = {({ const Value t125479[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125479, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125477, NM(135), SITE(78974), t125478, uint32_t(4)); }); });
(void)({ const Value t125480 = P15_58617; ({ const Value t125481[] = {({ const Value t125482[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov4_741, undefined, t125482, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t125480, NM(129), SITE(78975), t125481, uint32_t(2)); }); });
(void)({ const Value t125483 = P15_58617; ({ const Value t125484[] = {({ const Value t125485[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov4_741, undefined, t125485, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t125483, NM(128), SITE(78976), t125484, uint32_t(4)); }); });
(void)({ const Value t125486 = P15_58617; ({ const Value t125487[] = {TX(8793), Value(1.8), TX(116), Value(1.0)}; invoke(t125486, NM(128), SITE(78977), t125487, uint32_t(4)); }); });
(void)({ const Value t125488 = P15_58617; ({ const Value t125489[] = {TX(8794), Value(1.8), TX(116), Value(1.0)}; invoke(t125488, NM(128), SITE(78978), t125489, uint32_t(4)); }); });
(void)({ const Value t125490 = P15_58617; ({ const Value t125491[] = {({ const Value t125492[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125492, uint32_t(5)); }), TX(116)}; invoke(t125490, NM(129), SITE(78979), t125491, uint32_t(2)); }); });
(void)({ const Value t125493[] = {P15_58617, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME2_755, undefined, t125493, uint32_t(5)); });
(void)({ const Value t125494 = P15_58617; ({ const Value t125495[] = {({ const Value t125496[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125496, uint32_t(5)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t125494, NM(128), SITE(78980), t125495, uint32_t(4)); }); });
(void)({ const Value t125497 = P15_58617; ({ const Value t125498[] = {({ const Value t125499[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box4_742, undefined, t125499, uint32_t(5)); }), TX(116)}; invoke(t125497, NM(129), SITE(78981), t125498, uint32_t(2)); }); });
(void)({ const Value t125500[] = {P15_58617, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME2_755, undefined, t125500, uint32_t(5)); });
(void)({ const Value t125501 = P15_58617; ({ const Value t125502[] = {({ const Value t125503[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box4_742, undefined, t125503, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t125501, NM(129), SITE(78982), t125502, uint32_t(2)); }); });
{ double y_58631 = 176.0;
for (; (y_58631 < 190.0); (void)(y_58631 = (y_58631 + 2.6))) {
(void)({ const Value t125505 = P15_58617; ({ const Value t125506[] = {glue({TX(8795), ({ const Value t125507[] = {Value(y_58631)}; call(G.R_733, undefined, t125507, uint32_t(1)); }), TX(8796)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t125505, NM(128), SITE(78983), t125506, uint32_t(4)); }); });
} }
(void)({ const Value t125508 = P15_58617; ({ const Value t125509[] = {({ const Value t125510[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box4_742, undefined, t125510, uint32_t(5)); }), TX(128)}; invoke(t125508, NM(129), SITE(78984), t125509, uint32_t(2)); }); });
(void)({ const Value t125511 = P15_58617; ({ const Value t125512[] = {({ const Value t125513[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box4_742, undefined, t125513, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125511, NM(135), SITE(78985), t125512, uint32_t(4)); }); });
for (Walk t125514(listed({Value(118.0), Value(141.0), Value(174.0)})); t125514.next();) { Value y_58632 = t125514.now();
(void)({ const Value t125515 = P15_58617; ({ const Value t125516[] = {glue({TX(8797), y_58632, TX(8798)}), Value(0.8), TX(70), Value(0.5)}; invoke(t125515, NM(128), SITE(78986), t125516, uint32_t(4)); }); });
}
Value h4_58621 = ({ const Value t125517[] = {TX(8799)}; call(G.half_737, undefined, t125517, uint32_t(1)); });
(void)({ const Value t125518 = P15_58617; ({ const Value t125519[] = {h4_58621}; invoke(t125518, NM(116), SITE(78987), t125519, uint32_t(1)); }); });
(void)({ const Value t125520 = P15_58617; ({ const Value t125521[] = {h4_58621, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.8), TX(1971), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125520, NM(127), SITE(78988), t125521, uint32_t(4)); }); });
(void)({ const Value t125522 = P15_58617; ({ const Value t125523[] = {h4_58621, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.06), TX(113), Value(0.3)}), listed({Value(0.12), TX(1971), Value(0.1)}), listed({Value(0.88), TX(1971), Value(0.1)}), listed({Value(0.94), TX(113), Value(0.3)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t125522, NM(131), SITE(78989), t125523, uint32_t(4)); }); });
(void)({ const Value t125524 = P15_58617; ({ const Value t125525[] = {h4_58621, Value(0.7), TX(123), Value(0.75)}; invoke(t125524, NM(117), SITE(78990), t125525, uint32_t(4)); }); });
Value w_58622 = ({ const Value t125526[] = {TX(8800)}; call(G.shut_739, undefined, t125526, uint32_t(1)); });
(void)({ const Value t125527 = P15_58617; ({ const Value t125528[] = {w_58622}; invoke(t125527, NM(129), SITE(78991), t125528, uint32_t(1)); }); });
(void)({ const Value t125529 = P15_58617; ({ const Value t125530[] = {w_58622, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.5), TX(1971), Value(0.2)}), listed({Value(0.85), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125529, NM(135), SITE(78992), t125530, uint32_t(4)); }); });
(void)({ const Value t125531 = P15_58617; ({ const Value t125532[] = {w_58622, Value(0.7), TX(123), Value(0.75)}; invoke(t125531, NM(128), SITE(78993), t125532, uint32_t(4)); }); });
Value g_58623 = ({ const Value t125533[] = {TX(8801)}; call(G.half_737, undefined, t125533, uint32_t(1)); });
(void)({ const Value t125534 = P15_58617; ({ const Value t125535[] = {g_58623, TX(116)}; invoke(t125534, NM(116), SITE(78994), t125535, uint32_t(2)); }); });
(void)({ const Value t125536 = P15_58617; ({ const Value t125537[] = {g_58623, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(92)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(116)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(92)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t125536, NM(131), SITE(78995), t125537, uint32_t(4)); }); });
(void)({ const Value t125538 = P15_58617; ({ const Value t125539[] = {g_58623, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.88), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125538, NM(127), SITE(78996), t125539, uint32_t(4)); }); });
(void)({ const Value t125540 = P15_58617; ({ const Value t125541[] = {g_58623, Value(0.7), TX(70), Value(0.6)}; invoke(t125540, NM(117), SITE(78997), t125541, uint32_t(4)); }); });
Value n3_58624 = ({ const Value t125542[] = {TX(8802)}; call(G.half_737, undefined, t125542, uint32_t(1)); });
(void)({ const Value t125543 = P15_58617; ({ const Value t125544[] = {n3_58624, TX(70)}; invoke(t125543, NM(116), SITE(78998), t125544, uint32_t(2)); }); });
(void)({ const Value t125545 = P15_58617; ({ const Value t125546[] = {n3_58624, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t125545, NM(127), SITE(78999), t125546, uint32_t(4)); }); });
{ double y_58633 = 88.0;
for (; (y_58633 < 186.0); (void)(y_58633 = (y_58633 + 1.9))) {
(void)({ const Value t125548 = P15_58617; ({ const Value t125549[] = {glue({TX(8803), ({ const Value t125550[] = {Value(y_58633)}; call(G.R_733, undefined, t125550, uint32_t(1)); }), TX(8804)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t125548, NM(117), SITE(79000), t125549, uint32_t(4)); }); });
} }
{ double x_58634 = 1.9;
for (; (x_58634 < 49.0); (void)(x_58634 = (x_58634 + 1.9))) {
(void)({ const Value t125552 = P15_58617; ({ const Value t125553[] = {glue({TX(89), ({ const Value t125554[] = {Value(x_58634)}; call(G.R_733, undefined, t125554, uint32_t(1)); }), TX(8805), Value(((x_58634 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t125552, NM(128), SITE(79001), t125553, uint32_t(4)); }); });
} }
for (Walk t125555(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t125555.next();) { Value x_58635 = t125555.now();
{
(void)({ const Value t125556 = P15_58617; ({ const Value t125557[] = {glue({TX(89), x_58635, TX(8806)}), Value(2.4), TX(70), Value(0.6)}; invoke(t125556, NM(128), SITE(79002), t125557, uint32_t(4)); }); });
(void)({ const Value t125558 = P15_58617; ({ const Value t125559[] = {glue({TX(89), x_58635, TX(8806)}), Value(1.9), TX(128), Value(1.0)}; invoke(t125558, NM(128), SITE(79003), t125559, uint32_t(4)); }); });
(void)({ const Value t125560 = P15_58617; ({ const Value t125561[] = {glue({TX(89), Value((num(x_58635) - 0.3)), TX(8806)}), Value(0.6), TX(92), Value(0.5)}; invoke(t125560, NM(128), SITE(79004), t125561, uint32_t(4)); }); });
}
}
(void)({ const Value t125562 = P15_58617; ({ const Value t125563[] = {n3_58624, Value(0.5), TX(70), Value(0.8)}; invoke(t125562, NM(117), SITE(79005), t125563, uint32_t(4)); }); });
(void)({ const Value t125564 = P15_58617; ({ const Value t125565[] = {({ const Value t125566[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov4_741, undefined, t125566, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t125564, NM(116), SITE(79006), t125565, uint32_t(2)); }); });
(void)({ const Value t125567 = P15_58617; ({ const Value t125568[] = {({ const Value t125569[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov4_741, undefined, t125569, uint32_t(4)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125567, NM(117), SITE(79007), t125568, uint32_t(4)); }); });
Value o_58625 = ({ const Value t125570[] = {TX(8807)}; call(G.shut_739, undefined, t125570, uint32_t(1)); });
(void)({ const Value t125571 = P15_58617; ({ const Value t125572[] = {o_58625, TX(116)}; invoke(t125571, NM(129), SITE(79008), t125572, uint32_t(2)); }); });
(void)({ const Value t125573 = P15_58617; ({ const Value t125574[] = {o_58625, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125573, NM(135), SITE(79009), t125574, uint32_t(4)); }); });
(void)({ const Value t125575 = P15_58617; ({ const Value t125576[] = {o_58625, Value(0.6), TX(70), Value(0.6)}; invoke(t125575, NM(128), SITE(79010), t125576, uint32_t(4)); }); });
(void)({ const Value t125577 = P15_58617; ({ const Value t125578[] = {({ const Value t125579[] = {TX(8808)}; call(G.shut_739, undefined, t125579, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t125577, NM(129), SITE(79011), t125578, uint32_t(2)); }); });
(void)({ const Value t125580 = P15_58617; ({ const Value t125581[] = {TX(7019), ({ const Value t125582[] = {TX(8809)}; call(G.shut_739, undefined, t125582, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t125580, NM(133), SITE(79012), t125581, uint32_t(3)); }); });
(void)({ const Value t125583 = P15_58617; ({ const Value t125584[] = {TX(117), ({ const Value t125585[] = {TX(8810)}; call(G.shut_739, undefined, t125585, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t125583, NM(133), SITE(79013), t125584, uint32_t(3)); }); });
(void)({ const Value t125586 = P15_58617; ({ const Value t125587[] = {TX(143), ({ const Value t125588[] = {TX(8811)}; call(G.shut_739, undefined, t125588, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t125586, NM(133), SITE(79014), t125587, uint32_t(3)); }); });
(void)({ const Value t125589 = P15_58617; ({ const Value t125590[] = {({ const Value t125591[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov4_741, undefined, t125591, uint32_t(3)); }), Value(0.4), TX(119), Value(0.5)}; invoke(t125589, NM(128), SITE(79015), t125590, uint32_t(4)); }); });
(void)({ const Value t125592 = P15_58617; ({ const Value t125593[] = {({ const Value t125594[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov4_741, undefined, t125594, uint32_t(3)); }), Value(0.4), TX(119), Value(0.5)}; invoke(t125592, NM(128), SITE(79016), t125593, uint32_t(4)); }); });
(void)({ const Value t125595 = P15_58617; ({ const Value t125596[] = {({ const Value t125597[] = {TX(8812)}; call(G.shut_739, undefined, t125597, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t125595, NM(135), SITE(79017), t125596, uint32_t(4)); }); });
Value u_58626 = ({ const Value t125598[] = {TX(8813)}; call(G.half_737, undefined, t125598, uint32_t(1)); });
(void)({ const Value t125599 = P15_58617; ({ const Value t125600[] = {u_58626, TX(116)}; invoke(t125599, NM(116), SITE(79018), t125600, uint32_t(2)); }); });
(void)({ const Value t125601 = P15_58617; ({ const Value t125602[] = {u_58626, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(92)})})}; invoke(t125601, NM(127), SITE(79019), t125602, uint32_t(4)); }); });
(void)({ const Value t125603 = P15_58617; ({ const Value t125604[] = {u_58626, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.08), TX(70), Value(0.0)}), listed({Value(0.92), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t125603, NM(131), SITE(79020), t125604, uint32_t(4)); }); });
(void)({ const Value t125605 = P15_58617; ({ const Value t125606[] = {u_58626, Value(0.7), TX(70), Value(0.65)}; invoke(t125605, NM(117), SITE(79021), t125606, uint32_t(4)); }); });
(void)({ const Value t125607 = P15_58617; ({ const Value t125608[] = {({ const Value t125609[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t125609, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125607, NM(129), SITE(79022), t125608, uint32_t(2)); }); });
(void)({ const Value t125610 = P15_58617; ({ const Value t125611[] = {({ const Value t125612[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t125612, uint32_t(5)); }), Value(0.5), TX(128), Value(0.8)}; invoke(t125610, NM(128), SITE(79023), t125611, uint32_t(4)); }); });
for (Walk t125613(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t125613.next();) { const Value t125614 = listOf(t125613.now()); Value x_58636 = element(t125614, 0.0); Value y_58637 = element(t125614, 1.0);
(void)({ const Value t125615 = P15_58617; ({ const Value t125616[] = {({ const Value t125617[] = {x_58636, y_58637, Value(1.0)}; call(G.ov4_741, undefined, t125617, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t125615, NM(129), SITE(79024), t125616, uint32_t(2)); }); });
}
(void)({ const Value t125618 = P15_58617; ({ const Value t125619[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t125618, NM(136), SITE(79025), t125619, uint32_t(4)); }); });
return undefined;
}
// front 28521
Value w8870(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59023 = c[0]; 
Value D11_59024 = ({ const Value t127277[] = {G.F10_816}; call(G.sym_803, undefined, t127277, uint32_t(1)); });
(void)({ const Value t127278 = P15_59023; ({ const Value t127279[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t127278, NM(150), SITE(79649), t127279, uint32_t(3)); }); });
(void)({ const Value t127280 = P15_59023; ({ const Value t127281[] = {TX(9063), TX(281)}; invoke(t127280, NM(129), SITE(79650), t127281, uint32_t(2)); }); });
(void)({ const Value t127282 = P15_59023; ({ const Value t127283[] = {TX(9064), TX(281)}; invoke(t127282, NM(116), SITE(79651), t127283, uint32_t(2)); }); });
(void)({ const Value t127284 = P15_59023; ({ const Value t127285[] = {D11_59024}; invoke(t127284, NM(116), SITE(79652), t127285, uint32_t(1)); }); });
(void)({ const Value t127286[] = {P15_59023, D11_59024, Value(87.0), Value(20.0), Value(144.0)}; call(G.round6_807, undefined, t127286, uint32_t(5)); });
(void)({ const Value t127287[] = {P15_59023, TX(9065), TX(9066), Value(94.0), Value(136.0)}; call(G.pane3_810, undefined, t127287, uint32_t(5)); });
(void)({ const Value t127288 = P15_59023; ({ const Value t127289[] = {TX(9067), Value(0.9), TX(70), Value(1.0)}; invoke(t127288, NM(117), SITE(79653), t127289, uint32_t(4)); }); });
(void)({ const Value t127290 = P15_59023; ({ const Value t127291[] = {TX(9068), Value(0.9), TX(70), Value(1.0)}; invoke(t127290, NM(117), SITE(79654), t127291, uint32_t(4)); }); });
Value N8_59025 = TX(9069);
(void)({ const Value t127292 = P15_59023; ({ const Value t127293[] = {N8_59025, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.35), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t127292, NM(127), SITE(79655), t127293, uint32_t(4)); }); });
(void)({ const Value t127294 = P15_59023; ({ const Value t127295[] = {TX(9070), Value(0.55), TX(123), Value(0.8)}; invoke(t127294, NM(128), SITE(79656), t127295, uint32_t(4)); }); });
(void)({ const Value t127296 = P15_59023; ({ const Value t127297[] = {TX(9071), Value(1.8), TX(281), Value(0.3)}; invoke(t127296, NM(128), SITE(79657), t127297, uint32_t(4)); }); });
Value S44_59026 = TX(9072);
(void)({ const Value t127298 = P15_59023; ({ const Value t127299[] = {S44_59026}; invoke(t127298, NM(116), SITE(79658), t127299, uint32_t(1)); }); });
(void)({ const Value t127300 = P15_59023; ({ const Value t127301[] = {S44_59026, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.8)})})}; invoke(t127300, NM(127), SITE(79659), t127301, uint32_t(4)); }); });
(void)({ const Value t127302 = P15_59023; ({ const Value t127303[] = {TX(9073), TX(70)}; invoke(t127302, NM(116), SITE(79660), t127303, uint32_t(2)); }); });
(void)({ const Value t127304 = P15_59023; ({ const Value t127305[] = {S44_59026, Value(0.45), TX(123), Value(0.7)}; invoke(t127304, NM(117), SITE(79661), t127305, uint32_t(4)); }); });
Value G23_59027 = TX(9074);
(void)({ const Value t127306 = P15_59023; ({ const Value t127307[] = {TX(9075), TX(281), Value(0.7)}; invoke(t127306, NM(116), SITE(79662), t127307, uint32_t(3)); }); });
(void)({ const Value t127308 = P15_59023; ({ const Value t127309[] = {G23_59027, TX(70)}; invoke(t127308, NM(116), SITE(79663), t127309, uint32_t(2)); }); });
for (Walk t127310(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t127310.next();) { Value y_59031 = t127310.now();
(void)({ const Value t127311 = P15_59023; ({ const Value t127312[] = {glue({TX(9076), y_59031, TX(9077), add(y_59031, Value(0.6)), TX(9078), add(y_59031, Value(0.6)), TX(9079), y_59031}), Value(0.45), TX(119), Value(1.0)}; invoke(t127311, NM(117), SITE(79664), t127312, uint32_t(4)); }); });
}
(void)({ const Value t127313 = P15_59023; ({ const Value t127314[] = {G23_59027, Value(0.6), TX(123), Value(0.8)}; invoke(t127313, NM(117), SITE(79665), t127314, uint32_t(4)); }); });
Value L5_59028 = TX(9080);
(void)({ const Value t127315 = P15_59023; ({ const Value t127316[] = {L5_59028, TX(70)}; invoke(t127315, NM(129), SITE(79666), t127316, uint32_t(2)); }); });
(void)({ const Value t127317 = P15_59023; ({ const Value t127318[] = {TX(9081), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t127317, NM(129), SITE(79667), t127318, uint32_t(2)); }); });
(void)({ const Value t127319 = P15_59023; ({ const Value t127320[] = {TX(143), TX(9082), TX(149)}; invoke(t127319, NM(133), SITE(79668), t127320, uint32_t(3)); }); });
(void)({ const Value t127321 = P15_59023; ({ const Value t127322[] = {TX(9083), TX(149), Value(0.8)}; invoke(t127321, NM(129), SITE(79669), t127322, uint32_t(3)); }); });
(void)({ const Value t127323 = P15_59023; ({ const Value t127324[] = {({ const Value t127325[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_805, undefined, t127325, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t127323, NM(129), SITE(79670), t127324, uint32_t(2)); }); });
(void)({ const Value t127326 = P15_59023; ({ const Value t127327[] = {TX(7019), ({ const Value t127328[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_805, undefined, t127328, uint32_t(3)); })}; invoke(t127326, NM(133), SITE(79671), t127327, uint32_t(2)); }); });
(void)({ const Value t127329 = P15_59023; ({ const Value t127330[] = {({ const Value t127331[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_805, undefined, t127331, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t127329, NM(129), SITE(79672), t127330, uint32_t(2)); }); });
(void)({ const Value t127332 = P15_59023; ({ const Value t127333[] = {TX(117), ({ const Value t127334[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_805, undefined, t127334, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t127332, NM(133), SITE(79673), t127333, uint32_t(3)); }); });
(void)({ const Value t127335 = P15_59023; ({ const Value t127336[] = {({ const Value t127337[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_805, undefined, t127337, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t127335, NM(129), SITE(79674), t127336, uint32_t(3)); }); });
(void)({ const Value t127338 = P15_59023; ({ const Value t127339[] = {({ const Value t127340[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_805, undefined, t127340, uint32_t(3)); }), TX(118)}; invoke(t127338, NM(129), SITE(79675), t127339, uint32_t(2)); }); });
(void)({ const Value t127341 = P15_59023; ({ const Value t127342[] = {L5_59028, Value(0.5), TX(123), Value(0.8)}; invoke(t127341, NM(128), SITE(79676), t127342, uint32_t(4)); }); });
(void)({ const Value t127343 = P15_59023; ({ const Value t127344[] = {TX(9084), Value(0.9), TX(123), Value(0.8)}; invoke(t127343, NM(117), SITE(79677), t127344, uint32_t(4)); }); });
Value M7_59029 = TX(9085);
(void)({ const Value t127345 = P15_59023; ({ const Value t127346[] = {M7_59029, TX(70)}; invoke(t127345, NM(116), SITE(79678), t127346, uint32_t(2)); }); });
(void)({ const Value t127347[] = {P15_59023, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(119), Value(1.2)}; call(G.bars3_812, undefined, t127347, uint32_t(7)); });
(void)({ const Value t127348 = P15_59023; ({ const Value t127349[] = {M7_59029, Value(0.5), TX(123), Value(0.7)}; invoke(t127348, NM(117), SITE(79679), t127349, uint32_t(4)); }); });
(void)({ const Value t127350 = P15_59023; ({ const Value t127351[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t127350, NM(136), SITE(79680), t127351, uint32_t(4)); }); });
Value C7_59030 = TX(9086);
(void)({ const Value t127352 = P15_59023; ({ const Value t127353[] = {C7_59030, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t127352, NM(135), SITE(79681), t127353, uint32_t(4)); }); });
(void)({ const Value t127354 = P15_59023; ({ const Value t127355[] = {C7_59030, Value(0.5), TX(123), Value(0.75)}; invoke(t127354, NM(128), SITE(79682), t127355, uint32_t(4)); }); });
(void)({ const Value t127356 = P15_59023; ({ const Value t127357[] = {TX(9087), Value(0.4), TX(123), Value(0.6)}; invoke(t127356, NM(128), SITE(79683), t127357, uint32_t(4)); }); });
(void)({ const Value t127358 = P15_59023; ({ const Value t127359[] = {TX(9088), Value(0.5), TX(123), Value(0.7)}; invoke(t127358, NM(128), SITE(79684), t127359, uint32_t(4)); }); });
(void)({ const Value t127360 = P15_59023; ({ const Value t127361[] = {TX(9089), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(113), Value(0.14)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t127360, NM(135), SITE(79685), t127361, uint32_t(4)); }); });
(void)({ const Value t127362 = P15_59023; ({ const Value t127363[] = {TX(9090), TX(70)}; invoke(t127362, NM(129), SITE(79686), t127363, uint32_t(2)); }); });
(void)({ const Value t127364 = P15_59023; ({ const Value t127365[] = {TX(9091), Value(0.45), TX(123), Value(0.55)}; invoke(t127364, NM(128), SITE(79687), t127365, uint32_t(4)); }); });
(void)({ const Value t127366 = P15_59023; ({ const Value t127367[] = {TX(9092), TX(70)}; invoke(t127366, NM(116), SITE(79688), t127367, uint32_t(2)); }); });
return undefined;
}
// front 29617
Value w8911(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59242 = c[0]; 
Value D11_59243 = ({ const Value t129132[] = {G.F23_830}; call(G.sym_803, undefined, t129132, uint32_t(1)); }); Value T6_59244 = (truthy(get(get(P15_59242, NM(171), SITE(80402)), NM(328), SITE(80403))) ? TX(165) : TX(120));
(void)({ const Value t129133 = P15_59242; ({ const Value t129134[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t129133, NM(150), SITE(80404), t129134, uint32_t(3)); }); });
Value W9_59246 = TX(9493);
(void)({ const Value t129135 = P15_59242; ({ const Value t129136[] = {W9_59246, TX(120)}; invoke(t129135, NM(116), SITE(80405), t129136, uint32_t(2)); }); });
(void)({ const Value t129137 = P15_59242; ({ const Value t129138[] = {W9_59246, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.6), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t129137, NM(127), SITE(80406), t129138, uint32_t(4)); }); });
(void)({ const Value t129139 = P15_59242; ({ const Value t129140[] = {W9_59246, Value(0.4), TX(123), Value(0.7)}; invoke(t129139, NM(117), SITE(80407), t129140, uint32_t(4)); }); });
(void)({ const Value t129141 = P15_59242; ({ const Value t129142[] = {D11_59243, T6_59244}; invoke(t129141, NM(116), SITE(80408), t129142, uint32_t(2)); }); });
(void)f8912(D11_59243, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P15_59242);
(void)({ const Value t129143 = P15_59242; ({ const Value t129144[] = {TX(9494), TX(120)}; invoke(t129143, NM(129), SITE(80409), t129144, uint32_t(2)); }); });
(void)({ const Value t129145 = P15_59242; ({ const Value t129146[] = {TX(9494), TX(281), Value(0.35)}; invoke(t129145, NM(129), SITE(80410), t129146, uint32_t(3)); }); });
Value S44_59247 = TX(9495);
(void)({ const Value t129147 = P15_59242; ({ const Value t129148[] = {TX(9496), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t129147, NM(129), SITE(80411), t129148, uint32_t(2)); }); });
(void)({ const Value t129149[] = {P15_59242, S44_59247, TX(9497), Value(60.0), Value(92.0)}; call(G.pane3_810, undefined, t129149, uint32_t(5)); });
Value V5_59248 = TX(9498);
(void)({ const Value t129150 = P15_59242; ({ const Value t129151[] = {V5_59248, TX(120)}; invoke(t129150, NM(116), SITE(80412), t129151, uint32_t(2)); }); });
(void)({ const Value t129152 = P15_59242; ({ const Value t129153[] = {V5_59248, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t129152, NM(127), SITE(80413), t129153, uint32_t(4)); }); });
(void)({ const Value t129154 = P15_59242; ({ const Value t129155[] = {TX(9499), Value(0.8), TX(70), Value(1.0)}; invoke(t129154, NM(117), SITE(80414), t129155, uint32_t(4)); }); });
(void)({ const Value t129156 = P15_59242; ({ const Value t129157[] = {TX(9500), Value(0.8), TX(70), Value(0.9)}; invoke(t129156, NM(128), SITE(80415), t129157, uint32_t(4)); }); });
for (Walk t129158(listed({Value(16.0), Value(34.0)})); t129158.next();) { Value x_59260 = t129158.now();
(void)({ const Value t129159 = P15_59242; ({ const Value t129160[] = {({ const Value t129161[] = {x_59260, Value((less(x_59260, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t129161, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t129159, NM(129), SITE(80416), t129160, uint32_t(3)); }); });
}
Value N8_59249 = TX(9501);
(void)({ const Value t129162 = P15_59242; ({ const Value t129163[] = {N8_59249, TX(120)}; invoke(t129162, NM(116), SITE(80417), t129163, uint32_t(2)); }); });
(void)({ const Value t129164 = P15_59242; ({ const Value t129165[] = {N8_59249, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.4), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129164, NM(127), SITE(80418), t129165, uint32_t(4)); }); });
(void)({ const Value t129166 = P15_59242; ({ const Value t129167[] = {TX(9502), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t129166, NM(116), SITE(80419), t129167, uint32_t(2)); }); });
for (Walk t129168(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t129168.next();) { const Value t129169 = listOf(t129168.now()); Value x_59261 = element(t129169, 0.0); Value y_59262 = element(t129169, 1.0); Value u_59263 = element(t129169, 2.0); Value v_59264 = element(t129169, 3.0); Value n3_59265 = element(t129169, 4.0);
{ double i_59266 = 0.0;
for (; less(Value(i_59266), n3_59265, 0); (i_59266 = (i_59266 + 1.0))) {
{
double q2_59267 = (i_59266 / num(n3_59265)); double z_59268 = ((i_59266 + 0.62) / num(n3_59265));
(void)({ const Value t129171 = P15_59242; ({ const Value t129172[] = {glue({TX(89), add(x_59261, Value(((num(u_59263) - num(x_59261)) * q2_59267))), TX(1), add(y_59262, Value(((num(v_59264) - num(y_59262)) * q2_59267))), TX(69), add(x_59261, Value(((num(u_59263) - num(x_59261)) * z_59268))), TX(1), add(y_59262, Value(((num(v_59264) - num(y_59262)) * z_59268)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t129171, NM(128), SITE(80420), t129172, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t129173 = P15_59242; ({ const Value t129174[] = {TX(9503), Value(0.5), TX(70), Value(0.35)}; invoke(t129173, NM(128), SITE(80421), t129174, uint32_t(4)); }); });
(void)f8912(TX(9504), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P15_59242);
(void)({ const Value t129175 = P15_59242; ({ const Value t129176[] = {TX(9505), TX(70), Value(0.85)}; invoke(t129175, NM(129), SITE(80422), t129176, uint32_t(3)); }); });
Value L5_59250 = TX(9506);
(void)({ const Value t129177 = P15_59242; ({ const Value t129178[] = {L5_59250, TX(70)}; invoke(t129177, NM(129), SITE(80423), t129178, uint32_t(2)); }); });
(void)({ const Value t129179 = P15_59242; ({ const Value t129180[] = {TX(9507), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t129179, NM(129), SITE(80424), t129180, uint32_t(2)); }); });
(void)({ const Value t129181 = P15_59242; ({ const Value t129182[] = {TX(9507), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.14)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t129181, NM(135), SITE(80425), t129182, uint32_t(4)); }); });
for (Walk t129183(listed({Value(73.0), Value(88.4)})); t129183.next();) { Value x_59269 = t129183.now();
{
(void)({ const Value t129184 = P15_59242; ({ const Value t129185[] = {({ const Value t129186[] = {x_59269, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_805, undefined, t129186, uint32_t(4)); }), TX(129)}; invoke(t129184, NM(129), SITE(80426), t129185, uint32_t(2)); }); });
(void)({ const Value t129187 = P15_59242; ({ const Value t129188[] = {TX(117), ({ const Value t129189[] = {x_59269, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_805, undefined, t129189, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t129187, NM(133), SITE(80427), t129188, uint32_t(3)); }); });
(void)({ const Value t129190 = P15_59242; ({ const Value t129191[] = {glue({TX(89), Value((num(x_59269) - 3.0)), TX(1), Value(31.2), TX(9508), x_59269, TX(9509), add(x_59269, Value(3.0)), TX(9510)}), Value(0.25), TX(129), Value(0.6)}; invoke(t129190, NM(128), SITE(80428), t129191, uint32_t(4)); }); });
}
}
(void)({ const Value t129192 = P15_59242; ({ const Value t129193[] = {TX(143), ({ const Value t129194[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_805, undefined, t129194, uint32_t(4)); })}; invoke(t129192, NM(133), SITE(80429), t129193, uint32_t(2)); }); });
(void)({ const Value t129195 = P15_59242; ({ const Value t129196[] = {L5_59250, Value(0.4), TX(70), Value(0.8)}; invoke(t129195, NM(128), SITE(80430), t129196, uint32_t(4)); }); });
for (Walk t129197(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t129197.next();) { const Value t129198 = listOf(t129197.now()); Value x_59270 = element(t129198, 0.0); Value y_59271 = element(t129198, 1.0);
(void)({ const Value t129199 = P15_59242; ({ const Value t129200[] = {({ const Value t129201[] = {x_59270, y_59271, Value(0.7)}; call(G.ell_805, undefined, t129201, uint32_t(3)); }), TX(152)}; invoke(t129199, NM(129), SITE(80431), t129200, uint32_t(2)); }); });
}
Value M7_59251 = TX(9511);
(void)({ const Value t129202 = P15_59242; ({ const Value t129203[] = {M7_59251, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t129202, NM(116), SITE(80432), t129203, uint32_t(2)); }); });
(void)({ const Value t129204 = P15_59242; ({ const Value t129205[] = {M7_59251, Value(0.4), TX(70), Value(0.8)}; invoke(t129204, NM(117), SITE(80433), t129205, uint32_t(4)); }); });
(void)({ const Value t129206 = P15_59242; ({ const Value t129207[] = {TX(9512), TX(70)}; invoke(t129206, NM(129), SITE(80434), t129207, uint32_t(2)); }); });
for (Walk t129208(listed({Value(11.6), Value(14.0)})); t129208.next();) { Value y_59272 = t129208.now();
(void)({ const Value t129209 = P15_59242; ({ const Value t129210[] = {glue({TX(9513), y_59272, TX(9514), add(y_59272, Value(0.3))}), Value(0.3), TX(129), Value(0.5)}; invoke(t129209, NM(128), SITE(80435), t129210, uint32_t(4)); }); });
}
(void)({ const Value t129211 = P15_59242; ({ const Value t129212[] = {TX(9515), TX(70)}; invoke(t129211, NM(116), SITE(80436), t129212, uint32_t(2)); }); });
(void)({ const Value t129213 = P15_59242; ({ const Value t129214[] = {TX(9516), Value(0.4), TX(129), Value(0.6)}; invoke(t129213, NM(117), SITE(80437), t129214, uint32_t(4)); }); });
(void)({ const Value t129215 = P15_59242; ({ const Value t129216[] = {TX(9517), TX(120)}; invoke(t129215, NM(129), SITE(80438), t129216, uint32_t(2)); }); });
(void)({ const Value t129217 = P15_59242; ({ const Value t129218[] = {TX(9518), TX(281), Value(0.5)}; invoke(t129217, NM(129), SITE(80439), t129218, uint32_t(3)); }); });
Value G23_59252 = TX(9519);
(void)({ const Value t129219 = P15_59242; ({ const Value t129220[] = {G23_59252, TX(120)}; invoke(t129219, NM(129), SITE(80440), t129220, uint32_t(2)); }); });
(void)({ const Value t129221 = P15_59242; ({ const Value t129222[] = {G23_59252, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t129221, NM(135), SITE(80441), t129222, uint32_t(4)); }); });
(void)({ const Value t129223 = P15_59242; ({ const Value t129224[] = {G23_59252, Value(0.35), TX(123), Value(0.6)}; invoke(t129223, NM(128), SITE(80442), t129224, uint32_t(4)); }); });
return undefined;
}
// front 31021
Value w8981(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59630 = c[0]; 
(void)({ const Value t131574 = P15_59630; ({ const Value t131575[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t131574, NM(150), SITE(81344), t131575, uint32_t(3)); }); });
(void)({ const Value t131576 = P15_59630; ({ const Value t131577[] = {TX(9955), TX(70)}; invoke(t131576, NM(116), SITE(81345), t131577, uint32_t(2)); }); });
(void)({ const Value t131578 = P15_59630; ({ const Value t131579[] = {TX(9956), TX(281)}; invoke(t131578, NM(129), SITE(81346), t131579, uint32_t(2)); }); });
Value O2_59631 = ({ const Value t131580[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull2_835, undefined, t131580, uint32_t(1)); });
(void)({ const Value t131581[] = {P15_59630, O2_59631, Value(86.0), Value(134.2), made(SHAPE(1471), {Value(0.28)})}; call(G.shell2_839, undefined, t131581, uint32_t(5)); });
(void)({ const Value t131582[] = {P15_59630, ({ const Value t131583[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull2_835, undefined, t131583, uint32_t(1)); }), ({ const Value t131584[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull2_835, undefined, t131584, uint32_t(1)); }), Value(90.0), Value(126.0)}; call(G.pane4_840, undefined, t131582, uint32_t(5)); });
(void)({ const Value t131585 = P15_59630; ({ const Value t131586[] = {TX(9957), Value(1.0), TX(70)}; invoke(t131585, NM(117), SITE(81347), t131586, uint32_t(3)); }); });
(void)({ const Value t131587 = P15_59630; ({ const Value t131588[] = {({ const Value t131589[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull2_835, undefined, t131589, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.5), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t131587, NM(127), SITE(81348), t131588, uint32_t(4)); }); });
(void)({ const Value t131590 = P15_59630; ({ const Value t131591[] = {TX(9958), Value(0.5), TX(123), Value(0.8)}; invoke(t131590, NM(128), SITE(81349), t131591, uint32_t(4)); }); });
(void)({ const Value t131592 = P15_59630; ({ const Value t131593[] = {TX(9959), Value(0.6), TX(113), Value(0.6)}; invoke(t131592, NM(128), SITE(81350), t131593, uint32_t(4)); }); });
(void)({ const Value t131594 = P15_59630; ({ const Value t131595[] = {TX(9960), Value(0.4), TX(123), Value(0.5)}; invoke(t131594, NM(128), SITE(81351), t131595, uint32_t(4)); }); });
(void)({ const Value t131596[] = {P15_59630, TX(9961), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.3)})})}; call(G.side3_843, undefined, t131596, uint32_t(5)); });
(void)({ const Value t131597[] = {P15_59630, TX(9962), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.2)})})}; call(G.side3_843, undefined, t131597, uint32_t(5)); });
Value L5_59632 = TX(9963);
(void)({ const Value t131598 = P15_59630; ({ const Value t131599[] = {L5_59632, TX(70)}; invoke(t131598, NM(129), SITE(81352), t131599, uint32_t(2)); }); });
(void)({ const Value t131600 = P15_59630; ({ const Value t131601[] = {TX(117), TX(9964), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t131600, NM(133), SITE(81353), t131601, uint32_t(3)); }); });
(void)({ const Value t131602 = P15_59630; ({ const Value t131603[] = {TX(143), TX(9965), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t131602, NM(133), SITE(81354), t131603, uint32_t(3)); }); });
if (!truthy(({ const Value t131604[] = {P15_59630, TX(117)}; call(G.on_841, undefined, t131604, uint32_t(2)); }))) {
{
(void)({ const Value t131605 = P15_59630; ({ const Value t131606[] = {TX(9964), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(92), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t131605, NM(135), SITE(81355), t131606, uint32_t(4)); }); });
(void)({ const Value t131607 = P15_59630; ({ const Value t131608[] = {({ const Value t131609[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_838, undefined, t131609, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t131607, NM(129), SITE(81356), t131608, uint32_t(3)); }); });
(void)({ const Value t131610 = P15_59630; ({ const Value t131611[] = {({ const Value t131612[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_838, undefined, t131612, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t131610, NM(129), SITE(81357), t131611, uint32_t(3)); }); });
(void)({ const Value t131613 = P15_59630; ({ const Value t131614[] = {({ const Value t131615[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_837, undefined, t131615, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t131613, NM(129), SITE(81358), t131614, uint32_t(3)); }); });
(void)({ const Value t131616 = P15_59630; ({ const Value t131617[] = {({ const Value t131618[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_837, undefined, t131618, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t131616, NM(128), SITE(81359), t131617, uint32_t(4)); }); });
(void)({ const Value t131619 = P15_59630; ({ const Value t131620[] = {({ const Value t131621[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_838, undefined, t131621, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t131619, NM(129), SITE(81360), t131620, uint32_t(3)); }); });
}
}
{ double x_59637 = 35.4;
for (; (x_59637 < 63.0); (void)(x_59637 = (x_59637 + 1.7))) {
(void)({ const Value t131623 = P15_59630; ({ const Value t131624[] = {glue({TX(89), Value(x_59637), TX(9966), Value(x_59637), TX(9967)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t131623, NM(128), SITE(81361), t131624, uint32_t(4)); }); });
} }
for (Walk t131625(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t131625.next();) { Value y_59638 = t131625.now();
(void)({ const Value t131626 = P15_59630; ({ const Value t131627[] = {glue({TX(9968), y_59638, TX(7204), y_59638}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t131626, NM(128), SITE(81362), t131627, uint32_t(4)); }); });
}
(void)({ const Value t131628 = P15_59630; ({ const Value t131629[] = {L5_59632, Value(0.4), TX(70), Value(0.8)}; invoke(t131628, NM(128), SITE(81363), t131629, uint32_t(4)); }); });
Value f3_59633 = TX(9969); Value i_59634 = TX(9970);
(void)({ const Value t131630 = P15_59630; ({ const Value t131631[] = {f3_59633, TX(116)}; invoke(t131630, NM(116), SITE(81364), t131631, uint32_t(2)); }); });
(void)({ const Value t131632 = P15_59630; ({ const Value t131633[] = {f3_59633, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.4), TX(116), Value(0.0)}), listed({Value(0.82), TX(92), Value(0.55)}), listed({Value(0.9), TX(128), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t131632, NM(127), SITE(81365), t131633, uint32_t(4)); }); });
(void)({ const Value t131634 = P15_59630; ({ const Value t131635[] = {f3_59633, Value(0.45), TX(70), Value(0.8)}; invoke(t131634, NM(117), SITE(81366), t131635, uint32_t(4)); }); });
(void)({ const Value t131636 = P15_59630; ({ const Value t131637[] = {i_59634, TX(70)}; invoke(t131636, NM(116), SITE(81367), t131637, uint32_t(2)); }); });
{ double k_59639 = 0.0;
for (; (k_59639 < 20.0); (k_59639 = (k_59639 + 1.0))) {
if (truthy(Jmod(k_59639, 4.0))) {
(void)({ const Value t131639 = P15_59630; ({ const Value t131640[] = {glue({TX(9971), Value((52.8 + (k_59639 * 0.95))), TX(9972), Value((52.8 + (k_59639 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t131639, NM(117), SITE(81368), t131640, uint32_t(4)); }); });
}
} }
{ double k_59640 = 1.0;
for (; (k_59640 < 5.0); (k_59640 = (k_59640 + 1.0))) {
{
double y_59641 = (52.8 + (k_59640 * 3.8)); double x_59642 = (27.8 + (k_59640 * 0.32));
(void)({ const Value t131642 = P15_59630; ({ const Value t131643[] = {glue({TX(89), Value((-x_59642)), TX(1), Value(y_59641), TX(69), Value(x_59642), TX(1), Value(y_59641)}), Value(0.7), TX(152), Value(1.0)}; invoke(t131642, NM(117), SITE(81369), t131643, uint32_t(4)); }); });
}
} }
(void)({ const Value t131644 = P15_59630; ({ const Value t131645[] = {TX(9973), Value(1.1), TX(116), Value(1.0)}; invoke(t131644, NM(117), SITE(81370), t131645, uint32_t(4)); }); });
(void)({ const Value t131646 = P15_59630; ({ const Value t131647[] = {i_59634, Value(0.4), TX(70), Value(0.8)}; invoke(t131646, NM(117), SITE(81371), t131647, uint32_t(4)); }); });
(void)({ const Value t131648 = P15_59630; ({ const Value t131649[] = {({ const Value t131650[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull2_835, undefined, t131650, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(0.88), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t131648, NM(127), SITE(81372), t131649, uint32_t(4)); }); });
(void)({ const Value t131651 = P15_59630; ({ const Value t131652[] = {TX(9974), Value(0.7), TX(70), Value(0.8)}; invoke(t131651, NM(117), SITE(81373), t131652, uint32_t(4)); }); });
(void)({ const Value t131653 = P15_59630; ({ const Value t131654[] = {TX(9975), Value(0.7), TX(70), Value(0.75)}; invoke(t131653, NM(117), SITE(81374), t131654, uint32_t(4)); }); });
(void)({ const Value t131655 = P15_59630; ({ const Value t131656[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t131655, NM(136), SITE(81375), t131656, uint32_t(4)); }); });
(void)({ const Value t131657 = P15_59630; ({ const Value t131658[] = {({ const Value t131659[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull2_835, undefined, t131659, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.65)})})}; invoke(t131657, NM(127), SITE(81376), t131658, uint32_t(4)); }); });
Value m3_59635 = TX(9976);
(void)({ const Value t131660 = P15_59630; ({ const Value t131661[] = {m3_59635, TX(70)}; invoke(t131660, NM(116), SITE(81377), t131661, uint32_t(2)); }); });
for (Walk t131662(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t131662.next();) { Value y_59643 = t131662.now();
(void)({ const Value t131663 = P15_59630; ({ const Value t131664[] = {glue({TX(9977), y_59643, TX(9978), y_59643}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t131663, NM(117), SITE(81378), t131664, uint32_t(4)); }); });
}
{ double x_59644 = (-38.0);
for (; (x_59644 < 40.0); (void)(x_59644 = (x_59644 + 2.4))) {
(void)({ const Value t131666 = P15_59630; ({ const Value t131667[] = {glue({TX(89), Value(x_59644), TX(9979), Value(x_59644), TX(9980)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t131666, NM(117), SITE(81379), t131667, uint32_t(4)); }); });
} }
for (Walk t131668(listed({Value(14.0), Value(30.0)})); t131668.next();) { Value x_59645 = t131668.now();
(void)({ const Value t131669 = P15_59630; ({ const Value t131670[] = {glue({TX(89), Value((num(x_59645) - 0.7)), TX(9981)}), TX(281)}; invoke(t131669, NM(129), SITE(81380), t131670, uint32_t(2)); }); });
}
Value s2_59636 = TX(9982);
(void)({ const Value t131671 = P15_59630; ({ const Value t131672[] = {s2_59636, TX(281)}; invoke(t131671, NM(116), SITE(81381), t131672, uint32_t(2)); }); });
(void)({ const Value t131673 = P15_59630; ({ const Value t131674[] = {s2_59636, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.35), TX(1971), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t131673, NM(127), SITE(81382), t131674, uint32_t(4)); }); });
(void)({ const Value t131675 = P15_59630; ({ const Value t131676[] = {TX(9983), Value(0.4), TX(123), Value(0.6)}; invoke(t131675, NM(117), SITE(81383), t131676, uint32_t(4)); }); });
(void)({ const Value t131677 = P15_59630; ({ const Value t131678[] = {TX(9984), Value(0.5), TX(123), Value(0.6)}; invoke(t131677, NM(128), SITE(81384), t131678, uint32_t(4)); }); });
return undefined;
}
// H7 31923
Value f9023(double k_59902) { 
return glue({TX(89), Value(((-9.6) * k_59902)), TX(1), Value((65.4 + ((k_59902 - 1.0) * 4.0))), TX(124), Value(((-3.0) * k_59902)), TX(1), Value((66.4 + ((k_59902 - 1.0) * 4.0))), TX(67), Value((3.0 * k_59902)), TX(1), Value((66.4 + ((k_59902 - 1.0) * 4.0))), TX(67), Value((9.6 * k_59902)), TX(1), Value((65.4 + ((k_59902 - 1.0) * 4.0))), TX(124), Value((10.6 * k_59902)), TX(1), Value(64.6), TX(67), Value((9.8 * k_59902)), TX(10272), Value((8.4 * k_59902)), TX(10273), Value((6.0 * k_59902)), TX(10274), Value((3.0 * k_59902)), TX(1), Value((52.6 - ((k_59902 - 1.0) * 6.0))), TX(160), Value((50.4 - ((k_59902 - 1.0) * 12.0))), TX(124), Value(((-3.0) * k_59902)), TX(1), Value((52.6 - ((k_59902 - 1.0) * 6.0))), TX(67), Value(((-6.0) * k_59902)), TX(10274), Value(((-8.4) * k_59902)), TX(10273), Value(((-9.8) * k_59902)), TX(10272), Value(((-10.6) * k_59902)), TX(1), Value(64.6), TX(67), Value(((-9.6) * k_59902)), TX(1), Value((65.4 + ((k_59902 - 1.0) * 4.0))), TX(91)});
}
// front 32774
Value w9047(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60130 = c[0]; 
Value D11_60131 = ({ const Value t134557[] = {G.F42_886}; call(G.sym_803, undefined, t134557, uint32_t(1)); });
(void)({ const Value t134558 = P15_60130; ({ const Value t134559[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t134558, NM(150), SITE(82517), t134559, uint32_t(3)); }); });
(void)({ const Value t134560 = P15_60130; ({ const Value t134561[] = {TX(10550), TX(120)}; invoke(t134560, NM(129), SITE(82518), t134561, uint32_t(2)); }); });
(void)({ const Value t134562 = P15_60130; ({ const Value t134563[] = {TX(10550), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t134562, NM(135), SITE(82519), t134563, uint32_t(4)); }); });
(void)({ const Value t134564[] = {P15_60130, Value(126.0), Value(12.0), Value(20.0)}; call(G.under2_809, undefined, t134564, uint32_t(4)); });
(void)({ const Value t134565 = P15_60130; ({ const Value t134566[] = {D11_60131}; invoke(t134565, NM(116), SITE(82520), t134566, uint32_t(1)); }); });
(void)({ const Value t134567[] = {P15_60130, D11_60131, Value(91.0), Value(13.0), Value(113.6)}; call(G.round6_807, undefined, t134567, uint32_t(5)); });
Value W9_60132 = TX(10551);
(void)({ const Value t134568[] = {P15_60130, W9_60132, TX(10552), Value(72.0), Value(109.0)}; call(G.pane3_810, undefined, t134568, uint32_t(5)); });
(void)({ const Value t134569 = P15_60130; ({ const Value t134570[] = {W9_60132, Value(0.5), TX(119), Value(0.9)}; invoke(t134569, NM(117), SITE(82521), t134570, uint32_t(4)); }); });
Value R6_60133 = TX(10553);
(void)({ const Value t134571 = P15_60130; ({ const Value t134572[] = {R6_60133}; invoke(t134571, NM(116), SITE(82522), t134572, uint32_t(1)); }); });
(void)({ const Value t134573 = P15_60130; ({ const Value t134574[] = {R6_60133, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134573, NM(127), SITE(82523), t134574, uint32_t(4)); }); });
(void)({ const Value t134575 = P15_60130; ({ const Value t134576[] = {TX(10554), TX(70)}; invoke(t134575, NM(116), SITE(82524), t134576, uint32_t(2)); }); });
(void)({ const Value t134577 = P15_60130; ({ const Value t134578[] = {R6_60133, Value(0.4), TX(123), Value(0.6)}; invoke(t134577, NM(117), SITE(82525), t134578, uint32_t(4)); }); });
(void)({ const Value t134579 = P15_60130; ({ const Value t134580[] = {TX(10555), Value(1.5), TX(70), Value(1.0)}; invoke(t134579, NM(117), SITE(82526), t134580, uint32_t(4)); }); });
(void)({ const Value t134581 = P15_60130; ({ const Value t134582[] = {TX(10556), Value(0.5), TX(129), Value(0.7)}; invoke(t134581, NM(117), SITE(82527), t134582, uint32_t(4)); }); });
(void)({ const Value t134583 = P15_60130; ({ const Value t134584[] = {({ const Value t134585[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_805, undefined, t134585, uint32_t(3)); }), TX(70)}; invoke(t134583, NM(116), SITE(82528), t134584, uint32_t(2)); }); });
(void)({ const Value t134586 = P15_60130; ({ const Value t134587[] = {TX(10557), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134586, NM(135), SITE(82529), t134587, uint32_t(4)); }); });
(void)({ const Value t134588 = P15_60130; ({ const Value t134589[] = {TX(10558), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.34)})})}; invoke(t134588, NM(135), SITE(82530), t134589, uint32_t(4)); }); });
Value N8_60134 = TX(10559);
(void)({ const Value t134590 = P15_60130; ({ const Value t134591[] = {N8_60134, Value(0.55), TX(123), Value(0.8)}; invoke(t134590, NM(117), SITE(82531), t134591, uint32_t(4)); }); });
(void)({ const Value t134592 = P15_60130; ({ const Value t134593[] = {add(N8_60134, TX(91)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.06)})})}; invoke(t134592, NM(127), SITE(82532), t134593, uint32_t(4)); }); });
Value H7_60135 = TX(10560);
(void)({ const Value t134594 = P15_60130; ({ const Value t134595[] = {H7_60135, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(0.7), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t134594, NM(127), SITE(82533), t134595, uint32_t(4)); }); });
(void)({ const Value t134596 = P15_60130; ({ const Value t134597[] = {TX(10561), TX(70), Value(0.9)}; invoke(t134596, NM(116), SITE(82534), t134597, uint32_t(3)); }); });
(void)({ const Value t134598 = P15_60130; ({ const Value t134599[] = {H7_60135, Value(0.4), TX(123), Value(0.65)}; invoke(t134598, NM(117), SITE(82535), t134599, uint32_t(4)); }); });
Value L5_60136 = TX(10562);
(void)({ const Value t134600 = P15_60130; ({ const Value t134601[] = {L5_60136, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t134600, NM(129), SITE(82536), t134601, uint32_t(2)); }); });
(void)({ const Value t134602 = P15_60130; ({ const Value t134603[] = {L5_60136, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t134602, NM(135), SITE(82537), t134603, uint32_t(4)); }); });
for (Walk t134604(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(117)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(117)})})); t134604.next();) { const Value t134605 = listOf(t134604.now()); Value x_60139 = element(t134605, 0.0); Value y_60140 = element(t134605, 1.0); Value r4_60141 = element(t134605, 2.0); Value k_60142 = element(t134605, 3.0);
{
(void)({ const Value t134606 = P15_60130; ({ const Value t134607[] = {({ const Value t134608[] = {x_60139, y_60140, add(r4_60141, Value(0.7))}; call(G.ell_805, undefined, t134608, uint32_t(3)); }), TX(70)}; invoke(t134606, NM(129), SITE(82538), t134607, uint32_t(2)); }); });
(void)({ const Value t134609 = P15_60130; ({ const Value t134610[] = {({ const Value t134611[] = {x_60139, y_60140, r4_60141}; call(G.ell_805, undefined, t134611, uint32_t(3)); }), TX(116)}; invoke(t134609, NM(129), SITE(82539), t134610, uint32_t(2)); }); });
(void)({ const Value t134612 = P15_60130; ({ const Value t134613[] = {k_60142, ({ const Value t134614[] = {x_60139, y_60140, Value((num(r4_60141) - 1.0))}; call(G.ell_805, undefined, t134614, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t134612, NM(133), SITE(82540), t134613, uint32_t(3)); }); });
{ double i_60143 = (-4.0);
for (; (i_60143 < 5.0); (void)(i_60143 = (i_60143 + 1.6))) {
(void)({ const Value t134616 = P15_60130; ({ const Value t134617[] = {glue({TX(89), add(x_60139, Value(i_60143)), TX(1), Value((num(y_60140) - std::sqrt((33.0 - ({ double t134618 = i_60143; (t134618 * i_60143); }))))), TX(69), add(x_60139, Value(i_60143)), TX(1), add(y_60140, Value(std::sqrt((33.0 - ({ double t134619 = i_60143; (t134619 * i_60143); })))))}), Value(0.16), TX(129), Value(0.5)}; invoke(t134616, NM(128), SITE(82541), t134617, uint32_t(4)); }); });
} }
(void)({ const Value t134620 = P15_60130; ({ const Value t134621[] = {({ const Value t134622[] = {x_60139, y_60140, Value(1.9)}; call(G.ell_805, undefined, t134622, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t134620, NM(129), SITE(82542), t134621, uint32_t(3)); }); });
(void)({ const Value t134623 = P15_60130; ({ const Value t134624[] = {({ const Value t134625[] = {x_60139, y_60140, r4_60141}; call(G.ell_805, undefined, t134625, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134623, NM(128), SITE(82543), t134624, uint32_t(4)); }); });
}
}
(void)({ const Value t134626 = P15_60130; ({ const Value t134627[] = {L5_60136, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t134626, NM(135), SITE(82544), t134627, uint32_t(4)); }); });
(void)({ const Value t134628 = P15_60130; ({ const Value t134629[] = {L5_60136, Value(0.5), TX(123), Value(0.85)}; invoke(t134628, NM(128), SITE(82545), t134629, uint32_t(4)); }); });
Value I2_60137 = TX(10563);
(void)({ const Value t134630 = P15_60130; ({ const Value t134631[] = {I2_60137, TX(70)}; invoke(t134630, NM(129), SITE(82546), t134631, uint32_t(2)); }); });
(void)({ const Value t134632 = P15_60130; ({ const Value t134633[] = {TX(143), TX(10564), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t134632, NM(133), SITE(82547), t134633, uint32_t(3)); }); });
(void)({ const Value t134634 = P15_60130; ({ const Value t134635[] = {TX(7019), TX(10565), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t134634, NM(133), SITE(82548), t134635, uint32_t(3)); }); });
(void)({ const Value t134636 = P15_60130; ({ const Value t134637[] = {I2_60137, Value(0.35), TX(123), Value(0.7)}; invoke(t134636, NM(128), SITE(82549), t134637, uint32_t(4)); }); });
(void)({ const Value t134638 = P15_60130; ({ const Value t134639[] = {({ const Value t134640[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box5_806, undefined, t134640, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t134638, NM(116), SITE(82550), t134639, uint32_t(2)); }); });
(void)({ const Value t134641 = P15_60130; ({ const Value t134642[] = {({ const Value t134643[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box5_806, undefined, t134643, uint32_t(5)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t134641, NM(117), SITE(82551), t134642, uint32_t(4)); }); });
(void)({ const Value t134644 = P15_60130; ({ const Value t134645[] = {TX(10566), Value(0.4), TX(123), Value(0.6)}; invoke(t134644, NM(128), SITE(82552), t134645, uint32_t(4)); }); });
(void)({ const Value t134646 = P15_60130; ({ const Value t134647[] = {({ const Value t134648[] = {TX(10567)}; call(G.sym_803, undefined, t134648, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134646, NM(127), SITE(82553), t134647, uint32_t(4)); }); });
Value O2_60138 = TX(10568);
(void)({ const Value t134649 = P15_60130; ({ const Value t134650[] = {O2_60138, TX(70)}; invoke(t134649, NM(129), SITE(82554), t134650, uint32_t(2)); }); });
{ double y_60144 = 23.6;
for (; (y_60144 < 30.6); (void)(y_60144 = (y_60144 + 1.5))) {
(void)({ const Value t134652 = P15_60130; ({ const Value t134653[] = {glue({TX(10569), Value(y_60144), TX(10570), Value(y_60144)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t134652, NM(128), SITE(82555), t134653, uint32_t(4)); }); });
} }
(void)({ const Value t134654 = P15_60130; ({ const Value t134655[] = {O2_60138, Value(0.5), TX(123), Value(0.8)}; invoke(t134654, NM(128), SITE(82556), t134655, uint32_t(4)); }); });
(void)({ const Value t134656 = P15_60130; ({ const Value t134657[] = {TX(10571), TX(70)}; invoke(t134656, NM(129), SITE(82557), t134657, uint32_t(2)); }); });
(void)({ const Value t134658 = P15_60130; ({ const Value t134659[] = {TX(10572), TX(70)}; invoke(t134658, NM(129), SITE(82558), t134659, uint32_t(2)); }); });
(void)({ const Value t134660 = P15_60130; ({ const Value t134661[] = {({ const Value t134662[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_805, undefined, t134662, uint32_t(4)); }), TX(70)}; invoke(t134660, NM(116), SITE(82559), t134661, uint32_t(2)); }); });
for (Walk t134663(listed({Value(13.0), Value(21.0)})); t134663.next();) { Value x_60145 = t134663.now();
(void)({ const Value t134664 = P15_60130; ({ const Value t134665[] = {({ const Value t134666[] = {x_60145, Value(28.6), Value(0.7)}; call(G.ell_805, undefined, t134666, uint32_t(3)); }), TX(70)}; invoke(t134664, NM(129), SITE(82560), t134665, uint32_t(2)); }); });
}
(void)({ const Value t134667 = P15_60130; ({ const Value t134668[] = {TX(10573), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t134667, NM(135), SITE(82561), t134668, uint32_t(4)); }); });
if (!truthy(get(get(P15_60130, NM(171), SITE(82562)), NM(1189), SITE(82563)))) {
{
Value T6_60146 = TX(10574);
(void)({ const Value t134669 = P15_60130; ({ const Value t134670[] = {TX(10575), TX(120)}; invoke(t134669, NM(129), SITE(82564), t134670, uint32_t(2)); }); });
(void)({ const Value t134671 = P15_60130; ({ const Value t134672[] = {T6_60146, TX(120)}; invoke(t134671, NM(129), SITE(82565), t134672, uint32_t(2)); }); });
(void)({ const Value t134673 = P15_60130; ({ const Value t134674[] = {T6_60146, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134673, NM(135), SITE(82566), t134674, uint32_t(4)); }); });
(void)({ const Value t134675 = P15_60130; ({ const Value t134676[] = {T6_60146, Value(0.4), TX(123), Value(0.6)}; invoke(t134675, NM(128), SITE(82567), t134676, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 34582
Value w9119(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60553 = c[0]; 
(void)({ const Value t137992 = P15_60553; ({ const Value t137993[] = {TX(11186), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t137992, NM(116), SITE(83740), t137993, uint32_t(2)); }); });
Value A3_60554 = ({ const Value t137994[] = {TX(11187)}; call(G.shut_739, undefined, t137994, uint32_t(1)); });
(void)({ const Value t137995 = P15_60553; ({ const Value t137996[] = {A3_60554, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t137995, NM(116), SITE(83741), t137996, uint32_t(2)); }); });
(void)({ const Value t137997 = P15_60553; ({ const Value t137998[] = {A3_60554, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137997, NM(127), SITE(83742), t137998, uint32_t(4)); }); });
{ double x_60558 = (-108.0);
for (; (x_60558 < (-72.0)); (void)(x_60558 = (x_60558 + 5.0))) {
(void)({ const Value t138000 = P15_60553; ({ const Value t138001[] = {({ const Value t138002[] = {Value(x_60558), Value(((-42.6) + ((x_60558 + 108.0) * 0.06))), Value(0.5)}; call(G.ov4_741, undefined, t138002, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t138000, NM(116), SITE(83743), t138001, uint32_t(2)); }); });
} }
Value Z7_60555 = ({ const Value t138003[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box4_742, undefined, t138003, uint32_t(5)); });
(void)({ const Value t138004 = P15_60553; ({ const Value t138005[] = {Z7_60555, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t138004, NM(116), SITE(83744), t138005, uint32_t(2)); }); });
(void)({ const Value t138006 = P15_60553; ({ const Value t138007[] = {Z7_60555, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(0.8), TX(92), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t138006, NM(127), SITE(83745), t138007, uint32_t(4)); }); });
(void)({ const Value t138008 = P15_60553; ({ const Value t138009[] = {({ const Value t138010[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box4_742, undefined, t138010, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138008, NM(116), SITE(83746), t138009, uint32_t(2)); }); });
for (Walk t138011(listed({Value((-90.0)), Value((-68.0))})); t138011.next();) { Value x_60559 = t138011.now();
(void)({ const Value t138012 = P15_60553; ({ const Value t138013[] = {({ const Value t138014[] = {x_60559, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box4_742, undefined, t138014, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t138012, NM(116), SITE(83747), t138013, uint32_t(2)); }); });
}
(void)({ const Value t138015 = P15_60553; ({ const Value t138016[] = {TX(11188), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t138015, NM(116), SITE(83748), t138016, uint32_t(2)); }); });
Value H7_60556 = ({ const Value t138017[] = {TX(11189)}; call(G.shut_739, undefined, t138017, uint32_t(1)); });
(void)({ const Value t138018 = P15_60553; ({ const Value t138019[] = {H7_60556, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t138018, NM(116), SITE(83749), t138019, uint32_t(2)); }); });
(void)({ const Value t138020 = P15_60553; ({ const Value t138021[] = {H7_60556, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t138020, NM(127), SITE(83750), t138021, uint32_t(4)); }); });
(void)({ const Value t138022 = P15_60553; ({ const Value t138023[] = {({ const Value t138024[] = {TX(11190)}; call(G.run2_740, undefined, t138024, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t138022, NM(117), SITE(83751), t138023, uint32_t(4)); }); });
Value R6_60557 = ({ const Value t138025[] = {TX(11191)}; call(G.shut_739, undefined, t138025, uint32_t(1)); });
(void)({ const Value t138026 = P15_60553; ({ const Value t138027[] = {R6_60557, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t138026, NM(116), SITE(83752), t138027, uint32_t(2)); }); });
(void)({ const Value t138028 = P15_60553; ({ const Value t138029[] = {R6_60557, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t138028, NM(127), SITE(83753), t138029, uint32_t(4)); }); });
(void)({ const Value t138030[] = {P15_60553, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_911, undefined, t138030, uint32_t(5)); });
(void)({ const Value t138031[] = {P15_60553, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_911, undefined, t138031, uint32_t(5)); });
(void)({ const Value t138032[] = {P15_60553, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_911, undefined, t138032, uint32_t(5)); });
(void)({ const Value t138033[] = {P15_60553, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138033, uint32_t(5)); });
(void)({ const Value t138034[] = {P15_60553, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138034, uint32_t(5)); });
(void)({ const Value t138035[] = {P15_60553, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_911, undefined, t138035, uint32_t(5)); });
(void)({ const Value t138036 = P15_60553; ({ const Value t138037[] = {({ const Value t138038[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov4_741, undefined, t138038, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t138036, NM(116), SITE(83754), t138037, uint32_t(2)); }); });
(void)({ const Value t138039 = P15_60553; ({ const Value t138040[] = {({ const Value t138041[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov4_741, undefined, t138041, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138039, NM(127), SITE(83755), t138040, uint32_t(4)); }); });
(void)({ const Value t138042 = P15_60553; ({ const Value t138043[] = {({ const Value t138044[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov4_741, undefined, t138044, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138042, NM(116), SITE(83756), t138043, uint32_t(2)); }); });
(void)({ const Value t138045 = P15_60553; ({ const Value t138046[] = {({ const Value t138047[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov4_741, undefined, t138047, uint32_t(3)); }), TX(70)}; invoke(t138045, NM(116), SITE(83757), t138046, uint32_t(2)); }); });
(void)({ const Value t138048 = P15_60553; ({ const Value t138049[] = {({ const Value t138050[] = {TX(11192)}; call(G.shut_739, undefined, t138050, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t138048, NM(116), SITE(83758), t138049, uint32_t(2)); }); });
for (Walk t138051(listed({Value((-60.0)), Value((-56.4))})); t138051.next();) { Value x_60560 = t138051.now();
(void)({ const Value t138052[] = {P15_60553, x_60560, Value((-33.6))}; call(G.flick_912, undefined, t138052, uint32_t(3)); });
}
(void)({ const Value t138053[] = {P15_60553, Value((-24.6)), Value((-36.6))}; call(G.flick_912, undefined, t138053, uint32_t(3)); });
(void)({ const Value t138054[] = {P15_60553, Value((-20.6)), Value((-36.8))}; call(G.flick_912, undefined, t138054, uint32_t(3)); });
for (Walk t138055(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t138055.next();) { const Value t138056 = listOf(t138055.now()); Value x_60561 = element(t138056, 0.0); Value y_60562 = element(t138056, 1.0); Value w_60563 = element(t138056, 2.0);
{
(void)({ const Value t138057 = P15_60553; ({ const Value t138058[] = {({ const Value t138059[] = {Value((num(x_60561) - (num(w_60563) / 2.0))), Value((num(y_60562) - 0.6)), w_60563, Value(1.2), Value(0.2)}; call(G.box4_742, undefined, t138059, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t138057, NM(116), SITE(83759), t138058, uint32_t(2)); }); });
(void)({ const Value t138060 = P15_60553; ({ const Value t138061[] = {glue({TX(89), Value(((num(x_60561) - (num(w_60563) / 2.0)) + 0.8)), TX(1), y_60562, TX(7340), Value((num(add(x_60561, Value((num(w_60563) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t138060, NM(117), SITE(83760), t138061, uint32_t(4)); }); });
}
}
(void)({ const Value t138062[] = {P15_60553, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_910, undefined, t138062, uint32_t(2)); });
(void)({ const Value t138063 = P15_60553; ({ const Value t138064[] = {({ const Value t138065[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov4_741, undefined, t138065, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t138063, NM(116), SITE(83761), t138064, uint32_t(2)); }); });
(void)({ const Value t138066 = P15_60553; ({ const Value t138067[] = {({ const Value t138068[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov4_741, undefined, t138068, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t138066, NM(127), SITE(83762), t138067, uint32_t(4)); }); });
(void)({ const Value t138069 = P15_60553; ({ const Value t138070[] = {({ const Value t138071[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov4_741, undefined, t138071, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t138069, NM(116), SITE(83763), t138070, uint32_t(2)); }); });
(void)({ const Value t138072 = P15_60553; ({ const Value t138073[] = {TX(11193), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t138072, NM(117), SITE(83764), t138073, uint32_t(3)); }); });
(void)({ const Value t138074 = P15_60553; ({ const Value t138075[] = {TX(11194), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t138074, NM(117), SITE(83765), t138075, uint32_t(4)); }); });
(void)({ const Value t138076 = P15_60553; ({ const Value t138077[] = {TX(11195), Value(0.5), TX(92), Value(0.3)}; invoke(t138076, NM(117), SITE(83766), t138077, uint32_t(4)); }); });
(void)({ const Value t138078 = P15_60553; ({ const Value t138079[] = {({ const Value t138080[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov4_741, undefined, t138080, uint32_t(3)); }), TX(70)}; invoke(t138078, NM(116), SITE(83767), t138079, uint32_t(2)); }); });
(void)({ const Value t138081 = P15_60553; ({ const Value t138082[] = {({ const Value t138083[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov4_741, undefined, t138083, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t138081, NM(127), SITE(83768), t138082, uint32_t(4)); }); });
(void)({ const Value t138084 = P15_60553; ({ const Value t138085[] = {TX(11196), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t138084, NM(117), SITE(83769), t138085, uint32_t(3)); }); });
return undefined;
}
// crank2 36097
Value w9281(const Call& c) { (void)c;     Value D11_61430 = c[0]; Value b_61431 = c[1]; Value h4_61432 = c[2]; Value t140568 = c[3]; if (t140568.undef()) t140568 = Value(4.0); Value x_61433 = t140568; Value t140569 = c[4]; if (t140569.undef()) t140569 = Value(8.6); Value y_61434 = t140569; 
double l_61435 = Jhypot(num(x_61433), num(y_61434)); Value e_61436 = listed({add(b_61431, Value((num(x_61433) * (1.0 + (0.6 / l_61435))))), add(h4_61432, Value((num(y_61434) * (1.0 + (0.6 / l_61435)))))});
(void)({ const Value t140570 = D11_61430; ({ const Value t140571[] = {({ const Value t140572 = D11_61430; ({ const Value t140573[] = {b_61431, h4_61432, Value(2.4)}; invoke(t140572, NM(15), SITE(84614), t140573, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t140570, NM(116), SITE(84615), t140571, uint32_t(4)); }); });
(void)({ const Value t140574 = D11_61430; ({ const Value t140575[] = {({ const Value t140576 = D11_61430; ({ const Value t140577[] = {b_61431, h4_61432, Value(2.4)}; invoke(t140576, NM(15), SITE(84616), t140577, uint32_t(3)); }); }), Value(0.35), TX(152), Value(0.8), Value(1.0)}; invoke(t140574, NM(48), SITE(84617), t140575, uint32_t(5)); }); });
(void)({ const Value t140578 = D11_61430; ({ const Value t140579[] = {listed({listed({b_61431, h4_61432}), listed({add(b_61431, x_61433), add(h4_61432, y_61434)})}), Value(1.7), TX(152), Value(0.95), Value(3.0)}; invoke(t140578, NM(117), SITE(84618), t140579, uint32_t(5)); }); });
(void)({ const Value t140580 = D11_61430; ({ const Value t140581[] = {listed({listed({Value((num(b_61431) - 0.3)), h4_61432}), listed({Value((num(add(b_61431, x_61433)) - 0.3)), add(h4_61432, y_61434)})}), Value(0.35), TX(92), Value(0.4), Value(3.0)}; invoke(t140580, NM(117), SITE(84619), t140581, uint32_t(5)); }); });
(void)({ const Value t140582 = D11_61430; ({ const Value t140583[] = {({ const Value t140584 = D11_61430; ({ Arr* t140585 = array(2); spread(t140585, e_61436); t140585->push(Value(2.0)); const Value t140585r = invoke(t140584, NM(15), SITE(84620), t140585->a, uint32_t(t140585->n)); keep(t140585); t140585r; }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t140582, NM(116), SITE(84621), t140583, uint32_t(4)); }); });
(void)({ const Value t140586 = D11_61430; ({ const Value t140587[] = {({ const Value t140588 = D11_61430; ({ Arr* t140589 = array(2); spread(t140589, e_61436); t140589->push(Value(2.0)); const Value t140589r = invoke(t140588, NM(15), SITE(84622), t140589->a, uint32_t(t140589->n)); keep(t140589); t140589r; }); }), Value(0.3), TX(129), Value(0.8), Value(6.0)}; invoke(t140586, NM(48), SITE(84623), t140587, uint32_t(5)); }); });
return undefined;
}
// opener 36111
Value w9283(const Call& c) { (void)c;     Value D11_61442 = c[0]; Value b_61443 = c[1]; Value h4_61444 = c[2]; Value t140603 = c[3]; if (t140603.undef()) t140603 = TX(152); Value col_61445 = t140603; Value t140604 = c[4]; if (t140604.undef()) t140604 = Value(9.0); Value w_61446 = t140604; 
(void)({ const Value t140605 = D11_61442; ({ const Value t140606[] = {({ const Value t140607 = D11_61442; ({ const Value t140608[] = {b_61443, h4_61444, add(b_61443, w_61446), add(h4_61444, Value(5.0)), Value(1.6)}; invoke(t140607, NM(476), SITE(84630), t140608, uint32_t(5)); }); }), TX(70)}; invoke(t140605, NM(116), SITE(84631), t140606, uint32_t(2)); }); });
(void)({ const Value t140609 = D11_61442; ({ const Value t140610[] = {({ const Value t140611 = D11_61442; ({ const Value t140612[] = {add(b_61443, Value(1.2)), add(h4_61444, Value(1.0)), Value((num(add(b_61443, w_61446)) - 1.0)), add(h4_61444, Value(3.2)), Value(0.9)}; invoke(t140611, NM(476), SITE(84632), t140612, uint32_t(5)); }); }), col_61445, Value(1.0), Value(1.2)}; invoke(t140609, NM(116), SITE(84633), t140610, uint32_t(4)); }); });
(void)({ const Value t140613 = D11_61442; ({ const Value t140614[] = {listed({listed({add(b_61443, Value(1.6)), add(h4_61444, Value(1.3))}), listed({Value((num(add(b_61443, w_61446)) - 1.4)), add(h4_61444, Value(1.3))})}), Value(0.3), TX(92), Value(0.4), Value(1.2)}; invoke(t140613, NM(117), SITE(84634), t140614, uint32_t(5)); }); });
return undefined;
}
// strokes 37791
Value w9403(const Call& c) { Globals& G = *now_; (void)c;     Value word5_61837 = c[0]; 
if (equal(word5_61837, TX(1119))) {
return made(SHAPE(1509), {Value(1.5), G.MAN2_1021});
}
Value l_61838 = Value(array());
double x_61839 = 0.0;
for (Walk t142347(word5_61837); t142347.next();) { Value ch2_61840 = t142347.now();
{
for (Walk t142348(({ const Value t142349 = element(G.LET_1020, ch2_61840); truthy(t142349) ? t142349 : Value(array()); })); t142348.next();) { Value q2_61841 = t142348.now();
(void)({ const Value t142350 = l_61838; ({ const Value t142351[] = {listed({({ Value t142352 = element(q2_61841, 0.0); add(t142352, Value(x_61839)); }), element(q2_61841, 1.0), ({ Value t142353 = element(q2_61841, 2.0); add(t142353, Value(x_61839)); }), element(q2_61841, 3.0), Value(0.14)})}; invoke(t142350, NM(2), SITE(85491), t142351, uint32_t(1)); }); });
}
(void)(x_61839 = (x_61839 + 0.72));
}
}
return made(SHAPE(1509), {Value((x_61839 - 0.1)), l_61838});
}
// solid 38194
Value w9420(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61886 = c[0]; 
Value r4_61887 = undefined; Value g_61888 = undefined;
if (equal(lengthOf(s2_61886, SITE(85570)), Value(7.0))) {
{
(void)(r4_61887 = ({ const Value t142419[] = {({ const Value t142420 = s2_61886; ({ const Value t142421[] = {Value(1.0), Value(3.0)}; invoke(t142420, NM(74), SITE(85572), t142421, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85571)), undefined, t142419, uint32_t(2)); }));
(void)(g_61888 = ({ const Value t142422[] = {({ const Value t142423 = s2_61886; ({ const Value t142424[] = {Value(3.0), Value(5.0)}; invoke(t142423, NM(74), SITE(85574), t142424, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85573)), undefined, t142422, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_61886, 0.0), TX(246)) || (num(({ const Value t142425 = s2_61886; ({ const Value t142426[] = {add(({ const Value t142427 = s2_61886; ({ const Value t142428[] = {TX(1)}; invoke(t142427, NM(230), SITE(85575), t142428, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t142425, NM(74), SITE(85576), t142426, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_61889 = ({ const Value t142431 = ({ const Value t142429 = s2_61886; ({ const Value t142430[] = {Value(5.0)}; invoke(t142429, NM(74), SITE(85577), t142430, uint32_t(1)); }); }); ({ const Value t142432[] = {TX(1)}; invoke(t142431, NM(20), SITE(85578), t142432, uint32_t(1)); }); });
(void)(r4_61887 = Value(num(element(q2_61889, 0.0))));
(void)(g_61888 = Value(num(element(q2_61889, 1.0))));
}
}
return Value(({ double t142434 = ({ Value t142433 = r4_61887; Jmax(num(t142433), num(g_61888)); }); less(Value(t142434), get(G.S9_1060, NM(524), SITE(85579)), 2); }));
}
// function 38712
Value w9490(const Call& c) { Globals& G = *now_; (void)c;   const Value KB_62127 = c.fn->held_()[0];  Value X_62177 = c[0]; 
return ({ Value t142932 = ({ const Value t142931[] = {X_62177}; call(KB_62127, undefined, t142931, uint32_t(1)); }); add(t142932, Value(G.EDGE2_1089)); });
}
// constructor 40053
Value w9563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_62502 = c[0]; 
(void)({ const Value t143376 = w_62502; set(self, NM(4), t143376, SITE(86285)); t143376; });
(void)({ const Value t143377 = construct(global(NM(679), SITE(86286)), nullptr, uint32_t(0)); set(self, NM(1740), t143377, SITE(86287)); t143377; });
(void)({ const Value t143380 = ({ const Value t143379 = ({ Value t143378 = G.WATERS_1174; element(t143378, get(get(w_62502, NM(104), SITE(86288)), NM(80), SITE(86289))); }); truthy(t143379) ? t143379 : Value(object()); }); set(self, NM(1169), t143380, SITE(86290)); t143380; });
return self;
}
// PX0 40787
Value w9620(const Call& c) { (void)c;     Value K2_62874 = c[0]; Value X_62875 = c[1]; 
return ({ const Value t144311 = K2_62874; ({ const Value t144312[] = {X_62875, Value(54.0)}; invoke(t144311, NM(592), SITE(86969), t144312, uint32_t(2)); }); });
}
// shape4 41376
Value w9677(const Call& c) { Globals& G = *now_; (void)c;     Value X_63180 = c[0]; Value z_63181 = c[1]; Value base11_63182 = c[2]; Value k_63183 = c[3]; Value sd_63184 = c[4]; Value w_63185 = c[5]; 
Value B14_63186 = ({ const Value t145034[] = {w_63185, X_63180}; call(G.far3_1205, undefined, t145034, uint32_t(2)); }); Value q2_63187 = ({ const Value t145035[] = {sd_63184, add(Value(1440.0), k_63183), Value((num(X_63180) / ((num(z_63181) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t145035, uint32_t(3)); }); double up6_63188 = Jmax(0.0, ((num(base11_63182) - G.LEVEL_1238) - 5.0));
if (less(z_63181, Value(62.0), 0)) {
return Value((num(base11_63182) - 0.5));
}
if (less(z_63181, Value(80.0), 0)) {
return Value((up6_63188 + ({ double t145036 = (G.LEVEL_1238 + 1.4); Jmax(t145036, (Jmin(num(base11_63182), (G.LEVEL_1238 + 5.0)) - 2.2)); })));
}
if (less(z_63181, B14_63186, 0)) {
return Value(((up6_63188 + G.LEVEL_1238) - 4.0));
}
if (less(z_63181, Value(1000.0), 0)) {
return Value(({ double t145037 = ((up6_63188 + G.LEVEL_1238) + 4.0); (t145037 + (0.4 * num(q2_63187))); }));
}
return Value(({ double t145041 = ({ double t145040 = ((up6_63188 + G.LEVEL_1238) + 7.0); (t145040 + ({ double t145039 = (less(z_63181, Value(3000.0), 1) ? 34.0 : 7.0); (t145039 * num(add(Value(0.5), ({ const Value t145038[] = {sd_63184, add(Value(1441.0), k_63183), Value((num(X_63180) / ((num(z_63181) * 0.8) + 300.0)))}; call(G.noise_269, undefined, t145038, uint32_t(3)); })))); })); }); (t145041 + (2.0 * num(q2_63187))); }));
}
// rib 41724
Value f9717(Value X_63366, Value col_63367, double w_63368, Value cut3_63350, double N8_63352, Value H7_63340, Value c2_63335, double z0_63338, Value B14_63337, Value K2_63331) { Globals& G = *now_; 
{ double a2_63369 = 0.0;
for (; (a2_63369 < 3.0); (a2_63369 = (a2_63369 + 1.0))) {
{
Value u0_63370 = element(cut3_63350, a2_63369); Value u1_63371 = element(cut3_63350, (a2_63369 + 1.0)); double rise_63372 = ((a2_63369 == 1.0) ? 15.0 : 11.0); Value up6_63373 = Value(array()); Value lo_63374 = Value(array()); Value bars7_63375 = Value(array());
{ double e_63376 = 0.0;
for (; (e_63376 <= N8_63352); (e_63376 = (e_63376 + 1.0))) {
{
double v_63377 = (e_63376 / N8_63352); Value z_63378 = f9716(({ const Value t145542[] = {u0_63370, u1_63371, Value(v_63377)}; call(G.mix3_265, undefined, t145542, uint32_t(3)); }), z0_63338, B14_63337); double h4_63379 = (((4.0 * v_63377) * (1.0 - v_63377)) * rise_63372);
(void)({ const Value t145543 = up6_63373; ({ const Value t145544[] = {f9713(X_63366, add(add(H7_63340, Value(h4_63379)), Value(1.6)), z_63378, K2_63331)}; invoke(t145543, NM(2), SITE(87728), t145544, uint32_t(1)); }); });
(void)({ const Value t145545 = lo_63374; ({ const Value t145546[] = {f9713(X_63366, Value((num(add(H7_63340, Value((h4_63379 * 0.9)))) - 0.2)), z_63378, K2_63331)}; invoke(t145545, NM(2), SITE(87729), t145546, uint32_t(1)); }); });
if (truthy(({ const double t145547 = e_63376; !truthy(t145547) ? Value(t145547) : Value((e_63376 < N8_63352)); }))) {
(void)({ const Value t145548 = bars7_63375; ({ const Value t145549[] = {listed({f9713(X_63366, H7_63340, z_63378, K2_63331), f9713(X_63366, add(H7_63340, Value(h4_63379)), z_63378, K2_63331)})}; invoke(t145548, NM(2), SITE(87730), t145549, uint32_t(1)); }); });
}
}
} }
(void)f9714(({ Arr* t145550 = array(2); spread(t145550, up6_63373); spread(t145550, ({ const Value t145551 = lo_63374; invoke(t145551, NM(59), SITE(87731), nullptr, uint32_t(0)); })); Value{t145550}; }), col_63367, undefined, c2_63335, K2_63331);
(void)({ const Value t145552 = c2_63335; invoke(t145552, NM(119), SITE(87732), nullptr, uint32_t(0)); });
for (Walk t145553(bars7_63375); t145553.next();) { const Value t145554 = listOf(t145553.now()); Value s2_63380 = element(t145554, 0.0); Value t_63381 = element(t145554, 1.0);
{
(void)({ const Value t145555 = c2_63335; ({ Arr* t145556 = array(1); spread(t145556, s2_63380); const Value t145556r = invoke(t145555, NM(326), SITE(87733), t145556->a, uint32_t(t145556->n)); keep(t145556); t145556r; }); });
(void)({ const Value t145557 = c2_63335; ({ Arr* t145558 = array(1); spread(t145558, t_63381); const Value t145558r = invoke(t145557, NM(276), SITE(87734), t145558->a, uint32_t(t145558->n)); keep(t145558); t145558r; }); });
}
}
(void)({ const Value t145559 = col_63367; set(c2_63335, NM(289), t145559, SITE(87735)); t145559; });
(void)({ const double t145560 = w_63368; set(c2_63335, NM(290), Value(t145560), SITE(87736)); t145560; });
(void)({ const Value t145561 = c2_63335; invoke(t145561, NM(291), SITE(87737), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// nevada 42121
Value w9743(const Call& c) { Globals& G = *now_; (void)c;     Value i_63545 = c[0]; 
return ({ const Value t145981 = ({ const Value t145977[] = {i_63545, listed({listed({TX(11666), G.DINER_1292})})}; call(G.second3_1301, undefined, t145977, uint32_t(2)); }); truthy(t145981) ? t145981 : (((!equal(get(i_63545, NM(256), SITE(88036)), TX(555)) && !truthy(({ const Value t145978 = G.TOWNS2_1273; ({ const Value t145979[] = {get(i_63545, NM(650), SITE(88037))}; invoke(t145978, NM(84), SITE(88038), t145979, uint32_t(1)); }); }))) && (Jmod(num(({ const Value t145980 = get(i_63545, NM(741), SITE(88039)); !t145980.none() ? t145980 : Value(0.0); })), 2.0) == 0.0)) ? TX(11667) : TX(2)); });
}
// florida 42124
Value w9746(const Call& c) { Globals& G = *now_; (void)c;     Value i_63548 = c[0]; 
return (equal(get(i_63548, NM(256), SITE(88042)), TX(555)) ? TX(2) : ({ const Value t145987 = ({ const Value t145986[] = {i_63548, listed({listed({TX(11669), G.BAIT_1297}), listed({TX(556), G.SEA_1298})})}; call(G.second3_1301, undefined, t145986, uint32_t(2)); }); truthy(t145987) ? t145987 : TX(2); }));
}
// loop 42643
Value w9843(const Call& c) { (void)c;     Value K2_63921 = c[0]; Value i_63922 = c[1]; Value reach9_63923 = c[2]; Value speed_63924 = c[3]; Value t147044 = c[4]; if (t147044.undef()) t147044 = Value(0.0); Value ph_63925 = t147044; 
double T6_63926 = ((num(reach9_63923) * 2.0) / num(speed_63924)); double u_63927 = Jmod(num(add(Value((num(get(K2_63921, NM(502), SITE(88671))) / T6_63926)), ph_63925)), 2.0); double go4_63928 = ((u_63927 < 1.0) ? u_63927 : (2.0 - u_63927));
return made(SHAPE(1519), {Value((((go4_63928 - 0.5) * 2.0) * num(reach9_63923))), Value(((u_63927 < 1.0) ? 1.0 : (-1.0))), Value(((go4_63928 * num(reach9_63923)) * 2.0))});
}
// calves 43563
Value w9911(const Call& c) { (void)c;     Value K2_64339 = c[0]; Value q2_64340 = c[1]; 
(void)({ const Value t148059 = K2_64339; ({ const Value t148060[] = {q2_64340, TX(11684), made(SHAPE(1117), {Value(4.0)})}; invoke(t148059, NM(1575), SITE(89382), t148060, uint32_t(3)); }); });
return undefined;
}
// cows 43566
Value w9912(const Call& c) { (void)c;     Value K2_64341 = c[0]; Value q2_64342 = c[1]; 
(void)({ const Value t148061 = K2_64341; ({ const Value t148062[] = {q2_64342, TX(11684), made(SHAPE(1544), {Value(true), listed({listed({TX(11685), null}), listed({TX(11686), null}), listed({TX(11687), null}), listed({TX(11688), TX(11689)}), listed({TX(11690), TX(11689)}), listed({TX(11691), null})})})}; invoke(t148061, NM(1575), SITE(89383), t148062, uint32_t(3)); }); });
return undefined;
}
// villagers 44051
Value w9938(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64562 = c[0]; Value q2_64563 = c[1]; Value T6_64564 = c[2]; 
(void)({ const Value t148886 = K2_64562; ({ const Value t148887[] = {q2_64563, Value(45.0), Value(1.25), ({ Obj* t148888 = object(3); copyInto(t148888, ({ const Value t148889 = K2_64562; ({ const Value t148890[] = {get(q2_64563, NM(495), SITE(90022))}; invoke(t148889, NM(631), SITE(90023), t148890, uint32_t(1)); }); })); t148888->put(NM(297), Value((less(get(K2_64562, NM(613), SITE(90025)), Value(0.4), 1) ? 3.0 : (less(({ const Value t148891 = T6_64564; ({ const Value t148892[] = {Value(3.0)}; invoke(t148891, NM(61), SITE(90024), t148892, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t148888->put(NM(469), ({ Value t148893 = G.HATS_1355; element(t148893, Jmod(std::fabs(num(get(q2_64563, NM(495), SITE(90026)))), 5.0)); })); Value{t148888}; }), (less(({ const Value t148894 = T6_64564; ({ const Value t148895[] = {Value(4.0)}; invoke(t148894, NM(61), SITE(90027), t148895, uint32_t(1)); }); }), Value(0.3), 0) ? TX(966) : null), (less(({ const Value t148898 = T6_64564; ({ const Value t148899[] = {Value(5.0)}; invoke(t148898, NM(61), SITE(90030), t148899, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t148896 = K2_64562; ({ const Value t148897[] = {add(get(q2_64563, NM(495), SITE(90028)), Value(9.0))}; invoke(t148896, NM(631), SITE(90029), t148897, uint32_t(1)); }); }) : null)}; invoke(t148886, NM(1603), SITE(90031), t148887, uint32_t(6)); }); });
if (less(({ const Value t148900 = T6_64564; ({ const Value t148901[] = {Value(6.0)}; invoke(t148900, NM(61), SITE(90032), t148901, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t148902 = K2_64562; ({ const Value t148903[] = {add(get(q2_64563, NM(103), SITE(90033)), Value(7.0)), get(q2_64563, NM(493), SITE(90034)), ({ Obj* t148904 = object(3); copyInto(t148904, ({ const Value t148905 = K2_64562; ({ const Value t148906[] = {add(get(q2_64563, NM(495), SITE(90035)), Value(4.0))}; invoke(t148905, NM(631), SITE(90036), t148906, uint32_t(1)); }); })); t148904->put(NM(361), TX(500)); t148904->put(NM(370), Value((-1.0))); Value{t148904}; })}; invoke(t148902, NM(505), SITE(90037), t148903, uint32_t(3)); }); });
(void)({ const Value t148907 = K2_64562; ({ const Value t148908[] = {add(get(q2_64563, NM(103), SITE(90038)), Value(8.1)), get(q2_64563, NM(493), SITE(90039)), ({ Obj* t148909 = object(3); copyInto(t148909, ({ const Value t148910 = K2_64562; ({ const Value t148911[] = {add(get(q2_64563, NM(495), SITE(90040)), Value(5.0))}; invoke(t148910, NM(631), SITE(90041), t148911, uint32_t(1)); }); })); t148909->put(NM(361), TX(498)); t148909->put(NM(370), Value((-1.0))); Value{t148909}; })}; invoke(t148907, NM(505), SITE(90042), t148908, uint32_t(3)); }); });
}
return undefined;
}
// function 45846
Value w10041(const Call& c) { (void)c;     Value a2_65448 = c[0]; 
return listed({listed({a2_65448, Value(0.0)}), listed({a2_65448, Value(7.0)})});
}
// hops 46022
Value w10066(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65613 = c[0]; Value l_65614 = c[1]; Value T6_65615 = c[2]; 
const Value t152068 = K2_65613; needObject(t152068); Value c2_65616 = get(t152068, NM(186), SITE(91992)); Value css12_65617 = get(t152068, NM(555), SITE(91993)); Value mixc18_65618 = get(t152068, NM(556), SITE(91994)); Value L5_65619 = get(t152068, NM(207), SITE(91995)); const Value t152069 = T6_65615; needObject(t152069); Value m3_65620 = get(t152069, NM(302), SITE(91996)); Value doy_65621 = ({ const Value t152070[] = {K2_65613}; call(G.doyOf_1165, undefined, t152070, uint32_t(1)); }); Value up6_65622 = ({ const Value t152071[] = {doy_65621, Value(118.0), Value(190.0)}; call(G.ease_267, undefined, t152071, uint32_t(3)); }); double on14_65623 = (num(up6_65622) * (1.0 - num(({ const Value t152072[] = {doy_65621, Value((236.0 + (20.0 * num(({ const Value t152073 = T6_65615; ({ const Value t152074[] = {Value(1.0)}; invoke(t152073, NM(61), SITE(91997), t152074, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t152075 = T6_65615; ({ const Value t152076[] = {Value(1.0)}; invoke(t152075, NM(61), SITE(91998), t152076, uint32_t(1)); }); })))))}; call(G.ease_267, undefined, t152072, uint32_t(3)); })))); double H7_65624 = 7.0;
(void)({ const Value t152077 = c2_65616; invoke(t152077, NM(119), SITE(91999), nullptr, uint32_t(0)); });
for (Walk t152078(l_65614); t152078.next();) { Value p_65626 = t152078.now();
if ((Jmod(num(get(p_65626, NM(495), SITE(92000))), 4.0) == 0.0)) {
{
(void)({ const Value t152079 = c2_65616; ({ const Value t152080[] = {get(p_65626, NM(7), SITE(92001)), get(p_65626, NM(8), SITE(92002))}; invoke(t152079, NM(326), SITE(92003), t152080, uint32_t(2)); }); });
(void)({ const Value t152081 = c2_65616; ({ const Value t152082[] = {get(p_65626, NM(7), SITE(92004)), Value(({ Value t152083 = get(p_65626, NM(8), SITE(92005)); (num(t152083) - (H7_65624 * num(m3_65620))); }))}; invoke(t152081, NM(276), SITE(92006), t152082, uint32_t(2)); }); });
}
}
}
(void)({ const Value t152086 = ({ const Value t152084 = T6_65615; ({ const Value t152085[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t152084, NM(204), SITE(92007), t152085, uint32_t(1)); }); }); set(c2_65616, NM(289), t152086, SITE(92008)); t152086; });
(void)({ const double t152087 = Jmax(0.9, (0.16 * num(m3_65620))); set(c2_65616, NM(290), Value(t152087), SITE(92009)); t152087; });
(void)({ const Value t152088 = c2_65616; invoke(t152088, NM(291), SITE(92010), nullptr, uint32_t(0)); });
(void)({ const Value t152089 = c2_65616; invoke(t152089, NM(119), SITE(92011), nullptr, uint32_t(0)); });
(void)({ const Value t152090 = c2_65616; ({ const Value t152091[] = {get(element(l_65614, 0.0), NM(7), SITE(92012)), Value(({ Value t152092 = get(element(l_65614, 0.0), NM(8), SITE(92013)); (num(t152092) - (H7_65624 * num(m3_65620))); }))}; invoke(t152090, NM(326), SITE(92014), t152091, uint32_t(2)); }); });
for (Walk t152093(l_65614); t152093.next();) { Value p_65627 = t152093.now();
(void)({ const Value t152094 = c2_65616; ({ const Value t152095[] = {get(p_65627, NM(7), SITE(92015)), Value(({ Value t152096 = get(p_65627, NM(8), SITE(92016)); (num(t152096) - (H7_65624 * num(m3_65620))); }))}; invoke(t152094, NM(276), SITE(92017), t152095, uint32_t(2)); }); });
}
if (equal(get(element(l_65614, 0.0), NM(495), SITE(92018)), Value(0.0))) {
{
(void)({ const Value t152097 = c2_65616; ({ const Value t152098[] = {get(element(l_65614, 0.0), NM(7), SITE(92019)), Value(({ Value t152099 = get(element(l_65614, 0.0), NM(8), SITE(92020)); (num(t152099) - (H7_65624 * num(m3_65620))); }))}; invoke(t152097, NM(326), SITE(92021), t152098, uint32_t(2)); }); });
(void)({ const Value t152100 = c2_65616; ({ const Value t152101[] = {Value(({ Value t152102 = get(element(l_65614, 0.0), NM(7), SITE(92022)); (num(t152102) - (3.0 * num(m3_65620))); })), get(element(l_65614, 0.0), NM(8), SITE(92023))}; invoke(t152100, NM(276), SITE(92024), t152101, uint32_t(2)); }); });
}
}
(void)({ const Value t152103 = get(T6_65615, NM(190), SITE(92025)); set(c2_65616, NM(289), t152103, SITE(92026)); t152103; });
(void)({ const double t152104 = 0.7; set(c2_65616, NM(290), Value(t152104), SITE(92027)); t152104; });
(void)({ const Value t152105 = c2_65616; invoke(t152105, NM(291), SITE(92028), nullptr, uint32_t(0)); });
if ((on14_65623 < 0.04)) {
return undefined;
}
double h4_65625 = (H7_65624 * Jmin(1.0, (on14_65623 * 1.05)));
(void)({ const Value t152106 = c2_65616; invoke(t152106, NM(119), SITE(92029), nullptr, uint32_t(0)); });
for (Walk t152107(l_65614); t152107.next();) { Value p_65628 = t152107.now();
{
double w_65629 = ((0.16 + (0.3 * on14_65623)) * num(m3_65620)); double lean6_65630 = (((truthy(double(i32(num(get(p_65628, NM(495), SITE(92030)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_65620)); double n3_65631 = 7.0;
{ double e_65632 = 0.0;
for (; (e_65632 <= n3_65631); (e_65632 = (e_65632 + 1.0))) {
{
double u_65633 = (e_65632 / n3_65631);
(void)({ const Value t152109 = c2_65616; const Value t152110 = element(t152109, (truthy(e_65632) ? TX(257) : TX(258))); ({ const Value t152111[] = {Value(({ Value t152113 = add(get(p_65628, NM(7), SITE(92031)), Value((lean6_65630 * u_65633))); (num(t152113) - ((w_65629 * (0.55 + (0.5 * num(({ const Value t152112[] = {get(p_65628, NM(495), SITE(92032)), Value(e_65632), get(T6_65615, NM(127), SITE(92033))}; call(G.hash_268, undefined, t152112, uint32_t(3)); }))))) * (0.6 + (0.6 * u_65633)))); })), Value(({ Value t152114 = get(p_65628, NM(8), SITE(92034)); (num(t152114) - ((u_65633 * h4_65625) * num(m3_65620))); }))}; call(t152110, t152109, t152111, uint32_t(2)); }); });
}
} }
{ double e_65634 = n3_65631;
for (; (e_65634 >= 0.0); (e_65634 = (e_65634 - 1.0))) {
{
double u_65635 = (e_65634 / n3_65631);
(void)({ const Value t152116 = c2_65616; ({ const Value t152117[] = {({ Value t152119 = add(get(p_65628, NM(7), SITE(92035)), Value((lean6_65630 * u_65635))); add(t152119, Value(((w_65629 * (0.55 + (0.5 * num(({ const Value t152118[] = {get(p_65628, NM(495), SITE(92036)), Value(e_65634), add(get(T6_65615, NM(127), SITE(92037)), Value(1.0))}; call(G.hash_268, undefined, t152118, uint32_t(3)); }))))) * (0.6 + (0.6 * u_65635))))); }), Value(({ Value t152120 = get(p_65628, NM(8), SITE(92038)); (num(t152120) - ((u_65635 * h4_65625) * num(m3_65620))); }))}; invoke(t152116, NM(276), SITE(92039), t152117, uint32_t(2)); }); });
}
} }
(void)({ const Value t152121 = c2_65616; invoke(t152121, NM(277), SITE(92040), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t152130 = ({ const Value t152122[] = {({ const Value t152123[] = {({ const Value t152124 = K2_65613; ({ const Value t152125[] = {get(T6_65615, NM(493), SITE(92041)), ({ const Value t152126 = L5_65619; ({ const Value t152127[] = {({ const Value t152128[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t152129[] = {doy_65621, Value(215.0), Value(245.0)}; call(G.ease_267, undefined, t152129, uint32_t(3)); })}; call(mixc18_65618, undefined, t152128, uint32_t(3)); })}; invoke(t152126, NM(193), SITE(92042), t152127, uint32_t(1)); }); })}; invoke(t152124, NM(372), SITE(92043), t152125, uint32_t(2)); }); }), get(L5_65619, NM(104), SITE(92044)), Value((0.35 * num(get(L5_65619, NM(65), SITE(92045)))))}; call(mixc18_65618, undefined, t152123, uint32_t(3)); })}; call(css12_65617, undefined, t152122, uint32_t(1)); }); set(c2_65616, NM(27), t152130, SITE(92046)); t152130; });
(void)({ const Value t152131 = c2_65616; invoke(t152131, NM(204), SITE(92047), nullptr, uint32_t(0)); });
if (less(m3_65620, Value(3.0), 1)) {
{
(void)({ const Value t152132 = get(T6_65615, NM(190), SITE(92048)); set(c2_65616, NM(289), t152132, SITE(92049)); t152132; });
(void)({ const double t152133 = 0.6; set(c2_65616, NM(290), Value(t152133), SITE(92050)); t152133; });
(void)({ const Value t152134 = c2_65616; invoke(t152134, NM(35), SITE(92051), nullptr, uint32_t(0)); });
(void)({ const Value t152135 = c2_65616; const Value t152137 = get(t152135, NM(30), SITE(92052)); const double t152138 = (num(t152137) * 0.35); set(t152135, NM(30), Value(t152138), SITE(92053)); t152138; });
(void)({ const Value t152139 = c2_65616; invoke(t152139, NM(291), SITE(92054), nullptr, uint32_t(0)); });
(void)({ const Value t152140 = c2_65616; invoke(t152140, NM(40), SITE(92055), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// court 46214
Value w10081(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65734 = c[0]; Value r4_65735 = c[1]; Value s2_65736 = c[2]; 
{ double e_65737 = 0.0;
for (; (e_65737 < 3.0); (e_65737 = (e_65737 + 1.0))) {
{
double a2_65738 = ((-36.0) + (e_65737 * 24.0)); double f3_65739 = (5.0 + double(i32((num(({ const Value t152368[] = {s2_65736, Value(e_65737)}; call(G.hash_268, undefined, t152368, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t152369 = P15_65734; ({ const Value t152370[] = {Value(a2_65738), Value((-1.0)), Value(23.4), Value(((f3_65739 * 3.5) + 2.0)), ({ Value t152372 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t152372, double(i32((num(({ const Value t152371[] = {s2_65736, Value(e_65737), Value(1.0)}; call(G.hash_268, undefined, t152371, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t152369, NM(476), SITE(92181), t152370, uint32_t(5)); }); });
(void)({ const Value t152373 = P15_65734; ({ const Value t152374[] = {Value((a2_65738 + 1.6)), Value(2.0), Value(7.0), Value(f3_65739), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_65736, Value(e_65737))}; invoke(t152373, NM(569), SITE(92182), t152374, uint32_t(9)); }); });
(void)({ const Value t152375 = P15_65734; ({ const Value t152376[] = {listed({listed({Value((a2_65738 - 0.3)), Value(((f3_65739 * 3.5) + 1.0))}), listed({Value((a2_65738 + 2.0)), Value(((f3_65739 * 3.5) + 4.0))}), listed({Value((a2_65738 + 21.4)), Value(((f3_65739 * 3.5) + 4.0))}), listed({Value((a2_65738 + 23.7)), Value(((f3_65739 * 3.5) + 1.0))})}), ({ const Value t152377 = P15_65734; ({ const Value t152378[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t152377, NM(565), SITE(92183), t152378, uint32_t(1)); }); })}; invoke(t152375, NM(562), SITE(92184), t152376, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 46247
Value w10088(const Call& c) { (void)c;   const Value l_65762 = c.fn->held_()[0]; const Value T6_65763 = c.fn->held_()[1];  Value p_65767 = c[0]; 
return listed({listed({Value(({ double t152440 = ({ Value t152439 = get(p_65767, NM(7), SITE(92256)); (num(t152439) - num(get(element(l_65762, 0.0), NM(7), SITE(92257)))); }); (t152440 / num(get(T6_65763, NM(302), SITE(92258)))); })), Value((-0.2))}), listed({Value(({ double t152442 = ({ Value t152441 = get(p_65767, NM(7), SITE(92259)); (num(t152441) - num(get(element(l_65762, 0.0), NM(7), SITE(92260)))); }); (t152442 / num(get(T6_65763, NM(302), SITE(92261)))); })), Value(1.0)})});
}
// function 46257
Value w10091(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_65772 = c.fn->held_()[0];  Value K2_65773 = c[0]; Value n3_65774 = c[1]; Value z_65775 = c[2]; Value i0_65776 = c[3]; Value N8_65777 = c[4]; Value x02_65778 = c[5]; Value dx_65779 = c[6]; Value SP_65780 = c[7]; Value Y_65781 = c[8]; 
(void)({ const Value t152446[] = {K2_65773, n3_65774, z_65775, i0_65776, N8_65777, x02_65778, dx_65779, SP_65780, Y_65781}; call(first4_65772, undefined, t152446, uint32_t(9)); });
Value sd_65782 = get(get(K2_65773, NM(500), SITE(92266)), NM(492), SITE(92267));
if (truthy(({ const Value t152448 = ({ const Value t152447[] = {K2_65773, TX(1946)}; call(G.has3_1403, undefined, t152447, uint32_t(2)); }); !truthy(t152448) ? t152448 : Value((((equal(z_65775, Value(53.0)) || equal(z_65775, Value(68.0))) || equal(z_65775, Value(95.0))) || equal(z_65775, Value(150.0)))); }))) {
for (Walk t152449((equal(z_65775, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_65775, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_65775, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t152449.next();) { const Value t152450 = listOf(t152449.now()); Value zz_65783 = element(t152450, 0.0); Value e_65784 = element(t152450, 1.0);
(void)f512(K2_65773, made(SHAPE(1574), {zz_65783, e_65784, Value(96.0), Value((less(zz_65783, Value(60.0), 0) ? 0.34 : 0.82)), zz_65783, Value(function(w10092, "has", 1, {}, 2)), ({ const Value t152451[] = {((equal(zz_65783, Value(84.0)) || equal(zz_65783, Value(61.0))) ? TX(11731) : TX(2574))}; call(G.fruit_1392, undefined, t152451, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t152453 = ({ const Value t152452[] = {K2_65773, TX(11733)}; call(G.has3_1403, undefined, t152452, uint32_t(2)); }); !truthy(t152453) ? t152453 : Value(((equal(z_65775, Value(68.0)) || equal(z_65775, Value(95.0))) || equal(z_65775, Value(150.0)))); }))) {
for (Walk t152454((equal(z_65775, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_65775, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t152454.next();) { Value zz_65786 = t152454.now();
(void)f512(K2_65773, made(SHAPE(1575), {zz_65786, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_65786, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w10093, "has", 1, {}, 2)), G.hops_1393}));
}
}
for (Walk t152455(listed({listed({TX(11734), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(11734), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(11734), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(610), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(610), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(601), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(601), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t152455.next();) { const Value t152456 = listOf(t152455.now()); Value k_65788 = element(t152456, 0.0); Value zr_65789 = element(t152456, 1.0); Value zz_65790 = element(t152456, 2.0); Value G23_65791 = element(t152456, 3.0); Value sh4_65792 = element(t152456, 4.0);
if (truthy(({ const bool t152460 = equal(z_65775, zr_65789); !t152460 ? Value(t152460) : ({ const Value t152459 = element(({ Value t152457 = get(K2_65773, NM(646), SITE(92268)); element(t152457, get(K2_65773, NM(647), SITE(92269))); }), k_65788); truthy(t152459) ? t152459 : element(({ Value t152458 = get(K2_65773, NM(646), SITE(92270)); element(t152458, get(K2_65773, NM(649), SITE(92271))); }), k_65788); }); }))) {
(void)f512(K2_65773, made(SHAPE(1529), {zz_65790, G23_65791, G23_65791, Value(0.0), sh4_65792, Value(function(w10094, "sure", 1, {K2_65773, zz_65790, G23_65791}, 2)), add(Value(60.0), zz_65790), Value(60.0), Value(true), Value(function(w10095, "has", 1, {k_65788}, 2)), ({ const Value t152461[] = {k_65788}; call(G.behind_1400, undefined, t152461, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t152463 = ({ const Value t152462[] = {K2_65773, TX(610)}; call(G.has3_1403, undefined, t152462, uint32_t(2)); }); !truthy(t152463) ? t152463 : Value(equal(z_65775, Value(53.0))); }))) {
(void)f512(K2_65773, made(SHAPE(1576), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w10096, "has", 1, {}, 2)), G.quay_1402}));
}
if (truthy(({ const Value t152465 = ({ const Value t152464[] = {K2_65773, TX(2301)}; call(G.has3_1403, undefined, t152464, uint32_t(2)); }); !truthy(t152465) ? t152465 : Value(equal(z_65775, Value(53.0))); }))) {
(void)f512(K2_65773, made(SHAPE(1576), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w10097, "has", 1, {}, 2)), G.avenue_1394}));
}
if (truthy(({ const Value t152468 = ({ const Value t152467 = ({ const Value t152466[] = {K2_65773, TX(2764)}; call(G.has3_1403, undefined, t152466, uint32_t(2)); }); !truthy(t152467) ? t152467 : Value(less(z_65775, Value(2000.0), 0)); }); !truthy(t152468) ? t152468 : Value(less(z_65775, Value(100.0), 1)); }))) {
{
Value on14_65797 = Value(function(w10098, "on14", 1, {sd_65782, K2_65773}, 2)); Value col_65798 = element(made(SHAPE(510), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_65775);
if (truthy(({ const Value t152469 = col_65798; !truthy(t152469) ? t152469 : Value(f511(K2_65773, z_65775, i0_65776, N8_65777, x02_65778, dx_65779, SP_65780, Y_65781, col_65798, on14_65797, 0.96)); }))) {
{
double m3_65801 = ({ Value t152470 = get(K2_65773, NM(116), SITE(92272)); (num(t152470) / num(add(z_65775, get(K2_65773, NM(587), SITE(92273))))); }); Value seams2_65802 = element(made(SHAPE(510), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_65775);
for (Walk t152471(seams2_65802); t152471.next();) { const Value t152472 = listOf(t152471.now()); Value b_65803 = element(t152472, 0.0); Value q2_65804 = element(t152472, 1.0); Value h4_65805 = element(t152472, 2.0);
{
const Value t152473 = K2_65773; needObject(t152473); Value c2_65806 = get(t152473, NM(186), SITE(92274)); Value l_65807 = Value(array());
{ double i_65809 = 0.0;
for (; less(Value(i_65809), N8_65777, 0); (i_65809 = (i_65809 + 1.0))) {
if (((!truthy(i_65809) || ({ double t152475 = i_65809; (t152475 == (num(N8_65777) - 1.0)); })) || !truthy(double(i32(num(add(i0_65776, Value(i_65809)))) & i32(1.0))))) {
(void)({ const Value t152476 = l_65807; ({ const Value t152477[] = {listed({add(x02_65778, Value((i_65809 * num(SP_65780)))), ({ Value t152480 = element(Y_65781, i_65809); add(t152480, Value((num(add(b_65803, Value((2.2 * num(({ const Value t152478[] = {sd_65782, add(Value(1690.0), b_65803), Value(({ double t152479 = (num(add(i0_65776, Value(i_65809))) * num(dx_65779)); (t152479 / (num(z_65775) * 0.2)); }))}; call(G.noise_269, undefined, t152478, uint32_t(3)); })))))) * m3_65801))); })})}; invoke(t152476, NM(2), SITE(92275), t152477, uint32_t(1)); }); });
}
} }
Value g_65808 = ({ const Value t152481 = c2_65806; ({ const Value t152482[] = {x02_65778, Value(0.0), add(x02_65778, Value(((num(N8_65777) - 1.0) * num(SP_65780)))), Value(0.0)}; invoke(t152481, NM(301), SITE(92276), t152482, uint32_t(4)); }); });
{ double e_65810 = 0.0;
for (; (e_65810 <= 8.0); (e_65810 = (e_65810 + 1.0))) {
(void)({ const Value t152484 = g_65808; ({ const Value t152485[] = {Value((e_65810 / 8.0)), ({ const Value t152486 = K2_65773; ({ const Value t152487[] = {({ const Value t152488 = K2_65773; ({ const Value t152489[] = {z_65775, ({ const Value t152490 = K2_65773; ({ const Value t152491[] = {({ const Value t152492 = get(K2_65773, NM(207), SITE(92277)); ({ const Value t152493[] = {q2_65804}; invoke(t152492, NM(193), SITE(92278), t152493, uint32_t(1)); }); }), Value(0.6)}; invoke(t152490, NM(584), SITE(92279), t152491, uint32_t(2)); }); })}; invoke(t152488, NM(372), SITE(92280), t152489, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t152494[] = {Value(f10098(Value((num(add(i0_65776, Value(({ double t152495 = (e_65810 / 8.0); (t152495 * (num(N8_65777) - 1.0)); })))) * num(dx_65779))), sd_65782, K2_65773))}; call(G.clamp4_264, undefined, t152494, uint32_t(1)); }))))}; invoke(t152486, NM(555), SITE(92281), t152487, uint32_t(2)); }); })}; invoke(t152484, NM(45), SITE(92282), t152485, uint32_t(2)); }); });
} }
(void)({ const Value t152496 = c2_65806; invoke(t152496, NM(119), SITE(92283), nullptr, uint32_t(0)); });
(void)({ const Value t152497 = l_65807; ({ const Value t152498[] = {Value(function(w10100, "", 2, {c2_65806}, 2))}; invoke(t152497, NM(21), SITE(92284), t152498, uint32_t(1)); }); });
for (Walk t152499(({ const Value t152502 = ({ const Value t152501 = l_65807; invoke(t152501, NM(74), SITE(92285), nullptr, uint32_t(0)); }); invoke(t152502, NM(59), SITE(92286), nullptr, uint32_t(0)); })); t152499.next();) { const Value t152500 = listOf(t152499.now()); Value x_65814 = element(t152500, 0.0); Value y_65815 = element(t152500, 1.0);
(void)({ const Value t152503 = c2_65806; ({ const Value t152504[] = {x_65814, add(y_65815, Value((num(h4_65805) * m3_65801)))}; invoke(t152503, NM(276), SITE(92287), t152504, uint32_t(2)); }); });
}
(void)({ const Value t152505 = c2_65806; invoke(t152505, NM(277), SITE(92288), nullptr, uint32_t(0)); });
(void)({ const Value t152506 = g_65808; set(c2_65806, NM(27), t152506, SITE(92289)); t152506; });
(void)({ const Value t152507 = c2_65806; invoke(t152507, NM(204), SITE(92290), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Keys t152508(G.CLIFFS_1389); t152508.next();) { Value k_65816 = t152508.now();
if (truthy(({ const Value t152510 = ({ const Value t152509[] = {K2_65773, k_65816}; call(G.has3_1403, undefined, t152509, uint32_t(2)); }); !truthy(t152510) ? t152510 : element(get(element(G.CLIFFS_1389, k_65816), NM(64), SITE(92291)), z_65775); }))) {
{
Value C7_65817 = element(G.CLIFFS_1389, k_65816);
(void)f509(K2_65773, n3_65774, z_65775, i0_65776, N8_65777, x02_65778, dx_65779, SP_65780, Y_65781, made(SHAPE(1577), {Value(function(w10101, "share", 2, {C7_65817, sd_65782, K2_65773, k_65816}, 2)), element(get(C7_65817, NM(64), SITE(92292)), z_65775), get(C7_65817, NM(178), SITE(92293)), get(C7_65817, NM(588), SITE(92294)), element(get(C7_65817, NM(590), SITE(92295)), z_65775), get(C7_65817, NM(221), SITE(92296))}));
}
}
}
return undefined;
}
// species 46867
Value w10143(const Call& c) { (void)c;     Value r4_65962 = c[0]; 
return (less(r4_65962, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : (less(r4_65962, Value(0.7), 0) ? listed({TX(1979), Value(12.0), Value(18.0)}) : listed({TX(24), Value(1.5), Value(3.0)})));
}
// kiosk 47286
Value w10168(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66038 = c[0]; Value q2_66039 = c[1]; Value T6_66040 = c[2]; 
Value P15_66041 = f477(K2_66038, T6_66040, undefined); Value c1_66042 = ({ Value t152874 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t152874, double(i32((num(({ const Value t152872 = T6_66040; ({ const Value t152873[] = {Value(1.0)}; invoke(t152872, NM(61), SITE(92551), t152873, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t152875 = T6_66040; ({ const Value t152876[] = {get(T6_66040, NM(7), SITE(92552)), get(T6_66040, NM(8), SITE(92553)), Value(2.4)}; invoke(t152875, NM(239), SITE(92554), t152876, uint32_t(3)); }); });
(void)({ const Value t152877 = P15_66041; ({ const Value t152878[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t152877, NM(476), SITE(92555), t152878, uint32_t(5)); }); });
(void)({ const Value t152879 = P15_66041; ({ const Value t152880[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t152881 = K2_66038; ({ const Value t152882[] = {({ const Value t152883 = K2_66038; ({ const Value t152884[] = {({ const Value t152885 = get(K2_66038, NM(207), SITE(92556)); ({ const Value t152886[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t152885, NM(193), SITE(92557), t152886, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t152887 = get(K2_66038, NM(207), SITE(92558)); ({ const Value t152888[] = {({ const Value t152889 = T6_66040; ({ const Value t152890[] = {Value(2.0)}; invoke(t152889, NM(61), SITE(92559), t152890, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152887, NM(220), SITE(92560), t152888, uint32_t(4)); }); }))))}; invoke(t152883, NM(556), SITE(92561), t152884, uint32_t(3)); }); })}; invoke(t152881, NM(555), SITE(92562), t152882, uint32_t(1)); }); })}; invoke(t152879, NM(476), SITE(92563), t152880, uint32_t(5)); }); });
(void)({ const Value t152891[] = {P15_66041, K2_66038, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_66039, NM(495), SITE(92564))}; call(G.inside4_1451, undefined, t152891, uint32_t(7)); });
(void)({ const Value t152892 = P15_66041; ({ const Value t152893[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t152892, NM(476), SITE(92565), t152893, uint32_t(5)); }); });
(void)({ const Value t152894 = P15_66041; ({ const Value t152895[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t152894, NM(476), SITE(92566), t152895, uint32_t(5)); }); });
(void)({ const Value t152896[] = {P15_66041, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_66042, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes3_1447, undefined, t152896, uint32_t(9)); });
(void)({ const Value t152897 = P15_66041; ({ const Value t152898[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t152897, NM(476), SITE(92567), t152898, uint32_t(5)); }); });
(void)({ const Value t152899 = P15_66041; ({ const Value t152900[] = {TX(11745), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t152899, NM(39), SITE(92568), t152900, uint32_t(5)); }); });
{ double e_66043 = 0.0;
for (; (e_66043 < 4.0); (e_66043 = (e_66043 + 1.0))) {
(void)({ const Value t152902 = P15_66041; ({ const Value t152903[] = {Value(((-1.8) + (e_66043 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t152904 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t152904, Jmod(e_66043, 3.0)); }), Value(false)}; invoke(t152902, NM(476), SITE(92569), t152903, uint32_t(6)); }); });
} }
if ((less(get(get(K2_66038, NM(207), SITE(92570)), NM(630), SITE(92571)), Value((-9.0)), 1) && less(get(get(K2_66038, NM(501), SITE(92572)), NM(489), SITE(92573)), Value(0.4), 0))) {
{
(void)({ const Value t152905[] = {K2_66038, q2_66039, Value(2.9), made(SHAPE(299), {TX(1074), Value((-1.0))})}; call(G.one5_1445, undefined, t152905, uint32_t(4)); });
(void)({ const Value t152906[] = {K2_66038, q2_66039, Value(3.8), made(SHAPE(1580), {TX(1074), Value((-1.0)), Value(1.0), TX(11746)}), Value(1.0)}; call(G.one5_1445, undefined, t152906, uint32_t(5)); });
if (less(({ const Value t152907 = T6_66040; ({ const Value t152908[] = {Value(3.0)}; invoke(t152907, NM(61), SITE(92574), t152908, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t152909[] = {K2_66038, q2_66039, Value((-2.8)), made(SHAPE(1581), {Value(1.0), TX(500)}), Value(2.0)}; call(G.one5_1445, undefined, t152909, uint32_t(5)); });
}
}
}
return undefined;
}
// beachboat 47390
Value w10174(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66082 = c[0]; Value q2_66083 = c[1]; Value T6_66084 = c[2]; 
Value P15_66085 = f477(K2_66082, T6_66084, made(SHAPE(273), {Value((less(({ const Value t153036 = T6_66084; ({ const Value t153037[] = {Value(1.0)}; invoke(t153036, NM(61), SITE(92659), t153037, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_66086 = ({ Value t153040 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t153040, double(i32((num(({ const Value t153038 = T6_66084; ({ const Value t153039[] = {Value(2.0)}; invoke(t153038, NM(61), SITE(92660), t153039, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t153041 = T6_66084; ({ const Value t153042[] = {get(T6_66084, NM(7), SITE(92661)), get(T6_66084, NM(8), SITE(92662)), Value(4.0)}; invoke(t153041, NM(239), SITE(92663), t153042, uint32_t(3)); }); });
(void)({ const Value t153043 = P15_66085; ({ const Value t153044[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_66086}; invoke(t153043, NM(562), SITE(92664), t153044, uint32_t(2)); }); });
(void)({ const Value t153045 = P15_66085; ({ const Value t153046[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t153045, NM(210), SITE(92665), t153046, uint32_t(3)); }); });
(void)({ const Value t153047 = P15_66085; ({ const Value t153048[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t153047, NM(476), SITE(92666), t153048, uint32_t(5)); }); });
(void)({ const Value t153049 = P15_66085; ({ const Value t153050[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P15_66085, NM(190), SITE(92667)), Value(0.9)}; invoke(t153049, NM(210), SITE(92668), t153050, uint32_t(3)); }); });
(void)({ const Value t153051 = P15_66085; ({ const Value t153052[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t153051, NM(562), SITE(92669), t153052, uint32_t(2)); }); });
{ double e_66087 = 0.0;
for (; (e_66087 < 4.0); (e_66087 = (e_66087 + 1.0))) {
(void)({ const Value t153054 = P15_66085; ({ const Value t153055[] = {({ Arr* t153056 = array(2); t153056->push(listed({listed({Value((5.4 + (e_66087 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_66087 * 1.4))), Value(2.0)})})); spread(t153056, ((e_66087 < 3.0) ? listed({listed({listed({Value((5.4 + (e_66087 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_66087 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_66087 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t153056}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t153054, NM(210), SITE(92670), t153055, uint32_t(3)); }); });
} }
if (truthy(({ const Value t153057[] = {K2_66082}; call(G.out_1443, undefined, t153057, uint32_t(1)); }))) {
(void)({ const Value t153058[] = {K2_66082, q2_66083, Value(5.6), made(SHAPE(1586), {TX(1076), TX(11725), Value(1.0), Value(3.0), TX(839)})}; call(G.one5_1445, undefined, t153058, uint32_t(4)); });
}
return undefined;
}
// on14 49845
Value f10316(double e_66710, Value px3_66705, Value pl_66707, double t_66704, Value py2_66706) { Globals& G = *now_; 
return listed({add(px3_66705, Value((num(pl_66707) * num(({ const Value t154461[] = {Value((t_66704 + e_66710))}; call(G.cos_1540, undefined, t154461, uint32_t(1)); }))))), add(add(py2_66706, Value((num(pl_66707) * num(({ const Value t154462[] = {Value((t_66704 + e_66710))}; call(G.sin_1539, undefined, t154462, uint32_t(1)); }))))), Value(2.0)), Value((truthy(e_66710) ? (-11.0) : 11.0))});
}
// path 49977
Value w10331(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66745 = c[0]; 
(void)({ const Value t154540 = get(q2_66745, NM(127), SITE(93512)); set(q2_66745, NM(2950), t154540, SITE(93513)); t154540; });
for (Walk t154541(listed({TX(74), TX(11806), TX(199), TX(2562), TX(2397), TX(11807), TX(11808), TX(11809), TX(11810)})); t154541.next();) { Value k_66746 = t154541.now();
if (equal(Value(kindOf(element(q2_66745, k_66746))), TX(523))) {
(void)({ const Value t154543 = (truthy(element(q2_66745, k_66746)) ? ({ const Value t154542[] = {element(q2_66745, k_66746)}; call(G.P3_1581, undefined, t154542, uint32_t(1)); }) : null); put(q2_66745, k_66746, t154543); t154543; });
}
}
if (truthy(get(q2_66745, NM(798), SITE(93514)))) {
(void)({ const Value t154546 = ({ const Value t154544 = get(q2_66745, NM(798), SITE(93515)); ({ const Value t154545[] = {Value(function(w10332, "", 1, {}, 2))}; invoke(t154544, NM(16), SITE(93516), t154545, uint32_t(1)); }); }); set(q2_66745, NM(798), t154546, SITE(93517)); t154546; });
}
return q2_66745;
}
// policeAt 51079
Value w10390(const Call& c) { Globals& G = *now_; (void)c;     Value w_66930 = c[0]; Value s2_66931 = c[1]; 
return (equal(get(get(w_66930, NM(104), SITE(93967)), NM(80), SITE(93968)), TX(56)) ? ({ Value t155024 = made(SHAPE(1616), {TX(729), TX(732)}); element(t155024, ({ const Value t155023[] = {w_66930, s2_66931}; call(G.kitAt_1643, undefined, t155023, uint32_t(2)); })); }) : ({ 0.0; undefined; }));
}
// ahead 51756
Value w10454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67228 = c[0]; Value s2_67229 = c[1]; Value v_67230 = c[2]; Value st6_67231 = c[3]; Value open11_67232 = c[4]; Value time_67233 = c[5]; 
Value T6_67234 = get(self, NM(790), SITE(94841)); Value l_67235 = get(T6_67234, NM(117), SITE(94842));
Value hit3_67236 = null; double gap3_67237 = 0.0; double half6_67238 = 0.0;
for (Walk t155853(l_67235); t155853.next();) { Value o_67242 = t155853.now();
if ((((less(get(o_67242, NM(370), SITE(94843)), Value(0.0), 1) && !truthy(get(o_67242, NM(780), SITE(94844)))) && less(get(o_67242, NM(81), SITE(94845)), Value(0.7), 0)) && less(v_67230, add(get(o_67242, NM(296), SITE(94846)), Value(0.6)), 1))) {
{
double h4_67243 = (num(({ Value t155854 = get(o_67242, NM(85), SITE(94847)); add(t155854, get(T6_67234, NM(85), SITE(94848))); })) / 2.0); double g_67244 = ((num(get(o_67242, NM(103), SITE(94849))) - num(s2_67229)) - h4_67243);
if ((((g_67244 > ((-2.0) * h4_67243)) && (g_67244 < Jmax(16.0, ((num(v_67230) - num(get(o_67242, NM(296), SITE(94850)))) * 4.0)))) && (!truthy(hit3_67236) || (g_67244 < gap3_67237)))) {
{
(void)(hit3_67236 = o_67242);
(void)(gap3_67237 = g_67244);
(void)(half6_67238 = h4_67243);
}
}
}
}
}
if (truthy(get(self, NM(1249), SITE(94851)))) {
{
Value c2_67245 = get(self, NM(1249), SITE(94852)); Value o_67246 = get(c2_67245, NM(171), SITE(94853));
if (truthy(({ const bool t155861 = ((!truthy(({ const Value t155855 = l_67235; ({ const Value t155856[] = {o_67246}; invoke(t155855, NM(443), SITE(94854), t155856, uint32_t(1)); }); })) || ({ Value t155857 = get(o_67246, NM(103), SITE(94855)); less(t155857, Value((num(s2_67229) - 25.0)), 0); })) || less(time_67233, add(get(c2_67245, NM(1241), SITE(94856)), Value(3.0)), 1)); t155861 ? Value(t155861) : ({ const Value t155860 = get(c2_67245, NM(1075), SITE(94857)); !truthy(t155860) ? t155860 : Value(!truthy(({ const Value t155858 = l_67235; ({ const Value t155859[] = {get(c2_67245, NM(1075), SITE(94858))}; invoke(t155858, NM(443), SITE(94859), t155859, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t155862 = null; set(self, NM(1249), t155862, SITE(94860)); t155862; });
(void)({ const Value t155863 = ({ 0.0; undefined; }); set(o_67246, NM(3004), t155863, SITE(94861)); t155863; });
if (truthy(get(c2_67245, NM(667), SITE(94862)))) {
(void)({ const double t155864 = 0.0; set(get(c2_67245, NM(667), SITE(94863)), NM(3005), Value(t155864), SITE(94864)); t155864; });
}
}
} else {
{
double r4_67247 = (num(get(c2_67245, NM(1241), SITE(94865))) - num(time_67233)); double d_67248 = ({ double t155866 = (num(get(o_67246, NM(103), SITE(94866))) - num(s2_67229)); (t155866 - (num(({ Value t155865 = get(o_67246, NM(85), SITE(94867)); add(t155865, get(T6_67234, NM(85), SITE(94868))); })) / 2.0)); });
if ((r4_67247 > 0.8)) {
{
(void)({ const Value t155869 = ({ const Value t155867[] = {Value(((d_67248 / r4_67247) - num(v_67230))), Value((num(get(c2_67245, NM(296), SITE(94869))) * 0.72)), Value(({ Value t155868 = get(c2_67245, NM(13), SITE(94870)); Jmin(num(t155868), (num(get(c2_67245, NM(296), SITE(94871))) * 1.25)); }))}; call(G.clamp4_264, undefined, t155867, uint32_t(3)); }); set(o_67246, NM(3004), t155869, SITE(94872)); t155869; });
if (truthy(get(c2_67245, NM(667), SITE(94873)))) {
(void)({ Value t155872 = get(c2_67245, NM(667), SITE(94876)); ({ const Value t155871 = ({ Value t155870 = get(o_67246, NM(3004), SITE(94874)); add(t155870, get(c2_67245, NM(2056), SITE(94875))); }); set(t155872, NM(3004), t155871, SITE(94877)); t155871; }); });
}
}
}
}
}
if (truthy(get(self, NM(1249), SITE(94878)))) {
return undefined;
}
}
}
double rel_67239 = (truthy(hit3_67236) ? (num(v_67230) - num(get(hit3_67236, NM(296), SITE(94879)))) : 0.0); Value tail4_67240 = (truthy(hit3_67236) ? ({ const Value t155873 = self; ({ const Value t155874[] = {Value(gap3_67237), Value(half6_67238), Value(rel_67239)}; invoke(t155873, NM(394), SITE(94880), t155874, uint32_t(3)); }); }) : Value(0.0)); Value busy3_67241 = ({ const Value t155875 = hit3_67236; !truthy(t155875) ? t155875 : Value(((gap3_67237 < (rel_67239 * 3.6)) || less(get(T6_67234, NM(143), SITE(94881)), Value(0.1), 1))); });
if (truthy(busy3_67241)) {
{
Value due2_67249 = ({ const Value t155881 = ({ const Value t155880 = ({ const Value t155879 = ({ const Value t155878 = ({ const Value t155877 = ({ const Value t155876 = open11_67232; !truthy(t155876) ? t155876 : Value(less(get(self, NM(113), SITE(94882)), Value(0.0), 0)); }); !truthy(t155877) ? t155877 : Value(equal(get(T6_67234, NM(792), SITE(94883)), Value(1.0))); }); !truthy(t155878) ? t155878 : Value(less(get(T6_67234, NM(143), SITE(94884)), Value(0.6), 0)); }); !truthy(t155879) ? t155879 : Value((rel_67239 > 2.5)); }); !truthy(t155880) ? t155880 : Value(less(tail4_67240, Value(9.0), 0)); }); !truthy(t155881) ? t155881 : Value(less(tail4_67240, Value(1.0), 1)); });
if (truthy(due2_67249)) {
{
Value p_67250 = ({ const Value t155882 = get(T6_67234, NM(474), SITE(94885)); ({ const Value t155883[] = {add(s2_67229, Value(60.0))}; invoke(t155882, NM(81), SITE(94886), t155883, uint32_t(1)); }); }); bool three3_67251 = less(({ const Value t155884 = self; invoke(t155884, NM(1387), SITE(94887), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t155885 = self; ({ const Value t155886[] = {s2_67229, v_67230, st6_67231, hit3_67236, tail4_67240, Value(three3_67251)}; invoke(t155885, NM(1618), SITE(94888), t155886, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_67250; undefined; });
}
}
{ double i_67252 = (num(lengthOf(l_67235, SITE(94889))) - 1.0);
for (; (i_67252 >= 0.0); (i_67252 = (i_67252 - 1.0))) {
{
Value o_67253 = element(l_67235, i_67252); double d_67254 = (num(get(o_67253, NM(103), SITE(94890))) - num(s2_67229));
if ((((((less(get(o_67253, NM(370), SITE(94891)), Value(0.0), 0) && !truthy(get(o_67253, NM(780), SITE(94892)))) && !truthy(get(o_67253, NM(510), SITE(94893)))) && !truthy(get(o_67253, NM(822), SITE(94894)))) && (d_67254 > ({ double t155888 = G.FAR_1677; (t155888 + (num(v_67230) * 0.3)); }))) && ({ double t155889 = (d_67254 / num(add(v_67230, get(o_67253, NM(296), SITE(94895))))); less(Value(t155889), add(tail4_67240, Value(1.6)), 0); }))) {
(void)({ const Value t155890 = l_67235; ({ const Value t155891[] = {Value(i_67252), Value(1.0)}; invoke(t155890, NM(526), SITE(94896), t155891, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t155897 = ({ const Value t155894 = ({ const Value t155893 = ({ const Value t155892 = open11_67232; !truthy(t155892) ? t155892 : Value(less(get(self, NM(1559), SITE(94897)), Value(0.0), 0)); }); !truthy(t155893) ? t155893 : Value(less(get(T6_67234, NM(143), SITE(94898)), Value(0.1), 0)); }); !truthy(t155894) ? t155894 : Value(less(get(T6_67234, NM(143), SITE(94899)), Value((-0.1)), 1)); }); !truthy(t155897) ? t155897 : Value(!truthy(({ const Value t155895 = l_67235; ({ const Value t155896[] = {Value(function(w10455, "", 1, {s2_67229, v_67230}, 2))}; invoke(t155895, NM(73), SITE(94900), t155896, uint32_t(1)); }); }))); }))) {
(void)({ const Value t155898 = self; ({ const Value t155899[] = {s2_67229, v_67230, st6_67231}; invoke(t155898, NM(3006), SITE(94901), t155899, uint32_t(3)); }); });
}
}
return undefined;
}
// side 53670
Value w10611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68198 = c[0]; Value c2_68199 = c[1]; 
return ({ const Value t158424[] = {({ Value t158431 = ({ const Value t158425 = self; ({ const Value t158426[] = {c2_68199}; invoke(t158425, NM(81), SITE(97466), t158426, uint32_t(1)); }); }); add(t158431, Value((num(({ Value t158430 = ({ Value t158429 = ({ const Value t158427[] = {c2_68199}; call(G.halfOf_1700, undefined, t158427, uint32_t(1)); }); add(t158429, ({ const Value t158428[] = {o_68198}; call(G.halfOf_1700, undefined, t158428, uint32_t(1)); })); }); add(t158430, Value((truthy(get(o_68198, NM(834), SITE(97467))) ? G.NEARER_1719 : G.BESIDE_1718))); })) / 3.7))); }), Value(0.1), Value(0.6)}; call(G.clamp4_264, undefined, t158424, uint32_t(3)); });
}
// three 53863
Value w10629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68292 = c[0]; Value place9_68293 = c[1]; Value x_68294 = c[2]; 
Value T6_68295 = get(self, NM(790), SITE(97751));
return Value(({ double t158719 = ({ double t158715 = ({ double t158713 = ({ Value t158711 = ({ const Value t158707 = get(T6_68295, NM(4), SITE(97752)); ({ const Value t158708[] = {get(x_68294, NM(103), SITE(97753)), get(x_68294, NM(81), SITE(97754)), Value((-1.0))}; invoke(t158707, NM(493), SITE(97755), t158708, uint32_t(3)); }); }); (num(t158711) - num(({ const Value t158709 = get(T6_68295, NM(4), SITE(97756)); ({ const Value t158710[] = {get(o_68292, NM(103), SITE(97757)), place9_68293, Value(1.0)}; invoke(t158709, NM(493), SITE(97758), t158710, uint32_t(3)); }); }))); }); (t158713 - num(({ const Value t158712[] = {o_68292}; call(G.halfOf_1700, undefined, t158712, uint32_t(1)); }))); }); (t158715 - num(({ const Value t158714[] = {x_68294}; call(G.halfOf_1700, undefined, t158714, uint32_t(1)); }))); }); (t158719 > (0.3 + (truthy(({ const Value t158718 = ({ const Value t158716[] = {o_68292}; call(G.heavy_1729, undefined, t158716, uint32_t(1)); }); truthy(t158718) ? t158718 : ({ const Value t158717[] = {x_68294}; call(G.heavy_1729, undefined, t158717, uint32_t(1)); }); })) ? 0.15 : 0.0))); }));
}
// function 56174
Value w10783(const Call& c) { (void)c;   const Value k_69131 = c.fn->held_()[0];  Value v_69138 = c[0]; Value i_69139 = c[1]; 
return Value((num(v_69138) / num(element(get(k_69131, NM(168), SITE(100994)), i_69139))));
}
// function 56263
Value w10809(const Call& c) { (void)c;   const Value q2_69257 = c.fn->held_()[0];  Value v_69259 = c[0]; 
return Value((1.0 + ({ double t161732 = (num(v_69259) - 1.0); (t161732 * num(get(q2_69257, NM(549), SITE(101116)))); })));
}
// sip 56654
Value w10904(const Call& c) { Globals& G = *now_; (void)c;     Value t_69653 = c[0]; 
Value u_69654 = ({ const Value t162398[] = {t_69653, Value(5.0), Value(2.0)}; call(G.tog_1853, undefined, t162398, uint32_t(3)); });
return made(SHAPE(1699), {({ const Value t162399[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_69654}; call(G.mid2_1854, undefined, t162399, uint32_t(3)); }), ({ const Value t162400[] = {G.E_1856, listed({Value(0.24), Value((-0.2))}), u_69654}; call(G.mid2_1854, undefined, t162400, uint32_t(3)); }), Value((0.16 * num(u_69654)))});
}
// head 56728
Value w10945(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(714), {listed({Value(0.08), Value(0.36)}), G.E_1856, Value(0.0)});
}
// blend3 57739
Value w11004(const Call& c) { Globals& G = *now_; (void)c;     Value a2_69779 = c[0]; Value b_69780 = c[1]; Value k_69781 = c[2]; 
Value l_69782 = ({ const Value t162624 = G.MIX_1877; ({ const Value t162625[] = {a2_69779}; invoke(t162624, NM(75), SITE(101299), t162625, uint32_t(1)); }); });
if (!truthy(l_69782)) {
{
if (less(get(G.MIX_1877, NM(111), SITE(101300)), Value(500.0), 1)) {
(void)({ const Value t162626 = G.MIX_1877; invoke(t162626, NM(530), SITE(101301), nullptr, uint32_t(0)); });
}
(void)({ const Value t162627 = G.MIX_1877; ({ const Value t162628[] = {a2_69779, (l_69782 = construct(global(NM(679), SITE(101302)), nullptr, uint32_t(0)))}; invoke(t162627, NM(76), SITE(101303), t162628, uint32_t(2)); }); });
}
}
Value e_69783 = add(b_69780, Value(double(i32((num(k_69781) * 1000.0)) | i32(0.0)))); Value r4_69784 = ({ const Value t162629 = l_69782; ({ const Value t162630[] = {e_69783}; invoke(t162629, NM(75), SITE(101304), t162630, uint32_t(1)); }); });
if (truthy(r4_69784)) {
return r4_69784;
}
Value p_69785 = ({ const Value t162631[] = {a2_69779}; call(G.rgb6_1876, undefined, t162631, uint32_t(1)); }); Value q2_69786 = ({ const Value t162632[] = {b_69780}; call(G.rgb6_1876, undefined, t162632, uint32_t(1)); }); Value s2_69787 = glue({TX(470), ({ const Value t162635 = ({ const Value t162633 = p_69785; ({ const Value t162634[] = {Value(function(w11005, "", 2, {q2_69786, k_69781}, 2))}; invoke(t162633, NM(16), SITE(101305), t162634, uint32_t(1)); }); }); invoke(t162635, NM(17), SITE(101306), nullptr, uint32_t(0)); }), TX(22)});
if (less(get(l_69782, NM(111), SITE(101307)), Value(90.0), 1)) {
(void)({ const Value t162636 = l_69782; invoke(t162636, NM(530), SITE(101308), nullptr, uint32_t(0)); });
}
(void)({ const Value t162637 = l_69782; ({ const Value t162638[] = {e_69783, s2_69787}; invoke(t162637, NM(76), SITE(101309), t162638, uint32_t(2)); }); });
return s2_69787;
}
// function 61192
Value w11120(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_70291 = c.fn->held_()[0]; const Value side8_70292 = c.fn->held_()[1];   
return ({ const Value t163567 = self; ({ const Value t163568[] = {Value(((std::floor((num(s2_70291) / 10.0)) * 10.0) + 5.0)), side8_70292}; invoke(t163567, NM(3130), SITE(101885), t163568, uint32_t(2)); }); });
}
// function 61635
Value w11190(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_70494 = c.fn->held_()[0];  Value a2_70495 = c[0]; 
return ({ const Value t164037 = ({ const Value t164034 = ({ const Value t164031 = get(a2_70495, NM(664), SITE(102275)); !truthy(t164031) ? t164031 : Value(!truthy(get(a2_70495, NM(1139), SITE(102276)))); }); !truthy(t164034) ? t164034 : Value(less(({ const Value t164032[] = {Value(({ Value t164033 = get(a2_70495, NM(7), SITE(102277)); (num(t164033) - num(get(q2_70494, NM(7), SITE(102278)))); }))}; call(G.abs6_2061, undefined, t164032, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t164037) ? t164037 : Value(less(({ const Value t164035[] = {Value(({ Value t164036 = get(a2_70495, NM(493), SITE(102279)); (num(t164036) - num(get(q2_70494, NM(493), SITE(102280)))); }))}; call(G.abs6_2061, undefined, t164035, uint32_t(1)); }), Value(0.5), 0)); });
}
// function 63128
Value w11286(const Call& c) { (void)c;   const Value g_70979 = c.fn->held_()[0]; const Value lane3_70965 = c.fn->held_()[1];  Value q2_70980 = c[0]; 
return Value(((((!equal(q2_70980, g_70979) && equal(get(q2_70980, NM(776), SITE(103337)), lane3_70965)) && less(get(q2_70980, NM(174), SITE(103338)), Value(0.0), 3)) && ({ Value t165736 = get(q2_70980, NM(103), SITE(103339)); less(t165736, get(g_70979, NM(103), SITE(103340)), 1); })) && ({ Value t165737 = get(q2_70980, NM(103), SITE(103341)); less(t165737, get(g_70979, NM(1127), SITE(103342)), 0); })));
}
// paintOf2 63452
Value w11321(const Call& c) { (void)c;     Value K2_71129 = c[0]; 
return Value(function(w11322, "", 1, {K2_71129}, 2));
}
// function 63804
Value w11332(const Call& c) { (void)c;   const Value s2_71180 = c.fn->held_()[0]; const Value a2_71181 = c.fn->held_()[1]; const double gap3_71185 = num(c.fn->held_()[2]); const Value b_71182 = c.fn->held_()[3];  Value c2_71189 = c[0]; Value i_71190 = c[1]; 
(void)({ const Value t166454 = (less(s2_71180, Value(0.0), 1) ? Value(({ double t166452 = (num(a2_71181) - 1.0); (t166452 - (num(i_71190) * gap3_71185)); })) : ({ Value t166453 = add(b_71182, Value(1.0)); add(t166453, Value((num(i_71190) * gap3_71185))); })); set(c2_71189, NM(7), t166454, SITE(104078)); t166454; });
return undefined;
}
// function 69649
Value w11500(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_71662 = c[0]; 
return Value((((((!equal(b_71662, self) && !truthy(get(b_71662, NM(1147), SITE(106146)))) && !truthy(get(b_71662, NM(1139), SITE(106147)))) && !equal(get(b_71662, NM(1167), SITE(106148)), self)) && less(({ const Value t169320[] = {Value(({ Value t169321 = get(b_71662, NM(7), SITE(106149)); (num(t169321) - num(get(self, NM(7), SITE(106150)))); }))}; call(G.abs8_2202, undefined, t169320, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t169322[] = {Value(({ Value t169323 = get(b_71662, NM(493), SITE(106151)); (num(t169323) - num(get(self, NM(493), SITE(106152)))); }))}; call(G.abs8_2202, undefined, t169322, uint32_t(1)); }), Value(0.3), 0)));
}
// now 69916
Value w11517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1088), SITE(106358)), NM(219), SITE(106359));
}
// dash 70116
Value w11555(const Call& c) { (void)c; Value self = c.self;  const Value g_71828 = c.fn->held_()[0]; const Value L5_71829 = c.fn->held_()[1];   
(void)({ const bool t169847 = false; set(g_71828, NM(761), Value(t169847), SITE(106592)); t169847; });
(void)({ const Value t169848 = get(g_71828, NM(174), SITE(106593)); set(g_71828, NM(101), t169848, SITE(106594)); t169848; });
(void)({ const bool t169849 = true; set(g_71828, NM(1159), Value(t169849), SITE(106595)); t169849; });
(void)({ const Value t169850 = L5_71829; ({ const Value t169851[] = {TX(5030), Value((-10.0)), self}; invoke(t169850, NM(1117), SITE(106596), t169851, uint32_t(3)); }); });
return undefined;
}
// basin 70948
Value w11700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72472 = c[0]; Value a2_72473 = c[1]; Value x_72474 = c[2]; Value y_72475 = c[3]; Value m3_72476 = c[4]; Value t_72477 = c[5]; Value line10_72478 = c[6]; 
return ({ const Value t171241 = ({ const Value t171240[] = {K2_72472, a2_72473, x_72474, y_72475, m3_72476, line10_72478}; call(G.pen2_2224, undefined, t171240, uint32_t(6)); }); ({ const Value t171242[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t171243[] = {TX(1693)}; call(t_72477, undefined, t171243, uint32_t(1)); })}; invoke(t171241, NM(581), SITE(107766), t171242, uint32_t(2)); }); });
}
// constructor 72364
Value w11764(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_72911 = c[0]; 
(void)({ const Value t172344 = w_72911; set(self, NM(4), t172344, SITE(108523)); t172344; });
(void)({ const Value t172345 = null; set(self, NM(174), t172345, SITE(108524)); t172345; });
(void)({ const double t172346 = 0.0; set(self, NM(103), Value(t172346), SITE(108525)); t172346; });
(void)({ const double t172347 = 0.0; set(self, NM(296), Value(t172347), SITE(108526)); t172347; });
(void)({ const Value t172348 = construct(global(NM(679), SITE(108527)), nullptr, uint32_t(0)); set(self, NM(1015), t172348, SITE(108528)); t172348; });
(void)({ const Value t172349 = construct(global(NM(679), SITE(108529)), nullptr, uint32_t(0)); set(self, NM(1077), t172349, SITE(108530)); t172349; });
(void)({ const Value t172350 = construct(global(NM(679), SITE(108531)), nullptr, uint32_t(0)); set(self, NM(1022), t172350, SITE(108532)); t172350; });
(void)({ const double t172351 = 0.0; set(self, NM(1576), Value(t172351), SITE(108533)); t172351; });
(void)({ const double t172352 = 0.0; set(self, NM(65), Value(t172352), SITE(108534)); t172352; });
return self;
}
// caliper 72789
Value w11818(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_2427;
}
// jacket 72811
Value w11840(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_2461;
}
// silencer 72825
Value w11854(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_2441;
}
// hook 73356
Value w11902(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73421 = c[0]; Value seed2_73422 = c[1]; Value ph_73423 = c[2]; 
Value r4_73424 = ({ const Value t173212[] = {seed2_73422, Value(19.0)}; call(G.dice3_2282, undefined, t173212, uint32_t(2)); }); Value l_73425 = Value(array()); double n3_73426 = Jround(((num(W9_73421) * 1.6) + 1.5)); double d_73427 = ({ call(r4_73424, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_73428 = 0.0;
for (; (i_73428 < n3_73426); (i_73428 = (i_73428 + 1.0))) {
{
Value L5_73429 = ({ const Value t173214[] = {Value(0.5), Value(1.05)}; call(r4_73424, undefined, t173214, uint32_t(2)); }); double hx7_73430 = (num(W9_73421) * (0.1 + ((0.62 * num(({ double t173216 = i_73428; add(Value(t173216), ({ const Value t173215[] = {Value(0.1), Value(0.9)}; call(r4_73424, undefined, t173215, uint32_t(2)); })); }))) / n3_73426)));
(void)({ const Value t173217 = l_73425; ({ const Value t173218[] = {listed({Value(((d_73427 > 0.0) ? hx7_73430 : (num(W9_73421) - hx7_73430))), ({ const Value t173219[] = {Value(0.52), Value(0.82)}; call(r4_73424, undefined, t173219, uint32_t(2)); }), L5_73429, Value(({ Value t173221 = ({ const Value t173220[] = {Value(0.26), Value(0.44)}; call(r4_73424, undefined, t173220, uint32_t(2)); }); (num(t173221) * (0.5 + (0.5 * num(L5_73429)))); })), ({ const Value t173222[] = {Value(0.045), Value(0.085)}; call(r4_73424, undefined, t173222, uint32_t(2)); }), ({ const Value t173223[] = {Value(0.0), Value(9.0)}; call(r4_73424, undefined, t173223, uint32_t(2)); }), ({ const Value t173224[] = {Value(0.7), Value(1.0)}; call(r4_73424, undefined, t173224, uint32_t(2)); })})}; invoke(t173217, NM(2), SITE(108892), t173218, uint32_t(1)); }); });
}
} }
return Value(function(w11903, "", 2, {l_73425, ph_73423, Value(d_73427)}, 2));
}
// relight 74369
static Sleeper g11966(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t173955(({ Arr* t173956 = array(1); spread(t173956, ({ const Value t173957 = get(self, NM(663), SITE(109356)); invoke(t173957, NM(1415), SITE(109357), nullptr, uint32_t(0)); })); Value{t173956}; })); t173955.next();) { Value q2_73848 = t173955.now();
{
if ((((!truthy(get(q2_73848, NM(60), SITE(109358))) || !truthy(get(q2_73848, NM(907), SITE(109359)))) || ({ Value t173958 = get(q2_73848, NM(3180), SITE(109360)); !equal(t173958, get(self, NM(126), SITE(109361))); })) || !truthy(get(q2_73848, NM(189), SITE(109362))))) {
continue;
}
(void)({ const Value t173959 = made(SHAPE(1845), {q2_73848, Value(0.0)}); set(self, NM(3173), t173959, SITE(109363)); t173959; });
(void)({ const Value t173960 = self; ({ const Value t173961[] = {q2_73848}; invoke(t173960, NM(190), SITE(109364), t173961, uint32_t(1)); }); });
Value h4_73849 = get(self, NM(1870), SITE(109365)); Value now4_73850 = ({ Arr* t173962 = array(6); spread(t173962, ({ const Value t173963 = get(self, NM(3176), SITE(109366)); ({ const Value t173964[] = {Value(function(w11967, "", 2, {}, 2))}; invoke(t173963, NM(70), SITE(109367), t173964, uint32_t(1)); }); })); t173962->push(Value((90.0 * num(get(h4_73849, NM(1244), SITE(109368)))))); t173962->push(Value((90.0 * num(get(h4_73849, NM(1245), SITE(109369)))))); t173962->push(Value((90.0 * num(get(h4_73849, NM(1246), SITE(109370)))))); t173962->push(Value((200.0 * num(get(h4_73849, NM(870), SITE(109371)))))); t173962->push(Value((200.0 * num(get(h4_73849, NM(1247), SITE(109372)))))); Value{t173962}; });
Value u_73851 = ({ const Value t173965 = self; ({ const Value t173966[] = {q2_73848, Value(true)}; invoke(t173965, NM(654), SITE(109373), t173966, uint32_t(2)); }); });
if (truthy(({ const Value t173972 = ({ const Value t173969 = ({ const Value t173968 = get(q2_73848, NM(3182), SITE(109374)); !truthy(t173968) ? t173968 : Value(({ Value t173967 = get(get(q2_73848, NM(3182), SITE(109375)), NM(267), SITE(109376)); equal(t173967, get(q2_73848, NM(60), SITE(109377))); })); }); !truthy(t173969) ? t173969 : Value((std::fabs((num(u_73851) - num(get(q2_73848, NM(125), SITE(109378))))) < 0.02)); }); !truthy(t173972) ? t173972 : ({ const Value t173970 = now4_73850; ({ const Value t173971[] = {Value(function(w11968, "", 2, {q2_73848}, 2))}; invoke(t173970, NM(597), SITE(109379), t173971, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t173973 = null; set(self, NM(3173), t173973, SITE(109380)); t173973; });
continue;
}
}
(void)({ const Value t173974 = now4_73850; set(q2_73848, NM(3182), t173974, SITE(109381)); t173974; });
(void)({ const Value t173975 = get(q2_73848, NM(60), SITE(109382)); set(now4_73850, NM(267), t173975, SITE(109383)); t173975; });
Value img_73852 = ({ const Value t173976 = self; ({ const Value t173977[] = {q2_73848}; invoke(t173976, NM(931), SITE(109384), t173977, uint32_t(1)); }); });
if (truthy(img_73852)) {
{
(void)({ const Value t173978[] = {get(q2_73848, NM(60), SITE(109385)), get(q2_73848, NM(129), SITE(109386)), u_73851, get(img_73852, NM(235), SITE(109387)), get(self, NM(3176), SITE(109388)), get(self, NM(1870), SITE(109389)), Value(0.0), Value(({ Value t173979 = get(q2_73848, NM(863), SITE(109390)); (num(t173979) * num(get(q2_73848, NM(1256), SITE(109391)))); }))}; call(G.tint3_7564, undefined, t173978, uint32_t(8)); });
(void)({ const Value t173980 = self; ({ const Value t173981[] = {q2_73848, made(SHAPE(1846), {q2_73848, img_73852, get(get(self, NM(3173), SITE(109392)), NM(126), SITE(109393)), u_73851})}; invoke(t173980, NM(233), SITE(109394), t173981, uint32_t(2)); }); });
}
}
(void)({ const Value t173982 = null; set(self, NM(3173), t173982, SITE(109395)); t173982; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w11966(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11966(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// twisters 75469
Value w12011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74088 = c[0]; Value o_74089 = c[1]; 
Value q2_74090 = get(self, NM(3197), SITE(110354));
bool on14_74091 = less(get(o_74089, NM(1462), SITE(110355)), Value(0.4), 1); Value r4_74092 = get(self, NM(1387), SITE(110356));
if (!truthy(q2_74090)) {
{
if (truthy(({ const Value t174948 = ({ const bool t174943 = !on14_74091; t174943 ? Value(t174943) : get(o_74089, NM(720), SITE(110357)); }); truthy(t174948) ? t174948 : Value((({ const Value t174944 = self; const Value t174946 = get(t174944, NM(3198), SITE(110358)); const double t174947 = (num(t174946) - num(dt_74088)); set(t174944, NM(3198), Value(t174947), SITE(110359)); t174947; }) > 0.0)); }))) {
return undefined;
}
bool near14_74096 = less(call(r4_74092, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_74097 = (near14_74096 ? ({ double t174949 = (210.0 + (160.0 * num(call(r4_74092, undefined, nullptr, uint32_t(0))))); (t174949 + (3.0 * num(get(self, NM(296), SITE(110360))))); }) : ({ double t174950 = (480.0 + (700.0 * num(call(r4_74092, undefined, nullptr, uint32_t(0))))); (t174950 + (5.0 * num(get(self, NM(296), SITE(110361))))); }));
(void)(q2_74090 = ({ const Value t174953 = made(SHAPE(1854), {Value(0.0), Value(z_74097), ({ Value t174952 = ({ Value t174951 = get(self, NM(103), SITE(110362)); add(t174951, Value(((0.14 + (0.16 * num(call(r4_74092, undefined, nullptr, uint32_t(0))))) * z_74097))); }); add(t174952, Value((num(get(self, NM(296), SITE(110363))) * 1.5))); }), Value((near14_74096 ? (9.0 + (9.0 * num(call(r4_74092, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r4_74092, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r4_74092, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r4_74092, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r4_74092, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r4_74092, undefined, nullptr, uint32_t(0))))))}); set(self, NM(3197), t174953, SITE(110364)); t174953; }));
}
}
(void)({ const Value t174954 = q2_74090; const Value t174956 = get(t174954, NM(174), SITE(110365)); const Value t174957 = add(t174956, dt_74088); set(t174954, NM(174), t174957, SITE(110366)); t174957; });
double back6_74093 = ({ Value t174958 = get(self, NM(103), SITE(110367)); (num(t174958) - num(get(q2_74090, NM(477), SITE(110368)))); });
if ((((!on14_74091 || (back6_74093 > (num(get(q2_74090, NM(493), SITE(110369))) * 0.75))) || (back6_74093 < ((-num(get(q2_74090, NM(493), SITE(110370)))) * 1.6))) && (({ Value t174959 = get(q2_74090, NM(1088), SITE(110371)); (num(t174959) - num(get(q2_74090, NM(174), SITE(110372)))); }) > 9.0))) {
(void)({ Value t174961 = q2_74090; ({ const Value t174960 = add(get(q2_74090, NM(174), SITE(110373)), Value(9.0)); set(t174961, NM(1088), t174960, SITE(110374)); t174960; }); });
}
Value n3_74094 = ({ const Value t174962[] = {get(self, NM(492), SITE(110375)), Value(121.0), ({ double t174963 = (num(get(q2_74090, NM(174), SITE(110376))) / 14.0); add(Value(t174963), get(q2_74090, NM(492), SITE(110377))); })}; call(G.noise_269, undefined, t174962, uint32_t(3)); }); Value n22_74095 = ({ const Value t174964[] = {get(self, NM(492), SITE(110378)), Value(122.0), ({ double t174965 = (num(get(q2_74090, NM(174), SITE(110379))) / 9.0); add(Value(t174965), get(q2_74090, NM(492), SITE(110380))); })}; call(G.noise_269, undefined, t174964, uint32_t(3)); });
(void)({ const Value t174966 = q2_74090; const Value t174968 = get(t174966, NM(477), SITE(110381)); const Value t174969 = add(t174968, Value((num(({ double t174977 = ({ double t174971 = ({ double t174970 = (num(get(self, NM(296), SITE(110382))) * 0.85); (t174970 + (4.0 * num(get(q2_74090, NM(370), SITE(110383))))); }); (t174971 + (9.0 * num(n3_74094))); }); add(Value(t174977), ({ const Value t174972[] = {Value((({ double t174976 = ({ Value t174975 = ({ Value t174974 = get(self, NM(103), SITE(110384)); add(t174974, Value(({ Value t174973 = get(q2_74090, NM(493), SITE(110385)); (num(t174973) * (0.1 + (0.2 * num(n22_74095)))); }))); }); (num(t174975) - num(get(q2_74090, NM(477), SITE(110386)))); }); (t174976 / num(get(q2_74090, NM(493), SITE(110387)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(296), SITE(110388)))))), Value((7.0 + (0.3 * num(get(self, NM(296), SITE(110389))))))}; call(G.clamp4_264, undefined, t174972, uint32_t(3)); })); })) * num(dt_74088)))); set(t174966, NM(477), t174969, SITE(110390)); t174969; });
(void)({ Value t174981 = q2_74090; ({ const Value t174980 = ({ const Value t174978[] = {({ Value t174979 = get(q2_74090, NM(493), SITE(110391)); add(t174979, Value(((7.0 * num(n22_74095)) * num(dt_74088)))); }), Value(170.0), Value(1500.0)}; call(G.clamp4_264, undefined, t174978, uint32_t(3)); }); set(t174981, NM(493), t174980, SITE(110392)); t174980; }); });
(void)({ Value t174986 = q2_74090; ({ const double t174985 = ({ Value t174984 = ({ const Value t174982[] = {get(q2_74090, NM(174), SITE(110393)), Value(1.0), Value(11.0)}; call(G.ease_267, undefined, t174982, uint32_t(3)); }); (num(t174984) * (1.0 - num(({ const Value t174983[] = {get(q2_74090, NM(174), SITE(110394)), Value((num(get(q2_74090, NM(1088), SITE(110395))) - 9.0)), get(q2_74090, NM(1088), SITE(110396))}; call(G.ease_267, undefined, t174983, uint32_t(3)); })))); }); set(t174986, NM(125), Value(t174985), SITE(110397)); t174985; }); });
(void)({ Value t174989 = q2_74090; ({ const Value t174988 = ({ const Value t174987[] = {get(q2_74090, NM(174), SITE(110398)), Value((num(get(q2_74090, NM(1088), SITE(110399))) - 26.0)), Value((num(get(q2_74090, NM(1088), SITE(110400))) - 4.0))}; call(G.ease_267, undefined, t174987, uint32_t(3)); }); set(t174989, NM(162), t174988, SITE(110401)); t174988; }); });
(void)({ Value t174998 = q2_74090; ({ const Value t174997 = ({ Value t174996 = ({ const Value t174990 = get(q2_74090, NM(1966), SITE(110402)); truthy(t174990) ? t174990 : Value(0.0); }); add(t174996, Value(({ double t174995 = ({ double t174994 = ({ double t174992 = (num(n3_74094) * 0.9); (t174992 + ({ double t174991 = (0.5 * num(get(q2_74090, NM(370), SITE(110403)))); (t174991 * num(get(q2_74090, NM(245), SITE(110404)))); })); }); (t174994 - num(({ const Value t174993 = get(q2_74090, NM(1966), SITE(110405)); truthy(t174993) ? t174993 : Value(0.0); }))); }); (t174995 * (1.0 - std::exp(((-num(dt_74088)) / 3.0)))); }))); }); set(t174998, NM(1966), t174997, SITE(110406)); t174997; }); });
if (({ Value t174999 = get(q2_74090, NM(174), SITE(110407)); less(t174999, get(q2_74090, NM(1088), SITE(110408)), 1); })) {
{
(void)({ const Value t175000 = null; set(self, NM(3197), t175000, SITE(110409)); t175000; });
(void)({ const double t175001 = (9.0 + (26.0 * num(call(r4_74092, undefined, nullptr, uint32_t(0))))); set(self, NM(3198), Value(t175001), SITE(110410)); t175001; });
}
}
return undefined;
}
// tell 75624
Value w12026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_74189 = c[0]; Value t175243 = c[1]; if (t175243.undef()) t175243 = Value(object()); const Value t175244 = t175243; needObject(t175244); Value t175245 = get(t175244, NM(565), SITE(110598)); if (t175245.undef()) t175245 = Value(0.0); Value roof6_74190 = t175245; Value t175246 = get(t175244, NM(3056), SITE(110599)); if (t175246.undef()) t175246 = Value(false); Value easy2_74191 = t175246; Value volume_74192 = get(t175244, NM(2549), SITE(110600)); Value t175247 = get(t175244, NM(2406), SITE(110601)); if (t175247.undef()) t175247 = null; Value as_74193 = t175247; 
Value o_74194 = ({ const Value t175248 = as_74193; truthy(t175248) ? t175248 : get(self, NM(1290), SITE(110602)); });
if (!truthy(o_74194)) {
return undefined;
}
Value g_74195 = (truthy(as_74193) ? Value(0.0) : ({ const Value t175249 = self; invoke(t175249, NM(3219), SITE(110603), nullptr, uint32_t(0)); })); Value L5_74196 = listed({listed({Value(90.0), Value(({ Value t175251 = ({ const Value t175250 = get(o_74194, NM(1389), SITE(110604)); truthy(t175250) ? t175250 : Value(0.0); }); (num(t175251) * (1.0 - (0.45 * num(g_74195)))); })), Value(0.01)}), listed({Value(91.0), Value(({ Value t175253 = ({ const Value t175252 = get(o_74194, NM(3185), SITE(110605)); truthy(t175252) ? t175252 : Value(0.0); }); (num(t175253) * (1.0 - (0.8 * num(g_74195)))); })), Value(0.01)}), listed({Value(92.0), ({ const Value t175254 = (truthy(as_74193) ? get(as_74193, NM(2018), SITE(110606)) : get(self, NM(3215), SITE(110607))); truthy(t175254) ? t175254 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t175257 = ({ const Value t175255 = get(o_74194, NM(489), SITE(110608)); truthy(t175255) ? t175255 : Value(0.0); }); (num(t175257) * (1.0 - num(({ const Value t175256 = get(o_74194, NM(1106), SITE(110609)); truthy(t175256) ? t175256 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t175258 = get(o_74194, NM(1372), SITE(110610)); truthy(t175258) ? t175258 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t175259 = get(o_74194, NM(534), SITE(110611)); truthy(t175259) ? t175259 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t175260 = get(o_74194, NM(271), SITE(110612)); truthy(t175260) ? t175260 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t175261[] = {Value(({ Value t175265 = ({ const Value t175262 = get(o_74194, NM(1373), SITE(110613)); truthy(t175262) ? t175262 : Value(0.0); }); (num(t175265) * num(({ const Value t175263[] = {Value((num(({ const Value t175264 = get(o_74194, NM(600), SITE(110614)); truthy(t175264) ? t175264 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp4_264, undefined, t175263, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t175261, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_74194, NM(720), SITE(110615))) ? Value(1.0) : roof6_74190), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_74191) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_74193) ? Value(0.0) : ({ const Value t175266 = self; invoke(t175266, NM(3218), SITE(110616), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t175269 = ({ const Value t175267 = get(o_74194, NM(489), SITE(110617)); truthy(t175267) ? t175267 : Value(0.0); }); (num(t175269) * num(({ const Value t175268 = get(o_74194, NM(1106), SITE(110618)); truthy(t175268) ? t175268 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(294), SITE(110620))) ? Value(0.0) : ({ const Value t175270 = get(o_74194, NM(600), SITE(110619)); truthy(t175270) ? t175270 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_74193) ? Value(0.0) : ({ const Value t175271 = get(self, NM(432), SITE(110621)); truthy(t175271) ? t175271 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_74193) ? Value(0.0) : ({ const Value t175272 = get(self, NM(3217), SITE(110622)); truthy(t175272) ? t175272 : Value(0.0); })), Value(0.04)})});
if (truthy(as_74193)) {
(void)({ const Value t175273 = L5_74196; ({ const Value t175274[] = {listed({Value(102.0), ({ const Value t175275 = get(as_74193, NM(255), SITE(110623)); truthy(t175275) ? t175275 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t175276 = get(as_74193, NM(756), SITE(110624)); !t175276.none() ? t175276 : Value(20.0); }), Value(0.5)})}; invoke(t175273, NM(2), SITE(110625), t175274, uint32_t(2)); }); });
}
if (!equal(volume_74192, ({ 0.0; undefined; }))) {
(void)({ const Value t175277 = L5_74196; ({ const Value t175278[] = {listed({Value(98.0), volume_74192, Value(0.01)})}; invoke(t175277, NM(2), SITE(110626), t175278, uint32_t(1)); }); });
}
for (Walk t175279(L5_74196); t175279.next();) { const Value t175280 = listOf(t175279.now()); Value k_74197 = element(t175280, 0.0); Value v_74198 = element(t175280, 1.0); Value e_74199 = element(t175280, 2.0);
if (((({ Value t175281 = element(G.TOLD2_2376, k_74197); equal(t175281, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD2_2376, k_74197)) - num(v_74198)))), e_74199, 3)) || (equal(v_74198, Value(0.0)) && !equal(element(G.TOLD2_2376, k_74197), Value(0.0))))) {
{
(void)({ const Value t175282 = v_74198; put(G.TOLD2_2376, k_74197, t175282); t175282; });
(void)({ const Value t175283[] = {k_74197, Value(num(({ const Value t175284 = v_74198; ({ const Value t175285[] = {Value(3.0)}; invoke(t175284, NM(437), SITE(110627), t175285, uint32_t(1)); }); })))}; call(send2_74189, undefined, t175283, uint32_t(2)); });
}
}
}
return undefined;
}
// function 76501
Value w12094(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74481 = c.fn->held_()[0]; const Value e_74487 = c.fn->held_()[1];   
return ({ const Value t176392 = self; ({ const Value t176393[] = {K2_74481, e_74487}; invoke(t176392, NM(1150), SITE(111460), t176393, uint32_t(2)); }); });
}
// function 76565
Value w12101(const Call& c) { (void)c;   const Value K2_74523 = c.fn->held_()[0];  Value i_74531 = c[0]; 
return Value((equal(get(i_74531, NM(83), SITE(111577)), TX(54)) && (std::fabs(({ Value t176510 = get(i_74531, NM(103), SITE(111578)); (num(t176510) - num(get(K2_74523, NM(1062), SITE(111579)))); })) < 95.0)));
}
// function 77272
Value w12160(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_75056 = c.fn->held_()[0]; const Value world_75057 = c.fn->held_()[1]; const Value o_75068 = c.fn->held_()[2]; const Value z_75069 = c.fn->held_()[3]; const Value time_75060 = c.fn->held_()[4]; const Value c2_75050 = c.fn->held_()[5]; const Value x_75071 = c.fn->held_()[6]; const double m3_75070 = num(c.fn->held_()[7]); const double big4_75072 = num(c.fn->held_()[8]); const Value cloud3_75066 = c.fn->held_()[9]; const double a2_75073 = num(c.fn->held_()[10]);   
Value y_75074 = ({ const Value t177588[] = {({ const Value t177589 = world_75057; ({ const Value t177590[] = {get(o_75068, NM(103), SITE(112534))}; invoke(t177589, NM(42), SITE(112535), t177590, uint32_t(1)); }); }), z_75069}; call(PY_75056, undefined, t177588, uint32_t(2)); });
{ double j_75075 = 0.0;
for (; (j_75075 < 4.0); (j_75075 = (j_75075 + 1.0))) {
{
Value go4_75076 = ({ double t177595 = ({ double t177593 = (num(time_75060) * 2.0); (t177593 * (0.8 + (0.4 * num(({ const Value t177592[] = {Value(j_75075), Value(91.0)}; call(G.hash_268, undefined, t177592, uint32_t(2)); }))))); }); add(Value(t177595), ({ const Value t177594[] = {Value(j_75075), Value(92.0)}; call(G.hash_268, undefined, t177594, uint32_t(2)); })); }); Value u_75077 = ({ const Value t177596[] = {go4_75076}; call(G.frac2_2399, undefined, t177596, uint32_t(1)); }); Value w_75078 = ({ const Value t177597[] = {Value(j_75075), Value(93.0), Value(std::floor(num(go4_75076)))}; call(G.hash_268, undefined, t177597, uint32_t(3)); });
(void)({ double t177601 = (num(x_75071) - (({ Value t177598 = get(o_75068, NM(370), SITE(112536)); (num(t177598) * (0.6 + ((num(u_75077) * num(get(o_75068, NM(296), SITE(112537)))) * 0.16))); }) * m3_75070)); double t177602 = (num(y_75074) - ((({ double t177599 = (0.15 + (0.2 * num(w_75078))); (t177599 + ((0.4 + (0.6 * num(w_75078))) * num(u_75077))); }) * m3_75070) * big4_75072)); double t177603 = ((({ double t177600 = (0.55 + (0.5 * num(w_75078))); (t177600 + (num(add(Value(1.2), w_75078)) * num(u_75077))); }) * m3_75070) * big4_75072); double t177604 = (((0.5 + (0.8 * num(u_75077))) * m3_75070) * big4_75072); f2044(c2_75050, Value(t177601), Value(t177602), Value(t177603), Value(t177604), cloud3_75066, Value(((0.42 * (1.0 - num(u_75077))) * a2_75073))); });
}
} }
return undefined;
}
// hoistHook 78147
Value w12230(const Call& c) { (void)c;     Value arm3_75735 = c[0]; Value out10_75736 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out10_75736))) * std::cos(num(arm3_75735)))), Value((1.42 + (num(add(Value(0.2), out10_75736)) * std::sin(num(arm3_75735)))))});
}
// television 78306
Value w12249(const Call& c) { Globals& G = *now_; (void)c;     Value p_75801 = c[0]; Value s2_75802 = c[1]; 
(void)({ const Value t178963 = p_75801; ({ const Value t178964[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(4023)}; invoke(t178963, NM(61), SITE(113511), t178964, uint32_t(5)); }); });
(void)({ const Value t178965 = p_75801; ({ const Value t178966[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t178967 = p_75801; ({ const Value t178968[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(12144)}), listed({Value(1.0), TX(12145)})}; invoke(t178967, NM(127), SITE(113512), t178968, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t178965, NM(61), SITE(113513), t178966, uint32_t(7)); }); });
(void)({ const Value t178969 = p_75801; ({ const Value t178970[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5908), Value(1.0), Value(0.04)}; invoke(t178969, NM(61), SITE(113514), t178970, uint32_t(7)); }); });
for (Walk t178971(listed({Value(0.37), Value(0.28)})); t178971.next();) { Value y_75803 = t178971.now();
{
(void)({ const Value t178972 = p_75801; ({ const Value t178973[] = {Value(0.53), y_75803, Value(0.026), TX(12146)}; invoke(t178972, NM(171), SITE(113515), t178973, uint32_t(4)); }); });
(void)({ const Value t178974 = p_75801; ({ const Value t178975[] = {listed({listed({Value(0.53), y_75803}), listed({Value(0.53), add(y_75803, Value(0.02))})}), G.BLACK6_2423, Value(0.008)}; invoke(t178974, NM(117), SITE(113516), t178975, uint32_t(3)); }); });
}
}
{ double n3_75804 = 0.0;
for (; (n3_75804 < 5.0); (n3_75804 = (n3_75804 + 1.0))) {
(void)({ const Value t178977 = p_75801; ({ const Value t178978[] = {listed({listed({Value(0.495), Value((0.1 + (n3_75804 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_75804 * 0.025)))})}), TX(4023), Value(0.008)}; invoke(t178977, NM(117), SITE(113517), t178978, uint32_t(3)); }); });
} }
for (Walk t178979(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t178979.next();) { Value e_75805 = t178979.now();
{
(void)({ const Value t178980 = p_75801; ({ const Value t178981[] = {listed({listed({Value(0.31), Value(0.47)}), e_75805}), TX(12147), Value(0.01)}; invoke(t178980, NM(117), SITE(113518), t178981, uint32_t(3)); }); });
(void)({ const Value t178982 = p_75801; ({ Arr* t178983 = array(4); spread(t178983, e_75805); t178983->push(Value(0.01)); t178983->push(TX(12147)); t178983->push(Value(0.0)); const Value t178983r = invoke(t178982, NM(171), SITE(113519), t178983->a, uint32_t(t178983->n)); keep(t178983); t178983r; }); });
}
}
if (truthy(get(s2_75802, NM(442), SITE(113520)))) {
{
(void)({ const Value t178984 = p_75801; ({ const Value t178985[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(12148), Value(0.02)}; invoke(t178984, NM(117), SITE(113521), t178985, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t178986 = p_75801; ({ const Value t178987[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w12250, "", 1, {s2_75802}, 2)), Value(0.035)}; invoke(t178986, NM(121), SITE(113522), t178987, uint32_t(6)); }); });
(void)({ const Value t178988 = p_75801; ({ const Value t178989[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1852), Value(0.008)}; invoke(t178988, NM(117), SITE(113523), t178989, uint32_t(3)); }); });
return undefined;
}
// plant2 78491
Value w12275(const Call& c) { (void)c;     Value p_75897 = c[0]; Value t179281 = c[1]; if (t179281.undef()) t179281 = Value(object()); Value s2_75898 = t179281; 
Value g_75899 = ({ const Value t179282 = get(s2_75898, NM(2492), SITE(113691)); !t179282.none() ? t179282 : Value(0.5); }); double n3_75900 = (4.0 + Jround((6.0 * num(g_75899))));
(void)({ const Value t179283 = p_75897; ({ const Value t179284[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t179283, NM(239), SITE(113692), t179284, uint32_t(3)); }); });
(void)({ const Value t179285 = p_75897; ({ const Value t179286[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(12221)}; invoke(t179285, NM(124), SITE(113693), t179286, uint32_t(2)); }); });
{ double i_75901 = 0.0;
for (; (i_75901 < n3_75900); (i_75901 = (i_75901 + 1.0))) {
{
double a2_75902 = (((i_75901 / (n3_75900 - 1.0)) - 0.5) * 2.1); double L5_75903 = ({ double t179288 = ((0.35 + (0.55 * num(g_75899))) * (1.0 - (0.25 * std::fabs(a2_75902)))); (t179288 + (0.05 * Jmod(i_75901, 3.0))); }); double sw_75904 = (std::sin(({ double t179290 = (num(({ const Value t179289 = get(s2_75898, NM(174), SITE(113694)); truthy(t179289) ? t179289 : Value(0.0); })) * 0.9); (t179290 + i_75901); })) * 0.01); double x_75905 = ((std::sin(a2_75902) * L5_75903) + sw_75904); double y_75906 = (0.25 + (std::cos(a2_75902) * L5_75903));
(void)({ const Value t179291 = p_75897; ({ const Value t179292[] = {glue({TX(12222), ({ const Value t179293 = Value((x_75905 * 0.35)); ({ const Value t179294[] = {Value(3.0)}; invoke(t179293, NM(437), SITE(113695), t179294, uint32_t(1)); }); }), TX(67), ({ const Value t179295 = Value((y_75906 * 0.9)); ({ const Value t179296[] = {Value(3.0)}; invoke(t179295, NM(437), SITE(113696), t179296, uint32_t(1)); }); }), TX(67), ({ const Value t179297 = Value(x_75905); ({ const Value t179298[] = {Value(3.0)}; invoke(t179297, NM(437), SITE(113697), t179298, uint32_t(1)); }); }), TX(67), ({ const Value t179299 = Value(y_75906); ({ const Value t179300[] = {Value(3.0)}; invoke(t179299, NM(437), SITE(113698), t179300, uint32_t(1)); }); }), TX(393), ({ const Value t179301 = Value((x_75905 * 0.7)); ({ const Value t179302[] = {Value(3.0)}; invoke(t179301, NM(437), SITE(113699), t179302, uint32_t(1)); }); }), TX(67), ({ const Value t179303 = Value((y_75906 * 0.62)); ({ const Value t179304[] = {Value(3.0)}; invoke(t179303, NM(437), SITE(113700), t179304, uint32_t(1)); }); }), TX(12223)}), (truthy(double(i32(i_75901) & i32(1.0))) ? TX(12224) : TX(12225)), TX(12226), Value(0.006)}; invoke(t179291, NM(550), SITE(113701), t179292, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 78505
Value w12277(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75909 = c[0]; 
return ({ const Value t179316[] = {p2_75909, made(SHAPE(1035), {TX(4218)})}; call(G.mug_2453, undefined, t179316, uint32_t(2)); });
}
// step_ 79686
Value w12395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76318 = c[0]; Value T6_76319 = c[1]; const Value t180046 = c[2]; needObject(t180046); Value own9_76320 = get(t180046, NM(484), SITE(114078)); Value vel_76321 = get(t180046, NM(1523), SITE(114079)); Value zMe_76322 = get(t180046, NM(1522), SITE(114080)); Value len3_76323 = get(t180046, NM(85), SITE(114081)); Value off3_76324 = get(t180046, NM(442), SITE(114082)); Value white2_76325 = get(t180046, NM(613), SITE(114083)); Value t180047 = get(t180046, NM(203), SITE(114084)); if (t180047.undef()) t180047 = Value(0.0); Value hard_76326 = t180047; Value t180048 = get(t180046, NM(732), SITE(114085)); if (t180048.undef()) t180048 = Value(0.0); Value cross6_76327 = t180048; 
Value t_76328 = get(K2_76318, NM(502), SITE(114086)); double dt_76329 = (equal(get(self, NM(174), SITE(114088)), null) ? 0.0 : (num(t_76328) - num(get(self, NM(174), SITE(114087)))));
(void)({ const Value t180049 = t_76328; set(self, NM(174), t180049, SITE(114089)); t180049; });
if (((dt_76329 < 0.0) || (dt_76329 > 0.4))) {
{
(void)({ const double t180050 = 0.0; set(get(self, NM(117), SITE(114090)), NM(82), Value(t180050), SITE(114091)); t180050; });
(void)({ const Value t180051 = get(self, NM(3013), SITE(114092)); invoke(t180051, NM(530), SITE(114093), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_76329)) {
return undefined;
}
const Value t180052 = K2_76318; needObject(t180052); Value world_76330 = get(t180052, NM(500), SITE(114094)); Value here3_76331 = get(t180052, NM(501), SITE(114095)); Value land2_76332 = get(world_76330, NM(104), SITE(114096)); Value wet7_76333 = ({ const Value t180053 = get(here3_76331, NM(754), SITE(114097)); truthy(t180053) ? t180053 : Value(0.0); }); Value wind_76334 = ({ const Value t180058 = ({ const Value t180057 = ({ Value t180055; t180055 = ({ const Value t180056 = get(here3_76331, NM(578), SITE(114098)); if (t180056.none()) goto L180054; get(t180056, NM(1114), SITE(114099)); }); L180054: t180055; }); !t180057.none() ? t180057 : get(here3_76331, NM(578), SITE(114100)); }); !t180058.none() ? t180058 : Value(0.0); });
if (truthy(({ const Value t180062 = ({ Value t180060; t180060 = ({ const Value t180061 = get(T6_76319, NM(1516), SITE(114101)); if (t180061.none()) goto L180059; get(t180061, NM(3039), SITE(114102)); }); L180059: t180060; }); !truthy(t180062) ? t180062 : Value((std::fabs(num(vel_76321)) > 3.0)); }))) {
{
Value q2_76338 = ({ const Value t180065 = ({ const Value t180063 = get(self, NM(3013), SITE(114103)); ({ const Value t180064[] = {TX(4824)}; invoke(t180063, NM(75), SITE(114104), t180064, uint32_t(1)); }); }); truthy(t180065) ? t180065 : listed({Value(0.0), Value(0.0)}); });
(void)({ const Value t180066 = q2_76338; const Value t180067 = Value(0.0); const Value t180068 = element(t180066, t180067); const Value t180069 = add(t180068, Value((dt_76329 * Jmin(70.0, (22.0 + (1.6 * std::fabs(num(vel_76321)))))))); put(t180066, t180067, t180069); t180069; });
{ for (; less(element(q2_76338, 0.0), Value(0.0), 1); (void)({ const Value t180070 = q2_76338; const Value t180071 = Value(0.0); const Value t180072 = element(t180070, t180071); const double t180073 = (num(t180072) - num(add(Value(0.5), ({ const Value t180074 = self; invoke(t180074, NM(1387), SITE(114105), nullptr, uint32_t(0)); })))); put(t180070, t180071, Value(t180073)); t180073; })) {
if (({ Value t180076 = lengthOf(get(self, NM(117), SITE(114106)), SITE(114107)); less(t180076, Value(G.MOST8_2539), 0); })) {
(void)({ const Value t180077 = get(self, NM(117), SITE(114108)); ({ const Value t180078[] = {made(SHAPE(1878), {add(own9_76320, Value((((num(({ const Value t180079 = self; invoke(t180079, NM(1387), SITE(114109), nullptr, uint32_t(0)); })) - 0.6) * num(len3_76323)) * 0.8))), add(zMe_76322, Value(0.92)), Value((0.35 + (0.4 * num(({ const Value t180080 = self; invoke(t180080, NM(1387), SITE(114110), nullptr, uint32_t(0)); }))))), Value((num(vel_76321) * (0.25 + (0.6 * num(({ const Value t180081 = self; invoke(t180081, NM(1387), SITE(114111), nullptr, uint32_t(0)); })))))), Value(((-0.5) + (2.6 * num(({ const Value t180082 = self; invoke(t180082, NM(1387), SITE(114112), nullptr, uint32_t(0)); }))))), Value(0.0), Value((0.2 + (0.35 * num(({ const Value t180083 = self; invoke(t180083, NM(1387), SITE(114113), nullptr, uint32_t(0)); }))))), Value(true), TX(12327), listed({Value(255.0), Value(190.0), Value(96.0)}), Value((0.018 + (0.02 * num(({ const Value t180084 = self; invoke(t180084, NM(1387), SITE(114114), nullptr, uint32_t(0)); }))))), Value(0.0), Value(0.0), Value(1.0), Value(1.0)})}; invoke(t180077, NM(2), SITE(114115), t180078, uint32_t(1)); }); });
}
} }
(void)({ const Value t180085 = get(self, NM(3013), SITE(114116)); ({ const Value t180086[] = {TX(4824), q2_76338}; invoke(t180085, NM(76), SITE(114117), t180086, uint32_t(2)); }); });
}
}
bool air_76335 = !truthy(({ const Value t180089 = get(land2_76332, NM(634), SITE(114118)); !truthy(t180089) ? t180089 : Value(!truthy(({ const Value t180087 = land2_76332; ({ const Value t180088[] = {world_76330, own9_76320}; invoke(t180087, NM(634), SITE(114119), t180088, uint32_t(2)); }); }))); })); double G23_76336 = (air_76335 ? 9.81 : 1.62);
(void)({ const double t180090 = 0.0; set(self, NM(203), Value(t180090), SITE(114120)); t180090; });
{ Value i_76339 = lengthOf(get(self, NM(117), SITE(114121)), SITE(114122));
for (; truthy(({ const double t180092 = num(i_76339); i_76339 = Value((t180092 - 1.0)); t180092; })); ) {
{
Value p_76340 = ({ Value t180093 = get(self, NM(117), SITE(114123)); element(t180093, i_76339); });
(void)({ const Value t180094 = p_76340; const Value t180096 = get(t180094, NM(174), SITE(114124)); const Value t180097 = add(t180096, Value(dt_76329)); set(t180094, NM(174), t180097, SITE(114125)); t180097; });
if (truthy(get(p_76340, NM(203), SITE(114126)))) {
({ const Value t180098 = self; const Value t180100 = get(t180098, NM(203), SITE(114127)); const double t180101 = (num(t180100) + 1.0); set(t180098, NM(203), Value(t180101), SITE(114128)); t180101; });
} else {
if (equal(get(p_76340, NM(83), SITE(114129)), TX(2766))) {
(void)({ const Value t180102 = p_76340; const Value t180104 = get(t180102, NM(493), SITE(114130)); const double t180105 = (num(t180104) - (({ double t180106 = (num(cross6_76327) * 0.6); (t180106 * Jmin(1.0, num(get(p_76340, NM(174), SITE(114131))))); }) * dt_76329)); set(t180102, NM(493), Value(t180105), SITE(114132)); t180105; });
}
}
if (({ Value t180107 = get(p_76340, NM(174), SITE(114133)); less(t180107, get(p_76340, NM(101), SITE(114134)), 1); })) {
{
(void)({ Value t180111 = get(self, NM(117), SITE(114137)); Value t180112 = i_76339; ({ const Value t180110 = ({ const Value t180108 = get(self, NM(117), SITE(114135)); ({ const Value t180109[] = {Value((-1.0))}; invoke(t180108, NM(81), SITE(114136), t180109, uint32_t(1)); }); }); put(t180111, t180112, t180110); t180110; }); });
(void)({ const Value t180113 = get(self, NM(117), SITE(114138)); invoke(t180113, NM(79), SITE(114139), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_76340, NM(203), SITE(114140)))) {
{
(void)({ const Value t180114 = p_76340; const Value t180116 = get(t180114, NM(8), SITE(114141)); const double t180117 = (num(t180116) - (G23_76336 * dt_76329)); set(t180114, NM(8), Value(t180117), SITE(114142)); t180117; });
if (air_76335) {
(void)({ const Value t180118 = p_76340; const Value t180120 = get(t180118, NM(7), SITE(114143)); const double t180121 = (num(t180120) * std::exp(((-dt_76329) * 0.7))); set(t180118, NM(7), Value(t180121), SITE(114144)); t180121; });
}
(void)({ const Value t180122 = p_76340; const Value t180124 = get(t180122, NM(477), SITE(114145)); const Value t180125 = add(t180124, Value((num(get(p_76340, NM(7), SITE(114146))) * dt_76329))); set(t180122, NM(477), t180125, SITE(114147)); t180125; });
(void)({ const Value t180126 = p_76340; const Value t180128 = get(t180126, NM(140), SITE(114148)); const Value t180129 = add(t180128, Value((num(get(p_76340, NM(8), SITE(114149))) * dt_76329))); set(t180126, NM(140), t180129, SITE(114150)); t180129; });
if (less(get(p_76340, NM(140), SITE(114151)), Value(0.0), 2)) {
{
(void)({ Value t180133 = get(self, NM(117), SITE(114154)); Value t180134 = i_76339; ({ const Value t180132 = ({ const Value t180130 = get(self, NM(117), SITE(114152)); ({ const Value t180131[] = {Value((-1.0))}; invoke(t180130, NM(81), SITE(114153), t180131, uint32_t(1)); }); }); put(t180133, t180134, t180132); t180132; }); });
(void)({ const Value t180135 = get(self, NM(117), SITE(114155)); invoke(t180135, NM(79), SITE(114156), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_76341 = std::exp(((-dt_76329) * 2.6)); double w_76342 = ({ double t180137 = (num(wind_76334) * 0.8); (t180137 * num(({ const Value t180136[] = {Value((num(get(p_76340, NM(140), SITE(114157))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp10_2535, undefined, t180136, uint32_t(3)); }))); });
(void)({ const double t180138 = (w_76342 + ((num(get(p_76340, NM(7), SITE(114158))) - w_76342) * e_76341)); set(p_76340, NM(7), Value(t180138), SITE(114159)); t180138; });
(void)({ const Value t180139 = p_76340; const Value t180141 = get(t180139, NM(8), SITE(114160)); const double t180142 = (num(t180141) * std::exp(((-dt_76329) * 2.2))); set(t180139, NM(8), Value(t180142), SITE(114161)); t180142; });
(void)({ const Value t180143 = p_76340; const Value t180145 = get(t180143, NM(477), SITE(114162)); const Value t180146 = add(t180145, Value((num(get(p_76340, NM(7), SITE(114163))) * dt_76329))); set(t180143, NM(477), t180146, SITE(114164)); t180146; });
(void)({ const Value t180147 = p_76340; const Value t180149 = get(t180147, NM(140), SITE(114165)); const Value t180150 = add(t180149, Value((num(get(p_76340, NM(8), SITE(114166))) * dt_76329))); set(t180147, NM(140), t180150, SITE(114167)); t180150; });
(void)({ const Value t180151 = p_76340; const Value t180153 = get(t180151, NM(61), SITE(114168)); const Value t180154 = add(t180153, Value((truthy(get(p_76340, NM(1548), SITE(114174))) ? ((({ Value t180156 = get(p_76340, NM(1548), SITE(114169)); (num(t180156) * Jmax(0.0, (1.0 - ({ Value t180155 = get(p_76340, NM(61), SITE(114170)); (num(t180155) / num(get(p_76340, NM(34), SITE(114171)))); })))); }) + 0.12) * dt_76329) : ({ double t180157 = (dt_76329 * (0.95 + (0.8 * num(get(p_76340, NM(127), SITE(114172)))))); (t180157 * std::exp(((-num(get(p_76340, NM(174), SITE(114173)))) * 0.9))); })))); set(t180151, NM(61), t180154, SITE(114175)); t180154; });
}
}
}
} }
if (truthy(({ const Value t180158 = get(here3_76331, NM(720), SITE(114176)); !truthy(t180158) ? t180158 : Value(!truthy(white2_76325)); }))) {
return undefined;
}
Value cars6_76337 = ({ Arr* t180159 = array(2); spread(t180159, get(T6_76319, NM(117), SITE(114177))); t180159->push(null); Value{t180159}; });
for (Walk t180160(cars6_76337); t180160.next();) { Value o_76343 = t180160.now();
{
if (truthy(({ const Value t180163 = o_76343; !truthy(t180163) ? t180163 : ({ const Value t180162 = ({ const Value t180161 = get(o_76343, NM(780), SITE(114178)); truthy(t180161) ? t180161 : Value((std::fabs((num(get(o_76343, NM(103), SITE(114179))) - num(own9_76320))) > 70.0)); }); truthy(t180162) ? t180162 : Value(equal(get(o_76343, NM(152), SITE(114180)), TX(2164))); }); }))) {
continue;
}
Value from4_76344 = lengthOf(get(self, NM(117), SITE(114181)), SITE(114182)); Value v_76345 = (truthy(o_76343) ? Value(({ Value t180164 = get(o_76343, NM(296), SITE(114183)); (num(t180164) * num(get(o_76343, NM(370), SITE(114184)))); })) : vel_76321); double a2_76346 = std::fabs(num(v_76345));
if (!(a2_76346 >= 3.0)) {
continue;
}
Value s2_76347 = (truthy(o_76343) ? get(o_76343, NM(103), SITE(114185)) : own9_76320); double dir_76348 = Jsign(num(v_76345)); Value L5_76349 = (truthy(o_76343) ? ({ const Value t180165 = get(o_76343, NM(85), SITE(114186)); truthy(t180165) ? t180165 : Value(4.5); }) : len3_76323); Value out10_76350 = (truthy(o_76343) ? ({ const Value t180166 = get(o_76343, NM(1411), SITE(114187)); truthy(t180166) ? t180166 : Value(0.0); }) : get(get(T6_76319, NM(1049), SITE(114188)), NM(1411), SITE(114189))); Value z_76351 = (truthy(o_76343) ? ({ const Value t180167 = world_76330; ({ const Value t180168[] = {get(o_76343, NM(103), SITE(114190)), get(o_76343, NM(81), SITE(114191)), get(o_76343, NM(370), SITE(114192))}; invoke(t180167, NM(493), SITE(114193), t180168, uint32_t(3)); }); }) : zMe_76322); Value id_76352 = ({ const Value t180169 = o_76343; truthy(t180169) ? t180169 : self; }); Value on14_76353 = (truthy(({ Value t180173; t180173 = ({ const Value t180174 = get(world_76330, NM(1903), SITE(114195)); if (t180174.none()) goto L180172; get(t180174, NM(93), SITE(114196)); }); L180172: t180173; })) ? TX(42) : ({ const Value t180170 = world_76330; ({ const Value t180171[] = {s2_76347}; invoke(t180170, NM(93), SITE(114194), t180171, uint32_t(1)); }); })); bool red_76354 = (equal(on14_76353, TX(641)) && equal(get(land2_76332, NM(80), SITE(114197)), TX(493))); Value made5_76355 = (red_76354 ? TX(42) : on14_76353); bool two11_76356 = less(L5_76349, Value(2.6), 0); double side8_76357 = (truthy(o_76343) ? (less(get(o_76343, NM(370), SITE(114198)), Value(0.0), 0) ? 1.0 : (-1.0)) : (less(get(T6_76319, NM(143), SITE(114199)), Value(0.5), 1) ? 1.0 : (-1.0))); double ds_76358 = (a2_76346 * dt_76329); double rear2_76359 = (num(s2_76347) - ((dir_76348 * num(L5_76349)) * 0.32)); Value front7_76360 = add(s2_76347, Value(((dir_76348 * num(L5_76349)) * 0.28)));
if ((less(out10_76350, Value(0.08), 1) && (!truthy(off3_76324) || !truthy(o_76343)))) {
{
Value kind3_76361 = ({ const Value t180175[] = {world_76330, s2_76347, made(SHAPE(1881), {white2_76325, wet7_76333})}; call(G.verge2_7601, undefined, t180175, uint32_t(3)); }); Value col_76362 = ({ const Value t180176 = self; ({ const Value t180177[] = {K2_76318, kind3_76361, s2_76347}; invoke(t180176, NM(193), SITE(114200), t180177, uint32_t(3)); }); }); bool four4_76363 = (!two11_76356 && less(out10_76350, Value(1.4), 1)); Value red2_76364 = ({ const bool t180182 = equal(kind3_76361, TX(1953)); t180182 ? Value(t180182) : ({ const bool t180181 = equal(kind3_76361, TX(1116)); !t180181 ? Value(t180181) : ({ const bool t180180 = equal(get(land2_76332, NM(80), SITE(114201)), TX(493)); t180180 ? Value(t180180) : get(({ const Value t180178 = world_76330; ({ const Value t180179[] = {s2_76347}; invoke(t180178, NM(690), SITE(114202), t180179, uint32_t(1)); }); }), NM(744), SITE(114203)); }); }); }); double dry6_76365 = (equal(kind3_76361, TX(1950)) ? 1.0 : (1.0 - num(({ const Value t180183[] = {Value(((num(wet7_76333) - 0.08) / 0.3))}; call(G.clamp10_2535, undefined, t180183, uint32_t(1)); })))); double force2_76366 = ({ double t180188 = (({ double t180186 = (num((truthy(red2_76364) ? get(G.LOOSE_2542, NM(1395), SITE(114204)) : ({ const Value t180184 = element(G.LOOSE_2542, kind3_76361); truthy(t180184) ? t180184 : Value(0.0); }))) * dry6_76365); (t180186 * num(({ const Value t180185[] = {Value(a2_76346), Value(4.5), Value(26.0)}; call(G.ease6_2536, undefined, t180185, uint32_t(3)); }))); }) * (two11_76356 ? 0.4 : (four4_76363 ? 1.0 : 0.6))); (t180188 * num(({ const Value t180187[] = {Value((num(out10_76350) * 6.0))}; call(G.clamp10_2535, undefined, t180187, uint32_t(1)); }))); }); Value thrown_76367 = ({ const Value t180196 = ({ const bool t180192 = !truthy(o_76343); !t180192 ? Value(t180192) : ({ Value t180190; t180190 = ({ const Value t180191 = get(T6_76319, NM(1516), SITE(114205)); if (t180191.none()) goto L180189; get(t180191, NM(2076), SITE(114206)); }); L180189: t180190; }); }); !truthy(t180196) ? t180196 : ({ Value t180194; t180194 = ({ const Value t180195 = get(T6_76319, NM(92), SITE(114207)); if (t180195.none()) goto L180193; get(t180195, NM(203), SITE(114208)); }); L180193: t180194; }); }); double much2_76368 = ({ Value t180199 = ({ const Value t180197[] = {Value((num(out10_76350) * 1.6))}; call(G.clamp10_2535, undefined, t180197, uint32_t(1)); }); (num(t180199) * num(({ const Value t180198[] = {Value((17.0 / a2_76346)), Value(0.4), Value(1.0)}; call(G.clamp10_2535, undefined, t180198, uint32_t(3)); }))); });
if (truthy(force2_76366)) {
(void)({ const Value t180200 = self; ({ const Value t180201[] = {id_76352, Value(rear2_76359), (four4_76363 ? z_76351 : add(z_76351, Value((side8_76357 * 0.8)))), v_76345, Value(ds_76358), Value(force2_76366), (truthy(red2_76364) ? ({ const Value t180202 = self; ({ const Value t180203[] = {K2_76318, s2_76347}; invoke(t180202, NM(641), SITE(114209), t180203, uint32_t(2)); }); }) : ({ const Value t180204 = self; ({ const Value t180205[] = {K2_76318, kind3_76361, col_76362}; invoke(t180204, NM(285), SITE(114210), t180205, uint32_t(3)); }); })), Value(dir_76348), Value((four4_76363 ? 0.78 : 0.08))}; invoke(t180200, NM(2070), SITE(114211), t180201, uint32_t(9)); }); });
}
if (equal(kind3_76361, TX(1951))) {
(void)({ const Value t180206 = self; ({ const Value t180207[] = {id_76352, Value(rear2_76359), (four4_76363 ? z_76351 : add(z_76351, Value((side8_76357 * 0.8)))), v_76345, Value(ds_76358), Value(({ double t180210 = (num(({ const Value t180208[] = {Value(a2_76346), Value(7.0), Value(30.0)}; call(G.ease6_2536, undefined, t180208, uint32_t(3)); })) * (two11_76356 ? 0.4 : (four4_76363 ? 1.0 : 0.6))); (t180210 * num(({ const Value t180209[] = {Value((num(out10_76350) * 6.0))}; call(G.clamp10_2535, undefined, t180209, uint32_t(1)); }))); })), ({ const Value t180211 = K2_76318; ({ const Value t180212[] = {col_76362, get(get(K2_76318, NM(207), SITE(114212)), NM(579), SITE(114213)), Value(0.5)}; invoke(t180211, NM(556), SITE(114214), t180212, uint32_t(3)); }); }), Value(dir_76348), Value((four4_76363 ? 0.78 : 0.08)), Value(true)}; invoke(t180206, NM(2070), SITE(114215), t180207, uint32_t(10)); }); });
}
if (truthy(thrown_76367)) {
{
Value c2_76370 = (truthy(({ const Value t180219 = get(T6_76319, NM(756), SITE(114221)); !truthy(t180219) ? t180219 : Value((dry6_76365 < 0.5)); })) ? ({ const Value t180213 = K2_76318; ({ const Value t180214[] = {col_76362, get(get(K2_76318, NM(207), SITE(114216)), NM(579), SITE(114217)), Value(0.5)}; invoke(t180213, NM(556), SITE(114218), t180214, uint32_t(3)); }); }) : (truthy(red2_76364) ? ({ const Value t180215 = self; ({ const Value t180216[] = {K2_76318, s2_76347}; invoke(t180215, NM(641), SITE(114219), t180216, uint32_t(2)); }); }) : ({ const Value t180217 = self; ({ const Value t180218[] = {K2_76318, kind3_76361, col_76362}; invoke(t180217, NM(285), SITE(114220), t180218, uint32_t(3)); }); })));
(void)({ const Value t180220 = self; ({ const Value t180221[] = {Value(rear2_76359), z_76351, v_76345, c2_76370, Value(dir_76348), Value((equal(kind3_76361, TX(1951)) ? 0.5 : (0.55 + (0.45 * dry6_76365))))}; invoke(t180220, NM(2259), SITE(114222), t180221, uint32_t(6)); }); });
(void)({ const Value t180222 = self; ({ const Value t180223[] = {front7_76360, z_76351, v_76345, c2_76370, Value(dir_76348), Value(0.5)}; invoke(t180222, NM(2259), SITE(114223), t180223, uint32_t(6)); }); });
}
}
double less2_76369 = ((force2_76366 > 0.05) ? 0.25 : 1.0);
(void)({ const Value t180224 = self; ({ const Value t180225[] = {id_76352, kind3_76361, Value(rear2_76359), add(z_76351, Value((side8_76357 * 0.8))), v_76345, Value(ds_76358), Value(much2_76368), col_76362, Value(dir_76348), Value(less2_76369)}; invoke(t180224, NM(374), SITE(114224), t180225, uint32_t(10)); }); });
if (!two11_76356) {
(void)({ const Value t180226 = self; ({ const Value t180227[] = {(truthy(o_76343) ? get(o_76343, NM(80), SITE(114225)) : TX(250)), kind3_76361, front7_76360, add(z_76351, Value((side8_76357 * 0.8))), v_76345, Value((ds_76358 * 0.5)), Value(much2_76368), col_76362, Value(dir_76348), Value(less2_76369)}; invoke(t180226, NM(374), SITE(114226), t180227, uint32_t(10)); }); });
}
if (((!truthy(o_76343) && !two11_76356) && less(({ Value t180229; t180229 = ({ const Value t180230 = get(T6_76319, NM(92), SITE(114227)); if (t180230.none()) goto L180228; get(t180230, NM(143), SITE(114228)); }); L180228: t180229; }), Value(1.2), 1))) {
(void)({ const Value t180231 = self; ({ const Value t180232[] = {TX(3004), kind3_76361, Value(rear2_76359), Value((num(z_76351) - (side8_76357 * 0.8))), v_76345, Value(ds_76358), Value(({ double t180234 = (num(get(get(T6_76319, NM(92), SITE(114229)), NM(143), SITE(114230))) - 1.0); (t180234 * num(({ const Value t180233[] = {Value((17.0 / a2_76346)), Value(0.4), Value(1.0)}; call(G.clamp10_2535, undefined, t180233, uint32_t(3)); }))); })), col_76362, Value(dir_76348), Value(less2_76369)}; invoke(t180231, NM(374), SITE(114231), t180232, uint32_t(10)); }); });
}
}
} else {
if ((((((equal(made5_76355, TX(42)) && !truthy(off3_76324)) && equal(({ Value t180236; t180236 = ({ const Value t180237 = get(world_76330, NM(1903), SITE(114232)); if (t180237.none()) goto L180235; get(t180237, NM(93), SITE(114233)); }); L180235: t180236; }), Value(1.0))) && air_76335) && less(white2_76325, Value(0.3), 0)) && !less(wet7_76333, Value(0.3), 1))) {
{
double wide4_76371 = (two11_76356 ? 0.05 : (less(L5_76349, Value(7.0), 1) ? 1.05 : 0.78)); Value col_76372 = ({ const Value t180238 = self; ({ const Value t180239[] = {K2_76318}; invoke(t180238, NM(533), SITE(114234), t180239, uint32_t(1)); }); }); double m3_76373 = ({ double t180242 = (1.0 - (0.6 * num(({ const Value t180240[] = {Value((num(wet7_76333) / 0.3))}; call(G.clamp10_2535, undefined, t180240, uint32_t(1)); })))); (t180242 * (truthy(o_76343) ? 1.0 : (1.0 + (0.5 * num(({ const Value t180241[] = {Value(((std::fabs(num(hard_76326)) - 3.0) / 6.0))}; call(G.clamp10_2535, undefined, t180241, uint32_t(1)); })))))); });
(void)({ const Value t180243 = self; ({ const Value t180244[] = {(truthy(o_76343) ? get(o_76343, NM(80), SITE(114235)) : TX(1083)), Value(rear2_76359), z_76351, v_76345, Value(ds_76358), Value(m3_76373), col_76372, Value(dir_76348), Value(wide4_76371)}; invoke(t180243, NM(3257), SITE(114236), t180244, uint32_t(9)); }); });
if (!two11_76356) {
(void)({ const Value t180245 = self; ({ const Value t180246[] = {add((truthy(o_76343) ? get(o_76343, NM(80), SITE(114237)) : TX(1083)), TX(250)), front7_76360, z_76351, v_76345, Value(ds_76358), Value((m3_76373 * 0.35)), col_76372, Value(dir_76348), Value(wide4_76371), Value(1.0)}; invoke(t180245, NM(3257), SITE(114238), t180246, uint32_t(10)); }); });
}
(void)({ const Value t180247 = self; ({ const Value t180248[] = {id_76352, TX(1953), Value(rear2_76359), z_76351, v_76345, Value(ds_76358), Value(0.35), ({ const Value t180249 = self; ({ const Value t180250[] = {K2_76318, s2_76347}; invoke(t180249, NM(1409), SITE(114239), t180250, uint32_t(2)); }); }), Value(dir_76348)}; invoke(t180247, NM(374), SITE(114240), t180248, uint32_t(9)); }); });
}
} else {
if ((((red_76354 && !truthy(off3_76324)) && less(white2_76325, Value(0.3), 0)) && !less(wet7_76333, Value(0.3), 1))) {
{
double wide4_76374 = (two11_76356 ? 0.05 : (less(L5_76349, Value(7.0), 1) ? 1.05 : 0.78)); Value col_76375 = ({ const Value t180251 = self; ({ const Value t180252[] = {K2_76318, s2_76347}; invoke(t180251, NM(641), SITE(114241), t180252, uint32_t(2)); }); }); double m3_76376 = ({ double t180253 = (less(L5_76349, Value(7.0), 1) ? 0.62 : 0.42); (t180253 * (1.0 - (2.6 * num(wet7_76333)))); });
(void)({ const Value t180254 = self; ({ const Value t180255[] = {(truthy(o_76343) ? get(o_76343, NM(80), SITE(114242)) : TX(1083)), Value(rear2_76359), z_76351, v_76345, Value(ds_76358), Value(m3_76376), col_76375, Value(dir_76348), Value(wide4_76374)}; invoke(t180254, NM(3257), SITE(114243), t180255, uint32_t(9)); }); });
(void)({ const Value t180256 = self; ({ const Value t180257[] = {id_76352, TX(1953), Value(rear2_76359), z_76351, v_76345, Value(ds_76358), Value(0.3), col_76375, Value(dir_76348)}; invoke(t180256, NM(374), SITE(114244), t180257, uint32_t(9)); }); });
}
} else {
if ((equal(made5_76355, TX(42)) && !truthy(off3_76324))) {
{
Value Q6_76377 = ({ const Value t180259 = ({ Value t180258 = G.DIRT_311; element(t180258, get(land2_76332, NM(80), SITE(114245))); }); truthy(t180259) ? t180259 : made(SHAPE(1882), {Value(1.0)}); }); bool moon3_76378 = !air_76335; Value kind3_76379 = (moon3_76378 ? TX(452) : (less(white2_76325, Value(0.3), 1) ? TX(1950) : (less(wet7_76333, Value(0.3), 1) ? TX(1951) : TX(1953)))); Value col_76380 = ((moon3_76378 || equal(kind3_76379, TX(1950))) ? ({ const Value t180260 = self; ({ const Value t180261[] = {K2_76318, kind3_76379, s2_76347}; invoke(t180260, NM(193), SITE(114246), t180261, uint32_t(3)); }); }) : ({ const Value t180262 = self; ({ const Value t180263[] = {K2_76318, s2_76347}; invoke(t180262, NM(1409), SITE(114247), t180263, uint32_t(2)); }); }));
(void)({ const Value t180264 = self; ({ const Value t180265[] = {id_76352, kind3_76379, Value(rear2_76359), z_76351, v_76345, Value(ds_76358), Value(({ double t180270 = (equal(kind3_76379, TX(1953)) ? (truthy(({ Value t180267; t180267 = ({ const Value t180268 = get(world_76330, NM(1903), SITE(114249)); if (t180268.none()) goto L180266; get(t180268, NM(93), SITE(114250)); }); L180266: t180267; })) ? 1.0 : (0.3 * num(get(Q6_76377, NM(899), SITE(114248))))) : 0.24); (t180270 * (1.0 - (0.6 * num(({ const Value t180269[] = {wet7_76333}; call(G.clamp10_2535, undefined, t180269, uint32_t(1)); }))))); })), col_76380, Value(dir_76348)}; invoke(t180264, NM(374), SITE(114251), t180265, uint32_t(9)); }); });
}
} else {
if ((((equal(made5_76355, TX(641)) && !truthy(off3_76324)) && less(white2_76325, Value(0.3), 0)) && less(wet7_76333, Value(0.3), 0))) {
(void)({ const Value t180271 = self; ({ const Value t180272[] = {id_76352, TX(641), Value(rear2_76359), z_76351, v_76345, Value(ds_76358), Value((0.16 * (1.0 - (3.0 * num(wet7_76333))))), ({ const Value t180273 = self; ({ const Value t180274[] = {K2_76318}; invoke(t180273, NM(1108), SITE(114252), t180274, uint32_t(1)); }); }), Value(dir_76348)}; invoke(t180271, NM(374), SITE(114253), t180272, uint32_t(9)); }); });
}
}
}
}
}
if ((((((!truthy(o_76343) && less(wet7_76333, Value(0.3), 1)) && less(out10_76350, Value(0.08), 0)) && air_76335) && less(get(here3_76331, NM(490), SITE(114254)), Value((-1.0)), 1)) && less(white2_76325, Value(0.3), 0))) {
(void)({ const Value t180275 = self; ({ const Value t180276[] = {TX(2288), TX(1213), Value(rear2_76359), z_76351, v_76345, Value(ds_76358), Value((0.75 * num(wet7_76333))), ({ const Value t180277 = K2_76318; ({ const Value t180278[] = {get(get(K2_76318, NM(207), SITE(114255)), NM(579), SITE(114256)), get(K2_76318, NM(1229), SITE(114257)), Value(0.3)}; invoke(t180277, NM(556), SITE(114258), t180278, uint32_t(3)); }); }), Value(dir_76348)}; invoke(t180275, NM(374), SITE(114259), t180276, uint32_t(9)); }); });
}
if ((truthy(o_76343) ? ((less(get(o_76343, NM(2152), SITE(114260)), Value(0.0), 1) && less(get(o_76343, NM(296), SITE(114261)), Value(9.0), 1)) && less(get(o_76343, NM(392), SITE(114262)), Value(0.5), 1)) : ((std::fabs(num(get(T6_76319, NM(3022), SITE(114263)))) > 7.5) || (std::fabs(num(hard_76326)) > 8.2)))) {
{
if (((((less(out10_76350, Value(0.08), 0) && !equal(made5_76355, TX(42))) && !equal(made5_76355, TX(641))) && less(wet7_76333, Value(0.3), 0)) && air_76335)) {
(void)({ const Value t180279 = self; ({ const Value t180280[] = {(truthy(o_76343) ? get(o_76343, NM(80), SITE(114264)) : TX(2580)), TX(1210), Value(rear2_76359), z_76351, v_76345, Value(ds_76358), Value(0.28), ({ const Value t180281 = K2_76318; ({ const Value t180282[] = {({ const Value t180283 = get(K2_76318, NM(207), SITE(114265)); ({ const Value t180284[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t180283, NM(193), SITE(114266), t180284, uint32_t(1)); }); }), get(get(K2_76318, NM(207), SITE(114267)), NM(579), SITE(114268)), Value(0.3)}; invoke(t180281, NM(556), SITE(114269), t180282, uint32_t(3)); }); }), Value(dir_76348)}; invoke(t180279, NM(374), SITE(114270), t180280, uint32_t(9)); }); });
}
}
}
if (less(lengthOf(get(self, NM(117), SITE(114271)), SITE(114272)), from4_76344, 1)) {
{
Value red2_76381 = ({ const Value t180288 = ({ const Value t180285[] = {land2_76332, ({ const Value t180286 = world_76330; ({ const Value t180287[] = {s2_76347}; invoke(t180286, NM(690), SITE(114273), t180287, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t180285, uint32_t(2)); }); ({ const Value t180289[] = {Value(function(w12396, "", 2, {}, 2))}; invoke(t180288, NM(16), SITE(114274), t180289, uint32_t(1)); }); }); Value at19_76382 = (less(out10_76350, Value(0.08), 1) ? ({ const Value t180290[] = {world_76330, s2_76347, made(SHAPE(1881), {white2_76325, wet7_76333})}; call(G.verge2_7601, undefined, t180290, uint32_t(3)); }) : (equal(made5_76355, TX(641)) ? TX(641) : TX(2)));
{ Value i_76385 = from4_76344;
for (; ({ Value t180292 = i_76385; less(t180292, lengthOf(get(self, NM(117), SITE(114275)), SITE(114276)), 0); }); (i_76385 = Value((num(i_76385) + 1.0)))) {
{
Value p_76386 = ({ Value t180293 = get(self, NM(117), SITE(114277)); element(t180293, i_76385); });
(void)({ const Value t180295 = p_76386; Value t180294 = get(t180295, NM(1754), SITE(114278)); if (!truthy(t180294)) { t180294 = (truthy(({ const Value t180304 = ({ Value t180303 = G.RAW2_2541; element(t180303, get(p_76386, NM(83), SITE(114284))); }); !truthy(t180304) ? t180304 : Value(!equal(get(p_76386, NM(83), SITE(114285)), TX(1116))); })) ? ({ Value t180296 = G.RAW2_2541; element(t180296, get(p_76386, NM(83), SITE(114280))); }) : (truthy(({ const Value t180302 = ({ const Value t180297 = at19_76382; !truthy(t180297) ? t180297 : Value(!equal(at19_76382, TX(1953))); }); !truthy(t180302) ? t180302 : Value(!truthy(({ const bool t180301 = equal(at19_76382, TX(1116)); !t180301 ? Value(t180301) : ({ const bool t180300 = equal(get(land2_76332, NM(80), SITE(114281)), TX(493)); t180300 ? Value(t180300) : get(({ const Value t180298 = world_76330; ({ const Value t180299[] = {s2_76347}; invoke(t180298, NM(690), SITE(114282), t180299, uint32_t(1)); }); }), NM(744), SITE(114283)); }); }))); })) ? element(G.RAW2_2541, at19_76382) : red2_76381)); set(t180295, NM(1754), t180294, SITE(114279)); } t180294; });
}
} }
}
}
}
}
return undefined;
}
// un 80483
Value w12421(const Call& c) { (void)c;     Value s2_76533 = c[0]; Value r4_76534 = c[1]; 
Value b_76535 = ({ const Value t180490[] = {s2_76533}; call(global(NM(3258), SITE(114476)), undefined, t180490, uint32_t(1)); }); Value n3_76536 = lengthOf(r4_76534, SITE(114477)); Value f3_76537 = ({ const Value t180491[] = {lengthOf(b_76535, SITE(114478))}; construct(global(NM(205), SITE(114479)), t180491, uint32_t(1)); });
{ double i_76538 = 0.0;
for (; ({ double t180493 = i_76538; less(Value(t180493), lengthOf(b_76535, SITE(114480)), 0); }); (i_76538 = (i_76538 + 1.0))) {
{
const Value t180494 = listOf(element(r4_76534, Jmod(i_76538, num(n3_76536)))); Value lo_76539 = element(t180494, 0.0); Value hi_76540 = element(t180494, 1.0);
(void)({ double t180499 = i_76538; ({ const Value t180498 = add(lo_76539, Value((({ double t180497 = (num(hi_76540) - num(lo_76539)); (t180497 * num(({ const Value t180495 = b_76535; ({ const Value t180496[] = {Value(i_76538)}; invoke(t180495, NM(513), SITE(114481), t180496, uint32_t(1)); }); }))); }) / 255.0))); put(f3_76537, Value(t180499), t180498); t180498; }); });
}
} }
return f3_76537;
}
// under5 81105
Value w12463(const Call& c) { (void)c;     Value K2_76686 = c[0]; Value P15_76687 = c[1]; Value f3_76688 = c[2]; 
if (truthy(get(K2_76686, NM(761), SITE(114573)))) {
(void)({ const Value t180785 = get(get(K2_76686, NM(761), SITE(114574)), NM(176), SITE(114575)); ({ const Value t180786[] = {f3_76688}; invoke(t180785, NM(2), SITE(114576), t180786, uint32_t(1)); }); });
} else {
(void)({ const Value t180787[] = {K2_76686, P15_76687}; call(f3_76688, undefined, t180787, uint32_t(2)); });
}
return undefined;
}
// function 87956
Value w12641(const Call& c) { (void)c;     Value a2_77906 = c[0]; 
return listed({listed({a2_77906, Value((-2.9))}), listed({add(a2_77906, Value(0.04)), Value((-1.75))})});
}
// has 88407
Value w12701(const Call& c) { (void)c;     Value R6_78186 = c[0]; 
return get(R6_78186, NM(1986), SITE(116797));
}
// chest 88647
Value w12729(const Call& c) { (void)c;     Value e_78284 = c[0]; 
return Value((less(get(e_78284, NM(614), SITE(116914)), Value(270.0), 1) && less(get(e_78284, NM(614), SITE(116915)), Value(358.0), 0)));
}
// day3 89393
Value w12806(const Call& c) { (void)c;     Value e_78621 = c[0]; 
return Value(less(get(e_78621, NM(65), SITE(117360)), Value(0.6), 0));
}
// function 91150
Value w12959(const Call& c) { (void)c;   const Value K2_79387 = c.fn->held_()[0]; const Value X_79396 = c.fn->held_()[1]; const Value q2_79388 = c.fn->held_()[2]; const double dir_79395 = num(c.fn->held_()[3]); const bool on14_79394 = truthy(c.fn->held_()[4]); const double go4_79393 = num(c.fn->held_()[5]); const double span7_79391 = num(c.fn->held_()[6]);   
return ({ const Value t187403 = K2_79387; ({ const Value t187404[] = {TX(1223), X_79396, get(q2_79388, NM(493), SITE(118648)), made(SHAPE(540), {Value(dir_79395), (on14_79394 ? Value((((go4_79393 * span7_79391) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on14_79394 ? 0.0 : (-0.25))), TX(12566), TX(12567), Value((num(get(K2_79387, NM(502), SITE(118649))) * 2.0))})}; invoke(t187403, NM(1156), SITE(118650), t187404, uint32_t(4)); }); });
}
// function 93657
Value w13146(const Call& c) { (void)c;     Value p_80167 = c[0]; 
return element(p_80167, 0.0);
}
// pylonline 94382
Value w13216(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80611 = c[0]; Value i_80612 = c[1]; Value T6_80613 = c[2]; 
Value P15_80614 = ({ const Value t190147[] = {K2_80611, T6_80613}; call(G.kit3_2990, undefined, t190147, uint32_t(2)); });
{ double e_80616 = 0.0;
for (; (e_80616 < 3.0); (e_80616 = (e_80616 + 1.0))) {
{
double a2_80617 = ((-34.0) + (e_80616 * 32.0)); double l_80618 = 4.0;
(void)({ const Value t190149 = P15_80614; ({ const Value t190150[] = {listed({listed({Value((a2_80617 - 2.6)), Value(0.0)}), listed({Value((a2_80617 + l_80618)), Value(22.0)})}), listed({listed({Value((a2_80617 + 2.0)), Value(0.0)}), listed({Value(((a2_80617 + l_80618) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t190149, NM(571), SITE(120303), t190150, uint32_t(5)); }); });
for (Walk t190151(listed({Value(15.0), Value(19.0)})); t190151.next();) { Value b_80619 = t190151.now();
{
(void)({ const Value t190152 = P15_80614; ({ const Value t190153[] = {listed({listed({listed({Value(((a2_80617 + l_80618) - 5.6)), b_80619}), listed({Value(((a2_80617 + l_80618) + 5.6)), b_80619})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t190152, NM(210), SITE(120304), t190153, uint32_t(3)); }); });
for (Walk t190154(listed({Value((-5.0)), Value(5.0)})); t190154.next();) { Value d_80620 = t190154.now();
(void)({ const Value t190155 = P15_80614; ({ const Value t190156[] = {listed({listed({listed({add(Value((a2_80617 + l_80618)), d_80620), b_80619}), listed({add(Value((a2_80617 + l_80618)), d_80620), Value((num(b_80619) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t190155, NM(210), SITE(120305), t190156, uint32_t(3)); }); });
}
}
}
}
} }
Value w_80615 = Value(array());
for (Walk t190157(listed({Value(13.5), Value(17.5)})); t190157.next();) { Value b_80621 = t190157.now();
for (Walk t190158(listed({Value((-5.0)), Value(5.0)})); t190158.next();) { Value d_80622 = t190158.now();
{ double e_80623 = (-1.0);
for (; (e_80623 < 3.0); (e_80623 = (e_80623 + 1.0))) {
{
Value a2_80624 = add(Value((((-34.0) + (e_80623 * 32.0)) + 4.0)), d_80622); Value l_80625 = Value(array());
{ double q2_80626 = 0.0;
for (; (q2_80626 <= 8.0); (q2_80626 = (q2_80626 + 1.0))) {
(void)({ const Value t190161 = l_80625; ({ const Value t190162[] = {listed({add(a2_80624, Value((q2_80626 * 4.0))), Value((num(b_80621) - (2.6 * std::sin(((M_PI * q2_80626) / 8.0)))))})}; invoke(t190161, NM(2), SITE(120306), t190162, uint32_t(1)); }); });
} }
(void)({ const Value t190163 = w_80615; ({ const Value t190164[] = {l_80625}; invoke(t190163, NM(2), SITE(120307), t190164, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t190165 = get(K2_80611, NM(186), SITE(120308)); invoke(t190165, NM(35), SITE(120309), nullptr, uint32_t(0)); });
{
Value g_80627 = ({ const Value t190166 = get(K2_80611, NM(186), SITE(120310)); ({ const Value t190167[] = {({ const Value t190168 = P15_80614; ({ const Value t190169[] = {Value((-66.0))}; invoke(t190168, NM(477), SITE(120311), t190169, uint32_t(1)); }); }), Value(0.0), ({ const Value t190170 = P15_80614; ({ const Value t190171[] = {Value(72.0)}; invoke(t190170, NM(477), SITE(120312), t190171, uint32_t(1)); }); }), Value(0.0)}; invoke(t190166, NM(301), SITE(120313), t190167, uint32_t(4)); }); }); Value q2_80628 = ({ const Value t190172 = K2_80611; ({ const Value t190173[] = {({ const Value t190174 = get(K2_80611, NM(207), SITE(120314)); ({ const Value t190175[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t190174, NM(193), SITE(120315), t190175, uint32_t(1)); }); }), get(get(K2_80611, NM(207), SITE(120316)), NM(104), SITE(120317)), Value(0.2)}; invoke(t190172, NM(556), SITE(120318), t190173, uint32_t(3)); }); });
(void)({ const Value t190176 = g_80627; ({ const Value t190177[] = {Value(0.0), ({ const Value t190178 = K2_80611; ({ const Value t190179[] = {q2_80628, Value(0.0)}; invoke(t190178, NM(555), SITE(120319), t190179, uint32_t(2)); }); })}; invoke(t190176, NM(45), SITE(120320), t190177, uint32_t(2)); }); });
(void)({ const Value t190180 = g_80627; ({ const Value t190181[] = {Value(0.22), ({ const Value t190182 = K2_80611; ({ const Value t190183[] = {q2_80628}; invoke(t190182, NM(555), SITE(120321), t190183, uint32_t(1)); }); })}; invoke(t190180, NM(45), SITE(120322), t190181, uint32_t(2)); }); });
(void)({ const Value t190184 = g_80627; ({ const Value t190185[] = {Value(0.78), ({ const Value t190186 = K2_80611; ({ const Value t190187[] = {q2_80628}; invoke(t190186, NM(555), SITE(120323), t190187, uint32_t(1)); }); })}; invoke(t190184, NM(45), SITE(120324), t190185, uint32_t(2)); }); });
(void)({ const Value t190188 = g_80627; ({ const Value t190189[] = {Value(1.0), ({ const Value t190190 = K2_80611; ({ const Value t190191[] = {q2_80628, Value(0.0)}; invoke(t190190, NM(555), SITE(120325), t190191, uint32_t(2)); }); })}; invoke(t190188, NM(45), SITE(120326), t190189, uint32_t(2)); }); });
(void)({ const Value t190192 = get(K2_80611, NM(186), SITE(120327)); invoke(t190192, NM(119), SITE(120328), nullptr, uint32_t(0)); });
for (Walk t190193(w_80615); t190193.next();) { Value l_80629 = t190193.now();
(void)({ const Value t190194 = l_80629; ({ const Value t190195[] = {Value(function(w13217, "", 2, {K2_80611, P15_80614}, 2))}; invoke(t190194, NM(21), SITE(120329), t190195, uint32_t(1)); }); });
}
(void)({ const Value t190196 = g_80627; set(get(K2_80611, NM(186), SITE(120330)), NM(289), t190196, SITE(120331)); t190196; });
(void)({ const double t190197 = 0.7; set(get(K2_80611, NM(186), SITE(120332)), NM(290), Value(t190197), SITE(120333)); t190197; });
(void)({ const Value t190198 = get(K2_80611, NM(186), SITE(120334)); invoke(t190198, NM(291), SITE(120335), nullptr, uint32_t(0)); });
}
(void)({ const Value t190199 = get(K2_80611, NM(186), SITE(120336)); invoke(t190199, NM(40), SITE(120337), nullptr, uint32_t(0)); });
return undefined;
}
// byWater 95110
Value w13286(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81055 = c[0]; Value q2_81056 = c[1]; 
return ({ const Value t191448[] = {K2_81055, made(SHAPE(1961), {get(q2_81056, NM(103), SITE(121066)), Value(118.0)})}; call(G.wet3_2781, undefined, t191448, uint32_t(2)); });
}
// sunkcar 95263
Value w13315(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81205 = c[0]; Value q2_81206 = c[1]; Value T6_81207 = c[2]; 
Value P15_81208 = f477(K2_81205, T6_81207, made(SHAPE(273), {Value((less(({ const Value t191724 = T6_81207; ({ const Value t191725[] = {Value(1.0)}; invoke(t191724, NM(61), SITE(121276), t191725, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t191726 = get(K2_81205, NM(186), SITE(121277)); invoke(t191726, NM(35), SITE(121278), nullptr, uint32_t(0)); });
(void)({ const Value t191727 = get(K2_81205, NM(186), SITE(121279)); invoke(t191727, NM(119), SITE(121280), nullptr, uint32_t(0)); });
(void)({ const Value t191728 = get(K2_81205, NM(186), SITE(121281)); ({ const Value t191729[] = {Value((num(get(T6_81207, NM(7), SITE(121282))) - 90.0)), Value((num(get(T6_81207, NM(8), SITE(121283))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t191728, NM(120), SITE(121284), t191729, uint32_t(4)); }); });
(void)({ const Value t191730 = get(K2_81205, NM(186), SITE(121285)); invoke(t191730, NM(121), SITE(121286), nullptr, uint32_t(0)); });
(void)({ const Value t191731 = get(K2_81205, NM(186), SITE(121287)); ({ const Value t191732[] = {get(T6_81207, NM(7), SITE(121288)), get(T6_81207, NM(8), SITE(121289))}; invoke(t191731, NM(187), SITE(121290), t191732, uint32_t(2)); }); });
(void)({ const Value t191733 = get(K2_81205, NM(186), SITE(121291)); ({ const Value t191734[] = {Value((0.16 * num(get(P15_81208, NM(370), SITE(121292)))))}; invoke(t191733, NM(279), SITE(121293), t191734, uint32_t(1)); }); });
(void)({ const Value t191735 = get(K2_81205, NM(186), SITE(121294)); ({ const Value t191736[] = {Value((-num(get(T6_81207, NM(7), SITE(121295))))), Value((-num(get(T6_81207, NM(8), SITE(121296)))))}; invoke(t191735, NM(187), SITE(121297), t191736, uint32_t(2)); }); });
(void)({ const Value t191737 = P15_81208; ({ const Value t191738[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t191737, NM(562), SITE(121298), t191738, uint32_t(2)); }); });
(void)({ const Value t191739 = P15_81208; ({ const Value t191740[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t191739, NM(562), SITE(121299), t191740, uint32_t(2)); }); });
(void)({ const Value t191741 = get(K2_81205, NM(186), SITE(121300)); invoke(t191741, NM(40), SITE(121301), nullptr, uint32_t(0)); });
(void)({ const Value t191742 = P15_81208; ({ const Value t191743[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t191744 = K2_81205; ({ const Value t191745[] = {({ const Value t191746 = K2_81205; ({ const Value t191747[] = {get(get(K2_81205, NM(207), SITE(121302)), NM(104), SITE(121303)), G.WHITE3_1156, Value((0.3 * num(get(get(K2_81205, NM(207), SITE(121304)), NM(576), SITE(121305)))))}; invoke(t191746, NM(556), SITE(121306), t191747, uint32_t(3)); }); }), Value(0.5)}; invoke(t191744, NM(555), SITE(121307), t191745, uint32_t(2)); }); }), Value(1.4)}; invoke(t191742, NM(210), SITE(121308), t191743, uint32_t(3)); }); });
return undefined;
}
// goldcar 95601
Value w13349(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81400 = c[0]; Value q2_81401 = c[1]; Value T6_81402 = c[2]; 
Value P15_81403 = f477(K2_81400, T6_81402, made(SHAPE(273), {Value((less(({ const Value t192187 = T6_81402; ({ const Value t192188[] = {Value(1.0)}; invoke(t192187, NM(61), SITE(121589), t192188, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t192189 = T6_81402; ({ const Value t192190[] = {get(T6_81402, NM(7), SITE(121590)), get(T6_81402, NM(8), SITE(121591)), Value(2.4)}; invoke(t192189, NM(239), SITE(121592), t192190, uint32_t(3)); }); });
(void)({ const Value t192191 = P15_81403; ({ const Value t192192[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t192191, NM(562), SITE(121593), t192192, uint32_t(2)); }); });
(void)({ const Value t192193 = P15_81403; ({ const Value t192194[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t192193, NM(562), SITE(121594), t192194, uint32_t(2)); }); });
for (Walk t192195(listed({Value((-1.4)), Value(1.4)})); t192195.next();) { Value a2_81404 = t192195.now();
(void)({ const Value t192196 = P15_81403; ({ const Value t192197[] = {a2_81404, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t192196, NM(349), SITE(121595), t192197, uint32_t(4)); }); });
}
{ double e_81405 = 0.0;
for (; (e_81405 < 5.0); (e_81405 = (e_81405 + 1.0))) {
(void)({ const Value t192199[] = {K2_81400, q2_81401, Value(((e_81405 < 3.0) ? ((-4.4) + (e_81405 * 0.8)) : (1.2 + (e_81405 * 0.8)))), made(SHAPE(1984), {Value(((e_81405 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_81405) & i32(1.0))) ? TX(1075) : ({ 0.0; undefined; })), ((e_81405 == 2.0) ? TX(498) : ({ 0.0; undefined; }))}), Value(e_81405)}; call(G.one7_3016, undefined, t192199, uint32_t(5)); });
} }
return undefined;
}
// each 98241
Value w13616(const Call& c) { (void)c;   const Value K2_82782 = c.fn->held_()[0];  Value j_82790 = c[0]; 
return made(SHAPE(2024), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K2_82782, NM(502), SITE(123269))) * 0.7)), j_82790))))))});
}
// each 98319
Value w13637(const Call& c) { (void)c;     Value j_82869 = c[0]; 
return made(SHAPE(2030), {Value(!(Jmod(num(j_82869), 3.0) == 0.0))});
}
// walkers 98399
Value w13656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82946 = c[0]; Value q2_82947 = c[1]; Value T6_82948 = c[2]; 
Value n3_82949 = ({ const Value t195457[] = {T6_82948, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_3110, undefined, t195457, uint32_t(4)); }); const Value t195459 = listOf(({ const Value t195458[] = {K2_82946, q2_82947, T6_82948, Value(34.0), Value(1.2)}; call(G.walkOf_3117, undefined, t195458, uint32_t(5)); })); Value X_82950 = element(t195459, 0.0); Value dir_82951 = element(t195459, 1.0); Value walk6_82952 = element(t195459, 2.0);
{ double j_82953 = 0.0;
for (; less(Value(j_82953), n3_82949, 0); (j_82953 = (j_82953 + 1.0))) {
{
double x_82954 = (num(X_82950) - ((num(dir_82951) * j_82953) * 1.15)); Value i_82955 = ({ Value t195461 = get(q2_82947, NM(495), SITE(123447)); add(t195461, Value((j_82953 * 7.0))); }); Value z_82956 = ({ Value t195462 = get(q2_82947, NM(493), SITE(123448)); add(t195462, Value((0.3 * double(i32(j_82953) & i32(1.0))))); }); Value w_82957 = ({ const Value t195463 = T6_82948; ({ const Value t195464[] = {Value((10.0 + j_82953))}; invoke(t195463, NM(61), SITE(123449), t195464, uint32_t(1)); }); });
if (less(w_82957, Value(0.6), 0)) {
{
(void)f3003(K2_82946, Value(x_82954), z_82956, i_82955, made(SHAPE(1532), {dir_82951, add(walk6_82952, Value(j_82953))}));
Value P15_82958 = ({ const Value t195465[] = {K2_82946, Value(x_82954), z_82956, get(T6_82948, NM(190), SITE(123450)), dir_82951}; call(G.spot_3103, undefined, t195465, uint32_t(5)); }); Value k_82959 = ({ const Value t195466 = T6_82948; ({ const Value t195467[] = {Value((20.0 + j_82953))}; invoke(t195466, NM(61), SITE(123451), t195467, uint32_t(1)); }); });
if (less(k_82959, Value(0.3), 0)) {
(void)({ const Value t195468[] = {P15_82958, ({ const Value t195469 = T6_82948; ({ const Value t195470[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t195469, NM(204), SITE(123452), t195470, uint32_t(1)); }); }), Value(1.78), ({ const Value t195471 = T6_82948; ({ const Value t195472[] = {({ Value t195473 = G.FRUIT2_3121; element(t195473, Jmod(j_82953, 5.0)); })}; invoke(t195471, NM(204), SITE(123453), t195472, uint32_t(1)); }); })}; call(G.basin_3114, undefined, t195468, uint32_t(4)); });
} else {
if (less(k_82959, Value(0.55), 0)) {
(void)({ const Value t195474[] = {P15_82958, ({ const Value t195475 = T6_82948; ({ const Value t195476[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195475, NM(204), SITE(123454), t195476, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_3115, undefined, t195474, uint32_t(3)); });
} else {
if (less(k_82959, Value(0.75), 0)) {
(void)({ const Value t195477[] = {P15_82958, ({ const Value t195478 = T6_82948; ({ const Value t195479[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t195478, NM(204), SITE(123455), t195479, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_3116, undefined, t195477, uint32_t(3)); });
} else {
(void)({ const Value t195480 = P15_82958; ({ const Value t195481[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t195482 = T6_82948; ({ const Value t195483[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t195482, NM(204), SITE(123456), t195483, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_82958, NM(302), SITE(123457))))))}; invoke(t195480, NM(210), SITE(123458), t195481, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t195484 = T6_82948; ({ const Value t195485[] = {Value((30.0 + j_82953))}; invoke(t195484, NM(61), SITE(123459), t195485, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t195486 = K2_82946; ({ const Value t195487[] = {Value((x_82954 - (num(dir_82951) * 0.8))), z_82956, ({ Obj* t195488 = object(4); copyInto(t195488, ({ const Value t195489 = K2_82946; ({ const Value t195490[] = {add(i_82955, Value(3.0))}; invoke(t195489, NM(631), SITE(123460), t195490, uint32_t(1)); }); })); t195488->put(NM(152), Value(0.6)); t195488->put(NM(370), dir_82951); t195488->put(NM(496), Value((num(walk6_82952) * 1.5))); Value{t195488}; })}; invoke(t195486, NM(505), SITE(123461), t195487, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t195491 = K2_82946; ({ const Value t195492[] = {Value(x_82954), z_82956, ({ Obj* t195493 = object(6); copyInto(t195493, ({ const Value t195494 = K2_82946; ({ const Value t195495[] = {i_82955}; invoke(t195494, NM(631), SITE(123462), t195495, uint32_t(1)); }); })); t195493->put(NM(370), dir_82951); t195493->put(NM(496), add(walk6_82952, Value(j_82953))); t195493->put(NM(297), Value((less(({ const Value t195496 = T6_82948; ({ const Value t195497[] = {Value((40.0 + j_82953))}; invoke(t195496, NM(61), SITE(123463), t195497, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t195493->put(NM(469), ({ const Value t195498[] = {K2_82946, i_82955}; call(G.shirtOf_3113, undefined, t195498, uint32_t(2)); })); t195493->put(NM(84), (less(({ const Value t195499 = T6_82948; ({ const Value t195500[] = {Value((41.0 + j_82953))}; invoke(t195499, NM(61), SITE(123464), t195500, uint32_t(1)); }); }), Value(0.3), 0) ? TX(511) : ({ 0.0; undefined; }))); Value{t195493}; })}; invoke(t195491, NM(505), SITE(123465), t195492, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// pan 99029
Value w13739(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83384 = c[0]; Value i_83385 = c[1]; Value T6_83386 = c[2]; 
const Value t196841 = K2_83384; needObject(t196841); Value c2_83387 = get(t196841, NM(186), SITE(124336)); Value PX_83388 = get(t196841, NM(592), SITE(124337)); Value PY_83389 = get(t196841, NM(593), SITE(124338)); Value L5_83390 = get(t196841, NM(207), SITE(124339)); Value y_83391 = ({ const Value t196842 = get(K2_83384, NM(104), SITE(124340)); ({ const Value t196843[] = {get(i_83385, NM(103), SITE(124341)), get(i_83385, NM(493), SITE(124342))}; invoke(t196842, NM(81), SITE(124343), t196843, uint32_t(2)); }); });
if (!truthy(({ const Value t196844[] = {K2_83384, i_83385, Value((-240.0)), Value(240.0)}; call(G.wide2_3130, undefined, t196844, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t196845 = c2_83387; invoke(t196845, NM(119), SITE(124344), nullptr, uint32_t(0)); });
{ double e_83392 = 0.0;
for (; (e_83392 <= 20.0); (e_83392 = (e_83392 + 1.0))) {
{
double a2_83393 = ({ double t196847 = (e_83392 / 20.0); (t196847 * G.TAU39_3096); });
(void)({ const Value t196848 = c2_83387; const Value t196849 = element(t196848, (truthy(e_83392) ? TX(257) : TX(258))); ({ const Value t196850[] = {({ const Value t196851[] = {add(get(i_83385, NM(103), SITE(124345)), Value((std::cos(a2_83393) * 230.0))), add(get(i_83385, NM(493), SITE(124346)), Value((std::sin(a2_83393) * 70.0)))}; call(PX_83388, undefined, t196851, uint32_t(2)); }), Value((num(({ const Value t196852[] = {Value((num(y_83391) - 0.5)), add(get(i_83385, NM(493), SITE(124347)), Value((std::sin(a2_83393) * 70.0)))}; call(PY_83389, undefined, t196852, uint32_t(2)); })) - 1.0))}; call(t196849, t196848, t196850, uint32_t(2)); }); });
}
} }
(void)({ const Value t196853 = c2_83387; invoke(t196853, NM(277), SITE(124348), nullptr, uint32_t(0)); });
(void)({ const Value t196860 = ({ const Value t196854 = K2_83384; ({ const Value t196855[] = {({ const Value t196856 = K2_83384; ({ const Value t196857[] = {get(i_83385, NM(493), SITE(124349)), ({ const Value t196858 = L5_83390; ({ const Value t196859[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t196858, NM(193), SITE(124350), t196859, uint32_t(1)); }); })}; invoke(t196856, NM(372), SITE(124351), t196857, uint32_t(2)); }); }), Value(0.92)}; invoke(t196854, NM(555), SITE(124352), t196855, uint32_t(2)); }); }); set(c2_83387, NM(27), t196860, SITE(124353)); t196860; });
(void)({ const Value t196861 = c2_83387; invoke(t196861, NM(204), SITE(124354), nullptr, uint32_t(0)); });
if (less(({ const Value t196862[] = {K2_83384}; call(G.green2_3139, undefined, t196862, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t196863[] = {K2_83384, i_83385, Value((-120.0)), Value(110.0), Value((num(get(i_83385, NM(493), SITE(124355))) - 24.0)), add(get(i_83385, NM(493), SITE(124356)), Value(24.0)), Value((num(y_83391) - 0.4)), Value(0.8)}; call(G.flatWater_3135, undefined, t196863, uint32_t(8)); });
} else {
if ((less(get(get(K2_83384, NM(501), SITE(124357)), NM(490), SITE(124358)), Value(27.0), 1) && less(get(L5_83390, NM(576), SITE(124359)), Value(0.5), 1))) {
{
(void)({ const Value t196866 = ({ const Value t196864 = K2_83384; ({ const Value t196865[] = {get(L5_83390, NM(579), SITE(124360)), Value(0.5)}; invoke(t196864, NM(555), SITE(124361), t196865, uint32_t(2)); }); }); set(c2_83387, NM(27), t196866, SITE(124362)); t196866; });
{ double e_83394 = 0.0;
for (; (e_83394 < 6.0); (e_83394 = (e_83394 + 1.0))) {
(void)({ const Value t196868 = c2_83387; ({ const Value t196869[] = {({ const Value t196870[] = {Value(({ double t196873 = ({ double t196871 = (num(get(i_83385, NM(103), SITE(124363))) - 160.0); (t196871 + (e_83394 * 60.0)); }); (t196873 + (8.0 * std::sin(({ double t196872 = (num(get(K2_83384, NM(502), SITE(124364))) * 0.4); (t196872 + e_83394); })))); })), get(i_83385, NM(493), SITE(124365))}; call(PX_83388, undefined, t196870, uint32_t(2)); }), ({ Value t196875 = add(({ const Value t196874[] = {y_83391, add(get(i_83385, NM(493), SITE(124366)), Value(40.0))}; call(PY_83389, undefined, t196874, uint32_t(2)); }), Value(1.0)); add(t196875, Value(double(i32(e_83394) & i32(1.0)))); }), Value((50.0 * num(get(T6_83386, NM(302), SITE(124367))))), Value(1.2)}; invoke(t196868, NM(46), SITE(124368), t196869, uint32_t(4)); }); });
} }
}
}
}
{ double j_83395 = 0.0;
for (; (j_83395 < 6.0); (j_83395 = (j_83395 + 1.0))) {
(void)({ const Value t196877 = K2_83384; ({ const Value t196878[] = {((j_83395 < 4.0) ? TX(13042) : TX(13041)), Value(({ double t196879 = (num(get(i_83385, NM(103), SITE(124369))) - 40.0); (t196879 + (j_83395 * 15.0)); })), get(i_83385, NM(493), SITE(124370)), made(SHAPE(2037), {Value((truthy(double(i32(j_83395) & i32(1.0))) ? 1.0 : (-1.0))), get(K2_83384, NM(502), SITE(124371))})}; invoke(t196877, NM(1156), SITE(124372), t196878, uint32_t(4)); }); });
} }
return undefined;
}
// market 99223
Value w13759(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83504 = c[0]; Value i_83505 = c[1]; Value T6_83506 = c[2]; 
if (!truthy(({ const Value t197285[] = {K2_83504, i_83505, Value((-26.0)), Value(26.0)}; call(G.wide2_3130, undefined, t197285, uint32_t(4)); }))) {
return undefined;
}
Value wood5_83507 = ({ const Value t197286 = T6_83506; ({ const Value t197287[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t197286, NM(559), SITE(124679), t197287, uint32_t(1)); }); }); Value on14_83508 = ({ const Value t197288[] = {K2_83504, get(i_83505, NM(492), SITE(124680)), Value((-2.0))}; call(G.day10_3092, undefined, t197288, uint32_t(3)); }); Value nite_83509 = ({ const Value t197289[] = {K2_83504, get(i_83505, NM(492), SITE(124681))}; call(G.lamp4_3093, undefined, t197289, uint32_t(2)); });
for (Walk t197290(listed({Value((-23.0)), Value(24.0)})); t197290.next();) { Value a2_83510 = t197290.now();
(void)({ Value t197291 = add(get(i_83505, NM(103), SITE(124682)), a2_83510); Value t197292 = add(get(i_83505, NM(493), SITE(124683)), Value(1.0)); Value t197293 = add(get(i_83505, NM(492), SITE(124684)), a2_83510); f2999(K2_83504, TX(2176), t197291, t197292, Value(8.0), t197293, get(T6_83506, NM(559), SITE(124685)), undefined, undefined); });
}
{ Box* e_83511 = box(Value(0.0));
for (bool t197294 = false;; t197294 = true) { if (t197294) { e_83511 = box(e_83511->v); (e_83511->v = Value((num(e_83511->v) + 1.0)));
 } if (!less(e_83511->v, Value(7.0), 0)) break;
{
Value P15_83512 = ({ const Value t197295[] = {K2_83504, i_83505, T6_83506, Value(((-18.0) + (num(e_83511->v) * 5.6)))}; call(G.at9_3129, undefined, t197295, uint32_t(4)); }); double h4_83513 = (2.0 + (0.5 * num(({ const Value t197296 = T6_83506; ({ const Value t197297[] = {e_83511->v}; invoke(t197296, NM(61), SITE(124686), t197297, uint32_t(1)); }); })))); Value cl_83514 = ({ Value t197299 = G.STRONG_3100; element(t197299, Jmod(num(({ Value t197298 = get(i_83505, NM(492), SITE(124687)); add(t197298, Value((num(e_83511->v) * 4.0))); })), 9.0)); });
(void)({ const Value t197300 = P15_83512; ({ const Value t197301[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_83513)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_83513 + 0.2))})})}), wood5_83507, Value(Jmax(1.1, (0.08 * num(get(P15_83512, NM(302), SITE(124688))))))}; invoke(t197300, NM(210), SITE(124689), t197301, uint32_t(3)); }); });
if (truthy(double(i32(num(e_83511->v)) & i32(1.0)))) {
{
Value l_83515 = listed({listed({Value((-2.6)), Value((h4_83513 - 0.1))}), listed({Value(0.0), Value((h4_83513 + 0.9))}), listed({Value(2.7), Value((h4_83513 + 0.1))})});
{ double q2_83516 = 6.0;
for (; (q2_83516 >= 0.0); (q2_83516 = (q2_83516 - 1.0))) {
(void)({ const Value t197303 = l_83515; ({ const Value t197304[] = {listed({Value(((-2.6) + (q2_83516 * 0.88))), Value(((h4_83513 - 0.3) + (truthy(double(i32(q2_83516) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t197303, NM(2), SITE(124690), t197304, uint32_t(1)); }); });
} }
(void)({ const Value t197305 = P15_83512; ({ const Value t197306[] = {l_83515, ({ const Value t197307 = T6_83506; ({ const Value t197308[] = {cl_83514}; invoke(t197307, NM(559), SITE(124691), t197308, uint32_t(1)); }); })}; invoke(t197305, NM(562), SITE(124692), t197306, uint32_t(2)); }); });
}
} else {
(void)({ const Value t197309 = P15_83512; ({ const Value t197310[] = {listed({listed({Value((-2.5)), Value((h4_83513 - 0.15))}), listed({Value((-2.3)), Value((h4_83513 + 0.15))}), listed({Value(2.4), Value((h4_83513 + 0.35))}), listed({Value(2.6), Value(h4_83513)})}), ({ const Value t197311 = T6_83506; ({ const Value t197312[] = {cl_83514}; invoke(t197311, NM(559), SITE(124693), t197312, uint32_t(1)); }); })}; invoke(t197309, NM(562), SITE(124694), t197310, uint32_t(2)); }); });
}
(void)({ const Value t197313[] = {K2_83504, on14_83508, Value(function(w13760, "", 0, {P15_83512, wood5_83507, T6_83506, Value(reinterpret_cast<uint64_t>(e_83511), 0)}, 2))}; call(G.show_3094, undefined, t197313, uint32_t(3)); });
if (less(nite_83509, Value(0.01), 1)) {
{
(void)({ const Value t197314 = P15_83512; ({ const Value t197315[] = {Value(0.0), Value((h4_83513 - 0.3)), Value(0.09), ({ const Value t197316 = K2_83504; ({ const Value t197317[] = {G.WARM13_3098, Value((0.95 * num(nite_83509)))}; invoke(t197316, NM(555), SITE(124695), t197317, uint32_t(2)); }); })}; invoke(t197314, NM(349), SITE(124696), t197315, uint32_t(4)); }); });
(void)({ const Value t197318[] = {K2_83504, ({ const Value t197319 = P15_83512; ({ const Value t197320[] = {Value(0.0)}; invoke(t197319, NM(477), SITE(124697), t197320, uint32_t(1)); }); }), ({ const Value t197321 = P15_83512; ({ const Value t197322[] = {Value((h4_83513 - 0.4))}; invoke(t197321, NM(560), SITE(124698), t197322, uint32_t(1)); }); }), Value((2.4 * num(get(P15_83512, NM(302), SITE(124699))))), G.WARM13_3098, Value((0.4 * num(nite_83509)))}; call(G.glow2_2838, undefined, t197318, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t197323[] = {K2_83504, on14_83508, Value(function(w13761, "", 0, {K2_83504, i_83505}, 2))}; call(G.show_3094, undefined, t197323, uint32_t(3)); });
return undefined;
}
// spices 100511
Value w13878(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84032 = c[0]; 
const Value t198907 = S44_84032; needObject(t198907); Value P15_84033 = get(t198907, NM(876), SITE(125691)); Value mat5_84034 = get(t198907, NM(559), SITE(125692));
(void)({ const Value t198908[] = {S44_84032, Value(0.0), Value(3.8), Value(2.1), ({ const Value t198909 = S44_84032; ({ const Value t198910[] = {G.CLOTHS_3150, Value(2.0)}; invoke(t198909, NM(1132), SITE(125693), t198910, uint32_t(2)); }); }), made(SHAPE(2073), {(truthy(double(i32(num(get(S44_84032, NM(495), SITE(125694)))) & i32(1.0))) ? G.WHITE13_3147 : ({ 0.0; undefined; }))})}; call(G.tarp_7699, undefined, t198908, uint32_t(6)); });
(void)({ const Value t198911[] = {S44_84032, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_3155, undefined, t198911, uint32_t(4)); });
(void)({ const Value t198912 = S44_84032; ({ const Value t198913[] = {Value(function(w13879, "", 0, {S44_84032, P15_84033, mat5_84034}, 2))}; invoke(t198912, NM(233), SITE(125695), t198913, uint32_t(1)); }); });
(void)({ const Value t198914[] = {S44_84032, Value(0.4)}; call(G.seller_3164, undefined, t198914, uint32_t(2)); });
(void)({ const Value t198915[] = {S44_84032, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_3165, undefined, t198915, uint32_t(2)); });
(void)({ const Value t198916 = S44_84032; ({ const Value t198917[] = {Value(0.2), Value(1.95)}; invoke(t198916, NM(1669), SITE(125696), t198917, uint32_t(2)); }); });
return undefined;
}
// P26 100743
Value w13902(const Call& c) { (void)c;     Value t_84112 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_84112 : ({ const Value t199184[] = {t_84112}; construct(global(NM(274), SITE(125855)), t199184, uint32_t(1)); }));
}
// drybush 101122
Value w13974(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199723[] = {Value(4.0), Value(function(w13975, "", 1, {}, 2))}; call(G.set7_3193, undefined, t199723, uint32_t(2)); });
}
// towering 101316
Value w13980(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84463 = c[0]; Value X_84464 = c[1]; Value share9_84465 = c[2]; 
return Value(({ Value t199777 = ({ const Value t199776[] = {sd_84463, Value(1910.0), Value((num(X_84464) / 5200.0))}; call(G.noise_269, undefined, t199776, uint32_t(3)); }); less(t199777, Value(((1.0 - (2.0 * num(share9_84465))) * 0.42)), 1); }));
}
// petrol 102665
Value w14052(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85131 = c[0]; Value q2_85132 = c[1]; Value T6_85133 = c[2]; 
const Value t201778 = T6_85133; needObject(t201778); Value m3_85134 = get(t201778, NM(302), SITE(127391)); Value r4_85135 = get(t201778, NM(61), SITE(127392)); Value P15_85136 = ({ const Value t201779[] = {K2_85131, get(T6_85133, NM(7), SITE(127393)), get(T6_85133, NM(8), SITE(127394)), m3_85134, get(T6_85133, NM(190), SITE(127395))}; call(G.pen5_3186, undefined, t201779, uint32_t(5)); }); Value f3_85137 = get(T6_85133, NM(204), SITE(127396));
(void)({ const Value t201780 = T6_85133; ({ const Value t201781[] = {get(T6_85133, NM(7), SITE(127397)), get(T6_85133, NM(8), SITE(127398)), Value(1.0)}; invoke(t201780, NM(239), SITE(127399), t201781, uint32_t(3)); }); });
(void)({ const double t201782 = 0.9; set(get(K2_85131, NM(186), SITE(127400)), NM(290), Value(t201782), SITE(127401)); t201782; });
(void)({ const Value t201783 = P15_85136; ({ const Value t201784[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t201785[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_85137, undefined, t201785, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_85134))))}; invoke(t201783, NM(210), SITE(127402), t201784, uint32_t(3)); }); });
{ double e_85139 = 0.0;
for (; (e_85139 < 8.0); (e_85139 = (e_85139 + 1.0))) {
{
double a2_85140 = ((-0.86) + (Jmod(e_85139, 4.0) * 0.4)); double b_85141 = ((e_85139 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t201787 = P15_85136; ({ const Value t201788[] = {Value(a2_85140), Value(b_85141), Value(0.22), Value(0.3), ({ const Value t201789[] = {(truthy(Jmod(e_85139, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_85137, undefined, t201789, uint32_t(1)); })}; invoke(t201787, NM(476), SITE(127403), t201788, uint32_t(5)); }); });
(void)({ const Value t201790 = P15_85136; ({ const Value t201791[] = {Value((a2_85140 + 0.07)), Value((b_85141 + 0.3)), Value(0.08), Value(0.12), ({ const Value t201792[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_85137, undefined, t201792, uint32_t(1)); }), Value(false)}; invoke(t201790, NM(476), SITE(127404), t201791, uint32_t(6)); }); });
}
} }
(void)({ const Value t201793 = P15_85136; ({ const Value t201794[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t201795[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_85137, undefined, t201795, uint32_t(1)); })}; invoke(t201793, NM(476), SITE(127405), t201794, uint32_t(5)); }); });
(void)({ const Value t201796 = P15_85136; ({ const Value t201797[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t201796, NM(210), SITE(127406), t201797, uint32_t(1)); }); });
Value oil3_85138 = ({ const Value t201799 = ({ const Value t201798[] = {get(K2_85131, NM(500), SITE(127407)), get(q2_85132, NM(103), SITE(127408)), TX(4112)}; call(G.wordAt_998, undefined, t201798, uint32_t(3)); }); truthy(t201799) ? t201799 : TX(13127); });
(void)({ const Value t201800 = P15_85136; ({ const Value t201801[] = {oil3_85138, Value(1.75), Value(0.74), ({ const Value t201802[] = {oil3_85138, Value(1.2), Value(0.38)}; call(G.fitOf_1007, undefined, t201802, uint32_t(3)); }), ({ const Value t201803 = K2_85131; ({ const Value t201804[] = {({ const Value t201805 = get(K2_85131, NM(207), SITE(127409)); ({ const Value t201806[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t201805, NM(193), SITE(127410), t201806, uint32_t(1)); }); })}; invoke(t201803, NM(555), SITE(127411), t201804, uint32_t(1)); }); })}; invoke(t201800, NM(39), SITE(127412), t201801, uint32_t(5)); }); });
if (less(({ const Value t201807[] = {Value(1.0)}; call(r4_85135, undefined, t201807, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t201808[] = {P15_85136, Value((-2.0)), ({ const Value t201809[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_85137, undefined, t201809, uint32_t(1)); })}; call(G.stool_3251, undefined, t201808, uint32_t(3)); });
(void)({ const Value t201810 = K2_85131; ({ const Value t201811[] = {Value((num(get(q2_85132, NM(103), SITE(127413))) - 2.0)), get(q2_85132, NM(493), SITE(127414)), ({ Obj* t201812 = object(2); copyInto(t201812, ({ const Value t201813 = K2_85131; ({ const Value t201814[] = {get(q2_85132, NM(495), SITE(127415))}; invoke(t201813, NM(631), SITE(127416), t201814, uint32_t(1)); }); })); t201812->put(NM(361), TX(1320)); Value{t201812}; })}; invoke(t201810, NM(505), SITE(127417), t201811, uint32_t(3)); }); });
}
}
if (less(({ const Value t201815[] = {Value(2.0)}; call(r4_85135, undefined, t201815, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t201816[] = {K2_85131, add(get(q2_85132, NM(103), SITE(127418)), Value(4.0)), get(q2_85132, NM(493), SITE(127419)), add(get(q2_85132, NM(495), SITE(127420)), Value(2.0))}; call(G.scoot_3253, undefined, t201816, uint32_t(4)); });
}
return undefined;
}
// oxcart 105022
Value w14197(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86289 = c[0]; Value q2_86290 = c[1]; Value T6_86291 = c[2]; 
double dir_86292 = (less(({ const Value t205101 = T6_86291; ({ const Value t205102[] = {Value(1.0)}; invoke(t205101, NM(61), SITE(129508), t205102, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86293 = (Jmod((Jmod(({ double t205105 = (num(get(K2_86289, NM(502), SITE(129509))) * 1.0); (t205105 + (num(({ const Value t205103 = T6_86291; ({ const Value t205104[] = {Value(2.0)}; invoke(t205103, NM(61), SITE(129510), t205104, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_86294 = add(get(q2_86290, NM(103), SITE(129511)), Value((dir_86292 * u_86293))); const Value t205107 = listOf(({ const Value t205106[] = {K2_86289, X_86294, get(q2_86290, NM(493), SITE(129512))}; call(G.foot4_3237, undefined, t205106, uint32_t(3)); })); Value x_86295 = element(t205107, 0.0); Value y_86296 = element(t205107, 1.0); Value m3_86297 = element(t205107, 2.0); Value P15_86298 = ({ const Value t205108[] = {K2_86289, x_86295, y_86296, m3_86297, get(T6_86291, NM(190), SITE(129513)), Value(dir_86292)}; call(G.pen5_3186, undefined, t205108, uint32_t(6)); }); Value f3_86299 = get(T6_86291, NM(204), SITE(129514)); Value a2_86300 = get(get(K2_86289, NM(186), SITE(129515)), NM(30), SITE(129516)); bool hay_86301 = less(({ const Value t205109 = T6_86291; ({ const Value t205110[] = {Value(3.0)}; invoke(t205109, NM(61), SITE(129517), t205110, uint32_t(1)); }); }), Value(0.55), 0); const Value t205111 = K2_86289; needObject(t205111); Value c2_86302 = get(t205111, NM(186), SITE(129518));
(void)({ const double t205113 = (num(a2_86300) * num(({ const Value t205112[] = {Value(std::fabs(u_86293)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t205112, uint32_t(3)); }))); set(c2_86302, NM(30), Value(t205113), SITE(129519)); t205113; });
for (Walk t205114(listed({Value(1.0), Value(0.0)})); t205114.next();) { Value e_86304 = t205114.now();
(void)({ const Value t205115 = K2_86289; ({ const Value t205116[] = {TX(13182), add(X_86294, Value((dir_86292 * (2.7 + (num(e_86304) * 0.25))))), ({ Value t205117 = get(q2_86290, NM(493), SITE(129520)); add(t205117, Value((num(e_86304) * 0.9))); }), made(SHAPE(2087), {Value(dir_86292), add(Value((u_86293 * 1.5)), e_86304), (truthy(e_86304) ? TX(12540) : TX(13183)), add(Value((num(get(K2_86289, NM(502), SITE(129521))) * 1.2)), e_86304), TX(13184)})}; invoke(t205115, NM(1156), SITE(129522), t205116, uint32_t(4)); }); });
}
(void)({ const Value t205118 = P15_86298; ({ const Value t205119[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t205120[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_86299, undefined, t205120, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_86297))))}; invoke(t205118, NM(210), SITE(129523), t205119, uint32_t(3)); }); });
(void)({ const Value t205121 = P15_86298; ({ const Value t205122[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t205123[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_86299, undefined, t205123, uint32_t(1)); })}; invoke(t205121, NM(476), SITE(129524), t205122, uint32_t(5)); }); });
if (hay_86301) {
(void)({ const Value t205124 = P15_86298; ({ const Value t205125[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t205126[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_86299, undefined, t205126, uint32_t(1)); })}; invoke(t205124, NM(747), SITE(129525), t205125, uint32_t(2)); }); });
} else {
{
(void)({ const Value t205127 = P15_86298; ({ const Value t205128[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t205129[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_86299, undefined, t205129, uint32_t(1)); }), Value(1.2)}; invoke(t205127, NM(210), SITE(129526), t205128, uint32_t(3)); }); });
{ double e_86305 = 0.0;
for (; (e_86305 < 2.0); (e_86305 = (e_86305 + 1.0))) {
{
(void)({ const Value t205131 = P15_86298; ({ const Value t205132[] = {listed({listed({Value(((-1.6) + (e_86305 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_86305 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_86305 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_86305 * 0.8))), Value(1.0)})}), ({ const Value t205133[] = {({ Value t205134 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t205134, e_86305); })}; call(f3_86299, undefined, t205133, uint32_t(1)); })}; invoke(t205131, NM(562), SITE(129527), t205132, uint32_t(2)); }); });
(void)({ const Value t205135 = P15_86298; ({ const Value t205136[] = {Value(((-1.37) + (e_86305 * 0.8))), Value(1.9), Value(0.13), ({ const Value t205137[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86299, undefined, t205137, uint32_t(1)); })}; invoke(t205135, NM(349), SITE(129528), t205136, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t205138 = P15_86298; ({ const Value t205139[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t205140[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_86299, undefined, t205140, uint32_t(1)); })}; invoke(t205138, NM(562), SITE(129529), t205139, uint32_t(2)); }); });
(void)({ const Value t205141 = P15_86298; ({ const Value t205142[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t205143[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_86299, undefined, t205143, uint32_t(1)); })}; invoke(t205141, NM(349), SITE(129530), t205142, uint32_t(4)); }); });
(void)({ const Value t205144[] = {K2_86289, ({ const Value t205145 = P15_86298; ({ const Value t205146[] = {Value(1.1)}; invoke(t205145, NM(477), SITE(129531), t205146, uint32_t(1)); }); }), y_86296, m3_86297, Value(1.94), Value(0.25)}; call(G.cone4_3235, undefined, t205144, uint32_t(6)); });
double R6_86303 = 0.74;
(void)({ const Value t205147 = P15_86298; ({ const Value t205148[] = {Value((-0.5)), Value(R6_86303), Value(R6_86303), null, Value(true)}; invoke(t205147, NM(349), SITE(129532), t205148, uint32_t(5)); }); });
(void)({ const Value t205149 = P15_86298; ({ const Value t205150[] = {Value((-0.5)), Value(R6_86303), Value((R6_86303 - 0.1)), null, Value(true)}; invoke(t205149, NM(349), SITE(129533), t205150, uint32_t(5)); }); });
(void)({ const Value t205151 = P15_86298; ({ const Value t205152[] = {Value((-0.5)), Value(R6_86303), Value(0.13), ({ const Value t205153[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_86299, undefined, t205153, uint32_t(1)); })}; invoke(t205151, NM(349), SITE(129534), t205152, uint32_t(4)); }); });
(void)({ const Value t205154 = P15_86298; ({ const Value t205155[] = {({ const Value t205156 = global(NM(122), SITE(129535)); ({ const Value t205157[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14198, "", 2, {Value(u_86293), Value(R6_86303)}, 2))}; invoke(t205156, NM(123), SITE(129536), t205157, uint32_t(2)); }); }), ({ const Value t205158[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_86299, undefined, t205158, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_86297))))}; invoke(t205154, NM(210), SITE(129537), t205155, uint32_t(3)); }); });
(void)({ const Value t205159 = a2_86300; set(c2_86302, NM(30), t205159, SITE(129538)); t205159; });
return undefined;
}
// rift 105316
Value w14235(const Call& c) { Globals& G = *now_; (void)c;     Value X_86509 = c[0]; Value z_86510 = c[1]; Value base11_86511 = c[2]; Value k_86512 = c[3]; Value sd_86513 = c[4]; 
Value n3_86514 = ({ const Value t205630[] = {sd_86513, k_86512, X_86509, z_86510}; call(G.roll2_3309, undefined, t205630, uint32_t(4)); }); double h4_86515 = ({ double t205635 = (num(base11_86511) - ({ double t205632 = G.LAKE_3313; (t205632 * num(({ const Value t205631[] = {z_86510, Value(90.0), Value(900.0)}; call(G.ease_267, undefined, t205631, uint32_t(3)); }))); })); (t205635 + (less(z_86510, Value(700.0), 0) ? ({ double t205634 = (2.6 * num(n3_86514)); (t205634 * num(({ const Value t205633[] = {z_86510, Value(45.0), Value(160.0)}; call(G.ease_267, undefined, t205633, uint32_t(3)); }))); }) : (3.0 * num(n3_86514)))); });
if (less(z_86510, Value(3400.0), 0)) {
return Value(h4_86515);
}
Value w_86516 = ({ const Value t205636[] = {sd_86513, add(k_86512, Value(300.0)), Value((num(X_86509) / ((num(z_86510) * 0.3) + 900.0)))}; call(G.noise_269, undefined, t205636, uint32_t(3)); }); Value cut3_86517 = ({ const Value t205637[] = {sd_86513, add(k_86512, Value(320.0)), Value((num(X_86509) / ((num(z_86510) * 0.06) + 260.0)))}; call(G.noise_269, undefined, t205637, uint32_t(3)); }); Value step5_86518 = ({ const Value t205638[] = {({ const Value t205639[] = {sd_86513, add(k_86512, Value(330.0)), Value((num(X_86509) / 5200.0))}; call(G.noise_269, undefined, t205639, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_267, undefined, t205638, uint32_t(3)); }); double wall6_86519 = (less(z_86510, Value(6500.0), 0) ? 0.0 : (less(z_86510, Value(12000.0), 0) ? (num(step5_86518) * ({ double t205642 = (470.0 + (60.0 * num(({ const Value t205640[] = {cut3_86517, Value((-0.1)), Value(0.2)}; call(G.ease_267, undefined, t205640, uint32_t(3)); })))); (t205642 - (210.0 * num(({ const Value t205641[] = {Value((-num(cut3_86517))), Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t205641, uint32_t(3)); })))); })) : ({ double t205645 = (1120.0 - (160.0 * num(({ const Value t205643[] = {Value((-num(cut3_86517))), Value(0.25), Value(0.5)}; call(G.ease_267, undefined, t205643, uint32_t(3)); })))); (t205645 + (70.0 * num(({ const Value t205644[] = {cut3_86517, Value(0.1), Value(0.2)}; call(G.ease_267, undefined, t205644, uint32_t(3)); })))); }))); double cone6_86520 = ((less(z_86510, Value(6000.0), 1) && less(z_86510, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_86509) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t205647 = (h4_86515 + Jmax((wall6_86519 * ({ double t205646 = (0.92 + (0.16 * num(w_86516))); (t205646 + (0.06 * num(n3_86514))); })), cone6_86520)); (t205647 + (less(z_86510, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_86514))) : 0.0)); }));
}
// carpets 106576
Value w14328(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87166 = c[0]; Value q2_87167 = c[1]; Value T6_87168 = c[2]; 
Value P15_87169 = ({ const Value t207590[] = {K2_87166, get(T6_87168, NM(7), SITE(130988)), get(T6_87168, NM(8), SITE(130989)), get(T6_87168, NM(302), SITE(130990)), get(T6_87168, NM(190), SITE(130991))}; call(G.pen5_3186, undefined, t207590, uint32_t(5)); }); Value f3_87170 = get(T6_87168, NM(204), SITE(130992));
(void)({ const Value t207591 = P15_87169; ({ const Value t207592[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t207593[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_87170, undefined, t207593, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T6_87168, NM(302), SITE(130993))))))}; invoke(t207591, NM(210), SITE(130994), t207592, uint32_t(3)); }); });
{ double e_87171 = 0.0;
for (; (e_87171 < 6.0); (e_87171 = (e_87171 + 1.0))) {
{
double a2_87172 = ((-4.0) + (e_87171 * 1.36)); Value q0_87173 = ({ Value t207596 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t207596, Jmod(double(i32(num(({ double t207595 = e_87171; add(Value(t207595), get(q2_87167, NM(495), SITE(130995))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t207597 = P15_87169; ({ const Value t207598[] = {Value(a2_87172), Value(0.34), Value(1.24), Value(1.86), ({ const Value t207599[] = {q0_87173}; call(f3_87170, undefined, t207599, uint32_t(1)); })}; invoke(t207597, NM(476), SITE(130996), t207598, uint32_t(5)); }); });
if (less(get(T6_87168, NM(302), SITE(130997)), Value(5.0), 1)) {
{
(void)({ const Value t207600 = P15_87169; ({ const Value t207601[] = {Value((a2_87172 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t207602[] = {({ const Value t207603 = K2_87166; ({ const Value t207604[] = {q0_87173, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t207603, NM(556), SITE(130998), t207604, uint32_t(3)); }); })}; call(f3_87170, undefined, t207602, uint32_t(1)); }), Value(false)}; invoke(t207600, NM(476), SITE(130999), t207601, uint32_t(6)); }); });
(void)({ const Value t207605 = P15_87169; ({ const Value t207606[] = {listed({listed({Value((a2_87172 + 0.62)), Value(0.74)}), listed({Value((a2_87172 + 0.3)), Value(1.26)}), listed({Value((a2_87172 + 0.62)), Value(1.8)}), listed({Value((a2_87172 + 0.94)), Value(1.26)})}), ({ const Value t207607[] = {q0_87173}; call(f3_87170, undefined, t207607, uint32_t(1)); }), Value(false)}; invoke(t207605, NM(562), SITE(131000), t207606, uint32_t(3)); }); });
(void)({ const Value t207608 = P15_87169; ({ const Value t207609[] = {listed({listed({listed({Value((a2_87172 + 0.08)), Value(0.34)}), listed({Value((a2_87172 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_87172 + 0.6)), Value(0.34)}), listed({Value((a2_87172 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_87172 + 1.14)), Value(0.34)}), listed({Value((a2_87172 + 1.14)), Value(0.22)})})}), get(T6_87168, NM(190), SITE(131001)), Value(0.7)}; invoke(t207608, NM(210), SITE(131002), t207609, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t207610 = add(get(q2_87167, NM(103), SITE(131003)), Value(5.2)); Value t207611 = get(q2_87167, NM(493), SITE(131004)); f3274(K2_87166, t207610, t207611, get(q2_87167, NM(495), SITE(131005)), Value((-1.0)), undefined); });
return undefined;
}
// mesas 106751
Value w14357(const Call& c) { Globals& G = *now_; (void)c;     Value X_87324 = c[0]; Value z_87325 = c[1]; Value base11_87326 = c[2]; Value k_87327 = c[3]; Value sd_87328 = c[4]; 
Value n3_87329 = ({ const Value t207952[] = {sd_87328, k_87327, X_87324, z_87325}; call(G.roll3_3345, undefined, t207952, uint32_t(4)); }); double off3_87330 = Jmax(0.0, (num(z_87325) - 45.0)); Value low9_87331 = add(add(base11_87326, Value(({ double t207954 = (num(({ const Value t207953[] = {Value(off3_87330), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t207953, uint32_t(3)); })) * 1.8); (t207954 * (num(n3_87329) - 0.1)); }))), Value((Jmin(off3_87330, 5000.0) * 0.004)));
if (less(z_87325, Value(1200.0), 0)) {
return low9_87331;
}
Value q2_87332 = ({ Value t207957 = ({ const Value t207955[] = {sd_87328, add(k_87327, Value(300.0)), Value((num(X_87324) / ((num(z_87325) * 0.17) + 520.0)))}; call(G.noise_269, undefined, t207955, uint32_t(3)); }); add(t207957, Value((0.1 * num(({ const Value t207956[] = {sd_87328, add(k_87327, Value(310.0)), Value((num(X_87324) / ((num(z_87325) * 0.03) + 90.0)))}; call(G.noise_269, undefined, t207956, uint32_t(3)); }))))); }); double sheet10_87333 = (less(z_87325, Value(2600.0), 0) ? 120.0 : (less(z_87325, Value(5000.0), 0) ? 190.0 : (less(z_87325, Value(9000.0), 0) ? 330.0 : (less(z_87325, Value(20000.0), 0) ? 560.0 : 900.0)))); double step5_87334 = ({ double t207960 = (0.6 * num(({ const Value t207958[] = {q2_87332, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t207958, uint32_t(3)); }))); (t207960 + (0.4 * num(({ const Value t207959[] = {q2_87332, Value(0.27), Value(0.315)}; call(G.ease_267, undefined, t207959, uint32_t(3)); })))); }); Value butte_87335 = ({ const Value t207961[] = {sd_87328, add(k_87327, Value(330.0)), Value((num(X_87324) / ((num(z_87325) * 0.05) + 160.0)))}; call(G.noise_269, undefined, t207961, uint32_t(3)); }); double b2_87336 = ({ double t207964 = (0.52 * num(({ const Value t207962[] = {butte_87335, Value(0.34), Value(0.6)}; call(G.ease_267, undefined, t207962, uint32_t(3)); }))); (t207964 + (0.3 * num(({ const Value t207963[] = {butte_87335, Value(0.58), Value(0.63)}; call(G.ease_267, undefined, t207963, uint32_t(3)); })))); });
return ({ Value t207965 = add(low9_87331, Value((sheet10_87333 * Jmax(step5_87334, (b2_87336 * 0.8))))); add(t207965, Value(((step5_87334 > 0.98) ? (3.0 * num(n3_87329)) : 0.0))); });
}
// species 107010
Value w14377(const Call& c) { (void)c;     Value r4_87408 = c[0]; 
return (less(r4_87408, Value(0.8), 0) ? listed({TX(13210), Value(0.4), Value(1.0)}) : (less(r4_87408, Value(0.9), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87408, Value(0.94), 0) ? listed({TX(13072), Value(1.2), Value(2.6)}) : (less(r4_87408, Value(0.98), 0) ? listed({TX(2228), Value(1.8), Value(3.6)}) : listed({TX(13097), Value(3.0), Value(5.5)})))));
}
// snowline 107619
Value w14396(const Call& c) { Globals& G = *now_; (void)c;     Value d_87428 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t208045[] = {Value(std::fabs((Jmod(num(add(d_87428, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_267, undefined, t208045, uint32_t(3)); })))));
}
// poultry 108233
Value w14440(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87538 = c[0]; 
const Value t208395 = S44_87538; needObject(t208395); Value P15_87539 = get(t208395, NM(876), SITE(131433)); Value mat5_87540 = get(t208395, NM(559), SITE(131434)); Value K2_87541 = get(t208395, NM(1199), SITE(131435)); Value cane2_87542 = ({ const Value t208396[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_87540, undefined, t208396, uint32_t(1)); });
(void)({ const Value t208397 = S44_87538; ({ const Value t208398[] = {Value(function(w14441, "", 0, {P15_87539, K2_87541, S44_87538, cane2_87542, mat5_87540}, 2))}; invoke(t208397, NM(233), SITE(131436), t208398, uint32_t(1)); }); });
if (less(({ const Value t208399 = S44_87538; ({ const Value t208400[] = {Value(3.0)}; invoke(t208399, NM(61), SITE(131437), t208400, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t208401[] = {S44_87538, Value(0.0), ({ const Value t208402 = S44_87538; ({ const Value t208403[] = {G.CLOTHS_3150, Value(2.0)}; invoke(t208402, NM(1132), SITE(131438), t208403, uint32_t(2)); }); })}; call(G.sunshade_7700, undefined, t208401, uint32_t(3)); });
}
(void)({ const Value t208404[] = {S44_87538, listed({Value((-2.7))})}; call(G.buyers2_3371, undefined, t208404, uint32_t(2)); });
return undefined;
}
// function 108348
Value w14455(const Call& c) { (void)c;   const double w_87583 = num(c.fn->held_()[0]);  Value __87591 = c[0]; Value f3_87592 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_87592) * 3.1) + 9.3))}), listed({Value(w_87583), Value(((num(f3_87592) * 3.1) + 9.3))})});
}
// r4 108486
Value f14476(double n3_87692, Value sd_87681, Box* f3_87687, Box* e_87688) { Globals& G = *now_; 
return ({ const Value t208845[] = {sd_87681, ({ double t208846 = (num(f3_87687->v) * 20.0); add(Value(t208846), e_87688->v); }), Value(n3_87692)}; call(G.hash_268, undefined, t208845, uint32_t(3)); });
}
// conchbar 110755
Value w14641(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88571 = c[0]; Value i_88572 = c[1]; Value T6_88573 = c[2]; 
Value P15_88574 = ({ const Value t211241[] = {K2_88571, i_88572, T6_88573}; call(G.begin_3433, undefined, t211241, uint32_t(3)); }); Value mat5_88575 = ({ const Value t211242[] = {K2_88571}; call(G.near6_3183, undefined, t211242, uint32_t(1)); }); const Value t211243 = T6_88573; needObject(t211243); Value r4_88576 = get(t211243, NM(61), SITE(133059)); const Value t211244 = K2_88571; needObject(t211244); Value L5_88577 = get(t211244, NM(207), SITE(133060)); Value col_88578 = ({ Value t211246 = G.NEON3_3181; element(t211246, ({ Value t211245 = G.TUBES_3428; element(t211245, Jmod(num(get(i_88572, NM(492), SITE(133061))), 7.0)); })); });
(void)({ const Value t211247 = P15_88574; ({ const Value t211248[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t211249[] = {({ Value t211250 = G.CONCH_3432; element(t211250, Jmod(num(get(i_88572, NM(492), SITE(133062))), 6.0)); })}; call(mat5_88575, undefined, t211249, uint32_t(1)); })}; invoke(t211247, NM(476), SITE(133063), t211248, uint32_t(5)); }); });
(void)({ const Value t211251 = P15_88574; ({ const Value t211252[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t211253[] = {element(G.TIN4_3431, 0.0)}; call(mat5_88575, undefined, t211253, uint32_t(1)); })}; invoke(t211251, NM(562), SITE(133064), t211252, uint32_t(2)); }); });
(void)({ const Value t211254 = P15_88574; ({ const Value t211255[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t211256 = K2_88571; ({ const Value t211257[] = {({ const Value t211258 = K2_88571; ({ const Value t211259[] = {({ const Value t211260 = L5_88577; ({ const Value t211261[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t211260, NM(193), SITE(133065), t211261, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L5_88577, NM(65), SITE(133066)))))}; invoke(t211258, NM(556), SITE(133067), t211259, uint32_t(3)); }); })}; invoke(t211256, NM(555), SITE(133068), t211257, uint32_t(1)); }); })}; invoke(t211254, NM(476), SITE(133069), t211255, uint32_t(5)); }); });
(void)({ const Value t211262 = P15_88574; ({ const Value t211263[] = {({ const Value t211264 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t211265[] = {Value(function(w14642, "", 1, {}, 2))}; invoke(t211264, NM(16), SITE(133070), t211265, uint32_t(1)); }); }), ({ const Value t211266[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88575, undefined, t211266, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_88574, NM(302), SITE(133071))))))}; invoke(t211262, NM(210), SITE(133072), t211263, uint32_t(3)); }); });
(void)({ const Value t211267 = P15_88574; ({ const Value t211268[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t211269[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88575, undefined, t211269, uint32_t(1)); })}; invoke(t211267, NM(476), SITE(133073), t211268, uint32_t(5)); }); });
(void)({ const Value t211270 = P15_88574; ({ const Value t211271[] = {({ Arr* t211272 = array(2); t211272->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t211272, ({ const Value t211273 = global(NM(122), SITE(133074)); ({ const Value t211274[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w14643, "", 2, {}, 2))}; invoke(t211273, NM(123), SITE(133075), t211274, uint32_t(2)); }); })); Value{t211272}; }), ({ const Value t211275[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88575, undefined, t211275, uint32_t(1)); }), Value(0.9)}; invoke(t211270, NM(210), SITE(133076), t211271, uint32_t(3)); }); });
{ double e_88582 = 0.0;
for (; (e_88582 < 4.0); (e_88582 = (e_88582 + 1.0))) {
(void)({ const Value t211277 = P15_88574; ({ const Value t211278[] = {Value(((-8.0) + (e_88582 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t211279[] = {K2_88571, ({ const Value t211280[] = {Value(e_88582)}; call(r4_88576, undefined, t211280, uint32_t(1)); })}; call(G.pane7_3185, undefined, t211279, uint32_t(2)); })}; invoke(t211277, NM(476), SITE(133077), t211278, uint32_t(5)); }); });
} }
(void)({ const Value t211281 = P15_88574; ({ const Value t211282[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t211283[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_88575, undefined, t211283, uint32_t(1)); })}; invoke(t211281, NM(476), SITE(133078), t211282, uint32_t(5)); }); });
(void)({ const Value t211284[] = {K2_88571, P15_88574, ({ Value t211285 = listed({TX(13392), TX(13393), TX(13394)}); element(t211285, Jmod(num(get(i_88572, NM(492), SITE(133079))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_88578}; call(G.neonText2_3189, undefined, t211284, uint32_t(7)); });
(void)({ const Value t211286[] = {K2_88571, P15_88574, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_3181, NM(1111), SITE(133080)), Value(1.2)}; call(G.tube6_3188, undefined, t211286, uint32_t(5)); });
{ double e_88583 = 0.0;
for (; (e_88583 < 5.0); (e_88583 = (e_88583 + 1.0))) {
if (less(({ const Value t211288[] = {Value((20.0 + e_88583))}; call(r4_88576, undefined, t211288, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t211289 = K2_88571; ({ const Value t211290[] = {Value(({ double t211291 = (num(get(i_88572, NM(103), SITE(133081))) - 7.0); (t211291 + (e_88583 * 3.2)); })), Value((num(get(i_88572, NM(493), SITE(133082))) - 1.4)), ({ Obj* t211292 = object(4); copyInto(t211292, ({ const Value t211293 = K2_88571; ({ const Value t211294[] = {Value(({ double t211295 = Jmod(num(get(i_88572, NM(492), SITE(133083))), 90.0); (t211295 + e_88583); }))}; invoke(t211293, NM(631), SITE(133084), t211294, uint32_t(1)); }); })); t211292->put(NM(361), (truthy(double(i32(e_88583) & i32(1.0))) ? TX(1320) : TX(500))); t211292->put(NM(84), TX(1074)); t211292->put(NM(370), Value((less(({ const Value t211296[] = {Value((30.0 + e_88583))}; call(r4_88576, undefined, t211296, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t211292}; })}; invoke(t211289, NM(505), SITE(133085), t211290, uint32_t(3)); }); });
}
} }
(void)({ const Value t211297[] = {K2_88571, P15_88574, ({ const Value t211298 = global(NM(122), SITE(133086)); ({ const Value t211299[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14644, "", 2, {}, 2))}; invoke(t211298, NM(123), SITE(133087), t211299, uint32_t(2)); }); }), G.WARM18_3423, Value(1.0), Value(0.6)}; call(G.lampRow_3246, undefined, t211297, uint32_t(6)); });
{ double e_88586 = 0.0;
for (; (e_88586 < 3.0); (e_88586 = (e_88586 + 1.0))) {
(void)({ const Value t211301[] = {K2_88571, made(SHAPE(521), {TX(259), ({ Value t211302 = add(get(i_88572, NM(103), SITE(133088)), Value(12.4)); add(t211302, Value((e_88586 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t211304 = G.COATS5_3438; element(t211304, Jmod(num(({ Value t211303 = get(i_88572, NM(492), SITE(133089)); add(t211303, Value(e_88586)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_88572, NM(493), SITE(133090))) - 3.0)), Value(function(w14645, "", 1, {K2_88571, i_88572}, 2))}; call(G.park_3437, undefined, t211301, uint32_t(4)); });
} }
return undefined;
}
// roll4 111827
Value w14742(const Call& c) { Globals& G = *now_; (void)c;     Value sd_89191 = c[0]; Value k_89192 = c[1]; Value X_89193 = c[2]; Value z_89194 = c[3]; 
return Value(({ double t212979 = ({ double t212977 = (num(({ const Value t212975[] = {sd_89191, k_89192, Value((num(X_89193) / ((num(z_89194) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t212975, uint32_t(3)); })) * 0.6); (t212977 + (num(({ const Value t212976[] = {sd_89191, add(k_89192, Value(40.0)), Value((num(X_89193) / ((num(z_89194) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t212976, uint32_t(3)); })) * 0.27)); }); (t212979 + (num(({ const Value t212978[] = {sd_89191, add(k_89192, Value(80.0)), Value((num(X_89193) / ((num(z_89194) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t212978, uint32_t(3)); })) * 0.13)); }));
}
// function 113161
Value w14834(const Call& c) { (void)c;     Value x_89818 = c[0]; 
return listed({listed({x_89818, Value(3.0)}), listed({x_89818, Value((less(x_89818, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// function 113888
Value w14907(const Call& c) { (void)c;   const Value a2_90337 = c.fn->held_()[0]; const double d_90339 = num(c.fn->held_()[1]); const double b_90338 = num(c.fn->held_()[2]);  Value u_90343 = c[0]; 
return listed({listed({Value((num(a2_90337) - (num(u_90343) * d_90339))), Value(((b_90338 + 0.11) + ((num(u_90343) - 0.3) * 0.15)))}), listed({Value((num(a2_90337) - (num(add(u_90343, Value(0.05))) * d_90339))), Value(((b_90338 + 0.12) + ((num(u_90343) - 0.3) * 0.15)))})});
}
// function 114732
Value w14981(const Call& c) { (void)c;     Value e_90556 = c[0]; 
return Value(less(get(get(e_90556, NM(501), SITE(136371)), NM(489), SITE(136372)), Value(0.2), 0));
}
// function 114858
Value w14990(const Call& c) { (void)c;     Value e_90565 = c[0]; 
return Value(less(get(e_90565, NM(65), SITE(136382)), Value(0.9), 0));
}
// fresh 115178
Value w15010(const Call& c) { (void)c;     Value X_90602 = c[0]; Value t_90603 = c[1]; 
return made(SHAPE(2138), {X_90602, t_90603, Value(0.0), Value(array())});
}
// tank 115994
Value w15095(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90980 = c[0]; Value w_90981 = c[1]; Value h4_90982 = c[2]; Value sd_90983 = c[3]; 
double n3_90984 = (2.0 + Jmod(num(sd_90983), 2.0)); double W9_90985 = (num(w_90981) / n3_90984);
{ double i_90986 = 0.0;
for (; (i_90986 < n3_90984); (i_90986 = (i_90986 + 1.0))) {
{
double x_90987 = ({ double t217633 = ((-num(w_90981)) / 2.0); (t217633 + (W9_90985 * (i_90986 + 0.5))); }); double H7_90988 = (num(h4_90982) * (0.7 + (0.3 * num(({ const Value t217634[] = {sd_90983, Value(i_90986)}; call(G.hash_268, undefined, t217634, uint32_t(2)); }))))); Value q2_90989 = ({ Value t217635 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t217635, Jmod(num(add(sd_90983, Value(i_90986))), 3.0)); }); double R6_90990 = (W9_90985 * 0.44);
(void)({ const Value t217636 = B14_90980; ({ const Value t217637[] = {listed({listed({Value((x_90987 - R6_90990)), Value(0.0)}), listed({Value((x_90987 - R6_90990)), Value((H7_90988 - (R6_90990 * 0.5)))}), listed({Value((x_90987 - R6_90990)), Value(H7_90988), Value(x_90987), Value(H7_90988)}), listed({Value((x_90987 + R6_90990)), Value(H7_90988), Value((x_90987 + R6_90990)), Value((H7_90988 - (R6_90990 * 0.5)))}), listed({Value((x_90987 + R6_90990)), Value(0.0)})}), q2_90989}; invoke(t217636, NM(562), SITE(136826), t217637, uint32_t(2)); }); });
(void)({ const Value t217638 = B14_90980; ({ const Value t217639[] = {Value((x_90987 - R6_90990)), Value(0.0), Value((2.0 * R6_90990)), Value((H7_90988 - (R6_90990 * 0.3))), Value(0.4)}; invoke(t217638, NM(15), SITE(136827), t217639, uint32_t(5)); }); });
{ double y_90991 = (H7_90988 * 0.2);
for (; (y_90991 < (H7_90988 * 0.9)); (void)(y_90991 = (y_90991 + (H7_90988 * 0.22)))) {
(void)({ const Value t217641 = B14_90980; ({ const Value t217642[] = {listed({listed({Value((x_90987 - R6_90990)), Value(y_90991)}), listed({Value((x_90987 + R6_90990)), Value(y_90991)})}), null, Value(0.0), Value(0.5)}; invoke(t217641, NM(49), SITE(136828), t217642, uint32_t(4)); }); });
} }
(void)({ const Value t217643 = B14_90980; ({ const Value t217644[] = {listed({listed({Value(((x_90987 + R6_90990) + 0.6)), Value(0.0)}), listed({Value(((x_90987 + R6_90990) + 0.6)), Value((H7_90988 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t217643, NM(49), SITE(136829), t217644, uint32_t(3)); }); });
(void)({ const Value t217645 = B14_90980; ({ const Value t217646[] = {Value((x_90987 - (R6_90990 * 0.7))), Value((H7_90988 * 0.52)), Value((R6_90990 * 1.4)), Value((H7_90988 * 0.07)), (truthy(Jmod(num(sd_90983), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t217645, NM(476), SITE(136830), t217646, uint32_t(6)); }); });
}
} }
(void)({ const Value t217647 = B14_90980; ({ const Value t217648[] = {listed({listed({Value(((-num(w_90981)) / 2.0)), Value((num(h4_90982) * 0.3))}), listed({Value((num(w_90981) / 2.0)), Value((num(h4_90982) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t217647, NM(49), SITE(136831), t217648, uint32_t(3)); }); });
return undefined;
}
// open5 118325
Value w15259(const Call& c) { (void)c;     Value K2_91662 = c[0]; Value t_91663 = c[1]; 
return ({ const bool t219127 = !!truthy(get(t_91663, NM(102), SITE(137660))); !t219127 ? Value(t219127) : ({ const Value t219125 = get(t_91663, NM(102), SITE(137661)); ({ const Value t219126[] = {Value(function(w15260, "", 1, {K2_91662}, 2))}; invoke(t219125, NM(73), SITE(137662), t219126, uint32_t(1)); }); }); });
}
// vents 119138
Value w15295(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91748 = c[0]; 
(void)({ const Value t219263[] = {B14_91748, G.HULL2_3776, G.DADO_3777}; call(G.base5_3775, undefined, t219263, uint32_t(3)); });
for (Walk t219264(listed({Value((-4.4)), Value(0.6)})); t219264.next();) { Value x_91749 = t219264.now();
{
(void)({ const Value t219265 = B14_91748; ({ const Value t219266[] = {x_91749, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t219265, NM(476), SITE(137762), t219266, uint32_t(6)); }); });
{ double y_91750 = 1.85;
for (; (y_91750 < 4.1); (void)(y_91750 = (y_91750 + 0.26))) {
(void)({ const Value t219268 = B14_91748; ({ const Value t219269[] = {add(x_91749, Value(0.14)), Value(y_91750), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t219268, NM(476), SITE(137763), t219269, uint32_t(6)); }); });
} }
(void)({ const Value t219270[] = {B14_91748, x_91749, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_3779, undefined, t219270, uint32_t(5)); });
}
}
(void)({ const Value t219271[] = {B14_91748, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe2_3778, undefined, t219271, uint32_t(4)); });
(void)({ const Value t219272[] = {B14_91748, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe2_3778, undefined, t219272, uint32_t(4)); });
(void)({ const Value t219273[] = {B14_91748, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3774, undefined, t219273, uint32_t(2)); });
return undefined;
}
// function 119432
Value w15312(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_91840 = c.fn->held_()[0]; const Value K2_91839 = c.fn->held_()[1];   
Value s2_91841 = add(get(q2_91840, NM(129), SITE(137874)), Value(40.0));
{ double i_91842 = 0.0;
for (; (i_91842 < 1500.0); (i_91842 = (i_91842 + 1.0)), (void)(s2_91841 = add(s2_91841, Value(100.0)))) {
if (truthy(({ const Value t219540[] = {get(K2_91839, NM(500), SITE(137875)), s2_91841}; call(G.roofOver_3621, undefined, t219540, uint32_t(2)); }))) {
return add(add(TX(13638), Value(Jmax(1.0, Jround((({ Value t219541 = s2_91841; (num(t219541) - num(get(q2_91840, NM(129), SITE(137876)))); }) / 1000.0))))), TX(13639));
}
} }
return TX(2);
}
// function 120732
Value w15404(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92375 = c.fn->held_()[0];  Value v_92376 = c[0]; 
return ({ const Value t221059 = K2_92375; ({ const Value t221060[] = {({ const Value t221061 = K2_92375; ({ const Value t221062[] = {({ const Value t221063 = get(K2_92375, NM(207), SITE(138765)); ({ const Value t221064[] = {({ const Value t221065[] = {v_92376}; call(G.hx6_3857, undefined, t221065, uint32_t(1)); })}; invoke(t221063, NM(193), SITE(138766), t221064, uint32_t(1)); }); }), get(get(K2_92375, NM(207), SITE(138767)), NM(104), SITE(138768)), Value((0.22 * num(get(get(K2_92375, NM(207), SITE(138769)), NM(65), SITE(138770)))))}; invoke(t221061, NM(556), SITE(138771), t221062, uint32_t(3)); }); })}; invoke(t221059, NM(555), SITE(138772), t221060, uint32_t(1)); }); });
}
// maple 121990
Value w15499(const Call& c) { Globals& G = *now_; (void)c;     Value d_92874 = c[0]; 
return ({ const Value t222245[] = {d_92874, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_3908, undefined, t222245, uint32_t(5)); });
}
// season3 122354
Value w15563(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_93229 = c[0]; Value d_93230 = c[1]; 
double k_93231 = Jround((num(d_93230) * 2.0));
if ((!equal(get(G.season3_3956, NM(152), SITE(139725)), Value(k_93231)) || !equal(get(G.season3_3956, NM(117), SITE(139726)), leaf4_93229))) {
{
(void)({ const double t222839 = k_93231; set(G.season3_3956, NM(152), Value(t222839), SITE(139727)); t222839; });
(void)({ const Value t222840 = leaf4_93229; set(G.season3_3956, NM(117), t222840, SITE(139728)); t222840; });
Value l2_93233 = ({ Value t222843 = G.season3_3956; ({ const Value t222842 = ({ Obj* t222841 = object(1); copyInto(t222841, leaf4_93229); Value{t222841}; }); set(t222843, NM(296), t222842, SITE(139729)); t222842; }); }); Value spring2_93235 = ({ const Value t222844[] = {d_93230, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_3908, undefined, t222844, uint32_t(5)); });
for (Walk t222845(listed({TX(2477), TX(2444), TX(2431), TX(2538), TX(2388), TX(1820)})); t222845.next();) { Value n3_93239 = t222845.now();
(void)({ Value t222846 = listed({Value(152.0), Value(173.0), Value(108.0)}); f15564(n3_93239, t222846, Value((0.5 * num(spring2_93235))), l2_93233); });
}
(void)({ Value t222848 = listed({Value(155.0), Value(159.0), Value(98.0)}); f15564(TX(2576), t222848, Value((0.4 * num(({ const Value t222847[] = {d_93230, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_3908, undefined, t222847, uint32_t(5)); })))), l2_93233); });
(void)({ Value t222850 = listed({Value(150.0), Value(159.0), Value(98.0)}); f15564(TX(2445), t222850, Value((0.45 * num(({ const Value t222849[] = {d_93230, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_3908, undefined, t222849, uint32_t(5)); })))), l2_93233); });
(void)({ Value t222852 = listed({Value(186.0), Value(96.0), Value(60.0)}); f15564(TX(1820), t222852, Value((0.8 * num(({ const Value t222851[] = {d_93230, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_3908, undefined, t222851, uint32_t(5)); })))), l2_93233); });
(void)({ Value t222855 = listed({Value(252.0), Value(208.0), Value(219.0)}); f15564(TX(1820), t222855, ({ const Value t222853 = G.WHEN_3909; ({ const Value t222854[] = {d_93230}; invoke(t222853, NM(3362), SITE(139730), t222854, uint32_t(1)); }); }), l2_93233); });
(void)({ Value t222858 = listed({Value(204.0), Value(62.0), Value(38.0)}); f15564(TX(2477), t222858, Value((0.94 * num(({ const Value t222856 = G.WHEN_3909; ({ const Value t222857[] = {d_93230}; invoke(t222856, NM(3363), SITE(139731), t222857, uint32_t(1)); }); })))), l2_93233); });
(void)({ Value t222861 = listed({Value(186.0), Value(112.0), Value(56.0)}); f15564(TX(2444), t222861, ({ const Value t222859 = G.WHEN_3909; ({ const Value t222860[] = {d_93230}; invoke(t222859, NM(53), SITE(139732), t222860, uint32_t(1)); }); }), l2_93233); });
(void)({ Value t222864 = listed({Value(180.0), Value(122.0), Value(58.0)}); f15564(TX(2388), t222864, Value((0.9 * num(({ const Value t222862 = G.WHEN_3909; ({ const Value t222863[] = {d_93230}; invoke(t222862, NM(53), SITE(139733), t222863, uint32_t(1)); }); })))), l2_93233); });
(void)({ Value t222867 = listed({Value(230.0), Value(186.0), Value(52.0)}); f15564(TX(2431), t222867, ({ const Value t222865 = G.WHEN_3909; ({ const Value t222866[] = {d_93230}; invoke(t222865, NM(3364), SITE(139734), t222866, uint32_t(1)); }); }), l2_93233); });
(void)({ Value t222869 = listed({Value(196.0), Value(104.0), Value(50.0)}); f15564(TX(2538), t222869, Value((0.8 * num(({ const Value t222868[] = {d_93230, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_3908, undefined, t222868, uint32_t(5)); })))), l2_93233); });
(void)({ Value t222872 = listed({Value(212.0), Value(196.0), Value(154.0)}); f15564(TX(13659), t222872, ({ const Value t222870 = G.WHEN_3909; ({ const Value t222871[] = {d_93230}; invoke(t222870, NM(3365), SITE(139735), t222871, uint32_t(1)); }); }), l2_93233); });
(void)({ Value t222875 = listed({Value(176.0), Value(158.0), Value(112.0)}); f15564(TX(13659), t222875, ({ const Value t222873 = G.WHEN_3909; ({ const Value t222874[] = {d_93230}; invoke(t222873, NM(294), SITE(139736), t222874, uint32_t(1)); }); }), l2_93233); });
(void)({ Value t222877 = listed({Value(144.0), Value(168.0), Value(102.0)}); f15564(TX(29), t222877, Value((0.8 * num(({ const Value t222876[] = {d_93230, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_3908, undefined, t222876, uint32_t(5)); })))), l2_93233); });
(void)({ Value t222880 = listed({Value(206.0), Value(44.0), Value(40.0)}); f15564(TX(13660), t222880, ({ const Value t222878 = G.WHEN_3909; ({ const Value t222879[] = {d_93230}; invoke(t222878, NM(3366), SITE(139737), t222879, uint32_t(1)); }); }), l2_93233); });
(void)({ Value t222883 = listed({Value(112.0), Value(128.0), Value(190.0)}); f15564(TX(13661), t222883, Value((0.8 * num(({ const Value t222881 = G.WHEN_3909; ({ const Value t222882[] = {d_93230}; invoke(t222881, NM(3367), SITE(139738), t222882, uint32_t(1)); }); })))), l2_93233); });
for (Keys t222884(G.HELD_3949); t222884.next();) { Value n3_93240 = t222884.now();
{
bool off3_93241 = (equal(n3_93240, TX(1820)) ? (less(d_93230, Value(80.0), 0) || less(d_93230, Value(344.0), 1)) : (equal(n3_93240, TX(2477)) ? (less(d_93230, Value(90.0), 0) || less(d_93230, Value(353.0), 1)) : (equal(n3_93240, TX(2431)) ? (less(d_93230, Value(96.0), 0) || less(d_93230, Value(346.0), 1)) : (less(d_93230, Value(94.0), 0) || less(d_93230, Value(341.0), 1)))));
if (off3_93241) {
(void)({ const Value t222885 = G.BARE2_3955; put(l2_93233, n3_93240, t222885); t222885; });
}
}
}
}
}
Value l_93232 = get(G.season3_3956, NM(296), SITE(139739));
if (truthy(G.POOL3_3950)) {
for (Keys t222886(G.HELD_3949); t222886.next();) { Value n3_93242 = t222886.now();
(void)({ Value t222890 = G.POOL3_3950; ({ const Value t222889 = ({ Value t222888 = element(G.HELD_3949, n3_93242); element(t222888, (({ Value t222887 = element(l_93232, n3_93242); equal(t222887, G.BARE2_3955); }) ? 1.0 : 0.0)); }); put(t222890, n3_93242, t222889); t222889; }); });
}
}
return l_93232;
}
// q2 122998
double f15599(double z_93457) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t223243[] = {Value(z_93457)}; call(G.clamp4_264, undefined, t223243, uint32_t(1)); }))));
}
// cornershrineOr 123591
Value w15621(const Call& c) { (void)c;     Value K2_93520 = c[0]; Value P15_93521 = c[1]; Value r4_93522 = c[2]; Value i_93523 = c[3]; Value G23_93524 = c[4]; Value X_93525 = c[5]; 
return (less(({ const Value t223307[] = {Value(9.0)}; call(r4_93522, undefined, t223307, uint32_t(1)); }), Value(0.7), 0) ? f3869(K2_93520, P15_93521, 0.4, (num(G23_93524) - 0.8), std::fabs(num(i_93523))) : f3882(K2_93520, P15_93521, 0.3, (num(G23_93524) - 0.6), std::fabs(num(i_93523)), X_93525));
}
// bath2 124744
Value w15658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93732 = c[0]; Value i_93733 = c[1]; Value T6_93734 = c[2]; 
return ({ Value t223686 = ({ const Value t223685[] = {K2_93732, T6_93734}; call(G.at10_4024, undefined, t223685, uint32_t(2)); }); f3958(K2_93732, t223686, 0.0, 12.0, get(i_93733, NM(492), SITE(140134))); });
}
// toriipath 125345
Value w15684(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93925 = c[0]; Value i_93926 = c[1]; Value T6_93927 = c[2]; 
Value P15_93928 = ({ const Value t224250[] = {K2_93925, T6_93927}; call(G.at10_4024, undefined, t224250, uint32_t(2)); }); Value s2_93929 = get(i_93926, NM(492), SITE(140442)); Value f3_93930 = ({ const Value t224251[] = {K2_93925}; call(G.near6_3183, undefined, t224251, uint32_t(1)); }); double n3_93931 = 26.0; double dir_93932 = (less(({ const Value t224252 = T6_93927; ({ const Value t224253[] = {Value(1.0)}; invoke(t224252, NM(61), SITE(140443), t224253, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t224254[] = {K2_93925, P15_93928, listed({listed({Value((-20.0)), Value(20.0), TX(2387)}), listed({Value((-13.0)), Value(24.0), TX(2387)}), listed({Value((-5.0)), Value(21.0), TX(2387)}), listed({Value(4.0), Value(25.0), TX(2387)}), listed({Value(12.0), Value(22.0), TX(2387)}), listed({Value(20.0), Value(19.0), TX(2387)})}), s2_93929}; call(G.trees_4029, undefined, t224254, uint32_t(4)); });

(void)({ const Value t224255 = P15_93928; ({ const Value t224256[] = {({ Arr* t224257 = array(4); t224257->push(listed({Value((num(element(f15685(Value(0.0), dir_93932), 0.0)) - (dir_93932 * 3.0))), Value((-1.0))})); spread(t224257, ({ const Value t224258 = global(NM(122), SITE(140444)); ({ const Value t224259[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15686, "", 2, {Value(dir_93932)}, 2))}; invoke(t224258, NM(123), SITE(140445), t224259, uint32_t(2)); }); })); t224257->push(listed({add(element(f15685(Value(1.0), dir_93932), 0.0), Value((dir_93932 * 4.0))), Value(10.6)})); t224257->push(listed({add(element(f15685(Value(1.0), dir_93932), 0.0), Value((dir_93932 * 9.0))), Value(8.0), add(element(f15685(Value(1.0), dir_93932), 0.0), Value((dir_93932 * 13.0))), Value((-1.0))})); Value{t224257}; }), ({ const Value t224260[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_93930, undefined, t224260, uint32_t(1)); })}; invoke(t224255, NM(747), SITE(140446), t224256, uint32_t(2)); }); });
(void)({ const Value t224261 = P15_93928; ({ const Value t224262[] = {listed({({ const Value t224263 = global(NM(122), SITE(140447)); ({ const Value t224264[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15687, "", 2, {Value(dir_93932)}, 2))}; invoke(t224263, NM(123), SITE(140448), t224264, uint32_t(2)); }); })}), ({ const Value t224265[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_93930, undefined, t224265, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P15_93928, NM(302), SITE(140449))))))}; invoke(t224261, NM(210), SITE(140450), t224262, uint32_t(3)); }); });
{ double e_93939 = n3_93931;
for (; (e_93939 >= 0.0); (e_93939 = (e_93939 - 1.0))) {
{
const Value t224267 = listOf(f15685(Value((e_93939 / n3_93931)), dir_93932)); Value x_93940 = element(t224267, 0.0); Value y_93941 = element(t224267, 1.0); Value h4_93942 = ({ const Value t224268[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_93939 / n3_93931)))}; call(G.mix3_265, undefined, t224268, uint32_t(3)); });
(void)({ const Value t224269 = get(K2_93925, NM(186), SITE(140451)); invoke(t224269, NM(35), SITE(140452), nullptr, uint32_t(0)); });
(void)({ const Value t224270 = get(K2_93925, NM(186), SITE(140453)); ({ const Value t224271[] = {Value(0.0), Value(({ double t224272 = (-num(y_93941)); (t224272 * num(get(P15_93928, NM(302), SITE(140454)))); }))}; invoke(t224270, NM(187), SITE(140455), t224271, uint32_t(2)); }); });
(void)({ const Value t224273[] = {K2_93925, P15_93928, x_93940, h4_93942, ((Jmod(e_93939, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_3901), made(SHAPE(2218), {Value(1.0)})}; call(G.torii_3927, undefined, t224273, uint32_t(6)); });
(void)({ const Value t224274 = get(K2_93925, NM(186), SITE(140456)); invoke(t224274, NM(40), SITE(140457), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t224275[] = {K2_93925, P15_93928, Value((num(element(f15685(Value(0.0), dir_93932), 0.0)) - (dir_93932 * 4.4))), Value(1.0)}; call(G.foxes_4050, undefined, t224275, uint32_t(4)); });
if (less(({ const Value t224276[] = {K2_93925}; call(G.eve3_3916, undefined, t224276, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t224277(listed({Value(0.1), Value(0.35), Value(0.6)})); t224277.next();) { Value u_93943 = t224277.now();
{
const Value t224278 = listOf(f15685(u_93943, dir_93932)); Value x_93944 = element(t224278, 0.0); Value y_93945 = element(t224278, 1.0);
(void)({ const Value t224279[] = {K2_93925, ({ const Value t224280 = P15_93928; ({ const Value t224281[] = {x_93944}; invoke(t224280, NM(477), SITE(140458), t224281, uint32_t(1)); }); }), ({ const Value t224282 = P15_93928; ({ const Value t224283[] = {add(y_93945, Value(2.4))}; invoke(t224282, NM(560), SITE(140459), t224283, uint32_t(1)); }); }), Value((4.0 * num(get(P15_93928, NM(302), SITE(140460))))), G.WARM25_3897, Value((0.4 * num(({ const Value t224284[] = {K2_93925}; call(G.eve3_3916, undefined, t224284, uint32_t(1)); }))))}; call(G.glow3_3187, undefined, t224279, uint32_t(6)); });
}
}
}
if (less(get(get(K2_93925, NM(207), SITE(140461)), NM(576), SITE(140462)), Value(0.3), 1)) {
(void)({ const Value t224285[] = {K2_93925, ({ Value t224286 = get(i_93926, NM(103), SITE(140463)); add(t224286, element(f15685(Value(0.0), dir_93932), 0.0)); }), Value((num(get(i_93926, NM(493), SITE(140464))) - 0.4)), Value(2.0), s2_93929, Value(5.0), made(SHAPE(182), {TX(1075)})}; call(G.crowd3_4026, undefined, t224285, uint32_t(7)); });
}
return undefined;
}
// teapickers 127193
Value w15866(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95176 = c[0]; Value q2_95177 = c[1]; Value T6_95178 = c[2]; 
double n3_95179 = (3.0 + double(i32((num(({ const Value t227910 = T6_95178; ({ const Value t227911[] = {Value(1.0)}; invoke(t227910, NM(61), SITE(142434), t227911, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_95180 = ({ const Value t227912[] = {K2_95176, T6_95178}; call(G.at11_4063, undefined, t227912, uint32_t(2)); }); Value f3_95181 = ({ const Value t227913[] = {K2_95176}; call(G.near6_3183, undefined, t227913, uint32_t(1)); });
{ double j_95182 = 0.0;
for (; (j_95182 < n3_95179); (j_95182 = (j_95182 + 1.0))) {
{
double a2_95183 = ((j_95182 - (n3_95179 / 2.0)) * 1.8);
(void)({ const Value t227915 = K2_95176; ({ const Value t227916[] = {add(get(q2_95177, NM(103), SITE(142435)), Value(a2_95183)), get(q2_95177, NM(493), SITE(142436)), ({ Obj* t227917 = object(8); copyInto(t227917, ({ const Value t227918 = K2_95176; ({ const Value t227919[] = {({ Value t227920 = get(q2_95177, NM(495), SITE(142437)); add(t227920, Value(j_95182)); })}; invoke(t227918, NM(631), SITE(142438), t227919, uint32_t(1)); }); })); t227917->put(NM(460), TX(13749)); t227917->put(NM(258), TX(13749)); t227917->put(NM(297), Value(2.0)); t227917->put(NM(469), TX(12895)); t227917->put(NM(361), TX(1076)); t227917->put(NM(502), Value(({ double t227921 = (num(get(K2_95176, NM(502), SITE(142439))) * 0.5); (t227921 + j_95182); }))); t227917->put(NM(370), Value((truthy(double(i32(j_95182) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t227917}; })}; invoke(t227915, NM(505), SITE(142440), t227916, uint32_t(3)); }); });
(void)({ const Value t227922 = P15_95180; ({ const Value t227923[] = {listed({listed({listed({Value((a2_95183 - 0.16)), Value(1.3)}), listed({Value((a2_95183 + 0.16)), Value(1.0)})})}), ({ const Value t227924[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_95181, undefined, t227924, uint32_t(1)); }), Value(1.4)}; invoke(t227922, NM(210), SITE(142441), t227923, uint32_t(3)); }); });
(void)({ const Value t227925 = P15_95180; ({ const Value t227926[] = {listed({listed({Value((a2_95183 + (truthy(double(i32(j_95182) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_95183 + (truthy(double(i32(j_95182) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_95183 + (truthy(double(i32(j_95182) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_95183 + (truthy(double(i32(j_95182) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t227927[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_95181, undefined, t227927, uint32_t(1)); })}; invoke(t227925, NM(562), SITE(142442), t227926, uint32_t(2)); }); });
}
} }
return undefined;
}
// snowpoles 127255
Value w15875(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95231 = c[0]; Value q2_95232 = c[1]; Value T6_95233 = c[2]; 
Value P15_95234 = ({ const Value t228043[] = {K2_95231, T6_95233}; call(G.at11_4063, undefined, t228043, uint32_t(2)); }); Value f3_95235 = ({ const Value t228044[] = {K2_95231}; call(G.near6_3183, undefined, t228044, uint32_t(1)); });
for (Walk t228045(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t228045.next();) { Value a2_95236 = t228045.now();
{
(void)({ const Value t228046 = P15_95234; ({ const Value t228047[] = {listed({listed({listed({a2_95236, Value(0.0)}), listed({a2_95236, Value(4.6)})}), listed({listed({a2_95236, Value(4.5)}), listed({add(a2_95236, Value(0.7)), Value(4.5)})})}), ({ const Value t228048[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_95235, undefined, t228048, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P15_95234, NM(302), SITE(142507))))))}; invoke(t228046, NM(210), SITE(142508), t228047, uint32_t(3)); }); });
for (Walk t228049(listed({Value(0.8), Value(2.0), Value(3.2)})); t228049.next();) { Value y_95237 = t228049.now();
(void)({ const Value t228050 = P15_95234; ({ const Value t228051[] = {Value((num(a2_95236) - 0.06)), y_95237, Value(0.12), Value(0.6), ({ const Value t228052[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95235, undefined, t228052, uint32_t(1)); }), Value(false)}; invoke(t228050, NM(476), SITE(142509), t228051, uint32_t(6)); }); });
}
(void)({ const Value t228053 = P15_95234; ({ const Value t228054[] = {listed({listed({add(a2_95236, Value(0.42)), Value(4.5)}), listed({add(a2_95236, Value(1.0)), Value(4.5)}), listed({add(a2_95236, Value(0.71)), Value(3.9)})}), ({ const Value t228055[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_95235, undefined, t228055, uint32_t(1)); })}; invoke(t228053, NM(562), SITE(142510), t228054, uint32_t(2)); }); });
}
}
return undefined;
}
// bow2 128802
Value w15993(const Call& c) { (void)c;     Value p_95739 = c[0]; Value o_95740 = c[1]; 
Value k_95741 = (less(o_95740, Value(0.0), 0) ? get(p_95739, NM(1859), SITE(143079)) : get(p_95739, NM(1499), SITE(143080))); double d_95742 = std::fabs(num(o_95740));
if ((!less(k_95741, Value(0.00002), 1) || (d_95742 < 60.0))) {
return o_95740;
}
double R6_95743 = ((0.9 / num(k_95741)) - 60.0);
return Value((Jsign(num(o_95740)) * (60.0 + (R6_95743 * std::tanh(((d_95742 - 60.0) / R6_95743))))));
}
// function 131988
Value w16232(const Call& c) { (void)c;   const Value X_97003 = c.fn->held_()[0];  Value t_97004 = c[0]; 
return Value((less(X_97003, Value((num(get(t_97004, NM(103), SITE(144264))) - 32.0)), 1) && less(X_97003, add(get(t_97004, NM(101), SITE(144265)), Value(32.0)), 0)));
}
// function 132786
Value w16240(const Call& c) { (void)c;     Value l_97024 = c[0]; 
return ({ const Value t230875 = ({ const Value t230873 = l_97024; ({ const Value t230874[] = {regex(TX(13829), "g")}; invoke(t230873, NM(309), SITE(144291), t230874, uint32_t(1)); }); }); ({ const Value t230876[] = {Value(function(w16241, "", 1, {}, 2))}; invoke(t230875, NM(16), SITE(144292), t230876, uint32_t(1)); }); });
}
// alps 135693
Value w16445(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98237 = c[0]; 
return (truthy(get(R6_98237, NM(1633), SITE(145768))) ? ({ const Value t233793[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own6_4461, undefined, t233793, uint32_t(3)); }) : null);
}
// function 136247
Value w16539(const Call& c) { (void)c;     Value f3_98705 = c[0]; 
return Value((-num(get(f3_98705, NM(1070), SITE(146402)))));
}
// clamp12 138664
Value w16830(const Call& c) { (void)c;     Value x_100032 = c[0]; Value t236576 = c[1]; if (t236576.undef()) t236576 = Value(0.0); Value a2_100033 = t236576; Value t236577 = c[2]; if (t236577.undef()) t236577 = Value(1.0); Value b_100034 = t236577; 
return (less(x_100032, a2_100033, 0) ? a2_100033 : (less(x_100032, b_100034, 1) ? b_100034 : x_100032));
}
// function 138820
Value w16842(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_100061 = c.fn->held_()[0]; const Value Q6_100060 = c.fn->held_()[1]; const Value dt_100055 = c.fn->held_()[2];  Value i_100069 = c[0]; 
return ({ const Value t236639[] = {element(get(P15_100061, NM(140), SITE(147815)), i_100069), element(get(Q6_100060, NM(140), SITE(147816)), i_100069), Value(f16840(11.0, dt_100055))}; call(G.mix9_4542, undefined, t236639, uint32_t(3)); });
}
// nevada 140695
Value w16895(const Call& c) { (void)c;     Value R6_100297 = c[0]; 
return (truthy(get(R6_100297, NM(1662), SITE(148209))) ? ({ Arr* t237244 = array(3); t237244->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t237244, (truthy(({ const bool t237245 = less(get(R6_100297, NM(1662), SITE(148205)), Value(1800.0), 2); t237245 ? Value(t237245) : get(R6_100297, NM(366), SITE(148206)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t237244, (truthy(({ const bool t237246 = less(get(R6_100297, NM(1662), SITE(148207)), Value(900.0), 2); t237246 ? Value(t237246) : get(R6_100297, NM(366), SITE(148208)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t237244}; }) : null);
}
// levelAt 140887
Value w16909(const Call& c) { Globals& G = *now_; (void)c;     Value d_100325 = c[0]; 
return Value((less(d_100325, element(element(G.LEVELS2_4692, 1.0), 0.0), 1) ? 0.0 : (less(d_100325, element(element(G.LEVELS2_4692, 2.0), 0.0), 1) ? 1.0 : (less(d_100325, element(element(G.LEVELS2_4692, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// function 141776
Value w17030(const Call& c) { Globals& G = *now_; (void)c;   const Value X2_101044 = c.fn->held_()[0];  Value q2_101046 = c[0]; 
return Value(({ double t239115 = std::fabs((num(X2_101044) - num(get(q2_101046, NM(103), SITE(149772))))); less(Value(t239115), add(get(G.STOP_1480, NM(123), SITE(149773)), Value(40.0)), 0); }));
}
// function 141808
Value w17041(const Call& c) { (void)c;   const Value J4_100982 = c.fn->held_()[0];  Value q2_101072 = c[0]; Value j_101073 = c[1]; 
return ({ const bool t239136 = less(j_101073, J4_100982, 3); !t239136 ? Value(t239136) : get(get(q2_101072, NM(1199), SITE(149794)), NM(586), SITE(149795)); });
}
// tall 142504
Value w17173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101761 = c[0]; Value z_101762 = c[1]; Value h4_101763 = c[2]; Value r4_101764 = c[3]; Value r22_101765 = c[4]; 
Value w_101766 = get(self, NM(4), SITE(150703)); const Value t240193 = listOf(({ const Value t240191 = w_101766; ({ const Value t240192[] = {X_101761}; invoke(t240191, NM(684), SITE(150704), t240192, uint32_t(1)); }); })); Value a2_101767 = element(t240193, 0.0); Value b_101768 = element(t240193, 1.0); Value t_101769 = element(t240193, 2.0); Value R6_101770 = ({ Value t240194 = get(get(self, NM(104), SITE(150705)), NM(646), SITE(150706)); element(t240194, (less(r22_101765, t_101769, 0) ? b_101768 : a2_101767)); });
Value u_101771 = ({ const Value t240195[] = {Value(({ double t240197 = (0.5 + (0.62 * num(({ const Value t240196[] = {get(w_101766, NM(492), SITE(150707)), Value(1760.0), Value((num(X_101761) / 52.0)), Value((num(z_101762) / 40.0))}; call(G.noise2_270, undefined, t240196, uint32_t(4)); })))); (t240197 + (0.55 * (num(r4_101764) - 0.5))); })), Value(0.0), Value(0.999)}; call(G.clamp4_264, undefined, t240195, uint32_t(3)); });
{ double e_101772 = 0.0;
for (; (e_101772 < 5.0); (e_101772 = (e_101772 + 1.0))) {
{
Value q2_101773 = ({ const Value t240199 = R6_101770; ({ const Value t240200[] = {u_101771, Value(0.0), h4_101763}; invoke(t240199, NM(1109), SITE(150708), t240200, uint32_t(3)); }); });
if (truthy(({ const Value t240203 = q2_101773; !truthy(t240203) ? t240203 : Value(!truthy(({ const Value t240201 = G.LOWS_4256; ({ const Value t240202[] = {element(q2_101773, 0.0)}; invoke(t240201, NM(84), SITE(150709), t240202, uint32_t(1)); }); }))); }))) {
return q2_101773;
}
(void)(u_101771 = Value(({ Value t240205 = ({ const Value t240204[] = {get(w_101766, NM(492), SITE(150710)), Value((1761.0 + e_101772)), Value(Jround((num(X_101761) * 8.0))), Value(double(i32(num(z_101762)) | i32(0.0)))}; call(G.hash_268, undefined, t240204, uint32_t(4)); }); (num(t240205) * ((e_101772 > 2.0) ? 0.5 : 1.0)); })));
}
} }
return null;
}
// free4 142545
Value w17178(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_101811 = c.fn->held_()[0]; const Value tun_101807 = c.fn->held_()[1]; const Value bri_101808 = c.fn->held_()[2];  Value X_101824 = c[0]; Value r4_101825 = c[1]; 
return Value(((!truthy(({ const Value t240439 = get(self, NM(606), SITE(150909)); !truthy(t240439) ? t240439 : ({ const Value t240438 = ({ const Value t240435[] = {w_101811, X_101824}; call(G.domeAt_3619, undefined, t240435, uint32_t(2)); }); truthy(t240438) ? t240438 : lengthOf(({ const Value t240436 = get(self, NM(606), SITE(150910)); ({ const Value t240437[] = {Value((num(X_101824) - num(r4_101825))), add(X_101824, r4_101825)}; invoke(t240436, NM(1817), SITE(150911), t240437, uint32_t(2)); }); }), SITE(150912)); }); })) && !truthy(({ const Value t240440 = tun_101807; ({ const Value t240441[] = {Value(function(w17179, "", 1, {X_101824, r4_101825}, 2))}; invoke(t240440, NM(73), SITE(150913), t240441, uint32_t(1)); }); }))) && !truthy(({ const Value t240442 = bri_101808; ({ const Value t240443[] = {Value(function(w17180, "", 1, {X_101824, r4_101825}, 2))}; invoke(t240442, NM(73), SITE(150914), t240443, uint32_t(1)); }); }))));
}
// function 143868
Value w17330(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_102729 = c.fn->held_()[0];  Value n3_102739 = c[0]; Value i_102740 = c[1]; 
return ({ const Value t242568[] = {n3_102739, element(get(B14_102729, NM(579), SITE(153287)), i_102740), Value(0.55)}; call(G.mix11_4740, undefined, t242568, uint32_t(3)); });
}
// function 145211
Value w17356(const Call& c) { (void)c;   const double cr_102839 = num(c.fn->held_()[0]); const Value y02_102843 = c.fn->held_()[1]; const double sr_102840 = num(c.fn->held_()[2]);  Value v_102846 = c[0]; Value i_102847 = c[1]; 
return Value(({ double t242742 = (num(v_102846) * cr_102839); (t242742 + (num(element(y02_102843, i_102847)) * sr_102840)); }));
}
// function 145277
Value w17380(const Call& c) { (void)c;     Value v_102921 = c[0]; 
return Value((num(v_102921) / 2.0));
}
// function 145402
Value w17415(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_103086 = c.fn->held_()[0]; const Value tail4_103087 = c.fn->held_()[1];  Value t_103088 = c[0]; 
return ({ const Value t243075 = G.SHAPES3_4767; const Value t243076 = element(t243075, element(element(G.OUT2_2504, place9_103086), 0.0)); ({ const Value t243077[] = {({ const Value t243078[] = {t_103088}; construct(G.Shape_4764, t243078, uint32_t(1)); }), t_103088, tail4_103087}; call(t243076, t243075, t243077, uint32_t(3)); }); });
}
// mixc14 146283
Value w17511(const Call& c) { Globals& G = *now_; (void)c;     Value a2_103400 = c[0]; Value b_103401 = c[1]; Value t_103402 = c[2]; 
return listed({({ const Value t244080[] = {element(a2_103400, 0.0), element(b_103401, 0.0), t_103402}; call(G.mix3_265, undefined, t244080, uint32_t(3)); }), ({ const Value t244081[] = {element(a2_103400, 1.0), element(b_103401, 1.0), t_103402}; call(G.mix3_265, undefined, t244081, uint32_t(3)); }), ({ const Value t244082[] = {element(a2_103400, 2.0), element(b_103401, 2.0), t_103402}; call(G.mix3_265, undefined, t244082, uint32_t(3)); })});
}
// FS 147066
Value w17583(const Call& c) { Globals& G = *now_; (void)c;     Value out10_103956 = c[0]; Value body3_103957 = c[1]; 
return glue({TX(13959), G.COMMON_4838, TX(67), ({ const Value t245305 = out10_103956; ({ const Value t245306[] = {regex(TX(13961), "g"), TX(1293)}; invoke(t245305, NM(1659), SITE(155564), t245306, uint32_t(2)); }); }), TX(13964), body3_103957});
}
// stir 149492
Value w17766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104930 = c[0]; Value L5_104931 = c[1]; Value st6_104932 = c[2]; Value s2_104933 = c[3]; Value side8_104934 = c[4]; Value wind_104935 = c[5]; Value time_104936 = c[6]; 
Value C7_104937 = get(self, NM(3177), SITE(158250)); Value T6_104938 = get(self, NM(1561), SITE(158251)); Value W9_104939 = get(self, NM(4), SITE(158252)); Value here3_104940 = get(K2_104930, NM(501), SITE(158253)); Value O2_104941 = get(self, NM(1190), SITE(158254)); Value D11_104942 = ({ const Value t248306[] = {W9_104939}; call(G.dustOf_2538, undefined, t248306, uint32_t(1)); });
(void)({ const Value t248307 = C7_104937; ({ const Value t248308[] = {self}; invoke(t248307, NM(1289), SITE(158255), t248308, uint32_t(1)); }); });
(void)({ const Value t248309 = D11_104942; ({ const Value t248310[] = {K2_104930, get(O2_104941, NM(790), SITE(158256)), made(SHAPE(2433), {s2_104933, ({ const Value t248311 = get(st6_104932, NM(296), SITE(158257)); truthy(t248311) ? t248311 : Value(0.0); }), Value((30.0 - num(side8_104934))), ({ const Value t248312 = get(st6_104932, NM(85), SITE(158258)); truthy(t248312) ? t248312 : Value(4.5); }), Value(less(({ const Value t248313 = get(st6_104932, NM(442), SITE(158259)); truthy(t248313) ? t248313 : Value(0.0); }), Value(0.4), 1)), get(K2_104930, NM(613), SITE(158260)), ({ const Value t248314 = get(st6_104932, NM(497), SITE(158261)); truthy(t248314) ? t248314 : Value(0.0); }), ({ const Value t248318 = ({ Value t248316; t248316 = ({ const Value t248317 = get(st6_104932, NM(1141), SITE(158262)); if (t248317.none()) goto L248315; get(t248317, NM(392), SITE(158263)); }); L248315: t248316; }); truthy(t248318) ? t248318 : Value(0.0); }), Value((truthy(wind_104935) ? ({ double t248321 = ({ Value t248319 = element(wind_104935, 0.0); (num(t248319) * num(element(get(self, NM(1596), SITE(158264)), 0.0))); }); (t248321 + ({ Value t248320 = element(wind_104935, 2.0); (num(t248320) * num(element(get(self, NM(1596), SITE(158265)), 2.0))); })); }) : 0.0))})}; invoke(t248309, NM(681), SITE(158266), t248310, uint32_t(3)); }); });
for (Walk t248322(get(D11_104942, NM(117), SITE(158267))); t248322.next();) { Value p_104948 = t248322.now();
{
if (equal(get(p_104948, NM(83), SITE(158268)), TX(1213))) {
continue;
}
Value q2_104949 = ({ const Value t248323 = T6_104938; ({ const Value t248324[] = {get(p_104948, NM(477), SITE(158269)), Value(object())}; invoke(t248323, NM(81), SITE(158270), t248324, uint32_t(2)); }); }); double l_104950 = (30.0 - num(get(p_104948, NM(493), SITE(158271)))); Value x_104951 = ({ Value t248325 = get(q2_104949, NM(7), SITE(158272)); add(t248325, Value((std::cos(num(get(q2_104949, NM(60), SITE(158273)))) * l_104950))); }); Value z_104952 = ({ Value t248326 = get(q2_104949, NM(493), SITE(158274)); add(t248326, Value((std::sin(num(get(q2_104949, NM(60), SITE(158275)))) * l_104950))); }); double u_104953 = ({ Value t248327 = get(p_104948, NM(174), SITE(158276)); (num(t248327) / num(get(p_104948, NM(101), SITE(158277)))); });
if (truthy(get(p_104948, NM(203), SITE(158278)))) {
{
bool blade_104954 = (equal(get(p_104948, NM(83), SITE(158279)), TX(1116)) && less(get(p_104948, NM(127), SITE(158280)), Value(0.5), 0));
(void)({ const Value t248328 = C7_104937; ({ const Value t248329[] = {x_104951, ({ Value t248330 = get(q2_104949, NM(8), SITE(158281)); add(t248330, get(p_104948, NM(140), SITE(158282))); }), z_104952, Value(Jmax(0.035, (num((blade_104954 ? Value(0.05) : get(p_104948, NM(61), SITE(158283)))) * 1.6))), (blade_104954 ? ({ const Value t248331 = L5_104931; ({ const Value t248332[] = {listed({Value(96.0), Value(138.0), Value(58.0)})}; invoke(t248331, NM(193), SITE(158284), t248332, uint32_t(1)); }); }) : (equal(get(p_104948, NM(83), SITE(158289)), TX(12327)) ? get(p_104948, NM(178), SITE(158285)) : ({ const Value t248333 = K2_104930; ({ const Value t248334[] = {({ const Value t248335 = get(p_104948, NM(186), SITE(158286)); truthy(t248335) ? t248335 : get(p_104948, NM(178), SITE(158287)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t248333, NM(556), SITE(158288), t248334, uint32_t(3)); }); }))), Value(0.95)}; invoke(t248328, NM(261), SITE(158290), t248329, uint32_t(6)); }); });
}
} else {
if (equal(get(p_104948, NM(83), SITE(158291)), TX(2766))) {
{
double deep4_104955 = ({ double t248338 = ({ double t248336 = (num(x_104951) - num(element(get(self, NM(287), SITE(158292)), 0.0))); (t248336 * num(element(get(self, NM(1823), SITE(158293)), 0.0))); }); (t248338 + ({ double t248337 = (num(z_104952) - num(element(get(self, NM(287), SITE(158294)), 2.0))); (t248337 * num(element(get(self, NM(1823), SITE(158295)), 2.0))); })); });
(void)({ const Value t248339 = C7_104937; ({ const Value t248340[] = {x_104951, ({ Value t248342 = get(q2_104949, NM(8), SITE(158296)); add(t248342, Value(({ Value t248341 = get(p_104948, NM(140), SITE(158297)); Jmax(num(t248341), (num(get(p_104948, NM(61), SITE(158298))) * 0.7)); }))); }), z_104952, Value((num(get(p_104948, NM(61), SITE(158299))) * 1.3)), ({ const Value t248343 = get(p_104948, NM(186), SITE(158300)); truthy(t248343) ? t248343 : get(p_104948, NM(178), SITE(158301)); }), Value(({ double t248349 = (({ Value t248344 = get(p_104948, NM(152), SITE(158302)); (num(t248344) * Jmin(1.0, (num(get(p_104948, NM(174), SITE(158303))) * 30.0))); }) * Jpow((1.0 - u_104953), 1.2)); (t248349 * (less(get(p_104948, NM(61), SITE(158304)), Value(0.9), 1) ? (0.3 + (0.7 * num(({ const Value t248345[] = {Value(((deep4_104955 - 5.0) / 14.0))}; call(G.clamp4_264, undefined, t248345, uint32_t(1)); })))) : ({ Value t248348 = ({ const Value t248346[] = {Value(((deep4_104955 - 0.9) / 0.9))}; call(G.clamp4_264, undefined, t248346, uint32_t(1)); }); (num(t248348) / Jmax(0.05, num(({ const Value t248347[] = {Value(((deep4_104955 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t248347, uint32_t(1)); })))); }))); })), Value(({ double t248351 = ({ Value t248350 = get(p_104948, NM(140), SITE(158305)); Jmax(num(t248350), (num(get(p_104948, NM(61), SITE(158306))) * 0.7)); }); (t248351 + (0.2 * num(get(p_104948, NM(61), SITE(158307))))); }))}; invoke(t248339, NM(261), SITE(158308), t248340, uint32_t(7)); }); });
}
} else {
(void)({ const Value t248352 = C7_104937; ({ const Value t248353[] = {x_104951, ({ Value t248355 = ({ Value t248354 = get(q2_104949, NM(8), SITE(158309)); add(t248354, get(p_104948, NM(140), SITE(158310))); }); add(t248355, Value((num(get(p_104948, NM(61), SITE(158311))) * 0.4))); }), z_104952, Value((num(get(p_104948, NM(61), SITE(158312))) * 1.1)), ({ const Value t248356 = get(p_104948, NM(186), SITE(158313)); truthy(t248356) ? t248356 : get(p_104948, NM(178), SITE(158314)); }), Value((({ Value t248357 = get(p_104948, NM(152), SITE(158315)); (num(t248357) * Jmin(1.0, (num(get(p_104948, NM(174), SITE(158316))) * 14.0))); }) * Jpow((1.0 - u_104953), 1.3))), ({ Value t248358 = get(p_104948, NM(140), SITE(158317)); add(t248358, Value((num(get(p_104948, NM(61), SITE(158318))) * 0.5))); })}; invoke(t248352, NM(261), SITE(158319), t248353, uint32_t(7)); }); });
}
}
}
}
for (Walk t248359(({ const Value t248361 = get(st6_104932, NM(2240), SITE(158320)); truthy(t248361) ? t248361 : Value(array()); })); t248359.next();) { const Value t248360 = listOf(t248359.now()); Value w_104956 = element(t248360, 0.0); Value q2_104957 = element(t248360, 1.0);
{
(void)({ const Value t248362 = w_104956; ({ const Value t248363[] = {self, q2_104957, L5_104931}; invoke(t248362, NM(573), SITE(158321), t248363, uint32_t(3)); }); });
(void)({ const Value t248364 = w_104956; ({ const Value t248365[] = {self, q2_104957, L5_104931}; invoke(t248364, NM(1124), SITE(158322), t248365, uint32_t(3)); }); });
}
}
double wet7_104943 = ({ Value t248370 = ({ const Value t248366[] = {({ const Value t248367 = get(here3_104940, NM(754), SITE(158323)); truthy(t248367) ? t248367 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t248366, uint32_t(3)); }); (num(t248370) * (1.0 - num(({ const Value t248368[] = {({ const Value t248369 = get(here3_104940, NM(1389), SITE(158324)); truthy(t248369) ? t248369 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t248368, uint32_t(3)); })))); }); Value snow2_104944 = ({ const Value t248371[] = {({ const Value t248372 = get(here3_104940, NM(1389), SITE(158325)); truthy(t248372) ? t248372 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t248371, uint32_t(3)); }); Value sand3_104945 = ({ const Value t248373 = get(here3_104940, NM(899), SITE(158326)); truthy(t248373) ? t248373 : Value(0.0); }); double much2_104946 = (truthy(({ const Value t248374 = get(here3_104940, NM(720), SITE(158327)); truthy(t248374) ? t248374 : get(here3_104940, NM(565), SITE(158328)); })) ? (0.2 * wet7_104943) : Jmax(Jmax(wet7_104943, num(snow2_104944)), (0.7 * num(sand3_104945)))); double dry6_104947 = (truthy(({ const bool t248380 = ((!truthy(get(here3_104940, NM(720), SITE(158329))) && !truthy(get(here3_104940, NM(565), SITE(158330)))) && less(({ const Value t248375 = get(here3_104940, NM(754), SITE(158331)); truthy(t248375) ? t248375 : Value(0.0); }), Value(0.1), 0)); !t248380 ? Value(t248380) : ({ Value t248377; t248377 = ({ const Value t248379 = ({ Value t248378 = get(K2_104930, NM(646), SITE(158332)); element(t248378, get(here3_104940, NM(650), SITE(158333))); }); if (t248379.none()) goto L248376; get(t248379, NM(744), SITE(158334)); }); L248376: t248377; }); })) ? 0.8 : 0.0);
if (truthy(({ const bool t248381 = (much2_104946 > 0.04); t248381 ? Value(t248381) : Value(dry6_104947); }))) {
{
Value day_2_104958 = ((much2_104946 <= 0.04) ? ({ const Value t248382 = L5_104931; ({ const Value t248383[] = {listed({Value(206.0), Value(176.0), Value(136.0)})}; invoke(t248382, NM(193), SITE(158335), t248383, uint32_t(1)); }); }) : ((less(snow2_104944, Value(wet7_104943), 3) && less(snow2_104944, sand3_104945, 3)) ? ({ const Value t248384 = K2_104930; ({ const Value t248385[] = {get(L5_104931, NM(579), SITE(158336)), ({ const Value t248386 = L5_104931; ({ const Value t248387[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t248386, NM(193), SITE(158337), t248387, uint32_t(1)); }); }), Value(0.6)}; invoke(t248384, NM(556), SITE(158338), t248385, uint32_t(3)); }); }) : (less(sand3_104945, Value(wet7_104943), 1) ? ({ const Value t248388 = L5_104931; ({ const Value t248389[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t248388, NM(193), SITE(158339), t248389, uint32_t(1)); }); }) : ({ const Value t248390 = K2_104930; ({ const Value t248391[] = {get(L5_104931, NM(579), SITE(158340)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L5_104931, NM(576), SITE(158341))))))}; invoke(t248390, NM(556), SITE(158342), t248391, uint32_t(3)); }); })))); Value raw_104959 = ((much2_104946 <= 0.04) ? listed({Value(206.0), Value(176.0), Value(136.0)}) : ((less(snow2_104944, Value(wet7_104943), 3) && less(snow2_104944, sand3_104945, 3)) ? listed({Value(236.0), Value(240.0), Value(245.0)}) : (less(sand3_104945, Value(wet7_104943), 1) ? listed({Value(204.0), Value(164.0), Value(114.0)}) : listed({Value(150.0), Value(156.0), Value(162.0)})))); Value far_2_104960 = ({ const Value t248392 = K2_104930; ({ const Value t248393[] = {day_2_104958, ({ const Value t248396 = ({ const Value t248394 = L5_104931; ({ const Value t248395[] = {raw_104959}; invoke(t248394, NM(193), SITE(158343), t248395, uint32_t(1)); }); }); ({ const Value t248397[] = {Value(function(w17767, "", 1, {}, 2))}; invoke(t248396, NM(16), SITE(158344), t248397, uint32_t(1)); }); }), ({ const Value t248398[] = {get(L5_104931, NM(65), SITE(158345)), Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t248398, uint32_t(3)); })}; invoke(t248392, NM(556), SITE(158346), t248393, uint32_t(3)); }); });
for (Walk t248399((truthy(get(O2_104941, NM(1062), SITE(158350))) ? ({ Arr* t248400 = array(2); spread(t248400, get(O2_104941, NM(117), SITE(158347))); t248400->push(get(O2_104941, NM(1062), SITE(158348))); Value{t248400}; }) : get(O2_104941, NM(117), SITE(158349)))); t248399.next();) { Value q2_104962 = t248399.now();
{
Value o_104963 = get(q2_104962, NM(171), SITE(158351)); Value v_104964 = (truthy(o_104963) ? Value(({ Value t248401 = get(o_104963, NM(296), SITE(158352)); (num(t248401) * num(get(o_104963, NM(370), SITE(158353)))); })) : ({ const Value t248402 = get(st6_104932, NM(296), SITE(158354)); truthy(t248402) ? t248402 : Value(0.0); }));
if (truthy(({ const bool t248406 = (((std::fabs(num(v_104964)) < 6.0) || less(get(q2_104962, NM(550), SITE(158355)), Value(190.0), 1)) || less(get(q2_104962, NM(550), SITE(158356)), Value((-30.0)), 0)); t248406 ? Value(t248406) : ({ Value t248404; t248404 = ({ const Value t248405 = o_104963; if (t248405.none()) goto L248403; get(t248405, NM(780), SITE(158357)); }); L248403: t248404; }); }))) {
continue;
}
Value big4_104965 = ({ const Value t248407 = o_104963; !truthy(t248407) ? t248407 : Value(less(get(get(q2_104962, NM(124), SITE(158358)), NM(140), SITE(158359)), Value(2.3), 1)); });
if (((much2_104946 <= 0.04) && !truthy(big4_104965))) {
continue;
}
Value col_104966 = far_2_104960;
(void)({ const Value t248408 = C7_104937; ({ const Value t248409[] = {Value(0.0), listed({get(q2_104962, NM(7), SITE(158360)), get(q2_104962, NM(8), SITE(158361)), get(q2_104962, NM(493), SITE(158362))}), listed({Value((std::sin(num(get(({ const Value t248410 = T6_104938; ({ const Value t248411[] = {add(s2_104933, get(q2_104962, NM(550), SITE(158363))), Value(object())}; invoke(t248410, NM(81), SITE(158364), t248411, uint32_t(2)); }); }), NM(60), SITE(158365)))) * num(v_104964))), Value(0.0), Value(((-std::cos(num(get(({ const Value t248412 = T6_104938; ({ const Value t248413[] = {add(s2_104933, get(q2_104962, NM(550), SITE(158366))), Value(object())}; invoke(t248412, NM(81), SITE(158367), t248413, uint32_t(2)); }); }), NM(60), SITE(158368))))) * num(v_104964)))}), made(SHAPE(2434), {get(get(q2_104962, NM(124), SITE(158369)), NM(85), SITE(158370)), get(get(q2_104962, NM(124), SITE(158371)), NM(4), SITE(158372)), Value(({ double t248416 = ({ double t248415 = Jmax(much2_104946, (truthy(big4_104965) ? dry6_104947 : 0.0)); (t248415 * num(({ const Value t248414[] = {Value(std::fabs(num(v_104964))), Value(7.0), Value(26.0)}; call(G.ease_267, undefined, t248414, uint32_t(3)); }))); }); (t248416 * (truthy(o_104963) ? 1.0 : 0.55)); })), col_104966, time_104936, wind_104935, Value((truthy(big4_104965) ? ((much2_104946 > 0.04) ? 2.1 : 0.35) : (truthy(o_104963) ? 0.85 : 0.5))), Value((truthy(o_104963) ? ({ double t248417 = Jmod(double(i32(num(get(o_104963, NM(80), SITE(158373)))) | i32(0.0)), 97.0); (t248417 + (num(get(q2_104962, NM(126), SITE(158374))) * 7.0)); }) : 3.0))})}; invoke(t248408, NM(1584), SITE(158375), t248409, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t248418 = self; ({ const Value t248419[] = {TX(14012), Value(function(w17768, "", 0, {C7_104937, K2_104930, L5_104931, s2_104933, time_104936, self}, 2))}; invoke(t248418, NM(596), SITE(158376), t248419, uint32_t(2)); }); });
(void)({ const Value t248420 = C7_104937; ({ const Value t248421[] = {get(self, NM(522), SITE(158377))}; invoke(t248420, NM(451), SITE(158378), t248421, uint32_t(1)); }); });
return undefined;
}
// function 149933
Value w17807(const Call& c) { (void)c;   const Value q2_105324 = c.fn->held_()[0];  Value i_105325 = c[0]; 
return ({ const Value t249134[] = {({ const Value t249135 = element(q2_105324, 1.0); ({ const Value t249136[] = {i_105325, add(i_105325, Value(2.0))}; invoke(t249135, NM(74), SITE(158934), t249136, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(158933)), undefined, t249134, uint32_t(2)); });
}
// function 150066
Value w17833(const Call& c) { (void)c;   const Value L5_105397 = c.fn->held_()[0]; const double a2_105398 = num(c.fn->held_()[1]);  Value v_105399 = c[0]; 
Value q2_105400 = ({ const Value t249236 = L5_105397; ({ const Value t249237[] = {v_105399}; invoke(t249236, NM(193), SITE(159011), t249237, uint32_t(1)); }); });
return ({ const Value t249238 = q2_105400; ({ const Value t249239[] = {Value(function(w17834, "", 2, {Value(a2_105398), v_105399, L5_105397}, 2))}; invoke(t249238, NM(16), SITE(159012), t249239, uint32_t(1)); }); });
}
// sip 151559
Value w17943(const Call& c) { Globals& G = *now_; (void)c;     Value o_106146 = c[0]; Value u_106147 = c[1]; 
double s2_106148 = ({ Value t250912 = ({ const Value t250910[] = {Value(((Jmod(num(u_106147), 6.0) - 2.0) * 2.0))}; call(G.ease10_5019, undefined, t250910, uint32_t(1)); }); (num(t250912) * (1.0 - num(({ const Value t250911[] = {Value(((Jmod(num(u_106147), 6.0) - 3.6) * 2.0))}; call(G.ease10_5019, undefined, t250911, uint32_t(1)); })))); });
(void)({ const Value t250913[] = {o_106146, Value(G.STAND2_5036), Value((2.0 - (4.0 * s2_106148))), Value((4.0 - (16.0 * s2_106148))), TX(1209), TX(2299)}; call(G.pose3_5052, undefined, t250913, uint32_t(6)); });
(void)({ const Value t250915 = ({ const Value t250914[] = {Value(0.24), Value(0.13), Value(s2_106148)}; call(G.mix12_5018, undefined, t250914, uint32_t(3)); }); put(o_106146, Value(11.0), t250915); t250915; });
(void)({ const Value t250917 = ({ const Value t250916[] = {Value((-0.3)), Value(0.06), Value(s2_106148)}; call(G.mix12_5018, undefined, t250916, uint32_t(3)); }); put(o_106146, Value(12.0), t250917); t250917; });
return undefined;
}
// wide 154838
Value w18159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107653 = c[0]; Value box11_107654 = c[1]; Value q2_107655 = c[2]; 
double more8_107656 = (truthy(get(q2_107655, NM(680), SITE(164297))) ? 0.5 : 1.0); double base11_107657 = (truthy(get(q2_107655, NM(260), SITE(164298))) ? 0.33 : 0.29); Value C7_107658 = ({ const bool t255389 = equal(get(q2_107655, NM(1460), SITE(164299)), Value(2.0)); !t255389 ? Value(t255389) : ({ Value t255387; t255387 = ({ const Value t255388 = element(G.ENDS_940, i_107653); if (t255388.none()) goto L255386; get(t255388, NM(1578), SITE(164300)); }); L255386: t255387; }); });
if (!truthy(C7_107658)) {
return Value((base11_107657 + (more8_107656 * (equal(get(q2_107655, NM(1460), SITE(164306)), Value(0.0)) ? (truthy(get(q2_107655, NM(260), SITE(164302))) ? 0.11 : ((equal(i_107653, Value(15.0)) && !truthy(get(q2_107655, NM(680), SITE(164301)))) ? 0.012 : 0.025)) : (truthy(({ const bool t255391 = equal(get(q2_107655, NM(1460), SITE(164305)), Value(1.0)); !t255391 ? Value(t255391) : ({ const Value t255390[] = {i_107653}; call(G.lensOf_4999, undefined, t255390, uint32_t(1)); }); })) ? (truthy(get(q2_107655, NM(260), SITE(164303))) ? 0.09 : 0.07) : (truthy(get(q2_107655, NM(260), SITE(164304))) ? 0.17 : 0.13))))));
}
return ({ const Value t255392[] = {Value(({ double t255396 = (-num(({ const Value t255393 = G.Cab_4985; ({ const Value t255394[] = {i_107653, box11_107654, ({ const Value t255395[] = {box11_107654}; call(G.scaleOf_5107, undefined, t255395, uint32_t(1)); }), q2_107655}; invoke(t255393, NM(3851), SITE(164307), t255394, uint32_t(4)); }); }))); (t255396 / num(get(box11_107654, NM(140), SITE(164308)))); })), Value(base11_107657), Value((truthy(get(q2_107655, NM(260), SITE(164309))) ? 0.48 : 0.42))}; call(G.clamp21_5105, undefined, t255392, uint32_t(3)); });
}
// halfWide 156621
Value w18356(const Call& c) { (void)c;     Value o_108395 = c[0]; 
double a2_108396 = Jmin(0.5, std::fabs(num(({ const Value t257894 = get(o_108395, NM(847), SITE(166833)); truthy(t257894) ? t257894 : Value(0.0); }))));
return Value(({ double t257895 = ((num(get(o_108395, NM(4), SITE(166834))) / 2.0) * std::cos(a2_108396)); (t257895 + ((Jmin(num(get(o_108395, NM(85), SITE(166835))), 5.0) / 2.0) * std::sin(a2_108396))); }));
}
// gear 157869
Value w18443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(167803)), NM(38), SITE(167804));
}
// function 158250
Value w18461(const Call& c) { (void)c;   const Value c2_108981 = c.fn->held_()[0];  Value l_108984 = c[0]; 
return Value(({ Value t259473 = get(l_108984, NM(80), SITE(168294)); equal(t259473, get(c2_108981, NM(104), SITE(168295))); }));
}
// tick 158703
Value w18523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_109143 = c[0]; 
if (!truthy(get(self, NM(2536), SITE(168936)))) {
return undefined;
}
(void)({ const Value t260050 = get(self, NM(695), SITE(168937)); invoke(t260050, NM(2197), SITE(168938), nullptr, uint32_t(0)); });
if (((num(now4_109143) - num(get(self, NM(81), SITE(168939)))) < 200.0)) {
return undefined;
}
(void)({ const Value t260051 = now4_109143; set(self, NM(81), t260051, SITE(168940)); t260051; });
const Value t260052 = get(self, NM(60), SITE(168941)); needObject(t260052); Value S44_109144 = get(t260052, NM(846), SITE(168942)); Value n3_109145 = get(self, NM(1396), SITE(168943)); Value sheet10_109146 = ({ const Value t260053 = get(self, NM(60), SITE(168944)); invoke(t260053, NM(1268), SITE(168945), nullptr, uint32_t(0)); });
if (truthy(get(S44_109144, NM(680), SITE(168946)))) {
return ({ const Value t260054 = self; invoke(t260054, NM(101), SITE(168947), nullptr, uint32_t(0)); });
}
Value place9_109147 = (truthy(n3_109145) ? get(n3_109145, NM(1140), SITE(168948)) : Value(G.FAILED_5310));
if ((!equal(place9_109147, Value(G.TOGETHER_5309)) && !equal(sheet10_109146, TX(3026)))) {
return ({ const Value t260055 = self; invoke(t260055, NM(101), SITE(168949), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t260056 = n3_109145; !truthy(t260056) ? t260056 : Value(!equal(place9_109147, Value(G.TOGETHER_5309))); }))) {
{
Value w_109149 = ({ const Value t260057 = get(self, NM(60), SITE(168950)); invoke(t260057, NM(3959), SITE(168951), nullptr, uint32_t(0)); });
if (!equal(w_109149, get(self, NM(91), SITE(168952)))) {
(void)({ const Value t260058 = n3_109145; ({ const Value t260059[] = {({ const Value t260060 = w_109149; set(self, NM(91), t260060, SITE(168953)); t260060; })}; invoke(t260058, NM(3973), SITE(168954), t260059, uint32_t(1)); }); });
}
(void)({ const Value t260061 = get(n3_109145, NM(450), SITE(168955)); set(self, NM(659), t260061, SITE(168956)); t260061; });
}
}
if (equal(place9_109147, Value(G.TOGETHER_5309))) {
{
(void)({ const Value t260062[] = {n3_109145, get(S44_109144, NM(495), SITE(168957)), ({ const Value t260063 = get(self, NM(60), SITE(168958)); ({ const Value t260064[] = {get(S44_109144, NM(495), SITE(168959))}; invoke(t260063, NM(1227), SITE(168960), t260064, uint32_t(1)); }); }), ({ Obj* t260065 = object(3); t260065->put(NM(2022), Value(Jround((num(({ const Value t260066 = get(self, NM(60), SITE(168961)); invoke(t260066, NM(2022), SITE(168962), nullptr, uint32_t(0)); })) * 1000.0)))); t260065->put(NM(702), get(S44_109144, NM(702), SITE(168963))); copyInto(t260065, ({ const Value t260067 = get(self, NM(60), SITE(168964)); invoke(t260067, NM(3974), SITE(168965), nullptr, uint32_t(0)); })); Value{t260065}; })}; call(G.myCar_5183, undefined, t260062, uint32_t(4)); });
(void)({ const Value t260068 = get(self, NM(695), SITE(168966)); invoke(t260068, NM(681), SITE(168967), nullptr, uint32_t(0)); });
if (truthy(get(n3_109145, NM(3948), SITE(168968)))) {
(void)({ const Value t260069 = self; ({ const Value t260070[] = {n3_109145}; invoke(t260069, NM(1516), SITE(168969), t260070, uint32_t(1)); }); });
}
bool there2_109150 = ((equal(get(S44_109144, NM(603), SITE(168970)), TX(52)) && equal(get(S44_109144, NM(1225), SITE(168971)), TX(52))) && !equal(sheet10_109146, TX(3026))); bool idle5_109151 = less(get(({ const Value t260071 = get(self, NM(60), SITE(168972)); invoke(t260071, NM(219), SITE(168973), nullptr, uint32_t(0)); }), NM(1913), SITE(168974)), Value(1.0), 0);
if (!truthy(get(n3_109145, NM(15), SITE(168975)))) {
{
if (!equal(get(n3_109145, NM(3975), SITE(168976)), Value(there2_109150))) {
(void)({ const Value t260072 = n3_109145; ({ const Value t260073[] = {Value(there2_109150)}; invoke(t260072, NM(2112), SITE(168977), t260073, uint32_t(1)); }); });
}
}
} else {
if (((((there2_109150 && idle5_109151) && !truthy(({ Value t260075; t260075 = ({ const Value t260076 = get(S44_109144, NM(617), SITE(168978)); if (t260076.none()) goto L260074; get(t260076, NM(610), SITE(168979)); }); L260074: t260075; }))) && !equal(get(n3_109145, NM(2234), SITE(168980)), null)) && !truthy(get(n3_109145, NM(3976), SITE(168981))))) {
(void)({ const Value t260077 = n3_109145; invoke(t260077, NM(1760), SITE(168982), nullptr, uint32_t(0)); });
}
}
}
}
Value sign4_109148 = ({ const Value t260083 = listed({place9_109147, ({ const Value t260078 = get(self, NM(659), SITE(168983)); invoke(t260078, NM(17), SITE(168984), nullptr, uint32_t(0)); }), ({ const Value t260082 = n3_109145; !truthy(t260082) ? t260082 : ({ const Value t260081 = listed({get(n3_109145, NM(2030), SITE(168985)), get(n3_109145, NM(3966), SITE(168986)), get(n3_109145, NM(1375), SITE(168987)), get(n3_109145, NM(3967), SITE(168988)), get(n3_109145, NM(2028), SITE(168989)), get(n3_109145, NM(3972), SITE(168990)), get(n3_109145, NM(3948), SITE(168991)), get(n3_109145, NM(1853), SITE(168992)), get(n3_109145, NM(1895), SITE(168993)), get(n3_109145, NM(1768), SITE(168994)), ({ const Value t260079 = n3_109145; ({ const Value t260080[] = {TX(5043)}; invoke(t260079, NM(3965), SITE(168995), t260080, uint32_t(1)); }); }), get(n3_109145, NM(15), SITE(168996)), get(n3_109145, NM(3976), SITE(168997)), get(n3_109145, NM(3977), SITE(168998)), get(n3_109145, NM(3946), SITE(168999)), get(n3_109145, NM(2234), SITE(169000)), get(n3_109145, NM(2306), SITE(169001)), get(n3_109145, NM(2307), SITE(169002)), get(n3_109145, NM(1892), SITE(169003)), get(n3_109145, NM(1893), SITE(169004))}); invoke(t260081, NM(17), SITE(169005), nullptr, uint32_t(0)); }); })}); ({ const Value t260084[] = {TX(254)}; invoke(t260083, NM(17), SITE(169006), t260084, uint32_t(1)); }); });
if (!equal(sign4_109148, get(self, NM(653), SITE(169007)))) {
{
(void)({ const Value t260085 = sign4_109148; set(self, NM(653), t260085, SITE(169008)); t260085; });
if (equal(place9_109147, Value(G.WAITING_5306))) {
(void)({ const Value t260086 = TX(2); set(self, NM(3956), t260086, SITE(169009)); t260086; });
}
(void)({ const Value t260087 = get(self, NM(60), SITE(169010)); invoke(t260087, NM(3951), SITE(169011), nullptr, uint32_t(0)); });
if (truthy(({ const Value t260088 = get(self, NM(1821), SITE(169012)); !truthy(t260088) ? t260088 : Value(!truthy(get(get(self, NM(1821), SITE(169013)), NM(12), SITE(169014)))); }))) {
(void)({ const Value t260089 = self; invoke(t260089, NM(233), SITE(169015), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 159326
Value w18568(const Call& c) { Globals& G = *now_; (void)c;     Value v_109277 = c[0]; 
return ({ const Value t260756 = get(v_109277, NM(51), SITE(169724)); !truthy(t260756) ? t260756 : Value(!truthy(({ const Value t260754 = G.SAD_5329; ({ const Value t260755[] = {get(v_109277, NM(2341), SITE(169725))}; invoke(t260754, NM(84), SITE(169726), t260755, uint32_t(1)); }); }))); });
}
// stir 159478
Value w18577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109319 = c[0]; 
(void)({ const Value t260981 = ({ const Value t260980[] = {add(get(self, NM(3996), SITE(169945)), x_109319)}; call(G.lim2_5335, undefined, t260980, uint32_t(1)); }); set(self, NM(3996), t260981, SITE(169946)); t260981; });
return undefined;
}
// function 159504
Value w18582(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S44_109336 = c.fn->held_()[0];  Value e_109348 = c[0]; 
return Value((((({ Value t261079 = get(e_109348, NM(110), SITE(170001)); less(t261079, Value((0.36 + (0.7 * num(get(self, NM(110), SITE(170002)))))), 2); }) && less(get(e_109348, NM(111), SITE(170003)), Value(0.0), 1)) && ({ Value t261080 = get(e_109348, NM(111), SITE(170004)); less(t261080, add(S44_109336, Value(1.0)), 2); })) && ({ double t261084 = ({ Value t261083 = get(self, NM(617), SITE(170005)); (num(t261083) - num(({ const Value t261082 = ({ Value t261081 = get(self, NM(3180), SITE(170006)); element(t261081, get(e_109348, NM(80), SITE(170007))); }); !t261082.none() ? t261082 : Value((-99.0)); }))); }); (t261084 > (G.AGAIN2_5334 / 2.0)); })));
}
// function 160012
Value w18735(const Call& c) { Globals& G = *now_; (void)c;     Value e_109632 = c[0]; 
return Value((({ double t262416 = ({ Value t262413 = ({ const Value t262410[] = {e_109632, TX(14454), TX(14452), TX(622), TX(14455)}; call(G.at16_5343, undefined, t262410, uint32_t(5)); }); (num(t262413) * num(({ Value t262412 = ({ Value t262411 = get(e_109632, NM(607), SITE(171024)); add(t262411, Value((0.7 * num(get(e_109632, NM(426), SITE(171025)))))); }); add(t262412, Value((truthy(get(e_109632, NM(1445), SITE(171027))) ? (0.4 * num(get(e_109632, NM(576), SITE(171026)))) : 0.0))); }))); }); (t262416 * num(({ const Value t262414 = e_109632; ({ const Value t262415[] = {Value(95.0), Value(300.0)}; invoke(t262414, NM(678), SITE(171028), t262415, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160046
Value w18766(const Call& c) { (void)c;     Value e_109663 = c[0]; 
return Value((({ double t262622 = ({ Value t262619 = ({ const Value t262615 = e_109663; ({ const Value t262616[] = {TX(2054), TX(492), TX(628)}; invoke(t262615, NM(81), SITE(171124), t262616, uint32_t(3)); }); }); (num(t262619) * num(({ const Value t262617 = e_109663; ({ const Value t262618[] = {Value((-1.0)), Value(3.0)}; invoke(t262617, NM(651), SITE(171125), t262618, uint32_t(2)); }); }))); }); (t262622 * num(add(Value(0.35), ({ const Value t262620 = e_109663; ({ const Value t262621[] = {Value(25.0), Value(195.0)}; invoke(t262620, NM(678), SITE(171126), t262621, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160214
Value w18872(const Call& c) { (void)c;     Value e_109777 = c[0]; 
return Value(({ double t263237 = ({ double t263236 = ({ Value t263233 = ({ const Value t263229 = e_109777; ({ const Value t263230[] = {TX(2054), TX(179), TX(14437)}; invoke(t263229, NM(81), SITE(171397), t263230, uint32_t(3)); }); }); (num(t263233) * num(({ const Value t263231 = e_109777; ({ const Value t263232[] = {Value((-6.0)), Value(0.0)}; invoke(t263231, NM(651), SITE(171398), t263232, uint32_t(2)); }); }))); }); (t263236 * num(({ const Value t263234 = e_109777; ({ const Value t263235[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t263234, NM(678), SITE(171399), t263235, uint32_t(3)); }); }))); }); (t263237 * (truthy(get(e_109777, NM(1886), SITE(171400))) ? 0.5 : 1.2)); }));
}
// function 160286
Value w18941(const Call& c) { (void)c;     Value e_109846 = c[0]; 
return Value((({ Value t263731 = ({ const Value t263727 = e_109846; ({ const Value t263728[] = {TX(628), TX(179), TX(13077)}; invoke(t263727, NM(81), SITE(171663), t263728, uint32_t(3)); }); }); (num(t263731) * num(({ const Value t263729 = e_109846; ({ const Value t263730[] = {Value((-1.0)), Value(4.0)}; invoke(t263729, NM(651), SITE(171664), t263730, uint32_t(2)); }); }))); }) * 0.9));
}
// join 160594
Value w19041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110014 = c[0]; Value t264642 = c[1]; if (t264642.undef()) t264642 = null; Value wait_110015 = t264642; 
Value V5_110016 = element(G.VOX_5369, v_110014); Value m3_110017 = element(V5_110016, 7.0); const Value t264643 = listOf(element(V5_110016, 2.0)); Value a2_110018 = element(t264643, 0.0); Value b_110019 = element(t264643, 1.0); Value spot7_110020 = ({ const Value t264648 = get(m3_110017, NM(1044), SITE(172318)); !truthy(t264648) ? t264648 : ({ Value t264645; t264645 = element(({ const Value t264646 = get(self, NM(721), SITE(172319)); if (t264646.none()) goto L264644; ({ const Value t264647[] = {Value(function(w19042, "", 1, {m3_110017, b_110019, self}, 2))}; invoke(t264646, NM(70), SITE(172320), t264647, uint32_t(1)); }); }), 0.0); L264644: t264645; }); }); Value home2_110021 = ({ const Value t264651 = get(m3_110017, NM(715), SITE(172321)); !truthy(t264651) ? t264651 : ({ const Value t264649 = get(self, NM(479), SITE(172322)); ({ const Value t264650[] = {Value(function(w19043, "", 1, {b_110019, self}, 2))}; invoke(t264649, NM(70), SITE(172323), t264650, uint32_t(1)); }); }); }); Value at19_110022 = (truthy(({ Value t264655; t264655 = ({ const Value t264656 = home2_110021; if (t264656.none()) goto L264654; lengthOf(t264656, SITE(172326)); }); L264654: t264655; })) ? element(home2_110021, double(i32(({ Value t264653 = ({ const Value t264652 = self; invoke(t264652, NM(1387), SITE(172324), nullptr, uint32_t(0)); }); (num(t264653) * num(lengthOf(home2_110021, SITE(172325)))); })) | i32(0.0))) : null); Value all6_110023 = ({ const Value t264657 = self; ({ const Value t264658[] = {v_110014}; invoke(t264657, NM(3115), SITE(172327), t264658, uint32_t(1)); }); }); Value who3_110024 = (truthy(get(m3_110017, NM(425), SITE(172331))) ? ({ const Value t264663 = ({ Arr* t264659 = array(1); spread(t264659, ({ const Value t264660[] = {({ const Value t264661 = all6_110023; ({ const Value t264662[] = {Value(function(w19044, "", 1, {}, 2))}; invoke(t264661, NM(16), SITE(172328), t264662, uint32_t(1)); }); })}; construct(global(NM(306), SITE(172329)), t264660, uint32_t(1)); })); Value{t264659}; }); ({ const Value t264664[] = {Value(function(w19045, "", 1, {self}, 2))}; invoke(t264663, NM(70), SITE(172330), t264664, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_110017, NM(2147), SITE(172332)))) {
(void)({ const Value t264667 = ({ Value t264666 = add(get(self, NM(174), SITE(172333)), Value(150.0)); add(t264666, Value((150.0 * num(({ const Value t264665 = self; invoke(t264665, NM(1387), SITE(172334), nullptr, uint32_t(0)); }))))); }); set(self, NM(4083), t264667, SITE(172335)); t264667; });
}
Value z_110025 = undefined; Value x_110026 = undefined; double vx_110027 = 0.0;
if (truthy(spot7_110020)) {
{
(void)(z_110025 = Value(({ double t264668 = (num(a2_110018) * 0.6); Jmax(t264668, num(get(spot7_110020, NM(493), SITE(172336)))); })));
(void)(x_110026 = get(spot7_110020, NM(103), SITE(172337)));
}
} else {
if (truthy(at19_110022)) {
{
(void)(z_110025 = Value(({ double t264671 = (num(a2_110018) * 0.6); Jmax(t264671, num(({ Value t264670 = get(at19_110022, NM(493), SITE(172338)); add(t264670, Value((120.0 * (num(({ const Value t264669 = self; invoke(t264669, NM(1387), SITE(172339), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_110026 = ({ Value t264673 = get(at19_110022, NM(103), SITE(172340)); add(t264673, Value((340.0 * (num(({ const Value t264672 = self; invoke(t264672, NM(1387), SITE(172341), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_110025 = Value((num(a2_110018) * ({ double t264675 = (num(b_110019) / num(a2_110018)); Jpow(t264675, num(({ const Value t264674 = self; invoke(t264674, NM(1387), SITE(172342), nullptr, uint32_t(0)); }))); }))));
(void)(x_110026 = ({ Value t264682 = ({ Value t264678 = get(self, NM(1912), SITE(172343)); add(t264678, Value(({ Value t264677 = z_110025; (num(t264677) * ((2.2 * num(({ const Value t264676 = self; invoke(t264676, NM(1387), SITE(172344), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t264682, Value(({ double t264681 = Jmin(400.0, (num(({ const Value t264679 = get(get(self, NM(549), SITE(172345)), NM(1992), SITE(172346)); truthy(t264679) ? t264679 : Value(0.0); })) * 8.0)); (t264681 * num(({ const Value t264680 = self; invoke(t264680, NM(1387), SITE(172347), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_110017, NM(1150), SITE(172348)))) {
{
(void)(vx_110027 = ({ Value t264686 = ({ const Value t264683 = self; ({ const Value t264684[] = {get(m3_110017, NM(1150), SITE(172349))}; invoke(t264683, NM(1496), SITE(172350), t264684, uint32_t(1)); }); }); (num(t264686) * (less(({ const Value t264685 = self; invoke(t264685, NM(1387), SITE(172351), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_110026 = Value(({ Value t264690 = get(self, NM(1912), SITE(172352)); (num(t264690) - ({ double t264689 = ({ double t264687 = Jsign(vx_110027); (t264687 * num(z_110025)); }); (t264689 * (1.1 + (0.5 * num(({ const Value t264688 = self; invoke(t264688, NM(1387), SITE(172353), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_110028 = ({ const Value t264691 = self; invoke(t264691, NM(1387), SITE(172354), nullptr, uint32_t(0)); }); Value t_110029 = get(self, NM(174), SITE(172355)); Value r4_110030 = made(SHAPE(2589), {v_110014, V5_110016, x_110026, z_110025, ({ const Value t264692 = get(m3_110017, NM(140), SITE(172356)); truthy(t264692) ? t264692 : Value(0.0); }), Value(vx_110027), Value((1.0 + ({ double t264694 = (equal(v_110014, TX(14485)) ? 0.1 : (truthy(({ const bool t264693 = equal(v_110014, TX(1492)); t264693 ? Value(t264693) : get(m3_110017, NM(425), SITE(172357)); })) ? 0.05 : 0.035)); (t264694 * ((2.0 * num(sd_110028)) - 1.0)); }))), (truthy(lengthOf(who3_110024, SITE(172360))) ? element(who3_110024, double(i32(({ Value t264696 = ({ const Value t264695 = self; invoke(t264695, NM(1387), SITE(172358), nullptr, uint32_t(0)); }); (num(t264696) * num(lengthOf(who3_110024, SITE(172359)))); })) | i32(0.0))) : null), Value(0.0), add(t_110029, Value((truthy(({ const Value t264698 = get(m3_110017, NM(1150), SITE(172362)); !truthy(t264698) ? t264698 : Value((std::fabs(vx_110027) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t264697 = self; invoke(t264697, NM(1387), SITE(172361), nullptr, uint32_t(0)); }))))))), add(t_110029, ({ const Value t264705 = wait_110015; !t264705.none() ? t264705 : Value(({ double t264704 = (less(lengthOf(get(self, NM(1015), SITE(172365)), SITE(172366)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t264699 = self; invoke(t264699, NM(1387), SITE(172363), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t264700 = self; invoke(t264700, NM(1387), SITE(172364), nullptr, uint32_t(0)); }))))); (t264704 + ({ Value t264703 = ({ const Value t264701 = get(m3_110017, NM(3913), SITE(172367)); truthy(t264701) ? t264701 : Value(0.0); }); (num(t264703) * (less(get(self, NM(780), SITE(172369)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t264702 = self; invoke(t264702, NM(1387), SITE(172368), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t264706 = get(m3_110017, NM(3913), SITE(172370)); !truthy(t264706) ? t264706 : Value(less(get(self, NM(3134), SITE(172371)), t_110029, 1)); }))) {
(void)({ const double t264710 = ({ Value t264709 = get(r4_110030, NM(113), SITE(172372)); Jmax(num(t264709), num(({ Value t264708 = get(self, NM(3134), SITE(172373)); add(t264708, Value((12.0 * num(({ const Value t264707 = self; invoke(t264707, NM(1387), SITE(172374), nullptr, uint32_t(0)); }))))); }))); }); set(r4_110030, NM(113), Value(t264710), SITE(172375)); t264710; });
}
(void)({ const Value t264711 = get(self, NM(1015), SITE(172376)); ({ const Value t264712[] = {r4_110030}; invoke(t264711, NM(2), SITE(172377), t264712, uint32_t(1)); }); });
(void)({ Value t264714; t264714 = ({ const Value t264715 = get(self, NM(171), SITE(172378)); const Value t264716 = get(t264715, NM(766), SITE(172379)); if (t264716.none()) goto L264713; ({ const Value t264717[] = {(truthy(get(r4_110030, NM(425), SITE(172381))) ? ({ const Value t264718 = all6_110023; ({ const Value t264719[] = {Value(function(w19047, "", 1, {r4_110030}, 2))}; invoke(t264718, NM(70), SITE(172380), t264719, uint32_t(1)); }); }) : all6_110023)}; call(t264716, t264715, t264717, uint32_t(1)); }); }); L264713: t264714; });
(void)({ Value t264721; t264721 = ({ const Value t264722 = self; const Value t264723 = get(t264722, NM(2103), SITE(172382)); if (t264723.none()) goto L264720; ({ const Value t264724[] = {made(SHAPE(2590), {t_110029, v_110014, Value(({ Value t264725 = x_110026; (num(t264725) - num(get(self, NM(1912), SITE(172383)))); })), z_110025})}; call(t264723, t264722, t264724, uint32_t(1)); }); }); L264720: t264721; });
return r4_110030;
}
// constructor 161050
Value w19095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_110246 = c[0]; Value t265450 = c[1]; if (t265450.undef()) t265450 = Value(object()); const Value t265451 = t265450; needObject(t265451); Value t265452 = get(t265451, NM(1388), SITE(173103)); if (t265452.undef()) t265452 = get(global(NM(14), SITE(173104)), NM(1388), SITE(173105)); Value random_110247 = t265452; Value t265453 = get(t265451, NM(2103), SITE(173106)); if (t265453.undef()) t265453 = null; Value log_110248 = t265453; 
(void)({ const Value t265454 = host5_110246; set(self, NM(140), t265454, SITE(173107)); t265454; });
(void)({ const Value t265455 = random_110247; set(self, NM(1387), t265455, SITE(173108)); t265455; });
(void)({ const Value t265456 = log_110248; set(self, NM(2103), t265456, SITE(173109)); t265456; });
(void)({ const Value t265457 = Value(object()); set(self, NM(3991), t265457, SITE(173110)); t265457; });
(void)({ const Value t265458 = Value(object()); set(self, NM(4115), t265458, SITE(173111)); t265458; });
(void)({ const Value t265459 = construct(global(NM(679), SITE(173112)), nullptr, uint32_t(0)); set(self, NM(3260), t265459, SITE(173113)); t265459; });
(void)({ const Value t265460 = null; set(self, NM(104), t265460, SITE(173114)); t265460; });
(void)({ const double t265461 = 0.8; set(self, NM(2551), Value(t265461), SITE(173115)); t265461; });
(void)({ const double t265462 = 0.8; set(self, NM(500), Value(t265462), SITE(173116)); t265462; });
(void)({ const double t265463 = 1.0; set(self, NM(2549), Value(t265463), SITE(173117)); t265463; });
(void)({ const double t265464 = 0.0; set(self, NM(956), Value(t265464), SITE(173118)); t265464; });
(void)({ const double t265465 = 0.0; set(self, NM(174), Value(t265465), SITE(173119)); t265465; });
(void)({ const Value t265466 = null; set(self, NM(1290), t265466, SITE(173120)); t265466; });
(void)({ const Value t265467 = Value(array()); set(self, NM(1478), t265467, SITE(173121)); t265467; });
(void)({ const Value t265468 = Value(array()); set(self, NM(142), t265468, SITE(173122)); t265468; });
(void)({ const Value t265469 = Value(object()); set(self, NM(588), t265469, SITE(173123)); t265469; });
(void)({ const Value t265470 = Value(object()); set(self, NM(723), t265470, SITE(173124)); t265470; });
(void)({ const double t265471 = 0.0; set(self, NM(450), Value(t265471), SITE(173125)); t265471; });
(void)({ const double t265472 = 0.0; set(self, NM(1992), Value(t265472), SITE(173126)); t265472; });
(void)({ const double t265473 = 0.0; set(self, NM(489), Value(t265473), SITE(173127)); t265473; });
(void)({ const double t265474 = (-9.0); set(self, NM(3241), Value(t265474), SITE(173128)); t265474; });
(void)({ const Value t265475 = Value(array()); set(self, NM(4116), t265475, SITE(173129)); t265475; });
(void)({ const Value t265476 = construct(global(NM(679), SITE(173130)), nullptr, uint32_t(0)); set(self, NM(1512), t265476, SITE(173131)); t265476; });
(void)({ const Value t265477 = null; set(self, NM(266), t265477, SITE(173132)); t265477; });
(void)({ const Value t265478 = null; set(self, NM(219), t265478, SITE(173133)); t265478; });
(void)({ const Value t265479 = construct(global(NM(679), SITE(173134)), nullptr, uint32_t(0)); set(self, NM(4117), t265479, SITE(173135)); t265479; });
(void)({ const Value t265482 = ({ const Value t265480[] = {made(SHAPE(2615), {Value(function(w19096, "takes", 1, {self}, 2)), Value(function(w19097, "long", 1, {self}, 2)), Value(function(w19098, "sounding", 0, {self}, 2)), Value(function(w19101, "play", 1, {self}, 2)), Value(function(w19102, "stop", 2, {self}, 2)), Value(function(w19103, "warm", 1, {self}, 2)), Value(function(w19104, "cue", 3, {self}, 2))}), made(SHAPE(2616), {random_110247, ({ const Value t265481 = log_110248; !truthy(t265481) ? t265481 : Value(function(w19105, "", 1, {log_110248}, 2)); })})}; construct(G.Surround_5374, t265480, uint32_t(2)); }); set(self, NM(4118), t265482, SITE(173136)); t265482; });
return self;
}
// function 162626
Value w19302(const Call& c) { (void)c;     Value w_111005 = c[0]; 
return get(w_111005, NM(2089), SITE(175451));
}
// function 163022
Value w19362(const Call& c) { (void)c;     Value a2_111171 = c[0]; 
return get(a2_111171, NM(1964), SITE(175982));
}
// blind 164136
Value w19444(const Call& c) { (void)c;      
return Value(false);
}
// back 164194
Value w19456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_111673 = c[0]; Value b_111674 = c[1]; const Value t270150 = c[2]; needObject(t270150); Value ground8_111675 = get(t270150, NM(640), SITE(177239)); Box* yh_111676 = box(get(t270150, NM(856), SITE(177240))); Value k_111677 = get(t270150, NM(152), SITE(177241)); Value eye5_111678 = get(t270150, NM(287), SITE(177242)); Value t270151 = get(t270150, NM(81), SITE(177243)); if (t270151.undef()) t270151 = Value(0.36); Value at19_111679 = t270151; Value t270152 = get(t270150, NM(481), SITE(177244)); if (t270152.undef()) t270152 = k_111677; Value base11_111680 = t270152; 
Value h4_111681 = get(self, NM(501), SITE(177245)); Value w_111682 = get(self, NM(446), SITE(177246));
if (!truthy(h4_111681)) {
return Value(false);
}
Value S44_111683 = ({ const Value t270153[] = {w_111682}; call(G.siteOf_4403, undefined, t270153, uint32_t(1)); }); bool strip6_111684 = !equal(get(self, NM(1270), SITE(177247)), Value(false)); Value foot8_111685 = ({ Value t270154 = yh_111676->v; add(t270154, Value((0.25 * num(k_111677)))); });
if (strip6_111684) {
(void)(yh_111676->v = Value(({ Value t270156 = ({ Value t270155 = get(b_111674, NM(8), SITE(177248)); add(t270155, Value(((num(foot8_111685) - num(get(b_111674, NM(8), SITE(177249)))) * 0.55))); }); Jmax(num(t270156), (num(foot8_111685) - ((equal(S44_111683, get(G.SITES_4394, NM(715), SITE(177250))) ? 0.9 : 1.2) * num(k_111677)))); })));
}
Value t_111686 = get(get(self, NM(3860), SITE(177251)), NM(488), SITE(177252)); Value sky3_111687 = ({ const Value t270157 = w_111682; ({ const Value t270158[] = {t_111686}; invoke(t270157, NM(602), SITE(177253), t270158, uint32_t(1)); }); }); double f3_111688 = (num(base11_111680) * G.D9_5436); double dz_111689 = Jmax((-8.0), ({ double t270159 = (f3_111688 / num(k_111677)); (t270159 - G.D9_5436); })); Value right2_111690 = ({ Value t270160 = get(b_111674, NM(7), SITE(177254)); add(t270160, get(b_111674, NM(4), SITE(177255))); }); Value own9_111691 = add(eye5_111678, Value(((num(get(b_111674, NM(4), SITE(177256))) * num(at19_111679)) / num(k_111677)))); double up6_111692 = ((num(ground8_111675) - num(yh_111676->v)) / num(k_111677)); double wide4_111693 = ((num(get(b_111674, NM(4), SITE(177257))) / 2.0) / f3_111688); double lift6_111694 = (({ Value t270161 = yh_111676->v; (num(t270161) - num(get(b_111674, NM(8), SITE(177258)))); }) / f3_111688); double az_111695 = ({ Value t270164 = get(get(sky3_111687, NM(575), SITE(177259)), NM(608), SITE(177260)); (num(t270164) - (num(({ const Value t270162 = w_111682; ({ const Value t270163[] = {get(self, NM(103), SITE(177261))}; invoke(t270162, NM(694), SITE(177262), t270163, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L5_111696 = ({ const Value t270165 = get(self, NM(133), SITE(177263)); ({ const Value t270166[] = {made(SHAPE(2685), {Value(({ Value t270167 = get(get(sky3_111687, NM(575), SITE(177264)), NM(605), SITE(177265)); (num(t270167) / G.RAD10_5431); })), Value((az_111695 - ({ double t270168 = G.TAU67_5432; (t270168 * Jround((az_111695 / G.TAU67_5432))); }))), Value((-std::sin(num(get(get(sky3_111687, NM(575), SITE(177266)), NM(608), SITE(177267)))))), Value((less(get(get(sky3_111687, NM(606), SITE(177272)), NM(605), SITE(177273)), Value(0.0), 1) ? ({ Value t270170 = get(get(sky3_111687, NM(606), SITE(177268)), NM(66), SITE(177269)); (num(t270170) * num(({ const Value t270169[] = {get(get(sky3_111687, NM(606), SITE(177270)), NM(605), SITE(177271)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t270169, uint32_t(3)); }))); }) : 0.0)), t_111686, get(w_111682, NM(492), SITE(177274)), get(h4_111681, NM(533), SITE(177275)), get(h4_111681, NM(641), SITE(177276)), get(h4_111681, NM(489), SITE(177277)), get(h4_111681, NM(534), SITE(177278)), get(h4_111681, NM(754), SITE(177279)), get(h4_111681, NM(531), SITE(177280)), get(h4_111681, NM(532), SITE(177281)), get(h4_111681, NM(359), SITE(177282)), ({ const Value t270171[] = {h4_111681}; call(G.heavyOf_2407, undefined, t270171, uint32_t(1)); }), get(h4_111681, NM(1106), SITE(177283)), ({ const Value t270172 = get(h4_111681, NM(1063), SITE(177284)); truthy(t270172) ? t270172 : Value(0.0); }), Value(wide4_111693), Value(lift6_111694), get(get(w_111682, NM(104), SITE(177285)), NM(189), SITE(177286))})}; invoke(t270165, NM(75), SITE(177287), t270166, uint32_t(1)); }); });
(void)({ const Value t270175 = ({ const Value t270174 = self; Value t270173 = get(t270174, NM(1139), SITE(177288)); if (!truthy(t270173)) { t270173 = construct(G.Gone_1102, nullptr, uint32_t(0)); set(t270174, NM(1139), t270173, SITE(177289)); } t270173; }); ({ const Value t270176[] = {get(self, NM(502), SITE(177290))}; invoke(t270175, NM(428), SITE(177291), t270176, uint32_t(1)); }); });
Value V5_111697 = get(self, NM(603), SITE(177292));
(void)({ const Value t270177 = V5_111697; ({ const Value t270178[] = {h4_111681, L5_111696, get(self, NM(502), SITE(177293)), own9_111691}; invoke(t270177, NM(1289), SITE(177294), t270178, uint32_t(4)); }); });
Value PX_111698 = Value(function(w19457, "PX", 2, {b_111674, at19_111679, own9_111691, Value(f3_111688), Value(dz_111689)}, 2)); Value PY_111699 = Value(function(w19458, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_111676), 0), Value(up6_111692), Value(f3_111688), Value(dz_111689)}, 2)); Value cover3_111700 = ({ const Value t270179[] = {({ const Value t270180 = get(h4_111681, NM(1063), SITE(177295)); truthy(t270180) ? t270180 : Value(0.0); })}; call(G.clamp4_264, undefined, t270179, uint32_t(1)); }); Value snow2_111701 = ({ const Value t270181[] = {get(L5_111696, NM(104), SITE(177296)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t270182 = (0.22 + (0.16 * num(get(L5_111696, NM(606), SITE(177297))))); (t270182 + (0.62 * num(get(L5_111696, NM(576), SITE(177298))))); }))}; call(G.mixc3_2567, undefined, t270181, uint32_t(3)); }); Value day17_111703 = get(L5_111696, NM(576), SITE(177299)); double lit8_111704 = ({ Value t270187 = ({ const Value t270183[] = {get(L5_111696, NM(630), SITE(177300)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_2602, undefined, t270183, uint32_t(5)); }); Jmax(num(t270187), (truthy(({ const bool t270186 = strip6_111684; !t270186 ? Value(t270186) : get(S44_111683, NM(607), SITE(177303)); })) ? ({ Value t270185 = ({ const Value t270184[] = {Value((9.0 - num(get(L5_111696, NM(630), SITE(177301))))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t270184, uint32_t(3)); }); (num(t270185) * (1.0 - (0.5 * num(get(L5_111696, NM(576), SITE(177302)))))); }) : 0.0)); }); double need3_111705 = ({ double t270190 = (num(({ const Value t270188[] = {get(h4_111681, NM(489), SITE(177304)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t270188, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit8_111704, t270190), (num(({ const Value t270189[] = {get(h4_111681, NM(1250), SITE(177305)), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t270189, uint32_t(3)); })) * 0.6)); });
Value R6_111706 = ({ const Value t270194 = ({ Value t270192; t270192 = ({ const Value t270193 = get(get(w_111682, NM(104), SITE(177306)), NM(675), SITE(177307)); if (t270193.none()) goto L270191; element(t270193, get(h4_111681, NM(650), SITE(177308))); }); L270191: t270192; }); truthy(t270194) ? t270194 : Value(object()); }); Value g0_111707 = (equal(Value(kindOf(get(R6_111706, NM(640), SITE(177312)))), TX(543)) ? ({ const Value t270195 = R6_111706; ({ const Value t270196[] = {Value(Jmod(num(({ Value t270197 = get(w_111682, NM(629), SITE(177309)); add(t270197, Value((num(t_111686) / 24.0))); })), 365.0))}; invoke(t270195, NM(640), SITE(177310), t270196, uint32_t(1)); }); }) : get(R6_111706, NM(640), SITE(177311))); Value soil_111708 = f19459(({ const Value t270198 = L5_111696; ({ const Value t270199[] = {(truthy(({ const Value t270200 = global(NM(122), SITE(177313)); ({ const Value t270201[] = {g0_111707}; invoke(t270200, NM(785), SITE(177314), t270201, uint32_t(1)); }); })) ? g0_111707 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t270198, NM(193), SITE(177315), t270199, uint32_t(1)); }); }), cover3_111700, snow2_111701); Value pale2_111709 = ({ const Value t270202[] = {get(L5_111696, NM(49), SITE(177316)), G.WHITE34_5433, Value((0.12 * num(day17_111703)))}; call(G.mixc3_2567, undefined, t270202, uint32_t(3)); }); Value line10_111710 = ({ const Value t270203[] = {({ const Value t270204[] = {soil_111708, ({ const Value t270205 = L5_111696; ({ const Value t270206[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t270205, NM(193), SITE(177317), t270206, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc3_2567, undefined, t270204, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc3_2567, undefined, t270203, uint32_t(3)); }); Value K2_111711 = ({ const Value t270213 = made(SHAPE(2686), {c2_111673, b_111674, right2_111690, ({ Value t270207 = get(b_111674, NM(8), SITE(177318)); add(t270207, get(b_111674, NM(140), SITE(177319))); }), get(self, NM(212), SITE(177320)), get(w_111682, NM(104), SITE(177321)), made(SHAPE(2687), {({ const Value t270208 = get(self, NM(296), SITE(177322)); truthy(t270208) ? t270208 : Value(0.0); }), t_111686, own9_111691}), own9_111691, Value(std::fabs(num(({ const Value t270209 = get(self, NM(296), SITE(177323)); truthy(t270209) ? t270209 : Value(0.0); })))), ({ const Value t270210 = get(self, NM(296), SITE(177324)); truthy(t270210) ? t270210 : Value(0.0); }), Value(f3_111688), k_111677, Value(dz_111689), PX_111698, PY_111699, Value(up6_111692), yh_111676->v, Value((num(own9_111691) - ((num(get(b_111674, NM(4), SITE(177325))) * num(at19_111679)) / num(k_111677)))), add(own9_111691, Value((({ Value t270211 = get(b_111674, NM(4), SITE(177326)); (num(t270211) * (1.0 - num(at19_111679))); }) / num(k_111677)))), L5_111696, line10_111710, pale2_111709, cover3_111700, h4_111681, get(self, NM(502), SITE(177327)), G.css2_2566, G.mixc3_2567, G.WHITE34_5433, G.LAMP9_5434, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t270212 = get(self, NM(296), SITE(177328)); truthy(t270212) ? t270212 : Value(0.0); }))) * 0.03)), own9_111691, get(get(w_111682, NM(104), SITE(177329)), NM(675), SITE(177330)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_111681, NM(531), SITE(177331))))) * 55.0)))), Value(need3_111705), Value(need3_111705)}); set(self, NM(1199), t270213, SITE(177332)); t270213; });
(void)({ const Value t270214 = global(NM(50), SITE(177333)); ({ const Value t270215[] = {K2_111711, made(SHAPE(2688), {at19_111679, foot8_111685, S44_111683, snow2_111701, k_111677})}; invoke(t270214, NM(55), SITE(177334), t270215, uint32_t(2)); }); });
if (truthy(({ const bool t270216 = strip6_111684; !t270216 ? Value(t270216) : get(S44_111683, NM(565), SITE(177335)); }))) {
{
(void)({ const Value t270218 = ({ const Value t270217[] = {get(L5_111696, NM(13), SITE(177336))}; call(G.css2_2566, undefined, t270217, uint32_t(1)); }); set(c2_111673, NM(27), t270218, SITE(177337)); t270218; });
(void)({ const Value t270219 = c2_111673; ({ const Value t270220[] = {get(b_111674, NM(7), SITE(177338)), get(b_111674, NM(8), SITE(177339)), get(b_111674, NM(4), SITE(177340)), get(b_111674, NM(140), SITE(177341))}; invoke(t270219, NM(46), SITE(177342), t270220, uint32_t(4)); }); });
(void)({ const Value t270221 = self; ({ const Value t270222[] = {K2_111711, ({ const Value t270223 = L5_111696; ({ const Value t270224[] = {get(S44_111683, NM(1561), SITE(177343))}; invoke(t270223, NM(193), SITE(177344), t270224, uint32_t(1)); }); }), Value(need3_111705), snow2_111701, soil_111708}; invoke(t270221, NM(1508), SITE(177345), t270222, uint32_t(5)); }); });
return K2_111711;
}
}
if (strip6_111684) {
{
Value e_111719 = ({ const Value t270228 = ({ Value t270226; t270226 = ({ const Value t270227 = get(get(w_111682, NM(104), SITE(177346)), NM(1460), SITE(177347)); if (t270227.none()) goto L270225; get(t270227, NM(287), SITE(177348)); }); L270225: t270226; }); truthy(t270228) ? t270228 : Value(1.9); });
(void)({ Value t270230 = get(self, NM(212), SITE(177350)); ({ const Value t270229 = get(self, NM(502), SITE(177349)); set(t270230, NM(502), t270229, SITE(177351)); t270229; }); });
Value B14_111720 = ({ Obj* t270231 = object(2); copyInto(t270231, b_111674); t270231->put(NM(140), Value(((num(foot8_111685) - num(get(b_111674, NM(8), SITE(177352)))) + 3.0))); Value{t270231}; });
(void)({ Value t270236 = get(self, NM(212), SITE(177353)); f2277(c2_111673, B14_111720, t270236, made(SHAPE(2689), {add(get(self, NM(103), SITE(177354)), own9_111691), ({ const Value t270232 = get(self, NM(296), SITE(177355)); truthy(t270232) ? t270232 : Value(0.0); }), t_111686, get(self, NM(502), SITE(177356)), at19_111679, base11_111680, Value((-dz_111689)), Value(({ double t270235 = ({ Value t270234 = ({ Value t270233 = yh_111676->v; add(t270233, Value((num(base11_111680) * num(e_111719)))); }); (num(t270234) - num(get(b_111674, NM(8), SITE(177357)))); }); (t270235 / num(get(B14_111720, NM(140), SITE(177358)))); })), TX(1968), Value(0.0), Value((truthy(get(S44_111683, NM(1516), SITE(177359))) ? 200.0 : 0.0))})); });
(void)({ const Value t270237 = V5_111697; ({ const Value t270238[] = {K2_111711}; invoke(t270237, NM(602), SITE(177360), t270238, uint32_t(1)); }); });
Value as_111721 = ({ const Value t270239 = L5_111696; ({ const Value t270240[] = {({ const Value t270241 = get(S44_111683, NM(1561), SITE(177361)); truthy(t270241) ? t270241 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t270239, NM(193), SITE(177362), t270240, uint32_t(1)); }); });
(void)({ const Value t270242 = self; ({ const Value t270243[] = {K2_111711, as_111721, Value(need3_111705), snow2_111701, soil_111708}; invoke(t270242, NM(1508), SITE(177363), t270243, uint32_t(5)); }); });
return K2_111711;
}
}
(void)({ const Value t270245 = ({ const Value t270244[] = {get(L5_111696, NM(579), SITE(177364))}; call(G.css2_2566, undefined, t270244, uint32_t(1)); }); set(c2_111673, NM(27), t270245, SITE(177365)); t270245; });
(void)({ const Value t270246 = c2_111673; ({ const Value t270247[] = {get(b_111674, NM(7), SITE(177366)), Value((num(yh_111676->v) - 1.0)), get(b_111674, NM(4), SITE(177367)), Value((({ Value t270249 = ({ Value t270248 = get(b_111674, NM(8), SITE(177368)); add(t270248, get(b_111674, NM(140), SITE(177369))); }); (num(t270249) - num(yh_111676->v)); }) + 1.0))}; invoke(t270246, NM(46), SITE(177370), t270247, uint32_t(4)); }); });
(void)({ Value t270251 = get(b_111674, NM(7), SITE(177371)); Value t270252 = get(b_111674, NM(8), SITE(177372)); Value t270253 = get(b_111674, NM(4), SITE(177373)); f2262(c2_111673, L5_111696, t270251, t270252, t270253, (({ Value t270250 = yh_111676->v; (num(t270250) - num(get(b_111674, NM(8), SITE(177374)))); }) + 1.0), undefined); });
(void)({ const Value t270254 = self; ({ const Value t270255[] = {K2_111711}; invoke(t270254, NM(3177), SITE(177375), t270255, uint32_t(1)); }); });
(void)({ const Value t270256 = V5_111697; ({ const Value t270257[] = {K2_111711}; invoke(t270256, NM(602), SITE(177376), t270257, uint32_t(1)); }); });
Value tall2_111712 = ({ const Value t270259 = ({ Value t270258 = made(SHAPE(2690), {Value(3.4), Value(1.6)}); element(t270258, get(get(w_111682, NM(104), SITE(177377)), NM(80), SITE(177378))); }); truthy(t270259) ? t270259 : Value(1.0); }); double H7_111713 = ({ Value t270260 = yh_111676->v; (num(t270260) - num(get(b_111674, NM(8), SITE(177379)))); });
for (Walk t270261(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t270261.next();) { const Value t270262 = listOf(t270261.now()); Value e_111722 = element(t270262, 0.0); Value a2_111723 = element(t270262, 1.0); Value sp_111724 = element(t270262, 2.0); Value far8_111725 = element(t270262, 3.0);
{
double veil4_111726 = (1.0 - std::exp(({ double t270263 = ((-3.912) * (truthy(e_111722) ? 1500.0 : 9000.0)); (t270263 / num(get(h4_111681, NM(531), SITE(177380)))); }))); Value col_111727 = ({ const Value t270264[] = {soil_111708, get(L5_111696, NM(579), SITE(177381)), Value(Jmax(num(far8_111725), veil4_111726))}; call(G.mixc3_2567, undefined, t270264, uint32_t(3)); }); double seen4_111728 = (1.0 - num(({ const Value t270265[] = {Value(veil4_111726), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t270265, uint32_t(3)); })));
if ((seen4_111728 < 0.02)) {
continue;
}
(void)({ const Value t270267 = ({ const Value t270266[] = {col_111727, Value(seen4_111728)}; call(G.css2_2566, undefined, t270266, uint32_t(2)); }); set(c2_111673, NM(27), t270267, SITE(177382)); t270267; });
(void)({ const Value t270268 = c2_111673; invoke(t270268, NM(119), SITE(177383), nullptr, uint32_t(0)); });
(void)({ const Value t270269 = c2_111673; ({ const Value t270270[] = {get(b_111674, NM(7), SITE(177384)), add(yh_111676->v, Value(1.0))}; invoke(t270269, NM(326), SITE(177385), t270270, uint32_t(2)); }); });
double sc_111729 = (60.0 * (truthy(e_111722) ? 0.8 : 1.0)); double off3_111730 = ((num(own9_111691) * num(sp_111724)) * sc_111729);
{ double x_111731 = ({ double t270272 = (num(get(b_111674, NM(7), SITE(177386))) - 8.0); (t270272 - Jmod((Jmod(num(add(get(b_111674, NM(7), SITE(177387)), Value(off3_111730))), 8.0) + 8.0), 8.0)); });
for (; ({ double t270273 = x_111731; less(Value(t270273), add(right2_111690, Value(8.0)), 2); }); (void)(x_111731 = (x_111731 + 8.0))) {
{
double u_111732 = ((x_111731 + off3_111730) / sc_111729);
(void)({ const Value t270274 = c2_111673; ({ const Value t270275[] = {Value(x_111731), Value(({ Value t270281 = yh_111676->v; (num(t270281) - Jmin((H7_111713 * 0.7), ({ double t270280 = ({ double t270276 = (H7_111713 * num(a2_111723)); (t270276 * num((truthy(e_111722) ? Value(1.0) : tall2_111712))); }); (t270280 * ({ double t270279 = (0.75 + (0.5 * num(({ const Value t270277[] = {get(w_111682, NM(492), SITE(177388)), add(Value(1501.0), e_111722), Value((u_111732 * 0.5))}; call(G.noise_269, undefined, t270277, uint32_t(3)); })))); (t270279 + (0.25 * num(({ const Value t270278[] = {get(w_111682, NM(492), SITE(177389)), add(Value(1503.0), e_111722), Value((u_111732 * 1.7))}; call(G.noise_269, undefined, t270278, uint32_t(3)); })))); })); }))); }))}; invoke(t270274, NM(276), SITE(177390), t270275, uint32_t(2)); }); });
}
} }
(void)({ const Value t270282 = c2_111673; ({ const Value t270283[] = {right2_111690, add(yh_111676->v, Value(1.0))}; invoke(t270282, NM(276), SITE(177391), t270283, uint32_t(2)); }); });
(void)({ const Value t270284 = c2_111673; invoke(t270284, NM(204), SITE(177392), nullptr, uint32_t(0)); });
}
}
{
Value q2_111733 = ({ const Value t270285 = c2_111673; ({ const Value t270286[] = {Value(0.0), yh_111676->v, Value(0.0), ground8_111675}; invoke(t270285, NM(301), SITE(177393), t270286, uint32_t(4)); }); });
(void)({ const Value t270287 = q2_111733; ({ const Value t270288[] = {Value(0.0), ({ const Value t270289[] = {({ const Value t270290[] = {soil_111708, get(L5_111696, NM(579), SITE(177394)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_111681, NM(531), SITE(177395)))))))))}; call(G.mixc3_2567, undefined, t270290, uint32_t(3)); })}; call(G.css2_2566, undefined, t270289, uint32_t(1)); })}; invoke(t270287, NM(45), SITE(177396), t270288, uint32_t(2)); }); });
(void)({ const Value t270291 = q2_111733; ({ const Value t270292[] = {Value(1.0), ({ const Value t270293[] = {soil_111708}; call(G.css2_2566, undefined, t270293, uint32_t(1)); })}; invoke(t270291, NM(45), SITE(177397), t270292, uint32_t(2)); }); });
(void)({ const Value t270294 = q2_111733; set(c2_111673, NM(27), t270294, SITE(177398)); t270294; });
(void)({ const Value t270295 = c2_111673; ({ const Value t270296[] = {get(b_111674, NM(7), SITE(177399)), yh_111676->v, get(b_111674, NM(4), SITE(177400)), Value(({ Value t270298 = ({ Value t270297 = get(b_111674, NM(8), SITE(177401)); add(t270297, get(b_111674, NM(140), SITE(177402))); }); (num(t270298) - num(yh_111676->v)); }))}; invoke(t270295, NM(46), SITE(177403), t270296, uint32_t(4)); }); });
}
(void)({ const Value t270299 = self; ({ const Value t270300[] = {K2_111711, ({ const Value t270301 = L5_111696; ({ const Value t270302[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t270301, NM(193), SITE(177404), t270302, uint32_t(1)); }); }), Value(need3_111705), snow2_111701, soil_111708}; invoke(t270299, NM(1508), SITE(177405), t270300, uint32_t(5)); }); });
return K2_111711;
}
// function 164492
Value w19496(const Call& c) { (void)c;   const Value I2_111930 = c.fn->held_()[0]; const Value hz_111924 = c.fn->held_()[1]; const Value L5_111912 = c.fn->held_()[2]; const Value lit8_111915 = c.fn->held_()[3]; const double warm16_111927 = num(c.fn->held_()[4]); const Value cover3_111925 = c.fn->held_()[5]; const Value snow2_111918 = c.fn->held_()[6]; const Value here3_111913 = c.fn->held_()[7];  Value q2_111970 = c[0]; Value k_111971 = c[1]; Value t_111972 = c[2]; 
return f19492(q2_111970, 0.0, k_111971, t_111972, I2_111930, hz_111924, L5_111912, lit8_111915, warm16_111927, cover3_111925, snow2_111918, here3_111913);
}
// leave 166174
Value w19640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112710 = get(self, NM(790), SITE(179527)); Value C7_112711 = get(self, NM(794), SITE(179528));
if (truthy(C7_112711)) {
{
(void)eraseName(C7_112711, NM(1044));
(void)({ Value t272640; t272640 = ({ const Value t272641 = get(C7_112711, NM(1022), SITE(179529)); if (t272641.none()) goto L272639; invoke(t272641, NM(530), SITE(179530), nullptr, uint32_t(0)); }); L272639: t272640; });
}
}
(void)({ const Value t272642 = Value(array()); set(T6_112710, NM(117), t272642, SITE(179531)); t272642; });
(void)({ const Value t272643 = null; set(T6_112710, NM(502), t272643, SITE(179532)); t272643; });
(void)({ const Value t272644 = get(T6_112710, NM(845), SITE(179533)); invoke(t272644, NM(1394), SITE(179534), nullptr, uint32_t(0)); });
return undefined;
}
// tail 166555
Value w19675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_112864 = get(self, NM(150), SITE(180024));
return (truthy(get(W9_112864, NM(639), SITE(180027))) ? get(W9_112864, NM(847), SITE(180025)) : get(W9_112864, NM(394), SITE(180026)));
}
// start 167349
Value w19734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t274287[] = {get(self, NM(500), SITE(181129)), get(get(self, NM(76), SITE(181130)), NM(488), SITE(181131)), made(SHAPE(2733), {(({ Value t274288 = get(get(self, NM(76), SITE(181135)), NM(693), SITE(181136)); equal(t274288, Value(G.LIVE2_2350)); }) ? f2032(get(get(get(self, NM(2474), SITE(181132)), NM(1140), SITE(181133)), NM(3191), SITE(181134)), undefined) : null)})}; call(G.startAt_7584, undefined, t274287, uint32_t(3)); });
}
// take 168934
Value w19892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113856 = c[0]; 
if (!truthy(k_113856)) {
return Value(0.0);
}
if (less(get(self, NM(126), SITE(184188)), k_113856, 0)) {
(void)({ const Value t276828 = self; invoke(t276828, NM(147), SITE(184189), nullptr, uint32_t(0)); });
}
(void)({ const Value t276829 = self; const Value t276831 = get(t276829, NM(126), SITE(184190)); const double t276832 = (num(t276831) - num(k_113856)); set(t276829, NM(126), Value(t276832), SITE(184191)); t276832; });
double v_113857 = ({ double t276834 = ({ Value t276833 = get(self, NM(3255), SITE(184192)); double(i32(num(t276833)) >> (u32(num(get(self, NM(126), SITE(184193)))) & 31)); }); double(i32(t276834) & i32((double(int32_t(u32(1.0) << (u32(num(k_113856)) & 31))) - 1.0))); });
return Value(((v_113857 < double(int32_t(u32(1.0) << (u32((num(k_113856) - 1.0)) & 31)))) ? ((v_113857 - double(int32_t(u32(1.0) << (u32(num(k_113856)) & 31)))) + 1.0) : v_113857));
}
// clamp38 169631
Value w19965(const Call& c) { (void)c;     Value x_114209 = c[0]; 
return (less(x_114209, Value(0.0), 0) ? Value(0.0) : (less(x_114209, Value(1.0), 1) ? Value(1.0) : x_114209));
}
// know 171735
Value w20101(const Call& c) { (void)c;     Value x_114757 = c[0]; 
return Value(!!truthy(get(get(x_114757, NM(116), SITE(186913)), NM(2228), SITE(186914))));
}
// lines 171820
Value w20124(const Call& c) { (void)c;     Value x_114779 = c[0]; 
return listed({listed({TX(2), TX(15009)}), listed({TX(3234), TX(15010), TX(15011)}), listed({TX(3234), TX(15012), TX(15011)}), listed({TX(248), TX(1139)}), listed({TX(2), TX(15013)}), listed({TX(2649), TX(15014), TX(15015)}), listed({TX(3234), TX(15016), TX(15017)}), listed({TX(2), TX(15018)})});
}
// log 172029
Value w20188(const Call& c) { (void)c;     Value x_114838 = c[0]; Value k_114839 = c[1]; 
return glue({TX(15287), (equal(k_114839, TX(3231)) ? TX(15288) : (equal(get(get(x_114838, NM(116), SITE(186987)), NM(2209), SITE(186988)), TX(3232)) ? TX(15289) : TX(15290)))});
}
// none 172062
Value w20196(const Call& c) { (void)c;      
return TX(15337);
}
// tease 172190
Value w20244(const Call& c) { (void)c;      
return TX(15451);
}
// lines 172876
Value w20385(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15897)}), listed({TX(3247), TX(15898)}), listed({TX(3247), TX(15899)})});
}
// lines 172877
Value w20387(const Call& c) { (void)c;     Value q2_115030 = c[0]; 
return listed({listed({TX(2), TX(15900)}), listed({TX(15115), TX(15901)}), listed({TX(15115), (truthy(get(get(q2_115030, NM(116), SITE(187297)), NM(2228), SITE(187298))) ? TX(15902) : TX(15903))})});
}
// pick4 173125
Value w20403(const Call& c) { (void)c;     Value s2_115052 = c[0]; Value a2_115053 = c[1]; 
return element(a2_115053, std::floor(({ double t279755 = f5760(s2_115052); (t279755 * num(lengthOf(a2_115053, SITE(187311)))); })));
}
// weekly 175014
Value w20769(const Call& c) { Globals& G = *now_; (void)c;     Value l_115739 = c[0]; 
return ({ const Value t281649 = get(l_115739, NM(2135), SITE(188716)); truthy(t281649) ? t281649 : ({ const Value t281648[] = {Value(Jround((num(get(l_115739, NM(1309), SITE(188717))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp41_5724, undefined, t281648, uint32_t(3)); }); });
}
// fieldOf 175296
Value w20795(const Call& c) { (void)c;     Value e_115793 = c[0]; Value id_115794 = c[1]; 
return ({ Value t281757; t281757 = ({ const Value t281758 = get(e_115793, NM(2352), SITE(188806)); if (t281758.none()) goto L281756; element(t281758, id_115794); }); L281756: t281757; });
}
// summary 176065
Value w20814(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115837 = c[0]; 
return (truthy(s2_115837) ? made(SHAPE(2844), {get(s2_115837, NM(425), SITE(188874)), get(s2_115837, NM(678), SITE(188875)), get(s2_115837, NM(2135), SITE(188876)), get(s2_115837, NM(2120), SITE(188877)), ({ const Value t281840 = get(s2_115837, NM(1512), SITE(188878)); ({ const Value t281841[] = {Value(function(w20815, "", 1, {}, 2))}; invoke(t281840, NM(16), SITE(188879), t281841, uint32_t(1)); }); }), glue({TX(3911), get(s2_115837, NM(678), SITE(188880)), TX(16252), get(s2_115837, NM(2135), SITE(188881)), TX(3038), ({ const Value t281842[] = {get(s2_115837, NM(2120), SITE(188882))}; call(G.money_5728, undefined, t281842, uint32_t(1)); }), (truthy(lengthOf(get(s2_115837, NM(1512), SITE(188885)), SITE(188886))) ? glue({TX(2834), ({ const Value t281843[] = {get(element(get(s2_115837, NM(1512), SITE(188883)), 0.0), NM(495), SITE(188884))}; call(G.ours2_5748, undefined, t281843, uint32_t(1)); })}) : TX(16253)), (truthy(({ const Value t281846[] = {s2_115837}; call(G.place6_5971, undefined, t281846, uint32_t(1)); })) ? glue({TX(3038), ({ const Value t281844[] = {({ const Value t281845[] = {s2_115837}; call(G.place6_5971, undefined, t281845, uint32_t(1)); })}; call(G.cap3_5802, undefined, t281844, uint32_t(1)); })}) : TX(2)), TX(2883)})}) : null);
}
// function 176257
Value w20891(const Call& c) { (void)c;     Value x_116003 = c[0]; Value y_116004 = c[1]; 
return Value(({ Value t282614 = element(y_116004, 1.0); (num(t282614) - num(element(x_116003, 1.0))); }));
}
// function 176258
Value w20894(const Call& c) { (void)c;     Value x_116008 = c[0]; 
return element(x_116008, 1.0);
}
// function 176278
Value w20913(const Call& c) { (void)c;     Value x_116042 = c[0]; 
return get(get(x_116042, NM(806), SITE(189989)), NM(781), SITE(189990));
}
// function 177348
Value w21087(const Call& c) { (void)c;     Value c2_116400 = c[0]; 
return ({ const Value t283997 = c2_116400; ({ const Value t283998[] = {TX(4095), Value(function(w21088, "", 1, {c2_116400}, 2))}; invoke(t283997, NM(2444), SITE(191314), t283998, uint32_t(2)); }); });
}
// run8 178236
Value w21250(const Call& c) { (void)c;     Value G23_116749 = c[0]; 
return Value(({ double t284789 = (truthy(({ const Value t284784 = get(G23_116749, NM(1934), SITE(192094)); !truthy(t284784) ? t284784 : get(G23_116749, NM(148), SITE(192095)); })) ? (({ double t284783 = ({ Value t284782 = get(G23_116749, NM(186), SITE(192091)); (num(t284782) - num(get(G23_116749, NM(2148), SITE(192092)))); }); (t284783 + (num(get(G23_116749, NM(997), SITE(192093))) / 2.0)); }) + 0.1) : 0.0); double t284790 = ({ Value t284786 = ({ Value t284785 = get(get(G23_116749, NM(149), SITE(192096)), NM(7), SITE(192097)); add(t284785, Value((num(get(get(G23_116749, NM(149), SITE(192098)), NM(61), SITE(192099))) * 0.6))); }); (num(t284786) - num(get(G23_116749, NM(186), SITE(192100)))); }); Jmax(Jmax(Jmax(1.95, t284789), t284790), ({ double t284788 = ({ Value t284787 = get(G23_116749, NM(186), SITE(192101)); (num(t284787) - num(get(get(G23_116749, NM(158), SITE(192102)), NM(7), SITE(192103)))); }); (t284788 + (num(get(get(G23_116749, NM(158), SITE(192104)), NM(61), SITE(192105))) * 0.6)); })); }));
}
// blockAt 178909
Value w21322(const Call& c) { (void)c;     Value p_116965 = c[0]; Value hook_116966 = c[1]; Value t285423 = c[2]; if (t285423.undef()) t285423 = Value(0.0); Value a2_116967 = t285423; Value t285424 = c[3]; if (t285424.undef()) t285424 = Value(0.0); Value t_116968 = t285424; Value t285425 = c[4]; if (t285425.undef()) t285425 = Value(0.0); Value pull2_116969 = t285425; Value t285426 = c[5]; if (t285426.undef()) t285426 = Value(1.0); Value side8_116970 = t285426; 
for (Walk t285427(listed({Value((-0.07)), Value(0.07)})); t285427.next();) { Value d_116971 = t285427.now();
(void)({ const Value t285428 = p_116965; ({ const Value t285429[] = {d_116971, Value(0.035), Value(0.035), TX(1829)}; invoke(t285428, NM(171), SITE(192521), t285429, uint32_t(4)); }); });
}
(void)({ const Value t285430 = p_116965; ({ const Value t285431[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(4289)}; invoke(t285430, NM(61), SITE(192522), t285431, uint32_t(5)); }); });
(void)({ const Value t285432 = p_116965; ({ const Value t285433[] = {Value(0.0), Value(0.0), Value(function(w21323, "", 1, {hook_116966, t_116968, pull2_116969, side8_116970}, 2)), a2_116967}; invoke(t285432, NM(664), SITE(192523), t285433, uint32_t(4)); }); });
return undefined;
}
// function 179130
Value w21354(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117069 = c[0]; 
(void)({ const Value t285613 = p2_117069; ({ const Value t285614[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_6088}; invoke(t285613, NM(171), SITE(192666), t285614, uint32_t(4)); }); });
(void)({ const Value t285615 = p2_117069; ({ const Value t285616[] = {Value(0.0), Value(0.0), Value(0.02), TX(4568), Value(0.0)}; invoke(t285615, NM(171), SITE(192667), t285616, uint32_t(5)); }); });
(void)({ const Value t285617 = p2_117069; ({ const Value t285618[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_6088, Value(0.005)}; invoke(t285617, NM(117), SITE(192668), t285618, uint32_t(3)); }); });
return undefined;
}
// function 179170
Value w21367(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117093 = c[0]; 
const Value t285704 = c2_117093; needObject(t285704); Value P15_117094 = get(t285704, NM(876), SITE(192729)); double x_117095 = (num(get(P15_117094, NM(1797), SITE(192730))) - 0.5); Value w_117096 = ({ const Value t285705[] = {TX(3159), get(P15_117094, NM(715), SITE(192731))}; construct(G.Way2_6055, t285705, uint32_t(2)); });
(void)({ const Value t285708 = ({ const Value t285706 = w_117096; ({ const Value t285707[] = {Value(x_117095), Value(1.05)}; invoke(t285706, NM(1131), SITE(192732), t285707, uint32_t(2)); }); }); ({ const Value t285709[] = {Value(1.0)}; invoke(t285708, NM(169), SITE(192733), t285709, uint32_t(1)); }); });
Value t0_117097 = get(w_117096, NM(174), SITE(192734));
(void)({ const Value t285720 = ({ const Value t285718 = ({ const Value t285716 = ({ const Value t285714 = ({ const Value t285712 = ({ const Value t285710 = w_117096; ({ const Value t285711[] = {TX(286), Value(1.6), made(SHAPE(1041), {made(SHAPE(2941), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t285710, NM(1135), SITE(192735), t285711, uint32_t(3)); }); }); ({ const Value t285713[] = {TX(1600), Value(0.5)}; invoke(t285712, NM(1135), SITE(192736), t285713, uint32_t(2)); }); }); ({ const Value t285715[] = {TX(272), Value(1.6)}; invoke(t285714, NM(1135), SITE(192737), t285715, uint32_t(2)); }); }); ({ const Value t285717[] = {TX(1209), Value(1.8), made(SHAPE(1041), {made(SHAPE(1065), {Value((-0.4))})})}; invoke(t285716, NM(1135), SITE(192738), t285717, uint32_t(3)); }); }); ({ const Value t285719[] = {get(P15_117094, NM(715), SITE(192739)), Value(1.05)}; invoke(t285718, NM(1131), SITE(192740), t285719, uint32_t(2)); }); }); invoke(t285720, NM(101), SITE(192741), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_117096, NM(174), SITE(192742)), listed({listed({add(t0_117097, Value(1.1)), TX(3159), TX(16938)})}), listed({listed({add(t0_117097, Value(1.6)), TX(4709), Value(0.0), Value(0.8), add(t0_117097, Value(3.2))})}), Value(function(w21368, "at", 1, {w_117096, t0_117097, Value(x_117095)}, 2))});
}
// at 179215
Value w21382(const Call& c) { (void)c;   const Value h4_117129 = c.fn->held_()[0]; const Value k_117128 = c.fn->held_()[1];  Value t_117131 = c[0]; 
return made(SHAPE(2949), {({ const Value t285831 = h4_117129; ({ const Value t285832[] = {t_117131}; invoke(t285831, NM(81), SITE(192814), t285832, uint32_t(1)); }); }), listed({({ const Value t285833 = k_117128; ({ const Value t285834[] = {t_117131}; invoke(t285833, NM(81), SITE(192815), t285834, uint32_t(1)); }); })})});
}
// LIVE 179290
Value w21426(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_6155;
}
// key5 179349
Value w21445(const Call& c) { (void)c;     Value s2_117162 = c[0]; 
return ({ const Value t285915 = listed({TX(3020), Value(Jround((num(({ const Value t285914 = get(s2_117162, NM(488), SITE(192876)); !t285914.none() ? t285914 : Value(14.0); })) * 3.0))), get(s2_117162, NM(754), SITE(192877)), get(s2_117162, NM(1464), SITE(192878)), get(s2_117162, NM(98), SITE(192879))}); invoke(t285915, NM(17), SITE(192880), nullptr, uint32_t(0)); });
}
// weeks2 180521
Value w21557(const Call& c) { (void)c;     Value q2_117457 = c[0]; Value s2_117458 = c[1]; Value L5_117459 = c[2]; 
return made(SHAPE(2955), {Value(Jmod((std::floor((((num(({ const Value t286776 = get(q2_117457, NM(2135), SITE(193545)); truthy(t286776) ? t286776 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_117458), 4.0)), Value(!(Jmod(num(s2_117458), 3.0) == 1.0))});
}
// function 181062
Value w21647(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117673 = c[0]; 
return ({ const Value t287507[] = {p3_117673, Value(1.0)}; call(G.lying_2426, undefined, t287507, uint32_t(2)); });
}
// key 181189
Value w21669(const Call& c) { (void)c;      
return TX(17179);
}
// dropped 181434
Value w21726(const Call& c) { Globals& G = *now_; (void)c;     Value p_117894 = c[0]; Value x_117895 = c[1]; Value t287997 = c[2]; if (t287997.undef()) t287997 = Value(object()); Value o_117896 = t287997; Value t287998 = c[3]; if (t287998.undef()) t287998 = Value(0.0); Value y_117897 = t287998; 
(void)({ const Value t287999 = p_117894; ({ const Value t288000[] = {add(x_117895, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t287999, NM(239), SITE(194299), t288000, uint32_t(3)); }); });
(void)({ const Value t288001 = p_117894; ({ const Value t288002[] = {glue({TX(89), add(x_117895, Value(0.3)), TX(17210), add(x_117895, Value(0.6)), TX(17054), add(x_117895, Value(0.95)), TX(17211), add(x_117895, Value(0.7)), TX(4740), add(x_117895, Value(0.3)), TX(17212)}), TX(4705), Value(0.0)}; invoke(t288001, NM(550), SITE(194300), t288002, uint32_t(3)); }); });
(void)({ const Value t288003 = p_117894; ({ const Value t288004[] = {x_117895, add(Value((-0.03)), y_117897), Value(function(w21727, "", 1, {o_117896}, 2)), Value(0.035)}; invoke(t288003, NM(664), SITE(194301), t288004, uint32_t(4)); }); });
(void)({ const Value t288005 = p_117894; ({ const Value t288006[] = {listed({listed({add(x_117895, Value(1.05)), Value(0.0)}), listed({add(x_117895, Value(1.2)), Value(0.01)}), listed({add(x_117895, Value(1.17)), Value(0.09)}), listed({add(x_117895, Value(1.08)), Value(0.06)})}), TX(1836), G.INK14_6213, Value(0.006)}; invoke(t288005, NM(124), SITE(194302), t288006, uint32_t(4)); }); });
(void)({ const Value t288007 = p_117894; ({ const Value t288008[] = {listed({listed({add(x_117895, Value(0.72)), Value(0.0)}), listed({add(x_117895, Value(0.8)), Value(0.0)}), listed({add(x_117895, Value(0.77)), Value(0.05)})}), TX(1836), G.INK14_6213, Value(0.005)}; invoke(t288007, NM(124), SITE(194303), t288008, uint32_t(4)); }); });
return undefined;
}
// wrecked 181696
Value w21743(const Call& c) { Globals& G = *now_; (void)c;     Value d_117948 = c[0]; Value G23_117949 = c[1]; 
return (equal(get(d_117948, NM(152), SITE(194348)), TX(4685)) ? made(SHAPE(1128), {Value(1.0)}) : ({ const Value t288110[] = {d_117948}; call(G.lying4_6237, undefined, t288110, uint32_t(1)); }));
}
// on9 182111
Value w21757(const Call& c) { (void)c;     Value t_117995 = c[0]; Value a2_117996 = c[1]; Value b_117997 = c[2]; 
return Value((less(t_117995, a2_117996, 3) && less(t_117995, b_117997, 0)));
}
// at 183108
Value w21875(const Call& c) { Globals& G = *now_; (void)c;   const Value k_118316 = c.fn->held_()[0]; const Value t0_118317 = c.fn->held_()[1]; const Value t1_118318 = c.fn->held_()[2]; const double a2_118314 = num(c.fn->held_()[3]);  Value t_118319 = c[0]; 
Value m3_118320 = ({ const Value t288898 = k_118316; ({ const Value t288899[] = {t_118319}; invoke(t288898, NM(81), SITE(194977), t288899, uint32_t(1)); }); });
return made(SHAPE(1014), {listed({m3_118320}), (truthy(({ const Value t288901 = ({ const Value t288900[] = {t_118319, Value((num(t0_118317) - 0.5)), add(t1_118318, Value(2.6))}; call(G.on10_6300, undefined, t288900, uint32_t(3)); }); !truthy(t288901) ? t288901 : m3_118320; })) ? listed({Value(function(w21876, "", 1, {m3_118320, Value(a2_118314)}, 2))}) : Value(array()))});
}
// get 183659
static Sleeper g21958(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_118510 = c[0]; Value how_118511 = c[1]; 
Value r4_118512 = (co_await Wait{({ const Value t289441[] = {({ const Value t289442[] = {u_118510, TX(13946)}; construct(global(NM(3572), SITE(195461)), t289442, uint32_t(2)); })}; call(global(NM(1325), SITE(195460)), undefined, t289441, uint32_t(1)); })});
if (!truthy(get(r4_118512, NM(1332), SITE(195462)))) {
throw Thrown{({ const Value t289443[] = {u_118510}; construct(global(NM(1616), SITE(195463)), t289443, uint32_t(1)); })};
}
co_return ({ const Value t289444 = r4_118512; const Value t289445 = element(t289444, how_118511); call(t289445, t289444, nullptr, uint32_t(0)); });
}
Value w21958(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21958(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 184360
Value w22061(const Call& c) { (void)c;   const Value R6_118781 = c.fn->held_()[0]; const Value G23_118779 = c.fn->held_()[1]; const double up6_118787 = num(c.fn->held_()[2]); const Value a2_118783 = c.fn->held_()[3];  Value p2_118828 = c[0]; 
return ({ const Value t290796 = R6_118781; ({ const Value t290797[] = {p2_118828, G23_118779, Value(up6_118787), a2_118783}; invoke(t290796, NM(1851), SITE(196788), t290797, uint32_t(4)); }); });
}
// function 185171
Value w22210(const Call& c) { (void)c;     Value p3_119215 = c[0]; 
(void)({ const Value t291673 = p3_119215; ({ const Value t291674[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(652), Value(0.022)}; invoke(t291673, NM(570), SITE(197613), t291674, uint32_t(3)); }); });
(void)({ const Value t291675 = p3_119215; ({ const Value t291676[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(4161), Value(0.0)}; invoke(t291675, NM(124), SITE(197614), t291676, uint32_t(3)); }); });
return undefined;
}
// show 185304
Value w22230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_119264 = c[0]; Value t291747 = c[1]; if (t291747.undef()) t291747 = Value(object()); Value o_119265 = t291747; 
(void)({ const Value t291748 = global(NM(50), SITE(197666)); ({ const Value t291749[] = {self, made(SHAPE(3052), {q2_119264, get(q2_119264, NM(673), SITE(197667)), q2_119264, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t291748, NM(55), SITE(197668), t291749, uint32_t(2)); }); });
(void)({ const Value t291750 = get(self, NM(1141), SITE(197669)); ({ const Value t291751[] = {get(q2_119264, NM(495), SITE(197670)), ({ const Value t291752 = get(q2_119264, NM(1227), SITE(197671)); truthy(t291752) ? t291752 : Value(0.0); }), get(q2_119264, NM(3755), SITE(197672))}; invoke(t291750, NM(76), SITE(197673), t291751, uint32_t(3)); }); });
(void)({ Value t291754 = get(self, NM(1714), SITE(197674)); ({ const Value t291753 = ({ 0.0; undefined; }); set(t291754, NM(495), t291753, SITE(197675)); t291753; }); });
(void)({ const Value t291755 = get(get(self, NM(1141), SITE(197676)), NM(127), SITE(197677)); set(self, NM(703), t291755, SITE(197678)); t291755; });
(void)({ const double t291756 = 1.0; set(get(self, NM(1460), SITE(197679)), NM(493), Value(t291756), SITE(197680)); t291756; });
Value s2_119266 = ({ const Value t291758 = ({ const Value t291757 = get(q2_119264, NM(1459), SITE(197681)); truthy(t291757) ? t291757 : get(q2_119264, NM(2135), SITE(197682)); }); truthy(t291758) ? t291758 : Value(1.0); }); Value set8_119267 = ({ Value t291759 = G.SETS4_6254; element(t291759, get(q2_119264, NM(673), SITE(197683))); });
(void)({ const Value t291760 = (truthy(set8_119267) ? Value(object()) : f6656(get(q2_119264, NM(673), SITE(197684)), q2_119264)); set(self, NM(337), t291760, SITE(197685)); t291760; });
(void)({ const Value t291762 = made(SHAPE(3053), {s2_119266, Value(array()), ({ Value t291761 = listed({TX(3636), TX(4734), TX(4729)}); element(t291761, Jmod(num(s2_119266), 3.0)); })}); set(self, NM(296), t291762, SITE(197686)); t291762; });
const Value t291763 = listOf(listed({get(self, NM(4), SITE(197687)), get(self, NM(140), SITE(197688))})); Value w_119268 = element(t291763, 0.0); Value h4_119269 = element(t291763, 1.0);
if (truthy(w_119268)) {
(void)({ const Value t291764 = self; ({ const Value t291765[] = {w_119268, h4_119269}; invoke(t291764, NM(4292), SITE(197689), t291765, uint32_t(2)); }); });
}
(void)({ const Value t291766 = o_119265; set(self, NM(4035), t291766, SITE(197690)); t291766; });
return self;
}
// function 185395
Value w22246(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_119299 = c[0]; 
return ({ const Value t291933 = G.Film_6403; ({ const Value t291934[] = {q2_119299, ({ const Value t291935 = self; ({ const Value t291936[] = {q2_119299}; invoke(t291935, NM(1141), SITE(197823), t291936, uint32_t(1)); }); })}; invoke(t291933, NM(3203), SITE(197824), t291934, uint32_t(2)); }); });
}
// base 185705
Value w22293(const Call& c) { Globals& G = *now_; (void)c;     Value p_119486 = c[0]; Value b_119487 = c[1]; 
Value R6_119488 = ({ const Value t292305[] = {Value(41.0)}; call(G.rng7_6415, undefined, t292305, uint32_t(1)); });
(void)({ const Value t292306[] = {p_119486, b_119487}; call(G.sky_6426, undefined, t292306, uint32_t(2)); });
(void)({ const Value t292307 = get(p_119486, NM(7), SITE(198033)); invoke(t292307, NM(119), SITE(198034), nullptr, uint32_t(0)); });
(void)({ const Value t292308 = get(p_119486, NM(7), SITE(198035)); ({ const Value t292309[] = {element(b_119487, 0.0), Value(0.0)}; invoke(t292308, NM(326), SITE(198036), t292309, uint32_t(2)); }); });
{ Value a2_119493 = element(b_119487, 0.0);
for (; ({ Value t292311 = a2_119493; less(t292311, add(element(b_119487, 1.0), Value(0.3)), 2); }); (void)(a2_119493 = add(a2_119493, Value(0.3)))) {
(void)({ const Value t292312 = get(p_119486, NM(7), SITE(198037)); ({ const Value t292313[] = {a2_119493, Value(({ double t292315 = ({ double t292314 = (1.9 + (0.5 * std::sin(((num(a2_119493) * 0.31) + 1.0)))); (t292314 + (0.16 * std::sin((num(a2_119493) * 1.3)))); }); (t292315 + (0.05 * num(call(R6_119488, undefined, nullptr, uint32_t(0))))); }))}; invoke(t292312, NM(276), SITE(198038), t292313, uint32_t(2)); }); });
} }
(void)({ const Value t292316 = get(p_119486, NM(7), SITE(198039)); ({ const Value t292317[] = {add(element(b_119487, 1.0), Value(0.3)), Value(0.0)}; invoke(t292316, NM(276), SITE(198040), t292317, uint32_t(2)); }); });
(void)({ const Value t292318 = get(p_119486, NM(7), SITE(198041)); invoke(t292318, NM(277), SITE(198042), nullptr, uint32_t(0)); });
(void)({ const Value t292319 = TX(17455); set(get(p_119486, NM(7), SITE(198043)), NM(27), t292319, SITE(198044)); t292319; });
(void)({ const Value t292320 = get(p_119486, NM(7), SITE(198045)); invoke(t292320, NM(204), SITE(198046), nullptr, uint32_t(0)); });
if (less(element(b_119487, 1.0), Value(9.0), 1)) {
(void)({ const Value t292321[] = {p_119486, Value(9.1), Value(0.0), Value(5.4), R6_119488}; call(G.tree5_6429, undefined, t292321, uint32_t(5)); });
}
if (less(element(b_119487, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t292322[] = {p_119486, Value((-8.2)), Value(0.0), Value(6.0), R6_119488}; call(G.tree5_6429, undefined, t292322, uint32_t(5)); });
}
double A3_119489 = (-6.1); double B14_119490 = 7.3; double E2_119491 = 3.55;
(void)({ const Value t292323[] = {p_119486, Value(A3_119489), Value(G.FLOOR4_6442), Value((B14_119490 - A3_119489)), Value((E2_119491 - G.FLOOR4_6442)), Value(0.22), TX(17456), R6_119488, Value(0.3)}; call(G.planks2_6425, undefined, t292323, uint32_t(9)); });
(void)({ const Value t292324 = p_119486; ({ const Value t292325[] = {Value(A3_119489), Value(G.FLOOR4_6442), Value((B14_119490 - A3_119489)), Value(0.42), TX(17457), Value(0.0)}; invoke(t292324, NM(61), SITE(198047), t292325, uint32_t(6)); }); });
{ double a2_119494 = A3_119489;
for (; (a2_119494 < B14_119490); (void)(a2_119494 = ({ double t292326 = a2_119494; (t292326 + (0.4 + (0.2 * num(call(R6_119488, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t292328 = p_119486; ({ const Value t292329[] = {listed({listed({Value(a2_119494), Value(({ double t292330 = G.FLOOR4_6442; (t292330 + (less(call(R6_119488, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_119494), Value(({ double t292331 = G.FLOOR4_6442; (t292331 + (less(call(R6_119488, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(17458), Value(0.016)}; invoke(t292328, NM(117), SITE(198048), t292329, uint32_t(3)); }); });
} }
(void)({ const Value t292332 = p_119486; ({ const Value t292333[] = {listed({listed({Value(A3_119489), Value((G.FLOOR4_6442 + 0.2))}), listed({Value(B14_119490), Value((G.FLOOR4_6442 + 0.2))})}), TX(17459), Value(0.014)}; invoke(t292332, NM(117), SITE(198049), t292333, uint32_t(3)); }); });
(void)({ const Value t292334 = p_119486; ({ const Value t292335[] = {listed({listed({Value((A3_119489 - 0.4)), Value((E2_119491 - 0.12))}), listed({Value((B14_119490 + 0.4)), Value((E2_119491 - 0.12))}), listed({Value((B14_119490 - 0.1)), Value(6.1)}), listed({Value((A3_119489 + 0.1)), Value(6.1)})}), TX(17460)}; invoke(t292334, NM(124), SITE(198050), t292335, uint32_t(2)); }); });
{ double y_119495 = E2_119491; double i_119496 = 0.0;
for (; (y_119495 < 6.05); (void)(y_119495 = (y_119495 + 0.24)), (i_119496 = (i_119496 + 1.0))) {
{
double q2_119497 = (((y_119495 - E2_119491) / 2.6) * 0.45);
(void)({ const Value t292337 = p_119486; ({ const Value t292338[] = {listed({listed({Value(((A3_119489 - 0.4) + q2_119497)), Value(y_119495)}), listed({Value(((B14_119490 + 0.4) - q2_119497)), Value(y_119495)})}), TX(17461), Value(0.02)}; invoke(t292337, NM(117), SITE(198051), t292338, uint32_t(3)); }); });
{ double a2_119498 = (((A3_119489 - 0.3) + q2_119497) + (double(i32(i_119496) & i32(1.0)) * 0.13));
for (; (a2_119498 < ((B14_119490 + 0.3) - q2_119497)); (void)(a2_119498 = (a2_119498 + 0.26))) {
if ((({ double t292340 = a2_119498; (t292340 > (num(element(b_119487, 0.0)) - 0.3)); }) && ({ double t292341 = a2_119498; less(Value(t292341), add(element(b_119487, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t292342 = p_119486; ({ const Value t292343[] = {listed({listed({Value(a2_119498), Value(y_119495)}), listed({Value(a2_119498), Value((y_119495 + 0.22))})}), TX(17462), Value(0.012)}; invoke(t292342, NM(117), SITE(198052), t292343, uint32_t(3)); }); });
if (less(call(R6_119488, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t292344 = p_119486; ({ const Value t292345[] = {Value((a2_119498 + 0.02)), Value((y_119495 + 0.02)), Value(0.22), Value(0.2), (less(call(R6_119488, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17463) : TX(17464)), Value(0.0)}; invoke(t292344, NM(61), SITE(198053), t292345, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t292346 = p_119486; ({ const Value t292347[] = {Value((A3_119489 - 0.45)), Value((E2_119491 - 0.2)), Value(((B14_119490 - A3_119489) + 0.9)), Value(0.1), TX(5770)}; invoke(t292346, NM(61), SITE(198054), t292347, uint32_t(5)); }); });
(void)({ const Value t292348 = p_119486; ({ const Value t292349[] = {listed({listed({Value((B14_119490 + 0.1)), Value((E2_119491 - 0.16))}), listed({Value((B14_119490 + 0.1)), Value(0.3)})}), TX(5770), Value(0.09)}; invoke(t292348, NM(570), SITE(198055), t292349, uint32_t(3)); }); });
if (less(element(b_119487, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t292350 = p_119486; ({ const Value t292351[] = {Value((B14_119490 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(17465), Value(1.0), Value(0.06)}; invoke(t292350, NM(61), SITE(198056), t292351, uint32_t(7)); }); });
for (Walk t292352(listed({Value(0.0), Value(0.32), Value(0.56)})); t292352.next();) { Value y_119499 = t292352.now();
(void)({ const Value t292353 = p_119486; ({ const Value t292354[] = {listed({listed({Value((B14_119490 - 0.1)), y_119499}), listed({Value((B14_119490 + 0.65)), y_119499})}), TX(17466), Value(0.03)}; invoke(t292353, NM(117), SITE(198057), t292354, uint32_t(3)); }); });
}
}
}
(void)({ const Value t292355 = p_119486; ({ const Value t292356[] = {Value(G.D0_6439), Value(G.FLOOR4_6442), Value(({ double t292357 = G.D1_6440; (t292357 - G.D0_6439); })), Value(({ double t292358 = G.DH2_6441; (t292358 - G.FLOOR4_6442); })), TX(12278), Value(0.0)}; invoke(t292355, NM(61), SITE(198058), t292356, uint32_t(6)); }); });
(void)({ const Value t292359[] = {p_119486, Value(G.D0_6439), Value(0.3), Value(({ double t292360 = G.D1_6440; (t292360 - G.D0_6439); })), Value((G.DH2_6441 - 0.3)), Value(0.19), TX(17467), R6_119488, Value(0.26)}; call(G.planks2_6425, undefined, t292359, uint32_t(9)); });
(void)({ const Value t292361 = p_119486; ({ const Value t292362[] = {Value(G.D0_6439), Value(G.FLOOR4_6442), Value(({ double t292363 = G.D1_6440; (t292363 - G.D0_6439); })), Value(0.48), ({ const Value t292364 = p_119486; ({ const Value t292365[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR4_6442), listed({Value(0.0), TX(17468)}), listed({Value(1.0), TX(17469)})}; invoke(t292364, NM(127), SITE(198059), t292365, uint32_t(6)); }); }), Value(0.0)}; invoke(t292361, NM(61), SITE(198060), t292362, uint32_t(6)); }); });
{ double i_119500 = 0.0;
for (; (i_119500 < 190.0); (i_119500 = (i_119500 + 1.0))) {
{
Value a2_119501 = ({ const Value t292367[] = {Value(G.D0_6439), Value(G.D1_6440), call(R6_119488, undefined, nullptr, uint32_t(0))}; call(G.mix31_6412, undefined, t292367, uint32_t(3)); }); double y_119502 = ({ double t292368 = G.FLOOR4_6442; (t292368 + (num(call(R6_119488, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_119503 = ((num(call(R6_119488, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t292369 = p_119486; ({ const Value t292370[] = {listed({listed({a2_119501, Value(y_119502)}), listed({add(a2_119501, Value((0.13 * std::cos(d_119503)))), Value((y_119502 + (0.03 * std::sin((d_119503 * 5.0)))))})}), ({ Value t292371 = listed({TX(17470), TX(17471), TX(17472)}); element(t292371, double(i32((num(call(R6_119488, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t292369, NM(117), SITE(198061), t292370, uint32_t(3)); }); });
}
} }
(void)({ const Value t292372 = p_119486; ({ const Value t292373[] = {Value(G.D0_6439), Value(1.86), Value(({ double t292374 = G.D1_6440; (t292374 - G.D0_6439); })), Value(0.13), TX(17473)}; invoke(t292372, NM(61), SITE(198062), t292373, uint32_t(5)); }); });
for (Walk t292375(listed({Value((-1.5)), Value(1.2)})); t292375.next();) { Value a2_119504 = t292375.now();
{
(void)({ const Value t292376 = p_119486; ({ const Value t292377[] = {a2_119504, Value(0.3), Value(0.15), Value(2.6), TX(17474)}; invoke(t292376, NM(61), SITE(198063), t292377, uint32_t(5)); }); });
(void)({ const Value t292378 = p_119486; ({ const Value t292379[] = {listed({listed({add(a2_119504, Value(0.15)), Value(1.9)}), listed({add(a2_119504, Value(0.6)), Value(2.6)})}), TX(17474), Value(0.1)}; invoke(t292378, NM(117), SITE(198064), t292379, uint32_t(3)); }); });
}
}
(void)({ const Value t292380 = p_119486; ({ const Value t292381[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(17475)}; invoke(t292380, NM(61), SITE(198065), t292381, uint32_t(5)); }); });
if (truthy(G.tins_2464)) { (void)({ const Value t292382 = p_119486; ({ const Value t292383[] = {Value((-2.4)), Value(2.04), Value(function(w22294, "", 1, {}, 2))}; invoke(t292382, NM(664), SITE(198066), t292383, uint32_t(3)); }); });
 }
(void)({ const Value t292384 = p_119486; ({ const Value t292385[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(17476), Value(0.035)}; invoke(t292384, NM(117), SITE(198067), t292385, uint32_t(3)); }); });
for (Walk t292386(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t292386.next();) { Value d_119506 = t292386.now();
(void)({ const Value t292387 = p_119486; ({ const Value t292388[] = {listed({listed({Value(((-0.72) + (num(d_119506) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_119506), Value(0.98)})}), TX(12099), Value(0.014)}; invoke(t292387, NM(117), SITE(198068), t292388, uint32_t(3)); }); });
}
(void)({ const Value t292389 = p_119486; ({ const Value t292390[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(12099), Value(0.022)}; invoke(t292389, NM(117), SITE(198069), t292390, uint32_t(3)); }); });
(void)({ const Value t292391 = p_119486; ({ const Value t292392[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU83_6409, TX(17477), Value(0.06)}; invoke(t292391, NM(275), SITE(198070), t292392, uint32_t(7)); }); });
(void)({ const Value t292393 = p_119486; ({ const Value t292394[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU83_6409, TX(12278), Value(0.03)}; invoke(t292393, NM(275), SITE(198071), t292394, uint32_t(7)); }); });
(void)({ const Value t292395 = p_119486; ({ const Value t292396[] = {Value(2.35), Value(2.22), Value(function(w22295, "", 1, {}, 2))}; invoke(t292395, NM(664), SITE(198072), t292396, uint32_t(3)); }); });

(void)f22296(2.72, 0.2, p_119486, R6_119488);
(void)f22296(2.82, 0.66, p_119486, R6_119488);
(void)f22296(1.95, 0.22, p_119486, R6_119488);
(void)({ const Value t292397 = p_119486; ({ const Value t292398[] = {Value((G.D0_6439 - 3.3)), Value((G.DH2_6441 + 0.1)), Value((({ double t292399 = G.D1_6440; (t292399 - G.D0_6439); }) + 6.6)), Value(0.09), TX(6764)}; invoke(t292397, NM(61), SITE(198073), t292398, uint32_t(5)); }); });
for (Walk t292400(listed({listed({Value((G.D0_6439 - 3.25)), Value(3.15)}), listed({Value((G.D1_6440 + 0.1)), Value(3.15)})})); t292400.next();) { const Value t292401 = listOf(t292400.now()); Value a2_119514 = element(t292401, 0.0); Value w_119515 = element(t292401, 1.0);
{
(void)({ const Value t292402[] = {p_119486, a2_119514, Value((G.FLOOR4_6442 + 0.08)), w_119515, Value((G.DH2_6441 - 0.02)), Value(0.24), TX(17478), R6_119488, Value(0.25)}; call(G.planks2_6425, undefined, t292402, uint32_t(9)); });
for (Walk t292403(listed({listed({Value(0.06), Value(0.16), Value((num(w_119515) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_119515) - 0.06)), Value(2.76)})})); t292403.next();) { const Value t292404 = listOf(t292403.now()); Value c2_119516 = element(t292404, 0.0); Value d_119517 = element(t292404, 1.0); Value e_119518 = element(t292404, 2.0); Value f3_119519 = element(t292404, 3.0);
(void)({ const Value t292405 = p_119486; ({ const Value t292406[] = {listed({listed({add(a2_119514, c2_119516), d_119517}), listed({add(a2_119514, e_119518), f3_119519})}), TX(17479), Value(0.11)}; invoke(t292405, NM(117), SITE(198074), t292406, uint32_t(3)); }); });
}
for (Walk t292407(listed({Value(0.02), Value(1.46), Value(2.78)})); t292407.next();) { Value y_119520 = t292407.now();
(void)({ const Value t292408 = p_119486; ({ const Value t292409[] = {a2_119514, Value((num(y_119520) - 0.05)), w_119515, Value(0.13), TX(17479), TX(17480), Value(0.0), Value(0.01)}; invoke(t292408, NM(61), SITE(198075), t292409, uint32_t(8)); }); });
}
for (Walk t292410(listed({Value(0.5), Value((num(w_119515) - 0.5))})); t292410.next();) { Value q2_119521 = t292410.now();
{
(void)({ const Value t292411 = p_119486; ({ const Value t292412[] = {Value((num(add(a2_119514, q2_119521)) - 0.03)), Value((G.DH2_6441 - 0.08)), Value(0.06), Value(0.24), TX(4290)}; invoke(t292411, NM(61), SITE(198076), t292412, uint32_t(5)); }); });
(void)({ const Value t292413 = p_119486; ({ const Value t292414[] = {add(a2_119514, q2_119521), Value((G.DH2_6441 + 0.16)), Value(0.07), TX(1840)}; invoke(t292413, NM(171), SITE(198077), t292414, uint32_t(4)); }); });
}
}
}
}
for (Walk t292415(listed({Value((G.D0_6439 - 0.1)), Value((G.D1_6440 - 0.04))})); t292415.next();) { Value a2_119522 = t292415.now();
(void)({ const Value t292416 = p_119486; ({ const Value t292417[] = {a2_119522, Value(G.FLOOR4_6442), Value(0.14), Value((G.DH2_6441 + 0.16)), TX(17481)}; invoke(t292416, NM(61), SITE(198078), t292417, uint32_t(5)); }); });
}
(void)({ const Value t292418 = p_119486; ({ const Value t292419[] = {Value((G.D0_6439 - 0.1)), Value((G.DH2_6441 - 0.02)), Value((({ double t292420 = G.D1_6440; (t292420 - G.D0_6439); }) + 0.2)), Value(0.14), TX(17481)}; invoke(t292418, NM(61), SITE(198079), t292419, uint32_t(5)); }); });
(void)({ const Value t292421[] = {p_119486, b_119487, Value(G.FLOOR4_6442), TX(17482), TX(17483), R6_119488, Value(20.0)}; call(G.wet6_6427, undefined, t292421, uint32_t(7)); });
for (Walk t292422(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t292422.next();) { Value y_119523 = t292422.now();
(void)({ const Value t292423 = p_119486; ({ const Value t292424[] = {({ const Value t292425 = global(NM(122), SITE(198080)); ({ const Value t292426[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w22297, "", 2, {b_119487, y_119523}, 2))}; invoke(t292425, NM(123), SITE(198081), t292426, uint32_t(2)); }); }), TX(17484), Value(0.1)}; invoke(t292423, NM(117), SITE(198082), t292424, uint32_t(3)); }); });
}
(void)({ const Value t292427[] = {p_119486, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools4_6428, undefined, t292427, uint32_t(2)); });
if (less(element(b_119487, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t292428 = p_119486; ({ const Value t292429[] = {Value(8.75), Value((-0.35)), Value(function(w22298, "", 1, {}, 2))}; invoke(t292428, NM(664), SITE(198083), t292429, uint32_t(3)); }); });
}
}
if (less(element(b_119487, 0.0), Value((-7.0)), 0)) {
{
for (Walk t292430(listed({Value(0.35), Value(0.75), Value(1.1)})); t292430.next();) { Value y_119527 = t292430.now();
(void)({ const Value t292431 = p_119486; ({ const Value t292432[] = {Value((-10.6)), y_119527, Value(4.1), Value(0.08), TX(17485)}; invoke(t292431, NM(61), SITE(198084), t292432, uint32_t(5)); }); });
}
for (Walk t292433(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t292433.next();) { Value a2_119528 = t292433.now();
(void)({ const Value t292434 = p_119486; ({ const Value t292435[] = {a2_119528, Value((-0.2)), Value(0.12), Value(1.5), TX(17485)}; invoke(t292434, NM(61), SITE(198085), t292435, uint32_t(5)); }); });
}
}
}
return undefined;
}
// on 185948
Value w22325(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119649 = c[0]; Value n3_119650 = c[1]; 
return Value(({ Value t292711 = ({ const Value t292709[] = {get(c2_119649, NM(174), SITE(198243)), element(G.LOTS3_6448, n3_119650), add(element(G.LOTS3_6448, n3_119650), Value(0.16))}; call(G.st3_6414, undefined, t292709, uint32_t(3)); }); (num(t292711) * (0.8 + (0.2 * num(({ const Value t292710[] = {get(c2_119649, NM(174), SITE(198244)), add(element(G.LOTS3_6448, n3_119650), Value(0.1)), add(element(G.LOTS3_6448, n3_119650), Value(1.3))}; call(G.st3_6414, undefined, t292710, uint32_t(3)); }))))); }));
}
// function 186168
Value w22355(const Call& c) { Globals& G = *now_; (void)c;   const Value o_119771 = c.fn->held_()[0];  Value v_119773 = c[0]; Value i_119774 = c[1]; 
return Value(double(i32(num(({ const Value t293107[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_119774), v_119773, o_119771}; call(G.mix31_6412, undefined, t293107, uint32_t(3)); }))) | i32(0.0)));
}
// rng8 186196
Value w22359(const Call& c) { (void)c;     Box* s2_119781 = box(c[0]); 
return Value(function(w22360, "", 0, {Value(reinterpret_cast<uint64_t>(s2_119781), 0)}, 2));
}
// grip 187615
Value w22543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120528 = c[0]; Value a2_120529 = c[1]; 
if (((({ double t295153 = (num(get(a2_120529, NM(8), SITE(200217))) - 0.156); (t295153 > G.TOP15_6502); }) || ({ Value t295154 = get(a2_120529, NM(7), SITE(200218)); less(t295154, Value((G.TIN6_6501 - 0.1)), 0); })) || ({ Value t295155 = get(a2_120529, NM(7), SITE(200219)); less(t295155, Value((G.TIN6_6501 + 0.1)), 1); }))) {
(void)({ const Value t295156 = self; ({ const Value t295157[] = {p_120528, a2_120529}; invoke(t295156, NM(1572), SITE(200220), t295157, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_120529, NM(761), SITE(200221)))), TX(1960))) {
{
(void)({ const Value t295158 = get(p_120528, NM(7), SITE(200222)); invoke(t295158, NM(35), SITE(200223), nullptr, uint32_t(0)); });
(void)({ const Value t295159 = get(p_120528, NM(7), SITE(200224)); invoke(t295159, NM(119), SITE(200225), nullptr, uint32_t(0)); });
(void)({ const Value t295160 = get(p_120528, NM(7), SITE(200226)); ({ const Value t295161[] = {Value((-1.0)), Value((G.TOP15_6502 + 0.004)), Value(4.0), Value(1.0)}; invoke(t295160, NM(120), SITE(200227), t295161, uint32_t(4)); }); });
(void)({ const Value t295162 = get(p_120528, NM(7), SITE(200228)); invoke(t295162, NM(121), SITE(200229), nullptr, uint32_t(0)); });
(void)({ const Value t295163 = self; ({ const Value t295164[] = {p_120528, a2_120529}; invoke(t295163, NM(1572), SITE(200230), t295164, uint32_t(2)); }); });
(void)({ const Value t295165 = get(p_120528, NM(7), SITE(200231)); invoke(t295165, NM(40), SITE(200232), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// back 188220
Value w22620(const Call& c) { Globals& G = *now_; (void)c;     Value p_120932 = c[0]; Value w_120933 = c[1]; Value h4_120934 = c[2]; 
(void)({ const Value t296011[] = {p_120932, w_120933, h4_120934, TX(17873), TX(17874)}; call(G.night10_6558, undefined, t296011, uint32_t(5)); });
{ double i_120935 = 0.0;
for (; (i_120935 < 16.0); (i_120935 = (i_120935 + 1.0))) {
(void)({ const Value t296013 = p_120932; ({ const Value t296014[] = {Value((i_120935 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t296015[] = {Value(1.0), Value(i_120935)}; call(G.hash_268, undefined, t296015, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t296016[] = {Value(2.0), Value(i_120935)}; call(G.hash_268, undefined, t296016, uint32_t(2)); }))))), TX(17875), Value(0.0)}; invoke(t296013, NM(171), SITE(200683), t296014, uint32_t(5)); }); });
} }
{ double i_120936 = 0.0;
for (; (i_120936 < 9.0); (i_120936 = (i_120936 + 1.0))) {
(void)({ const Value t296018 = p_120932; ({ const Value t296019[] = {Value(({ double t296021 = (0.6 + (i_120936 * 1.2)); (t296021 + (0.5 * num(({ const Value t296020[] = {Value(3.0), Value(i_120936)}; call(G.hash_268, undefined, t296020, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t296022[] = {Value(4.0), Value(i_120936)}; call(G.hash_268, undefined, t296022, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_120936, 3.0)) ? TX(4418) : TX(17876)), Value(0.0)}; invoke(t296018, NM(61), SITE(200684), t296019, uint32_t(6)); }); });
} }
(void)({ const Value t296023 = p_120932; ({ const Value t296024[] = {Value((-0.1)), Value(0.3), add(w_120933, Value(0.2)), Value(0.32), TX(17877), Value(0.0)}; invoke(t296023, NM(61), SITE(200685), t296024, uint32_t(6)); }); });
(void)({ const Value t296025[] = {p_120932, w_120933, TX(17878), Value(0.34)}; call(G.tarmac2_6560, undefined, t296025, uint32_t(4)); });
(void)({ const Value t296026 = p_120932; ({ const Value t296027[] = {Value((-0.1)), Value(0.3), add(w_120933, Value(0.2)), Value(0.025), TX(2715), Value(0.0)}; invoke(t296026, NM(61), SITE(200686), t296027, uint32_t(6)); }); });
{ double a2_120937 = 0.3;
for (; less(Value(a2_120937), w_120933, 0); (void)(a2_120937 = (a2_120937 + 1.35))) {
(void)({ const Value t296029 = p_120932; ({ const Value t296030[] = {Value(a2_120937), Value(0.34), Value(0.07), Value(0.44), TX(5023)}; invoke(t296029, NM(61), SITE(200687), t296030, uint32_t(5)); }); });
} }
(void)({ const Value t296031 = p_120932; ({ const Value t296032[] = {Value((-0.1)), Value(0.62), add(w_120933, Value(0.2)), Value(0.17), ({ const Value t296033 = p_120932; ({ const Value t296034[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(5023)}), listed({Value(0.5), TX(4612)}), listed({Value(1.0), TX(1829)})}; invoke(t296033, NM(127), SITE(200688), t296034, uint32_t(7)); }); })}; invoke(t296031, NM(61), SITE(200689), t296032, uint32_t(5)); }); });
(void)({ const Value t296035 = p_120932; ({ const Value t296036[] = {Value((-0.1)), Value(0.695), add(w_120933, Value(0.2)), Value(0.02), TX(1840), Value(0.0)}; invoke(t296035, NM(61), SITE(200690), t296036, uint32_t(6)); }); });
(void)({ const Value t296037 = p_120932; ({ const Value t296038[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(4470)}; invoke(t296037, NM(61), SITE(200691), t296038, uint32_t(5)); }); });
(void)({ const Value t296039 = p_120932; ({ const Value t296040[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(4470)}; invoke(t296039, NM(61), SITE(200692), t296040, uint32_t(5)); }); });
(void)({ const Value t296041 = p_120932; ({ const Value t296042[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(17829), G.INK21_6539, Value(0.04)}; invoke(t296041, NM(61), SITE(200693), t296042, uint32_t(7)); }); });
(void)({ const Value t296043 = p_120932; ({ const Value t296044[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(4473), Value(0.03), Value(0.02)}; invoke(t296043, NM(61), SITE(200694), t296044, uint32_t(8)); }); });
(void)({ const Value t296045 = p_120932; ({ const Value t296046[] = {TX(17879), Value(0.8), Value(1.6), Value(0.3), TX(17880)}; invoke(t296045, NM(174), SITE(200695), t296046, uint32_t(5)); }); });
return undefined;
}
// live 188469
Value w22655(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121011 = c.fn->held_()[0];  Value p_121019 = c[0]; Value t_121020 = c[1]; 
(void)({ const Value t296310 = p_121019; ({ const Value t296311[] = {Value(0.5), Value(0.02), Value(function(w22656, "", 1, {q2_121011}, 2))}; invoke(t296310, NM(664), SITE(200800), t296311, uint32_t(3)); }); });
(void)({ const Value t296312[] = {p_121019, Value(2.55), TX(3160), made(SHAPE(3096), {t_121020, (less(t_121020, Value(3.4), 0) ? TX(1076) : TX(497)), Value((less(t_121020, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_6549, undefined, t296312, uint32_t(4)); });
(void)({ const Value t296313[] = {p_121019, Value(3.75), TX(3154), made(SHAPE(3097), {add(t_121020, Value(1.0)), Value((-1.0)), TX(499)})}; call(G.man2_6549, undefined, t296313, uint32_t(4)); });
return undefined;
}
// function 188549
Value w22672(const Call& c) { (void)c;   const double w_121060 = num(c.fn->held_()[0]);  const Value t296383 = listOf(c[0]); Value x_121063 = element(t296383, 0.0); Value l_121064 = tail(t296383, 1); 
return ({ Arr* t296384 = array(2); t296384->push(Value(((num(x_121063) * w_121060) / 10.6))); spread(t296384, l_121064); Value{t296384}; });
}
// phorn 188692
Value w22691(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121124 = c[0]; 
return (truthy(get(q2_121124, NM(2319), SITE(200920))) ? made(SHAPE(3095), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(11884), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(1388), Value((-13.0)), Value(0.5)})}), Value(function(w22692, "back", 1, {}, 2)), Value(function(w22693, "live", 2, {}, 2))}) : made(SHAPE(3098), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6566, listed({listed({Value(0.4), TX(14531), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(14532), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(14533), Value((-7.0)), Value(0.6)})}), Value(function(w22695, "back", 3, {}, 2)), Value(function(w22696, "live", 2, {}, 2))}));
}
// function 188733
Value w22701(const Call& c) { (void)c;     Value p4_121144 = c[0]; 
return ({ const Value t296605 = p4_121144; ({ const Value t296606[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(12075), Value(0.0)}; invoke(t296605, NM(124), SITE(200936), t296606, uint32_t(3)); }); });
}
// rail2 189730
Value w22832(const Call& c) { Globals& G = *now_; (void)c;     Value p_121529 = c[0]; Value a2_121530 = c[1]; Value b_121531 = c[2]; Value t297617 = c[3]; if (t297617.undef()) t297617 = Value(0.2); Value y_121532 = t297617; Value t297618 = c[4]; if (t297618.undef()) t297618 = Value(object()); Value o_121533 = t297618; 
Value C7_121534 = (truthy(get(o_121533, NM(456), SITE(201399))) ? listed({listed({Value(0.0), TX(5029)}), listed({Value(0.45), TX(5028)}), listed({Value(1.0), TX(5027)})}) : listed({listed({Value(0.0), TX(5023)}), listed({Value(0.45), TX(5024)}), listed({Value(1.0), TX(1829)})}));
{ Value x_121535 = add(a2_121530, Value(0.3));
for (; less(x_121535, b_121531, 0); (void)(x_121535 = add(x_121535, Value(1.5)))) {
(void)({ const Value t297620 = p_121529; ({ const Value t297621[] = {x_121535, y_121532, Value(0.09), Value(0.62), (truthy(get(o_121533, NM(456), SITE(201400))) ? TX(18108) : TX(1829))}; invoke(t297620, NM(61), SITE(201401), t297621, uint32_t(5)); }); });
} }
(void)({ const Value t297622 = p_121529; ({ const Value t297623[] = {a2_121530, add(y_121532, Value(0.34)), Value((num(b_121531) - num(a2_121530))), Value(0.3), ({ const Value t297624 = p_121529; ({ Arr* t297625 = array(5); t297625->push(Value(0.0)); t297625->push(add(y_121532, Value(0.34))); t297625->push(Value(0.0)); t297625->push(add(y_121532, Value(0.64))); spread(t297625, C7_121534); const Value t297625r = invoke(t297624, NM(127), SITE(201402), t297625->a, uint32_t(t297625->n)); keep(t297625); t297625r; }); })}; invoke(t297622, NM(61), SITE(201403), t297623, uint32_t(5)); }); });
(void)({ const Value t297626 = p_121529; ({ const Value t297627[] = {a2_121530, add(y_121532, Value(0.475)), Value((num(b_121531) - num(a2_121530))), Value(0.025), TX(18109), Value(0.0)}; invoke(t297626, NM(61), SITE(201404), t297627, uint32_t(6)); }); });
if (truthy(get(o_121533, NM(456), SITE(201405)))) {
{ double i_121536 = 0.0;
for (; ({ double t297629 = i_121536; (t297629 < ((num(b_121531) - num(a2_121530)) * 9.0)); }); (i_121536 = (i_121536 + 1.0))) {
(void)({ const Value t297630 = p_121529; ({ const Value t297631[] = {({ Value t297634 = add(a2_121530, Value(0.05)); add(t297634, Value(({ Value t297633 = ({ const Value t297632[] = {Value(i_121536), Value(3.0)}; call(G.hash_268, undefined, t297632, uint32_t(2)); }); (num(t297633) * ((num(b_121531) - num(a2_121530)) - 0.1)); }))); }), ({ Value t297636 = add(y_121532, Value(0.37)); add(t297636, Value((0.24 * num(({ const Value t297635[] = {Value(i_121536), Value(4.0)}; call(G.hash_268, undefined, t297635, uint32_t(2)); }))))); }), Value((0.03 + (0.06 * num(({ const Value t297637[] = {Value(i_121536), Value(5.0)}; call(G.hash_268, undefined, t297637, uint32_t(2)); }))))), Value((0.015 + (0.03 * num(({ const Value t297638[] = {Value(i_121536), Value(6.0)}; call(G.hash_268, undefined, t297638, uint32_t(2)); }))))), (truthy(Jmod(i_121536, 3.0)) ? TX(18110) : TX(18111)), Value(0.0)}; invoke(t297630, NM(549), SITE(201406), t297631, uint32_t(6)); }); });
} }
}
return undefined;
}
// live 189971
Value w22879(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_121698 = c.fn->held_()[0];  Value p_121711 = c[0]; Value t_121712 = c[1]; Value q2_121713 = c[2]; 
if (truthy(kind3_121698)) {
{
double a2_121714 = 3.7;
(void)({ const Value t298032 = p_121711; ({ const Value t298033[] = {Value(a2_121714), Value(2.3), Value(0.5), Value(0.06)}; invoke(t298032, NM(239), SITE(201596), t298033, uint32_t(4)); }); });
(void)({ const Value t298034[] = {p_121711, made(SHAPE(1201), {Value(59.0), Value(0.0)}), Value(a2_121714), Value(1.0)}; call(G.auto_6553, undefined, t298034, uint32_t(4)); });
(void)({ const Value t298035[] = {p_121711, Value(a2_121714), t_121712}; call(G.chalk_6630, undefined, t298035, uint32_t(3)); });
}
} else {
{
Value c2_121715 = ({ const Value t298036[] = {q2_121713, made(SHAPE(1222), {Value(59.0)}), get(p_121711, NM(152), SITE(201597))}; call(G.sheeted_6574, undefined, t298036, uint32_t(3)); });
(void)({ const Value t298037 = p_121711; ({ const Value t298038[] = {Value(3.7), Value(2.4), Value(0.5), Value(0.06)}; invoke(t298037, NM(239), SITE(201598), t298038, uint32_t(4)); }); });
(void)({ const Value t298039 = get(p_121711, NM(7), SITE(201599)); invoke(t298039, NM(35), SITE(201600), nullptr, uint32_t(0)); });
(void)({ const Value t298040 = get(p_121711, NM(7), SITE(201601)); ({ const Value t298041[] = {Value(3.7), Value(0.0)}; invoke(t298040, NM(187), SITE(201602), t298041, uint32_t(2)); }); });
(void)({ const Value t298042 = get(p_121711, NM(7), SITE(201603)); ({ const Value t298043[] = {Value((1.0 / num(get(p_121711, NM(152), SITE(201604))))), Value(((-1.0) / num(get(p_121711, NM(152), SITE(201605)))))}; invoke(t298042, NM(188), SITE(201606), t298043, uint32_t(2)); }); });
(void)({ const Value t298044 = get(p_121711, NM(7), SITE(201607)); ({ const Value t298045[] = {c2_121715, Value(((-num(get(c2_121715, NM(29), SITE(201608)))) / 2.0)), Value(({ double t298046 = (-num(get(c2_121715, NM(42), SITE(201609)))); (t298046 + (0.06 * num(get(p_121711, NM(152), SITE(201610))))); }))}; invoke(t298044, NM(47), SITE(201611), t298045, uint32_t(3)); }); });
(void)({ const Value t298047 = get(p_121711, NM(7), SITE(201612)); invoke(t298047, NM(40), SITE(201613), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t298048 = q2_121713; ({ const Value t298049[] = {p_121711, t_121712, TX(3492), Value(5.95), made(SHAPE(1581), {Value((-1.0)), TX(499)})}; invoke(t298048, NM(2204), SITE(201614), t298049, uint32_t(5)); }); });
return undefined;
}
// function 191623
Value w23182(const Call& c) { Globals& G = *now_; (void)c;     Value p_122558 = c[0]; Value w_122559 = c[1]; Value h4_122560 = c[2]; 
(void)({ const Value t300405[] = {p_122558, w_122559, h4_122560, TX(18175), TX(18569)}; call(G.night10_6558, undefined, t300405, uint32_t(5)); });
(void)({ const Value t300406 = p_122558; ({ const Value t300407[] = {Value(0.13), Value(((num(h4_122560) / 2.0) - 0.15)), Value(function(w23183, "", 1, {}, 2)), Value(0.03)}; invoke(t300406, NM(664), SITE(202681), t300407, uint32_t(4)); }); });
return undefined;
}
// pic 191851
Value w23232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_122702 = c[0]; Value t300723 = c[1]; if (t300723.undef()) t300723 = TX(2); Value here3_122703 = t300723; 
(void)({ const Value t300724 = name_122702; set(self, NM(91), t300724, SITE(202841)); t300724; });
(void)({ const Value t300725 = Value(object()); set(self, NM(177), t300725, SITE(202842)); t300725; });
(void)({ const Value t300729 = ({ const Value t300726[] = {({ const Value t300727 = here3_122703; ({ const Value t300728[] = {TX(67)}; invoke(t300727, NM(20), SITE(202843), t300728, uint32_t(1)); }); })}; construct(global(NM(306), SITE(202844)), t300726, uint32_t(1)); }); set(self, NM(501), t300729, SITE(202845)); t300729; });
(void)({ const Value t300730 = Value(object()); set(self, NM(4464), t300730, SITE(202846)); t300730; });
for (Walk t300731(get(self, NM(501), SITE(202847))); t300731.next();) { Value q2_122704 = t300731.now();
if (({ Value t300733 = ({ const Value t300732[] = {q2_122704}; call(G.LOOK9_6601, undefined, t300732, uint32_t(1)); }); !equal(t300733, get(G.LOOKS6_6301, NM(1123), SITE(202848))); })) {
(void)({ Value t300735; t300735 = ({ const Value t300736 = get(self, NM(234), SITE(202849)); if (t300736.none()) goto L300734; ({ const Value t300737[] = {q2_122704}; invoke(t300736, NM(307), SITE(202850), t300737, uint32_t(1)); }); }); L300734: t300735; });
}
}
(void)({ const Value t300738 = null; set(self, NM(425), t300738, SITE(202851)); t300738; });
(void)({ const Value t300739 = ({ 0.0; undefined; }); set(self, NM(2348), t300739, SITE(202852)); t300739; });
(void)({ const Value t300743 = ({ const Value t300741 = ({ const Value t300740 = element(G.PLACES9_6641, name_122702); truthy(t300740) ? t300740 : get(G.PLACES9_6641, NM(4467), SITE(202853)); }); ({ const Value t300742[] = {made(SHAPE(3219), {get(self, NM(267), SITE(202854)), get(self, NM(1132), SITE(202855))})}; call(t300741, undefined, t300742, uint32_t(1)); }); }); set(self, NM(704), t300743, SITE(202856)); t300743; });
(void)({ const double t300745 = (truthy(({ const Value t300744 = get(self, NM(1821), SITE(202857)); truthy(t300744) ? t300744 : get(self, NM(780), SITE(202858)); })) ? 30.0 : 0.0); set(self, NM(174), Value(t300745), SITE(202859)); t300745; });
(void)({ const double t300746 = 0.0; set(self, NM(2025), Value(t300746), SITE(202860)); t300746; });
(void)({ const double t300747 = 0.0; set(self, NM(4035), Value(t300747), SITE(202861)); t300747; });
(void)({ const Value t300752 = made(SHAPE(3218), {Value(0.0), ({ const Value t300750 = ({ const Value t300749 = ({ const Value t300748 = get(get(self, NM(704), SITE(202862)), NM(2357), SITE(202863)); truthy(t300748) ? t300748 : Value(array()); }); invoke(t300749, NM(74), SITE(202864), nullptr, uint32_t(0)); }); ({ const Value t300751[] = {Value(function(w23233, "", 2, {}, 2))}; invoke(t300750, NM(78), SITE(202865), t300751, uint32_t(1)); }); })}); set(self, NM(876), t300752, SITE(202866)); t300752; });
(void)({ const Value t300757 = ({ Arr* t300753 = array(1); spread(t300753, ({ const Value t300754[] = {({ const Value t300755 = get(get(self, NM(876), SITE(202867)), NM(2357), SITE(202868)); ({ const Value t300756[] = {Value(function(w23234, "", 1, {}, 2))}; invoke(t300755, NM(16), SITE(202869), t300756, uint32_t(1)); }); })}; construct(global(NM(306), SITE(202870)), t300754, uint32_t(1)); })); Value{t300753}; }); set(self, NM(2130), t300757, SITE(202871)); t300757; });
(void)({ const Value t300758 = null; set(self, NM(481), t300758, SITE(202872)); t300758; });
(void)({ const bool t300759 = true; set(self, NM(1394), Value(t300759), SITE(202873)); t300759; });
return undefined;
}
// skip 191888
Value w23238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(false);
}
// back 192448
Value w23335(const Call& c) { Globals& G = *now_; (void)c;     Value p_123039 = c[0]; Value w_123040 = c[1]; Value h4_123041 = c[2]; Value o_123042 = c[3]; 
(void)({ const Value t301730[] = {p_123039, w_123040, Value(0.9), Value(1.3), TX(18746), Value(11.0), Value(7.0)}; call(G.ridge8_6707, undefined, t301730, uint32_t(7)); });
(void)({ const Value t301731[] = {p_123039, w_123040, Value(0.7), Value(0.95), TX(18747), Value(12.0), Value(6.0)}; call(G.ridge8_6707, undefined, t301731, uint32_t(7)); });
{ double r4_123043 = 0.0;
for (; (r4_123043 < 7.0); (r4_123043 = (r4_123043 + 1.0))) {
{
double y_123044 = (0.62 + (r4_123043 * 0.11));
{ double i_123045 = 0.0;
for (; (i_123045 < 26.0); (i_123045 = (i_123045 + 1.0))) {
{
double x_123046 = ({ double t301735 = ({ double t301734 = (num(w_123040) * 0.52); (t301734 + (i_123045 * 0.2)); }); (t301735 + (r4_123043 * 0.09)); });
if (less(Value(x_123046), add(w_123040, Value(0.2)), 0)) {
(void)({ const Value t301736 = p_123039; ({ const Value t301737[] = {Value(x_123046), Value((y_123044 + (0.05 * num(({ const Value t301738[] = {Value((x_123046 * 0.7))}; call(G.sin13_6680, undefined, t301738, uint32_t(1)); }))))), Value(0.075), Value(0.04), ({ const Value t301739[] = {o_123042, TX(18748)}; call(G.leaves5_6709, undefined, t301739, uint32_t(2)); }), Value(0.0)}; invoke(t301736, NM(549), SITE(203833), t301737, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t301740[] = {p_123039, Value(2.05), Value(0.62), Value(1.0)}; call(G.steeple_6714, undefined, t301740, uint32_t(4)); });
(void)({ const Value t301741[] = {p_123039, Value(0.3), Value(0.62), Value(0.95), Value(5.0), made(SHAPE(3233), {get(o_123042, NM(488), SITE(203834)), Value(1.0)})}; call(G.houses2_6713, undefined, t301741, uint32_t(6)); });
(void)({ const Value t301742[] = {p_123039, Value(3.5), Value((num(w_123040) * 0.56)), Value(0.6), ({ const Value t301743[] = {o_123042, TX(18749)}; call(G.leaves5_6709, undefined, t301743, uint32_t(2)); }), Value(8.0)}; call(G.wood4_6710, undefined, t301742, uint32_t(6)); });
return undefined;
}
// function 192653
Value w23371(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123180 = c.fn->held_()[0]; const Value w_123185 = c.fn->held_()[1]; const Value z_123183 = c.fn->held_()[2]; const Value h4_123186 = c.fn->held_()[3];  Value p2_123187 = c[0]; 
return ({ const Value t302056 = ({ Value t302055 = G.LAND3_6715; element(t302055, get(q2_123180, NM(104), SITE(203952))); }); ({ const Value t302057[] = {p2_123187, Value((num(w_123185) / num(z_123183))), h4_123186, q2_123180}; invoke(t302056, NM(158), SITE(203953), t302057, uint32_t(4)); }); });
}
// function 193290
Value w23491(const Call& c) { (void)c;   const double id_123448 = num(c.fn->held_()[0]);  Value l_123452 = c[0]; 
return Value(equal(get(l_123452, NM(80), SITE(204510)), Value(id_123448)));
}
// function 193361
Value w23502(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t303011 = self; ({ const Value t303012[] = {Value(true)}; invoke(t303011, NM(451), SITE(204686), t303012, uint32_t(1)); }); });
}
// frame 193543
Value w23519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_123506 = c[0]; 
if (truthy(get(get(self, NM(605), SITE(204916)), NM(1162), SITE(204917)))) {
return undefined;
}
if (truthy(get(get(self, NM(767), SITE(204918)), NM(220), SITE(204919)))) {
(void)({ const Value t303180 = get(self, NM(767), SITE(204920)); ({ const Value t303181[] = {dt_123506}; invoke(t303180, NM(386), SITE(204921), t303181, uint32_t(1)); }); });
} else {
if (truthy(get(get(self, NM(2250), SITE(204922)), NM(220), SITE(204923)))) {
(void)({ const Value t303182 = get(self, NM(2250), SITE(204924)); ({ const Value t303183[] = {dt_123506}; invoke(t303182, NM(386), SITE(204925), t303183, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(103), SITE(204926)))) {
(void)({ const Value t303184 = get(self, NM(4476), SITE(204927)); ({ const Value t303185[] = {dt_123506}; invoke(t303184, NM(386), SITE(204928), t303185, uint32_t(1)); }); });
} else {
{
(void)({ const Value t303186 = get(self, NM(1899), SITE(204929)); ({ const Value t303187[] = {dt_123506}; invoke(t303186, NM(386), SITE(204930), t303187, uint32_t(1)); }); });
(void)({ const Value t303188 = get(self, NM(101), SITE(204931)); ({ const Value t303189[] = {dt_123506}; invoke(t303188, NM(386), SITE(204932), t303189, uint32_t(1)); }); });
if (truthy(({ const Value t303190 = get(get(self, NM(1899), SITE(204933)), NM(1136), SITE(204934)); !truthy(t303190) ? t303190 : get(get(get(self, NM(1899), SITE(204935)), NM(476), SITE(204936)), NM(2017), SITE(204937)); }))) {
(void)({ const Value t303191 = get(self, NM(219), SITE(204938)); invoke(t303191, NM(761), SITE(204939), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t303192 = get(self, NM(219), SITE(204940)); ({ const Value t303193[] = {dt_123506}; invoke(t303192, NM(386), SITE(204941), t303193, uint32_t(1)); }); });
}
(void)({ const Value t303194 = get(self, NM(1821), SITE(204942)); ({ const Value t303195[] = {dt_123506}; invoke(t303194, NM(386), SITE(204943), t303195, uint32_t(1)); }); });
(void)({ const Value t303196 = get(self, NM(2250), SITE(204944)); ({ const Value t303197[] = {dt_123506}; invoke(t303196, NM(386), SITE(204945), t303197, uint32_t(1)); }); });
(void)({ const Value t303198 = get(self, NM(636), SITE(204946)); ({ const Value t303199[] = {dt_123506}; invoke(t303198, NM(386), SITE(204947), t303199, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 193812
Value w23662(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123821 = c[0]; 
return ({ const Value t304172 = self; ({ const Value t304173[] = {c2_123821}; invoke(t304172, NM(1498), SITE(205929), t304173, uint32_t(1)); }); });
}
// function 194241
Value w23725(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t304563 = equal(get(G.S43_6782, NM(1225), SITE(206324)), TX(52)); !t304563 ? Value(t304563) : ({ Value t304561; t304561 = ({ const Value t304562 = G.place8_6785; if (t304562.none()) goto L304560; get(t304562, NM(501), SITE(206325)); }); L304560: t304561; }); })) ? get(G.place8_6785, NM(2296), SITE(206323)) : null);
}
// function 195473
Value w23865(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124080 = c.fn->held_()[0];   
return ({ const Value t305529 = G.tour_7099; ({ const Value t305530[] = {(truthy(i_124080) ? TX(9) : TX(13)), Value(0.0)}; invoke(t305529, NM(761), SITE(207219), t305530, uint32_t(2)); }); });
}
// function 196003
Value w23972(const Call& c) { (void)c;     Value o_124245 = c[0]; 
return ({ const Value t306126 = get(o_124245, NM(2104), SITE(207770)); ({ const Value t306127[] = {Value(2.0)}; invoke(t306126, NM(437), SITE(207771), t306127, uint32_t(1)); }); });
}
// function 197345
Value w24248(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6782, NM(603), SITE(208961)), TX(3062)) ? f6879() : ({ const Value t307578 = G.host4_6763; ({ const Value t307579[] = {TX(19284)}; invoke(t307578, NM(2538), SITE(208960), t307579, uint32_t(1)); }); }));
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)f61, "keysigns.js:20 keyword"},
{(const void*)f97, "traffic.js:32 eye2"},
{(const void*)f198, "bones.js:61 drawBody"},
{(const void*)f207, "bones.js:80 at19"},
{(const void*)f245, "carart.js:1353 at19"},
{(const void*)w300, "carart.js:1466 function"},
{(const void*)f313, "carart.js:1521 rim4"},
{(const void*)f407, "townfolk.js:67 leg3"},
{(const void*)w410, "townfolk.js:77 function"},
{(const void*)w651, "bends.js:11 raceBends"},
{(const void*)w663, "bends.js:20 ess"},
{(const void*)w705, "road.js:140 function"},
{(const void*)w713, "road.js:143 function"},
{(const void*)f764, "road.js:43 room9"},
{(const void*)f813, "road.js:219 list5"}, {(const void*)w813, "road.js:219 list5"},
{(const void*)f950, "figure.js:162 arm3"},
{(const void*)w956, "figure.js:174 function"},
{(const void*)w1047, "figure.js:215 harp"},
{(const void*)f1140, "wildkin.js:118 run9"},
{(const void*)w1144, "wildkin.js:132 g"},
{(const void*)f1150, "nature.js:8 natural"},
{(const void*)f1242, "roadstop.js:19 run9"},
{(const void*)w1328, "restplace.js:76 function"},
{(const void*)w1343, "stationlocal.js:53 function"},
{(const void*)g1350, "stationlocal.js:56 function"}, {(const void*)w1350, "stationlocal.js:56 function"},
{(const void*)g1406, "stationlocal.js:92 function"}, {(const void*)w1406, "stationlocal.js:92 function"},
{(const void*)w1529, "stationlocal.js:163 function"},
{(const void*)w1604, "stationwild.js:39 function"},
{(const void*)w1616, "stationwild.js:45 function"},
{(const void*)g1673, "stationwild.js:63 function"}, {(const void*)w1673, "stationwild.js:63 function"},
{(const void*)w1676, "stationwild.js:64 function"},
{(const void*)g1696, "stationrest.js:47 function"}, {(const void*)w1696, "stationrest.js:47 function"},
{(const void*)g1820, "stationplays.js:26 pickup"}, {(const void*)w1820, "stationplays.js:26 pickup"},
{(const void*)g1841, "stationmoon.js:16 function"}, {(const void*)w1841, "stationmoon.js:16 function"},
{(const void*)w1848, "stationmoon.js:17 function"},
{(const void*)g1900, "stationmoon.js:35 function"}, {(const void*)w1900, "stationmoon.js:35 function"},
{(const void*)f1954, "africabeasts.js:103 limb4"},
{(const void*)f1966, "roadposts.js:6 shines"}, {(const void*)w1966, "roadposts.js:6 shines"},
{(const void*)w2066, "shopwrecks.js:42 function"},
{(const void*)f2090, "roadcut.js:21 pt"},
{(const void*)f2217, "roadpaint.js:88 wall6"}, {(const void*)w2217, "roadpaint.js:88 wall6"},
{(const void*)f2283, "roadview.js:258 at19"},
{(const void*)f2286, "roadview.js:265 flyer"},
{(const void*)w2327, "roadview.js:407 function"},
{(const void*)w2439, "roadview.js:595 function"},
{(const void*)f2483, "roadview.js:725 top3"},
{(const void*)w2503, "roadview.js:745 function"},
{(const void*)f2613, "roadview.js:218 sees3"},
{(const void*)f2671, "roadview.js:344 part_"},
{(const void*)f2678, "roadview.js:689 edge8"}, {(const void*)w2678, "roadview.js:689 edge8"},
{(const void*)w2685, "roadview.js:701 function"},
{(const void*)w2744, "alpsvillage.js:34 function"},
{(const void*)f2786, "nevadaview.js:82 outline5"},
{(const void*)f2854, "nevadaland.js:54 mirror6"},
{(const void*)f3050, "africaview.js:143 grav"},
{(const void*)w3081, "africamarket.js:65 function"},
{(const void*)f3179, "asiaplaces.js:49 mat5"}, {(const void*)w3179, "asiaplaces.js:49 mat5"},
{(const void*)w3188, "asiaplaces.js:57 function"},
{(const void*)f3317, "floridaview.js:316 run9"},
{(const void*)w3335, "floridaview.js:345 function"},
{(const void*)f3395, "moonlock.js:42 stop2"},
{(const void*)f3451, "mooncity.js:48 sunLamps"},
{(const void*)f3468, "mooncity.js:70 r4"}, {(const void*)w3468, "mooncity.js:70 r4"},
{(const void*)f3477, "mooncity.js:95 cells4"}, {(const void*)w3477, "mooncity.js:95 cells4"},
{(const void*)w3495, "mooncity.js:108 function"},
{(const void*)w3507, "mooncity.js:113 function"},
{(const void*)w3698, "moonlockview.js:131 function"},
{(const void*)f3804, "japankit.js:184 r4"},
{(const void*)f3920, "japantokyo.js:225 wetlight"},
{(const void*)f3970, "japansights.js:44 tunnelmouth"}, {(const void*)w3970, "japansights.js:44 tunnelmouth"},
{(const void*)f4084, "coarse.js:95 land2"},
{(const void*)w4101, "bridges.js:30 function"},
{(const void*)f4140, "earth.js:55 put4"},
{(const void*)w4148, "earth.js:70 function"},
{(const void*)f4205, "earth.js:110 lookOf6"},
{(const void*)w4253, "gorge.js:75 function"},
{(const void*)w4262, "stand.js:10 function"},
{(const void*)f4335, "shuto.js:7 col"},
{(const void*)w4362, "roofs.js:156 wall3"},
{(const void*)w4410, "borewall.js:37 function"},
{(const void*)w4549, "stop.js:23 function"},
{(const void*)f4676, "form3.js:136 back6"},
{(const void*)w4693, "form3.js:172 function"},
{(const void*)w4712, "form3.js:199 function"},
{(const void*)w4720, "form3.js:203 function"},
{(const void*)f4736, "houses.js:22 slope2"},
{(const void*)w4739, "houses.js:23 sheet"},
{(const void*)f4762, "houses.js:46 island"},
{(const void*)w4811, "storypeople.js:37 function"},
{(const void*)w4966, "cliffs.js:9 function"},
{(const void*)f4971, "cliffs.js:15 W9"},
{(const void*)w4994, "wetland.js:17 function"},
{(const void*)f5023, "skin.js:18 sy"},
{(const void*)w5031, "skin.js:22 function"},
{(const void*)w5052, "solid.js:8 function"},
{(const void*)f5098, "solid.js:45 uH"}, {(const void*)w5098, "solid.js:45 uH"},
{(const void*)f5101, "solid.js:49 soft9"},
{(const void*)w5103, "solid.js:49 function"},
{(const void*)w5186, "solid.js:88 function"},
{(const void*)f5260, "solid.js:160 lamps4"},
{(const void*)f5273, "out.js:79 s2"},
{(const void*)w5289, "rows.js:11 function"},
{(const void*)w5312, "pits.js:13 function"},
{(const void*)w5375, "crash.js:131 function"},
{(const void*)w5379, "crash.js:135 pane9"},
{(const void*)f5395, "order.js:9 order2"},
{(const void*)w5435, "together.js:19 listen"},
{(const void*)w5508, "board.js:84 function"},
{(const void*)f5512, "board.js:122 car3"},
{(const void*)w5602, "builder.js:14 function"},
{(const void*)f5605, "builder.js:15 target"},
{(const void*)w5627, "builder.js:41 function"},
{(const void*)f5693, "story.js:531 ctx"}, {(const void*)w5693, "story.js:531 ctx"},
{(const void*)w5708, "story.js:588 keeps"},
{(const void*)f6095, "shopmarta.js:10 M7"},
{(const void*)f6110, "shopmarta.js:26 onStand"},
{(const void*)w6199, "shopollie.js:94 function"},
{(const void*)w6394, "shopshed.js:164 at"},
{(const void*)w6492, "shopshed.js:272 function"},
{(const void*)w6506, "shopshed.js:280 function"},
{(const void*)w6511, "shopshed.js:287 function"},
{(const void*)w6554, "shopacts.js:18 at"},
{(const void*)w6570, "shopacts.js:39 function"},
{(const void*)w6618, "shopacts.js:103 at"},
{(const void*)w6753, "shopbig.js:54 function"},
{(const void*)w6939, "clocks.js:1 ADDED"},
{(const void*)w6956, "units.js:21 dec"},
{(const void*)w7079, "draw.js:256 function"},
{(const void*)f7167, "dials2.js:16 pick7"},
{(const void*)w7173, "dials2.js:29 live"},
{(const void*)w7315, "dials2.js:388 function"},
{(const void*)w7336, "dials2.js:437 function"},
{(const void*)w7351, "swaps.js:420 kitOf"},
{(const void*)w7363, "dials.js:30 amp"},
{(const void*)w7504, "dials.js:307 max"},
{(const void*)f7729, "clocks.js:213 half6"},
{(const void*)w7739, "clocks.js:217 small"},
{(const void*)w7740, "clocks.js:217 function"},
{(const void*)w7755, "clocks.js:238 units"},
{(const void*)w7777, "clocks.js:275 function"},
{(const void*)w7789, "clocks.js:308 function"},
{(const void*)w7795, "clocks.js:327 live"},
{(const void*)w7860, "ready.js:18 step"},
{(const void*)w7972, "paint.js:85 draw"},
{(const void*)w8064, "threewheel.js:54 function"},
{(const void*)f8079, "traffic.js:9 cut3"},
{(const void*)w8087, "traffic.js:16 shell"},
{(const void*)w8204, "traffic.js:272 lid"},
{(const void*)w8235, "traffic.js:316 back"},
{(const void*)w8237, "traffic.js:317 nose"},
{(const void*)w8335, "traffic.js:500 back"},
{(const void*)w8365, "traffic.js:551 rear"},
{(const void*)w8402, "traffic.js:623 moonrig"},
{(const void*)w8476, "eight.js:123 front"},
{(const void*)w8563, "bones.js:19 at2"},
{(const void*)w8591, "dusk.js:17 seatOf"},
{(const void*)w8614, "dusk.js:37 shape3"},
{(const void*)w8646, "carart.js:1432 function"},
{(const void*)w8780, "young.js:562 front"},
{(const void*)w8870, "street.js:128 front"},
{(const void*)w8911, "street.js:504 front"},
{(const void*)w8981, "icons.js:542 front"},
{(const void*)f9023, "cars3.js:135 H7"},
{(const void*)w9047, "cars3.js:357 front"},
{(const void*)w9119, "groupc.js:59 dash"},
{(const void*)w9281, "street.js:3 crank2"},
{(const void*)w9283, "street.js:5 opener"},
{(const void*)w9403, "tunnelwall.js:28 strokes"},
{(const void*)w9420, "form.js:18 solid"},
{(const void*)w9490, "townside.js:64 function"},
{(const void*)w9563, "water.js:44 constructor"},
{(const void*)w9620, "germanyview.js:87 PX0"},
{(const void*)w9677, "germanydom.js:8 shape4"},
{(const void*)f9717, "germanydom.js:67 rib"},
{(const void*)w9743, "pumproofs.js:24 nevada"},
{(const void*)w9746, "pumproofs.js:24 florida"},
{(const void*)w9843, "alpsview.js:8 loop"},
{(const void*)w9911, "alpsview.js:130 calves"},
{(const void*)w9912, "alpsview.js:130 cows"},
{(const void*)w9938, "alpsview.js:154 villagers"},
{(const void*)w10041, "germanysights.js:172 function"},
{(const void*)w10066, "germanyland.js:33 hops"},
{(const void*)w10081, "germanyland.js:52 court"},
{(const void*)w10088, "germanyland.js:59 function"},
{(const void*)w10091, "germanyland.js:63 function"},
{(const void*)w10143, "germanyregions.js:18 species"},
{(const void*)w10168, "germanylittles.js:18 kiosk"},
{(const void*)w10174, "germanylittles.js:32 beachboat"},
{(const void*)f10316, "roadfine.js:74 on14"},
{(const void*)w10331, "roadcars.js:67 path"},
{(const void*)w10390, "roadkit.js:31 policeAt"},
{(const void*)w10454, "roadclose.js:34 ahead"},
{(const void*)w10611, "roadround.js:10 side"},
{(const void*)w10629, "roadpast.js:25 three"},
{(const void*)w10783, "roadage.js:74 function"},
{(const void*)w10809, "roadage.js:99 function"},
{(const void*)w10904, "figure.js:43 sip"},
{(const void*)w10945, "figure.js:84 head"},
{(const void*)w11004, "fauna.js:11 blend3"},
{(const void*)w11120, "roadside.js:114 function"},
{(const void*)w11190, "stationroom.js:26 function"},
{(const void*)w11286, "roadstop.js:132 function"},
{(const void*)w11321, "restplace.js:18 paintOf2"},
{(const void*)w11332, "stationlocal.js:9 function"},
{(const void*)w11500, "stationlife.js:31 function"},
{(const void*)w11517, "stationlife.js:72 now"},
{(const void*)w11555, "stationlife.js:106 dash"},
{(const void*)w11700, "stationlife.js:263 basin"},
{(const void*)w11764, "roadherd.js:15 constructor"},
{(const void*)w11818, "shopthings.js:1 caliper"},
{(const void*)w11840, "shopthings.js:1 jacket"},
{(const void*)w11854, "shopthings.js:1 silencer"},
{(const void*)w11902, "cloudpaint.js:161 hook"},
{(const void*)g11966, "clouds.js:175 relight"}, {(const void*)w11966, "clouds.js:175 relight"},
{(const void*)w12011, "weather.js:164 twisters"},
{(const void*)w12026, "weather.js:221 tell"},
{(const void*)w12094, "wild.js:119 function"},
{(const void*)w12101, "wild.js:135 function"},
{(const void*)w12160, "weatherview.js:116 function"},
{(const void*)w12230, "shopthings.js:91 hoistHook"},
{(const void*)w12249, "shopthings.js:108 television"},
{(const void*)w12275, "shopthings.js:132 plant2"},
{(const void*)w12277, "shopthings.js:133 function"},
{(const void*)w12395, "roaddust.js:56 step_"},
{(const void*)w12421, "skytable.js:5 un"},
{(const void*)w12463, "stills.js:10 under5"},
{(const void*)w12641, "alpsvillage.js:26 function"},
{(const void*)w12701, "alpsland.js:36 has"},
{(const void*)w12729, "alpsregions.js:5 chest"},
{(const void*)w12806, "alps.js:4 day3"},
{(const void*)w12959, "nevadaview.js:274 function"},
{(const void*)w13146, "nevadasights.js:17 function"},
{(const void*)w13216, "nevadasights.js:94 pylonline"},
{(const void*)w13286, "nevadalittles.js:10 byWater"},
{(const void*)w13315, "nevadalittles.js:40 sunkcar"},
{(const void*)w13349, "nevadalittles.js:90 goldcar"},
{(const void*)w13616, "africalittles.js:33 each"},
{(const void*)w13637, "africalittles.js:44 each"},
{(const void*)w13656, "africalittles.js:59 walkers"},
{(const void*)w13739, "africaview.js:38 pan"},
{(const void*)w13759, "africaview.js:58 market"},
{(const void*)w13878, "africamarket.js:40 spices"},
{(const void*)w13902, "asiaview.js:7 P26"},
{(const void*)w13974, "asiaview.js:65 drybush"},
{(const void*)w13980, "asiaview.js:124 towering"},
{(const void*)w14052, "asiaview.js:354 petrol"},
{(const void*)w14197, "asiaplaces.js:233 oxcart"},
{(const void*)w14235, "africaplaces.js:25 rift"},
{(const void*)w14328, "africaplaces.js:217 carpets"},
{(const void*)w14357, "africa.js:18 mesas"},
{(const void*)w14377, "africa.js:65 species"},
{(const void*)w14396, "africa.js:134 snowline"},
{(const void*)w14440, "asiabazaar.js:32 poultry"},
{(const void*)w14455, "asiabazaar.js:52 function"},
{(const void*)f14476, "asiabazaar.js:76 r4"},
{(const void*)w14641, "floridaview.js:213 conchbar"},
{(const void*)w14742, "floridaplaces.js:20 roll4"},
{(const void*)w14834, "floridaplaces.js:211 function"},
{(const void*)w14907, "floridaplaces.js:292 function"},
{(const void*)w14981, "florida.js:71 function"},
{(const void*)w14990, "florida.js:84 function"},
{(const void*)w15010, "grains.js:4 fresh"},
{(const void*)w15095, "moonstamp.js:72 tank"},
{(const void*)w15259, "mooncity.js:196 open5"},
{(const void*)w15295, "moonlockview.js:20 vents"},
{(const void*)w15312, "moonlockview.js:62 function"},
{(const void*)w15404, "dreamview.js:15 function"},
{(const void*)w15499, "japankit.js:16 maple"},
{(const void*)w15563, "japankit.js:110 season3"},
{(const void*)f15599, "japantokyo.js:35 q2"},
{(const void*)w15621, "japantokyo.js:158 cornershrineOr"},
{(const void*)w15658, "japansights.js:62 bath2"},
{(const void*)w15684, "japanplaces.js:40 toriipath"},
{(const void*)w15866, "japanlittles.js:138 teapickers"},
{(const void*)w15875, "japanlittles.js:146 snowpoles"},
{(const void*)w15993, "track.js:70 bow2"},
{(const void*)w16232, "portal.js:10 function"},
{(const void*)w16240, "sites.js:15 function"},
{(const void*)w16445, "backs.js:11 alps"},
{(const void*)w16539, "moon.js:74 function"},
{(const void*)w16830, "lineup.js:5 clamp12"},
{(const void*)w16842, "lineup.js:35 function"},
{(const void*)w16895, "skyline.js:6 nevada"},
{(const void*)w16909, "scene.js:12 levelAt"},
{(const void*)w17030, "scene.js:204 function"},
{(const void*)w17041, "scene.js:209 function"},
{(const void*)w17173, "scene.js:340 tall"},
{(const void*)w17178, "scene.js:348 free4"},
{(const void*)w17330, "pen.js:38 function"},
{(const void*)w17356, "solid.js:168 function"},
{(const void*)w17380, "out.js:22 function"},
{(const void*)w17415, "out.js:71 function"},
{(const void*)w17511, "moonview.js:3 mixc14"},
{(const void*)w17583, "gl.js:64 FS"},
{(const void*)w17766, "view.js:119 stir"},
{(const void*)w17807, "cab.js:7 function"},
{(const void*)w17833, "cab.js:47 function"},
{(const void*)w17943, "scene.js:139 sip"},
{(const void*)w18159, "ride.js:43 wide"},
{(const void*)w18356, "body.js:8 halfWide"},
{(const void*)w18443, "rivals.js:74 gear"},
{(const void*)w18461, "courses.js:41 function"},
{(const void*)w18523, "evening.js:85 tick"},
{(const void*)w18568, "crowd.js:154 function"},
{(const void*)w18577, "crowd.js:207 stir"},
{(const void*)w18582, "crowd.js:217 function"},
{(const void*)w18735, "surroundlife.js:102 function"},
{(const void*)w18766, "surroundlife.js:135 function"},
{(const void*)w18872, "surround.js:37 function"},
{(const void*)w18941, "surround.js:108 function"},
{(const void*)w19041, "surround.js:221 join"},
{(const void*)w19095, "station.js:35 constructor"},
{(const void*)w19302, "announcer.js:91 function"},
{(const void*)w19362, "stage.js:60 function"},
{(const void*)w19444, "venue.js:54 blind"},
{(const void*)w19456, "venue.js:73 back"},
{(const void*)w19496, "venue.js:127 function"},
{(const void*)w19640, "cast.js:8 leave"},
{(const void*)w19675, "reins.js:42 tail"},
{(const void*)w19734, "tour.js:32 start"},
{(const void*)w19892, "jpg.js:33 take"},
{(const void*)w19965, "pad.js:28 clamp38"},
{(const void*)w20101, "story.js:24 know"},
{(const void*)w20124, "story.js:75 lines"},
{(const void*)w20188, "story.js:194 log"},
{(const void*)w20196, "story.js:212 none"},
{(const void*)w20244, "story.js:285 tease"},
{(const void*)w20385, "roadwords.js:31 lines"},
{(const void*)w20387, "roadwords.js:32 lines"},
{(const void*)w20403, "career.js:21 pick4"},
{(const void*)w20769, "career.js:653 weekly"},
{(const void*)w20795, "career.js:741 fieldOf"},
{(const void*)w20814, "career.js:914 summary"},
{(const void*)w20891, "career.js:1015 function"},
{(const void*)w20894, "career.js:1015 function"},
{(const void*)w20913, "career.js:1024 function"},
{(const void*)w21087, "shoprudy.js:62 function"},
{(const void*)w21250, "shopollie.js:14 run8"},
{(const void*)w21322, "shopollie.js:116 blockAt"},
{(const void*)w21354, "shopollie.js:178 function"},
{(const void*)w21367, "shopollie.js:182 function"},
{(const void*)w21382, "shopollie.js:185 at"},
{(const void*)w21426, "shopdrive.js:1 LIVE"},
{(const void*)w21445, "shopdrive.js:25 key5"},
{(const void*)w21557, "shophome.js:102 weeks2"},
{(const void*)w21647, "shopshed.js:54 function"},
{(const void*)w21669, "shopshed.js:80 key"},
{(const void*)w21726, "shopshed.js:160 dropped"},
{(const void*)w21743, "shopshed.js:244 wrecked"},
{(const void*)w21757, "shopacts.js:8 on9"},
{(const void*)w21875, "shoplife.js:44 at"},
{(const void*)g21958, "shopsound.js:30 get"}, {(const void*)w21958, "shopsound.js:30 get"},
{(const void*)w22061, "shop.js:92 function"},
{(const void*)w22210, "shopbig.js:48 function"},
{(const void*)w22230, "shopfilm.js:21 show"},
{(const void*)w22246, "shopfilm.js:41 function"},
{(const void*)w22293, "firstplaces.js:62 base"},
{(const void*)w22325, "firstplaces.js:118 on"},
{(const void*)w22355, "firstplaces.js:162 function"},
{(const void*)w22359, "firstevening.js:7 rng8"},
{(const void*)w22543, "tin.js:116 grip"},
{(const void*)w22620, "weekcard.js:65 back"},
{(const void*)w22655, "weekcard.js:102 live"},
{(const void*)w22672, "weekcard.js:113 function"},
{(const void*)w22691, "weekcard.js:126 phorn"},
{(const void*)w22701, "weekcard.js:131 function"},
{(const void*)w22832, "storyart.js:26 rail2"},
{(const void*)w22879, "storyart.js:69 live"},
{(const void*)w23182, "storyart.js:217 function"},
{(const void*)w23232, "storyart.js:247 pic"},
{(const void*)w23238, "storyart.js:251 skip"},
{(const void*)w23335, "roadcards.js:32 back"},
{(const void*)w23371, "roadcards.js:59 function"},
{(const void*)w23491, "careerview.js:95 function"},
{(const void*)w23502, "careerview.js:110 function"},
{(const void*)w23519, "careerview.js:141 frame"},
{(const void*)w23662, "careerview.js:272 function"},
{(const void*)w23725, "main.js:93 function"},
{(const void*)w23865, "main.js:315 function"},
{(const void*)w23972, "main.js:426 function"},
{(const void*)w24248, "main.js:635 function"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
