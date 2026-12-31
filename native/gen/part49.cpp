#include "game.hpp"
// panes 11205
Value w157(const Call& c) { Globals& G = *now_; (void)c;   const double m3_8498 = num(c.fn->held_()[0]); const Value X_8504 = c.fn->held_()[1]; const Value dir_8499 = c.fn->held_()[2]; const Value Y_8505 = c.fn->held_()[3]; const Value c2_8493 = c.fn->held_()[4]; const Value css12_8494 = c.fn->held_()[5]; const Value mixc17_8495 = c.fn->held_()[6]; const Value L3_8496 = c.fn->held_()[7]; const Value col_8509 = c.fn->held_()[8]; const Value x_8500 = c.fn->held_()[9]; Box* ox_8510 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_8501 = num(c.fn->held_()[11]); const Value mat5_8503 = c.fn->held_()[12];  Value a2_8588 = c[0]; Value b_8589 = c[1]; Value nx_8590 = c[2]; Value ny_8591 = c[3]; Value dx_8592 = c[4]; Value dy_8593 = c[5]; Value w_8594 = c[6]; Value h4_8595 = c[7]; Value t1441 = c[8]; if (t1441.undef()) t1441 = Value(1.0); Value seed2_8596 = t1441; Value t1442 = c[9]; if (t1442.undef()) t1442 = Value(object()); Value q2_8597 = t1442; 
if (((m3_8498 * num(w_8594)) < 0.34)) {
return undefined;
}
bool big3_8598 = ((num(nx_8590) * num(ny_8591)) > 14.0); double G17_8599 = (big3_8598 ? 7.0 : (num(nx_8590) * num(ny_8591))); double W9_8600 = Jmax(0.9, (num(w_8594) * m3_8498)); double H6_8601 = Jmax(0.9, (num(h4_8595) * m3_8498)); Value at15_8602 = Value(array());
{ double e_8603 = 0.0;
for (; ({ double t1444 = e_8603; (t1444 < (num(nx_8590) * num(ny_8591))); }); (e_8603 = (e_8603 + 1.0))) {
if ((!truthy(get(q2_8597, NM(61), SITE(964))) || ({ Value t1446 = ({ const Value t1445[] = {seed2_8596, Value(500.0), Value(e_8603)}; call(G.hash_259, undefined, t1445, uint32_t(3)); }); less(t1446, get(q2_8597, NM(61), SITE(965)), 0); }))) {
(void)({ const Value t1447 = at15_8602; ({ const Value t1448[] = {listed({f140(({ Value t1449 = add(a2_8588, Value((Jmod(e_8603, num(nx_8590)) * num(dx_8592)))); add(t1449, (less(dir_8499, Value(0.0), 0) ? w_8594 : Value(0.0))); }), x_8500, ox_8510, m3_8498, dir_8499), Value(f141(add(add(b_8589, Value((double(i32((e_8603 / num(nx_8590))) | i32(0.0)) * num(dy_8593)))), h4_8595), y_8501, m3_8498)), Value((big3_8598 ? double(i32((num(({ const Value t1450[] = {seed2_8596, Value(501.0), Value(e_8603)}; call(G.hash_259, undefined, t1450, uint32_t(3)); })) * G17_8599)) | i32(0.0)) : e_8603))})}; invoke(t1447, NM(2), SITE(966), t1448, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at15_8602, SITE(967)))) {
return undefined;
}
(void)({ const Value t1451 = c2_8493; invoke(t1451, NM(179), SITE(968), nullptr, uint32_t(0)); });
for (Walk t1452(at15_8602); t1452.next();) { const Value t1453 = listOf(t1452.now()); Value u_8604 = element(t1453, 0.0); Value v_8605 = element(t1453, 1.0);
(void)({ const Value t1454 = c2_8493; ({ const Value t1455[] = {u_8604, v_8605, Value(W9_8600), Value(H6_8601)}; invoke(t1454, NM(244), SITE(969), t1455, uint32_t(4)); }); });
}
(void)({ const Value t1461 = ({ const Value t1456[] = {({ const Value t1457[] = {({ const Value t1458 = L3_8496; ({ const Value t1459[] = {({ const Value t1460 = get(q2_8597, NM(295), SITE(970)); truthy(t1460) ? t1460 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t1458, NM(296), SITE(971), t1459, uint32_t(1)); }); }), get(L3_8496, NM(79), SITE(972)), Value(0.3)}; call(mixc17_8495, undefined, t1457, uint32_t(3)); })}; call(css12_8494, undefined, t1456, uint32_t(1)); }); set(c2_8493, NM(27), t1461, SITE(973)); t1461; });
(void)({ const Value t1462 = c2_8493; invoke(t1462, NM(181), SITE(974), nullptr, uint32_t(0)); });
if (truthy(({ const Value t1463 = get(q2_8597, NM(297), SITE(975)); !truthy(t1463) ? t1463 : Value(((m3_8498 * num(w_8594)) > 5.0)); }))) {
{
(void)({ const Value t1464 = f142(get(q2_8597, NM(297), SITE(976)), mat5_8503); set(c2_8493, NM(178), t1464, SITE(977)); t1464; });
(void)({ const double t1465 = Jmax(0.7, (0.09 * m3_8498)); set(c2_8493, NM(182), Value(t1465), SITE(978)); t1465; });
(void)({ const Value t1466 = c2_8493; invoke(t1466, NM(183), SITE(979), nullptr, uint32_t(0)); });
}
}
if (less(get(L3_8496, NM(223), SITE(980)), Value(0.01), 0)) {
return undefined;
}
{ double g_8606 = 0.0;
for (; (g_8606 < G17_8599); (g_8606 = (g_8606 + 1.0))) {
{
Value on13_8607 = (truthy(get(q2_8597, NM(299), SITE(983))) ? ({ const Value t1468 = L3_8496; ({ const Value t1469[] = {({ const Value t1470[] = {seed2_8596, Value(502.0)}; call(G.hash_259, undefined, t1470, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t1468, NM(131), SITE(981), t1469, uint32_t(4)); }); }) : ({ const Value t1471 = L3_8496; ({ const Value t1472[] = {({ const Value t1473[] = {seed2_8596, Value(503.0), Value(g_8606)}; call(G.hash_259, undefined, t1473, uint32_t(3)); }), ({ const Value t1474[] = {seed2_8596, Value(504.0), Value(g_8606)}; call(G.hash_259, undefined, t1474, uint32_t(3)); })}; invoke(t1471, NM(298), SITE(982), t1472, uint32_t(2)); }); }));
if (less(on13_8607, Value(0.02), 0)) {
continue;
}
(void)({ const Value t1475 = c2_8493; invoke(t1475, NM(179), SITE(984), nullptr, uint32_t(0)); });
for (Walk t1476(at15_8602); t1476.next();) { const Value t1477 = listOf(t1476.now()); Value u_8608 = element(t1477, 0.0); Value v_8609 = element(t1477, 1.0); Value e_8610 = element(t1477, 2.0);
if (equal(e_8610, Value(g_8606))) {
(void)({ const Value t1478 = c2_8493; ({ const Value t1479[] = {u_8608, v_8609, Value(W9_8600), Value(H6_8601)}; invoke(t1478, NM(244), SITE(985), t1479, uint32_t(4)); }); });
}
}
(void)({ const Value t1483 = ({ const Value t1480[] = {({ const Value t1481 = get(q2_8597, NM(241), SITE(986)); truthy(t1481) ? t1481 : G.WARM4_459; }), Value((num(({ const Value t1482 = get(q2_8597, NM(300), SITE(987)); truthy(t1482) ? t1482 : Value(0.9); })) * num(on13_8607)))}; call(css12_8494, undefined, t1480, uint32_t(2)); }); set(c2_8493, NM(27), t1483, SITE(988)); t1483; });
(void)({ const Value t1484 = c2_8493; invoke(t1484, NM(181), SITE(989), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// crest2 15300
double f263(double u_9564, double H6_9552, Value i_9539) { Globals& G = *now_; 
return ((u_9564 < 1.0) ? (((H6_9552 * Jpow(Jmax(0.0, u_9564), 1.15)) - 3.0) + ((4.0 * num(({ const Value t3637[] = {get(i_9539, NM(136), SITE(2357)), Value(21.0), Value((u_9564 * 5.0))}; call(G.noise_260, undefined, t3637, uint32_t(3)); }))) * Jmin(1.0, (u_9564 * 4.0)))) : (((H6_9552 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_9564 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t3638[] = {get(i_9539, NM(136), SITE(2358)), Value(21.0), Value((u_9564 * 5.0))}; call(G.noise_260, undefined, t3638, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_9564 - 1.0) / 1.5))))));
}
// gascan 27786
Value w644(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value area5_11918 = c.fn->held_()[3]; const Value line8_11916 = c.fn->held_()[4]; const Value c2_11912 = c.fn->held_()[5]; const Value w_11913 = c.fn->held_()[6];   
(void)({ double t8607 = (num(x_11923) - 0.14); double t8608 = (num(y_11924) - 0.34); f618(Value(t8607), Value(t8608), 0.3, 0.3, ({ const Value t8606[] = {TX(461)}; call(tint4_11915, undefined, t8606, uint32_t(1)); }), undefined, area5_11918); });
(void)f619(listed({listed({Value((num(x_11923) - 0.06)), Value((num(y_11924) - 0.04))}), listed({add(x_11923, Value(0.04)), Value((num(y_11924) - 0.04))})}), 0.03, undefined, line8_11916, c2_11912, w_11913);
return undefined;
}
// skis 27850
Value w662(const Call& c) { (void)c;   const Value S37_11920 = c.fn->held_()[0]; const Value tint4_11915 = c.fn->held_()[1]; const Value line8_11916 = c.fn->held_()[2]; const Value c2_11912 = c.fn->held_()[3]; const Value w_11913 = c.fn->held_()[4];   
for (Walk t8672(listed({Value(0.0), Value(1.0)})); t8672.next();) { Value e_11964 = t8672.now();
{
double u_11965 = ({ double t8673 = (num(element(S37_11920, 0.0)) - 0.55); (t8673 + (0.05 * num(e_11964))); }); double v_11966 = ({ double t8674 = (num(element(S37_11920, 1.0)) - 0.25); (t8674 - (0.07 * num(e_11964))); });
(void)({ Value t8676 = listed({listed({Value(u_11965), Value(v_11966)}), listed({Value((u_11965 + 1.24)), Value((v_11966 + 0.715))}), listed({Value((u_11965 + 1.36)), Value((v_11966 + 0.84))})}); f619(t8676, 0.05, ({ const Value t8675[] = {(truthy(e_11964) ? TX(477) : TX(478))}; call(tint4_11915, undefined, t8675, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
}
}
return undefined;
}
// function 28838
Value w748(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_12027 = c.fn->held_()[0]; Box* c2_12004 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_12010 = c.fn->held_()[2]; const bool fine_12019 = truthy(c.fn->held_()[3]); const Value suit2_12024 = c.fn->held_()[4]; const Value pat_12028 = c.fn->held_()[5]; const Value other2_12029 = c.fn->held_()[6]; const Value id_12016 = c.fn->held_()[7]; const Value o_12009 = c.fn->held_()[8]; const double drop3_12051 = num(c.fn->held_()[9]); const bool close3_12021 = truthy(c.fn->held_()[10]); const double m3_12013 = num(c.fn->held_()[11]);   
(void)({ const Value t9879 = base10_12027; set(c2_12004->v, NM(27), t9879, SITE(6448)); t9879; });
(void)({ const Value t9880 = c2_12004->v; ({ const Value t9881[] = {get(q2_12010, NM(840), SITE(6449))}; invoke(t9880, NM(181), SITE(6450), t9881, uint32_t(1)); }); });
if (truthy(get(q2_12010, NM(63), SITE(6451)))) {
{
(void)f740(q2_12010, c2_12004);
(void)({ const Value t9882 = c2_12004->v; invoke(t9882, NM(181), SITE(6452), nullptr, uint32_t(0)); });
}
}
if ((fine_12019 && !truthy(suit2_12024))) {
{
Value l_12275 = element(G.PAT_1129, pat_12028);
if (truthy(({ const Value t9884 = ({ const Value t9883 = l_12275; truthy(t9883) ? t9883 : get(q2_12010, NM(841), SITE(6453)); }); truthy(t9884) ? t9884 : get(q2_12010, NM(842), SITE(6454)); }))) {
{
(void)({ const Value t9885 = c2_12004->v; invoke(t9885, NM(35), SITE(6455), nullptr, uint32_t(0)); });
(void)({ const Value t9886 = c2_12004->v; ({ const Value t9887[] = {get(q2_12010, NM(840), SITE(6456))}; invoke(t9886, NM(316), SITE(6457), t9887, uint32_t(1)); }); });
if (truthy(l_12275)) {
{
(void)({ Value t9890 = c2_12004->v; ({ const Value t9889 = ((equal(pat_12028, TX(590)) || equal(pat_12028, TX(591))) ? ({ const Value t9888[] = {base10_12027, other2_12029, Value(0.8)}; call(G.blend3_1101, undefined, t9888, uint32_t(3)); }) : other2_12029); set(t9890, NM(27), t9889, SITE(6458)); t9889; }); });
if (truthy(get(q2_12010, NM(801), SITE(6459)))) {
(void)({ Value t9894 = c2_12004->v; ({ const Value t9893 = ({ const Value t9891[] = {({ const Value t9892[] = {base10_12027, TX(592), Value(0.3)}; call(G.blend3_1101, undefined, t9892, uint32_t(3)); }), other2_12029, Value(0.12)}; call(G.blend3_1101, undefined, t9891, uint32_t(3)); }); set(t9894, NM(27), t9893, SITE(6460)); t9893; }); });
}
(void)({ const Value t9895 = c2_12004->v; ({ const Value t9896[] = {element(l_12275, ({ const Value t9897[] = {Value(({ Value t9899 = ({ const Value t9898[] = {id_12016, Value(43.0)}; call(G.hash_259, undefined, t9898, uint32_t(2)); }); (num(t9899) * num(lengthOf(l_12275, SITE(6461)))); }))}; call(G.floor_1095, undefined, t9897, uint32_t(1)); }))}; invoke(t9895, NM(181), SITE(6462), t9896, uint32_t(1)); }); });
}
}
if (truthy(get(q2_12010, NM(842), SITE(6463)))) {
{
(void)({ const Value t9900 = TX(593); set(c2_12004->v, NM(27), t9900, SITE(6464)); t9900; });
(void)({ const Value t9901 = c2_12004->v; ({ const Value t9902[] = {element(get(G.PAT_1129, NM(842), SITE(6465)), 0.0)}; invoke(t9901, NM(181), SITE(6466), t9902, uint32_t(1)); }); });
}
}
if (truthy(get(q2_12010, NM(841), SITE(6467)))) {
{
(void)({ const Value t9903 = c2_12004->v; invoke(t9903, NM(179), SITE(6468), nullptr, uint32_t(0)); });
(void)({ const Value t9904 = c2_12004->v; ({ const Value t9905[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU16_1086)}; invoke(t9904, NM(180), SITE(6469), t9905, uint32_t(7)); }); });
(void)({ Value t9910 = c2_12004->v; ({ const Value t9909 = (truthy(get(o_12009, NM(317), SITE(6473))) ? ({ const Value t9906 = o_12009; ({ const Value t9907[] = {get(q2_12010, NM(841), SITE(6470))}; invoke(t9906, NM(317), SITE(6471), t9907, uint32_t(1)); }); }) : ({ const Value t9908[] = {base10_12027, get(q2_12010, NM(841), SITE(6472)), Value(0.8)}; call(G.blend3_1101, undefined, t9908, uint32_t(3)); })); set(t9910, NM(27), t9909, SITE(6474)); t9909; }); });
(void)({ const Value t9911 = c2_12004->v; invoke(t9911, NM(181), SITE(6475), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9912 = c2_12004->v; invoke(t9912, NM(40), SITE(6476), nullptr, uint32_t(0)); });
}
}
}
}
if (fine_12019) {
{
Value G17_12276 = ({ const Value t9913 = c2_12004->v; ({ const Value t9914[] = {Value(0.0), Value((1.05 - drop3_12051)), Value(0.0), Value(0.12)}; invoke(t9913, NM(294), SITE(6477), t9914, uint32_t(4)); }); });
(void)({ const Value t9915 = G17_12276; ({ const Value t9916[] = {Value(0.0), TX(594)}; invoke(t9915, NM(45), SITE(6478), t9916, uint32_t(2)); }); });
(void)({ const Value t9917 = G17_12276; ({ const Value t9918[] = {Value(0.3), TX(595)}; invoke(t9917, NM(45), SITE(6479), t9918, uint32_t(2)); }); });
(void)({ const Value t9919 = G17_12276; ({ const Value t9920[] = {Value(0.42), TX(557)}; invoke(t9919, NM(45), SITE(6480), t9920, uint32_t(2)); }); });
(void)({ const Value t9921 = G17_12276; ({ const Value t9922[] = {Value(1.0), TX(596)}; invoke(t9921, NM(45), SITE(6481), t9922, uint32_t(2)); }); });
(void)({ const Value t9923 = G17_12276; set(c2_12004->v, NM(27), t9923, SITE(6482)); t9923; });
(void)({ const Value t9924 = c2_12004->v; ({ const Value t9925[] = {get(q2_12010, NM(840), SITE(6483))}; invoke(t9924, NM(181), SITE(6484), t9925, uint32_t(1)); }); });
}
}
if (close3_12021) {
{
(void)({ const Value t9926 = TX(597); set(c2_12004->v, NM(178), t9926, SITE(6485)); t9926; });
(void)({ Value t9929 = c2_12004->v; ({ const Value t9928 = ({ const Value t9927[] = {Value(0.011), Value((0.7 / m3_12013))}; call(G.max3_1090, undefined, t9927, uint32_t(2)); }); set(t9929, NM(182), t9928, SITE(6486)); t9928; }); });
(void)({ const Value t9930 = c2_12004->v; invoke(t9930, NM(179), SITE(6487), nullptr, uint32_t(0)); });
(void)({ const Value t9931 = c2_12004->v; ({ const Value t9932[] = {add(element(get(q2_12010, NM(589), SITE(6488)), 0.0), Value(0.2)), Value((num(element(get(q2_12010, NM(589), SITE(6489)), 1.0)) - 0.14))}; invoke(t9931, NM(186), SITE(6490), t9932, uint32_t(2)); }); });
(void)({ const Value t9933 = c2_12004->v; ({ const Value t9934[] = {add(element(get(q2_12010, NM(589), SITE(6491)), 0.0), Value(0.2)), add(element(get(q2_12010, NM(589), SITE(6492)), 1.0), Value(0.06)), add(element(get(q2_12010, NM(589), SITE(6493)), 0.0), Value(0.08)), add(element(get(q2_12010, NM(589), SITE(6494)), 1.0), Value(0.12))}; invoke(t9933, NM(242), SITE(6495), t9934, uint32_t(4)); }); });
(void)({ const Value t9935 = c2_12004->v; ({ const Value t9936[] = {Value((num(element(get(q2_12010, NM(810), SITE(6496)), 0.0)) - 0.13)), add(element(get(q2_12010, NM(810), SITE(6497)), 1.0), Value(0.06))}; invoke(t9935, NM(186), SITE(6498), t9936, uint32_t(2)); }); });
(void)({ const Value t9937 = c2_12004->v; ({ const Value t9938[] = {Value((num(element(get(q2_12010, NM(810), SITE(6499)), 0.0)) - 0.1)), add(element(get(q2_12010, NM(810), SITE(6500)), 1.0), Value(0.24)), add(element(get(q2_12010, NM(810), SITE(6501)), 0.0), Value(0.02)), add(element(get(q2_12010, NM(810), SITE(6502)), 1.0), Value(0.34))}; invoke(t9937, NM(242), SITE(6503), t9938, uint32_t(4)); }); });
if (!truthy(get(q2_12010, NM(820), SITE(6504)))) {
{
(void)({ const Value t9939 = c2_12004->v; ({ const Value t9940[] = {Value((num(element(get(q2_12010, NM(810), SITE(6505)), 0.0)) - 0.16)), Value((num(element(get(q2_12010, NM(810), SITE(6506)), 1.0)) - 0.06))}; invoke(t9939, NM(186), SITE(6507), t9940, uint32_t(2)); }); });
(void)({ const Value t9941 = c2_12004->v; ({ const Value t9942[] = {Value(0.0), Value((num(element(get(q2_12010, NM(810), SITE(6508)), 1.0)) - 0.06)), add(element(get(q2_12010, NM(589), SITE(6509)), 0.0), Value(0.26)), add(element(get(q2_12010, NM(810), SITE(6510)), 1.0), Value(0.04))}; invoke(t9941, NM(242), SITE(6511), t9942, uint32_t(4)); }); });
}
}
(void)({ const Value t9943 = c2_12004->v; invoke(t9943, NM(183), SITE(6512), nullptr, uint32_t(0)); });
if (truthy(get(q2_12010, NM(820), SITE(6513)))) {
{
(void)({ const Value t9944 = c2_12004->v; invoke(t9944, NM(179), SITE(6514), nullptr, uint32_t(0)); });
{ double i_12277 = 0.0;
for (; (i_12277 < 26.0); (i_12277 = (i_12277 + 1.0))) {
{
double X_12278 = ((-0.56) + (1.08 * num(({ const Value t9946[] = {Value(9.0), Value(i_12277)}; call(G.hash_259, undefined, t9946, uint32_t(2)); })))); double Y_12279 = (0.5 + (0.5 * num(({ const Value t9947[] = {Value(11.0), Value(i_12277)}; call(G.hash_259, undefined, t9947, uint32_t(2)); })))); double r_12280 = 0.034;
(void)({ const Value t9948 = c2_12004->v; ({ const Value t9949[] = {Value((X_12278 - r_12280)), Value(Y_12279)}; invoke(t9948, NM(186), SITE(6515), t9949, uint32_t(2)); }); });
(void)({ const Value t9950 = c2_12004->v; ({ const Value t9951[] = {Value(X_12278), Value((Y_12279 - (r_12280 * 1.3))), Value((X_12278 + r_12280)), Value(Y_12279)}; invoke(t9950, NM(242), SITE(6516), t9951, uint32_t(4)); }); });
}
} }
(void)({ const Value t9952 = c2_12004->v; invoke(t9952, NM(183), SITE(6517), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_12010, NM(843), SITE(6518)))) {
{
(void)({ const Value t9953 = c2_12004->v; invoke(t9953, NM(179), SITE(6519), nullptr, uint32_t(0)); });
{ double i_12281 = 0.0;
for (; (i_12281 < 16.0); (i_12281 = (i_12281 + 1.0))) {
{
double X_12282 = ((-0.75) + (i_12281 * 0.085));
(void)({ const Value t9955 = c2_12004->v; ({ const Value t9956[] = {Value(X_12282), Value((1.0 + (0.02 * num(({ const Value t9957[] = {Value(i_12281), Value(3.0)}; call(G.hash_259, undefined, t9957, uint32_t(2)); })))))}; invoke(t9955, NM(186), SITE(6520), t9956, uint32_t(2)); }); });
(void)({ const Value t9958 = c2_12004->v; ({ const Value t9959[] = {Value((X_12282 - 0.05)), Value((1.06 + ({ double t9961 = (less(get(q2_12010, NM(843), SITE(6521)), Value(1.0), 1) ? 0.07 : 0.0); (t9961 * num(({ const Value t9960[] = {Value(i_12281), Value(4.0)}; call(G.hash_259, undefined, t9960, uint32_t(2)); }))); })))}; invoke(t9958, NM(185), SITE(6522), t9959, uint32_t(2)); }); });
}
} }
(void)({ const Value t9962 = c2_12004->v; invoke(t9962, NM(183), SITE(6523), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// nk2 29683
Value f765(Value q2_12370, Value eat_12409, Value fly3_12383, Value N1_12440, Value ends4_12442, Value H6_12373, Value c2_12364, Value a2_12398, Value b_12399, Value bx3_12396, Value ct_12405, Value st4_12406, double by3_12403) { Globals& G = *now_; 
double e_12503 = (truthy(({ const Value t11204 = get(q2_12370, NM(863), SITE(7281)); !truthy(t11204) ? t11204 : Value(less(eat_12409, Value(0.5), 0)); })) ? (1.0 - num(fly3_12383)) : 0.0); Value mxx_12504 = ({ const Value t11205[] = {element(N1_12440, 0.0), element(ends4_12442, 0.0), Value(0.5)}; call(G.mix3_256, undefined, t11205, uint32_t(3)); }); Value myy_12505 = ({ const Value t11206[] = {element(N1_12440, 1.0), element(ends4_12442, 1.0), Value(0.5)}; call(G.mix3_256, undefined, t11206, uint32_t(3)); }); Value p_12506 = (truthy(({ const Value t11213 = get(q2_12370, NM(863), SITE(7282)); !truthy(t11213) ? t11213 : Value(less(eat_12409, Value(0.5), 0)); })) ? listed({N1_12440, listed({({ Value t11207 = element(N1_12440, 0.0); add(t11207, Value(((((0.13 * e_12503) + (0.06 * num(fly3_12383))) * num(H6_12373)) * 0.9))); }), ({ const Value t11208[] = {element(N1_12440, 1.0), element(ends4_12442, 1.0), ({ const Value t11209[] = {Value((-0.12)), Value(0.22), Value(e_12503)}; call(G.mix3_256, undefined, t11209, uint32_t(3)); })}; call(G.mix3_256, undefined, t11208, uint32_t(3)); })}), listed({Value(({ double t11210 = (num(mxx_12504) - ((0.05 * num(H6_12373)) * e_12503)); (t11210 - ((0.02 * num(fly3_12383)) * num(H6_12373))); })), ({ const Value t11211[] = {element(N1_12440, 1.0), element(ends4_12442, 1.0), Value(0.62)}; call(G.mix3_256, undefined, t11211, uint32_t(3)); })}), ends4_12442}) : listed({N1_12440, listed({add(mxx_12504, Value(({ double t11212 = (0.035 * num(H6_12373)); (t11212 * (1.0 - num(fly3_12383))); }))), myy_12505}), ends4_12442}));
(void)({ Value t11221 = ({ Arr* t11214 = array(2); t11214->push(f759(Value((num(a2_12398) * 0.2)), Value(0.0), bx3_12396, ct_12405, st4_12406, by3_12403)); spread(t11214, p_12506); Value{t11214}; }); f715(c2_12364, t11221, ({ Arr* t11215 = array(4); t11215->push(Value((num(b_12399) * 0.8))); t11215->push(({ const Value t11216[] = {Value((num(get(q2_12370, NM(145), SITE(7283))) * 1.7)), Value((num(b_12399) * 0.5))}; call(G.max3_1090, undefined, t11216, uint32_t(2)); })); spread(t11215, ({ const Value t11219 = ({ const Value t11217 = p_12506; ({ const Value t11218[] = {Value(2.0)}; invoke(t11217, NM(231), SITE(7284), t11218, uint32_t(1)); }); }); ({ const Value t11220[] = {Value(function(w766, "", 0, {q2_12370}, 2))}; invoke(t11219, NM(16), SITE(7285), t11220, uint32_t(1)); }); })); t11215->push(Value((num(get(q2_12370, NM(145), SITE(7286))) * 0.95))); Value{t11215}; })); });
return undefined;
}
// run9 30581
Value f795(double off3_12783, double a2_12784, double b_12785, double x02_12786, double x12_12787, double lift6_12788, double f3_12762, double big3_12763) { Globals& G = *now_; 
double u_12789 = Jmod((Jmod((f3_12762 - off3_12783), 1.0) + 1.0), 1.0);
if (((u_12789 >= a2_12784) && (u_12789 < b_12785))) {
return listed({Value((num(({ const Value t12118[] = {Value(x02_12786), Value(x12_12787), Value(((u_12789 - a2_12784) / (b_12785 - a2_12784)))}; call(G.mix3_256, undefined, t12118, uint32_t(3)); })) * big3_12763)), Value(0.0), Value(((u_12789 - a2_12784) / (b_12785 - a2_12784)))});
}
double v_12790 = (((u_12789 < a2_12784) ? ((u_12789 + 1.0) - b_12785) : (u_12789 - b_12785)) / ((1.0 - b_12785) + a2_12784)); double e_12791 = ((v_12790 * v_12790) * (3.0 - (2.0 * v_12790)));
return listed({Value((num(({ const Value t12119[] = {Value(x12_12787), Value(x02_12786), Value(e_12791)}; call(G.mix3_256, undefined, t12119, uint32_t(3)); })) * big3_12763)), Value(((lift6_12788 * num(({ const Value t12120[] = {Value((v_12790 * num(G.PI5_1144)))}; call(G.sin4_1139, undefined, t12120, uint32_t(1)); }))) * big3_12763)), Value((1.0 - v_12790))});
}
// restCard 33672
Value f959(Value K_13766, Value i_13767, Value level2_13768) { Globals& G = *now_; 
const Value t14424 = K_13766; needObject(t14424); Value c2_13769 = get(t14424, NM(159), SITE(9325)); Value world_13770 = get(t14424, NM(149), SITE(9326)); Value css12_13771 = get(t14424, NM(262), SITE(9327)); Value mixc17_13772 = get(t14424, NM(263), SITE(9328)); Value L3_13773 = get(t14424, NM(191), SITE(9329)); Value line8_13774 = get(t14424, NM(49), SITE(9330)); Value ink2_13775 = ({ const Value t14425[] = {({ const Value t14426[] = {line8_13774, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_13772, undefined, t14426, uint32_t(3)); }), Value(0.9)}; call(css12_13771, undefined, t14425, uint32_t(2)); }); Value look7_13776 = ({ Obj* t14427 = object(3); copyInto(t14427, ({ const Value t14428[] = {world_13770, i_13767}; call(G.lookOf3_1330, undefined, t14428, uint32_t(2)); })); t14427->put(NM(272), get(K_13766, NM(357), SITE(9331))); t14427->put(NM(931), ({ const Value t14429[] = {get(L3_13773, NM(79), SITE(9332)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t14430 = (0.2 + (0.16 * num(get(L3_13773, NM(350), SITE(9333))))); (t14430 + (0.64 * num(get(L3_13773, NM(292), SITE(9334))))); }))}; call(mixc17_13772, undefined, t14429, uint32_t(3)); })); Value{t14427}; }); Value n3_13777 = get(L3_13773, NM(223), SITE(9335));
(void)({ const Value t14431 = c2_13769; invoke(t14431, NM(35), SITE(9336), nullptr, uint32_t(0)); });
(void)({ const Value t14433 = ({ const Value t14432 = get(look7_13776, NM(472), SITE(9337)); truthy(t14432) ? t14432 : G.house_6511; }); ({ const Value t14434[] = {K_13766, ({ const Value t14435 = f889(K_13766, i_13767, ink2_13775, level2_13768); ({ const Value t14436[] = {get(G.WC_1321, NM(138), SITE(9338))}; call(t14435, undefined, t14436, uint32_t(1)); }); }), look7_13776, ({ const Value t14437[] = {K_13766}; call(G.paintOf_1333, undefined, t14437, uint32_t(1)); }), Value(function(w960, "", 0, {css12_13771, n3_13777}, 2)), i_13767, G.WC_1321}; call(t14433, undefined, t14434, uint32_t(7)); }); });
(void)({ const Value t14438 = c2_13769; invoke(t14438, NM(40), SITE(9339), nullptr, uint32_t(0)); });
return undefined;
}
// function 34508
Value w1055(const Call& c) { (void)c;   const Value S37_14071 = c.fn->held_()[0];  Value b_14074 = c[0]; Value i_14075 = c[1]; 
return ({ const Value t15865 = b_14074; ({ const Value t15866[] = {({ Value t15867 = add(get(S37_14071, NM(7), SITE(10158)), Value(1.2)); add(t15867, Value((num(i_14075) * 0.7))); }), get(S37_14071, NM(138), SITE(10159)), made(SHAPE(219), {Value(true)})}; invoke(t15865, NM(958), SITE(10160), t15866, uint32_t(3)); }); });
}
// function 35106
static Sleeper g1153(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_13912 = c.fn->held_()[0]; Value S37_14278 = c[0]; 
Value a2_14279 = ({ const Value t17110 = S37_14278; ({ const Value t17111[] = {({ const Value t17112 = S37_14278; ({ const Value t17113[] = {TX(773), ({ Obj* t17114 = object(2); copyInto(t17114, CREW_13912); t17114->put(NM(697), ({ 0.0; undefined; })); Value{t17114}; })}; invoke(t17112, NM(949), SITE(11049), t17113, uint32_t(2)); }); }), TX(13)}; invoke(t17110, NM(960), SITE(11050), t17111, uint32_t(2)); }); }); Value b_14280 = ({ const Value t17115 = S37_14278; ({ const Value t17116[] = {({ const Value t17117 = S37_14278; ({ const Value t17118[] = {TX(773), ({ Obj* t17119 = object(3); copyInto(t17119, CREW_13912); t17119->put(NM(697), ({ 0.0; undefined; })); t17119->put(NM(103), Value(0.0)); Value{t17119}; })}; invoke(t17117, NM(949), SITE(11051), t17118, uint32_t(2)); }); }), TX(13)}; invoke(t17115, NM(960), SITE(11052), t17116, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17120 = S37_14278; ({ const Value t17121[] = {({ const Value t17122 = a2_14279; ({ const Value t17123[] = {add(get(S37_14278, NM(7), SITE(11053)), Value(0.6)), get(S37_14278, NM(138), SITE(11054)), made(SHAPE(219), {Value(true)})}; invoke(t17122, NM(958), SITE(11055), t17123, uint32_t(3)); }); }), ({ const Value t17124 = b_14280; ({ const Value t17125[] = {Value((num(get(S37_14278, NM(7), SITE(11056))) - 0.6)), get(S37_14278, NM(138), SITE(11057)), made(SHAPE(219), {Value(true)})}; invoke(t17124, NM(958), SITE(11058), t17125, uint32_t(3)); }); })}; invoke(t17120, NM(299), SITE(11059), t17121, uint32_t(2)); }); })});
(void)({ const double t17127 = ({ const double t17126 = 1.0; set(b_14280, NM(144), Value(t17126), SITE(11060)); t17126; }); set(a2_14279, NM(144), Value(t17127), SITE(11061)); t17127; });
(void)(co_await Each{({ const Value t17128 = S37_14278; ({ const Value t17129[] = {({ const Value t17130 = a2_14279; ({ const Value t17131[] = {TX(1063), Value(3.0)}; invoke(t17130, NM(962), SITE(11062), t17131, uint32_t(2)); }); }), ({ const Value t17132 = b_14280; ({ const Value t17133[] = {TX(1013), Value(3.4)}; invoke(t17132, NM(962), SITE(11063), t17133, uint32_t(2)); }); })}; invoke(t17128, NM(299), SITE(11064), t17129, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17134 = S37_14278; ({ const Value t17135[] = {({ const Value t17136 = a2_14279; ({ const Value t17137[] = {TX(1013), Value(3.4)}; invoke(t17136, NM(962), SITE(11065), t17137, uint32_t(2)); }); }), ({ const Value t17138 = b_14280; ({ const Value t17139[] = {TX(1013), Value(3.4)}; invoke(t17138, NM(962), SITE(11066), t17139, uint32_t(2)); }); })}; invoke(t17134, NM(299), SITE(11067), t17135, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17140 = a2_14279; ({ const Value t17141[] = {TX(69), Value(1.5)}; invoke(t17140, NM(962), SITE(11068), t17141, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17142 = S37_14278; ({ const Value t17143[] = {({ const Value t17144 = a2_14279; ({ const Value t17145[] = {TX(250)}; invoke(t17144, NM(964), SITE(11069), t17145, uint32_t(1)); }); }), ({ const Value t17146 = b_14280; ({ const Value t17147[] = {TX(250)}; invoke(t17146, NM(964), SITE(11070), t17147, uint32_t(1)); }); })}; invoke(t17142, NM(299), SITE(11071), t17143, uint32_t(2)); }); })});
co_return undefined;
}
Value w1153(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1153(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35140
Value w1158(const Call& c) { (void)c;   const Value S37_14288 = c.fn->held_()[0];  Value a2_14290 = c[0]; Value i_14291 = c[1]; 
return ({ const Value t17232 = a2_14290; ({ const Value t17233[] = {({ Value t17234 = get(S37_14288, NM(7), SITE(11121)); add(t17234, Value((1.4 * (num(i_14291) - 1.0)))); }), ({ Value t17235 = get(S37_14288, NM(138), SITE(11122)); add(t17235, Value((0.06 * Jmod(num(i_14291), 2.0)))); })}; invoke(t17232, NM(958), SITE(11123), t17233, uint32_t(2)); }); });
}
// function 35370
Value w1196(const Call& c) { (void)c;     Value b_14369 = c[0]; 
return Value(({ const double t17786 = (-1.0); set(b_14369, NM(144), Value(t17786), SITE(11446)); t17786; }));
}
// when 35381
Value w1202(const Call& c) { (void)c;     Value N8_14375 = c[0]; 
return Value(less(get(N8_14375, NM(301), SITE(11453)), Value(9.0), 0));
}
// function 35680
static Sleeper g1228(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14454 = c[0]; 
Value m3_14455 = ({ const Value t18438 = S37_14454; ({ const Value t18439[] = {TX(1012), (equal(get(get(S37_14454, NM(969), SITE(11911)), NM(57), SITE(11912)), TX(42)) ? TX(9) : TX(250))}; invoke(t18438, NM(960), SITE(11913), t18439, uint32_t(2)); }); }); Value b_14456 = (co_await Each{({ const Value t18440[] = {S37_14454, m3_14455, add(get(S37_14454, NM(7), SITE(11914)), Value(0.5))}; call(G.bring_6529, undefined, t18440, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18441 = m3_14455; ({ const Value t18442[] = {Value(1.0)}; invoke(t18441, NM(964), SITE(11915), t18442, uint32_t(1)); }); })});
Value l_14457 = ({ const Value t18443 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t18444[] = {Value(function(w1229, "", 1, {S37_14454}, 2))}; invoke(t18443, NM(16), SITE(11916), t18444, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18445 = S37_14454; ({ Arr* t18446 = array(1); spread(t18446, ({ const Value t18447 = l_14457; ({ const Value t18448[] = {Value(function(w1230, "", 2, {S37_14454}, 2))}; invoke(t18447, NM(16), SITE(11917), t18448, uint32_t(1)); }); })); const Value t18446r = invoke(t18445, NM(299), SITE(11918), t18446->a, uint32_t(t18446->n)); keep(t18446); t18446r; }); })});
(void)({ const Value t18449 = S37_14454; ({ const Value t18450[] = {TX(1071), Value((-14.0)), b_14456}; invoke(t18449, NM(943), SITE(11919), t18450, uint32_t(3)); }); });
(void)({ const double t18451 = 1.0; set(b_14456, NM(985), Value(t18451), SITE(11920)); t18451; });
{ double i_14462 = 0.0;
for (; (i_14462 < 4.0); (i_14462 = (i_14462 + 1.0))) {
{
(void)({ const Value t18453 = l_14457; ({ const Value t18454[] = {Value(function(w1231, "", 1, {S37_14454}, 2))}; invoke(t18453, NM(21), SITE(11921), t18454, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18455 = S37_14454; ({ const Value t18456[] = {Value(3.0)}; invoke(t18455, NM(894), SITE(11922), t18456, uint32_t(1)); }); })});
}
} }
Value a2_14458 = ({ const Value t18457 = S37_14454; ({ const Value t18458[] = {TX(1012), (equal(get(get(S37_14454, NM(969), SITE(11923)), NM(57), SITE(11924)), TX(42)) ? TX(9) : TX(250))}; invoke(t18457, NM(960), SITE(11925), t18458, uint32_t(2)); }); });
(void)({ const Value t18459 = TX(720); set(a2_14458, NM(58), t18459, SITE(11926)); t18459; });
(void)({ const Value t18460 = S37_14454; ({ const Value t18461[] = {TX(1156), Value((-14.0)), a2_14458}; invoke(t18460, NM(943), SITE(11927), t18461, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18462 = S37_14454; ({ const Value t18463[] = {({ const Value t18464 = a2_14458; ({ const Value t18465[] = {add(get(S37_14454, NM(7), SITE(11928)), Value(1.4)), get(S37_14454, NM(138), SITE(11929)), made(SHAPE(219), {Value(true)})}; invoke(t18464, NM(958), SITE(11930), t18465, uint32_t(3)); }); }), ({ const Value t18466 = Value(function(w1232, "", 0, {S37_14454, l_14457}, 0)); call(t18466, undefined, nullptr, uint32_t(0)); })}; invoke(t18462, NM(299), SITE(11931), t18463, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18467 = a2_14458; ({ const Value t18468[] = {TX(856), Value(2.0)}; invoke(t18467, NM(962), SITE(11932), t18468, uint32_t(2)); }); })});
(void)({ const double t18469 = 0.0; set(b_14456, NM(985), Value(t18469), SITE(11933)); t18469; });
(void)(co_await Each{({ const Value t18470 = a2_14458; ({ const Value t18471[] = {TX(721), Value(4.0)}; invoke(t18470, NM(962), SITE(11934), t18471, uint32_t(2)); }); })});
(void)({ const Value t18472 = ({ 0.0; undefined; }); set(a2_14458, NM(58), t18472, SITE(11935)); t18472; });
(void)(co_await Each{({ const Value t18473[] = {S37_14454, a2_14458, b_14456}; call(G.takeIn_6530, undefined, t18473, uint32_t(3)); })});
co_return undefined;
}
Value w1228(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1228(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35994
static Sleeper g1263(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14532 = c[0]; 
Value a2_14533 = ({ const Value t19020 = S37_14532; ({ const Value t19021[] = {TX(782), TX(13)}; invoke(t19020, NM(960), SITE(12316), t19021, uint32_t(2)); }); }); Value b_14534 = ({ const Value t19022 = S37_14532; ({ const Value t19023[] = {({ const Value t19024 = S37_14532; ({ const Value t19025[] = {TX(766), TX(1047)}; invoke(t19024, NM(959), SITE(12317), t19025, uint32_t(2)); }); }), TX(9)}; invoke(t19022, NM(960), SITE(12318), t19023, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19026 = S37_14532; ({ const Value t19027[] = {({ const Value t19028 = a2_14533; ({ const Value t19029[] = {Value((num(get(S37_14532, NM(7), SITE(12319))) - 0.6)), get(S37_14532, NM(138), SITE(12320))}; invoke(t19028, NM(958), SITE(12321), t19029, uint32_t(2)); }); }), ({ const Value t19030 = b_14534; ({ const Value t19031[] = {add(get(S37_14532, NM(7), SITE(12322)), Value(0.6)), get(S37_14532, NM(138), SITE(12323))}; invoke(t19030, NM(958), SITE(12324), t19031, uint32_t(2)); }); })}; invoke(t19026, NM(299), SITE(12325), t19027, uint32_t(2)); }); })});
(void)({ const Value t19032 = S37_14532; ({ const Value t19033[] = {TX(1028), Value((-12.0)), a2_14533}; invoke(t19032, NM(943), SITE(12326), t19033, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19034 = S37_14532; ({ const Value t19035[] = {({ const Value t19036 = a2_14533; ({ const Value t19037[] = {TX(1028), Value(4.0)}; invoke(t19036, NM(962), SITE(12327), t19037, uint32_t(2)); }); }), ({ const Value t19038 = b_14534; ({ const Value t19039[] = {TX(1028), Value(4.0)}; invoke(t19038, NM(962), SITE(12328), t19039, uint32_t(2)); }); })}; invoke(t19034, NM(299), SITE(12329), t19035, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19040 = S37_14532; ({ const Value t19041[] = {({ const Value t19042 = a2_14533; ({ const Value t19043[] = {TX(1250), Value(1.0)}; invoke(t19042, NM(962), SITE(12330), t19043, uint32_t(2)); }); }), ({ const Value t19044 = b_14534; ({ const Value t19045[] = {TX(1031), Value(1.0)}; invoke(t19044, NM(962), SITE(12331), t19045, uint32_t(2)); }); })}; invoke(t19040, NM(299), SITE(12332), t19041, uint32_t(2)); }); })});
{ double i_14536 = 0.0;
for (; (i_14536 < 3.0); (i_14536 = (i_14536 + 1.0))) {
{
(void)(co_await Each{({ const Value t19047 = S37_14532; ({ const Value t19048[] = {({ const Value t19049 = a2_14533; ({ const Value t19050[] = {(truthy(double(i32(i_14536) & i32(1.0))) ? TX(212) : TX(1251)), Value(1.1)}; invoke(t19049, NM(962), SITE(12333), t19050, uint32_t(2)); }); }), ({ const Value t19051 = b_14534; ({ const Value t19052[] = {(truthy(double(i32(i_14536) & i32(1.0))) ? TX(1251) : TX(212)), Value(1.1)}; invoke(t19051, NM(962), SITE(12334), t19052, uint32_t(2)); }); })}; invoke(t19047, NM(299), SITE(12335), t19048, uint32_t(2)); }); })});
(void)({ const Value t19053 = S37_14532; ({ const Value t19054[] = {TX(1088), Value((-12.0)), a2_14533}; invoke(t19053, NM(943), SITE(12336), t19054, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t19055 = S37_14532; ({ const Value t19056[] = {({ const Value t19057 = a2_14533; ({ const Value t19058[] = {TX(1109), Value(2.0)}; invoke(t19057, NM(962), SITE(12337), t19058, uint32_t(2)); }); }), ({ const Value t19059 = b_14534; ({ const Value t19060[] = {TX(1109), Value(2.0)}; invoke(t19059, NM(962), SITE(12338), t19060, uint32_t(2)); }); })}; invoke(t19055, NM(299), SITE(12339), t19056, uint32_t(2)); }); })});
Value w_14535 = ({ const Value t19061 = S37_14532; ({ const Value t19062[] = {TX(765), TX(9)}; invoke(t19061, NM(960), SITE(12340), t19062, uint32_t(2)); }); });
(void)({ const Value t19063 = TX(1086); set(w_14535, NM(58), t19063, SITE(12341)); t19063; });
(void)(co_await Each{({ const Value t19064 = w_14535; ({ const Value t19065[] = {add(get(S37_14532, NM(7), SITE(12342)), Value(1.8)), get(S37_14532, NM(138), SITE(12343)), made(SHAPE(208), {Value(1.8)})}; invoke(t19064, NM(958), SITE(12344), t19065, uint32_t(3)); }); })});
(void)({ const double t19066 = (-1.0); set(w_14535, NM(144), Value(t19066), SITE(12345)); t19066; });
(void)({ const Value t19067 = S37_14532; ({ const Value t19068[] = {TX(66), add(get(S37_14532, NM(7), SITE(12346)), Value(1.3)), Value((num(get(S37_14532, NM(138), SITE(12347))) - 0.1)), made(SHAPE(210), {Value((-1.0))})}; invoke(t19067, NM(967), SITE(12348), t19068, uint32_t(4)); }); });
(void)({ const Value t19069 = S37_14532; ({ const Value t19070[] = {TX(1087), Value((-8.0)), w_14535}; invoke(t19069, NM(943), SITE(12349), t19070, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19071 = w_14535; ({ const Value t19072[] = {TX(1039), Value(1.0)}; invoke(t19071, NM(962), SITE(12350), t19072, uint32_t(2)); }); })});
(void)({ const Value t19073 = S37_14532; ({ const Value t19074[] = {TX(1099), get(S37_14532, NM(7), SITE(12351)), get(S37_14532, NM(138), SITE(12352)), Value(120.0), made(SHAPE(224), {Value(0.9)})}; invoke(t19073, NM(973), SITE(12353), t19074, uint32_t(5)); }); });
(void)({ const Value t19076 = ({ const Value t19075 = TX(723); set(b_14534, NM(143), t19075, SITE(12354)); t19075; }); set(a2_14533, NM(143), t19076, SITE(12355)); t19076; });
(void)(co_await Each{({ const Value t19077 = w_14535; ({ const Value t19078[] = {TX(1028), Value(4.0), made(SHAPE(119), {({ 0.0; undefined; })})}; invoke(t19077, NM(962), SITE(12356), t19078, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19079 = S37_14532; ({ const Value t19080[] = {({ const Value t19081 = a2_14533; ({ const Value t19082[] = {TX(801), Value(2.0)}; invoke(t19081, NM(962), SITE(12357), t19082, uint32_t(2)); }); }), ({ const Value t19083 = b_14534; ({ const Value t19084[] = {TX(801), Value(2.0)}; invoke(t19083, NM(962), SITE(12358), t19084, uint32_t(2)); }); })}; invoke(t19079, NM(299), SITE(12359), t19080, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19085 = S37_14532; ({ const Value t19086[] = {({ const Value t19087 = a2_14533; ({ const Value t19088[] = {TX(1214), Value(2.0)}; invoke(t19087, NM(962), SITE(12360), t19088, uint32_t(2)); }); }), ({ const Value t19089 = b_14534; ({ const Value t19090[] = {TX(1214), Value(2.0)}; invoke(t19089, NM(962), SITE(12361), t19090, uint32_t(2)); }); })}; invoke(t19085, NM(299), SITE(12362), t19086, uint32_t(2)); }); })});
(void)({ const Value t19091 = S37_14532; ({ const Value t19092[] = {TX(827), Value((-16.0)), b_14534}; invoke(t19091, NM(943), SITE(12363), t19092, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19093 = S37_14532; ({ const Value t19094[] = {({ const Value t19095 = a2_14533; ({ const Value t19096[] = {Value((-1.0))}; invoke(t19095, NM(964), SITE(12364), t19096, uint32_t(1)); }); }), ({ const Value t19097 = b_14534; ({ const Value t19098[] = {Value(1.0)}; invoke(t19097, NM(964), SITE(12365), t19098, uint32_t(1)); }); }), ({ const Value t19099 = w_14535; ({ const Value t19100[] = {Value(1.0)}; invoke(t19099, NM(964), SITE(12366), t19100, uint32_t(1)); }); })}; invoke(t19093, NM(299), SITE(12367), t19094, uint32_t(3)); }); })});
co_return undefined;
}
Value w1263(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1263(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 36623
static Sleeper g1331(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14684 = c[0]; Value l_14685 = c[1]; Value T5_14686 = c[2]; 
if (truthy(get(S37_14684, NM(1006), SITE(13168)))) {
co_return undefined;
}
(void)({ const bool t20289 = true; set(S37_14684, NM(1006), Value(t20289), SITE(13169)); t20289; });
Value k_14687 = (equal(get(get(S37_14684, NM(979), SITE(13174)), NM(79), SITE(13175)), TX(34)) ? TX(658) : (equal(get(get(S37_14684, NM(979), SITE(13172)), NM(79), SITE(13173)), TX(62)) ? TX(976) : (equal(get(get(S37_14684, NM(979), SITE(13170)), NM(79), SITE(13171)), TX(79)) ? TX(1132) : TX(1101)))); Value b_14688 = ({ const Value t20290 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t20291[] = {Value(function(w1332, "", 1, {S37_14684, k_14687, T5_14686}, 2))}; invoke(t20290, NM(16), SITE(13176), t20291, uint32_t(1)); }); });
(void)({ const Value t20292 = b_14688; ({ const Value t20293[] = {Value(function(w1333, "", 2, {S37_14684, k_14687, T5_14686}, 2))}; invoke(t20292, NM(21), SITE(13177), t20293, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20294 = element(l_14685, 0.0); ({ const Value t20295[] = {TX(1039), Value(1.6), made(SHAPE(119), {TX(770)})}; invoke(t20294, NM(962), SITE(13178), t20295, uint32_t(3)); }); })});
co_return undefined;
}
Value w1331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wall5 44462
Value f1645(double dx_16192, double dy_16193, Value f3_16194, double v_16195, Value c2_16167, Value A3_16169, Value q2_16168) { if (missing(v_16195)) v_16195 = 1.0; 
(void)({ const Value t26104 = c2_16167; invoke(t26104, NM(35), SITE(17173), nullptr, uint32_t(0)); });
(void)({ const double t26105 = (num(A3_16169) * v_16195); set(c2_16167, NM(30), Value(t26105), SITE(17174)); t26105; });
(void)({ const Value t26106 = c2_16167; ({ const Value t26107[] = {Value(dx_16192), Value(dy_16193)}; invoke(t26106, NM(200), SITE(17175), t26107, uint32_t(2)); }); });
(void)({ const Value t26108 = f3_16194; set(c2_16167, NM(27), t26108, SITE(17176)); t26108; });
(void)({ const Value t26109 = c2_16167; ({ const Value t26110[] = {get(q2_16168, NM(142), SITE(17177)), TX(284)}; invoke(t26109, NM(181), SITE(17178), t26110, uint32_t(2)); }); });
(void)({ const Value t26111 = c2_16167; invoke(t26111, NM(40), SITE(17179), nullptr, uint32_t(0)); });
return undefined;
}
// function 49547
Value w1790(const Call& c) { Globals& G = *now_; (void)c;     Value p_17149 = c[0]; 
return ({ const Value t28724[] = {p_17149, Value(71.0)}; call(G.perlin_1616, undefined, t28724, uint32_t(2)); });
}
// box10 49669
static Sleeper g1795(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_17213 = num(c.fn->held_()[0]); const Value h4_17202 = c.fn->held_()[1]; const Value w_17201 = c.fn->held_()[2]; const Value S37_17215 = c.fn->held_()[3]; const Value Z6_17216 = c.fn->held_()[4]; Value rad2_17275 = c[0]; 
Value a2_17276 = ({ const Value t28867[] = {Value(n3_17213)}; construct(global(NM(539), SITE(19124)), t28867, uint32_t(1)); }); Value q2_17277 = ({ const Value t28868[] = {Value(n3_17213)}; construct(global(NM(539), SITE(19125)), t28868, uint32_t(1)); }); Value B13_17278 = ({ const Value t28869[] = {Value(n3_17213)}; construct(global(NM(539), SITE(19126)), t28869, uint32_t(1)); });
{ double j_17281 = 0.0;
for (; less(Value(j_17281), h4_17202, 0); (j_17281 = (j_17281 + 1.0))) {
{
Value s3_17282 = Value(0.0); double t2_17283 = 0.0;
double o_17284 = (j_17281 * num(w_17201));
{ double i_17285 = (-num(rad2_17275));
for (; less(Value(i_17285), w_17201, 0); (i_17285 = (i_17285 + 1.0))) {
{
if ((less(add(Value(i_17285), rad2_17275), w_17201, 0) && less(element(S37_17215, add(Value((o_17284 + i_17285)), rad2_17275)), Value(0.0), 1))) {
{
(void)(s3_17282 = ({ Value t28872 = s3_17282; add(t28872, element(Z6_17216, add(Value((o_17284 + i_17285)), rad2_17275))); }));
(t2_17283 = (t2_17283 + 1.0));
}
}
if (((((i_17285 - num(rad2_17275)) - 1.0) >= 0.0) && less(element(S37_17215, (((o_17284 + i_17285) - num(rad2_17275)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_17282 = Value(({ Value t28873 = s3_17282; (num(t28873) - num(element(Z6_17216, (((o_17284 + i_17285) - num(rad2_17275)) - 1.0)))); })));
(t2_17283 = (t2_17283 - 1.0));
}
}
if ((i_17285 >= 0.0)) {
{
(void)({ double t28875 = (o_17284 + i_17285); ({ const Value t28874 = s3_17282; put(a2_17276, Value(t28875), t28874); t28874; }); });
(void)({ double t28877 = (o_17284 + i_17285); ({ const double t28876 = t2_17283; put(q2_17277, Value(t28877), Value(t28876)); t28876; }); });
}
}
}
} }
if ((Jmod(j_17281, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_17201) * 0.5))});
}
}
} }
Value s2_17279 = ({ const Value t28878[] = {w_17201}; construct(global(NM(539), SITE(19127)), t28878, uint32_t(1)); }); Value t_17280 = ({ const Value t28879[] = {w_17201}; construct(global(NM(539), SITE(19128)), t28879, uint32_t(1)); });
{ double j_17286 = (-num(rad2_17275));
for (; less(Value(j_17286), h4_17202, 0); (j_17286 = (j_17286 + 1.0))) {
{
double add10_17287 = (num(add(Value(j_17286), rad2_17275)) * num(w_17201)); double off3_17288 = (((j_17286 - num(rad2_17275)) - 1.0) * num(w_17201)); double to_17289 = (j_17286 * num(w_17201));
if (less(add(Value(j_17286), rad2_17275), h4_17202, 0)) {
{ double i_17290 = 0.0;
for (; less(Value(i_17290), w_17201, 0); (i_17290 = (i_17290 + 1.0))) {
{
(void)({ const Value t28882 = s2_17279; const Value t28883 = Value(i_17290); const Value t28884 = element(t28882, t28883); const Value t28885 = add(t28884, element(a2_17276, (add10_17287 + i_17290))); put(t28882, t28883, t28885); t28885; });
(void)({ const Value t28886 = t_17280; const Value t28887 = Value(i_17290); const Value t28888 = element(t28886, t28887); const Value t28889 = add(t28888, element(q2_17277, (add10_17287 + i_17290))); put(t28886, t28887, t28889); t28889; });
}
} }
}
if ((((j_17286 - num(rad2_17275)) - 1.0) >= 0.0)) {
{ double i_17291 = 0.0;
for (; less(Value(i_17291), w_17201, 0); (i_17291 = (i_17291 + 1.0))) {
{
(void)({ const Value t28891 = s2_17279; const Value t28892 = Value(i_17291); const Value t28893 = element(t28891, t28892); const double t28894 = (num(t28893) - num(element(a2_17276, (off3_17288 + i_17291)))); put(t28891, t28892, Value(t28894)); t28894; });
(void)({ const Value t28895 = t_17280; const Value t28896 = Value(i_17291); const Value t28897 = element(t28895, t28896); const double t28898 = (num(t28897) - num(element(q2_17277, (off3_17288 + i_17291)))); put(t28895, t28896, Value(t28898)); t28898; });
}
} }
}
if ((j_17286 >= 0.0)) {
{ double i_17292 = 0.0;
for (; less(Value(i_17292), w_17201, 0); (i_17292 = (i_17292 + 1.0))) {
(void)({ double t28902 = (to_17289 + i_17292); ({ const double t28901 = (less(element(t_17280, i_17292), Value(0.5), 1) ? ({ Value t28900 = element(s2_17279, i_17292); (num(t28900) / num(element(t_17280, i_17292))); }) : 0.0); put(B13_17278, Value(t28902), Value(t28901)); t28901; }); });
} }
}
if ((Jmod(j_17286, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_17201) * 0.4))});
}
}
} }
co_return B13_17278;
}
Value w1795(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1795(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// h4 51102
Value f1822(double q2_17835, Value H6_17779, Value near13_17797, Box* i_17829, Value N8_17823) { Globals& G = *now_; 
return ({ const Value t29951[] = {get(H6_17779, NM(136), SITE(19616)), Value(((3200.0 + (num(get(near13_17797, NM(1223), SITE(19617))) * 16.0)) + q2_17835)), ({ Value t29952 = i_17829->v; add(t29952, Value((num(get(N8_17823, NM(145), SITE(19618))) * 7919.0))); })}; call(G.hash_259, undefined, t29951, uint32_t(3)); });
}
// pt 55242
Value f1891(Value X_18349, Value v_18350, Value PX_18297, Value z_18303, Value m3_18304, Value PY_18298, Value world_18299) { 
return listed({({ const Value t31111[] = {X_18349, z_18303}; call(PX_18297, undefined, t31111, uint32_t(2)); }), Value(({ Value t31112 = f1882(X_18349, PY_18298, world_18299, z_18303); (num(t31112) - (num(v_18350) * num(m3_18304))); }))});
}
// grow3 55477
Value f1913(double i_18567, Value sd_18548, double n3_18520, Value G17_18547, Value world_18530, Value RG_18538, Value z_18521, Value z2_18522, Value land2_18531, Value seaNow_18545, Value rill_18546) { Globals& G = *now_; 
double X_18568 = (num(add(Value(i_18567), ({ const Value t31295[] = {sd_18548, Value((1200.0 + n3_18520)), Value(i_18567)}; call(G.hash_259, undefined, t31295, uint32_t(3)); }))) * num(G17_18547)); const Value t31298 = listOf(({ const Value t31296 = world_18530; ({ const Value t31297[] = {Value(X_18568)}; invoke(t31296, NM(426), SITE(20378), t31297, uint32_t(1)); }); })); Value ka_18569 = element(t31298, 0.0); Value kb_18570 = element(t31298, 1.0); Value t_18571 = element(t31298, 2.0); Value R4_18572 = element(RG_18538, (less(({ const Value t31299[] = {sd_18548, Value((1220.0 + n3_18520)), Value(i_18567)}; call(G.hash_259, undefined, t31299, uint32_t(3)); }), t_18571, 0) ? kb_18570 : ka_18569));
if (truthy(({ const Value t31300 = get(R4_18572, NM(129), SITE(20379)); truthy(t31300) ? t31300 : get(R4_18572, NM(913), SITE(20380)); }))) {
return null;
}
double u_18573 = (0.06 + (0.88 * num(({ const Value t31301[] = {sd_18548, Value((1240.0 + n3_18520)), Value(i_18567)}; call(G.hash_259, undefined, t31301, uint32_t(3)); })))); Value zz_18574 = ({ const Value t31302[] = {z_18521, z2_18522, Value(u_18573)}; call(G.mix3_256, undefined, t31302, uint32_t(3)); });
if (truthy(({ const Value t31307 = ({ const Value t31303 = get(land2_18531, NM(359), SITE(20381)); ({ const Value t31304[] = {Value(X_18568), zz_18574}; invoke(t31303, NM(519), SITE(20382), t31304, uint32_t(2)); }); }); truthy(t31307) ? t31307 : Value(less(({ const Value t31305 = land2_18531; ({ const Value t31306[] = {Value(X_18568), zz_18574}; invoke(t31305, NM(332), SITE(20383), t31306, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_18576 = ({ const Value t31308 = land2_18531; ({ const Value t31309[] = {Value(X_18568), z_18521}; invoke(t31308, NM(54), SITE(20384), t31309, uint32_t(2)); }); }); Value h22_18577 = f1914(X_18568, z2_18522, world_18530, land2_18531);
if (truthy(({ const Value t31312 = ({ const Value t31310 = seaNow_18545; !truthy(t31310) ? t31310 : Value((Jmin(num(h1_18576), num(h22_18577)) < 2.0)); }); truthy(t31312) ? t31312 : ({ const Value t31311 = rill_18546; !truthy(t31311) ? t31311 : Value(less(Value(Jmin(num(h1_18576), num(h22_18577))), add(rill_18546, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_18578 = ({ const Value t31313[] = {R4_18572}; call(G.bears_1846, undefined, t31313, uint32_t(1)); }); Value r_18579 = ({ const Value t31314[] = {sd_18548, Value((1260.0 + n3_18520)), Value(i_18567)}; call(G.hash_259, undefined, t31314, uint32_t(3)); }); Value k_18580 = (less(r_18579, element(q2_18578, 0.0), 0) ? TX(257) : (less(r_18579, ({ Value t31320 = element(q2_18578, 0.0); add(t31320, element(q2_18578, 1.0)); }), 0) ? TX(98) : (less(r_18579, ({ Value t31319 = ({ Value t31318 = element(q2_18578, 0.0); add(t31318, element(q2_18578, 1.0)); }); add(t31319, element(q2_18578, 2.0)); }), 0) ? TX(1835) : (less(r_18579, ({ Value t31317 = ({ Value t31316 = ({ Value t31315 = element(q2_18578, 0.0); add(t31315, element(q2_18578, 1.0)); }); add(t31316, element(q2_18578, 2.0)); }); add(t31317, element(q2_18578, 3.0)); }), 0) ? TX(185) : null)))); double W9_18581 = (5.0 + (15.0 * Jpow(num(({ const Value t31321[] = {sd_18548, Value((1280.0 + n3_18520)), Value(i_18567)}; call(G.hash_259, undefined, t31321, uint32_t(3)); })), 2.0))); Value e_18582 = ({ const Value t31322 = land2_18531; ({ const Value t31323[] = {Value((X_18568 + W9_18581)), z_18521}; invoke(t31322, NM(54), SITE(20385), t31323, uint32_t(2)); }); }); Value e2_18583 = f1914((X_18568 + W9_18581), z2_18522, world_18530, land2_18531);
return made(SHAPE(362), {Value(X_18568), Value(u_18573), zz_18574, listed({h1_18576, h22_18577}), listed({e_18582, e2_18583}), k_18580, Value(W9_18581), Value((less(({ const Value t31324[] = {sd_18548, Value(1300.0), Value(((X_18568 / 60.0) + (n3_18520 * 5.0)))}; call(G.noise_260, undefined, t31324, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t31325[] = {sd_18548, Value((1310.0 + n3_18520)), Value(i_18567)}; call(G.hash_259, undefined, t31325, uint32_t(3)); }), Value(i_18567)});
}
// function 55509
Value w1916(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_18596 = c.fn->held_()[0]; const Value PY_18529 = c.fn->held_()[1]; const Value z_18521 = c.fn->held_()[2]; const Value z2_18522 = c.fn->held_()[3]; const Value box10_18536 = c.fn->held_()[4]; const Value right_18537 = c.fn->held_()[5]; const Value c2_18524 = c.fn->held_()[6];  Value p_18597 = c[0]; Value x_18598 = c[1]; Value y_18599 = c[2]; Value __18600 = c[3]; Value k_18601 = c[4]; 
if ((!equal(get(p_18597, NM(114), SITE(20391)), side7_18596) || less(get(p_18597, NM(381), SITE(20392)), Value(0.62), 1))) {
return undefined;
}
Value y2_18602 = ({ const Value t31338[] = {({ const Value t31339[] = {element(get(p_18597, NM(452), SITE(20393)), 0.0), z_18521}; call(PY_18529, undefined, t31339, uint32_t(2)); }), ({ const Value t31340[] = {element(get(p_18597, NM(452), SITE(20394)), 1.0), z2_18522}; call(PY_18529, undefined, t31340, uint32_t(2)); }), get(p_18597, NM(568), SITE(20395))}; call(G.mix3_256, undefined, t31338, uint32_t(3)); }); double w_18603 = (num(get(p_18597, NM(813), SITE(20396))) * num(k_18601)); double h4_18604 = ({ double t31344 = ((({ double t31341 = (0.9 + (2.2 * num(get(p_18597, NM(381), SITE(20397))))); Jmin(t31341, (num(get(p_18597, NM(813), SITE(20398))) * 0.16)); }) * num(k_18601)) * 0.62); double t31345 = ((num(y_18599) - num(({ const Value t31342[] = {element(get(p_18597, NM(220), SITE(20399)), 0.0), z_18521}; call(PY_18529, undefined, t31342, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t31344, t31345), ((num(y2_18602) - num(({ const Value t31343[] = {element(get(p_18597, NM(452), SITE(20400)), 0.0), z_18521}; call(PY_18529, undefined, t31343, uint32_t(2)); }))) / 1.35)); });
if (((((h4_18604 < 0.35) || ({ Value t31346 = add(x_18598, Value(w_18603)); less(t31346, get(box10_18536, NM(7), SITE(20401)), 0); })) || less(x_18598, right_18537, 1)) || (std::fabs((num(y2_18602) - num(y_18599))) > (w_18603 * 0.6)))) {
return undefined;
}

(void)({ const Value t31347 = c2_18524; ({ const Value t31348[] = {x_18598, y_18599}; invoke(t31347, NM(186), SITE(20402), t31348, uint32_t(2)); }); });
for (Walk t31349(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_18597, NM(381), SITE(20403))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t31349.next();) { const Value t31350 = listOf(t31349.now()); Value u_18607 = element(t31350, 0.0); Value v_18608 = element(t31350, 1.0);
(void)({ const Value t31351 = c2_18524; ({ const Value t31352[] = {add(x_18598, Value((num(u_18607) * w_18603))), Value(({ Value t31353 = f1917(u_18607, y_18599, y2_18602); (num(t31353) - (num(v_18608) * h4_18604)); }))}; invoke(t31351, NM(185), SITE(20404), t31352, uint32_t(2)); }); });
}
(void)({ const Value t31354 = c2_18524; ({ const Value t31355[] = {add(x_18598, Value(w_18603)), y2_18602}; invoke(t31354, NM(185), SITE(20405), t31355, uint32_t(2)); }); });
for (Walk t31356(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_18597, NM(381), SITE(20406))))))}), listed({Value(0.24), Value(0.5)})})); t31356.next();) { const Value t31357 = listOf(t31356.now()); Value u_18609 = element(t31357, 0.0); Value v_18610 = element(t31357, 1.0);
(void)({ const Value t31358 = c2_18524; ({ const Value t31359[] = {add(x_18598, Value((num(u_18609) * w_18603))), ({ Value t31360 = f1917(u_18609, y_18599, y2_18602); add(t31360, Value((num(v_18610) * h4_18604))); })}; invoke(t31358, NM(185), SITE(20407), t31359, uint32_t(2)); }); });
}
(void)({ const Value t31361 = c2_18524; invoke(t31361, NM(184), SITE(20408), nullptr, uint32_t(0)); });
return undefined;
}
// function 59494
Value w2159(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36062 = c2_19755->v; invoke(t36062, NM(181), SITE(23176), nullptr, uint32_t(0)); });
}
// function 59719
Value w2175(const Call& c) { (void)c;      
return made(SHAPE(361), {({ const Value t36588 = ({ const Value t36587[] = {Value(512.0)}; construct(global(NM(1321), SITE(23505)), t36587, uint32_t(1)); }); ({ const Value t36589[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t36588, NM(181), SITE(23506), t36589, uint32_t(1)); }); }), Value(array())});
}
// step4 59877
double f2187(double i_20923, Value l_20904) { 
return Jmin(5.0, std::ceil(((num(element(l_20904, (i_20923 + 3.0))) - 28.0) / 4.4)));
}
// folk3 60744
Value f2238(Value X_21334, Value z_21335, Value o_21336, Box* note2_19860, Box* c2_19755, Box* PX_19791, Value box10_19756, Box* right_19790, Box* WX_19813, Box* f3_19776, Box* dz_19768, Box* PY_19792, Value world_19757, Box* land2_19773, Box* tone3_19855, Box* L3_19812, Box* line8_19851, Box* airy2_19853, Box* time_19770, Box* carX_19786, Box* s2_19778, Value st4_19758, Box* keep4_19866, Box* big3_19859, Box* turn6_19772, Box* sunX_19797, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Box* v_19765, Box* vel_19764, Box* k_19775, Box* H0_19785, Box* yh_19788, Box* bot_19789, Box* X02_19890, Box* X12_19891, Box* pale2_19850, Box* white2_19806, Box* here3_19783, Box* here__19810, Box* sky2_19794, Box* lamps3_19825, Box* lampK_19822, Box* glare2_19829, Box* thick_19831, Box* win3_19834, Box* hour_19830, Box* dew_19858, Box* doy_19801, Box* sunEl_19795, Box* bare6_19803, Box* autumn2_19802, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* RG_19769, Box* now4_19837, Box* own9_19763, Box* len2_19774, Box* water5_19871, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* across3_19931, Box* frost_19845, Box* dry6_19846, Box* ground5_19848, Box* rock3_19849, Box* smear_19856, Box* ride6_20010, Box* veh_20012, Box* folk3_19966, Box* lives_19962, Box* herd_19970, Box* animal_19968, Box* stroll2_19967, Box* looks_19965, Box* dust2_19971, Box* blinkOn_19972, Box* headlamp_20014, Box* near13_19899, Box* clearOf_19906, Box* kit__19862) { Globals& G = *now_; 
if (truthy(note2_19860->v)) {
return ({ ({ const Value t37985 = note2_19860->v; ({ const Value t37986[] = {listed({TX(1907), X_21334, z_21335, o_21336, get(c2_19755->v, NM(30), SITE(24314))})}; invoke(t37985, NM(2), SITE(24315), t37986, uint32_t(1)); }); }); undefined; });
}
Value x_21337 = f2357(X_21334, z_21335, carX_19786, s2_19778, f3_19776, dz_19768);
if ((less(x_21337, Value((num(get(box10_19756, NM(7), SITE(24316))) - 25.0)), 0) || less(x_21337, add(right_19790->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t37989 = WX_19813->v; !truthy(t37989) ? t37989 : Value(!truthy((o_21336 = ({ const Value t37987 = WX_19813->v; ({ const Value t37988[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), X_21334, o_21336}; invoke(t37987, NM(1478), SITE(24317), t37988, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_21338 = ({ double t37990 = (num(f3_19776->v) / num(add(z_21335, dz_19768->v))); (t37990 * num(get(G.FINE_1082, NM(264), SITE(24318)))); }); double y_21339 = ({ double t37995 = f2358((less(z_21335, Value(52.0), 0) ? ({ const Value t37991 = world_19757; ({ const Value t37992[] = {X_21334}; invoke(t37991, NM(42), SITE(24319), t37992, uint32_t(1)); }); }) : ({ const Value t37993 = land2_19773->v; ({ const Value t37994[] = {X_21334, z_21335}; invoke(t37993, NM(54), SITE(24320), t37994, uint32_t(2)); }); })), z_21335, yh_19788, H0_19785, f3_19776, dz_19768); (t37995 + (less(z_21335, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L3_19812->v, NM(291), SITE(24321)), Value(0.05), 1)) {
{
(void)({ Value t37998 = c2_19755->v; ({ const Value t37997 = ({ const Value t37996[] = {G.BLACK7_1954, Value((0.28 * num(get(L3_19812->v, NM(291), SITE(24322)))))}; call(G.css2_1875, undefined, t37996, uint32_t(2)); }); set(t37998, NM(27), t37997, SITE(24323)); t37997; }); });
(void)({ const Value t37999 = c2_19755->v; invoke(t37999, NM(179), SITE(24324), nullptr, uint32_t(0)); });
(void)({ const Value t38000 = c2_19755->v; ({ const Value t38001[] = {x_21337, Value(y_21339), Value((0.35 * m3_21338)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU34_1938)}; invoke(t38000, NM(180), SITE(24325), t38001, uint32_t(7)); }); });
(void)({ const Value t38002 = c2_19755->v; invoke(t38002, NM(181), SITE(24326), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t38003 = get(o_21336, NM(581), SITE(24327)); !truthy(t38003) ? t38003 : Value((m3_21338 > 3.0)); }))) {
{
Value T6_21342 = ({ const Value t38005 = ({ Value t38004 = G.SEAT3_1983; element(t38004, get(o_21336, NM(581), SITE(24328))); }); truthy(t38005) ? t38005 : get(G.SEAT3_1983, NM(788), SITE(24329)); }); Value k2_21343 = ({ const Value t38006 = get(o_21336, NM(163), SITE(24330)); truthy(t38006) ? t38006 : Value(1.0); });
(void)({ Value t38012 = c2_19755->v; ({ const Value t38011 = ({ const Value t38007[] = {({ const Value t38008[] = {f2378(z_21335, ({ const Value t38009 = L3_19812->v; ({ const Value t38010[] = {element(T6_21342, 0.0)}; invoke(t38009, NM(296), SITE(24331), t38010, uint32_t(1)); }); }), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783), get(L3_19812->v, NM(79), SITE(24332)), Value((0.3 * num(get(L3_19812->v, NM(223), SITE(24333)))))}; call(G.mixc2_1876, undefined, t38008, uint32_t(3)); })}; call(G.css2_1875, undefined, t38007, uint32_t(1)); }); set(t38012, NM(27), t38011, SITE(24334)); t38011; }); });
(void)({ Value t38015 = c2_19755->v; ({ const Value t38014 = ({ const Value t38013[] = {line8_19851->v, Value((0.6 * (1.0 - f2376(z_21335, st4_19758, here3_19783))))}; call(G.css2_1875, undefined, t38013, uint32_t(2)); }); set(t38015, NM(178), t38014, SITE(24335)); t38014; }); });
(void)({ const double t38016 = 0.8; set(c2_19755->v, NM(182), Value(t38016), SITE(24336)); t38016; });
(void)({ const Value t38017 = c2_19755->v; invoke(t38017, NM(179), SITE(24337), nullptr, uint32_t(0)); });
(void)({ const Value t38018 = c2_19755->v; ({ const Value t38019[] = {Value((num(x_21337) - ((num(element(T6_21342, 1.0)) * num(k2_21343)) * m3_21338))), Value((y_21339 - ((0.41 * num(k2_21343)) * m3_21338))), Value((((num(element(T6_21342, 1.0)) * 2.0) * num(k2_21343)) * m3_21338)), Value(((0.41 * num(k2_21343)) * m3_21338))}; invoke(t38018, NM(244), SITE(24338), t38019, uint32_t(4)); }); });
(void)({ const Value t38020 = c2_19755->v; invoke(t38020, NM(181), SITE(24339), nullptr, uint32_t(0)); });
(void)({ const Value t38021 = c2_19755->v; invoke(t38021, NM(183), SITE(24340), nullptr, uint32_t(0)); });
if (truthy(element(T6_21342, 2.0))) {
{
(void)({ const Value t38022 = c2_19755->v; invoke(t38022, NM(179), SITE(24341), nullptr, uint32_t(0)); });
(void)({ const Value t38023 = c2_19755->v; ({ const Value t38024[] = {Value((num(x_21337) - ((num(element(T6_21342, 1.0)) * num(k2_21343)) * m3_21338))), Value((y_21339 - ((0.2 * num(k2_21343)) * m3_21338)))}; invoke(t38023, NM(186), SITE(24342), t38024, uint32_t(2)); }); });
(void)({ const Value t38025 = c2_19755->v; ({ const Value t38026[] = {add(x_21337, Value(((num(element(T6_21342, 1.0)) * num(k2_21343)) * m3_21338))), Value((y_21339 - ((0.2 * num(k2_21343)) * m3_21338)))}; invoke(t38025, NM(185), SITE(24343), t38026, uint32_t(2)); }); });
(void)({ const Value t38027 = c2_19755->v; invoke(t38027, NM(183), SITE(24344), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t38035 = c2_19755->v; f803(t38035, x_21337, Value(y_21339), Value(m3_21338), ({ Obj* t38028 = object(10); copyInto(t38028, o_21336); t38028->put(NM(886), ({ const Value t38029[] = {o_21336}; call(G.own3_1184, undefined, t38029, uint32_t(1)); })); t38028->put(NM(153), time_19770->v); t38028->put(NM(91), f2239(({ const Value t38030 = get(o_21336, NM(91), SITE(24345)); truthy(t38030) ? t38030 : element(G.SHIRTS_1999, 0.0); }), tone3_19855, z_21335, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783)); t38028->put(NM(97), f2239(({ const Value t38031 = get(o_21336, NM(97), SITE(24346)); truthy(t38031) ? t38031 : element(G.TROUSERS_2000, 0.0); }), tone3_19855, z_21335, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783)); t38028->put(NM(161), f2239(get(o_21336, NM(161), SITE(24347)), tone3_19855, z_21335, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783)); t38028->put(NM(104), f2239(get(o_21336, NM(104), SITE(24348)), tone3_19855, z_21335, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783)); t38028->put(NM(89), f2239(({ const Value t38032 = get(o_21336, NM(89), SITE(24349)); truthy(t38032) ? t38032 : TX(393); }), tone3_19855, z_21335, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783)); t38028->put(NM(168), f2239(({ const Value t38033 = get(o_21336, NM(168), SITE(24350)); truthy(t38033) ? t38033 : TX(1068); }), tone3_19855, z_21335, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783)); t38028->put(NM(49), ({ const Value t38034[] = {line8_19851->v, Value((0.7 * (1.0 - f2376(z_21335, st4_19758, here3_19783))))}; call(G.css2_1875, undefined, t38034, uint32_t(2)); })); Value{t38028}; })); });
(void)({ Value t38037; t38037 = ({ const Value t38038 = WX_19813->v; if (t38038.none()) goto L38036; ({ const Value t38039[] = {f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862), x_21337, Value(y_21339), Value(m3_21338), o_21336}; invoke(t38038, NM(1479), SITE(24351), t38039, uint32_t(5)); }); }); L38036: t38037; });
return undefined;
}
Value w2238(const Call& c) { (void)c; Box* note2_19860 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_19756 = c.fn->held_()[3]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_19813 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_19757 = c.fn->held_()[9]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value st4_19758 = c.fn->held_()[18]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2238(c[0], c[1], c[2], note2_19860, c2_19755, PX_19791, box10_19756, right_19790, WX_19813, f3_19776, dz_19768, PY_19792, world_19757, land2_19773, tone3_19855, L3_19812, line8_19851, airy2_19853, time_19770, carX_19786, s2_19778, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, v_19765, vel_19764, k_19775, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, pale2_19850, white2_19806, here3_19783, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862)); }
// slew 61768
Value f2316(Value dir_21846, Value side7_21847, Value v__21848, Value x_21849, double y_21850, Value long5_21851, Box* c2_19755, Box* eye4_19784) { Globals& G = *now_; if (missing(long5_21851)) long5_21851 = Value(4.5); 
double a2_21852 = ({ Value t39380 = ({ const Value t39379[] = {Value((num(side7_21847) / Jmax(9.0, std::fabs(num(v__21848))))), Value((-0.22)), Value(0.22)}; call(G.clamp4_255, undefined, t39379, uint32_t(3)); }); (num(t39380) * Jmin(1.0, (5.0 / num(long5_21851)))); });
if ((std::fabs(a2_21852) < 0.01)) {
return undefined;
}
(void)({ const Value t39381 = c2_19755->v; ({ const Value t39382[] = {x_21849, Value(y_21850)}; invoke(t39381, NM(200), SITE(25148), t39382, uint32_t(2)); }); });
(void)({ const Value t39383 = c2_19755->v; ({ const Value t39384[] = {Value((((((-num(dir_21846)) * a2_21852) * num(eye4_19784->v)) / 30.0) * 1.2))}; invoke(t39383, NM(597), SITE(25149), t39384, uint32_t(1)); }); });
(void)({ const Value t39385 = c2_19755->v; ({ const Value t39386[] = {Value(std::cos(a2_21852)), Value(1.0)}; invoke(t39385, NM(175), SITE(25150), t39386, uint32_t(2)); }); });
(void)({ const Value t39387 = c2_19755->v; ({ const Value t39388[] = {Value((-num(x_21849))), Value((-y_21850))}; invoke(t39387, NM(200), SITE(25151), t39388, uint32_t(2)); }); });
return undefined;
}
// tone3 58057
Value f2378(Value z_22215, Value q2_22216, Box* ground5_19848, Box* L3_19812, Box* airy2_19853, Value st4_19758, Box* here3_19783) { Globals& G = *now_; if (missing(q2_22216)) q2_22216 = ground5_19848->v; 
return ({ const Value t40251[] = {q2_22216, get(L3_19812->v, NM(362), SITE(25658)), Value(f2377(z_22215, airy2_19853, L3_19812, st4_19758, here3_19783))}; call(G.mixc2_1876, undefined, t40251, uint32_t(3)); });
}
Value w2378(const Call& c) { (void)c; Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st4_19758 = c.fn->held_()[3]; Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2378(c[0], c[1], ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783)); }
// function 58556
Value w2404(const Call& c) { (void)c;   Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_22348 = c[0]; 
return Value(((equal(get(i_22348, NM(57), SITE(25779)), TX(65)) && less(get(i_22348, NM(78), SITE(25780)), X12_19891->v, 0)) && less(get(i_22348, NM(76), SITE(25781)), X02_19890->v, 1)));
}
// function 62327
Value w2470(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_22648 = c.fn->held_()[0]; const Value reach7_22641 = c.fn->held_()[1];  Value q2_22671 = c[0]; const Value t40773 = listOf(c[1]); Value p2_22672 = element(t40773, 0.0); Value r_22673 = element(t40773, 1.0); Value e_22674 = element(t40773, 2.0); 
return add(q2_22671, Value((num(e_22674) * num(({ const Value t40774[] = {Value((1.15 - ({ double t40775 = std::fabs((num(p2_22672) - num(mid5_22648))); (t40775 / (0.45 * num(add(r_22673, reach7_22641)))); })))}; call(G.clamp4_255, undefined, t40774, uint32_t(1)); })))));
}
// function 62363
Value w2474(const Call& c) { (void)c;   const Value T6_22655 = c.fn->held_()[0]; const double y_22647 = num(c.fn->held_()[1]); const double up6_22657 = num(c.fn->held_()[2]);  Value a2_22679 = c[0]; 
return ({ const Value t40782 = listed({get(T6_22655, NM(256), SITE(26018)), get(T6_22655, NM(257), SITE(26019))}); ({ const Value t40783[] = {Value(function(w2475, "", 1, {Value(y_22647), Value(up6_22657), a2_22679}, 2))}; invoke(t40782, NM(16), SITE(26020), t40783, uint32_t(1)); }); });
}
// function 65974
Value w2569(const Call& c) { (void)c;   const Value c2_23237 = c.fn->held_()[0];  Value p_23266 = c[0]; Value e_23267 = c[1]; 
return ({ const Value t42013 = c2_23237; const Value t42014 = element(t42013, (truthy(e_23267) ? TX(116) : TX(117))); ({ const Value t42015[] = {element(p_23266, 0.0), element(p_23266, 1.0)}; call(t42014, t42013, t42015, uint32_t(2)); }); });
}
// groves 67566
Value f2619(Value K_23644, Value n3_23645, Value z_23646, Value i0_23647, Value N8_23648, Value x02_23649, Value dx_23650, Value SP_23651, Value Y_23652) { Globals& G = *now_; 
const Value t42803 = K_23644; needObject(t42803); Value c2_23653 = get(t42803, NM(159), SITE(27366)); Value css12_23654 = get(t42803, NM(262), SITE(27367)); Value L3_23655 = get(t42803, NM(191), SITE(27368)); Value sd_23656 = get(get(K_23644, NM(149), SITE(27369)), NM(136), SITE(27370)); double m3_23657 = ({ Value t42804 = get(K_23644, NM(201), SITE(27371)); (num(t42804) / num(add(z_23646, get(K_23644, NM(313), SITE(27372))))); }); Value on13_23658 = ({ const Value t42805[] = {K_23644, TX(604)}; call(G.share2_2210, undefined, t42805, uint32_t(2)); }); double doy_23659 = Jmod(num(({ Value t42806 = get(get(K_23644, NM(149), SITE(27373)), NM(376), SITE(27374)); add(t42806, Value((num(get(get(K_23644, NM(151), SITE(27375)), NM(152), SITE(27376))) / 24.0))); })), 365.0); Value d_23660 = Value(array());
{ double i_23662 = 0.0;
for (; less(Value(i_23662), N8_23648, 0); (i_23662 = (i_23662 + 1.0))) {
{
double X_23663 = (num(add(i0_23647, Value(i_23662))) * num(dx_23650));
(void)({ const Value t42808 = d_23660; ({ const Value t42809[] = {Value(((less(({ const Value t42813[] = {Value(X_23663)}; call(on13_23658, undefined, t42813, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t42814[] = {K_23644, TX(1991)}; call(G.has5_2209, undefined, t42814, uint32_t(2)); }))) ? (num(({ Value t42812 = ({ const Value t42810[] = {sd_23656, add(Value(1810.0), n3_23645), Value((X_23663 / (num(z_23646) * 0.3)))}; call(G.noise_260, undefined, t42810, uint32_t(3)); }); add(t42812, Value((0.5 * num(({ const Value t42811[] = {sd_23656, add(Value(1815.0), n3_23645), Value((X_23663 / (num(z_23646) * 0.08)))}; call(G.noise_260, undefined, t42811, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t42808, NM(2), SITE(27377), t42809, uint32_t(1)); }); });
}
} }
Value q2_23661 = get(f2596(G.leaf2_2221, Value(doy_23659)), NM(1554), SITE(27378));
(void)({ const Value t42815 = c2_23653; invoke(t42815, NM(179), SITE(27379), nullptr, uint32_t(0)); });
(void)({ const Value t42816[] = {N8_23648, Value(function(w2620, "", 1, {d_23660}, 2)), Value(function(w2621, "", 2, {c2_23653, x02_23649, SP_23651, Y_23652, d_23660, sd_23656, i0_23647, Value(m3_23657), z_23646}, 2))}; call(G.runs_2226, undefined, t42816, uint32_t(3)); });
(void)({ const Value t42824 = ({ const Value t42817[] = {({ const Value t42818 = K_23644; ({ const Value t42819[] = {z_23646, ({ const Value t42820 = K_23644; ({ const Value t42821[] = {({ const Value t42822 = L3_23655; ({ const Value t42823[] = {q2_23661}; invoke(t42822, NM(296), SITE(27380), t42823, uint32_t(1)); }); }), Value(0.5)}; invoke(t42820, NM(309), SITE(27381), t42821, uint32_t(2)); }); })}; invoke(t42818, NM(312), SITE(27382), t42819, uint32_t(2)); }); }), Value(0.9)}; call(css12_23654, undefined, t42817, uint32_t(2)); }); set(c2_23653, NM(27), t42824, SITE(27383)); t42824; });
(void)({ const Value t42825 = c2_23653; invoke(t42825, NM(181), SITE(27384), nullptr, uint32_t(0)); });
return undefined;
}
// has 68063
Value w2669(const Call& c) { (void)c;     Value R4_23950 = c[0]; 
return get(R4_23950, NM(618), SITE(27751));
}
// path4 76904
Value f2875(Value c2_25387, Value top3_25400, Value y12_25403) { 
(void)({ const Value t46607 = c2_25387; invoke(t46607, NM(179), SITE(29676), nullptr, uint32_t(0)); });
(void)({ const Value t46608 = c2_25387; ({ const Value t46609[] = {element(element(top3_25400, 0.0), 0.0), y12_25403}; invoke(t46608, NM(186), SITE(29677), t46609, uint32_t(2)); }); });
for (Walk t46610(top3_25400); t46610.next();) { const Value t46611 = listOf(t46610.now()); Value x_25416 = element(t46611, 0.0); Value y_25417 = element(t46611, 1.0);
(void)({ const Value t46612 = c2_25387; ({ const Value t46613[] = {x_25416, y_25417}; invoke(t46612, NM(185), SITE(29678), t46613, uint32_t(2)); }); });
}
(void)({ const Value t46614 = c2_25387; ({ const Value t46615[] = {element(({ const Value t46616 = top3_25400; ({ const Value t46617[] = {Value((-1.0))}; invoke(t46616, NM(54), SITE(29679), t46617, uint32_t(1)); }); }), 0.0), y12_25403}; invoke(t46614, NM(185), SITE(29680), t46615, uint32_t(2)); }); });
(void)({ const Value t46618 = c2_25387; invoke(t46618, NM(184), SITE(29681), nullptr, uint32_t(0)); });
return undefined;
}
// r 76988
Value f2886(double n3_25491, Value sd_25443, Value q2_25485, Box* e_25486) { Globals& G = *now_; 
return ({ const Value t46789[] = {sd_25443, Value((1944.0 + n3_25491)), element(q2_25485, 3.0), e_25486->v}; call(G.hash_259, undefined, t46789, uint32_t(4)); });
}
// path4 77112
Value f2902(double up6_25606, Value c2_25598, Value N8_25589, Value i0_25588, Value dx_25591, Value x02_25590, Value SP_25592, Value Y_25593, double m3_25601, Value K_25585) { 
bool p_25607 = false;
(void)({ const Value t46984 = c2_25598; invoke(t46984, NM(179), SITE(29912), nullptr, uint32_t(0)); });
{ double i_25608 = 0.0;
for (; less(Value(i_25608), N8_25589, 0); (i_25608 = (i_25608 + 1.0))) {
{
if (!f2900((num(add(i0_25588, Value(i_25608))) * num(dx_25591)), K_25585)) {
{
(void)(p_25607 = false);
continue;
}
}
(void)({ const Value t46986 = c2_25598; const Value t46987 = element(t46986, (p_25607 ? TX(116) : TX(117))); ({ const Value t46988[] = {add(x02_25590, Value((i_25608 * num(SP_25592)))), Value((num(element(Y_25593, i_25608)) - (up6_25606 * m3_25601)))}; call(t46987, t46986, t46988, uint32_t(2)); }); });
(void)(p_25607 = true);
}
} }
return undefined;
}
// function 81091
Value w3008(const Call& c) { (void)c;   const Value X_26660 = c.fn->held_()[0];  Value q2_26669 = c[0]; 
return Value(((equal(get(q2_26669, NM(57), SITE(31170)), TX(61)) && less(X_26660, get(q2_26669, NM(78), SITE(31171)), 1)) && less(X_26660, get(q2_26669, NM(76), SITE(31172)), 0)));
}
// street3 81161
Value f3014(Value K_26712, double G17_26713, Value draw4_26714, double free4_26715, Value rooms2_26716) { Globals& G = *now_; 
const Value t49444 = K_26712; needObject(t49444); Value world_26717 = get(t49444, NM(149), SITE(31200)); Value right_26718 = get(t49444, NM(326), SITE(31201)); Value box10_26719 = get(t49444, NM(112), SITE(31202)); Value PX_26720 = get(t49444, NM(322), SITE(31203)); Value PY_26721 = get(t49444, NM(323), SITE(31204)); Value f3_26722 = get(t49444, NM(201), SITE(31205)); Value dz_26723 = get(t49444, NM(313), SITE(31206)); Value s2_26724 = get(t49444, NM(78), SITE(31207)); Value around2_26725 = get(t49444, NM(217), SITE(31208)); Value clearOf_26726 = get(t49444, NM(331), SITE(31209)); Value c2_26727 = get(t49444, NM(159), SITE(31210)); double z_26728 = 60.0; double m3_26729 = (num(f3_26722) / num(add(Value(z_26728), dz_26723))); double a2_26730 = (std::floor(((num(s2_26724) - ((({ Value t49446 = ({ const Value t49445[] = {s2_26724, Value(z_26728)}; call(PX_26720, undefined, t49445, uint32_t(2)); }); (num(t49446) - num(get(box10_26719, NM(7), SITE(31211)))); }) + 60.0) / m3_26729)) / G17_26713)) - 1.0); double b_26731 = std::ceil((num(add(s2_26724, Value((((num(right_26718) - num(({ const Value t49447[] = {s2_26724, Value(z_26728)}; call(PX_26720, undefined, t49447, uint32_t(2)); }))) + 40.0) / m3_26729)))) / G17_26713)); Value mat5_26732 = ({ const Value t49448[] = {K_26712}; call(G.near6_2489, undefined, t49448, uint32_t(1)); }); Value ink2_26733 = ({ const Value t49449 = K_26712; ({ const Value t49450[] = {get(K_26712, NM(49), SITE(31212)), Value(0.7)}; invoke(t49449, NM(262), SITE(31213), t49450, uint32_t(2)); }); });
(void)({ const double t49451 = 0.9; set(c2_26727, NM(182), Value(t49451), SITE(31214)); t49451; });
(void)({ const Value t49452 = ink2_26733; set(c2_26727, NM(178), t49452, SITE(31215)); t49452; });
{ Box* i_26734 = box(Value(a2_26730));
for (bool t49453 = false;; t49453 = true) { if (t49453) { i_26734 = box(i_26734->v); (i_26734->v = Value((num(i_26734->v) + 1.0)));
 } if (!less(i_26734->v, Value(b_26731), 2)) break;
{
double X_26735 = (num(i_26734->v) * G17_26713); Value r_26736 = Value(function(w3015, "r", 1, {world_26717, Value(reinterpret_cast<uint64_t>(i_26734), 0)}, 2)); Value t_26737 = ({ const Value t49454[] = {K_26712, Value(X_26735), Value((X_26735 + G17_26713))}; call(G.homeAt_373, undefined, t49454, uint32_t(3)); });
if (truthy(({ const bool t49458 = ((!truthy(t_26737) || less(f3015(Value(0.0), world_26717, i_26734), Value(free4_26715), 1)) || !truthy(({ const Value t49455[] = {Value((X_26735 + (G17_26713 / 2.0))), Value(((G17_26713 / 2.0) + 18.0))}; call(clearOf_26726, undefined, t49455, uint32_t(2)); }))); t49458 ? Value(t49458) : ({ const Value t49456 = around2_26725; ({ const Value t49457[] = {Value(function(w3016, "", 1, {Value(X_26735), Value(G17_26713), rooms2_26716}, 2))}; invoke(t49456, NM(56), SITE(31216), t49457, uint32_t(1)); }); }); }))) {
continue;
}
Value x_26738 = ({ const Value t49459[] = {Value(X_26735), Value(z_26728)}; call(PX_26720, undefined, t49459, uint32_t(2)); }); Value y_26739 = add(({ const Value t49460[] = {({ const Value t49461 = world_26717; ({ const Value t49462[] = {Value((X_26735 + (G17_26713 / 2.0)))}; invoke(t49461, NM(42), SITE(31217), t49462, uint32_t(1)); }); }), Value(z_26728)}; call(PY_26721, undefined, t49460, uint32_t(2)); }), Value(2.0));
(void)({ const Value t49463[] = {K_26712, ({ Value t49464 = get(draw4_26714, NM(65), SITE(31218)); add(t49464, i_26734->v); }), x_26738, y_26739, Value(m3_26729), listed({Value((-6.0)), Value(130.0), Value((G17_26713 + 8.0)), Value(2.0)}), Value(function(w3017, "", 2, {ink2_26733, draw4_26714, r_26736, Value(reinterpret_cast<uint64_t>(i_26734), 0), Value(G17_26713), Value(X_26735)}, 2)), Value(function(w3018, "", 1, {x_26738, y_26739, Value(m3_26729), ink2_26733}, 2))}; call(G.kept4_1931, undefined, t49463, uint32_t(8)); });
}
} }
return undefined;
}
// shoals 85067
Value f3032(Value K_26825) { Globals& G = *now_; 
const Value t49720 = K_26825; needObject(t49720); Value c2_26826 = get(t49720, NM(159), SITE(31339)); Value css12_26827 = get(t49720, NM(262), SITE(31340)); Value mixc17_26828 = get(t49720, NM(263), SITE(31341)); Value L3_26829 = get(t49720, NM(191), SITE(31342)); Value PX_26830 = get(t49720, NM(322), SITE(31343)); Value PY_26831 = get(t49720, NM(323), SITE(31344)); Value f3_26832 = get(t49720, NM(201), SITE(31345)); Value dz_26833 = get(t49720, NM(313), SITE(31346)); Value box10_26834 = get(t49720, NM(112), SITE(31347)); Value right_26835 = get(t49720, NM(326), SITE(31348)); Value sd_26836 = get(get(K_26825, NM(149), SITE(31349)), NM(136), SITE(31350));
if (less(get(L3_26829, NM(292), SITE(31351)), Value(0.02), 0)) {
return undefined;
}
Value pale2_26837 = ({ const Value t49721[] = {({ const Value t49722 = L3_26829; ({ const Value t49723[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t49722, NM(296), SITE(31352), t49723, uint32_t(1)); }); }), get(L3_26829, NM(302), SITE(31353)), Value(0.25)}; call(mixc17_26828, undefined, t49721, uint32_t(3)); }); Value dark5_26838 = ({ const Value t49724[] = {({ const Value t49725 = L3_26829; ({ const Value t49726[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t49725, NM(296), SITE(31354), t49726, uint32_t(1)); }); }), get(L3_26829, NM(79), SITE(31355)), Value(0.2)}; call(mixc17_26828, undefined, t49724, uint32_t(3)); });
{ Box* e_26839 = box(Value(0.0));
for (bool t49727 = false;; t49727 = true) { if (t49727) { e_26839 = box(e_26839->v); (e_26839->v = Value((num(e_26839->v) + 1.0)));
 } if (!less(e_26839->v, Value(7.0), 0)) break;
{
double z_26840 = (150.0 * Jpow(1.42, num(e_26839->v))); double G17_26841 = (z_26840 * 0.95); double m3_26842 = (num(f3_26832) / num(add(Value(z_26840), dz_26833))); Value y_26843 = ({ const Value t49728[] = {Value(0.0), Value(z_26840)}; call(PY_26831, undefined, t49728, uint32_t(2)); });
if ((less(y_26843, get(K_26825, NM(320), SITE(31356)), 1) || less(y_26843, add(get(K_26825, NM(656), SITE(31357)), Value(2.0)), 0))) {
continue;
}
{ Box* i_26844 = box(Value(std::floor((((({ Value t49731 = get(box10_26834, NM(7), SITE(31358)); (num(t49731) - num(({ const Value t49730[] = {Value(0.0), Value(z_26840)}; call(PX_26830, undefined, t49730, uint32_t(2)); }))); }) / m3_26842) - G17_26841) / G17_26841))));
for (bool t49729 = false;; t49729 = true) { if (t49729) { i_26844 = box(i_26844->v); (i_26844->v = Value((num(i_26844->v) + 1.0)));
 } if (!({ Value t49733 = i_26844->v; less(t49733, Value(((((num(right_26835) - num(({ const Value t49732[] = {Value(0.0), Value(z_26840)}; call(PX_26830, undefined, t49732, uint32_t(2)); }))) / m3_26842) + G17_26841) / G17_26841)), 2); })) break;
{

if (less(f3033(0.0, sd_26836, e_26839, i_26844), Value(0.62), 1)) {
continue;
}
double X_26846 = (num(({ Value t49734 = i_26844->v; add(t49734, f3033(1.0, sd_26836, e_26839, i_26844)); })) * G17_26841); double a2_26847 = ({ double t49738 = ({ double t49737 = ({ Value t49735 = get(L3_26829, NM(292), SITE(31359)); (num(t49735) * (less(f3033(2.0, sd_26836, e_26839, i_26844), Value(0.55), 0) ? 0.3 : 0.26)); }); (t49737 * num(({ const Value t49736[] = {K_26825, Value(X_26846), TX(233)}; call(G.share4_2762, undefined, t49736, uint32_t(3)); }))); }); (t49738 * (1.0 - (0.5 * num(get(get(K_26825, NM(150), SITE(31360)), NM(206), SITE(31361)))))); });
if ((a2_26847 < 0.02)) {
continue;
}
Value x_26848 = ({ const Value t49739[] = {Value(X_26846), Value(z_26840)}; call(PX_26830, undefined, t49739, uint32_t(2)); }); double w_26849 = ((G17_26841 * m3_26842) * (0.3 + (0.4 * num(f3033(3.0, sd_26836, e_26839, i_26844))))); double h4_26850 = Jmax(1.0, ({ double t49741 = (num(({ const Value t49740[] = {Value(0.0), Value((z_26840 * 0.86))}; call(PY_26831, undefined, t49740, uint32_t(2)); })) - num(y_26843)); (t49741 * (0.5 + (0.7 * num(f3033(4.0, sd_26836, e_26839, i_26844))))); }));
(void)({ const Value t49743 = ({ const Value t49742[] = {(less(f3033(2.0, sd_26836, e_26839, i_26844), Value(0.55), 0) ? pale2_26837 : dark5_26838), Value(a2_26847)}; call(css12_26827, undefined, t49742, uint32_t(2)); }); set(c2_26826, NM(27), t49743, SITE(31362)); t49743; });
(void)({ const Value t49744 = c2_26826; invoke(t49744, NM(179), SITE(31363), nullptr, uint32_t(0)); });
(void)({ const Value t49745 = c2_26826; ({ const Value t49746[] = {x_26848, y_26843, Value(w_26849), Value(h4_26850), Value(0.0), Value(0.0), Value(G.TAU43_2725)}; invoke(t49745, NM(180), SITE(31364), t49746, uint32_t(7)); }); });
(void)({ const Value t49747 = c2_26826; ({ const Value t49748[] = {add(x_26848, Value((w_26849 * (0.5 - num(f3033(5.0, sd_26836, e_26839, i_26844)))))), add(y_26843, Value((h4_26850 * 0.5))), Value((w_26849 * 0.7)), Value((h4_26850 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU43_2725)}; invoke(t49747, NM(180), SITE(31365), t49748, uint32_t(7)); }); });
(void)({ const Value t49749 = c2_26826; invoke(t49749, NM(181), SITE(31366), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 87065
Value w3088(const Call& c) { (void)c;   const Value G17_27344 = c.fn->held_()[0];  Value __27372 = c[0]; Value e_27373 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_27373) * (num(G17_27344) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_27373) * (num(G17_27344) - 0.2)) / 24.0))), Value(0.95)})});
}
// function 90664
Value w3140(const Call& c) { Globals& G = *now_; (void)c;   const Value t_27905 = c.fn->held_()[0]; const Value X_27903 = c.fn->held_()[1]; const Value back5_27908 = c.fn->held_()[2];  Value g_27926 = c[0]; 
double q2_27927 = (num(t_27905) - num(get(g_27926, NM(152), SITE(32658))));
return Value(((({ double t52107 = (num(get(g_27926, NM(8), SITE(32659))) * q2_27927); (t52107 - (((G.G8_2894 / 2.0) * q2_27927) * q2_27927)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t52108 = get(g_27926, NM(113), SITE(32660)); add(t52108, Value((num(get(g_27926, NM(7), SITE(32661))) * q2_27927))); })) - num(X_27903)))), back5_27908, 0)));
}
// function 92986
Value w3238(const Call& c) { Globals& G = *now_; (void)c;   const Value X_28646 = c.fn->held_()[0]; const Value d_28647 = c.fn->held_()[1]; const Value a2_28638 = c.fn->held_()[2]; const Value Q5_28568 = c.fn->held_()[3]; const double z_28637 = num(c.fn->held_()[4]); const Value K_28567 = c.fn->held_()[5]; const Value j_28648 = c.fn->held_()[6]; const double zz_28649 = num(c.fn->held_()[7]); const Value L3_28571 = c.fn->held_()[8]; const double m3_28639 = num(c.fn->held_()[9]);   
{ Box* e_28650 = box(Value(0.0));
for (bool t53761 = false;; t53761 = true) { if (t53761) { e_28650 = box(e_28650->v); (e_28650->v = Value((num(e_28650->v) + 1.0)));
 } if (!less(e_28650->v, Value(3.0), 0)) break;
{
double C6_28651 = (num(X_28646) - ((num(d_28647) * num(e_28650->v)) * 9.7));
if (((C6_28651 < (num(a2_28638) - 2.0)) || less(Value(C6_28651), add(({ const Value t53762 = Q5_28568; ({ const Value t53763[] = {Value(z_28637)}; invoke(t53762, NM(126), SITE(33821), t53763, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t53764[] = {K_28567, glue({TX(2209), Value((equal(e_28650->v, Value(0.0)) ? 1.0 : (equal(e_28650->v, Value(2.0)) ? 2.0 : 0.0))), TX(583), j_28648}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t53765 = K_28567; ({ const Value t53766[] = {Value(C6_28651), Value(zz_28649)}; invoke(t53765, NM(322), SITE(33822), t53766, uint32_t(2)); }); }), ({ const Value t53767 = K_28567; ({ const Value t53768[] = {add(({ const Value t53769 = Q5_28568; ({ const Value t53770[] = {Value(C6_28651)}; invoke(t53769, NM(391), SITE(33823), t53770, uint32_t(1)); }); }), Value(0.3)), Value(zz_28649)}; invoke(t53767, NM(323), SITE(33824), t53768, uint32_t(2)); }); }), Value(({ Value t53771 = get(K_28567, NM(201), SITE(33825)); (num(t53771) / num(add(Value(zz_28649), get(K_28567, NM(313), SITE(33826))))); })), Value(function(w3239, "", 1, {Value(reinterpret_cast<uint64_t>(e_28650), 0), j_28648}, 2)), get(L3_28571, NM(223), SITE(33827)), made(SHAPE(491), {Value(less(d_28647, Value(0.0), 0))})}; call(G.lay_6823, undefined, t53764, uint32_t(11)); });
}
} }
(void)({ m3_28639; undefined; });
return undefined;
}
// function 92990
Value w3239(const Call& c) { (void)c;   Box* e_28650 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_28648 = c.fn->held_()[1];  Value B13_28652 = c[0]; 
return f3266(B13_28652, (equal(e_28650->v, Value(0.0)) ? 1.0 : (equal(e_28650->v, Value(2.0)) ? (-1.0) : 0.0)), j_28648);
}
// X 93923
Value f3345(Value p_29280, Value K_29250) { 
return ({ const Value t55506 = K_29250; ({ const Value t55507[] = {element(p_29280, 0.0), element(p_29280, 1.0)}; invoke(t55506, NM(322), SITE(34837), t55507, uint32_t(2)); }); });
}
// edgeOf2 95147
Value f3434(Value K_29959, Value q2_29960, Value S37_29961, double k_29962) { Globals& G = *now_; 
Value X_29963 = element(get(q2_29960, NM(1619), SITE(35630)), k_29962); Value o_29964 = element(get(S37_29961, NM(142), SITE(35631)), k_29962); double m3_29965 = ({ Value t56811 = get(K_29959, NM(201), SITE(35632)); (num(t56811) / num(({ Value t56810 = G.Z0_3064; add(t56810, get(K_29959, NM(313), SITE(35633))); }))); }); const Value t56813 = ({ const Value t56812[] = {K_29959, X_29963}; call(G.quadOf_3092, undefined, t56812, uint32_t(2)); }); needObject(t56813); Value p_29966 = get(t56813, NM(253), SITE(35634)); Value P15_29967 = ({ Arr* t56814 = array(4); t56814->push(K_29959); spread(t56814, ({ const Value t56815[] = {G.Z0_3064, Value(0.0)}; call(p_29966, undefined, t56815, uint32_t(2)); })); t56814->push(Value(m3_29965)); t56814->push(({ const Value t56816 = K_29959; ({ const Value t56817[] = {G.BLACK17_3069, Value(0.7)}; invoke(t56816, NM(262), SITE(35635), t56817, uint32_t(2)); }); })); const Value t56814r = call(G.pen5_2492, undefined, t56814->a, uint32_t(t56814->n)); keep(t56814); t56814r; }); double up6_29968 = (G.HALF3_3067 * num(o_29964));
(void)({ const double t56818 = 0.9; set(get(K_29959, NM(159), SITE(35636)), NM(182), Value(t56818), SITE(35637)); t56818; });
if (((G.HALF3_3067 - up6_29968) > 0.03)) {
(void)f3420(K_29959, P15_29967, 0.0, (G.HALF3_3067 - up6_29968), 1.0);
}
if (({ double t56819 = (G.HALF3_3067 + up6_29968); (t56819 < G.H3_3066); })) {
(void)({ double t56821 = (G.HALF3_3067 + up6_29968); f3420(K_29959, P15_29967, t56821, ({ double t56820 = G.H3_3066; Jmin(t56820, (G.GATE_2898 + up6_29968)); }), (-1.0)); });
}
return undefined;
}
// function 96315
Value w3477(const Call& c) { (void)c;     Value R5_30276 = c[0]; 
return Value((truthy(get(R5_30276, NM(129), SITE(36108))) ? 1.0 : 0.0));
}
// el2 96324
Value f3478(double k_30279, double ox_30280, double oy_30281, Value c2_30203, Value l_30261) { Globals& G = *now_; if (missing(ox_30280)) ox_30280 = 0.0; if (missing(oy_30281)) oy_30281 = 0.0; 
(void)({ const Value t57567 = c2_30203; invoke(t57567, NM(179), SITE(36109), nullptr, uint32_t(0)); });
for (Walk t57568(l_30261); t57568.next();) { const Value t57569 = listOf(t57568.now()); Value x_30282 = element(t57569, 0.0); Value y_30283 = element(t57569, 1.0); Value rx_30284 = element(t57569, 2.0); Value ry_30285 = element(t57569, 3.0);
{
(void)({ const Value t57570 = c2_30203; ({ const Value t57571[] = {({ Value t57572 = add(x_30282, Value((ox_30280 * num(rx_30284)))); add(t57572, Value((num(rx_30284) * k_30279))); }), add(y_30283, Value((oy_30281 * num(ry_30285))))}; invoke(t57570, NM(186), SITE(36110), t57571, uint32_t(2)); }); });
(void)({ const Value t57573 = c2_30203; ({ const Value t57574[] = {add(x_30282, Value((ox_30280 * num(rx_30284)))), add(y_30283, Value((oy_30281 * num(ry_30285)))), Value((num(rx_30284) * k_30279)), Value((num(ry_30285) * k_30279)), Value(0.0), Value(0.0), Value(G.TAU53_3146)}; invoke(t57573, NM(180), SITE(36111), t57574, uint32_t(7)); }); });
}
}
return undefined;
}
// poles 99385
Value f3661(Value K_31636) { Globals& G = *now_; 
const Value t60641 = K_31636; needObject(t60641); Value PX_31637 = get(t60641, NM(322), SITE(37748)); Value PY_31638 = get(t60641, NM(323), SITE(37749)); Value f3_31639 = get(t60641, NM(201), SITE(37750)); Value dz_31640 = get(t60641, NM(313), SITE(37751)); Value world_31641 = get(t60641, NM(149), SITE(37752)); Value c2_31642 = get(t60641, NM(159), SITE(37753)); Value z_31643 = add(get(K_31636, NM(1507), SITE(37754)), Value(3.2)); double m3_31644 = (num(f3_31639) / num(add(z_31643, dz_31640))); double G17_31645 = 31.0; double a2_31646 = std::floor(((num(get(K_31636, NM(147), SITE(37755))) - 40.0) / G17_31645)); double b_31647 = std::ceil((num(add(get(K_31636, NM(148), SITE(37756)), Value(40.0))) / G17_31645)); Value f__31648 = ({ const Value t60642[] = {K_31636}; call(G.near6_2489, undefined, t60642, uint32_t(1)); }); Value wire4_31649 = ({ const Value t60643 = K_31636; ({ const Value t60644[] = {get(K_31636, NM(49), SITE(37757)), Value(0.62)}; invoke(t60643, NM(262), SITE(37758), t60644, uint32_t(2)); }); });
{ Box* i_31653 = box(Value(a2_31646));
for (bool t60645 = false;; t60645 = true) { if (t60645) { i_31653 = box(i_31653->v); (i_31653->v = Value((num(i_31653->v) + 1.0)));
 } if (!less(i_31653->v, Value(b_31647), 2)) break;
{
double X_31654 = ((num(i_31653->v) * G17_31645) + 4.0);
if (!truthy(f3662(X_31654, K_31636))) {
continue;
}
Value P15_31655 = ({ const Value t60646[] = {K_31636, ({ const Value t60647[] = {Value(X_31654), z_31643}; call(PX_31637, undefined, t60647, uint32_t(2)); }), ({ const Value t60648[] = {({ const Value t60649 = world_31641; ({ const Value t60650[] = {Value(X_31654)}; invoke(t60649, NM(42), SITE(37759), t60650, uint32_t(1)); }); }), z_31643}; call(PY_31638, undefined, t60648, uint32_t(2)); }), Value(m3_31644)}; call(G.pen6_3215, undefined, t60646, uint32_t(4)); }); Value q2_31657 = ({ const Value t60651[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__31648, undefined, t60651, uint32_t(1)); }); double H6_31658 = 10.4;
if (truthy(f3662((X_31654 + G17_31645), K_31636))) {
{
Value l_31660 = Value(array()); double dy_31661 = ({ Value t60656 = ({ const Value t60652 = world_31641; ({ const Value t60653[] = {Value((X_31654 + G17_31645))}; invoke(t60652, NM(42), SITE(37760), t60653, uint32_t(1)); }); }); (num(t60656) - num(({ const Value t60654 = world_31641; ({ const Value t60655[] = {Value(X_31654)}; invoke(t60654, NM(42), SITE(37761), t60655, uint32_t(1)); }); }))); });
for (Walk t60657(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t60657.next();) { const Value t60658 = listOf(t60657.now()); Value h4_31662 = element(t60658, 0.0); Value sag_31663 = element(t60658, 1.0);
{
Value w_31664 = Value(array());
{ double e_31665 = 0.0;
for (; (e_31665 <= 6.0); (e_31665 = (e_31665 + 1.0))) {
{
double u_31666 = (e_31665 / 6.0);
(void)({ const Value t60660 = w_31664; ({ const Value t60661[] = {listed({Value((u_31666 * G17_31645)), Value(({ Value t60662 = add(h4_31662, Value((dy_31661 * u_31666))); (num(t60662) - (((num(sag_31663) * 4.0) * u_31666) * (1.0 - u_31666))); }))})}; invoke(t60660, NM(2), SITE(37762), t60661, uint32_t(1)); }); });
}
} }
(void)({ const Value t60663 = l_31660; ({ const Value t60664[] = {w_31664}; invoke(t60663, NM(2), SITE(37763), t60664, uint32_t(1)); }); });
}
}
(void)({ const Value t60665 = P15_31655; ({ const Value t60666[] = {l_31660, wire4_31649, Value(0.9)}; invoke(t60665, NM(275), SITE(37764), t60666, uint32_t(3)); }); });
if (less(f3663(1.0, world_31641, i_31653), Value(0.7), 0)) {
(void)({ const Value t60667 = P15_31655; ({ const Value t60668[] = {listed({listed({listed({Value((G17_31645 * 0.3)), Value((6.6 + (dy_31661 * 0.3)))}), listed({Value((G17_31645 * 0.34)), Value(5.2)}), listed({Value((G17_31645 * 0.42)), Value(4.4)})})}), wire4_31649, Value(0.7)}; invoke(t60667, NM(275), SITE(37765), t60668, uint32_t(3)); }); });
}
}
}
(void)({ const Value t60669 = P15_31655; ({ const Value t60670[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H6_31658)}), listed({Value(0.11), Value(H6_31658)}), listed({Value(0.17), Value(0.0)})}), q2_31657}; invoke(t60669, NM(274), SITE(37766), t60670, uint32_t(2)); }); });
(void)({ const Value t60671 = P15_31655; ({ const Value t60672[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t60673[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__31648, undefined, t60673, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_31644)))}; invoke(t60671, NM(275), SITE(37767), t60672, uint32_t(3)); }); });
if (less(f3663(2.0, world_31641, i_31653), Value(0.55), 0)) {
{
(void)({ const Value t60674 = P15_31655; ({ const Value t60675[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t60676[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__31648, undefined, t60676, uint32_t(1)); })}; invoke(t60674, NM(112), SITE(37768), t60675, uint32_t(5)); }); });
(void)({ const Value t60677 = P15_31655; ({ const Value t60678[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t60679[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__31648, undefined, t60679, uint32_t(1)); })}; invoke(t60677, NM(112), SITE(37769), t60678, uint32_t(5)); }); });
}
}
(void)({ const Value t60680 = P15_31655; ({ const Value t60681[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t60682[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__31648, undefined, t60682, uint32_t(1)); }), Value(false)}; invoke(t60680, NM(112), SITE(37770), t60681, uint32_t(6)); }); });
if (less(f3663(3.0, world_31641, i_31653), Value(0.4), 0)) {
(void)({ const Value t60683[] = {K_31636, P15_31655, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t60684[] = {listed({TX(2345), TX(2346), TX(2347), TX(2348), TX(2349), TX(2350)}), f3663(4.0, world_31641, i_31653)}; call(G.pickOf3_3279, undefined, t60684, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(567), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate4_3230, undefined, t60683, uint32_t(9)); });
}
if (less(f3663(5.0, world_31641, i_31653), Value(0.6), 0)) {
{
(void)({ const Value t60685 = P15_31655; ({ const Value t60686[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_31657, Value(1.4)}; invoke(t60685, NM(275), SITE(37771), t60686, uint32_t(3)); }); });
if (less(({ const Value t60687[] = {K_31636}; call(G.eve3_3224, undefined, t60687, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t60688[] = {K_31636, ({ const Value t60689 = P15_31655; ({ const Value t60690[] = {Value(1.2)}; invoke(t60689, NM(113), SITE(37772), t60690, uint32_t(1)); }); }), ({ const Value t60691 = P15_31655; ({ const Value t60692[] = {Value(5.6)}; invoke(t60691, NM(270), SITE(37773), t60692, uint32_t(1)); }); }), Value((3.0 * m3_31644)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t60693[] = {K_31636}; call(G.eve3_3224, undefined, t60693, uint32_t(1)); }))))}; call(G.glow3_2493, undefined, t60688, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 99745
Value w3701(const Call& c) { (void)c;   const double a2_31866 = num(c.fn->held_()[0]); const double w_31867 = num(c.fn->held_()[1]);  Value __31888 = c[0]; Value e_31889 = c[1]; 
return listed({listed({Value(((a2_31866 + 0.5) + ((num(e_31889) * w_31867) * 0.055))), Value(0.0)}), listed({Value(((a2_31866 + 0.62) + ((num(e_31889) * w_31867) * 0.055))), Value(1.0)})});
}
// function 104963
Value w3850(const Call& c) { (void)c;   const Value r_33185 = c.fn->held_()[0]; Box* m3_33244 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_33166 = c.fn->held_()[2]; Box* i_33184 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_33180 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_33182 = c.fn->held_()[5];  Value e_33246 = c[0]; 
return f3849(add(e_33246, Value((40.0 * num(m3_33244->v)))), sd_33166, i_33184, j_33180, side7_33182);
}
// pier 105154
Value f3890(Value sc_33529, Value L3_33530, Value F6_33531, Value R4_33532, Value b_33533, Value s2_33534, double deep4_33535, Value out10_33536) { Globals& G = *now_; 
Value p_33537 = ({ const Value t64763[] = {s2_33534}; call(F6_33531, undefined, t64763, uint32_t(1)); }); double bed3_33538 = num(({ const Value t64764 = global(NM(14), SITE(39883)); ({ Arr* t64765 = array(1); spread(t64765, ({ const Value t64766 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t64767[] = {Value(function(w3891, "", 1, {p_33537, sc_33529, s2_33534}, 2))}; invoke(t64766, NM(16), SITE(39884), t64767, uint32_t(1)); }); })); const Value t64765r = invoke(t64764, NM(251), SITE(39885), t64765->a, uint32_t(t64765->n)); keep(t64765); t64765r; }); })); Value sea_33539 = (truthy(get(b_33533, NM(398), SITE(39887))) ? Value(0.0) : ({ const Value t64768 = sc_33529; ({ const Value t64769[] = {s2_33534, Value(40.0), Value(bed3_33538)}; invoke(t64768, NM(1506), SITE(39886), t64769, uint32_t(3)); }); })); double low9_33540 = (equal(sea_33539, null) ? bed3_33538 : Jmax(bed3_33538, num(sea_33539))); Value H6_33541 = get(p_33537, NM(220), SITE(39888)); double l_33542 = ((-num(get(p_33537, NM(1698), SITE(39889)))) + 0.9); double r_33543 = (num(get(p_33537, NM(1714), SITE(39890))) - 0.9); double W9_33544 = (r_33543 - l_33542); double tall2_33545 = ((num(H6_33541) - low9_33540) - deep4_33535); bool wide4_33546 = (W9_33544 > 12.0); double one9_33547 = (wide4_33546 ? 1.5 : (W9_33544 * 0.62)); Value X_33548 = (wide4_33546 ? ({ Arr* t64770 = array(3); t64770->push(Value((l_33542 + 1.6))); spread(t64770, ((W9_33544 > 20.0) ? listed({Value(((l_33542 + r_33543) / 2.0))}) : Value(array()))); t64770->push(Value((r_33543 - 1.6))); Value{t64770}; }) : listed({Value(((l_33542 + r_33543) / 2.0))})); Value T5_33549 = ({ const Value t64771[] = {Value((tall2_33545 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp4_255, undefined, t64771, uint32_t(3)); }); double grow3_33550 = (1.0 + (num(({ const Value t64772[] = {Value((tall2_33545 / 90.0))}; call(G.clamp4_255, undefined, t64772, uint32_t(1)); })) * 0.5));

double foot8_33553 = ((low9_33540 - num(H6_33541)) - 3.0);
for (Walk t64773(X_33548); t64773.next();) { Value x_33580 = t64773.now();
(void)({ double t64774 = (num(x_33580) - (one9_33547 / 2.0)); Value t64775 = add(x_33580, Value((one9_33547 / 2.0))); f3893(t64774, t64775, foot8_33553, ((-deep4_33535) - (wide4_33546 ? 1.1 : 0.9)), T5_33549, G.CONCRETE2_3507, grow3_33550, F6_33531, s2_33534, R4_33532, H6_33541, out10_33536, L3_33530); });
}
(void)({ Value t64776 = add(T5_33549, Value(0.4)); f3893((l_33542 + (wide4_33546 ? 0.2 : (W9_33544 * 0.06))), Value((r_33543 - (wide4_33546 ? 0.2 : (W9_33544 * 0.06)))), ((-deep4_33535) - (wide4_33546 ? 1.1 : 0.9)), (-deep4_33535), t64776, G.CONCRETE2_3507, MISSING, F6_33531, s2_33534, R4_33532, H6_33541, out10_33536, L3_33530); });
if (!equal(sea_33539, null)) {
for (Walk t64777(X_33548); t64777.next();) { Value x_33581 = t64777.now();
{
double y_33582 = (low9_33540 - num(H6_33541));
(void)({ double t64778 = ((num(x_33581) - (one9_33547 / 2.0)) - 0.8); Value t64779 = add(add(x_33581, Value((one9_33547 / 2.0))), Value(0.8)); Value t64780 = add(T5_33549, Value(1.8)); f3893(t64778, t64779, (y_33582 - 1.0), (y_33582 + 0.7), t64780, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F6_33531, s2_33534, R4_33532, H6_33541, out10_33536, L3_33530); });
}
}
}
return undefined;
}
// tone3 106872
Value f4057(Value c2_34563, Value i_34564, double j_34565, double y_34566, Value B13_34528, double sd_34532) { Globals& G = *now_; 
return ({ const Value t66579[] = {c2_34563, Value(({ double t66583 = ({ double t66582 = (1.0 - (num(get(B13_34528, NM(1742), SITE(41225))) / 2.0)); (t66582 + ({ Value t66581 = get(B13_34528, NM(1742), SITE(41226)); (num(t66581) * num(({ const Value t66580[] = {Value(sd_34532), add(Value(1211.0), i_34564), Value(j_34565)}; call(G.hash_259, undefined, t66580, uint32_t(3)); }))); })); }); (t66583 * f4056(y_34566, B13_34528)); }))}; call(G.dim6_3610, undefined, t66579, uint32_t(2)); });
}
// F6 106990
Value f4071(Value s2_34711, Value C6_34677, Value sc_34669, Value out10_34671) { 
Value p_34712 = ({ const Value t67161 = C6_34677; ({ const Value t67162[] = {s2_34711}; invoke(t67161, NM(196), SITE(41487), t67162, uint32_t(1)); }); });
if (!truthy(p_34712)) {
(void)({ const Value t67163 = C6_34677; ({ const Value t67164[] = {s2_34711, (p_34712 = ({ const Value t67165 = sc_34669; ({ const Value t67166[] = {s2_34711, out10_34671}; invoke(t67165, NM(193), SITE(41488), t67166, uint32_t(2)); }); }))}; invoke(t67163, NM(199), SITE(41489), t67164, uint32_t(2)); }); });
}
return p_34712;
}
// function 112551
Value w4289(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_36374 = c.fn->held_()[0];  Value q2_36386 = c[0]; 
return Value(less(({ const Value t69679[] = {Value((num(get(q2_36386, NM(202), SITE(43147))) - num(h4_36374)))}; call(G.abs10_3766, undefined, t69679, uint32_t(1)); }), Value(0.5), 0));
}
// faces2 112585
Value f4298(Value f3_36400, Value card4_36401, Value put7_36402, Value tone3_36403, Value V4_36404, Value cut3_36405) { Globals& G = *now_; if (missing(V4_36404)) V4_36404 = construct(G.Walls_3788, nullptr, uint32_t(0)); if (missing(cut3_36405)) cut3_36405 = null; 
Value c0_36406 = (truthy(cut3_36405) ? element(cut3_36405, 0.0) : Value((-1000000000.0))); Value c1_36407 = (truthy(cut3_36405) ? element(cut3_36405, 1.0) : Value(1000000000.0));
double W9_36410 = ({ Value t69680 = get(card4_36401, NM(255), SITE(43150)); (num(t69680) - num(get(card4_36401, NM(254), SITE(43151)))); }); double T5_36411 = ({ Value t69681 = get(card4_36401, NM(257), SITE(43152)); (num(t69681) - num(get(card4_36401, NM(256), SITE(43153)))); }); Value U2_36412 = Value(function(w4303, "U2", 2, {card4_36401, Value(W9_36410), Value(T5_36411)}, 2));
for (Walk t69682(get(f3_36400, NM(203), SITE(43154))); t69682.next();) { Value s2_36422 = t69682.now();
{
Box* at15_36428 = box();
Box* ex_36429 = box();
Box* eb_36430 = box();
Box* col_36433 = box();
Box* B13_36434 = box();
Box* D10_36435 = box();
Box* over22_36440 = box();
Value roof5_36423 = Value(function(w4304, "roof5", 2, {c0_36406, c1_36407, s2_36422, Value(reinterpret_cast<uint64_t>(D10_36435), 0), Value(reinterpret_cast<uint64_t>(B13_36434), 0), Value(reinterpret_cast<uint64_t>(col_36433), 0), tone3_36403, Value(reinterpret_cast<uint64_t>(over22_36440), 0), cut3_36405, card4_36401, Value(reinterpret_cast<uint64_t>(ex_36429), 0), Value(reinterpret_cast<uint64_t>(eb_36430), 0), U2_36412, V4_36404, Value(reinterpret_cast<uint64_t>(at15_36428), 0), f3_36400}, 0)); Value hull32_36424 = Value(function(w4314, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B13_36434), 0), Value(reinterpret_cast<uint64_t>(D10_36435), 0), s2_36422, Value(reinterpret_cast<uint64_t>(col_36433), 0), U2_36412, Value(reinterpret_cast<uint64_t>(ex_36429), 0), Value(reinterpret_cast<uint64_t>(eb_36430), 0), V4_36404, Value(reinterpret_cast<uint64_t>(at15_36428), 0)}, 0)); Value ring7_36425 = Value(function(w4320, "ring7", 4, {s2_36422, Value(reinterpret_cast<uint64_t>(B13_36434), 0), Value(reinterpret_cast<uint64_t>(D10_36435), 0), Value(reinterpret_cast<uint64_t>(ex_36429), 0), Value(reinterpret_cast<uint64_t>(eb_36430), 0), V4_36404, Value(reinterpret_cast<uint64_t>(at15_36428), 0)}, 0)); Value round14_36426 = Value(function(w4322, "round14", 3, {Value(reinterpret_cast<uint64_t>(B13_36434), 0), Value(reinterpret_cast<uint64_t>(D10_36435), 0), tone3_36403, U2_36412, card4_36401, V4_36404, Value(reinterpret_cast<uint64_t>(at15_36428), 0), Value(W9_36410), Value(T5_36411), Value(reinterpret_cast<uint64_t>(ex_36429), 0), Value(reinterpret_cast<uint64_t>(eb_36430), 0)}, 0));
if ((less(get(s2_36422, NM(254), SITE(43155)), c1_36407, 3) || less(get(s2_36422, NM(255), SITE(43156)), c0_36406, 2))) {
continue;
}
Value P15_36427 = ({ const Value t69683[] = {s2_36422}; call(put7_36402, undefined, t69683, uint32_t(1)); });
if (!truthy(P15_36427)) {
continue;
}
const Value t69684 = P15_36427; needObject(t69684); at15_36428->v = get(t69684, NM(54), SITE(43157)); ex_36429->v = get(t69684, NM(1787), SITE(43158)); eb_36430->v = get(t69684, NM(1788), SITE(43159)); col_36433->v = ({ const Value t69689 = f4335(s2_36422, card4_36401, tone3_36403); truthy(t69689) ? t69689 : (truthy(get(tone3_36403, NM(351), SITE(43166))) ? get(tone3_36403, NM(366), SITE(43160)) : ({ const Value t69685 = tone3_36403; ({ const Value t69686[] = {({ Value t69687 = get(s2_36422, NM(254), SITE(43161)); add(t69687, Value((0.12 * num(get(s2_36422, NM(4), SITE(43162)))))); }), ({ Value t69688 = get(s2_36422, NM(256), SITE(43163)); add(t69688, Value((0.4 * num(get(s2_36422, NM(202), SITE(43164)))))); })}; invoke(t69685, NM(959), SITE(43165), t69686, uint32_t(2)); }); })); }); B13_36434->v = get(s2_36422, NM(126), SITE(43167)); D10_36435->v = get(s2_36422, NM(900), SITE(43168)); Value r_36436 = get(s2_36422, NM(278), SITE(43169)); Value side7_36437 = ({ const Value t69690[] = {s2_36422, col_36433->v, tone3_36403}; call(G.flank3_3792, undefined, t69690, uint32_t(3)); }); Value rc_36438 = (truthy(r_36436) ? ({ const Value t69695 = f4335(r_36436, card4_36401, tone3_36403); truthy(t69695) ? t69695 : ({ const Value t69691 = tone3_36403; ({ const Value t69692[] = {Value((num(({ Value t69693 = get(r_36436, NM(254), SITE(43170)); add(t69693, get(r_36436, NM(255), SITE(43171))); })) / 2.0)), ({ Value t69694 = get(r_36436, NM(256), SITE(43172)); add(t69694, Value((0.3 * num(get(r_36436, NM(202), SITE(43173)))))); })}; invoke(t69691, NM(959), SITE(43174), t69692, uint32_t(2)); }); }); }) : ({ const Value t69705 = ({ Value t69697; t69697 = ({ const Value t69698 = get(s2_36422, NM(1206), SITE(43175)); if (t69698.none()) goto L69696; get(t69698, NM(159), SITE(43176)); }); L69696: t69697; }); truthy(t69705) ? t69705 : (truthy(({ const Value t69704 = ({ const Value t69700 = get(s2_36422, NM(1783), SITE(43178)); !truthy(t69700) ? t69700 : get(tone3_36403, NM(1685), SITE(43179)); }); !truthy(t69704) ? t69704 : Value(({ Value t69703 = ({ const Value t69701[] = {col_36433->v}; call(G.lum_3771, undefined, t69701, uint32_t(1)); }); less(t69703, Value((1.3 * num(({ const Value t69702[] = {get(tone3_36403, NM(1685), SITE(43180))}; call(G.lum_3771, undefined, t69702, uint32_t(1)); })))), 1); })); })) ? get(tone3_36403, NM(1685), SITE(43177)) : ({ const Value t69699[] = {col_36433->v, Value(0.72)}; call(G.dark3_3799, undefined, t69699, uint32_t(2)); })); }));

over22_36440->v = Value(array());

if (truthy(({ const Value t69706 = cut3_36405; !truthy(t69706) ? t69706 : Value(!equal(get(s2_36422, NM(57), SITE(43181)), TX(2503))); }))) {
{
double m3_36624 = (num(({ Value t69707 = get(s2_36422, NM(254), SITE(43182)); add(t69707, get(s2_36422, NM(255), SITE(43183))); })) / 2.0);
if ((less(Value(m3_36624), c0_36406, 0) || less(Value(m3_36624), c1_36407, 3))) {
continue;
}
}
}
if (equal(get(s2_36422, NM(57), SITE(43184)), TX(1946))) {
{
(void)({ const Value t69708[] = {get(s2_36422, NM(253), SITE(43185)), s2_36422, get(s2_36422, NM(284), SITE(43186))}; call(round14_36426, undefined, t69708, uint32_t(3)); });
if (truthy(get(P15_36427, NM(953), SITE(43187)))) {
{
Value g_36625 = ({ const Value t69709[] = {get(s2_36422, NM(253), SITE(43188)), add(get(s2_36422, NM(256), SITE(43189)), Value(0.1))}; call(G.span5_3768, undefined, t69709, uint32_t(2)); });
if (truthy(g_36625)) {
(void)({ const Value t69710[] = {Value(({ Value t69711 = element(g_36625, 1.0); (num(t69711) - num(element(g_36625, 0.0))); })), Value(({ Value t69712 = get(s2_36422, NM(256), SITE(43190)); (num(t69712) - num(get(P15_36427, NM(953), SITE(43191)))); })), get(s2_36422, NM(256), SITE(43192)), (truthy(get(P15_36427, NM(364), SITE(43196))) ? ({ const Value t69713[] = {({ const Value t69714 = get(s2_36422, NM(159), SITE(43193)); truthy(t69714) ? t69714 : get(tone3_36403, NM(933), SITE(43194)); }), Value(0.8)}; call(G.dark3_3799, undefined, t69713, uint32_t(2)); }) : get(tone3_36403, NM(933), SITE(43195)))}; call(ring7_36425, undefined, t69710, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_36422, NM(57), SITE(43197)), TX(2504))) {
(void)call(hull32_36424, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_36422, NM(57), SITE(43198)), TX(725))) {
{
Value g_36626 = ({ const Value t69715[] = {({ const double t69717 = (({ Value t69716 = get(s2_36422, NM(4), SITE(43199)); (num(t69716) - num(get(s2_36422, NM(13), SITE(43200)))); }) / 2.0); truthy(t69717) ? Value(t69717) : get(s2_36422, NM(4), SITE(43201)); }), Value(0.0), Value((num(D10_36435->v) / 2.0))}; call(G.clamp4_255, undefined, t69715, uint32_t(3)); });
(void)({ const Value t69718[] = {({ Obj* t69719 = object(4); copyInto(t69719, s2_36422); t69719->put(NM(214), Value(({ Value t69720 = get(s2_36422, NM(214), SITE(43202)); Jmax(num(t69720), (0.36 * num(get(s2_36422, NM(202), SITE(43203))))); }))); t69719->put(NM(1772), Value(({ Value t69721 = get(s2_36422, NM(1772), SITE(43204)); Jmax(num(t69721), (0.36 * num(get(s2_36422, NM(202), SITE(43205))))); }))); t69719->put(NM(576), g_36626); Value{t69719}; }), null}; call(roof5_36423, undefined, t69718, uint32_t(2)); });
Value e_36627 = ({ const Value t69724 = ({ const Value t69722 = f4299(get(s2_36422, NM(253), SITE(43206)), cut3_36405, c0_36406, c1_36407); !truthy(t69722) ? t69722 : Value(less(get(P15_36427, NM(953), SITE(43207)), Value(0.3), 1)); }); !truthy(t69724) ? t69724 : ({ const Value t69723[] = {get(s2_36422, NM(253), SITE(43208)), add(get(s2_36422, NM(256), SITE(43209)), Value(0.15))}; call(G.span5_3768, undefined, t69723, uint32_t(2)); }); });
if (truthy(e_36627)) {
{
Value d_36628 = get(P15_36427, NM(953), SITE(43210)); double w_36629 = (0.8 * num(d_36628)); Value y12_36630 = add(get(s2_36422, NM(256), SITE(43211)), Value(0.05)); double y_36631 = (num(y12_36630) - num(d_36628)); Value c2_36632 = ({ const Value t69725 = get(tone3_36403, NM(272), SITE(43212)); truthy(t69725) ? t69725 : col_36433->v; }); double k_36633 = 0.62; double h4_36634 = 0.78; Value l_36635 = listed({listed({element(e_36627, 0.0), B13_36434->v}), listed({element(e_36627, 1.0), B13_36434->v}), listed({element(e_36627, 1.0), add(B13_36434->v, D10_36435->v)}), listed({element(e_36627, 0.0), add(B13_36434->v, D10_36435->v)})}); Value o_36636 = listed({listed({Value((num(element(e_36627, 0.0)) - w_36629)), Value((num(B13_36434->v) - w_36629))}), listed({add(element(e_36627, 1.0), Value(w_36629)), Value((num(B13_36434->v) - w_36629))}), listed({add(element(e_36627, 1.0), Value(w_36629)), add(add(B13_36434->v, D10_36435->v), Value(w_36629))}), listed({Value((num(element(e_36627, 0.0)) - w_36629)), add(add(B13_36434->v, D10_36435->v), Value(w_36629))})}); Value N8_36637 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})});
{ Box* i_36638 = box(Value(0.0));
for (bool t69726 = false;; t69726 = true) { if (t69726) { i_36638 = box(i_36638->v); (i_36638->v = Value((num(i_36638->v) + 1.0)));
 } if (!less(i_36638->v, Value(4.0), 0)) break;
{
double j_36639 = Jmod(num(add(i_36638->v, Value(1.0))), 4.0);
(void)({ Value t69728 = listed({listed({element(element(l_36635, i_36638->v), 0.0), y12_36630, element(element(l_36635, i_36638->v), 1.0)}), listed({element(element(l_36635, j_36639), 0.0), y12_36630, element(element(l_36635, j_36639), 1.0)}), listed({element(element(o_36636, j_36639), 0.0), Value(y_36631), element(element(o_36636, j_36639), 1.0)}), listed({element(element(o_36636, i_36638->v), 0.0), Value(y_36631), element(element(o_36636, i_36638->v), 1.0)})}); double t69729 = G.ROOF6_3795; Value t69730 = ({ double t69727 = (num(element(element(N8_36637, i_36638->v), 0.0)) * h4_36634); f4333(Value(t69727), k_36633, (num(element(element(N8_36637, i_36638->v), 1.0)) * h4_36634), ex_36429, eb_36430); }); f4336(t69728, t69729, c2_36632, t69730, Value(function(w4340, "", 3, {Value(reinterpret_cast<uint64_t>(i_36638), 0)}, 2)), undefined, V4_36404, at15_36428); });
}
} }
}
}
}
} else {
{
Box* blind_36655 = box();
Value p0_36643 = f4299(get(s2_36422, NM(253), SITE(43213)), cut3_36405, c0_36406, c1_36407);
if (!truthy(p0_36643)) {
continue;
}
Value p_36644 = ({ const Value t69731[] = {p0_36643}; call(G.ccw_3782, undefined, t69731, uint32_t(1)); });
if (!truthy(get(s2_36422, NM(1783), SITE(43214)))) {
(void)({ Value t69733 = Value(function(w4341, "", 0, {Value(reinterpret_cast<uint64_t>(B13_36434), 0)}, 2)); Value t69734 = f4333(Value(0.0), 0.0, (-1.0), ex_36429, eb_36430); f4338(p0_36643, t69733, t69734, ({ const Value t69732 = get(s2_36422, NM(159), SITE(43215)); truthy(t69732) ? t69732 : col_36433->v; }), U2_36412, over22_36440, s2_36422, f3_36400, V4_36404, at15_36428); });
}
for (Walk t69735(({ const Value t69736[] = {p_36644}; call(G.pieces2_3786, undefined, t69736, uint32_t(1)); })); t69735.next();) { Value e2_36657 = t69735.now();
(void)({ Value t69740 = ({ const Value t69737 = e2_36657; ({ const Value t69738[] = {Value(function(w4342, "", 1, {Value(reinterpret_cast<uint64_t>(B13_36434), 0), Value(reinterpret_cast<uint64_t>(D10_36435), 0)}, 2))}; invoke(t69737, NM(16), SITE(43216), t69738, uint32_t(1)); }); }); double t69741 = G.PLAIN5_3796; Value t69742 = ({ const Value t69739[] = {col_36433->v, Value(0.9)}; call(G.dark3_3799, undefined, t69739, uint32_t(2)); }); f4336(t69740, t69741, t69742, f4333(Value(0.0), 0.0, 1.0, ex_36429, eb_36430), undefined, undefined, V4_36404, at15_36428); });
}
Value e_36645 = get(s2_36422, NM(283), SITE(43217)); bool tall2_36646 = (equal(get(s2_36422, NM(1777), SITE(43218)), TX(1870)) || (!truthy(get(s2_36422, NM(137), SITE(43219))) && (((less(get(s2_36422, NM(878), SITE(43220)), Value(2.0), 1) && less(get(s2_36422, NM(4), SITE(43221)), Value(4.0), 1)) && less(D10_36435->v, Value(3.0), 1)) || (((((!truthy(r_36436) && !truthy(get(s2_36422, NM(1206), SITE(43222)))) && ({ Value t69743 = get(s2_36422, NM(13), SITE(43223)); less(t69743, Value((0.8 * num(get(s2_36422, NM(478), SITE(43224))))), 1); })) && ((less(lengthOf(e_36645, SITE(43225)), Value(9.0), 1) || (less(get(s2_36422, NM(202), SITE(43226)), Value(14.0), 1) && less(get(s2_36422, NM(1617), SITE(43227)), Value(6.0), 1))) || (less(get(s2_36422, NM(202), SITE(43228)), Value(30.0), 1) && less(get(s2_36422, NM(4), SITE(43229)), Value(10.0), 1)))) && less(get(s2_36422, NM(4), SITE(43230)), Value(4.0), 1)) && !truthy(({ const Value t69744 = get(f3_36400, NM(203), SITE(43231)); ({ const Value t69745[] = {Value(function(w4343, "", 1, {s2_36422, Value(reinterpret_cast<uint64_t>(B13_36434), 0)}, 2))}; invoke(t69744, NM(56), SITE(43232), t69745, uint32_t(1)); }); }))))));
const Value t69746 = (((!tall2_36646 && less(lengthOf(e_36645, SITE(43233)), Value(1.0), 1)) && less(D10_36435->v, Value(3.0), 1)) ? f4285(s2_36422, D10_36435->v) : G.BARE4_3790); needObject(t69746); Value win3_36647 = get(t69746, NM(298), SITE(43234)); Value y02_36648 = get(t69746, NM(256), SITE(43235)); Value dy_36649 = get(t69746, NM(267), SITE(43236)); Value nc_36650 = get(t69746, NM(1786), SITE(43237));
Value mute_36651 = Value(array());
if (tall2_36646) {
{
for (Walk t69747(({ const Value t69749 = get(f3_36400, NM(260), SITE(43238)); truthy(t69749) ? t69749 : Value(array()); })); t69747.next();) { const Value t69748 = listOf(t69747.now()); Value x_36660 = element(t69748, 0.0); Value y_36661 = element(t69748, 1.0); Value h4_36662 = element(t69748, 2.0);
if ((((less(x_36660, Value((num(get(s2_36422, NM(254), SITE(43239))) - 0.2)), 1) && less(x_36660, add(get(s2_36422, NM(255), SITE(43240)), Value(0.2)), 0)) && less(y_36661, Value((num(get(s2_36422, NM(256), SITE(43241))) - 0.2)), 1)) && less(y_36661, add(get(s2_36422, NM(257), SITE(43242)), Value(0.2)), 0))) {
(void)({ const Value t69750 = mute_36651; ({ const Value t69751[] = {listed({Value((less(y_36661, add(get(s2_36422, NM(256), SITE(43243)), Value(6.5)), 0) ? (-1000000.0) : ((num(y_36661) - (1.1 * num(h4_36662))) - 0.15))), add(add(y_36661, Value((1.1 * num(h4_36662)))), Value(0.15))})}; invoke(t69750, NM(2), SITE(43244), t69751, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t69752 = mute_36651; ({ const Value t69753[] = {Value(function(w4344, "", 2, {}, 2))}; invoke(t69752, NM(68), SITE(43245), t69753, uint32_t(1)); }); });

Value wall5_36653 = Value(function(w4346, "wall5", 3, {side7_36437, mute_36651, Value(reinterpret_cast<uint64_t>(blind_36655), 0), Value(reinterpret_cast<uint64_t>(D10_36435), 0), Value(reinterpret_cast<uint64_t>(ex_36429), 0), Value(reinterpret_cast<uint64_t>(eb_36430), 0), Value(tall2_36646), Value(reinterpret_cast<uint64_t>(B13_36434), 0), s2_36422, U2_36412, c0_36406, c1_36407, win3_36647, nc_36650, y02_36648, dy_36649, V4_36404, Value(reinterpret_cast<uint64_t>(at15_36428), 0), f3_36400, tone3_36403, card4_36401, Value(W9_36410), Value(T5_36411)}, 2));

blind_36655->v = Value((((((((((((!truthy(win3_36647) && !tall2_36646) && !truthy(get(s2_36422, NM(1783), SITE(43246)))) && !truthy(get(P15_36427, NM(364), SITE(43247)))) && less(get(s2_36422, NM(1617), SITE(43248)), Value(3.0), 1)) && less(get(s2_36422, NM(256), SITE(43249)), Value(1.0), 0)) && less(get(s2_36422, NM(202), SITE(43250)), Value(2.6), 1)) && less(get(s2_36422, NM(202), SITE(43251)), Value(8.5), 0)) && less(get(s2_36422, NM(4), SITE(43252)), Value(4.0), 1)) && less(get(s2_36422, NM(4), SITE(43253)), Value(30.0), 0)) && less(D10_36435->v, Value(5.0), 1)) && less(D10_36435->v, Value(30.0), 0)));
{ double i_36737 = 0.0;
for (; ({ double t69755 = i_36737; less(Value(t69755), lengthOf(p_36644, SITE(43254)), 0); }); (i_36737 = (i_36737 + 1.0))) {
{
Value a2_36738 = element(p_36644, i_36737); Value b_36739 = element(p_36644, ({ double t69756 = (i_36737 + 1.0); Jmod(t69756, num(lengthOf(p_36644, SITE(43255)))); })); double dx_36740 = ({ Value t69757 = element(b_36739, 0.0); (num(t69757) - num(element(a2_36738, 0.0))); }); double dy__36741 = ({ Value t69758 = element(b_36739, 1.0); (num(t69758) - num(element(a2_36738, 1.0))); }); double g_36742 = Jhypot(dx_36740, dy__36741);
if (truthy(({ const bool t69759 = (g_36742 < 0.03); t69759 ? Value(t69759) : f4302(a2_36738, b_36739, cut3_36405, c0_36406, c1_36407); }))) {
continue;
}
double nx_36743 = (dy__36741 / g_36742); double ny_36744 = ((-dx_36740) / g_36742); Value q2_36745 = listed({listed({element(a2_36738, 0.0), element(a2_36738, 1.0), B13_36434->v}), listed({element(a2_36738, 0.0), element(a2_36738, 1.0), add(B13_36434->v, D10_36435->v)}), listed({element(b_36739, 0.0), element(b_36739, 1.0), add(B13_36434->v, D10_36435->v)}), listed({element(b_36739, 0.0), element(b_36739, 1.0), B13_36434->v})});
if (less(({ const Value t69760[] = {Value(nx_36743)}; call(G.abs10_3766, undefined, t69760, uint32_t(1)); }), Value(0.86), 1)) {
{
Value e2_36746 = (truthy(({ const Value t69768 = ({ const Value t69766 = ({ const Value t69764 = ({ const Value t69762 = r_36436; !truthy(t69762) ? t69762 : Value(!equal(get(r_36436, NM(57), SITE(43258)), TX(1946))); }); !truthy(t69764) ? t69764 : Value(({ Value t69763 = get(r_36436, NM(576), SITE(43259)); equal(t69763, ({ 0.0; undefined; })); })); }); !truthy(t69766) ? t69766 : Value(({ Value t69765 = get(r_36436, NM(256), SITE(43260)); less(t69765, add(get(s2_36422, NM(256), SITE(43261)), Value(1.0)), 1); })); }); !truthy(t69768) ? t69768 : ({ const Value t69767[] = {r_36436, Value((nx_36743 > 0.0))}; call(G.hips_3800, undefined, t69767, uint32_t(2)); }); })) ? f4345(q2_36745, Value(({ Value t69761 = get(s2_36422, NM(257), SITE(43256)); Jmin(num(t69761), num(add(get(r_36436, NM(256), SITE(43257)), Value(0.02)))); })), (-1.0)) : q2_36745);
if (truthy(e2_36746)) {
(void)f4346(e2_36746, element(a2_36738, 0.0), Value(Jsign(nx_36743)), side7_36437, mute_36651, blind_36655, D10_36435, ex_36429, eb_36430, tall2_36646, B13_36434, s2_36422, U2_36412, c0_36406, c1_36407, win3_36647, nc_36650, y02_36648, dy_36649, V4_36404, at15_36428, f3_36400, tone3_36403, card4_36401, W9_36410, T5_36411);
}
}
} else {
if ((ny_36744 < 0.0)) {
{
if ((less(({ const Value t69769[] = {Value(nx_36743)}; call(G.abs10_3766, undefined, t69769, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_36422, NM(256), SITE(43262)), Value(1.4), 1) && !truthy(get(s2_36422, NM(913), SITE(43263)))))) {
(void)({ double t69771 = G.PLAIN5_3796; Value t69772 = ({ const Value t69770[] = {col_36433->v, Value(0.5)}; call(G.dark3_3799, undefined, t69770, uint32_t(2)); }); f4336(q2_36745, t69771, t69772, f4333(Value(nx_36743), ny_36744, 0.0, ex_36429, eb_36430), undefined, undefined, V4_36404, at15_36428); });
}
}
} else {
if (truthy(({ const Value t69773 = r_36436; !truthy(t69773) ? t69773 : Value((ny_36744 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_36422, NM(1206), SITE(43264)))) {
continue;
} else {
(void)({ double t69776 = ((ny_36744 > 0.97) ? G.PLAIN5_3796 : G.ROOF6_3795); Value t69777 = ({ const Value t69775 = get(tone3_36403, NM(272), SITE(43265)); truthy(t69775) ? t69775 : ((ny_36744 > 0.97) ? (less(get(s2_36422, NM(4), SITE(43267)), Value(2.0), 0) ? ({ const Value t69774[] = {col_36433->v, Value(0.8)}; call(G.dark3_3799, undefined, t69774, uint32_t(2)); }) : get(tone3_36403, NM(681), SITE(43266))) : rc_36438); }); Value t69778 = f4333(Value(nx_36743), ny_36744, 0.0, ex_36429, eb_36430); f4336(q2_36745, t69776, t69777, t69778, Value(function(w4361, "", 3, {Value(reinterpret_cast<uint64_t>(B13_36434), 0)}, 2)), undefined, V4_36404, at15_36428); });
}
}
}
}
}
} }
if (truthy(get(s2_36422, NM(1206), SITE(43268)))) {
{
Value t_36750 = get(s2_36422, NM(1206), SITE(43269)); double o_36751 = 0.45; double xm_36753 = (num(({ Value t69779 = get(s2_36422, NM(254), SITE(43270)); add(t69779, get(s2_36422, NM(255), SITE(43271))); })) / 2.0); Value top3_36754 = get(t_36750, NM(257), SITE(43272)); Value C6_36755 = ({ const Value t69780 = get(tone3_36403, NM(272), SITE(43273)); truthy(t69780) ? t69780 : rc_36438; });
Value ax2_36756 = Value(xm_36753);
for (Walk t69781(get(t_36750, NM(253), SITE(43274))); t69781.next();) { Value q2_36762 = t69781.now();
if (({ Value t69782 = element(q2_36762, 1.0); less(t69782, Value((num(top3_36754) - 0.02)), 1); })) {
(void)(ax2_36756 = element(q2_36762, 0.0));
}
}
Value ax0_36757 = ax2_36756;
for (Walk t69783(listed({listed({get(t_36750, NM(254), SITE(43275)), Value((-1.0))}), listed({get(t_36750, NM(255), SITE(43276)), Value(1.0)})})); t69783.next();) { const Value t69784 = listOf(t69783.now()); Value xx_36763 = element(t69784, 0.0); Value sx_36764 = element(t69784, 1.0);
{
Box* x_36765 = box(xx_36763); Value ax3_36766 = ax0_36757; Value top4_36767 = get(t_36750, NM(257), SITE(43277)); Box* y_36768 = box(Value(f4362(x_36765->v, true, t_36750)));

if ((less(Value(({ Value t69785 = x_36765->v; Jmax(num(t69785), num(ax3_36766)); })), c0_36406, 2) || less(Value(({ Value t69786 = x_36765->v; Jmin(num(t69786), num(ax3_36766)); })), c1_36407, 3))) {
continue;
}
{
Value v_36774 = ({ const Value t69787[] = {ax3_36766, c0_36406, c1_36407}; call(G.clamp4_255, undefined, t69787, uint32_t(3)); }); Value w_36775 = ({ const Value t69788[] = {x_36765->v, c0_36406, c1_36407}; call(G.clamp4_255, undefined, t69788, uint32_t(3)); });
(void)(top4_36767 = f4363(v_36774, xx_36763, t_36750, ax0_36757));
(void)(y_36768->v = f4363(w_36775, xx_36763, t_36750, ax0_36757));
(void)(ax3_36766 = v_36774);
(void)(x_36765->v = w_36775);
}
double g_36770 = ({ const double t69792 = ({ double t69791 = ({ Value t69789 = top4_36767; (num(t69789) - num(y_36768->v)); }); Jhypot(t69791, ({ Value t69790 = ax3_36766; (num(t69790) - num(x_36765->v)); })); }); truthy(t69792) ? t69792 : 1.0; }); Value n3_36771 = ({ double t69796 = ((num(sx_36764) * ({ Value t69793 = top4_36767; (num(t69793) - num(y_36768->v)); })) / g_36770); f4333(Value(t69796), (num(({ const Value t69794[] = {Value(({ Value t69795 = ax3_36766; (num(t69795) - num(x_36765->v)); }))}; call(G.abs10_3766, undefined, t69794, uint32_t(1)); })) / g_36770), 0.0, ex_36429, eb_36430); }); double th2_36772 = 0.22;
(void)({ Value t69797 = listed({listed({x_36765->v, y_36768->v, Value((num(B13_36434->v) - o_36751))}), listed({x_36765->v, y_36768->v, add(add(B13_36434->v, D10_36435->v), Value(o_36751))}), listed({ax3_36766, top4_36767, add(add(B13_36434->v, D10_36435->v), Value(o_36751))}), listed({ax3_36766, top4_36767, Value((num(B13_36434->v) - o_36751))})}); double t69798 = G.ROOF6_3795; f4336(t69797, t69798, C6_36755, n3_36771, Value(function(w4364, "", 3, {Value(reinterpret_cast<uint64_t>(B13_36434), 0), Value(reinterpret_cast<uint64_t>(x_36765), 0), Value(reinterpret_cast<uint64_t>(y_36768), 0)}, 2)), undefined, V4_36404, at15_36428); });
(void)({ Value t69800 = listed({listed({x_36765->v, Value((num(y_36768->v) - th2_36772)), Value((num(B13_36434->v) - o_36751))}), listed({x_36765->v, Value((num(y_36768->v) - th2_36772)), add(add(B13_36434->v, D10_36435->v), Value(o_36751))}), listed({ax3_36766, Value((num(top4_36767) - th2_36772)), add(add(B13_36434->v, D10_36435->v), Value(o_36751))}), listed({ax3_36766, Value((num(top4_36767) - th2_36772)), Value((num(B13_36434->v) - o_36751))})}); double t69801 = G.PLAIN5_3796; Value t69802 = ({ const Value t69799[] = {rc_36438, Value(0.5)}; call(G.dark3_3799, undefined, t69799, uint32_t(2)); }); f4336(t69800, t69801, t69802, f4333(Value(0.0), (-1.0), 0.0, ex_36429, eb_36430), undefined, undefined, V4_36404, at15_36428); });
(void)({ Value t69804 = listed({listed({x_36765->v, Value((num(y_36768->v) - th2_36772)), Value((num(B13_36434->v) - o_36751))}), listed({x_36765->v, y_36768->v, Value((num(B13_36434->v) - o_36751))}), listed({x_36765->v, y_36768->v, add(add(B13_36434->v, D10_36435->v), Value(o_36751))}), listed({x_36765->v, Value((num(y_36768->v) - th2_36772)), add(add(B13_36434->v, D10_36435->v), Value(o_36751))})}); double t69805 = G.PLAIN5_3796; Value t69806 = ({ const Value t69803[] = {rc_36438, Value(0.8)}; call(G.dark3_3799, undefined, t69803, uint32_t(2)); }); f4336(t69804, t69805, t69806, f4333(sx_36764, 0.0, 0.0, ex_36429, eb_36430), undefined, undefined, V4_36404, at15_36428); });
}
}
{
Value q2_36779 = f4299(get(t_36750, NM(253), SITE(43278)), cut3_36405, c0_36406, c1_36407);
if (truthy(q2_36779)) {
(void)({ Value t69807 = Value(function(w4365, "", 0, {Value(reinterpret_cast<uint64_t>(B13_36434), 0), Value(o_36751)}, 2)); f4338(q2_36779, t69807, f4333(Value(0.0), 0.0, (-1.0), ex_36429, eb_36430), rc_36438, U2_36412, over22_36440, s2_36422, f3_36400, V4_36404, at15_36428); });
}
}
if ((less(get(t_36750, NM(254), SITE(43279)), c0_36406, 1) && less(get(t_36750, NM(255), SITE(43280)), c1_36407, 0))) {
(void)({ Value t69811 = ({ const Value t69809 = ({ const Value t69808[] = {listed({listed({get(t_36750, NM(254), SITE(43281)), Value(f4362(get(t_36750, NM(254), SITE(43282)), true, t_36750))}), listed({ax2_36756, top3_36754}), listed({get(t_36750, NM(255), SITE(43283)), Value(f4362(get(t_36750, NM(255), SITE(43284)), true, t_36750))}), listed({ax2_36756, Value((num(top3_36754) - 0.3))})})}; call(G.ccw_3782, undefined, t69808, uint32_t(1)); }); ({ const Value t69810[] = {Value(function(w4366, "", 1, {Value(reinterpret_cast<uint64_t>(B13_36434), 0), Value(reinterpret_cast<uint64_t>(D10_36435), 0), Value(o_36751)}, 2))}; invoke(t69809, NM(16), SITE(43285), t69810, uint32_t(1)); }); }); double t69812 = G.PLAIN5_3796; f4336(t69811, t69812, rc_36438, f4333(Value(0.0), 0.0, 1.0, ex_36429, eb_36430), undefined, undefined, V4_36404, at15_36428); });
}
}
}
if (truthy(r_36436)) {
(void)({ const Value t69813[] = {r_36436, wall5_36653}; call(roof5_36423, undefined, t69813, uint32_t(2)); });
}
if (less(get(P15_36427, NM(953), SITE(43286)), Value(0.05), 1)) {
{
Value y12_36781 = add(get(s2_36422, NM(256), SITE(43287)), Value(0.02)); double y_36782 = (num(y12_36781) - num(get(P15_36427, NM(953), SITE(43288)))); Value c2_36783 = (truthy(get(P15_36427, NM(364), SITE(43292))) ? ({ const Value t69814[] = {({ const Value t69815 = get(s2_36422, NM(159), SITE(43289)); truthy(t69815) ? t69815 : get(tone3_36403, NM(933), SITE(43290)); }), Value(0.8)}; call(G.dark3_3799, undefined, t69814, uint32_t(2)); }) : get(tone3_36403, NM(933), SITE(43291))); Value g_36784 = ({ const Value t69818 = ({ const Value t69817 = ({ const Value t69816[] = {get(s2_36422, NM(253), SITE(43293)), add(get(s2_36422, NM(256), SITE(43294)), Value(0.15))}; call(G.span5_3768, undefined, t69816, uint32_t(2)); }); truthy(t69817) ? t69817 : listed({get(s2_36422, NM(254), SITE(43295)), get(s2_36422, NM(255), SITE(43296))}); }); ({ const Value t69819[] = {Value(function(w4367, "", 1, {c0_36406, c1_36407}, 2))}; invoke(t69818, NM(16), SITE(43297), t69819, uint32_t(1)); }); });
(void)({ Value t69820 = listed({listed({element(g_36784, 0.0), Value(y_36782), B13_36434->v}), listed({element(g_36784, 1.0), Value(y_36782), B13_36434->v}), listed({element(g_36784, 1.0), y12_36781, B13_36434->v}), listed({element(g_36784, 0.0), y12_36781, B13_36434->v})}); double t69821 = G.PLAIN5_3796; f4336(t69820, t69821, c2_36783, f4333(Value(0.0), 0.0, (-1.0), ex_36429, eb_36430), undefined, undefined, V4_36404, at15_36428); });
for (Walk t69822(listed({listed({element(g_36784, 0.0), Value((-1.0))}), listed({element(g_36784, 1.0), Value(1.0)})})); t69822.next();) { const Value t69823 = listOf(t69822.now()); Value x_36786 = element(t69823, 0.0); Value sx_36787 = element(t69823, 1.0);
if ((less(x_36786, c0_36406, 1) && less(x_36786, c1_36407, 0))) {
(void)({ Value t69824 = listed({listed({x_36786, Value(y_36782), B13_36434->v}), listed({x_36786, Value(y_36782), add(B13_36434->v, D10_36435->v)}), listed({x_36786, y12_36781, add(B13_36434->v, D10_36435->v)}), listed({x_36786, y12_36781, B13_36434->v})}); double t69825 = G.PLAIN5_3796; f4336(t69824, t69825, c2_36783, f4333(sx_36787, 0.0, 0.0, ex_36429, eb_36430), undefined, undefined, V4_36404, at15_36428); });
}
}
(void)({ Value t69826 = listed({listed({element(g_36784, 0.0), Value(y_36782), add(B13_36434->v, D10_36435->v)}), listed({element(g_36784, 1.0), Value(y_36782), add(B13_36434->v, D10_36435->v)}), listed({element(g_36784, 1.0), y12_36781, add(B13_36434->v, D10_36435->v)}), listed({element(g_36784, 0.0), y12_36781, add(B13_36434->v, D10_36435->v)})}); double t69827 = G.PLAIN5_3796; f4336(t69826, t69827, c2_36783, f4333(Value(0.0), 0.0, 1.0, ex_36429, eb_36430), undefined, undefined, V4_36404, at15_36428); });
}
}
}
}
}
}
if (truthy(({ const Value t69828 = r_36436; !truthy(t69828) ? t69828 : Value(equal(get(r_36436, NM(57), SITE(43298)), TX(1946))); }))) {
{
(void)({ const double t69829 = 0.0; set(over22_36440->v, NM(55), Value(t69829), SITE(43299)); t69829; });
(void)({ const Value t69830[] = {get(r_36436, NM(253), SITE(43300)), r_36436, Value(false)}; call(round14_36426, undefined, t69830, uint32_t(3)); });
}
}
}
}
return V4_36404;
}
// settle 113172
Value f4408(Value sc_37008, Value i_37009, Value out10_37010, Value p_37011, Value what_37012, Value swim2_37013) { Globals& G = *now_; 
Value f3_37014 = get(i_37009, NM(408), SITE(43876)); Value c2_37015 = get(i_37009, NM(1730), SITE(43877)); Value sg_37016 = get(i_37009, NM(114), SITE(43878)); Value q2_37017 = get(i_37009, NM(595), SITE(43879)); Value H6_37018 = ({ const Value t70581[] = {what_37012}; call(G.hintOf_3808, undefined, t70581, uint32_t(1)); }); Value edge5_37019 = (less(sg_37016, Value(0.0), 0) ? get(p_37011, NM(1698), SITE(43880)) : get(p_37011, NM(1699), SITE(43881)));
(void)f4404(f3_37014);
double wide4_37020 = ({ double t70582 = (-num(get(f3_37014, NM(254), SITE(43882)))); Jmax(t70582, num(get(f3_37014, NM(255), SITE(43883)))); }); Value z0_37021 = (less(sg_37016, Value(0.0), 0) ? add(Value(30.0), get(p_37011, NM(1698), SITE(43884))) : Value(35.6));
Value off3_37022 = Value(Jmax(2.5, (num(get(q2_37017, NM(138), SITE(43885))) - num(z0_37021))));
double room8_37023 = Jmax(4.0, (num(off3_37022) - 3.0));
Box* phi_37024 = box(({ const Value t70583 = get(H6_37018, NM(390), SITE(43886)); !t70583.none() ? t70583 : Value(0.62); }));
if (((wide4_37020 * std::sin(num(phi_37024->v))) > room8_37023)) {
(void)(phi_37024->v = Value(std::asin(num(({ const Value t70584[] = {Value((room8_37023 / wide4_37020))}; call(G.clamp4_255, undefined, t70584, uint32_t(1)); })))));
}
if (less(sg_37016, Value(0.0), 0)) {
for (Walk t70585(({ const Value t70590 = ({ Value t70587; t70587 = ({ const Value t70588 = get(sc_37008, NM(1107), SITE(43887)); if (t70588.none()) goto L70586; ({ const Value t70589[] = {Value((num(get(i_37009, NM(113), SITE(43888))) - 60.0)), add(get(i_37009, NM(113), SITE(43889)), Value(60.0))}; invoke(t70588, NM(217), SITE(43890), t70589, uint32_t(2)); }); }); L70586: t70587; }); truthy(t70590) ? t70590 : Value(array()); })); t70585.next();) { Value l_37048 = t70585.now();
{
bool back5_37049 = ({ Value t70591 = get(l_37048, NM(138), SITE(43891)); less(t70591, get(q2_37017, NM(138), SITE(43892)), 1); }); double gap3_37050 = (({ double t70593 = std::fabs(({ Value t70592 = get(l_37048, NM(138), SITE(43893)); (num(t70592) - num(get(q2_37017, NM(138), SITE(43894)))); })); (t70593 - num(get(l_37048, NM(325), SITE(43895)))); }) - 2.0);
while ((less(phi_37024->v, Value(0.05), 1) && less(({ const Value t70594 = global(NM(14), SITE(43896)); ({ Arr* t70595 = array(1); spread(t70595, ({ const Value t70596 = get(f3_37014, NM(203), SITE(43897)); ({ const Value t70597[] = {Value(function(w4409, "", 1, {Value(reinterpret_cast<uint64_t>(phi_37024), 0), Value(back5_37049)}, 2))}; invoke(t70596, NM(16), SITE(43898), t70597, uint32_t(1)); }); })); const Value t70595r = invoke(t70594, NM(250), SITE(43899), t70595->a, uint32_t(t70595->n)); keep(t70595); t70595r; }); }), Value(gap3_37050), 1))) {
(void)(phi_37024->v = Value((num(phi_37024->v) * 0.7)));
}
if ((back5_37049 && less(phi_37024->v, Value(0.05), 2))) {
{
Value o_37052 = add(({ double t70598 = (num(get(l_37048, NM(138), SITE(43900))) - num(z0_37021)); add(Value(t70598), get(l_37048, NM(325), SITE(43901))); }), Value(3.0)); Value h4_37053 = ({ const Value t70599 = sc_37008; ({ const Value t70600[] = {get(i_37009, NM(113), SITE(43902)), add(({ Value t70601 = get(l_37048, NM(138), SITE(43903)); add(t70601, get(l_37048, NM(325), SITE(43904))); }), Value(14.0))}; invoke(t70599, NM(12), SITE(43905), t70600, uint32_t(2)); }); });
if (equal(({ const Value t70602 = sc_37008; ({ const Value t70603[] = {get(i_37009, NM(113), SITE(43906)), add(({ Value t70604 = get(l_37048, NM(138), SITE(43907)); add(t70604, get(l_37048, NM(325), SITE(43908))); }), Value(14.0)), h4_37053}; invoke(t70602, NM(1506), SITE(43909), t70603, uint32_t(3)); }); }), null)) {
(void)(off3_37022 = o_37052);
} else {
{
Value k_37054 = ({ const Value t70605[] = {Value((gap3_37050 / num(({ const Value t70606 = global(NM(14), SITE(43910)); ({ Arr* t70607 = array(1); spread(t70607, ({ const Value t70608 = get(f3_37014, NM(203), SITE(43911)); ({ const Value t70609[] = {Value(function(w4410, "", 1, {}, 2))}; invoke(t70608, NM(16), SITE(43912), t70609, uint32_t(1)); }); })); const Value t70607r = invoke(t70606, NM(250), SITE(43913), t70607->a, uint32_t(t70607->n)); keep(t70607); t70607r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp4_255, undefined, t70605, uint32_t(3)); });
if (!truthy(get(f3_37014, NM(815), SITE(43914)))) {
for (Walk t70610(get(f3_37014, NM(203), SITE(43915))); t70610.next();) { Value s2_37056 = t70610.now();
{
(void)({ const Value t70611 = s2_37056; const Value t70613 = get(t70611, NM(126), SITE(43916)); const double t70614 = (num(t70613) * num(k_37054)); set(t70611, NM(126), Value(t70614), SITE(43917)); t70614; });
(void)({ const Value t70615 = s2_37056; const Value t70617 = get(t70615, NM(900), SITE(43918)); const double t70618 = (num(t70617) * num(k_37054)); set(t70615, NM(900), Value(t70618), SITE(43919)); t70618; });
}
}
}
(void)({ const bool t70619 = true; set(f3_37014, NM(815), Value(t70619), SITE(43920)); t70619; });
}
}
}
}
}
}
}
double cs2_37025 = std::cos(num(phi_37024->v)); double sn_37026 = std::sin(num(phi_37024->v));
double near13_37029 = (-1000000000.0);
for (Walk t70620(get(f3_37014, NM(203), SITE(43921))); t70620.next();) { Value s2_37061 = t70620.now();
for (Walk t70621(listed({get(s2_37061, NM(254), SITE(43922)), get(s2_37061, NM(255), SITE(43923))})); t70621.next();) { Value x_37062 = t70621.now();
for (Walk t70622(listed({get(s2_37061, NM(126), SITE(43924)), ({ Value t70623 = get(s2_37061, NM(126), SITE(43925)); add(t70623, get(s2_37061, NM(900), SITE(43926))); })})); t70622.next();) { Value b_37063 = t70622.now();
(void)(near13_37029 = ({ double t70625 = near13_37029; Jmax(t70625, ({ double t70624 = (-num(sg_37016)); (t70624 * f4412(x_37062, b_37063, sn_37026, sg_37016, cs2_37025)); })); }));
}
}
}
for (Walk t70626(get(f3_37014, NM(1444), SITE(43927))); t70626.next();) { Value l_37064 = t70626.now();
for (Walk t70627(listed({element(l_37064, 0.0), element(l_37064, 2.0)})); t70627.next();) { Value x_37065 = t70627.now();
(void)(near13_37029 = ({ double t70629 = near13_37029; Jmax(t70629, ({ double t70628 = (-num(sg_37016)); (t70628 * f4412(x_37065, element(l_37064, 4.0), sn_37026, sg_37016, cs2_37025)); })); }));
}
}
double free4_37030 = 2.8;
{ double x_37066 = (-24.0);
for (; (x_37066 <= 24.0); (void)(x_37066 = (x_37066 + 8.0))) {
(void)(free4_37030 = ({ double t70642 = free4_37030; double t70643 = (truthy(({ Value t70632; t70632 = ({ const Value t70633 = get(sc_37008, NM(114), SITE(43928)); if (t70633.none()) goto L70631; ({ const Value t70634[] = {({ Value t70635 = get(i_37009, NM(113), SITE(43929)); add(t70635, Value(x_37066)); }), sg_37016}; invoke(t70633, NM(534), SITE(43930), t70634, uint32_t(2)); }); }); L70631: t70632; })) ? 4.2 : 0.0); Jmax(Jmax(t70642, t70643), num(add(({ const Value t70641 = ({ Value t70637; t70637 = ({ const Value t70638 = get(sc_37008, NM(114), SITE(43931)); if (t70638.none()) goto L70636; ({ const Value t70639[] = {({ Value t70640 = get(i_37009, NM(113), SITE(43932)); add(t70640, Value(x_37066)); }), sg_37016}; invoke(t70638, NM(1419), SITE(43933), t70639, uint32_t(2)); }); }); L70636: t70637; }); truthy(t70641) ? t70641 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_37031 = (num(sg_37016) * num(add(edge5_37019, Value(({ Value t70645 = off3_37022; Jmax(num(t70645), ({ double t70644 = near13_37029; (t70644 + free4_37030); })); }))))); Value l0_37032 = ({ const Value t70646[] = {p_37011, Value(lat2_37031)}; call(G.bow2_3457, undefined, t70646, uint32_t(2)); }); Value X_37033 = ({ Value t70647 = get(p_37011, NM(7), SITE(43934)); add(t70647, Value((num(get(p_37011, NM(159), SITE(43935))) * num(l0_37032)))); }); Value Z6_37034 = ({ Value t70648 = get(p_37011, NM(138), SITE(43936)); add(t70648, Value((num(get(p_37011, NM(145), SITE(43937))) * num(l0_37032)))); }); Value fx2_37035 = get(p_37011, NM(145), SITE(43938)); double fz_37036 = (-num(get(p_37011, NM(159), SITE(43939)))); Value rx_37037 = get(p_37011, NM(159), SITE(43940)); Value rz_37038 = get(p_37011, NM(145), SITE(43941));
Value ex_37039 = listed({Value(({ double t70649 = ((less(sg_37016, Value(0.0), 0) ? cs2_37025 : (-cs2_37025)) * num(fx2_37035)); (t70649 + (sn_37026 * num(rx_37037))); })), Value(({ double t70650 = ((less(sg_37016, Value(0.0), 0) ? cs2_37025 : (-cs2_37025)) * fz_37036); (t70650 + (sn_37026 * num(rz_37038))); }))}); Value eb_37040 = listed({Value(({ double t70651 = ((less(sg_37016, Value(0.0), 0) ? (-cs2_37025) : cs2_37025) * num(rx_37037)); (t70651 + (sn_37026 * num(fx2_37035))); })), Value((((less(sg_37016, Value(0.0), 0) ? (-cs2_37025) : cs2_37025) * num(rz_37038)) + (sn_37026 * fz_37036)))});
Value lots_37042 = construct(global(NM(422), SITE(43942)), nullptr, uint32_t(0));
for (Walk t70652(get(f3_37014, NM(203), SITE(43943))); t70652.next();) { Value s2_37069 = t70652.now();
if (!truthy(get(s2_37069, NM(913), SITE(43944)))) {
{
Value e_37070 = ({ const Value t70653 = lots_37042; ({ const Value t70654[] = {get(s2_37069, NM(1793), SITE(43945))}; invoke(t70653, NM(196), SITE(43946), t70654, uint32_t(1)); }); });
if (!truthy(e_37070)) {
(void)({ const Value t70655 = lots_37042; ({ const Value t70656[] = {get(s2_37069, NM(1793), SITE(43947)), (e_37070 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t70655, NM(199), SITE(43948), t70656, uint32_t(2)); }); });
}
for (Walk t70657(listed({Value(0.0), Value(0.5), Value(1.0)})); t70657.next();) { Value u_37071 = t70657.now();
for (Walk t70658(listed({Value(0.0), Value(0.5), Value(1.0)})); t70658.next();) { Value v_37072 = t70658.now();
{
Value h4_37073 = ({ Value t70661 = ({ const Value t70659[] = {get(s2_37069, NM(254), SITE(43949)), get(s2_37069, NM(255), SITE(43950)), u_37071}; call(G.mix3_256, undefined, t70659, uint32_t(3)); }); f4413(t70661, ({ Value t70660 = get(s2_37069, NM(126), SITE(43951)); add(t70660, Value((num(get(s2_37069, NM(900), SITE(43952))) * num(v_37072)))); }), swim2_37013, sc_37008, out10_37010, X_37033, ex_37039, eb_37040, Z6_37034, i_37009, sg_37016, cs2_37025, sn_37026); });
(void)({ Value t70663 = e_37070; ({ const double t70662 = Jmin(num(element(e_37070, 0.0)), num(h4_37073)); put(t70663, Value(0.0), Value(t70662)); t70662; }); });
(void)({ Value t70665 = e_37070; ({ const double t70664 = Jmax(num(element(e_37070, 1.0)), num(h4_37073)); put(t70665, Value(1.0), Value(t70664)); t70664; }); });
}
}
}
}
}
}
for (Walk t70666(({ const Value t70667 = lots_37042; invoke(t70667, NM(1329), SITE(43953), nullptr, uint32_t(0)); })); t70666.next();) { Value e_37074 = t70666.now();
{
(void)({ const double t70670 = ({ Value t70669 = element(e_37074, 1.0); (num(t70669) - Jmin(0.6, (({ Value t70668 = element(e_37074, 1.0); (num(t70668) - num(element(e_37074, 0.0))); }) * 0.3))); }); put(e_37074, Value(2.0), Value(t70670)); t70670; });
}
}

Value sa_37045 = f4415(4.0, 0.0, swim2_37013, sc_37008, out10_37010, X_37033, ex_37039, eb_37040, Z6_37034, i_37009, sg_37016, cs2_37025, sn_37026); Value sb_37046 = f4415(0.0, 4.0, swim2_37013, sc_37008, out10_37010, X_37033, ex_37039, eb_37040, Z6_37034, i_37009, sg_37016, cs2_37025, sn_37026); Value lean5_37047 = listed({Value(({ double t70671 = (num(element(ex_37039, 0.0)) * num(sa_37045)); (t70671 + (num(element(eb_37040, 0.0)) * num(sb_37046))); })), Value(({ double t70672 = (num(element(ex_37039, 1.0)) * num(sa_37045)); (t70672 + (num(element(eb_37040, 1.0)) * num(sb_37046))); }))});
return made(SHAPE(639), {Value(std::fabs(lat2_37031)), Value(near13_37029), phi_37024->v, Value(lat2_37031), ex_37039, eb_37040, lean5_37047, listed({rx_37037, rz_37038}), Value(function(w4416, "body", 1, {lots_37042, out10_37010, ex_37039, eb_37040, H6_37018, swim2_37013, sc_37008, X_37033, Z6_37034, i_37009, sg_37016, Value(cs2_37025), Value(sn_37026)}, 2)), Value(function(w4418, "sheet", 3, {f3_37014, lots_37042, out10_37010, X_37033, ex_37039, eb_37040, Z6_37034, swim2_37013, sc_37008, i_37009, sg_37016, Value(cs2_37025), Value(sn_37026)}, 2))});
}
// sheet 113228
Value w4418(const Call& c) { (void)c;   const Value f3_37014 = c.fn->held_()[0]; const Value lots_37042 = c.fn->held_()[1]; const Value out10_37010 = c.fn->held_()[2]; const Value X_37033 = c.fn->held_()[3]; const Value ex_37039 = c.fn->held_()[4]; const Value eb_37040 = c.fn->held_()[5]; const Value Z6_37034 = c.fn->held_()[6]; const Value swim2_37013 = c.fn->held_()[7]; const Value sc_37008 = c.fn->held_()[8]; const Value i_37009 = c.fn->held_()[9]; const Value sg_37016 = c.fn->held_()[10]; const double cs2_37025 = num(c.fn->held_()[11]); const double sn_37026 = num(c.fn->held_()[12]);  Value x_37086 = c[0]; Value b_37087 = c[1]; Value low9_37088 = c[2]; 
Value q3_37089 = f4414(x_37086, b_37087, X_37033, ex_37039, eb_37040, Z6_37034);
Value y_37090 = Value(0.0);
if (truthy(low9_37088)) {
(void)(y_37090 = f4413(x_37086, b_37087, swim2_37013, sc_37008, out10_37010, X_37033, ex_37039, eb_37040, Z6_37034, i_37009, sg_37016, cs2_37025, sn_37026));
} else {
{
Value s2_37091 = null;
for (Walk t70699(get(f3_37014, NM(203), SITE(43972))); t70699.next();) { Value e_37092 = t70699.now();
if (((less(x_37086, Value((num(get(e_37092, NM(254), SITE(43973))) - 1.0)), 1) && less(x_37086, add(get(e_37092, NM(255), SITE(43974)), Value(1.0)), 0)) && !truthy(({ const Value t70701 = s2_37091; !truthy(t70701) ? t70701 : Value(({ Value t70700 = get(s2_37091, NM(257), SITE(43975)); less(t70700, get(e_37092, NM(257), SITE(43976)), 1); })); })))) {
(void)(s2_37091 = e_37092);
}
}
(void)(y_37090 = ({ const Value t70708 = ({ const Value t70707 = s2_37091; !truthy(t70707) ? t70707 : ({ Value t70703; t70703 = ({ const Value t70706 = ({ const Value t70704 = lots_37042; ({ const Value t70705[] = {get(s2_37091, NM(1793), SITE(43977))}; invoke(t70704, NM(196), SITE(43978), t70705, uint32_t(1)); }); }); if (t70706.none()) goto L70702; element(t70706, 2.0); }); L70702: t70703; }); }); truthy(t70708) ? t70708 : f4413(x_37086, b_37087, swim2_37013, sc_37008, out10_37010, X_37033, ex_37039, eb_37040, Z6_37034, i_37009, sg_37016, cs2_37025, sn_37026); }));
}
}
return listed({element(q3_37089, 0.0), Value(({ Value t70709 = y_37090; (num(t70709) - num(get(out10_37010, NM(8), SITE(43979)))); })), element(q3_37089, 1.0)});
}
// function 115306
Value w4618(const Call& c) { (void)c;   const Value name_38355 = c.fn->held_()[0];  Value R4_38359 = c[0]; 
return Value((truthy(element(R4_38359, name_38355)) ? 1.0 : 0.0));
}
// r 115392
Value f4650(double e_38555, Value sd_38443, bool swamp2_38547, Value n3_38546, double j_38549) { Globals& G = *now_; 
return ({ const Value t73205[] = {sd_38443, Value((((swamp2_38547 ? 1750.0 : 1730.0) + e_38555) + (num(n3_38546) * 7.0))), Value(j_38549)}; call(G.hash_259, undefined, t73205, uint32_t(3)); });
}
// r 115405
Value f4651(double e_38566, Value sd_38443, Value n3_38560, double j_38562) { Globals& G = *now_; 
return ({ const Value t73206[] = {sd_38443, Value(((1700.0 + e_38566) + (num(n3_38560) * 11.0))), Value(j_38562)}; call(G.hash_259, undefined, t73206, uint32_t(3)); });
}
// function 119592
Value w4899(const Call& c) { (void)c;   const Value r_39962 = c.fn->held_()[0];  Value q2_39969 = c[0]; 
return ({ Arr* t75296 = array(2); spread(t75296, q2_39969); t75296->push(add(r_39962, Value(1.0))); Value{t75296}; });
}
// roofglass 124517
Value f4960(Value P15_40260) { Globals& G = *now_; 
Value d_40261 = TX(2651);
(void)({ const Value t76343 = P15_40260; ({ const Value t76344[] = {d_40261, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t76343, NM(201), SITE(47202), t76344, uint32_t(2)); }); });
(void)({ const Value t76345 = P15_40260; ({ const Value t76346[] = {d_40261, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t76345, NM(265), SITE(47203), t76346, uint32_t(4)); }); });
for (Walk t76347(listed({Value(0.0), Value(40.0), Value(80.0)})); t76347.next();) { Value x_40262 = t76347.now();
(void)({ const Value t76348 = P15_40260; ({ const Value t76349[] = {glue({TX(260), Value((num(x_40262) * 1.2)), TX(2652), ({ const Value t76350[] = {Value((num(x_40262) * 0.95))}; call(G.N4_4000, undefined, t76350, uint32_t(1)); }), TX(2653)}), Value(2.4), TX(1456), Value(1.0)}; invoke(t76348, NM(569), SITE(47204), t76349, uint32_t(4)); }); });
}
return undefined;
}
// stride2 143774
Value f5057(Value p_41012, Value amp_41013, Value run9_41014, Value o_41015) { Globals& G = *now_; 
double L3_41016 = ((truthy(run9_41014) ? G.RUNLONG_4639 : G.LONG8_4638) * num(amp_41013));
(void)({ const Value t77726 = (truthy(run9_41014) ? Value((0.855 - (0.03 * std::cos(({ double t77723 = ((num(p_41012) - 0.14) * 2.0); (t77723 * G.TAU63_4608); }))))) : ({ const Value t77724[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t77725 = ((num(p_41012) - 0.3) * 2.0); (t77725 * G.TAU63_4608); }))))), Value(Jmin(1.0, num(amp_41013)))}; call(G.mix13_4614, undefined, t77724, uint32_t(3)); })); put(o_41015, Value(0.0), t77726); t77726; });
{ double s2_41017 = 0.0;
for (; (s2_41017 < 2.0); (s2_41017 = (s2_41017 + 1.0))) {
{
Value c2_41018 = add(p_41012, Value((s2_41017 * 0.5))); double b_41019 = (3.0 + (s2_41017 * 3.0));
(void)f5055(c2_41018, Value(L3_41016), amp_41013, run9_41014);
(void)({ const Value t77728 = element(G._f_4650, 0.0); put(o_41015, Value(b_41019), t77728); t77728; });
(void)({ const Value t77729 = element(G._f_4650, 1.0); put(o_41015, Value((b_41019 + 1.0)), t77729); t77729; });
(void)({ const Value t77730 = element(G._f_4650, 2.0); put(o_41015, Value((b_41019 + 2.0)), t77730); t77730; });
double w_41020 = std::cos(({ Value t77731 = add(c2_41018, Value(0.53)); (num(t77731) * G.TAU63_4608); })); double ua_41021 = ({ double t77732 = (truthy(run9_41014) ? (5.0 + (34.0 * w_41020)) : ((-4.0) + ((17.0 * w_41020) * num(amp_41013)))); (t77732 * G.D6_4609); }); double el2_41022 = ({ double t77733 = (truthy(run9_41014) ? (88.0 + (14.0 * w_41020)) : (20.0 + ((11.0 * w_41020) * num(amp_41013)))); (t77733 * G.D6_4609); }); double h4_41023 = (9.0 + (s2_41017 * 2.0));
(void)({ const double t77735 = ({ double t77734 = (G.UA_4632 * std::sin(ua_41021)); (t77734 + (G.FA_4633 * std::sin((ua_41021 + el2_41022)))); }); put(o_41015, Value(h4_41023), Value(t77735)); t77735; });
(void)({ const double t77737 = ({ double t77736 = ((-G.UA_4632) * std::cos(ua_41021)); (t77736 - (G.FA_4633 * std::cos((ua_41021 + el2_41022)))); }); put(o_41015, Value((h4_41023 + 1.0)), Value(t77737)); t77737; });
}
} }
(void)({ const double t77739 = ({ double t77738 = (truthy(run9_41014) ? 12.0 : 2.5); (t77738 * G.D6_4609); }); put(o_41015, Value(1.0), Value(t77739)); t77739; });
(void)({ const double t77740 = 0.0; put(o_41015, Value(2.0), Value(t77740)); t77740; });
return undefined;
}
Value w5057(const Call& c) { (void)c;  return Value(f5057(c[0], c[1], c[2], c[3])); }
// function 147008
Value w5081(const Call& c) { (void)c;   const Value x_41203 = c.fn->held_()[0]; const Value o_41231 = c.fn->held_()[1]; const Value cx_41206 = c.fn->held_()[2]; const Value k_41205 = c.fn->held_()[3]; const Value cy_41207 = c.fn->held_()[4];  const Value t78257 = listOf(c[0]); Value a2_41235 = element(t78257, 0.0); Value b_41236 = element(t78257, 1.0); Value i_41237 = c[1]; 
return ({ const Value t78258 = x_41203; const Value t78259 = element(t78258, (truthy(i_41237) ? TX(116) : TX(117))); ({ Arr* t78260 = array(1); spread(t78260, ({ Value t78261 = add(a2_41235, o_41231); f5079(t78261, Value((num(b_41236) - num(o_41231))), cx_41206, k_41205, cy_41207); })); const Value t78260r = call(t78259, t78258, t78260->a, uint32_t(t78260->n)); keep(t78260); t78260r; }); });
}
// function 158141
Value w5169(const Call& c) { (void)c;   const Value f3_41752 = c.fn->held_()[0]; Box* FAULTS2_41637 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_41736 = c.fn->held_()[2];  Value x2_41753 = c[0]; 
return ({ const Value t79134 = ({ const bool t79133 = (equal(get(x2_41753, NM(201), SITE(49138)), f3_41752) && equal(get(element(FAULTS2_41637->v, f3_41752), NM(1849), SITE(49139)), TX(60))); !t79133 ? Value(t79133) : get(b_41736, NM(682), SITE(49140)); }); !truthy(t79134) ? t79134 : Value(!truthy(f5216(b_41736))); });
}
// function 158084
Value w5212(const Call& c) { (void)c;   const Value c2_41888 = c.fn->held_()[0];  Value x_41889 = c[0]; 
return Value(!truthy(({ const Value t79544 = get(get(c2_41888, NM(477), SITE(49592)), NM(898), SITE(49593)); ({ const Value t79545[] = {get(x_41889, NM(50), SITE(49594))}; invoke(t79544, NM(305), SITE(49595), t79545, uint32_t(1)); }); })));
}
// ok 158369
Value w5261(const Call& c) { (void)c;      
return Value(true);
}
// short 159671
Value w5317(const Call& c) { (void)c;     Value s2_42189 = c[0]; 
return Value(!truthy(({ Value t80259; t80259 = ({ const Value t80260 = get(s2_42189, NM(2060), SITE(50274)); if (t80260.none()) goto L80258; get(t80260, NM(49), SITE(50275)); }); L80258: t80259; })));
}
// function 159778
Value w5323(const Call& c) { (void)c;     Value c2_42199 = c[0]; 
return listed({get(c2_42199, NM(140), SITE(50333)), made(SHAPE(790), {get(get(c2_42199, NM(1206), SITE(50334)), NM(65), SITE(50335)), ({ const Value t80330 = get(c2_42199, NM(1370), SITE(50336)); ({ const Value t80331[] = {Value(function(w5324, "", 1, {}, 2))}; invoke(t80330, NM(16), SITE(50337), t80331, uint32_t(1)); }); }), ({ const Value t80332 = get(c2_42199, NM(1370), SITE(50338)); ({ const Value t80333[] = {Value(function(w5325, "", 1, {}, 2))}; invoke(t80332, NM(16), SITE(50339), t80333, uint32_t(1)); }); }), get(get(c2_42199, NM(1206), SITE(50340)), NM(2097), SITE(50341)), ({ const Value t80334 = get(c2_42199, NM(1370), SITE(50342)); ({ const Value t80335[] = {Value(function(w5326, "", 1, {}, 2))}; invoke(t80334, NM(16), SITE(50343), t80335, uint32_t(1)); }); }), get(c2_42199, NM(1023), SITE(50344)), get(get(c2_42199, NM(1206), SITE(50345)), NM(550), SITE(50346)), Value(!!truthy(get(get(c2_42199, NM(1206), SITE(50347)), NM(2098), SITE(50348))))})});
}
// function 160657
Value w5417(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42530 = c.fn->held_()[0];  Value id2_42538 = c[0]; 
return Value(({ Value t81401 = get(element(get(s2_42530, NM(2027), SITE(51232)), id2_42538), NM(964), SITE(51233)); less(t81401, ({ const Value t81400[] = {s2_42530}; call(G.stamp2_5142, undefined, t81400, uint32_t(1)); }), 2); }));
}
// function 161711
Value w5441(const Call& c) { (void)c;     Value x_42630 = c[0]; 
return element(x_42630, 1.0);
}
// function 162674
Value w5565(const Call& c) { Globals& G = *now_; (void)c;     Value i_43026 = c[0]; 
return element(get(element(G.T4_5044, i_43026), NM(1935), SITE(53403)), 2.0);
}
// moveLine 162909
Value f5568(Value s2_43033) { Globals& G = *now_; 
if (truthy(({ const bool t83541 = !truthy(get(s2_43033, NM(2060), SITE(53423))); t83541 ? Value(t83541) : get(get(s2_43033, NM(2060), SITE(53424)), NM(49), SITE(53425)); }))) {
return undefined;
}
(void)({ Value t83544 = get(s2_43033, NM(2060), SITE(53426)); ({ const Value t83543 = ({ const Value t83542[] = {s2_43033}; call(G.stamp2_5142, undefined, t83542, uint32_t(1)); }); set(t83544, NM(49), t83543, SITE(53427)); t83543; }); });

for (Walk t83545(({ Arr* t83546 = array(3); spread(t83546, get(s2_43033, NM(1427), SITE(53428))); t83546->push(get(s2_43033, NM(2103), SITE(53429))); spread(t83546, ({ const Value t83547 = get(s2_43033, NM(1793), SITE(53430)); ({ const Value t83548[] = {Value(function(w5570, "", 1, {}, 2))}; invoke(t83547, NM(16), SITE(53431), t83548, uint32_t(1)); }); })); Value{t83546}; })); t83545.next();) { Value c2_43037 = t83545.now();
if (truthy(c2_43037)) {
{
(void)({ const double t83549 = 1.0; set(c2_43037, NM(95), Value(t83549), SITE(53432)); t83549; });
for (Walk t83550(get(c2_43037, NM(1990), SITE(53433))); t83550.next();) { Value l_43038 = t83550.now();
if (equal(get(l_43038, NM(247), SITE(53434)), Value(2.0))) {
{
if (equal(get(l_43038, NM(265), SITE(53435)), TX(3761))) {
(void)eraseName(l_43038, NM(265));
} else {
if (!truthy(get(l_43038, NM(265), SITE(53436)))) {
(void)({ const Value t83553 = ({ const Value t83551[] = {({ Value t83552 = get(l_43038, NM(2128), SITE(53437)); add(t83552, Value(f5569(get(c2_43037, NM(140), SITE(53438))))); })}; call(G.r3_5026, undefined, t83551, uint32_t(1)); }); set(l_43038, NM(2128), t83553, SITE(53439)); t83553; });
}
}
}
}
}
}
}
}
for (Keys t83554(get(s2_43033, NM(354), SITE(53440))); t83554.next();) { Value i_43039 = t83554.now();
(void)({ Value t83558 = get(s2_43033, NM(354), SITE(53442)); ({ const Value t83557 = ({ const Value t83555[] = {({ Value t83556 = element(get(s2_43033, NM(354), SITE(53441)), i_43039); add(t83556, Value(f5569(i_43039))); })}; call(G.r3_5026, undefined, t83555, uint32_t(1)); }); put(t83558, i_43039, t83557); t83557; }); });
}
(void)({ Value t83561 = get(s2_43033, NM(1990), SITE(53445)); ({ const Value t83560 = ({ Obj* t83559 = object(1); copyInto(t83559, get(get(s2_43033, NM(1990), SITE(53443)), NM(2083), SITE(53444))); Value{t83559}; }); set(t83561, NM(1108), t83560, SITE(53446)); t83560; }); });
(void)({ Value t83563 = get(s2_43033, NM(1990), SITE(53447)); ({ const Value t83562 = Value(object()); set(t83563, NM(2083), t83562, SITE(53448)); t83562; }); });
return undefined;
}
Value w5568(const Call& c) { (void)c;  return Value(f5568(c[0])); }
// function 163325
Value w5573(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_43048 = c.fn->held_()[0]; const double x02_43052 = num(c.fn->held_()[1]); const double W9_43050 = num(c.fn->held_()[2]); const double S37_43049 = num(c.fn->held_()[3]); const double y02_43053 = num(c.fn->held_()[4]); const double H6_43051 = num(c.fn->held_()[5]); const Value i_43045 = c.fn->held_()[6]; const Value coat3_43046 = c.fn->held_()[7]; const Value m3_43043 = c.fn->held_()[8];  Value p2_43058 = c[0]; 
double mid5_43059 = (num(({ Value t83598 = get(A3_43048, NM(577), SITE(53475)); add(t83598, get(A3_43048, NM(575), SITE(53476))); })) / 2.0); double at15_43060 = ((x02_43052 + (W9_43050 / 2.0)) - (mid5_43059 * S37_43049)); double g_43061 = (y02_43053 + 0.052);
if (equal(m3_43043, Value(0.0))) {
{
(void)f5574(TX(3770), TX(3771), p2_43058, x02_43052, y02_43053, W9_43050, H6_43051);
(void)({ const Value t83599 = p2_43058; ({ const Value t83600[] = {glue({TX(260), Value(x02_43052), TX(231), Value((y02_43053 + 0.15)), TX(3772), Value((y02_43053 + 0.21)), TX(3773), Value((y02_43053 + 0.17)), TX(3774), Value((y02_43053 + 0.23)), TX(3775), Value((y02_43053 + 0.18)), TX(3776), Value((y02_43053 + 0.22)), TX(1716), Value(y02_43053), TX(1979), Value(x02_43052), TX(3777)}), TX(3778), Value(0.0)}; invoke(t83599, NM(247), SITE(53477), t83600, uint32_t(3)); }); });
(void)f5576(undefined, p2_43058, i_43045, at15_43060, g_43061, S37_43049, coat3_43046, A3_43048);
(void)({ const Value t83601 = p2_43058; ({ const Value t83602[] = {glue({TX(260), Value(x02_43052), TX(231), Value(y02_43053), TX(1716), Value((g_43061 + ((num(get(A3_43048, NM(42), SITE(53478))) * S37_43049) * 0.23))), TX(3779), Value((g_43061 + ((num(get(A3_43048, NM(42), SITE(53479))) * S37_43049) * 0.33))), TX(3780), Value((g_43061 + ((num(get(A3_43048, NM(42), SITE(53480))) * S37_43049) * 0.24))), TX(3781), Value((g_43061 + ((num(get(A3_43048, NM(42), SITE(53481))) * S37_43049) * 0.33))), TX(3782), Value((g_43061 + ((num(get(A3_43048, NM(42), SITE(53482))) * S37_43049) * 0.25))), TX(1716), Value(y02_43053), TX(3777)}), TX(3783), Value(0.0)}; invoke(t83601, NM(247), SITE(53483), t83602, uint32_t(3)); }); });
{ double n4_43074 = 0.0;
for (; (n4_43074 < 26.0); (n4_43074 = (n4_43074 + 1.0))) {
(void)({ const Value t83604 = p2_43058; ({ const Value t83605[] = {Value((x02_43052 + ((Jmod((n4_43074 * 73.0), 100.0) / 100.0) * W9_43050))), Value((y02_43053 + ((Jmod((n4_43074 * 41.0), 97.0) / 97.0) * H6_43051))), Value(0.003), TX(342), Value(0.0)}; invoke(t83604, NM(142), SITE(53484), t83605, uint32_t(5)); }); });
} }
}
}
if (equal(m3_43043, Value(1.0))) {
{
(void)f5574(TX(3784), TX(3785), p2_43058, x02_43052, y02_43053, W9_43050, H6_43051);
(void)f5575(TX(3786), MISSING, p2_43058, x02_43052, y02_43053, W9_43050);
for (Walk t83606(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t83606.next();) { Value a3_43078 = t83606.now();
(void)({ const Value t83607 = p2_43058; ({ const Value t83608[] = {listed({listed({a3_43078, Value(g_43061)}), listed({a3_43078, Value((g_43061 + 0.13))}), listed({Value((num(a3_43078) - 0.02)), Value((g_43061 + 0.17))}), listed({a3_43078, Value((g_43061 + 0.12))}), listed({add(a3_43078, Value(0.02)), Value((g_43061 + 0.18))})}), TX(3787), Value(0.005)}; invoke(t83607, NM(203), SITE(53485), t83608, uint32_t(3)); }); });
}
(void)f5578(p2_43058, x02_43052, W9_43050, g_43061, A3_43048, S37_43049);
(void)f5576(undefined, p2_43058, i_43045, at15_43060, g_43061, S37_43049, coat3_43046, A3_43048);
const Value t83609 = listOf(f5577(Value(1.75), 1.525, at15_43060, S37_43049, g_43061)); Value a2_43075 = element(t83609, 0.0); Value b_43076 = element(t83609, 1.0); const Value t83610 = listOf(f5577(Value(0.35), 1.5, at15_43060, S37_43049, g_43061)); Value c2_43077 = element(t83610, 0.0);
(void)({ const Value t83611 = p2_43058; ({ const Value t83612[] = {c2_43077, Value((num(b_43076) - 0.002)), Value((num(a2_43075) - num(c2_43077))), Value(0.02), TX(3788), Value(0.0)}; invoke(t83611, NM(157), SITE(53486), t83612, uint32_t(6)); }); });
(void)({ const Value t83613 = p2_43058; ({ const Value t83614[] = {c2_43077, add(b_43076, Value(0.002)), Value(0.009), TX(3789)}; invoke(t83613, NM(142), SITE(53487), t83614, uint32_t(4)); }); });
(void)({ const Value t83615 = p2_43058; ({ const Value t83616[] = {c2_43077, add(b_43076, Value(0.002)), Value(0.004), TX(1730)}; invoke(t83615, NM(142), SITE(53488), t83616, uint32_t(4)); }); });
{ double n4_43079 = 0.0;
for (; (n4_43079 < 14.0); (n4_43079 = (n4_43079 + 1.0))) {
(void)({ const Value t83618 = p2_43058; ({ const Value t83619[] = {listed({listed({Value((x02_43052 + (n4_43079 * 0.028))), Value(((y02_43053 + 0.25) - (Jmod(n4_43079, 3.0) * 0.02)))}), listed({Value(((x02_43052 + (n4_43079 * 0.028)) - 0.006)), Value(((y02_43053 + 0.235) - (Jmod(n4_43079, 3.0) * 0.02)))})}), TX(3790), Value(0.002)}; invoke(t83618, NM(203), SITE(53489), t83619, uint32_t(3)); }); });
} }
}
}
if (equal(m3_43043, Value(2.0))) {
{
(void)f5574(TX(3791), TX(3792), p2_43058, x02_43052, y02_43053, W9_43050, H6_43051);
(void)f5575(TX(3793), MISSING, p2_43058, x02_43052, y02_43053, W9_43050);
(void)f5578(p2_43058, x02_43052, W9_43050, g_43061, A3_43048, S37_43049);
(void)f5576(undefined, p2_43058, i_43045, at15_43060, g_43061, S37_43049, coat3_43046, A3_43048);
const Value t83620 = listOf(f5577(add(get(A3_43048, NM(577), SITE(53490)), Value(0.02)), 0.96, at15_43060, S37_43049, g_43061)); Value a2_43080 = element(t83620, 0.0); Value b_43081 = element(t83620, 1.0);
(void)({ const Value t83621 = p2_43058; ({ const Value t83622[] = {listed({listed({a2_43080, b_43081}), listed({Value((num(a2_43080) - 0.036)), add(b_43081, Value(0.012))}), listed({Value((num(a2_43080) - 0.038)), add(b_43081, Value(0.02))}), listed({a2_43080, add(b_43081, Value(0.01))})}), TX(1725)}; invoke(t83621, NM(253), SITE(53491), t83622, uint32_t(2)); }); });
(void)({ const Value t83623 = p2_43058; ({ const Value t83624[] = {Value((num(a2_43080) - 0.003)), Value((num(b_43081) - 0.034)), Value(0.013), Value(0.034), TX(3794), Value(0.0)}; invoke(t83623, NM(157), SITE(53492), t83624, uint32_t(6)); }); });
(void)({ const Value t83625 = p2_43058; ({ const Value t83626[] = {add(a2_43080, Value(0.003)), Value((num(b_43081) - 0.018)), Value(0.008), TX(1725)}; invoke(t83625, NM(142), SITE(53493), t83626, uint32_t(4)); }); });
}
}
if (equal(m3_43043, Value(3.0))) {
{
(void)f5574(TX(3795), TX(3796), p2_43058, x02_43052, y02_43053, W9_43050, H6_43051);
(void)f5575(TX(3797), MISSING, p2_43058, x02_43052, y02_43053, W9_43050);
(void)f5578(p2_43058, x02_43052, W9_43050, g_43061, A3_43048, S37_43049);
(void)f5576(undefined, p2_43058, i_43045, at15_43060, g_43061, S37_43049, coat3_43046, A3_43048);
{ double n4_43082 = 0.0;
for (; (n4_43082 < 46.0); (n4_43082 = (n4_43082 + 1.0))) {
{
double a2_43083 = (x02_43052 + ((Jmod((n4_43082 * 61.0), 100.0) / 100.0) * W9_43050)); double b_43084 = (y02_43053 + ((Jmod((n4_43082 * 37.0), 89.0) / 89.0) * H6_43051));
(void)({ const Value t83628 = p2_43058; ({ const Value t83629[] = {listed({listed({Value(a2_43083), Value(b_43084)}), listed({Value((a2_43083 - 0.006)), Value((b_43084 - 0.022))})}), TX(3798), Value(0.0018)}; invoke(t83628, NM(203), SITE(53494), t83629, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_43043, Value(4.0))) {
{
(void)f5574(TX(3799), TX(3800), p2_43058, x02_43052, y02_43053, W9_43050, H6_43051);
(void)f5575(TX(3801), MISSING, p2_43058, x02_43052, y02_43053, W9_43050);
(void)f5578(p2_43058, x02_43052, W9_43050, g_43061, A3_43048, S37_43049);
const Value t83630 = listOf(f5577(Value(2.02), 0.0, at15_43060, S37_43049, g_43061)); Value a2_43085 = element(t83630, 0.0); const Value t83631 = listOf(f5577(Value((num(get(A3_43048, NM(575), SITE(53495))) - 0.25)), 0.42, at15_43060, S37_43049, g_43061)); Value n4_43086 = element(t83631, 0.0); Value z_43087 = element(t83631, 1.0); Value x_43088 = get(p2_43058, NM(7), SITE(53496));
(void)({ const Value t83632 = x_43088; invoke(t83632, NM(35), SITE(53497), nullptr, uint32_t(0)); });
(void)({ const Value t83633 = x_43088; invoke(t83633, NM(179), SITE(53498), nullptr, uint32_t(0)); });
(void)({ const Value t83634 = x_43088; ({ const Value t83635[] = {Value(x02_43052), Value(y02_43053), Value((num(a2_43085) - x02_43052)), Value(H6_43051)}; invoke(t83634, NM(244), SITE(53499), t83635, uint32_t(4)); }); });
(void)({ const Value t83636 = x_43088; invoke(t83636, NM(316), SITE(53500), nullptr, uint32_t(0)); });
(void)f5576(undefined, p2_43058, i_43045, at15_43060, g_43061, S37_43049, coat3_43046, A3_43048);
(void)({ const Value t83637 = x_43088; invoke(t83637, NM(40), SITE(53501), nullptr, uint32_t(0)); });
const Value t83640 = listOf(f5577(get(({ const Value t83638 = get(A3_43048, NM(624), SITE(53502)); ({ const Value t83639[] = {Value((-1.0))}; invoke(t83638, NM(54), SITE(53503), t83639, uint32_t(1)); }); }), NM(7), SITE(53504)), 0.32, at15_43060, S37_43049, g_43061)); Value f3_43089 = element(t83640, 0.0); Value q2_43090 = element(t83640, 1.0);
(void)({ const Value t83641 = p2_43058; ({ const Value t83642[] = {a2_43085, Value((num(q2_43090) - 0.004)), Value((num(n4_43086) - num(a2_43085))), Value(0.014), TX(1729), Value(0.0)}; invoke(t83641, NM(157), SITE(53505), t83642, uint32_t(6)); }); });
(void)({ const Value t83643 = p2_43058; ({ const Value t83644[] = {element(f5577(Value(2.2), 0.0, at15_43060, S37_43049, g_43061), 0.0), add(q2_43090, Value(0.01)), Value(function(w5579, "", 1, {}, 2))}; invoke(t83643, NM(457), SITE(53506), t83644, uint32_t(3)); }); });
(void)({ const Value t83645 = p2_43058; ({ const Value t83646[] = {f3_43089, q2_43090, Value(function(w5580, "", 1, {i_43045, A3_43048, Value(S37_43049), coat3_43046}, 2))}; invoke(t83645, NM(457), SITE(53507), t83646, uint32_t(3)); }); });
(void)({ const Value t83647 = x_43088; invoke(t83647, NM(35), SITE(53508), nullptr, uint32_t(0)); });
(void)({ const Value t83648 = x_43088; ({ const Value t83649[] = {n4_43086, z_43087}; invoke(t83648, NM(200), SITE(53509), t83649, uint32_t(2)); }); });
(void)({ const Value t83650 = x_43088; ({ const Value t83651[] = {Value((-0.92))}; invoke(t83650, NM(597), SITE(53510), t83651, uint32_t(1)); }); });
(void)({ const Value t83652 = x_43088; ({ const Value t83653[] = {Value((-num(n4_43086))), Value((-num(z_43087)))}; invoke(t83652, NM(200), SITE(53511), t83653, uint32_t(2)); }); });
(void)({ const Value t83654 = x_43088; invoke(t83654, NM(179), SITE(53512), nullptr, uint32_t(0)); });
(void)({ const Value t83655 = x_43088; ({ const Value t83656[] = {a2_43085, Value((g_43061 + (0.2 * S37_43049))), Value(0.3), Value((1.1 * S37_43049))}; invoke(t83655, NM(244), SITE(53513), t83656, uint32_t(4)); }); });
(void)({ const Value t83657 = x_43088; invoke(t83657, NM(316), SITE(53514), nullptr, uint32_t(0)); });
(void)f5576(made(SHAPE(830), {({ const Value t83658 = get(A3_43048, NM(624), SITE(53515)); ({ const Value t83659[] = {Value(function(w5581, "", 2, {}, 2))}; invoke(t83658, NM(16), SITE(53516), t83659, uint32_t(1)); }); })}), p2_43058, i_43045, at15_43060, g_43061, S37_43049, coat3_43046, A3_43048);
(void)({ const Value t83660 = x_43088; invoke(t83660, NM(40), SITE(53517), nullptr, uint32_t(0)); });
}
}
if (equal(m3_43043, Value(5.0))) {
{
(void)({ const Value t83661 = p2_43058; ({ const Value t83662[] = {Value(x02_43052), Value(y02_43053), Value(W9_43050), Value(H6_43051), TX(3802), Value(0.0)}; invoke(t83661, NM(157), SITE(53518), t83662, uint32_t(6)); }); });
(void)({ const Value t83663 = p2_43058; ({ const Value t83664[] = {Value((x02_43052 + (W9_43050 / 2.0))), Value((g_43061 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t83663, NM(239), SITE(53519), t83664, uint32_t(6)); }); });
(void)f5575(TX(3803), 0.055, p2_43058, x02_43052, y02_43053, W9_43050);
(void)f5578(p2_43058, x02_43052, W9_43050, g_43061, A3_43048, S37_43049);
(void)f5576(undefined, p2_43058, i_43045, at15_43060, g_43061, S37_43049, coat3_43046, A3_43048);
double k_43095 = (S37_43049 * 0.33);
(void)({ const Value t83665 = p2_43058; ({ const Value t83666[] = {i_43045, Value(((x02_43052 + 0.05) - (num(get(A3_43048, NM(577), SITE(53520))) * k_43095))), Value((y02_43053 + 0.215)), Value(k_43095), made(SHAPE(872), {coat3_43046, Value(1.0)})}; invoke(t83665, NM(970), SITE(53521), t83666, uint32_t(5)); }); });
(void)({ const Value t83667 = p2_43058; ({ const Value t83668[] = {i_43045, Value((((x02_43052 + W9_43050) - 0.05) + (num(get(A3_43048, NM(577), SITE(53522))) * k_43095))), Value((y02_43053 + 0.215)), Value(k_43095), made(SHAPE(873), {coat3_43046, Value(1.0), Value((-1.0))})}; invoke(t83667, NM(970), SITE(53523), t83668, uint32_t(5)); }); });
}
}
if (equal(m3_43043, Value(6.0))) {
{
(void)f5574(TX(3804), TX(3805), p2_43058, x02_43052, y02_43053, W9_43050, H6_43051);
(void)({ const Value t83669 = p2_43058; ({ const Value t83670[] = {Value((x02_43052 + 0.29)), Value((y02_43053 + 0.13)), Value(0.035), TX(3806), Value(0.0)}; invoke(t83669, NM(142), SITE(53524), t83670, uint32_t(5)); }); });
(void)f5575(TX(3807), 0.07, p2_43058, x02_43052, y02_43053, W9_43050);
(void)f5578(p2_43058, x02_43052, W9_43050, g_43061, A3_43048, S37_43049);
(void)f5576(made(SHAPE(874), {Value(true)}), p2_43058, i_43045, at15_43060, g_43061, S37_43049, coat3_43046, A3_43048);
const Value t83671 = listOf(f5577(get(get(element(G.ART_1559, 11.0), NM(626), SITE(53525)), NM(7), SITE(53526)), 0.68, at15_43060, S37_43049, g_43061)); Value a2_43096 = element(t83671, 0.0); Value b_43097 = element(t83671, 1.0);
(void)({ const Value t83672 = p2_43058; ({ const Value t83673[] = {add(a2_43096, Value(0.02)), b_43097, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t83672, NM(239), SITE(53527), t83673, uint32_t(5)); }); });
(void)({ const Value t83674 = p2_43058; ({ const Value t83675[] = {listed({listed({Value((num(a2_43096) - 0.002)), add(b_43097, Value(0.014))}), listed({add(a2_43096, Value(0.004)), add(b_43097, Value(0.021))})}), G.INK4_1740, Value(0.002)}; invoke(t83674, NM(203), SITE(53528), t83675, uint32_t(3)); }); });
(void)({ const Value t83676 = p2_43058; ({ const Value t83677[] = {listed({listed({add(a2_43096, Value(0.004)), add(b_43097, Value(0.012))}), listed({add(a2_43096, Value(0.012)), add(b_43097, Value(0.019))})}), G.INK4_1740, Value(0.002)}; invoke(t83676, NM(203), SITE(53529), t83677, uint32_t(3)); }); });
}
}
if (equal(m3_43043, Value(7.0))) {
{
(void)f5574(TX(3808), TX(3809), p2_43058, x02_43052, y02_43053, W9_43050, H6_43051);
(void)({ const Value t83678 = p2_43058; ({ const Value t83679[] = {Value(x02_43052), Value((y02_43053 + 0.062)), Value(W9_43050), Value(0.05), TX(3810), Value(0.0)}; invoke(t83678, NM(157), SITE(53530), t83679, uint32_t(6)); }); });
(void)f5575(TX(3811), 0.075, p2_43058, x02_43052, y02_43053, W9_43050);
(void)({ const Value t83680 = p2_43058; ({ const Value t83681[] = {Value(0.36), Value((y02_43053 + 0.24)), Value(0.018), TX(3812), Value(0.0)}; invoke(t83680, NM(142), SITE(53531), t83681, uint32_t(5)); }); });
(void)({ const Value t83682 = p2_43058; ({ const Value t83683[] = {listed({listed({Value(0.075), Value((y02_43053 + 0.04))}), listed({Value(0.085), Value((y02_43053 + 0.19))})}), TX(3813), Value(0.004)}; invoke(t83682, NM(203), SITE(53532), t83683, uint32_t(3)); }); });
(void)({ const Value t83684 = p2_43058; ({ const Value t83685[] = {glue({TX(3814), Value((y02_43053 + 0.175)), TX(3815), Value((y02_43053 + 0.24)), TX(3816), Value((y02_43053 + 0.185)), TX(3777)}), TX(3817)}; invoke(t83684, NM(247), SITE(53533), t83685, uint32_t(2)); }); });
(void)f5578(p2_43058, x02_43052, W9_43050, g_43061, A3_43048, S37_43049);
(void)f5576(undefined, p2_43058, i_43045, at15_43060, g_43061, S37_43049, coat3_43046, A3_43048);
const Value t83686 = listOf(f5577(Value(1.0), 1.43, at15_43060, S37_43049, g_43061)); Value a2_43098 = element(t83686, 0.0); Value b_43099 = element(t83686, 1.0);
(void)({ const Value t83687 = p2_43058; ({ const Value t83688[] = {glue({TX(260), a2_43098, TX(231), b_43099, TX(1982), add(a2_43098, Value(0.05)), TX(231), b_43099, TX(1982), add(a2_43098, Value(0.047)), TX(231), Value((num(b_43099) - 0.05)), TX(1982), add(a2_43098, Value(0.003)), TX(231), Value((num(b_43099) - 0.05)), TX(3777)}), TX(432)}; invoke(t83687, NM(247), SITE(53534), t83688, uint32_t(2)); }); });
for (Walk t83689(listed({Value(0.01), Value(0.024), Value(0.038)})); t83689.next();) { Value q2_43100 = t83689.now();
(void)({ const Value t83690 = p2_43058; ({ const Value t83691[] = {add(a2_43098, q2_43100), Value((num(b_43099) - 0.05)), Value(0.006), Value(0.05), TX(3818), Value(0.0)}; invoke(t83690, NM(157), SITE(53535), t83691, uint32_t(6)); }); });
}
}
}
if (equal(m3_43043, Value(8.0))) {
{
(void)({ const Value t83692 = p2_43058; ({ const Value t83693[] = {Value(x02_43052), Value(y02_43053), Value(W9_43050), Value(H6_43051), TX(3819), Value(0.0)}; invoke(t83692, NM(157), SITE(53536), t83693, uint32_t(6)); }); });
(void)({ const Value t83694 = p2_43058; ({ const Value t83695[] = {glue({TX(3820), Value((y02_43053 + H6_43051)), TX(3821), Value((y02_43053 + H6_43051)), TX(3822), Value((y02_43053 + 0.03)), TX(3823)}), TX(3824), Value(0.0)}; invoke(t83694, NM(247), SITE(53537), t83695, uint32_t(3)); }); });
(void)f5575(TX(3825), 0.055, p2_43058, x02_43052, y02_43053, W9_43050);
(void)f5578(p2_43058, x02_43052, W9_43050, g_43061, A3_43048, S37_43049);
(void)f5576(undefined, p2_43058, i_43045, at15_43060, g_43061, S37_43049, coat3_43046, A3_43048);
const Value t83696 = listOf(f5577(Value(0.0), 0.78, at15_43060, S37_43049, g_43061)); Value a2_43101 = element(t83696, 0.0); Value b_43102 = element(t83696, 1.0);
(void)({ const Value t83697 = p2_43058; ({ const Value t83698[] = {glue({TX(260), Value((num(a2_43101) - 0.035)), TX(231), Value((num(b_43102) - 0.025)), TX(1623), a2_43101, TX(231), add(b_43102, Value(0.035)), TX(231), add(a2_43101, Value(0.045)), TX(231), Value((num(b_43102) - 0.01))}), Value(0.0), TX(1938), Value(0.004)}; invoke(t83697, NM(247), SITE(53538), t83698, uint32_t(4)); }); });
}
}
if (equal(m3_43043, Value(9.0))) {
{
(void)({ const Value t83699 = p2_43058; ({ const Value t83700[] = {Value(x02_43052), Value(y02_43053), Value(W9_43050), Value(H6_43051), TX(3826), Value(0.0)}; invoke(t83699, NM(157), SITE(53539), t83700, uint32_t(6)); }); });
(void)f5575(TX(3827), 0.055, p2_43058, x02_43052, y02_43053, W9_43050);
(void)({ const Value t83701 = p2_43058; ({ const Value t83702[] = {Value(0.13), Value((g_43061 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t83701, NM(239), SITE(53540), t83702, uint32_t(5)); }); });
(void)f5578(p2_43058, x02_43052, W9_43050, g_43061, A3_43048, S37_43049);
(void)f5576(undefined, p2_43058, i_43045, at15_43060, g_43061, S37_43049, coat3_43046, A3_43048);
{ double n4_43103 = 0.0;
for (; (n4_43103 < 7.0); (n4_43103 = (n4_43103 + 1.0))) {
(void)({ const Value t83704 = p2_43058; ({ const Value t83705[] = {Value((0.275 + (n4_43103 * 0.019))), Value(y02_43053), Value(0.0195), Value(H6_43051), (truthy(double(i32(n4_43103) & i32(1.0))) ? TX(3828) : TX(3829)), Value(0.0)}; invoke(t83704, NM(157), SITE(53541), t83705, uint32_t(6)); }); });
} }
(void)({ const Value t83706 = p2_43058; ({ const Value t83707[] = {listed({listed({Value(0.275), Value(y02_43053)}), listed({Value(0.268), Value(y02_43053)}), listed({Value(0.272), Value((y02_43053 + H6_43051))}), listed({Value(0.275), Value((y02_43053 + H6_43051))})}), TX(3830), Value(0.0)}; invoke(t83706, NM(253), SITE(53542), t83707, uint32_t(3)); }); });
}
}
if (equal(m3_43043, Value(10.0))) {
{
(void)({ const Value t83708 = p2_43058; ({ const Value t83709[] = {Value(x02_43052), Value(y02_43053), Value(W9_43050), Value(H6_43051), TX(3831), Value(0.0)}; invoke(t83708, NM(157), SITE(53543), t83709, uint32_t(6)); }); });
{ double n4_43104 = 0.0;
for (; (n4_43104 < 10.0); (n4_43104 = (n4_43104 + 1.0))) {
(void)({ const Value t83711 = p2_43058; ({ const Value t83712[] = {Value((x02_43052 + (n4_43104 * 0.04))), Value(y02_43053), Value(0.018), Value(H6_43051), TX(3832), Value(0.0)}; invoke(t83711, NM(157), SITE(53544), t83712, uint32_t(6)); }); });
} }
(void)f5575(TX(3833), 0.055, p2_43058, x02_43052, y02_43053, W9_43050);
(void)({ const Value t83713 = p2_43058; ({ const Value t83714[] = {Value(0.35), Value((y02_43053 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t83713, NM(239), SITE(53545), t83714, uint32_t(5)); }); });
(void)f5578(p2_43058, x02_43052, W9_43050, g_43061, A3_43048, S37_43049);
(void)f5576(undefined, p2_43058, i_43045, at15_43060, g_43061, S37_43049, coat3_43046, A3_43048);
(void)({ const Value t83715 = p2_43058; ({ const Value t83716[] = {Value(0.345), Value(g_43061), Value(0.01), Value(0.045), TX(3834)}; invoke(t83715, NM(157), SITE(53546), t83716, uint32_t(5)); }); });
(void)({ const Value t83717 = p2_43058; ({ const Value t83718[] = {TX(3835), TX(3836), Value(0.0)}; invoke(t83717, NM(247), SITE(53547), t83718, uint32_t(3)); }); });
(void)({ const Value t83719 = p2_43058; ({ const Value t83720[] = {TX(3837), TX(3838), TX(3839), Value(0.002)}; invoke(t83719, NM(247), SITE(53548), t83720, uint32_t(4)); }); });
}
}
if (equal(m3_43043, Value(11.0))) {
{
(void)f5574(TX(3840), TX(3841), p2_43058, x02_43052, y02_43053, W9_43050, H6_43051);
(void)f5575(TX(3842), 0.062, p2_43058, x02_43052, y02_43053, W9_43050);
(void)({ const Value t83721 = p2_43058; ({ const Value t83722[] = {listed({listed({Value(0.32), Value(g_43061)}), listed({Value(0.4), Value(g_43061)}), listed({Value(0.36), Value((g_43061 + 0.15))})}), TX(3843)}; invoke(t83721, NM(253), SITE(53549), t83722, uint32_t(2)); }); });
for (Walk t83723(listed({listed({Value(0.345), Value(0.03), TX(3844)}), listed({Value(0.37), Value(0.05), TX(3817)}), listed({Value(0.36), Value(0.09), TX(3844)})})); t83723.next();) { const Value t83724 = listOf(t83723.now()); Value a3_43108 = element(t83724, 0.0); Value b2_43109 = element(t83724, 1.0); Value c3_43110 = element(t83724, 2.0);
(void)({ const Value t83725 = p2_43058; ({ const Value t83726[] = {a3_43108, add(Value(g_43061), b2_43109), Value(0.005), c3_43110, Value(0.0)}; invoke(t83725, NM(142), SITE(53550), t83726, uint32_t(5)); }); });
}
(void)f5578(p2_43058, x02_43052, W9_43050, g_43061, A3_43048, S37_43049);
(void)f5576(undefined, p2_43058, i_43045, at15_43060, g_43061, S37_43049, coat3_43046, A3_43048);
const Value t83727 = listOf(f5577(Value(1.1), 1.13, at15_43060, S37_43049, g_43061)); Value a2_43105 = element(t83727, 0.0); Value b_43106 = element(t83727, 1.0); const Value t83728 = listOf(f5577(Value(1.1), 0.1, at15_43060, S37_43049, g_43061)); Value c2_43107 = element(t83728, 0.0);
(void)({ const Value t83729 = p2_43058; ({ const Value t83730[] = {Value((num(a2_43105) - 0.006)), Value((g_43061 + (0.15 * S37_43049))), Value(0.012), Value(((num(b_43106) - g_43061) - (0.15 * S37_43049))), TX(3845), Value(0.0)}; invoke(t83729, NM(157), SITE(53551), t83730, uint32_t(6)); }); });
(void)({ const Value t83731 = p2_43058; ({ const Value t83732[] = {glue({TX(260), a2_43105, TX(231), b_43106, TX(1623), Value((num(a2_43105) - 0.05)), TX(231), add(b_43106, Value(0.045)), TX(231), Value((num(a2_43105) - 0.045)), TX(231), add(b_43106, Value(0.008)), TX(1623), Value((num(a2_43105) - 0.04)), TX(231), Value((num(b_43106) - 0.01)), TX(231), a2_43105, TX(231), b_43106, TX(1623), add(a2_43105, Value(0.05)), TX(231), add(b_43106, Value(0.045)), TX(231), add(a2_43105, Value(0.045)), TX(231), add(b_43106, Value(0.008)), TX(1623), add(a2_43105, Value(0.04)), TX(231), Value((num(b_43106) - 0.01)), TX(231), a2_43105, TX(231), b_43106, TX(3777)}), TX(3846), TX(3847), Value(0.002)}; invoke(t83731, NM(247), SITE(53552), t83732, uint32_t(4)); }); });
(void)({ const Value t83733 = p2_43058; ({ const Value t83734[] = {a2_43105, b_43106, Value(0.008), TX(3848)}; invoke(t83733, NM(142), SITE(53553), t83734, uint32_t(4)); }); });
}
}
return undefined;
}
// put7 163562
Value f5594(Value id_43191, double x_43192, double y_43193, Value on13_43194, Value more7_43195, Value W9_43189) { Globals& G = *now_; 
const Value t83922 = listOf(({ const Value t83921 = ({ const Value t83920 = ({ Value t83913; t83913 = ({ const Value t83914 = more7_43195; if (t83914.none()) goto L83912; get(t83914, NM(197), SITE(53652)); }); L83912: t83913; }); truthy(t83920) ? t83920 : ({ Value t83919 = G.SIZE3_5317; element(t83919, ({ const Value t83918 = ({ Value t83916; t83916 = ({ const Value t83917 = more7_43195; if (t83917.none()) goto L83915; get(t83917, NM(2243), SITE(53653)); }); L83915: t83916; }); truthy(t83918) ? t83918 : id_43191; })); }); }); truthy(t83921) ? t83921 : listed({Value(0.3), Value(0.3)}); })); Value w_43196 = element(t83922, 0.0); Value h5_43197 = element(t83922, 1.0);
(void)({ const Value t83923 = W9_43189; ({ const Value t83924[] = {({ Obj* t83925 = object(7); t83925->put(NM(50), id_43191); t83925->put(NM(7), Value(x_43192)); t83925->put(NM(8), Value(y_43193)); t83925->put(NM(4), w_43196); t83925->put(NM(202), h5_43197); t83925->put(NM(131), on13_43194); copyInto(t83925, more7_43195); Value{t83925}; })}; invoke(t83923, NM(2), SITE(53654), t83924, uint32_t(1)); }); });
return undefined;
}
// function 163738
Value w5635(const Call& c) { (void)c;     Value p3_43281 = c[0]; 
return ({ const Value t84123 = p3_43281; ({ const Value t84124[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(3937), Value(0.014)}; invoke(t84123, NM(195), SITE(53773), t84124, uint32_t(7)); }); });
}
// function 165490
Value w5771(const Call& c) { (void)c;     Value p3_43780 = c[0]; 
(void)({ const Value t85234 = p3_43780; ({ const Value t85235[] = {TX(4160), TX(4161)}; invoke(t85234, NM(247), SITE(54439), t85235, uint32_t(2)); }); });
(void)({ const Value t85236 = p3_43780; ({ const Value t85237[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(4162)}; invoke(t85236, NM(246), SITE(54440), t85237, uint32_t(5)); }); });
return undefined;
}
// function 165494
Value w5773(const Call& c) { (void)c;   const Value t_43765 = c.fn->held_()[0];  Value p3_43782 = c[0]; 
(void)({ const Value t85240 = p3_43782; ({ const Value t85241[] = {Value(0.0), Value(0.0), Value(function(w5774, "", 1, {t_43765}, 2)), Value(0.0), Value(1.1)}; invoke(t85240, NM(457), SITE(54442), t85241, uint32_t(5)); }); });
(void)({ const Value t85242 = p3_43782; ({ const Value t85243[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t85242, NM(239), SITE(54443), t85243, uint32_t(5)); }); });
return undefined;
}
// function 166735
Value w5863(const Call& c) { (void)c;     Value p2_44114 = c[0]; 
(void)({ const Value t86345 = p2_44114; ({ const Value t86346[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4336)}; invoke(t86345, NM(157), SITE(55011), t86346, uint32_t(5)); }); });
(void)({ const Value t86347 = p2_44114; ({ const Value t86348[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4341), Value(0.0)}; invoke(t86347, NM(157), SITE(55012), t86348, uint32_t(6)); }); });
(void)({ const Value t86349 = p2_44114; ({ const Value t86350[] = {TX(4346), Value(0.26), Value(0.23), Value(0.06), TX(4056)}; invoke(t86349, NM(152), SITE(55013), t86350, uint32_t(5)); }); });
(void)({ const Value t86351 = p2_44114; ({ const Value t86352[] = {TX(4347), Value(0.26), Value(0.16), Value(0.04), TX(4323)}; invoke(t86351, NM(152), SITE(55014), t86352, uint32_t(5)); }); });
(void)({ const Value t86353 = p2_44114; ({ const Value t86354[] = {TX(4348), Value(0.21), Value(0.045), Value(0.034), TX(4323)}; invoke(t86353, NM(152), SITE(55015), t86354, uint32_t(5)); }); });
(void)({ const Value t86355 = p2_44114; ({ const Value t86356[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4349), TX(4323), Value(0.0), Value(0.004)}; invoke(t86355, NM(157), SITE(55016), t86356, uint32_t(8)); }); });
(void)({ const Value t86357 = p2_44114; ({ const Value t86358[] = {Value(0.08), Value(0.19), Value(0.025), TX(4350), Value(0.0)}; invoke(t86357, NM(142), SITE(55017), t86358, uint32_t(5)); }); });
(void)({ const Value t86359 = p2_44114; ({ const Value t86360[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4351), Value(0.0)}; invoke(t86359, NM(157), SITE(55018), t86360, uint32_t(6)); }); });
return undefined;
}
// function 166758
Value w5867(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_44048 = c.fn->held_()[0];  Value p2_44118 = c[0]; 
if (truthy(({ const Value t86373[] = {H6_44048, TX(4262)}; call(G.has9_5476, undefined, t86373, uint32_t(2)); }))) {
{
(void)({ const Value t86374 = p2_44118; ({ const Value t86375[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4354)}; invoke(t86374, NM(157), SITE(55026), t86375, uint32_t(5)); }); });
if (less(get(p2_44118, NM(163), SITE(55027)), Value(40.0), 1)) {
{ double a2_44120 = 0.06;
for (; (a2_44120 < 1.24); (void)(a2_44120 = (a2_44120 + 0.08))) {
{ double b_44121 = 0.06;
for (; (b_44121 < 0.76); (void)(b_44121 = (b_44121 + 0.08))) {
(void)({ const Value t86378 = p2_44118; ({ const Value t86379[] = {Value(a2_44120), Value(b_44121), Value(0.011), Value(0.011), TX(4355), Value(0.0)}; invoke(t86378, NM(157), SITE(55028), t86379, uint32_t(6)); }); });
} }
} }
}
Value n3_44119 = ({ const Value t86380[] = {Value(std::floor(((num(get(H6_44048, NM(2048), SITE(55029))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp39_5459, undefined, t86380, uint32_t(3)); });
{ double i_44122 = 0.0;
for (; (i_44122 < 11.0); (i_44122 = (i_44122 + 1.0))) {
{
double a2_44123 = (0.08 + (i_44122 * 0.072)); double L3_44124 = (0.13 + (i_44122 * 0.017));
if ((i_44122 == 3.0)) {
{
(void)({ const Value t86382 = p2_44118; ({ const Value t86383[] = {Value(a2_44123), Value((0.68 - L3_44124)), Value(function(w5868, "", 1, {Value(L3_44124)}, 2))}; invoke(t86382, NM(457), SITE(55030), t86383, uint32_t(3)); }); });
(void)({ const Value t86384 = p2_44118; ({ const Value t86385[] = {TX(4356), Value(a2_44123), Value(((0.69 - L3_44124) - 0.06)), Value(0.035), TX(4257)}; invoke(t86384, NM(152), SITE(55031), t86385, uint32_t(5)); }); });
}
} else {
if (({ double t86386 = i_44122; less(Value(t86386), add(n3_44119, Value(1.0)), 0); })) {
(void)({ const Value t86387 = p2_44118; ({ const Value t86388[] = {Value(a2_44123), Value((0.68 - L3_44124)), Value(function(w5870, "", 1, {Value(L3_44124)}, 2))}; invoke(t86387, NM(457), SITE(55032), t86388, uint32_t(3)); }); });
} else {
(void)({ const Value t86389 = p2_44118; ({ const Value t86390[] = {Value(a2_44123), Value((0.68 - L3_44124)), Value(function(w5871, "", 1, {Value(L3_44124)}, 2))}; invoke(t86389, NM(457), SITE(55033), t86390, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t86391 = p2_44118; ({ const Value t86392[] = {Value(1.0), Value(0.3), Value(function(w5873, "", 1, {}, 2))}; invoke(t86391, NM(457), SITE(55034), t86392, uint32_t(3)); }); });
(void)({ const Value t86393 = p2_44118; ({ const Value t86394[] = {Value(1.14), Value(0.32), Value(function(w5874, "", 1, {}, 2))}; invoke(t86393, NM(457), SITE(55035), t86394, uint32_t(3)); }); });
(void)({ const Value t86395 = p2_44118; ({ const Value t86396[] = {Value(0.5), Value(0.16), Value(function(w5875, "", 1, {}, 2))}; invoke(t86395, NM(457), SITE(55036), t86396, uint32_t(3)); }); });
(void)({ const Value t86397 = p2_44118; ({ const Value t86398[] = {TX(4357), Value(0.3), Value(0.06), Value(0.035), TX(4257)}; invoke(t86397, NM(152), SITE(55037), t86398, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t86399 = p2_44118; ({ const Value t86400[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(4069), Value(0.03)}; invoke(t86399, NM(284), SITE(55038), t86400, uint32_t(3)); }); });
for (Walk t86401(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t86401.next();) { const Value t86402 = listOf(t86401.now()); Value a2_44131 = element(t86402, 0.0); Value L3_44132 = element(t86402, 1.0);
{
(void)({ const Value t86403 = p2_44118; ({ const Value t86404[] = {listed({listed({a2_44131, Value(0.5)}), listed({a2_44131, Value(0.46)})}), G.INK13_5462, Value(0.008)}; invoke(t86403, NM(203), SITE(55039), t86404, uint32_t(3)); }); });
(void)({ const Value t86405 = p2_44118; ({ const Value t86406[] = {a2_44131, Value((0.44 - num(L3_44132))), Value(function(w5876, "", 1, {L3_44132}, 2))}; invoke(t86405, NM(457), SITE(55040), t86406, uint32_t(3)); }); });
}
}
(void)({ const Value t86407 = p2_44118; ({ const Value t86408[] = {Value(0.7), Value(0.16), Value(function(w5877, "", 1, {}, 2))}; invoke(t86407, NM(457), SITE(55041), t86408, uint32_t(3)); }); });
(void)({ const Value t86409 = p2_44118; ({ const Value t86410[] = {Value(0.98), Value(0.2), Value(function(w5878, "", 1, {}, 2))}; invoke(t86409, NM(457), SITE(55042), t86410, uint32_t(3)); }); });
}
}
return undefined;
}
// function 166766
Value w5869(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_44125 = c.fn->held_()[0]; const double L3_44124 = num(c.fn->held_()[1]);   
return ({ const Value t86413[] = {p3_44125, Value(L3_44124), TX(4257)}; call(G.spanner_1778, undefined, t86413, uint32_t(3)); });
}
// function 166829
Value w5886(const Call& c) { (void)c;     Value p2_44150 = c[0]; 
return ({ const Value t86492 = p2_44150; ({ const Value t86493[] = {Value(0.0), Value(0.0), Value(function(w5887, "", 1, {}, 2)), Value((-0.02))}; invoke(t86492, NM(457), SITE(55083), t86493, uint32_t(4)); }); });
}
// smells 168134
Value f5999(Value c2_44489, Value d_44490) { Globals& G = *now_; 
const Value t87274 = c2_44489; needObject(t87274); Value P15_44491 = get(t87274, NM(677), SITE(55532)); Value G17_44492 = get(t87274, NM(451), SITE(55533)); double dies_44494 = 1.8; double len2_44495 = 11.5; Value X_44496 = add(get(G17_44492, NM(575), SITE(55534)), Value(0.75)); Value pitch_44497 = get(({ const Value t87275[] = {d_44490}; call(G.low7_5534, undefined, t87275, uint32_t(1)); }), NM(189), SITE(55535));
return made(SHAPE(946), {Value(len2_44495), listed({Value(0.6)}), Value(dies_44494), Value(array()), Value(function(w6001, "view", 1, {P15_44491}, 2)), listed({listed({Value(8.6), TX(4417), TX(4485)})}), listed({listed({Value(dies_44494), TX(1507), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1230)})}), Value(function(w6002, "at", 1, {G17_44492, X_44496, P15_44491, d_44490, Value(dies_44494), pitch_44497, Value(len2_44495)}, 0))});
}
Value w5999(const Call& c) { (void)c;  return Value(f5999(c[0], c[1])); }
// ditched 168277
Value f6057(Value c2_44657) { 
const Value t87556 = c2_44657; needObject(t87556); Value P15_44658 = get(t87556, NM(677), SITE(55750)); Value G17_44659 = get(t87556, NM(451), SITE(55751)); Value X_44660 = get(P15_44658, NM(7), SITE(55752)); double len2_44661 = 13.0;

return made(SHAPE(929), {Value(len2_44661), listed({Value(6.8)}), Value(function(w6059, "view", 1, {P15_44658}, 2)), listed({listed({Value(2.6), TX(2859), TX(4504)}), listed({Value(8.6), TX(3397), TX(4505)})}), listed({listed({Value(0.1), TX(4499), Value(0.0), Value(0.5), Value(len2_44661)}), listed({Value(1.0), TX(4506), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4500), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(1949), Value(0.0), Value(0.2), Value(len2_44661)})}), Value(function(w6060, "at", 1, {P15_44658, X_44660}, 0))});
}
Value w6057(const Call& c) { (void)c;  return Value(f6057(c[0])); }
// function 168297
Value w6062(const Call& c) { Globals& G = *now_; (void)c;   const bool second3_44669 = truthy(c.fn->held_()[0]); const double s2_44670 = num(c.fn->held_()[1]); const Value t_44668 = c.fn->held_()[2];  Value p2_44682 = c[0]; 
return ({ const Value t87577[] = {p2_44682, Value((second3_44669 && (s2_44670 > 3.7))), t_44668}; call(G.wreck2_5525, undefined, t87577, uint32_t(3)); });
}
// function 168364
Value w6081(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44729 = c[0]; 
(void)({ const Value t87697[] = {p2_44729, Value(0.52)}; call(G.half3_5518, undefined, t87697, uint32_t(2)); });
(void)({ const Value t87698 = p2_44729; ({ const Value t87699[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4532), Value(0.0)}; invoke(t87698, NM(253), SITE(55840), t87699, uint32_t(3)); }); });
(void)({ const Value t87700 = p2_44729; ({ const Value t87701[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4531), Value(0.05)}; invoke(t87700, NM(203), SITE(55841), t87701, uint32_t(3)); }); });
return undefined;
}
// function 168812
Value w6170(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45116 = c[0]; 
return ({ const Value t88399[] = {p2_45116}; call(G.silencer_1768, undefined, t88399, uint32_t(1)); });
}
// function 171517
Value w6264(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45530 = c.fn->held_()[0]; const Value d_45528 = c.fn->held_()[1];  Value p_45555 = c[0]; 
return ({ const Value t89189[] = {p_45555, G17_45530, get(d_45528, NM(264), SITE(56820))}; call(G.floor8_5660, undefined, t89189, uint32_t(3)); });
}
// function 176101
Value w6349(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_45880 = c.fn->held_()[0]; const Value k_45886 = c.fn->held_()[1]; const Value o_45885 = c.fn->held_()[2]; const double w_45888 = num(c.fn->held_()[3]); const Value p_45879 = c.fn->held_()[4];  Value p2_45898 = c[0]; 
if (equal(kind3_45880, TX(565))) {
{
(void)f6346(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.112), Value((-0.03))}), listed({Value(0.085), Value((-0.045))})}), MISSING, w_45888, p_45879, k_45886);
(void)f6346(listed({listed({Value(0.078), Value(0.004)}), listed({Value(0.118), Value((-0.014))}), listed({Value(0.09), Value((-0.032))})}), MISSING, w_45888, p_45879, k_45886);
(void)({ const Value t89860[] = {p2_45898, k_45886}; call(G.palm5_5888, undefined, t89860, uint32_t(2)); });
(void)f6346(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.125), Value(0.031)}), listed({Value(0.182), Value(0.024)})}), MISSING, w_45888, p_45879, k_45886);
(void)f6347(Value(0.184), Value(0.028), p_45879);
(void)f6348(0.125, Value(0.031), p_45879);
(void)f6346(listed({listed({Value(0.035), Value(0.035)}), listed({Value(0.08), Value(0.048)}), listed({Value(0.105), Value(0.018)})}), 0.024, w_45888, p_45879, k_45886);
}
} else {
if (equal(kind3_45880, TX(4758))) {
{
(void)({ const Value t89861[] = {p2_45898, k_45886}; call(G.palm5_5888, undefined, t89861, uint32_t(2)); });
for (Walk t89862(listed({listed({Value(0.034), Value(0.118)}), listed({Value(0.012), Value(0.124)}), listed({Value((-0.01)), Value(0.118)}), listed({Value((-0.031)), Value(0.106)})})); t89862.next();) { const Value t89863 = listOf(t89862.now()); Value y_45899 = element(t89863, 0.0); Value l_45900 = element(t89863, 1.0);
{
(void)f6346(listed({listed({Value(0.07), y_45899}), listed({l_45900, add(y_45899, Value(0.002))}), listed({Value((num(l_45900) - 0.02)), Value((num(y_45899) - 0.006))})}), MISSING, w_45888, p_45879, k_45886);
(void)({ double t89864 = (num(l_45900) - 0.022); f6348(t89864, add(y_45899, Value(0.004)), p_45879); });
}
}
(void)f6346(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.076), Value(0.06)}), listed({Value(0.112), Value(0.05)})}), 0.025, w_45888, p_45879, k_45886);
(void)f6347(Value(0.115), Value(0.053), p_45879);
}
} else {
if (equal(kind3_45880, TX(4790))) {
{
(void)f6346(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.115), Value((-0.035))}), listed({Value(0.1), Value((-0.06))})}), MISSING, w_45888, p_45879, k_45886);
(void)f6346(listed({listed({Value(0.076), Value(0.002)}), listed({Value(0.125), Value((-0.018))}), listed({Value(0.12), Value((-0.05))})}), MISSING, w_45888, p_45879, k_45886);
(void)({ const Value t89865[] = {p2_45898, k_45886}; call(G.palm5_5888, undefined, t89865, uint32_t(2)); });
(void)f6346(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.13), Value(0.034)}), listed({Value(0.168), Value(0.004)})}), MISSING, w_45888, p_45879, k_45886);
(void)f6347(Value(0.169), Value(0.006), p_45879);
(void)f6348(0.13, Value(0.033), p_45879);
(void)f6346(listed({listed({Value(0.036), Value(0.03)}), listed({Value(0.09), Value(0.012)}), listed({Value(0.16), Value((-0.006))})}), 0.025, w_45888, p_45879, k_45886);
(void)f6347(Value(0.16), Value((-0.004)), p_45879);
}
} else {
if (equal(kind3_45880, TX(239))) {
{
(void)({ const Value t89866[] = {p2_45898, k_45886}; call(G.palm5_5888, undefined, t89866, uint32_t(2)); });
for (Walk t89867(listed({listed({Value(0.034), Value(0.165), Value(0.075)}), listed({Value(0.013), Value(0.186), Value(0.03)}), listed({Value((-0.01)), Value(0.18), Value((-0.018))}), listed({Value((-0.03)), Value(0.15), Value((-0.062))})})); t89867.next();) { const Value t89868 = listOf(t89867.now()); Value y_45901 = element(t89868, 0.0); Value u_45902 = element(t89868, 1.0); Value v_45903 = element(t89868, 2.0);
{
(void)f6346(listed({listed({Value(0.07), y_45901}), listed({Value(((num(add(Value(0.07), u_45902)) / 2.0) + 0.01)), Value(((num(add(y_45901, v_45903)) / 2.0) + 0.004))}), listed({u_45902, v_45903})}), MISSING, w_45888, p_45879, k_45886);
(void)f6347(add(u_45902, Value(0.002)), v_45903, p_45879);
}
}
(void)f6346(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.062), Value(0.078)}), listed({Value(0.092), Value(0.1)})}), 0.025, w_45888, p_45879, k_45886);
}
} else {
{
(void)f6346(listed({listed({Value(0.03), Value(0.032)}), listed({Value(0.07), Value(0.05)}), listed({Value(0.11), Value(0.046)})}), 0.025, w_45888, p_45879, k_45886);
(void)({ const Value t89869[] = {p2_45898, k_45886}; call(G.palm5_5888, undefined, t89869, uint32_t(2)); });
for (Walk t89870(listed({listed({Value((-0.03)), Value(0.148)}), listed({Value((-0.01)), Value(0.176)}), listed({Value(0.012), Value(0.184)}), listed({Value(0.033), Value(0.168)})})); t89870.next();) { const Value t89871 = listOf(t89870.now()); Value y_45904 = element(t89871, 0.0); Value l_45905 = element(t89871, 1.0);
{
(void)f6346(listed({listed({Value(0.07), y_45904}), listed({Value(0.12), Value(((num(y_45904) * 0.9) + 0.002))}), listed({l_45905, Value((num(y_45904) * 0.7))})}), MISSING, w_45888, p_45879, k_45886);
(void)({ Value t89872 = add(l_45905, Value(0.002)); f6347(t89872, Value((num(y_45904) * 0.7)), p_45879); });
(void)f6348(0.118, Value((num(y_45904) * 0.9)), p_45879);
}
}
}
}
}
}
}
if (less(get(o_45885, NM(86), SITE(57366)), Value(0.5), 1)) {
{
for (Walk t89873(listed({listed({Value(0.03), Value(0.01)}), listed({Value(0.055), Value((-0.012))}), listed({Value(0.046), Value(0.024)})})); t89873.next();) { const Value t89874 = listOf(t89873.now()); Value u_45906 = element(t89874, 0.0); Value v_45907 = element(t89874, 1.0);
(void)({ const Value t89875 = p2_45898; ({ const Value t89876[] = {u_45906, v_45907, Value(0.005), Value(0.004), TX(4791), Value(0.0)}; invoke(t89875, NM(246), SITE(57367), t89876, uint32_t(6)); }); });
}
for (Walk t89877(listed({Value((-0.012)), Value(0.008), Value(0.022)})); t89877.next();) { Value v_45908 = t89877.now();
(void)({ const Value t89878 = p2_45898; ({ const Value t89879[] = {listed({listed({Value(0.02), Value((num(v_45908) * 0.7))}), listed({Value(0.066), v_45908})}), TX(4792), Value(0.003)}; invoke(t89878, NM(203), SITE(57368), t89879, uint32_t(3)); }); });
}
}
}
if (truthy(get(o_45885, NM(96), SITE(57369)))) {
{
(void)({ const Value t89880 = p2_45898; ({ const Value t89881[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value(0.11)}), listed({Value(0.012), Value(0.05)})}), get(o_45885, NM(96), SITE(57370)), Value(1.0), Value(0.003)}; invoke(t89880, NM(253), SITE(57371), t89881, uint32_t(4)); }); });
(void)({ const Value t89882 = p2_45898; ({ const Value t89883[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value((-0.05))}), listed({Value(0.012), Value((-0.018))})}), TX(4793), Value(0.0)}; invoke(t89882, NM(253), SITE(57372), t89883, uint32_t(3)); }); });
(void)({ const Value t89884 = p2_45898; ({ const Value t89885[] = {Value((-0.028)), Value((-0.048)), Value(0.042), Value(0.1), ({ const Value t89886 = get(o_45885, NM(2367), SITE(57373)); truthy(t89886) ? t89886 : get(o_45885, NM(96), SITE(57374)); }), Value(1.0), Value(0.008), Value(0.003)}; invoke(t89884, NM(157), SITE(57375), t89885, uint32_t(8)); }); });
for (Walk t89887(listed({listed({Value((-0.1)), Value(0.03)}), listed({Value((-0.17)), Value((-0.01))}), listed({Value((-0.27)), Value(0.035)})})); t89887.next();) { const Value t89888 = listOf(t89887.now()); Value u_45909 = element(t89888, 0.0); Value v_45910 = element(t89888, 1.0);
(void)({ const Value t89889 = p2_45898; ({ const Value t89890[] = {listed({listed({u_45909, v_45910}), listed({Value((num(u_45909) - 0.03)), Value((num(v_45910) - 0.04))})}), TX(4794), Value(0.003)}; invoke(t89889, NM(203), SITE(57376), t89890, uint32_t(3)); }); });
}
}
}
return undefined;
}
// moveTo 179607
Value f6364(Value id_45940, Value byLand_45941) { Globals& G = *now_; 
(void)({ const Value t89981 = id_45940; set(G.S36_6008, NM(1810), t89981, SITE(57420)); t89981; });
(void)({ const Value t89982 = G.store4_4747; ({ const Value t89983[] = {TX(4817), id_45940}; invoke(t89982, NM(199), SITE(57421), t89983, uint32_t(2)); }); });
Value l_45942 = ({ const Value t89987 = ({ Value t89985; t89985 = ({ const Value t89986 = element(G.SITES_3663, id_45940); if (t89986.none()) goto L89984; get(t89986, NM(79), SITE(57422)); }); L89984: t89985; }); truthy(t89987) ? t89987 : element(G.LANDOF_6010, id_45940); });
if (truthy(({ const Value t89992 = ({ const bool t89988 = !truthy(byLand_45941); !t89988 ? Value(t89988) : l_45942; }); !truthy(t89992) ? t89992 : Value(!equal(({ Value t89990; t89990 = get(({ const Value t89991 = get(G.tour_6259, NM(149), SITE(57423)); if (t89991.none()) goto L89989; get(t89991, NM(79), SITE(57424)); }), NM(50), SITE(57425)); L89989: t89990; }), l_45942)); }))) {
{
Value n3_45943 = ({ const Value t89993 = G.LANDS2_3447; ({ const Value t89994[] = {Value(function(w6365, "", 1, {l_45942}, 2))}; invoke(t89993, NM(470), SITE(57426), t89994, uint32_t(1)); }); });
if (less(n3_45943, Value(0.0), 3)) {
{
(void)({ const Value t89995 = G.tour_6259; ({ const Value t89996[] = {TX(1854), n3_45943}; invoke(t89995, NM(476), SITE(57427), t89996, uint32_t(2)); }); });
(void)({ const Value t89997 = G.tour_6259; invoke(t89997, NM(398), SITE(57428), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t89998 = G.venue_6260; ({ const Value t89999[] = {({ const Value t90000 = id_45940; truthy(t90000) ? t90000 : null; })}; invoke(t89998, NM(1810), SITE(57429), t89999, uint32_t(1)); }); });
(void)f6369(undefined);
if (equal(get(G.S36_6008, NM(347), SITE(57430)), TX(223))) {
(void)({ const Value t90001 = G.garage2_6265; ({ const Value t90002[] = {call(G.mineNow_6025, undefined, nullptr, uint32_t(0))}; invoke(t90001, NM(398), SITE(57431), t90002, uint32_t(1)); }); });
}
return undefined;
}
// rebuild 179737
Value f6376() { Globals& G = *now_; 
(void)eraseAt(get(G.S36_6008, NM(155), SITE(57613)), get(G.S36_6008, NM(140), SITE(57614)));
(void)({ const Value t90141 = G.store4_4747; ({ const Value t90142[] = {TX(4825), get(G.S36_6008, NM(155), SITE(57615))}; invoke(t90141, NM(199), SITE(57616), t90142, uint32_t(2)); }); });
(void)({ Value t90145 = G.S36_6008; ({ const Value t90144 = ({ const Value t90143 = global(NM(1071), SITE(57617)); invoke(t90143, NM(979), SITE(57618), nullptr, uint32_t(0)); }); set(t90145, NM(2393), t90144, SITE(57619)); t90144; }); });
(void)({ const Value t90146 = G.host3_5989; ({ const Value t90147[] = {TX(3275)}; invoke(t90146, NM(2386), SITE(57620), t90147, uint32_t(1)); }); });
return undefined;
}
// function 931
Value w6600(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46668 = c[0]; 
return Value(!truthy(({ const Value t92931 = G.RUN_83; ({ const Value t92932[] = {element(c2_46668, 0.0)}; invoke(t92931, NM(305), SITE(60562), t92932, uint32_t(1)); }); })));
}
// function 1340
Value w6657(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_46963 = num(c.fn->held_()[0]); const Value b_46970 = c.fn->held_()[1]; const Value w_46960 = c.fn->held_()[2]; const Value X_46964 = c.fn->held_()[3]; const Value hi_46965 = c.fn->held_()[4]; const Value best2_46966 = c.fn->held_()[5];  Value n3_46974 = c[0]; Value k_46975 = c[1]; 
double y02_46976 = (H6_46963 * num(add(k_46975, Value(1.0)))); Value Y_46977 = Value(function(w6658, "Y", 1, {Value(y02_46976), k_46975, Value(H6_46963), self}, 2));
(void)({ const Value t93596 = get(G.C_30, NM(49), SITE(61216)); set(b_46970, NM(27), t93596, SITE(61217)); t93596; });
(void)({ const Value t93597 = b_46970; ({ const Value t93598[] = {Value(0.0), Value(y02_46976), w_46960, Value(1.0)}; invoke(t93597, NM(46), SITE(61218), t93598, uint32_t(4)); }); });


if (truthy(get(self, NM(2381), SITE(61219)))) {
(void)({ Value t93599 = get(self, NM(2551), SITE(61220)); Value t93600 = f6661(get(self, NM(2551), SITE(61221)), k_46975); f6659(t93599, t93600, TX(5221), 1.2, listed({Value(3.0), Value(3.0)}), b_46970, X_46964, Y_46977); });
}
Value ys_46980 = f6661(hi_46965, k_46975);
(void)({ Value t93601 = (truthy(k_46975) ? get(G.C_30, NM(940), SITE(61222)) : get(G.C_30, NM(1542), SITE(61223))); f6659(hi_46965, ys_46980, t93601, 2.0, Value(array()), b_46970, X_46964, Y_46977); });
(void)({ const Value t93602[] = {b_46970, n3_46974, Value(0.0), Value(((H6_46963 * num(k_46975)) + 14.0)), Value(12.5)}; call(G.label_55, undefined, t93602, uint32_t(5)); });
(void)({ const Value t93603[] = {b_46970, glue({({ const Value t93604 = G.U_21; ({ const Value t93605[] = {(truthy(k_46975) ? TX(2756) : TX(2753)), element(element(best2_46966, k_46975), 1.0)}; invoke(t93604, NM(78), SITE(61224), t93605, uint32_t(2)); }); }), TX(2790), element(element(best2_46966, k_46975), 0.0)}), Value(44.0), Value(((H6_46963 * num(k_46975)) + 14.0)), Value(13.0), get(G.C_30, NM(39), SITE(61225)), TX(13), Value(600.0)}; call(G.label_55, undefined, t93603, uint32_t(8)); });
return undefined;
}
// back 1516
Value w6686(const Call& c) { (void)c;   const Value DIN3_47048 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1]; const Value TOP13_47057 = c.fn->held_()[2]; const Value bodyOf3_47047 = c.fn->held_()[3]; const Value figured_47065 = c.fn->held_()[4]; const Value LEAN0_47055 = c.fn->held_()[5];  Value p_47154 = c[0]; Value S37_47155 = c[1]; Value D10_47156 = c[2]; 
Value x_47157 = get(p_47154, NM(7), SITE(61348));
(void)({ const Value t93774 = p_47154; ({ const Value t93775[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(5265), TX(295), Value(1.4)}; invoke(t93774, NM(306), SITE(61349), t93775, uint32_t(5)); }); });
(void)({ const Value t93776 = p_47154; ({ const Value t93777[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t93778 = p_47154; ({ const Value t93779[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(5266), TX(5267), TX(5268), TX(5269)}; invoke(t93778, NM(1103), SITE(61350), t93779, uint32_t(8)); }); })}; invoke(t93776, NM(112), SITE(61351), t93777, uint32_t(6)); }); });
(void)({ const Value t93780 = x_47157; invoke(t93780, NM(35), SITE(61352), nullptr, uint32_t(0)); });
(void)({ const Value t93781 = x_47157; invoke(t93781, NM(316), SITE(61353), nullptr, uint32_t(0)); });
{ double i_47158 = 0.0;
for (; (i_47158 < 90.0); (i_47158 = (i_47158 + 1.0))) {
(void)({ const Value t93783 = p_47154; ({ const Value t93784[] = {(truthy(Jmod(i_47158, 3.0)) ? TX(2511) : TX(1576)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_47158 * 2.05))), Value(143.0), Value(((-90.0) + (i_47158 * 2.05)))}; invoke(t93783, NM(49), SITE(61354), t93784, uint32_t(6)); }); });
} }
(void)({ const Value t93785 = x_47157; invoke(t93785, NM(40), SITE(61355), nullptr, uint32_t(0)); });
for (Walk t93786(listed({Value((-69.0)), Value(69.0)})); t93786.next();) { Value m3_47159 = t93786.now();
{
(void)({ const Value t93787 = p_47154; ({ const Value t93788[] = {m3_47159, Value(27.0), Value(68.0), TX(5270)}; invoke(t93787, NM(261), SITE(61356), t93788, uint32_t(4)); }); });
(void)({ const Value t93789 = p_47154; ({ const Value t93790[] = {m3_47159, Value(27.0), Value(66.8), Value(2.6), ({ const Value t93791 = p_47154; ({ const Value t93792[] = {m3_47159, Value(27.0), Value(67.0)}; invoke(t93791, NM(1088), SITE(61357), t93792, uint32_t(3)); }); })}; invoke(t93789, NM(48), SITE(61358), t93790, uint32_t(5)); }); });
(void)({ const Value t93793 = p_47154; ({ const Value t93794[] = {m3_47159, Value(27.0), Value(63.5), TX(1784), TX(4626)}; invoke(t93793, NM(726), SITE(61359), t93794, uint32_t(5)); }); });
}
}
(void)({ const Value t93795 = p_47154; ({ const Value t93796[] = {S37_47155, Value(61.0), made(SHAPE(1161), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5271), TX(5271), TX(5272)}), TX(5273)})}; invoke(t93795, NM(2581), SITE(61360), t93796, uint32_t(3)); }); });
(void)({ const Value t93797 = p_47154; ({ const Value t93798[] = {S37_47155, get(S37_47155, NM(24), SITE(61361)), get(S37_47155, NM(250), SITE(61362)), Value(61.6), Value(2.4), TX(5273)}; invoke(t93797, NM(942), SITE(61363), t93798, uint32_t(6)); }); });
(void)({ const Value t93799 = p_47154; ({ const Value t93800[] = {S37_47155, Value(42.0), Value(12.5), TX(5271), made(SHAPE(1162), {DIN3_47048, TX(5274)})}; invoke(t93799, NM(2582), SITE(61364), t93800, uint32_t(5)); }); });
(void)({ const Value t93801 = p_47154; ({ const Value t93802[] = {TX(5275), Value((-69.0)), Value(46.0), Value(8.0), TX(5276)}; invoke(t93801, NM(108), SITE(61365), t93802, uint32_t(5)); }); });
(void)({ const Value t93803 = p_47154; ({ const Value t93804[] = {add(TX(5277), get(S37_47155, NM(2583), SITE(61366))), Value((-69.0)), Value(12.0), Value(7.0), TX(5276)}; invoke(t93803, NM(108), SITE(61367), t93804, uint32_t(5)); }); });
(void)f6684(p_47154, 69.0, 27.0, 65.0, f6673(D10_47156, TOP13_47057, bodyOf3_47047), undefined, figured_47065, LEAN0_47055, U2_47046);
(void)({ const Value t93805 = p_47154; ({ const Value t93806[] = {get(U2_47046, NM(145), SITE(61368)), Value(69.0), Value(46.0), Value(8.0), TX(5276)}; invoke(t93805, NM(108), SITE(61369), t93806, uint32_t(5)); }); });
for (Walk t93807(({ const Value t93809 = listed({TX(5233), TX(3918), TX(5234)}); invoke(t93809, NM(52), SITE(61370), nullptr, uint32_t(0)); })); t93807.next();) { const Value t93808 = listOf(t93807.now()); Value i_47160 = element(t93808, 0.0); Value n3_47161 = element(t93808, 1.0);
{
double X_47162 = ((num(i_47160) - 1.0) * 60.0);
(void)({ const Value t93810 = p_47154; ({ const Value t93811[] = {Value(X_47162), Value((-65.0)), Value(22.0), TX(5270)}; invoke(t93810, NM(261), SITE(61371), t93811, uint32_t(4)); }); });
(void)({ const Value t93812 = p_47154; ({ const Value t93813[] = {Value(X_47162), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1163), {Value(4.0), n3_47161, TX(5278), Value(1.4), TX(5271), Value(7.4), Value(0.5), (truthy(i_47160) ? TX(5273) : null)})}; invoke(t93812, NM(92), SITE(61372), t93813, uint32_t(6)); }); });
}
}
return undefined;
}
// function 4810
Value w6941(const Call& c) { (void)c;   const Value X_48855 = c.fn->held_()[0]; const Value Y_48856 = c.fn->held_()[1];  const Value t97739 = listOf(c[0]); Value x_48857 = element(t97739, 0.0); Value y_48858 = element(t97739, 1.0); Value r_48859 = element(t97739, 2.0); 
return Value(less(Value(({ double t97740 = (num(X_48855) - num(x_48857)); Jhypot(t97740, (num(Y_48856) - num(y_48858))); })), r_48859, 0));
}
// live 5372
Value w6992(const Call& c) { Globals& G = *now_; (void)c;     Value p_49089 = c[0]; Value S37_49090 = c[1]; Value D10_49091 = c[2]; Value v_49092 = c[3]; 
Value t_49093 = get(v_49092, NM(152), SITE(64259));
(void)({ const Value t98585 = p_49089; ({ const Value t98586[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t98587[] = {t_49093, D10_49091}; call(G.press_149, undefined, t98587, uint32_t(2)); }), TX(5725)}; invoke(t98585, NM(2586), SITE(64260), t98586, uint32_t(7)); }); });
(void)({ const Value t98588 = p_49089; ({ const Value t98589[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t98590[] = {t_49093}; call(G.oilP_145, undefined, t98590, uint32_t(1)); }), TX(5725)}; invoke(t98588, NM(2586), SITE(64261), t98589, uint32_t(7)); }); });
(void)({ const Value t98591 = p_49089; ({ const Value t98592[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t98593[] = {t_49093}; call(G.water_147, undefined, t98593, uint32_t(1)); }), TX(5725)}; invoke(t98591, NM(2586), SITE(64262), t98592, uint32_t(7)); }); });
(void)({ const Value t98594 = p_49089; ({ const Value t98595[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t98596[] = {t_49093, D10_49091}; call(G.fuel_148, undefined, t98596, uint32_t(2)); }), TX(5725)}; invoke(t98594, NM(2586), SITE(64263), t98595, uint32_t(7)); }); });
(void)({ const Value t98597 = p_49089; ({ const Value t98598[] = {get(v_49092, NM(38), SITE(64264)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t98599 = v_49092; ({ const Value t98600[] = {TX(6062), TX(6068)}; invoke(t98599, NM(268), SITE(64265), t98600, uint32_t(2)); }); }), ({ Obj* t98601 = object(2); copyInto(t98601, G.SANS_157); t98601->put(NM(2432), Value(19.0)); Value{t98601}; })}; invoke(t98597, NM(2580), SITE(64266), t98598, uint32_t(6)); }); });
(void)({ const Value t98602 = p_49089; ({ const Value t98603[] = {get(v_49092, NM(940), SITE(64267)), Value(61.0), Value(57.0), Value(13.0), TX(6062), ({ Obj* t98604 = object(2); copyInto(t98604, G.SANS_157); t98604->put(NM(2432), Value(32.0)); Value{t98604}; })}; invoke(t98602, NM(2580), SITE(64268), t98603, uint32_t(6)); }); });
(void)({ const Value t98605 = p_49089; ({ const Value t98606[] = {get(v_49092, NM(2588), SITE(64269)), Value(61.0), Value(69.6), Value(6.4), TX(6065), made(SHAPE(1167), {Value(1.0), Value(32.0)})}; invoke(t98605, NM(39), SITE(64270), t98606, uint32_t(6)); }); });
(void)({ const Value t98607 = p_49089; ({ const Value t98608[] = {Value(50.0), Value(3.0), ({ const Value t98609 = p_49089; ({ const Value t98610[] = {S37_49090, get(v_49092, NM(0), SITE(64271))}; invoke(t98609, NM(1421), SITE(64272), t98610, uint32_t(2)); }); }), TX(5280), Value(79.0), Value(5.0), TX(5725), Value(0.0), made(SHAPE(1216), {TX(6062)})}; invoke(t98607, NM(593), SITE(64273), t98608, uint32_t(9)); }); });
Value x_49094 = get(p_49089, NM(7), SITE(64274));
(void)({ const Value t98611 = p_49089; ({ const Value t98612[] = {Value(50.0), Value(3.0), Value(17.0), TX(6069)}; invoke(t98611, NM(261), SITE(64275), t98612, uint32_t(4)); }); });
(void)({ const Value t98613 = p_49089; ({ const Value t98614[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(6060)}; invoke(t98613, NM(48), SITE(64276), t98614, uint32_t(5)); }); });
(void)({ const Value t98615 = x_49094; invoke(t98615, NM(35), SITE(64277), nullptr, uint32_t(0)); });
(void)({ const Value t98616 = x_49094; ({ const Value t98617[] = {Value(50.0), Value(3.0)}; invoke(t98616, NM(200), SITE(64278), t98617, uint32_t(2)); }); });
(void)({ const Value t98618 = x_49094; ({ const Value t98619[] = {get(D10_49091, NM(390), SITE(64279))}; invoke(t98618, NM(597), SITE(64280), t98619, uint32_t(1)); }); });
(void)({ const Value t98620 = TX(6070); set(x_49094, NM(27), t98620, SITE(64281)); t98620; });
(void)({ const Value t98621 = x_49094; invoke(t98621, NM(179), SITE(64282), nullptr, uint32_t(0)); });
{ double i_49095 = 0.0;
for (; (i_49095 < 3.0); (i_49095 = (i_49095 + 1.0))) {
{
double a2_49096 = (({ double t98623 = i_49095; (t98623 * G.TAU2_126); }) / 3.0); double b_49097 = (a2_49096 + (G.TAU2_126 / 3.0)); double m3_49098 = (a2_49096 + (G.TAU2_126 / 6.0));
if (!truthy(i_49095)) {
(void)({ const Value t98624 = x_49094; ({ const Value t98625[] = {Value((std::cos(a2_49096) * 15.0)), Value((std::sin(a2_49096) * 15.0))}; invoke(t98624, NM(186), SITE(64283), t98625, uint32_t(2)); }); });
}
(void)({ const Value t98626 = x_49094; ({ const Value t98627[] = {Value((std::cos(m3_49098) * 13.0)), Value((std::sin(m3_49098) * 13.0)), Value((std::cos(b_49097) * 15.0)), Value((std::sin(b_49097) * 15.0))}; invoke(t98626, NM(242), SITE(64284), t98627, uint32_t(4)); }); });
}
} }
(void)({ const Value t98628 = x_49094; invoke(t98628, NM(181), SITE(64285), nullptr, uint32_t(0)); });
(void)({ const Value t98629 = x_49094; invoke(t98629, NM(40), SITE(64286), nullptr, uint32_t(0)); });
(void)({ const Value t98630 = p_49089; ({ const Value t98631[] = {Value(50.0), Value(3.0), Value(5.4), TX(6069)}; invoke(t98630, NM(261), SITE(64287), t98631, uint32_t(4)); }); });
(void)({ const Value t98632 = p_49089; ({ const Value t98633[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(5912)}; invoke(t98632, NM(48), SITE(64288), t98633, uint32_t(5)); }); });
return undefined;
}
// back 5947
Value w7034(const Call& c) { Globals& G = *now_; (void)c;     Value p_49348 = c[0]; Value S37_49349 = c[1]; Value D10_49350 = c[2]; 
(void)({ const Value t99442 = p_49348; ({ const Value t99443[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t99444 = p_49348; ({ const Value t99445[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(6206), TX(6207), TX(6208)}; invoke(t99444, NM(1103), SITE(64794), t99445, uint32_t(7)); }); }), TX(6209), Value(1.2)}; invoke(t99442, NM(112), SITE(64795), t99443, uint32_t(8)); }); });
(void)({ const Value t99446 = p_49348; ({ const Value t99447[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(6210)}; invoke(t99446, NM(244), SITE(64796), t99447, uint32_t(5)); }); });
(void)({ const Value t99448 = p_49348; ({ const Value t99449[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(6210)}; invoke(t99448, NM(244), SITE(64797), t99449, uint32_t(5)); }); });
for (Walk t99450(listed({Value((-1.0)), Value(1.0)})); t99450.next();) { Value m3_49351 = t99450.now();
{ double i_49352 = 0.0;
for (; (i_49352 < 10.0); (i_49352 = (i_49352 + 1.0))) {
{
(void)({ const Value t99452 = p_49348; ({ const Value t99453[] = {Value(((num(m3_49351) * 119.0) - 16.0)), Value(((-45.0) + (i_49352 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(6211)}; invoke(t99452, NM(112), SITE(64798), t99453, uint32_t(6)); }); });
(void)({ const Value t99454 = p_49348; ({ const Value t99455[] = {Value(((num(m3_49351) * 119.0) - 15.0)), Value(((-41.0) + (i_49352 * 9.6))), Value(30.0), Value(1.0), TX(6212)}; invoke(t99454, NM(244), SITE(64799), t99455, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t99456 = p_49348; ({ const Value t99457[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t99458 = p_49348; ({ const Value t99459[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t99458, NM(1088), SITE(64800), t99459, uint32_t(3)); }); })}; invoke(t99456, NM(261), SITE(64801), t99457, uint32_t(4)); }); });
(void)({ const Value t99460 = p_49348; ({ const Value t99461[] = {Value(0.0), Value(0.0), Value(91.0), TX(6213)}; invoke(t99460, NM(261), SITE(64802), t99461, uint32_t(4)); }); });
(void)({ const Value t99462 = p_49348; ({ const Value t99463[] = {Value(0.0), Value(0.0), Value(89.0), TX(6214), TX(6215)}; invoke(t99462, NM(726), SITE(64803), t99463, uint32_t(5)); }); });
(void)({ const Value t99464 = p_49348; ({ const Value t99465[] = {S37_49349, Value(87.0), made(SHAPE(1203), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(6216), Value(0.0), TX(6216)}), TX(6217)})}; invoke(t99464, NM(2581), SITE(64804), t99465, uint32_t(3)); }); });
(void)({ const Value t99466 = p_49348; ({ const Value t99467[] = {S37_49349, get(S37_49349, NM(24), SITE(64805)), get(S37_49349, NM(250), SITE(64806)), Value(87.6), Value(2.6), TX(6217)}; invoke(t99466, NM(942), SITE(64807), t99467, uint32_t(6)); }); });
(void)({ const Value t99468 = p_49348; ({ const Value t99469[] = {S37_49349, Value(65.0), Value(15.0), TX(6216), made(SHAPE(1175), {G.THIN_154})}; invoke(t99468, NM(2582), SITE(64808), t99469, uint32_t(5)); }); });
(void)({ const Value t99470 = p_49348; ({ const Value t99471[] = {Value(0.0), Value(0.0), Value(46.0), TX(6218)}; invoke(t99470, NM(261), SITE(64809), t99471, uint32_t(4)); }); });
(void)({ const Value t99472 = p_49348; ({ const Value t99473[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(6219)}; invoke(t99472, NM(48), SITE(64810), t99473, uint32_t(5)); }); });
(void)({ const Value t99474 = p_49348; ({ const Value t99475[] = {add(TX(6220), get(S37_49349, NM(2583), SITE(64811))), Value(2.0), Value(61.0), Value(7.6), TX(6221), made(SHAPE(1205), {TX(5720), Value(500.0), Value(52.0)})}; invoke(t99474, NM(108), SITE(64812), t99475, uint32_t(6)); }); });
(void)({ const Value t99476 = p_49348; ({ const Value t99477[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(6222), TX(6223)}; invoke(t99476, NM(298), SITE(64813), t99477, uint32_t(7)); }); });
(void)({ const Value t99478 = p_49348; ({ const Value t99479[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(6224), TX(6223)}; invoke(t99478, NM(298), SITE(64814), t99479, uint32_t(7)); }); });
return undefined;
}
// pos 6569
Value w7110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49638 = c[0]; Value r_49639 = c[1]; 
return listed({({ const Value t100348 = self; ({ const Value t100349[] = {({ const Value t100350[] = {Value((num(r_49639) / num(get(S37_49638, NM(250), SITE(65398)))))}; call(G.clamp2_127, undefined, t100350, uint32_t(1)); })}; invoke(t100348, NM(113), SITE(65399), t100349, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// on 7547
Value w7212(const Call& c) { Globals& G = *now_; (void)c;     Value p_50163 = c[0]; Value v_50164 = c[1]; Value t_50165 = c[2]; Value c2_50166 = c[3]; Value D10_50167 = c[4]; 
double n3_50168 = 40.0; double L3_50171 = (({ Value t101547 = get(v_50164, NM(0), SITE(66579)); (num(t101547) / num(get(v_50164, NM(250), SITE(66580)))); }) * n3_50168); double R4_50172 = (({ Value t101548 = get(v_50164, NM(24), SITE(66581)); (num(t101548) / num(get(v_50164, NM(250), SITE(66582)))); }) * n3_50168);
{ double i_50176 = 0.0;
for (; (i_50176 < n3_50168); (i_50176 = (i_50176 + 1.0))) {
{
Value h4_50177 = f7214((i_50176 + 0.5));
(void)({ const Value t101550 = p_50163; ({ const Value t101551[] = {Value(f7213(i_50176, n3_50168)), Value(((-3.6) - num(h4_50177))), Value(((26.4 / n3_50168) * 0.8)), h4_50177, ((i_50176 < L3_50171) ? ((i_50176 >= R4_50172) ? TX(5604) : TX(6456)) : ((i_50176 >= R4_50172) ? TX(6457) : TX(6458)))}; invoke(t101550, NM(244), SITE(66583), t101551, uint32_t(5)); }); });
}
} }
double s2_50173 = std::ceil((num(get(v_50164, NM(250), SITE(66584))) / 8000.0));
{ double i_50178 = 0.0;
for (; ({ double t101553 = i_50178; (t101553 <= (num(get(v_50164, NM(250), SITE(66585))) / 1000.0)); }); (void)(i_50178 = (i_50178 + s2_50173))) {
(void)({ const Value t101554 = p_50163; ({ const Value t101555[] = {Value(i_50178), Value(f7213((({ double t101556 = i_50178; (t101556 / (num(get(v_50164, NM(250), SITE(66586))) / 1000.0)); }) * n3_50168), n3_50168)), Value((-2.4)), Value(1.1), (({ double t101557 = (i_50178 * 1000.0); less(Value(t101557), get(v_50164, NM(24), SITE(66587)), 3); }) ? TX(6459) : TX(6460)), G.LEAN_194}; invoke(t101554, NM(2506), SITE(66588), t101555, uint32_t(6)); }); });
} }
(void)({ const Value t101558 = p_50163; ({ const Value t101559[] = {get(v_50164, NM(940), SITE(66589)), Value((-2.6)), Value(2.4), Value(5.0), TX(342), G.LEAN_194}; invoke(t101558, NM(2506), SITE(66590), t101559, uint32_t(6)); }); });
(void)({ const Value t101560 = p_50163; ({ const Value t101561[] = {get(G.U_21, NM(145), SITE(66591)), Value((-2.6)), Value(6.2), Value(1.2), TX(6461)}; invoke(t101560, NM(2624), SITE(66592), t101561, uint32_t(5)); }); });
(void)({ const Value t101562 = p_50163; ({ const Value t101563[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_50164, NM(38), SITE(66593)), TX(18)) ? TX(6462) : TX(6463))}; invoke(t101562, NM(112), SITE(66594), t101563, uint32_t(6)); }); });
(void)({ const Value t101564 = p_50163; ({ const Value t101565[] = {get(v_50164, NM(38), SITE(66595)), Value(10.2), Value(2.7), Value(4.4), TX(342), made(SHAPE(1135), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t101564, NM(2506), SITE(66596), t101565, uint32_t(6)); }); });
(void)({ const Value t101566 = p_50163; ({ const Value t101567[] = {TX(5717), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_50164, NM(1506), SITE(66597)), Value(112.0), 1) ? TX(6442) : TX(6461))}; invoke(t101566, NM(1537), SITE(66598), t101567, uint32_t(5)); }); });
(void)({ const Value t101568 = p_50163; ({ const Value t101569[] = {Value(Jround(num(({ const Value t101570 = G.U_21; ({ const Value t101571[] = {TX(5044), get(v_50164, NM(1506), SITE(66599))}; invoke(t101570, NM(328), SITE(66600), t101571, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(6464)}; invoke(t101568, NM(2506), SITE(66601), t101569, uint32_t(5)); }); });
(void)({ const Value t101572 = p_50163; ({ const Value t101573[] = {TX(238), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_50164, NM(467), SITE(66602)), Value(0.12), 0) ? TX(6443) : TX(6461))}; invoke(t101572, NM(1537), SITE(66603), t101573, uint32_t(5)); }); });
(void)({ const Value t101574[] = {p_50163, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_50164, NM(467), SITE(66604)), TX(6464)}; call(G.bar_205, undefined, t101574, uint32_t(7)); });
return undefined;
}
// under 7863
Value w7251(const Call& c) { Globals& G = *now_; (void)c;     Value i_50296 = c[0]; Value x_50297 = c[1]; Value r_50298 = c[2]; Value tilt2_50299 = c[3]; 
double y_50300 = INFINITY;
for (Walk t101801(({ const Value t101803[] = {i_50296}; call(G.large_218, undefined, t101803, uint32_t(1)); })); t101801.next();) { const Value t101802 = listOf(t101801.now()); Value a2_50301 = element(t101802, 0.0); Value b_50302 = element(t101802, 1.0); Value q2_50303 = element(t101802, 2.0); Value a0_50304 = element(t101802, 3.0); Value a1_50305 = element(t101802, 4.0);
{ double j_50306 = 0.0;
for (; (j_50306 <= 16.0); (j_50306 = (j_50306 + 1.0))) {
{
Value g_50307 = ({ const Value t101805[] = {({ const Value t101806[] = {a0_50304, a1_50305, Value((j_50306 / 16.0))}; call(G.mix2_180, undefined, t101806, uint32_t(3)); })}; call(G.rad_181, undefined, t101805, uint32_t(1)); }); double X_50308 = (num(add(a2_50301, Value(((std::cos(num(g_50307)) * num(q2_50303)) * 0.8)))) - num(x_50297)); double Y_50309 = ((num(b_50302) - ((std::sin(num(g_50307)) * num(q2_50303)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_50308)), r_50298, 0)) {
(void)(y_50300 = ({ double t101807 = y_50300; Jmin(t101807, (Y_50309 - (num(tilt2_50299) * std::sqrt(((num(r_50298) * num(r_50298)) - (X_50308 * X_50308)))))); }));
}
}
} }
}
return Value(y_50300);
}
// function 8173
Value w7291(const Call& c) { (void)c;   Box* list5_50481 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_50474 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_50510 = c[0]; Value i_50511 = c[1]; 
return Value(((!truthy(i_50511) || ({ double t102319 = std::fabs(({ Value t102315 = element(a2_50510, 1.0); (num(t102315) - num(element(({ Value t102314 = list5_50481->v; element(t102314, (num(i_50511) - 1.0)); }), 1.0))); })); (t102319 > ({ double t102318 = (num(({ Value t102317 = element(a2_50510, 3.0); add(t102317, element(({ Value t102316 = list5_50481->v; element(t102316, (num(i_50511) - 1.0)); }), 3.0)); })) / 2.0); (t102318 + (num(h4_50474->v) * 0.34)); })); })) || ({ double t102322 = std::fabs(({ Value t102321 = element(a2_50510, 2.0); (num(t102321) - num(element(({ Value t102320 = list5_50481->v; element(t102320, (num(i_50511) - 1.0)); }), 2.0))); })); (t102322 > (num(h4_50474->v) * 1.2)); })));
}
// constructor 9111
Value w7410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t103470 = null; set(self, NM(163), t103470, SITE(68323)); t103470; });
(void)({ const Value t103471 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(677), t103471, SITE(68324)); t103471; });
(void)({ const Value t103472 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(840), t103472, SITE(68325)); t103472; });
(void)({ const Value t103473 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(191), t103473, SITE(68326)); t103473; });
(void)({ const Value t103474 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(192), t103474, SITE(68327)); t103474; });
(void)({ const Value t103475 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(645), t103475, SITE(68328)); t103475; });
(void)({ const Value t103476 = Value(array()); set(self, NM(203), t103476, SITE(68329)); t103476; });
(void)({ const Value t103477 = self; invoke(t103477, NM(2709), SITE(68330), nullptr, uint32_t(0)); });
return self;
}
// zero 9121
Value w7411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t103478 = false; set(self, NM(131), Value(t103478), SITE(68331)); t103478; });
(void)({ const double t103489 = ({ const double t103488 = ({ const double t103487 = ({ const double t103486 = ({ const double t103485 = ({ const double t103484 = ({ const double t103483 = ({ const double t103482 = ({ const double t103481 = ({ const double t103480 = ({ const double t103479 = 0.0; set(self, NM(2710), Value(t103479), SITE(68332)); t103479; }); set(self, NM(187), Value(t103480), SITE(68333)); t103480; }); set(self, NM(573), Value(t103481), SITE(68334)); t103481; }); set(self, NM(2), Value(t103482), SITE(68335)); t103482; }); set(self, NM(486), Value(t103483), SITE(68336)); t103483; }); set(self, NM(1166), Value(t103484), SITE(68337)); t103484; }); set(self, NM(207), Value(t103485), SITE(68338)); t103485; }); set(self, NM(267), Value(t103486), SITE(68339)); t103486; }); set(self, NM(266), Value(t103487), SITE(68340)); t103487; }); set(self, NM(576), Value(t103488), SITE(68341)); t103488; }); set(self, NM(253), Value(t103489), SITE(68342)); t103489; });
(void)({ const double t103490 = 1.0; set(self, NM(362), Value(t103490), SITE(68343)); t103490; });
(void)({ const Value t103492 = ({ const Value t103491 = get(self, NM(2711), SITE(68344)); truthy(t103491) ? t103491 : Value(0.0); }); set(self, NM(2711), t103492, SITE(68345)); t103492; });
(void)({ const double t103493 = 9.0; set(self, NM(1174), Value(t103493), SITE(68346)); t103493; });
(void)({ const Value t103494 = null; set(self, NM(2443), t103494, SITE(68347)); t103494; });
(void)({ const double t103495 = 0.0; set(get(self, NM(203), SITE(68348)), NM(55), Value(t103495), SITE(68349)); t103495; });
return undefined;
}
// n 10199
Value w7499(const Call& c) { (void)c;      
return Value(16.0);
}
// translate 11712
Value w7560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51696 = c[0]; Value y_51697 = c[1]; 
if (G.held_487) {
(void)call(G.flush_498, undefined, nullptr, uint32_t(0));
}
(void)(G.has_486 = false);
(void)({ const Value t104693 = get(G.P2_471, NM(200), SITE(69264)); ({ const Value t104694[] = {self, x_51696, y_51697}; invoke(t104693, NM(236), SITE(69265), t104694, uint32_t(3)); }); });
return undefined;
}
// function 12723
Value w7646(const Call& c) { (void)c;     Value q2_52203 = c[0]; 
return element(q2_52203, 1.0);
}
// before 13505
Value w7713(const Call& c) { Globals& G = *now_; (void)c;     Value K_52519 = c[0]; Value i_52520 = c[1]; Value z_52521 = c[2]; Value wide4_52522 = c[3]; Value more7_52523 = c[4]; 
double m3_52524 = ({ Value t106642 = get(K_52519, NM(201), SITE(70595)); (num(t106642) / num(add(z_52521, get(K_52519, NM(313), SITE(70596))))); }); Value mat5_52525 = ({ const Value t106643[] = {K_52519, z_52521}; call(G.matAt_578, undefined, t106643, uint32_t(2)); }); Value sd_52526 = get(i_52520, NM(136), SITE(70597));
{ Box* e_52527 = box(Value(0.0));
for (bool t106644 = false;; t106644 = true) { if (t106644) { e_52527 = box(e_52527->v); (e_52527->v = Value((num(e_52527->v) + 1.0)));
 } if (!({ Value t106645 = e_52527->v; less(t106645, Value((num(wide4_52522) / 13.0)), 0); })) break;
{
double X_52528 = ({ double t106649 = ({ double t106647 = ({ Value t106646 = get(i_52520, NM(78), SITE(70598)); (num(t106646) - (num(wide4_52522) / 2.0)); }); (t106647 + (num(add(e_52527->v, Value(0.5))) * 13.0)); }); (t106649 + (3.0 * num(({ const Value t106648[] = {sd_52526, e_52527->v, Value(41.0)}; call(G.hash_259, undefined, t106648, uint32_t(3)); })))); });
if (less(({ const Value t106650[] = {sd_52526, e_52527->v, Value(42.0)}; call(G.hash_259, undefined, t106650, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P15_52529 = f139(K_52519, made(SHAPE(38), {({ const Value t106651 = K_52519; ({ const Value t106652[] = {Value(X_52528), z_52521}; invoke(t106651, NM(322), SITE(70599), t106652, uint32_t(2)); }); }), add(({ const Value t106653 = K_52519; ({ const Value t106654[] = {({ const Value t106655 = get(K_52519, NM(79), SITE(70600)); ({ const Value t106656[] = {Value(X_52528), z_52521}; invoke(t106655, NM(54), SITE(70601), t106656, uint32_t(2)); }); }), z_52521}; invoke(t106653, NM(323), SITE(70602), t106654, uint32_t(2)); }); }), Value(1.0)), Value(m3_52524), mat5_52525, ({ const Value t106657 = K_52519; ({ const Value t106658[] = {get(K_52519, NM(49), SITE(70603)), Value(0.5)}; invoke(t106657, NM(262), SITE(70604), t106658, uint32_t(2)); }); }), Value(function(w7714, "r", 1, {sd_52526, Value(reinterpret_cast<uint64_t>(e_52527), 0)}, 2))}), undefined);
if ((({ Value t106661 = ({ const Value t106659 = P15_52529; ({ const Value t106660[] = {Value(0.0)}; invoke(t106659, NM(113), SITE(70605), t106660, uint32_t(1)); }); }); less(t106661, Value((num(get(get(K_52519, NM(112), SITE(70606)), NM(7), SITE(70607))) - 50.0)), 0); }) || ({ Value t106664 = ({ const Value t106662 = P15_52529; ({ const Value t106663[] = {Value(0.0)}; invoke(t106662, NM(113), SITE(70608), t106663, uint32_t(1)); }); }); less(t106664, add(get(K_52519, NM(326), SITE(70609)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t106665[] = {sd_52526, e_52527->v, Value(43.0)}; call(G.hash_259, undefined, t106665, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t106666 = P15_52529; ({ const Value t106667[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t106668[] = {sd_52526, e_52527->v, Value(44.0)}; call(G.hash_259, undefined, t106668, uint32_t(3)); }))))), TX(91), Value(double(i32(num(e_52527->v)) & i32(7.0)))}; invoke(t106666, NM(290), SITE(70610), t106667, uint32_t(5)); }); });
} else {
{
(void)({ const Value t106669 = P15_52529; ({ const Value t106670[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t106669, NM(275), SITE(70611), t106670, uint32_t(3)); }); });
(void)({ const Value t106671 = P15_52529; ({ const Value t106672[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t106671, NM(112), SITE(70612), t106672, uint32_t(5)); }); });
(void)({ const Value t106673 = P15_52529; ({ const Value t106674[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM4_459, Value(1.0), Value(0.4)}; invoke(t106673, NM(286), SITE(70613), t106674, uint32_t(6)); }); });
(void)({ const Value t106675 = P15_52529; ({ const Value t106676[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM4_459, Value(0.3), Value(0.4)}; invoke(t106675, NM(288), SITE(70614), t106676, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K_52519, NM(191), SITE(70615)), NM(377), SITE(70616)), Value((-16.0)), 1) || less(get(K_52519, NM(132), SITE(70617)), Value(17.0), 1))) {
{ double e_52531 = 0.0;
for (; ({ double t106678 = e_52531; (t106678 < (num(wide4_52522) / 9.0)); }); (e_52531 = (e_52531 + 1.0))) {
{
Value v_52532 = ({ const Value t106679[] = {K_52519, Value((14.0 + (8.0 * num(({ const Value t106680[] = {sd_52526, Value(e_52531), Value(45.0)}; call(G.hash_259, undefined, t106680, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t106681[] = {sd_52526, Value(e_52531), Value(46.0)}; call(G.hash_259, undefined, t106681, uint32_t(3)); })) * 2.0))}; call(G.toFro_466, undefined, t106679, uint32_t(4)); }); double go4_52533 = Jmod(e_52531, 3.0); Value X_52534 = ({ double t106684 = ({ double t106683 = ({ Value t106682 = get(i_52520, NM(78), SITE(70618)); (num(t106682) - (num(wide4_52522) / 2.0)); }); (t106683 + ((e_52531 + 0.5) * 9.0)); }); add(Value(t106684), (truthy(go4_52533) ? get(v_52532, NM(7), SITE(70619)) : Value(0.0))); });
(void)({ const Value t106685 = K_52519; ({ const Value t106686[] = {X_52534, Value(({ double t106688 = (num(z_52521) - 2.0); (t106688 - (2.0 * num(({ const Value t106687[] = {sd_52526, Value(e_52531), Value(47.0)}; call(G.hash_259, undefined, t106687, uint32_t(3)); })))); })), ({ Obj* t106689 = object(4); copyInto(t106689, ({ const Value t106690 = K_52519; ({ const Value t106691[] = {Value(double(i32(num(add(sd_52526, Value((e_52531 * 7.0))))) & i32(4095.0)))}; invoke(t106690, NM(378), SITE(70620), t106691, uint32_t(1)); }); })); t106689->put(NM(144), get(v_52532, NM(144), SITE(70621))); t106689->put(NM(141), (truthy(go4_52533) ? get(v_52532, NM(110), SITE(70622)) : ({ 0.0; undefined; }))); t106689->put(NM(58), ({ const Value t106693 = ({ Value t106692 = listed({Value(0.0), TX(418), TX(2181), Value(0.0), TX(717)}); element(t106692, Jmod(e_52531, 5.0)); }); truthy(t106693) ? t106693 : ({ 0.0; undefined; }); })); Value{t106689}; })}; invoke(t106685, NM(156), SITE(70623), t106686, uint32_t(3)); }); });
}
} }
}
(void)({ Value t106695; t106695 = ({ const Value t106696 = more7_52523; if (t106696.none()) goto L106694; ({ const Value t106697[] = {Value((num(z_52521) - 5.0))}; call(t106696, undefined, t106697, uint32_t(1)); }); }); L106694: t106695; });
return undefined;
}
// stationhall 13652
Value w7729(const Call& c) { Globals& G = *now_; (void)c;     Value K_52639 = c[0]; Value i_52640 = c[1]; Value T5_52641 = c[2]; 
Value P15_52642 = f139(K_52639, T5_52641, made(SHAPE(1293), {Value(1.0)})); double W9_52643 = 92.0; double H6_52644 = 24.0; Value gl_52645 = ({ const Value t106922 = K_52639; ({ const Value t106923[] = {({ const Value t106924 = K_52639; ({ const Value t106925[] = {({ const Value t106926 = K_52639; ({ const Value t106927[] = {({ const Value t106928 = get(K_52639, NM(191), SITE(70760)); ({ const Value t106929[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t106928, NM(296), SITE(70761), t106929, uint32_t(1)); }); }), get(get(K_52639, NM(191), SITE(70762)), NM(302), SITE(70763)), Value(0.3)}; invoke(t106926, NM(263), SITE(70764), t106927, uint32_t(3)); }); }), G.WARM4_459, Value((0.35 * num(({ const Value t106930 = get(K_52639, NM(191), SITE(70765)); ({ const Value t106931[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t106930, NM(131), SITE(70766), t106931, uint32_t(4)); }); }))))}; invoke(t106924, NM(263), SITE(70767), t106925, uint32_t(3)); }); }), Value(0.96)}; invoke(t106922, NM(262), SITE(70768), t106923, uint32_t(2)); }); }); Value q2_52646 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t106932 = P15_52642; ({ const Value t106933[] = {Value((-W9_52643)), Value((-2.0)), Value((2.0 * W9_52643)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t106932, NM(112), SITE(70769), t106933, uint32_t(5)); }); });
{ double e_52648 = 0.0;
for (; (e_52648 < 12.0); (e_52648 = (e_52648 + 1.0))) {
(void)({ const Value t106935 = P15_52642; ({ const Value t106936[] = {listed({listed({Value((((-W9_52643) + 4.0) + (e_52648 * 15.4))), Value(0.0)}), listed({Value((((-W9_52643) + 4.0) + (e_52648 * 15.4))), Value(2.7)}), listed({Value((((-W9_52643) + 4.7) + (e_52648 * 15.4))), Value(4.0)}), listed({Value((((-W9_52643) + 6.4) + (e_52648 * 15.4))), Value(5.0)}), listed({Value((((-W9_52643) + 8.5) + (e_52648 * 15.4))), Value(5.3)}), listed({Value((((-W9_52643) + 10.6) + (e_52648 * 15.4))), Value(5.0)}), listed({Value((((-W9_52643) + 12.3) + (e_52648 * 15.4))), Value(4.0)}), listed({Value((((-W9_52643) + 13.0) + (e_52648 * 15.4))), Value(2.7)}), listed({Value((((-W9_52643) + 13.0) + (e_52648 * 15.4))), Value(0.0)})}), ({ const Value t106937 = K_52639; ({ const Value t106938[] = {({ const Value t106939 = K_52639; ({ const Value t106940[] = {({ const Value t106941 = get(K_52639, NM(191), SITE(70770)); ({ const Value t106942[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t106941, NM(296), SITE(70771), t106942, uint32_t(1)); }); }), G.WARM4_459, Value((0.6 * num(({ const Value t106943 = get(K_52639, NM(191), SITE(70772)); ({ const Value t106944[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t106943, NM(131), SITE(70773), t106944, uint32_t(4)); }); }))))}; invoke(t106939, NM(263), SITE(70774), t106940, uint32_t(3)); }); })}; invoke(t106937, NM(262), SITE(70775), t106938, uint32_t(1)); }); })}; invoke(t106935, NM(274), SITE(70776), t106936, uint32_t(2)); }); });
} }
for (Walk t106945(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t106945.next();) { const Value t106946 = listOf(t106945.now()); Value v_52649 = element(t106946, 0.0); Value k_52650 = element(t106946, 1.0);
{
Value x_52651 = ({ const Value t106947[] = {K_52639, v_52649, Value(9.0), add(k_52650, Value((num(get(i_52640, NM(136), SITE(70777))) * 0.01))), Value((less(k_52650, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_465, undefined, t106947, uint32_t(5)); });
{ double e_52652 = 0.0;
for (; (e_52652 < 7.0); (e_52652 = (e_52652 + 1.0))) {
{
Value a2_52653 = add(x_52651, Value(((e_52652 - 3.5) * 25.0)));
if ((std::fabs(num(a2_52653)) > 330.0)) {
continue;
}
bool red_52654 = less(k_52650, Value(0.5), 0);
(void)({ const Value t106949 = P15_52642; ({ const Value t106950[] = {a2_52653, Value(5.6), Value(24.4), Value(3.9), (red_52654 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t106949, NM(112), SITE(70778), t106950, uint32_t(5)); }); });
(void)({ const Value t106951 = P15_52642; ({ const Value t106952[] = {a2_52653, Value(6.2), Value(24.4), Value(0.5), (red_52654 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t106951, NM(112), SITE(70779), t106952, uint32_t(6)); }); });
(void)({ const Value t106953 = P15_52642; ({ const Value t106954[] = {add(a2_52653, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(454), {Value(1.0)})}; invoke(t106953, NM(283), SITE(70780), t106954, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t106955 = P15_52642; ({ const Value t106956[] = {listed({listed({Value((-W9_52643)), Value(9.8)}), listed({Value((-W9_52643)), Value(15.0)}), listed({Value(((-W9_52643) + 3.0)), Value(20.0)}), listed({Value(((-W9_52643) + 8.0)), Value(H6_52644)}), listed({Value((W9_52643 - 8.0)), Value(H6_52644)}), listed({Value((W9_52643 - 3.0)), Value(20.0)}), listed({Value(W9_52643), Value(15.0)}), listed({Value(W9_52643), Value(9.8)})}), gl_52645}; invoke(t106955, NM(274), SITE(70781), t106956, uint32_t(2)); }); });
(void)({ const Value t106957 = P15_52642; ({ const Value t106958[] = {listed({listed({Value(((-W9_52643) + 6.0)), Value(H6_52644)}), listed({Value(((-W9_52643) + 9.0)), Value((H6_52644 + 3.0))}), listed({Value((W9_52643 - 9.0)), Value((H6_52644 + 3.0))}), listed({Value((W9_52643 - 6.0)), Value(H6_52644)})}), ({ const Value t106959 = P15_52642; ({ const Value t106960[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t106959, NM(278), SITE(70782), t106960, uint32_t(1)); }); })}; invoke(t106957, NM(274), SITE(70783), t106958, uint32_t(2)); }); });
Value l_52647 = Value(array());
{ double e_52655 = 0.0;
for (; (e_52655 <= 20.0); (e_52655 = (e_52655 + 1.0))) {
{
double a2_52656 = ((-W9_52643) + ((e_52655 * W9_52643) / 10.0));
(void)({ const Value t106962 = l_52647; ({ const Value t106963[] = {listed({listed({Value(a2_52656), Value(9.8)}), listed({Value(a2_52656), Value(15.4)}), listed({({ const Value t106964[] = {Value(a2_52656), Value(0.0), Value(0.02)}; call(G.mix3_256, undefined, t106964, uint32_t(3)); }), Value(H6_52644)})})}; invoke(t106962, NM(2), SITE(70784), t106963, uint32_t(1)); }); });
}
} }
(void)({ const Value t106965 = l_52647; ({ const Value t106966[] = {listed({listed({Value((-W9_52643)), Value(13.0)}), listed({Value(W9_52643), Value(13.0)})}), listed({listed({Value(((-W9_52643) + 1.6)), Value(17.6)}), listed({Value((W9_52643 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W9_52643) + 5.0)), Value(21.4)}), listed({Value((W9_52643 - 5.0)), Value(21.4)})})}; invoke(t106965, NM(2), SITE(70785), t106966, uint32_t(3)); }); });
(void)({ const Value t106967 = P15_52642; ({ const Value t106968[] = {l_52647, q2_52646, Value(Jmax(1.0, (0.34 * num(get(T5_52641, NM(264), SITE(70786))))))}; invoke(t106967, NM(275), SITE(70787), t106968, uint32_t(3)); }); });
(void)({ const Value t106969 = P15_52642; ({ const Value t106970[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t106971 = K_52639; ({ const Value t106972[] = {({ const Value t106973 = K_52639; ({ const Value t106974[] = {({ const Value t106975 = K_52639; ({ const Value t106976[] = {get(i_52640, NM(138), SITE(70788)), ({ const Value t106977 = get(K_52639, NM(191), SITE(70789)); ({ const Value t106978[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t106977, NM(296), SITE(70790), t106978, uint32_t(1)); }); })}; invoke(t106975, NM(312), SITE(70791), t106976, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t106979 = get(K_52639, NM(191), SITE(70792)); ({ const Value t106980[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t106979, NM(131), SITE(70793), t106980, uint32_t(4)); }); }))))}; invoke(t106973, NM(263), SITE(70794), t106974, uint32_t(3)); }); })}; invoke(t106971, NM(262), SITE(70795), t106972, uint32_t(1)); }); })}; invoke(t106969, NM(261), SITE(70796), t106970, uint32_t(4)); }); });
(void)({ const Value t106981 = P15_52642; ({ const Value t106982[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t106983 = (num(get(get(K_52639, NM(151), SITE(70797)), NM(152), SITE(70798))) / 12.0); (t106983 * G.TAU7_457); })) * 1.4)), Value((28.6 + (std::cos(({ double t106984 = (num(get(get(K_52639, NM(151), SITE(70799)), NM(152), SITE(70800))) / 12.0); (t106984 * G.TAU7_457); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t106985 = get(get(K_52639, NM(151), SITE(70801)), NM(152), SITE(70802)); (num(t106985) * G.TAU7_457); })) * 2.1)), Value((28.6 + (std::cos(({ Value t106986 = get(get(K_52639, NM(151), SITE(70803)), NM(152), SITE(70804)); (num(t106986) * G.TAU7_457); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t106981, NM(275), SITE(70805), t106982, uint32_t(3)); }); });
(void)({ const Value t106987 = P15_52642; ({ const Value t106988[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM4_459, Value(0.22)}; invoke(t106987, NM(288), SITE(70806), t106988, uint32_t(5)); }); });
return undefined;
}
// shopstreet 13681
Value w7730(const Call& c) { Globals& G = *now_; (void)c;     Value K_52657 = c[0]; Value i_52658 = c[1]; Value T5_52659 = c[2]; 
Value P15_52660 = f139(K_52657, T5_52659, undefined); const Value t106989 = K_52657; needObject(t106989); Value c2_52661 = get(t106989, NM(159), SITE(70807)); Value L3_52662 = get(t106989, NM(191), SITE(70808)); double W9_52663 = 8.4; double D10_52664 = 13.0;
(void)({ const Value t106990 = P15_52660; ({ const Value t106991[] = {listed({listed({Value((-W9_52663)), Value(0.0)}), f7732(Value((-W9_52663)), 0.0, Value(f7731(Value(D10_52664)))), f7732(Value(W9_52663), 0.0, Value(f7731(Value(D10_52664)))), listed({Value(W9_52663), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t106990, NM(274), SITE(70809), t106991, uint32_t(2)); }); });
{
double u_52673 = f7731(Value(D10_52664)); const Value t106992 = listOf(f7732(Value((-W9_52663)), 0.0, Value(u_52673))); Value a2_52674 = element(t106992, 0.0); Value b_52675 = element(t106992, 1.0); const Value t106993 = listOf(f7732(Value(W9_52663), 0.0, Value(u_52673))); Value d_52676 = element(t106993, 0.0);
(void)({ const Value t106994 = P15_52660; ({ const Value t106995[] = {listed({listed({a2_52674, b_52675}), listed({a2_52674, add(b_52675, Value(4.0))}), listed({d_52676, add(b_52675, Value(4.0))}), listed({d_52676, b_52675})}), ({ const Value t106996 = K_52657; ({ const Value t106997[] = {get(get(K_52657, NM(191), SITE(70810)), NM(302), SITE(70811))}; invoke(t106996, NM(262), SITE(70812), t106997, uint32_t(1)); }); })}; invoke(t106994, NM(274), SITE(70813), t106995, uint32_t(2)); }); });
(void)({ const Value t106998 = P15_52660; ({ const Value t106999[] = {listed({listed({Value((-0.7)), b_52675}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_52675})}), ({ const Value t107000[] = {Value(0.86)}; call(G.stone_585, undefined, t107000, uint32_t(1)); })}; invoke(t106998, NM(274), SITE(70814), t106999, uint32_t(2)); }); });
(void)({ const Value t107001 = P15_52660; ({ const Value t107002[] = {Value((-0.35)), b_52675, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t107001, NM(112), SITE(70815), t107002, uint32_t(6)); }); });
for (Walk t107003(listed({Value((-1.35)), Value(0.55)})); t107003.next();) { Value q2_52677 = t107003.now();
{
(void)({ const Value t107004 = P15_52660; ({ const Value t107005[] = {q2_52677, b_52675, Value(0.9), Value((6.2 - num(b_52675))), ({ const Value t107006[] = {Value(0.94)}; call(G.stone_585, undefined, t107006, uint32_t(1)); })}; invoke(t107004, NM(112), SITE(70816), t107005, uint32_t(5)); }); });
(void)({ const Value t107007 = P15_52660; ({ const Value t107008[] = {add(q2_52677, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t107007, NM(112), SITE(70817), t107008, uint32_t(6)); }); });
(void)({ const Value t107009 = P15_52660; ({ const Value t107010[] = {listed({listed({q2_52677, Value(6.2)}), listed({add(q2_52677, Value(0.45)), Value(9.4)}), listed({add(q2_52677, Value(0.9)), Value(6.2)})}), ({ const Value t107011[] = {Value(0.8)}; call(G.stone_585, undefined, t107011, uint32_t(1)); })}; invoke(t107009, NM(274), SITE(70818), t107010, uint32_t(2)); }); });
}
}
}
{ double e_52678 = (D10_52664 - 1.0);
for (; (e_52678 >= 0.0); (e_52678 = (e_52678 - 1.0))) {
for (Walk t107013(listed({Value((-1.0)), Value(1.0)})); t107013.next();) { Value d_52679 = t107013.now();
{
double u0_52680 = f7731(Value(e_52678)); double u1_52681 = f7731(Value((e_52678 + 1.0))); double h4_52682 = (12.0 + (5.0 * num(({ const Value t107014[] = {get(i_52658, NM(136), SITE(70819)), Value(e_52678), add(d_52679, Value(2.0))}; call(G.hash_259, undefined, t107014, uint32_t(3)); })))); Value q2_52683 = ({ Value t107016 = G.TINTS_586; element(t107016, double(i32((num(({ const Value t107015[] = {get(i_52658, NM(136), SITE(70820)), Value(e_52678), add(d_52679, Value(5.0))}; call(G.hash_259, undefined, t107015, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_52684 = f7732(Value((num(d_52679) * W9_52663)), 0.0, Value(u0_52680)); Value B13_52685 = f7732(Value((num(d_52679) * W9_52663)), h4_52682, Value(u0_52680)); Value C6_52686 = f7732(Value((num(d_52679) * W9_52663)), h4_52682, Value(u1_52681)); Value E2_52687 = f7732(Value((num(d_52679) * W9_52663)), 0.0, Value(u1_52681));
(void)({ const Value t107017 = P15_52660; ({ const Value t107018[] = {listed({A3_52684, B13_52685, C6_52686, E2_52687}), q2_52683}; invoke(t107017, NM(274), SITE(70821), t107018, uint32_t(2)); }); });
(void)({ const Value t107019 = P15_52660; ({ const Value t107020[] = {listed({A3_52684, B13_52685, C6_52686, E2_52687}), Value((less(d_52679, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t107019, NM(279), SITE(70822), t107020, uint32_t(2)); }); });
Value s2_52688 = listed({({ double t107022 = (num(d_52679) * W9_52663); f7732(Value(t107022), 0.3, ({ const Value t107021[] = {Value(u0_52680), Value(u1_52681), Value(0.1)}; call(G.mix3_256, undefined, t107021, uint32_t(3)); })); }), ({ double t107024 = (num(d_52679) * W9_52663); f7732(Value(t107024), 3.2, ({ const Value t107023[] = {Value(u0_52680), Value(u1_52681), Value(0.1)}; call(G.mix3_256, undefined, t107023, uint32_t(3)); })); }), ({ double t107026 = (num(d_52679) * W9_52663); f7732(Value(t107026), 3.2, ({ const Value t107025[] = {Value(u0_52680), Value(u1_52681), Value(0.9)}; call(G.mix3_256, undefined, t107025, uint32_t(3)); })); }), ({ double t107028 = (num(d_52679) * W9_52663); f7732(Value(t107028), 0.3, ({ const Value t107027[] = {Value(u0_52680), Value(u1_52681), Value(0.9)}; call(G.mix3_256, undefined, t107027, uint32_t(3)); })); })});
(void)({ const Value t107029 = P15_52660; ({ const Value t107030[] = {s2_52688, ({ const Value t107031 = K_52657; ({ const Value t107032[] = {({ const Value t107033 = K_52657; ({ const Value t107034[] = {({ const Value t107035 = L3_52662; ({ const Value t107036[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t107035, NM(296), SITE(70823), t107036, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t107039 = (0.85 * num(({ const Value t107037 = L3_52662; ({ const Value t107038[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t107037, NM(131), SITE(70824), t107038, uint32_t(4)); }); }))); (t107039 * ((less(get(K_52657, NM(132), SITE(70825)), Value(21.5), 1) || less(get(K_52657, NM(132), SITE(70826)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t107033, NM(263), SITE(70827), t107034, uint32_t(3)); }); })}; invoke(t107031, NM(262), SITE(70828), t107032, uint32_t(1)); }); }), Value((e_52678 < 4.0))}; invoke(t107029, NM(274), SITE(70829), t107030, uint32_t(3)); }); });
(void)({ const Value t107040 = P15_52660; ({ const Value t107041[] = {listed({({ double t107043 = (num(d_52679) * W9_52663); f7732(Value(t107043), 3.3, ({ const Value t107042[] = {Value(u0_52680), Value(u1_52681), Value(0.06)}; call(G.mix3_256, undefined, t107042, uint32_t(3)); })); }), ({ double t107045 = (num(d_52679) * W9_52663); f7732(Value(t107045), 4.0, ({ const Value t107044[] = {Value(u0_52680), Value(u1_52681), Value(0.06)}; call(G.mix3_256, undefined, t107044, uint32_t(3)); })); }), ({ double t107047 = (num(d_52679) * W9_52663); f7732(Value(t107047), 4.0, ({ const Value t107046[] = {Value(u0_52680), Value(u1_52681), Value(0.94)}; call(G.mix3_256, undefined, t107046, uint32_t(3)); })); }), ({ double t107049 = (num(d_52679) * W9_52663); f7732(Value(t107049), 3.3, ({ const Value t107048[] = {Value(u0_52680), Value(u1_52681), Value(0.94)}; call(G.mix3_256, undefined, t107048, uint32_t(3)); })); })}), ({ Value t107050 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t107050, Jmod(num(add(add(Value((e_52678 * 2.0)), d_52679), Value(7.0))), 5.0)); }), Value(false)}; invoke(t107040, NM(274), SITE(70830), t107041, uint32_t(3)); }); });
if ((e_52678 < 6.0)) {
{ double f3_52689 = 0.0;
for (; (f3_52689 < 3.0); (f3_52689 = (f3_52689 + 1.0))) {
{ double k_52690 = 0.0;
for (; (k_52690 < 2.0); (k_52690 = (k_52690 + 1.0))) {
{
Value g_52691 = ({ const Value t107053[] = {Value(u0_52680), Value(u1_52681), Value((0.2 + (k_52690 * 0.42)))}; call(G.mix3_256, undefined, t107053, uint32_t(3)); }); Value g2_52692 = ({ const Value t107054[] = {Value(u0_52680), Value(u1_52681), Value((0.4 + (k_52690 * 0.42)))}; call(G.mix3_256, undefined, t107054, uint32_t(3)); }); double y_52693 = (5.0 + (f3_52689 * 3.0));
if (((y_52693 + 1.8) > h4_52682)) {
continue;
}
(void)({ const Value t107055 = P15_52660; ({ const Value t107056[] = {listed({f7732(Value((num(d_52679) * W9_52663)), y_52693, g_52691), f7732(Value((num(d_52679) * W9_52663)), (y_52693 + 1.7), g_52691), f7732(Value((num(d_52679) * W9_52663)), (y_52693 + 1.7), g2_52692), f7732(Value((num(d_52679) * W9_52663)), y_52693, g2_52692)}), ({ const Value t107057 = K_52657; ({ const Value t107058[] = {({ const Value t107059 = K_52657; ({ const Value t107060[] = {({ const Value t107061 = L3_52662; ({ const Value t107062[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t107061, NM(296), SITE(70831), t107062, uint32_t(1)); }); }), G.WARM4_459, Value((0.85 * num(({ const Value t107063 = L3_52662; ({ const Value t107064[] = {({ const Value t107065[] = {get(i_52658, NM(136), SITE(70832)), Value(e_52678), Value(f3_52689)}; call(G.hash_259, undefined, t107065, uint32_t(3)); }), ({ const Value t107066[] = {get(i_52658, NM(136), SITE(70833)), Value(e_52678), Value((f3_52689 + 4.0))}; call(G.hash_259, undefined, t107066, uint32_t(3)); })}; invoke(t107063, NM(298), SITE(70834), t107064, uint32_t(2)); }); }))))}; invoke(t107059, NM(263), SITE(70835), t107060, uint32_t(3)); }); })}; invoke(t107057, NM(262), SITE(70836), t107058, uint32_t(1)); }); }), Value(false)}; invoke(t107055, NM(274), SITE(70837), t107056, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_52667 = ({ const Value t107067[] = {K_52657}; call(G.doyOf_467, undefined, t107067, uint32_t(1)); }); bool xmas_52668 = (less(doy_52667, Value(328.0), 1) || less(doy_52667, Value(6.0), 0));
for (Walk t107068(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t107068.next();) { Value e_52694 = t107068.now();
{
double u_52695 = f7731(e_52694); Value l_52696 = Value(array());
{ double k_52697 = 0.0;
for (; (k_52697 <= 12.0); (k_52697 = (k_52697 + 1.0))) {
(void)({ const Value t107070 = l_52696; ({ const Value t107071[] = {({ double t107072 = ((-W9_52663) + (((2.0 * W9_52663) * k_52697) / 12.0)); f7732(Value(t107072), (8.6 - (1.4 * std::sin(((k_52697 / 12.0) * M_PI)))), Value(u_52695)); })}; invoke(t107070, NM(2), SITE(70838), t107071, uint32_t(1)); }); });
} }
(void)({ const Value t107073 = P15_52660; ({ const Value t107074[] = {listed({l_52696}), get(P15_52660, NM(268), SITE(70839)), Value(0.8)}; invoke(t107073, NM(275), SITE(70840), t107074, uint32_t(3)); }); });
if (xmas_52668) {
{ double k_52698 = 1.0;
for (; (k_52698 < 12.0); (k_52698 = (k_52698 + 1.0))) {
{
(void)({ const Value t107076 = P15_52660; ({ Arr* t107077 = array(4); spread(t107077, element(l_52696, k_52698)); t107077->push(Value(Jmax(1.2, ((0.3 * num(get(P15_52660, NM(264), SITE(70841)))) * (1.0 - u_52695))))); t107077->push(({ Value t107078 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t107078, Jmod(k_52698, 3.0)); })); t107077->push(Value(0.95)); const Value t107077r = invoke(t107076, NM(286), SITE(70842), t107077->a, uint32_t(t107077->n)); keep(t107077); t107077r; }); });
}
} }
}
}
}
if (less(get(get(K_52657, NM(191), SITE(70843)), NM(377), SITE(70844)), Value((-12.0)), 1)) {
{ double e_52699 = 0.0;
for (; (e_52699 < 16.0); (e_52699 = (e_52699 + 1.0))) {
{
double u_52700 = f7731(Value(((6.4 * (1.0 - (e_52699 / 16.0))) + 0.1))); Value v_52701 = ({ const Value t107080[] = {K_52657, Value(0.8), Value(0.3), ({ const Value t107081[] = {Value(e_52699), Value(4.0)}; call(G.hash_259, undefined, t107081, uint32_t(2)); })}; call(G.toFro_466, undefined, t107080, uint32_t(4)); }); const Value t107084 = listOf(f7732(({ double t107083 = (((num(({ const Value t107082[] = {Value(e_52699), get(i_52658, NM(136), SITE(70845))}; call(G.hash_259, undefined, t107082, uint32_t(2)); })) - 0.5) * W9_52663) * 1.7); add(Value(t107083), get(v_52701, NM(7), SITE(70846))); }), 0.0, Value(u_52700))); Value x_52702 = element(t107084, 0.0); Value y_52703 = element(t107084, 1.0); double k_52704 = (1.0 - u_52700); const Value t107087 = listOf(listed({({ const Value t107085 = P15_52660; ({ const Value t107086[] = {x_52702}; invoke(t107085, NM(113), SITE(70847), t107086, uint32_t(1)); }); })})); Value X_52705 = element(t107087, 0.0); double h4_52706 = ((1.72 * k_52704) * num(get(P15_52660, NM(264), SITE(70848))));
for (Walk t107088(listed({Value((-1.0)), Value(1.0)})); t107088.next();) { Value q2_52707 = t107088.now();
{
(void)({ const Value t107089 = c2_52661; invoke(t107089, NM(179), SITE(70849), nullptr, uint32_t(0)); });
(void)({ const Value t107090 = c2_52661; ({ const Value t107091[] = {add(X_52705, Value(((num(q2_52707) * h4_52706) * 0.02))), Value((num(({ const Value t107092 = P15_52660; ({ const Value t107093[] = {y_52703}; invoke(t107092, NM(270), SITE(70850), t107093, uint32_t(1)); }); })) - (h4_52706 * 0.5)))}; invoke(t107090, NM(186), SITE(70851), t107091, uint32_t(2)); }); });
(void)({ const Value t107094 = c2_52661; ({ const Value t107095[] = {add(X_52705, Value(({ double t107097 = (num(q2_52707) * h4_52706); (t107097 * (0.05 + (0.05 * std::fabs(std::sin(({ double t107096 = (num(get(K_52657, NM(153), SITE(70852))) * 2.6); (t107096 + e_52699); })))))); }))), ({ const Value t107098 = P15_52660; ({ const Value t107099[] = {y_52703}; invoke(t107098, NM(270), SITE(70853), t107099, uint32_t(1)); }); })}; invoke(t107094, NM(185), SITE(70854), t107095, uint32_t(2)); }); });
(void)({ const Value t107102 = ({ const Value t107100 = P15_52660; ({ const Value t107101[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t107100, NM(193), SITE(70855), t107101, uint32_t(1)); }); }); set(c2_52661, NM(178), t107102, SITE(70856)); t107102; });
(void)({ const double t107103 = Jmax(0.8, (h4_52706 * 0.085)); set(c2_52661, NM(182), Value(t107103), SITE(70857)); t107103; });
(void)({ const Value t107104 = c2_52661; invoke(t107104, NM(183), SITE(70858), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107105 = c2_52661; invoke(t107105, NM(179), SITE(70859), nullptr, uint32_t(0)); });
(void)({ const Value t107106 = c2_52661; ({ const Value t107107[] = {X_52705, Value((num(({ const Value t107108 = P15_52660; ({ const Value t107109[] = {y_52703}; invoke(t107108, NM(270), SITE(70860), t107109, uint32_t(1)); }); })) - (h4_52706 * 0.65))), Value((h4_52706 * 0.12)), Value((h4_52706 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU7_457)}; invoke(t107106, NM(180), SITE(70861), t107107, uint32_t(7)); }); });
(void)({ const Value t107113 = ({ const Value t107110 = P15_52660; ({ const Value t107111[] = {({ Value t107112 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t107112, Jmod(e_52699, 5.0)); })}; invoke(t107110, NM(193), SITE(70862), t107111, uint32_t(1)); }); }); set(c2_52661, NM(27), t107113, SITE(70863)); t107113; });
(void)({ const Value t107114 = c2_52661; invoke(t107114, NM(181), SITE(70864), nullptr, uint32_t(0)); });
(void)({ const Value t107115 = c2_52661; invoke(t107115, NM(179), SITE(70865), nullptr, uint32_t(0)); });
(void)({ const Value t107116 = c2_52661; ({ const Value t107117[] = {X_52705, Value((num(({ const Value t107118 = P15_52660; ({ const Value t107119[] = {y_52703}; invoke(t107118, NM(270), SITE(70866), t107119, uint32_t(1)); }); })) - (h4_52706 * 0.92))), Value((h4_52706 * 0.085)), Value(0.0), Value(G.TAU7_457)}; invoke(t107116, NM(195), SITE(70867), t107117, uint32_t(5)); }); });
(void)({ const Value t107122 = ({ const Value t107120 = P15_52660; ({ const Value t107121[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t107120, NM(193), SITE(70868), t107121, uint32_t(1)); }); }); set(c2_52661, NM(27), t107122, SITE(70869)); t107122; });
(void)({ const Value t107123 = c2_52661; invoke(t107123, NM(181), SITE(70870), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t107124[] = {K_52657, i_52658, Value((num(get(i_52658, NM(138), SITE(70871))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(119), {TX(717)})}), listed({Value((-1.0)), made(SHAPE(1294), {Value(1.0), Value((num(get(K_52657, NM(153), SITE(70872))) * 5.0))})}), listed({Value(3.4), made(SHAPE(578), {TX(68)})}), listed({Value(6.0), made(SHAPE(210), {Value((-1.0))})})})}; call(G.people_592, undefined, t107124, uint32_t(4)); });
(void)({ const Value t107125 = P15_52660; ({ const Value t107126[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t107125, NM(288), SITE(70873), t107126, uint32_t(5)); }); });
for (Walk t107127(listed({Value((-1.0)), Value(1.0)})); t107127.next();) { Value d_52708 = t107127.now();
{
double a2_52709 = (less(d_52708, Value(0.0), 0) ? ((-W9_52663) - 15.0) : W9_52663);
(void)({ double t107128 = (16.5 + (2.0 * num(d_52708))); double t107129 = double(i32(num(add(get(i_52658, NM(136), SITE(70874)), d_52708))) & i32(1023.0)); f239(P15_52660, a2_52709, 15.0, t107128, t107129, get(P15_52660, NM(264), SITE(70875)), Value(true)); });
(void)({ const Value t107130 = P15_52660; ({ const Value t107131[] = {Value((a2_52709 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t107132 = K_52657; ({ const Value t107133[] = {({ const Value t107134 = K_52657; ({ const Value t107135[] = {({ const Value t107136 = L3_52662; ({ const Value t107137[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t107136, NM(296), SITE(70876), t107137, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t107138 = L3_52662; ({ const Value t107139[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t107138, NM(131), SITE(70877), t107139, uint32_t(4)); }); }))))}; invoke(t107134, NM(263), SITE(70878), t107135, uint32_t(3)); }); })}; invoke(t107132, NM(262), SITE(70879), t107133, uint32_t(1)); }); })}; invoke(t107130, NM(112), SITE(70880), t107131, uint32_t(5)); }); });
(void)({ const Value t107140 = P15_52660; ({ const Value t107141[] = {Value(a2_52709), Value(3.1), Value(15.0), Value(1.3), (less(d_52708, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t107140, NM(112), SITE(70881), t107141, uint32_t(5)); }); });
(void)({ const Value t107142 = P15_52660; ({ const Value t107143[] = {(less(d_52708, Value(0.0), 0) ? TX(6586) : TX(6587)), Value((a2_52709 + 7.5)), Value(3.34), Value(1.12)}; invoke(t107142, NM(39), SITE(70882), t107143, uint32_t(4)); }); });
}
}
return undefined;
}
// foot8 14897
double f7875(double X_53302, Value K_53271, Value z_53279) { 
return (num(({ const Value t108810 = get(K_53271, NM(79), SITE(72006)); ({ const Value t108811[] = {Value(X_53302), z_53279}; invoke(t108810, NM(54), SITE(72007), t108811, uint32_t(2)); }); })) - 1.0);
}
// soil 14957
double f7877(Value a3_53339, Value K_53315, Value i_53316, Value P15_53318) { 
return ({ Value t108916 = ({ const Value t108911 = get(K_53315, NM(79), SITE(72063)); ({ const Value t108912[] = {({ Value t108913 = get(i_53316, NM(78), SITE(72064)); add(t108913, Value((num(a3_53339) * num(get(P15_53318, NM(144), SITE(72065)))))); }), get(i_53316, NM(138), SITE(72066))}; invoke(t108911, NM(54), SITE(72067), t108912, uint32_t(2)); }); }); (num(t108916) - num(({ const Value t108914 = get(K_53315, NM(79), SITE(72068)); ({ const Value t108915[] = {get(i_53316, NM(78), SITE(72069)), get(i_53316, NM(138), SITE(72070))}; invoke(t108914, NM(54), SITE(72071), t108915, uint32_t(2)); }); }))); });
}
// houseboats 17354
Value w8027(const Call& c) { Globals& G = *now_; (void)c;     Value K_54489 = c[0]; Value i_54490 = c[1]; Value T5_54491 = c[2]; 
Value R4_54492 = ({ const Value t112444[] = {K_54489}; call(G.river2_706, undefined, t112444, uint32_t(1)); });
if (!truthy(R4_54492)) {
return undefined;
}
Value y_54493 = ({ const Value t112445 = K_54489; ({ const Value t112446[] = {get(R4_54492, NM(448), SITE(74469)), get(i_54490, NM(138), SITE(74470))}; invoke(t112445, NM(323), SITE(74471), t112446, uint32_t(2)); }); }); double n3_54494 = 4.0;
{ double e_54496 = 0.0;
for (; (e_54496 < n3_54494); (e_54496 = (e_54496 + 1.0))) {
{
Value P16_54497 = ({ Value t112449 = ({ Obj* t112448 = object(2); copyInto(t112448, T5_54491); t112448->put(NM(8), y_54493); Value{t112448}; }); f139(K_54489, t112449, made(SHAPE(1332), {Value(((e_54496 - (n3_54494 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_54498 = ({ Value t112451 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t112451, Jmod(num(({ double t112450 = e_54496; add(Value(t112450), get(i_54490, NM(136), SITE(74472))); })), 4.0)); }); double b_54499 = (0.08 * std::sin(({ double t112452 = (num(get(K_54489, NM(153), SITE(74473))) * 0.7); (t112452 + (e_54496 * 2.0)); })));
(void)({ const Value t112453 = P16_54497; ({ const Value t112454[] = {Value((-6.0)), Value(b_54499), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t112453, NM(112), SITE(74474), t112454, uint32_t(5)); }); });
(void)({ const Value t112455 = P16_54497; ({ const Value t112456[] = {Value((-4.6)), Value((0.8 + b_54499)), Value(8.6), Value(2.5), q2_54498}; invoke(t112455, NM(112), SITE(74475), t112456, uint32_t(5)); }); });
(void)({ const Value t112457 = P16_54497; ({ const Value t112458[] = {Value((-5.0)), Value((3.3 + b_54499)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t112457, NM(112), SITE(74476), t112458, uint32_t(5)); }); });
(void)({ const Value t112459 = P16_54497; ({ const Value t112460[] = {Value((-4.0)), Value((1.4 + b_54499)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t112461 = get(i_54490, NM(136), SITE(74477)); add(t112461, Value(e_54496)); })}; invoke(t112459, NM(283), SITE(74478), t112460, uint32_t(9)); }); });
(void)({ const Value t112462 = P16_54497; ({ const Value t112463[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_54499))}), listed({Value(4.2), Value((1.8 + b_54499))}), listed({Value(6.2), Value((1.8 + b_54499))}), listed({Value(6.2), Value((0.8 + b_54499))})})}), get(P16_54497, NM(268), SITE(74479)), Value(0.7)}; invoke(t112462, NM(275), SITE(74480), t112463, uint32_t(3)); }); });
if (((less(({ const Value t112464 = T5_54491; ({ const Value t112465[] = {Value(3.0), Value(e_54496)}; invoke(t112464, NM(157), SITE(74481), t112465, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K_54489, NM(150), SITE(74482)), NM(134), SITE(74483)), Value(12.0), 1)) && less(get(get(K_54489, NM(191), SITE(74484)), NM(377), SITE(74485)), Value((-3.0)), 1))) {
{
(void)({ const Value t112466 = P16_54497; ({ const Value t112467[] = {Value((-1.0)), Value((3.6 + b_54499)), Value(0.6), Value(1.5), ({ Value t112468 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t112468, double(i32(e_54496) & i32(1.0))); }), Value(false)}; invoke(t112466, NM(112), SITE(74486), t112467, uint32_t(6)); }); });
(void)({ const Value t112469 = P16_54497; ({ const Value t112470[] = {Value((-0.7)), Value((5.4 + b_54499)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t112469, NM(261), SITE(74487), t112470, uint32_t(5)); }); });
}
}
(void)({ const Value t112471[] = {K_54489, P16_54497, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror_470, undefined, t112471, uint32_t(5)); });
}
} }
Value P15_54495 = f139(K_54489, ({ Obj* t112472 = object(2); copyInto(t112472, T5_54491); t112472->put(NM(8), y_54493); Value{t112472}; }), undefined);
(void)({ const Value t112473 = P15_54495; ({ const Value t112474[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t112473, NM(112), SITE(74488), t112474, uint32_t(5)); }); });
return undefined;
}
// has 18114
Value w8101(const Call& c) { (void)c;     Value R4_55010 = c[0]; 
return get(R4_55010, NM(2734), SITE(75327));
}
// day 18642
Value w8147(const Call& c) { (void)c;     Value e_55182 = c[0]; 
return Value(less(get(e_55182, NM(348), SITE(75527)), Value((-4.0)), 1));
}
// species 18840
Value w8156(const Call& c) { (void)c;     Value r_55191 = c[0]; 
return (less(r_55191, Value(0.55), 0) ? listed({TX(119), Value(12.0), Value(22.0)}) : (less(r_55191, Value(0.85), 0) ? listed({TX(91), Value(9.0), Value(17.0)}) : listed({TX(97), Value(1.5), Value(3.0)})));
}
// cyclists 19281
Value w8186(const Call& c) { Globals& G = *now_; (void)c;     Value K_55325 = c[0]; Value q2_55326 = c[1]; Value T5_55327 = c[2]; 
if (((less(get(get(K_55325, NM(191), SITE(75724)), NM(377), SITE(75725)), Value((-3.0)), 0) || less(get(get(K_55325, NM(150), SITE(75726)), NM(133), SITE(75727)), Value(0.3), 1)) || less(get(get(K_55325, NM(150), SITE(75728)), NM(134), SITE(75729)), Value(3.0), 0))) {
return undefined;
}
Value g_55328 = ({ const Value t114461[] = {K_55325, Value(110.0), Value(4.4), Value((num(({ const Value t114462 = T5_55327; ({ const Value t114463[] = {Value(1.0)}; invoke(t114462, NM(157), SITE(75730), t114463, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t114461, uint32_t(4)); });
{ double e_55329 = 0.0;
for (; ({ double t114467 = e_55329; (t114467 < (3.0 + double(i32((num(({ const Value t114465 = T5_55327; ({ const Value t114466[] = {Value(2.0)}; invoke(t114465, NM(157), SITE(75731), t114466, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_55329 = (e_55329 + 1.0))) {
(void)({ const Value t114468[] = {K_55325, q2_55326, Value(({ Value t114471 = ({ Value t114469 = get(q2_55326, NM(78), SITE(75732)); add(t114469, get(g_55328, NM(7), SITE(75733))); }); (num(t114471) - (({ Value t114470 = get(g_55328, NM(144), SITE(75734)); (num(t114470) * e_55329); }) * 3.4)); })), get(g_55328, NM(144), SITE(75735)), ({ Value t114472 = get(g_55328, NM(110), SITE(75736)); add(t114472, Value(e_55329)); }), Value(({ double t114473 = e_55329; (t114473 + double(i32(num(get(q2_55326, NM(140), SITE(75737)))) & i32(3.0))); }))}; call(G.cyc_782, undefined, t114468, uint32_t(6)); });
} }
return undefined;
}
// cafe 19568
Value w8210(const Call& c) { Globals& G = *now_; (void)c;     Value K_55495 = c[0]; Value q2_55496 = c[1]; Value T5_55497 = c[2]; 
Value P15_55498 = f139(K_55495, T5_55497, undefined);
if ((!truthy(({ const Value t114906[] = {K_55495}; call(G.warm3_780, undefined, t114906, uint32_t(1)); })) || less(get(get(K_55495, NM(150), SITE(75990)), NM(133), SITE(75991)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K_55495, NM(191), SITE(75992)), NM(377), SITE(75993)), Value((-11.0)), 1)) {
{
Value g_55499 = ({ const Value t114907[] = {K_55495, Value(4.0), Value(0.8), ({ const Value t114908 = T5_55497; ({ const Value t114909[] = {Value(9.0)}; invoke(t114908, NM(157), SITE(75994), t114909, uint32_t(1)); }); })}; call(G.toFro_466, undefined, t114907, uint32_t(4)); });
(void)({ const Value t114910 = K_55495; ({ const Value t114911[] = {({ Value t114912 = get(q2_55496, NM(78), SITE(75995)); add(t114912, get(g_55499, NM(7), SITE(75996))); }), add(get(q2_55496, NM(138), SITE(75997)), Value(0.6)), made(SHAPE(1351), {TX(6741), TX(6742), TX(88), TX(717), Value((num(get(g_55499, NM(110), SITE(75998))) * 4.4)), get(g_55499, NM(144), SITE(75999))})}; invoke(t114910, NM(156), SITE(76000), t114911, uint32_t(3)); }); });
}
}
{ double e_55500 = 0.0;
for (; (e_55500 < 3.0); (e_55500 = (e_55500 + 1.0))) {
{
double a2_55501 = ((e_55500 - 1.0) * 3.6);
(void)({ const Value t114914[] = {P15_55498, Value(a2_55501), Value(2.5), Value(1.35), ({ Value t114916 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t114916, Jmod(double(i32(num(({ double t114915 = e_55500; add(Value(t114915), get(q2_55496, NM(140), SITE(76001))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_784, undefined, t114914, uint32_t(5)); });
(void)({ const Value t114917 = P15_55498; ({ const Value t114918[] = {Value(a2_55501), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t114917, NM(277), SITE(76002), t114918, uint32_t(5)); }); });
(void)({ const Value t114919 = P15_55498; ({ const Value t114920[] = {listed({listed({listed({Value(a2_55501), Value(0.0)}), listed({Value(a2_55501), Value(0.74)})})}), get(P15_55498, NM(268), SITE(76003)), Value(1.0)}; invoke(t114919, NM(275), SITE(76004), t114920, uint32_t(3)); }); });
if (less(get(get(K_55495, NM(191), SITE(76005)), NM(377), SITE(76006)), Value((-11.0)), 1)) {
{
(void)({ const Value t114921[] = {K_55495, q2_55496, Value((a2_55501 - 0.85)), made(SHAPE(1296), {TX(969), TX(1147), Value(1.0), (truthy(double(i32(e_55500) & i32(1.0))) ? TX(717) : ({ 0.0; undefined; }))}), Value((e_55500 * 2.0))}; call(G.one2_781, undefined, t114921, uint32_t(5)); });
if (less(({ const Value t114922 = T5_55497; ({ const Value t114923[] = {Value(e_55500)}; invoke(t114922, NM(157), SITE(76007), t114923, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t114924[] = {K_55495, q2_55496, Value((a2_55501 + 0.85)), made(SHAPE(1297), {TX(969), TX(1147), Value((-1.0))}), Value(((e_55500 * 2.0) + 1.0))}; call(G.one2_781, undefined, t114924, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// function 21284
Value w8298(const Call& c) { (void)c;   const double k_55886 = num(c.fn->held_()[0]);  Value v_55887 = c[0]; 
return Value(Jmin(255.0, (num(v_55887) * k_55886)));
}
// function 22647
Value w8359(const Call& c) { Globals& G = *now_; (void)c;     Value n3_56065 = c[0]; Value i_56066 = c[1]; 
(void)({ const Value t116107 = i_56066; put(G.number_931, n3_56065, t116107); t116107; });
return undefined;
}
// badge 23441
Value w8421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56311 = c[0]; 
(void)({ const Value t116821 = global(NM(51), SITE(77359)); ({ const Value t116822[] = {o_56311, ({ const Value t116823[] = {get(get(self, NM(561), SITE(77360)), NM(561), SITE(77361)), ({ const Value t116824[] = {get(get(self, NM(561), SITE(77362)), NM(4), SITE(77363)), get(o_56311, NM(78), SITE(77364))}; call(G.policeAt_971, undefined, t116824, uint32_t(2)); })}; call(G.cop_991, undefined, t116823, uint32_t(2)); })}; invoke(t116821, NM(453), SITE(77365), t116822, uint32_t(2)); }); });
return undefined;
}
// function 26440
Value w8666(const Call& c) { (void)c;   const Value o_57754 = c.fn->held_()[0]; const Value end_57779 = c.fn->held_()[1];  Value h4_57786 = c[0]; 
return Value((({ Value t121297 = get(h4_57786, NM(78), SITE(82300)); less(t121297, Value((num(get(o_57754, NM(78), SITE(82301))) - 10.0)), 1); }) && ({ Value t121298 = get(h4_57786, NM(78), SITE(82302)); less(t121298, add(end_57779, Value(60.0)), 0); })));
}
// toss 27085
Value w8773(const Call& c) { Globals& G = *now_; (void)c;     Value t_57986 = c[0]; 
Value u_57987 = ({ const Value t121659[] = {t_57986, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_1076, undefined, t121659, uint32_t(4)); });
return made(SHAPE(646), {({ const Value t121660[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_57987}; call(G.mid2_1077, undefined, t121660, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_57987))))});
}
// over 27132
Value w8798(const Call& c) { Globals& G = *now_; (void)c;     Value t_58019 = c[0]; 
return made(SHAPE(1422), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t121719[] = {Value((num(t_58019) * 6.0))}; call(G.sin2_1065, undefined, t121719, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// spell 28252
Value w8826(const Call& c) { Globals& G = *now_; (void)c;     Value T5_58119 = c[0]; Value id_58120 = c[1]; Value every2_58121 = c[2]; Value chance_58122 = c[3]; Value from3_58123 = c[4]; Value to_58124 = c[5]; Value ramp_58125 = c[6]; Value n3_58126 = c[7]; 
double u_58127 = ({ double t121889 = (num(T5_58119) / num(every2_58121)); (t121889 + Jmod(({ double t121888 = (num(id_58120) * 0.37); (t121888 + (num(n3_58126) * 0.619)); }), 1.0)); }); Value i_58128 = ({ const Value t121890[] = {Value(u_58127)}; call(G.floor_1095, undefined, t121890, uint32_t(1)); }); double f3_58129 = (u_58127 - num(i_58128));
return Value((less(({ const Value t121894[] = {Value(double(i32(num(id_58120)) | i32(0.0))), n3_58126, i_58128}; call(G.hash_259, undefined, t121894, uint32_t(3)); }), chance_58122, 0) ? ({ Value t121893 = ({ const Value t121891[] = {Value(f3_58129), from3_58123, add(from3_58123, ramp_58125)}; call(G.ease_258, undefined, t121891, uint32_t(3)); }); (num(t121893) * (1.0 - num(({ const Value t121892[] = {Value(f3_58129), Value((num(to_58124) - num(ramp_58125))), to_58124}; call(G.ease_258, undefined, t121892, uint32_t(3)); })))); }) : 0.0));
}
// tarmac 31430
Value w8924(const Call& c) { Globals& G = *now_; (void)c;     Value d_58538 = c[0]; 
return ({ const Value t122658[] = {d_58538, Value(({ double t122661 = G.SIDE3_1222; (t122661 * (1.0 - (0.54 * num(({ const Value t122659[] = {({ const Value t122660[] = {d_58538}; call(G.abs4_1213, undefined, t122660, uint32_t(1)); }), add(get(G.STOP_811, NM(533), SITE(83070)), Value(6.0)), add(get(G.STOP_811, NM(533), SITE(83071)), Value(40.0))}; call(G.ease_258, undefined, t122659, uint32_t(3)); }))))); }))}; call(G.edge_1227, undefined, t122658, uint32_t(2)); });
}
// hx2 31640
Value w8946(const Call& c) { (void)c;     Value v_58607 = c[0]; 
return (equal(Value(kindOf(v_58607)), TX(112)) ? ({ const Value t122790 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t122791[] = {Value(function(w8947, "", 1, {v_58607}, 2))}; invoke(t122790, NM(16), SITE(83181), t122791, uint32_t(1)); }); }) : v_58607);
}
// begin 31820
static Sleeper g8974(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_58680 = c[0]; 
Value p_58681 = get(self, NM(253), SITE(83413)); Value N8_58682 = get(S37_58680, NM(979), SITE(83414)); Value k_58683 = ({ const Value t123026 = S37_58680; ({ const Value t123027[] = {({ Obj* t123028 = object(8); copyInto(t123028, ({ const Value t123029 = S37_58680; ({ const Value t123030[] = {({ const Value t123031 = S37_58680; ({ const Value t123032[] = {TX(1012), TX(991), TX(766), TX(808)}; invoke(t123031, NM(959), SITE(83415), t123032, uint32_t(4)); }); })}; invoke(t123029, NM(949), SITE(83416), t123030, uint32_t(1)); }); })); t123028->put(NM(58), ({ 0.0; undefined; })); t123028->put(NM(103), ({ const Value t123033 = S37_58680; ({ const Value t123034[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t123033, NM(959), SITE(83417), t123034, uint32_t(3)); }); })); t123028->put(NM(711), Value(0.0)); t123028->put(NM(93), Value(0.0)); t123028->put(NM(168), Value(0.0)); t123028->put(NM(698), ({ const Value t123035 = S37_58680; ({ const Value t123036[] = {TX(805), TX(6855), TX(1329), TX(83)}; invoke(t123035, NM(959), SITE(83418), t123036, uint32_t(4)); }); })); t123028->put(NM(163), Value(1.0)); Value{t123028}; }), get(p_58681, NM(902), SITE(83419)), get(G.IN_1270, NM(907), SITE(83420))}; invoke(t123026, NM(476), SITE(83421), t123027, uint32_t(3)); }); });
(void)({ const bool t123037 = true; set(k_58683, NM(457), Value(t123037), SITE(83422)); t123037; });
(void)({ const double t123038 = (-num(get(p_58681, NM(78), SITE(83423)))); set(k_58683, NM(144), Value(t123038), SITE(83424)); t123038; });
(void)({ const Value t123039 = k_58683; set(self, NM(2898), t123039, SITE(83425)); t123039; });
(void)({ const Value t123040 = S37_58680; ({ const Value t123041[] = {({ const Value t123042 = self; ({ const Value t123043[] = {S37_58680, k_58683}; invoke(t123042, NM(682), SITE(83426), t123043, uint32_t(2)); }); })}; invoke(t123040, NM(342), SITE(83427), t123041, uint32_t(1)); }); });
bool wide4_58684 = (({ Value t123044 = get(get(self, NM(2284), SITE(83428)), NM(126), SITE(83429)); (num(t123044) - num(get(get(self, NM(2284), SITE(83430)), NM(125), SITE(83431)))); }) > 12.5);

{ double i_58689 = 0.0; Value n3_58690 = (f8976(S37_58680) ? ({ const Value t123046 = S37_58680; ({ const Value t123047[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t123046, NM(959), SITE(83432), t123047, uint32_t(3)); }); }) : (wide4_58684 ? ({ const Value t123048 = S37_58680; ({ const Value t123049[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t123048, NM(959), SITE(83433), t123049, uint32_t(3)); }); }) : ({ const Value t123050 = S37_58680; ({ const Value t123051[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t123050, NM(959), SITE(83434), t123051, uint32_t(3)); }); })));
for (; less(Value(i_58689), n3_58690, 0); (i_58689 = (i_58689 + 1.0))) {
(void)({ const Value t123052 = S37_58680; ({ const Value t123053[] = {({ const Value t123054 = self; ({ const Value t123055[] = {S37_58680, Value(true), Value(i_58689)}; invoke(t123054, NM(950), SITE(83435), t123055, uint32_t(3)); }); })}; invoke(t123052, NM(342), SITE(83436), t123053, uint32_t(1)); }); });
} }
if (wide4_58684) {
(void)({ const Value t123056 = S37_58680; ({ const Value t123057[] = {({ const Value t123058 = self; ({ const Value t123059[] = {S37_58680}; invoke(t123058, NM(593), SITE(83437), t123059, uint32_t(1)); }); })}; invoke(t123056, NM(342), SITE(83438), t123057, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t123061 = S37_58680; ({ const Value t123062[] = {Value(({ Value t123065 = ({ const Value t123063 = S37_58680; ({ const Value t123064[] = {Value(40.0), Value(120.0)}; invoke(t123063, NM(145), SITE(83439), t123064, uint32_t(2)); }); }); (num(t123065) / std::sqrt(num(get(get(self, NM(909), SITE(83440)), NM(511), SITE(83441))))); }))}; invoke(t123061, NM(894), SITE(83442), t123062, uint32_t(1)); }); })});
if (truthy(({ const bool t123068 = (({ Value t123066 = f8977(S37_58680, k_58683); less(t123066, Value(f8975(wide4_58684, S37_58680)), 0); }) && !truthy(get(self, NM(2896), SITE(83443)))); !t123068 ? Value(t123068) : ({ const Value t123067 = get(self, NM(909), SITE(83444)); invoke(t123067, NM(2179), SITE(83445), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t123069 = S37_58680; ({ const Value t123070[] = {({ const Value t123071 = self; ({ const Value t123072[] = {S37_58680, Value(false)}; invoke(t123071, NM(950), SITE(83446), t123072, uint32_t(2)); }); })}; invoke(t123069, NM(342), SITE(83447), t123070, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w8974(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8974(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inside13 31827
Value f8977(Value S37_58680, Value k_58683) { 
return lengthOf(({ const Value t123073 = get(S37_58680, NM(203), SITE(83450)); ({ const Value t123074[] = {Value(function(w8978, "", 1, {k_58683}, 2))}; invoke(t123073, NM(53), SITE(83451), t123074, uint32_t(1)); }); }), SITE(83452));
}
// function 33881
Value w9112(const Call& c) { (void)c;   const Value S37_59331 = c.fn->held_()[0]; const Value v_59337 = c.fn->held_()[1];  Value c2_59347 = c[0]; 
return ({ const Value t125293 = Value(function(w9113, "", 0, {S37_59331, c2_59347, v_59337}, 0)); call(t125293, undefined, nullptr, uint32_t(0)); });
}
// function 36554
static Sleeper g9152(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_59451 = c.fn->held_()[0]; const Value Q5_59443 = c.fn->held_()[1]; const Value i_59452 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t125877 = a2_59451; ({ const Value t125878[] = {element(element(Q5_59443, i_59452), 0.0), element(element(Q5_59443, i_59452), 1.0)}; invoke(t125877, NM(958), SITE(85473), t125878, uint32_t(2)); }); })});
(void)({ const Value t125879 = element(element(Q5_59443, i_59452), 2.0); set(a2_59451, NM(144), t125879, SITE(85474)); t125879; });
(void)({ const Value t125881 = ({ const Value t125880 = TX(969); set(a2_59451, NM(143), t125880, SITE(85475)); t125880; }); set(a2_59451, NM(486), t125881, SITE(85476)); t125881; });
co_return undefined;
}
Value w9152(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9152(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// push 38097
static Sleeper g9179(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_59514 = c.fn->held_()[0]; const Value S37_59513 = c.fn->held_()[1]; const Value c2_59515 = c.fn->held_()[2]; Value x_59517 = c[0]; 
(void)({ const Value t126118 = TX(1024); set(a2_59514, NM(143), t126118, SITE(85656)); t126118; });
double dir_59518 = (less(x_59517, get(a2_59514, NM(7), SITE(85657)), 0) ? (-1.0) : 1.0);
(void)({ const Value t126119 = S37_59513; ({ const Value t126120[] = {({ const Value t126121 = Value(function(w9180, "", 0, {a2_59514, c2_59515}, 0)); call(t126121, undefined, nullptr, uint32_t(0)); })}; invoke(t126119, NM(342), SITE(85658), t126120, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126122 = a2_59514; ({ const Value t126123[] = {x_59517, get(S37_59513, NM(138), SITE(85659)), made(SHAPE(213), {Value(true), Value(0.95)})}; invoke(t126122, NM(958), SITE(85660), t126123, uint32_t(3)); }); })});
co_return undefined;
}
Value w9179(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9179(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step4 39794
static Sleeper g9280(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_59842 = c[0]; Value z_59843 = c[1]; 
while (less(({ const Value t128183[] = {Value((num(get(a2_59842, NM(138), SITE(87149))) - num(z_59843)))}; call(G.abs7_1405, undefined, t128183, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_59844 = ({ const Value t128184[] = {({ const Value t128185[] = {Value((num(get(a2_59842, NM(138), SITE(87150))) - num(z_59843)))}; call(G.abs7_1405, undefined, t128185, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min8_1403, undefined, t128184, uint32_t(2)); });
(void)({ const Value t128186 = a2_59842; const Value t128188 = get(t128186, NM(138), SITE(87151)); const Value t128189 = add(t128188, Value((Jsign((num(z_59843) - num(get(a2_59842, NM(138), SITE(87152))))) * num(q2_59844)))); set(t128186, NM(138), t128189, SITE(87153)); t128189; });
(void)({ const Value t128190 = a2_59842; ({ const Value t128191[] = {q2_59844, Value(0.9)}; invoke(t128190, NM(1785), SITE(87154), t128191, uint32_t(2)); }); });
}
}
(void)({ const Value t128192 = a2_59842; invoke(t128192, NM(552), SITE(87155), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w9280(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9280(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// place 39993
Value w9297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(909), SITE(87333)), NM(969), SITE(87334));
}
// pace 40469
Value w9367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_60101 = get(self, NM(979), SITE(88040)); Value H6_60102 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_60103 = Jmod(num(({ const Value t129137 = get(N8_60101, NM(132), SITE(88041)); !t129137.none() ? t129137 : Value(13.0); })), 24.0); Value i_60104 = ({ const Value t129138 = H6_60102; ({ const Value t129139[] = {Value(function(w9368, "", 1, {Value(h4_60103)}, 2))}; invoke(t129138, NM(470), SITE(88042), t129139, uint32_t(1)); }); }); const Value t129140 = listOf(element(H6_60102, (num(i_60104) - 1.0))); Value a2_60105 = element(t129140, 0.0); Value p_60106 = element(t129140, 1.0); const Value t129141 = listOf(element(H6_60102, i_60104)); Value b_60107 = element(t129141, 0.0); Value q2_60108 = element(t129141, 1.0); double c2_60109 = (Jmod((num(({ const Value t129145 = ({ Value t129143; t129143 = ({ const Value t129144 = get(self, NM(969), SITE(88043)); if (t129144.none()) goto L129142; get(t129144, NM(136), SITE(88044)); }); L129142: t129143; }); truthy(t129145) ? t129145 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t129146[] = {Value(({ double t129153 = (({ Value t129151 = add(p_60106, Value(({ double t129148 = ({ double t129147 = (num(q2_60108) - num(p_60106)); (t129147 * (h4_60103 - num(a2_60105))); }); (t129148 / (num(b_60107) - num(a2_60105))); }))); (num(t129151) * num(({ const Value t129150 = ({ Value t129149 = made(SHAPE(1523), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t129149, get(N8_60101, NM(79), SITE(88045))); }); truthy(t129150) ? t129150 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_60109))); (t129153 * (truthy(({ const bool t129152 = less(get(N8_60101, NM(133), SITE(88046)), Value(0.3), 1); t129152 ? Value(t129152) : get(N8_60101, NM(272), SITE(88047)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp6_1409, undefined, t129146, uint32_t(3)); });
}
// ready3 42029
Value w9536(const Call& c) { Globals& G = *now_; (void)c;     Value q2_61037 = c[0]; 
if (truthy(get(q2_61037, NM(1251), SITE(89447)))) {
return q2_61037;
}
if (equal(Value(kindOf(get(q2_61037, NM(829), SITE(89448)))), TX(112))) {
(void)({ const Value t131147 = ({ const Value t131145 = ({ const Value t131143 = ({ const Value t131141 = get(q2_61037, NM(829), SITE(89449)); ({ const Value t131142[] = {regex(TX(6984), "g")}; invoke(t131141, NM(1086), SITE(89450), t131142, uint32_t(1)); }); }); ({ const Value t131144[] = {Value(0.0), Value(2.0)}; invoke(t131143, NM(231), SITE(89451), t131144, uint32_t(2)); }); }); ({ const Value t131146[] = {global(NM(1085), SITE(89452))}; invoke(t131145, NM(16), SITE(89453), t131146, uint32_t(1)); }); }); set(q2_61037, NM(1045), t131147, SITE(89454)); t131147; });
}
for (Walk t131148(listed({TX(246), TX(617), TX(6985), TX(6986), TX(412), TX(6841), TX(6987), TX(6988), TX(6989), TX(1847), TX(6990), TX(6991)})); t131148.next();) { Value k_61038 = t131148.now();
if (equal(Value(kindOf(element(q2_61037, k_61038))), TX(112))) {
(void)({ const Value t131150 = ({ const Value t131149[] = {element(q2_61037, k_61038)}; call(G.P9_1439, undefined, t131149, uint32_t(1)); }); put(q2_61037, k_61038, t131150); t131150; });
}
}
if (truthy(get(q2_61037, NM(822), SITE(89455)))) {
(void)({ const Value t131152 = listed({({ const Value t131151[] = {element(get(q2_61037, NM(822), SITE(89456)), 0.0)}; call(G.P9_1439, undefined, t131151, uint32_t(1)); }), element(get(q2_61037, NM(822), SITE(89457)), 1.0)}); set(q2_61037, NM(822), t131152, SITE(89458)); t131152; });
}
if (truthy(get(q2_61037, NM(1053), SITE(89459)))) {
(void)({ const Value t131155 = ({ const Value t131153 = get(q2_61037, NM(1053), SITE(89460)); ({ const Value t131154[] = {Value(function(w9537, "", 1, {}, 2))}; invoke(t131153, NM(16), SITE(89461), t131154, uint32_t(1)); }); }); set(q2_61037, NM(1053), t131155, SITE(89462)); t131155; });
}
(void)({ const bool t131156 = true; set(q2_61037, NM(1251), Value(t131156), SITE(89463)); t131156; });
return q2_61037;
}
// browOf 47593
Value w9682(const Call& c) { Globals& G = *now_; (void)c;     Value i_61636 = c[0]; 
return ({ const Value t132324 = G.BROW_1569; const Value t132325 = i_61636; Value t132323 = element(t132324, t132325); if (t132323.none()) { t132323 = ({ const Value t132326 = Value(function(w9683, "", 0, {i_61636}, 2)); call(t132326, undefined, nullptr, uint32_t(0)); }); put(t132324, t132325, t132323); } t132323; });
}
// net 48950
Value w9712(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_1828;
}
// function 49176
Value w9814(const Call& c) { Globals& G = *now_; (void)c;   const Value w_61793 = c.fn->held_()[0];  Value X_61814 = c[0]; 
return Value(((-({ double t132693 = G.OURS_264; (t132693 - num(({ const Value t132690[] = {({ const Value t132691 = w_61793; ({ const Value t132692[] = {X_61814}; invoke(t132691, NM(146), SITE(90482), t132692, uint32_t(1)); }); })}; call(G.nearOf_273, undefined, t132690, uint32_t(1)); }))); })) + 0.25));
}
// far7 49229
double f9831(Value X_61888, Value w_61844) { Globals& G = *now_; 
return ({ Value t132849 = ({ const Value t132846[] = {({ const Value t132847 = w_61844; ({ const Value t132848[] = {X_61888}; invoke(t132847, NM(146), SITE(90575), t132848, uint32_t(1)); }); })}; call(G.farOf_274, undefined, t132846, uint32_t(1)); }); (num(t132849) - G.OURS_264); });
}
Value w9831(const Call& c) { (void)c; const Value w_61844 = c.fn->held_()[0]; return Value(f9831(c[0], w_61844)); }
// function 49351
Value w9854(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_62010 = c.fn->held_()[0]; const Value k0_61861 = c.fn->held_()[1];  Value v_62012 = c[0]; Value i_62013 = c[1]; 
return ({ const Value t133060[] = {Value(({ double t133063 = ({ double t133062 = (({ double t133061 = (num(v_62012) * 0.3); (t133061 + (num(element(own9_62010, i_62013)) * 0.7)); }) * 0.6); (t133062 + (num(element(get(k0_61861, NM(317), SITE(90617)), i_62013)) * 0.4)); }); (t133063 / num(element(get(k0_61861, NM(317), SITE(90618)), i_62013))); })), Value(0.7), Value(1.16)}; call(G.clamp4_255, undefined, t133060, uint32_t(3)); });
}
// perlin 49513
Value w9887(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62178 = c[0]; Value seed2_62179 = c[1]; 
Value g_62180 = ({ const Value t133362[] = {Value(((num(P15_62178) * num(P15_62178)) * 2.0))}; construct(global(NM(539), SITE(90706)), t133362, uint32_t(1)); });
{ double i_62181 = 0.0;
for (; ({ double t133364 = i_62181; (t133364 < (num(P15_62178) * num(P15_62178))); }); (i_62181 = (i_62181 + 1.0))) {
{
double a2_62182 = ({ double t133366 = G.TAU24_1612; (t133366 * num(({ const Value t133365[] = {seed2_62179, P15_62178, Value(i_62181)}; call(G.hash_259, undefined, t133365, uint32_t(3)); }))); });
(void)({ const double t133367 = std::cos(a2_62182); put(g_62180, Value((i_62181 * 2.0)), Value(t133367)); t133367; });
(void)({ const double t133368 = std::sin(a2_62182); put(g_62180, Value(((i_62181 * 2.0) + 1.0)), Value(t133368)); t133368; });
}
} }
return Value(function(w9888, "", 2, {P15_62178, g_62180}, 2));
}
// step 51741
Value w10012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63077 = c[0]; Value t135174 = c[1]; if (t135174.undef()) t135174 = Value(object()); const Value t135175 = t135174; needObject(t135175); Value t135176 = get(t135175, NM(78), SITE(91818)); if (t135176.undef()) t135176 = Value(0.0); Value s2_63078 = t135176; Value t135177 = get(t135175, NM(187), SITE(91819)); if (t135177.undef()) t135177 = Value(0.0); Value v_63079 = t135177; Value t135178 = get(t135175, NM(152), SITE(91820)); if (t135178.undef()) t135178 = Value(12.0); Value t_63080 = t135178; Value t135179 = get(t135175, NM(1624), SITE(91821)); if (t135179.undef()) t135179 = Value(1.0); Value rate_63081 = t135179; Value t135180 = get(t135175, NM(114), SITE(91822)); if (t135180.undef()) t135180 = Value(0.0); Value side7_63082 = t135180; 
if (truthy(get(self, NM(304), SITE(91823)))) {
{
(void)({ const Value t135183 = ({ const Value t135181 = get(self, NM(149), SITE(91824)); ({ const Value t135182[] = {s2_63078, t_63080}; invoke(t135181, NM(54), SITE(91825), t135182, uint32_t(2)); }); }); set(self, NM(1307), t135183, SITE(91826)); t135183; });
return get(self, NM(1307), SITE(91827));
}
}
(void)(dt_63077 = ({ const Value t135184[] = {dt_63077, Value(0.0), Value(0.5)}; call(G.clamp4_255, undefined, t135184, uint32_t(3)); }));
{
double e_63089 = (truthy(get(self, NM(1309), SITE(91828))) ? 1.0 : (1.0 - std::exp(((-num(dt_63077)) / 0.9)))); Value k_63090 = get(self, NM(57), SITE(91829));
for (Keys t135185(get(self, NM(2952), SITE(91830))); t135185.next();) { Value q3_63091 = t135185.now();
(void)({ const Value t135186 = get(self, NM(2952), SITE(91831)); const Value t135187 = q3_63091; const Value t135188 = element(t135186, t135187); const Value t135189 = add(t135188, Value((({ Value t135190 = element(get(self, NM(124), SITE(91832)), q3_63091); (num(t135190) - num(element(get(self, NM(2952), SITE(91833)), q3_63091))); }) * e_63089))); put(t135186, t135187, t135189); t135189; });
}
if (truthy(k_63090)) {
(void)({ const Value t135191 = get(self, NM(2961), SITE(91834)); const Value t135192 = Value(0.0); const Value t135193 = element(t135191, t135192); const Value t135194 = add(t135193, Value(({ double t135196 = ({ Value t135195 = element(get(element(G.SKIES_1661, k_63090), NM(159), SITE(91835)), 0.0); (num(t135195) - num(element(get(self, NM(2961), SITE(91836)), 0.0))); }); (t135196 * (less(element(get(self, NM(2961), SITE(91837)), 1.0), Value(0.001), 0) ? 1.0 : e_63089)); }))); put(t135191, t135192, t135194); t135194; });
}
(void)({ const Value t135197 = get(self, NM(2961), SITE(91838)); const Value t135198 = Value(1.0); const Value t135199 = element(t135197, t135198); const Value t135200 = add(t135199, Value((({ double t135201 = (truthy(k_63090) ? 1.0 : 0.0); (t135201 - num(element(get(self, NM(2961), SITE(91839)), 1.0))); }) * e_63089))); put(t135197, t135198, t135200); t135200; });
}
(void)({ const Value t135202 = self; const Value t135204 = get(t135202, NM(153), SITE(91840)); const Value t135205 = add(t135204, dt_63077); set(t135202, NM(153), t135205, SITE(91841)); t135205; });
(void)({ const Value t135206 = self; const Value t135208 = get(t135206, NM(1174), SITE(91842)); const Value t135209 = add(t135208, dt_63077); set(t135206, NM(1174), t135209, SITE(91843)); t135209; });
(void)({ const Value t135210 = s2_63078; set(self, NM(78), t135210, SITE(91844)); t135210; });
(void)({ const Value t135211 = t_63080; set(self, NM(152), t135211, SITE(91845)); t135211; });
(void)({ const Value t135212 = v_63079; set(self, NM(187), t135212, SITE(91846)); t135212; });
if (less(get(self, NM(568), SITE(91847)), Value(1.0), 0)) {
(void)({ const double t135215 = Jmin(1.0, num(({ Value t135214 = get(self, NM(568), SITE(91848)); add(t135214, Value(({ Value t135213 = dt_63077; (num(t135213) / num(get(self, NM(188), SITE(91849)))); }))); }))); set(self, NM(568), Value(t135215), SITE(91850)); t135215; });
}
(void)({ const double t135217 = Jmax(0.0, ({ Value t135216 = get(self, NM(989), SITE(91851)); (num(t135216) - num(dt_63077)); })); set(self, NM(989), Value(t135217), SITE(91852)); t135217; });
Value q2_63083 = get(self, NM(153), SITE(91853)); Value S37_63084 = get(self, NM(136), SITE(91854));
(void)({ const double t135223 = ({ double t135222 = ({ double t135220 = (0.5 * num(({ const Value t135218[] = {S37_63084, Value(97.0), Value((num(q2_63083) / 7.3))}; call(G.noise_260, undefined, t135218, uint32_t(3)); }))); (t135220 + (0.32 * num(({ const Value t135219[] = {S37_63084, Value(98.0), Value((num(q2_63083) / 2.7))}; call(G.noise_260, undefined, t135219, uint32_t(3)); })))); }); (t135222 + (0.18 * num(({ const Value t135221[] = {S37_63084, Value(99.0), Value((num(q2_63083) / 0.85))}; call(G.noise_260, undefined, t135221, uint32_t(3)); })))); }); set(self, NM(265), Value(t135223), SITE(91855)); t135223; });
Value o_63085 = ({ const Value t135224 = get(self, NM(149), SITE(91856)); ({ const Value t135225[] = {s2_63078, t_63080}; invoke(t135224, NM(54), SITE(91857), t135225, uint32_t(2)); }); });
Value R4_63086 = ({ const Value t135229 = ({ Value t135227; t135227 = ({ const Value t135228 = get(get(self, NM(79), SITE(91858)), NM(418), SITE(91859)); if (t135228.none()) goto L135226; element(t135228, get(o_63085, NM(403), SITE(91860))); }); L135226: t135227; }); truthy(t135229) ? t135229 : Value(object()); });
(void)({ const double t135230 = (truthy(get(R4_63086, NM(508), SITE(91861))) ? 1.0 : 0.0); set(self, NM(508), Value(t135230), SITE(91862)); t135230; });
(void)({ const Value t135232 = (equal(get(self, NM(979), SITE(91866)), TX(3305)) ? get(o_63085, NM(134), SITE(91863)) : ({ const Value t135231 = get(self, NM(2510), SITE(91864)); !t135231.none() ? t135231 : get(o_63085, NM(134), SITE(91865)); })); set(self, NM(2510), t135232, SITE(91867)); t135232; });
(void)({ const Value t135234 = ({ const Value t135233 = get(o_63085, NM(1664), SITE(91868)); !t135233.none() ? t135233 : get(o_63085, NM(134), SITE(91869)); }); set(self, NM(537), t135234, SITE(91870)); t135234; });
if (({ Value t135235 = get(self, NM(2959), SITE(91871)); equal(t135235, Value(G.RANDOM_1688)); })) {
{
if (truthy(get(self, NM(2967), SITE(91872)))) {
{
(void)({ const Value t135236 = self; ({ const Value t135237[] = {(equal(get(self, NM(2967), SITE(91874)), Value(1.0)) ? Value(0.0) : get(self, NM(2967), SITE(91873)))}; invoke(t135236, NM(1225), SITE(91875), t135237, uint32_t(1)); }); });
(void)(o_63085 = ({ const Value t135238 = get(self, NM(149), SITE(91876)); ({ const Value t135239[] = {s2_63078, t_63080}; invoke(t135238, NM(54), SITE(91877), t135239, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t135240 = self; ({ const Value t135241[] = {dt_63077, rate_63081}; invoke(t135240, NM(1741), SITE(91878), t135241, uint32_t(2)); }); });
}
}
}
(void)({ const Value t135242 = self; ({ const Value t135243[] = {dt_63077, o_63085}; invoke(t135242, NM(2984), SITE(91879), t135243, uint32_t(2)); }); });
if (truthy(get(self, NM(1309), SITE(91880)))) {
{
(void)({ const bool t135244 = false; set(self, NM(1309), Value(t135244), SITE(91881)); t135244; });
for (Keys t135245(get(self, NM(391), SITE(91882))); t135245.next();) { Value k_63092 = t135245.now();
(void)({ const double t135246 = 0.0; put(get(self, NM(391), SITE(91883)), k_63092, Value(t135246)); t135246; });
}
{ double i_63093 = 0.0;
for (; (i_63093 < 160.0); (i_63093 = (i_63093 + 1.0))) {
(void)({ const Value t135248 = self; ({ const Value t135249[] = {Value(3.0), o_63085, Value(12.0)}; invoke(t135248, NM(2985), SITE(91884), t135249, uint32_t(3)); }); });
} }
(void)(o_63085 = ({ const Value t135250 = get(self, NM(149), SITE(91885)); ({ const Value t135251[] = {s2_63078, t_63080}; invoke(t135250, NM(54), SITE(91886), t135251, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t135252 = self; ({ const Value t135253[] = {Value(({ Value t135254 = dt_63077; (num(t135254) * (less(get(self, NM(989), SITE(91887)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_63085, rate_63081}; invoke(t135252, NM(2985), SITE(91888), t135253, uint32_t(3)); }); });
}
(void)({ const Value t135255 = o_63085; set(self, NM(1307), t135255, SITE(91889)); t135255; });
double a2_63087 = ({ Value t135256 = get(o_63085, NM(133), SITE(91890)); (num(t135256) * (1.0 - num(get(o_63085, NM(931), SITE(91891))))); }); double b_63088 = ({ Value t135257 = get(o_63085, NM(133), SITE(91892)); (num(t135257) * num(get(o_63085, NM(931), SITE(91893)))); });
(void)({ const Value t135258 = get(o_63085, NM(204), SITE(91894)); set(self, NM(918), t135258, SITE(91895)); t135258; });
(void)({ const Value t135266 = ({ const Value t135259[] = {Value((1.0 - ({ double t135265 = ({ double t135264 = ({ double t135262 = ({ double t135260 = (((1.0 - (0.17 * Jpow(a2_63087, 1.2))) * (1.0 - (0.3 * b_63088))) * (1.0 - (0.26 * num(get(o_63085, NM(2983), SITE(91896)))))); (t135260 * (1.0 - (0.2 * num(get(o_63085, NM(2956), SITE(91897)))))); }); (t135262 * (1.0 - (0.3 * num(({ const Value t135261[] = {get(o_63085, NM(1218), SITE(91898)), Value(0.35), Value(1.0)}; call(G.ease_258, undefined, t135261, uint32_t(3)); }))))); }); (t135264 * (1.0 - (0.45 * (1.0 - num(({ const Value t135263[] = {get(o_63085, NM(204), SITE(91899)), Value(60.0), Value(420.0)}; call(G.ease_258, undefined, t135263, uint32_t(3)); })))))); }); (t135265 * (1.0 - (0.1 * num(get(o_63085, NM(1291), SITE(91900)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_255, undefined, t135259, uint32_t(3)); }); set(self, NM(511), t135266, SITE(91901)); t135266; });
(void)({ const Value t135267 = self; const Value t135269 = get(t135267, NM(2825), SITE(91902)); const Value t135270 = add(t135269, Value(({ double t135273 = ({ Value t135272 = ({ const Value t135271[] = {Value((num(get(o_63085, NM(114), SITE(91903))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp4_255, undefined, t135271, uint32_t(3)); }); (num(t135272) - num(get(self, NM(2825), SITE(91904)))); }); (t135273 * (1.0 - std::exp(((-num(dt_63077)) * 2.2)))); }))); set(t135267, NM(2825), t135270, SITE(91905)); t135270; });
(void)({ const Value t135276 = ({ const Value t135274 = self; ({ const Value t135275[] = {s2_63078, side7_63082}; invoke(t135274, NM(913), SITE(91906), t135275, uint32_t(2)); }); }); set(self, NM(2986), t135276, SITE(91907)); t135276; });
return o_63085;
}
// when 52042
Value w10032(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63211 = c[0]; 
return ({ const Value t135624[] = {get(q2_63211, NM(151), SITE(92189)), Value(0.28), Value(0.8)}; call(G.ease_258, undefined, t135624, uint32_t(3)); });
}
// function 52762
Value w10094(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_63481 = c.fn->held_()[0]; const Value o_63488 = c.fn->held_()[1]; const Value z_63489 = c.fn->held_()[2];   
return ({ const Value t136712 = self; ({ const Value t136713[] = {K_63481, o_63488, z_63489}; invoke(t136712, NM(287), SITE(93005), t136713, uint32_t(3)); }); });
}
// frac2 53022
Value w10119(const Call& c) { (void)c;     Value x_63672 = c[0]; 
return Value((num(x_63672) - std::floor(num(x_63672))));
}
// begin 53086
Value w10124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_63678 = c[0]; Value L3_63679 = c[1]; Value time_63680 = c[2]; Value s2_63681 = c[3]; 
Value dt_63682 = (equal(get(self, NM(153), SITE(93379)), null) ? Value(0.0) : ({ const Value t137154[] = {Value((num(time_63680) - num(get(self, NM(153), SITE(93378))))), Value(0.0), Value(0.2)}; call(G.clamp4_255, undefined, t137154, uint32_t(3)); }));
if ((less(dt_63682, Value(0.0), 1) && less(dt_63682, Value(0.2), 0))) {
{
(void)({ const Value t137158 = ({ Value t137157 = ({ const Value t137155 = get(self, NM(998), SITE(93380)); !t137155.none() ? t137155 : Value((1.0 / 60.0)); }); add(t137157, Value(((num(dt_63682) - num(({ const Value t137156 = get(self, NM(998), SITE(93381)); !t137156.none() ? t137156 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(998), t137158, SITE(93382)); t137158; });
(void)({ const Value t137161 = ({ const Value t137159[] = {({ Value t137160 = get(self, NM(936), SITE(93383)); add(t137160, Value(((less(get(self, NM(998), SITE(93384)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_63682)))); }), Value(0.35), Value(1.0)}; call(G.clamp4_255, undefined, t137159, uint32_t(3)); }); set(self, NM(936), t137161, SITE(93385)); t137161; });
}
}
(void)({ const Value t137162 = dt_63682; set(self, NM(2479), t137162, SITE(93386)); t137162; });
(void)({ const Value t137163 = time_63680; set(self, NM(153), t137163, SITE(93387)); t137163; });
(void)({ const Value t137164 = s2_63681; set(self, NM(78), t137164, SITE(93388)); t137164; });
(void)({ const Value t137165 = here3_63678; set(self, NM(150), t137165, SITE(93389)); t137165; });
(void)({ const Value t137166 = L3_63679; set(self, NM(191), t137166, SITE(93390)); t137166; });
(void)({ const Value t137167 = self; const Value t137169 = get(t137167, NM(1229), SITE(93391)); const Value t137170 = add(t137169, Value((num(get(here3_63678, NM(301), SITE(93392))) * num(dt_63682)))); set(t137167, NM(1229), t137170, SITE(93393)); t137170; });
(void)({ const Value t137171 = self; const Value t137173 = get(t137171, NM(1721), SITE(93394)); const Value t137174 = add(t137173, Value((num(dt_63682) * (less(get(here3_63678, NM(931), SITE(93397)), Value(0.5), 1) ? (1.3 + ({ double t137175 = (1.1 * num(get(here3_63678, NM(931), SITE(93395)))); (t137175 * num(get(here3_63678, NM(1218), SITE(93396)))); })) : 8.5)))); set(t137171, NM(1721), t137174, SITE(93398)); t137174; });
Value day17_63683 = get(L3_63679, NM(292), SITE(93399)); double r_63684 = ({ Value t137176 = get(here3_63678, NM(133), SITE(93400)); (num(t137176) * (1.0 - num(get(here3_63678, NM(931), SITE(93401))))); }); double sn_63685 = ({ Value t137177 = get(here3_63678, NM(133), SITE(93402)); (num(t137177) * num(get(here3_63678, NM(931), SITE(93403)))); });
Value heavy_63686 = ({ const Value t137178[] = {here3_63678}; call(G.heavyOf_1734, undefined, t137178, uint32_t(1)); }); Value sand3_63687 = get(here3_63678, NM(209), SITE(93404)); Value fog_63688 = ({ const Value t137179[] = {get(here3_63678, NM(1185), SITE(93405)), Value(0.15), Value(0.8)}; call(G.ease_258, undefined, t137179, uint32_t(3)); });
(void)({ const Value t137180 = heavy_63686; set(self, NM(634), t137180, SITE(93406)); t137180; });
(void)({ const Value t137181 = fog_63688; set(self, NM(876), t137181, SITE(93407)); t137181; });
(void)({ day17_63683; undefined; });
(void)({ r_63684; undefined; });
(void)({ sand3_63687; undefined; });
(void)({ const Value t137182 = get(here3_63678, NM(709), SITE(93408)); set(self, NM(3008), t137182, SITE(93409)); t137182; });
(void)({ const double t137186 = ({ double t137185 = Jpow(num(({ const Value t137183[] = {Value((({ double t137184 = std::fabs(num(get(here3_63678, NM(301), SITE(93410)))); Jmax(t137184, (0.5 * num(get(here3_63678, NM(344), SITE(93411))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp4_255, undefined, t137183, uint32_t(3)); })), 1.3); (t137185 * (less(get(here3_63678, NM(301), SITE(93412)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2340), Value(t137186), SITE(93413)); t137186; });
(void)({ const double t137187 = sn_63685; set(self, NM(3009), Value(t137187), SITE(93414)); t137187; });
(void)({ const Value t137189 = ({ const Value t137188 = get(here3_63678, NM(1206), SITE(93415)); truthy(t137188) ? t137188 : Value(0.0); }); set(self, NM(1206), t137189, SITE(93416)); t137189; });
{
Value q2_63689 = get(get(get(get(self, NM(4), SITE(93417)), NM(436), SITE(93418)), NM(391), SITE(93419)), NM(281), SITE(93420));
(void)({ const double t137191 = (1.0 + (num(({ const Value t137190[] = {q2_63689, Value(2.0), Value(22.0)}; call(G.ease_258, undefined, t137190, uint32_t(3)); })) * 0.9)); set(self, NM(1448), Value(t137191), SITE(93421)); t137191; });
(void)({ const double t137193 = (1.1 * num(({ const Value t137192[] = {q2_63689, Value(2.0), Value(24.0)}; call(G.ease_258, undefined, t137192, uint32_t(3)); }))); set(self, NM(407), Value(t137193), SITE(93422)); t137193; });
}
(void)({ const Value t137194 = get(self, NM(1083), SITE(93423)); ({ const Value t137195[] = {dt_63682, here3_63678}; invoke(t137194, NM(2476), SITE(93424), t137195, uint32_t(2)); }); });
(void)({ const bool t137196 = true; set(self, NM(1309), Value(t137196), SITE(93425)); t137196; });
return undefined;
}
// glow 54099
Value w10205(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64626 = c[0]; Value b_64627 = c[1]; Value r_64628 = c[2]; Value c2_64629 = c[3]; Value al_64630 = c[4]; Value t138746 = c[5]; if (t138746.undef()) t138746 = r_64628; Value q2_64631 = t138746; 
(void)f1852(get(self, NM(7), SITE(94739)), a2_64626, b_64627, r_64628, q2_64631, c2_64629, al_64630);
return undefined;
}
// lying 54138
Value w10210(const Call& c) { (void)c;     Value p_64655 = c[0]; Value n3_64656 = c[1]; Value t138775 = c[2]; if (t138775.undef()) t138775 = Value(object()); Value s2_64657 = t138775; 
{ double i_64658 = 0.0;
for (; less(Value(i_64658), n3_64656, 0); (i_64658 = (i_64658 + 1.0))) {
{
double o_64659 = ((Jmod((i_64658 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t138777 = p_64655; ({ const Value t138778[] = {Value(((-0.315) + o_64659)), Value((i_64658 * 0.205)), Value(0.63), Value(0.2), ({ const Value t138779 = p_64655; ({ const Value t138780[] = {Value(0.0), Value((i_64658 * 0.205)), Value(0.0), Value(((i_64658 * 0.205) + 0.2)), listed({Value(0.0), TX(1731)}), listed({Value(0.55), TX(294)}), listed({Value(1.0), TX(7129)})}; invoke(t138779, NM(265), SITE(94765), t138780, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t138777, NM(157), SITE(94766), t138778, uint32_t(7)); }); });
{ double q2_64660 = (-4.0);
for (; (q2_64660 < 5.0); (q2_64660 = (q2_64660 + 1.0))) {
(void)({ const Value t138782 = p_64655; ({ const Value t138783[] = {listed({listed({Value(((q2_64660 * 0.066) + o_64659)), Value(((i_64658 * 0.205) + 0.035))}), listed({Value(({ double t138784 = ((q2_64660 * 0.066) + o_64659); (t138784 + (truthy(double(i32(q2_64660) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_64658 * 0.205) + 0.165))})}), TX(7130), Value(0.008)}; invoke(t138782, NM(203), SITE(94767), t138783, uint32_t(3)); }); });
} }
(void)({ const Value t138785 = p_64655; ({ const Value t138786[] = {listed({listed({Value(((-0.27) + o_64659)), Value(((i_64658 * 0.205) + 0.18))}), listed({Value((0.27 + o_64659)), Value(((i_64658 * 0.205) + 0.18))})}), TX(7131), Value(0.01)}; invoke(t138785, NM(203), SITE(94768), t138786, uint32_t(3)); }); });
}
} }
return undefined;
}
// lin1 56431
Value w10391(const Call& c) { (void)c;     Value v_65336 = c[0]; 
return Value((less((v_65336 = Value((num(v_65336) / 255.0))), Value(0.04045), 2) ? (num(v_65336) / 12.92) : Jpow((num(add(v_65336, Value(0.055))) / 1.055), 2.4)));
}
// at 57672
Value w10467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65763 = c[0]; Value z_65764 = c[1]; 
if (({ Value t141387 = get(self, NM(448), SITE(96363)); !equal(t141387, ({ 0.0; undefined; })); })) {
return get(self, NM(448), SITE(96364));
}
double n3_65765 = 0.0;
while ((({ double t141388 = n3_65765; (t141388 < (num(lengthOf(G.Z3_1944, SITE(96365))) - 1.0)); }) && less(({ Value t141389 = G.Z3_1944; element(t141389, (n3_65765 + 1.0)); }), z_65764, 3))) {
(n3_65765 = (n3_65765 + 1.0));
}
double u_65766 = (({ double t141395 = (n3_65765 + 1.0); less(Value(t141395), lengthOf(G.Z3_1944, SITE(96366)), 0); }) ? ({ double t141394 = (num(z_65764) - num(({ Value t141390 = G.Z3_1944; element(t141390, n3_65765); }))); (t141394 / ({ Value t141393 = ({ Value t141391 = G.Z3_1944; element(t141391, (n3_65765 + 1.0)); }); (num(t141393) - num(({ Value t141392 = G.Z3_1944; element(t141392, n3_65765); }))); })); }) : 0.0); Value a2_65767 = element(({ const Value t141396 = self; ({ const Value t141397[] = {X_65763, ({ Value t141398 = G.Z3_1944; element(t141398, n3_65765); }), Value((700.0 + n3_65765))}; invoke(t141396, NM(42), SITE(96367), t141397, uint32_t(3)); }); }), 0.0);
return ((u_65766 > 0.01) ? ({ const Value t141399[] = {a2_65767, element(({ const Value t141400 = self; ({ const Value t141401[] = {X_65763, ({ Value t141402 = G.Z3_1944; element(t141402, (n3_65765 + 1.0)); }), Value((701.0 + n3_65765))}; invoke(t141400, NM(42), SITE(96368), t141401, uint32_t(3)); }); }), 0.0), Value(u_65766)}; call(G.mix3_256, undefined, t141399, uint32_t(3)); }) : a2_65767);
}
// alike 57858
Value w10492(const Call& c) { Globals& G = *now_; (void)c;     Value l_65920 = c[0]; 
for (Walk t141603(({ const Value t141604 = l_65920; truthy(t141604) ? t141604 : Value(array()); })); t141603.next();) { Value s2_65921 = t141603.now();
for (Walk t141605(listed({s2_65921, get(s2_65921, NM(594), SITE(96469)), get(s2_65921, NM(362), SITE(96470)), get(s2_65921, NM(1867), SITE(96471))})); t141605.next();) { Value q2_65922 = t141605.now();
{
for (Walk t141606(({ const Value t141610 = ({ Value t141608; t141608 = ({ const Value t141609 = q2_65922; if (t141609.none()) goto L141607; get(t141609, NM(228), SITE(96472)); }); L141607: t141608; }); truthy(t141610) ? t141610 : Value(array()); })); t141606.next();) { Value p_65923 = t141606.now();
if (less(({ const Value t141611[] = {p_65923}; call(G.turning_1976, undefined, t141611, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t141612 = p_65923; invoke(t141612, NM(221), SITE(96473), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t141614; t141614 = ({ const Value t141615 = q2_65922; if (t141615.none()) goto L141613; get(t141615, NM(228), SITE(96474)); }); L141613: t141614; }))) {
{
Value all6_65924 = ({ const Value t141616[] = {({ Arr* t141617 = array(3); spread(t141617, get(q2_65922, NM(228), SITE(96475))); spread(t141617, ({ const Value t141618 = get(q2_65922, NM(665), SITE(96476)); truthy(t141618) ? t141618 : Value(array()); })); spread(t141617, (truthy(get(q2_65922, NM(229), SITE(96478))) ? listed({get(q2_65922, NM(229), SITE(96477))}) : Value(array()))); Value{t141617}; })}; construct(global(NM(482), SITE(96479)), t141616, uint32_t(1)); });
double lo_65925 = 9.0; double hi_65926 = (-9.0);
for (Walk t141619(all6_65924); t141619.next();) { Value p_65927 = t141619.now();
for (Walk t141620(p_65927); t141620.next();) { const Value t141621 = listOf(t141620.now()); Value y_65928 = element(t141621, 1.0);
{
(void)(lo_65925 = Jmin(lo_65925, num(y_65928)));
(void)(hi_65926 = Jmax(hi_65926, num(y_65928)));
}
}
}
if ((lo_65925 > 0.08)) {
for (Walk t141622(({ const Value t141623[] = {({ const Value t141625 = ({ Arr* t141624 = array(1); spread(t141624, all6_65924); Value{t141624}; }); invoke(t141625, NM(681), SITE(96480), nullptr, uint32_t(0)); })}; construct(global(NM(482), SITE(96481)), t141623, uint32_t(1)); })); t141622.next();) { Value o_65929 = t141622.now();
(void)({ const double t141630 = ({ double t141629 = ({ double t141628 = ({ Value t141626 = element(o_65929, 1.0); (num(t141626) - lo_65925); }); (t141628 / ({ double t141627 = hi_65926; (t141627 - lo_65925); })); }); (t141629 * hi_65926); }); put(o_65929, Value(1.0), Value(t141630)); t141630; });
}
}
}
}
}
}
}
return l_65920;
}
// vineyards 63917
Value w10643(const Call& c) { Globals& G = *now_; (void)c;     Value X_66843 = c[0]; Value z_66844 = c[1]; Value base10_66845 = c[2]; Value k_66846 = c[3]; Value sd_66847 = c[4]; Value w_66848 = c[5]; 
Value V4_66849 = get(G.LEVEL4_2065, NM(3054), SITE(97945)); Value B13_66850 = ({ const Value t144083[] = {w_66848, X_66843}; call(G.far2_542, undefined, t144083, uint32_t(2)); }); Value R4_66851 = ({ const Value t144084[] = {sd_66847, add(Value(1430.0), k_66846), Value((num(X_66843) / ((num(z_66844) * 0.9) + 300.0)))}; call(G.noise_260, undefined, t144084, uint32_t(3)); }); Value q2_66852 = ({ const Value t144085[] = {sd_66847, add(Value(1440.0), k_66846), Value((num(X_66843) / ((num(z_66844) * 0.16) + 60.0)))}; call(G.noise_260, undefined, t144085, uint32_t(3)); });
if (less(z_66844, Value(62.0), 0)) {
return Value(({ double t144087 = ({ Value t144086 = add(V4_66849, Value(2.0)); Jmax(num(t144086), (num(base10_66845) - 3.0)); }); (t144087 + (0.4 * num(q2_66852))); }));
}
if (less(z_66844, Value(80.0), 0)) {
return Value(({ double t144089 = ({ Value t144088 = add(V4_66849, Value(1.6)); Jmax(num(t144088), (num(base10_66845) - 5.0)); }); (t144089 + (0.4 * num(q2_66852))); }));
}
if (less(z_66844, B13_66850, 0)) {
return Value((num(V4_66849) - 3.0));
}
double d_66853 = (num(z_66844) - Jmax(80.0, num(B13_66850)));
return ({ Value t144091 = ({ Value t144090 = add(V4_66849, Value(4.0)); add(t144090, Value(((1.0 - std::exp(((-d_66853) / 900.0))) * (205.0 + (60.0 * num(R4_66851)))))); }); add(t144091, Value(((1.4 + (num(z_66844) * 0.008)) * num(q2_66852)))); });
}
// wrestling 64777
Value w10741(const Call& c) { Globals& G = *now_; (void)c;     Value K_67253 = c[0]; Value q2_67254 = c[1]; Value T5_67255 = c[2]; 
if (!truthy(({ const Value t144839[] = {K_67253}; call(G.out4_2108, undefined, t144839, uint32_t(1)); }))) {
return undefined;
}
Value P15_67256 = f139(K_67253, T5_67255, undefined);
(void)({ const Value t144840 = P15_67256; ({ const Value t144841[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t144840, NM(277), SITE(98440), t144841, uint32_t(5)); }); });
{ double e_67258 = 0.0;
for (; (e_67258 < 9.0); (e_67258 = (e_67258 + 1.0))) {
(void)({ const Value t144843[] = {K_67253, q2_67254, Value(({ double t144844 = ((-8.0) + (e_67258 * 0.8)); (t144844 + ((e_67258 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1343), {Value(((e_67258 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K_67253, NM(153), SITE(98441))), 9.0) > 7.4) ? TX(1063) : ((Jmod(e_67258, 3.0) == 0.0) ? TX(969) : TX(70)))}), Value(e_67258)}; call(G.one3_2111, undefined, t144843, uint32_t(5)); });
} }
double u_67257 = (std::sin((num(get(K_67253, NM(153), SITE(98442))) * 1.1)) * 0.25);
(void)({ const Value t144845 = K_67253; ({ const Value t144846[] = {Value(((num(get(q2_67254, NM(78), SITE(98443))) - 0.42) + u_67257)), get(q2_67254, NM(138), SITE(98444)), ({ Obj* t144847 = object(5); copyInto(t144847, ({ const Value t144848 = K_67253; ({ const Value t144849[] = {get(q2_67254, NM(140), SITE(98445))}; invoke(t144848, NM(378), SITE(98446), t144849, uint32_t(1)); }); })); t144847->put(NM(91), TX(7527)); t144847->put(NM(97), TX(7528)); t144847->put(NM(144), Value(1.0)); t144847->put(NM(143), TX(719)); Value{t144847}; })}; invoke(t144845, NM(156), SITE(98447), t144846, uint32_t(3)); }); });
(void)({ const Value t144850 = K_67253; ({ const Value t144851[] = {add(add(get(q2_67254, NM(78), SITE(98448)), Value(0.5)), Value(u_67257)), get(q2_67254, NM(138), SITE(98449)), ({ Obj* t144852 = object(5); copyInto(t144852, ({ const Value t144853 = K_67253; ({ const Value t144854[] = {add(get(q2_67254, NM(140), SITE(98450)), Value(4.0))}; invoke(t144853, NM(378), SITE(98451), t144854, uint32_t(1)); }); })); t144852->put(NM(91), TX(7529)); t144852->put(NM(97), TX(7528)); t144852->put(NM(144), Value((-1.0))); t144852->put(NM(143), TX(719)); Value{t144852}; })}; invoke(t144850, NM(156), SITE(98452), t144851, uint32_t(3)); }); });
return undefined;
}
// flock 64929
Value w10759(const Call& c) { Globals& G = *now_; (void)c;     Value K_67348 = c[0]; Value q2_67349 = c[1]; Value T5_67350 = c[2]; 
if (!truthy(({ const Value t145013[] = {K_67348}; call(G.out4_2108, undefined, t145013, uint32_t(1)); }))) {
return undefined;
}
Value g_67351 = ({ const Value t145014[] = {K_67348, Value(40.0), Value(0.35), Value((num(({ const Value t145015 = T5_67350; ({ const Value t145016[] = {Value(1.0)}; invoke(t145015, NM(157), SITE(98543), t145016, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t145014, uint32_t(4)); });
{ double e_67352 = 0.0;
for (; (e_67352 < 16.0); (e_67352 = (e_67352 + 1.0))) {
(void)({ const Value t145018 = K_67348; ({ const Value t145019[] = {TX(1336), Value(({ Value t145024 = ({ Value t145020 = get(q2_67349, NM(78), SITE(98544)); add(t145020, get(g_67351, NM(7), SITE(98545))); }); (num(t145024) - ({ Value t145023 = get(g_67351, NM(144), SITE(98546)); (num(t145023) * ({ double t145022 = (2.0 + (e_67352 * 0.95)); (t145022 + (0.5 * num(({ const Value t145021[] = {get(q2_67349, NM(140), SITE(98547)), Value(e_67352)}; call(G.hash_259, undefined, t145021, uint32_t(2)); })))); })); })); })), get(q2_67349, NM(138), SITE(98548)), made(SHAPE(1666), {get(g_67351, NM(144), SITE(98549)), Value(({ double t145025 = (num(get(g_67351, NM(110), SITE(98550))) * 3.0); (t145025 + (e_67352 * 1.7)); })), ((Jmod(e_67352, 5.0) == 0.0) ? TX(2125) : TX(1137))})}; invoke(t145018, NM(986), SITE(98551), t145019, uint32_t(4)); }); });
} }
(void)({ const Value t145026[] = {K_67348, q2_67349, ({ Value t145027 = get(g_67351, NM(7), SITE(98552)); add(t145027, Value((num(get(g_67351, NM(144), SITE(98553))) * 1.6))); }), made(SHAPE(1667), {Value((num(get(g_67351, NM(110), SITE(98554))) * 4.4)), get(g_67351, NM(144), SITE(98555)), TX(1038), Value(2.0), TX(1244)})}; call(G.one3_2111, undefined, t145026, uint32_t(4)); });
(void)({ const Value t145028 = K_67348; ({ const Value t145029[] = {TX(608), Value(({ Value t145031 = ({ Value t145030 = get(q2_67349, NM(78), SITE(98556)); add(t145030, get(g_67351, NM(7), SITE(98557))); }); (num(t145031) - (num(get(g_67351, NM(144), SITE(98558))) * 19.5)); })), get(q2_67349, NM(138), SITE(98559)), made(SHAPE(426), {get(g_67351, NM(144), SITE(98560)), Value((num(get(g_67351, NM(110), SITE(98561))) * 5.0)), TX(1909), Value((num(get(K_67348, NM(153), SITE(98562))) * 5.0))})}; invoke(t145028, NM(986), SITE(98563), t145029, uint32_t(4)); }); });
return undefined;
}
// disc 65484
Value w10812(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_67509 = c.fn->held_()[0]; const Value X_67510 = c.fn->held_()[1]; const Value Y_67511 = c.fn->held_()[2]; const Value m3_67506 = c.fn->held_()[3]; const Value ink2_67507 = c.fn->held_()[4]; const Value x_67504 = c.fn->held_()[5]; const Value dir_67508 = c.fn->held_()[6]; const Value y_67505 = c.fn->held_()[7];  Value a2_67530 = c[0]; Value b_67531 = c[1]; Value r_67532 = c[2]; Value f3_67533 = c[3]; Value s2_67534 = c[4]; 
(void)({ const Value t145447 = c2_67509; invoke(t145447, NM(179), SITE(98816), nullptr, uint32_t(0)); });
(void)({ const Value t145448 = c2_67509; ({ const Value t145449[] = {f10807(a2_67530, x_67504, m3_67506, dir_67508), Value(f10808(b_67531, y_67505, m3_67506)), Value((num(r_67532) * num(m3_67506))), Value(0.0), Value(G.TAU35_2136)}; invoke(t145448, NM(195), SITE(98817), t145449, uint32_t(5)); }); });
if (truthy(f3_67533)) {
{
(void)({ const Value t145450 = f3_67533; set(c2_67509, NM(27), t145450, SITE(98818)); t145450; });
(void)({ const Value t145451 = c2_67509; invoke(t145451, NM(181), SITE(98819), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_67534)) {
{
(void)({ const Value t145452 = ink2_67507; set(c2_67509, NM(178), t145452, SITE(98820)); t145452; });
(void)({ const Value t145453 = c2_67509; invoke(t145453, NM(183), SITE(98821), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// share2 67312
Value w10982(const Call& c) { (void)c;     Value K_68507 = c[0]; Value k_68508 = c[1]; 
return Value(function(w10983, "", 1, {K_68507, k_68508}, 2));
}
// palmtree 67373
Value w11001(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148245[] = {Value(6.0), G.palmtree_2217}; call(G.set5_2211, undefined, t148245, uint32_t(2)); });
}
// share 67646
Value w11007(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68578 = c.fn->held_()[0]; const Value sd_68587 = c.fn->held_()[1]; const Value n3_68579 = c.fn->held_()[2]; const Value z_68580 = c.fn->held_()[3];  Value X_68596 = c[0]; 
return Value(({ Value t148301 = ({ const Value t148297 = ({ const Value t148296[] = {K_68578, TX(6491)}; call(G.share2_2210, undefined, t148296, uint32_t(2)); }); ({ const Value t148298[] = {X_68596}; call(t148297, undefined, t148298, uint32_t(1)); }); }); (num(t148301) * num(({ const Value t148299[] = {({ const Value t148300[] = {sd_68587, add(Value(1757.0), n3_68579), Value((num(X_68596) / (num(z_68580) * 0.5)))}; call(G.noise_260, undefined, t148300, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_258, undefined, t148299, uint32_t(3)); }))); }));
}
// placed3 68136
Value w11035(const Call& c) { (void)c;     Value things21_68709 = c[0]; 
return ({ const Value t148482 = global(NM(51), SITE(100673)); ({ const Value t148483[] = {({ const Value t148486 = ({ const Value t148484 = global(NM(51), SITE(100674)); ({ const Value t148485[] = {things21_68709}; invoke(t148484, NM(52), SITE(100675), t148485, uint32_t(1)); }); }); ({ const Value t148487[] = {Value(function(w11036, "", 1, {}, 2))}; invoke(t148486, NM(16), SITE(100676), t148487, uint32_t(1)); }); })}; invoke(t148482, NM(1122), SITE(100677), t148483, uint32_t(1)); }); });
}
// liner 69190
Value w11105(const Call& c) { (void)c;     Value P15_68935 = c[0]; Value a2_68936 = c[1]; Value b_68937 = c[2]; Value len2_68938 = c[3]; Value q2_68939 = c[4]; Value s2_68940 = c[5]; Value t148807 = c[6]; if (t148807.undef()) t148807 = Value(object()); Value o_68941 = t148807; 
double h4_68942 = (num(len2_68938) * 0.094); Value W9_68943 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_68944 = add(b_68937, Value((num(len2_68938) * 0.075)));
(void)({ const Value t148808 = P15_68935; ({ const Value t148809[] = {listed({listed({a2_68936, add(y_68944, Value((h4_68942 * 0.5)))}), listed({add(a2_68936, Value((num(len2_68938) * 0.035))), add(y_68944, Value((h4_68942 * 0.12)))}), listed({add(a2_68936, Value((num(len2_68938) * 0.11))), y_68944}), listed({add(a2_68936, Value((num(len2_68938) * 0.7))), y_68944}), listed({add(a2_68936, len2_68938), add(y_68944, Value((h4_68942 * 0.72)))}), listed({add(a2_68936, len2_68938), add(y_68944, Value((h4_68942 * 0.86)))}), listed({add(a2_68936, Value((num(len2_68938) * 0.8))), add(y_68944, Value(h4_68942))}), listed({add(a2_68936, Value((num(len2_68938) * 0.1))), add(y_68944, Value(h4_68942))}), listed({add(a2_68936, Value((num(len2_68938) * 0.035))), add(y_68944, Value((h4_68942 * 0.8)))})}), W9_68943}; invoke(t148808, NM(274), SITE(100870), t148809, uint32_t(2)); }); });
(void)({ const Value t148810 = P15_68935; ({ const Value t148811[] = {listed({listed({add(a2_68936, Value((num(len2_68938) * 0.11))), y_68944}), listed({add(a2_68936, Value((num(len2_68938) * 0.7))), y_68944}), listed({add(a2_68936, len2_68938), add(y_68944, Value((h4_68942 * 0.72)))}), listed({add(a2_68936, Value((num(len2_68938) * 0.7))), add(y_68944, Value((h4_68942 * 0.36)))}), listed({add(a2_68936, Value((num(len2_68938) * 0.035))), add(y_68944, Value((h4_68942 * 0.36)))}), listed({add(a2_68936, Value((num(len2_68938) * 0.035))), add(y_68944, Value((h4_68942 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t148810, NM(274), SITE(100871), t148811, uint32_t(3)); }); });
(void)({ const Value t148812 = P15_68935; ({ const Value t148813[] = {listed({listed({add(a2_68936, Value((num(len2_68938) * 0.83))), add(y_68944, Value((h4_68942 * 0.9)))}), listed({add(a2_68936, Value((num(len2_68938) * 0.93))), add(y_68944, Value((h4_68942 * 2.75)))}), listed({add(a2_68936, Value((num(len2_68938) * 0.99))), add(y_68944, Value((h4_68942 * 2.75)))}), listed({add(a2_68936, Value((num(len2_68938) * 0.975))), add(y_68944, Value((h4_68942 * 0.85)))})}), q2_68939}; invoke(t148812, NM(274), SITE(100872), t148813, uint32_t(2)); }); });
(void)({ const Value t148814 = P15_68935; ({ const Value t148815[] = {listed({listed({add(a2_68936, Value((num(len2_68938) * 0.87))), add(y_68944, Value((h4_68942 * 0.8)))}), listed({add(a2_68936, Value((num(len2_68938) * 1.0))), add(y_68944, Value((h4_68942 * 1.05)))}), listed({add(a2_68936, Value((num(len2_68938) * 1.03))), add(y_68944, Value((h4_68942 * 1.0)))}), listed({add(a2_68936, Value((num(len2_68938) * 0.95))), add(y_68944, Value((h4_68942 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t148814, NM(274), SITE(100873), t148815, uint32_t(2)); }); });
(void)({ const Value t148816 = P15_68935; ({ const Value t148817[] = {listed({listed({add(a2_68936, Value((num(len2_68938) * 0.36))), add(y_68944, Value((h4_68942 * 0.3)))}), listed({add(a2_68936, Value((num(len2_68938) * 0.5))), Value((num(y_68944) - (h4_68942 * 0.1)))}), listed({add(a2_68936, Value((num(len2_68938) * 0.62))), add(y_68944, Value((h4_68942 * 0.06)))}), listed({add(a2_68936, Value((num(len2_68938) * 0.56))), add(y_68944, Value((h4_68942 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t148816, NM(274), SITE(100874), t148817, uint32_t(2)); }); });
(void)({ const Value t148818 = P15_68935; ({ const Value t148819[] = {add(a2_68936, Value((num(len2_68938) * 0.33))), Value((num(y_68944) - (h4_68942 * 0.52))), Value((num(len2_68938) * 0.085)), Value((h4_68942 * 0.46)), (truthy(get(o_68941, NM(3089), SITE(100875))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t148818, NM(112), SITE(100876), t148819, uint32_t(5)); }); });
(void)({ const Value t148820 = P15_68935; ({ const Value t148821[] = {add(a2_68936, Value((num(len2_68938) * 0.06))), add(y_68944, Value((h4_68942 * 0.55))), Value((num(len2_68938) * 0.78)), Value((h4_68942 * 0.16)), (truthy(get(o_68941, NM(3089), SITE(100877))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_68939), Value(false)}; invoke(t148820, NM(112), SITE(100878), t148821, uint32_t(6)); }); });
for (Walk t148822(listed({Value(0.1), Value(0.5)})); t148822.next();) { Value u_68945 = t148822.now();
{
(void)({ const Value t148823 = P15_68935; ({ const Value t148824[] = {listed({listed({listed({add(a2_68936, Value((num(len2_68938) * num(u_68945)))), y_68944}), listed({add(a2_68936, Value((num(len2_68938) * num(u_68945)))), add(b_68937, Value((num(len2_68938) * 0.02)))})})}), get(P15_68935, NM(268), SITE(100879)), Value(1.0)}; invoke(t148823, NM(275), SITE(100880), t148824, uint32_t(3)); }); });
(void)({ const Value t148825 = P15_68935; ({ const Value t148826[] = {add(a2_68936, Value((num(len2_68938) * num(u_68945)))), add(b_68937, Value((num(len2_68938) * 0.016))), Value((num(len2_68938) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t148825, NM(261), SITE(100881), t148826, uint32_t(5)); }); });
}
}
(void)({ s2_68940; undefined; });
return undefined;
}
// h0 69579
double f11145(double k_69204, double on13_69197, Value t_69196) { 
return (on13_69197 * (7.0 + ({ double t149553 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_69196) * 0.8) + (k_69204 * 0.42)))))); (t149553 * (0.5 + (0.5 * std::sin(((num(t_69196) * 0.27) + (k_69204 * 0.13)))))); })));
}
// weaver 70897
Value w11283(const Call& c) { Globals& G = *now_; (void)c;     Value K_70030 = c[0]; Value q2_70031 = c[1]; Value T5_70032 = c[2]; 
Value P15_70033 = f139(K_70030, T5_70032, undefined);
(void)({ const Value t151797 = P15_70033; ({ const Value t151798[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t151797, NM(275), SITE(102694), t151798, uint32_t(3)); }); });
(void)({ const Value t151799 = P15_70033; ({ const Value t151800[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t151799, NM(274), SITE(102695), t151800, uint32_t(2)); }); });
(void)({ const Value t151801 = P15_70033; ({ const Value t151802[] = {({ const Value t151803 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t151804[] = {Value(function(w11284, "", 1, {}, 2))}; invoke(t151803, NM(16), SITE(102696), t151804, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t151801, NM(275), SITE(102697), t151802, uint32_t(3)); }); });
(void)({ const Value t151805 = P15_70033; ({ const Value t151806[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t151805, NM(112), SITE(102698), t151806, uint32_t(5)); }); });
(void)({ const Value t151807 = P15_70033; ({ const Value t151808[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t151807, NM(274), SITE(102699), t151808, uint32_t(3)); }); });
(void)({ const Value t151809 = P15_70033; ({ const Value t151810[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t151809, NM(274), SITE(102700), t151810, uint32_t(3)); }); });
if (truthy(({ const Value t151811[] = {K_70030}; call(G.out5_2319, undefined, t151811, uint32_t(1)); }))) {
{
(void)({ const Value t151812[] = {K_70030, q2_70031, Value(1.9), made(SHAPE(1720), {TX(969), Value((-1.0)), TX(7949), TX(1074), TX(7950)})}; call(G.one4_2322, undefined, t151812, uint32_t(4)); });
(void)({ const Value t151813[] = {K_70030, q2_70031, Value((-4.4)), made(SHAPE(210), {Value(1.0)}), Value(1.0)}; call(G.one4_2322, undefined, t151813, uint32_t(5)); });
(void)({ const Value t151814[] = {K_70030, q2_70031, Value((-5.4)), made(SHAPE(214), {Value(1.0), TX(718)}), Value(2.0)}; call(G.one4_2322, undefined, t151814, uint32_t(5)); });
}
}
return undefined;
}
// cairns 70923
Value w11289(const Call& c) { Globals& G = *now_; (void)c;     Value K_70046 = c[0]; Value q2_70047 = c[1]; Value T5_70048 = c[2]; 
Value P15_70049 = f139(K_70046, T5_70048, undefined);
for (Walk t151834(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t151834.next();) { const Value t151835 = listOf(t151834.now()); Value a2_70050 = element(t151835, 0.0); Value n3_70051 = element(t151835, 1.0);
{ double e_70052 = 0.0;
for (; less(Value(e_70052), n3_70051, 0); (e_70052 = (e_70052 + 1.0))) {
(void)({ const Value t151837 = P15_70049; ({ const Value t151838[] = {add(a2_70050, Value((0.06 * std::sin(num(add(Value((e_70052 * 3.0)), a2_70050)))))), Value((0.1 + (e_70052 * 0.17))), Value((0.3 - (e_70052 * 0.033))), Value(0.1), (truthy(double(i32(e_70052) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t151837, NM(277), SITE(102723), t151838, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t151842 = ({ const Value t151839[] = {K_70046}; call(G.out5_2319, undefined, t151839, uint32_t(1)); }); !truthy(t151842) ? t151842 : Value(less(({ const Value t151840 = T5_70048; ({ const Value t151841[] = {Value(2.0)}; invoke(t151840, NM(157), SITE(102724), t151841, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t151843[] = {K_70046, q2_70047, Value(2.6), made(SHAPE(1699), {TX(719), Value((-1.0)), Value(2.0)})}; call(G.one4_2322, undefined, t151843, uint32_t(4)); });
}
return undefined;
}
// h4 70981
Value f11294(double j_70093, Value q2_70078, Box* e_70084) { Globals& G = *now_; 
return ({ const Value t151941[] = {get(q2_70078, NM(140), SITE(102780)), e_70084->v, Value((j_70093 + 80.0))}; call(G.hash_259, undefined, t151941, uint32_t(3)); });
}
// limo 71018
Value w11297(const Call& c) { Globals& G = *now_; (void)c;     Value K_70109 = c[0]; Value q2_70110 = c[1]; Value T5_70111 = c[2]; 
Value P15_70112 = f139(K_70109, T5_70111, made(SHAPE(210), {Value((less(({ const Value t151960 = T5_70111; ({ const Value t151961[] = {Value(1.0)}; invoke(t151960, NM(157), SITE(102800), t151961, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t151962 = T5_70111; ({ const Value t151963[] = {get(T5_70111, NM(7), SITE(102801)), get(T5_70111, NM(8), SITE(102802)), Value(4.6)}; invoke(t151962, NM(340), SITE(102803), t151963, uint32_t(3)); }); });
(void)({ const Value t151964[] = {P15_70112, Value(0.0), Value(9.2), (less(({ const Value t151965 = T5_70111; ({ const Value t151966[] = {Value(2.0)}; invoke(t151965, NM(157), SITE(102804), t151966, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(799), {Value(0.28)})}; call(G.car_2335, undefined, t151964, uint32_t(6)); });
(void)({ const Value t151967 = P15_70112; ({ const Value t151968[] = {({ const Value t151969 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t151970[] = {Value(function(w11298, "", 1, {}, 2))}; invoke(t151969, NM(16), SITE(102805), t151970, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t151967, NM(275), SITE(102806), t151968, uint32_t(3)); }); });
(void)({ const Value t151971[] = {K_70109, q2_70110, Value((5.8 * num(get(P15_70112, NM(144), SITE(102807))))), made(SHAPE(1725), {Value((-num(get(P15_70112, NM(144), SITE(102808))))), TX(7959), TX(7959), Value(1.0), TX(7959)})}; call(G.one4_2322, undefined, t151971, uint32_t(4)); });
if ((less(get(get(K_70109, NM(150), SITE(102809)), NM(133), SITE(102810)), Value(0.4), 0) && less(({ const Value t151972 = T5_70111; ({ const Value t151973[] = {Value(4.0)}; invoke(t151972, NM(157), SITE(102811), t151973, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t151974[] = {K_70109, q2_70110, Value(((-5.8) * num(get(P15_70112, NM(144), SITE(102812))))), made(SHAPE(1343), {get(P15_70112, NM(144), SITE(102813)), TX(1063)}), Value(1.0)}; call(G.one4_2322, undefined, t151974, uint32_t(5)); });
(void)({ const Value t151975[] = {K_70109, q2_70110, Value(((-6.8) * num(get(P15_70112, NM(144), SITE(102814))))), made(SHAPE(214), {get(P15_70112, NM(144), SITE(102815)), TX(717)}), Value(2.0)}; call(G.one4_2322, undefined, t151975, uint32_t(5)); });
}
}
return undefined;
}
// function 71193
Value w11315(const Call& c) { (void)c;     const Value t152249 = listOf(c[0]); Value a2_70208 = element(t152249, 0.0); Value b_70209 = element(t152249, 1.0); 
return listed({a2_70208, Value((5.6 - num(b_70209)))});
}
// function 71890
Value w11400(const Call& c) { (void)c;   const Value n3_70658 = c.fn->held_()[0]; const Value a2_70654 = c.fn->held_()[1]; const Value d_70656 = c.fn->held_()[2]; const Value b_70655 = c.fn->held_()[3]; const Value e_70657 = c.fn->held_()[4]; const Value v_70661 = c.fn->held_()[5]; const Value r_70660 = c.fn->held_()[6]; const Value q2_70659 = c.fn->held_()[7];  Value K2_70662 = c[0]; Value P16_70663 = c[1]; 
return ({ const Value t153347 = P16_70663; ({ const Value t153348[] = {n3_70658, Value(function(w11401, "", 1, {n3_70658, a2_70654, d_70656, b_70655, e_70657, K2_70662, v_70661}, 2)), Value(Jmax(1.0, num(r_70660))), q2_70659}; invoke(t153347, NM(287), SITE(103666), t153348, uint32_t(4)); }); });
}
// bakkie 74070
Value w11634(const Call& c) { Globals& G = *now_; (void)c;     Value K_71801 = c[0]; Value q2_71802 = c[1]; Value T5_71803 = c[2]; 
(void)({ const Value t155812[] = {K_71801, q2_71802, made(SHAPE(1801), {TX(1389), get(q2_71802, NM(78), SITE(105023)), Value((less(({ const Value t155813 = T5_71803; ({ const Value t155814[] = {Value(1.0)}; invoke(t155813, NM(157), SITE(105024), t155814, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t155817 = listed({TX(459), TX(8122), TX(8123)}); element(t155817, double(i32((num(({ const Value t155815 = T5_71803; ({ const Value t155816[] = {Value(2.0)}; invoke(t155815, NM(157), SITE(105025), t155816, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t155820 = listed({TX(7504), TX(8124), TX(3728)}); element(t155820, double(i32((num(({ const Value t155818 = T5_71803; ({ const Value t155819[] = {Value(3.0)}; invoke(t155818, NM(157), SITE(105026), t155819, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2429, undefined, t155812, uint32_t(3)); });
(void)({ const Value t155821 = K_71801; ({ const Value t155822[] = {add(get(q2_71802, NM(78), SITE(105027)), Value(3.4)), get(q2_71802, NM(138), SITE(105028)), ({ Obj* t155823 = object(3); copyInto(t155823, ({ const Value t155824 = K_71801; ({ const Value t155825[] = {get(q2_71802, NM(140), SITE(105029))}; invoke(t155824, NM(378), SITE(105030), t155825, uint32_t(1)); }); })); t155823->put(NM(103), Value(2.0)); t155823->put(NM(104), TX(8125)); Value{t155823}; })}; invoke(t155821, NM(156), SITE(105031), t155822, uint32_t(3)); }); });
return undefined;
}
// function 74683
Value w11707(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_2444 + 0.95));
}
// function 75586
Value w11774(const Call& c) { (void)c;   const Value X_72580 = c.fn->held_()[0]; const Value z_72581 = c.fn->held_()[1]; const Value o_72582 = c.fn->held_()[2];  Value K2_72583 = c[0]; 
return f11772(K2_72583, X_72580, z_72581, Value(function(w11775, "", 0, {K2_72583, X_72580, z_72581, o_72582}, 2)));
}
// X 76243
Value f11861(Value a2_72849, Value x_72841, Value m3_72843, Value dir_72845) { 
return add(x_72841, Value(((num(a2_72849) * num(m3_72843)) * num(dir_72845))));
}
Value w11861(const Call& c) { (void)c; const Value x_72841 = c.fn->held_()[0]; const Value m3_72843 = c.fn->held_()[1]; const Value dir_72845 = c.fn->held_()[2]; return Value(f11861(c[0], x_72841, m3_72843, dir_72845)); }
// chir 76530
Value w11896(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73072 = c[0]; 
double b_73073 = (0.05 * (num(({ const Value t159454[] = {s2_73072, Value(1.0)}; call(G.hash_259, undefined, t159454, uint32_t(2)); })) - 0.5)); double top3_73074 = 0.97; double low9_73075 = (0.52 + (0.1 * num(({ const Value t159455[] = {s2_73072, Value(2.0)}; call(G.hash_259, undefined, t159455, uint32_t(2)); })))); Value bark2_73076 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((b_73073 - 0.006)), Value(0.93)}), listed({Value((b_73073 + 0.006)), Value(0.93)}), listed({Value(0.017), Value(0.0)})}); Value m3_73077 = listed({bark2_73076}); double n3_73078 = (9.0 + double(i32((num(({ const Value t159456[] = {s2_73072, Value(3.0)}; call(G.hash_259, undefined, t159456, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_73080 = 0.0;
for (; (i_73080 < n3_73078); (i_73080 = (i_73080 + 1.0))) {
{
double u_73081 = ((i_73080 + 0.5) / n3_73078); Value y_73082 = ({ const Value t159458[] = {Value((low9_73075 + 0.02)), Value((top3_73074 - 0.07)), Value(u_73081)}; call(G.mix3_256, undefined, t159458, uint32_t(3)); }); double d_73083 = (truthy(double(i32(i_73080) & i32(1.0))) ? 1.0 : (-1.0)); double r_73084 = ((0.05 + (0.125 * std::sin((M_PI * Jmin(1.0, (0.2 + (u_73081 * 0.85))))))) * (0.75 + (0.5 * num(({ const Value t159459[] = {s2_73072, Value(i_73080), Value(4.0)}; call(G.hash_259, undefined, t159459, uint32_t(3)); }))))); double x_73085 = ((b_73073 * num(y_73082)) + (d_73083 * r_73084));
(void)({ const Value t159460 = m3_73077; ({ const Value t159461[] = {({ const Value t159462[] = {Value((b_73073 * num(y_73082))), Value((num(y_73082) - 0.035)), Value(x_73085), y_73082, Value(0.006), Value(0.004)}; call(G.stick3_2503, undefined, t159462, uint32_t(6)); })}; invoke(t159460, NM(2), SITE(107324), t159461, uint32_t(1)); }); });
(void)({ const Value t159463 = m3_73077; ({ const Value t159464[] = {({ const Value t159465[] = {Value(({ double t159466 = (num(s2_73072) * 7.0); (t159466 + i_73080); })), Value(x_73085), add(y_73082, Value(0.012)), Value((0.07 + (0.022 * num(({ const Value t159467[] = {s2_73072, Value(i_73080), Value(5.0)}; call(G.hash_259, undefined, t159467, uint32_t(3)); }))))), Value((0.043 + (0.012 * num(({ const Value t159468[] = {s2_73072, Value(i_73080), Value(6.0)}; call(G.hash_259, undefined, t159468, uint32_t(3)); }))))), Value(9.0), Value(0.34)}; call(G.blob2_2506, undefined, t159465, uint32_t(7)); })}; invoke(t159463, NM(2), SITE(107325), t159464, uint32_t(1)); }); });
}
} }
(void)({ const Value t159469 = m3_73077; ({ const Value t159470[] = {({ const Value t159471[] = {Value((num(s2_73072) * 3.0)), Value(b_73073), Value((top3_73074 - 0.04)), Value(0.075), Value(0.05), Value(9.0), Value(0.32)}; call(G.blob2_2506, undefined, t159471, uint32_t(7)); })}; invoke(t159469, NM(2), SITE(107326), t159470, uint32_t(1)); }); });
Value g_73079 = ({ const Value t159472[] = {m3_73077}; call(G.many3_2502, undefined, t159472, uint32_t(1)); });
(void)({ const Value t159473 = bark2_73076; set(g_73079, NM(229), t159473, SITE(107327)); t159473; });
(void)({ const double t159474 = 12.0; set(g_73079, NM(1456), Value(t159474), SITE(107328)); t159474; });
(void)({ const Value t159475 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((b_73073 - 0.008)), Value(low9_73075)}), listed({Value((-0.13)), Value((low9_73075 + 0.06))}), listed({Value((-0.17)), Value(0.74)}), listed({Value((-0.1)), Value(0.92)}), listed({Value(b_73073), Value(1.0)}), listed({Value(0.12), Value(0.9)}), listed({Value(0.17), Value(0.72)}), listed({Value(0.11), Value((low9_73075 + 0.05))}), listed({Value((b_73073 + 0.008)), Value(low9_73075)}), listed({Value(0.014), Value(0.0)})}); set(g_73079, NM(362), t159475, SITE(107329)); t159475; });
return g_73079;
}
// draw4 77254
Value f11933(Value l_73188, Value c2_73185, Value P15_73180, Value a2_73181, Value h4_73182) { 
(void)({ const Value t159680 = c2_73185; invoke(t159680, NM(179), SITE(107452), nullptr, uint32_t(0)); });
for (Walk t159681(l_73188); t159681.next();) { Value g_73189 = t159681.now();
{ double i_73190 = 0.0;
for (; ({ double t159683 = i_73190; less(Value(t159683), lengthOf(g_73189, SITE(107453)), 0); }); (i_73190 = (i_73190 + 1.0))) {
(void)({ const Value t159684 = c2_73185; const Value t159685 = element(t159684, (truthy(i_73190) ? TX(116) : TX(117))); ({ const Value t159686[] = {({ const Value t159687 = P15_73180; ({ const Value t159688[] = {add(a2_73181, Value((num(element(element(g_73189, i_73190), 0.0)) * num(h4_73182))))}; invoke(t159687, NM(113), SITE(107454), t159688, uint32_t(1)); }); }), ({ const Value t159689 = P15_73180; ({ const Value t159690[] = {Value((num(element(element(g_73189, i_73190), 1.0)) * num(h4_73182)))}; invoke(t159689, NM(270), SITE(107455), t159690, uint32_t(1)); }); })}; call(t159685, t159684, t159686, uint32_t(2)); }); });
} }
}
(void)({ const Value t159691 = c2_73185; invoke(t159691, NM(181), SITE(107456), nullptr, uint32_t(0)); });
return undefined;
}
// monks 78191
Value w12001(const Call& c) { Globals& G = *now_; (void)c;     Value K_73866 = c[0]; Value q2_73867 = c[1]; Value T5_73868 = c[2]; 
Value of3_73869 = ({ const Value t161786[] = {get(K_73866, NM(149), SITE(108826)), get(q2_73867, NM(78), SITE(108827))}; call(G.peopleAt_337, undefined, t161786, uint32_t(2)); }); bool viet_73870 = (equal(of3_73869, TX(922)) && !equal(get(({ const Value t161787 = get(K_73866, NM(149), SITE(108828)); ({ const Value t161788[] = {get(q2_73867, NM(78), SITE(108829))}; invoke(t161787, NM(117), SITE(108830), t161788, uint32_t(1)); }); }), NM(119), SITE(108831)), TX(1991))); Value robe_73871 = (equal(of3_73869, TX(925)) ? listed({Value(112.0), Value(40.0), Value(42.0)}) : (viet_73870 ? listed({Value(122.0), Value(92.0), Value(66.0)}) : listed({Value(206.0), Value(122.0), Value(44.0)}))); double n3_73872 = (4.0 + double(i32((num(({ const Value t161789 = T5_73868; ({ const Value t161790[] = {Value(1.0)}; invoke(t161789, NM(157), SITE(108832), t161790, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_73873 = (less(({ const Value t161791 = T5_73868; ({ const Value t161792[] = {Value(2.0)}; invoke(t161791, NM(157), SITE(108833), t161792, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_73874 = (Jmod(({ double t161795 = (num(get(K_73866, NM(153), SITE(108834))) * 0.8); (t161795 + (num(({ const Value t161793 = T5_73868; ({ const Value t161794[] = {Value(3.0)}; invoke(t161793, NM(157), SITE(108835), t161794, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
if (!viet_73870) {
(void)({ const Value t161796 = K_73866; ({ const Value t161797[] = {get(q2_73867, NM(78), SITE(108836)), add(get(q2_73867, NM(138), SITE(108837)), Value(0.8)), ({ Obj* t161798 = object(3); copyInto(t161798, ({ const Value t161799 = K_73866; ({ const Value t161800[] = {get(q2_73867, NM(140), SITE(108838))}; invoke(t161799, NM(378), SITE(108839), t161800, uint32_t(1)); }); })); t161798->put(NM(143), TX(107)); t161798->put(NM(144), Value((-dir_73873))); Value{t161798}; })}; invoke(t161796, NM(156), SITE(108840), t161797, uint32_t(3)); }); });
}
{ double j_73875 = 0.0;
for (; (j_73875 < n3_73872); (j_73875 = (j_73875 + 1.0))) {
{
Value X_73876 = ({ Value t161802 = get(q2_73867, NM(78), SITE(108841)); add(t161802, Value((dir_73873 * (u_73874 - (j_73875 * 1.5))))); }); double k_73877 = ((j_73875 > (n3_73872 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t161803 = K_73866; ({ const Value t161804[] = {X_73876, get(q2_73867, NM(138), SITE(108842)), made(SHAPE(1833), {(equal(of3_73869, TX(925)) ? TX(8199) : (viet_73870 ? TX(7596) : TX(8200))), (equal(of3_73869, TX(925)) ? TX(8201) : (viet_73870 ? TX(8202) : TX(8203))), TX(8204), TX(8204), Value(((u_73874 * 4.0) + j_73875)), Value(dir_73873), Value(k_73877)})}; invoke(t161803, NM(156), SITE(108843), t161804, uint32_t(3)); }); });
const Value t161806 = listOf(({ const Value t161805[] = {K_73866, X_73876, get(q2_73867, NM(138), SITE(108844))}; call(G.foot4_2539, undefined, t161805, uint32_t(3)); })); Value x_73878 = element(t161806, 0.0); Value y_73879 = element(t161806, 1.0); Value m3_73880 = element(t161806, 2.0); Value P15_73881 = ({ const Value t161807[] = {K_73866, x_73878, y_73879, Value((num(m3_73880) * k_73877)), get(T5_73868, NM(268), SITE(108845)), Value(dir_73873)}; call(G.pen5_2492, undefined, t161807, uint32_t(6)); });
if (less(m3_73880, Value(3.0), 0)) {
continue;
}
(void)({ const Value t161808 = P15_73881; ({ const Value t161809[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_73874 * 4.0) + j_73875)))))})}), ({ const Value t161810 = T5_73868; ({ const Value t161811[] = {robe_73871}; invoke(t161810, NM(181), SITE(108846), t161811, uint32_t(1)); }); })}; invoke(t161808, NM(274), SITE(108847), t161809, uint32_t(2)); }); });
(void)({ const Value t161812 = P15_73881; ({ const Value t161813[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t161814 = K_73866; ({ const Value t161815[] = {G.BLACK11_2484, Value(0.25)}; invoke(t161814, NM(262), SITE(108848), t161815, uint32_t(2)); }); }), Value(0.8)}; invoke(t161812, NM(275), SITE(108849), t161813, uint32_t(3)); }); });
if (!viet_73870) {
(void)({ const Value t161816 = P15_73881; ({ const Value t161817[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t161818 = T5_73868; ({ const Value t161819[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t161818, NM(181), SITE(108850), t161819, uint32_t(1)); }); }), Value(true)}; invoke(t161816, NM(261), SITE(108851), t161817, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// mat5 78831
Value f12042(Value q2_74198, Value K_74185, Value T5_74188) { 
return ({ const Value t162754 = K_74185; ({ const Value t162755[] = {({ const Value t162756 = T5_74188; ({ const Value t162757[] = {q2_74198}; invoke(t162756, NM(677), SITE(109536), t162757, uint32_t(1)); }); })}; invoke(t162754, NM(262), SITE(109537), t162755, uint32_t(1)); }); });
}
// ropebridge 81383
Value w12199(const Call& c) { Globals& G = *now_; (void)c;     Value K_75355 = c[0]; Value i_75356 = c[1]; Value T5_75357 = c[2]; 
Value P15_75358 = ({ const Value t165900[] = {K_75355, T5_75357, ({ const Value t165901[] = {T5_75357}; call(G.flip_2609, undefined, t165901, uint32_t(1)); })}; call(G.P02_2606, undefined, t165900, uint32_t(3)); }); Value st4_75359 = ({ const Value t165902 = T5_75357; ({ const Value t165903[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t165902, NM(269), SITE(111370), t165903, uint32_t(1)); }); });
(void)({ const Value t165904 = P15_75358; ({ const Value t165905[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st4_75359}; invoke(t165904, NM(112), SITE(111371), t165905, uint32_t(5)); }); });
{ double e_75360 = (-4.0);
for (; (e_75360 < 5.0); (e_75360 = (e_75360 + 1.0))) {
(void)({ const Value t165907 = P15_75358; ({ const Value t165908[] = {Value(((e_75360 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st4_75359}; invoke(t165907, NM(112), SITE(111372), t165908, uint32_t(5)); }); });
} }
(void)({ const Value t165909 = P15_75358; ({ const Value t165910[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st4_75359}; invoke(t165909, NM(274), SITE(111373), t165910, uint32_t(2)); }); });
(void)({ const Value t165911 = P15_75358; ({ const Value t165912[] = {({ const Value t165915 = ({ const Value t165913 = global(NM(174), SITE(111374)); ({ const Value t165914[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12200, "", 2, {}, 2))}; invoke(t165913, NM(130), SITE(111375), t165914, uint32_t(2)); }); }); ({ const Value t165916[] = {({ const Value t165917 = global(NM(174), SITE(111376)); ({ const Value t165918[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12201, "", 2, {}, 2))}; invoke(t165917, NM(130), SITE(111377), t165918, uint32_t(2)); }); })}; invoke(t165915, NM(412), SITE(111378), t165916, uint32_t(1)); }); }), ({ const Value t165919 = T5_75357; ({ const Value t165920[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t165919, NM(269), SITE(111379), t165920, uint32_t(1)); }); }), Value(1.0)}; invoke(t165911, NM(275), SITE(111380), t165912, uint32_t(3)); }); });
if (less(get(get(K_75355, NM(191), SITE(111381)), NM(223), SITE(111382)), Value(0.01), 1)) {
(void)({ const Value t165921[] = {K_75355, P15_75358, ({ Arr* t165922 = array(2); t165922->push(listed({Value(0.0), Value(46.0)})); spread(t165922, ({ const Value t165923 = global(NM(174), SITE(111383)); ({ const Value t165924[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12202, "", 2, {}, 2))}; invoke(t165923, NM(130), SITE(111384), t165924, uint32_t(2)); }); })); Value{t165922}; }), G.WARM16_2602, Value(1.0), Value(5.0)}; call(G.lampRow_2548, undefined, t165921, uint32_t(6)); });
}
return undefined;
}
// herders 81951
Value w12259(const Call& c) { Globals& G = *now_; (void)c;     Value K_75777 = c[0]; Value q2_75778 = c[1]; Value T5_75779 = c[2]; 
double dir_75780 = (less(({ const Value t167269 = T5_75779; ({ const Value t167270[] = {Value(1.0)}; invoke(t167269, NM(157), SITE(112176), t167270, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167272 = listOf(({ const Value t167271[] = {K_75777, T5_75779, Value(0.8), Value(36.0)}; call(G.pace2_2634, undefined, t167271, uint32_t(4)); })); Value u_75781 = element(t167272, 0.0); Value a2_75782 = element(t167272, 1.0); double n3_75783 = (5.0 + double(i32((num(({ const Value t167273 = T5_75779; ({ const Value t167274[] = {Value(2.0)}; invoke(t167273, NM(157), SITE(112177), t167274, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t167275[] = {K_75777, a2_75782, Value(function(w12260, "", 0, {Value(n3_75783), K_75777, q2_75778, Value(dir_75780), u_75781}, 2))}; call(G.faded_2635, undefined, t167275, uint32_t(3)); });
return undefined;
}
// species 83128
Value w12340(const Call& c) { (void)c;     Value r_76098 = c[0]; 
return (less(r_76098, Value(0.7), 0) ? listed({TX(8253), Value(8.0), Value(14.0)}) : listed({TX(2069), Value(4.0), Value(7.0)}));
}
// grill 83584
Value w12367(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76165 = c[0]; 
const Value t168045 = S37_76165; needObject(t168045); Value P15_76166 = get(t168045, NM(677), SITE(112623)); Value mat5_76167 = get(t168045, NM(269), SITE(112624)); Value K_76168 = get(t168045, NM(1029), SITE(112625));
(void)({ const Value t168046[] = {S37_76165, Value(0.2), ({ const Value t168047 = S37_76165; ({ const Value t168048[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t168047, NM(959), SITE(112626), t168048, uint32_t(2)); }); }), made(SHAPE(1821), {G.WHITE12_2453})}; call(G.sunshade_6726, undefined, t168046, uint32_t(4)); });
(void)({ const Value t168049[] = {S37_76165, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_2677, undefined, t168049, uint32_t(4)); });
(void)({ const Value t168050 = P15_76166; ({ const Value t168051[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t168052[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_76167, undefined, t168052, uint32_t(1)); })}; invoke(t168050, NM(112), SITE(112627), t168051, uint32_t(5)); }); });
(void)({ const Value t168053 = S37_76165; ({ const Value t168054[] = {Value(function(w12368, "", 0, {P15_76166, K_76168, S37_76165, mat5_76167}, 2))}; invoke(t168053, NM(1077), SITE(112628), t168054, uint32_t(1)); }); });
(void)f2820(S37_76165, 0.0, 1.4, 5.0, 0.26);
if (less(get(S37_76165, NM(224), SITE(112629)), Value(0.03), 1)) {
(void)({ const Value t168055[] = {K_76168, ({ const Value t168056 = P15_76166; ({ const Value t168057[] = {Value(0.0)}; invoke(t168056, NM(113), SITE(112630), t168057, uint32_t(1)); }); }), ({ const Value t168058 = P15_76166; ({ const Value t168059[] = {Value(1.3)}; invoke(t168058, NM(270), SITE(112631), t168059, uint32_t(1)); }); }), Value((3.4 * num(get(S37_76165, NM(264), SITE(112632))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t168060 = (0.3 * num(get(S37_76165, NM(224), SITE(112633)))); (t168060 * num(get(S37_76165, NM(964), SITE(112634)))); }))}; call(G.glow3_2493, undefined, t168055, uint32_t(6)); });
}
(void)({ const Value t168061[] = {S37_76165, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_2675, undefined, t168061, uint32_t(2)); });
(void)({ const Value t168062 = S37_76165; ({ const Value t168063[] = {Value(0.2), Value(2.0)}; invoke(t168062, NM(1581), SITE(112635), t168063, uint32_t(2)); }); });
return undefined;
}
// bread 83620
Value w12373(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76178 = c[0]; 
const Value t168110 = S37_76178; needObject(t168110); Value P15_76179 = get(t168110, NM(677), SITE(112663)); Value mat5_76180 = get(t168110, NM(269), SITE(112664)); Value K_76181 = get(t168110, NM(1029), SITE(112665)); Value q2_76182 = ({ Value t168111 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t168111, Jmod(num(get(S37_76178, NM(140), SITE(112666))), 3.0)); });
(void)({ const Value t168112[] = {S37_76178, Value(0.0), Value(1.7), q2_76182}; call(G.cart_2677, undefined, t168112, uint32_t(4)); });
(void)({ const Value t168113 = P15_76179; ({ const Value t168114[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t168115 = K_76181; ({ const Value t168116[] = {({ const Value t168117 = K_76181; ({ const Value t168118[] = {({ const Value t168119 = get(K_76181, NM(191), SITE(112667)); ({ const Value t168120[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t168119, NM(296), SITE(112668), t168120, uint32_t(1)); }); }), G.WARM13_2452, Value(({ double t168121 = (0.75 * num(get(S37_76178, NM(224), SITE(112669)))); (t168121 * num(get(S37_76178, NM(964), SITE(112670)))); }))}; invoke(t168117, NM(263), SITE(112671), t168118, uint32_t(3)); }); }), Value(0.75)}; invoke(t168115, NM(262), SITE(112672), t168116, uint32_t(2)); }); })}; invoke(t168113, NM(112), SITE(112673), t168114, uint32_t(5)); }); });
(void)({ const Value t168122 = P15_76179; ({ const Value t168123[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t168124[] = {q2_76182}; call(mat5_76180, undefined, t168124, uint32_t(1)); })}; invoke(t168122, NM(112), SITE(112674), t168123, uint32_t(5)); }); });
(void)({ const Value t168125 = P15_76179; ({ const Value t168126[] = {(truthy(get(S37_76178, NM(3107), SITE(112675))) ? TX(8280) : TX(8281)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t168127 = K_76181; ({ const Value t168128[] = {G.WHITE12_2453, Value(0.95)}; invoke(t168127, NM(262), SITE(112676), t168128, uint32_t(2)); }); })}; invoke(t168125, NM(39), SITE(112677), t168126, uint32_t(5)); }); });
(void)({ const Value t168129 = S37_76178; ({ const Value t168130[] = {Value(function(w12374, "", 0, {P15_76179, mat5_76180, S37_76178}, 2))}; invoke(t168129, NM(1077), SITE(112678), t168130, uint32_t(1)); }); });
(void)({ const Value t168131[] = {S37_76178, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_2675, undefined, t168131, uint32_t(2)); });
(void)({ const Value t168132 = S37_76178; ({ const Value t168133[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t168132, NM(1581), SITE(112679), t168133, uint32_t(3)); }); });
return undefined;
}
// species 84142
Value w12454(const Call& c) { (void)c;     Value r_76463 = c[0]; 
return (less(r_76463, Value(0.44), 0) ? listed({TX(7669), Value(8.0), Value(15.0)}) : (less(r_76463, Value(0.56), 0) ? listed({TX(8379), Value(7.0), Value(12.0)}) : (less(r_76463, Value(0.8), 0) ? listed({TX(1140), Value(2.6), Value(4.8)}) : listed({TX(8381), Value(7.0), Value(13.0)}))));
}
// species 84381
Value w12460(const Call& c) { (void)c;     Value r_76469 = c[0]; 
return (less(r_76469, Value(0.5), 0) ? listed({TX(7669), Value(7.0), Value(12.0)}) : (less(r_76469, Value(0.7), 0) ? listed({TX(1140), Value(2.4), Value(4.0)}) : listed({TX(8381), Value(7.0), Value(12.0)})));
}
// function 84766
Value w12470(const Call& c) { Globals& G = *now_; (void)c;     Value k_76479 = c[0]; 
return listed({k_76479, ({ const Value t168750 = G.TOWNS3_2721; const Value t168751 = element(t168750, ({ const Value t168752[] = {TX(79), k_76479}; call(G.peopleOf_332, undefined, t168752, uint32_t(2)); })); ({ const Value t168753[] = {k_76479}; call(t168751, t168750, t168753, uint32_t(1)); }); })});
}
// boat2 84835
Value w12477(const Call& c) { (void)c;     Value K_76498 = c[0]; Value P15_76499 = c[1]; Value a2_76500 = c[2]; Value w_76501 = c[3]; Value col_76502 = c[4]; Value t168793 = c[5]; if (t168793.undef()) t168793 = Value(object()); Value o_76503 = t168793; 
double h4_76504 = ((num(({ const Value t168794 = get(o_76503, NM(454), SITE(113036)); truthy(t168794) ? t168794 : Value(0.8); })) * num(w_76501)) * 0.13);
(void)({ const Value t168795 = P15_76499; ({ const Value t168796[] = {listed({listed({Value((num(a2_76500) - (num(w_76501) / 2.0))), Value(0.1)}), listed({Value((num(a2_76500) - (num(w_76501) * 0.52))), Value((h4_76504 * 0.95))}), listed({add(a2_76500, Value((num(w_76501) * 0.1))), Value(h4_76504), add(a2_76500, Value((num(w_76501) * 0.52))), Value((h4_76504 * 1.45))}), listed({add(a2_76500, Value((num(w_76501) * 0.44))), Value((h4_76504 * 0.4)), add(a2_76500, Value((num(w_76501) * 0.34))), Value(0.02)}), listed({a2_76500, Value((-0.06)), Value((num(a2_76500) - (num(w_76501) / 2.0))), Value(0.1)})}), col_76502}; invoke(t168795, NM(512), SITE(113037), t168796, uint32_t(2)); }); });
(void)({ const Value t168797 = P15_76499; ({ const Value t168798[] = {listed({listed({listed({Value((num(a2_76500) - (num(w_76501) * 0.51))), Value((h4_76504 * 0.62))}), listed({add(a2_76500, Value((num(w_76501) * 0.1))), Value((h4_76504 * 0.66))}), listed({add(a2_76500, Value((num(w_76501) * 0.47))), Value((h4_76504 * 1.02))})})}), ({ const Value t168799 = K_76498; ({ const Value t168800[] = {({ const Value t168801 = K_76498; ({ const Value t168802[] = {({ const Value t168803 = get(K_76498, NM(191), SITE(113038)); ({ const Value t168804[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t168803, NM(296), SITE(113039), t168804, uint32_t(1)); }); }), get(get(K_76498, NM(191), SITE(113040)), NM(79), SITE(113041)), Value(0.15)}; invoke(t168801, NM(263), SITE(113042), t168802, uint32_t(3)); }); }), Value(0.8)}; invoke(t168799, NM(262), SITE(113043), t168800, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P15_76499, NM(264), SITE(113044))))))}; invoke(t168797, NM(275), SITE(113045), t168798, uint32_t(3)); }); });
if (less(get(P15_76499, NM(264), SITE(113046)), Value(3.0), 1)) {
(void)({ const Value t168805 = P15_76499; ({ const Value t168806[] = {listed({listed({Value((num(a2_76500) - (num(w_76501) * 0.52))), Value((h4_76504 * 0.4))}), listed({Value((num(a2_76500) - (num(w_76501) * 0.57))), Value((h4_76504 * 0.4))}), listed({Value((num(a2_76500) - (num(w_76501) * 0.57))), Value((h4_76504 * 1.4))}), listed({Value((num(a2_76500) - (num(w_76501) * 0.52))), Value((h4_76504 * 1.35))})}), ({ const Value t168807 = K_76498; ({ const Value t168808[] = {({ const Value t168809 = K_76498; ({ const Value t168810[] = {({ const Value t168811 = get(K_76498, NM(191), SITE(113047)); ({ const Value t168812[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t168811, NM(296), SITE(113048), t168812, uint32_t(1)); }); }), get(get(K_76498, NM(191), SITE(113049)), NM(79), SITE(113050)), Value(0.15)}; invoke(t168809, NM(263), SITE(113051), t168810, uint32_t(3)); }); })}; invoke(t168807, NM(262), SITE(113052), t168808, uint32_t(1)); }); }), Value(false)}; invoke(t168805, NM(274), SITE(113053), t168806, uint32_t(3)); }); });
}
return undefined;
}
// function 85499
Value w12527(const Call& c) { (void)c;     Value y_76742 = c[0]; 
return listed({listed({Value((-138.0)), y_76742}), listed({Value((88.0 - ((num(y_76742) - 18.0) * 0.6))), y_76742})});
}
// w 85513
Value f12529(double y_76760, double H6_76755) { Globals& G = *now_; 
return ({ const Value t169399[] = {Value(3.4), Value(2.1), Value((y_76760 / H6_76755))}; call(G.mix3_256, undefined, t169399, uint32_t(3)); });
}
// function 85642
Value w12537(const Call& c) { (void)c;     Value y_76872 = c[0]; 
return listed({listed({Value((-17.0)), y_76872}), listed({Value((-13.0)), add(y_76872, Value(4.0))})});
}
// armadillo 86779
Value w12648(const Call& c) { Globals& G = *now_; (void)c;     Value K_77693 = c[0]; Value q2_77694 = c[1]; Value T5_77695 = c[2]; 
const Value t172315 = listOf(({ const Value t172311[] = {({ Value t172314 = get(K_77693, NM(153), SITE(115176)); add(t172314, Value((num(({ const Value t172312 = T5_77695; ({ const Value t172313[] = {Value(2.0)}; invoke(t172312, NM(157), SITE(115177), t172313, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_2770, undefined, t172311, uint32_t(3)); })); Value at15_77696 = element(t172315, 0.0); Value dir_77697 = element(t172315, 1.0); Value P15_77698 = ({ const Value t172316[] = {K_77693, ({ Value t172317 = get(T5_77695, NM(7), SITE(115178)); add(t172317, Value((num(at15_77696) * num(get(T5_77695, NM(264), SITE(115179)))))); }), get(T5_77695, NM(8), SITE(115180)), get(T5_77695, NM(264), SITE(115181)), get(T5_77695, NM(268), SITE(115182)), dir_77697}; call(G.pen5_2492, undefined, t172316, uint32_t(6)); });
Value g_77699 = ({ const Value t172318 = T5_77695; ({ const Value t172319[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t172318, NM(181), SITE(115183), t172319, uint32_t(1)); }); }); double s2_77700 = (0.05 * std::sin((num(get(K_77693, NM(153), SITE(115184))) * 7.0)));
for (Walk t172320(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t172320.next();) { const Value t172321 = listOf(t172320.now()); Value a2_77701 = element(t172321, 0.0); Value e_77702 = element(t172321, 1.0);
(void)({ const Value t172322 = P15_77698; ({ const Value t172323[] = {listed({listed({listed({a2_77701, Value(0.12)}), listed({add(a2_77701, Value((s2_77700 * num(e_77702)))), Value(0.01)})})}), g_77699, Value(Jmax(1.2, (0.05 * num(get(T5_77695, NM(264), SITE(115185))))))}; invoke(t172322, NM(275), SITE(115186), t172323, uint32_t(3)); }); });
}
(void)({ const Value t172324 = P15_77698; ({ const Value t172325[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_77699, Value(Jmax(1.0, (0.035 * num(get(T5_77695, NM(264), SITE(115187))))))}; invoke(t172324, NM(275), SITE(115188), t172325, uint32_t(3)); }); });
(void)({ const Value t172326 = P15_77698; ({ const Value t172327[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_77699}; invoke(t172326, NM(274), SITE(115189), t172327, uint32_t(2)); }); });
(void)({ const Value t172328 = P15_77698; ({ const Value t172329[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_77699}; invoke(t172328, NM(512), SITE(115190), t172329, uint32_t(2)); }); });
(void)({ const Value t172330 = P15_77698; ({ const Value t172331[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t172332 = K_77693; ({ const Value t172333[] = {G.BLACK14_2728, Value(0.4)}; invoke(t172332, NM(262), SITE(115191), t172333, uint32_t(2)); }); }), Value(0.8)}; invoke(t172330, NM(275), SITE(115192), t172331, uint32_t(3)); }); });
return undefined;
}
// newstower 87994
Value w12711(const Call& c) { Globals& G = *now_; (void)c;     Value K_78052 = c[0]; Value i_78053 = c[1]; Value T5_78054 = c[2]; 
Value P15_78055 = ({ const Value t173178[] = {K_78052, i_78053, T5_78054}; call(G.PT3_2802, undefined, t173178, uint32_t(3)); }); Value mat5_78056 = ({ const Value t173179[] = {K_78052}; call(G.near6_2489, undefined, t173179, uint32_t(1)); }); Value wall5_78057 = ({ const Value t173180[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_78056, undefined, t173180, uint32_t(1)); }); Value rim4_78058 = ({ const Value t173181[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_78056, undefined, t173181, uint32_t(1)); }); Value dk_78059 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t173182[] = {K_78052, P15_78055, i_78053, Value((-40.0)), Value(40.0), mat5_78056}; call(G.quay2_2807, undefined, t173182, uint32_t(6)); });
(void)({ const Value t173183 = P15_78055; ({ const Value t173184[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall5_78057}; invoke(t173183, NM(112), SITE(115693), t173184, uint32_t(5)); }); });
(void)({ const Value t173185 = P15_78055; ({ const Value t173186[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_78058}; invoke(t173185, NM(112), SITE(115694), t173186, uint32_t(5)); }); });
(void)({ const Value t173187[] = {K_78052, P15_78055, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_78059, Value(double(i32(num(get(i_78053, NM(136), SITE(115695)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_2810, undefined, t173187, uint32_t(12)); });
{ double e_78060 = 0.0;
for (; (e_78060 < 7.0); (e_78060 = (e_78060 + 1.0))) {
{
double x_78061 = ((-21.0) + (e_78060 * 7.0));
(void)({ const Value t173189 = P15_78055; ({ const Value t173190[] = {listed({listed({Value((x_78061 - 1.5)), Value(0.1)}), listed({Value((x_78061 - 1.5)), Value(3.0)}), listed({Value((x_78061 - 1.4)), Value(4.4), Value(x_78061), Value(4.5)}), listed({Value((x_78061 + 1.4)), Value(4.4), Value((x_78061 + 1.5)), Value(3.0)}), listed({Value((x_78061 + 1.5)), Value(0.1)})}), ({ const Value t173191 = K_78052; ({ const Value t173192[] = {({ const Value t173193 = K_78052; ({ const Value t173194[] = {({ const Value t173195 = get(K_78052, NM(191), SITE(115696)); ({ const Value t173196[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t173195, NM(296), SITE(115697), t173196, uint32_t(1)); }); }), G.WARM18_2794, Value((0.7 * num(get(get(K_78052, NM(191), SITE(115698)), NM(223), SITE(115699)))))}; invoke(t173193, NM(263), SITE(115700), t173194, uint32_t(3)); }); })}; invoke(t173191, NM(262), SITE(115701), t173192, uint32_t(1)); }); })}; invoke(t173189, NM(512), SITE(115702), t173190, uint32_t(2)); }); });
}
} }
(void)({ const Value t173197 = P15_78055; ({ const Value t173198[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall5_78057}; invoke(t173197, NM(112), SITE(115703), t173198, uint32_t(5)); }); });
(void)({ const Value t173199[] = {K_78052, P15_78055, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_78059, Value(double(i32(num(add(get(i_78053, NM(136), SITE(115704)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_2810, undefined, t173199, uint32_t(12)); });
(void)({ const Value t173200 = P15_78055; ({ const Value t173201[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_78058}; invoke(t173200, NM(112), SITE(115705), t173201, uint32_t(5)); }); });
(void)({ const Value t173202 = P15_78055; ({ const Value t173203[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall5_78057}; invoke(t173202, NM(112), SITE(115706), t173203, uint32_t(5)); }); });
for (Walk t173204(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t173204.next();) { Value x_78062 = t173204.now();
(void)({ const Value t173205 = P15_78055; ({ const Value t173206[] = {listed({listed({Value((num(x_78062) - 1.2)), Value(53.0)}), listed({Value((num(x_78062) - 1.2)), Value(57.6)}), listed({Value((num(x_78062) - 1.0)), Value(59.4), x_78062, Value(59.5)}), listed({add(x_78062, Value(1.0)), Value(59.4), add(x_78062, Value(1.2)), Value(57.6)}), listed({add(x_78062, Value(1.2)), Value(53.0)})}), ({ const Value t173207[] = {K_78052, Value((0.2 + (num(x_78062) * 0.05)))}; call(G.pane3_2491, undefined, t173207, uint32_t(2)); })}; invoke(t173205, NM(512), SITE(115707), t173206, uint32_t(2)); }); });
}
(void)({ const Value t173208 = P15_78055; ({ const Value t173209[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_78058}; invoke(t173208, NM(112), SITE(115708), t173209, uint32_t(5)); }); });
(void)({ const Value t173210 = P15_78055; ({ const Value t173211[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall5_78057}; invoke(t173210, NM(112), SITE(115709), t173211, uint32_t(5)); }); });
(void)({ const Value t173212 = P15_78055; ({ const Value t173213[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall5_78057}; invoke(t173212, NM(112), SITE(115710), t173213, uint32_t(5)); }); });
(void)({ const Value t173214 = P15_78055; ({ const Value t173215[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t173216[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_78056, undefined, t173216, uint32_t(1)); })}; invoke(t173214, NM(512), SITE(115711), t173215, uint32_t(2)); }); });
(void)({ const Value t173217 = P15_78055; ({ const Value t173218[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t173219[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_78056, undefined, t173219, uint32_t(1)); }), Value(1.2)}; invoke(t173217, NM(275), SITE(115712), t173218, uint32_t(3)); }); });
for (Walk t173220(listed({Value((-10.6)), Value(10.6)})); t173220.next();) { Value x_78063 = t173220.now();
(void)({ const Value t173221 = P15_78055; ({ const Value t173222[] = {listed({listed({Value((num(x_78063) - 0.8)), Value(51.8)}), listed({Value((num(x_78063) - 0.5)), Value(55.0)}), listed({x_78063, Value(56.6)}), listed({add(x_78063, Value(0.5)), Value(55.0)}), listed({add(x_78063, Value(0.8)), Value(51.8)})}), rim4_78058}; invoke(t173221, NM(274), SITE(115713), t173222, uint32_t(2)); }); });
}
(void)({ const Value t173223 = P15_78055; ({ const Value t173224[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t173225[] = {K_78052, Value(0.08)}; call(G.dark2_2803, undefined, t173225, uint32_t(2)); }), Value(false)}; invoke(t173223, NM(274), SITE(115714), t173224, uint32_t(3)); }); });
if (less(get(get(K_78052, NM(191), SITE(115715)), NM(223), SITE(115716)), Value(0.01), 1)) {
{
(void)({ const Value t173226[] = {K_78052, ({ const Value t173227 = P15_78055; ({ const Value t173228[] = {Value(0.0)}; invoke(t173227, NM(113), SITE(115717), t173228, uint32_t(1)); }); }), ({ const Value t173229 = P15_78055; ({ const Value t173230[] = {Value(56.0)}; invoke(t173229, NM(270), SITE(115718), t173230, uint32_t(1)); }); }), Value((16.0 * num(get(P15_78055, NM(264), SITE(115719))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K_78052, NM(191), SITE(115720)), NM(223), SITE(115721)))))}; call(G.glow3_2493, undefined, t173226, uint32_t(6)); });
(void)({ const Value t173231[] = {K_78052, ({ const Value t173232 = P15_78055; ({ const Value t173233[] = {Value(0.0)}; invoke(t173232, NM(113), SITE(115722), t173233, uint32_t(1)); }); }), ({ const Value t173234 = P15_78055; ({ const Value t173235[] = {Value(30.0)}; invoke(t173234, NM(270), SITE(115723), t173235, uint32_t(1)); }); }), Value((24.0 * num(get(P15_78055, NM(264), SITE(115724))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K_78052, NM(191), SITE(115725)), NM(223), SITE(115726)))))}; call(G.glow3_2493, undefined, t173231, uint32_t(6)); });
}
}
for (Walk t173236(listed({Value((-34.0)), Value(34.0)})); t173236.next();) { Value x_78064 = t173236.now();
(void)({ double t173238 = double(i32(num(add(get(i_78053, NM(136), SITE(115727)), x_78064))) & i32(1023.0)); f3055(K_78052, P15_78055, x_78064, Value(15.0), Value(t173238), ({ const Value t173237[] = {G.LEAF2_2797}; call(mat5_78056, undefined, t173237, uint32_t(1)); }), TX(2132)); });
}
return undefined;
}
// function 88254
Value w12733(const Call& c) { (void)c;     Value __78213 = c[0]; Value e_78214 = c[1]; 
return listed({Value(((-36.0) + (num(e_78214) * 9.0))), Value(3.6)});
}
// at15 88466
Value w12752(const Call& c) { (void)c;   const Value K_78350 = c.fn->held_()[0]; const Value X_78358 = c.fn->held_()[1]; const Value H6_78362 = c.fn->held_()[2];  Value a2_78374 = c[0]; Value z_78375 = c[1]; 
return listed({({ const Value t174350 = K_78350; ({ const Value t174351[] = {add(X_78358, a2_78374), z_78375}; invoke(t174350, NM(322), SITE(116327), t174351, uint32_t(2)); }); }), add(({ const Value t174352 = K_78350; ({ const Value t174353[] = {H6_78362, z_78375}; invoke(t174352, NM(323), SITE(116328), t174353, uint32_t(2)); }); }), Value(1.0))});
}
// tippedhouse 88938
Value w12802(const Call& c) { Globals& G = *now_; (void)c;     Value K_78712 = c[0]; Value i_78713 = c[1]; Value T5_78714 = c[2]; 
Value P15_78715 = ({ const Value t175416[] = {K_78712, T5_78714}; call(G.P04_2801, undefined, t175416, uint32_t(2)); }); const Value t175417 = T5_78714; needObject(t175417); Value mat5_78716 = get(t175417, NM(269), SITE(116880)); Value r_78717 = get(t175417, NM(157), SITE(116881)); Value w_78718 = ({ const Value t175418[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_78716, undefined, t175418, uint32_t(1)); }); Value g_78719 = ({ const Value t175419[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_78716, undefined, t175419, uint32_t(1)); }); Value br_78720 = ({ const Value t175420[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_78716, undefined, t175420, uint32_t(1)); });
(void)({ const Value t175421 = P15_78715; ({ const Value t175422[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_78720}; invoke(t175421, NM(274), SITE(116882), t175422, uint32_t(2)); }); });

(void)({ const Value t175423 = P15_78715; ({ const Value t175424[] = {f12804(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_78718}; invoke(t175423, NM(274), SITE(116883), t175424, uint32_t(2)); }); });
(void)({ const Value t175425 = P15_78715; ({ const Value t175426[] = {f12804(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_78718}; invoke(t175425, NM(274), SITE(116884), t175426, uint32_t(2)); }); });
(void)({ const Value t175427 = P15_78715; ({ const Value t175428[] = {({ const Value t175429 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t175430[] = {Value(function(w12806, "", 1, {}, 2))}; invoke(t175429, NM(16), SITE(116885), t175430, uint32_t(1)); }); }), w_78718, Value(Jmax(2.0, (0.9 * num(get(P15_78715, NM(264), SITE(116886))))))}; invoke(t175427, NM(275), SITE(116887), t175428, uint32_t(3)); }); });
(void)({ const Value t175431 = P15_78715; ({ const Value t175432[] = {({ const Value t175433 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t175434[] = {Value(function(w12807, "", 1, {}, 2))}; invoke(t175433, NM(16), SITE(116888), t175434, uint32_t(1)); }); }), g_78719, Value(1.0)}; invoke(t175431, NM(275), SITE(116889), t175432, uint32_t(3)); }); });
{ double f3_78730 = 0.0;
for (; (f3_78730 < 3.0); (f3_78730 = (f3_78730 + 1.0))) {
for (Walk t175436(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t175436.next();) { Value x_78731 = t175436.now();
(void)({ const Value t175437 = P15_78715; ({ const Value t175438[] = {f12804(listed({listed({Value((num(x_78731) - 0.9)), Value((1.6 + (f3_78730 * 4.0)))}), listed({add(x_78731, Value(0.9)), Value((1.6 + (f3_78730 * 4.0)))}), listed({add(x_78731, Value(0.9)), Value((4.0 + (f3_78730 * 4.0)))}), listed({Value((num(x_78731) - 0.9)), Value((4.0 + (f3_78730 * 4.0)))})})), ({ const Value t175439[] = {K_78712, ({ const Value t175440[] = {get(i_78713, NM(136), SITE(116890)), Value(f3_78730), x_78731}; call(G.hash_259, undefined, t175440, uint32_t(3)); })}; call(G.pane3_2491, undefined, t175439, uint32_t(2)); })}; invoke(t175437, NM(274), SITE(116891), t175438, uint32_t(2)); }); });
}
} }
(void)({ const Value t175441 = P15_78715; ({ const Value t175442[] = {f12804(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_78719}; invoke(t175441, NM(274), SITE(116892), t175442, uint32_t(2)); }); });
(void)({ const Value t175443 = P15_78715; ({ const Value t175444[] = {f12804(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t175445[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_78716, undefined, t175445, uint32_t(1)); })}; invoke(t175443, NM(274), SITE(116893), t175444, uint32_t(2)); }); });
(void)({ const Value t175446 = P15_78715; ({ const Value t175447[] = {listed({f12804(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f12804(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t175448[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_78716, undefined, t175448, uint32_t(1)); }), Value(1.4)}; invoke(t175446, NM(275), SITE(116894), t175447, uint32_t(3)); }); });
(void)({ const Value t175449 = P15_78715; ({ const Value t175450[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t175451[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_78716, undefined, t175451, uint32_t(1)); })}; invoke(t175449, NM(112), SITE(116895), t175450, uint32_t(5)); }); });
(void)({ const Value t175452 = P15_78715; ({ const Value t175453[] = {({ Value t175454 = listed({TX(8546), TX(8547)}); element(t175454, double(i32(num(get(i_78713, NM(136), SITE(116896)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t175455[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_78716, undefined, t175455, uint32_t(1)); })}; invoke(t175452, NM(39), SITE(116897), t175453, uint32_t(5)); }); });
(void)({ const Value t175456[] = {K_78712, P15_78715, ({ Value t175457 = listed({TX(8546), TX(8547)}); element(t175457, double(i32(num(get(i_78713, NM(136), SITE(116898)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_2487, NM(937), SITE(116899)), Value((less(get(get(K_78712, NM(191), SITE(116900)), NM(223), SITE(116901)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2495, undefined, t175456, uint32_t(8)); });
if (less(get(get(K_78712, NM(191), SITE(116902)), NM(223), SITE(116903)), Value(0.01), 1)) {
(void)({ const Value t175458[] = {K_78712, ({ const Value t175459 = P15_78715; ({ const Value t175460[] = {Value(0.0)}; invoke(t175459, NM(113), SITE(116904), t175460, uint32_t(1)); }); }), ({ const Value t175461 = P15_78715; ({ const Value t175462[] = {Value(9.0)}; invoke(t175461, NM(270), SITE(116905), t175462, uint32_t(1)); }); }), Value((22.0 * num(get(P15_78715, NM(264), SITE(116906))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K_78712, NM(191), SITE(116907)), NM(223), SITE(116908)))))}; call(G.glow3_2493, undefined, t175458, uint32_t(6)); });
}
{ double e_78732 = 0.0;
for (; (e_78732 < 4.0); (e_78732 = (e_78732 + 1.0))) {
(void)({ const Value t175464 = K_78712; ({ const Value t175465[] = {Value(({ double t175466 = (num(get(i_78713, NM(78), SITE(116909))) - 20.0); (t175466 + (e_78732 * 2.2)); })), Value((num(get(i_78713, NM(138), SITE(116910))) - 2.0)), ({ Obj* t175467 = object(5); copyInto(t175467, ({ const Value t175468 = K_78712; ({ const Value t175469[] = {({ Value t175470 = get(i_78713, NM(136), SITE(116911)); add(t175470, Value(e_78732)); })}; invoke(t175468, NM(378), SITE(116912), t175469, uint32_t(1)); }); })); t175467->put(NM(163), Value((truthy(double(i32(e_78732) & i32(1.0))) ? 0.7 : 1.0))); t175467->put(NM(143), ((e_78732 == 2.0) ? TX(1063) : TX(70))); t175467->put(NM(144), Value(1.0)); t175467->put(NM(58), ((e_78732 == 0.0) ? TX(718) : ({ 0.0; undefined; }))); Value{t175467}; })}; invoke(t175464, NM(156), SITE(116913), t175465, uint32_t(3)); }); });
} }
for (Walk t175471(listed({Value(22.0), Value(28.0)})); t175471.next();) { Value x_78733 = t175471.now();
(void)({ double t175474 = (9.0 + (3.0 * num(({ const Value t175472[] = {x_78733}; call(r_78717, undefined, t175472, uint32_t(1)); })))); double t175475 = double(i32(num(add(get(i_78713, NM(136), SITE(116914)), x_78733))) & i32(1023.0)); f3055(K_78712, P15_78715, x_78733, Value(t175474), Value(t175475), ({ const Value t175473[] = {G.LEAF2_2797}; call(mat5_78716, undefined, t175473, uint32_t(1)); }), undefined); });
}
return undefined;
}
// son 89211
Value w12833(const Call& c) { Globals& G = *now_; (void)c;     Value K_78919 = c[0]; Value q2_78920 = c[1]; Value T5_78921 = c[2]; 
Value P15_78922 = ({ const Value t176043[] = {K_78919, T5_78921}; call(G.S0_2843, undefined, t176043, uint32_t(2)); }); Value f3_78923 = get(T5_78921, NM(181), SITE(117233)); double w_78924 = (num(get(K_78919, NM(153), SITE(117234))) * 3.4);
{ double e_78925 = 0.0;
for (; (e_78925 < 2.0); (e_78925 = (e_78925 + 1.0))) {
{
(void)({ const Value t176045 = P15_78922; ({ const Value t176046[] = {listed({listed({Value((0.5 + (e_78925 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_78925 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_78925 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_78925 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_78925 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_78925 * 0.5))), Value(0.0)})}), ({ const Value t176047[] = {(truthy(e_78925) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_78923, undefined, t176047, uint32_t(1)); })}; invoke(t176045, NM(512), SITE(117235), t176046, uint32_t(2)); }); });
(void)({ const Value t176048 = P15_78922; ({ const Value t176049[] = {Value((0.42 + (e_78925 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t176050[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_78923, undefined, t176050, uint32_t(1)); }), Value(false)}; invoke(t176048, NM(112), SITE(117236), t176049, uint32_t(6)); }); });
}
} }
(void)({ const Value t176051 = K_78919; ({ const Value t176052[] = {get(q2_78920, NM(78), SITE(117237)), get(q2_78920, NM(138), SITE(117238)), ({ Obj* t176053 = object(5); copyInto(t176053, ({ const Value t176054 = K_78919; ({ const Value t176055[] = {get(q2_78920, NM(140), SITE(117239))}; invoke(t176054, NM(378), SITE(117240), t176055, uint32_t(1)); }); })); t176053->put(NM(143), TX(719)); t176053->put(NM(144), Value(1.0)); t176053->put(NM(103), Value(1.0)); t176053->put(NM(104), TX(8554)); Value{t176053}; })}; invoke(t176051, NM(156), SITE(117241), t176052, uint32_t(3)); }); });
(void)({ const Value t176056 = K_78919; ({ const Value t176057[] = {add(get(q2_78920, NM(78), SITE(117242)), Value(2.4)), get(q2_78920, NM(138), SITE(117243)), ({ Obj* t176058 = object(5); copyInto(t176058, ({ const Value t176059 = K_78919; ({ const Value t176060[] = {add(get(q2_78920, NM(140), SITE(117244)), Value(1.0))}; invoke(t176059, NM(378), SITE(117245), t176060, uint32_t(1)); }); })); t176058->put(NM(144), Value(1.0)); t176058->put(NM(143), TX(70)); t176058->put(NM(103), Value(1.0)); t176058->put(NM(104), TX(7565)); Value{t176058}; })}; invoke(t176056, NM(156), SITE(117246), t176057, uint32_t(3)); }); });
(void)({ const Value t176061 = P15_78922; ({ const Value t176062[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_78924))))})})}), ({ const Value t176063[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_78923, undefined, t176063, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T5_78921, NM(264), SITE(117247))))))}; invoke(t176061, NM(275), SITE(117248), t176062, uint32_t(3)); }); });
(void)({ const Value t176064 = P15_78922; ({ const Value t176065[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t176066[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_78923, undefined, t176066, uint32_t(1)); })}; invoke(t176064, NM(274), SITE(117249), t176065, uint32_t(2)); }); });
(void)({ const Value t176067 = K_78919; ({ const Value t176068[] = {add(get(q2_78920, NM(78), SITE(117250)), Value(4.4)), get(q2_78920, NM(138), SITE(117251)), ({ Obj* t176069 = object(2); copyInto(t176069, ({ const Value t176070 = K_78919; ({ const Value t176071[] = {add(get(q2_78920, NM(140), SITE(117252)), Value(2.0))}; invoke(t176070, NM(378), SITE(117253), t176071, uint32_t(1)); }); })); t176069->put(NM(144), Value((-1.0))); Value{t176069}; })}; invoke(t176067, NM(156), SITE(117254), t176068, uint32_t(3)); }); });
(void)({ const Value t176072 = P15_78922; ({ const Value t176073[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t176074[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_78923, undefined, t176074, uint32_t(1)); })}; invoke(t176072, NM(512), SITE(117255), t176073, uint32_t(2)); }); });
(void)({ const Value t176075 = P15_78922; ({ const Value t176076[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t176077[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_78923, undefined, t176077, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T5_78921, NM(264), SITE(117256))))))}; invoke(t176075, NM(275), SITE(117257), t176076, uint32_t(3)); }); });
for (Walk t176078(listed({Value((-1.0)), Value(1.0)})); t176078.next();) { Value d_78926 = t176078.now();
(void)({ const Value t176079 = K_78919; ({ const Value t176080[] = {Value((({ double t176081 = (num(get(q2_78920, NM(78), SITE(117258))) - 3.0); (t176081 + (num(d_78926) * 0.42)); }) + (0.16 * std::sin((w_78924 * 0.5))))), get(q2_78920, NM(138), SITE(117259)), ({ Obj* t176082 = object(3); copyInto(t176082, ({ const Value t176083 = K_78919; ({ const Value t176084[] = {add(add(get(q2_78920, NM(140), SITE(117260)), Value(5.0)), d_78926)}; invoke(t176083, NM(378), SITE(117261), t176084, uint32_t(1)); }); })); t176082->put(NM(144), ((std::sin((w_78924 * 0.25)) > 0.0) ? Value((-num(d_78926))) : d_78926)); t176082->put(NM(143), ((std::sin(num(add(Value((w_78924 * 0.5)), d_78926))) > 0.0) ? TX(1063) : TX(70))); Value{t176082}; })}; invoke(t176079, NM(156), SITE(117262), t176080, uint32_t(3)); }); });
}
return undefined;
}
// function 89634
Value w12877(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_79114 = c.fn->held_()[0]; const Value i_79118 = c.fn->held_()[1];  Value n3_79123 = c[0]; 
return (equal(n3_79123, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t176575[] = {sd_79114, Value(2302.0), i_79118}; call(G.hash_259, undefined, t176575, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t176576[] = {sd_79114, add(Value(2300.0), n3_79123), i_79118}; call(G.hash_259, undefined, t176576, uint32_t(3)); }));
}
// crates 91506
Value w13040(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79695 = c[0]; Value w_79696 = c[1]; Value h4_79697 = c[2]; Value sd_79698 = c[3]; 
double W9_79699 = 6.1; double H6_79700 = 2.6;
{ double x_79701 = ((-num(w_79696)) / 2.0); double i_79702 = 0.0;
for (; ({ double t177542 = x_79701; (t177542 < ((num(w_79696) / 2.0) - W9_79699)); }); (void)(x_79701 = (x_79701 + (W9_79699 + 0.3))), (i_79702 = (i_79702 + 1.0))) {
{
double n3_79703 = (1.0 + std::floor(((num(({ const Value t177543[] = {sd_79698, Value(i_79702)}; call(G.hash_259, undefined, t177543, uint32_t(2)); })) * num(h4_79697)) / H6_79700)));
{ double j_79704 = 0.0;
for (; (j_79704 < n3_79703); (j_79704 = (j_79704 + 1.0))) {
{
Value q2_79705 = ({ Value t177546 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t177546, double(i32((num(({ const Value t177545[] = {sd_79698, Value(i_79702), Value(j_79704)}; call(G.hash_259, undefined, t177545, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t177547 = B13_79695; ({ const Value t177548[] = {Value(x_79701), Value((j_79704 * H6_79700)), Value(W9_79699), Value((H6_79700 - 0.1)), q2_79705}; invoke(t177547, NM(112), SITE(118141), t177548, uint32_t(5)); }); });
{ double e_79706 = 1.0;
for (; (e_79706 < 5.0); (e_79706 = (e_79706 + 1.0))) {
(void)({ const Value t177550 = B13_79695; ({ const Value t177551[] = {listed({listed({Value(({ double t177552 = x_79701; (t177552 + ((e_79706 * W9_79699) / 5.0)); })), Value(((j_79704 * H6_79700) + 0.3))}), listed({Value(({ double t177553 = x_79701; (t177553 + ((e_79706 * W9_79699) / 5.0)); })), Value((((j_79704 * H6_79700) + H6_79700) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t177550, NM(49), SITE(118142), t177551, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// wall5 92442
Value f13153(double q2_80222, Value h4_80220) { 
return Value(function(w13154, "", 1, {Value(q2_80222), h4_80220}, 2));
}
// lit5 94562
Value w13225(const Call& c) { Globals& G = *now_; (void)c;     Value K_80392 = c[0]; Value q2_80393 = c[1]; Value t179021 = c[2]; if (t179021.undef()) t179021 = Value(0.8); Value k_80394 = t179021; Value t179022 = c[3]; if (t179022.undef()) t179022 = null; Value tint4_80395 = t179022; Value t179023 = c[4]; if (t179023.undef()) t179023 = Value(1.0); Value a2_80396 = t179023; 
return ({ const Value t179024 = K_80392; ({ const Value t179025[] = {({ const Value t179026 = K_80392; ({ const Value t179027[] = {G.BLACK17_3069, (truthy(tint4_80395) ? ({ const Value t179028 = q2_80393; ({ const Value t179029[] = {Value(function(w13226, "", 2, {tint4_80395}, 2))}; invoke(t179028, NM(16), SITE(119007), t179029, uint32_t(1)); }); }) : q2_80393), k_80394}; invoke(t179026, NM(263), SITE(119008), t179027, uint32_t(3)); }); }), a2_80396}; invoke(t179024, NM(262), SITE(119009), t179025, uint32_t(2)); }); });
}
// printer 95335
Value w13281(const Call& c) { Globals& G = *now_; (void)c;     Value K_80632 = c[0]; Value i_80633 = c[1]; Value T5_80634 = c[2]; 
Value P15_80635 = ({ const Value t179566[] = {K_80632, i_80633, T5_80634}; call(G.begin2_3158, undefined, t179566, uint32_t(3)); }); Value mat5_80636 = ({ const Value t179567[] = {K_80632, T5_80634}; call(G.matOf_3175, undefined, t179567, uint32_t(2)); }); const Value t179568 = K_80632; needObject(t179568); Value c2_80637 = get(t179568, NM(159), SITE(119274)); Value time_80638 = get(t179568, NM(153), SITE(119275)); Value L3_80639 = get(t179568, NM(191), SITE(119276)); Value wall5_80640 = ({ const Value t179569[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_80636, undefined, t179569, uint32_t(1)); }); double C6_80641 = 420.0; double u_80642 = (Jmod(num(add(time_80638, Value(Jmod(num(get(i_80633, NM(136), SITE(119277))), C6_80641)))), C6_80641) / C6_80641); double h4_80643 = (Jmin(1.0, (u_80642 * 1.15)) * 6.4);
for (Walk t179570(listed({Value((-34.0)), Value((-18.0))})); t179570.next();) { Value x_80651 = t179570.now();
{
(void)f13282(x_80651, 7.0, 9.0, c2_80637, P15_80635, wall5_80640, mat5_80636);
(void)({ const Value t179571 = P15_80635; ({ const Value t179572[] = {listed({listed({Value((num(x_80651) - 1.3)), Value(0.0)}), listed({Value((num(x_80651) - 1.3)), Value(2.4), x_80651, Value(2.5)}), listed({add(x_80651, Value(1.3)), Value(2.4), add(x_80651, Value(1.3)), Value(0.0)})}), ({ const Value t179573 = K_80632; ({ const Value t179574[] = {({ const Value t179575 = K_80632; ({ const Value t179576[] = {({ const Value t179577 = mat5_80636; ({ const Value t179578[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t179577, NM(1664), SITE(119278), t179578, uint32_t(1)); }); }), G.WARM20_2941, Value((0.8 * num(get(L3_80639, NM(223), SITE(119279)))))}; invoke(t179575, NM(263), SITE(119280), t179576, uint32_t(3)); }); })}; invoke(t179573, NM(262), SITE(119281), t179574, uint32_t(1)); }); })}; invoke(t179571, NM(512), SITE(119282), t179572, uint32_t(2)); }); });
if (less(get(L3_80639, NM(223), SITE(119283)), Value(0.02), 1)) {
(void)({ const Value t179579[] = {K_80632, ({ const Value t179580 = P15_80635; ({ const Value t179581[] = {x_80651}; invoke(t179580, NM(113), SITE(119284), t179581, uint32_t(1)); }); }), ({ const Value t179582 = P15_80635; ({ const Value t179583[] = {Value(1.4)}; invoke(t179582, NM(270), SITE(119285), t179583, uint32_t(1)); }); }), Value((5.0 * num(get(P15_80635, NM(264), SITE(119286))))), G.WARM20_2941, Value((0.5 * num(get(L3_80639, NM(223), SITE(119287)))))}; call(G.glow3_2493, undefined, t179579, uint32_t(6)); });
}
}
}
(void)f13282(Value(6.0), 8.0, h4_80643, c2_80637, P15_80635, wall5_80640, mat5_80636);
double X_80645 = (6.0 + ((7.0 * std::sin((num(time_80638) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_80643 / 7.6), 2.0))))));
(void)({ const Value t179584 = P15_80635; ({ const Value t179585[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t179586[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_80636, undefined, t179586, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_80635, NM(264), SITE(119288))))))}; invoke(t179584, NM(275), SITE(119289), t179585, uint32_t(3)); }); });
(void)({ const Value t179587 = P15_80635; ({ const Value t179588[] = {({ const Value t179589 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t179590[] = {Value(function(w13284, "", 1, {}, 2))}; invoke(t179589, NM(16), SITE(119290), t179590, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t179587, NM(275), SITE(119291), t179588, uint32_t(3)); }); });
(void)({ const Value t179591 = P15_80635; ({ const Value t179592[] = {Value((X_80645 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t179593[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_80636, undefined, t179593, uint32_t(1)); })}; invoke(t179591, NM(112), SITE(119292), t179592, uint32_t(5)); }); });
(void)({ const Value t179594 = P15_80635; ({ const Value t179595[] = {listed({listed({listed({Value(X_80645), Value(9.4)}), listed({Value(X_80645), Value((h4_80643 + 0.3))})})}), ({ const Value t179596[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_80636, undefined, t179596, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P15_80635, NM(264), SITE(119293))))))}; invoke(t179594, NM(275), SITE(119294), t179595, uint32_t(3)); }); });
(void)({ const Value t179599 = ({ const Value t179597 = K_80632; ({ const Value t179598[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t179597, NM(262), SITE(119295), t179598, uint32_t(1)); }); }); set(c2_80637, NM(27), t179599, SITE(119296)); t179599; });
(void)({ const Value t179600 = c2_80637; ({ const Value t179601[] = {Value((num(({ const Value t179602 = P15_80635; ({ const Value t179603[] = {Value(X_80645)}; invoke(t179602, NM(113), SITE(119297), t179603, uint32_t(1)); }); })) - 1.4)), ({ const Value t179604 = P15_80635; ({ const Value t179605[] = {Value((h4_80643 + 0.3))}; invoke(t179604, NM(270), SITE(119298), t179605, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t179600, NM(46), SITE(119299), t179601, uint32_t(4)); }); });
(void)({ const Value t179606[] = {K_80632, ({ const Value t179607 = P15_80635; ({ const Value t179608[] = {Value(X_80645)}; invoke(t179607, NM(113), SITE(119300), t179608, uint32_t(1)); }); }), ({ const Value t179609 = P15_80635; ({ const Value t179610[] = {Value(h4_80643)}; invoke(t179609, NM(270), SITE(119301), t179610, uint32_t(1)); }); }), Value((2.2 * num(get(P15_80635, NM(264), SITE(119302))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow3_2493, undefined, t179606, uint32_t(6)); });
(void)({ const Value t179611 = P15_80635; ({ const Value t179612[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t179613[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_80636, undefined, t179613, uint32_t(1)); })}; invoke(t179611, NM(512), SITE(119303), t179612, uint32_t(2)); }); });
(void)({ const Value t179614[] = {K_80632, P15_80635, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_3176, undefined, t179614, uint32_t(6)); });
(void)({ const Value t179615[] = {K_80632, add(get(i_80633, NM(78), SITE(119304)), Value(21.0)), Value((num(get(i_80633, NM(138), SITE(119305))) - 3.0)), made(SHAPE(1935), {Value((-1.0)), TX(719), element(G.HUE2_3167, 2.0)})}; call(G.standing_3104, undefined, t179615, uint32_t(4)); });
return undefined;
}
// shell5 95336
Value f13282(Value x_80646, double w_80647, double H6_80648, Value c2_80637, Value P15_80635, Value wall5_80640, Value mat5_80636) { 
(void)({ const Value t179616 = c2_80637; invoke(t179616, NM(35), SITE(119306), nullptr, uint32_t(0)); });
(void)({ const Value t179617 = c2_80637; invoke(t179617, NM(179), SITE(119307), nullptr, uint32_t(0)); });
(void)({ const Value t179618 = c2_80637; ({ const Value t179619[] = {({ const Value t179620 = P15_80635; ({ const Value t179621[] = {Value(((num(x_80646) - w_80647) - 1.0))}; invoke(t179620, NM(113), SITE(119308), t179621, uint32_t(1)); }); }), ({ const Value t179622 = P15_80635; ({ const Value t179623[] = {Value(H6_80648)}; invoke(t179622, NM(270), SITE(119309), t179623, uint32_t(1)); }); }), Value((((2.0 * w_80647) + 2.0) * num(get(P15_80635, NM(264), SITE(119310))))), Value(((H6_80648 * num(get(P15_80635, NM(264), SITE(119311)))) + 2.0))}; invoke(t179618, NM(244), SITE(119312), t179619, uint32_t(4)); }); });
(void)({ const Value t179624 = c2_80637; invoke(t179624, NM(316), SITE(119313), nullptr, uint32_t(0)); });
(void)({ const Value t179625 = P15_80635; ({ const Value t179626[] = {listed({listed({Value((num(x_80646) - w_80647)), Value(0.0)}), listed({Value((num(x_80646) - w_80647)), Value(4.6), Value((num(x_80646) - (w_80647 * 0.5))), Value(6.2)}), listed({x_80646, Value(7.2), add(x_80646, Value((w_80647 * 0.5))), Value(6.2)}), listed({add(x_80646, Value(w_80647)), Value(4.6), add(x_80646, Value(w_80647)), Value(0.0)})}), wall5_80640}; invoke(t179625, NM(512), SITE(119314), t179626, uint32_t(2)); }); });
(void)({ const Value t179627 = c2_80637; const Value t179629 = get(t179627, NM(30), SITE(119315)); const double t179630 = (num(t179629) * 0.4); set(t179627, NM(30), Value(t179630), SITE(119316)); t179630; });
(void)({ const Value t179631 = P15_80635; ({ const Value t179632[] = {({ const Value t179633 = global(NM(174), SITE(119317)); ({ const Value t179634[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w13283, "", 2, {x_80646, Value(w_80647)}, 2))}; invoke(t179633, NM(130), SITE(119318), t179634, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t179631, NM(275), SITE(119319), t179632, uint32_t(3)); }); });
(void)({ const Value t179635 = c2_80637; const Value t179637 = get(t179635, NM(30), SITE(119320)); const double t179638 = (num(t179637) / 0.4); set(t179635, NM(30), Value(t179638), SITE(119321)); t179638; });
(void)({ const Value t179639 = c2_80637; invoke(t179639, NM(40), SITE(119322), nullptr, uint32_t(0)); });
if ((H6_80648 < 6.4)) {
(void)({ const Value t179640 = P15_80635; ({ const Value t179641[] = {listed({listed({listed({Value((num(x_80646) - (w_80647 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_80648 / 7.4), 2.0))))))), Value(H6_80648)}), listed({add(x_80646, Value((w_80647 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_80648 / 7.4), 2.0))))))), Value(H6_80648)})})}), ({ const Value t179642[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_80636, undefined, t179642, uint32_t(1)); }), Value(1.6)}; invoke(t179640, NM(275), SITE(119323), t179641, uint32_t(3)); }); });
}
return undefined;
}
// function 97769
Value w13487(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_81822 = c.fn->held_()[0]; const Value wide4_81820 = c.fn->held_()[1]; const Value low9_81821 = c.fn->held_()[2];  Value s2_81823 = c[0]; 
Value m3_81824 = Value(array());

(void)f13488(0.0, 0.0, (0.06 * (num(({ const Value t182555[] = {s2_81823, Value(1.0)}; call(G.hash_259, undefined, t182555, uint32_t(2)); })) - 0.5)), low9_81821, 0.026, 4.0, m3_81824, rise_81822, wide4_81820, s2_81823);
Value g_81826 = ({ const Value t182556[] = {m3_81824}; call(G.many3_2502, undefined, t182556, uint32_t(1)); });
(void)({ const double t182557 = 0.0; set(g_81826, NM(1456), Value(t182557), SITE(120988)); t182557; });
return g_81826;
}
// function 97936
Value w13513(const Call& c) { (void)c;   const Value mid5_81959 = c.fn->held_()[0];  Value a3_81965 = c[0]; Value b_81966 = c[1]; 
return Value(({ double t182816 = std::fabs((num(get(a3_81965, NM(78), SITE(121084))) - num(mid5_81959))); (t182816 - std::fabs((num(get(b_81966, NM(78), SITE(121085))) - num(mid5_81959)))); }));
}
// function 100653
Value w13603(const Call& c) { (void)c;   const Value k_82468 = c.fn->held_()[0];  Value q2_82470 = c[0]; Value e_82471 = c[1]; 
return Value(((num(q2_82470) - ((num(k_82468) * (num(e_82471) - 15.0)) * 100.0)) - 2.0));
}
// kannon 100774
Value w13615(const Call& c) { Globals& G = *now_; (void)c;     Value K_82561 = c[0]; Value i_82562 = c[1]; Value T5_82563 = c[2]; 
(void)({ const double t183956 = 0.9; set(get(K_82561, NM(159), SITE(121660)), NM(182), Value(t183956), SITE(121661)); t183956; });
Value P15_82564 = ({ const Value t183957[] = {K_82561, get(T5_82563, NM(113), SITE(121662)), add(get(T5_82563, NM(8), SITE(121663)), Value(1.0)), Value((num(get(T5_82563, NM(264), SITE(121664))) * 0.46)), get(T5_82563, NM(49), SITE(121665))}; call(G.pen6_3215, undefined, t183957, uint32_t(5)); }); Value q2_82565 = ({ const Value t183958 = T5_82563; ({ const Value t183959[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t183958, NM(269), SITE(121666), t183959, uint32_t(1)); }); }); Value dk_82566 = ({ const Value t183960 = T5_82563; ({ const Value t183961[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t183960, NM(269), SITE(121667), t183961, uint32_t(1)); }); }); double k_82567 = 0.62;

(void)({ const Value t183962 = P15_82564; ({ const Value t183963[] = {Value(f13616((-14.0), k_82567)), Value(0.0), Value(f13616(28.0, k_82567)), Value(6.0), ({ const Value t183964 = T5_82563; ({ const Value t183965[] = {G.CONC2_3347}; invoke(t183964, NM(269), SITE(121668), t183965, uint32_t(1)); }); })}; invoke(t183962, NM(112), SITE(121669), t183963, uint32_t(5)); }); });
(void)({ const Value t183966 = P15_82564; ({ const Value t183967[] = {listed({listed({Value(f13616((-11.0), k_82567)), Value(6.0)}), listed({Value(f13616((-13.0), k_82567)), Value(34.0), Value(f13616((-10.0), k_82567)), Value(52.0)}), listed({Value(f13616((-12.0), k_82567)), Value(66.0), Value(f13616((-7.0), k_82567)), Value(72.0)}), listed({Value(f13616((-5.0), k_82567)), Value(74.0), Value(f13616((-4.0), k_82567)), Value(76.0)}), listed({Value(f13616((-6.4), k_82567)), Value(82.0), Value(f13616((-4.0), k_82567)), Value(90.0)}), listed({Value(f13616(0.0, k_82567)), Value(97.0), Value(f13616(4.0, k_82567)), Value(90.0)}), listed({Value(f13616(6.4, k_82567)), Value(82.0), Value(f13616(4.0, k_82567)), Value(76.0)}), listed({Value(f13616(5.0, k_82567)), Value(74.0), Value(f13616(7.0, k_82567)), Value(72.0)}), listed({Value(f13616(12.0, k_82567)), Value(66.0), Value(f13616(10.0, k_82567)), Value(52.0)}), listed({Value(f13616(13.0, k_82567)), Value(34.0), Value(f13616(11.0, k_82567)), Value(6.0)})}), q2_82565}; invoke(t183966, NM(512), SITE(121670), t183967, uint32_t(2)); }); });
(void)({ const Value t183968 = P15_82564; ({ const Value t183969[] = {listed({listed({listed({Value(f13616((-7.0), k_82567)), Value(60.0)}), listed({Value(f13616((-3.0), k_82567)), Value(40.0)}), listed({Value(f13616((-4.0), k_82567)), Value(8.0)})}), listed({listed({Value(f13616(7.0, k_82567)), Value(60.0)}), listed({Value(f13616(3.0, k_82567)), Value(40.0)}), listed({Value(f13616(5.0, k_82567)), Value(8.0)})}), listed({listed({Value(f13616((-6.0), k_82567)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f13616(6.0, k_82567)), Value(66.0)})}), listed({listed({Value(f13616((-3.0), k_82567)), Value(82.0)}), listed({Value(f13616(3.0, k_82567)), Value(82.0)})})}), dk_82566, Value(1.0)}; invoke(t183968, NM(275), SITE(121671), t183969, uint32_t(3)); }); });
(void)({ const Value t183970 = P15_82564; ({ const Value t183971[] = {listed({listed({Value(f13616((-3.6), k_82567)), Value(85.0)}), listed({Value(f13616((-3.4), k_82567)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f13616(3.4, k_82567)), Value(79.4), Value(f13616(3.6, k_82567)), Value(85.0)}), listed({Value(f13616(2.6, k_82567)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f13616((-2.6), k_82567)), Value(89.6), Value(f13616((-3.6), k_82567)), Value(85.0)})}), ({ const Value t183972 = T5_82563; ({ const Value t183973[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t183972, NM(269), SITE(121672), t183973, uint32_t(1)); }); }), Value(false)}; invoke(t183970, NM(512), SITE(121673), t183971, uint32_t(3)); }); });
if (less(get(P15_82564, NM(264), SITE(121674)), Value(0.5), 1)) {
{
for (Walk t183974(listed({Value((-1.0)), Value(1.0)})); t183974.next();) { Value d_82570 = t183974.now();
(void)({ const Value t183975 = P15_82564; ({ const Value t183976[] = {listed({listed({Value((num(d_82570) * f13616(0.8, k_82567))), Value(85.2)}), listed({Value((num(d_82570) * f13616(1.7, k_82567))), Value(84.7), Value((num(d_82570) * f13616(2.6, k_82567))), Value(85.2)})}), null, dk_82566}; invoke(t183975, NM(512), SITE(121675), t183976, uint32_t(3)); }); });
}
(void)({ const Value t183977 = P15_82564; ({ const Value t183978[] = {listed({listed({Value(f13616((-0.9), k_82567)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f13616(0.9, k_82567)), Value(81.4)})}), null, dk_82566}; invoke(t183977, NM(512), SITE(121676), t183978, uint32_t(3)); }); });
(void)({ const Value t183979 = P15_82564; ({ const Value t183980[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f13616(0.3, k_82567)), Value(83.0)}), listed({Value(f13616((-0.3), k_82567)), Value(82.8)})})}), dk_82566, Value(0.8)}; invoke(t183979, NM(275), SITE(121677), t183980, uint32_t(3)); }); });
}
}
(void)({ const Value t183981 = P15_82564; ({ const Value t183982[] = {listed({listed({Value(f13616((-3.2), k_82567)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f13616(3.2, k_82567)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f13616((-3.2), k_82567)), Value(89.6)})}), dk_82566, Value(false)}; invoke(t183981, NM(512), SITE(121678), t183982, uint32_t(3)); }); });
(void)({ const Value t183983 = P15_82564; ({ const Value t183984[] = {listed({listed({Value(f13616((-3.0), k_82567)), Value(60.0)}), listed({Value(f13616((-1.4), k_82567)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f13616(1.4, k_82567)), Value(63.6), Value(f13616(3.0, k_82567)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f13616((-3.0), k_82567)), Value(60.0)})}), q2_82565}; invoke(t183983, NM(512), SITE(121679), t183984, uint32_t(2)); }); });
if (less(({ const Value t183985[] = {K_82561}; call(G.eve3_3224, undefined, t183985, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t183986[] = {K_82561, P15_82564, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_3229, undefined, t183986, uint32_t(8)); });
}
return undefined;
}
// passhouse 101402
Value w13673(const Call& c) { Globals& G = *now_; (void)c;     Value K_83022 = c[0]; Value i_83023 = c[1]; Value T5_83024 = c[2]; 
Value P15_83025 = ({ const Value t185382[] = {K_83022, T5_83024}; call(G.at7_3331, undefined, t185382, uint32_t(2)); }); Value f3_83026 = ({ const Value t185383[] = {K_83022}; call(G.near6_2489, undefined, t185383, uint32_t(1)); }); Value s2_83027 = get(i_83023, NM(136), SITE(122397));
(void)({ const Value t185384 = P15_83025; ({ const Value t185385[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t185386[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_83026, undefined, t185386, uint32_t(1)); })}; invoke(t185384, NM(112), SITE(122398), t185385, uint32_t(5)); }); });
(void)({ const Value t185387[] = {K_83022, P15_83025, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t185388[] = {element(G.WOOD4_3320, 1.0)}; call(f3_83026, undefined, t185388, uint32_t(1)); }), s2_83027}; call(G.lattice2_3324, undefined, t185387, uint32_t(8)); });
(void)({ const Value t185389 = P15_83025; ({ const Value t185390[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t185391 = K_83022; ({ const Value t185392[] = {({ const Value t185393 = K_83022; ({ const Value t185394[] = {({ const Value t185395 = get(K_83022, NM(191), SITE(122399)); ({ const Value t185396[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t185395, NM(296), SITE(122400), t185396, uint32_t(1)); }); }), G.WARM24_3205, Value((0.8 * num(({ const Value t185397[] = {K_83022}; call(G.eve3_3224, undefined, t185397, uint32_t(1)); }))))}; invoke(t185393, NM(263), SITE(122401), t185394, uint32_t(3)); }); })}; invoke(t185391, NM(262), SITE(122402), t185392, uint32_t(1)); }); })}; invoke(t185389, NM(112), SITE(122403), t185390, uint32_t(5)); }); });
(void)({ const Value t185398[] = {K_83022, P15_83025, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2359)}; call(G.noren_3238, undefined, t185398, uint32_t(8)); });
(void)({ const Value t185399 = P15_83025; ({ const Value t185400[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t185401 = K_83022; ({ const Value t185402[] = {({ const Value t185403 = K_83022; ({ const Value t185404[] = {({ const Value t185405 = get(K_83022, NM(191), SITE(122404)); ({ const Value t185406[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t185405, NM(296), SITE(122405), t185406, uint32_t(1)); }); }), G.WARM24_3205, Value((0.3 + (0.5 * num(({ const Value t185407[] = {K_83022}; call(G.eve3_3224, undefined, t185407, uint32_t(1)); })))))}; invoke(t185403, NM(263), SITE(122406), t185404, uint32_t(3)); }); })}; invoke(t185401, NM(262), SITE(122407), t185402, uint32_t(1)); }); })}; invoke(t185399, NM(112), SITE(122408), t185400, uint32_t(5)); }); });
(void)({ const Value t185408[] = {K_83022, P15_83025, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t185409[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_83026, undefined, t185409, uint32_t(1)); }), made(SHAPE(1965), {Value(1.3), Value(1.0)})}; call(G.roof2_3233, undefined, t185408, uint32_t(8)); });
(void)({ const Value t185410[] = {K_83022, P15_83025, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(8799), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(556), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate4_3230, undefined, t185410, uint32_t(9)); });
(void)f3597(K_83022, P15_83025, Value(9.6), s2_83027, MISSING);
(void)f3597(K_83022, P15_83025, Value(10.8), add(s2_83027, Value(1.0)), MISSING);
{ double e_83028 = 0.0;
for (; (e_83028 < 3.0); (e_83028 = (e_83028 + 1.0))) {
(void)({ double t185414 = ((-10.6) - (e_83028 * 1.3)); Value t185415 = ({ Value t185412 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t185412, e_83028); }); f3738(K_83022, P15_83025, t185414, 2.9, t185415, ({ Value t185413 = listed({TX(8800), TX(8801), TX(8802)}); element(t185413, e_83028); }), undefined); });
} }
(void)({ const Value t185416 = P15_83025; ({ const Value t185417[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t185418[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_83026, undefined, t185418, uint32_t(1)); })}; invoke(t185416, NM(112), SITE(122409), t185417, uint32_t(5)); }); });
(void)({ const Value t185419[] = {K_83022, P15_83025, TX(8803), Value(14.45), Value(2.4), Value(0.6), ({ const Value t185420[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_83026, undefined, t185420, uint32_t(1)); })}; call(G.down2_3223, undefined, t185419, uint32_t(7)); });
if ((less(({ const Value t185421[] = {K_83022}; call(G.hourOf_3213, undefined, t185421, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t185422[] = {K_83022}; call(G.hourOf_3213, undefined, t185422, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t185423[] = {K_83022, add(get(i_83023, NM(78), SITE(122410)), Value(5.0)), Value((num(get(i_83023, NM(138), SITE(122411))) - 0.7)), Value(3.0), s2_83027, Value(9.0), made(SHAPE(1345), {TX(969), TX(1033)})}; call(G.crowd_3333, undefined, t185423, uint32_t(7)); });
}
{ double e_83029 = 0.0;
for (; (e_83029 < 3.0); (e_83029 = (e_83029 + 1.0))) {
if (less(({ const Value t185425 = T5_83024; ({ const Value t185426[] = {Value(e_83029)}; invoke(t185425, NM(157), SITE(122412), t185426, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t185427[] = {K_83022, Value(({ double t185428 = (num(get(i_83023, NM(78), SITE(122413))) - 12.0); (t185428 - (e_83029 * 5.4)); })), Value((num(get(i_83023, NM(138), SITE(122414))) - 2.0)), ({ Value t185429 = listed({TX(2335), TX(2338), TX(2336)}); element(t185429, e_83029); }), Value(1.0), add(s2_83027, Value(e_83029))}; call(G.park3_3334, undefined, t185427, uint32_t(6)); });
}
} }
(void)({ const Value t185430[] = {K_83022, P15_83025, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_83027}; call(G.steam_3273, undefined, t185430, uint32_t(8)); });
return undefined;
}
// constructor 104116
Value w13915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_84314 = c[0]; Value world_84315 = c[1]; Value seed2_84316 = c[2]; Value opt_84317 = c[3]; 
(void)({ const Value t188648 = gl_84314; set(self, NM(338), t188648, SITE(124223)); t188648; });
(void)({ const Value t188649 = world_84315; set(self, NM(832), t188649, SITE(124224)); t188649; });
(void)({ const Value t188653 = ({ Value t188652 = ({ const Value t188650 = seed2_84316; !t188650.none() ? t188650 : get(world_84315, NM(136), SITE(124225)); }); f322(t188652, ({ Obj* t188651 = object(4); t188651->put(NM(79), get(world_84315, NM(79), SITE(124226))); t188651->put(NM(292), get(world_84315, NM(376), SITE(124227))); t188651->put(NM(421), get(world_84315, NM(421), SITE(124228))); copyInto(t188651, opt_84317); Value{t188651}; })); }); set(self, NM(4), t188653, SITE(124229)); t188653; });
(void)({ Value t188655 = get(self, NM(4), SITE(124231)); ({ const Value t188654 = get(world_84315, NM(436), SITE(124230)); set(t188655, NM(436), t188654, SITE(124232)); t188654; }); });
(void)({ const Value t188657 = ({ const Value t188656[] = {Value(512.0), Value(384.0)}; call(G.sheet_3462, undefined, t188656, uint32_t(2)); }); set(self, NM(121), t188657, SITE(124233)); t188657; });
(void)({ const Value t188658 = construct(global(NM(422), SITE(124234)), nullptr, uint32_t(0)); set(self, NM(34), t188658, SITE(124235)); t188658; });
(void)({ const Value t188659 = Value(array()); set(self, NM(3159), t188659, SITE(124236)); t188659; });
(void)({ const double t188660 = 20.0; set(self, NM(153), Value(t188660), SITE(124237)); t188660; });
(void)({ const Value t188662 = made(SHAPE(1984), {construct(global(NM(422), SITE(124238)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t188661[] = {Value(G.TREE_3460), Value(G.TREE_3460)}; call(G.sheet_3462, undefined, t188661, uint32_t(2)); })}); set(self, NM(249), t188662, SITE(124239)); t188662; });
(void)({ const double t188663 = 0.0; set(self, NM(887), Value(t188663), SITE(124240)); t188663; });
(void)({ Value t188665 = get(self, NM(4), SITE(124241)); ({ const Value t188664 = Value(function(w13916, "", 1, {self}, 2)); set(t188665, NM(521), t188664, SITE(124242)); t188664; }); });
(void)({ const Value t188668 = ({ const Value t188666 = gl_84314; ({ const Value t188667[] = {Value(2048.0), Value(2048.0)}; invoke(t188666, NM(1354), SITE(124243), t188667, uint32_t(2)); }); }); set(self, NM(2703), t188668, SITE(124244)); t188668; });
(void)({ const bool t188669 = false; set(self, NM(1083), Value(t188669), SITE(124245)); t188669; });
(void)({ const bool t188670 = false; set(self, NM(963), Value(t188670), SITE(124246)); t188670; });
return self;
}
// sizeOf 104360
Value w13949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_84472 = c[0]; 
Value S37_84473 = get(self, NM(3165), SITE(124469)); double most_84474 = (truthy(({ const Value t188917 = G.SMALL5_3461; ({ const Value t188918[] = {name_84472}; invoke(t188917, NM(58), SITE(124470), t188918, uint32_t(1)); }); })) ? 0.46 : 0.74); Value T5_84475 = ({ const Value t188920 = self; Value t188919 = get(t188920, NM(3166), SITE(124471)); if (!truthy(t188919)) { t188919 = construct(global(NM(422), SITE(124473)), nullptr, uint32_t(0)); set(t188920, NM(3166), t188919, SITE(124472)); } t188919; });
if (!truthy(S37_84473)) {
return Value(most_84474);
}
Value v_84476 = ({ const Value t188921 = T5_84475; ({ const Value t188922[] = {name_84472}; invoke(t188921, NM(196), SITE(124474), t188922, uint32_t(1)); }); });
if (({ Value t188923 = v_84476; equal(t188923, ({ 0.0; undefined; })); })) {
{
Box* w_84477 = box(Value(0.1)); Box* h4_84478 = box(Value(1.0));

(void)f13950(element(S37_84473, name_84472), w_84477, h4_84478);
(void)f13950(element(S37_84473, add(name_84472, TX(118))), w_84477, h4_84478);
(void)({ const Value t188924 = T5_84475; ({ const Value t188925[] = {name_84472, (v_84476 = Value(({ double t188926 = (0.455 / num(w_84477->v)); Jmin(Jmin(most_84474, t188926), (0.955 / num(h4_84478->v))); })))}; invoke(t188924, NM(199), SITE(124475), t188925, uint32_t(2)); }); });
}
}
return v_84476;
}
// function 104435
Value w13962(const Call& c) { (void)c;   const Value faces3_84510 = c.fn->held_()[0];  Value g_84525 = c[0]; Value i_84526 = c[1]; 
(void)({ const Value t189023 = g_84525; put(faces3_84510, i_84526, t189023); t189023; });
return undefined;
}
// kindAt2 104934
Value w13982(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84579 = c[0]; Value X_84580 = c[1]; Value z_84581 = c[2]; Value r_84582 = c[3]; Value kinds4_84583 = c[4]; 
return element(kinds4_84583, std::floor(({ Value t189080 = lengthOf(kinds4_84583, SITE(124607)); (num(t189080) * num(({ const Value t189076[] = {Value(({ double t189079 = (0.5 + (0.75 * num(({ const Value t189077[] = {get(get(sc_84579, NM(4), SITE(124608)), NM(136), SITE(124609)), Value(1663.0), Value((num(X_84580) / 34.0)), Value((num(z_84581) / 29.0))}; call(G.noise2_261, undefined, t189077, uint32_t(4)); })))); (t189079 + ({ double t189078 = (equal(get(get(get(sc_84579, NM(4), SITE(124610)), NM(79), SITE(124611)), NM(50), SITE(124612)), TX(146)) ? 0.14 : 0.5); (t189078 * (num(r_84582) - 0.5)); })); })), Value(0.0), Value(0.99)}; call(G.clamp4_255, undefined, t189076, uint32_t(3)); }))); })));
}
// edgeOf3 105576
Value w14009(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84663 = c[0]; Value s2_84664 = c[1]; Value z2_84665 = c[2]; Value rise_84666 = c[3]; 
return ({ Value t189209 = ({ const Value t189207[] = {Value((0.62 - (num(rise_84666) * 0.05))), Value(0.3), Value(0.6)}; call(G.clamp4_255, undefined, t189207, uint32_t(3)); }); add(t189209, Value((0.5 * (num(({ const Value t189208[] = {sd_84663, Value(86.0), Value(Jround((num(s2_84664) * 2.0))), Value(Jround((num(z2_84665) * 2.0)))}; call(G.hash_259, undefined, t189208, uint32_t(4)); })) - 0.5)))); });
}
// function 105808
Value w14027(const Call& c) { (void)c;   const Value U2_84824 = c.fn->held_()[0];  Value e_84830 = c[0]; 
return element(U2_84824, e_84830);
}
// p 105885
Value f14040(double x_84939, double y_84940, Value a2_84880, double s2_84893, double d_84933, double o_84894, Value g_84895) { 
return ({ const Value t189651[] = {Value((s2_84893 + d_84933)), Value((o_84894 + x_84939)), add(g_84895, Value(y_84940))}; call(a2_84880, undefined, t189651, uint32_t(3)); });
}
// g 105926
Value f14046(Value p_84986, Value q2_84987, Value L3_84943, Value a2_84945, Value m3_84947, Value c0_84956) { Globals& G = *now_; 
return ({ const Value t189767 = L3_84943; ({ const Value t189768[] = {({ const Value t189769[] = {add(m3_84947, element(p_84986, 0.0)), element(p_84986, 1.0), add(c0_84956, Value(1.36))}; call(a2_84945, undefined, t189769, uint32_t(3)); }), ({ const Value t189770[] = {add(m3_84947, element(q2_84987, 0.0)), element(q2_84987, 1.0), add(c0_84956, Value(1.36))}; call(a2_84945, undefined, t189770, uint32_t(3)); }), ({ const Value t189771[] = {add(m3_84947, element(q2_84987, 0.0)), element(q2_84987, 1.0), add(c0_84956, Value(1.58))}; call(a2_84945, undefined, t189771, uint32_t(3)); }), ({ const Value t189772[] = {add(m3_84947, element(p_84986, 0.0)), element(p_84986, 1.0), add(c0_84956, Value(1.58))}; call(a2_84945, undefined, t189772, uint32_t(3)); }), listed({Value(226.0), Value(196.0), Value(140.0)}), Value(G.UNDER2_3552)}; invoke(t189767, NM(1660), SITE(124969), t189768, uint32_t(6)); }); });
}
// constructor 106575
Value w14102(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_85278 = c[0]; 
(void)({ const Value t190169 = ({ const Value t190168[] = {Value(9000.0)}; construct(Heap2_85278, t190168, uint32_t(1)); }); set(self, NM(191), t190169, SITE(125208)); t190169; });
return self;
}
// gable 107677
Value w14152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85561 = c[0]; Value X12_85562 = c[1]; Value d0_85563 = c[2]; Value d1_85564 = c[3]; Value y02_85565 = c[4]; Value y12_85566 = c[5]; Value up6_85567 = c[6]; Value c2_85568 = c[7]; Value roof5_85569 = c[8]; Value t190462 = c[9]; if (t190462.undef()) t190462 = Value(0.4); Value over22_85570 = t190462; 
double m3_85571 = (num(add(d0_85563, d1_85564)) / 2.0);
(void)({ const Value t190463 = self; ({ const Value t190464[] = {X02_85561, X12_85562, d0_85563, d1_85564, y02_85565, y12_85566, c2_85568}; invoke(t190463, NM(112), SITE(125414), t190464, uint32_t(7)); }); });
for (Walk t190465(listed({X02_85561, X12_85562})); t190465.next();) { Value X_85572 = t190465.now();
(void)({ const Value t190466 = self; ({ const Value t190467[] = {listed({listed({X_85572, y12_85566, d0_85563}), listed({X_85572, y12_85566, d1_85564}), listed({X_85572, add(y12_85566, up6_85567), Value(m3_85571)}), listed({X_85572, add(y12_85566, up6_85567), Value(m3_85571)})}), ({ const Value t190468[] = {c2_85568, Value(0.74)}; call(G.dim8_3648, undefined, t190468, uint32_t(2)); })}; invoke(t190466, NM(688), SITE(125415), t190467, uint32_t(2)); }); });
}
(void)({ const Value t190469 = self; ({ const Value t190470[] = {Value((num(X02_85561) - num(over22_85570))), add(X12_85562, over22_85570), Value((num(d0_85563) - num(over22_85570))), Value(m3_85571), Value((num(y12_85566) - ({ double t190471 = (num(over22_85570) * num(up6_85567)); (t190471 / (m3_85571 - num(d0_85563))); }))), add(y12_85566, up6_85567), roof5_85569}; invoke(t190469, NM(444), SITE(125416), t190470, uint32_t(7)); }); });
(void)({ const Value t190472 = self; ({ const Value t190473[] = {Value((num(X02_85561) - num(over22_85570))), add(X12_85562, over22_85570), add(d1_85564, over22_85570), Value(m3_85571), Value((num(y12_85566) - ({ double t190474 = (num(over22_85570) * num(up6_85567)); (t190474 / (m3_85571 - num(d0_85563))); }))), add(y12_85566, up6_85567), ({ const Value t190475[] = {roof5_85569, Value(0.8)}; call(G.dim8_3648, undefined, t190475, uint32_t(2)); })}; invoke(t190472, NM(444), SITE(125417), t190473, uint32_t(7)); }); });
return undefined;
}
// chair 107855
Value w14169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85699 = c[0]; Value d_85700 = c[1]; 
(void)({ const Value t190775 = self; ({ const Value t190776[] = {Value((num(X_85699) - 0.22)), d_85700, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3649, NM(1758), SITE(125580))}; invoke(t190775, NM(488), SITE(125581), t190776, uint32_t(6)); }); });
(void)({ const Value t190777 = self; ({ const Value t190778[] = {add(X_85699, Value(0.22)), d_85700, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3649, NM(1758), SITE(125582))}; invoke(t190777, NM(488), SITE(125583), t190778, uint32_t(6)); }); });
(void)({ const Value t190779 = self; ({ const Value t190780[] = {Value((num(X_85699) - 0.25)), add(X_85699, Value(0.25)), Value(0.4), Value(0.47), d_85700, get(G.C2_3649, NM(1572), SITE(125584))}; invoke(t190779, NM(366), SITE(125585), t190780, uint32_t(6)); }); });
(void)({ const Value t190781 = self; ({ const Value t190782[] = {X_85699, add(d_85700, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t190781, NM(1692), SITE(125586), t190782, uint32_t(4)); }); });
return undefined;
}
// flag 107861
Value w14170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85701 = c[0]; Value d_85702 = c[1]; Value h4_85703 = c[2]; Value c2_85704 = c[3]; Value t190783 = c[4]; if (t190783.undef()) t190783 = c2_85704; Value c22_85705 = t190783; 
(void)({ const Value t190784 = self; ({ const Value t190785[] = {X_85701, d_85702}; invoke(t190784, NM(54), SITE(125587), t190785, uint32_t(2)); }); });
(void)({ const Value t190786 = self; ({ const Value t190787[] = {X_85701, d_85702, Value(0.0), h4_85703, Value(0.07), get(G.C2_3649, NM(1758), SITE(125588))}; invoke(t190786, NM(488), SITE(125589), t190787, uint32_t(6)); }); });
{ double i_85706 = 0.0;
for (; (i_85706 < 3.0); (i_85706 = (i_85706 + 1.0))) {
(void)({ const Value t190789 = self; ({ const Value t190790[] = {listed({listed({add(X_85701, Value((i_85706 * 0.55))), Value(({ double t190791 = (num(h4_85703) - 1.0); (t190791 + (0.06 * double(i32(i_85706) & i32(1.0)))); })), d_85702}), listed({add(X_85701, Value(((i_85706 + 1.0) * 0.55))), Value(({ double t190792 = (num(h4_85703) - 1.0); (t190792 + (0.06 * double(i32((i_85706 + 1.0)) & i32(1.0)))); })), d_85702}), listed({add(X_85701, Value(((i_85706 + 1.0) * 0.55))), Value(({ double t190793 = (num(h4_85703) - 0.05); (t190793 + (0.06 * double(i32((i_85706 + 1.0)) & i32(1.0)))); })), d_85702}), listed({add(X_85701, Value((i_85706 * 0.55))), Value(({ double t190794 = (num(h4_85703) - 0.05); (t190794 + (0.06 * double(i32(i_85706) & i32(1.0)))); })), d_85702})}), ({ const Value t190795[] = {((i_85706 == 1.0) ? c22_85705 : c2_85704), Value((1.0 - (0.06 * i_85706)))}; call(G.dim8_3648, undefined, t190795, uint32_t(2)); })}; invoke(t190789, NM(688), SITE(125590), t190790, uint32_t(2)); }); });
} }
return undefined;
}
// one9 109517
Value f14301(double a2_86572, double l_86573, double w_86574) { 
double s2_86575 = std::sin(a2_86572); double c2_86576 = std::cos(a2_86572);
return ({ const Value t193120 = listed({listed({Value((-0.16)), Value((-w_86574))}), listed({Value((-0.16)), Value(w_86574)}), listed({Value(l_86573), Value((w_86574 * 0.6))}), listed({Value(l_86573), Value(((-w_86574) * 0.6))})}); ({ const Value t193121[] = {Value(function(w14302, "", 1, {Value(s2_86575), Value(c2_86576)}, 2))}; invoke(t193120, NM(16), SITE(126712), t193121, uint32_t(1)); }); });
}
// coat2 109811
Value w14309(const Call& c) { Globals& G = *now_; (void)c;     Value w_86593 = c[0]; Value a2_86594 = c[1]; Value b_86595 = c[2]; 
if (truthy(get(w_86593, NM(122), SITE(126738)))) {
{
Value t2_86602 = ({ const Value t193180 = get(({ const Value t193179[] = {w_86593}; call(G.siteOf_3672, undefined, t193179, uint32_t(1)); }), NM(317), SITE(126739)); truthy(t193180) ? t193180 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t193181 = array(2); spread(t193181, t2_86602); t193181->push(Value(250.0)); const Value t193181r = call(G.four_3681, undefined, t193181->a, uint32_t(t193181->n)); keep(t193181); t193181r; }), ({ Arr* t193182 = array(2); spread(t193182, t2_86602); t193182->push(Value(100.0)); const Value t193182r = call(G.four_3681, undefined, t193182->a, uint32_t(t193182->n)); keep(t193182); t193182r; }), ({ const Value t193183[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four_3681, undefined, t193183, uint32_t(4)); })});
}
}
Value A3_86596 = ({ const Value t193184[] = {w_86593}; call(G.ageOf_1609, undefined, t193184, uint32_t(1)); }); double m3_86597 = (num(add(a2_86594, b_86595)) / 2.0); Value k_86598 = ({ const Value t193185 = A3_86596; ({ const Value t193186[] = {Value(m3_86597)}; invoke(t193185, NM(121), SITE(126740), t193186, uint32_t(1)); }); }); Value t_86599 = (less(get(({ const Value t193189 = w_86593; ({ const Value t193190[] = {Value(m3_86597)}; invoke(t193189, NM(146), SITE(126742), t193190, uint32_t(1)); }); }), NM(534), SITE(126743)), Value(0.5), 1) ? ({ const Value t193187 = A3_86596; ({ const Value t193188[] = {Value(m3_86597), Value((-1.0))}; invoke(t193187, NM(121), SITE(126741), t193188, uint32_t(2)); }); }) : k_86598); Value s2_86600 = ({ const Value t193193 = ({ const Value t193191 = A3_86596; ({ const Value t193192[] = {a2_86594, b_86595}; invoke(t193191, NM(1327), SITE(126744), t193192, uint32_t(2)); }); }); ({ const Value t193194[] = {Value(function(w14310, "", 1, {}, 2))}; invoke(t193193, NM(380), SITE(126745), t193194, uint32_t(1)); }); }); Value f3_86601 = (truthy(s2_86600) ? get(s2_86600, NM(201), SITE(126746)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t193195 = array(2); spread(t193195, get(k_86598, NM(317), SITE(126747))); t193195->push(Value((250.0 * num(get(k_86598, NM(296), SITE(126748)))))); const Value t193195r = call(G.four_3681, undefined, t193195->a, uint32_t(t193195->n)); keep(t193195); t193195r; }), ({ Arr* t193196 = array(2); spread(t193196, get(t_86599, NM(317), SITE(126749))); t193196->push(Value((160.0 * num(get(k_86598, NM(582), SITE(126750)))))); const Value t193196r = call(G.four_3681, undefined, t193196->a, uint32_t(t193196->n)); keep(t193196); t193196r; }), ({ const Value t193197[] = {Value((128.0 * num(element(f3_86601, 0.0)))), Value((128.0 * num(element(f3_86601, 1.0)))), Value((128.0 * num(element(f3_86601, 2.0)))), Value((truthy(s2_86600) ? 200.0 : 0.0))}; call(G.four_3681, undefined, t193197, uint32_t(4)); })});
}
// sheet3 110519
Value w14343(const Call& c) { Globals& G = *now_; (void)c;      
Value k_86708 = ({ const Value t193314 = global(NM(5), SITE(126852)); ({ const Value t193315[] = {TX(19)}; invoke(t193314, NM(41), SITE(126853), t193315, uint32_t(1)); }); });
(void)({ const double t193317 = ({ const double t193316 = G.CELL15_3736; set(k_86708, NM(42), Value(t193316), SITE(126854)); t193316; }); set(k_86708, NM(29), Value(t193317), SITE(126855)); t193317; });
return ({ const Value t193318 = k_86708; ({ const Value t193319[] = {TX(20), made(SHAPE(318), {Value(true)})}; invoke(t193318, NM(43), SITE(126856), t193319, uint32_t(2)); }); });
}
// function 110600
Value w14355(const Call& c) { (void)c;   const Value c2_86747 = c.fn->held_()[0];  Value q2_86753 = c[0]; Value i_86754 = c[1]; 
return (truthy(i_86754) ? ({ const Value t193449 = c2_86747; ({ Arr* t193450 = array(1); spread(t193450, q2_86753); const Value t193450r = invoke(t193449, NM(185), SITE(126940), t193450->a, uint32_t(t193450->n)); keep(t193450); t193450r; }); }) : ({ const Value t193451 = c2_86747; ({ Arr* t193452 = array(1); spread(t193452, q2_86753); const Value t193452r = invoke(t193451, NM(186), SITE(126941), t193452->a, uint32_t(t193452->n)); keep(t193452); t193452r; }); }));
}
// function 111047
Value w14437(const Call& c) { (void)c;     Value f3_87166 = c[0]; 
return add(get(f3_87166, NM(1714), SITE(127474)), Value(0.8));
}
// function 111664
Value w14603(const Call& c) { (void)c;   Box* d_88042 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_88043 = c[0]; 
(void)(d_88042->v = get(get(K_88043, NM(191), SITE(128133)), NM(223), SITE(128134)));
return Value(1.0);
}
// paint 111775
Value w14615(const Call& c) { Globals& G = *now_; (void)c;   Box* i_88081 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B13_88082 = c[0]; 
return ({ const Value t195441[] = {i_88081->v, B13_88082}; call(G.bystander_3098, undefined, t195441, uint32_t(2)); });
}
// doors 113446
Value w14715(const Call& c) { Globals& G = *now_; (void)c;      
return G.doors2_7152;
}
// sh 115115
Value w14779(const Call& c) { (void)c;     Value c2_88736 = c[0]; Value k_88737 = c[1]; 
return ({ const Value t196692 = c2_88736; ({ const Value t196693[] = {Value(function(w14780, "", 1, {k_88737}, 2))}; invoke(t196692, NM(16), SITE(129257), t196693, uint32_t(1)); }); });
}
// asia 115262
Value w14785(const Call& c) { (void)c;     Value R4_88748 = c[0]; 
return (truthy(get(R4_88748, NM(1604), SITE(129264))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// function 115550
Value w14812(const Call& c) { (void)c;   const Value stamps_88818 = c.fn->held_()[0];  Value K_88820 = c[0]; 
(void)({ const Value t196902 = get(K_88820, NM(79), SITE(129431)); set(stamps_88818, NM(79), t196902, SITE(129432)); t196902; });
(void)({ const Value t196903 = get(K_88820, NM(303), SITE(129433)); set(stamps_88818, NM(3165), t196903, SITE(129434)); t196903; });
return Value(1.0);
}
// right_ 115675
Value w14829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88865 = c[0]; Value z_88866 = c[1]; 
Value H6_88867 = ({ const Value t197057 = get(self, NM(4), SITE(129575)); ({ const Value t197058[] = {X_88865}; invoke(t197057, NM(42), SITE(129576), t197058, uint32_t(1)); }); }); Value h4_88868 = ({ const Value t197059 = self; ({ const Value t197060[] = {X_88865, z_88866, Value(1.0), (less(z_88866, Value(53.0), 3) ? ({ const Value t197061 = self; ({ const Value t197062[] = {X_88865, z_88866}; invoke(t197061, NM(3248), SITE(129577), t197062, uint32_t(2)); }); }) : (less(z_88866, Value(45.0), 2) ? Value((num(H6_88867) - 0.06)) : ({ const Value t197063[] = {H6_88867, ({ const Value t197064 = self; ({ const Value t197065[] = {X_88865, Value(53.0)}; invoke(t197064, NM(3248), SITE(129578), t197065, uint32_t(2)); }); }), Value(((num(z_88866) - 45.0) / 8.0))}; call(G.mix3_256, undefined, t197063, uint32_t(3)); })))}; invoke(t197059, NM(913), SITE(129579), t197060, uint32_t(4)); }); });
return (less(z_88866, Value(340.0), 0) ? ({ Value t197066 = get(self, NM(4), SITE(129580)); f4049(t197066, X_88865, Value((num(z_88866) - 35.6)), h4_88868, Value(1.0)); }) : h4_88868);
}
// lid 120691
Value w15323(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91483 = c[0]; 
(void)({ const Value t202959 = P15_91483; ({ const Value t202960[] = {({ const Value t202961[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_4002, undefined, t202961, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t202959, NM(201), SITE(134502), t202960, uint32_t(3)); }); });
(void)({ const Value t202962 = P15_91483; ({ const Value t202963[] = {({ const Value t202964[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_4002, undefined, t202964, uint32_t(4)); }), TX(2645), Value(0.5)}; invoke(t202962, NM(201), SITE(134503), t202963, uint32_t(3)); }); });
(void)({ const Value t202965 = P15_91483; ({ const Value t202966[] = {({ const Value t202967[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx2_4003, undefined, t202967, uint32_t(4)); }), TX(2594), Value(0.75)}; invoke(t202965, NM(201), SITE(134504), t202966, uint32_t(3)); }); });
return undefined;
}
// back 121028
Value w15345(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91524 = c[0]; 
(void)({ const Value t203375[] = {P15_91524, ({ const Value t203376[] = {Value(142.0), Value(78.0), Value(204.0), Value(70.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_4005, undefined, t203376, uint32_t(7)); }), Value(function(w15346, "", 0, {P15_91524}, 2))}; call(G.inside10_4010, undefined, t203375, uint32_t(3)); });
(void)({ const Value t203377[] = {P15_91524, TX(9105)}; call(G.line5_4026, undefined, t203377, uint32_t(2)); });
(void)({ const Value t203378[] = {P15_91524, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(9106), Value(true), Value(2.0), TX(9000)}; call(G.lam_7176, undefined, t203378, uint32_t(6)); });
(void)({ const Value t203379 = P15_91524; ({ const Value t203380[] = {({ const Value t203381[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx2_4003, undefined, t203381, uint32_t(5)); }), TX(1523)}; invoke(t203379, NM(201), SITE(134615), t203380, uint32_t(2)); }); });
(void)({ const Value t203382 = P15_91524; ({ const Value t203383[] = {TX(1522), ({ const Value t203384[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx2_4003, undefined, t203384, uint32_t(5)); })}; invoke(t203382, NM(286), SITE(134616), t203383, uint32_t(2)); }); });
(void)({ const Value t203385 = P15_91524; ({ const Value t203386[] = {({ const Value t203387[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx2_4003, undefined, t203387, uint32_t(5)); }), TX(9000)}; invoke(t203385, NM(126), SITE(134617), t203386, uint32_t(2)); }); });
return undefined;
}
// first 122467
Value w15456(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91768 = c[0]; Value back5_91769 = c[1]; 
if (!truthy(back5_91769)) {
{
Value v_91770 = ({ const Value t204828[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_4002, undefined, t204828, uint32_t(6)); });
(void)({ const Value t204829 = P15_91768; ({ const Value t204830[] = {v_91770, TX(1523)}; invoke(t204829, NM(201), SITE(135038), t204830, uint32_t(2)); }); });
(void)({ const Value t204831 = P15_91768; ({ const Value t204832[] = {v_91770, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.3), TX(263), Value(0.5)}), listed({Value(0.5), TX(242), Value(0.25)}), listed({Value(0.75), TX(263), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t204831, NM(265), SITE(135039), t204832, uint32_t(4)); }); });
(void)({ const Value t204833 = P15_91768; ({ const Value t204834[] = {v_91770, Value(0.8), TX(242), Value(0.6)}; invoke(t204833, NM(203), SITE(135040), t204834, uint32_t(4)); }); });
}
}
return undefined;
}
// first 123008
Value w15502(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91882 = c[0]; 
for (Walk t205435(listed({Value(0.0)})); t205435.next();) { Value x_91883 = t205435.now();
{
Value d_91884 = ({ const Value t205436[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan2_4005, undefined, t205436, uint32_t(5)); });
(void)({ const Value t205437 = P15_91882; ({ const Value t205438[] = {d_91884, TX(1456)}; invoke(t205437, NM(201), SITE(135226), t205438, uint32_t(2)); }); });
(void)({ const Value t205439 = P15_91882; ({ const Value t205440[] = {d_91884, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t205439, NM(265), SITE(135227), t205440, uint32_t(4)); }); });
(void)({ const Value t205441 = P15_91882; ({ const Value t205442[] = {d_91884, Value(0.5), TX(2589), Value(0.6)}; invoke(t205441, NM(203), SITE(135228), t205442, uint32_t(4)); }); });
}
}
return undefined;
}
// face 123020
Value w15504(const Call& c) { (void)c;     Value P15_91886 = c[0]; 
(void)({ const Value t205447 = P15_91886; ({ const Value t205448[] = {TX(9222), TX(2645), Value(0.92)}; invoke(t205447, NM(201), SITE(135231), t205448, uint32_t(3)); }); });
(void)({ const Value t205449 = P15_91886; ({ const Value t205450[] = {TX(9223), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t205449, NM(201), SITE(135232), t205450, uint32_t(3)); }); });
return undefined;
}
// function 123026
Value w15506(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91887 = c.fn->held_()[0];   
return ({ const Value t205479 = P15_91887; ({ const Value t205480[] = {({ const Value t205481[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_4002, undefined, t205481, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t205479, NM(126), SITE(135239), t205480, uint32_t(3)); }); });
}
// first 123736
Value w15546(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92044 = c[0]; Value back5_92045 = c[1]; 
(void)({ const Value t206444 = P15_92044; ({ const Value t206445[] = {({ const Value t206446[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx2_4003, undefined, t206446, uint32_t(5)); }), TX(2632)}; invoke(t206444, NM(126), SITE(135599), t206445, uint32_t(2)); }); });
(void)({ const Value t206447 = P15_92044; ({ const Value t206448[] = {TX(9299), Value(0.7), TX(242), Value(0.4)}; invoke(t206447, NM(569), SITE(135600), t206448, uint32_t(4)); }); });
if (!truthy(back5_92045)) {
{
(void)({ const Value t206449 = P15_92044; ({ const Value t206450[] = {({ const Value t206451[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx2_4003, undefined, t206451, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t206449, NM(201), SITE(135601), t206450, uint32_t(2)); }); });
(void)({ Value t206452 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t206453 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4920(P15_92044, Value(0.0), Value(160.0), 1.0, t206452, t206453, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t206454 = P15_92044; ({ const Value t206455[] = {({ const Value t206456[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx2_4003, undefined, t206456, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t206454, NM(126), SITE(135602), t206455, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t206457 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t206458 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4920(P15_92044, Value(0.0), Value(160.0), 1.0, t206457, t206458, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_92047 = ({ const Value t206459[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx2_4003, undefined, t206459, uint32_t(5)); });
(void)({ const Value t206460 = P15_92044; ({ const Value t206461[] = {d_92047, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t206460, NM(201), SITE(135603), t206461, uint32_t(2)); }); });
(void)({ const Value t206462 = P15_92044; ({ const Value t206463[] = {d_92047, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t206462, NM(265), SITE(135604), t206463, uint32_t(4)); }); });
(void)({ const Value t206464 = P15_92044; ({ const Value t206465[] = {d_92047, Value(0.6), TX(242), Value(0.7)}; invoke(t206464, NM(203), SITE(135605), t206465, uint32_t(4)); }); });
}
}
Value r_92046 = ({ const Value t206466[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan2_4005, undefined, t206466, uint32_t(7)); });
(void)({ const Value t206467 = P15_92044; ({ const Value t206468[] = {r_92046, TX(2645)}; invoke(t206467, NM(201), SITE(135606), t206468, uint32_t(2)); }); });
(void)({ const Value t206469 = P15_92044; ({ const Value t206470[] = {r_92046, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t206469, NM(265), SITE(135607), t206470, uint32_t(4)); }); });
(void)({ const Value t206471 = P15_92044; ({ const Value t206472[] = {r_92046, Value(0.5), TX(242), Value(0.5)}; invoke(t206471, NM(203), SITE(135608), t206472, uint32_t(4)); }); });
return undefined;
}
// back 124420
Value w15611(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92169 = c[0]; 
Value e_92170 = ({ const Value t207162[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov2_4004, undefined, t207162, uint32_t(4)); });
(void)({ const Value t207163 = P15_92169; ({ const Value t207164[] = {e_92170, Value(0.9), TX(2589), Value(0.6)}; invoke(t207163, NM(203), SITE(135805), t207164, uint32_t(4)); }); });
(void)({ const Value t207165 = P15_92169; ({ const Value t207166[] = {e_92170, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(0.45), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.28)})})}; invoke(t207165, NM(265), SITE(135806), t207166, uint32_t(4)); }); });
(void)({ const Value t207167[] = {P15_92169, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_4047, undefined, t207167, uint32_t(6)); });
Value m3_92171 = ({ const Value t207168[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx2_4003, undefined, t207168, uint32_t(5)); });
(void)({ const Value t207169 = P15_92169; ({ const Value t207170[] = {m3_92171, TX(2615)}; invoke(t207169, NM(201), SITE(135807), t207170, uint32_t(2)); }); });
(void)({ const Value t207171 = P15_92169; ({ const Value t207172[] = {m3_92171, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t207171, NM(265), SITE(135808), t207172, uint32_t(4)); }); });
(void)({ const Value t207173 = P15_92169; ({ const Value t207174[] = {m3_92171, Value(0.7), TX(242), Value(0.7)}; invoke(t207173, NM(203), SITE(135809), t207174, uint32_t(4)); }); });
for (Walk t207175(listed({Value((-17.0)), Value(17.0)})); t207175.next();) { Value x_92172 = t207175.now();
{
(void)({ const Value t207176 = P15_92169; ({ const Value t207177[] = {({ const Value t207178[] = {x_92172, Value(140.0), Value(11.0)}; call(G.ov2_4004, undefined, t207178, uint32_t(3)); }), TX(2616)}; invoke(t207176, NM(201), SITE(135810), t207177, uint32_t(2)); }); });
(void)({ const Value t207179 = P15_92169; ({ const Value t207180[] = {({ const Value t207181[] = {x_92172, Value(140.0), Value(11.0)}; call(G.ov2_4004, undefined, t207181, uint32_t(3)); }), Value(1.4), TX(242), Value(0.7)}; invoke(t207179, NM(203), SITE(135811), t207180, uint32_t(4)); }); });
(void)({ const Value t207182 = P15_92169; ({ const Value t207183[] = {({ const Value t207184[] = {x_92172, Value(140.0), Value(4.0)}; call(G.ov2_4004, undefined, t207184, uint32_t(3)); }), TX(242)}; invoke(t207182, NM(201), SITE(135812), t207183, uint32_t(2)); }); });
}
}
(void)({ const Value t207185[] = {P15_92169, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_4127, undefined, t207185, uint32_t(5)); });
(void)({ const Value t207186[] = {P15_92169, Value(112.0), Value(84.0)}; call(G.moontail_4125, undefined, t207186, uint32_t(3)); });
(void)({ const Value t207187 = P15_92169; ({ const Value t207188[] = {TX(1522), ({ const Value t207189[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx2_4003, undefined, t207189, uint32_t(5)); })}; invoke(t207187, NM(286), SITE(135813), t207188, uint32_t(2)); }); });
return undefined;
}
// band5 124586
Value w15636(const Call& c) { (void)c;     Value P15_92223 = c[0]; Value d_92224 = c[1]; Value a2_92225 = c[2]; Value b_92226 = c[3]; Value col_92227 = c[4]; Value q2_92228 = c[5]; 
return ({ const Value t207319 = P15_92223; ({ const Value t207320[] = {d_92224, a2_92225, b_92226, listed({listed({Value(0.0), col_92227, Value(0.0)}), listed({Value(0.5), col_92227, q2_92228}), listed({Value(1.0), col_92227, Value(0.0)})})}; invoke(t207319, NM(265), SITE(135856), t207320, uint32_t(4)); }); });
}
// draw 125092
Value w15651(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92316 = c[0]; 
(void)({ const Value t208395 = P15_92316; ({ const Value t208396[] = {({ const Value t208397[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring4_4137, undefined, t208397, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t208395, NM(203), SITE(136226), t208396, uint32_t(4)); }); });
(void)({ const Value t208398 = P15_92316; ({ const Value t208399[] = {({ const Value t208400[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring4_4137, undefined, t208400, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t208398, NM(203), SITE(136227), t208399, uint32_t(4)); }); });
(void)({ const Value t208401 = P15_92316; ({ const Value t208402[] = {({ const Value t208403[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring4_4137, undefined, t208403, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t208401, NM(203), SITE(136228), t208402, uint32_t(4)); }); });
(void)({ const Value t208404 = P15_92316; ({ const Value t208405[] = {({ const Value t208406[] = {TX(9601)}; call(G.s_4134, undefined, t208406, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t208404, NM(126), SITE(136229), t208405, uint32_t(2)); }); });
(void)({ const Value t208407 = P15_92316; ({ const Value t208408[] = {({ const Value t208409[] = {TX(9602)}; call(G.s_4134, undefined, t208409, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t208407, NM(126), SITE(136230), t208408, uint32_t(2)); }); });
Value H6_92317 = ({ const Value t208410[] = {TX(9603)}; call(G.m_4135, undefined, t208410, uint32_t(1)); });
(void)({ const Value t208411 = P15_92316; ({ const Value t208412[] = {H6_92317, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t208411, NM(201), SITE(136231), t208412, uint32_t(2)); }); });
(void)({ const Value t208413 = P15_92316; ({ const Value t208414[] = {H6_92317, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t208413, NM(265), SITE(136232), t208414, uint32_t(4)); }); });
(void)({ const Value t208415 = P15_92316; ({ const Value t208416[] = {H6_92317, Value(0.35), TX(242), Value(0.8)}; invoke(t208415, NM(203), SITE(136233), t208416, uint32_t(4)); }); });
(void)({ const Value t208417 = P15_92316; ({ const Value t208418[] = {({ const Value t208419[] = {TX(9604)}; call(G.s_4134, undefined, t208419, uint32_t(1)); }), Value(0.35), TX(242), Value(0.7)}; invoke(t208417, NM(203), SITE(136234), t208418, uint32_t(4)); }); });
return undefined;
}
// v 125253
Value f15656(Value q2_92360, Value x_92354, Value z_92356, Value y_92355) { Globals& G = *now_; 
return ({ const Value t208781[] = {add(({ const Value t208786 = ({ const Value t208784 = ({ const Value t208782 = q2_92360; ({ const Value t208783[] = {TX(231)}; invoke(t208782, NM(20), SITE(136356), t208783, uint32_t(1)); }); }); ({ const Value t208785[] = {Value(function(w15657, "", 1, {x_92354, z_92356, y_92355}, 2))}; invoke(t208784, NM(16), SITE(136357), t208785, uint32_t(1)); }); }); ({ const Value t208787[] = {TX(231)}; invoke(t208786, NM(17), SITE(136358), t208787, uint32_t(1)); }); }), TX(9689))}; call(G.s_4134, undefined, t208781, uint32_t(1)); });
}
// function 125558
Value w15667(const Call& c) { (void)c;   const Value k_92453 = c.fn->held_()[0];  Value p_92456 = c[0]; 
if (equal(p_92456, TX(1492))) {
return p_92456;
}
Value h4_92457 = ({ const Value t209428 = p_92456; ({ const Value t209429[] = {TX(1497)}; invoke(t209428, NM(1100), SITE(136572), t209429, uint32_t(1)); }); }); const Value t209436 = listOf(({ const Value t209434 = ({ const Value t209432 = ({ const Value t209430 = p_92456; ({ const Value t209431[] = {TX(1497), TX(2)}; invoke(t209430, NM(1570), SITE(136573), t209431, uint32_t(2)); }); }); ({ const Value t209433[] = {TX(1)}; invoke(t209432, NM(20), SITE(136574), t209433, uint32_t(1)); }); }); ({ const Value t209435[] = {global(NM(1085), SITE(136575))}; invoke(t209434, NM(16), SITE(136576), t209435, uint32_t(1)); }); })); Value a2_92458 = element(t209436, 0.0); Value b_92459 = element(t209436, 1.0);
return glue({Value((num(a2_92458) * num(k_92453))), TX(1), b_92459, (truthy(h4_92457) ? TX(1497) : TX(2))});
}
// list2 126737
Value w15701(const Call& c) { (void)c;     Value s2_92747 = c[0]; 
return ({ const Value t211738 = ({ const Value t211736 = ({ const Value t211735 = s2_92747; invoke(t211735, NM(1097), SITE(137390), nullptr, uint32_t(0)); }); ({ const Value t211737[] = {regex(TX(1489), "")}; invoke(t211736, NM(20), SITE(137391), t211737, uint32_t(1)); }); }); ({ const Value t211739[] = {Value(function(w15702, "", 1, {}, 2))}; invoke(t211738, NM(16), SITE(137392), t211739, uint32_t(1)); }); });
}
// dash 129820
Value w15846(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93499 = c[0]; 
(void)({ const Value t217673 = P15_93499; ({ const Value t217674[] = {TX(11373), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t217673, NM(201), SITE(139437), t217674, uint32_t(2)); }); });
(void)({ const Value t217675 = P15_93499; ({ const Value t217676[] = {TX(11374), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t217675, NM(265), SITE(139438), t217676, uint32_t(4)); }); });
(void)({ const Value t217677 = P15_93499; ({ const Value t217678[] = {TX(11375), TX(242)}; invoke(t217677, NM(201), SITE(139439), t217678, uint32_t(2)); }); });
(void)({ const Value t217679 = P15_93499; ({ const Value t217680[] = {TX(11376), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t217679, NM(203), SITE(139440), t217680, uint32_t(4)); }); });
(void)({ const Value t217681[] = {P15_93499, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(2632)}; call(G.slats2_4239, undefined, t217681, uint32_t(7)); });
(void)({ const Value t217682 = P15_93499; ({ const Value t217683[] = {({ const Value t217684[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box7_4213, undefined, t217684, uint32_t(5)); }), TX(242)}; invoke(t217682, NM(201), SITE(139441), t217683, uint32_t(2)); }); });
(void)({ const Value t217685 = P15_93499; ({ const Value t217686[] = {({ const Value t217687[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_4212, undefined, t217687, uint32_t(3)); }), TX(2594)}; invoke(t217685, NM(201), SITE(139442), t217686, uint32_t(2)); }); });
(void)({ const Value t217688 = P15_93499; ({ const Value t217689[] = {({ const Value t217690[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_4212, undefined, t217690, uint32_t(3)); }), Value(0.5), TX(2632), Value(0.8)}; invoke(t217688, NM(203), SITE(139443), t217689, uint32_t(4)); }); });
(void)({ const Value t217691 = P15_93499; ({ const Value t217692[] = {TX(11377), Value(0.7), TX(2632), Value(0.9)}; invoke(t217691, NM(203), SITE(139444), t217692, uint32_t(4)); }); });
(void)({ const Value t217693 = P15_93499; ({ const Value t217694[] = {TX(11378), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t217693, NM(201), SITE(139445), t217694, uint32_t(2)); }); });
(void)({ const Value t217695[] = {P15_93499, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2632)}; call(G.slats2_4239, undefined, t217695, uint32_t(7)); });
(void)({ const Value t217696[] = {P15_93499, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2632)}; call(G.slats2_4239, undefined, t217696, uint32_t(7)); });
(void)({ const Value t217697 = P15_93499; ({ const Value t217698[] = {TX(11379), TX(46)}; invoke(t217697, NM(201), SITE(139446), t217698, uint32_t(2)); }); });
(void)({ const Value t217699 = P15_93499; ({ const Value t217700[] = {({ const Value t217701[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box7_4213, undefined, t217701, uint32_t(5)); }), TX(242)}; invoke(t217699, NM(201), SITE(139447), t217700, uint32_t(2)); }); });
(void)({ const Value t217702 = P15_93499; ({ const Value t217703[] = {({ const Value t217704[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box7_4213, undefined, t217704, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t217702, NM(265), SITE(139448), t217703, uint32_t(4)); }); });
for (Walk t217705(listed({Value(28.6), Value(51.4)})); t217705.next();) { Value x_93500 = t217705.now();
(void)({ const Value t217706 = P15_93499; ({ const Value t217707[] = {({ const Value t217708[] = {x_93500, Value((-40.0)), Value(1.3)}; call(G.ell_4212, undefined, t217708, uint32_t(3)); }), TX(2632), Value(0.9)}; invoke(t217706, NM(201), SITE(139449), t217707, uint32_t(3)); }); });
}
for (Walk t217709(listed({Value(30.6), Value(40.0), Value(49.4)})); t217709.next();) { Value x_93501 = t217709.now();
{
(void)({ const Value t217710 = P15_93499; ({ const Value t217711[] = {({ const Value t217712[] = {x_93501, Value((-47.4)), Value(2.8)}; call(G.ell_4212, undefined, t217712, uint32_t(3)); }), TX(242)}; invoke(t217710, NM(201), SITE(139450), t217711, uint32_t(2)); }); });
(void)({ const Value t217713 = P15_93499; ({ const Value t217714[] = {({ const Value t217715[] = {x_93501, Value((-47.4)), Value(2.8)}; call(G.ell_4212, undefined, t217715, uint32_t(3)); }), Value(0.5), TX(2632), Value(0.8)}; invoke(t217713, NM(203), SITE(139451), t217714, uint32_t(4)); }); });
}
}
(void)({ const Value t217716 = P15_93499; ({ const Value t217717[] = {TX(11380), TX(242)}; invoke(t217716, NM(201), SITE(139452), t217717, uint32_t(2)); }); });
(void)({ const Value t217718 = P15_93499; ({ const Value t217719[] = {TX(11381), Value(0.6), TX(2632), Value(0.7)}; invoke(t217718, NM(203), SITE(139453), t217719, uint32_t(4)); }); });
(void)({ const Value t217720[] = {P15_93499, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(2632)}; call(G.slats2_4239, undefined, t217720, uint32_t(7)); });
(void)({ const Value t217721 = P15_93499; ({ const Value t217722[] = {TX(11382), Value(0.35), TX(242), Value(0.7)}; invoke(t217721, NM(203), SITE(139454), t217722, uint32_t(4)); }); });
(void)({ const Value t217723[] = {P15_93499, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror7_4218, undefined, t217723, uint32_t(5)); });
return undefined;
}
// front 129932
Value w15850(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93515 = c[0]; 
Value D10_93516 = ({ const Value t217880[] = {G.F24_4229}; call(G.sym_4210, undefined, t217880, uint32_t(1)); });
(void)({ const Value t217881 = P15_93515; ({ const Value t217882[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t217881, NM(582), SITE(139515), t217882, uint32_t(3)); }); });
(void)({ const Value t217883[] = {P15_93515, Value(124.0), Value(14.0), Value(37.0)}; call(G.under9_4216, undefined, t217883, uint32_t(4)); });
(void)({ const Value t217884 = P15_93515; ({ const Value t217885[] = {D10_93516}; invoke(t217884, NM(201), SITE(139516), t217885, uint32_t(1)); }); });
(void)({ const Value t217886[] = {P15_93515, D10_93516, Value(89.0), Value(35.0), Value(131.4)}; call(G.round12_4214, undefined, t217886, uint32_t(5)); });
Value W9_93517 = TX(11412);
(void)({ const Value t217887[] = {P15_93515, W9_93517, TX(11413), Value(93.0), Value(125.0), listed({listed({Value(32.0), Value(104.0), Value(24.0), Value(12.0)})})}; call(G.pane6_4217, undefined, t217887, uint32_t(6)); });
(void)({ const Value t217888 = P15_93515; ({ const Value t217889[] = {W9_93517, Value(1.0), TX(2632), Value(0.95)}; invoke(t217888, NM(203), SITE(139517), t217889, uint32_t(4)); }); });
(void)({ const Value t217890 = P15_93515; ({ const Value t217891[] = {W9_93517, Value(0.3), TX(2589), Value(0.4)}; invoke(t217890, NM(203), SITE(139518), t217891, uint32_t(4)); }); });
(void)({ const Value t217892 = P15_93515; ({ const Value t217893[] = {({ const Value t217894[] = {Value(0.0), Value(118.0), Value(19.0), Value(4.4), Value(1.2)}; call(G.box7_4213, undefined, t217894, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t217892, NM(201), SITE(139519), t217893, uint32_t(3)); }); });
(void)({ const Value t217895 = P15_93515; ({ const Value t217896[] = {TX(11414), Value(0.8), TX(2632), Value(0.9)}; invoke(t217895, NM(203), SITE(139520), t217896, uint32_t(4)); }); });
(void)({ const Value t217897 = P15_93515; ({ const Value t217898[] = {TX(11415), Value(0.8), TX(2632), Value(0.9)}; invoke(t217897, NM(203), SITE(139521), t217898, uint32_t(4)); }); });
Value N8_93518 = TX(11416);
(void)({ const Value t217899 = P15_93515; ({ const Value t217900[] = {N8_93518, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(1456), Value(0.75)}), listed({Value(0.4), TX(1456), Value(0.35)}), listed({Value(1.0), TX(1517), Value(0.25)})})}; invoke(t217899, NM(265), SITE(139522), t217900, uint32_t(4)); }); });
(void)({ const Value t217901 = P15_93515; ({ const Value t217902[] = {TX(11417), Value(0.5), TX(2589), Value(0.85)}; invoke(t217901, NM(569), SITE(139523), t217902, uint32_t(4)); }); });
(void)({ const Value t217903 = P15_93515; ({ const Value t217904[] = {TX(11418), Value(0.6), TX(1517), Value(0.4)}; invoke(t217903, NM(203), SITE(139524), t217904, uint32_t(4)); }); });
(void)({ const Value t217905 = P15_93515; ({ const Value t217906[] = {TX(11419), Value(1.4), TX(1517), Value(0.22)}; invoke(t217905, NM(569), SITE(139525), t217906, uint32_t(4)); }); });

(void)({ const Value t217907 = P15_93515; ({ const Value t217908[] = {f15851((-0.2)), TX(1523)}; invoke(t217907, NM(201), SITE(139526), t217908, uint32_t(2)); }); });
(void)({ const Value t217909 = P15_93515; ({ const Value t217910[] = {f15851((-0.3)), Value(0.4), TX(2589), Value(0.8)}; invoke(t217909, NM(203), SITE(139527), t217910, uint32_t(4)); }); });
(void)({ const Value t217911 = P15_93515; ({ const Value t217912[] = {f15851(1.3), TX(1544)}; invoke(t217911, NM(201), SITE(139528), t217912, uint32_t(2)); }); });
(void)({ const Value t217913 = P15_93515; ({ const Value t217914[] = {f15851(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.55)})})}; invoke(t217913, NM(265), SITE(139529), t217914, uint32_t(4)); }); });
Value q2_93520 = ({ const Value t217915[] = {TX(11420)}; call(G.sym_4210, undefined, t217915, uint32_t(1)); });
(void)({ const Value t217916 = P15_93515; ({ const Value t217917[] = {q2_93520, TX(242)}; invoke(t217916, NM(201), SITE(139530), t217917, uint32_t(2)); }); });
(void)({ const Value t217918 = P15_93515; ({ const Value t217919[] = {q2_93520, Value(0.5), TX(2616), Value(0.8)}; invoke(t217918, NM(203), SITE(139531), t217919, uint32_t(4)); }); });
{ double x_93524 = 1.6;
for (; (x_93524 < 56.0); (void)(x_93524 = (x_93524 + 2.4))) {
(void)({ const Value t217921 = P15_93515; ({ const Value t217922[] = {glue({TX(260), Value(x_93524), TX(1), Value(((x_93524 > 47.0) ? (59.4 + ((x_93524 - 47.0) * 0.45)) : 58.9)), TX(241), Value(x_93524), TX(1), Value((76.6 - (x_93524 * 0.035)))}), Value(0.28), TX(2616), Value(0.5)}; invoke(t217921, NM(569), SITE(139532), t217922, uint32_t(4)); }); });
} }
{ double y_93525 = 60.4;
for (; (y_93525 < 75.0); (void)(y_93525 = (y_93525 + 2.1))) {
(void)({ const Value t217924 = P15_93515; ({ const Value t217925[] = {glue({TX(260), Value((-(51.0 + ((y_93525 - 60.0) * 0.5)))), TX(1), Value(y_93525), TX(241), Value((51.0 + ((y_93525 - 60.0) * 0.5))), TX(1), Value(y_93525)}), Value(0.28), TX(2616), Value(0.5)}; invoke(t217924, NM(203), SITE(139533), t217925, uint32_t(4)); }); });
} }
(void)({ const Value t217926 = P15_93515; ({ const Value t217927[] = {TX(11421), TX(2632)}; invoke(t217926, NM(126), SITE(139534), t217927, uint32_t(2)); }); });
Value C6_93521 = ({ const Value t217928[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box7_4213, undefined, t217928, uint32_t(5)); });
(void)({ const Value t217929 = P15_93515; ({ const Value t217930[] = {C6_93521, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t217929, NM(201), SITE(139535), t217930, uint32_t(2)); }); });
(void)({ const Value t217931 = P15_93515; ({ const Value t217932[] = {C6_93521, Value(0.8), TX(1523), Value(0.95)}; invoke(t217931, NM(203), SITE(139536), t217932, uint32_t(4)); }); });
(void)({ const Value t217933 = P15_93515; ({ const Value t217934[] = {({ const Value t217935[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_4213, undefined, t217935, uint32_t(5)); }), TX(242)}; invoke(t217933, NM(201), SITE(139537), t217934, uint32_t(2)); }); });
(void)({ const Value t217936 = P15_93515; ({ const Value t217937[] = {({ const Value t217938[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_4213, undefined, t217938, uint32_t(5)); }), Value(0.4), TX(2632), Value(0.8)}; invoke(t217936, NM(203), SITE(139538), t217937, uint32_t(4)); }); });
(void)({ const Value t217939 = P15_93515; ({ const Value t217940[] = {({ const Value t217941[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_4212, undefined, t217941, uint32_t(3)); }), TX(242)}; invoke(t217939, NM(126), SITE(139539), t217940, uint32_t(2)); }); });
(void)({ const Value t217942 = P15_93515; ({ const Value t217943[] = {({ const Value t217944[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_4212, undefined, t217944, uint32_t(3)); }), TX(1523)}; invoke(t217942, NM(126), SITE(139540), t217943, uint32_t(2)); }); });
(void)({ const Value t217945 = P15_93515; ({ const Value t217946[] = {TX(9002), ({ const Value t217947[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_4212, undefined, t217947, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t217945, NM(286), SITE(139541), t217946, uint32_t(3)); }); });
{ double x_93526 = 43.0;
for (; (x_93526 < 52.0); (void)(x_93526 = (x_93526 + 1.6))) {
(void)({ const Value t217949 = P15_93515; ({ const Value t217950[] = {glue({TX(260), Value(x_93526), TX(1), Value((66.0 - std::sqrt((34.0 - Jpow((x_93526 - 47.0), 2.0))))), TX(241), Value(x_93526), TX(1), Value((66.0 + std::sqrt((34.0 - Jpow((x_93526 - 47.0), 2.0)))))}), Value(0.25), TX(2616), Value(0.6)}; invoke(t217949, NM(569), SITE(139542), t217950, uint32_t(4)); }); });
} }
(void)({ const Value t217951 = P15_93515; ({ const Value t217952[] = {({ const Value t217953[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_4212, undefined, t217953, uint32_t(4)); }), TX(1517), Value(0.6)}; invoke(t217951, NM(126), SITE(139543), t217952, uint32_t(3)); }); });
(void)({ const Value t217954 = P15_93515; ({ const Value t217955[] = {({ const Value t217956[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_4212, undefined, t217956, uint32_t(4)); }), TX(242), Value(0.85)}; invoke(t217954, NM(126), SITE(139544), t217955, uint32_t(3)); }); });
(void)({ const Value t217957 = P15_93515; ({ const Value t217958[] = {({ const Value t217959[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_4212, undefined, t217959, uint32_t(3)); }), TX(1523)}; invoke(t217957, NM(126), SITE(139545), t217958, uint32_t(2)); }); });
(void)({ const Value t217960 = P15_93515; ({ const Value t217961[] = {({ const Value t217962[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_4212, undefined, t217962, uint32_t(3)); }), Value(0.3), TX(2589), Value(0.6)}; invoke(t217960, NM(569), SITE(139546), t217961, uint32_t(4)); }); });
(void)({ const Value t217963 = P15_93515; ({ const Value t217964[] = {({ const Value t217965[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_4212, undefined, t217965, uint32_t(3)); }), TX(2616)}; invoke(t217963, NM(126), SITE(139547), t217964, uint32_t(2)); }); });
(void)({ const Value t217966 = P15_93515; ({ const Value t217967[] = {TX(212), ({ const Value t217968[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_4212, undefined, t217968, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t217966, NM(286), SITE(139548), t217967, uint32_t(3)); }); });
{ double x_93527 = 70.6;
for (; (x_93527 < 83.0); (void)(x_93527 = (x_93527 + 2.0))) {
(void)({ const Value t217970 = P15_93515; ({ const Value t217971[] = {glue({TX(260), Value(x_93527), TX(1), Value((65.0 - std::sqrt((66.0 - Jpow((x_93527 - 76.2), 2.0))))), TX(241), Value(x_93527), TX(1), Value((65.0 + std::sqrt((66.0 - Jpow((x_93527 - 76.2), 2.0)))))}), Value(0.25), TX(2616), Value(0.55)}; invoke(t217970, NM(569), SITE(139549), t217971, uint32_t(4)); }); });
} }
(void)({ const Value t217972 = P15_93515; ({ const Value t217973[] = {TX(11422), Value(0.5), TX(1517), Value(0.5)}; invoke(t217972, NM(569), SITE(139550), t217973, uint32_t(4)); }); });
(void)({ const Value t217974 = P15_93515; ({ const Value t217975[] = {({ const Value t217976[] = {TX(11423)}; call(G.sym_4210, undefined, t217976, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(1517), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.6)})})}; invoke(t217974, NM(265), SITE(139551), t217975, uint32_t(4)); }); });
(void)({ const Value t217977 = P15_93515; ({ const Value t217978[] = {({ const Value t217979[] = {TX(11424)}; call(G.sym_4210, undefined, t217979, uint32_t(1)); }), TX(242), Value(0.7)}; invoke(t217977, NM(201), SITE(139552), t217978, uint32_t(3)); }); });
(void)({ const Value t217980 = P15_93515; ({ const Value t217981[] = {({ const Value t217982[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_4212, undefined, t217982, uint32_t(4)); }), TX(242)}; invoke(t217980, NM(126), SITE(139553), t217981, uint32_t(2)); }); });
(void)({ const Value t217983 = P15_93515; ({ const Value t217984[] = {TX(1946), ({ const Value t217985[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_4212, undefined, t217985, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t217983, NM(286), SITE(139554), t217984, uint32_t(3)); }); });
(void)({ const Value t217986 = P15_93515; ({ const Value t217987[] = {TX(11425), TX(2594)}; invoke(t217986, NM(126), SITE(139555), t217987, uint32_t(2)); }); });
(void)({ const Value t217988 = P15_93515; ({ const Value t217989[] = {TX(11426), Value(0.5), TX(2616), Value(0.8)}; invoke(t217988, NM(569), SITE(139556), t217989, uint32_t(4)); }); });
Value M7_93522 = ({ const Value t217990[] = {TX(11427)}; call(G.sym_4210, undefined, t217990, uint32_t(1)); });
(void)({ const Value t217991 = P15_93515; ({ const Value t217992[] = {M7_93522, TX(1523)}; invoke(t217991, NM(201), SITE(139557), t217992, uint32_t(2)); }); });
(void)({ const Value t217993 = P15_93515; ({ const Value t217994[] = {M7_93522, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(2589), Value(0.7)}), listed({Value(0.14), TX(2616), Value(0.5)}), listed({Value(0.3), TX(263), Value(0.4)}), listed({Value(0.42), TX(2589), Value(0.35)}), listed({Value(0.52), TX(263), Value(0.7)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t217993, NM(265), SITE(139558), t217994, uint32_t(4)); }); });
(void)({ const Value t217995 = P15_93515; ({ const Value t217996[] = {M7_93522, Value(0.4), TX(2589), Value(0.8)}; invoke(t217995, NM(203), SITE(139559), t217996, uint32_t(4)); }); });
(void)({ const Value t217997 = P15_93515; ({ const Value t217998[] = {TX(11428), Value(0.4), TX(263), Value(0.8)}; invoke(t217997, NM(569), SITE(139560), t217998, uint32_t(4)); }); });
return undefined;
}
// rear 130343
Value w15867(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93603 = c[0]; 
Value D10_93604 = ({ const Value t218581[] = {G.B11_4234}; call(G.sym_4210, undefined, t218581, uint32_t(1)); });
(void)({ const Value t218582 = P15_93603; ({ const Value t218583[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t218582, NM(582), SITE(139791), t218583, uint32_t(3)); }); });
(void)({ const Value t218584[] = {P15_93603, Value(124.0), Value(13.0), Value(34.0)}; call(G.under9_4216, undefined, t218584, uint32_t(4)); });
(void)({ const Value t218585 = P15_93603; ({ const Value t218586[] = {Value(55.4), Value(30.0), Value(3.9)}; invoke(t218585, NM(786), SITE(139792), t218586, uint32_t(3)); }); });
(void)({ const Value t218587 = P15_93603; ({ const Value t218588[] = {D10_93604}; invoke(t218587, NM(201), SITE(139793), t218588, uint32_t(1)); }); });
(void)({ const Value t218589[] = {P15_93603, D10_93604, Value(84.5), Value(26.0), Value(126.8)}; call(G.round12_4214, undefined, t218589, uint32_t(5)); });
(void)({ const Value t218590[] = {P15_93603, D10_93604, Value(52.0), Value(57.0), Value(60.0), TX(1456), Value(0.5)}; call(G.band6_4215, undefined, t218590, uint32_t(7)); });
(void)({ const Value t218591[] = {P15_93603, D10_93604, Value(30.0), Value(38.0), Value(46.0), TX(1517), Value(0.3)}; call(G.band6_4215, undefined, t218591, uint32_t(7)); });
Value W9_93605 = TX(11562);
(void)({ const Value t218592[] = {P15_93603, W9_93605, TX(11563), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane6_4217, undefined, t218592, uint32_t(6)); });
(void)({ const Value t218593 = P15_93603; ({ const Value t218594[] = {W9_93605, Value(0.5), TX(2589), Value(0.7)}; invoke(t218593, NM(203), SITE(139794), t218594, uint32_t(4)); }); });
(void)({ const Value t218595 = P15_93603; ({ const Value t218596[] = {({ const Value t218597[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_4212, undefined, t218597, uint32_t(4)); }), TX(242)}; invoke(t218595, NM(201), SITE(139795), t218596, uint32_t(2)); }); });
(void)({ const Value t218598 = P15_93603; ({ const Value t218599[] = {TX(11564), Value(1.2), TX(242), Value(1.0)}; invoke(t218598, NM(203), SITE(139796), t218599, uint32_t(4)); }); });
(void)({ const Value t218600 = P15_93603; ({ const Value t218601[] = {TX(11565), Value(0.8), TX(242), Value(1.0)}; invoke(t218600, NM(203), SITE(139797), t218601, uint32_t(4)); }); });
(void)({ const Value t218602 = P15_93603; ({ const Value t218603[] = {TX(11566), Value(0.5), TX(1517), Value(0.5)}; invoke(t218602, NM(569), SITE(139798), t218603, uint32_t(4)); }); });
(void)({ const Value t218604 = P15_93603; ({ const Value t218605[] = {TX(11567), Value(0.5), TX(2589), Value(0.8)}; invoke(t218604, NM(569), SITE(139799), t218605, uint32_t(4)); }); });
(void)({ const Value t218606 = P15_93603; ({ const Value t218607[] = {TX(11568), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.6), TX(1517), Value(0.0)}), listed({Value(0.8), TX(1456), Value(0.15)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t218606, NM(1869), SITE(139800), t218607, uint32_t(4)); }); });
(void)({ const Value t218608 = P15_93603; ({ const Value t218609[] = {({ const Value t218610[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box7_4213, undefined, t218610, uint32_t(5)); }), TX(242)}; invoke(t218608, NM(201), SITE(139801), t218609, uint32_t(2)); }); });
(void)({ const Value t218611 = P15_93603; ({ const Value t218612[] = {TX(1522), ({ const Value t218613[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box7_4213, undefined, t218613, uint32_t(5)); })}; invoke(t218611, NM(286), SITE(139802), t218612, uint32_t(2)); }); });
(void)({ const Value t218614 = P15_93603; ({ const Value t218615[] = {({ const Value t218616[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_4212, undefined, t218616, uint32_t(3)); }), TX(242)}; invoke(t218614, NM(201), SITE(139803), t218615, uint32_t(2)); }); });
(void)({ const Value t218617 = P15_93603; ({ const Value t218618[] = {({ const Value t218619[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_4212, undefined, t218619, uint32_t(3)); }), TX(2632), Value(0.7)}; invoke(t218617, NM(201), SITE(139804), t218618, uint32_t(3)); }); });
Value T5_93606 = ({ const Value t218620[] = {TX(11569)}; call(G.sym_4210, undefined, t218620, uint32_t(1)); });
(void)({ const Value t218621 = P15_93603; ({ const Value t218622[] = {T5_93606, TX(242)}; invoke(t218621, NM(201), SITE(139805), t218622, uint32_t(2)); }); });
(void)({ const Value t218623 = P15_93603; ({ const Value t218624[] = {T5_93606, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(2616), Value(0.1)}), listed({Value(0.8), TX(2616), Value(0.12)}), listed({Value(1.0), TX(2616), Value(0.5)})})}; invoke(t218623, NM(265), SITE(139806), t218624, uint32_t(4)); }); });
(void)({ const Value t218625 = P15_93603; ({ const Value t218626[] = {T5_93606, Value(0.5), TX(2589), Value(0.8)}; invoke(t218625, NM(203), SITE(139807), t218626, uint32_t(4)); }); });
(void)({ const Value t218627 = P15_93603; ({ const Value t218628[] = {({ const Value t218629[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_4213, undefined, t218629, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t218627, NM(201), SITE(139808), t218628, uint32_t(2)); }); });
(void)({ const Value t218630 = P15_93603; ({ const Value t218631[] = {({ const Value t218632[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_4213, undefined, t218632, uint32_t(5)); }), Value(0.5), TX(2616), Value(0.5)}; invoke(t218630, NM(203), SITE(139809), t218631, uint32_t(4)); }); });
(void)({ const Value t218633 = P15_93603; ({ const Value t218634[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t218633, NM(614), SITE(139810), t218634, uint32_t(4)); }); });
(void)({ const Value t218635 = P15_93603; ({ const Value t218636[] = {TX(47), TX(11570), listed({Value(186.0), Value(26.0), Value(34.0)})}; invoke(t218635, NM(286), SITE(139811), t218636, uint32_t(3)); }); });
(void)({ const Value t218637 = P15_93603; ({ const Value t218638[] = {TX(47), TX(11571), listed({Value(174.0), Value(24.0), Value(32.0)})}; invoke(t218637, NM(286), SITE(139812), t218638, uint32_t(3)); }); });
(void)({ const Value t218639 = P15_93603; ({ const Value t218640[] = {TX(1946), TX(11572), listed({Value(206.0), Value(108.0), Value(26.0)})}; invoke(t218639, NM(286), SITE(139813), t218640, uint32_t(3)); }); });
(void)({ const Value t218641 = P15_93603; ({ const Value t218642[] = {TX(2608), TX(11573), listed({Value(150.0), Value(144.0), Value(136.0)})}; invoke(t218641, NM(286), SITE(139814), t218642, uint32_t(3)); }); });
(void)({ const Value t218643 = P15_93603; ({ const Value t218644[] = {TX(11574), Value(0.5), TX(2632), Value(0.7)}; invoke(t218643, NM(569), SITE(139815), t218644, uint32_t(4)); }); });
for (Walk t218645(listed({Value(71.6), Value(73.5), Value(75.4)})); t218645.next();) { Value y_93608 = t218645.now();
(void)({ const Value t218646 = P15_93603; ({ const Value t218647[] = {glue({TX(11575), y_93608, TX(241), Value((less(y_93608, Value(75.0), 1) ? 72.0 : 73.4)), TX(1), y_93608}), Value(0.22), TX(9000), Value(0.55)}; invoke(t218646, NM(569), SITE(139816), t218647, uint32_t(4)); }); });
}
{ double x_93609 = 35.0;
for (; (x_93609 < 74.0); (void)(x_93609 = (x_93609 + 2.2))) {
(void)({ const Value t218649 = P15_93603; ({ const Value t218650[] = {glue({TX(260), Value(x_93609), TX(11576)}), Value(0.2), TX(2589), Value(0.28)}; invoke(t218649, NM(569), SITE(139817), t218650, uint32_t(4)); }); });
} }
(void)({ const Value t218651 = P15_93603; ({ const Value t218652[] = {TX(11577), Value(0.45), TX(2589), Value(0.55)}; invoke(t218651, NM(203), SITE(139818), t218652, uint32_t(4)); }); });
Value S37_93607 = TX(11578);
(void)({ const Value t218653 = P15_93603; ({ const Value t218654[] = {S37_93607, TX(2594)}; invoke(t218653, NM(201), SITE(139819), t218654, uint32_t(2)); }); });
(void)({ const Value t218655 = P15_93603; ({ const Value t218656[] = {S37_93607, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t218655, NM(265), SITE(139820), t218656, uint32_t(4)); }); });
(void)({ const Value t218657 = P15_93603; ({ const Value t218658[] = {TX(11579), Value(0.5), TX(242), Value(0.8)}; invoke(t218657, NM(203), SITE(139821), t218658, uint32_t(4)); }); });
(void)({ const Value t218659 = P15_93603; ({ const Value t218660[] = {TX(11580), Value(0.5), TX(242), Value(0.8)}; invoke(t218659, NM(203), SITE(139822), t218660, uint32_t(4)); }); });
(void)({ const Value t218661 = P15_93603; ({ const Value t218662[] = {S37_93607, Value(0.4), TX(2589), Value(0.7)}; invoke(t218661, NM(203), SITE(139823), t218662, uint32_t(4)); }); });
return undefined;
}
// shell3 130714
Value w15890(const Call& c) { (void)c;     Value P15_93740 = c[0]; Value d_93741 = c[1]; Value hw_93742 = c[2]; Value h4_93743 = c[3]; Value t219226 = c[4]; if (t219226.undef()) t219226 = Value(object()); const Value t219227 = t219226; needObject(t219227); Value t219228 = get(t219227, NM(246), SITE(140055)); if (t219228.undef()) t219228 = Value(0.16); Value e_93744 = t219228; Value t219229 = get(t219227, NM(114), SITE(140056)); if (t219229.undef()) t219229 = Value(0.5); Value side7_93745 = t219229; Value t219230 = get(t219227, NM(1095), SITE(140057)); if (t219230.undef()) t219230 = Value(0.42); Value lo_93746 = t219230; Value t219231 = get(t219227, NM(13), SITE(140058)); if (t219231.undef()) t219231 = Value(0.28); Value top3_93747 = t219231; 
(void)({ const Value t219232 = P15_93740; ({ const Value t219233[] = {d_93741}; invoke(t219232, NM(201), SITE(140059), t219233, uint32_t(1)); }); });
(void)({ const Value t219234 = P15_93740; ({ const Value t219235[] = {d_93741, Value((-num(hw_93742))), hw_93742, listed({listed({Value(0.0), TX(1857), side7_93745}), listed({e_93744, TX(1857), Value(0.0)}), listed({Value((1.0 - num(e_93744))), TX(1857), Value(0.0)}), listed({Value(1.0), TX(1857), side7_93745})})}; invoke(t219234, NM(1868), SITE(140060), t219235, uint32_t(4)); }); });
(void)({ const Value t219236 = P15_93740; ({ const Value t219237[] = {d_93741, Value(0.0), Value((num(h4_93743) * num(lo_93746))), listed({listed({Value(0.0), TX(1857), Value(0.85)}), listed({Value(0.45), TX(1857), Value(0.4)}), listed({Value(1.0), TX(1857), Value(0.0)})})}; invoke(t219236, NM(265), SITE(140061), t219237, uint32_t(4)); }); });
(void)({ const Value t219238 = P15_93740; ({ const Value t219239[] = {d_93741, Value((num(h4_93743) * 0.5)), h4_93743, listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), top3_93747})})}; invoke(t219238, NM(265), SITE(140062), t219239, uint32_t(4)); }); });
(void)({ const Value t219240 = P15_93740; ({ const Value t219241[] = {d_93741, Value(0.5), TX(2589), Value(0.5)}; invoke(t219240, NM(203), SITE(140063), t219241, uint32_t(4)); }); });
return undefined;
}
// function 135421
Value w16072(const Call& c) { (void)c;     Value v_94928 = c[0]; 
return Value(Jmin(255.0, num(add(v_94928, Value(60.0)))));
}
// draw 136574
Value w16174(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95526 = c[0]; Value L3_95527 = c[1]; Value X_95528 = c[2]; 
const Value t229766 = listOf(({ const Value t229765[] = {P15_95526, L3_95527, X_95528, made(SHAPE(2152), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap2_4333, undefined, t229765, uint32_t(4)); })); Value x_95529 = element(t229766, 0.0); Value y_95530 = element(t229766, 1.0);
if (truthy(get(get(P15_95526, NM(142), SITE(143805)), NM(408), SITE(143806)))) {
(void)({ const Value t229767[] = {P15_95526, Value(0.0), Value(0.0), Value(0.0), add(L3_95527, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_4331, undefined, t229767, uint32_t(7)); });
} else {
(void)({ const Value t229768 = P15_95526; ({ const Value t229769[] = {glue({TX(13542), ({ const Value t229770[] = {add(y_95530, Value(4.0))}; call(G.N5_4329, undefined, t229770, uint32_t(1)); })}), Value(2.4), TX(263), Value(0.22)}; invoke(t229768, NM(203), SITE(143807), t229769, uint32_t(4)); }); });
}
(void)({ const Value t229771[] = {P15_95526, ({ const Value t229772[] = {Value((num(x_95529) * 0.86)), Value(0.0), Value((num(x_95529) * 0.84)), Value((num(y_95530) - 14.0))}; call(G.two7_4342, undefined, t229772, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_4335, undefined, t229771, uint32_t(4)); });
return undefined;
}
// pt 137741
Value f16339(double u_96173, Value y_96174, Value v_96175, Value C6_96152, Value U2_96150, Value V4_96151) { 
return listed({({ Value t231207 = ({ Value t231206 = element(C6_96152, 0.0); add(t231206, Value((num(element(U2_96150, 0.0)) * u_96173))); }); add(t231207, Value((num(element(V4_96151, 0.0)) * num(v_96175)))); }), add(({ Value t231208 = element(C6_96152, 1.0); add(t231208, Value((num(element(U2_96150, 1.0)) * u_96173))); }), y_96174), ({ Value t231210 = ({ Value t231209 = element(C6_96152, 2.0); add(t231209, Value((num(element(U2_96150, 2.0)) * u_96173))); }); add(t231210, Value((num(element(V4_96151, 2.0)) * num(v_96175)))); })});
}
// THROW 138474
Value w16399(const Call& c) { (void)c;     Value attr_96634 = c[0]; Value body3_96635 = c[1]; Value cut3_96636 = c[2]; 
return listed({glue({TX(13585), attr_96634, TX(13591), body3_96635, TX(13592)}), glue({TX(13593), cut3_96636, TX(13594)})});
}
// function 140233
Value w16524(const Call& c) { (void)c;     Value v2_97404 = c[0]; Value i_97405 = c[1]; 
return Value(std::floor((num(v2_97404) / num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_97405)))));
}
// function 140282
Value w16530(const Call& c) { (void)c;     Value a2_97422 = c[0]; Value b_97423 = c[1]; 
return Value(({ Value t234792 = get(b_97423, NM(78), SITE(148149)); (num(t234792) - num(get(a2_97422, NM(78), SITE(148150)))); }));
}
// function 140394
Value w16544(const Call& c) { (void)c;     Value a2_97449 = c[0]; Value b_97450 = c[1]; 
return Value(({ Value t234847 = get(b_97450, NM(138), SITE(148195)); (num(t234847) - num(get(a2_97449, NM(138), SITE(148196)))); }));
}
// stir 140621
Value w16568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97527 = c[0]; Value L3_97528 = c[1]; Value st4_97529 = c[2]; Value s2_97530 = c[3]; Value side7_97531 = c[4]; Value wind_97532 = c[5]; Value time_97533 = c[6]; 
Value C6_97534 = get(self, NM(2951), SITE(148374)); Value T5_97535 = get(self, NM(1468), SITE(148375)); Value W9_97536 = get(self, NM(4), SITE(148376)); Value here3_97537 = get(K_97527, NM(150), SITE(148377)); Value O2_97538 = get(self, NM(1020), SITE(148378)); Value D10_97539 = ({ const Value t235052[] = {W9_97536}; call(G.dustOf_1851, undefined, t235052, uint32_t(1)); });
(void)({ const Value t235053 = C6_97534; ({ const Value t235054[] = {self}; invoke(t235053, NM(1225), SITE(148379), t235054, uint32_t(1)); }); });
(void)({ const Value t235055 = D10_97539; ({ const Value t235056[] = {K_97527, get(O2_97538, NM(561), SITE(148380)), made(SHAPE(403), {s2_97530, ({ const Value t235057 = get(st4_97529, NM(187), SITE(148381)); truthy(t235057) ? t235057 : Value(0.0); }), Value((30.0 - num(side7_97531))), ({ const Value t235058 = get(st4_97529, NM(59), SITE(148382)); truthy(t235058) ? t235058 : Value(4.5); }), Value(less(({ const Value t235059 = get(st4_97529, NM(892), SITE(148383)); truthy(t235059) ? t235059 : Value(0.0); }), Value(0.4), 1)), get(K_97527, NM(357), SITE(148384)), ({ const Value t235060 = get(st4_97529, NM(146), SITE(148385)); truthy(t235060) ? t235060 : Value(0.0); })})}; invoke(t235055, NM(423), SITE(148386), t235056, uint32_t(3)); }); });
for (Walk t235061(get(D10_97539, NM(203), SITE(148387))); t235061.next();) { Value p_97544 = t235061.now();
{
if (equal(get(p_97544, NM(57), SITE(148388)), TX(860))) {
continue;
}
Value q2_97545 = ({ const Value t235062 = T5_97535; ({ const Value t235063[] = {get(p_97544, NM(113), SITE(148389)), Value(object())}; invoke(t235062, NM(54), SITE(148390), t235063, uint32_t(2)); }); }); double l_97546 = (30.0 - num(get(p_97544, NM(138), SITE(148391)))); Value x_97547 = ({ Value t235064 = get(q2_97545, NM(7), SITE(148392)); add(t235064, Value((std::cos(num(get(q2_97545, NM(125), SITE(148393)))) * l_97546))); }); Value z_97548 = ({ Value t235065 = get(q2_97545, NM(138), SITE(148394)); add(t235065, Value((std::sin(num(get(q2_97545, NM(125), SITE(148395)))) * l_97546))); }); double u_97549 = ({ Value t235066 = get(p_97544, NM(152), SITE(148396)); (num(t235066) / num(get(p_97544, NM(76), SITE(148397)))); });
if (truthy(get(p_97544, NM(1340), SITE(148398)))) {
(void)({ const Value t235067 = C6_97534; ({ const Value t235068[] = {x_97547, ({ Value t235069 = get(q2_97545, NM(8), SITE(148399)); add(t235069, get(p_97544, NM(202), SITE(148400))); }), z_97548, Value(Jmax(0.03, (num(get(p_97544, NM(157), SITE(148401))) * 1.5))), ({ const Value t235070 = K_97527; ({ const Value t235071[] = {get(p_97544, NM(193), SITE(148402)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t235070, NM(263), SITE(148403), t235071, uint32_t(3)); }); }), Value(0.95)}; invoke(t235067, NM(752), SITE(148404), t235068, uint32_t(6)); }); });
} else {
if (equal(get(p_97544, NM(57), SITE(148405)), TX(7386))) {
{
double deep4_97550 = ({ double t235074 = ({ double t235072 = (num(x_97547) - num(element(get(self, NM(846), SITE(148406)), 0.0))); (t235072 * num(element(get(self, NM(1733), SITE(148407)), 0.0))); }); (t235074 + ({ double t235073 = (num(z_97548) - num(element(get(self, NM(846), SITE(148408)), 2.0))); (t235073 * num(element(get(self, NM(1733), SITE(148409)), 2.0))); })); });
(void)({ const Value t235075 = C6_97534; ({ const Value t235076[] = {x_97547, ({ Value t235078 = get(q2_97545, NM(8), SITE(148410)); add(t235078, Value(({ Value t235077 = get(p_97544, NM(202), SITE(148411)); Jmax(num(t235077), (num(get(p_97544, NM(157), SITE(148412))) * 0.55)); }))); }), z_97548, Value((num(get(p_97544, NM(157), SITE(148413))) * 1.25)), get(p_97544, NM(193), SITE(148414)), Value(({ double t235084 = (({ Value t235079 = get(p_97544, NM(163), SITE(148415)); (num(t235079) * Jmin(1.0, (num(get(p_97544, NM(152), SITE(148416))) * 30.0))); }) * Jpow((1.0 - u_97549), 1.2)); (t235084 * (less(get(p_97544, NM(157), SITE(148417)), Value(0.9), 1) ? (0.3 + (0.7 * num(({ const Value t235080[] = {Value(((deep4_97550 - 5.0) / 14.0))}; call(G.clamp4_255, undefined, t235080, uint32_t(1)); })))) : ({ Value t235083 = ({ const Value t235081[] = {Value(((deep4_97550 - 0.9) / 0.9))}; call(G.clamp4_255, undefined, t235081, uint32_t(1)); }); (num(t235083) / Jmax(0.05, num(({ const Value t235082[] = {Value(((deep4_97550 - 0.6) / 2.4))}; call(G.clamp4_255, undefined, t235082, uint32_t(1)); })))); }))); }))}; invoke(t235075, NM(752), SITE(148418), t235076, uint32_t(6)); }); });
}
} else {
(void)({ const Value t235085 = C6_97534; ({ const Value t235086[] = {x_97547, ({ Value t235088 = ({ Value t235087 = get(q2_97545, NM(8), SITE(148419)); add(t235087, get(p_97544, NM(202), SITE(148420))); }); add(t235088, Value((num(get(p_97544, NM(157), SITE(148421))) * 0.4))); }), z_97548, Value((num(get(p_97544, NM(157), SITE(148422))) * 1.1)), get(p_97544, NM(193), SITE(148423)), Value((({ Value t235089 = get(p_97544, NM(163), SITE(148424)); (num(t235089) * Jmin(1.0, (num(get(p_97544, NM(152), SITE(148425))) * 14.0))); }) * Jpow((1.0 - u_97549), 1.3)))}; invoke(t235085, NM(752), SITE(148426), t235086, uint32_t(6)); }); });
}
}
}
}
for (Walk t235090(({ const Value t235092 = get(st4_97529, NM(3436), SITE(148427)); truthy(t235092) ? t235092 : Value(array()); })); t235090.next();) { const Value t235091 = listOf(t235090.now()); Value w_97551 = element(t235091, 0.0); Value q2_97552 = element(t235091, 1.0);
{
(void)({ const Value t235093 = w_97551; ({ const Value t235094[] = {self, q2_97552, L3_97528}; invoke(t235093, NM(289), SITE(148428), t235094, uint32_t(3)); }); });
(void)({ const Value t235095 = w_97551; ({ const Value t235096[] = {self, q2_97552, L3_97528}; invoke(t235095, NM(951), SITE(148429), t235096, uint32_t(3)); }); });
}
}
double wet7_97540 = ({ Value t235101 = ({ const Value t235097[] = {({ const Value t235098 = get(here3_97537, NM(519), SITE(148430)); truthy(t235098) ? t235098 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_258, undefined, t235097, uint32_t(3)); }); (num(t235101) * (1.0 - num(({ const Value t235099[] = {({ const Value t235100 = get(here3_97537, NM(2983), SITE(148431)); truthy(t235100) ? t235100 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_258, undefined, t235099, uint32_t(3)); })))); }); Value snow2_97541 = ({ const Value t235102[] = {({ const Value t235103 = get(here3_97537, NM(2983), SITE(148432)); truthy(t235103) ? t235103 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_258, undefined, t235102, uint32_t(3)); }); Value sand3_97542 = ({ const Value t235104 = get(here3_97537, NM(709), SITE(148433)); truthy(t235104) ? t235104 : Value(0.0); }); double much2_97543 = (truthy(({ const Value t235105 = get(here3_97537, NM(481), SITE(148434)); truthy(t235105) ? t235105 : get(here3_97537, NM(278), SITE(148435)); })) ? (0.2 * wet7_97540) : Jmax(Jmax(wet7_97540, num(snow2_97541)), (0.7 * num(sand3_97542))));
if ((much2_97543 > 0.04)) {
{
Value col_97553 = ((less(snow2_97541, Value(wet7_97540), 3) && less(snow2_97541, sand3_97542, 3)) ? ({ const Value t235106 = K_97527; ({ const Value t235107[] = {get(L3_97528, NM(302), SITE(148436)), ({ const Value t235108 = L3_97528; ({ const Value t235109[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t235108, NM(296), SITE(148437), t235109, uint32_t(1)); }); }), Value(0.6)}; invoke(t235106, NM(263), SITE(148438), t235107, uint32_t(3)); }); }) : (less(sand3_97542, Value(wet7_97540), 1) ? ({ const Value t235110 = L3_97528; ({ const Value t235111[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t235110, NM(296), SITE(148439), t235111, uint32_t(1)); }); }) : ({ const Value t235112 = K_97527; ({ const Value t235113[] = {get(L3_97528, NM(302), SITE(148440)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L3_97528, NM(292), SITE(148441))))))}; invoke(t235112, NM(263), SITE(148442), t235113, uint32_t(3)); }); })));
for (Walk t235114((truthy(get(O2_97538, NM(886), SITE(148446))) ? ({ Arr* t235115 = array(2); spread(t235115, get(O2_97538, NM(203), SITE(148443))); t235115->push(get(O2_97538, NM(886), SITE(148444))); Value{t235115}; }) : get(O2_97538, NM(203), SITE(148445)))); t235114.next();) { Value q2_97554 = t235114.now();
{
Value o_97555 = get(q2_97554, NM(142), SITE(148447)); Value v_97556 = (truthy(o_97555) ? Value(({ Value t235116 = get(o_97555, NM(187), SITE(148448)); (num(t235116) * num(get(o_97555, NM(144), SITE(148449)))); })) : ({ const Value t235117 = get(st4_97529, NM(187), SITE(148450)); truthy(t235117) ? t235117 : Value(0.0); }));
if (truthy(({ const bool t235121 = (((std::fabs(num(v_97556)) < 6.0) || less(get(q2_97554, NM(247), SITE(148451)), Value(190.0), 1)) || less(get(q2_97554, NM(247), SITE(148452)), Value((-30.0)), 0)); t235121 ? Value(t235121) : ({ Value t235119; t235119 = ({ const Value t235120 = o_97555; if (t235120.none()) goto L235118; get(t235120, NM(552), SITE(148453)); }); L235118: t235119; }); }))) {
continue;
}
Value big3_97557 = ({ const Value t235122 = o_97555; !truthy(t235122) ? t235122 : Value(less(get(get(q2_97554, NM(253), SITE(148454)), NM(202), SITE(148455)), Value(2.3), 1)); });
(void)({ const Value t235123 = C6_97534; ({ const Value t235124[] = {Value(0.0), listed({get(q2_97554, NM(7), SITE(148456)), get(q2_97554, NM(8), SITE(148457)), get(q2_97554, NM(138), SITE(148458))}), listed({Value((std::sin(num(get(({ const Value t235125 = T5_97535; ({ const Value t235126[] = {add(s2_97530, get(q2_97554, NM(247), SITE(148459))), Value(object())}; invoke(t235125, NM(54), SITE(148460), t235126, uint32_t(2)); }); }), NM(125), SITE(148461)))) * num(v_97556))), Value(0.0), Value(((-std::cos(num(get(({ const Value t235127 = T5_97535; ({ const Value t235128[] = {add(s2_97530, get(q2_97554, NM(247), SITE(148462))), Value(object())}; invoke(t235127, NM(54), SITE(148463), t235128, uint32_t(2)); }); }), NM(125), SITE(148464))))) * num(v_97556)))}), made(SHAPE(2239), {get(get(q2_97554, NM(253), SITE(148465)), NM(59), SITE(148466)), get(get(q2_97554, NM(253), SITE(148467)), NM(4), SITE(148468)), Value(({ double t235130 = (much2_97543 * num(({ const Value t235129[] = {Value(std::fabs(num(v_97556))), Value(7.0), Value(26.0)}; call(G.ease_258, undefined, t235129, uint32_t(3)); }))); (t235130 * (truthy(o_97555) ? 1.0 : 0.55)); })), col_97553, time_97533, wind_97532, Value((truthy(big3_97557) ? 2.1 : (truthy(o_97555) ? 0.85 : 0.5))), Value((truthy(o_97555) ? ({ double t235131 = Jmod(double(i32(num(get(o_97555, NM(50), SITE(148469)))) | i32(0.0)), 97.0); (t235131 + (num(get(q2_97554, NM(145), SITE(148470))) * 7.0)); }) : 3.0))})}; invoke(t235123, NM(1493), SITE(148471), t235124, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t235132 = self; ({ const Value t235133[] = {TX(13636), Value(function(w16569, "", 0, {C6_97534, K_97527, L3_97528, s2_97530, time_97533, self}, 2))}; invoke(t235132, NM(327), SITE(148472), t235133, uint32_t(2)); }); });
(void)({ const Value t235134 = C6_97534; ({ const Value t235135[] = {get(self, NM(338), SITE(148473))}; invoke(t235134, NM(333), SITE(148474), t235135, uint32_t(1)); }); });
return undefined;
}
// wipe 144560
Value w16902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t239617 = 0.0; set(self, NM(1), Value(t239617), SITE(151322)); t239617; });
(void)({ const Value t239618 = get(self, NM(1334), SITE(151323)); ({ const Value t239619[] = {Value(0.0)}; invoke(t239618, NM(181), SITE(151324), t239619, uint32_t(1)); }); });
(void)({ const Value t239620 = get(self, NM(1887), SITE(151325)); invoke(t239620, NM(198), SITE(151326), nullptr, uint32_t(0)); });
return undefined;
}
// x0 144600
Value w16907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t239688 = ({ Value t239686 = ({ Value t239685 = get(self, NM(575), SITE(151410)); add(t239685, get(self, NM(266), SITE(151411))); }); add(t239686, (truthy(get(self, NM(2171), SITE(151414))) ? get(get(self, NM(2171), SITE(151412)), NM(1483), SITE(151413)) : Value(0.0))); }); (num(t239688) - num((truthy(get(get(self, NM(3231), SITE(151422)), NM(812), SITE(151423))) ? ({ const Value t239687[] = {get(get(self, NM(3231), SITE(151415)), NM(486), SITE(151416)), get(get(self, NM(3231), SITE(151417)), NM(575), SITE(151418)), get(self, NM(1044), SITE(151419))}; call(G.mix13_4614, undefined, t239687, uint32_t(3)); }) : get(get(self, NM(3231), SITE(151420)), NM(575), SITE(151421))))); }));
}
// swapped 145648
Value w16968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99573 = c[0]; Value ox_99574 = c[1]; Value y_99575 = c[2]; Value k_99576 = c[3]; Value o_99577 = c[4]; Value look7_99578 = c[5]; 
Value room8_99579 = ({ const Value t241591 = look7_99578; !truthy(t241591) ? t241591 : Value(isIn(TX(13927), look7_99578)); });
if (truthy(({ const Value t241595 = room8_99579; !truthy(t241595) ? t241595 : ({ const Value t241594 = ({ const Value t241592 = get(look7_99578, NM(1155), SITE(153006)); truthy(t241592) ? t241592 : get(self, NM(583), SITE(153007)); }); truthy(t241594) ? t241594 : ({ const Value t241593[] = {get(self, NM(949), SITE(153008))}; call(G.doomed_1840, undefined, t241593, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t241599 = get(self, NM(949), SITE(153009)); f1879(x_99573, t241599, ox_99574, y_99575, k_99576, made(SHAPE(2281), {get(o_99577, NM(189), SITE(153010)), Value(less(({ const Value t241596 = get(get(self, NM(979), SITE(153011)), NM(0), SITE(153012)); truthy(t241596) ? t241596 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t241597 = global(NM(1071), SITE(153013)); invoke(t241597, NM(979), SITE(153014), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1062), SITE(153015)), (truthy(room8_99579) ? ({ const Value t241598 = get(self, NM(1314), SITE(153016)); truthy(t241598) ? t241598 : Value(0.0); }) : Value(0.0)), get(self, NM(3582), SITE(153017))})); });
return undefined;
}
// X 145981
Value f16994(Value m3_99815, Value ox_99786, Value k_99788) { 
return add(ox_99786, Value((num(m3_99815) * num(k_99788))));
}
// rand 146357
Value w17019(const Call& c) { (void)c;     Value n3_99959 = c[0]; 
double s2_99960 = (std::sin(((num(n3_99959) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_99960 - std::floor(s2_99960)));
}
// ease11 147354
Value w17104(const Call& c) { (void)c;     Value x_100554 = c[0]; 
return Value(({ double t244026 = (num(x_100554) * num(x_100554)); (t244026 * (3.0 - (2.0 * num(x_100554)))); }));
}
// use 148183
Value w17186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_100907 = c[0]; 
if (!truthy(({ const Value t245267 = get(G.D8_4746, NM(75), SITE(156485)); ({ const Value t245268[] = {Value(function(w17187, "", 1, {id_100907}, 2))}; invoke(t245267, NM(56), SITE(156486), t245268, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t245269 = id_100907; set(G.D8_4746, NM(979), t245269, SITE(156487)); t245269; });
(void)({ Value t245272 = get(self, NM(979), SITE(156490)); ({ const Value t245271 = ({ const Value t245270 = global(NM(540), SITE(156488)); invoke(t245270, NM(979), SITE(156489), nullptr, uint32_t(0)); }); set(t245272, NM(54), t245271, SITE(156491)); t245271; }); });
return ({ const Value t245273 = self; invoke(t245273, NM(35), SITE(156492), nullptr, uint32_t(0)); });
}
// open 148465
Value w17220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100986 = c[0]; 
(void)({ const Value t245498 = i_100986; set(self, NM(140), t245498, SITE(156721)); t245498; });
const Value t245499 = get(self, NM(3625), SITE(156722)); needObject(t245499); Value cars6_100987 = get(t245499, NM(1427), SITE(156723)); Value best2_100988 = get(t245499, NM(2083), SITE(156724));
Value by3_100989 = ({ const Value t245500 = get(get(self, NM(3625), SITE(156725)), NM(1552), SITE(156726)); ({ const Value t245501[] = {TX(14026), TX(2792)}; invoke(t245500, NM(196), SITE(156727), t245501, uint32_t(2)); }); });
(void)({ Value t245517 = get(self, NM(75), SITE(156734)); ({ const Value t245516 = ({ Value t245515 = glue({TX(14034), ({ const Value t245504 = ({ const Value t245502 = G.SORTS_4734; ({ const Value t245503[] = {Value(function(w17221, "", 1, {by3_100989}, 2))}; invoke(t245502, NM(16), SITE(156728), t245503, uint32_t(1)); }); }); ({ const Value t245505[] = {TX(2)}; invoke(t245504, NM(17), SITE(156729), t245505, uint32_t(1)); }); }), TX(2778)}); add(t245515, ({ const Value t245513 = ({ const Value t245511 = f5094(({ const Value t245510 = ({ Value t245507; t245507 = ({ const Value t245508 = get(self, NM(3625), SITE(156730)); const Value t245509 = get(t245508, NM(75), SITE(156731)); if (t245509.none()) goto L245506; call(t245509, t245508, nullptr, uint32_t(0)); }); L245506: t245507; }); truthy(t245510) ? t245510 : cars6_100987; }), by3_100989); ({ const Value t245512[] = {Value(function(w17222, "", 1, {best2_100988, i_100986, self}, 2))}; invoke(t245511, NM(16), SITE(156732), t245512, uint32_t(1)); }); }); ({ const Value t245514[] = {TX(2)}; invoke(t245513, NM(17), SITE(156733), t245514, uint32_t(1)); }); })); }); set(t245517, NM(82), t245516, SITE(156735)); t245516; }); });
(void)({ const Value t245520 = ({ const Value t245518 = get(self, NM(75), SITE(156736)); ({ const Value t245519[] = {TX(14035)}; invoke(t245518, NM(2439), SITE(156737), t245519, uint32_t(1)); }); }); ({ const Value t245521[] = {Value(function(w17224, "", 1, {i_100986}, 2))}; invoke(t245520, NM(21), SITE(156738), t245521, uint32_t(1)); }); });
(void)({ const Value t245522 = G.U_21; ({ const Value t245523[] = {null, element(cars6_100987, i_100986)}; invoke(t245522, NM(199), SITE(156739), t245523, uint32_t(2)); }); });
(void)({ Value t245525; t245525 = ({ const Value t245528 = ({ const Value t245526 = get(self, NM(75), SITE(156740)); ({ const Value t245527[] = {TX(14036)}; invoke(t245526, NM(2436), SITE(156741), t245527, uint32_t(1)); }); }); if (t245528.none()) goto L245524; ({ const Value t245529[] = {made(SHAPE(2331), {TX(14037), TX(11)})}; invoke(t245528, NM(3656), SITE(156742), t245529, uint32_t(1)); }); }); L245524: t245525; });
Value c2_100990 = element(cars6_100987, i_100986); Value s2_100991 = get(c2_100990, NM(1206), SITE(156743)); Value t_100992 = ({ const Value t245532 = ({ const Value t245530 = get(self, NM(3625), SITE(156744)); ({ const Value t245531[] = {i_100986}; invoke(t245530, NM(3657), SITE(156745), t245531, uint32_t(1)); }); }); set(self, NM(152), t245532, SITE(156746)); t245532; }); Value b_100993 = ({ const Value t245533[] = {i_100986}; call(best2_100988, undefined, t245533, uint32_t(1)); }); bool na_100994 = equal(get(s2_100991, NM(2097), SITE(156747)), TX(975));
Value open11_100995 = get(get(get(get(self, NM(3625), SITE(156748)), NM(3649), SITE(156749)), NM(2395), SITE(156750)), NM(2193), SITE(156751)); Value fuel2_100996 = get(get(get(get(self, NM(3625), SITE(156752)), NM(3649), SITE(156753)), NM(2395), SITE(156754)), NM(467), SITE(156755));
(void)({ Value t245600 = get(self, NM(112), SITE(156828)); ({ const Value t245599 = glue({TX(14038), ({ const Value t245536 = ({ const Value t245534 = element(G.PAINTS_1500, i_100986); ({ const Value t245535[] = {Value(function(w17226, "", 2, {i_100986}, 2))}; invoke(t245534, NM(16), SITE(156756), t245535, uint32_t(1)); }); }); ({ const Value t245537[] = {TX(2)}; invoke(t245536, NM(17), SITE(156757), t245537, uint32_t(1)); }); }), TX(14039), ({ const Value t245538[] = {get(({ const Value t245539[] = {i_100986}; call(G.worn_1512, undefined, t245539, uint32_t(1)); }), NM(145), SITE(156758))}; call(G.h_4755, undefined, t245538, uint32_t(1)); }), TX(14040), ({ const Value t245540[] = {({ const Value t245541[] = {c2_100990}; call(G.called_4754, undefined, t245541, uint32_t(1)); })}; call(G.h_4755, undefined, t245540, uint32_t(1)); }), TX(14041), ({ const Value t245542[] = {({ const Value t245543[] = {c2_100990}; call(G.called_4754, undefined, t245543, uint32_t(1)); })}; call(G.h_4755, undefined, t245542, uint32_t(1)); }), TX(14042), (truthy(({ const Value t245545[] = {i_100986}; call(G.own7_4753, undefined, t245545, uint32_t(1)); })) ? glue({TX(14043), ({ const Value t245544[] = {get(s2_100991, NM(65), SITE(156759))}; call(G.h_4755, undefined, t245544, uint32_t(1)); }), TX(14044)}) : TX(2)), ({ const Value t245546[] = {get(s2_100991, NM(1906), SITE(156760))}; call(G.h_4755, undefined, t245546, uint32_t(1)); }), TX(2733), (truthy(({ const Value t245547[] = {i_100986}; call(G.has7_4725, undefined, t245547, uint32_t(1)); })) ? TX(14045) : TX(2)), TX(14046), ({ const Value t245548 = G.U_21; ({ const Value t245549[] = {TX(2753), get(c2_100990, NM(1916), SITE(156761))}; invoke(t245548, NM(78), SITE(156762), t245549, uint32_t(2)); }); }), TX(14047), ({ const Value t245550 = G.U_21; ({ const Value t245551[] = {TX(2765), get(s2_100991, NM(2508), SITE(156763))}; invoke(t245550, NM(78), SITE(156764), t245551, uint32_t(2)); }); }), TX(14048), get(({ Value t245552 = G.DIST2_24; element(t245552, get(get(get(self, NM(3625), SITE(156765)), NM(3649), SITE(156766)), NM(1370), SITE(156767))); }), NM(65), SITE(156768)), TX(2785), ({ const Value t245554 = get(({ Value t245553 = get(c2_100990, NM(1370), SITE(156769)); element(t245553, get(get(get(self, NM(3625), SITE(156770)), NM(3649), SITE(156771)), NM(1370), SITE(156772))); }), NM(1935), SITE(156773)); ({ const Value t245555[] = {Value(2.0)}; invoke(t245554, NM(194), SITE(156774), t245555, uint32_t(1)); }); }), TX(14049), (truthy(b_100993) ? add(({ const Value t245556 = get(b_100993, NM(2128), SITE(156775)); ({ const Value t245557[] = {Value(2.0)}; invoke(t245556, NM(194), SITE(156776), t245557, uint32_t(1)); }); }), TX(2767)) : TX(14050)), TX(14051), (truthy(open11_100995) ? TX(2) : glue({TX(14052)})), TX(14053), (na_100994 ? TX(2) : f17225(TX(4982), (equal(get(s2_100991, NM(2097), SITE(156777)), TX(2810)) ? TX(14054) : TX(14055)), 0.6, Value(1.8), 0.01, TX(14056), open11_100995)), TX(14057), f17225(TX(4594), TX(14058), 0.0, Value(0.8), 0.05, TX(14059), open11_100995), TX(14057), f17225(TX(14060), TX(14061), 0.9, Value(1.2), 0.01, TX(14062), open11_100995), TX(14057), (!truthy(fuel2_100996) ? TX(2) : ({ Value t245563 = get(({ const Value t245558[] = {s2_100991}; call(G.tankOf_27, undefined, t245558, uint32_t(1)); }), NM(250), SITE(156778)); f17225(TX(41), TX(14063), 0.1, t245563, 0.1, glue({(!equal(({ const Value t245561 = G.U_21; ({ const Value t245562[] = {TX(5069)}; invoke(t245561, NM(65), SITE(156780), t245562, uint32_t(1)); }); }), TX(1982)) ? glue({TX(14064), (equal(({ const Value t245559 = G.U_21; ({ const Value t245560[] = {TX(2765)}; invoke(t245559, NM(65), SITE(156779), t245560, uint32_t(1)); }); }), TX(9005)) ? TX(14065) : TX(14066))}) : TX(14067)), TX(14068)}), open11_100995); })), TX(14057), f17225(TX(2245), TX(14069), 0.1, Value(0.8), 0.01, TX(14070), open11_100995), TX(14057), (truthy(get(s2_100991, NM(967), SITE(156786))) ? TX(2) : glue({TX(14071), get(f4979(({ const Value t245564 = G.TYRES_4756; ({ const Value t245565[] = {Value(function(w17227, "", 2, {}, 2))}; invoke(t245564, NM(16), SITE(156781), t245565, uint32_t(1)); }); }), undefined), NM(22), SITE(156782)), TX(4876), ({ const Value t245568 = ({ const Value t245566 = G.TYRES_4756; ({ const Value t245567[] = {Value(function(w17228, "", 2, {t_100992, open11_100995}, 2))}; invoke(t245566, NM(16), SITE(156783), t245567, uint32_t(1)); }); }); ({ const Value t245569[] = {TX(2)}; invoke(t245568, NM(17), SITE(156784), t245569, uint32_t(1)); }); }), TX(14072), element(({ Value t245571 = G.TYRES_4756; element(t245571, ({ const Value t245570 = get(t_100992, NM(793), SITE(156785)); truthy(t245570) ? t245570 : Value(0.0); })); }), 1.0), TX(14073), f17225(TX(4609), TX(14074), 0.7, Value(1.5), 0.05, TX(14075), open11_100995)})), TX(14076), (truthy(open11_100995) ? TX(14077) : TX(2)), (truthy(({ const Value t245572 = get(self, NM(3625), SITE(156787)); invoke(t245572, NM(3658), SITE(156788), nullptr, uint32_t(0)); })) ? TX(14078) : TX(2)), TX(14079), f17225(TX(4610), TX(14080), 0.6, Value(1.8), 0.01, TX(14081), open11_100995), ({ const Value t245575 = ({ const Value t245573 = get(s2_100991, NM(1939), SITE(156789)); ({ const Value t245574[] = {Value(function(w17229, "", 2, {open11_100995}, 2))}; invoke(t245573, NM(16), SITE(156790), t245574, uint32_t(1)); }); }); ({ const Value t245576[] = {TX(2)}; invoke(t245575, NM(17), SITE(156791), t245576, uint32_t(1)); }); }), TX(14082), ({ const Value t245577 = G.U_21; ({ const Value t245578[] = {TX(2765), get(s2_100991, NM(2508), SITE(156792))}; invoke(t245577, NM(78), SITE(156793), t245578, uint32_t(2)); }); }), TX(14048), get(({ Value t245579 = G.DIST2_24; element(t245579, get(get(get(self, NM(3625), SITE(156794)), NM(3649), SITE(156795)), NM(1370), SITE(156796))); }), NM(65), SITE(156797)), TX(2785), ({ const Value t245581 = get(({ Value t245580 = get(c2_100990, NM(1370), SITE(156798)); element(t245580, get(get(get(self, NM(3625), SITE(156799)), NM(3649), SITE(156800)), NM(1370), SITE(156801))); }), NM(1935), SITE(156802)); ({ const Value t245582[] = {Value(3.0)}; invoke(t245581, NM(194), SITE(156803), t245582, uint32_t(1)); }); }), TX(14083), ({ const Value t245583 = G.U_21; ({ const Value t245584[] = {get(({ Value t245585 = get(c2_100990, NM(1370), SITE(156804)); element(t245585, get(get(get(self, NM(3625), SITE(156805)), NM(3649), SITE(156806)), NM(1370), SITE(156807))); }), NM(1936), SITE(156808))}; invoke(t245583, NM(187), SITE(156809), t245584, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(145), SITE(156810)), TX(14084), ({ const Value t245586 = get(self, NM(3625), SITE(156811)); invoke(t245586, NM(3659), SITE(156812), nullptr, uint32_t(0)); }), TX(2785), (truthy(b_100993) ? ({ Value t245592 = add(({ Value t245591 = add(({ const Value t245587 = get(b_100993, NM(2128), SITE(156813)); ({ const Value t245588[] = {Value(3.0)}; invoke(t245587, NM(194), SITE(156814), t245588, uint32_t(1)); }); }), TX(14083)); add(t245591, ({ const Value t245589 = G.U_21; ({ const Value t245590[] = {get(b_100993, NM(1936), SITE(156815))}; invoke(t245589, NM(187), SITE(156816), t245590, uint32_t(1)); }); })); }), TX(231)); add(t245592, get(G.U_21, NM(145), SITE(156817))); }) : TX(14050)), TX(14085), ({ const Value t245593 = G.U_21; ({ const Value t245594[] = {TX(2527), get(({ Value t245595 = get(c2_100990, NM(1370), SITE(156818)); element(t245595, get(get(get(self, NM(3625), SITE(156819)), NM(3649), SITE(156820)), NM(1370), SITE(156821))); }), NM(1937), SITE(156822))}; invoke(t245593, NM(78), SITE(156823), t245594, uint32_t(2)); }); }), TX(14086), (truthy(get(c2_100990, NM(2457), SITE(156827))) ? ({ Value t245598 = add(add(TX(14087), ({ const Value t245596 = G.U_21; ({ const Value t245597[] = {get(c2_100990, NM(2457), SITE(156824))}; invoke(t245596, NM(187), SITE(156825), t245597, uint32_t(1)); }); })), TX(231)); add(t245598, get(G.U_21, NM(145), SITE(156826))); }) : TX(237)), TX(14088), f5089(i_100986)}); set(t245600, NM(82), t245599, SITE(156829)); t245599; }); });
(void)({ const Value t245601 = self; invoke(t245601, NM(114), SITE(156830), nullptr, uint32_t(0)); });
{
Value t2_101018 = ({ const Value t245602 = get(self, NM(112), SITE(156831)); ({ const Value t245603[] = {TX(14029)}; invoke(t245602, NM(2436), SITE(156832), t245603, uint32_t(1)); }); });
Box* was_101019 = box(({ Value t245604 = add(get(t2_101018, NM(3614), SITE(156833)), TX(2576)); add(t245604, get(t2_101018, NM(3660), SITE(156834))); }));
(void)({ Value t245606; t245606 = ({ const Value t245607 = get(self, NM(846), SITE(156835)); if (t245607.none()) goto L245605; invoke(t245607, NM(3661), SITE(156836), nullptr, uint32_t(0)); }); L245605: t245606; });
(void)({ const Value t245609 = ({ const Value t245608[] = {Value(function(w17230, "", 0, {t2_101018, Value(reinterpret_cast<uint64_t>(was_101019), 0), self}, 2))}; construct(global(NM(2527), SITE(156837)), t245608, uint32_t(1)); }); set(self, NM(846), t245609, SITE(156838)); t245609; });
(void)({ const Value t245610 = get(self, NM(846), SITE(156839)); ({ const Value t245611[] = {t2_101018}; invoke(t245610, NM(2528), SITE(156840), t245611, uint32_t(1)); }); });
}
(void)({ const Value t245615 = ({ const Value t245612[] = {({ const Value t245613 = get(self, NM(112), SITE(156841)); ({ const Value t245614[] = {TX(14089)}; invoke(t245613, NM(2436), SITE(156842), t245614, uint32_t(1)); }); })}; construct(G.Curve_114, t245612, uint32_t(1)); }); set(self, NM(512), t245615, SITE(156843)); t245615; });
(void)({ const Value t245619 = ({ const Value t245616[] = {({ const Value t245617 = get(self, NM(112), SITE(156844)); ({ const Value t245618[] = {TX(14090)}; invoke(t245617, NM(2436), SITE(156845), t245618, uint32_t(1)); }); })}; construct(G.Gears_115, t245616, uint32_t(1)); }); set(self, NM(2382), t245619, SITE(156846)); t245619; });
(void)({ Value t245621 = get(get(self, NM(2382), SITE(156847)), NM(78), SITE(156848)); ({ const Value t245620 = Value(function(w17231, "", 0, {self}, 2)); set(t245621, NM(2526), t245620, SITE(156849)); t245620; }); });
(void)({ const Value t245624 = ({ const Value t245622 = get(self, NM(112), SITE(156850)); ({ const Value t245623[] = {TX(14091)}; invoke(t245622, NM(2439), SITE(156851), t245623, uint32_t(1)); }); }); ({ const Value t245625[] = {Value(function(w17232, "", 1, {t_100992, self}, 2))}; invoke(t245624, NM(21), SITE(156852), t245625, uint32_t(1)); }); });
(void)({ Value t245627 = get(self, NM(112), SITE(156853)); ({ const Value t245626 = Value(function(w17234, "", 1, {i_100986, t_100992, self}, 2)); set(t245627, NM(3645), t245626, SITE(156854)); t245626; }); });
(void)({ const Value t245628 = self; invoke(t245628, NM(3650), SITE(156855), nullptr, uint32_t(0)); });
(void)({ const Value t245629 = self; ({ const Value t245630[] = {i_100986, t_100992}; invoke(t245629, NM(2000), SITE(156856), t245630, uint32_t(2)); }); });
return undefined;
}
// paved2 148666
Value w17253(const Call& c) { (void)c;     Value t245897 = c[0]; if (t245897.undef()) t245897 = Value(object()); Value o_101081 = t245897; 
return ({ Obj* t245898 = object(9); t245898->put(NM(913), Value(0.0)); t245898->put(NM(319), Value(0.0)); t245898->put(NM(3674), Value((-1.0))); t245898->put(NM(1934), Value(1000000000.0)); t245898->put(NM(686), Value(1.0)); t245898->put(NM(1933), Value(0.0)); t245898->put(NM(445), Value(1.0)); t245898->put(NM(213), TX(2)); copyInto(t245898, o_101081); Value{t245898}; });
}
// function 149590
Value w17331(const Call& c) { (void)c;     Value a2_101319 = c[0]; Value b_101320 = c[1]; 
return Value(({ const double t246993 = ({ Value t246991 = get(a2_101319, NM(3708), SITE(158180)); (num(t246991) - num(get(b_101320, NM(3708), SITE(158181)))); }); truthy(t246993) ? t246993 : ({ Value t246992 = get(a2_101319, NM(533), SITE(158182)); (num(t246992) - num(get(b_101320, NM(533), SITE(158183)))); }); }));
}
// function 149974
Value w17407(const Call& c) { Globals& G = *now_; (void)c;     Value e_101492 = c[0]; 
return Value((({ double t247743 = ({ double t247741 = ({ Value t247738 = ({ const Value t247736[] = {e_101492, TX(1964), TX(7440)}; call(G.at13_4799, undefined, t247736, uint32_t(3)); }); (num(t247738) * num(({ Value t247737 = get(e_101492, NM(351), SITE(158793)); add(t247737, Value((0.4 * num(get(e_101492, NM(3763), SITE(158794)))))); }))); }); (t247741 * num(({ const Value t247739 = e_101492; ({ const Value t247740[] = {Value(112.0), Value(240.0)}; invoke(t247739, NM(421), SITE(158795), t247740, uint32_t(2)); }); }))); }); (t247743 * num(({ const Value t247742[] = {get(e_101492, NM(134), SITE(158796)), Value(10.0), Value(15.0)}; call(G.up3_4797, undefined, t247742, uint32_t(3)); }))); }) * 1.3));
}
// function 150050
Value w17477(const Call& c) { (void)c;     Value e_101562 = c[0]; 
return Value((({ Value t248207 = ({ Value t248205 = ({ const Value t248201 = e_101562; ({ const Value t248202[] = {TX(8381)}; invoke(t248201, NM(54), SITE(159022), t248202, uint32_t(1)); }); }); add(t248205, Value((0.4 * num(({ const Value t248203 = e_101562; ({ const Value t248204[] = {TX(214)}; invoke(t248203, NM(54), SITE(159023), t248204, uint32_t(1)); }); }))))); }); (num(t248207) * num(({ Value t248206 = get(e_101562, NM(351), SITE(159024)); add(t248206, Value((0.7 * num(get(e_101562, NM(3763), SITE(159025)))))); }))); }) * 0.7));
}
// function 150258
Value w17621(const Call& c) { (void)c;     Value e_101714 = c[0]; 
return Value((({ double t249099 = ({ Value t249096 = get(e_101714, NM(1654), SITE(159427)); (num(t249096) * num(({ Value t249095 = ({ Value t249094 = get(e_101714, NM(351), SITE(159428)); add(t249094, get(e_101714, NM(3763), SITE(159429))); }); add(t249095, Value((0.3 * num(get(e_101714, NM(292), SITE(159430)))))); }))); }); (t249099 * num(({ const Value t249097 = e_101714; ({ const Value t249098[] = {Value(120.0), Value(190.0)}; invoke(t249097, NM(421), SITE(159431), t249098, uint32_t(2)); }); }))); }) * 1.6));
}
// function 150264
Value w17627(const Call& c) { (void)c;     Value e_101720 = c[0]; 
return Value(({ double t249152 = ({ double t249149 = ({ bool t249146 = less(get(e_101720, NM(202), SITE(159456)), Value(1750.0), 1); (double(t249146) * num(({ const Value t249144 = e_101720; ({ const Value t249145[] = {TX(14198)}; invoke(t249144, NM(54), SITE(159457), t249145, uint32_t(1)); }); }))); }); (t249149 * num(({ const Value t249147 = e_101720; ({ const Value t249148[] = {Value(0.0), Value(5.0)}; invoke(t249147, NM(404), SITE(159458), t249148, uint32_t(2)); }); }))); }); (t249152 * num(({ const Value t249150 = e_101720; ({ const Value t249151[] = {Value(105.0), Value(205.0)}; invoke(t249150, NM(421), SITE(159459), t249151, uint32_t(2)); }); }))); }));
}
// function 150296
Value w17656(const Call& c) { (void)c;     Value e_101749 = c[0]; 
return Value(({ double t249367 = ({ double t249366 = ({ Value t249363 = ({ const Value t249359 = e_101749; ({ const Value t249360[] = {TX(97), TX(1991), TX(1838)}; invoke(t249359, NM(54), SITE(159575), t249360, uint32_t(3)); }); }); (num(t249363) * (truthy(({ const Value t249361 = e_101749; ({ const Value t249362[] = {TX(1835)}; invoke(t249361, NM(54), SITE(159576), t249362, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t249366 * num(({ const Value t249364 = e_101749; ({ const Value t249365[] = {Value(1.0), Value(6.0)}; invoke(t249364, NM(404), SITE(159577), t249365, uint32_t(2)); }); }))); }); (t249367 * (truthy(get(e_101749, NM(1794), SITE(159578))) ? 0.9 : 1.1)); }));
}
// function 150321
Value w17680(const Call& c) { (void)c;     Value e_101773 = c[0]; 
return Value((({ Value t249505 = ({ const Value t249501 = e_101773; ({ const Value t249502[] = {TX(3416), TX(214), TX(61)}; invoke(t249501, NM(54), SITE(159658), t249502, uint32_t(3)); }); }); (num(t249505) * num(({ const Value t249503 = e_101773; ({ const Value t249504[] = {Value((-1.0)), Value(3.0)}; invoke(t249503, NM(404), SITE(159659), t249504, uint32_t(2)); }); }))); }) * 0.9));
}
// call 150646
Value w17779(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_101956 = c[0]; Value t250466 = c[1]; if (t250466.undef()) t250466 = Value(false); Value forced_101957 = t250466; 
Value t_101958 = get(self, NM(152), SITE(160363)); Value m3_101959 = element(get(r_101956, NM(560), SITE(160364)), 7.0); Value e_101960 = get(self, NM(246), SITE(160365));
if ((!truthy(forced_101957) && less(({ const Value t250467 = self; ({ const Value t250468[] = {get(r_101956, NM(187), SITE(160366))}; invoke(t250467, NM(1966), SITE(160367), t250468, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t250469 = 0.0; set(r_101956, NM(145), Value(t250469), SITE(160368)); t250469; });
(void)({ const Value t250470 = add(t_101958, Value(20.0)); set(r_101956, NM(525), t250470, SITE(160369)); t250470; });
return undefined;
}
}
if (((((!truthy(forced_101957) && less(t_101958, ({ const Value t250471 = get(self, NM(2179), SITE(160370)); !t250471.none() ? t250471 : Value(0.0); }), 0)) && !truthy(({ const Value t250472 = get(m3_101959, NM(3544), SITE(160371)); !truthy(t250472) ? t250472 : Value(less(get(r_101956, NM(145), SITE(160372)), Value(0.0), 1)); }))) && ({ Value t250473 = get(r_101956, NM(2969), SITE(160373)); !equal(t250473, get(self, NM(2179), SITE(160374))); })) && ({ ({ const Value t250474 = get(self, NM(2179), SITE(160375)); set(r_101956, NM(2969), t250474, SITE(160376)); t250474; }); (less(({ const Value t250475 = self; invoke(t250475, NM(1305), SITE(160377), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t250478 = ({ Value t250477 = get(self, NM(2179), SITE(160378)); add(t250477, Value((7.0 * Jpow(num(({ const Value t250476 = self; invoke(t250476, NM(1305), SITE(160379), nullptr, uint32_t(0)); })), 2.0)))); }); set(r_101956, NM(525), t250478, SITE(160380)); t250478; });
return undefined;
}
}
Value L3_101961 = ({ const Value t250481 = ({ const Value t250479 = self; ({ const Value t250480[] = {get(r_101956, NM(187), SITE(160381))}; invoke(t250479, NM(2886), SITE(160382), t250480, uint32_t(1)); }); }); ({ const Value t250482[] = {Value(function(w17780, "", 1, {r_101956}, 2))}; invoke(t250481, NM(53), SITE(160383), t250482, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_101961, SITE(160384)))) {
{
(void)({ const Value t250483 = add(t_101958, Value(99.0)); set(r_101956, NM(525), t250483, SITE(160385)); t250483; });
return undefined;
}
}
Value on13_101962 = ({ const Value t250484 = get(self, NM(142), SITE(160386)); invoke(t250484, NM(3788), SITE(160387), nullptr, uint32_t(0)); }); Value spl_101963 = ({ const Value t250485 = self; ({ const Value t250486[] = {element(get(r_101956, NM(560), SITE(160388)), 1.0), get(r_101956, NM(7), SITE(160389)), get(r_101956, NM(138), SITE(160390)), get(r_101956, NM(202), SITE(160391))}; invoke(t250485, NM(3789), SITE(160392), t250486, uint32_t(4)); }); });
if (truthy(({ const bool t250494 = !truthy(forced_101957); !t250494 ? Value(t250494) : ({ const Value t250493 = ({ const bool t250490 = ({ Value t250487 = lengthOf(on13_101962, SITE(160393)); less(t250487, Value(((less(get(e_101960, NM(3762), SITE(160394)), Value(0.5), 1) || less(get(e_101960, NM(3763), SITE(160395)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t250490 ? Value(t250490) : ({ const Value t250488 = on13_101962; ({ const Value t250489[] = {Value(function(w17781, "", 1, {r_101956, m3_101959}, 2))}; invoke(t250488, NM(56), SITE(160396), t250489, uint32_t(1)); }); }); }); truthy(t250493) ? t250493 : Value(less(lengthOf(({ const Value t250491 = on13_101962; ({ const Value t250492[] = {Value(function(w17782, "", 1, {spl_101963}, 2))}; invoke(t250491, NM(53), SITE(160397), t250492, uint32_t(1)); }); }), SITE(160398)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t250497 = ({ Value t250496 = add(t_101958, Value(0.6)); add(t250496, Value((3.0 * num(({ const Value t250495 = self; invoke(t250495, NM(1305), SITE(160399), nullptr, uint32_t(0)); }))))); }); set(r_101956, NM(525), t250497, SITE(160400)); t250497; });
return undefined;
}
}
if (!truthy(forced_101957)) {
{
while (({ Value t250498 = element(get(self, NM(228), SITE(160401)), 0.0); less(t250498, Value((num(t_101958) - 60.0)), 0); })) {
(void)({ const Value t250499 = get(self, NM(228), SITE(160402)); invoke(t250499, NM(271), SITE(160403), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(228), SITE(160404)), SITE(160405)), Value(17.0), 1)) {
{
(void)({ const Value t250502 = ({ Value t250501 = add(t_101958, Value(4.0)); add(t250501, Value((12.0 * num(({ const Value t250500 = self; invoke(t250500, NM(1305), SITE(160406), nullptr, uint32_t(0)); }))))); }); set(r_101956, NM(525), t250502, SITE(160407)); t250502; });
return undefined;
}
}
(void)({ const Value t250503 = get(self, NM(228), SITE(160408)); ({ const Value t250504[] = {t_101958}; invoke(t250503, NM(2), SITE(160409), t250504, uint32_t(1)); }); });
}
}
if (!truthy(get(r_101956, NM(145), SITE(160410)))) {
(void)({ const double t250507 = Jround(num(({ const Value t250505 = self; ({ const Value t250506[] = {element(get(r_101956, NM(560), SITE(160411)), 3.0)}; invoke(t250505, NM(1411), SITE(160412), t250506, uint32_t(1)); }); }))); set(r_101956, NM(145), Value(t250507), SITE(160413)); t250507; });
}
Value old3_101964 = Value(function(w17783, "old3", 1, {t_101958, self}, 2)); Value P15_101965 = ({ const Value t250510 = ({ const Value t250508 = L3_101961; ({ const Value t250509[] = {Value(function(w17784, "", 1, {old3_101964, self}, 2))}; invoke(t250508, NM(16), SITE(160414), t250509, uint32_t(1)); }); }); ({ const Value t250511[] = {Value(function(w17785, "", 2, {}, 2))}; invoke(t250510, NM(68), SITE(160415), t250511, uint32_t(1)); }); }); Value k_101966 = element(element(P15_101965, 0.0), 1.0); double least_101967 = (truthy(({ const Value t250515 = get(m3_101959, NM(1578), SITE(160420)); truthy(t250515) ? t250515 : get(r_101956, NM(949), SITE(160421)); })) ? (truthy(({ const Value t250514 = get(r_101956, NM(949), SITE(160418)); !truthy(t250514) ? t250514 : Value(less(lengthOf(L3_101961, SITE(160419)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t250512 = get(self, NM(142), SITE(160416)); ({ const Value t250513[] = {k_101966}; invoke(t250512, NM(95), SITE(160417), t250513, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t250516[] = {k_101966}; call(old3_101964, undefined, t250516, uint32_t(1)); }), Value(least_101967), 0)) {
{
(void)({ const double t250517 = 0.0; set(r_101956, NM(145), Value(t250517), SITE(160422)); t250517; });
(void)({ const Value t250520 = ({ Value t250519 = add(t_101958, Value((truthy(get(m3_101959, NM(1578), SITE(160423))) ? 6.0 : 24.0))); add(t250519, Value((22.0 * num(({ const Value t250518 = self; invoke(t250518, NM(1305), SITE(160424), nullptr, uint32_t(0)); }))))); }); set(r_101956, NM(525), t250520, SITE(160425)); t250520; });
return undefined;
}
}
(void)({ const Value t250521 = get(self, NM(2953), SITE(160426)); ({ const Value t250522[] = {k_101966, t_101958}; invoke(t250521, NM(199), SITE(160427), t250522, uint32_t(2)); }); });
double rate_101968 = ({ Value t250524 = get(r_101956, NM(189), SITE(160428)); (num(t250524) * (1.0 + (0.006 * ((2.0 * num(({ const Value t250523 = self; invoke(t250523, NM(1305), SITE(160429), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long5_101969 = (num(({ const Value t250525 = get(self, NM(142), SITE(160430)); ({ const Value t250526[] = {k_101966}; invoke(t250525, NM(95), SITE(160431), t250526, uint32_t(1)); }); })) / rate_101968);
(void)({ const Value t250530 = ({ const Value t250527 = get(self, NM(142), SITE(160432)); ({ const Value t250528[] = {made(SHAPE(2363), {k_101966, get(r_101956, NM(187), SITE(160433)), get(r_101956, NM(7), SITE(160434)), get(r_101956, NM(138), SITE(160435)), get(r_101956, NM(202), SITE(160436)), get(r_101956, NM(2714), SITE(160437)), Value((num(spl_101963) - (2.5 * num(({ const Value t250529 = self; invoke(t250529, NM(1305), SITE(160438), nullptr, uint32_t(0)); }))))), Value(rate_101968), r_101956, Value((truthy(get(m3_101959, NM(3544), SITE(160439))) ? 0.45 : 0.0))})}; invoke(t250527, NM(932), SITE(160440), t250528, uint32_t(1)); }); }); set(r_101956, NM(1391), t250530, SITE(160441)); t250530; });
(void)({ Value t250532; t250532 = ({ const Value t250533 = self; const Value t250534 = get(t250533, NM(1990), SITE(160442)); if (t250534.none()) goto L250531; ({ const Value t250535[] = {made(SHAPE(2364), {t_101958, k_101966, get(r_101956, NM(187), SITE(160443)), spl_101963, Value(({ Value t250536 = get(r_101956, NM(7), SITE(160444)); (num(t250536) - num(get(self, NM(1819), SITE(160445)))); })), get(r_101956, NM(138), SITE(160446)), Value(long5_101969), get(e_101960, NM(1904), SITE(160447))})}; call(t250534, t250533, t250535, uint32_t(1)); }); }); L250531: t250532; });
({ const Value t250537 = r_101956; const Value t250539 = get(t250537, NM(145), SITE(160448)); const double t250540 = (num(t250539) - 1.0); set(t250537, NM(145), Value(t250540), SITE(160449)); t250540; });
(void)({ const Value t250546 = ({ Value t250545 = add(t_101958, Value(long5_101969)); add(t250545, Value(({ Value t250544 = ({ const Value t250541 = self; ({ const Value t250542[] = {(less(get(r_101956, NM(145), SITE(160452)), Value(0.0), 1) ? element(get(r_101956, NM(560), SITE(160450)), 4.0) : element(get(r_101956, NM(560), SITE(160451)), 5.0))}; invoke(t250541, NM(1411), SITE(160453), t250542, uint32_t(1)); }); }); (num(t250544) * (less(get(r_101956, NM(145), SITE(160456)), Value(0.0), 1) ? 1.0 : ({ double t250543 = (less(get(e_101960, NM(351), SITE(160454)), Value(0.5), 1) ? 1.4 : 1.35); (t250543 * (1.0 + (1.2 * num(get(e_101960, NM(583), SITE(160455)))))); }))); }))); }); set(r_101956, NM(525), t250546, SITE(160457)); t250546; });
if (truthy(({ const Value t250548 = ({ const bool t250547 = less(get(r_101956, NM(145), SITE(160458)), Value(0.0), 2); !t250547 ? Value(t250547) : get(m3_101959, NM(980), SITE(160459)); }); !truthy(t250548) ? t250548 : Value((std::fabs(num(get(r_101956, NM(2714), SITE(160460)))) > 5.0)); }))) {
(void)({ const double t250550 = ({ Value t250549 = get(r_101956, NM(907), SITE(160461)); Jmin(num(t250549), num(add(t_101958, Value(long5_101969)))); }); set(r_101956, NM(907), Value(t250550), SITE(160462)); t250550; });
}
Value chat2_101970 = ({ const Value t250552 = get(self, NM(3769), SITE(160463)); const Value t250553 = get(r_101956, NM(187), SITE(160464)); Value t250551 = element(t250552, t250553); if (!truthy(t250551)) { t250551 = made(SHAPE(1258), {Value(0.0), Value((-99.0))}); put(t250552, t250553, t250551); } t250551; });
if (((num(t_101958) - num(get(chat2_101970, NM(152), SITE(160465)))) > 50.0)) {
(void)({ const double t250554 = 0.0; set(chat2_101970, NM(145), Value(t250554), SITE(160466)); t250554; });
}
({ const Value t250555 = chat2_101970; const Value t250557 = get(t250555, NM(145), SITE(160467)); const double t250558 = (num(t250557) + 1.0); set(t250555, NM(145), Value(t250558), SITE(160468)); t250558; });
(void)({ const Value t250559 = t_101958; set(chat2_101970, NM(152), t250559, SITE(160469)); t250559; });
if (truthy(({ const Value t250564 = get(m3_101959, NM(3786), SITE(160470)); !truthy(t250564) ? t250564 : Value(({ Value t250563 = ({ const Value t250560 = self; invoke(t250560, NM(1305), SITE(160471), nullptr, uint32_t(0)); }); less(t250563, Value(({ Value t250562 = get(m3_101959, NM(3786), SITE(160472)); (num(t250562) * std::exp(({ double t250561 = (-(num(get(chat2_101970, NM(145), SITE(160473))) - 1.0)); (t250561 / (truthy(get(m3_101959, NM(949), SITE(160474))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_101978 = ({ const Value t250565 = get(self, NM(832), SITE(160475)); ({ const Value t250566[] = {Value(function(w17786, "", 1, {r_101956, t_101958, Value(long5_101969)}, 2))}; invoke(t250565, NM(53), SITE(160476), t250566, uint32_t(1)); }); });
if (truthy(lengthOf(o_101978, SITE(160477)))) {
{
Value q2_101980 = element(o_101978, double(i32(({ Value t250568 = ({ const Value t250567 = self; invoke(t250567, NM(1305), SITE(160478), nullptr, uint32_t(0)); }); (num(t250568) * num(lengthOf(o_101978, SITE(160479)))); })) | i32(0.0)));
(void)({ const double t250570 = (1.0 + double(i32((2.0 * num(({ const Value t250569 = self; invoke(t250569, NM(1305), SITE(160480), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_101980, NM(145), Value(t250570), SITE(160481)); t250570; });
(void)({ const Value t250576 = ({ Value t250575 = ({ Value t250573 = add(add(t_101958, Value((long5_101969 * (truthy(get(m3_101959, NM(949), SITE(160483))) ? (0.5 + (0.6 * num(({ const Value t250571 = self; invoke(t250571, NM(1305), SITE(160482), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t250573, Value((2.6 * num(({ const Value t250572 = self; invoke(t250572, NM(1305), SITE(160484), nullptr, uint32_t(0)); }))))); }); add(t250575, Value((std::fabs(({ Value t250574 = get(q2_101980, NM(7), SITE(160485)); (num(t250574) - num(get(r_101956, NM(7), SITE(160486)))); })) / 343.0))); }); set(q2_101980, NM(525), t250576, SITE(160487)); t250576; });
}
} else {
if (truthy(({ const Value t250581 = ({ const Value t250579 = get(m3_101959, NM(949), SITE(160488)); !truthy(t250579) ? t250579 : Value(less(lengthOf(({ const Value t250577 = get(self, NM(832), SITE(160489)); ({ const Value t250578[] = {Value(function(w17787, "", 1, {r_101956}, 2))}; invoke(t250577, NM(53), SITE(160490), t250578, uint32_t(1)); }); }), SITE(160491)), Value(2.0), 0)); }); !truthy(t250581) ? t250581 : Value(less(({ const Value t250580 = self; invoke(t250580, NM(1305), SITE(160492), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t250582 = self; ({ const Value t250583[] = {get(r_101956, NM(187), SITE(160493)), Value(((long5_101969 + 1.0) + (3.0 * num(({ const Value t250584 = self; invoke(t250584, NM(1305), SITE(160494), nullptr, uint32_t(0)); })))))}; invoke(t250582, NM(17), SITE(160495), t250583, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// puff3 152017
double f17927(double k_102568, double p_102569, Value t_102557) { Globals& G = *now_; 
double u_102570 = ({ double t252705 = (num(t_102557) / p_102569); (t252705 + (3.0 * num(({ const Value t252704[] = {Value(84.0), Value(k_102568), Value((num(t_102557) / 31.0))}; call(G.noise_260, undefined, t252704, uint32_t(3)); })))); }); double i_102571 = std::floor(u_102570); double f3_102572 = (u_102570 - i_102571); Value v_102573 = ({ const Value t252706[] = {Value(85.0), Value(k_102568), Value(i_102571)}; call(G.hash_259, undefined, t252706, uint32_t(3)); });
return ({ double t252708 = ((num(v_102573) * num(v_102573)) * ((f3_102572 < 0.22) ? (f3_102572 / 0.22) : Jpow(((1.0 - f3_102572) / 0.78), 1.6))); (t252708 * (1.0 + (0.35 * num(({ const Value t252707[] = {Value(86.0), Value(k_102568), Value((num(t_102557) / 0.42))}; call(G.noise_260, undefined, t252707, uint32_t(3)); }))))); });
}
// of3 152533
Value f17994(Value n3_102817, Value all6_102815) { 
return ({ const Value t253464 = all6_102815; ({ const Value t253465[] = {Value(function(w17995, "", 1, {n3_102817}, 2))}; invoke(t253464, NM(53), SITE(163211), t253465, uint32_t(1)); }); });
}
// wipe 152717
Value w18055(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t253853(({ const Value t253854 = get(self, NM(2263), SITE(163483)); truthy(t253854) ? t253854 : Value(array()); })); t253853.next();) { Value t_102963 = t253853.now();
(void)({ const Value t253855[] = {t_102963}; call(global(NM(1250), SITE(163484)), undefined, t253855, uint32_t(1)); });
}
(void)({ const Value t253856 = Value(array()); set(self, NM(2263), t253856, SITE(163485)); t253856; });
(void)({ Value t253858; t253858 = ({ const Value t253859 = self; const Value t253860 = get(t253859, NM(3860), SITE(163486)); if (t253860.none()) goto L253857; ({ const Value t253861[] = {TX(2), Value(0.0), TX(2)}; call(t253860, t253859, t253861, uint32_t(3)); }); }); L253857: t253858; });
return undefined;
}
// hush 152760
Value w18069(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253965 = get(self, NM(202), SITE(163574)); ({ const Value t253966[] = {TX(3052)}; invoke(t253965, NM(2386), SITE(163575), t253966, uint32_t(1)); }); });
(void)({ const double t253967 = 0.0; set(self, NM(975), Value(t253967), SITE(163576)); t253967; });
(void)({ const Value t253968 = self; invoke(t253968, NM(1879), SITE(163577), nullptr, uint32_t(0)); });
return undefined;
}
// function 153107
Value w18103(const Call& c) { (void)c;   const Value l_103124 = c.fn->held_()[0];  Value n3_103130 = c[0]; 
return ({ const Value t254340 = l_103124; ({ const Value t254341[] = {Value(function(w18104, "", 3, {n3_103130}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t254340, NM(469), SITE(164024), t254341, uint32_t(2)); }); });
}
// blind 154162
Value w18175(const Call& c) { (void)c;      
return Value(false);
}
// PY 154484
double f18220(Value y_103867, Value d_103868, Value foot8_103824, double lift6_103838, Value sc_103840, Value m3_103826) { Globals& G = *now_; 
return ({ double t256563 = (num(foot8_103824) - ({ double t256562 = (lift6_103838 * num(d_103868)); (t256562 / num(add(Value(G.Z02_4896), d_103868))); })); (t256563 - (num(y_103867) * f18218(d_103868, m3_103826))); });
}
Value w18220(const Call& c) { (void)c; const Value foot8_103824 = c.fn->held_()[0]; const double lift6_103838 = num(c.fn->held_()[1]); const Value sc_103840 = c.fn->held_()[2]; const Value m3_103826 = c.fn->held_()[3]; return Value(f18220(c[0], c[1], foot8_103824, lift6_103838, sc_103840, m3_103826)); }
// function 154519
Value w18228(const Call& c) { (void)c;      
return Value(0.0);
}
// P15 154780
Value f18261(Value q2_104117, Value y_104118, Value finish2_104074, double m3_104094, double foot8_104093, Value box10_104078, Value K_104076, Value s2_104080, Value k_104075) { 
return listed({({ Value t256965 = f18255(finish2_104074, box10_104078, K_104076, s2_104080, k_104075); add(t256965, Value((num(q2_104117) * m3_104094))); }), Value((foot8_104093 - (num(y_104118) * m3_104094)))});
}
// bk 154823
Value w18266(const Call& c) { (void)c;   const Value x_104132 = c.fn->held_()[0]; const Value m3_104134 = c.fn->held_()[1]; const Value y_104133 = c.fn->held_()[2];  Value a2_104147 = c[0]; Value b_104148 = c[1]; 
return listed({add(x_104132, Value((num(add(a2_104147, Value(0.3))) * num(m3_104134)))), Value((num(y_104133) - (num(b_104148) * num(m3_104134))))});
}
// function 154960
Value w18282(const Call& c) { (void)c;     Value q2_104235 = c[0]; 
return Value((equal(get(q2_104235, NM(57), SITE(166477)), TX(41)) || equal(get(q2_104235, NM(57), SITE(166478)), TX(42))));
}
// to 155079
double f18289(Value x_104262, Value goes2_104257) { Globals& G = *now_; 
return (truthy(goes2_104257) ? ({ Value t257353 = ({ const Value t257352[] = {x_104262}; call(G.slip_816, undefined, t257352, uint32_t(1)); }); (num(t257353) * num(get(G.STOP_811, NM(892), SITE(166528)))); }) : 0.0);
}
// eye4 155079
double f18290(double x_104263, double dir_104259, double way3_104258, Value goes2_104257) { Globals& G = *now_; 
double e_104264 = ((x_104263 * dir_104259) + (way3_104258 * G.EYE6_4901));
return f18289(Value(((((x_104263 * dir_104259) < 22.0) ? Jmin(e_104264, num(get(G.STOP_811, NM(533), SITE(166529)))) : e_104264) * dir_104259)), goes2_104257);
}
// low 156217
Value w18388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_104641 = c[0]; Value w_104642 = c[1]; Value y_104643 = c[2]; Value H6_104644 = c[3]; 
Value B13_104645 = get(get(global(NM(5), SITE(168305)), NM(6), SITE(168306)), NM(18), SITE(168307)); Value on13_104646 = ({ const Value t258868 = ({ const Value t258867 = get(f3_104641, NM(325), SITE(168308)); !truthy(t258867) ? t258867 : Value(equal(get(get(self, NM(199), SITE(168309)), NM(424), SITE(168310)), Value(1.0))); }); !truthy(t258868) ? t258868 : Value(less(get(G.HUD_66, NM(248), SITE(168311)), Value(2.0), 0)); }); double end_104647 = (truthy(get(f3_104641, NM(398), SITE(168314))) ? (num(get(f3_104641, NM(594), SITE(168312))) - 12.0) : (num(get(f3_104641, NM(203), SITE(168313))) - 22.0)); Value cab3_104648 = ({ const Value t258869 = B13_104645; ({ const Value t258870[] = {TX(4896)}; invoke(t258869, NM(2413), SITE(168315), t258870, uint32_t(1)); }); }); double h4_104649 = (truthy(get(self, NM(1760), SITE(168316))) ? 44.0 : 40.0); double top3_104650 = ((num(y_104643) - (truthy(call(G.few_77, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t258871 = self; ({ const Value t258872[] = {f3_104641}; invoke(t258871, NM(2385), SITE(168317), t258872, uint32_t(1)); }); })) ? 23.0 : 21.0) : (truthy(({ const Value t258874 = self; ({ const Value t258875[] = {f3_104641}; invoke(t258874, NM(2385), SITE(168321), t258875, uint32_t(1)); }); })) ? (truthy(get(G.HUD_66, NM(248), SITE(168318))) ? 64.0 : 98.0) : (truthy(({ const Value t258873 = get(f3_104641, NM(398), SITE(168320)); !truthy(t258873) ? t258873 : Value(!truthy(cab3_104648)); })) ? 33.0 : ((!truthy(get(G.HUD_66, NM(248), SITE(168319))) && !truthy(cab3_104648)) ? 31.0 : 15.0))))) - h4_104649);
if (!truthy(get(f3_104641, NM(325), SITE(168322)))) {
{
(void)f2(null, undefined);
return null;
}
}
double e_104651 = (num(w_104642) - num(get(f3_104641, NM(157), SITE(168323)))); Value l_104652 = (truthy(cab3_104648) ? ({ const Value t258879 = ({ Value t258877; t258877 = ({ const Value t258878 = get(f3_104641, NM(3927), SITE(168324)); if (t258878.none()) goto L258876; get(t258878, NM(12), SITE(168325)); }); L258876: t258877; }); !t258879.none() ? t258879 : get(f3_104641, NM(203), SITE(168326)); }) : get(f3_104641, NM(203), SITE(168327)));
const Value t258883 = listOf((truthy(({ const Value t258882 = cab3_104648; !truthy(t258882) ? t258882 : get(self, NM(1509), SITE(168330)); })) ? ({ const Value t258880 = get(self, NM(1509), SITE(168328)); ({ const Value t258881[] = {made(SHAPE(561), {w_104642, H6_104644})}; invoke(t258880, NM(2206), SITE(168329), t258881, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_104653 = element(t258883, 0.0); Value b_104654 = element(t258883, 1.0); double left_104655 = (Jmin((num(a2_104653) - 12.0), end_104647) - num(l_104652)); double right_104656 = (e_104651 - ({ Value t258884 = (truthy(get(f3_104641, NM(398), SITE(168332))) ? get(f3_104641, NM(203), SITE(168331)) : Value((num(w_104642) * 0.66))); Jmax(num(t258884), num(add(b_104654, Value(12.0)))); })); bool R4_104657 = ((left_104655 < 76.0) || ((left_104655 < 130.0) && (right_104656 > (left_104655 * 1.25))));
Value side7_104658 = (truthy(get(f3_104641, NM(398), SITE(168334))) ? get(f3_104641, NM(203), SITE(168333)) : Value((num(w_104642) * 0.66))); Value from3_104659 = side7_104658; Value x_104660 = (truthy(cab3_104648) ? (R4_104657 ? Value(Jmax(num(side7_104658), num(add(b_104654, Value(12.0))))) : l_104652) : from3_104659); double W9_104661 = ((truthy(({ const Value t258885 = cab3_104648; !truthy(t258885) ? t258885 : Value(!R4_104657); })) ? Jmin((num(a2_104653) - 12.0), end_104647) : e_104651) - num(x_104660));
(void)({ const Value t258890 = (less(get(G.HUD_66, NM(248), SITE(168344)), Value(2.0), 1) ? (truthy(get(f3_104641, NM(398), SITE(168339))) ? ({ const Value t258886 = self; ({ const Value t258887[] = {get(f3_104641, NM(203), SITE(168335)), Value(e_104651), Value((num(H6_104644) - 12.0)), get(f3_104641, NM(594), SITE(168336))}; invoke(t258886, NM(49), SITE(168337), t258887, uint32_t(4)); }); }) : made(SHAPE(2309), {Value((num(w_104642) * 0.25)), Value((num(w_104642) * 0.5)), Value((num(H6_104644) - num(get(f3_104641, NM(1007), SITE(168338)))))})) : ({ const Value t258888 = self; ({ const Value t258889[] = {get(f3_104641, NM(203), SITE(168340)), Value(e_104651), Value((num(H6_104644) - num(get(f3_104641, NM(1007), SITE(168341))))), get(f3_104641, NM(594), SITE(168342))}; invoke(t258888, NM(49), SITE(168343), t258889, uint32_t(4)); }); })); set(self, NM(867), t258890, SITE(168345)); t258890; });
(void)({ Value t258891 = get(self, NM(867), SITE(168346)); f2(t258891, get(get(self, NM(78), SITE(168347)), NM(349), SITE(168348))); });
return (truthy(on13_104646) ? made(SHAPE(1985), {x_104660, Value(top3_104650), Value(W9_104661), Value(h4_104649)}) : null);
}
// function 157685
Value w18547(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_105384 = c[0]; Value i_105385 = c[1]; 
if (less(v_105384, Value((-0.9)), 0)) {
(void)({ const double t260925 = (-1.0); put(get(self, NM(486), SITE(170381)), i_105385, Value(t260925)); t260925; });
}
return undefined;
}
// still 157846
Value w18569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t261048 = Value(array()); set(self, NM(1897), t261048, SITE(170492)); t261048; });
if (truthy(({ const Value t261049 = element(get(self, NM(2160), SITE(170493)), 0.0); truthy(t261049) ? t261049 : element(get(self, NM(2160), SITE(170494)), 1.0); }))) {
{
(void)({ const double t261050 = 0.0; set(self, NM(163), Value(t261050), SITE(170495)); t261050; });
(void)({ const Value t261051 = self; ({ const Value t261052[] = {Value(0.0), Value(0.0)}; invoke(t261051, NM(2386), SITE(170496), t261052, uint32_t(2)); }); });
}
}
return undefined;
}
// ask 159084
Value w18751(const Call& c) { (void)c;      
return listed({TX(15251), listed({listed({TX(3047), TX(15252), TX(15253)}), listed({TX(3046), TX(15254), TX(15255)}), listed({TX(2482), TX(15256), TX(15257)}), listed({TX(2866), TX(15258), TX(15259)})})});
}
// then 159234
Value w18785(const Call& c) { (void)c;     Value x_105669 = c[0]; Value k_105670 = c[1]; 
return (equal(k_105670, TX(2223)) ? listed({listed({TX(2), TX(15395)}), listed({TX(1493), TX(15396)}), listed({TX(2), TX(15397)})}) : listed({listed({TX(2), TX(15398)})}));
}
// function 159457
Value w18861(const Call& c) { (void)c;     Value x_105745 = c[0]; 
return Value(less(get(x_105745, NM(2074), SITE(170972)), Value(3.0), 1));
}
// function 159954
Value w18925(const Call& c) { Globals& G = *now_; (void)c;     const Value t261539 = listOf(c[0]); Value k_105859 = element(t261539, 0.0); Value v_105860 = element(t261539, 1.0); 
return glue({({ const Value t261540[] = {k_105859}; call(G.cap3_5102, undefined, t261540, uint32_t(1)); }), TX(231), ({ const Value t261541[] = {v_105860}; call(G.plus_5107, undefined, t261541, uint32_t(1)); })});
}
// show3 160687
Value w19130(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106137 = c[0]; Value place9_106138 = c[1]; Value i_106139 = c[2]; Value what_106140 = c[3]; Value parts4_106141 = c[4]; Value hours2_106142 = c[5]; Value t262058 = c[6]; if (t262058.undef()) t262058 = null; Value botched_106143 = t262058; 
(void)({ const Value t262060 = made(SHAPE(2551), {place9_106138, i_106139, what_106140, parts4_106141, Value(Jround(num(({ const Value t262059[] = {Value((3.0 + (num(hours2_106142) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp31_5024, undefined, t262059, uint32_t(3)); })))), botched_106143}); set(s2_106137, NM(1077), t262060, SITE(171458)); t262060; });
return undefined;
}
// function 160902
Value w19166(const Call& c) { (void)c;   const Value c2_106222 = c.fn->held_()[0];  Value g_106225 = c[0]; 
return Value(({ Value t262333 = get(g_106225, NM(970), SITE(171658)); !equal(t262333, get(c2_106222, NM(50), SITE(171659))); }));
}
// advertise 160905
Value w19167(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106226 = c[0]; Value id_106227 = c[1]; 
(void)({ const Value t262334[] = {s2_106226}; call(G.free2_5216, undefined, t262334, uint32_t(1)); });
Value c2_106228 = ({ const Value t262335[] = {s2_106226, id_106227}; call(G.own8_5143, undefined, t262335, uint32_t(2)); });
(void)({ const Value t262336[] = {Value(!truthy(({ Value t262338; t262338 = ({ const Value t262339 = c2_106228; if (t262339.none()) goto L262337; get(t262339, NM(2006), SITE(171660)); }); L262337: t262338; }))), TX(15738)}; call(G.need2_5215, undefined, t262336, uint32_t(2)); });
(void)({ const Value t262340[] = {({ const Value t262345 = ({ const Value t262344 = ({ const Value t262341 = c2_106228; !truthy(t262341) ? t262341 : Value(!truthy(get(c2_106228, NM(1992), SITE(171661)))); }); !truthy(t262344) ? t262344 : Value(({ Value t262343 = get(c2_106228, NM(964), SITE(171662)); less(t262343, ({ const Value t262342[] = {s2_106226}; call(G.stamp2_5142, undefined, t262342, uint32_t(1)); }), 2); })); }); !truthy(t262345) ? t262345 : Value(!truthy(get(c2_106228, NM(2035), SITE(171663)))); }), TX(15744)}; call(G.need2_5215, undefined, t262340, uint32_t(2)); });
(void)({ const Value t262346[] = {Value(!truthy(get(c2_106228, NM(2163), SITE(171664)))), ({ const Value t262347[] = {c2_106228}; call(G.NOTYOURS_5264, undefined, t262347, uint32_t(1)); })}; call(G.need2_5215, undefined, t262346, uint32_t(2)); });
(void)({ const Value t262348[] = {s2_106226, Value(40.0)}; call(G.cash_5218, undefined, t262348, uint32_t(2)); });
(void)f5333(s2_106226, Value((-40.0)), TX(3329));
(void)({ const Value t262350 = add(({ const Value t262349[] = {s2_106226}; call(G.stamp2_5142, undefined, t262349, uint32_t(1)); }), Value(1.0)); set(c2_106228, NM(2035), t262350, SITE(171665)); t262350; });
return undefined;
}
// tyres 161021
Value w19175(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106264 = c[0]; Value id_106265 = c[1]; Value kind3_106266 = c[2]; 
(void)({ const Value t262515[] = {s2_106264}; call(G.free2_5216, undefined, t262515, uint32_t(1)); });
Value c2_106267 = ({ const Value t262516[] = {s2_106264, id_106265}; call(G.own8_5143, undefined, t262516, uint32_t(2)); }); Value t_106268 = element(G.TYRES2_5058, kind3_106266); Value p_106269 = ({ const Value t262517[] = {get(c2_106267, NM(140), SITE(171795)), kind3_106266, get(get(c2_106267, NM(574), SITE(171796)), NM(325), SITE(171797))}; call(G.tyrePrice_5221, undefined, t262517, uint32_t(3)); });
(void)({ const Value t262518[] = {({ const Value t262522 = c2_106267; !truthy(t262522) ? t262522 : ({ const Value t262520 = ({ const Value t262519[] = {get(c2_106267, NM(140), SITE(171798))}; call(G.kindsFor_5060, undefined, t262519, uint32_t(1)); }); ({ const Value t262521[] = {kind3_106266}; invoke(t262520, NM(305), SITE(171799), t262521, uint32_t(1)); }); }); }), TX(15766)}; call(G.need2_5215, undefined, t262518, uint32_t(2)); });
(void)({ const Value t262523[] = {s2_106264, p_106269}; call(G.cash_5218, undefined, t262523, uint32_t(2)); });
(void)f5333(s2_106264, Value((-num(p_106269))), TX(3176));
if (less(get(get(c2_106267, NM(1755), SITE(171800)), NM(12), SITE(171801)), Value(12.0), 1)) {
(void)({ const Value t262527 = ({ const Value t262525 = ({ Arr* t262524 = array(2); spread(t262524, get(c2_106267, NM(906), SITE(171802))); t262524->push(get(c2_106267, NM(1755), SITE(171803))); Value{t262524}; }); ({ const Value t262526[] = {Value((-2.0))}; invoke(t262525, NM(231), SITE(171804), t262526, uint32_t(1)); }); }); set(c2_106267, NM(906), t262527, SITE(171805)); t262527; });
}
(void)({ const Value t262528 = made(SHAPE(796), {kind3_106266, Value(100.0)}); set(c2_106267, NM(1755), t262528, SITE(171806)); t262528; });
return undefined;
}
// ask 161441
Value w19216(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106392 = c[0]; Value k_106393 = c[1]; Value what_106394 = c[2]; 
(void)({ const Value t263119[] = {s2_106392}; call(G.free2_5216, undefined, t263119, uint32_t(1)); });
Value g_106395 = ({ Value t263120 = get(s2_106392, NM(2011), SITE(172232)); element(t263120, num(k_106393)); });
(void)({ const Value t263121[] = {g_106395, TX(15877)}; call(G.need2_5215, undefined, t263121, uint32_t(2)); });
Value r_106396 = ({ Value t263122 = G.RIVALS_5092; element(t263122, get(g_106395, NM(1821), SITE(172233))); }); Value m3_106397 = ({ Value t263123 = get(s2_106392, NM(2027), SITE(172234)); element(t263123, get(g_106395, NM(1821), SITE(172235))); });
(void)({ const Value t263124[] = {Value(less(get(g_106395, NM(2040), SITE(172236)), Value(2.0), 0)), TX(15878)}; call(G.need2_5215, undefined, t263124, uint32_t(2)); });
({ const Value t263125 = g_106395; const Value t263127 = get(t263125, NM(2040), SITE(172237)); const double t263128 = (num(t263127) + 1.0); set(t263125, NM(2040), Value(t263128), SITE(172238)); t263128; });
if (equal(what_106394, TX(2833))) {
{
if (truthy(({ const Value t263129[] = {s2_106392, Value((less(get(m3_106397, NM(2118), SITE(172239)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_5035, undefined, t263129, uint32_t(2)); }))) {
(void)({ const Value t263131 = ({ const Value t263130[] = {add(get(g_106395, NM(972), SITE(172240)), Value(0.1))}; call(G.r2_5025, undefined, t263130, uint32_t(1)); }); set(g_106395, NM(972), t263131, SITE(172241)); t263131; });
} else {
if (truthy(({ const Value t263132[] = {s2_106392, Value(0.4)}; call(G.hit_5035, undefined, t263132, uint32_t(2)); }))) {
{
(void)({ const Value t263133 = get(s2_106392, NM(2011), SITE(172242)); ({ const Value t263134[] = {Value(num(k_106393)), Value(1.0)}; invoke(t263133, NM(343), SITE(172243), t263134, uint32_t(2)); }); });
(void)({ const Value t263135[] = {s2_106392, ({ const Value t263136[] = {s2_106392, TX(15879), listed({glue({TX(15880), get(r_106396, NM(145), SITE(172244)), TX(15881), ({ const Value t263137[] = {({ const Value t263138[] = {r_106396}; call(G.he_5100, undefined, t263138, uint32_t(1)); })}; call(G.cap3_5102, undefined, t263137, uint32_t(1)); }), TX(15882), ({ const Value t263139[] = {r_106396}; call(G.he_5100, undefined, t263139, uint32_t(1)); }), TX(15883)}), glue({TX(15880), get(r_106396, NM(145), SITE(172245)), TX(15881), ({ const Value t263140[] = {({ const Value t263141[] = {r_106396}; call(G.he_5100, undefined, t263141, uint32_t(1)); })}; call(G.cap3_5102, undefined, t263140, uint32_t(1)); }), TX(15884), ({ const Value t263142[] = {r_106396}; call(G.he_5100, undefined, t263142, uint32_t(1)); }), TX(15885)}), glue({get(r_106396, NM(145), SITE(172246)), TX(15886)}), glue({TX(15887), get(r_106396, NM(145), SITE(172247)), TX(15888)}), glue({get(r_106396, NM(145), SITE(172248)), TX(15889)}), glue({TX(15890), get(r_106396, NM(145), SITE(172249)), TX(15891), ({ const Value t263143[] = {r_106396}; call(G.he_5100, undefined, t263143, uint32_t(1)); }), TX(15892)}), glue({get(r_106396, NM(145), SITE(172250)), TX(15893)})})}; call(G.say3_5037, undefined, t263136, uint32_t(3)); })}; call(G.note_5105, undefined, t263135, uint32_t(2)); });
}
} else {
(void)({ const Value t263144 = TX(15894); set(g_106395, NM(1223), t263144, SITE(172251)); t263144; });
}
}
}
} else {
{
(void)({ const Value t263145[] = {Value(({ double t263146 = (num(get(g_106395, NM(2143), SITE(172252))) * 2.0); less(Value(t263146), get(m3_106397, NM(2095), SITE(172253)), 2); })), TX(15895)}; call(G.need2_5215, undefined, t263145, uint32_t(2)); });
if (truthy(({ const Value t263147[] = {s2_106392, Value((less(get(m3_106397, NM(2118), SITE(172254)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_5035, undefined, t263147, uint32_t(2)); }))) {
{
(void)({ const Value t263148 = g_106395; const Value t263150 = get(t263148, NM(2143), SITE(172255)); const double t263151 = (num(t263150) * 2.0); set(t263148, NM(2143), Value(t263151), SITE(172256)); t263151; });
}
} else {
(void)({ const Value t263152 = TX(15896); set(g_106395, NM(1223), t263152, SITE(172257)); t263152; });
}
}
}
return undefined;
}
// dayOf3 162620
Value w19293(const Call& c) { (void)c;     Value s2_106558 = c[0]; 
return (truthy(get(s2_106558, NM(2111), SITE(172577))) ? (truthy(({ const Value t263505 = ({ const Value t263503 = listed({TX(3310), TX(3311)}); ({ const Value t263504[] = {get(get(s2_106558, NM(2111), SITE(172572)), NM(57), SITE(172573))}; invoke(t263503, NM(305), SITE(172574), t263504, uint32_t(1)); }); }); truthy(t263505) ? t263505 : Value(equal(get(get(s2_106558, NM(2111), SITE(172575)), NM(1810), SITE(172576)), TX(223))); })) ? TX(3045) : (equal(({ Value t263501; t263501 = ({ const Value t263502 = get(get(s2_106558, NM(2111), SITE(172569)), NM(346), SITE(172570)); if (t263502.none()) goto L263500; get(t263502, NM(133), SITE(172571)); }); L263500: t263501; }), TX(3314)) ? TX(15956) : TX(3044))) : TX(2));
}
// function 162789
Value w19350(const Call& c) { (void)c;     Value x_106694 = c[0]; 
return Value(!truthy(get(x_106694, NM(892), SITE(173274))));
}
// function 162794
Value w19356(const Call& c) { (void)c;   const Value c2_106679 = c.fn->held_()[0];  Value x_106700 = c[0]; 
return Value(!equal(x_106700, c2_106679));
}
// function 162799
Value w19361(const Call& c) { Globals& G = *now_; (void)c;     const Value t264213 = listOf(c[0]); Value k_106707 = element(t264213, 0.0); Value v_106708 = element(t264213, 1.0); 
return listed({({ const Value t264214[] = {k_106707}; call(G.cap3_5102, undefined, t264214, uint32_t(1)); }), ({ const Value t264215[] = {v_106708}; call(G.plus_5107, undefined, t264215, uint32_t(1)); })});
}
// function 162852
Value w19412(const Call& c) { Globals& G = *now_; (void)c;     Value x_106792 = c[0]; Value y_106793 = c[1]; 
return Value(({ Value t264648 = ({ const Value t264646[] = {get(y_106793, NM(595), SITE(173756))}; call(G.RANK_5274, undefined, t264646, uint32_t(1)); }); (num(t264648) - num(({ const Value t264647[] = {get(x_106792, NM(595), SITE(173757))}; call(G.RANK_5274, undefined, t264647, uint32_t(1)); }))); }));
}
// function 163274
Value w19520(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host4_107057 = c.fn->held_()[0]; const Value t0_107058 = c.fn->held_()[1]; const Value broke_107054 = c.fn->held_()[2]; const Value S37_107056 = c.fn->held_()[3]; const Value car3_107053 = c.fn->held_()[4];   
Value t_107059 = get(host4_107057, NM(979), SITE(174779));
if (((((num(({ const Value t265485 = global(NM(1071), SITE(174780)); invoke(t265485, NM(979), SITE(174781), nullptr, uint32_t(0)); })) - num(t0_107058)) > 900.0) && less(get(t_107059, NM(2390), SITE(174782)), Value(0.0), 1)) || ((num(({ const Value t265486 = global(NM(1071), SITE(174783)); invoke(t265486, NM(979), SITE(174784), nullptr, uint32_t(0)); })) - num(t0_107058)) > 9000.0))) {
{
(void)({ const Value t265487 = host4_107057; ({ const Value t265488[] = {TX(1247), made(SHAPE(67), {Value(false)})}; invoke(t265487, NM(2386), SITE(174785), t265488, uint32_t(2)); }); });
(void)({ const Value t265489[] = {get(self, NM(213), SITE(174787))}; call(global(NM(2403), SITE(174786)), undefined, t265489, uint32_t(1)); });
if (truthy(broke_107054)) {
(void)({ const Value t265491 = ({ const Value t265490[] = {Value(function(w19521, "", 0, {host4_107057, S37_107056, car3_107053, broke_107054, self}, 2)), Value(200.0)}; call(global(NM(2406), SITE(174788)), undefined, t265490, uint32_t(2)); }); set(self, NM(213), t265491, SITE(174789)); t265491; });
}
}
}
return undefined;
}
// function 163917
Value w19575(const Call& c) { (void)c;     Value c2_107139 = c[0]; 
const Value t265674 = listOf(({ const Value t265673 = get(get(c2_107139, NM(78), SITE(174999)), NM(4031), SITE(175000)); truthy(t265673) ? t265673 : listed({get(get(c2_107139, NM(677), SITE(175001)), NM(1581), SITE(175002)), Value(2.0)}); })); Value a2_107140 = element(t265674, 0.0); Value b_107141 = element(t265674, 1.0); double u_107142 = (num(get(c2_107139, NM(152), SITE(175003))) * 2.1); Value X_107143 = add(add(a2_107140, Value((std::cos(u_107142) * 0.22))), Value((0.05 * std::sin((u_107142 * 3.7))))); Value Y_107144 = add(b_107141, Value((std::sin((u_107142 * 1.31)) * 0.15)));
(void)({ const Value t265675 = get(c2_107139, NM(253), SITE(175004)); ({ const Value t265676[] = {({ const Value t265677 = c2_107139; ({ const Value t265678[] = {X_107143}; invoke(t265677, NM(113), SITE(175005), t265678, uint32_t(1)); }); }), Value(({ Value t265679 = get(get(c2_107139, NM(560), SITE(175006)), NM(118), SITE(175007)); (num(t265679) - (num(Y_107144) * num(get(get(c2_107139, NM(560), SITE(175008)), NM(163), SITE(175009))))); })), Value(function(w19576, "", 1, {c2_107139}, 2))}; invoke(t265675, NM(54), SITE(175010), t265676, uint32_t(3)); }); });
return undefined;
}
// function 164361
Value w19621(const Call& c) { (void)c;     Value c2_107305 = c[0]; 
return ({ const Value t266129 = get(c2_107305, NM(253), SITE(175424)); ({ const Value t266130[] = {({ const Value t266131 = c2_107305; ({ const Value t266132[] = {add(get(get(get(get(c2_107305, NM(677), SITE(175425)), NM(54), SITE(175426)), NM(2258), SITE(175427)), NM(7), SITE(175428)), Value(0.1))}; invoke(t266131, NM(113), SITE(175429), t266132, uint32_t(1)); }); }), Value(({ Value t266133 = get(get(c2_107305, NM(560), SITE(175430)), NM(118), SITE(175431)); (num(t266133) - (3.2 * num(get(get(c2_107305, NM(560), SITE(175432)), NM(163), SITE(175433))))); })), Value(function(w19622, "", 1, {c2_107305}, 2))}; invoke(t266129, NM(54), SITE(175434), t266130, uint32_t(3)); }); });
}
// do 164481
Value w19649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose3_107370 = c[0]; Value s2_107371 = c[1]; Value t266250 = c[2]; if (t266250.undef()) t266250 = Value(object()); Value o_107372 = t266250; 
(void)({ const Value t266251 = get(self, NM(163), SITE(175551)); ({ const Value t266252[] = {listed({get(self, NM(152), SITE(175552)), get(self, NM(7), SITE(175553)), pose3_107370, ({ Obj* t266253 = object(2); t266253->put(NM(144), get(self, NM(144), SITE(175554))); copyInto(t266253, o_107372); Value{t266253}; })})}; invoke(t266251, NM(2), SITE(175555), t266252, uint32_t(1)); }); });
(void)({ const Value t266254 = self; const Value t266256 = get(t266254, NM(152), SITE(175556)); const Value t266257 = add(t266256, s2_107371); set(t266254, NM(152), t266257, SITE(175557)); t266257; });
return self;
}
// state 164546
Value w19684(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_5421;
}
// function 164565
Value w19694(const Call& c) { (void)c;   const Value x_107397 = c.fn->held_()[0]; const Value d_107398 = c.fn->held_()[1];  Value p_107399 = c[0]; 
return ({ const Value t266291 = p_107399; ({ const Value t266292[] = {Value((num(x_107397) - (num(d_107398) * 0.78))), Value(0.0), Value(function(w19695, "", 1, {}, 2)), Value(0.0), d_107398, Value(1.0)}; invoke(t266291, NM(457), SITE(175598), t266292, uint32_t(6)); }); });
}
// heightFor 164569
Value w19696(const Call& c) { (void)c;     Value G17_107401 = c[0]; 
return Value((equal(get(G17_107401, NM(57), SITE(175600)), TX(1387)) ? 0.0 : 0.36));
}
// mixc15 165222
Value w19743(const Call& c) { (void)c;     Value a2_107551 = c[0]; Value b_107552 = c[1]; Value u_107553 = c[2]; 
return ({ const Value t266747 = a2_107551; ({ const Value t266748[] = {Value(function(w19744, "", 2, {b_107552, u_107553}, 2))}; invoke(t266747, NM(16), SITE(175833), t266748, uint32_t(1)); }); });
}
// function 165355
Value w19774(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107619 = c.fn->held_()[0];  Value p_107620 = c[0]; 
Value d_107621 = ({ const Value t266900 = get(get(c2_107619, NM(78), SITE(175984)), NM(2298), SITE(175985)); truthy(t266900) ? t266900 : construct(global(NM(540), SITE(175986)), nullptr, uint32_t(0)); }); Value lit7_107622 = ({ const Value t266905 = ({ const Value t266904 = ({ const Value t266902 = get(get(c2_107619, NM(78), SITE(175987)), NM(4042), SITE(175988)); truthy(t266902) ? t266902 : Value(less(({ const Value t266901 = d_107621; invoke(t266901, NM(1303), SITE(175989), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t266904) ? t266904 : Value(less(({ const Value t266903 = d_107621; invoke(t266903, NM(1303), SITE(175990), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t266905) ? t266905 : Value((Jmod(num(get(c2_107619, NM(152), SITE(175991))), 40.0) < 26.0)); });
if (truthy(lit7_107622)) {
(void)({ const Value t266906 = p_107620; ({ const Value t266907[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t266906, NM(239), SITE(175992), t266907, uint32_t(6)); }); });
}
(void)({ const Value t266908 = p_107620; ({ const Value t266909[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2532), Value(0.0)}; invoke(t266908, NM(157), SITE(175993), t266909, uint32_t(6)); }); });
if (truthy(lit7_107622)) {
(void)({ const Value t266910 = p_107620; ({ const Value t266911[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_107619, NM(152), SITE(175994))) * 14.0))))), TX(16620), Value(0.0)}; invoke(t266910, NM(246), SITE(175995), t266911, uint32_t(6)); }); });
}
(void)({ const Value t266912 = p_107620; ({ const Value t266913[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_5386}; invoke(t266912, NM(142), SITE(175996), t266913, uint32_t(4)); }); });
(void)({ const Value t266914 = p_107620; ({ const Value t266915[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4341), Value(0.0)}; invoke(t266914, NM(142), SITE(175997), t266915, uint32_t(5)); }); });
double h4_107623 = ({ double t266918 = Jmod(num(({ const Value t266916 = d_107621; invoke(t266916, NM(1303), SITE(175998), nullptr, uint32_t(0)); })), 12.0); (t266918 + (num(({ const Value t266917 = d_107621; invoke(t266917, NM(1304), SITE(175999), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_107624 = (num(({ const Value t266919 = d_107621; invoke(t266919, NM(1304), SITE(176000), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t266920 = p_107620; ({ const Value t266921[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_107623 / 12.0) * num(G.TAU72_5369))) * 0.018))), Value((0.2 + (std::cos(((h4_107623 / 12.0) * num(G.TAU72_5369))) * 0.018)))})}), G.INK11_5373, Value(0.006)}; invoke(t266920, NM(203), SITE(176001), t266921, uint32_t(3)); }); });
(void)({ const Value t266922 = p_107620; ({ const Value t266923[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_107624 * num(G.TAU72_5369))) * 0.029))), Value((0.2 + (std::cos((m3_107624 * num(G.TAU72_5369))) * 0.029)))})}), G.INK11_5373, Value(0.004)}; invoke(t266922, NM(203), SITE(176002), t266923, uint32_t(3)); }); });
if (truthy(get(get(c2_107619, NM(78), SITE(176003)), NM(4043), SITE(176004)))) {
return undefined;
}
if (truthy(lit7_107622)) {
(void)({ const Value t266924 = p_107620; ({ const Value t266925[] = {Value(0.04), Value(0.0), Value(function(w19775, "", 1, {c2_107619}, 2))}; invoke(t266924, NM(457), SITE(176005), t266925, uint32_t(3)); }); });
} else {
{
(void)({ const Value t266926 = p_107620; ({ const Value t266927[] = {TX(16621), TX(7277), Value(0.0)}; invoke(t266926, NM(247), SITE(176006), t266927, uint32_t(3)); }); });
(void)({ const Value t266928 = p_107620; ({ const Value t266929[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(16622), Value(0.0)}; invoke(t266928, NM(157), SITE(176007), t266929, uint32_t(6)); }); });
}
}
return undefined;
}
// function 165643
Value w19822(const Call& c) { (void)c;   const Value P15_107761 = c.fn->held_()[0]; const double u_107766 = num(c.fn->held_()[1]);  Value p_107767 = c[0]; 
return ({ const Value t267227 = p_107767; ({ const Value t267228[] = {add(get(get(get(P15_107761, NM(54), SITE(176237)), NM(4050), SITE(176238)), NM(7), SITE(176239)), Value(0.16)), Value(0.26), Value(function(w19823, "", 1, {Value(u_107766)}, 2))}; invoke(t267227, NM(457), SITE(176240), t267228, uint32_t(3)); }); });
}
// STORIES 165749
Value w19866(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_5504;
}
// DIM 165770
Value w19882(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_5445;
}
// trestle 166427
Value w19957(const Call& c) { (void)c;     Value p_107990 = c[0]; 
(void)({ const Value t267867 = p_107990; ({ const Value t267868[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t267867, NM(340), SITE(176748), t267868, uint32_t(3)); }); });
for (Walk t267869(listed({Value(0.16), Value(1.2)})); t267869.next();) { Value a2_107991 = t267869.now();
{
(void)({ const Value t267870 = p_107990; ({ const Value t267871[] = {listed({listed({Value((num(a2_107991) - 0.1)), Value(0.0)}), listed({a2_107991, Value(0.74)})}), TX(4134), Value(0.04)}; invoke(t267870, NM(203), SITE(176749), t267871, uint32_t(3)); }); });
(void)({ const Value t267872 = p_107990; ({ const Value t267873[] = {listed({listed({add(a2_107991, Value(0.14)), Value(0.0)}), listed({add(a2_107991, Value(0.04)), Value(0.74)})}), TX(4134), Value(0.04)}; invoke(t267872, NM(203), SITE(176750), t267873, uint32_t(3)); }); });
(void)({ const Value t267874 = p_107990; ({ const Value t267875[] = {listed({listed({Value((num(a2_107991) - 0.06)), Value(0.3)}), listed({add(a2_107991, Value(0.1)), Value(0.3)})}), TX(4069), Value(0.03)}; invoke(t267874, NM(203), SITE(176751), t267875, uint32_t(3)); }); });
}
}
(void)({ const Value t267876 = p_107990; ({ const Value t267877[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t267878 = p_107990; ({ const Value t267879[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(16719)}), listed({Value(1.0), TX(16720)})}; invoke(t267878, NM(265), SITE(176752), t267879, uint32_t(6)); }); })}; invoke(t267876, NM(157), SITE(176753), t267877, uint32_t(5)); }); });
(void)({ const Value t267880 = p_107990; ({ const Value t267881[] = {Value(1.3), Value(0.77), Value(0.02), TX(3933)}; invoke(t267880, NM(142), SITE(176754), t267881, uint32_t(4)); }); });
(void)({ const Value t267882 = p_107990; ({ const Value t267883[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(16721), Value(0.0)}; invoke(t267882, NM(157), SITE(176755), t267883, uint32_t(6)); }); });
(void)({ const Value t267884 = listed({listed({Value(0.44), TX(4149), TX(16722)}), listed({Value(0.66), TX(16723), TX(16724)}), listed({Value(0.88), TX(4253), TX(16725)})}); ({ const Value t267885[] = {Value(function(w19958, "", 2, {p_107990}, 2))}; invoke(t267884, NM(21), SITE(176756), t267885, uint32_t(1)); }); });
return undefined;
}
// function 166947
Value w20001(const Call& c) { (void)c;   const Value c2_108102 = c.fn->held_()[0]; const double u_108103 = num(c.fn->held_()[1]);  Value p_108105 = c[0]; 
if (truthy(get(get(c2_108102, NM(78), SITE(176974)), NM(4058), SITE(176975)))) {
return undefined;
}
(void)({ const Value t268228 = p_108105; ({ const Value t268229[] = {Value(0.0), Value((-0.0 - ((u_108103 * u_108103) * 0.22))), Value(0.006), Value(0.011), TX(16779), Value(0.0)}; invoke(t268228, NM(246), SITE(176976), t268229, uint32_t(6)); }); });
return undefined;
}
// function 166976
Value w20010(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108118 = c[0]; 
double u_108119 = Jmod((num(get(c2_108118, NM(152), SITE(177004))) * 0.13), 1.0); Value a2_108120 = ({ const Value t268269[] = {Value((num(get(get(c2_108118, NM(677), SITE(177005)), NM(12), SITE(177006))) - 0.1)), add(get(get(c2_108118, NM(677), SITE(177007)), NM(12), SITE(177008)), Value(0.9)), Value(((u_108119 < 0.7) ? (u_108119 / 0.7) : 1.0))}; call(G.mix24_5460, undefined, t268269, uint32_t(3)); });
if ((!equal(get(get(c2_108118, NM(78), SITE(177009)), NM(1380), SITE(177010)), TX(4141)) && !equal(get(get(c2_108118, NM(78), SITE(177011)), NM(1380), SITE(177012)), TX(4144)))) {
return undefined;
}
(void)({ const Value t268270 = get(c2_108118, NM(253), SITE(177013)); ({ const Value t268271[] = {({ const Value t268272 = c2_108118; ({ const Value t268273[] = {a2_108120}; invoke(t268272, NM(113), SITE(177014), t268273, uint32_t(1)); }); }), Value(({ Value t268275 = get(get(c2_108118, NM(560), SITE(177015)), NM(8), SITE(177016)); (num(t268275) - ({ double t268274 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_108118, NM(152), SITE(177017))) * 2.0)))) * ((u_108119 < 0.7) ? 1.0 : 0.0))); (t268274 * num(get(get(c2_108118, NM(560), SITE(177018)), NM(163), SITE(177019)))); })); })), Value(function(w20011, "", 1, {c2_108118, Value(u_108119)}, 2))}; invoke(t268270, NM(54), SITE(177020), t268271, uint32_t(3)); }); });
return undefined;
}
// function 167160
Value w20035(const Call& c) { (void)c;     Value p2_108189 = c[0]; 
for (Walk t268464(listed({Value((-0.12)), Value(0.12)})); t268464.next();) { Value a2_108190 = t268464.now();
(void)({ const Value t268465 = p2_108189; ({ const Value t268466[] = {listed({listed({Value((-1.05)), a2_108190}), listed({Value(1.05), a2_108190})}), TX(4385), Value(0.03)}; invoke(t268465, NM(284), SITE(177171), t268466, uint32_t(3)); }); });
}
{ double n3_108191 = 0.0;
for (; (n3_108191 < 8.0); (n3_108191 = (n3_108191 + 1.0))) {
(void)({ const Value t268468 = p2_108189; ({ const Value t268469[] = {Value(((-0.9) + (n3_108191 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1790)}; invoke(t268468, NM(157), SITE(177172), t268469, uint32_t(5)); }); });
} }
return undefined;
}
// function 167649
Value w20125(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108410 = c[0]; 
return ({ const Value t269181[] = {p2_108410, Value(0.8)}; call(G.shadesOn_5519, undefined, t269181, uint32_t(2)); });
}
// function 169453
Value w20296(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108876 = c[0]; 
const Value t270081 = c2_108876; needObject(t270081); Value P15_108877 = get(t270081, NM(677), SITE(178217)); double x_108878 = (num(element(get(P15_108877, NM(287), SITE(178218)), 0.0)) - 0.25); Value w_108879 = ({ const Value t270082[] = {TX(2967), get(P15_108877, NM(475), SITE(178219)), made(SHAPE(935), {made(SHAPE(501), {Value(1.0)})})}; construct(G.Way2_5353, t270082, uint32_t(3)); });
(void)({ const Value t270085 = ({ const Value t270083 = w_108879; ({ const Value t270084[] = {Value(x_108878), Value(1.15), made(SHAPE(119), {TX(720)})}; invoke(t270083, NM(958), SITE(178220), t270084, uint32_t(3)); }); }); ({ const Value t270086[] = {Value(1.0)}; invoke(t270085, NM(688), SITE(178221), t270086, uint32_t(1)); }); });
Value t0_108880 = get(w_108879, NM(152), SITE(178222));
(void)({ const Value t270093 = ({ const Value t270091 = ({ const Value t270089 = ({ const Value t270087 = w_108879; ({ const Value t270088[] = {TX(884), Value(1.8), made(SHAPE(2713), {Value(1.0)})}; invoke(t270087, NM(962), SITE(178223), t270088, uint32_t(3)); }); }); ({ const Value t270090[] = {TX(856), Value(2.6), made(SHAPE(119), {TX(720)})}; invoke(t270089, NM(962), SITE(178224), t270090, uint32_t(3)); }); }); ({ const Value t270092[] = {get(P15_108877, NM(475), SITE(178225)), Value(1.15), made(SHAPE(119), {TX(720)})}; invoke(t270091, NM(958), SITE(178226), t270092, uint32_t(3)); }); }); invoke(t270093, NM(76), SITE(178227), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_108879, NM(152), SITE(178228)), listed({listed({add(t0_108880, Value(2.2)), TX(2967), TX(16957)})}), ({ const Value t270094 = listed({Value(0.462), Value(1.386)}); ({ const Value t270095[] = {Value(function(w20297, "", 1, {t0_108880}, 2))}; invoke(t270094, NM(16), SITE(178229), t270095, uint32_t(1)); }); }), Value(function(w20298, "at", 1, {w_108879, t0_108880, Value(x_108878)}, 2))});
}
// ctx 170111
Value w20411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_109169 = get(self, NM(151), SITE(178909));
return (truthy(({ Value t270907; t270907 = ({ const Value t270908 = s2_109169; if (t270908.none()) goto L270906; const Value t270909 = get(t270908, NM(832), SITE(178912)); if (t270909.none()) goto L270906; call(t270909, t270908, nullptr, uint32_t(0)); }); L270906: t270907; })) ? get(get(s2_109169, NM(202), SITE(178910)), NM(2068), SITE(178911)) : null);
}
// function 170280
Value w20440(const Call& c) { (void)c;   const Value v_109259 = c.fn->held_()[0]; const Value s2_109264 = c.fn->held_()[1]; const Value g_109262 = c.fn->held_()[2]; const Value p_109263 = c.fn->held_()[3];   
(void)({ const bool t271197 = true; set(v_109259, NM(968), Value(t271197), SITE(179158)); t271197; });
for (Walk t271198(listed({s2_109264, g_109262, p_109263})); t271198.next();) { Value q2_109270 = t271198.now();
{ try {
(void)({ Value t271201; t271201 = ({ const Value t271202 = q2_109270; if (t271202.none()) goto L271200; invoke(t271202, NM(3661), SITE(179159), nullptr, uint32_t(0)); }); L271200: t271201; });
}
 catch (Thrown& t271199) { (void)t271199; 
} }
}
return undefined;
}
// smoke 170976
Value w20543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109584 = c[0]; Value V4_109585 = c[1]; Value q2_109586 = c[2]; 
Value k_109587 = get(V4_109585, NM(163), SITE(180486)); Value G17_109588 = get(self, NM(451), SITE(180487)); Value all6_109589 = ({ const Value t272475[] = {get(get(self, NM(595), SITE(180488)), NM(140), SITE(180489))}; call(G.pipesOf2_1837, undefined, t272475, uint32_t(1)); }); Value up6_109590 = ({ const Value t272476[] = {get(get(self, NM(595), SITE(180490)), NM(140), SITE(180491))}; call(G.stubs_1838, undefined, t272476, uint32_t(1)); });
{ double n3_109591 = 0.0;
for (; ({ double t272478 = n3_109591; (t272478 < (truthy(up6_109590) ? 18.0 : 9.0)); }); (n3_109591 = (n3_109591 + 1.0))) {
{
Value E2_109592 = (truthy(up6_109590) ? element(all6_109589, ({ double t272479 = n3_109591; Jmod(t272479, num(lengthOf(all6_109589, SITE(180492)))); })) : ({ Value t272481; t272481 = ({ const Value t272482 = all6_109589; if (t272482.none()) goto L272480; element(t272482, 0.0); }); L272480: t272481; })); Value ex_109593 = (truthy(E2_109592) ? get(E2_109592, NM(7), SITE(180493)) : get(G17_109588, NM(577), SITE(180494))); Value ey_109594 = (truthy(E2_109592) ? get(E2_109592, NM(8), SITE(180495)) : Value(0.3));
double f3_109595 = ({ double t272483 = (num(get(q2_109586, NM(152), SITE(180496))) * 0.55); (t272483 - ((truthy(up6_109590) ? double(i32(n3_109591) >> (u32(1.0) & 31)) : n3_109591) * 0.09)); });
if (((f3_109595 < 0.0) || (f3_109595 > 1.4))) {
continue;
}
(void)({ double t272488 = ({ Value t272486 = ({ const Value t272484 = V4_109585; ({ const Value t272485[] = {ex_109593}; invoke(t272484, NM(113), SITE(180497), t272485, uint32_t(1)); }); }); (num(t272486) - ((0.15 + (f3_109595 * 1.1)) * num(k_109587))); }); double t272489 = ({ Value t272487 = get(V4_109585, NM(8), SITE(180498)); (num(t272487) - (num(add(ey_109594, Value((f3_109595 * 0.55)))) * num(k_109587))); }); double t272490 = ((0.1 + (f3_109595 * 0.42)) * num(k_109587)); Value t272491 = listed({Value(190.0), Value(192.0), Value(190.0)}); f69(x_109584, Value(t272488), Value(t272489), t272490, t272491, Value((0.5 * (1.0 - (f3_109595 / 1.4)))), Value(n3_109591)); });
}
} }
return undefined;
}
// function 171129
Value w20585(const Call& c) { (void)c;     Value l_109678 = c[0]; 
return Value(equal(get(l_109678, NM(1060), SITE(180766)), TX(3108)));
}
// function 171363
Value w20626(const Call& c) { (void)c;     Value p2_109785 = c[0]; 
(void)({ const Value t273031 = p2_109785; ({ const Value t273032[] = {TX(17068), TX(17069)}; invoke(t273031, NM(247), SITE(180998), t273032, uint32_t(2)); }); });
for (Walk t273033(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t273033.next();) { const Value t273034 = listOf(t273033.now()); Value a2_109786 = element(t273034, 0.0); Value b_109787 = element(t273034, 1.0); Value c2_109788 = element(t273034, 2.0); Value d_109789 = element(t273034, 3.0);
(void)({ const Value t273035 = p2_109785; ({ const Value t273036[] = {listed({listed({a2_109786, b_109787}), listed({c2_109788, d_109789})}), TX(16547), Value(0.02)}; invoke(t273035, NM(203), SITE(180999), t273036, uint32_t(3)); }); });
}
(void)({ const Value t273037 = p2_109785; ({ const Value t273038[] = {Value(0.42), Value(0.1), Value(0.2), TX(1803)}; invoke(t273037, NM(142), SITE(181000), t273038, uint32_t(4)); }); });
(void)({ const Value t273039 = p2_109785; ({ const Value t273040[] = {Value(0.42), Value(0.1), Value(0.1), TX(1754)}; invoke(t273039, NM(142), SITE(181001), t273040, uint32_t(4)); }); });
return undefined;
}
// function 171450
Value w20648(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109845 = c[0]; 
(void)({ const Value t273110 = p2_109845; ({ const Value t273111[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1725), Value(0.012)}; invoke(t273110, NM(142), SITE(181067), t273111, uint32_t(6)); }); });
(void)({ const Value t273112 = p2_109845; ({ const Value t273113[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(3933), Value(0.02)}; invoke(t273112, NM(203), SITE(181068), t273113, uint32_t(3)); }); });
(void)({ const Value t273114 = p2_109845; ({ const Value t273115[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1725), Value(0.016)}; invoke(t273114, NM(203), SITE(181069), t273115, uint32_t(3)); }); });
(void)({ const Value t273116 = p2_109845; ({ const Value t273117[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(4220), G.INK15_5655, Value(0.01)}; invoke(t273116, NM(157), SITE(181070), t273117, uint32_t(7)); }); });
return undefined;
}
// function 172703
Value w20820(const Call& c) { (void)c;     Value t_110461 = c[0]; Value n3_110462 = c[1]; 
return listed({listed({Value((num(t_110461) - 0.45)), TX(786), Value((-3.0)), Value((0.3 + (num(n3_110462) * 0.1))), Value(0.0)}), listed({t_110461, TX(1314), Value((-3.0)), Value((0.15 + (num(n3_110462) * 0.16))), Value(0.6)})});
}
// step 172933
Value w20849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110518 = c[0]; 
if ((!looseEqual(get(self, NM(1346), SITE(182303)), null) && ({ Value t274960 = ({ const Value t274956 = self; const Value t274958 = get(t274956, NM(1346), SITE(182304)); const Value t274959 = add(t274958, dt_110518); set(t274956, NM(1346), t274959, SITE(182305)); t274959; }); less(t274960, Value(G.SIGNED_5776), 1); }))) {
return ({ const Value t274961 = self; ({ const Value t274962[] = {TX(3096)}; invoke(t274961, NM(2875), SITE(182306), t274962, uint32_t(1)); }); });
}
(void)({ const Value t274963 = self; const Value t274965 = get(t274963, NM(561), SITE(182307)); const Value t274966 = add(t274965, dt_110518); set(t274963, NM(561), t274966, SITE(182308)); t274966; });
Value id_110519 = get(self, NM(131), SITE(182309)); Value was_110520 = get(self, NM(152), SITE(182310));
if (truthy(id_110519)) {
{
Value t_110524 = add(get(self, NM(152), SITE(182311)), dt_110518);
if (equal(id_110519, TX(3097))) {
{
(void)({ const Value t274967 = self; invoke(t274967, NM(1914), SITE(182312), nullptr, uint32_t(0)); });
Value live3_110526 = ({ const Value t274969 = get(self, NM(1993), SITE(182313)); !truthy(t274969) ? t274969 : ({ const Value t274968 = get(get(self, NM(3625), SITE(182314)), NM(972), SITE(182315)); invoke(t274968, NM(2177), SITE(182316), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(361), SITE(182317)))) {
(void)({ const Value t274970 = self; const Value t274972 = get(t274970, NM(2212), SITE(182318)); const Value t274973 = add(t274972, dt_110518); set(t274970, NM(2212), t274973, SITE(182319)); t274973; });
} else {
if (truthy((truthy(live3_110526) ? ({ const Value t274974 = get(get(self, NM(3625), SITE(182320)), NM(972), SITE(182321)); invoke(t274974, NM(1485), SITE(182322), nullptr, uint32_t(0)); }) : Value(({ Value t274975 = t_110524; less(t274975, Value((G.START4_5736 + 0.45)), 1); }))))) {
{
(void)({ const bool t274976 = true; set(self, NM(361), Value(t274976), SITE(182323)); t274976; });
(void)({ const double t274977 = 0.0; set(self, NM(2212), Value(t274977), SITE(182324)); t274977; });
(void)({ const double t274979 = ({ Value t274978 = t_110524; Jmax(num(t274978), G.START4_5736); }); set(self, NM(4108), Value(t274979), SITE(182325)); t274979; });
(void)({ const Value t274981 = (t_110524 = Value(({ Value t274980 = t_110524; Jmax(num(t274980), G.START4_5736); }))); set(self, NM(152), t274981, SITE(182326)); t274981; });
}
} else {
if (truthy(({ const Value t274984 = ({ const Value t274983 = live3_110526; !truthy(t274983) ? t274983 : Value(({ Value t274982 = t_110524; less(t274982, Value((G.START4_5736 + 0.42)), 1); })); }); !truthy(t274984) ? t274984 : Value(less(get(self, NM(1479), SITE(182327)), Value(3.0), 0)); }))) {
{
(void)({ const Value t274985 = self; const Value t274987 = get(t274985, NM(1479), SITE(182328)); const Value t274988 = add(t274987, dt_110518); set(t274985, NM(1479), t274988, SITE(182329)); t274988; });
(void)(t_110524 = Value((G.START4_5736 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t274989 = t_110524; set(self, NM(152), t274989, SITE(182330)); t274989; });
Value snd_110525 = get(get(self, NM(3625), SITE(182331)), NM(943), SITE(182332));
while ((({ Value t274990 = get(self, NM(3721), SITE(182333)); less(t274990, lengthOf(element(G.CUES_5779, id_110519), SITE(182334)), 0); }) && ({ Value t274993 = element(({ Value t274991 = element(G.CUES_5779, id_110519); element(t274991, get(self, NM(3721), SITE(182335))); }), 0.0); less(t274993, ({ Value t274992 = t_110524; add(t274992, Value(G.AHEAD2_5625)); }), 2); }))) {
{
const Value t274999 = listOf(({ Value t274998 = element(G.CUES_5779, id_110519); element(t274998, ({ const Value t274994 = self; const double t274996 = num(get(t274994, NM(3721), SITE(182336))); const double t274997 = (t274996 + 1.0); set(t274994, NM(3721), Value(t274997), SITE(182337)); t274996; })); })); Value at15_110527 = element(t274999, 0.0); Value k_110528 = element(t274999, 1.0); Value dB_110529 = element(t274999, 2.0); Value side7_110530 = element(t274999, 3.0); Value behind6_110531 = element(t274999, 4.0);
if (truthy(snd_110525)) {
{
(void)({ const Value t275000 = (truthy(behind6_110531) ? TX(2931) : TX(4167)); set(snd_110525, NM(445), t275000, SITE(182338)); t275000; });
(void)({ const Value t275001 = snd_110525; ({ const Value t275002[] = {k_110528, dB_110529, side7_110530, Value(function(w20850, "", 0, {at15_110527, self}, 2)), null, made(SHAPE(2787), {behind6_110531})}; invoke(t275001, NM(932), SITE(182339), t275002, uint32_t(6)); }); });
}
}
}
}
if (({ bool t275004 = less(was_110520, element(G.END_5774, id_110519), 0); !(t275004 == ({ Value t275003 = t_110524; less(t275003, element(G.END_5774, id_110519), 0); })); })) {
(void)({ const Value t275005 = self; invoke(t275005, NM(2030), SITE(182340), nullptr, uint32_t(0)); });
}
}
}
for (Walk t275006(listed({TX(3097), TX(3095), TX(3096)})); t275006.next();) { Value k_110532 = t275006.now();
{
Value a2_110533 = ({ const Value t275007 = element(get(self, NM(3691), SITE(182341)), k_110532); truthy(t275007) ? t275007 : Value(0.0); }); double to_110534 = (equal(k_110532, id_110519) ? 1.0 : 0.0);
(void)({ Value t275010 = get(self, NM(3691), SITE(182342)); ({ const Value t275009 = ((std::fabs((to_110534 - num(a2_110533))) < 0.004) ? Value(to_110534) : add(a2_110533, Value(({ double t275008 = (to_110534 - num(a2_110533)); (t275008 * (1.0 - std::exp(((-num(dt_110518)) * 7.0)))); })))); put(t275010, k_110532, t275009); t275009; }); });
}
}
Value c2_110521 = get(self, NM(1376), SITE(182343)); Value g_110522 = ({ const Value t275011 = self; invoke(t275011, NM(563), SITE(182344), nullptr, uint32_t(0)); }); double q2_110523 = (1.0 - std::exp(((-num(dt_110518)) * 3.4)));
for (Keys t275012(g_110522); t275012.next();) { Value k_110535 = t275012.now();
(void)({ const Value t275016 = ((std::fabs(({ Value t275015 = element(g_110522, k_110535); (num(t275015) - num(element(c2_110521, k_110535))); })) < 0.0008) ? element(g_110522, k_110535) : ({ Value t275014 = element(c2_110521, k_110535); add(t275014, Value((({ Value t275013 = element(g_110522, k_110535); (num(t275013) - num(element(c2_110521, k_110535))); }) * q2_110523))); })); put(c2_110521, k_110535, t275016); t275016; });
}
(void)({ Value t275019 = get(self, NM(1164), SITE(182347)); ({ const double t275018 = Jmin(1.0, num(({ Value t275017 = get(get(self, NM(1164), SITE(182345)), NM(629), SITE(182346)); add(t275017, Value((num(dt_110518) / 0.45))); }))); set(t275019, NM(629), Value(t275018), SITE(182348)); t275018; }); });
(void)({ const Value t275020 = self; invoke(t275020, NM(4114), SITE(182349), nullptr, uint32_t(0)); });
return undefined;
}
// function 173601
Value w20930(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_110957 = c.fn->held_()[0];  Value p2_110996 = c[0]; 
(void)({ const Value t276080 = ({ const Value t276079[] = {p2_110996, G.NAME2_5783, u_110957, TX(17425), Value(0.0026)}; call(G.inked_5781, undefined, t276079, uint32_t(5)); }); set(self, NM(268), t276080, SITE(183259)); t276080; });
return undefined;
}
// function 173657
Value w20941(const Call& c) { (void)c;     Value q2_111019 = c[0]; 
return element(q2_111019, 1.0);
}
// function 175286
Value w21171(const Call& c) { Globals& G = *now_; (void)c;   const Value t_111839 = c.fn->held_()[0];  Value p3_111846 = c[0]; 
return ({ const Value t278217[] = {p3_111846, made(SHAPE(2829), {t_111839, TX(969), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_1794, undefined, t278217, uint32_t(2)); });
}
// live 175338
Value w21177(const Call& c) { (void)c;      
return Value(0.0);
}
// function 175534
Value w21212(const Call& c) { (void)c;     Value p2_111956 = c[0]; 
(void)({ const Value t278570 = p2_111956; ({ const Value t278571[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t278570, NM(340), SITE(184593), t278571, uint32_t(3)); }); });
for (Walk t278572(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t278572.next();) { Value a2_111957 = t278572.now();
(void)({ const Value t278573 = p2_111956; ({ const Value t278574[] = {Value((num(a2_111957) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(17729)}; invoke(t278573, NM(157), SITE(184594), t278574, uint32_t(5)); }); });
}
(void)({ const Value t278575 = p2_111956; ({ const Value t278576[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(16867)}; invoke(t278575, NM(157), SITE(184595), t278576, uint32_t(5)); }); });
(void)({ const Value t278577 = p2_111956; ({ const Value t278578[] = {Value(0.0), Value(0.13), Value(function(w21213, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t278577, NM(457), SITE(184596), t278578, uint32_t(5)); }); });
return undefined;
}
// function 175753
Value w21250(const Call& c) { Globals& G = *now_; (void)c;   const double W9_112042 = num(c.fn->held_()[0]); const double H6_112043 = num(c.fn->held_()[1]);  Value p3_112052 = c[0]; 
(void)({ const Value t278869 = p3_112052; ({ const Value t278870[] = {TX(17762), Value((W9_112042 / 2.0)), Value((H6_112043 - 0.052)), Value(0.026), TX(17763)}; invoke(t278869, NM(152), SITE(184705), t278870, uint32_t(5)); }); });
for (Walk t278871(listed({Value(0.02), Value(0.19), Value(0.36)})); t278871.next();) { Value a2_112053 = t278871.now();
(void)({ const Value t278872[] = {p3_112052, a2_112053, Value((H6_112043 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines4_5871, undefined, t278872, uint32_t(5)); });
}
return undefined;
}
// back 177092
Value w21449(const Call& c) { Globals& G = *now_; (void)c;     Value p_112644 = c[0]; Value w_112645 = c[1]; Value h4_112646 = c[2]; Value q2_112647 = c[3]; 
(void)({ const Value t280441[] = {p_112644, Value((-0.1)), add(w_112645, Value(0.2)), add(h4_112646, Value(0.2)), TX(17270)}; call(G.block6_5859, undefined, t280441, uint32_t(5)); });
(void)({ const Value t280442 = p_112644; ({ const Value t280443[] = {Value((-0.1)), Value((-2.0)), add(w_112645, Value(0.2)), Value(2.0), ({ const Value t280444 = p_112644; ({ const Value t280445[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18055)}), listed({Value(1.0), TX(18056)})}; invoke(t280444, NM(265), SITE(185496), t280445, uint32_t(6)); }); }), Value(0.0)}; invoke(t280442, NM(157), SITE(185497), t280443, uint32_t(6)); }); });
(void)({ const Value t280446 = p_112644; ({ const Value t280447[] = {Value(2.35), Value(1.35), Value(function(w21450, "", 1, {}, 2))}; invoke(t280446, NM(457), SITE(185498), t280447, uint32_t(3)); }); });
(void)({ const Value t280448 = p_112644; ({ const Value t280449[] = {Value(4.3), Value(1.2), Value(0.9), Value(0.7), ({ const Value t280450 = p_112644; ({ const Value t280451[] = {Value(0.0), Value(1.2), Value(0.0), Value(1.9), listed({Value(0.0), TX(18027)}), listed({Value(1.0), TX(18026)})}; invoke(t280450, NM(265), SITE(185499), t280451, uint32_t(6)); }); }), TX(17844), Value(0.0), Value(0.06)}; invoke(t280448, NM(157), SITE(185500), t280449, uint32_t(8)); }); });
(void)({ const Value t280452 = p_112644; ({ const Value t280453[] = {Value(0.22), Value(0.0), Value(function(w21451, "", 1, {}, 2))}; invoke(t280452, NM(457), SITE(185501), t280453, uint32_t(3)); }); });
if (truthy(get(q2_112647, NM(886), SITE(185502)))) {
(void)({ const Value t280454[] = {p_112644, get(q2_112647, NM(886), SITE(185503)), Value(4.4), Value(1.0)}; call(G.auto_5851, undefined, t280454, uint32_t(4)); });
}
return undefined;
}
// function 177510
Value w21510(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_112821 = c.fn->held_()[0]; const Value t_112820 = c.fn->held_()[1];  Value p2_112822 = c[0]; 
(void)({ const Value t280946 = p2_112822; ({ const Value t280947[] = {TX(18113), TX(434), G.INK22_5892, Value(0.0042)}; invoke(t280946, NM(247), SITE(185732), t280947, uint32_t(4)); }); });
(void)({ const Value t280948 = p2_112822; ({ const Value t280949[] = {TX(18114), TX(311), G.INK22_5892, Value(0.003)}; invoke(t280948, NM(247), SITE(185733), t280949, uint32_t(4)); }); });
(void)({ const Value t280950 = p2_112822; ({ const Value t280951[] = {listed({listed({Value(0.075), Value(0.06)}), listed({Value(0.13), Value(0.066)})}), TX(18115), Value(0.012)}; invoke(t280950, NM(203), SITE(185734), t280951, uint32_t(3)); }); });
(void)({ const Value t280952 = p2_112822; ({ const Value t280953[] = {TX(18116), TX(17859), Value(0.0)}; invoke(t280952, NM(247), SITE(185735), t280953, uint32_t(3)); }); });
if (truthy(wet7_112821)) {
{ double i_112823 = 0.0;
for (; (i_112823 < 9.0); (i_112823 = (i_112823 + 1.0))) {
{
double u_112824 = Jmod(num(({ double t280956 = (num(t_112820) * 0.35); add(Value(t280956), ({ const Value t280955[] = {Value(i_112823), Value(3.0)}; call(G.hash_259, undefined, t280955, uint32_t(2)); })); })), 1.0);
(void)({ const Value t280957 = p2_112822; ({ const Value t280958[] = {Value(((-0.12) + (0.27 * num(({ const Value t280959[] = {Value(i_112823), Value(1.0)}; call(G.hash_259, undefined, t280959, uint32_t(2)); }))))), Value((0.15 - (0.28 * u_112824))), Value(0.004), Value(0.009), TX(18117), Value(0.0)}; invoke(t280957, NM(246), SITE(185736), t280958, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// live 178125
Value w21643(const Call& c) { Globals& G = *now_; (void)c;     Value p_113241 = c[0]; Value t_113242 = c[1]; Value q3_113243 = c[2]; 
double y_113244 = ((num(get(q3_113243, NM(220), SITE(186208))) / 2.0) - 0.15); Value u_113245 = ({ const Value t281965[] = {q3_113243, t_113242, Value(0.6), Value(0.5)}; call(G.since_5940, undefined, t281965, uint32_t(4)); }); Value v_113246 = ({ const Value t281966[] = {q3_113243, t_113242, Value(1.4), Value(1.2)}; call(G.since_5940, undefined, t281966, uint32_t(4)); });
(void)({ const Value t281967 = p_113241; ({ const Value t281968[] = {Value(0.13), Value(y_113244), Value(function(w21644, "", 1, {u_113245, v_113246}, 2)), Value(0.03)}; invoke(t281967, NM(457), SITE(186209), t281968, uint32_t(4)); }); });
(void)f6345(p_113241, TX(4790), Value(0.02), Value((y_113244 + 0.08)), Value(0.15), 0.8, get(G.CUFF_5944, NM(59), SITE(186210)));
(void)({ double t281971 = ((y_113244 + 0.16) + (0.004 * num(({ const Value t281969[] = {t_113242}; call(G.sin11_5895, undefined, t281969, uint32_t(1)); })))); f6345(p_113241, TX(4790), Value(0.53), Value(t281971), Value(0.1), 0.75, ({ Obj* t281970 = object(2); copyInto(t281970, get(G.CUFF_5944, NM(4129), SITE(186211))); t281970->put(NM(144), Value((-1.0))); Value{t281970}; })); });
return undefined;
}
// twohold 178138
Value w21646(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113249 = c[0]; 
return ({ const Value t281982[] = {Value(2.1), Value(0.0), Value(function(w21647, "", 3, {}, 2)), made(SHAPE(2902), {listed({Value(246.0), Value(236.0), Value(218.0)}), listed({listed({Value(1.0), TX(18066), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21649, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281982, uint32_t(4)); });
}
// function 178167
Value w21655(const Call& c) { Globals& G = *now_; (void)c;     Value p_113277 = c[0]; Value w_113278 = c[1]; Value h4_113279 = c[2]; 
(void)({ const Value t282030[] = {p_113277, w_113278, h4_113279, TX(4807), TX(18305)}; call(G.night10_5856, undefined, t282030, uint32_t(5)); });
(void)({ const Value t282031 = p_113277; ({ const Value t282032[] = {Value((-0.1)), Value((-0.1)), add(w_113278, Value(0.2)), Value((num(h4_113279) * 0.3)), TX(18082), Value(0.0)}; invoke(t282031, NM(157), SITE(186228), t282032, uint32_t(6)); }); });
return undefined;
}
// live 178170
Value w21656(const Call& c) { Globals& G = *now_; (void)c;     Value p_113280 = c[0]; Value t_113281 = c[1]; Value q3_113282 = c[2]; 
double y_113283 = ((num(get(q3_113282, NM(220), SITE(186229))) / 2.0) - 0.03); Value u_113284 = ({ const Value t282033[] = {q3_113282, t_113281, Value(0.5), Value(1.1)}; call(G.since_5940, undefined, t282033, uint32_t(4)); });
(void)f6345(p_113280, TX(239), Value(0.1), Value((y_113283 - 0.04)), Value(0.1), 1.0, get(G.CUFF_5944, NM(2081), SITE(186230)));
(void)({ const Value t282034 = p_113280; ({ const Value t282035[] = {Value(0.26), Value(y_113283), Value(function(w21657, "", 1, {u_113284}, 2)), Value(0.1), Value(1.35)}; invoke(t282034, NM(457), SITE(186231), t282035, uint32_t(5)); }); });
return undefined;
}
// ricknear 178295
Value w21685(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113364 = c[0]; 
return ({ const Value t282216[] = {Value(1.7), Value(0.0), Value(function(w21686, "", 4, {}, 2)), made(SHAPE(2901), {listed({Value(238.0), Value(230.0), Value(212.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.3)})}), listed({listed({Value(1.2), TX(17881), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w21687, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t282216, uint32_t(4)); });
}
// function 178811
Value w21767(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113542 = c[0]; 
return ({ const Value t282929 = self; ({ const Value t282930[] = {e_113542}; invoke(t282929, NM(4137), SITE(187045), t282930, uint32_t(1)); }); });
}
// shelf 179176
Value w21817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_113635 = c[0]; Value moves_113636 = c[1]; Value to_113637 = c[2]; 
Value s2_113638 = get(self, NM(78), SITE(187713)); Value car3_113639 = ({ const Value t283490 = ({ const Value t283488 = get(s2_113638, NM(1427), SITE(187714)); ({ const Value t283489[] = {Value(function(w21818, "", 1, {}, 2))}; invoke(t283488, NM(380), SITE(187715), t283489, uint32_t(1)); }); }); truthy(t283490) ? t283490 : element(get(s2_113638, NM(1427), SITE(187716)), 0.0); }); Value l_113640 = ({ const Value t283496 = ({ const Value t283491 = global(NM(51), SITE(187717)); ({ const Value t283492[] = {({ const Value t283494 = ({ const Value t283493 = moves_113636; truthy(t283493) ? t283493 : Value(array()); }); ({ const Value t283495[] = {Value(function(w21819, "", 2, {}, 2)), Value(object())}; invoke(t283494, NM(469), SITE(187718), t283495, uint32_t(2)); }); })}; invoke(t283491, NM(52), SITE(187719), t283492, uint32_t(1)); }); }); ({ const Value t283497[] = {Value(function(w21820, "", 1, {}, 2))}; invoke(t283496, NM(53), SITE(187720), t283497, uint32_t(1)); }); }); Value b_113641 = get(get(self, NM(1806), SITE(187721)), NM(112), SITE(187722));
if (truthy(to_113637)) {
(void)({ Value t283501 = get(b_113641, NM(80), SITE(187725)); ({ const Value t283500 = ({ const Value t283498 = global(NM(2666), SITE(187723)); ({ const Value t283499[] = {to_113637}; invoke(t283498, NM(2667), SITE(187724), t283499, uint32_t(1)); }); }); set(t283501, NM(958), t283500, SITE(187726)); t283500; }); });
} else {
(void)eraseName(get(b_113641, NM(80), SITE(187727)), NM(958));
}
(void)({ const Value t283502 = b_113641; ({ const Value t283503[] = {TX(17306), (truthy(to_113637) ? TX(14025) : TX(17504))}; invoke(t283502, NM(81), SITE(187728), t283503, uint32_t(2)); }); });
(void)({ const Value t283504 = get(self, NM(1806), SITE(187729)); ({ const Value t283505[] = {made(SHAPE(2955), {key7_113635, get(s2_113638, NM(1963), SITE(187730)), Value(({ Value t283508 = get(s2_113638, NM(1963), SITE(187731)); (num(t283508) - num(({ const Value t283506 = l_113640; ({ const Value t283507[] = {Value(function(w21821, "", 2, {}, 2)), Value(0.0)}; invoke(t283506, NM(469), SITE(187732), t283507, uint32_t(2)); }); }))); })), l_113640, ({ const Value t283512 = ({ Value t283510; t283510 = ({ const Value t283511 = get(s2_113638, NM(2036), SITE(187733)); if (t283511.none()) goto L283509; get(t283511, NM(12), SITE(187734)); }); L283509: t283510; }); truthy(t283512) ? t283512 : Value(0.0); }), ({ const Value t283514 = car3_113639; !truthy(t283514) ? t283514 : made(SHAPE(1087), {get(car3_113639, NM(140), SITE(187735)), ({ const Value t283513[] = {car3_113639}; call(G.coatOf_5118, undefined, t283513, uint32_t(1)); })}); }), Value(function(w21822, "words", 1, {}, 2)), G.___5969})}; invoke(t283504, NM(476), SITE(187736), t283505, uint32_t(1)); }); });
return TX(18423);
}
// function 179286
Value w21872(const Call& c) { (void)c;     Value g_113758 = c[0]; 
return get(g_113758, NM(2029), SITE(188148));
}
// function 179366
Value w21906(const Call& c) { (void)c;     Value c2_113851 = c[0]; 
return ({ const Value t284141 = ({ const Value t284140 = get(c2_113851, NM(2135), SITE(188376)); truthy(t284140) ? t284140 : Value(array()); }); ({ const Value t284142[] = {Value(function(w21907, "", 2, {}, 2))}; invoke(t284141, NM(500), SITE(188377), t284142, uint32_t(1)); }); });
}
// horn2 180699
Value w22069(const Call& c) { Globals& G = *now_; (void)c;     Value v_114103 = c[0]; 
if (equal(v_114103, G.honking_6122)) {
return undefined;
}
Value none2_114104 = ({ const Value t285303 = v_114103; !truthy(t285303) ? t285303 : ({ Value t285299; t285299 = ({ const Value t285301 = ({ const Value t285300 = G.hornBook_6124; if (t285300.none()) goto L285298; get(t285300, NM(1427), SITE(189490)); }); if (t285301.none()) goto L285298; element(t285301, ({ const Value t285302[] = {get(G.S36_6008, NM(140), SITE(189491))}; call(G.bodyOf_118, undefined, t285302, uint32_t(1)); })); }); L285298: t285299; }); });
if (truthy(({ Value t285305; t285305 = ({ const Value t285306 = none2_114104; if (t285306.none()) goto L285304; get(t285306, NM(39), SITE(189492)); }); L285304: t285305; }))) {
(void)({ const Value t285307[] = {get(none2_114104, NM(39), SITE(189493)), TX(2), Value(2200.0)}; call(G.say4_7485, undefined, t285307, uint32_t(3)); });
}
(void)(G.honking_6122 = v_114103);
(void)({ const Value t285308 = G.host3_5989; ({ const Value t285309[] = {TX(2815), made(SHAPE(1096), {Value(75.0), Value(num(v_114103))})}; invoke(t285308, NM(2386), SITE(189494), t285309, uint32_t(2)); }); });
(void)({ Value t285311; t285311 = ({ const Value t285312 = G.tour_6259; if (t285312.none()) goto L285310; const Value t285313 = get(t285312, NM(829), SITE(189495)); if (t285313.none()) goto L285310; ({ const Value t285314[] = {v_114103}; call(t285313, t285312, t285314, uint32_t(1)); }); }); L285310: t285311; });
return undefined;
}
// atLine 180974
Value w22135(const Call& c) { Globals& G = *now_; (void)c;     Value e_114140 = c[0]; 
Value r_114141 = (((equal(get(G.S36_6008, NM(347), SITE(189695)), TX(2870)) || equal(get(G.S36_6008, NM(347), SITE(189696)), TX(39))) && !truthy(({ const Value t285544 = e_114140; ({ const Value t285545[] = {TX(18756)}; invoke(t285544, NM(3648), SITE(189697), t285545, uint32_t(1)); }); }))) ? ({ const Value t285543 = ({ const Value t285542[] = {TX(4831)}; call(G.__5981, undefined, t285542, uint32_t(1)); }); invoke(t285543, NM(11), SITE(189694), nullptr, uint32_t(0)); }) : null);
(void)({ Value t285549 = get(e_114140, NM(22), SITE(189701)); ({ const Value t285548 = ({ const Value t285546 = get(get(e_114140, NM(22), SITE(189698)), NM(4164), SITE(189699)); ({ const Value t285547[] = {regex(TX(18757), "g"), TX(2)}; invoke(t285546, NM(1570), SITE(189700), t285547, uint32_t(2)); }); }); set(t285549, NM(4164), t285548, SITE(189702)); t285548; }); });
if (truthy(({ Value t285551; t285551 = ({ const Value t285552 = r_114141; if (t285552.none()) goto L285550; get(t285552, NM(29), SITE(189703)); }); L285550: t285551; }))) {
{
(void)({ Value t285555 = get(e_114140, NM(22), SITE(189706)); ({ const Value t285554 = add(Value(Jround(num(({ Value t285553 = get(r_114141, NM(12), SITE(189704)); add(t285553, Value((num(get(r_114141, NM(29), SITE(189705))) / 2.0))); })))), TX(8)); set(t285555, NM(12), t285554, SITE(189707)); t285554; }); });
(void)({ const Value t285556 = TX(1540); set(get(e_114140, NM(22), SITE(189708)), NM(13), t285556, SITE(189709)); t285556; });
(void)({ Value t285559 = get(e_114140, NM(22), SITE(189712)); ({ const Value t285558 = add(Value(Jround((({ Value t285557 = global(NM(10), SITE(189710)); (num(t285557) - num(get(r_114141, NM(1946), SITE(189711)))); }) + 1.0))), TX(8)); set(t285559, NM(1946), t285558, SITE(189713)); t285558; }); });
}
}
return undefined;
}
// slide3 181297
Value w22181(const Call& c) { (void)c;     Value k_114193 = c[0]; Value n3_114194 = c[1]; Value v_114195 = c[2]; Value hi_114196 = c[3]; Value t285763 = c[4]; if (t285763.undef()) t285763 = TX(2); Value note2_114197 = t285763; 
return glue({TX(14105), n3_114194, TX(14106), k_114193, TX(18812), k_114193, TX(18813), hi_114196, TX(14110), Value((less(hi_114196, Value(5.0), 1) ? 0.1 : 0.02)), TX(14136), v_114195, TX(18814), note2_114197, TX(14114)});
}
// road 181441
Value w22246(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286189 = ({ const Value t286187 = global(NM(51), SITE(190321)); ({ const Value t286188[] = {G.TOUR_4932}; invoke(t286187, NM(468), SITE(190322), t286188, uint32_t(1)); }); }); ({ const Value t286190[] = {Value(function(w22247, "", 1, {}, 2))}; invoke(t286189, NM(330), SITE(190323), t286190, uint32_t(1)); }); });
}
// hold3 182028
Value w22350(const Call& c) { (void)c;     Value down5_114381 = c[0]; Value up6_114382 = c[1]; 
return made(SHAPE(2987), {down5_114381, up6_114382});
}
// function 182063
Value w22371(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286746[] = {Value(false)}; call(G.horn2_6125, undefined, t286746, uint32_t(1)); });
}
// function 182073
Value w22380(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_6148, undefined, nullptr, uint32_t(0));
(void)f6404(Value(false));
return undefined;
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)w157, "germanykit.js:24 panes"},
{(const void*)f263, "alpsview.js:115 crest2"},
{(const void*)w644, "figure.js:208 gascan"},
{(const void*)w662, "figure.js:211 skis"},
{(const void*)w748, "fauna.js:199 function"},
{(const void*)f765, "fauna.js:294 nk2"},
{(const void*)f795, "wildkin.js:118 run9"},
{(const void*)f959, "restplace.js:57 restCard"},
{(const void*)w1055, "stationlocal.js:95 function"},
{(const void*)g1153, "stationlocal.js:158 function"}, {(const void*)w1153, "stationlocal.js:158 function"},
{(const void*)w1158, "stationlocal.js:161 function"},
{(const void*)w1196, "stationwild.js:19 function"},
{(const void*)w1202, "stationwild.js:20 when"},
{(const void*)g1228, "stationwild.js:33 function"}, {(const void*)w1228, "stationwild.js:33 function"},
{(const void*)g1263, "stationwild.js:51 function"}, {(const void*)w1263, "stationwild.js:51 function"},
{(const void*)g1331, "stationrest.js:45 each"}, {(const void*)w1331, "stationrest.js:45 each"},
{(const void*)f1645, "carvents.js:51 wall5"},
{(const void*)w1790, "cloudpaint.js:13 function"},
{(const void*)g1795, "cloudpaint.js:58 box10"}, {(const void*)w1795, "cloudpaint.js:58 box10"},
{(const void*)f1822, "clouds.js:193 h4"},
{(const void*)f1891, "roadcut.js:21 pt"},
{(const void*)f1913, "groundwork.js:11 grow3"},
{(const void*)w1916, "groundwork.js:16 function"},
{(const void*)w2159, "roadview.js:444 function"},
{(const void*)w2175, "roadview.js:475 function"},
{(const void*)f2187, "roadview.js:504 step4"},
{(const void*)f2238, "roadview.js:590 folk3"}, {(const void*)w2238, "roadview.js:590 folk3"},
{(const void*)f2316, "roadview.js:748 slew"},
{(const void*)f2378, "roadview.js:205 tone3"}, {(const void*)w2378, "roadview.js:205 tone3"},
{(const void*)w2404, "roadview.js:295 function"},
{(const void*)w2470, "roadview.js:838 function"},
{(const void*)w2474, "roadview.js:845 function"},
{(const void*)w2569, "nevadaview.js:127 function"},
{(const void*)f2619, "nevadaland.js:67 groves"},
{(const void*)w2669, "nevadaland.js:165 has"},
{(const void*)f2875, "asiaview.js:135 path4"},
{(const void*)f2886, "asiaview.js:148 r"},
{(const void*)f2902, "asiaview.js:170 path4"},
{(const void*)w3008, "africaplaces.js:97 function"},
{(const void*)f3014, "africaplaces.js:106 street3"},
{(const void*)f3032, "floridaview.js:65 shoals"},
{(const void*)w3088, "floridaview.js:347 function"},
{(const void*)w3140, "grains.js:13 function"},
{(const void*)w3238, "mooncity.js:106 function"},
{(const void*)w3239, "mooncity.js:106 function"},
{(const void*)f3345, "mooncity.js:212 X"},
{(const void*)f3434, "moonlockview.js:105 edgeOf2"},
{(const void*)w3477, "dreamview.js:38 function"},
{(const void*)f3478, "dreamview.js:39 el2"},
{(const void*)f3661, "japantokyo.js:206 poles"},
{(const void*)w3701, "japantowns.js:30 function"},
{(const void*)w3850, "gorge.js:46 function"},
{(const void*)f3890, "bridges.js:29 pier"},
{(const void*)f4057, "portal.js:33 tone3"},
{(const void*)f4071, "borewall.js:6 F6"},
{(const void*)w4289, "form3.js:102 function"},
{(const void*)f4298, "form3.js:112 faces2"},
{(const void*)f4408, "houses.js:15 settle"},
{(const void*)w4418, "houses.js:23 sheet"},
{(const void*)w4618, "cliffs.js:7 function"},
{(const void*)f4650, "wetland.js:20 r"},
{(const void*)f4651, "wetland.js:23 r"},
{(const void*)w4899, "traffic.js:28 function"},
{(const void*)f4960, "traffic.js:680 roofglass"},
{(const void*)f5057, "scene.js:114 stride2"}, {(const void*)w5057, "scene.js:114 stride2"},
{(const void*)w5081, "crash.js:137 function"},
{(const void*)w5169, "builder.js:31 function"},
{(const void*)w5212, "builder.js:14 function"},
{(const void*)w5261, "builder.js:69 ok"},
{(const void*)w5317, "story.js:588 short"},
{(const void*)w5323, "career.js:73 function"},
{(const void*)w5417, "career.js:506 function"},
{(const void*)w5441, "career.js:699 function"},
{(const void*)w5565, "career.js:942 function"},
{(const void*)f5568, "career.js:1056 moveLine"}, {(const void*)w5568, "career.js:1056 moveLine"},
{(const void*)w5573, "shopcal.js:9 function"},
{(const void*)f5594, "shoprudy.js:10 put7"},
{(const void*)w5635, "shoprudy.js:40 function"},
{(const void*)w5771, "shopollie.js:132 function"},
{(const void*)w5773, "shopollie.js:132 function"},
{(const void*)w5863, "shophome.js:60 function"},
{(const void*)w5867, "shophome.js:64 function"},
{(const void*)w5869, "shophome.js:64 function"},
{(const void*)w5886, "shophome.js:69 function"},
{(const void*)f5999, "shopshed.js:222 smells"}, {(const void*)w5999, "shopshed.js:222 smells"},
{(const void*)f6057, "shopshed.js:275 ditched"}, {(const void*)w6057, "shopshed.js:275 ditched"},
{(const void*)w6062, "shopshed.js:280 function"},
{(const void*)w6081, "shopshed.js:296 function"},
{(const void*)w6170, "shopacts.js:91 function"},
{(const void*)w6264, "shopdeal.js:100 function"},
{(const void*)w6349, "storynear.js:90 function"},
{(const void*)f6364, "main.js:37 moveTo"},
{(const void*)f6376, "main.js:80 rebuild"},
{(const void*)w6600, "draw.js:246 function"},
{(const void*)w6657, "draw.js:350 function"},
{(const void*)w6686, "dials2.js:24 back"},
{(const void*)w6941, "dials.js:144 function"},
{(const void*)w6992, "dials.js:260 live"},
{(const void*)w7034, "dials.js:357 back"},
{(const void*)w7110, "dials.js:445 pos"},
{(const void*)w7212, "clocks.js:94 on"},
{(const void*)w7251, "clocks.js:217 under"},
{(const void*)w7291, "clocks.js:288 function"},
{(const void*)w7410, "motion.js:37 constructor"},
{(const void*)w7411, "motion.js:38 zero"},
{(const void*)w7499, "trains.js:8 n"},
{(const void*)w7560, "form.js:43 translate"},
{(const void*)w7646, "germanyview.js:99 function"},
{(const void*)w7713, "germanydom.js:54 before"},
{(const void*)w7729, "germanydom.js:77 stationhall"},
{(const void*)w7730, "germanydom.js:80 shopstreet"},
{(const void*)f7875, "alpsview.js:54 foot8"},
{(const void*)f7877, "alpsview.js:60 soil"},
{(const void*)w8027, "germanysights.js:118 houseboats"},
{(const void*)w8101, "germanyland.js:65 has"},
{(const void*)w8147, "germanyregions.js:7 day"},
{(const void*)w8156, "germanyregions.js:33 species"},
{(const void*)w8186, "germanylittles.js:38 cyclists"},
{(const void*)w8210, "germanylittles.js:82 cafe"},
{(const void*)w8298, "loads.js:21 function"},
{(const void*)w8359, "roadhorn.js:7 function"},
{(const void*)w8421, "roadfast.js:53 badge"},
{(const void*)w8666, "traffic.js:214 function"},
{(const void*)w8773, "figure.js:102 toss"},
{(const void*)w8798, "figure.js:128 over"},
{(const void*)w8826, "fauna.js:113 spell"},
{(const void*)w8924, "roadyard.js:14 tarmac"},
{(const void*)w8946, "moonsuit.js:18 hx2"},
{(const void*)g8974, "stationroom.js:45 begin"}, {(const void*)w8974, "stationroom.js:45 begin"},
{(const void*)f8977, "stationroom.js:47 inside13"},
{(const void*)w9112, "stationlocal.js:10 function"},
{(const void*)g9152, "stationrest.js:30 function"}, {(const void*)w9152, "stationrest.js:30 function"},
{(const void*)g9179, "stationplays.js:81 push"}, {(const void*)w9179, "stationplays.js:81 push"},
{(const void*)g9280, "stationlife.js:45 step4"}, {(const void*)w9280, "stationlife.js:45 step4"},
{(const void*)w9297, "stationlife.js:72 place"},
{(const void*)w9367, "stationlife.js:156 pace"},
{(const void*)w9536, "africabeasts.js:78 ready3"},
{(const void*)w9682, "carart.js:1335 browOf"},
{(const void*)w9712, "shopwrecks.js:1 net"},
{(const void*)w9814, "roadage.js:76 function"},
{(const void*)f9831, "roadage.js:90 far7"}, {(const void*)w9831, "roadage.js:90 far7"},
{(const void*)w9854, "roadage.js:123 function"},
{(const void*)w9887, "cloudpaint.js:10 perlin"},
{(const void*)w10012, "weather.js:141 step"},
{(const void*)w10032, "wild.js:12 when"},
{(const void*)w10094, "wild.js:120 function"},
{(const void*)w10119, "weatherview.js:5 frac2"},
{(const void*)w10124, "weatherview.js:32 begin"},
{(const void*)w10205, "shopthings.js:36 glow"},
{(const void*)w10210, "shopthings.js:47 lying"},
{(const void*)w10391, "light.js:14 lin1"},
{(const void*)w10467, "roadview.js:123 at"},
{(const void*)w10492, "roadview.js:151 alike"},
{(const void*)w10643, "alpsland.js:18 vineyards"},
{(const void*)w10741, "alpslittles.js:45 wrestling"},
{(const void*)w10759, "alpslittles.js:72 flock"},
{(const void*)w10812, "nevadaview.js:16 disc"},
{(const void*)w10982, "nevadaland.js:23 share2"},
{(const void*)w11001, "nevadaland.js:31 palmtree"},
{(const void*)w11007, "nevadaland.js:78 share"},
{(const void*)w11035, "nevadaland.js:182 placed3"},
{(const void*)w11105, "nevadasights.js:21 liner"},
{(const void*)f11145, "nevadasights.js:62 h0"},
{(const void*)w11283, "nevadalittles.js:62 weaver"},
{(const void*)w11289, "nevadalittles.js:66 cairns"},
{(const void*)f11294, "nevadalittles.js:75 h4"},
{(const void*)w11297, "nevadalittles.js:80 limo"},
{(const void*)w11315, "nevadalittles.js:100 function"},
{(const void*)w11400, "nevadacity.js:11 function"},
{(const void*)w11634, "africalittles.js:78 bakkie"},
{(const void*)w11707, "africaview.js:54 function"},
{(const void*)w11774, "stalls.js:22 function"},
{(const void*)f11861, "asiaview.js:11 X"}, {(const void*)w11861, "asiaview.js:11 X"},
{(const void*)w11896, "asiaview.js:53 chir"},
{(const void*)f11933, "asiaview.js:198 draw4"},
{(const void*)w12001, "asiaview.js:335 monks"},
{(const void*)f12042, "asiaview.js:432 mat5"},
{(const void*)w12199, "africaplaces.js:138 ropebridge"},
{(const void*)w12259, "africaplaces.js:207 herders"},
{(const void*)w12340, "africa.js:142 species"},
{(const void*)w12367, "asiabazaar.js:21 grill"},
{(const void*)w12373, "asiabazaar.js:25 bread"},
{(const void*)w12454, "asia.js:49 species"},
{(const void*)w12460, "asia.js:74 species"},
{(const void*)w12470, "asia.js:128 function"},
{(const void*)w12477, "floridaview.js:8 boat2"},
{(const void*)w12527, "floridaview.js:145 function"},
{(const void*)f12529, "floridaview.js:147 w"},
{(const void*)w12537, "floridaview.js:158 function"},
{(const void*)w12648, "floridaview.js:285 armadillo"},
{(const void*)w12711, "floridaplaces.js:154 newstower"},
{(const void*)w12733, "floridaplaces.js:174 function"},
{(const void*)w12752, "floridaplaces.js:197 at15"},
{(const void*)w12802, "floridaplaces.js:240 tippedhouse"},
{(const void*)w12833, "floridaplaces.js:276 son"},
{(const void*)w12877, "floridacity.js:44 function"},
{(const void*)w13040, "moonstamp.js:76 crates"},
{(const void*)f13153, "mooncity.js:15 wall5"},
{(const void*)w13225, "moonlockview.js:9 lit5"},
{(const void*)w13281, "moonsights.js:15 printer"},
{(const void*)f13282, "moonsights.js:15 shell5"},
{(const void*)w13487, "japankit.js:96 function"},
{(const void*)w13513, "japankit.js:121 function"},
{(const void*)w13603, "japanplaces.js:22 function"},
{(const void*)w13615, "japanplaces.js:35 kannon"},
{(const void*)w13673, "japanplaces.js:88 passhouse"},
{(const void*)w13915, "stamps.js:11 constructor"},
{(const void*)w13949, "stamps.js:48 sizeOf"},
{(const void*)w13962, "stamps.js:57 function"},
{(const void*)w13982, "gorge.js:36 kindAt2"},
{(const void*)w14009, "earth.js:94 edgeOf3"},
{(const void*)w14027, "roofs.js:37 function"},
{(const void*)f14040, "roofs.js:60 p"},
{(const void*)f14046, "roofs.js:70 g"},
{(const void*)w14102, "rails.js:55 constructor"},
{(const void*)w14152, "sites.js:33 gable"},
{(const void*)w14169, "sites.js:58 chair"},
{(const void*)w14170, "sites.js:59 flag"},
{(const void*)f14301, "sites.js:306 one9"},
{(const void*)w14309, "mend.js:9 coat2"},
{(const void*)w14343, "close.js:4 sheet3"},
{(const void*)w14355, "close.js:17 function"},
{(const void*)w14437, "moon.js:74 function"},
{(const void*)w14603, "moon.js:180 function"},
{(const void*)w14615, "moon.js:201 paint"},
{(const void*)w14715, "meet.js:1 doors"},
{(const void*)w14779, "tokyo.js:4 sh"},
{(const void*)w14785, "skyline.js:5 asia"},
{(const void*)w14812, "scene.js:37 function"},
{(const void*)w14829, "scene.js:53 right_"},
{(const void*)w15323, "traffic.js:217 lid"},
{(const void*)w15345, "traffic.js:254 back"},
{(const void*)w15456, "traffic.js:435 first"},
{(const void*)w15502, "traffic.js:509 first"},
{(const void*)w15504, "traffic.js:510 face"},
{(const void*)w15506, "traffic.js:511 function"},
{(const void*)w15546, "traffic.js:598 first"},
{(const void*)w15611, "traffic.js:673 back"},
{(const void*)w15636, "eight.js:20 band5"},
{(const void*)w15651, "eight.js:215 draw"},
{(const void*)f15656, "eight.js:276 v"},
{(const void*)w15667, "eight.js:378 function"},
{(const void*)w15701, "young.js:6 list2"},
{(const void*)w15846, "street.js:247 dash"},
{(const void*)w15850, "street.js:286 front"},
{(const void*)w15867, "street.js:431 rear"},
{(const void*)w15890, "icons.js:9 shell3"},
{(const void*)w16072, "groupc.js:5 function"},
{(const void*)w16174, "hoods.js:110 draw"},
{(const void*)f16339, "moonview.js:18 pt"},
{(const void*)w16399, "gl.js:64 THROW"},
{(const void*)w16524, "view.js:50 function"},
{(const void*)w16530, "view.js:55 function"},
{(const void*)w16544, "view.js:73 function"},
{(const void*)w16568, "view.js:103 stir"},
{(const void*)w16902, "scene.js:280 wipe"},
{(const void*)w16907, "scene.js:290 x0"},
{(const void*)w16968, "scene.js:568 swapped"},
{(const void*)f16994, "scene.js:623 X"},
{(const void*)w17019, "crash.js:9 rand"},
{(const void*)w17104, "strip.js:4 ease11"},
{(const void*)w17186, "profile.js:14 use"},
{(const void*)w17220, "garage.js:44 open"},
{(const void*)w17253, "ground.js:6 paved2"},
{(const void*)w17331, "crowd.js:241 function"},
{(const void*)w17407, "surroundlife.js:40 function"},
{(const void*)w17477, "surroundlife.js:114 function"},
{(const void*)w17621, "surround.js:55 function"},
{(const void*)w17627, "surround.js:61 function"},
{(const void*)w17656, "surround.js:92 function"},
{(const void*)w17680, "surround.js:117 function"},
{(const void*)w17779, "surround.js:227 call"},
{(const void*)f17927, "station.js:218 puff3"},
{(const void*)f17994, "announcer.js:62 of3"},
{(const void*)w18055, "announcer.js:108 wipe"},
{(const void*)w18069, "announcer.js:118 hush"},
{(const void*)w18103, "stage.js:75 function"},
{(const void*)w18175, "venue.js:54 blind"},
{(const void*)f18220, "venue.js:121 PY"}, {(const void*)w18220, "venue.js:121 PY"},
{(const void*)w18228, "venue.js:128 function"},
{(const void*)f18261, "venue.js:168 P15"},
{(const void*)w18266, "venue.js:174 bk"},
{(const void*)w18282, "roaddock.js:25 function"},
{(const void*)f18289, "roaddock.js:49 to"},
{(const void*)f18290, "roaddock.js:49 eye4"},
{(const void*)w18388, "tour.js:168 low"},
{(const void*)w18547, "pad.js:41 function"},
{(const void*)w18569, "rumble.js:12 still"},
{(const void*)w18751, "story.js:318 ask"},
{(const void*)w18785, "story.js:369 then"},
{(const void*)w18861, "story.js:510 function"},
{(const void*)w18925, "career.js:190 function"},
{(const void*)w19130, "career.js:530 show3"},
{(const void*)w19166, "career.js:562 function"},
{(const void*)w19167, "career.js:563 advertise"},
{(const void*)w19175, "career.js:572 tyres"},
{(const void*)w19216, "career.js:623 ask"},
{(const void*)w19293, "career.js:909 dayOf3"},
{(const void*)w19350, "career.js:1000 function"},
{(const void*)w19356, "career.js:1003 function"},
{(const void*)w19361, "career.js:1006 function"},
{(const void*)w19412, "career.js:1029 function"},
{(const void*)w19520, "careerrun.js:114 function"},
{(const void*)w19575, "shoprudy.js:73 function"},
{(const void*)w19621, "shopmarta.js:38 function"},
{(const void*)w19649, "shopway.js:22 do"},
{(const void*)w19684, "shopollie.js:1 state"},
{(const void*)w19694, "shopunder.js:8 function"},
{(const void*)w19696, "shopunder.js:9 heightFor"},
{(const void*)w19743, "shopollie.js:87 mixc15"},
{(const void*)w19774, "shopollie.js:110 function"},
{(const void*)w19822, "shopollie.js:181 function"},
{(const void*)w19866, "shophome.js:1 STORIES"},
{(const void*)w19882, "shopdrive.js:1 DIM"},
{(const void*)w19957, "shophome.js:29 trestle"},
{(const void*)w20001, "shophome.js:94 function"},
{(const void*)w20010, "shophome.js:98 function"},
{(const void*)w20035, "shophome.js:131 function"},
{(const void*)w20125, "shopshed.js:72 function"},
{(const void*)w20296, "shoplife.js:32 function"},
{(const void*)w20411, "shopsound.js:21 ctx"},
{(const void*)w20440, "shopsound.js:51 function"},
{(const void*)w20543, "shop.js:108 smoke"},
{(const void*)w20585, "shopview.js:35 function"},
{(const void*)w20626, "shopdeal.js:50 function"},
{(const void*)w20648, "shopdeal.js:83 function"},
{(const void*)w20820, "firstevening.js:23 function"},
{(const void*)w20849, "firstevening.js:66 step"},
{(const void*)w20930, "firstevening.js:187 function"},
{(const void*)w20941, "tin.js:16 function"},
{(const void*)w21171, "weekcard.js:138 function"},
{(const void*)w21177, "weekcard.js:144 live"},
{(const void*)w21212, "weekcard.js:170 function"},
{(const void*)w21250, "weekcard.js:191 function"},
{(const void*)w21449, "storyart.js:131 back"},
{(const void*)w21510, "storyart.js:166 function"},
{(const void*)w21643, "storyart.js:216 live"},
{(const void*)w21646, "storyart.js:218 twohold"},
{(const void*)w21655, "storyart.js:221 function"},
{(const void*)w21656, "storyart.js:221 live"},
{(const void*)w21685, "storyart.js:231 ricknear"},
{(const void*)w21767, "careerview.js:71 function"},
{(const void*)w21817, "careerview.js:145 shelf"},
{(const void*)w21872, "careerview.js:199 function"},
{(const void*)w21906, "careerview.js:247 function"},
{(const void*)w22069, "main.js:269 horn2"},
{(const void*)w22135, "main.js:305 atLine"},
{(const void*)w22181, "main.js:361 slide3"},
{(const void*)w22246, "main.js:416 road"},
{(const void*)w22350, "main.js:501 hold3"},
{(const void*)w22371, "main.js:505 function"},
{(const void*)w22380, "main.js:505 function"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
