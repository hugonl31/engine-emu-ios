#include "game.hpp"
// surfaces 9617
Value f50(Value top3_9062, Value land3_9063, Value R6_9064, Value road7_9065, Value seed2_9066, Value id_9067, Value L5_9068, Value items_9069) { Globals& G = *now_; 
Value out10_9070 = Value(array());
(void)({ const Value t633 = top3_9062; ({ const Value t634[] = {Value(function(w51, "", 2, {seed2_9066, id_9067, top3_9062, L5_9068, out10_9070, land3_9063}, 2))}; invoke(t633, NM(21), SITE(298), t634, uint32_t(1)); }); });
Value D11_9071 = ({ Value t635 = G.DIRT_311; element(t635, get(land3_9063, NM(80), SITE(299))); }); Value share9_9072 = ({ const Value t640 = get(R6_9064, NM(86), SITE(300)); !t640.none() ? t640 : (truthy(({ const Value t639 = ({ const Value t638 = ({ const Value t637 = ({ const bool t636 = equal(road7_9065, TX(41)); !t636 ? Value(t636) : D11_9071; }); !truthy(t637) ? t637 : Value(!truthy(get(R6_9064, NM(88), SITE(302)))); }); !truthy(t638) ? t638 : Value(!truthy(get(R6_9064, NM(89), SITE(303)))); }); !truthy(t639) ? t639 : Value(!truthy(get(R6_9064, NM(90), SITE(304)))); })) ? get(D11_9071, NM(87), SITE(301)) : Value(0.0)); });
if ((less(share9_9072, Value(0.0), 1) && less(L5_9068, Value(6000.0), 1))) {
{ Box* k_9086 = box(Value(0.0));
for (bool t641 = false;; t641 = true) { if (t641) { k_9086 = box(k_9086->v); (k_9086->v = Value((num(k_9086->v) + 1.0)));
 } if (!({ double t642 = (num(add(k_9086->v, Value(0.5))) * 9000.0); (t642 < (num(L5_9068) - 2000.0)); })) break;
{

if (({ Value t643 = f53(0.0, seed2_9066, id_9067, k_9086); less(t643, Value((num(share9_9072) * 4.2)), 1); })) {
continue;
}
double a2_9088 = Jmax(1800.0, ({ double t644 = (num(k_9086->v) * 9000.0); (t644 + (5200.0 * num(f53(1.0, seed2_9066, id_9067, k_9086)))); })); double b_9089 = ({ double t645 = (num(L5_9068) - 1800.0); Jmin(t645, ((a2_9088 + 1200.0) + (1700.0 * num(f53(2.0, seed2_9066, id_9067, k_9086))))); });
if (truthy(({ const bool t648 = ((b_9089 - a2_9088) < 700.0); t648 ? Value(t648) : ({ const Value t646 = items_9069; ({ const Value t647[] = {Value(function(w54, "", 1, {Value(b_9089), Value(a2_9088)}, 2))}; invoke(t646, NM(73), SITE(305), t647, uint32_t(1)); }); }); }))) {
continue;
}
Value after_9091 = f55(b_9089, out10_9070); Value keep4_9092 = ({ const Value t649 = out10_9070; ({ const Value t650[] = {Value(function(w56, "", 1, {Value(a2_9088), Value(b_9089)}, 2))}; invoke(t649, NM(70), SITE(306), t650, uint32_t(1)); }); });
(void)({ const double t651 = 0.0; set(out10_9070, NM(82), Value(t651), SITE(307)); t651; });
(void)({ const Value t652 = out10_9070; ({ Arr* t653 = array(3); spread(t653, keep4_9092); t653->push(made(SHAPE(5), {Value(a2_9088), TX(42), Value(0.7), TX(42)})); t653->push(({ Obj* t654 = object(2); copyInto(t654, after_9091); t654->put(NM(7), Value(b_9089)); Value{t654}; })); const Value t653r = invoke(t652, NM(2), SITE(308), t653->a, uint32_t(t653->n)); keep(t653); t653r; }); });
(void)({ const Value t655 = out10_9070; ({ const Value t656[] = {Value(function(w57, "", 2, {}, 2))}; invoke(t655, NM(78), SITE(309), t656, uint32_t(1)); }); });
}
} }
}
return out10_9070;
}
// at19 10830
Value f74(double i_9226, double j_9227, double N8_9222, double M7_9223, Value m3_9224) { Globals& G = *now_; 
double a2_9228 = (((i_9226 / N8_9222) * 2.0) * M_PI); double b_9229 = (((j_9227 / M7_9223) - 0.5) * M_PI); double r4_9230 = (truthy(Jmod(j_9227, M7_9223)) ? (0.9 + (0.16 * num(({ const Value t838[] = {add(m3_9224, Value(3.0)), Value(Jmod(i_9226, N8_9222)), Value(j_9227)}; call(G.hash_268, undefined, t838, uint32_t(3)); })))) : 1.0); double x_9231 = (std::cos(b_9229) * std::cos(a2_9228)); double z_9232 = (std::cos(b_9229) * std::sin(a2_9228)); double y_9233 = std::sin(b_9229);
return made(SHAPE(7), {listed({Value((num(m3_9224) * (27.0 + ((17.0 * r4_9230) * x_9231)))), Value((107.0 + ((33.0 * y_9233) * (truthy(Jmod(j_9227, M7_9223)) ? 1.0 : 0.94)))), Value((16.0 + ((41.0 * r4_9230) * z_9232)))}), ({ const Value t839[] = {listed({Value(((num(m3_9224) * x_9231) / 15.0)), Value((y_9233 / 35.0)), Value((z_9232 / 41.0))})}; call(G.n1_412, undefined, t839, uint32_t(1)); }), listed({Value(((0.5 + (((0.46 * z_9232) * (std::fabs(x_9231) + 0.5)) / 1.5)) + ((x_9231 > 0.0) ? 0.0 : 0.04))), Value((0.5 + (0.46 * y_9233)))})});
}
// plate6 19419
Value f176(Value q2_9884, double W9_9842, double H7_9843, double s2_9838, double x02_9840, Value high4_9841) { 
Value c2_9885 = ({ const Value t2547 = global(NM(5), SITE(1143)); ({ const Value t2548[] = {TX(19)}; invoke(t2547, NM(41), SITE(1144), t2548, uint32_t(1)); }); });
(void)({ const double t2549 = W9_9842; set(c2_9885, NM(29), Value(t2549), SITE(1145)); t2549; });
(void)({ const double t2550 = H7_9843; set(c2_9885, NM(42), Value(t2550), SITE(1146)); t2550; });
Value x_9886 = ({ const Value t2551 = c2_9885; ({ const Value t2552[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t2551, NM(43), SITE(1147), t2552, uint32_t(2)); }); });
if (!truthy(q2_9884)) {
return ({ const Value t2553[] = {Value(((W9_9842 * H7_9843) * 4.0))}; construct(global(NM(241), SITE(1148)), t2553, uint32_t(1)); });
}
(void)({ const Value t2554 = x_9886; ({ const Value t2555[] = {Value(s2_9838), Value(0.0), Value(0.0), Value((-s2_9838)), Value(((-x02_9840) * s2_9838)), Value((num(high4_9841) * s2_9838))}; invoke(t2554, NM(118), SITE(1149), t2555, uint32_t(6)); }); });
(void)({ const Value t2556 = TX(200); set(x_9886, NM(27), t2556, SITE(1150)); t2556; });
(void)({ const Value t2557 = x_9886; ({ const Value t2558[] = {q2_9884}; invoke(t2557, NM(204), SITE(1151), t2558, uint32_t(1)); }); });
return get(({ const Value t2559 = x_9886; ({ const Value t2560[] = {Value(0.0), Value(0.0), Value(W9_9842), Value(H7_9843)}; invoke(t2559, NM(242), SITE(1152), t2560, uint32_t(4)); }); }), NM(235), SITE(1153));
}
// function 19498
Value w180(const Call& c) { (void)c;     Value a2_9914 = c[0]; 
return listed({element(a2_9914, 0.0), element(a2_9914, 1.0), add(element(a2_9914, 1.0), Value(4.0))});
}
// seam 24235
Value f321(Value q2_10931, double w_10932, double al_10933, Value lit8_10812, Value lum2_10798, Value ctx_10777, Value o_10782, double u_10803, Value base11_10805, Value topL_10808, Value footL_10809, Value fill_10797, Value d_10784) { 
if ((!truthy(q2_10931) || !truthy(lengthOf(lit8_10812, SITE(2598))))) {
return undefined;
}
(void)({ const Value t4573 = (less(lum2_10798, Value(0.1), 0) ? TX(365) : TX(370)); set(ctx_10777, NM(289), t4573, SITE(2599)); t4573; });
(void)f303(Value(w_10932), Value((al_10933 * 0.85)), u_10803, ctx_10777, base11_10805);
(void)({ const Value t4574 = ctx_10777; ({ const Value t4575[] = {q2_10931}; invoke(t4574, NM(291), SITE(2600), t4575, uint32_t(1)); }); });
if (!truthy(({ const Value t4576 = get(o_10782, NM(233), SITE(2601)); !truthy(t4576) ? t4576 : Value((w_10932 > 1.3)); }))) {
(void)f320(q2_10931, (w_10932 * 0.8), (al_10933 * 0.38), 0.0, lit8_10812, ctx_10777, u_10803, topL_10808, footL_10809, lum2_10798, fill_10797, d_10784, base11_10805);
}
return undefined;
}
// shine5 24343
Value f326(Value S44_10966, Value c2_10967, Value night11_10832, Value ctx_10777, Value tone3_10795) { Globals& G = *now_; 
if (equal(get(c2_10967, NM(221), SITE(2706)), night11_10832)) {
return get(c2_10967, NM(127), SITE(2707));
}
Value g_10968 = ({ const Value t4710 = ctx_10777; ({ Arr* t4711 = array(2); spread(t4711, get(c2_10967, NM(123), SITE(2708))); spread(t4711, get(c2_10967, NM(428), SITE(2709))); const Value t4711r = invoke(t4710, NM(301), SITE(2710), t4711->a, uint32_t(t4711->n)); keep(t4711); t4711r; }); }); Value l_10969 = ({ const Value t4717 = ({ Value t4713; t4713 = ({ const Value t4714 = element(G.STUFF_691, S44_10966); if (t4714.none()) goto L4712; element(t4714, 0.0); }); L4712: t4713; }); truthy(t4717) ? t4717 : listed({({ const Value t4715[] = {S44_10966, TX(309), Value(0.18)}; call(G.mix4_712, undefined, t4715, uint32_t(3)); }), S44_10966, ({ const Value t4716[] = {S44_10966, TX(365), Value(0.45)}; call(G.mix4_712, undefined, t4716, uint32_t(3)); })}); });
(void)({ const Value t4718 = l_10969; ({ const Value t4719[] = {Value(function(w327, "", 2, {g_10968, l_10969, tone3_10795}, 2))}; invoke(t4718, NM(21), SITE(2711), t4719, uint32_t(1)); }); });
(void)({ const Value t4720 = night11_10832; set(c2_10967, NM(221), t4720, SITE(2712)); t4720; });
return ({ const Value t4721 = g_10968; set(c2_10967, NM(127), t4721, SITE(2713)); t4721; });
}
// function 43550
Value w565(const Call& c) { Globals& G = *now_; (void)c;   const double up6_12793 = num(c.fn->held_()[0]);  Value v_12796 = c[0]; Value i_12797 = c[1]; 
return Value((((num(v_12796) * num(element(G.LAMP_1302, i_12797))) / 255.0) * up6_12793));
}
// Yb 45364
double f581(Value b_12902, Value y_12874, Value m3_12875) { 
return (num(y_12874) - (num(b_12902) * num(m3_12875)));
}
Value w581(const Call& c) { (void)c; const Value y_12874 = c.fn->held_()[0]; const Value m3_12875 = c.fn->held_()[1]; return Value(f581(c[0], y_12874, m3_12875)); }
// up6 47666
Value f624(Value x2_13294, Value Ha_13226, Box* peak3_13233, Box* top3_13234, Value run9_13291) { Globals& G = *now_; 
return add(Ha_13226, Value(({ double t9983 = (num(peak3_13233->v) - num(Ha_13226)); (t9983 * num(({ const Value t9980[] = {Value(({ Value t9982 = ({ double t9981 = (num(x2_13294) - num(top3_13234->v)); add(Value(t9981), element(run9_13291, 0.0)); }); (num(t9982) / num(element(run9_13291, 0.0))); }))}; call(G.clamp4_264, undefined, t9980, uint32_t(1)); }))); })));
}
// function 47652
Value w732(const Call& c) { (void)c;   const Value j_13664 = c.fn->held_()[0]; const Value key7_13665 = c.fn->held_()[1]; Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t10413 = ({ Value t10410; t10410 = ({ const Value t10412 = f728(j_13664, key7_13665, listed({f727(Value((num(j_13664) - 1.0)), key7_13665, seed2_13152, REG_13155, journeys9_13162, JOURNEYS_13156), ({ double t10411 = (num(j_13664) - 1.0); f728(Value(t10411), key7_13665, listed({f727(Value((num(j_13664) - 2.0)), key7_13665, seed2_13152, REG_13155, journeys9_13162, JOURNEYS_13156)}), seed2_13152, REG_13155, journeys9_13162, JOURNEYS_13156); })}), seed2_13152, REG_13155, journeys9_13162, JOURNEYS_13156); if (t10412.none()) goto L10409; get(t10412, NM(532), SITE(6405)); }); L10409: t10410; }); !t10413.none() ? t10413 : Value((-1.0)); });
}
// frost 48576
Value f803(Value c2_14013, Value sc_13985) { 
return ({ const Value t10847 = sc_13985; ({ const Value t10848[] = {c2_14013, Value(0.9)}; invoke(t10847, NM(512), SITE(6744), t10848, uint32_t(2)); }); });
}
// woodEdge 48663
Value f814(Value w_14078, Value X_14079, Value side8_14080) { Globals& G = *now_; 
Value T6_14081 = ({ Value t10898 = G.GROVE_1485; element(t10898, get(get(w_14078, NM(104), SITE(6783)), NM(80), SITE(6784))); });
if (truthy(({ const bool t10899 = !truthy(T6_14081); t10899 ? Value(t10899) : get(w_14078, NM(457), SITE(6785)); }))) {
return Value(999.0);
}
Value M7_14082 = ({ const Value t10901 = w_14078; Value t10900 = get(t10901, NM(772), SITE(6786)); if (!truthy(t10900)) { t10900 = construct(global(NM(653), SITE(6788)), nullptr, uint32_t(0)); set(t10901, NM(772), t10900, SITE(6787)); } t10900; }); double i_14083 = Jround((num(X_14079) / 5.0)); double key7_14084 = ((i_14083 * 2.0) + (less(side8_14080, Value(0.0), 1) ? 1.0 : 0.0));
Value v_14085 = ({ const Value t10902 = M7_14082; ({ const Value t10903[] = {Value(key7_14084)}; invoke(t10902, NM(75), SITE(6789), t10903, uint32_t(1)); }); });
if (({ Value t10904 = v_14085; !equal(t10904, ({ 0.0; undefined; })); })) {
return v_14085;
}
if (less(get(M7_14082, NM(111), SITE(6790)), Value(8000.0), 1)) {
(void)({ const Value t10905 = M7_14082; invoke(t10905, NM(478), SITE(6791), nullptr, uint32_t(0)); });
}
double x_14086 = (i_14083 * 5.0); Value sd_14087 = get(w_14078, NM(516), SITE(6792)); double e_14088 = (less(side8_14080, Value(0.0), 1) ? 4.0 : 0.0); const Value t10908 = listOf(({ const Value t10906 = w_14078; ({ const Value t10907[] = {Value(x_14086)}; invoke(t10906, NM(658), SITE(6793), t10907, uint32_t(1)); }); })); Value a2_14089 = element(t10908, 0.0); Value b_14090 = element(t10908, 1.0); Value t_14091 = element(t10908, 2.0); Value p_14093 = ({ const Value t10909[] = {f815(a2_14089, T6_14081, side8_14080), f815(b_14090, T6_14081, side8_14080), t_14091}; call(G.mix3_265, undefined, t10909, uint32_t(3)); });
(void)(v_14085 = Value(999.0));
if (less(p_14093, Value(0.02), 1)) {
{
double yard3_14095 = 0.0; double k_14096 = ({ double t10914 = ({ Value t10912 = ({ const Value t10910[] = {p_14093}; call(G.over5_1494, undefined, t10910, uint32_t(1)); }); (num(t10912) - num(({ const Value t10911[] = {sd_14087, Value((1720.0 + e_14088)), Value((x_14086 / 260.0))}; call(G.noise_269, undefined, t10911, uint32_t(3)); }))); }); (t10914 - (0.45 * num(({ const Value t10913[] = {sd_14087, Value((1721.0 + e_14088)), Value((x_14086 / 85.0))}; call(G.noise_269, undefined, t10913, uint32_t(3)); })))); });
for (Walk t10915(({ const Value t10916 = w_14078; ({ const Value t10917[] = {Value((x_14086 - 320.0)), Value((x_14086 + 320.0))}; invoke(t10916, NM(100), SITE(6794), t10917, uint32_t(2)); }); })); t10915.next();) { Value q2_14097 = t10915.now();
{
double far8_14098 = ((({ Value t10919 = get(q2_14097, NM(101), SITE(6798)); !equal(t10919, ({ 0.0; undefined; })); }) && ({ Value t10920 = get(q2_14097, NM(101), SITE(6799)); less(t10920, get(q2_14097, NM(103), SITE(6800)), 1); })) ? ({ double t10918 = (num(get(q2_14097, NM(103), SITE(6795))) - x_14086); Jmax(t10918, (x_14086 - num(get(q2_14097, NM(101), SITE(6796))))); }) : std::fabs((num(get(q2_14097, NM(103), SITE(6797))) - x_14086)));
if (equal(get(q2_14097, NM(83), SITE(6801)), TX(486))) {
(void)(k_14096 = Jmin(k_14096, ((far8_14098 - 60.0) / 300.0)));
} else {
if (((equal(get(q2_14097, NM(83), SITE(6802)), TX(54)) || equal(get(q2_14097, NM(83), SITE(6803)), TX(55))) && less(side8_14080, Value(0.0), 1))) {
(void)(yard3_14095 = ({ double t10922 = yard3_14095; Jmax(t10922, (1.0 - num(({ const Value t10921[] = {Value(far8_14098), Value(180.0), Value(330.0)}; call(G.ease_267, undefined, t10921, uint32_t(3)); })))); }));
} else {
if ((equal(get(q2_14097, NM(83), SITE(6804)), TX(595)) && less(side8_14080, Value(0.0), 0))) {
(void)(k_14096 = Jmin(k_14096, ((far8_14098 - 60.0) / 200.0)));
}
}
}
}
}
if ((k_14096 > (-0.12))) {
{
Value o_14099 = ({ const Value t10923[] = {w_14078, Value(x_14086), side8_14080}; call(G.outlook_1493, undefined, t10923, uint32_t(3)); });
if (less(o_14099, Value(0.0), 1)) {
(void)(k_14096 = ({ double t10924 = k_14096; Jmin(t10924, (0.5 - (1.1 * num(o_14099)))); }));
}
}
}
if (equal(get(get(w_14078, NM(104), SITE(6805)), NM(80), SITE(6806)), TX(48))) {
(void)(k_14096 = ({ double t10927 = k_14096; double t10928 = ((3.0 * num(({ const Value t10925[] = {w_14078, Value(x_14086), side8_14080}; call(G.plateauAt_1487, undefined, t10925, uint32_t(3)); }))) - 1.7); Jmin(Jmin(t10927, t10928), ((5.0 * num(({ const Value t10926[] = {w_14078, Value(x_14086)}; call(G.rimmed_1486, undefined, t10926, uint32_t(2)); }))) - 1.0)); }));
}
if ((k_14096 > (-0.12))) {
{
double open11_14100 = (1.0 - num(({ const Value t10929[] = {Value(k_14096), Value((-0.12)), Value(0.28)}; call(G.ease_267, undefined, t10929, uint32_t(3)); })));
(void)(v_14085 = Value(((7.0 + (2.2 * num(({ const Value t10930[] = {sd_14087, Value((1722.0 + e_14088)), Value((x_14086 / 17.0))}; call(G.noise_269, undefined, t10930, uint32_t(3)); })))) + ((330.0 * open11_14100) * open11_14100))));
if ((yard3_14095 > 0.0)) {
(void)(v_14085 = Value(({ Value t10931 = v_14085; Jmax(num(t10931), (7.0 + (69.0 * yard3_14095))); })));
}
}
}
}
}
(void)({ const Value t10932 = M7_14082; ({ const Value t10933[] = {Value(key7_14084), v_14085}; invoke(t10932, NM(76), SITE(6807), t10933, uint32_t(2)); }); });
return v_14085;
}
// fittings 49263
Value f820(Value w_14145, Value t_14146, double a2_14147, double b_14148, Value K2_14149) { Globals& G = *now_; if (missing(K2_14149)) K2_14149 = ({ const Value t11043[] = {w_14145, t_14146}; call(G.kitOf4_1539, undefined, t11043, uint32_t(2)); }); 
Value l_14150 = Value(array()); double len3_14151 = ({ Value t11044 = get(t_14146, NM(101), SITE(6882)); (num(t11044) - num(get(t_14146, NM(103), SITE(6883)))); });
if ((len3_14151 > 180.0)) {
(void)({ Value t11045 = get(K2_14149, NM(781), SITE(6884)); double t11046 = Jmin((num(get(K2_14149, NM(781), SITE(6885))) * 0.5), (len3_14151 * 0.5)); f821(t11045, t11046, listed({get(K2_14149, NM(762), SITE(6886))}), TX(632), a2_14147, t_14146, len3_14151, b_14148, l_14150); });
}
(void)({ Value t11047 = get(K2_14149, NM(782), SITE(6887)); f821(t11047, Jmin(64.0, (len3_14151 * 0.32)), listed({Value((-1.0)), Value(1.0)}), TX(633), a2_14147, t_14146, len3_14151, b_14148, l_14150); });
(void)({ Value t11048 = get(K2_14149, NM(488), SITE(6888)); f821(t11048, 25.0, listed({Value((-1.0)), Value(1.0)}), TX(178), a2_14147, t_14146, len3_14151, b_14148, l_14150); });
return l_14150;
}
// function 49270
Value w822(const Call& c) { (void)c;   const Value side8_14159 = c.fn->held_()[0]; const Value X_14158 = c.fn->held_()[1];  Value q2_14160 = c[0]; 
return Value((equal(get(q2_14160, NM(271), SITE(6894)), side8_14159) && (std::fabs((num(get(q2_14160, NM(481), SITE(6895))) - num(X_14158))) < 7.0)));
}
// y 56506
double f936(Value h4_15178, Value K2_15134, double g_15151) { 
return ({ Value t13301 = get(K2_15134, NM(872), SITE(8723)); (num(t13301) - ((num(h4_15178) - num(get(K2_15134, NM(873), SITE(8724)))) * g_15151)); });
}
// function 57754
Value w971(const Call& c) { (void)c;   const Value c2_15417 = c.fn->held_()[0];  Value q2_15501 = c[0]; Value i_15502 = c[1]; 
return ({ const Value t13847 = c2_15417; const Value t13848 = element(t13847, (truthy(i_15502) ? TX(257) : TX(258))); ({ const Value t13849[] = {element(q2_15501, 0.0), element(q2_15501, 1.0)}; call(t13848, t13847, t13849, uint32_t(2)); }); });
}
// function 57902
Value w986(const Call& c) { (void)c;   const Value kit5_15451 = c.fn->held_()[0]; const Value o_15421 = c.fn->held_()[1]; const Value Rh_15466 = c.fn->held_()[2]; const Value L5_15457 = c.fn->held_()[3];   
return f990(kit5_15451, get(o_15421, NM(84), SITE(9097)), Rh_15466, false, L5_15457);
}
// loot 58343
Value w1032(const Call& c) { (void)c;   const Value disc2_15589 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6];   
(void)({ const Value t14431[] = {add(x_15593, Value(0.04)), Value((num(y_15594) - 0.2)), Value(0.17), ({ const Value t14432[] = {TX(839)}; call(tint4_15585, undefined, t14432, uint32_t(1)); })}; call(disc2_15589, undefined, t14431, uint32_t(4)); });
(void)({ Value t14434 = listed({listed({add(x_15593, Value(0.02)), Value((num(y_15594) - 0.04))}), listed({add(x_15593, Value(0.06)), add(y_15594, Value(0.02))})}); f992(t14434, 0.05, ({ const Value t14433[] = {TX(839)}; call(tint4_15585, undefined, t14433, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// limb2 58726
Value f1088(Value c2_15657, Value p_15658, Value w_15659) { Globals& G = *now_; 
Value n3_15660 = lengthOf(p_15658, SITE(9418)); Value L5_15661 = Value(array()); Value R6_15662 = Value(array());
{ double i_15665 = 0.0;
for (; less(Value(i_15665), n3_15660, 0); (i_15665 = (i_15665 + 1.0))) {
{
Value a2_15666 = element(p_15658, ({ const Value t14701[] = {Value(0.0), Value((i_15665 - 1.0))}; call(G.max5_1957, undefined, t14701, uint32_t(2)); })); Value b_15667 = element(p_15658, ({ const Value t14702[] = {Value((num(n3_15660) - 1.0)), Value((i_15665 + 1.0))}; call(G.min5_1956, undefined, t14702, uint32_t(2)); })); Value d_15668 = ({ const Value t14706 = ({ const Value t14703[] = {Value(({ Value t14704 = element(b_15667, 0.0); (num(t14704) - num(element(a2_15666, 0.0))); })), Value(({ Value t14705 = element(b_15667, 1.0); (num(t14705) - num(element(a2_15666, 1.0))); }))}; call(G.hypot3_1961, undefined, t14703, uint32_t(2)); }); truthy(t14706) ? t14706 : Value(0.000001); }); double u_15669 = ({ double t14708 = ((-({ Value t14707 = element(b_15667, 1.0); (num(t14707) - num(element(a2_15666, 1.0))); })) / num(d_15668)); (t14708 * num(element(w_15659, i_15665))); }); double v_15670 = ({ double t14710 = (({ Value t14709 = element(b_15667, 0.0); (num(t14709) - num(element(a2_15666, 0.0))); }) / num(d_15668)); (t14710 * num(element(w_15659, i_15665))); });
(void)({ const Value t14711 = L5_15661; ({ const Value t14712[] = {listed({add(element(element(p_15658, i_15665), 0.0), Value(u_15669)), add(element(element(p_15658, i_15665), 1.0), Value(v_15670))})}; invoke(t14711, NM(2), SITE(9419), t14712, uint32_t(1)); }); });
(void)({ const Value t14713 = R6_15662; ({ const Value t14714[] = {listed({Value((num(element(element(p_15658, i_15665), 0.0)) - u_15669)), Value((num(element(element(p_15658, i_15665), 1.0)) - v_15670))})}; invoke(t14713, NM(2), SITE(9420), t14714, uint32_t(1)); }); });
}
} }
Value q2_15663 = ({ Arr* t14715 = array(2); spread(t14715, L5_15661); spread(t14715, ({ const Value t14716 = R6_15662; invoke(t14716, NM(59), SITE(9421), nullptr, uint32_t(0)); })); Value{t14715}; }); Value k_15664 = lengthOf(q2_15663, SITE(9422));
(void)({ const Value t14717 = c2_15657; ({ const Value t14718[] = {Value((num(({ Value t14719 = element(element(q2_15663, 0.0), 0.0); add(t14719, element(element(q2_15663, (num(k_15664) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t14720 = element(element(q2_15663, 0.0), 1.0); add(t14720, element(element(q2_15663, (num(k_15664) - 1.0)), 1.0)); })) / 2.0))}; invoke(t14717, NM(326), SITE(9423), t14718, uint32_t(2)); }); });
{ double i_15671 = 0.0;
for (; less(Value(i_15671), k_15664, 0); (i_15671 = (i_15671 + 1.0))) {
{
Value a2_15672 = element(q2_15663, i_15671); Value b_15673 = element(q2_15663, Jmod((i_15671 + 1.0), num(k_15664)));
(void)({ const Value t14722 = c2_15657; ({ const Value t14723[] = {element(a2_15672, 0.0), element(a2_15672, 1.0), Value((num(({ Value t14724 = element(a2_15672, 0.0); add(t14724, element(b_15673, 0.0)); })) / 2.0)), Value((num(({ Value t14725 = element(a2_15672, 1.0); add(t14725, element(b_15673, 1.0)); })) / 2.0))}; invoke(t14722, NM(327), SITE(9424), t14723, uint32_t(4)); }); });
}
} }
(void)({ const Value t14726 = c2_15657; invoke(t14726, NM(277), SITE(9425), nullptr, uint32_t(0)); });
return undefined;
}
// function 61085
Value w1167(const Call& c) { (void)c;   const double air_16439 = num(c.fn->held_()[0]);  Value p_16452 = c[0]; 
return listed({element(p_16452, 0.0), add(element(p_16452, 1.0), Value(air_16439))});
}
// function 62018
Value w1200(const Call& c) { (void)c;   const Value c2_16668 = c.fn->held_()[0];  const Value t18847 = listOf(c[0]); Value V5_16726 = element(t18847, 0.0); Value x_16727 = element(t18847, 1.0); Value y_16728 = element(t18847, 2.0); Value e_16729 = c[1]; 
return ({ const Value t18848 = c2_16668; const Value t18849 = element(t18848, (truthy(e_16729) ? TX(257) : TX(258))); ({ const Value t18850[] = {({ const Value t18851 = V5_16726; ({ const Value t18852[] = {x_16727}; invoke(t18851, NM(481), SITE(11924), t18852, uint32_t(1)); }); }), ({ const Value t18853 = V5_16726; ({ const Value t18854[] = {y_16728, x_16727}; invoke(t18853, NM(485), SITE(11925), t18854, uint32_t(2)); }); })}; call(t18849, t18848, t18850, uint32_t(2)); }); });
}
// function 62026
Value w1202(const Call& c) { (void)c;     Value v_16731 = c[0]; 
return Value((num(v_16731) * 0.8));
}
// H7 62862
Value f1252(Value X_17041, Value level2_17030, Value world_17032) { 
return ({ const Value t19307 = level2_17030; !t19307.none() ? t19307 : ({ const Value t19305 = world_17032; ({ const Value t19306[] = {X_17041}; invoke(t19305, NM(42), SITE(12251), t19306, uint32_t(1)); }); }); });
}
// function 64453
Value w1394(const Call& c) { (void)c;   const Value L5_17598 = c.fn->held_()[0];  Value a2_17603 = c[0]; Value i_17604 = c[1]; 
return ({ const Value t21158 = element(element(L5_17598, i_17604), 0.0); set(a2_17603, NM(84), t21158, SITE(13358)); t21158; });
}
// function 64475
Value w1402(const Call& c) { (void)c;     Value a2_17614 = c[0]; 
return ({ const Value t21187 = a2_17614; ({ const Value t21188[] = {Value((-1.0))}; invoke(t21187, NM(143), SITE(13380), t21188, uint32_t(1)); }); });
}
// guest 64820
Value w1448(const Call& c) { (void)c;     Value S44_17714 = c[0]; 
return TX(1169);
}
// function 65524
static Sleeper g1570(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17968 = c[0]; 
Value a2_17969 = ({ const Value t23511 = S44_17968; ({ const Value t23512[] = {({ Obj* t23513 = object(8); copyInto(t23513, ({ const Value t23514 = S44_17968; ({ const Value t23515[] = {TX(1123)}; invoke(t23514, NM(425), SITE(14942), t23515, uint32_t(1)); }); })); t23513->put(NM(900), TX(1430)); t23513->put(NM(588), TX(1581)); t23513->put(NM(258), TX(1581)); t23513->put(NM(138), TX(782)); t23513->put(NM(594), Value(0.0)); t23513->put(NM(590), Value(0.0)); t23513->put(NM(297), Value(0.0)); Value{t23513}; }), TX(78)}; invoke(t23511, NM(1138), SITE(14943), t23512, uint32_t(2)); }); });
(void)({ const Value t23516 = TX(1078); set(a2_17969, NM(84), t23516, SITE(14944)); t23516; });
(void)(co_await Each{({ const Value t23517 = a2_17969; ({ const Value t23518[] = {get(S44_17968, NM(7), SITE(14945)), get(S44_17968, NM(522), SITE(14946))}; invoke(t23517, NM(1136), SITE(14947), t23518, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23519 = a2_17969; ({ const Value t23520[] = {TX(1125), Value(6.0), made(SHAPE(182), {TX(1078)})}; invoke(t23519, NM(1140), SITE(14948), t23520, uint32_t(3)); }); })});
(void)({ const Value t23521 = ({ 0.0; undefined; }); set(a2_17969, NM(84), t23521, SITE(14949)); t23521; });
Value k_17970 = ({ const Value t23522 = S44_17968; ({ const Value t23523[] = {TX(1403), TX(9)}; invoke(t23522, NM(1138), SITE(14950), t23523, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23524 = k_17970; ({ const Value t23525[] = {add(get(S44_17968, NM(7), SITE(14951)), Value(1.0)), get(S44_17968, NM(522), SITE(14952)), made(SHAPE(282), {Value(true)})}; invoke(t23524, NM(1136), SITE(14953), t23525, uint32_t(3)); }); })});
(void)({ const double t23526 = 1.0; set(a2_17969, NM(370), Value(t23526), SITE(14954)); t23526; });
(void)(co_await Each{({ const Value t23527 = S44_17968; ({ const Value t23528[] = {({ const Value t23529 = k_17970; ({ const Value t23530[] = {TX(1386), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t23529, NM(1140), SITE(14955), t23530, uint32_t(3)); }); }), ({ const Value t23531 = a2_17969; ({ const Value t23532[] = {TX(1213), Value(2.6)}; invoke(t23531, NM(1140), SITE(14956), t23532, uint32_t(2)); }); })}; invoke(t23527, NM(292), SITE(14957), t23528, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23533 = S44_17968; ({ const Value t23534[] = {({ const Value t23535 = a2_17969; ({ const Value t23536[] = {TX(286), Value(3.0)}; invoke(t23535, NM(1140), SITE(14958), t23536, uint32_t(2)); }); }), ({ const Value t23537 = k_17970; ({ const Value t23538[] = {TX(286), Value(3.0)}; invoke(t23537, NM(1140), SITE(14959), t23538, uint32_t(2)); }); })}; invoke(t23533, NM(292), SITE(14960), t23534, uint32_t(2)); }); })});
(void)({ const Value t23539 = S44_17968; ({ const Value t23540[] = {TX(1416), Value((-16.0)), k_17970}; invoke(t23539, NM(1122), SITE(14961), t23540, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23541 = S44_17968; ({ const Value t23542[] = {({ const Value t23543 = k_17970; ({ const Value t23544[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t23543, NM(143), SITE(14962), t23544, uint32_t(2)); }); }), ({ const Value t23545 = a2_17969; ({ const Value t23546[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t23545, NM(143), SITE(14963), t23546, uint32_t(2)); }); })}; invoke(t23541, NM(292), SITE(14964), t23542, uint32_t(2)); }); })});
co_return undefined;
}
Value w1570(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1570(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65683
Value w1582(const Call& c) { (void)c;   const Value S44_18007 = c.fn->held_()[0];  Value a2_18011 = c[0]; Value i_18012 = c[1]; 
return ({ const Value t23894 = a2_18011; ({ const Value t23895[] = {Value(({ double t23896 = (num(get(S44_18007, NM(7), SITE(15199))) - 0.9); (t23896 + (num(i_18012) * 0.9)); })), get(S44_18007, NM(522), SITE(15200))}; invoke(t23894, NM(1136), SITE(15201), t23895, uint32_t(2)); }); });
}
// function 65830
Value w1612(const Call& c) { (void)c;     Value a2_18070 = c[0]; 
return ({ const Value t24269 = a2_18070; ({ const Value t24270[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t24269, NM(143), SITE(15474), t24270, uint32_t(2)); }); });
}
// function 66995
Value w1738(const Call& c) { (void)c;   const Value b_18370 = c.fn->held_()[0];  Value a2_18376 = c[0]; Value i_18377 = c[1]; 
(void)({ Value t26548 = element(b_18370, i_18377); ({ const Value t26547 = ({ Value t26546 = get(a2_18376, NM(7), SITE(16986)); add(t26546, Value((num(get(a2_18376, NM(370), SITE(16987))) * 0.5))); }); set(t26548, NM(7), t26547, SITE(16988)); t26547; }); });
(void)({ Value t26550 = element(b_18370, i_18377); ({ const Value t26549 = get(a2_18376, NM(370), SITE(16989)); set(t26550, NM(370), t26549, SITE(16990)); t26549; }); });
return undefined;
}
// function 67183
static Sleeper g1752(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18426 = c[0]; 
Value l_18427 = ({ const Value t26920 = global(NM(122), SITE(17252)); ({ const Value t26921[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w1753, "", 2, {S44_18426}, 2))}; invoke(t26920, NM(123), SITE(17253), t26921, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26922 = S44_18426; ({ Arr* t26923 = array(1); spread(t26923, ({ const Value t26924 = l_18427; ({ const Value t26925[] = {Value(function(w1754, "", 1, {S44_18426}, 2))}; invoke(t26924, NM(16), SITE(17254), t26925, uint32_t(1)); }); })); const Value t26923r = invoke(t26922, NM(292), SITE(17255), t26923->a, uint32_t(t26923->n)); keep(t26923); t26923r; }); })});
Value c2_18428 = ({ const Value t26926 = S44_18426; ({ const Value t26927[] = {TX(1372), TX(9)}; invoke(t26926, NM(1138), SITE(17256), t26927, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26928 = c2_18428; ({ const Value t26929[] = {add(get(S44_18426, NM(7), SITE(17257)), Value(3.2)), get(S44_18426, NM(522), SITE(17258))}; invoke(t26928, NM(1136), SITE(17259), t26929, uint32_t(2)); }); })});
(void)({ const double t26930 = (-1.0); set(c2_18428, NM(370), Value(t26930), SITE(17260)); t26930; });
(void)({ const Value t26931 = TX(1195); set(element(l_18427, 2.0), NM(84), t26931, SITE(17261)); t26931; });
Value off3_18429 = ({ const Value t26932 = S44_18426; ({ const Value t26933[] = {TX(1195), element(l_18427, 2.0), Value((-16.0))}; invoke(t26932, NM(1153), SITE(17262), t26933, uint32_t(3)); }); });
(void)({ const Value t26934 = l_18427; ({ const Value t26935[] = {Value(function(w1755, "", 2, {}, 2))}; invoke(t26934, NM(21), SITE(17263), t26935, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26936 = c2_18428; ({ const Value t26937[] = {TX(635), ({ const Value t26938 = S44_18426; ({ const Value t26939[] = {Value(18.0), Value(30.0)}; invoke(t26938, NM(126), SITE(17264), t26939, uint32_t(2)); }); })}; invoke(t26936, NM(1140), SITE(17265), t26937, uint32_t(2)); }); })});
(void)call(off3_18429, undefined, nullptr, uint32_t(0));
(void)({ const Value t26940 = l_18427; ({ const Value t26941[] = {Value(function(w1756, "", 1, {}, 2))}; invoke(t26940, NM(21), SITE(17266), t26941, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26942 = S44_18426; ({ Arr* t26943 = array(2); t26943->push(({ const Value t26944 = c2_18428; ({ const Value t26945[] = {TX(1432), Value(3.0)}; invoke(t26944, NM(1140), SITE(17267), t26945, uint32_t(2)); }); })); spread(t26943, ({ const Value t26946 = l_18427; ({ const Value t26947[] = {Value(function(w1757, "", 1, {}, 2))}; invoke(t26946, NM(16), SITE(17268), t26947, uint32_t(1)); }); })); const Value t26943r = invoke(t26942, NM(292), SITE(17269), t26943->a, uint32_t(t26943->n)); keep(t26943); t26943r; }); })});
(void)(co_await Each{({ const Value t26948 = S44_18426; ({ Arr* t26949 = array(2); t26949->push(({ const Value t26950 = c2_18428; ({ const Value t26951[] = {Value(1.0)}; invoke(t26950, NM(143), SITE(17270), t26951, uint32_t(1)); }); })); spread(t26949, ({ const Value t26952 = l_18427; ({ const Value t26953[] = {Value(function(w1758, "", 1, {}, 2))}; invoke(t26952, NM(16), SITE(17271), t26953, uint32_t(1)); }); })); const Value t26949r = invoke(t26948, NM(292), SITE(17272), t26949->a, uint32_t(t26949->n)); keep(t26949); t26949r; }); })});
co_return undefined;
}
Value w1752(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1752(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67589
Value w1800(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18574 = c.fn->held_()[0];  Value a2_18577 = c[0]; Value i_18578 = c[1]; 
return ({ const Value t27866 = a2_18577; ({ const Value t27867[] = {add(Value((num(get(S44_18574, NM(7), SITE(17836))) - 2.0)), i_18578), ({ Value t27868 = get(S44_18574, NM(522), SITE(17837)); add(t27868, Value(((num(i_18578) - 1.0) * 0.12))); }), G.slow2_2169}; invoke(t27866, NM(1136), SITE(17838), t27867, uint32_t(3)); }); });
}
// bring 67747
static Sleeper g1817(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18620 = c[0]; Value a2_18621 = c[1]; Value x_18622 = c[2]; 
Value b_18623 = ({ const Value t28133 = S44_18620; ({ const Value t28134[] = {TX(1737), get(a2_18621, NM(7), SITE(18010)), Value((num(get(S44_18620, NM(522), SITE(18011))) - 0.05)), made(SHAPE(359), {Value(true)})}; invoke(t28133, NM(411), SITE(18012), t28134, uint32_t(4)); }); }); Value q2_18624 = ({ const Value t28135[] = {S44_18620, a2_18621, b_18623}; call(G.wheel2_2181, undefined, t28135, uint32_t(3)); });
(void)({ const double t28136 = 1.0; set(a2_18621, NM(400), Value(t28136), SITE(18013)); t28136; });
(void)({ const Value t28137 = TX(1379); set(a2_18621, NM(361), t28137, SITE(18014)); t28137; });
(void)(co_await Each{({ const Value t28138 = a2_18621; ({ const Value t28139[] = {add(x_18622, Value((less(x_18622, get(a2_18621, NM(7), SITE(18015)), 0) ? 0.5 : (-0.5)))), get(S44_18620, NM(522), SITE(18016)), made(SHAPE(276), {Value(true), Value(0.95)})}; invoke(t28138, NM(1136), SITE(18017), t28139, uint32_t(3)); }); })});
(void)({ const bool t28140 = false; set(q2_18624, NM(220), Value(t28140), SITE(18018)); t28140; });
(void)({ const double t28141 = 0.0; set(b_18623, NM(1186), Value(t28141), SITE(18019)); t28141; });
(void)({ const double t28142 = 0.0; set(a2_18621, NM(400), Value(t28142), SITE(18020)); t28142; });
(void)({ const Value t28143 = TX(509); set(a2_18621, NM(361), t28143, SITE(18021)); t28143; });
co_return b_18623;
}
Value w1817(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1817(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69185
Value w1850(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18767 = c.fn->held_()[0];  Value a2_18772 = c[0]; Value i_18773 = c[1]; 
return ({ const Value t28985 = a2_18772; ({ const Value t28986[] = {Value(({ double t28987 = (num(get(S44_18767, NM(7), SITE(18570))) - 2.4); (t28987 + (num(i_18773) * 0.6)); })), get(S44_18767, NM(522), SITE(18571)), G.slow3_2187}; invoke(t28985, NM(1136), SITE(18572), t28986, uint32_t(3)); }); });
}
// function 72233
Value w1955(const Call& c) { (void)c;   const double W9_19224 = num(c.fn->held_()[0]); const Value c2_19138 = c.fn->held_()[1]; const Value q2_19144 = c.fn->held_()[2]; const Value o_19143 = c.fn->held_()[3]; const Value wag_19150 = c.fn->held_()[4]; const bool moving_19151 = truthy(c.fn->held_()[5]); const double ph_19155 = num(c.fn->held_()[6]);   
(void)({ const double t30473 = W9_19224; set(c2_19138, NM(290), Value(t30473), SITE(19729)); t30473; });
(void)({ const Value t30474 = c2_19138; ({ const Value t30475[] = {get(q2_19144, NM(140), SITE(19730))}; invoke(t30474, NM(291), SITE(19731), t30475, uint32_t(1)); }); });
if (truthy(get(q2_19144, NM(52), SITE(19732)))) {
{
(void)f1950(0.0, q2_19144, o_19143, wag_19150, moving_19151, ph_19155, c2_19138);
(void)({ const double t30476 = W9_19224; set(c2_19138, NM(290), Value(t30476), SITE(19733)); t30476; });
(void)({ const Value t30477 = c2_19138; invoke(t30477, NM(291), SITE(19734), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_19144, NM(1217), SITE(19735)))) {
(void)({ const Value t30478 = c2_19138; ({ const Value t30479[] = {get(q2_19144, NM(1217), SITE(19736))}; invoke(t30478, NM(291), SITE(19737), t30479, uint32_t(1)); }); });
}
if (truthy(({ const Value t30480 = get(q2_19144, NM(1218), SITE(19738)); !truthy(t30480) ? t30480 : get(o_19143, NM(1219), SITE(19739)); }))) {
(void)({ const Value t30481 = c2_19138; ({ const Value t30482[] = {get(q2_19144, NM(1218), SITE(19740))}; invoke(t30481, NM(291), SITE(19741), t30482, uint32_t(1)); }); });
}
return undefined;
}
// function 72311
Value w1958(const Call& c) { (void)c;   const Value C7_19147 = c.fn->held_()[0]; const Value c2_19138 = c.fn->held_()[1]; const Value q2_19144 = c.fn->held_()[2]; const Value o_19143 = c.fn->held_()[3];   
(void)({ const Value t30521 = get(C7_19147, NM(294), SITE(19788)); set(c2_19138, NM(289), t30521, SITE(19789)); t30521; });
(void)f1949((truthy(get(q2_19144, NM(162), SITE(19790))) ? 0.05 : 0.12), q2_19144, o_19143, c2_19138);
return undefined;
}
// fromReport 75804
Value f2032(Value d_20405) { Globals& G = *now_; 
Value c2_20406 = ({ Value t32683; t32683 = ({ const Value t32684 = d_20405; if (t32684.none()) goto L32682; get(t32684, NM(1341), SITE(21156)); }); L32682: t32683; });
if (((!truthy(c2_20406) || !truthy(({ const Value t32685 = global(NM(305), SITE(21157)); ({ const Value t32686[] = {get(c2_20406, NM(1342), SITE(21158))}; invoke(t32685, NM(1343), SITE(21159), t32686, uint32_t(1)); }); }))) || !truthy(({ const Value t32687 = global(NM(305), SITE(21160)); ({ const Value t32688[] = {get(c2_20406, NM(1344), SITE(21161))}; invoke(t32687, NM(1343), SITE(21162), t32688, uint32_t(1)); }); })))) {
return null;
}
Value k_20407 = get(c2_20406, NM(1344), SITE(21163)); double i_20409 = (num(f2033(get(c2_20406, NM(1345), SITE(21164)))) * 4.0);
Value least_20410 = ({ const Value t32689 = element(made(SHAPE(396), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_20407); truthy(t32689) ? t32689 : Value(0.0); }); Value rain2_20411 = ({ const Value t32690[] = {Value(Jmax(num(least_20410), ((i_20409 > 0.1) ? Jpow((i_20409 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp4_264, undefined, t32690, uint32_t(1)); }); Value w_20412 = f2033(get(c2_20406, NM(1368), SITE(21165))); Value see3_20413 = (truthy(({ const Value t32691 = global(NM(305), SITE(21167)); ({ const Value t32692[] = {get(c2_20406, NM(1369), SITE(21168))}; invoke(t32691, NM(1343), SITE(21169), t32692, uint32_t(1)); }); })) ? get(c2_20406, NM(1369), SITE(21166)) : Value(20000.0));
Value fog_20414 = (((equal(k_20407, Value(45.0)) || equal(k_20407, Value(48.0))) || less(see3_20413, Value(1000.0), 0)) ? ({ const Value t32693[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_20413)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp4_264, undefined, t32693, uint32_t(1)); }) : Value(((less(see3_20413, Value(5000.0), 0) && less(rain2_20411, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_20415 = (num(f2033(get(c2_20406, NM(1370), SITE(21170)))) / 100.0); double lo_20416 = (truthy(({ const Value t32694 = global(NM(305), SITE(21172)); ({ const Value t32695[] = {get(c2_20406, NM(1371), SITE(21173))}; invoke(t32694, NM(1343), SITE(21174), t32695, uint32_t(1)); }); })) ? (num(get(c2_20406, NM(1371), SITE(21171))) / 100.0) : cc_20415); double mi_20417 = (num(f2033(get(c2_20406, NM(1372), SITE(21175)))) / 100.0); double hi_20418 = (num(f2033(get(c2_20406, NM(1373), SITE(21176)))) / 100.0); double open11_20419 = (1.0 - Jmax(lo_20416, (0.8 * mi_20417)));
return made(SHAPE(397), {Value(lo_20416), Value(mi_20417), Value(hi_20418), ({ const Value t32696[] = {Value(((1.1 * open11_20419) + 0.1))}; call(G.clamp4_264, undefined, t32696, uint32_t(1)); }), ({ const Value t32697[] = {Value(((1.15 * open11_20419) + 0.08))}; call(G.clamp4_264, undefined, t32697, uint32_t(1)); }), Value(cc_20415), rain2_20411, Value(((equal(k_20407, Value(96.0)) || equal(k_20407, Value(99.0))) ? 0.6 : 0.0)), fog_20414, w_20412, ({ const Value t32698[] = {Value(((num(f2033(get(c2_20406, NM(1380), SITE(21177)))) - num(w_20412)) / 10.0))}; call(G.clamp4_264, undefined, t32698, uint32_t(1)); }), Value(({ Value t32699 = f2033(get(c2_20406, NM(1381), SITE(21178))); (num(t32699) * G.RAD6_2360); })), Value((less(k_20407, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_20406, NM(1342), SITE(21179)), f2033(get(d_20405, NM(1378), SITE(21180))), (less(see3_20413, Value(1000.0), 0) ? Value(0.1) : ({ const Value t32700[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_20413)))) / 2.6))}; call(G.clamp4_264, undefined, t32700, uint32_t(1)); })), k_20407});
}
// shape12 79309
Value f2093(Value l_20757, Value c2_20699) { 
return ({ const Value t33691 = l_20757; ({ const Value t33692[] = {Value(function(w2094, "", 2, {c2_20699}, 2))}; invoke(t33691, NM(21), SITE(21658), t33692, uint32_t(1)); }); });
}
// function 79427
Value w2105(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20720 = c.fn->held_()[0]; const Value S44_20848 = c.fn->held_()[1];  Value X_20857 = c[0]; Value t_20858 = c[1]; Value i_20859 = c[2]; 
double r4_20860 = (0.06 + (0.32 * Jpow(num(({ const Value t33755[] = {sd_20720, Value(1042.0), i_20859}; call(G.hash_268, undefined, t33755, uint32_t(3)); })), 3.0)));
(void)({ const Value t33756 = S44_20848; ({ const Value t33757[] = {listed({X_20857, Value((0.3 + ({ double t33759 = (num(t_20858) - 1.0); (t33759 * num(({ const Value t33758[] = {sd_20720, Value(1043.0), i_20859}; call(G.hash_268, undefined, t33758, uint32_t(3)); }))); }))), Value(r4_20860), add(i_20859, Value(7000000.0))})}; invoke(t33756, NM(2), SITE(21673), t33757, uint32_t(1)); }); });
return undefined;
}
// heap5 79524
double f2112(Value X_20923, Value sd_20720) { Globals& G = *now_; 
return ({ double t33812 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t33810[] = {sd_20720, Value(1080.0), Value((num(X_20923) / 4.3))}; call(G.noise_269, undefined, t33810, uint32_t(3)); }))))); (t33812 + (0.16 * Jmax(0.0, num(({ const Value t33811[] = {sd_20720, Value(1081.0), Value((num(X_20923) / 1.3))}; call(G.noise_269, undefined, t33811, uint32_t(3)); }))))); });
}
// function 80076
Value w2143(const Call& c) { (void)c;   const Value m3_21153 = c.fn->held_()[0];  Value v_21159 = c[0]; Value i_21160 = c[1]; 
return Value(((num(v_21159) * Jround((num(element(get(m3_21153, NM(116), SITE(22079)), i_21160)) * 24.0))) / 24.0));
}
// parcels 83567
Value f2341(double n3_22969, Value z_22970, double i0_22971, double N8_22972, Value x02_22973, double dx_22974, Box* FARS2_22310, Value world_22181, Box* f3_22200, Box* Y_22347, Box* land3_22197, Box* RG_22193, Box* PX_22215, Value box11_22180, Box* right3_22214, Box* seaNow_22305, Value rill_22261, Box* PY_22216, Box* c2_22179, Box* frost_22270, Box* L5_22237, Box* dry6_22271, Box* now5_22262, Box* doy_22226, Box* across4_22363, Box* tone3_22280, Box* carX_22210, Box* s2_22202, Box* dz_22192, Box* yh_22212, Box* H0_22209, Box* bare6_22228, Box* here3_22207, Box* snowy7_22269, Box* white2_22231, Box* ground9_22273, Box* w_22184, Box* sunX_22221, Box* airy2_22278, Value st6_22182) { Globals& G = *now_; 
Value z2_22975 = element(G.Z3_2648, (n3_22969 + 1.0));
if ((!truthy(z2_22975) || less(z2_22975, FARS2_22310->v, 0))) {
return undefined;
}
double W9_22976 = ((num(z_22970) * 0.42) + 26.0); double off4_22977 = (W9_22976 * num(({ const Value t38400[] = {get(world_22181, NM(516), SITE(24537)), Value(949.0), Value(n3_22969)}; call(G.hash_268, undefined, t38400, uint32_t(3)); }))); double a2_22978 = (std::floor((((i0_22971 * dx_22974) - off4_22977) / W9_22976)) - 1.0); double b_22979 = (std::ceil(((((i0_22971 + N8_22972) * dx_22974) - off4_22977) / W9_22976)) + 1.0); double dx2_22980 = ((G.STEP8_2649 * num(z2_22975)) / num(f3_22200->v));
{ double i_22986 = a2_22978;
for (; (i_22986 <= b_22979); (i_22986 = (i_22986 + 1.0))) {
{
double X_22987 = ((i_22986 * W9_22976) + off4_22977); const Value t38404 = listOf(({ const Value t38402 = world_22181; ({ const Value t38403[] = {Value(X_22987)}; invoke(t38402, NM(658), SITE(24538), t38403, uint32_t(1)); }); })); Value ka_22988 = element(t38404, 0.0); Value kb_22989 = element(t38404, 1.0); Value t_22990 = element(t38404, 2.0); Value R6_22991 = (less(({ const Value t38405[] = {get(world_22181, NM(516), SITE(24539)), Value(951.0), Value(i_22986), Value(n3_22969)}; call(G.hash_268, undefined, t38405, uint32_t(4)); }), t_22990, 0) ? kb_22989 : ka_22988); Value l_22992 = get(element(RG_22193->v, R6_22991), NM(1081), SITE(24540));
if (((!truthy(lengthOf(l_22992, SITE(24541))) || ({ Value t38407 = ({ const Value t38406[] = {get(world_22181, NM(516), SITE(24542)), Value((950.0 + n3_22969)), Value(i_22986)}; call(G.hash_268, undefined, t38406, uint32_t(3)); }); less(t38407, get(element(RG_22193->v, R6_22991), NM(1539), SITE(24543)), 1); })) || (less(z_22970, Value(300.0), 0) && ({ Value t38408 = f814(world_22181, Value((X_22987 + (W9_22976 / 2.0))), Value((-1.0))); less(t38408, Value((num(z_22970) - 36.0)), 0); })))) {
continue;
}
double xb_22993 = (X_22987 + (W9_22976 * (less(({ const Value t38409[] = {get(world_22181, NM(516), SITE(24544)), Value(955.0), Value(i_22986), Value(n3_22969)}; call(G.hash_268, undefined, t38409, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_22994 = listed({f2590(Value(X_22987), z_22970, carX_22210, s2_22202, f3_22200, dz_22192), f2590(Value(xb_22993), z_22970, carX_22210, s2_22202, f3_22200, dz_22192), f2590(Value(xb_22993), z2_22975, carX_22210, s2_22202, f3_22200, dz_22192), f2590(Value(X_22987), z2_22975, carX_22210, s2_22202, f3_22200, dz_22192)});
if ((({ double t38411 = ({ Value t38410 = element(p_22994, 1.0); Jmax(num(t38410), num(element(p_22994, 2.0))); }); less(Value(t38411), get(box11_22180, NM(7), SITE(24545)), 0); }) || less(Value(({ Value t38412 = element(p_22994, 0.0); Jmin(num(t38412), num(element(p_22994, 3.0))); })), right3_22214->v, 1))) {
continue;
}
if (truthy(({ const Value t38417 = ({ const Value t38413 = seaNow_22305->v; !truthy(t38413) ? t38413 : Value((less(f2343(X_22987, land3_22197, n3_22969, f3_22200, dx2_22980), Value(2.0), 0) || less(f2343(xb_22993, land3_22197, n3_22969, f3_22200, dx2_22980), Value(2.0), 0))); }); truthy(t38417) ? t38417 : ({ const Value t38416 = rill_22261; !truthy(t38416) ? t38416 : Value(((less(f2343(X_22987, land3_22197, n3_22969, f3_22200, dx2_22980), rill_22261, 0) || less(f2343(xb_22993, land3_22197, n3_22969, f3_22200, dx2_22980), rill_22261, 0)) || less(({ const Value t38414 = land3_22197->v; ({ const Value t38415[] = {Value(X_22987), z_22970}; invoke(t38414, NM(81), SITE(24546), t38415, uint32_t(2)); }); }), rill_22261, 0))); }); }))) {
continue;
}
if (truthy(({ const Value t38429 = ({ Value t38419; t38419 = ({ const Value t38420 = get(land3_22197->v, NM(1503), SITE(24547)); if (t38420.none()) goto L38418; lengthOf(t38420, SITE(24548)); }); L38418: t38419; }); !truthy(t38429) ? t38429 : Value((((less(({ const Value t38421 = land3_22197->v; ({ const Value t38422[] = {Value(X_22987), z_22970}; invoke(t38421, NM(531), SITE(24549), t38422, uint32_t(2)); }); }), Value(1.5), 1) || less(({ const Value t38423 = land3_22197->v; ({ const Value t38424[] = {Value(xb_22993), z_22970}; invoke(t38423, NM(531), SITE(24550), t38424, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t38425 = land3_22197->v; ({ const Value t38426[] = {Value(((X_22987 + xb_22993) / 2.0)), z_22970}; invoke(t38425, NM(531), SITE(24551), t38426, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t38427 = land3_22197->v; ({ const Value t38428[] = {Value(((X_22987 + xb_22993) / 2.0)), z2_22975}; invoke(t38427, NM(531), SITE(24552), t38428, uint32_t(2)); }); }), Value(1.5), 1))); }))) {
continue;
}
Value y_22995 = listed({f2342(Value(X_22987), dx_22974, i0_22971, N8_22972, Y_22347), f2342(Value(xb_22993), dx_22974, i0_22971, N8_22972, Y_22347), Value(f2591(f2343(xb_22993, land3_22197, n3_22969, f3_22200, dx2_22980), z2_22975, yh_22212, H0_22209, f3_22200, dz_22192)), Value(f2591(f2343(X_22987, land3_22197, n3_22969, f3_22200, dx2_22980), z2_22975, yh_22212, H0_22209, f3_22200, dz_22192))});
double open11_22996 = (({ double t38432 = ({ Value t38430 = element(y_22995, 2.0); (num(t38430) - num(element(y_22995, 1.0))); }); Jmax(t38432, ({ Value t38431 = element(y_22995, 3.0); (num(t38431) - num(element(y_22995, 0.0))); })); }) - 1.5);
if ((open11_22996 <= 0.0)) {
continue;
}
Value was_22997 = get(c2_22179->v, NM(30), SITE(24553));
(void)({ Value t38434 = c2_22179->v; ({ const double t38433 = (num(was_22997) * Jmin(1.0, (open11_22996 / 1.5))); set(t38434, NM(30), Value(t38433), SITE(24554)); t38433; }); });
Value q2_22998 = f2607(f2602(({ const Value t38435 = L5_22237->v; ({ const Value t38436[] = {({ const Value t38437[] = {get(get(world_22181, NM(104), SITE(24555)), NM(80), SITE(24556)), f2608(f2603(element(l_22992, double(i32(({ Value t38439 = ({ const Value t38438[] = {get(world_22181, NM(516), SITE(24557)), Value(952.0), Value(i_22986), Value(n3_22969)}; call(G.hash_268, undefined, t38438, uint32_t(4)); }); (num(t38439) * num(lengthOf(l_22992, SITE(24558)))); })) | i32(0.0))), doy_22226), world_22181, bare6_22228, doy_22226, here3_22207), doy_22226->v, ({ const Value t38440[] = {get(world_22181, NM(516), SITE(24559)), Value(956.0), Value(i_22986), Value(n3_22969)}; call(G.hash_268, undefined, t38440, uint32_t(4)); }), ({ const Value t38441[] = {get(world_22181, NM(516), SITE(24560)), Value(957.0), Value(i_22986), Value(n3_22969)}; call(G.hash_268, undefined, t38441, uint32_t(4)); })}; call(G.mown_1608, undefined, t38437, uint32_t(5)); })}; invoke(t38435, NM(193), SITE(24561), t38436, uint32_t(1)); }); }), L5_22237), undefined, snowy7_22269, white2_22231);
if (less(get(L5_22237->v, NM(879), SITE(24562)), Value(0.002), 1)) {
(void)({ Value t38443 = c2_22179->v; ({ const Value t38442 = f2332(z_22970, q2_22998, Value(less(z_22970, Value(400.0), 2)), Value(0.85), ground9_22273, c2_22179, box11_22180, right3_22214, L5_22237, w_22184, sunX_22221, airy2_22278, st6_22182, here3_22207); set(t38443, NM(27), t38442, SITE(24563)); t38442; }); });
} else {
(void)({ Value t38446 = c2_22179->v; ({ const Value t38445 = ({ const Value t38444[] = {f2611(z_22970, q2_22998, ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), Value(0.85)}; call(G.css2_2578, undefined, t38444, uint32_t(2)); }); set(t38446, NM(27), t38445, SITE(24564)); t38445; }); });
}
(void)({ const Value t38447 = c2_22179->v; invoke(t38447, NM(119), SITE(24565), nullptr, uint32_t(0)); });
(void)({ const Value t38448 = c2_22179->v; ({ const Value t38449[] = {element(p_22994, 0.0), add(element(y_22995, 0.0), Value(0.5))}; invoke(t38448, NM(326), SITE(24566), t38449, uint32_t(2)); }); });
(void)({ const Value t38450 = c2_22179->v; ({ const Value t38451[] = {Value((num(({ Value t38452 = element(p_22994, 0.0); add(t38452, element(p_22994, 1.0)); })) / 2.0)), add(f2342(Value(((X_22987 + xb_22993) / 2.0)), dx_22974, i0_22971, N8_22972, Y_22347), Value(0.5))}; invoke(t38450, NM(276), SITE(24567), t38451, uint32_t(2)); }); });
(void)({ const Value t38453 = c2_22179->v; ({ const Value t38454[] = {element(p_22994, 1.0), add(element(y_22995, 1.0), Value(0.5))}; invoke(t38453, NM(276), SITE(24568), t38454, uint32_t(2)); }); });
(void)({ const Value t38455 = c2_22179->v; ({ const Value t38456[] = {element(p_22994, 2.0), Value(({ Value t38457 = element(y_22995, 1.0); Jmax(num(t38457), num(element(y_22995, 2.0))); }))}; invoke(t38455, NM(276), SITE(24569), t38456, uint32_t(2)); }); });
(void)({ const Value t38458 = c2_22179->v; ({ const Value t38459[] = {element(p_22994, 3.0), Value(({ Value t38460 = element(y_22995, 0.0); Jmax(num(t38460), num(element(y_22995, 3.0))); }))}; invoke(t38458, NM(276), SITE(24570), t38459, uint32_t(2)); }); });
(void)({ const Value t38461[] = {Value(function(w2344, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.plain2_1077, undefined, t38461, uint32_t(1)); });
if (((less(z_22970, Value(500.0), 0) && !truthy(get(element(RG_22193->v, R6_22991), NM(1538), SITE(24571)))) && less(({ const Value t38462[] = {get(world_22181, NM(516), SITE(24572)), Value(953.0), Value(i_22986), Value(n3_22969)}; call(G.hash_268, undefined, t38462, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t38463 = c2_22179->v; invoke(t38463, NM(119), SITE(24573), nullptr, uint32_t(0)); });
{ double e_22999 = 1.0;
for (; (e_22999 < 7.0); (e_22999 = (e_22999 + 1.0))) {
{
double u_23000 = (e_22999 / 7.0);
(void)({ const Value t38465 = c2_22179->v; ({ const Value t38466[] = {({ const Value t38467[] = {element(p_22994, 0.0), element(p_22994, 1.0), Value(u_23000)}; call(G.mix3_265, undefined, t38467, uint32_t(3)); }), add(f2342(({ const Value t38468[] = {Value(X_22987), Value(xb_22993), Value(u_23000)}; call(G.mix3_265, undefined, t38468, uint32_t(3)); }), dx_22974, i0_22971, N8_22972, Y_22347), Value(1.0))}; invoke(t38465, NM(326), SITE(24574), t38466, uint32_t(2)); }); });
(void)({ const Value t38469 = c2_22179->v; ({ const Value t38470[] = {({ const Value t38471[] = {element(p_22994, 3.0), element(p_22994, 2.0), Value(u_23000)}; call(G.mix3_265, undefined, t38471, uint32_t(3)); }), Value(({ Value t38473 = element(y_22995, 0.0); Jmax(num(t38473), num(({ const Value t38472[] = {element(y_22995, 3.0), element(y_22995, 2.0), Value(u_23000)}; call(G.mix3_265, undefined, t38472, uint32_t(3)); }))); }))}; invoke(t38469, NM(276), SITE(24575), t38470, uint32_t(2)); }); });
}
} }
(void)({ Value t38477 = c2_22179->v; ({ const Value t38476 = ({ const Value t38474[] = {({ const Value t38475[] = {q2_22998, get(L5_22237->v, NM(104), SITE(24576)), Value(0.6)}; call(G.mixc3_2579, undefined, t38475, uint32_t(3)); }), Value(0.5)}; call(G.css2_2578, undefined, t38474, uint32_t(2)); }); set(t38477, NM(289), t38476, SITE(24577)); t38476; }); });
(void)({ const double t38478 = 0.7; set(c2_22179->v, NM(290), Value(t38478), SITE(24578)); t38478; });
(void)({ const Value t38479 = c2_22179->v; invoke(t38479, NM(291), SITE(24579), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38480 = was_22997; set(c2_22179->v, NM(30), t38480, SITE(24580)); t38480; });
}
} }
return undefined;
}
// function 84471
Value w2423(const Call& c) { (void)c;   const Value light5_23537 = c.fn->held_()[0]; const double A4_23535 = num(c.fn->held_()[1]); const Value sun_23532 = c.fn->held_()[2]; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value l_23520 = c.fn->held_()[4]; const Value name_23521 = c.fn->held_()[5]; Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value line_2_23530 = c.fn->held_()[7]; const Value move__23529 = c.fn->held_()[8];  Value d_23585 = c[0]; Value share9_23586 = c[1]; 
double k2_23587 = (less(d_23585, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t39847 = Value(function(w2424, "", 2, {Value(k2_23587)}, 2)); f2417(t39847, light5_23537, (((0.74 * A4_23535) * num(sun_23532)) * num(share9_23586)), MISSING, c2_22179, l_23520, name_23521, WX_22238, line_2_23530, move__23529); });
return undefined;
}
// mat5 84566
Value f2435(Value q2_23677, Value a2_23678, Box* tone3_22280, Value i_23658, Box* L5_22237, Box* ground9_22273, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; if (missing(a2_23678)) a2_23678 = Value(1.0); 
return ({ const Value t40600[] = {({ const Value t40601[] = {({ Value t40604 = get(i_23658, NM(522), SITE(25763)); f2611(t40604, ({ const Value t40602 = L5_22237->v; ({ const Value t40603[] = {q2_23677}; invoke(t40602, NM(193), SITE(25764), t40603, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207); }), get(L5_22237->v, NM(104), SITE(25765)), Value((0.5 * (1.0 - num(get(L5_22237->v, NM(502), SITE(25766))))))}; call(G.mixc3_2579, undefined, t40601, uint32_t(3)); }), a2_23678}; call(G.css2_2578, undefined, t40600, uint32_t(2)); });
}
Value w2435(const Call& c) { (void)c; Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_23658 = c.fn->held_()[1]; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22182 = c.fn->held_()[5]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2435(c[0], c[1], tone3_22280, i_23658, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); }
// function 85385
Value w2480(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24067 = c[0]; Value i_24068 = c[1]; 
return ({ const Value t41448 = c2_22179->v; const Value t41449 = element(t41448, (truthy(i_24068) ? TX(257) : TX(258))); ({ const Value t41450[] = {element(p_24067, 0.0), Value(({ Value t41451 = element(p_24067, 1.0); (num(t41451) - num(element(p_24067, 2.0))); }))}; call(t41449, t41448, t41450, uint32_t(2)); }); });
}
// rail4 85810
Value f2506(Value a2_24192, Value b_24193, Value z__24194, Value up__24195, Value alpha_24196, Value tip2_24197, Box* X0_22315, Box* X1_22316, Box* f3_22200, Box* dz_22192, Box* c2_22179, Box* along4_22411, Box* PX_22215, Box* PY_22216, Value world_22181, Box* L5_22237, Box* pale2_22275, Box* smear_22281, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
(void)(a2_24192 = Value(Jmax(num(a2_24192), num(X0_22315->v))));
(void)(b_24193 = Value(Jmin(num(b_24193), num(X1_22316->v))));
if (({ Value t41675 = b_24193; less(t41675, a2_24192, 2); })) {
return undefined;
}
Value zf_24198 = (equal(Value(kindOf(z__24194)), TX(505)) ? z__24194 : Value(function(w2507, "", 0, {z__24194}, 2))); Value z_24199 = ({ const Value t41676[] = {Value((num(({ Value t41677 = a2_24192; add(t41677, b_24193); })) / 2.0))}; call(zf_24198, undefined, t41676, uint32_t(1)); }); Value up6_24200 = up__24195; double m3_24202 = (num(f3_22200->v) / num(add(z_24199, dz_22192->v)));
(void)({ const Value t41678 = c2_22179->v; invoke(t41678, NM(119), SITE(26387), nullptr, uint32_t(0)); });
Value XS_24203 = ({ Value t41679 = a2_24192; f2476(t41679, b_24193, Value(3.0)); }); double n3_24204 = (num(lengthOf(XS_24203, SITE(26388))) - 1.0);
{ double i_24208 = 0.0;
for (; (i_24208 <= n3_24204); (i_24208 = (i_24208 + 1.0))) {
{
Value X_24209 = element(XS_24203, i_24208);
(void)({ const Value t41681 = c2_22179->v; const Value t41682 = element(t41681, (truthy(i_24208) ? TX(257) : TX(258))); ({ const Value t41683[] = {f2590(X_24209, ({ const Value t41684[] = {X_24209}; call(zf_24198, undefined, t41684, uint32_t(1)); }), carX_22210, s2_22202, f3_22200, dz_22192), Value(({ double t41689 = (num(({ Value t41687 = ({ const Value t41685 = world_22181; ({ const Value t41686[] = {X_24209}; invoke(t41685, NM(42), SITE(26389), t41686, uint32_t(1)); }); }); add(t41687, Value(f2508(X_24209, up__24195, tip2_24197))); })) - 0.16); f2591(Value(t41689), ({ const Value t41688[] = {X_24209}; call(zf_24198, undefined, t41688, uint32_t(1)); }), yh_22212, H0_22209, f3_22200, dz_22192); }))}; call(t41682, t41681, t41683, uint32_t(2)); }); });
}
} }
Value steel_24205 = ({ const Value t41690[] = {({ const Value t41691 = L5_22237->v; ({ const Value t41692[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t41691, NM(193), SITE(26390), t41692, uint32_t(1)); }); }), pale2_22275->v, Value(0.3)}; call(G.mixc3_2579, undefined, t41690, uint32_t(3)); });
(void)({ Value t41696 = c2_22179->v; ({ const Value t41695 = ({ const Value t41693[] = {({ const Value t41694[] = {steel_24205, G.BLACK8_2658, Value(0.22)}; call(G.mixc3_2579, undefined, t41694, uint32_t(3)); }), alpha_24196}; call(G.css2_2578, undefined, t41693, uint32_t(2)); }); set(t41696, NM(289), t41695, SITE(26391)); t41695; }); });
(void)({ const double t41697 = Jmax(1.2, (0.31 * m3_24202)); set(c2_22179->v, NM(290), Value(t41697), SITE(26392)); t41697; });
(void)({ const Value t41698 = c2_22179->v; invoke(t41698, NM(291), SITE(26393), nullptr, uint32_t(0)); });
if ((m3_24202 > 5.0)) {
{
(void)({ Value t41701 = c2_22179->v; ({ const Value t41700 = ({ const Value t41699[] = {steel_24205, alpha_24196}; call(G.css2_2578, undefined, t41699, uint32_t(2)); }); set(t41701, NM(289), t41700, SITE(26394)); t41700; }); });
(void)({ const Value t41702 = c2_22179->v; invoke(t41702, NM(35), SITE(26395), nullptr, uint32_t(0)); });
for (Walk t41703(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t41703.next();) { const Value t41704 = listOf(t41703.now()); Value e_24210 = element(t41704, 0.0); Value w2_24211 = element(t41704, 1.0);
{
(void)({ const Value t41705 = c2_22179->v; ({ const Value t41706[] = {Value(0.0), Value((num(e_24210) * m3_24202))}; invoke(t41705, NM(187), SITE(26396), t41706, uint32_t(2)); }); });
(void)({ Value t41708 = c2_22179->v; ({ const double t41707 = (num(w2_24211) * m3_24202); set(t41708, NM(290), Value(t41707), SITE(26397)); t41707; }); });
(void)({ const Value t41709 = c2_22179->v; invoke(t41709, NM(291), SITE(26398), nullptr, uint32_t(0)); });
(void)({ const Value t41710 = c2_22179->v; ({ const Value t41711[] = {Value(0.0), Value(((-num(e_24210)) * m3_24202))}; invoke(t41710, NM(187), SITE(26399), t41711, uint32_t(2)); }); });
}
}
(void)({ const Value t41712 = c2_22179->v; invoke(t41712, NM(40), SITE(26400), nullptr, uint32_t(0)); });
}
}
double fade2_24206 = (1.0 - num(({ const Value t41713[] = {Value((num(smear_22281->v) / 2.2))}; call(G.clamp4_264, undefined, t41713, uint32_t(1)); })));
if ((fade2_24206 > 0.03)) {
{
(void)({ const Value t41714 = c2_22179->v; invoke(t41714, NM(119), SITE(26401), nullptr, uint32_t(0)); });
{ double X_24212 = (std::ceil((num(a2_24192) / 4.0)) * 4.0);
for (; ({ double t41716 = X_24212; less(Value(t41716), b_24193, 0); }); (void)(X_24212 = (X_24212 + 4.0))) {
{
Value H7_24213 = ({ const Value t41717 = world_22181; ({ const Value t41718[] = {Value(X_24212)}; invoke(t41717, NM(42), SITE(26402), t41718, uint32_t(1)); }); }); Value x_24214 = ({ double t41720 = X_24212; f2590(Value(t41720), ({ const Value t41719[] = {Value(X_24212)}; call(zf_24198, undefined, t41719, uint32_t(1)); }), carX_22210, s2_22202, f3_22200, dz_22192); });
(void)({ const Value t41721 = c2_22179->v; ({ const Value t41722[] = {x_24214, Value(f2591(H7_24213, ({ const Value t41723[] = {Value(X_24212)}; call(zf_24198, undefined, t41723, uint32_t(1)); }), yh_22212, H0_22209, f3_22200, dz_22192))}; invoke(t41721, NM(326), SITE(26403), t41722, uint32_t(2)); }); });
(void)({ const Value t41724 = c2_22179->v; ({ const Value t41725[] = {x_24214, Value(({ Value t41727 = add(H7_24213, Value(Jmax(0.0, f2508(Value(X_24212), up__24195, tip2_24197)))); f2591(t41727, ({ const Value t41726[] = {Value(X_24212)}; call(zf_24198, undefined, t41726, uint32_t(1)); }), yh_22212, H0_22209, f3_22200, dz_22192); }))}; invoke(t41724, NM(276), SITE(26404), t41725, uint32_t(2)); }); });
}
} }
(void)({ Value t41733 = c2_22179->v; ({ const Value t41732 = ({ const Value t41728[] = {({ const Value t41729[] = {({ const Value t41730 = L5_22237->v; ({ const Value t41731[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t41730, NM(193), SITE(26405), t41731, uint32_t(1)); }); }), pale2_22275->v, Value(0.25)}; call(G.mixc3_2579, undefined, t41729, uint32_t(3)); }), Value((num(alpha_24196) * fade2_24206))}; call(G.css2_2578, undefined, t41728, uint32_t(2)); }); set(t41733, NM(289), t41732, SITE(26406)); t41732; }); });
(void)({ const double t41734 = Jmax(0.8, (0.1 * m3_24202)); set(c2_22179->v, NM(290), Value(t41734), SITE(26407)); t41734; });
(void)({ const Value t41735 = c2_22179->v; invoke(t41735, NM(291), SITE(26408), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2506(const Call& c) { (void)c; Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_22181 = c.fn->held_()[8]; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2506(c[0], c[1], c[2], c[3], c[4], c[5], X0_22315, X1_22316, f3_22200, dz_22192, c2_22179, along4_22411, PX_22215, PY_22216, world_22181, L5_22237, pale2_22275, smear_22281, carX_22210, s2_22202, yh_22212, H0_22209)); }
// street9 86069
Value f2528(Value t_24341, Box* near14_22331, Box* X0_22315, Box* X1_22316, Box* f3_22200, Box* dz_22192, Box* smear_22281, Box* PX_22215, Box* PY_22216, Value world_22181, Box* L5_22237, Box* glare2_22254, Box* thick_22256, Box* line10_22276, Box* c2_22179, Box* mo_22186, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Value box11_22180, Box* right3_22214, Box* land3_22197, Box* v_22189, Box* vel_22188, Box* k_22199, Box* bot_22213, Box* pale2_22275, Box* white2_22231, Box* here3_22207, Box* here__22235, Box* time_22194, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* tone3_22280, Box* across4_22363, Box* airy2_22278, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* clearOf_22338, Box* kit__22287) { Globals& G = *now_; 
{ Box* X_24342 = box(Value((std::ceil((({ Value t42050 = ({ const Value t42049[] = {t_24341, near14_22331->v, Value(20.0)}; call(G.begins_998, undefined, t42049, uint32_t(3)); }); Jmax(num(t42050), (num(X0_22315->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t42048 = false;; t42048 = true) { if (t42048) { X_24342 = box(X_24342->v); (void)(X_24342->v = add(X_24342->v, Value(35.0)));
 } if (!({ Value t42052 = X_24342->v; less(t42052, Value(({ double t42051 = (num(get(t_24341, NM(101), SITE(26589))) - 20.0); Jmin(t42051, num(add(X1_22316->v, Value(14.0)))); })), 0); })) break;
{
Value z_24343 = add(f2634(X_24342->v, world_22181), Value(1.3)); double m3_24344 = (num(f3_22200->v) / num(add(z_24343, dz_22192->v))); double up6_24345 = 8.0; double soft9_24346 = ((num(smear_22281->v) * m3_24344) * 0.35); double q2_24347 = (1.0 / (1.0 + (soft9_24346 / 14.0)));
if (truthy(({ const Value t42053 = near14_22331->v; ({ const Value t42054[] = {Value(function(w2529, "", 1, {Value(reinterpret_cast<uint64_t>(X_24342), 0)}, 2))}; invoke(t42053, NM(73), SITE(26590), t42054, uint32_t(1)); }); }))) {
continue;
}
Value x_24348 = f2590(X_24342->v, z_24343, carX_22210, s2_22202, f3_22200, dz_22192); double y_24349 = f2591(({ const Value t42055 = world_22181; ({ const Value t42056[] = {X_24342->v}; invoke(t42055, NM(42), SITE(26591), t42056, uint32_t(1)); }); }), z_24343, yh_22212, H0_22209, f3_22200, dz_22192); double top3_24350 = (y_24349 - (up6_24345 * m3_24344));
Value on14_24351 = ({ const Value t42057[] = {L5_22237->v, ({ const Value t42058[] = {get(world_22181, NM(516), SITE(26592)), Value(1400.0), Value(Jround((num(X_24342->v) / 35.0)))}; call(G.hash_268, undefined, t42058, uint32_t(3)); })}; call(G.street_2617, undefined, t42057, uint32_t(2)); }); double fall3_24352 = (num(on14_24351) * (0.12 + (0.88 * num(glare2_22254->v))));
if (less(on14_24351, Value(0.01), 1)) {
{
(void)({ Value t42059 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); Value t42060 = G.WARM11_2654; f2270(t42059, x_24348, (top3_24350 + 2.0), y_24349, (0.5 * m3_24344), ((6.0 * m3_24344) + soft9_24346), t42060, (((0.02 + (0.42 * num(thick_22256->v))) * fall3_24352) * q2_24347)); });
}
}
(void)({ Value t42064 = c2_22179->v; ({ const Value t42063 = ({ const Value t42061[] = {({ const Value t42062[] = {line10_22276->v, G.WHITE10_2655, Value(0.15)}; call(G.mixc3_2579, undefined, t42062, uint32_t(3)); }), Value((0.8 * q2_24347))}; call(G.css2_2578, undefined, t42061, uint32_t(2)); }); set(t42064, NM(289), t42063, SITE(26593)); t42063; }); });
(void)({ const double t42065 = (1.5 + (soft9_24346 * 0.3)); set(c2_22179->v, NM(290), Value(t42065), SITE(26594)); t42065; });
(void)({ const Value t42066 = c2_22179->v; invoke(t42066, NM(119), SITE(26595), nullptr, uint32_t(0)); });
(void)({ const Value t42067 = c2_22179->v; ({ const Value t42068[] = {x_24348, Value(y_24349)}; invoke(t42067, NM(326), SITE(26596), t42068, uint32_t(2)); }); });
(void)({ const Value t42069 = c2_22179->v; ({ const Value t42070[] = {x_24348, Value((top3_24350 + 1.0))}; invoke(t42069, NM(276), SITE(26597), t42070, uint32_t(2)); }); });
(void)({ const Value t42071 = c2_22179->v; invoke(t42071, NM(291), SITE(26598), nullptr, uint32_t(0)); });
(void)({ Value t42077 = c2_22179->v; ({ const Value t42076 = ({ const Value t42072[] = {({ const Value t42073[] = {line10_22276->v, ({ const Value t42074[] = {G.WARM11_2654, G.WHITE10_2655, Value(0.35)}; call(G.mixc3_2579, undefined, t42074, uint32_t(3)); }), on14_24351}; call(G.mixc3_2579, undefined, t42073, uint32_t(3)); }), ({ const Value t42075[] = {Value(q2_24347), Value((0.45 + (0.55 * q2_24347))), on14_24351}; call(G.mix3_265, undefined, t42075, uint32_t(3)); })}; call(G.css2_2578, undefined, t42072, uint32_t(2)); }); set(t42077, NM(27), t42076, SITE(26599)); t42076; }); });
(void)({ const Value t42078 = c2_22179->v; ({ const Value t42079[] = {Value(((num(x_24348) - (0.7 * m3_24344)) - (soft9_24346 / 2.0))), Value(top3_24350), Value(((1.4 * m3_24344) + soft9_24346)), Value(2.4)}; invoke(t42078, NM(46), SITE(26600), t42079, uint32_t(4)); }); });
if (less(on14_24351, Value(0.01), 1)) {
(void)({ Value t42080 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); f2269(t42080, x_24348, top3_24350, (7.0 * m3_24344), G.WARM11_2654, ((0.75 * fall3_24352) * q2_24347)); });
}
if (less(on14_24351, Value(0.05), 1)) {
(void)({ Value t42082; t42082 = ({ const Value t42083 = mo_22186->v; if (t42083.none()) goto L42081; ({ const Value t42084[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), x_24348, Value((top3_24350 + 1.2)), Value(m3_24344), G.WARM11_2654, on14_24351}; invoke(t42083, NM(133), SITE(26601), t42084, uint32_t(6)); }); }); L42081: t42082; });
}
}
} }
return undefined;
}
// function 86555
Value w2568(const Call& c) { Globals& G = *now_; (void)c;   Box* X_24596 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_24605 = c[0]; 
return Value(((((equal(get(i_24605, NM(83), SITE(27098)), TX(61)) || equal(get(i_24605, NM(83), SITE(27099)), TX(592))) && ({ Value t42825 = X_24596->v; less(t42825, Value((num(get(i_24605, NM(103), SITE(27100))) - 5.0)), 1); })) && ({ Value t42826 = X_24596->v; less(t42826, add(get(i_24605, NM(101), SITE(27101)), Value(5.0)), 0); })) || (equal(get(i_24605, NM(83), SITE(27102)), TX(54)) && ({ double t42828 = std::fabs(({ Value t42827 = X_24596->v; (num(t42827) - num(get(i_24605, NM(103), SITE(27103)))); })); less(Value(t42828), add(get(G.STOP_1423, NM(123), SITE(27104)), Value(8.0)), 0); }))));
}
// toSun 82278
double f2593(Value x_24815, Box* behind6_22222, Box* sunX_22221, Box* w_22184) { Globals& G = *now_; 
return (num(behind6_22222->v) * num(({ const Value t43262[] = {Value(({ double t43263 = (num(sunX_22221->v) - num(x_24815)); (t43263 / (num(w_22184->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t43262, uint32_t(3)); })));
}
// function 86443
Value w2703(const Call& c) { (void)c;   const Value world_22181 = c.fn->held_()[0]; const Value g_25265 = c.fn->held_()[1]; const Value st6_22182 = c.fn->held_()[2]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box11_22180 = c.fn->held_()[11]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t43745; t43745 = ({ const Value t43746 = get(world_22181, NM(104), SITE(27623)); const Value t43747 = get(t43746, NM(1506), SITE(27624)); if (t43747.none()) goto L43744; ({ const Value t43748[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), g_25265, Value(true)}; call(t43747, t43746, t43748, uint32_t(3)); }); }); L43744: t43745; });
}
// all6 90546
Value f2820(double d_25954, Value c2_25936, Value top3_25946, Value low9_25947) { if (missing(d_25954)) d_25954 = 0.0; 
(void)({ const Value t45183 = c2_25936; invoke(t45183, NM(119), SITE(28686), nullptr, uint32_t(0)); });
(void)({ const Value t45184 = top3_25946; ({ const Value t45185[] = {Value(function(w2821, "", 2, {c2_25936, Value(d_25954)}, 2))}; invoke(t45184, NM(21), SITE(28687), t45185, uint32_t(1)); }); });
{ double i_25957 = (num(lengthOf(low9_25947, SITE(28688))) - 1.0);
for (; (i_25957 >= 0.0); (i_25957 = (i_25957 - 1.0))) {
(void)({ const Value t45187 = c2_25936; ({ const Value t45188[] = {element(element(low9_25947, i_25957), 0.0), element(element(low9_25947, i_25957), 1.0)}; invoke(t45187, NM(276), SITE(28689), t45188, uint32_t(2)); }); });
} }
(void)({ const Value t45189 = c2_25936; invoke(t45189, NM(277), SITE(28690), nullptr, uint32_t(0)); });
return undefined;
}
// podium 92429
Value f2899(Value K2_26525, Value P15_26526, Value W9_26527, Value H7_26528, double s2_26529) { Globals& G = *now_; 
double k_26530 = Jmod(s2_26529, 5.0); Value wall6_26531 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_26530);
(void)({ const Value t46291 = P15_26526; ({ const Value t46292[] = {Value(0.0), Value((-8.0)), W9_26527, add(H7_26528, Value(8.0)), wall6_26531}; invoke(t46291, NM(488), SITE(29335), t46292, uint32_t(5)); }); });
if ((k_26530 == 0.0)) {
{
{ double a3_26534 = 2.0;
for (; ({ double t46294 = a3_26534; (t46294 < (num(W9_26527) - 1.0)); }); (void)(a3_26534 = (a3_26534 + 4.6))) {
{
(void)({ const Value t46295 = P15_26526; ({ const Value t46296[] = {Value(a3_26534), Value(0.0), Value(1.3), Value((num(H7_26528) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t46295, NM(488), SITE(29336), t46296, uint32_t(6)); }); });
(void)({ const Value t46297 = P15_26526; ({ const Value t46298[] = {Value((a3_26534 + 0.9)), Value(0.0), Value(0.4), Value((num(H7_26528) - 2.6)), Value(0.2)}; invoke(t46297, NM(492), SITE(29337), t46298, uint32_t(5)); }); });
}
} }
(void)({ const Value t46299 = P15_26526; ({ const Value t46300[] = {Value((-1.0)), Value((num(H7_26528) - 2.6)), add(W9_26527, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t46299, NM(488), SITE(29338), t46300, uint32_t(5)); }); });
(void)({ const Value t46301 = P15_26526; ({ const Value t46302[] = {listed({listed({Value((num(W9_26527) * 0.3)), H7_26528}), listed({Value((num(W9_26527) * 0.5)), add(H7_26528, Value(4.6))}), listed({Value((num(W9_26527) * 0.7)), H7_26528})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t46301, NM(487), SITE(29339), t46302, uint32_t(2)); }); });
(void)({ const Value t46303 = P15_26526; ({ const Value t46304[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H7_26528}), listed({W9_26527, H7_26528}), listed({W9_26527, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t46303, NM(493), SITE(29340), t46304, uint32_t(3)); }); });
}
} else {
if (((k_26530 == 1.0) || (k_26530 == 3.0))) {
(void)({ const Value t46305[] = {K2_26525, P15_26526, Value(function(w2900, "", 2, {W9_26527, H7_26528, Value(s2_26529)}, 2))}; call(G.alive_2632, undefined, t46305, uint32_t(3)); });
} else {
{
(void)({ const Value t46306 = P15_26526; ({ const Value t46307[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W9_26527) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H7_26528) * 0.5)), Value(s2_26529), made(SHAPE(511), {Value(1.0), Value(0.8)})}; invoke(t46306, NM(495), SITE(29341), t46307, uint32_t(10)); }); });
(void)({ const Value t46308 = P15_26526; ({ const Value t46309[] = {Value((-0.6)), Value((num(H7_26528) - 1.4)), add(W9_26527, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t46308, NM(488), SITE(29342), t46309, uint32_t(5)); }); });
(void)({ const Value t46310[] = {K2_26525, P15_26526, listed({listed({listed({Value(0.0), H7_26528}), listed({W9_26527, H7_26528})}), listed({listed({Value(0.0), Value((num(H7_26528) - 1.6))}), listed({W9_26527, Value((num(H7_26528) - 1.6))})})}), ({ Value t46311 = G.NEON2_2846; element(t46311, element(G.COLS3_2881, Jmod(s2_26529, 6.0))); })}; call(G.lightLine_2937, undefined, t46310, uint32_t(4)); });
}
}
}
double a2_26532 = (num(W9_26527) * 0.68); double w_26533 = (num(W9_26527) * 0.3);
(void)({ const Value t46312 = P15_26526; ({ const Value t46313[] = {Value(a2_26532), Value(4.6), Value(w_26533), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t46312, NM(488), SITE(29343), t46313, uint32_t(5)); }); });
for (Walk t46314(listed({Value(0.06), Value(0.94)})); t46314.next();) { Value u_26551 = t46314.now();
(void)({ const Value t46315 = P15_26526; ({ const Value t46316[] = {Value(((a2_26532 + (w_26533 * num(u_26551))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t46315, NM(488), SITE(29344), t46316, uint32_t(6)); }); });
}
if (less(get(get(K2_26525, NM(207), SITE(29345)), NM(65), SITE(29346)), Value(0.02), 1)) {
(void)({ const Value t46317[] = {K2_26525, P15_26526, Value(function(w2901, "", 2, {Value(a2_26532), Value(w_26533)}, 2))}; call(G.alive_2632, undefined, t46317, uint32_t(3)); });
}
return undefined;
}
// on14 97315
double f2967(double X_27028, Value K2_27011, Value zr_27012) { 
Value w_27029 = get(K2_27011, NM(515), SITE(30035)); Value c2_27030 = ({ const Value t47530 = w_27029; ({ const Value t47531[] = {Value(X_27028)}; invoke(t47530, NM(455), SITE(30036), t47531, uint32_t(1)); }); }); Value R6_27031 = ({ Value t47532 = get(K2_27011, NM(619), SITE(30037)); element(t47532, get(c2_27030, NM(199), SITE(30038))); });
if (!truthy(get(R6_27031, NM(1665), SITE(30039)))) {
return 0.0;
}
if (less(get(R6_27031, NM(1665), SITE(30040)), zr_27012, 2)) {
return 1.0;
}
if (!truthy(get(R6_27031, NM(366), SITE(30041)))) {
return 0.0;
}
Value CITY4_27032 = listed({TX(52), TX(2122), TX(2106)}); double d_27033 = (truthy(({ const Value t47537 = CITY4_27032; ({ const Value t47538[] = {get(({ const Value t47539 = w_27029; ({ const Value t47540[] = {add(get(c2_27030, NM(101), SITE(30048)), Value(1.0))}; invoke(t47539, NM(455), SITE(30049), t47540, uint32_t(1)); }); }), NM(199), SITE(30050))}; invoke(t47537, NM(443), SITE(30051), t47538, uint32_t(1)); }); })) ? (num(get(c2_27030, NM(101), SITE(30042))) - X_27028) : (truthy(({ const Value t47533 = CITY4_27032; ({ const Value t47534[] = {get(({ const Value t47535 = w_27029; ({ const Value t47536[] = {Value((num(get(c2_27030, NM(461), SITE(30044))) - 1.0))}; invoke(t47535, NM(455), SITE(30045), t47536, uint32_t(1)); }); }), NM(199), SITE(30046))}; invoke(t47533, NM(443), SITE(30047), t47534, uint32_t(1)); }); })) ? (X_27028 - num(get(c2_27030, NM(461), SITE(30043)))) : 1000000000.0));
return (less(Value(d_27033), element(made(SHAPE(518), {Value(5200.0), Value(1700.0)}), zr_27012), 0) ? 1.0 : 0.0);
}
// mat5 99773
Value f3033(Value q2_27412, Value K2_27401, Value z_27408) { 
return ({ const Value t48371 = K2_27401; ({ const Value t48372[] = {({ const Value t48373 = K2_27401; ({ const Value t48374[] = {({ const Value t48375 = K2_27401; ({ const Value t48376[] = {z_27408, ({ const Value t48377 = get(K2_27401, NM(207), SITE(30538)); ({ const Value t48378[] = {q2_27412}; invoke(t48377, NM(193), SITE(30539), t48378, uint32_t(1)); }); })}; invoke(t48375, NM(372), SITE(30540), t48376, uint32_t(2)); }); }), get(get(K2_27401, NM(207), SITE(30541)), NM(104), SITE(30542)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_27401, NM(207), SITE(30543)), NM(502), SITE(30544)))))))}; invoke(t48373, NM(480), SITE(30545), t48374, uint32_t(3)); }); })}; invoke(t48371, NM(479), SITE(30546), t48372, uint32_t(1)); }); });
}
Value w3033(const Call& c) { (void)c; const Value K2_27401 = c.fn->held_()[0]; const Value z_27408 = c.fn->held_()[1]; return Value(f3033(c[0], K2_27401, z_27408)); }
// water2 99782
Value f3034(Value K2_27414) { Globals& G = *now_; 
const Value t48379 = K2_27414; needObject(t48379); Value c2_27415 = get(t48379, NM(186), SITE(30547)); Value css12_27416 = get(t48379, NM(479), SITE(30548)); Value mixc18_27417 = get(t48379, NM(480), SITE(30549)); Value L5_27418 = get(t48379, NM(207), SITE(30550)); Value PX_27419 = get(t48379, NM(523), SITE(30551)); Value PY_27420 = get(t48379, NM(524), SITE(30552)); Value f3_27421 = get(t48379, NM(116), SITE(30553)); Value dz_27422 = get(t48379, NM(517), SITE(30554)); Value box11_27423 = get(t48379, NM(488), SITE(30555)); Value right3_27424 = get(t48379, NM(526), SITE(30556)); Value world_27425 = get(t48379, NM(515), SITE(30557)); Value tone3_27426 = get(t48379, NM(372), SITE(30558)); Value sd_27427 = get(world_27425, NM(516), SITE(30559)); Value top3_27429 = Value(array()); double step5_27430 = 12.0;
bool any2_27431 = false;
{ double x_27444 = (num(get(box11_27423, NM(7), SITE(30560))) - 6.0);
for (; ({ double t48381 = x_27444; less(Value(t48381), add(add(right3_27424, Value(6.0)), Value(step5_27430)), 2); }); (void)(x_27444 = (x_27444 + step5_27430))) {
{
Value zf_27445 = Value(330.0); Value X_27446 = Value(0.0);
{ double e_27447 = 0.0;
for (; (e_27447 < 3.0); (e_27447 = (e_27447 + 1.0))) {
{
(void)(X_27446 = ({ Value t48386 = get(K2_27414, NM(103), SITE(30561)); add(t48386, Value((({ double t48385 = ({ double t48384 = x_27444; (t48384 - num(({ const Value t48383[] = {get(K2_27414, NM(103), SITE(30562)), Value(30.0)}; call(PX_27419, undefined, t48383, uint32_t(2)); }))); }); (t48385 * num(add(zf_27445, dz_27422))); }) / num(f3_27421)))); }));
(void)(zf_27445 = element(f3035(X_27446, sd_27427, world_27425), 1.0));
}
} }
if (less(zf_27445, Value(100.0), 1)) {
(void)(any2_27431 = true);
}
(void)({ const Value t48387 = top3_27429; ({ const Value t48388[] = {listed({Value(x_27444), ({ const Value t48389[] = {Value(G.RIVER2_3150), zf_27445}; call(PY_27420, undefined, t48389, uint32_t(2)); }), X_27446, zf_27445})}; invoke(t48387, NM(2), SITE(30563), t48388, uint32_t(1)); }); });
}
} }
if (!any2_27431) {
return undefined;
}
Value y12_27432 = ({ const Value t48390[] = {Value(G.RIVER2_3150), Value(74.0)}; call(PY_27420, undefined, t48390, uint32_t(2)); }); double y02_27433 = num(({ const Value t48391 = global(NM(14), SITE(30564)); ({ Arr* t48392 = array(1); spread(t48392, ({ const Value t48393 = top3_27429; ({ const Value t48394[] = {Value(function(w3037, "", 1, {}, 2))}; invoke(t48393, NM(16), SITE(30565), t48394, uint32_t(1)); }); })); const Value t48392r = invoke(t48391, NM(134), SITE(30566), t48392->a, uint32_t(t48392->n)); keep(t48392); t48392r; }); })); Value g_27434 = ({ const Value t48395 = c2_27415; ({ const Value t48396[] = {Value(0.0), Value(y02_27433), Value(0.0), Value(Jmax(num(y12_27432), (y02_27433 + 4.0)))}; invoke(t48395, NM(301), SITE(30567), t48396, uint32_t(4)); }); }); Value trees4_27435 = ({ const Value t48397[] = {({ const Value t48398[] = {Value(480.0), ({ const Value t48399 = L5_27418; ({ const Value t48400[] = {listed({Value(88.0), Value(102.0), Value(66.0)})}; invoke(t48399, NM(193), SITE(30568), t48400, uint32_t(1)); }); })}; call(tone3_27426, undefined, t48398, uint32_t(2)); }), get(L5_27418, NM(104), SITE(30569)), Value(0.3)}; call(mixc18_27417, undefined, t48397, uint32_t(3)); }); Value sky3_27436 = ({ const Value t48401[] = {get(L5_27418, NM(13), SITE(30570)), get(L5_27418, NM(506), SITE(30571)), Value(0.6)}; call(mixc18_27417, undefined, t48401, uint32_t(3)); }); Value mud_27437 = ({ const Value t48402[] = {sky3_27436, ({ const Value t48403 = L5_27418; ({ const Value t48404[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t48403, NM(193), SITE(30572), t48404, uint32_t(1)); }); }), Value(0.42)}; call(mixc18_27417, undefined, t48402, uint32_t(3)); });
(void)({ const Value t48405 = g_27434; ({ const Value t48406[] = {Value(0.0), ({ const Value t48407[] = {({ const Value t48408[] = {trees4_27435, mud_27437, Value(0.2)}; call(mixc18_27417, undefined, t48408, uint32_t(3)); })}; call(css12_27416, undefined, t48407, uint32_t(1)); })}; invoke(t48405, NM(45), SITE(30573), t48406, uint32_t(2)); }); });
(void)({ const Value t48409 = g_27434; ({ const Value t48410[] = {Value(0.22), ({ const Value t48411[] = {({ const Value t48412[] = {trees4_27435, mud_27437, Value(0.75)}; call(mixc18_27417, undefined, t48412, uint32_t(3)); })}; call(css12_27416, undefined, t48411, uint32_t(1)); })}; invoke(t48409, NM(45), SITE(30574), t48410, uint32_t(2)); }); });
(void)({ const Value t48413 = g_27434; ({ const Value t48414[] = {Value(0.7), ({ const Value t48415[] = {mud_27437}; call(css12_27416, undefined, t48415, uint32_t(1)); })}; invoke(t48413, NM(45), SITE(30575), t48414, uint32_t(2)); }); });
(void)({ const Value t48416 = g_27434; ({ const Value t48417[] = {Value(1.0), ({ const Value t48418[] = {({ const Value t48419[] = {mud_27437, get(L5_27418, NM(104), SITE(30576)), Value(0.3)}; call(mixc18_27417, undefined, t48419, uint32_t(3)); })}; call(css12_27416, undefined, t48418, uint32_t(1)); })}; invoke(t48416, NM(45), SITE(30577), t48417, uint32_t(2)); }); });

(void)f3038(c2_27415, top3_27429, y12_27432);
(void)({ const Value t48420 = g_27434; set(c2_27415, NM(27), t48420, SITE(30578)); t48420; });
(void)({ const Value t48421 = c2_27415; invoke(t48421, NM(204), SITE(30579), nullptr, uint32_t(0)); });
(void)f472(K2_27414, 0.7);
(void)({ const Value t48422 = c2_27415; invoke(t48422, NM(35), SITE(30580), nullptr, uint32_t(0)); });
(void)f3038(c2_27415, top3_27429, y12_27432);
(void)({ const Value t48423 = c2_27415; invoke(t48423, NM(121), SITE(30581), nullptr, uint32_t(0)); });
(void)({ const Value t48424 = c2_27415; invoke(t48424, NM(119), SITE(30582), nullptr, uint32_t(0)); });
(void)({ const Value t48425 = top3_27429; ({ const Value t48426[] = {Value(function(w3039, "", 2, {c2_27415}, 2))}; invoke(t48425, NM(21), SITE(30583), t48426, uint32_t(1)); }); });
(void)({ const Value t48431 = ({ const Value t48427[] = {({ const Value t48428[] = {Value(330.0), ({ const Value t48429 = L5_27418; ({ const Value t48430[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t48429, NM(193), SITE(30584), t48430, uint32_t(1)); }); })}; call(tone3_27426, undefined, t48428, uint32_t(2)); }), Value(0.8)}; call(css12_27416, undefined, t48427, uint32_t(2)); }); set(c2_27415, NM(289), t48431, SITE(30585)); t48431; });
(void)({ const double t48432 = 2.4; set(c2_27415, NM(290), Value(t48432), SITE(30586)); t48432; });
(void)({ const Value t48433 = c2_27415; invoke(t48433, NM(291), SITE(30587), nullptr, uint32_t(0)); });
{ double j_27454 = std::floor(((num(get(K2_27414, NM(103), SITE(30588))) - 300.0) / 420.0));
for (; ({ double t48435 = j_27454; (t48435 <= (num(add(get(K2_27414, NM(103), SITE(30589)), Value(500.0))) / 420.0)); }); (j_27454 = (j_27454 + 1.0))) {
{
if (less(({ const Value t48436[] = {sd_27427, Value(1840.0), Value(j_27454)}; call(G.hash_268, undefined, t48436, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_27455 = (num(({ double t48438 = j_27454; add(Value(t48438), ({ const Value t48437[] = {sd_27427, Value(1841.0), Value(j_27454)}; call(G.hash_268, undefined, t48437, uint32_t(3)); })); })) * 420.0); const Value t48439 = listOf(f3035(Value(X_27455), sd_27427, world_27425)); Value a2_27456 = element(t48439, 0.0); Value b_27457 = element(t48439, 1.0);
if (less(b_27457, Value(200.0), 0)) {
continue;
}
Value z_27458 = ({ const Value t48440[] = {a2_27456, b_27457, Value((0.35 + (0.4 * num(({ const Value t48441[] = {sd_27427, Value(1842.0), Value(j_27454)}; call(G.hash_268, undefined, t48441, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t48440, uint32_t(3)); }); double m3_27459 = (num(f3_27421) / num(add(z_27458, dz_27422))); double w_27460 = ((18.0 + (26.0 * num(({ const Value t48442[] = {sd_27427, Value(1843.0), Value(j_27454)}; call(G.hash_268, undefined, t48442, uint32_t(3)); })))) * m3_27459); Value x_27461 = ({ const Value t48443[] = {Value(X_27455), z_27458}; call(PX_27419, undefined, t48443, uint32_t(2)); }); Value y_27462 = ({ const Value t48444[] = {Value(G.RIVER2_3150), z_27458}; call(PY_27420, undefined, t48444, uint32_t(2)); });
(void)({ const Value t48445 = c2_27415; invoke(t48445, NM(119), SITE(30590), nullptr, uint32_t(0)); });
(void)({ const Value t48446 = c2_27415; ({ const Value t48447[] = {x_27461, y_27462, Value(w_27460), Value(Jmax(1.3, (0.9 * m3_27459))), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t48446, NM(324), SITE(30591), t48447, uint32_t(7)); }); });
(void)({ const Value t48452 = ({ const Value t48448[] = {({ const Value t48449[] = {z_27458, ({ const Value t48450 = L5_27418; ({ const Value t48451[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t48450, NM(193), SITE(30592), t48451, uint32_t(1)); }); })}; call(tone3_27426, undefined, t48449, uint32_t(2)); }), Value(0.95)}; call(css12_27416, undefined, t48448, uint32_t(2)); }); set(c2_27415, NM(27), t48452, SITE(30593)); t48452; });
(void)({ const Value t48453 = c2_27415; invoke(t48453, NM(204), SITE(30594), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48454[] = {K2_27414, made(SHAPE(525), {Value(G.RIVER2_3150), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_7376, undefined, t48454, uint32_t(2)); });
(void)({ const Value t48455 = c2_27415; invoke(t48455, NM(40), SITE(30595), nullptr, uint32_t(0)); });
return undefined;
}
// paddies 101306
Value f3095(Value K2_27890, Value n3_27891, Value z_27892, Value i0_27893, Value N8_27894, Value x02_27895, Value dx_27896, Value SP_27897, Value Y_27898) { Globals& G = *now_; 
const Value t49309 = K2_27890; needObject(t49309); Value c2_27899 = get(t49309, NM(186), SITE(31138)); Value L5_27900 = get(t49309, NM(207), SITE(31139)); Value css12_27901 = get(t49309, NM(479), SITE(31140)); Value mixc18_27902 = get(t49309, NM(480), SITE(31141)); Value world_27903 = get(t49309, NM(515), SITE(31142)); Value land3_27904 = get(t49309, NM(104), SITE(31143)); Value PX_27905 = get(t49309, NM(523), SITE(31144)); Value PY_27906 = get(t49309, NM(524), SITE(31145)); Value tone3_27907 = get(t49309, NM(372), SITE(31146)); Value W9_27908 = element(G.PLOT_3233, z_27892); Value z2_27909 = ({ const Value t49312 = ({ Value t49310 = G.ROWS5_3192; element(t49310, add(n3_27891, Value(1.0))); }); !t49312.none() ? t49312 : add(({ const Value t49311[] = {get(K2_27890, NM(515), SITE(31147)), get(K2_27890, NM(103), SITE(31148)), Value((-1.0))}; call(G.tarAt_1495, undefined, t49311, uint32_t(3)); }), Value(4.5)); }); Value sd_27910 = get(world_27903, NM(516), SITE(31149)); Value d0_27911 = ({ const Value t49313[] = {K2_27890}; call(G.dayOf_3196, undefined, t49313, uint32_t(1)); }); double dx2_27912 = ({ double t49314 = (num(get(K2_27890, NM(1598), SITE(31150))) * num(z2_27909)); (t49314 / num(get(K2_27890, NM(116), SITE(31151)))); }); Value bunds_27915 = Value(array()); Value row9_27916 = Value(object()); double m3_27917 = ({ Value t49315 = get(K2_27890, NM(116), SITE(31152)); (num(t49315) / num(add(z2_27909, get(K2_27890, NM(517), SITE(31153))))); });
{ Box* i_27923 = box(Value((std::floor(((num(i0_27893) * num(dx_27896)) / num(W9_27908))) - 1.0))); double b_27924 = (std::ceil(((num(add(i0_27893, N8_27894)) * num(dx_27896)) / num(W9_27908))) + 1.0);
for (bool t49316 = false;; t49316 = true) { if (t49316) { i_27923 = box(i_27923->v); (i_27923->v = Value((num(i_27923->v) + 1.0)));
 } if (!less(i_27923->v, Value(b_27924), 2)) break;
{
double X_27926 = (num(({ Value t49317 = i_27923->v; add(t49317, Value((0.22 * num(f3098(9.0, sd_27910, i_27923, n3_27891))))); })) * num(W9_27908)); double xb_27927 = (num(({ Value t49319 = add(i_27923->v, Value(1.0)); add(t49319, Value((0.22 * num(({ const Value t49318[] = {sd_27910, Value(1409.0), add(i_27923->v, Value(1.0)), n3_27891}; call(G.hash_268, undefined, t49318, uint32_t(4)); }))))); })) * num(W9_27908));
if (((less(({ const Value t49320 = world_27903; ({ const Value t49321[] = {Value(((X_27926 + xb_27927) / 2.0)), Value(function(w3099, "", 1, {}, 2))}; invoke(t49320, NM(267), SITE(31154), t49321, uint32_t(2)); }); }), Value(0.75), 0) || less(f3098(0.0, sd_27910, i_27923, n3_27891), Value(0.93), 1)) || less(({ const Value t49322 = land3_27904; ({ const Value t49323[] = {Value(X_27926), z_27892}; invoke(t49322, NM(531), SITE(31155), t49323, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_27928 = ({ const Value t49324[] = {Value(X_27926), z_27892}; call(PX_27905, undefined, t49324, uint32_t(2)); }); Value r12_27929 = ({ const Value t49325[] = {Value(xb_27927), z_27892}; call(PX_27905, undefined, t49325, uint32_t(2)); }); Value l2_27930 = ({ const Value t49326[] = {Value(X_27926), z2_27909}; call(PX_27905, undefined, t49326, uint32_t(2)); }); Value r22_27931 = ({ const Value t49327[] = {Value(xb_27927), z2_27909}; call(PX_27905, undefined, t49327, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_27929), num(r22_27931))), get(get(K2_27890, NM(488), SITE(31156)), NM(7), SITE(31157)), 0) || less(Value(Jmin(num(l1_27928), num(l2_27930))), get(K2_27890, NM(526), SITE(31158)), 1))) {
continue;
}
Value ya_27932 = f3096(X_27926, dx_27896, i0_27893, N8_27894, Y_27898); Value yb_27933 = f3096(xb_27927, dx_27896, i0_27893, N8_27894, Y_27898); Value yc_27934 = f3097(X_27926, PY_27906, n3_27891, land3_27904, K2_27890, dx2_27912, z2_27909); Value yd_27935 = f3097(xb_27927, PY_27906, n3_27891, land3_27904, K2_27890, dx2_27912, z2_27909);
if ((less(yc_27934, add(ya_27932, Value(0.8)), 0) && less(yd_27935, add(yb_27933, Value(0.8)), 0))) {
continue;
}
const Value t49328 = listOf(f3094(add(d0_27911, Value(((num(f3098(1.0, sd_27910, i_27923, n3_27891)) - 0.5) * 34.0))), undefined)); Value k_27936 = element(t49328, 0.0); Value u_27937 = element(t49328, 1.0);
bool wet7_27940 = ((equal(k_27936, TX(634)) || equal(k_27936, TX(50))) || ((equal(k_27936, TX(2183)) && less(get(get(K2_27890, NM(504), SITE(31159)), NM(729), SITE(31160)), Value(0.4), 1)) && less(f3098(2.0, sd_27910, i_27923, n3_27891), Value(0.6), 0)));
(void)f3101(0.0, 1.0, 0.0, 1.0, c2_27899, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935);
if (wet7_27940) {
{
(void)({ const Value t49330 = ({ const Value t49329[] = {K2_27890}; call(G.sheen_3232, undefined, t49329, uint32_t(1)); }); set(c2_27899, NM(27), t49330, SITE(31161)); t49330; });
(void)({ const Value t49331[] = {Value(function(w3102, "", 0, {c2_27899}, 2))}; call(G.plain2_1077, undefined, t49331, uint32_t(1)); });
if (equal(k_27936, TX(50))) {
{
(void)({ const Value t49336 = ({ const Value t49332[] = {({ const Value t49333[] = {z_27892, ({ const Value t49334 = L5_27900; ({ const Value t49335[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t49334, NM(193), SITE(31162), t49335, uint32_t(1)); }); })}; call(tone3_27907, undefined, t49333, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_27937))))}; call(css12_27901, undefined, t49332, uint32_t(2)); }); set(c2_27899, NM(27), t49336, SITE(31163)); t49336; });
(void)({ const Value t49337[] = {Value(function(w3103, "", 0, {c2_27899}, 2))}; call(G.plain2_1077, undefined, t49337, uint32_t(1)); });
}
}
}
} else {
{
Value q2_27949 = (equal(k_27936, TX(57)) ? ({ const Value t49338[] = {({ const Value t49339[] = {listed({Value(142.0), Value(176.0), Value(74.0)}), listed({Value(104.0), Value(152.0), Value(60.0)}), u_27937}; call(mixc18_27902, undefined, t49339, uint32_t(3)); }), listed({Value(132.0), Value(166.0), Value(70.0)}), Value((num(f3098(3.0, sd_27910, i_27923, n3_27891)) * 0.5))}; call(mixc18_27902, undefined, t49338, uint32_t(3)); }) : (equal(k_27936, TX(2182)) ? ({ const Value t49340[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t49341[] = {add(u_27937, Value((0.3 * (num(f3098(3.0, sd_27910, i_27923, n3_27891)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t49341, uint32_t(3)); })}; call(mixc18_27902, undefined, t49340, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t49348 = ({ const Value t49342[] = {({ const Value t49343[] = {z_27892, ({ const Value t49344 = L5_27900; ({ const Value t49345[] = {({ const Value t49346 = K2_27890; ({ const Value t49347[] = {q2_27949}; invoke(t49346, NM(575), SITE(31164), t49347, uint32_t(1)); }); })}; invoke(t49344, NM(193), SITE(31165), t49345, uint32_t(1)); }); })}; call(tone3_27907, undefined, t49343, uint32_t(2)); })}; call(css12_27901, undefined, t49342, uint32_t(1)); }); set(c2_27899, NM(27), t49348, SITE(31166)); t49348; });
(void)({ const Value t49349[] = {Value(function(w3104, "", 0, {c2_27899}, 2))}; call(G.plain2_1077, undefined, t49349, uint32_t(1)); });
}
}
if ((less(z_27892, Value(260.0), 2) && less(get(L5_27900, NM(502), SITE(31167)), Value(0.05), 1))) {
{
Value e1_27950 = ({ const Value t49350[] = {Value(Jround(({ double t49351 = (num(r22_27931) - num(l2_27930)); (t49351 / (equal(k_27936, TX(57)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp4_264, undefined, t49350, uint32_t(3)); }); Value col_27951 = (equal(k_27936, TX(50)) ? ({ const Value t49352 = L5_27900; ({ const Value t49353[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t49352, NM(193), SITE(31168), t49353, uint32_t(1)); }); }) : (equal(k_27936, TX(634)) ? ({ const Value t49354 = L5_27900; ({ const Value t49355[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t49354, NM(193), SITE(31169), t49355, uint32_t(1)); }); }) : (equal(k_27936, TX(2183)) ? ({ const Value t49356 = L5_27900; ({ const Value t49357[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t49356, NM(193), SITE(31170), t49357, uint32_t(1)); }); }) : (equal(k_27936, TX(2182)) ? ({ const Value t49358 = L5_27900; ({ const Value t49359[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t49358, NM(193), SITE(31171), t49359, uint32_t(1)); }); }) : ({ const Value t49360 = L5_27900; ({ const Value t49361[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t49360, NM(193), SITE(31172), t49361, uint32_t(1)); }); }))))); Value key7_27952 = k_27936;
Value G23_27953 = ({ const Value t49363 = row9_27916; const Value t49364 = key7_27952; Value t49362 = element(t49363, t49364); if (!truthy(t49362)) { t49362 = made(SHAPE(529), {col_27951, Value(array())}); put(t49363, t49364, t49362); } t49362; });
{ double e_27954 = 1.0;
for (; less(Value(e_27954), e1_27950, 0); (e_27954 = (e_27954 + 1.0))) {
if ((!equal(k_27936, TX(634)) || (Jmod(e_27954, 4.0) == 0.0))) {
(void)({ const Value t49366 = get(G23_27953, NM(117), SITE(31173)); ({ const Value t49367[] = {listed({f3100((e_27954 / num(e1_27950)), 0.04, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935), f3100(({ double t49368 = (e_27954 / num(e1_27950)); (t49368 + (0.012 * (num(f3098(4.0, sd_27910, i_27923, n3_27891)) - 0.5))); }), 0.97, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935)})}; invoke(t49366, NM(2), SITE(31174), t49367, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t49369 = bunds_27915; ({ const Value t49370[] = {listed({f3100(0.0, 0.0, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935), f3100(0.0, 1.0, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935)}), listed({f3100(0.0, 1.0, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935), f3100(1.0, 1.0, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935)})}; invoke(t49369, NM(2), SITE(31175), t49370, uint32_t(2)); }); });
if ((less(f3098(5.0, sd_27910, i_27923, n3_27891), Value(0.5), 0) && less(z_27892, Value(400.0), 0))) {
(void)({ const Value t49371 = bunds_27915; ({ const Value t49372[] = {listed({f3100(0.0, 0.5, l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935), f3100(1.0, (0.46 + (0.1 * num(f3098(6.0, sd_27910, i_27923, n3_27891)))), l1_27928, r12_27929, l2_27930, r22_27931, ya_27932, yb_27933, yc_27934, yd_27935)})}; invoke(t49371, NM(2), SITE(31176), t49372, uint32_t(1)); }); });
}
}
} }
for (Keys t49373(row9_27916); t49373.next();) { Value k_27955 = t49373.now();
{
Value q2_27956 = element(row9_27916, k_27955);
(void)({ const Value t49374 = c2_27899; invoke(t49374, NM(119), SITE(31177), nullptr, uint32_t(0)); });
for (Walk t49375(get(q2_27956, NM(117), SITE(31178))); t49375.next();) { const Value t49376 = listOf(t49375.now()); Value a2_27957 = element(t49376, 0.0); Value b_27958 = element(t49376, 1.0);
{
(void)({ const Value t49377 = c2_27899; ({ const Value t49378[] = {element(a2_27957, 0.0), element(a2_27957, 1.0)}; invoke(t49377, NM(326), SITE(31179), t49378, uint32_t(2)); }); });
(void)({ const Value t49379 = c2_27899; ({ const Value t49380[] = {element(b_27958, 0.0), element(b_27958, 1.0)}; invoke(t49379, NM(276), SITE(31180), t49380, uint32_t(2)); }); });
}
}
if (equal(k_27955, TX(50))) {
(void)({ const Value t49381 = c2_27899; ({ const Value t49382[] = {listed({Value(1.4), Value(2.6)})}; invoke(t49381, NM(445), SITE(31181), t49382, uint32_t(1)); }); });
}
(void)({ const Value t49384 = ({ const Value t49383[] = {get(q2_27956, NM(178), SITE(31182)), Value((equal(k_27955, TX(50)) ? 0.8 : 0.3))}; call(css12_27901, undefined, t49383, uint32_t(2)); }); set(c2_27899, NM(289), t49384, SITE(31183)); t49384; });
(void)({ const double t49385 = (equal(k_27955, TX(50)) ? 1.1 : 0.7); set(c2_27899, NM(290), Value(t49385), SITE(31184)); t49385; });
(void)({ const Value t49386 = c2_27899; invoke(t49386, NM(291), SITE(31185), nullptr, uint32_t(0)); });
(void)({ const Value t49387 = c2_27899; ({ const Value t49388[] = {Value(array())}; invoke(t49387, NM(445), SITE(31186), t49388, uint32_t(1)); }); });
}
}
(void)({ const Value t49389 = c2_27899; invoke(t49389, NM(119), SITE(31187), nullptr, uint32_t(0)); });
for (Walk t49390(bunds_27915); t49390.next();) { const Value t49391 = listOf(t49390.now()); Value a2_27959 = element(t49391, 0.0); Value b_27960 = element(t49391, 1.0);
{
(void)({ const Value t49392 = c2_27899; ({ const Value t49393[] = {element(a2_27959, 0.0), element(a2_27959, 1.0)}; invoke(t49392, NM(326), SITE(31188), t49393, uint32_t(2)); }); });
(void)({ const Value t49394 = c2_27899; ({ const Value t49395[] = {element(b_27960, 0.0), element(b_27960, 1.0)}; invoke(t49394, NM(276), SITE(31189), t49395, uint32_t(2)); }); });
}
}
Value w_27918 = ({ const Value t49396[] = {Value((0.34 * m3_27917)), Value(0.8), Value(2.6)}; call(G.clamp4_264, undefined, t49396, uint32_t(3)); });
(void)({ const Value t49402 = ({ const Value t49397[] = {({ const Value t49398[] = {({ const Value t49399[] = {z_27892, ({ const Value t49400 = L5_27900; ({ const Value t49401[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t49400, NM(193), SITE(31190), t49401, uint32_t(1)); }); })}; call(tone3_27907, undefined, t49399, uint32_t(2)); }), get(L5_27900, NM(104), SITE(31191)), Value(0.25)}; call(mixc18_27902, undefined, t49398, uint32_t(3)); }), Value(0.95)}; call(css12_27901, undefined, t49397, uint32_t(2)); }); set(c2_27899, NM(289), t49402, SITE(31192)); t49402; });
(void)({ const Value t49403 = w_27918; set(c2_27899, NM(290), t49403, SITE(31193)); t49403; });
(void)({ const Value t49404 = c2_27899; invoke(t49404, NM(291), SITE(31194), nullptr, uint32_t(0)); });
if (less(z_27892, Value(200.0), 0)) {
{
(void)({ const Value t49406 = ({ const Value t49405[] = {get(K2_27890, NM(49), SITE(31195)), Value(0.22)}; call(css12_27901, undefined, t49405, uint32_t(2)); }); set(c2_27899, NM(289), t49406, SITE(31196)); t49406; });
(void)({ const double t49407 = 0.7; set(c2_27899, NM(290), Value(t49407), SITE(31197)); t49407; });
(void)({ const Value t49408 = c2_27899; invoke(t49408, NM(291), SITE(31198), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tint4 101377
Value f3107(Value q2_27985, Value mixc18_27970, Value L5_27968, double air_27972) { 
return ({ const Value t49523[] = {({ const Value t49524[] = {({ const Value t49525 = L5_27968; ({ const Value t49526[] = {q2_27985}; invoke(t49525, NM(193), SITE(31267), t49526, uint32_t(1)); }); }), get(L5_27968, NM(506), SITE(31268)), Value(air_27972)}; call(mixc18_27970, undefined, t49524, uint32_t(3)); }), get(L5_27968, NM(104), SITE(31269)), Value((0.18 * (1.0 - num(get(L5_27968, NM(502), SITE(31270))))))}; call(mixc18_27970, undefined, t49523, uint32_t(3)); });
}
// wave2 101825
double f3145(Value p_28348, Value K2_28311, Value sd_28328) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t50269 = ({ double t50267 = (num(get(K2_28311, NM(507), SITE(31710))) * 0.7); (t50267 + (num(element(p_28348, 2.0)) * 0.06)); }); (t50269 + (2.0 * num(({ const Value t50268[] = {sd_28328, Value(1970.0), Value((num(element(p_28348, 2.0)) / 40.0))}; call(G.noise_269, undefined, t50268, uint32_t(3)); })))); })))));
}
// function 103784
Value w3184(const Call& c) { (void)c;     Value q2_28705 = c[0]; 
return ({ const Value t51062 = get(q2_28705, NM(1699), SITE(32151)); truthy(t51062) ? t51062 : Value(0.0); });
}
// function 115490
Value w3401(const Call& c) { (void)c;   const Value me_30691 = c.fn->held_()[0];  Value o2_30756 = c[0]; 
return Value(((less(get(o2_30756, NM(370), SITE(34762)), Value(0.0), 1) && ({ Value t55778 = get(o2_30756, NM(103), SITE(34763)); less(t55778, get(me_30691, NM(103), SITE(34764)), 0); })) && less(get(o2_30756, NM(296), SITE(34765)), Value(1.5), 0)));
}
// function 115633
Value w3414(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_30828 = c.fn->held_()[0];  Value e_30831 = c[0]; 
return ({ Obj* t55812 = object(3); copyInto(t55812, e_30831); t55812->put(NM(987), ({ const Value t55813[] = {Value(((num(get(e_30831, NM(81), SITE(34798))) - num(s2_30828)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp4_264, undefined, t55813, uint32_t(3)); })); t55812->put(NM(1123), Value(({ Value t55814 = get(e_30831, NM(1123), SITE(34799)); (num(t55814) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_30831, NM(81), SITE(34800))) - num(s2_30828)))) / 8.0)))); }))); Value{t55812}; });
}
// gems 118114
Value f3552(double z_31673, double cell3_31674, double a2_31675, double b_31676, double share9_31677, Value K2_31627, Value Q6_31628) { 
return f3438(K2_31627, Q6_31628, Value(z_31673), made(SHAPE(574), {TX(2297), Value(cell3_31674), Value(share9_31677), listed({Value(a2_31675), Value(b_31676)}), Value(8.0)}));
}
// y 118390
Value f3574(Value X_31871, Value K2_31857, Value Q6_31858, double z_31859) { 
return ({ const Value t58345 = K2_31857; ({ const Value t58346[] = {add(({ const Value t58347 = Q6_31858; ({ const Value t58348[] = {X_31871}; invoke(t58347, NM(611), SITE(36335), t58348, uint32_t(1)); }); }), Value(0.4)), Value(z_31859)}; invoke(t58345, NM(524), SITE(36336), t58346, uint32_t(2)); }); });
}
// side8 118436
Value f3580(Value X_31911, double d_31912, double u_31913, Value l_31906, Value h4_31903, Value world_31896) { Globals& G = *now_; 
(void)({ const Value t58409 = l_31906; ({ const Value t58410[] = {listed({X_31911, Value((num(f3579(X_31911, world_31896)) - 2.0))})}; invoke(t58409, NM(2), SITE(36386), t58410, uint32_t(1)); }); });
(void)({ const Value t58411 = l_31906; ({ const Value t58412[] = {listed({X_31911, add(f3579(X_31911, world_31896), Value(6.2))})}; invoke(t58411, NM(2), SITE(36387), t58412, uint32_t(1)); }); });
{ double e_31914 = 0.0;
for (; (e_31914 <= 12.0); (e_31914 = (e_31914 + 1.0))) {
{
double H7_31915 = (6.2 + (e_31914 * 2.4));
(void)({ const Value t58414 = l_31906; ({ const Value t58415[] = {listed({add(X_31911, Value((d_31912 * ({ double t58417 = ((0.4 + (H7_31915 * 0.16)) + (1.3 * num(({ const Value t58416[] = {get(h4_31903, NM(516), SITE(36388)), Value((7700.0 + u_31913)), Value((H7_31915 / 5.0))}; call(G.noise_269, undefined, t58416, uint32_t(3)); })))); (t58417 - (truthy(e_31914) ? 0.0 : 0.4)); })))), add(f3579(X_31911, world_31896), Value(H7_31915))})}; invoke(t58414, NM(2), SITE(36389), t58415, uint32_t(1)); }); });
}
} }
return undefined;
}
// front7 118606
bool f3594(Value p_32020, Value K2_31991, double Zc_32002, Value G23_32001) { 
return (({ double t58769 = ({ double t58766 = ({ Value t58764 = element(p_32020, 3.0); (num(t58764) * ({ Value t58763 = get(K2_31991, NM(103), SITE(36622)); (num(t58763) - num(element(p_32020, 0.0))); })); }); (t58766 + ({ Value t58765 = element(p_32020, 4.0); (num(t58765) * (Zc_32002 - num(element(p_32020, 1.0)))); })); }); (t58769 + ({ Value t58768 = element(p_32020, 5.0); (num(t58768) * ({ double t58767 = (num(get(K2_31991, NM(873), SITE(36623))) - num(G23_32001)); (t58767 - num(element(p_32020, 2.0))); })); })); }) > 0.0);
}
// want 118616
bool f3599(Value p_32032, Value pass2_31993, Value K2_31991, double Zc_32002, Value G23_32001) { 
return (equal(pass2_31993, TX(272)) ? (!f3594(p_32032, K2_31991, Zc_32002, G23_32001) && less(element(p_32032, 1.0), Value(36.0), 1)) : (equal(pass2_31993, TX(132)) ? (f3594(p_32032, K2_31991, Zc_32002, G23_32001) && less(element(p_32032, 1.0), Value(36.0), 1)) : less(element(p_32032, 1.0), Value(36.0), 2)));
}
// PY 118761
Value w3620(const Call& c) { (void)c;     Value h4_32146 = c[0]; 
return Value((-num(h4_32146)));
}
// function 118820
Value w3635(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t58996[] = {Value(0.014)}; call(G.space_3755, undefined, t58996, uint32_t(1)); });
}
// G23 119857
Value f3691(Value X_32737, Value K2_32727) { 
return ({ const Value t60187 = get(K2_32727, NM(515), SITE(37502)); ({ const Value t60188[] = {X_32737}; invoke(t60187, NM(42), SITE(37503), t60188, uint32_t(1)); }); });
}
// mist3 122972
Value f3805(Value K2_33615, Value n3_33616, Value z_33617, Value i0_33618, Value N8_33619, Value x02_33620, Value dx_33621, Value SP_33622, Value Y_33623) { Globals& G = *now_; 
const Value t61971 = K2_33615; needObject(t61971); Value c2_33624 = get(t61971, NM(186), SITE(38581)); Value L5_33625 = get(t61971, NM(207), SITE(38582)); Value css12_33626 = get(t61971, NM(479), SITE(38583)); Value mixc18_33627 = get(t61971, NM(480), SITE(38584)); Value here3_33628 = get(t61971, NM(504), SITE(38585)); Value t_33629 = ({ const Value t61972[] = {K2_33615}; call(G.hourOf_3917, undefined, t61972, uint32_t(1)); }); double dawn_33630 = ({ Value t61975 = ({ const Value t61973[] = {t_33629, Value(3.5), Value(5.8)}; call(G.ease_267, undefined, t61973, uint32_t(3)); }); (num(t61975) * (1.0 - num(({ const Value t61974[] = {t_33629, Value(7.6), Value(10.0)}; call(G.ease_267, undefined, t61974, uint32_t(3)); })))); }); Value sd_33631 = get(get(K2_33615, NM(515), SITE(38586)), NM(516), SITE(38587)); double G23_33632 = (num(z_33617) * 0.6); Value T6_33633 = ({ const Value t61976 = K2_33615; ({ const Value t61977[] = {add(TX(2392), n3_33616), Value(1.2)}; invoke(t61976, NM(610), SITE(38588), t61977, uint32_t(2)); }); });
(void)({ const Value t61978 = c2_33624; invoke(t61978, NM(35), SITE(38589), nullptr, uint32_t(0)); });
(void)({ const Value t61982 = ({ const Value t61979[] = {({ const Value t61980[] = {get(L5_33625, NM(506), SITE(38590)), ({ const Value t61981[] = {get(L5_33625, NM(49), SITE(38591)), G.WHITE25_3908, Value((0.8 * num(get(L5_33625, NM(502), SITE(38592)))))}; call(mixc18_33627, undefined, t61981, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L5_33625, NM(502), SITE(38593))))))}; call(mixc18_33627, undefined, t61980, uint32_t(3)); })}; call(css12_33626, undefined, t61979, uint32_t(1)); }); set(c2_33624, NM(27), t61982, SITE(38594)); t61982; });
{ Box* i_33634 = box(Value((std::floor((((num(i0_33618) * num(dx_33621)) - num(T6_33633)) / G23_33632)) - 1.0)));
for (bool t61983 = false;; t61983 = true) { if (t61983) { i_33634 = box(i_33634->v); (i_33634->v = Value((num(i_33634->v) + 1.0)));
 } if (!({ Value t61984 = i_33634->v; less(t61984, Value((std::ceil((((num(add(i0_33618, N8_33619)) * num(dx_33621)) - num(T6_33633)) / G23_33632)) + 1.0)), 2); })) break;
{
Value X_33636 = add(Value((num(({ Value t61985 = i_33634->v; add(t61985, f3806(1.0, sd_33631, n3_33616, i_33634)); })) * G23_33632)), T6_33633); double a2_33637 = ({ double t61992 = ({ double t61991 = ({ Value t61989 = ({ const Value t61986 = get(K2_33615, NM(515), SITE(38595)); ({ const Value t61987[] = {X_33636, Value(function(w3807, "", 1, {}, 2))}; invoke(t61986, NM(267), SITE(38596), t61987, uint32_t(2)); }); }); (num(t61989) * ({ double t61988 = ((0.06 + (0.6 * dawn_33630)) + (0.42 * num(get(here3_33628, NM(729), SITE(38597))))); (t61988 + (0.2 * num(get(here3_33628, NM(551), SITE(38598))))); })); }); (t61991 * ({ double t61990 = (0.4 + (0.6 * num(get(L5_33625, NM(502), SITE(38599))))); (t61990 + (0.2 * num(get(L5_33625, NM(548), SITE(38600))))); })); }); (t61992 - (num(f3806(0.0, sd_33631, n3_33616, i_33634)) * 0.5)); });
if ((a2_33637 < 0.04)) {
continue;
}
Value x_33638 = ({ const Value t61993 = K2_33615; ({ const Value t61994[] = {X_33636, z_33617}; invoke(t61993, NM(523), SITE(38601), t61994, uint32_t(2)); }); }); Value j_33639 = ({ const Value t61995[] = {Value(Jround(((num(x_33638) - num(x02_33620)) / num(SP_33622)))), Value(0.0), Value((num(N8_33619) - 1.0))}; call(G.clamp4_264, undefined, t61995, uint32_t(3)); }); double foot8_33640 = ({ Value t62000 = get(K2_33615, NM(521), SITE(38602)); Jmin(num(t62000), num(({ const Value t61996 = K2_33615; ({ const Value t61997[] = {Value((num(({ const Value t61998 = get(K2_33615, NM(515), SITE(38603)); ({ const Value t61999[] = {X_33636}; invoke(t61998, NM(42), SITE(38604), t61999, uint32_t(1)); }); })) - 1.0)), z_33617}; invoke(t61996, NM(524), SITE(38605), t61997, uint32_t(2)); }); }))); }); Value y_33641 = ({ const Value t62001[] = {Value(foot8_33640), element(Y_33623, j_33639), Value((0.15 + (0.4 * num(f3806(2.0, sd_33631, n3_33616, i_33634)))))}; call(G.mix3_265, undefined, t62001, uint32_t(3)); }); double w_33642 = (50.0 + (100.0 * num(f3806(3.0, sd_33631, n3_33616, i_33634)))); double h4_33643 = (4.0 + (6.0 * num(f3806(4.0, sd_33631, n3_33616, i_33634))));
if ((less(x_33638, Value((num(get(get(K2_33615, NM(488), SITE(38606)), NM(7), SITE(38607))) - w_33642)), 0) || less(x_33638, add(get(K2_33615, NM(526), SITE(38608)), Value(w_33642)), 1))) {
continue;
}
for (Walk t62002(listed({Value(1.0), Value(0.7), Value(0.44)})); t62002.next();) { Value q2_33646 = t62002.now();
{
(void)({ const double t62003 = (Jmin(0.5, a2_33637) * 0.4); set(c2_33624, NM(30), Value(t62003), SITE(38609)); t62003; });
(void)({ const Value t62004 = c2_33624; invoke(t62004, NM(119), SITE(38610), nullptr, uint32_t(0)); });
(void)({ const Value t62005 = c2_33624; ({ const Value t62006[] = {Value((num(x_33638) - (w_33642 * num(q2_33646)))), y_33641}; invoke(t62005, NM(326), SITE(38611), t62006, uint32_t(2)); }); });
(void)({ const Value t62007 = c2_33624; ({ const Value t62008[] = {Value((num(x_33638) - ((w_33642 * 0.5) * num(q2_33646)))), Value((num(y_33641) - ((h4_33643 * num(q2_33646)) * 1.3))), add(x_33638, Value(((w_33642 * 0.1) * num(q2_33646)))), Value((num(y_33641) - (h4_33643 * num(q2_33646)))), add(x_33638, Value((w_33642 * num(q2_33646)))), add(y_33641, Value((h4_33643 * 0.15)))}; invoke(t62007, NM(338), SITE(38612), t62008, uint32_t(6)); }); });
(void)({ const Value t62009 = c2_33624; ({ const Value t62010[] = {add(x_33638, Value(((w_33642 * 0.4) * num(q2_33646)))), add(y_33641, Value(((h4_33643 * 0.7) * num(q2_33646)))), Value((num(x_33638) - ((w_33642 * 0.5) * num(q2_33646)))), add(y_33641, Value(((h4_33643 * 0.6) * num(q2_33646)))), Value((num(x_33638) - (w_33642 * num(q2_33646)))), y_33641}; invoke(t62009, NM(338), SITE(38613), t62010, uint32_t(6)); }); });
(void)({ const Value t62011 = c2_33624; invoke(t62011, NM(204), SITE(38614), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t62012 = c2_33624; invoke(t62012, NM(40), SITE(38615), nullptr, uint32_t(0)); });
return undefined;
}
// slimtower 123323
Value f3833(Value K2_33848, double X_33849, double D11_33850) { Globals& G = *now_; if (missing(D11_33850)) D11_33850 = 2500.0; 
const Value t62404 = K2_33848; needObject(t62404); Value L5_33851 = get(t62404, NM(207), SITE(38894)); Value mixc18_33852 = get(t62404, NM(480), SITE(38895)); Value css12_33853 = get(t62404, NM(479), SITE(38896)); Value tone3_33854 = get(t62404, NM(372), SITE(38897)); Value c2_33855 = get(t62404, NM(186), SITE(38898)); double m3_33856 = ({ Value t62405 = get(K2_33848, NM(116), SITE(38899)); (num(t62405) / num(add(Value(D11_33850), get(K2_33848, NM(517), SITE(38900))))); }); Value x_33857 = ({ const Value t62406 = K2_33848; ({ const Value t62407[] = {Value(X_33849), Value(D11_33850)}; invoke(t62406, NM(523), SITE(38901), t62407, uint32_t(2)); }); });
if ((less(x_33857, Value((num(get(get(K2_33848, NM(488), SITE(38902)), NM(7), SITE(38903))) - (60.0 * m3_33856))), 0) || less(x_33857, add(get(K2_33848, NM(526), SITE(38904)), Value((60.0 * m3_33856))), 1))) {
return undefined;
}
Value n3_33858 = ({ const Value t62408[] = {K2_33848}; call(G.eve3_3928, undefined, t62408, uint32_t(1)); }); Value P15_33859 = ({ const Value t62409[] = {K2_33848, x_33857, ({ const Value t62410 = K2_33848; ({ const Value t62411[] = {Value((num(({ const Value t62412 = get(K2_33848, NM(515), SITE(38905)); ({ const Value t62413[] = {Value(X_33849)}; invoke(t62412, NM(42), SITE(38906), t62413, uint32_t(1)); }); })) - 4.0)), Value(D11_33850)}; invoke(t62410, NM(524), SITE(38907), t62411, uint32_t(2)); }); }), Value(m3_33856), TX(308)}; call(G.pen6_3919, undefined, t62409, uint32_t(5)); }); double day17_33860 = double(i32(std::floor(num(({ Value t62414 = get(get(K2_33848, NM(515), SITE(38908)), NM(576), SITE(38909)); add(t62414, Value((num(get(get(K2_33848, NM(268), SITE(38910)), NM(174), SITE(38911))) / 24.0))); })))) & i32(1.0)); Value col_33861 = (truthy(day17_33860) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_33862 = ({ const Value t62415[] = {({ const Value t62416[] = {({ const Value t62417[] = {Value(D11_33850), ({ const Value t62418 = L5_33851; ({ const Value t62419[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t62418, NM(193), SITE(38912), t62419, uint32_t(1)); }); })}; call(tone3_33854, undefined, t62417, uint32_t(2)); }), get(L5_33851, NM(104), SITE(38913)), Value((0.34 * (1.0 - num(get(L5_33851, NM(502), SITE(38914))))))}; call(mixc18_33852, undefined, t62416, uint32_t(3)); }), col_33861, Value((0.62 * num(n3_33858)))}; call(mixc18_33852, undefined, t62415, uint32_t(3)); }); Value sx_33864 = get(get(get(K2_33848, NM(544), SITE(38915)), NM(501), SITE(38916)), NM(550), SITE(38917)); Value l_33865 = Value(array());
if (less(n3_33858, Value(0.05), 1)) {
(void)({ const Value t62420[] = {K2_33848, x_33857, ({ const Value t62421 = P15_33859; ({ const Value t62422[] = {Value(330.0)}; invoke(t62421, NM(485), SITE(38918), t62422, uint32_t(1)); }); }), Value((230.0 * m3_33856)), col_33861, Value((0.26 * num(n3_33858)))}; call(G.glow3_3199, undefined, t62420, uint32_t(6)); });
}
{ double h4_33870 = 0.0;
for (; (h4_33870 <= 497.0); (void)(h4_33870 = (h4_33870 + 41.4))) {
(void)({ const Value t62424 = l_33865; ({ const Value t62425[] = {listed({Value((-num(f3834(h4_33870)))), Value(h4_33870)})}; invoke(t62424, NM(2), SITE(38919), t62425, uint32_t(1)); }); });
} }
{ double h4_33871 = 497.0;
for (; (h4_33871 >= (-1.0)); (void)(h4_33871 = (h4_33871 - 41.4))) {
(void)({ const Value t62427 = l_33865; ({ const Value t62428[] = {listed({f3834(Jmax(0.0, h4_33871)), Value(h4_33871)})}; invoke(t62427, NM(2), SITE(38920), t62428, uint32_t(1)); }); });
} }
Value g_33866 = ({ const Value t62429 = c2_33855; ({ const Value t62430[] = {Value((num(x_33857) - (26.0 * m3_33856))), Value(0.0), add(x_33857, Value((26.0 * m3_33856))), Value(0.0)}; invoke(t62429, NM(301), SITE(38921), t62430, uint32_t(4)); }); }); double s2_33867 = std::sin((num(sx_33864) - (num(({ const Value t62431 = get(K2_33848, NM(515), SITE(38922)); ({ const Value t62432[] = {get(K2_33848, NM(103), SITE(38923))}; invoke(t62431, NM(669), SITE(38924), t62432, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t62433 = g_33866; ({ const Value t62434[] = {Value(((s2_33867 > 0.0) ? 1.0 : 0.0)), ({ const Value t62435[] = {({ const Value t62436[] = {body3_33862, G.WHITE25_3908, Value((0.24 * num(get(L5_33851, NM(502), SITE(38925)))))}; call(mixc18_33852, undefined, t62436, uint32_t(3)); })}; call(css12_33853, undefined, t62435, uint32_t(1)); })}; invoke(t62433, NM(45), SITE(38926), t62434, uint32_t(2)); }); });
(void)({ const Value t62437 = g_33866; ({ const Value t62438[] = {Value(((s2_33867 > 0.0) ? 0.0 : 1.0)), ({ const Value t62439[] = {({ const Value t62440[] = {body3_33862, get(L5_33851, NM(104), SITE(38927)), Value(0.34)}; call(mixc18_33852, undefined, t62440, uint32_t(3)); })}; call(css12_33853, undefined, t62439, uint32_t(1)); })}; invoke(t62437, NM(45), SITE(38928), t62438, uint32_t(2)); }); });
(void)({ const Value t62441 = P15_33859; ({ const Value t62442[] = {l_33865, g_33866, Value(false)}; invoke(t62441, NM(487), SITE(38929), t62442, uint32_t(3)); }); });
Value net5_33868 = Value(array());
{ double h4_33872 = 6.0;
for (; (h4_33872 < 490.0); (void)(h4_33872 = (h4_33872 + 24.0))) {
{
Value a2_33873 = f3834(h4_33872); Value b_33874 = f3834((h4_33872 + 24.0));
(void)({ const Value t62444 = net5_33868; ({ const Value t62445[] = {listed({listed({Value((-num(a2_33873))), Value(h4_33872)}), listed({Value((num(a2_33873) * 0.1)), Value((h4_33872 + 24.0))})}), listed({listed({Value(((-num(a2_33873)) * 0.1)), Value(h4_33872)}), listed({b_33874, Value((h4_33872 + 24.0))})}), listed({listed({a2_33873, Value(h4_33872)}), listed({Value(((-num(a2_33873)) * 0.1)), Value((h4_33872 + 24.0))})}), listed({listed({Value((num(a2_33873) * 0.1)), Value(h4_33872)}), listed({Value((-num(b_33874))), Value((h4_33872 + 24.0))})})}; invoke(t62444, NM(2), SITE(38930), t62445, uint32_t(4)); }); });
}
} }
(void)({ const Value t62446 = P15_33859; ({ const Value t62447[] = {net5_33868, ({ const Value t62448[] = {({ const Value t62449[] = {body3_33862, get(L5_33851, NM(104), SITE(38931)), Value(0.4)}; call(mixc18_33852, undefined, t62449, uint32_t(3)); }), Value(0.5)}; call(css12_33853, undefined, t62448, uint32_t(2)); }), Value(0.55)}; invoke(t62446, NM(210), SITE(38932), t62447, uint32_t(3)); }); });
(void)({ const Value t62450 = P15_33859; ({ const Value t62451[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t62452[] = {({ const Value t62453[] = {body3_33862, G.WHITE25_3908, Value((0.3 * num(get(L5_33851, NM(502), SITE(38933)))))}; call(mixc18_33852, undefined, t62453, uint32_t(3)); })}; call(css12_33853, undefined, t62452, uint32_t(1)); }), Value(false)}; invoke(t62450, NM(487), SITE(38934), t62451, uint32_t(3)); }); });
(void)({ const Value t62454 = P15_33859; ({ const Value t62455[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t62456[] = {({ const Value t62457[] = {body3_33862, G.WHITE25_3908, Value((0.3 * num(get(L5_33851, NM(502), SITE(38935)))))}; call(mixc18_33852, undefined, t62457, uint32_t(3)); })}; call(css12_33853, undefined, t62456, uint32_t(1)); }), Value(false)}; invoke(t62454, NM(487), SITE(38936), t62455, uint32_t(3)); }); });
(void)({ const Value t62458 = P15_33859; ({ const Value t62459[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t62460[] = {({ const Value t62461[] = {({ const Value t62462[] = {({ const Value t62463 = L5_33851; ({ const Value t62464[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t62463, NM(193), SITE(38937), t62464, uint32_t(1)); }); }), get(L5_33851, NM(506), SITE(38938)), Value(0.4)}; call(mixc18_33852, undefined, t62462, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_33858}; call(mixc18_33852, undefined, t62461, uint32_t(3)); })}; call(css12_33853, undefined, t62460, uint32_t(1)); }), Value(false)}; invoke(t62458, NM(488), SITE(38939), t62459, uint32_t(6)); }); });
(void)({ const Value t62465 = P15_33859; ({ const Value t62466[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t62467[] = {({ const Value t62468[] = {body3_33862, get(L5_33851, NM(104), SITE(38940)), Value(0.1)}; call(mixc18_33852, undefined, t62468, uint32_t(3)); })}; call(css12_33853, undefined, t62467, uint32_t(1)); }), Value(false)}; invoke(t62465, NM(487), SITE(38941), t62466, uint32_t(3)); }); });
if (less(n3_33858, Value(0.05), 1)) {
for (Walk t62469(listed({Value(634.0), Value(497.0)})); t62469.next();) { Value h4_33875 = t62469.now();
{
(void)({ const Value t62471 = ({ const Value t62470[] = {G.WHITE25_3908, Value((num(n3_33858) * (0.4 + (0.6 * Jpow(std::sin((num(get(K2_33848, NM(507), SITE(38942))) * 2.0)), 2.0)))))}; call(css12_33853, undefined, t62470, uint32_t(2)); }); set(c2_33855, NM(27), t62471, SITE(38943)); t62471; });
(void)({ const Value t62472 = c2_33855; ({ const Value t62473[] = {Value((num(x_33857) - 0.9)), Value((num(({ const Value t62474 = P15_33859; ({ const Value t62475[] = {h4_33875}; invoke(t62474, NM(485), SITE(38944), t62475, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t62472, NM(46), SITE(38945), t62473, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 123448
Value w3845(const Call& c) { (void)c;     Value v_33953 = c[0]; 
return Value((num(v_33953) * 0.7));
}
// function 130981
Value w4331(const Call& c) { (void)c;   const bool fresh5_37446 = truthy(c.fn->held_()[0]);  Value v_37467 = c[0]; 
return Value((num(v_37467) * (fresh5_37446 ? 0.5 : 0.62)));
}
// block8 132312
double f4396(double s2_38042, Value t_37994, Value K2_37998) { 
return std::floor(({ double t71378 = (s2_38042 - num(get(t_37994, NM(103), SITE(43994)))); (t71378 / num(get(K2_37998, NM(520), SITE(43995)))); }));
}
// poly2 132665
Value f4435(Value p_38406, Value col_38407, Value L5_38370) { 
return ({ const Value t71567 = L5_38370; ({ const Value t71568[] = {listed({Value(2.0), p_38406, Value(0.0), col_38407})}; invoke(t71567, NM(2), SITE(44093), t71568, uint32_t(1)); }); });
}
// frameOf 132886
double f4444(Value time_38485, Value die2_38486, Value cheer_38487) { 
double t_38488 = ({ double t71594 = (num(time_38485) * (0.45 + (0.5 * num(die2_38486)))); (t71594 + (num(die2_38486) * 37.0)); }); double k_38489 = std::floor(t_38488); double r4_38490 = Jmod(std::fabs((std::sin(((k_38489 * 12.9898) + (num(die2_38486) * 78.233))) * 43758.5453)), 1.0);
if ((r4_38490 > (0.1 + (0.86 * num(cheer_38487))))) {
return 0.0;
}
double q2_38491 = Jmod((r4_38490 * 7.3), 1.0);
return ((q2_38491 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t71595 = (num(time_38485) * (3.2 + (2.2 * num(die2_38486)))); (t71595 + (num(die2_38486) * 9.0)); })), 2.0)));
}
// function 135080
Value w4493(const Call& c) { (void)c;   const Value L5_38549 = c.fn->held_()[0]; const Value out10_38548 = c.fn->held_()[1];  Value i_38807 = c[0]; Value X_38808 = c[1]; Value h4_38809 = c[2]; 
if (less(({ const Value t72124[] = {Value(0.0)}; call(h4_38809, undefined, t72124, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t72129 = add(L5_38549, Value((9.0 * num(({ const Value t72125[] = {Value(1.0)}; call(h4_38809, undefined, t72125, uint32_t(1)); }))))); double t72130 = (1.5 + (3.0 * num(({ const Value t72126[] = {Value(2.0)}; call(h4_38809, undefined, t72126, uint32_t(1)); })))); double t72131 = (0.3 + (0.6 * num(({ const Value t72127[] = {Value(3.0)}; call(h4_38809, undefined, t72127, uint32_t(1)); })))); f4453(X_38808, t72129, t72130, t72131, (less(({ const Value t72128[] = {Value(4.0)}; call(h4_38809, undefined, t72128, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out10_38548); });
}
{ double k_38810 = 0.0;
for (; (k_38810 < 2.0); (k_38810 = (k_38810 + 1.0))) {
if (less(({ const Value t72133[] = {Value(5.0), Value(k_38810)}; call(h4_38809, undefined, t72133, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t72136 = add(X_38808, Value((5.0 * num(({ const Value t72134[] = {Value(6.0), Value(k_38810)}; call(h4_38809, undefined, t72134, uint32_t(2)); }))))); Value t72137 = add(L5_38549, Value((9.6 * num(({ const Value t72135[] = {Value(7.0), Value(k_38810)}; call(h4_38809, undefined, t72135, uint32_t(2)); }))))); f4453(t72136, t72137, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out10_38548); });
}
} }
return undefined;
}
// Y 138374
double f4718(double v_40292, Value card5_40215, double q2_40227, double k_40221) { 
return (num(get(card5_40215, NM(369), SITE(46325))) - ((v_40292 * q2_40227) / k_40221));
}
// island 138708
Value f4764(Value f3_40564, Value at19_40565, Value t_40566, Value V5_40567) { Globals& G = *now_; 
double n3_40568 = 36.0; double cx_40569 = (num(({ Value t75059 = get(f3_40564, NM(321), SITE(46605)); add(t75059, get(f3_40564, NM(322), SITE(46606))); })) / 2.0); double cb_40570 = (num(({ Value t75060 = get(f3_40564, NM(1872), SITE(46607)); add(t75060, get(f3_40564, NM(1873), SITE(46608))); })) / 2.0); Value soil_40571 = ({ const Value t75061 = get(t_40566, NM(104), SITE(46609)); ({ const Value t75062[] = {Value(function(w4765, "", 2, {t_40566}, 2))}; invoke(t75061, NM(16), SITE(46610), t75062, uint32_t(1)); }); }); Value up6_40572 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_40573 = listed({Value(0.0), Value(0.0)});
Value top3_40575 = f4766(11.0, 0.0, n3_40568, cx_40569, at19_40565, f3_40564, cb_40570); Value foot8_40576 = f4766(14.0, (-1.6), n3_40568, cx_40569, at19_40565, f3_40564, cb_40570); Value m3_40577 = ({ const Value t75063[] = {Value(cx_40569), Value(0.0), Value(cb_40570)}; call(at19_40565, undefined, t75063, uint32_t(3)); });
{ double e_40588 = 0.0;
for (; (e_40588 < n3_40568); (e_40588 = (e_40588 + 1.0))) {
{
double g_40589 = Jmod((e_40588 + 1.0), n3_40568);
for (Walk t75065(listed({m3_40577, element(top3_40575, e_40588), element(top3_40575, g_40589)})); t75065.next();) { Value p_40590 = t75065.now();
(void)({ const Value t75066 = V5_40567; ({ const Value t75067[] = {p_40590, no_40573, get(t_40566, NM(104), SITE(46611)), Value(G.PLAIN6_4539), up6_40572}; invoke(t75066, NM(691), SITE(46612), t75067, uint32_t(5)); }); });
}
for (Walk t75068(listed({element(top3_40575, e_40588), element(foot8_40576, e_40588), element(foot8_40576, g_40589), element(top3_40575, e_40588), element(foot8_40576, g_40589), element(top3_40575, g_40589)})); t75068.next();) { Value p_40591 = t75068.now();
(void)({ const Value t75069 = V5_40567; ({ const Value t75070[] = {p_40591, no_40573, soil_40571, Value(G.PLAIN6_4539), up6_40572}; invoke(t75069, NM(691), SITE(46613), t75070, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 139944
Value w4838(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41014 = c[0]; 
return Value(({ Value t76295 = element(element(get(f3_41014, NM(124), SITE(47398)), 0.0), 0.0); less(t76295, Value(G.STALL_4409), 0); }));
}
// slab4 140454
Value f4908(Value X0_41505, Value X1_41506, Value o0_41507, Value o1_41508, double y_41509, Value c2_41510, double k_41511, Value L5_41464, Value out10_41465, Value cache2_41470, Value sc_41463) { if (missing(k_41511)) k_41511 = 3.0; 
return ({ const Value t77069 = L5_41464; ({ const Value t77070[] = {f4904(X0_41505, o0_41507, Value(y_41509), out10_41465, cache2_41470, sc_41463), f4904(X0_41505, o1_41508, Value(y_41509), out10_41465, cache2_41470, sc_41463), f4904(X1_41506, o1_41508, Value(y_41509), out10_41465, cache2_41470, sc_41463), f4904(X1_41506, o0_41507, Value(y_41509), out10_41465, cache2_41470, sc_41463), c2_41510, Value(k_41511)}; invoke(t77069, NM(767), SITE(47927), t77070, uint32_t(6)); }); });
}
// Y 140917
Value f4972(double i2_41960, double j_41961, Value l_41916, Value N8_41950) { 
return ({ Value t77565 = get(element(l_41916, i2_41960), NM(191), SITE(48256)); add(t77565, Value(({ double t77564 = (({ Value t77563 = get(element(l_41916, i2_41960), NM(140), SITE(48257)); (num(t77563) - num(get(element(l_41916, i2_41960), NM(191), SITE(48258)))); }) * j_41961); (t77564 / (num(N8_41950) - 1.0)); }))); });
}
// px3 144174
double f5023(Value x_42240, double y_42241, Value high4_42209, Value S44_42208) { Globals& G = *now_; 
return (num(({ double t78034 = (num(({ const Value t78032[] = {Value(Jround(y_42241)), Value(0.0), Value((num(high4_42209) - 1.0))}; call(G.clamp4_264, undefined, t78032, uint32_t(3)); })) * num(S44_42208)); add(Value(t78034), ({ const Value t78033[] = {Value(Jround(num(x_42240))), Value(0.0), Value((num(S44_42208) - 1.0))}; call(G.clamp4_264, undefined, t78033, uint32_t(3)); })); })) * 4.0);
}
// function 144689
Value w5108(const Call& c) { (void)c;   const Value Ol_42570 = c.fn->held_()[0]; Box* z0_42698 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __42716 = c[0]; Value i_42717 = c[1]; 
return ({ const Value t79349 = Ol_42570; ({ const Value t79350[] = {add(z0_42698->v, i_42717)}; invoke(t79349, NM(285), SITE(49290), t79350, uint32_t(1)); }); });
}
// function 144830
Value w5137(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42547 = c.fn->held_()[0]; const Value len3_42562 = c.fn->held_()[1];  Value a2_42901 = c[0]; 
return Value(less(({ const Value t79472[] = {get(E2_42547, NM(142), SITE(49345)), Value((num(get(a2_42901, NM(7), SITE(49346))) / num(len3_42562)))}; call(G.line6_4765, undefined, t79472, uint32_t(2)); }), Value(0.8), 0));
}
// four4 145194
Value f5218(Value q2_43356, Value k_43357, Value n4_43358, Value uv_43359, double m4_43360, Value out__42839, Value put7_42604, Value shine5_42837, Value V5_42603, Value len3_42562) { if (missing(m4_43360)) m4_43360 = 0.0; 
for (Walk t79833((truthy(({ const Value t79834[] = {element(q2_43356, 0.0), element(q2_43356, 1.0), element(q2_43356, 2.0), n4_43358}; call(out__42839, undefined, t79834, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t79833.next();) { Value i_43361 = t79833.now();
(void)({ Value t79836 = element(q2_43356, i_43361); Value t79837 = (truthy(uv_43359) ? ({ const Value t79835[] = {element(q2_43356, i_43361)}; call(uv_43359, undefined, t79835, uint32_t(1)); }) : (equal(k_43357, Value(5.0)) ? shine5_42837 : listed({Value(0.0), Value(0.0)}))); f5117(t79836, t79837, (equal(k_43357, Value(5.0)) ? Value(0.0) : k_43357), Value(m4_43360), n4_43358, V5_42603, len3_42562); });
}
return undefined;
}
// function 151236
Value w5350(const Call& c) { Globals& G = *now_; (void)c;     Value n3_44229 = c[0]; 
return Value(Jround(num(({ const Value t81369[] = {n3_44229, Value(0.0), Value(255.0)}; call(G.clamp19_5017, undefined, t81369, uint32_t(3)); }))));
}
// function 165680
Value w5525(const Call& c) { (void)c;     const Value t83786 = listOf(c[0]); Value a3_45523 = element(t83786, 0.0); Value b_45524 = element(t83786, 1.0); 
return glue({({ const Value t83787 = a3_45523; ({ const Value t83788[] = {Value(1.0)}; invoke(t83787, NM(437), SITE(52374), t83788, uint32_t(1)); }); }), TX(1), ({ const Value t83789 = b_45524; ({ const Value t83790[] = {Value(1.0)}; invoke(t83789, NM(437), SITE(52375), t83790, uint32_t(1)); }); })});
}
// coats2 171166
Value f5541(Value cars6_45621, Value mine7_45622, Value r4_45623, Value more8_45624) { if (missing(more8_45624)) more8_45624 = null; 
Value has10_45625 = listed({get(mine7_45622, NM(186), SITE(52538))});
if (truthy(more8_45624)) {
for (Walk t84016(more8_45624); t84016.next();) { Value q2_45626 = t84016.now();
(void)({ const Value t84017 = has10_45625; ({ const Value t84018[] = {get(q2_45626, NM(186), SITE(52539))}; invoke(t84017, NM(2), SITE(52540), t84018, uint32_t(1)); }); });
}
}
return ({ const Value t84019 = cars6_45621; ({ const Value t84020[] = {Value(function(w5542, "", 1, {has10_45625, r4_45623}, 2))}; invoke(t84019, NM(16), SITE(52541), t84020, uint32_t(1)); }); });
}
// function 171780
Value w5560(const Call& c) { (void)c;   const Value c2_45757 = c.fn->held_()[0]; Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_45761 = c.fn->held_()[2]; Box* canHave2_45700 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place9_45765 = c.fn->held_()[4];  Value f3_45777 = c[0]; 
return ({ const Value t84191 = f5558(f3_45777, canHave2_45700, place9_45765); !truthy(t84191) ? t84191 : Value(!truthy(({ const Value t84189 = get(c2_45757, NM(2147), SITE(52771)); ({ const Value t84190[] = {Value(function(w5561, "", 1, {f3_45777, Value(reinterpret_cast<uint64_t>(FAULTS2_45662), 0), b_45761}, 2))}; invoke(t84189, NM(73), SITE(52772), t84190, uint32_t(1)); }); }))); });
}
// page4 172112
Value f5581(Value s2_45839, Value arg_45840, Box* own9_45673, Value K2_45659, Box* ours3_45683, Box* cap5_45690, Box* sec7_45695, Box* par_45696, Box* ch2_45679, Box* go4_45680, Box* money2_45692, Box* stamp3_45672, Box* low9_45691, Box* HANDS3_45661, Box* ready7_45674, Box* cond2_45681, Box* round53_45693, Box* clamp67_45694, Box* needs2_45697, Box* GEAR2_45663, Box* die2_45678) { Globals& G = *now_; 
const Value t84387 = listOf(({ const Value t84385 = Value(toStr(arg_45840)); ({ const Value t84386[] = {TX(115)}; invoke(t84385, NM(20), SITE(52988), t84386, uint32_t(1)); }); })); Value id_45841 = element(t84387, 0.0); Value key7_45842 = element(t84387, 1.0); Value c2_45843 = ({ const Value t84388[] = {s2_45839, id_45841}; call(own9_45673->v, undefined, t84388, uint32_t(2)); });
if (!truthy(c2_45843)) {
return null;
}
Value base11_45844 = made(SHAPE(849), {TX(1567), Value(1.0), get(c2_45843, NM(532), SITE(52989)), ({ const Value t84389 = K2_45659; ({ const Value t84390[] = {c2_45843}; invoke(t84389, NM(2187), SITE(52990), t84390, uint32_t(1)); }); }), listed({TX(609), get(c2_45843, NM(80), SITE(52991))}), TX(3087), ({ const Value t84391[] = {get(c2_45843, NM(532), SITE(52992))}; call(ours3_45683->v, undefined, t84391, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t84395 = get(c2_45843, NM(692), SITE(52993)); !truthy(t84395) ? t84395 : Value(equal(({ Value t84393; t84393 = ({ const Value t84394 = get(c2_45843, NM(2148), SITE(52994)); if (t84394.none()) goto L84392; get(t84394, NM(603), SITE(52995)); }); L84392: t84393; }), TX(3020))); }))) {
return f5592(s2_45839, c2_45843, base11_45844, stamp3_45672, ch2_45679, low9_45691, HANDS3_45661, sec7_45695, par_45696, round53_45693, money2_45692, clamp67_45694);
}
if (truthy(({ const Value t84399 = ({ const Value t84397 = ({ const Value t84396 = key7_45842; !truthy(t84396) ? t84396 : element(G.KITS_130, key7_45842); }); !truthy(t84397) ? t84397 : element(f5605(s2_45839), key7_45842); }); !truthy(t84399) ? t84399 : Value(({ Value t84398 = get(c2_45843, NM(532), SITE(52996)); equal(t84398, get(element(G.KITS_130, key7_45842), NM(6), SITE(52997))); })); }))) {
return f5586(s2_45839, c2_45843, key7_45842, base11_45844, ready7_45674, ch2_45679, cap5_45690, cond2_45681, ours3_45683, sec7_45695, par_45696, money2_45692, stamp3_45672, needs2_45697, K2_45659, GEAR2_45663);
}
if (truthy(({ const Value t84401 = ({ const Value t84400 = key7_45842; !truthy(t84400) ? t84400 : element(G.DOOMED_131, key7_45842); }); !truthy(t84401) ? t84401 : Value(equal(f5613(s2_45839, c2_45843, die2_45678), key7_45842)); }))) {
return f5596(s2_45839, c2_45843, key7_45842, base11_45844, HANDS3_45661, ch2_45679, stamp3_45672);
}
if (truthy(({ const Value t84403 = ({ const Value t84402 = get(c2_45843, NM(584), SITE(52998)); !truthy(t84402) ? t84402 : get(c2_45843, NM(692), SITE(52999)); }); !truthy(t84403) ? t84403 : Value(!truthy(get(c2_45843, NM(2161), SITE(53000)))); }))) {
{
Value k_45848 = get(get(c2_45843, NM(692), SITE(53001)), NM(152), SITE(53002));
return ({ Obj* t84404 = object(4); copyInto(t84404, base11_45844); t84404->put(NM(39), glue({({ const Value t84405[] = {get(element(G.KITS_130, k_45848), NM(594), SITE(53003))}; call(cap5_45690->v, undefined, t84405, uint32_t(1)); }), TX(3090), ({ const Value t84406[] = {get(element(G.KITS_130, k_45848), NM(1313), SITE(53004))}; call(cap5_45690->v, undefined, t84406, uint32_t(1)); }), TX(3091)})); t84404->put(NM(1998), listed({listed({TX(3092), glue({({ const Value t84407[] = {({ const Value t84408[] = {get(element(G.KITS_130, k_45848), NM(6), SITE(53005))}; call(par_45696->v, undefined, t84408, uint32_t(1)); })}; call(sec7_45695->v, undefined, t84407, uint32_t(1)); }), TX(2838)})}), listed({TX(3093), glue({({ const Value t84409[] = {({ const Value t84410[] = {get(c2_45843, NM(532), SITE(53006))}; call(par_45696->v, undefined, t84410, uint32_t(1)); })}; call(sec7_45695->v, undefined, t84409, uint32_t(1)); }), TX(2838)})})})); t84404->put(NM(2186), listed({made(SHAPE(850), {TX(3094), TX(3095), listed({({ const Value t84411[] = {TX(3096), listed({TX(3097), get(c2_45843, NM(80), SITE(53007))}), made(SHAPE(851), {Value(G.GASKETS_5705), Value(3.0), Value(1.0), glue({({ const Value t84412[] = {get(element(G.KITS_130, k_45848), NM(594), SITE(53008))}; call(cap5_45690->v, undefined, t84412, uint32_t(1)); }), TX(3098)}), (!truthy(f5602(s2_45839, c2_45843, stamp3_45672)) ? TX(3086) : (truthy(get(c2_45843, NM(2189), SITE(53010))) ? TX(3099) : (less(lengthOf(f5598(s2_45839), SITE(53009)), Value(1.0), 1) ? TX(3100) : TX(2))))})}; call(ch2_45679->v, undefined, t84411, uint32_t(3)); })})})})); Value{t84404}; });
}
}
Value l_45845 = ({ const Value t84415 = ({ const Value t84413 = global(NM(50), SITE(53011)); ({ const Value t84414[] = {G.KITS_130}; invoke(t84413, NM(112), SITE(53012), t84414, uint32_t(1)); }); }); ({ const Value t84416[] = {Value(function(w5582, "", 1, {c2_45843}, 2))}; invoke(t84415, NM(70), SITE(53013), t84416, uint32_t(1)); }); }); Value g_45846 = get(base11_45844, NM(2186), SITE(53014)); Value d_45847 = f5613(s2_45839, c2_45843, die2_45678);
for (Walk t84417(l_45845); t84417.next();) { Value k_45850 = t84417.now();
if (truthy(element(f5605(s2_45839), k_45850))) {
{
Value q2_45851 = element(G.KITS_130, k_45850); Value from4_45852 = ({ const Value t84422 = ({ const Value t84420 = ({ const Value t84418 = global(NM(50), SITE(53015)); ({ const Value t84419[] = {get(q2_45851, NM(123), SITE(53016))}; invoke(t84418, NM(1419), SITE(53017), t84419, uint32_t(1)); }); }); ({ const Value t84421[] = {Value(function(w5583, "", 1, {}, 2))}; invoke(t84420, NM(70), SITE(53018), t84421, uint32_t(1)); }); }); ({ const Value t84423[] = {Value(function(w5584, "", 1, {}, 2))}; invoke(t84422, NM(16), SITE(53019), t84423, uint32_t(1)); }); });
(void)({ const Value t84424 = g_45846; ({ const Value t84425[] = {made(SHAPE(850), {get(q2_45851, NM(91), SITE(53020)), get(q2_45851, NM(39), SITE(53021)), listed({({ const Value t84426[] = {TX(3101), listed({TX(1567), glue({get(c2_45843, NM(80), SITE(53022)), TX(115), k_45850})}), made(SHAPE(852), {glue({TX(3102), f5660(({ const Value t84427[] = {k_45850}; call(G.eveningsOf_5708, undefined, t84427, uint32_t(1)); })), TX(3103), ({ const Value t84428[] = {({ Value t84432 = ({ const Value t84429[] = {k_45850}; call(G.partsOf2_5707, undefined, t84429, uint32_t(1)); }); add(t84432, ({ const Value t84430 = global(NM(14), SITE(53023)); ({ Arr* t84431 = array(1); spread(t84431, from4_45852); const Value t84431r = invoke(t84430, NM(134), SITE(53024), t84431->a, uint32_t(t84431->n)); keep(t84431); t84431r; }); })); })}; call(money2_45692->v, undefined, t84428, uint32_t(1)); }), TX(3104), ({ const Value t84433[] = {({ Value t84437 = ({ const Value t84434[] = {k_45850}; call(G.partsOf2_5707, undefined, t84434, uint32_t(1)); }); add(t84437, ({ const Value t84435 = global(NM(14), SITE(53025)); ({ Arr* t84436 = array(1); spread(t84436, from4_45852); const Value t84436r = invoke(t84435, NM(130), SITE(53026), t84436->a, uint32_t(t84436->n)); keep(t84436); t84436r; }); })); })}; call(money2_45692->v, undefined, t84433, uint32_t(1)); }), TX(2884)})})}; call(go4_45680->v, undefined, t84426, uint32_t(3)); })})})}; invoke(t84424, NM(2), SITE(53027), t84425, uint32_t(1)); }); });
}
}
}
if (truthy(d_45847)) {
{
Value D11_45855 = element(G.DOOMED_131, d_45847); Value x_45856 = get(get(s2_45839, NM(2158), SITE(53028)), NM(2161), SITE(53029)); bool struck_45857 = (!!truthy(x_45856) && !equal(get(x_45856, NM(1621), SITE(53030)), TX(191)));
(void)({ const Value t84438 = g_45846; ({ const Value t84439[] = {made(SHAPE(853), {get(D11_45855, NM(91), SITE(53031)), Value(struck_45857), (struck_45857 ? TX(3105) : get(D11_45855, NM(751), SITE(53032))), listed({({ const Value t84440[] = {(struck_45857 ? TX(3106) : TX(3107)), listed({TX(1567), glue({get(c2_45843, NM(80), SITE(53033)), TX(115), d_45847})})}; call(go4_45680->v, undefined, t84440, uint32_t(2)); })})})}; invoke(t84438, NM(2), SITE(53034), t84439, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t84441 = l_45845; ({ const Value t84442[] = {Value(function(w5585, "", 1, {s2_45839}, 2))}; invoke(t84441, NM(73), SITE(53035), t84442, uint32_t(1)); }); }))) {
(void)({ const Value t84443 = g_45846; ({ const Value t84444[] = {made(SHAPE(850), {(truthy(({ const Value t84445 = f5605(s2_45839); !truthy(t84445) ? t84445 : lengthOf(g_45846, SITE(53036)); })) ? TX(3108) : TX(3109)), TX(3110), listed({({ const Value t84446[] = {TX(3111), listed({TX(3112), get(c2_45843, NM(80), SITE(53037))}), made(SHAPE(854), {Value(1.0), TX(3113)})}; call(ch2_45679->v, undefined, t84446, uint32_t(3)); })})})}; invoke(t84443, NM(2), SITE(53038), t84444, uint32_t(1)); }); });
}
return ({ Obj* t84447 = object(2); copyInto(t84447, base11_45844); t84447->put(NM(39), (truthy(lengthOf(g_45846, SITE(53039))) ? TX(3114) : TX(3115))); Value{t84447}; });
}
Value w5581(const Call& c) { (void)c; Box* own9_45673 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_45659 = c.fn->held_()[1]; Box* ours3_45683 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap5_45690 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec7_45695 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_45696 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_45679 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_45680 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_45692 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_45691 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS3_45661 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_45674 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_45681 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_45693 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp67_45694 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_45697 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_45663 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_45678 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5581(c[0], c[1], own9_45673, K2_45659, ours3_45683, cap5_45690, sec7_45695, par_45696, ch2_45679, go4_45680, money2_45692, stamp3_45672, low9_45691, HANDS3_45661, ready7_45674, cond2_45681, round53_45693, clamp67_45694, needs2_45697, GEAR2_45663, die2_45678)); }
// function 172138
Value w5591(const Call& c) { (void)c;   Box* ch2_45679 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_45683 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_45860 = c.fn->held_()[2]; const Value k_45861 = c.fn->held_()[3]; const Value q2_45863 = c.fn->held_()[4]; const Value s2_45859 = c.fn->held_()[5]; const Value off3_45865 = c.fn->held_()[6];  Value d_45872 = c[0]; 
return ({ const Value t84506[] = {glue({TX(3134), ({ const Value t84507[] = {get(d_45872, NM(532), SITE(53099))}; call(ours3_45683->v, undefined, t84507, uint32_t(1)); })}), listed({TX(1567), get(c2_45860, NM(80), SITE(53100)), k_45861, add(TX(3135), get(d_45872, NM(80), SITE(53101)))}), made(SHAPE(856), {Value(1.0), ({ const Value t84511 = ({ Value t84509; t84509 = ({ const Value t84510 = get(get(q2_45863, NM(123), SITE(53102)), NM(459), SITE(53103)); if (t84510.none()) goto L84508; get(t84510, NM(717), SITE(53104)); }); L84508: t84509; }); truthy(t84511) ? t84511 : TX(2); }), (!truthy(get(get(q2_45863, NM(123), SITE(53106)), NM(459), SITE(53107))) ? TX(3136) : (less(lengthOf(f5598(s2_45859), SITE(53105)), Value(1.0), 1) ? TX(3133) : off3_45865))})}; call(ch2_45679->v, undefined, t84506, uint32_t(3)); });
}
// begin 171847
Value w5632(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45698 = c.fn->held_()[0]; Box* own9_45673 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45669 = c.fn->held_()[2]; Box* ready7_45674 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45667 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45666 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45659 = c.fn->held_()[6]; Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_45720 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_45719 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_45978 = c[0]; Value id_45979 = c[1]; Value eid_45980 = c[2]; 
(void)({ const Value t84754[] = {s2_45978}; call(free4_45698, undefined, t84754, uint32_t(1)); });
Value c2_45981 = ({ const Value t84755[] = {s2_45978, id_45979}; call(own9_45673->v, undefined, t84755, uint32_t(2)); }); Value e_45982 = ({ const Value t84756 = f5598(s2_45978); ({ const Value t84757[] = {Value(function(w5633, "", 1, {eid_45980}, 2))}; invoke(t84756, NM(208), SITE(53366), t84757, uint32_t(1)); }); });
(void)({ const Value t84758[] = {e_45982, TX(3199)}; call(need3_45669, undefined, t84758, uint32_t(2)); });
(void)f5624(s2_45978, c2_45981, get(e_45982, NM(152), SITE(53367)), need3_45669, stamp3_45672);
(void)({ const Value t84759[] = {({ const Value t84763 = ({ const Value t84762 = ({ const Value t84761 = ({ const Value t84760[] = {s2_45978, c2_45981}; call(ready7_45674->v, undefined, t84760, uint32_t(2)); }); truthy(t84761) ? t84761 : Value(less(get(c2_45981, NM(2001), SITE(53368)), Value(0.0), 2)); }); truthy(t84762) ? t84762 : Value(less(get(c2_45981, NM(2008), SITE(53369)), Value(0.0), 2)); }); truthy(t84763) ? t84763 : Value(less(get(c2_45981, NM(2152), SITE(53370)), Value(0.0), 2)); }), TX(3086)}; call(need3_45669, undefined, t84759, uint32_t(2)); });
(void)({ const Value t84764[] = {Value(!truthy(get(c2_45981, NM(2189), SITE(53371)))), TX(3099)}; call(need3_45669, undefined, t84764, uint32_t(2)); });
(void)({ const Value t84765[] = {Value(({ Value t84769 = ({ Value t84767; t84767 = ({ const Value t84768 = get(s2_45978, NM(2190), SITE(53372)); if (t84768.none()) goto L84766; get(t84768, NM(220), SITE(53373)); }); L84766: t84767; }); !equal(t84769, get(c2_45981, NM(80), SITE(53374))); })), TX(3116)}; call(need3_45669, undefined, t84765, uint32_t(2)); });
(void)({ const Value t84770[] = {Value(!truthy(get(c2_45981, NM(288), SITE(53375)))), TX(3132)}; call(need3_45669, undefined, t84770, uint32_t(2)); });
(void)({ const Value t84771[] = {Value(less(get(s2_45978, NM(2188), SITE(53376)), Value(0.0), 1)), TX(3200)}; call(need3_45669, undefined, t84771, uint32_t(2)); });
Value again4_45983 = ({ Value t84773; t84773 = ({ const Value t84774 = get(e_45982, NM(391), SITE(53377)); if (t84774.none()) goto L84772; get(t84774, NM(292), SITE(53378)); }); L84772: t84773; });
if (truthy(again4_45983)) {
(void)({ const Value t84775[] = {s2_45978, Value(G.GASKETS_5705)}; call(cash3_45667->v, undefined, t84775, uint32_t(2)); });
}
(void)({ Value t84779 = get(s2_45978, NM(364), SITE(53380)); ({ const Value t84778 = ({ const Value t84776 = f5598(s2_45978); ({ const Value t84777[] = {Value(function(w5634, "", 1, {e_45982}, 2))}; invoke(t84776, NM(70), SITE(53379), t84777, uint32_t(1)); }); }); set(t84779, NM(2199), t84778, SITE(53381)); t84778; }); });
(void)f5622(s2_45978, c2_45981, e_45982, bodily_45720, OWNED2_45719, FAULTS2_45662);
if (truthy(get(e_45982, NM(391), SITE(53382)))) {
{
(void)({ Value t84783 = get(c2_45981, NM(692), SITE(53386)); ({ const Value t84782 = ({ const Value t84780 = get(get(e_45982, NM(391), SITE(53383)), NM(862), SITE(53384)); ({ const Value t84781[] = {Value(function(w5635, "", 1, {}, 2))}; invoke(t84780, NM(70), SITE(53385), t84781, uint32_t(1)); }); }); set(t84783, NM(862), t84782, SITE(53387)); t84782; }); });
if (truthy(again4_45983)) {
{
(void)({ const Value t84784[] = {s2_45978, Value((-G.GASKETS_5705)), TX(3194)}; call(pay3_45666->v, undefined, t84784, uint32_t(3)); });
(void)({ Value t84791 = get(c2_45981, NM(692), SITE(53392)); ({ const Value t84790 = ({ const Value t84788 = ({ const Value t84786 = get(({ Value t84785 = G.KITS_130; element(t84785, get(e_45982, NM(152), SITE(53388))); }), NM(885), SITE(53389)); ({ const Value t84787[] = {Value(function(w5636, "", 1, {}, 2))}; invoke(t84786, NM(16), SITE(53390), t84787, uint32_t(1)); }); }); ({ const Value t84789[] = {Value(function(w5637, "", 1, {}, 2))}; invoke(t84788, NM(70), SITE(53391), t84789, uint32_t(1)); }); }); set(t84791, NM(862), t84790, SITE(53393)); t84790; }); });
}
}
}
}
(void)({ const Value t84792 = made(SHAPE(869), {TX(3020), (truthy(again4_45983) ? TX(3027) : TX(3021)), Value((truthy(again4_45983) ? 4.0 : 1.0)), Value(0.0)}); set(c2_45981, NM(2148), t84792, SITE(53394)); t84792; });
(void)({ const Value t84793 = get(K2_45659, NM(2205), SITE(53395)); ({ const Value t84794[] = {s2_45978, id_45979}; invoke(t84793, NM(2206), SITE(53396), t84794, uint32_t(2)); }); });
return undefined;
}
// function 172165
Value w5667(const Call& c) { (void)c;     Value t2_46062 = c[0]; 
return get(t2_46062, NM(91), SITE(53603));
}
// function 173404
Value w5733(const Call& c) { (void)c;   const Value may_46246 = c.fn->held_()[0]; const Value s2_46296 = c.fn->held_()[1]; const Value D11_46220 = c.fn->held_()[2]; const Value stamp3_46223 = c.fn->held_()[3]; const Value ready7_46233 = c.fn->held_()[4];  Value c2_46308 = c[0]; 
return Value(!truthy(f5720(s2_46296, c2_46308, D11_46220, stamp3_46223, ready7_46233)));
}
// leftovers 174506
Value f5855(Value s2_46734) { 
Value jobs_46735 = Value(array());
Value n3_46736 = get(s2_46734, NM(2188), SITE(55279));
for (Walk t86862(get(s2_46734, NM(1516), SITE(55280))); t86862.next();) { Value c2_46737 = t86862.now();
if (truthy(get(c2_46737, NM(2148), SITE(55281)))) {
{ double k_46738 = 0.0;
for (; (({ double t86864 = k_46738; less(Value(t86864), get(get(c2_46737, NM(2148), SITE(55282)), NM(12), SITE(55283)), 0); }) && less(n3_46736, Value(0.0), 1)); (k_46738 = (k_46738 + 1.0)), (n3_46736 = Value((num(n3_46736) - 1.0)))) {
(void)({ const Value t86865 = jobs_46735; ({ const Value t86866[] = {get(c2_46737, NM(80), SITE(55284))}; invoke(t86865, NM(2), SITE(55285), t86866, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(940), {jobs_46735, Value(({ Value t86867 = n3_46736; Jmin(num(t86867), (3.0 - num(get(s2_46734, NM(2283), SITE(55286))))); }))});
}
// act2 175485
Value w5867(const Call& c) { Globals& G = *now_; (void)c;     Value s0_46785 = c[0]; Value name_46786 = c[1]; Value x_46787 = restArgs(c, 2); 
Value s2_46788 = ({ const Value t87003[] = {s0_46785}; call(global(NM(2203), SITE(55411)), undefined, t87003, uint32_t(1)); });
(void)({ Arr* t87004 = array(3); t87004->push(s2_46788); t87004->push(name_46786); spread(t87004, x_46787); const Value t87004r = call(G.run7_8332, undefined, t87004->a, uint32_t(t87004->n)); keep(t87004); t87004r; });
return s2_46788;
}
// function 175731
Value w5897(const Call& c) { (void)c;     Value __46880 = c[0]; Value k3_46881 = c[1]; 
return k3_46881;
}
// ground8 177733
Value f6079(Value x_47494, Value V5_47495, Value P15_47496, Value s2_47497, Value p_47498, Value R6_47499) { Globals& G = *now_; 
const Value t89641 = V5_47495; needObject(t89641); Value k_47500 = get(t89641, NM(152), SITE(57870)); Value X_47501 = get(t89641, NM(481), SITE(57871)); Value g_47502 = get(t89641, NM(8), SITE(57872)); Value w_47503 = get(t89641, NM(4), SITE(57873)); Value h4_47504 = get(t89641, NM(140), SITE(57874)); const Value t89642 = listOf(get(P15_47496, NM(621), SITE(57875))); Value a2_47505 = element(t89642, 0.0); Value b_47506 = element(t89642, 1.0);
Value G23_47507 = ({ const Value t89643 = x_47494; ({ const Value t89644[] = {Value(0.0), g_47502, Value(0.0), h4_47504}; invoke(t89643, NM(301), SITE(57876), t89644, uint32_t(4)); }); });
(void)({ const Value t89645 = G23_47507; ({ const Value t89646[] = {Value(0.0), TX(4168)}; invoke(t89645, NM(45), SITE(57877), t89646, uint32_t(2)); }); });
(void)({ const Value t89647 = G23_47507; ({ const Value t89648[] = {Value(0.5), TX(4169)}; invoke(t89647, NM(45), SITE(57878), t89648, uint32_t(2)); }); });
(void)({ const Value t89649 = G23_47507; ({ const Value t89650[] = {Value(1.0), TX(4170)}; invoke(t89649, NM(45), SITE(57879), t89650, uint32_t(2)); }); });
(void)({ const Value t89651 = G23_47507; set(x_47494, NM(27), t89651, SITE(57880)); t89651; });
(void)({ const Value t89652 = x_47494; ({ const Value t89653[] = {Value(0.0), g_47502, w_47503, Value((num(h4_47504) - num(g_47502)))}; invoke(t89652, NM(46), SITE(57881), t89653, uint32_t(4)); }); });
{ double n3_47509 = double(i32(((num(w_47503) * (num(h4_47504) - num(g_47502))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t89655 = n3_47509; n3_47509 = (t89655 - 1.0); t89655; })); ) {
{
(void)({ const Value t89657 = ({ Value t89656 = listed({TX(4171), TX(4172), TX(4173)}); element(t89656, Jmod(n3_47509, 3.0)); }); set(x_47494, NM(27), t89657, SITE(57882)); t89657; });
double r4_47510 = (0.6 + (num(call(R6_47499, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t89658 = x_47494; ({ const Value t89659[] = {Value((num(call(R6_47499, undefined, nullptr, uint32_t(0))) * num(w_47503))), ({ Value t89661 = add(g_47502, Value((0.16 * num(k_47500)))); add(t89661, Value(({ Value t89660 = call(R6_47499, undefined, nullptr, uint32_t(0)); (num(t89660) * (num(h4_47504) - num(g_47502))); }))); }), Value((r4_47510 * 1.7)), Value(r4_47510)}; invoke(t89658, NM(46), SITE(57883), t89659, uint32_t(4)); }); });
}
} }
{ double n3_47511 = 0.0;
for (; (n3_47511 < 16.0); (n3_47511 = (n3_47511 + 1.0))) {
{
(void)({ const Value t89663 = glue({TX(218), Value(double(i32((120.0 + (num(call(R6_47499, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(1), Value(double(i32((108.0 + (num(call(R6_47499, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(4174)}); set(x_47494, NM(27), t89663, SITE(57884)); t89663; });
(void)({ const Value t89664 = x_47494; invoke(t89664, NM(119), SITE(57885), nullptr, uint32_t(0)); });
(void)({ const Value t89665 = x_47494; ({ const Value t89666[] = {Value((num(call(R6_47499, undefined, nullptr, uint32_t(0))) * num(w_47503))), add(g_47502, Value(((0.3 + (num(call(R6_47499, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_47500)))), Value(((0.02 + (num(call(R6_47499, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_47500))), Value(((0.015 + (num(call(R6_47499, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_47500))), call(R6_47499, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU70_6043}; invoke(t89665, NM(324), SITE(57886), t89666, uint32_t(7)); }); });
(void)({ const Value t89667 = x_47494; invoke(t89667, NM(204), SITE(57887), nullptr, uint32_t(0)); });
}
} }

(void)({ double t89668 = (num(a2_47505) - 0.75); f6080(Value(t89668), 0.52, Value(function(w6082, "", 1, {}, 2)), 0.3, MISSING, p_47498, X_47501, g_47502, k_47500); });
(void)({ double t89669 = (num(a2_47505) - 1.35); f6080(Value(t89669), 0.95, Value(function(w6083, "", 1, {}, 2)), 1.2, MISSING, p_47498, X_47501, g_47502, k_47500); });
(void)({ Value t89670 = add(b_47506, Value(0.55)); f6080(t89670, 0.66, Value(function(w6084, "", 1, {}, 2)), (-0.7), MISSING, p_47498, X_47501, g_47502, k_47500); });
(void)({ Value t89671 = add(b_47506, Value(1.3)); f6080(t89671, 1.12, Value(function(w6085, "", 1, {}, 2)), MISSING, MISSING, p_47498, X_47501, g_47502, k_47500); });
if (equal(get(s2_47497, NM(2410), SITE(57888)), TX(1083))) {
(void)({ Value t89672 = add(b_47506, Value(0.95)); f6080(t89672, 0.4, Value(function(w6086, "", 1, {}, 2)), 1.1, MISSING, p_47498, X_47501, g_47502, k_47500); });
}
(void)(G23_47507 = ({ const Value t89673 = x_47494; ({ const Value t89674[] = {Value(0.0), g_47502, Value(0.0), add(g_47502, Value((0.16 * num(k_47500))))}; invoke(t89673, NM(301), SITE(57889), t89674, uint32_t(4)); }); }));
(void)({ const Value t89675 = G23_47507; ({ const Value t89676[] = {Value(0.0), TX(4175)}; invoke(t89675, NM(45), SITE(57890), t89676, uint32_t(2)); }); });
(void)({ const Value t89677 = G23_47507; ({ const Value t89678[] = {Value(1.0), TX(4176)}; invoke(t89677, NM(45), SITE(57891), t89678, uint32_t(2)); }); });
(void)({ const Value t89679 = G23_47507; set(x_47494, NM(27), t89679, SITE(57892)); t89679; });
(void)({ const Value t89680 = x_47494; ({ const Value t89681[] = {Value(0.0), g_47502, w_47503, Value((0.16 * num(k_47500)))}; invoke(t89680, NM(46), SITE(57893), t89681, uint32_t(4)); }); });
{ double n3_47528 = double(i32((num(w_47503) / 5.0)) | i32(0.0));
for (; truthy(({ const double t89683 = n3_47528; n3_47528 = (t89683 - 1.0); t89683; })); ) {
{
(void)({ const Value t89684 = (truthy(double(i32(n3_47528) & i32(1.0))) ? TX(4177) : TX(4178)); set(x_47494, NM(27), t89684, SITE(57894)); t89684; });
(void)({ const Value t89685 = x_47494; ({ const Value t89686[] = {Value((num(call(R6_47499, undefined, nullptr, uint32_t(0))) * num(w_47503))), ({ Value t89687 = add(g_47502, Value(2.0)); add(t89687, Value(((num(call(R6_47499, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_47500)))); }), Value(1.6), Value(1.0)}; invoke(t89685, NM(46), SITE(57895), t89686, uint32_t(4)); }); });
}
} }
(void)({ const Value t89688 = TX(4179); set(x_47494, NM(27), t89688, SITE(57896)); t89688; });
(void)({ const Value t89689 = x_47494; ({ const Value t89690[] = {Value(0.0), g_47502, w_47503, Value(1.0)}; invoke(t89689, NM(46), SITE(57897), t89690, uint32_t(4)); }); });
(void)({ const Value t89691 = p_47498; ({ const Value t89692[] = {({ const Value t89693[] = {a2_47505}; call(X_47501, undefined, t89693, uint32_t(1)); }), g_47502, Value(function(w6087, "", 1, {b_47506, a2_47505}, 2))}; invoke(t89691, NM(81), SITE(57898), t89692, uint32_t(3)); }); });
return undefined;
}
// function 177765
Value w6085(const Call& c) { (void)c;     Value p2_47523 = c[0]; 
{ double n3_47524 = 0.0;
for (; (n3_47524 < 11.0); (n3_47524 = (n3_47524 + 1.0))) {
{
double u_47525 = (n3_47524 * 0.62); double r4_47526 = (0.075 - (n3_47524 * 0.006));
(void)({ const Value t89714 = p2_47523; ({ const Value t89715[] = {Value((std::cos(u_47525) * r4_47526)), Value((std::sin(u_47525) * r4_47526)), Value((0.022 - (n3_47524 * 0.0014))), TX(4183), TX(4184), Value(0.005)}; invoke(t89714, NM(171), SITE(57907), t89715, uint32_t(6)); }); });
}
} }
return undefined;
}
// oil2 178613
Value f6130(Value c2_47715, Value ACTS3_47716) { Globals& G = *now_; 
Value a2_47717 = ({ const Value t90092 = ACTS3_47716; ({ const Value t90093[] = {({ Obj* t90094 = object(2); copyInto(t90094, c2_47715); t90094->put(NM(425), TX(3155)); Value{t90094}; })}; invoke(t90092, NM(2430), SITE(58187), t90093, uint32_t(1)); }); }); const Value t90095 = c2_47715; needObject(t90095); Value G23_47718 = get(t90095, NM(678), SITE(58188)); Value up6_47719 = ({ const Value t90096[] = {G23_47718}; call(G.heightFor_6094, undefined, t90096, uint32_t(1)); }); double cut3_47720 = 2.5; Value ex_47721 = ({ const Value t90097[] = {get(G23_47718, NM(2149), SITE(58189)), Value((num(get(G23_47718, NM(186), SITE(58190))) - 1.3)), add(get(G23_47718, NM(186), SITE(58191)), Value(1.3))}; call(G.clamp48_6087, undefined, t90097, uint32_t(3)); }); double d_47722 = (less(ex_47721, get(G23_47718, NM(186), SITE(58192)), 1) ? (-1.0) : 1.0); Value x_47723 = add(ex_47721, Value((d_47722 * 1.06))); Value y02_47724 = add(up6_47719, Value(Jmax(0.1, (num(get(G23_47718, NM(813), SITE(58193))) - 0.04))));
return ({ Obj* t90098 = object(4); copyInto(t90098, a2_47717); t90098->put(NM(545), Value(function(w6131, "view", 1, {Value(cut3_47720), ex_47721, Value(d_47722), a2_47717}, 2))); t90098->put(NM(210), ({ const Value t90099 = get(a2_47717, NM(210), SITE(58194)); ({ const Value t90100[] = {Value(function(w6132, "", 1, {c2_47715}, 2))}; invoke(t90099, NM(16), SITE(58195), t90100, uint32_t(1)); }); })); t90098->put(NM(81), Value(function(w6133, "at", 1, {Value(cut3_47720), a2_47717, c2_47715, x_47723, Value(d_47722), ex_47721, y02_47724, up6_47719}, 0))); Value{t90098}; });
}
// function 179245
Value w6201(const Call& c) { Globals& G = *now_; (void)c;     Value p4_47951 = c[0]; 
return ({ const Value t90698[] = {p4_47951, Value(0.1), TX(4382)}; call(G.spanner_2463, undefined, t90698, uint32_t(3)); });
}
// function 180714
Value w6303(const Call& c) { (void)c;   const Value H7_48258 = c.fn->held_()[0];  Value p2_48322 = c[0]; 
(void)({ const Value t91844 = p2_48322; ({ const Value t91845[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4568)}; invoke(t91844, NM(61), SITE(59097), t91845, uint32_t(5)); }); });
(void)({ const Value t91846 = p2_48322; ({ const Value t91847[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4569), Value(0.0)}; invoke(t91846, NM(61), SITE(59098), t91847, uint32_t(6)); }); });
(void)({ const Value t91848 = p2_48322; ({ const Value t91849[] = {TX(4570), Value(0.15), Value(0.33), Value(0.055), TX(4378)}; invoke(t91848, NM(174), SITE(59099), t91849, uint32_t(5)); }); });
{ double n3_48323 = 0.0;
for (; (n3_48323 < 6.0); (n3_48323 = (n3_48323 + 1.0))) {
(void)({ const Value t91851 = p2_48322; ({ const Value t91852[] = {listed({listed({Value(0.04), Value((0.28 - (n3_48323 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_48323 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_48323 * 0.035)))})}), TX(4571), Value(0.005)}; invoke(t91851, NM(117), SITE(59100), t91852, uint32_t(3)); }); });
} }
(void)({ const Value t91853 = p2_48322; ({ const Value t91854[] = {(less(get(H7_48258, NM(1224), SITE(59102)), Value(1.0), 1) ? add(get(H7_48258, NM(1224), SITE(59101)), TX(4572)) : TX(4573)), Value(0.15), Value(0.03), Value(0.05), TX(4551)}; invoke(t91853, NM(174), SITE(59103), t91854, uint32_t(5)); }); });
return undefined;
}
// at 182137
Value w6449(const Call& c) { Globals& G = *now_; (void)c;   const double t0_48724 = num(c.fn->held_()[0]); const double t1_48725 = num(c.fn->held_()[1]); const Value X_48723 = c.fn->held_()[2]; const Value d_48720 = c.fn->held_()[3]; const Value G23_48722 = c.fn->held_()[4]; const double x02_48727 = num(c.fn->held_()[5]);  Value t_48730 = c[0]; 
bool run9_48731 = less(t_48730, Value(0.6), 1); Value u_48732 = ({ const Value t92807[] = {Value(((num(t_48730) - t0_48724) / (t1_48725 - t0_48724)))}; call(G.clamp52_6238, undefined, t92807, uint32_t(1)); }); double f3_48733 = (num(u_48732) * num(u_48732)); double sag_48734 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t92808[] = {Value((((num(t_48730) - t0_48724) + 0.5) / 0.4))}; call(G.clamp52_6238, undefined, t92808, uint32_t(1)); }))), 3.0)))); double up6_48735 = ({ Value t92813 = ({ const Value t92809[] = {Value(sag_48734), Value(G.UP_6266), ({ const Value t92810[] = {t_48730, Value(t0_48724), Value((t0_48724 + 0.5))}; call(G.S37_6242, undefined, t92810, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92809, uint32_t(3)); }); (num(t92813) - ({ double t92812 = ({ double t92811 = (0.012 * std::sin(((num(t_48730) - t0_48724) * 9.0))); (t92811 * std::exp(((-Jmax(0.0, (num(t_48730) - t0_48724))) * 1.8))); }); (t92812 * (less(t_48730, Value(t0_48724), 1) ? 1.0 : 0.0)); })); }); double j_48736 = (run9_48731 ? (0.013 * std::sin((num(t_48730) * 31.0))) : 0.0); Value y_48737 = ({ Value t92814 = listed({listed({Value(0.0), X_48723, TX(1213)}), listed({Value((t0_48724 + 0.2)), X_48723, TX(1386)}), listed({Value(9.0), X_48723, TX(509)}), listed({Value(10.4), X_48723, TX(1446)})}); f6115(t_48730, TX(3155), t92814, made(SHAPE(273), {Value((-1.0))})); }); Value z_48738 = ({ Value t92815 = listed({listed({Value(0.0), add(X_48723, Value(0.85)), TX(1400)}), listed({Value((t0_48724 + 0.4)), add(X_48723, Value(0.85)), TX(1133)}), listed({Value(9.0), add(X_48723, Value(0.85)), TX(1213)})}); f6115(t_48730, TX(3052), t92815, made(SHAPE(273), {Value((-1.0))})); });
return made(SHAPE(1069), {made(SHAPE(1070), {Value(run9_48731), Value(up6_48735), Value((less(t_48730, Value(t0_48724), 0) ? j_48736 : 0.0))}), listed({z_48738, y_48737}), (less(t_48730, Value(t0_48724), 0) ? listed({({ const Value t92816[] = {d_48720, G23_48722, Value(sag_48734), Value(0.0), Value(j_48736), made(SHAPE(1071), {Value(run9_48731), t_48730, Value(less(t_48730, Value((t0_48724 - 0.5)), 1))})}; call(G.ghost_6267, undefined, t92816, uint32_t(6)); })}) : listed({({ const Value t92817[] = {d_48720, G23_48722, Value(up6_48735), Value(0.0), Value(0.0), made(SHAPE(1061), {Value(1.0)})}; call(G.ghost_6267, undefined, t92817, uint32_t(6)); })})), (less(t_48730, Value(t0_48724), 0) ? Value(array()) : listed({Value(function(w6450, "", 1, {u_48732, G23_48722, Value(x02_48727), Value(f3_48733), Value(run9_48731), t_48730, Value(j_48736)}, 2))})), made(SHAPE(1072), {Value(Jmin(num(t_48730), 5.0)), ({ const Value t92818[] = {t_48730, Value(6.0), Value(8.0)}; call(G.S37_6242, undefined, t92818, uint32_t(3)); })}), Value(function(w6452, "fx", 2, {Value(run9_48731), G23_48722, d_48720, t_48730, Value(t1_48725), Value(x02_48727)}, 2))});
}
// function 182222
Value w6485(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48832 = c[0]; 
return ({ const Value t92992[] = {p2_48832, Value(0.44)}; call(G.sack_2512, undefined, t92992, uint32_t(2)); });
}
// function 182712
Value w6586(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49222 = c.fn->held_()[0];  Value p2_49235 = c[0]; 
(void)({ const Value t93764 = p2_49235; ({ const Value t93765[] = {Value((-0.5)), Value(0.0), G.creeper_2444}; invoke(t93764, NM(638), SITE(60266), t93765, uint32_t(3)); }); });
(void)({ const Value t93766 = p2_49235; ({ const Value t93767[] = {Value(0.0), Value(0.1), Value(function(w6587, "", 1, {G23_49222}, 2)), Value(0.0), Value(0.72)}; invoke(t93766, NM(638), SITE(60267), t93767, uint32_t(5)); }); });
return undefined;
}
// view 185580
Value w6729(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49816 = c.fn->held_()[0]; const Value a2_49818 = c.fn->held_()[1];  Value t_49825 = c[0]; 
return listed({Value((num(add(add(get(G23_49816, NM(394), SITE(61002)), a2_49818), Value(1.4))) / 2.0)), ({ const Value t94804[] = {Value(1.5), Value(1.2), ({ const Value t94805[] = {t_49825, Value(2.0), Value(5.0)}; call(G.S42_6412, undefined, t94805, uint32_t(3)); })}; call(G.mix30_6409, undefined, t94804, uint32_t(3)); }), Value(1.12)});
}
// function 192701
Value w6812(const Call& c) { (void)c;   const Value o_50175 = c.fn->held_()[0];  Value q3_50176 = c[0]; 
return Value(({ Value t95539 = get(get(q3_50176, NM(425), SITE(61544)), NM(91), SITE(61545)); equal(t95539, get(get(o_50175, NM(425), SITE(61546)), NM(91), SITE(61547))); }));
}
// say4 194841
Value w6842(const Call& c) { Globals& G = *now_; (void)c;     Value text2_50253 = c[0]; Value t95881 = c[1]; if (t95881.undef()) t95881 = TX(2); Value cls_50254 = t95881; Value t95882 = c[2]; if (t95882.undef()) t95882 = Value(0.0); Value hold4_50255 = t95882; 
Value p_50256 = ({ const Value t95883[] = {TX(5058)}; call(G.__6783, undefined, t95883, uint32_t(1)); });
if ((!truthy(hold4_50255) && ({ Value t95885 = ({ const Value t95884 = global(NM(218), SITE(61988)); invoke(t95884, NM(219), SITE(61989), nullptr, uint32_t(0)); }); less(t95885, G.sayT_6848, 0); }))) {
return undefined;
}
if (truthy(({ const Value t95888 = text2_50253; !truthy(t95888) ? t95888 : ({ const Value t95886 = get(G.body2_6784, NM(18), SITE(61990)); ({ const Value t95887[] = {TX(5059)}; invoke(t95886, NM(2097), SITE(61991), t95887, uint32_t(1)); }); }); }))) {
(void)(text2_50253 = ({ const Value t95889[] = {text2_50253}; call(G.spoken_7204, undefined, t95889, uint32_t(1)); }));
}
if (({ Value t95890 = get(p_50256, NM(109), SITE(61992)); !equal(t95890, text2_50253); })) {
{
Value l_50257 = ({ const Value t95891 = text2_50253; ({ const Value t95892[] = {regex(TX(5060), "")}; invoke(t95891, NM(20), SITE(61993), t95892, uint32_t(1)); }); });
(void)({ const Value t95893 = TX(2); set(p_50256, NM(109), t95893, SITE(61994)); t95893; });
if (less(lengthOf(l_50257, SITE(61995)), Value(1.0), 1)) {
for (Walk t95894(l_50257); t95894.next();) { Value q2_50258 = t95894.now();
{
Value e_50259 = ({ const Value t95895 = global(NM(5), SITE(61996)); ({ const Value t95896[] = {TX(5061)}; invoke(t95895, NM(41), SITE(61997), t95896, uint32_t(1)); }); });
(void)({ const Value t95897 = q2_50258; set(e_50259, NM(109), t95897, SITE(61998)); t95897; });
(void)({ const Value t95898 = p_50256; ({ const Value t95899[] = {e_50259}; invoke(t95898, NM(2565), SITE(61999), t95899, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t95900 = text2_50253; set(p_50256, NM(109), t95900, SITE(62000)); t95900; });
}
}
}
(void)({ const Value t95901[] = {p_50256, cls_50254}; call(G.fitted_6847, undefined, t95901, uint32_t(2)); });
(void)({ const Value t95902 = cls_50254; set(p_50256, NM(2566), t95902, SITE(62001)); t95902; });
(void)(G.sayT_6848 = (truthy(hold4_50255) ? add(({ const Value t95903 = global(NM(218), SITE(62002)); invoke(t95903, NM(219), SITE(62003), nullptr, uint32_t(0)); }), hold4_50255) : Value(0.0)));
return undefined;
}
// screenful 196116
Value f6859() { Globals& G = *now_; 
Value k_50336 = (truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0))) ? TX(2) : call(G.muchKey_7008, undefined, nullptr, uint32_t(0))); Value n3_50337 = (truthy(k_50336) ? element(get(G.S43_6810, NM(233), SITE(62225)), k_50336) : Value(0.0)); Value hands2_50338 = ({ const Value t96140 = get(G.body2_6784, NM(18), SITE(62226)); ({ const Value t96141[] = {TX(5059)}; invoke(t96140, NM(2097), SITE(62227), t96141, uint32_t(1)); }); }); Value see3_50339 = (truthy(({ const bool t96142 = !truthy(k_50336); t96142 ? Value(t96142) : hands2_50338; })) ? Value(0.0) : (equal(n3_50337, Value(3.0)) ? Value(2.0) : get(get(G.S43_6810, NM(2577), SITE(62228)), NM(1100), SITE(62229)))); Value veil4_50340 = ({ const Value t96149 = ({ const Value t96146 = ({ const bool t96143 = ((equal(see3_50339, Value(2.0)) && (equal(n3_50337, Value(1.0)) || equal(n3_50337, Value(2.0)))) && equal(get(get(G.S43_6810, NM(2577), SITE(62230)), NM(2578), SITE(62231)), Value(1.0))); !t96143 ? Value(t96143) : get(G.tallScreen_7025, NM(2579), SITE(62232)); }); !truthy(t96146) ? t96146 : Value(!truthy(({ const Value t96144 = get(G.body2_6784, NM(18), SITE(62233)); ({ const Value t96145[] = {TX(5116)}; invoke(t96144, NM(2097), SITE(62234), t96145, uint32_t(1)); }); }))); }); !truthy(t96149) ? t96149 : Value(!truthy(({ const Value t96147 = get(G.body2_6784, NM(18), SITE(62235)); ({ const Value t96148[] = {TX(5117)}; invoke(t96147, NM(2097), SITE(62236), t96148, uint32_t(1)); }); }))); }); bool bare6_50341 = (equal(see3_50339, Value(2.0)) && !truthy(veil4_50340)); Value more8_50342 = ({ const Value t96153 = ({ const bool t96150 = (!truthy(n3_50337) && bare6_50341); !t96150 ? Value(t96150) : get(G.tallScreen_7025, NM(2579), SITE(62237)); }); !truthy(t96153) ? t96153 : ({ const Value t96151 = get(G.body2_6784, NM(18), SITE(62238)); ({ const Value t96152[] = {TX(5117)}; invoke(t96151, NM(2097), SITE(62239), t96152, uint32_t(1)); }); }); }); Value at19_50343 = add(add(add(add(add(add(add(n3_50337, TX(254)), see3_50339), TX(254)), k_50336), Value(bare6_50341)), veil4_50340), more8_50342);
{
(void)({ const Value t96154 = get(G.body2_6784, NM(18), SITE(62240)); ({ const Value t96155[] = {TX(5118), Value(equal(get(G.S43_6810, NM(532), SITE(62241)), Value(12.0)))}; invoke(t96154, NM(19), SITE(62242), t96155, uint32_t(2)); }); });
if (({ bool t96158 = equal(get(G.S43_6810, NM(532), SITE(62243)), Value(15.0)); !equal(Value(t96158), ({ const Value t96156 = get(G.body2_6784, NM(18), SITE(62244)); ({ const Value t96157[] = {TX(5119)}; invoke(t96156, NM(2097), SITE(62245), t96157, uint32_t(1)); }); })); })) {
{
(void)({ const Value t96159 = get(G.body2_6784, NM(18), SITE(62246)); ({ const Value t96160[] = {TX(5119), Value(equal(get(G.S43_6810, NM(532), SITE(62247)), Value(15.0)))}; invoke(t96159, NM(19), SITE(62248), t96160, uint32_t(2)); }); });
(void)({ Value t96163 = G.tour_7129; ({ const double t96162 = ({ const double t96161 = 0.0; set(G.strip5_6802, NM(1823), Value(t96161), SITE(62249)); t96161; }); set(t96163, NM(1823), Value(t96162), SITE(62250)); t96162; }); });
(void)({ Value t96166 = get(G.mini_6798, NM(103), SITE(62253)); ({ const bool t96165 = ({ const bool t96164 = true; set(get(G.tach_6796, NM(103), SITE(62251)), NM(2580), Value(t96164), SITE(62252)); t96164; }); set(t96166, NM(2580), Value(t96165), SITE(62254)); t96165; }); });
}
}
Value r4_50344 = ({ const bool t96168 = ((less(global(NM(10), SITE(62255)), Value(520.0), 2) && !equal(get(G.S43_6810, NM(545), SITE(62256)), TX(2387))) && !truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0)))); !t96168 ? Value(t96168) : ({ const Value t96167 = hands2_50338; truthy(t96167) ? t96167 : Value((bare6_50341 && less(n3_50337, Value(3.0), 0))); }); });
if (!equal(r4_50344, ({ const Value t96169 = get(G.body2_6784, NM(18), SITE(62257)); ({ const Value t96170[] = {TX(5120)}; invoke(t96169, NM(2097), SITE(62258), t96170, uint32_t(1)); }); }))) {
{
(void)({ const Value t96171 = get(G.body2_6784, NM(18), SITE(62259)); ({ const Value t96172[] = {TX(5120), Value(!!truthy(r4_50344))}; invoke(t96171, NM(19), SITE(62260), t96172, uint32_t(2)); }); });
(void)({ Value t96175 = G.tour_7129; ({ const double t96174 = ({ const double t96173 = 0.0; set(G.strip5_6802, NM(1823), Value(t96173), SITE(62261)); t96173; }); set(t96175, NM(1823), Value(t96174), SITE(62262)); t96174; }); });
(void)({ Value t96178 = get(G.mini_6798, NM(103), SITE(62265)); ({ const bool t96177 = ({ const bool t96176 = true; set(get(G.tach_6796, NM(103), SITE(62263)), NM(2580), Value(t96176), SITE(62264)); t96176; }); set(t96178, NM(2580), Value(t96177), SITE(62266)); t96177; }); });
}
}
}
if (equal(get(G.screenful_8522, NM(81), SITE(62267)), at19_50343)) {
return undefined;
}
(void)({ const Value t96179 = at19_50343; set(G.screenful_8522, NM(81), t96179, SITE(62268)); t96179; });
(void)({ const Value t96180 = more8_50342; set(G.HUD_71, NM(147), t96180, SITE(62269)); t96180; });
(void)({ Value t96182 = G.HUD_71; ({ const Value t96181 = (truthy(more8_50342) ? Value(1.0) : n3_50337); set(t96182, NM(474), t96181, SITE(62270)); t96181; }); });
(void)({ Value t96184 = get(G.body2_6784, NM(105), SITE(62272)); ({ const Value t96183 = get(G.HUD_71, NM(474), SITE(62271)); set(t96184, NM(2581), t96183, SITE(62273)); t96183; }); });
(void)({ const Value t96185 = see3_50339; set(get(G.body2_6784, NM(105), SITE(62274)), NM(1447), t96185, SITE(62275)); t96185; });
(void)({ const Value t96186 = get(G.body2_6784, NM(18), SITE(62276)); ({ const Value t96187[] = {TX(1952), Value(!!bare6_50341)}; invoke(t96186, NM(19), SITE(62277), t96187, uint32_t(2)); }); });
(void)({ const Value t96188 = get(G.body2_6784, NM(18), SITE(62278)); ({ const Value t96189[] = {TX(2596), Value(!!truthy(veil4_50340))}; invoke(t96188, NM(19), SITE(62279), t96189, uint32_t(2)); }); });
(void)({ const Value t96190 = get(G.body2_6784, NM(18), SITE(62280)); ({ const Value t96191[] = {TX(5121), Value(!!truthy(get(G.HUD_71, NM(800), SITE(62281))))}; invoke(t96190, NM(19), SITE(62282), t96191, uint32_t(2)); }); });
(void)({ const Value t96192 = get(G.body2_6784, NM(18), SITE(62283)); ({ const Value t96193[] = {TX(3016), Value(!!(bare6_50341 && equal(see3_50339, Value(2.0))))}; invoke(t96192, NM(19), SITE(62284), t96193, uint32_t(2)); }); });
(void)({ Value t96196 = get(({ const Value t96194[] = {TX(5122)}; call(G.__6783, undefined, t96194, uint32_t(1)); }), NM(2582), SITE(62285)); ({ const Value t96195 = element(G.MUCH_7007, n3_50337); set(t96196, NM(109), t96195, SITE(62286)); t96195; }); });
(void)({ const Value t96198 = ({ const Value t96197[] = {TX(5122)}; call(G.__6783, undefined, t96197, uint32_t(1)); }); ({ const Value t96199[] = {TX(64), add(TX(5123), element(G.MUCH_7007, n3_50337))}; invoke(t96198, NM(106), SITE(62287), t96199, uint32_t(2)); }); });
(void)({ Value t96202 = G.tour_7129; ({ const double t96201 = ({ const double t96200 = 0.0; set(G.strip5_6802, NM(1823), Value(t96200), SITE(62288)); t96200; }); set(t96202, NM(1823), Value(t96201), SITE(62289)); t96201; }); });
(void)({ Value t96205 = get(G.mini_6798, NM(103), SITE(62292)); ({ const bool t96204 = ({ const bool t96203 = true; set(get(G.tach_6796, NM(103), SITE(62290)), NM(2580), Value(t96203), SITE(62291)); t96203; }); set(t96205, NM(2580), Value(t96204), SITE(62293)); t96204; }); });
return undefined;
}
Value w6859(const Call& c) { (void)c;  return Value(f6859()); }
// at 96
Value w6963(const Call& c) { (void)c;     Value xs_50612 = c[0]; Value ys_50613 = c[1]; Value x_50614 = c[2]; 
if (less(x_50614, element(xs_50612, 0.0), 2)) {
return element(ys_50613, 0.0);
}
{ double i_50616 = 1.0;
for (; ({ double t98036 = i_50616; less(Value(t98036), lengthOf(xs_50612, SITE(64317)), 0); }); (i_50616 = (i_50616 + 1.0))) {
if (less(x_50614, element(xs_50612, i_50616), 2)) {
return ({ Value t98041 = element(ys_50613, (i_50616 - 1.0)); add(t98041, Value(({ double t98040 = ({ double t98038 = ({ Value t98037 = element(ys_50613, i_50616); (num(t98037) - num(element(ys_50613, (i_50616 - 1.0)))); }); (t98038 * (num(x_50614) - num(element(xs_50612, (i_50616 - 1.0))))); }); (t98040 / ({ Value t98039 = element(xs_50612, i_50616); (num(t98039) - num(element(xs_50612, (i_50616 - 1.0)))); })); }))); });
}
} }
double n3_50615 = (num(lengthOf(xs_50612, SITE(64318))) - 1.0);
return Value(Jmax(0.0, num(({ Value t98046 = element(ys_50613, n3_50615); add(t98046, Value(({ double t98045 = ({ double t98043 = ({ Value t98042 = element(ys_50613, n3_50615); (num(t98042) - num(element(ys_50613, (n3_50615 - 1.0)))); }); (t98043 * (num(x_50614) - num(element(xs_50612, n3_50615)))); }); (t98045 / ({ Value t98044 = element(xs_50612, n3_50615); (num(t98044) - num(element(xs_50612, (n3_50615 - 1.0)))); })); }))); }))));
}
// function 563
Value w7011(const Call& c) { (void)c;     Value a2_50761 = c[0]; Value i_50762 = c[1]; 
return add(a2_50761, Value((truthy(get(i_50762, NM(126), SITE(64824))) ? 0.72 : 1.0)));
}
// function 1180
Value w7117(const Call& c) { (void)c;   const double cols3_51182 = num(c.fn->held_()[0]); const Value cw_51189 = c.fn->held_()[1]; const Value one11_51180 = c.fn->held_()[2]; const Value bars7_51181 = c.fn->held_()[3]; const double y02_51202 = num(c.fn->held_()[4]); const double ch2_51199 = num(c.fn->held_()[5]);  Value i_51211 = c[0]; 
return listed({Value(({ double t99501 = Jmod(num(i_51211), cols3_51182); (t99501 * num(add(cw_51189, Value((truthy(({ const Value t99500 = one11_51180; truthy(t99500) ? t99500 : bars7_51181; })) ? 11.0 : 14.0))))); })), Value((y02_51202 + (double(i32((num(i_51211) / cols3_51182)) | i32(0.0)) * ch2_51199)))});
}
// function 1372
Value w7141(const Call& c) { (void)c;     Value d_51324 = c[0]; 
return get(d_51324, NM(1), SITE(65906));
}
// drums 1489
Value f7160(Value p_51434, Value s2_51435, Value x_51436, Value y_51437, double h4_51438, double n3_51439, Value ink2_51440, Value bed3_51441, Value SOFT11_51420) { if (missing(ink2_51440)) ink2_51440 = TX(5515); if (missing(bed3_51441)) bed3_51441 = TX(5516); 
if (truthy(get(p_51434, NM(2349), SITE(66044)))) {
return undefined;
}
if (truthy(get(p_51434, NM(751), SITE(66045)))) {
(void)({ const Value t99886 = p_51434; ({ const Value t99887[] = {s2_51435, x_51436, y_51437}; invoke(t99886, NM(2198), SITE(66046), t99887, uint32_t(3)); }); });
}
(void)(s2_51435 = ({ const Value t99888 = Value(toStr(s2_51435)); ({ const Value t99889[] = {Value(n3_51439), TX(67)}; invoke(t99888, NM(1203), SITE(66047), t99889, uint32_t(2)); }); }));
double w_51442 = (h4_51438 * 0.82); double W9_51443 = (n3_51439 * w_51442);
(void)({ const Value t99890 = p_51434; ({ const Value t99891[] = {Value(((num(x_51436) - (W9_51443 / 2.0)) - 2.0)), Value((num(y_51437) - (h4_51438 * 0.68))), Value((W9_51443 + 4.0)), Value((h4_51438 * 1.36)), Value(2.0), TX(5517), TX(5518)}; invoke(t99890, NM(488), SITE(66048), t99891, uint32_t(7)); }); });
{ double i_51444 = 0.0;
for (; (i_51444 < n3_51439); (i_51444 = (i_51444 + 1.0))) {
{
double l_51445 = ({ double t99893 = (num(x_51436) - (W9_51443 / 2.0)); (t99893 + (i_51444 * w_51442)); });
(void)({ const Value t99894 = p_51434; ({ const Value t99895[] = {Value((l_51445 + 0.6)), Value((num(y_51437) - (h4_51438 * 0.62))), Value((w_51442 - 1.2)), Value((h4_51438 * 1.24)), bed3_51441}; invoke(t99894, NM(120), SITE(66049), t99895, uint32_t(5)); }); });
(void)({ const Value t99896 = p_51434; ({ const Value t99897[] = {Value((l_51445 + 0.6)), Value((num(y_51437) - (h4_51438 * 0.62))), Value((w_51442 - 1.2)), Value((h4_51438 * 0.22)), TX(352)}; invoke(t99896, NM(120), SITE(66050), t99897, uint32_t(5)); }); });
(void)({ const Value t99898 = p_51434; ({ const Value t99899[] = {Value((l_51445 + 0.6)), add(y_51437, Value((h4_51438 * 0.4))), Value((w_51442 - 1.2)), Value((h4_51438 * 0.22)), TX(352)}; invoke(t99898, NM(120), SITE(66051), t99899, uint32_t(5)); }); });
if (equal(({ Value t99900 = s2_51435; element(t99900, i_51444); }), TX(67))) {
(void)({ const Value t99901 = p_51434; ({ const Value t99902[] = {Value((l_51445 + 0.6)), Value((num(y_51437) - (h4_51438 * 0.62))), Value((w_51442 - 1.2)), Value((h4_51438 * 1.24)), TX(5519)}; invoke(t99901, NM(120), SITE(66052), t99902, uint32_t(5)); }); });
} else {
(void)({ const Value t99903 = p_51434; ({ const Value t99904[] = {({ Value t99905 = s2_51435; element(t99905, i_51444); }), Value((l_51445 + (w_51442 / 2.0))), y_51437, Value((h4_51438 * 0.8)), ink2_51440, SOFT11_51420}; invoke(t99903, NM(2747), SITE(66053), t99904, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// back 1619
Value w7179(const Call& c) { (void)c;   const Value LEAN4_51418 = c.fn->held_()[0];  Value p_51540 = c[0]; Value S44_51541 = c[1]; Value D11_51542 = c[2]; 
(void)({ const Value t100033 = p_51540; ({ const Value t100034[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -101.0, 44.0, -84.0, 150.0, -78.0, 154.0, 70.0, 44.0, 84.0, -56.0, 101.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(5541), TX(5542), Value(1.4)}; invoke(t100033, NM(509), SITE(66130), t100034, uint32_t(5)); }); });
(void)({ const Value t100035 = p_51540; ({ const Value t100036[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(5517)}; invoke(t100035, NM(349), SITE(66131), t100036, uint32_t(4)); }); });
(void)({ const Value t100037 = p_51540; ({ const Value t100038[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1843)}; invoke(t100037, NM(48), SITE(66132), t100038, uint32_t(5)); }); });
(void)({ const Value t100039 = p_51540; ({ const Value t100040[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(5543), TX(5544)}; invoke(t100039, NM(930), SITE(66133), t100040, uint32_t(5)); }); });
(void)({ const Value t100041 = p_51540; ({ const Value t100042[] = {S44_51541, get(S44_51541, NM(24), SITE(66134)), get(S44_51541, NM(130), SITE(66135)), Value(87.0), Value(8.0), TX(5545)}; invoke(t100041, NM(1121), SITE(66136), t100042, uint32_t(6)); }); });
(void)({ const Value t100043 = p_51540; ({ const Value t100044[] = {S44_51541, Value(91.0), made(SHAPE(1300), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5546), TX(5546), TX(711)})})}; invoke(t100043, NM(2748), SITE(66137), t100044, uint32_t(3)); }); });
(void)({ const Value t100045 = p_51540; ({ const Value t100046[] = {S44_51541, Value(65.0), Value(14.5), TX(5546), made(SHAPE(1298), {LEAN4_51418, TX(5547)})}; invoke(t100045, NM(2749), SITE(66138), t100046, uint32_t(5)); }); });
(void)({ const Value t100047 = p_51540; ({ const Value t100048[] = {add(add(TX(5534), get(S44_51541, NM(2750), SITE(66139))), TX(2829)), Value((-56.0)), Value(32.0), Value(8.0), TX(5548), made(SHAPE(1222), {Value(1.0)})}; invoke(t100047, NM(440), SITE(66140), t100048, uint32_t(6)); }); });
(void)({ const Value t100049 = p_51540; ({ const Value t100050[] = {TX(5549), Value((-56.0)), Value((-30.0)), Value(6.6), TX(5550), made(SHAPE(1222), {Value(1.0)})}; invoke(t100049, NM(440), SITE(66141), t100050, uint32_t(6)); }); });
(void)({ const Value t100051 = p_51540; ({ const Value t100052[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(5551), TX(5552)}; invoke(t100051, NM(154), SITE(66142), t100052, uint32_t(7)); }); });
(void)({ const Value t100053 = p_51540; ({ const Value t100054[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(2711), TX(5553), Value(1.2)}; invoke(t100053, NM(488), SITE(66143), t100054, uint32_t(8)); }); });
(void)({ const Value t100055 = p_51540; ({ const Value t100056[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(5554), TX(5555)}; invoke(t100055, NM(488), SITE(66144), t100056, uint32_t(7)); }); });
{ double i_51543 = 0.0;
for (; (i_51543 < 5.0); (i_51543 = (i_51543 + 1.0))) {
(void)({ const Value t100058 = p_51540; ({ const Value t100059[] = {Value((58.0 + (i_51543 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(5556)}; invoke(t100058, NM(488), SITE(66145), t100059, uint32_t(6)); }); });
} }
return undefined;
}
// back 1717
Value w7186(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_51419 = c.fn->held_()[0];  Value p_51585 = c[0]; Value S44_51586 = c[1]; 
(void)({ const Value t100205 = p_51585; ({ const Value t100206[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(5594), TX(5595), Value(1.3)}; invoke(t100205, NM(509), SITE(66233), t100206, uint32_t(5)); }); });
(void)({ const Value t100207 = p_51585; ({ const Value t100208[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(5596)}; invoke(t100207, NM(2757), SITE(66234), t100208, uint32_t(5)); }); });
(void)({ const Value t100209 = p_51585; ({ const Value t100210[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(5551)}; invoke(t100209, NM(349), SITE(66235), t100210, uint32_t(4)); }); });
(void)({ const Value t100211 = p_51585; ({ const Value t100212[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t100213 = p_51585; ({ const Value t100214[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t100213, NM(312), SITE(66236), t100214, uint32_t(3)); }); })}; invoke(t100211, NM(48), SITE(66237), t100212, uint32_t(5)); }); });
(void)({ const Value t100215 = p_51585; ({ const Value t100216[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(5597), TX(5598)}; invoke(t100215, NM(930), SITE(66238), t100216, uint32_t(5)); }); });
(void)({ const Value t100217 = p_51585; ({ const Value t100218[] = {S44_51586, Value(88.0), made(SHAPE(1297), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5599), TX(5599), TX(5600)}), TX(5601)})}; invoke(t100217, NM(2748), SITE(66239), t100218, uint32_t(3)); }); });
(void)({ const Value t100219 = p_51585; ({ const Value t100220[] = {S44_51586, Value(63.0), Value(14.5), TX(5599), made(SHAPE(1298), {ITAL_51419, TX(5531)})}; invoke(t100219, NM(2749), SITE(66240), t100220, uint32_t(5)); }); });
(void)({ const Value t100221 = p_51585; ({ const Value t100222[] = {add(TX(5602), get(S44_51586, NM(2750), SITE(66241))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(5603)}; invoke(t100221, NM(440), SITE(66242), t100222, uint32_t(5)); }); });
(void)({ const Value t100223 = p_51585; ({ const Value t100224[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(5604), TX(5605)}; invoke(t100223, NM(154), SITE(66243), t100224, uint32_t(7)); }); });
Value names6_51587 = listed({TX(5606), TX(5607), TX(5608), TX(5609), TX(5610)});
(void)({ const Value t100225 = get(self, NM(552), SITE(66244)); ({ const Value t100226[] = {Value(function(w7187, "", 2, {p_51585, names6_51587}, 2))}; invoke(t100225, NM(21), SITE(66245), t100226, uint32_t(1)); }); });
{ double i_51591 = 0.0;
for (; (i_51591 < 3.0); (i_51591 = (i_51591 + 1.0))) {
{
(void)({ const Value t100228 = p_51585; ({ const Value t100229[] = {Value((84.0 + (i_51591 * 17.0))), Value(84.0), Value(4.6), ({ const Value t100230 = p_51585; ({ const Value t100231[] = {Value((84.0 + (i_51591 * 17.0))), Value(84.0), Value(5.0)}; invoke(t100230, NM(1848), SITE(66246), t100231, uint32_t(3)); }); })}; invoke(t100228, NM(349), SITE(66247), t100229, uint32_t(4)); }); });
(void)({ const Value t100232 = p_51585; ({ const Value t100233[] = {TX(415), Value(2.4), Value((84.0 + (i_51591 * 17.0))), Value(84.0), Value((84.0 + (i_51591 * 17.0))), Value(77.0)}; invoke(t100232, NM(49), SITE(66248), t100233, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 2261
Value w7223(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51408 = c.fn->held_()[0]; const Value water5_51407 = c.fn->held_()[1]; const Value oilP2_51405 = c.fn->held_()[2]; const Value clk2_51402 = c.fn->held_()[3]; const Value clamp67_51404 = c.fn->held_()[4]; const Value SOFT11_51420 = c.fn->held_()[5]; const Value TOP17_51424 = c.fn->held_()[6]; const Value bodyOf3_51414 = c.fn->held_()[7]; const Value U2_51413 = c.fn->held_()[8];  Value p_51838 = c[0]; Value S44_51839 = c[1]; Value D11_51840 = c[2]; Value v_51841 = c[3]; 
Value t_51842 = get(v_51841, NM(174), SITE(66685)); Value N8_51843 = TX(5801); Value hub2_51844 = TX(5802);
(void)({ const Value t100995 = listed({({ const Value t100992[] = {t_51842, D11_51840}; call(fuel2_51408, undefined, t100992, uint32_t(2)); }), ({ const Value t100993[] = {t_51842}; call(water5_51407, undefined, t100993, uint32_t(1)); }), ({ const Value t100994[] = {t_51842}; call(oilP2_51405, undefined, t100994, uint32_t(1)); })}); ({ const Value t100996[] = {Value(function(w7224, "", 2, {p_51838, clk2_51402, clamp67_51404, N8_51843, hub2_51844, self}, 2))}; invoke(t100995, NM(21), SITE(66686), t100996, uint32_t(1)); }); });
(void)f7160(p_51838, get(v_51841, NM(1119), SITE(66687)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT11_51420);
(void)({ Value t100999 = get(v_51841, NM(38), SITE(66688)); f7160(p_51838, t100999, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t100997 = v_51841; ({ const Value t100998[] = {TX(5515), TX(5536)}; invoke(t100997, NM(190), SITE(66689), t100998, uint32_t(2)); }); }), undefined, SOFT11_51420); });
for (Walk t101000(listed({listed({Value((-96.0)), ({ const Value t101002[] = {Value(((-132.0) + (264.0 * num(f7165(v_51841, f7161(D11_51840, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t101002, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t101003 = p_51838; ({ const Value t101004[] = {S44_51839, get(v_51841, NM(0), SITE(66690))}; invoke(t101003, NM(1510), SITE(66691), t101004, uint32_t(2)); }); })})})); t101000.next();) { const Value t101001 = listOf(t101000.now()); Value X_51849 = element(t101001, 0.0); Value w_51850 = element(t101001, 1.0);
{
(void)({ const Value t101005 = p_51838; ({ const Value t101006[] = {X_51849, Value((-6.0)), w_51850, TX(5537), Value(52.0), Value(3.8), N8_51843, Value(8.0)}; invoke(t101005, NM(1520), SITE(66692), t101006, uint32_t(8)); }); });
(void)({ const Value t101007 = p_51838; ({ const Value t101008[] = {X_51849, Value((-6.0)), Value(7.4), hub2_51844}; invoke(t101007, NM(349), SITE(66693), t101008, uint32_t(4)); }); });
(void)({ const Value t101009 = p_51838; ({ const Value t101010[] = {X_51849, Value((-6.0)), Value(7.4), Value(1.0), TX(5803)}; invoke(t101009, NM(48), SITE(66694), t101010, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3558
Value w7340(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52679 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value N8_52684 = c.fn->held_()[3]; const Value hub2_52685 = c.fn->held_()[4];  Value f3_52686 = c[0]; Value i_52687 = c[1]; 
const Value t102996 = listOf(element(get(self, NM(1262), SITE(67850)), i_52687)); Value X_52688 = element(t102996, 0.0); Value y_52689 = element(t102996, 1.0); Value d_52690 = element(t102996, 2.0);
(void)({ const Value t102997 = p_52679; ({ const Value t102998[] = {X_52688, y_52689, ({ const Value t102999[] = {Value((num(d_52690) * (90.0 - (96.0 * num(({ const Value t103000[] = {f3_52686, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t103000, uint32_t(3)); }))))))}; call(clk2_51402, undefined, t102999, uint32_t(1)); }), TX(5566), Value(26.0), Value(2.2), N8_52684, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102997, NM(1520), SITE(67851), t102998, uint32_t(9)); }); });
(void)({ const Value t103001 = p_52679; ({ const Value t103002[] = {X_52688, y_52689, Value(7.0), hub2_52685}; invoke(t103001, NM(349), SITE(67852), t103002, uint32_t(4)); }); });
return undefined;
}
// clk 4319
Value w7358(const Call& c) { Globals& G = *now_; (void)c;     Value d_52762 = c[0]; 
return Value((({ double t103252 = (num(d_52762) - 90.0); (t103252 * G.PI_134); }) / 180.0));
}
// dots 4590
Value w7383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52818 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52963 = box(c[0]); Value px3_52964 = c[1]; Value py2_52965 = c[2]; Value h4_52966 = c[3]; Value on14_52967 = c[4]; Value ghost2_52968 = c[5]; Value t103549 = c[6]; if (t103549.undef()) t103549 = Value(object()); Value o_52969 = t103549; 
if (truthy(({ const Value t103551 = get(self, NM(459), SITE(68199)); !truthy(t103551) ? t103551 : ({ const Value t103550[] = {on14_52967}; call(G.bright_150, undefined, t103550, uint32_t(1)); }); }))) {
(void)({ const Value t103552 = get(self, NM(459), SITE(68200)); ({ const Value t103553[] = {Value(function(w7384, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52963), 0), px3_52964, py2_52965, h4_52966, on14_52967, o_52969, self}, 2))}; invoke(t103552, NM(2), SITE(68201), t103553, uint32_t(1)); }); });
}
Value x_52970 = get(self, NM(7), SITE(68202)); double d_52971 = (num(h4_52966) / 7.0); Value n3_52972 = ({ const Value t103554 = get(o_52969, NM(1743), SITE(68203)); truthy(t103554) ? t103554 : Value(0.0); });
(void)(s2_52963->v = Value(toStr(s2_52963->v)));
if (truthy(n3_52972)) {
(void)(s2_52963->v = ({ const Value t103555 = s2_52963->v; ({ const Value t103556[] = {n3_52972, TX(67)}; invoke(t103555, NM(1203), SITE(68204), t103556, uint32_t(2)); }); }));
}
double W9_52973 = (((num(lengthOf(s2_52963->v, SITE(68205))) * 6.0) * d_52971) - d_52971); double sx_52974 = (truthy(get(o_52969, NM(1961), SITE(68207))) ? Jmin(1.0, (num(get(o_52969, NM(1961), SITE(68206))) / W9_52973)) : 1.0);
(void)({ const Value t103557 = x_52970; invoke(t103557, NM(35), SITE(68208), nullptr, uint32_t(0)); });
(void)({ const Value t103558 = x_52970; ({ const Value t103559[] = {px3_52964, py2_52965}; invoke(t103558, NM(187), SITE(68209), t103559, uint32_t(2)); }); });
(void)({ const Value t103560 = x_52970; ({ const Value t103561[] = {Value(sx_52974), Value(1.0)}; invoke(t103560, NM(188), SITE(68210), t103561, uint32_t(2)); }); });
for (Walk t103562(listed({Value(0.0), Value(1.0)})); t103562.next();) { Value lit8_52976 = t103562.now();
{
Value col_52977 = (truthy(lit8_52976) ? on14_52967 : ghost2_52968);
if (!truthy(col_52977)) {
continue;
}
(void)({ const Value t103563 = col_52977; set(x_52970, NM(27), t103563, SITE(68211)); t103563; });
{ double c2_52978 = 0.0;
for (; ({ double t103565 = c2_52978; less(Value(t103565), lengthOf(s2_52963->v, SITE(68212)), 0); }); (c2_52978 = (c2_52978 + 1.0))) {
{ double i_52979 = 0.0;
for (; (i_52979 < 7.0); (i_52979 = (i_52979 + 1.0))) {
{
Value m3_52980 = ({ const Value t103567[] = {({ Value t103571 = ({ const Value t103570 = ({ Value t103569 = G.DOT_144; element(t103569, ({ Value t103568 = s2_52963->v; element(t103568, c2_52978); })); }); truthy(t103570) ? t103570 : element(G.DOT_144, TX(67)); }); element(t103571, i_52979); }), Value(36.0)}; call(global(NM(414), SITE(68213)), undefined, t103567, uint32_t(2)); });
{ double j_52981 = 0.0;
for (; (j_52981 < 5.0); (j_52981 = (j_52981 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_52980)) >> (u32((4.0 - j_52981)) & 31))) & i32(1.0))), lit8_52976)) {
(void)({ const Value t103573 = x_52970; ({ const Value t103574[] = {Value(((((-W9_52973) / 2.0) + (({ double t103575 = (c2_52978 * 6.0); (t103575 + j_52981); }) * d_52971)) + (d_52971 * 0.07))), Value((({ double t103576 = ((-num(h4_52966)) / 2.0); (t103576 + (i_52979 * d_52971)); }) + (d_52971 * 0.07))), Value((d_52971 * 0.86)), Value((d_52971 * 0.86))}; invoke(t103573, NM(46), SITE(68214), t103574, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_52975 = ({ const Value t103577 = s2_52963->v; invoke(t103577, NM(328), SITE(68215), nullptr, uint32_t(0)); });
(void)({ Value t103579; t103579 = ({ const Value t103580 = _Pen_52818->v; const Value t103581 = get(t103580, NM(717), SITE(68216)); if (t103581.none()) goto L103578; ({ const Value t103582[] = {x_52970, q2_52975, Value((((W9_52973 / 2.0) - ((num(lengthOf(q2_52975, SITE(68217))) * 6.0) * d_52971)) + d_52971)), Value(((-num(h4_52966)) / 2.0)), Value((((num(lengthOf(q2_52975, SITE(68218))) * 6.0) * d_52971) - d_52971)), h4_52966}; call(t103581, t103580, t103582, uint32_t(6)); }); }); L103578: t103579; });
(void)({ const Value t103583 = x_52970; invoke(t103583, NM(40), SITE(68219), nullptr, uint32_t(0)); });
return undefined;
}
// line 4629
Value w7387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52995 = c[0]; Value w_52996 = c[1]; Value q2_52997 = restArgs(c, 2); 
if (truthy(({ const Value t103607 = ({ const Value t103603 = self; ({ const Value t103604[] = {element(q2_52997, 0.0), element(q2_52997, 1.0), Value(1.0), Value(0.5)}; invoke(t103603, NM(1144), SITE(68234), t103604, uint32_t(4)); }); }); truthy(t103607) ? t103607 : ({ const Value t103605 = self; ({ const Value t103606[] = {element(q2_52997, (num(lengthOf(q2_52997, SITE(68235))) - 2.0)), element(q2_52997, (num(lengthOf(q2_52997, SITE(68236))) - 1.0)), Value(1.0), Value(0.5)}; invoke(t103605, NM(1144), SITE(68237), t103606, uint32_t(4)); }); }); }))) {
return undefined;
}
Value x_52998 = get(self, NM(7), SITE(68238));
(void)({ const Value t103608 = c2_52995; set(x_52998, NM(289), t103608, SITE(68239)); t103608; });
(void)({ const Value t103609 = w_52996; set(x_52998, NM(290), t103609, SITE(68240)); t103609; });
(void)({ const Value t103610 = x_52998; invoke(t103610, NM(119), SITE(68241), nullptr, uint32_t(0)); });
(void)({ const Value t103611 = x_52998; ({ const Value t103612[] = {element(q2_52997, 0.0), element(q2_52997, 1.0)}; invoke(t103611, NM(326), SITE(68242), t103612, uint32_t(2)); }); });
{ double i_52999 = 2.0;
for (; ({ double t103614 = i_52999; less(Value(t103614), lengthOf(q2_52997, SITE(68243)), 0); }); (void)(i_52999 = (i_52999 + 2.0))) {
(void)({ const Value t103615 = x_52998; ({ const Value t103616[] = {element(q2_52997, i_52999), element(q2_52997, (i_52999 + 1.0))}; invoke(t103615, NM(276), SITE(68244), t103616, uint32_t(2)); }); });
} }
(void)({ const Value t103617 = x_52998; invoke(t103617, NM(291), SITE(68245), nullptr, uint32_t(0)); });
return undefined;
}
// live 5528
Value w7487(const Call& c) { Globals& G = *now_; (void)c;     Value p_53499 = c[0]; Value S44_53500 = c[1]; Value D11_53501 = c[2]; Value v_53502 = c[3]; 
Value t_53503 = get(v_53502, NM(174), SITE(69102));
(void)({ const Value t104934 = p_53499; ({ const Value t104935[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104936[] = {t_53503, D11_53501}; call(G.press_158, undefined, t104936, uint32_t(2)); }), TX(5984)}; invoke(t104934, NM(2753), SITE(69103), t104935, uint32_t(7)); }); });
(void)({ const Value t104937 = p_53499; ({ const Value t104938[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104939[] = {t_53503}; call(G.oilP_154, undefined, t104939, uint32_t(1)); }), TX(5984)}; invoke(t104937, NM(2753), SITE(69104), t104938, uint32_t(7)); }); });
(void)({ const Value t104940 = p_53499; ({ const Value t104941[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104942[] = {t_53503}; call(G.water_156, undefined, t104942, uint32_t(1)); }), TX(5984)}; invoke(t104940, NM(2753), SITE(69105), t104941, uint32_t(7)); }); });
(void)({ const Value t104943 = p_53499; ({ const Value t104944[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104945[] = {t_53503, D11_53501}; call(G.fuel_157, undefined, t104945, uint32_t(2)); }), TX(5984)}; invoke(t104943, NM(2753), SITE(69106), t104944, uint32_t(7)); }); });
(void)({ const Value t104946 = p_53499; ({ const Value t104947[] = {get(v_53502, NM(38), SITE(69107)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t104948 = v_53502; ({ const Value t104949[] = {TX(6339), TX(6345)}; invoke(t104948, NM(190), SITE(69108), t104949, uint32_t(2)); }); }), ({ Obj* t104950 = object(2); copyInto(t104950, G.SANS_166); t104950->put(NM(1961), Value(19.0)); Value{t104950}; })}; invoke(t104946, NM(2747), SITE(69109), t104947, uint32_t(6)); }); });
(void)({ const Value t104951 = p_53499; ({ const Value t104952[] = {get(v_53502, NM(1119), SITE(69110)), Value(61.0), Value(57.0), Value(13.0), TX(6339), ({ Obj* t104953 = object(2); copyInto(t104953, G.SANS_166); t104953->put(NM(1961), Value(32.0)); Value{t104953}; })}; invoke(t104951, NM(2747), SITE(69111), t104952, uint32_t(6)); }); });
(void)({ const Value t104954 = p_53499; ({ const Value t104955[] = {get(v_53502, NM(2755), SITE(69112)), Value(61.0), Value(69.6), Value(6.4), TX(6342), made(SHAPE(1303), {Value(1.0), Value(32.0)})}; invoke(t104954, NM(39), SITE(69113), t104955, uint32_t(6)); }); });
(void)({ const Value t104956 = p_53499; ({ const Value t104957[] = {Value(50.0), Value(3.0), ({ const Value t104958 = p_53499; ({ const Value t104959[] = {S44_53500, get(v_53502, NM(0), SITE(69114))}; invoke(t104958, NM(1510), SITE(69115), t104959, uint32_t(2)); }); }), TX(5537), Value(79.0), Value(5.0), TX(5984), Value(0.0), made(SHAPE(1356), {TX(6339)})}; invoke(t104956, NM(1520), SITE(69116), t104957, uint32_t(9)); }); });
Value x_53504 = get(p_53499, NM(7), SITE(69117));
(void)({ const Value t104960 = p_53499; ({ const Value t104961[] = {Value(50.0), Value(3.0), Value(17.0), TX(6346)}; invoke(t104960, NM(349), SITE(69118), t104961, uint32_t(4)); }); });
(void)({ const Value t104962 = p_53499; ({ const Value t104963[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(6337)}; invoke(t104962, NM(48), SITE(69119), t104963, uint32_t(5)); }); });
(void)({ const Value t104964 = x_53504; invoke(t104964, NM(35), SITE(69120), nullptr, uint32_t(0)); });
(void)({ const Value t104965 = x_53504; ({ const Value t104966[] = {Value(50.0), Value(3.0)}; invoke(t104965, NM(187), SITE(69121), t104966, uint32_t(2)); }); });
(void)({ const Value t104967 = x_53504; ({ const Value t104968[] = {get(D11_53501, NM(610), SITE(69122))}; invoke(t104967, NM(279), SITE(69123), t104968, uint32_t(1)); }); });
(void)({ const Value t104969 = TX(6347); set(x_53504, NM(27), t104969, SITE(69124)); t104969; });
(void)({ const Value t104970 = x_53504; invoke(t104970, NM(119), SITE(69125), nullptr, uint32_t(0)); });
{ double i_53505 = 0.0;
for (; (i_53505 < 3.0); (i_53505 = (i_53505 + 1.0))) {
{
double a2_53506 = (({ double t104972 = i_53505; (t104972 * G.TAU2_135); }) / 3.0); double b_53507 = (a2_53506 + (G.TAU2_135 / 3.0)); double m3_53508 = (a2_53506 + (G.TAU2_135 / 6.0));
if (!truthy(i_53505)) {
(void)({ const Value t104973 = x_53504; ({ const Value t104974[] = {Value((std::cos(a2_53506) * 15.0)), Value((std::sin(a2_53506) * 15.0))}; invoke(t104973, NM(326), SITE(69126), t104974, uint32_t(2)); }); });
}
(void)({ const Value t104975 = x_53504; ({ const Value t104976[] = {Value((std::cos(m3_53508) * 13.0)), Value((std::sin(m3_53508) * 13.0)), Value((std::cos(b_53507) * 15.0)), Value((std::sin(b_53507) * 15.0))}; invoke(t104975, NM(327), SITE(69127), t104976, uint32_t(4)); }); });
}
} }
(void)({ const Value t104977 = x_53504; invoke(t104977, NM(204), SITE(69128), nullptr, uint32_t(0)); });
(void)({ const Value t104978 = x_53504; invoke(t104978, NM(40), SITE(69129), nullptr, uint32_t(0)); });
(void)({ const Value t104979 = p_53499; ({ const Value t104980[] = {Value(50.0), Value(3.0), Value(5.4), TX(6346)}; invoke(t104979, NM(349), SITE(69130), t104980, uint32_t(4)); }); });
(void)({ const Value t104981 = p_53499; ({ const Value t104982[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(6191)}; invoke(t104981, NM(48), SITE(69131), t104982, uint32_t(5)); }); });
return undefined;
}
// back 5721
Value w7501(const Call& c) { (void)c;     Value p_53576 = c[0]; Value S44_53577 = c[1]; 
(void)({ const Value t105248 = p_53576; ({ const Value t105249[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(6387), TX(6388)}; invoke(t105248, NM(53), SITE(69306), t105249, uint32_t(7)); }); });
(void)({ const Value t105250 = p_53576; ({ const Value t105251[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(6389), Value(1.2)}; invoke(t105250, NM(488), SITE(69307), t105251, uint32_t(8)); }); });
for (Walk t105252(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t105252.next();) { const Value t105253 = listOf(t105252.now()); Value a2_53579 = element(t105253, 0.0); Value b_53580 = element(t105253, 1.0);
(void)({ const Value t105254 = p_53576; ({ const Value t105255[] = {a2_53579, b_53580, Value(4.4), add(a2_53579, b_53580)}; invoke(t105254, NM(2759), SITE(69308), t105255, uint32_t(4)); }); });
}
(void)({ const Value t105256 = p_53576; ({ const Value t105257[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t105258 = p_53576; ({ const Value t105259[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t105258, NM(312), SITE(69309), t105259, uint32_t(3)); }); })}; invoke(t105256, NM(349), SITE(69310), t105257, uint32_t(4)); }); });
(void)({ const Value t105260 = p_53576; ({ const Value t105261[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(5544)}; invoke(t105260, NM(349), SITE(69311), t105261, uint32_t(4)); }); });
(void)({ const Value t105262 = p_53576; ({ const Value t105263[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(6390), TX(6391)}; invoke(t105262, NM(930), SITE(69312), t105263, uint32_t(5)); }); });
Value S210_53578 = get(S44_53577, NM(24), SITE(69313));
(void)({ const Value t105264 = p_53576; ({ const Value t105265[] = {S44_53577, Value((num(S210_53578) * 0.47)), Value((num(S210_53578) * 0.72)), Value(77.5), Value(7.0), TX(6392)}; invoke(t105264, NM(1121), SITE(69314), t105265, uint32_t(6)); }); });
(void)({ const Value t105266 = p_53576; ({ const Value t105267[] = {S44_53577, Value((num(S210_53578) * 0.72)), Value((num(S210_53578) * 0.93)), Value(77.5), Value(7.0), TX(6393)}; invoke(t105266, NM(1121), SITE(69315), t105267, uint32_t(6)); }); });
(void)({ const Value t105268 = p_53576; ({ const Value t105269[] = {S44_53577, Value((num(S210_53578) * 0.93)), get(S44_53577, NM(130), SITE(69316)), Value(77.5), Value(7.0), TX(6394)}; invoke(t105268, NM(1121), SITE(69317), t105269, uint32_t(6)); }); });
(void)({ const Value t105270 = p_53576; ({ const Value t105271[] = {S44_53577, Value(73.0), made(SHAPE(1357), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(6017), Value(0.0), TX(6395)})})}; invoke(t105270, NM(2748), SITE(69318), t105271, uint32_t(3)); }); });
(void)({ const Value t105272 = p_53576; ({ const Value t105273[] = {S44_53577, Value(49.0), Value(14.0), TX(6017), made(SHAPE(1313), {made(SHAPE(1271), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t105272, NM(2749), SITE(69319), t105273, uint32_t(5)); }); });
(void)({ const Value t105274 = p_53576; ({ const Value t105275[] = {add(TX(5781), get(S44_53577, NM(2750), SITE(69320))), Value((-36.0)), Value(20.5), Value(7.8), TX(6396), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105274, NM(440), SITE(69321), t105275, uint32_t(6)); }); });
(void)({ const Value t105276 = p_53576; ({ const Value t105277[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(5551), TX(6351)}; invoke(t105276, NM(154), SITE(69322), t105277, uint32_t(7)); }); });
(void)({ const Value t105278 = p_53576; ({ const Value t105279[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(5551), TX(6351)}; invoke(t105278, NM(154), SITE(69323), t105279, uint32_t(7)); }); });
for (Walk t105280(listed({listed({Value((-60.0)), TX(4147)}), listed({Value(0.0), TX(5495)}), listed({Value(60.0), TX(5491)})})); t105280.next();) { const Value t105281 = listOf(t105280.now()); Value y_53581 = element(t105281, 0.0); Value n3_53582 = element(t105281, 1.0);
{
(void)({ const Value t105282 = p_53576; ({ const Value t105283[] = {Value(94.0), y_53581, Value(28.5), ({ const Value t105284 = p_53576; ({ const Value t105285[] = {Value(94.0), y_53581, Value(28.5)}; invoke(t105284, NM(312), SITE(69324), t105285, uint32_t(3)); }); })}; invoke(t105282, NM(349), SITE(69325), t105283, uint32_t(4)); }); });
(void)({ const Value t105286 = p_53576; ({ const Value t105287[] = {Value(94.0), y_53581, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1363), {Value(4.0), n3_53582, TX(5544), (equal(y_53581, Value(0.0)) ? TX(6394) : null), Value(8.0)})}; invoke(t105286, NM(589), SITE(69326), t105287, uint32_t(6)); }); });
}
}
return undefined;
}
// a2 7623
Value f7703(double f3_54560) { Globals& G = *now_; 
return ({ const Value t107891[] = {({ const Value t107892[] = {Value((-140.0)), Value(140.0), ({ const Value t107893[] = {Value(f3_54560)}; call(G.clamp3_188, undefined, t107893, uint32_t(1)); })}; call(G.mix2_189, undefined, t107892, uint32_t(3)); })}; call(G.rad_190, undefined, t107891, uint32_t(1)); });
}
// function 8264
Value w7774(const Call& c) { (void)c;     Value c2_54841 = c[0]; 
return ({ Arr* t108503 = array(4); spread(t108503, ({ const Value t108504 = get(c2_54841, NM(1288), SITE(72002)); truthy(t108504) ? t108504 : Value(array()); })); t108503->push(({ const Value t108505 = get(c2_54841, NM(178), SITE(72003)); truthy(t108505) ? t108505 : TX(2); })); t108503->push(({ const Value t108509 = ({ Value t108507; t108507 = ({ const Value t108508 = get(c2_54841, NM(154), SITE(72004)); if (t108508.none()) goto L108506; get(t108508, NM(178), SITE(72005)); }); L108506: t108507; }); truthy(t108509) ? t108509 : TX(2); })); spread(t108503, ({ const Value t108513 = ({ Value t108511; t108511 = ({ const Value t108512 = get(c2_54841, NM(2799), SITE(72006)); if (t108512.none()) goto L108510; get(t108512, NM(178), SITE(72007)); }); L108510: t108511; }); truthy(t108513) ? t108513 : Value(array()); })); Value{t108503}; });
}
// hit 9759
Value w7920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_55422 = c[0]; 
if ((less(get(self, NM(1245), SITE(73251)), Value(0.12), 0) && less(px3_55422, get(self, NM(2874), SITE(73252)), 2))) {
return undefined;
}
(void)({ const Value t109961 = px3_55422; set(self, NM(2874), t109961, SITE(73253)); t109961; });
(void)({ const double t109962 = 0.0; set(self, NM(1245), Value(t109962), SITE(73254)); t109962; });
return undefined;
}
// den 10192
Value w7948(const Call& c) { (void)c;     Value k_55779 = c[0]; Value v_55780 = c[1]; Value c2_55781 = c[2]; 
return (less(k_55779, Value(0.0), 1) ? ({ const Value t110623 = v_55780; ({ const Value t110624[] = {Value(function(w7949, "", 2, {c2_55781, k_55779}, 2))}; invoke(t110623, NM(16), SITE(73805), t110624, uint32_t(1)); }); }) : v_55780);
}
// constructor 10238
Value w7953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110628 = 0.0; set(self, NM(1230), Value(t110628), SITE(73806)); t110628; });
(void)({ const bool t110629 = false; set(self, NM(1892), Value(t110629), SITE(73807)); t110629; });
(void)({ const double t110630 = 0.0; set(self, NM(81), Value(t110630), SITE(73808)); t110630; });
(void)({ const bool t110631 = false; set(self, NM(158), Value(t110631), SITE(73809)); t110631; });
(void)({ const double t110632 = 0.0; set(self, NM(174), Value(t110632), SITE(73810)); t110632; });
(void)({ const double t110633 = 0.0; set(self, NM(1136), Value(t110633), SITE(73811)); t110633; });
(void)({ const double t110634 = 0.0; set(self, NM(698), Value(t110634), SITE(73812)); t110634; });
(void)({ const double t110635 = 0.0; set(self, NM(729), Value(t110635), SITE(73813)); t110635; });
(void)({ const double t110636 = 0.0; set(self, NM(1804), Value(t110636), SITE(73814)); t110636; });
(void)({ const double t110637 = 0.0; set(self, NM(2880), Value(t110637), SITE(73815)); t110637; });
(void)({ const Value t110638 = element(G.WAY_358, 2.0); set(self, NM(762), t110638, SITE(73816)); t110638; });
(void)({ const double t110639 = 9.0; set(self, NM(2251), Value(t110639), SITE(73817)); t110639; });
(void)({ const double t110640 = 99.0; set(self, NM(446), Value(t110640), SITE(73818)); t110640; });
return self;
}
// isLoaded 10644
Value w7992(const Call& c) { (void)c;     Value o_55975 = c[0]; 
return Value(((equal(get(o_55975, NM(152), SITE(74029)), TX(1618)) && !truthy(get(o_55975, NM(1693), SITE(74030)))) && ({ Value t111005 = get(o_55975, NM(80), SITE(74031)); !equal(t111005, ({ 0.0; undefined; })); })));
}
// ov2 11012
Value w8032(const Call& c) { (void)c;     Value x_56132 = c[0]; Value y_56133 = c[1]; Value a2_56134 = c[2]; Value t111206 = c[3]; if (t111206.undef()) t111206 = a2_56134; Value b_56135 = t111206; 
return glue({TX(89), Value((num(x_56132) - num(a2_56134))), TX(1), y_56133, TX(6902), a2_56134, TX(1), b_56135, TX(2758), add(x_56132, a2_56134), TX(1), y_56133, TX(6902), a2_56134, TX(1), b_56135, TX(2758), Value((num(x_56132) - num(a2_56134))), TX(1), y_56133, TX(91)});
}
// roll 11043
Value w8039(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56167 = c[0]; Value x_56168 = c[1]; Value r4_56169 = c[2]; Value z_56170 = c[3]; Value w_56171 = c[4]; Value t111227 = c[5]; if (t111227.undef()) t111227 = G.STEEL_423; Value rim4_56172 = t111227; 
(void)({ const Value t111228 = K2_56167; ({ const Value t111229[] = {listed({listed({x_56168, r4_56169, Value((num(z_56170) - (num(w_56171) / 2.0))), Value((num(r4_56169) - 1.6)), Value((num(r4_56169) - 1.6))}), listed({x_56168, r4_56169, Value(((num(z_56170) - (num(w_56171) / 2.0)) + 1.4)), r4_56169, r4_56169}), listed({x_56168, r4_56169, Value((num(add(z_56170, Value((num(w_56171) / 2.0)))) - 1.4)), r4_56169, r4_56169}), listed({x_56168, r4_56169, add(z_56170, Value((num(w_56171) / 2.0))), Value((num(r4_56169) - 1.6)), Value((num(r4_56169) - 1.6))})}), G.RUBBER_419, Value(16.0), Value(1.0), Value(0.04)}; invoke(t111228, NM(496), SITE(74112), t111229, uint32_t(5)); }); });
(void)({ const Value t111230 = K2_56167; ({ const Value t111231[] = {listed({listed({x_56168, r4_56169, Value(((num(z_56170) - (num(w_56171) / 2.0)) - 0.4)), Value((num(r4_56169) * 0.56)), Value((num(r4_56169) * 0.56))}), listed({x_56168, r4_56169, add(add(z_56170, Value((num(w_56171) / 2.0))), Value(0.4)), Value((num(r4_56169) * 0.56)), Value((num(r4_56169) * 0.56))})}), rim4_56172, Value(12.0), Value(1.0), Value(0.05)}; invoke(t111230, NM(496), SITE(74113), t111231, uint32_t(5)); }); });
(void)({ const Value t111232 = K2_56167; ({ const Value t111233[] = {listed({listed({x_56168, r4_56169, Value(((num(z_56170) - (num(w_56171) / 2.0)) - 1.6)), Value((num(r4_56169) * 0.17)), Value((num(r4_56169) * 0.17))}), listed({x_56168, r4_56169, add(add(z_56170, Value((num(w_56171) / 2.0))), Value(1.6)), Value((num(r4_56169) * 0.17)), Value((num(r4_56169) * 0.17))})}), G.DARK3_418, Value(6.0), Value(1.0), Value(0.1)}; invoke(t111232, NM(496), SITE(74114), t111233, uint32_t(5)); }); });
return undefined;
}
// lid 14103
Value w8289(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56833 = c[0]; 
(void)({ const Value t114352 = P15_56833; ({ const Value t114353[] = {({ const Value t114354[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx3_445, undefined, t114354, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114352, NM(116), SITE(75005), t114353, uint32_t(3)); }); });
return undefined;
}
// back 14845
Value w8352(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56983 = c[0]; 
(void)({ const Value t115187 = P15_56983; ({ const Value t115188[] = {({ const Value t115189[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx3_445, undefined, t115189, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t115187, NM(116), SITE(75269), t115188, uint32_t(2)); }); });
(void)({ const Value t115190 = P15_56983; ({ const Value t115191[] = {TX(7157), Value(0.7), TX(123), Value(0.6)}; invoke(t115190, NM(117), SITE(75270), t115191, uint32_t(4)); }); });
Value e_56984 = ({ const Value t115192[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_444, undefined, t115192, uint32_t(6)); });
(void)({ const Value t115193 = P15_56983; ({ const Value t115194[] = {({ const Value t115195[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx3_445, undefined, t115195, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t115193, NM(116), SITE(75271), t115194, uint32_t(2)); }); });
(void)({ const Value t115196 = P15_56983; ({ const Value t115197[] = {e_56984, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t115196, NM(116), SITE(75272), t115197, uint32_t(2)); }); });
(void)({ const Value t115198 = P15_56983; ({ const Value t115199[] = {e_56984, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115198, NM(127), SITE(75273), t115199, uint32_t(4)); }); });
(void)({ const Value t115200 = P15_56983; ({ const Value t115201[] = {e_56984, Value(0.6), TX(70), Value(0.8)}; invoke(t115200, NM(117), SITE(75274), t115201, uint32_t(4)); }); });
(void)({ const Value t115202 = P15_56983; ({ const Value t115203[] = {({ const Value t115204[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx3_445, undefined, t115204, uint32_t(4)); }), TX(152), Value(0.6)}; invoke(t115202, NM(116), SITE(75275), t115203, uint32_t(3)); }); });
(void)({ const Value t115205 = P15_56983; ({ const Value t115206[] = {({ const Value t115207[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_444, undefined, t115207, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t115205, NM(116), SITE(75276), t115206, uint32_t(2)); }); });
{ double i_56985 = 0.0;
for (; (i_56985 < 3.0); (i_56985 = (i_56985 + 1.0))) {
{
double a2_56986 = ((i_56985 * 2.094) + 0.5);
(void)({ const Value t115209 = P15_56983; ({ const Value t115210[] = {({ const Value t115211[] = {Value((9.0 * std::cos(a2_56986))), Value((72.0 + (9.0 * std::sin(a2_56986)))), Value(8.0), Value(5.6)}; call(G.ov3_446, undefined, t115211, uint32_t(4)); }), TX(128)}; invoke(t115209, NM(116), SITE(75277), t115210, uint32_t(2)); }); });
}
} }
(void)({ const Value t115212 = P15_56983; ({ const Value t115213[] = {({ const Value t115214[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov3_446, undefined, t115214, uint32_t(3)); }), TX(119)}; invoke(t115212, NM(116), SITE(75278), t115213, uint32_t(2)); }); });
(void)({ const Value t115215 = P15_56983; ({ const Value t115216[] = {({ const Value t115217[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t115217, uint32_t(5)); }), TX(119)}; invoke(t115215, NM(116), SITE(75279), t115216, uint32_t(2)); }); });
(void)({ const Value t115218[] = {P15_56983, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(7137), Value(false), Value(1.4)}; call(G.lam_7283, undefined, t115218, uint32_t(5)); });
(void)({ const Value t115219 = P15_56983; ({ const Value t115220[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t115219, NM(136), SITE(75280), t115220, uint32_t(4)); }); });
for (Walk t115221(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t115221.next();) { Value x_56987 = t115221.now();
(void)({ const Value t115222 = P15_56983; ({ const Value t115223[] = {({ const Value t115224[] = {Value((num(x_56987) - 4.0)), Value(38.0), add(x_56987, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx3_445, undefined, t115224, uint32_t(5)); }), TX(59)}; invoke(t115222, NM(116), SITE(75281), t115223, uint32_t(2)); }); });
}
return undefined;
}
// nose 15836
Value w8419(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57196 = c[0]; 
(void)({ const Value t116391 = P15_57196; ({ const Value t116392[] = {({ const Value t116393[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx3_445, undefined, t116393, uint32_t(5)); }), TX(152)}; invoke(t116391, NM(116), SITE(75722), t116392, uint32_t(2)); }); });
(void)({ const Value t116394 = P15_57196; ({ const Value t116395[] = {({ const Value t116396[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx3_445, undefined, t116396, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t116394, NM(127), SITE(75723), t116395, uint32_t(4)); }); });
(void)({ Value t116398 = ({ const Value t116397[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx3_445, undefined, t116397, uint32_t(5)); }); f97(P15_57196, t116398, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t116399 = P15_57196; ({ const Value t116400[] = {TX(143), ({ const Value t116401[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx3_445, undefined, t116401, uint32_t(5)); })}; invoke(t116399, NM(133), SITE(75724), t116400, uint32_t(2)); }); });
(void)({ const Value t116402 = P15_57196; ({ const Value t116403[] = {({ const Value t116404[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx3_445, undefined, t116404, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t116402, NM(116), SITE(75725), t116403, uint32_t(3)); }); });
return undefined;
}
// nose 15918
Value w8427(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57207 = c[0]; 
(void)({ Value t116479 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_57207, t116479, made(SHAPE(11), {Value(1.0), Value(2.8)})); });
Value d_57208 = ({ const Value t116480[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan_447, undefined, t116480, uint32_t(5)); });
(void)({ const Value t116481 = P15_57207; ({ const Value t116482[] = {d_57208, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116481, NM(116), SITE(75744), t116482, uint32_t(2)); }); });
(void)({ const Value t116483[] = {P15_57207, TX(117), ({ const Value t116484[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx3_445, undefined, t116484, uint32_t(5)); })}; call(G.strip_564, undefined, t116483, uint32_t(3)); });
(void)({ const Value t116485[] = {P15_57207, TX(143), ({ const Value t116486[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx3_445, undefined, t116486, uint32_t(5)); })}; call(G.strip_564, undefined, t116485, uint32_t(3)); });
(void)({ const Value t116487[] = {P15_57207, ({ const Value t116488[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx3_445, undefined, t116488, uint32_t(4)); }), Value(function(w8428, "", 0, {P15_57207}, 2))}; call(G.inside3_452, undefined, t116487, uint32_t(3)); });
(void)({ const Value t116489 = P15_57207; ({ const Value t116490[] = {({ const Value t116491[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx3_445, undefined, t116491, uint32_t(5)); }), TX(165)}; invoke(t116489, NM(116), SITE(75745), t116490, uint32_t(2)); }); });
for (Walk t116492(listed({Value(58.0)})); t116492.next();) { Value x_57209 = t116492.now();
(void)({ const Value t116493 = P15_57207; ({ const Value t116494[] = {glue({TX(89), x_57209, TX(7144), add(x_57209, Value(18.0)), TX(7240)}), Value(5.0), TX(129), Value(1.0)}; invoke(t116493, NM(128), SITE(75746), t116494, uint32_t(4)); }); });
}
(void)f147(P15_57207);
return undefined;
}
// face 16057
Value w8440(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57234 = c[0]; 
(void)({ const Value t116625 = P15_57234; ({ const Value t116626[] = {({ const Value t116627[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx3_445, undefined, t116627, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116625, NM(116), SITE(75786), t116626, uint32_t(3)); }); });
return undefined;
}
// nose 16150
Value w8450(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57251 = c[0]; 
(void)({ const Value t116724[] = {P15_57251, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_569, undefined, t116724, uint32_t(5)); });
(void)({ const Value t116725[] = {P15_57251, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_566, undefined, t116725, uint32_t(5)); });
(void)({ const Value t116726[] = {P15_57251, ({ const Value t116727[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx3_445, undefined, t116727, uint32_t(4)); }), Value(function(w8451, "", 0, {P15_57251}, 2))}; call(G.inside3_452, undefined, t116726, uint32_t(3)); });
for (Walk t116728(listed({Value(40.0), Value(84.0)})); t116728.next();) { Value x_57252 = t116728.now();
{
(void)({ const Value t116729 = P15_57251; ({ const Value t116730[] = {({ const Value t116731[] = {Value((num(x_57252) - 9.0)), Value(312.0), add(x_57252, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx3_445, undefined, t116731, uint32_t(5)); }), TX(70)}; invoke(t116729, NM(129), SITE(75815), t116730, uint32_t(2)); }); });
(void)({ const Value t116732 = P15_57251; ({ const Value t116733[] = {({ const Value t116734[] = {Value((num(x_57252) - 7.0)), Value(313.4), add(x_57252, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx3_445, undefined, t116734, uint32_t(5)); }), TX(118)}; invoke(t116732, NM(129), SITE(75816), t116733, uint32_t(2)); }); });
}
}
return undefined;
}
// draw 16607
Value w8481(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57363 = c[0]; 
Value R6_57364 = ({ const Value t117528[] = {TX(7433)}; call(G.m_577, undefined, t117528, uint32_t(1)); });
(void)({ const Value t117529 = P15_57363; ({ const Value t117530[] = {R6_57364, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t117529, NM(117), SITE(76087), t117530, uint32_t(4)); }); });
(void)({ const Value t117531 = P15_57363; ({ const Value t117532[] = {R6_57364, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t117531, NM(117), SITE(76088), t117532, uint32_t(4)); }); });
(void)({ const Value t117533 = P15_57363; ({ const Value t117534[] = {({ const Value t117535[] = {TX(7434)}; call(G.s_576, undefined, t117535, uint32_t(1)); }), Value(3.5), TX(119), Value(1.0)}; invoke(t117533, NM(117), SITE(76089), t117534, uint32_t(4)); }); });
(void)({ const Value t117536 = P15_57363; ({ const Value t117537[] = {({ const Value t117538[] = {TX(7435)}; call(G.s_576, undefined, t117538, uint32_t(1)); }), TX(70)}; invoke(t117536, NM(116), SITE(76090), t117537, uint32_t(2)); }); });
{ double i_57366 = (-2.0);
for (; (i_57366 < 3.0); (i_57366 = (i_57366 + 1.0))) {
(void)({ const Value t117540 = P15_57363; ({ const Value t117541[] = {({ const Value t117542[] = {Value((i_57366 * 2.6)), Value((20.6 - (std::fabs(i_57366) * 0.2))), Value(0.5)}; call(G.ring_579, undefined, t117542, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t117540, NM(116), SITE(76091), t117541, uint32_t(3)); }); });
} }
(void)({ const Value t117543 = P15_57363; ({ const Value t117544[] = {({ const Value t117545[] = {TX(7436)}; call(G.s_576, undefined, t117545, uint32_t(1)); }), TX(119)}; invoke(t117543, NM(129), SITE(76092), t117544, uint32_t(2)); }); });
(void)({ const Value t117546 = P15_57363; ({ const Value t117547[] = {({ const Value t117548[] = {TX(7437)}; call(G.s_576, undefined, t117548, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t117546, NM(116), SITE(76093), t117547, uint32_t(2)); }); });
(void)({ const Value t117549 = P15_57363; ({ const Value t117550[] = {TX(7438), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t117549, NM(117), SITE(76094), t117550, uint32_t(4)); }); });
Value H7_57365 = ({ const Value t117551[] = {TX(7439)}; call(G.m_577, undefined, t117551, uint32_t(1)); });
(void)({ const Value t117552 = P15_57363; ({ const Value t117553[] = {H7_57365, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t117552, NM(116), SITE(76095), t117553, uint32_t(2)); }); });
(void)({ const Value t117554 = P15_57363; ({ const Value t117555[] = {H7_57365, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t117554, NM(127), SITE(76096), t117555, uint32_t(4)); }); });
(void)({ const Value t117556 = P15_57363; ({ const Value t117557[] = {H7_57365, Value(0.35), TX(70), Value(0.8)}; invoke(t117556, NM(117), SITE(76097), t117557, uint32_t(4)); }); });
(void)({ const Value t117558 = P15_57363; ({ const Value t117559[] = {({ const Value t117560[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring_579, undefined, t117560, uint32_t(3)); }), TX(70)}; invoke(t117558, NM(116), SITE(76098), t117559, uint32_t(2)); }); });
(void)({ const Value t117561 = P15_57363; ({ const Value t117562[] = {({ const Value t117563[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring_579, undefined, t117563, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t117561, NM(116), SITE(76099), t117562, uint32_t(3)); }); });
(void)({ const Value t117564 = P15_57363; ({ const Value t117565[] = {({ const Value t117566[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring_579, undefined, t117566, uint32_t(3)); }), TX(59)}; invoke(t117564, NM(116), SITE(76100), t117565, uint32_t(2)); }); });
(void)({ const Value t117567 = P15_57363; ({ const Value t117568[] = {({ const Value t117569[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring_579, undefined, t117569, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t117567, NM(117), SITE(76101), t117568, uint32_t(4)); }); });
(void)({ const Value t117570 = P15_57363; ({ const Value t117571[] = {({ const Value t117572[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring_579, undefined, t117572, uint32_t(3)); }), TX(70)}; invoke(t117570, NM(116), SITE(76102), t117571, uint32_t(2)); }); });
(void)({ const Value t117573 = P15_57363; ({ const Value t117574[] = {({ const Value t117575[] = {TX(7440)}; call(G.s_576, undefined, t117575, uint32_t(1)); }), TX(59)}; invoke(t117573, NM(116), SITE(76103), t117574, uint32_t(2)); }); });
(void)({ const Value t117576 = P15_57363; ({ const Value t117577[] = {({ const Value t117578[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box3_580, undefined, t117578, uint32_t(5)); }), TX(70)}; invoke(t117576, NM(129), SITE(76104), t117577, uint32_t(2)); }); });
(void)({ const Value t117579 = P15_57363; ({ const Value t117580[] = {({ const Value t117581[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring_579, undefined, t117581, uint32_t(3)); }), TX(129)}; invoke(t117579, NM(116), SITE(76105), t117580, uint32_t(2)); }); });
return undefined;
}
// dash 17161
Value w8498(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57496 = c[0]; 
Value TOP17_57497 = TX(7695); Value SHINY_57498 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t118700 = P15_57496; ({ const Value t118701[] = {({ const Value t118702[] = {add(TOP17_57497, TX(7696))}; call(G.s_576, undefined, t118702, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t118700, NM(116), SITE(76483), t118701, uint32_t(2)); }); });
(void)({ const Value t118703 = P15_57496; ({ const Value t118704[] = {({ const Value t118705[] = {add(TOP17_57497, TX(7697))}; call(G.s_576, undefined, t118705, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t118703, NM(127), SITE(76484), t118704, uint32_t(4)); }); });
(void)({ const Value t118706 = P15_57496; ({ const Value t118707[] = {({ const Value t118708[] = {TX(7698)}; call(G.s_576, undefined, t118708, uint32_t(1)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t118706, NM(117), SITE(76485), t118707, uint32_t(4)); }); });
(void)({ const Value t118709 = P15_57496; ({ const Value t118710[] = {({ const Value t118711[] = {TX(7699)}; call(G.s_576, undefined, t118711, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t118709, NM(116), SITE(76486), t118710, uint32_t(2)); }); });
(void)({ const Value t118712 = P15_57496; ({ const Value t118713[] = {({ const Value t118714[] = {TX(7700)}; call(G.s_576, undefined, t118714, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t118712, NM(117), SITE(76487), t118713, uint32_t(4)); }); });
for (Walk t118715(listed({Value((-60.0))})); t118715.next();) { Value x_57501 = t118715.now();
{
Value V5_57502 = ({ const Value t118716[] = {glue({Value((num(x_57501) - 7.0)), TX(7701), add(x_57501, Value(6.4)), TX(7702), add(x_57501, Value(7.4)), TX(7337), add(x_57501, Value(5.0)), TX(7703), Value((num(x_57501) - 6.0)), TX(7704)})}; call(G.s_576, undefined, t118716, uint32_t(1)); });
(void)({ const Value t118717 = P15_57496; ({ const Value t118718[] = {V5_57502, TX(70)}; invoke(t118717, NM(116), SITE(76488), t118718, uint32_t(2)); }); });
(void)({ const Value t118719 = P15_57496; ({ const Value t118720[] = {V5_57502, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t118719, NM(117), SITE(76489), t118720, uint32_t(4)); }); });
{ double i_57503 = 0.0;
for (; (i_57503 < 8.0); (i_57503 = (i_57503 + 1.0))) {
(void)({ const Value t118722 = P15_57496; ({ const Value t118723[] = {glue({TX(89), Value((num(x_57501) - 6.0)), TX(1), ({ const Value t118724[] = {Value(((-28.0) - (i_57503 * 2.2)))}; call(G.n2_574, undefined, t118724, uint32_t(1)); }), TX(69), add(x_57501, Value(6.4)), TX(1), ({ const Value t118725[] = {Value(((-27.0) - (i_57503 * 2.2)))}; call(G.n2_574, undefined, t118725, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t118722, NM(117), SITE(76490), t118723, uint32_t(4)); }); });
} }
}
}
for (Walk t118726(listed({TX(7705), TX(7706)})); t118726.next();) { Value q2_57504 = t118726.now();
{
(void)({ const Value t118727 = P15_57496; ({ const Value t118728[] = {({ const Value t118729[] = {q2_57504}; call(G.s_576, undefined, t118729, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t118727, NM(116), SITE(76491), t118728, uint32_t(2)); }); });
(void)({ const Value t118730 = P15_57496; ({ const Value t118731[] = {({ const Value t118732[] = {q2_57504}; call(G.s_576, undefined, t118732, uint32_t(1)); }), Value((equal(element(q2_57504, 0.0), TX(114)) ? (-49.0) : 27.0)), Value((equal(element(q2_57504, 0.0), TX(114)) ? (-40.0) : 38.0)), SHINY_57498}; invoke(t118730, NM(131), SITE(76492), t118731, uint32_t(4)); }); });
(void)({ const Value t118733 = P15_57496; ({ const Value t118734[] = {({ const Value t118735[] = {q2_57504}; call(G.s_576, undefined, t118735, uint32_t(1)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t118733, NM(117), SITE(76493), t118734, uint32_t(4)); }); });
}
}
(void)({ const Value t118736 = P15_57496; ({ const Value t118737[] = {({ const Value t118738[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box3_580, undefined, t118738, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t118736, NM(116), SITE(76494), t118737, uint32_t(2)); }); });
(void)({ const Value t118739 = P15_57496; ({ const Value t118740[] = {({ const Value t118741[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box3_580, undefined, t118741, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t118739, NM(117), SITE(76495), t118740, uint32_t(4)); }); });
(void)({ const Value t118742 = P15_57496; ({ const Value t118743[] = {({ const Value t118744[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring_579, undefined, t118744, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t118742, NM(116), SITE(76496), t118743, uint32_t(2)); }); });
(void)({ const Value t118745 = P15_57496; ({ const Value t118746[] = {({ const Value t118747[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring_579, undefined, t118747, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t118745, NM(117), SITE(76497), t118746, uint32_t(4)); }); });
(void)({ const Value t118748 = P15_57496; ({ const Value t118749[] = {TX(7707), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t118748, NM(117), SITE(76498), t118749, uint32_t(4)); }); });
for (Walk t118750(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t118750.next();) { Value y_57505 = t118750.now();
(void)({ const Value t118751 = P15_57496; ({ const Value t118752[] = {({ const Value t118753[] = {Value((-31.0)), y_57505, Value(2.6), Value(1.7), Value(0.3)}; call(G.box3_580, undefined, t118753, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t118751, NM(116), SITE(76499), t118752, uint32_t(2)); }); });
}
Value H7_57499 = ({ const Value t118754[] = {TX(7708)}; call(G.m_577, undefined, t118754, uint32_t(1)); });
(void)({ const Value t118755 = P15_57496; ({ const Value t118756[] = {H7_57499, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t118755, NM(116), SITE(76500), t118756, uint32_t(2)); }); });
(void)({ const Value t118757 = P15_57496; ({ const Value t118758[] = {H7_57499, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t118757, NM(127), SITE(76501), t118758, uint32_t(4)); }); });
(void)({ const Value t118759 = P15_57496; ({ const Value t118760[] = {H7_57499, Value(0.4), TX(70), Value(0.8)}; invoke(t118759, NM(117), SITE(76502), t118760, uint32_t(4)); }); });
(void)({ const Value t118761 = P15_57496; ({ const Value t118762[] = {({ const Value t118763[] = {TX(7709)}; call(G.m_577, undefined, t118763, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t118761, NM(117), SITE(76503), t118762, uint32_t(4)); }); });
(void)({ const Value t118764 = P15_57496; ({ const Value t118765[] = {({ const Value t118766[] = {TX(7710)}; call(G.m_577, undefined, t118766, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t118764, NM(116), SITE(76504), t118765, uint32_t(2)); }); });
for (Walk t118767(listed({Value((-1.0)), Value(1.0)})); t118767.next();) { Value k_57506 = t118767.now();
{
Value T6_57507 = ({ const Value t118768[] = {add(({ const Value t118771 = ({ const Value t118769 = listed({TX(7711), TX(7712), TX(7713), TX(7714), TX(7715), TX(7716), TX(7717), TX(7718), TX(7719), TX(7720)}); ({ const Value t118770[] = {Value(function(w8499, "", 1, {k_57506}, 2))}; invoke(t118769, NM(16), SITE(76505), t118770, uint32_t(1)); }); }); ({ const Value t118772[] = {TX(67)}; invoke(t118771, NM(17), SITE(76506), t118772, uint32_t(1)); }); }), TX(7611))}; call(G.s_576, undefined, t118768, uint32_t(1)); });
(void)({ const Value t118773 = P15_57496; ({ const Value t118774[] = {T6_57507, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t118773, NM(116), SITE(76507), t118774, uint32_t(2)); }); });
(void)({ const Value t118775 = P15_57496; ({ const Value t118776[] = {T6_57507, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t118775, NM(117), SITE(76508), t118776, uint32_t(4)); }); });
(void)({ const Value t118777 = P15_57496; ({ const Value t118778[] = {T6_57507, Value(0.65), TX(152), Value(1.0)}; invoke(t118777, NM(117), SITE(76509), t118778, uint32_t(4)); }); });
(void)({ const Value t118779 = P15_57496; ({ const Value t118780[] = {T6_57507, Value(0.22), TX(92), Value(0.7)}; invoke(t118779, NM(117), SITE(76510), t118780, uint32_t(4)); }); });
}
}
(void)({ const Value t118781 = P15_57496; ({ const Value t118782[] = {({ const Value t118783[] = {TX(7721)}; call(G.m_577, undefined, t118783, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t118781, NM(116), SITE(76511), t118782, uint32_t(2)); }); });
(void)({ const Value t118784 = P15_57496; ({ const Value t118785[] = {({ const Value t118786[] = {TX(7721)}; call(G.m_577, undefined, t118786, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t118784, NM(117), SITE(76512), t118785, uint32_t(4)); }); });
(void)({ const Value t118787 = P15_57496; ({ const Value t118788[] = {({ const Value t118789[] = {TX(7722)}; call(G.m_577, undefined, t118789, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t118787, NM(116), SITE(76513), t118788, uint32_t(2)); }); });
for (Walk t118790(listed({Value(42.0), Value(57.0)})); t118790.next();) { Value x_57511 = t118790.now();
{
(void)({ const Value t118791 = P15_57496; ({ const Value t118792[] = {({ const Value t118793[] = {x_57511, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box3_580, undefined, t118793, uint32_t(5)); }), TX(70)}; invoke(t118791, NM(116), SITE(76514), t118792, uint32_t(2)); }); });
(void)({ const Value t118794 = P15_57496; ({ const Value t118795[] = {({ const Value t118796[] = {x_57511, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box3_580, undefined, t118796, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t118794, NM(117), SITE(76515), t118795, uint32_t(4)); }); });
{ double i_57512 = 0.0;
for (; (i_57512 < 4.0); (i_57512 = (i_57512 + 1.0))) {
(void)({ const Value t118798 = P15_57496; ({ const Value t118799[] = {glue({TX(89), Value((num(x_57511) - 6.0)), TX(1), ({ const Value t118800[] = {Value(((-27.6) + (i_57512 * 1.75)))}; call(G.n2_574, undefined, t118800, uint32_t(1)); }), TX(7723)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t118798, NM(117), SITE(76516), t118799, uint32_t(4)); }); });
} }
(void)({ const Value t118801 = P15_57496; ({ const Value t118802[] = {glue({TX(89), x_57511, TX(7724)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t118801, NM(117), SITE(76517), t118802, uint32_t(4)); }); });
}
}
Value S44_57500 = ({ const Value t118803[] = {TX(7725)}; call(G.s_576, undefined, t118803, uint32_t(1)); });
(void)({ const Value t118804 = P15_57496; ({ const Value t118805[] = {S44_57500, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t118804, NM(116), SITE(76518), t118805, uint32_t(2)); }); });
(void)({ const Value t118806 = P15_57496; ({ const Value t118807[] = {S44_57500, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t118806, NM(117), SITE(76519), t118807, uint32_t(4)); }); });
(void)({ const Value t118808 = P15_57496; ({ const Value t118809[] = {({ const Value t118810[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box3_580, undefined, t118810, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t118808, NM(116), SITE(76520), t118809, uint32_t(2)); }); });
(void)({ const Value t118811 = P15_57496; ({ const Value t118812[] = {({ const Value t118813[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box3_580, undefined, t118813, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t118811, NM(127), SITE(76521), t118812, uint32_t(4)); }); });
for (Walk t118814(({ const Value t118816 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t118816, NM(71), SITE(76522), nullptr, uint32_t(0)); })); t118814.next();) { const Value t118815 = listOf(t118814.now()); Value i_57513 = element(t118815, 0.0); Value y_57514 = element(t118815, 1.0);
(void)({ const Value t118817 = P15_57496; ({ const Value t118818[] = {glue({TX(7726), y_57514, TX(2726), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_57513)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t118817, NM(117), SITE(76523), t118818, uint32_t(4)); }); });
}
(void)({ const Value t118819 = P15_57496; ({ const Value t118820[] = {({ const Value t118821[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring_579, undefined, t118821, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t118819, NM(116), SITE(76524), t118820, uint32_t(3)); }); });
(void)({ const Value t118822 = P15_57496; ({ const Value t118823[] = {({ const Value t118824[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring_579, undefined, t118824, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t118822, NM(116), SITE(76525), t118823, uint32_t(2)); }); });
(void)({ const Value t118825 = P15_57496; ({ const Value t118826[] = {({ const Value t118827[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring_579, undefined, t118827, uint32_t(3)); }), Value(0.7), TX(152), Value(1.0)}; invoke(t118825, NM(117), SITE(76526), t118826, uint32_t(4)); }); });
for (Walk t118828(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t118828.next();) { Value x_57515 = t118828.now();
for (Walk t118829(listed({Value((-44.0)), Value((-46.6))})); t118829.next();) { Value y_57516 = t118829.now();
(void)({ const Value t118830 = P15_57496; ({ const Value t118831[] = {({ const Value t118832[] = {x_57515, y_57516, Value(3.8), Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t118832, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t118830, NM(116), SITE(76527), t118831, uint32_t(2)); }); });
}
}
(void)({ const Value t118833 = P15_57496; ({ const Value t118834[] = {({ const Value t118835[] = {TX(7727)}; call(G.s_576, undefined, t118835, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t118833, NM(116), SITE(76528), t118834, uint32_t(2)); }); });
for (Walk t118836(listed({Value(41.0), Value(50.0), Value(59.0)})); t118836.next();) { Value x_57517 = t118836.now();
{
(void)({ const Value t118837 = P15_57496; ({ const Value t118838[] = {({ const Value t118839[] = {x_57517, Value((-53.6)), Value(3.0)}; call(G.ring_579, undefined, t118839, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t118837, NM(116), SITE(76529), t118838, uint32_t(2)); }); });
(void)({ const Value t118840 = P15_57496; ({ const Value t118841[] = {({ const Value t118842[] = {x_57517, Value((-53.6)), Value(2.8)}; call(G.ring_579, undefined, t118842, uint32_t(3)); }), Value(0.9), TX(152), Value(0.95)}; invoke(t118840, NM(117), SITE(76530), t118841, uint32_t(4)); }); });
(void)({ const Value t118843 = P15_57496; ({ const Value t118844[] = {glue({TX(89), x_57517, TX(7728)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t118843, NM(117), SITE(76531), t118844, uint32_t(4)); }); });
}
}
{ double x_57518 = 39.0;
for (; (x_57518 < 63.0); (void)(x_57518 = (x_57518 + 4.0))) {
(void)({ const Value t118846 = P15_57496; ({ const Value t118847[] = {({ const Value t118848[] = {Value(x_57518), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box3_580, undefined, t118848, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t118846, NM(116), SITE(76532), t118847, uint32_t(2)); }); });
} }
(void)({ const Value t118849 = P15_57496; ({ const Value t118850[] = {({ const Value t118851[] = {TX(7729)}; call(G.s_576, undefined, t118851, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t118849, NM(116), SITE(76533), t118850, uint32_t(2)); }); });
(void)({ const Value t118852 = P15_57496; ({ const Value t118853[] = {({ const Value t118854[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring_579, undefined, t118854, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t118852, NM(116), SITE(76534), t118853, uint32_t(2)); }); });
(void)({ const Value t118855 = P15_57496; ({ const Value t118856[] = {({ const Value t118857[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring_579, undefined, t118857, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t118855, NM(117), SITE(76535), t118856, uint32_t(4)); }); });
(void)({ const Value t118858 = P15_57496; ({ const Value t118859[] = {({ const Value t118860[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring_579, undefined, t118860, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t118858, NM(127), SITE(76536), t118859, uint32_t(4)); }); });
for (Walk t118861(listed({Value(45.4), Value(50.0), Value(54.6)})); t118861.next();) { Value x_57519 = t118861.now();
(void)({ const Value t118862 = P15_57496; ({ const Value t118863[] = {glue({TX(89), x_57519, TX(7730)}), Value(1.1), TX(70), Value(1.0)}; invoke(t118862, NM(117), SITE(76537), t118863, uint32_t(4)); }); });
}
(void)({ const Value t118864 = P15_57496; ({ const Value t118865[] = {TX(7731), Value(1.1), TX(70), Value(1.0)}; invoke(t118864, NM(117), SITE(76538), t118865, uint32_t(4)); }); });
(void)({ const Value t118866 = P15_57496; ({ const Value t118867[] = {TX(7732), Value(1.1), TX(70), Value(1.0)}; invoke(t118866, NM(117), SITE(76539), t118867, uint32_t(4)); }); });
(void)({ const Value t118868 = P15_57496; ({ const Value t118869[] = {({ const Value t118870[] = {TX(7733)}; call(G.s_576, undefined, t118870, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(92)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t118868, NM(131), SITE(76540), t118869, uint32_t(4)); }); });
(void)({ const Value t118871 = P15_57496; ({ const Value t118872[] = {({ const Value t118873[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box3_580, undefined, t118873, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(92)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t118871, NM(131), SITE(76541), t118872, uint32_t(4)); }); });
for (Walk t118874(listed({Value((-61.4)), Value((-65.2))})); t118874.next();) { Value y_57520 = t118874.now();
(void)({ const Value t118875 = P15_57496; ({ const Value t118876[] = {glue({TX(7734), y_57520, TX(7735)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t118875, NM(117), SITE(76542), t118876, uint32_t(4)); }); });
}
(void)({ const Value t118877 = P15_57496; ({ const Value t118878[] = {({ const Value t118879[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring_579, undefined, t118879, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t118877, NM(116), SITE(76543), t118878, uint32_t(2)); }); });
(void)({ const Value t118880 = P15_57496; ({ const Value t118881[] = {({ const Value t118882[] = {TX(7515)}; call(G.s_576, undefined, t118882, uint32_t(1)); }), TX(70)}; invoke(t118880, NM(116), SITE(76544), t118881, uint32_t(2)); }); });
(void)({ const Value t118883 = P15_57496; ({ const Value t118884[] = {({ const Value t118885[] = {TX(7609)}; call(G.s_576, undefined, t118885, uint32_t(1)); }), TX(70)}; invoke(t118883, NM(116), SITE(76545), t118884, uint32_t(2)); }); });
(void)({ const Value t118886 = P15_57496; ({ const Value t118887[] = {({ const Value t118888[] = {TX(7610)}; call(G.s_576, undefined, t118888, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t118886, NM(116), SITE(76546), t118887, uint32_t(2)); }); });
return undefined;
}
// sitting 19991
Value w8594(const Call& c) { Globals& G = *now_; (void)c;     Value S44_58012 = c[0]; 
return f185(({ const Value t121582[] = {S44_58012}; call(G.seatOf_655, undefined, t121582, uint32_t(1)); }));
}
// function 23376
Value w8637(const Call& c) { (void)c;   const Value q2_58118 = c.fn->held_()[0];  Value b_58125 = c[0]; Value i_58126 = c[1]; 
return Value(({ const double t121865 = Jpow(({ double t121864 = ({ Value t121862 = get(b_58125, NM(7), SITE(77732)); (num(t121862) - num(get(element(q2_58118, i_58126), NM(7), SITE(77733)))); }); Jhypot(t121864, ({ Value t121863 = get(b_58125, NM(8), SITE(77734)); (num(t121863) - num(get(element(q2_58118, i_58126), NM(8), SITE(77735)))); })); }), 0.7); truthy(t121865) ? t121865 : 0.000001; }));
}
// spoke2 25473
Value w8728(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58409 = c[0]; const Value t122359 = listOf(c[1]); const Value t122360 = listOf(element(t122359, 0.0)); Value a2_58410 = element(t122360, 0.0); Value b_58411 = element(t122360, 1.0); const Value t122361 = listOf(element(t122359, 1.0)); Value c2_58412 = element(t122361, 0.0); Value d_58413 = element(t122361, 1.0); Value w_58414 = c[2]; Value v_58415 = c[3]; Value col_58416 = c[4]; 
double l_58417 = ({ double t122362 = (num(c2_58412) - num(a2_58410)); Jhypot(t122362, (num(d_58413) - num(b_58411))); }); double x_58418 = (((-(num(d_58413) - num(b_58411))) / l_58417) / 2.0); double y_58419 = (((num(c2_58412) - num(a2_58410)) / l_58417) / 2.0); Value q2_58420 = glue({TX(89), ({ const Value t122363[] = {add(a2_58410, Value((x_58418 * num(w_58414))))}; call(G.R_733, undefined, t122363, uint32_t(1)); }), TX(1), ({ const Value t122364[] = {add(b_58411, Value((y_58419 * num(w_58414))))}; call(G.R_733, undefined, t122364, uint32_t(1)); }), TX(69), ({ const Value t122365[] = {add(c2_58412, Value((x_58418 * num(v_58415))))}; call(G.R_733, undefined, t122365, uint32_t(1)); }), TX(1), ({ const Value t122366[] = {add(d_58413, Value((y_58419 * num(v_58415))))}; call(G.R_733, undefined, t122366, uint32_t(1)); }), TX(69), ({ const Value t122367[] = {Value((num(c2_58412) - (x_58418 * num(v_58415))))}; call(G.R_733, undefined, t122367, uint32_t(1)); }), TX(1), ({ const Value t122368[] = {Value((num(d_58413) - (y_58419 * num(v_58415))))}; call(G.R_733, undefined, t122368, uint32_t(1)); }), TX(69), ({ const Value t122369[] = {Value((num(a2_58410) - (x_58418 * num(w_58414))))}; call(G.R_733, undefined, t122369, uint32_t(1)); }), TX(1), ({ const Value t122370[] = {Value((num(b_58411) - (y_58419 * num(w_58414))))}; call(G.R_733, undefined, t122370, uint32_t(1)); }), TX(91)});
(void)({ const Value t122371 = P15_58409; ({ const Value t122372[] = {q2_58420, col_58416}; invoke(t122371, NM(116), SITE(77984), t122372, uint32_t(2)); }); });
(void)({ const Value t122373 = P15_58409; ({ const Value t122374[] = {q2_58420, Value(0.3), TX(70), Value(0.5)}; invoke(t122373, NM(117), SITE(77985), t122374, uint32_t(4)); }); });
return undefined;
}
// front 27701
Value w8833(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58905 = c[0]; 
(void)({ const Value t126489[] = {P15_58905, glue({TX(8910)})}; call(G.draw_786, undefined, t126489, uint32_t(2)); });
{ double y_58906 = 44.0;
for (; (y_58906 < 63.0); (void)(y_58906 = (y_58906 + 2.0))) {
(void)({ const Value t126491 = P15_58905; ({ const Value t126492[] = {glue({TX(8182), Value(y_58906), TX(8911)}), Value(0.5), TX(70), Value(0.55)}; invoke(t126491, NM(128), SITE(79410), t126492, uint32_t(4)); }); });
} }
(void)({ const Value t126493 = P15_58905; ({ const Value t126494[] = {({ const Value t126495[] = {Value((-18.0)), Value(60.6), Value(3.6)}; call(G.ov4_741, undefined, t126495, uint32_t(3)); }), TX(116)}; invoke(t126493, NM(116), SITE(79411), t126494, uint32_t(2)); }); });
(void)({ const Value t126496 = P15_58905; ({ const Value t126497[] = {({ const Value t126498[] = {Value((-18.0)), Value(60.6), Value(3.6)}; call(G.ov4_741, undefined, t126498, uint32_t(3)); }), Value(0.4), TX(70), Value(0.55)}; invoke(t126496, NM(117), SITE(79412), t126497, uint32_t(4)); }); });
(void)({ const Value t126499[] = {P15_58905, Value(32.0), Value(13.0), Value(2.0)}; call(G.tyre2_788, undefined, t126499, uint32_t(4)); });
(void)({ const Value t126500 = P15_58905; ({ const Value t126501[] = {TX(8912), Value(0.6), listed({Value(222.0), Value(222.0), Value(214.0)}), Value(0.9)}; invoke(t126500, NM(128), SITE(79413), t126501, uint32_t(4)); }); });
(void)({ const Value t126502[] = {P15_58905, glue({TX(8913)})}; call(G.draw_786, undefined, t126502, uint32_t(2)); });
(void)({ const Value t126503 = P15_58905; ({ const Value t126504[] = {({ const Value t126505[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126505, uint32_t(3)); }), TX(116)}; invoke(t126503, NM(116), SITE(79414), t126504, uint32_t(2)); }); });
(void)({ const Value t126506 = P15_58905; ({ const Value t126507[] = {({ const Value t126508[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126508, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t126506, NM(127), SITE(79415), t126507, uint32_t(4)); }); });
(void)({ const Value t126509 = P15_58905; ({ const Value t126510[] = {({ const Value t126511[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126511, uint32_t(3)); }), Value(0.4), TX(70), Value(0.65)}; invoke(t126509, NM(117), SITE(79416), t126510, uint32_t(4)); }); });
(void)({ const Value t126512 = P15_58905; ({ const Value t126513[] = {TX(117), TX(8914), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t126512, NM(133), SITE(79417), t126513, uint32_t(3)); }); });
(void)({ const Value t126514 = P15_58905; ({ const Value t126515[] = {({ const Value t126516[] = {Value(0.0), Value(93.6), Value(8.6)}; call(G.ov4_741, undefined, t126516, uint32_t(3)); }), Value(85.0), Value(102.2), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126514, NM(127), SITE(79418), t126515, uint32_t(4)); }); });
for (Walk t126517(listed({Value((-5.6)), Value((-2.8)), Value(0.0), Value(2.8), Value(5.6)})); t126517.next();) { Value x_58907 = t126517.now();
(void)({ const Value t126518 = P15_58905; ({ const Value t126519[] = {glue({TX(89), x_58907, TX(1), ({ const Value t126520[] = {Value((93.6 - std::sqrt((70.0 - (num(x_58907) * num(x_58907))))))}; call(G.R2_778, undefined, t126520, uint32_t(1)); }), TX(7684), ({ const Value t126521[] = {Value((93.6 + std::sqrt((70.0 - (num(x_58907) * num(x_58907))))))}; call(G.R2_778, undefined, t126521, uint32_t(1)); })}), Value(0.25), TX(119), Value(0.35)}; invoke(t126518, NM(117), SITE(79419), t126519, uint32_t(4)); }); });
}
(void)({ const Value t126522 = P15_58905; ({ const Value t126523[] = {({ const Value t126524[] = {Value(0.0), Value(62.0), Value(5.4), Value(7.0)}; call(G.ov4_741, undefined, t126524, uint32_t(4)); }), Value(55.0), Value(69.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126522, NM(127), SITE(79420), t126523, uint32_t(4)); }); });
return undefined;
}
// function 28171
Value w8848(const Call& c) { Globals& G = *now_; (void)c;   const double x_58945 = num(c.fn->held_()[0]); const double r4_58947 = num(c.fn->held_()[1]); const double y2_58946 = num(c.fn->held_()[2]); const double q2_58948 = num(c.fn->held_()[3]);  Value i_58949 = c[0]; 
return glue({({ const Value t126896[] = {Value((x_58945 + (r4_58947 * std::cos(((num(i_58949) * M_PI) / 3.0)))))}; call(G.R2_778, undefined, t126896, uint32_t(1)); }), TX(1), ({ const Value t126897[] = {Value((y2_58946 + ((r4_58947 * q2_58948) * std::sin(((num(i_58949) * M_PI) / 3.0)))))}; call(G.R2_778, undefined, t126897, uint32_t(1)); })});
}
// function 29618
Value w8915(const Call& c) { (void)c;     const Value t129316 = listOf(c[0]); Value q2_59318 = element(t129316, 0.0); Value a2_59319 = element(t129316, 1.0); 
return listed({q2_59318, (less(a2_59319, Value(0.0), 0) ? TX(92) : TX(70)), Value(std::fabs(num(a2_59319)))});
}
// bonnet 30077
Value w8950(const Call& c) { (void)c;     Value P15_59501 = c[0]; 
Value d_59502 = TX(9638);
(void)({ const Value t130029 = P15_59501; ({ const Value t130030[] = {d_59502, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130029, NM(127), SITE(80776), t130030, uint32_t(4)); }); });
(void)({ const Value t130031 = P15_59501; ({ const Value t130032[] = {TX(9639), Value(0.4), TX(123), Value(0.4)}; invoke(t130031, NM(117), SITE(80777), t130032, uint32_t(4)); }); });
(void)({ const Value t130033 = P15_59501; ({ const Value t130034[] = {TX(9640), Value(0.4), TX(123), Value(0.4)}; invoke(t130033, NM(117), SITE(80778), t130034, uint32_t(4)); }); });
return undefined;
}
// far 36625
Value w9320(const Call& c) { (void)c;     Value v_61615 = c[0]; Value t141356 = c[1]; if (t141356.undef()) t141356 = Value(0.0); Value x_61616 = t141356; 
return made(SHAPE(1505), {listed({add(Value(71.0), x_61616), v_61615}), listed({add(Value(98.0), x_61616), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_61616), Value((num(v_61615) - 0.8))}), Value((num(v_61615) - 1.6)), Value(128.0)});
}
// before 36744
Value w9326(const Call& c) { (void)c;     Value D11_61631 = c[0]; Value P15_61632 = c[1]; Value isFar_61633 = c[2]; 
Value p_61634 = (truthy(isFar_61633) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t141482 = P15_61632; ({ const Value t141483[] = {({ const Value t141484 = D11_61631; ({ const Value t141485[] = {p_61634, Value(false)}; invoke(t141484, NM(124), SITE(85068), t141485, uint32_t(2)); }); }), Value(1.7), TX(281), Value(1.0)}; invoke(t141482, NM(117), SITE(85069), t141483, uint32_t(4)); }); });
(void)({ const Value t141486 = P15_61632; ({ const Value t141487[] = {({ const Value t141488 = D11_61631; ({ const Value t141489[] = {({ const Value t141490 = p_61634; ({ const Value t141491[] = {Value(function(w9327, "", 1, {}, 2))}; invoke(t141490, NM(16), SITE(85070), t141491, uint32_t(1)); }); }), Value(false)}; invoke(t141488, NM(124), SITE(85071), t141489, uint32_t(2)); }); }), Value(0.5), TX(70), Value(0.9)}; invoke(t141486, NM(117), SITE(85072), t141487, uint32_t(4)); }); });
if (!truthy(isFar_61633)) {
{
(void)({ const Value t141492 = P15_61632; ({ const Value t141493[] = {({ const Value t141494 = D11_61631; ({ const Value t141495[] = {TX(11494)}; invoke(t141494, NM(124), SITE(85073), t141495, uint32_t(1)); }); }), TX(70)}; invoke(t141492, NM(116), SITE(85074), t141493, uint32_t(2)); }); });
}
}
return undefined;
}
// door 36880
Value w9334(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61655 = c[0]; 
(void)({ const Value t141635 = D11_61655; ({ const Value t141636[] = {TX(11516), Value(0.8), TX(116), Value(0.9)}; invoke(t141635, NM(117), SITE(85140), t141636, uint32_t(4)); }); });
(void)({ const Value t141637 = D11_61655; ({ const Value t141638[] = {TX(11517), Value(0.3), TX(70), Value(0.7)}; invoke(t141637, NM(117), SITE(85141), t141638, uint32_t(4)); }); });
(void)({ const Value t141639 = D11_61655; ({ const Value t141640[] = {({ const Value t141641 = D11_61655; ({ const Value t141642[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t141641, NM(15), SITE(85142), t141642, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t141639, NM(116), SITE(85143), t141640, uint32_t(4)); }); });
(void)({ const Value t141643 = D11_61655; ({ const Value t141644[] = {TX(11518), Value(1.6), TX(116), Value(1.0), Value(3.0)}; invoke(t141643, NM(117), SITE(85144), t141644, uint32_t(5)); }); });
(void)({ const Value t141645 = D11_61655; ({ const Value t141646[] = {TX(11519), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t141645, NM(117), SITE(85145), t141646, uint32_t(5)); }); });
(void)({ const Value t141647[] = {D11_61655, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(116)}; call(G.crank4_966, undefined, t141647, uint32_t(6)); });
(void)({ const Value t141648 = D11_61655; ({ const Value t141649[] = {TX(11520), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t141648, NM(116), SITE(85146), t141649, uint32_t(4)); }); });
(void)({ const Value t141650 = D11_61655; ({ const Value t141651[] = {TX(11521), Value(0.7), TX(116), Value(0.8), Value(5.0)}; invoke(t141650, NM(117), SITE(85147), t141651, uint32_t(5)); }); });
{ double i_61656 = 0.0;
for (; (i_61656 < 5.0); (i_61656 = (i_61656 + 1.0))) {
(void)({ const Value t141653 = D11_61655; ({ const Value t141654[] = {listed({listed({Value(5.0), Value((31.0 + (i_61656 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_61656 * 2.0)))})}), Value(0.35), TX(70), Value(0.45)}; invoke(t141653, NM(117), SITE(85148), t141654, uint32_t(4)); }); });
} }
(void)({ const Value t141655 = D11_61655; ({ const Value t141656[] = {TX(11522), Value(0.5), TX(152), Value(0.6)}; invoke(t141655, NM(117), SITE(85149), t141656, uint32_t(4)); }); });
return undefined;
}
// hush 37739
Value w9394(const Call& c) { Globals& G = *now_; (void)c;     Value f3_61884 = c[0]; 
Value was_61885 = G.quiet2_1010;
(void)(G.quiet2_1010 = Value(true));
{ Finally fin_142453([&] {
(void)(G.quiet2_1010 = was_61885);
});
{
(void)call(f3_61884, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// barge 39421
Value w9485(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62285 = c[0]; Value i_62286 = c[1]; Value T6_62287 = c[2]; 
const Value t143141 = T6_62287; needObject(t143141); Value r4_62288 = get(t143141, NM(61), SITE(86169)); Value R6_62289 = ({ const Value t143142[] = {K2_62285}; call(G.river_1106, undefined, t143142, uint32_t(1)); });
if (!truthy(R6_62289)) {
return undefined;
}
double len3_62290 = (less(({ const Value t143143[] = {Value(1.0)}; call(r4_62288, undefined, t143143, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_62291 = (less(({ const Value t143144[] = {Value(2.0)}; call(r4_62288, undefined, t143144, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_62292 = ({ Value t143147 = get(i_62286, NM(103), SITE(86170)); add(t143147, ({ const Value t143145[] = {K2_62285, Value(520.0), Value(3.4), ({ const Value t143146[] = {Value(3.0)}; call(r4_62288, undefined, t143146, uint32_t(1)); }), Value(dir_62291)}; call(G.run4_1107, undefined, t143145, uint32_t(5)); })); }); Value z_62293 = get(i_62286, NM(522), SITE(86171)); double m3_62294 = ({ Value t143148 = get(K2_62285, NM(116), SITE(86172)); (num(t143148) / num(add(z_62293, get(K2_62285, NM(517), SITE(86173))))); }); Value X_62295 = ({ const Value t143149 = K2_62285; ({ const Value t143150[] = {x_62292, z_62293}; invoke(t143149, NM(523), SITE(86174), t143150, uint32_t(2)); }); });
if ((less(X_62295, Value((num(get(get(K2_62285, NM(488), SITE(86175)), NM(7), SITE(86176))) - (130.0 * m3_62294))), 0) || less(X_62295, add(get(K2_62285, NM(526), SITE(86177)), Value((130.0 * m3_62294))), 1))) {
return undefined;
}
Value y_62296 = ({ const Value t143151 = K2_62285; ({ const Value t143152[] = {get(R6_62289, NM(677), SITE(86178)), z_62293}; invoke(t143151, NM(524), SITE(86179), t143152, uint32_t(2)); }); }); Value P15_62297 = ({ const Value t143153[] = {K2_62285, X_62295, y_62296, Value(m3_62294), get(T6_62287, NM(49), SITE(86180)), Value(dir_62291)}; call(G.pen_1102, undefined, t143153, uint32_t(6)); }); Value load_62298 = ({ const Value t143154[] = {Value(4.0)}; call(r4_62288, undefined, t143154, uint32_t(1)); }); double up6_62299 = (less(load_62298, Value(0.25), 0) ? 3.0 : 1.5); double h4_62300 = (len3_62290 / 2.0);
(void)({ const double t143155 = 0.9; set(get(K2_62285, NM(186), SITE(86181)), NM(290), Value(t143155), SITE(86182)); t143155; });
(void)({ const Value t143156[] = {K2_62285, Value((num(X_62295) - ((dir_62291 * h4_62300) * m3_62294))), y_62296, Value(m3_62294), Value(dir_62291), Value(26.0)}; call(G.wake_1108, undefined, t143156, uint32_t(6)); });
(void)({ const Value t143157 = P15_62297; ({ const Value t143158[] = {listed({listed({Value((-h4_62300)), Value(0.0)}), listed({Value((-h4_62300)), Value((up6_62299 + 0.7))}), listed({Value(((-h4_62300) + 14.0)), Value((up6_62299 + 0.5))}), listed({Value((h4_62300 - 9.0)), Value(up6_62299)}), listed({Value((h4_62300 - 0.5)), Value((up6_62299 + 1.3))}), listed({Value((h4_62300 - 3.0)), Value(0.0)})}), ({ const Value t143159 = T6_62287; ({ const Value t143160[] = {({ Value t143162 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t143162, double(i32((num(({ const Value t143161[] = {Value(5.0)}; call(r4_62288, undefined, t143161, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143159, NM(484), SITE(86183), t143160, uint32_t(1)); }); })}; invoke(t143157, NM(487), SITE(86184), t143158, uint32_t(2)); }); });
(void)({ const Value t143163 = P15_62297; ({ const Value t143164[] = {listed({listed({Value((-h4_62300)), Value((up6_62299 + 0.35))}), listed({Value((-h4_62300)), Value((up6_62299 + 0.7))}), listed({Value(((-h4_62300) + 14.0)), Value((up6_62299 + 0.5))}), listed({Value((h4_62300 - 9.0)), Value(up6_62299)}), listed({Value((h4_62300 - 0.5)), Value((up6_62299 + 1.3))}), listed({Value((h4_62300 - 0.7)), Value((up6_62299 + 0.9))}), listed({Value((h4_62300 - 9.0)), Value((up6_62299 - 0.3))}), listed({Value(((-h4_62300) + 14.0)), Value((up6_62299 + 0.2))})}), ({ const Value t143165 = T6_62287; ({ const Value t143166[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t143165, NM(484), SITE(86185), t143166, uint32_t(1)); }); }), Value(false)}; invoke(t143163, NM(487), SITE(86186), t143164, uint32_t(3)); }); });
if ((less(load_62298, Value(0.25), 3) && less(load_62298, Value(0.62), 0))) {
{
Value l_62303 = listed({listed({Value(((-h4_62300) + 17.0)), Value(up6_62299)})});
{ double a2_62304 = ((-h4_62300) + 19.0);
for (; (a2_62304 < (h4_62300 - 13.0)); (void)(a2_62304 = (a2_62304 + 6.0))) {
(void)({ const Value t143168 = l_62303; ({ const Value t143169[] = {listed({Value(a2_62304), Value(((up6_62299 + 1.4) + (0.9 * num(({ const Value t143170[] = {Value(6.0), Value(double(i32(a2_62304) | i32(0.0)))}; call(r4_62288, undefined, t143170, uint32_t(2)); })))))}), listed({Value((a2_62304 + 3.0)), Value((up6_62299 + 1.9))})}; invoke(t143168, NM(2), SITE(86187), t143169, uint32_t(2)); }); });
} }
(void)({ const Value t143171 = l_62303; ({ const Value t143172[] = {listed({Value((h4_62300 - 11.0)), Value(up6_62299)})}; invoke(t143171, NM(2), SITE(86188), t143172, uint32_t(1)); }); });
(void)({ const Value t143173 = P15_62297; ({ const Value t143174[] = {l_62303, ({ const Value t143175 = T6_62287; ({ const Value t143176[] = {(less(load_62298, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t143175, NM(484), SITE(86189), t143176, uint32_t(1)); }); })}; invoke(t143173, NM(487), SITE(86190), t143174, uint32_t(2)); }); });
}
} else {
if (less(load_62298, Value(0.62), 3)) {
{ double a2_62305 = ((-h4_62300) + 17.0);
for (; (a2_62305 < (h4_62300 - 14.0)); (void)(a2_62305 = (a2_62305 + 6.3))) {
{ double q2_62306 = 0.0;
for (; (q2_62306 < 2.0); (q2_62306 = (q2_62306 + 1.0))) {
if (less(({ const Value t143179[] = {Value(7.0), Value(double(i32(({ double t143180 = (a2_62305 * 2.0); (t143180 + q2_62306); })) | i32(0.0)))}; call(r4_62288, undefined, t143179, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t143181 = P15_62297; ({ const Value t143182[] = {Value(a2_62305), Value((up6_62299 + (q2_62306 * 2.5))), Value(6.1), Value(2.5), ({ const Value t143183 = T6_62287; ({ const Value t143184[] = {({ Value t143187 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t143187, double(i32((num(({ const Value t143185[] = {Value(8.0), Value(double(i32(({ double t143186 = (a2_62305 * 2.0); (t143186 + q2_62306); })) | i32(0.0)))}; call(r4_62288, undefined, t143185, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t143183, NM(484), SITE(86191), t143184, uint32_t(1)); }); })}; invoke(t143181, NM(488), SITE(86192), t143182, uint32_t(5)); }); });
} else {
(void)({ const Value t143188 = P15_62297; ({ const Value t143189[] = {Value(((-h4_62300) + 17.0)), Value(up6_62299), Value((len3_62290 - 31.0)), Value(0.9), ({ const Value t143190 = T6_62287; ({ const Value t143191[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t143190, NM(484), SITE(86193), t143191, uint32_t(1)); }); })}; invoke(t143188, NM(488), SITE(86194), t143189, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t143192 = P15_62297; ({ const Value t143193[] = {Value(((-h4_62300) + 17.0)), Value(up6_62299), Value((len3_62290 - 31.0)), Value(1.2), ({ const Value t143194 = T6_62287; ({ const Value t143195[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t143194, NM(484), SITE(86195), t143195, uint32_t(1)); }); })}; invoke(t143192, NM(488), SITE(86196), t143193, uint32_t(5)); }); });
}
}
(void)({ const Value t143196 = P15_62297; ({ const Value t143197[] = {Value(((-h4_62300) + 2.0)), Value((up6_62299 + 0.6)), Value(11.0), Value(2.7), ({ const Value t143198 = T6_62287; ({ const Value t143199[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t143198, NM(484), SITE(86197), t143199, uint32_t(1)); }); })}; invoke(t143196, NM(488), SITE(86198), t143197, uint32_t(5)); }); });
(void)({ const Value t143200 = P15_62297; ({ const Value t143201[] = {Value(((-h4_62300) + 7.0)), Value((up6_62299 + 3.3)), Value(4.6), Value(2.3), ({ const Value t143202 = T6_62287; ({ const Value t143203[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t143202, NM(484), SITE(86199), t143203, uint32_t(1)); }); })}; invoke(t143200, NM(488), SITE(86200), t143201, uint32_t(5)); }); });
(void)({ const Value t143204 = P15_62297; ({ const Value t143205[] = {Value(((-h4_62300) + 7.3)), Value((up6_62299 + 4.0)), Value(4.0), Value(1.1), ({ const Value t143206[] = {K2_62285, Value(0.1)}; call(G.pane5_1103, undefined, t143206, uint32_t(2)); })}; invoke(t143204, NM(488), SITE(86201), t143205, uint32_t(5)); }); });
(void)({ const Value t143207 = P15_62297; ({ const Value t143208[] = {listed({listed({listed({Value(((-h4_62300) + 0.6)), Value((up6_62299 + 0.7))}), listed({Value(((-h4_62300) + 0.6)), Value((up6_62299 + 4.4))})}), listed({listed({Value((h4_62300 - 4.0)), Value((up6_62299 + 0.8))}), listed({Value((h4_62300 - 4.0)), Value((up6_62299 + 4.8))})})}), get(T6_62287, NM(49), SITE(86202)), Value(0.8)}; invoke(t143207, NM(210), SITE(86203), t143208, uint32_t(3)); }); });
const Value t143209 = K2_62285; needObject(t143209); Value c2_62301 = get(t143209, NM(186), SITE(86204)); double t_62302 = (num(get(K2_62285, NM(507), SITE(86205))) * 3.0);
(void)({ const Value t143210 = c2_62301; invoke(t143210, NM(119), SITE(86206), nullptr, uint32_t(0)); });
(void)({ const Value t143211 = c2_62301; ({ const Value t143212[] = {({ const Value t143213 = P15_62297; ({ const Value t143214[] = {Value(((-h4_62300) + 0.6))}; invoke(t143213, NM(481), SITE(86207), t143214, uint32_t(1)); }); }), ({ const Value t143215 = P15_62297; ({ const Value t143216[] = {Value((up6_62299 + 4.4))}; invoke(t143215, NM(485), SITE(86208), t143216, uint32_t(1)); }); })}; invoke(t143211, NM(326), SITE(86209), t143212, uint32_t(2)); }); });
(void)({ const Value t143217 = c2_62301; ({ const Value t143218[] = {({ const Value t143219 = P15_62297; ({ const Value t143220[] = {Value(((-h4_62300) - 2.2))}; invoke(t143219, NM(481), SITE(86210), t143220, uint32_t(1)); }); }), ({ const Value t143221 = P15_62297; ({ const Value t143222[] = {Value(((up6_62299 + 4.2) + (0.3 * std::sin(t_62302))))}; invoke(t143221, NM(485), SITE(86211), t143222, uint32_t(1)); }); })}; invoke(t143217, NM(276), SITE(86212), t143218, uint32_t(2)); }); });
(void)({ const Value t143223 = c2_62301; ({ const Value t143224[] = {({ const Value t143225 = P15_62297; ({ const Value t143226[] = {Value(((-h4_62300) - 2.2))}; invoke(t143225, NM(481), SITE(86213), t143226, uint32_t(1)); }); }), ({ const Value t143227 = P15_62297; ({ const Value t143228[] = {Value(((up6_62299 + 2.9) + (0.3 * std::sin(t_62302))))}; invoke(t143227, NM(485), SITE(86214), t143228, uint32_t(1)); }); })}; invoke(t143223, NM(276), SITE(86215), t143224, uint32_t(2)); }); });
(void)({ const Value t143229 = c2_62301; ({ const Value t143230[] = {({ const Value t143231 = P15_62297; ({ const Value t143232[] = {Value(((-h4_62300) + 0.6))}; invoke(t143231, NM(481), SITE(86216), t143232, uint32_t(1)); }); }), ({ const Value t143233 = P15_62297; ({ const Value t143234[] = {Value((up6_62299 + 3.0))}; invoke(t143233, NM(485), SITE(86217), t143234, uint32_t(1)); }); })}; invoke(t143229, NM(276), SITE(86218), t143230, uint32_t(2)); }); });
(void)({ const Value t143237 = ({ const Value t143235 = T6_62287; ({ const Value t143236[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t143235, NM(484), SITE(86219), t143236, uint32_t(1)); }); }); set(c2_62301, NM(27), t143237, SITE(86220)); t143237; });
(void)({ const Value t143238 = c2_62301; invoke(t143238, NM(204), SITE(86221), nullptr, uint32_t(0)); });
if (less(get(get(K2_62285, NM(207), SITE(86222)), NM(65), SITE(86223)), Value(0.01), 1)) {
{
(void)({ const Value t143244 = ({ const Value t143239 = K2_62285; ({ const Value t143240[] = {G.WHITE5_1098, ({ const Value t143241 = get(K2_62285, NM(207), SITE(86224)); ({ const Value t143242[] = {({ const Value t143243[] = {Value(9.0)}; call(r4_62288, undefined, t143243, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t143241, NM(220), SITE(86225), t143242, uint32_t(4)); }); })}; invoke(t143239, NM(479), SITE(86226), t143240, uint32_t(2)); }); }); set(c2_62301, NM(27), t143244, SITE(86227)); t143244; });
(void)({ const Value t143245 = c2_62301; ({ const Value t143246[] = {Value((num(({ const Value t143247 = P15_62297; ({ const Value t143248[] = {Value((h4_62300 - 4.0))}; invoke(t143247, NM(481), SITE(86228), t143248, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t143249 = P15_62297; ({ const Value t143250[] = {Value((up6_62299 + 5.0))}; invoke(t143249, NM(485), SITE(86229), t143250, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t143245, NM(46), SITE(86230), t143246, uint32_t(4)); }); });
}
}
(void)({ const Value t143251[] = {K2_62285, Value((num(X_62295) - (h4_62300 * m3_62294))), add(X_62295, Value((h4_62300 * m3_62294))), y_62296, Value(((0.7 * up6_62299) * m3_62294))}; call(G.mirror4_1109, undefined, t143251, uint32_t(5)); });
return undefined;
}
// day 40813
Value w9606(const Call& c) { (void)c;     Value e_63089 = c[0]; 
return Value(less(get(e_63089, NM(546), SITE(87492)), Value((-4.0)), 1));
}
// warm16 41217
Value f9689(Value q3_63249, Value K2_63229, Value P15_63237, Value L5_63234) { 
return ({ const Value t145549 = K2_63229; ({ const Value t145550[] = {({ const Value t145551[] = {q3_63249}; call(P15_63237, undefined, t145551, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.5 * num(get(L5_63234, NM(65), SITE(87691)))))}; invoke(t145549, NM(480), SITE(87692), t145550, uint32_t(3)); }); });
}
// kid 42606
Value w9829(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63979 = c[0]; Value i_63980 = c[1]; Value t147470 = c[2]; if (t147470.undef()) t147470 = Value(object()); Value o_63981 = t147470; 
return ({ Obj* t147471 = object(5); copyInto(t147471, ({ const Value t147472 = K2_63979; ({ const Value t147473[] = {i_63980}; invoke(t147472, NM(578), SITE(88936), t147473, uint32_t(1)); }); })); t147471->put(NM(152), Value(0.64)); t147471->put(NM(297), Value((less(get(K2_63979, NM(559), SITE(88937)), Value(0.4), 1) ? 3.0 : 0.0))); t147471->put(NM(597), element(G.HATS_1298, Jmod(std::fabs(num(i_63980)), 5.0))); copyInto(t147471, o_63981); Value{t147471}; });
}
// farmstead 44714
Value w9947(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64995 = c[0]; Value i_64996 = c[1]; Value T6_64997 = c[2]; 
double k_64998 = double(i32((num(({ const Value t150784 = T6_64997; ({ const Value t150785[] = {Value(1.0)}; invoke(t150784, NM(61), SITE(91174), t150785, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P15_64999 = f419(K2_64995, T6_64997, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t150786 = T6_64997; ({ const Value t150787[] = {Value(2.0)}; invoke(t150786, NM(61), SITE(91175), t150787, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65000 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_64998);
(void)({ const Value t150788 = P15_64999; ({ const Value t150789[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_1035, Value(((k_64998 == 1.0) ? 2.0 : 0.0))}; invoke(t150788, NM(282), SITE(91176), t150789, uint32_t(8)); }); });
(void)({ const Value t150790 = P15_64999; ({ const Value t150791[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t150790, NM(488), SITE(91177), t150791, uint32_t(5)); }); });
(void)({ const Value t150792 = P15_64999; ({ const Value t150793[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t150792, NM(488), SITE(91178), t150793, uint32_t(5)); }); });
(void)({ const Value t150794 = P15_64999; ({ const Value t150795[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall6_65000, G.TILE_1035}; invoke(t150794, NM(494), SITE(91179), t150795, uint32_t(7)); }); });
(void)({ const Value t150796 = P15_64999; ({ const Value t150797[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_64996, NM(516), SITE(91180)), made(SHAPE(67), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t150796, NM(495), SITE(91181), t150797, uint32_t(10)); }); });
(void)({ const Value t150798 = P15_64999; ({ const Value t150799[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t150798, NM(282), SITE(91182), t150799, uint32_t(8)); }); });
if (less(({ const Value t150800 = T6_64997; ({ const Value t150801[] = {Value(3.0)}; invoke(t150800, NM(61), SITE(91183), t150801, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t150802 = P15_64999; ({ const Value t150803[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t150802, NM(496), SITE(91184), t150803, uint32_t(5)); }); });
(void)({ const Value t150804 = P15_64999; ({ const Value t150805[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t150804, NM(490), SITE(91185), t150805, uint32_t(5)); }); });
}
}
(void)({ const Value t150806 = P15_64999; ({ const Value t150807[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(225), Value(Jmod(num(get(i_64996, NM(516), SITE(91186))), 5.0))}; invoke(t150806, NM(500), SITE(91187), t150807, uint32_t(5)); }); });
if ((k_64998 == 0.0)) {
{
(void)({ const Value t150808 = P15_64999; ({ const Value t150809[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t150808, NM(487), SITE(91188), t150809, uint32_t(2)); }); });
}
}
return undefined;
}
// carriage 46811
Value w10124(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65941 = c[0]; Value q2_65942 = c[1]; Value T6_65943 = c[2]; 
if (!truthy(({ const Value t153037[] = {K2_65941}; call(G.out_1386, undefined, t153037, uint32_t(1)); }))) {
return undefined;
}
Value g_65944 = ({ const Value t153038[] = {K2_65941, Value(90.0), Value(1.7), Value((num(({ const Value t153039 = T6_65943; ({ const Value t153040[] = {Value(1.0)}; invoke(t153039, NM(61), SITE(92579), t153040, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t153038, uint32_t(4)); }); Value X_65945 = ({ Value t153041 = get(q2_65942, NM(103), SITE(92580)); add(t153041, get(g_65944, NM(7), SITE(92581))); }); Value d_65946 = get(g_65944, NM(370), SITE(92582)); const Value t153044 = listOf(({ const Value t153042 = T6_65943; ({ const Value t153043[] = {Value((num(X_65945) - (num(d_65946) * 3.8)))}; invoke(t153042, NM(81), SITE(92583), t153043, uint32_t(1)); }); })); Value x_65947 = element(t153044, 0.0); Value y_65948 = element(t153044, 1.0); Value P15_65949 = ({ Value t153046 = ({ Obj* t153045 = object(3); copyInto(t153045, T6_65943); t153045->put(NM(7), x_65947); t153045->put(NM(8), y_65948); Value{t153045}; }); f419(K2_65941, t153046, made(SHAPE(273), {d_65946})); });
(void)({ const Value t153047 = K2_65941; ({ const Value t153048[] = {TX(1435), add(X_65945, Value((num(d_65946) * 0.4))), get(q2_65942, NM(522), SITE(92584)), made(SHAPE(482), {d_65946, Value(((num(get(g_65944, NM(762), SITE(92585))) * 1.8) + 1.0)), TX(11771), get(K2_65941, NM(507), SITE(92586))})}; invoke(t153047, NM(1161), SITE(92587), t153048, uint32_t(4)); }); });
(void)({ const Value t153049 = K2_65941; ({ const Value t153050[] = {TX(1435), X_65945, get(q2_65942, NM(522), SITE(92588)), made(SHAPE(482), {d_65946, Value((num(get(g_65944, NM(762), SITE(92589))) * 1.8)), TX(1176), get(K2_65941, NM(507), SITE(92590))})}; invoke(t153049, NM(1161), SITE(92591), t153050, uint32_t(4)); }); });
for (Walk t153051(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t153051.next();) { const Value t153052 = listOf(t153051.now()); Value a2_65951 = element(t153052, 0.0); Value r4_65952 = element(t153052, 1.0);
{
(void)({ const Value t153053 = P15_65949; ({ const Value t153054[] = {a2_65951, r4_65952, r4_65952, null}; invoke(t153053, NM(349), SITE(92592), t153054, uint32_t(4)); }); });
(void)({ const Value t153055 = P15_65949; ({ const Value t153056[] = {({ const Value t153057 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t153058[] = {Value(function(w10125, "", 1, {g_65944, r4_65952, a2_65951}, 2))}; invoke(t153057, NM(16), SITE(92593), t153058, uint32_t(1)); }); }), get(P15_65949, NM(190), SITE(92594)), Value(0.7)}; invoke(t153055, NM(210), SITE(92595), t153056, uint32_t(3)); }); });
}
}
(void)({ const Value t153059 = P15_65949; ({ const Value t153060[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t153059, NM(487), SITE(92596), t153060, uint32_t(2)); }); });
(void)({ const Value t153061 = P15_65949; ({ const Value t153062[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P15_65949, NM(190), SITE(92597)), Value(1.1)}; invoke(t153061, NM(210), SITE(92598), t153062, uint32_t(3)); }); });
(void)({ const Value t153063 = P15_65949; ({ const Value t153064[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P15_65949, NM(190), SITE(92599)), Value(1.0)}; invoke(t153063, NM(210), SITE(92600), t153064, uint32_t(3)); }); });

(void)f10126((-1.5), made(SHAPE(1035), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T6_65943, X_65945, d_65946, K2_65941, P15_65949);
(void)f10126((-0.8), made(SHAPE(1035), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T6_65943, X_65945, d_65946, K2_65941, P15_65949);
(void)f10126(1.0, made(SHAPE(1586), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T6_65943, X_65945, d_65946, K2_65941, P15_65949);
return undefined;
}
// species 47239
Value w10160(const Call& c) { (void)c;     Value r4_66149 = c[0]; 
return (less(r4_66149, Value(0.6), 0) ? listed({TX(225), Value(9.0), Value(18.0)}) : (less(r4_66149, Value(0.82), 0) ? listed({TX(499), Value(12.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// postKind 48332
Value w10187(const Call& c) { Globals& G = *now_; (void)c;     Value w_66194 = c[0]; Value X_66195 = c[1]; 
Value id_66196 = element(({ const Value t153660 = w_66194; ({ const Value t153661[] = {X_66195}; invoke(t153660, NM(658), SITE(92951), t153661, uint32_t(1)); }); }), 0.0); Value R6_66197 = element(get(get(w_66194, NM(104), SITE(92952)), NM(649), SITE(92953)), id_66196); Value k_66198 = ({ const Value t153663 = ({ const Value t153662 = get(R6_66197, NM(1098), SITE(92954)); !t153662.none() ? t153662 : get(get(w_66194, NM(104), SITE(92955)), NM(1098), SITE(92956)); }); !t153663.none() ? t153663 : TX(121); });
return (truthy(get(R6_66197, NM(462), SITE(92958))) ? TX(305) : (equal(k_66198, TX(121)) ? ({ const Value t153666 = ({ Value t153665 = G.NEAR2_1442; element(t153665, ({ const Value t153664[] = {get(w_66194, NM(104), SITE(92957)), id_66196}; call(G.kitOf3_1433, undefined, t153664, uint32_t(2)); })); }); truthy(t153666) ? t153666 : TX(1118); }) : k_66198));
}
// on 48860
Value w10231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_66355 = c[0]; Value side8_66356 = c[1]; 
double m3_66357 = ({ double t153927 = G.CELL5_1502; (t153927 / G.STEP_1503); }); double n3_66358 = std::floor((num(i_66355) / m3_66357));
return ({ Value t153930 = ({ const Value t153928 = self; ({ const Value t153929[] = {Value(n3_66358), side8_66356}; invoke(t153928, NM(1734), SITE(93151), t153929, uint32_t(2)); }); }); element(t153930, (num(i_66355) - (n3_66358 * m3_66357))); });
}
// track 48934
Value w10244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66427 = c[0]; Value z_66428 = c[1]; Value side8_66429 = c[2]; 
Value w_66430 = get(self, NM(4), SITE(93273)); Value q2_66431 = ({ const Value t154092 = w_66430; ({ const Value t154093[] = {X_66427}; invoke(t154092, NM(661), SITE(93274), t154093, uint32_t(1)); }); });
if (truthy(({ const Value t154099 = ({ const Value t154096 = ({ const Value t154094 = self; ({ const Value t154095[] = {X_66427, side8_66429, Value(16.0)}; invoke(t154094, NM(629), SITE(93275), t154095, uint32_t(3)); }); }); truthy(t154096) ? t154096 : Value(less(get(q2_66431, NM(740), SITE(93276)), Value(0.02), 1)); }); truthy(t154099) ? t154099 : ({ const Value t154097 = self; ({ const Value t154098[] = {X_66427, side8_66429}; invoke(t154097, NM(729), SITE(93277), t154098, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t154100(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t154100.next();) { Value d_66434 = t154100.now();
if (truthy(({ const Value t154101 = self; ({ const Value t154102[] = {Value(std::floor(({ Value t154103 = add(X_66427, d_66434); (num(t154103) / G.STEP_1503); }))), side8_66429}; invoke(t154101, NM(220), SITE(93278), t154102, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t154109 = less(side8_66429, Value(0.0), 0); !t154109 ? Value(t154109) : ({ Value t154105; t154105 = lengthOf(({ const Value t154106 = get(self, NM(104), SITE(93279)); const Value t154107 = get(t154106, NM(1480), SITE(93280)); if (t154107.none()) goto L154104; ({ const Value t154108[] = {Value((num(X_66427) - 20.0)), add(X_66427, Value(20.0))}; call(t154107, t154106, t154108, uint32_t(2)); }); }), SITE(93281)); L154104: t154105; }); }))) {
return Value(false);
}
Value was_66432 = ({ const Value t154110 = w_66430; ({ const Value t154111[] = {X_66427}; invoke(t154110, NM(42), SITE(93282), t154111, uint32_t(1)); }); }); double at19_66433 = 45.0;
if ((std::fabs(({ Value t154114 = ({ const Value t154112 = self; ({ const Value t154113[] = {X_66427, Value(53.0), side8_66429}; invoke(t154112, NM(611), SITE(93283), t154113, uint32_t(3)); }); }); (num(t154114) - num(was_66432)); })) > 1.6)) {
return Value(false);
}
{ double e_66435 = 53.0;
for (; less(Value(e_66435), z_66428, 2); (void)(e_66435 = (e_66435 + 5.0))) {
{
Value h4_66436 = ({ const Value t154116 = self; ({ const Value t154117[] = {X_66427, Value(e_66435), side8_66429}; invoke(t154116, NM(611), SITE(93284), t154117, uint32_t(3)); }); });
if (({ double t154119 = std::fabs((num(h4_66436) - num(was_66432))); (t154119 > ((0.24 * ({ double t154118 = e_66435; (t154118 - at19_66433); })) + 0.3)); })) {
return Value(false);
}
(void)(was_66432 = h4_66436);
(void)(at19_66433 = e_66435);
}
} }
return Value(true);
}
// add11 49027
Value f10264(Value X_66506, double a2_66502, double b_66503, Value l_66504) { 
if ((less(X_66506, Value((a2_66502 - 9.0)), 3) && less(X_66506, Value((b_66503 + 9.0)), 0))) {
(void)({ const Value t154271 = l_66504; ({ const Value t154272[] = {X_66506}; invoke(t154271, NM(2), SITE(93397), t154272, uint32_t(1)); }); });
}
return undefined;
}
// parts5 49792
Value f10337(Value p_66918, double d0_66919, double d1_66920, Value fn_66921) { 
if (!truthy(get(p_66918, NM(1933), SITE(93860)))) {
(void)({ const Value t155031[] = {get(p_66918, NM(60), SITE(93861)), get(p_66918, NM(129), SITE(93862)), Value(d0_66919), Value(d1_66920)}; call(fn_66921, undefined, t155031, uint32_t(4)); });
} else {
{
(void)({ const Value t155032[] = {get(p_66918, NM(60), SITE(93863)), Value((num(get(p_66918, NM(1933), SITE(93864))) - 0.7)), Value(d0_66919), Value(d1_66920)}; call(fn_66921, undefined, t155032, uint32_t(4)); });
(void)({ const Value t155033[] = {add(get(p_66918, NM(1933), SITE(93865)), Value(0.7)), get(p_66918, NM(129), SITE(93866)), Value(d0_66919), Value(d1_66920)}; call(fn_66921, undefined, t155033, uint32_t(4)); });
}
}
return undefined;
}
// share 50272
Value w10375(const Call& c) { (void)c;     Value o_67130 = c[0]; 
return Value((equal(get(o_67130, NM(152), SITE(94081)), TX(2166)) ? 0.55 : 1.0));
}
// bags 50922
Value w10439(const Call& c) { (void)c;     Value c2_67300 = c[0]; Value a2_67301 = c[1]; Value b_67302 = c[2]; Value y_67303 = c[3]; 
(void)({ const Value t155632 = c2_67300; ({ const Value t155633[] = {add(a2_67301, Value(0.1)), add(y_67303, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t155632, NM(120), SITE(94238), t155633, uint32_t(4)); }); });
(void)({ const Value t155634 = c2_67300; ({ const Value t155635[] = {add(a2_67301, Value(0.65)), add(y_67303, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t155634, NM(120), SITE(94239), t155635, uint32_t(4)); }); });
(void)({ const Value t155636 = c2_67300; ({ const Value t155637[] = {Value((num(b_67302) - 0.5)), add(y_67303, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t155636, NM(120), SITE(94240), t155637, uint32_t(4)); }); });
return Value(true);
}
// warm4 51755
Value w10477(const Call& c) { (void)c;     Value n3_67421 = c[0]; 
return Value(!truthy(get(n3_67421, NM(559), SITE(94593))));
}
// drive 51857
Value w10479(const Call& c) { Globals& G = *now_; (void)c;     Value o_67425 = c[0]; 
return Value(({ double t155981 = ({ double t155979 = ({ double t155977 = (num(get(o_67425, NM(851), SITE(94594))) / 5.0); Jmax(t155977, G.CRAWL_1726); }); Jmin(t155979, ({ Value t155978 = get(o_67425, NM(851), SITE(94595)); (num(t155978) / Jmax(0.8, num(get(o_67425, NM(296), SITE(94596))))); })); }); (t155981 * (1.0 - Jpow(({ Value t155980 = get(o_67425, NM(296), SITE(94597)); (num(t155980) / num(get(o_67425, NM(13), SITE(94598)))); }), 3.0))); }));
}
// need 52404
Value w10550(const Call& c) { Globals& G = *now_; (void)c;     Value len3_67696 = c[0]; Value t156714 = c[1]; if (t156714.undef()) t156714 = Value(1.8); Value wid_67697 = t156714; 
Value k_67698 = add(add(Value(Jround((num(len3_67696) * 5.0))), TX(67)), wid_67697);
Value n3_67699 = ({ const Value t156715 = G.need__1769; ({ const Value t156716[] = {k_67698}; invoke(t156715, NM(75), SITE(95319), t156716, uint32_t(1)); }); });
if (({ Value t156717 = n3_67699; equal(t156717, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_67699 = Value(0.3));
for (; less(n3_67699, Value(6.0), 0); (void)(n3_67699 = add(n3_67699, Value(0.1)))) {
if (!truthy(get(({ Value t156721 = made(SHAPE(1638), {Value(0.0), get(G.STOP_1423, NM(442), SITE(95320)), Value(0.0), len3_67696, Value(0.0), wid_67697}); Value t156722 = get(G.YARD_1743, NM(1084), SITE(95321)); f920(t156721, t156722, Value(0.0), listed({made(SHAPE(1637), {({ const Value t156719[] = {add(({ double t156720 = (num(len3_67696) / 2.0); add(Value(t156720), n3_67699); }), Value(2.2)), get(G.STOP_1423, NM(442), SITE(95322)), Value(4.4), Value(1.8)}; call(G.box8_1759, undefined, t156719, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(860), SITE(95323)))) {
break;
}
} }
(void)({ const Value t156723 = G.need__1769; ({ const Value t156724[] = {k_67698, n3_67699}; invoke(t156723, NM(76), SITE(95324), t156724, uint32_t(2)); }); });
}
}
return n3_67699;
}
// constructor 53079
Value w10615(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68007 = c[0]; 
(void)({ const Value t157523 = T6_68007; set(self, NM(807), t157523, SITE(96197)); t157523; });
(void)({ const Value t157524 = null; set(self, NM(860), t157524, SITE(96198)); t157524; });
(void)({ const double t157525 = (-9.0); set(self, NM(1507), Value(t157525), SITE(96199)); t157525; });
(void)({ const double t157526 = 0.0; set(self, NM(1973), Value(t157526), SITE(96200)); t157526; });
(void)({ const double t157527 = 0.0; set(self, NM(3028), Value(t157527), SITE(96201)); t157527; });
(void)({ const Value t157528 = null; set(self, NM(1852), t157528, SITE(96202)); t157528; });
(void)({ const double t157529 = 0.0; set(self, NM(2981), Value(t157529), SITE(96203)); t157529; });
(void)({ const double t157530 = 0.0; set(self, NM(1091), Value(t157530), SITE(96204)); t157530; });
return self;
}
// past 53320
Value w10636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68127 = c[0]; Value d_68128 = c[1]; Value dz_68129 = c[2]; 
(void)(d_68128 = Value(({ double t157821 = Jmax(0.0, std::fabs(num(d_68128))); (t157821 / G.LANE_288); })));
double D11_68130 = ({ Value t157822 = d_68128; Jmax(num(t157822), (std::fabs(num(dz_68129)) / G.LANE_288)); }); double a2_68131 = ({ double t157826 = ({ Value t157824 = ({ const Value t157823[] = {o_68127, Value(2.0)}; call(G.sway_1808, undefined, t157823, uint32_t(2)); }); (num(t157824) * num(get(self, NM(183), SITE(96521)))); }); (t157826 * num(({ const Value t157825 = self; invoke(t157825, NM(3034), SITE(96522), nullptr, uint32_t(0)); }))); }); double k_68132 = 0.98;
if (truthy(({ const Value t157830 = ({ const Value t157827[] = {o_68127}; call(G.two5_1617, undefined, t157827, uint32_t(1)); }); !truthy(t157830) ? t157830 : Value(({ Value t157829 = get(o_68127, NM(296), SITE(96523)); less(t157829, ({ const Value t157828[] = {o_68127}; call(G.walk_1623, undefined, t157828, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t157831 = self; ({ const Value t157832[] = {o_68127, Value(({ double t157833 = Jmin(num(d_68128), (D11_68130 * 0.97)); (t157833 * G.LANE_288); })), dz_68129, Value(a2_68131)}; invoke(t157831, NM(3035), SITE(96524), t157832, uint32_t(4)); }); });
}
double V5_68133 = Jmin(num(({ const Value t157834 = self; ({ const Value t157835[] = {o_68127}; invoke(t157834, NM(1723), SITE(96525), t157835, uint32_t(1)); }); })), std::sqrt(((D11_68130 * a2_68131) / k_68132))); double A3_68134 = (((V5_68133 * V5_68133) / 2.0) / a2_68131); double B14_68135 = ((((k_68132 * V5_68133) * V5_68133) / a2_68131) - A3_68134); double back6_68136 = (D11_68130 - num(d_68128));
return add(({ Value t157838 = ({ const Value t157836 = self; ({ const Value t157837[] = {o_68127, dz_68129, Value(a2_68131)}; invoke(t157836, NM(1173), SITE(96526), t157837, uint32_t(3)); }); }); add(t157838, Value((less(d_68128, Value(A3_68134), 0) ? std::sqrt(((2.0 * num(d_68128)) / a2_68131)) : ((back6_68136 >= B14_68135) ? ((V5_68133 / a2_68131) + ((num(d_68128) - A3_68134) / V5_68133)) : (((V5_68133 / a2_68131) + (((D11_68130 - A3_68134) - B14_68135) / V5_68133)) + ((((V5_68133 - std::sqrt((((V5_68133 * V5_68133) * Jmax(0.0, back6_68136)) / Jmax(0.000001, B14_68135)))) * 2.0) * B14_68135) / (V5_68133 * V5_68133))))))); }), Value(0.04));
}
// beside 53966
Value w10699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68498 = c[0]; Value s2_68499 = c[1]; Value v_68500 = c[2]; Value N8_68501 = c[3]; Value x_68502 = c[4]; 
(void)({ const Value t158659 = self; ({ const Value t158660[] = {s2_68499, v_68500, N8_68501}; invoke(t158659, NM(670), SITE(97307), t158660, uint32_t(3)); }); });
(void)({ const Value t158661 = x_68502; set(self, NM(3016), t158661, SITE(97308)); t158661; });
(void)({ const Value t158662 = self; invoke(t158662, NM(142), SITE(97309), nullptr, uint32_t(0)); });
(void)({ const Value t158663 = self; ({ const Value t158664[] = {dt_68498, s2_68499, v_68500, N8_68501, ({ const Value t158665 = self; ({ const Value t158666[] = {x_68502}; invoke(t158665, NM(8), SITE(97310), t158666, uint32_t(1)); }); })}; invoke(t158663, NM(3055), SITE(97311), t158664, uint32_t(5)); }); });
return undefined;
}
// kinOf 54999
Value w10769(const Call& c) { Globals& G = *now_; (void)c;     Value k_68988 = c[0]; 
return ({ const Value t160250 = element(G.KIN_1833, k_68988); truthy(t160250) ? t160250 : TX(2744); });
}
// pace 55137
Value w10781(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_69013 = c[0]; 
return (truthy(get(p_69013, NM(462), SITE(99088))) ? get(get(get(self, NM(807), SITE(99076)), NM(1119), SITE(99077)), NM(462), SITE(99078)) : ({ const Value t160348 = ({ const Value t160347 = ({ const bool t160345 = !equal(get(p_69013, NM(670), SITE(99079)), TX(593)); !t160345 ? Value(t160345) : get(({ Value t160344 = get(get(get(self, NM(4), SITE(99080)), NM(104), SITE(99081)), NM(649), SITE(99082)); element(t160344, get(p_69013, NM(623), SITE(99083))); }), NM(721), SITE(99084)); }); truthy(t160347) ? t160347 : ({ Value t160346 = get(get(self, NM(807), SITE(99085)), NM(1119), SITE(99086)); element(t160346, get(p_69013, NM(670), SITE(99087))); }); }); truthy(t160348) ? t160348 : Value(25.0); }));
}
// function 55447
Value w10820(const Call& c) { (void)c;   const Value near14_69185 = c.fn->held_()[0]; const Value to2_69183 = c.fn->held_()[1]; const Value o_69174 = c.fn->held_()[2];  Value x_69193 = c[0]; 
return ({ const Value t160866 = ({ const bool t160862 = less(get(x_69193, NM(370), SITE(99623)), Value(0.0), 1); !t160862 ? Value(t160862) : ({ const Value t160861[] = {x_69193, to2_69183, Value(0.62)}; call(near14_69185, undefined, t160861, uint32_t(3)); }); }); !truthy(t160866) ? t160866 : Value(({ double t160865 = f10818(x_69193, o_69174); (t160865 < (({ Value t160864 = get(x_69193, NM(103), SITE(99626)); less(t160864, get(o_69174, NM(103), SITE(99627)), 1); }) ? 8.0 : (1.0 + (2.5 * Jmax(0.0, ({ Value t160863 = get(x_69193, NM(296), SITE(99624)); (num(t160863) - num(get(o_69174, NM(296), SITE(99625)))); })))))); })); });
}
// pull 55705
Value w10837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1931), SITE(100120)))) {
{
if ((({ Value t161222 = ({ const Value t161218 = self; ({ const Value t161219[] = {get(self, NM(103), SITE(100121)), get(self, NM(296), SITE(100122))}; invoke(t161218, NM(3105), SITE(100123), t161219, uint32_t(2)); }); }); (num(t161222) - num(({ const Value t161220 = self; ({ const Value t161221[] = {get(self, NM(103), SITE(100124)), get(self, NM(296), SITE(100125))}; invoke(t161220, NM(611), SITE(100126), t161221, uint32_t(2)); }); }))); }) > 0.3)) {
(void)({ const bool t161223 = true; set(self, NM(3045), Value(t161223), SITE(100127)); t161223; });
}
return Value(true);
}
}
if (truthy(({ const Value t161225 = ({ const Value t161224 = get(self, NM(1149), SITE(100128)); truthy(t161224) ? t161224 : Value(less(get(self, NM(224), SITE(100129)), Value(0.4), 1)); }); truthy(t161225) ? t161225 : Value((truthy(get(get(self, NM(1520), SITE(100136)), NM(220), SITE(100137))) ? (!equal(get(get(self, NM(1520), SITE(100130)), NM(152), SITE(100131)), null) || less(get(get(self, NM(1520), SITE(100132)), NM(117), SITE(100133)), Value(0.0), 1)) : (less(get(self, NM(143), SITE(100134)), Value(0.4), 1) || less(get(self, NM(809), SITE(100135)), Value(0.4), 1)))); }))) {
return Value(false);
}
if (less(({ const Value t161226 = self; ({ const Value t161227[] = {get(self, NM(103), SITE(100138)), get(self, NM(296), SITE(100139))}; invoke(t161226, NM(611), SITE(100140), t161227, uint32_t(2)); }); }), Value((-0.55)), 1)) {
{
(void)({ Value t161229 = get(self, NM(1520), SITE(100142)); ({ const Value t161228 = get(self, NM(507), SITE(100141)); set(t161229, NM(2059), t161228, SITE(100143)); t161228; }); });
return Value(false);
}
}
(void)({ const double t161230 = 1.0; set(self, NM(1931), Value(t161230), SITE(100144)); t161230; });
(void)({ const bool t161231 = false; set(self, NM(3045), Value(t161231), SITE(100145)); t161231; });
return Value(true);
}
// ground 55751
Value w10841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69314 = c[0]; Value v_69315 = c[1]; 
return Value(Jmin(0.0, ((-({ double t161263 = (num(({ const Value t161260 = self; ({ const Value t161261[] = {s2_69314, v_69315, Value(1.0)}; invoke(t161260, NM(3111), SITE(100172), t161261, uint32_t(3)); }); })) - 0.08); (t161263 - num(({ const Value t161262[] = {self}; call(G.halfOf_1802, undefined, t161262, uint32_t(1)); }))); })) / 2.4)));
}
// function 55916
Value w10846(const Call& c) { (void)c;   const Value s2_69362 = c.fn->held_()[0];  Value o_69390 = c[0]; 
return Value((!truthy(get(o_69390, NM(757), SITE(101216))) && ({ Value t162062 = get(o_69390, NM(103), SITE(101217)); less(t162062, add(s2_69362, Value(450.0)), 1); })));
}
// golf 57595
Value w11081(const Call& c) { Globals& G = *now_; (void)c;     Value t_70290 = c[0]; 
double u_70291 = Jmod(num(t_70290), 5.0); double a2_70292 = ({ Value t163649 = ({ const Value t163647[] = {Value(u_70291), Value(0.8), Value(1.8)}; call(G.ease3_1942, undefined, t163647, uint32_t(3)); }); (num(t163649) * (1.0 - num(({ const Value t163648[] = {Value(u_70291), Value(2.1), Value(2.3)}; call(G.ease3_1942, undefined, t163648, uint32_t(3)); })))); }); double b_70293 = ({ Value t163652 = ({ const Value t163650[] = {Value(u_70291), Value(2.1), Value(2.5)}; call(G.ease3_1942, undefined, t163650, uint32_t(3)); }); (num(t163652) * (1.0 - num(({ const Value t163651[] = {Value(u_70291), Value(3.6), Value(4.4)}; call(G.ease3_1942, undefined, t163651, uint32_t(3)); })))); });
return made(SHAPE(1714), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_70292)) + (0.25 * b_70293))), Value((((-0.4) + (0.55 * a2_70292)) + (0.6 * b_70293)))}), listed({Value(((0.28 - (0.5 * a2_70292)) + (0.25 * b_70293))), Value((((-0.38) + (0.5 * a2_70292)) + (0.58 * b_70293)))}), Value((0.25 - (0.4 * b_70293)))});
}
// shop 63138
Value w11282(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71088 = c[0]; Value i_71089 = c[1]; Value B14_71090 = c[2]; Value T6_71091 = c[3]; 
(void)({ const Value t165740 = B14_71090; ({ const Value t165741[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t165742 = T6_71091; ({ const Value t165743[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t165742, NM(892), SITE(103229), t165743, uint32_t(1)); }); })}; invoke(t165740, NM(120), SITE(103230), t165741, uint32_t(5)); }); });
(void)({ const Value t165744 = B14_71090; ({ const Value t165745[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t165746 = T6_71091; ({ const Value t165747[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t165746, NM(892), SITE(103231), t165747, uint32_t(1)); }); })}; invoke(t165744, NM(509), SITE(103232), t165745, uint32_t(2)); }); });
(void)({ const Value t165748 = B14_71090; ({ const Value t165749[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t165750 = T6_71091; ({ const Value t165751[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t165750, NM(892), SITE(103233), t165751, uint32_t(1)); }); })}; invoke(t165748, NM(120), SITE(103234), t165749, uint32_t(5)); }); });
(void)({ const Value t165752 = B14_71090; ({ const Value t165753[] = {({ const Value t165754 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t165755[] = {Value(function(w11283, "", 1, {}, 2))}; invoke(t165754, NM(16), SITE(103235), t165755, uint32_t(1)); }); })}; invoke(t165752, NM(210), SITE(103236), t165753, uint32_t(1)); }); });
(void)({ const Value t165756 = B14_71090; ({ const Value t165757[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t165758 = T6_71091; ({ const Value t165759[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t165758, NM(892), SITE(103237), t165759, uint32_t(1)); }); })}; invoke(t165756, NM(120), SITE(103238), t165757, uint32_t(5)); }); });
(void)({ const Value t165760 = B14_71090; ({ const Value t165761[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t165762 = T6_71091; ({ const Value t165763[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t165762, NM(892), SITE(103239), t165763, uint32_t(1)); }); })}; invoke(t165760, NM(120), SITE(103240), t165761, uint32_t(5)); }); });
(void)({ const Value t165764 = T6_71091; ({ const Value t165765[] = {B14_71090}; invoke(t165764, NM(647), SITE(103241), t165765, uint32_t(1)); }); });
(void)({ const Value t165766 = B14_71090; ({ const Value t165767[] = {TX(11672), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t165768 = K2_71088; ({ const Value t165769[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t165768, NM(479), SITE(103242), t165769, uint32_t(2)); }); })}; invoke(t165766, NM(39), SITE(103243), t165767, uint32_t(5)); }); });
{ double q2_71093 = 0.0;
for (; (q2_71093 < 4.0); (q2_71093 = (q2_71093 + 1.0))) {
(void)({ const Value t165771 = B14_71090; ({ const Value t165772[] = {Value(11.6), Value((q2_71093 * 0.24)), Value(0.8), Value(0.24), ({ const Value t165773 = T6_71091; ({ const Value t165774[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t165773, NM(892), SITE(103244), t165774, uint32_t(1)); }); })}; invoke(t165771, NM(120), SITE(103245), t165772, uint32_t(5)); }); });
} }
(void)({ const Value t165775[] = {B14_71090, T6_71091, listed({listed({TX(11910), Value((-7.4))}), listed({TX(11909), Value(2.3)}), listed({TX(1737), Value(5.0)})})}; call(G.front2_2109, undefined, t165775, uint32_t(3)); });
return undefined;
}
// function 63593
Value w11338(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_71308 = c.fn->held_()[0];  Value q2_71309 = c[0]; 
Value o_71310 = ({ const Value t166574 = K2_71308; ({ const Value t166575[] = {({ const Value t166576 = get(K2_71308, NM(207), SITE(104118)); ({ const Value t166577[] = {q2_71309}; invoke(t166576, NM(193), SITE(104119), t166577, uint32_t(1)); }); }), get(get(K2_71308, NM(207), SITE(104120)), NM(104), SITE(104121)), Value(0.12)}; invoke(t166574, NM(480), SITE(104122), t166575, uint32_t(3)); }); });
return (less(get(get(K2_71308, NM(207), SITE(104126)), NM(65), SITE(104127)), Value(0.01), 1) ? ({ const Value t166578 = K2_71308; ({ const Value t166579[] = {o_71310, ({ const Value t166580[] = {q2_71309}; call(G.lampOn_2105, undefined, t166580, uint32_t(1)); }), Value((0.3 * num(get(get(K2_71308, NM(207), SITE(104123)), NM(65), SITE(104124)))))}; invoke(t166578, NM(480), SITE(104125), t166579, uint32_t(3)); }); }) : o_71310);
}
// group4 67285
Value w11400(const Call& c) { (void)c;     Value S44_71493 = c[0]; Value who3_71494 = c[1]; Value n3_71495 = c[2]; Value t167360 = c[3]; if (t167360.undef()) t167360 = TX(13); Value from4_71496 = t167360; Value t167361 = c[4]; if (t167361.undef()) t167361 = Value(1.0); Value gap3_71497 = t167361; 
return ({ const Value t167362 = global(NM(122), SITE(104699)); ({ const Value t167363[] = {made(SHAPE(6), {n3_71495}), Value(function(w11401, "", 2, {S44_71493, who3_71494, from4_71496, gap3_71497}, 2))}; invoke(t167362, NM(123), SITE(104700), t167363, uint32_t(2)); }); });
}
// function 68278
Value w11424(const Call& c) { (void)c;   const Value q2_71571 = c.fn->held_()[0];   
return get(q2_71571, NM(862), SITE(105026));
}
// function 68799
Value w11472(const Call& c) { (void)c;     Value j_71708 = c[0]; 
return get(j_71708, NM(862), SITE(105761));
}
// cap 70577
Value w11610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_72147 = get(self, NM(2297), SITE(107282));
return (!truthy(M7_72147) ? Value(1.0) : (truthy(get(M7_72147, NM(1005), SITE(107284))) ? Value(1.0) : get(M7_72147, NM(3), SITE(107283))));
}
// X 70881
Value f11678(Value v_72379, Value x_72371, Value m3_72373, Value d_72376) { 
return add(x_72371, Value(((num(v_72379) * num(m3_72373)) * num(d_72376))));
}
Value w11678(const Call& c) { (void)c; const Value x_72371 = c.fn->held_()[0]; const Value m3_72373 = c.fn->held_()[1]; const Value d_72376 = c.fn->held_()[2]; return Value(f11678(c[0], x_72371, m3_72373, d_72376)); }
// bowl 71020
Value w11699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72510 = c[0]; Value a2_72511 = c[1]; Value x_72512 = c[2]; Value y_72513 = c[3]; Value m3_72514 = c[4]; Value t_72515 = c[5]; Value line10_72516 = c[6]; 
Value P15_72517 = ({ const Value t171395[] = {K2_72510, a2_72511, x_72512, y_72513, m3_72514, line10_72516}; call(G.pen2_2236, undefined, t171395, uint32_t(6)); });
(void)({ const Value t171396 = P15_72517; ({ const Value t171397[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t171398[] = {({ const Value t171399 = get(a2_72511, NM(792), SITE(107881)); truthy(t171399) ? t171399 : TX(11989); })}; call(t_72515, undefined, t171398, uint32_t(1)); })}; invoke(t171396, NM(509), SITE(107882), t171397, uint32_t(2)); }); });
return undefined;
}
// function 72706
Value w11805(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_73216 = c.fn->held_()[0]; const double up6_73221 = num(c.fn->held_()[1]); const Value m3_73224 = c.fn->held_()[2];   
(void)({ const Value t172927 = get(K2_73216, NM(186), SITE(109014)); invoke(t172927, NM(35), SITE(109015), nullptr, uint32_t(0)); });
(void)({ const double t172928 = up6_73221; set(get(K2_73216, NM(186), SITE(109016)), NM(30), Value(t172928), SITE(109017)); t172928; });
(void)({ const Value t172929 = K2_73216; ({ const Value t172930[] = {get(m3_73224, NM(481), SITE(109018)), get(m3_73224, NM(522), SITE(109019)), ({ const Value t172931[] = {m3_73224, K2_73216}; call(G.herdsman_2271, undefined, t172931, uint32_t(2)); })}; invoke(t172929, NM(579), SITE(109020), t172930, uint32_t(3)); }); });
(void)({ const Value t172932 = get(K2_73216, NM(186), SITE(109021)); invoke(t172932, NM(40), SITE(109022), nullptr, uint32_t(0)); });
return undefined;
}
// hoistHook 72948
Value w11852(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_2454;
}
// pour 73389
Value w11907(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73444 = c[0]; Value seed2_73445 = c[1]; Value ph_73446 = c[2]; 
Value r4_73447 = ({ const Value t173280[] = {seed2_73445, Value(18.0)}; call(G.dice3_2294, undefined, t173280, uint32_t(2)); }); Value s2_73448 = ({ const Value t173281[] = {seed2_73445, Value(5.0)}; call(G.hash_268, undefined, t173281, uint32_t(2)); }); Value lean6_73449 = ({ const Value t173282[] = {Value(0.1), Value(0.42)}; call(r4_73447, undefined, t173282, uint32_t(2)); }); double n3_73450 = (less(call(r4_73447, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C7_73451 = Value(array());
{ double i_73453 = 0.0;
for (; (i_73453 < n3_73450); (i_73453 = (i_73453 + 1.0))) {
(void)({ const Value t173284 = C7_73451; ({ const Value t173285[] = {listed({Value(({ double t173287 = (num(W9_73444) * ((n3_73450 > 1.0) ? (0.33 + (0.34 * i_73453)) : 0.48)); (t173287 + (num(({ const Value t173286[] = {Value((-0.05)), Value(0.05)}; call(r4_73447, undefined, t173286, uint32_t(2)); })) * num(W9_73444))); })), Value((num(W9_73444) * num(({ const Value t173288[] = {Value(0.09), Value(0.15)}; call(r4_73447, undefined, t173288, uint32_t(2)); })))), ({ const Value t173289[] = {Value(0.7), Value(1.0)}; call(r4_73447, undefined, t173289, uint32_t(2)); })})}; invoke(t173284, NM(2), SITE(109054), t173285, uint32_t(1)); }); });
} }
double reach9_73452 = ({ Value t173291 = ({ const Value t173290[] = {Value(0.0), Value(0.35)}; call(r4_73447, undefined, t173290, uint32_t(2)); }); (num(t173291) * (less(call(r4_73447, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w11908, "", 2, {lean6_73449, s2_73448, ph_73446, C7_73451, Value(reach9_73452)}, 2));
}
// len 73433
Value w11912(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73506 = c[0]; Value seed2_73507 = c[1]; Value ph_73508 = c[2]; 
Value r4_73509 = ({ const Value t173387[] = {seed2_73507, Value(16.0)}; call(G.dice3_2294, undefined, t173387, uint32_t(2)); }); Value s2_73510 = ({ const Value t173388[] = {seed2_73507, Value(3.0)}; call(G.hash_268, undefined, t173388, uint32_t(2)); }); Value tilt2_73511 = ({ const Value t173389[] = {Value((-0.07)), Value(0.07)}; call(r4_73509, undefined, t173389, uint32_t(2)); }); Value lay5_73512 = ({ const Value t173390[] = {Value(5.0), Value(8.0)}; call(r4_73509, undefined, t173390, uint32_t(2)); }); bool cap5_73513 = less(call(r4_73509, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_73514 = (num(W9_73506) * num(({ const Value t173391[] = {Value(0.46), Value(0.54)}; call(r4_73509, undefined, t173391, uint32_t(2)); }))); double rx_73515 = (num(W9_73506) * num(({ const Value t173392[] = {Value(0.38), Value(0.43)}; call(r4_73509, undefined, t173392, uint32_t(2)); }))); Value hi_73516 = ({ const Value t173393[] = {Value(0.24), Value(0.32)}; call(r4_73509, undefined, t173393, uint32_t(2)); }); Value lo_73517 = ({ const Value t173394[] = {Value(0.13), Value(0.2)}; call(r4_73509, undefined, t173394, uint32_t(2)); }); double off3_73518 = (num(({ const Value t173395[] = {Value((-0.1)), Value(0.1)}; call(r4_73509, undefined, t173395, uint32_t(2)); })) * num(W9_73506));
return Value(function(w11913, "", 2, {s2_73510, ph_73508, Value(cx_73514), Value(rx_73515), tilt2_73511, hi_73516, lo_73517, lay5_73512, Value(cap5_73513), Value(off3_73518)}, 2));
}
// st 73612
Value w11936(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73782 = c[0]; Value ph_73783 = c[1]; 
Value s0_73784 = ({ const Value t173689[] = {s2_73782, Value(7.0)}; call(G.hash_268, undefined, t173689, uint32_t(2)); }); Value s1_73785 = ({ const Value t173690[] = {s2_73782, Value(8.0)}; call(G.hash_268, undefined, t173690, uint32_t(2)); });
return Value(function(w11937, "", 3, {s0_73784, s1_73785, ph_73783}, 2));
}
// when 75921
Value w12045(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74386 = c[0]; 
return ({ const Value t175585[] = {get(q2_74386, NM(268), SITE(110806)), Value(0.7), Value(0.95)}; call(G.ease_267, undefined, t175585, uint32_t(3)); });
}
// lamps 76652
Value w12112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74669 = c[0]; Value o_74670 = c[1]; Value z_74671 = c[2]; 
const Value t176683 = K2_74669; needObject(t176683); Value c2_74672 = get(t176683, NM(186), SITE(111629)); Value here3_74673 = get(t176683, NM(504), SITE(111630)); Value time_74674 = get(t176683, NM(507), SITE(111631)); Value css12_74675 = get(t176683, NM(479), SITE(111632)); double m3_74676 = ({ Value t176684 = get(K2_74669, NM(116), SITE(111633)); (num(t176684) / num(add(z_74671, get(K2_74669, NM(517), SITE(111634))))); }); Value x_74677 = ({ const Value t176685 = K2_74669; ({ const Value t176686[] = {get(o_74670, NM(103), SITE(111635)), z_74671}; invoke(t176685, NM(523), SITE(111636), t176686, uint32_t(2)); }); }); double W9_74678 = (num(({ const Value t176687 = get(o_74670, NM(85), SITE(111637)); truthy(t176687) ? t176687 : Value(4.0); })) * m3_74676);
if ((less(x_74677, Value((num(get(get(K2_74669, NM(488), SITE(111638)), NM(7), SITE(111639))) - W9_74678)), 0) || less(x_74677, add(get(K2_74669, NM(526), SITE(111640)), Value(W9_74678)), 1))) {
return undefined;
}
Value H7_74679 = get(get(self, NM(4), SITE(111641)), NM(42), SITE(111642)); Value y_74680 = ({ const Value t176688 = K2_74669; ({ const Value t176689[] = {({ const Value t176690[] = {get(o_74670, NM(103), SITE(111643))}; call(H7_74679, undefined, t176690, uint32_t(1)); }), z_74671}; invoke(t176688, NM(524), SITE(111644), t176689, uint32_t(2)); }); }); Value g_74681 = ({ const Value t176691 = get(self, NM(296), SITE(111645)); ({ const Value t176692[] = {o_74670}; invoke(t176691, NM(228), SITE(111646), t176692, uint32_t(1)); }); });
if (!truthy(g_74681)) {
return undefined;
}
(void)({ const Value t176693 = c2_74672; invoke(t176693, NM(35), SITE(111647), nullptr, uint32_t(0)); });
(void)({ const Value t176694 = c2_74672; ({ const Value t176695[] = {x_74677, y_74680}; invoke(t176694, NM(187), SITE(111648), t176695, uint32_t(2)); }); });
(void)({ const Value t176696 = c2_74672; ({ const Value t176697[] = {Value((-std::atan((({ Value t176700 = ({ const Value t176698[] = {add(get(o_74670, NM(103), SITE(111649)), Value(1.0))}; call(H7_74679, undefined, t176698, uint32_t(1)); }); (num(t176700) - num(({ const Value t176699[] = {Value((num(get(o_74670, NM(103), SITE(111650))) - 1.0))}; call(H7_74679, undefined, t176699, uint32_t(1)); }))); }) / 2.0))))}; invoke(t176696, NM(279), SITE(111651), t176697, uint32_t(1)); }); });
(void)({ const Value t176701 = c2_74672; ({ const Value t176702[] = {get(o_74670, NM(370), SITE(111652)), Value(1.0)}; invoke(t176701, NM(188), SITE(111653), t176702, uint32_t(2)); }); });
Value id_74682 = ({ const Value t176703 = get(o_74670, NM(80), SITE(111654)); !t176703.none() ? t176703 : Value(double(i32((num(get(o_74670, NM(85), SITE(111655))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_74681, NM(4), SITE(111656)))) {
(void)({ const Value t176704 = self; ({ const Value t176705[] = {K2_74669, get(g_74681, NM(4), SITE(111657)), Value(m3_74676), Value((0.5 + (0.5 * std::sin(({ Value t176708 = ({ const Value t176706 = self; ({ const Value t176707[] = {here3_74673, id_74682}; invoke(t176706, NM(1054), SITE(111658), t176707, uint32_t(2)); }); }); (num(t176708) * G.TAU27_2404); }))))), Value(({ Value t176713 = ({ const Value t176709[] = {get(here3_74673, NM(542), SITE(111659)), Value(0.03), Value(0.1)}; call(G.ease_267, undefined, t176709, uint32_t(3)); }); Jmax(num(t176713), ({ Value t176712 = ({ const Value t176710[] = {get(here3_74673, NM(729), SITE(111660)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t176710, uint32_t(3)); }); (num(t176712) * num(({ const Value t176711[] = {get(o_74670, NM(296), SITE(111661)), Value(8.0), Value(16.0)}; call(G.ease_267, undefined, t176711, uint32_t(3)); }))); })); }))}; invoke(t176704, NM(3238), SITE(111662), t176705, uint32_t(5)); }); });
}
if ((less(get(here3_74673, NM(730), SITE(111663)), Value(420.0), 0) && less(({ const Value t176714[] = {id_74682, Value(71.0)}; call(G.hash_268, undefined, t176714, uint32_t(2)); }), Value(0.85), 0))) {
{
double near14_74683 = (1.0 - num(({ const Value t176715[] = {get(here3_74673, NM(730), SITE(111664)), Value(160.0), Value(420.0)}; call(G.ease_267, undefined, t176715, uint32_t(3)); }))); double r4_74684 = Jmax(2.2, (0.16 * m3_74676));
if (truthy(get(g_74681, NM(61), SITE(111665)))) {
{
(void)({ const Value t176716 = get(self, NM(296), SITE(111666)); ({ const Value t176717[] = {c2_74672, Value((num(element(get(g_74681, NM(61), SITE(111667)), 0.0)) * m3_74676)), Value(((-num(element(get(g_74681, NM(61), SITE(111668)), 1.0))) * m3_74676)), Value(((1.5 * m3_74676) * (0.5 + (0.5 * near14_74683)))), Value(((1.1 * m3_74676) * (0.5 + (0.5 * near14_74683)))), get(K2_74669, NM(1453), SITE(111669)), Value((0.8 * near14_74683))}; invoke(t176716, NM(211), SITE(111670), t176717, uint32_t(7)); }); });
(void)({ const Value t176720 = ({ const Value t176718[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t176719[] = {Value(near14_74683), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t176719, uint32_t(3)); })}; call(css12_74675, undefined, t176718, uint32_t(2)); }); set(c2_74672, NM(27), t176720, SITE(111671)); t176720; });
(void)({ const Value t176721 = c2_74672; ({ const Value t176722[] = {Value(((num(element(get(g_74681, NM(61), SITE(111672)), 0.0)) * m3_74676) - (r4_74684 * 0.3))), Value((((-num(element(get(g_74681, NM(61), SITE(111673)), 1.0))) * m3_74676) - (r4_74684 * 0.4))), Value((r4_74684 * 0.8)), Value((r4_74684 * 0.8))}; invoke(t176721, NM(46), SITE(111674), t176722, uint32_t(4)); }); });
}
}
if (truthy(get(g_74681, NM(116), SITE(111675)))) {
{
(void)({ const Value t176723 = get(self, NM(296), SITE(111676)); ({ const Value t176724[] = {c2_74672, Value((num(add(element(get(g_74681, NM(116), SITE(111677)), 0.0), Value(0.9))) * m3_74676)), Value(((-0.32) * m3_74676)), Value((2.2 * m3_74676)), Value((0.5 * m3_74676)), get(K2_74669, NM(1451), SITE(111678)), Value((0.34 * near14_74683))}; invoke(t176723, NM(211), SITE(111679), t176724, uint32_t(7)); }); });
(void)({ const Value t176727 = ({ const Value t176725[] = {get(K2_74669, NM(1451), SITE(111680)), Value((0.95 * num(({ const Value t176726[] = {Value(near14_74683), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t176726, uint32_t(3)); }))))}; call(css12_74675, undefined, t176725, uint32_t(2)); }); set(c2_74672, NM(27), t176727, SITE(111681)); t176727; });
(void)({ const Value t176728 = c2_74672; ({ const Value t176729[] = {Value(((num(element(get(g_74681, NM(116), SITE(111682)), 0.0)) * m3_74676) - 1.6)), Value(((-0.38) * m3_74676)), Value(2.2), Value(1.8)}; invoke(t176728, NM(46), SITE(111683), t176729, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t176730 = c2_74672; invoke(t176730, NM(40), SITE(111684), nullptr, uint32_t(0)); });
return undefined;
}
// r 77927
Value w12209(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75751 = c[0]; Value b_75752 = c[1]; Value w_75753 = c[2]; Value h4_75754 = c[3]; Value f3_75755 = c[4]; Value t178662 = c[5]; if (t178662.undef()) t178662 = Value(1.0); Value s2_75756 = t178662; Value t178663 = c[6]; if (t178663.undef()) t178663 = Value(0.0); Value r4_75757 = t178663; Value lw_75758 = c[7]; 
Value x_75759 = get(self, NM(7), SITE(113341));
(void)({ const Value t178664 = x_75759; invoke(t178664, NM(119), SITE(113342), nullptr, uint32_t(0)); });
if (truthy(r4_75757)) {
(void)({ const Value t178665 = x_75759; ({ const Value t178666[] = {a2_75751, b_75752, w_75753, h4_75754, r4_75757}; invoke(t178665, NM(1634), SITE(113343), t178666, uint32_t(5)); }); });
} else {
(void)({ const Value t178667 = x_75759; ({ const Value t178668[] = {a2_75751, b_75752, w_75753, h4_75754}; invoke(t178667, NM(120), SITE(113344), t178668, uint32_t(4)); }); });
}
if (truthy(f3_75755)) {
{
(void)({ const Value t178669 = f3_75755; set(x_75759, NM(27), t178669, SITE(113345)); t178669; });
(void)({ const Value t178670 = x_75759; invoke(t178670, NM(204), SITE(113346), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178671 = self; ({ const Value t178672[] = {s2_75756, lw_75758}; invoke(t178671, NM(190), SITE(113347), t178672, uint32_t(2)); }); });
return undefined;
}
// function 78071
Value w12230(const Call& c) { (void)c;   const Value col_75866 = c.fn->held_()[0];  Value p2_75867 = c[0]; 
(void)({ const Value t178803 = p2_75867; ({ const Value t178804[] = {TX(12075), col_75866}; invoke(t178803, NM(473), SITE(113439), t178804, uint32_t(2)); }); });
(void)({ const Value t178805 = p2_75867; ({ const Value t178806[] = {Value(0.0), Value(0.022), Value(0.009), TX(12076), Value(0.4)}; invoke(t178805, NM(171), SITE(113440), t178806, uint32_t(5)); }); });
(void)({ const Value t178807 = p2_75867; ({ const Value t178808[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(12076), Value(0.4)}; invoke(t178807, NM(171), SITE(113441), t178808, uint32_t(5)); }); });
return undefined;
}
// lift 78695
Value w12307(const Call& c) { (void)c;      
return undefined;
}
// function 78867
Value w12323(const Call& c) { (void)c;   const Value G23_76132 = c.fn->held_()[0]; const Value p_76131 = c.fn->held_()[1]; const Value hx7_76136 = c.fn->held_()[2]; const Value hy2_76137 = c.fn->held_()[3]; const double a2_76138 = num(c.fn->held_()[4]);  Value p2_76142 = c[0]; 
return ({ const Value t179720 = p2_76142; ({ const Value t179721[] = {Value(0.0), Value(0.0), Value(function(w12324, "", 1, {G23_76132, p_76131, hx7_76136, hy2_76137, Value(a2_76138)}, 2))}; invoke(t179720, NM(638), SITE(113934), t179721, uint32_t(3)); }); });
}
// mesh2 79068
Value w12357(const Call& c) { Globals& G = *now_; (void)c;     Value p_76255 = c[0]; Value x_76256 = c[1]; Value push_76257 = c[2]; Value near14_76258 = c[3]; 
double y12_76259 = 2.0;
for (Walk t179968((truthy(near14_76258) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t179968.next();) { Value q2_76262 = t179968.now();
{
Value l_76263 = Value(array());
{ double y_76264 = 0.0;
for (; (y_76264 <= (y12_76259 + 0.01)); (void)(y_76264 = (y_76264 + 0.1))) {
(void)({ const Value t179970 = l_76263; ({ const Value t179971[] = {listed({({ Value t179972 = f12358(y_76264, x_76256, push_76257, y12_76259, near14_76258); add(t179972, Value((num(q2_76262) * (1.0 - (0.25 * num(push_76257)))))); }), Value(y_76264)})}; invoke(t179970, NM(2), SITE(114084), t179971, uint32_t(1)); }); });
} }
(void)({ const Value t179973 = p_76255; ({ const Value t179974[] = {l_76263, TX(12324), Value(0.04)}; invoke(t179973, NM(117), SITE(114085), t179974, uint32_t(3)); }); });
(void)({ const Value t179975 = p_76255; ({ const Value t179976[] = {l_76263, TX(1925), Value(0.026)}; invoke(t179975, NM(117), SITE(114086), t179976, uint32_t(3)); }); });
}
}
{ double y_76265 = 0.12;
for (; (y_76265 < y12_76259); (void)(y_76265 = (y_76265 + 0.22))) {
(void)({ const Value t179978 = p_76255; ({ const Value t179979[] = {listed({listed({f12358(y_76265, x_76256, push_76257, y12_76259, near14_76258), Value(y_76265)}), listed({({ Value t179981 = f12358(y_76265, x_76256, push_76257, y12_76259, near14_76258); add(t179981, Value(({ double t179980 = (truthy(near14_76258) ? 0.52 : 0.4); (t179980 * (1.0 - (0.25 * num(push_76257)))); }))); }), Value((y_76265 + 0.02))})}), TX(1926), Value(0.02)}; invoke(t179978, NM(117), SITE(114087), t179979, uint32_t(3)); }); });
} }
if (truthy(near14_76258)) {
{
(void)({ const Value t179982 = p_76255; ({ const Value t179983[] = {add(x_76256, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1940), G.INK5_2494, Value(0.02)}; invoke(t179982, NM(61), SITE(114088), t179983, uint32_t(7)); }); });
{ double y_76266 = 0.2;
for (; (y_76266 < 2.1); (void)(y_76266 = (y_76266 + 0.4))) {
(void)({ const Value t179985 = p_76255; ({ const Value t179986[] = {add(x_76256, Value(0.56)), Value(y_76266), Value(0.1), Value(0.16), TX(1916), Value(0.0)}; invoke(t179985, NM(61), SITE(114089), t179986, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// css2 80639
Value w12440(const Call& c) { (void)c;     Value c2_76724 = c[0]; Value t180805 = c[1]; if (t180805.undef()) t180805 = Value(1.0); Value a2_76725 = t180805; 
return glue({TX(218), Value(double(i32(num(element(c2_76724, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_76724, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_76724, 2.0))) | i32(0.0))), TX(1), (less(a2_76725, Value(0.004), 0) ? Value(0.0) : ({ const Value t180806 = a2_76725; ({ const Value t180807[] = {Value(3.0)}; invoke(t180806, NM(437), SITE(114657), t180807, uint32_t(1)); }); })), TX(22)});
}
// tan 81870
Value w12516(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_77127 = c.fn->held_()[0]; const Value H7_77142 = c.fn->held_()[1];  Value q2_77146 = c[0]; 
return Value(((num(({ const Value t181747 = self; ({ const Value t181748[] = {get(i_77127, NM(103), SITE(115228)), q2_77146}; invoke(t181747, NM(81), SITE(115229), t181748, uint32_t(2)); }); })) - num(H7_77142)) / num(q2_77146)));
}
// set3 82117
Value w12546(const Call& c) { (void)c;     Value n3_77332 = c[0]; Value f3_77333 = c[1]; 
return ({ const Value t182020 = global(NM(122), SITE(115362)); ({ const Value t182021[] = {made(SHAPE(6), {n3_77332}), Value(function(w12547, "", 2, {f3_77333}, 2))}; invoke(t182020, NM(123), SITE(115363), t182021, uint32_t(2)); }); });
}
// woodbridge 87453
Value w12592(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77624 = c[0]; Value i_77625 = c[1]; Value T6_77626 = c[2]; 
Value R6_77627 = ({ const Value t182772[] = {K2_77624}; call(G.river3_2717, undefined, t182772, uint32_t(1)); });
if (!truthy(R6_77627)) {
return undefined;
}
double z_77628 = 128.0;
if ((less(({ const Value t182773[] = {get(K2_77624, NM(515), SITE(115782)), Value((num(get(i_77625, NM(103), SITE(115783))) - 80.0))}; call(G.far3_1114, undefined, t182773, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t182774[] = {get(K2_77624, NM(515), SITE(115784)), add(get(i_77625, NM(103), SITE(115785)), Value(80.0))}; call(G.far3_1114, undefined, t182774, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_77629 = ({ Value t182775 = get(K2_77624, NM(116), SITE(115786)); (num(t182775) / num(add(Value(z_77628), get(K2_77624, NM(517), SITE(115787))))); }); Value P15_77630 = ({ const Value t182776[] = {K2_77624, ({ Obj* t182777 = object(4); copyInto(t182777, T6_77626); t182777->put(NM(481), ({ const Value t182778 = K2_77624; ({ const Value t182779[] = {get(i_77625, NM(103), SITE(115788)), Value(z_77628)}; invoke(t182778, NM(523), SITE(115789), t182779, uint32_t(2)); }); })); t182777->put(NM(8), ({ const Value t182780 = K2_77624; ({ const Value t182781[] = {get(R6_77627, NM(677), SITE(115790)), Value(z_77628)}; invoke(t182780, NM(524), SITE(115791), t182781, uint32_t(2)); }); })); t182777->put(NM(302), Value(m3_77629)); Value{t182777}; }), made(SHAPE(273), {Value((less(({ const Value t182782 = T6_77626; ({ const Value t182783[] = {Value(1.0)}; invoke(t182782, NM(61), SITE(115792), t182783, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2728, undefined, t182776, uint32_t(3)); }); Value wood5_77631 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_77632 = 92.0;
Value st6_77633 = Value(array());
{ double e_77634 = 0.0;
for (; (e_77634 <= 16.0); (e_77634 = (e_77634 + 1.0))) {
{
double a2_77635 = ((-l_77632) + (((e_77634 * 2.0) * l_77632) / 16.0));
(void)({ const Value t182785 = st6_77633; ({ const Value t182786[] = {listed({listed({Value(a2_77635), Value((-1.0))}), listed({Value(a2_77635), Value(2.6)})}), listed({listed({Value((a2_77635 + 1.2)), Value((-1.0))}), listed({Value((a2_77635 + 1.2)), Value(2.6)})})}; invoke(t182785, NM(2), SITE(115793), t182786, uint32_t(2)); }); });
}
} }
(void)({ const Value t182787 = P15_77630; ({ const Value t182788[] = {st6_77633, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_77629)))}; invoke(t182787, NM(210), SITE(115794), t182788, uint32_t(3)); }); });
for (Walk t182789(listed({Value((-1.0)), Value(1.0)})); t182789.next();) { Value d_77636 = t182789.now();
{
(void)({ const Value t182790 = P15_77630; ({ const Value t182791[] = {listed({listed({Value((num(d_77636) * (l_77632 - 2.0))), Value((-1.0))}), listed({Value((num(d_77636) * (l_77632 - 2.0))), Value(2.4)}), listed({Value((num(d_77636) * (l_77632 + 22.0))), Value(1.6)}), listed({Value((num(d_77636) * (l_77632 + 30.0))), Value((-1.0))})}), G.STONE2_2720}; invoke(t182790, NM(487), SITE(115795), t182791, uint32_t(2)); }); });
(void)({ const Value t182792 = P15_77630; ({ const Value t182793[] = {Value((num(d_77636) * (l_77632 + 9.0))), Value(1.8), Value(12.0), TX(225), add(Value(2.0), d_77636)}; invoke(t182792, NM(500), SITE(115796), t182793, uint32_t(5)); }); });
(void)({ const Value t182794 = P15_77630; ({ const Value t182795[] = {Value((num(d_77636) * (l_77632 + 18.0))), Value(1.4), Value(9.0), TX(225), Value(4.0)}; invoke(t182794, NM(500), SITE(115797), t182795, uint32_t(5)); }); });
}
}
(void)({ const Value t182796 = P15_77630; ({ const Value t182797[] = {Value((-l_77632)), Value(2.5), Value((2.0 * l_77632)), Value(1.3), wood5_77631}; invoke(t182796, NM(488), SITE(115798), t182797, uint32_t(5)); }); });
(void)({ const Value t182798 = P15_77630; ({ const Value t182799[] = {Value((-l_77632)), Value(3.8), Value((2.0 * l_77632)), Value(1.5), ({ const Value t182800 = K2_77624; ({ const Value t182801[] = {({ const Value t182802 = K2_77624; ({ const Value t182803[] = {({ const Value t182804 = get(K2_77624, NM(207), SITE(115799)); ({ const Value t182805[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t182804, NM(193), SITE(115800), t182805, uint32_t(1)); }); }), G.WARM3_1031, Value((0.45 * num(({ const Value t182806 = get(K2_77624, NM(207), SITE(115801)); ({ const Value t182807[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t182806, NM(220), SITE(115802), t182807, uint32_t(4)); }); }))))}; invoke(t182802, NM(480), SITE(115803), t182803, uint32_t(3)); }); })}; invoke(t182800, NM(479), SITE(115804), t182801, uint32_t(1)); }); }), Value(false)}; invoke(t182798, NM(488), SITE(115805), t182799, uint32_t(6)); }); });
(void)({ const Value t182808 = P15_77630; ({ const Value t182809[] = {({ const Value t182810 = global(NM(122), SITE(115806)); ({ const Value t182811[] = {made(SHAPE(6), {Value(47.0)}), Value(function(w12593, "", 2, {Value(l_77632)}, 2))}; invoke(t182810, NM(123), SITE(115807), t182811, uint32_t(2)); }); }), wood5_77631, Value(1.0)}; invoke(t182808, NM(210), SITE(115808), t182809, uint32_t(3)); }); });
(void)({ const Value t182812 = P15_77630; ({ const Value t182813[] = {listed({listed({Value(((-l_77632) - 1.0)), Value(5.1)}), listed({Value(((-l_77632) + 0.6)), Value(7.9)}), listed({Value((l_77632 - 0.6)), Value(7.9)}), listed({Value((l_77632 + 1.0)), Value(5.1)})}), ({ const Value t182814 = P15_77630; ({ const Value t182815[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t182814, NM(491), SITE(115809), t182815, uint32_t(1)); }); })}; invoke(t182812, NM(487), SITE(115810), t182813, uint32_t(2)); }); });
if ((less(get(K2_77624, NM(559), SITE(115811)), Value(0.3), 0) && less(get(K2_77624, NM(294), SITE(115812)), Value(0.5), 0))) {
{ double e_77639 = 0.0;
for (; (e_77639 < 46.0); (e_77639 = (e_77639 + 1.0))) {
(void)({ const Value t182817 = P15_77630; ({ const Value t182818[] = {Value((((-l_77632) + 1.0) + (e_77639 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t182819 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t182819, double(i32(e_77639) & i32(1.0))); }), Value(false)}; invoke(t182817, NM(488), SITE(115813), t182818, uint32_t(6)); }); });
} }
}
(void)({ const Value t182820 = P15_77630; ({ const Value t182821[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t182820, NM(496), SITE(115814), t182821, uint32_t(5)); }); });
(void)({ const Value t182822 = P15_77630; ({ const Value t182823[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t182824 = P15_77630; ({ const Value t182825[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t182824, NM(491), SITE(115815), t182825, uint32_t(1)); }); })}; invoke(t182822, NM(487), SITE(115816), t182823, uint32_t(2)); }); });
(void)({ const Value t182826 = P15_77630; ({ const Value t182827[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_77625, NM(516), SITE(115817))}; invoke(t182826, NM(495), SITE(115818), t182827, uint32_t(9)); }); });
(void)({ const Value t182828 = P15_77630; ({ const Value t182829[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t182828, NM(493), SITE(115819), t182829, uint32_t(3)); }); });
{ double e_77640 = 0.0;
for (; (e_77640 < 5.0); (e_77640 = (e_77640 + 1.0))) {
{
double a2_77641 = ({ double t182832 = ((-70.0) + (e_77640 * 8.0)); (t182832 + (2.0 * std::sin(({ double t182831 = (num(get(K2_77624, NM(507), SITE(115820))) * 0.2); (t182831 + e_77640); })))); });
(void)({ const Value t182833 = P15_77630; ({ const Value t182834[] = {listed({listed({Value(a2_77641), Value(0.0)}), listed({Value((a2_77641 + 0.3)), Value(0.5)}), listed({Value((a2_77641 + 1.0)), Value(0.45)}), listed({Value((a2_77641 + 1.1)), Value(1.1)}), listed({Value((a2_77641 + 1.4)), Value(0.9)}), listed({Value((a2_77641 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t182833, NM(487), SITE(115821), t182834, uint32_t(3)); }); });
}
} }
(void)({ const Value t182835[] = {K2_77624, P15_77630, Value((-l_77632)), Value(l_77632), Value(3.0)}; call(G.mirror3_1042, undefined, t182835, uint32_t(5)); });
return undefined;
}
// foot3 88212
Value w12664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78104 = c[0]; Value i_78105 = c[1]; 
double z_78106 = 66.0; Value sd_78107 = get(i_78105, NM(516), SITE(116606)); Value P15_78108 = ({ const Value t184066[] = {K2_78104, get(i_78105, NM(103), SITE(116607)), Value(z_78106), sd_78107}; call(G.at7_2741, undefined, t184066, uint32_t(4)); });
if (truthy(({ const Value t184067[] = {K2_78104}; call(G.snowy_2742, undefined, t184067, uint32_t(1)); }))) {
{
(void)({ const Value t184068 = P15_78108; ({ const Value t184069[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t184068, NM(488), SITE(116608), t184069, uint32_t(5)); }); });
(void)({ const Value t184070 = P15_78108; ({ const Value t184071[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t184072 = P15_78108; ({ const Value t184073[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t184072, NM(491), SITE(116609), t184073, uint32_t(1)); }); })}; invoke(t184070, NM(487), SITE(116610), t184071, uint32_t(2)); }); });
(void)({ const Value t184074 = P15_78108; ({ const Value t184075[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t184076 = K2_78104; ({ const Value t184077[] = {({ const Value t184078 = K2_78104; ({ const Value t184079[] = {({ const Value t184080 = get(K2_78104, NM(207), SITE(116611)); ({ const Value t184081[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t184080, NM(193), SITE(116612), t184081, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t184082 = get(K2_78104, NM(207), SITE(116613)); ({ const Value t184083[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t184082, NM(220), SITE(116614), t184083, uint32_t(4)); }); }))))}; invoke(t184078, NM(480), SITE(116615), t184079, uint32_t(3)); }); })}; invoke(t184076, NM(479), SITE(116616), t184077, uint32_t(1)); }); })}; invoke(t184074, NM(488), SITE(116617), t184075, uint32_t(5)); }); });
(void)({ const Value t184084 = P15_78108; ({ const Value t184085[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED10_2736}; invoke(t184084, NM(488), SITE(116618), t184085, uint32_t(5)); }); });
(void)({ const Value t184086 = P15_78108; ({ const Value t184087[] = {TX(12335), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t184086, NM(39), SITE(116619), t184087, uint32_t(4)); }); });
(void)({ const Value t184088 = P15_78108; ({ const Value t184089[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t184088, NM(487), SITE(116620), t184089, uint32_t(2)); }); });
(void)({ const Value t184090 = P15_78108; ({ const Value t184091[] = {({ Arr* t184092 = array(2); t184092->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t184092, ({ const Value t184093 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t184094[] = {Value(function(w12666, "", 1, {}, 2))}; invoke(t184093, NM(16), SITE(116621), t184094, uint32_t(1)); }); })); Value{t184092}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t184090, NM(210), SITE(116622), t184091, uint32_t(3)); }); });
if (truthy(({ const Value t184096 = ({ const Value t184095[] = {K2_78104}; call(G.out3_2743, undefined, t184095, uint32_t(1)); }); !truthy(t184096) ? t184096 : Value(less(get(get(K2_78104, NM(207), SITE(116623)), NM(577), SITE(116624)), Value((-3.0)), 1)); }))) {
{
{ double e_78113 = 0.0;
for (; (e_78113 < 6.0); (e_78113 = (e_78113 + 1.0))) {
{
double u_78114 = Jmod(({ double t184100 = ((num(get(K2_78104, NM(507), SITE(116625))) * 0.6) / 26.0); (t184100 + (({ double t184099 = e_78113; (t184099 + (0.7 * num(({ const Value t184098[] = {sd_78107, Value(e_78113), Value(41.0)}; call(G.hash_268, undefined, t184098, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_78115 = ((-20.0) + (26.0 * u_78114)); double y_78116 = (0.5 + (2.1 * u_78114)); double w_78117 = (1.1 * num(get(P15_78108, NM(302), SITE(116626))));
(void)({ const Value t184101[] = {K2_78104, ({ const Value t184102 = P15_78108; ({ const Value t184103[] = {Value(x_78115)}; invoke(t184102, NM(481), SITE(116627), t184103, uint32_t(1)); }); }), ({ const Value t184104 = P15_78108; ({ const Value t184105[] = {Value(y_78116)}; invoke(t184104, NM(485), SITE(116628), t184105, uint32_t(1)); }); }), Value(w_78117), Value(0.0), ({ const Value t184106 = K2_78104; ({ const Value t184107[] = {({ const Value t184108 = get(K2_78104, NM(207), SITE(116629)); ({ const Value t184109[] = {({ const Value t184110[] = {({ Value t184111 = G.SUITS2_2739; element(t184111, Jmod(num(add(Value((e_78113 * 2.0)), sd_78107)), 9.0)); })}; call(G.hex6_2757, undefined, t184110, uint32_t(1)); })}; invoke(t184108, NM(193), SITE(116630), t184109, uint32_t(1)); }); })}; invoke(t184106, NM(479), SITE(116631), t184107, uint32_t(1)); }); })}; call(G.rider3_2756, undefined, t184101, uint32_t(6)); });
}
} }
Value g_78112 = ({ const Value t184112[] = {K2_78104, Value(9.0), Value(0.8), Value((num(f12665(1.0, sd_78107)) * 2.0))}; call(G.toFro_1038, undefined, t184112, uint32_t(4)); });
{ double e_78118 = 0.0;
for (; (e_78118 < 6.0); (e_78118 = (e_78118 + 1.0))) {
{
double x_78119 = ({ Value t184115 = add(Value(20.0), get(g_78112, NM(7), SITE(116632))); (num(t184115) - (({ Value t184114 = get(g_78112, NM(370), SITE(116633)); (num(t184114) * e_78118); }) * 1.9)); });
(void)({ const Value t184116[] = {K2_78104, ({ const Value t184117 = P15_78108; ({ const Value t184118[] = {Value(x_78119)}; invoke(t184117, NM(481), SITE(116634), t184118, uint32_t(1)); }); }), ({ const Value t184119 = P15_78108; ({ const Value t184120[] = {Value((-0.3))}; invoke(t184119, NM(485), SITE(116635), t184120, uint32_t(1)); }); }), Value(({ double t184121 = (truthy(e_78118) ? 1.12 : 1.76); (t184121 * num(get(P15_78108, NM(302), SITE(116636)))); })), Value((0.5 * std::sin(({ double t184122 = (num(get(K2_78104, NM(507), SITE(116637))) * 1.4); (t184122 + e_78118); })))), ({ const Value t184123 = K2_78104; ({ const Value t184124[] = {({ const Value t184125 = get(K2_78104, NM(207), SITE(116638)); ({ const Value t184126[] = {(truthy(e_78118) ? ({ const Value t184127[] = {({ Value t184128 = G.SUITS2_2739; element(t184128, Jmod(num(add(Value(e_78118), sd_78107)), 9.0)); })}; call(G.hex6_2757, undefined, t184127, uint32_t(1)); }) : G.RED10_2736)}; invoke(t184125, NM(193), SITE(116639), t184126, uint32_t(1)); }); })}; invoke(t184123, NM(479), SITE(116640), t184124, uint32_t(1)); }); })}; call(G.rider3_2756, undefined, t184116, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t184129 = P15_78108; ({ const Value t184130[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t184129, NM(496), SITE(116641), t184130, uint32_t(5)); }); });
(void)({ const Value t184131 = P15_78108; ({ const Value t184132[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t184131, NM(489), SITE(116642), t184132, uint32_t(6)); }); });
(void)({ const Value t184133 = P15_78108; ({ const Value t184134[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t184133, NM(349), SITE(116643), t184134, uint32_t(4)); }); });
if ((less(get(get(K2_78104, NM(504), SITE(116644)), NM(608), SITE(116645)), Value((-1.5)), 0) && (less(get(get(K2_78104, NM(207), SITE(116646)), NM(65), SITE(116647)), Value(0.2), 1) || less(f12665(2.0, sd_78107), Value(0.4), 0)))) {
{ double e_78120 = 0.0;
for (; (e_78120 < 16.0); (e_78120 = (e_78120 + 1.0))) {
{
Value u_78121 = ({ Value t184136 = get(K2_78104, NM(507), SITE(116648)); f379(t184136, 0.32, e_78120, Value(16.0), sd_78107); });
(void)({ Value t184145 = get(K2_78104, NM(186), SITE(116649)); Value t184146 = ({ const Value t184137 = P15_78108; ({ const Value t184138[] = {Value((37.0 - (13.0 * num(u_78121))))}; invoke(t184137, NM(481), SITE(116650), t184138, uint32_t(1)); }); }); Value t184147 = ({ const Value t184139 = P15_78108; ({ const Value t184140[] = {Value(({ double t184141 = (2.6 + (5.2 * num(u_78121))); (t184141 - ((5.4 * num(u_78121)) * num(u_78121))); }))}; invoke(t184139, NM(485), SITE(116651), t184140, uint32_t(1)); }); }); double t184148 = ({ double t184142 = (0.5 + (2.6 * num(u_78121))); (t184142 * num(get(P15_78108, NM(302), SITE(116652)))); }); Value t184149 = ({ const Value t184143 = K2_78104; ({ const Value t184144[] = {get(get(K2_78104, NM(207), SITE(116653)), NM(506), SITE(116654)), G.WHITE3_1030, Value(0.5)}; invoke(t184143, NM(480), SITE(116655), t184144, uint32_t(3)); }); }); double t184150 = (0.3 * (1.0 - num(u_78121))); f417(t184145, t184146, t184147, t184148, t184149, Value(t184150), Value(e_78120)); });
}
} }
}
for (Walk t184151(listed({Value(27.0), Value(31.6)})); t184151.next();) { Value a2_78122 = t184151.now();
{
(void)({ const Value t184152 = P15_78108; ({ const Value t184153[] = {listed({listed({listed({a2_78122, Value(0.9)}), listed({add(a2_78122, Value(3.6)), Value(0.9)})}), listed({listed({a2_78122, Value(0.0)}), listed({a2_78122, Value(0.9)})}), listed({listed({add(a2_78122, Value(3.6)), Value(0.0)}), listed({add(a2_78122, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t184152, NM(210), SITE(116656), t184153, uint32_t(3)); }); });
(void)({ const Value t184154 = P15_78108; ({ const Value t184155[] = {({ const Value t184156 = global(NM(122), SITE(116657)); ({ const Value t184157[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w12667, "", 2, {a2_78122}, 2))}; invoke(t184156, NM(123), SITE(116658), t184157, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t184154, NM(210), SITE(116659), t184155, uint32_t(3)); }); });
(void)({ const Value t184158 = P15_78108; ({ const Value t184159[] = {({ const Value t184160 = global(NM(122), SITE(116660)); ({ const Value t184161[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w12668, "", 2, {a2_78122}, 2))}; invoke(t184160, NM(123), SITE(116661), t184161, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t184158, NM(210), SITE(116662), t184159, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t184162 = P15_78108; ({ const Value t184163[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t184162, NM(488), SITE(116663), t184163, uint32_t(5)); }); });
(void)({ const Value t184164 = P15_78108; ({ const Value t184165[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t184166 = P15_78108; ({ const Value t184167[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t184166, NM(491), SITE(116664), t184167, uint32_t(1)); }); })}; invoke(t184164, NM(487), SITE(116665), t184165, uint32_t(2)); }); });
(void)({ const Value t184168 = P15_78108; ({ const Value t184169[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t184170 = K2_78104; ({ const Value t184171[] = {({ const Value t184172 = K2_78104; ({ const Value t184173[] = {({ const Value t184174 = get(K2_78104, NM(207), SITE(116666)); ({ const Value t184175[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t184174, NM(193), SITE(116667), t184175, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t184176 = get(K2_78104, NM(207), SITE(116668)); ({ const Value t184177[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t184176, NM(220), SITE(116669), t184177, uint32_t(4)); }); }))))}; invoke(t184172, NM(480), SITE(116670), t184173, uint32_t(3)); }); })}; invoke(t184170, NM(479), SITE(116671), t184171, uint32_t(1)); }); })}; invoke(t184168, NM(488), SITE(116672), t184169, uint32_t(5)); }); });
(void)({ const Value t184178 = P15_78108; ({ const Value t184179[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t184178, NM(488), SITE(116673), t184179, uint32_t(5)); }); });
(void)({ const Value t184180 = P15_78108; ({ const Value t184181[] = {TX(12336), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t184180, NM(39), SITE(116674), t184181, uint32_t(4)); }); });
(void)({ const Value t184182 = P15_78108; ({ const Value t184183[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t184182, NM(487), SITE(116675), t184183, uint32_t(2)); }); });
(void)({ const Value t184184 = P15_78108; ({ const Value t184185[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P15_78108, NM(190), SITE(116676)), Value(1.0)}; invoke(t184184, NM(210), SITE(116677), t184185, uint32_t(3)); }); });
(void)({ const Value t184186 = P15_78108; ({ const Value t184187[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t184186, NM(210), SITE(116678), t184187, uint32_t(3)); }); });
for (Walk t184188(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t184188.next();) { const Value t184189 = listOf(t184188.now()); Value b_78127 = element(t184189, 0.0); Value d_78128 = element(t184189, 1.0);
(void)({ const Value t184190 = P15_78108; ({ const Value t184191[] = {listed({listed({Value(14.0), b_78127}), listed({Value(14.0), add(b_78127, Value(0.36))}), listed({Value((14.0 + (num(d_78128) * 1.5))), add(b_78127, Value(0.36))}), listed({Value((14.0 + (num(d_78128) * 1.8))), add(b_78127, Value(0.18))}), listed({Value((14.0 + (num(d_78128) * 1.5))), b_78127})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t184190, NM(487), SITE(116679), t184191, uint32_t(2)); }); });
}
if (truthy(({ const Value t184192[] = {K2_78104}; call(G.out3_2743, undefined, t184192, uint32_t(1)); }))) {
{ double e_78129 = 0.0;
for (; (e_78129 < 8.0); (e_78129 = (e_78129 + 1.0))) {
{
Value v_78130 = ({ const Value t184194[] = {K2_78104, Value(13.0), Value(1.25), Value((num(f12665((e_78129 + 30.0), sd_78107)) * 2.0))}; call(G.toFro_1038, undefined, t184194, uint32_t(4)); }); Value x_78131 = ({ double t184195 = ((-16.0) + (e_78129 * 6.0)); add(Value(t184195), (truthy(Jmod(e_78129, 3.0)) ? get(v_78130, NM(7), SITE(116680)) : Value(0.0))); });
(void)({ const Value t184196 = K2_78104; ({ const Value t184197[] = {add(get(i_78105, NM(103), SITE(116681)), x_78131), Value((z_78106 - 1.0)), ({ Obj* t184198 = object(6); copyInto(t184198, ({ const Value t184199 = K2_78104; ({ const Value t184200[] = {Value(double(i32(num(add(sd_78107, Value((e_78129 * 3.0))))) & i32(4095.0)))}; invoke(t184199, NM(578), SITE(116682), t184200, uint32_t(1)); }); })); t184198->put(NM(370), get(v_78130, NM(370), SITE(116683))); t184198->put(NM(784), (truthy(Jmod(e_78129, 3.0)) ? Value(((num(get(v_78130, NM(762), SITE(116684))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t184198->put(NM(84), ((Jmod(e_78129, 3.0) == 1.0) ? TX(1074) : ({ 0.0; undefined; }))); t184198->put(NM(790), (truthy(double(i32(e_78129) & i32(1.0))) ? ({ Value t184201 = G.SUITS2_2739; element(t184201, Jmod(e_78129, 9.0)); }) : ({ 0.0; undefined; }))); t184198->put(NM(297), Value(((Jmod(e_78129, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t184198}; })}; invoke(t184196, NM(579), SITE(116685), t184197, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// function 88339
Value w12678(const Call& c) { (void)c;     Value __78181 = c[0]; Value e_78182 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_78182) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_78182) * 0.22))), Value(1.7)})});
}
// function 88459
Value w12702(const Call& c) { (void)c;   const Value K2_78276 = c.fn->held_()[0]; const Value mat5_78282 = c.fn->held_()[1]; const Value css12_78278 = c.fn->held_()[2]; const Value mixc18_78279 = c.fn->held_()[3]; const Value z_78277 = c.fn->held_()[4]; const Value L5_78280 = c.fn->held_()[5]; const double dark5_78281 = num(c.fn->held_()[6]);  Value q2_78285 = c[0]; 
return (less(get(K2_78276, NM(559), SITE(116839)), Value(0.3), 1) ? f12701(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_78278, mixc18_78279, K2_78276, z_78277, L5_78280, dark5_78281) : ({ const Value t184498[] = {({ const Value t184499[] = {({ const Value t184500 = K2_78276; ({ const Value t184501[] = {z_78277, ({ const Value t184502 = L5_78280; ({ const Value t184503[] = {q2_78285}; invoke(t184502, NM(624), SITE(116836), t184503, uint32_t(1)); }); })}; invoke(t184500, NM(372), SITE(116837), t184501, uint32_t(2)); }); }), get(L5_78280, NM(104), SITE(116838)), Value(dark5_78281)}; call(mixc18_78279, undefined, t184499, uint32_t(3)); })}; call(css12_78278, undefined, t184498, uint32_t(1)); }));
}
// function 88575
Value w12724(const Call& c) { (void)c;   const Value c2_78323 = c.fn->held_()[0];   
return ({ const Value t184713 = c2_78323; invoke(t184713, NM(204), SITE(116974), nullptr, uint32_t(0)); });
}
// middle 88687
Value w12733(const Call& c) { Globals& G = *now_; (void)c;     Value world_78434 = c[0]; Value t_78435 = c[1]; 
if (truthy(get(t_78435, NM(459), SITE(117039)))) {
return null;
}
Value look7_78436 = ({ const Value t184804[] = {world_78434, Value((num(({ Value t184805 = get(t_78435, NM(103), SITE(117040)); add(t184805, get(t_78435, NM(101), SITE(117041))); })) / 2.0))}; call(G.lookOf4_2788, undefined, t184804, uint32_t(2)); }); bool chalet2_78437 = equal(look7_78436, TX(2081)); double G23_78438 = (chalet2_78437 ? 15.5 : 60.0); double g_78439 = Jround(((num(({ Value t184806 = get(t_78435, NM(103), SITE(117042)); add(t184806, get(t_78435, NM(101), SITE(117043))); })) / 2.0) / G23_78438)); double A3_78440 = (g_78439 * G23_78438); Value l_78441 = ({ const Value t184807 = world_78434; ({ const Value t184808[] = {Value((A3_78440 - 3000.0)), Value((A3_78440 + 3000.0))}; invoke(t184807, NM(100), SITE(117044), t184808, uint32_t(2)); }); });
if (chalet2_78437) {
{
const Value t184809 = listOf(f377(world_78434, t_78435)); Value a2_78444 = element(t184809, 0.0); Value b_78445 = element(t184809, 1.0);
return (truthy(({ const bool t184811 = (less(Value(A3_78440), a2_78444, 1) && less(Value(A3_78440), b_78445, 0)); !t184811 ? Value(t184811) : ({ const Value t184810[] = {l_78441, Value((A3_78440 + 7.0)), Value(22.0)}; call(G.clear_999, undefined, t184810, uint32_t(3)); }); })) ? made(SHAPE(1898), {TX(12358), Value(1.0), Value(A3_78440), Value(94.0), Value(std::fabs(g_78439))}) : null);
}
}
if (truthy(({ const Value t184817 = ({ const Value t184815 = ({ const Value t184814 = get(get(({ const Value t184812 = world_78434; ({ const Value t184813[] = {Value(A3_78440)}; invoke(t184812, NM(455), SITE(117045), t184813, uint32_t(1)); }); }), NM(329), SITE(117046)), NM(1636), SITE(117047)); truthy(t184814) ? t184814 : Value(less(Value(A3_78440), add(get(t_78435, NM(103), SITE(117048)), Value(90.0)), 2)); }); truthy(t184815) ? t184815 : Value(((A3_78440 + G23_78438) >= (num(get(t_78435, NM(101), SITE(117049))) - 110.0))); }); truthy(t184817) ? t184817 : Value(!truthy(({ const Value t184816[] = {l_78441, Value((A3_78440 + (G23_78438 / 2.0))), Value(46.0)}; call(G.clear_999, undefined, t184816, uint32_t(3)); }))); }))) {
return null;
}
Value what_78442 = ({ const Value t184818 = element(made(SHAPE(1899), {TX(12359), TX(2076)}), look7_78436); truthy(t184818) ? t184818 : TX(12358); }); bool lift6_78443 = equal(what_78442, TX(2076));
return made(SHAPE(1900), {what_78442, Value((A3_78440 + (lift6_78443 ? 22.0 : 8.0))), Value((lift6_78443 ? 74.0 : 92.0)), Value(double(i32(g_78439) & i32(1023.0))), Value(g_78439)});
}
// function 89038
Value w12766(const Call& c) { (void)c;     Value e_78504 = c[0]; 
return Value(less(get(e_78504, NM(559), SITE(117131)), Value(0.5), 1));
}
// stall2 89066
Value w12773(const Call& c) { (void)c;     Value P15_78521 = c[0]; Value a2_78522 = c[1]; Value w_78523 = c[2]; Value q1_78524 = c[3]; Value q2_78525 = c[4]; Value t184901 = c[5]; if (t184901.undef()) t184901 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood5_78526 = t184901; 
(void)({ const Value t184902 = P15_78521; ({ const Value t184903[] = {listed({listed({listed({a2_78522, Value(0.0)}), listed({a2_78522, Value(2.4)})}), listed({listed({add(a2_78522, w_78523), Value(0.0)}), listed({add(a2_78522, w_78523), Value(2.4)})})}), get(P15_78521, NM(190), SITE(117151)), Value(1.1)}; invoke(t184902, NM(210), SITE(117152), t184903, uint32_t(3)); }); });
(void)({ const Value t184904 = P15_78521; ({ const Value t184905[] = {Value((num(a2_78522) - 0.1)), Value(0.35), add(w_78523, Value(0.2)), Value(0.6), wood5_78526}; invoke(t184904, NM(488), SITE(117153), t184905, uint32_t(5)); }); });
{ double e_78527 = 0.0;
for (; (e_78527 < 6.0); (e_78527 = (e_78527 + 1.0))) {
(void)({ const Value t184907 = P15_78521; ({ const Value t184908[] = {listed({listed({Value(({ double t184910 = (num(a2_78522) - 0.2); (t184910 + (({ Value t184909 = add(w_78523, Value(0.4)); (num(t184909) * e_78527); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t184912 = (num(a2_78522) - 0.2); (t184912 + (({ Value t184911 = add(w_78523, Value(0.4)); (num(t184911) * (e_78527 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t184914 = (num(a2_78522) - 0.5); (t184914 + (({ Value t184913 = add(w_78523, Value(1.0)); (num(t184913) * (e_78527 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t184916 = (num(a2_78522) - 0.5); (t184916 + (({ Value t184915 = add(w_78523, Value(1.0)); (num(t184915) * e_78527); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_78527) & i32(1.0))) ? q1_78524 : q2_78525), Value(false)}; invoke(t184907, NM(487), SITE(117154), t184908, uint32_t(3)); }); });
} }
(void)({ const Value t184917 = P15_78521; ({ const Value t184918[] = {listed({listed({listed({Value((num(a2_78522) - 0.5)), Value(2.25)}), listed({add(add(a2_78522, w_78523), Value(0.5)), Value(2.25)})})}), get(P15_78521, NM(190), SITE(117155)), Value(0.8)}; invoke(t184917, NM(210), SITE(117156), t184918, uint32_t(3)); }); });
return undefined;
}
// summitcross 89400
Value w12806(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78720 = c[0]; Value q2_78721 = c[1]; Value T6_78722 = c[2]; 
Value P15_78723 = f419(K2_78720, T6_78722, undefined);
(void)({ const Value t185340 = P15_78723; ({ const Value t185341[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t185340, NM(487), SITE(117389), t185341, uint32_t(2)); }); });
(void)({ const Value t185342 = P15_78723; ({ const Value t185343[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t185342, NM(488), SITE(117390), t185343, uint32_t(5)); }); });
(void)({ const Value t185344 = P15_78723; ({ const Value t185345[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t185344, NM(488), SITE(117391), t185345, uint32_t(5)); }); });
(void)({ const Value t185346 = P15_78723; ({ const Value t185347[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t185346, NM(488), SITE(117392), t185347, uint32_t(5)); }); });
if (truthy(({ const Value t185348[] = {K2_78720}; call(G.out4_2813, undefined, t185348, uint32_t(1)); }))) {
{
(void)({ const Value t185349[] = {K2_78720, q2_78721, Value((-2.3)), made(SHAPE(1526), {TX(1324), TX(2173), Value(1.0), TX(510)})}; call(G.one6_2816, undefined, t185349, uint32_t(4)); });
(void)({ const Value t185350[] = {K2_78720, q2_78721, Value(2.6), made(SHAPE(1914), {Value((-1.0)), TX(1417), TX(510)}), Value(1.0)}; call(G.one6_2816, undefined, t185350, uint32_t(5)); });
}
}
return undefined;
}
// flock 89448
Value w12812(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78750 = c[0]; Value q2_78751 = c[1]; Value T6_78752 = c[2]; 
if (!truthy(({ const Value t185392[] = {K2_78750}; call(G.out4_2813, undefined, t185392, uint32_t(1)); }))) {
return undefined;
}
Value g_78753 = ({ const Value t185393[] = {K2_78750, Value(40.0), Value(0.35), Value((num(({ const Value t185394 = T6_78752; ({ const Value t185395[] = {Value(1.0)}; invoke(t185394, NM(61), SITE(117421), t185395, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185393, uint32_t(4)); });
{ double e_78754 = 0.0;
for (; (e_78754 < 16.0); (e_78754 = (e_78754 + 1.0))) {
(void)({ const Value t185397 = K2_78750; ({ const Value t185398[] = {TX(1688), Value(({ Value t185403 = ({ Value t185399 = get(q2_78751, NM(103), SITE(117422)); add(t185399, get(g_78753, NM(7), SITE(117423))); }); (num(t185403) - ({ Value t185402 = get(g_78753, NM(370), SITE(117424)); (num(t185402) * ({ double t185401 = (2.0 + (e_78754 * 0.95)); (t185401 + (0.5 * num(({ const Value t185400[] = {get(q2_78751, NM(532), SITE(117425)), Value(e_78754)}; call(G.hash_268, undefined, t185400, uint32_t(2)); })))); })); })); })), get(q2_78751, NM(522), SITE(117426)), made(SHAPE(1916), {get(g_78753, NM(370), SITE(117427)), Value(({ double t185404 = (num(get(g_78753, NM(762), SITE(117428))) * 3.0); (t185404 + (e_78754 * 1.7)); })), ((Jmod(e_78754, 5.0) == 0.0) ? TX(2235) : TX(1491))})}; invoke(t185397, NM(1161), SITE(117429), t185398, uint32_t(4)); }); });
} }
(void)({ const Value t185405[] = {K2_78750, q2_78751, ({ Value t185406 = get(g_78753, NM(7), SITE(117430)); add(t185406, Value((num(get(g_78753, NM(370), SITE(117431))) * 1.6))); }), made(SHAPE(1917), {Value((num(get(g_78753, NM(762), SITE(117432))) * 4.4)), get(g_78753, NM(370), SITE(117433)), TX(1393), Value(2.0), TX(1598)})}; call(G.one6_2816, undefined, t185405, uint32_t(4)); });
(void)({ const Value t185407 = K2_78750; ({ const Value t185408[] = {TX(970), Value(({ Value t185410 = ({ Value t185409 = get(q2_78751, NM(103), SITE(117434)); add(t185409, get(g_78753, NM(7), SITE(117435))); }); (num(t185410) - (num(get(g_78753, NM(370), SITE(117436))) * 19.5)); })), get(q2_78751, NM(522), SITE(117437)), made(SHAPE(482), {get(g_78753, NM(370), SITE(117438)), Value((num(get(g_78753, NM(762), SITE(117439))) * 5.0)), TX(2025), Value((num(get(K2_78750, NM(507), SITE(117440))) * 5.0))})}; invoke(t185407, NM(1161), SITE(117441), t185408, uint32_t(4)); }); });
return undefined;
}
// function 89719
Value w12835(const Call& c) { Globals& G = *now_; (void)c;     Value e_78833 = c[0]; 
return ({ const Value t185576 = ({ const Value t185575[] = {e_78833}; call(G.day3_2826, undefined, t185575, uint32_t(1)); }); !truthy(t185576) ? t185576 : Value(less(get(get(e_78833, NM(504), SITE(117539)), NM(42), SITE(117540)), Value(1700.0), 1)); });
}
// ocotillo 90201
Value w12896(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186091[] = {Value(5.0), G.ocotillo_2860}; call(G.set4_2854, undefined, t186091, uint32_t(2)); });
}
// function 90935
Value w12931(const Call& c) { (void)c;   const Value K2_79316 = c.fn->held_()[0]; const Value i_79317 = c.fn->held_()[1]; Box* e_79333 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r4_79319 = c.fn->held_()[3];   
return ({ const Value t186849 = K2_79316; ({ const Value t186850[] = {TX(1435), ({ Value t186853 = ({ Value t186851 = add(get(i_79317, NM(103), SITE(118237)), Value(24.0)); add(t186851, Value((num(e_79333->v) * 6.0))); }); add(t186853, Value((2.0 * std::sin(num(({ double t186852 = (num(get(K2_79316, NM(507), SITE(118238))) * 0.05); add(Value(t186852), e_79333->v); })))))); }), Value((num(get(i_79317, NM(522), SITE(118239))) - 1.0)), made(SHAPE(1929), {Value((less(({ const Value t186854[] = {add(Value(70.0), e_79333->v)}; call(r4_79319, undefined, t186854, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t186855 = (num(get(K2_79316, NM(507), SITE(118240))) * 0.2); (t186855 + (num(e_79333->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t186856 = listed({TX(12513), TX(12514), TX(12515)}); element(t186856, e_79333->v); }), TX(1026), ({ double t186857 = (num(get(K2_79316, NM(507), SITE(118241))) * 1.3); add(Value(t186857), e_79333->v); })})}; invoke(t186849, NM(1161), SITE(118242), t186850, uint32_t(4)); }); });
}
// jeffrey 91920
Value w13058(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188645[] = {Value(6.0), G.jeffrey_2923}; call(G.set5_2918, undefined, t188645, uint32_t(2)); });
}
// greatsOf 92481
Value w13085(const Call& c) { Globals& G = *now_; (void)c;     Value world_80103 = c[0]; Value t_80104 = c[1]; 
return (truthy(get(t_80104, NM(459), SITE(119518))) ? Value(array()) : ({ const Value t188842[] = {made(SHAPE(1942), {world_80103}), t_80104}; call(G.greats_2943, undefined, t188842, uint32_t(2)); }));
}
// BANK4 93259
Value w13130(const Call& c) { Globals& G = *now_; (void)c;     Value sd_80221 = c[0]; Value X_80222 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t189017[] = {sd_80221, Value(1988.0), Value((num(X_80222) / 700.0))}; call(G.noise_269, undefined, t189017, uint32_t(3)); })))));
}
// digsite 95038
Value w13280(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81110 = c[0]; Value i_81111 = c[1]; Value T6_81112 = c[2]; 
Value P15_81113 = ({ const Value t191366[] = {K2_81110, T6_81112, made(SHAPE(273), {Value((less(({ const Value t191367 = T6_81112; ({ const Value t191368[] = {Value(1.0)}; invoke(t191367, NM(61), SITE(121005), t191368, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191366, uint32_t(3)); });
(void)({ const Value t191369 = P15_81113; ({ const Value t191370[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t191371 = K2_81110; ({ const Value t191372[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t191371, NM(512), SITE(121006), t191372, uint32_t(2)); }); })}; invoke(t191369, NM(487), SITE(121007), t191370, uint32_t(2)); }); });
(void)({ const Value t191373 = P15_81113; ({ const Value t191374[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t191373, NM(487), SITE(121008), t191374, uint32_t(3)); }); });
(void)({ const Value t191375 = P15_81113; ({ const Value t191376[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t191375, NM(210), SITE(121009), t191376, uint32_t(3)); }); });
(void)({ const Value t191377 = P15_81113; ({ const Value t191378[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P15_81113, NM(302), SITE(121010))))))}; invoke(t191377, NM(210), SITE(121011), t191378, uint32_t(3)); }); });
for (Walk t191379(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t191379.next();) { const Value t191380 = listOf(t191379.now()); Value a2_81114 = element(t191380, 0.0); Value b_81115 = element(t191380, 1.0);
(void)({ const Value t191381 = P15_81113; ({ const Value t191382[] = {a2_81114, b_81115, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t191381, NM(349), SITE(121012), t191382, uint32_t(5)); }); });
}
(void)({ const Value t191383 = P15_81113; ({ const Value t191384[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P15_81113, NM(190), SITE(121013)), Value(1.2)}; invoke(t191383, NM(210), SITE(121014), t191384, uint32_t(3)); }); });
(void)({ const Value t191385 = P15_81113; ({ const Value t191386[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t191385, NM(487), SITE(121015), t191386, uint32_t(2)); }); });
(void)({ const Value t191387 = P15_81113; ({ const Value t191388[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t191387, NM(487), SITE(121016), t191388, uint32_t(2)); }); });
(void)({ const Value t191389[] = {K2_81110, i_81111, Value((num(get(i_81111, NM(522), SITE(121017))) - 1.0)), listed({listed({Value((-22.0)), TX(1738), TX(12602)}), listed({Value(21.0), TX(186), element(G.PAINT_3012, 5.0), Value((-1.0))})})}; call(G.cars2_3009, undefined, t191389, uint32_t(4)); });
(void)({ const Value t191390[] = {K2_81110, i_81111, Value((num(get(i_81111, NM(522), SITE(121018))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1577), {TX(1080), Value(1.0), Value(2.0), TX(11775)})}), listed({Value(5.0), made(SHAPE(1577), {TX(1080), Value((-1.0)), Value(2.0), TX(11775)})}), listed({Value(13.0), made(SHAPE(124), {TX(636), Value((-1.0))})})})}; call(G.people3_3008, undefined, t191390, uint32_t(4)); });
return undefined;
}
// redjeeps 95542
Value w13345(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81463 = c[0]; Value q2_81464 = c[1]; Value T6_81465 = c[2]; 
Value g_81466 = ({ const Value t192217[] = {K2_81463, Value(150.0), Value(2.6), Value((num(({ const Value t192218 = T6_81465; ({ const Value t192219[] = {Value(1.0)}; invoke(t192218, NM(61), SITE(121578), t192219, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t192217, uint32_t(4)); });
{ double e_81467 = 0.0;
for (; (e_81467 < 3.0); (e_81467 = (e_81467 + 1.0))) {
{
double X_81468 = ({ Value t192223 = ({ Value t192221 = get(q2_81464, NM(103), SITE(121579)); add(t192221, get(g_81466, NM(7), SITE(121580))); }); (num(t192223) - ({ double t192222 = (e_81467 * 9.0); (t192222 * num(get(g_81466, NM(370), SITE(121581)))); })); });
(void)({ const Value t192224 = K2_81463; ({ const Value t192225[] = {made(SHAPE(477), {TX(186), Value(X_81468), get(g_81466, NM(370), SITE(121582)), Value(2.6), Value(4.4), ({ Value t192226 = listed({TX(12890), TX(12890), TX(12891)}); element(t192226, e_81467); }), get(g_81466, NM(7), SITE(121583))}), get(q2_81464, NM(522), SITE(121584)), Value(function(w13346, "", 1, {K2_81463, q2_81464}, 2))}; invoke(t192224, NM(1604), SITE(121585), t192225, uint32_t(3)); }); });
}
} }
if (less(get(get(K2_81463, NM(504), SITE(121586)), NM(729), SITE(121587)), Value(0.3), 0)) {
(void)({ const Value t192227 = K2_81463; ({ const Value t192228[] = {Value(({ Value t192230 = ({ Value t192229 = get(q2_81464, NM(103), SITE(121588)); add(t192229, get(g_81466, NM(7), SITE(121589))); }); (num(t192230) - (22.0 * num(get(g_81466, NM(370), SITE(121590))))); })), Value(function(w13347, "", 1, {K2_81463, q2_81464}, 2)), get(q2_81464, NM(522), SITE(121591)), get(g_81466, NM(370), SITE(121592)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t192227, NM(915), SITE(121593), t192228, uint32_t(9)); }); });
}
return undefined;
}
// skaters 95756
Value w13367(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81590 = c[0]; Value q2_81591 = c[1]; Value T6_81592 = c[2]; 
Value P15_81593 = f419(K2_81590, T6_81592, undefined);
for (Walk t192509(listed({Value((-1.0)), Value(1.0)})); t192509.next();) { Value d_81595 = t192509.now();
(void)({ const Value t192510 = P15_81593; ({ const Value t192511[] = {({ const Value t192512 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t192513[] = {Value(function(w13368, "", 1, {d_81595}, 2))}; invoke(t192512, NM(16), SITE(121776), t192513, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t192510, NM(487), SITE(121777), t192511, uint32_t(2)); }); });
}
Value g_81594 = ({ const Value t192514[] = {K2_81590, Value(2.1), Value(2.4), ({ const Value t192515 = T6_81592; ({ const Value t192516[] = {Value(1.0)}; invoke(t192515, NM(61), SITE(121778), t192516, uint32_t(1)); }); })}; call(G.toFro_1038, undefined, t192514, uint32_t(4)); });
(void)({ const Value t192517 = P15_81593; ({ const Value t192518[] = {listed({listed({listed({Value((num(get(g_81594, NM(7), SITE(121779))) - 0.4)), Value(0.14)}), listed({add(get(g_81594, NM(7), SITE(121780)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T6_81592, NM(302), SITE(121781))))))}; invoke(t192517, NM(210), SITE(121782), t192518, uint32_t(3)); }); });
for (Walk t192519(listed({Value((-0.24)), Value(0.24)})); t192519.next();) { Value a2_81598 = t192519.now();
(void)({ const Value t192520 = P15_81593; ({ const Value t192521[] = {add(get(g_81594, NM(7), SITE(121783)), a2_81598), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t192520, NM(349), SITE(121784), t192521, uint32_t(5)); }); });
}
(void)({ const Value t192522[] = {K2_81590, get(q2_81591, NM(522), SITE(121785)), ({ const Value t192523 = P15_81593; ({ const Value t192524[] = {get(g_81594, NM(7), SITE(121786))}; invoke(t192523, NM(481), SITE(121787), t192524, uint32_t(1)); }); }), ({ const Value t192525 = P15_81593; ({ const Value t192526[] = {Value(0.15)}; invoke(t192525, NM(485), SITE(121788), t192526, uint32_t(1)); }); }), get(q2_81591, NM(532), SITE(121789)), made(SHAPE(1985), {({ const Value t192527 = get(g_81594, NM(370), SITE(121790)); truthy(t192527) ? t192527 : Value(1.0); }), Value(0.88), Value(4.0), TX(2512), TX(1462)})}; call(G.manAt_3029, undefined, t192522, uint32_t(6)); });
(void)({ const Value t192528[] = {K2_81590, q2_81591, Value(5.6), made(SHAPE(1986), {Value((-1.0)), Value(0.85), TX(1324)}), Value(1.0)}; call(G.one7_3028, undefined, t192528, uint32_t(5)); });
(void)({ const Value t192529[] = {K2_81590, q2_81591, Value((-5.4)), made(SHAPE(1980), {Value(1.0), Value(0.86), TX(1078)}), Value(2.0)}; call(G.one7_3028, undefined, t192529, uint32_t(5)); });
return undefined;
}
// boatramp 95843
Value w13377(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81646 = c[0]; Value q2_81647 = c[1]; Value T6_81648 = c[2]; 
if (!truthy(({ const Value t192669[] = {K2_81646, q2_81647}; call(G.byWater_3023, undefined, t192669, uint32_t(2)); }))) {
return undefined;
}
Value P15_81649 = f419(K2_81646, T6_81648, undefined);
(void)({ const Value t192670[] = {K2_81646, q2_81647, Value((-4.6)), TX(1738), Value(5.4), ({ Value t192671 = G.PAINT2_3032; element(t192671, Jmod(std::fabs(num(get(q2_81647, NM(532), SITE(121860)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3033, undefined, t192670, uint32_t(7)); });
(void)({ const Value t192672 = P15_81649; ({ const Value t192673[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P15_81649, NM(190), SITE(121861)), Value(1.4)}; invoke(t192672, NM(210), SITE(121862), t192673, uint32_t(3)); }); });
(void)({ const Value t192674 = P15_81649; ({ const Value t192675[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192674, NM(349), SITE(121863), t192675, uint32_t(4)); }); });
(void)({ const Value t192676 = P15_81649; ({ const Value t192677[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192676, NM(349), SITE(121864), t192677, uint32_t(4)); }); });
(void)({ const Value t192678 = P15_81649; ({ const Value t192679[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t192678, NM(487), SITE(121865), t192679, uint32_t(2)); }); });
(void)({ const Value t192680 = P15_81649; ({ const Value t192681[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t192682 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t192682, double(i32(num(get(q2_81647, NM(532), SITE(121866)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T6_81648, NM(302), SITE(121867))))))}; invoke(t192680, NM(210), SITE(121868), t192681, uint32_t(3)); }); });
(void)({ const Value t192683 = P15_81649; ({ const Value t192684[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t192683, NM(487), SITE(121869), t192684, uint32_t(2)); }); });
(void)({ const Value t192685 = P15_81649; ({ const Value t192686[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t192685, NM(488), SITE(121870), t192686, uint32_t(5)); }); });
(void)({ const Value t192687[] = {K2_81646, q2_81647, Value(7.2), made(SHAPE(1574), {Value((-1.0)), TX(1417)})}; call(G.one7_3028, undefined, t192687, uint32_t(4)); });
(void)({ const Value t192688[] = {K2_81646, q2_81647, Value((-8.0)), made(SHAPE(1952), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one7_3028, undefined, t192688, uint32_t(5)); });
return undefined;
}
// ring2 96530
Value w13464(const Call& c) { (void)c;     Value n3_82111 = c[0]; Value f3_82112 = c[1]; 
return ({ const Value t193760 = global(NM(122), SITE(122546)); ({ const Value t193761[] = {made(SHAPE(6), {add(n3_82111, Value(1.0))}), Value(function(w13465, "", 2, {f3_82112, n3_82111}, 2))}; invoke(t193760, NM(123), SITE(122547), t193761, uint32_t(2)); }); });
}
// function 98712
Value w13696(const Call& c) { (void)c;   const Value K2_83252 = c.fn->held_()[0]; const Value q2_83253 = c.fn->held_()[1];   
(void)({ const Value t196224 = K2_83252; ({ const Value t196225[] = {add(get(q2_83253, NM(103), SITE(123898)), Value(2.8)), get(q2_83253, NM(522), SITE(123899)), ({ Obj* t196226 = object(4); copyInto(t196226, ({ const Value t196227 = K2_83252; ({ const Value t196228[] = {get(q2_83253, NM(532), SITE(123900))}; invoke(t196227, NM(578), SITE(123901), t196228, uint32_t(1)); }); })); t196226->put(NM(361), TX(1324)); t196226->put(NM(818), TX(1388)); t196226->put(NM(370), Value((-1.0))); Value{t196226}; })}; invoke(t196224, NM(579), SITE(123902), t196225, uint32_t(3)); }); });
return undefined;
}
// function 98871
Value w13716(const Call& c) { (void)c;   const Value T6_83377 = c.fn->held_()[0];  Value o_83380 = c[0]; 
return ({ const Value t196624 = T6_83377; ({ const Value t196625[] = {o_83380}; invoke(t196624, NM(204), SITE(124151), t196625, uint32_t(1)); }); });
}
// oldstation 99608
Value w13794(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83836 = c[0]; Value i_83837 = c[1]; Value T6_83838 = c[2]; 
if (!truthy(({ const Value t198060[] = {K2_83836, i_83837, Value((-18.0)), Value(18.0)}; call(G.wide2_3142, undefined, t198060, uint32_t(4)); }))) {
return undefined;
}
Value P15_83839 = ({ const Value t198061[] = {K2_83836, i_83837, T6_83838}; call(G.at9_3141, undefined, t198061, uint32_t(3)); }); Value wall6_83840 = ({ const Value t198062 = T6_83838; ({ const Value t198063[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t198062, NM(484), SITE(125165), t198063, uint32_t(1)); }); }); Value rail4_83841 = ({ const Value t198064 = T6_83838; ({ const Value t198065[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t198064, NM(484), SITE(125166), t198065, uint32_t(1)); }); });
(void)({ const Value t198066 = P15_83839; ({ const Value t198067[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall6_83840}; invoke(t198066, NM(488), SITE(125167), t198067, uint32_t(5)); }); });
(void)({ const Value t198068 = P15_83839; ({ const Value t198069[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t198070 = T6_83838; ({ const Value t198071[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t198070, NM(484), SITE(125168), t198071, uint32_t(1)); }); })}; invoke(t198068, NM(487), SITE(125169), t198069, uint32_t(2)); }); });
for (Walk t198072(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t198072.next();) { Value a2_83842 = t198072.now();
(void)({ const Value t198073 = P15_83839; ({ const Value t198074[] = {listed({listed({a2_83842, Value(0.8)}), listed({a2_83842, Value(2.3)}), listed({add(a2_83842, Value(0.55)), Value(2.7)}), listed({add(a2_83842, Value(1.1)), Value(2.3)}), listed({add(a2_83842, Value(1.1)), Value(0.8)})}), ({ const Value t198075 = T6_83838; ({ const Value t198076[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t198075, NM(484), SITE(125170), t198076, uint32_t(1)); }); })}; invoke(t198073, NM(487), SITE(125171), t198074, uint32_t(2)); }); });
}
(void)({ const Value t198077 = P15_83839; ({ const Value t198078[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t198079 = T6_83838; ({ const Value t198080[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t198079, NM(484), SITE(125172), t198080, uint32_t(1)); }); })}; invoke(t198077, NM(488), SITE(125173), t198078, uint32_t(5)); }); });
(void)({ const Value t198081 = P15_83839; ({ const Value t198082[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t198083 = K2_83836; ({ const Value t198084[] = {({ const Value t198085 = K2_83836; ({ const Value t198086[] = {get(i_83837, NM(522), SITE(125174)), ({ const Value t198087 = get(K2_83836, NM(207), SITE(125175)); ({ const Value t198088[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t198087, NM(193), SITE(125176), t198088, uint32_t(1)); }); })}; invoke(t198085, NM(372), SITE(125177), t198086, uint32_t(2)); }); })}; invoke(t198083, NM(479), SITE(125178), t198084, uint32_t(1)); }); })}; invoke(t198081, NM(487), SITE(125179), t198082, uint32_t(2)); }); });
(void)({ const Value t198089 = P15_83839; ({ const Value t198090[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T6_83838, NM(49), SITE(125180)), Value(1.3)}; invoke(t198089, NM(210), SITE(125181), t198090, uint32_t(3)); }); });
(void)({ const Value t198091 = P15_83839; ({ const Value t198092[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t198093 = T6_83838; ({ const Value t198094[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t198093, NM(484), SITE(125182), t198094, uint32_t(1)); }); })}; invoke(t198091, NM(488), SITE(125183), t198092, uint32_t(5)); }); });
(void)({ const Value t198095 = P15_83839; ({ const Value t198096[] = {({ Value t198097 = listed({TX(13094), TX(13095), TX(13096), TX(13097)}); element(t198097, Jmod(num(get(i_83837, NM(516), SITE(125184))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t198098 = K2_83836; ({ const Value t198099[] = {G.BLACK10_3111, Value(0.8)}; invoke(t198098, NM(479), SITE(125185), t198099, uint32_t(2)); }); })}; invoke(t198095, NM(39), SITE(125186), t198096, uint32_t(5)); }); });
(void)({ const Value t198100 = P15_83839; ({ const Value t198101[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail4_83841, Value(Jmax(1.4, (0.14 * num(get(P15_83839, NM(302), SITE(125187))))))}; invoke(t198100, NM(210), SITE(125188), t198101, uint32_t(3)); }); });
(void)({ const Value t198102 = P15_83839; ({ const Value t198103[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail4_83841, Value(1.4)}; invoke(t198102, NM(210), SITE(125189), t198103, uint32_t(3)); }); });
(void)({ const Value t198104[] = {K2_83836, ({ const Value t198105[] = {K2_83836, get(i_83837, NM(516), SITE(125190)), Value(0.0)}; call(G.day10_3104, undefined, t198105, uint32_t(3)); }), Value(function(w13795, "", 0, {K2_83836, i_83837}, 2))}; call(G.show_3106, undefined, t198104, uint32_t(3)); });
return undefined;
}
// plastic 100453
Value w13865(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84113 = c[0]; 
const Value t198882 = S44_84113; needObject(t198882); Value P15_84114 = get(t198882, NM(892), SITE(125666)); Value mat5_84115 = get(t198882, NM(484), SITE(125667)); Value r4_84116 = get(t198882, NM(61), SITE(125668));
(void)({ const Value t198883 = S44_84113; ({ const Value t198884[] = {Value(function(w13866, "", 0, {r4_84116, S44_84113, P15_84114, mat5_84115}, 2))}; invoke(t198883, NM(233), SITE(125669), t198884, uint32_t(1)); }); });
(void)({ const Value t198885 = P15_84114; ({ const Value t198886[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S44_84113, NM(53), SITE(125670)), get(S44_84113, NM(407), SITE(125671))}; invoke(t198885, NM(210), SITE(125672), t198886, uint32_t(3)); }); });
(void)({ const Value t198887[] = {S44_84113, Value(0.2)}; call(G.seller_3176, undefined, t198887, uint32_t(2)); });
(void)({ const Value t198888[] = {S44_84113, listed({Value(1.2)})}; call(G.buyers_3177, undefined, t198888, uint32_t(2)); });
return undefined;
}
// walkers 103207
Value w14100(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85629 = c[0]; Value q2_85630 = c[1]; Value T6_85631 = c[2]; 
const Value t202901 = T6_85631; needObject(t202901); Value r4_85632 = get(t202901, NM(61), SITE(128193)); double dir_85633 = (less(({ const Value t202902[] = {Value(1.0)}; call(r4_85632, undefined, t202902, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85634 = (Jmod(({ double t202904 = (num(get(K2_85629, NM(507), SITE(128194))) * 1.1); (t202904 + (num(({ const Value t202903[] = {Value(2.0)}; call(r4_85632, undefined, t202903, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_85635 = add(get(q2_85630, NM(103), SITE(128195)), Value((dir_85633 * u_85634))); const Value t202906 = listOf(({ const Value t202905[] = {K2_85629, X_85635, get(q2_85630, NM(522), SITE(128196))}; call(G.foot4_3249, undefined, t202905, uint32_t(3)); })); Value x_85636 = element(t202906, 0.0); Value y_85637 = element(t202906, 1.0); Value m3_85638 = element(t202906, 2.0); Value P15_85639 = ({ const Value t202907[] = {K2_85629, x_85636, y_85637, m3_85638, get(T6_85631, NM(190), SITE(128197)), Value(dir_85633)}; call(G.pen5_3198, undefined, t202907, uint32_t(6)); }); Value f3_85640 = get(T6_85631, NM(204), SITE(128198)); double k_85641 = double(i32((num(({ const Value t202908[] = {Value(6.0)}; call(r4_85632, undefined, t202908, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t202909[] = {Value(3.0)}; call(r4_85632, undefined, t202909, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t202910[] = {K2_85629, X_85635, get(q2_85630, NM(522), SITE(128199)), get(q2_85630, NM(532), SITE(128200)), made(SHAPE(1543), {Value((u_85634 * 4.2)), Value(dir_85633)})}; call(G.farmer_3251, undefined, t202910, uint32_t(5)); });
if (less(m3_85638, Value(3.0), 1)) {
{
double b_85642 = (0.05 * std::sin((u_85634 * 8.4)));
(void)({ const Value t202911 = P15_85639; ({ const Value t202912[] = {listed({listed({Value((-1.1)), Value((1.34 + b_85642))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_85642))})}), null, ({ const Value t202913[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_85640, undefined, t202913, uint32_t(1)); })}; invoke(t202911, NM(722), SITE(128201), t202912, uint32_t(3)); }); });
for (Walk t202914(listed({Value((-1.1)), Value(1.1)})); t202914.next();) { Value a2_85643 = t202914.now();
{
(void)({ const Value t202915 = P15_85639; ({ const Value t202916[] = {listed({listed({listed({a2_85643, Value((1.34 + b_85642))}), listed({Value((num(a2_85643) - 0.26)), Value((0.5 + b_85642))})}), listed({listed({a2_85643, Value((1.34 + b_85642))}), listed({add(a2_85643, Value(0.26)), Value((0.5 + b_85642))})})}), get(T6_85631, NM(190), SITE(128202)), Value(0.7)}; invoke(t202915, NM(210), SITE(128203), t202916, uint32_t(3)); }); });
(void)({ const Value t202917 = P15_85639; ({ const Value t202918[] = {listed({listed({Value((num(a2_85643) - 0.34)), Value((0.5 + b_85642))}), listed({a2_85643, Value((0.2 + b_85642)), add(a2_85643, Value(0.34)), Value((0.5 + b_85642))})}), ({ const Value t202919[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_85640, undefined, t202919, uint32_t(1)); })}; invoke(t202917, NM(722), SITE(128204), t202918, uint32_t(2)); }); });
(void)({ const Value t202920 = P15_85639; ({ const Value t202921[] = {({ const Value t202922[] = {Value(k_85641), a2_85643, Value((0.56 + b_85642)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t202922, uint32_t(7)); }), ({ const Value t202923[] = {({ Value t202924 = G.FRUIT3_3260; element(t202924, Jmod((k_85641 + (less(a2_85643, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_85640, undefined, t202923, uint32_t(1)); })}; invoke(t202920, NM(487), SITE(128205), t202921, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t202925 = K2_85629; ({ const Value t202926[] = {X_85635, get(q2_85630, NM(522), SITE(128206)), ({ Obj* t202927 = object(4); copyInto(t202927, ({ const Value t202928 = K2_85629; ({ const Value t202929[] = {get(q2_85630, NM(532), SITE(128207))}; invoke(t202928, NM(578), SITE(128208), t202929, uint32_t(1)); }); })); t202927->put(NM(784), Value((u_85634 * 4.2))); t202927->put(NM(370), Value(dir_85633)); t202927->put(NM(84), (less(({ const Value t202930[] = {Value(4.0)}; call(r4_85632, undefined, t202930, uint32_t(1)); }), Value(0.3), 0) ? TX(510) : ({ 0.0; undefined; }))); Value{t202927}; })}; invoke(t202925, NM(579), SITE(128209), t202926, uint32_t(3)); }); });
if (less(({ const Value t202931[] = {Value(5.0)}; call(r4_85632, undefined, t202931, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202932 = K2_85629; ({ const Value t202933[] = {Value((num(X_85635) - (dir_85633 * 0.7))), get(q2_85630, NM(522), SITE(128210)), ({ Obj* t202934 = object(4); copyInto(t202934, ({ const Value t202935 = K2_85629; ({ const Value t202936[] = {add(get(q2_85630, NM(532), SITE(128211)), Value(3.0))}; invoke(t202935, NM(578), SITE(128212), t202936, uint32_t(1)); }); })); t202934->put(NM(784), Value((u_85634 * 6.0))); t202934->put(NM(370), Value(dir_85633)); t202934->put(NM(152), Value(0.62)); Value{t202934}; })}; invoke(t202932, NM(579), SITE(128213), t202933, uint32_t(3)); }); });
}
if (less(get(get(K2_85629, NM(504), SITE(128214)), NM(542), SITE(128215)), Value(0.15), 1)) {
{
(void)({ const Value t202937 = P15_85639; ({ const Value t202938[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t202939[] = {element(G.FRUIT3_3260, k_85641)}; call(f3_85640, undefined, t202939, uint32_t(1)); })}; invoke(t202937, NM(722), SITE(128216), t202938, uint32_t(2)); }); });
(void)({ const Value t202940 = P15_85639; ({ const Value t202941[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t202940, NM(210), SITE(128217), t202941, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// PT 103655
Value w14122(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85742 = c[0]; Value i_85743 = c[1]; Value T6_85744 = c[2]; 
(void)({ const double t203266 = 0.9; set(get(K2_85742, NM(186), SITE(128440)), NM(290), Value(t203266), SITE(128441)); t203266; });
return ({ const Value t203267[] = {K2_85742, get(T6_85744, NM(481), SITE(128442)), add(({ const Value t203268 = K2_85742; ({ const Value t203269[] = {({ const Value t203270 = get(K2_85742, NM(515), SITE(128443)); ({ const Value t203271[] = {get(i_85743, NM(103), SITE(128444))}; invoke(t203270, NM(42), SITE(128445), t203271, uint32_t(1)); }); }), get(i_85743, NM(522), SITE(128446))}; invoke(t203268, NM(524), SITE(128447), t203269, uint32_t(2)); }); }), Value(2.0)), get(T6_85744, NM(302), SITE(128448)), get(T6_85744, NM(49), SITE(128449))}; call(G.pen5_3198, undefined, t203267, uint32_t(5)); });
}
// function 104330
Value w14143(const Call& c) { (void)c;   const double b_85861 = num(c.fn->held_()[0]);  Value e_85862 = c[0]; 
return listed({listed({listed({Value((b_85861 + (num(e_85862) * 4.0))), Value(0.3)}), listed({Value((b_85861 + (num(e_85862) * 4.0))), Value(0.9)})}), listed({listed({Value(b_85861), Value((0.4 + (double(i32(num(e_85862)) & i32(1.0)) * 0.4)))}), listed({Value((b_85861 + 12.0)), Value((0.4 + (double(i32(num(e_85862)) & i32(1.0)) * 0.4)))})})});
}
// teafactory 104651
Value w14171(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86090 = c[0]; Value i_86091 = c[1]; Value T6_86092 = c[2]; 
const Value t204295 = T6_86092; needObject(t204295); Value r4_86093 = get(t204295, NM(61), SITE(128997)); Value P15_86094 = ({ const Value t204296[] = {K2_86090, T6_86092}; call(G.P0_3278, undefined, t204296, uint32_t(2)); }); Value wall6_86095 = ({ const Value t204297 = T6_86092; ({ const Value t204298[] = {({ Value t204300 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t204300, double(i32((num(({ const Value t204299[] = {Value(1.0)}; call(r4_86093, undefined, t204299, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t204297, NM(484), SITE(128998), t204298, uint32_t(1)); }); }); Value rim4_86096 = ({ const Value t204301 = T6_86092; ({ const Value t204302[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t204301, NM(484), SITE(128999), t204302, uint32_t(1)); }); }); const Value t204303 = K2_86090; needObject(t204303); Value L5_86097 = get(t204303, NM(207), SITE(129000));
(void)({ const Value t204304 = P15_86094; ({ const Value t204305[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall6_86095}; invoke(t204304, NM(488), SITE(129001), t204305, uint32_t(5)); }); });
{ double y_86098 = 0.0;
for (; (y_86098 < 4.0); (y_86098 = (y_86098 + 1.0))) {
{
(void)({ const Value t204307 = P15_86094; ({ const Value t204308[] = {Value((-27.0)), Value(((3.2 * y_86098) + 3.1)), Value(54.0), Value(0.22), rim4_86096, Value(false)}; invoke(t204307, NM(488), SITE(129002), t204308, uint32_t(6)); }); });
{ double e_86099 = 0.0;
for (; (e_86099 < 17.0); (e_86099 = (e_86099 + 1.0))) {
(void)({ const Value t204310 = P15_86094; ({ const Value t204311[] = {Value(((-26.0) + (e_86099 * 3.1))), Value(((y_86098 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t204312[] = {K2_86090, ({ const Value t204313[] = {get(i_86091, NM(516), SITE(129003)), Value(y_86098), Value(double(i32(e_86099) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t204313, uint32_t(3)); })}; call(G.pane7_3197, undefined, t204312, uint32_t(2)); }), Value(less(get(T6_86092, NM(302), SITE(129004)), Value(2.2), 1))}; invoke(t204310, NM(488), SITE(129005), t204311, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t204314 = P15_86094; ({ const Value t204315[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t204316 = T6_86092; ({ const Value t204317[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t204316, NM(484), SITE(129006), t204317, uint32_t(1)); }); })}; invoke(t204314, NM(487), SITE(129007), t204315, uint32_t(2)); }); });
(void)({ const Value t204318 = P15_86094; ({ const Value t204319[] = {({ const Value t204320 = global(NM(122), SITE(129008)); ({ const Value t204321[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14172, "", 2, {}, 2))}; invoke(t204320, NM(123), SITE(129009), t204321, uint32_t(2)); }); }), ({ const Value t204322[] = {K2_86090, Value(0.14)}; call(G.shade7_3279, undefined, t204322, uint32_t(2)); }), Value(0.7)}; invoke(t204318, NM(210), SITE(129010), t204319, uint32_t(3)); }); });
(void)({ const Value t204323 = P15_86094; ({ const Value t204324[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t204325 = T6_86092; ({ const Value t204326[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t204325, NM(484), SITE(129011), t204326, uint32_t(1)); }); })}; invoke(t204323, NM(488), SITE(129012), t204324, uint32_t(5)); }); });
(void)({ const Value t204327 = P15_86094; ({ const Value t204328[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t204329 = T6_86092; ({ const Value t204330[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t204329, NM(484), SITE(129013), t204330, uint32_t(1)); }); })}; invoke(t204327, NM(487), SITE(129014), t204328, uint32_t(2)); }); });
(void)({ const Value t204331 = P15_86094; ({ const Value t204332[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t204333 = T6_86092; ({ const Value t204334[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t204333, NM(484), SITE(129015), t204334, uint32_t(1)); }); })}; invoke(t204331, NM(488), SITE(129016), t204332, uint32_t(5)); }); });
{ double e_86102 = 0.0;
for (; (e_86102 < 5.0); (e_86102 = (e_86102 + 1.0))) {
{
Value u_86103 = ({ Value t204336 = get(K2_86090, NM(507), SITE(129017)); f379(t204336, 0.08, e_86102, Value(5.0), undefined); });
(void)({ Value t204344 = get(K2_86090, NM(186), SITE(129018)); Value t204345 = ({ const Value t204337 = P15_86094; ({ const Value t204338[] = {Value((31.6 + ((6.0 * num(u_86103)) * num(u_86103))))}; invoke(t204337, NM(481), SITE(129019), t204338, uint32_t(1)); }); }); Value t204346 = ({ const Value t204339 = P15_86094; ({ const Value t204340[] = {Value((14.6 + (8.0 * num(u_86103))))}; invoke(t204339, NM(485), SITE(129020), t204340, uint32_t(1)); }); }); double t204347 = ({ double t204341 = (0.6 + (2.2 * num(u_86103))); (t204341 * num(get(T6_86092, NM(302), SITE(129021)))); }); Value t204348 = ({ const Value t204342 = K2_86090; ({ const Value t204343[] = {get(L5_86097, NM(506), SITE(129022)), G.WHITE15_3274, Value(0.3)}; invoke(t204342, NM(480), SITE(129023), t204343, uint32_t(3)); }); }); double t204349 = (0.36 * (1.0 - num(u_86103))); f417(t204344, t204345, t204346, t204347, t204348, Value(t204349), Value(e_86102)); });
}
} }
(void)({ const Value t204350 = P15_86094; ({ const Value t204351[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_86096}; invoke(t204350, NM(488), SITE(129024), t204351, uint32_t(5)); }); });
(void)({ const Value t204352 = P15_86094; ({ const Value t204353[] = {TX(13178), Value(0.0), Value(14.35), Value(1.4), ({ const Value t204354 = K2_86090; ({ const Value t204355[] = {G.WHITE15_3274, Value(0.94)}; invoke(t204354, NM(479), SITE(129025), t204355, uint32_t(2)); }); })}; invoke(t204352, NM(39), SITE(129026), t204353, uint32_t(5)); }); });
(void)({ const Value t204356 = K2_86090; ({ const Value t204357[] = {made(SHAPE(2080), {TX(2196), get(i_86091, NM(516), SITE(129027)), Value((num(get(i_86091, NM(103), SITE(129028))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(13133), TX(13135), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_86091, NM(522), SITE(129029))) - 1.0)), Value(function(w14173, "", 1, {K2_86090, i_86091}, 2))}; invoke(t204356, NM(1604), SITE(129030), t204357, uint32_t(3)); }); });
if (less(get(L5_86097, NM(65), SITE(129031)), Value(0.01), 1)) {
(void)({ const Value t204358[] = {K2_86090, P15_86094, ({ const Value t204359 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t204360[] = {Value(function(w14174, "", 1, {}, 2))}; invoke(t204359, NM(16), SITE(129032), t204360, uint32_t(1)); }); }), G.WARM16_3275, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t204358, uint32_t(6)); });
}
return undefined;
}
// tinlake 104842
Value w14191(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86236 = c[0]; Value i_86237 = c[1]; Value T6_86238 = c[2]; 
const Value t204735 = K2_86236; needObject(t204735); Value c2_86239 = get(t204735, NM(186), SITE(129275)); Value L5_86240 = get(t204735, NM(207), SITE(129276)); Value css12_86241 = get(t204735, NM(479), SITE(129277)); Value mixc18_86242 = get(t204735, NM(480), SITE(129278)); const Value t204736 = T6_86238; needObject(t204736); Value r4_86243 = get(t204736, NM(61), SITE(129279)); Value X_86244 = get(i_86237, NM(103), SITE(129280)); double zf_86245 = 118.0; double zn_86246 = 57.0; Value H7_86247 = ({ const Value t204737 = get(K2_86236, NM(104), SITE(129281)); ({ const Value t204738[] = {X_86244, Value(72.0)}; invoke(t204737, NM(81), SITE(129282), t204738, uint32_t(2)); }); }); Value sd_86248 = get(get(K2_86236, NM(515), SITE(129283)), NM(516), SITE(129284)); Value pale2_86251 = ({ const Value t204739 = T6_86238; ({ const Value t204740[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t204739, NM(484), SITE(129285), t204740, uint32_t(1)); }); }); Value y02_86252 = element(f14192(0.0, Value(zf_86245), K2_86236, X_86244, H7_86247), 1.0); Value y12_86253 = element(f14192(0.0, Value(zn_86246), K2_86236, X_86244, H7_86247), 1.0); double m3_86254 = ({ Value t204741 = get(K2_86236, NM(116), SITE(129286)); (num(t204741) / num(add(Value(zf_86245), get(K2_86236, NM(517), SITE(129287))))); });
{
Value Q6_86270 = ({ const Value t204742[] = {K2_86236, ({ const Value t204743 = K2_86236; ({ const Value t204744[] = {X_86244, Value(zf_86245)}; invoke(t204743, NM(523), SITE(129288), t204744, uint32_t(2)); }); }), y02_86252, Value(m3_86254), get(T6_86238, NM(49), SITE(129289))}; call(G.pen5_3198, undefined, t204742, uint32_t(5)); });
(void)({ const double t204745 = 0.8; set(c2_86239, NM(290), Value(t204745), SITE(129290)); t204745; });
for (Walk t204746(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t204746.next();) { const Value t204747 = listOf(t204746.now()); Value a2_86271 = element(t204747, 0.0); Value w_86272 = element(t204747, 1.0); Value h4_86273 = element(t204747, 2.0);
{
double h1_86274 = (num(h4_86273) * (0.7 + (0.5 * num(({ const Value t204748[] = {add(a2_86271, Value(90.0))}; call(r4_86243, undefined, t204748, uint32_t(1)); })))));
(void)({ const Value t204749 = Q6_86270; ({ const Value t204750[] = {listed({listed({Value((num(a2_86271) - num(w_86272))), Value((-1.0))}), listed({Value((num(a2_86271) - (num(w_86272) * 0.3))), Value((h1_86274 * 0.8))}), listed({a2_86271, Value(h1_86274)}), listed({add(a2_86271, Value((num(w_86272) * 0.4))), Value((h1_86274 * 0.7))}), listed({add(a2_86271, w_86272), Value((-1.0))})}), pale2_86251}; invoke(t204749, NM(487), SITE(129291), t204750, uint32_t(2)); }); });
(void)({ const Value t204751 = Q6_86270; ({ const Value t204752[] = {listed({listed({a2_86271, Value(h1_86274)}), listed({add(a2_86271, Value((num(w_86272) * 0.4))), Value((h1_86274 * 0.7))}), listed({add(a2_86271, w_86272), Value((-1.0))}), listed({add(a2_86271, Value((num(w_86272) * 0.3))), Value((-1.0))}), listed({add(a2_86271, Value((num(w_86272) * 0.16))), Value((h1_86274 * 0.5))})}), ({ const Value t204753[] = {K2_86236, Value(0.1)}; call(G.shade7_3279, undefined, t204753, uint32_t(2)); }), Value(false)}; invoke(t204751, NM(487), SITE(129292), t204752, uint32_t(3)); }); });
(void)({ const Value t204754 = Q6_86270; ({ const Value t204755[] = {listed({listed({listed({Value((num(a2_86271) - (num(w_86272) * 0.2))), Value((h1_86274 * 0.7))}), listed({Value((num(a2_86271) - (num(w_86272) * 0.4))), Value((h1_86274 * 0.2))})}), listed({listed({add(a2_86271, Value((num(w_86272) * 0.1))), Value((h1_86274 * 0.75))}), listed({a2_86271, Value((h1_86274 * 0.25))})})}), ({ const Value t204756[] = {K2_86236, Value(0.16)}; call(G.shade7_3279, undefined, t204756, uint32_t(2)); }), Value(0.7)}; invoke(t204754, NM(210), SITE(129293), t204755, uint32_t(3)); }); });
}
}
}
(void)f14193(1.1, c2_86239, sd_86248, i_86237, zn_86246, zf_86245, K2_86236, X_86244, H7_86247);
(void)({ const Value t204757 = pale2_86251; set(c2_86239, NM(27), t204757, SITE(129294)); t204757; });
(void)({ const Value t204758 = c2_86239; invoke(t204758, NM(204), SITE(129295), nullptr, uint32_t(0)); });
(void)f14193(1.0, c2_86239, sd_86248, i_86237, zn_86246, zf_86245, K2_86236, X_86244, H7_86247);
Value g_86255 = ({ const Value t204759 = c2_86239; ({ const Value t204760[] = {Value(0.0), y02_86252, Value(0.0), y12_86253}; invoke(t204759, NM(301), SITE(129296), t204760, uint32_t(4)); }); }); Value deep4_86256 = ({ const Value t204761[] = {({ const Value t204762 = L5_86240; ({ const Value t204763[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t204762, NM(193), SITE(129297), t204763, uint32_t(1)); }); }), get(L5_86240, NM(104), SITE(129298)), Value((0.1 + (0.6 * (1.0 - num(get(L5_86240, NM(502), SITE(129299)))))))}; call(mixc18_86242, undefined, t204761, uint32_t(3)); });
(void)({ const Value t204764 = g_86255; ({ const Value t204765[] = {Value(0.0), ({ const Value t204766[] = {({ const Value t204767[] = {deep4_86256, get(L5_86240, NM(506), SITE(129300)), Value(0.4)}; call(mixc18_86242, undefined, t204767, uint32_t(3)); })}; call(css12_86241, undefined, t204766, uint32_t(1)); })}; invoke(t204764, NM(45), SITE(129301), t204765, uint32_t(2)); }); });
(void)({ const Value t204768 = g_86255; ({ const Value t204769[] = {Value(1.0), ({ const Value t204770[] = {deep4_86256}; call(css12_86241, undefined, t204770, uint32_t(1)); })}; invoke(t204768, NM(45), SITE(129302), t204769, uint32_t(2)); }); });
(void)({ const Value t204771 = g_86255; set(c2_86239, NM(27), t204771, SITE(129303)); t204771; });
(void)({ const Value t204772 = c2_86239; invoke(t204772, NM(204), SITE(129304), nullptr, uint32_t(0)); });
(void)({ const Value t204774 = ({ const Value t204773[] = {get(K2_86236, NM(49), SITE(129305)), Value(0.4)}; call(css12_86241, undefined, t204773, uint32_t(2)); }); set(c2_86239, NM(289), t204774, SITE(129306)); t204774; });
(void)({ const Value t204775 = c2_86239; invoke(t204775, NM(291), SITE(129307), nullptr, uint32_t(0)); });
{ double e_86275 = 0.0;
for (; (e_86275 < 14.0); (e_86275 = (e_86275 + 1.0))) {
{
const Value t204781 = listOf(({ double t204780 = ((num(({ const Value t204777[] = {Value(e_86275)}; call(r4_86243, undefined, t204777, uint32_t(1)); })) - 0.5) * 80.0); f14192(t204780, ({ const Value t204778[] = {Value((zn_86246 + 9.0)), Value((zf_86245 - 16.0)), ({ const Value t204779[] = {Value((e_86275 + 10.0))}; call(r4_86243, undefined, t204779, uint32_t(1)); })}; call(G.mix3_265, undefined, t204778, uint32_t(3)); }), K2_86236, X_86244, H7_86247); })); Value px4_86276 = element(t204781, 0.0); Value py3_86277 = element(t204781, 1.0);
(void)({ const Value t204784 = ({ const Value t204782[] = {({ const Value t204783[] = {get(L5_86240, NM(49), SITE(129308)), G.WHITE15_3274, Value((0.5 * num(get(L5_86240, NM(502), SITE(129309)))))}; call(mixc18_86242, undefined, t204783, uint32_t(3)); }), Value(0.34)}; call(css12_86241, undefined, t204782, uint32_t(2)); }); set(c2_86239, NM(27), t204784, SITE(129310)); t204784; });
(void)({ const Value t204785 = c2_86239; ({ const Value t204786[] = {add(px4_86276, Value((2.0 * std::sin(({ double t204787 = (num(get(K2_86236, NM(507), SITE(129311))) * 0.6); (t204787 + e_86275); }))))), py3_86277, Value((6.0 + (9.0 * num(({ const Value t204788[] = {Value((e_86275 + 20.0))}; call(r4_86243, undefined, t204788, uint32_t(1)); }))))), Value(0.9)}; invoke(t204785, NM(46), SITE(129312), t204786, uint32_t(4)); }); });
}
} }
double zz_86257 = 84.0; const Value t204790 = listOf(f14192(((num(({ const Value t204789[] = {Value(30.0)}; call(r4_86243, undefined, t204789, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_86257), K2_86236, X_86244, H7_86247)); Value px3_86258 = element(t204790, 0.0); Value py2_86259 = element(t204790, 1.0); Value P15_86260 = ({ const Value t204791[] = {K2_86236, px3_86258, py2_86259, Value(({ Value t204792 = get(K2_86236, NM(116), SITE(129313)); (num(t204792) / num(add(Value(zz_86257), get(K2_86236, NM(517), SITE(129314))))); })), get(T6_86238, NM(49), SITE(129315)), Value((less(({ const Value t204793[] = {Value(31.0)}; call(r4_86243, undefined, t204793, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t204791, uint32_t(6)); }); Value rust2_86261 = ({ const Value t204794 = T6_86238; ({ const Value t204795[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t204794, NM(484), SITE(129316), t204795, uint32_t(1)); }); });
(void)({ const Value t204796[] = {K2_86236, px3_86258, py2_86259, Value((10.0 * num(get(P15_86260, NM(302), SITE(129317))))), Value((1.6 * num(get(P15_86260, NM(302), SITE(129318)))))}; call(G.mirrorOf_3255, undefined, t204796, uint32_t(5)); });
(void)({ const Value t204797 = P15_86260; ({ const Value t204798[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_86261}; invoke(t204797, NM(488), SITE(129319), t204798, uint32_t(5)); }); });
(void)({ const Value t204799 = P15_86260; ({ const Value t204800[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t204801 = T6_86238; ({ const Value t204802[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t204801, NM(484), SITE(129320), t204802, uint32_t(1)); }); })}; invoke(t204799, NM(488), SITE(129321), t204800, uint32_t(5)); }); });
(void)({ const Value t204803 = P15_86260; ({ const Value t204804[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_86261}; invoke(t204803, NM(487), SITE(129322), t204804, uint32_t(2)); }); });
(void)({ const Value t204805 = P15_86260; ({ const Value t204806[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_86261, Value(Jmax(1.1, (0.36 * num(get(P15_86260, NM(302), SITE(129323))))))}; invoke(t204805, NM(210), SITE(129324), t204806, uint32_t(3)); }); });
{ double e_86278 = 0.0;
for (; (e_86278 < 4.0); (e_86278 = (e_86278 + 1.0))) {
(void)({ const Value t204808 = P15_86260; ({ const Value t204809[] = {Value(((-5.0) + (e_86278 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t204810[] = {K2_86236, Value(0.5)}; call(G.shade7_3279, undefined, t204810, uint32_t(2)); }), Value(false)}; invoke(t204808, NM(488), SITE(129325), t204809, uint32_t(6)); }); });
} }
if (less(get(L5_86240, NM(65), SITE(129326)), Value(0.01), 1)) {
(void)({ const Value t204811[] = {K2_86236, P15_86260, listed({listed({Value(0.0), Value(6.0)})}), G.WARM16_3275, Value(0.7), Value(2.0)}; call(G.lampRow_3258, undefined, t204811, uint32_t(6)); });
}
return undefined;
}
// latex 105229
Value w14218(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86513 = c[0]; Value q2_86514 = c[1]; Value T6_86515 = c[2]; 
Value P15_86516 = ({ const Value t205554[] = {K2_86513, get(T6_86515, NM(7), SITE(129786)), get(T6_86515, NM(8), SITE(129787)), get(T6_86515, NM(302), SITE(129788)), get(T6_86515, NM(190), SITE(129789))}; call(G.pen5_3198, undefined, t205554, uint32_t(5)); }); Value f3_86517 = get(T6_86515, NM(204), SITE(129790));
(void)({ const double t205555 = 0.9; set(get(K2_86513, NM(186), SITE(129791)), NM(290), Value(t205555), SITE(129792)); t205555; });
(void)({ const Value t205556 = P15_86516; ({ const Value t205557[] = {({ const Value t205560 = ({ const Value t205558 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t205559[] = {Value(function(w14219, "", 1, {}, 2))}; invoke(t205558, NM(16), SITE(129793), t205559, uint32_t(1)); }); }); ({ const Value t205561[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t205560, NM(358), SITE(129794), t205561, uint32_t(1)); }); }), ({ const Value t205562[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_86517, undefined, t205562, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_86515, NM(302), SITE(129795))))))}; invoke(t205556, NM(210), SITE(129796), t205557, uint32_t(3)); }); });
{ double j_86519 = 0.0;
for (; (j_86519 < 2.0); (j_86519 = (j_86519 + 1.0))) {
{ double e_86520 = 0.0;
for (; (e_86520 < 11.0); (e_86520 = (e_86520 + 1.0))) {
{
double a2_86521 = ((-3.4) + (e_86520 * 0.62)); double s2_86522 = (0.03 * std::sin(({ double t205565 = (num(get(K2_86513, NM(507), SITE(129797))) * 1.4); (t205565 + e_86520); })));
(void)({ const Value t205566 = P15_86516; ({ const Value t205567[] = {listed({listed({Value(a2_86521), Value((1.88 - (j_86519 * 0.9)))}), listed({Value((a2_86521 + 0.48)), Value((1.88 - (j_86519 * 0.9)))}), listed({Value(((a2_86521 + 0.48) + s2_86522)), Value((1.12 - (j_86519 * 0.9)))}), listed({Value((a2_86521 + s2_86522)), Value((1.12 - (j_86519 * 0.9)))})}), ({ const Value t205568[] = {((double(i32(num(({ double t205570 = e_86520; add(Value(t205570), get(q2_86514, NM(532), SITE(129798))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t205569 = e_86520; (t205569 + j_86519); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_86517, undefined, t205568, uint32_t(1)); })}; invoke(t205566, NM(487), SITE(129799), t205567, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t205571 = K2_86513; ({ const Value t205572[] = {add(get(q2_86514, NM(103), SITE(129800)), Value(4.7)), get(q2_86514, NM(522), SITE(129801)), ({ Obj* t205573 = object(3); copyInto(t205573, ({ const Value t205574 = K2_86513; ({ const Value t205575[] = {get(q2_86514, NM(532), SITE(129802))}; invoke(t205574, NM(578), SITE(129803), t205575, uint32_t(1)); }); })); t205573->put(NM(361), TX(490)); t205573->put(NM(370), Value((-1.0))); Value{t205573}; })}; invoke(t205571, NM(579), SITE(129804), t205572, uint32_t(3)); }); });
return undefined;
}
// teeth 106258
Value f14295(double a2_87017, double b_87018, double y_87019, Value P15_87012, Value col_87014) { 
{ double x_87020 = a2_87017;
for (; (x_87020 < (b_87018 - 0.4)); (void)(x_87020 = (x_87020 + 1.25))) {
(void)({ const Value t206855 = P15_87012; ({ const Value t206856[] = {listed({listed({Value(x_87020), Value(y_87019)}), listed({Value(x_87020), Value((y_87019 + 0.7))}), listed({Value((x_87020 + 0.35)), Value((y_87019 + 1.1))}), listed({Value((x_87020 + 0.7)), Value((y_87019 + 0.7))}), listed({Value((x_87020 + 0.7)), Value(y_87019)})}), col_87014}; invoke(t206855, NM(487), SITE(130520), t206856, uint32_t(2)); }); });
} }
return undefined;
}
// function 106394
Value w14308(const Call& c) { (void)c;   const Value K2_87113 = c.fn->held_()[0]; const Value i_87114 = c.fn->held_()[1];   
(void)({ const Value t207199 = K2_87113; ({ const Value t207200[] = {Value((num(get(i_87114, NM(103), SITE(130724))) - 3.0)), Value((num(get(i_87114, NM(522), SITE(130725))) - 1.2)), ({ Obj* t207201 = object(3); copyInto(t207201, ({ const Value t207202 = K2_87113; ({ const Value t207203[] = {get(i_87114, NM(516), SITE(130726))}; invoke(t207202, NM(578), SITE(130727), t207203, uint32_t(1)); }); })); t207201->put(NM(361), TX(1080)); t207201->put(NM(370), Value(1.0)); Value{t207201}; })}; invoke(t207199, NM(579), SITE(130728), t207200, uint32_t(3)); }); });
(void)({ const Value t207204 = K2_87113; ({ const Value t207205[] = {add(get(i_87114, NM(103), SITE(130729)), Value(4.6)), Value((num(get(i_87114, NM(522), SITE(130730))) - 1.2)), ({ Obj* t207206 = object(3); copyInto(t207206, ({ const Value t207207 = K2_87113; ({ const Value t207208[] = {add(get(i_87114, NM(516), SITE(130731)), Value(1.0))}; invoke(t207207, NM(578), SITE(130732), t207208, uint32_t(1)); }); })); t207206->put(NM(361), TX(1080)); t207206->put(NM(370), Value((-1.0))); Value{t207206}; })}; invoke(t207204, NM(579), SITE(130733), t207205, uint32_t(3)); }); });
(void)({ const Value t207209 = K2_87113; ({ const Value t207210[] = {add(get(i_87114, NM(103), SITE(130734)), Value(13.6)), Value((num(get(i_87114, NM(522), SITE(130735))) - 1.0)), ({ Obj* t207211 = object(4); copyInto(t207211, ({ const Value t207212 = K2_87113; ({ const Value t207213[] = {add(get(i_87114, NM(516), SITE(130736)), Value(2.0))}; invoke(t207212, NM(578), SITE(130737), t207213, uint32_t(1)); }); })); t207211->put(NM(361), TX(1324)); t207211->put(NM(818), TX(2173)); t207211->put(NM(370), Value((-1.0))); Value{t207211}; })}; invoke(t207209, NM(579), SITE(130738), t207210, uint32_t(3)); }); });
return undefined;
}
// function 108225
Value w14435(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87655 = c.fn->held_()[0];   
(void)({ const Value t208454 = S44_87655; ({ const Value t208455[] = {Value((-2.5)), made(SHAPE(2071), {Value(0.1), TX(1080), Value(1.0), Value(1.0)})}; invoke(t208454, NM(579), SITE(131479), t208455, uint32_t(2)); }); });
(void)({ const Value t208456[] = {S44_87655, Value(0.9), Value(0.0)}; call(G.table7_3384, undefined, t208456, uint32_t(3)); });
(void)({ const Value t208457[] = {S44_87655, Value(2.6), Value(1.0)}; call(G.table7_3384, undefined, t208457, uint32_t(3)); });
return undefined;
}
// wave2 110280
double f14608(double q2_88328, Value time_88310) { 
return (0.35 * std::sin(((q2_88328 * 0.5) + (num(time_88310) * 5.0))));
}
// function 110595
Value w14636(const Call& c) { (void)c;     Value __88552 = c[0]; Value e_88553 = c[1]; 
return listed({Value(((-22.0) + (num(e_88553) * 1.32))), Value(6.1)});
}
// function 111199
Value w14688(const Call& c) { (void)c;   const Value K2_88980 = c.fn->held_()[0]; const Value q2_88981 = c.fn->held_()[1];  Value X_88984 = c[0]; 
return ({ const Value t212141 = get(K2_88980, NM(104), SITE(133631)); ({ const Value t212142[] = {X_88984, get(q2_88981, NM(522), SITE(133632))}; invoke(t212141, NM(81), SITE(133633), t212142, uint32_t(2)); }); });
}
// roosters 111510
Value w14726(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89233 = c[0]; Value q2_89234 = c[1]; Value T6_89235 = c[2]; 
Value f3_89236 = get(T6_89235, NM(204), SITE(134162));
{ double j_89237 = 0.0;
for (; (j_89237 < 5.0); (j_89237 = (j_89237 + 1.0))) {
{
Value X_89238 = ({ Value t212911 = ({ Value t212909 = get(q2_89234, NM(103), SITE(134163)); add(t212909, Value(((num(({ const Value t212907 = T6_89235; ({ const Value t212908[] = {Value(j_89237)}; invoke(t212907, NM(61), SITE(134164), t212908, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t212911, Value((0.4 * std::sin(({ double t212910 = (num(get(K2_89233, NM(507), SITE(134165))) * 0.7); (t212910 + (j_89237 * 2.0)); }))))); }); const Value t212913 = listOf(({ const Value t212912[] = {K2_89233, X_89238, get(q2_89234, NM(522), SITE(134166))}; call(G.foot4_3249, undefined, t212912, uint32_t(3)); })); Value x_89239 = element(t212913, 0.0); Value y_89240 = element(t212913, 1.0); Value m3_89241 = element(t212913, 2.0); Value P15_89242 = ({ const Value t212914[] = {K2_89233, x_89239, y_89240, m3_89241, get(T6_89235, NM(190), SITE(134167)), Value((less(({ const Value t212915 = T6_89235; ({ const Value t212916[] = {Value((10.0 + j_89237))}; invoke(t212915, NM(61), SITE(134168), t212916, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t212914, uint32_t(6)); }); double k_89243 = (truthy(j_89237) ? 0.8 : 1.15); double peck_89244 = (truthy(({ const double t212918 = j_89237; !truthy(t212918) ? Value(t212918) : Value((std::sin(({ double t212917 = (num(get(K2_89233, NM(507), SITE(134169))) * 2.2); (t212917 + j_89237); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t212919 = P15_89242; ({ const Value t212920[] = {listed({f14727(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_89243), f14727(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_89243)}), ({ const Value t212921[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_89236, undefined, t212921, uint32_t(1)); }), Value(1.0)}; invoke(t212919, NM(210), SITE(134170), t212920, uint32_t(3)); }); });
(void)({ const Value t212922 = P15_89242; ({ const Value t212923[] = {f14727(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_89244))}), listed({Value(0.26), Value((0.54 - peck_89244))}), listed({Value(0.36), Value((0.48 - peck_89244))}), listed({Value(0.28), Value((0.6 - peck_89244))}), listed({Value(0.14), Value((0.62 - peck_89244)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_89243), ({ const Value t212924[] = {(truthy(j_89237) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_89236, undefined, t212924, uint32_t(1)); }), Value(less(m3_89241, Value(5.0), 1))}; invoke(t212922, NM(722), SITE(134171), t212923, uint32_t(3)); }); });
if (!truthy(j_89237)) {
(void)({ const Value t212925 = P15_89242; ({ const Value t212926[] = {f14727(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_89243), ({ const Value t212927[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_89236, undefined, t212927, uint32_t(1)); })}; invoke(t212925, NM(722), SITE(134172), t212926, uint32_t(2)); }); });
}
(void)({ const Value t212928 = P15_89242; ({ const Value t212929[] = {listed({f14727(listed({listed({Value(0.2), Value((0.62 - peck_89244))}), listed({Value(0.28), Value((0.66 - peck_89244))})}), k_89243)}), ({ const Value t212930[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_89236, undefined, t212930, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_89241))))}; invoke(t212928, NM(210), SITE(134173), t212929, uint32_t(3)); }); });
}
} }
return undefined;
}
// mat5 111773
Value f14739(Value q2_89290, Value K2_89280, Value T6_89283) { 
return ({ const Value t213098 = K2_89280; ({ const Value t213099[] = {({ const Value t213100 = T6_89283; ({ const Value t213101[] = {q2_89290}; invoke(t213100, NM(892), SITE(134299), t213101, uint32_t(1)); }); })}; invoke(t213098, NM(479), SITE(134300), t213099, uint32_t(1)); }); });
}
Value w14739(const Call& c) { (void)c; const Value K2_89280 = c.fn->held_()[0]; const Value T6_89283 = c.fn->held_()[1]; return Value(f14739(c[0], K2_89280, T6_89283)); }
// r4 111773
Value f14740(Value n3_89291, Value i_89281) { Globals& G = *now_; 
return ({ const Value t213102[] = {get(i_89281, NM(516), SITE(134301)), n3_89291}; call(G.hash_268, undefined, t213102, uint32_t(2)); });
}
Value w14740(const Call& c) { (void)c; const Value i_89281 = c.fn->held_()[0]; return Value(f14740(c[0], i_89281)); }
// function 113627
Value w14881(const Call& c) { (void)c;     Value x_90230 = c[0]; 
return f14879(listed({listed({x_90230, Value(0.4)}), listed({x_90230, Value(13.0)})}));
}
// garrison 113945
Value w14912(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90450 = c[0]; Value q2_90451 = c[1]; Value T6_90452 = c[2]; 
double dir_90453 = (less(({ const Value t216632 = T6_90452; ({ const Value t216633[] = {Value(1.0)}; invoke(t216632, NM(61), SITE(136188), t216633, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t216635 = listOf(({ const Value t216634[] = {K2_90450, T6_90452, Value(0.9), Value(34.0)}; call(G.pace3_3551, undefined, t216634, uint32_t(4)); })); Value u_90454 = element(t216635, 0.0); Value a2_90455 = element(t216635, 1.0);
(void)({ const Value t216636[] = {K2_90450, a2_90455, Value(function(w14913, "", 0, {q2_90451, Value(dir_90453), u_90454, K2_90450, T6_90452}, 2))}; call(G.faded2_3552, undefined, t216636, uint32_t(3)); });
return undefined;
}
// ok 114378
Value w14959(const Call& c) { Globals& G = *now_; (void)c;     Value e_90663 = c[0]; 
return ({ const Value t217186 = ({ const Value t217185[] = {e_90663}; call(G.day14_3579, undefined, t217185, uint32_t(1)); }); !truthy(t217186) ? t217186 : Value(less(get(get(e_90663, NM(504), SITE(136503)), NM(542), SITE(136504)), Value(0.15), 0)); });
}
// css3 115768
Value w15069(const Call& c) { (void)c;     Value q2_90940 = c[0]; Value t217529 = c[1]; if (t217529.undef()) t217529 = Value(1.0); Value a2_90941 = t217529; 
return glue({TX(218), Value(double(i32(num(element(q2_90940, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90940, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90940, 2.0))) | i32(0.0))), TX(1), (less(a2_90941, Value(0.004), 0) ? Value(0.0) : ({ const Value t217530 = Value(num(a2_90941)); ({ const Value t217531[] = {Value(3.0)}; invoke(t217530, NM(437), SITE(136795), t217531, uint32_t(1)); }); })), TX(22)});
}
// football 116833
Value w15198(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91604 = c[0]; 
(void)({ const Value t218979 = E2_91604; ({ const Value t218980[] = {TX(13607), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t218979, NM(691), SITE(137503), t218980, uint32_t(5)); }); });
(void)({ Value t218984 = get(get(E2_91604, NM(1204), SITE(137505)), NM(186), SITE(137506)); ({ const Value t218983 = ({ const Value t218981 = E2_91604; ({ const Value t218982[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t218981, NM(178), SITE(137504), t218982, uint32_t(1)); }); }); set(t218984, NM(289), t218983, SITE(137507)); t218983; }); });
if (less(get(E2_91604, NM(1141), SITE(137508)), Value(0.25), 0)) {
return undefined;
}
double t_91605 = (num(get(E2_91604, NM(174), SITE(137509))) * 0.5); double bx4_91606 = ((6.0 * std::sin((t_91605 * 0.9))) + (1.5 * std::sin((t_91605 * 2.3)))); Value b_91607 = ({ const Value t218985[] = {get(E2_91604, NM(174), SITE(137510)), Value(1.7)}; call(G.flight2_3690, undefined, t218985, uint32_t(2)); });
{ double k_91608 = 0.0;
for (; (k_91608 < 7.0); (k_91608 = (k_91608 + 1.0))) {
{
double T6_91609 = ((t_91605 - 0.25) - (0.13 * k_91608)); Value x_91610 = ((k_91608 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_91605)))) : ({ const Value t218987[] = {Value(({ double t218988 = (((6.0 * std::sin((T6_91609 * 0.9))) + (1.5 * std::sin((T6_91609 * 2.3)))) * (0.6 + (0.1 * k_91608))); (t218988 + ((k_91608 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp4_264, undefined, t218987, uint32_t(3)); })); double v_91611 = ((((6.0 * 0.9) * 0.5) * std::cos((T6_91609 * 0.9))) + (1.7 * std::cos((T6_91609 * 2.3)))); bool go4_91612 = ((std::fabs(v_91611) > 0.5) && (k_91608 < 6.0));
(void)({ const Value t218989 = E2_91604; ({ const Value t218990[] = {Value((1.0 + k_91608)), x_91610, made(SHAPE(2162), {Value(go4_91612), (go4_91612 ? Value(({ double t218991 = (num(get(E2_91604, NM(174), SITE(137511))) * 5.0); (t218991 + k_91608); })) : ({ 0.0; undefined; })), (go4_91612 ? ({ 0.0; undefined; }) : TX(637)), Value(((k_91608 == 6.0) ? (-1.0) : ((v_91611 > 0.0) ? 1.0 : (-1.0)))), ((k_91608 == 6.0) ? TX(13608) : (truthy(double(i32(k_91608) & i32(1.0))) ? TX(11695) : TX(2321))), (truthy(double(i32(k_91608) & i32(1.0))) ? TX(2320) : TX(12930)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_91608, 3.0) - 1.0) * 1.0))}; invoke(t218989, NM(425), SITE(137512), t218990, uint32_t(5)); }); });
}
} }
(void)({ const Value t218992[] = {E2_91604, Value(bx4_91606), Value((0.12 + (num(get(b_91607, NM(140), SITE(137513))) * 0.5))), G.WHITE19_3668, Value(0.12)}; call(G.ball3_3693, undefined, t218992, uint32_t(5)); });
return undefined;
}
// either2 120867
Value w15417(const Call& c) { (void)c;     Value K2_92549 = c[0]; Value k_92550 = c[1]; 
return ({ const Value t221358 = element(({ Value t221356 = get(K2_92549, NM(619), SITE(138933)); element(t221356, get(K2_92549, NM(620), SITE(138934))); }), k_92550); truthy(t221358) ? t221358 : element(({ Value t221357 = get(K2_92549, NM(619), SITE(138935)); element(t221357, get(K2_92549, NM(622), SITE(138936))); }), k_92550); });
}
// hx6 120875
Value w15421(const Call& c) { (void)c;     Value v_92558 = c[0]; 
return (equal(Value(kindOf(v_92558)), TX(495)) ? ({ const Value t221366 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t221367[] = {Value(function(w15422, "", 1, {v_92558}, 2))}; invoke(t221366, NM(16), SITE(138945), t221367, uint32_t(1)); }); }) : v_92558);
}
// side5 123040
Value w15604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93533 = c[0]; Value P15_93534 = c[1]; Value X_93535 = c[2]; Value a2_93536 = c[3]; Value w_93537 = c[4]; Value top3_93538 = c[5]; Value Z7_93539 = c[6]; Value D11_93540 = c[7]; Value col_93541 = c[8]; Value t223390 = c[9]; if (t223390.undef()) t223390 = Value(0.0); Value y02_93542 = t223390; 
if (!equal(get(G.NOTE_3988, NM(1204), SITE(140023)), K2_93533)) {
(void)(G.NOTE_3988 = made(SHAPE(2207), {K2_93533, get(K2_93533, NM(515), SITE(140024)), Value(array())}));
}
if ((!truthy(y02_93542) && less(top3_93538, Value(6.0), 1))) {
(void)({ const Value t223391 = get(G.NOTE_3988, NM(117), SITE(140025)); ({ const Value t223392[] = {listed({add(X_93535, a2_93536), w_93537, top3_93538, Z7_93539})}; invoke(t223391, NM(2), SITE(140026), t223392, uint32_t(1)); }); });
}
if (truthy(get(get(K2_93533, NM(268), SITE(140027)), NM(1463), SITE(140028)))) {
return undefined;
}
const Value t223393 = K2_93533; needObject(t223393); Value c2_93543 = get(t223393, NM(186), SITE(140029)); Value mid6_93544 = get(K2_93533, NM(103), SITE(140030)); Value l_93545 = (less(add(add(X_93535, a2_93536), w_93537), mid6_93544, 0) ? add(a2_93536, w_93537) : (less(add(X_93535, a2_93536), mid6_93544, 1) ? a2_93536 : null));
if (equal(l_93545, null)) {
return undefined;
}
Value x12_93546 = ({ const Value t223394 = P15_93534; ({ const Value t223395[] = {l_93545}; invoke(t223394, NM(481), SITE(140031), t223395, uint32_t(1)); }); }); Value x2_93547 = ({ const Value t223396 = K2_93533; ({ const Value t223397[] = {add(X_93535, l_93545), add(Z7_93539, D11_93540)}; invoke(t223396, NM(523), SITE(140032), t223397, uint32_t(2)); }); }); double k_93548 = ({ Value t223399 = add(Z7_93539, get(K2_93533, NM(517), SITE(140033))); (num(t223399) / num(({ Value t223398 = add(Z7_93539, D11_93540); add(t223398, get(K2_93533, NM(517), SITE(140034))); }))); }); Value hz_93549 = get(K2_93533, NM(872), SITE(140035)); const Value t223400 = listOf(f15605(top3_93538, P15_93534, hz_93549, k_93548)); Value t1_93551 = element(t223400, 0.0); Value t2_93552 = element(t223400, 1.0); const Value t223401 = listOf(f15605(y02_93542, P15_93534, hz_93549, k_93548)); Value b1_93553 = element(t223401, 0.0); Value b2_93554 = element(t223401, 1.0);
if ((std::fabs((num(x2_93547) - num(x12_93546))) < 0.8)) {
return undefined;
}
(void)({ const Value t223402 = c2_93543; invoke(t223402, NM(119), SITE(140036), nullptr, uint32_t(0)); });
(void)({ const Value t223403 = c2_93543; ({ const Value t223404[] = {x12_93546, t1_93551}; invoke(t223403, NM(326), SITE(140037), t223404, uint32_t(2)); }); });
(void)({ const Value t223405 = c2_93543; ({ const Value t223406[] = {x2_93547, t2_93552}; invoke(t223405, NM(276), SITE(140038), t223406, uint32_t(2)); }); });
(void)({ const Value t223407 = c2_93543; ({ const Value t223408[] = {x2_93547, b2_93554}; invoke(t223407, NM(276), SITE(140039), t223408, uint32_t(2)); }); });
(void)({ const Value t223409 = c2_93543; ({ const Value t223410[] = {x12_93546, b1_93553}; invoke(t223409, NM(276), SITE(140040), t223410, uint32_t(2)); }); });
(void)({ const Value t223411 = c2_93543; invoke(t223411, NM(277), SITE(140041), nullptr, uint32_t(0)); });
(void)({ const Value t223412 = col_93541; set(c2_93543, NM(27), t223412, SITE(140042)); t223412; });
(void)({ const Value t223413 = c2_93543; invoke(t223413, NM(204), SITE(140043), nullptr, uint32_t(0)); });
return undefined;
}
// r4 123073
Value f15608(double e_93567, double k_93568, double n3_93569) { Globals& G = *now_; 
return ({ const Value t223462[] = {Value((777.0 + n3_93569)), Value(e_93567), Value(k_93568)}; call(G.hash_268, undefined, t223462, uint32_t(3)); });
}
// office 123581
Value w15620(const Call& c) { Globals& G = *now_; (void)c;     Value l_93652 = restArgs(c, 0); 
return ({ Arr* t223561 = array(3); t223561->push(TX(13674)); t223561->push(G.office__7960); spread(t223561, l_93652); const Value t223561r = call(G.whole_3986, undefined, t223561->a, uint32_t(t223561->n)); keep(t223561); t223561r; });
}
// function 124271
Value w15655(const Call& c) { (void)c;   const Value x_93766 = c.fn->held_()[0]; const Value w_93767 = c.fn->held_()[1]; const double W9_93776 = num(c.fn->held_()[2]); const Value b_93768 = c.fn->held_()[3]; const Value h4_93769 = c.fn->held_()[4];  Value __93782 = c[0]; Value e_93783 = c[1]; 
return listed({listed({Value(({ double t223727 = (num(x_93766) - (num(w_93767) / 2.0)); (t223727 + (num(e_93783) * W9_93776)); })), b_93768}), listed({Value(({ double t223728 = (num(x_93766) - (num(w_93767) / 2.0)); (t223728 + (num(e_93783) * W9_93776)); })), add(b_93768, h4_93769)})});
}
// looksAt 124457
Value w15657(const Call& c) { (void)c;     Value K2_93796 = c[0]; Value l_93797 = c[1]; 
return ({ const Value t223741 = listed({Value((num(get(K2_93796, NM(613), SITE(140192))) - 40.0)), get(K2_93796, NM(103), SITE(140193)), add(get(K2_93796, NM(614), SITE(140194)), Value(40.0))}); ({ const Value t223742[] = {Value(function(w15658, "", 1, {l_93797, K2_93796}, 2))}; invoke(t223741, NM(73), SITE(140195), t223742, uint32_t(1)); }); });
}
// hill2 125509
double f15705(double x_94140, double H7_94134, Value i_94128) { 
return ((((H7_94134 * 1.08) * std::exp((-Jpow((x_94140 / 43.0), 2.0)))) + (2.2 * std::sin(num(add(Value((x_94140 * 0.31)), get(i_94128, NM(516), SITE(140674))))))) + (1.3 * std::sin((x_94140 * 0.83))));
}
// redbridge 125984
Value w15745(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94466 = c[0]; Value i_94467 = c[1]; Value T6_94468 = c[2]; 
Value P15_94469 = ({ const Value t225719[] = {K2_94466, T6_94468}; call(G.at10_4036, undefined, t225719, uint32_t(2)); }); Value f3_94470 = ({ const Value t225720[] = {K2_94466}; call(G.near6_3195, undefined, t225720, uint32_t(1)); }); Value q2_94471 = ({ const Value t225721[] = {G.VERM_3913}; call(f3_94470, undefined, t225721, uint32_t(1)); }); Value s2_94472 = get(i_94467, NM(516), SITE(141212));
(void)({ const Value t225722 = P15_94469; ({ const Value t225723[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t225724 = K2_94466; ({ const Value t225725[] = {({ const Value t225726 = K2_94466; ({ const Value t225727[] = {get(get(K2_94466, NM(207), SITE(141213)), NM(506), SITE(141214)), ({ const Value t225728 = get(K2_94466, NM(207), SITE(141215)); ({ const Value t225729[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t225728, NM(193), SITE(141216), t225729, uint32_t(1)); }); }), Value(0.45)}; invoke(t225726, NM(480), SITE(141217), t225727, uint32_t(3)); }); })}; invoke(t225724, NM(479), SITE(141218), t225725, uint32_t(1)); }); }), Value(false)}; invoke(t225722, NM(487), SITE(141219), t225723, uint32_t(3)); }); });
for (Walk t225730(listed({Value((-1.0)), Value(1.0)})); t225730.next();) { Value d_94477 = t225730.now();
{
(void)({ const Value t225731 = P15_94469; ({ const Value t225732[] = {listed({listed({Value((num(d_94477) * 11.0)), Value((-0.6))}), listed({Value((num(d_94477) * 11.6)), Value(1.6)}), listed({Value((num(d_94477) * 17.0)), Value(2.0)}), listed({Value((num(d_94477) * 18.0)), Value((-0.6))})}), ({ const Value t225733[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_94470, undefined, t225733, uint32_t(1)); })}; invoke(t225731, NM(487), SITE(141220), t225732, uint32_t(2)); }); });
(void)({ const Value t225734[] = {K2_94466, P15_94469, Value((num(d_94477) * 15.0)), Value(6.4), TX(2479), ({ const Value t225735[] = {add(s2_94472, d_94477), Value(6.0)}; call(G.mod2_3982, undefined, t225735, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_3969, undefined, t225734, uint32_t(8)); });
}
}
(void)({ const Value t225736[] = {K2_94466, P15_94469, Value((-14.6)), Value(14.6), Value((-1.9)), s2_94472, Value(13.0)}; call(G.rim3_4059, undefined, t225736, uint32_t(7)); });
Value l_94474 = Value(array()); Value top3_94475 = Value(array());
{ double e_94478 = (-6.0);
for (; (e_94478 <= 6.0); (e_94478 = (e_94478 + 1.0))) {
{
double x_94479 = (e_94478 * 2.1);
(void)({ const Value t225738 = l_94474; ({ const Value t225739[] = {listed({listed({Value(x_94479), Value((f15746(Value(x_94479)) - 0.4))}), listed({Value(x_94479), Value((f15746(Value(x_94479)) + 1.3))})})}; invoke(t225738, NM(2), SITE(141221), t225739, uint32_t(1)); }); });
(void)({ const Value t225740 = top3_94475; ({ const Value t225741[] = {listed({Value(x_94479), Value((f15746(Value(x_94479)) + 1.1))})}; invoke(t225740, NM(2), SITE(141222), t225741, uint32_t(1)); }); });
}
} }
(void)({ const Value t225742 = P15_94469; ({ const Value t225743[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_94471, Value(Jmax(2.0, (0.4 * num(get(P15_94469, NM(302), SITE(141223))))))}; invoke(t225742, NM(210), SITE(141224), t225743, uint32_t(3)); }); });
(void)({ const Value t225744 = P15_94469; ({ const Value t225745[] = {listed({({ const Value t225746 = global(NM(122), SITE(141225)); ({ const Value t225747[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15747, "", 2, {}, 2))}; invoke(t225746, NM(123), SITE(141226), t225747, uint32_t(2)); }); })}), ({ const Value t225748[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_94470, undefined, t225748, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P15_94469, NM(302), SITE(141227))))))}; invoke(t225744, NM(210), SITE(141228), t225745, uint32_t(3)); }); });
(void)({ const Value t225749 = P15_94469; ({ const Value t225750[] = {({ Arr* t225751 = array(2); spread(t225751, l_94474); t225751->push(top3_94475); Value{t225751}; }), q2_94471, Value(Jmax(1.3, (0.17 * num(get(P15_94469, NM(302), SITE(141229))))))}; invoke(t225749, NM(210), SITE(141230), t225750, uint32_t(3)); }); });
for (Walk t225752(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t225752.next();) { Value x_94482 = t225752.now();
(void)({ const Value t225753 = P15_94469; ({ const Value t225754[] = {x_94482, Value((f15746(x_94482) + 1.45)), Value(0.2), ({ const Value t225755[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_94470, undefined, t225755, uint32_t(1)); }), Value(false)}; invoke(t225753, NM(349), SITE(141231), t225754, uint32_t(5)); }); });
}
{ double e_94483 = 0.0;
for (; (e_94483 < 2.0); (e_94483 = (e_94483 + 1.0))) {
{
const Value t225758 = listOf(({ const Value t225757[] = {get(K2_94466, NM(507), SITE(141232)), Value(0.7), Value(24.0), Value(((12.0 * e_94483) + 5.0)), Value(3.0)}; call(G.way_3979, undefined, t225757, uint32_t(5)); })); Value u_94484 = element(t225758, 0.0); Value a2_94485 = element(t225758, 1.0); Value x_94486 = (truthy(e_94483) ? Value((-num(u_94484))) : u_94484); Value g_94487 = get(get(K2_94466, NM(186), SITE(141233)), NM(30), SITE(141234));
(void)({ Value t225760 = get(K2_94466, NM(186), SITE(141235)); ({ const double t225759 = (num(g_94487) * num(a2_94485)); set(t225760, NM(30), Value(t225759), SITE(141236)); t225759; }); });
(void)({ const Value t225761 = get(K2_94466, NM(186), SITE(141237)); invoke(t225761, NM(35), SITE(141238), nullptr, uint32_t(0)); });
(void)({ const Value t225762 = get(K2_94466, NM(186), SITE(141239)); ({ const Value t225763[] = {Value(0.0), Value(({ double t225764 = (-f15746(x_94486)); (t225764 * num(get(P15_94469, NM(302), SITE(141240)))); }))}; invoke(t225762, NM(187), SITE(141241), t225763, uint32_t(2)); }); });
(void)({ const Value t225765 = K2_94466; ({ const Value t225766[] = {add(get(i_94467, NM(103), SITE(141242)), x_94486), get(i_94467, NM(522), SITE(141243)), ({ Obj* t225767 = object(5); copyInto(t225767, ({ const Value t225768 = K2_94466; ({ const Value t225769[] = {add(s2_94472, Value(e_94483))}; invoke(t225768, NM(578), SITE(141244), t225769, uint32_t(1)); }); })); t225767->put(NM(588), TX(13721)); t225767->put(NM(258), TX(13721)); t225767->put(NM(370), Value((truthy(e_94483) ? (-1.0) : 1.0))); t225767->put(NM(784), Value(((num(u_94484) / 0.72) * M_PI))); Value{t225767}; })}; invoke(t225765, NM(579), SITE(141245), t225766, uint32_t(3)); }); });
(void)({ const Value t225770 = get(K2_94466, NM(186), SITE(141246)); invoke(t225770, NM(40), SITE(141247), nullptr, uint32_t(0)); });
(void)({ const Value t225771 = g_94487; set(get(K2_94466, NM(186), SITE(141248)), NM(30), t225771, SITE(141249)); t225771; });
}
} }
if (less(({ const Value t225772[] = {K2_94466}; call(G.eve3_3928, undefined, t225772, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t225773(listed({Value((-9.0)), Value(9.0)})); t225773.next();) { Value x_94488 = t225773.now();
{
(void)({ const Value t225774[] = {K2_94466, P15_94469, x_94488, Value((f15746(x_94488) + 2.2)), Value(0.5), Value(0.7), TX(2)}; call(G.chochin_3941, undefined, t225774, uint32_t(7)); });
}
}
}
(void)({ const Value t225775[] = {K2_94466, P15_94469, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_94472}; call(G.steam_3977, undefined, t225775, uint32_t(8)); });
return undefined;
}
// scarecrow 126713
Value w15813(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94885 = c[0]; Value q2_94886 = c[1]; Value T6_94887 = c[2]; 
Value P15_94888 = ({ const Value t226829[] = {K2_94885, T6_94887}; call(G.at11_4075, undefined, t226829, uint32_t(2)); }); Value f3_94889 = ({ const Value t226830[] = {K2_94885}; call(G.near6_3195, undefined, t226830, uint32_t(1)); });
(void)({ const Value t226831 = P15_94888; ({ const Value t226832[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t226833[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_94889, undefined, t226833, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_94888, NM(302), SITE(141817))))))}; invoke(t226831, NM(210), SITE(141818), t226832, uint32_t(3)); }); });
(void)({ const Value t226834 = P15_94888; ({ const Value t226835[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t226836[] = {({ Value t226837 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t226837, double(i32(Jmod(num(get(q2_94886, NM(532), SITE(141819))), 3.0)) | i32(0.0))); })}; call(f3_94889, undefined, t226836, uint32_t(1)); })}; invoke(t226834, NM(487), SITE(141820), t226835, uint32_t(2)); }); });
(void)({ const Value t226838 = P15_94888; ({ const Value t226839[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t226840[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_94889, undefined, t226840, uint32_t(1)); })}; invoke(t226838, NM(349), SITE(141821), t226839, uint32_t(4)); }); });
(void)({ const Value t226841 = P15_94888; ({ const Value t226842[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t226843[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_94889, undefined, t226843, uint32_t(1)); })}; invoke(t226841, NM(487), SITE(141822), t226842, uint32_t(2)); }); });
if (less(get(P15_94888, NM(302), SITE(141823)), Value(9.0), 1)) {
(void)({ const Value t226844 = P15_94888; ({ const Value t226845[] = {TX(13754), Value(0.0), Value(1.7), Value(0.01), TX(2)}; invoke(t226844, NM(39), SITE(141824), t226845, uint32_t(5)); }); });
}
{ double e_94890 = 0.0;
for (; (e_94890 < 5.0); (e_94890 = (e_94890 + 1.0))) {
{
double a2_94891 = (3.0 + (e_94890 * 1.2));
(void)({ const Value t226847 = P15_94888; ({ const Value t226848[] = {listed({listed({listed({Value(a2_94891), Value(0.0)}), listed({Value(a2_94891), Value(0.9)})})}), ({ const Value t226849[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_94889, undefined, t226849, uint32_t(1)); }), Value(1.0)}; invoke(t226847, NM(210), SITE(141825), t226848, uint32_t(3)); }); });
double s2_94892 = std::sin(({ double t226850 = (num(get(K2_94885, NM(507), SITE(141826))) * 6.0); (t226850 + e_94890); }));
(void)({ const Value t226851 = P15_94888; ({ const Value t226852[] = {listed({listed({listed({Value(a2_94891), Value(0.9)}), listed({Value((a2_94891 + 0.5)), Value((0.8 + (0.06 * s2_94892)))})})}), ({ const Value t226853 = K2_94885; ({ const Value t226854[] = {({ const Value t226855 = K2_94885; ({ const Value t226856[] = {({ const Value t226857 = get(K2_94885, NM(207), SITE(141827)); ({ const Value t226858[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t226857, NM(193), SITE(141828), t226858, uint32_t(1)); }); }), G.WHITE25_3908, Value((0.3 + ((0.3 * s2_94892) * s2_94892)))}; invoke(t226855, NM(480), SITE(141829), t226856, uint32_t(3)); }); })}; invoke(t226853, NM(479), SITE(141830), t226854, uint32_t(1)); }); }), Value(1.2)}; invoke(t226851, NM(210), SITE(141831), t226852, uint32_t(3)); }); });
}
} }
return undefined;
}
// rickshaw 127078
Value w15854(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95169 = c[0]; Value q2_95170 = c[1]; Value T6_95171 = c[2]; 
Value one11_95172 = Value(function(w15855, "one11", 3, {K2_95169, q2_95170, T6_95171}, 2));
(void)({ const Value t227665[] = {K2_95169, get(q2_95170, NM(103), SITE(142309)), get(q2_95170, NM(522), SITE(142310)), get(q2_95170, NM(532), SITE(142311)), Value(60.0), Value(1.9), Value(object()), one11_95172}; call(G.goes_4040, undefined, t227665, uint32_t(8)); });
return undefined;
}
// r4 127150
Value f15861(double n4_95229, Value q2_95209, Box* j_95214, double k_95216) { Globals& G = *now_; 
return ({ const Value t227873[] = {({ double t227874 = (num(get(q2_95209, NM(532), SITE(142451))) * 13.0); add(Value(t227874), j_95214->v); }), Value(k_95216), Value(n4_95229)}; call(G.hash_268, undefined, t227873, uint32_t(3)); });
}
// function 127596
Value w15905(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_95489 = c.fn->held_()[0]; const double low9_95493 = num(c.fn->held_()[1]); const Value P15_95490 = c.fn->held_()[2]; const double y_95491 = num(c.fn->held_()[3]); const double sw_95492 = num(c.fn->held_()[4]); const Value K2_95483 = c.fn->held_()[5]; const Value T6_95486 = c.fn->held_()[6];  Value q2_95494 = c[0]; Value e_95495 = c[1]; 
double a2_95496 = ((-0.4) + (num(e_95495) * 0.4)); double d_95497 = (truthy(({ const bool t228535 = equal(e_95495, Value(1.0)); !t228535 ? Value(t228535) : at19_95489; })) ? low9_95493 : (2.2 + (0.1 * num(e_95495))));
(void)({ const Value t228536 = P15_95490; ({ const Value t228537[] = {listed({listed({Value(a2_95496), Value((y_95491 - 0.42))}), listed({Value((a2_95496 + (sw_95492 * 2.0))), ({ const Value t228538[] = {Value(y_95491), Value(d_95497), Value(0.5)}; call(G.mix3_265, undefined, t228538, uint32_t(3)); }), Value((a2_95496 + sw_95492)), Value((d_95497 + 0.3))})}), null, ({ const Value t228539 = K2_95483; ({ const Value t228540[] = {({ const Value t228541 = T6_95486; ({ const Value t228542[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t228541, NM(892), SITE(142784), t228542, uint32_t(1)); }); })}; invoke(t228539, NM(479), SITE(142785), t228540, uint32_t(1)); }); })}; invoke(t228536, NM(722), SITE(142786), t228537, uint32_t(3)); }); });
(void)({ const Value t228543 = P15_95490; ({ const Value t228544[] = {Value(((a2_95496 - 0.06) + sw_95492)), Value(d_95497), Value(0.12), Value(0.32), ({ const Value t228545 = K2_95483; ({ const Value t228546[] = {({ const Value t228547 = T6_95486; ({ const Value t228548[] = {q2_95494}; invoke(t228547, NM(892), SITE(142787), t228548, uint32_t(1)); }); })}; invoke(t228545, NM(479), SITE(142788), t228546, uint32_t(1)); }); })}; invoke(t228543, NM(488), SITE(142789), t228544, uint32_t(5)); }); });
(void)({ const Value t228549 = P15_95490; ({ const Value t228550[] = {listed({listed({listed({Value((a2_95496 + sw_95492)), Value(d_95497)}), listed({Value(((a2_95496 + 0.13) + sw_95492)), Value((d_95497 - 0.16))})})}), ({ const Value t228551 = K2_95483; ({ const Value t228552[] = {({ const Value t228553 = T6_95486; ({ const Value t228554[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t228553, NM(892), SITE(142790), t228554, uint32_t(1)); }); })}; invoke(t228551, NM(479), SITE(142791), t228552, uint32_t(1)); }); }), Value(1.4)}; invoke(t228549, NM(210), SITE(142792), t228550, uint32_t(3)); }); });
return undefined;
}
// knot 128845
Value w15997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_95843 = c[0]; 
Value q2_95844 = ({ const Value t229275 = get(self, NM(817), SITE(143183)); ({ const Value t229276[] = {i_95843}; invoke(t229275, NM(75), SITE(143184), t229276, uint32_t(1)); }); });
if (!truthy(q2_95844)) {
{
Value p_95845 = ({ const Value t229277 = self; ({ const Value t229278[] = {Value((num(i_95843) * G.KNOT_4158)), G.P11_4168}; invoke(t229277, NM(81), SITE(143185), t229278, uint32_t(2)); }); });
if (less(get(get(self, NM(817), SITE(143186)), NM(111), SITE(143187)), Value(2000.0), 1)) {
(void)({ const Value t229279 = get(self, NM(817), SITE(143188)); invoke(t229279, NM(478), SITE(143189), nullptr, uint32_t(0)); });
}
(void)({ const Value t229280 = get(self, NM(817), SITE(143190)); ({ const Value t229281[] = {i_95843, (q2_95844 = listed({get(p_95845, NM(7), SITE(143191)), get(p_95845, NM(522), SITE(143192))}))}; invoke(t229280, NM(76), SITE(143193), t229281, uint32_t(2)); }); });
}
}
return q2_95844;
}
// paint 129009
Value w16020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_95951 = c[0]; Value draw5_95952 = c[1]; 
(void)({ const Value t229425 = ({ const Value t229424 = get(at19_95951, NM(559), SITE(143304)); truthy(t229424) ? t229424 : Value(0.0); }); set(self, NM(1078), t229425, SITE(143305)); t229425; });
{ Finally fin_229426([&] {
(void)({ const double t229427 = 0.0; set(self, NM(1078), Value(t229427), SITE(143306)); t229427; });
});
{
return ({ const Value t229428 = self; ({ const Value t229429[] = {at19_95951, draw5_95952}; invoke(t229428, NM(3395), SITE(143307), t229429, uint32_t(2)); }); });
}
}
}
// function 131785
Value w16201(const Call& c) { (void)c;   const double a2_96864 = num(c.fn->held_()[0]);  Value t_96868 = c[0]; 
return Value(less(get(t_96868, NM(101), SITE(144192)), Value(a2_96864), 1));
}
// mobile 133197
Value w16293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97431 = c[0]; Value d_97432 = c[1]; 
(void)({ const Value t231595 = self; ({ const Value t231596[] = {X_97431, d_97432}; invoke(t231595, NM(81), SITE(144693), t231596, uint32_t(2)); }); });
(void)({ const Value t231597 = self; ({ const Value t231598[] = {Value((num(X_97431) - 1.0)), add(X_97431, Value(1.0)), Value((num(d_97432) - 0.5)), add(d_97432, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_4392, NM(1841), SITE(144694))}; invoke(t231597, NM(488), SITE(144695), t231598, uint32_t(7)); }); });
(void)({ const Value t231599 = self; ({ const Value t231600[] = {listed({X_97431}), Value((num(d_97432) - 0.53)), Value(0.32)}; invoke(t231599, NM(1564), SITE(144696), t231600, uint32_t(3)); }); });
(void)({ const Value t231601 = self; ({ const Value t231602[] = {Value((num(X_97431) - 0.06)), add(X_97431, Value(0.06)), Value((num(d_97432) - 0.06)), add(d_97432, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_4392, NM(1848), SITE(144697))}; invoke(t231601, NM(488), SITE(144698), t231602, uint32_t(7)); }); });
for (Walk t231603(listed({Value(7.1), Value(7.7)})); t231603.next();) { Value y_97433 = t231603.now();
(void)({ const Value t231604 = self; ({ const Value t231605[] = {Value((num(X_97431) - 0.75)), add(X_97431, Value(0.75)), Value((num(d_97432) - 0.3)), Value((num(d_97432) - 0.08)), y_97433, add(y_97433, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t231604, NM(488), SITE(144699), t231605, uint32_t(7)); }); });
}
(void)({ const Value t231606 = self; ({ const Value t231607[] = {X_97431, Value((num(d_97432) - 0.4)), Value(7.7), made(SHAPE(2254), {Value(4.0), ({ const Value t231608 = get(get(self, NM(1903), SITE(144700)), NM(1452), SITE(144701)); truthy(t231608) ? t231608 : Value(0.8); }), Value(3.4)})}; invoke(t231606, NM(133), SITE(144702), t231607, uint32_t(4)); }); });
return undefined;
}
// bamboo 133792
Value w16358(const Call& c) { (void)c;   const Value K2_97841 = c.fn->held_()[0]; const Value bam_97846 = c.fn->held_()[1]; const Value a2_97842 = c.fn->held_()[2]; const Value b_97843 = c.fn->held_()[3]; const Value g_97844 = c.fn->held_()[4]; const Value S44_97847 = c.fn->held_()[5];  Value A3_97924 = c[0]; Value B14_97925 = c[1]; 
return f16345(A3_97924, B14_97925, 2.3, Value(function(w16359, "", 3, {K2_97841, bam_97846}, 2)), a2_97842, b_97843, g_97844, S44_97847);
}
// lock 136572
Value w16591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98659 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_99118 = c[0]; Value q2_99119 = c[1]; 
const Value t235332 = k_99118; needObject(t235332); Value sc_99120 = get(t235332, NM(1254), SITE(146713)); Value L5_99121 = get(t235332, NM(207), SITE(146714)); Value F6_99122 = get(t235332, NM(514), SITE(146715)); Value pt_99123 = get(t235332, NM(3444), SITE(146716)); Value band7_99124 = get(t235332, NM(417), SITE(146717)); Value across4_99125 = get(t235332, NM(661), SITE(146718)); Value line10_99126 = get(t235332, NM(49), SITE(146719)); Value fine2_99127 = get(t235332, NM(285), SITE(146720)); Value out10_99128 = get(t235332, NM(143), SITE(146721)); Value S03_99129 = get(t235332, NM(3445), SITE(146722)); Value S110_99130 = get(t235332, NM(3446), SITE(146723)); double a2_99131 = Jmax(num(get(q2_99119, NM(60), SITE(146724))), num(S03_99129)); double b_99132 = Jmin(num(get(q2_99119, NM(129), SITE(146725))), num(S110_99130)); double H7_99133 = 6.2; Value l_99134 = ({ const Value t235333[] = {Value(a2_99131), Value(b_99132), Value((truthy(fine2_99127) ? 12.0 : 36.0))}; call(line10_99126, undefined, t235333, uint32_t(3)); }); bool glass3_99135 = equal(get(q2_99119, NM(83), SITE(146726)), TX(273)); double l0_99136 = (-8.2); Value r0_99137 = Value(function(w16592, "r0", 1, {}, 2)); Value at19_99138 = Value(function(w16593, "at19", 3, {pt_99123}, 2));
if ((b_99132 <= a2_99131)) {
return undefined;
}
(void)({ const Value t235334[] = {l_99134, Value(l0_99136), Value(H7_99133), r0_99137, Value(H7_99133), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band7_99124, undefined, t235334, uint32_t(7)); });
(void)({ const Value t235335[] = {l_99134, Value(function(w16594, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_99124, undefined, t235335, uint32_t(7)); });
(void)({ const Value t235336[] = {l_99134, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_99124, undefined, t235336, uint32_t(7)); });
(void)({ const Value t235337[] = {l_99134, Value((-6.3)), Value(0.22), Value(l0_99136), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_99124, undefined, t235337, uint32_t(7)); });
(void)({ const Value t235338[] = {l_99134, Value(function(w16595, "", 1, {}, 2)), Value(0.02), Value(function(w16596, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_99124, undefined, t235338, uint32_t(7)); });
(void)({ const Value t235339[] = {l_99134, Value(function(w16597, "", 1, {}, 2)), Value(0.0), Value(function(w16598, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_99124, undefined, t235339, uint32_t(7)); });
(void)({ const Value t235340[] = {l_99134, Value(function(w16599, "", 1, {}, 2)), Value(0.2), r0_99137, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_99124, undefined, t235340, uint32_t(7)); });
if (truthy(fine2_99127)) {
{
Value G23_99149 = get(q2_99119, NM(1718), SITE(146727));
{ double i_99150 = 0.0;
for (; ({ double t235342 = (i_99150 + 1.0); less(Value(t235342), lengthOf(G23_99149, SITE(146728)), 0); }); (i_99150 = (i_99150 + 1.0))) {
{
double x_99151 = Jmax(a2_99131, num(add(element(G23_99149, i_99150), Value(1.1)))); double y_99152 = Jmin(b_99132, (num(element(G23_99149, (i_99150 + 1.0))) - 1.1));
if (((y_99152 - x_99151) > 0.5)) {
for (Walk t235343(listed({Value(1.02), Value(1.47)})); t235343.next();) { Value h4_99153 = t235343.now();
(void)({ const Value t235344[] = {({ const Value t235345[] = {Value(x_99151), Value(y_99152), Value(12.0)}; call(line10_99126, undefined, t235345, uint32_t(3)); }), Value((-6.4)), h4_99153, Value((-6.4)), add(h4_99153, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band7_99124, undefined, t235344, uint32_t(7)); });
}
}
}
} }
{ Box* s2_99154 = box(Value((std::ceil((a2_99131 / 2.4)) * 2.4)));
for (bool t235346 = false;; t235346 = true) { if (t235346) { s2_99154 = box(s2_99154->v); (void)(s2_99154->v = add(s2_99154->v, Value(2.4)));
 } if (!less(s2_99154->v, Value(b_99132), 0)) break;
if (((({ Value t235347 = s2_99154->v; less(t235347, element(G23_99149, 0.0), 1); }) && ({ Value t235350 = s2_99154->v; less(t235350, ({ const Value t235348 = G23_99149; ({ const Value t235349[] = {Value((-1.0))}; invoke(t235348, NM(81), SITE(146729), t235349, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t235351 = G23_99149; ({ const Value t235352[] = {Value(function(w16600, "", 1, {Value(reinterpret_cast<uint64_t>(s2_99154), 0)}, 2))}; invoke(t235351, NM(73), SITE(146730), t235352, uint32_t(1)); }); })))) {
(void)({ const Value t235353 = sc_99120; ({ const Value t235354[] = {L5_99121, ({ const Value t235355[] = {s2_99154->v}; call(F6_99122, undefined, t235355, uint32_t(1)); }), at19_99138, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t235353, NM(766), SITE(146731), t235354, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_99135) {
{
(void)({ const Value t235356[] = {l_99134, Value((l0_99136 - 0.06)), Value(0.0), Value((l0_99136 - 0.06)), Value(H7_99133), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_99124, undefined, t235356, uint32_t(7)); });
(void)({ const Value t235357[] = {l_99134, Value(function(w16601, "", 1, {r0_99137}, 2)), Value(0.0), Value(function(w16602, "", 1, {r0_99137}, 2)), Value(H7_99133), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_99124, undefined, t235357, uint32_t(7)); });
for (Walk t235358(listed({get(q2_99119, NM(60), SITE(146732)), get(q2_99119, NM(129), SITE(146733))})); t235358.next();) { Value s2_99158 = t235358.now();
if ((less(s2_99158, S03_99129, 3) && less(s2_99158, S110_99130, 0))) {
{
Value f3_99159 = ({ const Value t235359[] = {s2_99158}; call(F6_99122, undefined, t235359, uint32_t(1)); }); Value c2_99160 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t235360[] = {s2_99158, Value((-8.7)), add(f16592(f3_99159), Value(0.5)), Value(6.04), Value(7.2), c2_99160, Value(18.0)}; call(across4_99125, undefined, t235360, uint32_t(7)); });
(void)({ const Value t235361[] = {s2_99158, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_99160, Value(18.0)}; call(across4_99125, undefined, t235361, uint32_t(7)); });
(void)({ const Value t235362[] = {s2_99158, Value((num(f16592(f3_99159)) - 0.04)), add(f16592(f3_99159), Value(0.5)), Value((-0.1)), Value(6.1), c2_99160, Value(18.0)}; call(across4_99125, undefined, t235362, uint32_t(7)); });
(void)({ const Value t235363 = _Moon_98659->v; ({ const Value t235364[] = {({ const Value t235365 = _Moon_98659->v; ({ const Value t235366[] = {f3_99159}; invoke(t235365, NM(3448), SITE(146734), t235366, uint32_t(1)); }); }), Value(7.2), Value(function(w16603, "", 4, {L5_99121, pt_99123, f3_99159, c2_99160}, 2))}; invoke(t235363, NM(3450), SITE(146735), t235364, uint32_t(3)); }); });
}
}
}
}
} else {
{
Value W9_99165 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_99166 = (-8.55); Value ro_99167 = Value(function(w16604, "ro", 1, {}, 2)); double roof6_99168 = 7.7;
for (Walk t235367(listed({Value(lo_99166), ro_99167})); t235367.next();) { Value o_99170 = t235367.now();
{
(void)({ const Value t235368[] = {l_99134, o_99170, Value((H7_99133 - 0.1)), o_99170, Value(roof6_99168), W9_99165, Value(3.0)}; call(band7_99124, undefined, t235368, uint32_t(7)); });
(void)({ const Value t235369[] = {l_99134, o_99170, Value((-1.6)), o_99170, Value(1.75), ({ const Value t235370[] = {W9_99165, Value(0.84)}; call(G.dim12_4489, undefined, t235370, uint32_t(2)); }), Value(3.0)}; call(band7_99124, undefined, t235369, uint32_t(7)); });
for (Walk t235371(f3692(q2_99119)); t235371.next();) { Value e_99171 = t235371.now();
{
if ((less(get(e_99171, NM(481), SITE(146736)), S03_99129, 0) || less(get(e_99171, NM(481), SITE(146737)), S110_99130, 3))) {
continue;
}
double x_99172 = ({ Value t235372 = get(e_99171, NM(481), SITE(146738)); (num(t235372) - (num(get(e_99171, NM(1013), SITE(146739))) / 2.0)); });
for (Walk t235373((equal(get(e_99171, NM(152), SITE(146740)), TX(581)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H7_99133)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H7_99133)})}))); t235373.next();) { const Value t235374 = listOf(t235373.now()); Value v0_99175 = element(t235374, 0.0); Value v1_99176 = element(t235374, 1.0); Value y02_99177 = element(t235374, 2.0); Value y12_99178 = element(t235374, 3.0);
(void)({ const Value t235375[] = {listed({Value(f16605(v0_99175, x_99172, e_99171)), Value(f16605(v1_99176, x_99172, e_99171))}), o_99170, y02_99177, o_99170, y12_99178, W9_99165, Value(3.0)}; call(band7_99124, undefined, t235375, uint32_t(7)); });
}
if (truthy(({ const bool t235376 = equal(get(e_99171, NM(152), SITE(146741)), TX(581)); !t235376 ? Value(t235376) : fine2_99127; }))) {
for (Walk t235377(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t235377.next();) { const Value t235378 = listOf(t235377.now()); Value v_99179 = element(t235378, 0.0); Value i_99180 = element(t235378, 1.0);
{
Value f3_99181 = ({ const Value t235379[] = {Value(f16605(v_99179, x_99172, e_99171))}; call(F6_99122, undefined, t235379, uint32_t(1)); }); Value z_99182 = (equal(Value(kindOf(o_99170)), TX(505)) ? ({ const Value t235380[] = {f3_99181}; call(o_99170, undefined, t235380, uint32_t(1)); }) : o_99170); double n3_99183 = (less(z_99182, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_99180; undefined; });
(void)({ const Value t235381 = L5_99121; ({ const Value t235382[] = {({ const Value t235383[] = {f3_99181, z_99182, Value(1.75)}; call(pt_99123, undefined, t235383, uint32_t(3)); }), ({ const Value t235384[] = {f3_99181, add(z_99182, Value(n3_99183)), Value(1.75)}; call(pt_99123, undefined, t235384, uint32_t(3)); }), ({ const Value t235385[] = {f3_99181, add(z_99182, Value(n3_99183)), Value(4.75)}; call(pt_99123, undefined, t235385, uint32_t(3)); }), ({ const Value t235386[] = {f3_99181, z_99182, Value(4.75)}; call(pt_99123, undefined, t235386, uint32_t(3)); }), ({ const Value t235387[] = {W9_99165, Value(0.6)}; call(G.dim12_4489, undefined, t235387, uint32_t(2)); }), Value(3.0)}; invoke(t235381, NM(767), SITE(146742), t235382, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t235388[] = {l_99134, Value(lo_99166), Value(roof6_99168), ro_99167, Value(roof6_99168), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band7_99124, undefined, t235388, uint32_t(7)); });
for (Walk t235389(listed({get(q2_99119, NM(60), SITE(146743)), get(q2_99119, NM(129), SITE(146744))})); t235389.next();) { Value s2_99184 = t235389.now();
if ((less(s2_99184, S03_99129, 3) && less(s2_99184, S110_99130, 0))) {
{
Value f3_99185 = ({ const Value t235390[] = {s2_99184}; call(F6_99122, undefined, t235390, uint32_t(1)); });
(void)({ const Value t235391[] = {s2_99184, Value(lo_99166), f16604(f3_99185), Value(H7_99133), Value(roof6_99168), W9_99165, Value(3.0)}; call(across4_99125, undefined, t235391, uint32_t(7)); });
(void)({ const Value t235392[] = {s2_99184, Value(lo_99166), Value(l0_99136), Value((-1.0)), Value(H7_99133), W9_99165, Value(3.0)}; call(across4_99125, undefined, t235392, uint32_t(7)); });
(void)({ const Value t235393[] = {s2_99184, f16592(f3_99185), f16604(f3_99185), Value((-1.0)), Value(H7_99133), W9_99165, Value(3.0)}; call(across4_99125, undefined, t235393, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t235394 = get(q2_99119, NM(1718), SITE(146745)); ({ const Value t235395[] = {Value(function(w16606, "", 2, {S03_99129, S110_99130, F6_99122, r0_99137, L5_99121, pt_99123, Value(l0_99136), Value(H7_99133), fine2_99127, sc_99120, at19_99138, Value(glass3_99135), q2_99119}, 2))}; invoke(t235394, NM(21), SITE(146746), t235395, uint32_t(1)); }); });
return undefined;
}
// function 136745
Value w16637(const Call& c) { (void)c;   const Value f3_99383 = c.fn->held_()[0];  Value q2_99386 = c[0]; 
return Value((({ Value t235655 = get(f3_99383, NM(103), SITE(146875)); less(t235655, Value((num(get(q2_99386, NM(60), SITE(146876))) - 0.05)), 1); }) && ({ Value t235656 = get(f3_99383, NM(103), SITE(146877)); less(t235656, add(get(q2_99386, NM(129), SITE(146878)), Value(0.05)), 0); })));
}
// ground 136794
Value w16645(const Call& c) { (void)c;   const Value g_99434 = c.fn->held_()[0];   
return Value((num(g_99434) - 0.6));
}
// free 137045
Value w16727(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_99785 = c.fn->held_()[0];   
return ({ const Value t236177 = get(self, NM(537), SITE(147282)); ({ const Value t236178[] = {t_99785}; invoke(t236177, NM(1144), SITE(147283), t236178, uint32_t(1)); }); });
}
// here3 137335
bool f16769(Value s2_100008, double a2_99978, double b_99979) { 
return (less(s2_100008, Value(a2_99978), 3) && less(s2_100008, Value(b_99979), 0));
}
// near 138812
Value w16842(const Call& c) { Globals& G = *now_; (void)c;      
return G.near10_4628;
}
// constructor 138953
Value w16852(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236908 = self; invoke(t236908, NM(1136), SITE(147966), nullptr, uint32_t(0)); });
return self;
}
// with 141127
Value w16936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100553 = c[0]; Value b_100554 = c[1]; 
Value d_100555 = ({ const Value t237709[] = {Value((num(({ Value t237711 = ({ Value t237710 = get(self, NM(126), SITE(148497)); add(t237710, get(a2_100553, NM(126), SITE(148498))); }); add(t237711, get(b_100554, NM(126), SITE(148499))); })) * 28.0))}; construct(global(NM(77), SITE(148500)), t237709, uint32_t(1)); });
(void)({ const Value t237712 = d_100555; ({ const Value t237713[] = {({ const Value t237714 = self; invoke(t237714, NM(235), SITE(148501), nullptr, uint32_t(0)); }), Value(0.0)}; invoke(t237712, NM(76), SITE(148502), t237713, uint32_t(2)); }); });
(void)({ const Value t237715 = d_100555; ({ const Value t237716[] = {({ const Value t237717 = a2_100553; invoke(t237717, NM(235), SITE(148503), nullptr, uint32_t(0)); }), Value((num(get(self, NM(126), SITE(148504))) * 28.0))}; invoke(t237715, NM(76), SITE(148505), t237716, uint32_t(2)); }); });
(void)({ const Value t237718 = d_100555; ({ const Value t237719[] = {({ const Value t237720 = b_100554; invoke(t237720, NM(235), SITE(148506), nullptr, uint32_t(0)); }), Value((num(({ Value t237721 = get(self, NM(126), SITE(148507)); add(t237721, get(a2_100553, NM(126), SITE(148508))); })) * 28.0))}; invoke(t237718, NM(76), SITE(148509), t237719, uint32_t(2)); }); });
return d_100555;
}
// inTun 141819
Value f17028(Value s2_101146, Value tun_101121) { 
return ({ const Value t239269 = tun_101121; ({ const Value t239270[] = {Value(function(w17029, "", 1, {s2_101146}, 2))}; invoke(t239269, NM(208), SITE(149794), t239270, uint32_t(1)); }); });
}
// W9 142064
Value f17067(Value e_101344, Value b_101338, Value a2_101337) { Globals& G = *now_; 
return listed({({ const Value t239466[] = {get(e_101344, NM(103), SITE(150001))}; call(G.toFro3_4732, undefined, t239466, uint32_t(1)); }), Value((equal(e_101344, b_101338) ? (0.5 * num(get(b_101338, NM(1012), SITE(150002)))) : (0.5 * num(get(a2_101337, NM(1012), SITE(150003))))))});
}
// function 142158
Value w17099(const Call& c) { (void)c;   const Value p_101418 = c.fn->held_()[0];  Value q2_101423 = c[0]; 
return Value((std::fabs(({ Value t239542 = get(q2_101423, NM(103), SITE(150106)); (num(t239542) - num(get(p_101418, NM(103), SITE(150107)))); })) < 45.0));
}
// function 142187
Value w17103(const Call& c) { (void)c;     Value i_101432 = c[0]; 
return Value(equal(get(i_101432, NM(83), SITE(150126)), TX(61)));
}
// function 142376
Value w17132(const Call& c) { (void)c;   const Value L5_101542 = c.fn->held_()[0]; const Value R03_101554 = c.fn->held_()[1]; const Value p_101577 = c.fn->held_()[2]; const Value col_101580 = c.fn->held_()[3];  Value A3_101610 = c[0]; Value B14_101611 = c[1]; Value C7_101612 = c[2]; Value D11_101613 = c[3]; 
return ({ const Value t240014 = L5_101542; ({ const Value t240015[] = {({ Arr* t240016 = array(2); t240016->push(p_101577); spread(t240016, A3_101610); const Value t240016r = call(R03_101554, undefined, t240016->a, uint32_t(t240016->n)); keep(t240016); t240016r; }), ({ Arr* t240017 = array(2); t240017->push(p_101577); spread(t240017, B14_101611); const Value t240017r = call(R03_101554, undefined, t240017->a, uint32_t(t240017->n)); keep(t240017); t240017r; }), ({ Arr* t240018 = array(2); t240018->push(p_101577); spread(t240018, C7_101612); const Value t240018r = call(R03_101554, undefined, t240018->a, uint32_t(t240018->n)); keep(t240018); t240018r; }), ({ Arr* t240019 = array(2); t240019->push(p_101577); spread(t240019, D11_101613); const Value t240019r = call(R03_101554, undefined, t240019->a, uint32_t(t240019->n)); keep(t240019); t240019r; }), col_101580, Value(3.0)}; invoke(t240014, NM(767), SITE(150452), t240015, uint32_t(6)); }); });
}
// function 143400
Value w17281(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102643 = c[0]; 
return ({ const Value t241936 = self; ({ const Value t241937[] = {k_102643}; invoke(t241936, NM(2493), SITE(152480), t241937, uint32_t(1)); }); });
}
// warbird 145489
Value w17413(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103182 = c[0]; const Value t243297 = c[1]; needObject(t243297); Value top3_103183 = get(t243297, NM(13), SITE(153734)); Value tail4_103184 = c[2]; 
Value z0_103185 = ({ const Value t243298[] = {Value(2.32), tail4_103184}; call(G.at13_4777, undefined, t243298, uint32_t(2)); }); Value z1_103186 = ({ const Value t243299[] = {Value(3.86), tail4_103184}; call(G.at13_4777, undefined, t243299, uint32_t(2)); }); double n3_103187 = 8.0; Value edge8_103188 = ({ const Value t243300 = global(NM(122), SITE(153735)); ({ const Value t243301[] = {made(SHAPE(6), {Value((n3_103187 + 1.0))}), Value(function(w17414, "", 2, {z0_103185, z1_103186, Value(n3_103187)}, 2))}; invoke(t243300, NM(123), SITE(153736), t243301, uint32_t(2)); }); });
(void)({ const Value t243302 = s2_103182; ({ const Value t243303[] = {({ const Value t243304 = edge8_103188; ({ const Value t243305[] = {Value(function(w17415, "", 1, {top3_103183}, 2))}; invoke(t243304, NM(16), SITE(153737), t243305, uint32_t(1)); }); }), TX(281)}; invoke(t243302, NM(3567), SITE(153738), t243303, uint32_t(2)); }); });
for (Walk t243306(listed({Value((-1.0)), Value(1.0)})); t243306.next();) { Value d_103192 = t243306.now();
{
double C7_103193 = std::cos((M_PI / 6.0)); double S44_103194 = std::sin((M_PI / 6.0));
Value a2_103197 = ({ const Value t243307[] = {Value(2.38), tail4_103184}; call(G.at13_4777, undefined, t243307, uint32_t(2)); }); Value b_103198 = ({ const Value t243308[] = {Value(3.81), tail4_103184}; call(G.at13_4777, undefined, t243308, uint32_t(2)); });
(void)({ const Value t243309 = s2_103182; ({ const Value t243310[] = {listed({f17417(a2_103197, 0.86, d_103192, C7_103193, S44_103194), f17417(add(a2_103197, Value(5.0)), 1.0, d_103192, C7_103193, S44_103194), f17417(Value((num(b_103198) - 5.0)), 1.0, d_103192, C7_103193, S44_103194), f17417(b_103198, 0.86, d_103192, C7_103193, S44_103194)}), TX(13929)}; invoke(t243309, NM(3567), SITE(153739), t243310, uint32_t(2)); }); });
{ double i_103206 = 0.0;
for (; (i_103206 < 9.0); (i_103206 = (i_103206 + 1.0))) {
for (Walk t243312(listed({Value((-1.0)), Value(1.0)})); t243312.next();) { Value e_103207 = t243312.now();
{
Value p_103208 = ({ double t243314 = (num(e_103207) * 10.4); f17416(t243314, Value(1.2), ({ Value t243313 = add(a2_103197, Value(6.0)); add(t243313, Value((i_103206 * 16.3))); }), d_103192, C7_103193, S44_103194); }); Value q2_103209 = ({ double t243316 = (num(e_103207) * 12.0); f17416(t243316, Value(1.2), ({ Value t243315 = add(a2_103197, Value(6.0)); add(t243315, Value((i_103206 * 16.3))); }), d_103192, C7_103193, S44_103194); });
(void)({ const Value t243317 = s2_103182; ({ const Value t243318[] = {listed({p_103208, q2_103209}), Value(1.0), TX(152), made(SHAPE(1117), {Value(6.0)})}; invoke(t243317, NM(961), SITE(153740), t243318, uint32_t(4)); }); });
}
}
} }
{ double i_103210 = 0.0;
for (; (i_103210 < 6.0); (i_103210 = (i_103210 + 1.0))) {
{
Value z_103211 = ({ const Value t243320[] = {Value((2.52 + (i_103210 * 0.228))), tail4_103184}; call(G.at13_4777, undefined, t243320, uint32_t(2)); });
(void)({ const Value t243321 = s2_103182; ({ const Value t243322[] = {listed({listed({Value((num(d_103192) * 33.0)), Value(88.0), add(z_103211, Value(6.0))}), listed({Value((num(d_103192) * 41.0)), Value(92.5), add(z_103211, Value(4.0))}), listed({Value((num(d_103192) * 46.0)), Value(98.0), Value((num(z_103211) - 1.5))}), listed({Value((num(d_103192) * 48.5)), Value(102.0), Value((num(z_103211) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(3034), made(SHAPE(2367), {TX(281)})}; invoke(t243321, NM(961), SITE(153741), t243322, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t243323 = s2_103182; ({ const Value t243324[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t243325[] = {Value(2.42), tail4_103184}; call(G.at13_4777, undefined, t243325, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t243326[] = {Value(3.76), tail4_103184}; call(G.at13_4777, undefined, t243326, uint32_t(2)); })})}), Value(6.5), TX(568), made(SHAPE(1117), {Value(10.0)})}; invoke(t243323, NM(961), SITE(153742), t243324, uint32_t(4)); }); });
{ double i_103212 = 0.0;
for (; (i_103212 < 3.0); (i_103212 = (i_103212 + 1.0))) {
(void)({ const Value t243328 = s2_103182; ({ const Value t243329[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t243330[] = {Value((2.65 + (i_103212 * 0.456))), tail4_103184}; call(G.at13_4777, undefined, t243330, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t243331[] = {Value((2.65 + (i_103212 * 0.456))), tail4_103184}; call(G.at13_4777, undefined, t243331, uint32_t(2)); })})}), Value(4.0), TX(568), made(SHAPE(1117), {Value(8.0)})}; invoke(t243328, NM(961), SITE(153743), t243329, uint32_t(4)); }); });
} }
return undefined;
}
// add 146283
Value w17511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_103490 = c[0]; Value o_103491 = c[1]; 
if (({ Value t244151 = get(get(self, NM(302), SITE(154561)), NM(111), SITE(154562)); less(t244151, Value(G.LAST_4818), 1); })) {
(void)({ const Value t244152 = get(self, NM(302), SITE(154563)); ({ const Value t244153[] = {get(({ const Value t244155 = ({ const Value t244154 = get(self, NM(302), SITE(154564)); invoke(t244154, NM(112), SITE(154565), nullptr, uint32_t(0)); }); invoke(t244155, NM(113), SITE(154566), nullptr, uint32_t(0)); }), NM(114), SITE(154567))}; invoke(t244152, NM(115), SITE(154568), t244153, uint32_t(1)); }); });
}
(void)({ const Value t244156 = call(G.now3_4819, undefined, nullptr, uint32_t(0)); set(o_103491, NM(81), t244156, SITE(154569)); t244156; });
(void)({ const Value t244158 = (truthy(get(o_103491, NM(1231), SITE(154571))) ? Value(0.5) : ({ const Value t244157[] = {Value((2.6 / Jmax(1.0, num(get(o_103491, NM(296), SITE(154570)))))), Value(0.14), Value(0.7)}; call(G.clamp15_4820, undefined, t244157, uint32_t(3)); })); set(o_103491, NM(1009), t244158, SITE(154572)); t244158; });
(void)({ const Value t244159 = get(self, NM(302), SITE(154573)); ({ const Value t244160[] = {k_103490, o_103491}; invoke(t244159, NM(76), SITE(154574), t244160, uint32_t(2)); }); });
if (truthy(get(o_103491, NM(792), SITE(154575)))) {
(void)({ const Value t244161 = o_103491; set(get(o_103491, NM(792), SITE(154576)), NM(2139), t244161, SITE(154577)); t244161; });
}
return o_103491;
}
// function 146649
Value w17555(const Call& c) { (void)c;     Value q2_103769 = c[0]; 
return Value(equal(get(q2_103769, NM(83), SITE(155060)), TX(572)));
}
// after_ 149230
Value w17739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104935 = c[0]; Value in__104936 = c[1]; Value dt_104937 = c[2]; Value jumped_104938 = c[3]; 
Value t_104939 = ({ const Value t247663 = get(self, NM(166), SITE(157520)); !t247663.none() ? t247663 : get(self, NM(857), SITE(157521)); });
(void)({ const Value t247667 = (truthy(({ const Value t247666 = ({ const bool t247665 = equal(t_104939, null); t247665 ? Value(t247665) : jumped_104938; }); truthy(t247666) ? t247666 : in__104936; })) ? a2_104935 : add(t_104939, Value(({ double t247664 = (num(a2_104935) - num(t_104939)); (t247664 * (1.0 - std::exp(((-num(dt_104937)) / 0.22)))); })))); set(self, NM(166), t247667, SITE(157522)); t247667; });
return undefined;
}
// function 149566
Value w17776(const Call& c) { (void)c;   const double gust2_105019 = num(c.fn->held_()[0]); const Value here3_104985 = c.fn->held_()[1]; const Value fwd_105017 = c.fn->held_()[2]; const Value rgt_105018 = c.fn->held_()[3];  Value i_105104 = c[0]; 
return Value(((-gust2_105019) * ({ double t248585 = ({ Value t248582 = ({ const Value t248581 = get(here3_104985, NM(505), SITE(158419)); truthy(t248581) ? t248581 : Value(0.0); }); (num(t248582) * num(element(fwd_105017, i_105104))); }); (t248585 + ({ Value t248584 = ({ const Value t248583 = get(here3_104985, NM(271), SITE(158420)); truthy(t248583) ? t248583 : Value(0.0); }); (num(t248584) * num(element(rgt_105018, i_105104))); })); })));
}
// unlike 150305
Value w17857(const Call& c) { (void)c;     Value a2_105648 = c[0]; Value b_105649 = c[1]; 
if (({ Value t249709 = get(a2_105648, NM(638), SITE(159370)); !equal(t249709, get(b_105649, NM(638), SITE(159371))); })) {
return Value(true);
}
if (truthy(get(a2_105648, NM(638), SITE(159372)))) {
return Value(false);
}
double most2_105650 = 0.0;
for (Walk t249710(listed({TX(1721), TX(14024), TX(1971), TX(3063)})); t249710.next();) { Value k_105651 = t249710.now();
(void)(most2_105650 = ({ double t249716 = most2_105650; Jmax(t249716, ({ double t249715 = ({ double t249713 = std::fabs(({ Value t249711 = element(element(a2_105648, k_105651), 0.0); (num(t249711) - num(element(element(b_105649, k_105651), 0.0))); })); (t249713 + std::fabs(({ Value t249712 = element(element(a2_105648, k_105651), 1.0); (num(t249712) - num(element(element(b_105649, k_105651), 1.0))); }))); }); (t249715 + std::fabs(({ Value t249714 = element(element(a2_105648, k_105651), 2.0); (num(t249714) - num(element(element(b_105649, k_105651), 2.0))); }))); })); }));
}
return Value((most2_105650 > 24.0));
}
// function 151157
Value w17918(const Call& c) { (void)c;     Value v_106175 = c[0]; 
return Value(double(i32(num(v_106175)) >> (u32(3.0) & 31)));
}
// m3 151660
Value f17946(Value s2_106338) { 
return (truthy(s2_106338) ? ({ const Value t251283 = ({ const Value t251281 = s2_106338; ({ const Value t251282[] = {TX(67)}; invoke(t251281, NM(20), SITE(160806), t251282, uint32_t(1)); }); }); ({ const Value t251284[] = {Value(function(w17947, "", 1, {}, 2))}; invoke(t251283, NM(16), SITE(160807), t251284, uint32_t(1)); }); }) : null);
}
// act 152406
Value w18000(const Call& c) { (void)c;     Value n3_106518 = c[0]; Value d_106519 = c[1]; 
return made(SHAPE(2457), {TX(14034), n3_106518, d_106519});
}
// brigade 152902
Value w18052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_106766 = c[0]; Value spare4_106767 = c[1]; 
if (truthy(get(self, NM(1092), SITE(161716)))) {
return undefined;
}
double near14_106768 = ({ Value t252659 = add(X_106766, get(get(self, NM(186), SITE(161717)), NM(2149), SITE(161718))); (num(t252659) - (truthy(get(self, NM(2210), SITE(161719))) ? 1.55 : 1.9)); }); Value a2_106769 = ({ const Value t252660 = self; ({ const Value t252661[] = {Value((near14_106768 - (truthy(spare4_106767) ? 15.0 : 13.0)))}; invoke(t252660, NM(3810), SITE(161720), t252661, uint32_t(1)); }); });
(void)({ const Value t252662 = TX(2786); set(a2_106769, NM(84), t252662, SITE(161721)); t252662; });
(void)({ const Value t252663 = a2_106769; ({ const Value t252664[] = {(truthy(spare4_106767) ? listed({({ const Value t252665[] = {TX(509), Value(1.6)}; call(G.act_5091, undefined, t252665, uint32_t(2)); }), ({ const Value t252666[] = {Value((near14_106768 - 0.8)), made(SHAPE(2476), {Value(1.35)})}; call(G.walk3_5087, undefined, t252666, uint32_t(2)); }), ({ const Value t252667[] = {TX(509), Value(2.5)}; call(G.act_5091, undefined, t252667, uint32_t(2)); }), ({ const Value t252668[] = {TX(597), Value(3.0)}; call(G.act_5091, undefined, t252668, uint32_t(2)); }), ({ const Value t252669[] = {Value(180.0), Value(0.4)}; call(G.turn5_5090, undefined, t252669, uint32_t(2)); }), ({ const Value t252670[] = {Value((near14_106768 - 40.0))}; call(G.walk3_5087, undefined, t252670, uint32_t(1)); })}) : listed({({ const Value t252671[] = {TX(509), Value(0.8)}; call(G.act_5091, undefined, t252671, uint32_t(2)); }), ({ const Value t252672[] = {Value(near14_106768), Value(4.2)}; call(G.run5_5089, undefined, t252672, uint32_t(2)); }), ({ const Value t252673[] = {TX(1217), Value(9.0)}; call(G.act_5091, undefined, t252673, uint32_t(2)); }), ({ const Value t252674[] = {TX(509), Value(1.5)}; call(G.act_5091, undefined, t252674, uint32_t(2)); }), ({ const Value t252675[] = {TX(597), Value(3.0)}; call(G.act_5091, undefined, t252675, uint32_t(2)); }), ({ const Value t252676[] = {Value(180.0), Value(0.4)}; call(G.turn5_5090, undefined, t252676, uint32_t(2)); }), ({ const Value t252677[] = {Value((near14_106768 - 40.0))}; call(G.walk3_5087, undefined, t252677, uint32_t(1)); })}))}; invoke(t252663, NM(3798), SITE(161722), t252664, uint32_t(1)); }); });
if (!truthy(spare4_106767)) {
(void)({ const Value t252678 = a2_106769; set(self, NM(945), t252678, SITE(161723)); t252678; });
}
return undefined;
}
// broken 153114
Value w18061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106875 = c[0]; Value dt_106876 = c[1]; Value v_106877 = c[2]; 
Value g_106878 = get(self, NM(3464), SITE(162130)); Value x_106879 = get(self, NM(321), SITE(162131)); Value e_106880 = add(x_106879, get(get(self, NM(186), SITE(162132)), NM(2149), SITE(162133))); Value c2_106881 = get(self, NM(2210), SITE(162134));
if (truthy(get(self, NM(2073), SITE(162135)))) {
{
Value b_106883 = get(self, NM(2073), SITE(162136));
(void)({ const Value t253121 = b_106883; const Value t253123 = get(t253121, NM(174), SITE(162137)); const Value t253124 = add(t253123, dt_106876); set(t253121, NM(174), t253124, SITE(162138)); t253124; });
double s3_106884 = std::exp(({ double t253125 = (-num(get(b_106883, NM(174), SITE(162139)))); (t253125 * (equal(get(b_106883, NM(1230), SITE(162140)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_106884 > 0.04)) {
{ Value n3_106885 = ({ const Value t253127 = self; ({ const Value t253128[] = {Value(0.0), Value(((equal(get(b_106883, NM(1230), SITE(162141)), Value(3.0)) ? 12.0 : 34.0) * s3_106884)), dt_106876}; invoke(t253127, NM(643), SITE(162142), t253128, uint32_t(3)); }); });
for (; truthy(({ const double t253129 = num(n3_106885); n3_106885 = Value((t253129 - 1.0)); t253129; })); ) {
(void)({ const Value t253130 = self; ({ const Value t253131[] = {Value((less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_106880, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t253133 = get(g_106878, NM(227), SITE(162143)); (num(t253133) * num(({ const Value t253132[] = {Value(0.3), Value(0.7)}; call(G.between4_4578, undefined, t253132, uint32_t(2)); }))); })), Value(({ double t253134 = (num(v_106877) * 0.8); (t253134 + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t253135[] = {Value(0.6), Value(1.8)}; call(G.between4_4578, undefined, t253135, uint32_t(2)); }), ({ const Value t253136[] = {Value(1.2), Value(2.6)}; call(G.between4_4578, undefined, t253136, uint32_t(2)); }), Value((0.8 + (s3_106884 * 0.5)))}; invoke(t253130, NM(1033), SITE(162144), t253131, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_106883, NM(1230), SITE(162145)), Value(1.0)) && less(v_106877, Value(2.0), 1)) && less(get(b_106883, NM(174), SITE(162146)), Value(0.15), 1)) && less(get(b_106883, NM(174), SITE(162147)), Value(2.6), 0)) && ({ Value t253137 = call(G.rnd2_4576, undefined, nullptr, uint32_t(0)); less(t253137, Value(((16.0 * std::exp(((-num(get(b_106883, NM(174), SITE(162148)))) * 0.9))) * num(dt_106876))), 0); }))) {
(void)({ const Value t253138 = self; ({ const Value t253139[] = {get(G.BIT_4584, NM(3466), SITE(162149)), e_106880, Value(0.25), Value((num(v_106877) * num(({ const Value t253140[] = {Value(0.7), Value(1.0)}; call(G.between4_4578, undefined, t253140, uint32_t(2)); })))), ({ const Value t253141[] = {Value((-0.5)), Value(1.5)}; call(G.between4_4578, undefined, t253141, uint32_t(2)); }), ({ const Value t253142[] = {Value(0.02), Value(0.05)}; call(G.between4_4578, undefined, t253142, uint32_t(2)); }), Value(0.03)}; invoke(t253138, NM(3465), SITE(162150), t253139, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2431), SITE(162151)), Value(0.0), 1) && less(v_106877, Value(0.5), 1))) {
{
(void)({ const Value t253145 = ({ const Value t253143 = self; ({ const Value t253144[] = {get(self, NM(3780), SITE(162152)), e_106880, Value((0.35 + (0.5 * num(get(self, NM(2431), SITE(162153)))))), Value(1.0)}; invoke(t253143, NM(1002), SITE(162154), t253144, uint32_t(4)); }); }); set(self, NM(3780), t253145, SITE(162155)); t253145; });
(void)({ const double t253147 = Jmax(0.0, ({ Value t253146 = get(self, NM(2431), SITE(162156)); (num(t253146) - (num(dt_106876) * 0.12)); })); set(self, NM(2431), Value(t253147), SITE(162157)); t253147; });
if ((less(get(self, NM(2431), SITE(162158)), Value(0.3), 1) && ({ Value t253148 = call(G.rnd2_4576, undefined, nullptr, uint32_t(0)); less(t253148, Value((num(dt_106876) * 20.0)), 0); }))) {
(void)({ const Value t253149 = self; ({ const Value t253150[] = {Value(3.0), Value((num(e_106880) - 0.5)), Value(0.1), Value((num(v_106877) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t253149, NM(1033), SITE(162159), t253150, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(488), SITE(162160)))) {
{
Value b_106886 = get(self, NM(488), SITE(162161));
(void)({ const Value t253151 = b_106886; const Value t253153 = get(t253151, NM(174), SITE(162162)); const Value t253154 = add(t253153, dt_106876); set(t253151, NM(174), t253154, SITE(162163)); t253154; });
if ((((equal(get(b_106886, NM(1230), SITE(162164)), Value(2.0)) && !truthy(get(b_106886, NM(3792), SITE(162165)))) && less(get(b_106886, NM(174), SITE(162166)), Value(3.0), 0)) && less(v_106877, Value(1.5), 1))) {
{
double a2_106887 = (num(get(self, NM(507), SITE(162167))) * 26.0);
(void)({ const double t253155 = (0.06 + (0.1 * std::fabs(std::sin(a2_106887)))); set(b_106886, NM(8), Value(t253155), SITE(162168)); t253155; });
if ((std::sin(a2_106887) < 0.3)) {
{ Value n3_106888 = ({ const Value t253157 = self; ({ const Value t253158[] = {Value(1.0), Value(90.0), dt_106876}; invoke(t253157, NM(643), SITE(162169), t253158, uint32_t(3)); }); });
for (; truthy(({ const double t253159 = num(n3_106888); n3_106888 = Value((t253159 - 1.0)); t253159; })); ) {
(void)({ const Value t253160 = self; ({ const Value t253161[] = {add(x_106879, Value((num(get(self, NM(435), SITE(162170))) * 0.62))), Value(0.03), Value((num(v_106877) * num(({ const Value t253162[] = {Value(0.5), Value(0.9)}; call(G.between4_4578, undefined, t253162, uint32_t(2)); })))), ({ const Value t253163[] = {Value(0.5), Value(3.2)}; call(G.between4_4578, undefined, t253163, uint32_t(2)); }), ({ const Value t253164[] = {Value(0.2), Value(0.5)}; call(G.between4_4578, undefined, t253164, uint32_t(2)); })}; invoke(t253160, NM(3469), SITE(162171), t253161, uint32_t(5)); }); });
} }
}
(void)({ const Value t253167 = ({ const Value t253165 = self; ({ const Value t253166[] = {get(self, NM(163), SITE(162172)), add(x_106879, Value((num(get(self, NM(435), SITE(162173))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t253165, NM(1002), SITE(162174), t253166, uint32_t(4)); }); }); set(self, NM(163), t253167, SITE(162175)); t253167; });
}
} else {
(void)({ const double t253168 = 0.05; set(b_106886, NM(8), Value(t253168), SITE(162176)); t253168; });
}
}
}
if (less(get(self, NM(3767), SITE(162177)), Value(0.0), 1)) {
{
(void)({ const Value t253169 = self; const Value t253171 = get(t253169, NM(3767), SITE(162178)); const double t253172 = (num(t253171) - (num(dt_106876) * 0.5)); set(t253169, NM(3767), Value(t253172), SITE(162179)); t253172; });
{ Value n3_106889 = ({ const Value t253174 = self; ({ const Value t253175[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3767), SITE(162180)))))), dt_106876}; invoke(t253174, NM(643), SITE(162181), t253175, uint32_t(3)); }); });
for (; truthy(({ const double t253176 = num(n3_106889); n3_106889 = Value((t253176 - 1.0)); t253176; })); ) {
(void)({ const Value t253177 = self; ({ const Value t253178[] = {Value((less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t253180 = add(x_106879, Value(({ Value t253179 = get(self, NM(435), SITE(162182)); (num(t253179) * (equal(get(self, NM(2009), SITE(162183)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t253180, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t253181 = (num(v_106877) * 0.7); (t253181 + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t253182[] = {Value(0.1), Value(0.9)}; call(G.between4_4578, undefined, t253182, uint32_t(2)); }), ({ const Value t253183[] = {Value(1.2), Value(2.2)}; call(G.between4_4578, undefined, t253183, uint32_t(2)); }), Value(1.1)}; invoke(t253177, NM(1033), SITE(162184), t253178, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(2260), SITE(162185)))) {
{
Value b_106890 = get(self, NM(2260), SITE(162186));
(void)({ const Value t253184 = b_106890; const Value t253186 = get(t253184, NM(174), SITE(162187)); const Value t253187 = add(t253186, dt_106876); set(t253184, NM(174), t253187, SITE(162188)); t253187; });
if ((less(v_106877, Value(1.5), 1) && !truthy(c2_106881))) {
{
Value wx_106891 = add(x_106879, (truthy(get(b_106890, NM(81), SITE(162191))) ? get(g_106878, NM(149), SITE(162189)) : get(g_106878, NM(148), SITE(162190))));
{ Value n3_106892 = ({ const Value t253189 = self; ({ const Value t253190[] = {Value(2.0), Value((num(({ const Value t253191[] = {Value((num(v_106877) / 25.0))}; call(G.clamp21_5037, undefined, t253191, uint32_t(1)); })) * 70.0)), dt_106876}; invoke(t253189, NM(643), SITE(162192), t253190, uint32_t(3)); }); });
for (; truthy(({ const double t253192 = num(n3_106892); n3_106892 = Value((t253192 - 1.0)); t253192; })); ) {
(void)({ const Value t253193 = self; ({ const Value t253194[] = {Value((num(wx_106891) - 0.05)), Value(0.03), Value((num(v_106877) * num(({ const Value t253195[] = {Value(0.4), Value(0.85)}; call(G.between4_4578, undefined, t253195, uint32_t(2)); })))), ({ const Value t253196[] = {Value(0.4), Value(4.0)}; call(G.between4_4578, undefined, t253196, uint32_t(2)); }), ({ const Value t253197[] = {Value(0.2), Value(0.55)}; call(G.between4_4578, undefined, t253197, uint32_t(2)); })}; invoke(t253193, NM(3469), SITE(162193), t253194, uint32_t(5)); }); });
} }
if (({ Value t253199 = call(G.rnd2_4576, undefined, nullptr, uint32_t(0)); less(t253199, Value(((num(dt_106876) * num(({ const Value t253198[] = {Value((num(v_106877) / 15.0))}; call(G.clamp21_5037, undefined, t253198, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t253200 = self; ({ const Value t253201[] = {get(G.BIT_4584, NM(1274), SITE(162194)), wx_106891, Value(0.3), Value((num(v_106877) * num(({ const Value t253202[] = {Value(0.4), Value(0.9)}; call(G.between4_4578, undefined, t253202, uint32_t(2)); })))), ({ const Value t253203[] = {Value(1.0), Value(4.0)}; call(G.between4_4578, undefined, t253203, uint32_t(2)); }), ({ const Value t253204[] = {Value(0.06), Value(0.26)}; call(G.between4_4578, undefined, t253204, uint32_t(2)); }), Value(0.045)}; invoke(t253200, NM(3465), SITE(162195), t253201, uint32_t(7)); }); });
}
{ Value n3_106893 = ({ const Value t253206 = self; ({ const Value t253207[] = {Value(3.0), Value(14.0), dt_106876}; invoke(t253206, NM(643), SITE(162196), t253207, uint32_t(3)); }); });
for (; truthy(({ const double t253208 = num(n3_106893); n3_106893 = Value((t253208 - 1.0)); t253208; })); ) {
(void)({ const Value t253209 = self; ({ const Value t253210[] = {Value(0.0), wx_106891, Value(0.08), Value((num(v_106877) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t253209, NM(1033), SITE(162197), t253210, uint32_t(7)); }); });
} }
(void)({ const Value t253213 = ({ const Value t253211 = self; ({ const Value t253212[] = {get(self, NM(3779), SITE(162198)), wx_106891, Value(0.7), Value(2.0)}; invoke(t253211, NM(1002), SITE(162199), t253212, uint32_t(4)); }); }); set(self, NM(3779), t253213, SITE(162200)); t253213; });
}
}
}
}
if (less(get(self, NM(3765), SITE(162201)), Value(0.0), 3)) {
{
(void)({ const Value t253214 = self; const Value t253216 = get(t253214, NM(3765), SITE(162202)); const Value t253217 = add(t253216, dt_106876); set(t253214, NM(3765), t253217, SITE(162203)); t253217; });
double s3_106894 = std::exp(((-num(get(self, NM(3765), SITE(162204)))) * 0.3));
if (((s3_106894 > 0.08) && less(get(t_106875, NM(2543), SITE(162205)), Value(0.0), 1))) {
{ Value n3_106895 = ({ const Value t253219 = self; ({ const Value t253220[] = {Value(6.0), Value((42.0 * s3_106894)), dt_106876}; invoke(t253219, NM(643), SITE(162206), t253220, uint32_t(3)); }); });
for (; truthy(({ const double t253221 = num(n3_106895); n3_106895 = Value((t253221 - 1.0)); t253221; })); ) {
(void)({ const Value t253222 = self; ({ const Value t253223[] = {Value(3.0), Value((1.6 + s3_106894)), Value(1.1), Value(1.3)}; invoke(t253222, NM(3789), SITE(162207), t253223, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_106875, NM(2710), SITE(162208)), Value(114.0), 1) && !truthy(({ const Value t253224 = G.AIR_4; ({ const Value t253225[] = {get(self, NM(532), SITE(162209))}; invoke(t253224, NM(84), SITE(162210), t253225, uint32_t(1)); }); }))) && !truthy(c2_106881))) {
{ Value n3_106896 = ({ const Value t253227 = self; ({ const Value t253228[] = {Value(6.0), Value((10.0 + ((num(get(t_106875, NM(2710), SITE(162211))) - 114.0) * 2.0))), dt_106876}; invoke(t253227, NM(643), SITE(162212), t253228, uint32_t(3)); }); });
for (; truthy(({ const double t253229 = num(n3_106896); n3_106896 = Value((t253229 - 1.0)); t253229; })); ) {
(void)({ const Value t253230 = self; ({ const Value t253231[] = {Value(1.0), add(x_106879, (({ Value t253232 = get(get(self, NM(186), SITE(162216)), NM(2149), SITE(162217)); less(t253232, Value((num(get(self, NM(435), SITE(162218))) * 0.45)), 1); }) ? Value((num(get(g_106878, NM(166), SITE(162213))) - 0.35)) : get(get(self, NM(186), SITE(162214)), NM(2149), SITE(162215)))), Value((num(get(g_106878, NM(227), SITE(162219))) * 0.55)), add(v_106877, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t253233[] = {Value(1.5), Value(3.0)}; call(G.between4_4578, undefined, t253233, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t253230, NM(1033), SITE(162220), t253231, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(1129), SITE(162221)), Value(0.0), 1)) {
{
(void)({ const Value t253234 = self; const Value t253236 = get(t253234, NM(1129), SITE(162222)); const double t253237 = (num(t253236) - (num(dt_106876) * 0.3)); set(t253234, NM(1129), Value(t253237), SITE(162223)); t253237; });
{ Value n3_106897 = ({ const Value t253239 = self; ({ const Value t253240[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(1129), SITE(162224)))))), dt_106876}; invoke(t253239, NM(643), SITE(162225), t253240, uint32_t(3)); }); });
for (; truthy(({ const double t253241 = num(n3_106897); n3_106897 = Value((t253241 - 1.0)); t253241; })); ) {
(void)({ const Value t253242 = self; ({ const Value t253243[] = {Value((less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_106880, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_106878, NM(227), SITE(162226))) * 0.6)), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t253244[] = {Value(1.5), Value(3.0)}; call(G.between4_4578, undefined, t253244, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t253242, NM(1033), SITE(162227), t253243, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3776), SITE(162228)))) {
(void)({ const Value t253246 = ({ const Value t253245 = get(t_106875, NM(1326), SITE(162229)); truthy(t253245) ? t253245 : Value(0.0); }); set(self, NM(1439), t253246, SITE(162230)); t253246; });
}
double s2_106882 = ({ const double t253250 = ({ Value t253249 = ({ const Value t253247 = get(t_106875, NM(1326), SITE(162231)); truthy(t253247) ? t253247 : Value(0.0); }); Jmin(num(t253249), ({ Value t253248 = get(self, NM(1439), SITE(162232)); (num(t253248) * (1.0 - num(get(self, NM(3776), SITE(162233))))); })); }); set(self, NM(1326), Value(t253250), SITE(162234)); t253250; });
if ((s2_106882 > 0.02)) {
{
{ Value n3_106898 = ({ const Value t253252 = self; ({ const Value t253253[] = {Value(7.0), Value((8.0 + (34.0 * s2_106882))), dt_106876}; invoke(t253252, NM(643), SITE(162235), t253253, uint32_t(3)); }); });
for (; truthy(({ const double t253254 = num(n3_106898); n3_106898 = Value((t253254 - 1.0)); t253254; })); ) {
(void)({ const Value t253255 = self; ({ const Value t253256[] = {Value(2.0), add(e_106880, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_106882))))), Value((num(get(g_106878, NM(227), SITE(162236))) * (0.5 + (0.4 * s2_106882)))), Value(({ double t253257 = (num(v_106877) * 0.6); (t253257 + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t253258[] = {Value(1.6), Value(3.2)}; call(G.between4_4578, undefined, t253258, uint32_t(2)); }), ({ const Value t253259[] = {Value(1.6), Value(3.0)}; call(G.between4_4578, undefined, t253259, uint32_t(2)); }), Value((0.7 + s2_106882))}; invoke(t253255, NM(1033), SITE(162237), t253256, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(945), SITE(162238))) && less(v_106877, Value(0.5), 0)) && less(get(t_106875, NM(1913), SITE(162239)), Value(4.0), 3))) {
(void)({ const Value t253260 = self; ({ const Value t253261[] = {x_106879}; invoke(t253260, NM(3799), SITE(162240), t253261, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t253267 = ({ const bool t253262 = less(get(self, NM(3776), SITE(162241)), Value(0.9), 1); !t253262 ? Value(t253262) : get(self, NM(945), SITE(162242)); }); !truthy(t253267) ? t253267 : Value(less(({ const Value t253263 = self; const Value t253265 = get(t253263, NM(3775), SITE(162243)); const Value t253266 = add(t253265, dt_106876); set(t253263, NM(3775), t253266, SITE(162244)); t253266; }), Value(14.0), 0)); }))) {
{ Value n3_106899 = ({ const Value t253269 = self; ({ const Value t253270[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3775), SITE(162245)))) / 4.5)))), dt_106876}; invoke(t253269, NM(643), SITE(162246), t253270, uint32_t(3)); }); });
for (; truthy(({ const double t253271 = num(n3_106899); n3_106899 = Value((t253271 - 1.0)); t253271; })); ) {
(void)({ const Value t253272 = self; ({ const Value t253273[] = {Value(1.0), add(e_106880, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_106878, NM(227), SITE(162247))) * 0.6)), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t253274[] = {Value(0.8), Value(1.6)}; call(G.between4_4578, undefined, t253274, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t253272, NM(1033), SITE(162248), t253273, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// over_ 154515
Value w18139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_107555 = c[0]; Value L5_107556 = c[1]; 
Value m3_107557 = get(self, NM(302), SITE(164020)); Value C7_107558 = get(self, NM(186), SITE(164021)); double x12_107559 = (num(get(C7_107558, NM(85), SITE(164022))) / 2.0); double hc_107560 = (num(get(C7_107558, NM(140), SITE(164023))) * 0.42); double R22_107561 = (({ double t255170 = Jpow(num(get(C7_107558, NM(85), SITE(164024))), 2.0); (t255170 + Jpow(num(get(C7_107558, NM(140), SITE(164025))), 2.0)); }) / 12.0); Value box11_107562 = listed({listed({Value((-x12_107559)), Value(0.25)}), listed({get(C7_107558, NM(148), SITE(164026)), Value(0.0)}), listed({get(C7_107558, NM(149), SITE(164027)), Value(0.0)}), listed({Value(x12_107559), Value(0.3)}), listed({Value(((-x12_107559) * 0.72)), Value((num(get(C7_107558, NM(140), SITE(164028))) * 0.72))}), listed({Value(((-x12_107559) * 0.25)), get(C7_107558, NM(140), SITE(164029))}), listed({Value((x12_107559 * 0.2)), get(C7_107558, NM(140), SITE(164030))}), listed({Value((x12_107559 * 0.8)), Value((num(get(C7_107558, NM(140), SITE(164031))) * 0.62))})}); double S44_107563 = std::sin(num(get(m3_107557, NM(804), SITE(164032)))); double K2_107564 = std::cos(num(get(m3_107557, NM(804), SITE(164033))));
double low9_107565 = 1000000000.0; double at19_107566 = 0.0;
for (Walk t255171(box11_107562); t255171.next();) { const Value t255172 = listOf(t255171.now()); Value a2_107570 = element(t255172, 0.0); Value b_107571 = element(t255172, 1.0);
{
double y_107572 = ({ double t255173 = (num(a2_107570) * S44_107563); (t255173 + (num(b_107571) * K2_107564)); });
if ((y_107572 < low9_107565)) {
{
(void)(low9_107565 = y_107572);
(void)(at19_107566 = ({ double t255174 = (num(a2_107570) * K2_107564); (t255174 - (num(b_107571) * S44_107563)); }));
}
}
}
}
double cx_107567 = ((-hc_107560) * S44_107563); double d_107568 = (cx_107567 - at19_107566); Value was_107569 = get(self, NM(191), SITE(164034));
(void)({ const double t255175 = (-low9_107565); set(self, NM(898), Value(t255175), SITE(164035)); t255175; });
(void)({ const Value t255176 = m3_107557; const Value t255178 = get(t255176, NM(3839), SITE(164036)); const Value t255179 = add(t255178, Value(((((-G.G17_5115) * d_107568) / ((R22_107561 + (d_107568 * d_107568)) + ((hc_107560 * hc_107560) * 0.5))) * num(h4_107555)))); set(t255176, NM(3839), t255179, SITE(164037)); t255179; });
if ((!truthy(get(self, NM(1009), SITE(164038))) && less(get(m3_107557, NM(804), SITE(164039)), Value(1.35), 0))) {
(void)({ const Value t255180 = m3_107557; const Value t255182 = get(t255180, NM(3839), SITE(164040)); const Value t255183 = add(t255182, Value((6.5 * num(h4_107555)))); set(t255180, NM(3839), t255183, SITE(164041)); t255183; });
}
if ((!equal(was_107569, ({ 0.0; undefined; })) && (std::fabs((at19_107566 - num(was_107569))) > 0.5))) {
{
(void)({ const Value t255184 = m3_107557; const Value t255186 = get(t255184, NM(3839), SITE(164042)); const double t255187 = (num(t255186) * 0.52); set(t255184, NM(3839), Value(t255187), SITE(164043)); t255187; });
if (less(get(m3_107557, NM(804), SITE(164044)), Value(1.2), 1)) {
{
(void)({ const double t255188 = 1.0; set(self, NM(1009), Value(t255188), SITE(164045)); t255188; });
{ double i_107573 = 0.0;
for (; (i_107573 < 6.0); (i_107573 = (i_107573 + 1.0))) {
(void)({ const Value t255190 = L5_107556; ({ const Value t255191[] = {Value(5.0), ({ Value t255192 = get(m3_107557, NM(7), SITE(164046)); add(t255192, Value(at19_107566)); }), Value(0.05), Value((num(get(m3_107557, NM(2877), SITE(164047))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t255190, NM(1033), SITE(164048), t255191, uint32_t(7)); }); });
} }
{ double i_107574 = 0.0;
for (; (i_107574 < 5.0); (i_107574 = (i_107574 + 1.0))) {
(void)({ const Value t255194 = L5_107556; ({ const Value t255195[] = {((i_107574 < 3.0) ? get(G.BIT_4584, NM(3462), SITE(164049)) : get(G.BIT_4584, NM(228), SITE(164050))), ({ Value t255196 = get(m3_107557, NM(7), SITE(164051)); add(t255196, Value(at19_107566)); }), Value(0.3), Value(({ Value t255198 = get(m3_107557, NM(2877), SITE(164052)); (num(t255198) * (0.4 + (0.5 * num(({ const Value t255197[] = {Value(i_107574)}; call(G.rand_5116, undefined, t255197, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t255199[] = {Value((i_107574 + 3.0))}; call(G.rand_5116, undefined, t255199, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t255200[] = {Value(i_107574)}; call(G.rand_5116, undefined, t255200, uint32_t(1)); }))))), Value(0.04)}; invoke(t255194, NM(3465), SITE(164053), t255195, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t255201 = at19_107566; set(self, NM(191), Value(t255201), SITE(164054)); t255201; });
(void)({ const Value t255202 = m3_107557; const Value t255204 = get(t255202, NM(804), SITE(164055)); const Value t255205 = add(t255204, Value((num(get(m3_107557, NM(3839), SITE(164056))) * num(h4_107555)))); set(t255202, NM(804), t255205, SITE(164057)); t255205; });
(void)({ const Value t255206 = m3_107557; const Value t255208 = get(t255206, NM(3839), SITE(164058)); const double t255209 = (num(t255208) * (1.0 - (0.6 * num(h4_107555)))); set(t255206, NM(3839), Value(t255209), SITE(164059)); t255209; });
(void)({ const double t255212 = Jmax(0.0, ({ Value t255211 = get(m3_107557, NM(2877), SITE(164060)); (num(t255211) - (({ double t255210 = (truthy(get(self, NM(1009), SITE(164061))) ? 0.42 : 0.05); (t255210 * G.G17_5115); }) * num(h4_107555))); })); set(m3_107557, NM(2877), Value(t255212), SITE(164062)); t255212; });
(void)({ const Value t255213 = m3_107557; const Value t255215 = get(t255213, NM(7), SITE(164063)); const Value t255216 = add(t255215, Value((num(get(m3_107557, NM(2877), SITE(164064))) * num(h4_107555)))); set(t255213, NM(7), t255216, SITE(164065)); t255216; });
return undefined;
}
// paint 155443
Value w18232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108113 = c[0]; Value rival_108114 = c[1]; Value dt_108115 = c[2]; 
if (truthy(({ const bool t256516 = !truthy(get(self, NM(1603), SITE(165323))); !t256516 ? Value(t256516) : ({ const Value t256511 = get(get(self, NM(103), SITE(165324)), NM(721), SITE(165325)); ({ const Value t256512[] = {({ const Value t256513 = G.TICK_248; invoke(t256513, NM(81), SITE(165326), nullptr, uint32_t(0)); }), ({ const Value t256515 = get(t_108113, NM(1527), SITE(165327)); !t256515.none() ? t256515 : Value((num(({ const Value t256514 = get(t_108113, NM(1992), SITE(165328)); truthy(t256514) ? t256514 : Value(0.0); })) / 3.6)); })}; invoke(t256511, NM(655), SITE(165329), t256512, uint32_t(2)); }); }); }))) {
(void)({ const Value t256517 = get(self, NM(103), SITE(165330)); invoke(t256517, NM(1961), SITE(165331), nullptr, uint32_t(0)); });
}
{
Value A3_108167 = get(self, NM(732), SITE(165332)); Value B14_108168 = get(get(global(NM(5), SITE(165333)), NM(6), SITE(165334)), NM(18), SITE(165335));
(void)({ const Value t256518 = G.EYE_113; const Value t256520 = get(t256518, NM(36), SITE(165336)); const Value t256521 = add(t256520, Value(((truthy(({ const Value t256528 = A3_108167; !truthy(t256528) ? t256528 : Value(!truthy(({ const Value t256526 = B14_108168; ({ const Value t256527[] = {TX(2647)}; invoke(t256526, NM(2097), SITE(165339), t256527, uint32_t(1)); }); }))); })) ? ({ Value t256525 = ({ const Value t256522[] = {Value((((num(({ Value t256524 = ({ Value t256523 = element(A3_108167, 0.0); add(t256523, element(A3_108167, 1.0)); }); add(t256524, element(A3_108167, 2.0)); })) / 3.0) - 0.5) / 0.25))}; call(G.clamp24_5133, undefined, t256522, uint32_t(1)); }); (num(t256525) - num(get(G.EYE_113, NM(36), SITE(165337)))); }) : (-num(get(G.EYE_113, NM(36), SITE(165338))))) * 0.06))); set(t256518, NM(36), t256521, SITE(165340)); t256521; });
Value on15_108169 = ({ const Value t256529 = B14_108168; ({ const Value t256530[] = {TX(290)}; invoke(t256529, NM(2097), SITE(165341), t256530, uint32_t(1)); }); });
if ((truthy(on15_108169) ? less(get(G.EYE_113, NM(36), SITE(165342)), Value(0.35), 0) : less(get(G.EYE_113, NM(36), SITE(165343)), Value(0.65), 1))) {
(void)({ const Value t256531 = B14_108168; ({ const Value t256532[] = {TX(290), Value(!truthy(on15_108169))}; invoke(t256531, NM(19), SITE(165344), t256532, uint32_t(2)); }); });
}
}
Value x_108116 = ({ const Value t256533 = get(self, NM(103), SITE(165345)); invoke(t256533, NM(1293), SITE(165346), nullptr, uint32_t(0)); });
if ((!truthy(x_108116) || !truthy(get(self, NM(1565), SITE(165347))))) {
return undefined;
}
const Value t256534 = get(self, NM(103), SITE(165348)); needObject(t256534); Value w_108117 = get(t256534, NM(4), SITE(165349)); Value h4_108118 = get(t256534, NM(140), SITE(165350)); Value hh_108119 = add(h4_108118, get(get(self, NM(103), SITE(165351)), NM(394), SITE(165352))); Value FIN_108120 = get(get(self, NM(1565), SITE(165353)), NM(1853), SITE(165354)); Value end2_108121 = add(FIN_108120, get(get(self, NM(1565), SITE(165355)), NM(2024), SITE(165356))); Value pos_108122 = ({ const Value t256535 = get(t_108113, NM(1912), SITE(165357)); truthy(t256535) ? t256535 : Value(0.0); }); Value f3_108123 = ({ const Value t256536 = self; invoke(t256536, NM(386), SITE(165358), nullptr, uint32_t(0)); }); Value wide4_108124 = get(f3_108123, NM(62), SITE(165359)); Value menus_108125 = ({ const Value t256541 = ({ const Value t256537 = get(get(global(NM(5), SITE(165360)), NM(6), SITE(165361)), NM(18), SITE(165362)); ({ const Value t256538[] = {TX(5354)}; invoke(t256537, NM(2097), SITE(165363), t256538, uint32_t(1)); }); }); truthy(t256541) ? t256541 : Value(!truthy(({ const Value t256539 = get(get(global(NM(5), SITE(165364)), NM(6), SITE(165365)), NM(18), SITE(165366)); ({ const Value t256540[] = {TX(5196)}; invoke(t256539, NM(2097), SITE(165367), t256540, uint32_t(1)); }); }))); }); bool over25_108126 = (!truthy(wide4_108124) && less(get(f3_108123, NM(13), SITE(165368)), Value(0.0), 1)); double mapH_108127 = (truthy(wide4_108124) ? 48.0 : (truthy(({ const Value t256543 = get(G.HUD_71, NM(474), SITE(165369)); !truthy(t256543) ? t256543 : Value(!truthy(({ const Value t256542 = get(G.HUD_71, NM(147), SITE(165370)); !truthy(t256542) ? t256542 : Value(less(global(NM(10), SITE(165371)), Value(680.0), 1)); }))); })) ? 0.0 : (over25_108126 ? 50.0 : Jmin(58.0, (num(h4_108118) * 0.34))))); Value menu_108128 = ({ const Value t256544 = wide4_108124; !truthy(t256544) ? t256544 : menus_108125; }); Value veil4_108129 = ({ const Value t256548 = (({ Value t256547 = get(self, NM(1067), SITE(165374)); equal(t256547, ({ 0.0; undefined; })); }) ? Value(num(menus_108125)) : ({ Value t256546 = get(self, NM(1067), SITE(165372)); add(t256546, Value(({ double t256545 = (num(menus_108125) - num(get(self, NM(1067), SITE(165373)))); (t256545 * Jmin(1.0, (num(dt_108115) * 6.0))); }))); })); set(self, NM(1067), t256548, SITE(165375)); t256548; }); Value roof6_108130 = ({ const Value t256553 = ({ const Value t256550 = ({ const bool t256549 = over25_108126; !t256549 ? Value(t256549) : Value(mapH_108127); }); !truthy(t256550) ? t256550 : Value(!truthy(get(f3_108123, NM(260), SITE(165376)))); }); !truthy(t256553) ? t256553 : ({ const Value t256551 = get(get(global(NM(5), SITE(165377)), NM(6), SITE(165378)), NM(18), SITE(165379)); ({ const Value t256552[] = {TX(5117)}; invoke(t256551, NM(2097), SITE(165380), t256552, uint32_t(1)); }); }); }); double crown3_108131 = (over25_108126 ? ({ Value t256554 = get(f3_108123, NM(13), SITE(165381)); (num(t256554) - num((truthy(roof6_108130) ? add(get(f3_108123, NM(1502), SITE(165382)), Value(2.0)) : Value(0.0)))); }) : 0.0); Value side8_108132 = ({ const Value t256561 = ({ const Value t256556 = ({ const Value t256555 = wide4_108124; !truthy(t256555) ? t256555 : Value(!truthy(get(f3_108123, NM(58), SITE(165383)))); }); !truthy(t256556) ? t256556 : get(self, NM(1850), SITE(165384)); }); !truthy(t256561) ? t256561 : Value(equal(({ Value t256558; t256558 = get(({ const Value t256559 = self; const Value t256560 = get(t256559, NM(3876), SITE(165385)); if (t256560.none()) goto L256557; call(t256560, t256559, nullptr, uint32_t(0)); }), NM(1464), SITE(165386)); L256557: t256558; }), Value(0.0))); }); Value map_108133 = Value(function(w18233, "map", 0, {roof6_108130, Value(over25_108126), Value(mapH_108127), h4_108118, Value(crown3_108131), menu_108128, wide4_108124, t_108113, x_108116, w_108117, f3_108123, rival_108114, end2_108121, FIN_108120, side8_108132, self}, 2));
if ((!truthy(wide4_108124) && !over25_108126)) {
(void)call(map_108133, undefined, nullptr, uint32_t(0));
}
Value top3_108134 = (truthy(wide4_108124) ? Value(4.0) : (over25_108126 ? add(get(f3_108123, NM(13), SITE(165387)), Value((truthy(mapH_108127) ? 68.0 : 16.0))) : Value((mapH_108127 + 10.0)))); double high4_108135 = (over25_108126 ? 0.0 : (num(top3_108134) - 4.0)); double H7_108136 = (num(h4_108118) - num(top3_108134)); Value tall2_108137 = ({ const Value t256562 = wide4_108124; truthy(t256562) ? t256562 : Value((H7_108136 > 230.0)); }); Value sky3_108138 = (truthy(wide4_108124) ? get(f3_108123, NM(13), SITE(165388)) : (over25_108126 ? Value(((crown3_108131 + mapH_108127) + 8.0)) : top3_108134)); double k0_108139 = ({ Value t256565 = (truthy(wide4_108124) ? ({ const Value t256563[] = {Value((num(w_108117) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp24_5133, undefined, t256563, uint32_t(3)); }) : Value((truthy(tall2_108137) ? 17.0 : (less(w_108117, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t256565), (((H7_108136 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t256564 = G.ART2_708; element(t256564, get(self, NM(83), SITE(165389))); }), NM(42), SITE(165390)))))); }); Value sc_108140 = get(self, NM(2217), SITE(165391)); bool on14_108141 = less(get(sc_108140, NM(677), SITE(165392)), Value(0.0), 1);
(void)({ const Value t256566 = sc_108140; ({ const Value t256567[] = {t_108113, dt_108115, pos_108122}; invoke(t256566, NM(655), SITE(165393), t256567, uint32_t(3)); }); });
Value cam_108142 = ({ const Value t256568 = self; ({ const Value t256569[] = {({ const Value t256570 = sc_108140; invoke(t256570, NM(1530), SITE(165394), nullptr, uint32_t(0)); }), t_108113, dt_108115, w_108117, Value(k0_108139)}; invoke(t256568, NM(3877), SITE(165395), t256569, uint32_t(5)); }); }); Value mo_108143 = get(self, NM(1460), SITE(165396)); Value a2_108144 = ({ Value t256571 = G.ART2_708; element(t256571, get(self, NM(83), SITE(165397))); }); Value at19_108145 = (on14_108141 ? get(cam_108142, NM(81), SITE(165398)) : Value(0.36)); bool quiet4_108146 = ((std::fabs((num(get(cam_108142, NM(1461), SITE(165399))) - 1.0)) < 0.02) && less(get(t_108113, NM(1913), SITE(165400)), Value(4.0), 0));
(void)({ const Value t256572 = mo_108143; ({ const Value t256573[] = {t_108113, dt_108115, made(SHAPE(2507), {at19_108145, Value(Jmin(0.3, ((num(lengthOf(a2_108144, SITE(165401))) * k0_108139) / num(w_108117)))), Value(0.08), get(element(get(a2_108144, NM(236), SITE(165402)), 0.0), NM(61), SITE(165403)), Value(0.1)})}; invoke(t256572, NM(655), SITE(165404), t256573, uint32_t(3)); }); });
Value hold4_108147 = ({ const Value t256574 = mo_108143; ({ const Value t256575[] = {(truthy(({ const Value t256577 = ({ const Value t256576 = rival_108114; !truthy(t256576) ? t256576 : Value(less(get(t_108113, NM(1913), SITE(165406)), Value(2.0), 3)); }); !truthy(t256577) ? t256577 : Value(quiet4_108146); })) ? Value((num(get(rival_108114, NM(1912), SITE(165405))) - num(pos_108122))) : null), Value(k0_108139), w_108117, at19_108145, lengthOf(a2_108144, SITE(165407)), dt_108115}; invoke(t256574, NM(99), SITE(165408), t256575, uint32_t(6)); }); }); double near14_108148 = (truthy(wide4_108124) ? (num(h4_108118) * num(get(f3_108123, NM(433), SITE(165409)))) : ({ Value t256581 = add(top3_108134, Value(({ double t256578 = (H7_108136 - num(get(f3_108123, NM(434), SITE(165410)))); (t256578 * (less(get(G.HUD_71, NM(474), SITE(165411)), Value(2.0), 1) ? 0.56 : 0.9)); }))); Value t256582 = ((less(get(f3_108123, NM(159), SITE(165413)), Value(200.0), 1) && !truthy(get(self, NM(1850), SITE(165414)))) ? Value((num(get(f3_108123, NM(159), SITE(165412))) - 16.0)) : h4_108118); Jmin(Jmin(num(t256581), num(t256582)), num(((((over25_108126 && !truthy(get(self, NM(1850), SITE(165417)))) && less(get(G.HUD_71, NM(474), SITE(165418)), Value(3.0), 0)) && !truthy(({ const Value t256579 = get(get(global(NM(5), SITE(165419)), NM(6), SITE(165420)), NM(18), SITE(165421)); ({ const Value t256580[] = {TX(1952)}; invoke(t256579, NM(2097), SITE(165422), t256580, uint32_t(1)); }); }))) ? Value((truthy(get(G.HUD_71, NM(474), SITE(165416))) ? ((num(h4_108118) - num(get(f3_108123, NM(434), SITE(165415)))) - 40.0) : (num(h4_108118) - 40.0))) : h4_108118))); })); bool flat22_108149 = ((over25_108126 && !truthy(get(self, NM(1850), SITE(165423)))) && !truthy(get(G.HUD_71, NM(474), SITE(165424)))); double room9_108150 = ({ double t256583 = (near14_108148 - num(sky3_108138)); (t256583 - (less(global(NM(10), SITE(165425)), Value(680.0), 1) ? 52.0 : 46.0)); }); double most2_108151 = (flat22_108149 ? (((room9_108150 - 25.0) > ((num(get(a2_108144, NM(42), SITE(165428))) * k0_108139) * 0.8)) ? ((room9_108150 - 25.0) / num(get(a2_108144, NM(42), SITE(165426)))) : Jmax(8.0, ((room9_108150 - 2.0) / num(get(a2_108144, NM(42), SITE(165427)))))) : 99.0); double k_108152 = ({ double t256585 = ({ double t256584 = (k0_108139 * num(get(cam_108142, NM(1461), SITE(165429)))); Jmin(Jmin(most2_108151, t256584), Jmax(k0_108139, ((H7_108136 * 0.86) / Jmax(1.0, num(get(cam_108142, NM(226), SITE(165430))))))); }); (t256585 * (truthy(get(mo_108143, NM(220), SITE(165432))) ? (Jmin(1.0, num(get(mo_108143, NM(57), SITE(165431)))) * num(hold4_108147)) : 1.0)); }); double eye5_108153 = ({ double t256589 = (on14_108141 ? ({ Value t256586 = get(cam_108142, NM(3758), SITE(165433)); (num(t256586) - ((num(get(cam_108142, NM(81), SITE(165434))) * num(w_108117)) / k_108152)); }) : (num(pos_108122) - ((num(w_108117) * 0.36) / k_108152))); (t256589 - num((truthy(get(mo_108143, NM(220), SITE(165436))) ? ({ const Value t256587 = mo_108143; ({ const Value t256588[] = {w_108117, Value(k_108152)}; invoke(t256587, NM(1462), SITE(165435), t256588, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_108154 = Value(function(w18236, "X", 1, {Value(eye5_108153), Value(k_108152)}, 2)); bool beside8_108155 = ({ const bool t256590 = (flat22_108149 && ((room9_108150 - 25.0) <= ((num(get(a2_108144, NM(42), SITE(165437))) * k0_108139) * 0.8))); set(self, NM(432), Value(t256590), SITE(165438)); t256590; }); Value lane3_108156 = listed({Value((near14_108148 - (beside8_108155 ? Jmin((H7_108136 * 0.46), 32.0) : (truthy(tall2_108137) ? Jmin((H7_108136 * 0.46), (4.7 * k0_108139)) : (H7_108136 * 0.46))))), Value(near14_108148)});
(void)({ const double t256591 = (flat22_108149 ? (less(global(NM(10), SITE(165439)), Value(680.0), 1) ? 20.0 : 14.0) : 0.0); set(self, NM(898), Value(t256591), SITE(165440)); t256591; });
(void)({ const Value t256592 = listed({Value(f18236(Value((num(pos_108122) - num(lengthOf(a2_108144, SITE(165441))))), eye5_108153, k_108152)), Value((near14_108148 - (num(get(a2_108144, NM(42), SITE(165442))) * k_108152))), Value(f18236(pos_108122, eye5_108153, k_108152)), Value(near14_108148)}); set(self, NM(1892), t256592, SITE(165443)); t256592; });
bool help_108157 = ((less(get(self, NM(1583), SITE(165444)), Value(0.0), 1) && less(get(t_108113, NM(1913), SITE(165445)), Value(2.0), 2)) && less(pos_108122, Value(30.0), 0));
if (help_108157) {
(void)({ const Value t256593 = get(self, NM(1924), SITE(165446)); ({ const Value t256594[] = {dt_108115, pos_108122, ({ const Value t256595 = get(t_108113, NM(1913), SITE(165447)); truthy(t256595) ? t256595 : Value(0.0); })}; invoke(t256593, NM(655), SITE(165448), t256594, uint32_t(3)); }); });
}
{
double to2_108196 = ((less(get(t_108113, NM(1913), SITE(165449)), Value(2.0), 0) && less(pos_108122, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_108197 = ({ const Value t256596 = get(self, NM(1064), SITE(165450)); !t256596.none() ? t256596 : Value(to2_108196); });
(void)({ const Value t256598 = add(o_108197, ({ const Value t256597[] = {Value((to2_108196 - num(o_108197))), Value(((-num(dt_108115)) * 1.1)), Value((num(dt_108115) * 0.6))}; call(G.clamp24_5133, undefined, t256597, uint32_t(3)); })); set(self, NM(1064), t256598, SITE(165451)); t256598; });
}
Value ve_108158 = (truthy(({ Value t256600; t256600 = ({ const Value t256601 = get(self, NM(3869), SITE(165453)); if (t256601.none()) goto L256599; get(t256601, NM(504), SITE(165454)); }); L256599: t256600; })) ? get(self, NM(3869), SITE(165452)) : null); Value cheer_108159 = ({ const Value t256602 = self; ({ const Value t256603[] = {t_108113, dt_108115}; invoke(t256602, NM(2297), SITE(165455), t256603, uint32_t(2)); }); });
if (truthy(ve_108158)) {
(void)({ const Value t256604 = cheer_108159; set(ve_108158, NM(403), t256604, SITE(165456)); t256604; });
}
Value flat12_108160 = Value(function(w18237, "flat12", 0, {x_108116, dt_108115, mo_108143, Value(k_108152), Value(high4_108135), w_108117, hh_108119, lane3_108156, ve_108158, t_108113, top3_108134, Value(eye5_108153), Value(on14_108141), cam_108142, Value(k0_108139), FIN_108120, X_108154, end2_108121, sky3_108138, wide4_108124, h4_108118, f3_108123, Value(H7_108136), rival_108114, pos_108122, sc_108140, Value(help_108157), a2_108144, self}, 2));
Value ride6_108161 = ({ const Value t256605 = self; ({ const Value t256606[] = {ve_108158, FIN_108120, end2_108121}; invoke(t256605, NM(656), SITE(165457), t256606, uint32_t(3)); }); });
if (!truthy(ride6_108161)) {
{
(void)call(flat12_108160, undefined, nullptr, uint32_t(0));
(void)({ const Value t256612 = (truthy(({ Value t256609; t256609 = ({ const Value t256611 = ({ const Value t256610 = ve_108158; if (t256610.none()) goto L256608; get(t256610, NM(1204), SITE(165460)); }); if (t256611.none()) goto L256608; get(t256611, NM(207), SITE(165461)); }); L256608: t256609; })) ? ({ const Value t256607[] = {get(get(ve_108158, NM(1204), SITE(165458)), NM(207), SITE(165459))}; call(G.within_349, undefined, t256607, uint32_t(1)); }) : null); set(self, NM(732), t256612, SITE(165462)); t256612; });
}
} else {
{
Value R6_108226 = get(self, NM(329), SITE(165463)); Value g_108227 = ({ const Value t256617 = ({ Value t256614; t256614 = ({ const Value t256615 = self; const Value t256616 = get(t256615, NM(3876), SITE(165464)); if (t256616.none()) goto L256613; call(t256616, t256615, nullptr, uint32_t(0)); }); L256613: t256614; }); truthy(t256617) ? t256617 : Value(object()); }); Value c2_108228 = get(sc_108140, NM(1930), SITE(165465)); Value v_108229 = ({ const Value t256619 = get(t_108113, NM(1527), SITE(165466)); !t256619.none() ? t256619 : Value((num(({ const Value t256618 = get(t_108113, NM(1992), SITE(165467)); truthy(t256618) ? t256618 : Value(0.0); })) / 3.6)); }); Value coat3_108230 = ({ const Value t256624 = rival_108114; !truthy(t256624) ? t256624 : ({ const Value t256621 = rival_108114; Value t256620 = get(t256621, NM(1232), SITE(165468)); if (!truthy(t256620)) { t256620 = ({ const Value t256622[] = {get(rival_108114, NM(83), SITE(165470)), ({ const Value t256623[] = {get(rival_108114, NM(91), SITE(165471))}; call(G.idOf_384, undefined, t256623, uint32_t(1)); })}; call(G.other_387, undefined, t256622, uint32_t(2)); }); set(t256621, NM(1232), t256620, SITE(165469)); } t256620; }); });
(void)({ const Value t256625 = get(ve_108158, NM(507), SITE(165472)); set(R6_108226, NM(507), t256625, SITE(165473)); t256625; });
Value hurt_108231 = ({ const Value t256626 = self; ({ const Value t256627[] = {t_108113, rival_108114, dt_108115, get(R6_108226, NM(103), SITE(165474))}; invoke(t256626, NM(705), SITE(165475), t256627, uint32_t(4)); }); }); Value W9_108232 = (truthy(({ const Value t256632 = ({ const Value t256628 = get(sc_108140, NM(2210), SITE(165477)); !truthy(t256628) ? t256628 : get(sc_108140, NM(677), SITE(165478)); }); truthy(t256632) ? t256632 : ({ Value t256630; t256630 = ({ const Value t256631 = get(self, NM(1572), SITE(165479)); if (t256631.none()) goto L256629; get(t256631, NM(459), SITE(165480)); }); L256629: t256630; }); })) ? get(self, NM(1572), SITE(165476)) : null);
(void)({ const Value t256634 = (truthy(W9_108232) ? ({ const Value t256633 = get(W9_108232, NM(159), SITE(165481)); truthy(t256633) ? t256633 : Value(less(pos_108122, Value(0.0), 0)); }) : Value((less(get(sc_108140, NM(677), SITE(165482)), Value(0.0), 1) && (less(lengthOf(get(sc_108140, NM(200), SITE(165483)), SITE(165484)), Value(0.0), 1) || !!truthy(get(sc_108140, NM(2270), SITE(165485))))))); set(R6_108226, NM(143), t256634, SITE(165486)); t256634; });
if (truthy(({ const Value t256635 = rival_108114; !truthy(t256635) ? t256635 : Value(less(dt_108115, Value(0.0), 1)); }))) {
{
Value o_108240 = ({ const Value t256637 = self; Value t256636 = get(t256637, NM(3875), SITE(165487)); if (!truthy(t256636)) { t256636 = made(SHAPE(2508), {get(rival_108114, NM(1912), SITE(165489)), Value(0.0)}); set(t256637, NM(3875), t256636, SITE(165488)); } t256636; });
if ((std::fabs(({ Value t256638 = get(rival_108114, NM(1912), SITE(165490)); (num(t256638) - num(get(o_108240, NM(124), SITE(165491)))); })) > 30.0)) {
(void)({ const double t256639 = 0.0; set(o_108240, NM(296), Value(t256639), SITE(165492)); t256639; });
} else {
(void)({ const Value t256640 = o_108240; const Value t256642 = get(t256640, NM(296), SITE(165493)); const Value t256643 = add(t256642, Value(({ double t256646 = ({ double t256645 = (({ Value t256644 = get(rival_108114, NM(1912), SITE(165494)); (num(t256644) - num(get(o_108240, NM(124), SITE(165495)))); }) / num(dt_108115)); (t256645 - num(get(o_108240, NM(296), SITE(165496)))); }); (t256646 * Jmin(1.0, (num(dt_108115) * 8.0))); }))); set(t256640, NM(296), t256643, SITE(165497)); t256643; });
}
(void)({ const double t256649 = ((({ Value t256648 = get(o_108240, NM(296), SITE(165498)); less(t256648, Value((num(({ const Value t256647 = get(o_108240, NM(4), SITE(165499)); !t256647.none() ? t256647 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_108114, NM(1912), SITE(165500)), FIN_108120, 1)) ? 1.0 : 0.0); set(self, NM(3878), Value(t256649), SITE(165501)); t256649; });
(void)({ const Value t256650 = get(o_108240, NM(296), SITE(165502)); set(o_108240, NM(4), t256650, SITE(165503)); t256650; });
(void)({ const Value t256651 = get(rival_108114, NM(1912), SITE(165504)); set(o_108240, NM(124), t256651, SITE(165505)); t256651; });
}
}
Value dead2_108233 = ({ const Value t256652 = W9_108232; !truthy(t256652) ? t256652 : Value(less(get(get(W9_108232, NM(124), SITE(165506)), NM(1991), SITE(165507)), Value(0.12), 1)); }); Value st6_108234 = made(SHAPE(2509), {({ double t256654 = ({ Value t256653 = add(get(R6_108226, NM(103), SITE(165508)), pos_108122); (num(t256653) - (num(lengthOf(a2_108144, SITE(165509))) / 2.0)); }); add(Value(t256654), (truthy(W9_108232) ? get(get(W9_108232, NM(124), SITE(165510)), NM(615), SITE(165511)) : Value(0.0))); }), v_108229, get(ve_108158, NM(507), SITE(165512)), get(get(self, NM(3870), SITE(165513)), NM(633), SITE(165514)), get(self, NM(83), SITE(165515)), lengthOf(a2_108144, SITE(165516)), Value((({ Value t256655 = get(t_108113, NM(449), SITE(165517)); equal(t256655, ({ 0.0; undefined; })); }) || less(get(t_108113, NM(449), SITE(165518)), Value(0.0), 1))), ({ const Value t256656 = sc_108140; ({ const Value t256657[] = {t_108113, get(R6_108226, NM(103), SITE(165519)), ({ const Value t256661 = ({ Value t256659; t256659 = get(({ const Value t256660 = get(ride6_108161, NM(1510), SITE(165520)); if (t256660.none()) goto L256658; get(t256660, NM(1195), SITE(165521)); }), NM(271), SITE(165522)); L256658: t256659; }); truthy(t256661) ? t256661 : Value(0.0); })}; invoke(t256656, NM(184), SITE(165523), t256657, uint32_t(3)); }); }), mo_108143, ({ const Value t256662 = get(sc_108140, NM(197), SITE(165524)); !truthy(t256662) ? t256662 : made(SHAPE(2510), {(truthy(dead2_108233) ? Value(0.0) : get(get(sc_108140, NM(197), SITE(165525)), NM(433), SITE(165526))), (truthy(dead2_108233) ? Value(0.0) : get(get(sc_108140, NM(197), SITE(165527)), NM(227), SITE(165528))), get(get(sc_108140, NM(197), SITE(165529)), NM(392), SITE(165530)), get(get(sc_108140, NM(197), SITE(165531)), NM(158), SITE(165532))}); }), made(SHAPE(2511), {get(ve_108158, NM(234), SITE(165533)), ({ const Value t256663 = get(t_108113, NM(1913), SITE(165534)); truthy(t256663) ? t256663 : Value(0.0); }), ({ const Value t256664 = get(t_108113, NM(500), SITE(165535)); truthy(t256664) ? t256664 : Value(0.0); }), ({ const Value t256665 = get(t_108113, NM(1911), SITE(165536)); truthy(t256665) ? t256665 : Value(0.0); }), get(self, NM(1895), SITE(165537)), cheer_108159, pos_108122, (help_108157 ? get(self, NM(1924), SITE(165538)) : null), (truthy(({ const Value t256666 = c2_108228; !truthy(t256666) ? t256666 : Value(!truthy(get(c2_108228, NM(2053), SITE(165539)))); })) ? c2_108228 : null), ({ const Value t256671 = rival_108114; !truthy(t256671) ? t256671 : made(SHAPE(2512), {get(rival_108114, NM(1572), SITE(165540)), get(rival_108114, NM(83), SITE(165541)), coat3_108230, get(rival_108114, NM(1912), SITE(165542)), ({ const Value t256670 = ({ Value t256668; t256668 = ({ const Value t256669 = get(self, NM(3875), SITE(165543)); if (t256669.none()) goto L256667; get(t256669, NM(296), SITE(165544)); }); L256667: t256668; }); truthy(t256670) ? t256670 : Value(0.0); }), get(self, NM(3878), SITE(165545))}); })})});
double B14_108235 = (H7_108136 + 4.0); double was_108236 = (less(w_108117, Value(B14_108235), 1) ? (B14_108235 * 0.86) : (num(w_108117) * 0.76)); double lens0_108237 = Jmin((was_108236 * 1.25), (num(w_108117) * 0.76)); Value far8_108238 = made(SHAPE(2513), {Value(lens0_108237), Value((1.0 - (((((less(w_108117, Value(B14_108235), 1) ? 0.64 : 0.6) * B14_108235) * lens0_108237) / was_108236) / num(h4_108118))))});
if ((less(get(f3_108123, NM(159), SITE(165546)), Value(200.0), 1) && !truthy(get(g_108227, NM(1464), SITE(165547))))) {
{
double low9_108241 = ((num(get(f3_108123, NM(159), SITE(165548))) - 6.0) - high4_108135);
(void)({ const double t256672 = Jmin((lens0_108237 * 0.92), (low9_108241 * 0.5)); set(far8_108238, NM(3866), Value(t256672), SITE(165549)); t256672; });
(void)({ const double t256675 = ({ double t256674 = (low9_108241 - ({ Value t256673 = get(far8_108238, NM(3866), SITE(165550)); (num(t256673) * G.TYRE2_5139); })); (t256674 / (num(h4_108118) - high4_108135)); }); set(far8_108238, NM(506), Value(t256675), SITE(165551)); t256675; });
}
} else {
if (!truthy(get(g_108227, NM(1464), SITE(165552)))) {
{
double box11_108242 = (num(h4_108118) - high4_108135); double low9_108243 = ((box11_108242 - num(get(f3_108123, NM(434), SITE(165553)))) - Jmax(22.0, (box11_108242 * 0.07)));
(void)({ const double t256676 = Jmin(num(get(far8_108238, NM(3866), SITE(165554))), (low9_108243 * 0.56)); set(far8_108238, NM(3866), Value(t256676), SITE(165555)); t256676; });
(void)({ const double t256679 = ({ Value t256678 = get(far8_108238, NM(506), SITE(165556)); Jmin(num(t256678), ((low9_108243 - ({ Value t256677 = get(far8_108238, NM(3866), SITE(165557)); (num(t256677) * G.TYRE2_5139); })) / box11_108242)); }); set(far8_108238, NM(506), Value(t256679), SITE(165558)); t256679; });
}
}
}
(void)({ const Value t256680 = x_108116; invoke(t256680, NM(35), SITE(165559), nullptr, uint32_t(0)); });
(void)({ const Value t256681 = x_108116; invoke(t256681, NM(119), SITE(165560), nullptr, uint32_t(0)); });
(void)({ const Value t256682 = x_108116; ({ const Value t256683[] = {Value(0.0), Value(high4_108135), w_108117, Value((num(hh_108119) - high4_108135))}; invoke(t256682, NM(120), SITE(165561), t256683, uint32_t(4)); }); });
(void)({ const Value t256684 = x_108116; invoke(t256684, NM(121), SITE(165562), nullptr, uint32_t(0)); });
Value lit33_108239 = ({ const Value t256685 = ride6_108161; ({ const Value t256686[] = {x_108116, made(SHAPE(2514), {Value(0.0), Value(high4_108135), w_108117, Value((num(h4_108118) - high4_108135)), get(get(self, NM(103), SITE(165563)), NM(394), SITE(165564))}), st6_108234, ({ Obj* t256687 = object(16); copyInto(t256687, (over25_108126 ? far8_108238 : Value(object()))); t256687->put(NM(434), get(f3_108123, NM(434), SITE(165565))); t256687->put(NM(191), Value(({ double t256691 = (((equal(get(g_108227, NM(1464), SITE(165567)), Value(2.0)) && less(get(G.HUD_71, NM(474), SITE(165568)), Value(3.0), 0)) && less(get(f3_108123, NM(159), SITE(165569)), Value(200.0), 1)) ? ((num(h4_108118) - num(get(f3_108123, NM(159), SITE(165566)))) + 14.0) : 0.0); Jmax(t256691, num(({ Value t256690 = add(Value(6.0), get(f3_108123, NM(434), SITE(165570))); add(t256690, (equal(get(g_108227, NM(1464), SITE(165574)), Value(2.0)) ? ({ const Value t256689 = ({ const Value t256688[] = {Value(1.0)}; call(G.stoop_70, undefined, t256688, uint32_t(1)); }); truthy(t256689) ? t256689 : Value(((over25_108126 && (equal(get(G.HUD_71, NM(474), SITE(165572)), Value(1.0)) || equal(get(G.HUD_71, NM(474), SITE(165573)), Value(2.0)))) ? (less(global(NM(10), SITE(165571)), Value(680.0), 1) ? 60.0 : 66.0) : 0.0)); }) : Value(0.0))); }))); }))); t256687->put(NM(710), Value((over25_108126 && less(get(G.HUD_71, NM(474), SITE(165575)), Value(2.0), 1)))); t256687->put(NM(1572), (on14_108141 ? get(self, NM(1572), SITE(165576)) : null)); t256687->put(NM(2241), hurt_108231); t256687->put(NM(1464), ({ const Value t256692 = get(g_108227, NM(1464), SITE(165577)); truthy(t256692) ? t256692 : Value(0.0); })); t256687->put(NM(174), t_108113); t256687->put(NM(2444), get(self, NM(1146), SITE(165578))); t256687->put(NM(450), Value(({ Value t256695 = ({ const Value t256693[] = {({ const Value t256694 = get(self, NM(1064), SITE(165579)); truthy(t256694) ? t256694 : Value(0.0); })}; call(G.ease12_5135, undefined, t256693, uint32_t(1)); }); (num(t256695) * (truthy(wide4_108124) ? 0.4 : 1.0)); }))); t256687->put(NM(62), wide4_108124); t256687->put(NM(654), Value(1.0)); t256687->put(NM(175), Value(function(w18240, "floor", 0, {f3_108123}, 2))); t256687->put(NM(260), get(f3_108123, NM(260), SITE(165580))); t256687->put(NM(66), Value((truthy(({ const Value t256697 = ({ const Value t256696 = get(sc_108140, NM(197), SITE(165581)); !truthy(t256696) ? t256696 : Value(!truthy(dead2_108233)); }); !truthy(t256697) ? t256697 : Value((less(get(get(sc_108140, NM(197), SITE(165582)), NM(433), SITE(165583)), Value(0.3), 1) || less(get(get(sc_108140, NM(197), SITE(165584)), NM(227), SITE(165585)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t256687->put(NM(2450), get(self, NM(2450), SITE(165586))); Value{t256687}; }), flat12_108160}; invoke(t256685, NM(451), SITE(165587), t256686, uint32_t(5)); }); });
if (truthy(({ Value t256699; t256699 = ({ const Value t256700 = lit33_108239; if (t256700.none()) goto L256698; get(t256700, NM(189), SITE(165588)); }); L256698: t256699; }))) {
(void)({ const Value t256702 = ({ const Value t256701[] = {get(lit33_108239, NM(189), SITE(165589))}; call(G.within_349, undefined, t256701, uint32_t(1)); }); set(self, NM(732), t256702, SITE(165590)); t256702; });
}
if (less(get(self, NM(2450), SITE(165591)), Value(0.01), 1)) {
(void)({ const Value t256703 = self; const Value t256705 = get(t256703, NM(2450), SITE(165592)); const double t256706 = (num(t256705) * (1.0 - (num(dt_108115) * 3.0))); set(t256703, NM(2450), Value(t256706), SITE(165593)); t256706; });
}
if (truthy(({ const Value t256720 = ({ const Value t256712 = ({ const Value t256711 = ({ const Value t256710 = ({ const Value t256709 = get(ride6_108161, NM(2642), SITE(165594)); !truthy(t256709) ? t256709 : ({ const bool t256708 = !truthy(get(G.HUD_71, NM(474), SITE(165595))); t256708 ? Value(t256708) : ({ const Value t256707 = get(G.HUD_71, NM(147), SITE(165596)); !truthy(t256707) ? t256707 : Value((mapH_108127 > 0.0)); }); }); }); !truthy(t256710) ? t256710 : rival_108114; }); !truthy(t256711) ? t256711 : Value((std::fabs((num(get(rival_108114, NM(1912), SITE(165597))) - num(pos_108122))) > 25.0)); }); !truthy(t256712) ? t256712 : Value(less(get(t_108113, NM(1913), SITE(165598)), Value(3.0), 0)); }); !truthy(t256720) ? t256720 : Value(!truthy(({ const Value t256719 = ({ const bool t256715 = !truthy(wide4_108124); !t256715 ? Value(t256715) : ({ const Value t256713 = get(get(global(NM(5), SITE(165599)), NM(6), SITE(165600)), NM(18), SITE(165601)); ({ const Value t256714[] = {TX(5117)}; invoke(t256713, NM(2097), SITE(165602), t256714, uint32_t(1)); }); }); }); !truthy(t256719) ? t256719 : Value(({ Value t256718 = add(sky3_108138, Value(26.0)); less(t256718, ({ const Value t256716 = ride6_108161; ({ const Value t256717[] = {Value(0.0), Value((num(w_108117) * 0.5))}; invoke(t256716, NM(1960), SITE(165603), t256717, uint32_t(2)); }); }), 1); })); }))); }))) {
{
(void)({ const Value t256722 = ({ const Value t256721[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t256721, uint32_t(2)); }); set(x_108116, NM(26), t256722, SITE(165604)); t256722; });
Value s2_108244 = glue({get(rival_108114, NM(91), SITE(165605)), TX(67), ({ const Value t256723 = Value(std::fabs((num(get(rival_108114, NM(1912), SITE(165606))) - num(pos_108122)))); ({ const Value t256724[] = {Value(0.0)}; invoke(t256723, NM(437), SITE(165607), t256724, uint32_t(1)); }); }), TX(14092), (less(get(rival_108114, NM(1912), SITE(165608)), pos_108122, 0) ? TX(2907) : TX(2904))});
(void)({ const Value t256725 = ve_108158; ({ const Value t256726[] = {x_108116, s2_108244, add(get(f3_108123, NM(3879), SITE(165609)), Value(8.0)), add(sky3_108138, Value((truthy(wide4_108124) ? 18.0 : 20.0))), get(G.C_30, NM(39), SITE(165610))}; invoke(t256725, NM(39), SITE(165611), t256726, uint32_t(5)); }); });
}
}
(void)({ const Value t256727 = x_108116; invoke(t256727, NM(40), SITE(165612), nullptr, uint32_t(0)); });
}
}
{
Value c2_108245 = ({ const Value t256729 = self; Value t256728 = get(t256729, NM(1078), SITE(165613)); if (!truthy(t256728)) { t256728 = construct(G.Cover_263, nullptr, uint32_t(0)); set(t256729, NM(1078), t256728, SITE(165614)); } t256728; }); Value K2_108246 = ({ Value t256731; t256731 = ({ const Value t256732 = ve_108158; if (t256732.none()) goto L256730; get(t256732, NM(1204), SITE(165615)); }); L256730: t256731; }); Value B14_108247 = made(SHAPE(2514), {Value(0.0), Value(high4_108135), w_108117, Value((num(h4_108118) - high4_108135)), get(get(self, NM(103), SITE(165616)), NM(394), SITE(165617))});
if (less(({ const Value t256733 = c2_108245; ({ const Value t256734[] = {({ const Value t256739 = ({ const Value t256735 = get(self, NM(1850), SITE(165618)); !truthy(t256735) ? t256735 : Value(!truthy(get(get(self, NM(3870), SITE(165619)), NM(2604), SITE(165620)))); }); !truthy(t256739) ? t256739 : Value(!truthy(({ Value t256737; t256737 = ({ const Value t256738 = get(self, NM(329), SITE(165621)); if (t256738.none()) goto L256736; get(t256738, NM(143), SITE(165622)); }); L256736: t256737; }))); }), ride6_108161, ({ const Value t256741 = get(t_108113, NM(1527), SITE(165623)); !t256741.none() ? t256741 : Value((num(({ const Value t256740 = get(t_108113, NM(1992), SITE(165624)); truthy(t256740) ? t256740 : Value(0.0); })) / 3.6)); }), dt_108115}; invoke(t256733, NM(655), SITE(165625), t256734, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t256742 = c2_108245; ({ const Value t256743[] = {x_108116, B14_108247, ({ Value t256745; t256745 = ({ const Value t256746 = K2_108246; if (t256746.none()) goto L256744; get(t256746, NM(207), SITE(165626)); }); L256744: t256745; }), ({ Value t256748; t256748 = ({ const Value t256749 = ve_108158; if (t256749.none()) goto L256747; get(t256749, NM(1428), SITE(165627)); }); L256747: t256748; }), ({ const Value t256753 = ({ Value t256751; t256751 = ({ const Value t256752 = ride6_108161; if (t256752.none()) goto L256750; get(t256752, NM(506), SITE(165628)); }); L256750: t256751; }); !t256753.none() ? t256753 : Value((truthy(wide4_108124) ? 0.32 : 0.5)); })}; invoke(t256742, NM(451), SITE(165629), t256743, uint32_t(5)); }); });
}
}
bool cab3_108162 = (!!truthy(({ Value t256755; t256755 = ({ const Value t256756 = ride6_108161; if (t256756.none()) goto L256754; get(t256756, NM(2642), SITE(165630)); }); L256754: t256755; })) && equal(({ Value t256758; t256758 = get(({ const Value t256759 = self; const Value t256760 = get(t256759, NM(3876), SITE(165631)); if (t256760.none()) goto L256757; call(t256760, t256759, nullptr, uint32_t(0)); }), NM(1464), SITE(165632)); L256757: t256758; }), Value(2.0)));
if (truthy(wide4_108124)) {
{
Value q2_108248 = ({ const Value t256761 = x_108116; ({ const Value t256762[] = {Value(0.0), Value((num(h4_108118) * 0.56)), Value(0.0), h4_108118}; invoke(t256761, NM(301), SITE(165633), t256762, uint32_t(4)); }); });
(void)({ const Value t256763 = q2_108248; ({ const Value t256764[] = {Value(0.0), TX(5443)}; invoke(t256763, NM(45), SITE(165634), t256764, uint32_t(2)); }); });
(void)({ const Value t256765 = q2_108248; ({ const Value t256766[] = {Value(0.24), glue({TX(21), (cab3_108162 ? Value(0.0) : ({ Value t256767 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t256767, get(G.HUD_71, NM(474), SITE(165635))); })), TX(22)})}; invoke(t256765, NM(45), SITE(165636), t256766, uint32_t(2)); }); });
(void)({ const Value t256768 = q2_108248; ({ const Value t256769[] = {Value(1.0), glue({TX(21), (less(get(G.HUD_71, NM(474), SITE(165638)), Value(2.0), 1) ? Value(0.0) : (cab3_108162 ? Value(0.3) : ({ Value t256770 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t256770, get(G.HUD_71, NM(474), SITE(165637))); }))), TX(22)})}; invoke(t256768, NM(45), SITE(165639), t256769, uint32_t(2)); }); });
(void)({ const Value t256771 = q2_108248; set(x_108116, NM(27), t256771, SITE(165640)); t256771; });
(void)({ const Value t256772 = x_108116; ({ const Value t256773[] = {Value(0.0), Value((num(h4_108118) * 0.56)), w_108117, Value((num(h4_108118) * 0.44))}; invoke(t256772, NM(46), SITE(165641), t256773, uint32_t(4)); }); });
Value u_108249 = ({ const Value t256774 = x_108116; ({ const Value t256775[] = {Value(0.0), Value(0.0), Value(0.0), sky3_108138}; invoke(t256774, NM(301), SITE(165642), t256775, uint32_t(4)); }); });
(void)({ const Value t256776 = u_108249; ({ const Value t256777[] = {Value(0.0), TX(14093)}; invoke(t256776, NM(45), SITE(165643), t256777, uint32_t(2)); }); });
(void)({ const Value t256778 = u_108249; ({ const Value t256779[] = {Value(1.0), TX(5443)}; invoke(t256778, NM(45), SITE(165644), t256779, uint32_t(2)); }); });
(void)({ const Value t256780 = u_108249; set(x_108116, NM(27), t256780, SITE(165645)); t256780; });
(void)({ const Value t256781 = x_108116; ({ const Value t256782[] = {Value(0.0), Value(0.0), w_108117, sky3_108138}; invoke(t256781, NM(46), SITE(165646), t256782, uint32_t(4)); }); });
(void)call(map_108133, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t256783[] = {({ Value t256785; t256785 = get(({ const Value t256786 = self; const Value t256787 = get(t256786, NM(3876), SITE(165647)); if (t256787.none()) goto L256784; call(t256787, t256786, nullptr, uint32_t(0)); }), NM(1464), SITE(165648)); L256784: t256785; }), ride6_108161}; call(G.glare_101, undefined, t256783, uint32_t(2)); });
if (truthy(({ const Value t256789 = ({ const bool t256788 = over25_108126; !t256788 ? Value(t256788) : get(f3_108123, NM(434), SITE(165649)); }); !truthy(t256789) ? t256789 : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t256790[] = {x_108116, w_108117, Value(({ double t256791 = ((num(h4_108118) - num(get(f3_108123, NM(434), SITE(165650)))) - 30.0); (t256791 - (60.0 * num(get(G.HUD_71, NM(1452), SITE(165651))))); })), h4_108118, Value(({ double t256792 = (0.35 + (0.3 * num(get(G.HUD_71, NM(1452), SITE(165652))))); (t256792 * num(get(G.EYE_113, NM(36), SITE(165653)))); }))}; call(G.dusk_102, undefined, t256790, uint32_t(5)); });
}
if (over25_108126) {
{
Value q2_108250 = ({ const Value t256793 = x_108116; ({ const Value t256794[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t256795 = add(get(f3_108123, NM(13), SITE(165654)), Value(34.0)); (num(t256795) * (0.35 + (0.3 * num(veil4_108129)))); }))}; invoke(t256793, NM(301), SITE(165655), t256794, uint32_t(4)); }); });
(void)({ const Value t256796 = q2_108250; ({ const Value t256797[] = {Value(0.0), glue({TX(21), Value((0.5 * Jmax(0.3, num(veil4_108129)))), TX(22)})}; invoke(t256796, NM(45), SITE(165656), t256797, uint32_t(2)); }); });
(void)({ const Value t256798 = q2_108250; ({ const Value t256799[] = {Value(1.0), TX(5443)}; invoke(t256798, NM(45), SITE(165657), t256799, uint32_t(2)); }); });
(void)({ const Value t256800 = q2_108250; set(x_108116, NM(27), t256800, SITE(165658)); t256800; });
(void)({ const Value t256801 = x_108116; ({ const Value t256802[] = {Value(0.0), Value(0.0), w_108117, add(get(f3_108123, NM(13), SITE(165659)), Value(34.0))}; invoke(t256801, NM(46), SITE(165660), t256802, uint32_t(4)); }); });
(void)call(map_108133, undefined, nullptr, uint32_t(0));
if ((less(get(G.HUD_71, NM(474), SITE(165661)), Value(3.0), 0) && !truthy(call(G.few_83, undefined, nullptr, uint32_t(0))))) {
(void)({ const Value t256803 = self; ({ const Value t256804[] = {x_108116, t_108113, w_108117, h4_108118, Value(cab3_108162), ({ const Value t256807 = menus_108125; !truthy(t256807) ? t256807 : ({ const Value t256805 = get(get(global(NM(5), SITE(165662)), NM(6), SITE(165663)), NM(18), SITE(165664)); ({ const Value t256806[] = {TX(1952)}; invoke(t256805, NM(2097), SITE(165665), t256806, uint32_t(1)); }); }); })}; invoke(t256803, NM(191), SITE(165666), t256804, uint32_t(6)); }); });
}
}
}
(void)({ const Value t256808 = null; set(self, NM(2526), t256808, SITE(165667)); t256808; });
if ((less(get(t_108113, NM(1913), SITE(165668)), Value(2.0), 2) && less(pos_108122, Value(40.0), 0))) {
(void)({ const Value t256809 = self; ({ const Value t256810[] = {x_108116, add((truthy(wide4_108124) ? get(f3_108123, NM(3879), SITE(165669)) : (truthy(get(f3_108123, NM(280), SITE(165671))) ? get(f3_108123, NM(117), SITE(165670)) : Value(6.0))), Value(4.0)), Value((num(w_108117) - num((truthy(wide4_108124) ? get(f3_108123, NM(1683), SITE(165672)) : (truthy(get(f3_108123, NM(280), SITE(165674))) ? add(get(f3_108123, NM(61), SITE(165673)), Value(4.0)) : Value(12.0)))))), add(sky3_108138, Value((truthy(tall2_108137) ? 8.0 : 2.0))), Value(Jmin((H7_108136 - 6.0), (truthy(wide4_108124) ? 152.0 : (truthy(tall2_108137) ? 178.0 : 124.0)))), t_108113, rival_108114, pos_108122, w_108117, h4_108118}; invoke(t256809, NM(500), SITE(165675), t256810, uint32_t(10)); }); });
}
(void)({ const Value t256811 = self; ({ const Value t256812[] = {f3_108123, (truthy(({ const Value t256819 = ({ const Value t256815 = wide4_108124; truthy(t256815) ? t256815 : Value(less(get(t_108113, NM(1913), SITE(165678)), Value(1.0), 1)); }); truthy(t256819) ? t256819 : Value(!truthy(({ Value t256817; t256817 = ({ const Value t256818 = ride6_108161; if (t256818.none()) goto L256816; get(t256818, NM(2642), SITE(165679)); }); L256816: t256817; }))); })) ? null : ({ const Value t256813 = self; ({ const Value t256814[] = {get(ride6_108161, NM(1510), SITE(165676)), Value(high4_108135), w_108117, hh_108119}; invoke(t256813, NM(3419), SITE(165677), t256814, uint32_t(4)); }); }))}; invoke(t256811, NM(2198), SITE(165680), t256812, uint32_t(2)); }); });
Value bar4_108163 = ({ const Value t256828 = ({ const Value t256827 = ({ const Value t256824 = ({ const Value t256821 = ({ const Value t256820 = wide4_108124; !truthy(t256820) ? t256820 : Value(less(w_108117, Value(700.0), 0)); }); !truthy(t256821) ? t256821 : Value(less(get(G.HUD_71, NM(474), SITE(165681)), Value(2.0), 1)); }); !truthy(t256824) ? t256824 : ({ const Value t256822 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t256823[] = {get(self, NM(532), SITE(165682))}; invoke(t256822, NM(443), SITE(165683), t256823, uint32_t(1)); }); }); }); !truthy(t256827) ? t256827 : ({ const Value t256825 = get(get(global(NM(5), SITE(165684)), NM(6), SITE(165685)), NM(18), SITE(165686)); ({ const Value t256826[] = {TX(5117)}; invoke(t256825, NM(2097), SITE(165687), t256826, uint32_t(1)); }); }); }); !truthy(t256828) ? t256828 : get(self, NM(1603), SITE(165688)); }); double Yb_108164 = (num(h4_108118) - num((truthy(get(f3_108123, NM(137), SITE(165690))) ? Value(12.0) : get(f3_108123, NM(1182), SITE(165689))))); Value Xb_108165 = (truthy(bar4_108163) ? add(({ const Value t256829 = get(self, NM(1603), SITE(165691)); ({ const Value t256830[] = {Value((num(w_108117) * 0.5)), Value((Yb_108164 - 64.0)), Value((num(w_108117) - num(get(f3_108123, NM(61), SITE(165692))))), Value(Yb_108164), Value(1.0)}; invoke(t256829, NM(710), SITE(165693), t256830, uint32_t(5)); }); }), Value(6.0)) : Value(0.0));
Value say6_108166 = (!truthy(wide4_108124) ? null : (truthy(({ const Value t256840 = bar4_108163; !truthy(t256840) ? t256840 : Value((((num(w_108117) - num(get(f3_108123, NM(61), SITE(165715)))) - num(Xb_108165)) > 90.0)); })) ? made(SHAPE(2515), {Xb_108165, Value(((num(w_108117) - num(get(f3_108123, NM(61), SITE(165694)))) - num(Xb_108165))), Value(Yb_108164), Value(((num(w_108117) - num(get(f3_108123, NM(61), SITE(165695)))) - num(Xb_108165)))}) : (truthy(({ const bool t256839 = less(get(G.HUD_71, NM(474), SITE(165713)), Value(2.0), 1); !t256839 ? Value(t256839) : get(f3_108123, NM(137), SITE(165714)); })) ? ({ const Value t256831 = self; ({ const Value t256832[] = {get(f3_108123, NM(117), SITE(165696)), Value((num(w_108117) - num(get(f3_108123, NM(61), SITE(165697))))), Value((num(h4_108118) - 12.0)), get(f3_108123, NM(58), SITE(165698))}; invoke(t256831, NM(49), SITE(165699), t256832, uint32_t(4)); }); }) : (less(get(G.HUD_71, NM(474), SITE(165712)), Value(2.0), 1) ? made(SHAPE(2516), {Value((num(w_108117) * 0.25)), Value((num(w_108117) * 0.5)), Value((num(h4_108118) - num((truthy(get(f3_108123, NM(260), SITE(165701))) ? Value(12.0) : get(f3_108123, NM(1182), SITE(165700))))))}) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? ({ const Value t256833 = self; ({ const Value t256834[] = {get(f3_108123, NM(117), SITE(165702)), Value((num(w_108117) - num(get(f3_108123, NM(61), SITE(165703))))), Value((num(h4_108118) - num(get(f3_108123, NM(1182), SITE(165704))))), get(f3_108123, NM(58), SITE(165705))}; invoke(t256833, NM(49), SITE(165706), t256834, uint32_t(4)); }); }) : ({ const Value t256835 = self; ({ const Value t256836[] = {(truthy(side8_108132) ? Value((num(w_108117) * 0.605)) : get(f3_108123, NM(117), SITE(165707))), Value((num(w_108117) - num(get(f3_108123, NM(61), SITE(165708))))), Value(({ double t256838 = (num(h4_108118) - num(get(f3_108123, NM(3880), SITE(165709)))); (t256838 - num(({ const Value t256837 = get(self, NM(226), SITE(165710)); !t256837.none() ? t256837 : Value(34.0); }))); }))}; invoke(t256835, NM(2972), SITE(165711), t256836, uint32_t(3)); }); }))))));
{
Value T6_108251 = get(self, NM(2526), SITE(165716));
if (truthy(({ const Value t256846 = ({ const Value t256843 = ({ const Value t256841 = say6_108166; !truthy(t256841) ? t256841 : T6_108251; }); !truthy(t256843) ? t256843 : Value(({ double t256842 = (num(get(say6_108166, NM(8), SITE(165717))) - 36.0); less(Value(t256842), element(T6_108251, 3.0), 0); })); }); !truthy(t256846) ? t256846 : Value(({ Value t256845 = ({ Value t256844 = get(say6_108166, NM(7), SITE(165718)); add(t256844, get(say6_108166, NM(4), SITE(165719))); }); less(t256845, Value((num(element(T6_108251, 0.0)) - 8.0)), 1); })); }))) {
{
double r4_108252 = (num(element(T6_108251, 0.0)) - 8.0); Value l_108253 = (truthy(({ const Value t256848 = ({ const Value t256847 = wide4_108124; !truthy(t256847) ? t256847 : Value(less(w_108117, Value(700.0), 0)); }); !truthy(t256848) ? t256848 : get(self, NM(1850), SITE(165722)); })) ? get(say6_108166, NM(7), SITE(165720)) : Value(Jmin(num(get(say6_108166, NM(7), SITE(165721))), (r4_108252 - 200.0))));
(void)(say6_108166 = made(SHAPE(2515), {l_108253, Value((r4_108252 - num(l_108253))), get(say6_108166, NM(8), SITE(165723)), Value((r4_108252 - num(l_108253)))}));
}
}
}
(void)({ Value t256849 = say6_108166; f2(t256849, get(get(self, NM(103), SITE(165724)), NM(547), SITE(165725))); });
if ((!truthy(wide4_108124) && less(get(G.HUD_71, NM(474), SITE(165726)), Value(3.0), 0))) {
{
Value in__108254 = (truthy(({ const Value t256856 = ({ const Value t256851 = get(get(global(NM(5), SITE(165728)), NM(6), SITE(165729)), NM(18), SITE(165730)); ({ const Value t256852[] = {TX(5117)}; invoke(t256851, NM(2097), SITE(165731), t256852, uint32_t(1)); }); }); !truthy(t256856) ? t256856 : ({ Value t256854; t256854 = ({ const Value t256855 = get(self, NM(1603), SITE(165732)); if (t256855.none()) goto L256853; get(t256855, NM(2642), SITE(165733)); }); L256853: t256854; }); })) ? ({ const Value t256850[] = {get(self, NM(1603), SITE(165727)), Value(0.0), w_108117}; call(G.crest_47, undefined, t256850, uint32_t(3)); }) : Value(9999.0)); double top4_108255 = (num(h4_108118) - 50.0); Value m3_108256 = get(self, NM(1892), SITE(165734));
Value T6_108257 = get(self, NM(2526), SITE(165735)); double at__108258 = (less(in__108254, Value(9000.0), 0) ? (truthy(({ const Value t256865 = ({ const Value t256862 = ({ const Value t256859 = ({ const Value t256857 = T6_108257; !truthy(t256857) ? t256857 : Value(!truthy(get(G.HUD_71, NM(474), SITE(165736)))); }); !truthy(t256859) ? t256859 : Value(({ Value t256858 = element(T6_108257, 3.0); less(t256858, Value((num(in__108254) - 28.0)), 1); })); }); !truthy(t256862) ? t256862 : Value(!truthy(({ const Value t256860 = get(get(global(NM(5), SITE(165737)), NM(6), SITE(165738)), NM(18), SITE(165739)); ({ const Value t256861[] = {TX(1952)}; invoke(t256860, NM(2097), SITE(165740), t256861, uint32_t(1)); }); }))); }); !truthy(t256865) ? t256865 : Value(less(({ const Value t256863 = get(self, NM(1603), SITE(165741)); ({ const Value t256864[] = {Value(8.0), Value((num(h4_108118) - 28.0)), Value((num(w_108117) - 8.0)), Value((num(h4_108118) - 4.0)), Value(1.0)}; invoke(t256863, NM(710), SITE(165742), t256864, uint32_t(5)); }); }), Value(8.0), 2)); })) ? (num(h4_108118) - 6.0) : (num(in__108254) - 8.0)) : (truthy(({ const Value t256874 = ({ const Value t256872 = ({ const bool t256871 = !truthy(get(self, NM(1850), SITE(165750))); !t256871 ? Value(t256871) : m3_108256; }); !truthy(t256872) ? t256872 : Value(less(element(m3_108256, 3.0), Value((top4_108255 - 24.0)), 1)); }); !truthy(t256874) ? t256874 : Value(({ Value t256873 = element(m3_108256, 1.0); less(t256873, Value(((crown3_108131 + mapH_108127) + (truthy(get(self, NM(898), SITE(165751))) ? 20.0 : 52.0))), 1); })); })) ? ({ double t256867 = ({ Value t256866 = element(m3_108256, 1.0); (num(t256866) - (truthy(get(G.HUD_71, NM(474), SITE(165743))) ? 8.0 : 4.0)); }); Jmin(t256867, (truthy(get(G.HUD_71, NM(474), SITE(165744))) ? 10000.0 : top4_108255)); }) : (truthy(({ const bool t256870 = !truthy(get(G.HUD_71, NM(474), SITE(165745))); !t256870 ? Value(t256870) : ({ const Value t256868 = get(get(global(NM(5), SITE(165746)), NM(6), SITE(165747)), NM(18), SITE(165748)); ({ const Value t256869[] = {TX(1952)}; invoke(t256868, NM(2097), SITE(165749), t256869, uint32_t(1)); }); }); })) ? (num(h4_108118) - (truthy(menus_108125) ? 2.0 : 43.0)) : top4_108255)));
if (truthy(({ const Value t256875 = get(self, NM(432), SITE(165752)); !truthy(t256875) ? t256875 : m3_108256; }))) {
(void)({ const Value t256876[] = {Value((num(element(m3_108256, 3.0)) - 6.0)), Value((truthy(T6_108257) ? ((num(w_108117) - num(element(T6_108257, 0.0))) + 6.0) : 8.0)), Value((({ Value t256877 = element(m3_108256, 2.0); Jmin(num(t256877), (num(w_108117) * 0.45)); }) + 8.0))}; call(G.tell_46, undefined, t256876, uint32_t(3)); });
} else {
(void)({ const Value t256878[] = {Value(at__108258), Value((truthy(({ const Value t256880 = ({ const Value t256879 = T6_108257; !truthy(t256879) ? t256879 : Value(less(element(T6_108257, 3.0), Value((at__108258 - 20.0)), 1)); }); !truthy(t256880) ? t256880 : Value(less(element(T6_108257, 1.0), Value(at__108258), 0)); })) ? ((num(w_108117) - num(element(T6_108257, 0.0))) + 8.0) : 8.0))}; call(G.tell_46, undefined, t256878, uint32_t(2)); });
}
}
}
return undefined;
}
// function 155489
Value w18234(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108190 = c[0]; Value i_108191 = c[1]; Value L5_108192 = c[2]; 
return Value(!truthy(({ const Value t257033 = get(G.HUD_71, NM(2251), SITE(165883)); ({ const Value t257034[] = {(equal(element(q2_108190, 0.0), TX(5198)) ? TX(5408) : element(listed({TX(5433), TX(3025), TX(2864), TX(199)}), i_108191))}; invoke(t257033, NM(443), SITE(165884), t257034, uint32_t(1)); }); })));
}
// function 155549
Value w18238(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_108158 = c.fn->held_()[0]; const Value x_108116 = c.fn->held_()[1]; const Value plain12_108202 = c.fn->held_()[2]; const Value X_108154 = c.fn->held_()[3]; const Value w_108117 = c.fn->held_()[4]; const Value end2_108121 = c.fn->held_()[5]; const double k_108152 = num(c.fn->held_()[6]); const double m0_108201 = num(c.fn->held_()[7]); const double eye5_108153 = num(c.fn->held_()[8]); const double thin4_108199 = num(c.fn->held_()[9]); const Value smear_108198 = c.fn->held_()[10]; const Value FIN_108120 = c.fn->held_()[11];  Value y_108207 = c[0]; Value l_108208 = c[1]; 
(void)({ const Value t257203 = (truthy(ve_108158) ? ({ const Value t257202[] = {get(get(ve_108158, NM(1204), SITE(166052)), NM(36), SITE(166053)), Value((truthy(l_108208) ? 0.45 : 0.7))}; call(G.css2_2578, undefined, t257202, uint32_t(2)); }) : (truthy(l_108208) ? TX(796) : TX(2926))); set(x_108116, NM(27), t257203, SITE(166054)); t257203; });
if (!truthy(plain12_108202)) {
(void)({ const Value t257204 = x_108116; ({ const Value t257205[] = {Value(Jmax(0.0, f18236(Value((-G.BACK6_5137)), eye5_108153, k_108152))), y_108207, Value(({ double t257206 = Jmin(num(w_108117), f18236(end2_108121, eye5_108153, k_108152)); (t257206 - Jmax(0.0, f18236(Value((-G.BACK6_5137)), eye5_108153, k_108152))); })), Value(1.0)}; invoke(t257204, NM(46), SITE(166055), t257205, uint32_t(4)); }); });
}
if ((((f18236(Value((-7.0)), eye5_108153, k_108152) > 0.0) && !truthy(({ const Value t257213 = ({ Value t257208; t257208 = get(({ const Value t257209 = ve_108158; if (t257209.none()) goto L257207; get(t257209, NM(611), SITE(166056)); }), NM(2020), SITE(166057)); L257207: t257208; }); truthy(t257213) ? t257213 : Value(equal(({ Value t257211; t257211 = get(({ const Value t257212 = ve_108158; if (t257212.none()) goto L257210; get(t257212, NM(611), SITE(166058)); }), NM(2021), SITE(166059)); L257210: t257211; }), Value(0.0))); }))) && !less(({ Value t257215; t257215 = ({ const Value t257217 = ({ const Value t257216 = ve_108158; if (t257216.none()) goto L257214; get(t257216, NM(504), SITE(166060)); }); if (t257217.none()) goto L257214; get(t257217, NM(1393), SITE(166061)); }); L257214: t257215; }), Value(0.15), 1))) {
{
(void)({ const Value t257218 = TX(14101); set(x_108116, NM(27), t257218, SITE(166062)); t257218; });
(void)({ const Value t257219 = x_108116; ({ const Value t257220[] = {Value(f18236(Value((-13.0)), eye5_108153, k_108152)), add(y_108207, Value(1.0)), Value((6.0 * k_108152)), Value(3.0)}; invoke(t257219, NM(46), SITE(166063), t257220, uint32_t(4)); }); });
{ double q2_108209 = 0.0;
for (; (q2_108209 < 4.0); (q2_108209 = (q2_108209 + 1.0))) {
{
(void)({ const Value t257222 = TX(14102); set(x_108116, NM(27), t257222, SITE(166064)); t257222; });
(void)({ const Value t257223 = x_108116; ({ const Value t257224[] = {Value(f18236(Value(((-12.6) + (q2_108209 * 1.5))), eye5_108153, k_108152)), add(y_108207, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_108209) & i32(1.0)))) * k_108152)), Value(1.0)}; invoke(t257223, NM(46), SITE(166065), t257224, uint32_t(4)); }); });
}
} }
}
}
{ double m3_108210 = m0_108201;
for (; ({ double t257226 = m3_108210; (t257226 < ((eye5_108153 + (num(w_108117) / k_108152)) + 5.0)); }); (void)(m3_108210 = (m3_108210 + 5.0))) {
if ((({ double t257227 = m3_108210; (t257227 >= (-G.BACK6_5137)); }) && less(Value(m3_108210), end2_108121, 2))) {
{
bool big4_108211 = (Jmod(m3_108210, 20.0) == 0.0);
(void)({ const Value t257229 = (truthy(ve_108158) ? ({ const Value t257228[] = {get(get(ve_108158, NM(1204), SITE(166066)), NM(36), SITE(166067)), Value((big4_108211 ? 0.9 : 0.4))}; call(G.css2_2578, undefined, t257228, uint32_t(2)); }) : (big4_108211 ? TX(2774) : TX(796))); set(x_108116, NM(27), t257229, SITE(166068)); t257229; });
(void)({ const double t257230 = thin4_108199; set(x_108116, NM(30), Value(t257230), SITE(166069)); t257230; });
if (!truthy(plain12_108202)) {
(void)({ const Value t257231 = x_108116; ({ const Value t257232[] = {Value(({ double t257233 = f18236(Value(m3_108210), eye5_108153, k_108152); (t257233 - (num(smear_108198) / 2.0)); })), add(y_108207, Value(1.0)), add(Value(1.0), smear_108198), Value((big4_108211 ? 7.0 : 4.0))}; invoke(t257231, NM(46), SITE(166070), t257232, uint32_t(4)); }); });
}
(void)({ const double t257234 = 1.0; set(x_108116, NM(30), Value(t257234), SITE(166071)); t257234; });
if (truthy(({ const bool t257236 = (((big4_108211 && (Jmod(m3_108210, 100.0) == 0.0)) && (m3_108210 > 0.0)) && ({ double t257235 = m3_108210; (t257235 < (num(FIN_108120) - 4.0)); })); !t257236 ? Value(t257236) : l_108208; }))) {
{
(void)({ const Value t257238 = ({ const Value t257237[] = {Value(11.0)}; call(G.F_31, undefined, t257237, uint32_t(1)); }); set(x_108116, NM(26), t257238, SITE(166072)); t257238; });
if (truthy(ve_108158)) {
(void)({ const Value t257239 = ve_108158; ({ const Value t257240[] = {x_108116, add(Value(m3_108210), TX(1967)), Value((f18236(Value(m3_108210), eye5_108153, k_108152) + 4.0)), Value((num(y_108207) - 4.0)), get(G.C_30, NM(211), SITE(166073))}; invoke(t257239, NM(39), SITE(166074), t257240, uint32_t(5)); }); });
} else {
{
(void)({ const Value t257241 = get(G.C_30, NM(215), SITE(166075)); set(x_108116, NM(27), t257241, SITE(166076)); t257241; });
(void)({ const Value t257242 = x_108116; ({ const Value t257243[] = {add(Value(m3_108210), TX(1967)), Value((f18236(Value(m3_108210), eye5_108153, k_108152) + 4.0)), Value((num(y_108207) - 4.0))}; invoke(t257242, NM(33), SITE(166077), t257243, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// nudged 157674
Value w18428(const Call& c) { (void)c;     Value W9_108822 = c[0]; Value d_108823 = c[1]; Value v_108824 = c[2]; 
if (((num(get(W9_108822, NM(866), SITE(167767))) * num(d_108823)) >= 0.0)) {
return undefined;
}
(void)({ const Value t258957 = W9_108822; const Value t258959 = get(t258957, NM(866), SITE(167768)); const double t258960 = (num(t258959) * 0.3); set(t258957, NM(866), Value(t258960), SITE(167769)); t258960; });
(void)({ const Value t258961 = W9_108822; const Value t258963 = get(t258961, NM(645), SITE(167770)); const double t258964 = (num(t258963) * 0.96); set(t258961, NM(645), Value(t258964), SITE(167771)); t258964; });
(void)({ const double t258967 = ({ double t258966 = (-num(({ Value t258965 = get(W9_108822, NM(866), SITE(167772)); add(t258965, Value((num(v_108824) * std::sin(num(get(W9_108822, NM(645), SITE(167773))))))); }))); (t258966 / std::cos(num(get(W9_108822, NM(645), SITE(167774))))); }); set(W9_108822, NM(4), Value(t258967), SITE(167775)); t258967; });
return undefined;
}
// constructor 158797
Value w18527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_109339 = c[0]; 
(void)({ const Value t260332 = app_109339; set(self, NM(60), t260332, SITE(169050)); t260332; });
(void)({ const Value t260333 = TX(2); set(self, NM(2537), t260333, SITE(169051)); t260333; });
(void)({ const double t260334 = 0.0; set(self, NM(81), Value(t260334), SITE(169052)); t260334; });
(void)({ const Value t260335 = TX(2); set(self, NM(626), t260335, SITE(169053)); t260335; });
(void)({ const Value t260336 = TX(2); set(self, NM(3966), t260336, SITE(169054)); t260336; });
(void)({ const Value t260337 = TX(2); set(self, NM(2832), t260337, SITE(169055)); t260337; });
(void)({ const Value t260338 = Value(array()); set(self, NM(632), t260338, SITE(169056)); t260338; });
(void)({ const Value t260339 = null; set(self, NM(1316), t260339, SITE(169057)); t260339; });
(void)({ const Value t260340 = TX(2); set(self, NM(2334), t260340, SITE(169058)); t260340; });
(void)({ const Value t260341 = null; set(self, NM(778), t260341, SITE(169059)); t260341; });
(void)({ const double t260342 = 0.0; set(self, NM(255), Value(t260342), SITE(169060)); t260342; });
(void)({ const Value t260343 = TX(2); set(self, NM(91), t260343, SITE(169061)); t260343; });
(void)({ const bool t260344 = false; set(self, NM(2177), Value(t260344), SITE(169062)); t260344; });
(void)({ const Value t260345 = null; set(self, NM(2569), t260345, SITE(169063)); t260345; });
(void)({ const Value t260346 = null; set(self, NM(2181), t260346, SITE(169064)); t260346; });
(void)({ const Value t260348 = ({ const Value t260347 = null; set(self, NM(459), t260347, SITE(169065)); t260347; }); set(self, NM(544), t260348, SITE(169066)); t260348; });
(void)({ const Value t260349 = TX(2); set(self, NM(2506), t260349, SITE(169067)); t260349; });
(void)({ const Value t260351 = ({ const Value t260350[] = {self}; construct(G.RoadEvening_5329, t260350, uint32_t(1)); }); set(self, NM(670), t260351, SITE(169068)); t260351; });
return self;
}
// waits 158835
Value w18533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(2537), SITE(169082))) && !truthy(get(self, NM(736), SITE(169083)))));
}
// scene 159234
Value w18574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260843 = c[0]; if (t260843.undef()) t260843 = Value(object()); const Value t260844 = t260843; needObject(t260844); Value mode_109493 = get(t260844, NM(1230), SITE(169727)); Value seats3_109494 = get(t260844, NM(4003), SITE(169728)); Value car3_109495 = get(t260844, NM(1146), SITE(169729)); Value finish2_109496 = get(t260844, NM(1853), SITE(169730)); Value barrier2_109497 = get(t260844, NM(2561), SITE(169731)); 
if ((!looseEqual(car3_109495, null) && !equal(car3_109495, get(self, NM(1146), SITE(169732))))) {
{
(void)({ const Value t260845 = car3_109495; set(self, NM(1146), t260845, SITE(169733)); t260845; });
(void)({ const bool t260846 = true; set(self, NM(4017), Value(t260846), SITE(169734)); t260846; });
}
}
if (truthy(finish2_109496)) {
(void)({ const Value t260847 = finish2_109496; set(self, NM(1853), t260847, SITE(169735)); t260847; });
}
if (truthy(barrier2_109497)) {
(void)({ const Value t260848 = barrier2_109497; set(self, NM(2561), t260848, SITE(169736)); t260848; });
}
if (!looseEqual(seats3_109494, null)) {
(void)({ const Value t260849 = seats3_109494; set(self, NM(2537), t260849, SITE(169737)); t260849; });
}
Value w_109498 = ({ const Value t260850 = get(self, NM(2537), SITE(169738)); !t260850.none() ? t260850 : TX(307); }); Value love_109499 = get(self, NM(4018), SITE(169739));
(void)({ const Value t260853 = (equal(w_109498, TX(307)) ? Value((less(love_109499, Value(0.9), 3) ? 3.0 : (less(love_109499, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_109498)), TX(495)) ? ({ const Value t260851 = element(G.SEATS_5348, w_109498); !t260851.none() ? t260851 : Value(2.0); }) : ({ const Value t260852[] = {Value(Jround(num(w_109498))), Value(0.0), Value(3.0)}; call(G.lim2_5359, undefined, t260852, uint32_t(3)); }))); set(self, NM(4003), t260853, SITE(169740)); t260853; });
if ((!looseEqual(mode_109493, null) && !equal(mode_109493, get(self, NM(1230), SITE(169741))))) {
{
(void)({ const Value t260854 = self; invoke(t260854, NM(2595), SITE(169742), nullptr, uint32_t(0)); });
(void)({ const Value t260855 = mode_109493; set(self, NM(1230), t260855, SITE(169743)); t260855; });
(void)({ const Value t260856 = self; invoke(t260856, NM(1398), SITE(169744), nullptr, uint32_t(0)); });
(void)({ const Value t260857 = add(get(self, NM(174), SITE(169745)), Value(5.0)); set(self, NM(4013), t260857, SITE(169746)); t260857; });
(void)({ const bool t260858 = equal(mode_109493, TX(52)); set(self, NM(4017), Value(t260858), SITE(169747)); t260858; });
}
}
return undefined;
}
// unhurt 159601
Value w18597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t261259 = c[0]; if (t261259.undef()) t261259 = Value(object()); const Value t261260 = t261259; needObject(t261260); Value t261261 = get(t261260, NM(3811), SITE(170096)); if (t261261.undef()) t261261 = Value(false); Value hurt_109545 = t261261; Value t261262 = get(t261260, NM(446), SITE(170097)); if (t261262.undef()) t261262 = Value(false); Value seen4_109546 = t261262; 
Value n3_109547 = get(self, NM(219), SITE(170098));
if (truthy(({ const Value t261263 = hurt_109545; truthy(t261263) ? t261263 : get(n3_109547, NM(2074), SITE(170099)); }))) {
return undefined;
}
if (truthy(({ const Value t261266 = get(n3_109547, NM(860), SITE(170100)); !truthy(t261266) ? t261266 : Value(({ double t261265 = ({ Value t261264 = get(self, NM(174), SITE(170101)); (num(t261264) - num(get(n3_109547, NM(860), SITE(170102)))); }); (t261265 < G.CALM5_5355); })); }))) {
{
(void)({ const Value t261268 = n3_109547; Value t261267 = get(t261268, NM(4034), SITE(170103)); if (t261267.none()) { t261267 = ({ Value t261271 = add(({ Value t261269 = get(n3_109547, NM(860), SITE(170105)); add(t261269, Value(G.CALM5_5355)); }), Value(0.1)); add(t261271, Value((0.6 * num(({ const Value t261270 = self; invoke(t261270, NM(1391), SITE(170106), nullptr, uint32_t(0)); }))))); }); set(t261268, NM(4034), t261267, SITE(170104)); } t261267; });
return undefined;
}
}
(void)({ const Value t261272 = null; set(n3_109547, NM(4034), t261272, SITE(170107)); t261272; });
Value bad_109548 = ({ const Value t261274 = ({ const bool t261273 = less(get(self, NM(2379), SITE(170108)), Value(0.0), 1); t261273 ? Value(t261273) : get(n3_109547, NM(1169), SITE(170109)); }); truthy(t261274) ? t261274 : get(n3_109547, NM(1326), SITE(170110)); });
(void)({ const bool t261275 = true; set(n3_109547, NM(2074), Value(t261275), SITE(170111)); t261275; });
(void)({ const Value t261276 = null; set(n3_109547, NM(4035), t261276, SITE(170112)); t261276; });
Value was_109549 = get(self, NM(2379), SITE(170113));
(void)({ const double t261277 = 0.0; set(self, NM(2379), Value(t261277), SITE(170114)); t261277; });
(void)({ const Value t261278 = self; ({ const Value t261279[] = {Value(0.35)}; invoke(t261278, NM(3679), SITE(170115), t261279, uint32_t(1)); }); });
if (!truthy(bad_109548)) {
return ({ const Value t261280 = self; ({ const Value t261281[] = {Value(0.4), Value(1.0), TX(1432), made(SHAPE(2566), {Value(0.2)})}; invoke(t261280, NM(4020), SITE(170116), t261281, uint32_t(4)); }); });
}
(void)({ const Value t261282 = self; ({ const Value t261283[] = {Value((truthy(({ const Value t261284 = was_109549; truthy(t261284) ? t261284 : get(n3_109547, NM(860), SITE(170117)); })) ? 3.0 : 2.0)), listed({TX(14432), TX(1432), TX(14432)}), made(SHAPE(2571), {Value(0.8), Value(0.3)})}; invoke(t261282, NM(3055), SITE(170118), t261283, uint32_t(3)); }); });
if (truthy(({ const Value t261285 = get(n3_109547, NM(860), SITE(170119)); truthy(t261285) ? t261285 : get(n3_109547, NM(1326), SITE(170120)); }))) {
(void)({ const Value t261286 = self; ({ const Value t261287[] = {Value(0.8), Value(3.0), TX(14433), made(SHAPE(2568), {add(Value(0.8), ({ const Value t261288 = self; invoke(t261288, NM(1391), SITE(170121), nullptr, uint32_t(0)); }))})}; invoke(t261286, NM(4020), SITE(170122), t261287, uint32_t(4)); }); });
}
(void)({ const Value t261289 = self; ({ const Value t261290[] = {Value(0.7), Value(2.0), listed({TX(1240), TX(1432)}), made(SHAPE(2571), {Value(0.7), Value(2.2)})}; invoke(t261289, NM(4020), SITE(170123), t261290, uint32_t(4)); }); });
(void)({ const Value t261291 = self; ({ const Value t261292[] = {Value((0.25 + (num(get(self, NM(110), SITE(170124))) * 0.5))), Value(2.0), listed({TX(1676), TX(14419)}), made(SHAPE(2568), {Value(3.4)})}; invoke(t261291, NM(4020), SITE(170125), t261292, uint32_t(4)); }); });
return undefined;
}
// react 159783
Value w18611(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_109600 = c[0]; Value g_109601 = c[1]; Value o_109602 = c[2]; 
if (((less(get(self, NM(4002), SITE(170376)), Value(0.15), 0) && less(pri_109600, Value(3.0), 0)) && ({ Value t261546 = ({ const Value t261545 = self; invoke(t261545, NM(1391), SITE(170377), nullptr, uint32_t(0)); }); less(t261546, Value((num(get(self, NM(4002), SITE(170378))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t261547 = self; ({ const Value t261548[] = {pri_109600, g_109601, o_109602}; invoke(t261547, NM(1112), SITE(170379), t261548, uint32_t(3)); }); });
}
// G23 159991
Value f18654(double v_109740, Value c2_109725) { 
Value g_109741 = ({ const Value t262039 = c2_109725; invoke(t262039, NM(4066), SITE(170857), nullptr, uint32_t(0)); });
(void)({ const double t262040 = v_109740; set(get(g_109741, NM(886), SITE(170858)), NM(114), Value(t262040), SITE(170859)); t262040; });
return g_109741;
}
// function 160384
Value w18836(const Call& c) { Globals& G = *now_; (void)c;     Value e_109977 = c[0]; 
return Value((({ Value t263521 = ({ const Value t263516 = ({ const Value t263509 = e_109977; ({ const Value t263510[] = {TX(14494), Value(800.0)}; invoke(t263509, NM(2429), SITE(171687), t263510, uint32_t(2)); }); }); truthy(t263516) ? t263516 : Value((0.5 * num(({ const Value t263515 = ({ const Value t263511 = e_109977; ({ const Value t263512[] = {TX(12682), Value(800.0)}; invoke(t263511, NM(2429), SITE(171688), t263512, uint32_t(2)); }); }); truthy(t263515) ? t263515 : ({ const Value t263513 = e_109977; ({ const Value t263514[] = {TX(1472), Value(800.0)}; invoke(t263513, NM(2429), SITE(171689), t263514, uint32_t(2)); }); }); })))); }); (num(t263521) * num(({ Value t263520 = get(e_109977, NM(502), SITE(171690)); add(t263520, (equal(get(e_109977, NM(104), SITE(171693)), TX(531)) ? ({ Value t263519 = get(e_109977, NM(426), SITE(171691)); add(t263519, Value(({ double t263518 = (0.7 * num(get(e_109977, NM(549), SITE(171692)))); (t263518 * num(({ const Value t263517[] = {e_109977, Value(18.0), Value(21.5)}; call(G.hours_5368, undefined, t263517, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 160550
Value w18941(const Call& c) { (void)c;     Value e_110090 = c[0]; 
return Value((({ double t264088 = ({ bool t264085 = equal(get(e_110090, NM(623), SITE(171979)), TX(11895)); (double(t264085) * num(({ const Value t264083 = e_110090; ({ const Value t264084[] = {Value((-3.0)), Value(2.0)}; invoke(t264083, NM(624), SITE(171980), t264084, uint32_t(2)); }); }))); }); (t264088 * num(({ const Value t264086 = e_110090; ({ const Value t264087[] = {Value(105.0), Value(245.0)}; invoke(t264086, NM(652), SITE(171981), t264087, uint32_t(2)); }); }))); }) * 1.2));
}
// set 161378
Value w19138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t266065 = c[0]; if (t266065.undef()) t266065 = Value(object()); const Value t266066 = t266065; needObject(t266066); Value music_110537 = get(t266066, NM(2552), SITE(173582)); Value world_110538 = get(t266066, NM(515), SITE(173583)); Value mic_110539 = get(t266066, NM(972), SITE(173584)); Value volume_110540 = get(t266066, NM(2550), SITE(173585)); 
if (!looseEqual(music_110537, null)) {
(void)({ const Value t266068 = ({ const Value t266067[] = {Value(num(music_110537)), Value(0.0), Value(2.0)}; call(G.lim5_5399, undefined, t266067, uint32_t(3)); }); set(self, NM(2552), t266068, SITE(173586)); t266068; });
}
if (!looseEqual(world_110538, null)) {
(void)({ const Value t266070 = ({ const Value t266069[] = {Value(num(world_110538)), Value(0.0), Value(1.6)}; call(G.lim5_5399, undefined, t266069, uint32_t(3)); }); set(self, NM(515), t266070, SITE(173587)); t266070; });
}
if (!looseEqual(volume_110540, null)) {
(void)({ const Value t266072 = ({ const Value t266071[] = {Value(num(volume_110540)), Value(0.0), Value(1.6)}; call(G.lim5_5399, undefined, t266071, uint32_t(3)); }); set(self, NM(2550), t266072, SITE(173588)); t266072; });
}
if (!looseEqual(mic_110539, null)) {
(void)({ const double t266073 = double(i32(num(mic_110539)) | i32(0.0)); set(self, NM(972), Value(t266073), SITE(173589)); t266073; });
}
if (!truthy(get(self, NM(2552), SITE(173590)))) {
(void)({ const Value t266074 = self; ({ const Value t266075[] = {Value(0.2)}; invoke(t266074, NM(4129), SITE(173591), t266075, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(515), SITE(173592)))) {
{
for (Walk t266076(({ Arr* t266077 = array(1); spread(t266077, get(self, NM(1482), SITE(173593))); Value{t266077}; })); t266076.next();) { Value v_110541 = t266076.now();
(void)({ const Value t266078 = self; ({ const Value t266079[] = {v_110541, Value(0.15)}; invoke(t266078, NM(1131), SITE(173594), t266079, uint32_t(2)); }); });
}
(void)({ const Value t266080 = Value(array()); set(self, NM(142), t266080, SITE(173595)); t266080; });
}
}
return undefined;
}
// guests 161650
Value w19163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list5_110654 = c[0]; Value state4_110655 = c[1]; 
if (truthy(({ const Value t266549 = get(self, NM(1135), SITE(174016)); truthy(t266549) ? t266549 : Value(less(get(self, NM(450), SITE(174017)), Value(0.1), 0)); }))) {
{
(void)({ const Value t266550 = get(self, NM(1516), SITE(174018)); invoke(t266550, NM(478), SITE(174019), nullptr, uint32_t(0)); });
(void)({ const Value t266551 = null; set(self, NM(459), t266551, SITE(174020)); t266551; });
return undefined;
}
}
if (truthy(list5_110654)) {
{
for (Walk t266552(list5_110654); t266552.next();) { Value g_110661 = t266552.now();
{
Box* q2_110662 = box(({ const Value t266553 = get(self, NM(1516), SITE(174021)); ({ const Value t266554[] = {g_110661}; invoke(t266553, NM(75), SITE(174022), t266554, uint32_t(1)); }); }));
if (!truthy(q2_110662->v)) {
(void)({ const Value t266555 = get(self, NM(1516), SITE(174023)); ({ const Value t266556[] = {g_110661, (q2_110662->v = made(SHAPE(2631), {Value((less(({ const Value t266557 = self; invoke(t266557, NM(1391), SITE(174024), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t266558 = self; invoke(t266558, NM(1391), SITE(174025), nullptr, uint32_t(0)); }))))}))}; invoke(t266555, NM(76), SITE(174026), t266556, uint32_t(2)); }); });
}
Value C8_110663 = Value(function(w19164, "C8", 3, {Value(reinterpret_cast<uint64_t>(q2_110662), 0), self}, 2));
if (((!truthy(get(q2_110662->v, NM(638), SITE(174027))) && less(get(g_110661, NM(296), SITE(174028)), Value(9.0), 0)) && less(get(g_110661, NM(174), SITE(174029)), Value(0.0), 0))) {
{
(void)({ const bool t266559 = true; set(q2_110662->v, NM(638), Value(t266559), SITE(174030)); t266559; });
(void)({ const Value t266560[] = {TX(5055), Value(0.0), Value((-13.0))}; call(C8_110663, undefined, t266560, uint32_t(3)); });
}
}
if (truthy(get(g_110661, NM(2217), SITE(174031)))) {
(void)({ Value t266565 = q2_110662->v; ({ const bool t266564 = ({ Value t266563 = q2_110662->v; ({ const bool t266562 = ({ const bool t266561 = true; set(q2_110662->v, NM(442), Value(t266561), SITE(174032)); t266561; }); set(t266563, NM(606), Value(t266562), SITE(174033)); t266562; }); }); set(t266565, NM(143), Value(t266564), SITE(174034)); t266564; }); });
}
if (((!truthy(get(q2_110662->v, NM(143), SITE(174035))) && less(get(g_110661, NM(174), SITE(174036)), Value(0.6), 1)) && !truthy(get(g_110661, NM(1144), SITE(174037))))) {
{
(void)({ const bool t266566 = true; set(q2_110662->v, NM(143), Value(t266566), SITE(174038)); t266566; });
(void)({ const Value t266567[] = {TX(1584), Value(0.0), Value((-14.0))}; call(C8_110663, undefined, t266567, uint32_t(3)); });
(void)({ const Value t266568[] = {(less(({ const Value t266569 = self; invoke(t266569, NM(1391), SITE(174039), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1523) : TX(1622)), add(Value(1.4), ({ const Value t266570 = self; invoke(t266570, NM(1391), SITE(174040), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C8_110663, undefined, t266568, uint32_t(3)); });
}
}
if (truthy(({ const Value t266574 = ({ const Value t266573 = ({ const Value t266571 = get(q2_110662->v, NM(143), SITE(174041)); !truthy(t266571) ? t266571 : Value(!truthy(get(q2_110662->v, NM(606), SITE(174042)))); }); !truthy(t266573) ? t266573 : Value(({ Value t266572 = get(g_110661, NM(174), SITE(174043)); less(t266572, add(Value(24.0), get(q2_110662->v, NM(473), SITE(174044))), 1); })); }); !truthy(t266574) ? t266574 : Value(!truthy(get(g_110661, NM(1144), SITE(174045)))); }))) {
{
(void)({ const bool t266575 = true; set(q2_110662->v, NM(606), Value(t266575), SITE(174046)); t266575; });
if (less(({ const Value t266576 = self; invoke(t266576, NM(1391), SITE(174047), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t266577 = self; ({ const Value t266578[] = {TX(1593), Value(0.0), Value((-20.0)), made(SHAPE(2579), {Value(0.5), Value(0.3)})}; invoke(t266577, NM(4045), SITE(174048), t266578, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t266579 = !truthy(get(q2_110662->v, NM(442), SITE(174049))); !t266579 ? Value(t266579) : get(g_110661, NM(1144), SITE(174050)); }))) {
{
(void)({ const bool t266580 = true; set(q2_110662->v, NM(442), Value(t266580), SITE(174051)); t266580; });
(void)({ const Value t266581[] = {(less(({ const Value t266582 = self; invoke(t266582, NM(1391), SITE(174052), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1523) : TX(1622)), Value(0.0), Value((-12.0))}; call(C8_110663, undefined, t266581, uint32_t(3)); });
(void)({ const Value t266583[] = {TX(1601), Value(0.9), Value((-14.0))}; call(C8_110663, undefined, t266583, uint32_t(3)); });
(void)({ const Value t266584[] = {TX(5031), Value(2.6), Value((-14.0))}; call(C8_110663, undefined, t266584, uint32_t(3)); });
}
}
}
}
for (Walk t266585(({ const Value t266586 = get(self, NM(1516), SITE(174053)); invoke(t266586, NM(112), SITE(174054), nullptr, uint32_t(0)); })); t266585.next();) { Value g_110667 = t266585.now();
if (!truthy(({ const Value t266587 = list5_110654; ({ const Value t266588[] = {g_110667}; invoke(t266587, NM(443), SITE(174055), t266588, uint32_t(1)); }); }))) {
(void)({ const Value t266589 = get(self, NM(1516), SITE(174056)); ({ const Value t266590[] = {g_110667}; invoke(t266589, NM(115), SITE(174057), t266590, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_110656 = (equal(state4_110655, TX(490)) || equal(state4_110655, TX(1108)));
if ((busy3_110656 && !truthy(get(self, NM(459), SITE(174058))))) {
(void)({ const Value t266593 = made(SHAPE(2632), {({ Value t266592 = add(get(self, NM(174), SITE(174059)), Value(6.0)); add(t266592, Value((6.0 * num(({ const Value t266591 = self; invoke(t266591, NM(1391), SITE(174060), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(459), t266593, SITE(174061)); t266593; });
}
Value o_110657 = get(self, NM(459), SITE(174062));
if ((((!truthy(o_110657) || !busy3_110656) || ({ Value t266594 = get(self, NM(174), SITE(174063)); less(t266594, get(o_110657, NM(113), SITE(174064)), 0); })) || less(get(o_110657, NM(126), SITE(174065)), Value(3.0), 1))) {
return undefined;
}
({ const Value t266595 = o_110657; const Value t266597 = get(t266595, NM(126), SITE(174066)); const double t266598 = (num(t266597) + 1.0); set(t266595, NM(126), Value(t266598), SITE(174067)); t266598; });
(void)({ const Value t266601 = ({ Value t266600 = add(get(self, NM(174), SITE(174068)), Value(16.0)); add(t266600, Value((30.0 * num(({ const Value t266599 = self; invoke(t266599, NM(1391), SITE(174069), nullptr, uint32_t(0)); }))))); }); set(o_110657, NM(113), t266601, SITE(174070)); t266601; });
double side8_110658 = (less(({ const Value t266602 = self; invoke(t266602, NM(1391), SITE(174071), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C7_110659 = Value(function(w19165, "C7", 3, {Value(side8_110658), self}, 2)); double stay_110660 = (18.0 + (40.0 * num(({ const Value t266603 = self; invoke(t266603, NM(1391), SITE(174072), nullptr, uint32_t(0)); }))));
(void)({ const Value t266604[] = {TX(5055), Value(0.0), Value((-13.0))}; call(C7_110659, undefined, t266604, uint32_t(3)); });
(void)({ const Value t266605[] = {TX(1584), Value(6.6), Value((-14.0))}; call(C7_110659, undefined, t266605, uint32_t(3)); });
(void)({ const Value t266606[] = {TX(1523), Value(8.4), Value((-12.0))}; call(C7_110659, undefined, t266606, uint32_t(3)); });
if (less(({ const Value t266607 = self; invoke(t266607, NM(1391), SITE(174073), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t266608 = self; ({ const Value t266609[] = {TX(1593), Value(14.0), Value((-20.0)), made(SHAPE(2633), {Value(0.5), Value(0.3), TX(3637)})}; invoke(t266608, NM(4045), SITE(174074), t266609, uint32_t(4)); }); });
}
(void)({ const Value t266610[] = {TX(1622), Value(stay_110660), Value((-12.0))}; call(C7_110659, undefined, t266610, uint32_t(3)); });
(void)({ const Value t266611[] = {TX(1601), Value((stay_110660 + 0.9)), Value((-14.0))}; call(C7_110659, undefined, t266611, uint32_t(3)); });
(void)({ const Value t266612[] = {TX(5031), Value((stay_110660 + 2.6)), Value((-14.0))}; call(C7_110659, undefined, t266612, uint32_t(3)); });
return undefined;
}
// rnd5 162302
double f19230(Box* r4_110932) { 
return (num((r4_110932->v = Value(double(i32((Jimul(num(r4_110932->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// load 162504
static Sleeper g19248(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(2193), SITE(175243)))) {
co_return undefined;
}
(void)({ const bool t267798 = true; set(self, NM(2193), Value(t267798), SITE(175244)); t267798; });
{ bool t267801 = false; Value t267800; try {
const Value t267805 = (co_await Wait{({ const Value t267804 = (co_await Wait{({ const Value t267802[] = {({ const Value t267803[] = {TX(14534), TX(13947)}; construct(global(NM(3575), SITE(175246)), t267803, uint32_t(2)); })}; call(global(NM(1329), SITE(175245)), undefined, t267802, uint32_t(1)); })}); invoke(t267804, NM(1337), SITE(175247), nullptr, uint32_t(0)); })}); needObject(t267805); Value m3_111022 = get(t267805, NM(2552), SITE(175248)); Value t267806 = get(t267805, NM(2553), SITE(175249)); if (t267806.undef()) t267806 = Value(object()); Value r4_111023 = t267806; Value songs_111024 = ({ const Value t267809 = ({ const Value t267807 = global(NM(50), SITE(175250)); ({ const Value t267808[] = {G.SONGS_5414}; invoke(t267807, NM(71), SITE(175251), t267808, uint32_t(1)); }); }); ({ const Value t267810[] = {Value(function(w19249, "", 1, {m3_111022}, 2))}; invoke(t267809, NM(206), SITE(175252), t267810, uint32_t(1)); }); });
Box* at19_111025 = box(Value(0.0));
(void)({ const Value t267817 = ({ const Value t267815 = f5461(songs_111024, ({ const Value t267813 = ({ const Value t267811 = global(NM(50), SITE(175253)); ({ const Value t267812[] = {G.LINES6_5415}; invoke(t267811, NM(112), SITE(175254), t267812, uint32_t(1)); }); }); ({ const Value t267814[] = {Value(function(w19252, "", 1, {r4_111023}, 2))}; invoke(t267813, NM(70), SITE(175255), t267814, uint32_t(1)); }); }), undefined); ({ const Value t267816[] = {Value(function(w19253, "", 1, {Value(reinterpret_cast<uint64_t>(at19_111025), 0), r4_111023, m3_111022}, 2))}; invoke(t267815, NM(16), SITE(175256), t267816, uint32_t(1)); }); }); set(self, NM(100), t267817, SITE(175257)); t267817; });
(void)({ const Value t267818 = at19_111025->v; set(self, NM(292), t267818, SITE(175258)); t267818; });
}
 catch (Thrown& t267799) { t267801 = true; t267800 = t267799.v; } if (t267801) { 
(void)({ const bool t267819 = false; set(self, NM(2193), Value(t267819), SITE(175259)); t267819; });
(void)({ const Value t267821 = add(({ const Value t267820 = self; invoke(t267820, NM(2227), SITE(175260), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1691), t267821, SITE(175261)); t267821; });
} }
co_return undefined;
}
Value w19248(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19248(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162759
Value w19287(const Call& c) { (void)c;   const Value H7_111130 = c.fn->held_()[0];  Value a2_111140 = c[0]; Value b_111141 = c[1]; 
return Value(({ Value t268163 = element(H7_111130, get(a2_111140, NM(80), SITE(175591))); (num(t268163) - num(element(H7_111130, get(b_111141, NM(80), SITE(175592))))); }));
}
// news2 162850
Value w19307(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value lim9_111198 = c.fn->held_()[0];  Value q2_111203 = c[0]; 
return Value(({ Value t268368 = ({ const Value t268366 = element(q2_111203, 2.0); ({ const Value t268367[] = {Value(function(w19308, "", 2, {q2_111203, lim9_111198, self}, 2)), Value(0.0)}; invoke(t268366, NM(132), SITE(175721), t268367, uint32_t(2)); }); }); (num(t268368) / num(lengthOf(element(q2_111203, 2.0), SITE(175722)))); }));
}
// write 162984
Value w19354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_111317 = c[0]; Value w_111318 = c[1]; Value cut3_111319 = c[2]; 
if (truthy(cut3_111319)) {
(void)({ const Value t268663 = self; invoke(t268663, NM(180), SITE(175936), nullptr, uint32_t(0)); });
}
if (less(ms_111317, Value(20.0), 0)) {
(void)({ Value t268665; t268665 = ({ const Value t268666 = self; const Value t268667 = get(t268666, NM(4179), SITE(175937)); if (t268667.none()) goto L268664; ({ Arr* t268668 = array(1); spread(t268668, w_111318); const Value t268668r = call(t268667, t268666, t268668->a, uint32_t(t268668->n)); keep(t268668); t268668r; }); }); L268664: t268665; });
} else {
(void)({ const Value t268671 = ({ const Value t268670 = self; Value t268669 = get(t268670, NM(2425), SITE(175938)); if (!truthy(t268669)) { t268669 = Value(array()); set(t268670, NM(2425), t268669, SITE(175939)); } t268669; }); ({ const Value t268672[] = {({ const Value t268673[] = {Value(function(w19355, "", 0, {w_111318, self}, 2)), ms_111317}; call(global(NM(223), SITE(175940)), undefined, t268673, uint32_t(2)); })}; invoke(t268671, NM(2), SITE(175941), t268672, uint32_t(1)); }); });
}
return undefined;
}
// lies 164991
Value w19552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_112424 = c[0]; Value S44_112425 = c[1]; 
Value M7_112426 = get(self, NM(4198), SITE(178503));
if (((!truthy(M7_112426) || !equal(get(M7_112426, NM(1903), SITE(178504)), S44_112425)) || ({ Value t271688 = get(M7_112426, NM(1758), SITE(178505)); !equal(t271688, get(self, NM(1758), SITE(178506))); }))) {
{
(void)(M7_112426 = ({ const Value t271689 = construct(global(NM(653), SITE(178507)), nullptr, uint32_t(0)); set(self, NM(4198), t271689, SITE(178508)); t271689; }));
(void)({ const Value t271690 = S44_112425; set(M7_112426, NM(1903), t271690, SITE(178509)); t271690; });
(void)({ Value t271692 = M7_112426; ({ const Value t271691 = get(self, NM(1758), SITE(178510)); set(t271692, NM(1758), t271691, SITE(178511)); t271691; }); });
}
}
Value l_112427 = ({ const Value t271693 = M7_112426; ({ const Value t271694[] = {n3_112424}; invoke(t271693, NM(75), SITE(178512), t271694, uint32_t(1)); }); });
if (!truthy(l_112427)) {
{
if (less(get(M7_112426, NM(111), SITE(178513)), Value(40.0), 1)) {
(void)({ const Value t271695 = M7_112426; invoke(t271695, NM(478), SITE(178514), nullptr, uint32_t(0)); });
}
(void)({ const Value t271696 = M7_112426; ({ const Value t271697[] = {n3_112424, (l_112427 = ({ const Value t271700 = ({ double t271698 = (num(n3_112424) * 50.0); double t271699 = ((num(n3_112424) * 50.0) + 50.0); f4452(S44_112425, Value(t271698), Value(t271699), get(self, NM(1758), SITE(178515))); }); ({ const Value t271701[] = {Value(function(w19553, "", 1, {n3_112424}, 2))}; invoke(t271700, NM(70), SITE(178516), t271701, uint32_t(1)); }); }))}; invoke(t271696, NM(76), SITE(178517), t271697, uint32_t(2)); }); });
}
}
return l_112427;
}
// P15 165052
Value f19562(Value q2_112474, Value y_112475, Value finish2_112431, double m3_112451, double foot8_112450, Value box11_112435, Value K2_112433, Value s2_112437, Value k_112432) { 
return listed({({ Value t271796 = f19556(finish2_112431, box11_112435, K2_112433, s2_112437, k_112432); add(t271796, Value((num(q2_112474) * m3_112451))); }), Value((foot8_112450 - (num(y_112475) * m3_112451)))});
}
// constructor 165728
Value w19620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_112705 = c[0]; 
(void)({ const Value t272219 = world_112705; set(self, NM(4), t272219, SITE(179003)); t272219; });
(void)({ const double t272220 = 0.0; set(self, NM(442), Value(t272220), SITE(179004)); t272220; });
(void)({ const double t272221 = 0.0; set(self, NM(456), Value(t272221), SITE(179005)); t272221; });
(void)({ const double t272222 = 0.0; set(self, NM(125), Value(t272222), SITE(179006)); t272222; });
(void)({ const double t272223 = 0.0; set(self, NM(867), Value(t272223), SITE(179007)); t272223; });
(void)({ const double t272224 = 0.0; set(self, NM(1413), Value(t272224), SITE(179008)); t272224; });
(void)({ const Value t272225 = construct(G.Aside_1776, nullptr, uint32_t(0)); set(self, NM(2467), t272225, SITE(179009)); t272225; });
(void)({ const bool t272226 = false; set(self, NM(638), Value(t272226), SITE(179010)); t272226; });
(void)({ const bool t272227 = false; set(self, NM(1291), Value(t272227), SITE(179011)); t272227; });
(void)({ const bool t272228 = false; set(self, NM(610), Value(t272228), SITE(179012)); t272228; });
(void)({ const bool t272229 = false; set(self, NM(1313), Value(t272229), SITE(179013)); t272229; });
(void)({ const bool t272230 = false; set(self, NM(3178), Value(t272230), SITE(179014)); t272230; });
(void)({ const double t272233 = ({ const double t272232 = ({ const double t272231 = 0.0; set(self, NM(2251), Value(t272231), SITE(179015)); t272231; }); set(self, NM(473), Value(t272232), SITE(179016)); t272232; }); set(self, NM(174), Value(t272233), SITE(179017)); t272233; });
(void)({ const double t272234 = (-1000000000.0); set(self, NM(58), Value(t272234), SITE(179018)); t272234; });
(void)({ const Value t272235 = null; set(self, NM(1294), t272235, SITE(179019)); t272235; });
(void)({ const Value t272236 = null; set(self, NM(81), t272236, SITE(179020)); t272236; });
(void)({ const double t272237 = 0.0; set(self, NM(1508), Value(t272237), SITE(179021)); t272237; });
(void)({ const Value t272238 = made(SHAPE(2700), {TX(305), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(685), t272238, SITE(179022)); t272238; });
return self;
}
// function 165773
Value w19632(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_112708 = c.fn->held_()[0];  Value q2_112743 = c[0]; 
return Value(({ double t272417 = std::fabs((num(s2_112708) - num(get(q2_112743, NM(103), SITE(179240))))); less(Value(t272417), add(get(G.STOP_1423, NM(123), SITE(179241)), Value(5.0)), 2); }));
}
// clear 165980
Value w19644(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t272509 = ({ const bool t272508 = ({ const bool t272507 = ({ const bool t272506 = false; set(self, NM(1594), Value(t272506), SITE(179318)); t272506; }); set(self, NM(1576), Value(t272507), SITE(179319)); t272507; }); set(self, NM(1892), Value(t272508), SITE(179320)); t272508; }); set(self, NM(220), Value(t272509), SITE(179321)); t272509; });
(void)({ const double t272510 = 0.0; set(self, NM(129), Value(t272510), SITE(179322)); t272510; });
(void)({ const double t272511 = 0.0; set(self, NM(127), Value(t272511), SITE(179323)); t272511; });
(void)({ const Value t272512 = null; set(self, NM(1313), t272512, SITE(179324)); t272512; });
(void)({ const double t272513 = 0.0; set(self, NM(2680), Value(t272513), SITE(179325)); t272513; });
(void)({ const double t272514 = 0.05; set(self, NM(152), Value(t272514), SITE(179326)); t272514; });
(void)({ const double t272515 = 0.5; set(self, NM(2071), Value(t272515), SITE(179327)); t272515; });
(void)({ const double t272516 = 0.0; set(self, NM(859), Value(t272516), SITE(179328)); t272516; });
(void)({ const double t272517 = 0.0; set(self, NM(174), Value(t272517), SITE(179329)); t272517; });
(void)({ const Value t272518 = null; set(self, NM(4204), t272518, SITE(179330)); t272518; });
(void)({ const bool t272520 = ({ const bool t272519 = false; set(self, NM(1953), Value(t272519), SITE(179331)); t272519; }); set(self, NM(1316), Value(t272520), SITE(179332)); t272520; });
(void)({ const double t272524 = ({ const double t272523 = ({ const double t272522 = ({ const double t272521 = 0.0; set(self, NM(1005), Value(t272521), SITE(179333)); t272521; }); set(self, NM(898), Value(t272522), SITE(179334)); t272522; }); set(self, NM(2025), Value(t272523), SITE(179335)); t272523; }); set(self, NM(1768), Value(t272524), SITE(179336)); t272524; });
(void)({ const bool t272526 = ({ const bool t272525 = false; set(self, NM(1164), Value(t272525), SITE(179337)); t272525; }); set(self, NM(3133), Value(t272526), SITE(179338)); t272526; });
(void)({ const Value t272527 = null; set(self, NM(407), t272527, SITE(179339)); t272527; });
return undefined;
}
// feel 166230
Value w19655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112871 = c[0]; Value dt_112872 = c[1]; Value pedal2_112873 = c[2]; Value brakes2_112874 = c[3]; 
double f3_112875 = Jmin(1.0, (num(dt_112872) * 7.0));
if ((({ Value t272853 = get(self, NM(1313), SITE(179649)); equal(t272853, ({ 0.0; undefined; })); }) || less(dt_112872, Value(0.5), 1))) {
{
(void)({ const Value t272854 = v_112871; set(self, NM(1313), t272854, SITE(179650)); t272854; });
(void)({ const Value t272855 = pedal2_112873; set(self, NM(4207), t272855, SITE(179651)); t272855; });
(void)({ const double t272856 = 0.0; set(self, NM(710), Value(t272856), SITE(179652)); t272856; });
return undefined;
}
}
(void)({ const Value t272857 = self; const Value t272859 = get(t272857, NM(60), SITE(179653)); const Value t272860 = add(t272859, Value((({ Value t272862 = ({ const Value t272861[] = {Value(((num(v_112871) - num(get(self, NM(1313), SITE(179654)))) / num(dt_112872))), Value((-9.0)), Value(9.0)}; call(G.clamp32_5520, undefined, t272861, uint32_t(3)); }); (num(t272862) - num(get(self, NM(60), SITE(179655)))); }) * f3_112875))); set(t272857, NM(60), t272860, SITE(179656)); t272860; });
(void)({ const Value t272863 = self; const Value t272865 = get(t272863, NM(4207), SITE(179657)); const Value t272866 = add(t272865, Value(((num(pedal2_112873) - num(get(self, NM(4207), SITE(179658)))) * f3_112875))); set(t272863, NM(4207), t272866, SITE(179659)); t272866; });
(void)({ const Value t272867 = v_112871; set(self, NM(1313), t272867, SITE(179660)); t272867; });
(void)({ const Value t272868 = (less(brakes2_112874, Value(0.005), 1) ? Value(0.0) : add(get(self, NM(710), SITE(179661)), dt_112872)); set(self, NM(710), t272868, SITE(179662)); t272868; });
if (less(get(self, NM(710), SITE(179663)), Value(0.3), 0)) {
return undefined;
}
Value M7_112876 = get(self, NM(1424), SITE(179664)); double w_112877 = Jmin(1.0, (num(dt_112872) * 0.5)); double p_112878 = ({ Value t272869 = get(self, NM(4207), SITE(179665)); (num(t272869) - num(get(M7_112876, NM(124), SITE(179666)))); }); double a2_112879 = ({ Value t272870 = get(self, NM(60), SITE(179667)); (num(t272870) - num(get(M7_112876, NM(60), SITE(179668)))); });
(void)({ const Value t272871 = M7_112876; const Value t272873 = get(t272871, NM(124), SITE(179669)); const Value t272874 = add(t272873, Value((p_112878 * w_112877))); set(t272871, NM(124), t272874, SITE(179670)); t272874; });
(void)({ const Value t272875 = M7_112876; const Value t272877 = get(t272875, NM(60), SITE(179671)); const Value t272878 = add(t272877, Value((a2_112879 * w_112877))); set(t272875, NM(60), t272878, SITE(179672)); t272878; });
(void)({ const Value t272879 = M7_112876; const Value t272881 = get(t272879, NM(4209), SITE(179673)); const Value t272882 = add(t272881, Value((((p_112878 * p_112878) - num(get(M7_112876, NM(4209), SITE(179674)))) * w_112877))); set(t272879, NM(4209), t272882, SITE(179675)); t272882; });
(void)({ const Value t272883 = M7_112876; const Value t272885 = get(t272883, NM(2554), SITE(179676)); const Value t272886 = add(t272885, Value((((p_112878 * a2_112879) - num(get(M7_112876, NM(2554), SITE(179677)))) * w_112877))); set(t272883, NM(2554), t272886, SITE(179678)); t272886; });
Value k_112880 = ({ const Value t272887[] = {Value(({ Value t272891 = ({ Value t272889 = get(M7_112876, NM(2554), SITE(179679)); add(t272889, Value(({ double t272888 = G.LITTLE_5524; (t272888 * num(get(self, NM(3133), SITE(179680)))); }))); }); (num(t272891) / num(({ Value t272890 = get(M7_112876, NM(4209), SITE(179681)); add(t272890, Value(G.LITTLE_5524)); }))); })), Value(3.0), Value(40.0)}; call(G.clamp32_5520, undefined, t272887, uint32_t(3)); });
(void)({ const Value t272892 = self; const Value t272894 = get(t272892, NM(3133), SITE(179682)); const Value t272895 = add(t272894, Value(({ double t272896 = (num(k_112880) - num(get(self, NM(3133), SITE(179683)))); (t272896 * Jmin(1.0, (num(dt_112872) * 4.0))); }))); set(t272892, NM(3133), t272895, SITE(179684)); t272895; });
(void)({ const Value t272900 = ({ const Value t272897[] = {Value(({ Value t272899 = get(M7_112876, NM(60), SITE(179685)); (num(t272899) - ({ Value t272898 = get(self, NM(3133), SITE(179686)); (num(t272898) * num(get(M7_112876, NM(124), SITE(179687)))); })); })), Value((-6.0)), Value(0.6)}; call(G.clamp32_5520, undefined, t272897, uint32_t(3)); }); set(self, NM(4208), t272900, SITE(179688)); t272900; });
return undefined;
}
// function 168944
Value w19889(const Call& c) { (void)c;   const double tight2_114053 = num(c.fn->held_()[0]);  Value a2_114058 = c[0]; Value q2_114059 = c[1]; 
return add(a2_114058, Value(f19887(q2_114059, tight2_114053)));
}
// step 169240
Value w19922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_114158 = c[0]; Value now5_114159 = c[1]; 
Value F6_114160 = get(self, NM(1870), SITE(184662));
double dt_114161 = (truthy(get(self, NM(174), SITE(184664))) ? Jmin(0.2, ((num(now5_114159) - num(get(self, NM(174), SITE(184663)))) / 1000.0)) : 0.0);
(void)({ const Value t277465 = now5_114159; set(self, NM(174), t277465, SITE(184665)); t277465; });
Value fix2_114162 = ({ const Value t277467 = ({ Value t277466 = get(self, NM(2357), SITE(184666)); element(t277466, get(self, NM(610), SITE(184667))); }); !t277467.none() ? t277467 : (truthy(get(self, NM(150), SITE(184668))) ? Value(0.0) : null); });
if (!equal(fix2_114162, null)) {
{
if (equal(get(self, NM(58), SITE(184669)), null)) {
(void)({ const Value t277468 = raw_114158; set(self, NM(296), t277468, SITE(184670)); t277468; });
}
(void)({ const Value t277469 = fix2_114162; set(self, NM(58), t277469, SITE(184671)); t277469; });
}
}

if (equal(get(self, NM(58), SITE(184672)), null)) {
{
(void)({ const double t277470 = f19923(raw_114158); set(self, NM(58), Value(t277470), SITE(184673)); t277470; });
(void)({ const Value t277471 = raw_114158; set(self, NM(296), t277471, SITE(184674)); t277471; });
}
}
(void)({ const Value t277472 = self; const Value t277474 = get(t277472, NM(296), SITE(184675)); const Value t277475 = add(t277474, Value(({ double t277476 = (num(raw_114158) - num(get(self, NM(296), SITE(184676)))); (t277476 * (1.0 - std::exp(((-dt_114161) / num(get(F6_114160, NM(1005), SITE(184677))))))); }))); set(t277472, NM(296), t277475, SITE(184678)); t277475; });
double d_114164 = ({ Value t277477 = get(self, NM(296), SITE(184679)); (num(t277477) - num(get(self, NM(58), SITE(184680)))); });
(void)({ const double t277478 = d_114164; set(self, NM(2664), Value(t277478), SITE(184681)); t277478; });
if (less(Value(std::fabs(d_114164)), get(F6_114160, NM(158), SITE(184682)), 0)) {
{
(void)({ const double t277479 = 0.0; set(self, NM(143), Value(t277479), SITE(184683)); t277479; });
if ((!truthy(get(self, NM(2655), SITE(184684))) && equal(fix2_114162, null))) {
(void)({ const double t277480 = f19923(add(get(self, NM(58), SITE(184685)), Value((d_114164 * (1.0 - std::exp(((-dt_114161) / 6.0))))))); set(self, NM(58), Value(t277480), SITE(184686)); t277480; });
}
}
}
if ((!truthy(get(self, NM(143), SITE(184687))) && less(Value(std::fabs(d_114164)), get(F6_114160, NM(143), SITE(184688)), 1))) {
{
(void)({ const double t277481 = Jsign(d_114164); set(self, NM(143), Value(t277481), SITE(184689)); t277481; });
if (truthy(({ const Value t277482 = self; invoke(t277482, NM(1314), SITE(184690), nullptr, uint32_t(0)); }))) {
(void)({ const Value t277483 = self; ({ const Value t277484[] = {get(self, NM(143), SITE(184691))}; invoke(t277483, NM(2625), SITE(184692), t277484, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 169602
Value w19962(const Call& c) { (void)c;     Value p_114350 = c[0]; 
return get(p_114350, NM(1962), SITE(185021));
}
// constructor 170697
Value w20069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value track3_114755 = c[0]; Value level2_114756 = c[1]; Value seed2_114757 = c[2]; Value t279103 = c[3]; if (t279103.undef()) t279103 = Value(object()); Value o_114758 = t279103; 
(void)({ const Value t279104 = track3_114755; set(self, NM(1565), t279104, SITE(186086)); t279104; });
(void)({ const Value t279105 = level2_114756; set(self, NM(677), t279105, SITE(186087)); t279105; });
(void)({ const Value t279106 = Value(array()); set(self, NM(117), t279106, SITE(186088)); t279106; });
(void)({ const Value t279107 = seed2_114757; set(self, NM(516), t279107, SITE(186089)); t279107; });
(void)({ const double t279108 = 0.0; set(self, NM(126), Value(t279108), SITE(186090)); t279108; });
Value w_114759 = get(track3_114755, NM(515), SITE(186091)); Value T6_114760 = ({ const Value t279110 = ({ const Value t279109[] = {w_114759}; construct(G.Traffic_1866, t279109, uint32_t(1)); }); set(self, NM(807), t279110, SITE(186092)); t279110; });
(void)({ const double t279111 = (Jmod(num(seed2_114757), 9973.0) * 1000.0); set(T6_114760, NM(126), Value(t279111), SITE(186093)); t279111; });
(void)({ const Value t279113 = ({ const Value t279112 = get(o_114758, NM(65), SITE(186094)); truthy(t279112) ? t279112 : Value(0.0); }); set(T6_114760, NM(65), t279113, SITE(186095)); t279113; });
(void)({ const Value t279116 = ({ Obj* t279114 = object(10); t279114->put(NM(559), Value(0.0)); t279114->put(NM(1523), Value(false)); t279114->put(NM(65), ({ const Value t279115 = get(o_114758, NM(65), SITE(186096)); truthy(t279115) ? t279115 : Value(0.0); })); t279114->put(NM(633), Value(12.0)); t279114->put(NM(560), Value(180.0)); t279114->put(NM(869), Value(3.0)); t279114->put(NM(729), Value(0.0)); t279114->put(NM(486), Value(0.0)); t279114->put(NM(608), Value(18.0)); copyInto(t279114, get(o_114758, NM(1126), SITE(186097))); Value{t279114}; }); set(T6_114760, NM(219), t279116, SITE(186098)); t279116; });
(void)({ const Value t279117 = null; set(T6_114760, NM(1518), t279117, SITE(186099)); t279117; });
Value p0_114761 = ({ const Value t279118 = get(T6_114760, NM(1137), SITE(186100)); ({ const Value t279119[] = {T6_114760}; invoke(t279118, NM(1965), SITE(186101), t279119, uint32_t(1)); }); });
(void)({ const Value t279120 = Value(function(w20070, "", 1, {p0_114761}, 2)); set(T6_114760, NM(1137), t279120, SITE(186102)); t279120; });
(void)({ const Value t279122 = ({ Value t279121 = get(track3_114755, NM(461), SITE(186103)); add(t279121, Value(G.FREE3_5662)); }); set(self, NM(113), t279122, SITE(186104)); t279122; });
(void)({ const double t279125 = ({ Value t279124 = element(G.SHARE4_5658, level2_114756); (num(t279124) * num(({ const Value t279123 = get(o_114758, NM(87), SITE(186105)); !t279123.none() ? t279123 : Value(1.0); }))); }); set(self, NM(87), Value(t279125), SITE(186106)); t279125; });
return self;
}
// then 172255
Value w20159(const Call& c) { (void)c;     Value x_115129 = c[0]; Value k_115130 = c[1]; 
return (equal(k_115130, TX(4247)) ? listed({listed({TX(2650), TX(14992), TX(4260)})}) : listed({listed({TX(14972), TX(14993), TX(14994)})}));
}
// none 172282
Value w20168(const Call& c) { (void)c;      
return TX(15028);
}
// log 172403
Value w20205(const Call& c) { (void)c;     Value x_115172 = c[0]; Value k_115173 = c[1]; 
return glue({TX(15162), (equal(k_115173, TX(13072)) ? TX(15163) : TX(15164))});
}
// tease 172538
Value w20243(const Call& c) { (void)c;      
return TX(15359);
}
// with 172780
Value w20321(const Call& c) { (void)c;      
return made(SHAPE(2811), {TX(15617)});
}
// lines 172826
Value w20331(const Call& c) { (void)c;     Value x_115288 = c[0]; 
return listed({listed({TX(2), TX(15661)}), listed({TX(2), TX(15662)}), listed({TX(2652), TX(15663), TX(15664)}), listed({TX(248), TX(15665)}), listed({TX(3052), TX(15666), TX(15667)}), listed({TX(2), TX(15668)}), listed({TX(248), TX(15669), TX(3438)}), listed({TX(2), TX(15670)}), listed({TX(248), TX(15671)}), listed({TX(2), TX(15672)}), listed({TX(248), TX(2352)}), listed({TX(2), TX(15673)}), listed({TX(3493), TX(15674), TX(15675)}), listed({TX(2), TX(15676)}), listed({TX(248), TX(15677)}), listed({TX(2), TX(15678)}), listed({TX(2652), TX(15679), TX(14994)}), listed({TX(2652), TX(15680), TX(14994)}), listed({TX(248), TX(14857)}), listed({TX(3052), TX(15681), TX(15532)}), listed({TX(3493), TX(15682), TX(3306)}), listed({TX(3052), TX(15683), TX(15684)})});
}
// log 173030
Value w20391(const Call& c) { Globals& G = *now_; (void)c;     Value x_115348 = c[0]; 
return glue({TX(15911), (truthy(({ const Value t280489[] = {x_115348}; call(G.comes_5717, undefined, t280489, uint32_t(1)); })) ? TX(3960) : TX(15912)), TX(15913)});
}
// function 173068
Value w20399(const Call& c) { (void)c;     Value x_115355 = c[0]; 
return get(get(x_115355, NM(116), SITE(187871)), NM(2214), SITE(187872));
}
// note 173835
Value w20486(const Call& c) { (void)c;     Value s2_115489 = c[0]; Value text2_115490 = c[1]; Value t280658 = c[2]; if (t280658.undef()) t280658 = TX(2); Value tone3_115491 = t280658; 
(void)({ const Value t280659 = get(s2_115489, NM(2293), SITE(188005)); ({ const Value t280660[] = {made(SHAPE(2820), {get(s2_115489, NM(652), SITE(188006)), get(s2_115489, NM(2136), SITE(188007)), text2_115490, tone3_115491})}; invoke(t280659, NM(2), SITE(188008), t280660, uint32_t(1)); }); });
if (less(lengthOf(get(s2_115489, NM(2293), SITE(188009)), SITE(188010)), Value(900.0), 1)) {
(void)({ const Value t280661 = get(s2_115489, NM(2293), SITE(188011)); invoke(t280661, NM(224), SITE(188012), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 174521
Value w20621(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115734 = c[0]; 
return Value((less(get(get(c2_115734, NM(1845), SITE(188340)), NM(12), SITE(188341)), Value(40.0), 1) && equal(get(({ Value t281114 = G.CARS6_5767; element(t281114, get(c2_115734, NM(532), SITE(188342))); }), NM(83), SITE(188343)), TX(2744))));
}
// hear 174680
Value w20706(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115798 = c[0]; Value id_115799 = c[1]; 
Value l_115800 = ({ const Value t281231 = get(s2_115798, NM(1318), SITE(188437)); ({ const Value t281232[] = {Value(function(w20707, "", 1, {id_115799}, 2))}; invoke(t281231, NM(208), SITE(188438), t281232, uint32_t(1)); }); });
(void)({ const Value t281233[] = {l_115800, TX(16025)}; call(G.need2_5943, undefined, t281233, uint32_t(2)); });
(void)({ const Value t281241 = ({ Arr* t281234 = array(1); spread(t281234, ({ const Value t281235[] = {({ Arr* t281236 = array(2); spread(t281236, get(l_115800, NM(2131), SITE(188439))); spread(t281236, ({ const Value t281239 = ({ const Value t281237 = get(get(l_115800, NM(1146), SITE(188440)), NM(2147), SITE(188441)); ({ const Value t281238[] = {Value(function(w20708, "", 1, {}, 2))}; invoke(t281237, NM(70), SITE(188442), t281238, uint32_t(1)); }); }); ({ const Value t281240[] = {Value(function(w20709, "", 1, {}, 2))}; invoke(t281239, NM(16), SITE(188443), t281240, uint32_t(1)); }); })); Value{t281236}; })}; construct(global(NM(306), SITE(188444)), t281235, uint32_t(1)); })); Value{t281234}; }); set(l_115800, NM(2131), t281241, SITE(188445)); t281241; });
(void)({ const bool t281242 = true; set(l_115800, NM(4363), Value(t281242), SITE(188446)); t281242; });
return undefined;
}
// function 175311
Value w20778(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115986 = c.fn->held_()[0];  Value c3_116018 = c[0]; 
return ({ const bool t282232 = (!truthy(get(c3_116018, NM(2148), SITE(189160))) && ({ Value t282229 = get(c3_116018, NM(143), SITE(189161)); less(t282229, ({ const Value t282228[] = {s2_115986}; call(G.stamp2_5870, undefined, t282228, uint32_t(1)); }), 2); })); !t282232 ? Value(t282232) : ({ const Value t282230 = get(c3_116018, NM(2147), SITE(189162)); ({ const Value t282231[] = {Value(function(w20779, "", 1, {}, 2))}; invoke(t282230, NM(73), SITE(189163), t282231, uint32_t(1)); }); }); });
}
// no 175359
Value w20784(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116038 = c[0]; Value k_116039 = c[1]; 
(void)({ const Value t282293[] = {s2_116038}; call(G.free2_5944, undefined, t282293, uint32_t(1)); });
Value g_116040 = ({ Value t282294 = get(s2_116038, NM(2166), SITE(189219)); element(t282294, num(k_116039)); });
(void)({ const Value t282295[] = {g_116040, TX(16198)}; call(G.need2_5943, undefined, t282295, uint32_t(2)); });
(void)({ const Value t282296 = get(s2_116038, NM(2166), SITE(189220)); ({ const Value t282297[] = {Value(num(k_116039)), Value(1.0)}; invoke(t282296, NM(540), SITE(189221), t282297, uint32_t(2)); }); });
if (less(get(({ Value t282298 = get(s2_116038, NM(2181), SITE(189222)); element(t282298, get(g_116040, NM(1914), SITE(189223))); }), NM(2297), SITE(189224)), Value(2.0), 1)) {
(void)({ const Value t282299 = ({ Value t282303 = get(s2_116038, NM(2181), SITE(189225)); element(t282303, get(g_116040, NM(1914), SITE(189226))); }); const Value t282301 = get(t282299, NM(2297), SITE(189227)); const Value t282302 = add(t282301, Value(1.0)); set(t282299, NM(2297), t282302, SITE(189228)); t282302; });
}
return undefined;
}
// function 175479
Value w20811(const Call& c) { (void)c;     Value x_116096 = c[0]; 
return element(x_116096, 1.0);
}
// function 175484
Value w20817(const Call& c) { (void)c;   const Value s2_116102 = c.fn->held_()[0];  Value v_116103 = c[0]; 
return Value(less(v_116103, Value((1500.0 + (num(get(s2_116102, NM(91), SITE(189365))) * 90.0))), 2));
}
// roadRubber 175524
Value w20823(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116114 = c[0]; Value e_116115 = c[1]; 
Value c2_116116 = ({ const Value t282470[] = {s2_116114}; call(G.carOf2_5967, undefined, t282470, uint32_t(1)); });
return ({ const Value t282476 = ({ const Value t282475 = ({ const Value t282474 = ({ const Value t282473 = c2_116116; !truthy(t282473) ? t282473 : ({ const Value t282471 = listed({TX(590), TX(3358)}); ({ const Value t282472[] = {get(get(c2_116116, NM(1845), SITE(189387)), NM(83), SITE(189388))}; invoke(t282471, NM(443), SITE(189389), t282472, uint32_t(1)); }); }); }); !truthy(t282474) ? t282474 : Value(f20824(get(c2_116116, NM(532), SITE(189390)))); }); !truthy(t282475) ? t282475 : get(e_116115, NM(2211), SITE(189391)); }); !truthy(t282476) ? t282476 : Value(f20824(get(get(e_116115, NM(2211), SITE(189392)), NM(532), SITE(189393)))); });
}
// roundPay 176157
Value w20848(const Call& c) { (void)c;     Value s2_116171 = c[0]; Value e_116172 = c[1]; 
double k_116173 = ({ Value t282581 = get(e_116172, NM(1177), SITE(189476)); (num(t282581) - num(get(e_116172, NM(15), SITE(189477)))); });
return (truthy(({ const Value t282585 = ({ Value t282583; t282583 = ({ const Value t282584 = get(e_116172, NM(2248), SITE(189481)); if (t282584.none()) goto L282582; lengthOf(t282584, SITE(189482)); }); L282582: t282583; }); !truthy(t282585) ? t282585 : Value((k_116173 > 0.0)); })) ? glue({TX(16265), f20849(element(get(e_116172, NM(2248), SITE(189478)), (k_116173 - 1.0)), s2_116171, e_116172), TX(16266), f20849(element(get(e_116172, NM(2248), SITE(189479)), k_116173), s2_116171, e_116172), TX(2884), (truthy(get(e_116172, NM(2152), SITE(189480))) ? TX(16267) : TX(2))}) : TX(2));
}
// suits3 176544
Value w20868(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116215 = c[0]; Value q2_116216 = c[1]; 
return Value((truthy(get(c2_116215, NM(2182), SITE(189585))) ? 1000000.0 : (truthy(({ const Value t282682 = get(q2_116216, NM(2305), SITE(189583)); truthy(t282682) ? t282682 : get(q2_116216, NM(211), SITE(189584)); })) ? ({ double t282680 = ({ Value t282676 = get(c2_116215, NM(2001), SITE(189575)); Value t282677 = get(c2_116215, NM(2008), SITE(189576)); Value t282678 = get(c2_116215, NM(2152), SITE(189577)); Jmin(Jmin(Jmin(Jmin(num(t282676), num(t282677)), num(t282678)), (num(get(get(c2_116215, NM(1845), SITE(189578)), NM(12), SITE(189579))) * 2.0)), 85.0); }); (t282680 + (num(({ const Value t282679 = get(c2_116215, NM(2201), SITE(189580)); truthy(t282679) ? t282679 : Value(0.0); })) * 0.2)); }) : (1000.0 - (num(({ const Value t282681[] = {c2_116215, get(q2_116216, NM(1458), SITE(189581)), get(q2_116216, NM(611), SITE(189582))}; call(G.expected_5864, undefined, t282681, uint32_t(3)); })) * 10.0)))));
}
// function 176804
Value w20998(const Call& c) { (void)c;     Value x_116474 = c[0]; Value y_116475 = c[1]; 
return Value(({ Value t283948 = get(x_116474, NM(751), SITE(190890)); (num(t283948) - num(get(y_116475, NM(751), SITE(190891)))); }));
}
// function 176822
Value w21017(const Call& c) { (void)c;   const Value s2_116497 = c.fn->held_()[0];  Value v_116503 = c[0]; 
return Value((less(v_116503, add(get(get(s2_116497, NM(2190), SITE(191022)), NM(12), SITE(191023)), Value(1.0)), 2) && less(v_116503, Value(0.0), 1)));
}
// lands 176854
Value w21028(const Call& c) { Globals& G = *now_; (void)c;      
return G.lands2_5927;
}
// thing 176870
Value w21033(const Call& c) { (void)c;     Value s2_116529 = c[0]; Value n3_116530 = c[1]; Value t_116531 = c[2]; 
(void)({ const Value t284106 = ({ const Value t284105 = get(s2_116529, NM(2212), SITE(191058)); Value t284104 = get(t284105, NM(1485), SITE(191056)); if (!truthy(t284104)) { t284104 = Value(array()); set(t284105, NM(1485), t284104, SITE(191057)); } t284104; }); ({ const Value t284107[] = {made(SHAPE(1398), {n3_116530, t_116531})}; invoke(t284106, NM(2), SITE(191059), t284107, uint32_t(1)); }); });
return undefined;
}
// constructor 176891
Value w21051(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_116557 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_116558 = c[0]; 
(void)({ const Value t284142 = app_116558; set(self, NM(3876), t284142, SITE(191084)); t284142; });
(void)({ const Value t284143 = self; set(_Runs_116557->v, NM(219), t284143, SITE(191085)); t284143; });
(void)({ const Value t284144[] = {Value(function(w21052, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2559), SITE(191086)), undefined, t284144, uint32_t(2)); });
return self;
}
// function 179305
Value w21347(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117274 = c.fn->held_()[0];  Value p_117275 = c[0]; 
if (!truthy(get(get(c2_117274, NM(103), SITE(193049)), NM(4398), SITE(193050)))) {
(void)({ const Value t286114[] = {p_117275, get(c2_117274, NM(174), SITE(193051)), get(get(c2_117274, NM(103), SITE(193052)), NM(4399), SITE(193053))}; call(G.kettle_6126, undefined, t286114, uint32_t(3)); });
}
return undefined;
}
// function 179330
Value w21356(const Call& c) { (void)c;   const double a2_117285 = num(c.fn->held_()[0]);  Value q2_117297 = c[0]; Value r4_117298 = c[1]; 
return Value(({ double t286152 = std::sin(num(add(Value(a2_117285), r4_117298))); (t286152 - std::sin(num(add(Value(a2_117285), q2_117297)))); }));
}
// hauled 179522
Value w21387(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117405 = c[0]; Value b_117406 = c[1]; 
return ({ const Value t286353 = ({ const Value t286352[] = {a2_117405, b_117406}; call(G.tugs_6080, undefined, t286352, uint32_t(2)); }); ({ const Value t286354[] = {Value(function(w21388, "", 1, {}, 2))}; invoke(t286353, NM(16), SITE(193273), t286354, uint32_t(1)); }); });
}
// function 179658
Value w21417(const Call& c) { (void)c;     Value q2_117470 = c[0]; Value n3_117471 = c[1]; 
return listed({q2_117470, TX(16949), Value((truthy(double(i32(num(n3_117471)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// function 179712
Value w21436(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180217
Value w21511(const Call& c) { (void)c;   const double fly3_117588 = num(c.fn->held_()[0]); const Value c2_117583 = c.fn->held_()[1];  Value p_117590 = c[0]; 
(void)({ const Value t286875 = p_117590; ({ const Value t286876[] = {TX(16990), TX(4446), Value(0.0)}; invoke(t286875, NM(473), SITE(193693), t286876, uint32_t(3)); }); });
(void)({ const Value t286877 = p_117590; ({ const Value t286878[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(4542), Value(0.0)}; invoke(t286877, NM(124), SITE(193694), t286878, uint32_t(3)); }); });
if (truthy(fly3_117588)) {
(void)({ const Value t286879 = p_117590; ({ const Value t286880[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_117583, NM(174), SITE(193695))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(16991), Value(0.0)}; invoke(t286879, NM(124), SITE(193696), t286880, uint32_t(3)); }); });
} else {
(void)({ const Value t286881 = p_117590; ({ const Value t286882[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(4542), Value(0.006)}; invoke(t286881, NM(117), SITE(193697), t286882, uint32_t(3)); }); });
}
return undefined;
}
// function 180228
Value w21513(const Call& c) { (void)c;   const Value n3_117592 = c.fn->held_()[0]; const double pk_117596 = num(c.fn->held_()[1]); const double u_117594 = num(c.fn->held_()[2]); const Value z_117593 = c.fn->held_()[3];  Value p_117597 = c[0]; 
return ({ const Value t286892 = p_117597; ({ const Value t286893[] = {Value(0.0), Value(0.0), Value(function(w21514, "", 1, {n3_117592, Value(pk_117596)}, 2)), Value(0.0), ((std::cos(u_117594) > 0.0) ? z_117593 : Value((-num(z_117593)))), z_117593}; invoke(t286892, NM(638), SITE(193712), t286893, uint32_t(6)); }); });
}
// piston 180466
Value w21553(const Call& c) { (void)c;     Value p_117694 = c[0]; 
(void)({ const Value t287218 = p_117694; ({ const Value t287219[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4340)}; invoke(t287218, NM(61), SITE(193917), t287219, uint32_t(5)); }); });
(void)({ const Value t287220 = p_117694; ({ const Value t287221[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t287222 = p_117694; ({ const Value t287223[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(4290)}), listed({Value(0.4), TX(4459)}), listed({Value(1.0), TX(17055)})}; invoke(t287222, NM(127), SITE(193918), t287223, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t287220, NM(61), SITE(193919), t287221, uint32_t(7)); }); });
for (Walk t287224(listed({Value(0.1), Value(0.088), Value(0.076)})); t287224.next();) { Value y_117695 = t287224.now();
(void)({ const Value t287225 = p_117694; ({ const Value t287226[] = {listed({listed({Value(0.02), y_117695}), listed({Value(0.176), y_117695})}), TX(671), Value(0.004)}; invoke(t287225, NM(117), SITE(193920), t287226, uint32_t(3)); }); });
}
(void)({ const Value t287227 = p_117694; ({ const Value t287228[] = {Value(0.098), Value(0.052), Value(0.018), TX(671)}; invoke(t287227, NM(171), SITE(193921), t287228, uint32_t(4)); }); });
(void)({ const Value t287229 = p_117694; ({ const Value t287230[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(17056), Value(0.008)}; invoke(t287229, NM(117), SITE(193922), t287230, uint32_t(3)); }); });
(void)({ const Value t287231 = p_117694; ({ const Value t287232[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(17056), Value(0.006)}; invoke(t287231, NM(117), SITE(193923), t287232, uint32_t(3)); }); });
(void)({ const Value t287233 = p_117694; ({ const Value t287234[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(4426)}; invoke(t287233, NM(472), SITE(193924), t287234, uint32_t(5)); }); });
(void)({ const Value t287235 = p_117694; ({ const Value t287236[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(4448), Value(1.0), Value(0.008)}; invoke(t287235, NM(61), SITE(193925), t287236, uint32_t(7)); }); });
(void)({ const Value t287237 = p_117694; ({ const Value t287238[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(4448), Value(0.007)}; invoke(t287237, NM(275), SITE(193926), t287238, uint32_t(7)); }); });
(void)({ const Value t287239 = p_117694; ({ const Value t287240[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(4534), Value(1.0), Value(0.004)}; invoke(t287239, NM(61), SITE(193927), t287240, uint32_t(7)); }); });
(void)({ const Value t287241 = p_117694; ({ const Value t287242[] = {TX(17057), Value(0.26), Value(0.063), Value(0.026), TX(4617)}; invoke(t287241, NM(174), SITE(193928), t287242, uint32_t(5)); }); });
(void)({ const Value t287243 = p_117694; ({ const Value t287244[] = {TX(17058), Value(0.26), Value(0.034), Value(0.026), TX(4617)}; invoke(t287243, NM(174), SITE(193929), t287244, uint32_t(5)); }); });
return undefined;
}
// function 182959
Value w21819(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118407 = c[0]; 
return Value(({ Value t289035 = ({ const Value t289034 = element(q2_118407, 4.0); !t289034.none() ? t289034 : element(q2_118407, 0.0); }); less(t289035, Value((G.HALF9_6315 + 0.2)), 1); }));
}
// at 183355
Value w21849(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_118471 = c.fn->held_()[0]; const Value w_118470 = c.fn->held_()[1]; const double a2_118468 = num(c.fn->held_()[2]); const Value t2_118474 = c.fn->held_()[3]; const Value t1_118473 = c.fn->held_()[4]; const Value t3_118475 = c.fn->held_()[5]; const Value b_118469 = c.fn->held_()[6]; const Value P15_118466 = c.fn->held_()[7];  Value t_118476 = c[0]; 
if (less(t_118476, t0_118471, 0)) {
return made(SHAPE(2952), {({ const Value t289157 = w_118470; ({ const Value t289158[] = {t_118476}; invoke(t289157, NM(81), SITE(195184), t289158, uint32_t(1)); }); }), listed({Value(function(w21850, "", 1, {Value(a2_118468)}, 2))})});
}
Value u_118477 = (less(t_118476, t2_118474, 0) ? ({ const Value t289159[] = {t_118476, t0_118471, t1_118473}; call(G.S40_6327, undefined, t289159, uint32_t(3)); }) : Value((1.0 - num(({ const Value t289160[] = {t_118476, t2_118474, t3_118475}; call(G.S40_6327, undefined, t289160, uint32_t(3)); }))))); Value x_118478 = ({ const Value t289161[] = {Value((a2_118468 - 0.2)), b_118469, u_118477}; call(G.mix27_6324, undefined, t289161, uint32_t(3)); }); bool up6_118479 = less(t_118476, add(t3_118475, Value(0.8)), 1);
if (up6_118479) {
return made(SHAPE(2952), {({ double t289162 = ((num(t_118476) - num(t3_118475)) - 0.8); f6115(Value(t289162), TX(3159), listed({listed({Value(0.0), Value((a2_118468 - 0.3)), TX(509), made(SHAPE(273), {Value((-1.0))})}), listed({Value((std::fabs(((a2_118468 - 0.3) - num(get(P15_118466, NM(690), SITE(195185))))) / 1.15)), get(P15_118466, NM(690), SITE(195186)), TX(509), made(SHAPE(273), {Value(1.0)})})}), undefined); }), listed({Value(function(w21852, "", 1, {Value(a2_118468)}, 2))})});
}
return made(SHAPE(2988), {made(SHAPE(2989), {TX(3159), Value((num(x_118478) - 0.15)), Value(0.0), TX(16827), t_118476, Value((-1.0)), Value(1.0), TX(11938)}), listed({Value(function(w21854, "", 1, {x_118478}, 2))})});
}
// function 183468
Value w21890(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118579 = c[0]; 
const Value t289388 = c2_118579; needObject(t289388); Value P15_118580 = get(t289388, NM(892), SITE(195383)); Value w_118581 = ({ const Value t289389[] = {TX(3159), Value((num(get(P15_118580, NM(12), SITE(195384))) - 0.4)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289389, uint32_t(3)); }); double a2_118582 = (num(get(P15_118580, NM(186), SITE(195385))) - 0.5); Value h4_118583 = ({ const Value t289390[] = {TX(3161), get(P15_118580, NM(690), SITE(195386))}; construct(G.Way2_6083, t289390, uint32_t(2)); }); Value k_118584 = ({ const Value t289391[] = {TX(1403), Value((num(get(P15_118580, NM(12), SITE(195387))) - 0.4)), made(SHAPE(1080), {Value(9.5), Value(1.0), made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289391, uint32_t(3)); });
(void)({ const Value t289394 = ({ const Value t289392 = w_118581; ({ const Value t289393[] = {Value(a2_118582), Value(0.95)}; invoke(t289392, NM(1136), SITE(195388), t289393, uint32_t(2)); }); }); ({ const Value t289395[] = {Value(1.0)}; invoke(t289394, NM(169), SITE(195389), t289395, uint32_t(1)); }); });
Value t0_118585 = get(w_118581, NM(174), SITE(195390));
(void)({ const Value t289400 = ({ const Value t289398 = ({ const Value t289396 = w_118581; ({ const Value t289397[] = {TX(1125), Value(2.6), made(SHAPE(185), {TX(1078), TX(4166)})}; invoke(t289396, NM(1140), SITE(195391), t289397, uint32_t(3)); }); }); ({ const Value t289399[] = {Value((num(get(P15_118580, NM(12), SITE(195392))) - 0.5)), Value(1.05)}; invoke(t289398, NM(1136), SITE(195393), t289399, uint32_t(2)); }); }); ({ const Value t289401[] = {Value(1.0)}; invoke(t289400, NM(101), SITE(195394), t289401, uint32_t(1)); }); });
Value n0_118586 = add(t0_118585, Value(2.6));
(void)({ const double t289403 = ({ Value t289402 = get(k_118584, NM(174), SITE(195395)); Jmax(num(t289402), num(add(get(w_118581, NM(174), SITE(195396)), Value(0.3)))); }); set(k_118584, NM(174), Value(t289403), SITE(195397)); t289403; });
(void)({ Value t289405 = get(k_118584, NM(152), SITE(195399)); ({ const Value t289404 = listed({Value(0.0), Value((num(get(P15_118580, NM(12), SITE(195398))) - 0.4)), TX(509), made(SHAPE(1061), {Value(1.0)})}); put(t289405, Value(0.0), t289404); t289404; }); });
(void)({ const Value t289410 = ({ const Value t289408 = ({ const Value t289406 = k_118584; ({ const Value t289407[] = {Value(a2_118582), Value(0.62), made(SHAPE(182), {TX(1081)})}; invoke(t289406, NM(1136), SITE(195400), t289407, uint32_t(3)); }); }); ({ const Value t289409[] = {Value((num(get(P15_118580, NM(12), SITE(195401))) - 0.5)), Value(1.3), made(SHAPE(182), {TX(1081)})}; invoke(t289408, NM(1136), SITE(195402), t289409, uint32_t(3)); }); }); ({ const Value t289411[] = {Value(1.0)}; invoke(t289410, NM(101), SITE(195403), t289411, uint32_t(1)); }); });
(void)({ const Value t289422 = ({ const Value t289420 = ({ const Value t289418 = ({ const Value t289416 = ({ const Value t289414 = ({ const Value t289412 = h4_118583; ({ const Value t289413[] = {Value((num(t0_118585) - 0.6))}; invoke(t289412, NM(1151), SITE(195404), t289413, uint32_t(1)); }); }); ({ const Value t289415[] = {Value((-1.0))}; invoke(t289414, NM(169), SITE(195405), t289415, uint32_t(1)); }); }); ({ const Value t289417[] = {TX(1213), Value(3.4)}; invoke(t289416, NM(1140), SITE(195406), t289417, uint32_t(2)); }); }); ({ const Value t289419[] = {TX(929), Value(1.6)}; invoke(t289418, NM(1140), SITE(195407), t289419, uint32_t(2)); }); }); ({ const Value t289421[] = {TX(1400), Value(2.0)}; invoke(t289420, NM(1140), SITE(195408), t289421, uint32_t(2)); }); }); invoke(t289422, NM(101), SITE(195409), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {Value(({ Value t289423 = get(k_118584, NM(174), SITE(195410)); Jmax(num(t289423), num(get(h4_118583, NM(174), SITE(195411)))); })), listed({listed({add(t0_118585, Value(0.5)), TX(3161), TX(17271)})}), Value(array()), Value(function(w21891, "at", 1, {w_118581, k_118584, t0_118585, Value(a2_118582), P15_118580, h4_118583}, 0))});
}
// function 183501
Value w21896(const Call& c) { (void)c;   const Value m3_118608 = c.fn->held_()[0]; const Value r4_118598 = c.fn->held_()[1]; const Value G23_118597 = c.fn->held_()[2]; const Value c2_118595 = c.fn->held_()[3];  Value p_118610 = c[0]; 
Value x_118611 = ({ Value t289492 = get(m3_118608, NM(7), SITE(195459)); add(t289492, Value(({ Value t289491 = ({ const Value t289490 = get(m3_118608, NM(370), SITE(195460)); truthy(t289490) ? t289490 : Value(1.0); }); (num(t289491) * num(add(r4_118598, Value(0.24)))); }))); });
(void)({ const Value t289493 = p_118610; ({ const Value t289494[] = {x_118611, Value(0.0), Value(function(w21897, "", 1, {}, 2))}; invoke(t289493, NM(638), SITE(195461), t289494, uint32_t(3)); }); });
(void)({ const Value t289495 = p_118610; ({ const Value t289496[] = {x_118611, r4_118598, Value(function(w21898, "", 1, {G23_118597, x_118611, r4_118598, c2_118595}, 2))}; invoke(t289495, NM(638), SITE(195462), t289496, uint32_t(3)); }); });
return undefined;
}
// car 185877
Value w22293(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_119662 = c[0]; 
return ({ const Value t292742 = ({ const Value t292736 = get(get(self, NM(3876), SITE(198471)), NM(1516), SITE(198472)); ({ const Value t292737[] = {Value(function(w22294, "", 1, {q2_119662}, 2))}; invoke(t292736, NM(208), SITE(198473), t292737, uint32_t(1)); }); }); truthy(t292742) ? t292742 : ({ Value t292739; t292739 = ({ const Value t292740 = get(get(self, NM(3876), SITE(198474)), NM(4459), SITE(198475)); if (t292740.none()) goto L292738; ({ const Value t292741[] = {Value(function(w22295, "", 1, {q2_119662}, 2))}; invoke(t292740, NM(208), SITE(198476), t292741, uint32_t(1)); }); }); L292738: t292739; }); });
}
// quiet 186861
Value w22431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t294123; t294123 = ({ const Value t294124 = get(get(self, NM(3876), SITE(199331)), NM(1122), SITE(199332)); if (t294124.none()) goto L294122; invoke(t294124, NM(4435), SITE(199333), nullptr, uint32_t(0)); }); L294122: t294123; });
if (truthy(get(self, NM(2149), SITE(199334)))) {
{
(void)({ const Value t294125 = null; set(self, NM(2149), t294125, SITE(199335)); t294125; });
(void)({ Value t294127; t294127 = ({ const Value t294128 = get(get(self, NM(3876), SITE(199336)), NM(1148), SITE(199337)); if (t294128.none()) goto L294126; invoke(t294128, NM(1064), SITE(199338), nullptr, uint32_t(0)); }); L294126: t294127; });
}
}
return undefined;
}
// function 187473
Value w22486(const Call& c) { Globals& G = *now_; (void)c;   const Value e_120557 = c.fn->held_()[0];  Value p2_120559 = c[0]; 
return ({ const Value t295120[] = {p2_120559, made(SHAPE(3079), {Value(less(e_120557, Value(0.008), 0)), (less(e_120557, Value(0.008), 0) ? TX(17696) : TX(17435))})}; call(G.tractor_6458, undefined, t295120, uint32_t(2)); });
}
// function 187640
Value w22530(const Call& c) { (void)c;     Value q2_120705 = c[0]; 
return Value(!equal(element(q2_120705, 0.0), TX(3051)));
}
// mid5 188491
Value w22636(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121125 = c[0]; 
return Value((num(({ Value t296478 = get(({ Value t296476 = G.ART2_708; element(t296476, get(q2_121125, NM(532), SITE(201198))); }), NM(394), SITE(201199)); add(t296478, get(({ Value t296477 = G.ART2_708; element(t296477, get(q2_121125, NM(532), SITE(201200))); }), NM(166), SITE(201201))); })) / 2.0));
}
// function 188890
Value w22692(const Call& c) { (void)c;      
return Value(0.0);
}
// heardrival 188901
Value w22695(const Call& c) { (void)c;     Value q2_121370 = c[0]; 
return made(SHAPE(3096), {TX(1112), Value(9.4), Value(8.0), listed({TX(3638), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4709), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4898), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(1184), Value((-15.0)), Value(0.3)})}), Value(function(w22696, "live", 2, {q2_121370}, 2))});
}
// pjob 189051
Value w22724(const Call& c) { (void)c;     Value q2_121445 = c[0]; 
return made(SHAPE(3110), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(17948), listed({listed({Value(1.2), TX(1143), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4714), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4714), Value((-5.0)), Value(0.6)})}), Value(function(w22725, "back", 1, {}, 2)), Value(function(w22728, "live", 2, {q2_121445}, 2))});
}
// function 189307
Value w22762(const Call& c) { (void)c;     Value p2_121548 = c[0]; 
(void)({ const Value t297518 = p2_121548; ({ const Value t297519[] = {TX(17978), TX(12118), Value(0.0)}; invoke(t297518, NM(473), SITE(201619), t297519, uint32_t(3)); }); });
{ double i_121549 = 0.0;
for (; (i_121549 < 7.0); (i_121549 = (i_121549 + 1.0))) {
(void)({ const Value t297521 = p2_121548; ({ const Value t297522[] = {listed({listed({Value(((-0.13) + (i_121549 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_121549 * 0.043))), Value(0.028)})}), TX(17977), Value(0.009)}; invoke(t297521, NM(117), SITE(201620), t297522, uint32_t(3)); }); });
} }
return undefined;
}
// function 189549
Value w22805(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_121653 = c.fn->held_()[0];  Value p2_121654 = c[0]; 
return ({ const Value t297878[] = {p2_121654, made(SHAPE(1035), {c2_121653})}; call(G.mug_2465, undefined, t297878, uint32_t(2)); });
}
// front7 189760
Value f22841(Value p2_121742, double W9_121725, double H7_121726) { Globals& G = *now_; 
return ({ const Value t298167[] = {p2_121742, Value(W9_121725), Value(H7_121726), Value(1.0), Value(function(w22842, "", 1, {Value(W9_121725), Value(H7_121726)}, 2))}; call(G.page3_6600, undefined, t298167, uint32_t(5)); });
}
Value w22841(const Call& c) { (void)c; const double W9_121725 = num(c.fn->held_()[0]); const double H7_121726 = num(c.fn->held_()[1]); return Value(f22841(c[0], W9_121725, H7_121726)); }
// function 190862
Value w23000(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122239 = c[0]; 
(void)({ const Value t299447 = p2_122239; ({ const Value t299448[] = {TX(18314), TX(18315)}; invoke(t299447, NM(473), SITE(202522), t299448, uint32_t(2)); }); });
(void)({ const Value t299449 = p2_122239; ({ const Value t299450[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.14)})}), TX(18315), Value(0.03)}; invoke(t299449, NM(117), SITE(202523), t299450, uint32_t(3)); }); });
(void)({ const Value t299451 = p2_122239; ({ const Value t299452[] = {Value(0.0), Value(0.17), Value(0.09), Value(0.0), Value(M_PI), G.INK22_6622, Value(0.014)}; invoke(t299451, NM(275), SITE(202524), t299452, uint32_t(7)); }); });
return undefined;
}
// holdline 191168
Value w23050(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(5.2), Value(0.55), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(4.6), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(5032), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w23051, "back", 3, {}, 2)), Value(function(w23052, "live", 3, {}, 2)), Value(function(w23053, "over", 1, {}, 2))});
}
// function 191506
Value w23101(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_122517 = c.fn->held_()[0];  Value p2_122519 = c[0]; 
(void)({ const Value t300225 = p2_122519; ({ const Value t300226[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), G.INK22_6622, Value(0.022)}; invoke(t300225, NM(275), SITE(202864), t300226, uint32_t(7)); }); });
(void)({ const Value t300227 = p2_122519; ({ const Value t300228[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), c2_122517, Value(0.015)}; invoke(t300227, NM(275), SITE(202865), t300228, uint32_t(7)); }); });
(void)({ const Value t300229 = p2_122519; ({ const Value t300230[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.1), c2_122517, G.INK22_6622, Value(0.01), Value(0.003)}; invoke(t300229, NM(61), SITE(202866), t300230, uint32_t(8)); }); });
(void)({ const Value t300231 = p2_122519; ({ const Value t300232[] = {Value(0.0), Value(0.099), Value(0.05), Value(0.012), TX(18425), G.INK22_6622, Value(0.002)}; invoke(t300231, NM(472), SITE(202867), t300232, uint32_t(7)); }); });
(void)({ const Value t300233 = p2_122519; ({ const Value t300234[] = {Value((-0.042)), Value(0.01), Value(0.012), Value(0.07), TX(18426), Value(0.0)}; invoke(t300233, NM(61), SITE(202868), t300234, uint32_t(6)); }); });
return undefined;
}
// function 191701
Value w23144(const Call& c) { (void)c;     Value p2_122659 = c[0]; Value h4_122660 = c[1]; 
return ({ const Value t300575 = p2_122659; ({ const Value t300576[] = {add(element(h4_122660, 0.0), Value(0.11)), Value((num(element(h4_122660, 1.0)) - 0.02)), Value(function(w23145, "", 1, {}, 2)), Value((-0.25))}; invoke(t300575, NM(638), SITE(203024), t300576, uint32_t(4)); }); });
}
// start 192768
Value w23345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_123237 = c[0]; 
Value e_123238 = get(s2_123237, NM(2255), SITE(204147)); Value f3_123239 = ({ const Value t302163 = self; ({ const Value t302164[] = {s2_123237}; invoke(t302163, NM(1567), SITE(204148), t302164, uint32_t(1)); }); });
return made(SHAPE(3229), {get(s2_123237, NM(677), SITE(204149)), get(get(f3_123239, NM(1077), SITE(204150)), NM(2511), SITE(204151)), get(e_123238, NM(80), SITE(204152)), glue({get(e_123238, NM(91), SITE(204153)), TX(2835), ({ const Value t302165[] = {s2_123237}; call(G.dayOf3_6001, undefined, t302165, uint32_t(1)); })}), made(SHAPE(3230), {get(f3_123239, NM(2601), SITE(204154)), get(f3_123239, NM(1000), SITE(204155)), get(e_123238, NM(516), SITE(204156)), get(get(f3_123239, NM(1077), SITE(204157)), NM(2011), SITE(204158)), get(get(f3_123239, NM(1077), SITE(204159)), NM(449), SITE(204160)), get(get(f3_123239, NM(1077), SITE(204161)), NM(459), SITE(204162)), get(get(get(f3_123239, NM(1077), SITE(204163)), NM(2511), SITE(204164)), NM(183), SITE(204165))})});
}
// draw 193512
Value w23491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(456), SITE(204822)))) {
(void)({ const Value t303319 = self; invoke(t303319, NM(4471), SITE(204823), nullptr, uint32_t(0)); });
}
Value E2_123748 = get(self, NM(679), SITE(204824)); Value x_123749 = get(self, NM(7), SITE(204825)); Value t_123750 = ({ const Value t303320 = self; invoke(t303320, NM(219), SITE(204826), nullptr, uint32_t(0)); }); Value p_123751 = ({ const Value t303321[] = {x_123749, get(self, NM(1424), SITE(204827))}; construct(G.Pen10_6703, t303321, uint32_t(2)); }); Value at19_123752 = Value(function(w23492, "at19", 1, {p_123751, self}, 2));
(void)({ const Value t303322 = x_123749; ({ const Value t303323[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t303322, NM(118), SITE(204828), t303323, uint32_t(6)); }); });
(void)({ const Value t303324 = TX(493); set(x_123749, NM(468), t303324, SITE(204829)); t303324; });
(void)({ const double t303325 = 1.0; set(x_123749, NM(30), Value(t303325), SITE(204830)); t303325; });
(void)({ const Value t303326 = x_123749; ({ const Value t303327[] = {get(self, NM(456), SITE(204831)), Value(0.0), Value(0.0)}; invoke(t303326, NM(47), SITE(204832), t303327, uint32_t(3)); }); });
(void)({ const Value t303328[] = {Value(function(w23493, "", 1, {E2_123748, t_123750}, 2))}; call(at19_123752, undefined, t303328, uint32_t(1)); });
(void)({ const Value t303329 = TX(2070); set(x_123749, NM(468), t303329, SITE(204833)); t303329; });
(void)({ const Value t303330 = x_123749; ({ const Value t303331[] = {get(self, NM(189), SITE(204834)), Value(0.0), Value(0.0)}; invoke(t303330, NM(47), SITE(204835), t303331, uint32_t(3)); }); });
(void)({ const Value t303332 = TX(493); set(x_123749, NM(468), t303332, SITE(204836)); t303332; });
if (truthy(get(E2_123748, NM(159), SITE(204837)))) {
(void)({ const Value t303333[] = {Value(function(w23494, "", 1, {E2_123748, t_123750}, 2))}; call(at19_123752, undefined, t303333, uint32_t(1)); });
}
return undefined;
}
// function 194299
Value w23714(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_124192 = c.fn->held_()[0];  Value c2_124195 = c[0]; 
bool sure3_124196 = ({ Value t305096 = get(self, NM(527), SITE(206695)); equal(t305096, ({ const Value t305094 = global(NM(2616), SITE(206696)); ({ const Value t305095[] = {get(c2_124195, NM(1140), SITE(206697))}; invoke(t305094, NM(2617), SITE(206698), t305095, uint32_t(1)); }); })); });
return glue({TX(19004), Value((num(({ const Value t305097 = get(self, NM(100), SITE(206699)); ({ const Value t305098[] = {c2_124195}; invoke(t305097, NM(2), SITE(206700), t305098, uint32_t(1)); }); })) - 1.0)), TX(5155), (sure3_124196 ? TX(15061) : TX(2)), TX(67), (equal(get(c2_124195, NM(442), SITE(206701)), TX(16044)) ? TX(5281) : TX(2)), TX(14238), (truthy(get(c2_124195, NM(442), SITE(206702))) ? TX(2958) : TX(2)), TX(5143), ({ const Value t305099[] = {made(SHAPE(1201), {get(g_124192, NM(1396), SITE(206703)), get(c2_124195, NM(1232), SITE(206704))})}; call(G.pic3_6762, undefined, t305099, uint32_t(1)); }), TX(14165), (sure3_124196 ? TX(19171) : ({ const Value t305100[] = {get(c2_124195, NM(2184), SITE(206705))}; call(G.h3_6769, undefined, t305100, uint32_t(1)); })), TX(17617), (truthy(get(c2_124195, NM(442), SITE(206707))) ? ({ const Value t305101[] = {get(c2_124195, NM(442), SITE(206706))}; call(G.h3_6769, undefined, t305101, uint32_t(1)); }) : ({ const Value t305102[] = {c2_124195}; call(G.sum4_6772, undefined, t305102, uint32_t(1)); })), TX(18998)});
}
// function 194516
Value w23746(const Call& c) { Globals& G = *now_; (void)c;     Value o_124254 = c[0]; 
return get(({ Value t305253 = get(element(G.cars5_6788, o_124254), NM(1458), SITE(206833)); element(t305253, get(G.S43_6810, NM(1458), SITE(206834))); }), NM(2024), SITE(206835));
}
// tick 194660
Value w23761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t305322 = !truthy(get(self, NM(2989), SITE(206921))); t305322 ? Value(t305322) : get(global(NM(5), SITE(206922)), NM(1167), SITE(206923)); }))) {
return undefined;
}
Value t_124272 = get(G.host4_6791, NM(219), SITE(206924)); Value still13_124273 = ({ const bool t305324 = ((!less(get(t_124272, NM(2543), SITE(206925)), Value(0.0), 1) && !(std::fabs(num(get(t_124272, NM(1992), SITE(206926)))) > 1.0)) && !truthy(get(G.S43_6810, NM(654), SITE(206927)))); !t305324 ? Value(t305324) : get(({ const Value t305323[] = {TX(19180)}; call(G.__6783, undefined, t305323, uint32_t(1)); }), NM(1167), SITE(206928)); });
if (truthy(({ const Value t305327 = still13_124273; !truthy(t305327) ? t305327 : Value(less(({ const Value t305326 = add(({ const Value t305325 = get(self, NM(1005), SITE(206929)); truthy(t305325) ? t305325 : Value(0.0); }), Value(1.0)); set(self, NM(1005), t305326, SITE(206930)); t305326; }), Value(2.0), 1)); }))) {
{
(void)f6829();
(void)({ const Value t305328 = global(NM(2815), SITE(206931)); invoke(t305328, NM(4515), SITE(206932), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still13_124273)) {
{
(void)({ const double t305329 = 0.0; set(self, NM(1005), Value(t305329), SITE(206933)); t305329; });
if (truthy(({ const Value t305331 = ({ const bool t305330 = !truthy(get(self, NM(2251), SITE(206934))); !t305330 ? Value(t305330) : get(G.S43_6810, NM(2558), SITE(206935)); }); !truthy(t305331) ? t305331 : Value(!(std::fabs(num(get(t_124272, NM(1992), SITE(206936)))) > 1.0)); }))) {
{
(void)({ const bool t305332 = true; set(self, NM(2251), Value(t305332), SITE(206937)); t305332; });
(void)({ const Value t305333[] = {TX(19181), TX(3062), Value(5000.0)}; call(G.say4_8514, undefined, t305333, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 195340
Value w23812(const Call& c) { (void)c;   Box* id_124347 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value can5_124346 = c.fn->held_()[1]; Box* gone2_124349 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r4_124348 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value el2_124342 = c.fn->held_()[4]; const Value out10_124345 = c.fn->held_()[5];  Value e_124353 = c[0]; 
if ((({ Value t305809 = get(e_124353, NM(2575), SITE(207349)); !equal(t305809, id_124347->v); }) || !truthy(call(can5_124346, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
double m3_124354 = (truthy(gone2_124349->v) ? 4.0 : 18.0); bool off3_124356 = (((({ double t305811 = ({ Value t305810 = get(r4_124348->v, NM(12), SITE(207350)); (num(t305810) - num(get(e_124353, NM(2570), SITE(207351)))); }); f23813(t305811, get(r4_124348->v, NM(12), SITE(207352)), m3_124354); }) || ({ double t305814 = ({ Value t305812 = get(e_124353, NM(2570), SITE(207353)); (num(t305812) - num(get(r4_124348->v, NM(526), SITE(207354)))); }); f23813(t305814, Value(({ Value t305813 = global(NM(9), SITE(207355)); (num(t305813) - num(get(r4_124348->v, NM(526), SITE(207356)))); })), m3_124354); })) || ({ double t305816 = ({ Value t305815 = get(r4_124348->v, NM(13), SITE(207357)); (num(t305815) - num(get(e_124353, NM(2571), SITE(207358)))); }); f23813(t305816, get(r4_124348->v, NM(13), SITE(207359)), m3_124354); })) || ({ double t305819 = ({ Value t305817 = get(e_124353, NM(2571), SITE(207360)); (num(t305817) - num(get(r4_124348->v, NM(2096), SITE(207361)))); }); f23813(t305819, Value(({ Value t305818 = global(NM(10), SITE(207362)); (num(t305818) - num(get(r4_124348->v, NM(2096), SITE(207363)))); })), m3_124354); }));
if (!equal(Value(off3_124356), gone2_124349->v)) {
(void)f23810(off3_124356, gone2_124349, el2_124342, out10_124345);
}
return undefined;
}
// put6 196589
Value w24069(const Call& c) { Globals& G = *now_; (void)c;     Value o_124682 = c[0]; 
for (Walk t307254(({ const Value t307256 = global(NM(50), SITE(208684)); ({ const Value t307257[] = {o_124682}; invoke(t307256, NM(71), SITE(208685), t307257, uint32_t(1)); }); })); t307254.next();) { const Value t307255 = listOf(t307254.now()); Value k_124683 = element(t307255, 0.0); Value v_124684 = element(t307255, 1.0);
{
(void)({ const Value t307258 = v_124684; put(G.S43_6810, k_124683, t307258); t307258; });
(void)({ const Value t307259 = G.store4_5170; ({ const Value t307260[] = {k_124683, v_124684}; invoke(t307259, NM(76), SITE(208686), t307260, uint32_t(2)); }); });
}
}
return undefined;
}
// function 196995
Value w24122(const Call& c) { (void)c;   const Value v_124720 = c.fn->held_()[0];  Value x_124741 = c[0]; 
return Value(!equal(x_124741, v_124720));
}
// function 197532
Value w24212(const Call& c) { (void)c;   const Value id_124822 = c.fn->held_()[0];  Value c2_124825 = c[0]; 
return Value(equal(get(c2_124825, NM(80), SITE(209368)), id_124822));
}
// function 197563
Value w24225(const Call& c) { Globals& G = *now_; (void)c;     Value e_124838 = c[0]; 
if (truthy(({ const Value t308080 = ({ const Value t308079 = ({ const Value t308078 = ({ Value t308074; t308074 = ({ const Value t308075 = get(e_124838, NM(3895), SITE(209412)); const Value t308076 = get(t308075, NM(2579), SITE(209413)); if (t308076.none()) goto L308073; ({ const Value t308077[] = {TX(5213)}; call(t308076, t308075, t308077, uint32_t(1)); }); }); L308073: t308074; }); truthy(t308078) ? t308078 : get(e_124838, NM(4542), SITE(209414)); }); truthy(t308079) ? t308079 : get(e_124838, NM(4543), SITE(209415)); }); truthy(t308080) ? t308080 : get(e_124838, NM(4544), SITE(209416)); }))) {
return undefined;
}
Value k_124839 = get(e_124838, NM(1379), SITE(209417));
if (truthy(({ const Value t308081 = listed({TX(19782), TX(19783), TX(14848), TX(14846), TX(19699)}); ({ const Value t308082[] = {k_124839}; invoke(t308081, NM(443), SITE(209418), t308082, uint32_t(1)); }); }))) {
(void)({ const Value t308083 = e_124838; invoke(t308083, NM(2574), SITE(209419), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t308084 = G.held5_7167; ({ const Value t308085[] = {k_124839}; invoke(t308084, NM(84), SITE(209420), t308085, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t308086 = G.held5_7167; ({ const Value t308087[] = {k_124839}; invoke(t308086, NM(307), SITE(209421), t308087, uint32_t(1)); }); });
if (truthy(G.hello_7031)) {
return ({ const Value t308088 = G.hello_7031; ({ const Value t308089[] = {k_124839}; invoke(t308088, NM(221), SITE(209422), t308089, uint32_t(1)); }); });
}
if (truthy(({ const bool t308090 = !truthy(get(G.S43_6810, NM(2558), SITE(209423))); t308090 ? Value(t308090) : call(G.away2_7126, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if (truthy(({ const Value t308091[] = {k_124839}; call(G.wheelKey_7166, undefined, t308091, uint32_t(1)); }))) {
return undefined;
}
if ((equal(k_124839, TX(19784)) || equal(k_124839, TX(19782)))) {
(void)({ const Value t308092[] = {Value(1.0)}; call(G.setGas_6878, undefined, t308092, uint32_t(1)); });
} else {
if ((equal(k_124839, TX(19785)) || equal(k_124839, TX(19783)))) {
(void)({ const Value t308093[] = {Value((truthy(get(e_124838, NM(4545), SITE(209424))) ? 1.0 : 0.8))}; call(G.setBrake_6879, undefined, t308093, uint32_t(1)); });
} else {
if ((equal(k_124839, TX(19786)) || equal(k_124839, TX(14846)))) {
(void)call(G.upDown_6904, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_124839, TX(19787)) || equal(k_124839, TX(14848)))) {
(void)call(G.downDown_6983, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(19699))) {
(void)call(G.aDown_6966, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(19788))) {
{
(void)(G.byKey2_6902 = 1.0);
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_124839, TX(19789))) {
(void)({ const Value t308094 = G.host4_6791; ({ const Value t308095[] = {TX(3366)}; invoke(t308094, NM(2539), SITE(209425), t308095, uint32_t(1)); }); });
} else {
if (equal(k_124839, TX(19790))) {
(void)call(G.handDown_6924, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(19791))) {
(void)({ const Value t308096[] = {Value(true)}; call(G.horn2_6936, undefined, t308096, uint32_t(1)); });
} else {
if ((equal(k_124839, TX(19781)) && equal(get(G.S43_6810, NM(545), SITE(209426)), TX(3063)))) {
(void)f6881();
} else {
if (equal(k_124839, TX(19792))) {
(void)call(G.lampDown_6950, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(19793))) {
(void)call(G.togLights_6952, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(19794))) {
(void)call(G.cycWipe_6946, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(14849))) {
(void)({ const Value t308097 = G.tour_7129; ({ const Value t308098[] = {Value((-1.0))}; invoke(t308097, NM(2625), SITE(209427), t308098, uint32_t(1)); }); });
} else {
if (equal(k_124839, TX(14847))) {
(void)({ const Value t308099 = G.tour_7129; ({ const Value t308100[] = {Value(1.0)}; invoke(t308099, NM(2625), SITE(209428), t308100, uint32_t(1)); }); });
} else {
if ((equal(k_124839, TX(19795)) && equal(get(G.S43_6810, NM(1230), SITE(209429)), TX(52)))) {
(void)f6850();
} else {
if (equal(k_124839, TX(19796))) {
(void)call(G.cycBox_7015, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(19797))) {
(void)call(G.togTc_7016, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(19798))) {
(void)call(G.togAbs_7017, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(19799))) {
(void)({ const Value t308101[] = {Value(!less(get(get(G.host4_6791, NM(219), SITE(209430)), NM(449), SITE(209431)), Value(0.0), 1))}; call(G.power_6963, undefined, t308101, uint32_t(1)); });
} else {
if (equal(k_124839, TX(19800))) {
{
if (!less(get(get(G.host4_6791, NM(219), SITE(209432)), NM(449), SITE(209433)), Value(0.0), 1)) {
(void)({ const Value t308102[] = {Value(true)}; call(G.power_6963, undefined, t308102, uint32_t(1)); });
}
(void)({ const Value t308103[] = {Value(true)}; call(G.crank7_6971, undefined, t308103, uint32_t(1)); });
}
} else {
if (equal(k_124839, TX(19801))) {
(void)call(G.cycMic_7018, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(19802))) {
(void)call(G.nextMuch_7009, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(19803))) {
(void)call(G.togThree_7013, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t308105 = ({ const bool t308104 = equal(get(G.S43_6810, NM(545), SITE(209434)), TX(3063)); !t308104 ? Value(t308104) : get(G.tour_7129, NM(1850), SITE(209435)); }); !truthy(t308105) ? t308105 : Value((equal(k_124839, TX(14844)) || equal(k_124839, TX(14845)))); }))) {
(void)({ const Value t308106 = G.tour_7129; ({ const Value t308107[] = {Value((equal(k_124839, TX(14845)) ? 1.0 : (-1.0)))}; invoke(t308106, NM(2625), SITE(209436), t308107, uint32_t(1)); }); });
} else {
if ((equal(k_124839, TX(19780)) && !equal(get(G.S43_6810, NM(1230), SITE(209437)), TX(52)))) {
(void)call(G.togDemo_7019, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124839, TX(19804))) {
(void)({ const Value t308108[] = {Value(1.0)}; call(G.next2_6990, undefined, t308108, uint32_t(1)); });
} else {
if (equal(k_124839, TX(19805))) {
(void)({ const Value t308109[] = {Value((-1.0))}; call(G.next2_6990, undefined, t308109, uint32_t(1)); });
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
}
}
return undefined;
}
// function 197799
Value w24284(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t308377 = true; set(G.S43_6810, NM(1878), Value(t308377), SITE(209602)); t308377; });
(void)({ const Value t308378 = G.host4_6791; ({ const Value t308379[] = {TX(5200), made(SHAPE(107), {Value(0.0)})}; invoke(t308378, NM(2539), SITE(209603), t308379, uint32_t(2)); }); });
return undefined;
}
// function 198853
Value w24341(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t308762 = get(G.S43_6810, NM(1146), SITE(209972)); !truthy(t308762) ? t308762 : Value(!truthy(get(global(NM(5), SITE(209973)), NM(1167), SITE(209974)))); }))) {
(void)({ const Value t308763 = G.pad2_7200; ({ const Value t308764[] = {Value(0.008)}; invoke(t308763, NM(4551), SITE(209975), t308764, uint32_t(1)); }); });
}
return undefined;
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)f50, "roadshape.js:63 surfaces"},
{(const void*)f74, "loads.js:48 at19"},
{(const void*)f176, "bodylight.js:23 plate6"},
{(const void*)w180, "bodylight.js:34 function"},
{(const void*)f321, "carart.js:1544 seam"},
{(const void*)f326, "carart.js:1561 shine5"},
{(const void*)w565, "window.js:9 function"},
{(const void*)f581, "germanyland.js:84 Yb"}, {(const void*)w581, "germanyland.js:84 Yb"},
{(const void*)f624, "road.js:63 up6"},
{(const void*)w732, "road.js:51 function"},
{(const void*)f803, "gallery.js:15 frost"},
{(const void*)f814, "groves.js:32 woodEdge"},
{(const void*)f820, "tunnelwall.js:20 fittings"},
{(const void*)w822, "tunnelwall.js:21 function"},
{(const void*)f936, "massif.js:22 y"},
{(const void*)w971, "figure.js:157 function"},
{(const void*)w986, "figure.js:175 function"},
{(const void*)w1032, "figure.js:211 loot"},
{(const void*)f1088, "fauna.js:101 limb2"},
{(const void*)w1167, "wildkin.js:117 function"},
{(const void*)w1200, "stationroom.js:78 function"},
{(const void*)w1202, "stationroom.js:79 function"},
{(const void*)f1252, "roadstop.js:33 H7"},
{(const void*)w1394, "stationlocal.js:81 function"},
{(const void*)w1402, "stationlocal.js:81 function"},
{(const void*)w1448, "stationlocal.js:120 guest"},
{(const void*)g1570, "stationwild.js:23 function"}, {(const void*)w1570, "stationwild.js:23 function"},
{(const void*)w1582, "stationwild.js:30 function"},
{(const void*)w1612, "stationwild.js:41 function"},
{(const void*)w1738, "stationrest.js:63 function"},
{(const void*)g1752, "stationrest.js:71 function"}, {(const void*)w1752, "stationrest.js:71 function"},
{(const void*)w1800, "stationmoonrest.js:38 function"},
{(const void*)g1817, "stationplays.js:21 bring"}, {(const void*)w1817, "stationplays.js:21 bring"},
{(const void*)w1850, "stationmoon.js:17 function"},
{(const void*)w1955, "africabeasts.js:102 function"},
{(const void*)w1958, "africabeasts.js:106 function"},
{(const void*)f2032, "weather.js:241 fromReport"},
{(const void*)f2093, "roadcut.js:21 shape12"},
{(const void*)w2105, "roadcut.js:39 function"},
{(const void*)f2112, "roadcut.js:50 heap5"},
{(const void*)w2143, "roadpaint.js:27 function"},
{(const void*)f2341, "roadview.js:421 parcels"},
{(const void*)w2423, "roadview.js:571 function"},
{(const void*)f2435, "roadview.js:589 mat5"}, {(const void*)w2435, "roadview.js:589 mat5"},
{(const void*)w2480, "roadview.js:675 function"},
{(const void*)f2506, "roadview.js:747 rail4"}, {(const void*)w2506, "roadview.js:747 rail4"},
{(const void*)f2528, "roadview.js:783 street9"},
{(const void*)w2568, "roadview.js:873 function"},
{(const void*)f2593, "roadview.js:195 toSun"},
{(const void*)w2703, "roadview.js:841 function"},
{(const void*)f2820, "nevadaview.js:136 all6"},
{(const void*)f2899, "nevadaland.js:133 podium"},
{(const void*)f2967, "nevadacity.js:153 on14"},
{(const void*)f3033, "africaview.js:100 mat5"}, {(const void*)w3033, "africaview.js:100 mat5"},
{(const void*)f3034, "africaview.js:106 water2"},
{(const void*)f3095, "asiaview.js:98 paddies"},
{(const void*)f3107, "asiaview.js:114 tint4"},
{(const void*)f3145, "asiaview.js:190 wave2"},
{(const void*)w3184, "asiaplaces.js:50 function"},
{(const void*)w3401, "moonlock.js:48 function"},
{(const void*)w3414, "moonlock.js:80 function"},
{(const void*)f3552, "mooncity.js:164 gems"},
{(const void*)f3574, "mooncity.js:186 y"},
{(const void*)f3580, "mooncity.js:193 side8"},
{(const void*)f3594, "mooncity.js:212 front7"},
{(const void*)f3599, "mooncity.js:214 want"},
{(const void*)w3620, "mooncity.js:247 PY"},
{(const void*)w3635, "moonsky.js:17 function"},
{(const void*)f3691, "moonlockview.js:111 G23"},
{(const void*)f3805, "japankit.js:183 mist3"},
{(const void*)f3833, "japantokyo.js:76 slimtower"},
{(const void*)w3845, "japantokyo.js:105 function"},
{(const void*)w4331, "craters.js:12 function"},
{(const void*)f4396, "borewall.js:8 block8"},
{(const void*)f4435, "fans.js:32 poly2"},
{(const void*)f4444, "fans.js:65 frameOf"},
{(const void*)w4493, "sites.js:351 function"},
{(const void*)f4718, "form3.js:201 Y"},
{(const void*)f4764, "houses.js:46 island"},
{(const void*)w4838, "meet.js:41 function"},
{(const void*)f4908, "gate.js:27 slab4"},
{(const void*)f4972, "cliffs.js:15 Y"},
{(const void*)f5023, "skin.js:18 px3"},
{(const void*)w5108, "solid.js:52 function"},
{(const void*)w5137, "solid.js:71 function"},
{(const void*)f5218, "solid.js:134 four4"},
{(const void*)w5350, "fork.js:16 function"},
{(const void*)w5525, "board.js:140 function"},
{(const void*)f5541, "heat.js:27 coats2"},
{(const void*)w5560, "builder.js:31 function"},
{(const void*)f5581, "builder.js:107 page4"}, {(const void*)w5581, "builder.js:107 page4"},
{(const void*)w5591, "builder.js:119 function"},
{(const void*)w5632, "builder.js:45 begin"},
{(const void*)w5667, "builder.js:135 function"},
{(const void*)w5733, "careerroad.js:31 function"},
{(const void*)f5855, "career.js:482 leftovers"},
{(const void*)w5867, "career.js:655 act2"},
{(const void*)w5897, "career.js:733 function"},
{(const void*)f6079, "shoprudy.js:45 ground8"},
{(const void*)w6085, "shoprudy.js:50 function"},
{(const void*)f6130, "shopunder.js:31 oil2"},
{(const void*)w6201, "shopollie.js:94 function"},
{(const void*)w6303, "shophome.js:59 function"},
{(const void*)w6449, "shopshed.js:231 at"},
{(const void*)w6485, "shopshed.js:263 function"},
{(const void*)w6586, "shopacts.js:56 function"},
{(const void*)w6729, "shopbig.js:24 view"},
{(const void*)w6812, "careerfield.js:15 function"},
{(const void*)w6842, "main.js:126 say4"},
{(const void*)f6859, "main.js:337 screenful"}, {(const void*)w6859, "main.js:337 screenful"},
{(const void*)w6963, "tune.js:2 at"},
{(const void*)w7011, "draw.js:125 function"},
{(const void*)w7117, "draw.js:304 function"},
{(const void*)w7141, "draw.js:355 function"},
{(const void*)f7160, "dials2.js:6 drums"},
{(const void*)w7179, "dials2.js:33 back"},
{(const void*)w7186, "dials2.js:53 back"},
{(const void*)w7223, "dials2.js:159 live"},
{(const void*)w7340, "dials2.js:438 function"},
{(const void*)w7358, "dials.js:6 clk"},
{(const void*)w7383, "dials.js:72 dots"},
{(const void*)w7387, "dials.js:79 line"},
{(const void*)w7487, "dials.js:260 live"},
{(const void*)w7501, "dials.js:292 back"},
{(const void*)f7703, "clocks.js:64 a2"},
{(const void*)w7774, "clocks.js:273 function"},
{(const void*)w7920, "motion.js:46 hit"},
{(const void*)w7948, "shelter.js:18 den"},
{(const void*)w7953, "wipers.js:8 constructor"},
{(const void*)w7992, "loads.js:8 isLoaded"},
{(const void*)w8032, "threewheel.js:7 ov2"},
{(const void*)w8039, "threewheel.js:17 roll"},
{(const void*)w8289, "traffic.js:424 lid"},
{(const void*)w8352, "traffic.js:517 back"},
{(const void*)w8419, "traffic.js:642 nose"},
{(const void*)w8427, "traffic.js:651 nose"},
{(const void*)w8440, "traffic.js:663 face"},
{(const void*)w8450, "traffic.js:670 nose"},
{(const void*)w8481, "eight.js:158 draw"},
{(const void*)w8498, "eight.js:353 dash"},
{(const void*)w8594, "dusk.js:18 sitting"},
{(const void*)w8637, "carart.js:1325 function"},
{(const void*)w8728, "young.js:25 spoke2"},
{(const void*)w8833, "bikes.js:216 front"},
{(const void*)w8848, "bikes.js:562 function"},
{(const void*)w8915, "street.js:505 function"},
{(const void*)w8950, "icons.js:157 bonnet"},
{(const void*)w9320, "icons.js:4 far"},
{(const void*)w9326, "icons.js:40 before"},
{(const void*)w9334, "cars3.js:8 door"},
{(const void*)w9394, "mould.js:11 hush"},
{(const void*)w9485, "germanyview.js:45 barge"},
{(const void*)w9606, "germanydom.js:101 day"},
{(const void*)f9689, "pumproofs.js:63 warm16"},
{(const void*)w9829, "alpsview.js:128 kid"},
{(const void*)w9947, "germanysights.js:137 farmstead"},
{(const void*)w10124, "germanylittles.js:91 carriage"},
{(const void*)w10160, "europe.js:39 species"},
{(const void*)w10187, "roadkit.js:36 postKind"},
{(const void*)w10231, "roadside.js:59 on"},
{(const void*)w10244, "roadside.js:86 track"},
{(const void*)f10264, "roadside.js:117 add11"},
{(const void*)f10337, "townside.js:68 parts5"},
{(const void*)w10375, "roadlean.js:9 share"},
{(const void*)w10439, "roadcars.js:86 bags"},
{(const void*)w10477, "roaddrivers.js:17 warm4"},
{(const void*)w10479, "roaddrivers.js:77 drive"},
{(const void*)w10550, "roadyard.js:59 need"},
{(const void*)w10615, "roadsolid.js:35 constructor"},
{(const void*)w10636, "roadroom.js:21 past"},
{(const void*)w10699, "roadhand.js:80 beside"},
{(const void*)w10769, "roadcount.js:12 kinOf"},
{(const void*)w10781, "traffic.js:23 pace"},
{(const void*)w10820, "traffic.js:105 function"},
{(const void*)w10837, "traffic.js:153 pull"},
{(const void*)w10841, "traffic.js:160 ground"},
{(const void*)w10846, "traffic.js:183 function"},
{(const void*)w11081, "figure.js:104 golf"},
{(const void*)w11282, "roadstop.js:98 shop"},
{(const void*)w11338, "restplace.js:18 function"},
{(const void*)w11400, "stationmoonrest.js:7 group4"},
{(const void*)w11424, "stationplays.js:86 function"},
{(const void*)w11472, "stationplays.js:112 function"},
{(const void*)w11610, "stationlife.js:165 cap"},
{(const void*)f11678, "stationlife.js:246 X"}, {(const void*)w11678, "stationlife.js:246 X"},
{(const void*)w11699, "stationlife.js:260 bowl"},
{(const void*)w11805, "roadherd.js:65 function"},
{(const void*)w11852, "shopthings.js:1 hoistHook"},
{(const void*)w11907, "cloudpaint.js:134 pour"},
{(const void*)w11912, "cloudpaint.js:144 len"},
{(const void*)w11936, "cloudpaint.js:192 st"},
{(const void*)w12045, "wild.js:8 when"},
{(const void*)w12112, "wild.js:124 lamps"},
{(const void*)w12209, "shopthings.js:25 r"},
{(const void*)w12230, "shopthings.js:48 function"},
{(const void*)w12307, "shopwrecks.js:4 lift"},
{(const void*)w12323, "shopwrecks.js:67 function"},
{(const void*)w12357, "shopwrecks.js:116 mesh2"},
{(const void*)w12440, "light.js:10 css2"},
{(const void*)w12516, "roadview.js:118 tan"},
{(const void*)w12546, "roadview.js:158 set3"},
{(const void*)w12592, "alpssights.js:44 woodbridge"},
{(const void*)w12664, "alpsvillage.js:49 foot3"},
{(const void*)w12678, "alpsvillage.js:75 function"},
{(const void*)w12702, "alpsland.js:22 function"},
{(const void*)w12724, "alpsland.js:42 function"},
{(const void*)w12733, "alpsland.js:74 middle"},
{(const void*)w12766, "alpsregions.js:53 function"},
{(const void*)w12773, "alpslittles.js:7 stall2"},
{(const void*)w12806, "alpslittles.js:62 summitcross"},
{(const void*)w12812, "alpslittles.js:72 flock"},
{(const void*)w12835, "alps.js:45 function"},
{(const void*)w12896, "nevadaview.js:46 ocotillo"},
{(const void*)w12931, "nevadaview.js:212 function"},
{(const void*)w13058, "nevadaland.js:30 jeffrey"},
{(const void*)w13085, "nevadaland.js:143 greatsOf"},
{(const void*)w13130, "nevadacanyon.js:28 BANK4"},
{(const void*)w13280, "nevadasights.js:148 digsite"},
{(const void*)w13345, "nevadalittles.js:63 redjeeps"},
{(const void*)w13367, "nevadalittles.js:93 skaters"},
{(const void*)w13377, "nevadalittles.js:103 boatramp"},
{(const void*)w13464, "nevadacity.js:14 ring2"},
{(const void*)w13696, "africalittles.js:77 function"},
{(const void*)w13716, "africalittles.js:98 function"},
{(const void*)w13794, "africaview.js:73 oldstation"},
{(const void*)w13865, "africamarket.js:19 plastic"},
{(const void*)w14100, "asiaview.js:406 walkers"},
{(const void*)w14122, "asiaplaces.js:8 PT"},
{(const void*)w14143, "asiaplaces.js:149 function"},
{(const void*)w14171, "asiaplaces.js:185 teafactory"},
{(const void*)w14191, "asiaplaces.js:201 tinlake"},
{(const void*)w14218, "asiaplaces.js:239 latex"},
{(const void*)f14295, "africaplaces.js:158 teeth"},
{(const void*)w14308, "africaplaces.js:172 function"},
{(const void*)w14435, "asiabazaar.js:14 function"},
{(const void*)f14608, "floridaview.js:153 wave2"},
{(const void*)w14636, "floridaview.js:186 function"},
{(const void*)w14688, "floridaview.js:247 function"},
{(const void*)w14726, "floridaview.js:292 roosters"},
{(const void*)f14739, "floridaview.js:352 mat5"}, {(const void*)w14739, "floridaview.js:352 mat5"},
{(const void*)f14740, "floridaview.js:352 r4"}, {(const void*)w14740, "floridaview.js:352 r4"},
{(const void*)w14881, "floridaplaces.js:240 function"},
{(const void*)w14912, "floridaplaces.js:280 garrison"},
{(const void*)w14959, "floridacity.js:57 ok"},
{(const void*)w15069, "moonstamp.js:5 css3"},
{(const void*)w15198, "moontown.js:104 football"},
{(const void*)w15417, "dreamview.js:9 either2"},
{(const void*)w15421, "dreamview.js:15 hx6"},
{(const void*)w15604, "japantokyo.js:22 side5"},
{(const void*)f15608, "japantokyo.js:26 r4"},
{(const void*)w15620, "japantokyo.js:137 office"},
{(const void*)w15655, "japantowns.js:12 function"},
{(const void*)w15657, "japantowns.js:37 looksAt"},
{(const void*)f15705, "japanplaces.js:41 hill2"},
{(const void*)w15745, "japanplaces.js:81 redbridge"},
{(const void*)w15813, "japanlittles.js:69 scarecrow"},
{(const void*)w15854, "japanlittles.js:109 rickshaw"},
{(const void*)f15861, "japanlittles.js:116 r4"},
{(const void*)w15905, "japancars.js:36 function"},
{(const void*)w15997, "track.js:50 knot"},
{(const void*)w16020, "stamps.js:19 paint"},
{(const void*)w16201, "rails.js:19 function"},
{(const void*)w16293, "sites.js:63 mobile"},
{(const void*)w16358, "sites.js:144 bamboo"},
{(const void*)w16591, "moon.js:110 lock"},
{(const void*)w16637, "moon.js:139 function"},
{(const void*)w16645, "moon.js:150 ground"},
{(const void*)w16727, "moon.js:182 free"},
{(const void*)f16769, "moon.js:238 here3"},
{(const void*)w16842, "meet.js:1 near"},
{(const void*)w16852, "lineup.js:27 constructor"},
{(const void*)w16936, "scene.js:40 with"},
{(const void*)f17028, "scene.js:191 inTun"},
{(const void*)f17067, "scene.js:217 W9"},
{(const void*)w17099, "scene.js:237 function"},
{(const void*)w17103, "scene.js:242 function"},
{(const void*)w17132, "scene.js:278 function"},
{(const void*)w17281, "scene.js:468 function"},
{(const void*)w17413, "out.js:42 warbird"},
{(const void*)w17511, "fallen.js:11 add"},
{(const void*)w17555, "moonview.js:47 function"},
{(const void*)w17739, "view.js:41 after_"},
{(const void*)w17776, "view.js:85 function"},
{(const void*)w17857, "cab.js:38 unlike"},
{(const void*)w17918, "glass.js:95 function"},
{(const void*)f17946, "scene.js:87 m3"},
{(const void*)w18000, "scene.js:250 act"},
{(const void*)w18052, "scene.js:406 brigade"},
{(const void*)w18061, "scene.js:468 broken"},
{(const void*)w18139, "crash.js:63 over_"},
{(const void*)w18232, "strip.js:40 paint"},
{(const void*)w18234, "strip.js:43 function"},
{(const void*)w18238, "strip.js:53 function"},
{(const void*)w18428, "manual.js:64 nudged"},
{(const void*)w18527, "evening.js:20 constructor"},
{(const void*)w18533, "evening.js:26 waits"},
{(const void*)w18574, "crowd.js:50 scene"},
{(const void*)w18597, "crowd.js:148 unhurt"},
{(const void*)w18611, "crowd.js:211 react"},
{(const void*)f18654, "crowd.js:271 G23"},
{(const void*)w18836, "surroundlife.js:175 function"},
{(const void*)w18941, "surround.js:75 function"},
{(const void*)w19138, "station.js:40 set"},
{(const void*)w19163, "station.js:104 guests"},
{(const void*)f19230, "station.js:225 rnd5"},
{(const void*)g19248, "radio.js:32 load"}, {(const void*)w19248, "radio.js:32 load"},
{(const void*)w19287, "announcer.js:48 function"},
{(const void*)w19307, "announcer.js:69 news2"},
{(const void*)w19354, "announcer.js:107 write"},
{(const void*)w19552, "venue.js:161 lies"},
{(const void*)f19562, "venue.js:168 P15"},
{(const void*)w19620, "roaddock.js:21 constructor"},
{(const void*)w19632, "roaddock.js:33 function"},
{(const void*)w19644, "roadaid.js:11 clear"},
{(const void*)w19655, "roadaid.js:66 feel"},
{(const void*)w19889, "tour.js:293 function"},
{(const void*)w19922, "tilt.js:24 step"},
{(const void*)w19962, "hello.js:37 function"},
{(const void*)w20069, "others.js:12 constructor"},
{(const void*)w20159, "story.js:54 then"},
{(const void*)w20168, "story.js:70 none"},
{(const void*)w20205, "story.js:135 log"},
{(const void*)w20243, "story.js:216 tease"},
{(const void*)w20321, "story.js:339 with"},
{(const void*)w20331, "story.js:354 lines"},
{(const void*)w20391, "story.js:448 log"},
{(const void*)w20399, "story.js:481 function"},
{(const void*)w20486, "career.js:187 note"},
{(const void*)w20621, "career.js:487 function"},
{(const void*)w20706, "career.js:554 hear"},
{(const void*)w20778, "career.js:620 function"},
{(const void*)w20784, "career.js:626 no"},
{(const void*)w20811, "career.js:652 function"},
{(const void*)w20817, "career.js:654 function"},
{(const void*)w20823, "career.js:672 roadRubber"},
{(const void*)w20848, "career.js:829 roundPay"},
{(const void*)w20868, "career.js:924 suits3"},
{(const void*)w20998, "career.js:1051 function"},
{(const void*)w21017, "career.js:1056 function"},
{(const void*)w21028, "career.js:1072 lands"},
{(const void*)w21033, "career.js:1074 thing"},
{(const void*)w21051, "careerrun.js:18 constructor"},
{(const void*)w21347, "shopollie.js:105 function"},
{(const void*)w21356, "shopollie.js:108 function"},
{(const void*)w21387, "shopollie.js:150 hauled"},
{(const void*)w21417, "shopollie.js:183 function"},
{(const void*)w21436, "shopollie.js:191 function"},
{(const void*)w21511, "shopdrive.js:64 function"},
{(const void*)w21513, "shopdrive.js:65 function"},
{(const void*)w21553, "shophome.js:34 piston"},
{(const void*)w21819, "shopacts.js:169 function"},
{(const void*)w21849, "shoplife.js:23 at"},
{(const void*)w21890, "shoplife.js:35 function"},
{(const void*)w21896, "shoplife.js:36 function"},
{(const void*)w22293, "shopfilm.js:43 car"},
{(const void*)w22431, "firstevening.js:54 quiet"},
{(const void*)w22486, "firstevening.js:168 function"},
{(const void*)w22530, "tin.js:16 function"},
{(const void*)w22636, "weekcard.js:27 mid5"},
{(const void*)w22692, "weekcard.js:95 function"},
{(const void*)w22695, "weekcard.js:97 heardrival"},
{(const void*)w22724, "weekcard.js:118 pjob"},
{(const void*)w22762, "weekcard.js:143 function"},
{(const void*)w22805, "weekcard.js:173 function"},
{(const void*)f22841, "weekcard.js:192 front7"}, {(const void*)w22841, "weekcard.js:192 front7"},
{(const void*)w23000, "storyart.js:115 function"},
{(const void*)w23050, "storyart.js:137 holdline"},
{(const void*)w23101, "storyart.js:169 function"},
{(const void*)w23144, "storyart.js:189 function"},
{(const void*)w23345, "roadpages.js:28 start"},
{(const void*)w23491, "roadcards.js:118 draw"},
{(const void*)w23714, "careerview.js:281 function"},
{(const void*)w23746, "main.js:40 function"},
{(const void*)w23761, "main.js:87 tick"},
{(const void*)w23812, "main.js:235 function"},
{(const void*)w24069, "main.js:463 put6"},
{(const void*)w24122, "main.js:511 function"},
{(const void*)w24212, "main.js:587 function"},
{(const void*)w24225, "main.js:594 function"},
{(const void*)w24284, "main.js:634 function"},
{(const void*)w24341, "main.js:820 function"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
