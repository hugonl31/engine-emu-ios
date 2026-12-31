#include "game.hpp"
// stem2 10196
bool f88(Value l_8016, Value sh3_7998, Value all6_8002, Value name_7997, Value kind3_8000) { Globals& G = *now_; 
return (equal(l_8016, get(sh3_7998, NM(224), SITE(725))) || ((((!!truthy(get(sh3_7998, NM(223), SITE(726))) && less(lengthOf(all6_8002, SITE(727)), Value(1.0), 1)) && less(element(({ const Value t989[] = {listed({l_8016})}; call(G.box_403, undefined, t989, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t990 = regex(TX(100), ""); ({ const Value t991[] = {name_7997}; invoke(t990, NM(225), SITE(728), t991, uint32_t(1)); }); }))) && !equal(kind3_8000, TX(99))));
}
// shine 10773
Value w154(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_8321 = c.fn->held_()[0]; const Value c2_8318 = c.fn->held_()[1]; const Value X_8329 = c.fn->held_()[2]; const Value Y_8330 = c.fn->held_()[3]; const double m3_8323 = num(c.fn->held_()[4]); const Value css12_8319 = c.fn->held_()[5]; const Value x_8325 = c.fn->held_()[6]; Box* ox_8335 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_8324 = c.fn->held_()[8]; const double y_8326 = num(c.fn->held_()[9]);  Value a2_8480 = c[0]; Value b_8481 = c[1]; Value R4_8482 = c[2]; Value t1479 = c[3]; if (t1479.undef()) t1479 = G.WARM4_422; Value q2_8483 = t1479; Value t1480 = c[4]; if (t1480.undef()) t1480 = Value(0.3); Value al_8484 = t1480; Value t1481 = c[5]; if (t1481.undef()) t1481 = Value(0.4); Value p_8485 = t1481; 
double v_8486 = (num(({ const Value t1482 = L3_8321; ({ const Value t1483[] = {p_8485, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1482, NM(126), SITE(965), t1483, uint32_t(4)); }); })) * num(al_8484));
if ((v_8486 < 0.01)) {
return undefined;
}
Value g_8487 = ({ const Value t1484 = c2_8318; ({ const Value t1485[] = {f129(a2_8480, x_8325, ox_8335, m3_8323, dir_8324), Value(f130(b_8481, y_8326, m3_8323)), Value(0.0), f129(a2_8480, x_8325, ox_8335, m3_8323, dir_8324), Value(f130(b_8481, y_8326, m3_8323)), Value((num(R4_8482) * m3_8323))}; invoke(t1484, NM(42), SITE(966), t1485, uint32_t(6)); }); });
(void)({ const Value t1486 = g_8487; ({ const Value t1487[] = {Value(0.0), ({ const Value t1488[] = {q2_8483, Value(v_8486)}; call(css12_8319, undefined, t1488, uint32_t(2)); })}; invoke(t1486, NM(43), SITE(967), t1487, uint32_t(2)); }); });
(void)({ const Value t1489 = g_8487; ({ const Value t1490[] = {Value(1.0), ({ const Value t1491[] = {q2_8483, Value(0.0)}; call(css12_8319, undefined, t1491, uint32_t(2)); })}; invoke(t1489, NM(43), SITE(968), t1490, uint32_t(2)); }); });
(void)({ const Value t1492 = g_8487; set(c2_8318, NM(25), t1492, SITE(969)); t1492; });
double lo_8488 = (less(b_8481, Value(0.0), 3) ? Jmin(1.0, (num(add(b_8481, Value(0.4))) / num(R4_8482))) : 1.0);
if ((lo_8488 > 0.98)) {
{
(void)({ const Value t1493 = c2_8318; ({ const Value t1494[] = {Value(({ Value t1495 = f129(a2_8480, x_8325, ox_8335, m3_8323, dir_8324); (num(t1495) - (num(R4_8482) * m3_8323)); })), Value(({ double t1496 = f130(b_8481, y_8326, m3_8323); (t1496 - (num(R4_8482) * m3_8323)); })), Value(((2.0 * num(R4_8482)) * m3_8323)), Value(((2.0 * num(R4_8482)) * m3_8323))}; invoke(t1493, NM(44), SITE(970), t1494, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t1497 = c2_8318; ({ const Value t1498[] = {Value(({ Value t1499 = f129(a2_8480, x_8325, ox_8335, m3_8323, dir_8324); (num(t1499) - (num(R4_8482) * m3_8323)); })), Value(({ double t1500 = f130(b_8481, y_8326, m3_8323); (t1500 - (num(R4_8482) * m3_8323)); })), Value(((2.0 * num(R4_8482)) * m3_8323)), Value((num(R4_8482) * m3_8323))}; invoke(t1497, NM(44), SITE(971), t1498, uint32_t(4)); }); });
(void)({ const Value t1501 = c2_8318; invoke(t1501, NM(31), SITE(972), nullptr, uint32_t(0)); });
(void)({ const Value t1502 = c2_8318; ({ const Value t1503[] = {Value(0.0), Value(f130(b_8481, y_8326, m3_8323))}; invoke(t1502, NM(195), SITE(973), t1503, uint32_t(2)); }); });
(void)({ const Value t1504 = c2_8318; ({ const Value t1505[] = {Value(1.0), Value(lo_8488)}; invoke(t1504, NM(170), SITE(974), t1505, uint32_t(2)); }); });
(void)({ const Value t1506 = c2_8318; ({ const Value t1507[] = {Value(0.0), Value((-f130(b_8481, y_8326, m3_8323)))}; invoke(t1506, NM(195), SITE(975), t1507, uint32_t(2)); }); });
(void)({ const Value t1508 = c2_8318; ({ const Value t1509[] = {Value(({ Value t1510 = f129(a2_8480, x_8325, ox_8335, m3_8323, dir_8324); (num(t1510) - (num(R4_8482) * m3_8323)); })), Value(f130(b_8481, y_8326, m3_8323)), Value(((2.0 * num(R4_8482)) * m3_8323)), Value((num(R4_8482) * m3_8323))}; invoke(t1508, NM(44), SITE(976), t1509, uint32_t(4)); }); });
(void)({ const Value t1511 = c2_8318; invoke(t1511, NM(38), SITE(977), nullptr, uint32_t(0)); });
return undefined;
}
// paint 11106
Value f168(bool rect_8644) { Globals& G = *now_; 
Value f3_8645 = get(G.c_436, NM(25), SITE(1213));
if (!equal(Value(kindOf(f3_8645)), TX(104))) {
return undefined;
}
double w_8646 = ({ Value t1882 = G.x1_439; (num(t1882) - num(G.x0_437)); }); double h4_8647 = ({ Value t1883 = G.y1_440; (num(t1883) - num(G.y0_438)); }); double W9_8648 = (w_8646 * std::fabs(num(G.kx_444))); double H6_8649 = (h4_8647 * std::fabs(num(G.ky_445)));
if ((((((less(Value(W9_8648), get(G.S4_441, NM(314), SITE(1214)), 1) && !G.up_463) || (W9_8648 < 4.0)) || (H6_8649 < 6.0)) || !truthy(({ const Value t1884[] = {f3_8645}; call(G.solid_462, undefined, t1884, uint32_t(1)); }))) || !equal(get(G.c_436, NM(235), SITE(1215)), TX(101)))) {
return undefined;
}
double a2_8650 = ((Jmin(1.0, ((H6_8649 - 6.0) / 10.0)) * Jmin(1.0, ((W9_8648 - 4.0) / 6.0))) * num(({ const Value t1885[] = {Value(W9_8648)}; call(G.less_464, undefined, t1885, uint32_t(1)); })));
if ((a2_8650 < 0.05)) {
return undefined;
}
(G.n_443 = Value((num(G.n_443) + 1.0)));
double mx_8651 = (num(({ Value t1886 = G.x0_437; add(t1886, G.x1_439); })) / 2.0); double my_8652 = (num(({ Value t1887 = G.y0_438; add(t1887, G.y1_440); })) / 2.0); Value sx_8653 = (G.up_463 ? Value(0.0) : (less(G.kx_444, Value(0.0), 0) ? Value((-num(get(G.S4_441, NM(7), SITE(1216))))) : get(G.S4_441, NM(7), SITE(1217)))); double sy_8654 = ({ double t1888 = (less(G.ky_445, Value(0.0), 0) ? 1.0 : (-1.0)); (t1888 * num((G.up_463 ? Value(1.0) : get(G.S4_441, NM(8), SITE(1218))))); }); double r_8655 = (((std::fabs(num(sx_8653)) * w_8646) + (std::fabs(sy_8654) * h4_8647)) / 2.0); Value g_8656 = ({ const Value t1889 = get(G.P2_434, NM(280), SITE(1219)); ({ const Value t1890[] = {G.c_436, Value((mx_8651 + (num(sx_8653) * r_8655))), Value((my_8652 + (sy_8654 * r_8655))), Value((mx_8651 - (num(sx_8653) * r_8655))), Value((my_8652 - (sy_8654 * r_8655)))}; invoke(t1889, NM(241), SITE(1220), t1890, uint32_t(5)); }); });
(void)({ const Value t1891 = g_8656; ({ const Value t1892[] = {Value(0.0), get(G.S4_441, NM(323), SITE(1221))}; invoke(t1891, NM(43), SITE(1222), t1892, uint32_t(2)); }); });
(void)({ const Value t1893 = g_8656; ({ const Value t1894[] = {Value(0.38), get(G.S4_441, NM(324), SITE(1223))}; invoke(t1893, NM(43), SITE(1224), t1894, uint32_t(2)); }); });
(void)({ const Value t1895 = g_8656; ({ const Value t1896[] = {Value(0.5), get(G.S4_441, NM(325), SITE(1225))}; invoke(t1895, NM(43), SITE(1226), t1896, uint32_t(2)); }); });
(void)({ const Value t1897 = g_8656; ({ const Value t1898[] = {Value(1.0), get(G.S4_441, NM(326), SITE(1227))}; invoke(t1897, NM(43), SITE(1228), t1898, uint32_t(2)); }); });
Value A3_8657 = get(G.c_436, NM(45), SITE(1229));
(void)({ Value t1900 = G.c_436; ({ const double t1899 = (num(A3_8657) * a2_8650); set(t1900, NM(45), Value(t1899), SITE(1230)); t1899; }); });
(void)({ const Value t1901 = g_8656; set(G.c_436, NM(25), t1901, SITE(1231)); t1901; });
if (rect_8644) {
(void)({ const Value t1902 = get(G.P2_434, NM(44), SITE(1232)); ({ const Value t1903[] = {G.c_436, G.x0_437, G.y0_438, Value(w_8646), Value(h4_8647)}; invoke(t1902, NM(241), SITE(1233), t1903, uint32_t(5)); }); });
} else {
(void)({ const Value t1904 = get(G.P2_434, NM(176), SITE(1234)); ({ const Value t1905[] = {G.c_436}; invoke(t1904, NM(241), SITE(1235), t1905, uint32_t(1)); }); });
}
(void)({ const Value t1906 = f3_8645; set(G.c_436, NM(25), t1906, SITE(1236)); t1906; });
(void)({ const Value t1907 = A3_8657; set(G.c_436, NM(45), t1907, SITE(1237)); t1907; });
return undefined;
}
// r 14153
Value f246(double n3_9356, Value o_9337) { Globals& G = *now_; 
return ({ const Value t3395[] = {get(o_9337, NM(131), SITE(2193)), Value(n3_9356)}; call(G.hash_228, undefined, t3395, uint32_t(2)); });
}
// Y 14153
double f248(double b_9358, Value y_9335, Value m3_9336) { 
return (num(y_9335) - (b_9358 * num(m3_9336)));
}
// classOf2 20257
Value f421(Value c2_10356, Box* REG_9856, Box* seed2_9853) { Globals& G = *now_; 
Value R4_10357 = element(REG_9856->v, get(c2_10356, NM(114), SITE(3441)));
return (truthy(get(R4_10357, NM(430), SITE(3446))) ? TX(196) : ({ const Value t5372 = ({ const Value t5371[] = {seed2_9853->v, add(Value(100.0), get(c2_10356, NM(135), SITE(3442))), get(c2_10356, NM(371), SITE(3443))}; call(G.dice2_762, undefined, t5371, uint32_t(3)); }); ({ const Value t5373[] = {get(R4_10357, NM(428), SITE(3444))}; invoke(t5372, NM(317), SITE(3445), t5373, uint32_t(1)); }); }));
}
// end0 20260
Value f422(Value c2_10358, Box* land2_9855, Box* REG_9856, Box* seed2_9853) { Globals& G = *now_; 
return ({ const Value t5375 = c2_10358; Value t5374 = get(t5375, NM(520), SITE(3447)); if (!truthy(t5374)) { t5374 = ({ const Value t5376[] = {land2_9855->v, element(REG_9856->v, get(c2_10358, NM(114), SITE(3449))), f421(c2_10358, REG_9856, seed2_9853)}; call(G.usual_251, undefined, t5376, uint32_t(3)); }); set(t5375, NM(520), t5374, SITE(3448)); } t5374; });
}
// function 20486
Value w465(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_10550 = c.fn->held_()[0];  Value i_10564 = c[0]; 
return Value(less(({ Value t5581 = get(i_10564, NM(77), SITE(3615)); add(t5581, get(G.FUEL_781, NM(537), SITE(3616))); }), a2_10550, 1));
}
// alone 26368
Value f557(Value f4_11453, Box* few_11400, Value got_11401, Value c2_11374, bool big3_11387, double w_11381, Value line8_11384) { 
(void)f551(got_11401, c2_11374, big3_11387, w_11381, line8_11384);
bool k2_11454 = truthy(few_11400->v);
(void)(few_11400->v = Value(false));
(void)call(f4_11453, undefined, nullptr, uint32_t(0));
(void)(few_11400->v = Value(k2_11454));
return undefined;
}
// area5 26395
Value f562(Value p_11465, Value col_11466, Value ink_11467, Value c2_11374, bool big3_11387, Value line8_11384, double w_11381, Value got_11401) { if (missing(ink_11467)) ink_11467 = Value(true); 
(void)f551(got_11401, c2_11374, big3_11387, w_11381, line8_11384);
(void)({ const Value t7816 = c2_11374; invoke(t7816, NM(174), SITE(5392), nullptr, uint32_t(0)); });
(void)({ const Value t7817 = p_11465; ({ const Value t7818[] = {Value(function(w563, "", 2, {c2_11374}, 2))}; invoke(t7817, NM(21), SITE(5393), t7818, uint32_t(1)); }); });
(void)({ const Value t7819 = c2_11374; invoke(t7819, NM(179), SITE(5394), nullptr, uint32_t(0)); });
(void)({ const Value t7820 = col_11466; set(c2_11374, NM(25), t7820, SITE(5395)); t7820; });
(void)({ const Value t7821 = c2_11374; invoke(t7821, NM(176), SITE(5396), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7822 = ink_11467; !truthy(t7822) ? t7822 : Value(big3_11387); }))) {
{
(void)({ const Value t7823 = line8_11384; set(c2_11374, NM(173), t7823, SITE(5397)); t7823; });
(void)({ const double t7824 = (0.8 * w_11381); set(c2_11374, NM(177), Value(t7824), SITE(5398)); t7824; });
(void)({ const Value t7825 = c2_11374; invoke(t7825, NM(178), SITE(5399), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w562(const Call& c) { (void)c; const Value c2_11374 = c.fn->held_()[0]; const bool big3_11387 = truthy(c.fn->held_()[1]); const Value line8_11384 = c.fn->held_()[2]; const double w_11381 = num(c.fn->held_()[3]); const Value got_11401 = c.fn->held_()[4]; return Value(f562(c[0], c[1], c[2], c2_11374, big3_11387, line8_11384, w_11381, got_11401)); }
// pipe 27133
Value w662(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value line8_11543 = c.fn->held_()[3]; const Value c2_11539 = c.fn->held_()[4]; const Value w_11540 = c.fn->held_()[5];   
return ({ Value t8587 = listed({listed({Value((num(x_11550) - 0.13)), add(y_11551, Value(0.05))}), listed({add(x_11550, Value(0.34)), Value((num(y_11551) - 0.12))})}); f580(t8587, 0.032, ({ const Value t8586[] = {TX(469)}; call(tint4_11542, undefined, t8586, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
}
// head6 27814
Value f693(double X_11851, double Y_11852, Value N8_11698, Value ha_11699, double hs_11696) { Globals& G = *now_; 
return listed({({ Value t9441 = element(N8_11698, 0.0); add(t9441, Value((({ double t9440 = (X_11851 * num(({ const Value t9438[] = {ha_11699}; call(G.cos3_1027, undefined, t9438, uint32_t(1)); }))); (t9440 - (Y_11852 * num(({ const Value t9439[] = {ha_11699}; call(G.sin3_1026, undefined, t9439, uint32_t(1)); })))); }) * hs_11696))); }), ({ Value t9445 = element(N8_11698, 1.0); add(t9445, Value((({ double t9444 = (X_11851 * num(({ const Value t9442[] = {ha_11699}; call(G.sin3_1026, undefined, t9442, uint32_t(1)); }))); (t9444 + (Y_11852 * num(({ const Value t9443[] = {ha_11699}; call(G.cos3_1027, undefined, t9443, uint32_t(1)); })))); }) * hs_11696))); })});
}
// look 30608
Value f781(Value o_12639, Value U2_12640, Value mid5_12641, Value things21_12642, Value far7_12643, double back5_12644, Value tightest_12645, Value rec_12646, Value thin2_12647) { Globals& G = *now_; if (missing(far7_12643)) far7_12643 = Value(60.0); if (missing(back5_12644)) back5_12644 = 0.0; if (missing(rec_12646)) rec_12646 = null; if (missing(thin2_12647)) thin2_12647 = Value(false); 
Value q2_12648 = G.probe_1178; Value w_12649 = ({ const Value t12424[] = {o_12639}; call(G.width_1171, undefined, t12424, uint32_t(1)); }); Value me_12650 = made(SHAPE(101), {Value(0.0), Value(0.0), Value((num(get(o_12639, NM(58), SITE(8062))) / 2.0)), Value((num(w_12649) / 2.0)), Value(1.0), Value(0.0)});
Value u0_12652 = ({ const Value t12425 = get(o_12639, NM(878), SITE(8063)); !t12425.none() ? t12425 : get(o_12639, NM(879), SITE(8064)); });
(void)({ const Value t12426 = get(o_12639, NM(77), SITE(8065)); set(q2_12648, NM(77), t12426, SITE(8066)); t12426; });
(void)({ const Value t12427 = u0_12652; set(q2_12648, NM(878), t12427, SITE(8067)); t12427; });
(void)({ const Value t12429 = ({ const Value t12428 = get(o_12639, NM(632), SITE(8068)); truthy(t12428) ? t12428 : Value(0.0); }); set(q2_12648, NM(632), t12429, SITE(8069)); t12429; });
if (truthy(back5_12644)) {
(void)f780(q2_12648, u0_12652, Value((-back5_12644)), Value(1.0), get(o_12639, NM(58), SITE(8070)), undefined, undefined);
}
Value from3_12653 = get(q2_12648, NM(77), SITE(8071));
(void)f782(q2_12648, me_12650, mid5_12641);
Value l_12654 = Value(array());
for (Walk t12430(things21_12642); t12430.next();) { Value t_12658 = t12430.now();
{
if ((({ Value t12432 = add(({ Value t12431 = get(get(t_12658, NM(107), SITE(8072)), NM(7), SITE(8073)); add(t12431, get(get(t_12658, NM(107), SITE(8074)), NM(120), SITE(8075))); }), Value(1.0)); less(t12432, Value(((num(from3_12653) - (num(get(o_12639, NM(58), SITE(8076))) / 2.0)) - 0.5)), 0); }) || ({ double t12435 = ({ Value t12433 = get(get(t_12658, NM(107), SITE(8077)), NM(7), SITE(8078)); (num(t12433) - num(get(get(t_12658, NM(107), SITE(8079)), NM(120), SITE(8080)))); }); less(Value(t12435), ({ Value t12434 = add(from3_12653, far7_12643); add(t12434, get(o_12639, NM(58), SITE(8081))); }), 1); }))) {
continue;
}
for (Walk t12436((truthy(get(t_12658, NM(882), SITE(8085))) ? (truthy(({ const bool t12441 = less(({ const Value t12440 = get(o_12639, NM(880), SITE(8083)); truthy(t12440) ? t12440 : get(o_12639, NM(881), SITE(8084)); }), Value(7.0), 1); t12441 ? Value(t12441) : thin2_12647; })) ? ({ const Value t12438 = G.SOFT3_1177; ({ const Value t12439[] = {Value(1.0)}; invoke(t12438, NM(226), SITE(8082), t12439, uint32_t(1)); }); }) : G.SOFT3_1177) : (truthy(thin2_12647) ? G.THIN3_1175 : G.HARD2_1176))); t12436.next();) { const Value t12437 = listOf(t12436.now()); Value m3_12659 = element(t12437, 0.0); Value n3_12660 = element(t12437, 1.0);
if (!f779(me_12650, get(t_12658, NM(107), SITE(8086)), m3_12659, n3_12660)) {
{
(void)({ const Value t12442 = l_12654; ({ const Value t12443[] = {listed({t_12658, m3_12659, n3_12660})}; invoke(t12442, NM(2), SITE(8087), t12443, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_12655 = 0.0; Value done2_12656 = undefined;
if (truthy(rec_12646)) {
(void)({ const Value t12444 = rec_12646; ({ const Value t12445[] = {made(SHAPE(102), {({ Obj* t12446 = object(1); copyInto(t12446, me_12650); Value{t12446}; }), Value(0.0)})}; invoke(t12444, NM(2), SITE(8088), t12445, uint32_t(1)); }); });
}
while (less(Value(gone2_12655), far7_12643, 0)) {
{
double ds_12661 = ((gone2_12655 < 12.0) ? 0.15 : ((gone2_12655 < 20.0) ? 0.4 : 1.0));
(void)({ Value t12448 = ({ const Value t12447[] = {Value(1.5), get(o_12639, NM(182), SITE(8089))}; call(G.max5_1156, undefined, t12447, uint32_t(2)); }); f780(q2_12648, U2_12640, Value(ds_12661), t12448, get(o_12639, NM(58), SITE(8090)), Value(2.5), tightest_12645); });
(void)(gone2_12655 = (gone2_12655 + ds_12661));
(void)f782(q2_12648, me_12650, mid5_12641);
for (Walk t12449(l_12654); t12449.next();) { const Value t12450 = listOf(t12449.now()); Value t_12662 = element(t12450, 0.0); Value m3_12663 = element(t12450, 1.0); Value n3_12664 = element(t12450, 2.0);
if (f779(me_12650, get(t_12662, NM(107), SITE(8091)), m3_12663, n3_12664)) {
return made(SHAPE(103), {Value((gone2_12655 - ds_12661)), t_12662, get(q2_12648, NM(878), SITE(8092)), U2_12640, done2_12656, get(q2_12648, NM(77), SITE(8093))});
}
}
if (({ Value t12451 = done2_12656; equal(t12451, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t12455 = rec_12646; !truthy(t12455) ? t12455 : Value(({ double t12454 = gone2_12655; less(Value(t12454), add(get(({ const Value t12452 = rec_12646; ({ const Value t12453[] = {Value((-1.0))}; invoke(t12452, NM(53), SITE(8094), t12453, uint32_t(1)); }); }), NM(53), SITE(8095)), Value(0.7)), 1); })); }))) {
(void)({ const Value t12456 = rec_12646; ({ const Value t12457[] = {made(SHAPE(102), {({ Obj* t12458 = object(1); copyInto(t12458, me_12650); Value{t12458}; }), Value(gone2_12655)})}; invoke(t12456, NM(2), SITE(8096), t12457, uint32_t(1)); }); });
}
if (truthy(({ const Value t12459[] = {Value((num(get(q2_12648, NM(878), SITE(8097))) - num(U2_12640))), get(q2_12648, NM(632), SITE(8098))}; call(G.inLane_1179, undefined, t12459, uint32_t(2)); }))) {
{
(void)(done2_12656 = Value(gone2_12655));
if (truthy(rec_12646)) {
{
(void)({ const Value t12460 = rec_12646; ({ const Value t12461[] = {made(SHAPE(102), {({ Obj* t12462 = object(1); copyInto(t12462, me_12650); Value{t12462}; }), Value(gone2_12655)})}; invoke(t12460, NM(2), SITE(8099), t12461, uint32_t(1)); }); });
(void)({ const Value t12463 = get(q2_12648, NM(77), SITE(8100)); set(rec_12646, NM(75), t12463, SITE(8101)); t12463; });
}
}
}
}
}
}
}
}
return made(SHAPE(103), {far7_12643, null, get(q2_12648, NM(878), SITE(8102)), U2_12640, done2_12656, get(q2_12648, NM(77), SITE(8103))});
}
// wear3 30741
Value f784(Value id_12670, Value o_12671) { Globals& G = *now_; if (missing(o_12671)) o_12671 = Value(object()); 
bool kid3_12672 = less(({ const Value t12480 = get(o_12671, NM(158), SITE(8117)); truthy(t12480) ? t12480 : Value(1.0); }), Value(0.8), 0); double cut3_12673 = std::floor((num(({ const Value t12481[] = {id_12670, Value(8101.0)}; call(G.hash_228, undefined, t12481, uint32_t(2)); })) * 6.0)); Value top3_12674 = (equal(get(o_12671, NM(56), SITE(8119)), TX(674)) ? TX(673) : ({ const Value t12483 = get(o_12671, NM(13), SITE(8118)); truthy(t12483) ? t12483 : ({ const Value t12482[] = {(kid3_12672 ? G.KIDS_1190 : G.TOPS_1188), id_12670, Value(8102.0)}; call(G.q_1193, undefined, t12482, uint32_t(3)); }); })); Value legs_12675 = ((kid3_12672 && less(({ const Value t12485[] = {id_12670, Value(8103.0)}; call(G.hash_228, undefined, t12485, uint32_t(2)); }), Value(0.5), 0)) ? top3_12674 : ((cut3_12673 == 0.0) ? top3_12674 : ({ const Value t12484[] = {G.LEGS4_1189, id_12670, Value(8104.0)}; call(G.q_1193, undefined, t12484, uint32_t(3)); })));
return made(SHAPE(105), {top3_12674, legs_12675, ({ const Value t12486[] = {G.BOOTS_1191, id_12670, Value(8105.0)}; call(G.q_1193, undefined, t12486, uint32_t(3)); }), ({ const Value t12487[] = {G.PACKS_1192, id_12670, Value(8106.0)}; call(G.q_1193, undefined, t12487, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t12488 = get(o_12671, NM(685), SITE(8120)); truthy(t12488) ? t12488 : ((cut3_12673 == 1.0) ? TX(675) : Value(0.0)); }), ({ const Value t12489 = get(o_12671, NM(687), SITE(8121)); truthy(t12489) ? t12489 : Value(0.0); }), get(o_12671, NM(162), SITE(8122)), Value((truthy(({ const Value t12492 = get(o_12671, NM(79), SITE(8123)); !truthy(t12492) ? t12492 : Value(less(({ const Value t12491[] = {id_12670, Value(8107.0)}; call(G.hash_228, undefined, t12491, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t12490[] = {id_12670, Value(8108.0)}; call(G.hash_228, undefined, t12490, uint32_t(2)); })))) : 0.0)), ({ const Value t12493[] = {(kid3_12672 ? G.KIDS_1190 : G.TOPS_1188), id_12670, Value(8109.0)}; call(G.q_1193, undefined, t12493, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t12495 = ({ const Value t12494 = get(o_12671, NM(168), SITE(8124)); truthy(t12494) ? t12494 : get(o_12671, NM(563), SITE(8125)); }); truthy(t12495) ? t12495 : Value(0.0); }), ({ const Value t12496 = get(o_12671, NM(90), SITE(8126)); truthy(t12496) ? t12496 : Value(0.0); }), made(SHAPE(106), {(less(({ const Value t12498[] = {id_12670, Value(8110.0)}; call(G.hash_228, undefined, t12498, uint32_t(2)); }), Value(0.5), 0) ? legs_12675 : ({ const Value t12497[] = {G.BOOTS_1191, id_12670, Value(8111.0)}; call(G.q_1193, undefined, t12497, uint32_t(3)); })), (((cut3_12673 == 2.0) || kid3_12672) ? ({ const Value t12499[] = {listed({TX(676), TX(677), TX(405), TX(678)}), id_12670, Value(8112.0)}; call(G.q_1193, undefined, t12499, uint32_t(3)); }) : Value(0.0)), ((cut3_12673 == 3.0) ? ({ const Value t12500[] = {G.TOPS_1188, id_12670, Value(8113.0)}; call(G.q_1193, undefined, t12500, uint32_t(3)); }) : Value(0.0)), Value((((cut3_12673 == 1.0) || (cut3_12673 == 4.0)) || (cut3_12673 == 5.0))), Value((cut3_12673 == 4.0))})});
}
// function 31742
Value w824(const Call& c) { (void)c;   const Value d_12918 = c.fn->held_()[0];  const Value t13238 = listOf(c[0]); Value V4_12922 = element(t13238, 0.0); Value x_12923 = element(t13238, 1.0); Value y_12924 = element(t13238, 2.0); 
return listed({({ const Value t13239 = V4_12922; ({ const Value t13240[] = {x_12923}; invoke(t13239, NM(108), SITE(8596), t13240, uint32_t(1)); }); }), ({ const Value t13241 = V4_12922; ({ const Value t13242[] = {add(y_12924, d_12918)}; invoke(t13241, NM(256), SITE(8597), t13242, uint32_t(1)); }); })});
}
// n 33699
Value w1023(const Call& c) { (void)c;     Value S37_13715 = c[0]; 
return ({ const Value t15714 = S37_13715; ({ const Value t15715[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t15714, NM(946), SITE(10119), t15715, uint32_t(4)); }); });
}
// function 33894
static Sleeper g1054(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13779 = c[0]; 
Value a2_13780 = ({ const Value t16090 = S37_13779; ({ const Value t16091[] = {TX(715), TX(12)}; invoke(t16090, NM(947), SITE(10399), t16091, uint32_t(2)); }); }); Value T5_13781 = ({ const Value t16092 = S37_13779; ({ const Value t16093[] = {listed({TX(1084)}), listed({TX(1085)}), listed({TX(1086)})}; invoke(t16092, NM(946), SITE(10400), t16093, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16094 = a2_13780; ({ const Value t16095[] = {get(S37_13779, NM(7), SITE(10401)), get(S37_13779, NM(133), SITE(10402))}; invoke(t16094, NM(945), SITE(10403), t16095, uint32_t(2)); }); })});
Value c2_13782 = ({ const Value t16096 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16097[] = {Value(function(w1055, "", 1, {S37_13779}, 2))}; invoke(t16096, NM(16), SITE(10404), t16097, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16098 = a2_13780; ({ const Value t16099[] = {TX(202), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t16098, NM(949), SITE(10405), t16099, uint32_t(3)); }); })});
(void)({ const Value t16100 = S37_13779; ({ const Value t16101[] = {TX(1087), Value((-14.0)), element(c2_13782, 1.0)}; invoke(t16100, NM(930), SITE(10406), t16101, uint32_t(3)); }); });
Value l_13783 = ({ const Value t16102 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16103[] = {Value(function(w1056, "", 1, {S37_13779, T5_13781}, 2))}; invoke(t16102, NM(16), SITE(10407), t16103, uint32_t(1)); }); });
(void)({ const double t16104 = 1.0; set(element(c2_13782, 2.0), NM(972), Value(t16104), SITE(10408)); t16104; });
(void)({ const double t16105 = 0.0; set(element(c2_13782, 2.0), NM(665), Value(t16105), SITE(10409)); t16105; });
(void)({ const Value t16106 = element(c2_13782, 2.0); const Value t16108 = get(t16106, NM(7), SITE(10410)); const Value t16109 = add(t16108, Value(0.9)); set(t16106, NM(7), t16109, SITE(10411)); t16109; });
(void)(co_await Each{({ const Value t16110 = S37_13779; ({ Arr* t16111 = array(2); t16111->push(({ const Value t16112 = a2_13780; ({ const Value t16113[] = {TX(983), Value(1.4)}; invoke(t16112, NM(949), SITE(10412), t16113, uint32_t(2)); }); })); spread(t16111, ({ const Value t16114 = l_13783; ({ const Value t16115[] = {Value(function(w1057, "", 2, {S37_13779}, 2))}; invoke(t16114, NM(16), SITE(10413), t16115, uint32_t(1)); }); })); const Value t16111r = invoke(t16110, NM(285), SITE(10414), t16111->a, uint32_t(t16111->n)); keep(t16111); t16111r; }); })});
for (Walk t16116(l_13783); t16116.next();) { Value h4_13788 = t16116.now();
{
(void)(co_await Each{({ const Value t16117 = a2_13780; ({ const Value t16118[] = {Value((num(get(h4_13788, NM(7), SITE(10415))) - 0.4)), get(S37_13779, NM(133), SITE(10416)), made(SHAPE(218), {Value(true)})}; invoke(t16117, NM(945), SITE(10417), t16118, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16119 = a2_13780; ({ const Value t16120[] = {TX(202), Value(0.8)}; invoke(t16119, NM(949), SITE(10418), t16120, uint32_t(2)); }); })});
if (truthy(({ const Value t16121 = S37_13779; ({ const Value t16122[] = {Value(0.6)}; invoke(t16121, NM(236), SITE(10419), t16122, uint32_t(1)); }); }))) {
{
(void)({ const Value t16123 = S37_13779; ({ const Value t16124[] = {TX(1087), Value((-16.0)), h4_13788}; invoke(t16123, NM(930), SITE(10420), t16124, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16125 = h4_13788; ({ const Value t16126[] = {({ Value t16129 = get(h4_13788, NM(7), SITE(10421)); add(t16129, ({ const Value t16127 = S37_13779; ({ const Value t16128[] = {Value((-2.0)), Value(2.0)}; invoke(t16127, NM(140), SITE(10422), t16128, uint32_t(2)); }); })); }), get(h4_13788, NM(133), SITE(10423)), made(SHAPE(207), {Value(3.0)})}; invoke(t16125, NM(945), SITE(10424), t16126, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16130 = a2_13780; ({ const Value t16131[] = {get(h4_13788, NM(7), SITE(10425)), get(S37_13779, NM(133), SITE(10426)), made(SHAPE(218), {Value(true)})}; invoke(t16130, NM(945), SITE(10427), t16131, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16132 = a2_13780; ({ const Value t16133[] = {TX(1088), Value(0.8)}; invoke(t16132, NM(949), SITE(10428), t16133, uint32_t(2)); }); })});
}
}
(void)({ const bool t16134 = true; set(h4_13788, NM(955), Value(t16134), SITE(10429)); t16134; });
}
}
(void)(co_await Each{({ const Value t16135 = a2_13780; ({ const Value t16136[] = {get(S37_13779, NM(7), SITE(10430)), get(S37_13779, NM(133), SITE(10431))}; invoke(t16135, NM(945), SITE(10432), t16136, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16137 = a2_13780; ({ const Value t16138[] = {TX(725), Value(3.0)}; invoke(t16137, NM(949), SITE(10433), t16138, uint32_t(2)); }); })});
(void)({ const Value t16139 = c2_13782; ({ const Value t16140[] = {Value(function(w1058, "", 1, {}, 2))}; invoke(t16139, NM(21), SITE(10434), t16140, uint32_t(1)); }); });
(void)({ const Value t16141 = TX(985); set(a2_13780, NM(57), t16141, SITE(10435)); t16141; });
(void)({ const Value t16143 = ({ const Value t16142 = TX(986); set(a2_13780, NM(476), t16142, SITE(10436)); t16142; }); set(a2_13780, NM(138), t16143, SITE(10437)); t16143; });
(void)(co_await Each{({ const Value t16144 = a2_13780; ({ const Value t16145[] = {Value((-1.0)), made(SHAPE(214), {Value(true)})}; invoke(t16144, NM(951), SITE(10438), t16145, uint32_t(2)); }); })});
co_return undefined;
}
Value w1054(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1054(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34510
static Sleeper g1164(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14003 = c[0]; 
Value a2_14004 = ({ const Value t17522 = S37_14003; ({ const Value t17523[] = {TX(765), TX(12)}; invoke(t17522, NM(947), SITE(11326), t17523, uint32_t(2)); }); }); Value k_14005 = ({ const Value t17524 = S37_14003; ({ const Value t17525[] = {TX(1176), TX(12)}; invoke(t17524, NM(947), SITE(11327), t17525, uint32_t(2)); }); }); Value m3_14006 = ({ const Value t17526 = S37_14003; ({ const Value t17527[] = {({ const Value t17528 = S37_14003; ({ const Value t17529[] = {TX(715), TX(943)}; invoke(t17528, NM(946), SITE(11328), t17529, uint32_t(2)); }); }), TX(12)}; invoke(t17526, NM(947), SITE(11329), t17527, uint32_t(2)); }); });
(void)({ const Value t17530 = m3_14006; const Value t17532 = get(t17530, NM(7), SITE(11330)); const double t17533 = (num(t17532) - 1.4); set(t17530, NM(7), Value(t17533), SITE(11331)); t17533; });
(void)(co_await Each{({ const Value t17534 = S37_14003; ({ const Value t17535[] = {({ const Value t17536 = a2_14004; ({ const Value t17537[] = {Value((num(get(S37_14003, NM(7), SITE(11332))) - 0.8)), get(S37_14003, NM(133), SITE(11333))}; invoke(t17536, NM(945), SITE(11334), t17537, uint32_t(2)); }); }), ({ const Value t17538 = k_14005; ({ const Value t17539[] = {add(get(S37_14003, NM(7), SITE(11335)), Value(0.7)), get(S37_14003, NM(133), SITE(11336))}; invoke(t17538, NM(945), SITE(11337), t17539, uint32_t(2)); }); }), ({ const Value t17540 = m3_14006; ({ const Value t17541[] = {Value((num(get(S37_14003, NM(7), SITE(11338))) - 2.0)), get(S37_14003, NM(133), SITE(11339))}; invoke(t17540, NM(945), SITE(11340), t17541, uint32_t(2)); }); })}; invoke(t17534, NM(285), SITE(11341), t17535, uint32_t(3)); }); })});
(void)({ const double t17542 = 1.0; set(a2_14004, NM(139), Value(t17542), SITE(11342)); t17542; });
Value b_14007 = ({ const Value t17543 = S37_14003; ({ const Value t17544[] = {TX(1177), get(a2_14004, NM(7), SITE(11343)), Value((num(get(S37_14003, NM(133), SITE(11344))) - 0.1)), made(SHAPE(257), {Value(3.0), Value(1.0)})}; invoke(t17543, NM(954), SITE(11345), t17544, uint32_t(4)); }); });
(void)({ const Value t17545 = S37_14003; ({ const Value t17546[] = {({ const Value t17547 = m3_14006; ({ const Value t17548[] = {TX(63), Value(14.0), made(SHAPE(118), {TX(63)})}; invoke(t17547, NM(949), SITE(11346), t17548, uint32_t(3)); }); })}; invoke(t17545, NM(332), SITE(11347), t17546, uint32_t(1)); }); });
(void)({ const Value t17549 = S37_14003; ({ const Value t17550[] = {({ const Value t17551 = a2_14004; ({ const Value t17552[] = {TX(976), Value(14.0)}; invoke(t17551, NM(949), SITE(11348), t17552, uint32_t(2)); }); })}; invoke(t17549, NM(332), SITE(11349), t17550, uint32_t(1)); }); });
{ double i_14008 = 0.0;
for (; (i_14008 < 5.0); (i_14008 = (i_14008 + 1.0))) {
{
(void)(co_await Each{({ const Value t17554 = k_14005; ({ const Value t17555[] = {({ Value t17558 = get(S37_14003, NM(7), SITE(11350)); add(t17558, ({ const Value t17556 = S37_14003; ({ const Value t17557[] = {Value(0.2), Value(2.2)}; invoke(t17556, NM(140), SITE(11351), t17557, uint32_t(2)); }); })); }), get(S37_14003, NM(133), SITE(11352)), made(SHAPE(218), {Value(true)})}; invoke(t17554, NM(945), SITE(11353), t17555, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17559 = k_14005; ({ const Value t17560[] = {TX(1006), ({ const Value t17561 = S37_14003; ({ const Value t17562[] = {Value(1.2), Value(2.2)}; invoke(t17561, NM(140), SITE(11354), t17562, uint32_t(2)); }); })}; invoke(t17559, NM(949), SITE(11355), t17560, uint32_t(2)); }); })});
if (truthy(({ const Value t17563 = S37_14003; ({ const Value t17564[] = {Value(0.5)}; invoke(t17563, NM(236), SITE(11356), t17564, uint32_t(1)); }); }))) {
(void)({ const Value t17565 = S37_14003; ({ const Value t17566[] = {TX(1014), Value((-18.0)), k_14005}; invoke(t17565, NM(930), SITE(11357), t17566, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t17567 = true; set(b_14007, NM(955), Value(t17567), SITE(11358)); t17567; });
(void)(co_await Each{({ const Value t17568 = S37_14003; ({ const Value t17569[] = {({ const Value t17570 = a2_14004; ({ const Value t17571[] = {Value(1.0)}; invoke(t17570, NM(951), SITE(11359), t17571, uint32_t(1)); }); }), ({ const Value t17572 = k_14005; ({ const Value t17573[] = {Value(1.0)}; invoke(t17572, NM(951), SITE(11360), t17573, uint32_t(1)); }); }), ({ const Value t17574 = m3_14006; ({ const Value t17575[] = {Value(1.0)}; invoke(t17574, NM(951), SITE(11361), t17575, uint32_t(1)); }); })}; invoke(t17568, NM(285), SITE(11362), t17569, uint32_t(3)); }); })});
co_return undefined;
}
Value w1164(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1164(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34965
static Sleeper g1217(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14131 = c[0]; 
Value v_14132 = (co_await Each{({ const Value t18457 = S37_14131; ({ const Value t18458[] = {made(SHAPE(255), {TX(1163)})}; invoke(t18457, NM(957), SITE(11991), t18458, uint32_t(1)); }); })});
if (!truthy(v_14132)) {
co_return undefined;
}
Value a2_14133 = ({ const Value t18459 = v_14132; ({ const Value t18460[] = {TX(727)}; invoke(t18459, NM(951), SITE(11992), t18460, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18461 = a2_14133; ({ const Value t18462[] = {add(get(v_14132, NM(562), SITE(11993)), Value(0.5)), get(v_14132, NM(109), SITE(11994))}; invoke(t18461, NM(945), SITE(11995), t18462, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18463 = a2_14133; ({ const Value t18464[] = {TX(696), Value(12.0), made(SHAPE(235), {TX(1137), Value((-1.0))})}; invoke(t18463, NM(949), SITE(11996), t18464, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18465 = a2_14133; ({ const Value t18466[] = {({ const Value t18467[] = {S37_14131}; call(G.door_1289, undefined, t18467, uint32_t(1)); }), get(G.Z_1305, NM(356), SITE(11997))}; invoke(t18465, NM(945), SITE(11998), t18466, uint32_t(2)); }); })});
(void)({ const Value t18468 = S37_14131; ({ const Value t18469[] = {TX(1191), Value((-20.0)), a2_14133}; invoke(t18468, NM(930), SITE(11999), t18469, uint32_t(3)); }); });
Value buy2_14134 = ({ const Value t18470 = S37_14131; ({ const Value t18471[] = {({ const Value t18472 = a2_14133; ({ const Value t18473[] = {Value(60.0)}; invoke(t18472, NM(377), SITE(12000), t18473, uint32_t(1)); }); })}; invoke(t18470, NM(332), SITE(12001), t18471, uint32_t(1)); }); });
Value t_14135 = ({ const Value t18474 = S37_14131; ({ const Value t18475[] = {({ Obj* t18476 = object(4); copyInto(t18476, ({ const Value t18477 = S37_14131; ({ const Value t18478[] = {TX(1192)}; invoke(t18477, NM(936), SITE(12002), t18478, uint32_t(1)); }); })); t18476->put(NM(692), Value(0.0)); t18476->put(NM(98), Value(1.0)); t18476->put(NM(99), TX(1198)); Value{t18476}; }), TX(12)}; invoke(t18474, NM(947), SITE(12003), t18475, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18479 = t_14135; ({ const Value t18480[] = {Value((num(get(v_14132, NM(562), SITE(12004))) - 1.4)), get(v_14132, NM(109), SITE(12005)), made(SHAPE(207), {Value(1.0)})}; invoke(t18479, NM(945), SITE(12006), t18480, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18481 = t_14135; ({ const Value t18482[] = {TX(64), Value(1.6), made(SHAPE(209), {Value((-1.0))})}; invoke(t18481, NM(949), SITE(12007), t18482, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18483 = t_14135; ({ const Value t18484[] = {TX(202), Value(1.4), made(SHAPE(209), {Value(1.0)})}; invoke(t18483, NM(949), SITE(12008), t18484, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18485 = v_14132; ({ const Value t18486[] = {t_14135}; invoke(t18485, NM(958), SITE(12009), t18486, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18487 = S37_14131; ({ const Value t18488[] = {Value(0.6)}; invoke(t18487, NM(881), SITE(12010), t18488, uint32_t(1)); }); })});
(void)({ const Value t18489 = v_14132; invoke(t18489, NM(959), SITE(12011), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18490 = S37_14131; ({ const Value t18491[] = {Value(1.1)}; invoke(t18490, NM(881), SITE(12012), t18491, uint32_t(1)); }); })});
(void)({ const Value t18492 = S37_14131; ({ const Value t18493[] = {TX(1199), Value((-12.0)), v_14132}; invoke(t18492, NM(930), SITE(12013), t18493, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18494 = S37_14131; ({ const Value t18495[] = {Value(1.0)}; invoke(t18494, NM(881), SITE(12014), t18495, uint32_t(1)); }); })});
(void)({ const Value t18496 = v_14132; invoke(t18496, NM(982), SITE(12015), nullptr, uint32_t(0)); });
(void)({ const bool t18497 = true; set(buy2_14134, NM(885), Value(t18497), SITE(12016)); t18497; });
Value LR_14136 = get(get(S37_14131, NM(896), SITE(12017)), NM(435), SITE(12018));
if (truthy(LR_14136)) {
(void)({ const Value t18500 = ({ const Value t18498 = get(LR_14136, NM(581), SITE(12019)); ({ const Value t18499[] = {Value(function(w1218, "", 1, {a2_14133}, 2))}; invoke(t18498, NM(52), SITE(12020), t18499, uint32_t(1)); }); }); set(LR_14136, NM(581), t18500, SITE(12021)); t18500; });
}
(void)({ const bool t18501 = false; set(a2_14133, NM(979), Value(t18501), SITE(12022)); t18501; });
(void)({ const Value t18502 = ({ 0.0; undefined; }); set(a2_14133, NM(57), t18502, SITE(12023)); t18502; });
(void)({ const double t18503 = 0.0; set(a2_14133, NM(161), Value(t18503), SITE(12024)); t18503; });
if (!truthy(get(a2_14133, NM(447), SITE(12025)))) {
{
(void)({ const Value t18505 = ({ const Value t18504[] = {S37_14131}; call(G.door_1289, undefined, t18504, uint32_t(1)); }); set(a2_14133, NM(7), t18505, SITE(12026)); t18505; });
(void)({ const Value t18506 = get(G.Z_1305, NM(136), SITE(12027)); set(a2_14133, NM(133), t18506, SITE(12028)); t18506; });
}
}
(void)({ const Value t18507 = S37_14131; ({ const Value t18508[] = {TX(1108), Value((-8.0)), a2_14133}; invoke(t18507, NM(930), SITE(12029), t18508, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18509 = a2_14133; ({ const Value t18510[] = {add(({ const Value t18511[] = {S37_14131}; call(G.door_1289, undefined, t18511, uint32_t(1)); }), Value(5.0)), get(G.Z_1305, NM(136), SITE(12030)), made(SHAPE(218), {Value(true)})}; invoke(t18509, NM(945), SITE(12031), t18510, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18512 = a2_14133; ({ const Value t18513[] = {TX(983), Value(2.5)}; invoke(t18512, NM(949), SITE(12032), t18513, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18514 = a2_14133; ({ const Value t18515[] = {TX(980), Value(2.4)}; invoke(t18514, NM(949), SITE(12033), t18515, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18516 = a2_14133; ({ const Value t18517[] = {TX(780), Value(6.0), made(SHAPE(118), {TX(63)})}; invoke(t18516, NM(949), SITE(12034), t18517, uint32_t(3)); }); })});
Value c2_14137 = ({ const Value t18522 = ({ const Value t18518 = S37_14131; ({ const Value t18519[] = {Value(0.7)}; invoke(t18518, NM(236), SITE(12035), t18519, uint32_t(1)); }); }); !truthy(t18522) ? t18522 : (co_await Each{({ const Value t18520[] = {S37_14131, Value((num(({ const Value t18521[] = {S37_14131}; call(G.door_1289, undefined, t18521, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_6395, undefined, t18520, uint32_t(3)); })}); });
if (truthy(c2_14137)) {
{
Value p_14139 = ({ const Value t18523 = c2_14137; ({ const Value t18524[] = {({ const Value t18525 = S37_14131; invoke(t18525, NM(980), SITE(12036), nullptr, uint32_t(0)); })}; invoke(t18523, NM(951), SITE(12037), t18524, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18526 = S37_14131; ({ const Value t18527[] = {({ const Value t18528 = p_14139; ({ const Value t18529[] = {Value((num(get(a2_14133, NM(7), SITE(12038))) - 0.9)), get(G.Z_1305, NM(136), SITE(12039)), made(SHAPE(218), {Value(true)})}; invoke(t18528, NM(945), SITE(12040), t18529, uint32_t(3)); }); }), ({ const Value t18530 = a2_14133; ({ const Value t18531[] = {TX(807), Value(3.0)}; invoke(t18530, NM(949), SITE(12041), t18531, uint32_t(2)); }); })}; invoke(t18526, NM(285), SITE(12042), t18527, uint32_t(2)); }); })});
(void)({ const double t18532 = (-1.0); set(a2_14133, NM(139), Value(t18532), SITE(12043)); t18532; });
(void)(co_await Each{({ const Value t18533 = S37_14131; ({ const Value t18534[] = {({ const Value t18535 = p_14139; ({ const Value t18536[] = {TX(977), Value(6.0), made(SHAPE(235), {TX(736), Value(1.0)})}; invoke(t18535, NM(949), SITE(12044), t18536, uint32_t(3)); }); }), ({ const Value t18537 = a2_14133; ({ const Value t18538[] = {TX(980), Value(6.0)}; invoke(t18537, NM(949), SITE(12045), t18538, uint32_t(2)); }); })}; invoke(t18533, NM(285), SITE(12046), t18534, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18539 = a2_14133; ({ const Value t18540[] = {TX(511), Value(2.0), made(SHAPE(209), {Value(1.0)})}; invoke(t18539, NM(949), SITE(12047), t18540, uint32_t(3)); }); })});
(void)({ const Value t18541 = S37_14131; ({ const Value t18542[] = {({ const Value t18543 = Value(function(w1219, "", 0, {a2_14133, c2_14137}, 0)); call(t18543, undefined, nullptr, uint32_t(0)); })}; invoke(t18541, NM(332), SITE(12048), t18542, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18544 = c2_14137; ({ const Value t18545[] = {p_14139}; invoke(t18544, NM(958), SITE(12049), t18545, uint32_t(1)); }); })});
(void)({ const Value t18546 = c2_14137; invoke(t18546, NM(959), SITE(12050), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18547 = S37_14131; ({ const Value t18548[] = {Value(2.0)}; invoke(t18547, NM(881), SITE(12051), t18548, uint32_t(1)); }); })});
(void)({ const Value t18549 = S37_14131; ({ const Value t18550[] = {TX(782), Value((-10.0)), c2_14137}; invoke(t18549, NM(930), SITE(12052), t18550, uint32_t(3)); }); });
(void)({ const Value t18551 = c2_14137; invoke(t18551, NM(982), SITE(12053), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t18552 = a2_14133; ({ const Value t18553[] = {Value(1.0)}; invoke(t18552, NM(951), SITE(12054), t18553, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1217(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1217(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38363
Value w1468(const Call& c) { (void)c;     Value a2_14863 = c[0]; 
return Value(({ const double t23419 = 1.0; set(a2_14863, NM(139), Value(t23419), SITE(15249)); t23419; }));
}
// function 47375
Value w1723(const Call& c) { (void)c;   const Value z_16597 = c.fn->held_()[0]; const Value tone3_16358 = c.fn->held_()[1];  const Value t27931 = listOf(c[0]); Value t_16598 = element(t27931, 0.0); Value h4_16599 = element(t27931, 1.0); 
return ({ const Value t27932 = z_16597; ({ const Value t27933[] = {t_16598, ({ const Value t27934[] = {h4_16599}; call(tone3_16358, undefined, t27934, uint32_t(1)); })}; invoke(t27932, NM(43), SITE(18619), t27933, uint32_t(2)); }); });
}
// clean 49387
Value f1767(Value w_17101, Value h4_17102, Value was_17103, Value wasg_17104) { Globals& G = *now_; 
Value t_17105 = call(G.now2_1581, undefined, nullptr, uint32_t(0));
if (truthy(was_17103)) {
(void)f1766(was_17103, wasg_17104);
}
double at15_17106 = (-1.0);
{ double i_17109 = 0.0;
for (; ({ double t28889 = i_17109; less(Value(t28889), lengthOf(G.old_1579, SITE(19030)), 0); }); (i_17109 = (i_17109 + 1.0))) {
{
Value q2_17110 = ({ Value t28890 = G.old_1579; element(t28890, i_17109); });
if (({ double t28891 = (num(t_17105) - num(get(q2_17110, NM(53), SITE(19031)))); (t28891 < G.REST_1576); })) {
break;
}
if ((((at15_17106 < 0.0) && equal(get(get(q2_17110, NM(705), SITE(19032)), NM(27), SITE(19033)), w_17101)) && equal(get(get(q2_17110, NM(705), SITE(19034)), NM(40), SITE(19035)), h4_17102))) {
(void)(at15_17106 = i_17109);
}
}
} }
Value hit2_17107 = ((at15_17106 >= 0.0) ? element(({ const Value t28892 = G.old_1579; ({ const Value t28893[] = {Value(at15_17106), Value(1.0)}; invoke(t28892, NM(333), SITE(19036), t28893, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t28897 = lengthOf(G.old_1579, SITE(19037)); !truthy(t28897) ? t28897 : Value((({ double t28894 = (num(t_17105) - num(get(element(G.old_1579, 0.0), NM(53), SITE(19038)))); (t28894 > G.LONG3_1577); }) || (({ Value t28895 = G.held2_1580; less(t28895, Value(G.MOST6_1578), 1); }) && ({ double t28896 = (num(t_17105) - num(get(element(G.old_1579, 0.0), NM(53), SITE(19039)))); (t28896 > G.REST_1576); })))); }))) {
(void)({ const Value t28898[] = {({ const Value t28899 = G.old_1579; invoke(t28899, NM(257), SITE(19040), nullptr, uint32_t(0)); })}; call(G.wipe_1583, undefined, t28898, uint32_t(1)); });
}
if (truthy(hit2_17107)) {
{
(void)(G.held2_1580 = Value(({ Value t28901 = G.held2_1580; (num(t28901) - num(({ const Value t28900[] = {hit2_17107}; call(G.size_1582, undefined, t28900, uint32_t(1)); }))); })));
return hit2_17107;
}
}
Value can5_17108 = ({ const Value t28902 = global(NM(5), SITE(19041)); ({ const Value t28903[] = {TX(18)}; invoke(t28902, NM(39), SITE(19042), t28903, uint32_t(1)); }); });
(void)({ const Value t28904 = w_17101; set(can5_17108, NM(27), t28904, SITE(19043)); t28904; });
(void)({ const Value t28905 = h4_17102; set(can5_17108, NM(40), t28905, SITE(19044)); t28905; });
return made(SHAPE(339), {can5_17108, ({ const Value t28906 = can5_17108; ({ const Value t28907[] = {TX(19)}; invoke(t28906, NM(41), SITE(19045), t28907, uint32_t(1)); }); })});
}
// function 54634
Value w1877(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_18223 = c.fn->held_()[0]; const Value PY_18156 = c.fn->held_()[1]; const Value z_18148 = c.fn->held_()[2]; const Value z2_18149 = c.fn->held_()[3]; const Value box10_18163 = c.fn->held_()[4]; const Value right_18164 = c.fn->held_()[5]; const Value c2_18151 = c.fn->held_()[6];  Value p_18224 = c[0]; Value x_18225 = c[1]; Value y_18226 = c[2]; Value __18227 = c[3]; Value k_18228 = c[4]; 
if ((!equal(get(p_18224, NM(109), SITE(20263)), side7_18223) || less(get(p_18224, NM(371), SITE(20264)), Value(0.62), 1))) {
return undefined;
}
Value y2_18229 = ({ const Value t31064[] = {({ const Value t31065[] = {element(get(p_18224, NM(442), SITE(20265)), 0.0), z_18148}; call(PY_18156, undefined, t31065, uint32_t(2)); }), ({ const Value t31066[] = {element(get(p_18224, NM(442), SITE(20266)), 1.0), z2_18149}; call(PY_18156, undefined, t31066, uint32_t(2)); }), get(p_18224, NM(878), SITE(20267))}; call(G.mix3_225, undefined, t31064, uint32_t(3)); }); double w_18230 = (num(get(p_18224, NM(799), SITE(20268))) * num(k_18228)); double h4_18231 = ({ double t31070 = ((({ double t31067 = (0.9 + (2.2 * num(get(p_18224, NM(371), SITE(20269))))); Jmin(t31067, (num(get(p_18224, NM(799), SITE(20270))) * 0.16)); }) * num(k_18228)) * 0.62); double t31071 = ((num(y_18226) - num(({ const Value t31068[] = {element(get(p_18224, NM(215), SITE(20271)), 0.0), z_18148}; call(PY_18156, undefined, t31068, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t31070, t31071), ((num(y2_18229) - num(({ const Value t31069[] = {element(get(p_18224, NM(442), SITE(20272)), 0.0), z_18148}; call(PY_18156, undefined, t31069, uint32_t(2)); }))) / 1.35)); });
if (((((h4_18231 < 0.35) || ({ Value t31072 = add(x_18225, Value(w_18230)); less(t31072, get(box10_18163, NM(7), SITE(20273)), 0); })) || less(x_18225, right_18164, 1)) || (std::fabs((num(y2_18229) - num(y_18226))) > (w_18230 * 0.6)))) {
return undefined;
}

(void)({ const Value t31073 = c2_18151; ({ const Value t31074[] = {x_18225, y_18226}; invoke(t31073, NM(181), SITE(20274), t31074, uint32_t(2)); }); });
for (Walk t31075(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_18224, NM(371), SITE(20275))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t31075.next();) { const Value t31076 = listOf(t31075.now()); Value u_18234 = element(t31076, 0.0); Value v_18235 = element(t31076, 1.0);
(void)({ const Value t31077 = c2_18151; ({ const Value t31078[] = {add(x_18225, Value((num(u_18234) * w_18230))), Value(({ Value t31079 = f1878(u_18234, y_18226, y2_18229); (num(t31079) - (num(v_18235) * h4_18231)); }))}; invoke(t31077, NM(180), SITE(20276), t31078, uint32_t(2)); }); });
}
(void)({ const Value t31080 = c2_18151; ({ const Value t31081[] = {add(x_18225, Value(w_18230)), y2_18229}; invoke(t31080, NM(180), SITE(20277), t31081, uint32_t(2)); }); });
for (Walk t31082(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_18224, NM(371), SITE(20278))))))}), listed({Value(0.24), Value(0.5)})})); t31082.next();) { const Value t31083 = listOf(t31082.now()); Value u_18236 = element(t31083, 0.0); Value v_18237 = element(t31083, 1.0);
(void)({ const Value t31084 = c2_18151; ({ const Value t31085[] = {add(x_18225, Value((num(u_18236) * w_18230))), ({ Value t31086 = f1878(u_18236, y_18226, y2_18229); add(t31086, Value((num(v_18237) * h4_18231))); })}; invoke(t31084, NM(180), SITE(20279), t31085, uint32_t(2)); }); });
}
(void)({ const Value t31087 = c2_18151; invoke(t31087, NM(179), SITE(20280), nullptr, uint32_t(0)); });
return undefined;
}
// function 54686
Value w1884(const Call& c) { (void)c;   const Value c2_18151 = c.fn->held_()[0];  Value p_18268 = c[0]; Value x_18269 = c[1]; Value y_18270 = c[2]; Value k_18271 = c[3]; 
if (equal(get(p_18268, NM(158), SITE(20308)), TX(93))) {
(void)f1882(p_18268, x_18269, y_18270, k_18271, 1.0, c2_18151);
}
return undefined;
}
// far7 54968
Value f1892(Value X_18335, Value world_18313) { Globals& G = *now_; 
return ({ const Value t31323[] = {({ const Value t31324 = world_18313; ({ const Value t31325[] = {X_18335}; invoke(t31324, NM(141), SITE(20504), t31325, uint32_t(1)); }); })}; call(G.farOf_243, undefined, t31323, uint32_t(1)); });
}
Value w1892(const Call& c) { (void)c; const Value world_18313 = c.fn->held_()[0]; return Value(f1892(c[0], world_18313)); }
// lane_ 57609
Value f2052(Value o_19809, double a3_19810, Box* view10_19420, Value box10_19383, Box* w_19387, Box* f3_19403, Value st4_19385, Box* here3_19410) { Globals& G = *now_; 
double d_19811 = (num(get(o_19809, NM(342), SITE(22608))) - num(view10_19420->v));
(void)(d_19811 = ({ double t34820 = d_19811; (t34820 - ({ double t34819 = G.TAU34_1876; (t34819 * Jround(({ double t34818 = d_19811; (t34818 / G.TAU34_1876); }))); })); }));
return listed({({ Value t34823 = ({ Value t34821 = get(box10_19383, NM(7), SITE(22609)); add(t34821, Value((num(w_19387->v) * 0.5))); }); add(t34823, Value((num(f3_19403->v) * (truthy(get(st4_19385, NM(15), SITE(22610))) ? d_19811 : std::tan(num(({ const Value t34822[] = {Value(d_19811), Value((-1.4)), Value(1.4)}; call(G.clamp4_224, undefined, t34822, uint32_t(3)); }))))))); }), Value(({ double t34825 = (a3_19810 * (1.0 - num(({ const Value t34824[] = {Value(std::fabs(d_19811)), Value(1.0), Value(1.3)}; call(G.ease_227, undefined, t34824, uint32_t(3)); })))); (t34825 * (1.0 - (num(get(here3_19410->v, NM(201), SITE(22611))) * 0.9))); }))});
}
// h22 58101
Value f2067(double X_19927, Value R22_19925, Box* land2_19400, double n3_19906, Box* f3_19403, double dx2_19924, Value world_19384) { 
return (truthy(R22_19925) ? ({ Value t35082 = get(R22_19925, NM(197), SITE(22719)); element(t35082, ({ const Value t35080 = land2_19400->v; ({ const Value t35081[] = {Value((n3_19906 + 1.0)), f3_19403->v, Value(Jround((X_19927 / dx2_19924)))}; invoke(t35080, NM(1404), SITE(22720), t35081, uint32_t(3)); }); })); }) : Value(({ Value t35087 = ({ const Value t35083 = world_19384; ({ const Value t35084[] = {Value(X_19927)}; invoke(t35083, NM(40), SITE(22721), t35084, uint32_t(1)); }); }); (num(t35087) - num(({ const Value t35085 = land2_19400->v; ({ const Value t35086[] = {Value(X_19927), Value(30.0)}; invoke(t35085, NM(321), SITE(22722), t35086, uint32_t(2)); }); }))); })));
}
// face6 58459
Value f2101(double a3_20198, double b_20199, double m3_20194, Box* B13_19543, Box* Y_19542, Value RIM3_19546, Box* RG_19396, Box* ra_19434, Box* rb_19435, Value world_19384, double n3_20188, double i0_20191, Box* c2_19382, Value x02_20193, Box* SP_19484, Value r_20195, Value z_20189, Box* airy2_19480, Box* time_19397, Box* L3_19439, Value st4_19385, Box* here3_19410) { Globals& G = *now_; 
if (((b_20199 - a3_20198) < 2.0)) {
return undefined;
}
Value cap5_20200 = ({ const Value t35519[] = {Value((3.4 * m3_20194)), Value(1.0), Value(9.0)}; call(G.clamp4_224, undefined, t35519, uint32_t(3)); });
(void)({ const Value t35520 = c2_19382->v; invoke(t35520, NM(174), SITE(22935), nullptr, uint32_t(0)); });
{ double i_20204 = a3_20198;
for (; (i_20204 <= b_20199); (i_20204 = (i_20204 + 1.0))) {
(void)({ const Value t35522 = c2_19382->v; ({ const Value t35523[] = {add(x02_20193, Value(({ double t35524 = i_20204; (t35524 * num(SP_19484->v)); }))), f2102(i_20204, B13_19543, Y_19542, RIM3_19546, cap5_20200, RG_19396, ra_19434, rb_19435, world_19384, n3_20188, i0_20191)}; invoke(t35522, NM(180), SITE(22936), t35523, uint32_t(2)); }); });
} }
{ double i_20205 = b_20199;
for (; (i_20205 >= a3_20198); (i_20205 = (i_20205 - 1.0))) {
(void)({ const Value t35526 = c2_19382->v; ({ const Value t35527[] = {add(x02_20193, Value(({ double t35528 = i_20205; (t35528 * num(SP_19484->v)); }))), element(B13_19543->v, i_20205)}; invoke(t35526, NM(180), SITE(22937), t35527, uint32_t(2)); }); });
} }
(void)({ const Value t35529 = c2_19382->v; invoke(t35529, NM(179), SITE(22938), nullptr, uint32_t(0)); });
(void)({ Value t35532 = c2_19382->v; ({ const Value t35531 = ({ const Value t35530[] = {r_20195}; call(G.css2_1813, undefined, t35530, uint32_t(1)); }); set(t35532, NM(25), t35531, SITE(22939)); t35531; }); });
(void)({ const Value t35533[] = {Value(function(w2103, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2))}; call(G.row_465, undefined, t35533, uint32_t(1)); });
(void)({ const Value t35534 = c2_19382->v; invoke(t35534, NM(174), SITE(22940), nullptr, uint32_t(0)); });
{ double e_20206 = 1.0;
for (; (e_20206 < 6.0); (e_20206 = (e_20206 + 1.0))) {
{
bool pen7_20207 = false;
{ double i_20208 = a3_20198;
for (; (i_20208 <= b_20199); (i_20208 = (i_20208 + 1.0))) {
{
double hh_20209 = ({ Value t35537 = element(B13_19543->v, i_20208); (num(t35537) - num(f2102(i_20208, B13_19543, Y_19542, RIM3_19546, cap5_20200, RG_19396, ra_19434, rb_19435, world_19384, n3_20188, i0_20191))); }); double d_20210 = ({ double t35540 = ({ double t35538 = ((e_20206 / 6.0) * 34.0); (t35538 * (less(z_20189, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_20189)) + 0.25))); }); (t35540 + (3.0 * num(({ const Value t35539[] = {get(world_19384, NM(131), SITE(22941)), Value((744.0 + e_20206)), Value(((i0_20191 + i_20208) / 6.0))}; call(G.noise_229, undefined, t35539, uint32_t(3)); })))); });
if (((d_20210 > (hh_20209 - 1.5)) || less(({ const Value t35541[] = {get(world_19384, NM(131), SITE(22942)), Value((750.0 + e_20206)), Value((((i0_20191 + i_20208) / 7.0) + (n3_20188 * 9.0)))}; call(G.noise_229, undefined, t35541, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_20207 = false);
continue;
}
}
if (pen7_20207) { (void)({ const Value t35542 = c2_19382->v; ({ const Value t35543[] = {add(x02_20193, Value(({ double t35544 = i_20208; (t35544 * num(SP_19484->v)); }))), add(f2102(i_20208, B13_19543, Y_19542, RIM3_19546, cap5_20200, RG_19396, ra_19434, rb_19435, world_19384, n3_20188, i0_20191), Value(d_20210))}; invoke(t35542, NM(180), SITE(22943), t35543, uint32_t(2)); }); });
 } else { (void)({ const Value t35545 = c2_19382->v; ({ const Value t35546[] = {add(x02_20193, Value(({ double t35547 = i_20208; (t35547 * num(SP_19484->v)); }))), add(f2102(i_20208, B13_19543, Y_19542, RIM3_19546, cap5_20200, RG_19396, ra_19434, rb_19435, world_19384, n3_20188, i0_20191), Value(d_20210))}; invoke(t35545, NM(181), SITE(22944), t35546, uint32_t(2)); }); });
 }
(void)(pen7_20207 = true);
}
} }
}
} }
{ double i_20211 = (a3_20198 + 1.0);
for (; (i_20211 < b_20199); (i_20211 = (i_20211 + 1.0))) {
if (less(({ const Value t35549[] = {get(world_19384, NM(131), SITE(22945)), Value(757.0), Value((i0_20191 + i_20211)), Value(n3_20188)}; call(G.hash_228, undefined, t35549, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_20212 = ({ Value t35550 = element(B13_19543->v, i_20211); (num(t35550) - num(f2102(i_20211, B13_19543, Y_19542, RIM3_19546, cap5_20200, RG_19396, ra_19434, rb_19435, world_19384, n3_20188, i0_20191))); });
(void)({ const Value t35551 = c2_19382->v; ({ const Value t35552[] = {add(x02_20193, Value(({ double t35553 = i_20211; (t35553 * num(SP_19484->v)); }))), add(f2102(i_20211, B13_19543, Y_19542, RIM3_19546, cap5_20200, RG_19396, ra_19434, rb_19435, world_19384, n3_20188, i0_20191), Value((hh_20212 * 0.1)))}; invoke(t35551, NM(181), SITE(22946), t35552, uint32_t(2)); }); });
(void)({ const Value t35554 = c2_19382->v; ({ const Value t35555[] = {add(add(x02_20193, Value(({ double t35556 = i_20211; (t35556 * num(SP_19484->v)); }))), Value(2.0)), ({ Value t35558 = f2102(i_20211, B13_19543, Y_19542, RIM3_19546, cap5_20200, RG_19396, ra_19434, rb_19435, world_19384, n3_20188, i0_20191); add(t35558, Value((hh_20212 * (0.3 + (0.5 * num(({ const Value t35557[] = {get(world_19384, NM(131), SITE(22947)), Value(758.0), Value((i0_20191 + i_20211))}; call(G.hash_228, undefined, t35557, uint32_t(3)); }))))))); })}; invoke(t35554, NM(180), SITE(22948), t35555, uint32_t(2)); }); });
}
}
} }
(void)({ Value t35562 = c2_19382->v; ({ const Value t35561 = ({ const Value t35559[] = {({ const Value t35560[] = {r_20195, G.BLACK7_1892, Value(0.55)}; call(G.mixc2_1814, undefined, t35560, uint32_t(3)); }), Value((0.5 * (1.0 - f2337(z_20189, st4_19385, here3_19410))))}; call(G.css2_1813, undefined, t35559, uint32_t(2)); }); set(t35562, NM(173), t35561, SITE(22949)); t35561; }); });
(void)({ const double t35563 = 0.8; set(c2_19382->v, NM(177), Value(t35563), SITE(22950)); t35563; });
(void)({ const Value t35564 = c2_19382->v; invoke(t35564, NM(178), SITE(22951), nullptr, uint32_t(0)); });
(void)({ const Value t35565 = c2_19382->v; invoke(t35565, NM(174), SITE(22952), nullptr, uint32_t(0)); });

{ double i_20214 = a3_20198;
for (; (i_20214 <= b_20199); (i_20214 = (i_20214 + 1.0))) {
(void)({ const Value t35567 = c2_19382->v; ({ const Value t35568[] = {add(x02_20193, Value(({ double t35569 = i_20214; (t35569 * num(SP_19484->v)); }))), Value(({ Value t35570 = element(B13_19543->v, i_20214); (num(t35570) - (f2104(i_20214, world_19384, n3_20188, i0_20191, time_19397, z_20189) * 1.5)); }))}; invoke(t35567, NM(180), SITE(22953), t35568, uint32_t(2)); }); });
} }
{ double i_20215 = b_20199;
for (; (i_20215 >= a3_20198); (i_20215 = (i_20215 - 1.0))) {
(void)({ const Value t35572 = c2_19382->v; ({ const Value t35573[] = {add(x02_20193, Value(({ double t35574 = i_20215; (t35574 * num(SP_19484->v)); }))), ({ Value t35575 = element(B13_19543->v, i_20215); add(t35575, Value((f2104(i_20215, world_19384, n3_20188, i0_20191, time_19397, z_20189) * 0.5))); })}; invoke(t35572, NM(180), SITE(22954), t35573, uint32_t(2)); }); });
} }
(void)({ const Value t35576 = c2_19382->v; invoke(t35576, NM(179), SITE(22955), nullptr, uint32_t(0)); });
(void)({ Value t35580 = c2_19382->v; ({ const Value t35579 = ({ const Value t35577[] = {({ const Value t35578[] = {get(L3_19439->v, NM(48), SITE(22956)), G.WHITE9_1889, Value((0.8 * num(get(L3_19439->v, NM(278), SITE(22957)))))}; call(G.mixc2_1814, undefined, t35578, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L3_19439->v, NM(278), SITE(22958))))))}; call(G.css2_1813, undefined, t35577, uint32_t(2)); }); set(t35580, NM(25), t35579, SITE(22959)); t35579; }); });
(void)({ const Value t35581 = c2_19382->v; invoke(t35581, NM(176), SITE(22960), nullptr, uint32_t(0)); });
return undefined;
}
// lives 59688
Value f2188(Value q2_20868, Box* note2_19487, Box* rests_19386, Box* f3_19403, Box* dz_19395, Box* PX_19418, Box* PY_19419, Value world_19384, Box* land2_19400, Box* line8_19478, Box* airy2_19480, Box* tone3_19482, Box* L3_19439, Box* c2_19382, Box* SOFT9_19442, Box* herd_19597, Box* time_19397, Box* here3_19410, Box* dust2_19598, Box* veh_19639, Box* turn5_19399, Box* white2_19433, Box* blinkOn_19599, Box* folk3_19593, Box* looks_19592, Box* RG_19396, Box* v_19392, Box* s2_19405, Box* frost_19472, Box* LEAFS2_19467, Box* stroll2_19594, Value st4_19385, Box* carX_19413, Box* yh_19415, Box* H0_19412, Box* keep4_19493, Box* big3_19486, Box* sunX_19424, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Value box10_19383, Box* right_19417, Box* vel_19391, Box* k_19402, Box* bot_19416, Box* X02_19517, Box* X12_19518, Box* pale2_19477, Box* here__19437, Box* sky2_19421, Box* lamps3_19452, Box* lampK_19449, Box* glare_19456, Box* thick_19458, Box* win3_19461, Box* hour_19457, Box* dew_19485, Box* doy_19428, Box* sunEl_19422, Box* bare6_19430, Box* autumn2_19429, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* now4_19464, Box* own9_19390, Box* len2_19401, Box* water5_19498, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* across3_19558, Box* dry6_19473, Box* ground5_19475, Box* rock3_19476, Box* smear_19483, Box* ride6_19637, Box* lives_19589, Box* animal_19595, Box* headlamp_19641, Box* near13_19526, Box* clearOf_19533, Box* kit__19489, Box* WX_19440, Box* gone__19398, Box* snowy7_19471, Box* mo_19389, Box* need3_19447, Box* facing_19426, Box* w_19387) { 
Value l_20869 = (note2_19487->v = Value(array()));
{ Finally fin_37461([&] {
(void)(note2_19487->v = null);
});
{
(void)f2189(q2_20868, rests_19386, f3_19403, dz_19395, PX_19418, PY_19419, world_19384, land2_19400, line8_19478, airy2_19480, tone3_19482, L3_19439, c2_19382, SOFT9_19442, herd_19597, time_19397, here3_19410, dust2_19598, veh_19639, turn5_19399, white2_19433, blinkOn_19599, folk3_19593, looks_19592, RG_19396, v_19392, s2_19405, frost_19472, LEAFS2_19467, stroll2_19594, st4_19385, carX_19413, yh_19415, H0_19412, keep4_19493, big3_19486, sunX_19424, view10_19420, along3_19600, inTunnel_19499, box10_19383, right_19417, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, pale2_19477, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, lives_19589, animal_19595, headlamp_19641, near13_19526, clearOf_19533, kit__19489, WX_19440, note2_19487, gone__19398, snowy7_19471, mo_19389, need3_19447, facing_19426, w_19387);
}
}
return l_20869;
}
Value w2188(const Call& c) { (void)c; Box* note2_19487 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_19386 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_19384 = c.fn->held_()[6]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT9_19442 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_19467 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st4_19385 = c.fn->held_()[30]; Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[39].b); const Value box10_19383 = c.fn->held_()[40]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* WX_19440 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__19398 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_19471 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_19389 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_19447 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_19426 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_19387 = reinterpret_cast<Box*>(c.fn->held_()[90].b); return Value(f2188(c[0], note2_19487, rests_19386, f3_19403, dz_19395, PX_19418, PY_19419, world_19384, land2_19400, line8_19478, airy2_19480, tone3_19482, L3_19439, c2_19382, SOFT9_19442, herd_19597, time_19397, here3_19410, dust2_19598, veh_19639, turn5_19399, white2_19433, blinkOn_19599, folk3_19593, looks_19592, RG_19396, v_19392, s2_19405, frost_19472, LEAFS2_19467, stroll2_19594, st4_19385, carX_19413, yh_19415, H0_19412, keep4_19493, big3_19486, sunX_19424, view10_19420, along3_19600, inTunnel_19499, box10_19383, right_19417, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, pale2_19477, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, lives_19589, animal_19595, headlamp_19641, near13_19526, clearOf_19533, kit__19489, WX_19440, gone__19398, snowy7_19471, mo_19389, need3_19447, facing_19426, w_19387)); }
// top3 60258
double f2219(double X_21117, Value world_19384, Box* white2_19433) { Globals& G = *now_; 
Value h5_21118 = ({ const Value t38115 = world_19384; ({ const Value t38116[] = {Value(X_21117)}; invoke(t38115, NM(40), SITE(24429), t38116, uint32_t(1)); }); }); double high4_21119 = ({ double t38121 = ({ Value t38120 = ({ const Value t38117[] = {h5_21118, Value(1500.0), Value(2150.0)}; call(G.ease_227, undefined, t38117, uint32_t(3)); }); (num(t38120) * num(({ const Value t38118[] = {({ const Value t38119[] = {get(world_19384, NM(131), SITE(24430)), Value(830.0), Value((X_21117 / 700.0))}; call(G.noise_229, undefined, t38119, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_227, undefined, t38118, uint32_t(3)); }))); }); (t38121 * (less(white2_19433->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t38126 = (({ double t38124 = (0.32 + (0.22 * num(({ const Value t38122[] = {get(world_19384, NM(131), SITE(24431)), Value(831.0), Value((X_21117 / 7.0))}; call(G.noise_229, undefined, t38122, uint32_t(3)); })))); (t38124 + (0.1 * num(({ const Value t38123[] = {get(world_19384, NM(131), SITE(24432)), Value(832.0), Value((X_21117 / 1.7))}; call(G.noise_229, undefined, t38123, uint32_t(3)); })))); }) * num(white2_19433->v)); (t38126 + (high4_21119 * (1.7 + (0.25 * num(({ const Value t38125[] = {get(world_19384, NM(131), SITE(24433)), Value(833.0), Value((X_21117 / 60.0))}; call(G.noise_229, undefined, t38125, uint32_t(3)); })))))); });
}
// function 60422
Value w2244(const Call& c) { (void)c;     Value t_21224 = c[0]; 
return Value(!truthy(get(t_21224, NM(76), SITE(24587))));
}
// function 61386
Value w2316(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19384 = c.fn->held_()[1]; const Value q2_21599 = c.fn->held_()[2]; const Value A4_21750 = c.fn->held_()[3]; const Value B14_21751 = c.fn->held_()[4]; Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_21617 = num(c.fn->held_()[6]); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_21618 = num(c.fn->held_()[8]); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_21784 = c[0]; Value i_21785 = c[1]; 
return ({ const Value t39929 = c2_19382->v; const Value t39930 = element(t39929, (truthy(({ const Value t39931 = i_21785; !truthy(t39931) ? t39931 : Value((f2312(X_21784, world_19384, q2_21599, A4_21750, B14_21751) > 0.0)); })) ? TX(106) : TX(107))); ({ Arr* t39932 = array(1); spread(t39932, f2313(X_21784, Value(f2312(X_21784, world_19384, q2_21599, A4_21750, B14_21751)), PX_19418, z_21617, PY_19419, m3_21618, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, yh_19415, H0_19412)); const Value t39932r = call(t39930, t39929, t39932->a, uint32_t(t39932->n)); keep(t39932); t39932r; }); });
}
// feet4 61575
Value f2446(Value v_22395, Value st4_22332) { 
return (equal(get(st4_22332, NM(890), SITE(26112)), TX(699)) ? add(Value(Jround((num(v_22395) * 3.281))), TX(1889)) : add(v_22395, TX(1809)));
}
// function 61589
Value w2452(const Call& c) { (void)c;     Value q2_22415 = c[0]; 
return get(q2_22415, NM(64), SITE(26127));
}
// ok2 64989
bool f2522(double X_22846, Value K_22809) { 
return less(({ const Value t41665 = get(K_22809, NM(144), SITE(26731)); ({ const Value t41666[] = {Value(X_22846), Value(function(w2523, "", 1, {}, 2))}; invoke(t41665, NM(317), SITE(26732), t41666, uint32_t(2)); }); }), Value(0.5), 1);
}
// Y 74157
Value w2737(const Call& c) { (void)c;   const Value P15_24234 = c.fn->held_()[0]; const double H6_24264 = num(c.fn->held_()[1]);  Value b_24270 = c[0]; 
return ({ const Value t44775 = P15_24234; ({ const Value t44776[] = {add(add(b_24270, Value(H6_24264)), Value(0.4))}; invoke(t44775, NM(256), SITE(28562), t44776, uint32_t(1)); }); });
}
// heap3 74735
Value f2777(Value S37_24643, double x_24644, double y_24645, double w_24646, double h4_24647, Value col_24648, double n3_24649, double s2_24650) { if (missing(n3_24649)) n3_24649 = 5.0; if (missing(s2_24650)) s2_24650 = 0.0; 
const Value t45480 = S37_24643; needObject(t45480); Value P15_24651 = get(t45480, NM(663), SITE(29040)); Value mat5_24652 = get(t45480, NM(255), SITE(29041)); Value r_24653 = get(t45480, NM(152), SITE(29042)); Value l_24654 = listed({listed({Value((x_24644 - (w_24646 / 2.0))), Value(y_24645)})});
{ double e_24655 = 0.0;
for (; (e_24655 <= (n3_24649 * 2.0)); (e_24655 = (e_24655 + 1.0))) {
{
double u_24656 = (e_24655 / (n3_24649 * 2.0)); double a2_24657 = Jpow(std::sin((u_24656 * M_PI)), 0.7);
(void)({ const Value t45482 = l_24654; ({ const Value t45483[] = {listed({Value(((x_24644 - (w_24646 / 2.0)) + (w_24646 * u_24656))), Value(({ double t45485 = (y_24645 + ((h4_24647 * a2_24657) * (0.92 + (0.16 * num(({ const Value t45484[] = {Value(((50.0 + e_24655) + s2_24650))}; call(r_24653, undefined, t45484, uint32_t(1)); })))))); (t45485 + (truthy(double(i32(e_24655) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t45482, NM(2), SITE(29043), t45483, uint32_t(1)); }); });
}
} }
(void)({ const Value t45486 = l_24654; ({ const Value t45487[] = {listed({Value((x_24644 + (w_24646 / 2.0))), Value(y_24645)})}; invoke(t45486, NM(2), SITE(29044), t45487, uint32_t(1)); }); });
(void)({ const Value t45488 = P15_24651; ({ const Value t45489[] = {l_24654, ({ const Value t45490[] = {col_24648}; call(mat5_24652, undefined, t45490, uint32_t(1)); }), get(S37_24643, NM(30), SITE(29045))}; invoke(t45488, NM(260), SITE(29046), t45489, uint32_t(3)); }); });
if (truthy(get(S37_24643, NM(30), SITE(29047)))) {
{ double e_24658 = 0.0;
for (; (e_24658 < 3.0); (e_24658 = (e_24658 + 1.0))) {
(void)({ const Value t45492 = P15_24651; ({ const Value t45493[] = {Value((x_24644 + (w_24646 * ((0.5 * num(({ const Value t45494[] = {Value(((60.0 + e_24658) + s2_24650))}; call(r_24653, undefined, t45494, uint32_t(1)); }))) - 0.25)))), Value((y_24645 + (h4_24647 * (0.3 + (0.4 * num(({ const Value t45495[] = {Value(((64.0 + e_24658) + s2_24650))}; call(r_24653, undefined, t45495, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_24647 * 0.2))), ({ const Value t45496[] = {({ const Value t45497 = col_24648; ({ const Value t45498[] = {Value(function(w2778, "", 1, {}, 2))}; invoke(t45497, NM(16), SITE(29048), t45498, uint32_t(1)); }); })}; call(mat5_24652, undefined, t45496, uint32_t(1)); }), Value(false)}; invoke(t45492, NM(246), SITE(29049), t45493, uint32_t(5)); }); });
} }
}
return undefined;
}
// over11 78316
Value f2908(Value K_25737, Value n3_25738, Value z_25739, Value i0_25740, Value N8_25741, Value x02_25742, Value dx_25743, Value SP_25744, Value Y_25745) { Globals& G = *now_; 
(void)({ const Value t47801 = G.view5_2492; ({ const Value t47802[] = {K_25737, n3_25738, z_25739, i0_25740, N8_25741, x02_25742, dx_25743, SP_25744, Y_25745}; invoke(t47801, NM(499), SITE(30425), t47802, uint32_t(9)); }); });
Value A3_25746 = ({ Value t47803 = get(K_25737, NM(389), SITE(30426)); element(t47803, get(K_25737, NM(390), SITE(30427))); }); Value B13_25747 = ({ Value t47804 = get(K_25737, NM(389), SITE(30428)); element(t47804, get(K_25737, NM(392), SITE(30429))); });
if (truthy(({ const bool t47805 = equal(z_25739, Value(15000.0)); !t47805 ? Value(t47805) : f2909(TX(2047), A3_25746, B13_25747); }))) {
(void)f2885(K_25737);
}
if (truthy(({ const Value t47806 = element(G.FIELD3_2518, z_25739); !truthy(t47806) ? t47806 : f2909(TX(2048), A3_25746, B13_25747); }))) {
(void)f2890(K_25737, z_25739, i0_25740, N8_25741, x02_25742, dx_25743, SP_25744, Y_25745);
}
if (truthy(({ const bool t47807 = ((equal(z_25739, Value(150.0)) || equal(z_25739, Value(95.0))) || equal(z_25739, Value(68.0))); !t47807 ? Value(t47807) : f2909(TX(2049), A3_25746, B13_25747); }))) {
(void)f2896(K_25737, z_25739, i0_25740, N8_25741, x02_25742, dx_25743, SP_25744, Y_25745);
}
if (truthy(({ const bool t47808 = (((equal(z_25739, Value(1800.0)) || equal(z_25739, Value(900.0))) || equal(z_25739, Value(480.0))) || equal(z_25739, Value(260.0))); !t47808 ? Value(t47808) : f2909(TX(1833), A3_25746, B13_25747); }))) {
(void)({ const Value t47809[] = {K_25737, z_25739, i0_25740, N8_25741, x02_25742, dx_25743, SP_25744, Y_25745}; call(G.skyline3_6633, undefined, t47809, uint32_t(8)); });
}
return undefined;
}
Value w2908(const Call& c) { (void)c;  return Value(f2908(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r 80074
Value f2961(Value e_26246, Value i_26238, Value n3_26239) { Globals& G = *now_; 
return ({ const Value t48833[] = {i_26238, e_26246, n3_26239}; call(G.hash_228, undefined, t48833, uint32_t(3)); });
}
Value w2961(const Call& c) { (void)c; const Value i_26238 = c.fn->held_()[0]; const Value n3_26239 = c.fn->held_()[1]; return Value(f2961(c[0], i_26238, n3_26239)); }
// r 84145
Value f2993(double n3_26499, Value sd_26484, Box* e_26487, Box* i_26492) { Globals& G = *now_; 
return ({ const Value t49481[] = {sd_26484, add(Value((1630.0 + (n3_26499 * 9.0))), e_26487->v), i_26492->v}; call(G.hash_228, undefined, t49481, uint32_t(3)); });
}
// oldbridge 84235
Value f2999(Value K_26586) { Globals& G = *now_; 
const Value t49628 = K_26586; needObject(t49628); Value c2_26587 = get(t49628, NM(154), SITE(31351)); Value css12_26588 = get(t49628, NM(248), SITE(31352)); Value mixc17_26589 = get(t49628, NM(249), SITE(31353)); Value L3_26590 = get(t49628, NM(186), SITE(31354)); Value PX_26591 = get(t49628, NM(311), SITE(31355)); Value PY_26592 = get(t49628, NM(312), SITE(31356)); Value f3_26593 = get(t49628, NM(196), SITE(31357)); Value dz_26594 = get(t49628, NM(300), SITE(31358)); Value box10_26595 = get(t49628, NM(107), SITE(31359)); Value right_26596 = get(t49628, NM(315), SITE(31360)); double z_26597 = 104.0; double m3_26598 = (num(f3_26593) / num(add(Value(z_26597), dz_26594))); double deck4_26599 = 4.6; double G17_26600 = 13.0; Value near__26601 = ({ const Value t49629 = get(K_26586, NM(212), SITE(31361)); ({ const Value t49630[] = {Value(function(w3000, "", 1, {}, 2))}; invoke(t49629, NM(52), SITE(31362), t49630, uint32_t(1)); }); });
if (!truthy(lengthOf(near__26601, SITE(31363)))) {
return undefined;
}
for (Walk t49631(near__26601); t49631.next();) { Value b_26603 = t49631.now();
{
double a0_26604 = ({ Value t49635 = add(get(b_26603, NM(77), SITE(31364)), Value(40.0)); Jmax(num(t49635), (num(({ Value t49634 = get(K_26586, NM(77), SITE(31365)); add(t49634, Value((({ Value t49633 = get(box10_26595, NM(7), SITE(31366)); (num(t49633) - num(({ const Value t49632[] = {get(K_26586, NM(77), SITE(31367)), Value(z_26597)}; call(PX_26591, undefined, t49632, uint32_t(2)); }))); }) / m3_26598))); })) - 20.0)); }); double b0_26605 = ({ double t49638 = (num(get(b_26603, NM(75), SITE(31368))) - 40.0); Jmin(t49638, num(add(({ Value t49637 = get(K_26586, NM(77), SITE(31369)); add(t49637, Value(((num(right_26596) - num(({ const Value t49636[] = {get(K_26586, NM(77), SITE(31370)), Value(z_26597)}; call(PX_26591, undefined, t49636, uint32_t(2)); }))) / m3_26598))); }), Value(20.0)))); });
if ((b0_26605 <= a0_26604)) {
continue;
}
Value gone2_26606 = ({ Value t49641 = get(b_26603, NM(77), SITE(31371)); add(t49641, Value(({ Value t49640 = get(b_26603, NM(58), SITE(31372)); (num(t49640) * (0.38 + (0.24 * num(({ const Value t49639[] = {Value(double(i32(num(get(b_26603, NM(77), SITE(31373)))) | i32(0.0))), Value(9.0)}; call(G.hash_228, undefined, t49639, uint32_t(2)); }))))); }))); }); Value col_26608 = ({ const Value t49642 = K_26586; ({ const Value t49643[] = {Value(z_26597), ({ const Value t49644 = L3_26590; ({ const Value t49645[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t49644, NM(282), SITE(31374), t49645, uint32_t(1)); }); })}; invoke(t49642, NM(299), SITE(31375), t49643, uint32_t(2)); }); }); Value y_26609 = ({ const Value t49646[] = {Value(deck4_26599), Value(z_26597)}; call(PY_26592, undefined, t49646, uint32_t(2)); }); Value y02_26610 = ({ const Value t49647[] = {Value(0.0), Value(z_26597)}; call(PY_26592, undefined, t49647, uint32_t(2)); });
(void)({ const Value t49648 = c2_26587; invoke(t49648, NM(174), SITE(31376), nullptr, uint32_t(0)); });
{ double i_26612 = std::floor((a0_26604 / G17_26600));
for (; (i_26612 <= (b0_26605 / G17_26600)); (i_26612 = (i_26612 + 1.0))) {
{
double X_26613 = (i_26612 * G17_26600);
if ((less(Value(X_26613), add(get(b_26603, NM(77), SITE(31377)), Value(40.0)), 0) || (X_26613 > (num(get(b_26603, NM(75), SITE(31378))) - 40.0)))) {
continue;
}
Value x_26614 = ({ const Value t49650[] = {Value(X_26613), Value(z_26597)}; call(PX_26591, undefined, t49650, uint32_t(2)); }); double w_26615 = (1.5 * m3_26598);
if (!f3001(X_26613, gone2_26606, G17_26600)) {
(void)({ const Value t49651 = c2_26587; ({ const Value t49652[] = {Value((num(x_26614) - (w_26615 / 2.0))), add(y_26609, Value((0.9 * m3_26598))), Value(w_26615), Value(((num(y02_26610) - num(y_26609)) - (0.9 * m3_26598)))}; invoke(t49651, NM(229), SITE(31379), t49652, uint32_t(4)); }); });
} else {
(void)({ const Value t49653 = c2_26587; ({ const Value t49654[] = {Value((num(x_26614) - (w_26615 / 2.0))), add(y_26609, Value((2.6 * m3_26598))), Value(w_26615), Value(((num(y02_26610) - num(y_26609)) - (2.6 * m3_26598)))}; invoke(t49653, NM(229), SITE(31380), t49654, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t49657 = ({ const Value t49655[] = {({ const Value t49656[] = {col_26608, G.BLACK14_2662, Value(0.22)}; call(mixc17_26589, undefined, t49656, uint32_t(3)); })}; call(css12_26588, undefined, t49655, uint32_t(1)); }); set(c2_26587, NM(25), t49657, SITE(31381)); t49657; });
(void)({ const Value t49658 = c2_26587; invoke(t49658, NM(176), SITE(31382), nullptr, uint32_t(0)); });
(void)({ const Value t49660 = ({ const Value t49659[] = {get(K_26586, NM(48), SITE(31383)), Value(0.5)}; call(css12_26588, undefined, t49659, uint32_t(2)); }); set(c2_26587, NM(173), t49660, SITE(31384)); t49660; });
(void)({ const double t49661 = 0.8; set(c2_26587, NM(177), Value(t49661), SITE(31385)); t49661; });
(void)({ const Value t49662 = c2_26587; invoke(t49662, NM(178), SITE(31386), nullptr, uint32_t(0)); });
(void)({ const Value t49663 = c2_26587; invoke(t49663, NM(174), SITE(31387), nullptr, uint32_t(0)); });
for (Walk t49664(listed({listed({Value(a0_26604), Value(Jmin(b0_26605, (num(gone2_26606) - (G17_26600 * 1.5))))}), listed({Value(Jmax(a0_26604, num(add(gone2_26606, Value((G17_26600 * 1.5)))))), Value(b0_26605)})})); t49664.next();) { const Value t49665 = listOf(t49664.now()); Value p_26616 = element(t49665, 0.0); Value q2_26617 = element(t49665, 1.0);
if (less(q2_26617, p_26616, 1)) {
(void)({ const Value t49666 = c2_26587; ({ const Value t49667[] = {({ const Value t49668[] = {p_26616, Value(z_26597)}; call(PX_26591, undefined, t49668, uint32_t(2)); }), y_26609, Value(((num(q2_26617) - num(p_26616)) * m3_26598)), Value((1.0 * m3_26598))}; invoke(t49666, NM(229), SITE(31388), t49667, uint32_t(4)); }); });
}
}
(void)({ const Value t49670 = ({ const Value t49669[] = {col_26608}; call(css12_26588, undefined, t49669, uint32_t(1)); }); set(c2_26587, NM(25), t49670, SITE(31389)); t49670; });
(void)({ const Value t49671 = c2_26587; invoke(t49671, NM(176), SITE(31390), nullptr, uint32_t(0)); });
(void)({ const Value t49672 = c2_26587; invoke(t49672, NM(178), SITE(31391), nullptr, uint32_t(0)); });
(void)({ const Value t49673 = c2_26587; invoke(t49673, NM(174), SITE(31392), nullptr, uint32_t(0)); });
{ double i_26618 = std::floor((a0_26604 / 6.5));
for (; (i_26618 <= (b0_26605 / 6.5)); (i_26618 = (i_26618 + 1.0))) {
{
double X_26619 = (i_26618 * 6.5);
if ((((f3001(X_26619, gone2_26606, G17_26600) || f3001((X_26619 + 6.5), gone2_26606, G17_26600)) || less(Value(X_26619), add(get(b_26603, NM(77), SITE(31393)), Value(40.0)), 0)) || (X_26619 > (num(get(b_26603, NM(75), SITE(31394))) - 46.0)))) {
continue;
}
Value x_26620 = ({ const Value t49675[] = {Value(X_26619), Value(z_26597)}; call(PX_26591, undefined, t49675, uint32_t(2)); }); Value x2_26621 = ({ const Value t49676[] = {Value((X_26619 + 6.5)), Value(z_26597)}; call(PX_26591, undefined, t49676, uint32_t(2)); });
(void)({ const Value t49677 = c2_26587; ({ const Value t49678[] = {x_26620, y_26609}; invoke(t49677, NM(181), SITE(31395), t49678, uint32_t(2)); }); });
(void)({ const Value t49679 = c2_26587; ({ const Value t49680[] = {x_26620, Value((num(y_26609) - (1.1 * m3_26598)))}; invoke(t49679, NM(180), SITE(31396), t49680, uint32_t(2)); }); });
(void)({ const Value t49681 = c2_26587; ({ const Value t49682[] = {x_26620, Value((num(y_26609) - (1.0 * m3_26598)))}; invoke(t49681, NM(181), SITE(31397), t49682, uint32_t(2)); }); });
(void)({ const Value t49683 = c2_26587; ({ const Value t49684[] = {x2_26621, Value((num(y_26609) - (1.0 * m3_26598)))}; invoke(t49683, NM(180), SITE(31398), t49684, uint32_t(2)); }); });
(void)({ const Value t49685 = c2_26587; ({ const Value t49686[] = {x_26620, Value((num(y_26609) - (0.55 * m3_26598)))}; invoke(t49685, NM(181), SITE(31399), t49686, uint32_t(2)); }); });
(void)({ const Value t49687 = c2_26587; ({ const Value t49688[] = {x2_26621, Value((num(y_26609) - (0.55 * m3_26598)))}; invoke(t49687, NM(180), SITE(31400), t49688, uint32_t(2)); }); });
}
} }
(void)({ const Value t49693 = ({ const Value t49689[] = {({ const Value t49690[] = {({ const Value t49691 = L3_26590; ({ const Value t49692[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t49691, NM(282), SITE(31401), t49692, uint32_t(1)); }); }), get(L3_26590, NM(48), SITE(31402)), Value(0.3)}; call(mixc17_26589, undefined, t49690, uint32_t(3)); }), Value(0.75)}; call(css12_26588, undefined, t49689, uint32_t(2)); }); set(c2_26587, NM(173), t49693, SITE(31403)); t49693; });
(void)({ const double t49694 = 0.9; set(c2_26587, NM(177), Value(t49694), SITE(31404)); t49694; });
(void)({ const Value t49695 = c2_26587; invoke(t49695, NM(178), SITE(31405), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 91540
Value w3147(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_27892 = c.fn->held_()[0];  Value B13_27900 = c[0]; 
return ({ const Value t52584 = G.TOWER2_2892; const Value t52585 = element(t52584, get(D10_27892, NM(56), SITE(33119))); ({ const Value t52586[] = {B13_27900, get(D10_27892, NM(4), SITE(33120)), get(D10_27892, NM(197), SITE(33121)), get(D10_27892, NM(1623), SITE(33122))}; call(t52585, t52584, t52586, uint32_t(4)); }); });
}
// x 91621
Value f3161(double i_28005, Value PX_27988, double i0_27993, double dx_27992, Value z_27982) { 
return ({ const Value t52794[] = {Value(((i0_27993 + i_28005) * dx_27992)), z_27982}; call(PX_27988, undefined, t52794, uint32_t(2)); });
}
// function 91875
Value w3183(const Call& c) { (void)c;     Value v_28203 = c[0]; 
return Value((num(v_28203) * 0.55));
}
// clear2 92863
bool f3296(double X_28848, Value t_28831) { 
return !truthy(({ const Value t54972 = get(t_28831, NM(76), SITE(34539)); ({ const Value t54973[] = {Value(function(w3297, "", 1, {Value(X_28848)}, 2))}; invoke(t54972, NM(55), SITE(34540), t54973, uint32_t(1)); }); }));
}
// edge4 93099
Value f3316(Value K_29008, Value Q4_29009) { Globals& G = *now_; 
const Value t55295 = K_29008; needObject(t55295); Value X02_29010 = get(t55295, NM(142), SITE(34779)); Value X12_29011 = get(t55295, NM(143), SITE(34780)); Value world_29012 = get(t55295, NM(144), SITE(34781)); double z_29013 = 22.6;
if ((less(get(K_29008, NM(300), SITE(34782)), Value(1.0), 0) && less(add(Value(z_29013), get(K_29008, NM(300), SITE(34783))), Value(10.0), 1))) {
{ Box* i_29014 = box(Value(std::floor((num(X02_29010) / 13.0))));
for (bool t55296 = false;; t55296 = true) { if (t55296) { i_29014 = box(i_29014->v); (i_29014->v = Value((num(i_29014->v) + 1.0)));
 } if (!({ Value t55297 = i_29014->v; less(t55297, Value(std::ceil((num(X12_29011) / 13.0))), 2); })) break;
{
double X_29015 = (num(add(i_29014->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t55306 = ({ const bool t55303 = ((less(f3317(0.0, Q4_29009, i_29014), Value(0.5), 1) || less(Value(X_29015), add(({ const Value t55298 = Q4_29009; ({ const Value t55299[] = {Value(z_29013)}; invoke(t55298, NM(120), SITE(34784), t55299, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_29015 > (num(({ const Value t55300 = Q4_29009; ({ const Value t55301[] = {Value(z_29013)}; invoke(t55300, NM(121), SITE(34785), t55301, uint32_t(1)); }); })) - 14.0))); t55303 ? Value(t55303) : ({ const Value t55302[] = {world_29012, Value(X_29015)}; call(G.lockAt_2840, undefined, t55302, uint32_t(2)); }); }); truthy(t55306) ? t55306 : ({ const Value t55304 = get(K_29008, NM(212), SITE(34786)); ({ const Value t55305[] = {Value(function(w3320, "", 1, {Value(X_29015)}, 2))}; invoke(t55304, NM(55), SITE(34787), t55305, uint32_t(1)); }); }); }))) {
continue;
}
Value o_29019 = get(get(K_29008, NM(154), SITE(34788)), NM(45), SITE(34789));
(void)({ Value t55309 = get(K_29008, NM(154), SITE(34791)); ({ const double t55308 = (num(o_29019) * (1.0 - (0.5 * num(({ const Value t55307[] = {Value((num(get(K_29008, NM(387), SITE(34790))) / 1.6))}; call(G.clamp4_224, undefined, t55307, uint32_t(1)); }))))); set(t55309, NM(45), Value(t55308), SITE(34792)); t55308; }); });
if (equal(get(Q4_29009, NM(56), SITE(34793)), TX(2149))) {
(void)({ const Value t55310[] = {K_29008, glue({TX(2200), Value(f3319(6.0, i_29014, Q4_29009))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t55311 = K_29008; ({ const Value t55312[] = {Value(X_29015), Value(z_29013)}; invoke(t55311, NM(311), SITE(34794), t55312, uint32_t(2)); }); }), ({ const Value t55313 = K_29008; ({ const Value t55314[] = {({ const Value t55315 = world_29012; ({ const Value t55316[] = {Value(X_29015)}; invoke(t55315, NM(40), SITE(34795), t55316, uint32_t(1)); }); }), Value(z_29013)}; invoke(t55313, NM(312), SITE(34796), t55314, uint32_t(2)); }); }), Value(({ Value t55317 = get(K_29008, NM(196), SITE(34797)); (num(t55317) / num(add(Value(z_29013), get(K_29008, NM(300), SITE(34798))))); })), Value(function(w3321, "", 1, {Value(reinterpret_cast<uint64_t>(i_29014), 0), Q4_29009}, 2))}; call(G.lay_6701, undefined, t55310, uint32_t(9)); });
} else {
if (equal(get(Q4_29009, NM(56), SITE(34799)), TX(1834))) {
(void)({ const Value t55318[] = {K_29008, TX(2201), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t55319 = K_29008; ({ const Value t55320[] = {Value(X_29015), Value(z_29013)}; invoke(t55319, NM(311), SITE(34800), t55320, uint32_t(2)); }); }), ({ const Value t55321 = K_29008; ({ const Value t55322[] = {({ const Value t55323 = world_29012; ({ const Value t55324[] = {Value(X_29015)}; invoke(t55323, NM(40), SITE(34801), t55324, uint32_t(1)); }); }), Value(z_29013)}; invoke(t55321, NM(312), SITE(34802), t55322, uint32_t(2)); }); }), Value(({ Value t55325 = get(K_29008, NM(196), SITE(34803)); (num(t55325) / num(add(Value(z_29013), get(K_29008, NM(300), SITE(34804))))); })), Value(function(w3322, "", 1, {}, 2))}; call(G.lay_6701, undefined, t55318, uint32_t(9)); });
} else {
(void)({ const Value t55326[] = {K_29008, glue({TX(2202), Value(f3319(8.0, i_29014, Q4_29009))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t55327 = K_29008; ({ const Value t55328[] = {Value(X_29015), Value(z_29013)}; invoke(t55327, NM(311), SITE(34805), t55328, uint32_t(2)); }); }), ({ const Value t55329 = K_29008; ({ const Value t55330[] = {({ const Value t55331 = world_29012; ({ const Value t55332[] = {Value(X_29015)}; invoke(t55331, NM(40), SITE(34806), t55332, uint32_t(1)); }); }), Value(z_29013)}; invoke(t55329, NM(312), SITE(34807), t55330, uint32_t(2)); }); }), Value(({ Value t55333 = get(K_29008, NM(196), SITE(34808)); (num(t55333) / num(add(Value(z_29013), get(K_29008, NM(300), SITE(34809))))); })), Value(function(w3323, "", 1, {Value(reinterpret_cast<uint64_t>(i_29014), 0), Q4_29009}, 2))}; call(G.lay_6701, undefined, t55326, uint32_t(9)); });
}
}
(void)({ const Value t55334 = o_29019; set(get(K_29008, NM(154), SITE(34810)), NM(45), t55334, SITE(34811)); t55334; });
}
} }
}
return undefined;
}
// function 94327
Value w3410(const Call& c) { Globals& G = *now_; (void)c;   const Value w_29697 = c.fn->held_()[0]; const Value time_29702 = c.fn->held_()[1]; const Value q2_29698 = c.fn->held_()[2]; const Value S37_29699 = c.fn->held_()[3]; const Value i_29700 = c.fn->held_()[4]; const Value k_29701 = c.fn->held_()[5];  Value c2_29703 = c[0]; 
return ({ Value t56704 = ({ const Value t56702[] = {c2_29703, w_29697, Value((std::floor((num(time_29702) * 10.0)) / 10.0))}; call(G.FAKE_3028, undefined, t56702, uint32_t(3)); }); Value t56705 = element(get(S37_29699, NM(236), SITE(35620)), i_29700); f3371(t56704, q2_29698, S37_29699, i_29700, k_29701, Value(0.0), Value(0.0), Value(0.0), 20.0, t56705, (truthy(get(q2_29698, NM(109), SITE(35622))) ? ({ const Value t56703[] = {element(get(S37_29699, NM(236), SITE(35621)), i_29700)}; call(G.tone_3009, undefined, t56703, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// function 95186
Value w3421(const Call& c) { (void)c;   const double N8_29778 = num(c.fn->held_()[0]); const Value x_29774 = c.fn->held_()[1];  Value __29781 = c[0]; Value q2_29782 = c[1]; 
double u_29783 = (((num(q2_29782) / (N8_29778 - 1.0)) * 2.0) - 1.0);
return listed({add(x_29774, Value((u_29783 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_29783 * u_29783)))))});
}
// r 96160
Value f3468(Value n3_30156, Value world_30132, Box* i_30151) { Globals& G = *now_; 
return ({ const Value t57689[] = {get(world_30132, NM(131), SITE(36275)), add(Value(3700.0), n3_30156), i_30151->v}; call(G.hash_228, undefined, t57689, uint32_t(3)); });
}
Value w3468(const Call& c) { (void)c; const Value world_30132 = c.fn->held_()[0]; Box* i_30151 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3468(c[0], world_30132, i_30151)); }
// lo 97112
Value f3489(double X_30302, Value PY_30286, Value land2_30284, Value n3_30271, Value K_30270, double dx2_30292, Value z2_30289) { 
return ({ const Value t58080[] = {({ Value t58084 = get(({ Value t58081 = get(land2_30284, NM(641), SITE(36516)); element(t58081, add(n3_30271, Value(1.0))); }), NM(197), SITE(36517)); element(t58084, ({ const Value t58082 = land2_30284; ({ const Value t58083[] = {add(n3_30271, Value(1.0)), get(K_30270, NM(196), SITE(36518)), Value(Jround((X_30302 / dx2_30292)))}; invoke(t58082, NM(1404), SITE(36519), t58083, uint32_t(3)); }); })); }), z2_30289}; call(PY_30286, undefined, t58080, uint32_t(2)); });
}
// function 98434
Value w3620(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31270 = c.fn->held_()[0]; const Value P15_31271 = c.fn->held_()[1]; const Value G17_31274 = c.fn->held_()[2]; const double n3_31277 = num(c.fn->held_()[3]); const Value X_31275 = c.fn->held_()[4]; const Value r_31272 = c.fn->held_()[5];   
return ({ const Value t60370[] = {K_31270, P15_31271, Value((num(G17_31274) * 0.5)), Value((num(G17_31274) * 0.46)), Value((n3_31277 + 1.0)), X_31275, Value((6.0 + double(i32((num(({ const Value t60371[] = {Value(4.0)}; call(r_31272, undefined, t60371, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3237, undefined, t60370, uint32_t(7)); });
}
// function 98993
Value w3674(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_31612 = c.fn->held_()[0]; const double a2_31613 = num(c.fn->held_()[1]); const double h4_31623 = num(c.fn->held_()[2]); const double bh_31626 = num(c.fn->held_()[3]); const double w_31614 = num(c.fn->held_()[4]); const Value K_31611 = c.fn->held_()[5]; const double on13_31625 = num(c.fn->held_()[6]);  Value q2_31633 = c[0]; Value e_31634 = c[1]; 
return ({ const Value t61235 = P15_31612; ({ const Value t61236[] = {Value((a2_31613 - 0.1)), Value(((h4_31623 - 0.06) - ((num(add(e_31634, Value(1.0))) * bh_31626) / 3.0))), Value((w_31614 + 0.2)), Value(((bh_31626 / 3.0) + 0.02)), ({ const Value t61237[] = {K_31611, q2_31633, Value(on13_31625)}; call(G.lit6_3159, undefined, t61237, uint32_t(3)); }), Value(false)}; invoke(t61235, NM(107), SITE(38087), t61236, uint32_t(6)); }); });
}
// marks2 104098
Value f3840(Value w_33096, Value land2_33097, Value a2_33098, Value b_33099, Value fine_33100) { Globals& G = *now_; 
Value l_33101 = Value(array());
for (Walk t64386((truthy(get(w_33096, NM(117), SITE(39728))) ? G.NONE3_3435 : ({ const Value t64387 = w_33096; ({ const Value t64388[] = {Value((num(a2_33098) - 180.0)), add(b_33099, Value(180.0)), TX(60)}; invoke(t64387, NM(74), SITE(39727), t64388, uint32_t(3)); }); }))); t64386.next();) { Value q2_33102 = t64386.now();
{
for (Walk t64389(listed({listed({get(q2_33102, NM(77), SITE(39729)), Value(1.0)}), listed({get(q2_33102, NM(75), SITE(39730)), Value((-1.0))})})); t64389.next();) { const Value t64390 = listOf(t64389.now()); Value m3_33103 = element(t64390, 0.0); Value dir_33104 = element(t64390, 1.0);
for (Walk t64391(row({-14.0, -8.0, -3.5, -0.01, 0.01, 1.99, 2.01, 7.0, 15.0, 25.0})); t64391.next();) { Value e_33105 = t64391.now();
(void)({ const Value t64392 = l_33101; ({ const Value t64393[] = {add(m3_33103, Value((num(dir_33104) * num(e_33105))))}; invoke(t64392, NM(2), SITE(39731), t64393, uint32_t(1)); }); });
}
}
if ((!truthy(get(q2_33102, NM(388), SITE(39732))) && less(get(q2_33102, NM(469), SITE(39733)), Value(4.0), 1))) {
(void)({ const Value t64394 = l_33101; ({ Arr* t64395 = array(1); spread(t64395, ({ const Value t64396 = f3796(land2_33097, q2_33102); ({ const Value t64397[] = {Value(function(w3841, "", 2, {fine_33100}, 2))}; invoke(t64396, NM(52), SITE(39734), t64397, uint32_t(1)); }); })); const Value t64395r = invoke(t64394, NM(2), SITE(39735), t64395->a, uint32_t(t64395->n)); keep(t64395); t64395r; }); });
}
}
}
return l_33101;
}
// function 104521
Value w3914(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_33553 = c.fn->held_()[0]; const Value A3_33552 = c.fn->held_()[1]; Box* near13_33549 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_33514 = c.fn->held_()[3];   
(void)({ const Value t65208 = A3_33552; Value t65207 = get(t65208, NM(1404), SITE(40376)); if (t65207.none()) { t65207 = ({ const Value t65209[] = {get(own9_33553, NM(133), SITE(40378))}; call(G.rowOf2_3401, undefined, t65209, uint32_t(1)); }); set(t65208, NM(1404), t65207, SITE(40377)); } t65207; });
double sg_33564 = (truthy(get(near13_33549->v, NM(298), SITE(40379))) ? (-1.0) : 1.0); Value D10_33565 = ({ const Value t65210 = l_33514; ({ const Value t65211[] = {Value(function(w3915, "", 1, {A3_33552}, 2))}; invoke(t65210, NM(16), SITE(40380), t65211, uint32_t(1)); }); }); double m3_33566 = num(({ const Value t65212 = global(NM(14), SITE(40381)); ({ Arr* t65213 = array(1); spread(t65213, ({ const Value t65214 = D10_33565; ({ const Value t65215[] = {get(global(NM(14), SITE(40382)), NM(1713), SITE(40383))}; invoke(t65214, NM(16), SITE(40384), t65215, uint32_t(1)); }); })); const Value t65213r = invoke(t65212, NM(303), SITE(40385), t65213->a, uint32_t(t65213->n)); keep(t65213); t65213r; }); }));
return ({ const Value t65216 = D10_33565; ({ const Value t65217[] = {Value(function(w3916, "", 1, {Value(sg_33564), Value(m3_33566)}, 2))}; invoke(t65216, NM(16), SITE(40386), t65217, uint32_t(1)); }); });
}
// Q4 105813
Value f4012(Value a2_34189, Value b_34190, Value c2_34191, Value d_34192, Value col_34193, Value L3_34144) { 
return ({ const Value t66219 = L3_34144; ({ const Value t66220[] = {a2_34189, b_34190, c2_34191, d_34192, col_34193, Value(3.0)}; invoke(t66219, NM(1650), SITE(41018), t66220, uint32_t(6)); }); });
}
// function 108530
Value w4103(const Call& c) { (void)c;   const Value L3_34849 = c.fn->held_()[0]; const Value R4_34850 = c.fn->held_()[1]; const Value out10_34848 = c.fn->held_()[2];  Value i_34942 = c[0]; Value X_34943 = c[1]; Value h4_34944 = c[2]; 
double l_34945 = (13.0 + (17.0 * num(({ const Value t67371[] = {Value(0.0)}; call(h4_34944, undefined, t67371, uint32_t(1)); })))); Value a3_34946 = add(X_34943, Value((20.0 * num(({ const Value t67372[] = {Value(1.0)}; call(h4_34944, undefined, t67372, uint32_t(1)); }))))); Value v_34947 = ({ Value t67373 = listed({Value(0.6), Value(0.74), Value(1.24), Value(1.16), Value(0.66)}); element(t67373, Jmod((Jmod(num(i_34942), 5.0) + 5.0), 5.0)); });
if (!equal(i_34942, Value(0.0))) {
(void)f4099(a3_34946, l_34945, L3_34849, (num(R4_34850) - num(L3_34849)), v_34947, h4_34944, 0.55, out10_34848);
}
return undefined;
}
// g 108620
Value w4117(const Call& c) { Globals& G = *now_; (void)c;   Box* i_35037 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_35038 = c.fn->held_()[1];  Value e_35043 = restArgs(c, 0); 
return Value((0.08 * (num(({ Arr* t67469 = array(4); t67469->push(i_35037->v); t67469->push(j_35038); t67469->push(Value(661.0)); spread(t67469, e_35043); const Value t67469r = call(G.hash_228, undefined, t67469->a, uint32_t(t67469->n)); keep(t67469); t67469r; })) - 0.5)));
}
// mend 108759
Value f4129(Value w_35123, Value P15_35124, Value at15_35125, double S03_35126, Value S110_35127) { Globals& G = *now_; 
Value lies3_35128 = (truthy(get(w_35123, NM(117), SITE(41576))) ? ({ Value t67581 = ({ const Value t67578[] = {w_35123}; call(G.siteOf_3592, undefined, t67578, uint32_t(1)); }); Value t67582 = ({ const Value t67579[] = {Value((S03_35126 - num(get(get(w_35123, NM(117), SITE(41568)), NM(77), SITE(41569))))), Value((-62.0))}; call(G.max10_3596, undefined, t67579, uint32_t(2)); }); Value t67583 = ({ const Value t67580[] = {Value((num(S110_35127) - num(get(get(w_35123, NM(117), SITE(41570)), NM(77), SITE(41571))))), get(get(w_35123, NM(117), SITE(41572)), NM(75), SITE(41573))}; call(G.min10_3595, undefined, t67580, uint32_t(2)); }); f4086(t67581, t67582, t67583, get(get(w_35123, NM(117), SITE(41574)), NM(1750), SITE(41575))); }) : null);
if (truthy(({ const Value t67585 = lies3_35128; !truthy(t67585) ? t67585 : Value(((!truthy(lengthOf(lies3_35128, SITE(41577))) || ({ double t67584 = (S03_35126 - num(get(get(w_35123, NM(117), SITE(41578)), NM(77), SITE(41579)))); less(Value(t67584), get(get(w_35123, NM(117), SITE(41580)), NM(75), SITE(41581)), 1); })) || ((num(S110_35127) - num(get(get(w_35123, NM(117), SITE(41582)), NM(77), SITE(41583)))) < (-62.0)))); }))) {
return null;
}
Value A3_35129 = (truthy(lies3_35128) ? made(SHAPE(619), {Value(function(w4130, "strips", 0, {}, 2)), Value(function(w4131, "marks", 0, {}, 2)), Value(function(w4132, "look", 0, {w_35123}, 2))}) : ({ const Value t67586[] = {w_35123}; call(G.ageOf_1547, undefined, t67586, uint32_t(1)); })); Value V4_35130 = Value(array()); double step4_35131 = ({ Value t67587 = get(element(P15_35124, 1.0), NM(77), SITE(41584)); (num(t67587) - num(get(element(P15_35124, 0.0), NM(77), SITE(41585)))); });







for (Walk t67588(({ const Value t67589 = A3_35129; ({ const Value t67590[] = {Value(S03_35126), S110_35127}; invoke(t67589, NM(1317), SITE(41586), t67590, uint32_t(2)); }); })); t67588.next();) { Value q2_35261 = t67588.now();
if (({ Value t67591 = get(q2_35261, NM(1318), SITE(41587)); !equal(t67591, ({ 0.0; undefined; })); })) {
{
{ Value s2_35262 = get(q2_35261, NM(120), SITE(41588));
for (; ({ Value t67593 = s2_35262; less(t67593, Value((num(get(q2_35261, NM(121), SITE(41589))) - 0.01)), 0); }); ) {
{
Value e_35263 = ({ const Value t67594[] = {get(q2_35261, NM(121), SITE(41590)), Value((num(add(({ const Value t67595[] = {Value(((num(s2_35262) / step4_35131) + 0.000001))}; call(G.floor7_3597, undefined, t67595, uint32_t(1)); }), Value(1.0))) * step4_35131))}; call(G.min10_3595, undefined, t67594, uint32_t(2)); }); Value c0_35265 = ({ Value t67596 = get(q2_35261, NM(196), SITE(41591)); f4135(t67596, f4152(s2_35262, q2_35261)); }); Value c1_35266 = ({ Value t67597 = get(q2_35261, NM(196), SITE(41592)); f4135(t67597, f4152(e_35263, q2_35261)); }); Value l0_35267 = ({ Value t67600 = s2_35262; f4133(t67600, ({ const Value t67598 = q2_35261; ({ const Value t67599[] = {s2_35262}; invoke(t67598, NM(898), SITE(41593), t67599, uint32_t(1)); }); }), P15_35124, S03_35126, step4_35131, at15_35125); }); Value l1_35268 = ({ Value t67603 = s2_35262; f4133(t67603, ({ const Value t67601 = q2_35261; ({ const Value t67602[] = {s2_35262}; invoke(t67601, NM(899), SITE(41594), t67602, uint32_t(1)); }); }), P15_35124, S03_35126, step4_35131, at15_35125); }); Value r0_35269 = f4133(e_35263, ({ const Value t67604 = q2_35261; ({ const Value t67605[] = {e_35263}; invoke(t67604, NM(898), SITE(41595), t67605, uint32_t(1)); }); }), P15_35124, S03_35126, step4_35131, at15_35125); Value r12_35270 = f4133(e_35263, ({ const Value t67606 = q2_35261; ({ const Value t67607[] = {e_35263}; invoke(t67606, NM(899), SITE(41596), t67607, uint32_t(1)); }); }), P15_35124, S03_35126, step4_35131, at15_35125);
(void)f4134(l1_35268, 0.0, 0.0, 0.0, c0_35265, V4_35130);
(void)f4134(l0_35267, 0.0, 0.0, 0.0, c0_35265, V4_35130);
(void)f4134(r0_35269, 0.0, 0.0, 0.0, c1_35266, V4_35130);
(void)f4134(l1_35268, 0.0, 0.0, 0.0, c0_35265, V4_35130);
(void)f4134(r0_35269, 0.0, 0.0, 0.0, c1_35266, V4_35130);
(void)f4134(r12_35270, 0.0, 0.0, 0.0, c1_35266, V4_35130);
(void)(s2_35262 = e_35263);
}
} }
}
} else {
if (truthy(get(q2_35261, NM(504), SITE(41597)))) {
{
Value l_35273 = listed({listed({get(q2_35261, NM(120), SITE(41598)), ({ const Value t67608 = q2_35261; ({ const Value t67609[] = {get(q2_35261, NM(120), SITE(41599))}; invoke(t67608, NM(899), SITE(41600), t67609, uint32_t(1)); }); })})});
{ double s2_35274 = (num(({ const Value t67611[] = {Value(((num(get(q2_35261, NM(120), SITE(41601))) / step4_35131) + 0.01))}; call(G.ceil_3598, undefined, t67611, uint32_t(1)); })) * step4_35131);
for (; ({ double t67612 = s2_35274; less(Value(t67612), get(q2_35261, NM(121), SITE(41602)), 0); }); (void)(s2_35274 = (s2_35274 + step4_35131))) {
(void)({ const Value t67613 = l_35273; ({ const Value t67614[] = {listed({Value(s2_35274), ({ const Value t67615 = q2_35261; ({ const Value t67616[] = {Value(s2_35274)}; invoke(t67615, NM(899), SITE(41603), t67616, uint32_t(1)); }); })})}; invoke(t67613, NM(2), SITE(41604), t67614, uint32_t(1)); }); });
} }
(void)({ const Value t67617 = l_35273; ({ const Value t67618[] = {listed({get(q2_35261, NM(121), SITE(41605)), ({ const Value t67619 = q2_35261; ({ const Value t67620[] = {get(q2_35261, NM(121), SITE(41606))}; invoke(t67619, NM(899), SITE(41607), t67620, uint32_t(1)); }); })})}; invoke(t67617, NM(2), SITE(41608), t67618, uint32_t(1)); }); });
(void)f4148(l_35273, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step4_35131, S03_35126, S110_35127, V4_35130, P15_35124, at15_35125);
}
}
}
}
if (truthy(lies3_35128)) {
{

for (Walk t67621(lies3_35128); t67621.next();) { Value q2_35278 = t67621.now();
if (!truthy(get(q2_35278, NM(154), SITE(41609)))) {
if (truthy(get(q2_35278, NM(236), SITE(41610)))) { (void)({ Value t67622 = f4153(get(q2_35278, NM(236), SITE(41611)), w_35123); f4140(t67622, get(q2_35278, NM(196), SITE(41612)), w_35123, A3_35129, S03_35126, S110_35127, step4_35131, P15_35124, at15_35125, V4_35130); });
 } else { (void)({ Value t67623 = f4153(get(q2_35278, NM(198), SITE(41613)), w_35123); Value t67624 = get(q2_35278, NM(4), SITE(41614)); f4148(t67623, t67624, get(q2_35278, NM(196), SITE(41615)), undefined, step4_35131, S03_35126, S110_35127, V4_35130, P15_35124, at15_35125); });
 }
}
}
}
}
Value L3_35140 = Value(array());
{ Value j_35279 = ({ const Value t67626[] = {Value(((S03_35126 - 80.0) / G.CELL7_1522))}; call(G.floor7_3597, undefined, t67626, uint32_t(1)); });
for (; less(Value(({ Value t67627 = j_35279; (num(t67627) * G.CELL7_1522); })), S110_35127, 0); (j_35279 = Value((num(j_35279) + 1.0)))) {
for (Walk t67628(({ const Value t67629 = A3_35129; ({ const Value t67630[] = {j_35279}; invoke(t67629, NM(1040), SITE(41616), t67630, uint32_t(1)); }); })); t67628.next();) { Value m3_35280 = t67628.now();
{
if ((less(get(m3_35280, NM(121), SITE(41617)), Value(S03_35126), 0) || less(get(m3_35280, NM(120), SITE(41618)), S110_35127, 1))) {
continue;
}
if (equal(get(m3_35280, NM(147), SITE(41619)), TX(553))) {
(void)({ const Value t67631 = L3_35140; ({ const Value t67632[] = {m3_35280}; invoke(t67631, NM(2), SITE(41620), t67632, uint32_t(1)); }); });
} else {
{
(void)({ Value t67633 = get(m3_35280, NM(236), SITE(41621)); f4140(t67633, get(m3_35280, NM(196), SITE(41622)), w_35123, A3_35129, S03_35126, S110_35127, step4_35131, P15_35124, at15_35125, V4_35130); });
if (truthy(({ const bool t67634 = less(get(m3_35280, NM(221), SITE(41623)), Value(0.5), 1); t67634 ? Value(t67634) : get(m3_35280, NM(90), SITE(41624)); }))) {
(void)({ const Value t67635 = L3_35140; ({ const Value t67636[] = {made(SHAPE(620), {get(m3_35280, NM(236), SITE(41625)), Value(0.05), ({ const Value t67637 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t67638[] = {Value(function(w4155, "", 0, {m3_35280}, 2))}; invoke(t67637, NM(16), SITE(41626), t67638, uint32_t(1)); }); }), Value(1.0)})}; invoke(t67635, NM(2), SITE(41627), t67636, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t67639(L3_35140); t67639.next();) { Value m3_35281 = t67639.now();
(void)({ Value t67640 = get(m3_35281, NM(236), SITE(41628)); Value t67641 = get(m3_35281, NM(4), SITE(41629)); Value t67642 = get(m3_35281, NM(196), SITE(41630)); f4148(t67640, t67641, t67642, get(m3_35281, NM(399), SITE(41631)), step4_35131, S03_35126, S110_35127, V4_35130, P15_35124, at15_35125); });
}
return (truthy(lengthOf(V4_35130, SITE(41633))) ? ({ const Value t67643[] = {V4_35130}; construct(global(NM(528), SITE(41632)), t67643, uint32_t(1)); }) : null);
}
// function 111017
Value w4201(const Call& c) { (void)c;     Value s2_35733 = c[0]; 
return get(s2_35733, NM(900), SITE(42426));
}
// T5 112162
double f4379(Value y_36716, Value c2_36703) { 
return ({ double t70311 = (num(get(c2_36703, NM(240), SITE(43809))) - num(y_36716)); (t70311 / ({ Value t70310 = get(c2_36703, NM(240), SITE(43810)); (num(t70310) - num(get(c2_36703, NM(239), SITE(43811)))); })); });
}
// P15 113762
Value f4500(Value o_37502, Value g_37503, Value w_37500) { 
return listed({({ Value t71973 = element(o_37502, 0.0); add(t71973, Value((num(element(w_37500, 0.0)) * num(g_37503)))); }), element(o_37502, 1.0), ({ Value t71974 = element(o_37502, 2.0); add(t71974, Value((num(element(w_37500, 2.0)) * num(g_37503)))); })});
}
// front 116886
Value w4590(const Call& c) { (void)c;   const Value front6_38022 = c.fn->held_()[0]; const Value base10_38011 = c.fn->held_()[1]; const double N8_38015 = num(c.fn->held_()[2]);  Value y_38044 = c[0]; 
return f4583(front6_38022, y_38044, base10_38011, N8_38015);
}
// function 117116
Value w4634(const Call& c) { (void)c;   const Value p2_38309 = c.fn->held_()[0];  Value w_38312 = c[0]; 
return made(SHAPE(675), {Value((({ Value t72961 = element(w_38312, 0.0); (num(t72961) - num(get(p2_38309, NM(562), SITE(45453)))); }) * 100.0)), Value((num(element(w_38312, 1.0)) * 100.0))});
}
// draw 117116
Value w4635(const Call& c) { (void)c;   const double tail3_38310 = num(c.fn->held_()[0]); const Value all6_38311 = c.fn->held_()[1];  Value c2_38313 = c[0]; Value k_38314 = c[1]; 
(void)({ const Value t72962 = c2_38313; invoke(t72962, NM(31), SITE(45454), nullptr, uint32_t(0)); });
(void)({ const Value t72963 = c2_38313; ({ const Value t72964[] = {Value((((-tail3_38310) * 100.0) * num(k_38314))), Value(0.0)}; invoke(t72963, NM(195), SITE(45455), t72964, uint32_t(2)); }); });
(void)({ const Value t72965 = all6_38311; ({ const Value t72966[] = {c2_38313, k_38314}; invoke(t72965, NM(322), SITE(45456), t72966, uint32_t(2)); }); });
(void)({ const Value t72967 = c2_38313; invoke(t72967, NM(38), SITE(45457), nullptr, uint32_t(0)); });
return undefined;
}
// function 117362
Value w4679(const Call& c) { (void)c;   const Value wideH_38431 = c.fn->held_()[0]; const Value Lh_38423 = c.fn->held_()[1]; const double zH_38424 = num(c.fn->held_()[2]); const Value E2_38391 = c.fn->held_()[3]; const Value w_38401 = c.fn->held_()[4]; const Value len2_38403 = c.fn->held_()[5]; const Value Ol_38411 = c.fn->held_()[6];  Value __38511 = c[0]; Value y_38512 = c[1]; 
return Value(f4677(Value(Jmin(num(y_38512), (num(Lh_38423) - 2.0))), zH_38424, E2_38391, w_38401, len2_38403, Ol_38411));
}
// function 117402
Value w4684(const Call& c) { (void)c;   const double n3_38542 = num(c.fn->held_()[0]); Box* a2_38543 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_38562 = c[0]; Value i_38563 = c[1]; 
double r_38564 = Jmin(Jmin(9.0, num(i_38563)), (n3_38542 - num(i_38563)));
double s2_38565 = 0.0; double g_38566 = 0.0;
{ double e_38567 = (-r_38564);
for (; (e_38567 <= r_38564); (e_38567 = (e_38567 + 1.0))) {
{
double q2_38568 = ((r_38564 + 1.0) - std::fabs(e_38567));
(void)(s2_38565 = ({ double t74040 = s2_38565; (t74040 + (q2_38568 * num(({ Value t74039 = a2_38543->v; element(t74039, add(i_38563, Value(e_38567))); })))); }));
(void)(g_38566 = (g_38566 + q2_38568));
}
} }
return Value(({ double t74041 = s2_38565; (t74041 / g_38566); }));
}
// eye2 118132
Value f4835(Value P15_39417, Value d_39418, Value y02_39419, Value y12_39420, Value x_39421, Value y_39422, double r_39423, Value col_39424) { Globals& G = *now_; if (missing(col_39424)) col_39424 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t74660 = P15_39417; ({ const Value t74661[] = {TX(202), d_39418, col_39424}; invoke(t74660, NM(272), SITE(46327), t74661, uint32_t(3)); }); });
if (truthy(({ const Value t74662[] = {P15_39417}; call(G.dim12_3909, undefined, t74662, uint32_t(1)); }))) {
{
(void)({ const Value t74663 = P15_39417; ({ const Value t74664[] = {d_39418, y02_39419, y12_39420, listed({listed({Value(0.0), TX(1477), Value(0.42)}), listed({Value(0.5), TX(1477), Value(0.1)}), listed({Value(0.85), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t74663, NM(1848), SITE(46328), t74664, uint32_t(4)); }); });
if (truthy(r_39423)) {
{
(void)({ const Value t74665 = P15_39417; ({ const Value t74666[] = {({ const Value t74667[] = {x_39421, y_39422, Value(r_39423)}; call(G.ov_3901, undefined, t74667, uint32_t(3)); }), TX(1648), Value(0.8)}; invoke(t74665, NM(121), SITE(46329), t74666, uint32_t(3)); }); });
(void)({ const Value t74668 = P15_39417; ({ const Value t74669[] = {({ const Value t74670[] = {x_39421, y_39422, Value(r_39423)}; call(G.ov_3901, undefined, t74670, uint32_t(3)); }), Value(0.6), TX(2555), Value(0.7)}; invoke(t74668, NM(1847), SITE(46330), t74669, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t74671 = P15_39417; ({ const Value t74672[] = {d_39418, Value(0.8), TX(1477), Value(0.85)}; invoke(t74671, NM(1847), SITE(46331), t74672, uint32_t(4)); }); });
return undefined;
}
// function 118192
Value w4839(const Call& c) { (void)c;     Value p_39450 = c[0]; 
return element(p_39450, 0.0);
}
// lug 121663
Value f4879(Value P15_39629, double x_39630, double r_39631, double w_39632, Value small11_39633) { Globals& G = *now_; 
(void)({ const Value t75497 = P15_39629; ({ const Value t75498[] = {Value(x_39630), Value(r_39631), Value(w_39632)}; invoke(t75497, NM(568), SITE(46694), t75498, uint32_t(3)); }); });
Value d_39634 = ({ const Value t75499[] = {Value((x_39630 - (w_39632 / 2.0))), Value(0.0), Value((x_39630 + (w_39632 / 2.0))), Value((2.0 * r_39631)), Value((w_39632 * 0.22))}; call(G.bx_3900, undefined, t75499, uint32_t(5)); });
(void)({ const Value t75500 = P15_39629; ({ const Value t75501[] = {d_39634, TX(2596)}; invoke(t75500, NM(121), SITE(46695), t75501, uint32_t(2)); }); });
double n3_39635 = (truthy(small11_39633) ? 9.0 : 11.0);
{ double i_39636 = 0.0;
for (; (i_39636 < n3_39635); (i_39636 = (i_39636 + 1.0))) {
{
Value y_39637 = ({ const Value t75503[] = {Value(4.0), Value(((2.0 * r_39631) - 8.0)), Value((i_39636 / (n3_39635 - 1.0)))}; call(G.I_3898, undefined, t75503, uint32_t(3)); }); double k_39638 = (std::cos((((num(y_39637) / r_39631) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t75504 = P15_39629; ({ const Value t75505[] = {glue({TX(1694), Value(((x_39630 - (w_39632 / 2.0)) + 1.0)), TX(1), ({ const Value t75506[] = {Value((num(y_39637) - (k_39638 * 0.2)))}; call(G.N4_3897, undefined, t75506, uint32_t(1)); }), TX(2547), Value((x_39630 - 1.0)), TX(1), ({ const Value t75507[] = {add(y_39637, Value(k_39638))}; call(G.N4_3897, undefined, t75507, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t75504, NM(1847), SITE(46696), t75505, uint32_t(4)); }); });
(void)({ const Value t75508 = P15_39629; ({ const Value t75509[] = {glue({TX(1694), Value(((x_39630 + (w_39632 / 2.0)) - 1.0)), TX(1), ({ const Value t75510[] = {Value(((num(y_39637) - (k_39638 * 0.2)) + 3.0))}; call(G.N4_3897, undefined, t75510, uint32_t(1)); }), TX(2547), Value((x_39630 + 1.0)), TX(1), ({ const Value t75511[] = {add(add(y_39637, Value(k_39638)), Value(3.0))}; call(G.N4_3897, undefined, t75511, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t75508, NM(1847), SITE(46697), t75509, uint32_t(4)); }); });
}
} }
(void)({ const Value t75512 = P15_39629; ({ const Value t75513[] = {d_39634, Value(0.0), Value((2.0 * r_39631)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.4), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t75512, NM(1848), SITE(46698), t75513, uint32_t(4)); }); });
return undefined;
}
// bore 138233
Value f4949(Value x_40128, Value R4_40129, Value X_40130, Value Y_40131, double F6_40132, Value G17_40133) { Globals& G = *now_; 
Value T5_40134 = get(R4_40129, NM(1879), SITE(47314)); double far7_40136 = Jmin(90.0, Jmax(2.5, num(get(T5_40134, NM(232), SITE(47315)))));
(void)({ const Value t76471 = ({ const Value t76470[] = {get(T5_40134, NM(264), SITE(47316))}; call(G.css6_4402, undefined, t76470, uint32_t(1)); }); set(x_40128, NM(25), t76471, SITE(47317)); t76471; });
(void)({ const Value t76472 = x_40128; ({ const Value t76473[] = {Value(({ Value t76474 = get(G17_40133, NM(7), SITE(47318)); (num(t76474) - (num(get(G17_40133, NM(4), SITE(47319))) * 3.0)); })), Value(({ Value t76475 = get(G17_40133, NM(8), SITE(47320)); (num(t76475) - (num(get(G17_40133, NM(4), SITE(47321))) * 3.0)); })), Value((num(get(G17_40133, NM(4), SITE(47322))) * 6.0)), Value((num(get(G17_40133, NM(4), SITE(47323))) * 6.0))}; invoke(t76472, NM(44), SITE(47324), t76473, uint32_t(4)); }); });
(void)f4951(get(T5_40134, NM(203), SITE(47325)), 0.0, 1.0, x_40128, T5_40134, far7_40136, X_40130, Y_40131, F6_40132);
(void)f4951(get(T5_40134, NM(356), SITE(47326)), 1.0, 2.7, x_40128, T5_40134, far7_40136, X_40130, Y_40131, F6_40132);
if (truthy(get(T5_40134, NM(48), SITE(47327)))) {
(void)f4951(get(T5_40134, NM(48), SITE(47328)), 0.95, 1.12, x_40128, T5_40134, far7_40136, X_40130, Y_40131, F6_40132);
}
double m3_40138 = (num(({ Value t76476 = get(T5_40134, NM(198), SITE(47329)); add(t76476, get(T5_40134, NM(152), SITE(47330))); })) / 2.0); double r_40139 = (std::fabs(({ Value t76477 = get(T5_40134, NM(152), SITE(47331)); (num(t76477) - num(get(T5_40134, NM(198), SITE(47332)))); })) / 2.0);
(void)f4952(far7_40136, (less(get(T5_40134, NM(232), SITE(47336)), Value(90.0), 0) ? get(T5_40134, NM(951), SITE(47333)) : ({ const Value t76478 = get(T5_40134, NM(264), SITE(47334)); ({ const Value t76479[] = {Value(function(w4953, "", 2, {T5_40134}, 2))}; invoke(t76478, NM(16), SITE(47335), t76479, uint32_t(1)); }); })), x_40128, X_40130, T5_40134, m3_40138, r_40139, Y_40131, F6_40132);
{ double d_40157 = ({ double t76484 = ({ double t76483 = ({ Value t76482 = get(T5_40134, NM(232), SITE(47337)); Jmod(num(t76482), G.LAMPS2_327); }); (t76483 + G.LAMPS2_327); }); Jmod(t76484, G.LAMPS2_327); });
for (; (d_40157 < far7_40136); (void)(d_40157 = ({ double t76480 = d_40157; (t76480 + G.LAMPS2_327); }))) {
{
if ((d_40157 < 3.0)) {
continue;
}
double w_40158 = 0.55; Value y02_40159 = f4950(d_40157, 5.3, Y_40131, F6_40132); Value y12_40160 = f4950((d_40157 + 1.1), 5.3, Y_40131, F6_40132);
(void)({ const Value t76486 = ({ const Value t76485[] = {get(T5_40134, NM(272), SITE(47338)), Value(0.95)}; call(G.css6_4402, undefined, t76485, uint32_t(2)); }); set(x_40128, NM(25), t76486, SITE(47339)); t76486; });
(void)({ const Value t76487 = x_40128; invoke(t76487, NM(174), SITE(47340), nullptr, uint32_t(0)); });
(void)({ const Value t76488 = x_40128; ({ const Value t76489[] = {({ const Value t76490[] = {Value((m3_40138 - w_40158)), Value(d_40157)}; call(X_40130, undefined, t76490, uint32_t(2)); }), y02_40159}; invoke(t76488, NM(181), SITE(47341), t76489, uint32_t(2)); }); });
(void)({ const Value t76491 = x_40128; ({ const Value t76492[] = {({ const Value t76493[] = {Value((m3_40138 + w_40158)), Value(d_40157)}; call(X_40130, undefined, t76493, uint32_t(2)); }), y02_40159}; invoke(t76491, NM(180), SITE(47342), t76492, uint32_t(2)); }); });
(void)({ const Value t76494 = x_40128; ({ const Value t76495[] = {({ const Value t76496[] = {Value((m3_40138 + w_40158)), Value((d_40157 + 1.1))}; call(X_40130, undefined, t76496, uint32_t(2)); }), y12_40160}; invoke(t76494, NM(180), SITE(47343), t76495, uint32_t(2)); }); });
(void)({ const Value t76497 = x_40128; ({ const Value t76498[] = {({ const Value t76499[] = {Value((m3_40138 - w_40158)), Value((d_40157 + 1.1))}; call(X_40130, undefined, t76499, uint32_t(2)); }), y12_40160}; invoke(t76497, NM(180), SITE(47344), t76498, uint32_t(2)); }); });
(void)({ const Value t76500 = x_40128; invoke(t76500, NM(179), SITE(47345), nullptr, uint32_t(0)); });
(void)({ const Value t76501 = x_40128; invoke(t76501, NM(176), SITE(47346), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 141118
Value w4966(const Call& c) { (void)c;   const double s2_40267 = num(c.fn->held_()[0]);  const Value t76783 = listOf(c[0]); Value u_40276 = element(t76783, 0.0); Value v_40277 = element(t76783, 1.0); 
return listed({Value(((-num(u_40276)) * s2_40267)), v_40277});
}
// function 156293
Value w5091(const Call& c) { (void)c;   const Value step4_41147 = c.fn->held_()[0];  Value x2_41157 = c[0]; 
return Value(equal(get(x2_41157, NM(49), SITE(48669)), step4_41147));
}
// hear2 157784
Value f5219(Value s2_41525, Box* ctx_41469, Box* n3_41468, Value D10_41467) { Globals& G = *now_; 
Value st4_41526 = get(s2_41525, NM(2039), SITE(49644));
if (!truthy(st4_41526)) {
return undefined;
}
Value x_41527 = f5231(s2_41525, n3_41468, D10_41467);
(void)({ const Value t79415 = TX(2); set(st4_41526, NM(994), t79415, SITE(49645)); t79415; });
if (less(({ const Value t79416[] = {({ const Value t79417 = get(s2_41525, NM(131), SITE(49646)); truthy(t79417) ? t79417 : Value(1.0); }), get(x_41527, NM(1365), SITE(49647)), get(s2_41525, NM(2013), SITE(49648)), Value(77.0)}; call(G.hash_228, undefined, t79416, uint32_t(4)); }), Value(0.62), 1)) {
return undefined;
}
Value l_41528 = ({ const Value t79418 = G.TALK2_4904; ({ const Value t79419[] = {Value(function(w5220, "", 1, {st4_41526, x_41527}, 2))}; invoke(t79418, NM(52), SITE(49649), t79419, uint32_t(1)); }); });
if (!truthy(lengthOf(l_41528, SITE(49650)))) {
{
if (less(get(x_41527, NM(140), SITE(49651)), Value(40.0), 1)) {
(void)({ const Value t79420 = Value(array()); set(st4_41526, NM(1952), t79420, SITE(49652)); t79420; });
}
return undefined;
}
}
Value near13_41529 = ({ const Value t79421 = l_41528; ({ const Value t79422[] = {Value(function(w5221, "", 1, {}, 2))}; invoke(t79421, NM(52), SITE(49653), t79422, uint32_t(1)); }); }); Value from3_41530 = (truthy(({ const Value t79425 = lengthOf(near13_41529, SITE(49654)); !truthy(t79425) ? t79425 : Value(less(({ const Value t79423[] = {({ const Value t79424 = get(s2_41525, NM(131), SITE(49655)); truthy(t79424) ? t79424 : Value(1.0); }), get(x_41527, NM(1365), SITE(49656)), get(s2_41525, NM(2013), SITE(49657)), Value(78.0)}; call(G.hash_228, undefined, t79423, uint32_t(4)); }), Value(0.7), 0)); })) ? near13_41529 : l_41528); Value t_41531 = element(from3_41530, std::floor(({ Value t79428 = ({ const Value t79426[] = {({ const Value t79427 = get(s2_41525, NM(131), SITE(49658)); truthy(t79427) ? t79427 : Value(1.0); }), get(x_41527, NM(1365), SITE(49659)), get(s2_41525, NM(2013), SITE(49660)), Value(79.0)}; call(G.hash_228, undefined, t79426, uint32_t(4)); }); (num(t79428) * num(lengthOf(from3_41530, SITE(49661)))); })));
(void)({ const Value t79429 = element(t_41531, 0.0); set(st4_41526, NM(994), t79429, SITE(49662)); t79429; });
(void)({ const Value t79430 = get(st4_41526, NM(1952), SITE(49663)); ({ const Value t79431[] = {element(t_41531, 0.0)}; invoke(t79430, NM(2), SITE(49664), t79431, uint32_t(1)); }); });
return undefined;
}
Value w5219(const Call& c) { (void)c; Box* ctx_41469 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_41468 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_41467 = c.fn->held_()[2]; return Value(f5219(c[0], ctx_41469, n3_41468, D10_41467)); }
// pay 158119
Value f5261(Value s2_41650, Value v_41651, Value what_41652) { 
(void)(v_41651 = Value(Jround(num(v_41651))));
(void)({ const Value t79706 = s2_41650; const Value t79708 = get(t79706, NM(1942), SITE(49925)); const Value t79709 = add(t79708, v_41651); set(t79706, NM(1942), t79709, SITE(49926)); t79709; });
(void)({ Value t79713 = get(s2_41650, NM(2004), SITE(49928)); ({ const Value t79712 = ({ Value t79711 = ({ const Value t79710 = element(get(s2_41650, NM(2004), SITE(49927)), what_41652); truthy(t79710) ? t79710 : Value(0.0); }); add(t79711, v_41651); }); put(t79713, what_41652, t79712); t79712; }); });
if (truthy(v_41651)) {
{
(void)({ const Value t79716 = ({ const Value t79715 = s2_41650; Value t79714 = get(t79715, NM(2102), SITE(49929)); if (!truthy(t79714)) { t79714 = Value(array()); set(t79715, NM(2102), t79714, SITE(49930)); } t79714; }); ({ const Value t79717[] = {listed({what_41652, v_41651})}; invoke(t79716, NM(2), SITE(49931), t79717, uint32_t(1)); }); });
if (truthy(get(s2_41650, NM(2090), SITE(49932)))) {
(void)({ const Value t79720 = ({ const Value t79719 = get(s2_41650, NM(2090), SITE(49935)); Value t79718 = get(t79719, NM(2102), SITE(49933)); if (!truthy(t79718)) { t79718 = Value(array()); set(t79719, NM(2102), t79718, SITE(49934)); } t79718; }); ({ const Value t79721[] = {listed({what_41652, v_41651})}; invoke(t79720, NM(2), SITE(49936), t79721, uint32_t(1)); }); });
}
}
}
return v_41651;
}
Value w5261(const Call& c) { (void)c;  return Value(f5261(c[0], c[1], c[2])); }
// function 159963
Value w5377(const Call& c) { Globals& G = *now_; (void)c;     Value x_42069 = c[0]; Value k_42070 = c[1]; Value l2_42071 = c[2]; 
return Value((!truthy(({ const Value t81227[] = {get(x_42069, NM(135), SITE(51255))}; call(G.noRoof_5135, undefined, t81227, uint32_t(1)); })) && equal(({ const Value t81228 = l2_42071; ({ const Value t81229[] = {x_42069}; invoke(t81228, NM(372), SITE(51256), t81229, uint32_t(1)); }); }), k_42070)));
}
// crash 160296
Value f5409(Value s2_42198, Value e_42199, Value car3_42200, double kmh_42201, Value notes_42202, Value out10_42203) { Globals& G = *now_; 
Value c2_42204 = ({ Value t81743 = G.CARS4_4928; element(t81743, get(car3_42200, NM(135), SITE(51865))); }); Value part2_42205 = ({ const Value t81744[] = {Value(Jpow((kmh_42201 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp31_4913, undefined, t81744, uint32_t(3)); }); double v0_42206 = (truthy(c2_42204) ? f5265(car3_42200) : 0.0); Value body0_42207 = get(car3_42200, NM(6), SITE(51866)); Value cost_42208 = (truthy(c2_42204) ? ({ const Value t81745[] = {({ Value t81747 = ({ const Value t81746[] = {get(car3_42200, NM(135), SITE(51867)), Value((90.0 * num(part2_42205)))}; call(G.bodyBill_5011, undefined, t81746, uint32_t(2)); }); add(t81747, Value(((num(part2_42205) * num(get(c2_42204, NM(2071), SITE(51868)))) * 0.15))); })}; call(G.round52_4918, undefined, t81745, uint32_t(1)); }) : Value(0.0)); bool tot_42209 = (truthy(c2_42204) ? less(cost_42208, Value((v0_42206 * 0.75)), 1) : less(part2_42205, Value(0.5), 1));
(void)({ const Value t81748[] = {s2_42198, Value((tot_42209 ? (-3.0) : (-1.0)))}; call(G.known2_4998, undefined, t81748, uint32_t(2)); });
(void)f5340(s2_42198, TX(1862), undefined);
(void)({ const bool t81749 = true; set(out10_42203, NM(1466), Value(t81749), SITE(51869)); t81749; });
(void)({ const bool t81750 = tot_42209; set(out10_42203, NM(2186), Value(t81750), SITE(51870)); t81750; });
(void)({ const double t81752 = Jmax((tot_42209 ? 5.0 : 30.0), ({ Value t81751 = get(car3_42200, NM(6), SITE(51871)); (num(t81751) - (90.0 * num(part2_42205))); })); set(car3_42200, NM(6), Value(t81752), SITE(51872)); t81752; });
if ((less(part2_42205, Value(0.1), 1) || tot_42209)) {
(void)({ const Value t81754 = out10_42203; Value t81753 = get(t81754, NM(2187), SITE(51873)); if (!truthy(t81753)) { t81753 = (tot_42209 ? TX(3404) : TX(3405)); set(t81754, NM(2187), t81753, SITE(51874)); } t81753; });
}
(void)({ const Value t81755 = get(e_42199, NM(2094), SITE(51875)); ({ const Value t81756[] = {(tot_42209 ? TX(3406) : TX(3407))}; invoke(t81755, NM(2), SITE(51876), t81756, uint32_t(1)); }); });
if (truthy(({ const Value t81757 = get(e_42199, NM(937), SITE(51877)); !truthy(t81757) ? t81757 : Value(!truthy(get(e_42199, NM(60), SITE(51878)))); }))) {
{
(void)({ const Value t81758 = notes_42202; ({ const Value t81759[] = {TX(3408)}; invoke(t81758, NM(2), SITE(51879), t81759, uint32_t(1)); }); });
(void)({ const Value t81760[] = {s2_42198, Value((-12.0))}; call(G.known2_4998, undefined, t81760, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_42200, NM(2007), SITE(51880)))) {
{
Value had_42210 = get(car3_42200, NM(2197), SITE(51881)); Value bill_42211 = f5408(s2_42198, car3_42200, cost_42208);
(void)({ const Value t81762 = e_42199; Value t81761 = get(t81762, NM(1466), SITE(51882)); if (!truthy(t81761)) { t81761 = Value(tot_42209); set(t81762, NM(1466), t81761, SITE(51883)); } t81761; });
(void)({ const Value t81763 = notes_42202; ({ const Value t81764[] = {(truthy(bill_42211) ? glue({({ const Value t81765[] = {bill_42211}; call(G.money_4917, undefined, t81765, uint32_t(1)); }), TX(3409)}) : TX(3410))}; invoke(t81763, NM(2), SITE(51884), t81764, uint32_t(1)); }); });
(void)({ const Value t81766[] = {s2_42198, glue({TX(3411), (truthy(get(e_42199, NM(60), SITE(51887))) ? glue({get(({ Value t81767 = G.RIVALS_4981; element(t81767, get(e_42199, NM(984), SITE(51885))); }), NM(140), SITE(51886)), TX(3412)}) : TX(3413)), TX(220), ({ const Value t81768[] = {get(car3_42200, NM(135), SITE(51888))}; call(G.carName_4934, undefined, t81768, uint32_t(1)); }), (truthy(had_42210) ? TX(3414) : TX(2)), TX(2752), Value(Jround(kmh_42201)), TX(3415), (truthy(bill_42211) ? glue({TX(3416), ({ const Value t81769[] = {bill_42211}; call(G.money_4917, undefined, t81769, uint32_t(1)); }), TX(2846)}) : TX(3417))}), TX(2799)}; call(G.note_4994, undefined, t81766, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t81770 = get(e_42199, NM(873), SITE(51889)); !truthy(t81770) ? t81770 : Value(!truthy(get(e_42199, NM(2194), SITE(51890)))); }))) {
{
({ const Value t81771 = s2_42198; const Value t81773 = get(t81771, NM(2084), SITE(51891)); const double t81774 = (num(t81773) + 1.0); set(t81771, NM(2084), Value(t81774), SITE(51892)); t81774; });
(void)({ const double t81775 = 0.0; set(s2_42198, NM(1845), Value(t81775), SITE(51893)); t81775; });
(void)({ const double t81776 = Jmin(5.0, num(add(get(s2_42198, NM(2083), SITE(51894)), Value(1.0)))); set(s2_42198, NM(2083), Value(t81776), SITE(51895)); t81776; });
if (less(get(s2_42198, NM(2084), SITE(51896)), Value(3.0), 3)) {
{
(void)({ const Value t81778 = add(({ const Value t81777[] = {s2_42198}; call(G.stamp2_5031, undefined, t81777, uint32_t(1)); }), Value(12.0)); set(s2_42198, NM(2085), t81778, SITE(51897)); t81778; });
}
}
if (tot_42209) {
{
double v_42212 = (truthy(get(car3_42200, NM(2142), SITE(51900))) ? 0.0 : Jmax(0.0, ({ Value t81779 = get(e_42199, NM(2159), SITE(51898)); (num(t81779) - num(get(e_42199, NM(119), SITE(51899)))); })));
(void)f5261(s2_42198, Value(v_42212), TX(3362));
(void)({ const Value t81782 = ({ const Value t81780 = get(s2_42198, NM(1417), SITE(51901)); ({ const Value t81781[] = {Value(function(w5410, "", 1, {car3_42200}, 2))}; invoke(t81780, NM(52), SITE(51902), t81781, uint32_t(1)); }); }); set(s2_42198, NM(1417), t81782, SITE(51903)); t81782; });
(void)({ const bool t81784 = ({ const bool t81783 = true; set(e_42199, NM(1466), Value(t81783), SITE(51904)); t81783; }); set(e_42199, NM(955), Value(t81784), SITE(51905)); t81784; });
(void)({ const Value t81785 = notes_42202; ({ const Value t81786[] = {(truthy(get(car3_42200, NM(2142), SITE(51907))) ? add(TX(3418), (equal(get(car3_42200, NM(2142), SITE(51906)), TX(2499)) ? TX(3419) : TX(3420))) : glue({TX(3418), ({ const Value t81787[] = {Value(v_42212)}; call(G.money_4917, undefined, t81787, uint32_t(1)); }), TX(3421)}))}; invoke(t81785, NM(2), SITE(51908), t81786, uint32_t(1)); }); });
(void)({ const Value t81788[] = {s2_42198, glue({TX(3422), ({ const Value t81789[] = {get(car3_42200, NM(135), SITE(51909)), ({ const Value t81790[] = {e_42199, car3_42200}; call(G.foreign_4940, undefined, t81790, uint32_t(2)); })}; call(G.the_4938, undefined, t81789, uint32_t(2)); }), TX(2752), Value(Jround(kmh_42201)), TX(3423), ({ const Value t81791[] = {Value(v_42212)}; call(G.money_4917, undefined, t81791, uint32_t(1)); }), TX(3424), ({ const Value t81792[] = {get(car3_42200, NM(135), SITE(51910)), TX(3425), TX(3426)}; call(G.by2_4945, undefined, t81792, uint32_t(3)); }), TX(2846)}), TX(2799)}; call(G.note_4994, undefined, t81788, uint32_t(3)); });
}
} else {
{
double v_42214 = Jmax(0.0, (num(cost_42208) - num(get(e_42199, NM(119), SITE(51911)))));
(void)f5261(s2_42198, Value((-Jmin(num(cost_42208), num(get(e_42199, NM(119), SITE(51912)))))), TX(3157));
(void)({ const Value t81793 = body0_42207; set(car3_42200, NM(6), t81793, SITE(51913)); t81793; });
(void)({ const Value t81795 = add(({ const Value t81794[] = {s2_42198}; call(G.stamp2_5031, undefined, t81794, uint32_t(1)); }), Value(1.0)); set(car3_42200, NM(951), t81795, SITE(51914)); t81795; });
(void)({ const Value t81798 = glue({({ const Value t81796[] = {get(car3_42200, NM(135), SITE(51915)), ({ const Value t81797[] = {e_42199, car3_42200}; call(G.foreign_4940, undefined, t81797, uint32_t(2)); })}; call(G.The_4939, undefined, t81796, uint32_t(2)); }), TX(3427)}); set(car3_42200, NM(1934), t81798, SITE(51916)); t81798; });
(void)({ const Value t81799 = notes_42202; ({ const Value t81800[] = {glue({TX(3428), ({ const Value t81801[] = {Value(v_42214)}; call(G.money_4917, undefined, t81801, uint32_t(1)); }), TX(3429), ({ const Value t81802[] = {Value(Jmin(num(cost_42208), num(get(e_42199, NM(119), SITE(51917)))))}; call(G.money_4917, undefined, t81802, uint32_t(1)); }), TX(2846)})}; invoke(t81799, NM(2), SITE(51918), t81800, uint32_t(1)); }); });
(void)({ const Value t81803[] = {s2_42198, glue({TX(3402), Value(Jround(kmh_42201)), TX(3430), ({ const Value t81804[] = {Value(v_42214)}; call(G.money_4917, undefined, t81804, uint32_t(1)); }), TX(3431)}), TX(2799)}; call(G.note_4994, undefined, t81803, uint32_t(3)); });
}
}
}
} else {
{
Value bill_42215 = (truthy(c2_42204) ? ({ const Value t81805[] = {({ const Value t81806[] = {get(car3_42200, NM(135), SITE(51919)), Value((num(body0_42207) - num(get(car3_42200, NM(6), SITE(51920)))))}; call(G.bodyBill_5011, undefined, t81806, uint32_t(2)); })}; call(G.round52_4918, undefined, t81805, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t81807 = notes_42202; ({ const Value t81808[] = {(tot_42209 ? (truthy(get(e_42199, NM(873), SITE(51921))) ? TX(3432) : TX(3433)) : glue({(truthy(get(e_42199, NM(873), SITE(51922))) ? TX(3434) : TX(3435)), (truthy(bill_42215) ? glue({TX(3436), ({ const Value t81809[] = {bill_42215}; call(G.money_4917, undefined, t81809, uint32_t(1)); }), TX(2846)}) : TX(2))}))}; invoke(t81807, NM(2), SITE(51923), t81808, uint32_t(1)); }); });
(void)({ const Value t81810[] = {s2_42198, (tot_42209 ? glue({TX(3422), ({ const Value t81811[] = {get(car3_42200, NM(135), SITE(51924)), ({ const Value t81812[] = {e_42199, car3_42200}; call(G.foreign_4940, undefined, t81812, uint32_t(2)); })}; call(G.the_4938, undefined, t81811, uint32_t(2)); }), TX(2752), Value(Jround(kmh_42201)), TX(3415), (truthy(get(e_42199, NM(873), SITE(51925))) ? TX(3437) : TX(3438))}) : glue({TX(3402), Value(Jround(kmh_42201)), TX(3439), ({ const Value t81813[] = {get(car3_42200, NM(135), SITE(51926)), ({ const Value t81814[] = {e_42199, car3_42200}; call(G.foreign_4940, undefined, t81814, uint32_t(2)); })}; call(G.the_4938, undefined, t81813, uint32_t(2)); }), TX(2807), (truthy(get(e_42199, NM(873), SITE(51927))) ? TX(3440) : TX(3441))})), TX(2799)}; call(G.note_4994, undefined, t81810, uint32_t(3)); });
if (tot_42209) {
{
Value v_42216 = (truthy(get(car3_42200, NM(2142), SITE(51930))) ? Value(0.0) : ({ const Value t81815[] = {Value((num(get(({ Value t81816 = G.CARS4_4928; element(t81816, get(car3_42200, NM(135), SITE(51928))); }), NM(2067), SITE(51929))) * 0.12))}; call(G.round52_4918, undefined, t81815, uint32_t(1)); }));
(void)f5261(s2_42198, v_42216, TX(3291));
(void)({ const Value t81819 = ({ const Value t81817 = get(s2_42198, NM(1417), SITE(51931)); ({ const Value t81818[] = {Value(function(w5411, "", 1, {car3_42200}, 2))}; invoke(t81817, NM(52), SITE(51932), t81818, uint32_t(1)); }); }); set(s2_42198, NM(1417), t81819, SITE(51933)); t81819; });
(void)({ const bool t81821 = ({ const bool t81820 = true; set(e_42199, NM(1466), Value(t81820), SITE(51934)); t81820; }); set(e_42199, NM(955), Value(t81821), SITE(51935)); t81821; });
(void)({ const Value t81822 = notes_42202; ({ const Value t81823[] = {(truthy(get(car3_42200, NM(2142), SITE(51937))) ? (equal(get(car3_42200, NM(2142), SITE(51936)), TX(2499)) ? TX(3442) : TX(3443)) : glue({TX(3444), ({ const Value t81824[] = {v_42216}; call(G.money_4917, undefined, t81824, uint32_t(1)); }), TX(2846)}))}; invoke(t81822, NM(2), SITE(51938), t81823, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 160842
Value w5489(const Call& c) { Globals& G = *now_; (void)c;     Value k_42430 = c[0]; 
return get(element(G.GEAR_5033, k_42430), NM(496), SITE(52898));
}
// function 161776
Value w5523(const Call& c) { (void)c;     Value q2_42612 = c[0]; 
return listed({get(q2_42612, NM(49), SITE(53196)), q2_42612});
}
// function 161854
Value w5532(const Call& c) { (void)c;   const Value s2_42616 = c.fn->held_()[0];  Value p2_42658 = c[0]; 
return ({ const Value t83351 = p2_42658; ({ const Value t83352[] = {Value(0.21), Value(0.62), Value(function(w5533, "", 1, {s2_42616}, 2)), Value((-0.035))}; invoke(t83351, NM(447), SITE(53265), t83352, uint32_t(4)); }); });
}
// function 161880
Value w5545(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42677 = c[0]; 
return ({ const Value t83388[] = {p2_42677}; call(G.extinguisher_1725, undefined, t83388, uint32_t(1)); });
}
// function 162806
Value w5619(const Call& c) { (void)c;   const Value c2_42919 = c.fn->held_()[0];  const Value t83910 = listOf(c[0]); Value t_42930 = element(t83910, 0.0); Value q2_42931 = element(t83910, 2.0); 
return listed({t_42930, ({ const Value t83911 = get(c2_42919, NM(1381), SITE(53645)); truthy(t83911) ? t83911 : get(c2_42919, NM(936), SITE(53646)); }), q2_42931});
}
// view 162855
Value w5636(const Call& c) { (void)c;   const Value G17_42962 = c.fn->held_()[0]; const Value a2_42973 = c.fn->held_()[1];  Value t_42989 = c[0]; 
return (less(t_42989, Value(8.7), 0) ? listed({add(get(G17_42962, NM(563), SITE(53694)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t84012 = a2_42973; ({ const Value t84013[] = {t_42989}; invoke(t84012, NM(337), SITE(53695), t84013, uint32_t(1)); }); }));
}
// inG 164053
bool f5729(Value a2_43342, Value y_43343, double E2_43339, double W9_43315) { 
return (less(y_43343, Value(E2_43339), 0) || less(y_43343, Value(((E2_43339 + (((W9_43315 / 2.0) - std::fabs((num(a2_43342) - (W9_43315 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 164886
Value w5788(const Call& c) { (void)c;   const Value p2_43519 = c.fn->held_()[0];  const Value t85627 = listOf(c[0]); Value q2_43520 = element(t85627, 0.0); Value c2_43521 = element(t85627, 1.0); Value n3_43522 = c[1]; 
(void)({ const Value t85628 = p2_43519; ({ const Value t85629[] = {Value((num(n3_43522) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4297), TX(4298), Value(0.015)}; invoke(t85628, NM(152), SITE(54534), t85629, uint32_t(7)); }); });
(void)({ const Value t85630 = p2_43519; ({ const Value t85631[] = {Value(((num(n3_43522) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_43522, Value(2.0)) ? 0.11 : 0.05)), c2_43521, Value(0.0)}; invoke(t85630, NM(152), SITE(54535), t85631, uint32_t(6)); }); });
(void)({ const Value t85632 = p2_43519; ({ const Value t85633[] = {Value(((num(n3_43522) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(4111), Value(1.0), Value(0.004)}; invoke(t85632, NM(152), SITE(54536), t85633, uint32_t(7)); }); });
(void)({ const Value t85634 = p2_43519; ({ const Value t85635[] = {q2_43520, Value(((num(n3_43522) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(4219)}; invoke(t85634, NM(147), SITE(54537), t85635, uint32_t(5)); }); });
return undefined;
}
// view 166006
Value w5848(const Call& c) { Globals& G = *now_; (void)c;   const Value X_43684 = c.fn->held_()[0];  Value t_43688 = c[0]; 
return (less(t_43688, Value(7.6), 0) ? listed({X_43684, Value(0.95), ({ const Value t86121[] = {Value(1.55), Value(1.85), ({ const Value t86122[] = {t_43688, Value(0.0), Value(6.0)}; call(G.S19_5401, undefined, t86122, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86121, uint32_t(3)); })}) : (less(t_43688, Value(12.9), 0) ? listed({({ const Value t86123[] = {add(X_43684, Value(0.02)), Value((num(X_43684) - 0.28)), ({ const Value t86124[] = {t_43688, Value(10.0), Value(11.2)}; call(G.S19_5401, undefined, t86124, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86123, uint32_t(3)); }), ({ const Value t86125[] = {Value(0.66), Value(0.36), ({ const Value t86126[] = {t_43688, Value(10.0), Value(11.2)}; call(G.S19_5401, undefined, t86126, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86125, uint32_t(3)); }), ({ const Value t86127[] = {Value(6.0), Value(8.0), ({ const Value t86128[] = {t_43688, Value(10.0), Value(11.2)}; call(G.S19_5401, undefined, t86128, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86127, uint32_t(3)); })}) : listed({Value((num(X_43684) - 0.1)), Value(0.95), Value(1.7)})));
}
// silence 166268
Value f5913(Value c2_43861, Value d_43862) { 
const Value t86536 = c2_43861; needObject(t86536); Value P15_43863 = get(t86536, NM(663), SITE(55040)); Value G17_43864 = get(t86536, NM(441), SITE(55041)); bool v_43865 = equal(get(d_43862, NM(158), SITE(55042)), TX(4421)); Value X_43866 = ({ Value t86537 = get(G17_43864, NM(561), SITE(55043)); add(t86537, Value((equal(get(d_43862, NM(158), SITE(55044)), TX(2629)) ? 0.95 : 0.45))); }); bool hall5_43867 = equal(get(c2_43861, NM(435), SITE(55045)), TX(2931)); double len2_43868 = 7.5; bool mute_43869 = (v_43865 || equal(get(d_43862, NM(158), SITE(55046)), TX(2629)));
return made(SHAPE(944), {Value(len2_43868), Value((mute_43869 ? 0.0 : (len2_43868 - 0.1))), (mute_43869 ? null : listed({Value(0.62)})), (equal(get(d_43862, NM(158), SITE(55050)), TX(4435)) ? listed({Value((num(add(add(Value((num(get(G17_43864, NM(563), SITE(55047))) - 1.1)), X_43866), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall5_43867 ? listed({Value((num(add(add(get(G17_43864, NM(563), SITE(55048)), X_43866), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G17_43864, NM(563), SITE(55049)), X_43866), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w5914, "at", 1, {X_43866, Value(v_43865), d_43862, G17_43864}, 2))});
}
// fx 166415
Value w5973(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44020 = c.fn->held_()[0]; const double hit2_44014 = num(c.fn->held_()[1]); const Value X_44013 = c.fn->held_()[2];  Value x__44037 = c[0]; Value V4_44038 = c[1]; 
if (less(t_44020, Value((hit2_44014 + 1.4)), 0)) {
{ double n3_44039 = 0.0;
for (; (n3_44039 < 12.0); (n3_44039 = (n3_44039 + 1.0))) {
{
double q2_44040 = ((n3_44039 / 12.0) * hit2_44014); double u_44041 = ((num(t_44020) - q2_44040) / 1.5);
if (((u_44041 > 0.0) && (u_44041 < 1.0))) {
{
(void)({ Value t86804 = ({ const Value t86801 = V4_44038; ({ const Value t86802[] = {Value((num(add(X_44013, Value(f5961(Value(q2_44040), hit2_44014)))) - 0.6))}; invoke(t86801, NM(108), SITE(55238), t86802, uint32_t(1)); }); }); double t86805 = ({ Value t86803 = get(V4_44038, NM(8), SITE(55239)); (num(t86803) - ((0.1 + (u_44041 * 0.8)) * num(get(V4_44038, NM(158), SITE(55240))))); }); double t86806 = ((0.2 + (u_44041 * 0.6)) * num(get(V4_44038, NM(158), SITE(55241)))); Value t86807 = listed({Value(150.0), Value(120.0), Value(86.0)}); f68(x__44037, t86804, Value(t86805), t86806, t86807, Value((0.6 * (1.0 - u_44041))), Value(n3_44039)); });
if (truthy(Jmod(n3_44039, 2.0))) {
{
(void)({ const Value t86808 = G.SPUD__5438; set(x__44037, NM(25), t86808, SITE(55242)); t86808; });
(void)({ const Value t86809 = x__44037; invoke(t86809, NM(174), SITE(55243), nullptr, uint32_t(0)); });
(void)({ const Value t86810 = x__44037; ({ const Value t86811[] = {({ const Value t86812 = V4_44038; ({ const Value t86813[] = {({ Value t86814 = add(add(X_44013, Value(f5961(Value(q2_44040), hit2_44014))), Value((0.3 * u_44041))); add(t86814, Value((0.1 * Jmod(n3_44039, 3.0)))); })}; invoke(t86812, NM(108), SITE(55244), t86813, uint32_t(1)); }); }), Value(({ Value t86816 = get(V4_44038, NM(8), SITE(55245)); (num(t86816) - ({ double t86815 = ((((2.2 * u_44041) - ((2.3 * u_44041) * u_44041)) + 0.1) * (0.7 + (Jmod(n3_44039, 4.0) * 0.2))); (t86815 * num(get(V4_44038, NM(158), SITE(55246)))); })); })), Value((0.05 * num(get(V4_44038, NM(158), SITE(55247))))), Value(0.0), G.TAU75_5399}; invoke(t86810, NM(190), SITE(55248), t86811, uint32_t(5)); }); });
(void)({ const Value t86817 = x__44037; invoke(t86817, NM(176), SITE(55249), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// function 166733
Value w6038(const Call& c) { (void)c;   const Value wx_44288 = c.fn->held_()[0];  Value p3_44306 = c[0]; 
(void)({ const Value t87324 = p3_44306; ({ const Value t87325[] = {wx_44288, Value(1.12), Value(0.8), Value(0.82), ({ const Value t87326 = p3_44306; ({ const Value t87327[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4532)}), listed({Value(1.0), TX(4533)})}; invoke(t87326, NM(251), SITE(55599), t87327, uint32_t(6)); }); }), Value(0.0)}; invoke(t87324, NM(152), SITE(55600), t87325, uint32_t(6)); }); });
return undefined;
}
// at 167097
Value w6121(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_44603 = c.fn->held_()[0]; const bool mix__44607 = truthy(c.fn->held_()[1]); const double mx_44606 = num(c.fn->held_()[2]); const Value d_44605 = c.fn->held_()[3]; const Value G17_44604 = c.fn->held_()[4];  Value t_44608 = c[0]; 
Value m3_44609 = ({ Value t87842 = get(c2_44603, NM(936), SITE(55868)); Value t87843 = ((mix__44607 && equal(get(c2_44603, NM(936), SITE(55869)), TX(2931))) ? listed({listed({Value(0.0), Value((mx_44606 + (num(d_44605) * 0.25))), TX(65), made(SHAPE(118), {TX(97)})})}) : listed({listed({Value(0.0), Value(mx_44606), TX(4405), made(SHAPE(118), {(mix__44607 ? TX(1181) : TX(4571))})}), listed({Value(2.2), Value(mx_44606), (mix__44607 ? TX(1165) : TX(1044))}), listed({Value(3.1), Value(mx_44606), TX(4125)})})); f5602(t_44608, t87842, t87843, made(SHAPE(209), {Value((-num(d_44605)))})); });
if (equal(get(m3_44609, NM(138), SITE(55870)), TX(4405))) {
(void)({ double t87844 = (mx_44606 - (num(d_44605) * 0.5)); f5603(m3_44609, Value(t87844), get(G17_44604, NM(2235), SITE(55871)), undefined); });
}
if (equal(get(m3_44609, NM(57), SITE(55872)), TX(97))) {
{
(void)f5603(m3_44609, Value((mx_44606 - (num(d_44605) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(1024), {made(SHAPE(1025), {Value(({ Value t87847 = ({ const Value t87845[] = {t_44608, Value(0.06), Value(0.4)}; call(G.S21_5459, undefined, t87845, uint32_t(3)); }); (num(t87847) * (1.0 - num(({ const Value t87846[] = {t_44608, Value(3.3), Value(3.65)}; call(G.S21_5459, undefined, t87846, uint32_t(3)); })))); })), Value((mix__44607 ? (0.009 * std::sin((num(t_44608) * 74.0))) : 0.0)), Value(false)}), listed({m3_44609}), (((equal(get(c2_44603, NM(936), SITE(55873)), TX(2931)) && equal(get(G17_44604, NM(56), SITE(55874)), TX(2570))) && !truthy(get(G17_44604, NM(582), SITE(55875)))) ? listed({Value(function(w6122, "", 1, {}, 2))}) : Value(array())), ((mix__44607 && equal(get(c2_44603, NM(936), SITE(55878)), TX(2931))) ? listed({Value((mx_44606 + (num(d_44605) * 0.02))), Value(1.14), get(G17_44604, NM(1972), SITE(55876)), get(G17_44604, NM(2235), SITE(55877))}) : null)});
}
// function 167880
Value w6148(const Call& c) { Globals& G = *now_; (void)c;   const Value room8_44703 = c.fn->held_()[0];  Value k_44716 = c[0]; 
return Value(equal(element(element(G.RARE4_5492, k_44716), 0.0), room8_44703));
}
// function 169874
Value w6245(const Call& c) { (void)c;     Value p2_45140 = c[0]; 
(void)({ const Value t88740 = p2_45140; ({ const Value t88741[] = {TX(4658), TX(4659)}; invoke(t88740, NM(232), SITE(56521), t88741, uint32_t(2)); }); });
(void)({ const Value t88742 = p2_45140; ({ const Value t88743[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4659), Value(0.026)}; invoke(t88742, NM(198), SITE(56522), t88743, uint32_t(3)); }); });
(void)({ const Value t88744 = p2_45140; ({ const Value t88745[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(233), Value(0.014)}; invoke(t88744, NM(190), SITE(56523), t88745, uint32_t(7)); }); });
return undefined;
}
// getOut 179965
Value f6351(Value kind3_45543) { Globals& G = *now_; 
(void)(G.holdOut_6146 = Value(0.0));
if (truthy(({ const Value t90198 = ({ const Value t90197 = ({ const Value t90196 = get(G.tour_6143, NM(2428), SITE(57966)); !truthy(t90196) ? t90196 : Value(!truthy(get(G.tour_6143, NM(951), SITE(57967)))); }); !truthy(t90197) ? t90197 : get(get(G.host3_5878, NM(966), SITE(57968)), NM(35), SITE(57969)); }); !truthy(t90198) ? t90198 : Value(!truthy(get(get(G.S36_5897, NM(957), SITE(57970)), NM(954), SITE(57971)))); }))) {
{
(void)(G.inD_6147 = ({ const Value t90199 = call(G.auto2_6054, undefined, nullptr, uint32_t(0)); !truthy(t90199) ? t90199 : Value(less(get(get(G.host3_5878, NM(966), SITE(57972)), NM(35), SITE(57973)), Value(0.0), 1)); }));
(void)({ const Value t90200 = G.host3_5878; ({ const Value t90201[] = {TX(4930), made(SHAPE(67), {Value(0.0)})}; invoke(t90200, NM(2366), SITE(57974), t90201, uint32_t(2)); }); });
}
}
(void)({ const Value t90202[] = {Value(0.0)}; call(G.setGas_5955, undefined, t90202, uint32_t(1)); });
(void)({ const Value t90203[] = {Value(0.0)}; call(G.setBrake_5956, undefined, t90203, uint32_t(1)); });
(void)(G.byUp_5976 = (G.byDown_5977 = num((G.byPad_5978 = Value((G.byKey_5979 = 0.0))))));
(void)(G.downFoot_6051 = Value(false));
(void)call(G.foot7_5980, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_5986)) {
{
(void)(G.handSelf_5989 = true);
(void)({ const Value t90204[] = {Value(true)}; call(G.hand6_5990, undefined, t90204, uint32_t(1)); });
}
}
(void)call(G.aUp_6036, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6057, undefined, nullptr, uint32_t(0));
(void)f6332(Value(false));
(void)({ const Value t90205[] = {Value(false)}; call(G.horn2_6013, undefined, t90205, uint32_t(1)); });
if (truthy(({ const Value t90206 = G.tour_6143; ({ const Value t90207[] = {kind3_45543}; invoke(t90206, NM(136), SITE(57975), t90207, uint32_t(1)); }); }))) {
(void)({ const Value t90208[] = {Value(15.0)}; call(G.buzz_5935, undefined, t90208, uint32_t(1)); });
}
return undefined;
}
// hud 180448
Value f6366(Value t_45580) { Globals& G = *now_; 
bool st4_45581 = equal(get(G.S36_5897, NM(1047), SITE(58157)), TX(38)); Value ph_45582 = get(t_45580, NM(1799), SITE(58158)); Value tn_45583 = get(get(G.S36_5897, NM(957), SITE(58159)), NM(2172), SITE(58160)); Value moving_45584 = (st4_45581 ? ({ const bool t90394 = ((less(ph_45582, Value(1.0), 3) && less(ph_45582, Value(3.0), 2)) && !truthy(get(get(G.S36_5897, NM(351), SITE(58161)), NM(344), SITE(58162)))); t90394 ? Value(t90394) : ({ const Value t90393 = ({ const Value t90390 = ({ const bool t90386 = (!truthy(ph_45582) && !truthy(G.sheet9_6094)); !t90386 ? Value(t90386) : ({ const Value t90384 = get(G.body2_5871, NM(18), SITE(58163)); ({ const Value t90385[] = {TX(4795)}; invoke(t90384, NM(2393), SITE(58164), t90385, uint32_t(1)); }); }); }); !truthy(t90390) ? t90390 : Value(!truthy(({ Value t90388; t90388 = ({ const Value t90389 = get(G.S36_5897, NM(1826), SITE(58165)); if (t90389.none()) goto L90387; get(t90389, NM(2434), SITE(58166)); }); L90387: t90388; }))); }); !truthy(t90393) ? t90393 : Value((({ Value t90392 = ({ const Value t90391 = global(NM(1058), SITE(58167)); invoke(t90391, NM(966), SITE(58168), nullptr, uint32_t(0)); }); (num(t90392) - num(G.woke_6062)); }) > 5000.0)); }); }) : Value(((less(get(t_45580, NM(1883), SITE(58169)), Value(4.0), 1) || less(get(G.S36_5897, NM(1919), SITE(58170)), Value(0.1), 1)) || (((equal(get(G.S36_5897, NM(337), SITE(58171)), TX(2832)) && !truthy(G.sheet9_6094)) && (({ Value t90396 = ({ const Value t90395 = global(NM(1058), SITE(58172)); invoke(t90395, NM(966), SITE(58173), nullptr, uint32_t(0)); }); (num(t90396) - num(G.woke_6062)); }) > 5000.0)) && !truthy(({ Value t90398; t90398 = ({ const Value t90399 = get(G.S36_5897, NM(1826), SITE(58174)); if (t90399.none()) goto L90397; get(t90399, NM(2130), SITE(58175)); }); L90397: t90398; }))))));
(void)({ const Value t90400 = get(G.body2_5871, NM(18), SITE(58176)); ({ const Value t90401[] = {TX(4926), ({ const bool t90402 = !truthy(call(G.away2_6142, undefined, nullptr, uint32_t(0))); !t90402 ? Value(t90402) : moving_45584; })}; invoke(t90400, NM(19), SITE(58177), t90401, uint32_t(2)); }); });
(void)({ const Value t90403 = get(G.body2_5871, NM(18), SITE(58178)); ({ const Value t90404[] = {TX(1845), Value(less(get(t_45580, NM(1883), SITE(58179)), Value(4.0), 1))}; invoke(t90403, NM(19), SITE(58180), t90404, uint32_t(2)); }); });
(void)({ const Value t90405 = get(G.body2_5871, NM(18), SITE(58181)); ({ const Value t90406[] = {TX(4968), Value((!less(get(t_45580, NM(2370), SITE(58182)), Value(0.0), 1) && !less(get(t_45580, NM(1883), SITE(58183)), Value(4.0), 1)))}; invoke(t90405, NM(19), SITE(58184), t90406, uint32_t(2)); }); });
(void)f6333();
(void)f6334();
(void)({ const Value t90407 = get(G.body2_5871, NM(18), SITE(58185)); ({ const Value t90408[] = {TX(4969), Value((equal(get(get(G.S36_5897, NM(2375), SITE(58186)), NM(2376), SITE(58187)), Value(0.0)) || ((less(get(t_45580, NM(1893), SITE(58188)), Value(99.0), 1) && less(get(t_45580, NM(1900), SITE(58189)), Value(99.0), 1)) && less(get(t_45580, NM(1742), SITE(58190)), Value(99.0), 1))))}; invoke(t90407, NM(19), SITE(58191), t90408, uint32_t(2)); }); });
Value tips_45585 = get(get(G.S36_5897, NM(2375), SITE(58192)), NM(1078), SITE(58193)); Value light5_45586 = get(get(G.S36_5897, NM(2375), SITE(58194)), NM(286), SITE(58195));
if (truthy(({ const Value t90409 = G.cranking_6039; !truthy(t90409) ? t90409 : Value(less(get(t_45580, NM(2370), SITE(58196)), Value(0.0), 1)); }))) {
(void)({ const Value t90410[] = {Value(false)}; call(G.crank6_6040, undefined, t90410, uint32_t(1)); });
}
if (((((((((st4_45581 && equal(ph_45582, Value(0.0))) && less(get(t_45580, NM(2370), SITE(58197)), Value(0.0), 1)) && !equal(get(t_45580, NM(35), SITE(58198)), Value(1.0))) && less(get(t_45580, NM(35), SITE(58199)), Value(0.0), 3)) && !truthy(get(t_45580, NM(2435), SITE(58200)))) && less(get(G.S36_5897, NM(564), SITE(58201)), Value(0.4), 1)) && !truthy(call(G.pro_5972, undefined, nullptr, uint32_t(0)))) && ({ Value t90413 = ({ const Value t90411 = global(NM(1058), SITE(58202)); invoke(t90411, NM(966), SITE(58203), nullptr, uint32_t(0)); }); less(t90413, ({ const Value t90412 = get(G.S36_5897, NM(475), SITE(58204)); truthy(t90412) ? t90412 : Value(0.0); }), 1); }))) {
{
(void)({ Value t90416 = G.S36_5897; ({ const Value t90415 = add(({ const Value t90414 = global(NM(1058), SITE(58205)); invoke(t90414, NM(966), SITE(58206), nullptr, uint32_t(0)); }), Value(600.0)); set(t90416, NM(475), t90415, SITE(58207)); t90415; }); });
(void)({ const Value t90417 = G.host3_5878; ({ const Value t90418[] = {TX(4930), made(SHAPE(67), {Value((less(get(t_45580, NM(35), SITE(58208)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t90417, NM(2366), SITE(58209), t90418, uint32_t(2)); }); });
}
}
bool dead2_45587 = less(get(t_45580, NM(1893), SITE(58210)), Value(0.0), 2); bool idle5_45588 = (!less(get(t_45580, NM(2370), SITE(58211)), Value(0.0), 1) && !dead2_45587);
(void)({ const Value t90419 = get(G.body2_5871, NM(18), SITE(58212)); ({ const Value t90420[] = {TX(4970), Value(dead2_45587)}; invoke(t90419, NM(19), SITE(58213), t90420, uint32_t(2)); }); });
(void)({ const Value t90421 = get(G.body2_5871, NM(18), SITE(58214)); ({ const Value t90422[] = {TX(4971), Value(!less(get(t_45580, NM(1420), SITE(58215)), Value(0.0), 1))}; invoke(t90421, NM(19), SITE(58216), t90422, uint32_t(2)); }); });
(void)({ const Value t90423 = get(G.body2_5871, NM(18), SITE(58217)); ({ const Value t90424[] = {TX(202), Value(((!st4_45581 && less(get(t_45580, NM(2436), SITE(58218)), Value(30.0), 0)) && less(get(t_45580, NM(1883), SITE(58219)), Value(3.0), 0)))}; invoke(t90423, NM(19), SITE(58220), t90424, uint32_t(2)); }); });
(void)({ const Value t90426 = get(({ const Value t90425[] = {TX(4847)}; call(G.__5870, undefined, t90425, uint32_t(1)); }), NM(18), SITE(58221)); ({ const Value t90427[] = {TX(3279), Value((idle5_45588 && !truthy(G.cranking_6039)))}; invoke(t90426, NM(19), SITE(58222), t90427, uint32_t(2)); }); });
if (less(get(t_45580, NM(518), SITE(58223)), Value(0.0), 1)) {
{
double m3_45595 = Jround((Jmin(0.97, num(get(t_45580, NM(518), SITE(58224)))) * 100.0));
if (!equal(Value(m3_45595), get(G.S36_5897, NM(786), SITE(58225)))) {
{
(void)({ const double t90428 = m3_45595; set(G.S36_5897, NM(786), Value(t90428), SITE(58226)); t90428; });
(void)({ Value t90431 = get(({ const Value t90429[] = {TX(4972)}; call(G.__5870, undefined, t90429, uint32_t(1)); }), NM(22), SITE(58227)); ({ const Value t90430 = add(Value(m3_45595), TX(4856)); set(t90431, NM(1925), t90430, SITE(58228)); t90430; }); });
}
}
}
}
if (idle5_45588) {
{
(void)({ Value t90432 = G.slotA_6173; f6363(t90432, (less(get(t_45580, NM(1420), SITE(58229)), Value(0.0), 1) ? TX(4973) : TX(4974))); });
(void)({ const bool t90433 = false; set(G.slotA_6173, NM(2437), Value(t90433), SITE(58230)); t90433; });
(void)({ const Value t90434 = get(G.slotA_6173, NM(18), SITE(58231)); ({ const Value t90435[] = {TX(4871), Value(!less(get(t_45580, NM(1420), SITE(58232)), Value(0.0), 1))}; invoke(t90434, NM(19), SITE(58233), t90435, uint32_t(2)); }); });
}
} else {
if ((st4_45581 && equal(ph_45582, Value(0.0)))) {
{
(void)f6363(G.slotA_6173, TX(4975));
(void)({ Value t90437 = G.slotA_6173; ({ const bool t90436 = less(get(t_45580, NM(1893), SITE(58234)), Value(0.0), 2); set(t90437, NM(2437), Value(t90436), SITE(58235)); t90436; }); });
(void)({ const Value t90438 = get(G.slotA_6173, NM(18), SITE(58236)); ({ const Value t90439[] = {TX(4871), Value((!!truthy(tips_45585) && equal(({ const Value t90440[] = {t_45580}; call(G.warmth_5937, undefined, t90440, uint32_t(1)); }), Value(0.0))))}; invoke(t90438, NM(19), SITE(58237), t90439, uint32_t(2)); }); });
}
} else {
{
(void)f6363(G.slotA_6173, TX(4976));
(void)({ const bool t90441 = st4_45581; set(G.slotA_6173, NM(2437), Value(t90441), SITE(58238)); t90441; });
(void)({ const Value t90442 = get(G.slotA_6173, NM(18), SITE(58239)); ({ const Value t90443[] = {TX(4871)}; invoke(t90442, NM(2423), SITE(58240), t90443, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t90445 = (!idle5_45588 && !(st4_45581 && equal(ph_45582, Value(0.0)))); !t90445 ? Value(t90445) : ({ const Value t90444[] = {t_45580}; call(G.isHand_6034, undefined, t90444, uint32_t(1)); }); }))) {
{
(void)({ Value t90446 = G.slotA_6173; f6363(t90446, call(G.handName_5985, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t90447 = false; set(G.slotA_6173, NM(2437), Value(t90447), SITE(58241)); t90447; });
}
}
(void)({ Value t90449 = G.slotA_6173; ({ const bool t90448 = (((st4_45581 && less(ph_45582, Value(0.0), 1)) && !idle5_45588) || (!!truthy(get(get(G.S36_5897, NM(957), SITE(58242)), NM(954), SITE(58243))) && less(get(t_45580, NM(1883), SITE(58244)), Value(4.0), 1))); set(t90449, NM(979), Value(t90448), SITE(58245)); t90448; }); });
Value am_45589 = call(G.auto2_6054, undefined, nullptr, uint32_t(0)); Value bot_45590 = ({ const bool t90450 = less(get(tn_45583, NM(2106), SITE(58246)), Value(0.0), 1); !t90450 ? Value(t90450) : call(G.nosNow_5953, undefined, nullptr, uint32_t(0)); });
(void)({ Value t90456 = G.up5_6175; ({ const Value t90455 = ({ const Value t90454 = ({ const bool t90453 = !!truthy(get(get(G.S36_5897, NM(957), SITE(58247)), NM(954), SITE(58248))); t90453 ? Value(t90453) : ({ const Value t90452 = ({ const Value t90451 = am_45589; !truthy(t90451) ? t90451 : Value(less(get(t_45580, NM(35), SITE(58249)), Value(0.0), 1)); }); !truthy(t90452) ? t90452 : Value(!truthy(call(G.live2_5984, undefined, nullptr, uint32_t(0)))); }); }); truthy(t90454) ? t90454 : Value(((idle5_45588 && !truthy(G.cranking_6039)) && !truthy(call(G.live2_5984, undefined, nullptr, uint32_t(0))))); }); set(t90456, NM(979), t90455, SITE(58250)); t90455; }); });
bool ch2_45591 = (st4_45581 && less(get(get(get(G.S36_5897, NM(957), SITE(58251)), NM(1459), SITE(58252)), NM(2438), SITE(58253)), Value(0.0), 1));
if (truthy(get(G.pad2_6168, NM(126), SITE(58254)))) {
{
(void)({ const Value t90457[] = {G.slotA_6173, (truthy(call(G.live2_5984, undefined, nullptr, uint32_t(0))) ? ((st4_45581 && equal(ph_45582, Value(0.0))) ? TX(4943) : TX(3080)) : (idle5_45588 ? TX(4615) : ((st4_45581 && equal(ph_45582, Value(0.0))) ? TX(4943) : (st4_45581 ? TX(2) : TX(4615)))))}; call(G.hint2_6170, undefined, t90457, uint32_t(2)); });
(void)({ const Value t90458[] = {G.slotB_6174, (truthy(call(G.live2_5984, undefined, nullptr, uint32_t(0))) ? TX(2770) : (idle5_45588 ? TX(4615) : (truthy(bot_45590) ? TX(4943) : ((ch2_45591 && less(ph_45582, Value(2.0), 3)) ? TX(3080) : TX(2770)))))}; call(G.hint2_6170, undefined, t90458, uint32_t(2)); });
}
}
if (idle5_45588) {
{
(void)({ Value t90459 = G.slotB_6174; f6363(t90459, (less(get(t_45580, NM(2439), SITE(58255)), Value(0.0), 1) ? TX(4977) : (truthy(call(G.easy_6050, undefined, nullptr, uint32_t(0))) ? TX(4978) : TX(4979)))); });
(void)({ const bool t90460 = false; set(G.slotB_6174, NM(2437), Value(t90460), SITE(58256)); t90460; });
(void)({ const Value t90461 = get(G.slotB_6174, NM(18), SITE(58257)); ({ const Value t90462[] = {TX(1479)}; invoke(t90461, NM(247), SITE(58258), t90462, uint32_t(1)); }); });
}
} else {
if (truthy(bot_45590)) {
{
(void)({ Value t90463 = G.slotB_6174; f6363(t90463, (less(get(t_45580, NM(706), SITE(58260)), Value(0.0), 1) ? (less(get(t_45580, NM(2106), SITE(58259)), Value(0.1), 1) ? TX(4980) : TX(4981)) : TX(4982))); });
(void)({ const bool t90464 = false; set(G.slotB_6174, NM(2437), Value(t90464), SITE(58261)); t90464; });
(void)({ const Value t90465 = get(G.slotB_6174, NM(18), SITE(58262)); ({ const Value t90466[] = {TX(1479), Value(less(get(t_45580, NM(2106), SITE(58263)), Value(0.1), 1))}; invoke(t90465, NM(19), SITE(58264), t90466, uint32_t(2)); }); });
(void)({ Value t90468 = get(get(G.slotB_6174, NM(2412), SITE(58266)), NM(22), SITE(58267)); ({ const Value t90467 = add(get(t_45580, NM(706), SITE(58265)), TX(4856)); set(t90468, NM(27), t90467, SITE(58268)); t90467; }); });
}
} else {
{
if (truthy(get(G.slotB_6174, NM(2412), SITE(58269)))) { (void)({ const double t90469 = 0.0; set(get(get(G.slotB_6174, NM(2412), SITE(58270)), NM(22), SITE(58271)), NM(27), Value(t90469), SITE(58272)); t90469; });
 }
(void)({ Value t90471 = G.slotB_6174; f6363(t90471, ((ch2_45591 && less(ph_45582, Value(2.0), 3)) ? (equal(get(t_45580, NM(1816), SITE(58274)), Value(1.0)) ? TX(4983) : (equal(get(t_45580, NM(1816), SITE(58273)), Value(2.0)) ? TX(4984) : TX(4985))) : ({ const Value t90470[] = {t_45580, am_45589}; call(G.lower_6181, undefined, t90470, uint32_t(2)); }))); });
(void)({ const Value t90472 = get(G.slotB_6174, NM(18), SITE(58275)); ({ const Value t90473[] = {TX(1479), Value(((((!!truthy(tips_45585) && ch2_45591) && equal(ph_45582, Value(3.0))) && equal(get(t_45580, NM(1816), SITE(58276)), Value(0.0))) && ({ Value t90474 = get(t_45580, NM(1883), SITE(58277)); less(t90474, get(get(get(G.S36_5897, NM(957), SITE(58278)), NM(1459), SITE(58279)), NM(2438), SITE(58280)), 0); })))}; invoke(t90472, NM(19), SITE(58281), t90473, uint32_t(2)); }); });
(void)({ Value t90480 = G.slotB_6174; ({ const Value t90479 = ({ const Value t90478 = ({ const bool t90476 = ((ch2_45591 && less(ph_45582, Value(2.0), 3)) && less(get(t_45580, NM(1816), SITE(58282)), Value(0.0), 1)); t90476 ? Value(t90476) : ({ const Value t90475 = am_45589; !truthy(t90475) ? t90475 : Value(less(get(t_45580, NM(35), SITE(58283)), Value(0.0), 0)); }); }); truthy(t90478) ? t90478 : ({ const Value t90477[] = {t_45580}; call(G.noBack_6048, undefined, t90477, uint32_t(1)); }); }); set(t90480, NM(2437), t90479, SITE(58284)); t90479; }); });
}
}
}
if (truthy(call(G.live2_5984, undefined, nullptr, uint32_t(0)))) {
{
Value k_45596 = ({ const Value t90481[] = {TX(4939)}; call(G.__5870, undefined, t90481, uint32_t(1)); }); bool pw_45597 = less(get(t_45580, NM(1420), SITE(58285)), Value(0.0), 1);
(void)f6363(k_45596, ((dead2_45587 && !truthy(get(G.S36_5897, NM(1826), SITE(58290)))) ? ((st4_45581 && less(get(get(G.S36_5897, NM(2375), SITE(58286)), NM(2376), SITE(58287)), Value(2.0), 0)) ? TX(4986) : TX(4987)) : (less(get(t_45580, NM(2439), SITE(58289)), Value(0.0), 1) ? TX(4977) : ((!pw_45597 && !truthy(call(G.easy_6050, undefined, nullptr, uint32_t(0)))) ? TX(4988) : (less(get(t_45580, NM(2370), SITE(58288)), Value(0.0), 1) ? TX(4976) : (truthy(call(G.easy_6050, undefined, nullptr, uint32_t(0))) ? TX(4978) : TX(4979)))))));
(void)({ const Value t90482 = get(k_45596, NM(18), SITE(58291)); ({ const Value t90483[] = {TX(4871), Value((!pw_45597 || !less(get(t_45580, NM(2370), SITE(58292)), Value(0.0), 1)))}; invoke(t90482, NM(19), SITE(58293), t90483, uint32_t(2)); }); });
(void)({ const Value t90484 = get(k_45596, NM(18), SITE(58294)); ({ const Value t90485[] = {TX(1479), Value(less(get(t_45580, NM(2439), SITE(58295)), Value(0.0), 1))}; invoke(t90484, NM(19), SITE(58296), t90485, uint32_t(2)); }); });
bool burn2_45598 = ((st4_45581 && equal(ph_45582, Value(0.0))) && !truthy(call(G.weak_6037, undefined, nullptr, uint32_t(0))));
(void)({ Value t90487 = G.slotA_6173; ({ const bool t90486 = (!burn2_45598 && !((ch2_45591 && less(ph_45582, Value(2.0), 3)) && less(ph_45582, Value(4.0), 0))); set(t90487, NM(979), Value(t90486), SITE(58297)); t90486; }); });
if (burn2_45598) {
{
(void)f6363(G.slotA_6173, TX(4975));
(void)({ Value t90489 = G.slotA_6173; ({ const bool t90488 = less(get(t_45580, NM(1893), SITE(58298)), Value(0.0), 2); set(t90489, NM(2437), Value(t90488), SITE(58299)); t90488; }); });
(void)({ const Value t90490 = get(G.slotA_6173, NM(18), SITE(58300)); ({ const Value t90491[] = {TX(4871), Value((!!truthy(tips_45585) && less(({ const Value t90492[] = {t_45580}; call(G.warmth_5937, undefined, t90492, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t90490, NM(19), SITE(58301), t90491, uint32_t(2)); }); });
(void)({ const Value t90493 = get(G.slotA_6173, NM(18), SITE(58302)); ({ const Value t90494[] = {TX(2461), Value(less(get(t_45580, NM(275), SITE(58303)), Value(0.2), 1))}; invoke(t90493, NM(19), SITE(58304), t90494, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_6173, NM(979), SITE(58305)))) {
{
(void)({ Value t90495 = G.slotA_6173; f6363(t90495, (equal(get(t_45580, NM(1816), SITE(58307)), Value(1.0)) ? TX(4983) : (equal(get(t_45580, NM(1816), SITE(58306)), Value(2.0)) ? TX(4984) : TX(4985)))); });
(void)({ Value t90497 = G.slotA_6173; ({ const bool t90496 = less(get(t_45580, NM(1816), SITE(58308)), Value(0.0), 1); set(t90497, NM(2437), Value(t90496), SITE(58309)); t90496; }); });
(void)({ const Value t90498 = get(G.slotA_6173, NM(18), SITE(58310)); ({ const Value t90499[] = {TX(4871), Value((((!!truthy(tips_45585) && equal(ph_45582, Value(3.0))) && equal(get(t_45580, NM(1816), SITE(58311)), Value(0.0))) && ({ Value t90500 = get(t_45580, NM(1883), SITE(58312)); less(t90500, get(get(get(G.S36_5897, NM(957), SITE(58313)), NM(1459), SITE(58314)), NM(2438), SITE(58315)), 0); })))}; invoke(t90498, NM(19), SITE(58316), t90499, uint32_t(2)); }); });
}
}
}
(void)({ Value t90503 = ({ const Value t90501[] = {TX(4938)}; call(G.__5870, undefined, t90501, uint32_t(1)); }); ({ const bool t90502 = (!truthy(get(G.slotA_6173, NM(979), SITE(58317))) || !!truthy(get(get(G.S36_5897, NM(957), SITE(58318)), NM(954), SITE(58319)))); set(t90503, NM(979), Value(t90502), SITE(58320)); t90502; }); });
(void)({ Value t90505 = G.slotB_6174; ({ const bool t90504 = !!truthy(get(get(G.S36_5897, NM(957), SITE(58321)), NM(954), SITE(58322))); set(t90505, NM(979), Value(t90504), SITE(58323)); t90504; }); });
(void)({ Value t90507 = G.slotB_6174; f6363(t90507, ({ const Value t90506[] = {t_45580, am_45589}; call(G.lower_6181, undefined, t90506, uint32_t(2)); })); });
(void)({ Value t90512 = G.slotB_6174; ({ const Value t90511 = ({ const Value t90510 = ({ const Value t90508 = am_45589; !truthy(t90508) ? t90508 : Value(less(get(t_45580, NM(35), SITE(58324)), Value(0.0), 0)); }); truthy(t90510) ? t90510 : ({ const Value t90509[] = {t_45580}; call(G.noBack_6048, undefined, t90509, uint32_t(1)); }); }); set(t90512, NM(2437), t90511, SITE(58325)); t90511; }); });
(void)({ const Value t90513 = get(G.slotB_6174, NM(18), SITE(58326)); ({ const Value t90514[] = {TX(1479)}; invoke(t90513, NM(2423), SITE(58327), t90514, uint32_t(1)); }); });
(void)({ const Value t90516 = get(({ const Value t90515[] = {TX(4847)}; call(G.__5870, undefined, t90515, uint32_t(1)); }), NM(18), SITE(58328)); ({ const Value t90517[] = {TX(3279)}; invoke(t90516, NM(2423), SITE(58329), t90517, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t90519 = true; set(({ const Value t90518[] = {TX(4938)}; call(G.__5870, undefined, t90518, uint32_t(1)); }), NM(979), Value(t90519), SITE(58330)); t90519; });
(void)({ const bool t90520 = false; set(G.slotB_6174, NM(979), Value(t90520), SITE(58331)); t90520; });
}
}
(void)({ Value t90523 = G.up5_6175; ({ const Value t90522 = ({ const Value t90521 = am_45589; !truthy(t90521) ? t90521 : Value(less(get(t_45580, NM(35), SITE(58332)), Value(0.0), 1)); }); set(t90523, NM(2437), t90522, SITE(58333)); t90522; }); });
(void)({ const Value t90524 = get(G.up5_6175, NM(18), SITE(58334)); ({ const Value t90525[] = {TX(4989), ({ const Value t90526 = am_45589; !truthy(t90526) ? t90526 : Value(less(get(t_45580, NM(35), SITE(58335)), Value(0.0), 1)); })}; invoke(t90524, NM(19), SITE(58336), t90525, uint32_t(2)); }); });
(void)({ Value t90529 = ({ const Value t90527[] = {TX(4939)}; call(G.__5870, undefined, t90527, uint32_t(1)); }); ({ const bool t90528 = !truthy(call(G.live2_5984, undefined, nullptr, uint32_t(0))); set(t90529, NM(979), Value(t90528), SITE(58337)); t90528; }); });
{
Value l_45599 = ({ const Value t90530[] = {TX(4990)}; call(G.__5870, undefined, t90530, uint32_t(1)); });
(void)({ const bool t90531 = ((!equal(get(G.S36_5897, NM(1047), SITE(58338)), TX(2832)) || !!truthy(get(G.S36_5897, NM(1826), SITE(58339)))) || less(get(t_45580, NM(1883), SITE(58340)), Value(15.0), 1)); set(l_45599, NM(979), Value(t90531), SITE(58341)); t90531; });
if (({ Value t90533 = get(get(l_45599, NM(2410), SITE(58342)), NM(77), SITE(58343)); !equal(t90533, ({ Value t90532 = G.LANDS6_4824; element(t90532, get(get(G.tour_6143, NM(194), SITE(58344)), NM(78), SITE(58345))); })); })) {
{
(void)({ Value t90536 = get(l_45599, NM(2410), SITE(58348)); ({ const Value t90535 = ({ Value t90534 = G.LANDS6_4824; element(t90534, get(get(G.tour_6143, NM(194), SITE(58346)), NM(78), SITE(58347))); }); set(t90536, NM(77), t90535, SITE(58349)); t90535; }); });
(void)({ Value t90540 = get(l_45599, NM(2440), SITE(58353)); ({ const Value t90539 = ({ const Value t90537 = get(get(l_45599, NM(2410), SITE(58350)), NM(77), SITE(58351)); ({ const Value t90538[] = {TX(4991), TX(2)}; invoke(t90537, NM(1561), SITE(58352), t90538, uint32_t(2)); }); }); set(t90540, NM(2365), t90539, SITE(58354)); t90539; }); });
}
}
}
(void)({ Value t90543 = ({ const Value t90541[] = {TX(4940)}; call(G.__5870, undefined, t90541, uint32_t(1)); }); ({ const bool t90542 = !!truthy(get(get(G.S36_5897, NM(957), SITE(58355)), NM(954), SITE(58356))); set(t90543, NM(979), Value(t90542), SITE(58357)); t90542; }); });
(void)({ Value t90545 = ({ const Value t90544[] = {TX(4938)}; call(G.__5870, undefined, t90544, uint32_t(1)); }); f6363(t90545, call(G.handName_5985, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t90547 = get(({ const Value t90546[] = {TX(4938)}; call(G.__5870, undefined, t90546, uint32_t(1)); }), NM(18), SITE(58358)); ({ const Value t90548[] = {TX(2461), G.handOn_5986}; invoke(t90547, NM(19), SITE(58359), t90548, uint32_t(2)); }); });
(void)({ const Value t90549 = get(G.slotA_6173, NM(18), SITE(58360)); ({ const Value t90550[] = {TX(2461), ({ const Value t90553 = ({ const Value t90552 = ({ const bool t90551 = !truthy(call(G.live2_5984, undefined, nullptr, uint32_t(0))); !t90551 ? Value(t90551) : G.handOn_5986; }); !truthy(t90552) ? t90552 : Value(!idle5_45588); }); !truthy(t90553) ? t90553 : Value(!(st4_45581 && equal(ph_45582, Value(0.0)))); })}; invoke(t90549, NM(19), SITE(58361), t90550, uint32_t(2)); }); });
if (({ Value t90557 = get(get(G.up5_6175, NM(2410), SITE(58362)), NM(77), SITE(58363)); !equal(t90557, ({ Value t90556 = get(G.up5_6175, NM(2410), SITE(58364)); ({ const Value t90555 = ({ const Value t90554[] = {t_45580, am_45589}; call(G.higher_6182, undefined, t90554, uint32_t(2)); }); set(t90556, NM(77), t90555, SITE(58365)); t90555; }); })); })) {
(void)({ Value t90559 = get(G.up5_6175, NM(2440), SITE(58368)); ({ const Value t90558 = get(get(G.up5_6175, NM(2410), SITE(58366)), NM(77), SITE(58367)); set(t90559, NM(2365), t90558, SITE(58369)); t90558; }); });
}
(void)({ const Value t90561 = get(({ const Value t90560[] = {TX(4942)}; call(G.__5870, undefined, t90560, uint32_t(1)); }), NM(18), SITE(58370)); ({ const Value t90562[] = {TX(2461), Value(less(get(t_45580, NM(275), SITE(58371)), Value(0.2), 1))}; invoke(t90561, NM(19), SITE(58372), t90562, uint32_t(2)); }); });
if (less(get(tn_45583, NM(2106), SITE(58373)), Value(0.0), 1)) {
{
Value g_45600 = ({ const Value t90563[] = {TX(4992)}; call(G.__5870, undefined, t90563, uint32_t(1)); }); Value s2_45601 = (truthy(({ const Value t90564 = call(G.live2_5984, undefined, nullptr, uint32_t(0)); !truthy(t90564) ? t90564 : bot_45590; })) ? (less(get(t_45580, NM(706), SITE(58375)), Value(0.0), 1) ? (less(get(t_45580, NM(2106), SITE(58374)), Value(0.1), 1) ? TX(4980) : TX(4981)) : TX(4982)) : TX(4993));
if (!equal(get(g_45600, NM(2365), SITE(58376)), s2_45601)) {
(void)({ const Value t90565 = s2_45601; set(g_45600, NM(2365), t90565, SITE(58377)); t90565; });
}
}
}
(void)({ const Value t90566 = get(G.up5_6175, NM(18), SITE(58378)); ({ const Value t90567[] = {TX(4994), Value((((!!truthy(light5_45586) && less(get(t_45580, NM(2441), SITE(58379)), Value(0.0), 1)) && ({ Value t90569 = get(t_45580, NM(0), SITE(58380)); less(t90569, Value(({ Value t90568 = get(t_45580, NM(2441), SITE(58381)); (num(t90568) - (num(get(t_45580, NM(1898), SITE(58382))) * 0.02)); })), 1); })) && !truthy(get(t_45580, NM(2435), SITE(58383)))))}; invoke(t90566, NM(19), SITE(58384), t90567, uint32_t(2)); }); });
if (((!st4_45581 && equal(get(get(G.S36_5897, NM(2375), SITE(58385)), NM(2376), SITE(58386)), Value(0.0))) && ((dead2_45587 || less(get(t_45580, NM(1900), SITE(58387)), Value(0.0), 2)) || less(get(t_45580, NM(2126), SITE(58388)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S36_5897, NM(2442), SITE(58389)))) {
(void)({ Value t90571 = G.S36_5897; ({ const Value t90570 = get(t_45580, NM(147), SITE(58390)); set(t90571, NM(2442), t90570, SITE(58391)); t90570; }); });
} else {
if ((({ double t90573 = ({ Value t90572 = get(t_45580, NM(147), SITE(58392)); (num(t90572) - num(get(G.S36_5897, NM(2442), SITE(58393)))); }); (t90573 > (truthy(get(get(G.S36_5897, NM(1064), SITE(58394)), NM(2415), SITE(58395))) ? 14.0 : 4.0)); }) || ({ Value t90574 = get(t_45580, NM(147), SITE(58396)); less(t90574, get(G.S36_5897, NM(2442), SITE(58397)), 0); }))) {
{
(void)({ const double t90575 = 0.0; set(G.S36_5897, NM(2442), Value(t90575), SITE(58398)); t90575; });
(void)f6304();
if (dead2_45587) {
(void)({ const Value t90576 = G.host3_5878; ({ const Value t90577[] = {TX(3221), made(SHAPE(1091), {Value(false)})}; invoke(t90576, NM(2366), SITE(58399), t90577, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t90578 = 0.0; set(G.S36_5897, NM(2442), Value(t90578), SITE(58400)); t90578; });
}
Value fixIt_45592 = (equal(get(get(G.S36_5897, NM(2375), SITE(58403)), NM(2376), SITE(58404)), Value(0.0)) ? TX(4995) : ((equal(get(get(G.S36_5897, NM(2375), SITE(58401)), NM(2376), SITE(58402)), Value(1.0)) && st4_45581) ? TX(4996) : TX(4997)));
if (st4_45581) {
{
if (less(get(t_45580, NM(1893), SITE(58405)), Value(0.0), 2)) {
(void)({ const Value t90579[] = {add(TX(4998), fixIt_45592), TX(2799)}; call(G.say4_7355, undefined, t90579, uint32_t(2)); });
} else {
if (less(get(t_45580, NM(1900), SITE(58406)), Value(0.0), 2)) {
(void)({ const Value t90580[] = {add(TX(4999), fixIt_45592), TX(2799)}; call(G.say4_7355, undefined, t90580, uint32_t(2)); });
} else {
if (((equal(ph_45582, Value(0.0)) && ({ Value t90581 = get(t_45580, NM(2443), SITE(58407)); less(t90581, Value(G.ASTRAY_3717), 1); })) && less(get(t_45580, NM(1883), SITE(58408)), Value(1.0), 0))) {
{
(void)({ const Value t90582 = G.host3_5878; ({ const Value t90583[] = {TX(4844)}; invoke(t90582, NM(2366), SITE(58409), t90583, uint32_t(1)); }); });
(void)({ const Value t90584[] = {TX(5000), TX(2), Value(3000.0)}; call(G.say4_7355, undefined, t90584, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t90587 = ({ const bool t90585 = (((equal(ph_45582, Value(0.0)) && !idle5_45588) && !equal(get(t_45580, NM(35), SITE(58410)), Value(1.0))) && !truthy(get(t_45580, NM(2435), SITE(58411)))); !t90585 ? Value(t90585) : call(G.pro_5972, undefined, nullptr, uint32_t(0)); }); !truthy(t90587) ? t90587 : Value(!truthy(get(({ const Value t90586[] = {get(t_45580, NM(2443), SITE(58412))}; call(G.beams2_3718, undefined, t90586, uint32_t(1)); }), NM(499), SITE(58413)))); }))) {
(void)({ const Value t90588[] = {glue({TX(5001), (truthy(get(({ const Value t90589[] = {get(t_45580, NM(2443), SITE(58414))}; call(G.beams2_3718, undefined, t90589, uint32_t(1)); }), NM(1518), SITE(58415))) ? TX(2) : TX(5002))}), TX(2)}; call(G.say4_7355, undefined, t90588, uint32_t(2)); });
} else {
if ((equal(ph_45582, Value(0.0)) && idle5_45588)) {
(void)({ const Value t90590[] = {({ const Value t90591[] = {t_45580}; call(G.wake4_6189, undefined, t90591, uint32_t(1)); }), (less(get(t_45580, NM(2439), SITE(58416)), Value(0.0), 1) ? TX(2831) : TX(2))}; call(G.say4_7355, undefined, t90590, uint32_t(2)); });
} else {
if ((idle5_45588 && less(ph_45582, Value(4.0), 0))) {
(void)({ const Value t90592[] = {(less(get(t_45580, NM(2426), SITE(58417)), Value(0.0), 2) ? TX(5003) : TX(5004)), TX(2799)}; call(G.say4_7355, undefined, t90592, uint32_t(2)); });
} else {
if (truthy(({ const bool t90594 = (equal(ph_45582, Value(0.0)) && less(get(t_45580, NM(275), SITE(58418)), Value(0.1), 0)); !t90594 ? Value(t90594) : ({ const Value t90593[] = {get(t_45580, NM(2443), SITE(58419)), get(get(G.S36_5897, NM(2375), SITE(58420)), NM(1478), SITE(58421))}; call(G.word3_3719, undefined, t90593, uint32_t(2)); }); }))) {
(void)({ Arr* t90595 = array(1); spread(t90595, ({ const Value t90596[] = {get(t_45580, NM(2443), SITE(58422)), get(get(G.S36_5897, NM(2375), SITE(58423)), NM(1478), SITE(58424)), get(G.S36_5897, NM(1791), SITE(58425)), Value(equal(call(G.boxNow_5970, undefined, nullptr, uint32_t(0)), Value(2.0)))}; call(G.word3_3719, undefined, t90596, uint32_t(4)); })); const Value t90595r = call(G.say4_7355, undefined, t90595->a, uint32_t(t90595->n)); keep(t90595); t90595r; });
} else {
if (!truthy(tips_45585)) {
(void)({ const Value t90597[] = {(equal(ph_45582, Value(0.0)) ? glue({TX(5005), ({ const Value t90598 = G.U_21; ({ const Value t90599[] = {TX(5006), get(t_45580, NM(2444), SITE(58426))}; invoke(t90598, NM(77), SITE(58427), t90599, uint32_t(2)); }); })}) : ((equal(ph_45582, Value(3.0)) && less(get(t_45580, NM(1012), SITE(58428)), Value(0.8), 0)) ? TX(5007) : TX(2))), (equal(ph_45582, Value(3.0)) ? TX(5008) : TX(2))}; call(G.say4_7355, undefined, t90597, uint32_t(2)); });
} else {
if (truthy(({ const Value t90605 = ({ const Value t90604 = ({ const bool t90603 = equal(ph_45582, Value(0.0)); !t90603 ? Value(t90603) : ({ Value t90601; t90601 = ({ const Value t90602 = get(G.venue_6144, NM(1065), SITE(58429)); if (t90602.none()) goto L90600; get(t90602, NM(950), SITE(58430)); }); L90600: t90601; }); }); !truthy(t90604) ? t90604 : Value(less(get(t_45580, NM(1798), SITE(58431)), Value((-1.0)), 1)); }); !truthy(t90605) ? t90605 : Value(less(get(t_45580, NM(1883), SITE(58432)), Value(1.0), 0)); }))) {
(void)({ const Value t90606[] = {TX(5009), TX(5008)}; call(G.say4_7355, undefined, t90606, uint32_t(2)); });
} else {
if (equal(ph_45582, Value(0.0))) {
{
Value w_45603 = ({ const Value t90607[] = {t_45580}; call(G.warmth_5937, undefined, t90607, uint32_t(1)); }); Value T5_45604 = glue({TX(5005), ({ const Value t90608 = G.U_21; ({ const Value t90609[] = {TX(5006), get(t_45580, NM(2444), SITE(58433))}; invoke(t90608, NM(77), SITE(58434), t90609, uint32_t(2)); }); })});
(void)({ const Value t90610[] = {(truthy(({ const bool t90614 = less(w_45603, Value(0.0), 0); !t90614 ? Value(t90614) : call(G.weak_6037, undefined, nullptr, uint32_t(0)); })) ? glue({T5_45604, TX(5010)}) : (less(w_45603, Value(0.0), 0) ? glue({T5_45604, TX(5011), ({ const Value t90611 = G.U_21; ({ const Value t90612[] = {TX(5006), Value(std::ceil(num(({ const Value t90613 = get(t_45580, NM(2445), SITE(58435)); !t90613.none() ? t90613 : Value(78.0); }))))}; invoke(t90611, NM(77), SITE(58436), t90612, uint32_t(2)); }); }), TX(5012)}) : (less(w_45603, Value(0.0), 1) ? glue({T5_45604, TX(5013)}) : glue({T5_45604, TX(5014)})))), (truthy(w_45603) ? TX(2) : TX(2831))}; call(G.say4_7355, undefined, t90610, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t90617 = equal(ph_45582, Value(1.0)); !t90617 ? Value(t90617) : ({ const Value t90615 = G.runs4_6151; ({ const Value t90616[] = {t_45580}; invoke(t90615, NM(1540), SITE(58437), t90616, uint32_t(1)); }); }); }))) {
(void)({ const Value t90618[] = {({ const Value t90619 = G.runs4_6151; ({ const Value t90620[] = {t_45580}; invoke(t90619, NM(1540), SITE(58438), t90620, uint32_t(1)); }); }), TX(5008)}; call(G.say4_7355, undefined, t90618, uint32_t(2)); });
} else {
if ((equal(ph_45582, Value(1.0)) && less(get(t_45580, NM(71), SITE(58439)), Value(0.8), 1))) {
(void)({ const Value t90621[] = {((equal(get(t_45580, NM(35), SITE(58441)), Value(0.0)) && !truthy(get(t_45580, NM(2435), SITE(58442)))) ? TX(5015) : (less(get(G.S36_5897, NM(564), SITE(58440)), Value(0.05), 1) ? TX(5016) : TX(5017))), TX(5008)}; call(G.say4_7355, undefined, t90621, uint32_t(2)); });
} else {
if (equal(ph_45582, Value(1.0))) {
(void)({ const Value t90622[] = {(truthy(get(G.S36_5897, NM(1781), SITE(58443))) ? TX(5018) : TX(5019))}; call(G.say4_7355, undefined, t90622, uint32_t(1)); });
} else {
if (equal(ph_45582, Value(2.0))) {
(void)({ const Value t90623[] = {((equal(get(t_45580, NM(35), SITE(58444)), Value(0.0)) && !truthy(get(t_45580, NM(2435), SITE(58445)))) ? TX(5015) : TX(2))}; call(G.say4_7355, undefined, t90623, uint32_t(1)); });
} else {
if (equal(ph_45582, Value(3.0))) {
(void)({ const Value t90624[] = {((ch2_45591 && equal(get(t_45580, NM(1816), SITE(58459)), Value(0.0))) ? (({ Value t90627 = get(t_45580, NM(1883), SITE(58451)); less(t90627, get(get(get(G.S36_5897, NM(957), SITE(58452)), NM(1459), SITE(58453)), NM(2438), SITE(58454)), 1); }) ? glue({TX(5020), ({ const Value t90625 = G.U_21; ({ const Value t90626[] = {get(get(get(G.S36_5897, NM(957), SITE(58446)), NM(1459), SITE(58447)), NM(2438), SITE(58448))}; invoke(t90625, NM(182), SITE(58449), t90626, uint32_t(1)); }); }), TX(220), get(G.U_21, NM(140), SITE(58450)), TX(5021)}) : TX(5022)) : (less(get(t_45580, NM(2126), SITE(58458)), Value(0.0), 1) ? TX(5023) : ((less(get(t_45580, NM(1005), SITE(58456)), Value(0.4), 1) && !truthy(get(t_45580, NM(1713), SITE(58457)))) ? TX(5024) : (less(get(t_45580, NM(1012), SITE(58455)), Value(0.8), 0) ? TX(5007) : TX(2))))), ((less(get(t_45580, NM(1005), SITE(58460)), Value(0.4), 1) || less(get(t_45580, NM(1012), SITE(58461)), Value(0.8), 0)) ? TX(5008) : TX(2))}; call(G.say4_7355, undefined, t90624, uint32_t(2)); });
} else {
if (less(ph_45582, Value(4.0), 3)) {
(void)({ const Value t90628[] = {TX(2)}; call(G.say4_7355, undefined, t90628, uint32_t(1)); });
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
if ((equal(ph_45582, Value(0.0)) && !idle5_45588)) {
(void)({ const Value t90629 = G.pa_5879; ({ const Value t90630[] = {TX(64), TX(5025), TX(3379), (less(get(t_45580, NM(2371), SITE(58462)), Value(45.0), 0) ? TX(5026) : TX(5027))}; invoke(t90629, NM(1917), SITE(58463), t90630, uint32_t(4)); }); });
}
if ((((equal(ph_45582, Value(2.0)) && !truthy(get(get(G.S36_5897, NM(2388), SITE(58464)), NM(879), SITE(58465)))) && less(get(t_45580, NM(1798), SITE(58466)), Value(1.0), 1)) && less(get(t_45580, NM(1798), SITE(58467)), Value(25.0), 0))) {
{
if (less(get(t_45580, NM(2049), SITE(58468)), Value(0.6), 1)) {
{
(void)({ const double t90631 = 1.0; set(get(G.S36_5897, NM(2388), SITE(58469)), NM(879), Value(t90631), SITE(58470)); t90631; });
(void)({ const Value t90632 = G.pa_5879; ({ const Value t90633[] = {Value(0.0), TX(5028)}; invoke(t90632, NM(994), SITE(58471), t90633, uint32_t(2)); }); });
}
} else {
if ((({ Value t90634 = get(t_45580, NM(0), SITE(58472)); less(t90634, Value((num(get(get(G.S36_5897, NM(957), SITE(58473)), NM(1917), SITE(58474))) * 1.25)), 0); }) && less(get(t_45580, NM(574), SITE(58475)), Value(0.5), 1))) {
{
(void)({ const double t90635 = 1.0; set(get(G.S36_5897, NM(2388), SITE(58476)), NM(879), Value(t90635), SITE(58477)); t90635; });
(void)({ const Value t90636 = G.pa_5879; ({ const Value t90637[] = {Value(0.0), TX(5029)}; invoke(t90636, NM(994), SITE(58478), t90637, uint32_t(2)); }); });
}
}
}
}
}
if ((((equal(ph_45582, Value(0.0)) && !idle5_45588) && !truthy(get(get(G.S36_5897, NM(2388), SITE(58479)), NM(457), SITE(58480)))) && ({ Value t90638 = get(t_45580, NM(2426), SITE(58481)); less(t90638, call(G.lasts_5907, undefined, nullptr, uint32_t(0)), 0); }))) {
{
(void)({ const double t90639 = 1.0; set(get(G.S36_5897, NM(2388), SITE(58482)), NM(457), Value(t90639), SITE(58483)); t90639; });
(void)({ const Value t90640[] = {glue({TX(5030), ({ const Value t90641 = G.U_21; ({ const Value t90642[] = {TX(5031), get(t_45580, NM(2426), SITE(58484)), Value(1.0)}; invoke(t90641, NM(77), SITE(58485), t90642, uint32_t(3)); }); })}), TX(5008), Value(4000.0)}; call(G.say4_7355, undefined, t90640, uint32_t(3)); });
}
}
if ((((((equal(ph_45582, Value(0.0)) && !idle5_45588) && !truthy(get(get(G.S36_5897, NM(2388), SITE(58486)), NM(1518), SITE(58487)))) && less(get(G.S36_5897, NM(564), SITE(58488)), Value(0.3), 1)) && less(get(t_45580, NM(1798), SITE(58489)), Value((-3.0)), 1)) && less(get(t_45580, NM(1883), SITE(58490)), Value(0.3), 1))) {
{
(void)({ const double t90643 = 1.0; set(get(G.S36_5897, NM(2388), SITE(58491)), NM(1518), Value(t90643), SITE(58492)); t90643; });
(void)({ const Value t90644 = G.pa_5879; ({ const Value t90645[] = {Value(0.0), TX(5032)}; invoke(t90644, NM(994), SITE(58493), t90645, uint32_t(2)); }); });
}
}
(void)({ const Value t90646[] = {t_45580}; call(G.rein_5946, undefined, t90646, uint32_t(1)); });
(void)({ const Value t90647[] = {t_45580}; call(G.reach6_6047, undefined, t90647, uint32_t(1)); });
if (less(ph_45582, Value(1.0), 3)) {
(void)f6364(t_45580);
}
bool over21_45602 = (((less(ph_45582, Value(1.0), 3) && less(ph_45582, Value(4.0), 0)) && less(get(t_45580, NM(1883), SITE(58494)), Value(1.0), 0)) && ((dead2_45587 || less(get(t_45580, NM(1900), SITE(58495)), Value(0.0), 2)) || less(get(t_45580, NM(2426), SITE(58496)), Value(0.0), 2)));
if (((equal(ph_45582, Value(3.0)) && !truthy(get(get(G.S36_5897, NM(2388), SITE(58497)), NM(2446), SITE(58498)))) && !truthy(get(get(G.S36_5897, NM(351), SITE(58499)), NM(344), SITE(58500))))) {
{
double left_45605 = ({ Value t90649 = ({ Value t90648 = get(get(get(G.S36_5897, NM(957), SITE(58501)), NM(1459), SITE(58502)), NM(1750), SITE(58503)); add(t90648, get(get(get(G.S36_5897, NM(957), SITE(58504)), NM(1459), SITE(58505)), NM(1916), SITE(58506))); }); (num(t90649) - num(get(t_45580, NM(1798), SITE(58507)))); }); double v_45606 = (num(get(t_45580, NM(1883), SITE(58508))) / 3.6);
if ((((((v_45606 * v_45606) / 2.0) / Jmax(1.0, left_45605)) > ((less(get(get(get(G.S36_5897, NM(957), SITE(58509)), NM(1459), SITE(58510)), NM(2447), SITE(58511)), Value(1.0), 0) && !equal(get(t_45580, NM(1816), SITE(58512)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_45580, NM(1883), SITE(58513)), Value(60.0), 1))) {
{
(void)({ const double t90650 = 1.0; set(get(G.S36_5897, NM(2388), SITE(58514)), NM(2446), Value(t90650), SITE(58515)); t90650; });
(void)({ const Value t90651 = G.pa_5879; ({ const Value t90652[] = {Value(0.0), TX(4128)}; invoke(t90651, NM(994), SITE(58516), t90652, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t90654 = ({ const bool t90653 = equal(ph_45582, Value(2.0)); !t90653 ? Value(t90653) : get(G.S36_5897, NM(2390), SITE(58517)); }); !truthy(t90654) ? t90654 : Value(!looseEqual(get(get(G.S36_5897, NM(351), SITE(58518)), NM(318), SITE(58519)), null)); }))) {
{
double q2_45607 = ({ Value t90655 = get(t_45580, NM(1798), SITE(58520)); (num(t90655) / num(get(get(get(G.S36_5897, NM(957), SITE(58521)), NM(1459), SITE(58522)), NM(1750), SITE(58523)))); });
Value d0_45608 = get(get(G.S36_5897, NM(351), SITE(58524)), NM(318), SITE(58525)); double side7_45609 = ((std::fabs(num(d0_45608)) < 0.04) ? 0.0 : (less(d0_45608, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t90656 = side7_45609; !truthy(t90656) ? Value(t90656) : Value(less(get(t_45580, NM(1798), SITE(58526)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t90657 = get(get(G.S36_5897, NM(2388), SITE(58527)), NM(109), SITE(58528)); !truthy(t90657) ? t90657 : Value(!equal(get(get(G.S36_5897, NM(2388), SITE(58529)), NM(109), SITE(58530)), Value(side7_45609))); }))) {
(void)({ const Value t90658 = G.pa_5879; ({ const Value t90659[] = {Value(0.0), ((side7_45609 > 0.0) ? TX(5033) : TX(3386))}; invoke(t90658, NM(994), SITE(58531), t90659, uint32_t(2)); }); });
}
(void)({ const double t90660 = side7_45609; set(get(G.S36_5897, NM(2388), SITE(58532)), NM(109), Value(t90660), SITE(58533)); t90660; });
}
}
if (((q2_45607 > 0.8) && !truthy(get(get(G.S36_5897, NM(2388), SITE(58534)), NM(30), SITE(58535))))) {
{
(void)({ const double t90661 = 1.0; set(get(G.S36_5897, NM(2388), SITE(58536)), NM(30), Value(t90661), SITE(58537)); t90661; });
(void)({ const Value t90662 = G.pa_5879; ({ const Value t90663[] = {Value(0.0), TX(5034)}; invoke(t90662, NM(994), SITE(58538), t90663, uint32_t(2)); }); });
}
}
if (((q2_45607 > 0.5) && !truthy(get(get(G.S36_5897, NM(2388), SITE(58539)), NM(360), SITE(58540))))) {
{
(void)({ const double t90664 = 1.0; set(get(G.S36_5897, NM(2388), SITE(58541)), NM(360), Value(t90664), SITE(58542)); t90664; });
Value d_45610 = get(get(G.S36_5897, NM(351), SITE(58543)), NM(318), SITE(58544));
(void)({ const Value t90665 = G.pa_5879; ({ const Value t90666[] = {Value(0.0), ((std::fabs(num(d_45610)) < 0.08) ? TX(5035) : (less(d_45610, Value(0.0), 0) ? TX(4900) : TX(4964)))}; invoke(t90665, NM(994), SITE(58545), t90666, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_45582, Value(4.0), 3) || over21_45602) && !truthy(get(get(G.S36_5897, NM(351), SITE(58546)), NM(344), SITE(58547))))) {
{
(void)({ const Value t90668 = get(G.S36_5897, NM(351), SITE(58550)); Value t90667 = get(t90668, NM(881), SITE(58548)); if (!truthy(t90667)) { t90667 = ({ const Value t90669 = global(NM(1058), SITE(58551)); invoke(t90669, NM(966), SITE(58552), nullptr, uint32_t(0)); }); set(t90668, NM(881), t90667, SITE(58549)); } t90667; });
double w_45611 = ({ Value t90671 = ({ const Value t90670 = global(NM(1058), SITE(58553)); invoke(t90670, NM(966), SITE(58554), nullptr, uint32_t(0)); }); (num(t90671) - num(get(get(G.S36_5897, NM(351), SITE(58555)), NM(881), SITE(58556)))); });
if ((w_45611 > (over21_45602 ? 3000.0 : 850.0))) {
(void)f6319(t_45580);
}
}
}
if (truthy(({ const Value t90676 = ({ const Value t90673 = get(get(G.S36_5897, NM(351), SITE(58557)), NM(344), SITE(58558)); !truthy(t90673) ? t90673 : Value(({ Value t90672 = get(get(G.S36_5897, NM(351), SITE(58559)), NM(1717), SITE(58560)); equal(t90672, ({ 0.0; undefined; })); })); }); !truthy(t90676) ? t90676 : Value((({ Value t90675 = ({ const Value t90674 = global(NM(1058), SITE(58561)); invoke(t90674, NM(966), SITE(58562), nullptr, uint32_t(0)); }); (num(t90675) - num(get(get(G.S36_5897, NM(351), SITE(58563)), NM(881), SITE(58564)))); }) > 1700.0)); }))) {
{
if (!truthy(get(get(G.strip4_5889, NM(2044), SITE(58565)), NM(2448), SITE(58566)))) {
(void)f6318(true);
} else {
if (truthy(({ const bool t90680 = (({ Value t90678 = ({ const Value t90677 = global(NM(1058), SITE(58567)); invoke(t90677, NM(966), SITE(58568), nullptr, uint32_t(0)); }); (num(t90678) - num(get(get(G.S36_5897, NM(351), SITE(58569)), NM(881), SITE(58570)))); }) > 3500.0); !t90680 ? Value(t90680) : get(({ const Value t90679[] = {TX(4804)}; call(G.__5870, undefined, t90679, uint32_t(1)); }), NM(979), SITE(58571)); }))) {
(void)({ const bool t90682 = false; set(({ const Value t90681[] = {TX(4804)}; call(G.__5870, undefined, t90681, uint32_t(1)); }), NM(979), Value(t90682), SITE(58572)); t90682; });
}
}
}
}
}
} else {
(void)f6365(t_45580);
}
{
bool o_45612 = (equal(get(G.S36_5897, NM(1047), SITE(58573)), TX(2832)) && !!truthy(get(G.tour_6143, NM(951), SITE(58574))));
if (!(o_45612 == G.shut2_5912)) {
{
(void)(G.shut2_5912 = o_45612);
(void)({ const Value t90683 = get(G.body2_5871, NM(18), SITE(58575)); ({ const Value t90684[] = {TX(66), Value(o_45612)}; invoke(t90683, NM(19), SITE(58576), t90684, uint32_t(2)); }); });
if (!o_45612) {
{
(void)call(G.pedals_5945, undefined, nullptr, uint32_t(0));
if (truthy(G.inD_6147)) {
(void)({ const Value t90685 = G.host3_5878; ({ const Value t90686[] = {TX(4930), made(SHAPE(67), {Value(1.0)})}; invoke(t90685, NM(2366), SITE(58577), t90686, uint32_t(2)); }); });
}
(void)(G.inD_6147 = Value(false));
}
}
}
}
if (truthy(({ const Value t90689 = ({ const bool t90687 = equal(get(G.S36_5897, NM(1047), SITE(58578)), TX(2832)); !t90687 ? Value(t90687) : get(G.tour_6143, NM(144), SITE(58579)); }); !truthy(t90689) ? t90689 : Value(({ Value t90688 = G.parkedIn_6004; !equal(t90688, get(G.tour_6143, NM(144), SITE(58580))); })); }))) {
{
bool first3_45613 = !truthy(G.parkedIn_6004);
(void)(G.parkedIn_6004 = get(G.tour_6143, NM(144), SITE(58581)));
(void)({ const Value t90690[] = {Value(!first3_45613)}; call(G.parkIt_6005, undefined, t90690, uint32_t(1)); });
}
}
if (!o_45612) {
(void)({ const Value t90691[] = {t_45580}; call(G.unpark_6007, undefined, t90691, uint32_t(1)); });
}
}
(void)({ const Value t90692[] = {({ const Value t90693 = global(NM(1058), SITE(58582)); invoke(t90693, NM(966), SITE(58583), nullptr, uint32_t(0)); })}; call(G.parks_6003, undefined, t90692, uint32_t(1)); });
Value place9_45593 = ({ const bool t90695 = equal(get(G.S36_5897, NM(1047), SITE(58584)), TX(2832)); !t90695 ? Value(t90695) : ({ const Value t90694 = get(G.tour_6143, NM(951), SITE(58585)); truthy(t90694) ? t90694 : get(G.tour_6143, NM(2428), SITE(58586)); }); }); Value tw_45594 = (truthy(({ const bool t90699 = equal(get(G.S36_5897, NM(1047), SITE(58588)), TX(2832)); !t90699 ? Value(t90699) : ({ const Value t90698 = place9_45593; truthy(t90698) ? t90698 : Value(((!idle5_45588 && !dead2_45587) && less(get(t_45580, NM(1900), SITE(58589)), Value(0.0), 1))); }); })) ? ({ const Value t90696 = G.tour_6143; ({ const Value t90697[] = {t_45580}; invoke(t90696, NM(1540), SITE(58587), t90697, uint32_t(1)); }); }) : null);
if (equal(get(G.S36_5897, NM(1047), SITE(58590)), TX(2832))) {
{
Value fs_45614 = get(get(G.tour_6143, NM(457), SITE(58591)), NM(538), SITE(58592)); bool rs_45615 = ((equal(({ Value t90701; t90701 = ({ const Value t90702 = get(get(G.tour_6143, NM(457), SITE(58593)), NM(540), SITE(58594)); if (t90702.none()) goto L90700; get(t90702, NM(56), SITE(58595)); }); L90700: t90701; }), TX(41)) && !equal(fs_45614, TX(226))) && less(get(t_45580, NM(2426), SITE(58596)), Value(0.0), 1)); Value w_45616 = (truthy(get(G.tour_6143, NM(951), SITE(58598))) ? TX(5036) : (truthy(get(G.tour_6143, NM(2428), SITE(58597))) ? TX(3694) : (rs_45615 ? TX(5037) : TX(4927)))); Value f3_45617 = ({ const Value t90703[] = {TX(4929)}; call(G.__5870, undefined, t90703, uint32_t(1)); });
if (!equal(get(f3_45617, NM(2365), SITE(58599)), w_45616)) {
(void)({ const Value t90704 = w_45616; set(f3_45617, NM(2365), t90704, SITE(58600)); t90704; });
}
Value on13_45618 = ({ const bool t90707 = (!!truthy(get(G.tour_6143, NM(914), SITE(58601))) && !truthy(get(get(G.tour_6143, NM(914), SITE(58602)), NM(447), SITE(58603)))); !t90707 ? Value(t90707) : ({ const Value t90706 = ({ const Value t90705 = get(get(G.tour_6143, NM(914), SITE(58604)), NM(380), SITE(58605)); truthy(t90705) ? t90705 : Value(equal(get(get(G.tour_6143, NM(914), SITE(58606)), NM(514), SITE(58607)), (rs_45615 ? TX(41) : TX(40)))); }); truthy(t90706) ? t90706 : Value((!!truthy(get(get(G.tour_6143, NM(914), SITE(58608)), NM(514), SITE(58609))) && equal(fs_45614, TX(226)))); }); });
if (!equal(({ const Value t90708 = get(f3_45617, NM(18), SITE(58610)); ({ const Value t90709[] = {TX(5038)}; invoke(t90708, NM(2393), SITE(58611), t90709, uint32_t(1)); }); }), on13_45618)) {
{
(void)({ const Value t90710 = get(f3_45617, NM(18), SITE(58612)); ({ const Value t90711[] = {TX(5038), on13_45618}; invoke(t90710, NM(19), SITE(58613), t90711, uint32_t(2)); }); });
(void)({ const Value t90712 = f3_45617; ({ const Value t90713[] = {TX(4895), on13_45618}; invoke(t90712, NM(2404), SITE(58614), t90713, uint32_t(2)); }); });
}
}
(void)({ const Value t90714 = get(f3_45617, NM(18), SITE(58615)); ({ const Value t90715[] = {TX(4871), ({ const Value t90719 = ({ const Value t90718 = ({ const Value t90716 = listed({TX(228), TX(26), TX(227), TX(229), TX(2793), TX(695), TX(41)}); ({ const Value t90717[] = {fs_45614}; invoke(t90716, NM(292), SITE(58616), t90717, uint32_t(1)); }); }); truthy(t90718) ? t90718 : Value(!!truthy(get(G.tour_6143, NM(951), SITE(58617)))); }); truthy(t90719) ? t90719 : Value(less(get(t_45580, NM(2426), SITE(58618)), Value(0.0), 2)); })}; invoke(t90714, NM(19), SITE(58619), t90715, uint32_t(2)); }); });
}
}
if ((((((equal(get(G.S36_5897, NM(1047), SITE(58620)), TX(2832)) && !idle5_45588) && !dead2_45587) && less(get(t_45580, NM(35), SITE(58621)), Value(0.0), 3)) && less(get(t_45580, NM(1428), SITE(58622)), Value((-1.0)), 0)) && !G.shut2_5912)) {
(void)({ const Value t90720[] = {TX(5039), TX(5008)}; call(G.say4_7355, undefined, t90720, uint32_t(2)); });
} else {
if (truthy(({ const Value t90721[] = {t_45580}; call(G.pressed_6185, undefined, t90721, uint32_t(1)); }))) {
(void)({ const Value t90722[] = {TX(5040)}; call(G.say4_7355, undefined, t90722, uint32_t(1)); });
} else {
if (truthy(({ const Value t90723[] = {t_45580}; call(G.idleRev_6186, undefined, t90723, uint32_t(1)); }))) {
(void)({ const Value t90724[] = {(truthy(call(G.auto2_6054, undefined, nullptr, uint32_t(0))) ? TX(5041) : TX(5042)), TX(5008)}; call(G.say4_7355, undefined, t90724, uint32_t(2)); });
} else {
if (truthy(tw_45594)) {
(void)({ const Value t90725[] = {element(tw_45594, 0.0), element(tw_45594, 1.0)}; call(G.say4_7355, undefined, t90725, uint32_t(2)); });
} else {
if (truthy(({ const Value t90733 = ({ const Value t90732 = ({ const Value t90731 = ({ const Value t90730 = ({ const Value t90729 = ({ const Value t90728 = ({ const Value t90727 = ({ const bool t90726 = st4_45581; !t90726 ? Value(t90726) : G.handOn_5986; }); !truthy(t90727) ? t90727 : Value(!G.pulled_5991); }); !truthy(t90728) ? t90728 : Value(!idle5_45588); }); !truthy(t90729) ? t90729 : Value(!dead2_45587); }); !truthy(t90730) ? t90730 : Value(less(get(G.S36_5897, NM(1919), SITE(58623)), Value(0.2), 1)); }); !truthy(t90731) ? t90731 : Value(!equal(get(t_45580, NM(35), SITE(58624)), Value(0.0))); }); !truthy(t90732) ? t90732 : Value(less(get(t_45580, NM(1883), SITE(58625)), Value(2.0), 0)); }); !truthy(t90733) ? t90733 : Value(!less(get(t_45580, NM(275), SITE(58626)), Value(0.2), 1)); }))) {
(void)({ const Value t90734[] = {glue({call(G.handName_5985, undefined, nullptr, uint32_t(0)), TX(5043)}), TX(5008)}; call(G.say4_7355, undefined, t90734, uint32_t(2)); });
} else {
if (!st4_45581) {
(void)({ const Value t90735[] = {(equal(get(G.host3_5878, NM(2171), SITE(58646)), TX(5053)) ? TX(5044) : (less(get(t_45580, NM(1893), SITE(58645)), Value(0.0), 2) ? add(TX(5045), fixIt_45592) : (less(get(t_45580, NM(1900), SITE(58644)), Value(0.0), 2) ? add(TX(5046), fixIt_45592) : (truthy(get(get(G.S36_5897, NM(957), SITE(58642)), NM(954), SITE(58643))) ? TX(2) : (idle5_45588 ? ({ const Value t90736[] = {t_45580}; call(G.wake4_6189, undefined, t90736, uint32_t(1)); }) : (truthy(({ const Value t90752 = ({ const Value t90750 = ({ const Value t90749 = G.handOn_5986; !truthy(t90749) ? t90749 : Value(((equal(get(G.S36_5897, NM(1047), SITE(58639)), TX(2832)) && G.handSelf_5989) || !G.pulled_5991)); }); !truthy(t90750) ? t90750 : Value(less(get(t_45580, NM(1883), SITE(58640)), Value(1.0), 0)); }); !truthy(t90752) ? t90752 : ({ const bool t90751 = (!truthy(call(G.easy_6050, undefined, nullptr, uint32_t(0))) || !equal(get(t_45580, NM(35), SITE(58641)), Value(0.0))); t90751 ? Value(t90751) : call(G.auto2_6054, undefined, nullptr, uint32_t(0)); }); })) ? (truthy(call(G.easy_6050, undefined, nullptr, uint32_t(0))) ? glue({call(G.handName_5985, undefined, nullptr, uint32_t(0)), TX(5047)}) : (truthy(get(G.S36_5897, NM(1791), SITE(58627))) ? TX(5048) : glue({call(G.handName_5985, undefined, nullptr, uint32_t(0)), TX(5049)}))) : (truthy(({ const Value t90748 = ({ const Value t90746 = tips_45585; !truthy(t90746) ? t90746 : Value(less(get(t_45580, NM(2371), SITE(58636)), Value(45.0), 0)); }); !truthy(t90748) ? t90748 : Value(({ Value t90747 = get(t_45580, NM(0), SITE(58637)); less(t90747, Value((num(get(t_45580, NM(1898), SITE(58638))) * 0.6)), 1); })); })) ? TX(5050) : (truthy(({ const Value t90745 = ({ const Value t90744 = ({ const Value t90743 = ({ const Value t90742 = tips_45585; !truthy(t90742) ? t90742 : Value(equal(get(t_45580, NM(35), SITE(58633)), Value(0.0))); }); !truthy(t90743) ? t90743 : get(t_45580, NM(2370), SITE(58634)); }); !truthy(t90744) ? t90744 : Value(!equal(call(G.boxNow_5970, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t90745) ? t90745 : Value(less(get(t_45580, NM(1883), SITE(58635)), Value(2.0), 0)); })) ? TX(5051) : (truthy(({ const Value t90741 = ({ const Value t90740 = ({ const Value t90739 = ({ const Value t90738 = ({ const Value t90737 = tips_45585; !truthy(t90737) ? t90737 : Value(equal(get(t_45580, NM(35), SITE(58628)), Value(0.0))); }); !truthy(t90738) ? t90738 : get(t_45580, NM(2370), SITE(58629)); }); !truthy(t90739) ? t90739 : Value(less(get(t_45580, NM(1883), SITE(58630)), Value(2.0), 0)); }); !truthy(t90740) ? t90740 : Value(equal(get(G.S36_5897, NM(1047), SITE(58631)), TX(2243))); }); !truthy(t90741) ? t90741 : Value(!truthy(get(G.S36_5897, NM(2372), SITE(58632)))); })) ? TX(5052) : TX(2)))))))))), ((less(get(t_45580, NM(1893), SITE(58647)), Value(0.0), 2) || less(get(t_45580, NM(1900), SITE(58648)), Value(0.0), 2)) ? TX(2799) : TX(2))}; call(G.say4_7355, undefined, t90735, uint32_t(2)); });
}
}
}
}
}
}
return undefined;
}
// ring6 180768
Value f6368() { Globals& G = *now_; 
Value e_45636 = (truthy(({ const bool t90873 = (equal(get(G.S36_5897, NM(337), SITE(58774)), TX(38)) && equal(get(G.S36_5897, NM(1047), SITE(58775)), TX(38))); !t90873 ? Value(t90873) : get(G.venue_6144, NM(145), SITE(58776)); })) ? get(G.venue_6144, NM(214), SITE(58773)) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})); Value k_45637 = ({ const Value t90874 = e_45636; invoke(t90874, NM(17), SITE(58777), nullptr, uint32_t(0)); });
if (truthy(({ const bool t90876 = equal(k_45637, G.rung_6194); !t90876 ? Value(t90876) : ({ const bool t90875 = !truthy(element(e_45636, 0.0)); t90875 ? Value(t90875) : Value(Jmod((G.rings3_6195 = (G.rings3_6195 + 1.0)), 60.0)); }); }))) {
return undefined;
}
if (truthy(({ const bool t90877 = !equal(k_45637, G.rung_6194); t90877 ? Value(t90877) : element(e_45636, 0.0); }))) {
{
if ((equal(get(G.S36_5897, NM(1047), SITE(58778)), TX(2832)) && !truthy(element(e_45636, 0.0)))) {
(void)({ const Value t90878 = null; set(G.tour_6143, NM(214), t90878, SITE(58779)); t90878; });
}
(void)({ const Value t90879 = G.host3_5878; ({ const Value t90880[] = {TX(5057), made(SHAPE(1108), {element(e_45636, 0.0), element(e_45636, 1.0), element(e_45636, 2.0), element(e_45636, 3.0)})}; invoke(t90879, NM(2366), SITE(58780), t90880, uint32_t(2)); }); });
}
}
(void)(G.rung_6194 = k_45637);
return undefined;
}
// berth 665
Value w6480(const Call& c) { Globals& G = *now_; (void)c;     Value w_45897 = c[0]; 
return ((!truthy(get(G.low_60, NM(2413), SITE(59775))) || !truthy(call(G.there_61, undefined, nullptr, uint32_t(0)))) ? ({ const Value t91823[] = {w_45897}; call(G.flanks_74, undefined, t91823, uint32_t(1)); }) : (truthy(call(G.eights_72, undefined, nullptr, uint32_t(0))) ? listed({Value((G.COL_71 + 3.0)), Value((({ double t91824 = (num(w_45897) - num(call(G.eights_72, undefined, nullptr, uint32_t(0)))); (t91824 + G.COL_71); }) + 3.0))}) : (truthy(call(G.roomy_67, undefined, nullptr, uint32_t(0))) ? (truthy(({ const bool t91825 = !truthy(get(G.EYE_77, NM(1826), SITE(59773))); !t91825 ? Value(t91825) : get(G.HUD_63, NM(233), SITE(59774)); })) ? listed({Value(6.0), Value(((2.0 * num(call(G.slim_69, undefined, nullptr, uint32_t(0)))) + 34.0))}) : listed({add(call(G.slim_69, undefined, nullptr, uint32_t(0)), Value(20.0)), (truthy(get(G.EYE_77, NM(1826), SITE(59772))) ? Value(14.0) : add(call(G.slim_69, undefined, nullptr, uint32_t(0)), Value(20.0)))})) : listed({({ const Value t91826[] = {Value((num(w_45897) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t91826, uint32_t(3)); }), Value(0.0)}))));
}
// function 936
Value w6519(const Call& c) { Globals& G = *now_; (void)c;   const double base10_46092 = num(c.fn->held_()[0]); const Value w_46087 = c.fn->held_()[1]; const bool two8_46089 = truthy(c.fn->held_()[2]); const Value h4_46088 = c.fn->held_()[3];  Value q2_46100 = c[0]; 
(void)({ const Value t92280 = get(G.C_30, NM(48), SITE(60169)); set(q2_46100, NM(25), t92280, SITE(60170)); t92280; });
(void)({ const Value t92281 = q2_46100; ({ const Value t92282[] = {Value(0.0), Value(base10_46092), w_46087, Value(1.0)}; invoke(t92281, NM(44), SITE(60171), t92282, uint32_t(4)); }); });
Value marks5_46101 = (two8_46089 ? listed({listed({Value(0.0), TX(2770)}), listed({Value(0.5), TX(5159)}), listed({Value(1.0), TX(2770)})}) : listed({listed({Value(0.0), TX(2)}), listed({Value(0.25), TX(2)}), listed({Value(0.5), TX(2)}), listed({Value(0.75), TX(2)})}));
if (!two8_46089) {
(void)({ const Value t92283 = listed({TX(5160), TX(5161), TX(2715), TX(3974)}); ({ const Value t92284[] = {Value(function(w6520, "", 2, {q2_46100, w_46087, h4_46088}, 2))}; invoke(t92283, NM(21), SITE(60172), t92284, uint32_t(1)); }); });
}
for (Walk t92285(marks5_46101); t92285.next();) { const Value t92286 = listOf(t92285.now()); Value f3_46104 = element(t92286, 0.0); Value n4_46105 = element(t92286, 1.0);
{
(void)({ const Value t92287 = TX(1538); set(q2_46100, NM(25), t92287, SITE(60173)); t92287; });
if (truthy(({ const Value t92288 = f3_46104; !truthy(t92288) ? t92288 : Value(less(f3_46104, Value(1.0), 0)); }))) {
(void)({ const Value t92289 = q2_46100; ({ const Value t92290[] = {Value((num(w_46087) * num(f3_46104))), Value(0.0), Value(1.0), Value(base10_46092)}; invoke(t92289, NM(44), SITE(60174), t92290, uint32_t(4)); }); });
}
(void)({ const Value t92291[] = {q2_46100, n4_46105, ({ const Value t92292[] = {Value(({ double t92293 = (num(f3_46104) * num(w_46087)); (t92293 + (truthy(f3_46104) ? 0.0 : 0.0)); })), Value(0.0), w_46087}; call(G.clamp_34, undefined, t92292, uint32_t(3)); }), Value((num(h4_46088) - 5.0)), Value(11.0), get(G.C_30, NM(265), SITE(60175)), (equal(f3_46104, Value(0.0)) ? TX(12) : (equal(f3_46104, Value(1.0)) ? TX(9) : TX(11)))}; call(G.label_52, undefined, t92291, uint32_t(7)); });
}
}
return undefined;
}
// function 1038
Value w6538(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H6_46125 = num(c.fn->held_()[0]); const Value w_46122 = c.fn->held_()[1]; const Value X_46126 = c.fn->held_()[2]; const Value t_46120 = c.fn->held_()[3]; const Value x_46121 = c.fn->held_()[4];  Value v_46164 = c[0]; Value k_46165 = c[1]; 
double y02_46166 = (H6_46125 * num(add(k_46165, Value(1.0)))); double py2_46167 = (y02_46166 - (num(({ const Value t92407[] = {Value((num(v_46164) / num(element(get(self, NM(13), SITE(60286)), k_46165))))}; call(G.clamp_34, undefined, t92407, uint32_t(1)); })) * (H6_46125 - 20.0))); double px3_46168 = Jmin(num(w_46122), num(({ const Value t92408[] = {get(t_46120, NM(0), SITE(60287))}; call(X_46126, undefined, t92408, uint32_t(1)); })));
(void)({ const Value t92409 = TX(2469); set(x_46121, NM(173), t92409, SITE(60288)); t92409; });
(void)({ const double t92410 = 1.0; set(x_46121, NM(177), Value(t92410), SITE(60289)); t92410; });
(void)({ const Value t92411 = x_46121; invoke(t92411, NM(174), SITE(60290), nullptr, uint32_t(0)); });
(void)({ const Value t92412 = x_46121; ({ const Value t92413[] = {Value(px3_46168), Value(y02_46166)}; invoke(t92412, NM(181), SITE(60291), t92413, uint32_t(2)); }); });
(void)({ const Value t92414 = x_46121; ({ const Value t92415[] = {Value(px3_46168), Value(py2_46167)}; invoke(t92414, NM(180), SITE(60292), t92415, uint32_t(2)); }); });
(void)({ const Value t92416 = x_46121; invoke(t92416, NM(178), SITE(60293), nullptr, uint32_t(0)); });
(void)({ const Value t92417 = get(G.C_30, NM(37), SITE(60294)); set(x_46121, NM(25), t92417, SITE(60295)); t92417; });
(void)({ const Value t92418 = x_46121; invoke(t92418, NM(174), SITE(60296), nullptr, uint32_t(0)); });
(void)({ const Value t92419 = x_46121; ({ const Value t92420[] = {Value(px3_46168), Value(py2_46167), Value(3.5), Value(0.0), Value(G.TAU_33)}; invoke(t92419, NM(190), SITE(60297), t92420, uint32_t(5)); }); });
(void)({ const Value t92421 = x_46121; invoke(t92421, NM(176), SITE(60298), nullptr, uint32_t(0)); });
return undefined;
}
// back 1705
Value w6597(const Call& c) { (void)c;   const Value LEAN4_46213 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2]; const Value TOP13_46219 = c.fn->held_()[3]; const Value bodyOf3_46209 = c.fn->held_()[4]; const Value figured_46227 = c.fn->held_()[5]; const Value LEAN0_46217 = c.fn->held_()[6];  Value p_46547 = c[0]; Value S37_46548 = c[1]; Value D10_46549 = c[2]; 
Value K_46550 = TX(5439); Value B13_46551 = TX(5440);
(void)({ const Value t93344 = p_46547; ({ const Value t93345[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5386), TX(5383), Value(1.4)}; invoke(t93344, NM(293), SITE(60845), t93345, uint32_t(5)); }); });
(void)({ const Value t93346 = p_46547; ({ const Value t93347[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5441), TX(5230)}; invoke(t93346, NM(107), SITE(60846), t93347, uint32_t(7)); }); });

(void)f6598((-89.0), (-4.0), 58.0, 0.9, p_46547);
(void)f6598(28.0, (-2.0), 58.0, (-0.8), p_46547);
(void)({ const Value t93348 = p_46547; ({ const Value t93349[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t93350 = p_46547; ({ const Value t93351[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5442), TX(5443)}; invoke(t93350, NM(1092), SITE(60847), t93351, uint32_t(6)); }); }), TX(5444), Value(0.8)}; invoke(t93348, NM(107), SITE(60848), t93349, uint32_t(8)); }); });
(void)({ const Value t93352 = p_46547; ({ const Value t93353[] = {S37_46548, get(S37_46548, NM(1126), SITE(60849)), get(S37_46548, NM(303), SITE(60850)), Value(51.6), Value(5.0), TX(5445)}; invoke(t93352, NM(929), SITE(60851), t93353, uint32_t(6)); }); });
(void)({ const Value t93354 = p_46547; ({ const Value t93355[] = {S37_46548, Value(54.0), made(SHAPE(1155), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K_46550, K_46550, K_46550})})}; invoke(t93354, NM(2558), SITE(60852), t93355, uint32_t(3)); }); });
(void)({ const Value t93356 = p_46547; ({ const Value t93357[] = {S37_46548, Value(37.0), Value(12.5), B13_46551, made(SHAPE(1153), {LEAN4_46213, TX(5446)})}; invoke(t93356, NM(2559), SITE(60853), t93357, uint32_t(5)); }); });
(void)({ const Value t93358 = p_46547; ({ const Value t93359[] = {add(add(TX(5220), get(S37_46548, NM(2560), SITE(60854))), TX(2720)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(4023), made(SHAPE(1156), {Value(38.0)})}; invoke(t93358, NM(103), SITE(60855), t93359, uint32_t(6)); }); });
(void)({ Value t93360 = f6547(D10_46549, TOP13_46219, bodyOf3_46209); f6558(p_46547, 28.0, (-2.0), 58.0, t93360, made(SHAPE(1173), {K_46550, Value((-126.0)), Value(126.0)}), figured_46227, LEAN0_46217, U2_46208); });
(void)({ const Value t93361 = p_46547; ({ const Value t93362[] = {get(U2_46208, NM(140), SITE(60856)), Value(28.0), Value((-22.0)), Value(8.0), TX(4023)}; invoke(t93361, NM(103), SITE(60857), t93362, uint32_t(5)); }); });
for (Walk t93363(listed({listed({Value((-28.0)), TX(5177)}), listed({Value(25.0), TX(5176)})})); t93363.next();) { const Value t93364 = listOf(t93363.now()); Value y_46557 = element(t93364, 0.0); Value n3_46558 = element(t93364, 1.0);
{
{ double i_46559 = 0.0;
for (; (i_46559 <= 4.0); (i_46559 = (i_46559 + 1.0))) {
{
Value a2_46560 = ({ const Value t93366[] = {Value(((-52.0) + (i_46559 * 26.0)))}; call(clk2_46197, undefined, t93366, uint32_t(1)); }); double c2_46561 = std::cos(num(a2_46560)); double s2_46562 = std::sin(num(a2_46560));
(void)({ const Value t93367 = p_46547; ({ const Value t93368[] = {((less(y_46557, Value(0.0), 0) ? (i_46559 == 4.0) : (i_46559 == 0.0)) ? TX(5446) : K_46550), Value((truthy(Jmod(i_46559, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_46561 * 27.0))), add(add(y_46557, Value(11.0)), Value((s2_46562 * 27.0))), Value((120.0 + (c2_46561 * 21.0))), add(add(y_46557, Value(11.0)), Value((s2_46562 * 21.0)))}; invoke(t93367, NM(48), SITE(60858), t93368, uint32_t(6)); }); });
}
} }
(void)({ const Value t93369 = p_46547; ({ const Value t93370[] = {n3_46558, Value(120.0), add(y_46557, Value(19.5)), Value(7.0), TX(4023), made(SHAPE(1164), {Value(5.4), Value(34.0)})}; invoke(t93369, NM(103), SITE(60859), t93370, uint32_t(6)); }); });
}
}
{ double i_46563 = 0.0;
for (; (i_46563 < 7.0); (i_46563 = (i_46563 + 1.0))) {
(void)({ const Value t93372 = p_46547; ({ const Value t93373[] = {Value(((-146.0) + (i_46563 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1761), TX(5447), Value(0.8)}; invoke(t93372, NM(107), SITE(60860), t93373, uint32_t(8)); }); });
} }
(void)({ const Value t93374 = p_46547; ({ const Value t93375[] = {TX(5448), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t93374, NM(48), SITE(60861), t93375, uint32_t(12)); }); });
(void)({ const Value t93376 = p_46547; ({ const Value t93377[] = {TX(5449), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t93376, NM(48), SITE(60862), t93377, uint32_t(8)); }); });
return undefined;
}
// live 2401
Value w6652(const Call& c) { (void)c; Value self = c.self;  const Value clk2_46197 = c.fn->held_()[0]; const Value clamp54_46199 = c.fn->held_()[1]; const Value fuel2_46203 = c.fn->held_()[2]; const Value SOFT9_46215 = c.fn->held_()[3]; const Value U2_46208 = c.fn->held_()[4];  Value p_46953 = c[0]; Value S37_46954 = c[1]; Value D10_46955 = c[2]; Value v_46956 = c[3]; 
Value t_46957 = get(v_46956, NM(147), SITE(61452)); Value O2_46958 = TX(5629); const Value t94365 = listOf(get(self, NM(186), SITE(61453))); Value l_46959 = element(t94365, 0.0); Value m3_46960 = element(t94365, 1.0); Value q2_46961 = element(t94365, 2.0); const Value t94366 = listOf(get(self, NM(115), SITE(61454))); Value a2_46962 = element(t94366, 0.0); Value b_46963 = element(t94366, 1.0); Value r_46964 = element(t94366, 2.0);
(void)({ const Value t94372 = listed({listed({TX(5518), ({ const Value t94367 = get(v_46956, NM(126), SITE(61455)); !truthy(t94367) ? t94367 : Value(!truthy(get(t_46957, NM(2370), SITE(61456)))); })}), listed({TX(5518), ({ const Value t94370 = ({ const Value t94368 = get(v_46956, NM(126), SITE(61457)); !truthy(t94368) ? t94368 : get(t_46957, NM(2370), SITE(61458)); }); !truthy(t94370) ? t94370 : Value(less(({ const Value t94369 = get(t_46957, NM(2530), SITE(61459)); truthy(t94369) ? t94369 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t94371 = get(v_46956, NM(126), SITE(61460)); !truthy(t94371) ? t94371 : Value(!!truthy(get(t_46957, NM(2571), SITE(61461)))); })})}); ({ const Value t94373[] = {Value(function(w6653, "", 2, {p_46953, l_46959, m3_46960}, 2))}; invoke(t94372, NM(21), SITE(61462), t94373, uint32_t(1)); }); });
(void)({ Value t94374 = get(v_46956, NM(927), SITE(61463)); double t94375 = (num(a2_46962) - 1.0); f6546(p_46953, t94374, Value(t94375), add(b_46963, Value(18.0)), 9.0, 3.0, undefined, undefined, SOFT9_46215); });
(void)({ Value t94378 = get(v_46956, NM(35), SITE(61464)); f6546(p_46953, t94378, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t94376 = v_46956; ({ const Value t94377[] = {TX(5201), TX(5630)}; invoke(t94376, NM(254), SITE(61465), t94377, uint32_t(2)); }); }), undefined, SOFT9_46215); });
(void)({ const Value t94379 = p_46953; ({ const Value t94380[] = {l_46959, m3_46960, ({ const Value t94381[] = {Value((218.0 - (76.0 * num(({ const Value t94382[] = {({ const Value t94383[] = {t_46957, D10_46955}; call(fuel2_46203, undefined, t94383, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp54_46199, undefined, t94382, uint32_t(3)); })))))}; call(clk2_46197, undefined, t94381, uint32_t(1)); }), TX(5223), Value((num(q2_46961) - 5.0)), Value(3.4), O2_46958, Value(10.0)}; invoke(t94379, NM(579), SITE(61466), t94380, uint32_t(8)); }); });
(void)({ const Value t94384 = p_46953; ({ const Value t94385[] = {l_46959, m3_46960, Value(6.4), TX(5631)}; invoke(t94384, NM(246), SITE(61467), t94385, uint32_t(4)); }); });
(void)({ const Value t94386 = p_46953; ({ const Value t94387[] = {l_46959, m3_46960, Value(6.4), Value(0.8), TX(5632)}; invoke(t94386, NM(47), SITE(61468), t94387, uint32_t(5)); }); });
for (Walk t94388(listed({listed({a2_46962, b_46963, ({ const Value t94390[] = {Value(((-162.0) + (290.0 * num(f6551(v_46956, Value(200.0), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t94390, uint32_t(1)); }), Value((num(r_46964) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t94391 = p_46953; ({ const Value t94392[] = {S37_46954, get(v_46956, NM(0), SITE(61469))}; invoke(t94391, NM(1411), SITE(61470), t94392, uint32_t(2)); }); }), Value(66.0)})})); t94388.next();) { const Value t94389 = listOf(t94388.now()); Value X_46968 = element(t94389, 0.0); Value y_46969 = element(t94389, 1.0); Value w_46970 = element(t94389, 2.0); Value n3_46971 = element(t94389, 3.0);
{
(void)({ const Value t94393 = p_46953; ({ const Value t94394[] = {X_46968, y_46969, w_46970, TX(5223), n3_46971, Value(4.6), O2_46958, Value(16.0)}; invoke(t94393, NM(579), SITE(61471), t94394, uint32_t(8)); }); });
(void)({ const Value t94395 = p_46953; ({ const Value t94396[] = {X_46968, y_46969, Value(8.4), TX(5631)}; invoke(t94395, NM(246), SITE(61472), t94396, uint32_t(4)); }); });
(void)({ const Value t94397 = p_46953; ({ const Value t94398[] = {X_46968, y_46969, Value(8.4), Value(1.0), TX(5632)}; invoke(t94397, NM(47), SITE(61473), t94398, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2945
Value w6703(const Call& c) { (void)c;   const Value p_47305 = c.fn->held_()[0];  const Value t95240 = listOf(c[0]); Value c2_47316 = element(t95240, 0.0); Value on13_47317 = element(t95240, 1.0); Value i_47318 = c[1]; 
return ({ const Value t95241 = p_47305; ({ const Value t95242[] = {Value((-4.6)), Value((6.0 + (num(i_47318) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on13_47317) ? c2_47316 : TX(5753))}; invoke(t95241, NM(107), SITE(61947), t95242, uint32_t(6)); }); });
}
// back 4555
Value w6833(const Call& c) { Globals& G = *now_; (void)c;     Value p_48067 = c[0]; Value S37_48068 = c[1]; 
Value H6_48069 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t96595 = p_48067; ({ const Value t96596[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(1596), TX(5836), Value(1.2)}; invoke(t96595, NM(293), SITE(62831), t96596, uint32_t(5)); }); });
(void)({ const Value t96597 = p_48067; ({ const Value t96598[] = {H6_48069, Value(10.0), ({ const Value t96599 = p_48067; ({ const Value t96600[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(241), TX(1592), TX(5837)}; invoke(t96599, NM(1092), SITE(62832), t96600, uint32_t(7)); }); }), TX(4382), Value(1.4)}; invoke(t96597, NM(293), SITE(62833), t96598, uint32_t(5)); }); });
(void)({ const Value t96601 = p_48067; ({ const Value t96602[] = {({ const Value t96603 = H6_48069; ({ const Value t96604[] = {Value(function(w6834, "", 2, {}, 2))}; invoke(t96603, NM(16), SITE(62834), t96604, uint32_t(1)); }); }), Value(9.0), ({ const Value t96605 = p_48067; ({ const Value t96606[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(1587), TX(1596)}; invoke(t96605, NM(1092), SITE(62835), t96606, uint32_t(6)); }); }), TX(14)}; invoke(t96601, NM(293), SITE(62836), t96602, uint32_t(4)); }); });
(void)({ const Value t96607 = p_48067; ({ const Value t96608[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t96609 = p_48067; ({ const Value t96610[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t96609, NM(1745), SITE(62837), t96610, uint32_t(3)); }); })}; invoke(t96607, NM(246), SITE(62838), t96608, uint32_t(4)); }); });
(void)({ const Value t96611 = p_48067; ({ const Value t96612[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5401)}; invoke(t96611, NM(246), SITE(62839), t96612, uint32_t(4)); }); });
(void)({ const Value t96613 = p_48067; ({ const Value t96614[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(5838), TX(1501)}; invoke(t96613, NM(712), SITE(62840), t96614, uint32_t(5)); }); });
(void)({ const Value t96615 = p_48067; ({ const Value t96616[] = {S37_48068, Value(81.0), made(SHAPE(1152), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5839), TX(5840), TX(5841)}), TX(5842)})}; invoke(t96615, NM(2558), SITE(62841), t96616, uint32_t(3)); }); });
(void)({ const Value t96617 = p_48067; ({ const Value t96618[] = {S37_48068, get(S37_48068, NM(1126), SITE(62842)), get(S37_48068, NM(303), SITE(62843)), Value(82.4), Value(2.6), TX(5842)}; invoke(t96617, NM(929), SITE(62844), t96618, uint32_t(6)); }); });
(void)({ const Value t96619 = p_48067; ({ const Value t96620[] = {S37_48068, Value(56.0), Value(14.0), TX(5839), made(SHAPE(1153), {made(SHAPE(1126), {Value(0.7), Value(0.13), Value(0.62)}), TX(1502)})}; invoke(t96619, NM(2559), SITE(62845), t96620, uint32_t(5)); }); });
(void)({ const Value t96621 = p_48067; ({ const Value t96622[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(5843)}; invoke(t96621, NM(47), SITE(62846), t96622, uint32_t(5)); }); });
(void)({ const Value t96623 = p_48067; ({ const Value t96624[] = {add(TX(5466), get(S37_48068, NM(2560), SITE(62847))), Value((-40.0)), Value(24.5), Value(7.6), TX(5840), made(SHAPE(1156), {Value(44.0)})}; invoke(t96623, NM(103), SITE(62848), t96624, uint32_t(6)); }); });
(void)({ const Value t96625 = p_48067; ({ const Value t96626[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(5844), TX(5845)}; invoke(t96625, NM(284), SITE(62849), t96626, uint32_t(7)); }); });
if (!truthy(get(p_48067, NM(2158), SITE(62850)))) {
(void)({ const Value t96627 = p_48067; ({ const Value t96628[] = {TX(5846), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t96627, NM(48), SITE(62851), t96628, uint32_t(6)); }); });
}
for (Walk t96629(({ const Value t96631 = listed({TX(5847), TX(3880), TX(5177), TX(5176)}); invoke(t96631, NM(51), SITE(62852), nullptr, uint32_t(0)); })); t96629.next();) { const Value t96630 = listOf(t96629.now()); Value i_48072 = element(t96630, 0.0); Value n3_48073 = element(t96630, 1.0);
{
double x_48074 = (64.0 + (double(i32(num(i_48072)) & i32(1.0)) * 40.0)); double y_48075 = ((-56.0) + (double(i32(num(i_48072)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t96632 = p_48067; ({ const Value t96633[] = {Value(x_48074), Value(y_48075), Value(36.0), Value(42.0), Value(4.0), ({ const Value t96634 = p_48067; ({ const Value t96635[] = {Value(x_48074), Value((y_48075 + 20.0)), Value(26.0)}; invoke(t96634, NM(1745), SITE(62853), t96635, uint32_t(3)); }); })}; invoke(t96632, NM(107), SITE(62854), t96633, uint32_t(6)); }); });
(void)({ const Value t96636 = p_48067; ({ const Value t96637[] = {Value((x_48074 + 1.6)), Value((y_48075 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(5848)}; invoke(t96636, NM(107), SITE(62855), t96637, uint32_t(6)); }); });
{ double k_48076 = 0.0;
for (; (k_48076 <= 4.0); (k_48076 = (k_48076 + 1.0))) {
{
Value a2_48077 = ({ const Value t96639[] = {Value(((-58.0) + (k_48076 * 29.0)))}; call(G.clk_101, undefined, t96639, uint32_t(1)); }); double c2_48078 = std::cos(num(a2_48077)); double q2_48079 = std::sin(num(a2_48077));
(void)({ const Value t96640 = p_48067; ({ const Value t96641[] = {(((!equal(i_48072, Value(3.0)) && (k_48076 == 4.0)) || (equal(i_48072, Value(3.0)) && !truthy(k_48076))) ? TX(1502) : TX(5839)), Value((truthy(Jmod(k_48076, 2.0)) ? 1.0 : 2.0)), Value(((x_48074 + 18.0) + (c2_48078 * 18.0))), Value(((y_48075 + 25.0) + (q2_48079 * 18.0))), Value(((x_48074 + 18.0) + (c2_48078 * 13.5))), Value(((y_48075 + 25.0) + (q2_48079 * 13.5)))}; invoke(t96640, NM(48), SITE(62856), t96641, uint32_t(6)); }); });
}
} }
(void)({ const Value t96642 = p_48067; ({ const Value t96643[] = {n3_48073, Value((x_48074 + 18.0)), Value((y_48075 + 34.5)), Value(7.4), TX(5840), made(SHAPE(1164), {Value(6.0), Value(27.0)})}; invoke(t96642, NM(103), SITE(62857), t96643, uint32_t(6)); }); });
}
}
return undefined;
}
// live 5582
Value w6906(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48493 = c[0]; Value S37_48494 = c[1]; Value D10_48495 = c[2]; Value v_48496 = c[3]; 
Value t_48497 = get(v_48496, NM(147), SITE(63798)); Value V4_48498 = ({ const Value t98172 = self; ({ const Value t98173[] = {D10_48495}; invoke(t98172, NM(549), SITE(63799), t98173, uint32_t(1)); }); }); Value R4_48499 = TX(6148);
for (Walk t98174(listed({listed({Value((-74.0)), ({ const Value t98176[] = {t_48497}; call(G.water_120, undefined, t98176, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t98177[] = {t_48497, D10_48495}; call(G.fuel_121, undefined, t98177, uint32_t(2)); })})})); t98174.next();) { const Value t98175 = listOf(t98174.now()); Value m3_48500 = element(t98175, 0.0); Value f3_48501 = element(t98175, 1.0);
{
Value w_48502 = ({ const Value t98178[] = {Value((212.0 - (64.0 * num(({ const Value t98179[] = {f3_48501, Value((-0.02)), Value(1.02)}; call(G.clamp2_100, undefined, t98179, uint32_t(3)); })))))}; call(G.clk_101, undefined, t98178, uint32_t(1)); }); double c2_48503 = std::cos(num(w_48502)); double s2_48504 = std::sin(num(w_48502));
(void)({ const Value t98180 = p_48493; ({ const Value t98181[] = {R4_48499, Value(2.0), add(m3_48500, Value((c2_48503 * 59.0))), Value((s2_48504 * 59.0)), add(m3_48500, Value((c2_48503 * 51.0))), Value((s2_48504 * 51.0))}; invoke(t98180, NM(48), SITE(63800), t98181, uint32_t(6)); }); });
}
}
(void)({ const Value t98182 = p_48493; ({ const Value t98183[] = {get(v_48496, NM(35), SITE(63801)), Value((-74.0)), Value(27.0), Value(19.0), ({ const Value t98184 = v_48496; ({ const Value t98185[] = {TX(6140), TX(1619)}; invoke(t98184, NM(254), SITE(63802), t98185, uint32_t(2)); }); }), made(SHAPE(1197), {Value(600.0), Value(26.0)})}; invoke(t98182, NM(37), SITE(63803), t98183, uint32_t(6)); }); });
(void)({ const Value t98186[] = {p_48493, get(v_48496, NM(927), SITE(63804)), Value(74.0), Value(27.0), Value(17.0), TX(6140), Value(34.0)}; call(G.num2_137, undefined, t98186, uint32_t(7)); });
(void)({ const Value t98192 = listed({listed({TX(5518), ({ const Value t98187 = get(v_48496, NM(126), SITE(63805)); !truthy(t98187) ? t98187 : Value(!truthy(get(t_48497, NM(2370), SITE(63806)))); })}), listed({TX(5518), ({ const Value t98190 = ({ const Value t98188 = get(v_48496, NM(126), SITE(63807)); !truthy(t98188) ? t98188 : get(t_48497, NM(2370), SITE(63808)); }); !truthy(t98190) ? t98190 : Value(less(({ const Value t98189 = get(t_48497, NM(2530), SITE(63809)); truthy(t98189) ? t98189 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t98191 = get(v_48496, NM(126), SITE(63810)); !truthy(t98191) ? t98191 : Value(!!truthy(get(t_48497, NM(2571), SITE(63811)))); })})}); ({ const Value t98193[] = {Value(function(w6907, "", 2, {p_48493}, 2))}; invoke(t98192, NM(21), SITE(63812), t98193, uint32_t(1)); }); });
for (Walk t98194(listed({listed({Value((-74.0)), ({ const Value t98196 = p_48493; ({ const Value t98197[] = {S37_48494, get(v_48496, NM(0), SITE(63813))}; invoke(t98196, NM(1411), SITE(63814), t98197, uint32_t(2)); }); })}), listed({Value(74.0), ({ const Value t98198 = p_48493; ({ const Value t98199[] = {V4_48498, Value(({ Value t98200 = get(v_48496, NM(1883), SITE(63815)); (num(t98200) * num(get(G.U_21, NM(158), SITE(63816)))); }))}; invoke(t98198, NM(1411), SITE(63817), t98199, uint32_t(2)); }); })})})); t98194.next();) { const Value t98195 = listOf(t98194.now()); Value m3_48508 = element(t98195, 0.0); Value w_48509 = element(t98195, 1.0);
{
(void)({ const Value t98201 = p_48493; ({ const Value t98202[] = {m3_48508, Value(0.0), w_48509, TX(5223), Value(55.0), Value(3.6), R4_48499, Value(0.0)}; invoke(t98201, NM(579), SITE(63818), t98202, uint32_t(8)); }); });
(void)({ const Value t98203 = p_48493; ({ const Value t98204[] = {m3_48508, Value(0.0), Value(10.0), TX(5254)}; invoke(t98203, NM(246), SITE(63819), t98204, uint32_t(4)); }); });
(void)({ const Value t98205 = p_48493; ({ const Value t98206[] = {m3_48508, Value(0.0), Value(10.0), Value(0.9), TX(6149)}; invoke(t98205, NM(47), SITE(63820), t98206, uint32_t(5)); }); });
}
}
return undefined;
}
// pos 5744
Value w6924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_48569 = c[0]; Value r_48570 = c[1]; 
Value f3_48571 = ({ const Value t98413[] = {Value((num(r_48570) / num(get(S37_48569, NM(303), SITE(63961)))))}; call(G.clamp2_100, undefined, t98413, uint32_t(1)); });
return listed({add(({ const Value t98414 = self; ({ const Value t98415[] = {f3_48571}; invoke(t98414, NM(108), SITE(63962), t98415, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t98416 = self; ({ const Value t98417[] = {f3_48571}; invoke(t98416, NM(256), SITE(63963), t98417, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// health 6778
Value w7033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49074 = c[0]; Value px3_49075 = c[1]; Value top3_49076 = c[2]; Value name_49077 = c[3]; Value v_49078 = c[4]; Value right_49079 = c[5]; 
Value c2_49080 = (less(v_49078, Value(60.0), 1) ? get(G.C_30, NM(882), SITE(65154)) : (less(v_49078, Value(25.0), 1) ? get(G.C_30, NM(36), SITE(65155)) : get(G.C_30, NM(1126), SITE(65156)))); double w_49081 = 44.0; Value l_49082 = (truthy(right_49079) ? Value((num(px3_49075) - w_49081)) : px3_49075);
(void)({ const Value t99872 = ({ const Value t99871[] = {Value(10.5)}; call(G.F_31, undefined, t99871, uint32_t(1)); }); set(x_49074, NM(24), t99872, SITE(65157)); t99872; });
(void)({ const Value t99873 = get(G.C_30, NM(265), SITE(65158)); set(x_49074, NM(25), t99873, SITE(65159)); t99873; });
(void)({ const Value t99874 = TX(12); set(x_49074, NM(28), t99874, SITE(65160)); t99874; });
(void)({ const Value t99875 = TX(2477); set(x_49074, NM(1782), t99875, SITE(65161)); t99875; });
(void)({ const Value t99876 = x_49074; invoke(t99876, NM(31), SITE(65162), nullptr, uint32_t(0)); });
(void)({ const Value t99877 = TX(6365); set(x_49074, NM(33), t99877, SITE(65163)); t99877; });
(void)({ const double t99878 = (4.0 * num(get(get(self, NM(77), SITE(65164)), NM(232), SITE(65165)))); set(x_49074, NM(34), Value(t99878), SITE(65166)); t99878; });
(void)({ const Value t99879 = TX(6366); set(x_49074, NM(173), t99879, SITE(65167)); t99879; });
(void)({ const double t99880 = 2.4; set(x_49074, NM(177), Value(t99880), SITE(65168)); t99880; });
(void)({ const Value t99881 = TX(86); set(x_49074, NM(171), t99881, SITE(65169)); t99881; });
(void)({ const Value t99882 = x_49074; ({ const Value t99883[] = {name_49077, l_49082, add(top3_49076, Value(9.5))}; invoke(t99882, NM(1783), SITE(65170), t99883, uint32_t(3)); }); });
(void)({ const Value t99884 = get(G.C_30, NM(882), SITE(65171)); set(x_49074, NM(25), t99884, SITE(65172)); t99884; });
(void)({ const Value t99885 = x_49074; ({ const Value t99886[] = {name_49077, l_49082, add(top3_49076, Value(9.5))}; invoke(t99885, NM(29), SITE(65173), t99886, uint32_t(3)); }); });
(void)({ Value t99888 = add(l_49082, Value(w_49081)); Value t99889 = add(top3_49076, Value(9.5)); f4(x_49074, Value(std::ceil(num(v_49078))), t99888, t99889, ({ const Value t99887[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t99887, uint32_t(2)); }), c2_49080, undefined); });
(void)({ const Value t99890 = get(G.C_30, NM(1527), SITE(65174)); set(x_49074, NM(25), t99890, SITE(65175)); t99890; });
(void)({ const Value t99891 = x_49074; ({ const Value t99892[] = {l_49082, add(top3_49076, Value(12.5)), Value(w_49081), Value(2.5)}; invoke(t99891, NM(44), SITE(65176), t99892, uint32_t(4)); }); });
(void)({ const Value t99893 = c2_49080; set(x_49074, NM(25), t99893, SITE(65177)); t99893; });
(void)({ const Value t99894 = x_49074; ({ const Value t99895[] = {l_49082, add(top3_49076, Value(12.5)), Value((w_49081 * num(({ const Value t99896[] = {Value((num(v_49078) / 100.0))}; call(G.clamp2_100, undefined, t99896, uint32_t(1)); })))), Value(2.5)}; invoke(t99894, NM(44), SITE(65178), t99895, uint32_t(4)); }); });
(void)({ const Value t99897 = x_49074; invoke(t99897, NM(38), SITE(65179), nullptr, uint32_t(0)); });
return undefined;
}
// lamp8 6845
Value f7040(Value px3_49128, double r_49129, Value c2_49130, Value lit8_49131, Value x_49110, Value y_49121) { Globals& G = *now_; 
if (truthy(lit8_49131)) {
{
(void)({ const double t99991 = 0.22; set(x_49110, NM(45), Value(t99991), SITE(65293)); t99991; });
(void)({ const Value t99992 = c2_49130; set(x_49110, NM(25), t99992, SITE(65294)); t99992; });
(void)({ const Value t99993 = x_49110; invoke(t99993, NM(174), SITE(65295), nullptr, uint32_t(0)); });
(void)({ const Value t99994 = x_49110; ({ const Value t99995[] = {px3_49128, y_49121, Value((r_49129 * 1.5)), Value(0.0), Value(G.TAU2_99)}; invoke(t99994, NM(190), SITE(65296), t99995, uint32_t(5)); }); });
(void)({ const Value t99996 = x_49110; invoke(t99996, NM(176), SITE(65297), nullptr, uint32_t(0)); });
(void)({ const double t99997 = 1.0; set(x_49110, NM(45), Value(t99997), SITE(65298)); t99997; });
}
}
(void)({ const Value t99998 = (truthy(lit8_49131) ? c2_49130 : TX(258)); set(x_49110, NM(25), t99998, SITE(65299)); t99998; });
(void)({ const Value t99999 = x_49110; invoke(t99999, NM(174), SITE(65300), nullptr, uint32_t(0)); });
(void)({ const Value t100000 = x_49110; ({ const Value t100001[] = {px3_49128, y_49121, Value(r_49129), Value(0.0), Value(G.TAU2_99)}; invoke(t100000, NM(190), SITE(65301), t100001, uint32_t(5)); }); });
(void)({ const Value t100002 = x_49110; invoke(t100002, NM(176), SITE(65302), nullptr, uint32_t(0)); });
(void)({ const Value t100003 = (truthy(lit8_49131) ? c2_49130 : TX(5322)); set(x_49110, NM(173), t100003, SITE(65303)); t100003; });
(void)({ const double t100004 = 1.0; set(x_49110, NM(177), Value(t100004), SITE(65304)); t100004; });
(void)({ const Value t100005 = x_49110; invoke(t100005, NM(178), SITE(65305), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 8264
Value w7222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t101734 = null; set(self, NM(147), t101734, SITE(66947)); t101734; });
(void)({ const double t101735 = 0.0; set(self, NM(2460), Value(t101735), SITE(66948)); t101735; });
(void)({ const double t101736 = 0.0; set(self, NM(1297), Value(t101736), SITE(66949)); t101736; });
(void)({ const double t101737 = 0.0; set(self, NM(663), Value(t101737), SITE(66950)); t101737; });
(void)({ const Value t101738 = Value(array()); set(self, NM(475), t101738, SITE(66951)); t101738; });
(void)({ const double t101739 = 0.0; set(self, NM(923), Value(t101739), SITE(66952)); t101739; });
return self;
}
// function 8378
Value w7235(const Call& c) { (void)c;     Value a2_49902 = c[0]; const Value t101862 = listOf(c[1]); Value v_49903 = element(t101862, 1.0); Value g_49904 = element(t101862, 2.0); 
return add(a2_49902, Value((num(v_49903) * num(g_49904))));
}
// S2 8456
Value w7248(const Call& c) { (void)c;     Value t_49958 = c[0]; 
return Value(({ double t101982 = (num(t_49958) * num(t_49958)); (t101982 * (3.0 - (2.0 * num(t_49958)))); }));
}
// streak 8648
Value w7269(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50029 = c[0]; Value l_50030 = c[1]; Value e_50031 = c[2]; Value n3_50032 = c[3]; 
return (less(l_50030, n3_50032, 0) ? add(Value(({ double t102079 = G.OURS_233; (t102079 + ({ double t102078 = G.LANE_232; (t102078 * Jmin(num(l_50030), (num(get(q2_50029, NM(140), SITE(67181))) - 1.0))); })); })), e_50031) : add(({ Value t102083 = ({ const Value t102080[] = {q2_50029}; call(G.base_239, undefined, t102080, uint32_t(1)); }); add(t102083, Value(({ double t102082 = G.LANE_232; (t102082 * ({ double t102081 = (num(l_50030) - num(n3_50032)); Jmin(t102081, Jmax(0.0, (num(get(q2_50029, NM(250), SITE(67182))) - 1.0))); })); }))); }), e_50031));
}
// open11 9020
Value w7299(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K_50262 = c.fn->held_()[0];  Value X_50299 = c[0]; 
return ({ const Value t102707 = self; ({ const Value t102708[] = {K_50262, X_50299}; invoke(t102707, NM(388), SITE(67705), t102708, uint32_t(2)); }); });
}
// th 9206
Value w7317(const Call& c) { (void)c;     Value p_50446 = c[0]; 
return ({ const Value t102861 = Value((num(p_50446) * 20.9)); ({ const Value t102862[] = {Value(2.0)}; invoke(t102861, NM(189), SITE(67808), t102862, uint32_t(1)); }); });
}
// setTransform 11231
Value w7427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_50805 = restArgs(c, 0); 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)({ const Value t103349 = get(G.P2_434, NM(1069), SITE(68145)); ({ const Value t103350[] = {self, l_50805}; invoke(t103349, NM(242), SITE(68146), t103350, uint32_t(2)); }); });
return undefined;
}
// wide 11408
Value w7437(const Call& c) { (void)c;     Value b_50830 = c[0]; 
return (equal(get(b_50830, NM(56), SITE(68181)), TX(2127)) ? Value((num(get(b_50830, NM(360), SITE(68178))) * 1.6)) : ({ Value t103385 = get(b_50830, NM(360), SITE(68179)); add(t103385, Value(Jmax((num(get(b_50830, NM(360), SITE(68180))) * 0.6), 620.0))); }));
}
// pane 11837
Value w7473(const Call& c) { Globals& G = *now_; (void)c;     Value K_50990 = c[0]; Value h4_50991 = c[1]; 
return ({ const Value t103678 = K_50990; ({ const Value t103679[] = {({ const Value t103680 = K_50990; ({ const Value t103681[] = {({ const Value t103682 = K_50990; ({ const Value t103683[] = {({ const Value t103684 = get(K_50990, NM(186), SITE(68449)); ({ const Value t103685[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t103684, NM(282), SITE(68450), t103685, uint32_t(1)); }); }), get(get(K_50990, NM(186), SITE(68451)), NM(78), SITE(68452)), Value(0.3)}; invoke(t103682, NM(249), SITE(68453), t103683, uint32_t(3)); }); }), G.WARM5_490, Value((0.92 * num(({ const Value t103686 = get(K_50990, NM(186), SITE(68454)); ({ const Value t103687[] = {h4_50991, Value(Jmod((num(h4_50991) * 7.31), 1.0))}; invoke(t103686, NM(284), SITE(68455), t103687, uint32_t(2)); }); }))))}; invoke(t103680, NM(249), SITE(68456), t103681, uint32_t(3)); }); })}; invoke(t103678, NM(248), SITE(68457), t103679, uint32_t(1)); }); });
}
// function 12483
Value w7529(const Call& c) { (void)c;     Value v_51404 = c[0]; 
return Value((num(v_51404) * 0.8));
}
// function 12665
Value w7540(const Call& c) { (void)c;     Value __51462 = c[0]; Value e_51463 = c[1]; 
return listed({Value((3.4 + (num(e_51463) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// function 13852
Value w7697(const Call& c) { (void)c;     Value __52170 = c[0]; Value e_52171 = c[1]; 
return listed({listed({add(Value((-8.8)), e_52171), Value(3.2)}), listed({add(Value((-8.8)), e_52171), Value(5.2)})});
}
// function 14474
Value w7744(const Call& c) { (void)c;   const Value K_52415 = c.fn->held_()[0]; const Value i_52416 = c.fn->held_()[1]; const Value P15_52418 = c.fn->held_()[2];  Value q2_52444 = c[0]; 
return Value(({ Value t107569 = element(q2_52444, 1.0); less(t107569, Value((f7741(element(q2_52444, 0.0), K_52415, i_52416, P15_52418) + 24.0)), 1); }));
}
// football 15127
Value w7790(const Call& c) { Globals& G = *now_; (void)c;     Value K_52731 = c[0]; Value q2_52732 = c[1]; Value T5_52733 = c[2]; 
const Value t108372 = K_52731; needObject(t108372); Value c2_52734 = get(t108372, NM(154), SITE(71546));
{ double j_52738 = 0.0;
for (; (j_52738 < 7.0); (j_52738 = (j_52738 + 1.0))) {
{
Value a2_52739 = ({ const Value t108374[] = {K_52731, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t108375 = T5_52733; ({ const Value t108376[] = {Value(j_52738)}; invoke(t108375, NM(152), SITE(71547), t108376, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t108377 = T5_52733; ({ const Value t108378[] = {Value((j_52738 + 9.0))}; invoke(t108377, NM(152), SITE(71548), t108378, uint32_t(1)); }); })) * 2.0))}; call(G.loop_647, undefined, t108374, uint32_t(5)); });
(void)({ const Value t108379 = K_52731; ({ const Value t108380[] = {({ Value t108382 = ({ Value t108381 = get(q2_52732, NM(77), SITE(71549)); add(t108381, Value(((j_52738 - 3.0) * 5.0))); }); add(t108382, get(a2_52739, NM(7), SITE(71550))); }), get(q2_52732, NM(133), SITE(71551)), ({ const Value t108383[] = {K_52731, ({ Value t108384 = get(q2_52732, NM(135), SITE(71552)); add(t108384, Value(j_52738)); }), made(SHAPE(1299), {Value((num(get(a2_52739, NM(105), SITE(71553))) * 6.0)), get(a2_52739, NM(139), SITE(71554)), (truthy(double(i32(j_52738) & i32(1.0))) ? TX(6607) : TX(6608)), Value(0.72)})}; call(G.kid_655, undefined, t108383, uint32_t(3)); })}; invoke(t108379, NM(151), SITE(71555), t108380, uint32_t(3)); }); });
}
} }
double u_52735 = Jmod((num(get(K_52731, NM(148), SITE(71556))) * 0.35), 1.0); const Value t108388 = listOf(({ const Value t108385 = T5_52733; ({ const Value t108386[] = {({ Value t108387 = get(q2_52732, NM(77), SITE(71557)); add(t108387, Value((std::sin((num(get(K_52731, NM(148), SITE(71558))) * 0.5)) * 13.0))); })}; invoke(t108385, NM(53), SITE(71559), t108386, uint32_t(1)); }); })); Value x_52736 = element(t108388, 0.0); Value y_52737 = element(t108388, 1.0);
(void)({ const Value t108391 = ({ const Value t108389 = T5_52733; ({ const Value t108390[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t108389, NM(176), SITE(71560), t108390, uint32_t(1)); }); }); set(c2_52734, NM(25), t108391, SITE(71561)); t108391; });
(void)({ const Value t108392 = c2_52734; invoke(t108392, NM(174), SITE(71562), nullptr, uint32_t(0)); });
(void)({ const Value t108393 = c2_52734; ({ const Value t108394[] = {x_52736, Value((num(y_52737) - ((0.12 + ((2.2 * u_52735) * (1.0 - u_52735))) * num(get(T5_52733, NM(250), SITE(71563)))))), Value(Jmax(1.0, (0.13 * num(get(T5_52733, NM(250), SITE(71564)))))), Value(0.0), Value(G.TAU11_637)}; invoke(t108393, NM(190), SITE(71565), t108394, uint32_t(5)); }); });
(void)({ const Value t108395 = c2_52734; invoke(t108395, NM(176), SITE(71566), nullptr, uint32_t(0)); });
for (Walk t108396(listed({Value((-20.0)), Value(20.0)})); t108396.next();) { Value e_52740 = t108396.now();
{
const Value t108399 = listOf(({ const Value t108397 = T5_52733; ({ const Value t108398[] = {add(get(q2_52732, NM(77), SITE(71567)), e_52740)}; invoke(t108397, NM(53), SITE(71568), t108398, uint32_t(1)); }); })); Value gx_52741 = element(t108399, 0.0); Value gy_52742 = element(t108399, 1.0);
(void)({ const Value t108402 = ({ const Value t108400 = T5_52733; ({ const Value t108401[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t108400, NM(176), SITE(71569), t108401, uint32_t(1)); }); }); set(c2_52734, NM(173), t108402, SITE(71570)); t108402; });
(void)({ const double t108403 = 1.0; set(c2_52734, NM(177), Value(t108403), SITE(71571)); t108403; });
(void)({ const Value t108404 = c2_52734; invoke(t108404, NM(174), SITE(71572), nullptr, uint32_t(0)); });
(void)({ const Value t108405 = c2_52734; ({ const Value t108406[] = {gx_52741, gy_52742}; invoke(t108405, NM(181), SITE(71573), t108406, uint32_t(2)); }); });
(void)({ const Value t108407 = c2_52734; ({ const Value t108408[] = {gx_52741, Value((num(gy_52742) - (2.0 * num(get(T5_52733, NM(250), SITE(71574))))))}; invoke(t108407, NM(180), SITE(71575), t108408, uint32_t(2)); }); });
(void)({ const Value t108409 = c2_52734; ({ const Value t108410[] = {add(gx_52741, Value(((Jsign(num(e_52740)) * 1.2) * num(get(T5_52733, NM(250), SITE(71576)))))), gy_52742}; invoke(t108409, NM(180), SITE(71577), t108410, uint32_t(2)); }); });
(void)({ const Value t108411 = c2_52734; invoke(t108411, NM(178), SITE(71578), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// boxship 16194
Value w7843(const Call& c) { Globals& G = *now_; (void)c;     Value K_53193 = c[0]; Value i_53194 = c[1]; Value T5_53195 = c[2]; 
Value A3_53196 = ({ const Value t109886[] = {K_53193, i_53194, T5_53195, Value(4.2), Value(2400.0)}; call(G.afloat_674, undefined, t109886, uint32_t(5)); });
if ((!truthy(A3_53196) || ({ double t109888 = std::fabs((({ Value t109887 = get(A3_53196, NM(108), SITE(72638)); (num(t109887) - num(get(get(K_53193, NM(107), SITE(72639)), NM(7), SITE(72640)))); }) - 200.0)); (t109888 > (1100.0 + (240.0 * num(get(A3_53196, NM(250), SITE(72641)))))); }))) {
return undefined;
}
Value P15_53197 = ({ Value t109889 = get(A3_53196, NM(550), SITE(72642)); f128(K_53193, t109889, made(SHAPE(209), {get(A3_53196, NM(139), SITE(72643))})); }); double len2_53198 = 366.0; Value col_53199 = ({ Value t109892 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t109892, double(i32((num(({ const Value t109890 = T5_53195; ({ const Value t109891[] = {Value(4.0)}; invoke(t109890, NM(152), SITE(72644), t109891, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_53200 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t109893[] = {P15_53197, Value(len2_53198), Value(17.0), col_53199, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull2_672, undefined, t109893, uint32_t(5)); });
(void)({ const Value t109894[] = {K_53193, P15_53197, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_673, undefined, t109894, uint32_t(5)); });
{ double e_53201 = 0.0;
for (; (e_53201 < 21.0); (e_53201 = (e_53201 + 1.0))) {
{
double a2_53202 = ((-168.0) + (e_53201 * 15.4));
if (((e_53201 == 4.0) || (e_53201 == 14.0))) {
{
(void)({ const Value t109896 = P15_53197; ({ const Value t109897[] = {Value(a2_53202), Value(17.0), Value(13.0), Value(((e_53201 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t109896, NM(107), SITE(72645), t109897, uint32_t(5)); }); });
if ((e_53201 == 14.0)) {
{
(void)({ const Value t109898 = P15_53197; ({ const Value t109899[] = {Value((a2_53202 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t109898, NM(107), SITE(72646), t109899, uint32_t(5)); }); });
(void)({ const Value t109900 = P15_53197; ({ const Value t109901[] = {Value((a2_53202 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_53194, NM(131), SITE(72647))}; invoke(t109900, NM(269), SITE(72648), t109901, uint32_t(9)); }); });
(void)({ const Value t109902 = P15_53197; ({ const Value t109903[] = {Value((a2_53202 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_53194, NM(131), SITE(72649)), Value(1.0))}; invoke(t109902, NM(269), SITE(72650), t109903, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_53203 = (5.0 + double(i32((num(({ const Value t109904 = T5_53195; ({ const Value t109905[] = {Value(5.0), Value(e_53201)}; invoke(t109904, NM(152), SITE(72651), t109905, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_53204 = 0.0;
for (; (q2_53204 < hh_53203); (q2_53204 = (q2_53204 + 1.0))) {
(void)({ const Value t109907 = P15_53197; ({ const Value t109908[] = {Value(a2_53202), Value((17.4 + (q2_53204 * 2.6))), Value(14.0), Value(2.6), element(BOX6_53200, double(i32((num(({ const Value t109909 = T5_53195; ({ const Value t109910[] = {Value(6.0), Value(({ double t109911 = (e_53201 * 11.0); (t109911 + q2_53204); }))}; invoke(t109909, NM(152), SITE(72652), t109910, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_53196, NM(250), SITE(72653)), Value(1.6), 1))}; invoke(t109907, NM(107), SITE(72654), t109908, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t109912 = P15_53197; ({ const Value t109913[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE2_421, Value(0.9)}; invoke(t109912, NM(272), SITE(72655), t109913, uint32_t(5)); }); });
(void)({ const Value t109914 = P15_53197; ({ const Value t109915[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE2_421, Value(0.9)}; invoke(t109914, NM(272), SITE(72656), t109915, uint32_t(5)); }); });
(void)({ const Value t109916[] = {K_53193, P15_53197, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror_433, undefined, t109916, uint32_t(5)); });
for (Walk t109917(listed({Value(212.0), Value((-205.0))})); t109917.next();) { Value d_53205 = t109917.now();
{
(void)({ const Value t109918 = P15_53197; ({ const Value t109919[] = {listed({listed({Value((num(d_53205) - 14.0)), Value(0.0)}), listed({Value((num(d_53205) - 14.0)), Value(3.0)}), listed({add(d_53205, Value(9.0)), Value(3.0)}), listed({add(d_53205, Value(14.0)), Value(4.4)}), listed({add(d_53205, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t109918, NM(260), SITE(72657), t109919, uint32_t(2)); }); });
(void)({ const Value t109920 = P15_53197; ({ const Value t109921[] = {Value((num(d_53205) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t109920, NM(107), SITE(72658), t109921, uint32_t(5)); }); });
(void)({ const Value t109922 = P15_53197; ({ const Value t109923[] = {add(d_53205, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t109922, NM(107), SITE(72659), t109923, uint32_t(5)); }); });
(void)({ const Value t109924 = P15_53197; ({ const Value t109925[] = {listed({listed({listed({Value((num(d_53205) - 2.0)), Value(3.0)}), listed({Value((num(d_53205) - 2.0)), Value(12.0)})})}), get(P15_53197, NM(254), SITE(72660)), Value(0.8)}; invoke(t109924, NM(261), SITE(72661), t109925, uint32_t(3)); }); });
}
}
(void)({ const Value t109926 = P15_53197; ({ const Value t109927[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P15_53197, NM(254), SITE(72662)), Value(0.7)}; invoke(t109926, NM(261), SITE(72663), t109927, uint32_t(3)); }); });
return undefined;
}
// beachboat 18728
Value w8039(const Call& c) { Globals& G = *now_; (void)c;     Value K_54382 = c[0]; Value q2_54383 = c[1]; Value T5_54384 = c[2]; 
Value P15_54385 = f128(K_54382, T5_54384, made(SHAPE(209), {Value((less(({ const Value t113010 = T5_54384; ({ const Value t113011[] = {Value(1.0)}; invoke(t113010, NM(152), SITE(74548), t113011, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_54386 = ({ Value t113014 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t113014, double(i32((num(({ const Value t113012 = T5_54384; ({ const Value t113013[] = {Value(2.0)}; invoke(t113012, NM(152), SITE(74549), t113013, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t113015 = T5_54384; ({ const Value t113016[] = {get(T5_54384, NM(7), SITE(74550)), get(T5_54384, NM(8), SITE(74551)), Value(4.0)}; invoke(t113015, NM(330), SITE(74552), t113016, uint32_t(3)); }); });
(void)({ const Value t113017 = P15_54385; ({ const Value t113018[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_54386}; invoke(t113017, NM(260), SITE(74553), t113018, uint32_t(2)); }); });
(void)({ const Value t113019 = P15_54385; ({ const Value t113020[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t113019, NM(261), SITE(74554), t113020, uint32_t(3)); }); });
(void)({ const Value t113021 = P15_54385; ({ const Value t113022[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t113021, NM(107), SITE(74555), t113022, uint32_t(5)); }); });
(void)({ const Value t113023 = P15_54385; ({ const Value t113024[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P15_54385, NM(254), SITE(74556)), Value(0.9)}; invoke(t113023, NM(261), SITE(74557), t113024, uint32_t(3)); }); });
(void)({ const Value t113025 = P15_54385; ({ const Value t113026[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t113025, NM(260), SITE(74558), t113026, uint32_t(2)); }); });
{ double e_54387 = 0.0;
for (; (e_54387 < 4.0); (e_54387 = (e_54387 + 1.0))) {
(void)({ const Value t113028 = P15_54385; ({ const Value t113029[] = {({ Arr* t113030 = array(2); t113030->push(listed({listed({Value((5.4 + (e_54387 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_54387 * 1.4))), Value(2.0)})})); spread(t113030, ((e_54387 < 3.0) ? listed({listed({listed({Value((5.4 + (e_54387 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_54387 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_54387 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t113030}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t113028, NM(261), SITE(74559), t113029, uint32_t(3)); }); });
} }
if (truthy(({ const Value t113031[] = {K_54382}; call(G.out_742, undefined, t113031, uint32_t(1)); }))) {
(void)({ const Value t113032[] = {K_54382, q2_54383, Value(5.6), made(SHAPE(1336), {TX(666), TX(6635), Value(1.0), Value(3.0), TX(424)})}; call(G.one2_744, undefined, t113032, uint32_t(4)); });
}
return undefined;
}
// combine 19165
Value w8077(const Call& c) { Globals& G = *now_; (void)c;     Value K_54635 = c[0]; Value q2_54636 = c[1]; Value T5_54637 = c[2]; 
Value doy_54638 = ({ const Value t113700[] = {K_54635}; call(G.doyOf_430, undefined, t113700, uint32_t(1)); }); bool on13_54639 = (less(doy_54638, Value(186.0), 1) && less(doy_54638, Value(236.0), 0));
Value g_54640 = ({ const Value t113701[] = {K_54635, Value(70.0), Value(1.5), Value((num(({ const Value t113702 = T5_54637; ({ const Value t113703[] = {Value(1.0)}; invoke(t113702, NM(152), SITE(74985), t113703, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t113701, uint32_t(4)); }); Value X_54641 = ((on13_54639 && less(get(get(K_54635, NM(145), SITE(74989)), NM(508), SITE(74990)), Value(0.3), 0)) ? ({ Value t113704 = get(q2_54636, NM(77), SITE(74986)); add(t113704, get(g_54640, NM(7), SITE(74987))); }) : get(q2_54636, NM(77), SITE(74988))); Value d_54642 = (on13_54639 ? get(g_54640, NM(139), SITE(74991)) : Value(1.0)); const Value t113707 = listOf(({ const Value t113705 = T5_54637; ({ const Value t113706[] = {X_54641}; invoke(t113705, NM(53), SITE(74992), t113706, uint32_t(1)); }); })); Value x_54643 = element(t113707, 0.0); Value y_54644 = element(t113707, 1.0); Value P15_54645 = ({ Value t113709 = ({ Obj* t113708 = object(3); copyInto(t113708, T5_54637); t113708->put(NM(7), x_54643); t113708->put(NM(8), y_54644); Value{t113708}; }); f128(K_54635, t113709, made(SHAPE(209), {d_54642})); }); Value col_54646 = ({ Value t113710 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t113710, Jmod(std::fabs(num(get(q2_54636, NM(135), SITE(74993)))), 3.0)); });
(void)({ const Value t113711 = T5_54637; ({ const Value t113712[] = {x_54643, y_54644, Value(4.0)}; invoke(t113711, NM(330), SITE(74994), t113712, uint32_t(3)); }); });
if (!on13_54639) {
{
(void)({ const Value t113713 = K_54635; ({ const Value t113714[] = {made(SHAPE(460), {TX(1848), get(q2_54636, NM(77), SITE(74995)), Value(1.0), Value(0.0), Value(4.4), TX(6689), Value(0.0), Value(1.0), Value(true)}), get(q2_54636, NM(133), SITE(74996)), get(T5_54637, NM(1461), SITE(74997))}; invoke(t113713, NM(1501), SITE(74998), t113714, uint32_t(3)); }); });
(void)({ const Value t113715 = P15_54645; ({ const Value t113716[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t113715, NM(107), SITE(74999), t113716, uint32_t(5)); }); });
for (Walk t113717(listed({Value((-8.0)), Value((-4.0))})); t113717.next();) { Value a2_54647 = t113717.now();
(void)({ const Value t113718 = P15_54645; ({ const Value t113719[] = {a2_54647, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t113718, NM(246), SITE(75000), t113719, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t113720 = P15_54645; ({ const Value t113721[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_54646}; invoke(t113720, NM(260), SITE(75001), t113721, uint32_t(2)); }); });
(void)({ const Value t113722 = P15_54645; ({ const Value t113723[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t113722, NM(107), SITE(75002), t113723, uint32_t(5)); }); });
(void)({ const Value t113724 = P15_54645; ({ const Value t113725[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t113724, NM(246), SITE(75003), t113725, uint32_t(4)); }); });
(void)({ const Value t113726 = P15_54645; ({ const Value t113727[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t113726, NM(246), SITE(75004), t113727, uint32_t(4)); }); });
(void)({ const Value t113728 = P15_54645; ({ const Value t113729[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t113728, NM(246), SITE(75005), t113729, uint32_t(4)); }); });
(void)({ const Value t113730 = P15_54645; ({ const Value t113731[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t113730, NM(260), SITE(75006), t113731, uint32_t(2)); }); });
(void)({ const Value t113732 = P15_54645; ({ const Value t113733[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t113732, NM(246), SITE(75007), t113733, uint32_t(4)); }); });
{ double e_54648 = 0.0;
for (; (e_54648 < 3.0); (e_54648 = (e_54648 + 1.0))) {
{
double u_54649 = ({ double t113736 = (num(get(K_54635, NM(148), SITE(75008))) * 2.0); (t113736 + (({ double t113735 = e_54648; (t113735 * G.TAU7_420); }) / 3.0)); });
(void)({ const Value t113737 = P15_54645; ({ const Value t113738[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_54649) * 0.75))), Value((1.1 + (std::sin(u_54649) * 0.75)))})})}), get(P15_54645, NM(254), SITE(75009)), Value(1.0)}; invoke(t113737, NM(261), SITE(75010), t113738, uint32_t(3)); }); });
}
} }
{ double e_54650 = 0.0;
for (; (e_54650 < 7.0); (e_54650 = (e_54650 + 1.0))) {
{
Value u_54651 = ({ Value t113740 = get(K_54635, NM(148), SITE(75011)); f60(t113740, 0.4, e_54650, Value(7.0), undefined); });
(void)({ Value t113751 = get(K_54635, NM(154), SITE(75012)); Value t113752 = ({ const Value t113741 = P15_54645; ({ const Value t113742[] = {Value(((-4.0) - (num(u_54651) * 7.0)))}; invoke(t113741, NM(108), SITE(75013), t113742, uint32_t(1)); }); }); Value t113753 = ({ const Value t113743 = P15_54645; ({ const Value t113744[] = {Value((1.0 + (num(u_54651) * 1.6)))}; invoke(t113743, NM(256), SITE(75014), t113744, uint32_t(1)); }); }); double t113754 = ({ double t113745 = (0.3 + (1.5 * num(u_54651))); (t113745 * num(get(T5_54637, NM(250), SITE(75015)))); }); Value t113755 = ({ const Value t113746 = K_54635; ({ const Value t113747[] = {get(get(K_54635, NM(186), SITE(75016)), NM(289), SITE(75017)), ({ const Value t113748 = get(K_54635, NM(186), SITE(75018)); ({ const Value t113749[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t113748, NM(282), SITE(75019), t113749, uint32_t(1)); }); }), Value(0.7)}; invoke(t113746, NM(249), SITE(75020), t113747, uint32_t(3)); }); }); double t113756 = ({ double t113750 = (0.3 * (1.0 - num(u_54651))); (t113750 * Jmin(1.0, (num(u_54651) * 8.0))); }); f68(t113751, t113752, t113753, t113754, t113755, Value(t113756), Value(e_54650)); });
}
} }
return undefined;
}
// function 19196
Value w8079(const Call& c) { (void)c;     Value e_54663 = c[0]; 
return listed({listed({Value(((-num(e_54663)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_54663) * 0.8))), Value(0.05)})});
}
// altaz 20472
Value w8122(const Call& c) { Globals& G = *now_; (void)c;     Value ha_54830 = c[0]; Value dec_54831 = c[1]; Value lat2_54832 = c[2]; 
double s2_54833 = ((std::sin(num(lat2_54832)) * std::sin(num(dec_54831))) + ((std::cos(num(lat2_54832)) * std::cos(num(dec_54831))) * std::cos(num(ha_54830)))); double el2_54834 = std::asin(num(({ const Value t114200[] = {Value(s2_54833), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t114200, uint32_t(3)); })));
return made(SHAPE(1353), {Value(el2_54834), Value(std::atan2(((-std::cos(num(dec_54831))) * std::sin(num(ha_54830))), ((std::sin(num(dec_54831)) * std::cos(num(lat2_54832))) - ((std::cos(num(dec_54831)) * std::sin(num(lat2_54832))) * std::cos(num(ha_54830))))))});
}
// hole 20711
Value w8142(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54920 = c[0]; 
Value h4_54921 = ({ const Value t114314 = G.holes_813; ({ const Value t114315[] = {q2_54920}; invoke(t114314, NM(191), SITE(75299), t114315, uint32_t(1)); }); });
if (!truthy(h4_54921)) {
{
(void)(h4_54921 = construct(global(NM(386), SITE(75300)), nullptr, uint32_t(0)));
(void)({ const Value t114316 = h4_54921; ({ const Value t114317[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t114316, NM(229), SITE(75301), t114317, uint32_t(4)); }); });
(void)({ const Value t114318 = h4_54921; ({ const Value t114319[] = {q2_54920}; invoke(t114318, NM(2726), SITE(75302), t114319, uint32_t(1)); }); });
(void)({ const Value t114320 = G.holes_813; ({ const Value t114321[] = {q2_54920, h4_54921}; invoke(t114320, NM(194), SITE(75303), t114321, uint32_t(2)); }); });
}
}
return h4_54921;
}
// function 21993
Value w8199(const Call& c) { (void)c;     Value a2_55105 = c[0]; Value b_55106 = c[1]; 
return Value(({ Value t114782 = get(a2_55105, NM(77), SITE(75671)); (num(t114782) - num(get(b_55106, NM(77), SITE(75672)))); }));
}
// z 23556
Value w8340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55747 = c[0]; 
return ({ const Value t116432 = get(get(self, NM(550), SITE(77421)), NM(4), SITE(77422)); ({ const Value t116433[] = {get(o_55747, NM(77), SITE(77423)), get(o_55747, NM(53), SITE(77424)), get(o_55747, NM(139), SITE(77425))}; invoke(t116432, NM(133), SITE(77426), t116433, uint32_t(3)); }); });
}
// band 23939
Value w8382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55976 = c[0]; 
Value w_55977 = ({ const Value t116920 = self; ({ const Value t116921[] = {o_55976}; invoke(t116920, NM(934), SITE(77878), t116921, uint32_t(1)); }); });
return (truthy(({ const Value t116925 = w_55977; !truthy(t116925) ? t116925 : Value(less(element(w_55977, 0.0), Value(4.0), 0)); })) ? ({ Obj* t116922 = object(4); t116922->put(NM(581), get(self, NM(550), SITE(77879))); copyInto(t116922, ({ const Value t116923 = self; ({ const Value t116924[] = {element(w_55977, 0.0), element(w_55977, 1.0)}; invoke(t116923, NM(1196), SITE(77880), t116924, uint32_t(2)); }); })); t116922->put(NM(1166), element(w_55977, 0.0)); t116922->put(NM(1167), element(w_55977, 1.0)); Value{t116922}; }) : null);
}
// at 24458
Value w8416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56235 = c[0]; 
return (less(get(o_56235, NM(139), SITE(78767)), Value(0.0), 1) ? get(o_56235, NM(53), SITE(78763)) : ({ Value t117740 = get(o_56235, NM(53), SITE(78764)); add(t117740, get(get(o_56235, NM(581), SITE(78765)), NM(250), SITE(78766))); }));
}
// same 24727
Value f8445(Value q2_56374, Value o_56372) { 
return ({ const bool t118211 = ({ Value t118207 = get(q2_56374, NM(158), SITE(79229)); equal(t118207, get(o_56372, NM(158), SITE(79230))); }); !t118211 ? Value(t118211) : ({ const Value t118210 = get(o_56372, NM(1419), SITE(79231)); truthy(t118210) ? t118210 : Value((({ Value t118208 = get(q2_56374, NM(282), SITE(79232)); equal(t118208, get(o_56372, NM(282), SITE(79233))); }) && ({ Value t118209 = get(q2_56374, NM(582), SITE(79234)); equal(t118209, get(o_56372, NM(582), SITE(79235))); }))); }); });
}
Value w8445(const Call& c) { (void)c; const Value o_56372 = c.fn->held_()[0]; return Value(f8445(c[0], o_56372)); }
// want 25039
Value w8474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56522 = c[0]; Value v_56523 = c[1]; Value st4_56524 = c[2]; Value N8_56525 = c[3]; 
bool moto2_56526 = less(N8_56525, Value(1.0), 1);
if (less(get(self, NM(975), SITE(79780)), Value((-0.2)), 1)) {
(void)({ const double t118658 = 0.0; set(self, NM(2850), Value(t118658), SITE(79781)); t118658; });
}
(void)({ const double t118659 = 99.0; set(self, NM(2652), Value(t118659), SITE(79782)); t118659; });
(void)({ const Value t118660 = null; set(self, NM(2567), t118660, SITE(79783)); t118660; });
(void)({ const bool t118661 = false; set(self, NM(976), Value(t118661), SITE(79784)); t118661; });
if (truthy(get(st4_56524, NM(879), SITE(79785)))) {
return Value(0.0);
}
if (truthy(({ const Value t118665 = ({ const Value t118662 = get(get(self, NM(579), SITE(79786)), NM(126), SITE(79787)); !truthy(t118662) ? t118662 : get(get(self, NM(579), SITE(79788)), NM(2812), SITE(79789)); }); !truthy(t118665) ? t118665 : Value(!truthy(({ const Value t118663 = get(self, NM(630), SITE(79790)); ({ const Value t118664[] = {s2_56522}; invoke(t118663, NM(2851), SITE(79791), t118664, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t118666 = false; set(self, NM(109), Value(t118666), SITE(79792)); t118666; });
return ({ const Value t118667 = get(self, NM(579), SITE(79793)); ({ const Value t118668[] = {({ const Value t118669 = get(self, NM(2804), SITE(79794)); truthy(t118669) ? t118669 : Value(0.0); }), s2_56522, v_56523, N8_56525}; invoke(t118667, NM(2362), SITE(79795), t118668, uint32_t(4)); }); });
}
}
if (less(v_56523, Value((-0.3)), 0)) {
{
(void)({ const Value t118673 = ({ const bool t118672 = less(v_56523, Value((-5.0)), 1); !t118672 ? Value(t118672) : ({ const bool t118671 = less(v_56523, add(get(self, NM(1144), SITE(79796)), Value(0.002)), 1); t118671 ? Value(t118671) : ({ const Value t118670 = get(self, NM(109), SITE(79797)); !truthy(t118670) ? t118670 : Value(less(v_56523, Value((-1.5)), 1)); }); }); }); set(self, NM(109), t118673, SITE(79798)); t118673; });
if (!truthy(get(self, NM(109), SITE(79799)))) {
return ({ const Value t118674 = get(self, NM(579), SITE(79800)); ({ const Value t118675[] = {({ const Value t118676 = get(self, NM(2804), SITE(79801)); truthy(t118676) ? t118676 : Value(0.0); }), s2_56522, v_56523, N8_56525}; invoke(t118674, NM(2362), SITE(79802), t118675, uint32_t(4)); }); });
}
}
} else {
if (truthy(({ const Value t118677 = get(self, NM(2045), SITE(79803)); !truthy(t118677) ? t118677 : Value(!less(get(self, NM(951), SITE(79804)), Value((-0.45)), 0)); }))) {
(void)({ const bool t118678 = false; set(self, NM(109), Value(t118678), SITE(79805)); t118678; });
} else {
if (truthy(({ const bool t118689 = less(v_56523, Value(0.5), 0); t118689 ? Value(t118689) : ({ const Value t118688 = ({ const bool t118681 = less(v_56523, Value(6.0), 0); !t118681 ? Value(t118681) : ({ const Value t118679 = self; ({ const Value t118680[] = {v_56523}; invoke(t118679, NM(1701), SITE(79806), t118680, uint32_t(1)); }); }); }); !truthy(t118688) ? t118688 : ({ const Value t118687 = ({ const Value t118682 = get(self, NM(109), SITE(79807)); truthy(t118682) ? t118682 : Value(less(get(self, NM(975), SITE(79808)), Value((-1.8)), 0)); }); truthy(t118687) ? t118687 : Value(less(({ const Value t118686 = ({ Value t118685 = ({ const Value t118683 = get(self, NM(2850), SITE(79809)); truthy(t118683) ? t118683 : Value(0.0); }); add(t118685, ({ const Value t118684 = get(self, NM(2804), SITE(79810)); truthy(t118684) ? t118684 : Value(0.0); })); }); set(self, NM(2850), t118686, SITE(79811)); t118686; }), Value(1.3), 1)); }); }); }))) {
(void)({ const Value t118691 = ({ const Value t118690 = get(self, NM(109), SITE(79812)); truthy(t118690) ? t118690 : Value(less(v_56523, Value(5.0), 0)); }); set(self, NM(109), t118691, SITE(79813)); t118691; });
} else {
if (less(v_56523, Value(3.5), 1)) {
(void)({ const bool t118692 = false; set(self, NM(109), Value(t118692), SITE(79814)); t118692; });
}
}
}
}
if (truthy(({ const Value t118695 = get(self, NM(109), SITE(79815)); !truthy(t118695) ? t118695 : Value(!truthy(({ const Value t118693 = get(self, NM(630), SITE(79816)); ({ const Value t118694[] = {s2_56522}; invoke(t118693, NM(2851), SITE(79817), t118694, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(951), SITE(79818)), Value(0.3), 1)) {
{
for (Walk t118696(get(self, NM(198), SITE(79819))); t118696.next();) { Value o_56534 = t118696.now();
if ((((less(get(o_56534, NM(139), SITE(79820)), Value(0.0), 1) && !truthy(get(o_56534, NM(541), SITE(79821)))) && less(get(o_56534, NM(53), SITE(79822)), Value(0.6), 0)) && ({ double t118699 = std::fabs((num(get(o_56534, NM(77), SITE(79823))) - num(s2_56522))); (t118699 < ({ double t118698 = ((num(({ Value t118697 = get(o_56534, NM(58), SITE(79824)); add(t118697, get(self, NM(58), SITE(79825))); })) / 2.0) + 2.0); (t118698 + (num(get(o_56534, NM(182), SITE(79826))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
return Value((-1.0));
}
}
if ((less(get(self, NM(951), SITE(79827)), Value((-0.35)), 0) && !truthy(({ const Value t118700 = get(self, NM(630), SITE(79828)); ({ const Value t118701[] = {s2_56522}; invoke(t118700, NM(2851), SITE(79829), t118701, uint32_t(1)); }); })))) {
{
for (Walk t118702(get(self, NM(198), SITE(79830))); t118702.next();) { Value o_56535 = t118702.now();
if (((less(get(o_56535, NM(139), SITE(79831)), Value(0.0), 1) && !truthy(get(o_56535, NM(541), SITE(79832)))) && (less(get(o_56535, NM(53), SITE(79833)), Value(0.5), 0) || equal(get(o_56535, NM(537), SITE(79834)), Value(0.0))))) {
{
double d_56536 = (num(get(o_56535, NM(77), SITE(79835))) - num(s2_56522)); double g_56537 = (std::fabs(d_56536) - (num(({ Value t118703 = get(o_56535, NM(58), SITE(79836)); add(t118703, get(self, NM(58), SITE(79837))); })) / 2.0));
if (((g_56537 < 3.0) || (((d_56536 < 0.0) && less(get(o_56535, NM(182), SITE(79838)), v_56523, 1)) && ((g_56537 / (num(get(o_56535, NM(182), SITE(79839))) - num(v_56523))) < 3.0)))) {
return Value((-1.0));
}
}
}
}
}
}
if (truthy(({ const Value t118704 = get(get(self, NM(579), SITE(79840)), NM(126), SITE(79841)); truthy(t118704) ? t118704 : get(self, NM(960), SITE(79842)); }))) {
return ({ const Value t118705 = get(self, NM(579), SITE(79843)); ({ const Value t118706[] = {({ const Value t118707 = get(self, NM(2804), SITE(79844)); truthy(t118707) ? t118707 : Value(0.0); }), s2_56522, v_56523, N8_56525}; invoke(t118705, NM(2362), SITE(79845), t118706, uint32_t(4)); }); });
}
bool need3_56527 = false; bool slip3_56528 = less(get(self, NM(951), SITE(79846)), Value(0.6), 0); double t_56529 = 99.0; Value hit2_56530 = null;
for (Walk t118708(get(self, NM(198), SITE(79847))); t118708.next();) { Value o_56538 = t118708.now();
if ((((less(get(o_56538, NM(139), SITE(79848)), Value(0.0), 1) && !truthy(get(o_56538, NM(541), SITE(79849)))) && (less(get(o_56538, NM(53), SITE(79850)), Value(0.7), 0) || ((equal(get(o_56538, NM(537), SITE(79851)), Value(0.0)) && less(get(o_56538, NM(53), SITE(79852)), Value(1.1), 0)) && less(get(o_56538, NM(77), SITE(79853)), s2_56522, 1)))) && ((equal(get(o_56538, NM(537), SITE(79854)), Value(0.0)) || less(get(o_56538, NM(53), SITE(79855)), Value(0.3), 0)) || ((less(get(o_56538, NM(53), SITE(79856)), Value(0.62), 0) && ({ Value t118709 = get(o_56538, NM(77), SITE(79857)); less(t118709, Value((num(s2_56522) - 6.0)), 1); })) && ((num(get(o_56538, NM(77), SITE(79858))) - num(s2_56522)) < 14.0))))) {
{
double half5_56539 = (num(({ Value t118710 = get(o_56538, NM(58), SITE(79859)); add(t118710, get(self, NM(58), SITE(79860))); })) / 2.0); double gap3_56540 = ((num(get(o_56538, NM(77), SITE(79861))) - num(s2_56522)) - half5_56539); double rel_56541 = ({ double t118711 = Jmax(num(v_56523), num(get(self, NM(1050), SITE(79862)))); (t118711 - num(get(o_56538, NM(182), SITE(79863)))); });
if ((gap3_56540 > 0.0)) {
{
if ((rel_56541 > 0.6)) {
{
double q2_56542 = (gap3_56540 / rel_56541);
if (less(Value((q2_56542 - 2.8)), get(self, NM(2652), SITE(79864)), 0)) {
(void)({ const double t118712 = Jmax(0.0, (q2_56542 - 2.8)); set(self, NM(2652), Value(t118712), SITE(79865)); t118712; });
}
if ((gap3_56540 < ({ double t118713 = (rel_56541 * ((less(get(self, NM(945), SITE(79866)), Value(0.0), 1) && !moto2_56526) ? 5.0 : 2.8)); Jmax(Jmax(13.0, t118713), (truthy(get(self, NM(1050), SITE(79867))) ? (5.0 + (num(v_56523) * 2.2)) : 0.0)); }))) {
{
(void)(need3_56527 = true);
(void)(slip3_56528 = false);
if ((q2_56542 < t_56529)) {
{
(void)(t_56529 = q2_56542);
(void)(hit2_56530 = o_56538);
}
}
}
}
}
} else {
if ((((rel_56541 > 0.02) && (gap3_56540 < 2.5)) || (less(get(self, NM(951), SITE(79868)), Value(0.3), 1) && (gap3_56540 < (2.0 + (num(v_56523) * 0.05)))))) {
{
(void)(need3_56527 = true);
(void)(slip3_56528 = false);
}
}
}
}
} else {
if ((gap3_56540 > ((-2.0) * half5_56539))) {
{
if ((less(get(self, NM(951), SITE(79869)), Value(0.12), 1) || less(get(o_56538, NM(53), SITE(79870)), Value((-0.25)), 0))) {
{
(void)(need3_56527 = true);
(void)(t_56529 = 0.0);
(void)(hit2_56530 = o_56538);
}
}
}
} else {
if ((less(get(self, NM(951), SITE(79871)), Value(0.3), 1) && (gap3_56540 > ((((-2.0) * half5_56539) - 2.0) - (Jmax(0.0, num(v_56523)) * 0.08))))) {
(void)(need3_56527 = true);
}
}
}
}
}
}
if (truthy(({ const bool t118714 = !moto2_56526; t118714 ? Value(t118714) : get(self, NM(109), SITE(79872)); }))) {
(void)({ const bool t118715 = false; set(self, NM(12), Value(t118715), SITE(79873)); t118715; });
}
if ((less(v_56523, Value(3.0), 1) && !less(get(self, NM(1050), SITE(79874)), Value(0.0), 1))) {
{
Value a2_56543 = ({ const Value t118716 = get(self, NM(859), SITE(79875)); ({ const Value t118717[] = {s2_56522, v_56523, N8_56525}; invoke(t118716, NM(983), SITE(79876), t118717, uint32_t(3)); }); });
if (!equal(a2_56543, null)) {
return a2_56543;
}
}
}
if ((!need3_56527 && !truthy(get(self, NM(12), SITE(79877))))) {
return Value(0.0);
}
if (truthy(({ const bool t118721 = (need3_56527 && slip3_56528); !t118721 ? Value(t118721) : ({ const bool t118720 = less(get(self, NM(951), SITE(79878)), Value(0.3), 1); t118720 ? Value(t118720) : ({ const Value t118719 = ({ const Value t118718 = hit2_56530; !truthy(t118718) ? t118718 : Value(less(get(hit2_56530, NM(53), SITE(79879)), Value((-0.25)), 0)); }); !truthy(t118719) ? t118719 : Value((t_56529 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t118722 = hit2_56530; !truthy(t118722) ? t118722 : Value(less(get(hit2_56530, NM(53), SITE(79880)), Value((-0.2)), 0)); }))) {
(void)({ Value t118725 = hit2_56530; ({ const double t118724 = Jmax(num(({ const Value t118723 = get(hit2_56530, NM(2285), SITE(79881)); truthy(t118723) ? t118723 : Value(0.0); })), 0.5); set(t118725, NM(2285), Value(t118724), SITE(79882)); t118724; }); });
}
return Value(0.42);
}
}
bool over21_56531 = less(get(self, NM(951), SITE(79883)), Value(0.75), 1); double more7_56532 = (truthy(hit2_56530) ? Jmax(0.0, (num(({ const Value t118726 = get(get(self, NM(579), SITE(79884)), NM(631), SITE(79885)); ({ const Value t118727[] = {hit2_56530, Value(1.85)}; invoke(t118726, NM(561), SITE(79886), t118727, uint32_t(2)); }); })) - 1.05)) : 0.0);
bool block7_56533 = false;
for (Walk t118728(get(self, NM(198), SITE(79887))); t118728.next();) { Value q2_56544 = t118728.now();
if (((less(get(q2_56544, NM(139), SITE(79888)), Value(0.0), 1) && !truthy(get(q2_56544, NM(541), SITE(79889)))) && ((less(get(q2_56544, NM(53), SITE(79890)), Value(0.45), 1) && less(get(q2_56544, NM(53), SITE(79891)), Value(1.5), 0)) || equal(get(q2_56544, NM(537), SITE(79892)), Value(1.0))))) {
{
double d_56545 = (num(get(q2_56544, NM(77), SITE(79893))) - num(s2_56522)); double g_56546 = (std::fabs(d_56545) - (num(({ Value t118729 = get(q2_56544, NM(58), SITE(79894)); add(t118729, get(self, NM(58), SITE(79895))); })) / 2.0)); double dv3_56547 = ((d_56545 > 0.0) ? (num(v_56523) - num(get(q2_56544, NM(182), SITE(79896)))) : (num(get(q2_56544, NM(182), SITE(79897))) - num(v_56523)));
if ((over21_56531 ? ((d_56545 > 0.0) && ((g_56546 < 0.8) || ((dv3_56547 > 0.0) && ((g_56546 / dv3_56547) < 1.5)))) : ((g_56546 < 2.5) || ((dv3_56547 > 0.0) && ((g_56546 / dv3_56547) < ((d_56545 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_56533 = true);
}
}
}
}
if ((!moto2_56526 && !over21_56531)) {
{
for (Walk t118730(get(self, NM(198), SITE(79898))); t118730.next();) { Value q2_56548 = t118730.now();
if ((((((less(get(q2_56548, NM(139), SITE(79899)), Value(0.0), 0) && !truthy(get(q2_56548, NM(541), SITE(79900)))) && less(get(q2_56548, NM(182), SITE(79901)), Value(4.0), 0)) && less(get(q2_56548, NM(53), SITE(79902)), Value((-1.45)), 1)) && ({ Value t118731 = get(q2_56548, NM(77), SITE(79903)); less(t118731, Value((num(s2_56522) - 6.0)), 1); })) && ({ double t118732 = (num(get(q2_56548, NM(77), SITE(79904))) - num(s2_56522)); (t118732 < (40.0 + (num(v_56523) * 7.0))); }))) {
(void)(block7_56533 = true);
}
}
}
}
if (truthy(({ const Value t118734 = ({ const bool t118733 = (less(get(self, NM(941), SITE(79905)), Value(0.0), 1) && !moto2_56526); !t118733 ? Value(t118733) : hit2_56530; }); !truthy(t118734) ? t118734 : Value((t_56529 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_56526 && !over21_56531) && !block7_56533) && need3_56527) && less(get(self, NM(951), SITE(79906)), Value(0.3), 0)) && !less(get(self, NM(945), SITE(79907)), Value(0.0), 1)) && !truthy(({ const Value t118735 = get(self, NM(859), SITE(79908)); ({ const Value t118736[] = {s2_56522, (less(get(self, NM(1050), SITE(79910)), v_56523, 1) ? Value((num(add(v_56523, get(self, NM(1050), SITE(79909)))) / 2.0)) : v_56523), hit2_56530, Value(t_56529)}; invoke(t118735, NM(2852), SITE(79911), t118736, uint32_t(4)); }); })))) {
{
if ((t_56529 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t118743 = ({ const Value t118742 = ({ const Value t118741 = ({ const Value t118739 = ({ const Value t118738 = ({ const bool t118737 = moto2_56526; !t118737 ? Value(t118737) : hit2_56530; }); !truthy(t118738) ? t118738 : Value(less(get(hit2_56530, NM(537), SITE(79912)), Value(0.0), 1)); }); !truthy(t118739) ? t118739 : Value(less(get(hit2_56530, NM(53), SITE(79913)), Value(0.25), 1)); }); !truthy(t118741) ? t118741 : Value(({ Value t118740 = get(hit2_56530, NM(53), SITE(79914)); less(t118740, add(get(self, NM(951), SITE(79915)), Value(0.1)), 1); })); }); !truthy(t118742) ? t118742 : Value(less(get(self, NM(951), SITE(79916)), Value(0.5), 0)); }); !truthy(t118743) ? t118743 : Value((t_56529 < (1.7 + more7_56532))); }))) {
{
(void)({ const bool t118744 = true; set(self, NM(976), Value(t118744), SITE(79917)); t118744; });
(void)({ const double t118745 = 1.0; set(hit2_56530, NM(2049), Value(t118745), SITE(79918)); t118745; });
(void)({ Value t118748 = hit2_56530; ({ const double t118747 = Jmax(num(({ const Value t118746 = get(hit2_56530, NM(2780), SITE(79919)); truthy(t118746) ? t118746 : Value(0.0); })), 0.5); set(t118748, NM(2780), Value(t118747), SITE(79920)); t118747; }); });
(void)({ const bool t118749 = true; set(hit2_56530, NM(1050), Value(t118749), SITE(79921)); t118749; });
return Value(0.0);
}
}
if (truthy(({ const Value t118751 = ({ const Value t118750 = hit2_56530; !truthy(t118750) ? t118750 : Value((less(get(self, NM(951), SITE(79922)), Value(0.6), 0) || block7_56533)); }); !truthy(t118751) ? t118751 : Value((t_56529 < (1.7 + more7_56532))); }))) {
{
(void)({ const bool t118752 = true; set(self, NM(976), Value(t118752), SITE(79923)); t118752; });
for (Walk t118753(get(self, NM(198), SITE(79924))); t118753.next();) { Value o_56549 = t118753.now();
if (((((((less(get(o_56549, NM(139), SITE(79925)), Value(0.0), 1) && !truthy(get(o_56549, NM(541), SITE(79926)))) && less(get(o_56549, NM(53), SITE(79927)), Value(0.45), 0)) && less(get(o_56549, NM(53), SITE(79928)), Value((-0.45)), 1)) && less(get(o_56549, NM(77), SITE(79929)), s2_56522, 1)) && less(v_56523, get(o_56549, NM(182), SITE(79930)), 1)) && (({ double t118756 = ({ double t118755 = (num(get(o_56549, NM(77), SITE(79931))) - num(s2_56522)); (t118755 - (num(({ Value t118754 = get(o_56549, NM(58), SITE(79932)); add(t118754, get(self, NM(58), SITE(79933))); })) / 2.0)); }); (t118756 / (num(v_56523) - num(get(o_56549, NM(182), SITE(79934))))); }) < (1.7 + more7_56532)))) {
{
(void)({ const double t118757 = (-0.5); set(o_56549, NM(2049), Value(t118757), SITE(79935)); t118757; });
(void)({ const double t118759 = Jmax(num(({ const Value t118758 = get(o_56549, NM(2780), SITE(79936)); truthy(t118758) ? t118758 : Value(0.0); })), 0.5); set(o_56549, NM(2780), Value(t118759), SITE(79937)); t118759; });
(void)({ const bool t118760 = true; set(o_56549, NM(1050), Value(t118760), SITE(79938)); t118760; });
}
}
}
}
}
if (!block7_56533) {
return ((less(N8_56525, Value(2.0), 1) && need3_56527) ? ({ const Value t118761 = self; ({ const Value t118762[] = {s2_56522, v_56523}; invoke(t118761, NM(2853), SITE(79939), t118762, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_56525, Value(2.0), 1) && less(get(self, NM(951), SITE(79940)), Value(1.4), 1))) {
return ({ const Value t118763 = self; ({ const Value t118764[] = {s2_56522, v_56523}; invoke(t118763, NM(2853), SITE(79941), t118764, uint32_t(2)); }); });
}
if (!need3_56527) {
{
if (over21_56531) {
(void)({ const bool t118765 = false; set(self, NM(12), Value(t118765), SITE(79942)); t118765; });
}
return Value(0.0);
}
}
if (truthy(({ const bool t118772 = !over21_56531; !t118772 ? Value(t118772) : ({ const bool t118771 = (t_56529 > 1.15); t118771 ? Value(t118771) : ({ const Value t118770 = ({ const bool t118766 = less(get(self, NM(1050), SITE(79943)), Value(0.0), 1); !t118766 ? Value(t118766) : hit2_56530; }); !truthy(t118770) ? t118770 : Value(({ double t118769 = ({ double t118768 = (num(get(hit2_56530, NM(77), SITE(79944))) - num(s2_56522)); (t118768 - (num(({ Value t118767 = get(hit2_56530, NM(58), SITE(79945)); add(t118767, get(self, NM(58), SITE(79946))); })) / 2.0)); }); (t118769 > (1.15 * (num(v_56523) - num(get(hit2_56530, NM(182), SITE(79947)))))); })); }); }); }))) {
return Value(0.0);
}
if (over21_56531) {
(void)({ const bool t118773 = true; set(self, NM(976), Value(t118773), SITE(79948)); t118773; });
}
if (truthy(hit2_56530)) {
{
if (less(get(hit2_56530, NM(53), SITE(79949)), Value(0.45), 0)) {
(void)({ const double t118774 = 0.8; set(hit2_56530, NM(2285), Value(t118774), SITE(79950)); t118774; });
}
(void)({ const Value t118775 = hit2_56530; set(self, NM(2567), t118775, SITE(79951)); t118775; });
for (Walk t118776(get(self, NM(198), SITE(79952))); t118776.next();) { Value o_56550 = t118776.now();
if (((((((less(get(o_56550, NM(139), SITE(79953)), Value(0.0), 1) && !truthy(get(o_56550, NM(541), SITE(79954)))) && less(get(o_56550, NM(53), SITE(79955)), Value(0.45), 0)) && equal(get(o_56550, NM(537), SITE(79956)), Value(0.0))) && less(get(o_56550, NM(77), SITE(79957)), s2_56522, 1)) && less(v_56523, get(o_56550, NM(182), SITE(79958)), 1)) && (({ double t118779 = ({ double t118778 = (num(get(o_56550, NM(77), SITE(79959))) - num(s2_56522)); (t118778 - (num(({ Value t118777 = get(o_56550, NM(58), SITE(79960)); add(t118777, get(self, NM(58), SITE(79961))); })) / 2.0)); }); (t118779 / (num(v_56523) - num(get(o_56550, NM(182), SITE(79962))))); }) < 2.6))) {
(void)({ const double t118781 = Jmax(num(({ const Value t118780 = get(o_56550, NM(2285), SITE(79963)); truthy(t118780) ? t118780 : Value(0.0); })), 0.8); set(o_56550, NM(2285), Value(t118781), SITE(79964)); t118781; });
}
}
}
}
return Value(0.42);
}
// shoulder 26195
Value w8569(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(640), {listed({Value(0.08), Value(0.2)}), G.E_1018, Value(0.06)});
}
// wai 26211
Value w8585(const Call& c) { Globals& G = *now_; (void)c;     Value t_56924 = c[0]; 
return made(SHAPE(1437), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t119979[] = {t_56924, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1015, undefined, t119979, uint32_t(4)); })))), Value((0.1 * num(({ const Value t119980[] = {t_56924, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1015, undefined, t119980, uint32_t(4)); }))))});
}
// function 27215
Value w8630(const Call& c) { (void)c;   const Value q2_56996 = c.fn->held_()[0]; const Value k_56991 = c.fn->held_()[1];  Value v_56998 = c[0]; Value i_56999 = c[1]; 
return Value(Jround(num(add(v_56998, Value(((num(element(q2_56996, i_56999)) - num(v_56998)) * num(k_56991)))))));
}
// function 30384
Value w8703(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_57319 = c.fn->held_()[0]; const Value n3_57318 = c.fn->held_()[1]; const double m3_57320 = num(c.fn->held_()[2]);  Value __57327 = c[0]; Value i_57328 = c[1]; 
return ({ const Value t120653 = self; ({ const Value t120654[] = {Value(f8702(i_57328, n3_57318, m3_57320)), side7_57319}; invoke(t120653, NM(2362), SITE(81559), t120654, uint32_t(2)); }); });
}
// grow3 30385
Value f8704(Value v2_57329, double r_57330, bool on13_57331) { 
return ({ const Value t120655 = v2_57329; ({ const Value t120656[] = {Value(function(w8705, "", 2, {Value(r_57330), v2_57329, Value(on13_57331)}, 2))}; invoke(t120655, NM(16), SITE(81560), t120656, uint32_t(1)); }); });
}
// need 30671
Value w8747(const Call& c) { Globals& G = *now_; (void)c;     Value len2_57501 = c[0]; Value t121013 = c[1]; if (t121013.undef()) t121013 = Value(1.8); Value wid_57502 = t121013; 
Value k_57503 = add(add(Value(Jround((num(len2_57501) * 5.0))), TX(220)), wid_57502);
Value n3_57504 = ({ const Value t121014 = G.need__1182; ({ const Value t121015[] = {k_57503}; invoke(t121014, NM(191), SITE(81788), t121015, uint32_t(1)); }); });
if (({ Value t121016 = n3_57504; equal(t121016, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_57504 = Value(0.3));
for (; less(n3_57504, Value(6.0), 0); (void)(n3_57504 = add(n3_57504, Value(0.1)))) {
if (!truthy(get(({ Value t121020 = made(SHAPE(1459), {Value(0.0), get(G.STOP_774, NM(879), SITE(81789)), Value(0.0), len2_57501, Value(0.0), wid_57502}); Value t121021 = get(G.YARD_1160, NM(887), SITE(81790)); f781(t121020, t121021, Value(0.0), listed({made(SHAPE(1458), {({ const Value t121018[] = {add(({ double t121019 = (num(len2_57501) / 2.0); add(Value(t121019), n3_57504); }), Value(2.2)), get(G.STOP_774, NM(879), SITE(81791)), Value(4.4), Value(1.8)}; call(G.box3_1172, undefined, t121018, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(883), SITE(81792)))) {
break;
}
} }
(void)({ const Value t121022 = G.need__1182; ({ const Value t121023[] = {k_57503, n3_57504}; invoke(t121022, NM(194), SITE(81793), t121023, uint32_t(2)); }); });
}
}
return n3_57504;
}
// function 32486
Value w8897(const Call& c) { (void)c;   Box* plan9_58150 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_58112 = c.fn->held_()[1];  Value t_58173 = c[0]; 
return ({ const Value t123350 = ({ const Value t123347 = get(plan9_58150->v, NM(198), SITE(83521)); ({ const Value t123348[] = {Value(function(w8898, "", 1, {t_58173}, 2))}; invoke(t123347, NM(55), SITE(83522), t123348, uint32_t(1)); }); }); !truthy(t123350) ? t123350 : Value(!({ Value t123349 = get(g_58112, NM(107), SITE(83523)); f779(t123349, get(t_58173, NM(107), SITE(83524)), Value((-0.1)), undefined); })); });
}
// function 37184
static Sleeper g8990(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58444 = c[0]; 
Value a2_58445 = ({ const Value t124363 = S37_58444; ({ const Value t124364[] = {TX(964), TX(730)}; invoke(t124363, NM(947), SITE(84304), t124364, uint32_t(2)); }); });
(void)({ const Value t124365 = TX(667); set(a2_58445, NM(57), t124365, SITE(84305)); t124365; });
{ double i_58446 = 0.0;
for (; (i_58446 < 7.0); (i_58446 = (i_58446 + 1.0))) {
{
(void)(co_await Each{({ const Value t124367 = a2_58445; ({ const Value t124368[] = {({ Value t124371 = get(S37_58444, NM(7), SITE(84306)); add(t124371, ({ const Value t124369 = S37_58444; ({ const Value t124370[] = {Value((-3.0)), Value(3.0)}; invoke(t124369, NM(140), SITE(84307), t124370, uint32_t(2)); }); })); }), get(S37_58444, NM(133), SITE(84308)), made(SHAPE(207), {Value(0.7)})}; invoke(t124367, NM(945), SITE(84309), t124368, uint32_t(3)); }); })});
if (truthy(({ const Value t124372 = S37_58444; ({ const Value t124373[] = {Value(0.5)}; invoke(t124372, NM(236), SITE(84310), t124373, uint32_t(1)); }); }))) {
(void)({ const Value t124374 = S37_58444; ({ const Value t124375[] = {TX(668), Value((-26.0)), a2_58445}; invoke(t124374, NM(930), SITE(84311), t124375, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t124376 = a2_58445; ({ const Value t124377[] = {TX(668), ({ const Value t124378 = S37_58444; ({ const Value t124379[] = {Value(3.0), Value(7.0)}; invoke(t124378, NM(140), SITE(84312), t124379, uint32_t(2)); }); })}; invoke(t124376, NM(949), SITE(84313), t124377, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t124380 = a2_58445; ({ const Value t124381[] = {TX(725), Value(3.0)}; invoke(t124380, NM(949), SITE(84314), t124381, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124382 = a2_58445; invoke(t124382, NM(465), SITE(84315), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8990(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8990(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// push 37226
static Sleeper g8994(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_58455 = c.fn->held_()[0]; const Value S37_58454 = c.fn->held_()[1]; const Value c2_58456 = c.fn->held_()[2]; Value x_58458 = c[0]; 
(void)({ const Value t124443 = TX(976); set(a2_58455, NM(138), t124443, SITE(84359)); t124443; });
double dir_58459 = (less(x_58458, get(a2_58455, NM(7), SITE(84360)), 0) ? (-1.0) : 1.0);
(void)({ const Value t124444 = S37_58454; ({ const Value t124445[] = {({ const Value t124446 = Value(function(w8995, "", 0, {a2_58455, c2_58456}, 0)); call(t124446, undefined, nullptr, uint32_t(0)); })}; invoke(t124444, NM(332), SITE(84361), t124445, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t124447 = a2_58455; ({ const Value t124448[] = {x_58458, get(S37_58454, NM(133), SITE(84362)), made(SHAPE(212), {Value(true), Value(0.95)})}; invoke(t124447, NM(945), SITE(84363), t124448, uint32_t(3)); }); })});
co_return undefined;
}
Value w8994(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8994(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37404
static Sleeper g9006(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_58506 = c.fn->held_()[0]; const Value X_58505 = c.fn->held_()[1]; const Value b_58503 = c.fn->held_()[2];  
double t_58507 = 0.0;
while ((t_58507 < 1.0)) {
{
(void)(t_58507 = ({ double t124806 = t_58507; (t124806 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t124808 = add(x02_58506, Value(({ double t124807 = (num(X_58505) - num(x02_58506)); (t124807 * Jmin(1.0, t_58507)); }))); set(b_58503, NM(7), t124808, SITE(84632)); t124808; });
(void)({ const double t124811 = (((({ double t124810 = (4.0 * t_58507); (t124810 * (1.0 - t_58507)); }) * 1.5) > 0.0) ? (({ double t124809 = (4.0 * t_58507); (t124809 * (1.0 - t_58507)); }) * 1.5) : 0.0); set(b_58503, NM(665), Value(t124811), SITE(84633)); t124811; });
}
}
(void)({ const double t124812 = 0.0; set(b_58503, NM(665), Value(t124812), SITE(84634)); t124812; });
co_return undefined;
}
Value w9006(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9006(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39851
Value w9237(const Call& c) { (void)c;     Value a2_59250 = c[0]; 
return ({ const Value t127960 = ({ const Value t127959 = get(a2_59250, NM(1005), SITE(87184)); !truthy(t127959) ? t127959 : Value(!truthy(get(a2_59250, NM(955), SITE(87185)))); }); !truthy(t127960) ? t127960 : Value(less(get(a2_59250, NM(133), SITE(87186)), Value(24.95), 1)); });
}
// word 41732
Value w9378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60125 = c[0]; Value far7_60126 = c[1]; 
for (Walk t129765(({ const Value t129766 = get(self, NM(818), SITE(88464)); invoke(t129766, NM(1319), SITE(88465), nullptr, uint32_t(0)); })); t129765.next();) { Value g_60127 = t129765.now();
{
double d_60128 = (({ Value t129767 = get(g_60127, NM(77), SITE(88466)); (num(t129767) - num(get(g_60127, NM(360), SITE(88467)))); }) - num(s2_60125));
if (((d_60128 < (((-num(get(g_60127, NM(360), SITE(88468)))) * 2.0) - 6.0)) || less(Value(d_60128), get(self, NM(213), SITE(88469)), 1))) {
continue;
}
Value N8_60129 = get(get(g_60127, NM(1016), SITE(88470)), NM(64), SITE(88471)); Value one9_60130 = get(get(g_60127, NM(1016), SITE(88472)), NM(629), SITE(88473));
if ((!truthy(get(g_60127, NM(130), SITE(88474))) && !truthy(get(g_60127, NM(1682), SITE(88475))))) {
{
if (truthy(({ const Value t129768 = get(g_60127, NM(488), SITE(88476)); truthy(t129768) ? t129768 : Value(less(get(g_60127, NM(147), SITE(88477)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t129770 = get(g_60127, NM(488), SITE(88478)); truthy(t129770) ? t129770 : ({ const bool t129769 = !truthy(get(g_60127, NM(130), SITE(88479))); !t129769 ? Value(t129769) : get(g_60127, NM(2053), SITE(88480)); }); }))) {
return (((d_60128 > (-4.0)) && (d_60128 < 60.0)) ? listed({TX(6919), TX(2831)}) : null);
}
if ((d_60128 < 45.0)) {
return ((std::fabs(num(get(self, NM(182), SITE(88483)))) < 2.0) ? listed({(truthy(get(g_60127, NM(1050), SITE(88481))) ? glue({N8_60129, TX(220), (truthy(one9_60130) ? TX(3048) : TX(6920)), TX(6921)}) : glue({N8_60129, TX(6922)})), TX(2831)}) : listed({glue({TX(6923), ({ const Value t129771 = N8_60129; invoke(t129771, NM(2035), SITE(88482), nullptr, uint32_t(0)); }), TX(6924)}), TX(2799)}));
}
return listed({glue({N8_60129, TX(6925), ({ const Value t129772[] = {Value(d_60128)}; call(far7_60126, undefined, t129772, uint32_t(1)); })}), ((d_60128 < ({ double t129774 = (std::fabs(num(get(self, NM(182), SITE(88484)))) * 5.0); (t129774 + (({ Value t129773 = get(self, NM(182), SITE(88485)); (num(t129773) * num(get(self, NM(182), SITE(88486)))); }) / 9.0)); })) ? TX(2799) : TX(5008))});
}
}
return null;
}
// function 41751
Value w9380(const Call& c) { (void)c;   const Value K_60131 = c.fn->held_()[0]; const double X_60134 = num(c.fn->held_()[1]); const Value g_60133 = c.fn->held_()[2];   
return f1562(K_60131, X_60134, g_60133);
}
// pizza 48134
Value w9580(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_1720;
}
// function 48239
Value w9612(const Call& c) { (void)c;     Value i_60684 = c[0]; 
return Value(equal(get(i_60684, NM(56), SITE(89079)), TX(48)));
}
// function 48301
Value w9630(const Call& c) { (void)c;     Value v_60753 = c[0]; 
return Value((1.0 - ((1.0 - num(v_60753)) * 0.8)));
}
// throwN 48355
Value w9648(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_60787 = num(c.fn->held_()[0]); const Value j_60780 = c.fn->held_()[1];  Value rate2_60831 = c[0]; Value e_60832 = c[1]; Value f3_60833 = c[2]; 
double u_60834 = (((num(rate2_60831) * G.CELL7_1522) / 100.0) * busy3_60787); Value n3_60835 = ({ const Value t131175[] = {add(Value(u_60834), ({ const Value t131176 = self; ({ const Value t131177[] = {add(Value(60.0), e_60832), j_60780}; invoke(t131176, NM(197), SITE(89281), t131177, uint32_t(2)); }); }))}; call(G.floor4_1526, undefined, t131175, uint32_t(1)); });
{ Box* i_60836 = box(Value(0.0));
for (bool t131178 = false;; t131178 = true) { if (t131178) { i_60836 = box(i_60836->v); (i_60836->v = Value((num(i_60836->v) + 1.0)));
 } if (!({ Value t131180 = i_60836->v; less(t131180, ({ const Value t131179[] = {n3_60835, Value(6.0)}; call(G.min9_1528, undefined, t131179, uint32_t(2)); }), 0); })) break;
(void)({ const Value t131181[] = {Value(function(w9649, "", 1, {e_60832, j_60780, Value(reinterpret_cast<uint64_t>(i_60836), 0), self}, 2)), i_60836->v}; call(f3_60833, undefined, t131181, uint32_t(2)); });
} }
return undefined;
}
// function 48591
Value w9689(const Call& c) { (void)c;   const Value area5_61069 = c.fn->held_()[0]; const Value k_61067 = c.fn->held_()[1];  Value p_61089 = c[0]; 
return ({ const Value t131637[] = {p_61089, ({ const Value t131638 = get(k_61067, NM(306), SITE(89383)); ({ const Value t131639[] = {Value(function(w9690, "", 2, {}, 2))}; invoke(t131638, NM(16), SITE(89384), t131639, uint32_t(1)); }); }), made(SHAPE(223), {Value(2.0)})}; call(area5_61069, undefined, t131637, uint32_t(3)); });
}
// function 49768
Value w9772(const Call& c) { (void)c;     const Value t132477 = listOf(c[0]); Value z_61743 = element(t132477, 0.0); Value gap3_61744 = element(t132477, 1.0); Value w_61745 = element(t132477, 2.0); 
return made(SHAPE(1577), {TX(7014), z_61743, gap3_61744, w_61745, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// function 49830
Value w9779(const Call& c) { (void)c;     Value a2_61761 = c[0]; Value q2_61762 = c[1]; 
return Value(double(i32(num(({ double t132511 = (num(a2_61761) * 31.0); add(Value(t132511), ({ const Value t132509 = q2_61762; ({ const Value t132510[] = {Value(0.0)}; invoke(t132509, NM(166), SITE(89511), t132510, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// put7 51573
Value f9889(Value X_62355, Value f3_62356, Value a2_62357, Value c2_62333, Value x_62331, Value m3_62332, Value at15_62339) { if (missing(a2_62357)) a2_62357 = Value(1.0); 
if (less(a2_62357, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t134593 = c2_62333; invoke(t134593, NM(31), SITE(91405), nullptr, uint32_t(0)); });
(void)({ const Value t134594 = a2_62357; set(c2_62333, NM(45), t134594, SITE(91406)); t134594; });
(void)({ const Value t134595 = c2_62333; ({ const Value t134596[] = {add(x_62331, Value((num(X_62355) * num(m3_62332)))), ({ const Value t134597[] = {X_62355}; call(at15_62339, undefined, t134597, uint32_t(1)); })}; invoke(t134595, NM(195), SITE(91407), t134596, uint32_t(2)); }); });
(void)({ const Value t134598 = c2_62333; ({ const Value t134599[] = {m3_62332, Value((-num(m3_62332)))}; invoke(t134598, NM(170), SITE(91408), t134599, uint32_t(2)); }); });
(void)({ const double t134600 = (0.9 / num(m3_62332)); set(c2_62333, NM(177), Value(t134600), SITE(91409)); t134600; });
(void)call(f3_62356, undefined, nullptr, uint32_t(0));
(void)({ const Value t134601 = c2_62333; invoke(t134601, NM(38), SITE(91410), nullptr, uint32_t(0)); });
return undefined;
}
// lying 53263
Value w10024(const Call& c) { (void)c;     Value p_63593 = c[0]; Value n3_63594 = c[1]; Value t137098 = c[2]; if (t137098.undef()) t137098 = Value(object()); Value s2_63595 = t137098; 
{ double i_63596 = 0.0;
for (; less(Value(i_63596), n3_63594, 0); (i_63596 = (i_63596 + 1.0))) {
{
double o_63597 = ((Jmod((i_63596 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t137100 = p_63593; ({ const Value t137101[] = {Value(((-0.315) + o_63597)), Value((i_63596 * 0.205)), Value(0.63), Value(0.2), ({ const Value t137102 = p_63593; ({ const Value t137103[] = {Value(0.0), Value((i_63596 * 0.205)), Value(0.0), Value(((i_63596 * 0.205) + 0.2)), listed({Value(0.0), TX(1688)}), listed({Value(0.55), TX(240)}), listed({Value(1.0), TX(7057)})}; invoke(t137102, NM(251), SITE(93466), t137103, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t137100, NM(152), SITE(93467), t137101, uint32_t(7)); }); });
{ double q2_63598 = (-4.0);
for (; (q2_63598 < 5.0); (q2_63598 = (q2_63598 + 1.0))) {
(void)({ const Value t137105 = p_63593; ({ const Value t137106[] = {listed({listed({Value(((q2_63598 * 0.066) + o_63597)), Value(((i_63596 * 0.205) + 0.035))}), listed({Value(({ double t137107 = ((q2_63598 * 0.066) + o_63597); (t137107 + (truthy(double(i32(q2_63598) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_63596 * 0.205) + 0.165))})}), TX(7058), Value(0.008)}; invoke(t137105, NM(198), SITE(93468), t137106, uint32_t(3)); }); });
} }
(void)({ const Value t137108 = p_63593; ({ const Value t137109[] = {listed({listed({Value(((-0.27) + o_63597)), Value(((i_63596 * 0.205) + 0.18))}), listed({Value((0.27 + o_63597)), Value(((i_63596 * 0.205) + 0.18))})}), TX(7059), Value(0.01)}; invoke(t137108, NM(198), SITE(93469), t137109, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 53271
Value w10026(const Call& c) { (void)c;   const Value col_63603 = c.fn->held_()[0];  Value p2_63604 = c[0]; 
(void)({ const Value t137114 = p2_63604; ({ const Value t137115[] = {TX(7060), col_63603}; invoke(t137114, NM(232), SITE(93471), t137115, uint32_t(2)); }); });
(void)({ const Value t137116 = p2_63604; ({ const Value t137117[] = {Value(0.0), Value(0.022), Value(0.009), TX(7061), Value(0.4)}; invoke(t137116, NM(137), SITE(93472), t137117, uint32_t(5)); }); });
(void)({ const Value t137118 = p2_63604; ({ const Value t137119[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(7061), Value(0.4)}; invoke(t137118, NM(137), SITE(93473), t137119, uint32_t(5)); }); });
return undefined;
}
// function 53858
Value w10093(const Call& c) { (void)c;     Value p2_63830 = c[0]; 
(void)({ const Value t137930 = p2_63830; ({ const Value t137931[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2675)}; invoke(t137930, NM(152), SITE(93918), t137931, uint32_t(5)); }); });
return undefined;
}
// rng 53894
Value w10100(const Call& c) { (void)c;     Box* s2_63842 = box(c[0]); 
return Value(function(w10101, "", 0, {Value(reinterpret_cast<uint64_t>(s2_63842), 0)}, 2));
}
// hung 54059
Value w10113(const Call& c) { (void)c;     Value p_63864 = c[0]; Value t138012 = c[1]; if (t138012.undef()) t138012 = Value(object()); Value s2_63865 = t138012; 
(void)({ const Value t138013 = p_63864; ({ const Value t138014[] = {Value(0.5), Value(0.1), Value(function(w10114, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t138013, NM(447), SITE(93954), t138014, uint32_t(6)); }); });
if (truthy(get(s2_63865, NM(2292), SITE(93955)))) {
(void)({ const Value t138015 = p_63864; ({ const Value t138016[] = {TX(7228), Value(0.0), TX(4441), Value(0.014)}; invoke(t138015, NM(232), SITE(93956), t138016, uint32_t(4)); }); });
}
(void)({ const Value t138017 = p_63864; ({ const Value t138018[] = {Value(0.0), Value(0.0), Value(function(w10115, "", 1, {s2_63865}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t138017, NM(447), SITE(93957), t138018, uint32_t(6)); }); });
return undefined;
}
// function 54873
Value w10179(const Call& c) { (void)c;     Value v_64127 = c[0]; 
return Value((num(v_64127) * 0.95));
}
// function 54892
Value w10184(const Call& c) { (void)c;   const Value f3_64150 = c.fn->held_()[0]; const Value dz_64151 = c.fn->held_()[1]; const Value PX_64147 = c.fn->held_()[2]; const Value PY_64148 = c.fn->held_()[3]; const Value H6_64158 = c.fn->held_()[4]; const Value box10_64145 = c.fn->held_()[5]; const Value right_64146 = c.fn->held_()[6]; const Value c2_64155 = c.fn->held_()[7]; const Value css12_64152 = c.fn->held_()[8]; const Value mixc17_64153 = c.fn->held_()[9]; const Value K_64144 = c.fn->held_()[10]; const Value L3_64154 = c.fn->held_()[11]; const Value WHITE33_64156 = c.fn->held_()[12]; const Value BLACK22_64157 = c.fn->held_()[13];  const Value t138610 = listOf(c[0]); Value k_64162 = element(t138610, 0.0); Value l_64163 = element(t138610, 1.0); 
return listed({Value(((num(k_64162) * 1.2) - 0.3)), Value(function(w10185, "", 0, {l_64163, f3_64150, dz_64151, PX_64147, PY_64148, H6_64158, box10_64145, right_64146, c2_64155, css12_64152, mixc17_64153, K_64144, L3_64154, WHITE33_64156, BLACK22_64157}, 2))});
}
// shape5 62589
Value w10397(const Call& c) { Globals& G = *now_; (void)c;     Value X_65514 = c[0]; Value z_65515 = c[1]; Value base10_65516 = c[2]; Value k_65517 = c[3]; Value sd_65518 = c[4]; 
Value n3_65519 = ({ const Value t141737[] = {sd_65518, add(Value(1460.0), k_65517), Value((num(X_65514) / ((num(z_65515) * 0.4) + 160.0)))}; call(G.noise_229, undefined, t141737, uint32_t(3)); }); Value g_65520 = ({ const Value t141738[] = {sd_65518, add(Value(1461.0), k_65517), Value((num(X_65514) / ((num(z_65515) * 0.1) + 40.0)))}; call(G.noise_229, undefined, t141738, uint32_t(3)); }); double off3_65521 = Jmax(0.0, (num(z_65515) - 62.0)); double a2_65522 = ((0.185 * Jmin(off3_65521, 170.0)) + ((1.4 * num(n3_65519)) * Jmin(1.0, (off3_65521 / 60.0)))); double b_65523 = ({ double t141740 = ({ double t141739 = Jmax(0.0, (num(z_65515) - 250.0)); (t141739 * (0.15 + (0.09 * num(n3_65519)))); }); (t141740 + ((0.02 * Jmin(num(z_65515), 900.0)) * num(g_65520))); });
return (less(z_65515, Value(62.0), 0) ? base10_65516 : ({ Value t141741 = add(base10_65516, Value(a2_65522)); add(t141741, Value(Jmin(b_65523, (90.0 + (40.0 * num(n3_65519)))))); }));
}
// function 62977
Value w10450(const Call& c) { Globals& G = *now_; (void)c;   const Value V4_65740 = c.fn->held_()[0]; const Value soft9_65743 = c.fn->held_()[1]; const Value low9_65741 = c.fn->held_()[2]; const Value more7_65742 = c.fn->held_()[3];  Value X_65744 = c[0]; Value z_65745 = c[1]; Value base10_65746 = c[2]; Value k_65747 = c[3]; Value sd_65748 = c[4]; Value w_65749 = c[5]; 
Value B13_65750 = ({ const Value t142346[] = {w_65749, X_65744}; call(G.far2_505, undefined, t142346, uint32_t(2)); }); double R4_65751 = (0.5 + (0.5 * num(({ const Value t142347[] = {sd_65748, add(Value(1430.0), k_65747), Value((num(X_65744) / ((num(z_65745) * 0.9) + 400.0)))}; call(G.noise_229, undefined, t142347, uint32_t(3)); })))); Value q2_65752 = ({ const Value t142348[] = {sd_65748, add(Value(1440.0), k_65747), Value((num(X_65744) / ((num(z_65745) * 0.16) + 80.0)))}; call(G.noise_229, undefined, t142348, uint32_t(3)); });
if (less(z_65745, Value(62.0), 0)) {
return Value(({ Value t142350 = add(V4_65740, Value(1.6)); Jmax(num(t142350), ({ double t142349 = (num(base10_65746) - 1.4); (t142349 + (0.3 * num(q2_65752))); })); }));
}
if (less(z_65745, Value(78.0), 0)) {
return Value((less(B13_65750, Value(90.0), 0) ? ({ Value t142351 = add(V4_65740, Value(1.4)); Jmax(num(t142351), (num(base10_65746) - 2.0)); }) : ({ Value t142352 = add(V4_65740, Value(0.9)); Jmax(num(t142352), (num(base10_65746) - 3.4)); })));
}
double d_65753 = Jmax(0.0, ((num(z_65745) - Jmax(70.0, num(B13_65750))) - 20.0)); Value up6_65754 = ({ Value t142357 = ({ Value t142356 = ({ const Value t142353[] = {Value((num(base10_65746) - 1.5)), add(V4_65740, Value(3.0)), ({ const Value t142354[] = {B13_65750, Value(80.0), Value(200.0)}; call(G.ease_227, undefined, t142354, uint32_t(3)); })}; call(G.mix3_225, undefined, t142353, uint32_t(3)); }); add(t142356, Value(({ double t142355 = (1.0 - std::exp(((-d_65753) / num(soft9_65743)))); (t142355 * num(add(low9_65741, Value((num(more7_65742) * R4_65751))))); }))); }); add(t142357, Value(((2.0 + (num(z_65745) * 0.003)) * num(q2_65752)))); });
return ({ const Value t142358[] = {Value((num(V4_65740) - 3.0)), up6_65754, ({ const Value t142359[] = {Value((num(z_65745) - num(B13_65750))), Value(((-12.0) - (num(z_65745) * 0.05))), Value((8.0 + (num(z_65745) * 0.05)))}; call(G.ease_227, undefined, t142359, uint32_t(3)); })}; call(G.mix3_225, undefined, t142358, uint32_t(3)); });
}
// near23 63008
Value w10455(const Call& c) { (void)c;     Value K_65786 = c[0]; Value z_65787 = c[1]; 
const Value t142388 = K_65786; needObject(t142388); Value css12_65788 = get(t142388, NM(248), SITE(96624)); Value mixc17_65789 = get(t142388, NM(249), SITE(96625)); Value L3_65790 = get(t142388, NM(186), SITE(96626)); double dark5_65791 = (0.5 * (1.0 - num(get(L3_65790, NM(278), SITE(96627))))); Value mat5_65792 = Value(function(w10456, "mat5", 1, {css12_65788, mixc17_65789, K_65786, z_65787, L3_65790, Value(dark5_65791)}, 2));
(void)({ const Value t142389 = Value(function(w10457, "", 1, {K_65786, mat5_65792, css12_65788, mixc17_65789, z_65787, L3_65790, Value(dark5_65791)}, 2)); set(mat5_65792, NM(277), t142389, SITE(96628)); t142389; });
return mat5_65792;
}
// species 63380
Value w10507(const Call& c) { Globals& G = *now_; (void)c;     Value r_65996 = c[0]; Value d_65997 = c[1]; Value H6_65998 = c[2]; 
return (less(r_65996, Value(0.5), 0) ? listed({TX(86), Value(8.0), Value(16.0)}) : (less(r_65996, Value(0.74), 0) ? (less(H6_65998, add(get(G.LEVEL4_2003, NM(1537), SITE(96913)), Value(110.0)), 1) ? listed({TX(109), Value(12.0), Value(22.0)}) : listed({TX(7441), Value(11.0), Value(19.0)})) : (less(r_65996, Value(0.84), 0) ? (less(H6_65998, add(get(G.LEVEL4_2003, NM(1537), SITE(96914)), Value(110.0)), 1) ? listed({TX(86), Value(7.0), Value(13.0)}) : listed({TX(110), Value(10.0), Value(16.0)})) : listed({TX(92), Value(1.2), Value(3.0)}))));
}
// snowy3 63607
Value w10524(const Call& c) { (void)c;     Value K_66017 = c[0]; 
return Value(less(get(K_66017, NM(347), SITE(96934)), Value(0.4), 1));
}
// skirack 64074
Value w10574(const Call& c) { Globals& G = *now_; (void)c;     Value K_66305 = c[0]; Value q2_66306 = c[1]; Value T5_66307 = c[2]; 
if (!truthy(({ const Value t143435[] = {K_66305}; call(G.snowy3_2045, undefined, t143435, uint32_t(1)); }))) {
return undefined;
}
Value P15_66308 = f128(K_66305, T5_66307, undefined);
(void)({ const Value t143436 = P15_66308; ({ const Value t143437[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t143436, NM(261), SITE(97324), t143437, uint32_t(3)); }); });
{ double e_66309 = 0.0;
for (; (e_66309 < 11.0); (e_66309 = (e_66309 + 1.0))) {
(void)({ const Value t143439 = P15_66308; ({ const Value t143440[] = {listed({listed({listed({Value(((-2.7) + (e_66309 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_66309 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_66309 * 0.5))), Value(1.85)})})}), ({ Value t143441 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t143441, double(i32(e_66309) & i32(3.0))); }), Value(1.6)}; invoke(t143439, NM(261), SITE(97325), t143440, uint32_t(3)); }); });
} }
if (truthy(({ const Value t143442[] = {K_66305}; call(G.out4_2043, undefined, t143442, uint32_t(1)); }))) {
(void)({ const Value t143443[] = {K_66305, q2_66306, Value(4.0), made(SHAPE(1347), {Value((-1.0)), TX(669), Value(3.0), TX(6654)})}; call(G.one3_2046, undefined, t143443, uint32_t(4)); });
}
return undefined;
}
// prickly 64658
Value w10635(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66535 = c[0]; 
Value m3_66536 = Value(array());
for (Walk t143866(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t143866.next();) { Value d_66549 = t143866.now();
(void)({ double t143868 = (num(d_66549) * 0.22); double t143869 = (num(d_66549) * 0.5); double t143870 = (0.22 + (0.06 * num(({ const Value t143867[] = {s2_66535, add(d_66549, Value(5.0))}; call(G.hash_228, undefined, t143867, uint32_t(2)); })))); f10636(t143868, 0.0, t143869, t143870, (truthy(d_66549) ? 1.0 : 2.0), m3_66536, s2_66535); });
}
return ({ const Value t143871[] = {({ const Value t143872[] = {m3_66536}; call(G.many_2085, undefined, t143872, uint32_t(1)); }), Value(0.62)}; call(G.low3_2086, undefined, t143871, uint32_t(2)); });
}
// dino 65969
Value w10746(const Call& c) { Globals& G = *now_; (void)c;     Value K_67189 = c[0]; Value q2_67190 = c[1]; Value T5_67191 = c[2]; 
Value P15_67192 = ({ const Value t145948[] = {K_67189, q2_67190, T5_67191}; call(G.straight_2116, undefined, t145948, uint32_t(3)); }); Value g_67193 = ({ const Value t145949 = T5_67191; ({ const Value t145950[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t145949, NM(176), SITE(98897), t145950, uint32_t(1)); }); }); Value d_67194 = ({ const Value t145951 = T5_67191; ({ const Value t145952[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t145951, NM(176), SITE(98898), t145952, uint32_t(1)); }); });
(void)({ const Value t145953 = T5_67191; ({ const Value t145954[] = {get(T5_67191, NM(7), SITE(98899)), get(T5_67191, NM(8), SITE(98900)), Value(5.0)}; invoke(t145953, NM(330), SITE(98901), t145954, uint32_t(3)); }); });
(void)({ const Value t145955 = P15_67192; ({ const Value t145956[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_67194}; invoke(t145955, NM(260), SITE(98902), t145956, uint32_t(2)); }); });
(void)({ const Value t145957 = P15_67192; ({ const Value t145958[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_67194}; invoke(t145957, NM(260), SITE(98903), t145958, uint32_t(2)); }); });
(void)({ const Value t145959 = P15_67192; ({ const Value t145960[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_67193}; invoke(t145959, NM(260), SITE(98904), t145960, uint32_t(2)); }); });
(void)({ const Value t145961 = P15_67192; ({ const Value t145962[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_67193}; invoke(t145961, NM(260), SITE(98905), t145962, uint32_t(2)); }); });
(void)({ const Value t145963 = P15_67192; ({ const Value t145964[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_67193}; invoke(t145963, NM(260), SITE(98906), t145964, uint32_t(2)); }); });
(void)({ const Value t145965 = P15_67192; ({ const Value t145966[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t145967 = K_67189; ({ const Value t145968[] = {G.BLACK8_2074, Value(0.9)}; invoke(t145967, NM(248), SITE(98907), t145968, uint32_t(2)); }); })}; invoke(t145965, NM(246), SITE(98908), t145966, uint32_t(4)); }); });
(void)({ const Value t145969 = P15_67192; ({ const Value t145970[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t145971 = K_67189; ({ const Value t145972[] = {G.BLACK8_2074, Value(0.4)}; invoke(t145971, NM(248), SITE(98909), t145972, uint32_t(2)); }); }), Value(0.9)}; invoke(t145969, NM(261), SITE(98910), t145970, uint32_t(3)); }); });
(void)({ const Value t145973 = P15_67192; ({ const Value t145974[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_67194}; invoke(t145973, NM(107), SITE(98911), t145974, uint32_t(5)); }); });
(void)({ const Value t145975 = P15_67192; ({ const Value t145976[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t145977 = T5_67191; ({ const Value t145978[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t145977, NM(176), SITE(98912), t145978, uint32_t(1)); }); })}; invoke(t145975, NM(107), SITE(98913), t145976, uint32_t(5)); }); });
(void)({ const Value t145979 = P15_67192; ({ const Value t145980[] = {TX(7584), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t145981 = K_67189; ({ const Value t145982[] = {G.BLACK8_2074, Value(0.8)}; invoke(t145981, NM(248), SITE(98914), t145982, uint32_t(2)); }); })}; invoke(t145979, NM(37), SITE(98915), t145980, uint32_t(5)); }); });
(void)({ const Value t145983 = K_67189; ({ const Value t145984[] = {add(get(q2_67190, NM(77), SITE(98916)), Value(7.6)), Value((num(get(q2_67190, NM(133), SITE(98917))) - 1.0)), ({ Obj* t145985 = object(3); copyInto(t145985, ({ const Value t145986 = K_67189; ({ const Value t145987[] = {get(q2_67190, NM(135), SITE(98918))}; invoke(t145986, NM(368), SITE(98919), t145987, uint32_t(1)); }); })); t145985->put(NM(138), TX(1015)); t145985->put(NM(139), Value((-1.0))); Value{t145985}; })}; invoke(t145983, NM(151), SITE(98920), t145984, uint32_t(3)); }); });
return undefined;
}
// day5 67968
Value w10881(const Call& c) { (void)c;     Value e_67707 = c[0]; 
return Value(less(get(e_67707, NM(218), SITE(99408)), Value(0.6), 0));
}
// loghill 69482
Value w11024(const Call& c) { Globals& G = *now_; (void)c;     Value K_68586 = c[0]; Value i_68587 = c[1]; Value T5_68588 = c[2]; 
Value P15_68589 = ({ const Value t149238[] = {K_68586, T5_68588, made(SHAPE(209), {Value((less(({ const Value t149239 = T5_68588; ({ const Value t149240[] = {Value(1.0)}; invoke(t149239, NM(152), SITE(100805), t149240, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t149238, uint32_t(3)); }); Value s2_68590 = get(i_68587, NM(131), SITE(100806));
(void)({ const Value t149241 = P15_68589; ({ const Value t149242[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t149243 = K_68586; ({ const Value t149244[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t149243, NM(296), SITE(100807), t149244, uint32_t(2)); }); })}; invoke(t149241, NM(260), SITE(100808), t149242, uint32_t(2)); }); });
(void)({ const Value t149245 = P15_68589; ({ const Value t149246[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t149245, NM(260), SITE(100809), t149246, uint32_t(3)); }); });
{ double e_68591 = 0.0;
for (; (e_68591 < 13.0); (e_68591 = (e_68591 + 1.0))) {
{
double a2_68592 = ({ double t149249 = ((-26.0) + (e_68591 * 4.4)); (t149249 + (2.0 * num(({ const Value t149248[] = {s2_68590, Value(e_68591)}; call(G.hash_228, undefined, t149248, uint32_t(2)); })))); }); double b_68593 = ((6.4 - (std::fabs(a2_68592) * 0.19)) * num(({ const Value t149250[] = {s2_68590, Value(e_68591), Value(1.0)}; call(G.hash_228, undefined, t149250, uint32_t(3)); }))); double len2_68594 = (2.0 + (5.0 * num(({ const Value t149251[] = {s2_68590, Value(e_68591), Value(2.0)}; call(G.hash_228, undefined, t149251, uint32_t(3)); })))); double t_68595 = (0.7 + (0.5 * num(({ const Value t149252[] = {s2_68590, Value(e_68591), Value(3.0)}; call(G.hash_228, undefined, t149252, uint32_t(3)); })))); double u_68596 = (0.3 * (num(({ const Value t149253[] = {s2_68590, Value(e_68591), Value(4.0)}; call(G.hash_228, undefined, t149253, uint32_t(3)); })) - 0.5));
(void)({ const Value t149254 = P15_68589; ({ const Value t149255[] = {Value(a2_68592), Value((b_68593 + (t_68595 / 2.0))), Value((a2_68592 + len2_68594)), Value(((b_68593 + (t_68595 / 2.0)) + (u_68596 * len2_68594))), Value(t_68595), ({ Value t149256 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t149256, Jmod(e_68591, 3.0)); })}; invoke(t149254, NM(262), SITE(100810), t149255, uint32_t(6)); }); });
(void)({ const Value t149257 = P15_68589; ({ const Value t149258[] = {Value(a2_68592), Value((b_68593 + (t_68595 / 2.0))), Value((t_68595 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t149257, NM(246), SITE(100811), t149258, uint32_t(4)); }); });
(void)({ const Value t149259 = P15_68589; ({ const Value t149260[] = {Value(a2_68592), Value((b_68593 + (t_68595 / 2.0))), Value((t_68595 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t149259, NM(246), SITE(100812), t149260, uint32_t(5)); }); });
}
} }
(void)({ const Value t149261[] = {K_68586, i_68587, Value((num(get(i_68587, NM(133), SITE(100813))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(235), {TX(665), Value(1.0)})})})}; call(G.people3_2237, undefined, t149261, uint32_t(4)); });
return undefined;
}
// umbrella3 69731
Value w11058(const Call& c) { (void)c;     Value P15_68774 = c[0]; Value a2_68775 = c[1]; Value h4_68776 = c[2]; Value w_68777 = c[3]; Value q2_68778 = c[4]; 
(void)({ const Value t149700 = P15_68774; ({ const Value t149701[] = {listed({listed({listed({a2_68775, Value(0.0)}), listed({a2_68775, h4_68776})})}), get(P15_68774, NM(254), SITE(101126)), Value(1.0)}; invoke(t149700, NM(261), SITE(101127), t149701, uint32_t(3)); }); });
(void)({ const Value t149702 = P15_68774; ({ const Value t149703[] = {listed({listed({Value((num(a2_68775) - num(w_68777))), Value((num(h4_68776) - 0.5))}), listed({Value((num(a2_68775) - (num(w_68777) * 0.5))), Value((num(h4_68776) - 0.05))}), listed({a2_68775, add(h4_68776, Value(0.15))}), listed({add(a2_68775, Value((num(w_68777) * 0.5))), Value((num(h4_68776) - 0.05))}), listed({add(a2_68775, w_68777), Value((num(h4_68776) - 0.5))})}), q2_68778}; invoke(t149702, NM(260), SITE(101128), t149703, uint32_t(2)); }); });
return undefined;
}
// yardsale 70223
Value w11115(const Call& c) { Globals& G = *now_; (void)c;     Value K_69087 = c[0]; Value q2_69088 = c[1]; Value T5_69089 = c[2]; 
Value P15_69090 = f128(K_69087, T5_69089, undefined);
(void)({ const Value t150415[] = {P15_69090, Value((-3.4)), Value(2.4)}; call(G.table5_2265, undefined, t150415, uint32_t(3)); });
(void)({ const Value t150416[] = {P15_69090, Value(0.2), Value(2.4)}; call(G.table5_2265, undefined, t150416, uint32_t(3)); });
{ double e_69091 = 0.0;
for (; (e_69091 < 9.0); (e_69091 = (e_69091 + 1.0))) {
(void)({ const Value t150418 = P15_69090; ({ const Value t150419[] = {Value(({ double t150420 = ((-3.3) + (Jmod(e_69091, 5.0) * 0.46)); (t150420 + ((e_69091 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t150421[] = {Value(e_69091), get(q2_69088, NM(135), SITE(101594))}; call(G.hash_228, undefined, t150421, uint32_t(2)); }))))), ({ Value t150422 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t150422, Jmod(e_69091, 5.0)); }), Value(false)}; invoke(t150418, NM(107), SITE(101595), t150419, uint32_t(6)); }); });
} }
(void)({ const Value t150423 = P15_69090; ({ const Value t150424[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P15_69090, NM(254), SITE(101596)), Value(1.0)}; invoke(t150423, NM(261), SITE(101597), t150424, uint32_t(3)); }); });
{ double e_69092 = 0.0;
for (; (e_69092 < 5.0); (e_69092 = (e_69092 + 1.0))) {
(void)({ const Value t150426 = P15_69090; ({ const Value t150427[] = {Value((3.6 + (e_69092 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t150428 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t150428, e_69092); }), Value(false)}; invoke(t150426, NM(107), SITE(101598), t150427, uint32_t(6)); }); });
} }
(void)({ const Value t150429[] = {P15_69090, TX(7899), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_2263, undefined, t150429, uint32_t(7)); });
if (truthy(({ const Value t150430[] = {K_69087}; call(G.out5_2254, undefined, t150430, uint32_t(1)); }))) {
{ double e_69093 = 0.0;
for (; (e_69093 < 4.0); (e_69093 = (e_69093 + 1.0))) {
(void)({ const Value t150432[] = {K_69087, q2_69088, ({ Value t150433 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t150433, e_69093); }), made(SHAPE(1651), {Value((truthy(double(i32(e_69093) & i32(1.0))) ? (-1.0) : 1.0)), ((e_69093 == 1.0) ? TX(666) : TX(65)), ((e_69093 == 3.0) ? TX(664) : ({ 0.0; undefined; }))}), Value(e_69093)}; call(G.one4_2257, undefined, t150432, uint32_t(5)); });
} }
}
return undefined;
}
// show4 71075
Value f11212(double k_69639, Value K_69620, Value c2_69624, Value x_69629, double r_69631, Value y_69630, Value i_69621, Value L3_69628, Value d_69627) { Globals& G = *now_; 
Value t_69640 = get(K_69620, NM(148), SITE(102464));
(void)({ const Value t151808 = f11213(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_69639), MISSING, K_69620, i_69621, L3_69628, d_69627); set(c2_69624, NM(25), t151808, SITE(102465)); t151808; });
(void)({ const Value t151809 = c2_69624; ({ const Value t151810[] = {Value((num(x_69629) - r_69631)), Value((num(y_69630) - r_69631)), Value((2.0 * r_69631)), Value((2.0 * r_69631))}; invoke(t151809, NM(44), SITE(102466), t151810, uint32_t(4)); }); });
if ((k_69639 == 0.0)) {
{ double e_69641 = 0.0;
for (; (e_69641 < 16.0); (e_69641 = (e_69641 + 1.0))) {
{
double lon_69642 = ({ double t151814 = ({ Value t151813 = ({ const Value t151812[] = {Value(e_69641), Value(1.0)}; call(G.hash_228, undefined, t151812, uint32_t(2)); }); (num(t151813) * G.TAU7_420); }); (t151814 + (num(t_69640) * 0.16)); }); double lat2_69643 = ((num(({ const Value t151815[] = {Value(e_69641), Value(2.0)}; call(G.hash_228, undefined, t151815, uint32_t(2)); })) - 0.5) * 2.0); double s2_69644 = std::sin(lon_69642); double z_69645 = std::cos(lon_69642);
if ((z_69645 < 0.0)) {
continue;
}
double w_69646 = (r_69631 * (0.16 + (0.24 * num(({ const Value t151816[] = {Value(e_69641), Value(3.0)}; call(G.hash_228, undefined, t151816, uint32_t(2)); })))));
(void)({ const Value t151817 = c2_69624; invoke(t151817, NM(174), SITE(102467), nullptr, uint32_t(0)); });
{ double q2_69647 = 0.0;
for (; (q2_69647 < 14.0); (q2_69647 = (q2_69647 + 1.0))) {
{
double a2_69648 = ({ double t151819 = (q2_69647 / 14.0); (t151819 * G.TAU7_420); }); double rr2_69649 = ({ double t151820 = (1.0 + (0.3 * std::sin(((a2_69648 * 3.0) + e_69641)))); (t151820 + (0.16 * std::sin(((a2_69648 * 5.0) + (e_69641 * 2.0))))); });
(void)({ const Value t151821 = c2_69624; ({ const Value t151822[] = {add(add(x_69629, Value(((r_69631 * s2_69644) * std::cos(lat2_69643)))), Value((((std::cos(a2_69648) * w_69646) * rr2_69649) * Jmax(0.1, z_69645)))), Value(((num(y_69630) - (r_69631 * std::sin(lat2_69643))) + (((std::sin(a2_69648) * w_69646) * 0.7) * rr2_69649)))}; invoke(t151821, NM(180), SITE(102468), t151822, uint32_t(2)); }); });
}
} }
(void)({ const Value t151823 = c2_69624; invoke(t151823, NM(179), SITE(102469), nullptr, uint32_t(0)); });
(void)({ const Value t151825 = f11213(((Jmod(e_69641, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t151824 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t151824, Jmod(e_69641, 3.0)); })), (0.5 + (0.5 * z_69645)), K_69620, i_69621, L3_69628, d_69627); set(c2_69624, NM(25), t151825, SITE(102470)); t151825; });
(void)({ const Value t151826 = c2_69624; invoke(t151826, NM(176), SITE(102471), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_69639 == 1.0)) {
{ double e_69650 = 0.0;
for (; (e_69650 < 26.0); (e_69650 = (e_69650 + 1.0))) {
{
double a2_69651 = ({ Value t151829 = ({ const Value t151828[] = {Value(e_69650), Value(5.0)}; call(G.hash_228, undefined, t151828, uint32_t(2)); }); (num(t151829) * G.TAU7_420); }); double q2_69652 = (std::sqrt(num(({ const Value t151830[] = {Value(e_69650), Value(6.0)}; call(G.hash_228, undefined, t151830, uint32_t(2)); }))) * 0.94); double w_69653 = (r_69631 * (0.04 + (0.13 * Jpow(num(({ const Value t151831[] = {Value(e_69650), Value(7.0)}; call(G.hash_228, undefined, t151831, uint32_t(2)); })), 2.0)))); double sq_69654 = std::sqrt((1.0 - ((q2_69652 * q2_69652) * 0.9)));
(void)({ const Value t151832 = c2_69624; invoke(t151832, NM(31), SITE(102472), nullptr, uint32_t(0)); });
(void)({ const Value t151833 = c2_69624; ({ const Value t151834[] = {add(x_69629, Value(((std::cos(a2_69651) * q2_69652) * r_69631))), add(y_69630, Value(((std::sin(a2_69651) * q2_69652) * r_69631)))}; invoke(t151833, NM(195), SITE(102473), t151834, uint32_t(2)); }); });
(void)({ const Value t151835 = c2_69624; ({ const Value t151836[] = {Value(a2_69651)}; invoke(t151835, NM(583), SITE(102474), t151836, uint32_t(1)); }); });
(void)({ const Value t151837 = c2_69624; invoke(t151837, NM(174), SITE(102475), nullptr, uint32_t(0)); });
(void)({ const Value t151838 = c2_69624; ({ const Value t151839[] = {Value(0.0), Value(0.0), Value((w_69653 * sq_69654)), Value(w_69653), Value(0.0), Value(0.0), Value(G.TAU7_420)}; invoke(t151838, NM(175), SITE(102476), t151839, uint32_t(7)); }); });
(void)({ const Value t151840 = f11213((truthy(Jmod(e_69650, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K_69620, i_69621, L3_69628, d_69627); set(c2_69624, NM(25), t151840, SITE(102477)); t151840; });
(void)({ const Value t151841 = c2_69624; invoke(t151841, NM(176), SITE(102478), nullptr, uint32_t(0)); });
(void)({ const Value t151842 = c2_69624; invoke(t151842, NM(174), SITE(102479), nullptr, uint32_t(0)); });
(void)({ const Value t151843 = c2_69624; ({ const Value t151844[] = {Value(((-w_69653) * 0.12)), Value(((-w_69653) * 0.1)), Value(((w_69653 * sq_69654) * 0.8)), Value((w_69653 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU7_420)}; invoke(t151843, NM(175), SITE(102480), t151844, uint32_t(7)); }); });
(void)({ const Value t151845 = f11213(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K_69620, i_69621, L3_69628, d_69627); set(c2_69624, NM(25), t151845, SITE(102481)); t151845; });
(void)({ const Value t151846 = c2_69624; invoke(t151846, NM(176), SITE(102482), nullptr, uint32_t(0)); });
(void)({ const Value t151847 = c2_69624; invoke(t151847, NM(38), SITE(102483), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_69639 == 2.0)) {
{ double j_69655 = 3.0;
for (; (j_69655 > 0.0); (j_69655 = (j_69655 - 1.0))) {
{ double e_69656 = 0.0;
for (; (e_69656 < 9.0); (e_69656 = (e_69656 + 1.0))) {
{
double a2_69657 = ({ double t151852 = ({ double t151851 = ({ double t151850 = (e_69656 / 9.0); (t151850 * G.TAU7_420); }); (t151851 + (j_69655 * 0.35)); }); (t151852 + (num(t_69640) * 0.05)); }); double w_69658 = ({ double t151854 = (r_69631 * (0.24 + (0.17 * j_69655))); (t151854 * (1.0 + (0.05 * std::sin(({ double t151853 = (num(t_69640) * 0.7); (t151853 + j_69655); }))))); });
(void)({ const Value t151855 = c2_69624; invoke(t151855, NM(174), SITE(102484), nullptr, uint32_t(0)); });
(void)({ const Value t151856 = c2_69624; ({ const Value t151857[] = {x_69629, Value((num(y_69630) - (r_69631 * 0.1)))}; invoke(t151856, NM(181), SITE(102485), t151857, uint32_t(2)); }); });
(void)({ const Value t151858 = c2_69624; ({ const Value t151859[] = {add(x_69629, Value(((std::cos((a2_69657 - 0.42)) * w_69658) * 1.2))), Value(((num(y_69630) - (r_69631 * 0.1)) + ((std::sin((a2_69657 - 0.42)) * w_69658) * 1.2))), add(x_69629, Value(((std::cos(a2_69657) * w_69658) * 1.5))), Value(((num(y_69630) - (r_69631 * 0.1)) + ((std::sin(a2_69657) * w_69658) * 1.5)))}; invoke(t151858, NM(227), SITE(102486), t151859, uint32_t(4)); }); });
(void)({ const Value t151860 = c2_69624; ({ const Value t151861[] = {add(x_69629, Value(((std::cos((a2_69657 + 0.42)) * w_69658) * 1.2))), Value(((num(y_69630) - (r_69631 * 0.1)) + ((std::sin((a2_69657 + 0.42)) * w_69658) * 1.2))), x_69629, Value((num(y_69630) - (r_69631 * 0.1)))}; invoke(t151860, NM(227), SITE(102487), t151861, uint32_t(4)); }); });
(void)({ const Value t151863 = f11213(({ Value t151862 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t151862, (j_69655 - 1.0)); }), 0.92, K_69620, i_69621, L3_69628, d_69627); set(c2_69624, NM(25), t151863, SITE(102488)); t151863; });
(void)({ const Value t151864 = c2_69624; invoke(t151864, NM(176), SITE(102489), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_69639 == 3.0)) {
{ double e_69659 = 0.0;
for (; (e_69659 < 9.0); (e_69659 = (e_69659 + 1.0))) {
{
(void)({ const Value t151866 = c2_69624; invoke(t151866, NM(174), SITE(102490), nullptr, uint32_t(0)); });
double b_69660 = ({ double t151867 = (num(y_69630) - (r_69631 * 0.8)); (t151867 + ((e_69659 * r_69631) * 0.2)); });
(void)({ const Value t151868 = c2_69624; ({ const Value t151869[] = {Value((num(x_69629) - r_69631)), add(y_69630, Value(r_69631))}; invoke(t151868, NM(181), SITE(102491), t151869, uint32_t(2)); }); });
{ double q2_69661 = 0.0;
for (; (q2_69661 <= 16.0); (q2_69661 = (q2_69661 + 1.0))) {
{
double v_69662 = (((q2_69661 / 16.0) * 2.0) - 1.0);
(void)({ const Value t151871 = c2_69624; ({ const Value t151872[] = {add(x_69629, Value((v_69662 * r_69631))), Value(((b_69660 + (r_69631 * ({ double t151875 = (0.06 * std::sin(({ double t151873 = ((v_69662 * 5.0) + (num(t_69640) * 0.8)); (t151873 + (e_69659 * 1.3)); }))); (t151875 + (0.03 * std::sin(({ double t151874 = ((v_69662 * 11.0) - (num(t_69640) * 0.6)); (t151874 + e_69659); })))); }))) + (((v_69662 * v_69662) * r_69631) * 0.08)))}; invoke(t151871, NM(180), SITE(102492), t151872, uint32_t(2)); }); });
}
} }
(void)({ const Value t151876 = c2_69624; ({ const Value t151877[] = {add(x_69629, Value(r_69631)), add(y_69630, Value(r_69631))}; invoke(t151876, NM(180), SITE(102493), t151877, uint32_t(2)); }); });
(void)({ const Value t151878 = c2_69624; invoke(t151878, NM(179), SITE(102494), nullptr, uint32_t(0)); });
(void)({ const Value t151881 = f11213(({ const Value t151879 = K_69620; ({ const Value t151880[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_69659 / 9.0))}; invoke(t151879, NM(249), SITE(102495), t151880, uint32_t(3)); }); }), 0.62, K_69620, i_69621, L3_69628, d_69627); set(c2_69624, NM(25), t151881, SITE(102496)); t151881; });
(void)({ const Value t151882 = c2_69624; invoke(t151882, NM(176), SITE(102497), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_69639 == 4.0)) {
{
(void)({ const double t151883 = Jmax(1.2, (r_69631 * 0.02)); set(c2_69624, NM(177), Value(t151883), SITE(102498)); t151883; });
{ double e_69663 = 0.0;
for (; (e_69663 < 12.0); (e_69663 = (e_69663 + 1.0))) {
{
double v_69664 = (Jmod(({ double t151885 = e_69663; (t151885 + (num(t_69640) * 0.12)); }), 12.0) / 12.0); double a2_69665 = std::cos((v_69664 * M_PI));
(void)({ const Value t151886 = c2_69624; invoke(t151886, NM(174), SITE(102499), nullptr, uint32_t(0)); });
(void)({ const Value t151887 = c2_69624; ({ const Value t151888[] = {x_69629, y_69630, Value((std::fabs(a2_69665) * r_69631)), Value(r_69631), Value(0.0), Value(((a2_69665 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_69665 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t151887, NM(175), SITE(102500), t151888, uint32_t(7)); }); });
(void)({ const Value t151890 = f11213(({ const Value t151889[] = {K_69620, Value(Jmod(e_69663, 7.0)), Value(18.0)}; call(G.hue2_2165, undefined, t151889, uint32_t(3)); }), 0.95, K_69620, i_69621, L3_69628, d_69627); set(c2_69624, NM(173), t151890, SITE(102501)); t151890; });
(void)({ const Value t151891 = c2_69624; invoke(t151891, NM(178), SITE(102502), nullptr, uint32_t(0)); });
}
} }
{ double e_69666 = (-4.0);
for (; (e_69666 <= 4.0); (e_69666 = (e_69666 + 1.0))) {
{
double q2_69667 = (std::sqrt((1.0 - Jpow((e_69666 / 5.0), 2.0))) * r_69631);
(void)({ const Value t151893 = c2_69624; invoke(t151893, NM(174), SITE(102503), nullptr, uint32_t(0)); });
(void)({ const Value t151894 = c2_69624; ({ const Value t151895[] = {Value((num(x_69629) - q2_69667)), Value((num(y_69630) - ((e_69666 / 5.0) * r_69631)))}; invoke(t151894, NM(181), SITE(102504), t151895, uint32_t(2)); }); });
(void)({ const Value t151896 = c2_69624; ({ const Value t151897[] = {add(x_69629, Value(q2_69667)), Value((num(y_69630) - ((e_69666 / 5.0) * r_69631)))}; invoke(t151896, NM(180), SITE(102505), t151897, uint32_t(2)); }); });
(void)({ const Value t151898 = f11213(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K_69620, i_69621, L3_69628, d_69627); set(c2_69624, NM(173), t151898, SITE(102506)); t151898; });
(void)({ const Value t151899 = c2_69624; invoke(t151899, NM(178), SITE(102507), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_69668 = 0.0;
for (; (e_69668 < 60.0); (e_69668 = (e_69668 + 1.0))) {
{
Value q2_69669 = f60(t_69640, 0.05, e_69668, Value(60.0), undefined); Value X_69670 = ({ Value t151902 = add(x_69629, Value((((num(({ const Value t151901[] = {Value(e_69668), Value(8.0)}; call(G.hash_228, undefined, t151901, uint32_t(2)); })) * 2.0) - 1.0) * r_69631))); add(t151902, Value((9.0 * std::sin(num(add(t_69640, Value(e_69668))))))); }); double Y_69671 = ({ double t151903 = (num(y_69630) - r_69631); (t151903 + ((num(q2_69669) * 2.0) * r_69631)); }); double w_69672 = (r_69631 * (0.05 + (0.06 * num(({ const Value t151904[] = {Value(e_69668), Value(9.0)}; call(G.hash_228, undefined, t151904, uint32_t(2)); })))));
(void)({ const Value t151905 = c2_69624; invoke(t151905, NM(31), SITE(102508), nullptr, uint32_t(0)); });
(void)({ const Value t151906 = c2_69624; ({ const Value t151907[] = {X_69670, Value(Y_69671)}; invoke(t151906, NM(195), SITE(102509), t151907, uint32_t(2)); }); });
(void)({ const Value t151908 = c2_69624; ({ const Value t151909[] = {Value(({ double t151910 = (num(t_69640) * 0.5); (t151910 + e_69668); }))}; invoke(t151908, NM(583), SITE(102510), t151909, uint32_t(1)); }); });
(void)({ const Value t151911 = c2_69624; invoke(t151911, NM(174), SITE(102511), nullptr, uint32_t(0)); });
(void)({ const Value t151912 = c2_69624; ({ const Value t151913[] = {Value(0.0), Value(0.0), Value(w_69672), Value((w_69672 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU7_420)}; invoke(t151912, NM(175), SITE(102512), t151913, uint32_t(7)); }); });
(void)({ const Value t151917 = ({ Value t151916 = ({ Value t151914 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t151914, double(i32(e_69668) & i32(3.0))); }); f11213(t151916, (0.95 * ({ double t151915 = (num(q2_69669) * 6.0); Jmin(Jmin(1.0, t151915), ((1.0 - num(q2_69669)) * 6.0)); })), K_69620, i_69621, L3_69628, d_69627); }); set(c2_69624, NM(25), t151917, SITE(102513)); t151917; });
(void)({ const Value t151918 = c2_69624; invoke(t151918, NM(176), SITE(102514), nullptr, uint32_t(0)); });
(void)({ const Value t151919 = c2_69624; invoke(t151919, NM(38), SITE(102515), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// sh3 71028
Value f11213(Value q2_69673, double al_69674, Value K_69620, Value i_69621, Value L3_69628, Value d_69627) { if (missing(al_69674)) al_69674 = 1.0; 
return ({ const Value t151920 = K_69620; ({ const Value t151921[] = {({ const Value t151922 = K_69620; ({ const Value t151923[] = {({ const Value t151924 = K_69620; ({ const Value t151925[] = {({ const Value t151926 = K_69620; ({ const Value t151927[] = {get(i_69621, NM(133), SITE(102516)), ({ const Value t151928 = L3_69628; ({ const Value t151929[] = {q2_69673}; invoke(t151928, NM(282), SITE(102517), t151929, uint32_t(1)); }); })}; invoke(t151926, NM(299), SITE(102518), t151927, uint32_t(2)); }); }), get(L3_69628, NM(78), SITE(102519)), Value(0.1)}; invoke(t151924, NM(249), SITE(102520), t151925, uint32_t(3)); }); }), q2_69673, Value((0.35 + (0.65 * num(d_69627))))}; invoke(t151922, NM(249), SITE(102521), t151923, uint32_t(3)); }); }), Value(al_69674)}; invoke(t151920, NM(248), SITE(102522), t151921, uint32_t(2)); }); });
}
// h4 71494
Value f11247(double q2_69910, Value i_69891, Box* e_69902, Value z_69897) { Globals& G = *now_; 
return ({ const Value t152647[] = {get(i_69891, NM(131), SITE(102937)), e_69902->v, add(Value(q2_69910), z_69897)}; call(G.hash_228, undefined, t152647, uint32_t(3)); });
}
// h4 71502
Value f11248(double q2_69915, Value i_69891, Box* e_69911, Value z_69897) { Globals& G = *now_; 
return ({ const Value t152648[] = {get(i_69891, NM(131), SITE(102938)), e_69911->v, add(add(Value(q2_69915), z_69897), Value(40.0))}; call(G.hash_228, undefined, t152648, uint32_t(3)); });
}
// set6 72230
Value w11278(const Call& c) { (void)c;     Value n3_70005 = c[0]; Value f3_70006 = c[1]; 
return ({ const Value t152790 = global(NM(169), SITE(103048)); ({ const Value t152791[] = {made(SHAPE(12), {n3_70005}), Value(function(w11279, "", 2, {f3_70006}, 2))}; invoke(t152790, NM(125), SITE(103049), t152791, uint32_t(2)); }); });
}
// gum 72330
Value w11296(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70133 = c[0]; 
Value L3_70135 = Value(array()); Value W9_70136 = listed({({ const Value t152941[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_2308, undefined, t152941, uint32_t(6)); }), ({ const Value t152942[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_2308, undefined, t152942, uint32_t(6)); })});
{ double i_70138 = 0.0;
for (; (i_70138 < 7.0); (i_70138 = (i_70138 + 1.0))) {
{
double y_70139 = (0.42 + (i_70138 * 0.08)); double d_70140 = (truthy(double(i32(i_70138) & i32(1.0))) ? 1.0 : (-1.0)); double x_70141 = ({ double t152944 = (d_70140 * (0.1 + (0.1 * num(f11297(i_70138, s2_70133))))); (t152944 * (1.0 - (i_70138 * 0.06))); });
(void)({ const Value t152945 = W9_70136; ({ const Value t152946[] = {({ const Value t152947[] = {Value(0.02), Value((y_70139 - 0.08)), Value(x_70141), Value(y_70139), Value(0.009), Value(0.004)}; call(G.stick2_2308, undefined, t152947, uint32_t(6)); })}; invoke(t152945, NM(2), SITE(103083), t152946, uint32_t(1)); }); });
(void)({ const Value t152948 = L3_70135; ({ const Value t152949[] = {({ const Value t152950[] = {Value(({ double t152951 = (num(s2_70133) * 5.0); (t152951 + i_70138); })), Value(x_70141), Value((y_70139 + 0.03)), Value((0.11 + (0.05 * num(f11297((20.0 + i_70138), s2_70133))))), Value((0.07 + (0.03 * num(f11297((30.0 + i_70138), s2_70133))))), Value(10.0), Value(0.2)}; call(G.lobe_2309, undefined, t152950, uint32_t(7)); })}; invoke(t152948, NM(2), SITE(103084), t152949, uint32_t(1)); }); });
}
} }
(void)({ const Value t152952 = L3_70135; ({ const Value t152953[] = {({ const Value t152954[] = {Value(((num(s2_70133) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_2309, undefined, t152954, uint32_t(7)); })}; invoke(t152952, NM(2), SITE(103085), t152953, uint32_t(1)); }); });
return ({ const Value t152955[] = {({ const Value t152956[] = {L3_70135, W9_70136}; call(G.many2_2307, undefined, t152956, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2311, undefined, t152955, uint32_t(2)); });
}
// fig 72443
Value w11321(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153075[] = {Value(5.0), Value(function(w11322, "", 1, {}, 2))}; call(G.set6_2306, undefined, t153075, uint32_t(2)); });
}
// goats 73039
Value w11423(const Call& c) { Globals& G = *now_; (void)c;     Value K_70637 = c[0]; Value q2_70638 = c[1]; Value T5_70639 = c[2]; 
(void)({ const Value t153834 = K_70637; ({ const Value t153835[] = {q2_70638, TX(739), made(SHAPE(1296), {({ const Value t153836[] = {T5_70639, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2351, undefined, t153836, uint32_t(4)); }), Value(11.0)})}; invoke(t153834, NM(1473), SITE(103550), t153835, uint32_t(3)); }); });
if (less(({ const Value t153837 = T5_70639; ({ const Value t153838[] = {Value(5.0)}; invoke(t153837, NM(152), SITE(103551), t153838, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t153839[] = {K_70637, ({ const Value t153840[] = {K_70637, get(q2_70638, NM(135), SITE(103552)), Value((-0.6))}; call(G.day10_2333, undefined, t153840, uint32_t(3)); }), Value(function(w11424, "", 0, {K_70637, q2_70638}, 2))}; call(G.show_2335, undefined, t153839, uint32_t(3)); });
}
return undefined;
}
// kraal 73469
Value w11476(const Call& c) { Globals& G = *now_; (void)c;     Value K_70932 = c[0]; Value i_70933 = c[1]; Value T5_70934 = c[2]; 
if (!truthy(({ const Value t154701[] = {K_70932, i_70933, Value((-46.0)), Value(46.0)}; call(G.wide2_2371, undefined, t154701, uint32_t(4)); }))) {
return undefined;
}
double n3_70935 = (3.0 + double(i32((num(({ const Value t154702 = T5_70934; ({ const Value t154703[] = {Value(1.0)}; invoke(t154702, NM(152), SITE(104099), t154703, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit7_70936 = ({ const Value t154704[] = {K_70932}; call(G.lampOn2_2368, undefined, t154704, uint32_t(1)); }); Value wall5_70937 = ({ Value t154707 = G.CLAY3_2342; element(t154707, double(i32((num(({ const Value t154705 = T5_70934; ({ const Value t154706[] = {Value(2.0)}; invoke(t154705, NM(152), SITE(104100), t154706, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_70938 = (equal(get(get(K_70932, NM(145), SITE(104101)), NM(393), SITE(104102)), TX(8066)) || equal(get(K_70932, NM(390), SITE(104103)), TX(8066)));
{
double x_70944 = (f11477((n3_70935 - 1.0), n3_70935, T5_70934) + 15.0); Value P15_70945 = ({ const Value t154708[] = {K_70932, i_70933, T5_70934, Value(x_70944)}; call(G.at6_2370, undefined, t154708, uint32_t(4)); }); Value R4_70946 = ({ Value t154709 = get(T5_70934, NM(255), SITE(104104)); f2706(K_70932, P15_70945, t154709, 0.0, 8.5, get(i_70933, NM(131), SITE(104105))); });
(void)({ const Value t154710 = R4_70946; invoke(t154710, NM(562), SITE(104106), nullptr, uint32_t(0)); });
{ double j_70947 = 0.0;
for (; (j_70947 < 4.0); (j_70947 = (j_70947 + 1.0))) {
(void)({ const Value t154712 = K_70932; ({ const Value t154713[] = {(home2_70938 ? TX(1212) : (less(({ const Value t154714 = T5_70934; ({ const Value t154715[] = {Value(9.0)}; invoke(t154714, NM(152), SITE(104107), t154715, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1212) : TX(739))), Value(({ double t154716 = (num(add(get(i_70933, NM(77), SITE(104108)), Value(x_70944))) - 5.0); (t154716 + (j_70947 * 3.2)); })), get(i_70933, NM(133), SITE(104109)), made(SHAPE(1791), {Value((truthy(double(i32(j_70947) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t154717 = get(K_70932, NM(148), SITE(104110)); add(t154717, Value(j_70947)); }), Value(((j_70947 == 2.0) ? 0.8 : 0.1)), TX(8067), Value(double(i32(j_70947) & i32(3.0)))})}; invoke(t154712, NM(973), SITE(104111), t154713, uint32_t(4)); }); });
} }
(void)({ const Value t154718 = R4_70946; invoke(t154718, NM(376), SITE(104112), nullptr, uint32_t(0)); });
}
{ double e_70948 = 0.0;
for (; (e_70948 < n3_70935); (e_70948 = (e_70948 + 1.0))) {
{
Value P15_70949 = ({ const Value t154720[] = {K_70932, i_70933, T5_70934, Value(f11477(e_70948, n3_70935, T5_70934))}; call(G.at6_2370, undefined, t154720, uint32_t(4)); });
if (truthy(({ const bool t154723 = less(({ const Value t154721 = T5_70934; ({ const Value t154722[] = {Value((40.0 + e_70948))}; invoke(t154721, NM(152), SITE(104113), t154722, uint32_t(1)); }); }), Value(0.24), 0); !t154723 ? Value(t154723) : Value(e_70948); }))) { (void)({ const Value t154724[] = {K_70932, P15_70949, get(T5_70934, NM(255), SITE(104114)), ({ Value t154725 = get(i_70933, NM(131), SITE(104115)); add(t154725, Value(e_70948)); }), made(SHAPE(463), {Value((-3.0)), Value(6.2), lit7_70936, Value(false)})}; call(G.tinhouse_6582, undefined, t154724, uint32_t(5)); });
 } else { (void)({ const Value t154726[] = {K_70932, P15_70949, get(T5_70934, NM(255), SITE(104116)), ({ Value t154727 = get(i_70933, NM(131), SITE(104117)); add(t154727, Value((e_70948 * 3.0))); }), made(SHAPE(1792), {Value((2.1 + (0.7 * num(({ const Value t154728 = T5_70934; ({ const Value t154729[] = {Value((50.0 + e_70948))}; invoke(t154728, NM(152), SITE(104118), t154729, uint32_t(1)); }); }))))), (less(({ const Value t154730 = T5_70934; ({ const Value t154731[] = {Value((60.0 + e_70948))}; invoke(t154730, NM(152), SITE(104119), t154731, uint32_t(1)); }); }), Value(0.6), 0) ? wall5_70937 : ({ 0.0; undefined; })), lit7_70936})}; call(G.rondavel_6581, undefined, t154726, uint32_t(5)); });
 }
}
} }
Value Q4_70940 = ({ const Value t154732[] = {K_70932, i_70933, T5_70934, Value((f11477(0.0, n3_70935, T5_70934) - 6.0))}; call(G.at6_2370, undefined, t154732, uint32_t(4)); });
if (less(({ const Value t154733 = T5_70934; ({ const Value t154734[] = {Value(3.0)}; invoke(t154733, NM(152), SITE(104120), t154734, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2705(K_70932, Q4_70940, get(T5_70934, NM(255), SITE(104121)), 0.0, MISSING);
} else {
(void)({ double t154736 = (num(({ Value t154735 = get(i_70933, NM(77), SITE(104122)); add(t154735, Value(f11477(0.0, n3_70935, T5_70934))); })) - 7.0); Value t154737 = get(i_70933, NM(133), SITE(104123)); Value t154738 = get(i_70933, NM(131), SITE(104124)); f2711(K_70932, TX(8068), Value(t154736), t154737, Value(7.0), t154738, get(T5_70934, NM(255), SITE(104125)), undefined, undefined); });
}
Value W9_70941 = ({ const Value t154739[] = {K_70932, i_70933, T5_70934, Value((f11477(1.0, n3_70935, T5_70934) - 3.6))}; call(G.at6_2370, undefined, t154739, uint32_t(4)); });
(void)({ const Value t154740[] = {K_70932, ({ const Value t154741[] = {K_70932, get(i_70933, NM(131), SITE(104126)), Value(0.0)}; call(G.day10_2333, undefined, t154741, uint32_t(3)); }), Value(function(w11478, "", 0, {W9_70941, T5_70934, i_70933}, 2))}; call(G.show_2335, undefined, t154740, uint32_t(3)); });
Value nite_70942 = ({ const Value t154742[] = {K_70932, get(i_70933, NM(131), SITE(104127))}; call(G.lamp4_2334, undefined, t154742, uint32_t(2)); });
(void)({ const Value t154743[] = {K_70932, nite_70942, Value(function(w11479, "", 0, {K_70932, i_70933, T5_70934, Value(n3_70935)}, 2))}; call(G.show_2335, undefined, t154743, uint32_t(3)); });
(void)({ const Value t154744[] = {K_70932, Value((1.0 - num(nite_70942))), Value(function(w11480, "", 0, {K_70932, i_70933, Value(n3_70935), T5_70934}, 2))}; call(G.show_2335, undefined, t154744, uint32_t(3)); });
return undefined;
}
// mat5 74563
Value f11555(Value q2_71400, Value K_71386, Value T5_71389) { 
return ({ const Value t156356 = K_71386; ({ const Value t156357[] = {({ const Value t156358 = T5_71389; ({ const Value t156359[] = {q2_71400}; invoke(t156358, NM(663), SITE(105229), t156359, uint32_t(1)); }); })}; invoke(t156356, NM(248), SITE(105230), t156357, uint32_t(1)); }); });
}
// goats 74945
Value w11614(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71589 = c[0]; 
const Value t156802 = S37_71589; needObject(t156802); Value P15_71590 = get(t156802, NM(663), SITE(105503)); Value mat5_71591 = get(t156802, NM(255), SITE(105504)); Value K_71592 = get(t156802, NM(1016), SITE(105505));
if (less(({ const Value t156803 = S37_71589; ({ const Value t156804[] = {Value(1.0)}; invoke(t156803, NM(152), SITE(105506), t156804, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t156805 = (num(get(S37_71589, NM(108), SITE(105507))) - 0.4); Value t156806 = add(get(S37_71589, NM(133), SITE(105508)), Value(1.6)); f2711(K_71592, TX(2079), Value(t156805), t156806, Value(4.6), Value(double(i32(num(get(S37_71589, NM(135), SITE(105509)))) & i32(15.0))), mat5_71591, undefined, undefined); });
} else {
(void)({ const Value t156807[] = {S37_71589, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_6603, undefined, t156807, uint32_t(5)); });
}
(void)({ const Value t156808 = S37_71589; ({ const Value t156809[] = {Value(function(w11615, "", 0, {K_71592, S37_71589, P15_71590, mat5_71591}, 2))}; invoke(t156808, NM(1064), SITE(105510), t156809, uint32_t(1)); }); });
(void)({ const Value t156810[] = {S37_71589, listed({Value((-2.8))})}; call(G.buyers_2406, undefined, t156810, uint32_t(2)); });
return undefined;
}
// text 75386
Value w11671(const Call& c) { (void)c;   const Value m3_71741 = c.fn->held_()[0]; const Value K_71738 = c.fn->held_()[1]; const Value c2_71744 = c.fn->held_()[2]; const Value X_71745 = c.fn->held_()[3]; const Value Y_71746 = c.fn->held_()[4]; const Value x_71739 = c.fn->held_()[5]; const Value dir_71743 = c.fn->held_()[6]; const Value y_71740 = c.fn->held_()[7];  Value t_71775 = c[0]; Value a2_71776 = c[1]; Value b_71777 = c[2]; Value h4_71778 = c[3]; Value col_71779 = c[4]; Value t157383 = c[5]; if (t157383.undef()) t157383 = TX(11); Value al_71780 = t157383; Value t157384 = c[6]; if (t157384.undef()) t157384 = Value(700.0); Value w_71781 = t157384; 
if (((num(h4_71778) * num(m3_71741)) < 3.4)) {
return undefined;
}
(void)({ const Value t157387 = ({ const Value t157385 = K_71738; ({ const Value t157386[] = {Value((num(h4_71778) * num(m3_71741))), w_71781}; invoke(t157385, NM(298), SITE(105862), t157386, uint32_t(2)); }); }); set(c2_71744, NM(24), t157387, SITE(105863)); t157387; });
(void)({ const Value t157388 = al_71780; set(c2_71744, NM(28), t157388, SITE(105864)); t157388; });
(void)({ const Value t157389 = col_71779; set(c2_71744, NM(25), t157389, SITE(105865)); t157389; });
(void)({ const Value t157390 = c2_71744; ({ const Value t157391[] = {t_71775, f11664(a2_71776, x_71739, m3_71741, dir_71743), Value(f11665(b_71777, y_71740, m3_71741))}; invoke(t157390, NM(29), SITE(105866), t157391, uint32_t(3)); }); });
(void)({ const Value t157392 = TX(12); set(c2_71744, NM(28), t157392, SITE(105867)); t157392; });
return undefined;
}
// temple 76480
Value w11746(const Call& c) { Globals& G = *now_; (void)c;     Value K_72183 = c[0]; Value i_72184 = c[1]; Value T5_72185 = c[2]; 
const Value t158161 = T5_72185; needObject(t158161); Value r_72186 = get(t158161, NM(152), SITE(106260)); double dir_72187 = (less(({ const Value t158162[] = {Value(1.0)}; call(r_72186, undefined, t158162, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_72188 = ({ const Value t158163[] = {K_72183, i_72184, T5_72185, Value(27.0), Value(dir_72187)}; call(G.street2_2480, undefined, t158163, uint32_t(5)); }); Value wall5_72189 = ({ const Value t158164 = T5_72185; ({ const Value t158165[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t158164, NM(255), SITE(106261), t158165, uint32_t(1)); }); }); Value tile_72190 = ({ const Value t158166 = T5_72185; ({ const Value t158167[] = {({ Value t158169 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t158169, double(i32((num(({ const Value t158168[] = {Value(2.0)}; call(r_72186, undefined, t158168, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t158166, NM(255), SITE(106262), t158167, uint32_t(1)); }); }); Value gold2_72191 = ({ const Value t158170 = T5_72185; ({ const Value t158171[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t158170, NM(255), SITE(106263), t158171, uint32_t(1)); }); }); Value rim4_72192 = ({ const Value t158172 = T5_72185; ({ const Value t158173[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t158172, NM(255), SITE(106264), t158173, uint32_t(1)); }); }); const Value t158174 = K_72183; needObject(t158174); Value c2_72193 = get(t158174, NM(154), SITE(106265)); Value L3_72194 = get(t158174, NM(186), SITE(106266));
(void)({ const double t158175 = 0.9; set(c2_72193, NM(177), Value(t158175), SITE(106267)); t158175; });
(void)({ const Value t158176 = P15_72188; ({ const Value t158177[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t158178 = T5_72185; ({ const Value t158179[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t158178, NM(255), SITE(106268), t158179, uint32_t(1)); }); })}; invoke(t158176, NM(107), SITE(106269), t158177, uint32_t(5)); }); });
(void)({ const Value t158180 = P15_72188; ({ const Value t158181[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall5_72189}; invoke(t158180, NM(107), SITE(106270), t158181, uint32_t(5)); }); });
{ double e_72196 = 0.0;
for (; (e_72196 < 7.0); (e_72196 = (e_72196 + 1.0))) {
(void)({ const Value t158183 = P15_72188; ({ const Value t158184[] = {Value(((-8.6) + (e_72196 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t158185 = T5_72185; ({ const Value t158186[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t158185, NM(255), SITE(106271), t158186, uint32_t(1)); }); }), Value(false)}; invoke(t158183, NM(107), SITE(106272), t158184, uint32_t(6)); }); });
} }
(void)({ const Value t158187 = P15_72188; ({ const Value t158188[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t158189[] = {K_72183, Value(0.1), G.KEROSENE_2468}; call(G.pane3_2426, undefined, t158189, uint32_t(3)); })}; invoke(t158187, NM(107), SITE(106273), t158188, uint32_t(5)); }); });
for (Walk t158190(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t158190.next();) { const Value t158191 = listOf(t158190.now()); Value w_72197 = element(t158191, 0.0); Value y_72198 = element(t158191, 1.0); Value h4_72199 = element(t158191, 2.0);
{
(void)({ const Value t158192 = P15_72188; ({ const Value t158193[] = {listed({listed({Value((-num(w_72197))), y_72198}), listed({Value(((-num(w_72197)) * 0.82)), add(y_72198, Value(0.5)), Value(((-num(w_72197)) * 0.62)), add(y_72198, h4_72199)}), listed({Value((num(w_72197) * 0.62)), add(y_72198, h4_72199)}), listed({Value((num(w_72197) * 0.82)), add(y_72198, Value(0.5)), w_72197, y_72198})}), tile_72190}; invoke(t158192, NM(501), SITE(106274), t158193, uint32_t(2)); }); });
(void)({ const Value t158194 = P15_72188; ({ const Value t158195[] = {listed({listed({listed({Value((-num(w_72197))), y_72198}), listed({w_72197, y_72198})})}), rim4_72192, Value(Jmax(1.0, (0.3 * num(get(T5_72185, NM(250), SITE(106275))))))}; invoke(t158194, NM(261), SITE(106276), t158195, uint32_t(3)); }); });
for (Walk t158196(listed({Value((-1.0)), Value(1.0)})); t158196.next();) { Value d_72200 = t158196.now();
(void)({ const Value t158197 = P15_72188; ({ const Value t158198[] = {listed({listed({Value(((num(d_72200) * num(w_72197)) * 0.62)), add(y_72198, h4_72199)}), listed({Value((num(d_72200) * (num(w_72197) * 0.7))), add(add(y_72198, h4_72199), Value(0.2)), Value((num(d_72200) * (num(w_72197) * 0.74))), add(add(y_72198, h4_72199), Value(1.5))})}), null, rim4_72192}; invoke(t158197, NM(501), SITE(106277), t158198, uint32_t(3)); }); });
}
}
}
double S37_72195 = 18.5;
(void)({ const Value t158199 = P15_72188; ({ const Value t158200[] = {Value((S37_72195 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t158201 = T5_72185; ({ const Value t158202[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t158201, NM(255), SITE(106278), t158202, uint32_t(1)); }); })}; invoke(t158199, NM(107), SITE(106279), t158200, uint32_t(5)); }); });
(void)({ const Value t158203 = P15_72188; ({ const Value t158204[] = {listed({listed({Value((S37_72195 - 5.0)), Value(2.4)}), listed({Value((S37_72195 - 4.9)), Value(4.4), Value((S37_72195 - 4.0)), Value(5.0)}), listed({Value((S37_72195 - 3.4)), Value(8.6), Value((S37_72195 - 1.4)), Value(9.6)}), listed({Value((S37_72195 - 0.8)), Value(13.0), Value(S37_72195), Value(19.0)}), listed({Value((S37_72195 + 0.8)), Value(13.0), Value((S37_72195 + 1.4)), Value(9.6)}), listed({Value((S37_72195 + 3.4)), Value(8.6), Value((S37_72195 + 4.0)), Value(5.0)}), listed({Value((S37_72195 + 4.9)), Value(4.4), Value((S37_72195 + 5.0)), Value(2.4)})}), gold2_72191}; invoke(t158203, NM(501), SITE(106280), t158204, uint32_t(2)); }); });
if (less(get(T5_72185, NM(250), SITE(106281)), Value(1.6), 1)) {
(void)({ const Value t158205 = P15_72188; ({ const Value t158206[] = {listed({listed({listed({Value((S37_72195 - 4.0)), Value(5.0)}), listed({Value((S37_72195 + 4.0)), Value(5.0)})}), listed({listed({Value((S37_72195 - 1.5)), Value(9.6)}), listed({Value((S37_72195 + 1.5)), Value(9.6)})}), listed({listed({Value((S37_72195 - 1.1)), Value(11.0)}), listed({Value((S37_72195 + 1.1)), Value(11.0)})}), listed({listed({Value((S37_72195 - 0.8)), Value(12.4)}), listed({Value((S37_72195 + 0.8)), Value(12.4)})})})}; invoke(t158205, NM(261), SITE(106282), t158206, uint32_t(1)); }); });
}
if (less(get(L3_72194, NM(277), SITE(106283)), Value(0.1), 1)) {
{
(void)({ const Value t158209 = ({ const Value t158207 = K_72183; ({ const Value t158208[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L3_72194, NM(277), SITE(106284)))))}; invoke(t158207, NM(248), SITE(106285), t158208, uint32_t(2)); }); }); set(c2_72193, NM(25), t158209, SITE(106286)); t158209; });
(void)({ const Value t158210 = c2_72193; ({ const Value t158211[] = {Value((num(({ const Value t158212 = P15_72188; ({ const Value t158213[] = {Value((S37_72195 + ((1.4 * num(({ const Value t158214[] = {K_72183}; call(G.sunSide2_2431, undefined, t158214, uint32_t(1)); }))) * dir_72187)))}; invoke(t158212, NM(108), SITE(106287), t158213, uint32_t(1)); }); })) - 0.8)), ({ const Value t158215 = P15_72188; ({ const Value t158216[] = {Value(8.4)}; invoke(t158215, NM(256), SITE(106288), t158216, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T5_72185, NM(250), SITE(106289)))))}; invoke(t158210, NM(44), SITE(106290), t158211, uint32_t(4)); }); });
}
}
(void)({ const Value t158217[] = {K_72183, ({ const Value t158218 = P15_72188; ({ const Value t158219[] = {Value(S37_72195)}; invoke(t158218, NM(108), SITE(106291), t158219, uint32_t(1)); }); }), ({ const Value t158220 = P15_72188; ({ const Value t158221[] = {Value(6.0)}; invoke(t158220, NM(256), SITE(106292), t158221, uint32_t(1)); }); }), Value((15.0 * num(get(T5_72185, NM(250), SITE(106293))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L3_72194, NM(218), SITE(106294)))))}; call(G.glow3_2428, undefined, t158217, uint32_t(6)); });
if (less(get(L3_72194, NM(218), SITE(106295)), Value(0.01), 1)) {
{
(void)({ const Value t158224 = ({ const Value t158222 = K_72183; ({ const Value t158223[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L3_72194, NM(218), SITE(106296)))))}; invoke(t158222, NM(248), SITE(106297), t158223, uint32_t(2)); }); }); set(c2_72193, NM(25), t158224, SITE(106298)); t158224; });
(void)({ const Value t158225 = c2_72193; ({ const Value t158226[] = {Value(({ Value t158229 = ({ const Value t158227 = P15_72188; ({ const Value t158228[] = {Value(S37_72195)}; invoke(t158227, NM(108), SITE(106299), t158228, uint32_t(1)); }); }); (num(t158229) - (3.4 * num(get(T5_72185, NM(250), SITE(106300))))); })), ({ const Value t158230 = P15_72188; ({ const Value t158231[] = {Value(9.0)}; invoke(t158230, NM(256), SITE(106301), t158231, uint32_t(1)); }); }), Value((6.8 * num(get(T5_72185, NM(250), SITE(106302))))), Value((6.6 * num(get(T5_72185, NM(250), SITE(106303)))))}; invoke(t158225, NM(44), SITE(106304), t158226, uint32_t(4)); }); });
}
}
if (less(({ const Value t158232[] = {Value(4.0)}; call(r_72186, undefined, t158232, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t158233 = P15_72188; ({ const Value t158234[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t158235 = T5_72185; ({ const Value t158236[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t158235, NM(255), SITE(106305), t158236, uint32_t(1)); }); }), Value(1.2)}; invoke(t158233, NM(261), SITE(106306), t158234, uint32_t(3)); }); });
(void)({ const Value t158237 = P15_72188; ({ const Value t158238[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K_72183, NM(148), SITE(106307))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t158239 = T5_72185; ({ const Value t158240[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t158239, NM(255), SITE(106308), t158240, uint32_t(1)); }); })}; invoke(t158237, NM(260), SITE(106309), t158238, uint32_t(2)); }); });
}
return undefined;
}
// rear 77086
Value w11786(const Call& c) { Globals& G = *now_; (void)c;     Value P15_72614 = c[0]; Value k_72615 = c[1]; Value f3_72616 = c[2]; 
Value h4_72617 = ({ Value t159609 = G.BIKES_2485; element(t159609, Jmod(num(k_72615), 7.0)); }); Value q2_72618 = ({ const Value t159610 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t159611[] = {Value(function(w11787, "", 1, {h4_72617}, 2))}; invoke(t159610, NM(16), SITE(107195), t159611, uint32_t(1)); }); }); double g_72619 = ((Jmod((num(k_72615) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t159612 = P15_72614; ({ const Value t159613[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t159614[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_72616, undefined, t159614, uint32_t(1)); })}; invoke(t159612, NM(107), SITE(107196), t159613, uint32_t(5)); }); });
(void)({ const Value t159615 = P15_72614; ({ const Value t159616[] = {listed({listed({listed({Value(((-0.3) + g_72619)), Value(1.03)}), listed({Value((0.32 + g_72619)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t159617[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_72616, undefined, t159617, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P15_72614, NM(250), SITE(107197))))))}; invoke(t159615, NM(261), SITE(107198), t159616, uint32_t(3)); }); });
for (Walk t159618(listed({Value((-1.0)), Value(1.0)})); t159618.next();) { Value d_72621 = t159618.now();
(void)({ const Value t159619 = P15_72614; ({ const Value t159620[] = {Value(((num(d_72621) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t159621[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_72616, undefined, t159621, uint32_t(1)); })}; invoke(t159619, NM(107), SITE(107199), t159620, uint32_t(5)); }); });
}
(void)({ const Value t159622 = P15_72614; ({ const Value t159623[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t159624[] = {q2_72618}; call(f3_72616, undefined, t159624, uint32_t(1)); })}; invoke(t159622, NM(260), SITE(107200), t159623, uint32_t(2)); }); });
(void)({ const Value t159625 = P15_72614; ({ const Value t159626[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t159627[] = {q2_72618}; call(f3_72616, undefined, t159627, uint32_t(1)); })}; invoke(t159625, NM(260), SITE(107201), t159626, uint32_t(2)); }); });
(void)({ const Value t159628 = P15_72614; ({ const Value t159629[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t159630[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_72616, undefined, t159630, uint32_t(1)); })}; invoke(t159628, NM(260), SITE(107202), t159629, uint32_t(2)); }); });
(void)({ const Value t159631 = P15_72614; ({ const Value t159632[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t159633[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_72616, undefined, t159633, uint32_t(1)); }), Value(false)}; invoke(t159631, NM(107), SITE(107203), t159632, uint32_t(6)); }); });
(void)({ const Value t159634 = P15_72614; ({ const Value t159635[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t159636[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_72616, undefined, t159636, uint32_t(1)); })}; invoke(t159634, NM(107), SITE(107204), t159635, uint32_t(5)); }); });
(void)({ const Value t159637 = P15_72614; ({ const Value t159638[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t159639[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_72616, undefined, t159639, uint32_t(1)); })}; invoke(t159637, NM(107), SITE(107205), t159638, uint32_t(5)); }); });
return undefined;
}
// louvre 78343
Value w11866(const Call& c) { Globals& G = *now_; (void)c;     Value K_73199 = c[0]; Value P15_73200 = c[1]; Value a2_73201 = c[2]; Value b_73202 = c[3]; Value w_73203 = c[4]; Value h4_73204 = c[5]; Value col_73205 = c[6]; Value k_73206 = c[7]; Value big3_73207 = c[8]; 
(void)({ const Value t161135 = P15_73200; ({ const Value t161136[] = {a2_73201, b_73202, w_73203, h4_73204, (less(k_73206, Value(0.5), 0) ? ({ const Value t161137[] = {K_73199, Value((num(k_73206) * 2.0))}; call(G.pane3_2426, undefined, t161137, uint32_t(2)); }) : col_73205)}; invoke(t161135, NM(107), SITE(108255), t161136, uint32_t(5)); }); });
if (less(k_73206, Value(0.5), 0)) {
{
(void)({ const Value t161138 = P15_73200; ({ const Value t161139[] = {Value((num(a2_73201) - (num(w_73203) * 0.42))), b_73202, Value((num(w_73203) * 0.42)), h4_73204, col_73205}; invoke(t161138, NM(107), SITE(108256), t161139, uint32_t(5)); }); });
(void)({ const Value t161140 = P15_73200; ({ const Value t161141[] = {add(a2_73201, w_73203), b_73202, Value((num(w_73203) * 0.42)), h4_73204, col_73205}; invoke(t161140, NM(107), SITE(108257), t161141, uint32_t(5)); }); });
}
}
if (truthy(big3_73207)) {
{
Value l_73208 = Value(array());
{ double e_73209 = 1.0;
for (; (e_73209 < 6.0); (e_73209 = (e_73209 + 1.0))) {
(void)({ const Value t161143 = l_73208; ({ const Value t161144[] = {listed({listed({add(a2_73201, Value((less(k_73206, Value(0.5), 0) ? ((-num(w_73203)) * 0.42) : 0.0))), add(b_73202, Value(((num(h4_73204) * e_73209) / 6.0)))}), listed({add(a2_73201, (less(k_73206, Value(0.5), 0) ? Value(0.0) : w_73203)), add(b_73202, Value(((num(h4_73204) * e_73209) / 6.0)))})})}; invoke(t161143, NM(2), SITE(108258), t161144, uint32_t(1)); }); });
} }
if (less(k_73206, Value(0.5), 0)) {
{ double e_73210 = 1.0;
for (; (e_73210 < 6.0); (e_73210 = (e_73210 + 1.0))) {
(void)({ const Value t161146 = l_73208; ({ const Value t161147[] = {listed({listed({add(a2_73201, w_73203), add(b_73202, Value(((num(h4_73204) * e_73210) / 6.0)))}), listed({add(a2_73201, Value((num(w_73203) * 1.42))), add(b_73202, Value(((num(h4_73204) * e_73210) / 6.0)))})})}; invoke(t161146, NM(2), SITE(108259), t161147, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t161148 = l_73208; ({ const Value t161149[] = {listed({listed({add(a2_73201, Value((num(w_73203) / 2.0))), b_73202}), listed({add(a2_73201, Value((num(w_73203) / 2.0))), add(b_73202, h4_73204)})})}; invoke(t161148, NM(2), SITE(108260), t161149, uint32_t(1)); }); });
}
(void)({ const Value t161150 = P15_73200; ({ const Value t161151[] = {l_73208, ({ const Value t161152[] = {K_73199, Value(0.26)}; call(G.shade5_2503, undefined, t161152, uint32_t(2)); }), Value(0.6)}; invoke(t161150, NM(261), SITE(108261), t161151, uint32_t(3)); }); });
}
}
return undefined;
}
// function 79166
Value w11913(const Call& c) { (void)c;   const double a2_73581 = num(c.fn->held_()[0]); const double w2_73582 = num(c.fn->held_()[1]); const double y2_73583 = num(c.fn->held_()[2]);  Value __73586 = c[0]; Value e_73587 = c[1]; 
return listed({Value(((a2_73581 - w2_73582) + ((num(e_73587) * w2_73582) / 12.0))), Value((y2_73583 - (truthy(double(i32(num(e_73587)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// function 82784
Value w12192(const Call& c) { Globals& G = *now_; (void)c;   const Value X_75116 = c.fn->held_()[0]; const Value w_75117 = c.fn->held_()[1];  Value q2_75118 = c[0]; 
return Value(((equal(get(q2_75118, NM(56), SITE(111432)), TX(194)) && less(get(q2_75118, NM(133), SITE(111433)), Value(90.0), 0)) && ({ double t166522 = std::fabs((num(X_75116) - num(get(q2_75118, NM(77), SITE(111434))))); less(Value(t166522), add(({ const Value t166521 = ({ Value t166520 = G.WIDE6_2617; element(t166520, get(q2_75118, NM(110), SITE(111435))); }); truthy(t166521) ? t166521 : Value(9.0); }), w_75117), 0); })));
}
// function 82871
Value w12199(const Call& c) { (void)c;     Value e_75148 = c[0]; 
return Value(!equal(e_75148, TX(8213)));
}
// w 84583
Value f12330(double y_75648, double H6_75643) { Globals& G = *now_; 
return ({ const Value t167638[] = {Value(3.4), Value(2.1), Value((y_75648 / H6_75643))}; call(G.mix3_225, undefined, t167638, uint32_t(3)); });
}
// ranch 85110
Value w12373(const Call& c) { Globals& G = *now_; (void)c;     Value K_76013 = c[0]; Value i_76014 = c[1]; Value T5_76015 = c[2]; 
const Value t168895 = T5_76015; needObject(t168895); Value r_76016 = get(t168895, NM(152), SITE(112782)); Value P15_76017 = ({ const Value t168896[] = {K_76013, i_76014, T5_76015}; call(G.begin_2671, undefined, t168896, uint32_t(3)); }); Value q2_76018 = ({ const Value t168897 = T5_76015; ({ const Value t168898[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t168897, NM(255), SITE(112783), t168898, uint32_t(1)); }); });
(void)({ const Value t168899 = P15_76017; ({ const Value t168900[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t168901 = T5_76015; ({ const Value t168902[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t168901, NM(255), SITE(112784), t168902, uint32_t(1)); }); })}; invoke(t168899, NM(107), SITE(112785), t168900, uint32_t(5)); }); });
(void)({ const Value t168903 = P15_76017; ({ const Value t168904[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t168905 = T5_76015; ({ const Value t168906[] = {element(G.TIN3_2669, 1.0)}; invoke(t168905, NM(255), SITE(112786), t168906, uint32_t(1)); }); })}; invoke(t168903, NM(260), SITE(112787), t168904, uint32_t(2)); }); });
(void)({ const Value t168907 = P15_76017; ({ const Value t168908[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t168909 = T5_76015; ({ const Value t168910[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t168909, NM(255), SITE(112788), t168910, uint32_t(1)); }); })}; invoke(t168907, NM(107), SITE(112789), t168908, uint32_t(5)); }); });
(void)({ const Value t168911 = P15_76017; ({ const Value t168912[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_76018, Value(1.0)}; invoke(t168911, NM(261), SITE(112790), t168912, uint32_t(3)); }); });
(void)({ const Value t168913 = P15_76017; ({ const Value t168914[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_76018}; invoke(t168913, NM(107), SITE(112791), t168914, uint32_t(5)); }); });
(void)({ const Value t168915 = P15_76017; ({ const Value t168916[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t168917 = T5_76015; ({ const Value t168918[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t168917, NM(255), SITE(112792), t168918, uint32_t(1)); }); })}; invoke(t168915, NM(260), SITE(112793), t168916, uint32_t(2)); }); });
(void)({ const Value t168919 = P15_76017; ({ const Value t168920[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t168921[] = {K_76013, ({ const Value t168922[] = {Value(1.0)}; call(r_76016, undefined, t168922, uint32_t(1)); })}; call(G.pane3_2426, undefined, t168921, uint32_t(2)); })}; invoke(t168919, NM(107), SITE(112794), t168920, uint32_t(5)); }); });
(void)({ const Value t168923 = P15_76017; ({ const Value t168924[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t168925[] = {K_76013, ({ const Value t168926[] = {Value(2.0)}; call(r_76016, undefined, t168926, uint32_t(1)); })}; call(G.pane3_2426, undefined, t168925, uint32_t(2)); })}; invoke(t168923, NM(107), SITE(112795), t168924, uint32_t(5)); }); });
(void)({ const Value t168927 = P15_76017; ({ const Value t168928[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t168929 = T5_76015; ({ const Value t168930[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t168929, NM(255), SITE(112796), t168930, uint32_t(1)); }); })}; invoke(t168927, NM(107), SITE(112797), t168928, uint32_t(5)); }); });
Value l_76019 = Value(array());
{ double x_76020 = (-34.0);
for (; (x_76020 <= 34.0); (void)(x_76020 = (x_76020 + 3.4))) {
(void)({ const Value t168932 = l_76019; ({ const Value t168933[] = {listed({listed({Value(x_76020), Value((-1.4))}), listed({Value(x_76020), Value(0.1)})})}; invoke(t168932, NM(2), SITE(112798), t168933, uint32_t(1)); }); });
} }
for (Walk t168934(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t168934.next();) { Value y_76021 = t168934.now();
(void)({ const Value t168935 = l_76019; ({ const Value t168936[] = {listed({listed({Value((-34.0)), y_76021}), listed({Value(34.0), y_76021})})}; invoke(t168935, NM(2), SITE(112799), t168936, uint32_t(1)); }); });
}
(void)({ const Value t168937 = P15_76017; ({ const Value t168938[] = {l_76019, q2_76018, Value(1.2)}; invoke(t168937, NM(261), SITE(112800), t168938, uint32_t(3)); }); });
if (less(get(get(K_76013, NM(186), SITE(112801)), NM(218), SITE(112802)), Value(0.7), 0)) {
{ double e_76022 = 0.0;
for (; (e_76022 < 4.0); (e_76022 = (e_76022 + 1.0))) {
(void)({ const Value t168940 = K_76013; ({ const Value t168941[] = {TX(1033), Value(({ double t168944 = ({ double t168942 = (num(get(i_76014, NM(77), SITE(112803))) - 26.0); (t168942 + (e_76022 * 14.0)); }); (t168944 + (2.0 * std::sin(({ double t168943 = (num(get(K_76013, NM(148), SITE(112804))) * 0.05); (t168943 + e_76022); })))); })), Value((num(get(i_76014, NM(133), SITE(112805))) - 3.0)), made(SHAPE(1666), {Value((less(({ const Value t168945[] = {Value((10.0 + e_76022))}; call(r_76016, undefined, t168945, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t168946 = (num(get(K_76013, NM(148), SITE(112806))) * 0.2); (t168946 + (e_76022 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t168947 = listed({TX(7500), TX(7501), TX(7502), TX(8368)}); element(t168947, e_76022); }), TX(611), Value(({ double t168948 = (num(get(K_76013, NM(148), SITE(112807))) * 1.3); (t168948 + e_76022); }))})}; invoke(t168940, NM(973), SITE(112808), t168941, uint32_t(4)); }); });
} }
}
(void)({ Value t168951 = get(i_76014, NM(131), SITE(112809)); f3015(K_76013, P15_76017, Value(25.0), Value(12.0), t168951, ({ const Value t168949 = T5_76015; ({ const Value t168950[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t168949, NM(255), SITE(112810), t168950, uint32_t(1)); }); }), TX(2092)); });
return undefined;
}
// kayaks 85641
Value w12420(const Call& c) { Globals& G = *now_; (void)c;     Value K_76407 = c[0]; Value q2_76408 = c[1]; Value T5_76409 = c[2]; 
{ double j_76410 = 0.0;
for (; (j_76410 < 2.0); (j_76410 = (j_76410 + 1.0))) {
{
Value z_76411 = ({ Value t170028 = get(q2_76408, NM(133), SITE(113487)); add(t170028, Value((j_76410 * 9.0))); }); double m3_76412 = ({ Value t170029 = get(K_76407, NM(196), SITE(113488)); (num(t170029) / num(add(z_76411, get(K_76407, NM(300), SITE(113489))))); }); Value X_76413 = ({ Value t170035 = get(q2_76408, NM(77), SITE(113490)); add(t170035, element(({ const Value t170030[] = {Value(({ Value t170034 = ({ Value t170033 = get(K_76407, NM(148), SITE(113491)); add(t170033, Value((num(({ const Value t170031 = T5_76409; ({ const Value t170032[] = {Value(1.0)}; invoke(t170031, NM(152), SITE(113492), t170032, uint32_t(1)); }); })) * 60.0))); }); (num(t170034) - (j_76410 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_2704, undefined, t170030, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t170036 = get(K_76407, NM(78), SITE(113493)); ({ const Value t170037[] = {X_76413, z_76411}; invoke(t170036, NM(53), SITE(113494), t170037, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_76414 = ({ const Value t170038[] = {K_76407, ({ const Value t170039 = K_76407; ({ const Value t170040[] = {X_76413, z_76411}; invoke(t170039, NM(311), SITE(113495), t170040, uint32_t(2)); }); }), ({ const Value t170041 = K_76407; ({ const Value t170042[] = {Value(0.0), z_76411}; invoke(t170041, NM(312), SITE(113496), t170042, uint32_t(2)); }); }), Value(m3_76412), get(T5_76409, NM(254), SITE(113497))}; call(G.pen5_2427, undefined, t170038, uint32_t(5)); }); double s2_76415 = std::sin(({ double t170043 = (num(get(K_76407, NM(148), SITE(113498))) * 2.2); (t170043 + j_76410); }));
(void)({ const Value t170044 = P15_76414; ({ const Value t170045[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t170046 = T5_76409; ({ const Value t170047[] = {(truthy(j_76410) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t170046, NM(176), SITE(113499), t170047, uint32_t(1)); }); })}; invoke(t170044, NM(501), SITE(113500), t170045, uint32_t(2)); }); });
(void)({ const Value t170048 = P15_76414; ({ const Value t170049[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t170050 = T5_76409; ({ const Value t170051[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t170050, NM(176), SITE(113501), t170051, uint32_t(1)); }); }), Value(false)}; invoke(t170048, NM(107), SITE(113502), t170049, uint32_t(6)); }); });
(void)({ const Value t170052 = P15_76414; ({ const Value t170053[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t170054 = T5_76409; ({ const Value t170055[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t170054, NM(176), SITE(113503), t170055, uint32_t(1)); }); }), Value(false)}; invoke(t170052, NM(246), SITE(113504), t170053, uint32_t(5)); }); });
(void)({ const Value t170056 = P15_76414; ({ const Value t170057[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_76415)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_76415)))})})}), get(T5_76409, NM(254), SITE(113505)), Value(1.2)}; invoke(t170056, NM(261), SITE(113506), t170057, uint32_t(3)); }); });
}
} }
return undefined;
}
// P04 86312
Value w12472(const Call& c) { Globals& G = *now_; (void)c;     Value K_76702 = c[0]; Value T5_76703 = c[1]; Value t170952 = c[2]; if (t170952.undef()) t170952 = Value(1.0); Value dir_76704 = t170952; 
(void)({ const double t170953 = 0.9; set(get(K_76702, NM(154), SITE(114122)), NM(177), Value(t170953), SITE(114123)); t170953; });
return ({ const Value t170954[] = {K_76702, get(T5_76703, NM(108), SITE(114124)), add(get(T5_76703, NM(8), SITE(114125)), Value(1.0)), get(T5_76703, NM(250), SITE(114126)), get(T5_76703, NM(48), SITE(114127)), dir_76704}; call(G.pen5_2427, undefined, t170954, uint32_t(6)); });
}
// function 87657
Value w12567(const Call& c) { (void)c;   const double x02_77347 = num(c.fn->held_()[0]);  Value __77354 = c[0]; Value e_77355 = c[1]; 
return Value((num(add(Value(std::ceil((x02_77347 / 42.0))), e_77355)) * 42.0));
}
// function 88158
Value w12621(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_77706 = c.fn->held_()[0]; const Value u_77709 = c.fn->held_()[1]; const Value K_77705 = c.fn->held_()[2]; const Value T5_77707 = c.fn->held_()[3]; const Value f3_77708 = c.fn->held_()[4];   
{ double e_77711 = 0.0;
for (; (e_77711 < 5.0); (e_77711 = (e_77711 + 1.0))) {
{
double X_77712 = (num(({ Value t173996 = add(get(q2_77706, NM(77), SITE(115723)), u_77709); add(t173996, Value((e_77711 * 1.9))); })) - 4.0); Value P15_77713 = ({ const Value t173997[] = {K_77705, T5_77707, Value(X_77712), ({ Value t173998 = get(q2_77706, NM(133), SITE(115724)); add(t173998, Value((double(i32(e_77711) & i32(1.0)) * 1.6))); })}; call(G.afloat3_2780, undefined, t173997, uint32_t(4)); }); Value c0_77714 = ({ const Value t173999[] = {({ Value t174001 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t174001, Jmod(double(i32(num(({ double t174000 = e_77711; add(Value(t174000), get(q2_77706, NM(135), SITE(115725))); }))) & i32(1023.0)), 5.0)); })}; call(f3_77708, undefined, t173999, uint32_t(1)); }); double b_77715 = (0.04 * std::sin(({ double t174002 = (num(get(K_77705, NM(148), SITE(115726))) * 1.4); (t174002 + e_77711); })));
(void)({ const Value t174003 = P15_77713; ({ const Value t174004[] = {listed({listed({Value((-0.8)), Value((0.1 + b_77715))}), listed({Value((-0.8)), Value((0.42 + b_77715)), Value(0.0), Value((0.42 + b_77715))}), listed({Value(0.8), Value((0.42 + b_77715)), Value(0.8), Value((0.1 + b_77715))}), listed({Value(0.7), Value(((-0.12) + b_77715)), Value(0.0), Value(((-0.12) + b_77715))}), listed({Value((-0.7)), Value(((-0.12) + b_77715)), Value((-0.8)), Value((0.1 + b_77715))})}), c0_77714}; invoke(t174003, NM(501), SITE(115727), t174004, uint32_t(2)); }); });
if ((e_77711 == 2.0)) {
{
(void)({ const Value t174005 = P15_77713; ({ const Value t174006[] = {Value((-0.32)), Value((0.3 + b_77715)), Value(0.64), Value(0.36), ({ const Value t174007[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_77708, undefined, t174007, uint32_t(1)); })}; invoke(t174005, NM(107), SITE(115728), t174006, uint32_t(5)); }); });
(void)({ const Value t174008 = P15_77713; ({ const Value t174009[] = {Value((-0.34)), Value((0.62 + b_77715)), Value(0.68), Value(0.1), ({ const Value t174010[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_77708, undefined, t174010, uint32_t(1)); })}; invoke(t174008, NM(107), SITE(115729), t174009, uint32_t(5)); }); });
continue;
}
}
Value sk_77716 = ({ const Value t174011[] = {({ Value t174012 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t174012, Jmod(e_77711, 3.0)); })}; call(f3_77708, undefined, t174011, uint32_t(1)); });
(void)({ const Value t174013 = P15_77713; ({ const Value t174014[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_77715))}), listed({Value(0.3), Value((0.42 + b_77715))}), listed({Value(1.0), Value((0.36 + b_77715))})})}), sk_77716, Value(Jmax(1.4, (0.18 * num(get(P15_77713, NM(250), SITE(115730))))))}; invoke(t174013, NM(261), SITE(115731), t174014, uint32_t(3)); }); });
(void)({ const Value t174015 = P15_77713; ({ const Value t174016[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_77715))}), listed({Value(0.12), Value((0.46 + b_77715))})})}), ({ const Value t174017[] = {({ Value t174019 = G.SHADE_2667; element(t174019, Jmod(double(i32(num(({ double t174018 = e_77711; add(Value(t174018), get(q2_77706, NM(135), SITE(115732))); }))) & i32(1023.0)), 6.0)); })}; call(f3_77708, undefined, t174017, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_77713, NM(250), SITE(115733))))))}; invoke(t174015, NM(261), SITE(115734), t174016, uint32_t(3)); }); });
(void)({ const Value t174020 = P15_77713; ({ const Value t174021[] = {Value((-0.62)), Value((0.6 + b_77715)), Value(0.14), sk_77716, Value(false)}; invoke(t174020, NM(246), SITE(115735), t174021, uint32_t(5)); }); });
(void)({ const Value t174022 = P15_77713; ({ const Value t174023[] = {listed({listed({Value((-0.86)), Value((0.66 + b_77715))}), listed({Value((-0.62)), Value((0.82 + b_77715))}), listed({Value((-0.4)), Value((0.66 + b_77715))})}), ({ const Value t174024[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_77708, undefined, t174024, uint32_t(1)); }), Value(false)}; invoke(t174022, NM(260), SITE(115736), t174023, uint32_t(3)); }); });
}
} }
return undefined;
}
// keys2 88825
Value w12695(const Call& c) { Globals& G = *now_; (void)c;     Value X_78075 = c[0]; Value z_78076 = c[1]; Value base10_78077 = c[2]; Value k_78078 = c[3]; Value sd_78079 = c[4]; Value w_78080 = c[5]; Value land2_78081 = c[6]; 
Value d_78082 = ({ const Value t174977 = land2_78081; ({ const Value t174978[] = {X_78075, z_78076}; invoke(t174977, NM(321), SITE(116287), t174978, uint32_t(2)); }); }); Value n3_78083 = ({ const Value t174979[] = {sd_78079, k_78078, X_78075, Value(((num(z_78076) * 0.42) + 230.0)), Value(((num(z_78076) * 0.15) + 70.0)), Value(((num(z_78076) * 0.05) + 22.0))}; call(G.N32_2815, undefined, t174979, uint32_t(6)); });
(void)({ const Value t174980 = land2_78081; ({ const Value t174981[] = {X_78075, Value(1000000000.0), Value(0.0)}; invoke(t174980, NM(357), SITE(116288), t174981, uint32_t(3)); }); });
Value end_78084 = ({ const Value t174982[] = {land2_78081, X_78075, Value((50.0 + (60.0 * num(({ const Value t174983[] = {({ const Value t174984[] = {sd_78079, Value(1620.0), Value((num(X_78075) / 620.0))}; call(G.noise_229, undefined, t174984, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_227, undefined, t174983, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_2748, undefined, t174982, uint32_t(4)); });
if (less(z_78076, end_78084, 0)) {
{
Value h4_78085 = ({ Value t174987 = ({ const Value t174985[] = {Value((num(base10_78077) - 0.5)), Value(Jmax(1.1, (num(base10_78077) - 3.4))), ({ const Value t174986[] = {z_78076, Value(40.0), Value(58.0)}; call(G.ease_227, undefined, t174986, uint32_t(3)); })}; call(G.mix3_225, undefined, t174985, uint32_t(3)); }); add(t174987, Value((0.15 * num(n3_78083)))); });
return (less(d_78082, Value(0.0), 1) ? Value(Jmin(num(h4_78085), (num(base10_78077) - num(d_78082)))) : h4_78085);
}
}
return Value(((less(z_78076, Value(200.0), 1) && less(({ const Value t174988[] = {sd_78079, k_78078, X_78075, z_78076, Value(0.34)}; call(G.key_2816, undefined, t174988, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// path 90186
Value w12801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_78340 = c[0]; 
const Value t175319 = self; needObject(t175319); Value c2_78341 = get(t175319, NM(154), SITE(116580));
(void)({ const Value t175320 = c2_78341; invoke(t175320, NM(174), SITE(116581), nullptr, uint32_t(0)); });
for (Walk t175321(l_78340); t175321.next();) { Value p_78342 = t175321.now();
if (less(lengthOf(p_78342, SITE(116582)), Value(2.0), 1)) { (void)({ const Value t175322 = c2_78341; ({ const Value t175323[] = {element(p_78342, 0.0), element(p_78342, 1.0), element(p_78342, 2.0), element(p_78342, 3.0)}; invoke(t175322, NM(227), SITE(116583), t175323, uint32_t(4)); }); });
 } else { (void)({ const Value t175324 = c2_78341; ({ const Value t175325[] = {element(p_78342, 0.0), element(p_78342, 1.0)}; invoke(t175324, NM(180), SITE(116584), t175325, uint32_t(2)); }); });
 }
}
return undefined;
}
// R4 90421
double f12826(double u_78482, Value w_78472) { 
return ({ double t175591 = (num(w_78472) / 2.0); (t175591 - ((num(w_78472) * 0.34) * Jpow(u_78482, 1.3))); });
}
// twin 90440
Value w12827(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78486 = c[0]; Value w_78487 = c[1]; Value h4_78488 = c[2]; Value sd_78489 = c[3]; 
Value st4_78491 = ({ Value t175592 = G.STONE3_2882; element(t175592, Jmod(num(add(sd_78489, Value(1.0))), 5.0)); }); double W9_78492 = (num(w_78487) * 0.36); double k_78493 = (0.78 + (0.18 * num(f12828(1.0, sd_78489))));
for (Walk t175593(listed({listed({Value(((-num(w_78487)) * 0.32)), h4_78488, st4_78491}), listed({Value((num(w_78487) * 0.32)), Value((num(h4_78488) * k_78493)), ({ const Value t175595[] = {st4_78491, element(G.METAL2_2883, 0.0), Value(0.4)}; call(G.mixc3_2874, undefined, t175595, uint32_t(3)); })})})); t175593.next();) { const Value t175594 = listOf(t175593.now()); Value x_78495 = element(t175594, 0.0); Value hh_78496 = element(t175594, 1.0); Value q2_78497 = element(t175594, 2.0);
{
(void)({ const Value t175596 = B13_78486; ({ const Value t175597[] = {Value((num(x_78495) - (W9_78492 / 2.0))), Value(0.0), Value(W9_78492), hh_78496, q2_78497}; invoke(t175596, NM(107), SITE(116724), t175597, uint32_t(5)); }); });
(void)({ const Value t175598 = B13_78486; ({ const Value t175599[] = {Value(((num(x_78495) - (W9_78492 / 2.0)) + 0.8)), Value((num(add(x_78495, Value((W9_78492 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_78496) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_78489, Value(double(i32(num(x_78495)) | i32(0.0))))}; invoke(t175598, NM(1630), SITE(116725), t175599, uint32_t(9)); }); });
(void)({ const Value t175600 = B13_78486; ({ const Value t175601[] = {Value((num(x_78495) - (W9_78492 / 2.0))), Value(0.0), Value(W9_78492), hh_78496, Value(0.26)}; invoke(t175600, NM(15), SITE(116726), t175601, uint32_t(5)); }); });
(void)({ const Value t175602 = B13_78486; ({ const Value t175603[] = {Value((num(x_78495) - (W9_78492 / 2.0))), hh_78496, Value(W9_78492), Value(2.0), add(sd_78489, Value(4.0))}; invoke(t175602, NM(71), SITE(116727), t175603, uint32_t(5)); }); });
}
}
{ double y_78498 = (22.0 + (12.0 * num(f12828(2.0, sd_78489))));
for (; ({ double t175606 = y_78498; (t175606 < ((num(h4_78488) * k_78493) - 8.0)); }); (void)(y_78498 = ({ double t175604 = y_78498; (t175604 + (30.0 + (14.0 * num(f12828(double(i32(y_78498) | i32(0.0)), sd_78489))))); }))) {
{
(void)({ const Value t175607 = B13_78486; ({ const Value t175608[] = {Value(((-num(w_78487)) * 0.16)), Value(y_78498), Value((num(w_78487) * 0.32)), Value(4.0), element(G.STONE3_2882, 2.0)}; invoke(t175607, NM(107), SITE(116728), t175608, uint32_t(5)); }); });
(void)({ const Value t175609 = B13_78486; ({ const Value t175610[] = {Value(((-num(w_78487)) * 0.16)), Value((y_78498 + 1.0)), Value((num(w_78487) * 0.32)), Value(1.7), ({ const Value t175611 = B13_78486; ({ const Value t175612[] = {G.WARM20_2875, Value(0.95), Value(0.35)}; invoke(t175611, NM(126), SITE(116729), t175612, uint32_t(3)); }); }), Value(0.0)}; invoke(t175609, NM(107), SITE(116730), t175610, uint32_t(6)); }); });
(void)({ const Value t175613 = B13_78486; ({ const Value t175614[] = {Value(((-num(w_78487)) * 0.15)), Value((y_78498 + 4.0)), Value((num(w_78487) * 0.3)), Value(1.4), sd_78489}; invoke(t175613, NM(71), SITE(116731), t175614, uint32_t(5)); }); });
}
} }
return undefined;
}
// stack 90455
Value w12829(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78499 = c[0]; Value w_78500 = c[1]; Value h4_78501 = c[2]; Value sd_78502 = c[3]; 
double n3_78503 = Jmax(2.0, Jround((num(h4_78501) / 10.0))); double hh_78504 = (num(h4_78501) / n3_78503);
{ Box* i_78505 = box(Value(0.0));
for (bool t175616 = false;; t175616 = true) { if (t175616) { i_78505 = box(i_78505->v); (i_78505->v = Value((num(i_78505->v) + 1.0)));
 } if (!less(i_78505->v, Value(n3_78503), 0)) break;
{
double W9_78507 = (num(w_78500) * (0.66 + (0.3 * num(f12830(1.0, sd_78502, i_78505))))); double x_78508 = ({ double t175617 = (num(w_78500) - W9_78507); (t175617 * (num(f12830(2.0, sd_78502, i_78505)) - 0.5)); }); Value q2_78509 = ({ Value t175618 = listed({element(G.STONE3_2882, 0.0), element(G.STONE3_2882, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_2882, 4.0)}); element(t175618, double(i32((num(f12830(3.0, sd_78502, i_78505)) * 5.0)) | i32(0.0))); });
(void)({ const Value t175619 = B13_78499; ({ const Value t175620[] = {Value((x_78508 - (W9_78507 / 2.0))), Value((num(i_78505->v) * hh_78504)), Value(W9_78507), Value((hh_78504 - 0.7)), q2_78509}; invoke(t175619, NM(107), SITE(116732), t175620, uint32_t(5)); }); });
(void)({ const Value t175621 = B13_78499; ({ const Value t175622[] = {Value(((x_78508 - (W9_78507 / 2.0)) + 0.7)), Value(((x_78508 + (W9_78507 / 2.0)) - 0.7)), Value(((num(i_78505->v) * hh_78504) + 0.8)), Value(((num(add(i_78505->v, Value(1.0))) * hh_78504) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_78502, i_78505->v), Value(0.66)}; invoke(t175621, NM(1630), SITE(116733), t175622, uint32_t(10)); }); });
if (less(f12830(4.0, sd_78502, i_78505), Value(0.7), 0)) {
(void)({ const Value t175623 = B13_78499; ({ const Value t175624[] = {Value((x_78508 - (W9_78507 / 2.0))), Value(((num(add(i_78505->v, Value(1.0))) * hh_78504) - 0.8)), Value((W9_78507 * (0.4 + (0.6 * num(f12830(5.0, sd_78502, i_78505)))))), Value(1.5), add(sd_78502, i_78505->v)}; invoke(t175623, NM(71), SITE(116734), t175624, uint32_t(5)); }); });
}
if (less(f12830(6.0, sd_78502, i_78505), Value(0.3), 0)) {
(void)({ const Value t175625 = B13_78499; ({ const Value t175626[] = {Value((x_78508 + (W9_78507 * 0.2))), Value(((num(i_78505->v) * hh_78504) + 1.0)), Value((W9_78507 * 0.2)), Value((hh_78504 - 3.0)), ({ const Value t175627 = B13_78499; ({ const Value t175628[] = {G.ROSE_2877, Value(0.5), Value(0.3)}; invoke(t175627, NM(126), SITE(116735), t175628, uint32_t(3)); }); }), Value(0.0)}; invoke(t175625, NM(107), SITE(116736), t175626, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t175629[] = {B13_78499, Value((num(w_78500) * 0.5)), h4_78501, sd_78502}; call(G.roofing_2891, undefined, t175629, uint32_t(4)); });
return undefined;
}
// garden 90689
Value w12860(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78690 = c[0]; Value w_78691 = c[1]; Value h4_78692 = c[2]; Value sd_78693 = c[3]; 
double W9_78695 = (7.6 + (num(f12861(Value(1.0), sd_78693)) * 1.6)); double x_78696 = ((-6.6) + (num(f12861(Value(2.0), sd_78693)) * 1.2)); double H6_78697 = (less(h4_78692, Value(7.0), 1) ? 5.4 : 2.9); Value wall5_78698 = ({ Value t175953 = G.PLASTER3_2905; element(t175953, std::floor((6.0 * num(f12861(Value(3.0), sd_78693))))); }); Value roof5_78699 = (less(f12861(Value(4.0), sd_78693), Value(0.4), 0) ? null : ({ Value t175954 = G.ROOFS4_2906; element(t175954, std::floor((4.0 * num(f12861(Value(5.0), sd_78693))))); }));
(void)({ const Value t175955 = B13_78690; ({ const Value t175956[] = {Value(x_78696), Value(0.0), Value(W9_78695), Value(H6_78697), wall5_78698}; invoke(t175955, NM(107), SITE(116874), t175956, uint32_t(5)); }); });
(void)({ const Value t175957[] = {B13_78690, Value((x_78696 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM20_2875, Value(less(f12861(Value(6.0), sd_78693), Value(0.8), 0))}; call(G.win2_2902, undefined, t175957, uint32_t(7)); });
(void)({ const Value t175958[] = {B13_78690, Value((x_78696 + 3.0)), Value(1.0), Value(2.1), ({ Value t175959 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t175959, std::floor((3.0 * num(f12861(Value(7.0), sd_78693))))); })}; call(G.door2_2903, undefined, t175958, uint32_t(5)); });
(void)({ const Value t175960[] = {B13_78690, Value((x_78696 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM20_2875, Value(less(f12861(Value(8.0), sd_78693), Value(0.7), 0))}; call(G.win2_2902, undefined, t175960, uint32_t(7)); });
if ((H6_78697 > 4.0)) {
for (Walk t175961(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t175961.next();) { const Value t175962 = listOf(t175961.now()); Value e_78703 = element(t175962, 0.0); Value k_78704 = element(t175962, 1.0);
(void)({ const Value t175963[] = {B13_78690, add(Value(x_78696), e_78703), Value(3.5), Value(1.3), Value(1.3), G.WARM20_2875, Value(less(f12861(k_78704, sd_78693), Value(0.6), 0))}; call(G.win2_2902, undefined, t175963, uint32_t(7)); });
}
}
if (truthy(roof5_78699)) {
{
(void)({ const Value t175964[] = {B13_78690, listed({listed({Value((x_78696 - 0.5)), Value(H6_78697)}), listed({Value((x_78696 + (W9_78695 * 0.2))), Value((H6_78697 + 2.4))}), listed({Value((x_78696 + (W9_78695 * 0.8))), Value((H6_78697 + 2.4))}), listed({Value(((x_78696 + W9_78695) + 0.5)), Value(H6_78697)})}), roof5_78699}; call(G.tiles2_2904, undefined, t175964, uint32_t(3)); });
(void)({ const Value t175965[] = {B13_78690, Value((x_78696 + (W9_78695 * 0.42))), Value((H6_78697 + 0.5)), Value(1.2), Value(1.1), G.WARM20_2875, Value(less(f12861(Value(12.0), sd_78693), Value(0.5), 0))}; call(G.win2_2902, undefined, t175965, uint32_t(7)); });
}
} else {
{
(void)({ const Value t175966 = B13_78690; ({ const Value t175967[] = {Value((x_78696 - 0.3)), Value(H6_78697), Value((W9_78695 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t175966, NM(107), SITE(116875), t175967, uint32_t(5)); }); });
(void)({ const Value t175968 = B13_78690; ({ const Value t175969[] = {Value((x_78696 - 0.2)), Value((H6_78697 + 0.3)), Value((W9_78695 + 0.4)), Value(1.0), sd_78693, Value(1.0)}; invoke(t175968, NM(71), SITE(116876), t175969, uint32_t(6)); }); });
}
}
double gx_78700 = ((x_78696 + W9_78695) + 0.7); double gw_78701 = (6.9 - gx_78700);
if ((gw_78701 > 3.0)) {
{
if (less(f12861(Value(13.0), sd_78693), Value(0.5), 0)) {
{
(void)({ const Value t175970 = B13_78690; ({ const Value t175971[] = {listed({listed({Value(gx_78700), Value(0.0)}), listed({Value(gx_78700), Value(1.7)}), listed({Value((gx_78700 + (gw_78701 / 2.0))), Value(2.6)}), listed({Value((gx_78700 + gw_78701)), Value(1.7)}), listed({Value((gx_78700 + gw_78701)), Value(0.0)})}), ({ const Value t175972 = B13_78690; ({ const Value t175973[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t175972, NM(126), SITE(116877), t175973, uint32_t(3)); }); }), Value(0.7)}; invoke(t175970, NM(260), SITE(116878), t175971, uint32_t(3)); }); });
(void)({ const Value t175974 = B13_78690; ({ const Value t175975[] = {Value((gx_78700 + 0.2)), Value(0.1), Value((gw_78701 - 0.4)), Value(0.9), add(sd_78693, Value(2.0)), Value(1.0)}; invoke(t175974, NM(71), SITE(116879), t175975, uint32_t(6)); }); });
{ double e_78705 = (gx_78700 + 0.9);
for (; (e_78705 < (gx_78700 + gw_78701)); (void)(e_78705 = (e_78705 + 0.9))) {
(void)({ const Value t175977 = B13_78690; ({ const Value t175978[] = {listed({listed({Value(e_78705), Value(0.0)}), listed({Value(e_78705), Value(2.1)})}), G.WHITE18_2895, Value(0.05), Value(0.8)}; invoke(t175977, NM(48), SITE(116880), t175978, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t175979 = B13_78690; ({ const Value t175980[] = {listed({listed({Value((gx_78700 + (gw_78701 / 2.0))), Value(0.0)}), listed({Value((gx_78700 + (gw_78701 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t175979, NM(48), SITE(116881), t175980, uint32_t(3)); }); });
for (Walk t175981(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t175981.next();) { const Value t175982 = listOf(t175981.now()); Value a2_78706 = element(t175982, 0.0); Value b_78707 = element(t175982, 1.0); Value q2_78708 = element(t175982, 2.0);
(void)({ const Value t175983 = B13_78690; ({ const Value t175984[] = {add(Value((gx_78700 + (gw_78701 / 2.0))), a2_78706), b_78707, q2_78708, ({ Value t175985 = G.LEAFS_2881; element(t175985, double(i32(num(add(sd_78693, Value(less(a2_78706, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t175983, NM(246), SITE(116882), t175984, uint32_t(4)); }); });
}
{ double i_78709 = 0.0;
for (; (i_78709 < 12.0); (i_78709 = (i_78709 + 1.0))) {
(void)({ const Value t175987 = B13_78690; ({ const Value t175988[] = {Value(((gx_78700 + (gw_78701 / 2.0)) + (1.5 * ((num(f12861(Value((20.0 + i_78709)), sd_78693)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f12861(Value((40.0 + i_78709)), sd_78693))))), Value(0.13), (less(f12861(Value(14.0), sd_78693), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t175987, NM(246), SITE(116883), t175988, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t175989 = B13_78690; ({ const Value t175990[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_78693, Value(5.0)), Value(1.3)}; invoke(t175989, NM(71), SITE(116884), t175990, uint32_t(6)); }); });
{ double e_78710 = (x_78696 + 2.6);
for (; (e_78710 < (x_78696 + 4.4)); (void)(e_78710 = (e_78710 + 0.26))) {
(void)({ const Value t175992 = B13_78690; ({ const Value t175993[] = {Value(e_78710), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t175992, NM(107), SITE(116885), t175993, uint32_t(6)); }); });
} }
return undefined;
}
// shed 91017
Value w12895(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78876 = c[0]; Value w_78877 = c[1]; Value h4_78878 = c[2]; Value sd_78879 = c[3]; 
Value q2_78880 = ({ Value t176441 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t176441, Jmod(num(sd_78879), 3.0)); });
(void)({ const Value t176442 = B13_78876; ({ const Value t176443[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_78880}; invoke(t176442, NM(107), SITE(117057), t176443, uint32_t(5)); }); });
{ double x_78881 = (-3.0);
for (; (x_78881 < 3.0); (void)(x_78881 = (x_78881 + 0.4))) {
(void)({ const Value t176445 = B13_78876; ({ const Value t176446[] = {listed({listed({Value(x_78881), Value(0.0)}), listed({Value(x_78881), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t176445, NM(48), SITE(117058), t176446, uint32_t(4)); }); });
} }
(void)({ const Value t176447[] = {B13_78876, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_2904, undefined, t176447, uint32_t(3)); });
(void)({ const Value t176448 = B13_78876; ({ const Value t176449[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t176448, NM(107), SITE(117059), t176449, uint32_t(6)); }); });
(void)({ const Value t176450 = B13_78876; ({ const Value t176451[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t176452[] = {B13_78876, ({ const Value t176453 = q2_78880; ({ const Value t176454[] = {Value(function(w12896, "", 1, {}, 2))}; invoke(t176453, NM(16), SITE(117060), t176454, uint32_t(1)); }); })}; call(G.dim_2901, undefined, t176452, uint32_t(2)); })}; invoke(t176450, NM(107), SITE(117061), t176451, uint32_t(5)); }); });
(void)({ const Value t176455[] = {B13_78876, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_2902, undefined, t176455, uint32_t(5)); });
(void)({ const Value t176456 = B13_78876; ({ const Value t176457[] = {({ Value t176458 = listed({TX(8593), TX(8594), TX(8595)}); element(t176458, Jmod(num(sd_78879), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE18_2895}; invoke(t176456, NM(37), SITE(117062), t176457, uint32_t(5)); }); });
return undefined;
}
// mixc4 91472
Value w12943(const Call& c) { Globals& G = *now_; (void)c;     Value a2_79065 = c[0]; Value b_79066 = c[1]; Value t_79067 = c[2]; 
return listed({({ const Value t176928[] = {element(a2_79065, 0.0), element(b_79066, 0.0), t_79067}; call(G.mix3_225, undefined, t176928, uint32_t(3)); }), ({ const Value t176929[] = {element(a2_79065, 1.0), element(b_79066, 1.0), t_79067}; call(G.mix3_225, undefined, t176929, uint32_t(3)); }), ({ const Value t176930[] = {element(a2_79065, 2.0), element(b_79066, 2.0), t_79067}; call(G.mix3_225, undefined, t176930, uint32_t(3)); })});
}
// look 92193
Value w12985(const Call& c) { (void)c;     Value id_79187 = c[0]; 
return ({ Obj* t177140 = object(8); copyInto(t177140, f3170(id_79187)); t177140->put(NM(158), Value(1.0)); t177140->put(NM(683), (truthy(Jmod(num(id_79187), 2.0)) ? TX(1384) : TX(8618))); t177140->put(NM(89), Value(0.0)); t177140->put(NM(92), (truthy(Jmod(num(id_79187), 2.0)) ? TX(8619) : TX(8620))); t177140->put(NM(98), Value(4.0)); t177140->put(NM(99), (truthy(Jmod(num(id_79187), 3.0)) ? TX(2232) : TX(8621))); t177140->put(NM(161), Value(0.0)); Value{t177140}; });
}
// css 92225
Value w12992(const Call& c) { (void)c;     Value q2_79205 = c[0]; Value t177151 = c[1]; if (t177151.undef()) t177151 = Value(1.0); Value a2_79206 = t177151; 
return glue({TX(89), Value(double(i32(num(element(q2_79205, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_79205, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_79205, 2.0))) | i32(0.0))), TX(1), a2_79206, TX(21)});
}
// roof 93140
Value w13008(const Call& c) { (void)c;   const Value h4_79243 = c.fn->held_()[0]; const Value w_79232 = c.fn->held_()[1];  Value X_79245 = c[0]; Value z_79246 = c[1]; 
return Value(f3126(h4_79243, X_79245, z_79246, get(w_79232, NM(131), SITE(117632))));
}
// cabin 93822
Value w13047(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79382 = c[0]; Value w_79383 = c[1]; Value h4_79384 = c[2]; Value sd_79385 = c[3]; 
(void)({ const Value t177549[] = {B13_79382, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3014, undefined, t177549, uint32_t(3)); });
(void)({ const Value t177550 = B13_79382; ({ const Value t177551[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t177552 = B13_79382; ({ const Value t177553[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t177552, NM(126), SITE(117789), t177553, uint32_t(3)); }); }), Value(0.8)}; invoke(t177550, NM(107), SITE(117790), t177551, uint32_t(6)); }); });
(void)({ const Value t177554 = B13_79382; ({ const Value t177555[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t177554, NM(107), SITE(117791), t177555, uint32_t(5)); }); });
(void)({ const Value t177556 = B13_79382; ({ const Value t177557[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t177556, NM(107), SITE(117792), t177557, uint32_t(5)); }); });
{ double e_79386 = 0.0;
for (; (e_79386 < 3.0); (e_79386 = (e_79386 + 1.0))) {
{
(void)({ const Value t177559 = B13_79382; ({ const Value t177560[] = {Value((1.3 + (e_79386 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t177559, NM(107), SITE(117793), t177560, uint32_t(6)); }); });
(void)({ const Value t177561 = B13_79382; ({ const Value t177562[] = {Value((1.36 + (e_79386 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t177563 = B13_79382; ({ const Value t177564[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t177563, NM(126), SITE(117794), t177564, uint32_t(3)); }); }), Value(0.0)}; invoke(t177561, NM(107), SITE(117795), t177562, uint32_t(6)); }); });
}
} }
(void)({ const Value t177565 = B13_79382; ({ const Value t177566[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t177565, NM(107), SITE(117796), t177566, uint32_t(6)); }); });
{ double e_79387 = 0.0;
for (; (e_79387 < 6.0); (e_79387 = (e_79387 + 1.0))) {
(void)({ const Value t177568 = B13_79382; ({ const Value t177569[] = {Value(((-3.68) + (Jmod(e_79387, 3.0) * 0.6))), Value((2.75 + ((e_79387 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t177570 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t177570, Jmod(num(add(Value(e_79387), sd_79385)), 3.0)); }), Value(0.0)}; invoke(t177568, NM(107), SITE(117797), t177569, uint32_t(6)); }); });
} }
(void)({ const Value t177571 = B13_79382; ({ const Value t177572[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_79385, Value(1.4)}; invoke(t177571, NM(71), SITE(117798), t177572, uint32_t(6)); }); });
(void)({ const Value t177573 = B13_79382; ({ const Value t177574[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t177573, NM(48), SITE(117799), t177574, uint32_t(3)); }); });
(void)({ const Value t177575 = B13_79382; ({ const Value t177576[] = {TX(8636), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t177575, NM(37), SITE(117800), t177576, uint32_t(5)); }); });
(void)({ const Value t177577[] = {B13_79382, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3013, undefined, t177577, uint32_t(2)); });
return undefined;
}
// N33 96274
Value w13213(const Call& c) { Globals& G = *now_; (void)c;     Value sd_80346 = c[0]; Value k_80347 = c[1]; Value X_80348 = c[2]; Value a2_80349 = c[3]; Value b_80350 = c[4]; Value c2_80351 = c[5]; 
return Value(({ double t180196 = ({ double t180194 = (num(({ const Value t180192[] = {sd_80346, k_80347, Value((num(X_80348) / num(a2_80349)))}; call(G.noise_229, undefined, t180192, uint32_t(3)); })) * 0.6); (t180194 + (num(({ const Value t180193[] = {sd_80346, add(k_80347, Value(40.0)), Value((num(X_80348) / num(b_80350)))}; call(G.noise_229, undefined, t180193, uint32_t(3)); })) * 0.27)); }); (t180196 + (num(({ const Value t180195[] = {sd_80346, add(k_80347, Value(80.0)), Value((num(X_80348) / num(c2_80351)))}; call(G.noise_229, undefined, t180195, uint32_t(3)); })) * 0.13)); }));
}
// seasonHue 97377
Value w13314(const Call& c) { Globals& G = *now_; (void)c;     Value K_80851 = c[0]; 
Value d_80852 = ({ const Value t181055[] = {K_80851}; call(G.dayOf2_3145, undefined, t181055, uint32_t(1)); }); Value r_80853 = ({ const Value t181056 = G.WHEN_3150; ({ const Value t181057[] = {d_80852}; invoke(t181056, NM(651), SITE(119744), t181057, uint32_t(1)); }); }); double b_80854 = ({ Value t181060 = ({ const Value t181058 = G.WHEN_3150; ({ const Value t181059[] = {d_80852}; invoke(t181058, NM(291), SITE(119745), t181059, uint32_t(1)); }); }); (num(t181060) * (1.0 - num(r_80853))); }); Value s2_80855 = ({ const Value t181061 = G.WHEN_3150; ({ const Value t181062[] = {Value((num(d_80852) - 5.0))}; invoke(t181061, NM(3112), SITE(119746), t181062, uint32_t(1)); }); });
return listed({({ const Value t181063[] = {({ const Value t181064[] = {({ const Value t181065[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r_80853}; call(G.rgb7_3152, undefined, t181065, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_80854 * 0.85))}; call(G.rgb7_3152, undefined, t181064, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_80855) * 0.5))}; call(G.rgb7_3152, undefined, t181063, uint32_t(3)); }), ({ const Value t181066[] = {({ const Value t181067[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r_80853}; call(G.rgb7_3152, undefined, t181067, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_80854 * 0.8))}; call(G.rgb7_3152, undefined, t181066, uint32_t(3)); })});
}
// function 100323
Value w13460(const Call& c) { (void)c;   const Value T5_81795 = c.fn->held_()[0];  Value __81800 = c[0]; Value e_81801 = c[1]; 
return listed({Value(((-34.0) + (num(e_81801) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t183353 = T5_81795; ({ const Value t183354[] = {e_81801}; invoke(t183353, NM(152), SITE(120926), t183354, uint32_t(1)); }); }))))), ({ Value t183355 = listed({TX(2335), TX(2372), TX(2355)}); element(t183355, Jmod(num(e_81801), 3.0)); })});
}
// frogs 101113
Value w13538(const Call& c) { Globals& G = *now_; (void)c;     Value K_82291 = c[0]; Value q2_82292 = c[1]; Value T5_82293 = c[2]; 
const Value t184664 = K_82291; needObject(t184664); Value c2_82294 = get(t184664, NM(154), SITE(121618)); Value L3_82295 = get(t184664, NM(186), SITE(121619));
{ double e_82296 = 0.0;
for (; (e_82296 < 5.0); (e_82296 = (e_82296 + 1.0))) {
{
Value u_82297 = ({ Value t184666 = get(K_82291, NM(148), SITE(121620)); double t184667 = e_82296; f60(t184666, 0.35, t184667, Value(5.0), get(q2_82292, NM(135), SITE(121621))); }); Value m3_82298 = get(T5_82293, NM(250), SITE(121622)); const Value t184672 = listOf(({ const Value t184668 = T5_82293; ({ const Value t184669[] = {({ Value t184671 = get(q2_82292, NM(77), SITE(121623)); add(t184671, Value(((num(({ const Value t184670[] = {get(q2_82292, NM(135), SITE(121624)), Value(e_82296)}; call(G.hash_228, undefined, t184670, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t184668, NM(53), SITE(121625), t184669, uint32_t(1)); }); })); Value x_82299 = element(t184672, 0.0); Value y_82300 = element(t184672, 1.0);
(void)({ const Value t184677 = ({ const Value t184673 = K_82291; ({ const Value t184674[] = {({ const Value t184675 = K_82291; ({ const Value t184676[] = {get(L3_82295, NM(289), SITE(121626)), G.WHITE24_3137, Value(0.3)}; invoke(t184675, NM(249), SITE(121627), t184676, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_82297))))}; invoke(t184673, NM(248), SITE(121628), t184674, uint32_t(2)); }); }); set(c2_82294, NM(173), t184677, SITE(121629)); t184677; });
(void)({ const double t184678 = 0.8; set(c2_82294, NM(177), Value(t184678), SITE(121630)); t184678; });
(void)({ const Value t184679 = c2_82294; invoke(t184679, NM(174), SITE(121631), nullptr, uint32_t(0)); });
(void)({ const Value t184680 = c2_82294; ({ const Value t184681[] = {x_82299, y_82300, Value(((0.1 + (0.6 * num(u_82297))) * num(m3_82298))), Value(((0.02 + (0.09 * num(u_82297))) * num(m3_82298))), Value(0.0), Value(0.0), Value(G.TAU54_3136)}; invoke(t184680, NM(175), SITE(121632), t184681, uint32_t(7)); }); });
(void)({ const Value t184682 = c2_82294; invoke(t184682, NM(178), SITE(121633), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// alp 102309
Value w13671(const Call& c) { Globals& G = *now_; (void)c;     Value X_83052 = c[0]; Value z_83053 = c[1]; Value base10_83054 = c[2]; Value k_83055 = c[3]; Value sd_83056 = c[4]; 
Value n3_83057 = ({ const Value t186599[] = {sd_83056, k_83055, X_83052, Value(((num(z_83053) * 0.42) + 230.0)), Value(((num(z_83053) * 0.15) + 70.0)), Value(((num(z_83053) * 0.05) + 22.0))}; call(G.N34_3352, undefined, t186599, uint32_t(6)); }); double off3_83058 = Jmax(0.0, (num(z_83053) - 38.0)); Value open11_83059 = ({ const Value t186600[] = {z_83053, Value(function(w13672, "", 1, {sd_83056, X_83052}, 2))}; call(G.softly2_3367, undefined, t186600, uint32_t(2)); }); Value r_83060 = ({ const Value t186601[] = {sd_83056, add(k_83055, Value(100.0)), X_83052, Value(((num(z_83053) * 0.24) + 420.0))}; call(G.ribs2_3354, undefined, t186601, uint32_t(4)); });
if (less(z_83053, Value(60.0), 0)) {
return Value((num(base10_83054) - ((off3_83058 * 0.3) * num(open11_83059))));
}
Value hill2_83061 = add(base10_83054, Value(((Jmin(off3_83058, 1000.0) * 0.5) * ({ double t186602 = (0.45 + (0.8 * num(r_83060))); (t186602 + (0.3 * num(n3_83057))); })))); double out10_83062 = (less(z_83053, Value(1500.0), 0) ? (num(base10_83054) - (Jmin((off3_83058 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_83057))))) : ({ double t186605 = ({ double t186604 = ({ double t186603 = (num(base10_83054) - 260.0); (t186603 + (640.0 * num(r_83060))); }); (t186604 + (less(z_83053, Value(5000.0), 1) ? (260.0 * num(r_83060)) : 0.0)); }); (t186605 + (less(z_83053, Value(12000.0), 1) ? (500.0 * num(r_83060)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t186606[] = {hill2_83061, Value(out10_83062), open11_83059}; call(G.mix3_225, undefined, t186606, uint32_t(3)); }))));
}
// beside 103088
Value w13705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83147 = c[0]; Value z_83148 = c[1]; Value s2_83149 = c[2]; 
double l_83150 = 0.0;
{ double e_83151 = 0.0;
for (; (e_83151 < 7.0); (e_83151 = (e_83151 + 1.0))) {
{
Value p_83152 = ({ const Value t186803 = self; ({ const Value t186804[] = {s2_83149, G.P11_3386}; invoke(t186803, NM(53), SITE(122833), t186804, uint32_t(2)); }); }); double c2_83153 = std::cos(num(get(p_83152, NM(120), SITE(122834)))); double n3_83154 = std::sin(num(get(p_83152, NM(120), SITE(122835)))); double dx_83155 = (num(x_83147) - num(get(p_83152, NM(7), SITE(122836)))); double dz_83156 = (num(z_83148) - num(get(p_83152, NM(133), SITE(122837)))); double d_83157 = ((dx_83155 * n3_83154) - (dz_83156 * c2_83153));
(void)(l_83150 = ((dx_83155 * c2_83153) + (dz_83156 * n3_83154)));
if ((std::fabs(d_83157) < 0.01)) {
break;
}
(void)(s2_83149 = ({ Value t186807 = s2_83149; add(t186807, ({ const Value t186805[] = {Value((d_83157 / Jmax(0.12, (1.0 - ({ Value t186806 = get(p_83152, NM(158), SITE(122838)); (num(t186806) * l_83150); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_224, undefined, t186805, uint32_t(3)); })); }));
}
} }
return listed({s2_83149, Value(l_83150)});
}
// function 103550
Value w13762(const Call& c) { (void)c; Value self = c.self;    Value a2_83393 = c[0]; Value b_83394 = c[1]; Value side7_83395 = c[2]; 
Box* out10_83396 = box(Value(array()));
(void)({ const Value t187199 = self; ({ const Value t187200[] = {Value((num(add(a2_83393, b_83394)) / 2.0)), Value(function(w13763, "", 1, {a2_83393, b_83394, side7_83395, Value(reinterpret_cast<uint64_t>(out10_83396), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t187199, NM(1819), SITE(123197), t187200, uint32_t(4)); }); });
return out10_83396->v;
}
// dryOf 103570
Value w13767(const Call& c) { Globals& G = *now_; (void)c;     Value w_83404 = c[0]; Value doy_83405 = c[1]; 
return Value((truthy(({ const Value t187213 = get(get(w_83404, NM(78), SITE(123203)), NM(1367), SITE(123204)); truthy(t187213) ? t187213 : get(get(w_83404, NM(78), SITE(123205)), NM(874), SITE(123206)); })) ? 0.0 : ({ Value t187212 = ({ const Value t187210[] = {doy_83405, Value(318.0), Value(338.0)}; call(G.ease_227, undefined, t187210, uint32_t(3)); }); Jmax(num(t187212), (1.0 - num(({ const Value t187211[] = {doy_83405, Value(78.0), Value(112.0)}; call(G.ease_227, undefined, t187211, uint32_t(3)); })))); })));
}
// end 105438
double f13875(Value X_84024, Value l_84017) { 
return ({ Value t188288 = get(l_84017, NM(360), SITE(123784)); (num(t188288) - std::fabs((num(X_84024) - num(get(l_84017, NM(77), SITE(123785)))))); });
}
// clear 105500
Value w13883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines5_84097 = c[0]; Value X_84098 = c[1]; Value z_84099 = c[2]; 
double k_84100 = 1.0;
for (Walk t188299(lines5_84097); t188299.next();) { Value l_84101 = t188299.now();
if (({ double t188300 = std::fabs((num(X_84098) - num(get(l_84101, NM(77), SITE(123789))))); (t188300 < (num(get(l_84101, NM(360), SITE(123790))) - 20.0)); })) {
(void)(k_84100 = ({ double t188302 = k_84100; Jmin(t188302, num(({ const Value t188301[] = {Value(std::fabs((num(z_84099) - num(get(l_84101, NM(133), SITE(123791)))))), add(get(l_84101, NM(314), SITE(123792)), Value(5.0)), add(get(l_84101, NM(314), SITE(123793)), Value(7.0))}; call(G.ease_227, undefined, t188301, uint32_t(3)); }))); }));
}
}
return Value(k_84100);
}
// constructor 105515
Value w13887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_84111 = c[0]; 
(void)({ const Value t188309 = ({ const Value t188308[] = {Value(9000.0)}; construct(Heap2_84111, t188308, uint32_t(1)); }); set(self, NM(186), t188309, SITE(123798)); t188309; });
return self;
}
// function 105572
Value w13893(const Call& c) { (void)c;      
return Value(0.0);
}
// side7 105579
Value f13900(Value u0_84207, Value u1_84208, double y02_84209, double y12_84210, double w2_84211, Value c3_84212, double k_84213, double e_84214, Value L3_84174, double near13_84182, Value m3_84179, Value U2_84177, Value V4_84178) { if (missing(k_84213)) k_84213 = 3.0; if (missing(e_84214)) e_84214 = 0.0; 
return ({ const Value t188462 = L3_84174; ({ const Value t188463[] = {f13897(u0_84207, Value(y02_84209), Value((near13_84182 * (w2_84211 + e_84214))), m3_84179, U2_84177, V4_84178), f13897(u1_84208, Value(y02_84209), Value((near13_84182 * (w2_84211 + e_84214))), m3_84179, U2_84177, V4_84178), f13897(u1_84208, Value(y12_84210), Value((near13_84182 * (w2_84211 + e_84214))), m3_84179, U2_84177, V4_84178), f13897(u0_84207, Value(y12_84210), Value((near13_84182 * (w2_84211 + e_84214))), m3_84179, U2_84177, V4_84178), c3_84212, Value(k_84213)}; invoke(t188462, NM(1650), SITE(123912), t188463, uint32_t(6)); }); });
}
// function 107426
Value w14026(const Call& c) { (void)c;   const Value K_84962 = c.fn->held_()[0]; const Value lime_84966 = c.fn->held_()[1]; const Value bam_84967 = c.fn->held_()[2];  Value X_85055 = c[0]; Value i_85056 = c[1]; Value h4_85057 = c[2]; 
Value E2_85058 = add(X_85055, Value(4.2));
(void)({ double t189917 = (1.05 + (0.3 * num(call(h4_85057, undefined, nullptr, uint32_t(0))))); f14013(X_85055, 0.25, t189917, (0.24 * (num(({ const Value t189916[] = {Value(1.0)}; call(h4_85057, undefined, t189916, uint32_t(1)); })) - 0.5)), K_84962, bam_84967); });
(void)({ double t189919 = (0.16 + (0.22 * num(({ const Value t189918[] = {Value(2.0)}; call(h4_85057, undefined, t189918, uint32_t(1)); })))); f14014(X_85055, E2_85058, 0.25, 0.92, 0.92, t189919, 0.035, listed({Value(196.0), Value(186.0), Value(160.0)}), K_84962); });
{ double e_85059 = 1.0;
for (; (e_85059 < 6.0); (e_85059 = (e_85059 + 1.0))) {
if (less(({ const Value t189921[] = {Value(3.0), Value(e_85059)}; call(h4_85057, undefined, t189921, uint32_t(2)); }), Value(0.8), 0)) {
{
double u_85060 = (e_85059 / 6.0); double y_85061 = (0.93 - (((4.0 * u_85060) * (1.0 - u_85060)) * 0.25));
(void)({ const Value t189922 = K_84962; ({ const Value t189923[] = {listed({listed({add(X_85055, Value((4.2 * u_85060))), Value(y_85061), Value(0.24)}), listed({add(add(X_85055, Value((4.2 * u_85060))), Value(0.1)), Value(y_85061), Value(0.24)}), listed({add(add(X_85055, Value((4.2 * u_85060))), Value(0.08)), Value((y_85061 - 0.26)), Value(0.24)}), listed({add(add(X_85055, Value((4.2 * u_85060))), Value(0.03)), Value((y_85061 - 0.3)), Value(0.24)})}), ({ Value t189924 = listed({listed({Value(186.0), Value(92.0), Value(58.0)}), lime_84966, listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(200.0), Value(158.0), Value(80.0)})}); element(t189924, Jmod(num(add(i_85056, Value(e_85059))), 4.0)); })}; invoke(t189922, NM(674), SITE(124598), t189923, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 109770
Value w14189(const Call& c) { (void)c;     Value p_85882 = c[0]; Value q2_85883 = c[1]; 
return Value((num(p_85882) - num(q2_85883)));
}
// pipe6 109871
Value f14224(double u_85993, double r_85994, Value q2_85995, Value l_85952, Value F6_85943, Value L3_85942, Value fine_85947, Value pt_85944, Value A3_85954) { Globals& G = *now_; 
{ double i_85996 = 0.0;
for (; ({ double t192281 = (i_85996 + 1.0); less(Value(t192281), lengthOf(l_85952, SITE(126063)), 0); }); (i_85996 = (i_85996 + 1.0))) {
{
Value f3_85997 = ({ const Value t192282[] = {element(l_85952, i_85996)}; call(F6_85943, undefined, t192282, uint32_t(1)); }); Value g_85998 = ({ const Value t192283[] = {element(l_85952, (i_85996 + 1.0))}; call(F6_85943, undefined, t192283, uint32_t(1)); }); double e_85999 = ((u_85993 < 0.5) ? (r_85994 / 11.0) : ((-r_85994) / 11.0));
for (Walk t192284(listed({listed({Value((u_85993 - e_85999)), Value(0.08), Value((u_85993 - e_85999)), Value((0.08 + r_85994)), Value(0.7)}), listed({Value((u_85993 - e_85999)), Value((0.08 + r_85994)), Value((u_85993 + e_85999)), Value((0.08 + r_85994)), Value(1.0)}), listed({Value((u_85993 + e_85999)), Value((0.08 + r_85994)), Value((u_85993 + e_85999)), Value(0.08), Value(0.55)})})); t192284.next();) { const Value t192285 = listOf(t192284.now()); Value u0_86000 = element(t192285, 0.0); Value d0_86001 = element(t192285, 1.0); Value u1_86002 = element(t192285, 2.0); Value d1_86003 = element(t192285, 3.0); Value h4_86004 = element(t192285, 4.0);
{
Value x_86005 = ({ const Value t192286[] = {f14205(f3_85997, q2_85995, fine_85947), h4_86004}; call(G.dim10_3650, undefined, t192286, uint32_t(2)); }); Value y_86006 = ({ const Value t192287[] = {f14205(g_85998, q2_85995, fine_85947), h4_86004}; call(G.dim10_3650, undefined, t192287, uint32_t(2)); }); Value A4_86007 = f14206(f3_85997, u0_86000, d0_86001, pt_85944, A3_85954); Value B13_86008 = f14206(g_85998, u0_86000, d0_86001, pt_85944, A3_85954); Value C6_86009 = f14206(g_85998, u1_86002, d1_86003, pt_85944, A3_85954); Value D10_86010 = f14206(f3_85997, u1_86002, d1_86003, pt_85944, A3_85954);
(void)({ const Value t192288 = L3_85942; ({ const Value t192289[] = {A4_86007, x_86005, Value(18.0)}; invoke(t192288, NM(466), SITE(126064), t192289, uint32_t(3)); }); });
(void)({ const Value t192290 = L3_85942; ({ const Value t192291[] = {B13_86008, y_86006, Value(18.0)}; invoke(t192290, NM(466), SITE(126065), t192291, uint32_t(3)); }); });
(void)({ const Value t192292 = L3_85942; ({ const Value t192293[] = {C6_86009, y_86006, Value(18.0)}; invoke(t192292, NM(466), SITE(126066), t192293, uint32_t(3)); }); });
(void)({ const Value t192294 = L3_85942; ({ const Value t192295[] = {A4_86007, x_86005, Value(18.0)}; invoke(t192294, NM(466), SITE(126067), t192295, uint32_t(3)); }); });
(void)({ const Value t192296 = L3_85942; ({ const Value t192297[] = {C6_86009, y_86006, Value(18.0)}; invoke(t192296, NM(466), SITE(126068), t192297, uint32_t(3)); }); });
(void)({ const Value t192298 = L3_85942; ({ const Value t192299[] = {D10_86010, x_86005, Value(18.0)}; invoke(t192298, NM(466), SITE(126069), t192299, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 110306
Value w14326(const Call& c) { (void)c;   const Value h4_86600 = c.fn->held_()[0];  Value s2_86615 = c[0]; 
return Value((less(s2_86615, add(get(h4_86600, NM(120), SITE(126513)), Value(18.0)), 1) && less(s2_86615, Value((num(get(h4_86600, NM(121), SITE(126514))) - 18.0)), 0)));
}
// function 110358
Value w14358(const Call& c) { (void)c;   const Value h4_86698 = c.fn->held_()[0];  Value s2_86707 = c[0]; 
return Value((less(s2_86707, add(get(h4_86698, NM(120), SITE(126570)), Value(8.0)), 1) && less(s2_86707, Value((num(get(h4_86698, NM(121), SITE(126571))) - 8.0)), 0)));
}
// mesh 110788
Value w14421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_87057 = c[0]; Value out10_87058 = c[1]; Value i_87059 = c[2]; 
Value V4_87060 = Value(array()); Value q2_87061 = get(self, NM(581), SITE(127117)); double a2_87062 = ({ Value t193792 = get(i_87059, NM(158), SITE(127118)); (num(t193792) * G.CHUNK_3647); }); double b_87063 = (a2_87062 + G.CHUNK_3647); Value D10_87064 = get(self, NM(887), SITE(127119)); Value put7_87067 = Value(function(w14424, "put7", 5, {D10_87064, V4_87060, self}, 2)); double H6_87068 = 6.2;
for (Walk t193793(({ const Value t193795 = ({ Arr* t193794 = array(1); spread(t193794, get(self, NM(3206), SITE(127120))); Value{t193794}; }); invoke(t193795, NM(216), SITE(127121), nullptr, uint32_t(0)); })); t193793.next();) { Value e_87093 = t193793.now();
if (f14426(get(e_87093, NM(108), SITE(127122)), a2_87062, b_87063)) {
{
Value f3_87094 = f14422(Value(({ Value t193796 = get(e_87093, NM(108), SITE(127123)); (num(t193796) - (num(get(e_87093, NM(799), SITE(127124))) / 2.0)); })), sc_87057, out10_87058); Value g_87095 = f14422(({ Value t193797 = get(e_87093, NM(108), SITE(127125)); add(t193797, Value((num(get(e_87093, NM(799), SITE(127126))) / 2.0))); }), sc_87057, out10_87058);
for (Walk t193798(listed({listed({Value(function(w14427, "", 0, {}, 2)), f3_87094, g_87095, Value((-1.0)), Value(1.0)}), listed({Value(function(w14428, "", 1, {}, 2)), g_87095, f3_87094, Value((-1.0)), Value(1.0)})})); t193798.next();) { const Value t193799 = listOf(t193798.now()); Value o_87097 = element(t193799, 0.0); Value x_87098 = element(t193799, 1.0); Value y_87099 = element(t193799, 2.0); Value m0_87100 = element(t193799, 3.0); Value m1_87101 = element(t193799, 4.0);
(void)({ const Value t193800[] = {get(e_87093, NM(208), SITE(127127)), f14423(x_87098, ({ const Value t193801[] = {x_87098}; call(o_87097, undefined, t193801, uint32_t(1)); }), Value(0.0), out10_87058), f14423(y_87099, ({ const Value t193802[] = {y_87099}; call(o_87097, undefined, t193802, uint32_t(1)); }), Value(0.0), out10_87058), f14423(y_87099, ({ const Value t193803[] = {y_87099}; call(o_87097, undefined, t193803, uint32_t(1)); }), Value(H6_87068), out10_87058), f14423(x_87098, ({ const Value t193804[] = {x_87098}; call(o_87097, undefined, t193804, uint32_t(1)); }), Value(H6_87068), out10_87058), Value(0.92), m0_87100, m1_87101}; call(put7_87067, undefined, t193800, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_87061, NM(56), SITE(127128)), TX(1464))) {
{ double x_87102 = (std::floor((num(get(q2_87061, NM(121), SITE(127129))) / 12.0)) - 1.0);
for (; ({ double t193806 = (x_87102 * 12.0); less(Value(t193806), get(q2_87061, NM(120), SITE(127130)), 3); }); (x_87102 = (x_87102 - 1.0))) {
{
double s2_87103 = (x_87102 * 12.0);
if (!f14426(Value(s2_87103), a2_87062, b_87063)) {
continue;
}
Value f3_87104 = f14422(Value(s2_87103), sc_87057, out10_87058); Value g_87105 = f14422(Value((s2_87103 + 12.0)), sc_87057, out10_87058); Value key7_87106 = add(TX(8892), Value(Jmod((Jmod(x_87102, 6.0) + 6.0), 6.0))); Value d_87107 = ({ const Value t193807 = D10_87064; ({ const Value t193808[] = {key7_87106}; invoke(t193807, NM(191), SITE(127131), t193808, uint32_t(1)); }); });
if (({ Value t193812 = ({ Value t193810; t193810 = ({ const Value t193811 = d_87107; if (t193811.none()) goto L193809; get(t193811, NM(7), SITE(127132)); }); L193809: t193810; }); equal(t193812, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t193813(listed({Value((-8.62)), add(get(f3_87104, NM(1703), SITE(127133)), Value(1.62))})); t193813.next();) { Value o_87108 = t193813.now();
(void)({ const Value t193814[] = {key7_87106, f14423(f3_87104, o_87108, add(Value(H6_87068), element(get(d_87107, NM(107), SITE(127134)), 1.0)), out10_87058), f14423(g_87105, o_87108, add(Value(H6_87068), element(get(d_87107, NM(107), SITE(127135)), 1.0)), out10_87058), f14423(g_87105, o_87108, add(Value(H6_87068), element(get(d_87107, NM(107), SITE(127136)), 3.0)), out10_87058), f14423(f3_87104, o_87108, add(Value(H6_87068), element(get(d_87107, NM(107), SITE(127137)), 3.0)), out10_87058)}; call(put7_87067, undefined, t193814, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t193815 = get(q2_87061, NM(1609), SITE(127138)); ({ const Value t193816[] = {Value(function(w14429, "", 2, {put7_87067, q2_87061, sc_87057, out10_87058, Value(a2_87062), Value(b_87063)}, 2))}; invoke(t193815, NM(21), SITE(127139), t193816, uint32_t(1)); }); });
if (equal(get(q2_87061, NM(56), SITE(127140)), TX(1811))) {
{
Value s2_87119 = (less(get(q2_87061, NM(109), SITE(127143)), Value(0.0), 1) ? Value((num(get(q2_87061, NM(120), SITE(127141))) - 9.3)) : add(get(q2_87061, NM(121), SITE(127142)), Value(9.3)));
if ((f14426(s2_87119, a2_87062, b_87063) && less(get(q2_87061, NM(109), SITE(127144)), Value(0.0), 1))) {
{
Value f3_87120 = f14422(s2_87119, sc_87057, out10_87058); double y_87121 = 7.35;
(void)({ const Value t193817[] = {TX(8893), f14423(f3_87120, Value((-6.5)), Value(y_87121), out10_87058), f14423(f3_87120, Value(1.6), Value(y_87121), out10_87058), f14423(f3_87120, Value(1.6), Value((y_87121 + 1.33)), out10_87058), f14423(f3_87120, Value((-6.5)), Value((y_87121 + 1.33)), out10_87058)}; call(put7_87067, undefined, t193817, uint32_t(5)); });
}
}
}
}
for (Walk t193818(get(self, NM(2243), SITE(127145))); t193818.next();) { Value w_87122 = t193818.now();
if (f14426(get(w_87122, NM(108), SITE(127146)), a2_87062, b_87063)) {
{
Value f3_87123 = f14422(get(w_87122, NM(108), SITE(127147)), sc_87057, out10_87058); Value d_87124 = ({ const Value t193819 = D10_87064; ({ const Value t193820[] = {get(w_87122, NM(208), SITE(127148))}; invoke(t193819, NM(191), SITE(127149), t193820, uint32_t(1)); }); });
if (({ Value t193824 = ({ Value t193822; t193822 = ({ const Value t193823 = d_87124; if (t193823.none()) goto L193821; get(t193823, NM(7), SITE(127150)); }); L193821: t193822; }); equal(t193824, ({ 0.0; undefined; })); })) {
continue;
}
const Value t193825 = listOf(f14423(f3_87123, Value((30.0 - num(get(w_87122, NM(133), SITE(127151))))), Value(0.0), out10_87058)); Value x_87125 = element(t193825, 0.0); Value z_87126 = element(t193825, 2.0); double y_87127 = ({ Value t193826 = get(f3_87123, NM(215), SITE(127152)); (num(t193826) - num(get(out10_87058, NM(8), SITE(127153)))); }); Value u_87128 = Value(function(w14431, "u", 1, {d_87124, self}, 2)); Value v_87129 = Value(function(w14432, "v", 1, {d_87124, self}, 2)); const Value t193827 = listOf(get(d_87124, NM(107), SITE(127154))); Value m0_87130 = element(t193827, 0.0); Value h0_87131 = element(t193827, 1.0); Value m1_87132 = element(t193827, 2.0); Value h1_87133 = element(t193827, 3.0);
for (Walk t193828(listed({listed({m0_87130, h0_87131}), listed({m1_87132, h0_87131}), listed({m1_87132, h1_87133}), listed({m0_87130, h0_87131}), listed({m1_87132, h1_87133}), listed({m0_87130, h1_87133})})); t193828.next();) { const Value t193829 = listOf(t193828.now()); Value m3_87136 = element(t193829, 0.0); Value h4_87137 = element(t193829, 1.0);
(void)({ const Value t193830 = V4_87060; ({ const Value t193831[] = {x_87125, add(Value(y_87127), h4_87137), z_87126, ({ const Value t193832[] = {m3_87136}; call(u_87128, undefined, t193832, uint32_t(1)); }), ({ const Value t193833[] = {h4_87137}; call(v_87129, undefined, t193833, uint32_t(1)); }), ({ const Value t193834 = m3_87136; truthy(t193834) ? t193834 : Value(0.001); }), Value(1.0)}; invoke(t193830, NM(2), SITE(127155), t193831, uint32_t(7)); }); });
}
}
}
}
return V4_87060;
}
// arena 112208
Value w14484(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_7013;
}
// ditch 114122
Value w14570(const Call& c) { (void)c;     Value w_87574 = c[0]; Value X_87575 = c[1]; 
return Value(((equal(get(get(w_87574, NM(78), SITE(127849)), NM(49), SITE(127850)), TX(33)) && !truthy(get(w_87574, NM(117), SITE(127851)))) && (less(({ const Value t194835 = w_87574; ({ const Value t194836[] = {X_87575, Value(function(w14571, "", 1, {}, 2))}; invoke(t194835, NM(317), SITE(127852), t194836, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t194837 = w_87574; ({ const Value t194838[] = {X_87575, Value(function(w14572, "", 1, {}, 2))}; invoke(t194837, NM(317), SITE(127853), t194838, uint32_t(2)); }); }), Value(0.6), 1))));
}
// signal 115301
Value w14760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_88489 = c[0]; Value i_88490 = c[1]; Value at15_88491 = c[2]; Value out10_88492 = c[3]; 
Value p_88493 = ({ const Value t196723 = self; ({ const Value t196724[] = {Value((num(get(i_88490, NM(77), SITE(129514))) - 1.0)), out10_88492}; invoke(t196723, NM(188), SITE(129515), t196724, uint32_t(2)); }); });
for (Walk t196725(listed({listed({add(({ Value t196727 = get(p_88493, NM(1689), SITE(129516)); add(t196727, Value(G.KERB_1139)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t196728 = (-num(get(p_88493, NM(1688), SITE(129517)))); (t196728 - G.KERB_1139); }) - 0.07)), Value((-1.0))})})); t196725.next();) { const Value t196726 = listOf(t196725.now()); Value o_88494 = element(t196726, 0.0); Value dir_88495 = element(t196726, 1.0);
{
(void)({ const Value t196729 = self; ({ const Value t196730[] = {L3_88489, p_88493, at15_88491, o_88494, Value(0.14), Value(5.4), Value(0.14), G.DARK10_3849}; invoke(t196729, NM(913), SITE(129518), t196730, uint32_t(8)); }); });
(void)({ const Value t196731 = self; ({ const Value t196732[] = {L3_88489, p_88493, at15_88491, Value((num(o_88494) - (Jsign(num(o_88494)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK10_3849, Value(5.3)}; invoke(t196731, NM(913), SITE(129519), t196732, uint32_t(9)); }); });
(void)({ const Value t196733 = self; ({ const Value t196734[] = {L3_88489, p_88493, at15_88491, Value((num(o_88494) - (Jsign(num(o_88494)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t196733, NM(913), SITE(129520), t196734, uint32_t(9)); }); });
if (less(dir_88495, Value(0.0), 1)) {
(void)({ const Value t196737 = ({ const Value t196736 = out10_88492; Value t196735 = get(t196736, NM(3257), SITE(129521)); if (!truthy(t196735)) { t196735 = Value(array()); set(t196736, NM(3257), t196735, SITE(129522)); } t196735; }); ({ const Value t196738[] = {made(SHAPE(2062), {i_88490, listed({({ const Value t196739[] = {p_88493, Value((num(o_88494) - 2.9)), add(get(p_88493, NM(215), SITE(129523)), Value(5.6))}; call(at15_88491, undefined, t196739, uint32_t(3)); }), ({ const Value t196740[] = {p_88493, Value((num(o_88494) - 2.9)), add(get(p_88493, NM(215), SITE(129524)), Value(5.27))}; call(at15_88491, undefined, t196740, uint32_t(3)); }), ({ const Value t196741[] = {p_88493, Value((num(o_88494) - 2.9)), add(get(p_88493, NM(215), SITE(129525)), Value(4.94))}; call(at15_88491, undefined, t196741, uint32_t(3)); })})})}; invoke(t196737, NM(2), SITE(129526), t196738, uint32_t(1)); }); });
}
}
}
return undefined;
}
// u 116118
double f14883(Value m3_89347, Value c2_89336) { 
return ({ double t198440 = (num(m3_89347) - num(get(c2_89336, NM(237), SITE(131379)))); (t198440 / ({ Value t198439 = get(c2_89336, NM(238), SITE(131380)); (num(t198439) - num(get(c2_89336, NM(237), SITE(131381)))); })); });
}
Value w14883(const Call& c) { (void)c; const Value c2_89336 = c.fn->held_()[0]; return Value(f14883(c[0], c2_89336)); }
// nose 119775
Value w15118(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90184 = c[0]; 
(void)({ const Value t201354 = P15_90184; ({ const Value t201355[] = {({ const Value t201356[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3900, undefined, t201356, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t201354, NM(196), SITE(132970), t201355, uint32_t(2)); }); });
(void)({ const Value t201357 = P15_90184; ({ const Value t201358[] = {({ const Value t201359[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3900, undefined, t201359, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1499), Value(0.35)}), listed({Value(1.0), TX(1499), Value(0.35)})})}; invoke(t201357, NM(251), SITE(132971), t201358, uint32_t(4)); }); });
for (Walk t201360(listed({listed({TX(182), Value(88.0)}), listed({TX(1905), Value(64.0)})})); t201360.next();) { const Value t201361 = listOf(t201360.now()); Value k_90187 = element(t201361, 0.0); Value x_90188 = element(t201361, 1.0);
{
(void)({ const Value t201362 = P15_90184; ({ const Value t201363[] = {({ const Value t201364[] = {x_90188, Value(280.0), Value(11.6)}; call(G.ov_3901, undefined, t201364, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t201362, NM(121), SITE(132972), t201363, uint32_t(2)); }); });
(void)({ const Value t201365 = P15_90184; ({ const Value t201366[] = {({ const Value t201367[] = {x_90188, Value(280.0), Value(9.0)}; call(G.ov_3901, undefined, t201367, uint32_t(3)); }), (equal(k_90187, TX(182)) ? TX(45) : TX(1479))}; invoke(t201365, NM(121), SITE(132973), t201366, uint32_t(2)); }); });
(void)({ const Value t201368 = P15_90184; ({ const Value t201369[] = {({ const Value t201370[] = {x_90188, Value(280.0), Value(9.0)}; call(G.ov_3901, undefined, t201370, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t201368, NM(1848), SITE(132974), t201369, uint32_t(4)); }); });
}
}
(void)({ const Value t201371 = P15_90184; ({ const Value t201372[] = {({ const Value t201373[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_3902, undefined, t201373, uint32_t(7)); }), TX(1470), Value(0.35)}; invoke(t201371, NM(196), SITE(132975), t201372, uint32_t(3)); }); });
(void)({ Value t201374 = listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}); f4855(P15_90184, t201374, TX(12), made(SHAPE(2102), {Value(226.0), Value(58.0), Value(1.1)})); });
(void)({ const Value t201375 = P15_90184; ({ const Value t201376[] = {TX(9055), Value(3.0), TX(1477), Value(1.0)}; invoke(t201375, NM(198), SITE(132976), t201376, uint32_t(4)); }); });
Value m3_90185 = ({ const Value t201377[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_3899, undefined, t201377, uint32_t(10)); });
(void)({ const Value t201378 = P15_90184; ({ const Value t201379[] = {m3_90185}; invoke(t201378, NM(196), SITE(132977), t201379, uint32_t(1)); }); });
(void)({ const Value t201380 = P15_90184; ({ const Value t201381[] = {m3_90185, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_3908, Value(0.5)}), listed({Value(0.35), G.SH_3908, Value(0.0)}), listed({Value(0.75), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t201380, NM(251), SITE(132978), t201381, uint32_t(4)); }); });
(void)({ const Value t201382 = P15_90184; ({ const Value t201383[] = {m3_90185, Value(0.7), TX(2550), Value(0.7)}; invoke(t201382, NM(198), SITE(132979), t201383, uint32_t(4)); }); });
(void)({ const Value t201384 = P15_90184; ({ const Value t201385[] = {TX(9056), Value(0.5), TX(2550), Value(0.6)}; invoke(t201384, NM(1847), SITE(132980), t201385, uint32_t(4)); }); });
Value g_90186 = ({ const Value t201386[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx_3900, undefined, t201386, uint32_t(5)); });
(void)({ const Value t201387[] = {P15_90184, g_90186, Value(88.0), Value(146.0)}; call(G.hole2_3925, undefined, t201387, uint32_t(4)); });
(void)({ const Value t201388[] = {P15_90184, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(2577), Value(0.7), Value(1.6)}; call(G.slats_3924, undefined, t201388, uint32_t(9)); });
(void)({ const Value t201389 = P15_90184; ({ const Value t201390[] = {g_90186, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t201389, NM(198), SITE(132981), t201390, uint32_t(4)); }); });
(void)f4834(P15_90184, TX(202), Value(68.0), 114.0, 10.0, TX(2555), undefined);
(void)({ const Value t201391 = P15_90184; ({ const Value t201392[] = {TX(1905), ({ const Value t201393[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx_3900, undefined, t201393, uint32_t(5)); })}; invoke(t201391, NM(272), SITE(132982), t201392, uint32_t(2)); }); });
(void)({ const Value t201394 = P15_90184; ({ const Value t201395[] = {({ const Value t201396[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3900, undefined, t201396, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t201394, NM(196), SITE(132983), t201395, uint32_t(2)); }); });
(void)({ const Value t201397 = P15_90184; ({ const Value t201398[] = {({ const Value t201399[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3900, undefined, t201399, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.8), TX(1628), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.24)})})}; invoke(t201397, NM(251), SITE(132984), t201398, uint32_t(4)); }); });
(void)({ const Value t201400 = P15_90184; ({ const Value t201401[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t201400, NM(600), SITE(132985), t201401, uint32_t(4)); }); });
(void)({ const Value t201402 = P15_90184; ({ const Value t201403[] = {TX(9057), Value(2.0), TX(2555), Value(1.0)}; invoke(t201402, NM(1847), SITE(132986), t201403, uint32_t(4)); }); });
(void)({ const Value t201404 = P15_90184; ({ const Value t201405[] = {({ const Value t201406[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov_3901, undefined, t201406, uint32_t(4)); }), TX(2555)}; invoke(t201404, NM(121), SITE(132987), t201405, uint32_t(2)); }); });
return undefined;
}
// first 120405
Value w15172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90286 = c[0]; 
(void)({ const Value t202011[] = {P15_90286, Value(118.0), Value(122.0)}; call(G.deck3_3984, undefined, t202011, uint32_t(3)); });
return undefined;
}
// first 120467
Value w15178(const Call& c) { (void)c;     Value P15_90296 = c[0]; Value back5_90297 = c[1]; 
if (!truthy(back5_90297)) {
return undefined;
}
Value a2_90298 = TX(9087);
(void)({ const Value t202077 = P15_90296; ({ const Value t202078[] = {a2_90298, TX(1499)}; invoke(t202077, NM(196), SITE(133168), t202078, uint32_t(2)); }); });
(void)({ const Value t202079 = P15_90296; ({ const Value t202080[] = {a2_90298, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t202079, NM(251), SITE(133169), t202080, uint32_t(4)); }); });
(void)({ const Value t202081 = P15_90296; ({ const Value t202082[] = {a2_90298, Value(0.6), TX(2550), Value(0.6)}; invoke(t202081, NM(198), SITE(133170), t202082, uint32_t(4)); }); });
(void)({ const Value t202083 = P15_90296; ({ const Value t202084[] = {TX(9088), Value(4.0), TX(2576), Value(1.0)}; invoke(t202083, NM(198), SITE(133171), t202084, uint32_t(4)); }); });
return undefined;
}
// face 120647
Value w15185(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90315 = c[0]; 
(void)({ const Value t202128 = P15_90315; ({ const Value t202129[] = {({ const Value t202130[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx_3900, undefined, t202130, uint32_t(4)); }), TX(1477), Value(0.12)}; invoke(t202128, NM(196), SITE(133182), t202129, uint32_t(3)); }); });
return undefined;
}
// back 122403
Value w15311(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90668 = c[0]; 
Value d_90669 = ({ const Value t204280[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx_3900, undefined, t204280, uint32_t(5)); });
(void)({ const Value t204281 = P15_90668; ({ const Value t204282[] = {d_90669, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t204281, NM(196), SITE(133898), t204282, uint32_t(2)); }); });
(void)({ const Value t204283 = P15_90668; ({ const Value t204284[] = {({ const Value t204285[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx_3900, undefined, t204285, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t204283, NM(196), SITE(133899), t204284, uint32_t(3)); }); });
{ double y_90670 = 74.0;
for (; (y_90670 < 204.0); (void)(y_90670 = (y_90670 + 14.0))) {
{
(void)({ const Value t204287 = P15_90668; ({ const Value t204288[] = {glue({TX(9235), Value(y_90670), TX(9236), Value(y_90670)}), Value(0.9), TX(1477), Value(0.3)}; invoke(t204287, NM(198), SITE(133900), t204288, uint32_t(4)); }); });
(void)({ const Value t204289 = P15_90668; ({ const Value t204290[] = {glue({TX(9235), Value((y_90670 - 1.2)), TX(9236), Value((y_90670 - 1.2))}), Value(0.7), TX(1628), Value(0.4)}; invoke(t204289, NM(198), SITE(133901), t204290, uint32_t(4)); }); });
}
} }
(void)({ const Value t204291 = P15_90668; ({ const Value t204292[] = {d_90669, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.5), TX(1477), Value(0.0)})})}; invoke(t204291, NM(251), SITE(133902), t204292, uint32_t(4)); }); });
(void)({ const Value t204293 = P15_90668; ({ const Value t204294[] = {d_90669, Value(1.2), TX(2555), Value(0.8)}; invoke(t204293, NM(198), SITE(133903), t204294, uint32_t(4)); }); });
(void)({ const Value t204295 = P15_90668; ({ const Value t204296[] = {({ const Value t204297[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx_3900, undefined, t204297, uint32_t(5)); }), TX(2555)}; invoke(t204295, NM(196), SITE(133904), t204296, uint32_t(2)); }); });
(void)({ const Value t204298[] = {P15_90668, TX(46), ({ const Value t204299[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx_3900, undefined, t204299, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204298, uint32_t(3)); });
(void)({ const Value t204300[] = {P15_90668, TX(1905), ({ const Value t204301[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx_3900, undefined, t204301, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204300, uint32_t(3)); });
(void)({ const Value t204302 = P15_90668; ({ const Value t204303[] = {TX(1475), ({ const Value t204304[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx_3900, undefined, t204304, uint32_t(5)); })}; invoke(t204302, NM(272), SITE(133905), t204303, uint32_t(2)); }); });
(void)({ const Value t204305[] = {P15_90668, Value(36.0), Value(54.0), TX(2577), Value(86.0), Value(80.0)}; call(G.bump2_7049, undefined, t204305, uint32_t(6)); });
(void)({ const Value t204306 = P15_90668; ({ const Value t204307[] = {TX(2569), ({ const Value t204308[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx_3900, undefined, t204308, uint32_t(5)); })}; invoke(t204306, NM(272), SITE(133906), t204307, uint32_t(2)); }); });
return undefined;
}
// function 122456
Value w15317(const Call& c) { (void)c;   const Value P15_90676 = c.fn->held_()[0];   
return f4824(P15_90676, Value(0.0), Value(122.0), Value(0.66), 0.5);
}
// lid 122784
Value w15346(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90743 = c[0]; 
(void)({ const Value t204668 = P15_90743; ({ const Value t204669[] = {({ const Value t204670[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3900, undefined, t204670, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t204668, NM(196), SITE(134007), t204669, uint32_t(3)); }); });
return undefined;
}
// bonnet 126157
Value w15509(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91663 = c[0]; 
Value b_91664 = ({ const Value t211307[] = {TX(10504)}; call(G.shut_4056, undefined, t211307, uint32_t(1)); });
(void)({ const Value t211308 = P15_91663; ({ const Value t211309[] = {b_91664, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t211308, NM(251), SITE(136273), t211309, uint32_t(4)); }); });
(void)({ const Value t211310 = P15_91663; ({ const Value t211311[] = {({ const Value t211312[] = {TX(10505)}; call(G.run4_4057, undefined, t211312, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t211310, NM(198), SITE(136274), t211311, uint32_t(4)); }); });
(void)({ const Value t211313 = P15_91663; ({ const Value t211314[] = {({ const Value t211315[] = {TX(10506)}; call(G.run4_4057, undefined, t211315, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t211313, NM(198), SITE(136275), t211314, uint32_t(4)); }); });
(void)({ const Value t211316 = P15_91663; ({ const Value t211317[] = {({ const Value t211318[] = {TX(10507)}; call(G.run4_4057, undefined, t211318, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.35)}; invoke(t211316, NM(198), SITE(136276), t211317, uint32_t(4)); }); });
(void)({ const Value t211319 = P15_91663; ({ const Value t211320[] = {({ const Value t211321[] = {TX(10508)}; call(G.run4_4057, undefined, t211321, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.35)}; invoke(t211319, NM(198), SITE(136277), t211320, uint32_t(4)); }); });
return undefined;
}
// front 127071
Value w15543(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91802 = c[0]; 
(void)({ const Value t213213 = P15_91802; ({ const Value t213214[] = {({ const Value t213215[] = {Value(15.0), Value(24.4), Value(20.0), Value(2.6), Value(0.8)}; call(G.box6_4059, undefined, t213215, uint32_t(5)); }), TX(1477)}; invoke(t213213, NM(121), SITE(136899), t213214, uint32_t(2)); }); });
(void)({ const Value t213216 = P15_91802; ({ const Value t213217[] = {TX(10870), Value(0.4), TX(1476), Value(0.6)}; invoke(t213216, NM(1847), SITE(136900), t213217, uint32_t(4)); }); });
(void)({ const Value t213218 = P15_91802; ({ const Value t213219[] = {({ const Value t213220[] = {TX(10871)}; call(G.shut_4056, undefined, t213220, uint32_t(1)); }), TX(1476)}; invoke(t213218, NM(196), SITE(136901), t213219, uint32_t(2)); }); });
(void)({ const Value t213221 = P15_91802; ({ const Value t213222[] = {({ const Value t213223[] = {TX(10871)}; call(G.shut_4056, undefined, t213223, uint32_t(1)); }), Value(14.0), Value(34.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t213221, NM(251), SITE(136902), t213222, uint32_t(4)); }); });
(void)({ const Value t213224 = P15_91802; ({ const Value t213225[] = {({ const Value t213226[] = {TX(10872)}; call(G.half2_4054, undefined, t213226, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t213224, NM(196), SITE(136903), t213225, uint32_t(2)); }); });
(void)({ const Value t213227 = P15_91802; ({ const Value t213228[] = {({ const Value t213229[] = {TX(10873)}; call(G.shut_4056, undefined, t213229, uint32_t(1)); }), TX(1476)}; invoke(t213227, NM(196), SITE(136904), t213228, uint32_t(2)); }); });
(void)({ const Value t213230 = P15_91802; ({ const Value t213231[] = {({ const Value t213232[] = {TX(10873)}; call(G.shut_4056, undefined, t213232, uint32_t(1)); }), Value(24.0), Value(42.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t213230, NM(251), SITE(136905), t213231, uint32_t(4)); }); });
(void)({ const Value t213233[] = {P15_91802, ({ const Value t213234[] = {TX(10874)}; call(G.half2_4054, undefined, t213234, uint32_t(1)); }), Value(72.0), Value(132.0)}; call(G.back3_4073, undefined, t213233, uint32_t(4)); });
(void)({ const Value t213235 = P15_91802; ({ const Value t213236[] = {TX(10875), Value(0.5), TX(1477), Value(0.6)}; invoke(t213235, NM(198), SITE(136906), t213236, uint32_t(4)); }); });
(void)({ const Value t213237[] = {P15_91802, listed({listed({Value(14.0), Value(80.0), Value(9.6)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(29.0), Value(66.0), Value(7.4)}), listed({Value(28.0), Value(48.0), Value(5.8)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_4072, undefined, t213237, uint32_t(2)); });
(void)({ const Value t213238[] = {P15_91802, listed({listed({Value(27.0), Value(33.6), Value(5.0)}), listed({Value(27.6), Value(29.6), Value(5.0)})}), G.GLOVE_4074}; call(G.limb4_4072, undefined, t213238, uint32_t(3)); });
(void)({ const Value t213239[] = {P15_91802, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_4072, undefined, t213239, uint32_t(2)); });
(void)({ const Value t213240[] = {P15_91802, Value(143.0), Value(1.0)}; call(G.hat2_4075, undefined, t213240, uint32_t(3)); });
{ double y_91806 = 46.0;
for (; (y_91806 < 68.0); (void)(y_91806 = (y_91806 + 2.4))) {
(void)({ const Value t213242 = P15_91802; ({ const Value t213243[] = {glue({TX(10876), ({ const Value t213244[] = {Value(y_91806)}; call(G.R_4050, undefined, t213244, uint32_t(1)); }), TX(10877)}), Value(0.9), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t213242, NM(198), SITE(136907), t213243, uint32_t(4)); }); });
} }
(void)({ const Value t213245 = P15_91802; ({ const Value t213246[] = {({ const Value t213247[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_4059, undefined, t213247, uint32_t(5)); }), TX(1476)}; invoke(t213245, NM(196), SITE(136908), t213246, uint32_t(2)); }); });
(void)({ const Value t213248 = P15_91802; ({ const Value t213249[] = {({ const Value t213250[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_4059, undefined, t213250, uint32_t(5)); }), Value(53.0), Value(70.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t213248, NM(251), SITE(136909), t213249, uint32_t(4)); }); });
(void)({ const Value t213251 = P15_91802; ({ const Value t213252[] = {TX(10878), Value(2.4), TX(1477), Value(1.0)}; invoke(t213251, NM(1847), SITE(136910), t213252, uint32_t(4)); }); });
Value t_91803 = ({ const Value t213253[] = {TX(10879)}; call(G.half2_4054, undefined, t213253, uint32_t(1)); });
(void)({ const Value t213254 = P15_91802; ({ const Value t213255[] = {t_91803}; invoke(t213254, NM(196), SITE(136911), t213255, uint32_t(1)); }); });
(void)({ const Value t213256 = P15_91802; ({ const Value t213257[] = {t_91803, Value(74.0), Value(98.0), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.5), TX(1499), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.8)})})}; invoke(t213256, NM(251), SITE(136912), t213257, uint32_t(4)); }); });
(void)({ const Value t213258 = P15_91802; ({ const Value t213259[] = {t_91803, Value(0.4), TX(2550), Value(0.7)}; invoke(t213258, NM(198), SITE(136913), t213259, uint32_t(4)); }); });
(void)({ const Value t213260[] = {P15_91802, ({ const Value t213261[] = {TX(10880)}; call(G.run4_4057, undefined, t213261, uint32_t(1)); }), Value(2.5), TX(1476)}; call(G.tube6_4080, undefined, t213260, uint32_t(4)); });
(void)({ const Value t213262 = P15_91802; ({ const Value t213263[] = {TX(10848), Value(0.9), TX(1476), Value(1.0)}; invoke(t213262, NM(1847), SITE(136914), t213263, uint32_t(4)); }); });
(void)({ const Value t213264 = P15_91802; ({ const Value t213265[] = {({ const Value t213266[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_4058, undefined, t213266, uint32_t(4)); }), TX(1476)}; invoke(t213264, NM(121), SITE(136915), t213265, uint32_t(2)); }); });
(void)({ const Value t213267 = P15_91802; ({ const Value t213268[] = {({ const Value t213269[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_4058, undefined, t213269, uint32_t(4)); }), Value(115.0), Value(124.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.7)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t213267, NM(1848), SITE(136916), t213268, uint32_t(4)); }); });
(void)({ const Value t213270[] = {P15_91802, TX(10881), Value(3.8), TX(1477), Value(0.1)}; call(G.tube6_4080, undefined, t213270, uint32_t(5)); });
(void)({ const Value t213271[] = {P15_91802, listed({listed({Value(41.0), Value(104.6), Value(4.0)}), listed({Value(44.0), Value(103.0), Value(4.0)})}), G.GLOVE_4074}; call(G.limb4_4072, undefined, t213271, uint32_t(3)); });
(void)({ const Value t213272[] = {P15_91802, Value(32.0), Value(13.0)}; call(G.tread_4079, undefined, t213272, uint32_t(3)); });
(void)({ const Value t213273 = P15_91802; ({ const Value t213274[] = {TX(10882), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t213273, NM(1847), SITE(136917), t213274, uint32_t(4)); }); });
Value g_91804 = ({ const Value t213275[] = {TX(10883)}; call(G.half2_4054, undefined, t213275, uint32_t(1)); });
(void)({ const Value t213276 = P15_91802; ({ const Value t213277[] = {({ const Value t213278[] = {TX(10884)}; call(G.shut_4056, undefined, t213278, uint32_t(1)); }), TX(1470)}; invoke(t213276, NM(121), SITE(136918), t213277, uint32_t(2)); }); });
(void)({ const Value t213279 = P15_91802; ({ const Value t213280[] = {g_91804}; invoke(t213279, NM(196), SITE(136919), t213280, uint32_t(1)); }); });
(void)({ const Value t213281 = P15_91802; ({ const Value t213282[] = {g_91804, Value(52.0), Value(71.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(0.6), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.9)})})}; invoke(t213281, NM(251), SITE(136920), t213282, uint32_t(4)); }); });
(void)({ const Value t213283 = P15_91802; ({ const Value t213284[] = {g_91804, Value((-10.0)), Value(10.0), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.25), TX(1816), Value(0.0)}), listed({Value(0.45), TX(1409), Value(0.4)}), listed({Value(0.6), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.8)})})}; invoke(t213283, NM(1846), SITE(136921), t213284, uint32_t(4)); }); });
(void)({ const Value t213285 = P15_91802; ({ const Value t213286[] = {g_91804, Value(0.4), TX(2550), Value(0.8)}; invoke(t213285, NM(198), SITE(136922), t213286, uint32_t(4)); }); });
(void)({ const Value t213287 = P15_91802; ({ const Value t213288[] = {({ const Value t213289[] = {TX(10885)}; call(G.run4_4057, undefined, t213289, uint32_t(1)); }), Value(0.8), TX(1476), Value(1.0)}; invoke(t213287, NM(1847), SITE(136923), t213288, uint32_t(4)); }); });
for (Walk t213290(listed({listed({TX(10886), Value(5.0)}), listed({TX(10887), Value(6.8)})})); t213290.next();) { const Value t213291 = listOf(t213290.now()); Value d_91807 = element(t213291, 0.0); Value w_91808 = element(t213291, 1.0);
{
(void)({ const Value t213292 = P15_91802; ({ const Value t213293[] = {d_91807, add(w_91808, Value(0.5)), TX(1477), Value(0.6)}; invoke(t213292, NM(1847), SITE(136924), t213293, uint32_t(4)); }); });
(void)({ const Value t213294 = P15_91802; ({ const Value t213295[] = {d_91807, w_91808, TX(2576), Value(1.0)}; invoke(t213294, NM(1847), SITE(136925), t213295, uint32_t(4)); }); });
(void)({ const Value t213296 = P15_91802; ({ const Value t213297[] = {d_91807, Value((num(w_91808) * 0.5)), TX(1476), Value(1.0)}; invoke(t213296, NM(1847), SITE(136926), t213297, uint32_t(4)); }); });
(void)({ const Value t213298 = P15_91802; ({ const Value t213299[] = {d_91807, Value((num(w_91808) * 0.16)), TX(1628), Value(0.8)}; invoke(t213298, NM(1847), SITE(136927), t213299, uint32_t(4)); }); });
}
}
(void)({ const Value t213300 = P15_91802; ({ const Value t213301[] = {({ const Value t213302[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_4058, undefined, t213302, uint32_t(3)); }), TX(1476)}; invoke(t213300, NM(121), SITE(136928), t213301, uint32_t(2)); }); });
(void)({ const Value t213303 = P15_91802; ({ const Value t213304[] = {({ const Value t213305[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_4058, undefined, t213305, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t213303, NM(1847), SITE(136929), t213304, uint32_t(4)); }); });
(void)({ const Value t213306 = P15_91802; ({ const Value t213307[] = {({ const Value t213308[] = {TX(10888)}; call(G.run4_4057, undefined, t213308, uint32_t(1)); }), Value(1.8), TX(1476), Value(1.0)}; invoke(t213306, NM(1847), SITE(136930), t213307, uint32_t(4)); }); });

(void)f15544(18.4, 83.4, 6.2, TX(8928), listed({Value(150.0), Value(158.0), Value(162.0)}), P15_91802);
(void)f15544(25.6, 77.6, 3.6, TX(1905), listed({Value(206.0), Value(120.0), Value(40.0)}), P15_91802);
(void)({ const Value t213309 = P15_91802; ({ const Value t213310[] = {({ const Value t213311[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_4058, undefined, t213311, uint32_t(3)); }), TX(1476)}; invoke(t213309, NM(196), SITE(136931), t213310, uint32_t(2)); }); });
(void)({ const Value t213312 = P15_91802; ({ const Value t213313[] = {({ const Value t213314[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_4058, undefined, t213314, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t213312, NM(251), SITE(136932), t213313, uint32_t(4)); }); });
(void)({ const Value t213315 = P15_91802; ({ const Value t213316[] = {({ const Value t213317[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_4058, undefined, t213317, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t213315, NM(198), SITE(136933), t213316, uint32_t(4)); }); });
(void)({ const Value t213318 = P15_91802; ({ const Value t213319[] = {TX(202), glue({TX(10889)}), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t213318, NM(272), SITE(136934), t213319, uint32_t(3)); }); });
(void)({ const Value t213320 = P15_91802; ({ const Value t213321[] = {({ const Value t213322[] = {Value(0.0), Value(93.4), Value(8.8)}; call(G.ov2_4058, undefined, t213322, uint32_t(3)); }), Value(84.0), Value(103.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t213320, NM(251), SITE(136935), t213321, uint32_t(4)); }); });
for (Walk t213323(listed({Value((-4.8)), Value((-1.6)), Value(1.6), Value(4.8)})); t213323.next();) { Value x_91815 = t213323.now();
(void)({ const Value t213324 = P15_91802; ({ const Value t213325[] = {glue({TX(1694), x_91815, TX(1), ({ const Value t213326[] = {Value((93.4 - std::sqrt((74.0 - (num(x_91815) * num(x_91815))))))}; call(G.R_4050, undefined, t213326, uint32_t(1)); }), TX(9694), ({ const Value t213327[] = {Value((93.4 + std::sqrt((74.0 - (num(x_91815) * num(x_91815))))))}; call(G.R_4050, undefined, t213327, uint32_t(1)); })}), Value(0.25), TX(2555), Value(0.4)}; invoke(t213324, NM(198), SITE(136936), t213325, uint32_t(4)); }); });
}
return undefined;
}
// rear 128386
Value w15599(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92109 = c[0]; 
Value D10_92110 = ({ const Value t215427[] = {G.B24_4123}; call(G.sym_4105, undefined, t215427, uint32_t(1)); });
(void)({ const Value t215428 = P15_92109; ({ const Value t215429[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t215428, NM(568), SITE(137717), t215429, uint32_t(3)); }); });
(void)({ const Value t215430[] = {P15_92109, Value(124.0), Value(14.0), Value(35.0)}; call(G.under9_4111, undefined, t215430, uint32_t(4)); });
(void)({ const Value t215431 = P15_92109; ({ const Value t215432[] = {({ const Value t215433[] = {Value(38.0), Value(29.0), Value(7.0), Value(6.0), Value(1.0)}; call(G.box7_4108, undefined, t215433, uint32_t(5)); }), TX(1477)}; invoke(t215431, NM(121), SITE(137718), t215432, uint32_t(2)); }); });
(void)({ const Value t215434 = P15_92109; ({ const Value t215435[] = {({ const Value t215436[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_4107, undefined, t215436, uint32_t(3)); }), TX(1476)}; invoke(t215434, NM(121), SITE(137719), t215435, uint32_t(2)); }); });
(void)({ const Value t215437 = P15_92109; ({ const Value t215438[] = {({ const Value t215439[] = {Value(38.0), Value(28.6), Value(2.6)}; call(G.ell_4107, undefined, t215439, uint32_t(3)); }), TX(1477)}; invoke(t215437, NM(121), SITE(137720), t215438, uint32_t(2)); }); });
(void)({ const Value t215440 = P15_92109; ({ const Value t215441[] = {({ const Value t215442[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_4107, undefined, t215442, uint32_t(3)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t215440, NM(1847), SITE(137721), t215441, uint32_t(4)); }); });
(void)({ const Value t215443 = P15_92109; ({ const Value t215444[] = {D10_92110}; invoke(t215443, NM(196), SITE(137722), t215444, uint32_t(1)); }); });
(void)({ const Value t215445[] = {P15_92109, D10_92110, Value(90.0), Value(33.0), Value(131.4)}; call(G.round11_4109, undefined, t215445, uint32_t(5)); });
Value W9_92111 = TX(11323);
(void)({ const Value t215446[] = {P15_92109, W9_92111, TX(11324), Value(102.0), Value(126.0), listed({listed({Value(32.0), Value(107.0), Value(24.0), Value(9.0)})})}; call(G.pane6_4112, undefined, t215446, uint32_t(6)); });
(void)({ const Value t215447 = P15_92109; ({ const Value t215448[] = {W9_92111, Value(1.0), TX(2594), Value(0.95)}; invoke(t215447, NM(198), SITE(137723), t215448, uint32_t(4)); }); });
(void)({ const Value t215449 = P15_92109; ({ const Value t215450[] = {W9_92111, Value(0.3), TX(2550), Value(0.4)}; invoke(t215449, NM(198), SITE(137724), t215450, uint32_t(4)); }); });
(void)({ const Value t215451 = P15_92109; ({ const Value t215452[] = {TX(11325), Value(0.5), TX(1470), Value(0.5)}; invoke(t215451, NM(1847), SITE(137725), t215452, uint32_t(4)); }); });
(void)({ const Value t215453 = P15_92109; ({ const Value t215454[] = {TX(11326), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(1470), Value(0.35)}), listed({Value(1.0), TX(1409), Value(0.25)})})}; invoke(t215453, NM(1848), SITE(137726), t215454, uint32_t(4)); }); });
Value L3_92112 = TX(11327);
(void)({ const Value t215455 = P15_92109; ({ const Value t215456[] = {L3_92112, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(1409), Value(0.5)}), listed({Value(0.35), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.15)})})}; invoke(t215455, NM(251), SITE(137727), t215456, uint32_t(4)); }); });
(void)({ const Value t215457 = P15_92109; ({ const Value t215458[] = {TX(11328), Value(0.5), TX(2550), Value(0.85)}; invoke(t215457, NM(1847), SITE(137728), t215458, uint32_t(4)); }); });
(void)({ const Value t215459 = P15_92109; ({ const Value t215460[] = {TX(11329), Value(0.5), TX(1470), Value(0.3)}; invoke(t215459, NM(1847), SITE(137729), t215460, uint32_t(4)); }); });
Value T5_92113 = ({ const Value t215461[] = {TX(11330)}; call(G.sym_4105, undefined, t215461, uint32_t(1)); });
(void)({ const Value t215462 = P15_92109; ({ const Value t215463[] = {T5_92113, TX(1470), Value(0.5)}; invoke(t215462, NM(196), SITE(137730), t215463, uint32_t(3)); }); });
(void)({ const Value t215464 = P15_92109; ({ const Value t215465[] = {T5_92113, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.3), TX(1470), Value(0.1)}), listed({Value(0.42), TX(1409), Value(0.3)}), listed({Value(0.47), TX(1470), Value(0.5)}), listed({Value(0.75), TX(1470), Value(0.25)}), listed({Value(1.0), TX(1477), Value(0.6)})})}; invoke(t215464, NM(251), SITE(137731), t215465, uint32_t(4)); }); });
(void)({ const Value t215466 = P15_92109; ({ const Value t215467[] = {TX(11331), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1477), Value(0.4)})})}; invoke(t215466, NM(1848), SITE(137732), t215467, uint32_t(4)); }); });
(void)({ const Value t215468 = P15_92109; ({ const Value t215469[] = {TX(11332), Value(1.5), TX(1476), Value(1.0)}; invoke(t215468, NM(1847), SITE(137733), t215469, uint32_t(4)); }); });
(void)({ const Value t215470 = P15_92109; ({ const Value t215471[] = {TX(11333), Value(0.3), TX(2550), Value(0.5)}; invoke(t215470, NM(1847), SITE(137734), t215471, uint32_t(4)); }); });
for (Walk t215472(listed({Value(53.2), Value(62.4), Value(71.6)})); t215472.next();) { Value x_92115 = t215472.now();
{

(void)({ const Value t215473 = P15_92109; ({ const Value t215474[] = {f15600(0.5, x_92115), TX(1476)}; invoke(t215473, NM(121), SITE(137735), t215474, uint32_t(2)); }); });
(void)({ const Value t215475 = P15_92109; ({ const Value t215476[] = {f15600(0.6, x_92115), Value(0.3), TX(2550), Value(0.7)}; invoke(t215475, NM(1847), SITE(137736), t215476, uint32_t(4)); }); });
(void)({ const Value t215477 = P15_92109; ({ const Value t215478[] = {f15600((-0.7), x_92115), TX(1477)}; invoke(t215477, NM(121), SITE(137737), t215478, uint32_t(2)); }); });
(void)({ const Value t215479 = P15_92109; ({ const Value t215480[] = {TX(46), f15600((-1.0), x_92115), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t215479, NM(272), SITE(137738), t215480, uint32_t(3)); }); });
(void)({ const Value t215481 = P15_92109; ({ const Value t215482[] = {glue({TX(1694), add(x_92115, Value(1.0)), TX(11334), add(x_92115, Value(6.2)), TX(11335)}), Value(0.3), TX(8926), Value(0.7)}; invoke(t215481, NM(1847), SITE(137739), t215482, uint32_t(4)); }); });
}
}
(void)({ const Value t215483 = P15_92109; ({ const Value t215484[] = {({ const Value t215485[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_4107, undefined, t215485, uint32_t(3)); }), TX(1477), Value(0.6)}; invoke(t215483, NM(196), SITE(137740), t215484, uint32_t(3)); }); });
(void)({ const Value t215486 = P15_92109; ({ const Value t215487[] = {({ const Value t215488[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_4107, undefined, t215488, uint32_t(3)); }), TX(2594)}; invoke(t215486, NM(196), SITE(137741), t215487, uint32_t(2)); }); });
(void)({ const Value t215489 = P15_92109; ({ const Value t215490[] = {({ const Value t215491[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_4107, undefined, t215491, uint32_t(3)); }), TX(1477), Value(0.6)}; invoke(t215489, NM(196), SITE(137742), t215490, uint32_t(3)); }); });
(void)({ const Value t215492 = P15_92109; ({ const Value t215493[] = {({ const Value t215494[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_4107, undefined, t215494, uint32_t(4)); }), TX(1477), Value(0.55)}; invoke(t215492, NM(196), SITE(137743), t215493, uint32_t(3)); }); });
(void)({ const Value t215495 = P15_92109; ({ const Value t215496[] = {({ const Value t215497[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_4107, undefined, t215497, uint32_t(3)); }), TX(1476)}; invoke(t215495, NM(196), SITE(137744), t215496, uint32_t(2)); }); });
(void)({ const Value t215498 = P15_92109; ({ const Value t215499[] = {({ const Value t215500[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_4107, undefined, t215500, uint32_t(3)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t215498, NM(198), SITE(137745), t215499, uint32_t(4)); }); });
(void)({ const Value t215501 = P15_92109; ({ const Value t215502[] = {({ const Value t215503[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_4107, undefined, t215503, uint32_t(3)); }), TX(2577)}; invoke(t215501, NM(196), SITE(137746), t215502, uint32_t(2)); }); });
(void)({ const Value t215504 = P15_92109; ({ const Value t215505[] = {({ const Value t215506[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_4107, undefined, t215506, uint32_t(3)); }), Value(0.5), TX(2594), Value(0.9)}; invoke(t215504, NM(198), SITE(137747), t215505, uint32_t(4)); }); });
(void)({ const Value t215507 = P15_92109; ({ const Value t215508[] = {({ const Value t215509[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_4107, undefined, t215509, uint32_t(3)); }), TX(2555)}; invoke(t215507, NM(196), SITE(137748), t215508, uint32_t(2)); }); });
(void)({ const Value t215510 = P15_92109; ({ const Value t215511[] = {({ const Value t215512[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_4107, undefined, t215512, uint32_t(3)); }), Value(0.5), TX(2594), Value(0.8)}; invoke(t215510, NM(198), SITE(137749), t215511, uint32_t(4)); }); });
(void)({ const Value t215513 = P15_92109; ({ const Value t215514[] = {({ const Value t215515[] = {TX(11336)}; call(G.sym_4105, undefined, t215515, uint32_t(1)); }), TX(1470), Value(0.35)}; invoke(t215513, NM(196), SITE(137750), t215514, uint32_t(3)); }); });
(void)({ const Value t215516 = P15_92109; ({ const Value t215517[] = {({ const Value t215518[] = {TX(11336)}; call(G.sym_4105, undefined, t215518, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.7), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.7)})})}; invoke(t215516, NM(251), SITE(137751), t215517, uint32_t(4)); }); });
(void)({ const Value t215519 = P15_92109; ({ const Value t215520[] = {TX(11337), TX(2555)}; invoke(t215519, NM(121), SITE(137752), t215520, uint32_t(2)); }); });
(void)({ const Value t215521 = P15_92109; ({ const Value t215522[] = {TX(11338), Value(0.5), TX(2577), Value(0.7)}; invoke(t215521, NM(1847), SITE(137753), t215522, uint32_t(4)); }); });
(void)({ const Value t215523 = P15_92109; ({ const Value t215524[] = {({ const Value t215525[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_4108, undefined, t215525, uint32_t(5)); }), TX(1477)}; invoke(t215523, NM(196), SITE(137754), t215524, uint32_t(2)); }); });
(void)({ const Value t215526 = P15_92109; ({ const Value t215527[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t215526, NM(600), SITE(137755), t215527, uint32_t(4)); }); });
(void)({ const Value t215528 = P15_92109; ({ const Value t215529[] = {({ const Value t215530[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_4107, undefined, t215530, uint32_t(3)); }), TX(1476)}; invoke(t215528, NM(121), SITE(137756), t215529, uint32_t(2)); }); });
(void)({ const Value t215531 = P15_92109; ({ const Value t215532[] = {({ const Value t215533[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_4107, undefined, t215533, uint32_t(3)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t215531, NM(1847), SITE(137757), t215532, uint32_t(4)); }); });
(void)({ const Value t215534 = P15_92109; ({ const Value t215535[] = {TX(2569), ({ const Value t215536[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_4107, undefined, t215536, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t215534, NM(272), SITE(137758), t215535, uint32_t(3)); }); });
Value M7_92114 = ({ const Value t215537[] = {TX(11339)}; call(G.sym_4105, undefined, t215537, uint32_t(1)); });
(void)({ const Value t215538 = P15_92109; ({ const Value t215539[] = {M7_92114, TX(1476)}; invoke(t215538, NM(196), SITE(137759), t215539, uint32_t(2)); }); });
(void)({ const Value t215540 = P15_92109; ({ const Value t215541[] = {M7_92114, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(2550), Value(0.75)}), listed({Value(0.16), TX(2577), Value(0.7)}), listed({Value(0.3), TX(1628), Value(0.5)}), listed({Value(0.42), TX(2550), Value(0.5)}), listed({Value(0.5), TX(1628), Value(0.7)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t215540, NM(251), SITE(137760), t215541, uint32_t(4)); }); });
(void)({ const Value t215542 = P15_92109; ({ const Value t215543[] = {M7_92114, Value(0.4), TX(2550), Value(0.8)}; invoke(t215542, NM(198), SITE(137761), t215543, uint32_t(4)); }); });
(void)({ const Value t215544 = P15_92109; ({ const Value t215545[] = {({ const Value t215546[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_4107, undefined, t215546, uint32_t(3)); }), TX(2577)}; invoke(t215544, NM(121), SITE(137762), t215545, uint32_t(2)); }); });
return undefined;
}
// dash 129145
Value w15630(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92288 = c[0]; 
Value H6_92289 = TX(11619);
(void)({ const Value t216752 = P15_92288; ({ const Value t216753[] = {H6_92289, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t216752, NM(196), SITE(138258), t216753, uint32_t(2)); }); });
(void)({ const Value t216754 = P15_92288; ({ const Value t216755[] = {H6_92289, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t216754, NM(251), SITE(138259), t216755, uint32_t(4)); }); });
(void)({ const Value t216756 = P15_92288; ({ const Value t216757[] = {TX(11620), Value(0.4), TX(1477), Value(0.8)}; invoke(t216756, NM(198), SITE(138260), t216757, uint32_t(4)); }); });
Value F6_92290 = TX(11621);
(void)({ const Value t216758 = P15_92288; ({ const Value t216759[] = {F6_92290, TX(1477)}; invoke(t216758, NM(196), SITE(138261), t216759, uint32_t(2)); }); });
(void)({ const Value t216760 = P15_92288; ({ const Value t216761[] = {F6_92290, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t216760, NM(198), SITE(138262), t216761, uint32_t(4)); }); });
for (Walk t216762(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(45)})})); t216762.next();) { const Value t216763 = listOf(t216762.now()); Value y_92292 = element(t216763, 0.0); Value c2_92293 = element(t216763, 1.0);
{
(void)({ const Value t216764 = P15_92288; ({ const Value t216765[] = {({ const Value t216766[] = {Value((-14.0)), y_92292, Value(3.6), Value(2.0), Value(0.4)}; call(G.box7_4108, undefined, t216766, uint32_t(5)); }), TX(2555)}; invoke(t216764, NM(196), SITE(138263), t216765, uint32_t(2)); }); });
(void)({ const Value t216767 = P15_92288; ({ const Value t216768[] = {({ const Value t216769[] = {Value((-14.0)), y_92292, Value(0.8)}; call(G.ell_4107, undefined, t216769, uint32_t(3)); }), c2_92293}; invoke(t216767, NM(196), SITE(138264), t216768, uint32_t(2)); }); });
}
}
for (Walk t216770(listed({Value((-22.0)), Value((-26.0))})); t216770.next();) { Value y_92294 = t216770.now();
{
(void)({ const Value t216771 = P15_92288; ({ const Value t216772[] = {({ const Value t216773[] = {Value(14.0), y_92294, Value(1.1)}; call(G.ell_4107, undefined, t216773, uint32_t(3)); }), TX(45)}; invoke(t216771, NM(196), SITE(138265), t216772, uint32_t(2)); }); });
(void)({ const Value t216774 = P15_92288; ({ const Value t216775[] = {({ const Value t216776[] = {Value(14.0), y_92294, Value(1.1)}; call(G.ell_4107, undefined, t216776, uint32_t(3)); }), Value(0.3), TX(2594), Value(0.7)}; invoke(t216774, NM(198), SITE(138266), t216775, uint32_t(4)); }); });
}
}
Value Q4_92291 = TX(11622);
(void)({ const Value t216777 = P15_92288; ({ const Value t216778[] = {Q4_92291, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t216777, NM(196), SITE(138267), t216778, uint32_t(2)); }); });
(void)({ const Value t216779 = P15_92288; ({ const Value t216780[] = {Q4_92291, Value(0.6), TX(1477), Value(0.8)}; invoke(t216779, NM(198), SITE(138268), t216780, uint32_t(4)); }); });
(void)({ const Value t216781 = P15_92288; ({ const Value t216782[] = {({ const Value t216783[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box7_4108, undefined, t216783, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t216781, NM(196), SITE(138269), t216782, uint32_t(2)); }); });
{ double i_92295 = 0.0;
for (; (i_92295 < 5.0); (i_92295 = (i_92295 + 1.0))) {
{
(void)({ const Value t216785 = P15_92288; ({ const Value t216786[] = {({ const Value t216787[] = {Value((-56.2)), Value(((-26.4) - (i_92295 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_4108, undefined, t216787, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t216785, NM(196), SITE(138270), t216786, uint32_t(2)); }); });
(void)({ const Value t216788 = P15_92288; ({ const Value t216789[] = {({ const Value t216790[] = {Value((-53.8)), Value(((-26.4) - (i_92295 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_4108, undefined, t216790, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t216788, NM(196), SITE(138271), t216789, uint32_t(2)); }); });
}
} }
for (Walk t216791(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t216791.next();) { Value x_92296 = t216791.now();
for (Walk t216792(listed({Value((-26.6)), Value((-30.6))})); t216792.next();) { Value y_92297 = t216792.now();
{
(void)({ const Value t216793 = P15_92288; ({ const Value t216794[] = {({ const Value t216795[] = {x_92296, y_92297, Value(1.0)}; call(G.ell_4107, undefined, t216795, uint32_t(3)); }), TX(1477)}; invoke(t216793, NM(196), SITE(138272), t216794, uint32_t(2)); }); });
(void)({ const Value t216796 = P15_92288; ({ const Value t216797[] = {glue({TX(1694), x_92296, TX(1), y_92297, TX(11623)}), Value(0.6), TX(2594), Value(0.9)}; invoke(t216796, NM(198), SITE(138273), t216797, uint32_t(4)); }); });
}
}
}
for (Walk t216798(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t216798.next();) { const Value t216799 = listOf(t216798.now()); Value x_92298 = element(t216799, 0.0); Value y_92299 = element(t216799, 1.0);
{
(void)({ const Value t216800 = P15_92288; ({ const Value t216801[] = {({ const Value t216802[] = {x_92298, y_92299, Value(1.9)}; call(G.ell_4107, undefined, t216802, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t216800, NM(196), SITE(138274), t216801, uint32_t(2)); }); });
(void)({ const Value t216803 = P15_92288; ({ const Value t216804[] = {({ const Value t216805[] = {x_92298, y_92299, Value(1.2)}; call(G.ell_4107, undefined, t216805, uint32_t(3)); }), TX(1477)}; invoke(t216803, NM(196), SITE(138275), t216804, uint32_t(2)); }); });
}
}
(void)({ const Value t216806 = P15_92288; ({ const Value t216807[] = {({ const Value t216808[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_4107, undefined, t216808, uint32_t(3)); }), TX(45)}; invoke(t216806, NM(196), SITE(138276), t216807, uint32_t(2)); }); });
(void)({ const Value t216809 = P15_92288; ({ const Value t216810[] = {({ const Value t216811[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box7_4108, undefined, t216811, uint32_t(5)); }), TX(45)}; invoke(t216809, NM(196), SITE(138277), t216810, uint32_t(2)); }); });
(void)({ const Value t216812 = P15_92288; ({ const Value t216813[] = {({ const Value t216814[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box7_4108, undefined, t216814, uint32_t(5)); }), TX(45)}; invoke(t216812, NM(196), SITE(138278), t216813, uint32_t(2)); }); });
(void)({ const Value t216815 = P15_92288; ({ const Value t216816[] = {({ const Value t216817[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_4107, undefined, t216817, uint32_t(3)); }), TX(45)}; invoke(t216815, NM(196), SITE(138279), t216816, uint32_t(2)); }); });
(void)({ const Value t216818 = P15_92288; ({ const Value t216819[] = {TX(11624), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t216818, NM(196), SITE(138280), t216819, uint32_t(2)); }); });
(void)({ const Value t216820 = P15_92288; ({ const Value t216821[] = {TX(11625), Value(1.6), TX(2594), Value(0.9)}; invoke(t216820, NM(198), SITE(138281), t216821, uint32_t(4)); }); });
(void)({ const Value t216822 = P15_92288; ({ const Value t216823[] = {({ const Value t216824[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box7_4108, undefined, t216824, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t216822, NM(196), SITE(138282), t216823, uint32_t(2)); }); });
(void)({ const Value t216825[] = {P15_92288, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror7_4113, undefined, t216825, uint32_t(5)); });
return undefined;
}
// dash 131440
Value w15740(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92927 = c[0]; 
(void)({ const Value t220666 = P15_92927; ({ const Value t220667[] = {TX(12388), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t220666, NM(196), SITE(139773), t220667, uint32_t(2)); }); });
(void)({ const Value t220668 = P15_92927; ({ const Value t220669[] = {TX(12389), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.7), TX(1477), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t220668, NM(251), SITE(139774), t220669, uint32_t(4)); }); });
(void)({ const Value t220670 = P15_92927; ({ const Value t220671[] = {TX(12390), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t220670, NM(251), SITE(139775), t220671, uint32_t(4)); }); });
Value H6_92928 = TX(12391);
(void)({ const Value t220672 = P15_92927; ({ const Value t220673[] = {H6_92928, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t220672, NM(196), SITE(139776), t220673, uint32_t(2)); }); });
(void)({ const Value t220674 = P15_92927; ({ const Value t220675[] = {TX(12392), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(1477), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t220674, NM(251), SITE(139777), t220675, uint32_t(4)); }); });
(void)({ const Value t220676 = P15_92927; ({ const Value t220677[] = {TX(12393), Value(0.35), TX(1477), Value(0.9)}; invoke(t220676, NM(198), SITE(139778), t220677, uint32_t(4)); }); });
(void)({ const Value t220678 = P15_92927; ({ const Value t220679[] = {TX(12394), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t220678, NM(196), SITE(139779), t220679, uint32_t(2)); }); });
for (Walk t220680(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t220680.next();) { const Value t220681 = listOf(t220680.now()); Value x_92931 = element(t220681, 0.0); Value w_92932 = element(t220681, 1.0);
{
(void)({ const Value t220682 = P15_92927; ({ const Value t220683[] = {({ const Value t220684[] = {x_92931, Value((-28.0)), add(w_92932, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_4178, undefined, t220684, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t220682, NM(196), SITE(139780), t220683, uint32_t(2)); }); });
(void)({ const Value t220685 = P15_92927; ({ const Value t220686[] = {({ const Value t220687[] = {x_92931, Value((-28.0)), w_92932, Value(13.4), Value(2.6)}; call(G.oct_4178, undefined, t220687, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t220685, NM(196), SITE(139781), t220686, uint32_t(2)); }); });
(void)({ const Value t220688 = P15_92927; ({ const Value t220689[] = {({ const Value t220690[] = {x_92931, Value((-28.0)), w_92932, Value(13.4), Value(2.6)}; call(G.oct_4178, undefined, t220690, uint32_t(5)); }), Value(0.25), TX(1477), Value(1.0)}; invoke(t220688, NM(198), SITE(139782), t220689, uint32_t(4)); }); });
}
}
(void)({ const Value t220691 = P15_92927; ({ const Value t220692[] = {({ const Value t220693[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_4108, undefined, t220693, uint32_t(5)); }), TX(1477)}; invoke(t220691, NM(196), SITE(139783), t220692, uint32_t(2)); }); });
(void)({ const Value t220694 = P15_92927; ({ const Value t220695[] = {({ const Value t220696[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_4108, undefined, t220696, uint32_t(5)); }), TX(1477)}; invoke(t220694, NM(196), SITE(139784), t220695, uint32_t(2)); }); });
for (Walk t220697(listed({Value((-26.0)), Value((-30.6))})); t220697.next();) { Value y_92933 = t220697.now();
{
(void)({ const Value t220698 = P15_92927; ({ const Value t220699[] = {({ const Value t220700[] = {Value((-27.0)), y_92933, Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_4108, undefined, t220700, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t220698, NM(198), SITE(139785), t220699, uint32_t(4)); }); });
(void)({ const Value t220701 = P15_92927; ({ const Value t220702[] = {({ const Value t220703[] = {Value((-27.0)), y_92933, Value(5.0), Value(2.4), Value(0.3)}; call(G.box7_4108, undefined, t220703, uint32_t(5)); }), Value((num(y_92933) - 1.2)), add(y_92933, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t220701, NM(251), SITE(139786), t220702, uint32_t(4)); }); });
}
}
(void)({ const Value t220704 = P15_92927; ({ const Value t220705[] = {TX(12395), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t220704, NM(196), SITE(139787), t220705, uint32_t(2)); }); });
(void)({ const Value t220706 = P15_92927; ({ const Value t220707[] = {TX(12396), Value(0.25), TX(2577), Value(0.6)}; invoke(t220706, NM(198), SITE(139788), t220707, uint32_t(4)); }); });
Value O2_92929 = TX(12397);
(void)({ const Value t220708 = P15_92927; ({ const Value t220709[] = {O2_92929, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t220708, NM(196), SITE(139789), t220709, uint32_t(2)); }); });
(void)({ const Value t220710 = P15_92927; ({ const Value t220711[] = {O2_92929, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t220710, NM(198), SITE(139790), t220711, uint32_t(4)); }); });
(void)({ const Value t220712[] = {P15_92927, G.ALFA_4177}; call(G.dark4_4170, undefined, t220712, uint32_t(2)); });
(void)({ const Value t220713 = P15_92927; ({ const Value t220714[] = {({ const Value t220715[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_4107, undefined, t220715, uint32_t(3)); }), TX(1477)}; invoke(t220713, NM(196), SITE(139791), t220714, uint32_t(2)); }); });
{ double i_92934 = 0.0;
for (; (i_92934 < 7.0); (i_92934 = (i_92934 + 1.0))) {
{
double x_92935 = (27.2 + (i_92934 * 2.7)); bool g_92936 = (i_92934 < 3.0);
(void)({ const Value t220717 = P15_92927; ({ const Value t220718[] = {({ const Value t220719[] = {Value(x_92935), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_4108, undefined, t220719, uint32_t(5)); }), (g_92936 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t220717, NM(196), SITE(139792), t220718, uint32_t(2)); }); });
if (g_92936) {
{
(void)({ const Value t220720 = P15_92927; ({ const Value t220721[] = {({ const Value t220722[] = {Value(x_92935), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box7_4108, undefined, t220722, uint32_t(5)); }), (truthy(i_92934) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t220720, NM(196), SITE(139793), t220721, uint32_t(2)); }); });
(void)({ const Value t220723 = P15_92927; ({ const Value t220724[] = {({ const Value t220725[] = {Value(x_92935), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box7_4108, undefined, t220725, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(1628), Value(0.02)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t220723, NM(251), SITE(139794), t220724, uint32_t(4)); }); });
}
} else {
(void)({ const Value t220726 = P15_92927; ({ const Value t220727[] = {({ const Value t220728[] = {Value(x_92935), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_4108, undefined, t220728, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t220726, NM(198), SITE(139795), t220727, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t220729 = P15_92927; ({ const Value t220730[] = {TX(12398), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t220729, NM(196), SITE(139796), t220730, uint32_t(2)); }); });
for (Walk t220731(listed({Value(29.0), Value(41.4)})); t220731.next();) { Value x_92937 = t220731.now();
(void)({ const Value t220732[] = {P15_92927, x_92937, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_4134, undefined, t220732, uint32_t(6)); });
}
(void)({ const Value t220733 = P15_92927; ({ const Value t220734[] = {({ const Value t220735[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_4108, undefined, t220735, uint32_t(5)); }), TX(1477)}; invoke(t220733, NM(196), SITE(139797), t220734, uint32_t(2)); }); });
(void)({ const Value t220736 = P15_92927; ({ const Value t220737[] = {({ const Value t220738[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_4108, undefined, t220738, uint32_t(5)); }), Value(0.3), TX(2577), Value(0.8)}; invoke(t220736, NM(198), SITE(139798), t220737, uint32_t(4)); }); });
(void)({ const Value t220739 = P15_92927; ({ const Value t220740[] = {TX(12399), TX(1477), Value(0.18)}; invoke(t220739, NM(196), SITE(139799), t220740, uint32_t(3)); }); });
for (Walk t220741(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t220741.next();) { const Value t220742 = listOf(t220741.now()); Value x_92938 = element(t220742, 0.0); Value y_92939 = element(t220742, 1.0); Value r_92940 = element(t220742, 2.0);
{
(void)({ const Value t220743 = P15_92927; ({ const Value t220744[] = {({ const Value t220745[] = {x_92938, y_92939, add(r_92940, Value(0.7))}; call(G.ell_4107, undefined, t220745, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t220743, NM(196), SITE(139800), t220744, uint32_t(2)); }); });
(void)({ const Value t220746 = P15_92927; ({ const Value t220747[] = {({ const Value t220748[] = {x_92938, y_92939, r_92940}; call(G.ell_4107, undefined, t220748, uint32_t(3)); }), TX(1477)}; invoke(t220746, NM(196), SITE(139801), t220747, uint32_t(2)); }); });
{ double k_92941 = (-2.0);
for (; (k_92941 < 3.0); (k_92941 = (k_92941 + 1.0))) {
(void)({ const Value t220750 = P15_92927; ({ const Value t220751[] = {glue({TX(1694), Value((num(x_92938) - std::sqrt(({ double t220753 = (num(r_92940) * num(r_92940)); (t220753 - (({ double t220752 = k_92941; (t220752 * k_92941); }) * 1.8)); })))), TX(1), add(y_92939, Value((k_92941 * 1.34))), TX(2547), add(x_92938, Value(std::sqrt(({ double t220755 = (num(r_92940) * num(r_92940)); (t220755 - (({ double t220754 = k_92941; (t220754 * k_92941); }) * 1.8)); })))), TX(1), add(y_92939, Value((k_92941 * 1.34)))}), Value(0.4), TX(2577), Value(0.7)}; invoke(t220750, NM(198), SITE(139802), t220751, uint32_t(4)); }); });
} }
(void)({ const Value t220756 = P15_92927; ({ const Value t220757[] = {({ const Value t220758[] = {x_92938, y_92939, Value(1.0)}; call(G.ell_4107, undefined, t220758, uint32_t(3)); }), TX(2577)}; invoke(t220756, NM(196), SITE(139803), t220757, uint32_t(2)); }); });
}
}
Value G17_92930 = TX(12400);
(void)({ const Value t220759 = P15_92927; ({ const Value t220760[] = {G17_92930, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t220759, NM(251), SITE(139804), t220760, uint32_t(4)); }); });
(void)({ const Value t220761 = P15_92927; ({ const Value t220762[] = {G17_92930, Value(0.4), TX(1477), Value(0.8)}; invoke(t220761, NM(198), SITE(139805), t220762, uint32_t(4)); }); });
(void)({ const Value t220763 = P15_92927; ({ const Value t220764[] = {({ const Value t220765[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box7_4108, undefined, t220765, uint32_t(5)); }), TX(1477)}; invoke(t220763, NM(196), SITE(139806), t220764, uint32_t(2)); }); });
(void)({ const Value t220766[] = {P15_92927, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror7_4113, undefined, t220766, uint32_t(5)); });
return undefined;
}
// draw 134143
Value w15835(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93585 = c[0]; 
Value c2_93586 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t225770[] = {P15_93585, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_93586}; call(G.spoke2_4066, undefined, t225770, uint32_t(5)); });
(void)({ const Value t225771[] = {P15_93585, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_93586}; call(G.spoke2_4066, undefined, t225771, uint32_t(5)); });
(void)({ const Value t225772[] = {P15_93585, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_93586}; call(G.spoke2_4066, undefined, t225772, uint32_t(5)); });
for (Walk t225773(listed({TX(13346), TX(13347), TX(13348)})); t225773.next();) { Value s2_93587 = t225773.now();
(void)({ const Value t225774 = P15_93585; ({ const Value t225775[] = {s2_93587, Value(0.5), TX(1628), Value(0.14)}; invoke(t225774, NM(198), SITE(141630), t225775, uint32_t(4)); }); });
}
(void)({ const Value t225776[] = {P15_93585, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim2_4065, undefined, t225776, uint32_t(4)); });
(void)({ const Value t225777 = P15_93585; ({ const Value t225778[] = {({ const Value t225779[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_4058, undefined, t225779, uint32_t(3)); }), c2_93586}; invoke(t225777, NM(196), SITE(141631), t225778, uint32_t(2)); }); });
(void)({ const Value t225780 = P15_93585; ({ const Value t225781[] = {({ const Value t225782[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_4058, undefined, t225782, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t225780, NM(198), SITE(141632), t225781, uint32_t(4)); }); });
{ double i_93588 = 0.0;
for (; (i_93588 < 6.0); (i_93588 = (i_93588 + 1.0))) {
{
double t_93589 = (((i_93588 * M_PI) / 3.0) + 0.52);
(void)({ const Value t225784 = P15_93585; ({ const Value t225785[] = {({ const Value t225786[] = {Value((std::cos(t_93589) * 4.3)), Value((std::sin(t_93589) * 4.3)), Value(0.5)}; call(G.ov2_4058, undefined, t225786, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t225784, NM(196), SITE(141633), t225785, uint32_t(2)); }); });
}
} }
(void)({ const Value t225787 = P15_93585; ({ const Value t225788[] = {({ const Value t225789[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_4058, undefined, t225789, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t225787, NM(251), SITE(141634), t225788, uint32_t(4)); }); });
(void)({ const Value t225790 = P15_93585; ({ const Value t225791[] = {({ const Value t225792[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_4058, undefined, t225792, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.8)}; invoke(t225790, NM(198), SITE(141635), t225791, uint32_t(4)); }); });
return undefined;
}
// draw 134692
Value w15871(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93844 = c[0]; Value L3_93845 = c[1]; Value X_93846 = c[2]; 
const Value t226782 = listOf(({ const Value t226781[] = {P15_93844, L3_93845, X_93846, made(SHAPE(2135), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap2_4228, undefined, t226781, uint32_t(4)); })); Value x_93847 = element(t226782, 0.0); Value y_93848 = element(t226782, 1.0);
(void)({ const Value t226783[] = {P15_93844, ({ const Value t226784[] = {Value((num(x_93847) * 0.44)), Value(0.0), Value((num(x_93847) * 0.3)), Value((num(y_93848) - 4.0)), Value(4.0)}; call(G.between4_4239, undefined, t226784, uint32_t(5)); }), Value(0.0), y_93848, Value(0.1)}; call(G.raise_4231, undefined, t226783, uint32_t(5)); });
(void)({ const Value t226785[] = {P15_93844, ({ const Value t226786[] = {Value((num(x_93847) * 0.44)), Value(0.0), Value((num(x_93847) * 0.3)), Value((num(y_93848) - 4.0)), Value(4.0)}; call(G.two7_4237, undefined, t226786, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_4230, undefined, t226785, uint32_t(4)); });
(void)({ const Value t226787[] = {P15_93844, Value((num(x_93847) * 0.6)), Value((num(x_93847) * 0.52)), Value((num(y_93848) * 0.26)), Value((num(y_93848) * 0.92)), Value((-2.4)), Value((num(x_93847) * 0.24)), made(SHAPE(2136), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_4226, undefined, t226787, uint32_t(8)); });
(void)({ const Value t226788[] = {P15_93844, Value((num(x_93847) * 1.16)), Value((num(x_93847) * 1.2)), Value(0.0), add(L3_93845, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(2131), {Value(3.0)})}; call(G.wing2_4226, undefined, t226788, uint32_t(8)); });
(void)({ const Value t226789[] = {P15_93844, listed({listed({Value(65.0), Value(42.0)}), listed({Value(68.0), Value(44.0)}), listed({Value(66.0), Value(50.0)}), listed({Value(58.0), Value(62.0)}), listed({Value(48.0), Value(71.0)}), listed({Value(44.0), Value(72.0)}), listed({Value(45.0), Value(68.0)}), listed({Value(54.0), Value(56.0)})}), made(SHAPE(2137), {Value(0.3)})}; call(G.hole3_4232, undefined, t226789, uint32_t(3)); });
return undefined;
}
// draw 134777
Value w15882(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93900 = c[0]; Value L3_93901 = c[1]; Value X_93902 = c[2]; 
const Value t226909 = listOf(({ const Value t226908[] = {P15_93900, L3_93901, X_93902, made(SHAPE(2135), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap2_4228, undefined, t226908, uint32_t(4)); })); Value x_93903 = element(t226909, 0.0); Value y_93904 = element(t226909, 1.0);
for (Walk t226910(listed({Value(0.24)})); t226910.next();) { Value s2_93905 = t226910.now();
{
(void)({ const Value t226911[] = {P15_93900, Value((num(x_93903) * num(add(s2_93905, Value(0.32))))), Value((num(x_93903) * num(add(s2_93905, Value(0.26))))), Value((num(y_93904) * 0.22)), Value((num(y_93904) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(2146), {Value(8.0)})}; call(G.swell_4225, undefined, t226911, uint32_t(8)); });
(void)({ const Value t226912[] = {P15_93900, Value((num(x_93903) * num(s2_93905))), Value((num(x_93903) * num(add(s2_93905, Value(0.02))))), Value((num(y_93904) * 0.22)), Value((num(y_93904) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(2146), {Value(8.0)})}; call(G.swell_4225, undefined, t226912, uint32_t(8)); });
if (!truthy(get(get(P15_93900, NM(137), SITE(141990)), NM(398), SITE(141991)))) {
(void)({ const Value t226913 = P15_93900; ({ const Value t226914[] = {glue({TX(1694), ({ const Value t226915[] = {Value((num(x_93903) * num(s2_93905)))}; call(G.N5_4224, undefined, t226915, uint32_t(1)); }), TX(1), ({ const Value t226916[] = {Value((num(y_93904) * 0.22))}; call(G.N5_4224, undefined, t226916, uint32_t(1)); }), TX(2547), ({ const Value t226917[] = {Value((num(x_93903) * num(add(s2_93905, Value(0.32)))))}; call(G.N5_4224, undefined, t226917, uint32_t(1)); }), TX(1), ({ const Value t226918[] = {Value((num(y_93904) * 0.22))}; call(G.N5_4224, undefined, t226918, uint32_t(1)); }), TX(2547), ({ const Value t226919[] = {Value((num(x_93903) * num(add(s2_93905, Value(0.26)))))}; call(G.N5_4224, undefined, t226919, uint32_t(1)); }), TX(1), ({ const Value t226920[] = {Value((num(y_93904) - 10.0))}; call(G.N5_4224, undefined, t226920, uint32_t(1)); }), TX(2547), ({ const Value t226921[] = {Value((num(x_93903) * num(add(s2_93905, Value(0.02)))))}; call(G.N5_4224, undefined, t226921, uint32_t(1)); }), TX(1), ({ const Value t226922[] = {Value((num(y_93904) - 10.0))}; call(G.N5_4224, undefined, t226922, uint32_t(1)); }), TX(2548)}), TX(1477), Value(0.16)}; invoke(t226913, NM(121), SITE(141992), t226914, uint32_t(3)); }); });
}
(void)({ const Value t226923[] = {P15_93900, glue({TX(1694), ({ const Value t226924[] = {Value((num(x_93903) * num(add(s2_93905, Value(0.32)))))}; call(G.N5_4224, undefined, t226924, uint32_t(1)); }), TX(1), ({ const Value t226925[] = {Value((num(y_93904) * 0.22))}; call(G.N5_4224, undefined, t226925, uint32_t(1)); }), TX(2547), ({ const Value t226926[] = {Value((num(x_93903) * num(add(s2_93905, Value(0.26)))))}; call(G.N5_4224, undefined, t226926, uint32_t(1)); }), TX(1), ({ const Value t226927[] = {Value((num(y_93904) - 10.0))}; call(G.N5_4224, undefined, t226927, uint32_t(1)); })}), Value(0.3)}; call(G.fold_4230, undefined, t226923, uint32_t(3)); });
}
}
(void)({ const Value t226928[] = {P15_93900, Value(0.0), Value(0.0), Value(0.0), add(L3_93901, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_4226, undefined, t226928, uint32_t(7)); });
if (!truthy(get(get(P15_93900, NM(137), SITE(141993)), NM(398), SITE(141994)))) {
(void)({ const Value t226929 = P15_93900; ({ const Value t226930[] = {glue({TX(13474), ({ const Value t226931[] = {add(y_93904, Value(4.0))}; call(G.N5_4224, undefined, t226931, uint32_t(1)); })}), Value(1.6), TX(1628), Value(0.28)}; invoke(t226929, NM(198), SITE(141995), t226930, uint32_t(4)); }); });
}
return undefined;
}
// draw 134870
Value w15894(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93965 = c[0]; Value L3_93966 = c[1]; Value X_93967 = c[2]; 
(void)({ const Value t227059[] = {P15_93965, L3_93966, X_93967, made(SHAPE(2150), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain9_4240, undefined, t227059, uint32_t(4)); });
return undefined;
}
// d 135034
Value f15917(double e_94089, double w_94090, Value k_94091, double o_94092, Value P15_94080, double b_94086, double c2_94087, Value L3_94081, double a2_94085, double y_94083) { Globals& G = *now_; 
return ({ const Value t227365 = P15_94080; ({ const Value t227366[] = {glue({TX(1694), ({ const Value t227367[] = {Value((b_94086 - e_94089))}; call(G.N5_4224, undefined, t227367, uint32_t(1)); }), TX(8932), ({ const Value t227368[] = {Value(((((b_94086 + c2_94087) / 2.0) + 1.0) - e_94089))}; call(G.N5_4224, undefined, t227368, uint32_t(1)); }), TX(1), ({ const Value t227369[] = {Value((num(L3_94081) * 0.45))}; call(G.N5_4224, undefined, t227369, uint32_t(1)); }), TX(220), ({ const Value t227370[] = {Value((c2_94087 - e_94089))}; call(G.N5_4224, undefined, t227370, uint32_t(1)); }), TX(1), ({ const Value t227371[] = {Value(((num(L3_94081) - 36.0) - e_94089))}; call(G.N5_4224, undefined, t227371, uint32_t(1)); }), TX(2547), ({ const Value t227372[] = {Value(((a2_94085 - 1.4) - e_94089))}; call(G.N5_4224, undefined, t227372, uint32_t(1)); }), TX(1), ({ const Value t227373[] = {Value(((num(L3_94081) - 35.0) - e_94089))}; call(G.N5_4224, undefined, t227373, uint32_t(1)); }), TX(2547), ({ const Value t227374[] = {Value(((a2_94085 - 2.0) - e_94089))}; call(G.N5_4224, undefined, t227374, uint32_t(1)); }), TX(1), ({ const Value t227375[] = {Value(((y_94083 - 2.0) - e_94089))}; call(G.N5_4224, undefined, t227375, uint32_t(1)); }), TX(8930), ({ const Value t227376[] = {Value((a2_94085 * 0.5))}; call(G.N5_4224, undefined, t227376, uint32_t(1)); }), TX(1), ({ const Value t227377[] = {Value((y_94083 - e_94089))}; call(G.N5_4224, undefined, t227377, uint32_t(1)); }), TX(2602), ({ const Value t227378[] = {Value((y_94083 - e_94089))}; call(G.N5_4224, undefined, t227378, uint32_t(1)); })}), Value(w_94090), k_94091, Value(o_94092)}; invoke(t227365, NM(1847), SITE(142051), t227366, uint32_t(4)); }); });
}
// loft 135225
Value w15948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings4_94197 = c[0]; Value col_94198 = c[1]; Value t227545 = c[2]; if (t227545.undef()) t227545 = Value(object()); const Value t227546 = t227545; needObject(t227546); Value t227547 = get(t227546, NM(15), SITE(142120)); if (t227547.undef()) t227547 = Value(false); Value round13_94199 = t227547; Value t227548 = get(t227546, NM(521), SITE(142121)); if (t227548.undef()) t227548 = Value(true); Value ends4_94200 = t227548; 
Value m3_94201 = lengthOf(element(rings4_94197, 0.0), SITE(142122)); Value mid5_94202 = ({ const Value t227549 = rings4_94197; ({ const Value t227550[] = {Value(function(w15949, "", 1, {m3_94201}, 2))}; invoke(t227549, NM(16), SITE(142123), t227550, uint32_t(1)); }); });
{ double i_94206 = 0.0;
for (; ({ double t227552 = i_94206; (t227552 < (num(lengthOf(rings4_94197, SITE(142124))) - 1.0)); }); (i_94206 = (i_94206 + 1.0))) {
{ double j_94207 = 0.0;
for (; less(Value(j_94207), m3_94201, 0); (j_94207 = (j_94207 + 1.0))) {
{
double k_94208 = Jmod((j_94207 + 1.0), num(m3_94201)); Value q2_94209 = listed({({ Value t227554 = element(rings4_94197, i_94206); element(t227554, j_94207); }), element(element(rings4_94197, i_94206), k_94208), element(element(rings4_94197, (i_94206 + 1.0)), k_94208), ({ Value t227555 = element(rings4_94197, (i_94206 + 1.0)); element(t227555, j_94207); })}); Value c2_94210 = ({ const Value t227557 = ({ const Value t227556[] = {element(mid5_94202, i_94206), element(mid5_94202, (i_94206 + 1.0))}; call(G.add9_4247, undefined, t227556, uint32_t(2)); }); ({ const Value t227558[] = {Value(function(w15951, "", 1, {}, 2))}; invoke(t227557, NM(16), SITE(142125), t227558, uint32_t(1)); }); });
Value f3_94211 = ({ const Value t227559[] = {({ const Value t227560[] = {({ const Value t227561[] = {element(q2_94209, 2.0), element(q2_94209, 0.0)}; call(G.sub_4248, undefined, t227561, uint32_t(2)); }), ({ const Value t227562[] = {element(q2_94209, 3.0), element(q2_94209, 1.0)}; call(G.sub_4248, undefined, t227562, uint32_t(2)); })}; call(G.cross4_4250, undefined, t227560, uint32_t(2)); })}; call(G.unit_4251, undefined, t227559, uint32_t(1)); });
if (less(({ const Value t227563[] = {f3_94211, ({ const Value t227564[] = {({ const Value t227566 = ({ const Value t227565[] = {element(q2_94209, 0.0), element(q2_94209, 2.0)}; call(G.add9_4247, undefined, t227565, uint32_t(2)); }); ({ const Value t227567[] = {Value(function(w15952, "", 1, {}, 2))}; invoke(t227566, NM(16), SITE(142126), t227567, uint32_t(1)); }); }), c2_94210}; call(G.sub_4248, undefined, t227564, uint32_t(2)); })}; call(G.dot2_4249, undefined, t227563, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_94211 = ({ const Value t227568 = f3_94211; ({ const Value t227569[] = {Value(function(w15953, "", 1, {}, 2))}; invoke(t227568, NM(16), SITE(142127), t227569, uint32_t(1)); }); }));
}
(void)({ const Value t227570 = self; ({ const Value t227571[] = {q2_94209, (truthy(round13_94199) ? listed({({ const Value t227572[] = {element(q2_94209, 0.0), element(mid5_94202, i_94206)}; call(G.sub_4248, undefined, t227572, uint32_t(2)); }), ({ const Value t227573[] = {element(q2_94209, 1.0), element(mid5_94202, i_94206)}; call(G.sub_4248, undefined, t227573, uint32_t(2)); }), ({ const Value t227574[] = {element(q2_94209, 2.0), element(mid5_94202, (i_94206 + 1.0))}; call(G.sub_4248, undefined, t227574, uint32_t(2)); }), ({ const Value t227575[] = {element(q2_94209, 3.0), element(mid5_94202, (i_94206 + 1.0))}; call(G.sub_4248, undefined, t227575, uint32_t(2)); })}) : f3_94211), col_94198}; invoke(t227570, NM(1650), SITE(142128), t227571, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_94200)) {
for (Walk t227576(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings4_94197, SITE(142129))) - 1.0)), Value((num(lengthOf(rings4_94197, SITE(142130))) - 2.0))})})); t227576.next();) { const Value t227577 = listOf(t227576.now()); Value i_94215 = element(t227577, 0.0); Value o_94216 = element(t227577, 1.0);
{
Value f3_94217 = ({ const Value t227578[] = {({ const Value t227579[] = {element(mid5_94202, i_94215), element(mid5_94202, o_94216)}; call(G.sub_4248, undefined, t227579, uint32_t(2)); })}; call(G.unit_4251, undefined, t227578, uint32_t(1)); });
{ double j_94218 = 1.0;
for (; ({ double t227581 = j_94218; (t227581 < (num(m3_94201) - 1.0)); }); (j_94218 = (j_94218 + 1.0))) {
(void)({ const Value t227582 = self; ({ const Value t227583[] = {listed({element(element(rings4_94197, i_94215), 0.0), ({ Value t227584 = element(rings4_94197, i_94215); element(t227584, j_94218); }), ({ Value t227585 = element(rings4_94197, i_94215); element(t227585, (j_94218 + 1.0)); })}), listed({f3_94217, f3_94217, f3_94217}), col_94198}; invoke(t227582, NM(3311), SITE(142131), t227583, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t227586 = self; invoke(t227586, NM(693), SITE(142132), nullptr, uint32_t(0)); });
return undefined;
}
// function 135344
Value w15983(const Call& c) { Globals& G = *now_; (void)c;   const double y_94338 = num(c.fn->held_()[0]);  const Value t227780 = listOf(c[0]); Value u_94369 = element(t227780, 0.0); 
return ({ const Value t227781[] = {Value(14.0), Value((y_94338 + 74.0)), Value((y_94338 + 95.0)), Value(f15979(u_94369)), Value(0.35)}; call(G.rounded_4255, undefined, t227781, uint32_t(5)); });
}
// mips 135487
Value w15995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94410 = c[0]; 
(void)({ const Value t227838 = self; ({ const Value t227839[] = {TX(13494), get(t_94410, NM(49), SITE(142276))}; invoke(t227838, NM(994), SITE(142277), t227839, uint32_t(2)); }); });
return undefined;
}
// light 136360
Value w16101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_94820 = c[0]; Value K_94821 = c[1]; Value st4_94822 = c[2]; Value s2_94823 = c[3]; 
Value t_94824 = ({ const Value t228923 = ({ const Value t228921 = self; ({ const Value t228922[] = {s2_94823}; invoke(t228921, NM(471), SITE(143349), t228922, uint32_t(1)); }); }); set(self, NM(147), t228923, SITE(143350)); t228923; }); Value day17_94825 = ({ const Value t228924[] = {Value(Jmod((Jmod(num(get(st4_94822, NM(147), SITE(143351))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2933, undefined, t228924, uint32_t(1)); });
if (!truthy(t_94824)) {
return undefined;
}
(void)({ const Value t228927 = ({ const Value t228925 = self; ({ const Value t228926[] = {t_94824, st4_94822}; invoke(t228925, NM(900), SITE(143352), t228926, uint32_t(2)); }); }); set(sh3_94820, NM(3332), t228927, SITE(143353)); t228927; });
(void)({ const Value t228928 = day17_94825; set(sh3_94820, NM(3333), t228928, SITE(143354)); t228928; });
Value inn_94826 = ({ const Value t228929[] = {get(self, NM(4), SITE(143355)), s2_94823}; call(G.underAt_2857, undefined, t228929, uint32_t(2)); });
if (!truthy(inn_94826)) {
return undefined;
}
Value H6_94827 = get(t_94824, NM(76), SITE(143356));
Value a2_94828 = element(H6_94827, 0.0); Value b_94829 = element(H6_94827, 0.0); Value k_94830 = Value(0.0);
{ double i_94833 = 0.0;
for (; ({ double t228931 = i_94833; less(Value(t228931), lengthOf(H6_94827, SITE(143357)), 0); }); (i_94833 = (i_94833 + 1.0))) {
{
if (less(s2_94823, get(element(H6_94827, i_94833), NM(120), SITE(143358)), 3)) {
{
(void)(a2_94828 = (b_94829 = element(H6_94827, i_94833)));
(void)(k_94830 = Value(0.0));
if (truthy(({ const bool t228932 = less(s2_94823, get(element(H6_94827, i_94833), NM(121), SITE(143359)), 1); !t228932 ? Value(t228932) : element(H6_94827, (i_94833 + 1.0)); }))) {
{
(void)(b_94829 = element(H6_94827, (i_94833 + 1.0)));
(void)(k_94830 = ({ const Value t228933[] = {s2_94823, get(element(H6_94827, i_94833), NM(121), SITE(143360)), Value((num(get(element(H6_94827, (i_94833 + 1.0)), NM(120), SITE(143361))) - 60.0))}; call(G.ease_227, undefined, t228933, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_94831 = ({ const Value t228937 = ({ const Value t228934[] = {({ const Value t228935[] = {get(a2_94828, NM(56), SITE(143362)), day17_94825}; call(G.fogAt_3657, undefined, t228935, uint32_t(2)); }), ({ const Value t228936[] = {get(b_94829, NM(56), SITE(143363)), day17_94825}; call(G.fogAt_3657, undefined, t228936, uint32_t(2)); }), k_94830}; call(G.mixc13_4295, undefined, t228934, uint32_t(3)); }); ({ const Value t228938[] = {Value(function(w16102, "", 1, {}, 2))}; invoke(t228937, NM(16), SITE(143364), t228938, uint32_t(1)); }); }); double thick_94832 = ({ Value t228941 = ({ const Value t228939[] = {s2_94823, get(t_94824, NM(77), SITE(143365)), add(get(t_94824, NM(77), SITE(143366)), Value(30.0))}; call(G.ease_227, undefined, t228939, uint32_t(3)); }); (num(t228941) * num(({ const Value t228940[] = {Value((num(get(t_94824, NM(75), SITE(143367))) - num(s2_94823))), Value(0.0), Value(120.0)}; call(G.ease_227, undefined, t228940, uint32_t(3)); }))); });
(void)({ const Value t228943 = ({ Arr* t228942 = array(2); spread(t228942, f3_94831); t228942->push(Value((5600.0 / Jmax(0.02, thick_94832)))); Value{t228942}; }); set(sh3_94820, NM(382), t228943, SITE(143368)); t228943; });
(void)({ const Value t228945 = ({ Arr* t228944 = array(2); spread(t228944, f3_94831); t228944->push(Value(0.0)); Value{t228944}; }); set(sh3_94820, NM(3334), t228945, SITE(143369)); t228945; });
(void)({ const Value t228946 = f3_94831; set(sh3_94820, NM(336), t228946, SITE(143370)); t228946; });
(void)({ const Value t228947 = listed({element(get(sh3_94820, NM(329), SITE(143371)), 0.0), element(get(sh3_94820, NM(329), SITE(143372)), 1.0), Value(0.0), Value(0.0)}); set(sh3_94820, NM(329), t228947, SITE(143373)); t228947; });
return undefined;
}
// on13 136864
Value w16143(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value s2_95160 = c.fn->held_()[0]; const Value st4_95159 = c.fn->held_()[1]; const Value len2_95165 = c.fn->held_()[2]; const Value v_95163 = c.fn->held_()[3];  Value x_95167 = c[0]; Value o_95168 = c[1]; 
double e_95169 = (num(x_95167) - num(s2_95160)); double g_95170 = (less(get(st4_95159, NM(182), SITE(144006)), Value(0.0), 0) ? (-e_95169) : e_95169);
(void)({ const double t229777 = ({ double t229776 = ({ Value t229769 = ({ const Value t229761 = get(st4_95159, NM(879), SITE(144007)); truthy(t229761) ? t229761 : Value(0.0); }); (num(t229769) * ((({ Value t229767 = ({ const Value t229766[] = {Value(e_95169)}; call(G.abs11_4310, undefined, t229766, uint32_t(1)); }); less(t229767, Value((num(len2_95165) / 2.0)), 0); }) || less(({ const Value t229768 = get(st4_95159, NM(879), SITE(144012)); truthy(t229768) ? t229768 : Value(0.0); }), Value(5.0), 0)) ? 1.0 : ({ Value t229765 = ({ const Value t229762[] = {Value((num(x_95167) - num(get(get(self, NM(53), SITE(144008)), NM(77), SITE(144009))))), Value(14.1)}; call(G.lat_1165, undefined, t229762, uint32_t(2)); }); (num(t229765) / num(({ const Value t229763[] = {Value(1.0), ({ const Value t229764[] = {Value((num(s2_95160) - num(get(get(self, NM(53), SITE(144010)), NM(77), SITE(144011))))), Value(14.1)}; call(G.lat_1165, undefined, t229764, uint32_t(2)); })}; call(G.max11_4313, undefined, t229763, uint32_t(2)); }))); }))); }); (t229776 + ((({ Value t229774 = ({ const Value t229773[] = {Value(e_95169)}; call(G.abs11_4310, undefined, t229773, uint32_t(1)); }); less(t229774, Value((num(len2_95165) / 2.0)), 0); }) || less(({ const Value t229775 = get(st4_95159, NM(879), SITE(144017)); truthy(t229775) ? t229775 : Value(0.0); }), Value(5.0), 3)) ? 0.0 : ({ Value t229772 = ({ const Value t229770[] = {Value((num(x_95167) - num(get(get(self, NM(53), SITE(144013)), NM(77), SITE(144014))))), Value(14.1)}; call(G.lat_1165, undefined, t229770, uint32_t(2)); }); (num(t229772) - num(({ const Value t229771[] = {Value((num(s2_95160) - num(get(get(self, NM(53), SITE(144015)), NM(77), SITE(144016))))), Value(14.1)}; call(G.lat_1165, undefined, t229771, uint32_t(2)); }))); }))); }); set(self, NM(537), Value(t229777), SITE(144018)); t229777; });
return Value((((g_95170 > (((-num(len2_95165)) / 2.0) - 0.4)) && (g_95170 < ({ double t229778 = ((num(len2_95165) / 2.0) + 1.2); (t229778 + (num(v_95163) * 2.5)); }))) && less(({ const Value t229779[] = {Value((num(o_95168) - num(get(self, NM(537), SITE(144019)))))}; call(G.abs11_4310, undefined, t229779, uint32_t(1)); }), Value(1.4), 0)));
}
// constructor 137322
Value w16159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t230168 = ({ const Value t230166[] = {Value(({ double t230167 = G.NR_4333; (t230167 * G.RP_4334); }))}; construct(global(NM(440), SITE(144384)), t230166, uint32_t(1)); }); set(self, NM(663), t230168, SITE(144385)); t230168; });
(void)({ const Value t230170 = ({ const Value t230169[] = {Value(G.NR_4333)}; construct(global(NM(1311), SITE(144386)), t230169, uint32_t(1)); }); set(self, NM(549), t230170, SITE(144387)); t230170; });
(void)({ const Value t230171 = listed({Value((-1.0)), Value((-1.0))}); set(self, NM(126), t230171, SITE(144388)); t230171; });
(void)({ const Value t230172 = listed({Value(0.0), Value(0.0)}); set(self, NM(232), t230172, SITE(144389)); t230172; });
(void)({ const double t230173 = 0.0; set(self, NM(140), Value(t230173), SITE(144390)); t230173; });
(void)({ const double t230174 = 0.0; set(self, NM(148), Value(t230174), SITE(144391)); t230174; });
(void)({ const double t230175 = 0.0; set(self, NM(1365), Value(t230175), SITE(144392)); t230175; });
(void)({ const Value t230176 = self; invoke(t230176, NM(193), SITE(144393), nullptr, uint32_t(0)); });
return self;
}
// black 137410
Value w16167(const Call& c) { Globals& G = *now_; (void)c;     Value lock2_95340 = c[0]; Value over21_95341 = c[1]; Value v_95342 = c[2]; Value heat_95343 = c[3]; Value tar5_95344 = c[4]; 
double l_95345 = (less(v_95342, Value(1.2), 1) ? ({ double t230268 = Jpow(num(({ const Value t230266[] = {Value(((num(lock2_95340) - 0.3) / 0.6))}; call(G.clamp14_4336, undefined, t230266, uint32_t(1)); })), 1.7); (t230268 * (0.6 + (0.4 * num(({ const Value t230267[] = {Value((num(v_95342) / 22.0))}; call(G.clamp14_4336, undefined, t230267, uint32_t(1)); }))))); }) : 0.0); Value w_95346 = (less(over21_95341, Value(1.2), 1) ? ({ const Value t230269[] = {Value((0.28 + ((0.75 * num(({ const Value t230270[] = {Value((num(over21_95341) / 14.0))}; call(G.clamp14_4336, undefined, t230270, uint32_t(1)); }))) * num(heat_95343))))}; call(G.clamp14_4336, undefined, t230269, uint32_t(1)); }) : Value(0.0));
return Value((Jmax(l_95345, num(w_95346)) * num(tar5_95344)));
}
// sc0 138466
Value w16243(const Call& c) { (void)c;     Value A3_95785 = c[0]; 
return ({ const Value t231398 = get(get(A3_95785, NM(1718), SITE(145420)), NM(314), SITE(145421)); invoke(t231398, NM(1319), SITE(145422), nullptr, uint32_t(0)); });
}
// function 139041
Value w16309(const Call& c) { Globals& G = *now_; (void)c;   const Value K_96068 = c.fn->held_()[0]; const Value seen2_96072 = c.fn->held_()[1];  Value q2_96089 = c[0]; 
return ({ const bool t232557 = ({ double t232554 = ({ Value t232553 = ({ Value t232552 = get(q2_96089, NM(77), SITE(146461)); add(t232552, Value((G.PIECE_3829 * 1.5))); }); (num(t232553) - num(get(K_96068, NM(77), SITE(146462)))); }); (t232554 > (num(seen2_96072) * 0.82)); }); !t232557 ? Value(t232557) : ({ const Value t232555 = get(q2_96089, NM(456), SITE(146463)); ({ const Value t232556[] = {Value(function(w16310, "", 1, {}, 2))}; invoke(t232555, NM(55), SITE(146464), t232556, uint32_t(1)); }); }); });
}
// P15 139151
Value f16317(Value p_96157, Value O2_96154) { 
return listed({({ Value t232790 = element(p_96157, 0.0); add(t232790, element(O2_96154, 0.0)); }), ({ Value t232791 = element(p_96157, 1.0); add(t232791, element(O2_96154, 1.0)); }), ({ Value t232792 = element(p_96157, 2.0); add(t232792, element(O2_96154, 2.0)); })});
}
// function 139159
Value w16318(const Call& c) { (void)c;   const Value l_96158 = c.fn->held_()[0]; const Value S37_96160 = c.fn->held_()[1]; const Value T5_96152 = c.fn->held_()[2]; const Value q2_96153 = c.fn->held_()[3];   
double d_96163 = Jmax(0.0, Jmin(100.0, ({ double t232795 = ({ Value t232793 = element(get(l_96158, NM(1716), SITE(146712)), 0.0); (num(t232793) * std::sin(num(get(S37_96160, NM(120), SITE(146713))))); }); (t232795 - ({ Value t232794 = element(get(l_96158, NM(1716), SITE(146714)), 2.0); (num(t232794) * std::cos(num(get(S37_96160, NM(120), SITE(146715))))); })); }))); Value e_96164 = ({ const Value t232796 = T5_96152; ({ const Value t232797[] = {add(get(q2_96153, NM(77), SITE(146716)), Value(d_96163)), Value(object())}; invoke(t232796, NM(53), SITE(146717), t232797, uint32_t(2)); }); }); double n3_96165 = (({ Value t232802 = get(({ const Value t232798 = T5_96152; ({ const Value t232799[] = {add(add(get(q2_96153, NM(77), SITE(146718)), Value(d_96163)), Value(6.0)), Value(object())}; invoke(t232798, NM(53), SITE(146719), t232799, uint32_t(2)); }); }), NM(8), SITE(146720)); (num(t232802) - num(get(({ const Value t232800 = T5_96152; ({ const Value t232801[] = {Value((num(add(get(q2_96153, NM(77), SITE(146721)), Value(d_96163))) - 6.0)), Value(object())}; invoke(t232800, NM(53), SITE(146722), t232801, uint32_t(2)); }); }), NM(8), SITE(146723)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_96164, NM(120), SITE(146724)))) * n3_96165)), Value(((-std::cos(num(get(e_96164, NM(120), SITE(146725))))) * n3_96165))});
}
// g 139490
Value w16361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96448 = c[0]; Value stops2_96449 = c[1]; Value t233348 = c[2]; if (t233348.undef()) t233348 = Value(0.0); Value o_96450 = t233348; 
const Value t233351 = listOf(({ const Value t233349 = self; ({ const Value t233350[] = {t_96448, o_96450}; invoke(t233349, NM(444), SITE(147114), t233350, uint32_t(2)); }); })); Value a2_96451 = element(t233351, 0.0); Value b_96452 = element(t233351, 1.0);
(void)({ const Value t233352 = get(self, NM(663), SITE(147115)); ({ const Value t233353[] = {({ const Value t233354 = self; ({ const Value t233355[] = {t_96448, Value(true), o_96450}; invoke(t233354, NM(232), SITE(147116), t233355, uint32_t(3)); }); }), a2_96451, b_96452, stops2_96449}; invoke(t233352, NM(251), SITE(147117), t233353, uint32_t(4)); }); });
return undefined;
}
// door 140112
Value w16417(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96707 = c[0]; 
(void)({ const Value t234225 = D10_96707; ({ const Value t234226[] = {TX(13633), Value(0.45), TX(1477), Value(0.6)}; invoke(t234225, NM(198), SITE(147573), t234226, uint32_t(4)); }); });
(void)({ const Value t234227 = D10_96707; ({ const Value t234228[] = {({ const Value t234229 = D10_96707; ({ const Value t234230[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t234229, NM(15), SITE(147574), t234230, uint32_t(3)); }); }), TX(1477)}; invoke(t234227, NM(196), SITE(147575), t234228, uint32_t(2)); }); });
(void)({ const Value t234231 = D10_96707; ({ const Value t234232[] = {({ const Value t234233 = D10_96707; ({ const Value t234234[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t234233, NM(15), SITE(147576), t234234, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t234231, NM(47), SITE(147577), t234232, uint32_t(4)); }); });
(void)({ const Value t234235[] = {D10_96707, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_4434, undefined, t234235, uint32_t(4)); });
Value I2_96708 = TX(13654);
(void)({ const Value t234236 = D10_96707; ({ const Value t234237[] = {I2_96708, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t234236, NM(196), SITE(147578), t234237, uint32_t(2)); }); });
(void)({ const Value t234238 = D10_96707; ({ const Value t234239[] = {I2_96708, listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.12)})})}; invoke(t234238, NM(251), SITE(147579), t234239, uint32_t(2)); }); });
(void)({ const Value t234240 = D10_96707; ({ const Value t234241[] = {I2_96708, Value(0.4), TX(1477), Value(0.7)}; invoke(t234240, NM(47), SITE(147580), t234241, uint32_t(4)); }); });
(void)({ const Value t234242 = D10_96707; ({ const Value t234243[] = {TX(13655), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t234242, NM(196), SITE(147581), t234243, uint32_t(4)); }); });
(void)({ const Value t234244 = D10_96707; ({ const Value t234245[] = {TX(13656), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t234244, NM(198), SITE(147582), t234245, uint32_t(5)); }); });
(void)({ const Value t234246 = D10_96707; ({ const Value t234247[] = {({ const Value t234248 = D10_96707; ({ const Value t234249[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t234248, NM(107), SITE(147583), t234249, uint32_t(5)); }); }), TX(1477), Value(0.85), Value(5.4)}; invoke(t234246, NM(196), SITE(147584), t234247, uint32_t(4)); }); });
(void)({ const Value t234250[] = {D10_96707, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_4433, undefined, t234250, uint32_t(5)); });
return undefined;
}
// css 141241
Value w16502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96967 = c[0]; Value t235590 = c[1]; if (t235590.undef()) t235590 = Value(1.0); Value a2_96968 = t235590; 
Value v_96969 = (equal(Value(kindOf(q2_96967)), TX(104)) ? element(get(self, NM(158), SITE(148252)), q2_96967) : q2_96967);
if (!truthy(v_96969)) {
throw Thrown{({ const Value t235591[] = {add(TX(8925), q2_96967)}; call(global(NM(1516), SITE(148253)), undefined, t235591, uint32_t(1)); })};
}
return glue({TX(89), ({ const Value t235594 = ({ const Value t235592 = self; ({ const Value t235593[] = {v_96969}; invoke(t235592, NM(299), SITE(148254), t235593, uint32_t(1)); }); }); ({ const Value t235595[] = {Value(function(w16503, "", 1, {}, 2))}; invoke(t235594, NM(16), SITE(148255), t235595, uint32_t(1)); }); }), TX(1), a2_96968, TX(21)});
}
// key3 142583
Value w16625(const Call& c) { Globals& G = *now_; (void)c;     Value t_97528 = c[0]; Value x_97529 = c[1]; Value hip_97530 = c[2]; Value lean5_97531 = c[3]; Value nod_97532 = c[4]; Value L3_97533 = c[5]; Value R4_97534 = c[6]; Value l_97535 = c[7]; Value r_97536 = c[8]; Value face5_97537 = c[9]; Value t237013 = c[10]; if (t237013.undef()) t237013 = Value(1.0); Value layer_97538 = t237013; 
Value v_97539 = ({ const Value t237014[] = {Value(15.0)}; construct(global(NM(528), SITE(149348)), t237014, uint32_t(1)); }); Value a2_97540 = (truthy(({ const Value t237015 = global(NM(169), SITE(149349)); ({ const Value t237016[] = {l_97535}; invoke(t237015, NM(1492), SITE(149350), t237016, uint32_t(1)); }); })) ? l_97535 : element(G.SPOTS_4541, l_97535)); Value b_97541 = (truthy(({ const Value t237017 = global(NM(169), SITE(149351)); ({ const Value t237018[] = {r_97536}; invoke(t237017, NM(1492), SITE(149352), t237018, uint32_t(1)); }); })) ? r_97536 : element(G.SPOTS_4541, r_97536));
(void)({ const Value t237019 = v_97539; ({ const Value t237020[] = {listed({hip_97530, Value((num(lean5_97531) * G.D6_4501)), Value((num(nod_97532) * G.D6_4501)), element(L3_97533, 0.0), element(L3_97533, 1.0), Value(({ Value t237022 = ({ const Value t237021 = element(L3_97533, 2.0); truthy(t237021) ? t237021 : Value(0.0); }); (num(t237022) * G.D6_4501); })), element(R4_97534, 0.0), element(R4_97534, 1.0), Value(({ Value t237024 = ({ const Value t237023 = element(R4_97534, 2.0); truthy(t237023) ? t237023 : Value(0.0); }); (num(t237024) * G.D6_4501); })), element(a2_97540, 0.0), element(a2_97540, 1.0), element(b_97541, 0.0), element(b_97541, 1.0), x_97529, Value((num(face5_97537) * G.D6_4501))})}; invoke(t237019, NM(194), SITE(149353), t237020, uint32_t(1)); }); });
return made(SHAPE(2237), {t_97528, v_97539, layer_97538});
}
// wipe 142987
Value w16644(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t237136 = 0.0; set(self, NM(1), Value(t237136), SITE(149473)); t237136; });
(void)({ const Value t237137 = get(self, NM(1324), SITE(149474)); ({ const Value t237138[] = {Value(0.0)}; invoke(t237137, NM(176), SITE(149475), t237138, uint32_t(1)); }); });
(void)({ const Value t237139 = get(self, NM(1866), SITE(149476)); invoke(t237139, NM(193), SITE(149477), nullptr, uint32_t(0)); });
return undefined;
}
// bits 144492
Value w16746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98377 = c[0]; Value v_98378 = c[1]; Value layer_98379 = c[2]; 
Value B13_98380 = get(self, NM(826), SITE(151680)); Value k_98381 = get(v_98378, NM(158), SITE(151681)); Value y_98382 = get(v_98378, NM(8), SITE(151682));
(void)({ const double t239676 = 1.0; set(x_98377, NM(177), Value(t239676), SITE(151683)); t239676; });
(void)({ const Value t239677 = TX(86); set(x_98377, NM(171), t239677, SITE(151684)); t239677; });
{ double i_98383 = 0.0;
for (; ({ double t239679 = i_98383; less(Value(t239679), lengthOf(B13_98380, SITE(151685)), 0); }); (void)(i_98383 = (i_98383 + 11.0))) {
if (less(element(B13_98380, (i_98383 + 9.0)), Value(0.0), 1)) {
{
Value X_98384 = ({ const Value t239680 = v_98378; ({ const Value t239681[] = {element(B13_98380, i_98383)}; invoke(t239680, NM(108), SITE(151686), t239681, uint32_t(1)); }); }); Value ty_98385 = element(B13_98380, (i_98383 + 8.0));
if (((less(X_98384, Value((-20.0)), 0) || less(X_98384, add(get(v_98378, NM(4), SITE(151687)), Value(20.0)), 1)) || !equal(Value((equal(ty_98385, get(G.BIT_3741, NM(779), SITE(151688))) ? 0.0 : 1.0)), layer_98379))) {
continue;
}
double Y_98386 = (num(y_98382) - (num(element(B13_98380, (i_98383 + 1.0))) * num(k_98381))); double a2_98387 = Jmax(1.0, (num(element(B13_98380, (i_98383 + 6.0))) * num(k_98381))); double b_98388 = Jmax(0.8, (num(element(B13_98380, (i_98383 + 7.0))) * num(k_98381)));
(void)({ const Value t239682 = x_98377; invoke(t239682, NM(31), SITE(151689), nullptr, uint32_t(0)); });
(void)({ const Value t239683 = x_98377; ({ const Value t239684[] = {X_98384, Value(Y_98386)}; invoke(t239683, NM(195), SITE(151690), t239684, uint32_t(2)); }); });
Value T5_98389 = ({ const Value t239685 = get(self, NM(299), SITE(151691)); truthy(t239685) ? t239685 : Value(function(w16747, "", 1, {}, 2)); });
(void)({ const Value t239686 = G.EDGE4_4546; set(x_98377, NM(173), t239686, SITE(151692)); t239686; });
(void)({ const double t239687 = 0.8; set(x_98377, NM(177), Value(t239687), SITE(151693)); t239687; });
(void)({ const Value t239691 = ((((equal(ty_98385, get(G.BIT_3741, NM(3209), SITE(151695))) || equal(ty_98385, get(G.BIT_3741, NM(608), SITE(151696)))) || equal(ty_98385, get(G.BIT_3741, NM(101), SITE(151697)))) || equal(ty_98385, get(G.BIT_3741, NM(3214), SITE(151698)))) ? ({ const Value t239688 = get(self, NM(1049), SITE(151694)); truthy(t239688) ? t239688 : TX(4054); }) : ({ const Value t239689[] = {({ const Value t239690 = element(G.BITCOL_4572, ty_98385); truthy(t239690) ? t239690 : TX(4054); })}; call(T5_98389, undefined, t239689, uint32_t(1)); })); set(x_98377, NM(25), t239691, SITE(151699)); t239691; });
(void)({ const Value t239692 = x_98377; invoke(t239692, NM(174), SITE(151700), nullptr, uint32_t(0)); });
if (((equal(ty_98385, get(G.BIT_3741, NM(103), SITE(151701))) || equal(ty_98385, get(G.BIT_3741, NM(35), SITE(151702)))) || equal(ty_98385, get(G.BIT_3741, NM(568), SITE(151703))))) {
{
Value st4_98391 = element(B13_98380, (i_98383 + 9.0)); Value left_98392 = (equal(st4_98391, Value(2.0)) ? ({ const Value t239693[] = {Value(((2.3 - num(element(B13_98380, (i_98383 + 10.0)))) / 2.3))}; call(G.clamp19_4505, undefined, t239693, uint32_t(1)); }) : Value((equal(st4_98391, Value(3.0)) ? 0.0 : 1.0))); double tilt2_98393 = (equal(st4_98391, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_98392)) * 0.9))); Value q2_98394 = element(B13_98380, (i_98383 + 4.0));
if (less(st4_98391, Value(1.0), 1)) {
{
if (equal(st4_98391, Value(2.0))) {
(void)({ const Value t239694 = x_98377; ({ const Value t239695[] = {Value(0.0), Value((a2_98387 * (1.0 - tilt2_98393)))}; invoke(t239694, NM(195), SITE(151704), t239695, uint32_t(2)); }); });
}
(void)({ const Value t239696 = x_98377; ({ const Value t239697[] = {Value((((std::cos(num(q2_98394)) * 0.5) * (1.0 - tilt2_98393)) * num(left_98392)))}; invoke(t239696, NM(583), SITE(151705), t239697, uint32_t(1)); }); });
}
}
if (equal(ty_98385, get(G.BIT_3741, NM(35), SITE(151706)))) {
{
(void)({ const Value t239698 = x_98377; ({ const Value t239699[] = {Value(1.0), Value(tilt2_98393)}; invoke(t239698, NM(170), SITE(151707), t239699, uint32_t(2)); }); });
(void)f4994(x_98377, Value(0.0), 0.0, a2_98387, (equal(st4_98391, Value(1.0)) ? (-num(q2_98394)) : (num(q2_98394) * 0.15)));
(void)({ const Value t239700 = x_98377; ({ const Value t239701[] = {TX(230)}; invoke(t239700, NM(176), SITE(151708), t239701, uint32_t(1)); }); });
(void)({ const Value t239702 = x_98377; invoke(t239702, NM(178), SITE(151709), nullptr, uint32_t(0)); });
(void)({ const Value t239703 = x_98377; invoke(t239703, NM(38), SITE(151710), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_98385, get(G.BIT_3741, NM(568), SITE(151711)))) {
{
(void)({ const Value t239704 = x_98377; ({ const Value t239705[] = {Value(0.0), Value(0.0), Value(a2_98387), Value((a2_98387 * tilt2_98393)), Value(0.0), Value(0.0), Value(G.TAU63_4500)}; invoke(t239704, NM(175), SITE(151712), t239705, uint32_t(7)); }); });
(void)({ const Value t239707 = ({ const Value t239706[] = {TX(256)}; call(T5_98389, undefined, t239706, uint32_t(1)); }); set(x_98377, NM(25), t239707, SITE(151713)); t239707; });
(void)({ const Value t239708 = x_98377; invoke(t239708, NM(176), SITE(151714), nullptr, uint32_t(0)); });
(void)({ const Value t239709 = x_98377; invoke(t239709, NM(178), SITE(151715), nullptr, uint32_t(0)); });
(void)({ const Value t239710 = x_98377; invoke(t239710, NM(174), SITE(151716), nullptr, uint32_t(0)); });
(void)({ const Value t239712 = ({ const Value t239711[] = {TX(3932)}; call(T5_98389, undefined, t239711, uint32_t(1)); }); set(x_98377, NM(25), t239712, SITE(151717)); t239712; });
(void)({ const Value t239713 = x_98377; ({ const Value t239714[] = {Value(0.66), Value(0.66)}; invoke(t239713, NM(170), SITE(151718), t239714, uint32_t(2)); }); });
}
}
(void)({ const Value t239715 = x_98377; ({ const Value t239716[] = {Value(0.0), Value(0.0), Value(a2_98387), Value((a2_98387 * tilt2_98393)), Value(0.0), Value(0.0), Value(G.TAU63_4500)}; invoke(t239715, NM(175), SITE(151719), t239716, uint32_t(7)); }); });
(void)({ const Value t239717 = x_98377; invoke(t239717, NM(176), SITE(151720), nullptr, uint32_t(0)); });
(void)({ const Value t239718 = x_98377; invoke(t239718, NM(178), SITE(151721), nullptr, uint32_t(0)); });
(void)({ const Value t239719 = x_98377; invoke(t239719, NM(174), SITE(151722), nullptr, uint32_t(0)); });
{ double n3_98395 = 0.0;
for (; (n3_98395 < 5.0); (n3_98395 = (n3_98395 + 1.0))) {
{
double e_98396 = ({ double t239722 = (equal(st4_98391, Value(1.0)) ? (-num(q2_98394)) : (num(q2_98394) * 0.15)); (t239722 + (({ double t239721 = n3_98395; (t239721 * G.TAU63_4500); }) / 5.0)); });
(void)({ const Value t239723 = x_98377; ({ const Value t239724[] = {Value(0.0), Value(0.0)}; invoke(t239723, NM(181), SITE(151723), t239724, uint32_t(2)); }); });
(void)({ const Value t239725 = x_98377; ({ const Value t239726[] = {Value(((std::cos(e_98396) * a2_98387) * 0.8)), Value((((std::sin(e_98396) * a2_98387) * 0.8) * tilt2_98393))}; invoke(t239725, NM(180), SITE(151724), t239726, uint32_t(2)); }); });
}
} }
(void)({ const double t239727 = 0.7; set(x_98377, NM(45), Value(t239727), SITE(151725)); t239727; });
(void)({ const Value t239728 = x_98377; invoke(t239728, NM(178), SITE(151726), nullptr, uint32_t(0)); });
(void)({ const Value t239729 = x_98377; invoke(t239729, NM(38), SITE(151727), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t239730 = x_98377; ({ const Value t239731[] = {Value((-num(element(B13_98380, (i_98383 + 4.0)))))}; invoke(t239730, NM(583), SITE(151728), t239731, uint32_t(1)); }); });
if (equal(ty_98385, get(G.BIT_3741, NM(779), SITE(151729)))) {
{
(void)({ const Value t239732 = x_98377; ({ const Value t239733[] = {Value(0.0), Value(0.0), Value(a2_98387), Value(0.0), Value(G.TAU63_4500)}; invoke(t239732, NM(190), SITE(151730), t239733, uint32_t(5)); }); });
(void)({ const Value t239734 = x_98377; ({ const Value t239735[] = {Value((a2_98387 * 0.55)), Value(0.0)}; invoke(t239734, NM(181), SITE(151731), t239735, uint32_t(2)); }); });
(void)({ const Value t239736 = x_98377; ({ const Value t239737[] = {Value(0.0), Value(0.0), Value((a2_98387 * 0.55)), Value(0.0), Value(G.TAU63_4500)}; invoke(t239736, NM(190), SITE(151732), t239737, uint32_t(5)); }); });
}
} else {
if (equal(ty_98385, get(G.BIT_3741, NM(281), SITE(151733)))) {
{
(void)({ const Value t239738 = x_98377; ({ const Value t239739[] = {Value((-a2_98387)), Value(0.0)}; invoke(t239738, NM(181), SITE(151734), t239739, uint32_t(2)); }); });
(void)({ const Value t239740 = x_98377; ({ const Value t239741[] = {Value((a2_98387 * 0.4)), Value((-b_98388))}; invoke(t239740, NM(180), SITE(151735), t239741, uint32_t(2)); }); });
(void)({ const Value t239742 = x_98377; ({ const Value t239743[] = {Value(a2_98387), Value((b_98388 * 0.6))}; invoke(t239742, NM(180), SITE(151736), t239743, uint32_t(2)); }); });
(void)({ const Value t239744 = x_98377; invoke(t239744, NM(179), SITE(151737), nullptr, uint32_t(0)); });
(void)({ const Value t239745 = TX(13873); set(x_98377, NM(173), t239745, SITE(151738)); t239745; });
(void)({ const double t239746 = 0.5; set(x_98377, NM(177), Value(t239746), SITE(151739)); t239746; });
}
} else {
if (equal(ty_98385, get(G.BIT_3741, NM(3209), SITE(151740)))) {
{
(void)({ const Value t239747 = x_98377; ({ const Value t239748[] = {Value((-a2_98387)), Value((-b_98388))}; invoke(t239747, NM(181), SITE(151741), t239748, uint32_t(2)); }); });
(void)({ const Value t239749 = x_98377; ({ const Value t239750[] = {Value((a2_98387 * 0.5)), Value(((-b_98388) * 0.7))}; invoke(t239749, NM(180), SITE(151742), t239750, uint32_t(2)); }); });
(void)({ const Value t239751 = x_98377; ({ const Value t239752[] = {Value(a2_98387), Value((b_98388 * 0.4))}; invoke(t239751, NM(180), SITE(151743), t239752, uint32_t(2)); }); });
(void)({ const Value t239753 = x_98377; ({ const Value t239754[] = {Value(((-a2_98387) * 0.4)), Value(b_98388)}; invoke(t239753, NM(180), SITE(151744), t239754, uint32_t(2)); }); });
(void)({ const Value t239755 = x_98377; invoke(t239755, NM(179), SITE(151745), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_98385, get(G.BIT_3741, NM(744), SITE(151746)))) {
{
(void)({ const Value t239756 = x_98377; ({ const Value t239757[] = {Value(((-a2_98387) * 0.5)), Value(0.0), Value((a2_98387 * 0.16)), Value(0.0), Value(G.TAU63_4500)}; invoke(t239756, NM(190), SITE(151747), t239757, uint32_t(5)); }); });
(void)({ const Value t239758 = x_98377; ({ const Value t239759[] = {Value(((-a2_98387) * 0.34)), Value(0.0)}; invoke(t239758, NM(181), SITE(151748), t239759, uint32_t(2)); }); });
(void)({ const Value t239760 = x_98377; ({ const Value t239761[] = {Value((a2_98387 * 0.3)), Value(0.0)}; invoke(t239760, NM(180), SITE(151749), t239761, uint32_t(2)); }); });
(void)({ const Value t239762 = x_98377; ({ const Value t239763[] = {Value(((a2_98387 * 0.52) + ((a2_98387 * 0.24) * std::cos((-0.8))))), Value(((a2_98387 * 0.24) * std::sin((-0.8))))}; invoke(t239762, NM(181), SITE(151750), t239763, uint32_t(2)); }); });
(void)({ const Value t239764 = x_98377; ({ const Value t239765[] = {Value((a2_98387 * 0.52)), Value(0.0), Value((a2_98387 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t239764, NM(190), SITE(151751), t239765, uint32_t(6)); }); });
}
} else {
if (equal(ty_98385, get(G.BIT_3741, NM(3506), SITE(151752)))) {
{
(void)({ const Value t239766 = x_98377; ({ const Value t239767[] = {Value(((-a2_98387) * 0.5)), Value(((-b_98388) * 0.5)), Value(a2_98387), Value(b_98388)}; invoke(t239766, NM(229), SITE(151753), t239767, uint32_t(4)); }); });
(void)({ const Value t239768 = x_98377; ({ const Value t239769[] = {Value(((-a2_98387) * 0.5)), Value(((-b_98388) * 0.2))}; invoke(t239768, NM(181), SITE(151754), t239769, uint32_t(2)); }); });
(void)({ const Value t239770 = x_98377; ({ const Value t239771[] = {Value((a2_98387 * 0.5)), Value(((-b_98388) * 0.2))}; invoke(t239770, NM(180), SITE(151755), t239771, uint32_t(2)); }); });
}
} else {
if (equal(ty_98385, get(G.BIT_3741, NM(3214), SITE(151756)))) {
{
(void)({ const Value t239772 = x_98377; ({ const Value t239773[] = {Value(((-a2_98387) * 0.5)), Value((b_98388 * 0.5))}; invoke(t239772, NM(181), SITE(151757), t239773, uint32_t(2)); }); });
(void)({ const Value t239774 = x_98377; ({ const Value t239775[] = {Value(0.0), Value(((-b_98388) * 1.4)), Value((a2_98387 * 0.5)), Value((b_98388 * 0.5))}; invoke(t239774, NM(227), SITE(151758), t239775, uint32_t(4)); }); });
(void)({ const Value t239776 = x_98377; ({ const Value t239777[] = {Value(0.0), Value(((-b_98388) * 0.3)), Value(((-a2_98387) * 0.5)), Value((b_98388 * 0.5))}; invoke(t239776, NM(227), SITE(151759), t239777, uint32_t(4)); }); });
}
} else {
if (equal(ty_98385, get(G.BIT_3741, NM(101), SITE(151760)))) {
{
(void)({ const Value t239778 = x_98377; ({ const Value t239779[] = {Value(((-a2_98387) * 0.5)), Value(((-b_98388) * 0.5))}; invoke(t239778, NM(181), SITE(151761), t239779, uint32_t(2)); }); });
(void)({ const Value t239780 = x_98377; ({ const Value t239781[] = {Value((a2_98387 * 0.5)), Value(((-b_98388) * 0.05))}; invoke(t239780, NM(180), SITE(151762), t239781, uint32_t(2)); }); });
(void)({ const Value t239782 = x_98377; ({ const Value t239783[] = {Value((a2_98387 * 0.5)), Value((b_98388 * 0.2))}; invoke(t239782, NM(180), SITE(151763), t239783, uint32_t(2)); }); });
(void)({ const Value t239784 = x_98377; ({ const Value t239785[] = {Value(((-a2_98387) * 0.5)), Value((b_98388 * 0.5))}; invoke(t239784, NM(180), SITE(151764), t239785, uint32_t(2)); }); });
(void)({ const Value t239786 = x_98377; invoke(t239786, NM(179), SITE(151765), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_98385, get(G.BIT_3741, NM(1433), SITE(151766)))) {
{
(void)({ const Value t239787 = x_98377; ({ const Value t239788[] = {Value(((-a2_98387) * 0.5)), Value(0.0)}; invoke(t239787, NM(181), SITE(151767), t239788, uint32_t(2)); }); });
(void)({ const Value t239789 = x_98377; ({ const Value t239790[] = {Value(0.0), Value((-b_98388)), Value((a2_98387 * 0.5)), Value(((-b_98388) * 0.3))}; invoke(t239789, NM(227), SITE(151768), t239790, uint32_t(4)); }); });
(void)({ const Value t239791 = x_98377; ({ const Value t239792[] = {Value((a2_98387 * 0.42)), Value((b_98388 * 0.3))}; invoke(t239791, NM(180), SITE(151769), t239792, uint32_t(2)); }); });
(void)({ const Value t239793 = x_98377; ({ const Value t239794[] = {Value(0.0), Value((b_98388 * 0.5)), Value(((-a2_98387) * 0.5)), Value(0.0)}; invoke(t239793, NM(227), SITE(151770), t239794, uint32_t(4)); }); });
}
} else {
if (equal(ty_98385, get(G.BIT_3741, NM(1196), SITE(151771)))) {
{
(void)({ Value t239795 = element(B13_98380, (i_98383 + 4.0)); double t239796 = i_98383; f4991(x_98377, a2_98387, b_98388, t239795, t239796, k_98381, T5_98389, get(self, NM(1225), SITE(151772))); });
(void)({ const Value t239797 = x_98377; invoke(t239797, NM(38), SITE(151773), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_98385, get(G.BIT_3741, NM(3507), SITE(151774)))) {
{
(void)({ const Value t239798 = x_98377; ({ const Value t239799[] = {Value(((-a2_98387) * 0.5)), Value(0.0)}; invoke(t239798, NM(181), SITE(151775), t239799, uint32_t(2)); }); });
(void)({ const Value t239800 = x_98377; ({ const Value t239801[] = {Value(((-a2_98387) * 0.1)), Value(((-a2_98387) * 0.3)), Value((a2_98387 * 0.1)), Value(0.0)}; invoke(t239800, NM(227), SITE(151776), t239801, uint32_t(4)); }); });
(void)({ const Value t239802 = x_98377; ({ const Value t239803[] = {Value((a2_98387 * 0.3)), Value((a2_98387 * 0.2)), Value((a2_98387 * 0.5)), Value(((-a2_98387) * 0.05))}; invoke(t239802, NM(227), SITE(151777), t239803, uint32_t(4)); }); });
(void)({ const Value t239804 = TX(86); set(x_98377, NM(172), t239804, SITE(151778)); t239804; });
(void)({ const double t239805 = 1.4; set(x_98377, NM(177), Value(t239805), SITE(151779)); t239805; });
(void)({ const Value t239807 = ({ const Value t239806[] = {TX(1684)}; call(T5_98389, undefined, t239806, uint32_t(1)); }); set(x_98377, NM(173), t239807, SITE(151780)); t239807; });
(void)({ const Value t239808 = x_98377; invoke(t239808, NM(178), SITE(151781), nullptr, uint32_t(0)); });
(void)({ const Value t239809 = x_98377; invoke(t239809, NM(38), SITE(151782), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t239810 = x_98377; ({ const Value t239811[] = {Value(((-a2_98387) * 0.5)), Value(((-b_98388) * 0.5)), Value(a2_98387), Value(b_98388)}; invoke(t239810, NM(229), SITE(151783), t239811, uint32_t(4)); }); });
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
(void)({ const Value t239812 = x_98377; invoke(t239812, NM(176), SITE(151784), nullptr, uint32_t(0)); });
(void)({ const Value t239813 = x_98377; invoke(t239813, NM(178), SITE(151785), nullptr, uint32_t(0)); });
(void)({ const Value t239814 = x_98377; invoke(t239814, NM(38), SITE(151786), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// function 144903
Value w16772(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_98532 = c.fn->held_()[0];  Value i_98536 = c[0]; 
return Value(((num(({ const Value t240276[] = {add(Value((num(n3_98532) * 7.0)), i_98536)}; call(G.rand_4587, undefined, t240276, uint32_t(1)); })) * 2.0) - 1.0));
}
// steam 145308
Value w16796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_98865 = c[0]; Value q2_98866 = c[1]; Value L3_98867 = c[2]; 
Value C6_98868 = get(self, NM(154), SITE(152771)); Value f3_98869 = get(self, NM(527), SITE(152772)); Value u_98870 = get(self, NM(147), SITE(152773));
if (truthy(({ const Value t240954 = ({ const Value t240953 = ({ const Value t240952 = ({ const Value t240951 = ({ const Value t240950 = get(A3_98865, NM(3375), SITE(152774)); truthy(t240950) ? t240950 : Value(!equal(get(self, NM(56), SITE(152775)), TX(1165))); }); truthy(t240951) ? t240951 : Value(!less(get(C6_98868, NM(1972), SITE(152776)), Value(0.2), 1)); }); truthy(t240952) ? t240952 : Value(less(u_98870, Value(0.0), 0)); }); truthy(t240953) ? t240953 : Value(less(u_98870, Value(9.0), 1)); }); truthy(t240954) ? t240954 : Value(equal(get(C6_98868, NM(56), SITE(152777)), TX(1279))); }))) {
return undefined;
}
double v_98871 = std::fabs(num(({ const Value t240955 = get(f3_98869, NM(182), SITE(152778)); !t240955.none() ? t240955 : get(self, NM(927), SITE(152779)); }))); double much2_98872 = ({ double t240958 = ({ double t240956 = (0.45 + (0.55 * std::exp(((-num(u_98870)) * 0.7)))); (t240956 * std::exp(((-Jmax(0.0, (num(u_98870) - 4.0))) * 0.6))); }); (t240958 * num(({ const Value t240957[] = {Value((num(u_98870) * 7.0))}; call(G.clamp20_4581, undefined, t240957, uint32_t(1)); }))); }); double T5_98873 = (1.15 / (0.7 + (v_98871 * 0.07))); Value mid5_98874 = (truthy(get(self, NM(119), SITE(152784))) ? get(get(self, NM(236), SITE(152780)), NM(383), SITE(152781)) : Value(({ Value t240959 = get(f3_98869, NM(237), SITE(152782)); (num(t240959) - num(get(C6_98868, NM(582), SITE(152783)))); }))); Value white2_98875 = ({ const Value t240960 = L3_98867; ({ const Value t240961[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t240960, NM(282), SITE(152785), t240961, uint32_t(1)); }); }); Value blue2_98876 = ({ const Value t240962 = L3_98867; ({ const Value t240963[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t240962, NM(282), SITE(152786), t240963, uint32_t(1)); }); });
Value o_98877 = ({ const Value t240964 = self; ({ const Value t240965[] = {A3_98865, q2_98866, mid5_98874, get(get(self, NM(236), SITE(152787)), NM(109), SITE(152788)), Value(0.0)}; invoke(t240964, NM(53), SITE(152789), t240965, uint32_t(5)); }); }); double eye4_98878 = ({ double t240970 = ({ double t240967 = ({ Value t240966 = element(get(A3_98865, NM(832), SITE(152790)), 0.0); (num(t240966) - num(element(o_98877, 0.0))); }); (t240967 * num(element(get(A3_98865, NM(1720), SITE(152791)), 0.0))); }); (t240970 + ({ double t240969 = ({ Value t240968 = element(get(A3_98865, NM(832), SITE(152792)), 2.0); (num(t240968) - num(element(o_98877, 2.0))); }); (t240969 * num(element(get(A3_98865, NM(1720), SITE(152793)), 2.0))); })); }); double from3_98879 = (num(get(C6_98868, NM(58), SITE(152794))) * 0.44);
{ double i_98880 = 0.0;
for (; (i_98880 < 22.0); (i_98880 = (i_98880 + 1.0))) {
{
double a2_98881 = ({ double t240972 = (num(u_98870) / T5_98873); (t240972 + (i_98880 / 22.0)); }); double w_98882 = Jmod(a2_98881, 1.0); double n3_98883 = ((std::floor(a2_98881) * 22.0) + i_98880); Value x_98884 = ({ const Value t240973[] = {Value((from3_98879 - (0.5 * num(({ const Value t240974[] = {Value((n3_98883 + 5.0))}; call(G.rand_4587, undefined, t240974, uint32_t(1)); }))))), Value((eye4_98878 + 0.8)), Value(w_98882)}; call(G.mix14_4582, undefined, t240973, uint32_t(3)); }); double near13_98885 = (num(x_98884) - eye4_98878);
if ((near13_98885 < 0.75)) {
continue;
}
double side7_98886 = (({ double t240976 = (num(({ const Value t240975[] = {Value((n3_98883 + 9.0))}; call(G.rand_4587, undefined, t240975, uint32_t(1)); })) - 0.5); (t240976 * num(get(C6_98868, NM(4), SITE(152795)))); }) * (0.85 + (0.3 * w_98882))); Value y_98887 = ({ const Value t240977[] = {Value((num(get(C6_98868, NM(197), SITE(152796))) * 0.52)), Value(({ double t240980 = (({ Value t240978 = element(get(A3_98865, NM(832), SITE(152797)), 1.0); (num(t240978) - num(element(o_98877, 1.0))); }) - 0.25); (t240980 + (0.55 * num(({ const Value t240979[] = {Value((n3_98883 + 7.0))}; call(G.rand_4587, undefined, t240979, uint32_t(1)); })))); })), Value(Jpow(w_98882, 0.8))}; call(G.mix14_4582, undefined, t240977, uint32_t(3)); }); Value p_98888 = ({ const Value t240981 = self; ({ const Value t240982[] = {A3_98865, q2_98866, add(mid5_98874, x_98884), add(get(get(self, NM(236), SITE(152798)), NM(109), SITE(152799)), Value(side7_98886)), y_98887}; invoke(t240981, NM(53), SITE(152800), t240982, uint32_t(5)); }); });
(void)({ const Value t240983 = get(A3_98865, NM(2926), SITE(152801)); ({ const Value t240984[] = {element(p_98888, 0.0), element(p_98888, 1.0), element(p_98888, 2.0), Value((0.24 + (0.46 * w_98882))), (less(({ const Value t240985[] = {Value((n3_98883 + 1.0))}; call(G.rand_4587, undefined, t240985, uint32_t(1)); }), Value(0.65), 0) ? white2_98875 : blue2_98876), Value(Jmin(1.0, ({ double t240988 = ((((0.85 * much2_98872) * Jmin(1.0, (w_98882 * 5.0))) * (1.0 - (w_98882 * 0.55))) * num(({ const Value t240986[] = {Value(((near13_98885 - 0.75) / 0.4))}; call(G.clamp20_4581, undefined, t240986, uint32_t(1)); }))); (t240988 / num(({ const Value t240987[] = {Value(((near13_98885 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp20_4581, undefined, t240987, uint32_t(2)); }))); })))}; invoke(t240983, NM(738), SITE(152802), t240984, uint32_t(6)); }); });
}
} }
return undefined;
}
// able 145504
Value w16805(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_4416, undefined, nullptr, uint32_t(0));
}
// function 145713
Value w16838(const Call& c) { (void)c;   const Value st4_99027 = c.fn->held_()[0];  Value q3_99050 = c[0]; 
return Value(((({ Value t241511 = get(q3_99050, NM(77), SITE(153372)); (num(t241511) - num(get(st4_99027, NM(77), SITE(153373)))); }) < 400.0) && (({ Value t241512 = get(q3_99050, NM(75), SITE(153374)); (num(t241512) - num(get(st4_99027, NM(77), SITE(153375)))); }) > (-40.0))));
}
// floor 146172
Value w16874(const Call& c) { (void)c;   const Value f3_99164 = c.fn->held_()[0];   
return Value((truthy(get(f3_99164, NM(2027), SITE(154212))) ? 0.797 : 0.715));
}
// esc 146461
Value w16887(const Call& c) { (void)c;     Value s2_99364 = c[0]; 
return ({ const Value t242562 = ({ const Value t242560 = Value(toStr(s2_99364)); ({ const Value t242561[] = {regex(TX(13929), "g"), TX(13930)}; invoke(t242560, NM(1561), SITE(154423), t242561, uint32_t(2)); }); }); ({ const Value t242563[] = {regex(TX(13931), "g"), TX(13932)}; invoke(t242562, NM(1561), SITE(154424), t242563, uint32_t(2)); }); });
}
// constructor 146678
Value w16939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_99429 = c[0]; Value app_99430 = c[1]; 
(void)({ const Value t242754 = el2_99429; set(self, NM(339), t242754, SITE(154579)); t242754; });
(void)({ const Value t242755 = app_99430; set(self, NM(3587), t242755, SITE(154580)); t242755; });
(void)({ const Value t242756 = TX(13953); set(el2_99429, NM(2399), t242756, SITE(154581)); t242756; });
(void)({ const Value t242757 = get(el2_99429, NM(3606), SITE(154582)); set(self, NM(74), t242757, SITE(154583)); t242757; });
(void)({ const Value t242758 = get(el2_99429, NM(2412), SITE(154584)); set(self, NM(107), t242758, SITE(154585)); t242758; });
(void)({ Value t242760 = get(self, NM(74), SITE(154586)); ({ const Value t242759 = Value(function(w16940, "", 1, {app_99430, self}, 2)); set(t242760, NM(3607), t242759, SITE(154587)); t242759; }); });
(void)({ const Value t242761 = self; invoke(t242761, NM(3608), SITE(154588), nullptr, uint32_t(0)); });
return self;
}
// function 147697
Value w17034(const Call& c) { (void)c;     Value p_99689 = c[0]; 
return Value(less(get(p_99689, NM(3670), SITE(155677)), Value(1.0), 1));
}
// function 148454
Value w17268(const Call& c) { Globals& G = *now_; (void)c;     Value e_100111 = c[0]; 
return Value((({ double t246033 = ({ Value t246029 = ({ const Value t246026[] = {e_100111, TX(2080), TX(8066), TX(14135), TX(14164), TX(8097), TX(1950)}; call(G.at13_4690, undefined, t246026, uint32_t(7)); }); (num(t246029) * num(add(({ const Value t246027 = e_100111; ({ const Value t246028[] = {Value(1600.0)}; invoke(t246027, NM(212), SITE(157206), t246028, uint32_t(1)); }); }), Value(0.4)))); }); (t246033 * num(({ Value t246032 = ({ const Value t246030[] = {e_100111, Value(6.0), Value(9.0)}; call(G.hours_4691, undefined, t246030, uint32_t(3)); }); add(t246032, Value((0.8 * num(({ const Value t246031[] = {e_100111, Value(15.5), Value(18.4)}; call(G.hours_4691, undefined, t246031, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 148528
Value w17330(const Call& c) { (void)c;     Value e_100176 = c[0]; 
return Value(1.0);
}
// function 148598
Value w17352(const Call& c) { (void)c;     Value e_100203 = c[0]; 
return Value((({ Value t246437 = ({ const Value t246433 = e_100203; ({ const Value t246434[] = {TX(177)}; invoke(t246433, NM(53), SITE(157402), t246434, uint32_t(1)); }); }); (num(t246437) * num(add(({ const Value t246435 = e_100203; ({ const Value t246436[] = {Value((-7.0)), Value((-2.0))}; invoke(t246435, NM(394), SITE(157403), t246436, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 148639
Value w17390(const Call& c) { (void)c;     Value e_100241 = c[0]; 
return Value((({ Value t246718 = ({ const Value t246714 = e_100241; ({ const Value t246715[] = {TX(1950)}; invoke(t246714, NM(53), SITE(157557), t246715, uint32_t(1)); }); }); (num(t246718) * num(({ const Value t246716 = e_100241; ({ const Value t246717[] = {Value((-1.0)), Value(5.0)}; invoke(t246716, NM(394), SITE(157558), t246717, uint32_t(2)); }); }))); }) * 1.6));
}
// function 148691
Value w17439(const Call& c) { (void)c;     Value e_100290 = c[0]; 
return Value((({ double t247032 = ({ Value t247030 = ({ const Value t247028 = e_100290; ({ const Value t247029[] = {TX(56)}; invoke(t247028, NM(53), SITE(157738), t247029, uint32_t(1)); }); }); (num(t247030) * double(!equal(get(e_100290, NM(393), SITE(157739)), TX(14148)))); }); (t247032 * num(({ Value t247031 = get(e_100290, NM(278), SITE(157740)); add(t247031, get(e_100290, NM(3725), SITE(157741))); }))); }) * 0.7));
}
// function 150756
Value w17703(const Call& c) { (void)c;     Value id_101236 = c[0]; 
return ({ const Value t250564 = id_101236; ({ const Value t250565[] = {add(({ const Value t250566 = id_101236; ({ const Value t250567[] = {TX(2846)}; invoke(t250566, NM(1061), SITE(160984), t250567, uint32_t(1)); }); }), Value(1.0))}; invoke(t250564, NM(226), SITE(160985), t250565, uint32_t(1)); }); });
}
// has 150980
Value w17763(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_101398 = c[0]; 
return ({ const Value t251013 = ({ const Value t251011 = global(NM(50), SITE(161315)); ({ const Value t251012[] = {get(self, NM(966), SITE(161316))}; invoke(t251011, NM(1319), SITE(161317), t251012, uint32_t(1)); }); }); ({ const Value t251014[] = {Value(function(w17764, "", 1, {g_101398}, 2))}; invoke(t251013, NM(55), SITE(161318), t251014, uint32_t(1)); }); });
}
// function 152973
Value w17973(const Call& c) { (void)c;   const double k_102470 = num(c.fn->held_()[0]);  Value v_102481 = c[0]; 
return Value((num(v_102481) * (0.62 + (0.38 * k_102470))));
}
// function 155890
Value w18277(const Call& c) { (void)c;     Value i_103822 = c[0]; 
return Value(less(i_103822, Value(0.0), 3));
}
// constructor 155999
Value w18286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad3_103849 = c[0]; 
(void)({ const Value t258128 = pad3_103849; set(self, NM(768), t258128, SITE(168137)); t258128; });
(void)({ const double t258129 = 1.0; set(self, NM(1420), Value(t258129), SITE(168138)); t258129; });
(void)({ const Value t258130 = Value(array()); set(self, NM(1876), t258130, SITE(168139)); t258130; });
(void)({ const double t258131 = 0.0; set(self, NM(550), Value(t258131), SITE(168140)); t258131; });
(void)({ const double t258133 = ({ const double t258132 = 0.0; set(self, NM(4), Value(t258132), SITE(168141)); t258132; }); set(self, NM(77), Value(t258133), SITE(168142)); t258133; });
(void)({ const Value t258134 = listed({Value(0.0), Value(0.0)}); set(self, NM(2139), t258134, SITE(168143)); t258134; });
(void)({ const Value t258135 = null; set(self, NM(35), t258135, SITE(168144)); t258135; });
(void)({ const double t258136 = 0.0; set(self, NM(90), Value(t258136), SITE(168145)); t258136; });
(void)({ const double t258137 = 0.0; set(self, NM(158), Value(t258137), SITE(168146)); t258137; });
return self;
}
// act 157126
Value w18427(const Call& c) { (void)c;     Value x_104016 = c[0]; 
(void)({ const double t258356 = 1.0; set(get(x_104016, NM(196), SITE(168388)), NM(2058), Value(t258356), SITE(168389)); t258356; });
return undefined;
}
// none 157396
Value w18501(const Call& c) { (void)c;     Value x_104087 = c[0]; Value D10_104088 = c[1]; 
(void)({ const Value t258417 = TX(2441); set(get(get(x_104087, NM(77), SITE(168476)), NM(2039), SITE(168477)), NM(75), t258417, SITE(168478)); t258417; });
(void)({ const double t258418 = 1.0; set(get(x_104087, NM(196), SITE(168479)), NM(2057), Value(t258418), SITE(168480)); t258418; });
(void)({ const Value t258419 = D10_104088; ({ const Value t258420[] = {get(x_104087, NM(77), SITE(168481))}; invoke(t258419, NM(2553), SITE(168482), t258420, uint32_t(1)); }); });
return TX(15310);
}
// log 157450
Value w18516(const Call& c) { (void)c;     Value x_104106 = c[0]; Value k_104107 = c[1]; Value was_104108 = c[2]; 
return (truthy(was_104108) ? TX(15370) : TX(15371));
}
// lines 157529
Value w18540(const Call& c) { (void)c;     Value x_104137 = c[0]; 
return listed({listed({TX(2), TX(15482)}), listed({TX(2499), TX(15483), TX(15307)}), listed({TX(2499), TX(15484), TX(15307)}), listed({TX(2), TX(15485)})});
}
// lineId 157851
Value w18592(const Call& c) { (void)c;     Value scene3_104177 = c[0]; Value who4_104178 = c[1]; Value text2_104179 = c[2]; 
double h4_104180 = 7.0;
for (Walk t258499(add(who4_104178, text2_104179)); t258499.next();) { Value c2_104181 = t258499.now();
(void)(h4_104180 = double(u32(num(({ double t258502 = (h4_104180 * 31.0); add(Value(t258502), ({ const Value t258500 = c2_104181; ({ const Value t258501[] = {Value(0.0)}; invoke(t258500, NM(166), SITE(168664), t258501, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return glue({scene3_104177, TX(2846), who4_104178, TX(2846), ({ const Value t258503 = Value(h4_104180); ({ const Value t258504[] = {Value(36.0)}; invoke(t258503, NM(1014), SITE(168665), t258504, uint32_t(1)); }); })});
}
// edgeOf3 158083
Value w18634(const Call& c) { Globals& G = *now_; (void)c;     Value id_104263 = c[0]; Value m3_104264 = c[1]; Value s2_104265 = c[2]; 
return Value(({ double t258617 = ({ double t258615 = (num(element(G.EDGE5_4982, id_104263)) - 0.08); (t258615 + (0.07 * num(({ const Value t258614 = get(m3_104264, NM(2203), SITE(168709)); truthy(t258614) ? t258614 : Value(0.0); })))); }); (t258617 + (0.02 * Jmin(6.0, num(({ const Value t258616 = get(get(s2_104265, NM(1982), SITE(168710)), NM(1570), SITE(168711)); truthy(t258616) ? t258616 : Value(0.0); }))))); }));
}
// bodyBill 158206
Value w18661(const Call& c) { Globals& G = *now_; (void)c;     Value i_104317 = c[0]; Value points_104318 = c[1]; 
return Value(Jmax(120.0, (((num(points_104318) * ({ Value t258697 = get(element(G.CARS4_4928, i_104317), NM(2071), SITE(168772)); (num(t258697) - num(get(element(G.CARS4_4928, i_104317), NM(2067), SITE(168773)))); })) / 55.0) * 1.9)));
}
// trapOf 158225
Value w18665(const Call& c) { Globals& G = *now_; (void)c;     Value car3_104322 = c[0]; Value et_104323 = c[1]; Value t258706 = c[2]; if (t258706.undef()) t258706 = Value(2.0); Value dist_104324 = t258706; 
return Value((({ Value t258709 = element(get(({ Value t258707 = G.T4_4933; element(t258707, get(car3_104322, NM(135), SITE(168790))); }), NM(1915), SITE(168791)), dist_104324); (num(t258709) * num(element(get(({ Value t258708 = G.T4_4933; element(t258708, get(car3_104322, NM(135), SITE(168792))); }), NM(1914), SITE(168793)), dist_104324))); }) / num(et_104323)));
}
// advert 158377
Value w18717(const Call& c) { Globals& G = *now_; (void)c;     Value car3_104424 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t258903[] = {car3_104424}; call(G.told3_5054, undefined, t258903, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t258904[] = {car3_104424}; call(G.told3_5054, undefined, t258904, uint32_t(1)); })))))});
}
// ok 158826
Value w18850(const Call& c) { (void)c;      
return Value(true);
}
// place6 160789
Value w19010(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104973 = c[0]; 
for (Walk t260597(listed({TX(3624), TX(3380), TX(15577)})); t260597.next();) { Value c2_104974 = t260597.now();
{
Value l_104975 = f5277(s2_104973, c2_104974); Value k_104976 = ({ const Value t260598 = l_104975; ({ const Value t260599[] = {Value(function(w19011, "", 1, {}, 2))}; invoke(t260598, NM(460), SITE(170227), t260599, uint32_t(1)); }); });
if (less(k_104976, Value(0.0), 3)) {
return glue({({ const Value t260600[] = {add(k_104976, Value(1.0))}; call(G.nth_5149, undefined, t260600, uint32_t(1)); }), TX(3517), get(element(G.CLASSES_4964, c2_104974), NM(64), SITE(170228))});
}
}
}
return TX(2);
}
// function 160899
Value w19049(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105023 = c.fn->held_()[0];  Value c2_105047 = c[0]; 
return Value(((equal(({ Value t260834; t260834 = ({ const Value t260835 = get(c2_105047, NM(1971), SITE(170524)); if (t260835.none()) goto L260833; get(t260835, NM(110), SITE(170525)); }); L260833: t260834; }), TX(2787)) && !truthy(get(get(c2_105047, NM(1971), SITE(170526)), NM(12), SITE(170527)))) && ({ Value t260837 = get(c2_105047, NM(951), SITE(170528)); less(t260837, ({ const Value t260836[] = {s2_105023}; call(G.stamp2_5031, undefined, t260836, uint32_t(1)); }), 2); })));
}
// line 160955
Value w19064(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105096 = c[0]; 
Value r_105097 = f5403(s2_105096);
return made(SHAPE(2571), {TX(553), (truthy(get(r_105097, NM(2038), SITE(170872))) ? glue({get(get(r_105097, NM(2038), SITE(170870)), NM(64), SITE(170871))}) : TX(16079)), (truthy(get(r_105097, NM(2109), SITE(170886))) ? glue({TX(16080), ({ const Value t261163[] = {get(r_105097, NM(2109), SITE(170873))}; call(G.sec5_4919, undefined, t261163, uint32_t(1)); }), TX(16081), ({ const Value t261164[] = {get(get(r_105097, NM(2038), SITE(170874)), NM(2109), SITE(170875))}; call(G.sec5_4919, undefined, t261164, uint32_t(1)); }), TX(2807), (({ Value t261167 = get(get(r_105097, NM(881), SITE(170882)), NM(2114), SITE(170883)); less(t261167, get(get(r_105097, NM(881), SITE(170884)), NM(2038), SITE(170885)), 1); }) ? glue({TX(16082), ({ const Value t261165[] = {get(get(r_105097, NM(881), SITE(170876)), NM(2114), SITE(170877))}; call(G.sec5_4919, undefined, t261165, uint32_t(1)); }), TX(16083)}) : (truthy(get(get(r_105097, NM(881), SITE(170880)), NM(2038), SITE(170881))) ? glue({TX(16084), ({ const Value t261166[] = {get(get(r_105097, NM(881), SITE(170878)), NM(2038), SITE(170879))}; call(G.sec5_4919, undefined, t261166, uint32_t(1)); }), TX(16049)}) : TX(16085)))}) : TX(2)), Value(array()), Value(array()), r_105097});
}
// function 161018
Value w19126(const Call& c) { (void)c;   const Value c2_105156 = c.fn->held_()[0];  Value x_105204 = c[0]; 
return Value(!truthy(element(get(c2_105156, NM(2103), SITE(171397)), x_105204)));
}
// function 161051
Value w19144(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105233 = c.fn->held_()[0];  Value k_105239 = c[0]; 
return made(SHAPE(2599), {TX(2570), k_105239, Value(0.0), ({ const Value t261814[] = {k_105239}; call(G.carName_4934, undefined, t261814, uint32_t(1)); }), glue({({ const Value t261815[] = {({ const Value t261816[] = {s2_105233, k_105239}; call(G.newPrice_5009, undefined, t261816, uint32_t(2)); })}; call(G.money_4917, undefined, t261815, uint32_t(1)); }), TX(2807), (({ Value t261818 = ({ const Value t261817[] = {s2_105233, k_105239}; call(G.newPrice_5009, undefined, t261817, uint32_t(2)); }); less(t261818, get(s2_105233, NM(1942), SITE(171481)), 1); }) ? TX(16247) : glue({lengthOf(element(G.PAINTS_1439, k_105239), SITE(171480)), TX(16248)}))}), listed({({ const Value t261819[] = {({ const Value t261820[] = {k_105239}; call(G.carName_4934, undefined, t261820, uint32_t(1)); }), listed({TX(16242), k_105239})}; call(G.go_5175, undefined, t261819, uint32_t(2)); })})});
}
// function 161076
Value w19169(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105271 = c.fn->held_()[0];  Value n3_105280 = c[0]; Value k_105281 = c[1]; 
return ({ const Value t262018[] = {n3_105280, listed({TX(3019), k_105281}), made(SHAPE(755), {glue({element(G.LEVELLINE_4971, k_105281), TX(16337), Value(Jround((num(element(G.LEVELPAY_4967, k_105281)) * 100.0))), TX(15969)}), (equal(k_105281, get(s2_105271, NM(438), SITE(171715))) ? TX(16338) : TX(2))})}; call(G.ch_5174, undefined, t262018, uint32_t(3)); });
}
// heard 161116
Value w19183(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105306 = c[0]; 
return ({ const Value t262051 = G.TALE_5184; ({ const Value t262052[] = {s2_105306}; invoke(t262051, NM(1952), SITE(171748), t262052, uint32_t(1)); }); });
}
// pumping 162114
Value w19300(const Call& c) { (void)c;     Value t_105575 = c[0]; Value s2_105576 = c[1]; 
return (({ Value t262805 = get(s2_105576, NM(909), SITE(172706)); !equal(t262805, ({ 0.0; undefined; })); }) ? get(s2_105576, NM(909), SITE(172705)) : Value((Jmod(num(t_105575), 53.0) > 43.0)));
}
// coated 162188
Value w19313(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105595 = c[0]; Value V4_105596 = c[1]; Value s2_105597 = c[2]; 
Value q2_105598 = get(s2_105597, NM(1714), SITE(172816)); Value to_105599 = get(self, NM(1049), SITE(172817)); Value rest5_105600 = ({ Obj* t262904 = object(2); copyInto(t262904, s2_105597); t262904->put(NM(1714), null); Value{t262904}; }); Value M7_105601 = ({ const Value t262909 = get(q2_105598, NM(864), SITE(172818)); !truthy(t262909) ? t262909 : ({ Value t262906; t262906 = ({ const Value t262907 = x_105595; const Value t262908 = get(t262907, NM(230), SITE(172819)); if (t262908.none()) goto L262905; call(t262908, t262907, nullptr, uint32_t(0)); }); L262905: t262906; }); }); Value k_105602 = get(V4_105596, NM(158), SITE(172820)); Value X_105603 = ({ const Value t262910 = V4_105596; ({ const Value t262911[] = {get(get(self, NM(1174), SITE(172821)), NM(237), SITE(172822))}; invoke(t262910, NM(108), SITE(172823), t262911, uint32_t(1)); }); });
if (truthy(get(q2_105598, NM(864), SITE(172824)))) {
{
(void)({ const Value t262912 = get(q2_105598, NM(125), SITE(172825)); set(self, NM(1049), t262912, SITE(172826)); t262912; });
(void)({ const Value t262913 = self; ({ const Value t262914[] = {x_105595, V4_105596, rest5_105600}; invoke(t262913, NM(322), SITE(172827), t262914, uint32_t(3)); }); });
(void)({ const Value t262915 = to_105599; set(self, NM(1049), t262915, SITE(172828)); t262915; });
}
} else {
(void)({ const Value t262916 = self; ({ const Value t262917[] = {x_105595, V4_105596, rest5_105600}; invoke(t262916, NM(322), SITE(172829), t262917, uint32_t(3)); }); });
}
if (truthy(({ const Value t262918 = M7_105601; !truthy(t262918) ? t262918 : lengthOf(get(q2_105598, NM(864), SITE(172830)), SITE(172831)); }))) {
{
Value W9_105604 = get(get(x_105595, NM(1523), SITE(172832)), NM(27), SITE(172833)); Value H6_105605 = get(get(x_105595, NM(1523), SITE(172834)), NM(40), SITE(172835)); Value page4_105606 = Value(function(w19314, "page4", 1, {W9_105604, H6_105605, M7_105601, self}, 2)); Value a2_105607 = ({ const Value t262919[] = {Value(0.0)}; call(page4_105606, undefined, t262919, uint32_t(1)); }); Value b_105608 = ({ const Value t262920[] = {Value(1.0)}; call(page4_105606, undefined, t262920, uint32_t(1)); });
(void)({ const Value t262921 = self; ({ const Value t262922[] = {a2_105607, V4_105596, rest5_105600}; invoke(t262921, NM(322), SITE(172836), t262922, uint32_t(3)); }); });
(void)({ const Value t262923 = TX(14); set(b_105608, NM(25), t262923, SITE(172837)); t262923; });
(void)({ const double t262924 = 0.34; set(b_105608, NM(45), Value(t262924), SITE(172838)); t262924; });
for (Walk t262925(get(q2_105598, NM(864), SITE(172839))); t262925.next();) { const Value t262926 = listOf(t262925.now()); Value x02_105611 = element(t262926, 0.0); Value x12_105612 = element(t262926, 1.0); Value y02_105613 = element(t262926, 2.0); Value y12_105614 = element(t262926, 3.0);
{ double n3_105615 = 0.0;
for (; (n3_105615 < 8.0); (n3_105615 = (n3_105615 + 1.0))) {
{
double e_105616 = (((n3_105615 - 5.0) * 0.022) * num(k_105602));
(void)({ const Value t262928 = b_105608; ({ const Value t262929[] = {Value((num(add(X_105603, Value((num(x02_105611) * num(k_105602))))) - e_105616)), Value((({ Value t262930 = get(V4_105596, NM(8), SITE(172840)); (num(t262930) - (num(y12_105614) * num(k_105602))); }) - e_105616)), Value((((num(x12_105612) - num(x02_105611)) * num(k_105602)) + (2.0 * e_105616))), Value((((num(y12_105614) - num(y02_105613)) * num(k_105602)) + (2.0 * e_105616)))}; invoke(t262928, NM(44), SITE(172841), t262929, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t262931 = a2_105607; ({ const Value t262932[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t262931, NM(1069), SITE(172842), t262932, uint32_t(6)); }); });
(void)({ const Value t262933 = TX(1917); set(a2_105607, NM(235), t262933, SITE(172843)); t262933; });
(void)({ const Value t262934 = a2_105607; ({ const Value t262935[] = {get(b_105608, NM(1523), SITE(172844)), Value(0.0), Value(0.0)}; invoke(t262934, NM(46), SITE(172845), t262935, uint32_t(3)); }); });
(void)({ const Value t262936 = x_105595; invoke(t262936, NM(31), SITE(172846), nullptr, uint32_t(0)); });
(void)({ const Value t262937 = x_105595; ({ const Value t262938[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t262937, NM(1069), SITE(172847), t262938, uint32_t(6)); }); });
(void)({ const Value t262939 = x_105595; ({ const Value t262940[] = {get(a2_105607, NM(1523), SITE(172848)), Value(0.0), Value(0.0)}; invoke(t262939, NM(46), SITE(172849), t262940, uint32_t(3)); }); });
(void)({ const Value t262941 = x_105595; invoke(t262941, NM(38), SITE(172850), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_105598, NM(873), SITE(172851)))) {
(void)({ const Value t262942 = self; ({ const Value t262943[] = {x_105595, V4_105596, get(q2_105598, NM(873), SITE(172852))}; invoke(t262942, NM(873), SITE(172853), t262943, uint32_t(3)); }); });
}
return undefined;
}
// function 163383
Value w19461(const Call& c) { (void)c;   const Value up6_105964 = c.fn->held_()[0]; const Value deck4_105966 = c.fn->held_()[1]; const Value G17_105963 = c.fn->held_()[2];  Value p2_105968 = c[0]; 
Value h4_105969 = ({ double t263840 = (num(up6_105964) - num(deck4_105966)); add(Value(t263840), get(G17_105963, NM(557), SITE(173499))); });
(void)({ const Value t263841 = p2_105968; ({ const Value t263842[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(16535)}; invoke(t263841, NM(152), SITE(173500), t263842, uint32_t(5)); }); });
(void)({ const Value t263843 = p2_105968; ({ const Value t263844[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_105969) * 0.55)), TX(4023)}; invoke(t263843, NM(152), SITE(173501), t263844, uint32_t(5)); }); });
(void)({ const Value t263845 = p2_105968; ({ const Value t263846[] = {Value((-0.02)), Value((num(h4_105969) * 0.5)), Value(0.04), Value(((num(h4_105969) * 0.5) - 0.03)), TX(16536)}; invoke(t263845, NM(152), SITE(173502), t263846, uint32_t(5)); }); });
(void)({ const Value t263847 = p2_105968; ({ const Value t263848[] = {Value((-0.06)), Value((num(h4_105969) - 0.035)), Value(0.12), Value(0.035), TX(1538)}; invoke(t263847, NM(152), SITE(173503), t263848, uint32_t(5)); }); });
return undefined;
}
// function 163906
Value w19573(const Call& c) { (void)c;     Value c2_106251 = c[0]; 
return Value(!less(get(c2_106251, NM(508), SITE(174062)), Value(0.0), 1));
}
// function 163910
Value w19577(const Call& c) { (void)c;      
return Value(1.0);
}
// extras2 164476
Value w19656(const Call& c) { (void)c;      
return undefined;
}
// function 165083
Value w19707(const Call& c) { (void)c;     Value c2_106493 = c[0]; 
return ({ const Value t265258 = c2_106493; ({ const Value t265259[] = {TX(3829), Value(function(w19708, "", 1, {c2_106493}, 2))}; invoke(t265258, NM(2264), SITE(174567), t265259, uint32_t(2)); }); });
}
// function 165124
Value w19722(const Call& c) { (void)c;   const Value c2_106524 = c.fn->held_()[0]; const double u_106525 = num(c.fn->held_()[1]);  Value p_106527 = c[0]; 
if (truthy(get(get(c2_106524, NM(77), SITE(174649)), NM(4022), SITE(174650)))) {
return undefined;
}
(void)({ const Value t265336 = p_106527; ({ const Value t265337[] = {Value(0.0), Value((-0.0 - ((u_106525 * u_106525) * 0.22))), Value(0.006), Value(0.011), TX(16707), Value(0.0)}; invoke(t265336, NM(231), SITE(174651), t265337, uint32_t(6)); }); });
return undefined;
}
// shadesOn 165570
Value w19810(const Call& c) { (void)c;     Value p_106714 = c[0]; Value t265877 = c[1]; if (t265877.undef()) t265877 = Value(1.0); Value s2_106715 = t265877; 
(void)({ const Value t265878 = p_106714; ({ const Value t265879[] = {Value(((-0.07) * num(s2_106715))), Value(0.0), Value((0.06 * num(s2_106715))), Value((0.034 * num(s2_106715))), TX(14264), Value(0.0), Value(0.01)}; invoke(t265878, NM(152), SITE(175045), t265879, uint32_t(7)); }); });
(void)({ const Value t265880 = p_106714; ({ const Value t265881[] = {Value((0.01 * num(s2_106715))), Value(0.0), Value((0.06 * num(s2_106715))), Value((0.034 * num(s2_106715))), TX(14264), Value(0.0), Value(0.01)}; invoke(t265880, NM(152), SITE(175046), t265881, uint32_t(7)); }); });
(void)({ const Value t265882 = p_106714; ({ const Value t265883[] = {listed({listed({Value(((-0.07) * num(s2_106715))), Value((0.03 * num(s2_106715)))}), listed({Value((0.07 * num(s2_106715))), Value((0.03 * num(s2_106715)))})}), TX(14264), Value((0.008 * num(s2_106715)))}; invoke(t265882, NM(198), SITE(175047), t265883, uint32_t(3)); }); });
return undefined;
}
// tyres 165831
Value w19847(const Call& c) { Globals& G = *now_; (void)c;     Value p_106833 = c[0]; Value x02_106834 = c[1]; Value n3_106835 = c[2]; Value hit2_106836 = c[3]; Value near13_106837 = c[4]; 
{ double q2_106838 = 0.0;
for (; less(Value(q2_106838), n3_106835, 0); (q2_106838 = (q2_106838 + 1.0))) {
{
double x_106839 = ({ double t266291 = (num(x02_106834) - (0.58 * q2_106838)); (t266291 - (num((truthy(q2_106838) ? Value(0.0) : hit2_106836)) * 0.8)); });
{ double e_106840 = 0.0;
for (; (e_106840 < 4.0); (e_106840 = (e_106840 + 1.0))) {
{
double y_106841 = (e_106840 * 0.215); double j_106842 = ((q2_106838 == 0.0) ? ({ double t266293 = (num(hit2_106836) * 0.12); (t266293 * std::sin((e_106840 * 2.4))); }) : 0.0);
(void)({ const Value t266294 = p_106833; ({ const Value t266295[] = {Value(((x_106839 - 0.57) + j_106842)), Value(y_106841), Value(0.56), Value(0.21), TX(1761), G.INK14_5400, Value(0.08)}; invoke(t266294, NM(152), SITE(175292), t266295, uint32_t(7)); }); });
(void)({ const Value t266296 = p_106833; ({ const Value t266297[] = {Value(((x_106839 - 0.57) + j_106842)), Value((y_106841 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t266298 = q2_106838; (t266298 + e_106840); })) & i32(1.0))) ? TX(5503) : TX(4484)), Value(0.0)}; invoke(t266296, NM(152), SITE(175293), t266297, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t266299 = p_106833; ({ const Value t266300[] = {Value((num(x02_106834) - (0.58 * num(n3_106835)))), Value(0.24), Value(({ double t266301 = ((0.58 * num(n3_106835)) - 0.02); (t266301 - (num(hit2_106836) * 0.5)); })), Value(0.05), TX(4163), Value(0.0)}; invoke(t266299, NM(152), SITE(175294), t266300, uint32_t(6)); }); });
return undefined;
}
// function 165871
Value w19854(const Call& c) { (void)c;     Value p3_106866 = c[0]; 
(void)({ const Value t266359 = p3_106866; ({ const Value t266360[] = {TX(16825), TX(4280)}; invoke(t266359, NM(232), SITE(175334), t266360, uint32_t(2)); }); });
(void)({ const Value t266361 = p3_106866; ({ const Value t266362[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(16826), Value(0.0)}; invoke(t266361, NM(231), SITE(175335), t266362, uint32_t(6)); }); });
(void)({ const Value t266363 = p3_106866; ({ const Value t266364[] = {TX(16827), TX(4280)}; invoke(t266363, NM(232), SITE(175336), t266364, uint32_t(2)); }); });
(void)({ const Value t266365 = p3_106866; ({ const Value t266366[] = {Value(0.5), Value(0.53), Value(0.012), TX(1761), Value(0.0)}; invoke(t266365, NM(137), SITE(175337), t266366, uint32_t(5)); }); });
return undefined;
}
// lying4 166081
Value w19899(const Call& c) { Globals& G = *now_; (void)c;     Value d_106977 = c[0]; 
return (equal(get(d_106977, NM(158), SITE(175472)), TX(1339)) ? made(SHAPE(2668), {Value(G.CHIN_5422), Value(true)}) : (equal(get(d_106977, NM(158), SITE(175471)), TX(4435)) ? made(SHAPE(2669), {Value(G.UP_5425)}) : ({ const Value t266619[] = {d_106977}; call(G.low7_5423, undefined, t266619, uint32_t(1)); })));
}
// hose 166617
Value w19934(const Call& c) { (void)c;     Value m3_107083 = c[0]; Value to_107084 = c[1]; Value y_107085 = c[2]; Value col_107086 = c[3]; 
return Value(function(w19935, "", 1, {m3_107083, col_107086, to_107084, y_107085}, 2));
}
// function 167150
Value w19954(const Call& c) { Globals& G = *now_; (void)c;     const Value t266881 = listOf(c[0]); Value t_107147 = element(t266881, 0.0); Value k_107148 = element(t266881, 1.0); Value dB_107149 = element(t266881, 2.0); Value at15_107150 = element(t266881, 3.0); Value to_107151 = element(t266881, 4.0); 
return listed({Value(Jmax(0.0, (num(t_107147) - G.HALF8_5474))), k_107148, dB_107149, at15_107150, ({ const Value t266882 = to_107151; !truthy(t266882) ? t266882 : Value((num(to_107151) - G.HALF8_5474)); })});
}
// function 167547
Value w19985(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107220 = c[0]; 
return ({ const Value t267010[] = {p2_107220}; call(G.creeper_1697, undefined, t267010, uint32_t(1)); });
}
// function 167837
Value w20075(const Call& c) { Globals& G = *now_; (void)c;     Value k_107478 = c[0]; 
return Value(equal(element(element(G.STORIES3_5490, k_107478), 0.0), TX(2929)));
}
// due2 168414
Value w20158(const Call& c) { (void)c;      
return Value(0.0);
}
// function 169350
Value w20318(const Call& c) { (void)c;   const Value step4_108124 = c.fn->held_()[0];  Value q2_108135 = c[0]; 
return Value(equal(get(q2_108135, NM(49), SITE(178519)), step4_108124));
}
// function 169565
Value w20354(const Call& c) { (void)c;   const Value c2_108213 = c.fn->held_()[0]; const Value t_108214 = c.fn->held_()[1]; const Value kick_108215 = c.fn->held_()[2];  Value p_108233 = c[0]; 
return ({ const Value t270179 = p_108233; ({ const Value t270180[] = {Value((num(get(get(c2_108213, NM(663), SITE(178708)), NM(315), SITE(178709))) - 0.62)), Value(0.02), Value(function(w20355, "", 1, {t_108214, kick_108215}, 2))}; invoke(t270179, NM(447), SITE(178710), t270180, uint32_t(3)); }); });
}
// function 169907
Value w20399(const Call& c) { (void)c;   const Value own9_108343 = c.fn->held_()[0];  Value m3_108347 = c[0]; 
return (equal(get(m3_108347, NM(936), SITE(178837)), TX(2925)) ? ({ Obj* t270369 = object(2); copyInto(t270369, m3_108347); copyInto(t270369, own9_108343); Value{t270369}; }) : m3_108347);
}
// function 170131
Value w20437(const Call& c) { (void)c;   const Value id_108412 = c.fn->held_()[0];  Value l2_108414 = c[0]; 
return Value(({ Value t270677 = get(l2_108414, NM(49), SITE(179110)); equal(t270677, Value(num(id_108412))); }));
}
// all 170809
Value w20527(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108848 = c[0]; 
return Value((num(({ Value t271688 = ({ const Value t271684 = G.bank6_5647; ({ const Value t271685[] = {c2_108848, Value(0.0)}; invoke(t271684, NM(396), SITE(179631), t271685, uint32_t(2)); }); }); add(t271688, ({ const Value t271686 = G.bank6_5647; ({ const Value t271687[] = {c2_108848, Value(3.0)}; invoke(t271686, NM(396), SITE(179632), t271687, uint32_t(2)); }); })); })) / 2.0));
}
// function 171734
Value w20638(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_109355 = c[0]; 
return ({ const Value t273099 = self; ({ const Value t273100[] = {p3_109355, Value(true)}; invoke(t273099, NM(495), SITE(180890), t273100, uint32_t(2)); }); });
}
// function 171746
Value w20641(const Call& c) { (void)c;   const Value b_109328 = c.fn->held_()[0]; const double h4_109324 = num(c.fn->held_()[1]); Box* z_109358 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_109322 = num(c.fn->held_()[3]); const double rot_109325 = num(c.fn->held_()[4]);  Value p_109359 = c[0]; 
return ({ const Value t273114 = p_109359; ({ const Value t273115[] = {Value(0.0), Value(0.0), Value(function(w20642, "", 1, {b_109328, Value(h4_109324), Value(reinterpret_cast<uint64_t>(z_109358), 0), Value(th2_109322)}, 2)), Value(rot_109325)}; invoke(t273114, NM(447), SITE(180897), t273115, uint32_t(4)); }); });
}
// function 172453
Value w20741(const Call& c) { (void)c;   const Value z_109701 = c.fn->held_()[0];  Value o2_109709 = c[0]; 
return ({ Value t274018 = ({ Value t274017 = element(z_109701, o2_109709); add(t274017, element(z_109701, add(o2_109709, Value(1.0)))); }); add(t274018, element(z_109701, add(o2_109709, Value(2.0)))); });
}
// function 172518
Value w20751(const Call& c) { (void)c;     Value p3_109777 = c[0]; 
(void)({ const Value t274181 = p3_109777; ({ const Value t274182[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17083), Value(0.0)}; invoke(t274181, NM(231), SITE(181642), t274182, uint32_t(6)); }); });
(void)({ const Value t274183 = p3_109777; ({ const Value t274184[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t274183, NM(329), SITE(181643), t274184, uint32_t(5)); }); });
(void)({ const Value t274185 = p3_109777; ({ const Value t274186[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t274185, NM(329), SITE(181644), t274186, uint32_t(6)); }); });
return undefined;
}
// draw 172595
Value w20759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(113), SITE(181673)))) {
(void)({ const Value t274231 = self; invoke(t274231, NM(4081), SITE(181674), nullptr, uint32_t(0)); });
}
const Value t274232 = self; needObject(t274232); Value x_109822 = get(t274232, NM(7), SITE(181675)); Value k_109823 = get(t274232, NM(158), SITE(181676)); Value P15_109824 = get(t274232, NM(663), SITE(181677)); Value t_109825 = get(t274232, NM(147), SITE(181678)); Value p_109826 = ({ const Value t274233[] = {x_109822, k_109823}; construct(G.Pen7_5702, t274233, uint32_t(2)); }); Value live3_109827 = get(self, NM(950), SITE(181679)); Value arm3_109828 = (truthy(live3_109827) ? ({ const Value t274234 = self; invoke(t274234, NM(1027), SITE(181680), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t274235 = true; set(p_109826, NM(858), Value(t274235), SITE(181681)); t274235; });
(void)({ const Value t274236 = x_109822; ({ const Value t274237[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t274236, NM(1069), SITE(181682), t274237, uint32_t(6)); }); });
(void)({ const Value t274238 = TX(101); set(x_109822, NM(235), t274238, SITE(181683)); t274238; });
(void)({ const Value t274239 = self; ({ const Value t274240[] = {x_109822}; invoke(t274239, NM(1303), SITE(181684), t274240, uint32_t(1)); }); });
(void)({ const Value t274241 = x_109822; ({ const Value t274242[] = {get(self, NM(113), SITE(181685)), Value(0.0), Value(0.0)}; invoke(t274241, NM(46), SITE(181686), t274242, uint32_t(3)); }); });
(void)({ const Value t274243 = p_109826; ({ const Value t274244[] = {Value(0.0), get(self, NM(239), SITE(181687)), Value(function(w20760, "", 1, {P15_109824, live3_109827, t_109825, arm3_109828, self}, 2))}; invoke(t274243, NM(53), SITE(181688), t274244, uint32_t(3)); }); });
(void)({ const Value t274245 = TX(1916); set(x_109822, NM(235), t274245, SITE(181689)); t274245; });
(void)({ const Value t274246 = x_109822; ({ const Value t274247[] = {get(self, NM(286), SITE(181690)), Value(0.0), Value(0.0)}; invoke(t274246, NM(46), SITE(181691), t274247, uint32_t(3)); }); });
(void)({ const Value t274248 = TX(101); set(x_109822, NM(235), t274248, SITE(181692)); t274248; });
return undefined;
}
// splash 172704
Value w20773(const Call& c) { (void)c;     Value p_109883 = c[0]; Value t_109884 = c[1]; Value w_109885 = c[2]; Value n3_109886 = c[3]; Value t274359 = c[4]; if (t274359.undef()) t274359 = Value(5.0); Value seed2_109887 = t274359; 
{ double i_109888 = 0.0;
for (; less(Value(i_109888), n3_109886, 0); (i_109888 = (i_109888 + 1.0))) {
{
const Value t274361 = listOf(f61(t_109884, Value(2.1), Value(i_109888), seed2_109887)); Value u_109889 = element(t274361, 0.0); Value r_109890 = element(t274361, 1.0);
(void)({ const Value t274362 = p_109883; ({ const Value t274363[] = {Value((num(({ const Value t274364[] = {Value(1.0)}; call(r_109890, undefined, t274364, uint32_t(1)); })) * num(w_109885))), Value(((-0.02) - (0.24 * num(({ const Value t274365[] = {Value(2.0)}; call(r_109890, undefined, t274365, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_109889)))), Value((0.004 + (0.012 * num(u_109889)))), Value(0.0), glue({TX(17455), Value((0.42 * (1.0 - num(u_109889)))), TX(21)}), Value(0.006)}; invoke(t274362, NM(231), SITE(181767), t274363, uint32_t(7)); }); });
}
} }
return undefined;
}
// ptip 173226
Value w20855(const Call& c) { (void)c;     Value q2_110172 = c[0]; 
return made(SHAPE(2792), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4546), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4444), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4444), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(1007), Value((-12.0)), Value(0.4)})}), Value(function(w20856, "back", 3, {}, 2)), Value(function(w20857, "live", 2, {}, 2))});
}
// function 173577
Value w20911(const Call& c) { (void)c;   const Value t_110317 = c.fn->held_()[0];  Value a2_110320 = c[0]; 
return Value(((less(t_110317, Value((num(a2_110320) - 0.25)), 1) && less(t_110317, add(a2_110320, Value(0.5)), 0)) ? (1.0 - ({ double t275490 = std::fabs((num(t_110317) - num(a2_110320))); (t275490 * (less(t_110317, a2_110320, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// back 173822
Value w20953(const Call& c) { Globals& G = *now_; (void)c;   const bool T5_110421 = truthy(c.fn->held_()[0]);  Value p_110428 = c[0]; Value w_110429 = c[1]; Value h4_110430 = c[2]; 
(void)({ const Value t275828 = p_110428; ({ const Value t275829[] = {Value((-0.1)), Value((-0.1)), add(w_110429, Value(0.2)), add(h4_110430, Value(0.2)), TX(17677), Value(0.0)}; invoke(t275828, NM(152), SITE(182324), t275829, uint32_t(6)); }); });
{ double a2_110431 = 0.0; double n3_110432 = 0.0;
for (; less(Value(a2_110431), w_110429, 0); (n3_110432 = (n3_110432 + 1.0))) {
{
double b_110433 = (0.15 + (num(({ const Value t275831[] = {Value(n3_110432), Value(1.0)}; call(G.hash_228, undefined, t275831, uint32_t(2)); })) * 0.06));
(void)({ const Value t275832 = p_110428; ({ const Value t275833[] = {Value(a2_110431), Value(0.0), Value((b_110433 - 0.008)), h4_110430, glue({TX(2448), Value(double(i32((92.0 + (num(({ const Value t275834[] = {Value(n3_110432), Value(2.0)}; call(G.hash_228, undefined, t275834, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(({ const Value t275835[] = {Value(n3_110432), Value(2.0)}; call(G.hash_228, undefined, t275835, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(1), Value(double(i32((50.0 + (num(({ const Value t275836[] = {Value(n3_110432), Value(2.0)}; call(G.hash_228, undefined, t275836, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t275832, NM(152), SITE(182325), t275833, uint32_t(6)); }); });
(void)(a2_110431 = (a2_110431 + b_110433));
}
} }
(void)({ const Value t275837 = p_110428; ({ const Value t275838[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_110430, TX(4053), Value(0.0)}; invoke(t275837, NM(152), SITE(182326), t275838, uint32_t(6)); }); });
for (Walk t275839(listed({Value(0.5), Value(1.5)})); t275839.next();) { Value y_110434 = t275839.now();
(void)({ const Value t275840 = p_110428; ({ const Value t275841[] = {Value((-0.1)), y_110434, add(w_110429, Value(0.2)), Value(0.08), TX(17678), Value(0.0)}; invoke(t275840, NM(152), SITE(182327), t275841, uint32_t(6)); }); });
}
if (T5_110421) {
{
(void)({ const Value t275842 = p_110428; ({ const Value t275843[] = {Value(0.25), Value(0.0), Value(1.5), h4_110430, TX(17679), G.INK21_5726}; invoke(t275842, NM(152), SITE(182328), t275843, uint32_t(6)); }); });
(void)({ const Value t275844 = p_110428; ({ const Value t275845[] = {Value(0.25), Value(0.7), Value(1.5), h4_110430, TX(17680), Value(0.0)}; invoke(t275844, NM(152), SITE(182329), t275845, uint32_t(6)); }); });
(void)({ const Value t275846 = p_110428; ({ const Value t275847[] = {Value(0.2), Value(0.0), Value(0.1), h4_110430, TX(7105)}; invoke(t275846, NM(152), SITE(182330), t275847, uint32_t(5)); }); });
(void)({ const Value t275848 = p_110428; ({ const Value t275849[] = {Value(1.72), Value(0.0), Value(0.1), h4_110430, TX(7105)}; invoke(t275848, NM(152), SITE(182331), t275849, uint32_t(5)); }); });
{ double i_110435 = 0.0;
for (; (i_110435 < 26.0); (i_110435 = (i_110435 + 1.0))) {
(void)({ const Value t275851 = p_110428; ({ const Value t275852[] = {listed({listed({Value((0.3 + (num(({ const Value t275853[] = {Value(i_110435), Value(3.0)}; call(G.hash_228, undefined, t275853, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t275854[] = {Value(i_110435), Value(3.0)}; call(G.hash_228, undefined, t275854, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t275855[] = {Value(i_110435), Value(4.0)}; call(G.hash_228, undefined, t275855, uint32_t(2)); })))))})}), TX(16759), Value(0.012)}; invoke(t275851, NM(198), SITE(182332), t275852, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t275856 = p_110428; ({ const Value t275857[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(7105)}; invoke(t275856, NM(152), SITE(182333), t275857, uint32_t(5)); }); });
{ double i_110436 = 0.0;
for (; (i_110436 < 6.0); (i_110436 = (i_110436 + 1.0))) {
{
(void)({ const Value t275859 = p_110428; ({ const Value t275860[] = {Value((4.76 + (i_110436 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4381), G.INK21_5726, Value(0.01)}; invoke(t275859, NM(152), SITE(182334), t275860, uint32_t(7)); }); });
(void)({ const Value t275861 = p_110428; ({ const Value t275862[] = {Value((4.8 + (i_110436 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(16768), Value(0.0)}; invoke(t275861, NM(152), SITE(182335), t275862, uint32_t(6)); }); });
}
} }
(void)({ const Value t275863[] = {p_110428, w_110429, TX(17681), Value(0.06)}; call(G.tarmac2_5747, undefined, t275863, uint32_t(4)); });
return undefined;
}
// function 173863
Value w20958(const Call& c) { (void)c;   const Value bw_110425 = c.fn->held_()[0]; const Value bh_110426 = c.fn->held_()[1]; const Value u_110444 = c.fn->held_()[2]; const Value big3_110424 = c.fn->held_()[3]; const Value t_110438 = c.fn->held_()[4];  Value p3_110446 = c[0]; 
return ({ double t275903 = (1.05 / num(big3_110424)); f5844(p3_110446, bw_110425, bh_110426, u_110444, t275903, (0.97 / num(big3_110424)), t_110438); });
}
// at15 173967
Value f20977(double sx_110483, Value f3_110484, Value p_110460, double X_110462, double Y_110463) { 
return ({ const Value t276035 = p_110460; ({ const Value t276036[] = {Value(X_110462), Value(Y_110463), f3_110484, Value(0.0), Value(sx_110483), Value(1.0)}; invoke(t276035, NM(447), SITE(182404), t276036, uint32_t(6)); }); });
}
// lamp 174041
Value w20992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_110524 = c[0]; Value more7_110525 = c[1]; 
Value E2_110526 = get(self, NM(442), SITE(182512)); Value y_110527 = ({ const Value t276116 = l_110524; ({ const Value t276117[] = {TX(19)}; invoke(t276116, NM(41), SITE(182513), t276117, uint32_t(1)); }); }); Value M7_110528 = get(self, NM(1324), SITE(182514));
(void)({ const Value t276118 = TX(101); set(y_110527, NM(235), t276118, SITE(182515)); t276118; });
(void)({ const Value t276119 = glue({TX(2448), get(E2_110526, NM(1172), SITE(182516)), TX(21)}); set(y_110527, NM(25), t276119, SITE(182517)); t276119; });
(void)({ const Value t276120 = y_110527; ({ const Value t276121[] = {Value(0.0), Value(0.0), get(l_110524, NM(27), SITE(182518)), get(l_110524, NM(40), SITE(182519))}; invoke(t276120, NM(44), SITE(182520), t276121, uint32_t(4)); }); });
(void)({ const Value t276122 = TX(332); set(y_110527, NM(235), t276122, SITE(182521)); t276122; });
for (Walk t276123(({ Arr* t276125 = array(2); spread(t276125, ({ const Value t276126 = get(E2_110526, NM(273), SITE(182522)); truthy(t276126) ? t276126 : Value(array()); })); spread(t276125, more7_110525); Value{t276125}; })); t276123.next();) { const Value t276124 = listOf(t276123.now()); Value a2_110529 = element(t276124, 0.0); Value b_110530 = element(t276124, 1.0); Value r_110531 = element(t276124, 2.0); Value q2_110532 = element(t276124, 3.0); Value c2_110533 = element(t276124, 4.0); Value al_110534 = element(t276124, 5.0);
(void)({ double t276128 = (num(a2_110529) * num(M7_110528)); double t276129 = ({ Value t276127 = get(self, NM(239), SITE(182523)); (num(t276127) - (num(b_110530) * num(M7_110528))); }); double t276130 = (num(r_110531) * num(M7_110528)); f1813(y_110527, Value(t276128), Value(t276129), Value(t276130), Value((num(q2_110532) * num(M7_110528))), c2_110533, al_110534); });
}
return undefined;
}
// strip3 174661
Value w21063(const Call& c) { Globals& G = *now_; (void)c;     Value p_110824 = c[0]; Value w_110825 = c[1]; Value h4_110826 = c[2]; Value t276708 = c[3]; if (t276708.undef()) t276708 = Value(object()); Value o_110827 = t276708; 
(void)({ Arr* t276709 = array(4); t276709->push(p_110824); t276709->push(w_110825); t276709->push(h4_110826); spread(t276709, ({ const Value t276710 = get(o_110827, NM(336), SITE(182817)); truthy(t276710) ? t276710 : listed({TX(17818), TX(17819)}); })); const Value t276709r = call(G.night10_5745, undefined, t276709->a, uint32_t(t276709->n)); keep(t276709); t276709r; });
if (truthy(get(o_110827, NM(2347), SITE(182818)))) {
(void)({ const Value t276711[] = {p_110824, w_110825, h4_110826, Value(1.6)}; call(G.stars_5793, undefined, t276711, uint32_t(4)); });
}
if (truthy(get(o_110827, NM(201), SITE(182819)))) {
{
(void)({ const Value t276712[] = {p_110824, Value(1.4), Value(2.9), Value(1.2)}; call(G.cloud_5792, undefined, t276712, uint32_t(4)); });
(void)({ const Value t276713[] = {p_110824, Value(4.6), Value(3.3), Value(1.5), Value(0.4)}; call(G.cloud_5792, undefined, t276713, uint32_t(5)); });
}
}
(void)({ Arr* t276714 = array(4); t276714->push(p_110824); t276714->push(w_110825); t276714->push(Value(0.72)); spread(t276714, ({ const Value t276715 = get(o_110827, NM(2350), SITE(182820)); truthy(t276715) ? t276715 : Value(array()); })); const Value t276714r = call(G.hills4_5790, undefined, t276714->a, uint32_t(t276714->n)); keep(t276714); t276714r; });
(void)({ const Value t276716[] = {p_110824, w_110825, Value(0.62), get(o_110827, NM(234), SITE(182821))}; call(G.trees2_5791, undefined, t276716, uint32_t(4)); });
(void)({ const Value t276717 = p_110824; ({ const Value t276718[] = {Value((-0.1)), Value(0.3), add(w_110825, Value(0.2)), Value(0.36), ({ const Value t276719 = get(o_110827, NM(352), SITE(182822)); truthy(t276719) ? t276719 : TX(17479); }), Value(0.0)}; invoke(t276717, NM(152), SITE(182823), t276718, uint32_t(6)); }); });
if (({ Value t276720 = get(o_110827, NM(2348), SITE(182824)); !equal(t276720, ({ 0.0; undefined; })); })) {
(void)({ const Value t276721[] = {p_110824, get(o_110827, NM(2348), SITE(182825)), Value(0.55), ({ const Value t276722 = get(o_110827, NM(2349), SITE(182826)); truthy(t276722) ? t276722 : Value(0.3); }), made(SHAPE(2827), {get(o_110827, NM(219), SITE(182827)), get(o_110827, NM(148), SITE(182828))})}; call(G.tower5_5801, undefined, t276721, uint32_t(5)); });
}
(void)({ const Value t276723[] = {p_110824, w_110825, ({ const Value t276724 = get(o_110827, NM(428), SITE(182829)); truthy(t276724) ? t276724 : TX(17820); }), Value(0.42)}; call(G.tarmac2_5747, undefined, t276723, uint32_t(4)); });
(void)({ const Value t276725 = p_110824; ({ const Value t276726[] = {Value((-0.1)), Value(0.4), add(w_110825, Value(0.2)), Value(0.03), TX(17821), Value(0.0)}; invoke(t276725, NM(152), SITE(182830), t276726, uint32_t(6)); }); });
return undefined;
}
// function 174751
Value w21076(const Call& c) { (void)c;   const Value size2_110859 = c.fn->held_()[0]; const Value c2_110860 = c.fn->held_()[1]; const Value s2_110856 = c.fn->held_()[2];  Value p2_110862 = c[0]; 
Value x_110863 = get(p2_110862, NM(7), SITE(182876));
(void)({ const Value t276819 = x_110863; invoke(t276819, NM(31), SITE(182877), nullptr, uint32_t(0)); });
(void)({ const Value t276820 = x_110863; ({ const Value t276821[] = {Value((num(size2_110859) / 20.0)), Value(((-num(size2_110859)) / 20.0))}; invoke(t276820, NM(170), SITE(182878), t276821, uint32_t(2)); }); });
(void)({ const Value t276822 = TX(17837); set(x_110863, NM(24), t276822, SITE(182879)); t276822; });
(void)({ const Value t276823 = c2_110860; set(x_110863, NM(25), t276823, SITE(182880)); t276823; });
(void)({ const Value t276824 = x_110863; ({ const Value t276825[] = {s2_110856, Value(0.0), Value(0.0)}; invoke(t276824, NM(29), SITE(182881), t276825, uint32_t(3)); }); });
(void)({ const Value t276826 = x_110863; invoke(t276826, NM(38), SITE(182882), nullptr, uint32_t(0)); });
return undefined;
}
// live 175307
Value w21178(const Call& c) { Globals& G = *now_; (void)c;     Value p_111084 = c[0]; Value t_111085 = c[1]; Value q3_111086 = c[2]; 
(void)({ const Value t277603[] = {p_111084, Value(4.42), Value(0.1)}; call(G.eye3_5795, undefined, t277603, uint32_t(3)); });
for (Walk t277604(listed({Value(4.32), Value(4.54)})); t277604.next();) { Value a2_111087 = t277604.now();
(void)({ const Value t277605[] = {p_111084, a2_111087, Value(0.1), Value(1.0)}; call(G.hole4_5804, undefined, t277605, uint32_t(4)); });
}
(void)({ const Value t277606 = q3_111086; ({ const Value t277607[] = {p_111084, t_111085, TX(2497), Value(5.05), made(SHAPE(1086), {Value((-1.0)), TX(834), Value(1.0)})}; invoke(t277606, NM(2032), SITE(183195), t277607, uint32_t(5)); }); });
(void)({ const Value t277608 = q3_111086; ({ const Value t277609[] = {p_111084, t_111085, TX(2930), Value(2.35), made(SHAPE(1665), {TX(717), TX(664)})}; invoke(t277608, NM(2032), SITE(183196), t277609, uint32_t(5)); }); });
(void)({ const Value t277610 = q3_111086; ({ const Value t277611[] = {p_111084, t_111085, TX(14748), Value(1.35), made(SHAPE(1665), {TX(982), TX(736)})}; invoke(t277610, NM(2032), SITE(183197), t277611, uint32_t(5)); }); });
(void)({ const Value t277612 = q3_111086; ({ const Value t277613[] = {p_111084, t_111085, TX(2821), Value(3.6), made(SHAPE(2863), {Value((-1.0)), TX(834)})}; invoke(t277612, NM(2032), SITE(183198), t277613, uint32_t(5)); }); });
(void)({ const Value t277614 = q3_111086; ({ const Value t277615[] = {p_111084, t_111085, TX(3005), Value(5.95), made(SHAPE(2864), {Value((-1.0)), TX(6833), TX(6833), Value(8.0)})}; invoke(t277614, NM(2032), SITE(183199), t277615, uint32_t(5)); }); });
(void)({ const Value t277616[] = {p_111084, t_111085, Value(7.0), Value(4.0), Value(90.0)}; call(G.drops_5803, undefined, t277616, uint32_t(5)); });
return undefined;
}
// function 176304
Value w21365(const Call& c) { Globals& G = *now_; (void)c;   const Value u_111667 = c.fn->held_()[0]; const Value v_111668 = c.fn->held_()[1];  Value p2_111669 = c[0]; 
if (less(u_111667, Value(0.0), 1)) {
(void)({ const Value t279080 = p2_111669; ({ const Value t279081[] = {(less(u_111667, Value(0.4), 0) ? listed({listed({Value(0.225), Value(0.165)}), listed({({ const Value t279082[] = {Value(0.225), Value(0.24), Value((num(u_111667) / 0.4))}; call(G.mix39_5783, undefined, t279082, uint32_t(3)); }), ({ const Value t279083[] = {Value(0.165), Value(0.145), Value((num(u_111667) / 0.4))}; call(G.mix39_5783, undefined, t279083, uint32_t(3)); })})}) : listed({listed({Value(0.225), Value(0.165)}), listed({Value(0.24), Value(0.145)}), listed({({ const Value t279084[] = {Value(0.24), Value(0.278), Value(((num(u_111667) - 0.4) / 0.6))}; call(G.mix39_5783, undefined, t279084, uint32_t(3)); }), ({ const Value t279085[] = {Value(0.145), Value(0.2), Value(((num(u_111667) - 0.4) / 0.6))}; call(G.mix39_5783, undefined, t279085, uint32_t(3)); })})})), TX(17958), Value(0.0055)}; invoke(t279080, NM(198), SITE(183887), t279081, uint32_t(3)); }); });
}
(void)({ const Value t279086 = p2_111669; ({ const Value t279087[] = {Value(0.0), Value(0.0), Value((0.3 * num(v_111668))), Value(0.09), Value(function(w21366, "", 1, {}, 2))}; invoke(t279086, NM(305), SITE(183888), t279087, uint32_t(5)); }); });
return undefined;
}
// bars5 176942
Value w21474(const Call& c) { (void)c;     Value c2_111946 = c[0]; 
return glue({TX(18305), ({ const Value t279946 = ({ const Value t279944 = listed({listed({TX(2705), get(c2_111946, NM(1893), SITE(184640))}), listed({TX(2723), get(c2_111946, NM(1900), SITE(184641))}), listed({TX(4888), get(c2_111946, NM(1975), SITE(184642))}), listed({TX(2738), ({ const Value t279943 = get(get(c2_111946, NM(1742), SITE(184643)), NM(12), SITE(184644)); !t279943.none() ? t279943 : get(c2_111946, NM(1742), SITE(184645)); })})}); ({ const Value t279945[] = {Value(function(w21475, "", 1, {}, 2))}; invoke(t279944, NM(16), SITE(184646), t279945, uint32_t(1)); }); }); ({ const Value t279947[] = {TX(2)}; invoke(t279946, NM(17), SITE(184647), t279947, uint32_t(1)); }); }), TX(2740)});
}
// function 177418
Value w21569(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112132 = c[0]; 
return glue({TX(18417), get(c2_112132, NM(49), SITE(185671)), TX(18418), ({ const Value t280875[] = {({ const Value t280876[] = {get(c2_112132, NM(135), SITE(185672))}; call(G.ours2_4937, undefined, t280876, uint32_t(1)); })}; call(G.h3_5857, undefined, t280875, uint32_t(1)); }), TX(4882)});
}
// function 178876
Value w21795(const Call& c) { (void)c;     Value c3_112531 = c[0]; 
return Value(equal(get(c3_112531, NM(158), SITE(187174)), TX(5148)));
}
// noLamps 178880
Value w21796(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_5912 || (!less(get(get(G.host3_5878, NM(966), SITE(187175)), NM(1420), SITE(187176)), Value(0.0), 1) && ({ ({ const Value t282446[] = {TX(18676), TX(2), Value(1400.0)}; call(G.say4_7355, undefined, t282446, uint32_t(3)); }); (true); }))));
}
// function 179434
Value w21901(const Call& c) { Globals& G = *now_; (void)c;     Value d_112620 = c[0]; 
return glue({TX(18775), get(d_112620, NM(49), SITE(187632)), TX(4881), (truthy(get(d_112620, NM(966), SITE(187633))) ? TX(2461) : TX(2)), TX(18268), ({ const Value t282878[] = {get(d_112620, NM(64), SITE(187634))}; call(G.esc2_6109, undefined, t282878, uint32_t(1)); }), TX(14463), (truthy(get(d_112620, NM(3604), SITE(187642))) ? ({ const Value t282879[] = {({ const Value t282884 = ({ Value t282881; t282881 = ({ const Value t282883 = ({ const Value t282882[] = {get(d_112620, NM(3604), SITE(187635))}; call(G.summary2_5852, undefined, t282882, uint32_t(1)); }); if (t282883.none()) goto L282880; get(t282883, NM(48), SITE(187636)); }); L282880: t282881; }); truthy(t282884) ? t282884 : TX(2); })}; call(G.esc2_6109, undefined, t282879, uint32_t(1)); }) : (truthy(get(d_112620, NM(966), SITE(187641))) ? TX(18776) : add(TX(18777), (truthy(get(d_112620, NM(53), SITE(187640))) ? ({ const Value t282886 = ({ const Value t282885[] = {get(d_112620, NM(53), SITE(187637))}; construct(global(NM(529), SITE(187638)), t282885, uint32_t(1)); }); ({ const Value t282887[] = {TX(1666), made(SHAPE(2955), {TX(18778), TX(18779)})}; invoke(t282886, NM(4130), SITE(187639), t282887, uint32_t(2)); }); }) : TX(15782))))), TX(18401)});
}
// sky 179457
Value w21915(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_112643 = get(G.tour_6143, NM(194), SITE(187746)); bool own9_112644 = ({ Value t282985 = get(q2_112643, NM(426), SITE(187747)); equal(t282985, Value(G.MINE_1627)); });
return glue({(truthy(({ Value t282987; t282987 = get(({ const Value t282988 = get(G.tour_6143, NM(144), SITE(187748)); if (t282988.none()) goto L282986; get(t282988, NM(78), SITE(187749)); }), NM(874), SITE(187750)); L282986: t282987; })) ? TX(18740) : TX(2)), ({ const Value t282989[] = {TX(18744), TX(18745), G.HOURS2_4827, get(q2_112643, NM(127), SITE(187751)), TX(18833)}; call(G.ask_6106, undefined, t282989, uint32_t(5)); }), (looseEqual(get(G.tour_6143, NM(127), SITE(187754)), null) ? TX(2) : ({ const Value t282990[] = {TX(18834), TX(18835), Value(num(({ const Value t282991 = Value(Jmod(num(get(G.tour_6143, NM(127), SITE(187752))), 24.0)); ({ const Value t282992[] = {Value(1.0)}; invoke(t282991, NM(189), SITE(187753), t282992, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide3_6110, undefined, t282990, uint32_t(4)); })), ({ const Value t282993[] = {TX(18836), TX(18837), G.PACES_4828, get(q2_112643, NM(500), SITE(187755))}; call(G.ask_6106, undefined, t282993, uint32_t(4)); }), ({ const Value t282994[] = {TX(18741), TX(18742), G.SKIES2_4829, get(q2_112643, NM(426), SITE(187756)), ({ const Value t282998 = ({ Value t282996; t282996 = ({ const Value t282997 = get(G.tour_6143, NM(2293), SITE(187757)); if (t282997.none()) goto L282995; get(t282997, NM(48), SITE(187758)); }); L282995: t282996; }); truthy(t282998) ? t282998 : TX(2); })}; call(G.ask_6106, undefined, t282994, uint32_t(5)); }), TX(18811), (own9_112644 ? glue({({ const Value t282999[] = {TX(18838), TX(18839), get(q2_112643, NM(873), SITE(187759)), Value(1.0)}; call(G.slide3_6110, undefined, t282999, uint32_t(4)); }), ({ const Value t283000[] = {TX(18840), TX(7028), get(q2_112643, NM(128), SITE(187760)), Value(1.0), TX(18841)}; call(G.slide3_6110, undefined, t283000, uint32_t(5)); }), ({ const Value t283001[] = {TX(18842), TX(18843), get(q2_112643, NM(1175), SITE(187761)), Value(1.0)}; call(G.slide3_6110, undefined, t283001, uint32_t(4)); }), ({ const Value t283002[] = {TX(18844), TX(18845), get(q2_112643, NM(288), SITE(187762)), Value(1.0)}; call(G.slide3_6110, undefined, t283002, uint32_t(4)); }), ({ const Value t283003[] = {TX(18846), TX(14320), get(q2_112643, NM(1208), SITE(187763)), Value(1.0)}; call(G.slide3_6110, undefined, t283003, uint32_t(4)); })}) : TX(18847)), TX(18811), ({ const Value t283004[] = {TX(18848), TX(18849), ({ const Value t283005 = G.KINDS__1629; ({ const Value t283006[] = {Value(function(w21916, "", 1, {}, 2))}; invoke(t283005, NM(16), SITE(187764), t283006, uint32_t(1)); }); }), get(q2_112643, NM(336), SITE(187765)), TX(18850)}; call(G.ask_6106, undefined, t283004, uint32_t(5)); }), ({ const Value t283007[] = {TX(18851), TX(18852), G.SEASONS_4830, get(q2_112643, NM(1370), SITE(187766)), TX(18853)}; call(G.ask_6106, undefined, t283007, uint32_t(5)); })});
}
// function 179574
Value w21965(const Call& c) { Globals& G = *now_; (void)c;     Value k_112713 = c[0]; 
return Value(({ Value t283281 = element(get(G.tour_6143, NM(194), SITE(187983)), k_112713); equal(t283281, element(G.TOUR_4822, k_112713)); }));
}
// function 179836
Value w22001(const Call& c) { (void)c;      
return f6341(TX(3070), undefined);
}
// newDriver 180055
Value w22051(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6303();
(void)({ const Value t283692 = G.drivers_4640; ({ const Value t283693[] = {TX(2)}; invoke(t283692, NM(247), SITE(188372), t283693, uint32_t(1)); }); });
(void)({ const Value t283694 = G.store4_4638; ({ const Value t283695[] = {TX(19102), Value(1.0)}; invoke(t283694, NM(194), SITE(188373), t283695, uint32_t(2)); }); });
(void)({ const Value t283696 = global(NM(2628), SITE(188374)); invoke(t283696, NM(4121), SITE(188375), nullptr, uint32_t(0)); });
return undefined;
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)f88, "leafwork.js:17 stem2"},
{(const void*)w154, "germanykit.js:32 shine"},
{(const void*)f168, "form.js:23 paint"},
{(const void*)f246, "alpsview.js:27 r"},
{(const void*)f248, "alpsview.js:27 Y"},
{(const void*)f421, "road.js:176 classOf2"},
{(const void*)f422, "road.js:176 end0"},
{(const void*)w465, "road.js:257 function"},
{(const void*)f557, "figure.js:156 alone"},
{(const void*)f562, "figure.js:159 area5"}, {(const void*)w562, "figure.js:159 area5"},
{(const void*)w662, "figure.js:215 pipe"},
{(const void*)f693, "fauna.js:183 head6"},
{(const void*)f781, "roadyard.js:42 look"},
{(const void*)f784, "moonsuit.js:8 wear3"},
{(const void*)w824, "stationkinds.js:138 function"},
{(const void*)w1023, "stationlocal.js:100 n"},
{(const void*)g1054, "stationlocal.js:124 function"}, {(const void*)w1054, "stationlocal.js:124 function"},
{(const void*)g1164, "stationwild.js:20 function"}, {(const void*)w1164, "stationwild.js:20 function"},
{(const void*)g1217, "stationwild.js:47 function"}, {(const void*)w1217, "stationwild.js:47 function"},
{(const void*)w1468, "stationmoon.js:25 function"},
{(const void*)w1723, "carart.js:1423 function"},
{(const void*)f1767, "leaf.js:8 clean"},
{(const void*)w1877, "groundwork.js:16 function"},
{(const void*)w1884, "groundwork.js:22 function"},
{(const void*)f1892, "roadpaint.js:16 far7"}, {(const void*)w1892, "roadpaint.js:16 far7"},
{(const void*)f2052, "roadview.js:281 lane_"},
{(const void*)f2067, "roadview.js:373 h22"},
{(const void*)f2101, "roadview.js:420 face6"},
{(const void*)f2188, "roadview.js:567 lives"}, {(const void*)w2188, "roadview.js:567 lives"},
{(const void*)f2219, "roadview.js:662 top3"},
{(const void*)w2244, "roadview.js:687 function"},
{(const void*)w2316, "roadview.js:826 function"},
{(const void*)f2446, "roadview.js:872 feet4"},
{(const void*)w2452, "roadview.js:880 function"},
{(const void*)f2522, "nevadaview.js:116 ok2"},
{(const void*)w2737, "africaview.js:91 Y"},
{(const void*)f2777, "stalls.js:40 heap3"},
{(const void*)f2908, "asiaplaces.js:77 over11"}, {(const void*)w2908, "asiaplaces.js:77 over11"},
{(const void*)f2961, "africaplaces.js:76 r"}, {(const void*)w2961, "africaplaces.js:76 r"},
{(const void*)f2993, "floridaview.js:67 r"},
{(const void*)f2999, "floridaview.js:84 oldbridge"},
{(const void*)w3147, "mooncity.js:28 function"},
{(const void*)f3161, "mooncity.js:45 x"},
{(const void*)w3183, "mooncity.js:82 function"},
{(const void*)f3296, "mooncity.js:199 clear2"},
{(const void*)f3316, "mooncity.js:231 edge4"},
{(const void*)w3410, "moonlockview.js:131 function"},
{(const void*)w3421, "moonrest.js:31 function"},
{(const void*)f3468, "dreamview.js:171 r"}, {(const void*)w3468, "dreamview.js:171 r"},
{(const void*)f3489, "japankit.js:141 lo"},
{(const void*)w3620, "japantokyo.js:204 function"},
{(const void*)w3674, "japansights.js:21 function"},
{(const void*)f3840, "bridges.js:10 marks2"},
{(const void*)w3914, "earth.js:73 function"},
{(const void*)f4012, "portal.js:34 Q4"},
{(const void*)w4103, "sites.js:319 function"},
{(const void*)w4117, "sites.js:337 g"},
{(const void*)f4129, "mend.js:11 mend"},
{(const void*)w4201, "form3.js:39 function"},
{(const void*)f4379, "houses.js:52 T5"},
{(const void*)f4500, "meet.js:128 P15"},
{(const void*)w4590, "skin.js:13 front"},
{(const void*)w4634, "solid.js:9 function"},
{(const void*)w4635, "solid.js:9 draw"},
{(const void*)w4679, "solid.js:47 function"},
{(const void*)w4684, "solid.js:50 function"},
{(const void*)f4835, "traffic.js:33 eye2"},
{(const void*)w4839, "traffic.js:48 function"},
{(const void*)f4879, "traffic.js:520 lug"},
{(const void*)f4949, "rear.js:48 bore"},
{(const void*)w4966, "sides.js:10 function"},
{(const void*)w5091, "builder.js:28 function"},
{(const void*)f5219, "story.js:566 hear2"}, {(const void*)w5219, "story.js:566 hear2"},
{(const void*)f5261, "career.js:188 pay"}, {(const void*)w5261, "career.js:188 pay"},
{(const void*)w5377, "career.js:717 function"},
{(const void*)f5409, "career.js:795 crash"},
{(const void*)w5489, "career.js:936 function"},
{(const void*)w5523, "shoprudy.js:15 function"},
{(const void*)w5532, "shoprudy.js:31 function"},
{(const void*)w5545, "shoprudy.js:35 function"},
{(const void*)w5619, "shopunder.js:33 function"},
{(const void*)w5636, "shopunder.js:49 view"},
{(const void*)f5729, "shopdrive.js:36 inG"},
{(const void*)w5788, "shophome.js:57 function"},
{(const void*)w5848, "shopshed.js:121 view"},
{(const void*)f5913, "shopshed.js:206 silence"},
{(const void*)w5973, "shopshed.js:263 fx"},
{(const void*)w6038, "shoppaint.js:65 function"},
{(const void*)w6121, "shopacts.js:139 at"},
{(const void*)w6148, "shoplife.js:73 function"},
{(const void*)w6245, "shopbig.js:54 function"},
{(const void*)f6351, "main.js:469 getOut"},
{(const void*)f6366, "main.js:548 hud"},
{(const void*)f6368, "main.js:621 ring6"},
{(const void*)w6480, "draw.js:172 berth"},
{(const void*)w6519, "draw.js:239 function"},
{(const void*)w6538, "draw.js:269 function"},
{(const void*)w6597, "dials2.js:127 back"},
{(const void*)w6652, "dials2.js:276 live"},
{(const void*)w6703, "dials2.js:389 function"},
{(const void*)w6833, "dials.js:168 back"},
{(const void*)w6906, "dials.js:351 live"},
{(const void*)w6924, "dials.js:382 pos"},
{(const void*)w7033, "dials.js:569 health"},
{(const void*)f7040, "dials.js:584 lamp8"},
{(const void*)w7222, "beat.js:9 constructor"},
{(const void*)w7235, "ready.js:21 function"},
{(const void*)w7248, "noise.js:2 S2"},
{(const void*)w7269, "motion.js:14 streak"},
{(const void*)w7299, "motion.js:120 open11"},
{(const void*)w7317, "peoples.js:19 th"},
{(const void*)w7427, "form.js:44 setTransform"},
{(const void*)w7437, "water.js:42 wide"},
{(const void*)w7473, "germanyview.js:7 pane"},
{(const void*)w7529, "germanchurches.js:17 function"},
{(const void*)w7540, "germanchurches.js:40 function"},
{(const void*)w7697, "germanystation.js:75 function"},
{(const void*)w7744, "alpsview.js:61 function"},
{(const void*)w7790, "alpsview.js:135 football"},
{(const void*)w7843, "germanysights.js:53 boxship"},
{(const void*)w8039, "germanylittles.js:32 beachboat"},
{(const void*)w8077, "germanylittles.js:99 combine"},
{(const void*)w8079, "germanylittles.js:101 function"},
{(const void*)w8122, "road.js:237 altaz"},
{(const void*)w8142, "edgelight.js:3 hole"},
{(const void*)w8199, "roadhorn.js:56 function"},
{(const void*)w8340, "roadroom.js:24 z"},
{(const void*)w8382, "roadhand.js:41 band"},
{(const void*)w8416, "roadround.js:9 at"},
{(const void*)f8445, "traffic.js:42 same"}, {(const void*)w8445, "traffic.js:42 same"},
{(const void*)w8474, "traffic.js:115 want"},
{(const void*)w8569, "figure.js:83 shoulder"},
{(const void*)w8585, "figure.js:99 wai"},
{(const void*)w8630, "fauna.js:11 function"},
{(const void*)w8703, "roadside.js:48 function"},
{(const void*)f8704, "roadside.js:48 grow3"},
{(const void*)w8747, "roadyard.js:49 need"},
{(const void*)w8897, "roadstop.js:164 function"},
{(const void*)g8990, "stationplays.js:78 function"}, {(const void*)w8990, "stationplays.js:78 function"},
{(const void*)g8994, "stationplays.js:81 push"}, {(const void*)w8994, "stationplays.js:81 push"},
{(const void*)g9006, "stationplays.js:89 function"}, {(const void*)w9006, "stationplays.js:89 function"},
{(const void*)w9237, "stationlife.js:219 function"},
{(const void*)w9378, "roadherd.js:58 word"},
{(const void*)w9380, "roadherd.js:63 function"},
{(const void*)w9580, "shopthings.js:1 pizza"},
{(const void*)w9612, "roadage.js:53 function"},
{(const void*)w9630, "roadage.js:76 function"},
{(const void*)w9648, "roadage.js:91 throwN"},
{(const void*)w9689, "roadage.js:150 function"},
{(const void*)w9772, "clouds.js:87 function"},
{(const void*)w9779, "clouds.js:115 function"},
{(const void*)f9889, "wild.js:83 put7"},
{(const void*)w10024, "shopthings.js:47 lying"},
{(const void*)w10026, "shopthings.js:48 function"},
{(const void*)w10093, "shopthings.js:135 function"},
{(const void*)w10100, "shopwrecks.js:4 rng"},
{(const void*)w10113, "shopwrecks.js:62 hung"},
{(const void*)w10179, "roaddust.js:47 function"},
{(const void*)w10184, "roaddust.js:53 function"},
{(const void*)w10397, "alpsvillage.js:9 shape5"},
{(const void*)w10450, "alpsland.js:10 function"},
{(const void*)w10455, "alpsland.js:17 near23"},
{(const void*)w10507, "alpsregions.js:14 species"},
{(const void*)w10524, "alpslittles.js:4 snowy3"},
{(const void*)w10574, "alpslittles.js:85 skirack"},
{(const void*)w10635, "nevadaview.js:34 prickly"},
{(const void*)w10746, "nevadaview.js:294 dino"},
{(const void*)w10881, "nevadathird.js:4 day5"},
{(const void*)w11024, "nevadasights.js:150 loghill"},
{(const void*)w11058, "nevadalittles.js:21 umbrella3"},
{(const void*)w11115, "nevadalittles.js:98 yardsale"},
{(const void*)f11212, "nevadacity.js:36 show4"},
{(const void*)f11213, "nevadacity.js:31 sh3"},
{(const void*)f11247, "nevadacity.js:110 h4"},
{(const void*)f11248, "nevadacity.js:110 h4"},
{(const void*)w11278, "africaplants.js:3 set6"},
{(const void*)w11296, "africaplants.js:19 gum"},
{(const void*)w11321, "africaplants.js:32 fig"},
{(const void*)w11423, "africalittles.js:68 goats"},
{(const void*)w11476, "africaview.js:24 kraal"},
{(const void*)f11555, "africaview.js:168 mat5"},
{(const void*)w11614, "africamarket.js:25 goats"},
{(const void*)w11671, "asiaview.js:17 text"},
{(const void*)w11746, "asiaview.js:226 temple"},
{(const void*)w11786, "asiaview.js:311 rear"},
{(const void*)w11866, "asiaplaces.js:85 louvre"},
{(const void*)w11913, "asiaplaces.js:199 function"},
{(const void*)w12192, "asiabazaar.js:40 function"},
{(const void*)w12199, "asiabazaar.js:53 function"},
{(const void*)f12330, "floridaview.js:147 w"},
{(const void*)w12373, "floridaview.js:200 ranch"},
{(const void*)w12420, "floridaview.js:255 kayaks"},
{(const void*)w12472, "floridaplaces.js:7 P04"},
{(const void*)w12567, "floridaplaces.js:209 function"},
{(const void*)w12621, "floridaplaces.js:258 function"},
{(const void*)w12695, "florida.js:13 keys2"},
{(const void*)w12801, "moonstamp.js:14 path"},
{(const void*)f12826, "moonstamp.js:60 R4"},
{(const void*)w12827, "moonstamp.js:62 twin"},
{(const void*)w12829, "moonstamp.js:64 stack"},
{(const void*)w12860, "moontown.js:25 garden"},
{(const void*)w12895, "moontown.js:67 shed"},
{(const void*)w12943, "mooncity.js:5 mixc4"},
{(const void*)w12985, "mooncity.js:123 look"},
{(const void*)w12992, "mooncity.js:127 css"},
{(const void*)w13008, "mooncity.js:241 roof"},
{(const void*)w13047, "moonlockview.js:30 cabin"},
{(const void*)w13213, "dream.js:6 N33"},
{(const void*)w13314, "japankit.js:181 seasonHue"},
{(const void*)w13460, "japanplaces.js:76 function"},
{(const void*)w13538, "japanlittles.js:73 frogs"},
{(const void*)w13671, "japan.js:32 alp"},
{(const void*)w13705, "track.js:34 beside"},
{(const void*)w13762, "stamps.js:77 function"},
{(const void*)w13767, "coarse.js:9 dryOf"},
{(const void*)f13875, "rails.js:28 end"},
{(const void*)w13883, "rails.js:48 clear"},
{(const void*)w13887, "rails.js:55 constructor"},
{(const void*)w13893, "rails.js:70 function"},
{(const void*)f13900, "rails.js:76 side7"},
{(const void*)w14026, "sites.js:145 function"},
{(const void*)w14189, "moon.js:51 function"},
{(const void*)f14224, "moon.js:78 pipe6"},
{(const void*)w14326, "moon.js:157 function"},
{(const void*)w14358, "moon.js:162 function"},
{(const void*)w14421, "moon.js:237 mesh"},
{(const void*)w14484, "meet.js:1 arena"},
{(const void*)w14570, "wetland.js:6 ditch"},
{(const void*)w14760, "scene.js:231 signal"},
{(const void*)f14883, "scene.js:387 u"}, {(const void*)w14883, "scene.js:387 u"},
{(const void*)w15118, "traffic.js:275 nose"},
{(const void*)w15172, "traffic.js:362 first"},
{(const void*)w15178, "traffic.js:370 first"},
{(const void*)w15185, "traffic.js:400 face"},
{(const void*)w15311, "traffic.js:612 back"},
{(const void*)w15317, "traffic.js:619 function"},
{(const void*)w15346, "traffic.js:657 lid"},
{(const void*)w15509, "young.js:311 bonnet"},
{(const void*)w15543, "young.js:622 front"},
{(const void*)w15599, "street.js:266 rear"},
{(const void*)w15630, "street.js:532 dash"},
{(const void*)w15740, "cars3.js:145 dash"},
{(const void*)w15835, "groupc.js:75 draw"},
{(const void*)w15871, "hoods.js:41 draw"},
{(const void*)w15882, "hoods.js:59 draw"},
{(const void*)w15894, "hoods.js:75 draw"},
{(const void*)f15917, "hoods.js:100 d"},
{(const void*)w15948, "out.js:20 loft"},
{(const void*)w15983, "out.js:65 function"},
{(const void*)w15995, "maker.js:9 mips"},
{(const void*)w16101, "moonview.js:53 light"},
{(const void*)w16143, "yard.js:29 on13"},
{(const void*)w16159, "rubber.js:7 constructor"},
{(const void*)w16167, "rubber.js:26 black"},
{(const void*)w16243, "view.js:5 sc0"},
{(const void*)w16309, "view.js:92 function"},
{(const void*)f16317, "view.js:109 P15"},
{(const void*)w16318, "view.js:109 function"},
{(const void*)w16361, "room.js:30 g"},
{(const void*)w16417, "street.js:53 door"},
{(const void*)w16502, "cab.js:28 css"},
{(const void*)w16625, "scene.js:194 key3"},
{(const void*)w16644, "scene.js:280 wipe"},
{(const void*)w16746, "scene.js:643 bits"},
{(const void*)w16772, "crash.js:33 function"},
{(const void*)w16796, "crash.js:111 steam"},
{(const void*)w16805, "ride.js:5 able"},
{(const void*)w16838, "ride.js:65 function"},
{(const void*)w16874, "strip.js:70 floor"},
{(const void*)w16887, "carbook.js:13 esc"},
{(const void*)w16939, "garage.js:18 constructor"},
{(const void*)w17034, "crowd.js:154 function"},
{(const void*)w17268, "surroundlife.js:172 function"},
{(const void*)w17330, "surroundlife.js:211 function"},
{(const void*)w17352, "surround.js:50 function"},
{(const void*)w17390, "surround.js:90 function"},
{(const void*)w17439, "surround.js:141 function"},
{(const void*)w17703, "announcer.js:24 function"},
{(const void*)w17763, "announcer.js:85 has"},
{(const void*)w17973, "venue.js:147 function"},
{(const void*)w18277, "pad.js:48 function"},
{(const void*)w18286, "rumble.js:7 constructor"},
{(const void*)w18427, "story.js:247 act"},
{(const void*)w18501, "story.js:363 none"},
{(const void*)w18516, "story.js:386 log"},
{(const void*)w18540, "story.js:431 lines"},
{(const void*)w18592, "story.js:592 lineId"},
{(const void*)w18634, "career.js:166 edgeOf3"},
{(const void*)w18661, "career.js:221 bodyBill"},
{(const void*)w18665, "career.js:232 trapOf"},
{(const void*)w18717, "career.js:315 advert"},
{(const void*)w18850, "career.js:503 ok"},
{(const void*)w19010, "career.js:907 place6"},
{(const void*)w19049, "career.js:967 function"},
{(const void*)w19064, "career.js:996 line"},
{(const void*)w19126, "career.js:1023 function"},
{(const void*)w19144, "career.js:1039 function"},
{(const void*)w19169, "career.js:1048 function"},
{(const void*)w19183, "career.js:1065 heard"},
{(const void*)w19300, "shoprudy.js:76 pumping"},
{(const void*)w19313, "shopcar.js:16 coated"},
{(const void*)w19461, "shopollie.js:85 function"},
{(const void*)w19573, "shopollie.js:191 function"},
{(const void*)w19577, "shopollie.js:192 function"},
{(const void*)w19656, "shopdrive.js:70 extras2"},
{(const void*)w19707, "shophome.js:88 function"},
{(const void*)w19722, "shophome.js:94 function"},
{(const void*)w19810, "shopshed.js:36 shadesOn"},
{(const void*)w19847, "shopshed.js:75 tyres"},
{(const void*)w19854, "shopshed.js:83 function"},
{(const void*)w19899, "shopshed.js:150 lying4"},
{(const void*)w19934, "shoppaint.js:23 hose"},
{(const void*)w19954, "shopacts.js:169 function"},
{(const void*)w19985, "shoplife.js:23 function"},
{(const void*)w20075, "shoplife.js:52 function"},
{(const void*)w20158, "shopsound.js:45 due2"},
{(const void*)w20318, "shopview.js:47 function"},
{(const void*)w20354, "shopdeal.js:55 function"},
{(const void*)w20399, "shopbig.js:60 function"},
{(const void*)w20437, "shopfilm.js:55 function"},
{(const void*)w20527, "firstplaces.js:155 all"},
{(const void*)w20638, "firstevening.js:179 function"},
{(const void*)w20641, "firstevening.js:181 function"},
{(const void*)w20741, "lastweek.js:54 function"},
{(const void*)w20751, "lastweek.js:69 function"},
{(const void*)w20759, "lastweek.js:80 draw"},
{(const void*)w20773, "weekcard.js:29 splash"},
{(const void*)w20855, "weekcard.js:115 ptip"},
{(const void*)w20911, "weekcard.js:150 function"},
{(const void*)w20953, "weekcard.js:181 back"},
{(const void*)w20958, "weekcard.js:182 function"},
{(const void*)f20977, "weekcard.js:193 at15"},
{(const void*)w20992, "weekcard.js:212 lamp"},
{(const void*)w21063, "storyart.js:71 strip3"},
{(const void*)w21076, "storyart.js:85 function"},
{(const void*)w21178, "storyart.js:133 live"},
{(const void*)w21365, "storyart.js:216 function"},
{(const void*)w21474, "careerview.js:65 bars5"},
{(const void*)w21569, "careerview.js:180 function"},
{(const void*)w21795, "main.js:271 function"},
{(const void*)w21796, "main.js:272 noLamps"},
{(const void*)w21901, "main.js:362 function"},
{(const void*)w21915, "main.js:372 sky"},
{(const void*)w21965, "main.js:413 function"},
{(const void*)w22001, "main.js:447 function"},
{(const void*)w22051, "main.js:480 newDriver"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
