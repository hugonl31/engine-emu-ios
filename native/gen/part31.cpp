#include "game.hpp"
// cell3 446
Value f5(Value c2_8538, Value w_8532, Value x_8525) { 
return ((less(c2_8538, TX(10), 3) && less(c2_8538, TX(14), 2)) ? w_8532 : get(({ const Value t63 = x_8525; ({ const Value t64[] = {c2_8538}; invoke(t63, NM(28), SITE(53), t64, uint32_t(1)); }); }), NM(29), SITE(54)));
}
// curve9 23469
Value f244(Value pts3_10383, Value loop2_10384, Value go4_10333, Value p_10323) { 
Value n3_10385 = lengthOf(pts3_10383, SITE(1721));
if (!truthy(n3_10385)) {
return undefined;
}
Value m3_10387 = (truthy(loop2_10384) ? n3_10385 : Value((num(n3_10385) - 1.0)));

Value s2_10389 = element(pts3_10383, 0.0);
if (truthy(({ const Value t3395 = loop2_10384; !truthy(t3395) ? t3395 : get(s2_10389, NM(61), SITE(1722)); }))) {
{
Value e_10397 = f245((num(n3_10385) - 1.0), loop2_10384, pts3_10383, n3_10385); double f3_10398 = ({ double t3398 = ({ Value t3396 = get(s2_10389, NM(8), SITE(1723)); (num(t3396) - num(get(e_10397, NM(8), SITE(1724)))); }); std::atan2(t3398, ({ Value t3397 = get(s2_10389, NM(7), SITE(1725)); (num(t3397) - num(get(e_10397, NM(7), SITE(1726)))); })); }); double g_10399 = (({ double t3401 = ({ Value t3399 = get(f245(1.0, loop2_10384, pts3_10383, n3_10385), NM(8), SITE(1727)); (num(t3399) - num(get(s2_10389, NM(8), SITE(1728)))); }); std::atan2(t3401, ({ Value t3400 = get(f245(1.0, loop2_10384, pts3_10383, n3_10385), NM(7), SITE(1729)); (num(t3400) - num(get(s2_10389, NM(7), SITE(1730)))); })); }) - f3_10398);
(void)({ Arr* t3402 = array(1); spread(t3402, ({ Value t3411 = f245(1.0, loop2_10384, pts3_10383, n3_10385); f246(s2_10389, t3411, ({ double t3409 = (num(get(s2_10389, NM(61), SITE(1731))) * std::fabs(std::tan((std::atan2(std::sin(g_10399), std::cos(g_10399)) / 2.0)))); double t3410 = (0.5 * ({ double t3405 = ({ Value t3403 = get(f245(1.0, loop2_10384, pts3_10383, n3_10385), NM(7), SITE(1732)); (num(t3403) - num(get(s2_10389, NM(7), SITE(1733)))); }); Jhypot(t3405, ({ Value t3404 = get(f245(1.0, loop2_10384, pts3_10383, n3_10385), NM(8), SITE(1734)); (num(t3404) - num(get(s2_10389, NM(8), SITE(1735)))); })); })); Jmin(Jmin(t3409, t3410), (0.5 * ({ double t3408 = ({ Value t3406 = get(e_10397, NM(7), SITE(1736)); (num(t3406) - num(get(s2_10389, NM(7), SITE(1737)))); }); Jhypot(t3408, ({ Value t3407 = get(e_10397, NM(8), SITE(1738)); (num(t3407) - num(get(s2_10389, NM(8), SITE(1739)))); })); }))); })); })); const Value t3402r = call(go4_10333, undefined, t3402->a, uint32_t(t3402->n)); keep(t3402); t3402r; });
}
} else {
(void)({ const Value t3412[] = {get(s2_10389, NM(7), SITE(1740)), get(s2_10389, NM(8), SITE(1741))}; call(go4_10333, undefined, t3412, uint32_t(2)); });
}
double i_10390 = 0.0;
if (truthy(({ const Value t3416 = ({ const Value t3413 = loop2_10384; !truthy(t3413) ? t3413 : Value(!truthy(get(s2_10389, NM(186), SITE(1742)))); }); !truthy(t3416) ? t3416 : Value(!truthy(({ const Value t3414 = pts3_10383; ({ const Value t3415[] = {Value(function(w247, "", 1, {}, 2))}; invoke(t3414, NM(73), SITE(1743), t3415, uint32_t(1)); }); }))); }))) {
{
(void)f237(p_10323, ({ Arr* t3417 = array(2); spread(t3417, pts3_10383); t3417->push(s2_10389); Value{t3417}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t3418 = loop2_10384; !truthy(t3418) ? t3418 : Value(!truthy(get(s2_10389, NM(186), SITE(1744)))); }))) {
{
while (!truthy(get(element(pts3_10383, i_10390), NM(186), SITE(1745)))) {
(i_10390 = (i_10390 + 1.0));
}
(void)({ const Value t3419 = p_10323; ({ const Value t3420[] = {get(element(pts3_10383, i_10390), NM(7), SITE(1746)), get(element(pts3_10383, i_10390), NM(8), SITE(1747))}; invoke(t3419, NM(326), SITE(1748), t3420, uint32_t(2)); }); });
}
}
{ Value e_10401 = add(Value(i_10390), m3_10387);
for (; less(Value(i_10390), e_10401, 0); ) {
{
Value a2_10402 = f245(i_10390, loop2_10384, pts3_10383, n3_10385); Value b_10403 = f245((i_10390 + 1.0), loop2_10384, pts3_10383, n3_10385); Value nxt_10404 = (truthy(({ const Value t3422 = loop2_10384; truthy(t3422) ? t3422 : Value(less(Value((i_10390 + 2.0)), n3_10385, 0)); })) ? f245((i_10390 + 2.0), loop2_10384, pts3_10383, n3_10385) : null);
if (truthy(get(b_10403, NM(129), SITE(1749)))) {
{
(void)f238(p_10323, a2_10402, b_10403);
(i_10390 = (i_10390 + 1.0));
continue;
}
}
if (truthy(({ const Value t3423 = get(a2_10402, NM(186), SITE(1750)); !truthy(t3423) ? t3423 : get(b_10403, NM(186), SITE(1751)); }))) {
{
if (truthy(({ const Value t3424 = get(b_10403, NM(61), SITE(1752)); !truthy(t3424) ? t3424 : nxt_10404; }))) {
{
double f3_10406 = ({ double t3427 = ({ Value t3425 = get(b_10403, NM(8), SITE(1753)); (num(t3425) - num(get(a2_10402, NM(8), SITE(1754)))); }); std::atan2(t3427, ({ Value t3426 = get(b_10403, NM(7), SITE(1755)); (num(t3426) - num(get(a2_10402, NM(7), SITE(1756)))); })); });
double g_10407 = (({ double t3430 = ({ Value t3428 = get(nxt_10404, NM(8), SITE(1757)); (num(t3428) - num(get(b_10403, NM(8), SITE(1758)))); }); std::atan2(t3430, ({ Value t3429 = get(nxt_10404, NM(7), SITE(1759)); (num(t3429) - num(get(b_10403, NM(7), SITE(1760)))); })); }) - f3_10406);
(void)(g_10407 = ({ double t3431 = std::sin(g_10407); std::atan2(t3431, std::cos(g_10407)); }));
double m4_10408 = ({ double t3439 = ({ Value t3432 = get(b_10403, NM(61), SITE(1761)); (num(t3432) * std::fabs(std::tan((g_10407 / 2.0)))); }); double t3440 = (0.5 * ({ double t3435 = ({ Value t3433 = get(b_10403, NM(7), SITE(1762)); (num(t3433) - num(get(a2_10402, NM(7), SITE(1763)))); }); Jhypot(t3435, ({ Value t3434 = get(b_10403, NM(8), SITE(1764)); (num(t3434) - num(get(a2_10402, NM(8), SITE(1765)))); })); })); Jmin(Jmin(t3439, t3440), (0.5 * ({ double t3438 = ({ Value t3436 = get(nxt_10404, NM(7), SITE(1766)); (num(t3436) - num(get(b_10403, NM(7), SITE(1767)))); }); Jhypot(t3438, ({ Value t3437 = get(nxt_10404, NM(8), SITE(1768)); (num(t3437) - num(get(b_10403, NM(8), SITE(1769)))); })); }))); }); const Value t3441 = listOf(f246(b_10403, a2_10402, m4_10408)); Value x_10409 = element(t3441, 0.0); Value y_10410 = element(t3441, 1.0); const Value t3442 = listOf(f246(b_10403, nxt_10404, m4_10408)); Value u_10411 = element(t3442, 0.0); Value v_10412 = element(t3442, 1.0);
(void)({ const Value t3443 = p_10323; ({ const Value t3444[] = {x_10409, y_10410}; invoke(t3443, NM(276), SITE(1770), t3444, uint32_t(2)); }); });
(void)({ Value t3445 = made(SHAPE(33), {x_10409, y_10410}); f238(p_10323, t3445, made(SHAPE(34), {u_10411, v_10412, Value(std::tan((g_10407 / 4.0)))})); });
}
} else {
(void)({ const Value t3446 = p_10323; ({ const Value t3447[] = {get(b_10403, NM(7), SITE(1771)), get(b_10403, NM(8), SITE(1772))}; invoke(t3446, NM(276), SITE(1773), t3447, uint32_t(2)); }); });
}
(i_10390 = (i_10390 + 1.0));
continue;
}
}
Value run10_10405 = listed({a2_10402});
do {
(void)({ const Value t3448 = run10_10405; ({ const Value t3449[] = {f245((i_10390 = (i_10390 + 1.0)), loop2_10384, pts3_10383, n3_10385)}; invoke(t3448, NM(2), SITE(1774), t3449, uint32_t(1)); }); });
} while ((less(Value(i_10390), e_10401, 0) && !truthy(get(f245(i_10390, loop2_10384, pts3_10383, n3_10385), NM(186), SITE(1775)))));
(void)f237(p_10323, run10_10405, undefined);
}
} }
return undefined;
}
// fittings 37777
Value f379(Value w_11263, Value t_11264, double a2_11265, double b_11266, Value K2_11267) { Globals& G = *now_; if (missing(K2_11267)) K2_11267 = ({ const Value t5889[] = {w_11263, t_11264}; call(G.kitOf3_1017, undefined, t5889, uint32_t(2)); }); 
Value l_11268 = Value(array()); double len3_11269 = ({ Value t5890 = get(t_11264, NM(101), SITE(3562)); (num(t5890) - num(get(t_11264, NM(103), SITE(3563)))); });
if ((len3_11269 > 180.0)) {
(void)({ Value t5891 = get(K2_11267, NM(473), SITE(3564)); double t5892 = Jmin((num(get(K2_11267, NM(473), SITE(3565))) * 0.5), (len3_11269 * 0.5)); f380(t5891, t5892, listed({get(K2_11267, NM(474), SITE(3566))}), TX(490), a2_11265, t_11264, len3_11269, b_11266, l_11268); });
}
(void)({ Value t5893 = get(K2_11267, NM(475), SITE(3567)); f380(t5893, Jmin(64.0, (len3_11269 * 0.32)), listed({Value((-1.0)), Value(1.0)}), TX(491), a2_11265, t_11264, len3_11269, b_11266, l_11268); });
(void)({ Value t5894 = get(K2_11267, NM(476), SITE(3568)); f380(t5894, 25.0, listed({Value((-1.0)), Value(1.0)}), TX(178), a2_11265, t_11264, len3_11269, b_11266, l_11268); });
return l_11268;
}
// function 39894
Value w510(const Call& c) { (void)c;   const Value Y_12112 = c.fn->held_()[0];  Value d_12132 = c[0]; Value i_12133 = c[1]; 
return add(element(Y_12112, i_12133), d_12132);
}
// function 41332
Value w561(const Call& c) { Globals& G = *now_; (void)c;   const Value world_12626 = c.fn->held_()[0]; const Value dom_12637 = c.fn->held_()[1]; const Value c2_12634 = c.fn->held_()[2];  Value a2_12650 = c[0]; Value b_12651 = c[1]; 
return Value(({ Value t8129 = f559(1.0, ({ const Value t8125 = G.NAMES3_1227; ({ const Value t8126[] = {a2_12650}; invoke(t8125, NM(229), SITE(5081), t8126, uint32_t(1)); }); }), world_12626, dom_12637, c2_12634); (num(t8129) - num(f559(1.0, ({ const Value t8127 = G.NAMES3_1227; ({ const Value t8128[] = {b_12651}; invoke(t8127, NM(229), SITE(5082), t8128, uint32_t(1)); }); }), world_12626, dom_12637, c2_12634))); }));
}
// raceBends 48449
Value w651(const Call& c) { Globals& G = *now_; (void)c;     Value d_13373 = c[0]; const Value t9833 = c[1]; needObject(t9833); Value L5_13374 = get(t9833, NM(207), SITE(6114)); Value turn8_13375 = get(t9833, NM(639), SITE(6115)); Value R6_13376 = get(t9833, NM(329), SITE(6116)); Value items_13377 = get(t9833, NM(663), SITE(6117)); 
Value F6_13378 = ({ Value t9835 = G.FEEL_1459; element(t9835, ({ const Value t9834[] = {R6_13376}; call(G.feelOf_1461, undefined, t9834, uint32_t(1)); })); }); Value arcs_13379 = Value(array()); Value calm2_13380 = ({ const Value t9838 = ({ const Value t9836 = items_13377; ({ const Value t9837[] = {Value(function(w652, "", 1, {}, 2))}; invoke(t9836, NM(70), SITE(6118), t9837, uint32_t(1)); }); }); ({ const Value t9839[] = {Value(function(w653, "", 1, {}, 2))}; invoke(t9838, NM(16), SITE(6119), t9839, uint32_t(1)); }); }); double stop2_13381 = (num(L5_13374) - 760.0);
Box* x_13382 = box(({ const Value t9840 = d_13373; ({ const Value t9841[] = {Value(140.0), Value(420.0)}; invoke(t9840, NM(664), SITE(6120), t9841, uint32_t(2)); }); })); Box* psi_13383 = box(Value(0.0)); Box* side8_13384 = box(({ const Value t9842 = d_13373; invoke(t9842, NM(653), SITE(6121), nullptr, uint32_t(0)); })); Box* over25_13385 = box(Value(false));


Value PLAY3_13391 = made(SHAPE(99), {Value(function(w661, "sweep", 0, {F6_13378, d_13373, Value(reinterpret_cast<uint64_t>(side8_13384), 0), Value(reinterpret_cast<uint64_t>(x_13382), 0), Value(stop2_13381), Value(reinterpret_cast<uint64_t>(over25_13385), 0), arcs_13379, Value(reinterpret_cast<uint64_t>(psi_13383), 0), L5_13374, turn8_13375, calm2_13380}, 0)), Value(function(w662, "hard", 0, {F6_13378, d_13373, Value(reinterpret_cast<uint64_t>(x_13382), 0), Value(reinterpret_cast<uint64_t>(side8_13384), 0), Value(stop2_13381), Value(reinterpret_cast<uint64_t>(over25_13385), 0), arcs_13379, Value(reinterpret_cast<uint64_t>(psi_13383), 0), L5_13374, turn8_13375, calm2_13380}, 0)), Value(function(w663, "ess", 0, {d_13373, Value(reinterpret_cast<uint64_t>(over25_13385), 0), F6_13378, Value(reinterpret_cast<uint64_t>(x_13382), 0), Value(reinterpret_cast<uint64_t>(side8_13384), 0), Value(stop2_13381), arcs_13379, Value(reinterpret_cast<uint64_t>(psi_13383), 0), L5_13374, turn8_13375, calm2_13380}, 0)), Value(function(w664, "pair", 0, {F6_13378, Value(reinterpret_cast<uint64_t>(over25_13385), 0), d_13373, Value(reinterpret_cast<uint64_t>(side8_13384), 0), Value(reinterpret_cast<uint64_t>(x_13382), 0), Value(stop2_13381), arcs_13379, Value(reinterpret_cast<uint64_t>(psi_13383), 0), L5_13374, turn8_13375, calm2_13380}, 0))});
{ double n3_13423 = 0.0;
for (; ((n3_13423 < 400.0) && !truthy(over25_13385->v)); (n3_13423 = (n3_13423 + 1.0))) {
(void)({ const Value t9844 = PLAY3_13391; const Value t9845 = element(t9844, ({ Value t9850 = (equal(F6_13378, get(G.FEEL_1459, NM(669), SITE(6124))) ? listed({TX(617), TX(618), TX(619), TX(617)}) : listed({TX(617), TX(619), TX(618), (truthy(({ const Value t9848 = d_13373; ({ const Value t9849[] = {Value(0.4)}; invoke(t9848, NM(668), SITE(6123), t9849, uint32_t(1)); }); })) ? TX(620) : (truthy(({ const Value t9846 = d_13373; ({ const Value t9847[] = {Value(0.5)}; invoke(t9846, NM(668), SITE(6122), t9847, uint32_t(1)); }); })) ? TX(619) : TX(617)))})); element(t9850, Jmod(n3_13423, 4.0)); })); call(t9845, t9844, nullptr, uint32_t(0)); });
} }
double from4_13392 = ({ Value t9856 = (truthy(lengthOf(arcs_13379, SITE(6129))) ? add(({ Value t9855 = get(({ const Value t9851 = arcs_13379; ({ const Value t9852[] = {Value((-1.0))}; invoke(t9851, NM(81), SITE(6125), t9852, uint32_t(1)); }); }), NM(7), SITE(6126)); add(t9855, get(({ const Value t9853 = arcs_13379; ({ const Value t9854[] = {Value((-1.0))}; invoke(t9853, NM(81), SITE(6127), t9854, uint32_t(1)); }); }), NM(85), SITE(6128))); }), Value(20.0)) : Value(200.0)); Jmax(num(t9856), (num(L5_13374) - 1100.0)); }); double len3_13393 = ((num(L5_13374) - from4_13392) - 100.0); double ramp_13394 = Jmin(200.0, (len3_13393 / 4.0)); double last4_13395 = ((num(turn8_13375) - num(psi_13383->v)) / (len3_13393 - ramp_13394));
(void)({ const Value t9857 = arcs_13379; ({ const Value t9858[] = {made(SHAPE(100), {Value(from4_13392), Value(len3_13393), Value(ramp_13394), Value(last4_13395), psi_13383->v, Value(std::fabs((1.0 / ({ const double t9859 = last4_13395; truthy(t9859) ? t9859 : 1e-9; }))))})}; invoke(t9857, NM(2), SITE(6130), t9858, uint32_t(1)); }); });
return arcs_13379;
}
// name 48832
Value w703(const Call& c) { (void)c;   const Value r4_13504 = c.fn->held_()[0]; const Value c2_13502 = c.fn->held_()[1]; Box* NAMES14_13438 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f745(r4_13504, get(c2_13502, NM(199), SITE(6567)), NAMES14_13438);
}
// function 49178
Value w815(const Call& c) { (void)c;     Value p_14073 = c[0]; Value q2_14074 = c[1]; 
return Value(({ Value t11018 = get(p_14073, NM(103), SITE(6937)); (num(t11018) - num(get(q2_14074, NM(103), SITE(6938)))); }));
}
// seen 49272
Value f832(Value w_14174, double x_14175, Value side8_14176) { Globals& G = *now_; 
Value M7_14177 = ({ const Value t11080 = w_14174; Value t11079 = get(t11080, NM(783), SITE(6973)); if (!truthy(t11079)) { t11079 = construct(global(NM(679), SITE(6975)), nullptr, uint32_t(0)); set(t11080, NM(783), t11079, SITE(6974)); } t11079; }); double i_14178 = Jround((x_14175 / 40.0)); double key7_14179 = ((i_14178 * 2.0) + (less(side8_14176, Value(0.0), 1) ? 1.0 : 0.0));
Value v_14180 = ({ const Value t11081 = M7_14177; ({ const Value t11082[] = {Value(key7_14179)}; invoke(t11081, NM(75), SITE(6976), t11082, uint32_t(1)); }); });
if (({ Value t11083 = v_14180; !equal(t11083, ({ 0.0; undefined; })); })) {
return v_14180;
}
if (less(get(M7_14177, NM(111), SITE(6977)), Value(4000.0), 1)) {
(void)({ const Value t11084 = M7_14177; invoke(t11084, NM(530), SITE(6978), nullptr, uint32_t(0)); });
}
(void)(v_14180 = Value(0.0));
Value S44_14181 = get(w_14174, NM(588), SITE(6979)); double X_14182 = (i_14178 * 40.0); const Value t11087 = listOf(({ const Value t11085 = w_14174; ({ const Value t11086[] = {Value(X_14182)}; invoke(t11085, NM(684), SITE(6980), t11086, uint32_t(1)); }); })); Value a2_14183 = element(t11087, 0.0); Value b_14184 = element(t11087, 1.0); Value t_14185 = element(t11087, 2.0); Value A3_14186 = element(get(get(w_14174, NM(104), SITE(6981)), NM(675), SITE(6982)), a2_14183); Value B14_14187 = element(get(get(w_14174, NM(104), SITE(6983)), NM(675), SITE(6984)), b_14184); Value rv_14188 = (less(t_14185, Value(0.5), 0) ? ({ const Value t11088 = get(A3_14186, NM(701), SITE(6985)); truthy(t11088) ? t11088 : get(B14_14187, NM(701), SITE(6986)); }) : ({ const Value t11089 = get(B14_14187, NM(701), SITE(6987)); truthy(t11089) ? t11089 : get(A3_14186, NM(701), SITE(6988)); })); bool sea_14189 = !!truthy(({ const Value t11090 = get(A3_14186, NM(724), SITE(6989)); truthy(t11090) ? t11090 : get(B14_14187, NM(724), SITE(6990)); })); Value eye5_14190 = add(({ const Value t11091 = w_14174; ({ const Value t11092[] = {Value(X_14182)}; invoke(t11091, NM(42), SITE(6991), t11092, uint32_t(1)); }); }), Value(1.3));
if (!truthy(S44_14181)) {
return Value(0.0);
}
if (truthy(({ const Value t11093 = element(G.UNDER_1494, a2_14183); truthy(t11093) ? t11093 : element(G.UNDER_1494, b_14184); }))) {
{
(void)({ const Value t11094 = M7_14177; ({ const Value t11095[] = {Value(key7_14179), Value(0.0)}; invoke(t11094, NM(76), SITE(6992), t11095, uint32_t(2)); }); });
return Value(0.0);
}
}
bool lake4_14191 = (less(side8_14176, Value(0.0), 0) && less(({ const Value t11096 = get(get(S44_14181, NM(104), SITE(6993)), NM(615), SITE(6994)); ({ const Value t11097[] = {Value(X_14182), Value(60.0)}; invoke(t11096, NM(603), SITE(6995), t11097, uint32_t(2)); }); }), Value(0.9), 0));
double top3_14192 = (-9.0);
for (Walk t11098(G.LOOKS2_1495); t11098.next();) { Value z_14193 = t11098.now();
{
double d_14194 = (num(z_14193) - 34.0); Value h4_14195 = ({ const Value t11099 = S44_14181; ({ const Value t11100[] = {Value(X_14182), z_14193, side8_14176}; invoke(t11099, NM(640), SITE(6996), t11100, uint32_t(3)); }); }); Value wet7_14196 = ({ const bool t11107 = less(side8_14176, Value(0.0), 0); !t11107 ? Value(t11107) : ({ const Value t11106 = ({ const Value t11102 = ({ const Value t11101 = rv_14188; !truthy(t11101) ? t11101 : Value(less(h4_14195, get(rv_14188, NM(702), SITE(6997)), 0)); }); truthy(t11102) ? t11102 : Value((sea_14189 && less(h4_14195, Value(0.2), 0))); }); truthy(t11106) ? t11106 : ({ const bool t11105 = lake4_14191; !t11105 ? Value(t11105) : ({ const Value t11103 = get(get(S44_14181, NM(104), SITE(6998)), NM(615), SITE(6999)); ({ const Value t11104[] = {Value(X_14182), z_14193}; invoke(t11103, NM(754), SITE(7000), t11104, uint32_t(2)); }); }); }); }); }); Value at19_14197 = (truthy(({ const Value t11109 = ({ const Value t11108 = wet7_14196; !truthy(t11108) ? t11108 : rv_14188; }); !truthy(t11109) ? t11109 : Value(less(h4_14195, get(rv_14188, NM(702), SITE(7002)), 0)); })) ? get(rv_14188, NM(702), SITE(7001)) : Value(Jmax(num(h4_14195), 0.0))); double k_14198 = ((num(at19_14197) - num(eye5_14190)) / d_14194);
if (truthy(({ const Value t11110 = wet7_14196; !truthy(t11110) ? t11110 : Value((k_14198 > (top3_14192 - 0.012))); }))) {
{
(void)(v_14180 = Value(1.0));
break;
}
}
(void)(top3_14192 = Jmax(top3_14192, k_14198));
if (truthy(({ const Value t11117 = ({ const Value t11114 = ({ const Value t11113 = ({ const Value t11112 = ({ Value t11111 = G.DROPS_1493; element(t11111, get(get(w_14174, NM(104), SITE(7003)), NM(80), SITE(7004))); }); !truthy(t11112) ? t11112 : Value(less(z_14193, Value(120.0), 3)); }); !truthy(t11113) ? t11113 : Value(less(z_14193, Value(420.0), 2)); }); !truthy(t11114) ? t11114 : Value((k_14198 > (top3_14192 - 0.004))); }); !truthy(t11117) ? t11117 : Value(({ double t11116 = (num(eye5_14190) - num(h4_14195)); less(Value(t11116), ({ Value t11115 = G.DROPS_1493; element(t11115, get(get(w_14174, NM(104), SITE(7005)), NM(80), SITE(7006))); }), 1); })); }))) {
(void)(v_14180 = Value(Jmax(num(v_14180), 0.8)));
}
}
}
(void)({ const Value t11118 = M7_14177; ({ const Value t11119[] = {Value(key7_14179), v_14180}; invoke(t11118, NM(76), SITE(7007), t11119, uint32_t(2)); }); });
return v_14180;
}
// function 50009
Value w859(const Call& c) { (void)c;   const Value Ha_14466 = c.fn->held_()[0]; const double g3_14469 = num(c.fn->held_()[1]); const Value Xa_14465 = c.fn->held_()[2];  Value X_14470 = c[0]; 
return add(Ha_14466, Value((g3_14469 * (num(X_14470) - num(Xa_14465)))));
}
// crowd2 54158
Value f901(Value l_14832, Value id_14833, Value now4_14834, Value road7_14835) { Globals& G = *now_; 
if (equal(id_14833, TX(191))) {
return ({ const Value t12624[] = {Value(1.0), Value(0.75), ({ const Value t12625 = get(now4_14834, NM(65), SITE(8207)); truthy(t12625) ? t12625 : Value(0.0); })}; call(G.mix3_265, undefined, t12624, uint32_t(3)); });
}
double a2_14836 = 0.0; Value b_14837 = Value(0.0);
for (Walk t12626(l_14832); t12626.next();) { Value e_14838 = t12626.now();
{
if (truthy(({ const Value t12630 = element(e_14838, 4.0); !truthy(t12630) ? t12630 : Value(!truthy(({ const Value t12627 = e_14838; const Value t12628 = element(t12627, Value(4.0)); ({ const Value t12629[] = {now4_14834}; call(t12628, t12627, t12629, uint32_t(1)); }); }))); }))) {
continue;
}
(void)(a2_14836 = ({ double t12632 = a2_14836; (t12632 + ({ Value t12631 = element(e_14838, 1.0); (num(t12631) * num(f900(element(e_14838, 0.0), id_14833, now4_14834, road7_14835))); })); }));
(void)(b_14837 = ({ Value t12633 = b_14837; add(t12633, element(e_14838, 1.0)); }));
}
}
return Value(({ double t12635 = (less(b_14837, Value(0.0), 1) ? ({ double t12634 = a2_14836; (t12634 / num(b_14837)); }) : 1.0); Jmin(t12635, ((equal(road7_14835, TX(41)) || equal(road7_14835, TX(622))) ? 1.25 : 1.0)); }));
}
// leg3 56914
Value f949(Value q2_15263, Value far8_15264, Value hx7_15177, Value h4_15176, Value P15_15174, bool going2_15173, Value bone2_15192, Value shorts_15199, Value o_15166, Value skin4_15186, Value tr_15184, bool big4_15175, Value tint4_15171, Value shoe_15187, Box* few2_15188, Value got_15189, Value c2_15162, Value line10_15172, double w_15169) { Globals& G = *now_; 
Value a2_15265 = listed({add(hx7_15177, Value((truthy(far8_15264) ? (-0.02) : 0.02))), h4_15176}); Value b_15266 = (truthy(get(P15_15174, NM(212), SITE(8802))) ? listed({add(element(q2_15263, 0.0), hx7_15177), add(h4_15176, element(q2_15263, 1.0))}) : listed({add(element(q2_15263, 0.0), Value((going2_15173 ? 0.0 : 0.0))), add(element(q2_15263, 1.0), Value(0.05))})); const Value t13498 = listOf(({ const Value t13496[] = {a2_15265, b_15266, Value(0.432), Value(0.422), Value((truthy(({ const Value t13497 = get(P15_15174, NM(250), SITE(8803)); !truthy(t13497) ? t13497 : Value(!truthy(far8_15264)); })) ? 1.0 : 1.0))}; call(G.joint_1858, undefined, t13496, uint32_t(5)); })); Value kn_15267 = element(t13498, 0.0); Value ft_15268 = element(t13498, 1.0);
if (less(get(P15_15174, NM(245), SITE(8804)), Value(1.2), 1)) {
{
(void)({ const Value t13500 = ({ const Value t13499[] = {element(a2_15265, 0.0), element(ft_15268, 0.0), Value(0.5)}; call(G.mix6_1851, undefined, t13499, uint32_t(3)); }); put(kn_15267, Value(0.0), t13500); t13500; });
(void)({ const Value t13502 = add(({ const Value t13501[] = {element(a2_15265, 1.0), element(ft_15268, 1.0), Value(0.5)}; call(G.mix6_1851, undefined, t13501, uint32_t(3)); }), Value(0.02)); put(kn_15267, Value(1.0), t13502); t13502; });
}
}
(void)({ Value t13505 = listed({a2_15265, kn_15267, ft_15268}); f942(t13505, Value(0.125), (truthy(({ const Value t13504 = shorts_15199; truthy(t13504) ? t13504 : ({ const Value t13503 = get(o_15166, NM(151), SITE(8805)); !truthy(t13503) ? t13503 : Value(!truthy(get(o_15166, NM(880), SITE(8806)))); }); })) ? skin4_15186 : tr_15184), few2_15188, got_15189, c2_15162, big4_15175, line10_15172, w_15169); });
if (truthy(({ const Value t13510 = ({ const Value t13509 = ({ Value t13507; t13507 = ({ const Value t13508 = get(o_15166, NM(880), SITE(8807)); if (t13508.none()) goto L13506; get(t13508, NM(348), SITE(8808)); }); L13506: t13507; }); !truthy(t13509) ? t13509 : Value(!truthy(far8_15264)); }); !truthy(t13510) ? t13510 : Value(big4_15175); }))) {
(void)({ Value t13512 = listed({a2_15265, kn_15267, ft_15268}); f944(t13512, 0.03, ({ const Value t13511[] = {get(get(o_15166, NM(880), SITE(8809)), NM(348), SITE(8810))}; call(tint4_15171, undefined, t13511, uint32_t(1)); }), c2_15162, w_15169); });
}
if (truthy(shorts_15199)) {
(void)f942(listed({a2_15265, ({ const Value t13513[] = {a2_15265, kn_15267, Value(0.9)}; call(G.mid2_1854, undefined, t13513, uint32_t(3)); })}), Value(0.15), tr_15184, few2_15188, got_15189, c2_15162, big4_15175, line10_15172, w_15169);
}
(void)f942(listed({ft_15268, listed({({ Value t13514 = element(ft_15268, 0.0); add(t13514, Value((truthy(get(P15_15174, NM(212), SITE(8811))) ? 0.0 : 0.11))); }), ({ Value t13515 = element(ft_15268, 1.0); add(t13515, Value((truthy(get(P15_15174, NM(212), SITE(8812))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_15187, few2_15188, got_15189, c2_15162, big4_15175, line10_15172, w_15169);
return undefined;
}
// binoc 57399
Value w986(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value area6_15333 = c.fn->held_()[3];   
return ({ double t13978 = (num(y_15339) - 0.02); f963(x_15338, Value(t13978), 0.12, 0.06, ({ const Value t13977[] = {TX(514)}; call(tint4_15330, undefined, t13977, uint32_t(1)); }), undefined, area6_15333); });
}
// stinger 57598
Value w1039(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value line10_15331 = c.fn->held_()[3]; const Value c2_15327 = c.fn->held_()[4]; const Value w_15328 = c.fn->held_()[5];   
(void)({ Value t14210 = listed({listed({Value((num(x_15338) - 0.05)), Value((num(y_15339) - 0.04))}), listed({add(x_15338, Value(0.06)), add(y_15339, Value(0.02))})}); f964(t14210, 0.045, ({ const Value t14209[] = {TX(514)}; call(tint4_15330, undefined, t14209, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ Value t14212 = listed({listed({add(x_15338, Value(0.06)), add(y_15339, Value(0.02))}), listed({add(x_15338, Value(0.16)), Value((num(y_15339) - 0.02))})}); f964(t14212, 0.022, ({ const Value t14211[] = {TX(876)}; call(tint4_15330, undefined, t14211, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
return undefined;
}
// trace_ 58319
Value f1079(Value l_15657, Box* c2_15419) { 
(void)({ const Value t15120 = c2_15419->v; ({ const Value t15121[] = {element(element(l_15657, 0.0), 0.0), element(element(l_15657, 0.0), 1.0)}; invoke(t15120, NM(326), SITE(9624), t15121, uint32_t(2)); }); });
{ double i_15658 = 1.0;
for (; ({ double t15123 = i_15658; less(Value(t15123), lengthOf(l_15657, SITE(9625)), 2); }); (i_15658 = (i_15658 + 1.0))) {
{
Value a2_15659 = element(l_15657, ({ double t15124 = i_15658; Jmod(t15124, num(lengthOf(l_15657, SITE(9626)))); })); Value b_15660 = element(l_15657, ({ double t15125 = (i_15658 + 1.0); Jmod(t15125, num(lengthOf(l_15657, SITE(9627)))); }));
if ((i_15658 < 7.0)) {
(void)({ const Value t15126 = c2_15419->v; ({ const Value t15127[] = {element(a2_15659, 0.0), element(a2_15659, 1.0), Value((num(({ Value t15128 = element(a2_15659, 0.0); add(t15128, element(b_15660, 0.0)); })) / 2.0)), Value((num(({ Value t15129 = element(a2_15659, 1.0); add(t15129, element(b_15660, 1.0)); })) / 2.0))}; invoke(t15126, NM(327), SITE(9628), t15127, uint32_t(4)); }); });
} else {
(void)({ const Value t15130 = c2_15419->v; ({ const Value t15131[] = {element(a2_15659, 0.0), element(a2_15659, 1.0)}; invoke(t15130, NM(276), SITE(9629), t15131, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t15132 = c2_15419->v; invoke(t15132, NM(277), SITE(9630), nullptr, uint32_t(0)); });
return undefined;
}
// function 58384
Value w1083(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15419 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_15683 = c.fn->held_()[1]; const Value Y_15684 = c.fn->held_()[2]; const Value a2_15685 = c.fn->held_()[3]; const Value b_15686 = c.fn->held_()[4]; const Value pale2_15447 = c.fn->held_()[5]; const bool near15_15435 = truthy(c.fn->held_()[6]);   
(void)({ const Value t15211 = c2_15419->v; invoke(t15211, NM(119), SITE(9673), nullptr, uint32_t(0)); });
(void)({ const Value t15212 = c2_15419->v; ({ const Value t15213[] = {X_15683, Y_15684, a2_15685, b_15686, Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15212, NM(324), SITE(9674), t15213, uint32_t(7)); }); });
(void)({ Value t15216 = c2_15419->v; ({ const Value t15215 = ({ const Value t15214[] = {pale2_15447, TX(947), Value(0.6)}; call(G.blend3_1878, undefined, t15214, uint32_t(3)); }); set(t15216, NM(27), t15215, SITE(9675)); t15215; }); });
(void)({ const Value t15217 = c2_15419->v; invoke(t15217, NM(204), SITE(9676), nullptr, uint32_t(0)); });
if (near15_15435) {
{
(void)({ const Value t15218 = c2_15419->v; invoke(t15218, NM(119), SITE(9677), nullptr, uint32_t(0)); });
(void)({ const Value t15219 = c2_15419->v; ({ const Value t15220[] = {Value((num(X_15683) - 0.03)), Value((num(Y_15684) - (num(b_15686) * 0.8)))}; invoke(t15219, NM(326), SITE(9678), t15220, uint32_t(2)); }); });
(void)({ const Value t15221 = c2_15419->v; ({ const Value t15222[] = {Value((num(X_15683) - 0.03)), Value((num(Y_15684) - (num(b_15686) * 1.35)))}; invoke(t15221, NM(276), SITE(9679), t15222, uint32_t(2)); }); });
(void)({ const Value t15223 = c2_15419->v; ({ const Value t15224[] = {add(X_15683, Value(0.05)), Value((num(Y_15684) - (num(b_15686) * 0.8)))}; invoke(t15223, NM(326), SITE(9680), t15224, uint32_t(2)); }); });
(void)({ const Value t15225 = c2_15419->v; ({ const Value t15226[] = {add(X_15683, Value(0.055)), Value((num(Y_15684) - (num(b_15686) * 1.3)))}; invoke(t15225, NM(276), SITE(9681), t15226, uint32_t(2)); }); });
(void)({ Value t15228 = c2_15419->v; ({ const Value t15227 = get(c2_15419->v, NM(27), SITE(9682)); set(t15228, NM(289), t15227, SITE(9683)); t15227; }); });
(void)({ const double t15229 = 0.028; set(c2_15419->v, NM(290), Value(t15229), SITE(9684)); t15229; });
(void)({ const Value t15230 = c2_15419->v; invoke(t15230, NM(291), SITE(9685), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 61751
Value w1194(const Call& c) { (void)c;     Value v_16625 = c[0]; 
return Value((num(v_16625) * 0.8));
}
// function 62550
Value w1243(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_16874 = c.fn->held_()[0];  const Value t19189 = listOf(c[0]); Value x_16911 = element(t19189, 0.0); Value y_16912 = element(t19189, 1.0); Value q2_16913 = c[1]; 
return ({ const Value t19190 = c2_16874; const Value t19191 = element(t19190, (truthy(q2_16913) ? TX(257) : TX(258))); ({ const Value t19192[] = {({ const Value t19193 = self; ({ const Value t19194[] = {x_16911}; invoke(t19193, NM(477), SITE(12175), t19194, uint32_t(1)); }); }), ({ const Value t19195 = self; ({ const Value t19196[] = {y_16912}; invoke(t19195, NM(560), SITE(12176), t19196, uint32_t(1)); }); })}; call(t19191, t19190, t19192, uint32_t(2)); }); });
}
// function 63971
Value w1345(const Call& c) { (void)c;   const Value l_17381 = c.fn->held_()[0];  Value a2_17384 = c[0]; Value i_17385 = c[1]; 
return Value(({ const double t20688 = (less(i_17385, Value((num(lengthOf(l_17381, SITE(13058))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_17384, NM(370), Value(t20688), SITE(13059)); t20688; }));
}
// function 64458
Value w1428(const Call& c) { (void)c;     Value S44_17553 = c[0]; 
return ({ Obj* t21678 = object(5); copyInto(t21678, ({ const Value t21679 = S44_17553; ({ const Value t21680[] = {TX(1119)}; invoke(t21679, NM(425), SITE(13747), t21680, uint32_t(1)); }); })); t21678->put(NM(297), Value(2.0)); t21678->put(NM(469), TX(1476)); t21678->put(NM(286), Value(1.0)); t21678->put(NM(890), TX(1477)); Value{t21678}; });
}
// function 64574
Value w1457(const Call& c) { (void)c;   const Value S44_17601 = c.fn->held_()[0];  Value c2_17609 = c[0]; 
return Value(({ const double t21966 = (truthy(({ const Value t21964 = S44_17601; ({ const Value t21965[] = {Value(0.7)}; invoke(t21964, NM(124), SITE(13943), t21965, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_17609, NM(990), Value(t21966), SITE(13944)); t21966; }));
}
// function 65048
Value w1534(const Call& c) { (void)c;     Value a2_17773 = c[0]; 
return ({ const Value t23049 = a2_17773; ({ const Value t23050[] = {TX(1427), Value(6.0)}; invoke(t23049, NM(1131), SITE(14639), t23050, uint32_t(2)); }); });
}
// function 65099
Value w1546(const Call& c) { (void)c;     Value b_17791 = c[0]; 
return ({ const Value t23178 = b_17791; ({ const Value t23179[] = {Value(1.0)}; invoke(t23178, NM(143), SITE(14718), t23179, uint32_t(1)); }); });
}
// function 67143
static Sleeper g1767(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18386 = c.fn->held_()[0]; const Value i_18387 = c.fn->held_()[1]; const Value l_18385 = c.fn->held_()[2]; const Value S44_18384 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t27388 = a2_18386; ({ const Value t27389[] = {Value(({ double t27390 = (num(get(G.WC_2107, NM(1073), SITE(17551))) - 1.1); (t27390 - (num(i_18387) * 0.8)); })), Value(24.2), G.slow2_2145}; invoke(t27388, NM(1127), SITE(17552), t27389, uint32_t(3)); }); })});
(void)({ const double t27391 = 1.0; set(a2_18386, NM(370), Value(t27391), SITE(17553)); t27391; });
while (truthy(({ const Value t27394 = ({ const Value t27392 = l_18385; ({ const Value t27393[] = {Value(0.0), i_18387}; invoke(t27392, NM(74), SITE(17554), t27393, uint32_t(2)); }); }); ({ const Value t27395[] = {Value(function(w1768, "", 1, {}, 2))}; invoke(t27394, NM(73), SITE(17555), t27395, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27396 = a2_18386; ({ const Value t27397[] = {({ const Value t27398 = S44_18384; ({ const Value t27399[] = {TX(499), TX(1396), TX(498), TX(1129)}; invoke(t27398, NM(1128), SITE(17556), t27399, uint32_t(4)); }); }), ({ const Value t27400 = S44_18384; ({ const Value t27401[] = {Value(2.0), Value(4.0)}; invoke(t27400, NM(126), SITE(17557), t27401, uint32_t(2)); }); })}; invoke(t27396, NM(1131), SITE(17558), t27397, uint32_t(2)); }); })});
}
if (truthy(i_18387)) {
(void)(co_await Each{({ const Value t27402 = a2_18386; ({ const Value t27403[] = {Value((num(get(G.WC_2107, NM(1073), SITE(17559))) - 1.1)), Value(24.2), G.slow2_2145}; invoke(t27402, NM(1127), SITE(17560), t27403, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t27404[] = {S44_18384, a2_18386, ({ const Value t27405 = S44_18384; ({ const Value t27406[] = {Value(9.0), Value(16.0)}; invoke(t27405, NM(126), SITE(17561), t27406, uint32_t(2)); }); })}; call(G.toilet_7494, undefined, t27404, uint32_t(3)); })});
(void)({ const bool t27407 = true; set(a2_18386, NM(1072), Value(t27407), SITE(17562)); t27407; });
(void)(co_await Each{({ const Value t27408 = a2_18386; ({ const Value t27409[] = {({ Value t27410 = add(get(G.WC_2107, NM(1073), SITE(17563)), Value(1.4)); add(t27410, Value((num(i_18387) * 0.2))); }), Value(23.7), G.slow2_2145}; invoke(t27408, NM(1127), SITE(17564), t27409, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27411 = a2_18386; ({ const Value t27412[] = {Value(1.0), G.slow2_2145}; invoke(t27411, NM(143), SITE(17565), t27412, uint32_t(2)); }); })});
co_return undefined;
}
Value w1767(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1767(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68835
Value w1832(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18610 = c.fn->held_()[0];  Value a2_18615 = c[0]; Value i_18616 = c[1]; 
return ({ const Value t28811 = a2_18615; ({ const Value t28812[] = {Value(({ double t28813 = (num(get(S44_18610, NM(7), SITE(18462))) - 2.4); (t28813 + (num(i_18616) * 0.6)); })), get(S44_18610, NM(493), SITE(18463)), G.slow3_2163}; invoke(t28811, NM(1127), SITE(18464), t28812, uint32_t(3)); }); });
}
// function 68961
static Sleeper g1856(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18659 = c[0]; 
Value a2_18660 = ({ const Value t29085 = S44_18659; ({ const Value t29086[] = {TX(1363), TX(13)}; invoke(t29085, NM(1129), SITE(18647), t29086, uint32_t(2)); }); }); Value b_18661 = ({ const Value t29087 = S44_18659; ({ const Value t29088[] = {TX(1566), add(get(S44_18659, NM(7), SITE(18648)), Value(0.5)), get(S44_18659, NM(493), SITE(18649)), made(SHAPE(279), {({ const Value t29089 = S44_18659; ({ const Value t29090[] = {TX(1772), TX(1283), TX(1773)}; invoke(t29089, NM(1128), SITE(18650), t29090, uint32_t(3)); }); })})}; invoke(t29087, NM(411), SITE(18651), t29088, uint32_t(4)); }); }); Value k_18662 = ({ const Value t29091 = S44_18659; ({ const Value t29092[] = {TX(1436), Value((num(get(S44_18659, NM(7), SITE(18652))) - 0.5)), add(get(S44_18659, NM(493), SITE(18653)), Value(0.03))}; invoke(t29091, NM(411), SITE(18654), t29092, uint32_t(3)); }); });
(void)({ const Value t29093 = TX(1774); set(a2_18660, NM(891), t29093, SITE(18655)); t29093; });
(void)(co_await Each{({ const Value t29094 = a2_18660; ({ const Value t29095[] = {get(S44_18659, NM(7), SITE(18656)), get(S44_18659, NM(493), SITE(18657))}; invoke(t29094, NM(1127), SITE(18658), t29095, uint32_t(2)); }); })});
(void)({ const double t29096 = 1.0; set(a2_18660, NM(370), Value(t29096), SITE(18659)); t29096; });
(void)(co_await Each{({ const Value t29097 = a2_18660; ({ const Value t29098[] = {TX(804), ({ const Value t29099 = S44_18659; ({ const Value t29100[] = {Value(4.0), Value(7.0)}; invoke(t29099, NM(126), SITE(18660), t29100, uint32_t(2)); }); })}; invoke(t29097, NM(1131), SITE(18661), t29098, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29101 = a2_18660; ({ const Value t29102[] = {TX(1235), ({ const Value t29103 = S44_18659; ({ const Value t29104[] = {Value(5.0), Value(9.0)}; invoke(t29103, NM(126), SITE(18662), t29104, uint32_t(2)); }); })}; invoke(t29101, NM(1131), SITE(18663), t29102, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29105 = a2_18660; ({ const Value t29106[] = {TX(117), ({ const Value t29107 = S44_18659; ({ const Value t29108[] = {Value(3.0), Value(6.0)}; invoke(t29107, NM(126), SITE(18664), t29108, uint32_t(2)); }); })}; invoke(t29105, NM(1131), SITE(18665), t29106, uint32_t(2)); }); })});
if (truthy(({ const Value t29109 = S44_18659; ({ const Value t29110[] = {Value(0.6)}; invoke(t29109, NM(124), SITE(18666), t29110, uint32_t(1)); }); }))) {
{
Value c2_18663 = ({ const Value t29111 = S44_18659; ({ const Value t29112[] = {TX(1399), TX(9)}; invoke(t29111, NM(1129), SITE(18667), t29112, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t29113 = c2_18663; ({ const Value t29114[] = {add(get(S44_18659, NM(7), SITE(18668)), Value(1.3)), get(S44_18659, NM(493), SITE(18669))}; invoke(t29113, NM(1127), SITE(18670), t29114, uint32_t(2)); }); })});
(void)({ const double t29115 = (-1.0); set(c2_18663, NM(370), Value(t29115), SITE(18671)); t29115; });
(void)(co_await Each{({ const Value t29116 = S44_18659; ({ const Value t29117[] = {({ const Value t29118 = c2_18663; ({ const Value t29119[] = {TX(925), Value(2.0)}; invoke(t29118, NM(1131), SITE(18672), t29119, uint32_t(2)); }); }), ({ const Value t29120 = a2_18660; ({ const Value t29121[] = {TX(497), Value(3.0)}; invoke(t29120, NM(1131), SITE(18673), t29121, uint32_t(2)); }); })}; invoke(t29116, NM(292), SITE(18674), t29117, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29122 = S44_18659; ({ const Value t29123[] = {({ const Value t29124 = c2_18663; ({ const Value t29125[] = {TX(117), Value(4.0)}; invoke(t29124, NM(1131), SITE(18675), t29125, uint32_t(2)); }); }), ({ const Value t29126 = a2_18660; ({ const Value t29127[] = {TX(1209), Value(4.0)}; invoke(t29126, NM(1131), SITE(18676), t29127, uint32_t(2)); }); })}; invoke(t29122, NM(292), SITE(18677), t29123, uint32_t(2)); }); })});
(void)({ const Value t29128 = S44_18659; ({ const Value t29129[] = {({ const Value t29130 = c2_18663; ({ const Value t29131[] = {Value(1.0)}; invoke(t29130, NM(143), SITE(18678), t29131, uint32_t(1)); }); })}; invoke(t29128, NM(453), SITE(18679), t29129, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t29132 = a2_18660; ({ const Value t29133[] = {TX(1129), Value(2.0)}; invoke(t29132, NM(1131), SITE(18680), t29133, uint32_t(2)); }); })});
(void)({ const bool t29134 = true; set(k_18662, NM(1135), Value(t29134), SITE(18681)); t29134; });
(void)({ const double t29135 = 1.0; set(b_18661, NM(1142), Value(t29135), SITE(18682)); t29135; });
(void)({ const bool t29136 = true; set(b_18661, NM(1135), Value(t29136), SITE(18683)); t29136; });
(void)(co_await Each{({ const Value t29137 = a2_18660; ({ const Value t29138[] = {Value((-1.0))}; invoke(t29137, NM(143), SITE(18684), t29138, uint32_t(1)); }); })});
co_return undefined;
}
Value w1856(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1856(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69110
static Sleeper g1881(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18726 = c[0]; 
Value a2_18727 = ({ const Value t29459 = S44_18726; ({ const Value t29460[] = {TX(1399), TX(13)}; invoke(t29459, NM(1129), SITE(18901), t29460, uint32_t(2)); }); }); Value b_18728 = ({ const Value t29461 = S44_18726; ({ const Value t29462[] = {TX(1118), TX(13)}; invoke(t29461, NM(1129), SITE(18902), t29462, uint32_t(2)); }); }); Value c2_18729 = ({ const Value t29463 = S44_18726; ({ const Value t29464[] = {TX(1366), null, made(SHAPE(287), {add(element(get(S44_18726, NM(603), SITE(18903)), 1.0), Value(1.0)), get(S44_18726, NM(493), SITE(18904))})}; invoke(t29463, NM(1130), SITE(18905), t29464, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29465 = S44_18726; ({ const Value t29466[] = {({ const Value t29467 = a2_18727; ({ const Value t29468[] = {Value((num(get(S44_18726, NM(7), SITE(18906))) - 0.8)), get(S44_18726, NM(493), SITE(18907))}; invoke(t29467, NM(1127), SITE(18908), t29468, uint32_t(2)); }); }), ({ const Value t29469 = b_18728; ({ const Value t29470[] = {Value((num(get(S44_18726, NM(7), SITE(18909))) - 1.9)), get(S44_18726, NM(493), SITE(18910))}; invoke(t29469, NM(1127), SITE(18911), t29470, uint32_t(2)); }); })}; invoke(t29465, NM(292), SITE(18912), t29466, uint32_t(2)); }); })});
(void)({ const double t29472 = ({ const double t29471 = 1.0; set(b_18728, NM(370), Value(t29471), SITE(18913)); t29471; }); set(a2_18727, NM(370), Value(t29472), SITE(18914)); t29472; });
(void)({ const double t29473 = (-1.0); set(c2_18729, NM(370), Value(t29473), SITE(18915)); t29473; });
(void)(co_await Each{({ const Value t29474 = c2_18729; ({ const Value t29475[] = {add(get(S44_18726, NM(7), SITE(18916)), Value(1.6)), get(S44_18726, NM(493), SITE(18917)), made(SHAPE(270), {Value(1.0)})}; invoke(t29474, NM(1127), SITE(18918), t29475, uint32_t(3)); }); })});
double t_18730 = 0.0;
Value x02_18731 = get(c2_18729, NM(7), SITE(18919));
while ((t_18730 < 1.0)) {
{
(void)(t_18730 = Jmin(1.0, ({ double t29476 = t_18730; (t29476 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t29477 = (num(x02_18731) - (1.7 * t_18730)); set(c2_18729, NM(7), Value(t29477), SITE(18920)); t29477; });
(void)({ const double t29479 = ({ double t29478 = ((4.0 * 1.35) * t_18730); (t29478 * (1.0 - t_18730)); }); set(c2_18729, NM(145), Value(t29479), SITE(18921)); t29479; });
}
}
(void)({ const double t29480 = 0.0; set(c2_18729, NM(145), Value(t29480), SITE(18922)); t29480; });
(void)({ const Value t29481 = S44_18726; ({ const Value t29482[] = {TX(1440), Value((-22.0)), b_18728}; invoke(t29481, NM(1113), SITE(18923), t29482, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29483 = S44_18726; ({ const Value t29484[] = {({ const Value t29485 = a2_18727; ({ const Value t29486[] = {TX(1428), Value(2.0)}; invoke(t29485, NM(1131), SITE(18924), t29486, uint32_t(2)); }); }), ({ const Value t29487 = b_18728; ({ const Value t29488[] = {TX(1382), Value(2.0)}; invoke(t29487, NM(1131), SITE(18925), t29488, uint32_t(2)); }); })}; invoke(t29483, NM(292), SITE(18926), t29484, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29489 = a2_18727; ({ const Value t29490[] = {TX(1235), Value(4.0)}; invoke(t29489, NM(1131), SITE(18927), t29490, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29491 = S44_18726; ({ const Value t29492[] = {({ const Value t29493 = c2_18729; ({ const Value t29494[] = {Value((num(element(get(S44_18726, NM(603), SITE(18928)), 0.0)) - 2.0)), get(S44_18726, NM(493), SITE(18929)), made(SHAPE(270), {Value(2.0)})}; invoke(t29493, NM(1127), SITE(18930), t29494, uint32_t(3)); }); }), ({ const Value t29495 = Value(function(w1882, "", 0, {S44_18726, a2_18727}, 0)); call(t29495, undefined, nullptr, uint32_t(0)); }), ({ const Value t29496 = Value(function(w1883, "", 0, {S44_18726, b_18728}, 0)); call(t29496, undefined, nullptr, uint32_t(0)); })}; invoke(t29491, NM(292), SITE(18931), t29492, uint32_t(3)); }); })});
(void)({ const bool t29497 = true; set(c2_18729, NM(1135), Value(t29497), SITE(18932)); t29497; });
co_return undefined;
}
Value w1881(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1881(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 72669
Value w1957(const Call& c) { Globals& G = *now_; (void)c;     Value p_19229 = c[0]; 
return ({ const Value t30812[] = {p_19229, Value(72.0)}; call(G.cells_2259, undefined, t30812, uint32_t(2)); });
}
// dirt 79853
Value f2138(Value K2_21081, Value R6_21082, Value t_21083, double a2_21084, double b_21085) { Globals& G = *now_; 
const Value t34141 = K2_21081; needObject(t34141); Value c2_21086 = get(t34141, NM(186), SITE(22008)); Value PX_21087 = get(t34141, NM(592), SITE(22009)); Value PY_21088 = get(t34141, NM(593), SITE(22010)); Value world_21089 = get(t34141, NM(500), SITE(22011)); Value css12_21090 = get(t34141, NM(555), SITE(22012)); Value mixc18_21091 = get(t34141, NM(556), SITE(22013)); Value L5_21092 = get(t34141, NM(207), SITE(22014)); Value frost_21093 = get(t34141, NM(584), SITE(22015)); Value smear_21094 = get(t34141, NM(645), SITE(22016)); Value WHITE36_21095 = get(t34141, NM(1225), SITE(22017)); Value BLACK23_21096 = get(t34141, NM(1226), SITE(22018)); Value hash3_21097 = get(t34141, NM(1412), SITE(22019)); Value noise4_21098 = get(t34141, NM(1415), SITE(22020)); Value here3_21099 = get(t34141, NM(501), SITE(22021)); Value white2_21100 = get(t34141, NM(613), SITE(22022)); Value H7_21101 = get(world_21089, NM(42), SITE(22023)); Value sd_21102 = get(world_21089, NM(492), SITE(22024)); Value RR_21103 = ({ const Value t34142 = world_21089; ({ const Value t34143[] = {Value(a2_21084)}; invoke(t34142, NM(690), SITE(22025), t34143, uint32_t(1)); }); }); Value q2_21104 = ({ const Value t34144[] = {get(world_21089, NM(104), SITE(22026)), RR_21103}; call(G.soilOf_312, undefined, t34144, uint32_t(2)); }); Value soil_21105 = ({ const Value t34145[] = {({ const Value t34146[] = {({ const Value t34147 = L5_21092; ({ const Value t34148[] = {q2_21104}; invoke(t34147, NM(193), SITE(22027), t34148, uint32_t(1)); }); }), Value(0.7)}; call(frost_21093, undefined, t34146, uint32_t(2)); }), get(L5_21092, NM(104), SITE(22028)), Value((0.18 * num(get(L5_21092, NM(65), SITE(22029)))))}; call(mixc18_21091, undefined, t34145, uint32_t(3)); }); Value wet7_21106 = ({ const Value t34149[] = {({ const Value t34150 = get(here3_21099, NM(754), SITE(22030)); truthy(t34150) ? t34150 : Value(0.0); })}; call(G.clamp11_2535, undefined, t34149, uint32_t(1)); }); Value body3_21107 = ({ const Value t34151[] = {soil_21105, ({ const Value t34152[] = {({ const Value t34153[] = {soil_21105, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc18_21091, undefined, t34153, uint32_t(3)); }), BLACK23_21096, Value(0.3)}; call(mixc18_21091, undefined, t34152, uint32_t(3)); }), Value((0.75 * num(wet7_21106)))}; call(mixc18_21091, undefined, t34151, uint32_t(3)); }); Value calm2_21108 = ({ const Value t34154[] = {Value((1.0 - (num(smear_21094) / 2.0)))}; call(G.clamp11_2535, undefined, t34154, uint32_t(1)); }); Value e0_21109 = Value(function(w2139, "e0", 1, {world_21089, noise4_21098, sd_21102, calm2_21108}, 2)); Value e1_21110 = Value(function(w2140, "e1", 1, {world_21089, noise4_21098, sd_21102, calm2_21108}, 2));
Value g_21112 = Value(function(w2142, "g", 1, {t_21083}, 2));
(void)({ g_21112; undefined; });
(void)({ const Value t34155[] = {K2_21081, R6_21082, e0_21109, e1_21110, Value(a2_21084), Value(b_21085)}; call(G.band4_2537, undefined, t34155, uint32_t(6)); });
(void)({ const Value t34157 = ({ const Value t34156[] = {body3_21107}; call(css12_21090, undefined, t34156, uint32_t(1)); }); set(c2_21086, NM(27), t34157, SITE(22031)); t34157; });
(void)({ const Value t34158 = c2_21086; invoke(t34158, NM(204), SITE(22032), nullptr, uint32_t(0)); });
if ((({ Value t34159 = get(t_21083, NM(60), SITE(22033)); less(t34159, get(R6_21082, NM(498), SITE(22034)), 1); }) || ({ Value t34160 = get(t_21083, NM(129), SITE(22035)); less(t34160, get(R6_21082, NM(499), SITE(22036)), 0); }))) {
{
for (Walk t34161(listed({get(t_21083, NM(60), SITE(22037)), get(t_21083, NM(129), SITE(22038))})); t34161.next();) { Value e_21118 = t34161.now();
if ((less(e_21118, get(R6_21082, NM(498), SITE(22039)), 1) && less(e_21118, get(R6_21082, NM(499), SITE(22040)), 0))) {
{
double d_21119 = (equal(e_21118, get(t_21083, NM(60), SITE(22041))) ? (-1.0) : 1.0);
(void)({ const Value t34162 = c2_21086; invoke(t34162, NM(119), SITE(22042), nullptr, uint32_t(0)); });
Value l_21120 = Value(array());
{ double k_21121 = 0.0;
for (; (k_21121 <= 9.0); (k_21121 = (k_21121 + 1.0))) {
{
double z_21122 = (28.0 + ((8.0 * k_21121) / 9.0));
(void)({ const Value t34164 = l_21120; ({ const Value t34165[] = {listed({add(e_21118, Value((d_21119 * (1.2 + (3.4 * num(({ const Value t34166[] = {sd_21102, Value(1745.0), Value(Jround(num(e_21118))), Value(k_21121)}; call(hash3_21097, undefined, t34166, uint32_t(4)); }))))))), Value(z_21122)})}; invoke(t34164, NM(2), SITE(22043), t34165, uint32_t(1)); }); });
}
} }
(void)({ const Value t34167 = c2_21086; ({ const Value t34168[] = {({ const Value t34169[] = {Value((num(e_21118) - (d_21119 * 0.1))), Value(28.0)}; call(PX_21087, undefined, t34169, uint32_t(2)); }), ({ const Value t34170[] = {({ const Value t34171[] = {e_21118}; call(H7_21101, undefined, t34171, uint32_t(1)); }), Value(28.0)}; call(PY_21088, undefined, t34170, uint32_t(2)); })}; invoke(t34167, NM(326), SITE(22044), t34168, uint32_t(2)); }); });
for (Walk t34172(l_21120); t34172.next();) { const Value t34173 = listOf(t34172.now()); Value X_21123 = element(t34173, 0.0); Value z_21124 = element(t34173, 1.0);
(void)({ const Value t34174 = c2_21086; ({ const Value t34175[] = {({ const Value t34176[] = {X_21123, z_21124}; call(PX_21087, undefined, t34176, uint32_t(2)); }), ({ const Value t34177[] = {({ const Value t34178[] = {X_21123}; call(H7_21101, undefined, t34178, uint32_t(1)); }), z_21124}; call(PY_21088, undefined, t34177, uint32_t(2)); })}; invoke(t34174, NM(276), SITE(22045), t34175, uint32_t(2)); }); });
}
(void)({ const Value t34179 = c2_21086; ({ const Value t34180[] = {({ const Value t34181[] = {Value((num(e_21118) - (d_21119 * 0.1))), Value(36.0)}; call(PX_21087, undefined, t34181, uint32_t(2)); }), ({ const Value t34182[] = {({ const Value t34183[] = {e_21118}; call(H7_21101, undefined, t34183, uint32_t(1)); }), Value(36.0)}; call(PY_21088, undefined, t34182, uint32_t(2)); })}; invoke(t34179, NM(276), SITE(22046), t34180, uint32_t(2)); }); });
(void)({ const Value t34184 = c2_21086; invoke(t34184, NM(277), SITE(22047), nullptr, uint32_t(0)); });
(void)({ const Value t34186 = ({ const Value t34185[] = {body3_21107, Value(0.75)}; call(css12_21090, undefined, t34185, uint32_t(2)); }); set(c2_21086, NM(27), t34186, SITE(22048)); t34186; });
(void)({ const Value t34187 = c2_21086; invoke(t34187, NM(204), SITE(22049), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t34188(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t34188.next();) { const Value t34189 = listOf(t34188.now()); Value z_21125 = element(t34189, 0.0); Value w_21126 = element(t34189, 1.0); Value k_21127 = element(t34189, 2.0);
{
(void)({ const Value t34190[] = {K2_21081, R6_21082, Value(function(w2143, "", 1, {z_21125, w_21126, noise4_21098, sd_21102}, 2)), Value(function(w2144, "", 1, {z_21125, w_21126, noise4_21098, sd_21102}, 2)), Value(a2_21084), Value(b_21085)}; call(G.band4_2537, undefined, t34190, uint32_t(6)); });
(void)({ const Value t34193 = ({ const Value t34191[] = {({ const Value t34192[] = {body3_21107, BLACK23_21096, Value(0.5)}; call(mixc18_21091, undefined, t34192, uint32_t(3)); }), add(k_21127, Value((0.12 * num(wet7_21106))))}; call(css12_21090, undefined, t34191, uint32_t(2)); }); set(c2_21086, NM(27), t34193, SITE(22050)); t34193; });
(void)({ const Value t34194 = c2_21086; invoke(t34194, NM(204), SITE(22051), nullptr, uint32_t(0)); });
}
}
for (Walk t34195(listed({Value(30.0), Value(31.9), Value(33.7)})); t34195.next();) { Value z_21130 = t34195.now();
{
(void)({ const Value t34196[] = {K2_21081, R6_21082, Value(function(w2145, "", 1, {z_21130, noise4_21098, sd_21102}, 2)), Value(function(w2146, "", 1, {z_21130}, 2)), Value(a2_21084), Value(b_21085)}; call(G.band4_2537, undefined, t34196, uint32_t(6)); });
(void)({ const Value t34199 = ({ const Value t34197[] = {({ const Value t34198[] = {body3_21107, WHITE36_21095, Value(0.35)}; call(mixc18_21091, undefined, t34198, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet7_21106))))}; call(css12_21090, undefined, t34197, uint32_t(2)); }); set(c2_21086, NM(27), t34199, SITE(22052)); t34199; });
(void)({ const Value t34200 = c2_21086; invoke(t34200, NM(204), SITE(22053), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34201 = c2_21086; invoke(t34201, NM(119), SITE(22054), nullptr, uint32_t(0)); });
{ double i_21133 = std::floor((a2_21084 / 0.8));
for (; ((i_21133 * 0.8) < b_21085); (i_21133 = (i_21133 + 1.0))) {
{
Value h4_21134 = ({ const Value t34203[] = {sd_21102, Value(1759.0), Value(i_21133)}; call(hash3_21097, undefined, t34203, uint32_t(3)); });
if (less(h4_21134, Value(0.62), 1)) {
continue;
}
double X_21135 = (({ double t34204 = i_21133; (t34204 + (num(h4_21134) / 0.62)); }) * 0.8); Value z_21136 = ({ Value t34209 = ({ const Value t34205[] = {({ const Value t34206 = world_21089; ({ const Value t34207[] = {Value(X_21135)}; invoke(t34206, NM(497), SITE(22055), t34207, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34205, uint32_t(1)); }); add(t34209, Value((7.6 * num(({ const Value t34208[] = {sd_21102, Value(1760.0), Value(i_21133)}; call(hash3_21097, undefined, t34208, uint32_t(3)); }))))); }); double w_21137 = ({ double t34211 = (0.05 + ((0.12 * Jpow(num(({ const Value t34210[] = {sd_21102, Value(1761.0), Value(i_21133)}; call(hash3_21097, undefined, t34210, uint32_t(3)); })), 3.0)) * 2.0)); (t34211 + (num(smear_21094) * 0.16)); }); double m3_21138 = ({ Value t34212 = get(K2_21081, NM(116), SITE(22056)); (num(t34212) / num(add(z_21136, get(K2_21081, NM(587), SITE(22057))))); });
if (((X_21135 > a2_21084) && (X_21135 < b_21085))) {
(void)({ const Value t34213 = c2_21086; ({ const Value t34214[] = {Value((num(({ const Value t34215[] = {Value(X_21135), z_21136}; call(PX_21087, undefined, t34215, uint32_t(2)); })) - (w_21137 * m3_21138))), Value((num(({ const Value t34216[] = {({ const Value t34217[] = {Value(X_21135)}; call(H7_21101, undefined, t34217, uint32_t(1)); }), z_21136}; call(PY_21088, undefined, t34216, uint32_t(2)); })) - (0.05 * m3_21138))), Value(((2.0 * w_21137) * m3_21138)), Value(Jmax(0.7, (0.05 * m3_21138)))}; invoke(t34213, NM(120), SITE(22058), t34214, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t34220 = ({ const Value t34218[] = {({ const Value t34219[] = {body3_21107, (less(white2_21100, Value(0.3), 1) ? WHITE36_21095 : BLACK23_21096), Value(0.42)}; call(mixc18_21091, undefined, t34219, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_21108)))))}; call(css12_21090, undefined, t34218, uint32_t(2)); }); set(c2_21086, NM(27), t34220, SITE(22059)); t34220; });
(void)({ const Value t34221 = c2_21086; invoke(t34221, NM(204), SITE(22060), nullptr, uint32_t(0)); });
if (truthy(({ const bool t34223 = less(wet7_21106, Value(0.25), 1); t34223 ? Value(t34223) : ({ const Value t34222[] = {world_21089}; call(G.soilWet_2544, undefined, t34222, uint32_t(1)); }); }))) {
{
double W9_21139 = Jmax(num(wet7_21106), 0.3);
(void)({ const Value t34224 = c2_21086; invoke(t34224, NM(119), SITE(22061), nullptr, uint32_t(0)); });
{ Box* i_21140 = box(Value(std::floor((a2_21084 / 21.0))));
for (bool t34225 = false;; t34225 = true) { if (t34225) { i_21140 = box(i_21140->v); (i_21140->v = Value((num(i_21140->v) + 1.0)));
 } if (!((num(i_21140->v) * 21.0) < b_21085)) break;
{

if (less(f2147(0.0, hash3_21097, sd_21102, i_21140), Value((0.25 + (0.6 * W9_21139))), 1)) {
continue;
}
double X_21142 = (num(({ Value t34226 = i_21140->v; add(t34226, f2147(1.0, hash3_21097, sd_21102, i_21140)); })) * 21.0); Value z_21143 = ({ Value t34227 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t34227, double(i32((num(f2147(2.0, hash3_21097, sd_21102, i_21140)) * 4.0)) | i32(0.0))); }); double m3_21144 = ({ Value t34228 = get(K2_21081, NM(116), SITE(22062)); (num(t34228) / num(add(z_21143, get(K2_21081, NM(587), SITE(22063))))); }); double r4_21145 = ((0.7 + (1.5 * num(f2147(3.0, hash3_21097, sd_21102, i_21140)))) * m3_21144);
if (((X_21142 < (a2_21084 + 2.0)) || (X_21142 > (b_21085 - 2.0)))) {
continue;
}
(void)({ const Value t34229 = c2_21086; ({ const Value t34230[] = {add(({ const Value t34231[] = {Value(X_21142), z_21143}; call(PX_21087, undefined, t34231, uint32_t(2)); }), Value(r4_21145)), ({ const Value t34232[] = {({ const Value t34233[] = {Value(X_21142)}; call(H7_21101, undefined, t34233, uint32_t(1)); }), z_21143}; call(PY_21088, undefined, t34232, uint32_t(2)); })}; invoke(t34229, NM(326), SITE(22064), t34230, uint32_t(2)); }); });
(void)({ const Value t34234 = c2_21086; ({ const Value t34235[] = {({ const Value t34236[] = {Value(X_21142), z_21143}; call(PX_21087, undefined, t34236, uint32_t(2)); }), ({ const Value t34237[] = {({ const Value t34238[] = {Value(X_21142)}; call(H7_21101, undefined, t34238, uint32_t(1)); }), z_21143}; call(PY_21088, undefined, t34237, uint32_t(2)); }), Value((r4_21145 + ((num(smear_21094) * m3_21144) * 0.3))), Value(Jmax(0.9, (r4_21145 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t34234, NM(324), SITE(22065), t34235, uint32_t(7)); }); });
}
} }
(void)({ const Value t34241 = ({ const Value t34239[] = {({ const Value t34240[] = {get(L5_21092, NM(579), SITE(22066)), body3_21107, Value(0.35)}; call(mixc18_21091, undefined, t34240, uint32_t(3)); }), Value(0.5)}; call(css12_21090, undefined, t34239, uint32_t(2)); }); set(c2_21086, NM(27), t34241, SITE(22067)); t34241; });
(void)({ const Value t34242 = c2_21086; invoke(t34242, NM(204), SITE(22068), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 80045
Value w2190(const Call& c) { (void)c;     Value q2_21307 = c[0]; 
return Value(less(get(q2_21307, NM(763), SITE(22216)), Value(0.02), 1));
}
// within5 82941
bool f2296(Value P16_22588, Value x_22589, Value y_22590) { 
bool on14_22591 = false;
{ double i_22592 = 0.0; double j_22593 = (num(lengthOf(P16_22588, SITE(24210))) - 1.0);
for (; ({ double t37785 = i_22592; less(Value(t37785), lengthOf(P16_22588, SITE(24211)), 0); }); (void)(j_22593 = ({ const double t37783 = i_22592; i_22592 = (t37783 + 1.0); t37783; }))) {
if ((({ bool t37786 = less(element(element(P16_22588, i_22592), 1.0), y_22590, 1); !(t37786 == less(element(element(P16_22588, j_22593), 1.0), y_22590, 1)); }) && less(x_22589, ({ double t37791 = ({ double t37790 = ({ double t37788 = ({ Value t37787 = element(element(P16_22588, j_22593), 0.0); (num(t37787) - num(element(element(P16_22588, i_22592), 0.0))); }); (t37788 * (num(y_22590) - num(element(element(P16_22588, i_22592), 1.0)))); }); (t37790 / ({ Value t37789 = element(element(P16_22588, j_22593), 1.0); (num(t37789) - num(element(element(P16_22588, i_22592), 1.0))); })); }); add(Value(t37791), element(element(P16_22588, i_22592), 0.0)); }), 0))) {
(void)(on14_22591 = !on14_22591);
}
} }
return on14_22591;
}
// footOf2 83661
Value f2363(double n3_23121, double dx_23122, double X_23123, double a2_23124, double b_23125, Box* land2_22040, Box* f3_22043, Value rill_22104) { 
Value R6_23126 = element(get(land2_22040->v, NM(855), SITE(24747)), n3_23121);
double low9_23127 = 1000000000.0;
{ double i_23128 = std::floor(((X_23123 + a2_23124) / dx_23122)); double e_23129 = std::ceil(((X_23123 + b_23125) / dx_23122)); double q2_23130 = Jmax(1.0, std::floor(((e_23129 - i_23128) / 8.0)));
for (; ; (void)(i_23128 = Jmin(e_23129, (i_23128 + q2_23130)))) {
{
Value k2_23131 = ({ const Value t38933 = land2_22040->v; ({ const Value t38934[] = {Value(n3_23121), f3_22043->v, Value(i_23128)}; invoke(t38933, NM(1494), SITE(24748), t38934, uint32_t(3)); }); });
(void)(low9_23127 = ({ double t38937 = low9_23127; Jmin(t38937, num((truthy(element(get(R6_23126, NM(724), SITE(24751)), k2_23131)) ? Value(({ Value t38936 = element(get(R6_23126, NM(140), SITE(24749)), k2_23131); Jmax(num(t38936), num(add(({ const Value t38935 = rill_22104; truthy(t38935) ? t38935 : Value(0.0); }), Value(0.3)))); })) : element(get(R6_23126, NM(140), SITE(24750)), k2_23131)))); }));
if ((i_23128 >= e_23129)) {
return Value(low9_23127);
}
}
} }
return undefined;
}
// function 83809
Value w2374(const Call& c) { (void)c;   const double X_23205 = num(c.fn->held_()[0]); const Value z_23206 = c.fn->held_()[1]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value b_23207 = c[0]; 
return Value((((!truthy(get(b_23207, NM(137), SITE(24883))) && less(get(b_23207, NM(718), SITE(24884)), Value(15.0), 3)) && (std::fabs((X_23205 - num(f2372(b_23207, z_23206, land2_22040)))) < 13.0)) && ({ Value t39159 = ({ const Value t39157 = land2_22040->v; ({ const Value t39158[] = {Value(X_23205), z_23206}; invoke(t39157, NM(599), SITE(24885), t39158, uint32_t(2)); }); }); less(t39159, Value((num(get(b_23207, NM(718), SITE(24886))) * 0.4)), 1); })));
}
// function 83968
Value w2387(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39545 = c2_22022->v; invoke(t39545, NM(204), SITE(25141), nullptr, uint32_t(0)); });
}
// dim15 86001
Value f2531(Value q2_24362, double kin6_24346, Box* tone3_22123, Value z_24342, Box* L5_22080, Value o_24341, double lit__24347, Box* ground8_22116, Box* airy2_22121, Value st6_22025, Box* here3_22050) { Globals& G = *now_; 
Value p_24363 = f2619(({ const Value t42434[] = {({ const Value t42435[] = {Value(kin6_24346), ({ Value t42439 = (less(z_24342, Value(52.0), 1) ? z_24342 : Value(0.0)); f2592(t42439, ({ const Value t42436 = L5_22080->v; ({ const Value t42437[] = {({ const Value t42438[] = {q2_24362}; call(G.hex5_2553, undefined, t42438, uint32_t(1)); })}; invoke(t42436, NM(193), SITE(26878), t42437, uint32_t(1)); }); }), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050); }), ({ const Value t42440[] = {q2_24362}; call(G.hex5_2553, undefined, t42440, uint32_t(1)); })}; call(G.den_351, undefined, t42435, uint32_t(3)); }), G.BLACK8_2634, Value((less(z_24342, Value(52.0), 1) ? 0.15 : (truthy(get(o_24341, NM(1581), SITE(26879))) ? 0.1 : 0.24)))}; call(G.mixc3_2555, undefined, t42434, uint32_t(3)); }), q2_24362, lit__24347);
return (truthy(({ const Value t42445 = get(o_24341, NM(524), SITE(26882)); !truthy(t42445) ? t42445 : Value(less(get(L5_22080->v, NM(65), SITE(26883)), Value(0.01), 1)); })) ? ({ const Value t42441[] = {p_24363, ({ const Value t42442[] = {({ const Value t42443[] = {q2_24362}; call(G.hex5_2553, undefined, t42443, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_2081, undefined, t42442, uint32_t(2)); }), Value(({ double t42444 = (0.75 * num(get(o_24341, NM(524), SITE(26880)))); (t42444 * num(get(L5_22080->v, NM(65), SITE(26881)))); }))}; call(G.mixc3_2555, undefined, t42441, uint32_t(3)); }) : p_24363);
}
// function 82597
Value w2648(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_24886 = c.fn->held_()[1]; Box* Y_22190 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_24887 = num(c.fn->held_()[3]); Box* SP_22125 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t43439 = c2_22022->v; ({ const Value t43440[] = {x02_24886, element(Y_22190->v, 0.0)}; invoke(t43439, NM(326), SITE(27444), t43440, uint32_t(2)); }); });
{ double i_24890 = 1.0;
for (; (i_24890 < N8_24887); (i_24890 = (i_24890 + 1.0))) {
(void)({ const Value t43442 = c2_22022->v; ({ const Value t43443[] = {add(x02_24886, Value(({ double t43444 = i_24890; (t43444 * num(SP_22125->v)); }))), element(Y_22190->v, i_24890)}; invoke(t43442, NM(276), SITE(27445), t43443, uint32_t(2)); }); });
} }
(void)({ const Value t43445 = c2_22022->v; ({ const Value t43446[] = {add(x02_24886, Value((N8_24887 * num(SP_22125->v)))), add(bot_22056->v, Value(2.0))}; invoke(t43445, NM(276), SITE(27446), t43446, uint32_t(2)); }); });
(void)({ const Value t43447 = c2_22022->v; ({ const Value t43448[] = {x02_24886, add(bot_22056->v, Value(2.0))}; invoke(t43447, NM(276), SITE(27447), t43448, uint32_t(2)); }); });
(void)({ const Value t43449 = c2_22022->v; invoke(t43449, NM(277), SITE(27448), nullptr, uint32_t(0)); });
return undefined;
}
// h4 88208
Value f2733(double q2_25412, Value K2_25389, Value o_25393) { Globals& G = *now_; 
return ({ const Value t44238[] = {get(get(K2_25389, NM(500), SITE(28041)), NM(492), SITE(28042)), Value((763.0 + q2_25412)), get(o_25393, NM(495), SITE(28043)), get(o_25393, NM(126), SITE(28044))}; call(G.hash_268, undefined, t44238, uint32_t(4)); });
}
// P15 88359
Value f2752(Value K2_25441, Value x_25477, Value y_25478, double m3_25447, Value r4_25474) { Globals& G = *now_; 
return f477(K2_25441, made(SHAPE(88), {x_25477, y_25478, Value(m3_25447), ({ const Value t44388[] = {K2_25441}; call(G.near_1192, undefined, t44388, uint32_t(1)); }), get(K2_25441, NM(190), SITE(28159)), r4_25474}), undefined);
}
// function 92035
Value w2870(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26316 = c.fn->held_()[0];  Value t_26326 = c[0]; 
return ({ const Value t46052[] = {K2_26316, t_26326}; call(G.greats_2919, undefined, t46052, uint32_t(2)); });
}
// seen4 101340
bool f3114(Value q2_28078, Value K2_28035, double W9_28057) { 
return (({ Value t49914 = element(q2_28078, 0.0); less(t49914, Value((num(get(get(K2_28035, NM(476), SITE(31474)), NM(7), SITE(31475))) - (W9_28057 * 1.5))), 1); }) && ({ Value t49915 = element(q2_28078, 0.0); less(t49915, add(get(K2_28035, NM(595), SITE(31476)), Value((W9_28057 * 1.5))), 0); }));
}
// top3 103845
double f3198(Value X_28885, Value PY_28863, Value world_28861, double z_28867, double m3_28868) { Globals& G = *now_; 
return ({ Value t51752 = ({ const Value t51749[] = {({ const Value t51750 = world_28861; ({ const Value t51751[] = {X_28885}; invoke(t51750, NM(42), SITE(32469), t51751, uint32_t(1)); }); }), Value(z_28867)}; call(PY_28863, undefined, t51749, uint32_t(2)); }); (num(t51752) - (G.DECK_3274 * m3_28868)); });
}
// function 103877
Value w3199(const Call& c) { (void)c;   const Value c2_28858 = c.fn->held_()[0]; const Value PX_28862 = c.fn->held_()[1]; const double z_28867 = num(c.fn->held_()[2]); const double m3_28868 = num(c.fn->held_()[3]); const Value PY_28863 = c.fn->held_()[4]; const Value world_28861 = c.fn->held_()[5];  Value X_28904 = c[0]; Value i_28905 = c[1]; 
return ({ const Value t51753 = c2_28858; const Value t51754 = element(t51753, (truthy(i_28905) ? TX(257) : TX(258))); ({ const Value t51755[] = {({ const Value t51756[] = {X_28904, Value(z_28867)}; call(PX_28862, undefined, t51756, uint32_t(2)); }), Value((f3198(X_28904, PY_28863, world_28861, z_28867, m3_28868) - (1.1 * m3_28868)))}; call(t51754, t51753, t51755, uint32_t(2)); }); });
}
// H7 111725
Value f3322(double u_30013, Value land2_29995, Value n3_29983, Value f3_29996, double X_30008, double w_30009, double m3_29999, Value dx_29987) { 
return ({ Value t53943 = get(element(get(land2_29995, NM(855), SITE(33730)), n3_29983), NM(140), SITE(33731)); element(t53943, ({ const Value t53941 = land2_29995; ({ const Value t53942[] = {n3_29983, f3_29996, Value(Jround(((X_30008 + ((u_30013 * w_30009) / m3_29999)) / num(dx_29987))))}; invoke(t53941, NM(1494), SITE(33732), t53942, uint32_t(3)); }); })); });
}
// garage3 111915
Value f3338(double h4_30189, Value q2_30190, Value P15_30177, double w_30186, Value mat5_30179, Value K2_30176, Value L5_30183, Value i_30180) { Globals& G = *now_; 
(void)({ const Value t54390 = P15_30177; ({ const Value t54391[] = {Value(0.0), Value(0.0), Value(w_30186), Value(h4_30189), ({ const Value t54392[] = {q2_30190}; call(mat5_30179, undefined, t54392, uint32_t(1)); })}; invoke(t54390, NM(476), SITE(33942), t54391, uint32_t(5)); }); });
{ double y_30191 = 4.2;
for (; (y_30191 < (h4_30189 - 1.0)); (void)(y_30191 = (y_30191 + 2.9))) {
(void)({ const Value t54394 = P15_30177; ({ const Value t54395[] = {Value(0.5), Value(y_30191), Value((w_30186 - 1.0)), Value(1.3), ({ const Value t54396 = K2_30176; ({ const Value t54397[] = {({ const Value t54398 = K2_30176; ({ const Value t54399[] = {({ const Value t54400 = L5_30183; ({ const Value t54401[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t54400, NM(193), SITE(33943), t54401, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L5_30183, NM(65), SITE(33944)))))}; invoke(t54398, NM(556), SITE(33945), t54399, uint32_t(3)); }); })}; invoke(t54396, NM(555), SITE(33946), t54397, uint32_t(1)); }); }), Value(false)}; invoke(t54394, NM(476), SITE(33947), t54395, uint32_t(6)); }); });
} }
(void)({ const Value t54402 = P15_30177; ({ const Value t54403[] = {Value(1.0), Value(0.1), Value((w_30186 - 2.0)), Value(3.0), ({ const Value t54404[] = {K2_30176, Value(0.3)}; call(G.glass2_3492, undefined, t54404, uint32_t(2)); })}; invoke(t54402, NM(476), SITE(33948), t54403, uint32_t(5)); }); });
(void)({ double t54407 = (num(i_30180) * 3.0); f615(K2_30176, P15_30177, Value(1.0), 0.1, (w_30186 - 2.0), 3.0, Value(t54407), ({ const Value t54405 = L5_30183; ({ const Value t54406[] = {Value(0.3), Value(0.7)}; invoke(t54405, NM(154), SITE(33949), t54406, uint32_t(2)); }); })); });
(void)({ const Value t54408 = P15_30177; ({ const Value t54409[] = {Value((w_30186 * 0.4)), Value(0.0), Value((w_30186 * 0.2)), Value(3.6), ({ const Value t54410[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_30179, undefined, t54410, uint32_t(1)); })}; invoke(t54408, NM(476), SITE(33950), t54409, uint32_t(5)); }); });
return undefined;
}
// seacow 112185
Value f3359(Value K2_30388, Value x_30389, Value y_30390, double m3_30391, Value dir_30392, double k_30393, Value T6_30394) { Globals& G = *now_; 
Value f3_30395 = ({ const Value t54824 = get(T6_30394, NM(559), SITE(34120)); truthy(t54824) ? t54824 : get(T6_30394, NM(204), SITE(34121)); }); Value P15_30396 = ({ const Value t54825[] = {K2_30388, x_30389, y_30390, Value((m3_30391 * k_30393)), TX(308), dir_30392}; call(G.pen5_3174, undefined, t54825, uint32_t(6)); }); const Value t54826 = K2_30388; needObject(t54826); Value c2_30397 = get(t54826, NM(186), SITE(34122)); double a2_30398 = (num(get(K2_30388, NM(502), SITE(34123))) * 0.8); Value g0_30399 = get(c2_30397, NM(30), SITE(34124));
(void)({ const double t54827 = (num(g0_30399) * 0.85); set(c2_30397, NM(30), Value(t54827), SITE(34125)); t54827; });
(void)({ const Value t54828 = P15_30396; ({ const Value t54829[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_30398)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t54830[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_30395, undefined, t54830, uint32_t(1)); }), Value(false)}; invoke(t54828, NM(747), SITE(34126), t54829, uint32_t(3)); }); });
(void)({ const Value t54831 = P15_30396; ({ const Value t54832[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t54833[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_30395, undefined, t54833, uint32_t(1)); }), Value(false)}; invoke(t54831, NM(747), SITE(34127), t54832, uint32_t(3)); }); });
(void)({ const Value t54834 = g0_30399; set(c2_30397, NM(30), t54834, SITE(34128)); t54834; });
if ((std::sin(((num(get(K2_30388, NM(502), SITE(34129))) * 0.4) + (k_30393 * 9.0))) > 0.5)) {
{
(void)({ const Value t54835 = P15_30396; ({ const Value t54836[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t54837[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_30395, undefined, t54837, uint32_t(1)); }), Value(false)}; invoke(t54835, NM(747), SITE(34130), t54836, uint32_t(3)); }); });
(void)({ const Value t54842 = ({ const Value t54838 = K2_30388; ({ const Value t54839[] = {({ const Value t54840 = K2_30388; ({ const Value t54841[] = {get(get(K2_30388, NM(207), SITE(34131)), NM(579), SITE(34132)), G.WHITE18_3476, Value(0.4)}; invoke(t54840, NM(556), SITE(34133), t54841, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K2_30388, NM(207), SITE(34134)), NM(576), SITE(34135)))) + 0.1))}; invoke(t54838, NM(555), SITE(34136), t54839, uint32_t(2)); }); }); set(c2_30397, NM(27), t54842, SITE(34137)); t54842; });
(void)({ const Value t54843 = c2_30397; invoke(t54843, NM(119), SITE(34138), nullptr, uint32_t(0)); });
(void)({ const Value t54844 = c2_30397; ({ const Value t54845[] = {({ const Value t54846 = P15_30396; ({ const Value t54847[] = {Value(1.6)}; invoke(t54846, NM(477), SITE(34139), t54847, uint32_t(1)); }); }), ({ const Value t54848 = P15_30396; ({ const Value t54849[] = {Value(0.02)}; invoke(t54848, NM(560), SITE(34140), t54849, uint32_t(1)); }); }), Value((0.9 * m3_30391)), Value((0.14 * m3_30391)), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t54844, NM(324), SITE(34141), t54845, uint32_t(7)); }); });
(void)({ const Value t54850 = c2_30397; invoke(t54850, NM(204), SITE(34142), nullptr, uint32_t(0)); });
(void)({ const Value t54851 = P15_30396; ({ const Value t54852[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t54853[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_30395, undefined, t54853, uint32_t(1)); }), Value(false)}; invoke(t54851, NM(747), SITE(34143), t54852, uint32_t(3)); }); });
}
}
return undefined;
}
// stamp 115544
Value f3396(Value key7_30681, Value w_30682, Value lo_30683, Value hi_30684, Value m3_30685, Value paint4_30686) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value q2_30687 = ({ const Value t55630[] = {Value((num(m3_30685) * num(call(G.dpr_3638, undefined, nullptr, uint32_t(0)))))}; call(G.step2_3639, undefined, t55630, uint32_t(1)); }); Value id_30688 = ({ Value t55633 = add(key7_30681, TX(254)); add(t55633, ({ const Value t55631 = q2_30687; ({ const Value t55632[] = {Value(2.0)}; invoke(t55631, NM(437), SITE(34682), t55632, uint32_t(1)); }); })); });
Value S44_30689 = ({ const Value t55634 = G.kept9_3635; ({ const Value t55635[] = {id_30688}; invoke(t55634, NM(75), SITE(34683), t55635, uint32_t(1)); }); });
if (truthy(S44_30689)) {
{
(void)({ const Value t55636 = G.kept9_3635; ({ const Value t55637[] = {id_30688}; invoke(t55636, NM(115), SITE(34684), t55637, uint32_t(1)); }); });
(void)({ const Value t55638 = G.kept9_3635; ({ const Value t55639[] = {id_30688, S44_30689}; invoke(t55638, NM(76), SITE(34685), t55639, uint32_t(2)); }); });
return S44_30689;
}
}
double W9_30690 = Jmax(2.0, (std::ceil((num(w_30682) * num(q2_30687))) + 2.0)); double H7_30691 = Jmax(2.0, (std::ceil(((num(hi_30684) - num(lo_30683)) * num(q2_30687))) + 2.0));
(void)(S44_30689 = made(SHAPE(546), {f3397(0.0, W9_30690, H7_30691, q2_30687, lo_30683, paint4_30686), f3397(1.0, W9_30690, H7_30691, q2_30687, lo_30683, paint4_30686), Value((W9_30690 / num(q2_30687))), add(Value(((H7_30691 - 1.0) / num(q2_30687))), lo_30683), Value((H7_30691 / num(q2_30687))), Value(((2.0 * W9_30690) * H7_30691))}));
({ const Value t55640 = G.stats_3637; const Value t55642 = get(t55640, NM(93), SITE(34686)); const double t55643 = (num(t55642) + 1.0); set(t55640, NM(93), Value(t55643), SITE(34687)); t55643; });
(void)({ const Value t55644 = G.kept9_3635; ({ const Value t55645[] = {id_30688, S44_30689}; invoke(t55644, NM(76), SITE(34688), t55645, uint32_t(2)); }); });
(void)(G.sum_3636 = ({ Value t55646 = G.sum_3636; add(t55646, get(S44_30689, NM(111), SITE(34689))); }));
for (Walk t55647(G.kept9_3635); t55647.next();) { const Value t55648 = listOf(t55647.now()); Value k_30696 = element(t55648, 0.0); Value o_30697 = element(t55648, 1.0);
{
if (({ Value t55649 = G.sum_3636; less(t55649, Value(G.LIM_3621), 0); })) {
break;
}
if (equal(o_30697, S44_30689)) {
break;
}
(void)({ const Value t55650 = G.kept9_3635; ({ const Value t55651[] = {k_30696}; invoke(t55650, NM(115), SITE(34690), t55651, uint32_t(1)); }); });
(void)(G.sum_3636 = Value(({ Value t55652 = G.sum_3636; (num(t55652) - num(get(o_30697, NM(111), SITE(34691)))); })));
}
}
return S44_30689;
}
// scene 116614
Value f3399(Value K2_30718, Value Q6_30719, Value U2_30720, Value what_30721, double X_30722, double z_30723, Value r4_30724, Value i_30725, Value kiosk2_30726) { Globals& G = *now_; 
double m3_30727 = ({ Value t55703 = get(K2_30718, NM(116), SITE(34730)); (num(t55703) / num(add(Value(z_30723), get(K2_30718, NM(587), SITE(34731))))); }); Value P15_30728 = ({ const Value t55704[] = {K2_30718, ({ const Value t55705 = K2_30718; ({ const Value t55706[] = {Value(X_30722), Value(z_30723)}; invoke(t55705, NM(592), SITE(34732), t55706, uint32_t(2)); }); }), ({ const Value t55707 = K2_30718; ({ const Value t55708[] = {add(({ const Value t55709 = Q6_30719; ({ const Value t55710[] = {Value(X_30722)}; invoke(t55709, NM(640), SITE(34733), t55710, uint32_t(1)); }); }), Value(0.3)), Value(z_30723)}; invoke(t55707, NM(593), SITE(34734), t55708, uint32_t(2)); }); }), Value(m3_30727), ({ const Value t55711 = K2_30718; ({ const Value t55712[] = {({ const Value t55713 = K2_30718; ({ const Value t55714[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K2_30718, NM(207), SITE(34735)), NM(65), SITE(34736))}; invoke(t55713, NM(556), SITE(34737), t55714, uint32_t(3)); }); }), Value(0.6)}; invoke(t55711, NM(555), SITE(34738), t55712, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t55704, uint32_t(5)); });
(void)({ const double t55715 = 0.8; set(get(K2_30718, NM(186), SITE(34739)), NM(290), Value(t55715), SITE(34740)); t55715; });
Value col_30730 = Value(function(w3401, "col", 1, {K2_30718}, 2));
Value E2_30731 = made(SHAPE(548), {K2_30718, Q6_30719, U2_30720, Value(X_30722), Value(z_30723), r4_30724, i_30725, get(K2_30718, NM(502), SITE(34741)), get(U2_30720, NM(1132), SITE(34742)), Value((less(get(K2_30718, NM(488), SITE(34743)), Value(6.8), 1) && less(get(K2_30718, NM(488), SITE(34744)), Value(21.2), 0))), Value(m3_30727), P15_30728, col_30730, Value(function(w3403, "who", 2, {K2_30718, Value(X_30722), Value(z_30723), Q6_30719, i_30725}, 2)), Value(function(w3404, "fig", 3, {K2_30718, Value(z_30723), Q6_30719, i_30725}, 2)), Value(function(w3405, "put", 5, {U2_30720, Value(X_30722), Value(z_30723)}, 2)), Value(function(w3407, "tree", 5, {U2_30720, Value(X_30722), Value(z_30723)}, 2)), Value(function(w3408, "kiosk", 1, {U2_30720, Value(X_30722), Value(z_30723), kiosk2_30726}, 2))});
(void)({ const Value t55716 = G.ITEMS_3671; const Value t55717 = element(t55716, what_30721); ({ const Value t55718[] = {E2_30731}; call(t55717, t55716, t55718, uint32_t(1)); }); });
return undefined;
}
// look3 117022
Value f3439(Value id_31041) { Globals& G = *now_; 
bool she_31044 = less(f3440(1.0, id_31041), Value(0.5), 0); bool kid3_31045 = less(f3440(2.0, id_31041), Value(0.12), 0); Value o_31046 = made(SHAPE(556), {f3441(G.CLOTH5_3697, 3.0, id_31041), f3441(G.LEGS5_3698, 4.0, id_31041), f3441(G.HAIR3_3699, 5.0, id_31041), f3441(G.SKIN5_3700, 6.0, id_31041), (less(f3440(7.0, id_31041), Value(0.4), 0) ? TX(505) : TX(2304)), Value((kid3_31045 ? (0.58 + (0.2 * num(f3440(8.0, id_31041)))) : ((she_31044 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f3440(8.0, id_31041)))))))});
if (she_31044) {
{
(void)({ const double t56389 = 1.0; put(o_31046, (less(f3440(9.0, id_31041), Value(0.4), 0) ? TX(506) : (less(f3440(9.0, id_31041), Value(0.7), 0) ? TX(279) : TX(508))), Value(t56389)); t56389; });
if (less(f3440(10.0, id_31041), Value(0.3), 0)) {
{
(void)({ const double t56390 = (0.6 + (0.4 * num(f3440(11.0, id_31041)))); set(o_31046, NM(151), Value(t56390), SITE(35194)); t56390; });
(void)({ const Value t56391 = f3441(G.CLOTH5_3697, 12.0, id_31041); set(o_31046, NM(258), t56391, SITE(35195)); t56391; });
}
}
}
} else {
if ((less(f3440(9.0, id_31041), Value(0.2), 0) && !kid3_31045)) {
(void)({ const double t56392 = 1.0; set(o_31046, NM(506), Value(t56392), SITE(35196)); t56392; });
}
}
if (less(f3440(13.0, id_31041), Value(0.16), 0)) {
{
(void)({ const double t56393 = (less(f3440(14.0, id_31041), Value(0.5), 0) ? 1.0 : 2.0); set(o_31046, NM(297), Value(t56393), SITE(35197)); t56393; });
(void)({ const Value t56394 = f3441(G.CLOTH5_3697, 15.0, id_31041); set(o_31046, NM(469), t56394, SITE(35198)); t56394; });
}
}
if (less(f3440(16.0, id_31041), Value(0.24), 0)) {
(void)({ const double t56395 = 1.0; set(o_31046, NM(508), Value(t56395), SITE(35199)); t56395; });
}
if (less(f3440(17.0, id_31041), Value(0.16), 0)) {
(void)({ const Value t56396 = f3441(G.CLOTH5_3697, 18.0, id_31041); set(o_31046, NM(510), t56396, SITE(35200)); t56396; });
}
return o_31046;
}
// function 117224
Value w3462(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_31151 = c.fn->held_()[0]; const double z_31178 = num(c.fn->held_()[1]); const Value thing2_31153 = c.fn->held_()[2]; const bool rock3_31150 = truthy(c.fn->held_()[3]); const Value Q6_31142 = c.fn->held_()[4]; const Value K2_31141 = c.fn->held_()[5]; const Value busy3_31148 = c.fn->held_()[6]; const Value time_31146 = c.fn->held_()[7];  Value i_31179 = c[0]; Value r4_31180 = c[1]; 
double X_31181 = (num(add(i_31179, Value(0.5))) * 15.0);
if (!f3457(Value(X_31181), Value(z_31178), Value(10.0), K2_31141, Q6_31142)) {
return undefined;
}
if (less(({ const Value t56725[] = {Value(0.0)}; call(r4_31180, undefined, t56725, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t56726(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t56726.next();) { Value e_31185 = t56726.now();
(void)({ Value t56730 = add(Value(X_31181), e_31185); Value t56731 = add(Value((z_31178 - 1.0)), ({ const Value t56727[] = {Value(double(i32(num(add(e_31185, Value(9.0)))) | i32(0.0)))}; call(r4_31180, undefined, t56727, uint32_t(1)); })); double t56732 = double(i32((5.0 + (2.0 * num(({ const Value t56728[] = {Value(2.0)}; call(r4_31180, undefined, t56728, uint32_t(1)); }))))) | i32(0.0)); double t56733 = double(i32((7.0 + (3.0 * num(({ const Value t56729[] = {Value(3.0)}; call(r4_31180, undefined, t56729, uint32_t(1)); }))))) | i32(0.0)); double t56734 = double(i32(double(i32(num(add(Value((num(i_31179) * 7.0)), e_31185))) | i32(0.0))) & i32(15.0)); f3460(TX(691), t56730, t56731, Value(t56732), Value(t56733), Value(t56734), get(G.TOWER2_3641, NM(574), SITE(35432)), seen4_31151, K2_31141, Q6_31142); });
}
return undefined;
}
}
double h4_31182 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t56735[] = {Value(1.0)}; call(r4_31180, undefined, t56735, uint32_t(1)); })), 1.4) * (rock3_31150 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_31183 = std::floor((100000.0 * num(({ const Value t56736[] = {Value(4.0)}; call(r4_31180, undefined, t56736, uint32_t(1)); }))));
Value own9_31184 = ({ const bool t56740 = less(({ const Value t56737[] = {Value(5.0)}; call(r4_31180, undefined, t56737, uint32_t(1)); }), Value(0.74), 0); !t56740 ? Value(t56740) : ({ const Value t56738[] = {get(Q6_31142, NM(1252), SITE(35433)), ({ const Value t56739[] = {Value(6.0)}; call(r4_31180, undefined, t56739, uint32_t(1)); })}; call(G.frontOf_3663, undefined, t56738, uint32_t(2)); }); });
if (truthy(own9_31184)) {
{
if (({ Value t56743 = ({ const Value t56741 = Q6_31142; ({ const Value t56742[] = {Value(X_31181), Value(z_31178)}; invoke(t56741, NM(1306), SITE(35434), t56742, uint32_t(2)); }); }); less(t56743, add(get(own9_31184, NM(140), SITE(35435)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t56744[] = {K2_31141, glue({TX(2313), get(Q6_31142, NM(80), SITE(35436)), get(Q6_31142, NM(1252), SITE(35437)), TX(254), i_31179}), Value(15.6), Value((-0.3)), Value(({ Value t56747 = ({ Value t56745 = get(own9_31184, NM(140), SITE(35438)); add(t56745, get(own9_31184, NM(13), SITE(35439))); }); Jmin(num(t56747), num(({ const Value t56746[] = {K2_31141, Value(z_31178)}; call(G.up2_3694, undefined, t56746, uint32_t(2)); }))); })), ({ const Value t56748 = K2_31141; ({ const Value t56749[] = {Value(X_31181), Value(z_31178)}; invoke(t56748, NM(592), SITE(35440), t56749, uint32_t(2)); }); }), ({ const Value t56750 = K2_31141; ({ const Value t56751[] = {add(({ const Value t56752 = Q6_31142; ({ const Value t56753[] = {Value(X_31181)}; invoke(t56752, NM(640), SITE(35441), t56753, uint32_t(1)); }); }), Value(0.3)), Value(z_31178)}; invoke(t56750, NM(593), SITE(35442), t56751, uint32_t(2)); }); }), Value(({ Value t56754 = get(K2_31141, NM(116), SITE(35443)); (num(t56754) / num(add(Value(z_31178), get(K2_31141, NM(587), SITE(35444))))); })), Value(function(w3463, "", 1, {Q6_31142, own9_31184, Value(sd_31183), i_31179}, 2))}; call(G.lay2_7774, undefined, t56744, uint32_t(9)); });
}
} else {
if (less(({ const Value t56755 = Q6_31142; ({ const Value t56756[] = {Value(X_31181), Value(z_31178)}; invoke(t56755, NM(1306), SITE(35445), t56756, uint32_t(2)); }); }), Value(h4_31182), 0)) {
return undefined;
} else {
(void)({ const Value t56757[] = {K2_31141, glue({TX(2313), get(Q6_31142, NM(80), SITE(35446)), get(Q6_31142, NM(1252), SITE(35447)), TX(254), i_31179}), Value(15.6), Value((-0.3)), Value(Jmin((h4_31182 + 5.0), num(({ const Value t56758[] = {K2_31141, Value(z_31178)}; call(G.up2_3694, undefined, t56758, uint32_t(2)); })))), ({ const Value t56759 = K2_31141; ({ const Value t56760[] = {Value(X_31181), Value(z_31178)}; invoke(t56759, NM(592), SITE(35448), t56760, uint32_t(2)); }); }), ({ const Value t56761 = K2_31141; ({ const Value t56762[] = {add(({ const Value t56763 = Q6_31142; ({ const Value t56764[] = {Value(X_31181)}; invoke(t56763, NM(640), SITE(35449), t56764, uint32_t(1)); }); }), Value(0.3)), Value(z_31178)}; invoke(t56761, NM(593), SITE(35450), t56762, uint32_t(2)); }); }), Value(({ Value t56765 = get(K2_31141, NM(116), SITE(35451)); (num(t56765) / num(add(Value(z_31178), get(K2_31141, NM(587), SITE(35452))))); })), Value(function(w3464, "", 1, {Value(h4_31182), Value(sd_31183), Value(rock3_31150), i_31179, Q6_31142}, 2))}; call(G.lay2_7774, undefined, t56757, uint32_t(9)); });
}
}
if (!truthy(get(K2_31141, NM(1731), SITE(35453)))) {
{
{ double e_31188 = 0.0;
for (; (e_31188 < 2.0); (e_31188 = (e_31188 + 1.0))) {
if (({ Value t56768 = ({ const Value t56767[] = {Value((10.0 + e_31188))}; call(r4_31180, undefined, t56767, uint32_t(1)); }); less(t56768, Value(((0.55 * num(busy3_31148)) + 0.1)), 0); })) {
{
double T6_31189 = (14.0 + (16.0 * num(({ const Value t56769[] = {Value((12.0 + e_31188))}; call(r4_31180, undefined, t56769, uint32_t(1)); })))); double u_31190 = Jmod((num(add(time_31146, Value((90.0 * num(({ const Value t56770[] = {Value((14.0 + e_31188))}; call(r4_31180, undefined, t56770, uint32_t(1)); })))))) / T6_31189), 2.0); double q2_31191 = ((u_31190 < 1.0) ? u_31190 : (2.0 - u_31190)); double a2_31192 = ({ double t56773 = (num(({ const Value t56771[] = {Value(q2_31191), Value(0.1), Value(0.42)}; call(G.ease_267, undefined, t56771, uint32_t(3)); })) * 0.5); (t56773 + (num(({ const Value t56772[] = {Value(q2_31191), Value(0.6), Value(0.9)}; call(G.ease_267, undefined, t56772, uint32_t(3)); })) * 0.5)); }); double dir_31193 = ((u_31190 < 1.0) ? 1.0 : (-1.0)); bool go4_31194 = (((q2_31191 > 0.1) && (q2_31191 < 0.42)) || ((q2_31191 > 0.6) && (q2_31191 < 0.9)));
(void)({ double t56779 = (truthy(own9_31184) ? (z_31178 - 0.8) : (z_31178 + 0.4)); Value t56780 = ({ Obj* t56774 = object(5); copyInto(t56774, f3439(Value(std::floor((num(({ const Value t56775[] = {Value((16.0 + e_31188))}; call(r4_31180, undefined, t56775, uint32_t(1)); })) * 1000000.0))))); t56774->put(NM(361), (go4_31194 ? ({ 0.0; undefined; }) : ({ Value t56777 = listed({TX(500), TX(497), TX(1209), TX(499)}); element(t56777, double(i32((num(({ const Value t56776[] = {Value((18.0 + e_31188))}; call(r4_31180, undefined, t56776, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t56774->put(NM(496), (go4_31194 ? Value((((a2_31192 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t56774->put(NM(370), Value(dir_31193)); t56774->put(NM(80), Value(({ double t56778 = (num(i_31179) * 3.0); (t56778 + e_31188); }))); Value{t56774}; }); f3442(K2_31141, Value(((X_31181 - 5.0) + (7.6 * a2_31192))), Value(t56779), t56780, (truthy(own9_31184) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own9_31184) && (h4_31182 > 9.0)) && less(({ const Value t56781[] = {Value(20.0)}; call(r4_31180, undefined, t56781, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_31195 = ({ const Value t56782[] = {Value(sd_31183), Value(14.4), Value(h4_31182)}; call(G.balconies_3703, undefined, t56782, uint32_t(3)); }); Value q2_31196 = element(l_31195, double(i32(({ Value t56784 = ({ const Value t56783[] = {Value(21.0)}; call(r4_31180, undefined, t56783, uint32_t(1)); }); (num(t56784) * num(lengthOf(l_31195, SITE(35454)))); })) | i32(0.0)));
if (truthy(q2_31196)) {
{
Value x_31197 = ({ Value t56787 = add(Value(X_31181), element(q2_31196, 0.0)); add(t56787, Value(({ Value t56786 = element(q2_31196, 1.0); (num(t56786) * (0.68 + (0.24 * num(({ const Value t56785[] = {Value(22.0)}; call(r4_31180, undefined, t56785, uint32_t(1)); }))))); }))); }); double m3_31198 = ({ Value t56788 = get(K2_31141, NM(116), SITE(35455)); (num(t56788) / num(add(Value(z_31178), get(K2_31141, NM(587), SITE(35456))))); }); Value P16_31199 = ({ const Value t56789[] = {K2_31141, ({ const Value t56790 = K2_31141; ({ const Value t56791[] = {x_31197, Value(z_31178)}; invoke(t56790, NM(592), SITE(35457), t56791, uint32_t(2)); }); }), ({ const Value t56792 = K2_31141; ({ const Value t56793[] = {({ const Value t56794 = get(K2_31141, NM(500), SITE(35458)); ({ const Value t56795[] = {x_31197}; invoke(t56794, NM(42), SITE(35459), t56795, uint32_t(1)); }); }), Value(z_31178)}; invoke(t56792, NM(593), SITE(35460), t56793, uint32_t(2)); }); }), Value(m3_31198), ({ const Value t56796 = K2_31141; ({ const Value t56797[] = {get(K2_31141, NM(49), SITE(35461)), Value(0.5)}; invoke(t56796, NM(555), SITE(35462), t56797, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t56789, uint32_t(5)); }); Value t_31200 = ({ const Value t56798 = K2_31141; ({ const Value t56799[] = {({ const Value t56800 = K2_31141; ({ const Value t56801[] = {({ const Value t56802 = get(K2_31141, NM(207), SITE(35463)); ({ const Value t56803[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t56802, NM(193), SITE(35464), t56803, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K2_31141, NM(207), SITE(35465)), NM(65), SITE(35466))}; invoke(t56800, NM(556), SITE(35467), t56801, uint32_t(3)); }); })}; invoke(t56798, NM(555), SITE(35468), t56799, uint32_t(1)); }); });
(void)({ Value t56809 = ({ Obj* t56804 = object(4); copyInto(t56804, f3439(Value(std::floor((num(({ const Value t56805[] = {Value(23.0)}; call(r4_31180, undefined, t56805, uint32_t(1)); })) * 1000000.0))))); t56804->put(NM(361), ({ Value t56807 = listed({TX(500), TX(1121), TX(498), TX(497)}); element(t56807, double(i32((num(({ const Value t56806[] = {Value(24.0)}; call(r4_31180, undefined, t56806, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t56804->put(NM(370), Value((less(({ const Value t56808[] = {Value(25.0)}; call(r4_31180, undefined, t56808, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t56804->put(NM(80), i_31179); Value{t56804}; }); f3442(K2_31141, x_31197, Value(z_31178), t56809, (num(element(q2_31196, 2.0)) - 0.13)); });
(void)({ const Value t56810 = P16_31199; ({ const Value t56811[] = {listed({listed({listed({Value((-0.5)), add(element(q2_31196, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_31196, 2.0), Value(0.65))})})}), t_31200, Value(Jmax(1.0, (0.07 * m3_31198)))}; invoke(t56810, NM(210), SITE(35469), t56811, uint32_t(3)); }); });
(void)({ const Value t56812 = P16_31199; ({ const Value t56813[] = {({ const Value t56814 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t56815[] = {Value(function(w3465, "", 1, {q2_31196}, 2))}; invoke(t56814, NM(16), SITE(35470), t56815, uint32_t(1)); }); }), t_31200, Value(Jmax(0.7, (0.03 * m3_31198)))}; invoke(t56812, NM(210), SITE(35471), t56813, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// r4 117788
Value f3533(double n3_31525, Value Q6_31513, double z_31514, Box* i_31519) { Globals& G = *now_; 
return ({ const Value t57605[] = {get(Q6_31513, NM(492), SITE(35883)), Value((7600.0 + n3_31525)), Value(double(i32(z_31514) | i32(0.0))), i_31519->v}; call(G.hash_268, undefined, t57605, uint32_t(4)); });
}
// y 117983
Value f3550(double X_31679, double h4_31680, Value K2_31663, Value Q6_31664, double z_31665) { 
return ({ const Value t58070 = K2_31663; ({ const Value t58071[] = {add(({ const Value t58072 = Q6_31664; ({ const Value t58073[] = {Value(X_31679)}; invoke(t58072, NM(640), SITE(36158), t58073, uint32_t(1)); }); }), Value(h4_31680)), Value(z_31665)}; invoke(t58070, NM(593), SITE(36159), t58071, uint32_t(2)); }); });
}
// function 118442
Value w3613(const Call& c) { Globals& G = *now_; (void)c;   const Value e_32023 = c.fn->held_()[0];   
return ({ const Value t58790[] = {Value(std::tan(({ Value t58792 = ({ const Value t58791[] = {e_32023, Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t58791, uint32_t(3)); }); (num(t58792) * G.RAD9_3727); })))}; call(G.space_3731, undefined, t58790, uint32_t(1)); });
}
// over17 120533
Value f3696(Value K2_32754, Value n3_32755, Value z_32756, Value i0_32757, Value N8_32758, Value x02_32759, Value dx_32760, Value SP_32761, Value Y_32762) { Globals& G = *now_; 
const Value t60398 = K2_32754; needObject(t60398); Value c2_32763 = get(t60398, NM(186), SITE(37608)); Value L5_32764 = get(t60398, NM(207), SITE(37609)); Value world_32765 = get(t60398, NM(500), SITE(37610)); Value f3_32766 = get(t60398, NM(116), SITE(37611)); Value dz_32767 = get(t60398, NM(587), SITE(37612)); Value PX_32768 = get(t60398, NM(592), SITE(37613)); Value PY_32769 = get(t60398, NM(593), SITE(37614)); Value css12_32770 = get(t60398, NM(555), SITE(37615)); Value mixc18_32771 = get(t60398, NM(556), SITE(37616)); Value right2_32772 = get(t60398, NM(595), SITE(37617)); Value box11_32773 = get(t60398, NM(476), SITE(37618)); Value RG_32774 = get(t60398, NM(646), SITE(37619)); Value ra_32775 = get(t60398, NM(647), SITE(37620)); Value rb_32776 = get(t60398, NM(649), SITE(37621)); Value rt_32777 = get(t60398, NM(1591), SITE(37622)); double moon3_32778 = 1.0; Value cold3_32779 = (truthy(get(element(get(K2_32754, NM(646), SITE(37627)), ra_32775), NM(584), SITE(37628))) ? Value((truthy(get(element(get(K2_32754, NM(646), SITE(37623)), rb_32776), NM(584), SITE(37624))) ? 1.0 : (1.0 - num(rt_32777)))) : (truthy(get(element(get(K2_32754, NM(646), SITE(37625)), rb_32776), NM(584), SITE(37626))) ? rt_32777 : Value(0.0))); Value sd_32782 = get(world_32765, NM(492), SITE(37629)); Value z2_32783 = ({ const Value t60400 = ({ Value t60399 = G.Zs_3850; element(t60399, add(n3_32755, Value(1.0))); }); truthy(t60400) ? t60400 : Value(40.0); }); Value ground8_32784 = ({ const Value t60401 = L5_32764; ({ const Value t60402[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t60401, NM(193), SITE(37630), t60402, uint32_t(1)); }); });
if ((less(z_32756, Value(100.0), 3) && less(get(L5_32764, NM(576), SITE(37631)), Value(0.02), 1))) {
{
Value side8_32791 = ({ const Value t60403[] = {Value((num(get(L5_32764, NM(271), SITE(37632))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t60403, uint32_t(3)); }); double S_3_32792 = ({ const double t60404 = Jsign(num(side8_32791)); truthy(t60404) ? t60404 : 1.0; }); double A3_32793 = std::fabs(num(side8_32791));
if ((A3_32793 > 0.05)) {
{
(void)({ const Value t60405 = c2_32763; invoke(t60405, NM(119), SITE(37633), nullptr, uint32_t(0)); });
Value D11_32794 = ({ const Value t60407 = G.over17_7876; Value t60406 = get(t60407, NM(550), SITE(37634)); if (!truthy(t60406)) { t60406 = ({ const Value t60408[] = {Value(600.0)}; construct(global(NM(205), SITE(37636)), t60408, uint32_t(1)); }); set(t60407, NM(550), t60406, SITE(37635)); } t60406; });
{ double i_32796 = 0.0;
for (; less(Value(i_32796), N8_32758, 0); (i_32796 = (i_32796 + 1.0))) {
{
double v_32797 = 0.0;
{ double e_32798 = (-3.0);
for (; (e_32798 <= 3.0); (e_32798 = (e_32798 + 1.0))) {
{
Value a2_32799 = ({ const Value t60411[] = {Value(({ double t60412 = i_32796; (t60412 + e_32798); })), Value(0.0), Value((num(N8_32758) - 2.0))}; call(G.clamp4_264, undefined, t60411, uint32_t(3)); });
(void)(v_32797 = ({ double t60414 = v_32797; (t60414 + (({ Value t60413 = element(Y_32762, add(a2_32799, Value(1.0))); (num(t60413) - num(element(Y_32762, a2_32799))); }) * (-S_3_32792))); }));
}
} }
(void)({ double t60417 = i_32796; ({ const Value t60416 = ({ const Value t60415[] = {Value(((v_32797 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t60415, uint32_t(3)); }); put(D11_32794, Value(t60417), t60416); t60416; }); });
}
} }
double dark5_32795 = ({ double t60423 = ({ double t60420 = (({ double t60419 = (0.46 - (0.1 * num(cold3_32779))); (t60419 + (0.34 * num(({ const Value t60418 = get(L5_32764, NM(433), SITE(37637)); truthy(t60418) ? t60418 : Value(0.0); })))); }) * A3_32793); (t60420 * num(get(L5_32764, NM(576), SITE(37638)))); }); (t60423 * (1.0 - (0.85 * num(({ const Value t60421 = K2_32754; ({ const Value t60422[] = {z_32756}; invoke(t60421, NM(589), SITE(37639), t60422, uint32_t(1)); }); }))))); });
if (less(z_32756, Value(1000.0), 1)) {
{
double G22_32800 = (num(z_32756) * 0.11); double m3_32801 = (num(f3_32766) / num(add(z_32756, dz_32767))); double a2_32802 = (std::floor((({ Value t60426 = get(K2_32754, NM(103), SITE(37640)); (num(t60426) - (({ Value t60425 = ({ const Value t60424[] = {get(K2_32754, NM(103), SITE(37641)), z_32756}; call(PX_32768, undefined, t60424, uint32_t(2)); }); (num(t60425) - num(get(box11_32773, NM(7), SITE(37642)))); }) / m3_32801)); }) / G22_32800)) - 1.0); double b_32803 = (std::ceil((num(({ Value t60428 = get(K2_32754, NM(103), SITE(37643)); add(t60428, Value(((num(right2_32772) - num(({ const Value t60427[] = {get(K2_32754, NM(103), SITE(37644)), z_32756}; call(PX_32768, undefined, t60427, uint32_t(2)); }))) / m3_32801))); })) / G22_32800)) + 1.0);
{ Box* i_32804 = box(Value(a2_32802));
for (bool t60429 = false;; t60429 = true) { if (t60429) { i_32804 = box(i_32804->v); (i_32804->v = Value((num(i_32804->v) + 1.0)));
 } if (!less(i_32804->v, Value(b_32803), 2)) break;
{
double X_32806 = (num(({ Value t60430 = add(i_32804->v, Value(0.15)); add(t60430, Value((0.7 * num(f3699(1.0, sd_32782, n3_32755, i_32804))))); })) * G22_32800); Value x_32807 = ({ const Value t60431[] = {Value(X_32806), z_32756}; call(PX_32768, undefined, t60431, uint32_t(2)); }); Value y_32808 = add(f3698(X_32806, Y_32762, N8_32758, dx_32760, i0_32757), Value(0.5)); double d_32809 = (((0.1 + (0.1 * num(f3699(2.0, sd_32782, n3_32755, i_32804)))) * num(z_32756)) * m3_32801); double w_32810 = (((0.035 + (0.05 * num(f3699(3.0, sd_32782, n3_32755, i_32804)))) * num(z_32756)) * m3_32801); double o_32811 = (((0.35 + (0.6 * num(f3699(4.0, sd_32782, n3_32755, i_32804)))) * d_32809) * (-S_3_32792));
if (less(f3699(0.0, sd_32782, n3_32755, i_32804), Value(0.5), 1)) {
continue;
}
(void)({ const Value t60432 = c2_32763; ({ const Value t60433[] = {x_32807, f3700(0.0, X_32806, m3_32801, Y_32762, N8_32758, dx_32760, i0_32757)}; invoke(t60432, NM(326), SITE(37645), t60433, uint32_t(2)); }); });
(void)({ const Value t60434 = c2_32763; ({ const Value t60435[] = {Value((num(x_32807) - ((S_3_32792 * w_32810) * 0.5))), f3700((((-S_3_32792) * w_32810) * 0.5), X_32806, m3_32801, Y_32762, N8_32758, dx_32760, i0_32757), Value((num(x_32807) - (S_3_32792 * w_32810))), f3700(((-S_3_32792) * w_32810), X_32806, m3_32801, Y_32762, N8_32758, dx_32760, i0_32757)}; invoke(t60434, NM(327), SITE(37646), t60435, uint32_t(4)); }); });
(void)({ const Value t60436 = c2_32763; ({ const Value t60437[] = {Value(((num(x_32807) - (S_3_32792 * w_32810)) + (o_32811 * 0.2))), add(y_32808, Value((d_32809 * 0.5))), Value((num(add(x_32807, Value(o_32811))) - ((S_3_32792 * w_32810) * 0.5))), add(y_32808, Value(d_32809))}; invoke(t60436, NM(327), SITE(37647), t60437, uint32_t(4)); }); });
(void)({ const Value t60438 = c2_32763; ({ const Value t60439[] = {add(x_32807, Value((o_32811 * 0.1))), add(y_32808, Value((d_32809 * 0.55))), x_32807, y_32808}; invoke(t60438, NM(327), SITE(37648), t60439, uint32_t(4)); }); });
(void)({ const Value t60440 = c2_32763; invoke(t60440, NM(277), SITE(37649), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t60443 = ({ const Value t60441[] = {({ const Value t60442[] = {get(L5_32764, NM(104), SITE(37650)), G.BLACK20_3829, Value(0.55)}; call(mixc18_32771, undefined, t60442, uint32_t(3)); }), Value((0.22 * dark5_32795))}; call(css12_32770, undefined, t60441, uint32_t(2)); }); set(c2_32763, NM(27), t60443, SITE(37651)); t60443; });
(void)({ const Value t60444 = c2_32763; invoke(t60444, NM(204), SITE(37652), nullptr, uint32_t(0)); });
(void)({ const Value t60445 = c2_32763; invoke(t60445, NM(119), SITE(37653), nullptr, uint32_t(0)); });
}
}
{ double i_32815 = 0.0;
for (; less(Value(i_32815), N8_32758, 0); (i_32815 = (i_32815 + 1.0))) {
(void)({ const Value t60447 = c2_32763; const Value t60448 = element(t60447, (truthy(i_32815) ? TX(257) : TX(258))); ({ const Value t60449[] = {add(x02_32759, Value((i_32815 * num(SP_32761)))), add(element(Y_32762, i_32815), Value(0.4))}; call(t60448, t60447, t60449, uint32_t(2)); }); });
} }
{ double i_32816 = (num(N8_32758) - 1.0);
for (; (i_32816 >= 0.0); (i_32816 = (i_32816 - 1.0))) {
(void)({ const Value t60451 = c2_32763; ({ const Value t60452[] = {add(x02_32759, Value((i_32816 * num(SP_32761)))), ({ Value t60455 = add(element(Y_32762, i_32816), Value(0.4)); add(t60455, Value(({ Value t60454 = element(D11_32794, i_32816); (num(t60454) * (17.0 + (5.0 * num(({ const Value t60453[] = {sd_32782, add(Value(3010.0), n3_32755), Value((num(add(i0_32757, Value(i_32816))) / 7.0))}; call(G.noise_269, undefined, t60453, uint32_t(3)); }))))); }))); })}; invoke(t60451, NM(276), SITE(37654), t60452, uint32_t(2)); }); });
} }
(void)({ const Value t60456 = c2_32763; invoke(t60456, NM(277), SITE(37655), nullptr, uint32_t(0)); });
(void)({ const Value t60459 = ({ const Value t60457[] = {({ const Value t60458[] = {get(L5_32764, NM(104), SITE(37656)), G.BLACK20_3829, Value(0.55)}; call(mixc18_32771, undefined, t60458, uint32_t(3)); }), Value(dark5_32795)}; call(css12_32770, undefined, t60457, uint32_t(2)); }); set(c2_32763, NM(27), t60459, SITE(37657)); t60459; });
(void)({ const Value t60460 = c2_32763; invoke(t60460, NM(204), SITE(37658), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3581(K2_32754, n3_32755, z_32756, z2_32783);
if (equal(n3_32755, Value(3.0))) {
(void)f3635(K2_32754);
}
if ((less(z_32756, Value(1000.0), 1) || less(z_32756, Value(60.0), 0))) {
return undefined;
}
Value sun_32786 = listed({get(L5_32764, NM(271), SITE(37659)), Value((-std::cos(std::asin(num(({ const Value t60461[] = {get(L5_32764, NM(271), SITE(37660)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t60461, uint32_t(3)); }))))))});
{
double G22_32818 = (num(z_32756) * 0.44); const Value t60462 = listOf(f3701(G22_32818, K2_32754, PX_32768, z_32756, box11_32773, dz_32767, f3_32766, right2_32772)); Value a2_32819 = element(t60462, 0.0); Value b_32820 = element(t60462, 1.0); Value l_32821 = Value(array());
{ Box* i_32822 = box(a2_32819);
for (bool t60463 = false;; t60463 = true) { if (t60463) { i_32822 = box(i_32822->v); (i_32822->v = Value((num(i_32822->v) + 1.0)));
 } if (!less(i_32822->v, b_32820, 2)) break;
{ Box* e_32823 = box(Value(0.0));
for (bool t60464 = false;; t60464 = true) { if (t60464) { e_32823 = box(e_32823->v); (e_32823->v = Value((num(e_32823->v) + 1.0)));
 } if (!less(e_32823->v, Value(3.0), 0)) break;
{
double X_32825 = (num(({ Value t60465 = i_32822->v; add(t60465, f3702(1.0, sd_32782, n3_32755, e_32823, i_32822)); })) * G22_32818);
if ((({ Value t60467 = f3702(0.0, sd_32782, n3_32755, e_32823, i_32822); less(t60467, ({ Value t60466 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t60466, e_32823->v); }), 1); }) || less(({ const Value t60468 = world_32765; ({ const Value t60469[] = {Value(X_32825), Value(function(w3703, "", 1, {}, 2))}; invoke(t60468, NM(267), SITE(37661), t60469, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half6_32826 = ((num(z_32756) - num(z2_32783)) / 2.0); double R6_32827 = (half6_32826 * (truthy(e_32823->v) ? (0.1 + (0.16 * num(f3702(2.0, sd_32782, n3_32755, e_32823, i_32822)))) : (0.3 + (0.55 * Jpow(num(f3702(2.0, sd_32782, n3_32755, e_32823, i_32822)), 1.5))))); Value zc_32828 = ({ const Value t60470[] = {add(z2_32783, Value((R6_32827 * 1.12))), Value((num(z_32756) - (R6_32827 * 1.12))), f3702(3.0, sd_32782, n3_32755, e_32823, i_32822)}; call(G.mix3_265, undefined, t60470, uint32_t(3)); });
if (((((less(({ const Value t60471 = get(K2_32754, NM(104), SITE(37662)); ({ const Value t60472[] = {Value(X_32825), zc_32828}; invoke(t60471, NM(599), SITE(37663), t60472, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t60473 = get(K2_32754, NM(104), SITE(37664)); ({ const Value t60474[] = {Value((X_32825 + (R6_32827 * 1.3))), zc_32828}; invoke(t60473, NM(599), SITE(37665), t60474, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t60475 = get(K2_32754, NM(104), SITE(37666)); ({ const Value t60476[] = {Value((X_32825 - (R6_32827 * 1.3))), zc_32828}; invoke(t60475, NM(599), SITE(37667), t60476, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t60477[] = {world_32765, Value(X_32825), zc_32828}; call(G.levelled_3618, undefined, t60477, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t60480 = ({ const Value t60478[] = {world_32765, Value((X_32825 + R6_32827)), zc_32828}; call(G.levelled_3618, undefined, t60478, uint32_t(3)); }); add(t60480, ({ const Value t60479[] = {world_32765, Value((X_32825 - R6_32827)), zc_32828}; call(G.levelled_3618, undefined, t60479, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_32829 = ({ const Value t60481 = K2_32754; ({ const Value t60482[] = {({ const Value t60483 = get(K2_32754, NM(104), SITE(37668)); ({ const Value t60484[] = {Value(X_32825), z2_32783}; invoke(t60483, NM(81), SITE(37669), t60484, uint32_t(2)); }); }), z2_32783}; invoke(t60481, NM(593), SITE(37670), t60482, uint32_t(2)); }); }); Value H7_32830 = ({ const Value t60485 = get(K2_32754, NM(104), SITE(37671)); ({ const Value t60486[] = {Value(X_32825), zc_32828}; invoke(t60485, NM(81), SITE(37672), t60486, uint32_t(2)); }); }); Value y12_32831 = ({ const Value t60487[] = {H7_32830, Value((num(zc_32828) - R6_32827))}; call(PY_32769, undefined, t60487, uint32_t(2)); }); Value y2_32832 = ({ const Value t60488[] = {H7_32830, add(zc_32828, Value(R6_32827))}; call(PY_32769, undefined, t60488, uint32_t(2)); }); Value x_32833 = ({ const Value t60489[] = {Value(X_32825), zc_32828}; call(PX_32768, undefined, t60489, uint32_t(2)); }); double rx_32834 = ({ double t60490 = (R6_32827 * num(f3_32766)); (t60490 / num(add(zc_32828, dz_32767))); });
(void)({ lo_32829; undefined; });
if (((((((num(y12_32831) - num(y2_32832)) < 0.7) || (rx_32834 < 1.6)) || less(x_32833, Value((num(get(box11_32773, NM(7), SITE(37673))) - (rx_32834 * 1.3))), 0)) || less(x_32833, add(right2_32772, Value((rx_32834 * 1.3))), 1)) || less(y2_32832, Value((num(f3698(X_32825, Y_32762, N8_32758, dx_32760, i0_32757)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t60491 = l_32821; ({ const Value t60492[] = {listed({x_32833, Value((num(add(y12_32831, y2_32832)) / 2.0)), Value(rx_32834), Value(((num(y12_32831) - num(y2_32832)) / 2.0)), Value(((less(f3702(6.0, sd_32782, n3_32755, e_32823, i_32822), Value(0.62), 0) && (R6_32827 > (num(z_32756) * 0.03))) ? 1.0 : 0.0))})}; invoke(t60491, NM(2), SITE(37674), t60492, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_32821, SITE(37675)))) {
{
Value d_32838 = get(L5_32764, NM(576), SITE(37676));
(void)f3704(1.16, MISSING, MISSING, c2_32763, l_32821);
(void)({ const Value t60497 = ({ const Value t60493[] = {({ const Value t60494 = K2_32754; ({ const Value t60495[] = {z_32756, ({ const Value t60496[] = {ground8_32784, G.WHITE24_3828, Value(0.16)}; call(mixc18_32771, undefined, t60496, uint32_t(3)); })}; invoke(t60494, NM(372), SITE(37677), t60495, uint32_t(2)); }); }), Value((0.55 * moon3_32778))}; call(css12_32770, undefined, t60493, uint32_t(2)); }); set(c2_32763, NM(27), t60497, SITE(37678)); t60497; });
(void)({ const Value t60498 = c2_32763; invoke(t60498, NM(204), SITE(37679), nullptr, uint32_t(0)); });
(void)f3704(1.0, MISSING, MISSING, c2_32763, l_32821);
(void)({ const Value t60504 = ({ const Value t60499[] = {({ const Value t60500[] = {({ const Value t60501 = K2_32754; ({ const Value t60502[] = {z_32756, ground8_32784}; invoke(t60501, NM(372), SITE(37680), t60502, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t60503 = get(L5_32764, NM(433), SITE(37681)); truthy(t60503) ? t60503 : Value(0.0); })))) * num(d_32838))))}; call(mixc18_32771, undefined, t60500, uint32_t(3)); }), Value(moon3_32778)}; call(css12_32770, undefined, t60499, uint32_t(2)); }); set(c2_32763, NM(27), t60504, SITE(37682)); t60504; });
(void)({ const Value t60505 = c2_32763; invoke(t60505, NM(204), SITE(37683), nullptr, uint32_t(0)); });
(void)f3704(0.74, ((-num(element(sun_32786, 0.0))) * 0.22), 0.16, c2_32763, l_32821);
(void)({ const Value t60510 = ({ const Value t60506[] = {({ const Value t60507 = K2_32754; ({ const Value t60508[] = {z_32756, ({ const Value t60509[] = {ground8_32784, G.BLACK20_3829, Value(0.16)}; call(mixc18_32771, undefined, t60509, uint32_t(3)); })}; invoke(t60507, NM(372), SITE(37684), t60508, uint32_t(2)); }); }), Value(moon3_32778)}; call(css12_32770, undefined, t60506, uint32_t(2)); }); set(c2_32763, NM(27), t60510, SITE(37685)); t60510; });
(void)({ const Value t60511 = c2_32763; invoke(t60511, NM(204), SITE(37686), nullptr, uint32_t(0)); });
if (less(cold3_32779, Value(0.02), 1)) {
{
(void)({ const Value t60512 = c2_32763; invoke(t60512, NM(119), SITE(37687), nullptr, uint32_t(0)); });
for (Walk t60513(l_32821); t60513.next();) { const Value t60514 = listOf(t60513.now()); Value x_32846 = element(t60514, 0.0); Value y_32847 = element(t60514, 1.0); Value rx_32848 = element(t60514, 2.0); Value ry_32849 = element(t60514, 3.0); Value ice_32850 = element(t60514, 4.0);
if (truthy(ice_32850)) {
{
(void)({ const Value t60515 = c2_32763; ({ const Value t60516[] = {Value(({ double t60517 = (num(x_32846) - ((num(element(sun_32786, 0.0)) * 0.3) * num(rx_32848))); (t60517 + (num(rx_32848) * 0.6)); })), add(y_32847, Value((0.24 * num(ry_32849))))}; invoke(t60515, NM(326), SITE(37688), t60516, uint32_t(2)); }); });
(void)({ const Value t60518 = c2_32763; ({ const Value t60519[] = {Value((num(x_32846) - ((num(element(sun_32786, 0.0)) * 0.3) * num(rx_32848)))), add(y_32847, Value((0.24 * num(ry_32849)))), Value((num(rx_32848) * 0.6)), Value((num(ry_32849) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t60518, NM(324), SITE(37689), t60519, uint32_t(7)); }); });
}
}
}
(void)({ const Value t60525 = ({ const Value t60520[] = {({ const Value t60521 = K2_32754; ({ const Value t60522[] = {z_32756, ({ const Value t60523 = L5_32764; ({ const Value t60524[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t60523, NM(193), SITE(37690), t60524, uint32_t(1)); }); })}; invoke(t60521, NM(372), SITE(37691), t60522, uint32_t(2)); }); }), Value((0.62 * num(cold3_32779)))}; call(css12_32770, undefined, t60520, uint32_t(2)); }); set(c2_32763, NM(27), t60525, SITE(37692)); t60525; });
(void)({ const Value t60526 = c2_32763; invoke(t60526, NM(204), SITE(37693), nullptr, uint32_t(0)); });
}
}
(void)f3704(1.04, MISSING, MISSING, c2_32763, l_32821);
(void)({ const Value t60528 = ({ const Value t60527[] = {get(K2_32754, NM(36), SITE(37694)), Value((0.34 * moon3_32778))}; call(css12_32770, undefined, t60527, uint32_t(2)); }); set(c2_32763, NM(289), t60528, SITE(37695)); t60528; });
(void)({ const double t60529 = 0.8; set(c2_32763, NM(290), Value(t60529), SITE(37696)); t60529; });
(void)({ const Value t60530 = c2_32763; invoke(t60530, NM(291), SITE(37697), nullptr, uint32_t(0)); });
}
}
if (less(get(L5_32764, NM(576), SITE(37698)), Value(0.05), 1)) {
{
double g_32851 = (num(z_32756) * 0.085); const Value t60531 = listOf(f3701(g_32851, K2_32754, PX_32768, z_32756, box11_32773, dz_32767, f3_32766, right2_32772)); Value p0_32852 = element(t60531, 0.0); Value p1_32853 = element(t60531, 1.0); double S44_32854 = (less(element(sun_32786, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark5_32855 = Value(array()); Value pale2_32856 = Value(array());
{ Box* i_32858 = box(p0_32852);
for (bool t60532 = false;; t60532 = true) { if (t60532) { i_32858 = box(i_32858->v); (i_32858->v = Value((num(i_32858->v) + 1.0)));
 } if (!less(i_32858->v, p1_32853, 2)) break;
{ Box* e_32859 = box(Value(0.0));
for (bool t60533 = false;; t60533 = true) { if (t60533) { e_32859 = box(e_32859->v); (e_32859->v = Value((num(e_32859->v) + 1.0)));
 } if (!less(e_32859->v, Value(2.0), 0)) break;
{

if (less(f3705(0.0, sd_32782, n3_32755, e_32859, i_32858), Value(0.5), 1)) {
continue;
}
double X_32861 = (num(({ Value t60534 = i_32858->v; add(t60534, f3705(1.0, sd_32782, n3_32755, e_32859, i_32858)); })) * g_32851); Value zc_32862 = ({ const Value t60535[] = {add(z2_32783, Value(1.0)), Value((num(z_32756) - 1.0)), f3705(2.0, sd_32782, n3_32755, e_32859, i_32858)}; call(G.mix3_265, undefined, t60535, uint32_t(3)); }); double R6_32863 = (num(z_32756) * (0.003 + (0.009 * Jpow(num(f3705(3.0, sd_32782, n3_32755, e_32859, i_32858)), 2.0))));
if ((less(({ const Value t60536 = get(K2_32754, NM(104), SITE(37699)); ({ const Value t60537[] = {Value(X_32861), zc_32862}; invoke(t60536, NM(599), SITE(37700), t60537, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t60538[] = {world_32765, Value(X_32861), zc_32862}; call(G.levelled_3618, undefined, t60538, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_32864 = ({ const Value t60539[] = {Value(X_32861), zc_32862}; call(PX_32768, undefined, t60539, uint32_t(2)); }); Value y_32865 = ({ const Value t60540[] = {({ const Value t60541 = get(K2_32754, NM(104), SITE(37701)); ({ const Value t60542[] = {Value(X_32861), zc_32862}; invoke(t60541, NM(81), SITE(37702), t60542, uint32_t(2)); }); }), zc_32862}; call(PY_32769, undefined, t60540, uint32_t(2)); }); double rx_32866 = ({ double t60543 = (R6_32863 * num(f3_32766)); (t60543 / num(add(zc_32862, dz_32767))); });
if ((less(y_32865, add(f3698(X_32861, Y_32762, N8_32758, dx_32760, i0_32757), Value(1.5)), 0) || (rx_32866 < 0.8))) {
continue;
}
(void)({ const Value t60544 = dark5_32855; ({ const Value t60545[] = {x_32864, y_32865, Value(rx_32866)}; invoke(t60544, NM(2), SITE(37703), t60545, uint32_t(3)); }); });
(void)({ const Value t60546 = pale2_32856; ({ const Value t60547[] = {Value((num(x_32864) - ((S44_32854 * rx_32866) * 0.5))), add(y_32865, Value((rx_32866 * 0.16))), Value((rx_32866 * 0.8))}; invoke(t60546, NM(2), SITE(37704), t60547, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t60552 = ({ const Value t60548[] = {({ const Value t60549 = K2_32754; ({ const Value t60550[] = {z_32756, ({ const Value t60551[] = {ground8_32784, G.WHITE24_3828, Value(0.13)}; call(mixc18_32771, undefined, t60551, uint32_t(3)); })}; invoke(t60549, NM(372), SITE(37705), t60550, uint32_t(2)); }); }), Value((0.8 * num(get(L5_32764, NM(576), SITE(37706)))))}; call(css12_32770, undefined, t60548, uint32_t(2)); }); set(c2_32763, NM(27), t60552, SITE(37707)); t60552; });
(void)f3706(pale2_32856, 0.2, c2_32763);
(void)({ const Value t60558 = ({ const Value t60553[] = {({ const Value t60554[] = {({ const Value t60555 = K2_32754; ({ const Value t60556[] = {z_32756, ground8_32784}; invoke(t60555, NM(372), SITE(37708), t60556, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t60557 = get(L5_32764, NM(433), SITE(37709)); truthy(t60557) ? t60557 : Value(0.0); })))))}; call(mixc18_32771, undefined, t60554, uint32_t(3)); }), Value((0.75 * num(get(L5_32764, NM(576), SITE(37710)))))}; call(css12_32770, undefined, t60553, uint32_t(2)); }); set(c2_32763, NM(27), t60558, SITE(37711)); t60558; });
(void)f3706(dark5_32855, 0.15, c2_32763);
}
}
}
return undefined;
}
Value w3696(const Call& c) { (void)c;  return Value(f3696(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// dress5 120725
Value f3716(Value K2_32935, Value o_32936, Value z_32937, Value H7_32938) { 
(void)f3680(K2_32935, o_32936, z_32937, H7_32938);
if (!equal(get(o_32936, NM(152), SITE(37820)), TX(2384))) {
return undefined;
}
double id_32939 = Jmod(std::fabs(num(({ const Value t60684 = get(o_32936, NM(80), SITE(37821)); truthy(t60684) ? t60684 : Value(0.0); }))), 97.0);
Value d_32940 = ({ const Value t60685 = get(o_32936, NM(370), SITE(37822)); truthy(t60685) ? t60685 : Value(1.0); }); double m3_32941 = ({ Value t60686 = get(K2_32935, NM(116), SITE(37823)); (num(t60686) / num(add(z_32937, get(K2_32935, NM(587), SITE(37824))))); });
if (!truthy(get(o_32936, NM(172), SITE(37825)))) {
for (Walk t60687(listed({Value((-0.42)), Value(0.4)})); t60687.next();) { Value x_32942 = t60687.now();
{
if ((less(x_32942, Value(0.0), 1) && (Jmod(id_32939, 3.0) == 0.0))) {
continue;
}
Value X_32943 = ({ Value t60688 = get(o_32936, NM(103), SITE(37826)); add(t60688, Value((num(d_32940) * (num(x_32942) - 0.1)))); });
(void)({ Value t60696 = ({ const Value t60689 = K2_32935; ({ const Value t60690[] = {X_32943, z_32937}; invoke(t60689, NM(592), SITE(37827), t60690, uint32_t(2)); }); }); Value t60697 = ({ const Value t60691 = K2_32935; ({ const Value t60692[] = {({ const Value t60693[] = {X_32943}; call(H7_32938, undefined, t60693, uint32_t(1)); }), z_32937}; invoke(t60691, NM(593), SITE(37828), t60692, uint32_t(2)); }); }); f3692(K2_32935, t60696, t60697, m3_32941, made(SHAPE(601), {Value(({ double t60695 = (num(({ const Value t60694 = get(o_32936, NM(80), SITE(37829)); truthy(t60694) ? t60694 : Value(0.0); })) * 3.0); (t60695 + (less(x_32942, Value(0.0), 1) ? 1.0 : 0.0)); })), d_32940, TX(2385), Value(0.5)})); });
}
}
}
(void)f2757(K2_32935, o_32936, z_32937, H7_32938, 0.0, Value(function(w3717, "", 2, {K2_32935, o_32936}, 2)));
return undefined;
}
Value w3716(const Call& c) { (void)c;  return Value(f3716(c[0], c[1], c[2], c[3])); }
// rocket 120840
Value f3726(Value K2_33006, Value P15_33007, Value x_33008, Value h4_33009, Value mat5_33010, Value o_33011) { Globals& G = *now_; if (missing(o_33011)) o_33011 = Value(object()); 
double w_33012 = (num(h4_33009) * 0.085);
(void)({ const Value t60845 = P15_33007; ({ const Value t60846[] = {listed({listed({Value((num(x_33008) - w_33012)), Value((num(h4_33009) * 0.1))}), listed({Value((num(x_33008) - w_33012)), Value((num(h4_33009) * 0.72))}), listed({Value((num(x_33008) - w_33012)), Value((num(h4_33009) * 0.93)), x_33008, h4_33009}), listed({add(x_33008, Value(w_33012)), Value((num(h4_33009) * 0.93)), add(x_33008, Value(w_33012)), Value((num(h4_33009) * 0.72))}), listed({add(x_33008, Value(w_33012)), Value((num(h4_33009) * 0.1))})}), ({ const Value t60847[] = {({ const Value t60848 = get(o_33011, NM(6), SITE(37920)); truthy(t60848) ? t60848 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_33010, undefined, t60847, uint32_t(1)); })}; invoke(t60845, NM(747), SITE(37921), t60846, uint32_t(2)); }); });
for (Walk t60849(listed({Value((-1.0)), Value(1.0)})); t60849.next();) { Value s2_33013 = t60849.now();
{
(void)({ const Value t60850 = P15_33007; ({ const Value t60851[] = {listed({listed({add(x_33008, Value((num(s2_33013) * w_33012))), Value((num(h4_33009) * 0.3))}), listed({add(x_33008, Value(((num(s2_33013) * w_33012) * 2.5))), Value((num(h4_33009) * 0.04))}), listed({add(x_33008, Value(((num(s2_33013) * w_33012) * 2.5))), Value(0.0)}), listed({add(x_33008, Value(((num(s2_33013) * w_33012) * 1.9))), Value(0.0)}), listed({add(x_33008, Value((num(s2_33013) * w_33012))), Value((num(h4_33009) * 0.12))})}), ({ const Value t60852[] = {({ const Value t60853 = get(o_33011, NM(1751), SITE(37922)); truthy(t60853) ? t60853 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33010, undefined, t60852, uint32_t(1)); })}; invoke(t60850, NM(562), SITE(37923), t60851, uint32_t(2)); }); });
(void)({ const Value t60854 = P15_33007; ({ const Value t60855[] = {listed({listed({add(x_33008, Value((num(s2_33013) * w_33012))), Value((num(h4_33009) * 0.8))}), listed({add(x_33008, Value(((num(s2_33013) * w_33012) * 1.7))), Value((num(h4_33009) * 0.72))}), listed({add(x_33008, Value((num(s2_33013) * w_33012))), Value((num(h4_33009) * 0.7))})}), ({ const Value t60856[] = {({ const Value t60857 = get(o_33011, NM(1751), SITE(37924)); truthy(t60857) ? t60857 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33010, undefined, t60856, uint32_t(1)); })}; invoke(t60854, NM(562), SITE(37925), t60855, uint32_t(2)); }); });
}
}
(void)({ const Value t60858 = P15_33007; ({ const Value t60859[] = {Value((num(x_33008) - w_33012)), Value((num(h4_33009) * 0.46)), Value((2.0 * w_33012)), Value((num(h4_33009) * 0.04)), ({ const Value t60860[] = {({ const Value t60861 = get(o_33011, NM(1751), SITE(37926)); truthy(t60861) ? t60861 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33010, undefined, t60860, uint32_t(1)); }), Value(false)}; invoke(t60858, NM(476), SITE(37927), t60859, uint32_t(6)); }); });
for (Walk t60862(listed({Value(0.56), Value(0.64)})); t60862.next();) { Value y_33014 = t60862.now();
(void)({ const Value t60863 = P15_33007; ({ const Value t60864[] = {x_33008, Value((num(h4_33009) * num(y_33014))), Value((w_33012 * 0.3)), ({ const Value t60865 = K2_33006; ({ const Value t60866[] = {({ const Value t60867 = K2_33006; ({ const Value t60868[] = {({ const Value t60869 = mat5_33010; ({ const Value t60870[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t60869, NM(1750), SITE(37928), t60870, uint32_t(1)); }); }), G.WARM24_3827, Value((0.8 * num(get(get(K2_33006, NM(207), SITE(37929)), NM(65), SITE(37930)))))}; invoke(t60867, NM(556), SITE(37931), t60868, uint32_t(3)); }); })}; invoke(t60865, NM(555), SITE(37932), t60866, uint32_t(1)); }); }), Value(true)}; invoke(t60863, NM(349), SITE(37933), t60864, uint32_t(5)); }); });
}
(void)({ const Value t60871 = P15_33007; ({ const Value t60872[] = {listed({listed({Value((num(x_33008) - (w_33012 * 0.6))), Value((num(h4_33009) * 0.1))}), listed({add(x_33008, Value((w_33012 * 0.6))), Value((num(h4_33009) * 0.1))}), listed({add(x_33008, Value((w_33012 * 0.8))), Value((num(h4_33009) * 0.04))}), listed({Value((num(x_33008) - (w_33012 * 0.8))), Value((num(h4_33009) * 0.04))})}), ({ const Value t60873[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_33010, undefined, t60873, uint32_t(1)); })}; invoke(t60871, NM(562), SITE(37934), t60872, uint32_t(2)); }); });
return undefined;
}
// mat5 121349
Value f3732(Value q2_33060, Value K2_33042, Box* mat5_33059) { 
return ({ const Value t60948 = K2_33042; ({ const Value t60949[] = {({ const Value t60950 = mat5_33059->v; ({ const Value t60951[] = {q2_33060}; invoke(t60950, NM(1750), SITE(37984), t60951, uint32_t(1)); }); })}; invoke(t60948, NM(555), SITE(37985), t60949, uint32_t(1)); }); });
}
Value w3732(const Call& c) { (void)c; const Value K2_33042 = c.fn->held_()[0]; Box* mat5_33059 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3732(c[0], K2_33042, mat5_33059)); }
// function 122314
Value w3758(const Call& c) { (void)c;     Value q2_33235 = c[0]; 
return Value((truthy(get(q2_33235, NM(1668), SITE(38232))) ? 1.0 : 0.0));
}
// function 123056
Value w3823(const Call& c) { (void)c;   const Value K2_33746 = c.fn->held_()[0];  Value __33777 = c[0]; Value e_33778 = c[1]; 
return Value(Jmod(num(add(e_33778, Value(std::floor((num(get(K2_33746, NM(502), SITE(38916))) * 3.0))))), 3.0));
}
// function 123534
Value w3882(const Call& c) { (void)c;   const double G22_34124 = num(c.fn->held_()[0]);  Value e_34144 = c[0]; 
return listed({listed({Value(0.0), e_34144}), listed({Value(G22_34124), e_34144})});
}
// commuter 124615
Value f3969(Value K2_34820, Value P15_34821, double x_34822, double dir_34823, bool head6_34824, bool tail4_34825, Value k_34826) { Globals& G = *now_; 
Value f3_34827 = ({ const Value t65349[] = {K2_34820}; call(G.near6_3171, undefined, t65349, uint32_t(1)); }); Value q2_34828 = ({ Value t65350 = G.LINE2_4024; element(t65350, double(i32(num(k_34826)) & i32(3.0))); }); const Value t65351 = K2_34820; needObject(t65351); Value L5_34829 = get(t65351, NM(207), SITE(40166)); double a2_34830 = (x_34822 - 9.9);
if ((({ Value t65354 = ({ const Value t65352 = P15_34821; ({ const Value t65353[] = {Value((a2_34830 + 20.0))}; invoke(t65352, NM(477), SITE(40167), t65353, uint32_t(1)); }); }); less(t65354, Value((num(get(get(K2_34820, NM(476), SITE(40168)), NM(7), SITE(40169))) - 5.0)), 0); }) || ({ Value t65357 = ({ const Value t65355 = P15_34821; ({ const Value t65356[] = {Value(a2_34830)}; invoke(t65355, NM(477), SITE(40170), t65356, uint32_t(1)); }); }); less(t65357, add(get(K2_34820, NM(595), SITE(40171)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t65358 = P15_34821; ({ const Value t65359[] = {Value(a2_34830), Value(1.0), Value(19.8), Value(2.75), ({ const Value t65360[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_34827, undefined, t65360, uint32_t(1)); })}; invoke(t65358, NM(476), SITE(40172), t65359, uint32_t(5)); }); });
(void)({ const Value t65361 = P15_34821; ({ const Value t65362[] = {Value(a2_34830), Value(3.3), Value(19.8), Value(0.3), ({ const Value t65363[] = {q2_34828}; call(f3_34827, undefined, t65363, uint32_t(1)); }), Value(false)}; invoke(t65361, NM(476), SITE(40173), t65362, uint32_t(6)); }); });
(void)({ const Value t65364 = P15_34821; ({ const Value t65365[] = {Value(a2_34830), Value(1.5), Value(19.8), Value(0.22), ({ const Value t65366[] = {q2_34828}; call(f3_34827, undefined, t65366, uint32_t(1)); }), Value(false)}; invoke(t65364, NM(476), SITE(40174), t65365, uint32_t(6)); }); });
Value l_34831 = ({ const Value t65367 = K2_34820; ({ const Value t65368[] = {({ const Value t65369 = K2_34820; ({ const Value t65370[] = {({ const Value t65371 = K2_34820; ({ const Value t65372[] = {({ const Value t65373 = L5_34829; ({ const Value t65374[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t65373, NM(193), SITE(40175), t65374, uint32_t(1)); }); }), get(L5_34829, NM(579), SITE(40176)), Value(0.25)}; invoke(t65371, NM(556), SITE(40177), t65372, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t65375[] = {K2_34820}; call(G.eve3_3904, undefined, t65375, uint32_t(1)); }))))}; invoke(t65369, NM(556), SITE(40178), t65370, uint32_t(3)); }); })}; invoke(t65367, NM(555), SITE(40179), t65368, uint32_t(1)); }); });
{ double e_34832 = 0.0;
for (; (e_34832 < 4.0); (e_34832 = (e_34832 + 1.0))) {
{
(void)({ const Value t65377 = P15_34821; ({ const Value t65378[] = {Value(((a2_34830 + 1.0) + (e_34832 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t65379[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_34827, undefined, t65379, uint32_t(1)); })}; invoke(t65377, NM(476), SITE(40180), t65378, uint32_t(5)); }); });
(void)({ const Value t65380 = P15_34821; ({ const Value t65381[] = {Value(((a2_34830 + 1.15) + (e_34832 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_34831, Value(false)}; invoke(t65380, NM(476), SITE(40181), t65381, uint32_t(6)); }); });
(void)({ const Value t65382 = P15_34821; ({ const Value t65383[] = {Value(((a2_34830 + 2.7) + (e_34832 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_34831, Value(false)}; invoke(t65382, NM(476), SITE(40182), t65383, uint32_t(6)); }); });
}
} }
if ((head6_34824 || tail4_34825)) {
{
double e_34833 = ((((head6_34824 ? 1.0 : (-1.0)) * dir_34823) > 0.0) ? (a2_34830 + 18.9) : (a2_34830 - 0.05));
(void)({ const Value t65384 = P15_34821; ({ const Value t65385[] = {Value(e_34833), Value(2.2), Value(0.95), Value(1.2), ({ const Value t65386[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_34827, undefined, t65386, uint32_t(1)); })}; invoke(t65384, NM(476), SITE(40183), t65385, uint32_t(5)); }); });
if ((less(({ const Value t65387[] = {K2_34820}; call(G.eve3_3904, undefined, t65387, uint32_t(1)); }), Value(0.05), 1) || head6_34824)) {
(void)({ const Value t65388[] = {K2_34820, ({ const Value t65389 = P15_34821; ({ const Value t65390[] = {Value(((((head6_34824 ? 1.0 : (-1.0)) * dir_34823) > 0.0) ? (a2_34830 + 19.9) : a2_34830))}; invoke(t65389, NM(477), SITE(40184), t65390, uint32_t(1)); }); }), ({ const Value t65391 = P15_34821; ({ const Value t65392[] = {Value(1.6)}; invoke(t65391, NM(560), SITE(40185), t65392, uint32_t(1)); }); }), Value((2.4 * num(get(P15_34821, NM(302), SITE(40186))))), (head6_34824 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED17_3888), Value((0.3 + (0.5 * num(({ const Value t65393[] = {K2_34820}; call(G.eve3_3904, undefined, t65393, uint32_t(1)); })))))}; call(G.glow3_3175, undefined, t65388, uint32_t(6)); });
}
}
}
(void)({ const Value t65394 = P15_34821; ({ const Value t65395[] = {Value((a2_34830 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t65396[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_34827, undefined, t65396, uint32_t(1)); })}; invoke(t65394, NM(476), SITE(40187), t65395, uint32_t(5)); }); });
(void)({ const Value t65397 = P15_34821; ({ const Value t65398[] = {Value((a2_34830 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t65399[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_34827, undefined, t65399, uint32_t(1)); })}; invoke(t65397, NM(476), SITE(40188), t65398, uint32_t(5)); }); });
(void)({ const Value t65400 = P15_34821; ({ const Value t65401[] = {listed({listed({listed({Value((a2_34830 + 9.0)), Value(3.75)}), listed({Value((a2_34830 + 9.8)), Value(4.7)}), listed({Value((a2_34830 + 10.6)), Value(3.75)})})}), ({ const Value t65402[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_34827, undefined, t65402, uint32_t(1)); }), Value(1.0)}; invoke(t65400, NM(210), SITE(40189), t65401, uint32_t(3)); }); });
return undefined;
}
// function 124796
Value w3981(const Call& c) { (void)c;   const Value a2_34944 = c.fn->held_()[0];  Value e_34947 = c[0]; 
return listed({listed({Value((num(a2_34944) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_34947)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_34944) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_34947)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// over18 127311
Value f4018(Value K2_35263, Value n3_35264, Value z_35265, Value i0_35266, Value N8_35267, Value x02_35268, Value dx_35269, Value SP_35270, Value Y_35271) { Globals& G = *now_; 
Value A3_35272 = ({ Value t66575 = get(K2_35263, NM(646), SITE(40870)); element(t66575, get(K2_35263, NM(647), SITE(40871))); }); Value B14_35273 = ({ Value t66576 = get(K2_35263, NM(646), SITE(40872)); element(t66576, get(K2_35263, NM(649), SITE(40873))); });
(void)({ const Value t66577[] = {Value(function(w4020, "", 0, {z_35265, K2_35263, n3_35264, i0_35266, N8_35267, x02_35268, dx_35269, SP_35270, Y_35271, A3_35272, B14_35273}, 2))}; call(G.plain2_1087, undefined, t66577, uint32_t(1)); });
(void)f3913(K2_35263, n3_35264, z_35265, i0_35266, N8_35267, x02_35268, dx_35269, SP_35270, Y_35271);
if (truthy(({ const Value t66578 = f4019(TX(2188), A3_35272, B14_35273); !truthy(t66578) ? t66578 : Value(((equal(z_35265, Value(3600.0)) || equal(z_35265, Value(1800.0))) || equal(z_35265, Value(480.0)))); }))) {
(void)f3784(K2_35263, n3_35264, z_35265, i0_35266, N8_35267, x02_35268, dx_35269, SP_35270, Y_35271);
}
return undefined;
}
Value w4018(const Call& c) { (void)c;  return Value(f4018(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// q2 129412
Value f4083(Value a2_35794, Value b__35795, Value c2_35796, Value d_35797, Value col_35798, Value L5_35768) { Globals& G = *now_; 
return ({ const Value t67273 = L5_35768; ({ const Value t67274[] = {a2_35794, b__35795, c2_35796, d_35797, col_35798, Value(3.0), G.DECK2_4183, G.DECK2_4183, G.DECK2_4183, G.DECK2_4183}; invoke(t67273, NM(1749), SITE(41228), t67274, uint32_t(10)); }); });
}
// function 129592
Value w4107(const Call& c) { (void)c;     Value b_35969 = c[0]; 
return Value((!truthy(get(b_35969, NM(137), SITE(41621))) && less(get(b_35969, NM(718), SITE(41622)), Value(7.0), 1)));
}
// function 129742
Value w4131(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36111 = c.fn->held_()[0];  Value e_36128 = c[0]; 
return ({ const Value t67988 = get(e_36128, NM(1195), SITE(41803)); Value t67987 = get(t67988, NM(789), SITE(41801)); if (t67987.none()) { t67987 = ({ const Value t67989[] = {({ const Value t67990 = sc_36111; ({ const Value t67991[] = {({ const Value t67992[] = {get(get(e_36128, NM(1195), SITE(41804)), NM(186), SITE(41805)), get(get(e_36128, NM(1195), SITE(41806)), NM(619), SITE(41807)), Value(0.42)}; call(G.mixc7_4190, undefined, t67992, uint32_t(3)); }), Value(0.9)}; invoke(t67990, NM(584), SITE(41808), t67991, uint32_t(2)); }); }), get(get(e_36128, NM(1195), SITE(41809)), NM(259), SITE(41810))}; call(G.dim5_4191, undefined, t67989, uint32_t(2)); }); set(t67988, NM(789), t67987, SITE(41802)); } t67987; });
}
// function 129821
Value w4157(const Call& c) { (void)c;   const Value o_36116 = c.fn->held_()[0]; const Value F6_36125 = c.fn->held_()[1];  Value e_36184 = c[0]; 
return listed({get(e_36184, NM(493), SITE(41896)), Value(({ Value t68053 = ({ const Value t68051 = o_36116; ({ const Value t68052[] = {e_36184}; invoke(t68051, NM(7), SITE(41897), t68052, uint32_t(1)); }); }); (num(t68053) / num(get(F6_36125, NM(855), SITE(41898)))); }))});
}
// function 129821
Value w4158(const Call& c) { Globals& G = *now_; (void)c;   const Value o_36116 = c.fn->held_()[0]; const Value F6_36125 = c.fn->held_()[1]; const Value sc_36111 = c.fn->held_()[2];  Value e_36185 = c[0]; 
return listed({({ const Value t68054 = o_36116; ({ const Value t68055[] = {e_36185}; invoke(t68054, NM(7), SITE(41899), t68055, uint32_t(1)); }); }), Value((truthy(get(F6_36125, NM(869), SITE(41908))) ? ({ Value t68056 = get(e_36185, NM(140), SITE(41900)); (num(t68056) / num(get(F6_36125, NM(855), SITE(41901)))); }) : ({ Value t68059 = ({ Value t68058 = get(e_36185, NM(617), SITE(41902)); add(t68058, Value((5.0 * num(({ const Value t68057[] = {get(get(sc_36111, NM(4), SITE(41903)), NM(492), SITE(41904)), Value(71.0), Value((num(get(e_36185, NM(103), SITE(41905))) / 60.0)), Value((num(get(e_36185, NM(493), SITE(41906))) / 90.0))}; call(G.noise2_270, undefined, t68057, uint32_t(4)); }))))); }); (num(t68059) / num(get(F6_36125, NM(855), SITE(41907)))); })))});
}
// function 130206
Value w4230(const Call& c) { (void)c;   Box* s2_36732 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36748 = c[0]; 
return Value((({ Value t68909 = s2_36732->v; less(t68909, Value((num(get(q2_36748, NM(103), SITE(42514))) - 14.0)), 1); }) && ({ Value t68910 = s2_36732->v; less(t68910, add(get(q2_36748, NM(101), SITE(42515)), Value(14.0)), 0); })));
}
// function 130249
Value w4242(const Call& c) { (void)c;     Value i_36824 = c[0]; 
return Value(((((((equal(get(i_36824, NM(83), SITE(42631)), TX(642)) || equal(get(i_36824, NM(83), SITE(42632)), TX(622))) || equal(get(i_36824, NM(83), SITE(42633)), TX(492))) || equal(get(i_36824, NM(83), SITE(42634)), TX(369))) || equal(get(i_36824, NM(83), SITE(42635)), TX(495))) || equal(get(i_36824, NM(83), SITE(42636)), TX(61))) || equal(get(i_36824, NM(83), SITE(42637)), TX(623))));
}
// p 130988
Value f4328(Value e_37438, double y_37439, double y02_37431, double r12_37436, double r0_37430, Value a2_37427, Value s2_37428, double o_37429) { 
double r4_37440 = ((y_37439 > y02_37431) ? r12_37436 : r0_37430);
return ({ const Value t70035[] = {add(s2_37428, Value((r4_37440 * std::cos(((num(add(e_37438, Value(0.5))) / 4.0) * M_PI))))), Value((o_37429 + (r4_37440 * std::sin(((num(add(e_37438, Value(0.5))) / 4.0) * M_PI))))), Value(y_37439)}; call(a2_37427, undefined, t70035, uint32_t(3)); });
}
// hill 131842
Value f4364(Value w_37716, Value X_37717, Value d_37718, Value h4_37719, Value side8_37720) { Globals& G = *now_; 
for (Walk t70471(({ const Value t70472[] = {w_37716, X_37717}; call(G.near10_4342, undefined, t70472, uint32_t(2)); })); t70471.next();) { Value t_37721 = t70471.now();
{
double e0_37722 = ({ double t70473 = (num(X_37717) - num(get(t_37721, NM(103), SITE(43541)))); Jmin(t70473, (num(get(t_37721, NM(101), SITE(43542))) - num(X_37717))); });
if (((((e0_37722 < (-G.REACH8_4336)) || less(d_37718, Value(300.0), 1)) || (less(d_37718, Value(0.0), 0) && (e0_37722 < 0.0))) || ((e0_37722 < 0.0) && less(d_37718, Value((num(({ const Value t70474[] = {Value(e0_37722)}; call(G.wing3_4343, undefined, t70474, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H7_37723 = ({ const Value t70475 = w_37716; ({ const Value t70476[] = {X_37717}; invoke(t70475, NM(42), SITE(43543), t70476, uint32_t(1)); }); }); Value far8_37724 = ({ const Value t70477[] = {Value(std::fabs(num(d_37718))), Value(7.0), Value(46.0)}; call(G.ease_267, undefined, t70477, uint32_t(3)); }); double n3_37725 = (({ double t70478 = (num(X_37717) - num(get(t_37721, NM(103), SITE(43544)))); (t70478 < (num(get(t_37721, NM(101), SITE(43545))) - num(X_37717))); }) ? 0.0 : 5.0); double e_37726 = (e0_37722 + (num(far8_37724) * ({ double t70481 = (9.0 * num(({ const Value t70479[] = {get(w_37716, NM(492), SITE(43546)), add(Value((1180.0 + n3_37725)), side8_37720), Value((num(d_37718) / 34.0))}; call(G.noise_269, undefined, t70479, uint32_t(3)); }))); (t70481 + (3.0 * num(({ const Value t70480[] = {get(w_37716, NM(492), SITE(43547)), add(Value((1190.0 + n3_37725)), side8_37720), Value((num(d_37718) / 9.0))}; call(G.noise_269, undefined, t70480, uint32_t(3)); })))); }))); double most2_37727 = Jmin(64.0, (14.0 + (0.16 * ({ Value t70482 = get(t_37721, NM(101), SITE(43548)); (num(t70482) - num(get(t_37721, NM(103), SITE(43549)))); }))));
double y_37728 = ((e_37726 >= 0.0) ? ({ double t70490 = (G.TOP6_4335 + (most2_37727 * (1.0 - std::exp((((-e_37726) * 0.72) / most2_37727))))); (t70490 + ({ Value t70489 = ({ const Value t70483[] = {Value(e_37726), Value(4.0), Value(40.0)}; call(G.ease_267, undefined, t70483, uint32_t(3)); }); (num(t70489) * ({ double t70488 = (4.0 * num(({ const Value t70484[] = {get(w_37716, NM(492), SITE(43550)), add(Value(1200.0), side8_37720), Value(({ double t70485 = (num(X_37717) / 47.0); (t70485 + (num(d_37718) / 60.0)); }))}; call(G.noise_269, undefined, t70484, uint32_t(3)); }))); (t70488 + (1.3 * num(({ const Value t70486[] = {get(w_37716, NM(492), SITE(43551)), Value(1203.0), Value(({ double t70487 = (num(X_37717) / 15.0); (t70487 + (num(d_37718) / 11.0)); }))}; call(G.noise_269, undefined, t70486, uint32_t(3)); })))); })); })); }) : ({ double t70491 = G.TOP6_4335; (t70491 * Jpow(Jmax(0.0, (1.0 + (e_37726 / G.RUN3_4334))), 1.12)); }));
if ((y_37728 <= 0.0)) {
continue;
}
Value up6_37729 = ({ const Value t70492[] = {add(H7_37723, Value(y_37728)), Value(({ Value t70493 = h4_37719; Jmin(num(t70493), num(add(H7_37723, Value(y_37728)))); })), ({ const Value t70494[] = {Value(std::fabs(num(d_37718))), Value(60.0), Value(250.0)}; call(G.ease_267, undefined, t70494, uint32_t(3)); })}; call(G.mix3_265, undefined, t70492, uint32_t(3)); });
(void)(h4_37719 = Value((((e_37726 >= 0.0) && (e0_37722 >= 0.0)) ? Jmax(num(up6_37729), num(({ const Value t70495[] = {up6_37729, h4_37719, ({ const Value t70496[] = {Value(std::fabs(num(d_37718))), Value(60.0), Value(250.0)}; call(G.ease_267, undefined, t70496, uint32_t(3)); })}; call(G.mix3_265, undefined, t70495, uint32_t(3)); }))) : ({ Value t70499 = h4_37719; Jmax(num(t70499), num(({ const Value t70497[] = {h4_37719, up6_37729, ({ const Value t70498[] = {Value(y_37728), Value(0.0), Value(2.4)}; call(G.ease_267, undefined, t70498, uint32_t(3)); })}; call(G.mix3_265, undefined, t70497, uint32_t(3)); }))); }))));
}
}
return h4_37719;
}
// hoop 132078
Value f4402(Value s0_38018, Value s1_38019, double d_38020, Value c0_38021, Value c1_38022, double u0_38023, double u1_38024, double m3_38025, double N8_37930, Value L5_37905, Value C7_37912, Value sc_37904, Value out10_37906) { Globals& G = *now_; if (missing(u0_38023)) u0_38023 = 0.0; if (missing(u1_38024)) u1_38024 = 1.0; if (missing(m3_38025)) m3_38025 = Jmax(2.0, Jround((N8_37930 * (u1_38024 - u0_38023)))); 
Value p_38026 = f4386(s0_38018, C7_37912, sc_37904, out10_37906); Value q2_38027 = f4386(s1_38019, C7_37912, sc_37904, out10_37906);
{ double j_38028 = 0.0;
for (; (j_38028 < m3_38025); (j_38028 = (j_38028 + 1.0))) {
{
Value a3_38029 = ({ const Value t71311[] = {Value(u0_38023), Value(u1_38024), Value((j_38028 / m3_38025))}; call(G.mix3_265, undefined, t71311, uint32_t(3)); }); Value b2_38030 = ({ const Value t71312[] = {Value(u0_38023), Value(u1_38024), Value(((j_38028 + 1.0) / m3_38025))}; call(G.mix3_265, undefined, t71312, uint32_t(3)); });
(void)({ const Value t71313 = L5_37905; ({ const Value t71314[] = {f4400(p_38026, a3_38029, Value(d_38020), out10_37906), f4400(q2_38027, a3_38029, Value(d_38020), out10_37906), f4400(q2_38027, b2_38030, Value(d_38020), out10_37906), f4400(p_38026, b2_38030, Value(d_38020), out10_37906), c0_38021, Value(18.0)}; invoke(t71313, NM(1749), SITE(43932), t71314, uint32_t(6)); }); });
}
} }
(void)({ c1_38022; undefined; });
return undefined;
}
// tint4 134857
Value f4497(Value f3_38769, Value t_38770) { Globals& G = *now_; if (missing(t_38770)) t_38770 = Value(1.0); 
return ({ Arr* t72146 = array(2); spread(t72146, ({ const Value t72147 = f3_38769; ({ const Value t72148[] = {Value(function(w4498, "", 1, {t_38770}, 2))}; invoke(t72147, NM(16), SITE(44265), t72148, uint32_t(1)); }); })); t72146->push(Value(250.0)); const Value t72146r = call(G.four2_4411, undefined, t72146->a, uint32_t(t72146->n)); keep(t72146); t72146r; });
}
// P15 135179
Value f4540(Value q2_39134, double x_39135, double y_39136, Value at19_39117, Value p_39116) { 
return ({ const Value t72571[] = {q2_39134, Value(x_39135), add(get(p_39116, NM(542), SITE(44475)), Value(y_39136))}; call(at19_39117, undefined, t72571, uint32_t(3)); });
}
// function 137606
Value w4612(const Call& c) { (void)c;     Value a2_39649 = c[0]; Value b_39650 = c[1]; 
return Value((num(a2_39649) - num(b_39650)));
}
// cuts2 137746
Value f4655(Value b_39862, Box* over25_39696, Value s2_39678, Value f3_39656) { Globals& G = *now_; 
if (truthy(({ const Value t74173 = ({ const Value t74172 = lengthOf(over25_39696->v, SITE(45852)); truthy(t74172) ? t74172 : get(over25_39696->v, NM(1072), SITE(45853)); }); truthy(t74173) ? t74173 : Value(equal(get(s2_39678, NM(83), SITE(45854)), TX(1081))); }))) {
return over25_39696->v;
}
for (Walk t74174(get(f3_39656, NM(117), SITE(45855))); t74174.next();) { Value q2_39863 = t74174.now();
{
if (((equal(q2_39863, s2_39678) || ({ Value t74175 = get(q2_39863, NM(126), SITE(45856)); less(t74175, get(s2_39678, NM(126), SITE(45857)), 0); })) || equal(get(q2_39863, NM(1869), SITE(45858)), TX(2611)))) {
continue;
}
Value bs_39864 = ({ const Value t74176[] = {Value(({ Value t74177 = get(q2_39863, NM(368), SITE(45859)); Jmax(num(t74177), num(get(s2_39678, NM(368), SITE(45860)))); }))}; call(b_39862, undefined, t74176, uint32_t(1)); });
bool level2_39865 = (less(({ const Value t74178[] = {Value((num(get(q2_39863, NM(129), SITE(45861))) - num(bs_39864)))}; call(G.abs10_4496, undefined, t74178, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t74179[] = {get(q2_39863, NM(369), SITE(45862))}; call(b_39862, undefined, t74179, uint32_t(1)); }), bs_39864));
for (Walk t74180(listed({(level2_39865 ? null : q2_39863), get(q2_39863, NM(565), SITE(45863))})); t74180.next();) { Value e_39866 = t74180.now();
if (truthy(({ const Value t74182 = e_39866; !truthy(t74182) ? t74182 : Value(less(({ const Value t74181[] = {get(e_39866, NM(321), SITE(45864)), get(e_39866, NM(322), SITE(45865)), Value((num(get(s2_39678, NM(321), SITE(45866))) - 2.0)), add(get(s2_39678, NM(322), SITE(45867)), Value(2.0))}; call(G.cross4_4505, undefined, t74181, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t74183 = over25_39696->v; ({ const Value t74184[] = {({ const Value t74185[] = {e_39866}; call(G.hull5_4517, undefined, t74185, uint32_t(1)); })}; invoke(t74183, NM(2), SITE(45868), t74184, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t74186 = 1.0; set(over25_39696->v, NM(1072), Value(t74186), SITE(45869)); t74186; });
return over25_39696->v;
}
// function 137831
Value w4666(const Call& c) { (void)c;     Value v_39943 = c[0]; 
return element(v_39943, 2.0);
}
// at19 138298
Value f4738(Value x_40364, Value y_40365, Value b_40366, Value ex_40361, Value eb_40362) { 
return listed({Value(({ double t74848 = (num(element(ex_40361, 0.0)) * num(x_40364)); (t74848 + (num(element(eb_40362, 0.0)) * num(b_40366))); })), y_40365, Value(({ double t74849 = (num(element(ex_40361, 1.0)) * num(x_40364)); (t74849 + (num(element(eb_40362, 1.0)) * num(b_40366))); }))});
}
Value w4738(const Call& c) { (void)c; const Value ex_40361 = c.fn->held_()[0]; const Value eb_40362 = c.fn->held_()[1]; return Value(f4738(c[0], c[1], c[2], ex_40361, eb_40362)); }
// up6 138340
Value f4747(Value s2_40413, Value lots_40384, Value drawn2_40376, Value ground8_40375, Value off3_40374, Value sg_40378, Value M7_40379, Value cols3_40380, Value sc_40370, Value out10_40372) { 
Value u_40414 = s2_40413;
while (truthy(get(u_40414, NM(176), SITE(46453)))) {
(void)(u_40414 = get(u_40414, NM(176), SITE(46454)));
}
return f4745(Value((num(({ Value t74895 = get(u_40414, NM(321), SITE(46455)); add(t74895, get(u_40414, NM(322), SITE(46456))); })) / 2.0)), lots_40384, drawn2_40376, ground8_40375, off3_40374, sg_40378, M7_40379, cols3_40380, sc_40370, out10_40372);
}
// body 138345
Value w4748(const Call& c) { (void)c;   const Value at19_40382 = c.fn->held_()[0]; const Value out10_40372 = c.fn->held_()[1]; const Value sg_40378 = c.fn->held_()[2]; const Value lots_40384 = c.fn->held_()[3]; const Value drawn2_40376 = c.fn->held_()[4]; const Value ground8_40375 = c.fn->held_()[5]; const Value off3_40374 = c.fn->held_()[6]; const Value M7_40379 = c.fn->held_()[7]; const Value cols3_40380 = c.fn->held_()[8]; const Value sc_40370 = c.fn->held_()[9];  Value s2_40415 = c[0]; 
const Value t74896 = listOf(f4747(s2_40415, lots_40384, drawn2_40376, ground8_40375, off3_40374, sg_40378, M7_40379, cols3_40380, sc_40370, out10_40372)); Value y02_40416 = element(t74896, 0.0); Value d_40417 = element(t74896, 1.0); Value p_40418 = f4742(Value((num(({ Value t74897 = get(s2_40415, NM(321), SITE(46457)); add(t74897, get(s2_40415, NM(322), SITE(46458))); })) / 2.0)), cols3_40380, sc_40370, M7_40379, sg_40378, out10_40372);
return made(SHAPE(711), {Value(function(w4749, "at", 3, {at19_40382, y02_40416, out10_40372, off3_40374, sg_40378, cols3_40380, sc_40370, M7_40379}, 2)), listed({Value(({ double t74898 = (-num(sg_40378)); (t74898 * num(get(p_40418, NM(126), SITE(46459)))); })), Value((num(sg_40378) * num(get(p_40418, NM(186), SITE(46460)))))}), listed({Value((num(sg_40378) * num(get(p_40418, NM(186), SITE(46461))))), Value((num(sg_40378) * num(get(p_40418, NM(126), SITE(46462)))))}), Value((truthy(({ const Value t74903 = ({ const Value t74902 = get(s2_40415, NM(176), SITE(46466)); truthy(t74902) ? t74902 : Value(equal(get(s2_40415, NM(1869), SITE(46467)), TX(2611))); }); truthy(t74903) ? t74903 : Value(equal(get(s2_40415, NM(1869), SITE(46468)), TX(2299))); })) ? 0.0 : ({ double t74901 = ({ double t74900 = (0.3 + ((num(d_40417) * ({ Value t74899 = get(s2_40415, NM(322), SITE(46463)); (num(t74899) - num(get(s2_40415, NM(321), SITE(46464)))); })) / 14.0)); Jmax(t74900, ((num(y02_40416) - f4746(s2_40415, off3_40374, sg_40378, sc_40370, M7_40379, cols3_40380, out10_40372)) + 0.3)); }); (t74901 + Jmax(0.0, num(get(s2_40415, NM(368), SITE(46465))))); })))});
}
// function 140067
Value w4887(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_41314 = c.fn->held_()[0];   
Value t_41327 = ({ const Value t76762 = gl_41314; ({ const Value t76763[] = {Value(256.0), Value(256.0)}; invoke(t76762, NM(1434), SITE(47735), t76763, uint32_t(2)); }); });
(void)({ const Value t76764 = gl_41314; ({ const Value t76765[] = {t_41327, call(G.canopy3_4628, undefined, nullptr, uint32_t(0))}; invoke(t76764, NM(204), SITE(47736), t76765, uint32_t(2)); }); });
return t_41327;
}
// dim15 140151
Value f4900(Value c2_41407, double f3_41408) { 
return listed({Value((num(element(c2_41407, 0.0)) * f3_41408)), Value((num(element(c2_41407, 1.0)) * f3_41408)), Value((num(element(c2_41407, 2.0)) * f3_41408))});
}
// low9 140159
double f4906(Value X_41440, Value o_41441, Value sc_41376, Value cache2_41383, Value out10_41378) { 
return (Jmin(0.0, num(({ const Value t76979 = sc_41376; ({ const Value t76980[] = {f4898(X_41440, cache2_41383, sc_41376, out10_41378), o_41441}; invoke(t76979, NM(1933), SITE(47849), t76980, uint32_t(2)); }); }))) - 0.1);
}
// floodOf 140276
Value f4915(Value w_41533, Value s2_41534, Value dark5_41535) { Globals& G = *now_; 
Value g_41536 = get(w_41533, NM(1932), SITE(47875)); Value e_41537 = (({ double t77032 = std::fabs((num(s2_41534) - num(get(g_41536, NM(103), SITE(47878))))); (t77032 < std::fabs((num(s2_41534) - num(get(g_41536, NM(101), SITE(47879)))))); }) ? get(g_41536, NM(103), SITE(47876)) : get(g_41536, NM(101), SITE(47877))); Value far8_41538 = ({ const Value t77033[] = {w_41533, e_41537}; call(G.lonely_4644, undefined, t77033, uint32_t(2)); }); double a2_41539 = ((num(e_41537) - (truthy(far8_41538) ? 12.0 : 50.0)) - num(s2_41534)); double b_41540 = (num(add(e_41537, Value((truthy(far8_41538) ? 20.0 : 36.0)))) - num(s2_41534));
return (((b_41540 < (-60.0)) || (a2_41539 > 700.0)) ? listed({Value(0.0), Value(0.0), Value(0.0)}) : listed({Value((0.5 * num(dark5_41535))), Value(a2_41539), Value(b_41540)}));
}
// lines3 140353
Value f4929(Value sc_41591, Value L5_41592, Value at19_41593, Value out10_41594) { Globals& G = *now_; 
Value w_41595 = get(sc_41591, NM(4), SITE(47928)); Value land2_41596 = get(sc_41591, NM(104), SITE(47929)); Value V5_41597 = Value(array()); Value S03_41598 = get(out10_41594, NM(103), SITE(47930)); Value S110_41599 = add(S03_41598, get(out10_41594, NM(85), SITE(47931)));
if (truthy(({ const Value t77101 = get(land2_41596, NM(1064), SITE(47932)); truthy(t77101) ? t77101 : get(get(w_41595, NM(104), SITE(47933)), NM(1064), SITE(47934)); }))) {
return undefined;
}
for (Walk t77102(listed({Value(true), Value(false)})); t77102.next();) { Value pole3_41600 = t77102.now();
{
double gap3_41601 = (truthy(pole3_41600) ? 46.0 : 300.0); double z_41602 = (truthy(pole3_41600) ? 59.0 : 150.0);
{ double i_41611 = (std::floor((num(S03_41598) / gap3_41601)) - 1.0);
for (; less(Value((i_41611 * gap3_41601)), S110_41599, 0); (i_41611 = (i_41611 + 1.0))) {
{
Value a2_41612 = f4930(i_41611, w_41595, gap3_41601, pole3_41600, sc_41591, land2_41596, z_41602, out10_41594);
if (((!truthy(a2_41612) || less(get(a2_41612, NM(477), SITE(47935)), S03_41598, 0)) || less(get(a2_41612, NM(477), SITE(47936)), S110_41599, 3))) {
continue;
}
Value b_41613 = f4930((i_41611 + 1.0), w_41595, gap3_41601, pole3_41600, sc_41591, land2_41596, z_41602, out10_41594);
if ((!truthy(b_41613) && !truthy(f4930((i_41611 - 1.0), w_41595, gap3_41601, pole3_41600, sc_41591, land2_41596, z_41602, out10_41594)))) {
continue;
}
Value P15_41614 = ({ Obj* t77104 = object(2); copyInto(t77104, get(a2_41612, NM(124), SITE(47937))); t77104->put(NM(542), get(a2_41612, NM(140), SITE(47938))); Value{t77104}; });
if (truthy(pole3_41600)) {
{
Value col_41615 = ({ const Value t77105 = sc_41591; ({ const Value t77106[] = {G.WOOD6_4649, Value(0.3)}; invoke(t77105, NM(584), SITE(47939), t77106, uint32_t(2)); }); }); double T6_41616 = 8.5;
(void)({ const Value t77107 = sc_41591; ({ const Value t77108[] = {L5_41592, P15_41614, at19_41593, get(a2_41612, NM(171), SITE(47940)), Value(0.26), Value(T6_41616), Value(0.26), col_41615}; invoke(t77107, NM(1097), SITE(47941), t77108, uint32_t(8)); }); });
(void)({ const Value t77109 = sc_41591; ({ const Value t77110[] = {L5_41592, P15_41614, at19_41593, get(a2_41612, NM(171), SITE(47942)), Value(1.9), Value(0.12), Value(0.12), col_41615, Value((T6_41616 * 0.93))}; invoke(t77109, NM(1097), SITE(47943), t77110, uint32_t(9)); }); });
if (truthy(b_41613)) {
for (Walk t77111(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t77111.next();) { const Value t77112 = listOf(t77111.now()); Value v_41617 = element(t77112, 0.0); Value y_41618 = element(t77112, 1.0);
(void)({ Value t77117 = ({ const Value t77113[] = {sc_41591, out10_41594, get(a2_41612, NM(477), SITE(47944)), add(get(a2_41612, NM(171), SITE(47945)), v_41617), ({ Value t77114 = get(a2_41612, NM(140), SITE(47946)); add(t77114, Value((T6_41616 * num(y_41618)))); })}; call(G.place5_4656, undefined, t77113, uint32_t(5)); }); f4926(V5_41597, t77117, ({ const Value t77115[] = {sc_41591, out10_41594, get(b_41613, NM(477), SITE(47947)), add(get(b_41613, NM(171), SITE(47948)), v_41617), ({ Value t77116 = get(b_41613, NM(140), SITE(47949)); add(t77116, Value((T6_41616 * num(y_41618)))); })}; call(G.place5_4656, undefined, t77115, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_41619 = (num(get(a2_41612, NM(140), SITE(47950))) - 1.0); Value l_41620 = ({ const Value t77118[] = {get(a2_41612, NM(124), SITE(47951)), get(a2_41612, NM(171), SITE(47952))}; call(G.lay3_4147, undefined, t77118, uint32_t(2)); }); Value e_41621 = listed({({ Value t77119 = get(P15_41614, NM(7), SITE(47953)); add(t77119, element(l_41620, 0.0)); }), Value((f3_41619 - num(get(out10_41594, NM(8), SITE(47954))))), ({ Value t77120 = get(P15_41614, NM(493), SITE(47955)); add(t77120, element(l_41620, 1.0)); })}); double T6_41622 = 46.0;
for (Walk t77121(listed({listed({get(P15_41614, NM(186), SITE(47956)), get(P15_41614, NM(126), SITE(47957))}), listed({get(P15_41614, NM(126), SITE(47958)), Value((-num(get(P15_41614, NM(186), SITE(47959)))))})})); t77121.next();) { const Value t77122 = listOf(t77121.now()); Value dx_41623 = element(t77122, 0.0); Value dz_41624 = element(t77122, 1.0);
{
double r4_41625 = 8.6;
(void)({ const Value t77123[] = {V5_41597, f4931((-1.0), 0.0, e_41621, dx_41623, r4_41625, dz_41624), f4931(1.0, 0.0, e_41621, dx_41623, r4_41625, dz_41624), f4931(1.0, T6_41622, e_41621, dx_41623, r4_41625, dz_41624), f4931((-1.0), T6_41622, e_41621, dx_41623, r4_41625, dz_41624), element(G.PYLON_4653, 0.0), Value(0.0), element(G.PYLON_4653, 1.0), Value(1.0)}; call(G.quad_4655, undefined, t77123, uint32_t(9)); });
}
}
if (truthy(b_41613)) {
for (Walk t77124(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t77124.next();) { const Value t77125 = listOf(t77124.now()); Value v_41629 = element(t77125, 0.0); Value y_41630 = element(t77125, 1.0);
(void)({ Value t77128 = ({ const Value t77126[] = {sc_41591, out10_41594, get(a2_41612, NM(477), SITE(47960)), add(get(a2_41612, NM(171), SITE(47961)), v_41629), add(get(a2_41612, NM(140), SITE(47962)), y_41630)}; call(G.place5_4656, undefined, t77126, uint32_t(5)); }); f4926(V5_41597, t77128, ({ const Value t77127[] = {sc_41591, out10_41594, get(b_41613, NM(477), SITE(47963)), add(get(b_41613, NM(171), SITE(47964)), v_41629), add(get(b_41613, NM(140), SITE(47965)), y_41630)}; call(G.place5_4656, undefined, t77127, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t77129[] = {sc_41591, out10_41594, V5_41597}; call(G.hang2_4654, undefined, t77129, uint32_t(3)); });
return undefined;
}
// spot7 140645
Value f4983(double X_41948, Value z_41949, Value side8_41950, Value sc_41898, Value out10_41902) { 
Value p_41951 = ({ const Value t77610 = sc_41898; ({ const Value t77611[] = {Value(X_41948), out10_41902}; invoke(t77610, NM(178), SITE(48238), t77611, uint32_t(2)); }); }); double o_41952 = (less(side8_41950, Value(0.0), 0) ? (num(z_41949) - 30.0) : (num(add(get(p_41951, NM(1785), SITE(48239)), z_41949)) - 47.5));
return made(SHAPE(739), {p_41951, Value(o_41952), ({ const Value t77612 = sc_41898; ({ const Value t77613[] = {p_41951, side8_41950, Value(o_41952), Value(X_41948)}; invoke(t77612, NM(1264), SITE(48240), t77613, uint32_t(4)); }); }), Value(function(w4984, "e", 1, {p_41951, side8_41950, Value(o_41952), out10_41902}, 2))});
}
// function 143834
Value w5005(const Call& c) { (void)c;   const Value base11_42066 = c.fn->held_()[0];  Value __42094 = c[0]; Value i_42095 = c[1]; 
return add(base11_42066, i_42095);
}
// function 143834
Value w5007(const Call& c) { (void)c;   const Value from4_42065 = c.fn->held_()[0]; const Value len3_42064 = c.fn->held_()[1]; const Value corner5_42069 = c.fn->held_()[2]; const Value turn8_42073 = c.fn->held_()[3]; const Value W9_42061 = c.fn->held_()[4]; const double reach9_42072 = num(c.fn->held_()[5]); const Value X_42062 = c.fn->held_()[6];  Value y_42097 = c[0]; 
return f5004(y_42097, (-1.0), from4_42065, len3_42064, corner5_42069, turn8_42073, W9_42061, reach9_42072, X_42062);
}
// uS 144422
Value f5110(Value x_42677, Value y_42678, double kS_42477, double S44_42469, double sideY_42478, double TT_42471) { 
return listed({Value((((3.0 * kS_42477) + (num(x_42677) * kS_42477)) / S44_42469)), Value((((sideY_42478 - 3.0) - (num(y_42678) * kS_42477)) / TT_42471))});
}
// e 144916
double f5223(double v_43343) { 
return (Jsign(v_43343) * Jpow(std::fabs(v_43343), 0.62));
}
// m4 144920
Value f5224(Value p_43349, Value s2_43344) { 
return listed({Value((num(s2_43344) * num(element(p_43349, 0.0)))), element(p_43349, 1.0), element(p_43349, 2.0)});
}
Value w5224(const Call& c) { (void)c; const Value s2_43344 = c.fn->held_()[0]; return Value(f5224(c[0], s2_43344)); }
// nt 144922
Value f5225(Value t2_43352, Value i_43353, Value s2_43344, double N8_43329) { Globals& G = *now_; 
return ({ const Value t79754[] = {listed({Value((num(s2_43344) * std::cos((((num(t2_43352) / N8_43329) * 2.0) * M_PI)))), Value(std::sin((((num(t2_43352) / N8_43329) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_43353)})}; call(G.norm2_4753, undefined, t79754, uint32_t(1)); });
}
// function 148382
Value w5331(const Call& c) { (void)c;     Value c2_44017 = c[0]; 
return Value(Jmin(255.0, ((num(c2_44017) * 1.12) + 14.0)));
}
// function 172044
Value w5694(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46005 = c.fn->held_()[0]; const Value x_46004 = c.fn->held_()[1];  Value k2_46007 = c[0]; 
Value c2_46008 = element(G.SCENES_5671, k2_46007);
return ({ const bool t84927 = ((truthy(p_46005) ? ({ Value t84919 = element(p_46005, k2_46007); less(t84919, get(x_46004, NM(126), SITE(53605)), 2); }) : (({ Value t84920 = get(c2_46008, NM(126), SITE(53606)); less(t84920, get(x_46004, NM(126), SITE(53607)), 2); }) && ({ Value t84922 = get(x_46004, NM(126), SITE(53608)); less(t84922, ({ const Value t84921 = get(c2_46008, NM(1081), SITE(53609)); truthy(t84921) ? t84921 : get(c2_46008, NM(126), SITE(53610)); }), 2); }))) && ({ Value t84923 = element(get(x_46004, NM(550), SITE(53611)), k2_46007); equal(t84923, ({ 0.0; undefined; })); })); !t84927 ? Value(t84927) : ({ const bool t84926 = !truthy(get(c2_46008, NM(382), SITE(53612))); t84926 ? Value(t84926) : ({ const Value t84924 = c2_46008; ({ const Value t84925[] = {x_46004}; invoke(t84924, NM(382), SITE(53613), t84925, uint32_t(1)); }); }); }); });
}
// function 172326
Value w5730(const Call& c) { (void)c;   const Value land2_46123 = c.fn->held_()[0];  Value c2_46131 = c[0]; 
return Value(equal(get(c2_46131, NM(104), SITE(53775)), land2_46123));
}
// function 174518
Value w5874(const Call& c) { (void)c;     Value l_46657 = c[0]; 
return get(l_46657, NM(2090), SITE(55328));
}
// settleIn 174773
Value f5911(Value s2_46770, Value res_46771) { Globals& G = *now_; 
Value e_46772 = get(s2_46770, NM(2240), SITE(55845));
(void)({ const Value t87319[] = {({ const Value t87320 = e_46772; !truthy(t87320) ? t87320 : Value(equal(get(e_46772, NM(1912), SITE(55846)), TX(965))); }), TX(3655)}; call(G.need2_5896, undefined, t87319, uint32_t(2)); });
(void)({ const Value t87321 = Value(array()); set(s2_46770, NM(2239), t87321, SITE(55847)); t87321; });
(void)({ const Value t87322 = null; set(e_46772, NM(2195), t87322, SITE(55848)); t87322; });
Value car3_46773 = ({ const Value t87323[] = {s2_46770}; call(G.carOf2_5920, undefined, t87323, uint32_t(1)); }); Value start3_46774 = f5900(s2_46770, car3_46773); Value notes_46775 = ({ const Value t87324 = Value(array()); set(e_46772, NM(1883), t87324, SITE(55849)); t87324; }); Value me_46776 = made(SHAPE(916), {Value(({ const double t87325 = num(get(res_46771, NM(1591), SITE(55850))); truthy(t87325) ? t87325 : 0.0; })), (looseEqual(get(res_46771, NM(2090), SITE(55852)), null) ? null : Value(num(get(res_46771, NM(2090), SITE(55851))))), (equal(get(e_46772, NM(1221), SITE(55854)), TX(3656)) ? null : get(e_46772, NM(2291), SITE(55853)))});
(void)({ const double t87326 = 0.0; set(e_46772, NM(1286), Value(t87326), SITE(55855)); t87326; });
(void)({ const Value t87327 = get(e_46772, NM(2089), SITE(55856)); ({ const Value t87328[] = {({ Obj* t87329 = object(3); copyInto(t87329, me_46776); t87329->put(NM(2022), ({ const Value t87330 = get(res_46771, NM(2022), SITE(55857)); !t87330.none() ? t87330 : null; })); t87329->put(NM(1221), get(e_46772, NM(1221), SITE(55858))); Value{t87329}; })}; invoke(t87327, NM(2), SITE(55859), t87328, uint32_t(1)); }); });
({ const Value t87331 = get(s2_46770, NM(2089), SITE(55860)); const Value t87333 = get(t87331, NM(293), SITE(55861)); const double t87334 = (num(t87333) + 1.0); set(t87331, NM(293), Value(t87334), SITE(55862)); t87334; });
({ const Value t87335 = car3_46773; const Value t87337 = get(t87335, NM(293), SITE(55863)); const double t87338 = (num(t87337) + 1.0); set(t87335, NM(293), Value(t87338), SITE(55864)); t87338; });
(void)({ const Value t87339[] = {car3_46773, Value(0.005)}; call(G.learn_5842, undefined, t87339, uint32_t(2)); });
if (truthy(get(car3_46773, NM(2149), SITE(55865)))) {
({ const Value t87340 = car3_46773; const Value t87342 = get(t87340, NM(2149), SITE(55866)); const double t87343 = (num(t87342) + 1.0); set(t87340, NM(2149), Value(t87343), SITE(55867)); t87343; });
}
bool race2_46777 = equal(get(e_46772, NM(1221), SITE(55868)), TX(3355));
if (race2_46777) {
(void)({ const bool t87344 = (!equal(get(e_46772, NM(2137), SITE(55869)), Value(false)) && equal(get(res_46771, NM(476), SITE(55870)), Value(2.0))); set(e_46772, NM(2137), Value(t87344), SITE(55871)); t87344; });
}
Value hurt_46778 = f5912(s2_46770, e_46772, car3_46773, res_46771, start3_46774, notes_46775);
if (!looseEqual(get(me_46776, NM(2090), SITE(55872)), null)) {
{
(void)({ const Value t87345 = get(car3_46773, NM(2089), SITE(55873)); ({ const Value t87346[] = {({ Obj* t87347 = object(7); t87347->put(NM(550), get(e_46772, NM(1450), SITE(55874))); t87347->put(NM(2090), ({ const Value t87348[] = {get(me_46776, NM(2090), SITE(55875))}; call(G.r3_5707, undefined, t87348, uint32_t(1)); })); t87347->put(NM(1591), ({ const Value t87349[] = {get(me_46776, NM(1591), SITE(55876))}; call(G.r3_5707, undefined, t87349, uint32_t(1)); })); t87347->put(NM(4), ({ const Value t87350[] = {s2_46770}; call(G.stamp2_5823, undefined, t87350, uint32_t(1)); })); t87347->put(NM(126), Value((truthy(get(hurt_46778, NM(1115), SITE(55877))) ? 1.0 : 0.0))); t87347->put(NM(103), get(start3_46774, NM(221), SITE(55878))); copyInto(t87347, (truthy(({ const Value t87352[] = {e_46772}; call(G.groundOf_5810, undefined, t87352, uint32_t(1)); })) ? made(SHAPE(963), {({ const Value t87351[] = {e_46772}; call(G.groundOf_5810, undefined, t87351, uint32_t(1)); })}) : Value(object()))); Value{t87347}; })}; invoke(t87345, NM(2), SITE(55879), t87346, uint32_t(1)); }); });
if (less(lengthOf(get(car3_46773, NM(2089), SITE(55880)), SITE(55881)), Value(14.0), 1)) {
(void)({ const Value t87353 = get(car3_46773, NM(2089), SITE(55882)); invoke(t87353, NM(224), SITE(55883), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t87356 = (((!truthy(get(e_46772, NM(2335), SITE(55884))) && equal(get(e_46772, NM(1450), SITE(55885)), Value(2.0))) && !truthy(get(e_46772, NM(1119), SITE(55886)))) && !truthy(({ const Value t87354[] = {e_46772}; call(G.groundOf_5810, undefined, t87354, uint32_t(1)); }))); !t87356 ? Value(t87356) : ({ const Value t87355[] = {e_46772}; call(G.atHome_5813, undefined, t87355, uint32_t(1)); }); }))) {
(void)({ Value t87361 = get(s2_46770, NM(610), SITE(55890)); Value t87362 = get(car3_46773, NM(495), SITE(55891)); ({ const double t87360 = ({ Value t87359 = ({ const Value t87358 = ({ Value t87357 = get(s2_46770, NM(610), SITE(55887)); element(t87357, get(car3_46773, NM(495), SITE(55888))); }); !t87358.none() ? t87358 : Value(99.0); }); Jmin(num(t87359), num(get(me_46776, NM(2090), SITE(55889)))); }); put(t87361, t87362, Value(t87360)); t87360; }); });
}
if (equal(get(e_46772, NM(1450), SITE(55892)), Value(2.0))) {
{
Value at19_46782 = (truthy(({ const Value t87365[] = {e_46772}; call(G.atHome_5813, undefined, t87365, uint32_t(1)); })) ? get(get(s2_46770, NM(2089), SITE(55893)), NM(2071), SITE(55894)) : (!truthy(get(e_46772, NM(640), SITE(55898))) ? ({ const Value t87364 = get(s2_46770, NM(2089), SITE(55897)); Value t87363 = get(t87364, NM(57), SITE(55895)); if (!truthy(t87363)) { t87363 = Value(object()); set(t87364, NM(57), t87363, SITE(55896)); } t87363; }) : null)); Value b_46783 = ({ Value t87367; t87367 = ({ const Value t87368 = at19_46782; if (t87368.none()) goto L87366; element(t87368, get(car3_46773, NM(495), SITE(55899))); }); L87366: t87367; });
if (truthy(({ const Value t87369 = at19_46782; !truthy(t87369) ? t87369 : Value((!truthy(b_46783) || less(get(me_46776, NM(2090), SITE(55900)), b_46783, 0))); }))) {
(void)({ Value t87372 = get(car3_46773, NM(495), SITE(55902)); ({ const Value t87371 = ({ const Value t87370[] = {get(me_46776, NM(2090), SITE(55901))}; call(G.r3_5707, undefined, t87370, uint32_t(1)); }); put(at19_46782, t87372, t87371); t87371; }); });
}
(void)f5846(s2_46770, TX(3502), made(SHAPE(964), {get(car3_46773, NM(495), SITE(55903)), get(me_46776, NM(2090), SITE(55904))}));
}
}
}
}
if (truthy(({ const bool t87373 = less(get(e_46772, NM(1450), SITE(55905)), Value(0.0), 1); t87373 ? Value(t87373) : get(e_46772, NM(1437), SITE(55906)); }))) {
{
for (Walk t87374(get(car3_46773, NM(2132), SITE(55907))); t87374.next();) { Value x_46784 = t87374.now();
if (truthy(({ const Value t87384 = ({ const Value t87382 = ({ const bool t87380 = !truthy(get(x_46784, NM(2116), SITE(55908))); !t87380 ? Value(t87380) : ({ const bool t87379 = less(({ const Value t87375 = get(x_46784, NM(127), SITE(55909)); !t87375.none() ? t87375 : Value(1.0); }), Value(0.6), 3); t87379 ? Value(t87379) : ({ const bool t87378 = less(({ const Value t87376 = get(car3_46773, NM(2186), SITE(55910)); truthy(t87376) ? t87376 : Value(0.0); }), Value(20.0), 3); !t87378 ? Value(t87378) : ({ const Value t87377[] = {car3_46773, x_46784}; call(G.plain11_5851, undefined, t87377, uint32_t(2)); }); }); }); }); !truthy(t87382) ? t87382 : Value(equal(get(({ Value t87381 = G.FAULTS_5742; element(t87381, get(x_46784, NM(116), SITE(55911))); }), NM(1869), SITE(55912)), TX(2385))); }); !truthy(t87384) ? t87384 : ({ const Value t87383[] = {s2_46770, Value(0.5)}; call(G.hit_5716, undefined, t87383, uint32_t(2)); }); }))) {
{
(void)({ const bool t87385 = true; set(x_46784, NM(2116), Value(t87385), SITE(55913)); t87385; });
if (!truthy(get(hurt_46778, NM(2359), SITE(55914)))) {
(void)({ const Value t87386 = notes_46775; ({ const Value t87387[] = {get(({ const Value t87388[] = {get(x_46784, NM(116), SITE(55915)), get(car3_46773, NM(495), SITE(55916))}; call(G.faultOf_5752, undefined, t87388, uint32_t(2)); }), NM(186), SITE(55917))}; invoke(t87386, NM(2), SITE(55918), t87387, uint32_t(1)); }); });
}
}
}
}
}
}
if (!truthy(get(e_46772, NM(1119), SITE(55919)))) {
(void)f5788(s2_46770, car3_46773, Value(1.0));
}
if (equal(get(e_46772, NM(83), SITE(55920)), TX(3553))) {
(void)({ Value t87391 = get(s2_46770, NM(2143), SITE(55921)); ({ const Value t87390 = ({ const Value t87389[] = {s2_46770}; call(G.stamp2_5823, undefined, t87389, uint32_t(1)); }); set(t87391, NM(446), t87390, SITE(55922)); t87390; }); });
}
Value dead2_46779 = get(hurt_46778, NM(2360), SITE(55923));
if (equal(get(e_46772, NM(1221), SITE(55924)), TX(3656))) {
{
({ const Value t87392 = e_46772; const Value t87394 = get(t87392, NM(2326), SITE(55925)); const double t87395 = (num(t87394) - 1.0); set(t87392, NM(2326), Value(t87395), SITE(55926)); t87395; });
(void)({ const Value t87396 = TX(3637); set(e_46772, NM(1912), t87396, SITE(55927)); t87396; });
(void)({ const Value t87400 = (looseEqual(get(me_46776, NM(2090), SITE(55933)), null) ? TX(3657) : glue({({ const Value t87397[] = {get(me_46776, NM(2090), SITE(55928)), Value(3.0)}; call(G.sec5_5711, undefined, t87397, uint32_t(2)); }), (truthy(get(res_46771, NM(2022), SITE(55929))) ? TX(2) : TX(2)), TX(3658), (less(get(me_46776, NM(1591), SITE(55932)), Value(0.0), 0) ? add(TX(3659), ({ const Value t87398[] = {Value((-num(get(me_46776, NM(1591), SITE(55930))))), Value(3.0)}; call(G.sec5_5711, undefined, t87398, uint32_t(2)); })) : ({ const Value t87399[] = {get(me_46776, NM(1591), SITE(55931)), Value(3.0)}; call(G.sec5_5711, undefined, t87399, uint32_t(2)); })), TX(2883)})); set(e_46772, NM(2361), t87400, SITE(55934)); t87400; });
if (truthy(({ const Value t87401 = get(e_46772, NM(2290), SITE(55935)); !truthy(t87401) ? t87401 : Value(!looseEqual(get(me_46776, NM(2090), SITE(55936)), null)); }))) {
(void)({ const Value t87405 = ({ const Value t87402[] = {e_46772, ({ const Value t87403[] = {car3_46773, get(e_46772, NM(1450), SITE(55937)), ({ const Value t87404[] = {e_46772}; call(G.groundOf_5810, undefined, t87404, uint32_t(1)); })}; call(G.expected_5817, undefined, t87403, uint32_t(3)); })}; call(G.clampDial_5936, undefined, t87402, uint32_t(2)); }); set(e_46772, NM(2291), t87405, SITE(55938)); t87405; });
}
if (truthy(dead2_46779)) {
{
(void)({ const Value t87406 = get(e_46772, NM(2238), SITE(55939)); ({ const Value t87407[] = {dead2_46779}; invoke(t87406, NM(2), SITE(55940), t87407, uint32_t(1)); }); });
(void)({ const Value t87408 = TX(3305); set(e_46772, NM(1912), t87408, SITE(55941)); t87408; });
(void)({ const bool t87409 = false; set(e_46772, NM(2362), Value(t87409), SITE(55942)); t87409; });
(void)({ const bool t87410 = true; set(e_46772, NM(2147), Value(t87410), SITE(55943)); t87410; });
}
} else {
if ((equal(get(e_46772, NM(83), SITE(55944)), TX(3553)) && less(get(e_46772, NM(2326), SITE(55945)), Value(0.0), 2))) {
(void)f5922(s2_46770);
}
}
return undefined;
}
}
if (equal(get(e_46772, NM(83), SITE(55946)), TX(3551))) {
{
(void)f5921(s2_46770, e_46772, car3_46773, me_46776, dead2_46779);
return undefined;
}
}
Value o_46780 = ({ const Value t87411[] = {me_46776, get(e_46772, NM(2196), SITE(55947)), made(SHAPE(965), {get(e_46772, NM(2290), SITE(55948)), get(e_46772, NM(1134), SITE(55949)), get(e_46772, NM(211), SITE(55950))})}; call(G.decide_8254, undefined, t87411, uint32_t(3)); });
if (truthy(({ const Value t87413 = ({ const Value t87412 = get(e_46772, NM(985), SITE(55951)); !truthy(t87412) ? t87412 : Value(equal(get(e_46772, NM(2333), SITE(55952)), TX(3642))); }); !truthy(t87413) ? t87413 : get(o_46780, NM(154), SITE(55953)); }))) {
{
(void)({ const bool t87414 = true; set(e_46772, NM(2363), Value(t87414), SITE(55954)); t87414; });
}
}
({ const Value t87415 = get(s2_46770, NM(2089), SITE(55955)); const Value t87417 = get(t87415, NM(1168), SITE(55956)); const double t87418 = (num(t87417) + 1.0); set(t87415, NM(1168), Value(t87418), SITE(55957)); t87418; });
if (less(get(me_46776, NM(1591), SITE(55958)), Value(0.0), 0)) {
({ const Value t87419 = get(s2_46770, NM(2089), SITE(55959)); const Value t87421 = get(t87419, NM(1887), SITE(55960)); const double t87422 = (num(t87421) + 1.0); set(t87419, NM(1887), Value(t87422), SITE(55961)); t87422; });
}
if ((!truthy(get(o_46780, NM(154), SITE(55962))) && (equal(get(o_46780, NM(2292), SITE(55963)), TX(3368)) || equal(get(o_46780, NM(2292), SITE(55964)), TX(3367))))) {
({ const Value t87423 = get(s2_46770, NM(2089), SITE(55965)); const Value t87425 = get(t87423, NM(2281), SITE(55966)); const double t87426 = (num(t87425) + 1.0); set(t87423, NM(2281), Value(t87426), SITE(55967)); t87426; });
}
(void)f5846(s2_46770, ((less(get(me_46776, NM(1591), SITE(55968)), Value(0.0), 0) || (!truthy(get(o_46780, NM(154), SITE(55969))) && equal(get(o_46780, NM(2292), SITE(55970)), TX(3368)))) ? TX(3503) : TX(3498)), undefined);
if (equal(get(e_46772, NM(83), SITE(55971)), TX(981))) {
{
(void)({ Value t87428 = get(s2_46770, NM(2143), SITE(55973)); ({ const Value t87427 = get(e_46772, NM(2295), SITE(55972)); set(t87428, NM(2350), t87427, SITE(55974)); t87427; }); });
(void)({ Value t87436 = get(s2_46770, NM(2143), SITE(55981)); ({ const double t87435 = ({ Value t87434 = ({ const Value t87429 = get(get(s2_46770, NM(2143), SITE(55975)), NM(2351), SITE(55976)); !t87429.none() ? t87429 : Value(0.0); }); Jmax(num(t87434), num(({ const Value t87432 = ({ const Value t87430 = global(NM(50), SITE(55977)); ({ const Value t87431[] = {G.CLASSES_5756}; invoke(t87430, NM(112), SITE(55978), t87431, uint32_t(1)); }); }); ({ const Value t87433[] = {get(e_46772, NM(2295), SITE(55979))}; invoke(t87432, NM(229), SITE(55980), t87433, uint32_t(1)); }); }))); }); set(t87436, NM(2351), Value(t87435), SITE(55982)); t87435; }); });
}
}
if (truthy(({ const Value t87437[] = {get(e_46772, NM(2333), SITE(55983))}; call(G.isRival_5827, undefined, t87437, uint32_t(1)); }))) {
(void)({ Value t87438 = get(e_46772, NM(2333), SITE(55984)); f5918(s2_46770, t87438, get(o_46780, NM(154), SITE(55985)), car3_46773, e_46772); });
}
(void)({ const Value t87439 = o_46780; set(e_46772, NM(1312), t87439, SITE(55986)); t87439; });
(void)({ const Value t87440 = get(e_46772, NM(15), SITE(55987)); set(e_46772, NM(2364), t87440, SITE(55988)); t87440; });
(void)({ const Value t87441 = f5919(s2_46770, e_46772, me_46776, o_46780); set(e_46772, NM(2361), t87441, SITE(55989)); t87441; });
(void)({ const Value t87447 = (truthy(({ const Value t87446 = ({ const Value t87445[] = {get(e_46772, NM(2333), SITE(55995))}; call(G.isRival_5827, undefined, t87445, uint32_t(1)); }); !truthy(t87446) ? t87446 : Value(!truthy(get(e_46772, NM(2034), SITE(55996)))); })) ? ({ const Value t87442 = G.TALE_5978; ({ const Value t87443[] = {s2_46770, get(e_46772, NM(2333), SITE(55990)), (truthy(get(o_46780, NM(154), SITE(55991))) ? TX(2288) : TX(2562)), ({ Value t87444 = get(s2_46770, NM(2166), SITE(55992)); element(t87444, get(e_46772, NM(2333), SITE(55993))); })}; invoke(t87442, NM(69), SITE(55994), t87443, uint32_t(4)); }); }) : TX(2)); set(e_46772, NM(2250), t87447, SITE(55997)); t87447; });
if (truthy(get(o_46780, NM(154), SITE(55998)))) {
{
({ const Value t87448 = get(s2_46770, NM(2089), SITE(55999)); const Value t87450 = get(t87448, NM(2220), SITE(56000)); const double t87451 = (num(t87450) + 1.0); set(t87448, NM(2220), Value(t87451), SITE(56001)); t87451; });
({ const Value t87452 = e_46772; const Value t87454 = get(t87452, NM(2220), SITE(56002)); const double t87455 = (num(t87454) + 1.0); set(t87452, NM(2220), Value(t87455), SITE(56003)); t87455; });
(void)({ const Value t87456 = get(e_46772, NM(1039), SITE(56004)); ({ const Value t87457[] = {get(e_46772, NM(2333), SITE(56005))}; invoke(t87456, NM(2), SITE(56006), t87457, uint32_t(1)); }); });
(void)f5846(s2_46770, TX(3500), undefined);
if (truthy(({ const Value t87458[] = {get(e_46772, NM(2333), SITE(56007))}; call(G.isRival_5827, undefined, t87458, uint32_t(1)); }))) {
(void)f5846(s2_46770, TX(3501), made(SHAPE(966), {get(e_46772, NM(2333), SITE(56008))}));
}
(void)({ const Value t87459[] = {s2_46770, Value((less(get(s2_46770, NM(91), SITE(56009)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known3_5790, undefined, t87459, uint32_t(2)); });
if (equal(get(e_46772, NM(83), SITE(56010)), TX(981))) {
(void)({ const Value t87460[] = {s2_46770, e_46772, TX(3154), Value(10.0)}; call(G.gain_5933, undefined, t87460, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t87461 = get(o_46780, NM(2292), SITE(56011)); set(e_46772, NM(1869), t87461, SITE(56012)); t87461; });
if (equal(get(e_46772, NM(83), SITE(56013)), TX(981))) {
(void)({ const Value t87462[] = {s2_46770, e_46772, get(e_46772, NM(2333), SITE(56014)), Value(10.0)}; call(G.gain_5933, undefined, t87462, uint32_t(4)); });
}
}
}
if (truthy(dead2_46779)) {
{
(void)({ const Value t87463 = get(e_46772, NM(2238), SITE(56015)); ({ const Value t87464[] = {dead2_46779}; invoke(t87463, NM(2), SITE(56016), t87464, uint32_t(1)); }); });
(void)({ const bool t87465 = true; set(e_46772, NM(2147), Value(t87465), SITE(56017)); t87465; });
}
}
bool last4_46781 = ({ Value t87466 = get(e_46772, NM(15), SITE(56018)); less(t87466, get(e_46772, NM(1168), SITE(56019)), 3); });
if (truthy(({ const Value t87468 = ({ const Value t87467 = get(o_46780, NM(154), SITE(56020)); !truthy(t87467) ? t87467 : Value(!last4_46781); }); !truthy(t87468) ? t87468 : Value(!truthy(dead2_46779)); }))) {
{
(void)({ const Value t87469 = TX(3306); set(e_46772, NM(1912), t87469, SITE(56021)); t87469; });
return undefined;
}
}
if (truthy(({ const Value t87470 = get(o_46780, NM(154), SITE(56022)); !truthy(t87470) ? t87470 : Value(last4_46781); }))) {
{
(void)({ const bool t87471 = true; set(e_46772, NM(2251), Value(t87471), SITE(56023)); t87471; });
(void)({ const Value t87472 = TX(2895); set(e_46772, NM(1912), t87472, SITE(56024)); t87472; });
}
} else {
if (truthy(get(o_46780, NM(154), SITE(56025)))) {
{
(void)({ const Value t87473 = TX(2895); set(e_46772, NM(1912), t87473, SITE(56026)); t87473; });
(void)({ const Value t87474 = get(e_46772, NM(2238), SITE(56027)); ({ const Value t87475[] = {TX(3660)}; invoke(t87474, NM(2), SITE(56028), t87475, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t87476 = TX(3305); set(e_46772, NM(1912), t87476, SITE(56029)); t87476; });
(void)({ const bool t87478 = ((((!!truthy(get(e_46772, NM(2327), SITE(56030))) && equal(get(e_46772, NM(15), SITE(56031)), Value(1.0))) && !truthy(get(e_46772, NM(2349), SITE(56032)))) && !truthy(dead2_46779)) && ({ Value t87477 = get(s2_46770, NM(2106), SITE(56033)); less(t87477, get(e_46772, NM(2327), SITE(56034)), 3); })); set(e_46772, NM(2362), Value(t87478), SITE(56035)); t87478; });
if (last4_46781) {
(void)({ const bool t87479 = true; set(e_46772, NM(2365), Value(t87479), SITE(56036)); t87479; });
}
}
}
}
if ((equal(get(e_46772, NM(1912), SITE(56037)), TX(2895)) || !truthy(get(e_46772, NM(2362), SITE(56038))))) {
(void)({ const bool t87480 = false; set(e_46772, NM(2362), Value(t87480), SITE(56039)); t87480; });
}
return undefined;
}
// function 175156
Value w5927(const Call& c) { (void)c;     Value x_46879 = c[0]; 
return ({ const Value t87985 = regex(TX(3814), ""); ({ const Value t87986[] = {x_46879}; invoke(t87985, NM(72), SITE(56568), t87986, uint32_t(1)); }); });
}
// yard2 176387
Value f6016(Value p_47144, Value w_47145, Value h4_47146, Value s2_47147, Value t_47148, Value where_47149) { Globals& G = *now_; 
Value d_47150 = ({ const Value t88917[] = {({ const Value t88918 = get(s2_47147, NM(488), SITE(57401)); !t88918.none() ? t88918 : Value(14.0); })}; call(G.dayOf4_5995, undefined, t88917, uint32_t(1)); }); Value dusk5_47151 = ({ const Value t88919[] = {Value((1.0 - (std::fabs((num(d_47150) - 0.45)) * 2.6)))}; call(G.clamp8_2398, undefined, t88919, uint32_t(1)); }); Value wet7_47152 = ({ const Value t88920 = get(s2_47147, NM(754), SITE(57402)); truthy(t88920) ? t88920 : Value(0.0); }); double grey2_47153 = (truthy(wet7_47152) ? 0.7 : 0.0); Value up6_47154 = ({ const Value t88921[] = {({ const Value t88922[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_47150}; call(G.mixc15_5993, undefined, t88922, uint32_t(3)); }), ({ const Value t88923 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t88924[] = {Value(function(w6017, "", 1, {d_47150}, 2))}; invoke(t88923, NM(16), SITE(57403), t88924, uint32_t(1)); }); }), Value(grey2_47153)}; call(G.mixc15_5993, undefined, t88921, uint32_t(3)); }); Value lo_47155 = ({ const Value t88925[] = {({ const Value t88926[] = {({ const Value t88927[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_47150}; call(G.mixc15_5993, undefined, t88927, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk5_47151) * (1.0 - grey2_47153)))}; call(G.mixc15_5993, undefined, t88926, uint32_t(3)); }), ({ const Value t88928 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t88929[] = {Value(function(w6018, "", 1, {d_47150}, 2))}; invoke(t88928, NM(16), SITE(57404), t88929, uint32_t(1)); }); }), Value(grey2_47153)}; call(G.mixc15_5993, undefined, t88925, uint32_t(3)); }); Value dim15_47156 = Value(function(w6019, "dim15", 1, {d_47150}, 2)); double g_47157 = (num(h4_47146) * 0.16);
(void)({ const Value t88930 = p_47144; ({ const Value t88931[] = {Value(0.0), Value(0.0), w_47145, h4_47146, Value(function(w6021, "", 1, {w_47145, h4_47146, lo_47155, up6_47154, d_47150, wet7_47152, t_47148, where_47149, Value(g_47157), dim15_47156, s2_47147}, 2))}; invoke(t88930, NM(121), SITE(57405), t88931, uint32_t(5)); }); });
Value bars7_47158 = (equal(where_47149, TX(3122)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_47184 = 1.0;
for (; ({ double t88933 = n3_47184; less(Value(t88933), element(bars7_47158, 0.0), 0); }); (n3_47184 = (n3_47184 + 1.0))) {
(void)({ const Value t88934 = p_47144; ({ const Value t88935[] = {Value((({ double t88936 = (num(w_47145) * n3_47184); (t88936 / num(element(bars7_47158, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_47146, TX(4079), Value(0.0)}; invoke(t88934, NM(61), SITE(57406), t88935, uint32_t(6)); }); });
} }
{ double n3_47185 = 1.0;
for (; ({ double t88938 = n3_47185; less(Value(t88938), element(bars7_47158, 1.0), 0); }); (n3_47185 = (n3_47185 + 1.0))) {
(void)({ const Value t88939 = p_47144; ({ const Value t88940[] = {Value(0.0), Value((({ double t88941 = (num(h4_47146) * n3_47185); (t88941 / num(element(bars7_47158, 1.0))); }) - 0.012)), w_47145, Value(0.024), TX(4079), Value(0.0)}; invoke(t88939, NM(61), SITE(57407), t88940, uint32_t(6)); }); });
} }
if (equal(where_47149, TX(3122))) {
{
(void)({ const Value t88942 = p_47144; ({ const Value t88943[] = {listed({listed({Value((num(w_47145) * 0.76)), Value((num(h4_47146) * 0.98))}), listed({Value((num(w_47145) * 0.84)), Value((num(h4_47146) * 0.8))}), listed({Value((num(w_47145) * 0.81)), Value((num(h4_47146) * 0.72))}), listed({Value((num(w_47145) * 0.93)), Value((num(h4_47146) * 0.53))})}), TX(4080), Value(0.006)}; invoke(t88942, NM(117), SITE(57408), t88943, uint32_t(3)); }); });
(void)({ const Value t88944 = p_47144; ({ const Value t88945[] = {listed({listed({Value((num(w_47145) * 0.84)), Value((num(h4_47146) * 0.8))}), listed({Value((num(w_47145) * 0.95)), Value((num(h4_47146) * 0.84))})}), TX(4081), Value(0.005)}; invoke(t88944, NM(117), SITE(57409), t88945, uint32_t(3)); }); });
(void)({ const Value t88946 = p_47144; ({ const Value t88947[] = {Value((num(w_47145) * 0.85)), Value((num(h4_47146) * 0.74)), Value(function(w6022, "", 1, {}, 2)), Value(0.5)}; invoke(t88946, NM(664), SITE(57410), t88947, uint32_t(4)); }); });
}
}
(void)({ const Value t88948 = p_47144; ({ const Value t88949[] = {listed({listed({Value((0.06 * num(w_47145))), Value((num(h4_47146) * 0.95))}), listed({Value((0.2 * num(w_47145))), Value((num(h4_47146) * 0.55))})}), TX(4082), Value(0.04)}; invoke(t88948, NM(117), SITE(57411), t88949, uint32_t(3)); }); });
return undefined;
}
// function 176388
Value w6018(const Call& c) { (void)c;   const Value d_47150 = c.fn->held_()[0];  Value q2_47160 = c[0]; 
return Value((num(q2_47160) * (0.2 + (0.8 * num(d_47150)))));
}
// cat 177309
Value f6107(Value p_47463, Value t_47464, Value s2_47465) { if (missing(s2_47465)) s2_47465 = Value(object()); 
Value f3_47466 = TX(4227); double tail4_47467 = (std::sin((num(t_47464) * 1.3)) * 0.05); bool blink2_47468 = (Jmod(num(t_47464), 5.3) < 0.15); Value up6_47469 = get(s2_47465, NM(2410), SITE(57853));
(void)({ const Value t89633 = p_47463; ({ const Value t89634[] = {glue({TX(4228), Value((0.37 + tail4_47467)), TX(4229), Value((0.36 + tail4_47467)), TX(4230), Value((0.33 + tail4_47467)), TX(4231)}), Value(0.0), f3_47466, Value(0.035)}; invoke(t89633, NM(550), SITE(57854), t89634, uint32_t(4)); }); });
(void)({ const Value t89635 = p_47463; ({ const Value t89636[] = {TX(4232), f3_47466}; invoke(t89635, NM(550), SITE(57855), t89636, uint32_t(2)); }); });
(void)({ const Value t89637 = p_47463; ({ const Value t89638[] = {TX(4233), f3_47466}; invoke(t89637, NM(550), SITE(57856), t89638, uint32_t(2)); }); });
(void)({ const Value t89639 = p_47463; ({ const Value t89640[] = {TX(4234), f3_47466, f3_47466, Value(0.008)}; invoke(t89639, NM(550), SITE(57857), t89640, uint32_t(4)); }); });
(void)({ const Value t89641 = p_47463; ({ const Value t89642[] = {TX(4235), TX(4236), Value(0.0)}; invoke(t89641, NM(550), SITE(57858), t89642, uint32_t(3)); }); });
for (Walk t89643(listed({Value(0.065), Value(0.13)})); t89643.next();) { Value a2_47470 = t89643.now();
if (blink2_47468) { (void)({ const Value t89644 = p_47463; ({ const Value t89645[] = {listed({listed({Value((num(a2_47470) - 0.014)), Value(0.2)}), listed({add(a2_47470, Value(0.014)), Value(0.2)})}), TX(1864), Value(0.006)}; invoke(t89644, NM(117), SITE(57859), t89645, uint32_t(3)); }); });
 } else { (void)({ const Value t89646 = p_47463; ({ const Value t89647[] = {a2_47470, Value(0.2), Value(0.015), Value((truthy(up6_47469) ? 0.018 : 0.012)), TX(4237), Value(0.0)}; invoke(t89646, NM(549), SITE(57860), t89647, uint32_t(6)); }); });
 }
}
(void)({ const Value t89648 = p_47463; ({ const Value t89649[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(4238), Value(0.0)}; invoke(t89648, NM(124), SITE(57861), t89649, uint32_t(3)); }); });
return undefined;
}
Value w6107(const Call& c) { (void)c;  return Value(f6107(c[0], c[1], c[2])); }
// function 178768
Value w6229(const Call& c) { (void)c;     Value q2_47944 = c[0]; 
return Value((num(q2_47944) * 0.8));
}
// function 179677
Value w6308(const Call& c) { (void)c;     Value p3_48158 = c[0]; 
(void)({ const Value t91582 = p3_48158; ({ const Value t91583[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(4381), Value(1.0), Value(0.012)}; invoke(t91582, NM(61), SITE(58875), t91583, uint32_t(7)); }); });
(void)({ const Value t91584 = p3_48158; ({ const Value t91585[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1900), Value(0.012)}; invoke(t91584, NM(117), SITE(58876), t91585, uint32_t(3)); }); });
return undefined;
}
// function 179727
Value w6317(const Call& c) { (void)c;   const Value s2_48067 = c.fn->held_()[0];  Value p2_48174 = c[0]; 
(void)({ const Value t91642 = p2_48174; ({ const Value t91643[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t91642, NM(239), SITE(58907), t91643, uint32_t(3)); }); });
(void)({ const Value t91646 = listed({listed({TX(4606), Value(0.0), Value(0.0)}), listed({TX(4607), Value(0.02), Value(0.28)}), listed({({ Value t91645 = listed({TX(4608), TX(4609), TX(4610), TX(4611)}); element(t91645, Jmod(num(({ const Value t91644 = get(s2_48067, NM(2448), SITE(58908)); truthy(t91644) ? t91644 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t91647[] = {Value(function(w6318, "", 1, {p2_48174}, 2))}; invoke(t91646, NM(21), SITE(58909), t91647, uint32_t(1)); }); });
return undefined;
}
// shedV10 180726
Value w6353(const Call& c) { Globals& G = *now_; (void)c;     const Value t91929 = c[0]; needObject(t91929); Value P15_48298 = get(t91929, NM(876), SITE(59062)); 
Value X_48299 = get(P15_48298, NM(186), SITE(59063)); Value r4_48300 = ({ const Value t91930[] = {TX(3051), add(X_48299, Value(1.05))}; construct(G.Way2_6036, t91930, uint32_t(2)); }); Value z_48301 = ({ const Value t91931[] = {TX(3070), Value((num(X_48299) - 0.98))}; construct(G.Way2_6036, t91931, uint32_t(2)); }); Value y_48302 = ({ const Value t91932[] = {TX(3154), Value((num(X_48299) - 2.5))}; construct(G.Way2_6036, t91932, uint32_t(2)); });
(void)({ const Value t91943 = ({ const Value t91941 = ({ const Value t91939 = ({ const Value t91937 = ({ const Value t91935 = ({ const Value t91933 = r4_48300; ({ const Value t91934[] = {Value((-1.0))}; invoke(t91933, NM(169), SITE(59064), t91934, uint32_t(1)); }); }); ({ const Value t91936[] = {TX(1209), Value(2.7)}; invoke(t91935, NM(1131), SITE(59065), t91936, uint32_t(2)); }); }); ({ const Value t91938[] = {TX(4243), Value(1.2), made(SHAPE(1039), {made(SHAPE(1040), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t91937, NM(1131), SITE(59066), t91938, uint32_t(3)); }); }); ({ const Value t91940[] = {TX(1375), Value(9.0)}; invoke(t91939, NM(1131), SITE(59067), t91940, uint32_t(2)); }); }); ({ const Value t91942[] = {TX(500), Value(9.0)}; invoke(t91941, NM(1131), SITE(59068), t91942, uint32_t(2)); }); }); invoke(t91943, NM(101), SITE(59069), nullptr, uint32_t(0)); });
(void)({ const Value t91954 = ({ const Value t91952 = ({ const Value t91950 = ({ const Value t91948 = ({ const Value t91946 = ({ const Value t91944 = z_48301; ({ const Value t91945[] = {Value((-1.0))}; invoke(t91944, NM(169), SITE(59070), t91945, uint32_t(1)); }); }); ({ const Value t91947[] = {TX(497), Value(2.4)}; invoke(t91946, NM(1131), SITE(59071), t91947, uint32_t(2)); }); }); ({ const Value t91949[] = {Value(1.0)}; invoke(t91948, NM(169), SITE(59072), t91949, uint32_t(1)); }); }); ({ const Value t91951[] = {TX(286), Value(2.2)}; invoke(t91950, NM(1131), SITE(59073), t91951, uint32_t(2)); }); }); ({ const Value t91953[] = {TX(925), Value(40.0)}; invoke(t91952, NM(1131), SITE(59074), t91953, uint32_t(2)); }); }); invoke(t91954, NM(101), SITE(59075), nullptr, uint32_t(0)); });
(void)({ const Value t91963 = ({ const Value t91961 = ({ const Value t91959 = ({ const Value t91957 = ({ const Value t91955 = y_48302; ({ const Value t91956[] = {Value((num(X_48299) - 1.86)), Value(0.9)}; invoke(t91955, NM(1127), SITE(59076), t91956, uint32_t(2)); }); }); ({ const Value t91958[] = {Value(1.0)}; invoke(t91957, NM(169), SITE(59077), t91958, uint32_t(1)); }); }); ({ const Value t91960[] = {TX(1209), Value(5.4)}; invoke(t91959, NM(1131), SITE(59078), t91960, uint32_t(2)); }); }); ({ const Value t91962[] = {TX(4669), Value(40.0)}; invoke(t91961, NM(1131), SITE(59079), t91962, uint32_t(2)); }); }); invoke(t91963, NM(101), SITE(59080), nullptr, uint32_t(0)); });
return made(SHAPE(1041), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w6354, "view", 1, {X_48299}, 2)), listed({listed({Value(0.2), TX(3070), TX(4670)}), listed({Value(4.0), TX(3070), TX(4671)}), listed({Value(8.1), TX(3051), TX(4672)}), listed({Value(13.3), TX(3070), TX(4673)})}), listed({listed({Value(2.87), TX(1077), Value(5.0)}), listed({Value(10.9), TX(1440)})}), Value(function(w6355, "at", 1, {z_48301, r4_48300, y_48302, X_48299}, 0))});
}
// view 180753
Value w6362(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48313 = c.fn->held_()[0];  Value t_48316 = c[0]; 
return (less(t_48316, Value(7.2), 0) ? listed({Value((num(X_48313) - 0.1)), Value(1.05), ({ const Value t92025[] = {Value(1.5), Value(1.7), ({ const Value t92026[] = {t_48316, Value(0.0), Value(6.0)}; call(G.S37_6195, undefined, t92026, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92025, uint32_t(3)); })}) : (less(t_48316, Value(10.6), 0) ? listed({Value((num(X_48313) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_48313, Value(1.0), Value(1.65)})));
}
// function 180963
Value w6409(const Call& c) { (void)c;     Value p2_48450 = c[0]; 
return ({ const Value t92345 = p2_48450; ({ const Value t92346[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1829), Value(0.035)}; invoke(t92345, NM(570), SITE(59294), t92346, uint32_t(3)); }); });
}
// function 181056
Value w6444(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48550 = truthy(c.fn->held_()[0]); const Value t_48549 = c.fn->held_()[1];  Value p2_48559 = c[0]; 
return ({ const Value t92474[] = {p2_48559, made(SHAPE(1069), {Value(run9_48550), t_48549, Value(1.0)})}; call(G.hung_2481, undefined, t92474, uint32_t(2)); });
}
// loses 181068
Value f6446(Value c2_48563, Value d_48564) { 
const Value t92489 = c2_48563; needObject(t92489); Value P15_48565 = get(t92489, NM(876), SITE(59400)); Value G22_48566 = get(t92489, NM(703), SITE(59401)); double t0_48568 = 2.6; double x02_48569 = (num(({ double t92490 = f6447(Value(t0_48568)); add(Value(t92490), get(G22_48566, NM(394), SITE(59402))); })) - 0.3); double len3_48571 = 12.0; Value end2_48572 = f6448(Value(99.0), x02_48569, G22_48566, t0_48568);
return made(SHAPE(1072), {Value(len3_48571), listed({Value(0.6)}), Value((len3_48571 - 0.2)), Value(function(w6449, "view", 1, {P15_48565, end2_48572, G22_48566}, 2)), listed({listed({Value(8.4), TX(4644), TX(4716)})}), listed({listed({Value(t0_48568), TX(268), Value(5.0), Value(0.3)}), listed({Value((t0_48568 + 0.28)), TX(4710), Value(3.0), Value(0.5)}), listed({Value((t0_48568 + 0.29)), TX(4246), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1580)})}), Value(function(w6450, "at", 1, {G22_48566, P15_48565, Value(t0_48568), d_48564, Value(x02_48569)}, 0))});
}
Value w6446(const Call& c) { (void)c;  return Value(f6446(c[0], c[1])); }
// at 181693
Value w6598(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49116 = c.fn->held_()[0]; const Value c2_49115 = c.fn->held_()[1]; const Value mx_49118 = c.fn->held_()[2]; const Value d_49117 = c.fn->held_()[3]; const double gx_49119 = num(c.fn->held_()[4]);  Value t_49120 = c[0]; 
Value out10_49121 = ({ const Value t93508[] = {t_49120, Value(0.75), Value(1.2)}; call(G.S39_6253, undefined, t93508, uint32_t(3)); }); Value away3_49122 = ({ const Value t93509[] = {t_49120, Value(2.0), Value(2.35)}; call(G.S39_6253, undefined, t93509, uint32_t(3)); }); Value put7_49123 = ({ const Value t93510[] = {t_49120, Value(2.75), Value(3.15)}; call(G.S39_6253, undefined, t93510, uint32_t(3)); }); Value y_49124 = get(G22_49116, NM(2406), SITE(60060)); Value m3_49125 = ({ Value t93511 = get(c2_49115, NM(425), SITE(60061)); Value t93512 = listed({listed({Value(0.0), mx_49118, TX(1563)}), listed({Value(0.7), mx_49118, TX(4391)}), listed({Value(2.35), mx_49118, TX(4391)}), listed({Value(3.15), mx_49118, TX(1563)}), listed({Value(4.0), mx_49118, TX(4669)})}); f6108(t_49120, t93511, t93512, made(SHAPE(272), {Value((-num(d_49117)))})); }); Value hy2_49126 = (less(t_49120, Value(2.35), 0) ? ({ const Value t93513[] = {Value((num(y_49124) - 0.1)), Value(1.36), out10_49121}; call(G.mix26_6249, undefined, t93513, uint32_t(3)); }) : ({ const Value t93514[] = {Value(1.36), Value((num(y_49124) - 0.1)), put7_49123}; call(G.mix26_6249, undefined, t93514, uint32_t(3)); })); Value hx7_49127 = ({ const Value t93515[] = {Value((gx_49119 - (num(d_49117) * 0.06))), Value((num(mx_49118) - (num(d_49117) * 0.44))), (less(t_49120, Value(2.35), 0) ? out10_49121 : Value((1.0 - num(put7_49123))))}; call(G.mix26_6249, undefined, t93515, uint32_t(3)); });
if ((less(t_49120, Value(0.7), 1) && less(t_49120, Value(3.15), 0))) {
(void)({ Value t93516 = add(hx7_49127, Value((num(d_49117) * 0.03))); Value t93517 = add(hy2_49126, Value(0.02)); f6109(m3_49125, t93516, t93517, made(SHAPE(1011), {Value(1.0)})); });
} else {
{
(void)({ const Value t93518 = made(SHAPE(1135), {Value(0.6)}); set(m3_49125, NM(876), t93518, SITE(60062)); t93518; });
(void)f6109(m3_49125, Value(gx_49119), add(y_49124, Value((less(t_49120, Value(4.0), 0) ? (0.035 * num(({ const Value t93519[] = {t_49120, Value((less(t_49120, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_6030, undefined, t93519, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t93520 = TX(4241); set(m3_49125, NM(84), t93520, SITE(60063)); t93520; });
}
}
return made(SHAPE(1125), {made(SHAPE(1126), {Value(({ Value t93523 = ({ const Value t93521[] = {t_49120, Value(0.08), Value(0.38)}; call(G.S39_6253, undefined, t93521, uint32_t(3)); }); (num(t93523) * (less(t_49120, Value(4.1), 1) ? (1.0 - num(({ const Value t93522[] = {t_49120, Value(4.1), Value(4.45)}; call(G.S39_6253, undefined, t93522, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_49125}), listed({Value(function(w6599, "", 1, {t_49120, hx7_49127, hy2_49126}, 2))})});
}
// function 181716
Value w6606(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49147 = c[0]; 
return ({ const Value t93560[] = {p2_49147}; call(G.silencer_2429, undefined, t93560, uint32_t(1)); });
}
// at 181740
Value w6613(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49161 = c.fn->held_()[0]; const Value mx_49164 = c.fn->held_()[1]; const Value d_49163 = c.fn->held_()[2]; const Value y_49166 = c.fn->held_()[3]; const bool gas_49165 = truthy(c.fn->held_()[4]);  Value t_49167 = c[0]; 
Value put7_49168 = ({ const Value t93595[] = {t_49167, Value(0.9), Value(1.6)}; call(G.S39_6253, undefined, t93595, uint32_t(3)); }); Value m3_49169 = ({ Value t93596 = get(c2_49161, NM(425), SITE(60099)); Value t93597 = listed({listed({Value(0.0), mx_49164, TX(4391)}), listed({Value(1.65), mx_49164, TX(1563), made(SHAPE(181), {TX(4241)})}), listed({Value(3.2), mx_49164, (equal(get(c2_49161, NM(425), SITE(60100)), TX(3158)) ? TX(1261) : TX(4391))})}); f6108(t_49167, t93596, t93597, made(SHAPE(272), {Value((-num(d_49163)))})); }); Value hx7_49170 = ({ const Value t93598[] = {Value((num(mx_49164) - (num(d_49163) * 0.4))), Value((num(mx_49164) - (num(d_49163) * 0.54))), put7_49168}; call(G.mix26_6249, undefined, t93598, uint32_t(3)); }); Value hy2_49171 = ({ const Value t93599[] = {Value(1.34), Value((num(y_49166) - 0.12)), put7_49168}; call(G.mix26_6249, undefined, t93599, uint32_t(3)); });
if (less(t_49167, Value(1.65), 0)) {
(void)f6109(m3_49169, hx7_49170, hy2_49171, made(SHAPE(1011), {Value(1.0)}));
} else {
if (less(t_49167, Value(3.2), 0)) {
{
(void)({ const Value t93600 = made(SHAPE(1135), {Value(0.6)}); set(m3_49169, NM(876), t93600, SITE(60101)); t93600; });
(void)({ double t93602 = (num(mx_49164) - (num(d_49163) * 0.5)); f6109(m3_49169, Value(t93602), add(y_49166, Value((0.03 * num(({ const Value t93601[] = {t_49167, Value(1.72)}; call(G.swing2_6030, undefined, t93601, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(1125), {made(SHAPE(1126), {Value(({ Value t93605 = ({ const Value t93603[] = {t_49167, Value(0.06), Value(0.42)}; call(G.S39_6253, undefined, t93603, uint32_t(3)); }); (num(t93605) * (1.0 - num(({ const Value t93604[] = {t_49167, Value(3.5), Value(3.85)}; call(G.S39_6253, undefined, t93604, uint32_t(3)); })))); }))}), listed({m3_49169}), listed({Value(function(w6614, "", 1, {t_49167, hx7_49170, hy2_49171, Value(gas_49165)}, 2))})});
}
// build8 181878
Value f6640(Value id_49282, Value c2_49283) { Globals& G = *now_; 
Value b_49284 = (truthy(get(c2_49283, NM(295), SITE(60209))) ? ({ const Value t93777[] = {f6643(id_49282, c2_49283)}; call(G.half4_6269, undefined, t93777, uint32_t(1)); }) : f6643(id_49282, c2_49283)); Value a2_49285 = (equal(get(c2_49283, NM(425), SITE(60212)), TX(3154)) ? ({ Obj* t93778 = object(2); copyInto(t93778, b_49284); t93778->put(NM(210), ({ const Value t93779 = get(b_49284, NM(210), SITE(60210)); ({ const Value t93780[] = {Value(function(w6641, "", 1, {}, 2))}; invoke(t93779, NM(70), SITE(60211), t93780, uint32_t(1)); }); })); Value{t93778}; }) : b_49284); Value q2_49286 = ({ const Value t93785 = ({ const Value t93781 = get(get(c2_49283, NM(703), SITE(60213)), NM(461), SITE(60214)); truthy(t93781) ? t93781 : Value((equal(get(get(c2_49283, NM(703), SITE(60215)), NM(83), SITE(60216)), TX(766)) && equal(id_49282, TX(1563)))); }); !truthy(t93785) ? t93785 : ({ Value t93783; t93783 = ({ const Value t93784 = element(G.FITS_6271, id_49282); if (t93784.none()) goto L93782; element(t93784, get(c2_49283, NM(425), SITE(60217))); }); L93782: t93783; }); });
return (truthy(q2_49286) ? ({ Obj* t93786 = object(2); copyInto(t93786, a2_49285); t93786->put(NM(210), ({ const Value t93787 = get(a2_49285, NM(210), SITE(60218)); ({ const Value t93788[] = {Value(function(w6642, "", 1, {id_49282, q2_49286}, 2))}; invoke(t93787, NM(16), SITE(60219), t93788, uint32_t(1)); }); })); Value{t93786}; }) : a2_49285);
}
// function 182179
Value w6650(const Call& c) { (void)c;   const Value mem_49300 = c.fn->held_()[0];  Value a2_49310 = c[0]; Value b_49311 = c[1]; 
return Value(({ Value t93840 = ({ const Value t93838 = element(mem_49300, a2_49310); !t93838.none() ? t93838 : Value((-99.0)); }); (num(t93840) - num(({ const Value t93839 = element(mem_49300, b_49311); !t93839.none() ? t93839 : Value((-99.0)); }))); }));
}
// function 184171
Value w6671(const Call& c) { (void)c;     Value m4_49444 = c[0]; 
return listed({Value((num(element(m4_49444, 1.0)) / 100.0)), Value((num(element(m4_49444, 2.0)) / 100.0))});
}
// function 184511
Value w6730(const Call& c) { Globals& G = *now_; (void)c;   const double h4_49657 = num(c.fn->held_()[0]); const bool open11_49682 = truthy(c.fn->held_()[1]); const bool first4_49655 = truthy(c.fn->held_()[2]);  Value p2_49685 = c[0]; 
return ({ const Value t94501[] = {p2_49685, Value(h4_49657), made(SHAPE(1179), {Value(open11_49682), (first4_49655 ? TX(4903) : TX(4904))})}; call(G.trophy_6369, undefined, t94501, uint32_t(3)); });
}
// filmOf3 184647
Value f6752(Value a2_49756, Value s2_49757, Value n3_49758, Value coat3_49759, Value classes_49760, Value show4_49761, Value homeOf2_49762) { Globals& G = *now_; 
Value w_49763 = made(SHAPE(1186), {get(n3_49758, NM(2121), SITE(60811)), ({ double t94589 = ((num(get(n3_49758, NM(678), SITE(60812))) - 1.0) * 20.0); add(Value(t94589), get(n3_49758, NM(2121), SITE(60813))); })});
if ((equal(({ Value t94591; t94591 = ({ const Value t94592 = show4_49761; if (t94592.none()) goto L94590; get(t94592, NM(2190), SITE(60814)); }); L94590: t94591; }), TX(3019)) && !equal(a2_49756, TX(3096)))) {
{
Value c2_49765 = ({ const Value t94593 = get(n3_49758, NM(1508), SITE(60815)); ({ const Value t94594[] = {Value(function(w6753, "", 1, {show4_49761}, 2))}; invoke(t94593, NM(208), SITE(60816), t94594, uint32_t(1)); }); }); Value b_49766 = ({ const Value t94595 = get(s2_49757, NM(1508), SITE(60817)); ({ const Value t94596[] = {Value(function(w6754, "", 1, {c2_49765}, 2))}; invoke(t94595, NM(208), SITE(60818), t94596, uint32_t(1)); }); });
if (truthy(({ const Value t94600 = ({ const Value t94599 = ({ const Value t94597 = c2_49765; !truthy(t94597) ? t94597 : b_49766; }); !truthy(t94599) ? t94599 : Value(({ Value t94598 = get(b_49766, NM(495), SITE(60819)); !equal(t94598, get(c2_49765, NM(495), SITE(60820))); })); }); !truthy(t94600) ? t94600 : Value(less(get(c2_49765, NM(495), SITE(60821)), Value(0.0), 0)); }))) {
return made(SHAPE(1094), {TX(3026), ({ Obj* t94601 = object(8); copyInto(t94601, w_49763); t94601->put(NM(495), get(c2_49765, NM(495), SITE(60822))); t94601->put(NM(1223), ({ const Value t94602[] = {c2_49765}; call(coat3_49759, undefined, t94602, uint32_t(1)); })); t94601->put(NM(673), get(show4_49761, NM(673), SITE(60823))); t94601->put(NM(1512), ({ const Value t94603 = get(get(show4_49761, NM(171), SITE(60824)), NM(1512), SITE(60825)); truthy(t94603) ? t94603 : null; })); t94601->put(NM(2419), get(get(show4_49761, NM(171), SITE(60826)), NM(2419), SITE(60827))); t94601->put(NM(2420), get(get(show4_49761, NM(171), SITE(60828)), NM(2420), SITE(60829))); copyInto(t94601, (equal(get(show4_49761, NM(673), SITE(60830)), TX(3335)) ? made(SHAPE(1187), {({ const Value t94604[] = {n3_49758}; call(homeOf2_49762, undefined, t94604, uint32_t(1)); })}) : Value(0.0))); Value{t94601}; })});
}
}
}
Value e_49764 = get(s2_49757, NM(2240), SITE(60831));
if (truthy(({ const Value t94609 = ({ const bool t94605 = equal(a2_49756, TX(3355)); !t94605 ? Value(t94605) : e_49764; }); !truthy(t94609) ? t94609 : ({ Value t94607; t94607 = ({ const Value t94608 = get(n3_49758, NM(2207), SITE(60832)); if (t94608.none()) goto L94606; get(t94608, NM(2251), SITE(60833)); }); L94606: t94607; }); }))) {
{
Value l_49769 = ({ const Value t94610 = get(get(n3_49758, NM(2207), SITE(60834)), NM(2089), SITE(60835)); ({ const Value t94611[] = {Value((-1.0))}; invoke(t94610, NM(81), SITE(60836), t94611, uint32_t(1)); }); }); Value car3_49770 = (equal(get(e_49764, NM(2237), SITE(60841)), TX(3614)) ? get(s2_49757, NM(2088), SITE(60837)) : ({ const Value t94614 = ({ const Value t94612 = get(s2_49757, NM(1508), SITE(60838)); ({ const Value t94613[] = {Value(function(w6755, "", 1, {e_49764}, 2))}; invoke(t94612, NM(208), SITE(60839), t94613, uint32_t(1)); }); }); truthy(t94614) ? t94614 : element(get(s2_49757, NM(1508), SITE(60840)), 0.0); })); Value q2_49771 = ({ const Value t94618 = car3_49770; !truthy(t94618) ? t94618 : ({ Obj* t94615 = object(5); copyInto(t94615, w_49763); t94615->put(NM(495), get(car3_49770, NM(495), SITE(60842))); t94615->put(NM(1223), ((looseEqual(get(car3_49770, NM(1223), SITE(60843)), null) && equal(get(e_49764, NM(2237), SITE(60844)), TX(3614))) ? Value(0.0) : ({ const Value t94616[] = {car3_49770}; call(coat3_49759, undefined, t94616, uint32_t(1)); }))); t94615->put(NM(678), get(s2_49757, NM(678), SITE(60845))); t94615->put(NM(488), ({ const Value t94617[] = {e_49764}; call(G.hourOf2_6377, undefined, t94617, uint32_t(1)); })); Value{t94615}; }); });
if (truthy(({ const bool t94621 = ((!truthy(q2_49771) || !truthy(l_49769)) || !less(get(l_49769, NM(2090), SITE(60846)), Value(0.0), 1)); t94621 ? Value(t94621) : ({ const Value t94619 = listed({TX(3553), TX(3554), TX(767)}); ({ const Value t94620[] = {get(e_49764, NM(83), SITE(60847))}; invoke(t94619, NM(443), SITE(60848), t94620, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_49764, NM(83), SITE(60849)), TX(3551))) {
{
Value m3_49774 = ({ Value t94622 = get(n3_49758, NM(1215), SITE(60850)); element(t94622, glue({get(car3_49770, NM(495), SITE(60851)), TX(2883), get(e_49764, NM(1450), SITE(60852))})); });
return (truthy(m3_49774) ? made(SHAPE(1094), {TX(3306), ({ Obj* t94623 = object(5); copyInto(t94623, q2_49771); t94623->put(NM(83), TX(3551)); t94623->put(NM(2090), get(m3_49774, NM(2090), SITE(60853))); t94623->put(NM(1305), get(e_49764, NM(986), SITE(60854))); t94623->put(NM(2497), Value(equal(get(e_49764, NM(1450), SITE(60855)), Value(4.0)))); Value{t94623}; })}) : null);
}
}
Value key7_49772 = ({ const Value t94625 = ({ const Value t94624 = get(e_49764, NM(2295), SITE(60856)); truthy(t94624) ? t94624 : get(e_49764, NM(2328), SITE(60857)); }); truthy(t94625) ? t94625 : (truthy(get(e_49764, NM(1571), SITE(60859))) ? TX(2646) : get(e_49764, NM(83), SITE(60858))); });
if (truthy(({ Value t94627; t94627 = ({ const Value t94628 = get(get(n3_49758, NM(2207), SITE(60860)), NM(2195), SITE(60861)); if (t94628.none()) goto L94626; get(t94628, NM(203), SITE(60862)); }); L94626: t94627; }))) {
return null;
}
if (truthy(({ const bool t94633 = !truthy(({ const Value t94631 = ({ const Value t94629 = global(NM(50), SITE(60863)); ({ const Value t94630[] = {get(s2_49757, NM(2280), SITE(60864))}; invoke(t94629, NM(1411), SITE(60865), t94630, uint32_t(1)); }); }); ({ const Value t94632[] = {global(NM(332), SITE(60866))}; invoke(t94631, NM(73), SITE(60867), t94632, uint32_t(1)); }); })); t94633 ? Value(t94633) : get(get(s2_49757, NM(2143), SITE(60868)), NM(2374), SITE(60869)); }))) {
return made(SHAPE(1094), {TX(3306), ({ Obj* t94634 = object(4); copyInto(t94634, q2_49771); t94634->put(NM(83), TX(4896)); t94634->put(NM(1764), Value((truthy(get(get(s2_49757, NM(2143), SITE(60870)), NM(2374), SITE(60871))) ? 1.0 : 0.0))); t94634->put(NM(2090), ({ const Value t94635 = get(l_49769, NM(2090), SITE(60872)); ({ const Value t94636[] = {Value(3.0)}; invoke(t94635, NM(437), SITE(60873), t94636, uint32_t(1)); }); })); Value{t94634}; })});
}
if (truthy(({ const Value t94637 = get(e_49764, NM(2295), SITE(60874)); !truthy(t94637) ? t94637 : Value(!truthy(element(get(s2_49757, NM(2280), SITE(60875)), key7_49772))); }))) {
return made(SHAPE(1094), {TX(3306), ({ Obj* t94638 = object(4); copyInto(t94638, q2_49771); t94638->put(NM(83), TX(4836)); t94638->put(NM(2295), ({ Value t94640; t94640 = ({ const Value t94641 = element(classes_49760, get(e_49764, NM(2295), SITE(60876))); if (t94641.none()) goto L94639; get(t94641, NM(91), SITE(60877)); }); L94639: t94640; })); t94638->put(NM(2090), ({ const Value t94642 = get(l_49769, NM(2090), SITE(60878)); ({ const Value t94643[] = {Value(3.0)}; invoke(t94642, NM(437), SITE(60879), t94643, uint32_t(1)); }); })); Value{t94638}; })});
}
}
}
if (truthy(({ const Value t94648 = ({ Value t94645; t94645 = ({ const Value t94647 = ({ const Value t94646 = get(n3_49758, NM(159), SITE(60880)); if (t94646.none()) goto L94644; get(t94646, NM(107), SITE(60881)); }); if (t94647.none()) goto L94644; lengthOf(t94647, SITE(60882)); }); L94644: t94645; }); !truthy(t94648) ? t94648 : Value(!truthy(get(s2_49757, NM(159), SITE(60883)))); }))) {
{
Value k_49775 = ({ const Value t94649 = get(get(n3_49758, NM(159), SITE(60884)), NM(107), SITE(60885)); ({ const Value t94650[] = {Value((-1.0))}; invoke(t94649, NM(81), SITE(60886), t94650, uint32_t(1)); }); }); Value p_49776 = get(n3_49758, NM(159), SITE(60887)); Value c2_49777 = element(({ const Value t94651 = get(n3_49758, NM(1508), SITE(60888)); ({ const Value t94652[] = {Value(function(w6756, "", 1, {}, 2))}; invoke(t94651, NM(70), SITE(60889), t94652, uint32_t(1)); }); }), 0.0);
if (truthy(c2_49777)) {
return made(SHAPE(1094), {TX(4923), ({ Obj* t94653 = object(7); copyInto(t94653, w_49763); t94653->put(NM(495), get(c2_49777, NM(495), SITE(60890))); t94653->put(NM(1223), ({ const Value t94654[] = {c2_49777}; call(coat3_49759, undefined, t94654, uint32_t(1)); })); t94653->put(NM(2295), get(element(classes_49760, k_49775), NM(91), SITE(60891))); t94653->put(NM(986), element(get(element(classes_49760, k_49775), NM(91), SITE(60892)), 0.0)); t94653->put(NM(678), get(p_49776, NM(678), SITE(60893))); t94653->put(NM(126), lengthOf(get(n3_49758, NM(2279), SITE(60894)), SITE(60895))); Value{t94653}; })});
}
}
}
return null;
}
// add11 186573
Value f6767(Value m3_49825, Value k_49826, Value P15_49802, Box* t_49818) { 
(void)({ const Value t94765 = get(P15_49802, NM(777), SITE(60976)); ({ const Value t94766[] = {listed({t_49818->v, m3_49825})}; invoke(t94765, NM(2), SITE(60977), t94766, uint32_t(1)); }); });
(void)({ const Value t94767 = get(P15_49802, NM(2345), SITE(60978)); ({ const Value t94768[] = {listed({t_49818->v, k_49826, Value((equal(k_49826, TX(1405)) ? 0.0 : (equal(k_49826, TX(1120)) ? (-5.0) : 4.0))), Value((equal(k_49826, TX(1120)) ? 0.5 : 0.75))})}; invoke(t94767, NM(2), SITE(60979), t94768, uint32_t(1)); }); });
return undefined;
}
// bust2 188930
Value f6771(Value p_49877, Value who3_49878, double a2_49879, Value b_49880, double s2_49881, Value o_49882) { Globals& G = *now_; if (missing(o_49882)) o_49882 = Value(object()); 
Value f3_49883 = ({ const Value t94931 = element(G.FACES_6563, who3_49878); truthy(t94931) ? t94931 : get(G.FACES_6563, NM(2215), SITE(61107)); }); Value t_49884 = ({ Value t94933 = ({ const Value t94932 = get(o_49882, NM(174), SITE(61108)); truthy(t94932) ? t94932 : Value(0.0); }); add(t94933, Value((num(lengthOf(who3_49878, SITE(61109))) * 1.3))); }); double breath_49885 = (0.004 * num(({ const Value t94934[] = {Value((num(t_49884) * 1.7))}; call(G.sin11_6560, undefined, t94934, uint32_t(1)); }))); Value d_49886 = ({ const Value t94935 = get(o_49882, NM(370), SITE(61110)); truthy(t94935) ? t94935 : Value(1.0); }); Value old3_49887 = ({ const Value t94936[] = {Value(((num(get(f3_49883, NM(1236), SITE(61111))) * 1.2) - 0.3))}; call(G.clamp8_2398, undefined, t94936, uint32_t(1)); }); Value fat_49888 = ({ const Value t94937 = get(f3_49883, NM(507), SITE(61112)); truthy(t94937) ? t94937 : Value(0.0); }); double W9_49889 = (truthy(get(f3_49883, NM(116), SITE(61114))) ? 0.92 : (truthy(get(f3_49883, NM(162), SITE(61113))) ? 0.94 : 1.04)); Value c2_49890 = ({ const Value t94938 = get(o_49882, NM(1223), SITE(61115)); truthy(t94938) ? t94938 : get(f3_49883, NM(1223), SITE(61116)); }); double lw_49891 = 0.0042; double sway2_49892 = ({ double t94940 = (truthy(get(o_49882, NM(780), SITE(61117))) ? 0.0 : 0.012); (t94940 * num(({ const Value t94939[] = {Value((num(t_49884) * 0.55))}; call(G.sin11_6560, undefined, t94939, uint32_t(1)); }))); });
(void)({ const Value t94941 = p_49877; ({ const Value t94942[] = {Value(a2_49879), b_49880, Value(function(w6772, "", 1, {f3_49883, c2_49890, d_49886, o_49882, Value(W9_49889), fat_49888, Value(lw_49891), Value(breath_49885), old3_49887, Value(sway2_49892)}, 2)), Value(0.0), Value((num(d_49886) * s2_49881)), Value(s2_49881)}; invoke(t94941, NM(664), SITE(61118), t94942, uint32_t(6)); }); });
return undefined;
}
// function 188954
Value w6778(const Call& c) { (void)c;   const Value f3_49883 = c.fn->held_()[0]; const Value o_49882 = c.fn->held_()[1];  Value p4_49905 = c[0]; 
return f6770(p4_49905, f3_49883, o_49882);
}
// function 190302
Value w6786(const Call& c) { (void)c;     Value p2_49944 = c[0]; 
return ({ const Value t95066 = p2_49944; ({ const Value t95067[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.3), ({ const Value t95068 = p2_49944; ({ const Value t95069[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(5027)}), listed({Value(0.45), TX(5028)}), listed({Value(1.0), TX(5029)})}; invoke(t95068, NM(127), SITE(61209), t95069, uint32_t(7)); }); })}; invoke(t95066, NM(61), SITE(61210), t95067, uint32_t(5)); }); });
}
// fuel 84
Value w6954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_50427 = c[0]; 
Value v_50428 = get(get(self, NM(806), SITE(64057)), NM(2540), SITE(64058)); double g_50429 = (equal(v_50428, get(G.VOL_11, NM(2666), SITE(64061))) ? 235.215 : ((equal(v_50428, get(G.VOL_11, NM(2658), SITE(64059))) || less(get(self, NM(152), SITE(64060)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_50427, Value(0.0), 3) ? TX(2) : (truthy(g_50429) ? (less(l_50427, Value((g_50429 / 99.0)), 0) ? TX(5374) : glue({({ const Value t97686 = Value((g_50429 / num(l_50427))); ({ const Value t97687[] = {Value((((g_50429 / num(l_50427)) < 10.0) ? 1.0 : 0.0))}; invoke(t97686, NM(437), SITE(64062), t97687, uint32_t(1)); }); }), TX(5375)})) : glue({({ const Value t97688 = l_50427; ({ const Value t97689[] = {Value((less(l_50427, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t97688, NM(437), SITE(64063), t97689, uint32_t(1)); }); }), TX(5376)})));
}
// constructor 160
Value w6964(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t97721 = c[0]; if (t97721.undef()) t97721 = Value(3.0); Value most2_50457 = t97721; Value t97722 = c[1]; if (t97722.undef()) t97722 = Value(1.7); Value least_50458 = t97722; Value t97723 = c[2]; if (t97723.undef()) t97723 = most2_50457; Value roll5_50459 = t97723; 
(void)({ const Value t97724 = most2_50457; set(self, NM(13), t97724, SITE(64079)); t97724; });
(void)({ const Value t97725 = least_50458; set(self, NM(1666), t97725, SITE(64080)); t97725; });
(void)({ const Value t97726 = roll5_50459; set(self, NM(374), t97726, SITE(64081)); t97726; });
(void)({ const Value t97727 = most2_50457; set(self, NM(3), t97727, SITE(64082)); t97727; });
(void)({ const double t97728 = 1.0; set(self, NM(152), Value(t97728), SITE(64083)); t97728; });
(void)({ const double t97729 = 0.0; set(self, NM(1154), Value(t97729), SITE(64084)); t97729; });
(void)({ const double t97730 = 0.0; set(self, NM(802), Value(t97730), SITE(64085)); t97730; });
(void)({ const double t97731 = 0.0; set(self, NM(989), Value(t97731), SITE(64086)); t97731; });
(void)({ const double t97732 = 8.0; set(self, NM(1069), Value(t97732), SITE(64087)); t97732; });
(void)({ const double t97733 = 16.0; set(self, NM(2668), Value(t97733), SITE(64088)); t97733; });
(void)({ const double t97734 = 0.0; set(self, NM(433), Value(t97734), SITE(64089)); t97734; });
(void)({ const double t97735 = 1000000000.0; set(self, NM(145), Value(t97735), SITE(64090)); t97735; });
(void)({ const double t97736 = 0.0; set(self, NM(1286), Value(t97736), SITE(64091)); t97736; });
(void)({ const bool t97737 = false; set(self, NM(2669), Value(t97737), SITE(64092)); t97737; });
(void)({ const bool t97738 = false; set(self, NM(2670), Value(t97738), SITE(64093)); t97738; });
(void)({ const double t97739 = 0.0; set(self, NM(723), Value(t97739), SITE(64094)); t97739; });
(void)({ const double t97740 = 0.0; set(self, NM(1236), Value(t97740), SITE(64095)); t97740; });
(void)({ const Value t97741 = null; set(self, NM(1305), t97741, SITE(64096)); t97741; });
(void)({ const double t97742 = 0.0; set(self, NM(2671), Value(t97742), SITE(64097)); t97742; });
(void)({ const double t97743 = 0.0; set(self, NM(1764), Value(t97743), SITE(64098)); t97743; });
(void)({ const double t97744 = 0.0; set(self, NM(126), Value(t97744), SITE(64099)); t97744; });
return self;
}
// function 324
Value w6971(const Call& c) { (void)c;   const Value F6_50479 = c.fn->held_()[0]; const Value k_50480 = c.fn->held_()[1];  Value e_50481 = c[0]; 
Value o_50482 = ({ Value t97908; t97908 = ({ const Value t97909 = get(F6_50479, NM(2415), SITE(64265)); if (t97909.none()) goto L97907; get(t97909, NM(484), SITE(64266)); }); L97907: t97908; });
if (!truthy(o_50482)) {
return undefined;
}
(void)({ const Value t97910 = Value(function(w6972, "", 1, {F6_50479}, 2)); set(o_50482, NM(2565), t97910, SITE(64267)); t97910; });
(void)({ const Value t97911 = get(e_50481, NM(2673), SITE(64268)); set(o_50482, NM(2674), t97911, SITE(64269)); t97911; });
(void)({ const Value t97912 = o_50482; ({ const Value t97913[] = {({ const Value t97914[] = {k_50480, made(SHAPE(1258), {Value(false), Value(true), get(e_50481, NM(2564), SITE(64270)), get(e_50481, NM(2676), SITE(64271)), get(e_50481, NM(2677), SITE(64272)), get(e_50481, NM(2559), SITE(64273)), get(e_50481, NM(2560), SITE(64274)), get(e_50481, NM(2678), SITE(64275)), get(e_50481, NM(2679), SITE(64276))})}; construct((truthy(({ const Value t97915 = k_50480; ({ const Value t97916[] = {TX(5384)}; invoke(t97915, NM(201), SITE(64279), t97916, uint32_t(1)); }); })) ? global(NM(2680), SITE(64277)) : global(NM(2681), SITE(64278))), t97914, uint32_t(2)); })}; invoke(t97912, NM(2608), SITE(64280), t97913, uint32_t(1)); }); });
(void)({ const double t97917 = 0.0; set(o_50482, NM(2674), Value(t97917), SITE(64281)); t97917; });
return undefined;
}
// function 562
Value w7002(const Call& c) { (void)c;     const Value t98197 = listOf(c[0]); Value n3_50580 = element(t98197, 0.0); Value l_50581 = element(t98197, 1.0); 
return ({ Arr* t98198 = array(2); t98198->push(made(SHAPE(1115), {n3_50580})); spread(t98198, ({ const Value t98199 = l_50581; ({ const Value t98200[] = {Value(function(w7003, "", 1, {}, 2))}; invoke(t98199, NM(16), SITE(64571), t98200, uint32_t(1)); }); })); Value{t98198}; });
}
// slim 714
Value w7018(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98302[] = {Value((num(global(NM(9), SITE(64688))) * 0.065)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98302, uint32_t(3)); });
}
// function 744
Value w7030(const Call& c) { (void)c;     Value g_50665 = c[0]; 
return element(g_50665, 1.0);
}
// told 989
Value w7080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50843 = c[0]; Value n3_50844 = c[1]; Value l_50845 = c[2]; Value y_50846 = c[3]; Value v_50847 = c[4]; Value grey2_50848 = c[5]; Value close3_50849 = c[6]; 
(void)({ const Value t98756[] = {x_50843, n3_50844, l_50845, y_50846, Value(11.5), grey2_50848}; call(G.label_60, undefined, t98756, uint32_t(6)); });
(void)({ Value t98758 = add(l_50845, Value((truthy(close3_50849) ? 19.0 : 25.0))); Value t98759 = ({ const Value t98757[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t98757, uint32_t(2)); }); f4(x_50843, Value(std::ceil(num(v_50847))), t98758, y_50846, t98759, (less(v_50847, Value(60.0), 1) ? get(G.C_30, NM(39), SITE(65028)) : (less(v_50847, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(65029)) : get(G.C_30, NM(24), SITE(65030)))), TX(13)); });
return undefined;
}
// val 1412
Value f7141(Value d_51172, Value k_51158) { 
return (truthy(k_51158) ? get(d_51172, NM(1), SITE(65738)) : ({ const Value t99487 = get(d_51172, NM(1), SITE(65739)); ({ const Value t99488[] = {Value(function(w7142, "", 2, {d_51172}, 2))}; invoke(t99487, NM(16), SITE(65740), t99488, uint32_t(1)); }); }));
}
// live 1697
Value w7176(const Call& c) { (void)c;   const Value fuel2_51224 = c.fn->held_()[0]; const Value water5_51223 = c.fn->held_()[1]; const Value DIN3_51231 = c.fn->held_()[2]; const Value num22_51227 = c.fn->held_()[3]; const Value U2_51229 = c.fn->held_()[4]; const Value clk2_51218 = c.fn->held_()[5]; const Value TOP17_51240 = c.fn->held_()[6]; const Value bodyOf3_51230 = c.fn->held_()[7]; const Value clamp64_51220 = c.fn->held_()[8];  Value p_51392 = c[0]; Value S44_51393 = c[1]; Value D11_51394 = c[2]; Value v_51395 = c[3]; 
Value t_51396 = get(v_51395, NM(174), SITE(65971)); Value R6_51397 = TX(5586);
(void)({ const Value t99842 = p_51392; ({ const Value t99843[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t99844[] = {t_51396, D11_51394}; call(fuel2_51224, undefined, t99844, uint32_t(2)); }), R6_51397}; invoke(t99842, NM(2738), SITE(65972), t99843, uint32_t(7)); }); });
(void)({ const Value t99845 = p_51392; ({ const Value t99846[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t99847[] = {t_51396}; call(water5_51223, undefined, t99847, uint32_t(1)); }), R6_51397}; invoke(t99845, NM(2738), SITE(65973), t99846, uint32_t(7)); }); });
(void)({ const Value t99848 = p_51392; ({ const Value t99849[] = {get(v_51395, NM(38), SITE(65974)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t99850 = v_51395; ({ const Value t99851[] = {TX(5587), TX(5588)}; invoke(t99850, NM(190), SITE(65975), t99851, uint32_t(2)); }); }), ({ Obj* t99852 = object(2); copyInto(t99852, DIN3_51231); t99852->put(NM(1960), Value(20.0)); Value{t99852}; })}; invoke(t99848, NM(2732), SITE(65976), t99849, uint32_t(6)); }); });
(void)({ const Value t99853[] = {p_51392, get(v_51395, NM(1110), SITE(65977)), Value((-90.0)), Value(28.0), Value(19.0), TX(5587), Value(44.0)}; call(num22_51227, undefined, t99853, uint32_t(7)); });
(void)({ const Value t99854 = p_51392; ({ const Value t99855[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(5589), ({ const Value t99856 = get(v_51395, NM(220), SITE(65978)); !truthy(t99856) ? t99856 : Value(!truthy(get(t_51396, NM(2532), SITE(65979)))); }), TX(5590)}; invoke(t99854, NM(133), SITE(65980), t99855, uint32_t(6)); }); });
if (truthy(get(v_51395, NM(220), SITE(65981)))) {
(void)({ const Value t99857 = p_51392; ({ const Value t99858[] = {glue({Value(Jround(num(({ const Value t99859 = U2_51229; ({ const Value t99860[] = {TX(5299), ({ const Value t99861 = get(t_51396, NM(2533), SITE(65982)); !t99861.none() ? t99861 : Value(20.0); })}; invoke(t99859, NM(267), SITE(65983), t99860, uint32_t(2)); }); })))), TX(5591)}), Value(77.0), Value(79.0), Value(9.0), TX(5587), made(SHAPE(1301), {Value(1.0), Value(100.0)})}; invoke(t99857, NM(39), SITE(65984), t99858, uint32_t(6)); }); });
}
for (Walk t99862(listed({listed({Value((-90.0)), ({ const Value t99864[] = {Value(((-126.0) + (252.0 * num(f7157(v_51395, f7153(D11_51394, TOP17_51240, bodyOf3_51230), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t99864, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t99865 = p_51392; ({ const Value t99866[] = {S44_51393, get(v_51395, NM(0), SITE(65985))}; invoke(t99865, NM(1502), SITE(65986), t99866, uint32_t(2)); }); })})})); t99862.next();) { const Value t99863 = listOf(t99862.now()); Value x_51398 = element(t99863, 0.0); Value w_51399 = element(t99863, 1.0);
{
(void)({ const Value t99867 = p_51392; ({ const Value t99868[] = {x_51398, Value((-14.0)), w_51399, TX(1389), Value(57.0), Value(3.0), R6_51397, Value(0.0)}; invoke(t99867, NM(1512), SITE(65987), t99868, uint32_t(8)); }); });
(void)({ const Value t99869 = p_51392; ({ const Value t99870[] = {x_51398, Value((-14.0)), Value(10.5), TX(5592)}; invoke(t99869, NM(349), SITE(65988), t99870, uint32_t(4)); }); });
(void)({ const Value t99871 = p_51392; ({ const Value t99872[] = {x_51398, Value((-14.0)), Value(10.5), Value(1.0), TX(5593)}; invoke(t99871, NM(48), SITE(65989), t99872, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2515
Value w7236(const Call& c) { (void)c; Value self = c.self;  const Value figured_51248 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2];  Value p_51796 = c[0]; Value S44_51797 = c[1]; Value D11_51798 = c[2]; 
Value W9_51799 = TX(5863); Value G22_51800 = TX(5864); Value st6_51801 = made(SHAPE(1269), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t101024 = p_51796; ({ const Value t101025[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t101026 = p_51796; ({ const Value t101027[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5865), TX(5866), TX(1913)}; invoke(t101026, NM(335), SITE(66662), t101027, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101024, NM(581), SITE(66663), t101025, uint32_t(5)); }); });
(void)({ const Value t101028 = p_51796; ({ const Value t101029[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(5522), TX(5517), Value(1.2)}; invoke(t101028, NM(581), SITE(66664), t101029, uint32_t(5)); }); });
for (Walk t101030(listed({get(self, NM(207), SITE(66665)), get(self, NM(329), SITE(66666)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t101030.next();) { const Value t101031 = listOf(t101030.now()); Value x_51808 = element(t101031, 0.0); Value y_51809 = element(t101031, 1.0); Value r5_51810 = element(t101031, 2.0);
{
(void)({ const Value t101032 = p_51796; ({ const Value t101033[] = {x_51808, y_51809, add(r5_51810, Value(4.0)), TX(5517)}; invoke(t101032, NM(349), SITE(66667), t101033, uint32_t(4)); }); });
(void)({ const Value t101034 = p_51796; ({ const Value t101035[] = {x_51808, y_51809, add(r5_51810, Value(3.0)), Value(1.6), TX(5867)}; invoke(t101034, NM(48), SITE(66668), t101035, uint32_t(5)); }); });
(void)({ const Value t101036 = p_51796; ({ const Value t101037[] = {x_51808, y_51809, add(r5_51810, Value(1.0)), TX(676), TX(5623)}; invoke(t101036, NM(914), SITE(66669), t101037, uint32_t(5)); }); });
}
}
(void)({ const Value t101038 = p_51796; ({ const Value t101039[] = {S44_51797, Value(65.0), made(SHAPE(1295), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W9_51799, G22_51800, W9_51799}), TX(5868)})}; invoke(t101038, NM(2733), SITE(66670), t101039, uint32_t(3)); }); });
(void)({ const Value t101040 = p_51796; ({ const Value t101041[] = {S44_51797, get(S44_51797, NM(24), SITE(66671)), get(S44_51797, NM(130), SITE(66672)), Value(65.5), Value(4.0), TX(5869)}; invoke(t101040, NM(1112), SITE(66673), t101041, uint32_t(6)); }); });
(void)({ const Value t101042 = p_51796; ({ const Value t101043[] = {S44_51797, Value(47.0), Value(13.0), W9_51799, made(SHAPE(1296), {st6_51801, TX(5870)})}; invoke(t101042, NM(2734), SITE(66674), t101043, uint32_t(5)); }); });
(void)({ const Value t101044 = p_51796; ({ const Value t101045[] = {add(TX(5781), get(S44_51797, NM(2735), SITE(66675))), Value(0.0), Value(14.0), Value(7.0), G22_51800, made(SHAPE(1299), {Value(46.0)})}; invoke(t101044, NM(440), SITE(66676), t101045, uint32_t(6)); }); });
const Value t101046 = listOf(get(self, NM(329), SITE(66677))); Value a2_51802 = element(t101046, 0.0); Value b_51803 = element(t101046, 1.0); Value r4_51804 = element(t101046, 2.0);
(void)({ const Value t101047[] = {p_51796, a2_51802, b_51803, r4_51804, Value(400.0), made(SHAPE(1323), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st6_51801, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_51248, undefined, t101047, uint32_t(6)); });
(void)({ const Value t101048 = p_51796; ({ const Value t101049[] = {get(U2_51229, NM(126), SITE(66678)), a2_51802, Value((num(b_51803) - 13.0)), Value(6.6), G22_51800}; invoke(t101048, NM(440), SITE(66679), t101049, uint32_t(5)); }); });
const Value t101050 = listOf(get(self, NM(207), SITE(66680))); Value l_51805 = element(t101050, 0.0); Value m3_51806 = element(t101050, 1.0); Value q2_51807 = element(t101050, 2.0);
(void)({ const Value t101051 = listed({listed({TX(5495), TX(1387), TX(2089), Value((-148.0)), Value(76.0)}), listed({TX(5491), TX(2091), TX(1827), Value((-38.0)), Value(76.0)}), listed({TX(4146), TX(10), TX(5504), Value(72.0), Value(76.0)})}); ({ const Value t101052[] = {Value(function(w7237, "", 2, {clk2_51218, p_51796, W9_51799, l_51805, q2_51807, m3_51806, G22_51800}, 2))}; invoke(t101051, NM(21), SITE(66681), t101052, uint32_t(1)); }); });
for (Walk t101053(listed({Value((-1.0)), Value(1.0)})); t101053.next();) { Value s2_51823 = t101053.now();
{ double i_51824 = 0.0;
for (; (i_51824 < 3.0); (i_51824 = (i_51824 + 1.0))) {
{
double x_51825 = (num(s2_51823) * 178.0); double y_51826 = (14.0 + (i_51824 * 19.0));
(void)({ const Value t101055 = p_51796; ({ const Value t101056[] = {Value(x_51825), Value(y_51826), Value(4.6), TX(5871)}; invoke(t101055, NM(349), SITE(66682), t101056, uint32_t(4)); }); });
(void)({ const Value t101057 = p_51796; ({ const Value t101058[] = {Value(x_51825), Value(y_51826), Value(3.0), TX(5867)}; invoke(t101057, NM(349), SITE(66683), t101058, uint32_t(4)); }); });
(void)({ const Value t101059 = p_51796; ({ const Value t101060[] = {TX(5872), Value(2.6), Value(x_51825), Value(y_51826), Value((x_51825 + (num(s2_51823) * 3.0))), Value((y_51826 - 7.0))}; invoke(t101059, NM(49), SITE(66684), t101060, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// live 3229
Value w7296(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_51221 = c.fn->held_()[0]; const Value volt2_51226 = c.fn->held_()[1]; const Value water5_51223 = c.fn->held_()[2]; const Value fuel2_51224 = c.fn->held_()[3]; const Value clk2_51218 = c.fn->held_()[4]; const Value clamp64_51220 = c.fn->held_()[5]; const Value SANS3_51232 = c.fn->held_()[6]; const Value SOFT11_51236 = c.fn->held_()[7]; const Value TOP17_51240 = c.fn->held_()[8]; const Value bodyOf3_51230 = c.fn->held_()[9]; const Value U2_51229 = c.fn->held_()[10];  Value p_52262 = c[0]; Value S44_52263 = c[1]; Value D11_52264 = c[2]; Value v_52265 = c[3]; 
Value t_52266 = get(v_52265, NM(174), SITE(67294)); Value N8_52267 = TX(5635); Value hub2_52268 = TX(6046);
(void)({ const Value t102139 = listed({({ const Value t102135[] = {t_52266}; call(oilP2_51221, undefined, t102135, uint32_t(1)); }), ({ const Value t102136[] = {t_52266}; call(volt2_51226, undefined, t102136, uint32_t(1)); }), ({ const Value t102137[] = {t_52266}; call(water5_51223, undefined, t102137, uint32_t(1)); }), ({ const Value t102138[] = {t_52266, D11_52264}; call(fuel2_51224, undefined, t102138, uint32_t(2)); })}); ({ const Value t102140[] = {Value(function(w7297, "", 2, {p_52262, clk2_51218, clamp64_51220, N8_52267, hub2_52268, self}, 2))}; invoke(t102139, NM(21), SITE(67295), t102140, uint32_t(1)); }); });
(void)({ const Value t102146 = listed({listed({TX(5833), ({ const Value t102141 = get(v_52265, NM(220), SITE(67296)); !truthy(t102141) ? t102141 : Value(!truthy(get(t_52266, NM(2532), SITE(67297)))); })}), listed({TX(5833), ({ const Value t102144 = ({ const Value t102142 = get(v_52265, NM(220), SITE(67298)); !truthy(t102142) ? t102142 : get(t_52266, NM(2532), SITE(67299)); }); !truthy(t102144) ? t102144 : Value(less(({ const Value t102143 = get(t_52266, NM(2695), SITE(67300)); truthy(t102143) ? t102143 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102145 = get(v_52265, NM(220), SITE(67301)); !truthy(t102145) ? t102145 : Value(!!truthy(get(t_52266, NM(2696), SITE(67302)))); })}), listed({TX(5833), Value(!!truthy(get(t_52266, NM(1512), SITE(67303))))})}); ({ const Value t102147[] = {Value(function(w7298, "", 2, {p_52262}, 2))}; invoke(t102146, NM(21), SITE(67304), t102147, uint32_t(1)); }); });
(void)f7152(p_52262, get(v_52265, NM(1110), SITE(67305)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT11_51236);
(void)({ const Value t102148 = p_52262; ({ const Value t102149[] = {get(v_52265, NM(38), SITE(67306)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t102150 = v_52265; ({ const Value t102151[] = {TX(6043), TX(5958)}; invoke(t102150, NM(190), SITE(67307), t102151, uint32_t(2)); }); }), ({ Obj* t102152 = object(2); copyInto(t102152, SANS3_51232); t102152->put(NM(1960), Value(16.0)); Value{t102152}; })}; invoke(t102148, NM(2732), SITE(67308), t102149, uint32_t(6)); }); });
for (Walk t102153(listed({listed({Value(58.0), ({ const Value t102155[] = {Value(((-140.0) + (268.0 * num(f7157(v_52265, f7153(D11_52264, TOP17_51240, bodyOf3_51230), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t102155, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t102156 = p_52262; ({ const Value t102157[] = {S44_52263, get(v_52265, NM(0), SITE(67309))}; invoke(t102156, NM(1502), SITE(67310), t102157, uint32_t(2)); }); })})})); t102153.next();) { const Value t102154 = listOf(t102153.now()); Value X_52276 = element(t102154, 0.0); Value w_52277 = element(t102154, 1.0);
{
(void)({ const Value t102158 = p_52262; ({ const Value t102159[] = {X_52276, Value(6.0), w_52277, TX(5537), Value(52.0), Value(3.2), N8_52267, Value(0.0)}; invoke(t102158, NM(1512), SITE(67311), t102159, uint32_t(8)); }); });
(void)({ const Value t102160 = p_52262; ({ const Value t102161[] = {X_52276, Value(6.0), Value(10.6), hub2_52268}; invoke(t102160, NM(349), SITE(67312), t102161, uint32_t(4)); }); });
(void)({ const Value t102162 = p_52262; ({ const Value t102163[] = {X_52276, Value(6.0), Value(10.6), Value(0.9), TX(5957)}; invoke(t102162, NM(48), SITE(67313), t102163, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3281
Value w7301(const Call& c) { (void)c;   const Value clk2_51218 = c.fn->held_()[0]; const Value p_52279 = c.fn->held_()[1]; const Value W9_52282 = c.fn->held_()[2];  const Value t102222 = listOf(c[0]); Value X_52288 = element(t102222, 0.0); Value y_52289 = element(t102222, 1.0); Value d_52290 = element(t102222, 2.0); Value a2_52291 = element(t102222, 3.0); Value b_52292 = element(t102222, 4.0); Value i_52293 = c[1]; 
{ double k_52294 = 0.0;
for (; (k_52294 <= 4.0); (k_52294 = (k_52294 + 1.0))) {
{
Value w_52295 = ({ const Value t102224[] = {Value((num(d_52290) * ((-52.0) + (20.0 * k_52294))))}; call(clk2_51218, undefined, t102224, uint32_t(1)); }); double c2_52296 = std::cos(num(w_52295)); double s2_52297 = std::sin(num(w_52295));
(void)({ const Value t102225 = p_52279; ({ const Value t102226[] = {((truthy(i_52293) ? (k_52294 == 4.0) : (k_52294 == 0.0)) ? TX(5839) : W9_52282), Value((truthy(Jmod(k_52294, 2.0)) ? 1.0 : 2.0)), add(X_52288, Value((c2_52296 * 20.5))), add(y_52289, Value((s2_52297 * 20.5))), add(X_52288, Value((c2_52296 * 15.8))), add(y_52289, Value((s2_52297 * 15.8)))}; invoke(t102225, NM(49), SITE(67345), t102226, uint32_t(6)); }); });
}
} }
(void)({ const Value t102227 = p_52279; ({ const Value t102228[] = {a2_52291, Value((num(X_52288) - (num(d_52290) * 11.0))), add(y_52289, Value(6.0)), Value(6.4), W9_52282, made(SHAPE(185), {Value(5.0)})}; invoke(t102227, NM(440), SITE(67346), t102228, uint32_t(6)); }); });
(void)({ const Value t102229 = p_52279; ({ const Value t102230[] = {b_52292, add(X_52288, Value((num(d_52290) * 11.0))), add(y_52289, Value(6.0)), Value(6.4), W9_52282, made(SHAPE(185), {Value(5.0)})}; invoke(t102229, NM(440), SITE(67347), t102230, uint32_t(6)); }); });
return undefined;
}
// figs 4943
Value w7421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_53046 = c[0]; Value px3_53047 = c[1]; Value py2_53048 = c[2]; Value h4_53049 = c[3]; Value color_53050 = c[4]; Value st6_53051 = c[5]; Value rot_53052 = c[6]; 
return ({ const Value t103701[] = {s2_53046, px3_53047, py2_53048, h4_53049, ({ const Value t103702 = self; ({ const Value t103703[] = {color_53050}; invoke(t103702, NM(186), SITE(68293), t103703, uint32_t(1)); }); }), st6_53051, rot_53052}; call(superGet(HOMECLASS, NM(2732), false, self), self, t103701, uint32_t(7)); });
}
// front 5781
Value w7496(const Call& c) { Globals& G = *now_; (void)c;     Value p_53410 = c[0]; Value S44_53411 = c[1]; 
Value R6_53412 = get(S44_53411, NM(24), SITE(69115));
(void)({ const double t105009 = 0.9; set(get(p_53410, NM(7), SITE(69116)), NM(30), Value(t105009), SITE(69117)); t105009; });
(void)({ const Value t105010 = p_53410; ({ const Value t105011[] = {S44_53411, Value((num(R6_53412) * 0.54)), Value((num(R6_53412) * 0.86)), Value(81.6), Value(4.4), TX(6408)}; invoke(t105010, NM(1112), SITE(69118), t105011, uint32_t(6)); }); });
(void)({ const Value t105012 = p_53410; ({ const Value t105013[] = {S44_53411, Value((num(R6_53412) * 0.86)), R6_53412, Value(81.6), Value(4.4), TX(6409)}; invoke(t105012, NM(1112), SITE(69119), t105013, uint32_t(6)); }); });
Value a2_53413 = ({ const Value t105014 = p_53410; ({ const Value t105015[] = {S44_53411, R6_53412}; invoke(t105014, NM(1502), SITE(69120), t105015, uint32_t(2)); }); }); double c2_53414 = std::cos(num(a2_53413)); double s2_53415 = std::sin(num(a2_53413));
(void)({ const Value t105016 = p_53410; ({ const Value t105017[] = {TX(6410), Value(4.4), Value((c2_53414 * 64.0)), Value((s2_53415 * 64.0)), Value((c2_53414 * 84.0)), Value((s2_53415 * 84.0))}; invoke(t105016, NM(49), SITE(69121), t105017, uint32_t(6)); }); });
Value b_53416 = ({ const Value t105018[] = {Value((-149.0))}; call(G.clk_137, undefined, t105018, uint32_t(1)); }); double d_53417 = std::cos(num(b_53416)); double e_53418 = std::sin(num(b_53416));
(void)({ const Value t105019 = p_53410; ({ const Value t105020[] = {TX(6411), Value(2.6), Value((d_53417 * 78.0)), Value((e_53418 * 78.0)), Value((d_53417 * 92.0)), Value((e_53418 * 92.0))}; invoke(t105019, NM(49), SITE(69122), t105020, uint32_t(6)); }); });
(void)({ const double t105021 = 1.0; set(get(p_53410, NM(7), SITE(69123)), NM(30), Value(t105021), SITE(69124)); t105021; });
return undefined;
}
// pos 6774
Value w7602(const Call& c) { Globals& G = *now_; (void)c;     Value S44_53886 = c[0]; Value r4_53887 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t106426[] = {Value((num(r4_53887) / num(get(S44_53886, NM(130), SITE(70050)))))}; call(G.clamp2_136, undefined, t106426, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// function 7858
Value w7712(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54448 = c.fn->held_()[0];  const Value t107702 = listOf(c[0]); Value k_54460 = element(t107702, 0.0); Value f3_54461 = element(t107702, 1.0); Value hot3_54462 = element(t107702, 2.0); Value m3_54463 = element(t107702, 3.0); 
double x_54464 = (num(m3_54463) * 13.6);
(void)({ const Value t107703 = p_54448; ({ const Value t107704[] = {k_54460, Value(x_54464), Value(6.6), Value(1.5), (truthy(hot3_54462) ? TX(6717) : TX(1868))}; invoke(t107703, NM(1622), SITE(71300), t107704, uint32_t(5)); }); });
(void)({ const Value t107705 = p_54448; ({ const Value t107706[] = {Value((x_54464 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2783)}; invoke(t107705, NM(120), SITE(71301), t107706, uint32_t(5)); }); });
(void)({ const Value t107707 = p_54448; ({ const Value t107708[] = {Value((x_54464 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t107709[] = {f3_54461}; call(G.clamp3_188, undefined, t107709, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t107710[] = {f3_54461}; call(G.clamp3_188, undefined, t107710, uint32_t(1)); })))), (truthy(hot3_54462) ? TX(6717) : TX(4068))}; invoke(t107707, NM(120), SITE(71302), t107708, uint32_t(5)); }); });
return undefined;
}
// mixed 8148
Value f7756(Value day17_54607, Value night11_54608, Value tone3_54598, Value glow4_54599) { Globals& G = *now_; 
Value q2_54609 = ({ const Value t108100[] = {({ const Value t108101[] = {day17_54607}; call(G.rgb_192, undefined, t108101, uint32_t(1)); })}; call(tone3_54598, undefined, t108100, uint32_t(1)); });
if ((!truthy(night11_54608) || less(glow4_54599, Value(0.02), 0))) {
return q2_54609;
}
Value n3_54610 = ({ const Value t108102[] = {night11_54608}; call(G.rgb_192, undefined, t108102, uint32_t(1)); });
return ({ const Value t108103 = q2_54609; ({ const Value t108104[] = {Value(function(w7757, "", 2, {n3_54610, glow4_54599}, 2))}; invoke(t108103, NM(16), SITE(71716), t108104, uint32_t(1)); }); });
}
// send 8809
Value w7835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last4_54975 = c[0]; 
(void)({ const bool t109082 = false; set(self, NM(1314), Value(t109082), SITE(72654)); t109082; });
Value w_54976 = get(self, NM(474), SITE(72655));
if (truthy(({ const Value t109086 = ({ const bool t109084 = (!truthy(get(self, NM(220), SITE(72656))) || !truthy(lengthOf(get(self, NM(855), SITE(72657)), SITE(72658)))); t109084 ? Value(t109084) : ({ const Value t109083 = get(self, NM(1132), SITE(72659)); !truthy(t109083) ? t109083 : Value(!truthy(last4_54975)); }); }); truthy(t109086) ? t109086 : Value(({ Value t109085 = call(G.now_242, undefined, nullptr, uint32_t(0)); less(t109085, get(self, NM(1069), SITE(72660)), 0); })); }))) {
return undefined;
}
Value rows6_54977 = ({ const Value t109087 = get(self, NM(855), SITE(72661)); ({ const Value t109088[] = {Value(0.0)}; invoke(t109087, NM(526), SITE(72662), t109088, uint32_t(1)); }); }); Value text2_54978 = add(({ const Value t109091 = ({ const Value t109089 = rows6_54977; ({ const Value t109090[] = {Value(function(w7836, "", 1, {}, 2))}; invoke(t109089, NM(16), SITE(72663), t109090, uint32_t(1)); }); }); ({ const Value t109092[] = {TX(2063)}; invoke(t109091, NM(17), SITE(72664), t109092, uint32_t(1)); }); }), TX(2063));
if (equal(w_54976, TX(6798))) {
{
{ try {
(void)({ const Value t109094 = get(self, NM(288), SITE(72665)); ({ const Value t109095[] = {made(SHAPE(1403), {G.sid_243, text2_54978})}; invoke(t109094, NM(2805), SITE(72666), t109095, uint32_t(1)); }); });
}
 catch (Thrown& t109093) { (void)t109093; 
} }
return undefined;
}
}
(void)({ const bool t109096 = true; set(self, NM(1132), Value(t109096), SITE(72667)); t109096; });
(void)({ const Value t109104 = ({ const Value t109102 = ({ const Value t109100 = ({ const Value t109097[] = {({ const Value t109098 = get(global(NM(421), SITE(72669)), NM(2800), SITE(72670)); truthy(t109098) ? t109098 : TX(2171); }), made(SHAPE(1404), {TX(6821), made(SHAPE(1405), {TX(6822), G.sid_243}), text2_54978, ({ const Value t109099 = last4_54975; !truthy(t109099) ? t109099 : Value(less(lengthOf(text2_54978, SITE(72671)), Value(60000.0), 0)); }), TX(6823)})}; call(global(NM(1321), SITE(72668)), undefined, t109097, uint32_t(2)); }); ({ const Value t109101[] = {Value(function(w7837, "", 1, {self}, 2))}; invoke(t109100, NM(1332), SITE(72672), t109101, uint32_t(1)); }); }); ({ const Value t109103[] = {Value(function(w7838, "", 1, {rows6_54977, self}, 2))}; invoke(t109102, NM(2816), SITE(72673), t109103, uint32_t(1)); }); }); ({ const Value t109105[] = {Value(function(w7839, "", 0, {self}, 2))}; invoke(t109104, NM(2850), SITE(72674), t109105, uint32_t(1)); }); });
return undefined;
}
// function 8921
Value w7850(const Call& c) { (void)c;   const Value v_55013 = c.fn->held_()[0];  const Value t109191 = listOf(c[0]); Value w_55017 = element(t109191, 0.0); Value g_55018 = element(t109191, 1.0); Value i_55019 = c[1]; 
return listed({w_55017, element(v_55013, i_55019), g_55018});
}
// kindOf 9072
Value w7874(const Call& c) { Globals& G = *now_; (void)c;     Value n3_55109 = c[0]; 
return element(G.KIND2_273, n3_55109);
}
// function 10330
Value w7952(const Call& c) { Globals& G = *now_; (void)c;     const Value t110392 = listOf(c[0]); Value n3_55619 = element(t110392, 0.0); Value c2_55620 = element(t110392, 1.0); Value rim4_55621 = element(t110392, 2.0); Value brake_55622 = element(t110392, 3.0); Value more8_55623 = element(t110392, 4.0); 
return ({ Obj* t110393 = object(5); t110393->put(NM(126), n3_55619); t110393->put(NM(186), c2_55620); t110393->put(NM(68), ({ const Value t110394 = rim4_55621; truthy(t110394) ? t110394 : G.GREY_366; })); t110393->put(NM(392), ({ const Value t110395 = brake_55622; truthy(t110395) ? t110395 : TX(6838); })); copyInto(t110393, more8_55623); Value{t110393}; });
}
// draw 10486
Value w7961(const Call& c) { Globals& G = *now_; (void)c;     Value x_55699 = c[0]; Value w_55700 = c[1]; Value h4_55701 = c[2]; Value r4_55702 = c[3]; 
Value g_55703 = ({ const Value t110509 = x_55699; ({ const Value t110510[] = {Value(0.0), Value(0.0), Value(0.0), h4_55701}; invoke(t110509, NM(301), SITE(73713), t110510, uint32_t(4)); }); });
(void)({ const Value t110511 = listed({listed({TX(6862), Value(0.0)}), listed({TX(6863), Value(0.35)}), listed({TX(6864), Value(0.6)}), listed({TX(6299), Value(0.8)}), listed({TX(6865), Value(1.0)})}); ({ const Value t110512[] = {Value(function(w7962, "", 1, {g_55703}, 2))}; invoke(t110511, NM(21), SITE(73714), t110512, uint32_t(1)); }); });
(void)({ const Value t110513 = g_55703; set(x_55699, NM(27), t110513, SITE(73715)); t110513; });
(void)({ const Value t110514 = x_55699; ({ const Value t110515[] = {Value(0.0), Value(0.0), w_55700, h4_55701}; invoke(t110514, NM(46), SITE(73716), t110515, uint32_t(4)); }); });
(void)({ const Value t110516[] = {x_55699, w_55700, h4_55701, Value(0.82), Value(0.1), TX(6866), r4_55702}; call(G.hills_372, undefined, t110516, uint32_t(7)); });
(void)({ const Value t110517[] = {x_55699, w_55700, h4_55701, Value(0.92), Value(0.08), TX(6867), r4_55702}; call(G.hills_372, undefined, t110517, uint32_t(7)); });
return undefined;
}
// box2 11035
Value w8027(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55958 = c[0]; Value x02_55959 = c[1]; Value y02_55960 = c[2]; Value z0_55961 = c[3]; Value x12_55962 = c[4]; Value y12_55963 = c[5]; Value z1_55964 = c[6]; Value k_55965 = c[7]; Value t110880 = c[8]; if (t110880.undef()) t110880 = Value(0.0); Value lift6_55966 = t110880; 
Value s2_55968 = ({ const Value t110881[] = {listed({Value((-num(lift6_55966))), Value((num(x12_55962) - num(x02_55959))), Value(0.0)})}; call(G.unit_430, undefined, t110881, uint32_t(1)); });
(void)({ const Value t110882[] = {K2_55958, listed({f8028(x02_55959, 1.0, z0_55961, y12_55963, y02_55960, x12_55962, lift6_55966), f8028(x12_55962, 1.0, z0_55961, y12_55963, y02_55960, x12_55962, lift6_55966), f8028(x12_55962, 1.0, z1_55964, y12_55963, y02_55960, x12_55962, lift6_55966), f8028(x02_55959, 1.0, z1_55964, y12_55963, y02_55960, x12_55962, lift6_55966)}), k_55965, s2_55968}; call(G.flat_431, undefined, t110882, uint32_t(4)); });
(void)({ const Value t110883[] = {K2_55958, listed({f8028(x02_55959, 0.0, z0_55961, y12_55963, y02_55960, x12_55962, lift6_55966), f8028(x12_55962, 0.0, z0_55961, y12_55963, y02_55960, x12_55962, lift6_55966), f8028(x12_55962, 0.0, z1_55964, y12_55963, y02_55960, x12_55962, lift6_55966), f8028(x02_55959, 0.0, z1_55964, y12_55963, y02_55960, x12_55962, lift6_55966)}), k_55965, listed({Value((-num(element(s2_55968, 0.0)))), Value((-num(element(s2_55968, 1.0)))), Value(0.0)})}; call(G.flat_431, undefined, t110883, uint32_t(4)); });
for (Walk t110884(listed({listed({z0_55961, Value((-1.0))}), listed({z1_55964, Value(1.0)})})); t110884.next();) { const Value t110885 = listOf(t110884.now()); Value z_55972 = element(t110885, 0.0); Value n3_55973 = element(t110885, 1.0);
(void)({ const Value t110886[] = {K2_55958, listed({f8028(x02_55959, 0.0, z_55972, y12_55963, y02_55960, x12_55962, lift6_55966), f8028(x12_55962, 0.0, z_55972, y12_55963, y02_55960, x12_55962, lift6_55966), f8028(x12_55962, 1.0, z_55972, y12_55963, y02_55960, x12_55962, lift6_55966), f8028(x02_55959, 1.0, z_55972, y12_55963, y02_55960, x12_55962, lift6_55966)}), k_55965, listed({Value(0.0), Value(0.0), n3_55973})}; call(G.flat_431, undefined, t110886, uint32_t(4)); });
}
for (Walk t110887(listed({listed({x02_55959, Value((-1.0))}), listed({x12_55962, Value(1.0)})})); t110887.next();) { const Value t110888 = listOf(t110887.now()); Value x_55974 = element(t110888, 0.0); Value n3_55975 = element(t110888, 1.0);
(void)({ const Value t110889[] = {K2_55958, listed({f8028(x_55974, 0.0, z0_55961, y12_55963, y02_55960, x12_55962, lift6_55966), f8028(x_55974, 0.0, z1_55964, y12_55963, y02_55960, x12_55962, lift6_55966), f8028(x_55974, 1.0, z1_55964, y12_55963, y02_55960, x12_55962, lift6_55966), f8028(x_55974, 1.0, z0_55961, y12_55963, y02_55960, x12_55962, lift6_55966)}), k_55965, listed({n3_55975, Value(0.0), Value(0.0)})}; call(G.flat_431, undefined, t110889, uint32_t(4)); });
}
return undefined;
}
// built 11111
Value w8043(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56047 = c[0]; 
(void)({ const Value t110993 = K2_56047; ({ const Value t110994[] = {listed({Value(54.0), Value(55.0), Value(12.0)}), listed({Value(266.0), Value(0.0), Value(10.0)})}; invoke(t110993, NM(1853), SITE(73892), t110994, uint32_t(2)); }); });
(void)({ const Value t110995[] = {K2_56047, Value(112.0), Value(24.0), Value(0.0), Value(10.0)}; call(G.roll_435, undefined, t110995, uint32_t(5)); });
(void)({ const Value t110996[] = {Value(function(w8044, "", 1, {K2_56047}, 2))}; call(G.both_434, undefined, t110996, uint32_t(1)); });
Value arc2_56048 = Value(array()); double R6_56049 = 28.0;
{ double i_56051 = 0.0;
for (; (i_56051 <= 6.0); (i_56051 = (i_56051 + 1.0))) {
{
double a2_56052 = (((15.0 + (i_56051 * 26.0)) * M_PI) / 180.0);
(void)({ const Value t110998 = arc2_56048; ({ const Value t110999[] = {listed({Value((112.0 + (R6_56049 * std::cos(a2_56052)))), listed({listed({Value((-7.5)), Value((24.0 + (R6_56049 * std::sin(a2_56052))))}), listed({Value(7.5), Value((24.0 + (R6_56049 * std::sin(a2_56052))))})})})}; invoke(t110998, NM(2), SITE(73893), t110999, uint32_t(1)); }); });
}
} }
(void)({ const Value t111000[] = {K2_56047, arc2_56048, TX(120), listed({Value(112.0), Value(24.0)})}; call(G.skin_436, undefined, t111000, uint32_t(4)); });
(void)({ const Value t111001 = K2_56047; ({ const Value t111002[] = {listed({listed({Value(104.0), Value(50.0), Value(0.0), Value(7.0), Value(15.0)}), listed({Value(103.0), Value(60.0), Value(0.0), Value(9.0), Value(25.0)}), listed({Value(98.0), Value(78.0), Value(0.0), Value(10.0), Value(41.0)}), listed({Value(90.0), Value(98.0), Value(0.0), Value(8.0), Value(55.0)}), listed({Value(87.0), Value(103.0), Value(0.0), Value(5.0), Value(55.0)})}), TX(120), Value(16.0), Value(1.0), Value(0.3)}; invoke(t111001, NM(570), SITE(73894), t111002, uint32_t(5)); }); });
(void)({ const Value t111003 = K2_56047; ({ const Value t111004[] = {listed({listed({Value(108.0), Value(82.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(117.0), Value(82.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_417, Value(14.0), Value(1.0), Value(0.1)}; invoke(t111003, NM(570), SITE(73895), t111004, uint32_t(5)); }); });
(void)({ const Value t111005 = K2_56047; ({ const Value t111006[] = {listed({listed({Value(118.4), Value(74.0), Value((-8.0))}), listed({Value(118.4), Value(74.0), Value(8.0)}), listed({Value(118.4), Value(90.0), Value(8.0)}), listed({Value(118.4), Value(90.0), Value((-8.0))})}), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t111005, NM(1961), SITE(73896), t111006, uint32_t(3)); }); });
(void)({ const Value t111007[] = {Value(function(w8045, "", 1, {K2_56047}, 2))}; call(G.both_434, undefined, t111007, uint32_t(1)); });
(void)({ const Value t111008[] = {Value(function(w8046, "", 1, {K2_56047}, 2))}; call(G.both_434, undefined, t111008, uint32_t(1)); });
(void)({ const Value t111009[] = {K2_56047, listed({Value(89.0), Value(104.0), Value((-53.0))}), listed({Value(89.0), Value(104.0), Value(53.0)}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t111009, uint32_t(5)); });
(void)({ const Value t111010[] = {K2_56047, listed({Value(71.0), Value(178.0), Value((-55.0))}), listed({Value(71.0), Value(178.0), Value(55.0)}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t111010, uint32_t(5)); });
(void)({ const Value t111011[] = {K2_56047, Value((-146.0)), Value(30.0), Value((-58.0)), Value(92.0), Value(37.0), Value(58.0), G.FLOOR_422}; call(G.box2_432, undefined, t111011, uint32_t(8)); });
(void)({ const Value t111012[] = {Value(function(w8047, "", 1, {K2_56047}, 2))}; call(G.both_434, undefined, t111012, uint32_t(1)); });
(void)({ const Value t111013[] = {Value(function(w8048, "", 1, {K2_56047}, 2))}; call(G.both_434, undefined, t111013, uint32_t(1)); });
(void)({ const Value t111014[] = {K2_56047, Value((-146.0)), Value(38.0), Value((-60.0)), Value((-141.0)), Value(98.0), Value(60.0), TX(120)}; call(G.box2_432, undefined, t111014, uint32_t(8)); });
(void)({ const Value t111015 = K2_56047; ({ const Value t111016[] = {listed({listed({Value((-146.6)), Value(39.0), Value((-66.0))}), listed({Value((-146.6)), Value(39.0), Value(66.0)}), listed({Value((-146.6)), Value(98.0), Value(66.0)}), listed({Value((-146.6)), Value(98.0), Value((-66.0))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111015, NM(1961), SITE(73897), t111016, uint32_t(3)); }); });
(void)({ const Value t111017 = K2_56047; ({ const Value t111018[] = {listed({listed({Value((-68.0)), Value(66.0), Value((-58.0)), Value(6.0), Value(23.0)}), listed({Value((-68.0)), Value(66.0), Value(58.0), Value(6.0), Value(23.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.1)}; invoke(t111017, NM(570), SITE(73898), t111018, uint32_t(5)); }); });
(void)({ const Value t111019 = K2_56047; ({ const Value t111020[] = {listed({listed({Value((-100.0)), Value(72.0), Value(0.0), Value(6.0), Value(57.0)}), listed({Value((-106.0)), Value(120.0), Value(0.0), Value(5.0), Value(57.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111019, NM(570), SITE(73899), t111020, uint32_t(5)); }); });
(void)({ const Value t111021[] = {K2_56047, Value((-98.0)), Value(38.0), Value((-58.0)), Value((-52.0)), Value(62.0), Value(58.0), G.DARK3_418}; call(G.box2_432, undefined, t111021, uint32_t(8)); });
(void)({ const Value t111022[] = {K2_56047, Value(18.0), Value(37.0), Value((-13.0)), Value(48.0), Value(66.0), Value(13.0), G.DARK3_418}; call(G.box2_432, undefined, t111022, uint32_t(8)); });
(void)({ const Value t111023 = K2_56047; ({ const Value t111024[] = {listed({listed({Value(14.0), Value(72.0), Value(0.0), Value(5.0), Value(18.0)}), listed({Value(52.0), Value(72.0), Value(0.0), Value(5.0), Value(17.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111023, NM(570), SITE(73900), t111024, uint32_t(5)); }); });
(void)({ const Value t111025[] = {K2_56047, listed({Value(97.0), Value(80.0), Value(0.0)}), listed({Value(86.0), Value(104.0), Value(0.0)}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111025, uint32_t(5)); });
(void)({ const Value t111026[] = {K2_56047, listed({Value(82.0), Value(104.0), Value((-33.0))}), listed({Value(82.0), Value(104.0), Value(33.0)}), Value(1.7), G.DARK3_418}; call(G.rod_433, undefined, t111026, uint32_t(5)); });
(void)({ const Value t111027[] = {K2_56047, listed({Value((-150.0)), Value(34.0), Value((-60.0))}), listed({Value((-150.0)), Value(34.0), Value(60.0)}), Value(3.0), G.CHROME_417, Value(8.0)}; call(G.rod_433, undefined, t111027, uint32_t(6)); });
(void)({ const Value t111028[] = {K2_56047, Value((-152.0)), Value(86.0), Value(182.0), Value(65.0), Value(13.0), TX(120), Value(9.0), G.GOLD2_421}; call(G.roof_437, undefined, t111028, uint32_t(9)); });
(void)({ const Value t111029[] = {K2_56047, Value(58.0), Value(194.0), Value((-21.0)), Value(64.0), Value(207.0), Value(21.0), TX(6922)}; call(G.box2_432, undefined, t111029, uint32_t(8)); });
return undefined;
}
// over 11968
Value w8126(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56282 = c[0]; 
(void)({ const Value t111794[] = {P15_56282, Value(52.0), Value(150.0), Value(159.0), G.BLU_480}; call(G.beam_479, undefined, t111794, uint32_t(5)); });
return undefined;
}
// nose 12005
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56286 = c[0]; 
(void)({ Value t111817 = ({ const Value t111816[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_444, undefined, t111816, uint32_t(4)); }); f97(P15_56286, t111817, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t111818 = P15_56286; ({ const Value t111819[] = {TX(143), ({ const Value t111820[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_444, undefined, t111820, uint32_t(4)); })}; invoke(t111818, NM(133), SITE(74129), t111819, uint32_t(2)); }); });
Value d_56287 = ({ const Value t111821[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111821, uint32_t(7)); });
(void)({ const Value t111822[] = {P15_56286, d_56287, Value(62.0), Value(77.0)}; call(G.hole_470, undefined, t111822, uint32_t(4)); });
(void)({ const Value t111823[] = {P15_56286, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(152), Value(0.55), Value(0.9)}; call(G.slats_469, undefined, t111823, uint32_t(9)); });
(void)({ const Value t111824 = P15_56286; ({ const Value t111825[] = {d_56287, Value(1.4), TX(116), Value(0.8)}; invoke(t111824, NM(117), SITE(74130), t111825, uint32_t(4)); }); });
(void)({ const Value t111826[] = {P15_56286, ({ const Value t111827[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan_447, undefined, t111827, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole_470, undefined, t111826, uint32_t(4)); });
(void)({ const Value t111828 = P15_56286; ({ const Value t111829[] = {({ const Value t111830[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t111830, uint32_t(5)); }), TX(119)}; invoke(t111828, NM(116), SITE(74131), t111829, uint32_t(2)); }); });
(void)({ const Value t111831 = P15_56286; ({ const Value t111832[] = {({ const Value t111833[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx3_445, undefined, t111833, uint32_t(5)); }), TX(119)}; invoke(t111831, NM(129), SITE(74132), t111832, uint32_t(2)); }); });
(void)({ const Value t111834 = P15_56286; ({ const Value t111835[] = {({ const Value t111836[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx3_445, undefined, t111836, uint32_t(5)); }), TX(119)}; invoke(t111834, NM(116), SITE(74133), t111835, uint32_t(2)); }); });
(void)({ const Value t111837 = P15_56286; ({ const Value t111838[] = {({ const Value t111839[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx3_445, undefined, t111839, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t111837, NM(135), SITE(74134), t111838, uint32_t(4)); }); });
(void)({ const Value t111840 = P15_56286; ({ const Value t111841[] = {({ const Value t111842[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov3_446, undefined, t111842, uint32_t(4)); }), TX(152), Value(0.85)}; invoke(t111840, NM(129), SITE(74135), t111841, uint32_t(3)); }); });
(void)({ const Value t111843 = P15_56286; ({ const Value t111844[] = {TX(6982), Value(1.4), TX(119), Value(1.0)}; invoke(t111843, NM(128), SITE(74136), t111844, uint32_t(4)); }); });
return undefined;
}
// back 15581
Value w8389(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56952 = c[0]; 
Value d_56953 = ({ const Value t115787[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx3_445, undefined, t115787, uint32_t(5)); });
(void)({ const Value t115788 = P15_56952; ({ const Value t115789[] = {d_56953, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t115788, NM(116), SITE(75398), t115789, uint32_t(2)); }); });
(void)({ const Value t115790 = P15_56952; ({ const Value t115791[] = {({ const Value t115792[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx3_445, undefined, t115792, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115790, NM(116), SITE(75399), t115791, uint32_t(3)); }); });
{ double y_56954 = 74.0;
for (; (y_56954 < 204.0); (void)(y_56954 = (y_56954 + 14.0))) {
{
(void)({ const Value t115794 = P15_56952; ({ const Value t115795[] = {glue({TX(7222), Value(y_56954), TX(7223), Value(y_56954)}), Value(0.9), TX(70), Value(0.3)}; invoke(t115794, NM(117), SITE(75400), t115795, uint32_t(4)); }); });
(void)({ const Value t115796 = P15_56952; ({ const Value t115797[] = {glue({TX(7222), Value((y_56954 - 1.2)), TX(7223), Value((y_56954 - 1.2))}), Value(0.7), TX(92), Value(0.4)}; invoke(t115796, NM(117), SITE(75401), t115797, uint32_t(4)); }); });
}
} }
(void)({ const Value t115798 = P15_56952; ({ const Value t115799[] = {d_56953, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t115798, NM(127), SITE(75402), t115799, uint32_t(4)); }); });
(void)({ const Value t115800 = P15_56952; ({ const Value t115801[] = {d_56953, Value(1.2), TX(119), Value(0.8)}; invoke(t115800, NM(117), SITE(75403), t115801, uint32_t(4)); }); });
(void)({ const Value t115802 = P15_56952; ({ const Value t115803[] = {({ const Value t115804[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx3_445, undefined, t115804, uint32_t(5)); }), TX(119)}; invoke(t115802, NM(116), SITE(75404), t115803, uint32_t(2)); }); });
(void)({ const Value t115805[] = {P15_56952, TX(60), ({ const Value t115806[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t115806, uint32_t(5)); })}; call(G.strip_564, undefined, t115805, uint32_t(3)); });
(void)({ const Value t115807[] = {P15_56952, TX(143), ({ const Value t115808[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx3_445, undefined, t115808, uint32_t(5)); })}; call(G.strip_564, undefined, t115807, uint32_t(3)); });
(void)({ const Value t115809 = P15_56952; ({ const Value t115810[] = {TX(287), ({ const Value t115811[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx3_445, undefined, t115811, uint32_t(5)); })}; invoke(t115809, NM(133), SITE(75405), t115810, uint32_t(2)); }); });
(void)({ const Value t115812[] = {P15_56952, Value(36.0), Value(54.0), TX(129), Value(86.0), Value(80.0)}; call(G.bump_7235, undefined, t115812, uint32_t(6)); });
(void)({ const Value t115813 = P15_56952; ({ const Value t115814[] = {TX(144), ({ const Value t115815[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx3_445, undefined, t115815, uint32_t(5)); })}; invoke(t115813, NM(133), SITE(75406), t115814, uint32_t(2)); }); });
return undefined;
}
// rear 15611
Value w8391(const Call& c) { (void)c;     Value P15_56957 = c[0]; 
(void)f145(P15_56957, 0.0);
return undefined;
}
// back 15632
Value w8394(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56960 = c[0]; 
(void)({ const Value t115843[] = {P15_56960, ({ const Value t115844[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_447, undefined, t115844, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one_488, undefined, t115843, uint32_t(5)); });
(void)({ const Value t115845 = P15_56960; ({ const Value t115846[] = {({ const Value t115847[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan_447, undefined, t115847, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t115845, NM(116), SITE(75415), t115846, uint32_t(2)); }); });
for (Walk t115848(listed({Value(26.0)})); t115848.next();) { Value x_56961 = t115848.now();
{
(void)({ const Value t115849 = P15_56960; ({ const Value t115850[] = {({ const Value t115851[] = {x_56961, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov3_446, undefined, t115851, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t115849, NM(129), SITE(75416), t115850, uint32_t(2)); }); });
(void)({ const Value t115852 = P15_56960; ({ const Value t115853[] = {({ const Value t115854[] = {x_56961, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov3_446, undefined, t115854, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t115852, NM(129), SITE(75417), t115853, uint32_t(3)); }); });
}
}
(void)({ const Value t115855[] = {P15_56960, TX(60), ({ const Value t115856[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx3_445, undefined, t115856, uint32_t(5)); })}; call(G.strip_564, undefined, t115855, uint32_t(3)); });
(void)({ const Value t115857[] = {P15_56960, TX(143), ({ const Value t115858[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx3_445, undefined, t115858, uint32_t(5)); })}; call(G.strip_564, undefined, t115857, uint32_t(3)); });
(void)({ const Value t115859 = P15_56960; ({ const Value t115860[] = {TX(287), ({ const Value t115861[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx3_445, undefined, t115861, uint32_t(5)); })}; invoke(t115859, NM(133), SITE(75418), t115860, uint32_t(2)); }); });
return undefined;
}
// regolith 15715
Value w8401(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56983 = c[0]; Value w_56984 = c[1]; Value y_56985 = c[2]; Value h4_56986 = c[3]; 
Value d_56987 = glue({TX(89), Value((-num(w_56984))), TX(1), y_56985, TX(124), Value(((-num(w_56984)) * 0.8)), TX(1), add(y_56985, Value((num(h4_56986) * 0.62))), TX(67), Value(((-num(w_56984)) * 0.42)), TX(1), add(y_56985, Value((num(h4_56986) * 0.8))), TX(67), Value(((-num(w_56984)) * 0.12)), TX(1), add(y_56985, h4_56986), TX(124), Value((num(w_56984) * 0.2)), TX(1), add(y_56985, Value((num(h4_56986) * 1.02))), TX(67), Value((num(w_56984) * 0.52)), TX(1), add(y_56985, Value((num(h4_56986) * 0.78))), TX(67), Value((num(w_56984) * 0.7)), TX(1), add(y_56985, Value((num(h4_56986) * 0.52))), TX(124), Value((num(w_56984) * 0.84)), TX(1), add(y_56985, Value((num(h4_56986) * 0.36))), TX(67), Value((num(w_56984) * 0.94)), TX(1), add(y_56985, Value((num(h4_56986) * 0.2))), TX(67), w_56984, TX(1), y_56985, TX(91)});
(void)({ const Value t115912 = P15_56983; ({ const Value t115913[] = {d_56987, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t115912, NM(116), SITE(75432), t115913, uint32_t(2)); }); });
(void)({ const Value t115914[] = {P15_56983, d_56987, Value(function(w8402, "", 0, {w_56984, y_56985, h4_56986, P15_56983}, 2))}; call(G.inside3_452, undefined, t115914, uint32_t(3)); });
(void)({ const Value t115915 = P15_56983; ({ const Value t115916[] = {d_56987, y_56985, add(y_56985, h4_56986), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t115915, NM(127), SITE(75433), t115916, uint32_t(4)); }); });
return undefined;
}
// v 16949
Value f8483(Value q2_57249, Value x_57243, Value z_57245, Value y_57244) { Globals& G = *now_; 
return ({ const Value t117972[] = {add(({ const Value t117977 = ({ const Value t117975 = ({ const Value t117973 = q2_57249; ({ const Value t117974[] = {TX(67)}; invoke(t117973, NM(20), SITE(76112), t117974, uint32_t(1)); }); }); ({ const Value t117976[] = {Value(function(w8484, "", 1, {x_57243, z_57245, y_57244}, 2))}; invoke(t117975, NM(16), SITE(76113), t117976, uint32_t(1)); }); }); ({ const Value t117978[] = {TX(67)}; invoke(t117977, NM(17), SITE(76114), t117978, uint32_t(1)); }); }), TX(7611))}; call(G.s_576, undefined, t117972, uint32_t(1)); });
}
// fingers 24047
Value w8688(const Call& c) { (void)c;     Value a2_58103 = c[0]; Value on14_58104 = c[1]; 
double x_58105 = ({ Value t121869 = element(get(a2_58103, NM(183), SITE(77696)), 0.0); (num(t121869) - num(element(get(a2_58103, NM(2879), SITE(77697)), 0.0))); }); double y_58106 = ({ Value t121870 = element(get(a2_58103, NM(183), SITE(77698)), 1.0); (num(t121870) - num(element(get(a2_58103, NM(2879), SITE(77699)), 1.0))); }); double g_58107 = ({ const double t121871 = Jhypot(x_58105, y_58106); truthy(t121871) ? t121871 : 1.0; }); double ux_58108 = (x_58105 / g_58107); double uy_58109 = (y_58106 / g_58107);
return ({ const Value t121874 = ({ const Value t121872 = listed({Value((-1.0)), Value(0.0), Value(1.0)}); ({ const Value t121873[] = {Value(function(w8691, "", 1, {on14_58104, a2_58103, Value(ux_58108), Value(uy_58109)}, 2))}; invoke(t121872, NM(16), SITE(77700), t121873, uint32_t(1)); }); }); ({ const Value t121875[] = {f277(glue({f8689((-1.0), (-3.0), 1.6, a2_58103, ux_58108, uy_58109), TX(67), f8689(3.0, (-7.0), 1.4, a2_58103, ux_58108, uy_58109)}))}; invoke(t121874, NM(358), SITE(77701), t121875, uint32_t(1)); }); });
}
// draw 25965
Value w8736(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58351 = c[0]; 
Value c2_58352 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t123082[] = {P15_58351, Value(6.0), Value(23.0)}; call(G.stalks_751, undefined, t123082, uint32_t(3)); });
for (Walk t123083(listed({Value((-1.0)), Value(1.0)})); t123083.next();) { Value k_58353 = t123083.now();
(void)({ const Value t123084[] = {P15_58351, listed({listed({Value((num(k_58353) * 5.0)), Value(0.6)}), listed({Value((num(k_58353) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_58352}; call(G.spoke2_749, undefined, t123084, uint32_t(5)); });
}
(void)({ const Value t123085[] = {P15_58351, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_58352}; call(G.spoke2_749, undefined, t123085, uint32_t(5)); });
(void)({ const Value t123086[] = {P15_58351, Value(18.2), Value(3.5), c2_58352}; call(G.rim_748, undefined, t123086, uint32_t(4)); });
(void)({ const Value t123087 = P15_58351; ({ const Value t123088[] = {({ const Value t123089[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov4_741, undefined, t123089, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t123087, NM(117), SITE(78093), t123088, uint32_t(4)); }); });
(void)({ const Value t123090 = P15_58351; ({ const Value t123091[] = {({ const Value t123092[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov4_741, undefined, t123092, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t123090, NM(116), SITE(78094), t123091, uint32_t(2)); }); });
(void)({ const Value t123093 = P15_58351; ({ const Value t123094[] = {({ const Value t123095[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov4_741, undefined, t123095, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t123093, NM(117), SITE(78095), t123094, uint32_t(4)); }); });
(void)({ const Value t123096 = P15_58351; ({ const Value t123097[] = {({ const Value t123098[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov4_741, undefined, t123098, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t123096, NM(127), SITE(78096), t123097, uint32_t(4)); }); });
(void)({ const Value t123099 = P15_58351; ({ const Value t123100[] = {({ const Value t123101[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t123101, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t123099, NM(116), SITE(78097), t123100, uint32_t(2)); }); });
(void)({ const Value t123102 = P15_58351; ({ const Value t123103[] = {({ const Value t123104[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t123104, uint32_t(3)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t123102, NM(117), SITE(78098), t123103, uint32_t(4)); }); });
{ double i_58354 = 0.0;
for (; (i_58354 < 6.0); (i_58354 = (i_58354 + 1.0))) {
{
double a2_58355 = (((i_58354 * M_PI) / 3.0) + 0.5);
(void)({ const Value t123106 = P15_58351; ({ const Value t123107[] = {({ const Value t123108[] = {({ const Value t123109[] = {Value((std::cos(a2_58355) * 7.3))}; call(G.R_733, undefined, t123109, uint32_t(1)); }), ({ const Value t123110[] = {Value((0.4 + (std::sin(a2_58355) * 5.4)))}; call(G.R_733, undefined, t123110, uint32_t(1)); }), Value(0.45)}; call(G.ov4_741, undefined, t123108, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123106, NM(116), SITE(78099), t123107, uint32_t(2)); }); });
}
} }
return undefined;
}
// bonnet 26560
Value w8757(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58438 = c[0]; 
Value b_58439 = ({ const Value t124327[] = {TX(8634)}; call(G.shut_739, undefined, t124327, uint32_t(1)); });
(void)({ const Value t124328 = P15_58438; ({ const Value t124329[] = {b_58439, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124328, NM(127), SITE(78498), t124329, uint32_t(4)); }); });
(void)({ const Value t124330 = P15_58438; ({ const Value t124331[] = {({ const Value t124332[] = {TX(8635)}; call(G.run2_740, undefined, t124332, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124330, NM(117), SITE(78499), t124331, uint32_t(4)); }); });
(void)({ const Value t124333 = P15_58438; ({ const Value t124334[] = {({ const Value t124335[] = {TX(8636)}; call(G.run2_740, undefined, t124335, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124333, NM(117), SITE(78500), t124334, uint32_t(4)); }); });
(void)({ const Value t124336 = P15_58438; ({ const Value t124337[] = {({ const Value t124338[] = {TX(8637)}; call(G.run2_740, undefined, t124338, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124336, NM(117), SITE(78501), t124337, uint32_t(4)); }); });
(void)({ const Value t124339 = P15_58438; ({ const Value t124340[] = {({ const Value t124341[] = {TX(8638)}; call(G.run2_740, undefined, t124341, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124339, NM(117), SITE(78502), t124340, uint32_t(4)); }); });
return undefined;
}
// p 29104
Value f8885(Value r4_59010, double t_59011, double c2_59006, double s2_59007) { 
return glue({({ const Value t128027 = Value(((num(r4_59010) * c2_59006) - (t_59011 * s2_59007))); ({ const Value t128028[] = {Value(2.0)}; invoke(t128027, NM(437), SITE(79870), t128028, uint32_t(1)); }); }), TX(1), ({ const Value t128029 = Value(((num(r4_59010) * s2_59007) + (t_59011 * c2_59006))); ({ const Value t128030[] = {Value(2.0)}; invoke(t128029, NM(437), SITE(79871), t128030, uint32_t(1)); }); })});
}
// front 29454
Value w8898(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59078 = c[0]; 
Value D11_59079 = ({ const Value t128594[] = {G.F11_828}; call(G.sym_803, undefined, t128594, uint32_t(1)); }); Value up6_59080 = ({ const Value t128599 = ({ const Value t128595 = get(get(P15_59078, NM(171), SITE(80095)), NM(742), SITE(80096)); truthy(t128595) ? t128595 : Value(equal(get(get(P15_59078, NM(171), SITE(80097)), NM(66), SITE(80098)), TX(8183))); }); truthy(t128599) ? t128599 : Value(less(({ Value t128597; t128597 = ({ const Value t128598 = get(get(P15_59078, NM(171), SITE(80099)), NM(66), SITE(80100)); if (t128598.none()) goto L128596; get(t128598, NM(433), SITE(80101)); }); L128596: t128597; }), Value(0.0), 1)); });
(void)({ const Value t128600 = P15_59078; ({ const Value t128601[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t128600, NM(150), SITE(80102), t128601, uint32_t(3)); }); });
(void)({ const Value t128602 = P15_59078; ({ const Value t128603[] = {D11_59079}; invoke(t128602, NM(116), SITE(80103), t128603, uint32_t(1)); }); });
(void)({ const Value t128604[] = {P15_59078, D11_59079, Value(84.5), Value(18.0), Value(126.8)}; call(G.round6_807, undefined, t128604, uint32_t(5)); });
Value W9_59081 = TX(9425);
(void)({ const Value t128605[] = {P15_59078, W9_59081, TX(9426), Value(87.0), Value(120.0)}; call(G.pane3_810, undefined, t128605, uint32_t(5)); });
(void)({ const Value t128606 = P15_59078; ({ const Value t128607[] = {TX(9427), Value(0.9), TX(70), Value(1.0)}; invoke(t128606, NM(117), SITE(80104), t128607, uint32_t(4)); }); });
(void)({ const Value t128608 = P15_59078; ({ const Value t128609[] = {TX(9428), Value(0.9), TX(70), Value(1.0)}; invoke(t128608, NM(117), SITE(80105), t128609, uint32_t(4)); }); });
Value N8_59082 = TX(9429);
(void)({ const Value t128610 = P15_59078; ({ const Value t128611[] = {N8_59082, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t128610, NM(127), SITE(80106), t128611, uint32_t(4)); }); });
(void)({ const Value t128612 = P15_59078; ({ const Value t128613[] = {TX(9430), Value(0.5), TX(123), Value(0.8)}; invoke(t128612, NM(128), SITE(80107), t128613, uint32_t(4)); }); });
(void)({ const Value t128614 = P15_59078; ({ const Value t128615[] = {TX(9431), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128614, NM(135), SITE(80108), t128615, uint32_t(4)); }); });
(void)({ const Value t128616 = P15_59078; ({ const Value t128617[] = {TX(9432), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(120), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128616, NM(127), SITE(80109), t128617, uint32_t(4)); }); });
(void)({ const Value t128618 = P15_59078; ({ const Value t128619[] = {TX(9433), TX(70)}; invoke(t128618, NM(116), SITE(80110), t128619, uint32_t(2)); }); });
(void)({ const Value t128620 = P15_59078; ({ const Value t128621[] = {TX(9434), Value(0.4), TX(123), Value(0.6)}; invoke(t128620, NM(117), SITE(80111), t128621, uint32_t(4)); }); });
(void)({ const Value t128622 = P15_59078; ({ const Value t128623[] = {TX(9435), Value(0.55), TX(123), Value(0.85)}; invoke(t128622, NM(117), SITE(80112), t128623, uint32_t(4)); }); });
(void)({ const Value t128624 = P15_59078; ({ const Value t128625[] = {TX(9436), Value(0.45), TX(123), Value(0.8)}; invoke(t128624, NM(128), SITE(80113), t128625, uint32_t(4)); }); });
if (truthy(up6_59080)) {
{
(void)({ const Value t128626 = P15_59078; ({ const Value t128627[] = {TX(9437), TX(70)}; invoke(t128626, NM(129), SITE(80114), t128627, uint32_t(2)); }); });
(void)({ const Value t128628 = P15_59078; ({ const Value t128629[] = {TX(9438)}; invoke(t128628, NM(129), SITE(80115), t128629, uint32_t(1)); }); });
(void)({ const Value t128630 = P15_59078; ({ const Value t128631[] = {({ const Value t128632[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box5_806, undefined, t128632, uint32_t(5)); }), TX(152)}; invoke(t128630, NM(129), SITE(80116), t128631, uint32_t(2)); }); });
(void)({ const Value t128633 = P15_59078; ({ const Value t128634[] = {TX(117), ({ const Value t128635[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box5_806, undefined, t128635, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t128633, NM(133), SITE(80117), t128634, uint32_t(3)); }); });
{ double x_59086 = 50.6;
for (; (x_59086 < 67.0); (void)(x_59086 = (x_59086 + 1.9))) {
(void)({ const Value t128637 = P15_59078; ({ const Value t128638[] = {glue({TX(89), Value(x_59086), TX(9439)}), Value(0.22), TX(129), Value(0.5)}; invoke(t128637, NM(128), SITE(80118), t128638, uint32_t(4)); }); });
} }
}
}
Value L5_59083 = TX(9440);
(void)({ const Value t128639 = P15_59078; ({ const Value t128640[] = {L5_59083, TX(70)}; invoke(t128639, NM(129), SITE(80119), t128640, uint32_t(2)); }); });
(void)({ const Value t128641 = P15_59078; ({ const Value t128642[] = {TX(7020), TX(9441), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t128641, NM(133), SITE(80120), t128642, uint32_t(3)); }); });
for (Walk t128643(listed({Value(52.8), Value(53.9)})); t128643.next();) { Value y_59087 = t128643.now();
(void)({ const Value t128644 = P15_59078; ({ const Value t128645[] = {glue({TX(9442), add(y_59087, Value(0.4)), TX(9443), Value((num(y_59087) - 0.1))}), Value(0.25), TX(129), Value(0.7)}; invoke(t128644, NM(128), SITE(80121), t128645, uint32_t(4)); }); });
}
Value S44_59084 = TX(9444);
(void)({ const Value t128646 = P15_59078; ({ const Value t128647[] = {S44_59084, TX(119)}; invoke(t128646, NM(116), SITE(80122), t128647, uint32_t(2)); }); });
(void)({ const Value t128648 = P15_59078; ({ const Value t128649[] = {S44_59084, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t128648, NM(127), SITE(80123), t128649, uint32_t(4)); }); });
(void)({ const Value t128650 = P15_59078; ({ const Value t128651[] = {TX(9445), Value(0.5), TX(70), Value(0.8)}; invoke(t128650, NM(117), SITE(80124), t128651, uint32_t(4)); }); });
(void)({ const Value t128652 = P15_59078; ({ const Value t128653[] = {TX(9446), Value(0.5), TX(70), Value(0.8)}; invoke(t128652, NM(117), SITE(80125), t128653, uint32_t(4)); }); });
(void)({ const Value t128654 = P15_59078; ({ const Value t128655[] = {S44_59084, Value(0.4), TX(123), Value(0.7)}; invoke(t128654, NM(117), SITE(80126), t128655, uint32_t(4)); }); });
(void)({ const Value t128656 = P15_59078; ({ const Value t128657[] = {TX(143), ({ const Value t128658[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box5_806, undefined, t128658, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t128656, NM(133), SITE(80127), t128657, uint32_t(3)); }); });
{ double x_59088 = 48.0;
for (; (x_59088 < 66.0); (void)(x_59088 = (x_59088 + 2.0))) {
(void)({ const Value t128660 = P15_59078; ({ const Value t128661[] = {glue({TX(89), Value(x_59088), TX(9447)}), Value(0.22), TX(123), Value(0.28)}; invoke(t128660, NM(128), SITE(80128), t128661, uint32_t(4)); }); });
} }
(void)({ const Value t128662 = P15_59078; ({ const Value t128663[] = {TX(9448), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.45)})})}; invoke(t128662, NM(135), SITE(80129), t128663, uint32_t(4)); }); });
Value M7_59085 = TX(9449);
(void)({ const Value t128664 = P15_59078; ({ const Value t128665[] = {M7_59085, TX(70)}; invoke(t128664, NM(116), SITE(80130), t128665, uint32_t(2)); }); });
for (Walk t128666(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t128666.next();) { Value x_59089 = t128666.now();
(void)({ const Value t128667 = P15_59078; ({ const Value t128668[] = {glue({TX(89), x_59089, TX(9450)}), Value(0.8), TX(119), Value(1.0)}; invoke(t128667, NM(117), SITE(80131), t128668, uint32_t(4)); }); });
}
(void)({ const Value t128669 = P15_59078; ({ const Value t128670[] = {TX(9451), TX(120)}; invoke(t128669, NM(116), SITE(80132), t128670, uint32_t(2)); }); });
(void)({ const Value t128671 = P15_59078; ({ const Value t128672[] = {TX(9451), TX(281), Value(0.55)}; invoke(t128671, NM(116), SITE(80133), t128672, uint32_t(3)); }); });
(void)({ const Value t128673 = P15_59078; ({ const Value t128674[] = {M7_59085, Value(0.45), TX(123), Value(0.7)}; invoke(t128673, NM(117), SITE(80134), t128674, uint32_t(4)); }); });
(void)({ const Value t128675 = P15_59078; ({ const Value t128676[] = {TX(9452), TX(70)}; invoke(t128675, NM(129), SITE(80135), t128676, uint32_t(2)); }); });
(void)({ const Value t128677 = P15_59078; ({ const Value t128678[] = {({ const Value t128679[] = {TX(9453)}; call(G.sym_803, undefined, t128679, uint32_t(1)); }), TX(70)}; invoke(t128677, NM(116), SITE(80136), t128678, uint32_t(2)); }); });
(void)({ const Value t128680 = P15_59078; ({ const Value t128681[] = {({ const Value t128682[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box5_806, undefined, t128682, uint32_t(5)); }), TX(70)}; invoke(t128680, NM(116), SITE(80137), t128681, uint32_t(2)); }); });
(void)({ const Value t128683 = P15_59078; ({ const Value t128684[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t128683, NM(136), SITE(80138), t128684, uint32_t(4)); }); });
return undefined;
}
// box11 30581
Value f8960(double x02_59404, double x12_59405, double y02_59406, double y12_59407, Value P15_59399) { Globals& G = *now_; 
return ({ const Value t130624 = P15_59399; ({ const Value t130625[] = {({ const Value t130626[] = {Value(x02_59404), Value(y02_59406), Value((x12_59405 - x02_59404)), Value((y12_59407 - y02_59406)), Value(0.6)}; call(G.rr_837, undefined, t130626, uint32_t(5)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t130624, NM(117), SITE(80882), t130625, uint32_t(4)); }); });
}
// dash 33473
Value w9064(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60177 = c[0]; 
(void)({ const Value t135540 = P15_60177; ({ const Value t135541[] = {({ const Value t135542[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t135542, uint32_t(5)); }), TX(70)}; invoke(t135540, NM(116), SITE(82793), t135541, uint32_t(2)); }); });
(void)({ const Value t135543 = P15_60177; ({ const Value t135544[] = {({ const Value t135545[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box4_742, undefined, t135545, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t135543, NM(127), SITE(82794), t135544, uint32_t(4)); }); });
(void)({ const Value t135546 = P15_60177; ({ const Value t135547[] = {({ const Value t135548[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box4_742, undefined, t135548, uint32_t(4)); }), TX(70)}; invoke(t135546, NM(116), SITE(82795), t135547, uint32_t(2)); }); });
Value d_60178 = ({ const Value t135549[] = {TX(10787)}; call(G.shut_739, undefined, t135549, uint32_t(1)); });
(void)({ const Value t135550 = P15_60177; ({ const Value t135551[] = {d_60178, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t135550, NM(116), SITE(82796), t135551, uint32_t(2)); }); });
(void)({ const Value t135552 = P15_60177; ({ const Value t135553[] = {d_60178, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t135552, NM(127), SITE(82797), t135553, uint32_t(4)); }); });
Value w_60179 = ({ const Value t135554[] = {TX(10788)}; call(G.shut_739, undefined, t135554, uint32_t(1)); });
(void)({ const Value t135555 = P15_60177; ({ const Value t135556[] = {w_60179, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t135555, NM(127), SITE(82798), t135556, uint32_t(4)); }); });
{ double x_60180 = 34.0;
for (; (x_60180 < 128.0); (void)(x_60180 = (x_60180 + 3.0))) {
(void)({ const Value t135558 = P15_60177; ({ const Value t135559[] = {glue({TX(89), Value(x_60180), TX(10789)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t135558, NM(117), SITE(82799), t135559, uint32_t(4)); }); });
} }
for (Walk t135560(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t135560.next();) { Value y_60181 = t135560.now();
(void)({ const Value t135561 = P15_60177; ({ const Value t135562[] = {glue({TX(10223), y_60181, TX(10790), Value((num(y_60181) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t135561, NM(117), SITE(82800), t135562, uint32_t(4)); }); });
}
(void)({ const Value t135563 = P15_60177; ({ const Value t135564[] = {({ const Value t135565[] = {TX(10791)}; call(G.run2_740, undefined, t135565, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t135563, NM(117), SITE(82801), t135564, uint32_t(4)); }); });
(void)({ const Value t135566 = P15_60177; ({ const Value t135567[] = {({ const Value t135568[] = {TX(10792)}; call(G.shut_739, undefined, t135568, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t135566, NM(127), SITE(82802), t135567, uint32_t(4)); }); });
(void)({ const Value t135569 = P15_60177; ({ const Value t135570[] = {({ const Value t135571[] = {TX(10793)}; call(G.shut_739, undefined, t135571, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t135569, NM(127), SITE(82803), t135570, uint32_t(4)); }); });
(void)({ const Value t135572 = P15_60177; ({ const Value t135573[] = {({ const Value t135574[] = {TX(10794)}; call(G.run2_740, undefined, t135574, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t135572, NM(117), SITE(82804), t135573, uint32_t(4)); }); });
(void)({ const Value t135575 = P15_60177; ({ const Value t135576[] = {({ const Value t135577[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135577, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t135575, NM(116), SITE(82805), t135576, uint32_t(2)); }); });
(void)({ const Value t135578 = P15_60177; ({ const Value t135579[] = {({ const Value t135580[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135580, uint32_t(5)); }), Value(0.4), TX(152), Value(0.7)}; invoke(t135578, NM(117), SITE(82806), t135579, uint32_t(4)); }); });
(void)({ const Value t135581 = P15_60177; ({ const Value t135582[] = {({ const Value t135583[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t135583, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t135581, NM(116), SITE(82807), t135582, uint32_t(2)); }); });
for (Walk t135584(listed({Value(39.3), Value(52.7)})); t135584.next();) { Value x_60182 = t135584.now();
{
(void)({ const Value t135585 = P15_60177; ({ const Value t135586[] = {({ const Value t135587[] = {x_60182, Value((-35.8)), Value(1.5)}; call(G.ov4_741, undefined, t135587, uint32_t(3)); }), TX(152)}; invoke(t135585, NM(116), SITE(82808), t135586, uint32_t(2)); }); });
(void)({ const Value t135588 = P15_60177; ({ const Value t135589[] = {({ const Value t135590[] = {x_60182, Value((-35.8)), Value(0.7)}; call(G.ov4_741, undefined, t135590, uint32_t(3)); }), TX(70)}; invoke(t135588, NM(116), SITE(82809), t135589, uint32_t(2)); }); });
}
}
(void)({ const Value t135591 = P15_60177; ({ const Value t135592[] = {({ const Value t135593[] = {TX(10795)}; call(G.shut_739, undefined, t135593, uint32_t(1)); }), Value(0.4), TX(70), Value(0.9)}; invoke(t135591, NM(117), SITE(82810), t135592, uint32_t(4)); }); });
(void)({ const Value t135594 = P15_60177; ({ const Value t135595[] = {({ const Value t135596[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box4_742, undefined, t135596, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t135594, NM(116), SITE(82811), t135595, uint32_t(3)); }); });
(void)({ const Value t135597[] = {P15_60177, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent2_750, undefined, t135597, uint32_t(7)); });
for (Walk t135598(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t135598.next();) { const Value t135599 = listOf(t135598.now()); Value x_60183 = element(t135599, 0.0); Value c2_60184 = element(t135599, 1.0);
{
(void)({ const Value t135600 = P15_60177; ({ const Value t135601[] = {({ const Value t135602[] = {x_60183, Value((-39.4)), Value(1.7)}; call(G.ov4_741, undefined, t135602, uint32_t(3)); }), TX(70)}; invoke(t135600, NM(116), SITE(82812), t135601, uint32_t(2)); }); });
(void)({ const Value t135603 = P15_60177; ({ const Value t135604[] = {({ const Value t135605[] = {x_60183, Value((-39.4)), Value(1.3)}; call(G.ov4_741, undefined, t135605, uint32_t(3)); }), c2_60184}; invoke(t135603, NM(116), SITE(82813), t135604, uint32_t(2)); }); });
(void)({ const Value t135606 = P15_60177; ({ const Value t135607[] = {({ const Value t135608[] = {Value((num(x_60183) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov4_741, undefined, t135608, uint32_t(3)); }), TX(92), Value(0.35)}; invoke(t135606, NM(116), SITE(82814), t135607, uint32_t(3)); }); });
}
}
(void)({ const Value t135609 = P15_60177; ({ const Value t135610[] = {({ const Value t135611[] = {TX(10796)}; call(G.run2_740, undefined, t135611, uint32_t(1)); }), Value(1.3), TX(128), Value(1.0)}; invoke(t135609, NM(117), SITE(82815), t135610, uint32_t(4)); }); });
(void)({ const Value t135612 = P15_60177; ({ const Value t135613[] = {({ const Value t135614[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov4_741, undefined, t135614, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t135612, NM(116), SITE(82816), t135613, uint32_t(2)); }); });
(void)({ const Value t135615 = P15_60177; ({ const Value t135616[] = {({ const Value t135617[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov4_741, undefined, t135617, uint32_t(3)); }), TX(92), Value(0.3)}; invoke(t135615, NM(116), SITE(82817), t135616, uint32_t(3)); }); });
return undefined;
}
// CLOTH 34452
Value w9108(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60398 = c[0]; 
return ({ const Value t137504[] = {get(({ const Value t137505[] = {Value(44.0), (truthy(get(get(P15_60398, NM(171), SITE(83466)), NM(6), SITE(83467))) ? add(TX(1788), ({ const Value t137508 = ({ const Value t137506 = get(get(P15_60398, NM(171), SITE(83462)), NM(6), SITE(83463)); ({ const Value t137507[] = {Value(function(w9109, "", 1, {}, 2))}; invoke(t137506, NM(16), SITE(83464), t137507, uint32_t(1)); }); }); ({ const Value t137509[] = {TX(2)}; invoke(t137508, NM(17), SITE(83465), t137509, uint32_t(1)); }); })) : TX(2))}; call(G.dress_726, undefined, t137505, uint32_t(2)); }), NM(204), SITE(83468))}; call(G.rgb5_918, undefined, t137504, uint32_t(1)); });
}
// felt 35731
Value w9239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t139758 = c[0]; if (t139758.undef()) t139758 = Value(0.9); Value w_61141 = t139758; Value t139759 = c[1]; if (t139759.undef()) t139759 = TX(70); Value col_61142 = t139759; 
Value e_61143 = Value(array());
{ Value u_61144 = ({ Value t139762 = element(get(get(self, NM(806), SITE(84122)), NM(191), SITE(84123)), 0.0); add(t139762, Value((num(element(({ const Value t139761 = get(get(self, NM(806), SITE(84124)), NM(62), SITE(84125)); truthy(t139761) ? t139761 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_61144, Value(104.0), 2); (void)(u_61144 = add(u_61144, Value(6.0)))) {
(void)({ const Value t139763 = e_61143; ({ const Value t139764[] = {listed({u_61144, ({ Value t139767 = ({ const Value t139765 = self; ({ const Value t139766[] = {u_61144}; invoke(t139765, NM(13), SITE(84126), t139766, uint32_t(1)); }); }); add(t139767, Value((num(w_61141) * 0.3))); })})}; invoke(t139763, NM(2), SITE(84127), t139764, uint32_t(1)); }); });
} }
(void)({ const Value t139768 = get(self, NM(876), SITE(84128)); ({ const Value t139769[] = {({ const Value t139770 = self; ({ const Value t139771[] = {e_61143, Value(false)}; invoke(t139770, NM(124), SITE(84129), t139771, uint32_t(2)); }); }), w_61141, col_61142, Value(0.95)}; invoke(t139768, NM(117), SITE(84130), t139769, uint32_t(4)); }); });
return undefined;
}
// sunLean 39594
Value w9544(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62325 = c[0]; 
return Value(((num(({ const Value t143066[] = {s2_62325, Value((-0.26)), Value(0.26)}; call(G.ease_267, undefined, t143066, uint32_t(3)); })) * 2.0) - 1.0));
}
// function 40886
Value w9630(const Call& c) { (void)c;   const Value c2_62770 = c.fn->held_()[0];  const Value t144274 = listOf(c[0]); Value x_62853 = element(t144274, 0.0); Value y_62854 = element(t144274, 1.0); Value e_62855 = c[1]; 
return ({ const Value t144275 = c2_62770; const Value t144276 = element(t144275, (truthy(e_62855) ? TX(257) : TX(258))); ({ const Value t144277[] = {x_62853, y_62854}; call(t144276, t144275, t144277, uint32_t(2)); }); });
}
// spa 45545
Value w10014(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65163 = c[0]; Value i_65164 = c[1]; Value T6_65165 = c[2]; 
double n3_65166 = 4.0;
{
Value G22_65167 = f477(K2_65163, T6_65165, undefined);
(void)({ const Value t150904 = G22_65167; ({ const Value t150905[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t150906 = K2_65163; ({ const Value t150907[] = {get(K2_65163, NM(640), SITE(91306))}; invoke(t150906, NM(555), SITE(91307), t150907, uint32_t(1)); }); })}; invoke(t150904, NM(562), SITE(91308), t150905, uint32_t(2)); }); });
(void)({ const Value t150908 = G22_65167; ({ const Value t150909[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t150908, NM(210), SITE(91309), t150909, uint32_t(3)); }); });
}
{ double e_65168 = 0.0;
for (; (e_65168 < n3_65166); (e_65168 = (e_65168 + 1.0))) {
{
Value P15_65169 = f477(K2_65163, T6_65165, made(SHAPE(1559), {Value(((e_65168 - (n3_65166 / 2.0)) * 19.0)), Value(1.0)})); Value s2_65170 = ({ Value t150911 = get(i_65164, NM(492), SITE(91310)); add(t150911, Value((e_65168 * 11.0))); }); double h4_65171 = (truthy(Jmod(e_65168, 2.0)) ? 9.6 : 12.6); double w_65172 = 15.4; double f3_65173 = (truthy(Jmod(e_65168, 2.0)) ? 3.0 : 4.0); Value wall6_65174 = ({ Value t150913 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t150913, double(i32((num(({ const Value t150912[] = {s2_65170, Value(1.0)}; call(G.hash_268, undefined, t150912, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_65175 = ({ Value t150915 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t150915, double(i32((num(({ const Value t150914[] = {s2_65170, Value(2.0)}; call(G.hash_268, undefined, t150914, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t150916 = P15_65169; ({ const Value t150917[] = {Value(0.0), Value((-0.3)), Value(w_65172), Value(h4_65171), Value(4.0), wall6_65174, ro_65175, Value(3.0)}; invoke(t150916, NM(282), SITE(91311), t150917, uint32_t(8)); }); });
(void)({ const Value t150918 = P15_65169; ({ const Value t150919[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_65173), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_65170}; invoke(t150918, NM(569), SITE(91312), t150919, uint32_t(9)); }); });
double a2_65176 = 4.2; Value l_65177 = Value(array());
(void)({ const Value t150920 = P15_65169; ({ const Value t150921[] = {Value(a2_65176), Value(0.0), Value(7.0), Value(h4_65171), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t150920, NM(476), SITE(91313), t150921, uint32_t(5)); }); });
{ double q2_65178 = 0.0;
for (; (q2_65178 < f3_65173); (q2_65178 = (q2_65178 + 1.0))) {
{
(void)({ const Value t150923 = P15_65169; ({ const Value t150924[] = {Value((a2_65176 + 0.6)), Value((0.9 + (q2_65178 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_65170, Value(q2_65178))}; invoke(t150923, NM(569), SITE(91314), t150924, uint32_t(9)); }); });
(void)({ const Value t150925 = l_65177; ({ const Value t150926[] = {listed({listed({Value(a2_65176), Value((0.6 + (q2_65178 * 3.0)))}), listed({Value((a2_65176 + 7.0)), Value((0.6 + (q2_65178 * 3.0)))})}), listed({listed({Value(a2_65176), Value((2.9 + (q2_65178 * 3.0)))}), listed({Value((a2_65176 + 1.1)), Value((2.4 + (q2_65178 * 3.0)))}), listed({Value((a2_65176 + 2.2)), Value((2.9 + (q2_65178 * 3.0)))}), listed({Value((a2_65176 + 3.4)), Value((2.4 + (q2_65178 * 3.0)))}), listed({Value((a2_65176 + 4.6)), Value((2.9 + (q2_65178 * 3.0)))}), listed({Value((a2_65176 + 5.8)), Value((2.4 + (q2_65178 * 3.0)))}), listed({Value((a2_65176 + 7.0)), Value((2.9 + (q2_65178 * 3.0)))})})}; invoke(t150925, NM(2), SITE(91315), t150926, uint32_t(2)); }); });
}
} }
if (less(get(T6_65165, NM(302), SITE(91316)), Value(1.4), 1)) {
(void)({ const Value t150927 = P15_65169; ({ const Value t150928[] = {l_65177, ({ const Value t150929 = K2_65163; ({ const Value t150930[] = {({ const Value t150931 = K2_65163; ({ const Value t150932[] = {({ const Value t150933 = get(K2_65163, NM(207), SITE(91317)); ({ const Value t150934[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t150933, NM(193), SITE(91318), t150934, uint32_t(1)); }); }), get(get(K2_65163, NM(207), SITE(91319)), NM(104), SITE(91320)), Value(0.3)}; invoke(t150931, NM(556), SITE(91321), t150932, uint32_t(3)); }); })}; invoke(t150929, NM(555), SITE(91322), t150930, uint32_t(1)); }); }), Value(0.8)}; invoke(t150927, NM(210), SITE(91323), t150928, uint32_t(3)); }); });
}
if (less(({ const Value t150935[] = {s2_65170, Value(3.0)}; call(G.hash_268, undefined, t150935, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t150936 = P15_65169; ({ const Value t150937[] = {Value((w_65172 - 3.8)), Value(0.0), Value(4.0), Value((h4_65171 + 2.0)), wall6_65174}; invoke(t150936, NM(570), SITE(91324), t150937, uint32_t(5)); }); });
(void)({ const Value t150938 = P15_65169; ({ const Value t150939[] = {listed({listed({Value((w_65172 - 4.4)), Value((h4_65171 + 2.0))}), listed({Value((w_65172 - 1.8)), Value((h4_65171 + 8.0))}), listed({Value((w_65172 + 0.8)), Value((h4_65171 + 2.0))})}), ({ const Value t150940 = P15_65169; ({ const Value t150941[] = {ro_65175}; invoke(t150940, NM(565), SITE(91325), t150941, uint32_t(1)); }); })}; invoke(t150938, NM(562), SITE(91326), t150939, uint32_t(2)); }); });
}
} else {
(void)({ const Value t150942 = P15_65169; ({ const Value t150943[] = {Value((a2_65176 - 0.4)), Value((h4_65171 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_65175, Value(0.4)}; invoke(t150942, NM(568), SITE(91327), t150943, uint32_t(8)); }); });
}
if (less(get(T6_65165, NM(302), SITE(91328)), Value(1.8), 1)) {
(void)({ const Value t150944 = P15_65169; ({ const Value t150945[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t150944, NM(562), SITE(91329), t150945, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// viewtower 45660
Value w10021(const Call& c) { (void)c;     Value K2_65219 = c[0]; Value i_65220 = c[1]; Value T6_65221 = c[2]; 
Value P15_65222 = f477(K2_65219, T6_65221, made(SHAPE(1529), {Value(0.2)})); double h4_65223 = (30.0 + (12.0 * num(({ const Value t151100 = T6_65221; ({ const Value t151101[] = {Value(1.0)}; invoke(t151100, NM(61), SITE(91426), t151101, uint32_t(1)); }); })))); Value q2_65224 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t151102 = P15_65222; ({ const Value t151103[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_65223)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_65223)})}), Value(8.0), q2_65224, Value(Jmax(1.0, (0.3 * num(get(T6_65221, NM(302), SITE(91427))))))}; invoke(t151102, NM(571), SITE(91428), t151103, uint32_t(5)); }); });
(void)({ const Value t151104 = P15_65222; ({ const Value t151105[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_65223)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_65223)})})}), q2_65224, Value(Jmax(1.2, (0.5 * num(get(T6_65221, NM(302), SITE(91429))))))}; invoke(t151104, NM(210), SITE(91430), t151105, uint32_t(3)); }); });
Value l_65225 = Value(array());
{ double e_65226 = 0.0;
for (; (e_65226 < 9.0); (e_65226 = (e_65226 + 1.0))) {
(void)({ const Value t151107 = l_65225; ({ const Value t151108[] = {listed({listed({Value(((-3.0) + (double(i32(e_65226) & i32(1.0)) * 6.0))), Value(((h4_65223 * e_65226) / 9.0))}), listed({Value((3.0 - (double(i32(e_65226) & i32(1.0)) * 6.0))), Value(((h4_65223 * (e_65226 + 1.0)) / 9.0))})})}; invoke(t151107, NM(2), SITE(91431), t151108, uint32_t(1)); }); });
} }
(void)({ const Value t151109 = P15_65222; ({ const Value t151110[] = {l_65225, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t151109, NM(210), SITE(91432), t151110, uint32_t(3)); }); });
(void)({ const Value t151111 = P15_65222; ({ const Value t151112[] = {Value((-3.6)), Value(h4_65223), Value(7.2), Value(1.2), q2_65224}; invoke(t151111, NM(476), SITE(91433), t151112, uint32_t(5)); }); });
(void)({ const Value t151113 = P15_65222; ({ const Value t151114[] = {listed({listed({Value((-4.4)), Value((h4_65223 + 3.8))}), listed({Value(0.0), Value((h4_65223 + 6.4))}), listed({Value(4.4), Value((h4_65223 + 3.8))})}), ({ const Value t151115 = P15_65222; ({ const Value t151116[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t151115, NM(565), SITE(91434), t151116, uint32_t(1)); }); })}; invoke(t151113, NM(562), SITE(91435), t151114, uint32_t(2)); }); });
(void)({ const Value t151117 = P15_65222; ({ const Value t151118[] = {listed({listed({listed({Value((-3.2)), Value((h4_65223 + 1.0))}), listed({Value((-3.2)), Value((h4_65223 + 3.8))})}), listed({listed({Value(3.2), Value((h4_65223 + 1.0))}), listed({Value(3.2), Value((h4_65223 + 3.8))})})}), q2_65224, Value(1.0)}; invoke(t151117, NM(210), SITE(91436), t151118, uint32_t(3)); }); });
if (less(get(get(K2_65219, NM(207), SITE(91437)), NM(630), SITE(91438)), Value((-2.0)), 1)) {
for (Walk t151119(listed({Value((-1.6)), Value(0.8)})); t151119.next();) { Value a2_65227 = t151119.now();
(void)({ const Value t151120 = P15_65222; ({ const Value t151121[] = {a2_65227, Value((h4_65223 + 0.6)), Value(0.6), Value(1.5), ({ Value t151122 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t151122, (less(a2_65227, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t151120, NM(476), SITE(91439), t151121, uint32_t(6)); }); });
}
}
return undefined;
}
// hops 46026
Value w10060(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65489 = c[0]; Value l_65490 = c[1]; Value T6_65491 = c[2]; 
const Value t151822 = K2_65489; needObject(t151822); Value c2_65492 = get(t151822, NM(186), SITE(91814)); Value css12_65493 = get(t151822, NM(555), SITE(91815)); Value mixc18_65494 = get(t151822, NM(556), SITE(91816)); Value L5_65495 = get(t151822, NM(207), SITE(91817)); const Value t151823 = T6_65491; needObject(t151823); Value m3_65496 = get(t151823, NM(302), SITE(91818)); Value doy_65497 = ({ const Value t151824[] = {K2_65489}; call(G.doyOf_1165, undefined, t151824, uint32_t(1)); }); Value up6_65498 = ({ const Value t151825[] = {doy_65497, Value(118.0), Value(190.0)}; call(G.ease_267, undefined, t151825, uint32_t(3)); }); double on14_65499 = (num(up6_65498) * (1.0 - num(({ const Value t151826[] = {doy_65497, Value((236.0 + (20.0 * num(({ const Value t151827 = T6_65491; ({ const Value t151828[] = {Value(1.0)}; invoke(t151827, NM(61), SITE(91819), t151828, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t151829 = T6_65491; ({ const Value t151830[] = {Value(1.0)}; invoke(t151829, NM(61), SITE(91820), t151830, uint32_t(1)); }); })))))}; call(G.ease_267, undefined, t151826, uint32_t(3)); })))); double H7_65500 = 7.0;
(void)({ const Value t151831 = c2_65492; invoke(t151831, NM(119), SITE(91821), nullptr, uint32_t(0)); });
for (Walk t151832(l_65490); t151832.next();) { Value p_65502 = t151832.now();
if ((Jmod(num(get(p_65502, NM(495), SITE(91822))), 4.0) == 0.0)) {
{
(void)({ const Value t151833 = c2_65492; ({ const Value t151834[] = {get(p_65502, NM(7), SITE(91823)), get(p_65502, NM(8), SITE(91824))}; invoke(t151833, NM(326), SITE(91825), t151834, uint32_t(2)); }); });
(void)({ const Value t151835 = c2_65492; ({ const Value t151836[] = {get(p_65502, NM(7), SITE(91826)), Value(({ Value t151837 = get(p_65502, NM(8), SITE(91827)); (num(t151837) - (H7_65500 * num(m3_65496))); }))}; invoke(t151835, NM(276), SITE(91828), t151836, uint32_t(2)); }); });
}
}
}
(void)({ const Value t151840 = ({ const Value t151838 = T6_65491; ({ const Value t151839[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t151838, NM(204), SITE(91829), t151839, uint32_t(1)); }); }); set(c2_65492, NM(289), t151840, SITE(91830)); t151840; });
(void)({ const double t151841 = Jmax(0.9, (0.16 * num(m3_65496))); set(c2_65492, NM(290), Value(t151841), SITE(91831)); t151841; });
(void)({ const Value t151842 = c2_65492; invoke(t151842, NM(291), SITE(91832), nullptr, uint32_t(0)); });
(void)({ const Value t151843 = c2_65492; invoke(t151843, NM(119), SITE(91833), nullptr, uint32_t(0)); });
(void)({ const Value t151844 = c2_65492; ({ const Value t151845[] = {get(element(l_65490, 0.0), NM(7), SITE(91834)), Value(({ Value t151846 = get(element(l_65490, 0.0), NM(8), SITE(91835)); (num(t151846) - (H7_65500 * num(m3_65496))); }))}; invoke(t151844, NM(326), SITE(91836), t151845, uint32_t(2)); }); });
for (Walk t151847(l_65490); t151847.next();) { Value p_65503 = t151847.now();
(void)({ const Value t151848 = c2_65492; ({ const Value t151849[] = {get(p_65503, NM(7), SITE(91837)), Value(({ Value t151850 = get(p_65503, NM(8), SITE(91838)); (num(t151850) - (H7_65500 * num(m3_65496))); }))}; invoke(t151848, NM(276), SITE(91839), t151849, uint32_t(2)); }); });
}
if (equal(get(element(l_65490, 0.0), NM(495), SITE(91840)), Value(0.0))) {
{
(void)({ const Value t151851 = c2_65492; ({ const Value t151852[] = {get(element(l_65490, 0.0), NM(7), SITE(91841)), Value(({ Value t151853 = get(element(l_65490, 0.0), NM(8), SITE(91842)); (num(t151853) - (H7_65500 * num(m3_65496))); }))}; invoke(t151851, NM(326), SITE(91843), t151852, uint32_t(2)); }); });
(void)({ const Value t151854 = c2_65492; ({ const Value t151855[] = {Value(({ Value t151856 = get(element(l_65490, 0.0), NM(7), SITE(91844)); (num(t151856) - (3.0 * num(m3_65496))); })), get(element(l_65490, 0.0), NM(8), SITE(91845))}; invoke(t151854, NM(276), SITE(91846), t151855, uint32_t(2)); }); });
}
}
(void)({ const Value t151857 = get(T6_65491, NM(190), SITE(91847)); set(c2_65492, NM(289), t151857, SITE(91848)); t151857; });
(void)({ const double t151858 = 0.7; set(c2_65492, NM(290), Value(t151858), SITE(91849)); t151858; });
(void)({ const Value t151859 = c2_65492; invoke(t151859, NM(291), SITE(91850), nullptr, uint32_t(0)); });
if ((on14_65499 < 0.04)) {
return undefined;
}
double h4_65501 = (H7_65500 * Jmin(1.0, (on14_65499 * 1.05)));
(void)({ const Value t151860 = c2_65492; invoke(t151860, NM(119), SITE(91851), nullptr, uint32_t(0)); });
for (Walk t151861(l_65490); t151861.next();) { Value p_65504 = t151861.now();
{
double w_65505 = ((0.16 + (0.3 * on14_65499)) * num(m3_65496)); double lean6_65506 = (((truthy(double(i32(num(get(p_65504, NM(495), SITE(91852)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_65496)); double n3_65507 = 7.0;
{ double e_65508 = 0.0;
for (; (e_65508 <= n3_65507); (e_65508 = (e_65508 + 1.0))) {
{
double u_65509 = (e_65508 / n3_65507);
(void)({ const Value t151863 = c2_65492; const Value t151864 = element(t151863, (truthy(e_65508) ? TX(257) : TX(258))); ({ const Value t151865[] = {Value(({ Value t151867 = add(get(p_65504, NM(7), SITE(91853)), Value((lean6_65506 * u_65509))); (num(t151867) - ((w_65505 * (0.55 + (0.5 * num(({ const Value t151866[] = {get(p_65504, NM(495), SITE(91854)), Value(e_65508), get(T6_65491, NM(127), SITE(91855))}; call(G.hash_268, undefined, t151866, uint32_t(3)); }))))) * (0.6 + (0.6 * u_65509)))); })), Value(({ Value t151868 = get(p_65504, NM(8), SITE(91856)); (num(t151868) - ((u_65509 * h4_65501) * num(m3_65496))); }))}; call(t151864, t151863, t151865, uint32_t(2)); }); });
}
} }
{ double e_65510 = n3_65507;
for (; (e_65510 >= 0.0); (e_65510 = (e_65510 - 1.0))) {
{
double u_65511 = (e_65510 / n3_65507);
(void)({ const Value t151870 = c2_65492; ({ const Value t151871[] = {({ Value t151873 = add(get(p_65504, NM(7), SITE(91857)), Value((lean6_65506 * u_65511))); add(t151873, Value(((w_65505 * (0.55 + (0.5 * num(({ const Value t151872[] = {get(p_65504, NM(495), SITE(91858)), Value(e_65510), add(get(T6_65491, NM(127), SITE(91859)), Value(1.0))}; call(G.hash_268, undefined, t151872, uint32_t(3)); }))))) * (0.6 + (0.6 * u_65511))))); }), Value(({ Value t151874 = get(p_65504, NM(8), SITE(91860)); (num(t151874) - ((u_65511 * h4_65501) * num(m3_65496))); }))}; invoke(t151870, NM(276), SITE(91861), t151871, uint32_t(2)); }); });
}
} }
(void)({ const Value t151875 = c2_65492; invoke(t151875, NM(277), SITE(91862), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151884 = ({ const Value t151876[] = {({ const Value t151877[] = {({ const Value t151878 = K2_65489; ({ const Value t151879[] = {get(T6_65491, NM(493), SITE(91863)), ({ const Value t151880 = L5_65495; ({ const Value t151881[] = {({ const Value t151882[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t151883[] = {doy_65497, Value(215.0), Value(245.0)}; call(G.ease_267, undefined, t151883, uint32_t(3)); })}; call(mixc18_65494, undefined, t151882, uint32_t(3)); })}; invoke(t151880, NM(193), SITE(91864), t151881, uint32_t(1)); }); })}; invoke(t151878, NM(372), SITE(91865), t151879, uint32_t(2)); }); }), get(L5_65495, NM(104), SITE(91866)), Value((0.35 * num(get(L5_65495, NM(65), SITE(91867)))))}; call(mixc18_65494, undefined, t151877, uint32_t(3)); })}; call(css12_65493, undefined, t151876, uint32_t(1)); }); set(c2_65492, NM(27), t151884, SITE(91868)); t151884; });
(void)({ const Value t151885 = c2_65492; invoke(t151885, NM(204), SITE(91869), nullptr, uint32_t(0)); });
if (less(m3_65496, Value(3.0), 1)) {
{
(void)({ const Value t151886 = get(T6_65491, NM(190), SITE(91870)); set(c2_65492, NM(289), t151886, SITE(91871)); t151886; });
(void)({ const double t151887 = 0.6; set(c2_65492, NM(290), Value(t151887), SITE(91872)); t151887; });
(void)({ const Value t151888 = c2_65492; invoke(t151888, NM(35), SITE(91873), nullptr, uint32_t(0)); });
(void)({ const Value t151889 = c2_65492; const Value t151891 = get(t151889, NM(30), SITE(91874)); const double t151892 = (num(t151891) * 0.35); set(t151889, NM(30), Value(t151892), SITE(91875)); t151892; });
(void)({ const Value t151893 = c2_65492; invoke(t151893, NM(291), SITE(91876), nullptr, uint32_t(0)); });
(void)({ const Value t151894 = c2_65492; invoke(t151894, NM(40), SITE(91877), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stacks 46162
Value w10068(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65569 = c[0]; Value r4_65570 = c[1]; Value s2_65571 = c[2]; 
{ double e_65574 = 0.0;
for (; (e_65574 < 7.0); (e_65574 = (e_65574 + 1.0))) {
{
double a3_65575 = ((-46.0) + (e_65574 * 13.0)); double n3_65576 = (1.0 + double(i32((num(({ const Value t152032[] = {s2_65571, Value(e_65574)}; call(G.hash_268, undefined, t152032, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_65577 = 0.0;
for (; (u_65577 < n3_65576); (u_65577 = (u_65577 + 1.0))) {
(void)({ const Value t152034 = P15_65569; ({ const Value t152035[] = {Value(a3_65575), Value(((u_65577 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t152037 = G.BOXES_1396; element(t152037, double(i32((num(({ const Value t152036[] = {s2_65571, Value(e_65574), Value((u_65577 + 1.0))}; call(G.hash_268, undefined, t152036, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t152034, NM(476), SITE(91970), t152035, uint32_t(5)); }); });
} }
}
} }
Value q2_65572 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_65573 = ((-20.0) + (40.0 * num(({ const Value t152038[] = {Value(2.0)}; call(r4_65570, undefined, t152038, uint32_t(1)); }))));
(void)({ const Value t152039 = P15_65569; ({ const Value t152040[] = {listed({listed({listed({Value(a2_65573), Value(0.0)}), listed({Value(a2_65573), Value(21.0)})}), listed({listed({Value((a2_65573 + 27.0)), Value(0.0)}), listed({Value((a2_65573 + 27.0)), Value(21.0)})})}), q2_65572, Value(Jmax(1.2, (1.4 * num(get(P15_65569, NM(302), SITE(91971))))))}; invoke(t152039, NM(210), SITE(91972), t152040, uint32_t(3)); }); });
(void)({ Value t152042; t152042 = ({ const Value t152043 = P15_65569; const Value t152044 = get(t152043, NM(563), SITE(91973)); if (t152044.none()) goto L152041; ({ const Value t152045[] = {Value((a2_65573 - 3.0)), Value(22.0), Value((a2_65573 + 30.0)), Value(22.0), Value(2.4), q2_65572}; call(t152044, t152043, t152045, uint32_t(6)); }); }); L152041: t152042; });
(void)({ const Value t152046 = P15_65569; ({ const Value t152047[] = {Value((a2_65573 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t152046, NM(476), SITE(91974), t152047, uint32_t(5)); }); });
(void)({ const Value t152048 = P15_65569; ({ const Value t152049[] = {Value((a2_65573 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t152048, NM(133), SITE(91975), t152049, uint32_t(4)); }); });
return undefined;
}
// near22 46242
Value w10078(const Call& c) { (void)c;     Value K2_65627 = c[0]; Value z_65628 = c[1]; 
const Value t152158 = K2_65627; needObject(t152158); Value css12_65629 = get(t152158, NM(555), SITE(92045)); Value mixc18_65630 = get(t152158, NM(556), SITE(92046)); Value L5_65631 = get(t152158, NM(207), SITE(92047)); double dark5_65632 = (0.5 * (1.0 - num(get(L5_65631, NM(576), SITE(92048))))); Value mat5_65633 = Value(function(w10079, "mat5", 1, {css12_65629, mixc18_65630, K2_65627, z_65628, L5_65631, Value(dark5_65632)}, 2));
(void)({ const Value t152159 = Value(function(w10080, "", 1, {K2_65627, mat5_65633, css12_65629, mixc18_65630, z_65628, L5_65631, Value(dark5_65632)}, 2)); set(mat5_65633, NM(575), t152159, SITE(92049)); t152159; });
return mat5_65633;
}
// over4 46261
Value w10084(const Call& c) { (void)c;     Value first4_65648 = c[0]; 
return Value(function(w10085, "", 9, {first4_65648}, 2));
}
// stripes3 47255
Value w10154(const Call& c) { (void)c;     Value P15_65865 = c[0]; Value a2_65866 = c[1]; Value b_65867 = c[2]; Value w_65868 = c[3]; Value d_65869 = c[4]; Value h4_65870 = c[5]; Value n3_65871 = c[6]; Value q1_65872 = c[7]; Value q2_65873 = c[8]; 
{ double e_65874 = 0.0;
for (; less(Value(e_65874), n3_65871, 0); (e_65874 = (e_65874 + 1.0))) {
(void)({ const Value t152563 = P15_65865; ({ const Value t152564[] = {listed({listed({add(a2_65866, Value(((num(w_65868) * e_65874) / num(n3_65871)))), add(b_65867, h4_65870)}), listed({add(a2_65866, Value(((num(w_65868) * (e_65874 + 1.0)) / num(n3_65871)))), add(b_65867, h4_65870)}), listed({Value(({ double t152566 = (num(a2_65866) - num(d_65869)); (t152566 + (({ Value t152565 = add(w_65868, Value((2.0 * num(d_65869)))); (num(t152565) * (e_65874 + 1.0)); }) / num(n3_65871))); })), b_65867}), listed({Value(({ double t152568 = (num(a2_65866) - num(d_65869)); (t152568 + (({ Value t152567 = add(w_65868, Value((2.0 * num(d_65869)))); (num(t152567) * e_65874); }) / num(n3_65871))); })), b_65867})}), (truthy(double(i32(e_65874) & i32(1.0))) ? q1_65872 : q2_65873), Value(false)}; invoke(t152563, NM(562), SITE(92348), t152564, uint32_t(3)); }); });
} }
return undefined;
}
// snackstand 47677
Value w10192(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66127 = c[0]; Value q2_66128 = c[1]; Value T6_66129 = c[2]; 
Value P15_66130 = f477(K2_66127, T6_66129, undefined);
(void)({ const Value t153216 = T6_66129; ({ const Value t153217[] = {get(T6_66129, NM(7), SITE(92729)), get(T6_66129, NM(8), SITE(92730)), Value(2.6)}; invoke(t153216, NM(239), SITE(92731), t153217, uint32_t(3)); }); });
(void)({ const Value t153218 = P15_66130; ({ const Value t153219[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t153222 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t153222, double(i32((num(({ const Value t153220 = T6_66129; ({ const Value t153221[] = {Value(1.0)}; invoke(t153220, NM(61), SITE(92732), t153221, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t153218, NM(476), SITE(92733), t153219, uint32_t(5)); }); });
(void)({ const Value t153223 = P15_66130; ({ const Value t153224[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t153225 = K2_66127; ({ const Value t153226[] = {({ const Value t153227 = K2_66127; ({ const Value t153228[] = {({ const Value t153229 = get(K2_66127, NM(207), SITE(92734)); ({ const Value t153230[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t153229, NM(193), SITE(92735), t153230, uint32_t(1)); }); }), G.WARM4_1157, Value((0.85 * num(({ const Value t153231 = get(K2_66127, NM(207), SITE(92736)); ({ const Value t153232[] = {({ const Value t153233 = T6_66129; ({ const Value t153234[] = {Value(2.0)}; invoke(t153233, NM(61), SITE(92737), t153234, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t153231, NM(220), SITE(92738), t153232, uint32_t(4)); }); }))))}; invoke(t153227, NM(556), SITE(92739), t153228, uint32_t(3)); }); })}; invoke(t153225, NM(555), SITE(92740), t153226, uint32_t(1)); }); })}; invoke(t153223, NM(476), SITE(92741), t153224, uint32_t(5)); }); });
(void)({ const Value t153235[] = {P15_66130, K2_66127, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_66128, NM(495), SITE(92742))}; call(G.inside4_1451, undefined, t153235, uint32_t(7)); });
(void)({ const Value t153236 = P15_66130; ({ const Value t153237[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t153236, NM(476), SITE(92743), t153237, uint32_t(5)); }); });
(void)({ const Value t153238 = P15_66130; ({ const Value t153239[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t153238, NM(476), SITE(92744), t153239, uint32_t(5)); }); });
(void)({ const Value t153240 = P15_66130; ({ const Value t153241[] = {TX(11770), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t153240, NM(39), SITE(92745), t153241, uint32_t(5)); }); });
(void)({ const Value t153242 = P15_66130; ({ const Value t153243[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P15_66130, NM(190), SITE(92746)), Value(1.4)}; invoke(t153242, NM(210), SITE(92747), t153243, uint32_t(3)); }); });
(void)({ const Value t153244 = P15_66130; ({ const Value t153245[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t153244, NM(573), SITE(92748), t153245, uint32_t(7)); }); });
for (Walk t153246(listed({Value(3.4), Value(5.0)})); t153246.next();) { Value a2_66131 = t153246.now();
{
(void)({ const Value t153247 = P15_66130; ({ const Value t153248[] = {listed({listed({listed({a2_66131, Value(0.0)}), listed({a2_66131, Value(1.05)})})}), get(P15_66130, NM(190), SITE(92749)), Value(1.1)}; invoke(t153247, NM(210), SITE(92750), t153248, uint32_t(3)); }); });
(void)({ const Value t153249 = P15_66130; ({ const Value t153250[] = {a2_66131, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t153249, NM(564), SITE(92751), t153250, uint32_t(5)); }); });
}
}
if ((less(get(get(K2_66127, NM(207), SITE(92752)), NM(630), SITE(92753)), Value((-12.0)), 1) && less(get(get(K2_66127, NM(501), SITE(92754)), NM(489), SITE(92755)), Value(0.4), 0))) {
{ double e_66132 = 0.0;
for (; (e_66132 < 5.0); (e_66132 = (e_66132 + 1.0))) {
(void)({ const Value t153252[] = {K2_66127, q2_66128, ({ Value t153253 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t153253, e_66132); }), made(SHAPE(276), {Value((((e_66132 == 0.0) || (e_66132 > 2.0)) ? 1.0 : (-1.0))), ((e_66132 < 3.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value(e_66132)}; call(G.one5_1445, undefined, t153252, uint32_t(5)); });
} }
}
return undefined;
}
// snowAt 49210
Value w10252(const Call& c) { (void)c;     Value land2_66406 = c[0]; Value day17_66407 = c[1]; 
return (truthy(get(land2_66406, NM(561), SITE(93201))) ? ({ const Value t153980 = land2_66406; ({ const Value t153981[] = {day17_66407}; invoke(t153980, NM(561), SITE(93200), t153981, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_66407) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// two5 49438
Value w10274(const Call& c) { (void)c;     Value o_66498 = c[0]; 
return Value((truthy(get(o_66498, NM(1510), SITE(93234))) ? (((equal(get(o_66498, NM(152), SITE(93227)), Value(12.0)) || equal(get(o_66498, NM(152), SITE(93228)), Value(13.0))) || equal(get(o_66498, NM(152), SITE(93229)), Value(14.0))) || equal(get(o_66498, NM(152), SITE(93230)), Value(20.0))) : ((equal(get(o_66498, NM(152), SITE(93231)), TX(259)) || equal(get(o_66498, NM(152), SITE(93232)), TX(1614))) || equal(get(o_66498, NM(152), SITE(93233)), TX(2164)))));
}
// rvtow 49989
Value w10331(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1592, NM(2551), SITE(93344)), get(G.TOW_1593, NM(2942), SITE(93345))});
}
// function 50815
Value w10372(const Call& c) { (void)c;   const Value s2_66773 = c.fn->held_()[0];  Value a2_66779 = c[0]; Value b_66780 = c[1]; 
return Value(({ double t154733 = std::fabs((num(get(a2_66779, NM(103), SITE(93735))) - num(s2_66773))); (t154733 - std::fabs((num(get(b_66780, NM(103), SITE(93736))) - num(s2_66773)))); }));
}
// halfOf 52412
Value w10498(const Call& c) { (void)c;     Value o_67401 = c[0]; 
return Value((equal(get(o_67401, NM(152), SITE(95489)), TX(2164)) ? 0.3 : (truthy(({ const Value t156363 = ({ const Value t156361 = regex(TX(11831), ""); ({ const Value t156362[] = {get(o_67401, NM(152), SITE(95486))}; invoke(t156361, NM(72), SITE(95487), t156362, uint32_t(1)); }); }); truthy(t156363) ? t156363 : Value(less(get(o_67401, NM(85), SITE(95488)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_67401, NM(834), SITE(95485))) ? 1.27 : 0.95))));
}
// between 53257
Value w10582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67893 = c[0]; Value rel_67894 = c[1]; Value g_67895 = c[2]; 
Value T6_67896 = get(self, NM(790), SITE(96552)); double at19_67897 = Jmax((-0.82), num(({ const Value t157501 = T6_67896; ({ const Value t157502[] = {o_67893}; invoke(t157501, NM(673), SITE(96553), t157502, uint32_t(1)); }); }))); Value E2_67898 = ({ const Value t157503 = get(self, NM(846), SITE(96554)); ({ const Value t157504[] = {o_67893, Value(1.0)}; invoke(t157503, NM(1420), SITE(96555), t157504, uint32_t(2)); }); }); double z_67899 = ({ double t157505 = G.OURS_289; (t157505 + (G.LANE_288 * at19_67897)); }); double far8_67900 = Jmin((num(add(get(E2_67898, NM(320), SITE(96556)), Value(0.2))) - 0.95), (z_67899 + 6.0)); Value gap3_67901 = made(SHAPE(1655), {o_67893, get(self, NM(776), SITE(96557)), ({ Value t157510 = get(self, NM(776), SITE(96558)); add(t157510, ({ const Value t157506[] = {Value(({ double t157509 = ({ double t157508 = ({ double t157507 = (less(get(get(T6_67896, NM(732), SITE(96559)), NM(126), SITE(96560)), Value(1.5), 0) ? ((z_67899 + far8_67900) / 2.0) : (z_67899 + 2.4)); (t157507 - G.OURS_289); }); (t157508 / G.LANE_288); }); (t157509 - num(get(self, NM(776), SITE(96561)))); })), Value(0.0), Value(0.6)}; call(G.clamp4_264, undefined, t157506, uint32_t(3)); })); }), add(({ Value t157512 = get(T6_67896, NM(502), SITE(96562)); add(t157512, Value((num(add(({ Value t157511 = add(g_67895, get(o_67893, NM(85), SITE(96563))); add(t157511, get(T6_67896, NM(85), SITE(96564))); }), Value(4.0))) / Jmax(3.0, num(rel_67894))))); }), Value(0.3))});
(void)({ const Value t157513 = gap3_67901; set(self, NM(359), t157513, SITE(96565)); t157513; });
(void)({ const double t157514 = at19_67897; set(o_67893, NM(2987), Value(t157514), SITE(96566)); t157514; });
(void)({ const Value t157515 = get(T6_67896, NM(1049), SITE(96567)); ({ const Value t157516[] = {o_67893, Value(at19_67897), Value(({ Value t157517 = get(gap3_67901, NM(1081), SITE(96568)); (num(t157517) - num(get(T6_67896, NM(502), SITE(96569)))); })), Value(true)}; invoke(t157515, NM(2207), SITE(96570), t157516, uint32_t(4)); }); });
(void)({ const double t157518 = 0.0; set(o_67893, NM(2138), Value(t157518), SITE(96571)); t157518; });
({ const Value t157519 = get(self, NM(1972), SITE(96572)); const Value t157521 = get(t157519, NM(359), SITE(96573)); const double t157522 = (num(t157521) + 1.0); set(t157519, NM(359), Value(t157522), SITE(96574)); t157522; });
(void)({ const double t157523 = 1.0; set(self, NM(2437), Value(t157523), SITE(96575)); t157523; });
(void)({ const Value t157524 = TX(296); set(self, NM(1286), t157524, SITE(96576)); t157524; });
(void)({ const Value t157525 = self; ({ const Value t157526[] = {o_67893, Value(G.LONG2_1620), TX(11841), Value(0.05)}; invoke(t157525, NM(2343), SITE(96577), t157526, uint32_t(4)); }); });
if (less(get(get(T6_67896, NM(732), SITE(96578)), NM(126), SITE(96579)), Value(1.5), 0)) {
{
for (Walk t157527(get(T6_67896, NM(117), SITE(96580))); t157527.next();) { Value e_67902 = t157527.now();
if ((((less(get(e_67902, NM(370), SITE(96581)), Value(0.0), 0) && !truthy(get(e_67902, NM(780), SITE(96582)))) && ({ Value t157528 = get(e_67902, NM(103), SITE(96583)); less(t157528, Value((num(get(T6_67896, NM(103), SITE(96584))) - 10.0)), 1); })) && ({ double t157533 = ({ Value t157529 = get(e_67902, NM(103), SITE(96585)); (num(t157529) - num(get(T6_67896, NM(103), SITE(96586)))); }); (t157533 < ({ Value t157532 = ({ Value t157530 = get(T6_67896, NM(296), SITE(96587)); add(t157530, get(e_67902, NM(296), SITE(96588))); }); (num(t157532) * (({ Value t157531 = get(gap3_67901, NM(1081), SITE(96589)); (num(t157531) - num(get(T6_67896, NM(502), SITE(96590)))); }) + 0.5)); })); }))) {
(void)({ const Value t157534 = get(T6_67896, NM(1049), SITE(96591)); ({ const Value t157535[] = {e_67902, Value((-0.32)), Value((({ Value t157536 = get(gap3_67901, NM(1081), SITE(96592)); (num(t157536) - num(get(T6_67896, NM(502), SITE(96593)))); }) + 0.3)), Value(true)}; invoke(t157534, NM(2207), SITE(96594), t157535, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// peak 55552
Value w10727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_68833 = c[0]; 
Value p_68834 = ({ const Value t160840 = get(self, NM(2692), SITE(100505)); ({ const Value t160841[] = {i_68833}; invoke(t160840, NM(75), SITE(100506), t160841, uint32_t(1)); }); });
if (!truthy(p_68834)) {
{
if (less(get(get(self, NM(2692), SITE(100507)), NM(111), SITE(100508)), Value(80.0), 1)) {
(void)({ const Value t160842 = get(self, NM(2692), SITE(100509)); invoke(t160842, NM(530), SITE(100510), nullptr, uint32_t(0)); });
}
(void)({ const Value t160843 = get(self, NM(2692), SITE(100511)); ({ const Value t160844[] = {i_68833, (p_68834 = ({ Value t160845 = get(self, NM(1723), SITE(100512)); Value t160846 = get(self, NM(126), SITE(100513)); Value t160847 = get(self, NM(329), SITE(100514)); f903(t160845, t160846, i_68833, t160847, get(self, NM(557), SITE(100515))); }))}; invoke(t160843, NM(76), SITE(100516), t160844, uint32_t(2)); }); });
}
}
return p_68834;
}
// on14 56241
Value f10805(Value a2_69132, Value b_69133, Value free4_69033, Value N8_69026) { 
Value k_69134 = ({ const Value t161414[] = {a2_69132, b_69133}; call(free4_69033, undefined, t161414, uint32_t(2)); });
return (truthy(({ const Value t161417 = ({ const Value t161416 = ({ const Value t161415 = k_69134; !truthy(t161415) ? t161415 : Value(less(get(k_69134, NM(1715), SITE(100864)), Value(0.0), 1)); }); !truthy(t161416) ? t161416 : Value(!equal(get(k_69134, NM(83), SITE(100865)), TX(42))); }); !truthy(t161417) ? t161417 : Value(!truthy(f10793(a2_69132, b_69133, 9.0, N8_69026))); })) ? k_69134 : null);
}
Value w10805(const Call& c) { (void)c; const Value free4_69033 = c.fn->held_()[0]; const Value N8_69026 = c.fn->held_()[1]; return Value(f10805(c[0], c[1], free4_69033, N8_69026)); }
// cross 56548
Value w10866(const Call& c) { Globals& G = *now_; (void)c;     Value t_69464 = c[0]; 
return made(SHAPE(1694), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t161983[] = {Value((num(t_69464) * 0.6))}; call(G.sin3_1842, undefined, t161983, uint32_t(1)); }))))});
}
// kick 56596
Value w10886(const Call& c) { Globals& G = *now_; (void)c;     Value t_69494 = c[0]; 
Value u_69495 = ({ const Value t162044[] = {t_69494, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_1853, undefined, t162044, uint32_t(4)); });
return made(SHAPE(1701), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_69495)))), Value((0.04 + (0.14 * num(u_69495))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_69495)))});
}
// blend3 57700
Value w10995(const Call& c) { Globals& G = *now_; (void)c;     Value a2_69632 = c[0]; Value b_69633 = c[1]; Value k_69634 = c[2]; 
Value l_69635 = ({ const Value t162284 = G.MIX_1877; ({ const Value t162285[] = {a2_69632}; invoke(t162284, NM(75), SITE(101046), t162285, uint32_t(1)); }); });
if (!truthy(l_69635)) {
{
if (less(get(G.MIX_1877, NM(111), SITE(101047)), Value(500.0), 1)) {
(void)({ const Value t162286 = G.MIX_1877; invoke(t162286, NM(530), SITE(101048), nullptr, uint32_t(0)); });
}
(void)({ const Value t162287 = G.MIX_1877; ({ const Value t162288[] = {a2_69632, (l_69635 = construct(global(NM(679), SITE(101049)), nullptr, uint32_t(0)))}; invoke(t162287, NM(76), SITE(101050), t162288, uint32_t(2)); }); });
}
}
Value e_69636 = add(b_69633, Value(double(i32((num(k_69634) * 1000.0)) | i32(0.0)))); Value r4_69637 = ({ const Value t162289 = l_69635; ({ const Value t162290[] = {e_69636}; invoke(t162289, NM(75), SITE(101051), t162290, uint32_t(1)); }); });
if (truthy(r4_69637)) {
return r4_69637;
}
Value p_69638 = ({ const Value t162291[] = {a2_69632}; call(G.rgb6_1876, undefined, t162291, uint32_t(1)); }); Value q2_69639 = ({ const Value t162292[] = {b_69633}; call(G.rgb6_1876, undefined, t162292, uint32_t(1)); }); Value s2_69640 = glue({TX(470), ({ const Value t162295 = ({ const Value t162293 = p_69638; ({ const Value t162294[] = {Value(function(w10996, "", 2, {q2_69639, k_69634}, 2))}; invoke(t162293, NM(16), SITE(101052), t162294, uint32_t(1)); }); }); invoke(t162295, NM(17), SITE(101053), nullptr, uint32_t(0)); }), TX(22)});
if (less(get(l_69635, NM(111), SITE(101054)), Value(90.0), 1)) {
(void)({ const Value t162296 = l_69635; invoke(t162296, NM(530), SITE(101055), nullptr, uint32_t(0)); });
}
(void)({ const Value t162297 = l_69635; ({ const Value t162298[] = {e_69636, s2_69640}; invoke(t162297, NM(76), SITE(101056), t162298, uint32_t(2)); }); });
return s2_69640;
}
// function 57895
Value w11013(const Call& c) { (void)c;     Value x_69728 = c[0]; Value i_69729 = c[1]; 
return glue({TX(89), x_69728, TX(11859), add(x_69728, Value(0.06)), TX(11860), Value((num(x_69728) - 0.03)), TX(67), Value((0.56 + (0.05 * double(i32(num(i_69729)) & i32(1.0))))), TX(393), add(x_69728, Value(0.14)), TX(11860), add(x_69728, Value(0.09)), TX(11861)});
}
// step 61249
Value w11130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t163318 = c[0]; needObject(t163318); Value s2_70193 = get(t163318, NM(103), SITE(101688)); Value v_70194 = get(t163318, NM(296), SITE(101689)); Value dt_70195 = get(t163318, NM(2637), SITE(101690)); Value len3_70196 = get(t163318, NM(85), SITE(101691)); Value d_70197 = get(t163318, NM(550), SITE(101692)); Value things21_70198 = get(t163318, NM(1477), SITE(101693)); Value t163319 = get(t163318, NM(804), SITE(101694)); if (t163319.undef()) t163319 = Value(0.0); Value pump_70199 = t163319; Value inside13_70200 = get(t163318, NM(1188), SITE(101695)); Value t163320 = get(t163318, NM(83), SITE(101696)); if (t163320.undef()) t163320 = TX(54); Value kind3_70201 = t163320; Value t163321 = get(t163318, NM(1185), SITE(101697)); if (t163321.undef()) t163321 = Value(array()); Value solid3_70202 = t163321; Value t163322 = get(t163318, NM(505), SITE(101698)); if (t163322.undef()) t163322 = Value(array()); Value folk4_70203 = t163322; 
double mid6_70204 = (num(s2_70193) - num(d_70197));
if (less(dt_70195, Value(0.0), 1)) {
{
(void)({ const Value t163323 = self; const Value t163325 = get(t163323, NM(60), SITE(101699)); const Value t163326 = add(t163325, Value(({ double t163328 = ({ double t163327 = ((num(v_70194) - num(get(self, NM(1305), SITE(101700)))) / num(dt_70195)); (t163327 - num(get(self, NM(60), SITE(101701)))); }); (t163328 * (1.0 - std::exp(((-num(dt_70195)) / 0.15)))); }))); set(t163323, NM(60), t163326, SITE(101702)); t163326; });
(void)({ const Value t163329 = v_70194; set(self, NM(1305), t163329, SITE(101703)); t163329; });
}
}
(void)({ const Value t163330 = kind3_70201; set(self, NM(83), t163330, SITE(101704)); t163330; });
if (!truthy(inside13_70200)) {
{
(void)({ const Value t163331 = TX(11862); set(self, NM(715), t163331, SITE(101705)); t163331; });
(void)({ const Value t163332 = null; set(self, NM(2178), t163332, SITE(101706)); t163332; });
}
}
if (((!truthy(inside13_70200) && less(({ const Value t163333[] = {Value(({ Value t163334 = get(self, NM(125), SITE(101707)); (num(t163334) - num(get(G.STOP_1480, NM(442), SITE(101708)))); }))}; call(G.abs5_1992, undefined, t163333, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(847), SITE(101709))))) {
{
(void)({ const Value t163335 = get(G.STOP_1480, NM(442), SITE(101710)); set(self, NM(125), t163335, SITE(101711)); t163335; });
(void)({ const Value t163336 = TX(11862); set(self, NM(776), t163336, SITE(101712)); t163336; });
return Value(0.0);
}
}
if ((!truthy(inside13_70200) && ({ Value t163337 = get(self, NM(125), SITE(101713)); less(t163337, get(G.STOP_1480, NM(442), SITE(101714)), 0); }))) {
{
(void)({ const Value t163338 = TX(11862); set(self, NM(776), t163338, SITE(101715)); t163338; });
(void)({ const double t163339 = 0.0; set(self, NM(847), Value(t163339), SITE(101716)); t163339; });
(void)({ const Value t163344 = ({ const Value t163340[] = {get(G.STOP_1480, NM(442), SITE(101717)), ({ Value t163343 = get(self, NM(125), SITE(101718)); add(t163343, Value(((num(({ const Value t163341[] = {({ const Value t163342[] = {v_70194}; call(G.abs5_1992, undefined, t163342, uint32_t(1)); }), Value(6.0)}; call(G.min6_1995, undefined, t163341, uint32_t(2)); })) * num(dt_70195)) * 0.5))); })}; call(G.min6_1995, undefined, t163340, uint32_t(2)); }); set(self, NM(125), t163344, SITE(101719)); t163344; });
return Value(({ Value t163345 = get(self, NM(125), SITE(101720)); (num(t163345) - num(get(G.STOP_1480, NM(442), SITE(101721)))); }));
}
}
Value V5_70205 = ({ const Value t163346[] = {v_70194}; call(G.abs5_1992, undefined, t163346, uint32_t(1)); }); Value o_70206 = made(SHAPE(1746), {s2_70193, get(self, NM(125), SITE(101722)), get(self, NM(847), SITE(101723)), len3_70196, V5_70205, Value(1.9)});
Value tightest_70207 = undefined;
if (truthy(({ const Value t163347 = get(self, NM(2178), SITE(101724)); !truthy(t163347) ? t163347 : Value(less(dt_70195, Value(0.0), 1)); }))) {
{
bool flip4_70211 = less(v_70194, Value(0.0), 0); Value all6_70212 = ({ Arr* t163348 = array(3); spread(t163348, things21_70198); spread(t163348, solid3_70202); spread(t163348, folk4_70203); Value{t163348}; }); Value T6_70213 = (flip4_70211 ? ({ const Value t163349 = all6_70212; ({ const Value t163350[] = {Value(function(w11131, "", 1, {Value(mid6_70204)}, 2))}; invoke(t163349, NM(16), SITE(101725), t163350, uint32_t(1)); }); }) : all6_70212);
if (truthy(({ const bool t163356 = less(V5_70205, Value(0.3), 1); !t163356 ? Value(t163356) : ({ const Value t163351 = self; ({ const Value t163352[] = {(flip4_70211 ? ({ Obj* t163353 = object(4); copyInto(t163353, o_70206); t163353->put(NM(211), Value(5.0)); t163353->put(NM(103), Value(((2.0 * mid6_70204) - num(s2_70193)))); t163353->put(NM(847), Value((-num(get(o_70206, NM(847), SITE(101726)))))); Value{t163353}; }) : ({ Obj* t163354 = object(2); copyInto(t163354, o_70206); t163354->put(NM(211), Value(5.0)); Value{t163354}; })), ({ Value t163355 = G.YARD_2000; element(t163355, get(self, NM(2178), SITE(101727))); }), Value(mid6_70204), T6_70213, V5_70205}; invoke(t163351, NM(735), SITE(101728), t163352, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t163358 = ({ const Value t163357 = get(self, NM(2178), SITE(101729)); set(self, NM(776), t163357, SITE(101730)); t163357; }); set(self, NM(715), t163358, SITE(101731)); t163358; });
(void)({ const Value t163359 = null; set(self, NM(2178), t163359, SITE(101732)); t163359; });
}
} else {
if ((less(V5_70205, Value(0.3), 1) ? (({ const Value t163360 = self; const Value t163362 = get(t163360, NM(12), SITE(101733)); const double t163363 = (num(t163362) - num(dt_70195)); set(t163360, NM(12), Value(t163363), SITE(101734)); t163363; }) < 0.0) : (({ const Value t163364 = self; const Value t163366 = get(t163364, NM(1764), SITE(101735)); const double t163367 = (num(t163366) - num(dt_70195)); set(t163364, NM(1764), Value(t163367), SITE(101736)); t163367; }) < 0.0))) {
(void)({ const Value t163368 = null; set(self, NM(2178), t163368, SITE(101737)); t163368; });
}
}
}
}
Value home2_70208 = get(self, NM(715), SITE(101738)); Value near15_70209 = (equal(home2_70208, TX(17)) ? listed({TX(17), TX(89), TX(11862)}) : ((equal(home2_70208, TX(1561)) || equal(home2_70208, TX(1387))) ? listed({TX(1561), TX(1387)}) : listed({TX(11862), TX(392), TX(1845)})));
if (!truthy(({ const Value t163369 = near15_70209; ({ const Value t163370[] = {get(self, NM(776), SITE(101739))}; invoke(t163369, NM(443), SITE(101740), t163370, uint32_t(1)); }); }))) {
(void)({ const Value t163371 = home2_70208; set(self, NM(776), t163371, SITE(101741)); t163371; });
}
if (truthy(({ const bool t163372 = less(V5_70205, Value(0.02), 1); !t163372 ? Value(t163372) : lengthOf(things21_70198, SITE(101742)); }))) {
{
bool flip4_70215 = less(v_70194, Value(0.0), 0); Value T6_70216 = (flip4_70215 ? ({ const Value t163373 = things21_70198; ({ const Value t163374[] = {Value(function(w11132, "", 1, {Value(mid6_70204)}, 2))}; invoke(t163373, NM(16), SITE(101743), t163374, uint32_t(1)); }); }) : things21_70198); Value q3_70217 = (flip4_70215 ? ({ Obj* t163375 = object(3); copyInto(t163375, o_70206); t163375->put(NM(103), Value(((2.0 * mid6_70204) - num(s2_70193)))); t163375->put(NM(847), Value((-num(get(o_70206, NM(847), SITE(101744)))))); Value{t163375}; }) : o_70206); double far8_70218 = ({ double t163376 = (9.0 + (num(V5_70205) * 3.0)); (t163376 + ((num(V5_70205) * num(V5_70205)) / 5.0)); }); Value n3_70220 = ({ const Value t163377[] = {len3_70196, Value(1.9)}; call(G.need_2027, undefined, t163377, uint32_t(2)); }); bool slow5_70221 = (({ Value t163379 = get(self, NM(60), SITE(101745)); (num(t163379) * num(({ const Value t163378[] = {v_70194}; call(G.sign_1999, undefined, t163378, uint32_t(1)); }))); }) < (-0.12)); double halt2_70222 = (slow5_70221 ? ({ double t163382 = (num(V5_70205) * num(V5_70205)); (t163382 / ({ double t163381 = (2.0 * (-num(get(self, NM(60), SITE(101746))))); (t163381 * num(({ const Value t163380[] = {v_70194}; call(G.sign_1999, undefined, t163380, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now4_70223 = f11133(get(self, NM(776), SITE(101747)), q3_70217, mid6_70204, T6_70216, far8_70218); Value trig_70224 = ({ const Value t163383[] = {({ Value t163384 = add(n3_70220, Value(0.5)); add(t163384, Value((num(V5_70205) * 1.2))); }), Value((less(V5_70205, Value(4.0), 1) ? ((2.0 * num(({ const Value t163385[] = {Value(((0.6 * num(V5_70205)) * num(V5_70205)))}; call(G.sqrt4_1998, undefined, t163385, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max6_1996, undefined, t163383, uint32_t(2)); });
if (!equal(get(self, NM(776), SITE(101748)), home2_70208)) {
{
Value h5_70228 = f11133(home2_70208, q3_70217, mid6_70204, T6_70216, far8_70218);
if ((!truthy(get(h5_70228, NM(1070), SITE(101749))) || (({ Value t163387 = get(h5_70228, NM(735), SITE(101750)); less(t163387, ({ const Value t163386[] = {add(n3_70220, Value(5.0)), add(trig_70224, Value(4.0))}; call(G.max6_1996, undefined, t163386, uint32_t(2)); }), 1); }) && ({ Value t163388 = get(h5_70228, NM(735), SITE(101751)); less(t163388, Value((num(get(now4_70223, NM(735), SITE(101752))) - 1.0)), 1); })))) {
(void)({ const Value t163389 = home2_70208; set(self, NM(776), t163389, SITE(101753)); t163389; });
}
}
}
if (truthy(({ const Value t163392 = ({ const Value t163391 = ({ const Value t163390 = get(now4_70223, NM(1070), SITE(101754)); !truthy(t163390) ? t163390 : Value(less(get(now4_70223, NM(735), SITE(101755)), trig_70224, 0)); }); !truthy(t163391) ? t163391 : Value(!(halt2_70222 < (num(get(now4_70223, NM(735), SITE(101756))) - 0.2))); }); !truthy(t163392) ? t163392 : Value(!((((slow5_70221 && !flip4_70215) && less(pump_70199, Value((-0.4)), 1)) && less(pump_70199, get(now4_70223, NM(735), SITE(101757)), 0)) && less(V5_70205, Value(5.0), 0))); }))) {
{
Value l_70229 = element(({ const Value t163397 = ({ const Value t163395 = ({ const Value t163393 = near15_70209; ({ const Value t163394[] = {Value(function(w11134, "", 1, {self}, 2))}; invoke(t163393, NM(70), SITE(101758), t163394, uint32_t(1)); }); }); ({ const Value t163396[] = {Value(function(w11135, "", 1, {q3_70217, Value(mid6_70204), T6_70216, Value(far8_70218)}, 2))}; invoke(t163395, NM(16), SITE(101759), t163396, uint32_t(1)); }); }); ({ const Value t163398[] = {Value(function(w11136, "", 2, {}, 2))}; invoke(t163397, NM(78), SITE(101760), t163398, uint32_t(1)); }); }), 0.0);
if (({ Value t163399 = element(l_70229, 1.0); less(t163399, add(get(now4_70223, NM(735), SITE(101761)), Value(1.5)), 1); })) {
(void)({ const Value t163400 = element(l_70229, 0.0); set(self, NM(776), t163400, SITE(101762)); t163400; });
} else {
if (equal(get(self, NM(776), SITE(101763)), home2_70208)) {
(void)({ const Value t163403 = ({ const Value t163401 = near15_70209; ({ const Value t163402[] = {Value(function(w11137, "", 1, {home2_70208}, 2))}; invoke(t163401, NM(208), SITE(101764), t163402, uint32_t(1)); }); }); set(self, NM(776), t163403, SITE(101765)); t163403; });
}
}
}
}
Value h4_70225 = f1165(q3_70217, ({ Value t163404 = G.YARD_2000; element(t163404, get(self, NM(776), SITE(101766))); }), Value(mid6_70204), T6_70216, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t163405 = get(h4_70225, NM(1070), SITE(101767)); !truthy(t163405) ? t163405 : Value(less(get(h4_70225, NM(735), SITE(101768)), Value(5.0), 0)); }))) {
(void)(tightest_70207 = ({ const Value t163406[] = {Value(1.1), Value((({ Value t163409 = ({ const Value t163407[] = {len3_70196}; call(G.tight_2018, undefined, t163407, uint32_t(1)); }); (num(t163409) * num(({ const Value t163408[] = {Value((num(add(get(h4_70225, NM(735), SITE(101769)), Value(0.4))) / num(n3_70220)))}; call(G.clamp01_2034, undefined, t163408, uint32_t(1)); }))); }) * 0.8))}; call(G.max6_1996, undefined, t163406, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things21_70198, SITE(101770)))) {
(void)({ const Value t163410 = home2_70208; set(self, NM(776), t163410, SITE(101771)); t163410; });
}
}
Value q2_70210 = made(SHAPE(1747), {s2_70193, get(self, NM(125), SITE(101772)), get(self, NM(847), SITE(101773))});
if (less(V5_70205, Value(0.0), 1)) {
(void)({ Value t163412 = ({ Value t163411 = G.YARD_2000; element(t163411, get(self, NM(776), SITE(101774))); }); double t163413 = (num(v_70194) * num(dt_70195)); f1164(q2_70210, t163412, Value(t163413), V5_70205, len3_70196, Value(5.0), tightest_70207); });
}
(void)({ const Value t163414 = get(q2_70210, NM(125), SITE(101775)); set(self, NM(125), t163414, SITE(101776)); t163414; });
(void)({ const Value t163415 = get(q2_70210, NM(847), SITE(101777)); set(self, NM(847), t163415, SITE(101778)); t163415; });
return Value(({ Value t163416 = get(self, NM(125), SITE(101779)); (num(t163416) - num(get(G.STOP_1480, NM(442), SITE(101780)))); }));
}
// tube 62111
Value w11201(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70491 = c[0]; Value i_70492 = c[1]; Value B14_70493 = c[2]; Value T6_70494 = c[3]; 
Value P15_70495 = get(T6_70494, NM(876), SITE(102384)); Value wall6_70496 = ({ Value t164291 = listed({listed({Value(232.0), Value(200.0), Value(116.0)}), listed({Value(150.0), Value(196.0), Value(186.0)}), listed({Value(226.0), Value(170.0), Value(158.0)}), listed({Value(170.0), Value(190.0), Value(214.0)})}); element(t164291, Jmod(num(get(i_70492, NM(492), SITE(102385))), 4.0)); }); Value white2_70497 = listed({Value(244.0), Value(240.0), Value(228.0)}); Value sheet10_70498 = listed({Value(142.0), Value(150.0), Value(150.0)}); Value C7_70499 = get(get(K2_70491, NM(207), SITE(102386)), NM(65), SITE(102387));
(void)({ const Value t164292 = B14_70493; ({ const Value t164293[] = {Value(2.6), Value(0.0), Value(6.6), Value(3.1), ({ const Value t164294[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(P15_70495, undefined, t164294, uint32_t(1)); })}; invoke(t164292, NM(120), SITE(102388), t164293, uint32_t(5)); }); });
(void)({ const Value t164295 = B14_70493; ({ const Value t164296[] = {listed({listed({Value(2.6), Value(3.7)}), listed({Value(2.6), Value(3.0)}), listed({Value(9.8), Value(2.7)}), listed({Value(9.8), Value(3.1)})}), ({ const Value t164297[] = {sheet10_70498}; call(P15_70495, undefined, t164297, uint32_t(1)); })}; invoke(t164295, NM(581), SITE(102389), t164296, uint32_t(2)); }); });
(void)({ const Value t164298 = B14_70493; ({ const Value t164299[] = {Value((-3.0)), Value(0.0), Value(5.6), Value(13.0), ({ const Value t164300[] = {wall6_70496}; call(P15_70495, undefined, t164300, uint32_t(1)); })}; invoke(t164298, NM(120), SITE(102390), t164299, uint32_t(5)); }); });
(void)({ const Value t164301 = T6_70494; ({ const Value t164302[] = {B14_70493}; invoke(t164301, NM(673), SITE(102391), t164302, uint32_t(1)); }); });
(void)({ const Value t164303 = B14_70493; ({ const Value t164304[] = {Value((-3.0)), Value(2.95), Value(5.6), Value(0.8), ({ const Value t164305 = K2_70491; ({ const Value t164306[] = {({ const Value t164307[] = {listed({Value(94.0), Value(156.0), Value(138.0)})}; call(P15_70495, undefined, t164307, uint32_t(1)); })}; invoke(t164305, NM(555), SITE(102392), t164306, uint32_t(1)); }); })}; invoke(t164303, NM(120), SITE(102393), t164304, uint32_t(5)); }); });
(void)({ const Value t164308[] = {K2_70491, B14_70493, T6_70494, TX(11902), Value((-0.2)), Value(3.16), Value(0.43), listed({Value(250.0), Value(244.0), Value(226.0)})}; call(G.say2_2066, undefined, t164308, uint32_t(8)); });
{ double f3_70500 = 0.0;
for (; (f3_70500 < 3.0); (f3_70500 = (f3_70500 + 1.0))) {
{
double y_70501 = (4.1 + (f3_70500 * 3.0));
(void)({ const Value t164310[] = {B14_70493, Value((-2.3)), Value((y_70501 + 0.1)), Value(1.5), Value(2.1), ({ const Value t164311[] = {K2_70491, T6_70494, ({ const Value t164312[] = {get(i_70492, NM(492), SITE(102394)), Value(f3_70500)}; call(G.hash_268, undefined, t164312, uint32_t(2)); })}; call(G.lit4_2065, undefined, t164311, uint32_t(3)); })}; call(G.lone2_2073, undefined, t164310, uint32_t(6)); });
(void)({ const Value t164313[] = {B14_70493, Value(0.2), Value((y_70501 + 0.1)), Value(1.7), Value(2.1), ({ const Value t164314[] = {K2_70491, T6_70494, ({ const Value t164315[] = {get(i_70492, NM(492), SITE(102395)), Value((f3_70500 + 5.0))}; call(G.hash_268, undefined, t164315, uint32_t(2)); })}; call(G.lit4_2065, undefined, t164314, uint32_t(3)); })}; call(G.lone2_2073, undefined, t164313, uint32_t(6)); });
(void)({ const Value t164316 = B14_70493; ({ const Value t164317[] = {listed({listed({listed({Value((-1.55)), Value((y_70501 + 0.1))}), listed({Value((-1.55)), Value((y_70501 + 2.2))})}), listed({listed({Value(1.05), Value((y_70501 + 0.1))}), listed({Value(1.05), Value((y_70501 + 2.2))})})}), Value(1.1), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)})}; invoke(t164316, NM(210), SITE(102396), t164317, uint32_t(4)); }); });
(void)({ const Value t164318 = B14_70493; ({ const Value t164319[] = {Value((-3.1)), Value((y_70501 - 0.22)), Value(5.8), Value(0.24), ({ const Value t164320[] = {white2_70497}; call(P15_70495, undefined, t164320, uint32_t(1)); })}; invoke(t164318, NM(120), SITE(102397), t164319, uint32_t(5)); }); });
if (less(get(B14_70493, NM(302), SITE(102398)), Value(5.0), 1)) {
(void)({ const Value t164321 = B14_70493; ({ const Value t164322[] = {({ Arr* t164323 = array(2); spread(t164323, ({ const Value t164324[] = {Value(y_70501), Value((y_70501 + 0.85)), Value((-2.9)), Value(2.5), Value(0.36)}; call(G.cols_2068, undefined, t164324, uint32_t(5)); })); t164323->push(listed({listed({Value((-3.0)), Value((y_70501 + 0.85))}), listed({Value(2.6), Value((y_70501 + 0.85))})})); Value{t164323}; }), Value(0.9), Value(0.95), white2_70497}; invoke(t164321, NM(210), SITE(102399), t164322, uint32_t(4)); }); });
}
{ double e_70502 = 0.0;
for (; (e_70502 < 5.0); (e_70502 = (e_70502 + 1.0))) {
if (less(({ const Value t164326[] = {get(i_70492, NM(492), SITE(102400)), Value(f3_70500), Value((e_70502 + 9.0))}; call(G.hash_268, undefined, t164326, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t164327 = B14_70493; ({ const Value t164328[] = {Value(((-2.6) + (e_70502 * 1.15))), Value(((y_70501 + 0.95) + (0.1 * double(i32(e_70502) & i32(1.0))))), Value(0.26), ({ const Value t164329[] = {((Jmod(e_70502, 3.0) == 1.0) ? listed({Value(206.0), Value(84.0), Value(128.0)}) : listed({Value(96.0), Value(134.0), Value(76.0)}))}; call(P15_70495, undefined, t164329, uint32_t(1)); })}; invoke(t164327, NM(349), SITE(102401), t164328, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t164330 = B14_70493; ({ const Value t164331[] = {listed({listed({Value((-3.2)), Value(12.9)}), listed({Value((-3.2)), Value(13.35)}), listed({Value((-1.4)), Value(13.35)}), listed({Value((-0.2)), Value(14.3)}), listed({Value(1.0), Value(13.35)}), listed({Value(2.8), Value(13.35)}), listed({Value(2.8), Value(12.9)})}), ({ const Value t164332[] = {white2_70497}; call(P15_70495, undefined, t164332, uint32_t(1)); })}; invoke(t164330, NM(581), SITE(102402), t164331, uint32_t(2)); }); });
(void)({ const Value t164333[] = {K2_70491, B14_70493, T6_70494, TX(11903), Value(6.2), Value(3.02), Value(0.44), white2_70497}; call(G.say2_2066, undefined, t164333, uint32_t(8)); });
{ double e_70503 = 0.0;
for (; (e_70503 < 4.0); (e_70503 = (e_70503 + 1.0))) {
(void)({ const Value t164335 = B14_70493; ({ const Value t164336[] = {Value(9.6), Value((e_70503 * 0.24)), Value(0.86), Value(0.24), ({ const Value t164337[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_70495, undefined, t164337, uint32_t(1)); })}; invoke(t164335, NM(120), SITE(102403), t164336, uint32_t(5)); }); });
} }
if (!truthy(get(T6_70494, NM(682), SITE(102404)))) {
{
(void)({ const Value t164338 = B14_70493; ({ const Value t164339[] = {Value(1.0), Value(13.35), Value(1.3), Value(1.3), ({ const Value t164340[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(P15_70495, undefined, t164340, uint32_t(1)); })}; invoke(t164338, NM(120), SITE(102405), t164339, uint32_t(5)); }); });
(void)({ const Value t164341 = B14_70493; ({ const Value t164342[] = {Value(10.9), Value(0.3), Value(1.2), Value(0.5), ({ const Value t164343[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; call(P15_70495, undefined, t164343, uint32_t(1)); })}; invoke(t164341, NM(120), SITE(102406), t164342, uint32_t(5)); }); });
(void)({ const Value t164344 = B14_70493; ({ const Value t164345[] = {Value(11.1), Value(0.2), Value(0.2), ({ const Value t164346[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70495, undefined, t164346, uint32_t(1)); })}; invoke(t164344, NM(349), SITE(102407), t164345, uint32_t(4)); }); });
(void)({ const Value t164347 = B14_70493; ({ const Value t164348[] = {Value(11.9), Value(0.2), Value(0.2), ({ const Value t164349[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70495, undefined, t164349, uint32_t(1)); })}; invoke(t164347, NM(349), SITE(102408), t164348, uint32_t(4)); }); });
{ double e_70504 = 0.0;
for (; (e_70504 < 4.0); (e_70504 = (e_70504 + 1.0))) {
{
double x_70505 = ((-4.4) - (e_70504 * 0.62)); Value q2_70506 = ({ const Value t164351[] = {(truthy(double(i32(e_70504) & i32(1.0))) ? listed({Value(56.0), Value(104.0), Value(170.0)}) : listed({Value(196.0), Value(58.0), Value(48.0)}))}; call(P15_70495, undefined, t164351, uint32_t(1)); });
(void)({ const Value t164352 = B14_70493; ({ const Value t164353[] = {listed({listed({Value(x_70505), Value(0.0)}), listed({Value((x_70505 + 0.06)), Value(0.42)}), listed({Value((x_70505 + 0.4)), Value(0.42)}), listed({Value((x_70505 + 0.46)), Value(0.0)})}), q2_70506}; invoke(t164352, NM(581), SITE(102409), t164353, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t164354 = B14_70493; ({ const Value t164355[] = {listed({listed({Value(2.24), Value(0.0)}), listed({Value(2.24), Value(0.55)}), listed({Value(2.14), Value(0.55)}), listed({Value(2.52), Value(0.86)}), listed({Value(2.9), Value(0.55)}), listed({Value(2.8), Value(0.55)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t164356[] = {listed({Value(190.0), Value(60.0), Value(46.0)})}; call(P15_70495, undefined, t164356, uint32_t(1)); })}; invoke(t164354, NM(581), SITE(102410), t164355, uint32_t(2)); }); });
(void)({ const Value t164357 = B14_70493; ({ const Value t164358[] = {Value(2.36), Value(0.12), Value(0.32), Value(0.34), ({ const Value t164359 = K2_70491; ({ const Value t164360[] = {({ const Value t164361 = K2_70491; ({ const Value t164362[] = {({ const Value t164363[] = {listed({Value(222.0), Value(168.0), Value(60.0)})}; call(P15_70495, undefined, t164363, uint32_t(1)); }), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.7 * num(C7_70499)))}; invoke(t164361, NM(556), SITE(102411), t164362, uint32_t(3)); }); })}; invoke(t164359, NM(555), SITE(102412), t164360, uint32_t(1)); }); }), Value(false)}; invoke(t164357, NM(120), SITE(102413), t164358, uint32_t(6)); }); });
(void)({ const Value t164364 = B14_70493; ({ const Value t164365[] = {listed({listed({listed({Value(2.6), Value(0.4)}), listed({Value(2.6), Value(1.05)})})}), Value(0.8), Value(0.8), listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t164364, NM(210), SITE(102414), t164365, uint32_t(4)); }); });
(void)({ const Value t164366[] = {B14_70493, T6_70494, Value((-3.6)), Value(0.5), listed({Value(186.0), Value(104.0), Value(70.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}; call(G.pot_2071, undefined, t164366, uint32_t(6)); });
return undefined;
}
// function 62289
Value w11217(const Call& c) { (void)c;     Value __70596 = c[0]; Value e_70597 = c[1]; 
return listed({listed({Value((4.6 + (num(e_70597) * 0.72))), Value(0.0)}), listed({Value((5.3 + (num(e_70597) * 0.72))), Value(1.5)})});
}
// front2 62706
Value w11234(const Call& c) { Globals& G = *now_; (void)c;     Value B14_70662 = c[0]; Value T6_70663 = c[1]; Value L5_70664 = c[2]; 
for (Walk t164814(L5_70664); t164814.next();) { const Value t164815 = listOf(t164814.now()); Value k_70665 = element(t164815, 0.0); Value x_70666 = element(t164815, 1.0);
{
if (equal(k_70665, TX(1810))) {
{
(void)({ const Value t164816 = B14_70662; ({ const Value t164817[] = {x_70666, Value(0.0), Value(1.3), Value(1.9), ({ const Value t164818 = T6_70663; ({ const Value t164819[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t164818, NM(876), SITE(102629), t164819, uint32_t(1)); }); })}; invoke(t164816, NM(120), SITE(102630), t164817, uint32_t(5)); }); });
(void)({ const Value t164820 = B14_70662; ({ const Value t164821[] = {add(x_70666, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t164822 = T6_70663; ({ const Value t164823[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t164822, NM(876), SITE(102631), t164823, uint32_t(1)); }); }), Value(false)}; invoke(t164820, NM(120), SITE(102632), t164821, uint32_t(6)); }); });
(void)({ const Value t164824 = B14_70662; ({ const Value t164825[] = {TX(11893), add(x_70666, Value(0.65)), Value(1.48), Value(0.3), TX(11907), Value(700.0), TX(11)}; invoke(t164824, NM(39), SITE(102633), t164825, uint32_t(7)); }); });
}
} else {
if (equal(k_70665, TX(5115))) {
{
(void)({ const Value t164826 = B14_70662; ({ const Value t164827[] = {x_70666, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t164826, NM(120), SITE(102634), t164827, uint32_t(5)); }); });
{ double e_70667 = 0.0;
for (; (e_70667 < 2.0); (e_70667 = (e_70667 + 1.0))) {
{ double q2_70668 = 0.0;
for (; (q2_70668 < 4.0); (q2_70668 = (q2_70668 + 1.0))) {
(void)({ const Value t164830 = B14_70662; ({ const Value t164831[] = {({ Value t164832 = add(x_70666, Value(0.08)); add(t164832, Value((q2_70668 * 0.35))); }), Value((0.06 + (e_70667 * 0.58))), Value(0.28), Value(0.46), ({ const Value t164833 = T6_70663; ({ const Value t164834[] = {(truthy(e_70667) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t164833, NM(876), SITE(102635), t164834, uint32_t(1)); }); }), Value(false)}; invoke(t164830, NM(120), SITE(102636), t164831, uint32_t(6)); }); });
} }
} }
(void)({ const Value t164835 = B14_70662; ({ const Value t164836[] = {listed({listed({listed({x_70666, Value(0.6)}), listed({add(x_70666, Value(1.5)), Value(0.6)})})})}; invoke(t164835, NM(210), SITE(102637), t164836, uint32_t(1)); }); });
}
} else {
if (equal(k_70665, TX(1090))) {
{
(void)({ const Value t164837 = B14_70662; ({ const Value t164838[] = {x_70666, Value(0.0), Value(0.8), Value(1.25), ({ const Value t164839 = T6_70663; ({ const Value t164840[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t164839, NM(876), SITE(102638), t164840, uint32_t(1)); }); })}; invoke(t164837, NM(120), SITE(102639), t164838, uint32_t(5)); }); });
{ double e_70669 = 0.0;
for (; (e_70669 < 3.0); (e_70669 = (e_70669 + 1.0))) {
(void)({ const Value t164842 = B14_70662; ({ const Value t164843[] = {add(x_70666, Value(0.08)), Value((0.18 + (e_70669 * 0.36))), Value(0.64), Value(0.28), ({ const Value t164844 = T6_70663; ({ const Value t164845[] = {(truthy(double(i32(e_70669) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t164844, NM(876), SITE(102640), t164845, uint32_t(1)); }); }), Value(false)}; invoke(t164842, NM(120), SITE(102641), t164843, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_70665, TX(11908))) {
{
(void)({ const Value t164846 = B14_70662; ({ const Value t164847[] = {x_70666, Value(0.0), Value(0.6), Value(0.38), ({ const Value t164848 = T6_70663; ({ const Value t164849[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t164848, NM(876), SITE(102642), t164849, uint32_t(1)); }); })}; invoke(t164846, NM(120), SITE(102643), t164847, uint32_t(5)); }); });
{ double q2_70670 = 0.0;
for (; (q2_70670 < 5.0); (q2_70670 = (q2_70670 + 1.0))) {
(void)({ const Value t164851 = B14_70662; ({ const Value t164852[] = {({ Value t164853 = add(x_70666, Value(0.05)); add(t164853, Value((q2_70670 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_70670) & i32(1.0))))), Value(0.1), ({ const Value t164854 = T6_70663; ({ const Value t164855[] = {(truthy(Jmod(q2_70670, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t164856 = T6_70663; ({ const Value t164857[] = {Value(80.0)}; invoke(t164856, NM(61), SITE(102644), t164857, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t164854, NM(876), SITE(102645), t164855, uint32_t(1)); }); })}; invoke(t164851, NM(349), SITE(102646), t164852, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_70665, TX(1734))) {
{
(void)({ const Value t164858 = B14_70662; ({ const Value t164859[] = {x_70666, Value(0.0), Value(0.42), Value(0.85), ({ const Value t164860 = T6_70663; ({ const Value t164861[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t164860, NM(876), SITE(102647), t164861, uint32_t(1)); }); })}; invoke(t164858, NM(120), SITE(102648), t164859, uint32_t(5)); }); });
(void)({ const Value t164862 = B14_70662; ({ const Value t164863[] = {Value((num(x_70666) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t164864 = T6_70663; ({ const Value t164865[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t164864, NM(876), SITE(102649), t164865, uint32_t(1)); }); })}; invoke(t164862, NM(120), SITE(102650), t164863, uint32_t(5)); }); });
}
} else {
if (equal(k_70665, TX(11909))) {
{
(void)({ const Value t164866 = B14_70662; ({ const Value t164867[] = {x_70666, Value(0.0), Value(0.95), Value(1.85), ({ const Value t164868 = T6_70663; ({ const Value t164869[] = {get(T6_70663, NM(1079), SITE(102651))}; invoke(t164868, NM(876), SITE(102652), t164869, uint32_t(1)); }); })}; invoke(t164866, NM(120), SITE(102653), t164867, uint32_t(5)); }); });
(void)({ const Value t164870 = B14_70662; ({ const Value t164871[] = {add(x_70666, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t164872 = T6_70663; ({ const Value t164873[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t164872, NM(876), SITE(102654), t164873, uint32_t(1)); }); }), Value(false)}; invoke(t164870, NM(120), SITE(102655), t164871, uint32_t(6)); }); });
{ double e_70671 = 0.0;
for (; (e_70671 < 3.0); (e_70671 = (e_70671 + 1.0))) {
{ double q2_70672 = 0.0;
for (; (q2_70672 < 3.0); (q2_70672 = (q2_70672 + 1.0))) {
(void)({ const Value t164876 = B14_70662; ({ const Value t164877[] = {({ Value t164878 = add(x_70666, Value(0.14)); add(t164878, Value((q2_70672 * 0.17))); }), Value((0.64 + (e_70671 * 0.33))), Value(0.11), Value(0.22), ({ const Value t164879 = T6_70663; ({ const Value t164880[] = {({ Value t164882 = G.GOODS2_2084; element(t164882, Jmod(({ double t164881 = (e_70671 * 3.0); (t164881 + q2_70672); }), 7.0)); })}; invoke(t164879, NM(876), SITE(102656), t164880, uint32_t(1)); }); }), Value(false)}; invoke(t164876, NM(120), SITE(102657), t164877, uint32_t(6)); }); });
} }
} }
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
// doorOf 62767
Value w11238(const Call& c) { Globals& G = *now_; (void)c;     Value world_70690 = c[0]; Value i_70691 = c[1]; 
Value R6_70692 = ({ const Value t164920[] = {world_70690, i_70691}; call(G.roomOf_2088, undefined, t164920, uint32_t(2)); });
return (truthy(R6_70692) ? ({ Value t164921 = element(get(R6_70692, NM(1073), SITE(102675)), 0.0); add(t164921, Value((num(element(get(R6_70692, NM(1073), SITE(102676)), 1.0)) / 2.0))); }) : ({ const Value t164925 = ({ Value t164923; t164923 = ({ const Value t164924 = get(get(world_70690, NM(104), SITE(102677)), NM(779), SITE(102678)); if (t164924.none()) goto L164922; get(t164924, NM(1073), SITE(102679)); }); L164922: t164923; }); !t164925.none() ? t164925 : Value(3.2); }));
}
// put 63144
Value w11284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_70881 = c[0]; Value U2_70882 = c[1]; Value go4_70883 = c[2]; Value v_70884 = c[3]; Value i_70885 = c[4]; Value things21_70886 = c[5]; Value dt_70887 = c[6]; 
double m3_70888 = (less(get(g_70881, NM(1068), SITE(103489)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_70889 = made(SHAPE(1763), {get(g_70881, NM(103), SITE(103490)), get(g_70881, NM(442), SITE(103491)), get(g_70881, NM(847), SITE(103492)), ({ 0.0; undefined; }), get(g_70881, NM(85), SITE(103493)), ({ const Value t165705[] = {g_70881}; call(G.width_2015, undefined, t165705, uint32_t(1)); })});
(void)({ Value t165709 = get(g_70881, NM(85), SITE(103494)); Value t165710 = ({ 0.0; undefined; }); f1164(o_70889, U2_70882, go4_70883, v_70884, t165709, t165710, ({ Value t165707; t165707 = ({ const Value t165708 = get(g_70881, NM(639), SITE(103495)); if (t165708.none()) goto L165706; get(t165708, NM(2697), SITE(103496)); }); L165706: t165707; })); });
Value b_70890 = ({ const Value t165711[] = {o_70889, get(i_70885, NM(103), SITE(103497))}; call(G.bodyOf2_2029, undefined, t165711, uint32_t(2)); });
for (Walk t165712(things21_70886); t165712.next();) { Value t_70891 = t165712.now();
for (Walk t165713((truthy(get(t_70891, NM(211), SITE(103498))) ? listed({Value(m3_70888), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t165713.next();) { Value e_70892 = t165713.now();
if ((f1163(b_70890, get(t_70891, NM(476), SITE(103499)), e_70892, undefined) && !({ Value t165714 = get(g_70881, NM(476), SITE(103500)); f1163(t165714, get(t_70891, NM(476), SITE(103501)), e_70892, undefined); }))) {
{
if (truthy(get(t_70891, NM(60), SITE(103502)))) {
(void)({ Value t165716; t165716 = ({ const Value t165717 = self; const Value t165718 = get(t165717, NM(2454), SITE(103503)); if (t165718.none()) goto L165715; ({ const Value t165719[] = {get(t_70891, NM(60), SITE(103504)), Value((30.0 - num(({ const Value t165720[] = {Value(({ Value t165721 = get(g_70881, NM(103), SITE(103505)); (num(t165721) - num(get(i_70885, NM(103), SITE(103506)))); })), get(g_70881, NM(442), SITE(103507))}; call(G.lat_2008, undefined, t165720, uint32_t(2)); })))), dt_70887, Value(true)}; call(t165718, t165717, t165719, uint32_t(4)); }); }); L165715: t165716; });
}
return Value(false);
}
}
}
}
(void)({ const Value t165722 = get(o_70889, NM(103), SITE(103508)); set(g_70881, NM(103), t165722, SITE(103509)); t165722; });
(void)({ const Value t165723 = get(o_70889, NM(125), SITE(103510)); set(g_70881, NM(442), t165723, SITE(103511)); t165723; });
(void)({ const Value t165724 = get(o_70889, NM(847), SITE(103512)); set(g_70881, NM(847), t165724, SITE(103513)); t165724; });
(void)({ const Value t165725 = g_70881; const Value t165727 = get(t165725, NM(374), SITE(103514)); const Value t165728 = add(t165727, go4_70883); set(t165725, NM(374), t165728, SITE(103515)); t165728; });
(void)({ const Value t165729 = b_70890; set(g_70881, NM(476), t165729, SITE(103516)); t165729; });
return Value(true);
}
// beastBy 63587
Value w11305(const Call& c) { (void)c;     Value kind3_70968 = c[0]; Value t165890 = c[1]; if (t165890.undef()) t165890 = Value(object()); Value o_70969 = t165890; 
return Value(function(w11306, "", 1, {o_70969, kind3_70968}, 0));
}
// function 68460
static Sleeper g11434(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71325 = c[0]; 
Value s2_71326 = ({ const Value t168096 = S44_71325; ({ const Value t168097[] = {Value((-1.0)), Value(1.0)}; invoke(t168096, NM(1128), SITE(105238), t168097, uint32_t(2)); }); }); const Value t168098 = listOf(get(S44_71325, NM(603), SITE(105239))); Value a2_71327 = element(t168098, 0.0); Value b_71328 = element(t168098, 1.0); Value c2_71329 = ({ const Value t168099 = S44_71325; ({ const Value t168100[] = {TX(1366), null, made(SHAPE(287), {(less(s2_71326, Value(0.0), 0) ? add(b_71328, Value(1.0)) : Value((num(a2_71327) - 1.0))), get(S44_71325, NM(493), SITE(105240))})}; invoke(t168099, NM(1130), SITE(105241), t168100, uint32_t(3)); }); });
(void)({ const Value t168101 = s2_71326; set(c2_71329, NM(370), t168101, SITE(105242)); t168101; });
(void)(co_await Each{({ const Value t168102 = c2_71329; ({ const Value t168103[] = {get(S44_71325, NM(7), SITE(105243)), get(S44_71325, NM(493), SITE(105244)), made(SHAPE(270), {Value(0.6)})}; invoke(t168102, NM(1127), SITE(105245), t168103, uint32_t(3)); }); })});
if (truthy(({ const Value t168104 = S44_71325; ({ const Value t168105[] = {Value(0.5)}; invoke(t168104, NM(124), SITE(105246), t168105, uint32_t(1)); }); }))) {
(void)({ const Value t168106 = S44_71325; ({ const Value t168107[] = {TX(11931), Value((-22.0)), c2_71329}; invoke(t168106, NM(1113), SITE(105247), t168107, uint32_t(3)); }); });
}
(void)({ const Value t168108 = TX(1720); set(c2_71329, NM(1152), t168108, SITE(105248)); t168108; });
{ double i_71330 = 0.0;
for (; (i_71330 < 4.0); (i_71330 = (i_71330 + 1.0))) {
{
(void)({ const double t168110 = (truthy(double(i32(i_71330) & i32(1.0))) ? 1.0 : 0.0); set(c2_71329, NM(990), Value(t168110), SITE(105249)); t168110; });
(void)(co_await Each{({ const Value t168111 = S44_71325; ({ const Value t168112[] = {({ const Value t168113 = S44_71325; ({ const Value t168114[] = {Value(2.0), Value(5.0)}; invoke(t168113, NM(126), SITE(105250), t168114, uint32_t(2)); }); })}; invoke(t168111, NM(1069), SITE(105251), t168112, uint32_t(1)); }); })});
}
} }
if (less(get(get(S44_71325, NM(219), SITE(105252)), NM(1153), SITE(105253)), Value(0.5), 1)) {
(void)({ const Value t168115 = S44_71325; ({ const Value t168116[] = {TX(1585), Value((-20.0)), c2_71329}; invoke(t168115, NM(1113), SITE(105254), t168116, uint32_t(3)); }); });
}
(void)({ const double t168117 = 0.0; set(c2_71329, NM(990), Value(t168117), SITE(105255)); t168117; });
(void)({ const Value t168118 = TX(1366); set(c2_71329, NM(1152), t168118, SITE(105256)); t168118; });
(void)(co_await Each{({ const Value t168119 = c2_71329; ({ const Value t168120[] = {(less(s2_71326, Value(0.0), 0) ? Value((num(element(get(S44_71325, NM(603), SITE(105257)), 0.0)) - 1.0)) : add(element(get(S44_71325, NM(603), SITE(105258)), 1.0), Value(1.0))), get(S44_71325, NM(493), SITE(105259)), made(SHAPE(270), {Value((truthy(({ const Value t168121 = S44_71325; ({ const Value t168122[] = {Value(0.3)}; invoke(t168121, NM(124), SITE(105260), t168122, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t168119, NM(1127), SITE(105261), t168120, uint32_t(3)); }); })});
(void)({ const bool t168123 = true; set(c2_71329, NM(1135), Value(t168123), SITE(105262)); t168123; });
co_return undefined;
}
Value w11434(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11434(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hx4 69413
Value w11470(const Call& c) { (void)c;     Value s2_71439 = c[0]; 
return ({ const Value t168704 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t168705[] = {Value(function(w11471, "", 1, {s2_71439}, 2))}; invoke(t168704, NM(16), SITE(105677), t168705, uint32_t(1)); }); });
}
// cap 70227
Value w11569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_71760 = get(self, NM(2282), SITE(106749));
return (!truthy(M7_71760) ? Value(1.0) : (truthy(get(M7_71760, NM(989), SITE(106751))) ? Value(1.0) : get(M7_71760, NM(3), SITE(106750))));
}
// clothes 70481
Value w11633(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71978 = c[0]; Value a2_71979 = c[1]; 
return (!truthy(({ const Value t170409[] = {K2_71978, a2_71979}; call(G.outside_2209, undefined, t170409, uint32_t(2)); })) ? null : (truthy(get(a2_71979, NM(1152), SITE(107248))) ? ({ const Value t170407 = ({ const Value t170404[] = {({ Value t170405 = G.BEASTS_1948; element(t170405, get(a2_71979, NM(1152), SITE(107246))); })}; call(G.DRESS_2042, undefined, t170404, uint32_t(1)); }); !truthy(t170407) ? t170407 : ({ const Value t170406[] = {get(a2_71979, NM(80), SITE(107247))}; call(G.coat_2043, undefined, t170406, uint32_t(1)); }); }) : ({ const Value t170408[] = {K2_71978, a2_71979}; call(G.outfit_2045, undefined, t170408, uint32_t(2)); })));
}
// bars4 71443
Value w11731(const Call& c) { (void)c;     Value l_72670 = c[0]; 
return ({ const Value t171817 = ({ const Value t171815 = l_72670; ({ const Value t171816[] = {Value(function(w11732, "", 1, {}, 2))}; invoke(t171815, NM(16), SITE(108119), t171816, uint32_t(1)); }); }); ({ const Value t171818[] = {TX(2)}; invoke(t171817, NM(17), SITE(108120), t171818, uint32_t(1)); }); });
}
// function 72308
Value w11758(const Call& c) { (void)c;     Value q2_72818 = c[0]; 
return get(q2_72818, NM(493), SITE(108421));
}
// creeper 72586
Value w11799(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_2420;
}
// S11 72632
Value w11839(const Call& c) { (void)c;     Value t_72840 = c[0]; 
return Value(({ double t172156 = (num(t_72840) * num(t_72840)); (t172156 * (3.0 - (2.0 * num(t_72840)))); }));
}
// wipe2 73413
Value w11907(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73493 = c[0]; 
(void)(G.held2_2286 = Value(({ Value t173028 = G.held2_2286; (num(t173028) - num(({ const Value t173027[] = {q2_73493}; call(G.size_2288, undefined, t173027, uint32_t(1)); }))); })));
(void)({ Value t173031 = get(q2_73493, NM(907), SITE(108539)); ({ const double t173030 = ({ const double t173029 = 0.0; set(get(q2_73493, NM(907), SITE(108537)), NM(42), Value(t173029), SITE(108538)); t173029; }); set(t173031, NM(29), Value(t173030), SITE(108540)); t173030; }); });
return undefined;
}
// function 76037
Value w12054(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_74187 = c.fn->held_()[0]; const double blow3_74198 = num(c.fn->held_()[1]); const Value wh_74201 = c.fn->held_()[2]; const Value q2_74191 = c.fn->held_()[3]; const Value L5_74189 = c.fn->held_()[4]; const Value h4_74194 = c.fn->held_()[5]; const Value time_74190 = c.fn->held_()[6]; const Value P15_74192 = c.fn->held_()[7]; const Value K2_74183 = c.fn->held_()[8]; const Value st6_74195 = c.fn->held_()[9];   
(void)({ const Value t175530 = c2_74187; invoke(t175530, NM(119), SITE(110838), nullptr, uint32_t(0)); });
(void)({ const Value t175531 = c2_74187; ({ const Value t175532[] = {Value((-3.0)), Value(0.0)}; invoke(t175531, NM(326), SITE(110839), t175532, uint32_t(2)); }); });
(void)({ const Value t175533 = c2_74187; ({ const Value t175534[] = {Value((-3.0)), Value(1.95)}; invoke(t175533, NM(276), SITE(110840), t175534, uint32_t(2)); }); });
(void)({ const Value t175535 = c2_74187; ({ const Value t175536[] = {Value(3.0), Value(0.0)}; invoke(t175535, NM(326), SITE(110841), t175536, uint32_t(2)); }); });
(void)({ const Value t175537 = c2_74187; ({ const Value t175538[] = {Value(3.0), Value(1.95)}; invoke(t175537, NM(276), SITE(110842), t175538, uint32_t(2)); }); });
(void)({ const Value t175539 = c2_74187; ({ const Value t175540[] = {Value((-3.0)), Value(1.9)}; invoke(t175539, NM(326), SITE(110843), t175540, uint32_t(2)); }); });
(void)({ const Value t175541 = c2_74187; ({ const Value t175542[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_74198)))), Value(3.0), Value(1.9)}; invoke(t175541, NM(327), SITE(110844), t175542, uint32_t(4)); }); });
(void)({ const Value t175543 = c2_74187; invoke(t175543, NM(291), SITE(110845), nullptr, uint32_t(0)); });
double hung3_74216 = ({ double t175547 = ({ double t175546 = (1.0 - num(wh_74201)); (t175546 * (1.0 - ({ Value t175545 = ({ const Value t175544[] = {get(q2_74191, NM(489), SITE(110846)), Value(0.15), Value(0.35)}; call(G.ease_267, undefined, t175544, uint32_t(3)); }); (num(t175545) * f12052(0.1, 0.25, undefined, st6_74195)); }))); }); (t175547 * f12052(0.6, 0.9, get(L5_74189, NM(65), SITE(110847)), st6_74195)); });
if ((hung3_74216 < 0.02)) {
return undefined;
}
double n3_74217 = 5.0; double last4_74218 = double(i32((num(({ const Value t175548[] = {Value(3.0)}; call(h4_74194, undefined, t175548, uint32_t(1)); })) * n3_74217)) | i32(0.0));
{ double j_74219 = 0.0;
for (; (j_74219 < n3_74217); (j_74219 = (j_74219 + 1.0))) {
{
Value k_74220 = ((j_74219 == last4_74218) ? Value(3.0) : ({ Value t175552 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t175552, Jmod(({ double t175551 = j_74219; (t175551 + double(i32((num(({ const Value t175550[] = {Value(9.0)}; call(h4_74194, undefined, t175550, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_74221 = ((j_74219 == last4_74218) ? 1.4 : (0.3 + (0.5 * num(({ const Value t175553[] = {Value((20.0 + j_74219))}; call(h4_74194, undefined, t175553, uint32_t(1)); })))));
double a__74222 = (hung3_74216 * f12052((gone2_74221 - 0.05), gone2_74221, undefined, st6_74195));
if ((a__74222 < 0.02)) {
continue;
}
double X_74223 = ((-2.2) + (j_74219 * 1.1));
(void)({ const Value t175554 = c2_74187; invoke(t175554, NM(35), SITE(110848), nullptr, uint32_t(0)); });
(void)({ const double t175555 = a__74222; set(c2_74187, NM(30), Value(t175555), SITE(110849)); t175555; });
(void)({ const Value t175556 = c2_74187; ({ const Value t175557[] = {Value(X_74223), Value((1.76 + (0.02 * Jpow((j_74219 - 2.0), 2.0))))}; invoke(t175556, NM(187), SITE(110850), t175557, uint32_t(2)); }); });
double a2_74224 = ({ double t175560 = (blow3_74198 * (1.25 + (0.2 * std::sin(({ double t175558 = (num(time_74190) * 5.0); (t175558 + j_74219); }))))); (t175560 + (0.06 * std::sin(({ double t175559 = (num(time_74190) * 1.3); (t175559 + j_74219); })))); });
(void)({ const Value t175561 = c2_74187; ({ const Value t175562[] = {({ const Value t175563[] = {Value(a2_74224), Value((-1.7)), Value(1.7)}; call(G.clamp4_264, undefined, t175563, uint32_t(3)); })}; invoke(t175561, NM(279), SITE(110851), t175562, uint32_t(1)); }); });
(void)({ const Value t175564 = c2_74187; ({ const Value t175565[] = {Value((equal(k_74220, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t175564, NM(188), SITE(110852), t175565, uint32_t(2)); }); });
(void)({ const Value t175566 = self; ({ const Value t175567[] = {c2_74187, P15_74192, k_74220, Value((std::sin(num(({ Value t175570 = (truthy(get(K2_74183, NM(639), SITE(110854))) ? ({ const Value t175568 = K2_74183; ({ const Value t175569[] = {TX(12061), Value((3.0 + (8.0 * std::fabs(blow3_74198))))}; invoke(t175568, NM(639), SITE(110853), t175569, uint32_t(2)); }); }) : Value((num(time_74190) * 5.0))); add(t175570, Value((j_74219 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_74198))))), Value((std::sin(({ double t175571 = (num(time_74190) * 4.4); (t175571 + j_74219); })) * std::fabs(blow3_74198)))}; invoke(t175566, NM(3213), SITE(110855), t175567, uint32_t(5)); }); });
(void)({ const Value t175572 = c2_74187; invoke(t175572, NM(40), SITE(110856), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// e 77620
Value w12175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75396 = c[0]; Value b_75397 = c[1]; Value r4_75398 = c[2]; Value q2_75399 = c[3]; Value f3_75400 = c[4]; Value t177927 = c[5]; if (t177927.undef()) t177927 = Value(1.0); Value s2_75401 = t177927; Value lw_75402 = c[6]; 
Value x_75403 = get(self, NM(7), SITE(112839));
(void)({ const Value t177928 = x_75403; invoke(t177928, NM(119), SITE(112840), nullptr, uint32_t(0)); });
(void)({ const Value t177929 = x_75403; ({ const Value t177930[] = {a2_75396, b_75397, r4_75398, q2_75399, Value(0.0), Value(0.0), Value(G.TAU29_2397)}; invoke(t177929, NM(324), SITE(112841), t177930, uint32_t(7)); }); });
if (truthy(f3_75400)) {
{
(void)({ const Value t177931 = f3_75400; set(x_75403, NM(27), t177931, SITE(112842)); t177931; });
(void)({ const Value t177932 = x_75403; invoke(t177932, NM(204), SITE(112843), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t177933 = self; ({ const Value t177934[] = {s2_75401, lw_75402}; invoke(t177933, NM(190), SITE(112844), t177934, uint32_t(2)); }); });
return undefined;
}
// car 77677
Value w12183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75446 = c[0]; Value a2_75447 = c[1]; Value b_75448 = c[2]; Value s2_75449 = c[3]; Value t177979 = c[4]; if (t177979.undef()) t177979 = Value(object()); Value o_75450 = t177979; 
Value x_75451 = get(self, NM(7), SITE(112876));
(void)({ const Value t177980 = x_75451; invoke(t177980, NM(35), SITE(112877), nullptr, uint32_t(0)); });
(void)({ const Value t177981 = x_75451; ({ const Value t177982[] = {a2_75447, b_75448}; invoke(t177981, NM(187), SITE(112878), t177982, uint32_t(2)); }); });
(void)({ const Value t177983 = x_75451; ({ const Value t177984[] = {Value((1.0 / num(get(self, NM(152), SITE(112879))))), Value(((-1.0) / num(get(self, NM(152), SITE(112880)))))}; invoke(t177983, NM(188), SITE(112881), t177984, uint32_t(2)); }); });
(void)({ double t177988 = (num(get(self, NM(152), SITE(112882))) * num(s2_75449)); f301(x_75451, i_75446, Value(0.0), Value(0.0), Value(t177988), ({ Obj* t177985 = object(3); t177985->put(NM(362), Value(false)); copyInto(t177985, o_75450); copyInto(t177985, (({ Value t177987 = get(o_75450, NM(1223), SITE(112884)); !equal(t177987, ({ 0.0; undefined; })); }) ? made(SHAPE(1869), {({ const Value t177986[] = {i_75446, get(o_75450, NM(1223), SITE(112883))}; call(G.paintOf_378, undefined, t177986, uint32_t(2)); })}) : Value(object()))); Value{t177985}; })); });
(void)({ const Value t177989 = x_75451; invoke(t177989, NM(40), SITE(112885), nullptr, uint32_t(0)); });
return undefined;
}
// clip 77685
Value w12184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75452 = c[0]; Value b_75453 = c[1]; Value w_75454 = c[2]; Value h4_75455 = c[3]; Value f3_75456 = c[4]; Value t177990 = c[5]; if (t177990.undef()) t177990 = Value(0.0); Value r4_75457 = t177990; 
Value x_75458 = get(self, NM(7), SITE(112886));
(void)({ const Value t177991 = x_75458; invoke(t177991, NM(35), SITE(112887), nullptr, uint32_t(0)); });
(void)({ const Value t177992 = x_75458; invoke(t177992, NM(119), SITE(112888), nullptr, uint32_t(0)); });
if (truthy(r4_75457)) { (void)({ const Value t177993 = x_75458; ({ const Value t177994[] = {a2_75452, b_75453, w_75454, h4_75455, r4_75457}; invoke(t177993, NM(1626), SITE(112889), t177994, uint32_t(5)); }); });
 } else { (void)({ const Value t177995 = x_75458; ({ const Value t177996[] = {a2_75452, b_75453, w_75454, h4_75455}; invoke(t177995, NM(120), SITE(112890), t177996, uint32_t(4)); }); });
 }
(void)({ const Value t177997 = x_75458; invoke(t177997, NM(121), SITE(112891), nullptr, uint32_t(0)); });
(void)({ const Value t177998[] = {self}; call(f3_75456, undefined, t177998, uint32_t(1)); });
(void)({ const Value t177999 = x_75458; invoke(t177999, NM(40), SITE(112892), nullptr, uint32_t(0)); });
return undefined;
}
// function 78546
Value w12288(const Call& c) { (void)c;   const Value G22_75775 = c.fn->held_()[0]; const Value j_75777 = c.fn->held_()[1]; const Value o_75778 = c.fn->held_()[2];  Value p2_75779 = c[0]; 
(void)({ const Value t178987 = p2_75779; ({ const Value t178988[] = {Value((num(get(G22_75775, NM(166), SITE(113424))) - 0.06)), add(Value((0.79 - num(get(G22_75775, NM(61), SITE(113425))))), j_75777), Value(function(w12289, "", 1, {o_75778}, 2))}; invoke(t178987, NM(664), SITE(113426), t178988, uint32_t(3)); }); });
(void)({ const Value t178989 = p2_75779; ({ const Value t178990[] = {Value(0.66), Value((1.45 - num(get(G22_75775, NM(61), SITE(113427))))), Value(function(w12290, "", 1, {o_75778}, 2))}; invoke(t178989, NM(664), SITE(113428), t178990, uint32_t(3)); }); });
return undefined;
}
// put7 79421
Value w12363(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_76042 = c.fn->held_()[0]; const Value dir_76048 = c.fn->held_()[1]; const Value rnd5_76051 = c.fn->held_()[2]; const Value ds_76045 = c.fn->held_()[3]; const Value col_76047 = c.fn->held_()[4];  Value o_76059 = c[0]; 
if (({ Value t179477 = lengthOf(get(self, NM(117), SITE(113641)), SITE(113642)); less(t179477, Value(G.MOST8_2527), 0); })) {
(void)({ const Value t179478 = get(self, NM(117), SITE(113643)); ({ const Value t179479[] = {({ Obj* t179480 = object(10); t179480->put(NM(477), Value((num(X_76042) - ((num(dir_76048) * num(call(rnd5_76051, undefined, nullptr, uint32_t(0)))) * num(ds_76045))))); t179480->put(NM(140), Value((0.05 + (0.08 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))))); t179480->put(NM(174), Value(0.0)); t179480->put(NM(203), Value(false)); t179480->put(NM(83), TX(2766)); t179480->put(NM(178), col_76047); t179480->put(NM(127), call(rnd5_76051, undefined, nullptr, uint32_t(0))); t179480->put(NM(126), Value(Jmod(({ const Value t179481 = self; const double t179483 = num(get(t179481, NM(126), SITE(113644))); const double t179484 = (t179483 + 1.0); set(t179481, NM(126), Value(t179484), SITE(113645)); t179483; }), 3.0))); t179480->put(NM(103), Value(1.0)); copyInto(t179480, o_76059); Value{t179480}; })}; invoke(t179478, NM(2), SITE(113646), t179479, uint32_t(1)); }); });
}
return undefined;
}
// soil 79586
Value w12379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76207 = c[0]; Value s2_76208 = c[1]; 
const Value t179839 = K2_76207; needObject(t179839); Value L5_76209 = get(t179839, NM(207), SITE(113951)); Value mixc18_76210 = get(t179839, NM(556), SITE(113952)); Value world_76211 = get(t179839, NM(500), SITE(113953)); Value S44_76212 = ({ const Value t179843 = ({ Value t179841; t179841 = ({ const Value t179842 = get(world_76211, NM(1902), SITE(113954)); if (t179842.none()) goto L179840; get(t179842, NM(93), SITE(113955)); }); L179840: t179841; }); !truthy(t179843) ? t179843 : get(world_76211, NM(1902), SITE(113956)); }); Value c2_76213 = ({ const Value t179844[] = {({ const Value t179845[] = {({ const Value t179846 = L5_76209; ({ const Value t179847[] = {(truthy(S44_76212) ? get(S44_76212, NM(168), SITE(113957)) : ({ const Value t179848[] = {get(world_76211, NM(104), SITE(113958)), ({ const Value t179849 = world_76211; ({ const Value t179850[] = {s2_76208}; invoke(t179849, NM(690), SITE(113959), t179850, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t179848, uint32_t(2)); }))}; invoke(t179846, NM(193), SITE(113960), t179847, uint32_t(1)); }); }), get(L5_76209, NM(104), SITE(113961)), Value((0.15 * num(get(L5_76209, NM(65), SITE(113962)))))}; call(mixc18_76210, undefined, t179845, uint32_t(3)); }), ({ const Value t179851[] = {get(L5_76209, NM(579), SITE(113963)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L5_76209, NM(576), SITE(113964)))))}; call(mixc18_76210, undefined, t179851, uint32_t(3)); }), Value((0.32 + (equal(({ Value t179853; t179853 = ({ const Value t179854 = S44_76212; if (t179854.none()) goto L179852; get(t179854, NM(749), SITE(113966)); }); L179852: t179853; }), TX(2605)) ? (0.3 * num(get(L5_76209, NM(576), SITE(113965)))) : 0.0)))}; call(mixc18_76210, undefined, t179844, uint32_t(3)); });
return (truthy(S44_76212) ? ({ const Value t179855[] = {c2_76213, ({ const Value t179856 = get(S44_76212, NM(168), SITE(113967)); ({ const Value t179857[] = {Value(function(w12380, "", 1, {}, 2))}; invoke(t179856, NM(16), SITE(113968), t179857, uint32_t(1)); }); }), Value((0.85 * num(get(L5_76209, NM(65), SITE(113969)))))}; call(mixc18_76210, undefined, t179855, uint32_t(3)); }) : c2_76213);
}
// area4 81840
Value w12517(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76978 = c[0]; Value l_76979 = c[1]; Value X_76980 = c[2]; Value Y_76981 = c[3]; Value m3_76982 = c[4]; Value t181332 = c[5]; if (t181332.undef()) t181332 = Value(1.0); Value wide4_76983 = t181332; 
if (truthy(({ const bool t181333 = (equal(get(c2_76978, NM(522), SITE(114885)), Value(true)) && less(m3_76982, Value(2.0), 1)); !t181333 ? Value(t181333) : get(l_76979, NM(51), SITE(114886)); }))) {
(void)({ const Value t181334 = c2_76978; ({ const Value t181335[] = {({ const Value t181336[] = {get(l_76979, NM(51), SITE(114887))}; call(G.massOf_283, undefined, t181336, uint32_t(1)); }), X_76980, Y_76981, m3_76982, wide4_76983, G.BEND_2670}; invoke(t181334, NM(1455), SITE(114888), t181335, uint32_t(6)); }); });
} else {
(void)({ const Value t181337[] = {c2_76978, l_76979, X_76980, Y_76981, m3_76982, wide4_76983}; call(G.poly_2672, undefined, t181337, uint32_t(6)); });
}
return undefined;
}
// function 87184
Value w12559(const Call& c) { (void)c;     Value v2_77312 = c[0]; 
return Value((num(v2_77312) * 0.93));
}
// X 87674
Value f12610(Value z_77652, Value i_77648, double dir_77649) { 
return ({ Value t183073 = get(i_77648, NM(103), SITE(115952)); add(t183073, Value(((dir_77649 * (num(z_77652) - 50.0)) * 0.22))); });
}
Value w12610(const Call& c) { (void)c; const Value i_77648 = c.fn->held_()[0]; const double dir_77649 = num(c.fn->held_()[1]); return Value(f12610(c[0], i_77648, dir_77649)); }
// shoreAt 88034
Value w12651(const Call& c) { Globals& G = *now_; (void)c;     Value w_77833 = c[0]; Value X_77834 = c[1]; 
if ((!equal(G.shoresOf_2751, w_77833) || less(get(G.SHORES_2750, NM(111), SITE(116281)), Value(4000.0), 1))) {
{
(void)({ const Value t183638 = G.SHORES_2750; invoke(t183638, NM(530), SITE(116282), nullptr, uint32_t(0)); });
(void)(G.shoresOf_2751 = w_77833);
}
}
Value v_77835 = ({ const Value t183639 = G.SHORES_2750; ({ const Value t183640[] = {X_77834}; invoke(t183639, NM(75), SITE(116283), t183640, uint32_t(1)); }); });
if (({ Value t183641 = v_77835; equal(t183641, ({ 0.0; undefined; })); })) {
(void)({ const Value t183642 = G.SHORES_2750; ({ const Value t183643[] = {X_77834, (v_77835 = ({ const Value t183644[] = {w_77833, X_77834}; call(G.far3_1205, undefined, t183644, uint32_t(2)); }))}; invoke(t183642, NM(76), SITE(116284), t183643, uint32_t(2)); }); });
}
return v_77835;
}
// function 88201
Value w12683(const Call& c) { (void)c;   const Value c2_77934 = c.fn->held_()[0];   
return ({ const Value t183920 = c2_77934; invoke(t183920, NM(204), SITE(116436), nullptr, uint32_t(0)); });
}
// function 88644
Value w12719(const Call& c) { Globals& G = *now_; (void)c;     Value e_78109 = c[0]; 
return ({ const Value t184088 = ({ const Value t184087[] = {e_78109}; call(G.open3_2775, undefined, t184087, uint32_t(1)); }); !truthy(t184088) ? t184088 : Value(less(get(get(e_78109, NM(501), SITE(116583)), NM(42), SITE(116584)), Value(1450.0), 1)); });
}
// stick 89693
Value w12835(const Call& c) { (void)c;     Value x02_78597 = c[0]; Value y02_78598 = c[1]; Value x12_78599 = c[2]; Value y12_78600 = c[3]; Value w0_78601 = c[4]; Value t185145 = c[5]; if (t185145.undef()) t185145 = w0_78601; Value w1_78602 = t185145; 
double d_78603 = ({ const double t185147 = ({ double t185146 = (num(x12_78599) - num(x02_78597)); Jhypot(t185146, (num(y12_78600) - num(y02_78598))); }); truthy(t185147) ? t185147 : 1.0; }); double a2_78604 = ((-(num(y12_78600) - num(y02_78598))) / d_78603); double b_78605 = ((num(x12_78599) - num(x02_78597)) / d_78603);
return listed({listed({add(x02_78597, Value((a2_78604 * num(w0_78601)))), add(y02_78598, Value((b_78605 * num(w0_78601))))}), listed({add(x12_78599, Value((a2_78604 * num(w1_78602)))), add(y12_78600, Value((b_78605 * num(w1_78602))))}), listed({Value((num(x12_78599) - (a2_78604 * num(w1_78602)))), Value((num(y12_78600) - (b_78605 * num(w1_78602))))}), listed({Value((num(x02_78597) - (a2_78604 * num(w0_78601)))), Value((num(y02_78598) - (b_78605 * num(w0_78601))))})});
}
// function 90978
Value w12944(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79237 = c.fn->held_()[0]; const Value P15_79240 = c.fn->held_()[1]; const Value q2_79238 = c.fn->held_()[2]; const Value T6_79239 = c.fn->held_()[3];   
(void)({ const Value t187044[] = {K2_79237, P15_79240, Value(0.0), get(q2_79238, NM(495), SITE(118388))}; call(G.lyingDog_2869, undefined, t187044, uint32_t(4)); });
if (less(({ const Value t187045 = T6_79239; ({ const Value t187046[] = {Value(2.0)}; invoke(t187045, NM(61), SITE(118389), t187046, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187047[] = {K2_79237, P15_79240, Value(2.4), add(get(q2_79238, NM(495), SITE(118390)), Value(1.0))}; call(G.lyingDog_2869, undefined, t187047, uint32_t(4)); });
}
return undefined;
}
// patrol 91061
Value w12956(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79305 = c[0]; Value q2_79306 = c[1]; Value T6_79307 = c[2]; 
Value fast_79308 = ({ const Value t187253 = ({ const Value t187251 = get(get(K2_79305, NM(501), SITE(118515)), NM(733), SITE(118516)); !truthy(t187251) ? t187251 : Value(({ double t187250 = (num(get(K2_79305, NM(296), SITE(118517))) * 3.6); (t187250 > (num(get(get(K2_79305, NM(501), SITE(118518)), NM(733), SITE(118519))) * 1.12)); })); }); !truthy(t187253) ? t187253 : Value((std::fabs(({ Value t187252 = get(K2_79305, NM(103), SITE(118520)); (num(t187252) - num(get(q2_79306, NM(103), SITE(118521)))); })) < 130.0)); });
(void)({ const Value t187254 = K2_79305; ({ const Value t187255[] = {made(SHAPE(1933), {(truthy(get(G.CARS_1592, NM(2874), SITE(118522))) ? TX(12593) : TX(755)), get(q2_79306, NM(103), SITE(118523)), Value(1.0), Value(0.0), Value(4.7), TX(717), TX(715), TX(741), Value(true), Value(0.0), fast_79308, Value(1.0)}), get(q2_79306, NM(493), SITE(118524)), get(get(K2_79305, NM(500), SITE(118525)), NM(42), SITE(118526))}; invoke(t187254, NM(1596), SITE(118527), t187255, uint32_t(3)); }); });
const Value t187256 = K2_79305; needObject(t187256); Value c2_79309 = get(t187256, NM(186), SITE(118528)); Value P15_79310 = ({ const Value t187257[] = {K2_79305, q2_79306, T6_79307}; call(G.straight2_2864, undefined, t187257, uint32_t(3)); });
if (!truthy(get(G.CARS_1592, NM(2874), SITE(118529)))) {
(void)({ const Value t187258 = P15_79310; ({ const Value t187259[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t187260 = T6_79307; ({ const Value t187261[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t187260, NM(204), SITE(118530), t187261, uint32_t(1)); }); }), Value(false)}; invoke(t187258, NM(476), SITE(118531), t187259, uint32_t(6)); }); });
}
if (truthy(fast_79308)) {
(void)({ const Value t187262[] = {K2_79305, ({ const Value t187263 = P15_79310; ({ const Value t187264[] = {Value((-0.4))}; invoke(t187263, NM(477), SITE(118532), t187264, uint32_t(1)); }); }), ({ const Value t187265 = P15_79310; ({ const Value t187266[] = {Value(1.5)}; invoke(t187265, NM(560), SITE(118533), t187266, uint32_t(1)); }); }), Value((5.0 * num(get(T6_79307, NM(302), SITE(118534))))), ((Jmod((num(get(K2_79305, NM(502), SITE(118535))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow2_2826, undefined, t187262, uint32_t(6)); });
}
(void)({ c2_79309; undefined; });
(void)({ const Value t187267 = K2_79305; ({ const Value t187268[] = {Value((num(get(q2_79306, NM(103), SITE(118536))) - 3.4)), get(q2_79306, NM(493), SITE(118537)), made(SHAPE(1934), {TX(12594), TX(12595), TX(12596), Value(2.0), TX(749), TX(498), Value((-1.0))})}; invoke(t187267, NM(505), SITE(118538), t187268, uint32_t(3)); }); });
return undefined;
}
// function 91152
Value w12965(const Call& c) { (void)c;   const Value a2_79385 = c.fn->held_()[0];  Value e_79386 = c[0]; 
return listed({listed({Value((num(a2_79385) - (std::cos((num(e_79386) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_79386) * 0.785)) * 0.6)))}), listed({add(a2_79385, Value((std::cos((num(e_79386) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_79386) * 0.785)) * 0.6)))})});
}
// duel 91159
Value w12966(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79387 = c[0]; Value q2_79388 = c[1]; Value T6_79389 = c[2]; 
double t_79390 = Jmod(num(get(K2_79387, NM(502), SITE(118674))), 24.0); bool down5_79391 = ((t_79390 > 15.0) && (t_79390 < 21.0)); bool shot2_79392 = ((t_79390 > 14.7) && (t_79390 < 15.0));
for (Walk t187480(listed({Value((-1.0)), Value(1.0)})); t187480.next();) { Value d_79393 = t187480.now();
{
Value X_79394 = ({ Value t187481 = get(q2_79388, NM(103), SITE(118675)); add(t187481, Value((num(d_79393) * 6.5))); }); bool fall3_79395 = (less(d_79393, Value(0.0), 1) && down5_79391);
if (!fall3_79395) {
(void)({ const Value t187482 = K2_79387; ({ const Value t187483[] = {X_79394, get(q2_79388, NM(493), SITE(118676)), made(SHAPE(1934), {(less(d_79393, Value(0.0), 0) ? TX(12598) : TX(12599)), TX(12471), TX(12596), Value(2.0), (less(d_79393, Value(0.0), 0) ? TX(12600) : TX(12601)), (((t_79390 > 14.4) && (t_79390 < 21.0)) ? TX(530) : TX(500)), Value((-num(d_79393)))})}; invoke(t187482, NM(505), SITE(118677), t187483, uint32_t(3)); }); });
} else {
{
Value P15_79396 = ({ const Value t187484[] = {K2_79387, ({ const Value t187485 = K2_79387; ({ const Value t187486[] = {X_79394, get(q2_79388, NM(493), SITE(118678))}; invoke(t187485, NM(592), SITE(118679), t187486, uint32_t(2)); }); }), get(T6_79389, NM(8), SITE(118680)), get(T6_79389, NM(302), SITE(118681)), get(T6_79389, NM(190), SITE(118682))}; call(G.pen4_2825, undefined, t187484, uint32_t(5)); });
(void)({ const Value t187487 = P15_79396; ({ const Value t187488[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t187489 = T6_79389; ({ const Value t187490[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t187489, NM(204), SITE(118683), t187490, uint32_t(1)); }); })}; invoke(t187487, NM(562), SITE(118684), t187488, uint32_t(2)); }); });
(void)({ const Value t187491 = P15_79396; ({ const Value t187492[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t187493 = T6_79389; ({ const Value t187494[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t187493, NM(204), SITE(118685), t187494, uint32_t(1)); }); }), Value(true)}; invoke(t187491, NM(349), SITE(118686), t187492, uint32_t(5)); }); });
(void)({ const Value t187495 = P15_79396; ({ const Value t187496[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t187497 = T6_79389; ({ const Value t187498[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t187497, NM(204), SITE(118687), t187498, uint32_t(1)); }); })}; invoke(t187495, NM(562), SITE(118688), t187496, uint32_t(2)); }); });
}
}
if (shot2_79392) {
{
Value P15_79397 = ({ const Value t187499[] = {K2_79387, ({ const Value t187500 = K2_79387; ({ const Value t187501[] = {X_79394, get(q2_79388, NM(493), SITE(118689))}; invoke(t187500, NM(592), SITE(118690), t187501, uint32_t(2)); }); }), get(T6_79389, NM(8), SITE(118691)), get(T6_79389, NM(302), SITE(118692)), get(T6_79389, NM(190), SITE(118693)), Value((-num(d_79393)))}; call(G.pen4_2825, undefined, t187499, uint32_t(6)); });
(void)({ const Value t187502[] = {K2_79387, ({ const Value t187503 = P15_79397; ({ const Value t187504[] = {Value(0.8)}; invoke(t187503, NM(477), SITE(118694), t187504, uint32_t(1)); }); }), ({ const Value t187505 = P15_79397; ({ const Value t187506[] = {Value(1.15)}; invoke(t187505, NM(560), SITE(118695), t187506, uint32_t(1)); }); }), Value((1.2 * num(get(T6_79389, NM(302), SITE(118696))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow2_2826, undefined, t187502, uint32_t(6)); });
}
}
}
}
{ double j_79398 = 0.0;
for (; (j_79398 < 6.0); (j_79398 = (j_79398 + 1.0))) {
(void)({ const Value t187508 = K2_79387; ({ const Value t187509[] = {Value(({ double t187510 = (num(get(q2_79388, NM(103), SITE(118697))) - 5.0); (t187510 + (j_79398 * 1.9)); })), add(get(q2_79388, NM(493), SITE(118698)), Value(2.4)), ({ Obj* t187511 = object(6); copyInto(t187511, ({ const Value t187512 = K2_79387; ({ const Value t187513[] = {({ Value t187514 = get(q2_79388, NM(495), SITE(118699)); add(t187514, Value(j_79398)); })}; invoke(t187512, NM(631), SITE(118700), t187513, uint32_t(1)); }); })); t187511->put(NM(297), Value(double(i32(j_79398) & i32(1.0)))); t187511->put(NM(469), TX(12602)); t187511->put(NM(361), (truthy(({ const bool t187515 = down5_79391; !t187515 ? Value(t187515) : Value(Jmod(j_79398, 2.0)); })) ? TX(1413) : TX(500))); t187511->put(NM(84), ((j_79398 == 2.0) ? TX(1075) : ({ 0.0; undefined; }))); t187511->put(NM(370), Value(((j_79398 < 3.0) ? 1.0 : (-1.0)))); Value{t187511}; })}; invoke(t187508, NM(505), SITE(118701), t187509, uint32_t(3)); }); });
} }
return undefined;
}
// function 94774
Value w13251(const Call& c) { (void)c;   const Value K2_80786 = c.fn->held_()[0]; const Value i_80787 = c.fn->held_()[1];  Value X_80797 = c[0]; 
return ({ const Value t190787 = get(K2_80786, NM(104), SITE(120593)); ({ const Value t190788[] = {X_80797, Value((num(get(i_80787, NM(493), SITE(120594))) - 1.0))}; invoke(t190787, NM(81), SITE(120595), t190788, uint32_t(2)); }); });
}
// function 95174
Value w13306(const Call& c) { (void)c;   const Value K2_81074 = c.fn->held_()[0]; const Value q2_81075 = c.fn->held_()[1];  Value X_81081 = c[0]; 
return ({ const Value t191440 = get(K2_81074, NM(104), SITE(121059)); ({ const Value t191441[] = {X_81081, get(q2_81075, NM(493), SITE(121060))}; invoke(t191440, NM(81), SITE(121061), t191441, uint32_t(2)); }); });
}
// function 95279
Value w13317(const Call& c) { (void)c;     Value a2_81152 = c[0]; 
return listed({listed({a2_81152, Value(1.02)}), listed({a2_81152, Value(1.36)})});
}
// snowshoes 95582
Value w13348(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81316 = c[0]; Value q2_81317 = c[1]; Value T6_81318 = c[2]; 
(void)({ const Value t192045[] = {K2_81316, q2_81317, Value(2.0), Value(6.0), made(SHAPE(1995), {TX(1070), Value(3.0)})}; call(G.walkers_3018, undefined, t192045, uint32_t(5)); });
return undefined;
}
// weatherballoon 95733
Value w13367(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81408 = c[0]; Value q2_81409 = c[1]; Value T6_81410 = c[2]; 
Value P15_81411 = f477(K2_81408, T6_81410, undefined); double u_81412 = Jmod((num(get(K2_81408, NM(502), SITE(121542))) * 0.03), 1.0); double b_81413 = (3.0 + (60.0 * Jpow(num(({ const Value t192255[] = {Value(u_81412), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t192255, uint32_t(3)); })), 1.4))); double a2_81414 = (16.0 * num(({ const Value t192256[] = {Value(u_81412), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t192256, uint32_t(3)); }))); double r4_81415 = 1.1;
if ((u_81412 < 0.97)) {
{
(void)({ const Value t192257 = P15_81411; ({ const Value t192258[] = {Value(a2_81414), Value((b_81413 + r4_81415)), Value(r4_81415), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t192257, NM(349), SITE(121543), t192258, uint32_t(4)); }); });
(void)({ const Value t192259 = P15_81411; ({ const Value t192260[] = {listed({listed({listed({Value(a2_81414), Value(b_81413)}), listed({Value((a2_81414 - 0.2)), Value((b_81413 - 2.2))})})}), get(P15_81411, NM(190), SITE(121544)), Value(0.7)}; invoke(t192259, NM(210), SITE(121545), t192260, uint32_t(3)); }); });
(void)({ const Value t192261 = P15_81411; ({ const Value t192262[] = {Value((a2_81414 - 0.4)), Value((b_81413 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t192261, NM(476), SITE(121546), t192262, uint32_t(5)); }); });
}
}
(void)({ const Value t192263[] = {K2_81408, q2_81409, Value((-5.0)), TX(1735), Value(5.4), TX(12853)}; call(G.lying2_3009, undefined, t192263, uint32_t(6)); });
(void)({ const Value t192264[] = {K2_81408, q2_81409, Value((-1.4)), made(SHAPE(1579), {Value(1.0), ((u_81412 < 0.25) ? TX(1413) : TX(500))})}; call(G.one7_3004, undefined, t192264, uint32_t(4)); });
(void)({ const Value t192265[] = {K2_81408, q2_81409, Value(1.4), made(SHAPE(1579), {Value((-1.0)), TX(498)}), Value(1.0)}; call(G.one7_3004, undefined, t192265, uint32_t(5)); });
return undefined;
}
// beehives 96003
Value w13400(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81598 = c[0]; Value q2_81599 = c[1]; Value T6_81600 = c[2]; 
Value P15_81601 = f477(K2_81598, T6_81600, undefined);
{ double e_81602 = 0.0;
for (; (e_81602 < 6.0); (e_81602 = (e_81602 + 1.0))) {
{
double a2_81603 = ((-3.4) + (e_81602 * 1.15)); double h4_81604 = (2.0 + double(i32(num(({ double t192704 = (e_81602 * 7.0); add(Value(t192704), get(q2_81599, NM(495), SITE(121821))); }))) & i32(1.0)));
{ double r4_81605 = 0.0;
for (; (r4_81605 < h4_81604); (r4_81605 = (r4_81605 + 1.0))) {
(void)({ const Value t192706 = P15_81601; ({ const Value t192707[] = {Value(a2_81603), Value((0.15 + (r4_81605 * 0.42))), Value(0.8), Value(0.42), ({ Value t192709 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t192709, Jmod(({ double t192708 = e_81602; (t192708 + r4_81605); }), 3.0)); })}; invoke(t192706, NM(476), SITE(121822), t192707, uint32_t(5)); }); });
} }
(void)({ const Value t192710 = P15_81601; ({ const Value t192711[] = {Value((a2_81603 - 0.05)), Value((0.15 + (h4_81604 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t192710, NM(476), SITE(121823), t192711, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t192712[] = {K2_81598}; call(G.out5_3001, undefined, t192712, uint32_t(1)); }))) {
{
(void)({ const Value t192713[] = {K2_81598, q2_81599, Value(4.6), made(SHAPE(1977), {Value((-1.0)), TX(12967), TX(12967), Value(2.0), TX(12967), TX(1076)})}; call(G.one7_3004, undefined, t192713, uint32_t(4)); });
{ double e_81606 = 0.0;
for (; (e_81606 < 8.0); (e_81606 = (e_81606 + 1.0))) {
(void)({ const Value t192715 = P15_81601; ({ const Value t192716[] = {Value(({ double t192719 = ((-2.6) + (5.0 * num(({ const Value t192717[] = {Value(e_81606), Value(2.0)}; call(G.hash_268, undefined, t192717, uint32_t(2)); })))); (t192719 + (0.4 * std::sin(({ double t192718 = (num(get(K2_81598, NM(502), SITE(121824))) * 3.0); (t192718 + (e_81606 * 2.0)); })))); })), Value(({ double t192722 = (1.5 + (0.7 * num(({ const Value t192720[] = {Value(e_81606), Value(3.0)}; call(G.hash_268, undefined, t192720, uint32_t(2)); })))); (t192722 + (0.3 * std::sin(({ double t192721 = (num(get(K2_81598, NM(502), SITE(121825))) * 4.0); (t192721 + e_81606); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t192715, NM(349), SITE(121826), t192716, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// bank3 99814
Value w13778(const Call& c) { (void)c;     Value K2_83594 = c[0]; Value i_83595 = c[1]; Value T6_83596 = c[2]; Value w_83597 = c[3]; 
const Value t197772 = K2_83594; needObject(t197772); Value c2_83598 = get(t197772, NM(186), SITE(124931)); Value m3_83599 = get(T6_83596, NM(302), SITE(124932)); double n3_83600 = 8.0; Value low9_83602 = ({ const Value t197773 = global(NM(122), SITE(124933)); ({ const Value t197774[] = {made(SHAPE(6), {Value((n3_83600 + 1.0))}), Value(function(w13780, "", 2, {K2_83594, i_83595, T6_83596, w_83597, Value(n3_83600)}, 2))}; invoke(t197773, NM(123), SITE(124934), t197774, uint32_t(2)); }); });
if (({ Value t197777 = ({ const Value t197775 = global(NM(14), SITE(124935)); ({ Arr* t197776 = array(1); spread(t197776, low9_83602); const Value t197776r = invoke(t197775, NM(130), SITE(124936), t197776->a, uint32_t(t197776->n)); keep(t197776); t197776r; }); }); less(t197777, Value((0.35 * num(m3_83599))), 0); })) {
return undefined;
}
double l_83603 = (Jmax(0.0, num(element(low9_83602, 0.0))) / num(m3_83599)); double r4_83604 = (Jmax(0.0, num(element(low9_83602, n3_83600))) / num(m3_83599));
(void)({ const Value t197778 = c2_83598; invoke(t197778, NM(119), SITE(124937), nullptr, uint32_t(0)); });
(void)({ const Value t197779 = c2_83598; ({ const Value t197780[] = {Value(({ Value t197781 = get(T6_83596, NM(477), SITE(124938)); (num(t197781) - (num(w_83597) * num(m3_83599))); })), get(T6_83596, NM(8), SITE(124939))}; invoke(t197779, NM(326), SITE(124940), t197780, uint32_t(2)); }); });
(void)({ const Value t197782 = c2_83598; ({ const Value t197783[] = {({ Value t197784 = get(T6_83596, NM(477), SITE(124941)); add(t197784, Value((num(w_83597) * num(m3_83599)))); }), get(T6_83596, NM(8), SITE(124942))}; invoke(t197782, NM(276), SITE(124943), t197783, uint32_t(2)); }); });
(void)({ const Value t197785 = c2_83598; ({ const Value t197786[] = {({ Value t197787 = get(T6_83596, NM(477), SITE(124944)); add(t197787, Value((num(add(w_83597, Value((1.4 * (r4_83604 + 8.0))))) * num(m3_83599)))); }), ({ Value t197788 = get(T6_83596, NM(8), SITE(124945)); add(t197788, Value(((r4_83604 + 8.0) * num(m3_83599)))); })}; invoke(t197785, NM(276), SITE(124946), t197786, uint32_t(2)); }); });
{ double e_83608 = n3_83600;
for (; (e_83608 >= 0.0); (e_83608 = (e_83608 - 1.0))) {
(void)({ const Value t197790 = c2_83598; ({ const Value t197791[] = {({ Value t197793 = get(T6_83596, NM(477), SITE(124947)); add(t197793, Value((({ double t197792 = f13779(Value(e_83608), i_83595, w_83597, n3_83600); (t197792 - num(get(i_83595, NM(103), SITE(124948)))); }) * num(m3_83599)))); }), ({ Value t197795 = ({ Value t197794 = get(T6_83596, NM(8), SITE(124949)); add(t197794, Value(Jmax(0.0, num(element(low9_83602, e_83608))))); }); add(t197795, Value((8.0 * num(m3_83599)))); })}; invoke(t197790, NM(276), SITE(124950), t197791, uint32_t(2)); }); });
} }
(void)({ const Value t197796 = c2_83598; ({ const Value t197797[] = {Value(({ Value t197798 = get(T6_83596, NM(477), SITE(124951)); (num(t197798) - (num(add(w_83597, Value((1.4 * (l_83603 + 8.0))))) * num(m3_83599))); })), ({ Value t197799 = get(T6_83596, NM(8), SITE(124952)); add(t197799, Value(((l_83603 + 8.0) * num(m3_83599)))); })}; invoke(t197796, NM(276), SITE(124953), t197797, uint32_t(2)); }); });
(void)({ const Value t197800 = c2_83598; invoke(t197800, NM(277), SITE(124954), nullptr, uint32_t(0)); });
(void)({ const Value t197801 = get(T6_83596, NM(1405), SITE(124955)); set(c2_83598, NM(27), t197801, SITE(124956)); t197801; });
(void)({ const Value t197802 = c2_83598; invoke(t197802, NM(204), SITE(124957), nullptr, uint32_t(0)); });
(void)({ const Value t197805 = ({ const Value t197803 = K2_83594; ({ const Value t197804[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t197803, NM(555), SITE(124958), t197804, uint32_t(2)); }); }); set(c2_83598, NM(27), t197805, SITE(124959)); t197805; });
(void)({ const Value t197806 = c2_83598; invoke(t197806, NM(204), SITE(124960), nullptr, uint32_t(0)); });
return undefined;
}
// function 99815
Value w13780(const Call& c) { (void)c;   const Value K2_83594 = c.fn->held_()[0]; const Value i_83595 = c.fn->held_()[1]; const Value T6_83596 = c.fn->held_()[2]; const Value w_83597 = c.fn->held_()[3]; const double n3_83600 = num(c.fn->held_()[4]);  Value __83606 = c[0]; Value e_83607 = c[1]; 
return Value(({ Value t197812 = ({ const Value t197808 = K2_83594; ({ const Value t197809[] = {({ const Value t197810 = get(K2_83594, NM(104), SITE(124962)); ({ const Value t197811[] = {Value(f13779(e_83607, i_83595, w_83597, n3_83600)), get(i_83595, NM(493), SITE(124963))}; invoke(t197810, NM(81), SITE(124964), t197811, uint32_t(2)); }); }), get(i_83595, NM(493), SITE(124965))}; invoke(t197808, NM(593), SITE(124966), t197809, uint32_t(2)); }); }); (num(t197812) - num(get(T6_83596, NM(8), SITE(124967)))); }));
}
// function 100634
Value w13899(const Call& c) { (void)c;   const Value f3_83996 = c.fn->held_()[0];  Value __83997 = c[0]; Value i_83998 = c[1]; 
return ({ const Value t198871[] = {add(i_83998, Value(1.0))}; call(f3_83996, undefined, t198871, uint32_t(1)); });
}
// market 101920
Value w13989(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84545 = c[0]; Value i_84546 = c[1]; Value T6_84547 = c[2]; 
const Value t200030 = T6_84547; needObject(t200030); Value r4_84548 = get(t200030, NM(61), SITE(126217)); Value y_84549 = ({ const Value t200031 = K2_84545; ({ const Value t200032[] = {({ const Value t200033[] = {K2_84545}; call(G.level_3233, undefined, t200033, uint32_t(1)); }), get(i_84546, NM(493), SITE(126218))}; invoke(t200031, NM(593), SITE(126219), t200032, uint32_t(2)); }); }); const Value t200034 = K2_84545; needObject(t200034); Value c2_84550 = get(t200034, NM(186), SITE(126220)); double n3_84551 = 9.0;
{ double j_84552 = 0.0;
for (; (j_84552 < n3_84551); (j_84552 = (j_84552 + 1.0))) {
{
double run9_84553 = ((j_84552 > 6.0) ? (Jmod((Jmod(({ double t200038 = ({ double t200036 = (num(get(K2_84545, NM(502), SITE(126221))) * 1.4); (t200036 * (truthy(double(i32(j_84552) & i32(1.0))) ? 1.0 : (-1.0))); }); (t200038 + (70.0 * num(({ const Value t200037[] = {Value(j_84552)}; call(r4_84548, undefined, t200037, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_84554 = ((j_84552 > 6.0) ? run9_84553 : ({ double t200040 = ((j_84552 - 3.0) * 8.4); (t200040 + (3.0 * num(({ const Value t200039[] = {Value(j_84552)}; call(r4_84548, undefined, t200039, uint32_t(1)); })))); })); double z_84555 = ({ Value t200042 = ({ Value t200041 = get(i_84546, NM(493), SITE(126222)); add(t200041, Value((truthy(double(i32(j_84552) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t200042) - ((j_84552 > 6.0) ? 14.0 : 0.0)); }); double m3_84556 = ({ Value t200043 = get(K2_84545, NM(116), SITE(126223)); (num(t200043) / num(add(Value(z_84555), get(K2_84545, NM(587), SITE(126224))))); }); Value P15_84557 = ({ const Value t200044[] = {K2_84545, ({ const Value t200045 = K2_84545; ({ const Value t200046[] = {add(get(i_84546, NM(103), SITE(126225)), Value(a2_84554)), Value(z_84555)}; invoke(t200045, NM(592), SITE(126226), t200046, uint32_t(2)); }); }), ({ Value t200051 = ({ const Value t200047 = K2_84545; ({ const Value t200048[] = {({ const Value t200049[] = {K2_84545}; call(G.level_3233, undefined, t200049, uint32_t(1)); }), Value(z_84555)}; invoke(t200047, NM(593), SITE(126227), t200048, uint32_t(2)); }); }); add(t200051, Value(((0.7 * std::sin(({ double t200050 = (num(get(K2_84545, NM(502), SITE(126228))) * 0.9); (t200050 + j_84552); }))) * 0.5))); }), Value(m3_84556), get(T6_84547, NM(49), SITE(126229)), Value((less(({ const Value t200052[] = {Value((20.0 + j_84552))}; call(r4_84548, undefined, t200052, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t200044, uint32_t(6)); }); bool big4_84558 = (less(({ const Value t200053[] = {Value((30.0 + j_84552))}; call(r4_84548, undefined, t200053, uint32_t(1)); }), Value(0.42), 0) && (j_84552 < 7.0));
(void)({ const double t200054 = 0.9; set(c2_84550, NM(290), Value(t200054), SITE(126230)); t200054; });
(void)({ const Value t200055[] = {K2_84545, ({ const Value t200056 = P15_84557; ({ const Value t200057[] = {Value(0.0)}; invoke(t200056, NM(477), SITE(126231), t200057, uint32_t(1)); }); }), ({ const Value t200058 = P15_84557; ({ const Value t200059[] = {Value(0.0)}; invoke(t200058, NM(560), SITE(126232), t200059, uint32_t(1)); }); }), Value(((big4_84558 ? 11.0 : 6.0) * m3_84556)), Value((0.5 * m3_84556))}; call(G.mirrorOf_3231, undefined, t200055, uint32_t(5)); });
if (big4_84558) {
{
(void)({ const Value t200060 = P15_84557; ({ const Value t200061[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t200062 = T6_84547; ({ const Value t200063[] = {({ Value t200065 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t200065, double(i32((num(({ const Value t200064[] = {Value((40.0 + j_84552))}; call(r4_84548, undefined, t200064, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t200062, NM(559), SITE(126233), t200063, uint32_t(1)); }); })}; invoke(t200060, NM(747), SITE(126234), t200061, uint32_t(2)); }); });
(void)({ const Value t200066 = P15_84557; ({ const Value t200067[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t200068 = T6_84547; ({ const Value t200069[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t200068, NM(559), SITE(126235), t200069, uint32_t(1)); }); })}; invoke(t200066, NM(476), SITE(126236), t200067, uint32_t(5)); }); });
(void)({ const Value t200070 = P15_84557; ({ const Value t200071[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t200072 = T6_84547; ({ const Value t200073[] = {({ Value t200075 = G.TIN3_3220; element(t200075, double(i32((num(({ const Value t200074[] = {Value((50.0 + j_84552))}; call(r4_84548, undefined, t200074, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t200072, NM(559), SITE(126237), t200073, uint32_t(1)); }); })}; invoke(t200070, NM(562), SITE(126238), t200071, uint32_t(2)); }); });
(void)({ const Value t200076 = P15_84557; ({ const Value t200077[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t200078[] = {K2_84545, Value(0.1), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t200078, uint32_t(3)); })}; invoke(t200076, NM(476), SITE(126239), t200077, uint32_t(5)); }); });
(void)({ const Value t200079 = P15_84557; ({ const Value t200080[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t200081 = T6_84547; ({ const Value t200082[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t200081, NM(559), SITE(126240), t200082, uint32_t(1)); }); }), Value(1.0)}; invoke(t200079, NM(210), SITE(126241), t200080, uint32_t(3)); }); });
{ double e_84559 = 0.0;
for (; (e_84559 < 3.0); (e_84559 = (e_84559 + 1.0))) {
(void)({ const Value t200084 = P15_84557; ({ const Value t200085[] = {Value((3.6 + ((e_84559 - 1.0) * 0.5))), Value((6.4 - (e_84559 * 0.7))), Value(0.42), ({ const Value t200086 = T6_84547; ({ const Value t200087[] = {({ Value t200089 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t200089, Jmod(({ double t200088 = j_84552; (t200088 + e_84559); }), 3.0)); })}; invoke(t200086, NM(559), SITE(126242), t200087, uint32_t(1)); }); })}; invoke(t200084, NM(349), SITE(126243), t200085, uint32_t(4)); }); });
} }
if (less(get(T6_84547, NM(302), SITE(126244)), Value(1.4), 1)) {
{
(void)({ const Value t200090 = P15_84557; ({ const Value t200091[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t200092 = K2_84545; ({ const Value t200093[] = {G.WHITE14_3164, Value(0.7)}; invoke(t200092, NM(555), SITE(126245), t200093, uint32_t(2)); }); })}; invoke(t200090, NM(747), SITE(126246), t200091, uint32_t(3)); }); });
(void)({ const Value t200096 = ({ const Value t200094 = T6_84547; ({ const Value t200095[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t200094, NM(559), SITE(126247), t200095, uint32_t(1)); }); }); set(c2_84550, NM(27), t200096, SITE(126248)); t200096; });
(void)({ const Value t200097 = P15_84557; ({ const Value t200098[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_84550, NM(27), SITE(126249))}; invoke(t200097, NM(349), SITE(126250), t200098, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t200099[] = {K2_84545, P15_84557, Value(0.0), Value(6.4), ({ const Value t200100 = T6_84547; ({ const Value t200101[] = {({ Value t200103 = G.TEAK_3221; element(t200103, double(i32((num(({ const Value t200102[] = {Value((40.0 + j_84552))}; call(r4_84548, undefined, t200102, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t200100, NM(559), SITE(126251), t200101, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t200099, uint32_t(5)); });
}
if ((m3_84556 > 1.8)) {
{
{ double e_84562 = 0.0;
for (; (e_84562 < 6.0); (e_84562 = (e_84562 + 1.0))) {
(void)({ const Value t200105 = P15_84557; ({ const Value t200106[] = {Value(((big4_84558 ? 1.3 : (-1.6)) + (e_84562 * 0.42))), Value(((big4_84558 ? 1.35 : 0.62) + (double(i32(e_84562) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t200107 = T6_84547; ({ const Value t200108[] = {({ Value t200110 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t200110, Jmod(({ double t200109 = j_84552; (t200109 + double(i32(e_84562) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t200107, NM(559), SITE(126252), t200108, uint32_t(1)); }); }), Value(false)}; invoke(t200105, NM(349), SITE(126253), t200106, uint32_t(5)); }); });
} }
Value px3_84560 = ({ const Value t200111 = P15_84557; ({ const Value t200112[] = {Value((big4_84558 ? 2.2 : 1.7))}; invoke(t200111, NM(477), SITE(126254), t200112, uint32_t(1)); }); }); Value Q6_84561 = ({ const Value t200113[] = {K2_84545, px3_84560, ({ const Value t200114 = P15_84557; ({ const Value t200115[] = {Value((big4_84558 ? 1.2 : 0.5))}; invoke(t200114, NM(560), SITE(126255), t200115, uint32_t(1)); }); }), Value(m3_84556), get(T6_84547, NM(49), SITE(126256)), get(P15_84557, NM(370), SITE(126257))}; call(G.pen5_3174, undefined, t200113, uint32_t(6)); });
(void)({ const Value t200116 = Q6_84561; ({ const Value t200117[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t200118 = T6_84547; ({ const Value t200119[] = {({ Value t200120 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t200120, Jmod(j_84552, 3.0)); })}; invoke(t200118, NM(559), SITE(126258), t200119, uint32_t(1)); }); })}; invoke(t200116, NM(562), SITE(126259), t200117, uint32_t(2)); }); });
(void)({ const Value t200121 = Q6_84561; ({ const Value t200122[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t200123 = T6_84547; ({ const Value t200124[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t200123, NM(559), SITE(126260), t200124, uint32_t(1)); }); })}; invoke(t200121, NM(349), SITE(126261), t200122, uint32_t(4)); }); });
(void)({ const Value t200125[] = {K2_84545, px3_84560, ({ const Value t200126 = P15_84557; ({ const Value t200127[] = {Value((big4_84558 ? 1.2 : 0.5))}; invoke(t200126, NM(560), SITE(126262), t200127, uint32_t(1)); }); }), Value(m3_84556), Value(1.1), Value(0.3), Value(z_84555)}; call(G.cone4_3223, undefined, t200125, uint32_t(7)); });
if (!big4_84558) {
(void)({ const Value t200128 = P15_84557; ({ const Value t200129[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t200130 = (num(get(K2_84545, NM(502), SITE(126263))) * 2.0); (t200130 + j_84552); })))))})})}), get(T6_84547, NM(49), SITE(126264)), Value(1.0)}; invoke(t200128, NM(210), SITE(126265), t200129, uint32_t(3)); }); });
}
}
}
if (less(get(get(K2_84545, NM(207), SITE(126266)), NM(65), SITE(126267)), Value(0.01), 1)) {
(void)({ const Value t200131[] = {K2_84545, P15_84557, listed({listed({Value((big4_84558 ? 1.2 : (-2.4))), Value((big4_84558 ? 2.6 : 1.0))})}), (truthy(Jmod(j_84552, 3.0)) ? G.KEROSENE_3219 : get(G.NEON3_3169, NM(97), SITE(126268))), Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t200131, uint32_t(6)); });
}
}
} }
(void)({ y_84549; undefined; });
return undefined;
}
// karaoke 102196
Value w14006(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84747 = c[0]; Value i_84748 = c[1]; Value T6_84749 = c[2]; 
const Value t200722 = T6_84749; needObject(t200722); Value r4_84750 = get(t200722, NM(61), SITE(126674)); Value P15_84751 = ({ const Value t200723[] = {K2_84747, i_84748, T6_84749, Value(12.0)}; call(G.street2_3232, undefined, t200723, uint32_t(4)); }); Value mat5_84752 = ({ const Value t200724[] = {K2_84747}; call(G.near6_3171, undefined, t200724, uint32_t(1)); }); const Value t200725 = K2_84747; needObject(t200725); Value c2_84753 = get(t200725, NM(186), SITE(126675)); Value L5_84754 = get(t200725, NM(207), SITE(126676)); double a0_84755 = (num(get(K2_84747, NM(502), SITE(126677))) * 1.4);
(void)({ const double t200726 = 0.9; set(c2_84753, NM(290), Value(t200726), SITE(126678)); t200726; });
(void)({ const Value t200727 = P15_84751; ({ const Value t200728[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t200729[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_84752, undefined, t200729, uint32_t(1)); })}; invoke(t200727, NM(476), SITE(126679), t200728, uint32_t(5)); }); });
{ double y_84756 = 0.0;
for (; (y_84756 < 4.0); (y_84756 = (y_84756 + 1.0))) {
{ double e_84757 = 0.0;
for (; (e_84757 < 5.0); (e_84757 = (e_84757 + 1.0))) {
{
Value q2_84758 = ({ Value t200734 = G.NEON3_3169; element(t200734, ({ Value t200733 = G.COLS3_3170; element(t200733, Jmod((({ double t200732 = e_84757; (t200732 + y_84756); }) + std::floor(a0_84755)), 7.0)); })); });
(void)({ const Value t200735 = P15_84751; ({ const Value t200736[] = {Value(((-6.2) + (e_84757 * 2.6))), Value((3.8 + (y_84756 * 2.7))), Value(2.0), Value(1.8), ({ const Value t200737 = K2_84747; ({ const Value t200738[] = {({ const Value t200739 = K2_84747; ({ const Value t200740[] = {({ const Value t200741 = L5_84754; ({ const Value t200742[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t200741, NM(193), SITE(126680), t200742, uint32_t(1)); }); }), q2_84758, Value(({ double t200745 = (0.35 + (0.5 * num(({ const Value t200743[] = {Value(e_84757), Value(y_84756), Value(std::floor(a0_84755))}; call(G.hash_268, undefined, t200743, uint32_t(3)); })))); (t200745 * num(({ const Value t200744[] = {get(L5_84754, NM(65), SITE(126681)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t200744, uint32_t(3)); }))); }))}; invoke(t200739, NM(556), SITE(126682), t200740, uint32_t(3)); }); })}; invoke(t200737, NM(555), SITE(126683), t200738, uint32_t(1)); }); }), Value(false)}; invoke(t200735, NM(476), SITE(126684), t200736, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t200746 = P15_84751; ({ const Value t200747[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t200748 = K2_84747; ({ const Value t200749[] = {({ const Value t200750 = K2_84747; ({ const Value t200751[] = {({ const Value t200752 = L5_84754; ({ const Value t200753[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t200752, NM(193), SITE(126685), t200753, uint32_t(1)); }); }), get(G.NEON3_3169, NM(1027), SITE(126686)), Value((0.5 * num(get(L5_84754, NM(65), SITE(126687)))))}; invoke(t200750, NM(556), SITE(126688), t200751, uint32_t(3)); }); })}; invoke(t200748, NM(555), SITE(126689), t200749, uint32_t(1)); }); })}; invoke(t200746, NM(476), SITE(126690), t200747, uint32_t(5)); }); });
(void)({ const Value t200754 = P15_84751; ({ const Value t200755[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t200756[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_84752, undefined, t200756, uint32_t(1)); }), Value(0.9)}; invoke(t200754, NM(210), SITE(126691), t200755, uint32_t(3)); }); });
for (Walk t200757(listed({Value((-1.0)), Value(1.0)})); t200757.next();) { Value d_84759 = t200757.now();
(void)({ const Value t200758 = P15_84751; ({ const Value t200759[] = {Value(((num(d_84759) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t200760 = K2_84747; ({ const Value t200761[] = {({ const Value t200762 = K2_84747; ({ const Value t200763[] = {({ const Value t200764 = L5_84754; ({ const Value t200765[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t200764, NM(193), SITE(126692), t200765, uint32_t(1)); }); }), G.WARM15_3165, Value((0.6 * num(get(L5_84754, NM(65), SITE(126693)))))}; invoke(t200762, NM(556), SITE(126694), t200763, uint32_t(3)); }); })}; invoke(t200760, NM(555), SITE(126695), t200761, uint32_t(1)); }); })}; invoke(t200758, NM(476), SITE(126696), t200759, uint32_t(5)); }); });
}
(void)({ const Value t200766 = P15_84751; ({ const Value t200767[] = {({ const Value t200768 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t200769[] = {Value(function(w14007, "", 1, {}, 2))}; invoke(t200768, NM(16), SITE(126697), t200769, uint32_t(1)); }); }), ({ const Value t200770[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_84752, undefined, t200770, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T6_84749, NM(302), SITE(126698))))))}; invoke(t200766, NM(210), SITE(126699), t200767, uint32_t(3)); }); });
(void)({ const Value t200771[] = {K2_84747, P15_84751, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_3169, NM(3316), SITE(126700)), Value(1.6)}; call(G.tube6_3176, undefined, t200771, uint32_t(5)); });
(void)({ const Value t200772[] = {K2_84747, P15_84751, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_3169, NM(1655), SITE(126701)), Value(1.4)}; call(G.tube6_3176, undefined, t200772, uint32_t(5)); });
(void)({ const Value t200773 = P15_84751; ({ const Value t200774[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t200775[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_84752, undefined, t200775, uint32_t(1)); })}; invoke(t200773, NM(476), SITE(126702), t200774, uint32_t(5)); }); });
(void)({ const Value t200776[] = {K2_84747, P15_84751, TX(13120), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_3169, NM(1027), SITE(126703)), Value(1.0)}; call(G.neonText2_3177, undefined, t200776, uint32_t(8)); });
(void)({ const Value t200777[] = {K2_84747, ({ const Value t200778 = P15_84751; ({ const Value t200779[] = {Value(0.0)}; invoke(t200778, NM(477), SITE(126704), t200779, uint32_t(1)); }); }), ({ const Value t200780 = P15_84751; ({ const Value t200781[] = {Value(9.0)}; invoke(t200780, NM(560), SITE(126705), t200781, uint32_t(1)); }); }), Value((16.0 * num(get(T6_84749, NM(302), SITE(126706))))), get(G.NEON3_3169, NM(3316), SITE(126707)), Value((0.3 * num(get(L5_84754, NM(65), SITE(126708)))))}; call(G.glow3_3175, undefined, t200777, uint32_t(6)); });
{ double e_84761 = 0.0;
for (; (e_84761 < 6.0); (e_84761 = (e_84761 + 1.0))) {
(void)({ const Value t200783 = K2_84747; ({ const Value t200784[] = {made(SHAPE(2077), {TX(1614), Value(({ double t200786 = ({ double t200785 = (num(get(i_84748, NM(103), SITE(126709))) - 9.0); (t200785 + (e_84761 * 1.1)); }); (t200786 - ((e_84761 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t200787 = listed({TX(13067), TX(7213), TX(13121), TX(13122), TX(13123), TX(13124)}); element(t200787, e_84761); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_84748, NM(493), SITE(126710))) - 2.0)), (truthy(get(({ const Value t200788 = get(K2_84747, NM(500), SITE(126713)); ({ const Value t200789[] = {get(i_84748, NM(103), SITE(126714)), Value(12.0)}; invoke(t200788, NM(81), SITE(126715), t200789, uint32_t(2)); }); }), NM(487), SITE(126716))) ? get(get(K2_84747, NM(500), SITE(126711)), NM(42), SITE(126712)) : Value(function(w14008, "", 1, {K2_84747, i_84748}, 2)))}; invoke(t200783, NM(1596), SITE(126717), t200784, uint32_t(3)); }); });
} }
(void)({ r4_84750; undefined; });
return undefined;
}
// basketboats 102789
Value w14055(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85204 = c[0]; Value q2_85205 = c[1]; Value T6_85206 = c[2]; 
Value P15_85207 = ({ const Value t202051[] = {K2_85204, get(T6_85206, NM(7), SITE(127604)), get(T6_85206, NM(8), SITE(127605)), get(T6_85206, NM(302), SITE(127606)), get(T6_85206, NM(190), SITE(127607))}; call(G.pen5_3174, undefined, t202051, uint32_t(5)); }); Value f3_85208 = get(T6_85206, NM(204), SITE(127608)); double n3_85209 = (3.0 + double(i32((num(({ const Value t202052 = T6_85206; ({ const Value t202053[] = {Value(1.0)}; invoke(t202052, NM(61), SITE(127609), t202053, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t202054 = 0.9; set(get(K2_85204, NM(186), SITE(127610)), NM(290), Value(t202054), SITE(127611)); t202054; });
{ double j_85210 = 0.0;
for (; (j_85210 < n3_85209); (j_85210 = (j_85210 + 1.0))) {
{
double a2_85211 = ((j_85210 - (n3_85209 / 2.0)) * 2.6);
(void)({ const Value t202056 = P15_85207; ({ const Value t202057[] = {listed({listed({Value((a2_85211 - 1.05)), Value(0.0)}), listed({Value((a2_85211 - 1.0)), Value(0.82), Value(a2_85211), Value(0.85)}), listed({Value((a2_85211 + 1.0)), Value(0.82), Value((a2_85211 + 1.05)), Value(0.0)})}), ({ const Value t202058[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_85208, undefined, t202058, uint32_t(1)); })}; invoke(t202056, NM(747), SITE(127612), t202057, uint32_t(2)); }); });
if (less(get(T6_85206, NM(302), SITE(127613)), Value(3.4), 1)) {
for (Walk t202059(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t202059.next();) { Value u_85212 = t202059.now();
(void)({ const Value t202060 = P15_85207; ({ const Value t202061[] = {listed({listed({add(Value(a2_85211), u_85212), Value(0.02)}), listed({Value((a2_85211 + (num(u_85212) * 0.7))), Value(0.5), Value((a2_85211 + (num(u_85212) * 0.3))), Value(0.82)})}), null, ({ const Value t202062 = K2_85204; ({ const Value t202063[] = {G.BLACK12_3166, Value(0.2)}; invoke(t202062, NM(555), SITE(127614), t202063, uint32_t(2)); }); })}; invoke(t202060, NM(747), SITE(127615), t202061, uint32_t(3)); }); });
}
}
}
} }
{
Value X_85213 = ({ Value t202064 = add(get(q2_85205, NM(103), SITE(127616)), Value(7.0)); add(t202064, Value((3.0 * std::sin((num(get(K2_85204, NM(502), SITE(127617))) * 0.1))))); }); const Value t202066 = listOf(({ const Value t202065[] = {K2_85204, X_85213, get(q2_85205, NM(493), SITE(127618))}; call(G.foot4_3225, undefined, t202065, uint32_t(3)); })); Value x_85214 = element(t202066, 0.0); Value y_85215 = element(t202066, 1.0); Value m3_85216 = element(t202066, 2.0); Value Q6_85217 = ({ const Value t202067[] = {K2_85204, x_85214, y_85215, m3_85216, get(T6_85206, NM(190), SITE(127619))}; call(G.pen5_3174, undefined, t202067, uint32_t(5)); });
(void)({ const Value t202068 = K2_85204; ({ const Value t202069[] = {X_85213, get(q2_85205, NM(493), SITE(127620)), ({ Obj* t202070 = object(3); copyInto(t202070, ({ const Value t202071 = K2_85204; ({ const Value t202072[] = {get(q2_85205, NM(495), SITE(127621))}; invoke(t202071, NM(631), SITE(127622), t202072, uint32_t(1)); }); })); t202070->put(NM(496), Value((num(get(K2_85204, NM(502), SITE(127623))) * 2.4))); t202070->put(NM(370), Value(((std::cos((num(get(K2_85204, NM(502), SITE(127624))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t202070}; })}; invoke(t202068, NM(505), SITE(127625), t202069, uint32_t(3)); }); });
(void)({ const Value t202073 = Q6_85217; ({ const Value t202074[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t202075[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_85208, undefined, t202075, uint32_t(1)); })}; invoke(t202073, NM(747), SITE(127626), t202074, uint32_t(2)); }); });
}
return undefined;
}
// function 103097
Value w14065(const Call& c) { (void)c;     Value y_85294 = c[0]; 
return listed({listed({Value((-6.0)), y_85294}), listed({Value((-2.1)), y_85294})});
}
// step5 104418
Value f14144(double a2_85817, double w2_85818, double y2_85819, double h4_85820, Value P15_85803, Value roof6_85807, Value gold2_85808, Value T6_85802) { 
(void)({ const Value t203855 = P15_85803; ({ const Value t203856[] = {listed({listed({Value((a2_85817 - w2_85818)), Value(y2_85819)}), listed({Value((a2_85817 - (w2_85818 * 0.78))), Value((y2_85819 + h4_85820))}), listed({Value((a2_85817 + (w2_85818 * 0.78))), Value((y2_85819 + h4_85820))}), listed({Value((a2_85817 + w2_85818)), Value(y2_85819)})}), roof6_85807}; invoke(t203855, NM(562), SITE(128689), t203856, uint32_t(2)); }); });
for (Walk t203857(listed({Value((-1.0)), Value(1.0)})); t203857.next();) { Value d_85821 = t203857.now();
(void)({ const Value t203858 = P15_85803; ({ const Value t203859[] = {listed({listed({Value((a2_85817 + (num(d_85821) * w2_85818))), Value(y2_85819)}), listed({Value((a2_85817 + (num(d_85821) * (w2_85818 + 1.0)))), Value((y2_85819 + 0.2)), Value((a2_85817 + (num(d_85821) * (w2_85818 + 1.2)))), Value((y2_85819 + 1.3))})}), null, gold2_85808}; invoke(t203858, NM(747), SITE(128690), t203859, uint32_t(3)); }); });
}
if (less(get(T6_85802, NM(302), SITE(128691)), Value(2.4), 1)) {
(void)({ const Value t203860 = P15_85803; ({ const Value t203861[] = {listed({({ Arr* t203862 = array(1); spread(t203862, ({ const Value t203863 = global(NM(122), SITE(128692)); ({ const Value t203864[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w14145, "", 2, {Value(a2_85817), Value(w2_85818), Value(y2_85819)}, 2))}; invoke(t203863, NM(123), SITE(128693), t203864, uint32_t(2)); }); })); Value{t203862}; })}), gold2_85808, Value(1.0)}; invoke(t203860, NM(210), SITE(128694), t203861, uint32_t(3)); }); });
}
return undefined;
}
// B4 104984
Value w14190(const Call& c) { (void)c;     Value w_86230 = c[0]; Value d_86231 = c[1]; Value h4_86232 = c[2]; Value m3_86233 = restArgs(c, 3); 
return made(SHAPE(2091), {listed({w_86230, d_86231, h4_86232}), m3_86233});
}
// strawhat 106230
Value w14286(const Call& c) { (void)c;     Value K2_86861 = c[0]; Value P15_86862 = c[1]; Value x_86863 = c[2]; Value y_86864 = c[3]; 

(void)({ const Value t206891 = P15_86862; ({ const Value t206892[] = {listed({listed({Value((num(x_86863) - 0.3)), y_86864}), listed({Value((num(x_86863) - 0.06)), add(y_86864, Value(0.26))}), listed({x_86863, add(y_86864, Value(0.4))}), listed({add(x_86863, Value(0.06)), add(y_86864, Value(0.26))}), listed({add(x_86863, Value(0.3)), y_86864})}), f14287(listed({Value(206.0), Value(176.0), Value(114.0)}), K2_86861)}; invoke(t206891, NM(562), SITE(130477), t206892, uint32_t(2)); }); });
(void)({ const Value t206893 = P15_86862; ({ const Value t206894[] = {x_86863, add(y_86864, Value(0.42)), Value(0.05), f14287(listed({Value(150.0), Value(116.0), Value(72.0)}), K2_86861), Value(false)}; invoke(t206893, NM(349), SITE(130478), t206894, uint32_t(5)); }); });
return undefined;
}
// day11 106498
Value w14322(const Call& c) { (void)c;     Value e_87082 = c[0]; 
return Value(less(get(e_87082, NM(65), SITE(130850)), Value(0.6), 0));
}
// school 106502
Value w14326(const Call& c) { Globals& G = *now_; (void)c;     Value e_87086 = c[0]; 
return ({ const Value t207426 = ({ const Value t207425[] = {e_87086}; call(G.dryDay2_3329, undefined, t207425, uint32_t(1)); }); !truthy(t207426) ? t207426 : Value(less(get(e_87086, NM(604), SITE(130858)), Value(5.0), 1)); });
}
// clothes 107958
Value w14409(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87310 = c[0]; 
const Value t207834 = S44_87310; needObject(t207834); Value P15_87311 = get(t207834, NM(876), SITE(131037));
(void)({ const Value t207835 = P15_87311; ({ const Value t207836[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t207837 = S44_87310; ({ const Value t207838[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t207837, NM(559), SITE(131038), t207838, uint32_t(1)); }); }), get(S44_87310, NM(407), SITE(131039))}; invoke(t207835, NM(210), SITE(131040), t207836, uint32_t(3)); }); });
(void)({ const Value t207839 = S44_87310; ({ const Value t207840[] = {Value(function(w14410, "", 0, {S44_87310}, 2))}; invoke(t207839, NM(233), SITE(131041), t207840, uint32_t(1)); }); });
(void)({ const Value t207841[] = {S44_87310, Value(2.6)}; call(G.seller2_3358, undefined, t207841, uint32_t(2)); });
(void)({ const Value t207842[] = {S44_87310, listed({Value((-0.8))})}; call(G.buyers2_3359, undefined, t207842, uint32_t(2)); });
(void)({ const Value t207843 = S44_87310; ({ const Value t207844[] = {Value(0.0), Value(2.25)}; invoke(t207843, NM(1664), SITE(131042), t207844, uint32_t(2)); }); });
return undefined;
}
// wat 108204
Value w14446(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87441 = c[0]; Value i_87442 = c[1]; Value T6_87443 = c[2]; 
Value P15_87444 = ({ const Value t208193[] = {K2_87441, T6_87443, i_87442}; call(G.P03_3376, undefined, t208193, uint32_t(3)); }); Value mat5_87445 = ({ const Value t208194[] = {K2_87441}; call(G.near6_3171, undefined, t208194, uint32_t(1)); }); const Value t208195 = K2_87441; needObject(t208195); Value L5_87446 = get(t208195, NM(207), SITE(131251)); Value gold2_87447 = ({ const Value t208196[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_87445, undefined, t208196, uint32_t(1)); }); Value red_87448 = ({ const Value t208197[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_87445, undefined, t208197, uint32_t(1)); }); Value rim4_87449 = ({ const Value t208198[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_87445, undefined, t208198, uint32_t(1)); }); Value w_87450 = ({ const Value t208199[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_87445, undefined, t208199, uint32_t(1)); });
(void)({ const Value t208200 = P15_87444; ({ const Value t208201[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t208202[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_87445, undefined, t208202, uint32_t(1)); })}; invoke(t208200, NM(476), SITE(131252), t208201, uint32_t(5)); }); });
(void)({ const Value t208203 = P15_87444; ({ const Value t208204[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_87450}; invoke(t208203, NM(476), SITE(131253), t208204, uint32_t(5)); }); });
(void)({ const Value t208205 = P15_87444; ({ const Value t208206[] = {({ const Value t208209 = ({ const Value t208207 = global(NM(122), SITE(131254)); ({ const Value t208208[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w14447, "", 2, {}, 2))}; invoke(t208207, NM(123), SITE(131255), t208208, uint32_t(2)); }); }); ({ const Value t208210[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t208209, NM(358), SITE(131256), t208210, uint32_t(1)); }); }), gold2_87447, Value(1.4)}; invoke(t208205, NM(210), SITE(131257), t208206, uint32_t(3)); }); });
(void)({ const Value t208211 = P15_87444; ({ const Value t208212[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_87450}; invoke(t208211, NM(476), SITE(131258), t208212, uint32_t(5)); }); });
{ double e_87454 = 0.0;
for (; (e_87454 < 8.0); (e_87454 = (e_87454 + 1.0))) {
{
double x_87455 = ((-13.8) + (e_87454 * 3.94));
(void)({ const Value t208214 = P15_87444; ({ const Value t208215[] = {Value((x_87455 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold2_87447}; invoke(t208214, NM(476), SITE(131259), t208215, uint32_t(5)); }); });
(void)({ const Value t208216 = P15_87444; ({ const Value t208217[] = {listed({listed({Value((x_87455 - 0.7)), Value(8.9)}), listed({Value(x_87455), Value(7.7)}), listed({Value((x_87455 + 0.7)), Value(8.9)})}), gold2_87447, Value(false)}; invoke(t208216, NM(562), SITE(131260), t208217, uint32_t(3)); }); });
}
} }
for (Walk t208218(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t208218.next();) { Value x_87456 = t208218.now();
{
(void)({ const Value t208219 = P15_87444; ({ const Value t208220[] = {Value((num(x_87456) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t208221[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_87445, undefined, t208221, uint32_t(1)); })}; invoke(t208219, NM(476), SITE(131261), t208220, uint32_t(5)); }); });
(void)({ const Value t208222 = P15_87444; ({ const Value t208223[] = {listed({listed({Value((num(x_87456) - 0.95)), Value(6.6)}), listed({x_87456, Value(8.2)}), listed({add(x_87456, Value(0.95)), Value(6.6)})}), gold2_87447}; invoke(t208222, NM(562), SITE(131262), t208223, uint32_t(2)); }); });
}
}
(void)({ const Value t208224 = P15_87444; ({ const Value t208225[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t208226 = K2_87441; ({ const Value t208227[] = {({ const Value t208228 = K2_87441; ({ const Value t208229[] = {({ const Value t208230 = L5_87446; ({ const Value t208231[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t208230, NM(193), SITE(131263), t208231, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L5_87446, NM(65), SITE(131264)))))}; invoke(t208228, NM(556), SITE(131265), t208229, uint32_t(3)); }); })}; invoke(t208226, NM(555), SITE(131266), t208227, uint32_t(1)); }); })}; invoke(t208224, NM(476), SITE(131267), t208225, uint32_t(5)); }); });
(void)({ const Value t208232 = P15_87444; ({ const Value t208233[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold2_87447}; invoke(t208232, NM(562), SITE(131268), t208233, uint32_t(2)); }); });

(void)f14448(17.6, 8.6, 3.0, 0.55, P15_87444, red_87448, rim4_87449, T6_87443, gold2_87447);
(void)f14448(14.0, 11.0, 3.2, 0.5, P15_87444, red_87448, rim4_87449, T6_87443, gold2_87447);
(void)({ const Value t208234 = P15_87444; ({ const Value t208235[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold2_87447}; invoke(t208234, NM(562), SITE(131269), t208235, uint32_t(2)); }); });
(void)({ const Value t208236 = P15_87444; ({ const Value t208237[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_87448}; invoke(t208236, NM(562), SITE(131270), t208237, uint32_t(2)); }); });
(void)({ const Value t208238 = P15_87444; ({ const Value t208239[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold2_87447, Value(false)}; invoke(t208238, NM(562), SITE(131271), t208239, uint32_t(3)); }); });
for (Walk t208240(listed({Value((-1.0)), Value(1.0)})); t208240.next();) { Value d_87462 = t208240.now();
(void)({ const Value t208241 = P15_87444; ({ const Value t208242[] = {listed({listed({Value((num(d_87462) * 7.4)), Value(11.4)}), listed({Value((num(d_87462) * 8.8)), Value(11.6), Value((num(d_87462) * 9.1)), Value(13.6)})}), null, gold2_87447, Value(Jmax(1.4, (0.24 * num(get(T6_87443, NM(302), SITE(131272))))))}; invoke(t208241, NM(747), SITE(131273), t208242, uint32_t(4)); }); });
}
(void)({ const Value t208243 = P15_87444; ({ const Value t208244[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold2_87447}; invoke(t208243, NM(562), SITE(131274), t208244, uint32_t(2)); }); });
if (less(get(L5_87446, NM(65), SITE(131275)), Value(0.02), 1)) {
{
(void)({ const Value t208245[] = {K2_87441, ({ const Value t208246 = P15_87444; ({ const Value t208247[] = {Value(0.0)}; invoke(t208246, NM(477), SITE(131276), t208247, uint32_t(1)); }); }), ({ const Value t208248 = P15_87444; ({ const Value t208249[] = {Value(9.0)}; invoke(t208248, NM(560), SITE(131277), t208249, uint32_t(1)); }); }), Value((24.0 * num(get(T6_87443, NM(302), SITE(131278))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L5_87446, NM(65), SITE(131279)))))}; call(G.glow3_3175, undefined, t208245, uint32_t(6)); });
(void)({ const Value t208250[] = {K2_87441, P15_87444, ({ const Value t208251 = global(NM(122), SITE(131280)); ({ const Value t208252[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14449, "", 2, {}, 2))}; invoke(t208251, NM(123), SITE(131281), t208252, uint32_t(2)); }); }), G.WARM14_3134, Value(1.0), Value(2.0)}; call(G.lampRow_3234, undefined, t208250, uint32_t(6)); });
}
}
for (Walk t208253(listed({Value((-1.0)), Value(1.0)})); t208253.next();) { Value d_87465 = t208253.now();
{
(void)({ const Value t208254 = P15_87444; ({ const Value t208255[] = {listed({listed({listed({Value((num(d_87465) * 19.0)), Value(0.0)}), listed({Value((num(d_87465) * 19.0)), Value(8.0)})})}), gold2_87447, Value(1.6)}; invoke(t208254, NM(210), SITE(131282), t208255, uint32_t(3)); }); });
(void)({ const Value t208256 = P15_87444; ({ const Value t208257[] = {listed({listed({Value((num(d_87465) * 19.0)), Value(8.0)}), listed({Value(((num(d_87465) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K2_87441, NM(502), SITE(131283))) * 2.6)))))}), listed({Value(((num(d_87465) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_87465) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_87465) * 19.0)), Value(5.6)})}), ({ const Value t208258[] = {(less(d_87465, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_87445, undefined, t208258, uint32_t(1)); })}; invoke(t208256, NM(562), SITE(131284), t208257, uint32_t(2)); }); });
}
}
if ((less(get(K2_87441, NM(488), SITE(131285)), Value(5.5), 1) && less(get(K2_87441, NM(488), SITE(131286)), Value(18.5), 0))) {
{ double e_87466 = 0.0;
for (; (e_87466 < 4.0); (e_87466 = (e_87466 + 1.0))) {
(void)({ const Value t208260 = K2_87441; ({ const Value t208261[] = {Value(({ double t208262 = (num(get(i_87442, NM(103), SITE(131287))) - 6.0); (t208262 + (e_87466 * 3.4)); })), Value((num(get(i_87442, NM(493), SITE(131288))) - 1.2)), ({ Obj* t208263 = object(3); copyInto(t208263, ({ const Value t208264 = K2_87441; ({ const Value t208265[] = {Value(double(i32(num(({ Value t208266 = get(i_87442, NM(492), SITE(131289)); add(t208266, Value(e_87466)); }))) & i32(4095.0)))}; invoke(t208264, NM(631), SITE(131290), t208265, uint32_t(1)); }); })); copyInto(t208263, ((e_87466 < 3.0) ? made(SHAPE(2113), {TX(13137), TX(13137), TX(12887)}) : Value(object()))); t208263->put(NM(370), Value((truthy(double(i32(e_87466) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t208263}; })}; invoke(t208260, NM(505), SITE(131291), t208261, uint32_t(3)); }); });
} }
}
return undefined;
}
// species 108667
Value w14493(const Call& c) { (void)c;     Value r4_87594 = c[0]; 
return (less(r4_87594, Value(0.74), 0) ? listed({TX(12610), Value(7.0), Value(14.0)}) : (less(r4_87594, Value(0.86), 0) ? listed({TX(1490), Value(2.4), Value(4.0)}) : listed({TX(34), Value(5.0), Value(9.0)})));
}
// seagrape 109284
Value w14527(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87718 = c[0]; 
Value m3_87719 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_87721 = 0.0;
for (; (i_87721 < 9.0); (i_87721 = (i_87721 + 1.0))) {
{
double u_87722 = (((i_87721 / 8.0) * 2.0) - 1.0);
(void)({ const Value t208643 = m3_87719; ({ const Value t208644[] = {({ const Value t208645[] = {Value(({ double t208646 = (num(s2_87718) * 5.0); (t208646 + i_87721); })), Value((u_87722 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_87722 * u_87722))) * num(({ const Value t208647[] = {s2_87718, Value(i_87721)}; call(G.hash_268, undefined, t208647, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t208645, uint32_t(7)); })}; invoke(t208643, NM(2), SITE(131491), t208644, uint32_t(1)); }); });
}
} }
(void)({ const Value t208648 = m3_87719; ({ const Value t208649[] = {({ const Value t208650[] = {s2_87718, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t208650, uint32_t(7)); })}; invoke(t208648, NM(2), SITE(131492), t208649, uint32_t(1)); }); });
Value g_87720 = ({ const Value t208651[] = {m3_87719}; call(G.many3_3183, undefined, t208651, uint32_t(1)); });
(void)({ const Value t208652 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_87720, NM(57), t208652, SITE(131493)); t208652; });
return g_87720;
}
// royal 109329
Value w14533(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208692[] = {Value(4.0), ({ const Value t208693[] = {G.royal_3429}; call(G.mid3_3204, undefined, t208693, uint32_t(1)); })}; call(G.set7_3181, undefined, t208692, uint32_t(2)); });
}
// function 109329
Value w14535(const Call& c) { (void)c;     Value s2_87751 = c[0]; 
return f9(s2_87751, 0.22, 0.018, 3.0, undefined);
}
// seaplane 110143
Value w14589(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88116 = c[0]; Value i_88117 = c[1]; Value T6_88118 = c[2]; 
const Value t209784 = K2_88116; needObject(t209784); Value c2_88119 = get(t209784, NM(186), SITE(132121)); Value time_88120 = get(t209784, NM(502), SITE(132122)); double t_88121 = (Jmod(num(add(time_88120, Value(Jmod(num(get(i_88117, NM(492), SITE(132123))), 124.0)))), 124.0) - 34.0); double a2_88122 = ({ double t209789 = ({ double t209787 = (1.0 - num(({ const Value t209785[] = {get(get(K2_88116, NM(207), SITE(132124)), NM(65), SITE(132125)), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t209785, uint32_t(3)); }))); (t209787 * num(({ const Value t209786[] = {Value(t_88121), Value((-34.0)), Value((-30.0))}; call(G.ease_267, undefined, t209786, uint32_t(3)); }))); }); (t209789 * (1.0 - num(({ const Value t209788[] = {Value(t_88121), Value(80.0), Value(84.0)}; call(G.ease_267, undefined, t209788, uint32_t(3)); })))); });
if ((a2_88122 < 0.02)) {
return undefined;
}
double X_88123 = ((t_88121 < 24.0) ? ((-620.0) + (26.0 * t_88121)) : ((4.0 + ((1.0 - std::exp(((-(t_88121 - 24.0)) / 7.0))) * 90.0)) + ((t_88121 > 48.0) ? (Jpow((t_88121 - 48.0), 2.0) * 1.5) : 0.0))); double h4_88124 = ((t_88121 < 20.0) ? (Jpow((20.0 - t_88121), 1.35) * 0.55) : ((t_88121 > 56.0) ? (Jpow((t_88121 - 56.0), 1.6) * 0.9) : 0.0)); Value z_88125 = get(i_88117, NM(493), SITE(132126)); double m3_88126 = ({ Value t209790 = get(K2_88116, NM(116), SITE(132127)); (num(t209790) / num(add(z_88125, get(K2_88116, NM(587), SITE(132128))))); }); Value P15_88127 = ({ const Value t209791[] = {K2_88116, ({ const Value t209792 = K2_88116; ({ const Value t209793[] = {add(get(i_88117, NM(103), SITE(132129)), Value(X_88123)), z_88125}; invoke(t209792, NM(592), SITE(132130), t209793, uint32_t(2)); }); }), ({ const Value t209794 = K2_88116; ({ const Value t209795[] = {Value(h4_88124), z_88125}; invoke(t209794, NM(593), SITE(132131), t209795, uint32_t(2)); }); }), Value((m3_88126 * 1.3)), get(T6_88118, NM(49), SITE(132132))}; call(G.pen5_3174, undefined, t209791, uint32_t(5)); });
(void)({ const Value t209796 = c2_88119; invoke(t209796, NM(35), SITE(132133), nullptr, uint32_t(0)); });
(void)({ const double t209797 = a2_88122; set(c2_88119, NM(30), Value(t209797), SITE(132134)); t209797; });
(void)({ const double t209798 = 0.9; set(c2_88119, NM(290), Value(t209798), SITE(132135)); t209798; });
if (((h4_88124 < 0.3) && ((t_88121 < 34.0) || (t_88121 > 50.0)))) {
(void)({ const Value t209799 = P15_88127; ({ const Value t209800[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t209801 = K2_88116; ({ const Value t209802[] = {G.WHITE17_3410, Value(0.6)}; invoke(t209801, NM(555), SITE(132136), t209802, uint32_t(2)); }); }), Value(false)}; invoke(t209799, NM(562), SITE(132137), t209800, uint32_t(3)); }); });
}
(void)({ const Value t209803 = P15_88127; ({ const Value t209804[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t209805 = T6_88118; ({ const Value t209806[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t209805, NM(559), SITE(132138), t209806, uint32_t(1)); }); })}; invoke(t209803, NM(747), SITE(132139), t209804, uint32_t(2)); }); });
(void)({ const Value t209807 = P15_88127; ({ const Value t209808[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t209809 = K2_88116; ({ const Value t209810[] = {get(K2_88116, NM(49), SITE(132140)), Value(0.8)}; invoke(t209809, NM(555), SITE(132141), t209810, uint32_t(2)); }); })}; invoke(t209807, NM(210), SITE(132142), t209808, uint32_t(2)); }); });
(void)({ const Value t209811 = P15_88127; ({ const Value t209812[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t209813 = T6_88118; ({ const Value t209814[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t209813, NM(559), SITE(132143), t209814, uint32_t(1)); }); })}; invoke(t209811, NM(747), SITE(132144), t209812, uint32_t(2)); }); });
(void)({ const Value t209815 = P15_88127; ({ const Value t209816[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t209817 = T6_88118; ({ const Value t209818[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t209817, NM(559), SITE(132145), t209818, uint32_t(1)); }); })}; invoke(t209815, NM(562), SITE(132146), t209816, uint32_t(2)); }); });
(void)({ const Value t209819 = P15_88127; ({ const Value t209820[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t209821 = K2_88116; ({ const Value t209822[] = {({ const Value t209823 = K2_88116; ({ const Value t209824[] = {({ const Value t209825 = get(K2_88116, NM(207), SITE(132147)); ({ const Value t209826[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t209825, NM(193), SITE(132148), t209826, uint32_t(1)); }); }), get(get(K2_88116, NM(207), SITE(132149)), NM(104), SITE(132150)), Value(0.2)}; invoke(t209823, NM(556), SITE(132151), t209824, uint32_t(3)); }); })}; invoke(t209821, NM(555), SITE(132152), t209822, uint32_t(1)); }); }), Value(false)}; invoke(t209819, NM(562), SITE(132153), t209820, uint32_t(3)); }); });
(void)({ const Value t209827 = P15_88127; ({ const Value t209828[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t209829 = K2_88116; ({ const Value t209830[] = {get(K2_88116, NM(49), SITE(132154)), Value(0.5)}; invoke(t209829, NM(555), SITE(132155), t209830, uint32_t(2)); }); }), Value(1.0)}; invoke(t209827, NM(210), SITE(132156), t209828, uint32_t(3)); }); });
(void)({ const Value t209831 = c2_88119; invoke(t209831, NM(40), SITE(132157), nullptr, uint32_t(0)); });
return undefined;
}
// function 113573
Value w14872(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90062 = c.fn->held_()[0]; const double dir_90064 = num(c.fn->held_()[1]); const Value u_90065 = c.fn->held_()[2]; const Value K2_90061 = c.fn->held_()[3]; const Value T6_90063 = c.fn->held_()[4];   
{ double e_90067 = 0.0;
for (; (e_90067 < 5.0); (e_90067 = (e_90067 + 1.0))) {
{
Value X_90068 = ({ Value t215845 = get(q2_90062, NM(103), SITE(135651)); add(t215845, Value((dir_90064 * (num(u_90065) - (e_90067 * 1.5))))); }); const Value t215847 = listOf(({ const Value t215846[] = {K2_90061, X_90068, get(q2_90062, NM(493), SITE(135652))}; call(G.foot4_3225, undefined, t215846, uint32_t(3)); })); Value x_90069 = element(t215847, 0.0); Value y_90070 = element(t215847, 1.0); Value m3_90071 = element(t215847, 2.0); Value P15_90072 = ({ const Value t215848[] = {K2_90061, x_90069, y_90070, m3_90071, get(T6_90063, NM(190), SITE(135653)), Value(dir_90064)}; call(G.pen5_3174, undefined, t215848, uint32_t(6)); }); Value f3_90073 = get(T6_90063, NM(204), SITE(135654));
(void)({ const Value t215849 = K2_90061; ({ const Value t215850[] = {X_90068, get(q2_90062, NM(493), SITE(135655)), ({ Obj* t215851 = object(5); copyInto(t215851, ({ const Value t215852 = K2_90061; ({ const Value t215853[] = {({ Value t215854 = get(q2_90062, NM(495), SITE(135656)); add(t215854, Value(e_90067)); })}; invoke(t215852, NM(631), SITE(135657), t215853, uint32_t(1)); }); })); t215851->put(NM(460), TX(13486)); t215851->put(NM(258), TX(488)); t215851->put(NM(370), Value(dir_90064)); t215851->put(NM(496), Value((num(u_90065) * 4.0))); Value{t215851}; })}; invoke(t215849, NM(505), SITE(135658), t215850, uint32_t(3)); }); });
(void)({ const Value t215855 = P15_90072; ({ const Value t215856[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t215857[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_90073, undefined, t215857, uint32_t(1)); })}; invoke(t215855, NM(562), SITE(135659), t215856, uint32_t(2)); }); });
(void)({ const Value t215858 = P15_90072; ({ const Value t215859[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t215860[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_90073, undefined, t215860, uint32_t(1)); }), Value(false)}; invoke(t215858, NM(476), SITE(135660), t215859, uint32_t(6)); }); });
if (truthy(e_90067)) {
(void)({ const Value t215861 = P15_90072; ({ const Value t215862[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t215863[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_90073, undefined, t215863, uint32_t(1)); }), Value(1.4)}; invoke(t215861, NM(210), SITE(135661), t215862, uint32_t(3)); }); });
} else {
{
(void)({ const Value t215864 = P15_90072; ({ const Value t215865[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t215866[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_90073, undefined, t215866, uint32_t(1)); })}; invoke(t215864, NM(476), SITE(135662), t215865, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// kindOf6 113778
Value w14888(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90167 = c[0]; Value b_90168 = c[1]; 
Value h4_90169 = ({ const Value t216108[] = {sd_90167, Value(2700.0), b_90168}; call(G.hash_268, undefined, t216108, uint32_t(3)); });
return ((f14889(b_90168, sd_90167) && !f14889(Value((num(b_90168) - 1.0)), sd_90167)) ? TX(13492) : (less(h4_90169, Value(0.5), 0) ? TX(2246) : ((less(h4_90169, Value(0.74), 0) || f14889(b_90168, sd_90167)) ? TX(32) : TX(2246))));
}
// function 114308
Value w14946(const Call& c) { Globals& G = *now_; (void)c;     Value e_90338 = c[0]; 
return ({ const Value t216447 = ({ const Value t216446 = ({ const Value t216445[] = {e_90338}; call(G.night6_3560, undefined, t216445, uint32_t(1)); }); !truthy(t216446) ? t216446 : Value(less(get(e_90338, NM(614), SITE(135995)), Value(80.0), 1)); }); !truthy(t216447) ? t216447 : Value(less(get(e_90338, NM(614), SITE(135996)), Value(170.0), 0)); });
}
// lockAt 115014
Value w14991(const Call& c) { Globals& G = *now_; (void)c;     Value w_90413 = c[0]; Value s2_90414 = c[1]; 
for (Walk t216525(({ const Value t216527 = ({ const Value t216526[] = {w_90413, s2_90414}; call(G.spot2_3588, undefined, t216526, uint32_t(2)); }); truthy(t216527) ? t216527 : Value(array()); })); t216525.next();) { Value q2_90415 = t216525.now();
if ((less(s2_90414, get(q2_90415, NM(60), SITE(136084)), 3) && less(s2_90414, get(q2_90415, NM(129), SITE(136085)), 2))) {
return q2_90415;
}
}
return null;
}
// crates 115815
Value w15074(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90808 = c[0]; Value w_90809 = c[1]; Value h4_90810 = c[2]; Value sd_90811 = c[3]; 
double W9_90812 = 6.1; double H7_90813 = 2.6;
{ double x_90814 = ((-num(w_90809)) / 2.0); double i_90815 = 0.0;
for (; ({ double t217220 = x_90814; (t217220 < ((num(w_90809) / 2.0) - W9_90812)); }); (void)(x_90814 = (x_90814 + (W9_90812 + 0.3))), (i_90815 = (i_90815 + 1.0))) {
{
double n3_90816 = (1.0 + std::floor(((num(({ const Value t217221[] = {sd_90811, Value(i_90815)}; call(G.hash_268, undefined, t217221, uint32_t(2)); })) * num(h4_90810)) / H7_90813)));
{ double j_90817 = 0.0;
for (; (j_90817 < n3_90816); (j_90817 = (j_90817 + 1.0))) {
{
Value q2_90818 = ({ Value t217224 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t217224, double(i32((num(({ const Value t217223[] = {sd_90811, Value(i_90815), Value(j_90817)}; call(G.hash_268, undefined, t217223, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t217225 = B14_90808; ({ const Value t217226[] = {Value(x_90814), Value((j_90817 * H7_90813)), Value(W9_90812), Value((H7_90813 - 0.1)), q2_90818}; invoke(t217225, NM(476), SITE(136491), t217226, uint32_t(5)); }); });
{ double e_90819 = 1.0;
for (; (e_90819 < 5.0); (e_90819 = (e_90819 + 1.0))) {
(void)({ const Value t217228 = B14_90808; ({ const Value t217229[] = {listed({listed({Value(({ double t217230 = x_90814; (t217230 + ((e_90819 * W9_90812) / 5.0)); })), Value(((j_90817 * H7_90813) + 0.3))}), listed({Value(({ double t217231 = x_90814; (t217231 + ((e_90819 * W9_90812) / 5.0)); })), Value((((j_90817 * H7_90813) + H7_90813) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t217228, NM(49), SITE(136492), t217229, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// function 117946
Value w15233(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91449 = c[0]; Value w_91450 = c[1]; Value h4_91451 = c[2]; Value sd_91452 = c[3]; 
Value c2_91453 = get(B14_91449, NM(186), SITE(137289));
(void)({ const Value t218626 = c2_91453; invoke(t218626, NM(35), SITE(137290), nullptr, uint32_t(0)); });
(void)({ const Value t218627 = c2_91453; ({ const Value t218628[] = {Value(1.0), Value((-1.0))}; invoke(t218627, NM(188), SITE(137291), t218628, uint32_t(2)); }); });
(void)({ const Value t218629 = G.TOWER2_3641; ({ const Value t218630[] = {B14_91449, w_91450, h4_91451, sd_91452}; invoke(t218629, NM(1744), SITE(137292), t218630, uint32_t(4)); }); });
(void)({ const Value t218631 = c2_91453; invoke(t218631, NM(40), SITE(137293), nullptr, uint32_t(0)); });
return undefined;
}
// surveyor 119883
Value w15330(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91884 = c[0]; Value q2_91885 = c[1]; Value T6_91886 = c[2]; 
Value P15_91887 = ({ const Value t219730[] = {K2_91884, T6_91886}; call(G.small8_3839, undefined, t219730, uint32_t(2)); });
(void)({ const Value t219731 = P15_91887; ({ const Value t219732[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t219731, NM(210), SITE(137929), t219732, uint32_t(3)); }); });
(void)({ const Value t219733 = P15_91887; ({ const Value t219734[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t219735 = T6_91886; ({ const Value t219736[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t219735, NM(204), SITE(137930), t219736, uint32_t(1)); }); })}; invoke(t219733, NM(476), SITE(137931), t219734, uint32_t(5)); }); });
(void)({ const Value t219737[] = {K2_91884, Value((num(get(q2_91885, NM(103), SITE(137932))) - 0.9)), get(q2_91885, NM(493), SITE(137933)), made(SHAPE(2183), {Value(1.0), TX(1076), ({ Value t219738 = G.HUE2_3847; element(t219738, double(i32(num(get(q2_91885, NM(495), SITE(137934)))) & i32(3.0))); })})}; call(G.who_3848, undefined, t219737, uint32_t(4)); });
(void)({ const Value t219739[] = {K2_91884, add(get(q2_91885, NM(103), SITE(137935)), Value(13.0)), get(q2_91885, NM(493), SITE(137936)), made(SHAPE(2184), {Value((-1.0)), ({ Value t219740 = G.HUE2_3847; element(t219740, double(i32(num(add(get(q2_91885, NM(495), SITE(137937)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_3848, undefined, t219739, uint32_t(4)); });
(void)({ const Value t219741 = P15_91887; ({ const Value t219742[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t219743 = T6_91886; ({ const Value t219744[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t219743, NM(204), SITE(137938), t219744, uint32_t(1)); }); }), Value(1.6)}; invoke(t219741, NM(210), SITE(137939), t219742, uint32_t(3)); }); });
return undefined;
}
// observatory 121033
Value w15409(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92331 = c[0]; Value i_92332 = c[1]; Value T6_92333 = c[2]; 
Value P15_92334 = ({ const Value t221035[] = {K2_92331, i_92332, T6_92333}; call(G.begin2_3838, undefined, t221035, uint32_t(3)); }); Value mat5_92335 = ({ const Value t221036[] = {K2_92331, T6_92333}; call(G.matOf_3855, undefined, t221036, uint32_t(2)); }); const Value t221037 = K2_92331; needObject(t221037); Value L5_92336 = get(t221037, NM(207), SITE(138682)); Value c2_92337 = get(t221037, NM(186), SITE(138683)); double a2_92338 = (0.75 + (0.15 * std::sin(num(({ double t221038 = (num(get(K2_92331, NM(502), SITE(138684))) * 0.02); add(Value(t221038), get(i_92332, NM(492), SITE(138685))); })))));
(void)({ const Value t221039 = P15_92334; ({ const Value t221040[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t221041[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_92335, undefined, t221041, uint32_t(1)); })}; invoke(t221039, NM(476), SITE(138686), t221040, uint32_t(5)); }); });
(void)({ const Value t221042 = P15_92334; ({ const Value t221043[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t221044[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_92335, undefined, t221044, uint32_t(1)); })}; invoke(t221042, NM(747), SITE(138687), t221043, uint32_t(2)); }); });
(void)({ const Value t221045 = P15_92334; ({ const Value t221046[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t221047[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_92335, undefined, t221047, uint32_t(1)); })}; invoke(t221045, NM(562), SITE(138688), t221046, uint32_t(2)); }); });
double u_92339 = std::cos(a2_92338); double v_92340 = std::sin(a2_92338);
(void)({ const Value t221048 = P15_92334; ({ const Value t221049[] = {listed({f15410((-2.0), (-1.4), u_92339, v_92340), f15410(13.0, (-1.4), u_92339, v_92340), f15410(13.0, 1.4, u_92339, v_92340), f15410((-2.0), 1.4, u_92339, v_92340)}), ({ const Value t221050[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_92335, undefined, t221050, uint32_t(1)); })}; invoke(t221048, NM(562), SITE(138689), t221049, uint32_t(2)); }); });
(void)({ const Value t221051 = P15_92334; ({ const Value t221052[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t221053[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_92335, undefined, t221053, uint32_t(1)); })}; invoke(t221051, NM(476), SITE(138690), t221052, uint32_t(5)); }); });
{ double e_92344 = 0.0;
for (; (e_92344 < 5.0); (e_92344 = (e_92344 + 1.0))) {
{
(void)({ const Value t221057 = ({ const Value t221055[] = {K2_92331, ({ const Value t221056[] = {get(i_92332, NM(492), SITE(138691)), Value(e_92344)}; call(G.hash_268, undefined, t221056, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane7_3173, undefined, t221055, uint32_t(3)); }); set(c2_92337, NM(27), t221057, SITE(138692)); t221057; });
(void)({ const Value t221058 = c2_92337; ({ const Value t221059[] = {({ const Value t221060 = P15_92334; ({ const Value t221061[] = {Value(((-13.0) + (e_92344 * 5.4)))}; invoke(t221060, NM(477), SITE(138693), t221061, uint32_t(1)); }); }), ({ const Value t221062 = P15_92334; ({ const Value t221063[] = {Value(6.4)}; invoke(t221062, NM(560), SITE(138694), t221063, uint32_t(1)); }); }), Value((2.0 * num(get(P15_92334, NM(302), SITE(138695))))), Value((2.0 * num(get(P15_92334, NM(302), SITE(138696)))))}; invoke(t221058, NM(46), SITE(138697), t221059, uint32_t(4)); }); });
}
} }
(void)({ const Value t221064 = P15_92334; ({ const Value t221065[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t221064, NM(210), SITE(138698), t221065, uint32_t(3)); }); });
(void)({ Value t221068 = ({ const Value t221066[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_92335, undefined, t221066, uint32_t(1)); }); f3722(K2_92331, P15_92334, 40.0, Value(9.0), Value(5.0), Value(1.1), t221068, ({ const Value t221067[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_92335, undefined, t221067, uint32_t(1)); })); });
(void)({ L5_92336; undefined; });
return undefined;
}
// q2 121038
Value f15410(double p_92342, double w_92343, double u_92339, double v_92340) { 
return listed({Value(((3.6 + (p_92342 * u_92339)) - (w_92343 * v_92340))), Value(((14.0 + (p_92342 * v_92340)) + (w_92343 * u_92339)))});
}
// ume 121752
Value w15468(const Call& c) { Globals& G = *now_; (void)c;     Value d_92660 = c[0]; 
return ({ const Value t221746[] = {d_92660, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_3896, undefined, t221746, uint32_t(5)); });
}
// sw 121971
double f15515(double i_92888, Value K2_92877, Value a2_92879) { 
return (0.05 * std::sin(num(add(Value(((num(get(K2_92877, NM(502), SITE(139319))) * 1.3) + (i_92888 * 0.8))), a2_92879))));
}
// function 122156
Value w15543(const Call& c) { (void)c;   const Value c2_93044 = c.fn->held_()[0]; const Value at19_93047 = c.fn->held_()[1];  Value p_93053 = c[0]; Value i_93054 = c[1]; 
return ({ const Value t222439 = c2_93044; const Value t222440 = element(t222439, (truthy(i_93054) ? TX(257) : TX(258))); ({ Arr* t222441 = array(1); spread(t222441, ({ const Value t222442[] = {p_93053}; call(at19_93047, undefined, t222442, uint32_t(1)); })); const Value t222441r = call(t222440, t222439, t222441->a, uint32_t(t222441->n)); keep(t222441); t222441r; }); });
}
// quarter 123322
Value w15589(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93288 = c[0]; Value P15_93289 = c[1]; Value r4_93290 = c[2]; Value i_93291 = c[3]; Value G22_93292 = c[4]; Value X_93293 = c[5]; 
Value u_93294 = ({ const Value t222789[] = {Value(1.0)}; call(r4_93290, undefined, t222789, uint32_t(1)); }); double n3_93295 = ((std::fabs(num(i_93291)) * 4.0) + 3.0);
if (less(u_93294, Value(0.07), 0)) {
{
(void)({ const Value t222790[] = {K2_93288, P15_93289, r4_93290, i_93291, G22_93292, X_93293}; call(G.cornershrineOr_3988, undefined, t222790, uint32_t(6)); });
return undefined;
}
}
if (less(u_93294, Value(0.62), 0)) {
{
(void)({ const Value t222791[] = {K2_93288, P15_93289, Value(0.0), Value((num(G22_93292) * 0.5)), Value(n3_93295), X_93293}; call(G.oldshop_3985, undefined, t222791, uint32_t(6)); });
(void)({ const Value t222792[] = {K2_93288, P15_93289, Value((num(G22_93292) * 0.5)), Value((num(G22_93292) * 0.5)), Value((n3_93295 + 1.0)), X_93293}; call(G.oldshop_3985, undefined, t222792, uint32_t(6)); });
}
} else {
if (less(u_93294, Value(0.82), 0)) {
{
(void)({ const Value t222793[] = {K2_93288, P15_93289, Value(0.0), Value((num(G22_93292) * 0.46)), Value(n3_93295), X_93293, made(SHAPE(2208), {Value((2.0 + double(i32((num(({ const Value t222794[] = {Value(2.0)}; call(r4_93290, undefined, t222794, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t222795[] = {Value(3.0)}; call(r4_93290, undefined, t222795, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_3982, undefined, t222793, uint32_t(7)); });
(void)({ const Value t222796[] = {K2_93288, P15_93289, Value((num(G22_93292) * 0.46)), Value((num(G22_93292) * 0.54)), Value((n3_93295 + 1.0)), X_93293}; call(G.oldshop_3985, undefined, t222796, uint32_t(6)); });
}
} else {
(void)({ const Value t222797[] = {K2_93288, P15_93289, Value(0.0), G22_93292, Value(n3_93295), X_93293, Value((4.0 + double(i32((num(({ const Value t222798[] = {Value(4.0)}; call(r4_93290, undefined, t222798, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3983, undefined, t222797, uint32_t(7)); });
}
}
return undefined;
}
// nose2 124889
Value f15636(double x02_93562, double k_93563, Value P15_93537, double H7_93541, double N8_93557, Value w_93558) { 
return ({ const Value t223309 = P15_93537; ({ const Value t223310[] = {listed({listed({Value(x02_93562), Value((H7_93541 + 4.4))}), listed({Value((x02_93562 + ((k_93563 * N8_93557) * 0.5))), Value((H7_93541 + 4.3)), Value((x02_93562 + ((k_93563 * N8_93557) * 0.8))), Value((H7_93541 + 2.4))}), listed({Value((x02_93562 + (k_93563 * N8_93557))), Value((H7_93541 + 1.6)), Value((x02_93562 + ((k_93563 * N8_93557) * 0.97))), Value((H7_93541 + 0.9))}), listed({Value(x02_93562), Value((H7_93541 + 0.9))})}), w_93558}; invoke(t223309, NM(747), SITE(139830), t223310, uint32_t(2)); }); });
}
// vendrow 126497
Value w15788(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94629 = c[0]; Value q2_94630 = c[1]; Value T6_94631 = c[2]; 
Value P15_94632 = ({ const Value t226376[] = {K2_94629, T6_94631}; call(G.at11_4051, undefined, t226376, uint32_t(2)); }); double n3_94633 = (3.0 + double(i32((num(({ const Value t226377 = T6_94631; ({ const Value t226378[] = {Value(1.0)}; invoke(t226377, NM(61), SITE(141474), t226378, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t226379 = T6_94631; ({ const Value t226380[] = {get(T6_94631, NM(7), SITE(141475)), get(T6_94631, NM(8), SITE(141476)), Value((n3_94633 * 0.55))}; invoke(t226379, NM(239), SITE(141477), t226380, uint32_t(3)); }); });
{ double e_94634 = 0.0;
for (; (e_94634 < n3_94633); (e_94634 = (e_94634 + 1.0))) {
(void)({ double t226383 = ((e_94634 - (n3_94633 / 2.0)) * 1.08); f3825(K2_94629, P15_94632, Value(t226383), ({ Value t226382 = get(q2_94630, NM(495), SITE(141478)); add(t226382, Value((e_94634 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t226384 = T6_94631; ({ const Value t226385[] = {Value(2.0)}; invoke(t226384, NM(61), SITE(141479), t226385, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t226386 = K2_94629; ({ const Value t226387[] = {get(q2_94630, NM(103), SITE(141480)), Value((num(get(q2_94630, NM(493), SITE(141481))) - 0.3)), ({ Obj* t226388 = object(3); copyInto(t226388, ({ const Value t226389 = K2_94629; ({ const Value t226390[] = {get(q2_94630, NM(495), SITE(141482))}; invoke(t226389, NM(631), SITE(141483), t226390, uint32_t(1)); }); })); t226388->put(NM(361), TX(530)); t226388->put(NM(370), Value(1.0)); Value{t226388}; })}; invoke(t226386, NM(505), SITE(141484), t226387, uint32_t(3)); }); });
}
return undefined;
}
// S19 127331
Value w15881(const Call& c) { (void)c;     Value w_95187 = c[0]; Value d_95188 = c[1]; Value h4_95189 = c[2]; Value at19_95190 = c[3]; Value m3_95191 = restArgs(c, 4); 
return made(SHAPE(2092), {listed({w_95187, d_95188, h4_95189}), at19_95190, m3_95191});
}
// ribs2 127521
Value w15897(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95216 = c[0]; Value k_95217 = c[1]; Value X_95218 = c[2]; Value a2_95219 = c[3]; 
Value r4_95220 = ({ const Value t227974[] = {sd_95216, k_95217, X_95218, a2_95219}; call(G.ridge6_4102, undefined, t227974, uint32_t(4)); });
return Value(({ double t227976 = ((num(r4_95220) * num(r4_95220)) * 0.62); (t227976 + ((0.38 * Jpow(num(({ const Value t227975[] = {sd_95216, add(k_95217, Value(31.0)), X_95218, Value((num(a2_95219) * 0.34))}; call(G.ridge6_4102, undefined, t227975, uint32_t(4)); })), 2.0)) * num(r4_95220))); }));
}
// face 128444
Value w15951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95429 = c[0]; Value d_95430 = c[1]; 
Value w_95431 = ({ const Value t228432[] = {d_95430}; call(G.reach6_4140, undefined, t228432, uint32_t(1)); });
if (less(w_95431, Value(1.0), 0)) {
return get(({ const Value t228433 = self; ({ const Value t228434[] = {s2_95429, G.P210_4145}; invoke(t228433, NM(81), SITE(142616), t228434, uint32_t(2)); }); }), NM(60), SITE(142617));
}
return Value(({ Value t228443 = ({ double t228442 = ({ Value t228439 = ({ const Value t228435 = self; ({ const Value t228436[] = {add(s2_95429, w_95431)}; invoke(t228435, NM(2336), SITE(142618), t228436, uint32_t(1)); }); }); (num(t228439) - (2.0 * num(({ const Value t228437 = self; ({ const Value t228438[] = {s2_95429}; invoke(t228437, NM(2336), SITE(142619), t228438, uint32_t(1)); }); })))); }); add(Value(t228442), ({ const Value t228440 = self; ({ const Value t228441[] = {Value((num(s2_95429) - num(w_95431)))}; invoke(t228440, NM(2336), SITE(142620), t228441, uint32_t(1)); }); })); }); (num(t228443) / (num(w_95431) * num(w_95431))); }));
}
// near 128526
Value w15961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95501 = c[0]; 
if ((less(s2_95501, add(({ Value t228545 = get(self, NM(486), SITE(142686)); add(t228545, Value(({ Value t228544 = get(self, NM(126), SITE(142687)); (num(t228544) * G.STEP9_4130); }))); }), Value(3000.0)), 1) || less(s2_95501, Value((num(({ Value t228547 = get(self, NM(486), SITE(142688)); add(t228547, Value(({ Value t228546 = get(self, NM(302), SITE(142689)); (num(t228546) * G.STEP9_4130); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t228548 = self; ({ const Value t228549[] = {Value((num(s2_95501) - 1200.0))}; invoke(t228548, NM(2649), SITE(142690), t228549, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// sh 130639
Value w16081(const Call& c) { (void)c;     Value c2_95948 = c[0]; Value k_95949 = c[1]; 
return ({ const Value t229209 = c2_95948; ({ const Value t229210[] = {Value(function(w16082, "", 1, {k_95949}, 2))}; invoke(t229209, NM(16), SITE(143273), t229210, uint32_t(1)); }); });
}
// build 131517
Value w16172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_96510 = c[0]; Value P15_96511 = c[1]; Value at19_96512 = c[2]; Value step5_96513 = c[3]; Value fine2_96514 = c[4]; Value out10_96515 = c[5]; 
Value lines7_96516 = ({ const Value t230039 = self; ({ const Value t230040[] = {get(element(P15_96511, 0.0), NM(103), SITE(143695)), get(element(P15_96511, (num(lengthOf(P15_96511, SITE(143696))) - 1.0)), NM(103), SITE(143697))}; invoke(t230039, NM(450), SITE(143698), t230040, uint32_t(2)); }); });
if (!truthy(lengthOf(lines7_96516, SITE(143699)))) {
return undefined;
}
Value c2_96517 = get(self, NM(186), SITE(143700));
for (Walk t230041(lines7_96516); t230041.next();) { Value l_96518 = t230041.now();
{
Value w_96519 = get(l_96518, NM(62), SITE(143701)); Value o_96520 = get(l_96518, NM(677), SITE(143702));
{ double i_96529 = 0.0;
for (; ({ double t230043 = i_96529; (t230043 < (num(lengthOf(P15_96511, SITE(143703))) - 1.0)); }); (i_96529 = (i_96529 + 1.0))) {
{
Value a2_96530 = element(P15_96511, i_96529); Value b_96531 = element(P15_96511, (i_96529 + 1.0)); double ea_96532 = f16174(get(a2_96530, NM(103), SITE(143704)), l_96518); double eb_96533 = f16174(get(b_96531, NM(103), SITE(143705)), l_96518);
if ((Jmax(ea_96532, eb_96533) < (-78.0))) {
continue;
}
Value A3_96534 = ({ const Value t230044 = self; ({ const Value t230045[] = {l_96518, get(a2_96530, NM(103), SITE(143706))}; invoke(t230044, NM(81), SITE(143707), t230045, uint32_t(2)); }); }); Value B14_96535 = ({ const Value t230046 = self; ({ const Value t230047[] = {l_96518, get(b_96531, NM(103), SITE(143708))}; invoke(t230046, NM(81), SITE(143709), t230047, uint32_t(2)); }); }); Value ga_96536 = ({ const Value t230048 = self; ({ const Value t230049[] = {l_96518, get(a2_96530, NM(103), SITE(143710)), TX(2287)}; invoke(t230048, NM(81), SITE(143711), t230049, uint32_t(3)); }); }); Value gb_96537 = ({ const Value t230050 = self; ({ const Value t230051[] = {l_96518, get(b_96531, NM(103), SITE(143712)), TX(2287)}; invoke(t230050, NM(81), SITE(143713), t230051, uint32_t(3)); }); }); double da_96538 = (num(A3_96534) - num(ga_96536)); double db5_96539 = (num(B14_96535) - num(gb_96537));
if ((Jmin(ea_96532, eb_96533) > (-8.0))) {
{
if (truthy(({ const Value t230052 = get(l_96518, NM(258), SITE(143714)); truthy(t230052) ? t230052 : Value((Jmax(da_96538, db5_96539) > 6.5)); }))) {
{
double t_96551 = 1.7;
(void)({ Value t230053 = add(o_96520, w_96519); double t230054 = (num(A3_96534) - t_96551); Value t230055 = listed({add(o_96520, w_96519), A3_96534}); Value t230056 = add(o_96520, w_96519); double t230057 = (num(B14_96535) - t_96551); Value t230058 = listed({add(o_96520, w_96519), B14_96535}); f16178(t230053, Value(t230054), t230055, t230056, Value(t230057), t230058, get(l_96518, NM(621), SITE(143715)), MISSING, L5_96510, at19_96512, a2_96530, b_96531, o_96520); });
(void)({ Value t230059 = add(o_96520, w_96519); Value t230060 = listed({add(o_96520, w_96519), add(A3_96534, Value((truthy(get(l_96518, NM(258), SITE(143716))) ? 1.0 : 0.5)))}); Value t230061 = add(o_96520, w_96519); Value t230062 = listed({add(o_96520, w_96519), add(B14_96535, Value((truthy(get(l_96518, NM(258), SITE(143717))) ? 1.0 : 0.5)))}); f16178(t230059, A3_96534, t230060, t230061, B14_96535, t230062, f16175(get(l_96518, NM(621), SITE(143718)), 1.08), MISSING, L5_96510, at19_96512, a2_96530, b_96531, o_96520); });
(void)({ double t230063 = (num(o_96520) - num(w_96519)); double t230064 = (num(A3_96534) - t_96551); Value t230065 = listed({add(o_96520, w_96519), Value((num(A3_96534) - t_96551))}); double t230066 = (num(o_96520) - num(w_96519)); double t230067 = (num(B14_96535) - t_96551); Value t230068 = listed({add(o_96520, w_96519), Value((num(B14_96535) - t_96551))}); f16178(Value(t230063), Value(t230064), t230065, Value(t230066), Value(t230067), t230068, f16175(get(l_96518, NM(621), SITE(143719)), 0.48), MISSING, L5_96510, at19_96512, a2_96530, b_96531, o_96520); });
(void)({ Value t230069 = add(o_96520, w_96519); Value t230070 = listed({Value((num(o_96520) - num(w_96519))), A3_96534}); Value t230071 = add(o_96520, w_96519); Value t230072 = listed({Value((num(o_96520) - num(w_96519))), B14_96535}); f16178(t230069, A3_96534, t230070, t230071, B14_96535, t230072, f16173(G.STONE7_4317, c2_96517), 0.0, L5_96510, at19_96512, a2_96530, b_96531, o_96520); });
(void)({ double t230073 = (num(o_96520) - num(w_96519)); Value t230074 = listed({Value((num(o_96520) - num(w_96519))), add(A3_96534, Value((truthy(get(l_96518, NM(258), SITE(143720))) ? 1.0 : 0.5)))}); double t230075 = (num(o_96520) - num(w_96519)); Value t230076 = listed({Value((num(o_96520) - num(w_96519))), add(B14_96535, Value((truthy(get(l_96518, NM(258), SITE(143721))) ? 1.0 : 0.5)))}); f16178(Value(t230073), A3_96534, t230074, Value(t230075), B14_96535, t230076, f16175(get(l_96518, NM(621), SITE(143722)), 0.8), MISSING, L5_96510, at19_96512, a2_96530, b_96531, o_96520); });
if (((Jmod(Jround(num(get(a2_96530, NM(103), SITE(143723)))), 40.0) == 0.0) && ({ Value t230078 = get(a2_96530, NM(103), SITE(143724)); less(t230078, Value(({ Value t230077 = get(l_96518, NM(103), SITE(143725)); (num(t230077) - num(get(l_96518, NM(295), SITE(143726)))); })), 1); }))) {
{
double h4_96552 = (1.5 + (truthy(get(l_96518, NM(258), SITE(143727))) ? 0.0 : 0.5)); double f3_96553 = (Jmin(num(ga_96536), num(A3_96534)) - 2.0); Value g_96554 = ({ const Value t230079[] = {a2_96530, Value(0.0), Value(0.0)}; call(at19_96512, undefined, t230079, uint32_t(3)); }); Value dx_96555 = ({ double t230082 = (-num(element(({ const Value t230080[] = {a2_96530, Value(0.0), Value(0.0)}; call(at19_96512, undefined, t230080, uint32_t(3)); }), 0.0))); add(Value(t230082), element(({ const Value t230081[] = {b_96531, Value(0.0), Value(0.0)}; call(at19_96512, undefined, t230081, uint32_t(3)); }), 0.0)); }); Value dz_96556 = ({ double t230084 = (-num(element(g_96554, 2.0))); add(Value(t230084), element(({ const Value t230083[] = {b_96531, Value(0.0), Value(0.0)}; call(at19_96512, undefined, t230083, uint32_t(3)); }), 2.0)); }); double n3_96557 = ({ const double t230085 = Jhypot(num(dx_96555), num(dz_96556)); truthy(t230085) ? t230085 : 1.0; });
for (Walk t230086((truthy(get(l_96518, NM(258), SITE(143728))) ? listed({Value(((-num(w_96519)) + 1.6)), Value((num(w_96519) - 1.6))}) : listed({Value(0.0)}))); t230086.next();) { Value m3_96560 = t230086.now();
{
double r4_96561 = (truthy(get(l_96518, NM(258), SITE(143729))) ? (h4_96552 * 0.62) : (num(w_96519) * 0.86)); double x02_96562 = (num(add(o_96520, m3_96560)) - r4_96561); Value x12_96563 = add(add(o_96520, m3_96560), Value(r4_96561));
(void)({ const Value t230087 = L5_96510; ({ const Value t230088[] = {({ const Value t230089[] = {a2_96530, Value(x02_96562), Value(f3_96553)}; call(at19_96512, undefined, t230089, uint32_t(3)); }), ({ const Value t230090[] = {a2_96530, x12_96563, Value(f3_96553)}; call(at19_96512, undefined, t230090, uint32_t(3)); }), ({ const Value t230091[] = {a2_96530, x12_96563, Value((num(A3_96534) - t_96551))}; call(at19_96512, undefined, t230091, uint32_t(3)); }), ({ const Value t230092[] = {a2_96530, Value(x02_96562), Value((num(A3_96534) - t_96551))}; call(at19_96512, undefined, t230092, uint32_t(3)); }), f16175(get(l_96518, NM(621), SITE(143730)), 0.72), Value(3.0)}; invoke(t230087, NM(1749), SITE(143731), t230088, uint32_t(6)); }); });
(void)({ const Value t230093 = L5_96510; ({ const Value t230094[] = {({ const Value t230095[] = {a2_96530, x12_96563, Value(f3_96553)}; call(at19_96512, undefined, t230095, uint32_t(3)); }), f16179(({ const Value t230096[] = {a2_96530, x12_96563, Value(f3_96553)}; call(at19_96512, undefined, t230096, uint32_t(3)); }), dx_96555, n3_96557, dz_96556), f16179(({ const Value t230097[] = {a2_96530, x12_96563, Value((num(A3_96534) - t_96551))}; call(at19_96512, undefined, t230097, uint32_t(3)); }), dx_96555, n3_96557, dz_96556), ({ const Value t230098[] = {a2_96530, x12_96563, Value((num(A3_96534) - t_96551))}; call(at19_96512, undefined, t230098, uint32_t(3)); }), f16175(get(l_96518, NM(621), SITE(143732)), 0.92), Value(3.0)}; invoke(t230093, NM(1749), SITE(143733), t230094, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_96538, db5_96539) > (-0.6))) {
{
Value wa_96564 = add(w_96519, Value((Jmax(0.3, (da_96538 + 0.8)) * 1.5))); Value wb_96565 = add(w_96519, Value((Jmax(0.3, (db5_96539 + 0.8)) * 1.5))); Value C7_96566 = f16173(({ const Value t230099[] = {get(({ const Value t230100 = c2_96517; ({ const Value t230101[] = {get(a2_96530, NM(103), SITE(143734)), get(l_96518, NM(493), SITE(143735)), ga_96536, Value((-1.0))}; invoke(t230100, NM(1787), SITE(143736), t230101, uint32_t(4)); }); }), NM(186), SITE(143737)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_4328, undefined, t230099, uint32_t(3)); }), c2_96517);
(void)({ Value t230102 = add(o_96520, wa_96564); double t230103 = (num(ga_96536) - 0.8); Value t230104 = listed({add(o_96520, w_96519), A3_96534}); Value t230105 = add(o_96520, wb_96565); double t230106 = (num(gb_96537) - 0.8); Value t230107 = listed({add(o_96520, w_96519), B14_96535}); f16178(t230102, Value(t230103), t230104, t230105, Value(t230106), t230107, f16175(C7_96566, 0.94), 0.0, L5_96510, at19_96512, a2_96530, b_96531, o_96520); });
(void)({ Value t230108 = add(o_96520, w_96519); Value t230109 = listed({Value((num(o_96520) - num(w_96519))), A3_96534}); Value t230110 = add(o_96520, w_96519); Value t230111 = listed({Value((num(o_96520) - num(w_96519))), B14_96535}); f16178(t230108, A3_96534, t230109, t230110, B14_96535, t230111, f16173(G.STONE7_4317, c2_96517), 0.0, L5_96510, at19_96512, a2_96530, b_96531, o_96520); });
(void)({ double t230112 = (num(o_96520) - num(w_96519)); Value t230113 = listed({Value((num(o_96520) - num(wa_96564))), Value((num(ga_96536) - 0.8))}); double t230114 = (num(o_96520) - num(w_96519)); Value t230115 = listed({Value((num(o_96520) - num(wb_96565))), Value((num(gb_96537) - 0.8))}); f16178(Value(t230112), A3_96534, t230113, Value(t230114), B14_96535, t230115, f16175(C7_96566, 0.84), 0.0, L5_96510, at19_96512, a2_96530, b_96531, o_96520); });
}
}
}
if (truthy(({ const Value t230116 = fine2_96514; !truthy(t230116) ? t230116 : Value((Jmax(da_96538, db5_96539) > (-0.6))); }))) {
for (Walk t230117((less(w_96519, Value(4.0), 1) ? listed({Value(((-num(w_96519)) * 0.46)), Value((num(w_96519) * 0.46))}) : listed({Value(0.0)}))); t230117.next();) { Value m3_96567 = t230117.now();
for (Walk t230118(listed({Value((-0.72)), Value(0.72)})); t230118.next();) { Value e_96568 = t230118.now();
{
Value x_96569 = add(add(o_96520, m3_96567), e_96568);
(void)({ Value t230119 = add(x_96569, Value(0.07)); Value t230120 = add(A3_96534, Value(0.16)); Value t230121 = listed({Value((num(x_96569) - 0.07)), add(A3_96534, Value(0.16))}); Value t230122 = add(x_96569, Value(0.07)); Value t230123 = add(B14_96535, Value(0.16)); Value t230124 = listed({Value((num(x_96569) - 0.07)), add(B14_96535, Value(0.16))}); f16178(t230119, t230120, t230121, t230122, t230123, t230124, G.STEEL7_4316, MISSING, L5_96510, at19_96512, a2_96530, b_96531, o_96520); });
(void)({ Value t230125 = add(x_96569, Value(0.07)); Value t230126 = listed({add(x_96569, Value(0.07)), add(A3_96534, Value(0.16))}); Value t230127 = add(x_96569, Value(0.07)); Value t230128 = listed({add(x_96569, Value(0.07)), add(B14_96535, Value(0.16))}); f16178(t230125, A3_96534, t230126, t230127, B14_96535, t230128, f16175(G.STEEL7_4316, 0.7), MISSING, L5_96510, at19_96512, a2_96530, b_96531, o_96520); });
}
}
}
}
if (truthy(({ const Value t230130 = ({ const Value t230129 = get(l_96518, NM(345), SITE(143738)); !truthy(t230129) ? t230129 : fine2_96514; }); !truthy(t230130) ? t230130 : Value((Jmax(da_96538, db5_96539) > (-0.6))); }))) {
{
double x_96570 = ((num(o_96520) - num(w_96519)) + 0.5); double y_96571 = (truthy(get(l_96518, NM(258), SITE(143739))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_96530, NM(103), SITE(143740)))), 50.0) == 0.0)) {
{
(void)({ const Value t230131 = c2_96517; ({ const Value t230132[] = {L5_96510, ({ Obj* t230133 = object(2); copyInto(t230133, a2_96530); t230133->put(NM(542), A3_96534); Value{t230133}; }), at19_96512, Value(x_96570), Value(0.24), Value(y_96571), Value(0.2), G.POLE2_4320, Value(0.01)}; invoke(t230131, NM(1097), SITE(143741), t230132, uint32_t(9)); }); });
(void)({ const Value t230134 = c2_96517; ({ const Value t230135[] = {L5_96510, ({ Obj* t230136 = object(2); copyInto(t230136, a2_96530); t230136->put(NM(542), A3_96534); Value{t230136}; }), at19_96512, Value((x_96570 + (num(w_96519) * 0.62))), Value((num(w_96519) * 1.24)), Value(0.12), Value(0.1), G.POLE2_4320, Value((y_96571 - 0.5))}; invoke(t230134, NM(1097), SITE(143742), t230135, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_96532), std::fabs(eb_96533)) < 76.0)) {
{
double ra_96573 = f16180(ea_96532); double rb_96574 = f16180(eb_96533);
if (((ra_96573 + rb_96574) > 0.0)) {
{
double low9_96576 = (truthy(get(l_96518, NM(258), SITE(143743))) ? 24.0 : 13.0); double ha_96577 = Jmax(low9_96576, (da_96538 + 6.0)); double hb_96578 = Jmax(low9_96576, (db5_96539 + 6.0)); Value R6_96579 = add(w_96519, Value(24.0)); Value C7_96580 = ({ const Value t230137 = c2_96517; ({ const Value t230138[] = {get(a2_96530, NM(103), SITE(143744))}; invoke(t230137, NM(1534), SITE(143745), t230138, uint32_t(1)); }); });
{ double j_96587 = 0.0;
for (; (j_96587 < 6.0); (j_96587 = (j_96587 + 1.0))) {
{
const Value t230140 = listOf(f16181(ra_96573, ga_96536, j_96587, ha_96577, o_96520, R6_96579)); Value x02_96588 = element(t230140, 0.0); Value y02_96589 = element(t230140, 1.0); const Value t230141 = listOf(f16181(ra_96573, ga_96536, (j_96587 + 1.0), ha_96577, o_96520, R6_96579)); Value x12_96590 = element(t230141, 0.0); Value y12_96591 = element(t230141, 1.0); const Value t230142 = listOf(f16181(rb_96574, gb_96537, j_96587, hb_96578, o_96520, R6_96579)); Value u0_96592 = element(t230142, 0.0); Value v0_96593 = element(t230142, 1.0); const Value t230143 = listOf(f16181(rb_96574, gb_96537, (j_96587 + 1.0), hb_96578, o_96520, R6_96579)); Value u1_96594 = element(t230143, 0.0); Value v1_96595 = element(t230143, 1.0);
(void)({ const Value t230144 = L5_96510; ({ const Value t230145[] = {({ const Value t230146[] = {a2_96530, x02_96588, y02_96589}; call(at19_96512, undefined, t230146, uint32_t(3)); }), ({ const Value t230147[] = {b_96531, u0_96592, v0_96593}; call(at19_96512, undefined, t230147, uint32_t(3)); }), ({ const Value t230148[] = {b_96531, u1_96594, v1_96595}; call(at19_96512, undefined, t230148, uint32_t(3)); }), ({ const Value t230149[] = {a2_96530, x12_96590, y12_96591}; call(at19_96512, undefined, t230149, uint32_t(3)); }), f16173(f16175(C7_96580, (0.8 + (0.1 * j_96587))), c2_96517), Value(4.0), listed({Value(Jmod(num(get(a2_96530, NM(103), SITE(143746))), 4000.0)), Value((num(y02_96589) * 3.0))}), listed({Value(Jmod(num(get(b_96531, NM(103), SITE(143747))), 4000.0)), Value((num(v0_96593) * 3.0))}), listed({Value(Jmod(num(get(b_96531, NM(103), SITE(143748))), 4000.0)), Value((num(v1_96595) * 3.0))}), listed({Value(Jmod(num(get(a2_96530, NM(103), SITE(143749))), 4000.0)), Value((num(y12_96591) * 3.0))})}; invoke(t230144, NM(1749), SITE(143750), t230145, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine2_96514)) {
{
Value h4_96596 = Value(array());
{ Value X_96597 = get(element(P15_96511, 0.0), NM(103), SITE(143751));
for (; ({ Value t230152 = X_96597; less(t230152, add(get(element(P15_96511, (num(lengthOf(P15_96511, SITE(143752))) - 1.0)), NM(103), SITE(143753)), Value(0.1)), 2); }); (void)(X_96597 = ({ Value t230150 = X_96597; add(t230150, Value(G.PACE3_4326)); }))) {
(void)({ const Value t230153 = h4_96596; ({ const Value t230154[] = {({ const Value t230155 = self; ({ const Value t230156[] = {l_96518, X_96597}; invoke(t230155, NM(81), SITE(143754), t230156, uint32_t(2)); }); })}; invoke(t230153, NM(2), SITE(143755), t230154, uint32_t(1)); }); });
} }
(void)({ const Value t230157 = get(out10_96515, NM(663), SITE(143756)); ({ const Value t230158[] = {made(SHAPE(732), {TX(2392), get(element(P15_96511, 0.0), NM(103), SITE(143757)), Value(true), Value(true), made(SHAPE(2247), {Value(true), get(l_96518, NM(103), SITE(143758)), get(l_96518, NM(493), SITE(143759)), get(l_96518, NM(492), SITE(143760)), get(l_96518, NM(478), SITE(143761)), get(l_96518, NM(677), SITE(143762)), get(l_96518, NM(295), SITE(143763)), get(l_96518, NM(62), SITE(143764)), h4_96596})})}; invoke(t230157, NM(2), SITE(143765), t230158, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// box11 131663
Value f16200(double u0_96716, double u1_96717, double y02_96718, double y12_96719, double w2_96720, Value c3_96721, Value roof6_96722, double back6_96684, Value L5_96675, double near15_96683, Value m3_96680, Value U2_96678, Value V5_96679) { if (missing(roof6_96722)) roof6_96722 = f16197(c3_96721, 1.12); 
(void)f16199(Value(u0_96716), Value(u1_96717), y02_96718, y12_96719, w2_96720, c3_96721, MISSING, MISSING, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
double u_96723 = ((back6_96684 > 0.0) ? u1_96717 : u0_96716);
(void)({ const Value t230333 = L5_96675; ({ const Value t230334[] = {f16196(Value(u_96723), Value(y02_96718), Value((-w2_96720)), m3_96680, U2_96678, V5_96679), f16196(Value(u_96723), Value(y02_96718), Value(w2_96720), m3_96680, U2_96678, V5_96679), f16196(Value(u_96723), Value(y12_96719), Value(w2_96720), m3_96680, U2_96678, V5_96679), f16196(Value(u_96723), Value(y12_96719), Value((-w2_96720)), m3_96680, U2_96678, V5_96679), f16197(c3_96721, 0.8), Value(3.0)}; invoke(t230333, NM(1749), SITE(143892), t230334, uint32_t(6)); }); });
(void)({ const Value t230335 = L5_96675; ({ const Value t230336[] = {f16196(Value(u0_96716), Value(y12_96719), Value((-w2_96720)), m3_96680, U2_96678, V5_96679), f16196(Value(u1_96717), Value(y12_96719), Value((-w2_96720)), m3_96680, U2_96678, V5_96679), f16196(Value(u1_96717), Value(y12_96719), Value(w2_96720), m3_96680, U2_96678, V5_96679), f16196(Value(u0_96716), Value(y12_96719), Value(w2_96720), m3_96680, U2_96678, V5_96679), roof6_96722, Value(3.0)}; invoke(t230335, NM(1749), SITE(143893), t230336, uint32_t(6)); }); });
return undefined;
}
// nose 132799
Value w16246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96974 = c[0]; Value d_96975 = c[1]; Value c2_96976 = c[2]; Value t230621 = c[3]; if (t230621.undef()) t230621 = Value(0.0); Value h4_96977 = t230621; 
(void)({ const Value t230622 = self; ({ const Value t230623[] = {add(X_96974, Value(1.2)), d_96975}; invoke(t230622, NM(81), SITE(144062), t230623, uint32_t(2)); }); });
double w_96978 = 1.76; Value x_96979 = add(X_96974, Value(0.35)); Value D11_96980 = add(d_96975, Value(4.2)); double T6_96981 = (less(h4_96977, Value(0.4), 0) ? 1.62 : 1.4); bool on14_96982 = less(h4_96977, Value(0.5), 0);
(void)({ const Value t230624 = self; ({ const Value t230625[] = {x_96979, add(x_96979, Value(w_96978)), d_96975, D11_96980, Value(0.28), Value(0.82), c2_96976}; invoke(t230624, NM(476), SITE(144063), t230625, uint32_t(7)); }); });
(void)({ const Value t230626 = self; ({ const Value t230627[] = {listed({listed({add(x_96979, Value(0.1)), Value(0.82), add(d_96975, Value((on14_96982 ? 0.5 : 1.1)))}), listed({Value((num(add(x_96979, Value(w_96978))) - 0.1)), Value(0.82), add(d_96975, Value((on14_96982 ? 0.5 : 1.1)))}), listed({Value((num(add(x_96979, Value(w_96978))) - 0.24)), Value(T6_96981), add(d_96975, Value((on14_96982 ? 0.95 : 1.9)))}), listed({add(x_96979, Value(0.24)), Value(T6_96981), add(d_96975, Value((on14_96982 ? 0.95 : 1.9)))})}), get(G.C2_4379, NM(228), SITE(144064))}; invoke(t230626, NM(169), SITE(144065), t230627, uint32_t(2)); }); });
(void)({ const Value t230628 = self; ({ const Value t230629[] = {add(x_96979, Value(0.24)), Value((num(add(x_96979, Value(w_96978))) - 0.24)), add(d_96975, Value((on14_96982 ? 0.95 : 1.9))), Value((num(D11_96980) - 1.0)), Value(T6_96981), Value(T6_96981), ({ const Value t230630[] = {c2_96976, Value(1.05)}; call(G.dim10_4378, undefined, t230630, uint32_t(2)); })}; invoke(t230628, NM(700), SITE(144066), t230629, uint32_t(7)); }); });
for (Walk t230631(listed({listed({add(x_96979, Value(0.1)), Value(0.7)}), listed({Value((num(add(x_96979, Value(w_96978))) - 0.1)), Value(0.78)})})); t230631.next();) { const Value t230632 = listOf(t230631.now()); Value q2_96983 = element(t230632, 0.0); Value f3_96984 = element(t230632, 1.0);
(void)({ const Value t230633 = self; ({ const Value t230634[] = {listed({listed({q2_96983, Value(0.82), add(d_96975, Value(0.6))}), listed({q2_96983, Value(0.82), Value((num(D11_96980) - 0.4))}), listed({add(q2_96983, Value((less(f3_96984, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T6_96981), Value((num(D11_96980) - 1.0))}), listed({add(q2_96983, Value((less(f3_96984, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T6_96981), add(d_96975, Value(1.4))})}), ({ const Value t230635[] = {get(G.C2_4379, NM(228), SITE(144067)), f3_96984}; call(G.dim10_4378, undefined, t230635, uint32_t(2)); })}; invoke(t230633, NM(169), SITE(144068), t230634, uint32_t(2)); }); });
}
for (Walk t230636(listed({Value(0.08), Value((w_96978 - 0.42))})); t230636.next();) { Value q2_96985 = t230636.now();
(void)({ const Value t230637 = self; ({ const Value t230638[] = {add(x_96979, q2_96985), add(add(x_96979, q2_96985), Value(0.34)), Value(0.52), Value(0.66), Value((num(d_96975) - 0.015)), (on14_96982 ? listed({Value(136.0), Value(40.0), Value(34.0)}) : listed({Value(186.0), Value(190.0), Value(184.0)}))}; invoke(t230637, NM(621), SITE(144069), t230638, uint32_t(6)); }); });
}
(void)({ const Value t230639 = self; ({ const Value t230640[] = {Value((num(add(x_96979, Value((w_96978 / 2.0)))) - 0.26)), add(add(x_96979, Value((w_96978 / 2.0))), Value(0.26)), Value(0.42), Value(0.54), Value((num(d_96975) - 0.015)), listed({Value(206.0), Value(204.0), Value(190.0)})}; invoke(t230639, NM(621), SITE(144070), t230640, uint32_t(6)); }); });
for (Walk t230641(listed({Value(0.06), Value((w_96978 - 0.28))})); t230641.next();) { Value q2_96986 = t230641.now();
(void)({ const Value t230642 = self; ({ const Value t230643[] = {add(x_96979, q2_96986), add(add(x_96979, q2_96986), Value(0.22)), Value(0.0), Value(0.3), add(d_96975, Value(0.1)), get(G.C2_4379, NM(979), SITE(144071))}; invoke(t230642, NM(621), SITE(144072), t230643, uint32_t(6)); }); });
}
(void)({ const Value t230644 = self; ({ const Value t230645[] = {Value((num(x_96979) - 0.01)), add(d_96975, Value(0.5)), add(d_96975, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_4379, NM(979), SITE(144073))}; invoke(t230644, NM(271), SITE(144074), t230645, uint32_t(6)); }); });
(void)({ const Value t230646 = self; ({ const Value t230647[] = {Value((num(x_96979) - 0.01)), Value((num(D11_96980) - 1.2)), Value((num(D11_96980) - 0.6)), Value(0.0), Value(0.6), get(G.C2_4379, NM(979), SITE(144075))}; invoke(t230646, NM(271), SITE(144076), t230647, uint32_t(6)); }); });
(void)({ const Value t230648 = self; ({ const Value t230649[] = {add(add(x_96979, Value(w_96978)), Value(0.01)), add(d_96975, Value(0.5)), add(d_96975, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_4379, NM(979), SITE(144077))}; invoke(t230648, NM(271), SITE(144078), t230649, uint32_t(6)); }); });
(void)({ const Value t230650 = self; ({ const Value t230651[] = {add(add(x_96979, Value(w_96978)), Value(0.01)), Value((num(D11_96980) - 1.2)), Value((num(D11_96980) - 0.6)), Value(0.0), Value(0.6), get(G.C2_4379, NM(979), SITE(144079))}; invoke(t230650, NM(271), SITE(144080), t230651, uint32_t(6)); }); });
return undefined;
}
// write 132931
Value w16260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97065 = c[0]; Value X_97066 = c[1]; Value y_97067 = c[2]; Value d_97068 = c[3]; Value h4_97069 = c[4]; Value c2_97070 = c[5]; Value t230853 = c[6]; if (t230853.undef()) t230853 = Value(object()); const Value t230854 = t230853; needObject(t230854); Value t230855 = get(t230854, NM(497), SITE(144188)); if (t230855.undef()) t230855 = Value(0.0); Value across4_97071 = t230855; Value t230856 = get(t230854, NM(1205), SITE(144189)); if (t230856.undef()) t230856 = Value(0.13); Value thick_97072 = t230856; Value t230857 = get(t230854, NM(152), SITE(144190)); if (t230857.undef()) t230857 = Value(3.0); Value k_97073 = t230857; 
Value S44_97074 = get(self, NM(103), SITE(144191)); double e_97075 = (num(h4_97069) / 6.0); Value W9_97076 = ({ const Value t230858[] = {t_97065, h4_97069}; call(G.lettersWide_4386, undefined, t230858, uint32_t(2)); }); double w_97077 = ((num(h4_97069) * num(thick_97072)) / 2.0);
double u0_97078 = ((-num(W9_97076)) / 2.0);

for (Walk t230859(t_97065); t230859.next();) { Value q2_97082 = t230859.now();
{
Value n3_97083 = ({ const Value t230860 = element(G.NARROW_4385, q2_97082); !t230860.none() ? t230860 : Value(4.0); }); double off3_97084 = ((4.0 - num(n3_97083)) / 2.0);
for (Walk t230861(({ const Value t230862 = element(G.STROKES2_4384, q2_97082); truthy(t230862) ? t230862 : Value(array()); })); t230861.next();) { Value l_97085 = t230861.now();
{ double i_97086 = 1.0;
for (; ({ double t230864 = i_97086; less(Value(t230864), lengthOf(l_97085, SITE(144192)), 0); }); (i_97086 = (i_97086 + 1.0))) {
{
const Value t230865 = listOf(element(l_97085, (i_97086 - 1.0))); Value x02_97087 = element(t230865, 0.0); Value y02_97088 = element(t230865, 1.0); const Value t230866 = listOf(element(l_97085, i_97086)); Value x12_97089 = element(t230866, 0.0); Value y12_97090 = element(t230866, 1.0); double L5_97091 = ({ double t230867 = (num(x12_97089) - num(x02_97087)); Jhypot(t230867, (num(y12_97090) - num(y02_97088))); }); double tx_97092 = (((num(x12_97089) - num(x02_97087)) / L5_97091) * w_97077); double ty_97093 = (((num(y12_97090) - num(y02_97088)) / L5_97091) * w_97077); Value a2_97094 = listed({Value(({ double t230868 = u0_97078; (t230868 + ((num(x02_97087) - off3_97084) * e_97075)); })), Value((num(y02_97088) * e_97075))}); Value b_97095 = listed({Value(({ double t230869 = u0_97078; (t230869 + ((num(x12_97089) - off3_97084) * e_97075)); })), Value((num(y12_97090) * e_97075))});
(void)({ const Value t230870 = self; ({ const Value t230871[] = {listed({({ double t230872 = ((num(element(a2_97094, 0.0)) - tx_97092) - ty_97093); f16261(Value(t230872), Value(((num(element(a2_97094, 1.0)) - ty_97093) + tx_97092)), across4_97071, X_97066, y_97067, d_97068, S44_97074); }), ({ double t230873 = (num(add(element(b_97095, 0.0), Value(tx_97092))) - ty_97093); f16261(Value(t230873), add(add(element(b_97095, 1.0), Value(ty_97093)), Value(tx_97092)), across4_97071, X_97066, y_97067, d_97068, S44_97074); }), ({ Value t230874 = add(add(element(b_97095, 0.0), Value(tx_97092)), Value(ty_97093)); f16261(t230874, Value((num(add(element(b_97095, 1.0), Value(ty_97093))) - tx_97092)), across4_97071, X_97066, y_97067, d_97068, S44_97074); }), ({ double t230875 = ((num(element(a2_97094, 0.0)) - tx_97092) + ty_97093); f16261(Value(t230875), Value(((num(element(a2_97094, 1.0)) - ty_97093) - tx_97092)), across4_97071, X_97066, y_97067, d_97068, S44_97074); })}), c2_97070, k_97073}; invoke(t230870, NM(169), SITE(144193), t230871, uint32_t(3)); }); });
}
} }
}
(void)(u0_97078 = ({ double t230876 = u0_97078; (t230876 + (num(add(n3_97083, Value(1.4))) * e_97075)); }));
}
}
return undefined;
}
// reel 133212
Value w16285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97301 = c[0]; Value d_97302 = c[1]; Value t231312 = c[2]; if (t231312.undef()) t231312 = Value(0.0); Value turn8_97303 = t231312; 
Value i0_97304 = lengthOf(get(self, NM(116), SITE(144377)), SITE(144378));
(void)({ const Value t231313 = self; ({ const Value t231314[] = {X_97301, d_97302}; invoke(t231313, NM(81), SITE(144379), t231314, uint32_t(2)); }); });
for (Walk t231315(listed({d_97302, add(d_97302, Value(0.62))})); t231315.next();) { Value e_97305 = t231315.now();
{
(void)({ const Value t231316 = self; ({ const Value t231317[] = {add(X_97301, Value(0.62)), Value(0.62), Value(0.62), e_97305, listed({Value(146.0), Value(112.0), Value(72.0)})}; invoke(t231316, NM(349), SITE(144380), t231317, uint32_t(5)); }); });
(void)({ const Value t231318 = self; ({ const Value t231319[] = {add(X_97301, Value(0.62)), Value(0.62), Value(0.18), Value((num(e_97305) - 0.02)), get(G.C2_4379, NM(65), SITE(144381))}; invoke(t231318, NM(349), SITE(144382), t231319, uint32_t(5)); }); });
}
}
(void)({ const Value t231320 = self; ({ const Value t231321[] = {add(X_97301, Value(0.27)), add(X_97301, Value(0.97)), add(d_97302, Value(0.05)), add(d_97302, Value(0.57)), Value(0.28), Value(0.96), listed({Value(50.0), Value(52.0), Value(54.0)})}; invoke(t231320, NM(476), SITE(144383), t231321, uint32_t(7)); }); });
(void)({ const Value t231322 = self; ({ const Value t231323[] = {add(X_97301, Value(0.02)), d_97302, add(d_97302, Value(0.62)), Value(0.36), Value(0.9), listed({Value(118.0), Value(90.0), Value(58.0)})}; invoke(t231322, NM(271), SITE(144384), t231323, uint32_t(6)); }); });
if (truthy(turn8_97303)) {
(void)({ const Value t231324 = self; ({ const Value t231325[] = {i0_97304, add(X_97301, Value(0.6)), add(d_97302, Value(0.3)), turn8_97303}; invoke(t231324, NM(639), SITE(144385), t231325, uint32_t(4)); }); });
}
return undefined;
}
// hut8 134156
double f16374(Value a2_97829, double d_97830, double i_97831, Value o_97832, Value h4_97768, Value K2_97754, Value WALLS_97763, Value n3_97758, bool L5_97759, Value PAINTS2_97764, Value near15_97756) { if (missing(o_97832)) o_97832 = Value(object()); 
double w_97833 = (5.4 + (2.4 * num(({ const Value t232881[] = {Value(i_97831), Value(1.0)}; call(h4_97768, undefined, t232881, uint32_t(2)); })))); double y_97834 = (2.75 + (0.5 * num(({ const Value t232882[] = {Value(i_97831), Value(2.0)}; call(h4_97768, undefined, t232882, uint32_t(2)); }))));
(void)({ const Value t232883 = K2_97754; ({ const Value t232884[] = {a2_97829, Value(d_97830), Value(w_97833), Value(y_97834), element(WALLS_97763, Jmod(((((num(n3_97758) * 2.0) + i_97831) + (L5_97759 ? 0.0 : 3.0)) + 12.0), 6.0)), element(PAINTS2_97764, Jmod(num(add(add(n3_97758, Value((i_97831 * 2.0))), Value(10.0))), 5.0)), o_97832}; invoke(t232883, NM(1537), SITE(145129), t232884, uint32_t(7)); }); });
if (truthy(({ const Value t232885 = get(o_97832, NM(505), SITE(145130)); !truthy(t232885) ? t232885 : Value(less(near15_97756, Value(0.2), 1)); }))) {
(void)f16373(a2_97829, w_97833, d_97830, (y_97834 + 0.1), get(o_97832, NM(505), SITE(145131)), h4_97768, near15_97756, K2_97754);
}
return w_97833;
}
// leave 135973
Value w16487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_98346 = c[0]; 
for (Walk t233944(({ const Value t233945 = get(out10_98346, NM(2796), SITE(145889)); truthy(t233945) ? t233945 : Value(array()); })); t233944.next();) { Value A3_98347 = t233944.now();
if (!truthy(({ const Value t233946 = A3_98347; const Value t233948 = get(t233946, NM(3427), SITE(145890)); const double t233949 = (num(t233948) - 1.0); set(t233946, NM(3427), Value(t233949), SITE(145891)); t233949; }))) {
{
(void)({ const Value t233950 = A3_98347; invoke(t233950, NM(1122), SITE(145892), nullptr, uint32_t(0)); });
(void)({ const Value t233951 = get(self, NM(2796), SITE(145893)); ({ const Value t233952[] = {get(A3_98347, NM(80), SITE(145894))}; invoke(t233951, NM(115), SITE(145895), t233952, uint32_t(1)); }); });
}
}
}
(void)({ const Value t233953 = null; set(out10_98346, NM(2796), t233953, SITE(145896)); t233953; });
return undefined;
}
// function 136009
Value w16497(const Call& c) { (void)c;     Value v_98411 = c[0]; Value i_98412 = c[1]; Value q2_98413 = c[2]; 
return Value((!truthy(i_98412) || ((num(v_98411) - num(element(q2_98413, (num(i_98412) - 1.0)))) > 0.2)));
}
// o 136241
Value w16550(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_98685 = c.fn->held_()[0]; const Value z_98686 = c.fn->held_()[1];  Value q2_98706 = c[0]; 
return ({ const Value t234515 = self; ({ const Value t234516[] = {side8_98685, q2_98706, z_98686}; invoke(t234515, NM(677), SITE(146161), t234516, uint32_t(3)); }); });
}
// o 136587
Value w16657(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q6_99207 = c.fn->held_()[0]; const Value z_99209 = c.fn->held_()[1]; const Value e_99214 = c.fn->held_()[2];  Value f3_99216 = c[0]; 
return add(({ const Value t235149 = self; ({ const Value t235150[] = {get(Q6_99207, NM(271), SITE(146551)), f3_99216, z_99209}; invoke(t235149, NM(677), SITE(146552), t235150, uint32_t(3)); }); }), e_99214);
}
// function 138673
Value w16822(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_99864 = c.fn->held_()[0]; const Value Q6_99863 = c.fn->held_()[1]; const Value dt_99858 = c.fn->held_()[2];  Value i_99872 = c[0]; 
return ({ const Value t236165[] = {element(get(P15_99864, NM(140), SITE(147464)), i_99872), element(get(Q6_99863, NM(140), SITE(147465)), i_99872), Value(f16820(11.0, dt_99858))}; call(G.mix9_4541, undefined, t236165, uint32_t(3)); });
}
// ditch 140638
Value w16883(const Call& c) { (void)c;     Value w_100117 = c[0]; Value X_100118 = c[1]; 
return Value(((equal(get(get(w_100117, NM(104), SITE(147873)), NM(80), SITE(147874)), TX(47)) && !truthy(get(w_100117, NM(482), SITE(147875)))) && (less(({ const Value t236784 = w_100117; ({ const Value t236785[] = {X_100118, Value(function(w16884, "", 1, {}, 2))}; invoke(t236784, NM(267), SITE(147876), t236785, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t236786 = w_100117; ({ const Value t236787[] = {X_100118, Value(function(w16885, "", 1, {}, 2))}; invoke(t236786, NM(267), SITE(147877), t236787, uint32_t(2)); }); }), Value(0.6), 1))));
}
// function 140848
Value w16905(const Call& c) { (void)c;   const Value stamps_100175 = c.fn->held_()[0];  Value K2_100177 = c[0]; 
(void)({ const Value t236977 = get(K2_100177, NM(104), SITE(148027)); set(stamps_100175, NM(104), t236977, SITE(148028)); t236977; });
(void)({ const Value t236978 = get(K2_100177, NM(580), SITE(148029)); set(stamps_100175, NM(3384), t236978, SITE(148030)); t236978; });
return Value(1.0);
}
// lot 141458
Value w16979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100666 = c[0]; Value z_100667 = c[1]; Value side8_100668 = c[2]; 
Value w_100669 = get(self, NM(4), SITE(148775)); Value sd_100670 = add(get(w_100669, NM(492), SITE(148776)), side8_100668); double i_100671 = std::floor((num(X_100666) / 64.0)); Value n3_100672 = ({ const Value t237967[] = {z_100667}; call(G.rowOf2_4165, undefined, t237967, uint32_t(1)); }); Value r4_100673 = ({ const Value t237968[] = {sd_100670, Value(91.0), Value(i_100671), n3_100672}; call(G.hash_268, undefined, t237968, uint32_t(4)); }); double k_100674 = (0.96 + (0.08 * num(({ const Value t237969[] = {sd_100670, Value(92.0), Value(i_100671), n3_100672}; call(G.hash_268, undefined, t237969, uint32_t(4)); })))); Value M7_100675 = ({ const Value t237971 = self; Value t237970 = get(t237971, NM(1951), SITE(148777)); if (t237970.none()) { t237970 = construct(global(NM(679), SITE(148779)), nullptr, uint32_t(0)); set(t237971, NM(1951), t237970, SITE(148778)); } t237970; }); double q2_100676 = std::floor((num(X_100666) / 100.0));
Value on14_100677 = ({ const Value t237972 = M7_100675; ({ const Value t237973[] = {Value(q2_100676)}; invoke(t237972, NM(75), SITE(148780), t237973, uint32_t(1)); }); });
if (({ Value t237974 = on14_100677; equal(t237974, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100675, NM(111), SITE(148781)), Value(900.0), 1)) {
(void)({ const Value t237975 = M7_100675; invoke(t237975, NM(530), SITE(148782), nullptr, uint32_t(0)); });
}
(void)({ const Value t237976 = M7_100675; ({ const Value t237977[] = {Value(q2_100676), (on14_100677 = Value(less(lengthOf(({ const Value t237978 = w_100669; ({ const Value t237979[] = {Value(((q2_100676 * 100.0) - 250.0)), Value(((q2_100676 * 100.0) + 350.0)), TX(492)}; invoke(t237978, NM(100), SITE(148783), t237979, uint32_t(3)); }); }), SITE(148784)), Value(0.0), 1)))}; invoke(t237976, NM(76), SITE(148785), t237977, uint32_t(2)); }); });
}
}

if (!truthy(on14_100677)) {
return ((((less(r4_100673, Value(0.12), 0) && less(z_100667, Value(95.0), 1)) && less(X_100666, Value(((i_100671 * 64.0) + 8.0)), 1)) && less(X_100666, Value(((i_100671 * 64.0) + 50.0)), 0)) ? f16980(listed({Value(128.0), Value(128.0), Value(126.0)}), ((i_100671 * 64.0) + 8.0), ((i_100671 * 64.0) + 50.0), 0.0, k_100674, i_100671, n3_100672) : null);
}
return (((num(X_100666) - (i_100671 * 64.0)) < 11.0) ? f16980(listed({Value(104.0), Value(105.0), Value(106.0)}), (i_100671 * 64.0), ((i_100671 * 64.0) + 11.0), 1.0, k_100674, i_100671, n3_100672) : f16980(((less(r4_100673, Value(0.16), 0) && less(z_100667, Value(62.0), 1)) ? listed({Value(98.0), Value(116.0), Value(80.0)}) : (less(r4_100673, Value(0.5), 0) ? listed({Value(146.0), Value(144.0), Value(138.0)}) : (less(r4_100673, Value(0.78), 0) ? listed({Value(132.0), Value(132.0), Value(130.0)}) : listed({Value(156.0), Value(150.0), Value(142.0)})))), ((i_100671 * 64.0) + 11.0), ((i_100671 * 64.0) + 64.0), 0.0, k_100674, i_100671, n3_100672));
}
// function 141516
Value w16997(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100760 = c.fn->held_()[0];  Value i_100761 = c[0]; 
return Value(({ double t238481 = std::fabs((num(s2_100760) - num(get(i_100761, NM(103), SITE(149259))))); less(Value(t238481), add(get(G.STOP_1480, NM(123), SITE(149260)), Value(40.0)), 0); }));
}
// function 141794
Value w17041(const Call& c) { (void)c;   const Value X2_100978 = c.fn->held_()[0]; const Value r4_100979 = c.fn->held_()[1];  Value q2_100980 = c[0]; 
return Value((less(X2_100978, Value((num(get(q2_100980, NM(103), SITE(149477))) - num(r4_100979))), 1) && less(X2_100978, add(get(q2_100980, NM(101), SITE(149478)), r4_100979), 0)));
}
// dim15 142018
Value f17089(Value c2_101146, double k_101147) { 
return listed({Value((num(element(c2_101146, 0.0)) * k_101147)), Value((num(element(c2_101146, 1.0)) * k_101147)), Value((num(element(c2_101146, 2.0)) * k_101147))});
}
// function 142713
Value w17198(const Call& c) { (void)c;   const Value i_101712 = c.fn->held_()[0];  Value t_101820 = c[0]; 
return Value((((equal(get(t_101820, NM(83), SITE(151296)), TX(492)) && !truthy(get(t_101820, NM(484), SITE(151297)))) && ({ Value t240514 = get(i_101712, NM(477), SITE(151298)); less(t240514, add(get(t_101820, NM(103), SITE(151299)), Value(70.0)), 1); })) && ({ Value t240515 = get(i_101712, NM(477), SITE(151300)); less(t240515, Value((num(get(t_101820, NM(101), SITE(151301))) - 120.0)), 0); })));
}
// legs 142848
Value w17206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_101903 = c[0]; Value ax2_101904 = c[1]; Value az_101905 = c[2]; Value ua_101906 = c[3]; Value bx4_101907 = c[4]; Value bz_101908 = c[5]; Value ub_101909 = c[6]; Value y_101910 = c[7]; Value y02_101911 = c[8]; Value down5_101912 = c[9]; Value c2_101913 = c[10]; 
double h4_101914 = ({ Value t240640 = get(c2_101913, NM(369), SITE(151488)); (num(t240640) - num(get(c2_101913, NM(368), SITE(151489)))); }); double v_101915 = Jmin(0.995, (({ Value t240641 = get(c2_101913, NM(369), SITE(151490)); (num(t240641) - num((less(get(c2_101913, NM(368), SITE(151493)), Value(0.04), 1) ? add(get(c2_101913, NM(368), SITE(151491)), Value(0.16)) : Value((Jmax(num(get(c2_101913, NM(368), SITE(151492))), 0.0) + 0.06))))); }) / h4_101914)); double k_101916 = Jmax(num(y02_101911), num(y_101910)); Value g_101917 = add(y_101910, down5_101912);
(void)({ const Value t240642 = V5_101903; ({ const Value t240643[] = {ax2_101904, g_101917, az_101905, ua_101906, Value(v_101915), bx4_101907, g_101917, bz_101908, ub_101909, Value(v_101915), bx4_101907, Value(k_101916), bz_101908, ub_101909, Value((v_101915 - 0.002)), ax2_101904, g_101917, az_101905, ua_101906, Value(v_101915), bx4_101907, Value(k_101916), bz_101908, ub_101909, Value((v_101915 - 0.002)), ax2_101904, Value(k_101916), az_101905, ua_101906, Value((v_101915 - 0.002))}; invoke(t240642, NM(2), SITE(151494), t240643, uint32_t(30)); }); });
return undefined;
}
// sunned 142869
Value w17209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101941 = c[0]; Value out10_101942 = c[1]; Value p_101943 = c[2]; Value o_101944 = c[3]; Value H7_101945 = c[4]; Value a2_101946 = c[5]; Value b_101947 = c[6]; Value y02_101948 = c[7]; Value u0_101949 = c[8]; Value u1_101950 = c[9]; 
Value c2_101951 = get(i_101941, NM(1820), SITE(151538));
if (truthy(({ const Value t240687 = ({ const Value t240686 = ({ const Value t240684 = ({ const Value t240683 = get(self, NM(606), SITE(151539)); truthy(t240683) ? t240683 : Value(less(get(c2_101951, NM(369), SITE(151540)), Value(1.0), 0)); }); truthy(t240684) ? t240684 : Value(less(get(c2_101951, NM(369), SITE(151541)), Value(90.0), 1)); }); truthy(t240686) ? t240686 : Value((({ Value t240685 = get(c2_101951, NM(322), SITE(151542)); (num(t240685) - num(get(c2_101951, NM(321), SITE(151543)))); }) > 60.0)); }); truthy(t240687) ? t240687 : Value(equal(get(i_101941, NM(83), SITE(151544)), TX(1108))); }))) {
return undefined;
}
Value w_101952 = get(self, NM(4), SITE(151545)); Value X_101953 = get(i_101941, NM(477), SITE(151546)); double sg_101954 = (less(o_101944, Value(0.0), 0) ? (-1.0) : 1.0); double q2_101955 = std::fabs(num(o_101944)); Value e_101956 = ((sg_101954 < 0.0) ? get(p_101943, NM(1784), SITE(151547)) : get(p_101943, NM(1785), SITE(151548))); double g1_101957 = (truthy(({ const bool t240694 = less(Value(q2_101955), add(e_101956, Value(4.0)), 0); t240694 ? Value(t240694) : get(w_101952, NM(482), SITE(151551)); })) ? 0.0 : (num(({ const Value t240688[] = {Value((({ Value t240693 = ({ const Value t240689 = self; ({ const Value t240690[] = {p_101943, Value(sg_101954), Value((q2_101955 + 3.0)), X_101953}; invoke(t240689, NM(1264), SITE(151549), t240690, uint32_t(4)); }); }); (num(t240693) - num(({ const Value t240691 = self; ({ const Value t240692[] = {p_101943, Value(sg_101954), Value(Jmax((q2_101955 - 3.0), 0.1)), X_101953}; invoke(t240691, NM(1264), SITE(151550), t240692, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_264, undefined, t240688, uint32_t(3)); })) * sg_101954)); Value g2_101958 = ({ const Value t240695[] = {Value((({ Value t240700 = ({ const Value t240696 = w_101952; ({ const Value t240697[] = {add(X_101953, Value(6.0))}; invoke(t240696, NM(42), SITE(151552), t240697, uint32_t(1)); }); }); (num(t240700) - num(({ const Value t240698 = w_101952; ({ const Value t240699[] = {Value((num(X_101953) - 6.0))}; invoke(t240698, NM(42), SITE(151553), t240699, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t240695, uint32_t(3)); }); Value lean6_101959 = listed({Value(({ double t240701 = (num(get(p_101943, NM(186), SITE(151554))) * g1_101957); (t240701 + (num(get(p_101943, NM(126), SITE(151555))) * num(g2_101958))); })), Value(({ double t240702 = (num(get(p_101943, NM(126), SITE(151556))) * g1_101957); (t240702 - (num(get(p_101943, NM(186), SITE(151557))) * num(g2_101958))); }))}); bool slim4_101960 = (({ Value t240703 = get(c2_101951, NM(322), SITE(151558)); (num(t240703) - num(get(c2_101951, NM(321), SITE(151559)))); }) < 12.0); Value m__101961 = ({ const Value t240704[] = {p_101943, o_101944}; call(G.lay3_4147, undefined, t240704, uint32_t(2)); }); Value mid6_101962 = listed({({ Value t240705 = get(p_101943, NM(7), SITE(151560)); add(t240705, element(m__101961, 0.0)); }), ({ Value t240706 = get(p_101943, NM(493), SITE(151561)); add(t240706, element(m__101961, 1.0)); })}); double v0_101963 = (less(get(c2_101951, NM(368), SITE(151565)), Value(0.0), 0) ? ({ Value t240708 = get(c2_101951, NM(369), SITE(151562)); (num(t240708) / ({ Value t240707 = get(c2_101951, NM(369), SITE(151563)); (num(t240707) - num(get(c2_101951, NM(368), SITE(151564)))); })); }) : 1.0); double low9_101964 = Jmax(0.0, num(get(c2_101951, NM(368), SITE(151566)))); Value V5_101965 = Value(array());
(void)({ y02_101948; undefined; });
for (Walk t240709(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t240709.next();) { const Value t240710 = listOf(t240709.now()); Value u_101966 = element(t240710, 0.0); Value v_101967 = element(t240710, 1.0);
(void)({ const Value t240711 = V5_101965; ({ Arr* t240712 = array(6); spread(t240712, (slim4_101960 ? listed({element(mid6_101962, 0.0), Value((num(H7_101945) - num(get(out10_101942, NM(8), SITE(151567))))), element(mid6_101962, 1.0)}) : listed({element((truthy(u_101966) ? b_101947 : a2_101946), 0.0), Value((num(H7_101945) - num(get(out10_101942, NM(8), SITE(151568))))), element((truthy(u_101966) ? b_101947 : a2_101946), 1.0)}))); t240712->push((truthy(u_101966) ? u1_101950 : u0_101949)); t240712->push(Value((truthy(v_101967) ? v0_101963 : 0.0))); t240712->push((slim4_101960 ? (truthy(u_101966) ? get(c2_101951, NM(322), SITE(151569)) : get(c2_101951, NM(321), SITE(151570))) : Value(0.0))); t240712->push((truthy(v_101967) ? Value(low9_101964) : get(c2_101951, NM(369), SITE(151571)))); spread(t240712, lean6_101959); const Value t240712r = invoke(t240711, NM(2), SITE(151572), t240712->a, uint32_t(t240712->n)); keep(t240712); t240712r; }); });
}
(void)({ const Value t240716 = ({ const Value t240713 = get(self, NM(522), SITE(151573)); ({ const Value t240714[] = {TX(198), ({ const Value t240715[] = {V5_101965}; construct(global(NM(205), SITE(151574)), t240715, uint32_t(1)); })}; invoke(t240713, NM(1889), SITE(151575), t240714, uint32_t(2)); }); }); set(i_101941, NM(234), t240716, SITE(151576)); t240716; });
return undefined;
}
// at19 142919
Value w17222(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_102020 = c.fn->held_()[0]; const double Y0_102035 = num(c.fn->held_()[1]); const Value up6_102034 = c.fn->held_()[2];  Value X_102044 = c[0]; Value l_102045 = c[1]; 
Value p_102046 = ({ const Value t240839 = self; ({ const Value t240840[] = {X_102044, out10_102020}; invoke(t240839, NM(178), SITE(151666), t240840, uint32_t(2)); }); }); Value o_102047 = ({ const Value t240841[] = {p_102046, l_102045}; call(G.lay3_4147, undefined, t240841, uint32_t(2)); });
return listed({({ Value t240842 = get(p_102046, NM(7), SITE(151667)); add(t240842, element(o_102047, 0.0)); }), ({ Value t240843 = get(p_102046, NM(493), SITE(151668)); add(t240843, element(o_102047, 1.0)); }), add(Value(Y0_102035), ({ const Value t240844[] = {X_102044}; call(up6_102034, undefined, t240844, uint32_t(1)); }))});
}
// constructor 143190
Value w17255(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102284 = c[0]; Value world_102285 = c[1]; 
(void)({ const Value t241290 = gl_102284; set(self, NM(522), t241290, SITE(152097)); t241290; });
(void)({ const Value t241291 = world_102285; set(self, NM(4), t241291, SITE(152098)); t241291; });
(void)({ const Value t241296 = ({ const Value t241294 = ({ const Value t241292 = global(NM(5), SITE(152099)); ({ const Value t241293[] = {TX(19)}; invoke(t241292, NM(41), SITE(152100), t241293, uint32_t(1)); }); }); ({ const Value t241295[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t241294, NM(43), SITE(152101), t241295, uint32_t(2)); }); }); set(self, NM(186), t241296, SITE(152102)); t241296; });
(void)({ const Value t241297 = Value(array()); set(self, NM(152), t241297, SITE(152103)); t241297; });
(void)({ const double t241298 = 0.0; set(self, NM(2212), Value(t241298), SITE(152104)); t241298; });
return self;
}
// paint 143198
Value w17256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102286 = c[0]; 
Value m3_102287 = ({ const Value t241299 = self; ({ const Value t241300[] = {q2_102286}; invoke(t241299, NM(3518), SITE(152105), t241300, uint32_t(1)); }); });
Value r4_102288 = undefined;
do {
(void)(r4_102288 = ({ const Value t241301 = m3_102287; invoke(t241301, NM(113), SITE(152106), nullptr, uint32_t(0)); }));
} while (!truthy(get(r4_102288, NM(1072), SITE(152107))));
return get(r4_102288, NM(114), SITE(152108));
}
// function 143726
Value w17311(const Call& c) { (void)c;     Value __102554 = c[0]; Value i_102555 = c[1]; 
return Value(double(i32(num(i_102555)) & i32(1.0)));
}
// back6 145697
Value f17445(Value k_103013, Value s2_103014) { 
if (!truthy(k_103013)) {
return s2_103014;
}
if (truthy(s2_103014)) {
{
(void)({ const Value t243043 = k_103013; invoke(t243043, NM(3563), SITE(153741), nullptr, uint32_t(0)); });
return s2_103014;
}
}
(void)({ const Value t243045 = ({ const Value t243044 = null; set(k_103013, NM(3566), t243044, SITE(153742)); t243044; }); set(k_103013, NM(3562), t243045, SITE(153743)); t243045; });
(void)({ const Value t243046 = k_103013; ({ const Value t243047[] = {made(SHAPE(2384), {Value(1.0)})}; invoke(t243046, NM(2805), SITE(153744), t243047, uint32_t(1)); }); });
return k_103013;
}
// size 145966
Value w17475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103094 = c[0]; 
double px3_103095 = (num(get(q2_103094, NM(185), SITE(153983))) * 1.1);
return Value(((((px3_103095 > 520.0) && !truthy(get(q2_103094, NM(780), SITE(153984)))) && !truthy(get(self, NM(845), SITE(153985)))) ? 1024.0 : ((px3_103095 > 220.0) ? 512.0 : ((px3_103095 > 90.0) ? 256.0 : 128.0))));
}
// function 147987
Value w17626(const Call& c) { (void)c;   const double day17_104130 = num(c.fn->held_()[0]);  Value v_104141 = c[0]; 
return Value((num(v_104141) * day17_104130));
}
// function 149060
Value w17712(const Call& c) { (void)c;   const Value s2_104482 = c.fn->held_()[0];  Value q3_104604 = c[0]; 
return ({ const Value t247516 = ({ const bool t247515 = less((truthy(get(q3_104604, NM(212), SITE(157601))) ? ({ Value t247514 = get(q3_104604, NM(477), SITE(157598)); add(t247514, get(q3_104604, NM(322), SITE(157599))); }) : get(q3_104604, NM(477), SITE(157600))), s2_104482, 1); !t247515 ? Value(t247515) : get(q3_104604, NM(174), SITE(157602)); }); !truthy(t247516) ? t247516 : get(q3_104604, NM(302), SITE(157603)); });
}
// aside5 149752
Value w17785(const Call& c) { Globals& G = *now_; (void)c;     Value i_105102 = c[0]; Value box11_105103 = c[1]; Value k_105104 = c[2]; 
Value E2_105105 = element(G.ENDS_940, i_105102); Value C7_105106 = ({ Value t248587; t248587 = ({ const Value t248588 = E2_105105; if (t248588.none()) goto L248586; get(t248588, NM(1573), SITE(158516)); }); L248586: t248587; });
if (truthy(({ const Value t248590 = ({ const bool t248589 = !truthy(C7_105106); t248589 ? Value(t248589) : get(E2_105105, NM(212), SITE(158517)); }); truthy(t248590) ? t248590 : Value(equal(get(C7_105106, NM(271), SITE(158518)), TX(287))); }))) {
return Value(0.0);
}
double s2_105107 = (equal(get(C7_105106, NM(271), SITE(158519)), TX(9)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t248591[] = {box11_105103}; call(G.upright3_4966, undefined, t248591, uint32_t(1)); }))) {
{
Value q2_105113 = element(G.SIDES_971, i_105102); Value f3_105114 = ({ Value t248593; t248593 = ({ const Value t248596 = ({ const Value t248595 = ({ const Value t248594 = q2_105113; if (t248594.none()) goto L248592; get(t248594, NM(57), SITE(158520)); }); if (t248595.none()) goto L248592; get(t248595, NM(191), SITE(158521)); }); if (t248596.none()) goto L248592; element(t248596, 0.0); }); L248592: t248593; });
return Value(((-s2_105107) * ({ Value t248598 = element(G.LEAN3_4968, 1.0); Jmin(num(t248598), ({ Value t248597 = element(G.LEAN3_4968, 0.0); Jmax(num(t248597), (truthy(f3_105114) ? ((((num(get(box11_105103, NM(4), SITE(158522))) / 2.0) / num(k_105104)) + 1.5) - num(f3_105114)) : 0.0)); })); })));
}
}
Value u_105108 = ({ Value t248600; t248600 = ({ const Value t248603 = ({ const Value t248602 = ({ const Value t248601 = element(G.SIDES_971, i_105102); if (t248601.none()) goto L248599; get(t248601, NM(450), SITE(158523)); }); if (t248602.none()) goto L248599; get(t248602, NM(191), SITE(158524)); }); if (t248603.none()) goto L248599; element(t248603, 0.0); }); L248599: t248600; }); double half6_105109 = (((num(get(box11_105103, NM(4), SITE(158525))) / 2.0) / num(k_105104)) - 0.8); const Value t248605 = listOf(({ const Value t248604[] = {i_105102, C7_105106, Value((half6_105109 * 2.0))}; call(G.core_229, undefined, t248604, uint32_t(3)); })); Value l_105110 = element(t248605, 0.0); Value r4_105111 = element(t248605, 1.0); double m3_105112 = (truthy(u_105108) ? (s2_105107 * Jmin(9.0, Jmax(0.0, ((((num(get(box11_105103, NM(4), SITE(158526))) / 2.0) / num(k_105104)) + 1.0) - num(u_105108))))) : 0.0);
return ({ const Value t248606[] = {i_105102, C7_105106, ({ const Value t248607[] = {Value(m3_105112), Value((num(r4_105111) - half6_105109)), Value(({ double t248608 = (num(r4_105111) - half6_105109); Jmax(t248608, num(add(l_105110, Value(half6_105109)))); }))}; call(G.clamp15_4961, undefined, t248607, uint32_t(3)); }), Value(half6_105109), Value((num(r4_105111) - half6_105109)), Value(({ double t248609 = (num(r4_105111) - half6_105109); Jmax(t248609, num(add(l_105110, Value(half6_105109)))); })), (truthy(u_105108) ? Value((s2_105107 * ((((num(get(box11_105103, NM(4), SITE(158527))) / 2.0) / num(k_105104)) + 1.0) - num(u_105108)))) : null), Value(s2_105107)}; call(G.whole2_4971, undefined, t248606, uint32_t(8)); });
}
// seat2 149784
Value w17789(const Call& c) { Globals& G = *now_; (void)c;     Value i_105135 = c[0]; 
Value C7_105136 = ({ Value t248623; t248623 = ({ const Value t248624 = element(G.ENDS_940, i_105135); if (t248624.none()) goto L248622; get(t248624, NM(1573), SITE(158529)); }); L248622: t248623; });
return Value((truthy(({ const bool t248625 = !truthy(C7_105136); t248625 ? Value(t248625) : get(element(G.ENDS_940, i_105135), NM(212), SITE(158532)); })) ? 0.0 : (equal(get(C7_105136, NM(271), SITE(158531)), TX(13)) ? (-0.35) : (equal(get(C7_105136, NM(271), SITE(158530)), TX(9)) ? 0.35 : 0.0))));
}
// sheet 150936
Value w17877(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_8174;
}
// r4 151975
double f17955(Box* q2_106054) { 
(void)(q2_106054->v = Value((std::sin(((num(q2_106054->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_106054->v = Value(({ Value t250727 = q2_106054->v; (num(t250727) - std::floor(num(q2_106054->v))); }))));
}
// rand 153793
Value w18070(const Call& c) { (void)c;     Value n3_106934 = c[0]; 
double s2_106935 = (std::sin(((num(n3_106934) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_106935 - std::floor(s2_106935)));
}
// rest 154542
Value w18120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107388 = c[0]; 
(void)({ const Value t254714 = self; invoke(t254714, NM(993), SITE(163728), nullptr, uint32_t(0)); });
(void)({ const double t254715 = 0.0; set(self, NM(152), Value(t254715), SITE(163729)); t254715; });
(void)({ const bool t254716 = false; set(self, NM(2246), Value(t254716), SITE(163730)); t254716; });
(void)({ const Value t254718 = add(({ const Value t254717 = get(self, NM(2024), SITE(163731)); truthy(t254717) ? t254717 : Value(0.0); }), dt_107388); set(self, NM(2024), t254718, SITE(163732)); t254718; });
return Value((({ Value t254719 = get(self, NM(2024), SITE(163733)); less(t254719, Value(G.KEEP7_5102), 0); }) && !truthy(get(self, NM(2360), SITE(163734)))));
}
// set8 154585
Value w18127(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S44_107396 = c.fn->held_()[0];  Value k_107401 = c[0]; Value v_107402 = c[1]; 
if (!equal(element(get(self, NM(3321), SITE(163811)), k_107401), v_107402)) {
(void)({ const Value t254779 = ({ const Value t254778 = v_107402; put(get(self, NM(3321), SITE(163812)), k_107401, t254778); t254778; }); put(S44_107396, k_107401, t254779); t254779; });
}
return undefined;
}
// function 155637
Value w18219(const Call& c) { (void)c;     Value h4_107905 = c[0]; 
return element(h4_107905, 0.0);
}
// quiet 157912
Value w18432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(126), SITE(167838)), NM(2335), SITE(167839));
}
// tap 158227
Value w18472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_108812 = c[0]; 
Value n3_108813 = get(self, NM(1392), SITE(168248)); const Value t259216 = listOf(({ const Value t259214 = v_108812; ({ const Value t259215[] = {TX(115)}; invoke(t259214, NM(20), SITE(168249), t259215, uint32_t(1)); }); })); Value k_108814 = element(t259216, 0.0); Value i_108815 = element(t259216, 1.0); Value q2_108816 = tail(t259216, 2); Value name_108817 = ({ const Value t259217 = q2_108816; ({ const Value t259218[] = {TX(115)}; invoke(t259217, NM(17), SITE(168250), t259218, uint32_t(1)); }); });
if (equal(k_108814, TX(5030))) {
return ({ const Value t259219 = self; invoke(t259219, NM(101), SITE(168251), nullptr, uint32_t(0)); });
}
if (equal(k_108814, TX(272))) {
{
if (truthy(n3_108813)) {
{
(void)({ const Value t259220 = TX(2); set(self, NM(3943), t259220, SITE(168252)); t259220; });
if (equal(get(self, NM(2526), SITE(168253)), TX(14299))) {
(void)({ const Value t259221 = n3_108813; invoke(t259221, NM(2415), SITE(168254), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t259222 = n3_108813; invoke(t259222, NM(3947), SITE(168255), nullptr, uint32_t(0)); });
(void)({ const Value t259223 = n3_108813; ({ const Value t259224[] = {Value(true)}; invoke(t259223, NM(2179), SITE(168256), t259224, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t259225 = self; invoke(t259225, NM(1139), SITE(168257), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (!truthy(n3_108813)) {
return undefined;
}
if ((equal(k_108814, TX(14302)) || equal(k_108814, TX(3058)))) {
return ({ ({ const Value t259226 = n3_108813; ({ const Value t259227[] = {Value(equal(k_108814, TX(14302)))}; invoke(t259226, NM(2122), SITE(168258), t259227, uint32_t(1)); }); }); undefined; });
}
if (equal(k_108814, TX(278))) {
return ({ ({ const double t259228 = num(i_108815); set(self, NM(255), Value(t259228), SITE(168259)); t259228; }); undefined; });
}
if (equal(k_108814, TX(14303))) {
{
Value l_108818 = get(n3_108813, NM(450), SITE(168260)); Value at19_108819 = (equal(element(l_108818, num(i_108815)), name_108817) ? Value(num(i_108815)) : ({ const Value t259229 = l_108818; ({ const Value t259230[] = {name_108817}; invoke(t259229, NM(229), SITE(168261), t259230, uint32_t(1)); }); }));
if (truthy(({ const bool t259233 = less(at19_108819, Value(0.0), 3); !t259233 ? Value(t259233) : ({ const Value t259231 = n3_108813; ({ const Value t259232[] = {at19_108819}; invoke(t259231, NM(3951), SITE(168262), t259232, uint32_t(1)); }); }); }))) {
(void)({ const Value t259234 = name_108817; set(self, NM(3943), t259234, SITE(168263)); t259234; });
}
}
}
return undefined;
}
// function 159228
Value w18571(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_109147 = c.fn->held_()[0];  Value o_109151 = c[0]; 
return Value((!equal(o_109151, v_109147) && ({ Value t260646 = get(o_109151, NM(428), SITE(169757)); less(t260646, get(self, NM(174), SITE(169758)), 1); })));
}
// function 159631
Value w18687(const Call& c) { Globals& G = *now_; (void)c;     Value e_109356 = c[0]; 
return Value((({ double t261686 = ({ double t261683 = ({ double t261681 = ({ Value t261678 = ({ const Value t261674 = G.SOUTH2_5332; ({ const Value t261675[] = {get(e_109356, NM(650), SITE(170494))}; invoke(t261674, NM(443), SITE(170495), t261675, uint32_t(1)); }); }); (num(t261678) * num(({ const Value t261676 = e_109356; ({ const Value t261677[] = {TX(13078), TX(179), TX(492), TX(24), TX(1966), TX(1952)}; invoke(t261676, NM(81), SITE(170496), t261677, uint32_t(6)); }); }))); }); (t261681 * (truthy(({ const Value t261679 = e_109356; ({ const Value t261680[] = {TX(1949)}; invoke(t261679, NM(81), SITE(170497), t261680, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t261683 * num(({ Value t261682 = get(e_109356, NM(607), SITE(170498)); add(t261682, Value((0.4 * num(get(e_109356, NM(426), SITE(170499)))))); }))); }); (t261686 * num(add(Value(0.4), ({ const Value t261684 = e_109356; ({ const Value t261685[] = {Value(100.0), Value(240.0)}; invoke(t261684, NM(678), SITE(170500), t261685, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159724
Value w18774(const Call& c) { Globals& G = *now_; (void)c;     Value e_109443 = c[0]; 
return Value((({ Value t262334 = ({ const Value t262333[] = {e_109443, TX(610), TX(14437), TX(11665), TX(14484), TX(1967), TX(2273), TX(14466), TX(14455)}; call(G.at16_5326, undefined, t262333, uint32_t(9)); }); (num(t262334) * (equal(get(e_109443, NM(650), SITE(170786)), TX(14455)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 159855
Value w18845(const Call& c) { (void)c;     Value e_109522 = c[0]; 
return Value(({ double t262649 = ({ Value t262646 = ({ const Value t262643 = e_109522; ({ const Value t262644[] = {TX(14434), TX(14438)}; invoke(t262643, NM(81), SITE(170940), t262644, uint32_t(2)); }); }); (num(t262646) * num(({ double t262645 = (num(get(e_109522, NM(607), SITE(170941))) * 1.6); add(Value(t262645), get(e_109522, NM(426), SITE(170942))); }))); }); (t262649 * num(({ const Value t262647 = e_109522; ({ const Value t262648[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t262647, NM(678), SITE(170943), t262648, uint32_t(3)); }); }))); }));
}
// function 159943
Value w18927(const Call& c) { (void)c;     Value e_109604 = c[0]; 
return Value(({ Value t263201 = ({ Value t263196 = ({ const Value t263192 = e_109604; ({ const Value t263193[] = {TX(492), TX(628)}; invoke(t263192, NM(81), SITE(171248), t263193, uint32_t(2)); }); }); add(t263196, Value((0.4 * num(({ const Value t263194 = e_109604; ({ const Value t263195[] = {TX(2054), TX(3653), TX(646)}; invoke(t263194, NM(81), SITE(171249), t263195, uint32_t(3)); }); }))))); }); (num(t263201) * ({ double t263200 = (0.75 * num(({ const Value t263197 = e_109604; ({ const Value t263198[] = {Value((-7.0)), Value((-1.0))}; invoke(t263197, NM(651), SITE(171250), t263198, uint32_t(2)); }); }))); (t263200 * num(({ Value t263199 = add(Value(0.6), get(e_109604, NM(4063), SITE(171251))); add(t263199, Value((0.8 * num(get(e_109604, NM(426), SITE(171252)))))); }))); })); }));
}
// year 160074
Value w18989(const Call& c) { Globals& G = *now_; (void)c;   const double doy_109673 = num(c.fn->held_()[0]);  Value a3_109687 = c[0]; Value b_109688 = c[1]; Value t263757 = c[2]; if (t263757.undef()) t263757 = Value(14.0); Value f3_109689 = t263757; 
double n3_109690 = 365.0; double d_109691 = Jmod(((doy_109673 - num(a3_109687)) + n3_109690), n3_109690); double L5_109692 = Jmod(((num(b_109688) - num(a3_109687)) + n3_109690), n3_109690);
return ((d_109691 <= L5_109692) ? Value(1.0) : ({ const Value t263758[] = {Value((1.0 - (Jmin((d_109691 - L5_109692), (n3_109690 - d_109691)) / num(f3_109689))))}; call(G.lim4_5345, undefined, t263758, uint32_t(1)); }));
}
// scare 160341
Value w19026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_109824 = c[0]; Value b_109825 = c[1]; Value t264281 = c[2]; if (t264281.undef()) t264281 = Value(1.0); Value k_109826 = t264281; 
(void)({ const Value t264283 = ({ Value t264282 = get(self, NM(174), SITE(172107)); add(t264282, Value((num(a2_109824) * num(k_109826)))); }); set(self, NM(3118), t264283, SITE(172108)); t264283; });
for (Walk t264284(get(self, NM(1015), SITE(172109))); t264284.next();) { Value r4_109827 = t264284.now();
{
double s2_109828 = (num(({ const Value t264285 = get(element(get(r4_109827, NM(789), SITE(172110)), 7.0), NM(3898), SITE(172111)); truthy(t264285) ? t264285 : Value(0.0); })) * num(k_109826));
if (!truthy(s2_109828)) {
continue;
}
double d_109829 = ({ double t264287 = ({ Value t264286 = get(r4_109827, NM(7), SITE(172112)); (num(t264286) - num(get(self, NM(1911), SITE(172113)))); }); Jhypot(t264287, num(get(r4_109827, NM(493), SITE(172114)))); }); Value near15_109830 = ({ const Value t264288[] = {Value((1.25 - (d_109829 / 520.0)))}; call(G.lim4_5345, undefined, t264288, uint32_t(1)); });
if (less(near15_109830, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t264290 = get(r4_109827, NM(1473), SITE(172115)); !truthy(t264290) ? t264290 : Value(({ Value t264289 = get(get(r4_109827, NM(1473), SITE(172116)), NM(428), SITE(172117)); less(t264289, get(self, NM(174), SITE(172118)), 1); })); }))) {
(void)({ const Value t264291 = get(self, NM(171), SITE(172119)); ({ const Value t264292[] = {get(r4_109827, NM(1473), SITE(172120)), Value((0.25 + (0.5 * num(({ const Value t264293 = self; invoke(t264293, NM(1383), SITE(172121), nullptr, uint32_t(0)); })))))}; invoke(t264291, NM(1150), SITE(172122), t264292, uint32_t(2)); }); });
}
(void)({ const double t264294 = 0.0; set(r4_109827, NM(126), Value(t264294), SITE(172123)); t264294; });
(void)({ const double t264300 = ({ Value t264299 = get(r4_109827, NM(113), SITE(172124)); Jmax(num(t264299), num(add(({ Value t264298 = get(self, NM(174), SITE(172125)); add(t264298, Value(({ double t264297 = (num(near15_109830) * s2_109828); (t264297 * num(add(a2_109824, Value(({ double t264296 = (num(b_109825) - num(a2_109824)); (t264296 * num(({ const Value t264295 = self; invoke(t264295, NM(1383), SITE(172126), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r4_109827, NM(113), Value(t264300), SITE(172127)); t264300; });
}
}
return undefined;
}
// function 160572
Value w19055(const Call& c) { (void)c;     const Value t264714 = listOf(c[0]); Value k_109952 = element(t264714, 0.0); Value L5_109953 = element(t264714, 1.0); Value w_109954 = element(t264714, 2.0); 
return listed({k_109952, add(L5_109953, Value((20.0 * std::log10(num(w_109954)))))});
}
// takes 160711
Value w19062(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_109987 = c[0]; 
return ({ const Value t264833 = self; ({ const Value t264834[] = {k_109987}; invoke(t264833, NM(3102), SITE(172651), t264834, uint32_t(1)); }); });
}
// fadeOut 160914
Value w19091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_110096 = c[0]; Value s2_110097 = c[1]; 
if (truthy(get(b_110096, NM(870), SITE(173027)))) {
{ try {
Value a2_110098 = get(get(self, NM(2205), SITE(173028)), NM(4025), SITE(173029));
(void)({ const Value t265264 = get(get(b_110096, NM(870), SITE(173030)), NM(870), SITE(173031)); ({ const Value t265265[] = {Value(0.0), a2_110098, Value((num(s2_110097) / 3.0))}; invoke(t265264, NM(4027), SITE(173032), t265265, uint32_t(3)); }); });
(void)({ const Value t265266 = get(b_110096, NM(1061), SITE(173033)); ({ const Value t265267[] = {add(a2_110098, Value((num(s2_110097) * 1.6)))}; invoke(t265266, NM(1150), SITE(173034), t265267, uint32_t(1)); }); });
}
 catch (Thrown& t265263) { (void)t265263; 
} }
}
return undefined;
}
// say6 162580
Value f19324(Value s3_110894) { 
return made(SHAPE(2668), {s3_110894});
}
// room 162742
Value w19342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_110970 = c[0]; Value w_110971 = c[1]; Value h4_110972 = c[2]; 
const Value t268014 = get(self, NM(296), SITE(175615)); needObject(t268014); Value k_110973 = get(t268014, NM(152), SITE(175616)); Value X_110974 = get(t268014, NM(477), SITE(175617)); Value g_110975 = get(get(self, NM(296), SITE(175618)), NM(8), SITE(175619)); Value A3_110976 = ({ Value t268015 = G.ART2_708; element(t268015, get(self, NM(495), SITE(175620))); }); bool plane2_110977 = equal(get(get(self, NM(2202), SITE(175621)), NM(83), SITE(175622)), TX(558)); Value W9_110978 = get(self, NM(158), SITE(175623)); Value B14_110979 = get(self, NM(481), SITE(175624)); double top3_110980 = Jmax(8.0, (num(h4_110972) * 0.055)); Value box11_110981 = Value(function(w19343, "box11", 5, {x_110970}, 2)); Value foot8_110982 = Value(function(w19344, "foot8", 3, {x_110970, k_110973}, 2));
Value G22_110983 = ({ const Value t268016 = x_110970; ({ const Value t268017[] = {Value(0.0), Value(top3_110980), Value(0.0), W9_110978}; invoke(t268016, NM(301), SITE(175625), t268017, uint32_t(4)); }); });
(void)({ const Value t268018 = G22_110983; ({ const Value t268019[] = {Value(0.0), TX(333)}; invoke(t268018, NM(45), SITE(175626), t268019, uint32_t(2)); }); });
(void)({ const Value t268020 = G22_110983; ({ const Value t268021[] = {Value(0.22), TX(14561)}; invoke(t268020, NM(45), SITE(175627), t268021, uint32_t(2)); }); });
(void)({ const Value t268022 = G22_110983; ({ const Value t268023[] = {Value(1.0), TX(14562)}; invoke(t268022, NM(45), SITE(175628), t268023, uint32_t(2)); }); });
(void)({ const Value t268024 = G22_110983; set(x_110970, NM(27), t268024, SITE(175629)); t268024; });
(void)({ const Value t268025 = x_110970; ({ const Value t268026[] = {Value(0.0), Value(0.0), w_110971, W9_110978}; invoke(t268025, NM(46), SITE(175630), t268026, uint32_t(4)); }); });
(void)({ const Value t268027 = TX(14563); set(x_110970, NM(27), t268027, SITE(175631)); t268027; });
double P15_110984 = (2.1 * num(k_110973));
{ double q3_111004 = Jmod(({ Value t268030 = ({ const Value t268029[] = {get(A3_110976, NM(394), SITE(175632))}; call(X_110974, undefined, t268029, uint32_t(1)); }); (num(t268030) - (0.9 * num(k_110973))); }), P15_110984);
for (; less(Value(q3_111004), w_110971, 0); (void)(q3_111004 = (q3_111004 + P15_110984))) {
(void)({ const Value t268031 = x_110970; ({ const Value t268032[] = {Value(q3_111004), Value(top3_110980), Value(1.0), Value((num(W9_110978) - top3_110980))}; invoke(t268031, NM(46), SITE(175633), t268032, uint32_t(4)); }); });
} }
(void)({ const Value t268033 = TX(14564); set(x_110970, NM(27), t268033, SITE(175634)); t268033; });
(void)({ const Value t268034 = x_110970; ({ const Value t268035[] = {Value(0.0), Value((num(W9_110978) - (2.1 * num(k_110973)))), w_110971, Value(1.0)}; invoke(t268034, NM(46), SITE(175635), t268035, uint32_t(4)); }); });
(void)({ const Value t268036 = TX(4223); set(x_110970, NM(27), t268036, SITE(175636)); t268036; });
(void)({ const Value t268037 = x_110970; ({ const Value t268038[] = {Value(0.0), Value((num(W9_110978) - (0.32 * num(k_110973)))), w_110971, Value((0.32 * num(k_110973)))}; invoke(t268037, NM(46), SITE(175637), t268038, uint32_t(4)); }); });
(void)({ const Value t268039 = G.RED21_5409; set(x_110970, NM(27), t268039, SITE(175638)); t268039; });
(void)({ const Value t268040 = x_110970; ({ const Value t268041[] = {Value(0.0), Value((num(W9_110978) - (0.34 * num(k_110973)))), w_110971, Value(Jmax(1.0, (0.025 * num(k_110973))))}; invoke(t268040, NM(46), SITE(175639), t268041, uint32_t(4)); }); });
(void)({ const Value t268042 = TX(14565); set(x_110970, NM(27), t268042, SITE(175640)); t268042; });
(void)({ const Value t268043 = x_110970; ({ const Value t268044[] = {Value(0.0), Value(0.0), w_110971, Value(top3_110980)}; invoke(t268043, NM(46), SITE(175641), t268044, uint32_t(4)); }); });
(void)({ const Value t268045 = TX(14566); set(x_110970, NM(27), t268045, SITE(175642)); t268045; });
(void)({ const Value t268046 = x_110970; ({ const Value t268047[] = {Value(0.0), Value((top3_110980 - 1.0)), w_110971, Value(1.0)}; invoke(t268046, NM(46), SITE(175643), t268047, uint32_t(4)); }); });
(void)(G22_110983 = ({ const Value t268048 = x_110970; ({ const Value t268049[] = {Value(0.0), W9_110978, Value(0.0), g_110975}; invoke(t268048, NM(301), SITE(175644), t268049, uint32_t(4)); }); }));
(void)({ const Value t268050 = G22_110983; ({ const Value t268051[] = {Value(0.0), TX(4203)}; invoke(t268050, NM(45), SITE(175645), t268051, uint32_t(2)); }); });
(void)({ const Value t268052 = G22_110983; ({ const Value t268053[] = {Value(1.0), TX(435)}; invoke(t268052, NM(45), SITE(175646), t268053, uint32_t(2)); }); });
(void)({ const Value t268054 = G22_110983; set(x_110970, NM(27), t268054, SITE(175647)); t268054; });
(void)({ const Value t268055 = x_110970; ({ const Value t268056[] = {Value(0.0), W9_110978, w_110971, Value((num(g_110975) - num(W9_110978)))}; invoke(t268055, NM(46), SITE(175648), t268056, uint32_t(4)); }); });
for (Walk t268057(listed({Value(0.17), Value(0.5), Value(0.83)})); t268057.next();) { Value f3_111005 = t268057.now();
{
double L5_111006 = (num(w_110971) * num(f3_111005)); double l_111007 = Jmin(130.0, (num(w_110971) * 0.2));
(void)({ double t268058 = (num(h4_110972) * 0.3); f2028(x_110970, Value(L5_111006), Value((top3_110980 + 4.0)), Value((l_111007 * 0.95)), Value(t268058), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t268059 = (num(h4_110972) * 0.28); f2028(x_110970, Value(L5_111006), W9_110978, Value((l_111007 * 0.8)), Value(t268059), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t268060 = TX(14567); set(x_110970, NM(27), t268060, SITE(175649)); t268060; });
(void)({ const Value t268061 = x_110970; ({ const Value t268062[] = {Value((L5_111006 - (l_111007 / 2.0))), Value((top3_110980 - 3.0)), Value(l_111007), Value(3.0)}; invoke(t268061, NM(46), SITE(175650), t268062, uint32_t(4)); }); });
(void)({ const Value t268063 = TX(4853); set(x_110970, NM(27), t268063, SITE(175651)); t268063; });
(void)({ const Value t268064 = x_110970; ({ const Value t268065[] = {Value((L5_111006 - (l_111007 * 0.45))), add(W9_110978, Value(((num(g_110975) - num(W9_110978)) * 0.45))), Value((l_111007 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_110973))))}; invoke(t268064, NM(46), SITE(175652), t268065, uint32_t(4)); }); });
}
}
Box* q2_110985 = box(Value((0.16 * num(k_110973))));
bool door5_110986 = ((num(get(self, NM(2242), SITE(175653))) * 0.47) > 1.5);
if (door5_110986) {
{
(void)({ Value t268066 = q2_110985->v; double t268067 = (num(W9_110978) - (2.15 * num(k_110973))); double t268068 = (1.05 * num(k_110973)); f19343(t268066, Value(t268067), Value(t268068), Value((2.15 * num(k_110973))), TX(14568), TX(14569), Value(1.4), undefined, x_110970); });
(void)({ const Value t268069 = TX(14048); set(x_110970, NM(289), t268069, SITE(175654)); t268069; });
(void)({ const double t268070 = (0.1 * num(k_110973)); set(x_110970, NM(290), Value(t268070), SITE(175655)); t268070; });
(void)({ const Value t268071 = x_110970; invoke(t268071, NM(119), SITE(175656), nullptr, uint32_t(0)); });
(void)({ const Value t268072 = x_110970; ({ const Value t268073[] = {({ Value t268074 = q2_110985->v; add(t268074, Value((0.22 * num(k_110973)))); }), Value((num(W9_110978) - (1.95 * num(k_110973))))}; invoke(t268072, NM(326), SITE(175657), t268073, uint32_t(2)); }); });
(void)({ const Value t268075 = x_110970; ({ const Value t268076[] = {({ Value t268077 = q2_110985->v; add(t268077, Value((0.62 * num(k_110973)))); }), Value((num(W9_110978) - (0.3 * num(k_110973))))}; invoke(t268075, NM(276), SITE(175658), t268076, uint32_t(2)); }); });
(void)({ const Value t268078 = x_110970; invoke(t268078, NM(291), SITE(175659), nullptr, uint32_t(0)); });
(void)({ Value t268080 = ({ Value t268079 = q2_110985->v; add(t268079, Value((0.9 * num(k_110973)))); }); double t268081 = (num(W9_110978) - (1.15 * num(k_110973))); double t268082 = (0.05 * num(k_110973)); double t268083 = (0.34 * num(k_110973)); f19343(t268080, Value(t268081), Value(t268082), Value(t268083), G.DARK16_5408, null, undefined, undefined, x_110970); });
(void)(q2_110985->v = ({ Value t268084 = q2_110985->v; add(t268084, Value((1.35 * num(k_110973)))); }));
}
}
{
double cw_111008 = (0.98 * num(k_110973)); double ch2_111009 = (1.5 * num(k_110973)); double y_111010 = ({ double t268085 = (num(B14_110979) - ch2_111009); (t268085 - (0.1 * num(k_110973))); });
(void)f19344(add(q2_110985->v, Value((cw_111008 / 2.0))), B14_110979, Value((cw_111008 * 0.62)), undefined, x_110970, k_110973);
(void)(G22_110983 = ({ const Value t268086 = x_110970; ({ const Value t268087[] = {q2_110985->v, Value(0.0), add(q2_110985->v, Value(cw_111008)), Value(0.0)}; invoke(t268086, NM(301), SITE(175660), t268087, uint32_t(4)); }); }));
(void)({ const Value t268088 = G22_110983; ({ const Value t268089[] = {Value(0.0), TX(12230)}; invoke(t268088, NM(45), SITE(175661), t268089, uint32_t(2)); }); });
(void)({ const Value t268090 = G22_110983; ({ const Value t268091[] = {Value(0.35), TX(4205)}; invoke(t268090, NM(45), SITE(175662), t268091, uint32_t(2)); }); });
(void)({ const Value t268092 = G22_110983; ({ const Value t268093[] = {Value(1.0), TX(12230)}; invoke(t268092, NM(45), SITE(175663), t268093, uint32_t(2)); }); });
(void)({ Value t268094 = q2_110985->v; Value t268095 = G22_110983; f19343(t268094, Value(y_111010), Value(cw_111008), Value(ch2_111009), t268095, G.INK8_5404, Value(1.1), Value(2.0), x_110970); });
double Y_111011 = (y_111010 + (0.07 * num(k_110973)));
for (Walk t268096(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t268096.next();) { Value d_111013 = t268096.now();
{
(void)({ Value t268098 = ({ Value t268097 = q2_110985->v; add(t268097, Value((0.06 * num(k_110973)))); }); double t268099 = Y_111011; double t268100 = (cw_111008 - (0.12 * num(k_110973))); f19343(t268098, Value(t268099), Value(t268100), Value(((num(d_111013) * num(k_110973)) - 1.0)), TX(14570), TX(14571), Value(0.7), Value(0.8), x_110970); });
(void)({ const Value t268101 = TX(4068); set(x_110970, NM(27), t268101, SITE(175664)); t268101; });
(void)({ const Value t268102 = x_110970; ({ const Value t268103[] = {({ Value t268104 = q2_110985->v; add(t268104, Value((0.27 * num(k_110973)))); }), Value(({ double t268105 = Y_111011; (t268105 + Jmax(1.0, (0.025 * num(k_110973)))); })), Value((cw_111008 - (0.54 * num(k_110973)))), Value(Jmax(1.0, (0.03 * num(k_110973))))}; invoke(t268102, NM(46), SITE(175665), t268103, uint32_t(4)); }); });
(void)(Y_111011 = ({ double t268107 = Y_111011; (t268107 + ({ double t268106 = (num(d_111013) * num(k_110973)); (t268106 + (0.02 * num(k_110973))); })); }));
}
}
(void)({ const Value t268108 = G.INK8_5404; set(x_110970, NM(27), t268108, SITE(175666)); t268108; });
for (Walk t268109(listed({Value(0.14), Value(0.84)})); t268109.next();) { Value e_111014 = t268109.now();
{
(void)({ const Value t268110 = x_110970; invoke(t268110, NM(119), SITE(175667), nullptr, uint32_t(0)); });
(void)({ const Value t268111 = x_110970; ({ const Value t268112[] = {({ Value t268113 = q2_110985->v; add(t268113, Value((num(e_111014) * num(k_110973)))); }), Value((num(B14_110979) - (0.05 * num(k_110973)))), Value((0.055 * num(k_110973))), Value(0.0), Value(G.TAU66_5402)}; invoke(t268111, NM(275), SITE(175668), t268112, uint32_t(5)); }); });
(void)({ const Value t268114 = x_110970; invoke(t268114, NM(204), SITE(175669), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t268115 = listed({q2_110985->v, Value(y_111010), Value(cw_111008)}); set(self, NM(254), t268115, SITE(175670)); t268115; });
(void)({ Value t268119 = get(self, NM(2202), SITE(175672)); ({ const double t268118 = (({ Value t268117 = ({ Value t268116 = add(q2_110985->v, Value(cw_111008)); add(t268116, Value((0.12 * num(k_110973)))); }); (num(t268117) - num(get(self, NM(331), SITE(175671)))); }) / num(k_110973)); set(t268119, NM(3447), Value(t268118), SITE(175673)); t268118; }); });
(void)({ const Value t268122 = listed({add(q2_110985->v, Value((cw_111008 / 2.0))), Value(({ double t268120 = (top3_110980 + (0.3 * num(k_110973))); Jmax(t268120, (y_111010 - (0.62 * num(k_110973)))); })), Value((({ double t268121 = (y_111010 - (0.62 * num(k_110973))); (t268121 > (top3_110980 + (0.27 * num(k_110973)))); }) ? (0.2 * num(k_110973)) : 0.0))}); set(self, NM(2291), t268122, SITE(175674)); t268122; });

(void)({ Value t268124 = ({ Value t268123 = q2_110985->v; add(t268123, Value((0.05 * num(k_110973)))); }); double t268125 = (y_111010 - (0.34 * num(k_110973))); double t268126 = (0.29 * num(k_110973)); double t268127 = (0.34 * num(k_110973)); f19343(t268124, Value(t268125), Value(t268126), Value(t268127), TX(4217), G.INK8_5404, Value(0.8), Value(1.5), x_110970); });
(void)({ const Value t268128 = G.DARK16_5408; set(x_110970, NM(27), t268128, SITE(175675)); t268128; });
(void)({ const Value t268129 = x_110970; ({ const Value t268130[] = {({ Value t268131 = q2_110985->v; add(t268131, Value((0.09 * num(k_110973)))); }), Value((y_111010 - (0.3 * num(k_110973)))), Value((0.21 * num(k_110973))), Value((0.07 * num(k_110973)))}; invoke(t268129, NM(46), SITE(175676), t268130, uint32_t(4)); }); });
(void)({ const Value t268132 = x_110970; ({ const Value t268133[] = {({ Value t268134 = q2_110985->v; add(t268134, Value((0.1 * num(k_110973)))); }), Value((y_111010 - (0.17 * num(k_110973)))), Value((0.19 * num(k_110973))), Value((0.13 * num(k_110973)))}; invoke(t268132, NM(46), SITE(175677), t268133, uint32_t(4)); }); });
(void)f19345(0.155, TX(2780), box11_110981, q2_110985, k_110973, y_111010, x_110970);
(void)f19345(0.385, TX(2780), box11_110981, q2_110985, k_110973, y_111010, x_110970);
(void)f19345(0.48, TX(2780), box11_110981, q2_110985, k_110973, y_111010, x_110970);
(void)f19345(0.585, G.RED21_5409, box11_110981, q2_110985, k_110973, y_111010, x_110970);
{
double a2_111017 = num(({ Value t268135 = q2_110985->v; add(t268135, Value((0.69 * num(k_110973)))); })); double b_111018 = (y_111010 - (0.17 * num(k_110973))); double c2_111019 = (0.27 * num(k_110973)); double d_111020 = (0.17 * num(k_110973));
(void)({ const Value t268136 = G.INK8_5404; set(x_110970, NM(289), t268136, SITE(175678)); t268136; });
(void)({ const double t268137 = Jmax(0.9, (0.02 * num(k_110973))); set(x_110970, NM(290), Value(t268137), SITE(175679)); t268137; });
(void)({ const Value t268138 = x_110970; invoke(t268138, NM(119), SITE(175680), nullptr, uint32_t(0)); });
(void)({ const Value t268139 = x_110970; ({ const Value t268140[] = {Value((a2_111017 + (0.04 * num(k_110973)))), Value(b_111018)}; invoke(t268139, NM(326), SITE(175681), t268140, uint32_t(2)); }); });
(void)({ const Value t268141 = x_110970; ({ const Value t268142[] = {Value((a2_111017 + (0.04 * num(k_110973)))), Value((b_111018 - (0.045 * num(k_110973))))}; invoke(t268141, NM(276), SITE(175682), t268142, uint32_t(2)); }); });
(void)({ const Value t268143 = x_110970; ({ const Value t268144[] = {Value(((a2_111017 + c2_111019) - (0.04 * num(k_110973)))), Value((b_111018 - (0.045 * num(k_110973))))}; invoke(t268143, NM(276), SITE(175683), t268144, uint32_t(2)); }); });
(void)({ const Value t268145 = x_110970; ({ const Value t268146[] = {Value(((a2_111017 + c2_111019) - (0.04 * num(k_110973)))), Value(b_111018)}; invoke(t268145, NM(276), SITE(175684), t268146, uint32_t(2)); }); });
(void)({ const Value t268147 = x_110970; invoke(t268147, NM(291), SITE(175685), nullptr, uint32_t(0)); });
(void)({ const double t268148 = Jmax(0.6, (0.008 * num(k_110973))); set(x_110970, NM(290), Value(t268148), SITE(175686)); t268148; });
(void)({ const Value t268149 = TX(12156); set(x_110970, NM(289), t268149, SITE(175687)); t268149; });
(void)({ const Value t268150 = x_110970; invoke(t268150, NM(119), SITE(175688), nullptr, uint32_t(0)); });
(void)({ const Value t268151 = x_110970; ({ const Value t268152[] = {Value(((a2_111017 + c2_111019) - (0.02 * num(k_110973)))), Value(b_111018)}; invoke(t268151, NM(326), SITE(175689), t268152, uint32_t(2)); }); });
(void)({ const Value t268153 = x_110970; ({ const Value t268154[] = {Value(((a2_111017 + c2_111019) + (0.1 * num(k_110973)))), Value((b_111018 - (0.34 * num(k_110973))))}; invoke(t268153, NM(276), SITE(175690), t268154, uint32_t(2)); }); });
(void)({ const Value t268155 = x_110970; invoke(t268155, NM(291), SITE(175691), nullptr, uint32_t(0)); });
(void)f19343(Value(a2_111017), Value(b_111018), Value(c2_111019), Value(d_111020), TX(14572), G.INK8_5404, Value(0.8), Value(1.5), x_110970);
(void)({ const Value t268156 = TX(14573); set(x_110970, NM(27), t268156, SITE(175692)); t268156; });
(void)({ const Value t268157 = x_110970; invoke(t268157, NM(119), SITE(175693), nullptr, uint32_t(0)); });
(void)({ const Value t268158 = x_110970; ({ const Value t268159[] = {Value((a2_111017 + (d_111020 * 0.5))), Value((b_111018 + (d_111020 * 0.52))), Value((d_111020 * 0.37)), Value(0.0), Value(G.TAU66_5402)}; invoke(t268158, NM(275), SITE(175694), t268159, uint32_t(5)); }); });
(void)({ const Value t268160 = x_110970; invoke(t268160, NM(204), SITE(175695), nullptr, uint32_t(0)); });
if (less(k_110973, Value(34.0), 1)) {
{
(void)({ const Value t268161 = TX(421); set(x_110970, NM(289), t268161, SITE(175696)); t268161; });
(void)({ const double t268162 = 0.5; set(x_110970, NM(290), Value(t268162), SITE(175697)); t268162; });
for (Walk t268163(listed({Value(0.14), Value(0.26)})); t268163.next();) { Value r4_111021 = t268163.now();
{
(void)({ const Value t268164 = x_110970; invoke(t268164, NM(119), SITE(175698), nullptr, uint32_t(0)); });
(void)({ const Value t268165 = x_110970; ({ const Value t268166[] = {Value((a2_111017 + (d_111020 * 0.5))), Value((b_111018 + (d_111020 * 0.52))), Value((d_111020 * num(r4_111021))), Value(0.0), Value(G.TAU66_5402)}; invoke(t268165, NM(275), SITE(175699), t268166, uint32_t(5)); }); });
(void)({ const Value t268167 = x_110970; invoke(t268167, NM(291), SITE(175700), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t268168 = TX(4980); set(x_110970, NM(27), t268168, SITE(175701)); t268168; });
(void)({ const Value t268169 = x_110970; ({ const Value t268170[] = {Value((a2_111017 + (d_111020 * 0.98))), Value((b_111018 + (d_111020 * 0.2))), Value((c2_111019 - (d_111020 * 1.1))), Value((d_111020 * 0.24))}; invoke(t268169, NM(46), SITE(175702), t268170, uint32_t(4)); }); });
(void)({ const Value t268171 = G.RED21_5409; set(x_110970, NM(27), t268171, SITE(175703)); t268171; });
(void)({ const Value t268172 = x_110970; ({ const Value t268173[] = {Value((a2_111017 + (d_111020 * 1.2))), Value((b_111018 + (d_111020 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_110973)))), Value((d_111020 * 0.24))}; invoke(t268172, NM(46), SITE(175704), t268173, uint32_t(4)); }); });
(void)({ const Value t268174 = TX(12156); set(x_110970, NM(27), t268174, SITE(175705)); t268174; });
for (Walk t268175(listed({Value(1.1), Value(1.42)})); t268175.next();) { Value e_111022 = t268175.now();
{
(void)({ const Value t268176 = x_110970; invoke(t268176, NM(119), SITE(175706), nullptr, uint32_t(0)); });
(void)({ const Value t268177 = x_110970; ({ const Value t268178[] = {Value((a2_111017 + (d_111020 * num(e_111022)))), Value((b_111018 + (d_111020 * 0.7))), Value((d_111020 * 0.1)), Value(0.0), Value(G.TAU66_5402)}; invoke(t268177, NM(275), SITE(175707), t268178, uint32_t(5)); }); });
(void)({ const Value t268179 = x_110970; invoke(t268179, NM(204), SITE(175708), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_111023 = (num(w_110971) - (0.1 * num(k_110973))); double s3_111024 = (0.34 * num(k_110973)); double y_111025 = (num(W9_110978) - (1.98 * num(k_110973))); const Value t268180 = listOf(get(self, NM(621), SITE(175709))); Value wx_111026 = element(t268180, 0.0); Value wy_111027 = element(t268180, 1.0); Value ww_111028 = element(t268180, 2.0); Value wh_111029 = element(t268180, 3.0); double r4_111030 = ({ Value t268183 = ({ Value t268182 = ({ const Value t268181[] = {get(A3_110976, NM(166), SITE(175710))}; call(X_110974, undefined, t268181, uint32_t(1)); }); add(t268182, Value((1.52 * num(k_110973)))); }); Jmax(num(t268183), num((less(Value(y_111025), add(add(wy_111027, wh_111029), Value(4.0)), 0) ? add(add(wx_111026, ww_111028), Value(8.0)) : Value(0.0)))); });
if (((r4_111030 + s3_111024) < e_111023)) {
{
(void)f19343(Value(r4_111030), Value(y_111025), Value(s3_111024), Value(s3_111024), TX(14574), G.INK8_5404, Value(0.7), Value((s3_111024 / 2.0)), x_110970);
(void)({ const Value t268184 = TX(200); set(x_110970, NM(289), t268184, SITE(175711)); t268184; });
(void)({ const double t268185 = Jmax(1.0, (0.035 * num(k_110973))); set(x_110970, NM(290), Value(t268185), SITE(175712)); t268185; });
(void)({ const Value t268186 = x_110970; invoke(t268186, NM(119), SITE(175713), nullptr, uint32_t(0)); });
(void)({ const Value t268187 = x_110970; ({ const Value t268188[] = {Value((r4_111030 + (s3_111024 / 2.0))), Value((y_111025 + (s3_111024 * 0.5))), Value((s3_111024 * 0.22)), Value(M_PI), Value(G.TAU66_5402)}; invoke(t268187, NM(275), SITE(175714), t268188, uint32_t(5)); }); });
(void)({ const Value t268189 = x_110970; invoke(t268189, NM(291), SITE(175715), nullptr, uint32_t(0)); });
(void)({ const Value t268190 = TX(200); set(x_110970, NM(27), t268190, SITE(175716)); t268190; });
for (Walk t268191(listed({Value((-1.0)), Value(1.0)})); t268191.next();) { Value d_111033 = t268191.now();
{
(void)({ const Value t268192 = x_110970; invoke(t268192, NM(119), SITE(175717), nullptr, uint32_t(0)); });
(void)({ const Value t268193 = x_110970; ({ const Value t268194[] = {Value(((r4_111030 + (s3_111024 / 2.0)) + ((num(d_111033) * s3_111024) * 0.22))), Value((y_111025 + (s3_111024 * 0.56))), Value((s3_111024 * 0.08)), Value((s3_111024 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU66_5402)}; invoke(t268193, NM(324), SITE(175718), t268194, uint32_t(7)); }); });
(void)({ const Value t268195 = x_110970; invoke(t268195, NM(204), SITE(175719), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_111034 = ({ Value t268197 = ({ const Value t268196[] = {get(A3_110976, NM(166), SITE(175720))}; call(X_110974, undefined, t268196, uint32_t(1)); }); add(t268197, Value((2.86 * num(k_110973)))); });
if ((less(add(a2_111034, Value((0.15 * num(k_110973)))), w_110971, 0) && !truthy(get(self, NM(2037), SITE(175721))))) {
{
(void)({ double t268198 = (num(W9_110978) - (1.2 * num(k_110973))); double t268199 = (0.155 * num(k_110973)); double t268200 = (0.5 * num(k_110973)); f19343(a2_111034, Value(t268198), Value(t268199), Value(t268200), TX(824), G.INK8_5404, Value(0.8), Value(2.5), x_110970); });
(void)({ Value t268201 = add(a2_111034, Value((0.048 * num(k_110973)))); double t268202 = (num(W9_110978) - (1.28 * num(k_110973))); double t268203 = (0.06 * num(k_110973)); double t268204 = (0.09 * num(k_110973)); f19343(t268201, Value(t268202), Value(t268203), Value(t268204), G.DARK16_5408, null, undefined, undefined, x_110970); });
(void)({ const Value t268205 = TX(2780); set(x_110970, NM(27), t268205, SITE(175722)); t268205; });
(void)({ const Value t268206 = x_110970; ({ const Value t268207[] = {add(a2_111034, Value((0.032 * num(k_110973)))), Value((num(W9_110978) - (1.0 * num(k_110973)))), Value((0.09 * num(k_110973))), Value((0.1 * num(k_110973)))}; invoke(t268206, NM(46), SITE(175723), t268207, uint32_t(4)); }); });
}
}
}
bool stand9_111031 = ((num(get(self, NM(2242), SITE(175724))) * 0.53) > 1.9);
double pw_111032 = ({ double t268210 = (1.5 * num(k_110973)); Jmin(t268210, ({ double t268209 = (e_111023 - num(({ const Value t268208[] = {get(A3_110976, NM(166), SITE(175725))}; call(X_110974, undefined, t268208, uint32_t(1)); }))); (t268209 - (3.2 * num(k_110973))); })); });
if (({ double t268211 = pw_111032; (t268211 > (1.05 * num(k_110973))); })) {
{
if (stand9_111031) {
(void)(pw_111032 = ({ double t268212 = pw_111032; Jmin(t268212, ((((num(B14_110979) - (1.28 * num(k_110973))) - top3_110980) - 5.0) / 0.56)); }));
}
double px3_111035 = ({ double t268213 = (e_111023 - pw_111032); (t268213 - (0.02 * num(k_110973))); }); double ph_111036 = (pw_111032 * 0.56); double py2_111037 = Jmax((top3_110980 + 5.0), ((num(W9_110978) - (2.62 * num(k_110973))) - (ph_111036 * 0.3)));
(void)({ double t268214 = pw_111032; f19343(Value(px3_111035), Value(py2_111037), Value(t268214), Value(ph_111036), TX(441), G.INK8_5404, Value(1.3), Value(0.5), x_110970); });
(void)({ double t268216 = ({ double t268215 = (px3_111035 + (pw_111032 * 0.5)); (t268215 - ((1.14 * pw_111032) * 0.185)); }); double t268217 = (pw_111032 * 0.185); f301(x_110970, Value(27.0), Value(t268216), Value((py2_111037 + (ph_111036 * 0.7))), Value(t268217), made(SHAPE(996), {TX(403), TX(1888)})); });
if ((pw_111032 > 58.0)) {
{
(void)({ const Value t268218 = TX(14575); set(x_110970, NM(27), t268218, SITE(175726)); t268218; });
(void)({ const Value t268220 = ({ const Value t268219[] = {Value(Jmax(7.0, (pw_111032 * 0.07))), Value(500.0)}; call(G.F_31, undefined, t268219, uint32_t(2)); }); set(x_110970, NM(26), t268220, SITE(175727)); t268220; });
(void)({ const Value t268221 = TX(11); set(x_110970, NM(31), t268221, SITE(175728)); t268221; });
(void)({ const Value t268222 = x_110970; ({ const Value t268223[] = {TX(14576), Value((px3_111035 + (pw_111032 / 2.0))), Value((py2_111037 + (ph_111036 * 0.92)))}; invoke(t268222, NM(33), SITE(175729), t268223, uint32_t(3)); }); });
}
}
}
}
if (stand9_111031) {
(void)({ const Value t268224 = self; ({ const Value t268225[] = {x_110970, Value((num(w_110971) - (0.95 * num(k_110973)))), B14_110979, k_110973, box11_110981, foot8_110982}; invoke(t268224, NM(875), SITE(175730), t268225, uint32_t(6)); }); });
}
}
(void)(G22_110983 = ({ const Value t268226 = x_110970; ({ const Value t268227[] = {Value(0.0), g_110975, Value(0.0), h4_110972}; invoke(t268226, NM(301), SITE(175731), t268227, uint32_t(4)); }); }));
(void)({ const Value t268228 = G22_110983; ({ const Value t268229[] = {Value(0.0), TX(6185)}; invoke(t268228, NM(45), SITE(175732), t268229, uint32_t(2)); }); });
(void)({ const Value t268230 = G22_110983; ({ const Value t268231[] = {Value(1.0), TX(2682)}; invoke(t268230, NM(45), SITE(175733), t268231, uint32_t(2)); }); });
(void)({ const Value t268232 = G22_110983; set(x_110970, NM(27), t268232, SITE(175734)); t268232; });
(void)({ const Value t268233 = x_110970; ({ const Value t268234[] = {Value(0.0), g_110975, w_110971, Value((num(h4_110972) - num(g_110975)))}; invoke(t268233, NM(46), SITE(175735), t268234, uint32_t(4)); }); });
Box* s2_110987 = box(Value(7.0));

{ double n3_111038 = double(i32(((num(w_110971) * (num(h4_110972) - num(g_110975))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t268236 = n3_111038; n3_111038 = (t268236 - 1.0); t268236; })); ) {
{
(void)({ const Value t268237 = ((f19346(s2_110987) < 0.5) ? TX(14577) : TX(945)); set(x_110970, NM(27), t268237, SITE(175736)); t268237; });
double r4_111039 = (0.5 + (f19346(s2_110987) * 1.1));
(void)({ const Value t268238 = x_110970; ({ const Value t268239[] = {Value((f19346(s2_110987) * num(w_110971))), ({ Value t268241 = add(g_110975, Value(3.0)); add(t268241, Value(({ double t268240 = f19346(s2_110987); (t268240 * (num(h4_110972) - num(g_110975))); }))); }), Value((r4_111039 * 1.6)), Value(r4_111039)}; invoke(t268238, NM(46), SITE(175737), t268239, uint32_t(4)); }); });
}
} }
(void)({ const Value t268242 = TX(4612); set(x_110970, NM(27), t268242, SITE(175738)); t268242; });
(void)({ const Value t268243 = x_110970; ({ const Value t268244[] = {Value(0.0), g_110975, w_110971, Value(1.2)}; invoke(t268243, NM(46), SITE(175739), t268244, uint32_t(4)); }); });
(void)({ const Value t268245 = TX(14058); set(x_110970, NM(27), t268245, SITE(175740)); t268245; });
(void)({ const Value t268246 = x_110970; ({ const Value t268247[] = {Value(0.0), add(g_110975, Value(1.2)), w_110971, Value(Jmax(1.0, (0.035 * num(k_110973))))}; invoke(t268246, NM(46), SITE(175741), t268247, uint32_t(4)); }); });
if (plane2_110977) {
return undefined;
}
double D11_110989 = (num(h4_110972) - num(g_110975)); Value rolls_110990 = get(self, NM(1177), SITE(175742)); Value ends4_110991 = Value(array());
for (Walk t268248(rolls_110990); t268248.next();) { Value a2_111040 = t268248.now();
{
Value c2_111041 = ({ const Value t268249[] = {get(a2_111040, NM(7), SITE(175743))}; call(X_110974, undefined, t268249, uint32_t(1)); }); double l_111042 = (num(c2_111041) - (0.92 * num(k_110973))); Value r4_111043 = add(c2_111041, Value((0.92 * num(k_110973))));
if (truthy(({ const Value t268253 = lengthOf(ends4_110991, SITE(175744)); !truthy(t268253) ? t268253 : Value(less(Value(l_111042), ({ Value t268252 = element(({ const Value t268250 = ends4_110991; ({ const Value t268251[] = {Value((-1.0))}; invoke(t268250, NM(81), SITE(175745), t268251, uint32_t(1)); }); }), 1.0); add(t268252, Value((0.2 * num(k_110973)))); }), 0)); }))) {
(void)({ const Value t268256 = r4_111043; put(({ const Value t268254 = ends4_110991; ({ const Value t268255[] = {Value((-1.0))}; invoke(t268254, NM(81), SITE(175746), t268255, uint32_t(1)); }); }), Value(1.0), t268256); t268256; });
} else {
(void)({ const Value t268257 = ends4_110991; ({ const Value t268258[] = {listed({Value(l_111042), r4_111043})}; invoke(t268257, NM(2), SITE(175747), t268258, uint32_t(1)); }); });
}
}
}
for (Walk t268259(ends4_110991); t268259.next();) { const Value t268260 = listOf(t268259.now()); Value l_111044 = element(t268260, 0.0); Value r4_111045 = element(t268260, 1.0);
{
(void)(G22_110983 = ({ const Value t268261 = x_110970; ({ const Value t268262[] = {Value(0.0), g_110975, Value(0.0), h4_110972}; invoke(t268261, NM(301), SITE(175748), t268262, uint32_t(4)); }); }));
(void)({ const Value t268263 = G22_110983; ({ const Value t268264[] = {Value(0.0), TX(14578)}; invoke(t268263, NM(45), SITE(175749), t268264, uint32_t(2)); }); });
(void)({ const Value t268265 = G22_110983; ({ const Value t268266[] = {Value(1.0), TX(14579)}; invoke(t268265, NM(45), SITE(175750), t268266, uint32_t(2)); }); });
(void)({ const Value t268267 = G22_110983; set(x_110970, NM(27), t268267, SITE(175751)); t268267; });
(void)({ const Value t268268 = x_110970; ({ const Value t268269[] = {l_111044, g_110975, Value((num(r4_111045) - num(l_111044))), Value((D11_110989 - (0.05 * num(k_110973))))}; invoke(t268268, NM(46), SITE(175752), t268269, uint32_t(4)); }); });
(void)({ const Value t268270 = TX(4199); set(x_110970, NM(289), t268270, SITE(175753)); t268270; });
(void)({ const double t268271 = 1.0; set(x_110970, NM(290), Value(t268271), SITE(175754)); t268271; });
(void)({ const Value t268272 = x_110970; ({ const Value t268273[] = {add(l_111044, Value(0.5)), add(g_110975, Value(0.5)), Value(((num(r4_111045) - num(l_111044)) - 1.0)), Value(((D11_110989 - (0.05 * num(k_110973))) - 1.0))}; invoke(t268272, NM(637), SITE(175755), t268273, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(2202), SITE(175756)), NM(2008), SITE(175757)), Value(2.0)) && less(lengthOf(rolls_110990, SITE(175758)), Value(1.0), 1))) {
{
Value a2_111046 = ({ const Value t268274[] = {get(element(rolls_110990, 0.0), NM(7), SITE(175759))}; call(X_110974, undefined, t268274, uint32_t(1)); }); Value b_111047 = ({ const Value t268275[] = {get(({ const Value t268276 = rolls_110990; ({ const Value t268277[] = {Value((-1.0))}; invoke(t268276, NM(81), SITE(175760), t268277, uint32_t(1)); }); }), NM(7), SITE(175761))}; call(X_110974, undefined, t268275, uint32_t(1)); }); Value y_111048 = add(g_110975, Value((G.DRUM_5403 * num(k_110973))));
(void)({ const Value t268278 = TX(14580); set(x_110970, NM(27), t268278, SITE(175762)); t268278; });
(void)({ const Value t268279 = x_110970; ({ const Value t268280[] = {a2_111046, Value((num(y_111048) - (0.09 * num(k_110973)))), Value((num(b_111047) - num(a2_111046))), Value((0.18 * num(k_110973)))}; invoke(t268279, NM(46), SITE(175763), t268280, uint32_t(4)); }); });
(void)({ double t268281 = (num(y_111048) - (0.035 * num(k_110973))); double t268282 = (num(b_111047) - num(a2_111046)); double t268283 = (0.07 * num(k_110973)); Value t268284 = G.STEEL12_5407; f19343(a2_111046, Value(t268281), Value(t268282), Value(t268283), t268284, G.INK8_5404, Value(0.7), Value(0.0), x_110970); });
}
}
for (Walk t268285(rolls_110990); t268285.next();) { Value a2_111049 = t268285.now();
{
Value c2_111050 = ({ const Value t268286[] = {get(a2_111049, NM(7), SITE(175764))}; call(X_110974, undefined, t268286, uint32_t(1)); }); Value y_111051 = add(g_110975, Value((G.DRUM_5403 * num(k_110973))));
(void)({ const Value t268287 = TX(14581); set(x_110970, NM(27), t268287, SITE(175765)); t268287; });
(void)({ const Value t268288 = G.INK8_5404; set(x_110970, NM(289), t268288, SITE(175766)); t268288; });
(void)({ const double t268289 = 0.8; set(x_110970, NM(290), Value(t268289), SITE(175767)); t268289; });
(void)({ const Value t268290 = x_110970; invoke(t268290, NM(119), SITE(175768), nullptr, uint32_t(0)); });
(void)({ const Value t268291 = x_110970; ({ const Value t268292[] = {Value((num(c2_111050) - (0.1 * num(k_110973)))), y_111051}; invoke(t268291, NM(326), SITE(175769), t268292, uint32_t(2)); }); });
(void)({ const Value t268293 = x_110970; ({ const Value t268294[] = {add(c2_111050, Value((0.1 * num(k_110973)))), y_111051}; invoke(t268293, NM(276), SITE(175770), t268294, uint32_t(2)); }); });
(void)({ const Value t268295 = x_110970; ({ const Value t268296[] = {add(c2_111050, Value((0.3 * num(k_110973)))), Value((num(h4_110972) - (0.05 * num(k_110973))))}; invoke(t268295, NM(276), SITE(175771), t268296, uint32_t(2)); }); });
(void)({ const Value t268297 = x_110970; ({ const Value t268298[] = {Value((num(c2_111050) - (0.3 * num(k_110973)))), Value((num(h4_110972) - (0.05 * num(k_110973))))}; invoke(t268297, NM(276), SITE(175772), t268298, uint32_t(2)); }); });
(void)({ const Value t268299 = x_110970; invoke(t268299, NM(277), SITE(175773), nullptr, uint32_t(0)); });
(void)({ const Value t268300 = x_110970; invoke(t268300, NM(204), SITE(175774), nullptr, uint32_t(0)); });
(void)({ const Value t268301 = x_110970; invoke(t268301, NM(291), SITE(175775), nullptr, uint32_t(0)); });
}
}
for (Walk t268302(ends4_110991); t268302.next();) { const Value t268303 = listOf(t268302.now()); Value l_111052 = element(t268303, 0.0); Value r4_111053 = element(t268303, 1.0);
{
Value cut3_111054 = ({ const Value t268306 = ({ const Value t268304 = rolls_110990; ({ const Value t268305[] = {Value(function(w19347, "", 1, {X_110974}, 2))}; invoke(t268304, NM(16), SITE(175776), t268305, uint32_t(1)); }); }); ({ const Value t268307[] = {Value(function(w19348, "", 1, {l_111052, r4_111053}, 2))}; invoke(t268306, NM(70), SITE(175777), t268307, uint32_t(1)); }); });
Value p_111055 = l_111052;
for (Walk t268308(({ Arr* t268309 = array(2); spread(t268309, cut3_111054); t268309->push(null); Value{t268309}; })); t268308.next();) { Value c2_111058 = t268308.now();
{
Value e_111059 = (equal(c2_111058, null) ? r4_111053 : Value((num(c2_111058) - (0.33 * num(k_110973)))));
if (less(e_111059, p_111055, 1)) {
{
(void)({ Value t268310 = p_111055; double t268311 = (num(g_110975) - 0.5); double t268312 = (num(e_111059) - num(p_111055)); double t268313 = Jmax(2.0, (0.05 * num(k_110973))); f19343(t268310, Value(t268311), Value(t268312), Value(t268313), TX(4198), G.INK8_5404, Value(0.6), Value(0.0), x_110970); });
{ Value u_111060 = add(p_111055, Value(1.0));
for (; ({ Value t268315 = u_111060; less(t268315, Value((num(e_111059) - 3.0)), 0); }); (void)(u_111060 = add(u_111060, Value(7.0)))) {
{
(void)({ const Value t268316 = TX(14582); set(x_110970, NM(27), t268316, SITE(175778)); t268316; });
(void)({ const Value t268317 = x_110970; ({ const Value t268318[] = {u_111060, add(g_110975, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_110973))))}; invoke(t268317, NM(46), SITE(175779), t268318, uint32_t(4)); }); });
}
} }
}
}
(void)(p_111055 = (equal(c2_111058, null) ? r4_111053 : add(c2_111058, Value((0.33 * num(k_110973))))));
}
}
}
}
{
const Value t268319 = listOf(element(ends4_110991, 0.0)); Value l_111061 = element(t268319, 0.0); double y_111062 = ((num(h4_110972) - (0.05 * num(k_110973))) - 1.0);
(void)({ const Value t268320 = TX(1864); set(x_110970, NM(27), t268320, SITE(175780)); t268320; });
(void)({ const Value t268321 = x_110970; ({ const Value t268322[] = {add(l_111061, Value((0.13 * num(k_110973)))), Value((y_111062 - (0.055 * num(k_110973)))), Value((0.075 * num(k_110973))), Value((0.055 * num(k_110973)))}; invoke(t268321, NM(46), SITE(175781), t268322, uint32_t(4)); }); });
(void)({ const Value t268323 = TX(14578); set(x_110970, NM(27), t268323, SITE(175782)); t268323; });
(void)({ const Value t268324 = x_110970; ({ const Value t268325[] = {add(l_111061, Value((0.15 * num(k_110973)))), Value((y_111062 - (0.055 * num(k_110973)))), Value((0.035 * num(k_110973))), Value((0.02 * num(k_110973)))}; invoke(t268324, NM(46), SITE(175783), t268325, uint32_t(4)); }); });
}
return undefined;
}
// function 164085
Value w19449(const Call& c) { (void)c;     Value f3_111639 = c[0]; 
return Value(less(get(f3_111639, NM(550), SITE(177197)), Value((-0.2)), 1));
}
// poly2 164388
Value f19497(Value l_111938, Value q2_111939, Value ink2_111909, Value c2_111896, Value L5_111900, Value K2_111895, Value finish2_111893, double m3_111913, double foot8_111912, Value box11_111897, Value s2_111899, Value k_111894) { 
(void)({ const Value t270590 = f19491(q2_111939, L5_111900, K2_111895); set(c2_111896, NM(27), t270590, SITE(177681)); t270590; });
(void)({ const Value t270591 = c2_111896; invoke(t270591, NM(119), SITE(177682), nullptr, uint32_t(0)); });
(void)({ const Value t270592 = l_111938; ({ const Value t270593[] = {Value(function(w19498, "", 2, {c2_111896, finish2_111893, Value(m3_111913), Value(foot8_111912), box11_111897, K2_111895, s2_111899, k_111894}, 2))}; invoke(t270592, NM(21), SITE(177683), t270593, uint32_t(1)); }); });
(void)({ const Value t270594 = c2_111896; invoke(t270594, NM(204), SITE(177684), nullptr, uint32_t(0)); });
return undefined;
}
// step 165749
Value w19603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112426 = c[0]; const Value t271883 = c[1]; needObject(t271883); Value s2_112427 = get(t271883, NM(103), SITE(178960)); Value y_112428 = get(t271883, NM(8), SITE(178961)); Value v_112429 = get(t271883, NM(296), SITE(178962)); Value t271884 = get(t271883, NM(1175), SITE(178963)); if (t271884.undef()) t271884 = Value(0.0); Value slide4_112430 = t271884; Value t271885 = get(t271883, NM(4187), SITE(178964)); if (t271885.undef()) t271885 = Value(0.0); Value sick_112431 = t271885; Value t271886 = get(t271883, NM(1318), SITE(178965)); if (t271886.undef()) t271886 = Value(false); Value fire4_112432 = t271886; 
if (!less(dt_112426, Value(0.0), 1)) {
return undefined;
}
Value C7_112433 = get(self, NM(186), SITE(178966)); Value L5_112434 = get(self, NM(207), SITE(178967)); Value w_112435 = get(self, NM(4), SITE(178968));
if ((equal(get(self, NM(481), SITE(178969)), null) || (std::fabs((num(s2_112427) - num(get(self, NM(481), SITE(178970))))) > 4000.0))) {
{
(void)({ const Value t271887 = s2_112427; set(self, NM(481), t271887, SITE(178971)); t271887; });
(void)({ const Value t271888 = L5_112434; invoke(t271888, NM(530), SITE(178972), nullptr, uint32_t(0)); });
(void)({ const Value t271889 = s2_112427; set(element(get(self, NM(667), SITE(178973)), 1.0), NM(81), t271889, SITE(178974)); t271889; });
}
}
double x_112436 = (num(s2_112427) - num(get(self, NM(481), SITE(178975)))); double a2_112437 = std::fabs(num(v_112429));
(void)({ Value t271891 = get(w_112435, NM(124), SITE(178976)); ({ const double t271890 = (-num(y_112428)); set(t271891, NM(271), Value(t271890), SITE(178977)); t271890; }); });
(void)({ const Value t271892 = v_112429; set(L5_112434, NM(296), t271892, SITE(178978)); t271892; });
(void)({ const Value t271893 = add(Value(x_112436), get(C7_112433, NM(148), SITE(178979))); set(L5_112434, NM(321), t271893, SITE(178980)); t271893; });
(void)({ const double t271894 = x_112436; set(self, NM(7), Value(t271894), SITE(178981)); t271894; });
(void)({ const Value t271895 = y_112428; set(self, NM(8), t271895, SITE(178982)); t271895; });
(void)({ const double t271896 = x_112436; set(w_112435, NM(58), Value(t271896), SITE(178983)); t271896; });
(void)({ const double t271898 = (truthy(({ const Value t271897 = fire4_112432; truthy(t271897) ? t271897 : Value((less(sick_112431, Value(1.0), 3) && (a2_112437 < 3.0))); })) ? 0.97 : G.MOST20_5493); set(w_112435, NM(3), Value(t271898), SITE(178984)); t271898; });
if ((less(slide4_112430, Value(0.35), 1) && (a2_112437 > 6.0))) {
{ Value i_112438 = ({ const Value t271900 = L5_112434; ({ const Value t271901[] = {Value(0.0), Value(({ double t271903 = (46.0 * (num(slide4_112430) - 0.25)); (t271903 * num(({ const Value t271902[] = {Value((a2_112437 / 24.0))}; call(G.clamp4_264, undefined, t271902, uint32_t(1)); }))); })), dt_112426}; invoke(t271900, NM(669), SITE(178985), t271901, uint32_t(3)); }); });
for (; truthy(({ const double t271904 = num(i_112438); i_112438 = Value((t271904 - 1.0)); t271904; })); ) {
{
double n3_112439 = ({ const Value t271905 = self; const Value t271907 = get(t271905, NM(126), SITE(178986)); const double t271908 = (num(t271907) + 1.0); set(t271905, NM(126), Value(t271908), SITE(178987)); t271908; });
(void)({ const Value t271909 = L5_112434; ({ const Value t271910[] = {Value(0.0), Value((num(add(Value(x_112436), (less(({ const Value t271911[] = {Value(n3_112439)}; call(G.rand2_5492, undefined, t271911, uint32_t(1)); }), Value(0.45), 0) ? get(C7_112433, NM(149), SITE(178988)) : get(C7_112433, NM(148), SITE(178989))))) - 0.2)), Value(0.06), Value((num(v_112429) * (0.25 + (0.25 * num(({ const Value t271912[] = {Value((n3_112439 + 7.0))}; call(G.rand2_5492, undefined, t271912, uint32_t(1)); })))))), Value((0.2 + (0.4 * num(({ const Value t271913[] = {Value((n3_112439 + 9.0))}; call(G.rand2_5492, undefined, t271913, uint32_t(1)); }))))), Value((0.7 + (1.1 * num(({ const Value t271914[] = {Value((n3_112439 + 3.0))}; call(G.rand2_5492, undefined, t271914, uint32_t(1)); }))))), Value((0.35 + (0.6 * num(slide4_112430))))}; invoke(t271909, NM(1018), SITE(178990), t271910, uint32_t(7)); }); });
}
} }
}
if (truthy(({ const bool t271915 = less(sick_112431, Value(0.02), 1); t271915 ? Value(t271915) : fire4_112432; }))) {
{ Value i_112440 = ({ const Value t271917 = L5_112434; ({ const Value t271918[] = {Value(1.0), Value(({ double t271920 = (truthy(fire4_112432) ? 30.0 : (10.0 + (55.0 * num(sick_112431)))); (t271920 * num(({ const Value t271919[] = {Value((0.5 + (a2_112437 / 20.0))), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t271919, uint32_t(3)); }))); })), dt_112426}; invoke(t271917, NM(669), SITE(178991), t271918, uint32_t(3)); }); });
for (; truthy(({ const double t271921 = num(i_112440); i_112440 = Value((t271921 - 1.0)); t271921; })); ) {
{
double n3_112441 = ({ const Value t271922 = self; const Value t271924 = get(t271922, NM(126), SITE(178992)); const double t271925 = (num(t271924) + 1.0); set(t271922, NM(126), Value(t271925), SITE(178993)); t271925; }); bool black2_112442 = (truthy(fire4_112432) ? less(({ const Value t271926[] = {Value(n3_112441)}; call(G.rand2_5492, undefined, t271926, uint32_t(1)); }), Value(0.8), 0) : ({ Value t271928 = ({ const Value t271927[] = {Value(n3_112441)}; call(G.rand2_5492, undefined, t271927, uint32_t(1)); }); less(t271928, Value((0.15 + (num(sick_112431) * 0.7))), 0); }));
(void)({ const Value t271929 = L5_112434; ({ const Value t271930[] = {Value((black2_112442 ? 2.0 : 3.0)), ({ Value t271932 = add(Value(x_112436), get(self, NM(2134), SITE(178994))); add(t271932, Value(((num(({ const Value t271931[] = {Value((n3_112441 + 5.0))}; call(G.rand2_5492, undefined, t271931, uint32_t(1)); })) - 0.5) * 0.5))); }), Value((num(get(C7_112433, NM(140), SITE(178995))) * 0.6)), Value((num(v_112429) * ((a2_112437 > 3.0) ? 0.93 : 0.0))), Value((1.9 + (1.5 * num(({ const Value t271933[] = {Value((n3_112441 + 2.0))}; call(G.rand2_5492, undefined, t271933, uint32_t(1)); }))))), Value((1.2 + ({ double t271935 = (1.2 * num(({ const Value t271934[] = {Value((n3_112441 + 4.0))}; call(G.rand2_5492, undefined, t271934, uint32_t(1)); }))); (t271935 * num(add(Value(0.5), sick_112431))); }))), Value(({ double t271936 = (0.5 + (0.55 * num(sick_112431))); (t271936 + (truthy(fire4_112432) ? 0.7 : 0.0)); }))}; invoke(t271929, NM(1018), SITE(178996), t271930, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t271937 = self; const Value t271939 = get(t271937, NM(2529), SITE(178997)); const Value t271940 = add(t271939, Value(({ double t271942 = ({ double t271941 = (truthy(fire4_112432) ? 1.0 : 0.0); (t271941 - num(get(self, NM(2529), SITE(178998)))); }); (t271942 * (1.0 - std::exp(((-num(dt_112426)) / 1.6)))); }))); set(t271937, NM(2529), t271940, SITE(178999)); t271940; });
(void)({ const Value t271943 = (less(get(self, NM(2529), SITE(179001)), Value(0.03), 0) ? Value(0.0) : get(self, NM(2529), SITE(179000))); set(w_112435, NM(1318), t271943, SITE(179002)); t271943; });
(void)({ const Value t271945 = (truthy(({ const bool t271944 = (less(slide4_112430, Value(0.35), 1) || less(sick_112431, Value(0.02), 1)); t271944 ? Value(t271944) : fire4_112432; })) ? Value(0.0) : add(get(self, NM(2335), SITE(179003)), dt_112426)); set(self, NM(2335), t271945, SITE(179004)); t271945; });
(void)({ const Value t271946 = L5_112434; ({ const Value t271947[] = {dt_112426}; invoke(t271946, NM(2729), SITE(179005), t271947, uint32_t(1)); }); });
return undefined;
}
// put 166767
Value w19688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_112818 = c[0]; Value v_112819 = c[1]; 
if (truthy(({ const bool t273346 = equal(k_112818, TX(14680)); !t273346 ? Value(t273346) : get(self, NM(500), SITE(180346)); }))) {
{
Value a2_112820 = ({ const Value t273348 = ({ Value t273347 = G.SHARE3_5544; element(t273347, get(get(self, NM(76), SITE(180347)), NM(827), SITE(180348))); }); !t273348.none() ? t273348 : Value(0.85); }); Value b_112821 = ({ const Value t273349 = element(G.SHARE3_5544, v_112819); !t273349.none() ? t273349 : Value(0.85); });
if (less(b_112821, a2_112820, 0)) {
(void)({ const Value t273351 = get(({ const Value t273350[] = {get(self, NM(500), SITE(180349))}; call(G.liveOf_2669, undefined, t273350, uint32_t(1)); }), NM(827), SITE(180350)); ({ const Value t273352[] = {Value((num(b_112821) / num(a2_112820)))}; invoke(t273351, NM(162), SITE(180351), t273352, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t273353 = (equal(k_112818, TX(1968)) && !equal(v_112819, get(get(self, NM(76), SITE(180352)), NM(104), SITE(180353)))); !t273353 ? Value(t273353) : get(self, NM(500), SITE(180354)); }))) {
(void)({ const Value t273354 = self; ({ const Value t273355[] = {Value(true)}; invoke(t273354, NM(35), SITE(180355), t273355, uint32_t(1)); }); });
}
(void)({ const Value t273356 = v_112819; put(get(self, NM(76), SITE(180356)), k_112818, t273356); t273356; });
if (truthy(({ const Value t273359 = get(self, NM(715), SITE(180357)); !truthy(t273359) ? t273359 : Value(!truthy(({ const Value t273357 = listed({TX(1968), TX(14309), TX(14675), TX(14676)}); ({ const Value t273358[] = {k_112818}; invoke(t273357, NM(443), SITE(180358), t273358, uint32_t(1)); }); }))); }))) {
(void)({ const Value t273360 = v_112819; put(get(get(self, NM(715), SITE(180359)), NM(76), SITE(180360)), k_112818, t273360); t273360; });
}
(void)({ const Value t273361 = get(get(self, NM(3851), SITE(180361)), NM(1637), SITE(180362)); ({ const Value t273362[] = {TX(14673), get(self, NM(76), SITE(180363))}; invoke(t273361, NM(76), SITE(180364), t273362, uint32_t(2)); }); });
if (isIn(k_112818, G.TOUR_5543)) {
(void)({ const Value t273363 = null; set(self, NM(158), t273363, SITE(180365)); t273363; });
}
if (equal(k_112818, TX(14309))) {
{
Value go4_112822 = ({ const Value t273369 = ({ const Value t273368 = ({ const Value t273367 = get(self, NM(1849), SITE(180366)); !truthy(t273367) ? t273367 : ({ Value t273365; t273365 = ({ const Value t273366 = get(self, NM(1595), SITE(180367)); if (t273366.none()) goto L273364; get(t273366, NM(1502), SITE(180368)); }); L273364: t273365; }); }); !truthy(t273368) ? t273368 : get(self, NM(500), SITE(180369)); }); !truthy(t273369) ? t273369 : Value(!looseEqual(get(self, NM(488), SITE(180370)), null)); });
(void)({ const Value t273370 = null; set(self, NM(1222), t273370, SITE(180371)); t273370; });
if (truthy(go4_112822)) {
{
Value h4_112823 = get(self, NM(488), SITE(180372));
(void)({ const Value t273375 = made(SHAPE(2728), {Value(Jmod((Jmod(num(h4_112823), 24.0) + 24.0), 24.0)), ({ Value t273374 = ({ const Value t273371 = self; invoke(t273371, NM(1139), SITE(180373), nullptr, uint32_t(0)); }); add(t273374, Value((num(({ const Value t273373 = add(({ const Value t273372 = get(self, NM(4198), SITE(180374)); truthy(t273372) ? t273372 : Value(0.0); }), Value(1.0)); set(self, NM(4198), t273373, SITE(180375)); t273373; })) * 0.000001))); }), Value(0.0)}); set(self, NM(1222), t273375, SITE(180376)); t273375; });
}
} else {
(void)({ const Value t273376 = null; set(self, NM(488), t273376, SITE(180377)); t273376; });
}
}
}
if (equal(k_112818, TX(14675))) {
{
(void)({ Value t273378; t273378 = ({ const Value t273379 = get(self, NM(2462), SITE(180378)); if (t273379.none()) goto L273377; ({ const Value t273380[] = {v_112819}; invoke(t273379, NM(716), SITE(180379), t273380, uint32_t(1)); }); }); L273377: t273378; });
(void)({ const Value t273381 = self; invoke(t273381, NM(1331), SITE(180380), nullptr, uint32_t(0)); });
if ((equal(v_112819, Value(G.LIVE2_2338)) && !truthy(get(get(self, NM(76), SITE(180381)), NM(488), SITE(180382))))) {
(void)({ const Value t273382 = null; set(self, NM(488), t273382, SITE(180383)); t273382; });
}
}
}
if (isIn(k_112818, G.OWN4_2341)) {
(void)({ Value t273384; t273384 = ({ const Value t273385 = get(self, NM(2462), SITE(180384)); if (t273385.none()) goto L273383; ({ const Value t273386[] = {get(self, NM(76), SITE(180385))}; invoke(t273385, NM(1891), SITE(180386), t273386, uint32_t(1)); }); }); L273383: t273384; });
}
if (equal(k_112818, TX(14676))) {
{
(void)({ const Value t273387 = ({ 0.0; undefined; }); set(self, NM(1115), t273387, SITE(180387)); t273387; });
(void)({ const Value t273388 = null; set(self, NM(500), t273388, SITE(180388)); t273388; });
}
}
if (equal(k_112818, TX(1968))) {
{
if (!truthy(element(G.LANDS2_4129, v_112819))) {
(void)({ const double t273389 = 0.0; set(get(self, NM(76), SITE(180389)), NM(104), Value(t273389), SITE(180390)); t273389; });
}
(void)({ const Value t273392 = ({ const Value t273391 = ({ Value t273390 = get(self, NM(1308), SITE(180391)); element(t273390, get(self, NM(80), SITE(180392))); }); truthy(t273391) ? t273391 : Value(object()); }); set(self, NM(400), t273392, SITE(180393)); t273392; });
(void)({ const Value t273394 = ({ const Value t273393 = get(get(self, NM(400), SITE(180394)), NM(103), SITE(180395)); !t273393.none() ? t273393 : Value(1200.0); }); set(self, NM(1911), t273394, SITE(180396)); t273394; });
(void)({ const Value t273396 = ({ const Value t273395 = get(get(self, NM(400), SITE(180397)), NM(2591), SITE(180398)); !t273395.none() ? t273395 : Value(0.0); }); set(self, NM(2591), t273396, SITE(180399)); t273396; });
(void)({ const Value t273397 = null; set(self, NM(500), t273397, SITE(180400)); t273397; });
(void)({ const Value t273398 = null; set(self, NM(488), t273398, SITE(180401)); t273398; });
(void)({ const Value t273399 = null; set(self, NM(1222), t273399, SITE(180402)); t273399; });
(void)({ const Value t273400 = self; ({ const Value t273401[] = {Value(true)}; invoke(t273400, NM(35), SITE(180403), t273401, uint32_t(1)); }); });
}
}
return undefined;
}
// rpm 169949
Value w19983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(185015)), NM(0), SITE(185016));
}
// met 170250
Value w20017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_114244 = c[0]; Value b_114245 = c[1]; Value u_114246 = c[2]; Value side8_114247 = c[3]; Value fresh5_114248 = c[4]; 
({ const Value t278087 = self; const Value t278089 = get(t278087, NM(3185), SITE(185506)); const double t278090 = (num(t278089) + 1.0); set(t278087, NM(3185), Value(t278090), SITE(185507)); t278090; });
if ((!truthy(side8_114247) && !(less(get(a2_114244, NM(502), SITE(185508)), Value(0.0), 1) || less(get(b_114245, NM(502), SITE(185509)), Value(0.0), 1)))) {
{
Value q2_114253 = (({ Value t278091 = get(a2_114244, NM(103), SITE(185510)); less(t278091, get(b_114245, NM(103), SITE(185511)), 0); }) ? a2_114244 : b_114245); Value f3_114254 = (equal(q2_114253, a2_114244) ? b_114245 : a2_114244); Value z_114255 = get(self, NM(148), SITE(185512));
if (truthy(({ const Value t278092 = get(q2_114253, NM(3911), SITE(185513)); !truthy(t278092) ? t278092 : Value(!truthy(get(q2_114253, NM(143), SITE(185514)))); }))) {
{
if (!truthy(get(f3_114254, NM(3911), SITE(185515)))) {
({ const Value t278093 = z_114255; const Value t278095 = get(t278093, NM(695), SITE(185516)); const double t278096 = (num(t278095) + 1.0); set(t278093, NM(695), Value(t278096), SITE(185517)); t278096; });
} else {
if (truthy(get(f3_114254, NM(1062), SITE(185518)))) {
{
if (((std::fabs(({ Value t278097 = get(f3_114254, NM(8), SITE(185519)); (num(t278097) - num(get(self, NM(1164), SITE(185520)))); })) > 0.9) || (std::fabs(num(get(f3_114254, NM(850), SITE(185521)))) > 0.9))) {
({ const Value t278098 = z_114255; const Value t278100 = get(t278098, NM(485), SITE(185522)); const double t278101 = (num(t278100) + 1.0); set(t278098, NM(485), Value(t278101), SITE(185523)); t278101; });
} else {
{
({ const Value t278102 = z_114255; const Value t278104 = get(t278102, NM(2666), SITE(185524)); const double t278105 = (num(t278104) + 1.0); set(t278102, NM(2666), Value(t278105), SITE(185525)); t278105; });
if (less(u_114246, Value(1.5), 1)) {
({ const Value t278106 = z_114255; const Value t278108 = get(t278106, NM(203), SITE(185526)); const double t278109 = (num(t278108) + 1.0); set(t278106, NM(203), Value(t278109), SITE(185527)); t278109; });
}
}
}
}
} else {
if (truthy(get(q2_114253, NM(1062), SITE(185528)))) {
({ const Value t278110 = z_114255; const Value t278112 = get(t278110, NM(4295), SITE(185529)); const double t278113 = (num(t278112) + 1.0); set(t278110, NM(4295), Value(t278113), SITE(185530)); t278113; });
} else {
({ const Value t278114 = z_114255; const Value t278116 = get(t278114, NM(2196), SITE(185531)); const double t278117 = (num(t278116) + 1.0); set(t278114, NM(2196), Value(t278117), SITE(185532)); t278117; });
}
}
}
}
}
}
}
Value m3_114249 = (truthy(get(a2_114244, NM(1062), SITE(185534))) ? a2_114244 : (truthy(get(b_114245, NM(1062), SITE(185533))) ? b_114245 : null));
Value all6_114250 = ({ Value t278118 = get(a2_114244, NM(2010), SITE(185535)); add(t278118, get(b_114245, NM(2010), SITE(185536))); });
if (!truthy(get(b_114245, NM(3911), SITE(185537)))) {
(void)({ const Value t278119 = b_114245; const Value t278121 = get(t278119, NM(3788), SITE(185538)); const Value t278122 = add(t278121, Value((2.0 * Jpow(((num(u_114246) * num(get(a2_114244, NM(2010), SITE(185539)))) / num(all6_114250)), 2.0)))); set(t278119, NM(3788), t278122, SITE(185540)); t278122; });
}
if (!truthy(get(a2_114244, NM(3911), SITE(185541)))) {
(void)({ const Value t278123 = a2_114244; const Value t278125 = get(t278123, NM(3788), SITE(185542)); const Value t278126 = add(t278125, Value((2.0 * Jpow(((num(u_114246) * num(get(b_114245, NM(2010), SITE(185543)))) / num(all6_114250)), 2.0)))); set(t278123, NM(3788), t278126, SITE(185544)); t278126; });
}
if (truthy(get(a2_114244, NM(3911), SITE(185545)))) {
(void)({ const Value t278127 = u_114246; set(a2_114244, NM(1286), t278127, SITE(185546)); t278127; });
}
if (truthy(get(b_114245, NM(3911), SITE(185547)))) {
(void)({ const Value t278128 = u_114246; set(b_114245, NM(1286), t278128, SITE(185548)); t278128; });
}
if (!truthy(m3_114249)) {
return undefined;
}
Value o_114251 = (equal(m3_114249, a2_114244) ? b_114245 : a2_114244); Value h4_114252 = get(self, NM(1070), SITE(185549));
if (truthy(fresh5_114248)) {
({ const Value t278129 = h4_114252; const Value t278131 = get(t278129, NM(126), SITE(185550)); const double t278132 = (num(t278131) + 1.0); set(t278129, NM(126), Value(t278132), SITE(185551)); t278132; });
}
if (truthy(({ const Value t278133 = get(o_114251, NM(2038), SITE(185552)); !truthy(t278133) ? t278133 : get(self, NM(2597), SITE(185553)); }))) {
(void)({ const Value t278134 = get(self, NM(2597), SITE(185554)); ({ const Value t278135[] = {self, m3_114249, o_114251, u_114246, side8_114247}; invoke(t278134, NM(1070), SITE(185555), t278135, uint32_t(5)); }); });
}
if (less(u_114246, get(h4_114252, NM(2983), SITE(185556)), 3)) {
{
(void)({ const double t278136 = Jmax(num(u_114246), 0.05); set(h4_114252, NM(2983), Value(t278136), SITE(185557)); t278136; });
(void)({ const double t278138 = (truthy(side8_114247) ? Jsign(({ Value t278137 = get(o_114251, NM(8), SITE(185558)); (num(t278137) - num(get(m3_114249, NM(8), SITE(185559)))); })) : 0.0); set(h4_114252, NM(271), Value(t278138), SITE(185560)); t278138; });
(void)({ const Value t278139 = (truthy(get(o_114251, NM(3911), SITE(185562))) ? get(o_114251, NM(91), SITE(185561)) : G.NONE10_5646); set(h4_114252, NM(425), t278139, SITE(185563)); t278139; });
}
}
return undefined;
}
// report 170467
Value w20024(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_114316 = c[0]; 
Value W9_114317 = get(self, NM(219), SITE(185831)); Value m3_114318 = get(self, NM(1062), SITE(185832)); Value X_114319 = get(self, NM(1556), SITE(185833));
(void)({ const Value t278384 = self; invoke(t278384, NM(1694), SITE(185834), nullptr, uint32_t(0)); });
Value O2_114320 = get(self, NM(3731), SITE(185835)); Value p_114321 = ({ const Value t278385 = O2_114320; ({ const Value t278386[] = {m3_114318}; invoke(t278385, NM(229), SITE(185836), t278386, uint32_t(1)); }); });
(void)({ const Value t278387 = add(p_114321, Value(1.0)); set(W9_114317, NM(1136), t278387, SITE(185837)); t278387; });
(void)({ const double t278390 = Jmax(0.0, ({ Value t278389 = ({ Value t278388 = get(X_114319, NM(486), SITE(185838)); add(t278388, get(X_114319, NM(85), SITE(185839))); }); (num(t278389) - num(get(m3_114318, NM(103), SITE(185840)))); })); set(W9_114317, NM(12), Value(t278390), SITE(185841)); t278390; });
(void)({ const Value t278391 = get(m3_114318, NM(2033), SITE(185842)); set(W9_114317, NM(2033), t278391, SITE(185843)); t278391; });
(void)({ const Value t278392 = get(m3_114318, NM(2255), SITE(185844)); set(W9_114317, NM(2255), t278392, SITE(185845)); t278392; });
(void)({ const Value t278393 = get(m3_114318, NM(143), SITE(185846)); set(W9_114317, NM(143), t278393, SITE(185847)); t278393; });
{
Value f3_114323 = get(W9_114317, NM(504), SITE(185848)); Value h4_114324 = get(m3_114318, NM(2033), SITE(185849));
(void)({ const double t278397 = (less(h4_114324, Value(60.0), 0) ? ({ double t278396 = ({ double t278394 = (std::sin((num(get(W9_114317, NM(174), SITE(185850))) * 0.5)) * 0.35); (t278394 * (1.0 - (num(h4_114324) / 60.0))); }); (t278396 + ({ double t278395 = (0.25 * (1.0 - (num(h4_114324) / 60.0))); (t278395 * (truthy(double(i32(num(get(self, NM(492), SITE(185851)))) & i32(1.0))) ? 1.0 : (-1.0))); })); }) : 0.0); set(f3_114323, NM(2057), Value(t278397), SITE(185852)); t278397; });
(void)({ const double t278398 = (less(h4_114324, Value(60.0), 0) ? (0.84 + ((0.16 * num(h4_114324)) / 60.0)) : 1.0); set(f3_114323, NM(13), Value(t278398), SITE(185853)); t278398; });
(void)({ const double t278400 = (less(h4_114324, Value(60.0), 0) ? ({ Value t278399 = get(self, NM(2071), SITE(185854)); (num(t278399) * num(get(f3_114323, NM(13), SITE(185855)))); }) : 999.0); set(f3_114323, NM(2011), Value(t278400), SITE(185856)); t278400; });
(void)({ const double t278401 = (less(h4_114324, Value(0.0), 2) ? 0.0 : (less(h4_114324, Value(30.0), 0) ? (0.5 + ((0.5 * num(h4_114324)) / 30.0)) : 1.0)); set(f3_114323, NM(449), Value(t278401), SITE(185857)); t278401; });
(void)({ const double t278402 = (less(h4_114324, Value(30.0), 0) ? (1.0 - (num(h4_114324) / 30.0)) : 0.0); set(f3_114323, NM(573), Value(t278402), SITE(185858)); t278402; });
(void)({ const bool t278403 = equal(get(m3_114318, NM(143), SITE(185859)), TX(2935)); set(f3_114323, NM(1318), Value(t278403), SITE(185860)); t278403; });
}

(void)({ const Value t278405 = (less(p_114321, Value(0.0), 1) ? ({ Value t278404 = element(O2_114320, (num(p_114321) - 1.0)); f20025(t278404, get(self, NM(60), SITE(185861)), true, m3_114318); }) : null); set(W9_114317, NM(682), t278405, SITE(185862)); t278405; });
(void)({ const Value t278407 = (less(p_114321, Value((num(lengthOf(O2_114320, SITE(185864))) - 1.0)), 0) ? ({ Value t278406 = element(O2_114320, add(p_114321, Value(1.0))); f20025(t278406, get(self, NM(129), SITE(185863)), false, m3_114318); }) : null); set(W9_114317, NM(1499), t278407, SITE(185865)); t278407; });
{ double i_114328 = 0.0;
for (; ({ double t278409 = i_114328; less(Value(t278409), lengthOf(get(self, NM(3902), SITE(185866)), SITE(185867)), 0); }); (i_114328 = (i_114328 + 1.0))) {
{
Value b_114329 = ({ Value t278410 = get(self, NM(3902), SITE(185868)); element(t278410, i_114328); }); Value f3_114330 = ({ Value t278411 = get(W9_114317, NM(1558), SITE(185869)); element(t278411, i_114328); });
(void)({ const Value t278412 = get(b_114329, NM(103), SITE(185870)); set(f3_114330, NM(103), t278412, SITE(185871)); t278412; });
(void)({ const Value t278413 = get(b_114329, NM(8), SITE(185872)); set(f3_114330, NM(8), t278413, SITE(185873)); t278413; });
(void)({ const Value t278414 = get(b_114329, NM(296), SITE(185874)); set(f3_114330, NM(296), t278414, SITE(185875)); t278414; });
(void)({ const Value t278415 = get(b_114329, NM(850), SITE(185876)); set(f3_114330, NM(850), t278415, SITE(185877)); t278415; });
(void)({ const Value t278416 = get(b_114329, NM(847), SITE(185878)); set(f3_114330, NM(847), t278416, SITE(185879)); t278416; });
(void)({ const Value t278417 = get(b_114329, NM(85), SITE(185880)); set(f3_114330, NM(85), t278417, SITE(185881)); t278417; });
(void)({ const Value t278418 = get(b_114329, NM(4), SITE(185882)); set(f3_114330, NM(4), t278418, SITE(185883)); t278418; });
(void)({ const Value t278419 = get(b_114329, NM(2033), SITE(185884)); set(f3_114330, NM(2033), t278419, SITE(185885)); t278419; });
(void)({ const Value t278420 = get(b_114329, NM(143), SITE(185886)); set(f3_114330, NM(143), t278420, SITE(185887)); t278420; });
(void)({ const Value t278423 = add(({ const Value t278421 = O2_114320; ({ const Value t278422[] = {b_114329}; invoke(t278421, NM(229), SITE(185888), t278422, uint32_t(1)); }); }), Value(1.0)); set(f3_114330, NM(1136), t278423, SITE(185889)); t278423; });
(void)({ const bool t278424 = !equal(get(b_114329, NM(502), SITE(185890)), null); set(f3_114330, NM(1072), Value(t278424), SITE(185891)); t278424; });
if (!truthy(get(b_114329, NM(1062), SITE(185892)))) {
{
(void)({ const Value t278425 = get(b_114329, NM(0), SITE(185893)); set(f3_114330, NM(0), t278425, SITE(185894)); t278425; });
(void)({ const Value t278426 = get(get(b_114329, NM(302), SITE(185895)), NM(38), SITE(185896)); set(f3_114330, NM(38), t278426, SITE(185897)); t278426; });
(void)({ const Value t278427 = get(b_114329, NM(2026), SITE(185898)); set(f3_114330, NM(2026), t278427, SITE(185899)); t278427; });
(void)({ const Value t278428 = get(b_114329, NM(392), SITE(185900)); set(f3_114330, NM(392), t278428, SITE(185901)); t278428; });
}
}
}
} }
if (truthy(({ const bool t278432 = equal(get(W9_114317, NM(1912), SITE(185902)), TX(2896)); !t278432 ? Value(t278432) : ({ const bool t278431 = !equal(get(m3_114318, NM(502), SITE(185903)), null); t278431 ? Value(t278431) : ({ const Value t278430 = get(m3_114318, NM(143), SITE(185904)); !truthy(t278430) ? t278430 : Value((less(get(m3_114318, NM(296), SITE(185905)), Value(1.0), 0) || (({ Value t278429 = get(W9_114317, NM(174), SITE(185906)); (num(t278429) - num(get(m3_114318, NM(3752), SITE(185907)))); }) > 12.0))); }); }); }))) {
{
(void)({ const Value t278433 = TX(2895); set(W9_114317, NM(1912), t278433, SITE(185908)); t278433; });
(void)({ const Value t278435 = ({ const Value t278434 = self; invoke(t278434, NM(2072), SITE(185909), nullptr, uint32_t(0)); }); set(W9_114317, NM(2072), t278435, SITE(185910)); t278435; });
}
} else {
if (truthy(({ const Value t278436 = get(W9_114317, NM(2072), SITE(185911)); !truthy(t278436) ? t278436 : Value(!truthy(get(get(W9_114317, NM(2072), SITE(185912)), NM(2365), SITE(185913)))); }))) {
{
Value r4_114331 = ({ const Value t278437 = self; invoke(t278437, NM(2072), SITE(185914), nullptr, uint32_t(0)); });
if (truthy(({ const Value t278440 = get(r4_114331, NM(2365), SITE(185915)); truthy(t278440) ? t278440 : Value((Jmod(num(({ const Value t278439 = add(({ const Value t278438 = get(self, NM(4301), SITE(185916)); truthy(t278438) ? t278438 : Value(0.0); }), Value(1.0)); set(self, NM(4301), t278439, SITE(185917)); t278439; })), 30.0) == 0.0)); }))) {
(void)({ const Value t278441 = r4_114331; set(W9_114317, NM(2072), t278441, SITE(185918)); t278441; });
}
}
}
}
return undefined;
}
// then 171481
Value w20154(const Call& c) { (void)c;     Value x_114472 = c[0]; Value k_114473 = c[1]; 
return (equal(k_114473, TX(2650)) ? listed({listed({TX(248), TX(15316)}), listed({TX(2651), TX(15373), TX(15138)}), listed({TX(248), TX(15374)}), listed({TX(2651), TX(15375), TX(14045)})}) : listed({listed({TX(2651), TX(15376), TX(14045)}), listed({TX(2), TX(15377)})}));
}
// lines 171602
Value w20199(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15494)}), listed({TX(3247), TX(15495), TX(15496)}), listed({TX(248), TX(15497)}), listed({TX(3247), TX(15498), TX(6779)}), listed({TX(3247), TX(15499), TX(6779)}), listed({TX(3247), TX(15500), TX(15501)})});
}
// with 171624
Value w20205(const Call& c) { (void)c;      
return made(SHAPE(2799), {TX(15525)});
}
// act 171895
Value w20272(const Call& c) { (void)c;     Value x_114596 = c[0]; Value k_114597 = c[1]; Value D11_114598 = c[2]; 
(void)({ Value t278665 = get(x_114596, NM(116), SITE(186321)); ({ const double t278664 = (truthy(({ const Value t278663 = get(get(x_114596, NM(116), SITE(186319)), NM(2215), SITE(186320)); truthy(t278663) ? t278663 : Value(!equal(k_114597, TX(2680))); })) ? 1.0 : 0.0); set(t278665, NM(2215), Value(t278664), SITE(186322)); t278664; }); });
if (!equal(k_114597, TX(2680))) {
(void)({ const Value t278666 = D11_114598; ({ const Value t278667[] = {get(x_114596, NM(103), SITE(186323))}; invoke(t278666, NM(2322), SITE(186324), t278667, uint32_t(1)); }); });
}
return undefined;
}
// thirst2 173051
Value w20476(const Call& c) { Globals& G = *now_; (void)c;     Value i_114921 = c[0]; 
return ({ const Value t279187 = element(made(SHAPE(2817), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8), Value(5.8)}), i_114921); !t279187.none() ? t279187 : ({ const Value t279171[] = {Value((equal(({ Value t279185; t279185 = ({ const Value t279186 = element(G.CARS6_5720, i_114921); if (t279186.none()) goto L279184; get(t279186, NM(83), SITE(186706)); }); L279184: t279185; }), TX(772)) ? (2.8 + (2.4 * num(({ const Value t279175 = ({ Value t279173; t279173 = ({ const Value t279174 = element(G.T5_5725, i_114921); if (t279174.none()) goto L279172; get(t279174, NM(778), SITE(186703)); }); L279172: t279173; }); truthy(t279175) ? t279175 : Value(0.6); })))) : ({ double t279183 = (3.4 + (1.7 * num(({ const Value t279179 = ({ Value t279177; t279177 = ({ const Value t279178 = element(G.T5_5725, i_114921); if (t279178.none()) goto L279176; get(t279178, NM(778), SITE(186704)); }); L279176: t279177; }); truthy(t279179) ? t279179 : Value(2.0); })))); (t279183 * (truthy(({ Value t279181; t279181 = ({ const Value t279182 = element(G.T5_5725, i_114921); if (t279182.none()) goto L279180; get(t279182, NM(2266), SITE(186705)); }); L279180: t279181; })) ? 0.82 : 1.0)); })))}; call(G.r2_5706, undefined, t279171, uint32_t(1)); }); });
}
// function 173265
Value w20488(const Call& c) { (void)c;     Value q2_114937 = c[0]; 
return Value(equal(get(q2_114937, NM(152), SITE(186728)), TX(766)));
}
// function 173266
Value w20494(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114943 = c[0]; 
return ({ const Value t279214 = G.LOWDOWN_5873; ({ const Value t279215[] = {get(q2_114943, NM(495), SITE(186736))}; invoke(t279214, NM(443), SITE(186737), t279215, uint32_t(1)); }); });
}
// title 173452
Value w20566(const Call& c) { (void)c;      
return TX(15987);
}
// set 173931
Value w20652(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115206 = c[0]; Value id_115207 = c[1]; Value k_115208 = c[2]; Value v_115209 = c[3]; 
Value e_115210 = get(s2_115206, NM(2240), SITE(187317)); Value c2_115211 = (truthy(e_115210) ? ({ const Value t279996[] = {s2_115206}; call(G.carOf2_5920, undefined, t279996, uint32_t(1)); }) : ({ const Value t279997[] = {s2_115206, id_115207}; call(G.own8_5824, undefined, t279997, uint32_t(2)); }));
(void)({ const Value t279998[] = {({ const Value t280004 = ({ const Value t280000 = ({ const Value t279999 = c2_115211; !truthy(t279999) ? t279999 : Value((!truthy(e_115210) || equal(get(e_115210, NM(1912), SITE(187318)), TX(3637)))); }); !truthy(t280000) ? t280000 : Value(!truthy(get(c2_115211, NM(2167), SITE(187319)))); }); !truthy(t280004) ? t280004 : Value(!truthy(({ Value t280002; t280002 = ({ const Value t280003 = e_115210; if (t280003.none()) goto L280001; get(t280003, NM(233), SITE(187320)); }); L280001: t280002; }))); }), TX(16089)}; call(G.need2_5896, undefined, t279998, uint32_t(2)); });
Value l_115212 = element(({ const Value t280005[] = {c2_115211}; call(G.tuneLimits_5935, undefined, t280005, uint32_t(1)); }), k_115208);
(void)({ const Value t280006[] = {({ const Value t280009 = l_115212; !truthy(t280009) ? t280009 : ({ const Value t280007 = listed({TX(4820), TX(5227)}); ({ const Value t280008[] = {k_115208}; invoke(t280007, NM(443), SITE(187321), t280008, uint32_t(1)); }); }); }), TX(16090)}; call(G.need2_5896, undefined, t280006, uint32_t(2)); });
(void)({ const Value t280013 = ({ Obj* t280010 = object(2); copyInto(t280010, get(c2_115211, NM(76), SITE(187322))); { const Name k_ = nameOf(k_115208); t280010->put(k_, ({ const Value t280011[] = {({ const Value t280012[] = {Value(num(v_115209)), element(l_115212, 0.0), element(l_115212, 1.0)}; call(G.clamp40_5705, undefined, t280012, uint32_t(3)); })}; call(G.r2_5706, undefined, t280011, uint32_t(1)); })); } Value{t280010}; }); set(c2_115211, NM(76), t280013, SITE(187323)); t280013; });
if (truthy(({ Value t280015; t280015 = ({ const Value t280016 = e_115210; if (t280016.none()) goto L280014; get(t280016, NM(2290), SITE(187324)); }); L280014: t280015; }))) {
(void)({ const Value t280020 = ({ const Value t280017[] = {e_115210, ({ const Value t280018[] = {c2_115211, get(e_115210, NM(1450), SITE(187325)), ({ const Value t280019[] = {e_115210}; call(G.groundOf_5810, undefined, t280019, uint32_t(1)); })}; call(G.expected_5817, undefined, t280018, uint32_t(3)); })}; call(G.clampDial_5936, undefined, t280017, uint32_t(2)); }); set(e_115210, NM(2291), t280020, SITE(187326)); t280020; });
}
return undefined;
}
// function 173994
Value w20659(const Call& c) { (void)c;     Value c2_115227 = c[0]; 
return Value(!truthy(get(c2_115227, NM(2322), SITE(187377))));
}
// dial 174296
Value w20688(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115302 = c[0]; Value v_115303 = c[1]; 
Value e_115304 = get(s2_115302, NM(2240), SITE(187715));
(void)({ const Value t280507[] = {({ const Value t280509 = ({ const Value t280508 = e_115304; !truthy(t280508) ? t280508 : Value(equal(get(e_115304, NM(1912), SITE(187716)), TX(3637))); }); !truthy(t280509) ? t280509 : get(e_115304, NM(2290), SITE(187717)); }), TX(16200)}; call(G.need2_5896, undefined, t280507, uint32_t(2)); });
(void)(v_115303 = ({ const Value t280510[] = {Value(num(v_115303))}; call(G.r2_5706, undefined, t280510, uint32_t(1)); }));
Value c2_115305 = ({ Value t280511 = G.CLASSES_5756; element(t280511, get(e_115304, NM(2295), SITE(187718))); });
if (truthy(({ const Value t280512 = c2_115305; !truthy(t280512) ? t280512 : Value(equal(get(e_115304, NM(1450), SITE(187719)), Value(2.0))); }))) {
(void)(v_115303 = ({ const Value t280513[] = {v_115303, get(c2_115305, NM(319), SITE(187720)), get(c2_115305, NM(320), SITE(187721))}; call(G.clamp40_5705, undefined, t280513, uint32_t(3)); }));
}
(void)({ const Value t280514 = v_115303; set(e_115304, NM(2291), t280514, SITE(187722)); t280514; });
return undefined;
}
// NOTYOURS 175305
Value w20751(const Call& c) { (void)c;     Value c2_115433 = c[0]; 
return (equal(get(c2_115433, NM(2322), SITE(187950)), TX(2651)) ? TX(16248) : TX(16249));
}
// asLeft 175539
Value w20783(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115497 = c[0]; Value c2_115498 = c[1]; 
return (truthy(({ const bool t280908 = ({ Value t280907 = get(c2_115498, NM(143), SITE(188109)); less(t280907, ({ const Value t280906[] = {s2_115497}; call(G.stamp2_5823, undefined, t280906, uint32_t(1)); }), 1); }); !t280908 ? Value(t280908) : get(c2_115498, NM(2319), SITE(188110)); })) ? ({ Obj* t280905 = object(2); copyInto(t280905, c2_115498); copyInto(t280905, get(c2_115498, NM(2319), SITE(188108))); Value{t280905}; }) : c2_115498);
}
// week 175545
Value w20786(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115503 = c[0]; 
Value g_115504 = Value(array()); Value ev_115505 = f5866(s2_115503); Value show4_115506 = ({ const Value t280921 = ({ const Value t280919 = ev_115505; ({ const Value t280920[] = {Value(function(w20787, "", 1, {s2_115503}, 2))}; invoke(t280919, NM(16), SITE(188117), t280920, uint32_t(1)); }); }); ({ const Value t280922[] = {Value(function(w20788, "", 1, {}, 2))}; invoke(t280921, NM(70), SITE(188118), t280922, uint32_t(1)); }); }); Value refs_115507 = ({ const Value t280923[] = {s2_115503}; call(G.refsOf_5961, undefined, t280923, uint32_t(1)); }); Value fits3_115508 = Value(function(w20789, "fits3", 1, {refs_115507, s2_115503}, 2));
if (truthy(get(s2_115503, NM(244), SITE(188119)))) {
(void)({ const Value t280924 = g_115504; ({ const Value t280925[] = {made(SHAPE(848), {get(get(s2_115503, NM(244), SITE(188120)), NM(107), SITE(188121)), get(get(s2_115503, NM(244), SITE(188122)), NM(39), SITE(188123)), listed({({ const Value t280926[] = {element(get(get(s2_115503, NM(244), SITE(188124)), NM(60), SITE(188125)), 0.0), listed({TX(1320), Value(1.0)}), ({ Obj* t280927 = object(3); copyInto(t280927, (less(({ const Value t280930[] = {s2_115503}; call(G.sitPay_5887, undefined, t280930, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2840), {Value((-num(({ const Value t280928[] = {s2_115503}; call(G.sitPay_5887, undefined, t280928, uint32_t(1)); }))))}) : made(SHAPE(2833), {({ const Value t280929[] = {s2_115503}; call(G.sitPay_5887, undefined, t280929, uint32_t(1)); })}))); t280927->put(NM(742), element(get(get(s2_115503, NM(244), SITE(188126)), NM(60), SITE(188127)), 1.0)); t280927->put(NM(442), ((equal(get(get(s2_115503, NM(244), SITE(188156)), NM(152), SITE(188157)), TX(3044)) && ({ Value t280942 = get(s2_115503, NM(2106), SITE(188158)); less(t280942, Value((-num(({ const Value t280941[] = {s2_115503}; call(G.sitPay_5887, undefined, t280941, uint32_t(1)); })))), 0); })) ? TX(3526) : (truthy(({ const bool t280940 = equal(get(get(s2_115503, NM(244), SITE(188153)), NM(152), SITE(188154)), TX(16119)); !t280940 ? Value(t280940) : get(s2_115503, NM(2270), SITE(188155)); })) ? TX(3617) : (truthy(({ const Value t280939 = ({ const Value t280937 = listed({TX(4932), TX(1399), TX(13598), TX(16144), TX(765), TX(768)}); ({ const Value t280938[] = {get(get(s2_115503, NM(244), SITE(188149)), NM(152), SITE(188150))}; invoke(t280937, NM(443), SITE(188151), t280938, uint32_t(1)); }); }); !truthy(t280939) ? t280939 : Value(!truthy(get(s2_115503, NM(2173), SITE(188152)))); })) ? TX(3199) : ((((((equal(get(get(s2_115503, NM(244), SITE(188134)), NM(152), SITE(188135)), TX(3370)) && less(get(s2_115503, NM(2106), SITE(188136)), Value(5.0), 0)) || (equal(get(get(s2_115503, NM(244), SITE(188137)), NM(152), SITE(188138)), TX(178)) && less(get(s2_115503, NM(2106), SITE(188139)), Value(120.0), 0))) || (equal(get(get(s2_115503, NM(244), SITE(188140)), NM(152), SITE(188141)), TX(966)) && less(get(s2_115503, NM(2106), SITE(188142)), Value(60.0), 0))) || (equal(get(get(s2_115503, NM(244), SITE(188143)), NM(152), SITE(188144)), TX(1101)) && less(get(s2_115503, NM(2106), SITE(188145)), Value(90.0), 0))) || (equal(get(get(s2_115503, NM(244), SITE(188146)), NM(152), SITE(188147)), TX(3070)) && less(get(s2_115503, NM(2106), SITE(188148)), Value(400.0), 0))) ? TX(3526) : (truthy(({ const Value t280936 = ({ const Value t280932 = ({ Value t280931 = G.SITS4_5889; element(t280931, get(get(s2_115503, NM(244), SITE(188128)), NM(152), SITE(188129))); }); ({ const Value t280933[] = {s2_115503}; invoke(t280932, NM(1328), SITE(188130), t280933, uint32_t(1)); }); }); truthy(t280936) ? t280936 : ({ const Value t280934 = listed({TX(1071), TX(16119), TX(16120)}); ({ const Value t280935[] = {get(get(s2_115503, NM(244), SITE(188131)), NM(152), SITE(188132))}; invoke(t280934, NM(443), SITE(188133), t280935, uint32_t(1)); }); }); })) ? TX(2) : TX(16121))))))); Value{t280927}; })}; call(G.ch_5966, undefined, t280926, uint32_t(3)); }), ({ const Value t280943[] = {element(get(get(s2_115503, NM(244), SITE(188159)), NM(129), SITE(188160)), 0.0), listed({TX(1320), Value(0.0)}), made(SHAPE(850), {element(get(get(s2_115503, NM(244), SITE(188161)), NM(129), SITE(188162)), 1.0)})}; call(G.ch_5966, undefined, t280943, uint32_t(3)); })})})}; invoke(t280924, NM(2), SITE(188163), t280925, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_115503, NM(2144), SITE(188164)), SITE(188165)))) {
(void)({ const Value t280944 = g_115504; ({ const Value t280945[] = {made(SHAPE(848), {glue({TX(16285), ({ const Value t280946[] = {({ Value t280948; t280948 = ({ const Value t280949 = element(get(s2_115503, NM(1508), SITE(188166)), 0.0); if (t280949.none()) goto L280947; get(t280949, NM(495), SITE(188167)); }); L280947: t280948; })}; call(G.ride5_5735, undefined, t280946, uint32_t(1)); })}), TX(16286), ({ Arr* t280950 = array(2); spread(t280950, ({ const Value t280951 = get(s2_115503, NM(2144), SITE(188168)); ({ const Value t280952[] = {Value(function(w20791, "", 2, {s2_115503}, 2))}; invoke(t280951, NM(16), SITE(188169), t280952, uint32_t(1)); }); })); t280950->push(({ const Value t280953[] = {TX(16287), listed({TX(16288)})}; call(G.ch_5966, undefined, t280953, uint32_t(2)); })); Value{t280950}; })})}; invoke(t280944, NM(2), SITE(188170), t280945, uint32_t(1)); }); });
}
for (Walk t280954(listed({TX(3236), TX(3235)})); t280954.next();) { Value day17_115516 = t280954.now();
{
Value l_115517 = ({ const Value t280955 = show4_115506; ({ const Value t280956[] = {Value(function(w20792, "", 1, {day17_115516}, 2))}; invoke(t280955, NM(70), SITE(188171), t280956, uint32_t(1)); }); }); Value ok2_115518 = ({ const Value t280957 = l_115517; ({ const Value t280958[] = {fits3_115508}; invoke(t280957, NM(70), SITE(188172), t280958, uint32_t(1)); }); }); double rest5_115519 = ({ Value t280959 = lengthOf(l_115517, SITE(188173)); (num(t280959) - num(lengthOf(ok2_115518, SITE(188174)))); });
if (truthy(lengthOf(l_115517, SITE(188175)))) {
(void)({ const Value t280960 = g_115504; ({ const Value t280961[] = {made(SHAPE(848), {day17_115516, (truthy(lengthOf(ok2_115518, SITE(188177))) ? (truthy(({ const double t280962 = rest5_115519; !truthy(t280962) ? Value(t280962) : Value(equal(day17_115516, TX(3235))); })) ? glue({Value(rest5_115519), TX(16289)}) : TX(2)) : (truthy(lengthOf(refs_115507, SITE(188176))) ? TX(16290) : TX(16291))), ({ const Value t280963 = ok2_115518; ({ const Value t280964[] = {Value(function(w20793, "", 1, {s2_115503, refs_115507}, 2))}; invoke(t280963, NM(16), SITE(188178), t280964, uint32_t(1)); }); })})}; invoke(t280960, NM(2), SITE(188179), t280961, uint32_t(1)); }); });
} else {
(void)({ const Value t280965 = g_115504; ({ const Value t280966[] = {made(SHAPE(848), {day17_115516, TX(16292), Value(array())})}; invoke(t280965, NM(2), SITE(188180), t280966, uint32_t(1)); }); });
}
}
}
(void)({ const Value t280967 = g_115504; ({ const Value t280968[] = {made(SHAPE(848), {TX(3124), glue({get(s2_115503, NM(2173), SITE(188181)), TX(16186)}), ({ Arr* t280969 = array(5); t280969->push(({ const Value t280970[] = {TX(16293), listed({TX(5200)}), made(SHAPE(2841), {({ const Value t280971[] = {s2_115503}; call(G.shiftPay_5822, undefined, t280971, uint32_t(1)); }), add((truthy(get(s2_115503, NM(2270), SITE(188182))) ? TX(2) : TX(16294)), TX(16295)), Value(1.0), (less(get(s2_115503, NM(2268), SITE(188183)), Value(3.0), 3) ? TX(16296) : TX(2))})}; call(G.ch_5966, undefined, t280970, uint32_t(3)); })); spread(t280969, ({ const Value t280974 = ({ const Value t280972 = get(s2_115503, NM(1508), SITE(188184)); ({ const Value t280973[] = {Value(function(w20797, "", 1, {}, 2))}; invoke(t280972, NM(70), SITE(188185), t280973, uint32_t(1)); }); }); ({ const Value t280975[] = {Value(function(w20798, "", 1, {}, 2))}; invoke(t280974, NM(16), SITE(188186), t280975, uint32_t(1)); }); })); spread(t280969, ({ const Value t280978 = ({ const Value t280976 = get(s2_115503, NM(1508), SITE(188187)); ({ const Value t280977[] = {Value(function(w20799, "", 1, {s2_115503}, 2))}; invoke(t280976, NM(70), SITE(188188), t280977, uint32_t(1)); }); }); ({ const Value t280979[] = {Value(function(w20800, "", 1, {}, 2))}; invoke(t280978, NM(16), SITE(188189), t280979, uint32_t(1)); }); })); spread(t280969, ({ const Value t280982 = ({ const Value t280980 = get(s2_115503, NM(1508), SITE(188190)); ({ const Value t280981[] = {Value(function(w20801, "", 1, {s2_115503}, 2))}; invoke(t280980, NM(70), SITE(188191), t280981, uint32_t(1)); }); }); ({ const Value t280983[] = {Value(function(w20802, "", 1, {}, 2))}; invoke(t280982, NM(16), SITE(188192), t280983, uint32_t(1)); }); })); spread(t280969, (truthy(({ const Value t280998 = lengthOf(get(s2_115503, NM(695), SITE(188211)), SITE(188212)); truthy(t280998) ? t280998 : ({ const Value t280996 = get(s2_115503, NM(1508), SITE(188213)); ({ const Value t280997[] = {Value(function(w20803, "", 1, {}, 2))}; invoke(t280996, NM(73), SITE(188214), t280997, uint32_t(1)); }); }); })) ? listed({({ const Value t280984[] = {(truthy(lengthOf(get(s2_115503, NM(695), SITE(188194)), SITE(188195))) ? ({ const Value t280985[] = {element(get(s2_115503, NM(695), SITE(188193)), 0.0)}; call(G.jobName_5870, undefined, t280985, uint32_t(1)); }) : TX(16297)), listed({TX(3062)}), ({ Obj* t280986 = object(4); copyInto(t280986, (truthy(lengthOf(get(s2_115503, NM(695), SITE(188198)), SITE(188199))) ? made(SHAPE(2833), {get(element(get(s2_115503, NM(695), SITE(188196)), 0.0), NM(1075), SITE(188197))}) : Value(object()))); t280986->put(NM(742), (less(lengthOf(get(s2_115503, NM(695), SITE(188208)), SITE(188209)), Value(1.0), 1) ? glue({TX(16298), ({ const Value t280987[] = {({ const Value t280988[] = {element(get(s2_115503, NM(695), SITE(188200)), 1.0)}; call(G.jobName_5870, undefined, t280988, uint32_t(1)); })}; call(G.low6_5784, undefined, t280987, uint32_t(1)); }), TX(2834), ({ const Value t280989[] = {get(element(get(s2_115503, NM(695), SITE(188201)), 1.0), NM(1075), SITE(188202))}; call(G.money_5709, undefined, t280989, uint32_t(1)); }), TX(2883)}) : (truthy(lengthOf(get(s2_115503, NM(695), SITE(188206)), SITE(188207))) ? TX(16299) : glue({TX(16300), ({ const Value t280990[] = {({ Value t280992; t280992 = ({ const Value t280995 = ({ const Value t280993 = get(s2_115503, NM(1508), SITE(188203)); ({ const Value t280994[] = {Value(function(w20804, "", 1, {}, 2))}; invoke(t280993, NM(208), SITE(188204), t280994, uint32_t(1)); }); }); if (t280995.none()) goto L280991; get(t280995, NM(495), SITE(188205)); }); L280991: t280992; })}; call(G.ride5_5735, undefined, t280990, uint32_t(1)); }), TX(2883)})))); t280986->put(NM(2173), Value(1.0)); t280986->put(NM(442), (truthy(get(s2_115503, NM(2173), SITE(188210))) ? TX(2) : TX(3199))); Value{t280986}; })}; call(G.go_5967, undefined, t280984, uint32_t(3)); })}) : Value(array()))); Value{t280969}; })})}; invoke(t280967, NM(2), SITE(188215), t280968, uint32_t(1)); }); });
{
Value q2_115533 = ({ const Value t280999 = G.WAY6_5976; ({ const Value t281000[] = {s2_115503}; invoke(t280999, NM(1820), SITE(188216), t281000, uint32_t(1)); }); });
if (truthy(q2_115533)) {
(void)({ const Value t281001 = g_115504; ({ const Value t281002[] = {made(SHAPE(848), {get(q2_115533, NM(107), SITE(188217)), get(q2_115533, NM(39), SITE(188218)), listed({({ const Value t281003[] = {get(q2_115533, NM(680), SITE(188219)), listed({TX(3297)}), made(SHAPE(850), {glue({get(q2_115533, NM(576), SITE(188220)), TX(16301)})})}; call(G.go_5967, undefined, t281003, uint32_t(3)); })})})}; invoke(t281001, NM(2), SITE(188221), t281002, uint32_t(1)); }); });
}
}
for (Walk t281004(get(s2_115503, NM(2145), SITE(188222))); t281004.next();) { Value p_115534 = t281004.now();
(void)({ const Value t281005 = g_115504; ({ const Value t281006[] = {made(SHAPE(848), {({ const Value t281007[] = {get(p_115534, NM(1625), SITE(188223))}; call(G.cap3_5783, undefined, t281007, uint32_t(1)); }), glue({get(p_115534, NM(39), SITE(188224)), TX(3038), get(p_115534, NM(219), SITE(188225)), TX(2937), get(p_115534, NM(1320), SITE(188226)), TX(16302), get(p_115534, NM(1081), SITE(188227)), TX(3038), ({ const Value t281008[] = {Value(({ Value t281009 = get(p_115534, NM(1075), SITE(188228)); (num(t281009) - num(get(p_115534, NM(145), SITE(188229)))); }))}; call(G.money_5709, undefined, t281008, uint32_t(1)); }), TX(2883)}), Value(array())})}; invoke(t281005, NM(2), SITE(188230), t281006, uint32_t(1)); }); });
}
(void)({ const Value t281010 = g_115504; ({ const Value t281011[] = {made(SHAPE(845), {TX(2), listed({({ const Value t281012[] = {(({ Value t281013 = get(s2_115503, NM(2121), SITE(188231)); less(t281013, Value(G.WEEKS_5703), 3); }) ? TX(3940) : TX(3941)), listed({TX(3166)}), ({ Obj* t281014 = object(3); t281014->put(NM(742), ({ const Value t281020 = ({ const Value t281018 = listed({(!truthy(get(s2_115503, NM(2270), SITE(188232))) ? TX(16303) : TX(2)), ({ const Value t281016 = ({ const Value t281015[] = {s2_115503}; call(G.weekText_5909, undefined, t281015, uint32_t(1)); }); ({ const Value t281017[] = {TX(2834)}; invoke(t281016, NM(17), SITE(188233), t281017, uint32_t(1)); }); })}); ({ const Value t281019[] = {global(NM(332), SITE(188234))}; invoke(t281018, NM(70), SITE(188235), t281019, uint32_t(1)); }); }); ({ const Value t281021[] = {TX(67)}; invoke(t281020, NM(17), SITE(188236), t281021, uint32_t(1)); }); })); t281014->put(NM(2176), Value(true)); copyInto(t281014, ({ const Value t281022[] = {({ const Value t281023[] = {({ const Value t281025 = ({ const Value t281024[] = {s2_115503}; call(G.weekSum_5908, undefined, t281024, uint32_t(1)); }); ({ const Value t281026[] = {Value(function(w20805, "", 1, {}, 2))}; invoke(t281025, NM(16), SITE(188237), t281026, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t281023, uint32_t(1)); })}; call(G.net4_5910, undefined, t281022, uint32_t(1)); })); Value{t281014}; })}; call(G.ch_5966, undefined, t281012, uint32_t(3)); })})})}; invoke(t281010, NM(2), SITE(188238), t281011, uint32_t(1)); }); });
return made(SHAPE(2842), {TX(3166), ({ const Value t281027[] = {get(s2_115503, NM(2239), SITE(188239))}; call(G.movesText_5789, undefined, t281027, uint32_t(1)); }), glue({TX(3911), get(s2_115503, NM(678), SITE(188240)), TX(16253), get(s2_115503, NM(2121), SITE(188241)), TX(2937), Value(G.WEEKS_5703)}), ({ const Value t281033 = ({ Value t281029; t281029 = ({ const Value t281032 = ({ const Value t281030 = get(s2_115503, NM(2278), SITE(188242)); ({ const Value t281031[] = {Value((-1.0))}; invoke(t281030, NM(81), SITE(188243), t281031, uint32_t(1)); }); }); if (t281032.none()) goto L281028; get(t281032, NM(174), SITE(188244)); }); L281028: t281029; }); truthy(t281033) ? t281033 : TX(2); }), g_115504, G.SCREENS_5969});
}
// people 175724
Value w20906(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115740 = c[0]; 
return made(SHAPE(2894), {TX(3958), TX(3960), ({ Value t282163 = listed({TX(16660), TX(16661), TX(16662), TX(16663)}); element(t282163, ({ const Value t282162[] = {s2_115740}; call(G.tier_5879, undefined, t282162, uint32_t(1)); })); }), G.SCREENS_5969, ({ const Value t282166 = ({ const Value t282164 = global(NM(50), SITE(189406)); ({ const Value t282165[] = {G.RIVALS_5773}; invoke(t282164, NM(71), SITE(189407), t282165, uint32_t(1)); }); }); ({ const Value t282167[] = {Value(function(w20907, "", 1, {s2_115740}, 2))}; invoke(t282166, NM(16), SITE(189408), t282167, uint32_t(1)); }); })});
}
// table 175730
Value w20908(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115744 = c[0]; 
return made(SHAPE(2898), {TX(1109), TX(3962), TX(16667), G.SCREENS_5969, ({ const Value t282180 = ({ const Value t282178 = global(NM(50), SITE(189423)); ({ const Value t282179[] = {G.CLASSES_5756}; invoke(t282178, NM(112), SITE(189424), t282179, uint32_t(1)); }); }); ({ const Value t282181[] = {Value(function(w20909, "", 1, {s2_115744}, 2))}; invoke(t282180, NM(16), SITE(189425), t282181, uint32_t(1)); }); }), listed({made(SHAPE(848), {TX(16668), (truthy(lengthOf(get(s2_115744, NM(2279), SITE(189429)), SITE(189430))) ? add(({ const Value t282184 = ({ const Value t282182 = get(s2_115744, NM(2279), SITE(189426)); ({ const Value t282183[] = {Value(function(w20911, "", 1, {}, 2))}; invoke(t282182, NM(16), SITE(189427), t282183, uint32_t(1)); }); }); ({ const Value t282185[] = {TX(3038)}; invoke(t282184, NM(17), SITE(189428), t282185, uint32_t(1)); }); }), TX(2883)) : TX(16669)), Value(array())}), made(SHAPE(848), {TX(16670), ({ const Value t282192 = ({ const Value t282190 = ({ const Value t282188 = ({ const Value t282186 = global(NM(50), SITE(189431)); ({ const Value t282187[] = {get(s2_115744, NM(1215), SITE(189432))}; invoke(t282186, NM(71), SITE(189433), t282187, uint32_t(1)); }); }); ({ const Value t282189[] = {Value(function(w20912, "", 1, {}, 2))}; invoke(t282188, NM(16), SITE(189434), t282189, uint32_t(1)); }); }); ({ const Value t282191[] = {TX(3038)}; invoke(t282190, NM(17), SITE(189435), t282191, uint32_t(1)); }); }); truthy(t282192) ? t282192 : TX(16669); }), Value(array())})})});
}
// function 176785
Value w21052(const Call& c) { (void)c;   const Value c2_116056 = c.fn->held_()[0];  Value p_116057 = c[0]; 
double u_116058 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_116056, NM(174), SITE(190516))) / 17.0)) * 1.9))));
(void)({ const Value t283067 = p_116057; ({ const Value t283068[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_116056, NM(103), SITE(190517)), NM(2542), SITE(190518)), Value(false)) ? TX(16767) : TX(12160)), Value(0.0)}; invoke(t283067, NM(61), SITE(190519), t283068, uint32_t(6)); }); });
(void)({ const Value t283069 = p_116057; ({ const Value t283070[] = {listed({listed({Value((0.18 + (0.06 * u_116058))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_116058))), Value(0.143)})}), TX(1832), Value(0.006)}; invoke(t283069, NM(117), SITE(190520), t283070, uint32_t(3)); }); });
if (!equal(get(get(c2_116056, NM(103), SITE(190521)), NM(2542), SITE(190522)), Value(false))) {
{
double f3_116059 = Jmod((num(get(c2_116056, NM(174), SITE(190523))) * 0.8), 1.0);
(void)({ const Value t283071 = p_116057; ({ const Value t283072[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_116059 * 0.1))), Value(1.9), Value(2.7), glue({TX(16768), Value((0.5 * (1.0 - f3_116059))), TX(22)}), Value(0.008)}; invoke(t283071, NM(275), SITE(190524), t283072, uint32_t(7)); }); });
}
}
return undefined;
}
// plan 176849
Value w21073(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_8326;
}
// function 177320
Value w21125(const Call& c) { (void)c;     Value p2_116279 = c[0]; 
return ({ const Value t283646 = p2_116279; ({ const Value t283647[] = {Value((-0.21)), Value((-0.3)), Value(function(w21126, "", 1, {}, 2))}; invoke(t283646, NM(664), SITE(191118), t283647, uint32_t(3)); }); });
}
// function 178176
Value w21234(const Call& c) { (void)c;     Value c2_116498 = c[0]; 
return ({ const Value t284195 = c2_116498; ({ const Value t284196[] = {TX(4251), Value(function(w21235, "", 1, {c2_116498}, 2))}; invoke(t284195, NM(2432), SITE(191427), t284196, uint32_t(2)); }); });
}
// at 178515
Value w21299(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116684 = c.fn->held_()[0]; const Value t0_116685 = c.fn->held_()[1]; const double x_116683 = num(c.fn->held_()[2]);  Value t_116686 = c[0]; 
return made(SHAPE(2936), {({ const Value t284588 = w_116684; ({ const Value t284589[] = {t_116686}; invoke(t284588, NM(81), SITE(191775), t284589, uint32_t(1)); }); }), (truthy(({ const Value t284590[] = {t_116686, add(t0_116685, Value(1.4)), add(t0_116685, Value(4.0))}; call(G.on5_6059, undefined, t284590, uint32_t(3)); })) ? listed({Value(function(w21300, "", 1, {Value(x_116683)}, 2))}) : Value(array()))});
}
// boiler 179286
Value w21440(const Call& c) { (void)c;     Value p_116911 = c[0]; Value t_116912 = c[1]; Value t285234 = c[2]; if (t285234.undef()) t285234 = Value(object()); Value s2_116913 = t285234; 
(void)({ const Value t285235 = p_116911; ({ const Value t285236[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(4535)}; invoke(t285235, NM(61), SITE(192306), t285236, uint32_t(5)); }); });
(void)({ const Value t285237 = p_116911; ({ const Value t285238[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t285239 = p_116911; ({ const Value t285240[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16990)}), listed({Value(0.3), TX(16991)}), listed({Value(1.0), TX(16992)})}; invoke(t285239, NM(127), SITE(192307), t285240, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t285237, NM(61), SITE(192308), t285238, uint32_t(7)); }); });
(void)({ const Value t285241 = p_116911; ({ const Value t285242[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(16993), Value(1.0), Value(0.01)}; invoke(t285241, NM(61), SITE(192309), t285242, uint32_t(7)); }); });
{ double n3_116915 = 0.0;
for (; (n3_116915 < 4.0); (n3_116915 = (n3_116915 + 1.0))) {
{
double f3_116916 = (0.02 + (0.014 * std::fabs(std::sin(({ double t285244 = (num(t_116912) * 9.0); (t285244 + (n3_116915 * 1.7)); })))));
(void)({ const Value t285245 = p_116911; ({ const Value t285246[] = {listed({listed({Value((0.145 + (n3_116915 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_116915 * 0.036))), Value((0.108 + f3_116916))}), listed({Value((0.172 + (n3_116915 * 0.036))), Value(0.108)})}), TX(16994), Value(0.0)}; invoke(t285245, NM(124), SITE(192310), t285246, uint32_t(3)); }); });
}
} }
(void)({ const Value t285247 = p_116911; ({ const Value t285248[] = {Value(0.32), Value(0.24), Value(0.045), TX(16985)}; invoke(t285247, NM(171), SITE(192311), t285248, uint32_t(4)); }); });
double v_116914 = (1.4 + (0.1 * std::sin((num(t_116912) * 0.7))));
(void)({ const Value t285249 = p_116911; ({ const Value t285250[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_116914)))), Value((0.24 + (0.035 * std::sin(v_116914))))})}), TX(4218), Value(0.006)}; invoke(t285249, NM(117), SITE(192312), t285250, uint32_t(3)); }); });
(void)({ const Value t285251 = p_116911; ({ const Value t285252[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(16995), Value(0.0)}; invoke(t285251, NM(61), SITE(192313), t285252, uint32_t(6)); }); });
(void)({ const Value t285253 = p_116911; ({ const Value t285254[] = {TX(16996), Value(0.18), Value(0.485), Value(0.05), TX(16997)}; invoke(t285253, NM(174), SITE(192314), t285254, uint32_t(5)); }); });
(void)({ const Value t285255 = p_116911; ({ const Value t285256[] = {TX(16998), Value(0.18), Value(0.425), Value(0.05), TX(16997)}; invoke(t285255, NM(174), SITE(192315), t285256, uint32_t(5)); }); });
for (Walk t285257(listed({Value(0.08), Value(0.2), Value(0.32)})); t285257.next();) { Value a2_116917 = t285257.now();
(void)({ const Value t285258 = p_116911; ({ const Value t285259[] = {listed({listed({a2_116917, Value(0.0)}), listed({a2_116917, Value((-0.32))})}), TX(4540), Value(0.022)}; invoke(t285258, NM(570), SITE(192316), t285259, uint32_t(3)); }); });
}
return undefined;
}
// function 179803
Value w21472(const Call& c) { (void)c;     const Value t285591 = listOf(c[0]); Value k_117007 = element(t285591, 0.0); const Value t285592 = listOf(element(t285591, 1.0)); Value l_117008 = element(t285592, 0.0); Value f3_117009 = element(t285592, 1.0); 
return listed({add(TX(17065), k_117007), listed({l_117008, Value(function(w21473, "", 1, {f3_117009}, 2))})});
}
// at 180074
Value w21525(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117134 = c.fn->held_()[0]; const Value t0_117136 = c.fn->held_()[1];  Value t_117137 = c[0]; 
return made(SHAPE(2953), {({ const Value t285931 = w_117134; ({ const Value t285932[] = {t_117137}; invoke(t285931, NM(81), SITE(192780), t285932, uint32_t(1)); }); }), made(SHAPE(2954), {Value(less(t_117137, add(t0_117136, Value(0.4)), 3))}), made(SHAPE(2955), {Value((less(t_117137, add(t0_117136, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_117137, add(t0_117136, Value(0.4)), 0) ? ({ double t285934 = ((-0.24) * num(({ const Value t285933[] = {Value((num(t_117137) / num(t0_117136)))}; call(G.clamp48_6142, undefined, t285933, uint32_t(1)); }))); (t285934 + (0.012 * std::sin((num(t_117137) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t285935[] = {t_117137, add(t0_117136, Value(0.4)), add(t0_117136, Value(2.0))}; call(G.S36_6147, undefined, t285935, uint32_t(3)); }))))))})});
}
// function 180165
Value w21560(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180466
Value w21598(const Call& c) { (void)c;     Value c2_117303 = c[0]; 
double a2_117304 = (std::sin((num(get(c2_117303, NM(174), SITE(193105))) * 0.9)) * 0.05);
(void)({ const Value t286489 = get(c2_117303, NM(124), SITE(193106)); ({ const Value t286490[] = {({ const Value t286491 = c2_117303; ({ const Value t286492[] = {Value((num(get(get(c2_117303, NM(876), SITE(193107)), NM(186), SITE(193108))) - 0.1))}; invoke(t286491, NM(477), SITE(193109), t286492, uint32_t(1)); }); }), Value(({ Value t286493 = get(get(c2_117303, NM(789), SITE(193110)), NM(481), SITE(193111)); (num(t286493) - (2.6 * num(get(get(c2_117303, NM(789), SITE(193112)), NM(152), SITE(193113))))); })), Value(function(w21599, "", 1, {c2_117303, Value(a2_117304)}, 2))}; invoke(t286489, NM(81), SITE(193114), t286490, uint32_t(3)); }); });
return undefined;
}
// at 180718
Value w21651(const Call& c) { (void)c;   const double a2_117478 = num(c.fn->held_()[0]); const Value z_117479 = c.fn->held_()[1];  Value t_117480 = c[0]; 
return made(SHAPE(1184), {listed({made(SHAPE(1077), {TX(3154), Value((a2_117478 + 0.45)), Value(1.0), (less(t_117480, Value(3.4), 0) ? TX(1396) : TX(1413)), t_117480}), ({ const Value t286928 = z_117479; ({ const Value t286929[] = {t_117480}; invoke(t286928, NM(81), SITE(193371), t286929, uint32_t(1)); }); })})});
}
// has 182743
Value w21879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118043 = c[0]; 
Value c2_118044 = ({ Value t288114; t288114 = element(({ const Value t288115 = get(self, NM(16), SITE(194299)); if (t288115.none()) goto L288113; get(t288115, NM(3978), SITE(194300)); }), id_118043); L288113: t288114; });
return Value((!!truthy(c2_118044) && !!truthy(({ Value t288117 = get(self, NM(4395), SITE(194301)); element(t288117, ({ const Value t288116 = element(c2_118044, 5.0); truthy(t288116) ? t288116 : Value(0.0); })); }))));
}
// function 183971
Value w22056(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_118573 = c.fn->held_()[0];  Value id_118581 = c[0]; 
Value l_118582 = element(G.BY_6274, id_118581);
if (truthy(l_118582)) {
(void)({ Value t290071 = get(self, NM(2323), SITE(196203)); ({ const Value t290070 = element(l_118582, 3.0); set(t290071, NM(109), t290070, SITE(196204)); t290070; }); });
}
(void)({ Value t290073; t290073 = ({ const Value t290074 = app_118573; const Value t290075 = get(t290074, NM(2503), SITE(196205)); if (t290075.none()) goto L290072; ({ const Value t290076[] = {get(self, NM(636), SITE(196206)), id_118581}; call(t290075, t290074, t290076, uint32_t(2)); }); }); L290072: t290073; });
return undefined;
}
// function 184026
Value w22072(const Call& c) { (void)c;   const Value c3_118616 = c.fn->held_()[0];  Value q2_118617 = c[0]; 
return Value(({ Value t290217 = get(q2_118617, NM(80), SITE(196357)); equal(t290217, get(c3_118616, NM(80), SITE(196358))); }));
}
// function 184265
Value w22114(const Call& c) { (void)c;     Value p2_118725 = c[0]; 
(void)({ const Value t290475 = p2_118725; ({ const Value t290476[] = {TX(17359), TX(17360)}; invoke(t290475, NM(550), SITE(196591), t290476, uint32_t(2)); }); });
for (Walk t290477(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t290477.next();) { const Value t290478 = listOf(t290477.now()); Value a2_118726 = element(t290478, 0.0); Value b_118727 = element(t290478, 1.0); Value c2_118728 = element(t290478, 2.0); Value d_118729 = element(t290478, 3.0);
(void)({ const Value t290479 = p2_118725; ({ const Value t290480[] = {listed({listed({a2_118726, b_118727}), listed({c2_118728, d_118729})}), TX(16840), Value(0.02)}; invoke(t290479, NM(117), SITE(196592), t290480, uint32_t(3)); }); });
}
(void)({ const Value t290481 = p2_118725; ({ const Value t290482[] = {Value(0.42), Value(0.1), Value(0.2), TX(1913)}; invoke(t290481, NM(171), SITE(196593), t290482, uint32_t(4)); }); });
(void)({ const Value t290483 = p2_118725; ({ const Value t290484[] = {Value(0.42), Value(0.1), Value(0.1), TX(1864)}; invoke(t290483, NM(171), SITE(196594), t290484, uint32_t(4)); }); });
return undefined;
}
// lid5 184456
Value w22149(const Call& c) { Globals& G = *now_; (void)c;     Value p_118810 = c[0]; Value h4_118811 = c[1]; 
(void)({ const Value t290581 = p_118810; ({ const Value t290582[] = {glue({TX(89), Value(((-0.17) * num(h4_118811))), TX(17374), Value((0.2 * num(h4_118811))), TX(67), Value((0.17 * num(h4_118811))), TX(11858)}), TX(17375), G.INK16_6364, Value(0.006)}; invoke(t290581, NM(550), SITE(196684), t290582, uint32_t(4)); }); });
(void)({ const Value t290583 = p_118810; ({ const Value t290584[] = {Value(0.0), Value((0.14 * num(h4_118811))), Value((0.03 * num(h4_118811))), TX(17028), G.INK16_6364, Value(0.005)}; invoke(t290583, NM(171), SITE(196685), t290584, uint32_t(6)); }); });
return undefined;
}
// live 184982
Value w22229(const Call& c) { (void)c;      
return undefined;
}
// function 185533
Value w22296(const Call& c) { Globals& G = *now_; (void)c;   const Value w_119369 = c.fn->held_()[0]; const double rear2_119372 = num(c.fn->held_()[1]); const Value r4_119373 = c.fn->held_()[2]; const double a2_119371 = num(c.fn->held_()[3]); const Value c2_119368 = c.fn->held_()[4];  Value p2_119375 = c[0]; 
if (truthy(get(w_119369, NM(446), SITE(197562)))) {
(void)({ const Value t292029 = p2_119375; ({ const Value t292030[] = {get(w_119369, NM(477), SITE(197563)), Value(0.0), Value(function(w22297, "", 1, {w_119369}, 2))}; invoke(t292029, NM(664), SITE(197564), t292030, uint32_t(3)); }); });
}
(void)({ const Value t292031 = p2_119375; ({ const Value t292032[] = {Value((rear2_119372 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t292031, NM(239), SITE(197565), t292032, uint32_t(4)); }); });
(void)({ const Value t292033[] = {p2_119375, Value(rear2_119372), Value(0.0), Value(function(w22298, "", 2, {r4_119373, Value(a2_119371), c2_119368, w_119369}, 2))}; call(G.px2_6402, undefined, t292033, uint32_t(4)); });
return undefined;
}
// function 185536
Value w22298(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_119373 = c.fn->held_()[0]; const double a2_119371 = num(c.fn->held_()[1]); const Value c2_119368 = c.fn->held_()[2]; const Value w_119369 = c.fn->held_()[3];  Value x_119377 = c[0]; Value k_119378 = c[1]; 
(void)({ const Value t292037 = x_119377; ({ const Value t292038[] = {Value(0.0), Value(((-num(r4_119373)) * num(k_119378)))}; invoke(t292037, NM(187), SITE(197570), t292038, uint32_t(2)); }); });
(void)({ const Value t292039 = x_119377; ({ const Value t292040[] = {Value((-a2_119371))}; invoke(t292039, NM(279), SITE(197571), t292040, uint32_t(1)); }); });
(void)({ const Value t292041 = x_119377; ({ const Value t292042[] = {Value(0.0), Value((num(r4_119373) * num(k_119378)))}; invoke(t292041, NM(187), SITE(197572), t292042, uint32_t(2)); }); });
Value q2_119379 = ({ const Value t292043[] = {x_119377, k_119378}; construct(G.Pen2_2405, t292043, uint32_t(2)); });
(void)({ const Value t292044 = x_119377; ({ const Value t292045[] = {k_119378, Value((-num(k_119378)))}; invoke(t292044, NM(188), SITE(197573), t292045, uint32_t(2)); }); });
(void)({ const Value t292046 = q2_119379; ({ const Value t292047[] = {get(get(get(c2_119368, NM(550), SITE(197574)), NM(2175), SITE(197575)), NM(495), SITE(197576)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1871), {get(get(get(c2_119368, NM(550), SITE(197577)), NM(2175), SITE(197578)), NM(1223), SITE(197579)), Value(2.0), Value(((-({ Value t292048 = (truthy(get(w_119369, NM(735), SITE(197582))) ? get(w_119369, NM(499), SITE(197580)) : get(w_119369, NM(477), SITE(197581))); (num(t292048) - num(get(w_119369, NM(498), SITE(197583)))); })) / num(r4_119373)))})}; invoke(t292046, NM(1137), SITE(197584), t292047, uint32_t(5)); }); });
return undefined;
}
// live 187991
Value w22629(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120702 = c.fn->held_()[0];  Value p_120709 = c[0]; Value t_120710 = c[1]; 
return ({ const Value t295417 = p_120709; ({ const Value t295418[] = {({ const Value t295419[] = {Value(0.72), Value(0.56), ({ const Value t295420[] = {t_120710, Value(1.15), Value(2.1)}; call(G.st5_6477, undefined, t295420, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295419, uint32_t(3)); }), Value(0.045), Value(function(w22630, "", 1, {q2_120702}, 2)), Value(0.05)}; invoke(t295417, NM(664), SITE(199962), t295418, uint32_t(4)); }); });
}
// live 188097
Value w22643(const Call& c) { Globals& G = *now_; (void)c;     Value p_120752 = c[0]; Value t_120753 = c[1]; 
(void)({ const Value t295552[] = {p_120752, made(SHAPE(1199), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_6534, undefined, t295552, uint32_t(4)); });
(void)({ const Value t295553[] = {p_120752, Value(2.0), TX(4728), made(SHAPE(3091), {t_120753, Value((less(t_120753, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_120753, Value(2.0), 0) ? TX(530) : (less(t_120753, Value(4.4), 0) ? TX(1129) : TX(1261)))})}; call(G.man2_6530, undefined, t295553, uint32_t(4)); });
return undefined;
}
// van 188424
Value w22698(const Call& c) { (void)c;     Value q2_120893 = c[0]; 
return made(SHAPE(3083), {Value(9.4), Value(8.6), listed({TX(179), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(1431), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1485), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4721), Value((-11.0)), Value(0.3)})}), Value(function(w22699, "live", 2, {}, 2))});
}
// function 189522
Value w22854(const Call& c) { (void)c;     Value p_121397 = c[0]; Value w_121398 = c[1]; Value h4_121399 = c[2]; Value q2_121400 = c[3]; 
(void)({ const Value t297210 = p_121397; ({ const Value t297211[] = {Value((-0.1)), Value((-0.2)), add(w_121398, Value(0.2)), add(h4_121399, Value(0.3)), ({ const Value t297212 = p_121397; ({ const Value t297213[] = {Value(0.0), Value(0.0), w_121398, h4_121399, listed({Value(0.0), TX(18207)}), listed({Value(0.5), TX(18144)}), listed({Value(1.0), TX(18208)})}; invoke(t297212, NM(127), SITE(200819), t297213, uint32_t(7)); }); }), Value(0.0)}; invoke(t297210, NM(61), SITE(200820), t297211, uint32_t(6)); }); });
(void)({ const Value t297214 = p_121397; ({ const Value t297215[] = {Value((-0.1)), Value((num(h4_121399) * 0.86)), add(w_121398, Value(0.2)), Value(0.006), TX(4078), Value(0.0)}; invoke(t297214, NM(61), SITE(200821), t297215, uint32_t(6)); }); });
Value post2_121401 = ({ const Value t297216 = q2_121400; ({ const Value t297217[] = {TX(77), TX(1780)}; invoke(t297216, NM(4445), SITE(200822), t297217, uint32_t(2)); }); }); Value f3_121402 = ({ const Value t297221 = ({ Value t297219; t297219 = ({ const Value t297220 = get(q2_121400, NM(267), SITE(200823)); if (t297220.none()) goto L297218; get(t297220, NM(116), SITE(200824)); }); L297218: t297219; }); truthy(t297221) ? t297221 : Value(object()); }); Value d_121403 = ({ const Value t297225 = ({ Value t297223; t297223 = ({ const Value t297224 = get(q2_121400, NM(267), SITE(200825)); if (t297224.none()) goto L297222; get(t297224, NM(550), SITE(200826)); }); L297222: t297223; }); truthy(t297225) ? t297225 : Value(object()); });
(void)({ const Value t297226 = p_121397; ({ const Value t297227[] = {Value(0.1), Value(0.03), Value(function(w22855, "", 1, {post2_121401, q2_121400, d_121403}, 2)), Value((-0.03))}; invoke(t297226, NM(664), SITE(200827), t297227, uint32_t(4)); }); });
if (truthy(post2_121401)) {
{
(void)({ const Value t297228 = p_121397; ({ const Value t297229[] = {Value(0.42), Value(0.2), Value(function(w22856, "", 1, {}, 2)), Value(0.03)}; invoke(t297228, NM(664), SITE(200828), t297229, uint32_t(4)); }); });
(void)({ const Value t297230 = p_121397; ({ const Value t297231[] = {Value(0.4), Value(0.03), Value(function(w22857, "", 1, {}, 2)), Value((-0.02))}; invoke(t297230, NM(664), SITE(200829), t297231, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t297232 = p_121397; ({ const Value t297233[] = {Value(0.44), Value(0.06), Value(function(w22858, "", 1, {q2_121400}, 2)), Value(0.04)}; invoke(t297232, NM(664), SITE(200830), t297233, uint32_t(4)); }); });
(void)({ const Value t297234 = p_121397; ({ const Value t297235[] = {Value(0.5), Value(0.33), Value(function(w22860, "", 1, {}, 2)), Value((-0.05))}; invoke(t297234, NM(664), SITE(200831), t297235, uint32_t(4)); }); });
}
}
return undefined;
}
// function 189844
Value w22910(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121522 = c[0]; 
(void)({ const Value t297703 = p3_121522; ({ const Value t297704[] = {listed({listed({Value((-0.09)), Value(0.0)}), listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value(0.035)}), listed({Value(0.045), Value(0.035)}), listed({Value(0.045), Value(0.11)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.045)), Value(0.035)}), listed({Value((-0.09)), Value(0.035)})}), TX(4353)}; invoke(t297703, NM(124), SITE(201020), t297704, uint32_t(2)); }); });
for (Walk t297705(listed({Value((-0.07)), Value(0.07)})); t297705.next();) { Value a3_121523 = t297705.now();
(void)({ const Value t297706 = p3_121522; ({ const Value t297707[] = {a3_121523, Value(0.018), Value(0.008), TX(1840), Value(0.0)}; invoke(t297706, NM(171), SITE(201021), t297707, uint32_t(5)); }); });
}
(void)({ const Value t297708 = p3_121522; ({ const Value t297709[] = {Value((-0.035)), Value(0.04), Value(0.07), Value(0.26), TX(17828), G.INK22_6575, Value(0.015)}; invoke(t297708, NM(61), SITE(201022), t297709, uint32_t(7)); }); });
(void)({ const Value t297710 = p3_121522; ({ const Value t297711[] = {Value((-0.03)), Value(0.3), Value(0.06), Value(0.05), TX(1864)}; invoke(t297710, NM(61), SITE(201023), t297711, uint32_t(5)); }); });
return undefined;
}
// lightout 189899
Value w22921(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(6.4), Value(0.55), listed({Value(84.0), Value(92.0), Value(120.0)}), listed({listed({Value(5.2), Value(1.4), Value(1.8), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)}), listed({Value(4.2), Value(0.5), Value(2.4), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(18220), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w22922, "back", 3, {}, 2)), Value(function(w22923, "live", 3, {}, 2)), Value(function(w22924, "over", 1, {}, 2))});
}
// live 190028
Value w22945(const Call& c) { Globals& G = *now_; (void)c;     Value p_121602 = c[0]; Value t_121603 = c[1]; Value q3_121604 = c[2]; 
(void)({ const Value t297933[] = {p_121602, Value(4.42), Value(0.1)}; call(G.eye4_6589, undefined, t297933, uint32_t(3)); });
for (Walk t297934(listed({Value(4.32), Value(4.54)})); t297934.next();) { Value a2_121605 = t297934.now();
(void)({ const Value t297935[] = {p_121602, a2_121605, Value(0.1), Value(1.0)}; call(G.hole4_6598, undefined, t297935, uint32_t(4)); });
}
(void)({ const Value t297936 = q3_121604; ({ const Value t297937[] = {p_121602, t_121603, TX(2649), Value(5.05), made(SHAPE(1204), {Value((-1.0)), TX(1235), Value(1.0)})}; invoke(t297936, NM(2190), SITE(201109), t297937, uint32_t(5)); }); });
(void)({ const Value t297938 = q3_121604; ({ const Value t297939[] = {p_121602, t_121603, TX(3159), Value(2.35), made(SHAPE(1926), {TX(1121), TX(1074)})}; invoke(t297938, NM(2190), SITE(201110), t297939, uint32_t(5)); }); });
(void)({ const Value t297940 = q3_121604; ({ const Value t297941[] = {p_121602, t_121603, TX(15116), Value(1.35), made(SHAPE(1926), {TX(1381), TX(1139)})}; invoke(t297940, NM(2190), SITE(201111), t297941, uint32_t(5)); }); });
(void)({ const Value t297942 = q3_121604; ({ const Value t297943[] = {p_121602, t_121603, TX(3051), Value(3.6), made(SHAPE(3160), {Value((-1.0)), TX(1235)})}; invoke(t297942, NM(2190), SITE(201112), t297943, uint32_t(5)); }); });
(void)({ const Value t297944 = q3_121604; ({ const Value t297945[] = {p_121602, t_121603, TX(3234), Value(5.95), made(SHAPE(3161), {Value((-1.0)), TX(11935), TX(11935), Value(8.0)})}; invoke(t297944, NM(2190), SITE(201113), t297945, uint32_t(5)); }); });
(void)({ const Value t297946[] = {p_121602, t_121603, Value(7.0), Value(4.0), Value(90.0)}; call(G.drops2_6597, undefined, t297946, uint32_t(5)); });
return undefined;
}
// over 190511
Value w23026(const Call& c) { (void)c;     Value p_121846 = c[0]; 
return ({ const Value t298553 = p_121846; ({ const Value t298554[] = {Value(0.72), Value(0.05), Value(0.5), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.5)}; invoke(t298553, NM(524), SITE(201398), t298554, uint32_t(5)); }); });
}
// bolts 190957
Value w23118(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122140 = c[0]; 
return ({ const Value t299290[] = {Value(0.9), Value(0.0), Value(function(w23119, "", 3, {}, 2)), made(SHAPE(3187), {(less(({ Value t299292; t299292 = ({ const Value t299293 = get(q2_122140, NM(267), SITE(201745)); if (t299293.none()) goto L299291; get(t299293, NM(126), SITE(201746)); }); L299291: t299292; }), Value(20.0), 1) ? listed({Value(226.0), Value(218.0), Value(206.0)}) : listed({Value(70.0), Value(78.0), Value(104.0)})), (less(({ Value t299295; t299295 = ({ const Value t299296 = get(q2_122140, NM(267), SITE(201747)); if (t299296.none()) goto L299294; get(t299296, NM(126), SITE(201748)); }); L299294: t299295; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.24), Value(0.5), Value(0.36), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.95)})})), (less(({ Value t299298; t299298 = ({ const Value t299299 = get(q2_122140, NM(267), SITE(201749)); if (t299299.none()) goto L299297; get(t299299, NM(126), SITE(201750)); }); L299297: t299298; }), Value(20.0), 1) ? listed({listed({Value(1.0), TX(18271), Value((-18.0)), Value(0.8), Value(0.8)})}) : listed({listed({Value(0.0), TX(12054), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(1.2), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(1.8), TX(4713), Value((-8.0)), Value(0.5)})})), Value(function(w23120, "live", 3, {}, 2)), (less(({ Value t299301; t299301 = ({ const Value t299302 = get(q2_122140, NM(267), SITE(201751)); if (t299302.none()) goto L299300; get(t299302, NM(126), SITE(201752)); }); L299300: t299301; }), Value(20.0), 1) ? null : Value(function(w23123, "", 3, {}, 2)))})}; call(G.FLAT3_6618, undefined, t299290, uint32_t(4)); });
}
// function 192233
Value w23361(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122902 = c.fn->held_()[0];  Value p2_122924 = c[0]; 
return ({ const Value t301264[] = {p2_122924, get(q2_122902, NM(1062), SITE(203158)), Value(0.0), Value(1.0), Value(object()), Value(0.0001)}; call(G.auto_6534, undefined, t301264, uint32_t(6)); });
}
// function 192722
Value w23446(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t301986; t301986 = ({ const Value t301987 = get(self, NM(3851), SITE(203789)); const Value t301988 = get(t301987, NM(4462), SITE(203790)); if (t301988.none()) goto L301985; ({ const Value t301989[] = {Value(false)}; call(t301988, t301987, t301989, uint32_t(1)); }); }); L301985: t301986; });
}
// function 192970
Value w23491(const Call& c) { (void)c;     Value o_123181 = c[0]; const Value t302356 = listOf(c[1]); Value k_123182 = element(t302356, 0.0); Value v_123183 = element(t302356, 1.0); 
return ({ ({ const Value t302358 = add(({ const Value t302357 = element(o_123181, k_123182); truthy(t302357) ? t302357 : Value(0.0); }), v_123183); put(o_123181, k_123182, t302358); t302358; }); (o_123181); });
}
// function 192996
Value w23501(const Call& c) { Globals& G = *now_; (void)c;     Value x_123199 = c[0]; 
return glue({TX(18947), (truthy(get(x_123199, NM(1072), SITE(204290))) ? TX(2895) : (truthy(get(x_123199, NM(219), SITE(204289))) ? TX(5283) : TX(2))), TX(18948), (truthy(get(x_123199, NM(1072), SITE(204292))) ? TX(2895) : (truthy(get(x_123199, NM(219), SITE(204291))) ? TX(5220) : TX(18949))), TX(5097), (truthy(get(x_123199, NM(1072), SITE(204294))) ? TX(18950) : (truthy(get(x_123199, NM(219), SITE(204293))) ? TX(18951) : TX(18952))), TX(18938), ({ const Value t302404[] = {get(x_123199, NM(91), SITE(204295))}; call(G.h3_6722, undefined, t302404, uint32_t(1)); }), TX(17600), (truthy(get(x_123199, NM(1072), SITE(204297))) ? TX(2) : ({ const Value t302405[] = {get(x_123199, NM(595), SITE(204296))}; call(G.h3_6722, undefined, t302405, uint32_t(1)); })), TX(18953)});
}
// function 193070
Value w23539(const Call& c) { (void)c;     Value g_123287 = c[0]; 
return Value(!truthy(get(g_123287, NM(2291), SITE(204661))));
}
// function 193079
Value w23544(const Call& c) { (void)c;   const Value m3_123292 = c.fn->held_()[0];  Value c2_123295 = c[0]; 
return Value(!equal(c2_123295, m3_123292));
}
// function 194847
Value w23807(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6971, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6947, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195305
Value w23880(const Call& c) { (void)c;   const Value on14_123794 = c.fn->held_()[0];  Value q2_123795 = c[0]; 
return ({ const Value t304848 = ({ const Value t304844 = global(NM(122), SITE(206625)); ({ const Value t304845[] = {q2_123795}; invoke(t304844, NM(785), SITE(206626), t304845, uint32_t(1)); }); }); !truthy(t304848) ? t304848 : ({ const Value t304846 = element(q2_123795, 1.0); ({ const Value t304847[] = {Value(function(w23881, "", 1, {on14_123794}, 2))}; invoke(t304846, NM(73), SITE(206627), t304847, uint32_t(1)); }); }); });
}
// function 195305
Value w23881(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_123794 = c.fn->held_()[0];  Value n3_123796 = c[0]; 
return ({ const Value t304849[] = {n3_123796, on14_123794}; call(G.isOn_7003, undefined, t304849, uint32_t(2)); });
}
// function 195306
Value w23884(const Call& c) { (void)c;     Value v_123799 = c[0]; 
return (truthy(({ const Value t304856 = global(NM(122), SITE(206632)); ({ const Value t304857[] = {v_123799}; invoke(t304856, NM(785), SITE(206633), t304857, uint32_t(1)); }); })) ? element(v_123799, 1.0) : listed({v_123799}));
}
// start 195383
Value w23926(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.dragging_7099, undefined, nullptr, uint32_t(0))) ? ({ const Value t305106 = G.PAGE_7025; invoke(t305106, NM(680), SITE(206856), nullptr, uint32_t(0)); }) : call(G.raceBits_7100, undefined, nullptr, uint32_t(0)));
}
// function 195436
Value w23961(const Call& c) { (void)c;     const Value t305370 = listOf(c[0]); Value n3_123923 = element(t305370, 0.0); Value i_123924 = element(t305370, 1.0); 
return glue({TX(2854), n3_123923, TX(2855), ({ const Value t305377 = ({ const Value t305375 = ({ const Value t305373 = ({ const Value t305371 = listed({listed({TX(13), i_123924, TX(114)}), listed({TX(9), i_123924, TX(2973)}), listed({TX(286), add(i_123924, Value(1.0)), TX(114)}), listed({TX(3002), add(i_123924, Value(1.0)), TX(2973)})}); ({ const Value t305372[] = {Value(function(w23962, "", 1, {}, 2))}; invoke(t305371, NM(16), SITE(207099), t305372, uint32_t(1)); }); }); ({ const Value t305374[] = {Value(function(w23963, "", 1, {}, 2))}; invoke(t305373, NM(70), SITE(207100), t305374, uint32_t(1)); }); }); ({ const Value t305376[] = {Value(function(w23964, "", 1, {}, 2))}; invoke(t305375, NM(16), SITE(207101), t305376, uint32_t(1)); }); }); ({ const Value t305378[] = {TX(2)}; invoke(t305377, NM(17), SITE(207102), t305378, uint32_t(1)); }); }), TX(2856)});
}
// function 195774
Value w24029(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305959 = G.pa_6745; ({ const Value t305960[] = {Value(2.0), TX(19165)}; invoke(t305959, NM(1173), SITE(207544), t305960, uint32_t(2)); }); });
}
// function 195936
Value w24037(const Call& c) { Globals& G = *now_; (void)c;     Value e_124016 = c[0]; 
if (equal(get(get(e_124016, NM(3870), SITE(207575)), NM(80), SITE(207576)), TX(19730))) {
{
(void)({ const Value t305977 = G.drivers_5148; ({ const Value t305978[] = {get(get(e_124016, NM(3870), SITE(207577)), NM(114), SITE(207578))}; invoke(t305977, NM(3960), SITE(207579), t305978, uint32_t(1)); }); });
(void)f6865();
(void)f6862(G.sheet9_6987, Value(true));
}
}
return undefined;
}
// pageNow 196639
Value w24164(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306503 = listed({get(call(G.room8_7122, undefined, nullptr, uint32_t(0)), NM(80), SITE(208013)), G.sheet9_6987, (equal(get(G.S43_6763, NM(603), SITE(208020)), TX(5100)) ? listed({get(G.career_7090, NM(81), SITE(208014)), ({ Value t306494; t306494 = ({ const Value t306495 = get(G.career_7090, NM(767), SITE(208015)); if (t306495.none()) goto L306493; get(t306495, NM(220), SITE(208016)); }); L306493: t306494; }), ({ Value t306497; t306497 = ({ const Value t306498 = get(G.career_7090, NM(2236), SITE(208017)); if (t306498.none()) goto L306496; get(t306498, NM(220), SITE(208018)); }); L306496: t306497; }), ({ Value t306500; t306500 = ({ const Value t306502 = ({ const Value t306501[] = {TX(19790)}; call(G.__6736, undefined, t306501, uint32_t(1)); }); if (t306502.none()) goto L306499; get(t306502, NM(109), SITE(208019)); }); L306499: t306500; })}) : TX(2))}); invoke(t306503, NM(17), SITE(208021), nullptr, uint32_t(0)); });
}
// rivals 197857
Value w24270(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pick6_7091, NM(2166), SITE(208466));
}
// go3 197907
Value w24285(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on13_7197 = false);
if ((!truthy(G.m2_7195) || ({ Value t307006 = G.open10_7196; less(t307006, Value(G.MOST24_7200), 1); }))) {
return undefined;
}
Value more8_124271 = Value(false);
{ try {
(void)(more8_124271 = ({ const Value t307008 = G.m2_7195; ({ const Value t307009[] = {Value(12.0), Value(4.0)}; invoke(t307008, NM(681), SITE(208487), t307009, uint32_t(2)); }); }));
}
 catch (Thrown& t307007) { (void)t307007; Value e_124272 = t307007.v;
(void)({ const Value t307010[] = {listed({listed({TX(13940), ({ Value t307014 = add(get(e_124272, NM(2817), SITE(208489)), TX(67)); add(t307014, ({ const Value t307012 = ({ const Value t307011 = get(e_124272, NM(1612), SITE(208490)); truthy(t307011) ? t307011 : TX(2); }); ({ const Value t307013[] = {Value(0.0), Value(500.0)}; invoke(t307012, NM(74), SITE(208491), t307013, uint32_t(2)); }); })); })})})}; call(global(NM(2805), SITE(208488)), undefined, t307010, uint32_t(1)); });
} }
(void)call(G.send_7202, undefined, nullptr, uint32_t(0));
if (truthy(more8_124271)) {
(void)call(G.wake6_7204, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)f5, "draw.js:81 cell3"},
{(const void*)f244, "carart.js:1352 curve9"},
{(const void*)f379, "tunnelwall.js:20 fittings"},
{(const void*)w510, "germanykit.js:50 function"},
{(const void*)w561, "germanchurches.js:49 function"},
{(const void*)w651, "bends.js:11 raceBends"},
{(const void*)w703, "road.js:136 name"},
{(const void*)w815, "road.js:219 function"},
{(const void*)f832, "groves.js:24 seen"},
{(const void*)w859, "roadcars.js:75 function"},
{(const void*)f901, "roadcount.js:51 crowd2"},
{(const void*)f949, "figure.js:161 leg3"},
{(const void*)w986, "figure.js:208 binoc"},
{(const void*)w1039, "figure.js:214 stinger"},
{(const void*)f1079, "fauna.js:187 trace_"},
{(const void*)w1083, "fauna.js:192 function"},
{(const void*)w1194, "stationroom.js:89 function"},
{(const void*)w1243, "roadstop.js:37 function"},
{(const void*)w1345, "stationlocal.js:61 function"},
{(const void*)w1428, "stationlocal.js:115 function"},
{(const void*)w1457, "stationlocal.js:128 function"},
{(const void*)w1534, "stationwild.js:17 function"},
{(const void*)w1546, "stationwild.js:19 function"},
{(const void*)g1767, "stationmoonrest.js:30 function"}, {(const void*)w1767, "stationmoonrest.js:30 function"},
{(const void*)w1832, "stationmoon.js:17 function"},
{(const void*)g1856, "stationmoon.js:26 function"}, {(const void*)w1856, "stationmoon.js:26 function"},
{(const void*)g1881, "stationmoon.js:34 function"}, {(const void*)w1881, "stationmoon.js:34 function"},
{(const void*)w1957, "cloudpaint.js:13 function"},
{(const void*)f2138, "roadpaint.js:47 dirt"},
{(const void*)w2190, "roadpaint.js:85 function"},
{(const void*)f2296, "roadview.js:387 within5"},
{(const void*)f2363, "roadview.js:501 footOf2"},
{(const void*)w2374, "roadview.js:521 function"},
{(const void*)w2387, "roadview.js:554 function"},
{(const void*)f2531, "roadview.js:827 dim15"},
{(const void*)w2648, "roadview.js:330 function"},
{(const void*)f2733, "alpsland.js:50 h4"},
{(const void*)f2752, "alpsland.js:83 P15"},
{(const void*)w2870, "nevadaland.js:128 function"},
{(const void*)f3114, "asiaview.js:172 seen4"},
{(const void*)f3198, "asiaplaces.js:127 top3"},
{(const void*)w3199, "asiaplaces.js:131 function"},
{(const void*)f3322, "floridaplaces.js:56 H7"},
{(const void*)f3338, "floridaplaces.js:92 garage3"},
{(const void*)f3359, "floridaplaces.js:140 seacow"},
{(const void*)f3396, "moonstamp.js:36 stamp"},
{(const void*)f3399, "moontown.js:137 scene"},
{(const void*)f3439, "mooncity.js:62 look3"},
{(const void*)w3462, "mooncity.js:97 function"},
{(const void*)f3533, "mooncity.js:172 r4"},
{(const void*)f3550, "mooncity.js:185 y"},
{(const void*)w3613, "moonsky.js:16 function"},
{(const void*)f3696, "dreamview.js:29 over17"}, {(const void*)w3696, "dreamview.js:29 over17"},
{(const void*)f3716, "dreamview.js:76 dress5"}, {(const void*)w3716, "dreamview.js:76 dress5"},
{(const void*)f3726, "dreamview.js:100 rocket"},
{(const void*)f3732, "dreamview.js:170 mat5"}, {(const void*)w3732, "dreamview.js:170 mat5"},
{(const void*)w3758, "japankit.js:143 function"},
{(const void*)w3823, "japantokyo.js:101 function"},
{(const void*)w3882, "japantokyo.js:193 function"},
{(const void*)f3969, "japansights.js:75 commuter"},
{(const void*)w3981, "japansights.js:90 function"},
{(const void*)f4018, "japanview.js:10 over18"}, {(const void*)w4018, "japanview.js:10 over18"},
{(const void*)f4083, "bridges.js:30 q2"},
{(const void*)w4107, "earth.js:39 function"},
{(const void*)w4131, "earth.js:72 function"},
{(const void*)w4157, "earth.js:84 function"},
{(const void*)w4158, "earth.js:84 function"},
{(const void*)w4230, "gorge.js:74 function"},
{(const void*)w4242, "stand.js:10 function"},
{(const void*)f4328, "roofs.js:95 p"},
{(const void*)f4364, "portal.js:11 hill"},
{(const void*)f4402, "borewall.js:29 hoop"},
{(const void*)f4497, "mend.js:15 tint4"},
{(const void*)f4540, "stakes.js:21 P15"},
{(const void*)w4612, "form3.js:102 function"},
{(const void*)f4655, "form3.js:118 cuts2"},
{(const void*)w4666, "form3.js:133 function"},
{(const void*)f4738, "houses.js:27 at19"}, {(const void*)w4738, "houses.js:27 at19"},
{(const void*)f4747, "houses.js:35 up6"},
{(const void*)w4748, "houses.js:36 body"},
{(const void*)w4887, "meet.js:127 function"},
{(const void*)f4900, "gate.js:26 dim15"},
{(const void*)f4906, "gate.js:28 low9"},
{(const void*)f4915, "gate.js:47 floodOf"},
{(const void*)f4929, "lines.js:20 lines3"},
{(const void*)f4983, "wetland.js:12 spot7"},
{(const void*)w5005, "skin.js:11 function"},
{(const void*)w5007, "skin.js:11 function"},
{(const void*)f5110, "solid.js:59 uS"},
{(const void*)f5223, "solid.js:140 e"},
{(const void*)f5224, "solid.js:141 m4"}, {(const void*)w5224, "solid.js:141 m4"},
{(const void*)f5225, "solid.js:141 nt"},
{(const void*)w5331, "rear.js:62 function"},
{(const void*)w5694, "story.js:537 function"},
{(const void*)w5730, "careerroad.js:33 function"},
{(const void*)w5874, "career.js:701 function"},
{(const void*)f5911, "career.js:773 settleIn"},
{(const void*)w5927, "career.js:845 function"},
{(const void*)f6016, "shopyard.js:6 yard2"},
{(const void*)w6018, "shopyard.js:7 function"},
{(const void*)f6107, "shopmarta.js:47 cat"}, {(const void*)w6107, "shopmarta.js:47 cat"},
{(const void*)w6229, "shopdrive.js:33 function"},
{(const void*)w6308, "shophome.js:64 function"},
{(const void*)w6317, "shophome.js:68 function"},
{(const void*)w6353, "shopshed.js:119 shedV10"},
{(const void*)w6362, "shopshed.js:128 view"},
{(const void*)w6409, "shopshed.js:193 function"},
{(const void*)w6444, "shopshed.js:233 function"},
{(const void*)f6446, "shopshed.js:236 loses"}, {(const void*)w6446, "shopshed.js:236 loses"},
{(const void*)w6598, "shopacts.js:82 at"},
{(const void*)w6606, "shopacts.js:91 function"},
{(const void*)w6613, "shopacts.js:103 at"},
{(const void*)f6640, "shopacts.js:174 build8"},
{(const void*)w6650, "shoplines.js:39 function"},
{(const void*)w6671, "shopdeal.js:26 function"},
{(const void*)w6730, "shopbig.js:34 function"},
{(const void*)f6752, "shopbig.js:70 filmOf3"},
{(const void*)f6767, "tin.js:23 add11"},
{(const void*)f6771, "storynear.js:67 bust2"},
{(const void*)w6778, "storynear.js:75 function"},
{(const void*)w6786, "storyart.js:153 function"},
{(const void*)w6954, "units.js:24 fuel"},
{(const void*)w6964, "draw.js:15 constructor"},
{(const void*)w6971, "draw.js:43 function"},
{(const void*)w7002, "draw.js:124 function"},
{(const void*)w7018, "draw.js:179 slim"},
{(const void*)w7030, "draw.js:195 function"},
{(const void*)w7080, "draw.js:259 told"},
{(const void*)f7141, "draw.js:363 val"},
{(const void*)w7176, "dials2.js:48 live"},
{(const void*)w7236, "dials2.js:212 back"},
{(const void*)w7296, "dials2.js:363 live"},
{(const void*)w7301, "dials2.js:374 function"},
{(const void*)w7421, "dials.js:138 figs"},
{(const void*)w7496, "dials.js:304 front"},
{(const void*)w7602, "dials.js:451 pos"},
{(const void*)w7712, "clocks.js:154 function"},
{(const void*)f7756, "clocks.js:248 mixed"},
{(const void*)w7835, "report.js:45 send"},
{(const void*)w7850, "ready.js:12 function"},
{(const void*)w7874, "leafwork.js:9 kindOf"},
{(const void*)w7952, "paint.js:6 function"},
{(const void*)w7961, "paint.js:82 draw"},
{(const void*)w8027, "threewheel.js:13 box2"},
{(const void*)w8043, "threewheel.js:31 built"},
{(const void*)w8126, "traffic.js:132 over"},
{(const void*)w8130, "traffic.js:137 nose"},
{(const void*)w8389, "traffic.js:609 back"},
{(const void*)w8391, "traffic.js:612 rear"},
{(const void*)w8394, "traffic.js:616 back"},
{(const void*)w8401, "traffic.js:629 regolith"},
{(const void*)f8483, "eight.js:277 v"},
{(const void*)w8688, "carart.js:1505 fingers"},
{(const void*)w8736, "young.js:190 draw"},
{(const void*)w8757, "young.js:423 bonnet"},
{(const void*)f8885, "street.js:318 p"},
{(const void*)w8898, "street.js:445 front"},
{(const void*)f8960, "icons.js:364 box11"},
{(const void*)w9064, "cars2.js:122 dash"},
{(const void*)w9108, "groupc.js:13 CLOTH"},
{(const void*)w9239, "room.js:43 felt"},
{(const void*)w9544, "sunside.js:4 sunLean"},
{(const void*)w9630, "germanyview.js:100 function"},
{(const void*)w10014, "germanysights.js:123 spa"},
{(const void*)w10021, "germanysights.js:135 viewtower"},
{(const void*)w10060, "germanyland.js:33 hops"},
{(const void*)w10068, "germanyland.js:45 stacks"},
{(const void*)w10078, "germanyland.js:57 near22"},
{(const void*)w10084, "germanyland.js:63 over4"},
{(const void*)w10154, "germanylittles.js:6 stripes3"},
{(const void*)w10192, "germanylittles.js:76 snackstand"},
{(const void*)w10252, "road.js:230 snowAt"},
{(const void*)w10274, "roadlean.js:8 two5"},
{(const void*)w10331, "roadcars.js:68 rvtow"},
{(const void*)w10372, "roadhorn.js:66 function"},
{(const void*)w10498, "roadroom.js:8 halfOf"},
{(const void*)w10582, "roadhand.js:117 between"},
{(const void*)w10727, "massif.js:10 peak"},
{(const void*)f10805, "roadage.js:105 on14"}, {(const void*)w10805, "roadage.js:105 on14"},
{(const void*)w10866, "figure.js:12 cross"},
{(const void*)w10886, "figure.js:33 kick"},
{(const void*)w10995, "fauna.js:11 blend3"},
{(const void*)w11013, "fauna.js:119 function"},
{(const void*)w11130, "roadyard.js:77 step"},
{(const void*)w11201, "stationkinds.js:74 tube"},
{(const void*)w11217, "stationkinds.js:129 function"},
{(const void*)w11234, "roadstop.js:80 front2"},
{(const void*)w11238, "roadstop.js:94 doorOf"},
{(const void*)w11284, "roadstop.js:183 put"},
{(const void*)w11305, "stationlocal.js:8 beastBy"},
{(const void*)g11434, "stationplays.js:113 function"}, {(const void*)w11434, "stationplays.js:113 function"},
{(const void*)w11470, "stationlife.js:17 hx4"},
{(const void*)w11569, "stationlife.js:165 cap"},
{(const void*)w11633, "stationlife.js:233 clothes"},
{(const void*)w11731, "africabeasts.js:10 bars4"},
{(const void*)w11758, "roadherd.js:52 function"},
{(const void*)w11799, "shopthings.js:1 creeper"},
{(const void*)w11839, "cloudpaint.js:6 S11"},
{(const void*)w11907, "leaf.js:5 wipe2"},
{(const void*)w12054, "wild.js:88 function"},
{(const void*)w12175, "shopthings.js:30 e"},
{(const void*)w12183, "shopthings.js:37 car"},
{(const void*)w12184, "shopthings.js:38 clip"},
{(const void*)w12288, "shopwrecks.js:77 function"},
{(const void*)w12363, "roaddust.js:37 put7"},
{(const void*)w12379, "roaddust.js:81 soil"},
{(const void*)w12517, "roadview.js:177 area4"},
{(const void*)w12559, "alpssights.js:55 function"},
{(const void*)f12610, "alpsvillage.js:18 X"}, {(const void*)w12610, "alpsvillage.js:18 X"},
{(const void*)w12651, "alpsland.js:11 shoreAt"},
{(const void*)w12683, "alpsland.js:42 function"},
{(const void*)w12719, "alpsregions.js:41 function"},
{(const void*)w12835, "nevadaview.js:28 stick"},
{(const void*)w12944, "nevadaview.js:282 function"},
{(const void*)w12956, "nevadaview.js:294 patrol"},
{(const void*)w12965, "nevadaview.js:303 function"},
{(const void*)w12966, "nevadaview.js:304 duel"},
{(const void*)w13251, "nevadasights.js:159 function"},
{(const void*)w13306, "nevadalittles.js:63 function"},
{(const void*)w13317, "nevadalittles.js:80 function"},
{(const void*)w13348, "nevadalittles.js:117 snowshoes"},
{(const void*)w13367, "nevadalittles.js:137 weatherballoon"},
{(const void*)w13400, "nevadalittles.js:176 beehives"},
{(const void*)w13778, "stalls.js:8 bank3"},
{(const void*)w13780, "stalls.js:9 function"},
{(const void*)w13899, "asiaview.js:33 function"},
{(const void*)w13989, "asiaview.js:286 market"},
{(const void*)w14006, "asiaview.js:328 karaoke"},
{(const void*)w14055, "asiaview.js:401 basketboats"},
{(const void*)w14065, "asiaview.js:450 function"},
{(const void*)f14144, "asiaplaces.js:197 step5"},
{(const void*)w14190, "asiaplaces.js:258 B4"},
{(const void*)w14286, "africaplaces.js:198 strawhat"},
{(const void*)w14322, "africa.js:9 day11"},
{(const void*)w14326, "africa.js:9 school"},
{(const void*)w14409, "asiabazaar.js:26 clothes"},
{(const void*)w14446, "asiabazaar.js:71 wat"},
{(const void*)w14493, "asia.js:69 species"},
{(const void*)w14527, "floridaview.js:25 seagrape"},
{(const void*)w14533, "floridaview.js:30 royal"},
{(const void*)w14535, "floridaview.js:30 function"},
{(const void*)w14589, "floridaview.js:180 seaplane"},
{(const void*)w14872, "floridaplaces.js:280 function"},
{(const void*)w14888, "floridacity.js:7 kindOf6"},
{(const void*)w14946, "florida.js:51 function"},
{(const void*)w14991, "moonlock.js:20 lockAt"},
{(const void*)w15074, "moonstamp.js:76 crates"},
{(const void*)w15233, "mooncity.js:183 function"},
{(const void*)w15330, "moonsights.js:50 surveyor"},
{(const void*)w15409, "dreamview.js:119 observatory"},
{(const void*)f15410, "dreamview.js:119 q2"},
{(const void*)w15468, "japankit.js:15 ume"},
{(const void*)f15515, "japankit.js:85 sw"},
{(const void*)w15543, "japankit.js:116 function"},
{(const void*)w15589, "japantokyo.js:155 quarter"},
{(const void*)f15636, "japanplaces.js:14 nose2"},
{(const void*)w15788, "japanlittles.js:85 vendrow"},
{(const void*)w15881, "japanview.js:24 S19"},
{(const void*)w15897, "japan.js:8 ribs2"},
{(const void*)w15951, "track.js:42 face"},
{(const void*)w15961, "track.js:60 near"},
{(const void*)w16081, "shuto.js:4 sh"},
{(const void*)w16172, "rails.js:25 build"},
{(const void*)f16200, "rails.js:76 box11"},
{(const void*)w16246, "sites.js:47 nose"},
{(const void*)w16260, "sites.js:67 write"},
{(const void*)w16285, "sites.js:103 reel"},
{(const void*)f16374, "sites.js:234 hut8"},
{(const void*)w16487, "moon.js:42 leave"},
{(const void*)w16497, "moon.js:51 function"},
{(const void*)w16550, "moon.js:101 o"},
{(const void*)w16657, "moon.js:161 o"},
{(const void*)w16822, "lineup.js:35 function"},
{(const void*)w16883, "wetland.js:6 ditch"},
{(const void*)w16905, "scene.js:45 function"},
{(const void*)w16979, "scene.js:175 lot"},
{(const void*)w16997, "scene.js:191 function"},
{(const void*)w17041, "scene.js:224 function"},
{(const void*)f17089, "scene.js:269 dim15"},
{(const void*)w17198, "scene.js:389 function"},
{(const void*)w17206, "scene.js:410 legs"},
{(const void*)w17209, "scene.js:417 sunned"},
{(const void*)w17222, "scene.js:432 at19"},
{(const void*)w17255, "sky.js:10 constructor"},
{(const void*)w17256, "sky.js:12 paint"},
{(const void*)w17311, "pen.js:42 function"},
{(const void*)f17445, "mirror.js:24 back6"},
{(const void*)w17475, "herd.js:15 size"},
{(const void*)w17626, "fall.js:15 function"},
{(const void*)w17712, "view.js:77 function"},
{(const void*)w17785, "cab.js:11 aside5"},
{(const void*)w17789, "cab.js:19 seat2"},
{(const void*)w17877, "crash.js:1 sheet"},
{(const void*)f17955, "scene.js:257 r4"},
{(const void*)w18070, "crash.js:9 rand"},
{(const void*)w18120, "ride.js:13 rest"},
{(const void*)w18127, "ride.js:23 set8"},
{(const void*)w18219, "order.js:5 function"},
{(const void*)w18432, "eveningroad.js:5 quiet"},
{(const void*)w18472, "evening.js:40 tap"},
{(const void*)w18571, "crowd.js:249 function"},
{(const void*)w18687, "surroundlife.js:88 function"},
{(const void*)w18774, "surroundlife.js:179 function"},
{(const void*)w18845, "surround.js:44 function"},
{(const void*)w18927, "surround.js:130 function"},
{(const void*)w18989, "surround.js:186 year"},
{(const void*)w19026, "surround.js:245 scare"},
{(const void*)w19055, "surround.js:288 function"},
{(const void*)w19062, "station.js:37 takes"},
{(const void*)w19091, "station.js:88 fadeOut"},
{(const void*)f19324, "stage.js:45 say6"},
{(const void*)w19342, "stage.js:82 room"},
{(const void*)w19449, "venue.js:119 function"},
{(const void*)f19497, "venue.js:168 poly2"},
{(const void*)w19603, "plume.js:30 step"},
{(const void*)w19688, "tour.js:35 put"},
{(const void*)w19983, "fed.js:22 rpm"},
{(const void*)w20017, "heat.js:58 met"},
{(const void*)w20024, "heat.js:86 report"},
{(const void*)w20154, "story.js:234 then"},
{(const void*)w20199, "story.js:301 lines"},
{(const void*)w20205, "story.js:312 with"},
{(const void*)w20272, "story.js:425 act"},
{(const void*)w20476, "career.js:344 thirst2"},
{(const void*)w20488, "career.js:408 function"},
{(const void*)w20494, "career.js:409 function"},
{(const void*)w20566, "career.js:499 title"},
{(const void*)w20652, "career.js:585 set"},
{(const void*)w20659, "career.js:593 function"},
{(const void*)w20688, "career.js:630 dial"},
{(const void*)w20751, "career.js:885 NOTYOURS"},
{(const void*)w20783, "career.js:965 asLeft"},
{(const void*)w20786, "career.js:969 week"},
{(const void*)w20906, "career.js:1054 people"},
{(const void*)w20908, "career.js:1055 table"},
{(const void*)w21052, "shoprudy.js:69 function"},
{(const void*)w21073, "shopmarta.js:1 plan"},
{(const void*)w21125, "shopmarta.js:50 function"},
{(const void*)w21234, "shopollie.js:100 function"},
{(const void*)w21299, "shopollie.js:178 at"},
{(const void*)w21440, "shophome.js:26 boiler"},
{(const void*)w21472, "shophome.js:85 function"},
{(const void*)w21525, "shophome.js:132 at"},
{(const void*)w21560, "shophome.js:146 function"},
{(const void*)w21598, "shopshed.js:57 function"},
{(const void*)w21651, "shopshed.js:111 at"},
{(const void*)w21879, "shopvoice.js:51 has"},
{(const void*)w22056, "shopview.js:18 function"},
{(const void*)w22072, "shopview.js:34 function"},
{(const void*)w22114, "shopdeal.js:50 function"},
{(const void*)w22149, "shopbig.js:7 lid5"},
{(const void*)w22229, "firstplaces.js:36 live"},
{(const void*)w22296, "firstplaces.js:158 function"},
{(const void*)w22298, "firstplaces.js:158 function"},
{(const void*)w22629, "weekcard.js:120 live"},
{(const void*)w22643, "weekcard.js:128 live"},
{(const void*)w22698, "weekcard.js:169 van"},
{(const void*)w22854, "storyart.js:92 function"},
{(const void*)w22910, "storyart.js:120 function"},
{(const void*)w22921, "storyart.js:123 lightout"},
{(const void*)w22945, "storyart.js:134 live"},
{(const void*)w23026, "storyart.js:181 over"},
{(const void*)w23118, "storyart.js:214 bolts"},
{(const void*)w23361, "roadcards.js:89 function"},
{(const void*)w23446, "careerview.js:108 function"},
{(const void*)w23491, "careerview.js:157 function"},
{(const void*)w23501, "careerview.js:170 function"},
{(const void*)w23539, "careerview.js:210 function"},
{(const void*)w23544, "careerview.js:211 function"},
{(const void*)w23807, "main.js:315 function"},
{(const void*)w23880, "main.js:397 function"},
{(const void*)w23881, "main.js:397 function"},
{(const void*)w23884, "main.js:397 function"},
{(const void*)w23926, "main.js:427 start"},
{(const void*)w23961, "main.js:451 function"},
{(const void*)w24029, "main.js:504 function"},
{(const void*)w24037, "main.js:520 function"},
{(const void*)w24164, "main.js:629 pageNow"},
{(const void*)w24270, "main.js:835 rivals"},
{(const void*)w24285, "makerwork.js:4 go3"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
