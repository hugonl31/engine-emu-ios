#include "game.hpp"
// cell3 408
Value f5(Value c2_7422, Value w_7418, Value x_7411) { 
return ((less(c2_7422, TX(10), 3) && less(c2_7422, TX(13), 2)) ? w_7418 : get(({ const Value t55 = x_7411; ({ const Value t56[] = {c2_7422}; invoke(t55, NM(26), SITE(47), t56, uint32_t(1)); }); }), NM(27), SITE(48)));
}
// function 9545
Value w43(const Call& c) { Globals& G = *now_; (void)c;   const Value K_7698 = c.fn->held_()[0]; const Value p_7704 = c.fn->held_()[1]; const Value w_7701 = c.fn->held_()[2]; const Value q2_7703 = c.fn->held_()[3];   
return ({ const Value t473 = K_7698; ({ const Value t474[] = {get(p_7704, NM(108), SITE(370)), get(p_7704, NM(133), SITE(371)), ({ Obj* t475 = object(5); copyInto(t475, ({ Value t478 = get(w_7701, NM(78), SITE(372)); Value t479 = get(p_7704, NM(140), SITE(373)); f49(t478, t479, ({ Obj* t476 = object(3); copyInto(t476, q2_7703); t476->put(NM(128), Value(0.0)); t476->put(NM(150), ({ const Value t477[] = {w_7701, get(p_7704, NM(108), SITE(374))}; call(G.wearAt_322, undefined, t477, uint32_t(2)); })); Value{t476}; })); })); t475->put(NM(139), get(p_7704, NM(139), SITE(375))); t475->put(NM(136), get(p_7704, NM(136), SITE(376))); t475->put(NM(138), get(p_7704, NM(138), SITE(377))); t475->put(NM(49), add(Value(600000.0), get(p_7704, NM(135), SITE(378)))); Value{t475}; })}; invoke(t473, NM(151), SITE(379), t474, uint32_t(3)); }); });
}
// scatter 9993
Value f71(Value here3_7877, Value space2_7878) { if (missing(space2_7878)) space2_7878 = Value(0.0); 
double damp_7880 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t722 = get(here3_7877, NM(199), SITE(575)); !t722.none() ? t722 : Value(50000.0); })))))); double veil4_7881 = Jmax(0.0, Jmin(1.0, num(({ const Value t723 = get(here3_7877, NM(200), SITE(576)); truthy(t723) ? t723 : Value(0.0); })))); double cloud2_7882 = f72(({ const Value t724 = get(here3_7877, NM(201), SITE(577)); truthy(t724) ? t724 : Value(0.0); }), 0.15, 0.75); double wet7_7883 = f72(({ const Value t725 = get(here3_7877, NM(128), SITE(578)); truthy(t725) ? t725 : Value(0.0); }), 0.0, 0.25); double a2_7884 = (1.0 - num(space2_7878));
return made(SHAPE(15), {Value((truthy(space2_7878) ? 0.01 : (0.038 + (a2_7884 * (((((0.05 * damp_7880) + (0.035 * veil4_7881)) + (0.06 * cloud2_7882)) + (0.03 * wet7_7883)) + (0.04 * Jmin(1.0, num(({ const Value t726 = get(here3_7877, NM(204), SITE(579)); truthy(t726) ? t726 : Value(0.0); }))))))))), Value((truthy(space2_7878) ? 0.02 : 0.14)), Value((1.0 - (a2_7884 * Jmin(0.55, (((0.22 * damp_7880) + (0.16 * veil4_7881)) + (0.2 * cloud2_7882))))))});
}
// function 10267
Value w97(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8076 = c.fn->held_()[0]; Box* nx_8083 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_8077 = c.fn->held_()[2]; Box* ny_8084 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_8087 = c[0]; 
return ({ const Value t1027[] = {t2_8087, Value((num(x_8076) - (num(nx_8083->v) * 0.02))), Value((num(y_8077) - (num(ny_8084->v) * 0.02)))}; call(G.inside2_402, undefined, t1027, uint32_t(3)); });
}
// truss 10745
Value w149(const Call& c) { (void)c;   Box* P15_8336 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_8446 = c[0]; Value q2_8447 = c[1]; Value n3_8448 = c[2]; Value colour2_8449 = c[3]; Value t1432 = c[4]; if (t1432.undef()) t1432 = Value(0.8); Value w_8450 = t1432; 
Value l_8451 = listed({p_8446, q2_8447});
{ double e_8457 = 0.0;
for (; less(Value(e_8457), n3_8448, 0); (e_8457 = (e_8457 + 1.0))) {
(void)({ const Value t1434 = l_8451; ({ const Value t1435[] = {listed({f150(p_8446, (e_8457 / num(n3_8448))), f150(q2_8447, ((e_8457 + 1.0) / num(n3_8448)))}), listed({f150(q2_8447, (e_8457 / num(n3_8448))), f150(p_8446, ((e_8457 + 1.0) / num(n3_8448)))})}; invoke(t1434, NM(2), SITE(949), t1435, uint32_t(2)); }); });
} }
(void)({ const Value t1436 = P15_8336->v; ({ const Value t1437[] = {l_8451, colour2_8449, w_8450}; invoke(t1436, NM(261), SITE(950), t1437, uint32_t(3)); }); });
return undefined;
}
// lamp 10753
Value w151(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_8321 = c.fn->held_()[0]; const Value css12_8319 = c.fn->held_()[1]; const Value c2_8318 = c.fn->held_()[2]; const Value X_8329 = c.fn->held_()[3]; const Value Y_8330 = c.fn->held_()[4]; const Value x_8325 = c.fn->held_()[5]; Box* ox_8335 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_8323 = num(c.fn->held_()[7]); const Value dir_8324 = c.fn->held_()[8]; const double y_8326 = num(c.fn->held_()[9]);  Value a2_8458 = c[0]; Value b_8459 = c[1]; Value t1441 = c[2]; if (t1441.undef()) t1441 = Value(1.5); Value r_8460 = t1441; Value t1442 = c[3]; if (t1442.undef()) t1442 = G.WARM4_422; Value q2_8461 = t1442; Value t1443 = c[4]; if (t1443.undef()) t1443 = Value(0.9); Value al_8462 = t1443; Value t1444 = c[5]; if (t1444.undef()) t1444 = Value(0.4); Value p_8463 = t1444; 
double v_8464 = (num(({ const Value t1445 = L3_8321; ({ const Value t1446[] = {p_8463, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1445, NM(126), SITE(954), t1446, uint32_t(4)); }); })) * num(al_8462));
if ((v_8464 < 0.02)) {
return undefined;
}
(void)({ const Value t1448 = ({ const Value t1447[] = {q2_8461, Value(v_8464)}; call(css12_8319, undefined, t1447, uint32_t(2)); }); set(c2_8318, NM(25), t1448, SITE(955)); t1448; });
(void)({ const Value t1449 = c2_8318; ({ const Value t1450[] = {Value(({ Value t1451 = f129(a2_8458, x_8325, ox_8335, m3_8323, dir_8324); (num(t1451) - (num(r_8460) / 2.0)); })), Value(({ double t1452 = f130(b_8459, y_8326, m3_8323); (t1452 - (num(r_8460) / 2.0)); })), r_8460, r_8460}; invoke(t1449, NM(44), SITE(956), t1450, uint32_t(4)); }); });
return undefined;
}
// ruffle 11640
Value f180(Value K_8769, double a2_8770) { Globals& G = *now_; if (missing(a2_8770)) a2_8770 = 1.0; 
const Value t2074 = K_8769; needObject(t2074); Value c2_8771 = get(t2074, NM(154), SITE(1371)); Value css12_8772 = get(t2074, NM(248), SITE(1372)); Value mixc17_8773 = get(t2074, NM(249), SITE(1373)); Value L3_8774 = get(t2074, NM(186), SITE(1374)); Value here3_8775 = get(t2074, NM(145), SITE(1375)); Value r_8776 = ({ const Value t2075[] = {K_8769}; call(G.roughOf_483, undefined, t2075, uint32_t(1)); });
if (less(r_8776, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t2079 = ({ const Value t2076[] = {({ const Value t2077[] = {({ const Value t2078[] = {get(L3_8774, NM(13), SITE(1376)), get(L3_8774, NM(289), SITE(1377)), Value((0.55 * num(get(here3_8775, NM(201), SITE(1378)))))}; call(mixc17_8773, undefined, t2078, uint32_t(3)); }), get(L3_8774, NM(78), SITE(1379)), Value(0.22)}; call(mixc17_8773, undefined, t2077, uint32_t(3)); }), Value(((0.42 * num(r_8776)) * a2_8770))}; call(css12_8772, undefined, t2076, uint32_t(2)); }); set(c2_8771, NM(25), t2079, SITE(1380)); t2079; });
(void)({ const Value t2080 = c2_8771; invoke(t2080, NM(176), SITE(1381), nullptr, uint32_t(0)); });
return undefined;
}
// h4 17653
Value f280(double q2_9650, Value sd_9633, Value o_9628) { Globals& G = *now_; 
return ({ const Value t4040[] = {sd_9633, Value((763.0 + q2_9650)), get(o_9628, NM(135), SITE(2580)), get(o_9628, NM(140), SITE(2581))}; call(G.hash_228, undefined, t4040, uint32_t(4)); });
}
// function 17854
Value w295(const Call& c) { (void)c;     Value v_9751 = c[0]; 
return Value((num(v_9751) * 0.7));
}
// cut3 20192
Value f363(Value a2_10194, Value b_10195, double v_10196, Value zones_9980) { 
return ({ const Value t5155 = zones_9980; ({ const Value t5156[] = {listed({a2_10194, Value(v_10196), b_10195})}; invoke(t5155, NM(2), SITE(3258), t5156, uint32_t(1)); }); });
}
// idOf3 19834
double f385(double j_10277, double i_10278, Box* N8_9871) { 
return ((j_10277 * num(N8_9871->v)) + i_10278);
}
// levelOf2 19839
Value f389(Value c2_10285, Box* REG_9856, Box* seed2_9853) { Globals& G = *now_; 
Value R4_10286 = element(REG_9856->v, get(c2_10285, NM(114), SITE(3368)));
return (truthy(({ const Value t5277 = ({ const Value t5276 = get(R4_10286, NM(433), SITE(3373)); truthy(t5276) ? t5276 : get(R4_10286, NM(437), SITE(3374)); }); truthy(t5277) ? t5277 : get(R4_10286, NM(63), SITE(3375)); })) ? get(R4_10286, NM(438), SITE(3369)) : Value(({ Value t5275 = get(R4_10286, NM(438), SITE(3370)); (num(t5275) * num(({ const Value t5273[] = {Value(0.8), Value(1.25), ({ const Value t5274[] = {seed2_9853->v, Value(31.0), get(c2_10285, NM(371), SITE(3371)), get(c2_10285, NM(135), SITE(3372))}; call(G.hash_228, undefined, t5274, uint32_t(4)); })}; call(G.mix3_225, undefined, t5273, uint32_t(3)); }))); })));
}
// could 19861
Value f405(Value j_10321, Value key7_10322, Box* REG_9856, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853) { 
return ({ const Value t5330 = f380(j_10321, journeys9_9863, JOURNEYS_9857, seed2_9853); ({ const Value t5331[] = {Value(function(w406, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9856), 0), key7_10322}, 2))}; invoke(t5330, NM(52), SITE(3405), t5331, uint32_t(1)); }); });
}
// function 20356
Value w443(const Call& c) { (void)c;     Value R4_10446 = c[0]; 
return get(R4_10446, NM(288), SITE(3560));
}
// when 20680
Value f470(Value C6_10622, Value d_10623, double m3_10624) { Globals& G = *now_; 
double u_10625 = ({ const double t5727 = Jsign(m3_10624); truthy(t5727) ? t5727 : 1.0; });
if (less(Value((num(element(({ const Value t5728[] = {C6_10622, Value(1.0)}; call(G.at2_810, undefined, t5728, uint32_t(2)); }), 0.0)) * u_10625)), d_10623, 2)) {
return get(C6_10622, NM(550), SITE(3750));
}
double a2_10626 = 0.0; double b_10627 = 1.0;
{ double i_10628 = 15.0;
for (; (i_10628 > 0.0); (i_10628 = (i_10628 - 1.0))) {
if (less(Value((num(element(({ const Value t5730[] = {C6_10622, Value((i_10628 / 16.0))}; call(G.at2_810, undefined, t5730, uint32_t(2)); }), 0.0)) * u_10625)), d_10623, 0)) {
{
(void)(a2_10626 = (i_10628 / 16.0));
(void)(b_10627 = (a2_10626 + (1.0 / 16.0)));
break;
}
}
} }
if ((!truthy(a2_10626) && less(d_10623, Value(0.0), 2))) {
return Value(0.0);
}
{ double i_10629 = 0.0;
for (; (i_10629 < 6.0); (i_10629 = (i_10629 + 1.0))) {
{
double c2_10630 = (({ double t5732 = a2_10626; (t5732 + b_10627); }) / 2.0);
if (less(Value((num(element(({ const Value t5733[] = {C6_10622, Value(c2_10630)}; call(G.at2_810, undefined, t5733, uint32_t(2)); }), 0.0)) * u_10625)), d_10623, 0)) {
(void)(a2_10626 = c2_10630);
} else {
(void)(b_10627 = c2_10630);
}
}
} }
return Value(({ double t5734 = b_10627; (t5734 * num(get(C6_10622, NM(550), SITE(3751)))); }));
}
// shine2 21311
Value f496(Value c2_10832, Value x_10833, Value y_10834, double r_10835, Value rgb10_10836) { 
Value g_10837 = ({ const Value t6246 = c2_10832; ({ const Value t6247[] = {x_10833, y_10834, Value(0.0), x_10833, y_10834, Value(r_10835)}; invoke(t6246, NM(42), SITE(4092), t6247, uint32_t(6)); }); });
for (Walk t6248(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t6248.next();) { const Value t6249 = listOf(t6248.now()); Value q2_10838 = element(t6249, 0.0); Value a2_10839 = element(t6249, 1.0);
(void)({ const Value t6250 = g_10837; ({ const Value t6251[] = {q2_10838, glue({TX(89), rgb10_10836, TX(1), a2_10839, TX(21)})}; invoke(t6250, NM(43), SITE(4093), t6251, uint32_t(2)); }); });
}
(void)({ const Value t6252 = g_10837; set(c2_10832, NM(25), t6252, SITE(4094)); t6252; });
(void)({ const Value t6253 = c2_10832; ({ const Value t6254[] = {Value((num(x_10833) - r_10835)), Value((num(y_10834) - r_10835)), Value((2.0 * r_10835)), Value((2.0 * r_10835))}; invoke(t6253, NM(44), SITE(4095), t6254, uint32_t(4)); }); });
return undefined;
}
// carried 21492
Value w502(const Call& c) { Globals& G = *now_; (void)c;     Value c2_10902 = c[0]; Value o_10903 = c[1]; const Value t6484 = listOf(c[2]); Value k_10904 = element(t6484, 0.0); Value x_10905 = element(t6484, 1.0); Value y_10906 = element(t6484, 2.0); Value i_10907 = c[3]; Value m3_10908 = c[4]; Value w_10909 = c[5]; Value T5_10910 = c[6]; 
Value q2_10911 = element(G.CARS_856, k_10904); Value col_10912 = ({ Value t6487 = G.LOTS_864; element(t6487, double(i32(({ Value t6486 = ({ const Value t6485[] = {add(Value((double(i32(num(get(o_10903, NM(49), SITE(4345)))) | i32(0.0)) * 9.0)), i_10907), Value(63.0)}; call(G.hashOf_846, undefined, t6485, uint32_t(2)); }); (num(t6486) * num(lengthOf(G.LOTS_864, SITE(4346)))); })) | i32(0.0))); });
(void)({ const Value t6488 = c2_10902; invoke(t6488, NM(31), SITE(4347), nullptr, uint32_t(0)); });
(void)({ const Value t6489 = c2_10902; ({ const Value t6490[] = {x_10905, y_10906}; invoke(t6489, NM(195), SITE(4348), t6490, uint32_t(2)); }); });
Value p_10913 = made(SHAPE(87), {k_10904, i_10907, Value(0.0)});
(void)f473(c2_10902, q2_10911, T5_10910, k_10904);
for (Walk t6491(get(q2_10911, NM(4), SITE(4349))); t6491.next();) { const Value t6492 = listOf(t6491.now()); Value a2_10914 = element(t6492, 0.0); Value r_10915 = element(t6492, 1.0);
(void)f474(c2_10902, p_10913, q2_10911, a2_10914, r_10915, m3_10908, w_10909, T5_10910, TX(292), Value(0.0));
}
(void)({ const Value t6494 = ({ const Value t6493[] = {col_10912}; call(T5_10910, undefined, t6493, uint32_t(1)); }); set(c2_10902, NM(25), t6494, SITE(4350)); t6494; });
(void)({ const Value t6495 = c2_10902; ({ const Value t6496[] = {get(q2_10911, NM(121), SITE(4351))}; invoke(t6495, NM(176), SITE(4352), t6496, uint32_t(1)); }); });
(void)({ const Value t6498 = ({ const Value t6497[] = {TX(272)}; call(T5_10910, undefined, t6497, uint32_t(1)); }); set(c2_10902, NM(173), t6498, SITE(4353)); t6498; });
(void)({ const double t6499 = (num(w_10909) * 0.7); set(c2_10902, NM(177), Value(t6499), SITE(4354)); t6499; });
(void)({ const Value t6500 = c2_10902; ({ const Value t6501[] = {get(q2_10911, NM(121), SITE(4355))}; invoke(t6500, NM(178), SITE(4356), t6501, uint32_t(1)); }); });
if (truthy(get(q2_10911, NM(251), SITE(4357)))) {
{
(void)({ const Value t6503 = ({ const Value t6502[] = {TX(293)}; call(T5_10910, undefined, t6502, uint32_t(1)); }); set(c2_10902, NM(25), t6503, SITE(4358)); t6503; });
(void)({ const Value t6504 = c2_10902; ({ const Value t6505[] = {get(q2_10911, NM(251), SITE(4359))}; invoke(t6504, NM(176), SITE(4360), t6505, uint32_t(1)); }); });
}
}
if (truthy(get(q2_10911, NM(146), SITE(4361)))) {
(void)f487(c2_10902, get(q2_10911, NM(146), SITE(4362)), T5_10910, TX(294), w_10909);
}
if (less(m3_10908, Value(8.0), 1)) {
(void)f476(c2_10902, q2_10911, T5_10910, p_10913);
}
(void)({ const Value t6506 = c2_10902; invoke(t6506, NM(38), SITE(4363), nullptr, uint32_t(0)); });
return undefined;
}
// all6 25782
Value f539(Value c2_11184, Value Y_11182, double N8_11179, Value bot_11183, Value x02_11180, double SP_11181) { 
(void)({ const Value t7379 = c2_11184; invoke(t7379, NM(174), SITE(5118), nullptr, uint32_t(0)); });
(void)({ const Value t7380 = c2_11184; ({ const Value t7381[] = {f537(0.0, x02_11180, SP_11181), element(Y_11182, 0.0)}; invoke(t7380, NM(181), SITE(5119), t7381, uint32_t(2)); }); });
{ double i_11222 = 1.0;
for (; (i_11222 < N8_11179); (i_11222 = (i_11222 + 1.0))) {
(void)({ const Value t7383 = c2_11184; ({ const Value t7384[] = {f537(i_11222, x02_11180, SP_11181), element(Y_11182, i_11222)}; invoke(t7383, NM(180), SITE(5120), t7384, uint32_t(2)); }); });
} }
(void)({ const Value t7385 = c2_11184; ({ const Value t7386[] = {f537(N8_11179, x02_11180, SP_11181), bot_11183}; invoke(t7385, NM(180), SITE(5121), t7386, uint32_t(2)); }); });
(void)({ const Value t7387 = c2_11184; ({ const Value t7388[] = {f537(0.0, x02_11180, SP_11181), bot_11183}; invoke(t7387, NM(180), SITE(5122), t7388, uint32_t(2)); }); });
(void)({ const Value t7389 = c2_11184; invoke(t7389, NM(179), SITE(5123), nullptr, uint32_t(0)); });
return undefined;
}
// gun 27092
Value w653(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value it_11552 = c.fn->held_()[3]; const Value line8_11543 = c.fn->held_()[4]; const Value c2_11539 = c.fn->held_()[5]; const Value w_11540 = c.fn->held_()[6]; const Value area5_11545 = c.fn->held_()[7];   
(void)({ Value t8538 = listed({listed({Value((num(x_11550) - 0.01)), Value((num(y_11551) - 0.1))}), listed({add(x_11550, Value(0.02)), add(y_11551, Value(0.01))})}); f580(t8538, 0.045, ({ const Value t8537[] = {TX(79)}; call(tint4_11542, undefined, t8537, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)f579(Value((num(x_11550) - 0.04)), y_11551, 0.17, 0.085, it_11552, undefined, area5_11545);
(void)({ Value t8540 = listed({listed({add(x_11550, Value(0.13)), add(y_11551, Value(0.042))}), listed({add(x_11550, Value(0.2)), add(y_11551, Value(0.042))})}); f580(t8540, 0.03, ({ const Value t8539[] = {TX(436)}; call(tint4_11542, undefined, t8539, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
return undefined;
}
// layout 30790
Value f785(Value R4_12676, Value seed2_12677) { Globals& G = *now_; if (missing(seed2_12677)) seed2_12677 = Value(1.0); 
if (truthy(get(R4_12676, NM(463), SITE(8127)))) {
return get(R4_12676, NM(463), SITE(8128));
}
const Value t12501 = listOf(get(R4_12676, NM(886), SITE(8129))); Value dx_12678 = element(t12501, 0.0); Value dw_12679 = element(t12501, 1.0); Value D10_12680 = add(dx_12678, Value((num(dw_12679) / 2.0))); Value L3_12682 = f786((-1.0), R4_12676, D10_12680); Value Q4_12683 = f786(1.0, R4_12676, D10_12680); bool big3_12684 = less(({ const Value t12502[] = {L3_12682, Q4_12683}; call(G.max6_1201, undefined, t12502, uint32_t(2)); }), Value(8.5), 1); Value s2_12685 = ({ const Value t12504 = get(R4_12676, NM(109), SITE(8130)); truthy(t12504) ? t12504 : Value((big3_12684 ? (less(L3_12682, Q4_12683, 1) ? (-1.0) : 1.0) : (less(({ const Value t12503[] = {seed2_12677, Value(5.0)}; call(G.hash2_1210, undefined, t12503, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_12686 = (-num(s2_12685)); Value own9_12687 = (less(s2_12685, Value(0.0), 0) ? L3_12682 : Q4_12683); Value other2_12688 = (less(s2_12685, Value(0.0), 0) ? Q4_12683 : L3_12682);
Value p_12689 = made(SHAPE(107), {D10_12680, s2_12685, add(D10_12680, Value((num(s2_12685) * num(({ const Value t12505[] = {Value((num(own9_12687) - 1.7)), Value((big3_12684 ? 3.3 : 2.9))}; call(G.min6_1200, undefined, t12505, uint32_t(2)); })))))});
(void)({ const double t12507 = ({ Value t12506 = get(p_12689, NM(555), SITE(8131)); (num(t12506) - (num(s2_12685) * 0.95)); }); set(p_12689, NM(888), Value(t12507), SITE(8132)); t12507; });
(void)({ const Value t12509 = ({ Value t12508 = get(p_12689, NM(555), SITE(8133)); add(t12508, Value((num(s2_12685) * 0.92))); }); set(p_12689, NM(889), t12509, SITE(8134)); t12509; });
Value G17_12690 = (big3_12684 ? listed({({ Value t12510 = get(p_12689, NM(555), SITE(8135)); add(t12510, Value((num(s2_12685) * 2.6))); }), ({ Value t12514 = get(p_12689, NM(555), SITE(8136)); add(t12514, Value((num(s2_12685) * num(({ const Value t12511[] = {Value(({ double t12513 = (num(own9_12687) - 1.2); (t12513 - num(({ const Value t12512[] = {Value((num(get(p_12689, NM(555), SITE(8137))) - num(D10_12680)))}; call(G.abs5_1202, undefined, t12512, uint32_t(1)); }))); })), Value(7.0)}; call(G.min6_1200, undefined, t12511, uint32_t(2)); }))))); })}) : (less(other2_12688, Value(5.0), 1) ? listed({add(D10_12680, Value((o_12686 * 1.5))), add(D10_12680, Value((o_12686 * (num(other2_12688) - 2.2))))}) : null));
(void)({ const Value t12520 = (truthy(({ const Value t12519 = G17_12690; !truthy(t12519) ? t12519 : Value(less(({ const Value t12517[] = {Value(({ Value t12518 = element(G17_12690, 1.0); (num(t12518) - num(element(G17_12690, 0.0))); }))}; call(G.abs5_1202, undefined, t12517, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t12515 = array(1); spread(t12515, G17_12690); const Value t12515r = call(G.min6_1200, undefined, t12515->a, uint32_t(t12515->n)); keep(t12515); t12515r; }), ({ Arr* t12516 = array(1); spread(t12516, G17_12690); const Value t12516r = call(G.max6_1201, undefined, t12516->a, uint32_t(t12516->n)); keep(t12516); t12516r; })}) : null); set(p_12689, NM(441), t12520, SITE(8138)); t12520; });
(void)({ const Value t12521 = (less(other2_12688, Value(2.6), 1) ? add(D10_12680, Value((o_12686 * (num(other2_12688) - 1.15)))) : null); set(p_12689, NM(550), t12521, SITE(8139)); t12521; });
(void)({ const Value t12522 = Value(array()); set(p_12689, NM(890), t12522, SITE(8140)); t12522; });
Value x_12691 = add(get(R4_12676, NM(120), SITE(8141)), Value(0.15)); double n3_12692 = 0.0;

while (({ Value t12523 = x_12691; less(t12523, Value((num(get(R4_12676, NM(121), SITE(8142))) - 0.8)), 0); })) {
{
Value w_12702 = ({ const Value t12524[] = {Value(({ double t12525 = (num(get(R4_12676, NM(121), SITE(8143))) - 0.1); (t12525 - num(x_12691)); })), Value((1.25 + (0.3 * num(({ const Value t12526[] = {seed2_12677, Value(11.0), Value(n3_12692)}; call(G.hash2_1210, undefined, t12526, uint32_t(3)); })))))}; call(G.min6_1200, undefined, t12524, uint32_t(2)); }); Value m3_12703 = ({ Value t12527 = x_12691; add(t12527, Value((num(w_12702) / 2.0))); }); Value k_12704 = (f787(m3_12703, 1.1, p_12689) ? TX(679) : (less(({ const Value t12530[] = {seed2_12677, Value(12.0), Value(n3_12692)}; call(G.hash2_1210, undefined, t12530, uint32_t(3)); }), Value(0.26), 0) ? TX(680) : (less(({ const Value t12529[] = {seed2_12677, Value(13.0), Value(n3_12692)}; call(G.hash2_1210, undefined, t12529, uint32_t(3)); }), Value(0.16), 0) ? TX(681) : (less(({ const Value t12528[] = {seed2_12677, Value(14.0), Value(n3_12692)}; call(G.hash2_1210, undefined, t12528, uint32_t(3)); }), Value(0.14), 0) ? TX(682) : TX(172)))));
(void)({ const Value t12531 = get(p_12689, NM(890), SITE(8144)); ({ const Value t12532[] = {made(SHAPE(108), {x_12691, w_12702, k_12704, Value(n3_12692)})}; invoke(t12531, NM(2), SITE(8145), t12532, uint32_t(1)); }); });
(void)(x_12691 = ({ Value t12533 = x_12691; add(t12533, add(w_12702, Value(0.04))); }));
(n3_12692 = (n3_12692 + 1.0));
}
}
Value free4_12694 = ({ const Value t12534 = get(p_12689, NM(890), SITE(8146)); ({ const Value t12535[] = {Value(function(w788, "", 1, {}, 2))}; invoke(t12534, NM(52), SITE(8147), t12535, uint32_t(1)); }); }); Value far7_12695 = ({ const Value t12536 = free4_12694; ({ const Value t12537[] = {Value(function(w789, "", 2, {D10_12680}, 2)), null}; invoke(t12536, NM(459), SITE(8148), t12537, uint32_t(2)); }); });
if (truthy(({ const Value t12538 = far7_12695; !truthy(t12538) ? t12538 : Value(less(lengthOf(free4_12694, SITE(8149)), Value(3.0), 1)); }))) {
(void)({ const Value t12539 = TX(683); set(far7_12695, NM(158), t12539, SITE(8150)); t12539; });
}
{
double one9_12708 = 0.0;
for (Walk t12540(get(p_12689, NM(890), SITE(8151))); t12540.next();) { Value u_12709 = t12540.now();
if (truthy(({ const bool t12542 = equal(get(u_12709, NM(158), SITE(8152)), TX(681)); !t12542 ? Value(t12542) : Value(({ const double t12541 = one9_12708; one9_12708 = (t12541 + 1.0); t12541; })); }))) {
(void)({ const Value t12543 = TX(172); set(u_12709, NM(158), t12543, SITE(8153)); t12543; });
}
}
}
for (Walk t12544(listed({TX(680), TX(681)})); t12544.next();) { Value k_12710 = t12544.now();
if ((less(lengthOf(free4_12694, SITE(8154)), Value(4.0), 1) && !truthy(({ const Value t12545 = free4_12694; ({ const Value t12546[] = {Value(function(w790, "", 1, {k_12710}, 2))}; invoke(t12545, NM(55), SITE(8155), t12546, uint32_t(1)); }); })))) {
{
Value u_12712 = ({ const Value t12547 = free4_12694; ({ const Value t12548[] = {Value(function(w791, "", 1, {}, 2))}; invoke(t12547, NM(370), SITE(8156), t12548, uint32_t(1)); }); });
if (truthy(u_12712)) {
(void)({ const Value t12549 = k_12710; set(u_12712, NM(158), t12549, SITE(8157)); t12549; });
}
}
}
}
(void)({ const Value t12551 = (truthy(far7_12695) ? ({ Value t12550 = get(far7_12695, NM(7), SITE(8158)); add(t12550, Value((num(get(far7_12695, NM(4), SITE(8159))) / 2.0))); }) : get(p_12689, NM(889), SITE(8160))); set(p_12689, NM(104), t12551, SITE(8161)); t12551; });
return ({ const Value t12552 = p_12689; set(R4_12676, NM(463), t12552, SITE(8162)); t12552; });
}
// function 33278
static Sleeper g947(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13551 = c.fn->held_()[0]; const Value g_13553 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14796 = S37_13551; ({ const Value t14797[] = {({ const Value t14798 = S37_13551; ({ const Value t14799[] = {Value(4.0), Value(8.0)}; invoke(t14798, NM(140), SITE(9506), t14799, uint32_t(2)); }); })}; invoke(t14796, NM(881), SITE(9507), t14797, uint32_t(1)); }); })});
(void)({ const double t14800 = 0.0; set(g_13553, NM(790), Value(t14800), SITE(9508)); t14800; });
(void)({ const double t14801 = 1.0; set(g_13553, NM(116), Value(t14801), SITE(9509)); t14801; });
(void)(co_await Each{({ const Value t14802 = S37_13551; ({ const Value t14803[] = {Value(3.0)}; invoke(t14802, NM(881), SITE(9510), t14803, uint32_t(1)); }); })});
(void)({ const Value t14804 = ({ 0.0; undefined; }); set(g_13553, NM(116), t14804, SITE(9511)); t14804; });
(void)({ const double t14805 = 1.0; set(g_13553, NM(790), Value(t14805), SITE(9512)); t14805; });
co_return undefined;
}
Value w947(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g947(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33290
Value w948(const Call& c) { (void)c;   const Value S37_13551 = c.fn->held_()[0];  Value a2_13564 = c[0]; Value i_13565 = c[1]; 
return ({ const Value t14806 = Value(function(w949, "", 0, {S37_13551, i_13565, a2_13564}, 0)); call(t14806, undefined, nullptr, uint32_t(0)); });
}
// function 33460
Value w979(const Call& c) { (void)c;     Value a2_13631 = c[0]; 
return ({ const Value t15186 = a2_13631; ({ const Value t15187[] = {TX(1015), Value(2.0)}; invoke(t15186, NM(949), SITE(9769), t15187, uint32_t(2)); }); });
}
// function 33726
Value w1027(const Call& c) { (void)c;     Value S37_13721 = c[0]; 
return ({ Obj* t15755 = object(5); copyInto(t15755, ({ const Value t15756 = S37_13721; ({ const Value t15757[] = {TX(762)}; invoke(t15756, NM(936), SITE(10150), t15757, uint32_t(1)); }); })); t15755->put(NM(88), Value(1.0)); t15755->put(NM(95), Value(1.0)); t15755->put(NM(90), Value((truthy(({ const Value t15758 = S37_13721; ({ const Value t15759[] = {Value(0.5)}; invoke(t15758, NM(236), SITE(10151), t15759, uint32_t(1)); }); })) ? 1.0 : 0.0))); t15755->put(NM(156), TX(1058)); Value{t15755}; });
}
// function 33776
Value w1034(const Call& c) { (void)c;   const Value S37_13733 = c.fn->held_()[0];  Value a2_13740 = c[0]; 
const Value t15858 = listOf(f1033(S37_13733)); Value p_13741 = element(t15858, 0.0); Value q2_13742 = element(t15858, 1.0);
return ({ const Value t15859 = a2_13740; ({ const Value t15860[] = {p_13741, ({ const Value t15861 = S37_13733; ({ const Value t15862[] = {Value(5.0), Value(10.0)}; invoke(t15861, NM(140), SITE(10228), t15862, uint32_t(2)); }); }), made(SHAPE(118), {q2_13742})}; invoke(t15859, NM(949), SITE(10229), t15860, uint32_t(3)); }); });
}
// function 33881
static Sleeper g1048(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13769 = c[0]; 
Value cloth4_13770 = (equal(get(get(S37_13769, NM(896), SITE(10369)), NM(155), SITE(10370)), TX(877)) ? TX(1080) : TX(1081)); Value l_13771 = ({ const Value t16042[] = {S37_13769, Value(function(w1049, "", 1, {cloth4_13770}, 2)), ({ const Value t16043 = S37_13769; ({ const Value t16044[] = {Value(2.0), Value(3.0)}; invoke(t16043, NM(946), SITE(10371), t16044, uint32_t(2)); }); }), TX(12), Value(1.0)}; call(G.group_1287, undefined, t16042, uint32_t(5)); });
(void)({ const Value t16045 = l_13771; ({ const Value t16046[] = {Value(function(w1050, "", 1, {}, 2))}; invoke(t16045, NM(21), SITE(10372), t16046, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16047 = S37_13769; ({ Arr* t16048 = array(1); spread(t16048, ({ const Value t16049 = l_13771; ({ const Value t16050[] = {Value(function(w1051, "", 2, {S37_13769}, 2))}; invoke(t16049, NM(16), SITE(10373), t16050, uint32_t(1)); }); })); const Value t16048r = invoke(t16047, NM(285), SITE(10374), t16048->a, uint32_t(t16048->n)); keep(t16048); t16048r; }); })});
Value b_13772 = ({ const Value t16051 = S37_13769; ({ const Value t16052[] = {({ const Value t16053 = S37_13769; ({ const Value t16054[] = {TX(943), TX(714), TX(964)}; invoke(t16053, NM(946), SITE(10375), t16054, uint32_t(3)); }); }), TX(9)}; invoke(t16051, NM(947), SITE(10376), t16052, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16055 = b_13772; ({ const Value t16056[] = {add(get(S37_13769, NM(7), SITE(10377)), Value(1.1)), get(S37_13769, NM(133), SITE(10378))}; invoke(t16055, NM(945), SITE(10379), t16056, uint32_t(2)); }); })});
(void)({ const double t16057 = (-1.0); set(b_13772, NM(139), Value(t16057), SITE(10380)); t16057; });
(void)(co_await Each{({ const Value t16058 = S37_13769; ({ const Value t16059[] = {({ const Value t16060 = b_13772; ({ const Value t16061[] = {TX(1082), Value(2.6)}; invoke(t16060, NM(949), SITE(10381), t16061, uint32_t(2)); }); }), ({ const Value t16062 = element(l_13771, 0.0); ({ const Value t16063[] = {TX(976), Value(2.6), made(SHAPE(209), {Value(1.0)})}; invoke(t16062, NM(949), SITE(10382), t16063, uint32_t(3)); }); })}; invoke(t16058, NM(285), SITE(10383), t16059, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16064 = b_13772; ({ const Value t16065[] = {TX(202), Value(2.0), made(SHAPE(118), {TX(364)})}; invoke(t16064, NM(949), SITE(10384), t16065, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16066 = S37_13769; ({ Arr* t16067 = array(2); t16067->push(({ const Value t16068 = b_13772; ({ const Value t16069[] = {TX(1082), Value(3.0)}; invoke(t16068, NM(949), SITE(10385), t16069, uint32_t(2)); }); })); spread(t16067, ({ const Value t16070 = l_13771; ({ const Value t16071[] = {Value(function(w1052, "", 1, {}, 2))}; invoke(t16070, NM(16), SITE(10386), t16071, uint32_t(1)); }); })); const Value t16067r = invoke(t16066, NM(285), SITE(10387), t16067->a, uint32_t(t16067->n)); keep(t16067); t16067r; }); })});
(void)({ const Value t16072 = S37_13769; ({ const Value t16073[] = {({ const Value t16074 = b_13772; ({ const Value t16075[] = {Value(1.0)}; invoke(t16074, NM(951), SITE(10388), t16075, uint32_t(1)); }); })}; invoke(t16072, NM(332), SITE(10389), t16073, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16076 = S37_13769; ({ Arr* t16077 = array(1); spread(t16077, ({ const Value t16078 = l_13771; ({ const Value t16079[] = {Value(function(w1053, "", 1, {}, 2))}; invoke(t16078, NM(16), SITE(10390), t16079, uint32_t(1)); }); })); const Value t16077r = invoke(t16076, NM(285), SITE(10391), t16077->a, uint32_t(t16077->n)); keep(t16077); t16077r; }); })});
co_return undefined;
}
Value w1048(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1048(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonhop 34204
static Sleeper g1112(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13896 = c[0]; Value a2_13897 = c[1]; Value x_13898 = c[2]; 
double d_13899 = (less(x_13898, get(a2_13897, NM(7), SITE(10890)), 1) ? 1.0 : (-1.0));
(void)({ const double t16792 = d_13899; set(a2_13897, NM(139), Value(t16792), SITE(10891)); t16792; });
while ((((num(x_13898) - num(get(a2_13897, NM(7), SITE(10892)))) * d_13899) > 0.0)) {
{
{ double n3_13901 = 0.0;
for (; truthy(({ const bool t16796 = (n3_13901 < 600.0); !t16796 ? Value(t16796) : ({ const Value t16794 = get(S37_13896, NM(896), SITE(10893)); ({ const Value t16795[] = {add(get(a2_13897, NM(7), SITE(10894)), Value((d_13899 * 1.7))), get(a2_13897, NM(133), SITE(10895)), get(a2_13897, NM(7), SITE(10896)), get(a2_13897, NM(133), SITE(10897))}; invoke(t16794, NM(968), SITE(10898), t16795, uint32_t(4)); }); }); })); (n3_13901 = (n3_13901 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_13900 = 0.0;
(void)({ const Value t16797 = TX(1006); set(a2_13897, NM(138), t16797, SITE(10899)); t16797; });
while ((t_13900 < 1.0)) {
{
Value dt_13902 = (co_await Rest{undefined});
(void)(t_13900 = ({ double t16798 = t_13900; (t16798 + (num(dt_13902) / 1.5)); }));
(void)({ const Value t16799 = a2_13897; const Value t16801 = get(t16799, NM(7), SITE(10900)); const Value t16802 = add(t16801, Value(((d_13899 * 0.9) * num(dt_13902)))); set(t16799, NM(7), t16802, SITE(10901)); t16802; });
(void)({ const double t16804 = ({ double t16803 = (3.0 * t_13900); (t16803 * (1.0 - t_13900)); }); set(a2_13897, NM(665), Value(t16804), SITE(10902)); t16804; });
}
}
(void)({ const double t16805 = 0.0; set(a2_13897, NM(665), Value(t16805), SITE(10903)); t16805; });
(void)({ const Value t16806 = TX(65); set(a2_13897, NM(138), t16806, SITE(10904)); t16806; });
(void)(co_await Each{({ const Value t16807 = S37_13896; ({ const Value t16808[] = {Value(0.25)}; invoke(t16807, NM(881), SITE(10905), t16808, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1112(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1112(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34467
Value w1154(const Call& c) { (void)c;     Value S38_13989 = c[0]; Value i_13990 = c[1]; 
return (truthy(i_13990) ? TX(715) : TX(943));
}
// function 35292
Value w1237(const Call& c) { (void)c;   const Value S37_14186 = c.fn->held_()[0];   
return ({ const bool t19196 = less(get(get(S37_14186, NM(966), SITE(12503)), NM(974), SITE(12504)), Value(0.4), 1); t19196 ? Value(t19196) : get(get(S37_14186, NM(966), SITE(12505)), NM(815), SITE(12506)); });
}
// function 35797
static Sleeper g1298(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14329 = c[0]; 
Value g_14330 = ({ const Value t20095[] = {S37_14329}; call(G.truck_1297, undefined, t20095, uint32_t(1)); }); Value a2_14331 = ({ const Value t20096 = S37_14329; ({ const Value t20097[] = {TX(732), TX(9)}; invoke(t20096, NM(947), SITE(13099), t20097, uint32_t(2)); }); });
if (!truthy(g_14330)) {
{
(void)(co_await Each{({ const Value t20098 = a2_14331; ({ const Value t20099[] = {get(S37_14329, NM(7), SITE(13100)), get(G.Z_1305, NM(136), SITE(13101))}; invoke(t20098, NM(945), SITE(13102), t20099, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20100[] = {S37_14329, a2_14331, Value(14.0)}; call(G.idle_6413, undefined, t20100, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20101 = a2_14331; ({ const Value t20102[] = {Value(1.0)}; invoke(t20101, NM(951), SITE(13103), t20102, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t20104 = listOf(({ const Value t20103[] = {S37_14329, g_14330}; call(G.ends_1298, undefined, t20103, uint32_t(2)); })); Value b_14332 = element(t20104, 0.0); Value f3_14333 = element(t20104, 1.0);
for (Walk t20105(listed({Value(0.82), Value(0.4), Value(0.18)})); t20105.next();) { Value u_14334 = t20105.now();
{
(void)(co_await Each{({ const Value t20106 = a2_14331; ({ const Value t20107[] = {add(b_14332, Value(((num(f3_14333) - num(b_14332)) * num(u_14334)))), Value(21.0)}; invoke(t20106, NM(945), SITE(13104), t20107, uint32_t(2)); }); })});
(void)({ const double t20110 = (truthy(({ const Value t20108 = S37_14329; ({ const Value t20109[] = {Value(0.5)}; invoke(t20108, NM(236), SITE(13105), t20109, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_14331, NM(139), Value(t20110), SITE(13106)); t20110; });
(void)(co_await Each{({ const Value t20111 = a2_14331; ({ const Value t20112[] = {TX(810), Value(1.6)}; invoke(t20111, NM(949), SITE(13107), t20112, uint32_t(2)); }); })});
(void)({ const Value t20113 = S37_14329; ({ const Value t20114[] = {TX(1040), Value((-24.0)), a2_14331, Value(0.1)}; invoke(t20113, NM(930), SITE(13108), t20114, uint32_t(4)); }); });
if (truthy(({ const Value t20115 = S37_14329; ({ const Value t20116[] = {Value(0.5)}; invoke(t20115, NM(236), SITE(13109), t20116, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20117 = a2_14331; ({ const Value t20118[] = {TX(834), Value(2.4)}; invoke(t20117, NM(949), SITE(13110), t20118, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t20119 = a2_14331; ({ const Value t20120[] = {TX(807), Value(2.0)}; invoke(t20119, NM(949), SITE(13111), t20120, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20121 = a2_14331; ({ const Value t20122[] = {Value(1.0)}; invoke(t20121, NM(951), SITE(13112), t20122, uint32_t(1)); }); })});
co_return undefined;
}
Value w1298(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1298(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38555
Value w1506(const Call& c) { (void)c;     Value a2_14951 = c[0]; 
return ({ const Value t23891 = a2_14951; ({ const Value t23892[] = {Value(0.0)}; invoke(t23891, NM(951), SITE(15565), t23892, uint32_t(1)); }); });
}
// f3 46344
Value w1653(const Call& c) { (void)c;   const Value g_16173 = c.fn->held_()[0]; const double c2_16175 = num(c.fn->held_()[1]); const double d_16176 = num(c.fn->held_()[2]);  const Value t26477 = listOf(c[0]); Value x_16178 = element(t26477, 0.0); Value y_16179 = element(t26477, 1.0); 
return listed({Value(({ double t26478 = ((num(g_16173) * num(x_16178)) * c2_16175); (t26478 - (num(y_16179) * d_16176)); })), Value(({ double t26479 = ((num(g_16173) * num(x_16178)) * d_16176); (t26479 + (num(y_16179) * c2_16175)); }))});
}
// function 46635
Value w1679(const Call& c) { (void)c;   const Value k_16324 = c.fn->held_()[0];  Value f3_16325 = c[0]; 
return Value(equal(get(f3_16325, NM(56), SITE(17664)), k_16324));
}
// function 46636
Value w1681(const Call& c) { (void)c;     Value f3_16327 = c[0]; 
return Value((!equal(get(f3_16327, NM(56), SITE(17666)), TX(1487)) && !equal(get(f3_16327, NM(56), SITE(17667)), TX(1488))));
}
// function 46784
Value w1689(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_16340 = c.fn->held_()[0]; const Value topL_16371 = c.fn->held_()[1]; const Value footL_16372 = c.fn->held_()[2]; const Value fill_16360 = c.fn->held_()[3]; const Value pale2_16363 = c.fn->held_()[4]; const Value lum2_16361 = c.fn->held_()[5];   
Value g_16416 = ({ const Value t27070 = ctx_16340; ({ const Value t27071[] = {Value(0.0), topL_16371, Value(0.0), footL_16372}; invoke(t27070, NM(280), SITE(17965), t27071, uint32_t(4)); }); }); Value own9_16417 = ({ const Value t27072[] = {fill_16360, pale2_16363, Value(0.1)}; call(G.mix5_1500, undefined, t27072, uint32_t(3)); });
(void)({ const Value t27073 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t27074[] = {Value(function(w1690, "", 2, {g_16416, lum2_16361, fill_16360, pale2_16363, own9_16417}, 2))}; invoke(t27073, NM(21), SITE(17966), t27074, uint32_t(1)); }); });
return g_16416;
}
// recipe 49690
Value f1772(Value o_17309, Value q2_17310, Value out10_17311) { Globals& G = *now_; if (missing(out10_17311)) out10_17311 = Value(object()); 
const Value t29294 = q2_17310; needObject(t29294); Value land2_17312 = get(t29294, NM(78), SITE(19248)); Value seed2_17313 = get(t29294, NM(131), SITE(19249)); Value s2_17314 = get(t29294, NM(77), SITE(19250)); Value t_17315 = get(t29294, NM(147), SITE(19251)); Value t29295 = get(t29294, NM(278), SITE(19252)); if (t29295.undef()) t29295 = Value(200.0); Value day17_17316 = t29295; Value t29296 = get(t29294, NM(410), SITE(19253)); if (t29296.undef()) t29296 = Value(0.87); Value lat2_17317 = t29296; Value t29297 = get(t29294, NM(339), SITE(19254)); if (t29297.undef()) t29297 = Value(30.0); Value el2_17318 = t29297; Value c2_17319 = ({ const Value t29298[] = {({ const Value t29299 = get(o_17309, NM(201), SITE(19255)); !t29299.none() ? t29299 : Value(0.0); })}; call(G.clamp4_224, undefined, t29298, uint32_t(1)); }); Value R4_17320 = ({ const Value t29300 = get(q2_17310, NM(393), SITE(19256)); truthy(t29300) ? t29300 : Value(object()); }); Value sere_17322 = f1773(TX(1646), R4_17320); double h4_17323 = Jmod((Jmod(num(t_17315), 24.0) + 24.0), 24.0); double doy_17324 = ({ double t29303 = ({ double t29302 = ({ Value t29301 = add(day17_17316, Value((num(t_17315) / 24.0))); Jmod(num(t29301), G.YEAR2_1598); }); (t29302 + G.YEAR2_1598); }); Jmod(t29303, G.YEAR2_1598); }); bool south_17325 = less(lat2_17317, Value(0.0), 0); Value T5_17326 = add(Value((num(day17_17316) * 24.0)), t_17315); Value temp_17327 = ({ const Value t29304 = get(o_17309, NM(129), SITE(19257)); !t29304.none() ? t29304 : Value(15.0); }); Value rain2_17328 = ({ const Value t29305[] = {({ const Value t29307 = ({ const Value t29306 = get(o_17309, NM(113), SITE(19258)); !t29306.none() ? t29306 : get(o_17309, NM(128), SITE(19259)); }); !t29307.none() ? t29307 : Value(0.0); })}; call(G.clamp4_224, undefined, t29305, uint32_t(1)); }); Value fit3_17329 = ({ const Value t29308 = element(G.FIT_1602, land2_17312); truthy(t29308) ? t29308 : get(G.FIT_1602, NM(565), SITE(19260)); });
double summer3_17330 = (0.5 - (0.5 * std::cos(({ double t29309 = ((doy_17324 - (south_17325 ? 202.0 : 20.0)) / G.YEAR2_1598); (t29309 * G.TAU26_1596); })))); Value warm16_17331 = ({ const Value t29310[] = {temp_17327, Value(5.0), Value(21.0)}; call(G.ease_227, undefined, t29310, uint32_t(3)); }); double grow3_17332 = ({ double t29312 = (num(({ const Value t29311[] = {Value(h4_17323)}; call(G.day__1604, undefined, t29311, uint32_t(1)); })) * num(warm16_17331)); (t29312 * (1.0 - (0.2 * num(sere_17322)))); }); double late3_17333 = ({ double t29317 = ({ Value t29315 = ({ const Value t29313[] = {Value(h4_17323), Value(11.8), Value(15.0)}; call(G.ease_227, undefined, t29313, uint32_t(3)); }); (num(t29315) * (1.0 - num(({ const Value t29314[] = {Value(h4_17323), Value(20.5), Value(23.6)}; call(G.ease_227, undefined, t29314, uint32_t(3)); })))); }); (t29317 * num(({ const Value t29316[] = {temp_17327, Value(12.0), Value(24.0)}; call(G.ease_227, undefined, t29316, uint32_t(3)); }))); }); Value sea_17334 = f1773(TX(222), R4_17320); double low__17335 = (equal(land2_17312, TX(42)) ? 0.7 : (equal(land2_17312, TX(34)) ? (0.7 - (0.45 * num(sere_17322))) : 0.0)); Value crag2_17336 = ({ const Value t29318[] = {Value(low__17335), Value(0.7), f1773(TX(1647), R4_17320)}; call(G.mix3_225, undefined, t29318, uint32_t(3)); }); Value hills5_17337 = ({ const Value t29319[] = {crag2_17336, Value(1.0), f1773(TX(197), R4_17320)}; call(G.mix3_225, undefined, t29319, uint32_t(3)); }); Value wind_17338 = ({ const Value t29320[] = {Value((num(({ const Value t29321 = get(o_17309, NM(334), SITE(19261)); !t29321.none() ? t29321 : Value(3.0); })) / 12.0))}; call(G.clamp4_224, undefined, t29320, uint32_t(1)); }); double frost_17339 = (1.0 - num(({ const Value t29322[] = {temp_17327, Value((-3.0)), Value(8.0)}; call(G.ease_227, undefined, t29322, uint32_t(3)); })));
Value own9_17340 = made(SHAPE(342), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_17332))), Value(((0.22 + (1.5 * grow3_17332)) + (0.5 * num(sea_17334)))), Value((0.2 + (1.2 * grow3_17332))), Value((0.05 + ((1.3 * grow3_17332) * (0.4 + (0.6 * summer3_17330))))), Value((0.15 + ((0.8 * num(warm16_17331)) * (0.4 + (0.6 * summer3_17330))))), Value(((1.9 * late3_17333) * (((equal(land2_17312, TX(33)) || equal(land2_17312, TX(57))) || equal(land2_17312, TX(74))) ? (0.25 + (0.75 * summer3_17330)) : (summer3_17330 * summer3_17330)))), Value((1.1 - (0.3 * grow3_17332))), Value(1.0), Value((((1.1 - (0.4 * grow3_17332)) + (0.5 * num(sea_17334))) + (0.3 * frost_17339))), Value((({ double t29323 = (1.05 + (0.4 * num(sea_17334))); (t29323 + (0.3 * num(wind_17338))); }) - (0.25 * grow3_17332))), Value(({ double t29329 = (0.55 + (0.7 * ({ double t29328 = ({ Value t29326 = ({ const Value t29324[] = {Value(h4_17323), Value(4.0), Value(5.5)}; call(G.ease_227, undefined, t29324, uint32_t(3)); }); (num(t29326) * (1.0 - num(({ const Value t29325[] = {Value(h4_17323), Value(8.0), Value(10.0)}; call(G.ease_227, undefined, t29325, uint32_t(3)); })))); }); Jmax(t29328, num(({ const Value t29327[] = {Value(h4_17323), Value(16.0), Value(18.5)}; call(G.ease_227, undefined, t29327, uint32_t(3)); }))); }))); (t29329 + (0.3 * num(sea_17334))); })), Value(((0.3 + (0.75 * grow3_17332)) + (0.25 * num(wind_17338)))), Value((0.1 + ((((0.9 * late3_17333) + (0.3 * num(wind_17338))) * (0.35 + (0.65 * summer3_17330))) * num(warm16_17331)))), Value((0.7 + (0.6 * frost_17339))), Value(({ double t29330 = (0.25 + (0.9 * num(hills5_17337))); (t29330 * (0.55 + (0.8 * num(wind_17338)))); })), Value((0.4 + (0.4 * num(wind_17338)))), Value((((({ double t29333 = (1.5 * num(({ const Value t29331[] = {Value(h4_17323), Value(4.5), Value(7.0)}; call(G.ease_227, undefined, t29331, uint32_t(3)); }))); (t29333 * (1.0 - num(({ const Value t29332[] = {Value(h4_17323), Value(11.0), Value(14.5)}; call(G.ease_227, undefined, t29332, uint32_t(3)); })))); }) * summer3_17330) * num(warm16_17331)) + 0.12)), Value((((0.1 + ({ double t29336 = (1.25 * num(({ const Value t29334[] = {Value(h4_17323), Value(15.5), Value(18.5)}; call(G.ease_227, undefined, t29334, uint32_t(3)); }))); (t29336 * (1.0 - num(({ const Value t29335[] = {Value(h4_17323), Value(21.5), Value(23.5)}; call(G.ease_227, undefined, t29335, uint32_t(3)); })))); })) * summer3_17330) * num(warm16_17331)))});
(void)({ const Value t29337 = own9_17340; const Value t29339 = get(t29337, NM(1198), SITE(19262)); const double t29340 = (num(t29339) * (1.0 - (0.6 * num(sere_17322)))); set(t29337, NM(1198), Value(t29340), SITE(19263)); t29340; });
(void)({ const Value t29341 = own9_17340; const Value t29343 = get(t29341, NM(998), SITE(19264)); const double t29344 = (num(t29343) * (1.0 - (0.5 * num(sere_17322)))); set(t29341, NM(998), Value(t29344), SITE(19265)); t29344; });
if (equal(land2_17312, TX(57))) {
{
(void)({ const Value t29345 = own9_17340; const Value t29347 = get(t29345, NM(1198), SITE(19266)); const double t29348 = (num(t29347) * (1.0 + (3.0 * num(sea_17334)))); set(t29345, NM(1198), Value(t29348), SITE(19267)); t29348; });
(void)({ const Value t29349 = own9_17340; const Value t29351 = get(t29349, NM(998), SITE(19268)); const double t29352 = (num(t29351) * (1.0 + (1.5 * num(sea_17334)))); set(t29349, NM(998), Value(t29352), SITE(19269)); t29352; });
(void)({ const Value t29353 = own9_17340; const Value t29355 = get(t29353, NM(1192), SITE(19270)); const double t29356 = (num(t29355) * (1.0 - (0.9 * num(sea_17334)))); set(t29353, NM(1192), Value(t29356), SITE(19271)); t29356; });
(void)({ const Value t29357 = own9_17340; const Value t29359 = get(t29357, NM(1190), SITE(19272)); const double t29360 = (num(t29359) * (1.0 - (0.85 * num(sea_17334)))); set(t29357, NM(1190), Value(t29360), SITE(19273)); t29360; });
}
}
Value w_17341 = ({ const Value t29362 = out10_17311; Value t29361 = get(t29362, NM(4), SITE(19274)); if (!truthy(t29361)) { t29361 = Value(object()); set(t29362, NM(4), t29361, SITE(19275)); } t29361; });
double sum5_17342 = 0.0;
{ double i_17355 = 0.0;
for (; ({ double t29364 = i_17355; less(Value(t29364), lengthOf(G.NAMES3_1600, SITE(19276)), 0); }); (i_17355 = (i_17355 + 1.0))) {
{
Value k_17356 = ({ Value t29365 = G.NAMES3_1600; element(t29365, i_17355); }); double n3_17357 = ({ double t29370 = (0.68 * num(({ const Value t29366[] = {seed2_17313, Value((3000.0 + i_17355)), Value(({ double t29367 = (num(s2_17314) / G.WAY_1606); (t29367 + (num(T5_17326) * G.HOURS_1607)); }))}; call(G.noise_229, undefined, t29366, uint32_t(3)); }))); (t29370 + (0.42 * num(({ const Value t29368[] = {seed2_17313, Value((3040.0 + i_17355)), Value(({ double t29369 = (num(s2_17314) / (G.WAY_1606 * 0.43)); (t29369 - ((num(T5_17326) * G.HOURS_1607) * 1.3)); }))}; call(G.noise_229, undefined, t29368, uint32_t(3)); })))); }); double v_17358 = ({ double t29375 = (({ double t29374 = ({ Value t29372 = ({ const Value t29371 = element(fit3_17329, k_17356); !t29371.none() ? t29371 : Value(1.0); }); (num(t29372) * num(element(own9_17340, k_17356))); }); (t29374 * num(add(Value(0.004), ({ const Value t29373[] = {c2_17319, get(element(G.SKIES_1599, k_17356), NM(154), SITE(19277))}; call(G.bell2_1603, undefined, t29373, uint32_t(2)); })))); }) * std::exp((1.75 * n3_17357))); Jpow(t29375, G.SHARP2_1605); });
(void)({ const double t29376 = v_17358; put(w_17341, k_17356, Value(t29376)); t29376; });
(void)(sum5_17342 = (sum5_17342 + v_17358));
}
} }
Value a2_17343 = ({ const Value t29378 = out10_17311; Value t29377 = get(t29378, NM(120), SITE(19278)); if (!truthy(t29377)) { t29377 = Value(object()); set(t29378, NM(120), t29377, SITE(19279)); } t29377; });
for (Walk t29379(G.OF2_1601); t29379.next();) { Value k_17359 = t29379.now();
(void)({ const double t29380 = 0.0; put(a2_17343, k_17359, Value(t29380)); t29380; });
}
Value top3_17344 = TX(1648); double most_17345 = 0.0;
for (Walk t29381(G.NAMES3_1600); t29381.next();) { Value k_17360 = t29381.now();
{
double v_17361 = ({ const Value t29382 = w_17341; const Value t29383 = k_17360; const Value t29384 = element(t29382, t29383); const double t29385 = (num(t29384) / sum5_17342); put(t29382, t29383, Value(t29385)); t29385; });
if ((v_17361 > most_17345)) {
{
(void)(most_17345 = v_17361);
(void)(top3_17344 = k_17360);
}
}
Value e_17362 = element(G.SKIES_1599, k_17360);
for (Keys t29386(e_17362); t29386.next();) { Value m3_17363 = t29386.now();
if (!equal(m3_17363, TX(1649))) {
(void)({ const Value t29387 = a2_17343; const Value t29388 = m3_17363; const Value t29389 = element(t29387, t29388); const Value t29390 = add(t29389, Value((v_17361 * num(element(e_17362, m3_17363))))); put(t29387, t29388, t29390); t29390; });
}
}
}
}
Value wet7_17346 = ({ const Value t29391[] = {rain2_17328, Value(0.02), Value(0.3)}; call(G.ease_227, undefined, t29391, uint32_t(3)); }); double dry6_17347 = (1.0 - num(wet7_17346));
for (Walk t29392(G.OF2_1601); t29392.next();) { Value k_17364 = t29392.now();
(void)({ const Value t29393 = a2_17343; const Value t29394 = k_17364; const Value t29395 = element(t29393, t29394); const double t29396 = (num(t29395) * num((((equal(k_17364, TX(711)) || equal(k_17364, TX(1651))) || equal(k_17364, TX(1652))) ? Value(1.0) : ((equal(k_17364, TX(1650)) || equal(k_17364, TX(1644))) ? ({ const Value t29397[] = {Value(1.0), Value(0.35), wet7_17346}; call(G.mix3_225, undefined, t29397, uint32_t(3)); }) : Value((dry6_17347 * num(({ const Value t29398[] = {Value(1.0), Value(0.6), wet7_17346}; call(G.mix3_225, undefined, t29398, uint32_t(3)); })))))))); put(t29393, t29394, Value(t29396)); t29396; });
}
(void)({ const double t29400 = ({ Value t29399 = get(a2_17343, NM(146), SITE(19280)); Jmax(num(t29399), (0.9 * num(wet7_17346))); }); set(a2_17343, NM(146), Value(t29400), SITE(19281)); t29400; });
(void)({ const double t29403 = ({ double t29402 = ({ Value t29401 = get(a2_17343, NM(1173), SITE(19282)); (num(t29401) * (1.0 - (0.3 * num(wet7_17346)))); }); Jmax(t29402, (0.55 * num(wet7_17346))); }); set(a2_17343, NM(1173), Value(t29403), SITE(19283)); t29403; });
(void)({ const double t29407 = ({ Value t29406 = get(a2_17343, NM(1174), SITE(19284)); Jmax(num(t29406), ({ double t29405 = (0.7 * num(wet7_17346)); (t29405 * (1.0 - num(({ const Value t29404[] = {rain2_17328, Value(0.5), Value(1.0)}; call(G.ease_227, undefined, t29404, uint32_t(3)); })))); })); }); set(a2_17343, NM(1174), Value(t29407), SITE(19285)); t29407; });
if (less(get(o_17309, NM(1192), SITE(19286)), Value(0.02), 1)) {
(void)({ const double t29412 = ({ Value t29411 = get(a2_17343, NM(1202), SITE(19287)); Jmax(num(t29411), ({ double t29410 = (0.8 * num(({ const Value t29408[] = {get(o_17309, NM(1192), SITE(19288))}; call(G.clamp4_224, undefined, t29408, uint32_t(1)); }))); (t29410 * (1.0 - num(({ const Value t29409[] = {c2_17319, Value(0.8), Value(1.0)}; call(G.ease_227, undefined, t29409, uint32_t(3)); })))); })); }); set(a2_17343, NM(1202), Value(t29412), SITE(19289)); t29412; });
}
(void)({ const double t29426 = ({ double t29425 = ({ Value t29420 = get(a2_17343, NM(1203), SITE(19290)); double t29421 = (0.95 * num(({ const Value t29413[] = {rain2_17328, Value(0.08), Value(0.45)}; call(G.ease_227, undefined, t29413, uint32_t(3)); }))); double t29422 = (0.8 * num(({ const Value t29414[] = {({ const Value t29415 = get(o_17309, NM(1192), SITE(19291)); !t29415.none() ? t29415 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_227, undefined, t29414, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t29420), t29421), t29422), ({ double t29419 = (0.7 * num(({ const Value t29416[] = {({ const Value t29417 = get(o_17309, NM(334), SITE(19292)); !t29417.none() ? t29417 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_227, undefined, t29416, uint32_t(3)); }))); (t29419 * num(({ const Value t29418[] = {c2_17319, Value(0.4), Value(0.8)}; call(G.ease_227, undefined, t29418, uint32_t(3)); }))); })); }); (t29425 * (1.0 - num(({ const Value t29423[] = {({ const Value t29424 = get(o_17309, NM(204), SITE(19293)); !t29424.none() ? t29424 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_227, undefined, t29423, uint32_t(3)); })))); }); set(a2_17343, NM(1203), Value(t29426), SITE(19294)); t29426; });
Value heap5_17348 = ({ const Value t29427[] = {Value(0.35), Value(1.0), Value(({ double t29429 = (0.6 * num(sea_17334)); Jmax(Jmax(grow3_17332, t29429), (0.55 * num(({ const Value t29428[] = {c2_17319, Value(0.5), Value(0.9)}; call(G.ease_227, undefined, t29428, uint32_t(3)); })))); }))}; call(G.mix3_225, undefined, t29427, uint32_t(3)); });
(void)({ const Value t29430 = a2_17343; const Value t29432 = get(t29430, NM(1204), SITE(19295)); const double t29433 = (num(t29432) * num(heap5_17348)); set(t29430, NM(1204), Value(t29433), SITE(19296)); t29433; });
(void)({ const Value t29434 = a2_17343; const Value t29436 = get(t29434, NM(1205), SITE(19297)); const double t29437 = (num(t29436) * num(heap5_17348)); set(t29434, NM(1205), Value(t29437), SITE(19298)); t29437; });
(void)({ const Value t29438 = a2_17343; const Value t29440 = get(t29438, NM(1206), SITE(19299)); const double t29441 = (num(t29440) * ({ Value t29443 = ({ const Value t29442[] = {el2_17318, Value((-4.0)), Value(2.0)}; call(G.ease_227, undefined, t29442, uint32_t(3)); }); (num(t29443) * ((equal(land2_17312, TX(57)) || equal(land2_17312, TX(74))) ? 0.4 : 1.0)); })); set(t29438, NM(1206), Value(t29441), SITE(19300)); t29441; });
double calm2_17349 = (1.0 - num(({ const Value t29444[] = {({ const Value t29446 = ({ const Value t29445 = get(o_17309, NM(789), SITE(19301)); !t29445.none() ? t29445 : get(o_17309, NM(334), SITE(19302)); }); !t29446.none() ? t29446 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_227, undefined, t29444, uint32_t(3)); }))); double dawn_17350 = ({ Value t29449 = ({ const Value t29447[] = {Value(h4_17323), Value(2.5), Value(5.5)}; call(G.ease_227, undefined, t29447, uint32_t(3)); }); (num(t29449) * (1.0 - num(({ const Value t29448[] = {Value(h4_17323), Value((8.4 + (2.0 * frost_17339))), Value((10.4 + (2.2 * frost_17339)))}; call(G.ease_227, undefined, t29448, uint32_t(3)); })))); }); double eve6_17351 = ({ double t29452 = (num(({ const Value t29450[] = {Value(h4_17323), Value(20.0), Value(22.5)}; call(G.ease_227, undefined, t29450, uint32_t(3)); })) * 0.4); (t29452 + ((h4_17323 < 3.0) ? (0.4 * (1.0 - num(({ const Value t29451[] = {Value(h4_17323), Value(0.0), Value(3.0)}; call(G.ease_227, undefined, t29451, uint32_t(3)); })))) : 0.0)); }); Value chance_17352 = ({ const Value t29453[] = {({ Value t29457 = ({ const Value t29454[] = {seed2_17313, Value(3090.0), Value(({ double t29455 = (num(s2_17314) / 26000.0); (t29455 + (num(T5_17326) * 0.11)); }))}; call(G.noise_229, undefined, t29454, uint32_t(3)); }); add(t29457, Value((0.25 * (1.0 - num(({ const Value t29456[] = {temp_17327, Value(4.0), Value(16.0)}; call(G.ease_227, undefined, t29456, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_227, undefined, t29453, uint32_t(3)); }); Value damp_17353 = ({ const Value t29458[] = {Value((equal(land2_17312, TX(34)) ? 0.45 : 1.0)), Value(0.06), sere_17322}; call(G.mix3_225, undefined, t29458, uint32_t(3)); });
(void)({ const Value t29480 = ({ const Value t29459[] = {Value(({ double t29479 = ({ double t29475 = ({ double t29462 = (((num(({ const Value t29460[] = {Value((dawn_17350 + eve6_17351))}; call(G.clamp4_224, undefined, t29460, uint32_t(1)); })) * calm2_17349) * num(chance_17352)) * num(damp_17353)); (t29462 * (1.0 - num(({ const Value t29461[] = {c2_17319, Value(0.4), Value(0.9)}; call(G.ease_227, undefined, t29461, uint32_t(3)); })))); }); double t29476 = (({ double t29469 = (({ double t29466 = (0.8 * num(({ const Value t29463[] = {({ const Value t29464 = get(o_17309, NM(508), SITE(19303)); !t29464.none() ? t29464 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_227, undefined, t29463, uint32_t(3)); }))); (t29466 * (1.0 - num(({ const Value t29465[] = {rain2_17328, Value(0.02), Value(0.2)}; call(G.ease_227, undefined, t29465, uint32_t(3)); })))); }) * calm2_17349); (t29469 * num(({ const Value t29467[] = {({ const Value t29468[] = {seed2_17313, Value(3091.0), Value((num(s2_17314) / 15000.0))}; call(G.noise_229, undefined, t29468, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_227, undefined, t29467, uint32_t(3)); }))); }) * num(damp_17353)); Jmax(Jmax(t29475, t29476), ({ double t29474 = (0.75 * num(({ const Value t29470[] = {({ const Value t29471 = get(o_17309, NM(1207), SITE(19304)); !t29471.none() ? t29471 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_227, undefined, t29470, uint32_t(3)); }))); (t29474 * (1.0 - num(({ const Value t29472[] = {({ const Value t29473 = get(o_17309, NM(1207), SITE(19305)); !t29473.none() ? t29473 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_227, undefined, t29472, uint32_t(3)); })))); })); }); (t29479 * (1.0 - num(({ const Value t29477[] = {({ const Value t29478 = get(o_17309, NM(1208), SITE(19306)); !t29478.none() ? t29478 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t29477, uint32_t(3)); })))); }))}; call(G.clamp4_224, undefined, t29459, uint32_t(1)); }); set(out10_17311, NM(1175), t29480, SITE(19307)); t29480; });
(void)({ const Value t29492 = ({ const Value t29481[] = {Value(({ double t29491 = ({ double t29487 = ({ double t29485 = ({ double t29483 = ((equal(land2_17312, TX(42)) ? 1.0 : (0.5 * num(({ const Value t29482[] = {Value((num(hills5_17337) * 4.0))}; call(G.clamp4_224, undefined, t29482, uint32_t(1)); })))) * calm2_17349); (t29483 * (1.0 - num(wet7_17346))); }); (t29485 * (1.0 - num(({ const Value t29484[] = {c2_17319, Value(0.55), Value(0.95)}; call(G.ease_227, undefined, t29484, uint32_t(3)); })))); }); (t29487 * num(({ const Value t29486[] = {Value(dawn_17350), Value((1.0 - (0.45 * grow3_17332))), Value(frost_17339)}; call(G.mix3_225, undefined, t29486, uint32_t(3)); }))); }); (t29491 * num(({ const Value t29488[] = {add(({ const Value t29489[] = {seed2_17313, Value(3092.0), Value(({ double t29490 = (num(s2_17314) / 40000.0); (t29490 + (num(T5_17326) * 0.05)); }))}; call(G.noise_229, undefined, t29489, uint32_t(3)); }), Value((0.5 * frost_17339))), Value((-0.05)), Value(0.45)}; call(G.ease_227, undefined, t29488, uint32_t(3)); }))); }))}; call(G.clamp4_224, undefined, t29481, uint32_t(1)); }); set(out10_17311, NM(321), t29492, SITE(19308)); t29492; });
{
double ln_17365 = (std::fabs(num(lat2_17317)) / G.RAD4_1597); double week2_17366 = (south_17325 ? std::fabs((Jmod(((doy_17324 - 355.0) + 547.0), G.YEAR2_1598) - 182.0)) : std::fabs((doy_17324 - 178.0)));
(void)({ Value t29506 = get(out10_17311, NM(120), SITE(19309)); ({ const double t29505 = ({ double t29504 = ({ double t29501 = ({ double t29499 = ({ double t29497 = ({ Value t29495 = ({ const Value t29493[] = {Value(ln_17365), Value(44.0), Value(49.0)}; call(G.ease_227, undefined, t29493, uint32_t(3)); }); (num(t29495) * (1.0 - num(({ const Value t29494[] = {Value(week2_17366), Value(28.0), Value(46.0)}; call(G.ease_227, undefined, t29494, uint32_t(3)); })))); }); (t29497 * num(({ const Value t29496[] = {Value((-num(el2_17318))), Value(5.5), Value(8.0)}; call(G.ease_227, undefined, t29496, uint32_t(3)); }))); }); (t29499 * (1.0 - num(({ const Value t29498[] = {Value((-num(el2_17318))), Value(14.0), Value(17.0)}; call(G.ease_227, undefined, t29498, uint32_t(3)); })))); }); (t29501 * (1.0 - num(({ const Value t29500[] = {c2_17319, Value(0.3), Value(0.7)}; call(G.ease_227, undefined, t29500, uint32_t(3)); })))); }); (t29504 * num(({ const Value t29502[] = {({ const Value t29503[] = {seed2_17313, Value(3093.0), Value(((std::floor(((num(T5_17326) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_229, undefined, t29503, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_227, undefined, t29502, uint32_t(3)); }))); }); set(t29506, NM(1209), Value(t29505), SITE(19310)); t29505; }); });
}
(void)({ const double t29512 = ({ Value t29511 = ({ const Value t29507[] = {get(a2_17343, NM(1210), SITE(19311)), Value(0.35), Value(0.7)}; call(G.ease_227, undefined, t29507, uint32_t(3)); }); (num(t29511) * num(({ const Value t29508[] = {({ const Value t29509[] = {seed2_17313, Value(3094.0), Value(({ double t29510 = (num(s2_17314) / 30000.0); (t29510 + (num(T5_17326) * 0.3)); }))}; call(G.noise_229, undefined, t29509, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_227, undefined, t29508, uint32_t(3)); }))); }); set(out10_17311, NM(1211), Value(t29512), SITE(19312)); t29512; });
(void)({ const Value t29513 = top3_17344; set(out10_17311, NM(13), t29513, SITE(19313)); t29513; });
(void)({ const double t29514 = most_17345; set(out10_17311, NM(3), Value(t29514), SITE(19314)); t29514; });
(void)({ const Value t29515 = c2_17319; set(out10_17311, NM(873), t29515, SITE(19315)); t29515; });
return out10_17311;
}
// put7 50237
Value f1784(Value r_17463, Value kind3_17464, double id_17465, double seed2_17466, Value z_17467, double m3_17468, Value X_17469, Value ww_17470, Value hh_17471, Value alt_17472, double come_17473, Value op_17474, Value p_17475, Value plane2_17476, Value t1_17477, Value f3_17398, Value yh_17397, Value dz_17399, Value box10_17394, double soon2_17417, Value right_17395, Value here3_17403, double clear2_17410, Value L3_17393, Value H6_17406, Value K_17391, Value cx_17408, Value stay_17412, Value rain2_17411, Value carX_17405, Box* SPOT2_17426, Box* drawn2_17421, Value time_17402, Value c2_17392) { Globals& G = *now_; 
Value W9_17478 = undefined; Value T5_17479 = undefined; Value y02_17480 = undefined; Value grow3_17481 = Value(1.0);
if (truthy(plane2_17476)) {
{
(void)(W9_17478 = plane2_17476);
(void)(T5_17479 = Value(((num(t1_17477) - num(element(get(r_17463, NM(147), SITE(19491)), 0.0))) * num(f3_17398))));
(void)(y02_17480 = Value((num(yh_17397) - (num(element(get(r_17463, NM(147), SITE(19492)), 0.0)) * num(f3_17398)))));
}
} else {
{
(void)(grow3_17481 = (truthy(get(r_17463, NM(1220), SITE(19493))) ? Value(1.0) : ({ const Value t29679[] = {Value(0.62), Value(1.0), Value(come_17473)}; call(G.mix3_225, undefined, t29679, uint32_t(3)); })));
(void)(W9_17478 = Value((num(ww_17470) * m3_17468)));
(void)(T5_17479 = Value((num(W9_17478) * num(hh_17471))));
(void)(y02_17480 = Value((num(yh_17397) - ({ double t29680 = (num(alt_17472) * num(f3_17398)); (t29680 / num(add(z_17467, dz_17399))); }))));
}
}
double W1_17482 = ({ Value t29681 = W9_17478; (num(t29681) * num(grow3_17481)); }); double T1_17483 = ({ Value t29682 = T5_17479; (num(t29682) * num(grow3_17481)); }); double x02_17484 = (num(X_17469) - (W1_17482 / 2.0)); Value x12_17485 = add(X_17469, Value((W1_17482 / 2.0)));
if ((less(x12_17485, Value((num(get(box10_17394, NM(7), SITE(19494))) - soon2_17417)), 0) || less(Value(x02_17484), add(right_17395, Value(soon2_17417)), 1))) {
return undefined;
}
if ((less(Value((num(y02_17480) - T1_17483)), yh_17397, 1) || ({ Value t29683 = y02_17480; less(t29683, Value((num(get(box10_17394, NM(8), SITE(19495))) - 4.0)), 0); }))) {
return undefined;
}
bool great2_17486 = (equal(kind3_17464, TX(1644)) || equal(kind3_17464, TX(1650))); Value res_17487 = ({ const Value t29684 = get(r_17463, NM(1227), SITE(19496)); truthy(t29684) ? t29684 : Value((equal(element(G.KIN2_1612, kind3_17464), TX(1656)) ? 1.7 : (truthy(plane2_17476) ? 0.95 : 1.25))); }); Value cw_17488 = ({ const Value t29685[] = {Value((num(W9_17478) * num(res_17487))), Value((equal(kind3_17464, TX(1657)) ? 1024.0 : (truthy(plane2_17476) ? 576.0 : 512.0)))}; call(G.side2_1614, undefined, t29685, uint32_t(2)); }); Value ch2_17489 = ({ const Value t29686[] = {Value(({ double t29687 = (num(T5_17479) * num(res_17487)); (t29687 * (num(cw_17488) / Jmax(1.0, (num(W9_17478) * num(res_17487))))); })), Value(384.0)}; call(G.side2_1614, undefined, t29686, uint32_t(2)); }); double seen2_17490 = ({ double t29689 = Jmax(0.02, (Jmin(num(x12_17485), num(right_17395)) - Jmax(x02_17484, num(get(box10_17394, NM(7), SITE(19497)))))); (t29689 * Jmin(T1_17483, ({ Value t29688 = y02_17480; (num(t29688) - num(get(box10_17394, NM(8), SITE(19498)))); }))); });
Value tm_17491 = ({ const Value t29690[] = {Value(({ double t29691 = ((num(y02_17480) - (T1_17483 * 0.5)) - num(yh_17397)); (t29691 / (-num(f3_17398))); })), Value(0.02), Value(0.9)}; call(G.clamp4_224, undefined, t29690, uint32_t(3)); }); double far7_17492 = (1.0 - std::exp(({ double t29693 = (-num(z_17467)); (t29693 / Jmax(3000.0, (num(({ const Value t29692 = get(here3_17403, NM(199), SITE(19499)); truthy(t29692) ? t29692 : Value(40000.0); })) * 1.9))); })));
double al_17493 = ({ double t29699 = ({ double t29696 = ((num(op_17474) * num((truthy(({ const Value t29695 = plane2_17476; truthy(t29695) ? t29695 : get(r_17463, NM(1220), SITE(19500)); })) ? Value(come_17473) : ({ const Value t29694[] = {Value(come_17473), Value(0.0), Value(0.55)}; call(G.ease_227, undefined, t29694, uint32_t(3)); })))) * clear2_17410); (t29696 * (1.0 - ((great2_17486 ? 0.12 : (equal(kind3_17464, TX(1655)) ? 0.0 : (equal(element(G.KIN2_1612, kind3_17464), TX(1658)) ? 0.1 : (equal(element(G.KIN2_1612, kind3_17464), TX(1656)) ? 0.24 : 0.45)))) * far7_17492))); }); (t29699 * (equal(kind3_17464, TX(1655)) ? 1.0 : (truthy(({ const Value t29698 = get(r_17463, NM(1220), SITE(19503)); !truthy(t29698) ? t29698 : Value(less(get(L3_17393, NM(341), SITE(19504)), Value(0.0), 1)); })) ? (1.0 - ({ double t29697 = (0.45 * num(get(L3_17393, NM(341), SITE(19501)))); (t29697 * (1.0 - num(get(L3_17393, NM(340), SITE(19502))))); })) : 1.0))); });
Value q2_17494 = ({ const Value t29700 = H6_17406; ({ const Value t29701[] = {Value(id_17465), kind3_17464, cw_17488, ch2_17489, Value(seed2_17466), p_17475, Value(((seen2_17490 > 0.0) ? seen2_17490 : 0.01)), made(SHAPE(347), {L3_17393, K_17391, Value(al_17493), ({ const Value t29702[] = {Value(((num(X_17469) - num(cx_17408)) / num(f3_17398))), Value((-(truthy(stay_17412) ? 3.0 : 1.2))), Value((truthy(stay_17412) ? 3.0 : 1.2))}; call(G.clamp4_224, undefined, t29702, uint32_t(3)); }), tm_17491, get(r_17463, NM(1220), SITE(19505)), (truthy(get(r_17463, NM(1220), SITE(19506))) ? Value(0.0) : ({ const Value t29703[] = {Value(({ double t29705 = (0.9 * num(({ const Value t29704[] = {rain2_17411, Value(0.04), Value(0.4)}; call(G.ease_227, undefined, t29704, uint32_t(3)); }))); (t29705 + (equal(kind3_17464, TX(1644)) ? 0.1 : 0.0)); }))}; call(G.clamp4_224, undefined, t29703, uint32_t(1)); })), ({ const Value t29706[] = {Value(({ double t29707 = ((great2_17486 ? 0.42 : (equal(element(G.KIN2_1612, kind3_17464), TX(1658)) ? 0.34 : (equal(element(G.KIN2_1612, kind3_17464), TX(1656)) ? 0.46 : 0.62))) * far7_17492); (t29707 * (truthy(get(r_17463, NM(1220), SITE(19507))) ? 0.7 : 1.0)); }))}; call(G.clamp4_224, undefined, t29706, uint32_t(1)); })})}; invoke(t29700, NM(191), SITE(19508), t29701, uint32_t(8)); }); });
if (((!truthy(q2_17494) || less(x12_17485, get(box10_17394, NM(7), SITE(19509)), 0)) || less(Value(x02_17484), right_17395, 1))) {
return undefined;
}
if ((al_17493 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t29711 = ({ Value t29709; t29709 = ({ const Value t29710 = stay_17412; if (t29710.none()) goto L29708; get(t29710, NM(74), SITE(19510)); }); L29708: t29709; }); !truthy(t29711) ? t29711 : Value(!truthy(plane2_17476)); }))) {
{
(void)({ const Value t29712 = get(stay_17412, NM(74), SITE(19511)); ({ const Value t29713[] = {made(SHAPE(348), {Value(id_17465), q2_17494, Value(((num(X_17469) - num(carX_17405)) / num(f3_17398))), add(z_17467, dz_17399), alt_17472, Value((num(ww_17470) * num(grow3_17481))), Value(({ double t29714 = (num(ww_17470) * num(hh_17471)); (t29714 * num(grow3_17481)); })), Value(al_17493), get(SPOT2_17426->v, NM(236), SITE(19512)), get(SPOT2_17426->v, NM(183), SITE(19513)), Value(equal(kind3_17464, TX(1644)))})}; invoke(t29712, NM(2), SITE(19514), t29713, uint32_t(1)); }); });
(void)({ const Value t29715 = get(H6_17406, NM(1154), SITE(19515)); ({ const Value t29716[] = {listed({q2_17494, Value(x02_17484), Value((num(y02_17480) - T1_17483)), Value(W1_17482), Value(T1_17483), Value(al_17493)})}; invoke(t29715, NM(2), SITE(19516), t29716, uint32_t(1)); }); });
if (great2_17486) {
(void)({ const Value t29717 = get(H6_17406, NM(1218), SITE(19517)); ({ const Value t29718[] = {listed({kind3_17464, Value(x02_17484), Value(W1_17482), Value(al_17493)})}; invoke(t29717, NM(2), SITE(19518), t29718, uint32_t(1)); }); });
}
(drawn2_17421->v = Value((num(drawn2_17421->v) + 1.0)));
return undefined;
}
}
Value on13_17495 = ({ const Value t29719[] = {Value(((num(time_17402) - num(get(q2_17494, NM(1230), SITE(19519)))) / 1.4))}; call(G.clamp4_224, undefined, t29719, uint32_t(1)); });
if (truthy(({ const Value t29720 = get(q2_17494, NM(1231), SITE(19520)); !truthy(t29720) ? t29720 : Value(less(on13_17495, Value(1.0), 3)); }))) {
{
(void)({ const Value t29721 = H6_17406; ({ const Value t29722[] = {get(q2_17494, NM(1231), SITE(19521))}; invoke(t29721, NM(488), SITE(19522), t29722, uint32_t(1)); }); });
(void)({ const Value t29723 = null; set(q2_17494, NM(1231), t29723, SITE(19523)); t29723; });
}
}
if (truthy(({ Value t29725; t29725 = ({ const Value t29726 = get(q2_17494, NM(1231), SITE(19524)); if (t29726.none()) goto L29724; get(t29726, NM(705), SITE(19525)); }); L29724: t29725; }))) {
{
(void)({ const double t29728 = (al_17493 * (1.0 - num(({ const Value t29727[] = {on13_17495, Value(0.45), Value(1.0)}; call(G.ease_227, undefined, t29727, uint32_t(3)); })))); set(c2_17392, NM(45), Value(t29728), SITE(19526)); t29728; });
double t_17498 = f1785(get(q2_17494, NM(1231), SITE(19527)), plane2_17476, r_17463, f3_17398, T1_17483);
(void)({ const Value t29729 = c2_17392; ({ const Value t29730[] = {get(get(q2_17494, NM(1231), SITE(19528)), NM(705), SITE(19529)), Value(x02_17484), Value((num(y02_17480) - t_17498)), Value(W1_17482), Value(t_17498)}; invoke(t29729, NM(46), SITE(19530), t29730, uint32_t(5)); }); });
}
}
(void)({ const double t29732 = (al_17493 * num(({ const Value t29731[] = {on13_17495, Value(0.0), Value((truthy(get(q2_17494, NM(1231), SITE(19531))) ? 0.55 : 1.0))}; call(G.ease_227, undefined, t29731, uint32_t(3)); }))); set(c2_17392, NM(45), Value(t29732), SITE(19532)); t29732; });
{
double t_17499 = f1785(q2_17494, plane2_17476, r_17463, f3_17398, T1_17483);
(void)({ const Value t29733 = c2_17392; ({ const Value t29734[] = {get(q2_17494, NM(705), SITE(19533)), Value(x02_17484), Value((num(y02_17480) - t_17499)), Value(W1_17482), Value(t_17499)}; invoke(t29733, NM(46), SITE(19534), t29734, uint32_t(5)); }); });
}
(drawn2_17421->v = Value((num(drawn2_17421->v) + 1.0)));
if (!equal(element(G.KIN2_1612, kind3_17464), TX(1659))) {
(void)({ const Value t29735 = get(H6_17406, NM(1154), SITE(19535)); ({ const Value t29736[] = {listed({q2_17494, Value(x02_17484), Value(({ Value t29737 = y02_17480; (num(t29737) - f1785(q2_17494, plane2_17476, r_17463, f3_17398, T1_17483)); })), Value(W1_17482), Value(f1785(q2_17494, plane2_17476, r_17463, f3_17398, T1_17483)), Value(al_17493)})}; invoke(t29735, NM(2), SITE(19536), t29736, uint32_t(1)); }); });
}
if (great2_17486) {
(void)({ const Value t29738 = get(H6_17406, NM(1218), SITE(19537)); ({ const Value t29739[] = {listed({kind3_17464, Value(x02_17484), Value(W1_17482), Value(al_17493)})}; invoke(t29738, NM(2), SITE(19538), t29739, uint32_t(1)); }); });
}
if (equal(kind3_17464, TX(1644))) {
(void)f1791(K_17391, H6_17406, q2_17494, Jmod(id_17465, 100000.0), x02_17484, (num(y02_17480) - T1_17483), W1_17482, T1_17483, al_17493);
}
return undefined;
}
// function 54365
Value w1851(const Call& c) { Globals& G = *now_; (void)c;   const Value t_17973 = c.fn->held_()[0]; const Value sd_17941 = c.fn->held_()[1]; Box* e_17971 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_17975 = c[0]; 
return Value(({ double t30836 = (0.5 + (0.5 * num(t_17973))); (t30836 + (0.18 * num(({ const Value t30835[] = {sd_17941, Value((1014.0 + double(i32(num(e_17971->v)) & i32(7.0)))), Value((num(X_17975) / 6.0))}; call(G.noise_229, undefined, t30835, uint32_t(3)); })))); }));
}
// glareLow 58259
Value f2081(double q2_20041, Box* inTunnel_19499, Box* L3_19439, Box* w_19387, Box* yh_19415, Box* here3_19410, Box* sunX_19424, Value box10_19383, Box* c2_19382, Box* bot_19416) { Globals& G = *now_; 
if (truthy(({ const Value t35195 = inTunnel_19499->v; truthy(t35195) ? t35195 : Value(less(get(L3_19439->v, NM(1349), SITE(22761)), Value(0.02), 0)); }))) {
return undefined;
}
double R4_20042 = (num(w_19387->v) * 0.74); double Y02_20043 = (num(yh_19415->v) - 6.0); double A4_20044 = ({ double t35199 = ({ double t35196 = ((0.3 * q2_20041) * num(get(L3_19439->v, NM(1349), SITE(22762)))); (t35196 * (1.0 - (0.5 * num(get(here3_19410->v, NM(201), SITE(22763)))))); }); (t35199 * (1.0 - num(({ const Value t35197[] = {Value(std::fabs(({ double t35198 = (num(sunX_19424->v) - num(get(box10_19383, NM(7), SITE(22764)))); (t35198 - (num(w_19387->v) / 2.0)); }))), Value((num(w_19387->v) * 0.5)), Value((num(w_19387->v) * 1.1))}; call(G.ease_227, undefined, t35197, uint32_t(3)); })))); });
if ((A4_20044 < 0.006)) {
return undefined;
}
Value g_20045 = ({ const Value t35200 = c2_19382->v; ({ const Value t35201[] = {sunX_19424->v, Value(Y02_20043), Value(0.0), sunX_19424->v, Value(Y02_20043), Value(R4_20042)}; invoke(t35200, NM(42), SITE(22765), t35201, uint32_t(6)); }); });
for (Walk t35202(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t35202.next();) { const Value t35203 = listOf(t35202.now()); Value u_20047 = element(t35203, 0.0); Value e_20048 = element(t35203, 1.0);
(void)({ const Value t35204 = g_20045; ({ const Value t35205[] = {u_20047, ({ const Value t35206[] = {get(L3_19439->v, NM(246), SITE(22766)), Value((A4_20044 * num(e_20048)))}; call(G.css2_1813, undefined, t35206, uint32_t(2)); })}; invoke(t35204, NM(43), SITE(22767), t35205, uint32_t(2)); }); });
}
(void)({ const Value t35207 = g_20045; set(c2_19382->v, NM(25), t35207, SITE(22768)); t35207; });
double y02_20046 = Jmax(num(get(box10_19383, NM(8), SITE(22769))), (Y02_20043 - R4_20042));
(void)({ const Value t35208 = c2_19382->v; ({ const Value t35209[] = {get(box10_19383, NM(7), SITE(22770)), Value(y02_20046), w_19387->v, Value((Jmin(num(bot_19416->v), (Y02_20043 + R4_20042)) - y02_20046))}; invoke(t35208, NM(44), SITE(22771), t35209, uint32_t(4)); }); });
return undefined;
}
// function 58985
Value w2146(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36420 = c2_19382->v; invoke(t36420, NM(176), SITE(23446), nullptr, uint32_t(0)); });
}
// function 60633
Value w2262(const Call& c) { (void)c;   Box* X_21346 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_21357 = c[0]; 
return Value((((equal(get(i_21357, NM(56), SITE(24766)), TX(47)) || equal(get(i_21357, NM(56), SITE(24767)), TX(60))) && ({ Value t38751 = X_21346->v; less(t38751, Value((num(get(i_21357, NM(77), SITE(24768))) - 5.0)), 1); })) && ({ Value t38752 = X_21346->v; less(t38752, add(get(i_21357, NM(75), SITE(24769)), Value(5.0)), 0); })));
}
// function 57201
Value w2349(const Call& c) { (void)c;   const Value q2_21866 = c.fn->held_()[0]; const Value a2_21867 = c.fn->held_()[1];  Value K2_21868 = c[0]; 
return ({ const Value t40001 = K2_21868; const Value t40002 = element(t40001, q2_21866); ({ Arr* t40003 = array(1); spread(t40003, a2_21867); const Value t40003r = call(t40002, t40001, t40003->a, uint32_t(t40003->n)); keep(t40003); t40003r; }); });
}
// hot3 60614
double f2417(Value X_22222, Box* lamps3_19452, Box* lampK_19449, Box* glare_19456, Box* own9_19390, Box* highK_19450) { Globals& G = *now_; 
return (truthy(lamps3_19452->v) ? ({ double t40368 = Jmin(1.3, ({ double t40366 = ({ double t40364 = (num(lampK_19449->v) * (0.25 + (0.75 * num(glare_19456->v)))); (t40364 * std::exp(((-Jmax(0.0, ((num(X_22222) - num(own9_19390->v)) - 3.0))) / 70.0))); }); (t40366 + ({ double t40365 = (0.6 * num(highK_19450->v)); (t40365 * std::exp(((-Jmax(0.0, ((num(X_22222) - num(own9_19390->v)) - 3.0))) / 130.0))); })); })); (t40368 * num(({ const Value t40367[] = {Value((num(X_22222) - num(own9_19390->v))), Value(2.2), Value(7.0)}; call(G.ease_227, undefined, t40367, uint32_t(3)); }))); }) : 0.0);
}
Value w2417(const Call& c) { (void)c; Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_19450 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2417(c[0], lamps3_19452, lampK_19449, glare_19456, own9_19390, highK_19450)); }
// drawAhead 61537
Value f2438(Value c2_22329, Value box10_22330, Value world_22331, Value st4_22332) { Globals& G = *now_; 
const Value t40509 = box10_22330; needObject(t40509); Value x_22333 = get(t40509, NM(7), SITE(25892)); Value y_22334 = get(t40509, NM(8), SITE(25893)); Value w_22335 = get(t40509, NM(4), SITE(25894)); Value h4_22336 = get(t40509, NM(197), SITE(25895)); Value km_22337 = ({ const Value t40510 = get(st4_22332, NM(1526), SITE(25896)); truthy(t40510) ? t40510 : Value(20.0); }); double a2_22338 = ({ Value t40511 = get(st4_22332, NM(77), SITE(25897)); (num(t40511) - (num(km_22337) * 60.0)); }); Value b_22339 = ({ Value t40512 = get(st4_22332, NM(77), SITE(25898)); add(t40512, Value((num(km_22337) * 940.0))); }); double D10_22340 = Jround(({ double t40513 = (num(km_22337) * 1000.0); (t40513 / Jround((num(w_22335) / 3.0))); })); double R4_22341 = (std::ceil((G.CLIMB_1947 / D10_22340)) + 1.0); double i0_22342 = std::floor((a2_22338 / D10_22340)); double i1_22343 = std::ceil((num(b_22339) / D10_22340)); double N8_22344 = ((i1_22343 - i0_22342) + (2.0 * R4_22341)); Value H6_22345 = ({ const Value t40514 = world_22331; ({ const Value t40515[] = {Value(((i0_22342 - R4_22341) * D10_22340)), Value(((i1_22343 + R4_22341) * D10_22340)), Value(N8_22344)}; invoke(t40514, NM(415), SITE(25899), t40515, uint32_t(3)); }); });
Value l_22348 = listed({listed({Value(a2_22338), f2440(Value(a2_22338), D10_22340, H6_22345, i0_22342, R4_22341)})});
{ double i_22385 = (i0_22342 + 1.0);
for (; (i_22385 < i1_22343); (i_22385 = (i_22385 + 1.0))) {
(void)({ const Value t40517 = l_22348; ({ const Value t40518[] = {listed({Value((i_22385 * D10_22340)), f2439(i_22385, H6_22345, i0_22342, R4_22341)})}; invoke(t40517, NM(2), SITE(25900), t40518, uint32_t(1)); }); });
} }
(void)({ const Value t40519 = l_22348; ({ const Value t40520[] = {listed({b_22339, f2440(b_22339, D10_22340, H6_22345, i0_22342, R4_22341)})}; invoke(t40519, NM(2), SITE(25901), t40520, uint32_t(1)); }); });
Box* lo_22349 = box(Value(INFINITY)); Value hi_22350 = Value((-INFINITY));
for (Walk t40521(l_22348); t40521.next();) { Value q2_22386 = t40521.now();
{
if (({ Value t40522 = element(q2_22386, 1.0); less(t40522, lo_22349->v, 0); })) {
(void)(lo_22349->v = element(q2_22386, 1.0));
}
if (({ Value t40523 = element(q2_22386, 1.0); less(t40523, hi_22350, 1); })) {
(void)(hi_22350 = element(q2_22386, 1.0));
}
}
}
Value air_22351 = get(st4_22332, NM(510), SITE(25902)); Value soft9_22352 = (truthy(air_22351) ? call(G.pastel_78, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(882), SITE(25903))); double span7_22353 = Jmax(120.0, ({ Value t40524 = hi_22350; (num(t40524) - num(lo_22349->v)); })); double base10_22354 = (num(add(y_22334, h4_22336)) - 15.0);

(void)({ const Value t40525 = c2_22329; invoke(t40525, NM(31), SITE(25904), nullptr, uint32_t(0)); });
(void)({ const Value t40526 = c2_22329; invoke(t40526, NM(174), SITE(25905), nullptr, uint32_t(0)); });
(void)f2444(l_22348, c2_22329, x_22333, a2_22338, b_22339, w_22335, base10_22354, lo_22349, span7_22353, h4_22336, air_22351);
(void)({ const Value t40527 = c2_22329; ({ const Value t40528[] = {add(x_22333, w_22335), Value(base10_22354)}; invoke(t40527, NM(180), SITE(25906), t40528, uint32_t(2)); }); });
(void)({ const Value t40529 = c2_22329; ({ const Value t40530[] = {x_22333, Value(base10_22354)}; invoke(t40529, NM(180), SITE(25907), t40530, uint32_t(2)); }); });
(void)({ const Value t40531 = c2_22329; invoke(t40531, NM(179), SITE(25908), nullptr, uint32_t(0)); });
if (truthy(air_22351)) {
{
Value q2_22392 = ({ const Value t40532 = c2_22329; ({ const Value t40533[] = {x_22333, Value(0.0), add(x_22333, w_22335), Value(0.0)}; invoke(t40532, NM(280), SITE(25909), t40533, uint32_t(4)); }); });
for (Walk t40534(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t40534.next();) { const Value t40535 = listOf(t40534.now()); Value p_22393 = element(t40535, 0.0); Value a3_22394 = element(t40535, 1.0);
(void)({ const Value t40536 = q2_22392; ({ const Value t40537[] = {p_22393, glue({TX(20), a3_22394, TX(21)})}; invoke(t40536, NM(43), SITE(25910), t40537, uint32_t(2)); }); });
}
(void)({ const Value t40538 = q2_22392; set(c2_22329, NM(25), t40538, SITE(25911)); t40538; });
}
} else {
(void)({ const Value t40539 = TX(1918); set(c2_22329, NM(25), t40539, SITE(25912)); t40539; });
}
(void)({ const Value t40540 = c2_22329; invoke(t40540, NM(176), SITE(25913), nullptr, uint32_t(0)); });
if (truthy(air_22351)) {
{
(void)({ const Value t40541 = TX(1919); set(c2_22329, NM(33), t40541, SITE(25914)); t40541; });
(void)({ const double t40542 = 4.0; set(c2_22329, NM(34), Value(t40542), SITE(25915)); t40542; });
}
}
(void)({ const Value t40543 = c2_22329; invoke(t40543, NM(174), SITE(25916), nullptr, uint32_t(0)); });
(void)f2444(l_22348, c2_22329, x_22333, a2_22338, b_22339, w_22335, base10_22354, lo_22349, span7_22353, h4_22336, air_22351);
(void)({ const Value t40544 = (truthy(air_22351) ? soft9_22352 : get(G.C_30, NM(265), SITE(25917))); set(c2_22329, NM(173), t40544, SITE(25918)); t40544; });
(void)({ const double t40545 = 1.2; set(c2_22329, NM(177), Value(t40545), SITE(25919)); t40545; });
(void)({ const Value t40546 = c2_22329; invoke(t40546, NM(178), SITE(25920), nullptr, uint32_t(0)); });
(void)({ const Value t40547 = get(G.C_30, NM(1527), SITE(25921)); set(c2_22329, NM(25), t40547, SITE(25922)); t40547; });
(void)({ const Value t40548 = c2_22329; ({ const Value t40549[] = {x_22333, Value(base10_22354), w_22335, Value(1.0)}; invoke(t40548, NM(44), SITE(25923), t40549, uint32_t(4)); }); });
double per_22359 = ((num(b_22339) - a2_22338) / num(w_22335)); Value all6_22360 = ({ const Value t40550 = world_22331; ({ const Value t40551[] = {Value((a2_22338 - 9000.0)), add(b_22339, Value(6000.0))}; invoke(t40550, NM(74), SITE(25924), t40551, uint32_t(2)); }); }); Value lofty_22361 = ({ const Value t40553 = get(get(world_22331, NM(78), SITE(25925)), NM(640), SITE(25926)); !truthy(t40553) ? t40553 : ({ const Value t40552[] = {world_22331}; call(G.landOf_1925, undefined, t40552, uint32_t(1)); }); }); Value eye4_22362 = ({ const Value t40557 = ({ Value t40555; t40555 = ({ const Value t40556 = get(get(world_22331, NM(78), SITE(25927)), NM(1366), SITE(25928)); if (t40556.none()) goto L40554; get(t40556, NM(832), SITE(25929)); }); L40554: t40555; }); truthy(t40557) ? t40557 : get(G.CAM_1878, NM(832), SITE(25930)); }); Value marks5_22364 = Value(array());
for (Walk t40558(all6_22360); t40558.next();) { Value i_22396 = t40558.now();
{
Value K_22397 = get(i_22396, NM(56), SITE(25931)); Value S_3_22398 = (equal(K_22397, TX(194)) ? ({ const Value t40559[] = {get(get(world_22331, NM(78), SITE(25932)), NM(49), SITE(25933)), get((truthy(lofty_22361) ? ({ const Value t40560 = lofty_22361; ({ const Value t40561[] = {i_22396, eye4_22362}; invoke(t40560, NM(1518), SITE(25934), t40561, uint32_t(2)); }); }) : i_22396), NM(110), SITE(25935))}; call(G.sightOf_379, undefined, t40559, uint32_t(2)); }) : null); double id_22399 = (std::fabs(Jmod((num(get(i_22396, NM(77), SITE(25936))) * 7.919), 1000.0)) / 1000.0); double long5_22400 = (truthy(get(i_22396, NM(75), SITE(25939))) ? ({ Value t40562 = get(i_22396, NM(75), SITE(25937)); (num(t40562) - num(get(i_22396, NM(77), SITE(25938)))); }) : 0.0); Value at__22401 = (equal(K_22397, TX(47)) ? add(get(i_22396, NM(77), SITE(25940)), Value((long5_22400 / 2.0))) : get(i_22396, NM(77), SITE(25941)));
Value m3_22402 = (equal(K_22397, TX(40)) ? listed({TX(40), Value(5.0), TX(2), Value(0.0)}) : (equal(K_22397, TX(41)) ? listed({TX(41), Value(4.0), TX(2), Value(0.0)}) : (equal(K_22397, TX(47)) ? listed({TX(47), Value(3.0), ((long5_22400 > 500.0) ? ({ const Value t40563 = get(i_22396, NM(64), SITE(25942)); truthy(t40563) ? t40563 : TX(2); }) : TX(2)), Value(2.0)}) : (equal(K_22397, TX(198)) ? listed({TX(198), Value(2.0), TX(1920), Value(1.0)}) : (equal(K_22397, TX(197)) ? listed({TX(2), Value(0.0), ({ Value t40564 = add(get(i_22396, NM(64), SITE(25943)), TX(220)); add(t40564, f2446(get(i_22396, NM(40), SITE(25944)), st4_22332)); }), Value(9.0)}) : (equal(K_22397, TX(56)) ? listed({TX(2), Value(0.0), get(i_22396, NM(64), SITE(25945)), Value(7.0)}) : (truthy(({ const Value t40565 = S_3_22398; !truthy(t40565) ? t40565 : Value(!truthy(get(S_3_22398, NM(1529), SITE(25949)))); })) ? listed({get(S_3_22398, NM(1528), SITE(25946)), Value(1.0), (equal(get(S_3_22398, NM(64), SITE(25948)), TX(91)) ? TX(2) : get(S_3_22398, NM(64), SITE(25947))), Value(3.0)}) : null)))))));
if (truthy(m3_22402)) {
(void)({ const Value t40566 = marks5_22364; ({ const Value t40567[] = {made(SHAPE(439), {at__22401, Value(long5_22400), element(m3_22402, 0.0), add(element(m3_22402, 1.0), Value(id_22399)), element(m3_22402, 2.0), add(element(m3_22402, 3.0), Value(id_22399)), Value(0.0)})}; invoke(t40566, NM(2), SITE(25950), t40567, uint32_t(1)); }); });
}
}
}
(void)({ const Value t40569 = ({ const Value t40568[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t40568, uint32_t(2)); }); set(c2_22329, NM(24), t40569, SITE(25951)); t40569; });
for (Walk t40570(marks5_22364); t40570.next();) { Value q2_22403 = t40570.now();
if (truthy(get(q2_22403, NM(64), SITE(25952)))) {
(void)({ const double t40573 = (num(get(({ const Value t40571 = c2_22329; ({ const Value t40572[] = {get(q2_22403, NM(64), SITE(25953))}; invoke(t40571, NM(26), SITE(25954), t40572, uint32_t(1)); }); }), NM(27), SITE(25955))) / 2.0); set(q2_22403, NM(799), Value(t40573), SITE(25956)); t40573; });
}
}
(void)({ const Value t40574 = marks5_22364; ({ const Value t40575[] = {Value(function(w2447, "", 2, {}, 2))}; invoke(t40574, NM(67), SITE(25957), t40575, uint32_t(1)); }); });
Value ax2_22365 = f2441(get(st4_22332, NM(77), SITE(25958)), x_22333, a2_22338, b_22339, w_22335); double ay2_22366 = f2442(({ const Value t40576 = world_22331; ({ const Value t40577[] = {get(st4_22332, NM(77), SITE(25959))}; invoke(t40576, NM(40), SITE(25960), t40577, uint32_t(1)); }); }), base10_22354, lo_22349, span7_22353, h4_22336, air_22351); Value below3_22367 = Value(array());
double own9_22370 = (num(f2441(get(st4_22332, NM(77), SITE(25961)), x_22333, a2_22338, b_22339, w_22335)) - num(x_22333)); double past_22371 = 300.0; Value told5_22372 = ((equal(get(G.NAMES4_1948, NM(144), SITE(25965)), world_22331) && (std::fabs(((num(get(G.NAMES4_1948, NM(1530), SITE(25966))) / per_22359) - 1.0)) < 0.01)) ? G.NAMES4_1948 : ({ const Value t40578 = global(NM(50), SITE(25962)); ({ const Value t40579[] = {G.NAMES4_1948, made(SHAPE(440), {world_22331, Value(per_22359), construct(global(NM(412), SITE(25963)), nullptr, uint32_t(0))})}; invoke(t40578, NM(443), SITE(25964), t40579, uint32_t(2)); }); })); Value T5_22373 = get(told5_22372, NM(250), SITE(25967));
if (less(get(T5_22373, NM(192), SITE(25968)), Value(400.0), 1)) {
{
for (Walk t40580(({ Arr* t40581 = array(1); spread(t40581, ({ const Value t40582 = T5_22373; invoke(t40582, NM(458), SITE(25969), nullptr, uint32_t(0)); })); Value{t40581}; })); t40580.next();) { Value k_22412 = t40580.now();
if (less(k_22412, Value(((a2_22338 - 20000.0) * 10.0)), 0)) {
(void)({ const Value t40583 = T5_22373; ({ const Value t40584[] = {k_22412}; invoke(t40583, NM(516), SITE(25970), t40584, uint32_t(1)); }); });
}
}
}
}
Value named_22375 = ({ const Value t40585 = marks5_22364; ({ const Value t40586[] = {Value(function(w2452, "", 1, {}, 2))}; invoke(t40585, NM(52), SITE(25971), t40586, uint32_t(1)); }); });
for (Walk t40587(named_22375); t40587.next();) { Value q2_22417 = t40587.now();
(void)({ const Value t40590 = ({ const Value t40588 = T5_22373; ({ const Value t40589[] = {Value(f2453(q2_22417))}; invoke(t40588, NM(191), SITE(25972), t40589, uint32_t(1)); }); }); set(q2_22417, NM(147), t40590, SITE(25973)); t40590; });
}
for (Walk t40591(named_22375); t40591.next();) { Value q2_22418 = t40591.now();
if (!truthy(get(q2_22418, NM(147), SITE(25974)))) {
(void)({ const Value t40592 = T5_22373; ({ const Value t40593[] = {Value(f2453(q2_22418)), ({ const Value t40596 = made(SHAPE(441), {({ const Value t40594 = named_22375; ({ const Value t40595[] = {Value(function(w2454, "", 1, {q2_22418, Value(own9_22370), Value(past_22371), Value(per_22359)}, 2))}; invoke(t40594, NM(319), SITE(25975), t40595, uint32_t(1)); }); }), Value((-1000000000.0))}); set(q2_22418, NM(147), t40596, SITE(25976)); t40596; })}; invoke(t40592, NM(194), SITE(25977), t40593, uint32_t(2)); }); });
}
}
for (Walk t40597(named_22375); t40597.next();) { Value q2_22420 = t40597.now();
if (truthy(({ const bool t40601 = (!truthy(get(get(q2_22420, NM(147), SITE(25978)), NM(126), SITE(25979))) && (({ Value t40598 = get(q2_22420, NM(77), SITE(25980)); (num(t40598) - num(get(st4_22332, NM(77), SITE(25981)))); }) > (past_22371 * 3.0))); !t40601 ? Value(t40601) : ({ const Value t40599 = named_22375; ({ const Value t40600[] = {Value(function(w2455, "", 1, {q2_22420, st4_22332, Value(past_22371), Value(own9_22370), Value(per_22359)}, 2))}; invoke(t40599, NM(319), SITE(25982), t40600, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t40602 = true; set(get(q2_22420, NM(147), SITE(25983)), NM(126), Value(t40602), SITE(25984)); t40602; });
(void)({ Value t40604 = get(q2_22420, NM(147), SITE(25986)); ({ const Value t40603 = get(st4_22332, NM(77), SITE(25985)); set(t40604, NM(125), t40603, SITE(25987)); t40603; }); });
}
}
}
Value stops2_22377 = ({ const Value t40605 = marks5_22364; ({ const Value t40606[] = {Value(function(w2456, "", 1, {}, 2))}; invoke(t40605, NM(52), SITE(25988), t40606, uint32_t(1)); }); });
for (Walk t40607(marks5_22364); t40607.next();) { Value q2_22423 = t40607.now();
(void)({ const double t40608 = 0.0; set(q2_22423, NM(1531), Value(t40608), SITE(25989)); t40608; });
}
(void)({ const Value t40609 = stops2_22377; ({ const Value t40610[] = {Value(function(w2457, "", 2, {stops2_22377, Value(per_22359)}, 2))}; invoke(t40609, NM(21), SITE(25990), t40610, uint32_t(1)); }); });
for (Walk t40611(all6_22360); t40611.next();) { Value i_22428 = t40611.now();
{
if ((!equal(get(i_22428, NM(56), SITE(25991)), TX(47)) && !equal(get(i_22428, NM(56), SITE(25992)), TX(60)))) {
continue;
}
Value p_22429 = f2441(get(i_22428, NM(77), SITE(25993)), x_22333, a2_22338, b_22339, w_22335); Value e_22430 = f2441(get(i_22428, NM(75), SITE(25994)), x_22333, a2_22338, b_22339, w_22335);
if ((less(p_22429, add(x_22333, w_22335), 1) || less(e_22430, x_22333, 0))) {
continue;
}
bool t_22431 = equal(get(i_22428, NM(56), SITE(25995)), TX(47));
(void)({ const Value t40612 = (t_22431 ? get(G.C_30, NM(375), SITE(25996)) : get(G.C_30, NM(37), SITE(25997))); set(c2_22329, NM(173), t40612, SITE(25998)); t40612; });
(void)({ const double t40613 = (t_22431 ? 2.4 : 1.4); set(c2_22329, NM(177), Value(t40613), SITE(25999)); t40613; });
double s0_22432 = Jmax(num(get(i_22428, NM(77), SITE(26000))), a2_22338); double s1_22433 = Jmin(num(get(i_22428, NM(75), SITE(26001))), num(b_22339));
(void)({ const Value t40614 = c2_22329; invoke(t40614, NM(174), SITE(26002), nullptr, uint32_t(0)); });
(void)({ const Value t40615 = c2_22329; ({ const Value t40616[] = {f2441(Value(s0_22432), x_22333, a2_22338, b_22339, w_22335), Value(f2442(f2440(Value(s0_22432), D10_22340, H6_22345, i0_22342, R4_22341), base10_22354, lo_22349, span7_22353, h4_22336, air_22351))}; invoke(t40615, NM(181), SITE(26003), t40616, uint32_t(2)); }); });
for (Walk t40617(l_22348); t40617.next();) { Value m3_22434 = t40617.now();
if ((less(element(m3_22434, 0.0), Value(s0_22432), 1) && less(element(m3_22434, 0.0), Value(s1_22433), 0))) {
(void)({ const Value t40618 = c2_22329; ({ const Value t40619[] = {f2441(element(m3_22434, 0.0), x_22333, a2_22338, b_22339, w_22335), Value(f2442(element(m3_22434, 1.0), base10_22354, lo_22349, span7_22353, h4_22336, air_22351))}; invoke(t40618, NM(180), SITE(26004), t40619, uint32_t(2)); }); });
}
}
(void)({ const Value t40620 = c2_22329; ({ const Value t40621[] = {Value(({ Value t40623 = add(x_22333, w_22335); Jmin(num(t40623), ({ Value t40622 = add(f2441(Value(s0_22432), x_22333, a2_22338, b_22339, w_22335), Value(2.0)); Jmax(num(t40622), num(f2441(Value(s1_22433), x_22333, a2_22338, b_22339, w_22335))); })); })), Value(f2442(f2440(Value(s1_22433), D10_22340, H6_22345, i0_22342, R4_22341), base10_22354, lo_22349, span7_22353, h4_22336, air_22351))}; invoke(t40620, NM(180), SITE(26005), t40621, uint32_t(2)); }); });
(void)({ const Value t40624 = c2_22329; invoke(t40624, NM(178), SITE(26006), nullptr, uint32_t(0)); });
}
}
Value signs_22378 = ({ const Value t40627 = ({ const Value t40625 = marks5_22364; ({ const Value t40626[] = {Value(function(w2458, "", 1, {marks5_22364, Value(per_22359)}, 2))}; invoke(t40625, NM(52), SITE(26007), t40626, uint32_t(1)); }); }); ({ const Value t40628[] = {Value(function(w2459, "", 1, {x_22333, Value(a2_22338), b_22339, w_22335}, 2))}; invoke(t40627, NM(16), SITE(26008), t40628, uint32_t(1)); }); });
(void)({ const Value t40629 = TX(11); set(c2_22329, NM(28), t40629, SITE(26009)); t40629; });
for (Walk t40630(marks5_22364); t40630.next();) { Value q2_22437 = t40630.now();
{
Value p_22438 = f2441(get(q2_22437, NM(77), SITE(26010)), x_22333, a2_22338, b_22339, w_22335);
if ((less(p_22438, Value((num(x_22333) - 8.0)), 0) || less(p_22438, add(add(x_22333, w_22335), Value(8.0)), 1))) {
continue;
}
double py2_22439 = f2442(({ const Value t40631 = world_22331; ({ const Value t40632[] = {get(q2_22437, NM(77), SITE(26011))}; invoke(t40631, NM(40), SITE(26012), t40632, uint32_t(1)); }); }), base10_22354, lo_22349, span7_22353, h4_22336, air_22351); double gone2_22440 = (({ Value t40634 = ({ Value t40633 = get(q2_22437, NM(77), SITE(26013)); add(t40633, Value((num(get(q2_22437, NM(90), SITE(26014))) / 2.0))); }); less(t40634, get(st4_22332, NM(77), SITE(26015)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t40635 = get(q2_22437, NM(1528), SITE(26016)); !truthy(t40635) ? t40635 : Value(f2448(q2_22437, marks5_22364, per_22359)); }))) {
{
(void)({ const Value t40636 = c2_22329; invoke(t40636, NM(31), SITE(26017), nullptr, uint32_t(0)); });
(void)({ const Value t40637 = c2_22329; ({ const Value t40638[] = {get(q2_22437, NM(1531), SITE(26018)), Value(0.0)}; invoke(t40637, NM(195), SITE(26019), t40638, uint32_t(2)); }); });
(void)({ const double t40641 = ({ double t40640 = (num(f2443(p_22438, x_22333, w_22335)) * gone2_22440); (t40640 * num(({ double t40639 = (num(add(p_22438, get(q2_22437, NM(1531), SITE(26020)))) - 6.0); f2450(t40639, (py2_22439 - 14.0), add(add(p_22438, get(q2_22437, NM(1531), SITE(26021))), Value(6.0)), (py2_22439 - 1.0), ax2_22365, ay2_22366); }))); }); set(c2_22329, NM(45), Value(t40641), SITE(26022)); t40641; });
if ((equal(get(q2_22437, NM(1528), SITE(26023)), TX(40)) || equal(get(q2_22437, NM(1528), SITE(26024)), TX(41)))) {
{
(void)({ const Value t40642 = get(G.C_30, NM(927), SITE(26025)); set(c2_22329, NM(25), t40642, SITE(26026)); t40642; });
(void)({ const Value t40643 = c2_22329; invoke(t40643, NM(174), SITE(26027), nullptr, uint32_t(0)); });
(void)({ const Value t40644 = c2_22329; ({ const Value t40645[] = {Value((num(p_22438) - 5.0)), Value((py2_22439 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t40644, NM(1532), SITE(26028), t40645, uint32_t(5)); }); });
(void)({ const Value t40646 = c2_22329; invoke(t40646, NM(176), SITE(26029), nullptr, uint32_t(0)); });
if (equal(get(q2_22437, NM(1528), SITE(26030)), TX(41))) {
{
(void)({ const Value t40647 = TX(1411); set(c2_22329, NM(25), t40647, SITE(26031)); t40647; });
(void)({ const Value t40649 = ({ const Value t40648[] = {Value(9.5), Value(700.0)}; call(G.F_31, undefined, t40648, uint32_t(2)); }); set(c2_22329, NM(24), t40649, SITE(26032)); t40649; });
(void)({ const Value t40650 = c2_22329; ({ const Value t40651[] = {TX(1493), p_22438, Value((py2_22439 - 4.2))}; invoke(t40650, NM(29), SITE(26033), t40651, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t40652 = TX(1411); set(c2_22329, NM(25), t40652, SITE(26034)); t40652; });
(void)({ const Value t40653 = c2_22329; ({ const Value t40654[] = {Value((num(p_22438) - 2.8)), Value((py2_22439 - 11.0)), Value(4.0), Value(7.0)}; invoke(t40653, NM(44), SITE(26035), t40654, uint32_t(4)); }); });
(void)({ const Value t40655 = get(G.C_30, NM(927), SITE(26036)); set(c2_22329, NM(25), t40655, SITE(26037)); t40655; });
(void)({ const Value t40656 = c2_22329; ({ const Value t40657[] = {Value((num(p_22438) - 1.8)), Value((py2_22439 - 10.0)), Value(2.0), Value(2.0)}; invoke(t40656, NM(44), SITE(26038), t40657, uint32_t(4)); }); });
(void)({ const Value t40658 = TX(1411); set(c2_22329, NM(173), t40658, SITE(26039)); t40658; });
(void)({ const double t40659 = 1.0; set(c2_22329, NM(177), Value(t40659), SITE(26040)); t40659; });
(void)({ const Value t40660 = c2_22329; invoke(t40660, NM(174), SITE(26041), nullptr, uint32_t(0)); });
(void)({ const Value t40661 = c2_22329; ({ const Value t40662[] = {add(p_22438, Value(1.4)), Value((py2_22439 - 6.0))}; invoke(t40661, NM(181), SITE(26042), t40662, uint32_t(2)); }); });
(void)({ const Value t40663 = c2_22329; ({ const Value t40664[] = {add(p_22438, Value(3.2)), Value((py2_22439 - 6.0))}; invoke(t40663, NM(180), SITE(26043), t40664, uint32_t(2)); }); });
(void)({ const Value t40665 = c2_22329; ({ const Value t40666[] = {add(p_22438, Value(3.2)), Value((py2_22439 - 9.4))}; invoke(t40665, NM(180), SITE(26044), t40666, uint32_t(2)); }); });
(void)({ const Value t40667 = c2_22329; invoke(t40667, NM(178), SITE(26045), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t40669 = ({ const Value t40668[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t40668, uint32_t(2)); }); set(c2_22329, NM(24), t40669, SITE(26046)); t40669; });
(void)({ Value t40670 = get(q2_22437, NM(1528), SITE(26047)); f70(c2_22329, t40670, p_22438, (py2_22439 - 2.5), (equal(get(q2_22437, NM(1528), SITE(26049)), TX(90)) ? get(G.C_30, NM(36), SITE(26048)) : soft9_22352), TX(1918)); });
}
}
(void)({ const Value t40671 = c2_22329; invoke(t40671, NM(38), SITE(26050), nullptr, uint32_t(0)); });
}
}
double seen2_22441 = (truthy(({ const Value t40680 = get(q2_22437, NM(64), SITE(26057)); !truthy(t40680) ? t40680 : get(get(q2_22437, NM(147), SITE(26058)), NM(126), SITE(26059)); })) ? ({ double t40679 = ({ Value t40676 = ({ const Value t40672[] = {Value((({ double t40673 = (num(add(x_22333, w_22335)) - num(p_22438)); (t40673 - num(get(q2_22437, NM(799), SITE(26051)))); }) / 5.0)), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t40672, uint32_t(3)); }); (num(t40676) * num(({ const Value t40674[] = {Value((1.0 - (({ Value t40675 = get(st4_22332, NM(77), SITE(26052)); (num(t40675) - num(get(q2_22437, NM(77), SITE(26053)))); }) / past_22371))), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t40674, uint32_t(3)); }))); }); (t40679 * num(({ const Value t40677[] = {Value((({ Value t40678 = get(st4_22332, NM(77), SITE(26054)); (num(t40678) - num(get(get(q2_22437, NM(147), SITE(26055)), NM(125), SITE(26056)))); }) / past_22371)), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t40677, uint32_t(3)); }))); }) : 0.0);
if ((seen2_22441 > 0.01)) {
{
(void)({ const double t40681 = seen2_22441; set(c2_22329, NM(45), Value(t40681), SITE(26060)); t40681; });
(void)({ const Value t40682 = (less(get(q2_22437, NM(140), SITE(26062)), Value(7.0), 1) ? get(G.C_30, NM(37), SITE(26061)) : soft9_22352); set(c2_22329, NM(25), t40682, SITE(26063)); t40682; });
(void)({ const Value t40684 = ({ const Value t40683[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t40683, uint32_t(2)); }); set(c2_22329, NM(24), t40684, SITE(26064)); t40684; });
double mid5_22442 = Jmax(num(p_22438), num(add(x_22333, get(q2_22437, NM(799), SITE(26065)))));
if (truthy(air_22351)) {
(void)({ const Value t40685 = below3_22367; ({ const Value t40686[] = {listed({Value(mid5_22442), get(q2_22437, NM(799), SITE(26066))})}; invoke(t40685, NM(2), SITE(26067), t40686, uint32_t(1)); }); });
}
(void)({ const Value t40687 = c2_22329; ({ const Value t40688[] = {get(q2_22437, NM(64), SITE(26068)), Value(mid5_22442), (truthy(air_22351) ? Value((base10_22354 + 14.0)) : add(y_22334, Value(10.0)))}; invoke(t40687, NM(29), SITE(26069), t40688, uint32_t(3)); }); });
if (((!truthy(air_22351) && !truthy(get(q2_22437, NM(1528), SITE(26070)))) && ((py2_22439 - num(y_22334)) > 20.0))) {
{
(void)({ const Value t40689 = get(G.C_30, NM(1527), SITE(26071)); set(c2_22329, NM(25), t40689, SITE(26072)); t40689; });
(void)({ const Value t40690 = c2_22329; ({ const Value t40691[] = {p_22438, add(y_22334, Value(14.0)), Value(1.0), Value(((py2_22439 - num(y_22334)) - 17.0))}; invoke(t40690, NM(44), SITE(26073), t40691, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t40692 = 1.0; set(c2_22329, NM(45), Value(t40692), SITE(26074)); t40692; });
}
}
double mile_22379 = (equal(get(st4_22332, NM(890), SITE(26075)), TX(699)) ? 1609.344 : 1000.0);
(void)({ const Value t40694 = ({ const Value t40693[] = {Value(11.0)}; call(G.F_31, undefined, t40693, uint32_t(1)); }); set(c2_22329, NM(24), t40694, SITE(26076)); t40694; });
(void)({ const Value t40695 = TX(11); set(c2_22329, NM(28), t40695, SITE(26077)); t40695; });
{ double q2_22443 = 0.0;
for (; ({ double t40697 = (q2_22443 * mile_22379); (t40697 < (num(b_22339) - num(get(st4_22332, NM(77), SITE(26078))))); }); (q2_22443 = (q2_22443 + 1.0))) {
{
Value p_22444 = f2441(({ Value t40698 = get(st4_22332, NM(77), SITE(26079)); add(t40698, Value((q2_22443 * mile_22379))); }), x_22333, a2_22338, b_22339, w_22335); bool big3_22445 = (Jmod(q2_22443, 5.0) == 0.0);
(void)({ const Value t40699 = (truthy(air_22351) ? soft9_22352 : (big3_22445 ? get(G.C_30, NM(265), SITE(26080)) : get(G.C_30, NM(1527), SITE(26081)))); set(c2_22329, NM(25), t40699, SITE(26082)); t40699; });
(void)({ const Value t40700 = c2_22329; ({ const Value t40701[] = {p_22444, Value(base10_22354), Value(1.0), Value((big3_22445 ? 5.0 : 3.0))}; invoke(t40700, NM(44), SITE(26083), t40701, uint32_t(4)); }); });
if (truthy(({ const Value t40703 = ({ const bool t40702 = big3_22445; !t40702 ? Value(t40702) : Value(q2_22443); }); !truthy(t40703) ? t40703 : Value(less(p_22444, Value((num(add(x_22333, w_22335)) - 14.0)), 0)); }))) {
{
Value say6_22446 = ({ double t40704 = q2_22443; add(Value(t40704), ((q2_22443 == 5.0) ? (equal(get(st4_22332, NM(890), SITE(26084)), TX(699)) ? TX(1882) : TX(1883)) : TX(2))); }); double half5_22447 = (num(get(({ const Value t40705 = c2_22329; ({ const Value t40706[] = {say6_22446}; invoke(t40705, NM(26), SITE(26085), t40706, uint32_t(1)); }); }), NM(27), SITE(26086))) / 2.0);
(void)({ const Value t40709 = ({ const Value t40707 = below3_22367; ({ const Value t40708[] = {Value(function(w2460, "", 2, {p_22444, Value(half5_22447)}, 2)), Value(1.0)}; invoke(t40707, NM(459), SITE(26087), t40708, uint32_t(2)); }); }); set(c2_22329, NM(45), t40709, SITE(26088)); t40709; });
if (less(get(c2_22329, NM(45), SITE(26089)), Value(0.01), 1)) {
(void)({ const Value t40710 = c2_22329; ({ const Value t40711[] = {say6_22446, p_22444, Value((base10_22354 + 14.0))}; invoke(t40710, NM(29), SITE(26090), t40711, uint32_t(3)); }); });
}
(void)({ const double t40712 = 1.0; set(c2_22329, NM(45), Value(t40712), SITE(26091)); t40712; });
}
}
}
} }
(void)({ const Value t40714 = ({ const Value t40713[] = {Value(11.0)}; call(G.F_31, undefined, t40713, uint32_t(1)); }); set(c2_22329, NM(24), t40714, SITE(26092)); t40714; });
(void)({ const Value t40715 = get(G.C_30, NM(36), SITE(26093)); set(c2_22329, NM(25), t40715, SITE(26094)); t40715; });

{ double i_22451 = i0_22342;
for (; (i_22451 <= i1_22343); (i_22451 = (i_22451 + 1.0))) {
{
double g_22452 = f2461(i_22451, D10_22340, H6_22345, i0_22342, R4_22341); Value p_22453 = f2441(Value((i_22451 * D10_22340)), x_22333, a2_22338, b_22339, w_22335);
if ((((g_22452 <= 0.035) || less(p_22453, x_22333, 0)) || less(p_22453, add(x_22333, w_22335), 1))) {
continue;
}
bool top3_22454 = true;
{ double k_22455 = 1.0;
for (; ((k_22455 < R4_22341) && top3_22454); (k_22455 = (k_22455 + 1.0))) {
(void)(top3_22454 = ((g_22452 > f2461(({ double t40718 = i_22451; (t40718 - k_22455); }), D10_22340, H6_22345, i0_22342, R4_22341)) && (g_22452 >= f2461(({ double t40719 = i_22451; (t40719 + k_22455); }), D10_22340, H6_22345, i0_22342, R4_22341))));
} }
if (top3_22454) {
{
Value say6_22456 = add(({ const Value t40720 = Value((g_22452 * 100.0)); ({ const Value t40721[] = {Value(0.0)}; invoke(t40720, NM(189), SITE(26095), t40721, uint32_t(1)); }); }), TX(1921)); double ly2_22457 = Jmin((base10_22354 - 4.0), (f2442(f2439(i_22451, H6_22345, i0_22342, R4_22341), base10_22354, lo_22349, span7_22353, h4_22336, air_22351) + 13.0)); double half5_22458 = (num(get(({ const Value t40722 = c2_22329; ({ const Value t40723[] = {say6_22456}; invoke(t40722, NM(26), SITE(26096), t40723, uint32_t(1)); }); }), NM(27), SITE(26097))) / 2.0); Value m3_22460 = (!truthy(f2462(add(p_22453, Value(12.0)), signs_22378, half5_22458)) ? add(p_22453, Value(12.0)) : Value((!truthy(f2462(Value((num(p_22453) - 12.0)), signs_22378, half5_22458)) ? (num(p_22453) - 12.0) : 0.0)));
if (((!truthy(m3_22460) || less(Value((num(m3_22460) - half5_22458)), x_22333, 0)) || ({ Value t40724 = add(m3_22460, Value(half5_22458)); less(t40724, add(x_22333, w_22335), 1); }))) {
continue;
}
(void)({ const double t40733 = ({ double t40732 = ({ double t40730 = ({ Value t40727 = f2443(p_22453, x_22333, w_22335); Value t40728 = ({ const Value t40725[] = {Value((((num(add(x_22333, w_22335)) - num(m3_22460)) - half5_22458) / 5.0))}; call(G.clamp4_224, undefined, t40725, uint32_t(1)); }); Jmin(Jmin(num(t40727), num(t40728)), num(({ const Value t40726[] = {Value((((num(m3_22460) - half5_22458) - num(x_22333)) / 5.0))}; call(G.clamp4_224, undefined, t40726, uint32_t(1)); }))); }); (t40730 * (({ double t40729 = (i_22451 * D10_22340); less(Value(t40729), get(st4_22332, NM(77), SITE(26098)), 0); }) ? 0.5 : 1.0)); }); (t40732 * num(({ double t40731 = (num(m3_22460) - half5_22458); f2450(t40731, (ly2_22457 - 9.0), add(m3_22460, Value(half5_22458)), (ly2_22457 + 1.0), ax2_22365, ay2_22366); }))); }); set(c2_22329, NM(45), Value(t40733), SITE(26099)); t40733; });
if (less(get(c2_22329, NM(45), SITE(26100)), Value(0.01), 1)) {
(void)({ const Value t40734 = c2_22329; ({ const Value t40735[] = {say6_22456, m3_22460, Value(ly2_22457)}; invoke(t40734, NM(29), SITE(26101), t40735, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const double t40736 = 1.0; set(c2_22329, NM(45), Value(t40736), SITE(26102)); t40736; });
(void)({ const Value t40737 = get(G.C_30, NM(1533), SITE(26103)); set(c2_22329, NM(25), t40737, SITE(26104)); t40737; });
(void)({ const Value t40738 = c2_22329; invoke(t40738, NM(174), SITE(26105), nullptr, uint32_t(0)); });
(void)({ const Value t40739 = c2_22329; ({ const Value t40740[] = {ax2_22365, Value((ay2_22366 - 1.0))}; invoke(t40739, NM(181), SITE(26106), t40740, uint32_t(2)); }); });
(void)({ const Value t40741 = c2_22329; ({ const Value t40742[] = {Value((num(ax2_22365) - 4.0)), Value((ay2_22366 - 8.0))}; invoke(t40741, NM(180), SITE(26107), t40742, uint32_t(2)); }); });
(void)({ const Value t40743 = c2_22329; ({ const Value t40744[] = {add(ax2_22365, Value(4.0)), Value((ay2_22366 - 8.0))}; invoke(t40743, NM(180), SITE(26108), t40744, uint32_t(2)); }); });
(void)({ const Value t40745 = c2_22329; invoke(t40745, NM(176), SITE(26109), nullptr, uint32_t(0)); });
(void)({ const Value t40746 = c2_22329; invoke(t40746, NM(38), SITE(26110), nullptr, uint32_t(0)); });
return undefined;
}
// haze2 64773
Value f2504(Value q2_22690, Value mixc17_22668, Value L3_22666, Value K_22659, Value z_22671) { Globals& G = *now_; 
return ({ const Value t41411[] = {q2_22690, get(L3_22666, NM(289), SITE(26562)), Value(({ double t41415 = (num(({ const Value t41412 = K_22659; ({ const Value t41413[] = {z_22671}; invoke(t41412, NM(307), SITE(26563), t41413, uint32_t(1)); }); })) * 0.8); (t41415 + (0.1 * num(({ const Value t41414[] = {z_22671, Value(1500.0), Value(9000.0)}; call(G.ease_227, undefined, t41414, uint32_t(3)); })))); }))}; call(mixc17_22668, undefined, t41411, uint32_t(3)); });
}
// function 65074
Value w2539(const Call& c) { (void)c;   const Value c2_22901 = c.fn->held_()[0];  Value p_22926 = c[0]; Value i_22927 = c[1]; 
return ({ const Value t41798 = c2_22901; const Value t41799 = element(t41798, (truthy(i_22927) ? TX(106) : TX(107))); ({ const Value t41800[] = {element(p_22926, 0.0), element(p_22926, 1.0)}; call(t41799, t41798, t41800, uint32_t(2)); }); });
}
// mirror4 66555
Value f2572(Value K_23181, Value i0_23182, Value N8_23183, Value x02_23184, Value dx_23185, Value SP_23186, Value Y_23187, Value z_23188) { Globals& G = *now_; 
const Value t42376 = K_23181; needObject(t42376); Value c2_23189 = get(t42376, NM(154), SITE(27129)); Value css12_23190 = get(t42376, NM(248), SITE(27130)); Value L3_23191 = get(t42376, NM(186), SITE(27131)); double wet__23192 = ({ Value t42380 = ({ const Value t42377[] = {({ const Value t42379 = ({ const Value t42378 = get(get(K_23181, NM(145), SITE(27132)), NM(527), SITE(27133)); !t42378.none() ? t42378 : get(get(K_23181, NM(145), SITE(27134)), NM(508), SITE(27135)); }); !t42379.none() ? t42379 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_227, undefined, t42377, uint32_t(3)); }); (num(t42380) * (1.0 - num(get(K_23181, NM(347), SITE(27136))))); });
if ((wet__23192 < 0.02)) {
return undefined;
}
Value on13_23193 = ({ const Value t42381[] = {K_23181, TX(1947)}; call(G.share2_2145, undefined, t42381, uint32_t(2)); });
(void)({ const Value t42382[] = {N8_23183, Value(function(w2573, "", 1, {on13_23193, i0_23182, dx_23185}, 2)), Value(function(w2574, "", 2, {c2_23189, x02_23184, SP_23186, Y_23187, K_23181, css12_23190, L3_23191, z_23188, Value(wet__23192)}, 2))}; call(G.runs_2161, undefined, t42382, uint32_t(3)); });
return undefined;
}
// function 66641
Value w2581(const Call& c) { (void)c;   const Value d_23286 = c.fn->held_()[0];  Value i_23290 = c[0]; 
return Value(less(element(d_23286, i_23290), Value(0.03), 1));
}
// paintOn 67799
Value f2647(Value q2_23674, double al_23675, bool whole3_23665, Value css12_23643, Value c2_23642, Value x02_23637, double a3_23658, Value SP_23639, double b_23659, Value on13_23650, double X02_23661, double X12_23662) { Globals& G = *now_; if (missing(al_23675)) al_23675 = 1.0; 
if (whole3_23665) {
return ({ const Value t43458[] = {q2_23674, Value(al_23675)}; call(css12_23643, undefined, t43458, uint32_t(2)); });
}
Value g_23676 = ({ const Value t43459 = c2_23642; ({ const Value t43460[] = {add(x02_23637, Value((a3_23658 * num(SP_23639)))), Value(0.0), add(add(x02_23637, Value((b_23659 * num(SP_23639)))), Value(1.0)), Value(0.0)}; invoke(t43459, NM(280), SITE(27758), t43460, uint32_t(4)); }); });
{ double e_23677 = 0.0;
for (; (e_23677 <= 8.0); (e_23677 = (e_23677 + 1.0))) {
(void)({ const Value t43462 = g_23676; ({ const Value t43463[] = {Value((e_23677 / 8.0)), ({ const Value t43464[] = {q2_23674, Value((al_23675 * num(({ const Value t43465[] = {({ const Value t43466[] = {({ const Value t43467[] = {Value(X02_23661), Value(X12_23662), Value((e_23677 / 8.0))}; call(G.mix3_225, undefined, t43467, uint32_t(3)); })}; call(on13_23650, undefined, t43466, uint32_t(1)); })}; call(G.clamp4_224, undefined, t43465, uint32_t(1)); }))))}; call(css12_23643, undefined, t43464, uint32_t(2)); })}; invoke(t43462, NM(43), SITE(27759), t43463, uint32_t(2)); }); });
} }
return g_23676;
}
// f3 67852
Value f2650(double X_23703, Value sd_23648, Value n3_23633, Value w_23696) { Globals& G = *now_; 
return ({ Value t43472 = ({ const Value t43469[] = {sd_23648, ({ Value t43470 = add(Value(1730.0), n3_23633); add(t43470, Value(double(i32(num(w_23696)) | i32(0.0)))); }), Value((X_23703 / num(w_23696)))}; call(G.noise_229, undefined, t43469, uint32_t(3)); }); add(t43472, Value((0.4 * num(({ const Value t43471[] = {sd_23648, add(Value(1737.0), n3_23633), Value((X_23703 / (num(w_23696) * 0.37)))}; call(G.noise_229, undefined, t43471, uint32_t(3)); }))))); });
}
// fronts6 74162
Value f2738(Value K_24271) { Globals& G = *now_; 
const Value t44777 = K_24271; needObject(t44777); Value world_24272 = get(t44777, NM(144), SITE(28563)); Value right_24273 = get(t44777, NM(315), SITE(28564)); Value box10_24274 = get(t44777, NM(107), SITE(28565)); Value PX_24275 = get(t44777, NM(311), SITE(28566)); Value PY_24276 = get(t44777, NM(312), SITE(28567)); Value f3_24277 = get(t44777, NM(196), SITE(28568)); Value dz_24278 = get(t44777, NM(300), SITE(28569)); Value s2_24279 = get(t44777, NM(77), SITE(28570)); Value around_24280 = get(t44777, NM(212), SITE(28571)); Value clearOf_24281 = get(t44777, NM(320), SITE(28572)); double z_24282 = 60.0; double m3_24283 = (num(f3_24277) / num(add(Value(z_24282), dz_24278))); double G17_24284 = 13.0; double a2_24285 = std::floor(((num(s2_24279) - ((({ Value t44779 = ({ const Value t44778[] = {s2_24279, Value(z_24282)}; call(PX_24275, undefined, t44778, uint32_t(2)); }); (num(t44779) - num(get(box10_24274, NM(7), SITE(28573)))); }) + 70.0) / m3_24283)) / G17_24284)); double b_24286 = std::ceil((num(add(s2_24279, Value((((num(right_24273) - num(({ const Value t44780[] = {s2_24279, Value(z_24282)}; call(PX_24275, undefined, t44780, uint32_t(2)); }))) + 20.0) / m3_24283)))) / G17_24284)); Value mat5_24287 = ({ const Value t44781[] = {K_24271}; call(G.near5_2077, undefined, t44781, uint32_t(1)); }); Value ink_24288 = ({ const Value t44782 = K_24271; ({ const Value t44783[] = {get(K_24271, NM(48), SITE(28574)), Value(0.75)}; invoke(t44782, NM(248), SITE(28575), t44783, uint32_t(2)); }); });
(void)({ const double t44784 = 1.0; set(get(K_24271, NM(154), SITE(28576)), NM(177), Value(t44784), SITE(28577)); t44784; });
(void)({ const Value t44785 = ink_24288; set(get(K_24271, NM(154), SITE(28578)), NM(173), t44785, SITE(28579)); t44785; });
{ Box* i_24289 = box(Value(a2_24285));
for (bool t44786 = false;; t44786 = true) { if (t44786) { i_24289 = box(i_24289->v); (i_24289->v = Value((num(i_24289->v) + 1.0)));
 } if (!less(i_24289->v, Value(b_24286), 2)) break;
{
double X_24290 = (num(i_24289->v) * G17_24284); Value r_24291 = Value(function(w2739, "r", 1, {world_24272, Value(reinterpret_cast<uint64_t>(i_24289), 0)}, 2)); Value t_24292 = ({ const Value t44787[] = {K_24271, Value(X_24290)}; call(G.homeAt_338, undefined, t44787, uint32_t(2)); });
if (truthy(({ const bool t44791 = (!truthy(t_24292) || !truthy(({ const Value t44788[] = {Value((X_24290 + 6.0)), Value(22.0)}; call(clearOf_24281, undefined, t44788, uint32_t(2)); }))); t44791 ? Value(t44791) : ({ const Value t44789 = around_24280; ({ const Value t44790[] = {Value(function(w2740, "", 1, {Value(X_24290)}, 2))}; invoke(t44789, NM(55), SITE(28580), t44790, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_24293 = ({ const Value t44792[] = {K_24271, ({ const Value t44793[] = {Value(X_24290), Value(z_24282)}; call(PX_24275, undefined, t44793, uint32_t(2)); }), add(({ const Value t44794[] = {({ const Value t44795 = world_24272; ({ const Value t44796[] = {Value((X_24290 + 5.0))}; invoke(t44795, NM(40), SITE(28581), t44796, uint32_t(1)); }); }), Value(z_24282)}; call(PY_24276, undefined, t44794, uint32_t(2)); }), Value(2.0)), Value(m3_24283), ink_24288}; call(G.pen4_2079, undefined, t44792, uint32_t(5)); });
if (truthy(({ const double t44797 = double(i32(num(i_24289->v)) & i32(1.0)); !truthy(t44797) ? Value(t44797) : Value(less(f2739(Value(0.0), world_24272, i_24289), Value(0.68), 1)); }))) {
{
(void)({ Value t44800 = (less(f2739(Value(20.0), world_24272, i_24289), Value(0.5), 0) ? TX(2027) : TX(2028)); double t44801 = (7.0 + (2.0 * num(f2739(Value(21.0), world_24272, i_24289)))); Value t44802 = i_24289->v; Value t44803 = ({ 0.0; undefined; }); f2711(K_24271, t44800, Value((X_24290 + 6.0)), Value(z_24282), Value(t44801), t44802, mat5_24287, t44803, ({ const Value t44798 = P15_24293; ({ const Value t44799[] = {Value(0.0)}; invoke(t44798, NM(256), SITE(28582), t44799, uint32_t(1)); }); })); });
(void)({ const Value t44804[] = {K_24271, ({ const Value t44805[] = {K_24271, i_24289->v, Value((-2.0))}; call(G.day10_2333, undefined, t44805, uint32_t(3)); }), Value(function(w2741, "", 0, {K_24271, P15_24293, Value(X_24290), Value(z_24282), Value(reinterpret_cast<uint64_t>(i_24289), 0)}, 2))}; call(G.show_2335, undefined, t44804, uint32_t(3)); });
continue;
}
}
(void)f2729(K_24271, P15_24293, r_24291, mat5_24287, i_24289->v, Value(X_24290));
}
} }
return undefined;
}
Value w2738(const Call& c) { (void)c;  return Value(f2738(c[0])); }
// function 75886
Value w2829(const Call& c) { (void)c;     Value q2_25008 = c[0]; 
return ({ const Value t46209 = get(q2_25008, NM(1580), SITE(29485)); truthy(t46209) ? t46209 : Value(0.0); });
}
// cables 77834
Value f2883(Value K_25488) { Globals& G = *now_; 
const Value t47321 = K_25488; needObject(t47321); Value c2_25489 = get(t47321, NM(154), SITE(30108)); Value world_25490 = get(t47321, NM(144), SITE(30109)); Value s2_25491 = get(t47321, NM(77), SITE(30110)); Value box10_25492 = get(t47321, NM(107), SITE(30111)); Value right_25493 = get(t47321, NM(315), SITE(30112)); Value PX_25494 = get(t47321, NM(311), SITE(30113)); Value PY_25495 = get(t47321, NM(312), SITE(30114)); Value f3_25496 = get(t47321, NM(196), SITE(30115)); Value dz_25497 = get(t47321, NM(300), SITE(30116)); double z_25498 = 57.5; double m3_25499 = (num(f3_25496) / num(add(Value(z_25498), dz_25497))); double G17_25500 = 27.0; double a2_25501 = (std::floor(((num(s2_25491) - (({ Value t47323 = ({ const Value t47322[] = {s2_25491, Value(z_25498)}; call(PX_25494, undefined, t47322, uint32_t(2)); }); (num(t47323) - num(get(box10_25492, NM(7), SITE(30117)))); }) / m3_25499)) / G17_25500)) - 1.0); double b_25502 = (std::ceil((num(add(s2_25491, Value(((num(right_25493) - num(({ const Value t47324[] = {s2_25491, Value(z_25498)}; call(PX_25494, undefined, t47324, uint32_t(2)); }))) / m3_25499)))) / G17_25500)) + 1.0);
(void)({ const Value t47325 = c2_25489; invoke(t47325, NM(174), SITE(30118), nullptr, uint32_t(0)); });
{ double i_25505 = a2_25501;
for (; (i_25505 < b_25502); (i_25505 = (i_25505 + 1.0))) {
{
double X_25506 = (i_25505 * G17_25500); double X2_25507 = (X_25506 + G17_25500);
if ((!truthy(f2884(X_25506, K_25488)) || !truthy(f2884(X2_25507, K_25488)))) {
continue;
}
Value x_25508 = ({ const Value t47327[] = {Value(X_25506), Value(z_25498)}; call(PX_25494, undefined, t47327, uint32_t(2)); }); Value x2_25509 = ({ const Value t47328[] = {Value(X2_25507), Value(z_25498)}; call(PX_25494, undefined, t47328, uint32_t(2)); }); Value y_25510 = ({ const Value t47329[] = {({ const Value t47330 = world_25490; ({ const Value t47331[] = {Value(X_25506)}; invoke(t47330, NM(40), SITE(30119), t47331, uint32_t(1)); }); }), Value(z_25498)}; call(PY_25495, undefined, t47329, uint32_t(2)); }); Value y2_25511 = ({ const Value t47332[] = {({ const Value t47333 = world_25490; ({ const Value t47334[] = {Value(X2_25507)}; invoke(t47333, NM(40), SITE(30120), t47334, uint32_t(1)); }); }), Value(z_25498)}; call(PY_25495, undefined, t47332, uint32_t(2)); });
{ double e_25512 = 0.0;
for (; (e_25512 < 7.0); (e_25512 = (e_25512 + 1.0))) {
{
double h4_25513 = ((6.9 - (e_25512 * 0.2)) * m3_25499); double sag_25514 = ((1.0 + (1.6 * num(({ const Value t47336[] = {Value(i_25505), Value(e_25512)}; call(G.hash_228, undefined, t47336, uint32_t(2)); })))) * m3_25499);
(void)({ const Value t47337 = c2_25489; ({ const Value t47338[] = {x_25508, Value((num(y_25510) - h4_25513))}; invoke(t47337, NM(181), SITE(30121), t47338, uint32_t(2)); }); });
(void)({ const Value t47339 = c2_25489; ({ const Value t47340[] = {Value((num(add(x_25508, x2_25509)) / 2.0)), Value((((num(add(y_25510, y2_25511)) / 2.0) - h4_25513) + sag_25514)), x2_25509, Value((num(y2_25511) - h4_25513))}; invoke(t47339, NM(227), SITE(30122), t47340, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t47345 = ({ const Value t47341 = K_25488; ({ const Value t47342[] = {({ const Value t47343 = K_25488; ({ const Value t47344[] = {G.BLACK11_2419, get(get(K_25488, NM(186), SITE(30123)), NM(48), SITE(30124)), Value(0.16)}; invoke(t47343, NM(249), SITE(30125), t47344, uint32_t(3)); }); }), Value(0.75)}; invoke(t47341, NM(248), SITE(30126), t47342, uint32_t(2)); }); }); set(c2_25489, NM(173), t47345, SITE(30127)); t47345; });
(void)({ const double t47346 = 0.8; set(c2_25489, NM(177), Value(t47346), SITE(30128)); t47346; });
(void)({ const Value t47347 = c2_25489; invoke(t47347, NM(178), SITE(30129), nullptr, uint32_t(0)); });
(void)({ const Value t47348 = c2_25489; invoke(t47348, NM(174), SITE(30130), nullptr, uint32_t(0)); });
{ double i_25515 = a2_25501;
for (; (i_25515 <= b_25502); (i_25515 = (i_25515 + 1.0))) {
{
double X_25516 = (i_25515 * G17_25500);
if (!truthy(f2884(X_25516, K_25488))) {
continue;
}
Value x_25517 = ({ const Value t47350[] = {Value(X_25516), Value(z_25498)}; call(PX_25494, undefined, t47350, uint32_t(2)); }); Value y_25518 = ({ const Value t47351[] = {({ const Value t47352 = world_25490; ({ const Value t47353[] = {Value(X_25516)}; invoke(t47352, NM(40), SITE(30131), t47353, uint32_t(1)); }); }), Value(z_25498)}; call(PY_25495, undefined, t47351, uint32_t(2)); });
(void)({ const Value t47354 = c2_25489; ({ const Value t47355[] = {Value((num(x_25517) - (0.16 * m3_25499))), Value((num(y_25518) - (8.0 * m3_25499))), Value((0.32 * m3_25499)), Value((8.0 * m3_25499))}; invoke(t47354, NM(229), SITE(30132), t47355, uint32_t(4)); }); });
(void)({ const Value t47356 = c2_25489; ({ const Value t47357[] = {Value((num(x_25517) - (0.8 * m3_25499))), Value((num(y_25518) - (7.2 * m3_25499))), Value((1.6 * m3_25499)), Value((0.16 * m3_25499))}; invoke(t47356, NM(229), SITE(30133), t47357, uint32_t(4)); }); });
(void)({ const Value t47358 = c2_25489; ({ const Value t47359[] = {add(x_25517, Value((0.2 * m3_25499))), Value((num(y_25518) - (6.6 * m3_25499))), Value((0.5 * m3_25499)), Value((0.8 * m3_25499))}; invoke(t47358, NM(229), SITE(30134), t47359, uint32_t(4)); }); });
(void)({ const Value t47360 = c2_25489; ({ const Value t47361[] = {add(x_25517, Value((0.3 * m3_25499))), Value((num(y_25518) - (5.4 * m3_25499)))}; invoke(t47360, NM(181), SITE(30135), t47361, uint32_t(2)); }); });
(void)({ const Value t47362 = c2_25489; ({ const Value t47363[] = {Value((num(x_25517) - (0.1 * m3_25499))), Value((num(y_25518) - (5.4 * m3_25499))), Value((0.42 * m3_25499)), Value(0.0), Value(G.TAU40_2416)}; invoke(t47362, NM(190), SITE(30136), t47363, uint32_t(5)); }); });
}
} }
(void)({ const Value t47370 = ({ const Value t47364 = K_25488; ({ const Value t47365[] = {({ const Value t47366 = K_25488; ({ const Value t47367[] = {({ const Value t47368 = get(K_25488, NM(186), SITE(30137)); ({ const Value t47369[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t47368, NM(282), SITE(30138), t47369, uint32_t(1)); }); }), get(get(K_25488, NM(186), SITE(30139)), NM(78), SITE(30140)), Value(0.15)}; invoke(t47366, NM(249), SITE(30141), t47367, uint32_t(3)); }); })}; invoke(t47364, NM(248), SITE(30142), t47365, uint32_t(1)); }); }); set(c2_25489, NM(25), t47370, SITE(30143)); t47370; });
(void)({ const Value t47371 = c2_25489; invoke(t47371, NM(176), SITE(30144), nullptr, uint32_t(0)); });
(void)({ const Value t47374 = ({ const Value t47372 = K_25488; ({ const Value t47373[] = {get(K_25488, NM(48), SITE(30145)), Value(0.5)}; invoke(t47372, NM(248), SITE(30146), t47373, uint32_t(2)); }); }); set(c2_25489, NM(173), t47374, SITE(30147)); t47374; });
(void)({ const double t47375 = 0.8; set(c2_25489, NM(177), Value(t47375), SITE(30148)); t47375; });
(void)({ const Value t47376 = c2_25489; invoke(t47376, NM(178), SITE(30149), nullptr, uint32_t(0)); });
return undefined;
}
// function 89877
Value w3111(const Call& c) { (void)c;   const Value me_27598 = c.fn->held_()[0];  Value o2_27663 = c[0]; 
return Value(((less(get(o2_27663, NM(139), SITE(32864)), Value(0.0), 1) && ({ Value t52245 = get(o2_27663, NM(77), SITE(32865)); less(t52245, get(me_27598, NM(77), SITE(32866)), 0); })) && less(get(o2_27663, NM(182), SITE(32867)), Value(1.5), 0)));
}
// function 92078
Value w3202(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28215 = c.fn->held_()[0]; const Value Q4_28216 = c.fn->held_()[1]; const Value U2_28230 = c.fn->held_()[2]; const Value it_28310 = c.fn->held_()[3]; const double C6_28308 = num(c.fn->held_()[4]); const double z_28305 = num(c.fn->held_()[5]); const Value r_28302 = c.fn->held_()[6]; const Value i_28301 = c.fn->held_()[7];   
return f3130(K_28215, Q4_28216, U2_28230, it_28310, C6_28308, z_28305, r_28302, i_28301, G.KIOSK_2956);
}
// r 92570
Value f3267(double n3_28622, Value Q4_28602, double z_28615, Box* i_28618) { Globals& G = *now_; 
return ({ const Value t54352[] = {get(Q4_28602, NM(131), SITE(34158)), Value((7120.0 + n3_28622)), Value(z_28615), i_28618->v}; call(G.hash_228, undefined, t54352, uint32_t(4)); });
}
// heaven3 93433
Value f3358(Value E2_29226) { Globals& G = *now_; 
const Value t55683 = E2_29226; needObject(t55683); Value w_29227 = get(t55683, NM(144), SITE(35039)); Value s2_29228 = get(t55683, NM(77), SITE(35040)); Value c2_29229 = get(t55683, NM(154), SITE(35041)); Value L3_29230 = get(t55683, NM(186), SITE(35042)); Value box10_29231 = get(t55683, NM(107), SITE(35043)); Value right_29232 = get(t55683, NM(315), SITE(35044)); Value yh_29233 = get(t55683, NM(642), SITE(35045)); Value turn5_29234 = get(t55683, NM(380), SITE(35046)); Value f3_29235 = get(t55683, NM(196), SITE(35047)); Value time_29236 = get(t55683, NM(148), SITE(35048)); double view10_29237 = (num(({ const Value t55684 = w_29227; ({ const Value t55685[] = {s2_29228}; invoke(t55684, NM(427), SITE(35049), t55685, uint32_t(1)); }); })) - (M_PI / 2.0)); double big3_29238 = (num(f3_29235) / 444.0); double near13_29239 = M_PI;
if (less(get(L3_29230, NM(341), SITE(35050)), Value(0.02), 1)) {
{
Value el2_29245 = f3356(get(w_29227, NM(131), SITE(35051))); double px3_29246 = (truthy(get(get(E2_29226, NM(146), SITE(35054)), NM(15), SITE(35055))) ? Jmin((M_PI * 0.99), (((num(right_29232) - num(get(box10_29231, NM(7), SITE(35052)))) / 2.0) / num(f3_29235))) : std::atan((((num(right_29232) - num(get(box10_29231, NM(7), SITE(35053)))) / 2.0) / num(f3_29235)))); double top3_29247 = std::atan(((num(yh_29233) - num(get(box10_29231, NM(8), SITE(35056)))) / num(f3_29235)));
if (truthy(el2_29245)) {
{
double X02_29248 = ({ double t55686 = Jmod((Jmod(((view10_29237 - px3_29246) / G.TAU49_2977), 1.0) + 1.0), 1.0); (t55686 * G.NW_2991); }); double W9_29249 = ({ double t55687 = ((2.0 * px3_29246) / G.TAU49_2977); (t55687 * G.NW_2991); }); double y02_29250 = Jmax(0.0, ((0.5 - (top3_29247 / 2.2)) * G.NH_2992)); double y12_29251 = (0.5 * G.NH_2992); double one9_29252 = Jmin(W9_29249, (G.NW_2991 - X02_29248)); double cut3_29253 = ((one9_29252 / W9_29249) * (num(right_29232) - num(get(box10_29231, NM(7), SITE(35057)))));
(void)({ const double t55688 = (0.8 * num(get(L3_29230, NM(341), SITE(35058)))); set(c2_29229, NM(45), Value(t55688), SITE(35059)); t55688; });
(void)({ const Value t55689 = TX(332); set(c2_29229, NM(235), t55689, SITE(35060)); t55689; });
(void)({ const bool t55690 = true; set(c2_29229, NM(1183), Value(t55690), SITE(35061)); t55690; });
(void)({ const Value t55691 = c2_29229; ({ const Value t55692[] = {el2_29245, Value(X02_29248), Value(y02_29250), Value(one9_29252), Value((y12_29251 - y02_29250)), get(box10_29231, NM(7), SITE(35062)), get(box10_29231, NM(8), SITE(35063)), Value(cut3_29253), Value((num(yh_29233) - num(get(box10_29231, NM(8), SITE(35064)))))}; invoke(t55691, NM(46), SITE(35065), t55692, uint32_t(9)); }); });
if ((one9_29252 < (W9_29249 - 0.01))) {
(void)({ const Value t55693 = c2_29229; ({ const Value t55694[] = {el2_29245, Value(0.0), Value(y02_29250), Value((W9_29249 - one9_29252)), Value((y12_29251 - y02_29250)), add(get(box10_29231, NM(7), SITE(35066)), Value(cut3_29253)), get(box10_29231, NM(8), SITE(35067)), Value(((num(right_29232) - num(get(box10_29231, NM(7), SITE(35068)))) - cut3_29253)), Value((num(yh_29233) - num(get(box10_29231, NM(8), SITE(35069)))))}; invoke(t55693, NM(46), SITE(35070), t55694, uint32_t(9)); }); });
}
(void)({ const double t55695 = 1.0; set(c2_29229, NM(45), Value(t55695), SITE(35071)); t55695; });
(void)({ const Value t55696 = TX(101); set(c2_29229, NM(235), t55696, SITE(35072)); t55696; });
}
}
}
}
{
double sway2_29254 = ({ double t55699 = ({ double t55697 = ((num(get(get(E2_29226, NM(146), SITE(35073)), NM(147), SITE(35074))) / 24.0) / 27.3); (t55697 * G.TAU49_2977); }); (t55699 + (6.0 * num(({ const Value t55698[] = {get(w_29227, NM(131), SITE(35075)), Value(1.0)}; call(G.hash_228, undefined, t55698, uint32_t(2)); })))); }); double az_29255 = (f3359((near13_29239 + (0.06 * std::sin(sway2_29254))), MISSING, view10_29237) - 0.1); double el2_29256 = (0.245 + (0.035 * std::cos(sway2_29254))); Value p_29257 = ({ const Value t55700[] = {Value(az_29255), Value(el2_29256)}; call(turn5_29234, undefined, t55700, uint32_t(2)); }); double r_29258 = (19.0 * big3_29238);
if (truthy(p_29257)) {
{
Value sun_29259 = get(get(E2_29226, NM(336), SITE(35076)), NM(277), SITE(35077)); Value li_29260 = f3351(made(SHAPE(526), {made(SHAPE(527), {({ Obj* t55701 = object(2); copyInto(t55701, sun_29259); t55701->put(NM(342), Value((view10_29237 + (1.35 * std::atan((1.5 * ({ double t55704 = (num(get(sun_29259, NM(342), SITE(35078))) - view10_29237); (t55704 - ({ double t55703 = G.TAU49_2977; (t55703 * Jround(({ double t55702 = (num(get(sun_29259, NM(342), SITE(35079))) - view10_29237); (t55702 / G.TAU49_2977); }))); })); }))))))); Value{t55701}; })})}), az_29255, el2_29256, undefined);
(void)({ const double t55705 = Jmax(0.2, num(element(li_29260, 1.0))); put(li_29260, Value(1.0), Value(t55705)); t55705; });
(void)({ Value t55708 = glue({TX(2203), Value(Jround((r_29258 * 4.0))), TX(529), ({ const Value t55706 = element(li_29260, 0.0); ({ const Value t55707[] = {Value(2.0)}; invoke(t55706, NM(189), SITE(35080), t55707, uint32_t(1)); }); }), TX(529), element(li_29260, 1.0)}); Value t55709 = element(p_29257, 0.0); Value t55710 = element(p_29257, 1.0); f3350(E2_29226, t55708, t55709, t55710, (56.0 * big3_29238), (56.0 * big3_29238), 1.0, Value(function(w3360, "", 1, {Value(r_29258), li_29260}, 2))); });
}
}
}
Value C6_29241 = f3348(w_29227, s2_29228);
if (truthy(C6_29241)) {
{
double az_29263 = f3359((near13_29239 + ({ double t55711 = (less(f3361(2.0, C6_29241), Value(0.5), 0) ? (-1.0) : 1.0); (t55711 * (0.5 + (0.4 * num(f3361(3.0, C6_29241))))); })), MISSING, view10_29237); double el2_29264 = (0.26 + (0.1 * num(f3361(4.0, C6_29241)))); Value p_29265 = ({ const Value t55712[] = {Value(az_29263), Value(el2_29264)}; call(turn5_29234, undefined, t55712, uint32_t(2)); }); Value q2_29266 = ({ const Value t55713[] = {get(get(get(E2_29226, NM(336), SITE(35081)), NM(277), SITE(35082)), NM(342), SITE(35083)), get(get(get(E2_29226, NM(336), SITE(35084)), NM(277), SITE(35085)), NM(339), SITE(35086))}; call(turn5_29234, undefined, t55713, uint32_t(2)); }); const Value t55714 = listOf(f3351(E2_29226, az_29263, el2_29264, undefined)); Value a2_29267 = element(t55714, 0.0);
if (truthy(p_29265)) {
{
Value away3_29269 = (truthy(q2_29266) ? Value(({ double t55717 = ({ Value t55715 = element(p_29265, 1.0); (num(t55715) - num(element(q2_29266, 1.0))); }); std::atan2(t55717, ({ Value t55716 = element(p_29265, 0.0); (num(t55716) - num(element(q2_29266, 0.0))); })); })) : add(a2_29267, Value(M_PI)));
{
double x_29271 = std::cos(num(away3_29269)); double y_29272 = std::sin(num(away3_29269)); double low9_29273 = 0.42;
if ((y_29272 > low9_29273)) {
(void)(away3_29269 = Value((((x_29271 < 0.0) || ((x_29271 == 0.0) && less(f3361(7.0, C6_29241), Value(0.5), 0))) ? (M_PI - std::asin(low9_29273)) : std::asin(low9_29273))));
}
}
(void)({ const Value t55718 = c2_29229; invoke(t55718, NM(31), SITE(35087), nullptr, uint32_t(0)); });
(void)({ const Value t55719 = c2_29229; ({ const Value t55720[] = {element(p_29265, 0.0), element(p_29265, 1.0)}; invoke(t55719, NM(195), SITE(35088), t55720, uint32_t(2)); }); });
(void)({ const Value t55721 = c2_29229; ({ const Value t55722[] = {away3_29269}; invoke(t55721, NM(583), SITE(35089), t55722, uint32_t(1)); }); });
double W9_29270 = ((110.0 + (70.0 * num(f3361(5.0, C6_29241)))) * big3_29238);
(void)({ const Value t55724 = ({ const Value t55723[] = {Value(0.7), Value(1.0), get(L3_29230, NM(341), SITE(35090))}; call(G.mix3_225, undefined, t55723, uint32_t(3)); }); set(c2_29229, NM(45), t55724, SITE(35091)); t55724; });
if (less(f3361(6.0, C6_29241), Value(0.5), 0)) {
(void)({ const Value t55725 = c2_29229; ({ const Value t55726[] = {Value(1.0), Value((-1.0))}; invoke(t55725, NM(170), SITE(35092), t55726, uint32_t(2)); }); });
}
(void)f3354(c2_29229, W9_29270);
(void)({ const Value t55727 = c2_29229; invoke(t55727, NM(38), SITE(35093), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3362(E2_29226, view10_29237, turn5_29234, big3_29238);
return undefined;
}
Value w3358(const Call& c) { (void)c;  return Value(f3358(c[0])); }
// function 93457
Value w3360(const Call& c) { (void)c;   const double r_29258 = num(c.fn->held_()[0]); const Value li_29260 = c.fn->held_()[1];  Value g_29261 = c[0]; 
return f3353(g_29261, r_29258, li_29260);
}
// flash2 93598
Value f3366(Value K_29344) { Globals& G = *now_; 
const Value t55875 = K_29344; needObject(t55875); Value w_29345 = get(t55875, NM(144), SITE(35178)); Value time_29346 = get(t55875, NM(148), SITE(35179)); Value s2_29347 = get(t55875, NM(77), SITE(35180)); Value c2_29348 = get(t55875, NM(154), SITE(35181)); Value L3_29349 = get(t55875, NM(186), SITE(35182)); Value f3_29350 = get(t55875, NM(196), SITE(35183)); Value dz_29351 = get(t55875, NM(300), SITE(35184)); Value e_29352 = f3346(get(w_29345, NM(131), SITE(35185)), TX(2208), time_29346);
if (!truthy(e_29352)) {
return undefined;
}
Value m3_29353 = ({ const Value t55876 = G.kept6_2994; ({ const Value t55877[] = {w_29345}; invoke(t55876, NM(191), SITE(35186), t55877, uint32_t(1)); }); });
if (!truthy(m3_29353)) {
(void)({ const Value t55878 = G.kept6_2994; ({ const Value t55879[] = {w_29345, (m3_29353 = Value(object()))}; invoke(t55878, NM(194), SITE(35187), t55879, uint32_t(2)); }); });
}
if (({ Value t55883 = ({ Value t55881; t55881 = ({ const Value t55882 = get(m3_29353, NM(601), SITE(35188)); if (t55882.none()) goto L55880; get(t55882, NM(140), SITE(35189)); }); L55880: t55881; }); !equal(t55883, get(e_29352, NM(140), SITE(35190))); })) {
(void)({ Value t55887 = m3_29353; ({ const Value t55886 = made(SHAPE(528), {get(e_29352, NM(140), SITE(35191)), add(s2_29347, Value(((num(({ const Value t55884 = e_29352; ({ const Value t55885[] = {Value(4.0)}; invoke(t55884, NM(152), SITE(35192), t55885, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t55887, NM(601), t55886, SITE(35193)); t55886; }); });
}
Value X_29354 = get(get(m3_29353, NM(601), SITE(35194)), NM(108), SITE(35195)); double z_29355 = 3300.0; Value x_29356 = ({ const Value t55888 = K_29344; ({ const Value t55889[] = {X_29354, Value(z_29355)}; invoke(t55888, NM(311), SITE(35196), t55889, uint32_t(2)); }); }); Value y_29357 = ({ const Value t55890 = K_29344; ({ const Value t55891[] = {({ const Value t55892 = get(K_29344, NM(78), SITE(35197)); ({ const Value t55893[] = {X_29354, Value(z_29355)}; invoke(t55892, NM(53), SITE(35198), t55893, uint32_t(2)); }); }), Value(z_29355)}; invoke(t55890, NM(312), SITE(35199), t55891, uint32_t(2)); }); }); double k_29358 = (num(f3_29350) / num(add(Value(z_29355), dz_29351))); Value t_29359 = get(e_29352, NM(147), SITE(35200));
if ((std::fabs((num(X_29354) - num(s2_29347))) > 5000.0)) {
return undefined;
}
if (less(t_29359, Value(0.5), 0)) {
{
double a2_29363 = (less(t_29359, Value(0.06), 0) ? (num(t_29359) / 0.06) : std::exp(((-(num(t_29359) - 0.06)) * 8.0)));
(void)({ const Value t55894[] = {c2_29348, x_29356, Value((num(y_29357) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_29363)}; call(G.lamp6_2996, undefined, t55894, uint32_t(6)); });
(void)({ const Value t55895[] = {c2_29348, x_29356, Value((num(y_29357) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_29363)}; call(G.dot_2997, undefined, t55895, uint32_t(6)); });
}
}
Value col_29360 = ({ const Value t55896[] = {({ const Value t55897 = L3_29349; ({ const Value t55898[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t55897, NM(282), SITE(35201), t55898, uint32_t(1)); }); }), get(L3_29349, NM(78), SITE(35202)), Value(0.1)}; call(G.mixc2_1814, undefined, t55896, uint32_t(3)); }); double V4_29361 = (34.0 + (16.0 * num(({ const Value t55899 = e_29352; ({ const Value t55900[] = {Value(5.0)}; invoke(t55899, NM(152), SITE(35203), t55900, uint32_t(1)); }); })))); double g_29362 = 1.62;
{ Box* i_29364 = box(Value(0.0));
for (bool t55901 = false;; t55901 = true) { if (t55901) { i_29364 = box(i_29364->v); (i_29364->v = Value((num(i_29364->v) + 1.0)));
 } if (!less(i_29364->v, Value(60.0), 0)) break;
{
double v_29366 = (V4_29361 * (0.35 + (0.65 * num(f3367(1.0, w_29345, e_29352, i_29364))))); double a2_29367 = (0.72 + (0.24 * (num(f3367(2.0, w_29345, e_29352, i_29364)) - 0.5))); double d_29368 = (truthy(double(i32(num(i_29364->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_29369 = ({ double t55902 = ((v_29366 * std::sin(a2_29367)) * num(t_29359)); (t55902 - (((g_29362 / 2.0) * num(t_29359)) * num(t_29359))); });
if ((h4_29369 < 0.0)) {
continue;
}
double o_29370 = ({ double t55903 = (((v_29366 * std::cos(a2_29367)) * num(t_29359)) * d_29368); (t55903 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3367(3.0, w_29345, e_29352, i_29364)), 2.0)))))); });
(void)({ const Value t55905 = ({ const Value t55904[] = {col_29360, Value((0.5 * (1.0 - ((0.5 * num(t_29359)) / 60.0))))}; call(G.css2_1813, undefined, t55904, uint32_t(2)); }); set(c2_29348, NM(25), t55905, SITE(35204)); t55905; });
double q2_29371 = (1.1 + (num(t_29359) * 0.03));
(void)({ const Value t55906 = c2_29348; ({ const Value t55907[] = {Value((num(add(x_29356, Value((o_29370 * k_29358)))) - (q2_29371 / 2.0))), Value(((num(y_29357) - (h4_29369 * k_29358)) - (q2_29371 / 2.0))), Value(q2_29371), Value(q2_29371)}; invoke(t55906, NM(44), SITE(35205), t55907, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 97439
Value w3524(const Call& c) { Globals& G = *now_; (void)c;   const Value world_30564 = c.fn->held_()[0]; const double Z6_30559 = num(c.fn->held_()[1]); const Value i_30586 = c.fn->held_()[2];  Value n3_30592 = c[0]; 
return ({ const Value t58560[] = {get(world_30564, NM(131), SITE(36794)), add(add(Value(4000.0), n3_30592), Value(Z6_30559)), i_30586}; call(G.hash_228, undefined, t58560, uint32_t(3)); });
}
// put7 97575
Value f3527(Value a2_30609, Value b_30610, Value t_30611, double L0_30603, double nb_30604, Value hide_30605) { Globals& G = *now_; 
{ double q2_30612 = Jmax(0.0, std::ceil(({ double t58650 = (num(a2_30609) - L0_30603); (t58650 / G.BIN2_3230); })));
for (; ({ double t58652 = q2_30612; (t58652 <= Jmin((nb_30604 - 1.0), (std::floor(({ double t58651 = (num(b_30610) - L0_30603); (t58651 / G.BIN2_3230); })) - 1.0))); }); (q2_30612 = (q2_30612 + 1.0))) {
if (less(t_30611, element(hide_30605, q2_30612), 0)) {
(void)({ const Value t58653 = t_30611; put(hide_30605, Value(q2_30612), t58653); t58653; });
}
} }
return undefined;
}
// function 103598
Value w3762(const Call& c) { (void)c;     Value q2_32407 = c[0]; 
return Value((truthy(get(q2_32407, NM(1579), SITE(39121))) ? 1.0 : 0.0));
}
// foot8 103766
Value f3793(Value a2_32650, double b_32651, Box* y02_32628, Value sc_32589, Value out10_32591, Value q2_32614, Value v_32626, Value side7_32605, double X_32610) { 
return f3792(a2_32650, b_32651, Value(Jmin((-0.3), (({ Value t63639 = f3791(a2_32650, Value(b_32651), sc_32589, out10_32591, q2_32614, v_32626, side7_32605, X_32610); (num(t63639) - num(y02_32628->v)); }) - 0.8))), q2_32614, v_32626, side7_32605, y02_32628, out10_32591);
}
// function 104037
Value w3827(const Call& c) { (void)c;     Value q2_33036 = c[0]; 
return Value(equal(element(q2_33036, 0.0), TX(114)));
}
// step4 104342
double f3878(double q2_33420, Value N8_33369, Value LG_33361, Value X_33377, Value col_33362, Box* j_33383, Value h4_33387) { 
return ((((q2_33420 >= 0.0) && less(Value(q2_33420), N8_33369, 0)) && (std::fabs((num(get(element(LG_33361, q2_33420), NM(77), SITE(40164))) - num(X_33377))) < 1.0)) ? f3877(get(({ Value t65020 = element(col_33362, q2_33420); element(t65020, j_33383->v); }), NM(197), SITE(40163)), h4_33387, 0.0) : 0.0);
}
// function 106044
Value w4043(const Call& c) { (void)c;     Value u_34456 = c[0]; 
return u_34456;
}
// tone3 106281
Value w4062(const Call& c) { (void)c;     Value q2_34653 = c[0]; 
return q2_34653;
}
// frameOf 106510
double f4078(Value time_34785, Value die2_34786, Value cheer_34787) { 
double t_34788 = ({ double t67025 = (num(time_34785) * (0.45 + (0.5 * num(die2_34786)))); (t67025 + (num(die2_34786) * 37.0)); }); double k_34789 = std::floor(t_34788); double r_34790 = Jmod(std::fabs((std::sin(((k_34789 * 12.9898) + (num(die2_34786) * 78.233))) * 43758.5453)), 1.0);
if ((r_34790 > (0.1 + (0.86 * num(cheer_34787))))) {
return 0.0;
}
double q2_34791 = Jmod((r_34790 * 7.3), 1.0);
return ((q2_34791 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t67026 = (num(time_34785) * (3.2 + (2.2 * num(die2_34786)))); (t67026 + (num(die2_34786) * 9.0)); })), 2.0)));
}
// look 108762
Value w4132(const Call& c) { Globals& G = *now_; (void)c;   const Value w_35123 = c.fn->held_()[0];   
return made(SHAPE(621), {({ const Value t67645 = get(({ const Value t67644[] = {w_35123}; call(G.siteOf_3592, undefined, t67644, uint32_t(1)); }), NM(306), SITE(41634)); truthy(t67645) ? t67645 : listed({Value(102.0), Value(103.0), Value(105.0)}); })});
}
// way3 108844
Value f4150(double i_35238, double k_35239, Value X_35229) { 
Value a2_35240 = element(X_35229, i_35238); Value b_35241 = element(X_35229, k_35239);
if ((!truthy(a2_35240) || !truthy(b_35241))) {
return null;
}
double x_35242 = ({ Value t67772 = element(b_35241, 0.0); (num(t67772) - num(element(a2_35240, 0.0))); }); double z_35243 = ({ Value t67773 = element(b_35241, 2.0); (num(t67773) - num(element(a2_35240, 2.0))); }); double d_35244 = ({ const double t67774 = Jhypot(x_35242, z_35243); truthy(t67774) ? t67774 : 1.0; });
return listed({Value(((-z_35243) / d_35244)), Value((x_35242 / d_35244))});
}
// function 111017
Value w4202(const Call& c) { (void)c;   const Value base10_35730 = c.fn->held_()[0];  Value s2_35734 = c[0]; 
return Value(!truthy(({ const Value t68778 = base10_35730; ({ const Value t68779[] = {s2_35734}; invoke(t68778, NM(57), SITE(42427), t68779, uint32_t(1)); }); })));
}
// function 111406
Value w4237(const Call& c) { (void)c;     Value a2_35914 = c[0]; Value b_35915 = c[1]; 
return Value((num(a2_35914) - num(b_35915)));
}
// function 111616
Value w4293(const Call& c) { (void)c;   Box* B13_35879 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_36205 = c[0]; Value y_36206 = c[1]; Value b2_36207 = c[2]; 
return listed({Value((num(b2_36207) - num(B13_35879->v))), Value((num(y_36206) * 1.3))});
}
// function 111711
Value w4318(const Call& c) { (void)c;   const Value p_36299 = c.fn->held_()[0];  const Value t69771 = listOf(c[0]); Value q2_36300 = element(t69771, 0.0); Value close3_36301 = element(t69771, 2.0); 
return ({ const Value t69773 = ({ const Value t69772 = close3_36301; !truthy(t69772) ? t69772 : get(q2_36300, NM(1241), SITE(43345)); }); !truthy(t69773) ? t69773 : Value((f4313(p_36299, q2_36300) < 0.7)); });
}
// function 111970
Value w4340(const Call& c) { (void)c;   Box* phi_36473 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back5_36498 = truthy(c.fn->held_()[1]);  Value s2_36500 = c[0]; 
return Value(({ double t70082 = ({ double t70079 = ({ double t70078 = std::fabs(num(get(s2_36500, NM(237), SITE(43584)))); Jmax(t70078, std::fabs(num(get(s2_36500, NM(238), SITE(43585))))); }); (t70079 * std::sin(num(phi_36473->v))); }); (t70082 + ({ Value t70081 = (back5_36498 ? ({ Value t70080 = get(s2_36500, NM(121), SITE(43586)); add(t70080, get(s2_36500, NM(887), SITE(43587))); }) : Value((-num(get(s2_36500, NM(121), SITE(43588)))))); (num(t70081) * std::cos(num(phi_36473->v))); })); }));
}
// lamps 112247
double f4384(Value x_36743, double X_36744, Value Y_36745, Value H6_36746, Value q2_36747) { Globals& G = *now_; 
double W9_36748 = Jround((num(H6_36746) * 0.37)); double s2_36749 = (num(H6_36746) / 7.3); double r_36750 = (s2_36749 * 0.36); Value a2_36751 = ({ const Value t70333 = get(q2_36747, NM(602), SITE(43821)); truthy(t70333) ? t70333 : Value(0.0); }); double cx_36753 = (X_36744 + (W9_36748 / 2.0)); double d_36754 = (W9_36748 * 0.235); Value on13_36755 = TX(2467); Value M7_36756 = get(q2_36747, NM(1778), SITE(43822)); Value T5_36757 = get(q2_36747, NM(1779), SITE(43823));
(void)({ const Value t70334 = TX(2468); set(x_36743, NM(25), t70334, SITE(43824)); t70334; });
(void)({ const Value t70335 = TX(2469); set(x_36743, NM(173), t70335, SITE(43825)); t70335; });
(void)({ const double t70336 = 1.0; set(x_36743, NM(177), Value(t70336), SITE(43826)); t70336; });
(void)({ const Value t70337 = x_36743; invoke(t70337, NM(174), SITE(43827), nullptr, uint32_t(0)); });
(void)({ const Value t70338 = x_36743; ({ const Value t70339[] = {Value((X_36744 + 0.5)), add(Y_36745, Value(0.5)), Value(W9_36748), H6_36746, Value(5.0)}; invoke(t70338, NM(1532), SITE(43828), t70339, uint32_t(5)); }); });
(void)({ const Value t70340 = x_36743; invoke(t70340, NM(176), SITE(43829), nullptr, uint32_t(0)); });
(void)({ const Value t70341 = x_36743; invoke(t70341, NM(178), SITE(43830), nullptr, uint32_t(0)); });
(void)({ const Value t70342 = TX(2470); set(x_36743, NM(25), t70342, SITE(43831)); t70342; });
(void)({ const Value t70343 = x_36743; ({ const Value t70344[] = {Value((cx_36753 - 0.5)), add(Y_36745, Value(6.0)), Value(1.0), Value((num(H6_36746) - 12.0))}; invoke(t70343, NM(44), SITE(43832), t70344, uint32_t(4)); }); });

for (Walk t70345(listed({listed({Value((-d_36754)), T5_36757}), listed({Value(d_36754), M7_36756})})); t70345.next();) { const Value t70346 = listOf(t70345.now()); Value e_36766 = element(t70346, 0.0); Value l_36767 = element(t70346, 1.0);
{
(void)({ Value t70350 = add(Value(cx_36753), e_36766); Value t70351 = f4385(Value(0.0), Y_36745, s2_36749); f4386(t70350, t70351, Value(!!truthy(({ Value t70348; t70348 = ({ const Value t70349 = l_36767; if (t70349.none()) goto L70347; get(t70349, NM(1780), SITE(43833)); }); L70347: t70348; }))), on13_36755, 0.86, x_36743, r_36750); });
(void)({ Value t70355 = add(Value(cx_36753), e_36766); Value t70356 = f4385(Value(1.0), Y_36745, s2_36749); f4386(t70355, t70356, Value(!!truthy(({ Value t70353; t70353 = ({ const Value t70354 = l_36767; if (t70354.none()) goto L70352; get(t70354, NM(1518), SITE(43834)); }); L70352: t70353; }))), on13_36755, 0.86, x_36743, r_36750); });
{ double i_36768 = 0.0;
for (; (i_36768 < 3.0); (i_36768 = (i_36768 + 1.0))) {
(void)({ Value t70360 = add(Value(cx_36753), e_36766); Value t70361 = f4385(Value((i_36768 + 2.0)), Y_36745, s2_36749); Value t70362 = ({ const Value t70359 = ({ const bool t70358 = less(e_36766, Value(0.0), 1); t70358 ? Value(t70358) : T5_36757; }); !truthy(t70359) ? t70359 : Value((truthy(get(q2_36747, NM(1781), SITE(43835))) ? equal(a2_36751, Value(3.0)) : equal(a2_36751, Value((i_36768 + 1.0))))); }); f4386(t70360, t70361, t70362, get(G.C_30, NM(36), SITE(43836)), MISSING, x_36743, r_36750); });
} }
(void)({ Value t70363 = add(Value(cx_36753), e_36766); Value t70364 = f4385(Value(5.0), Y_36745, s2_36749); f4386(t70363, t70364, Value((less(a2_36751, Value(4.0), 3) && (less(e_36766, Value(0.0), 0) ? !!truthy(T5_36757) : !truthy(get(M7_36756, NM(499), SITE(43837)))))), TX(2471), MISSING, x_36743, r_36750); });
(void)({ Value t70368 = add(Value(cx_36753), e_36766); Value t70369 = f4385(Value(6.0), Y_36745, s2_36749); bool t70370 = !!truthy(({ Value t70366; t70366 = ({ const Value t70367 = l_36767; if (t70367.none()) goto L70365; get(t70367, NM(499), SITE(43838)); }); L70365: t70366; })); f4386(t70368, t70369, Value(t70370), get(G.C_30, NM(1126), SITE(43839)), MISSING, x_36743, r_36750); });
}
}
if (truthy(get(q2_36747, NM(403), SITE(43840)))) {
{
(void)({ const Value t70371 = TX(9); set(x_36743, NM(28), t70371, SITE(43841)); t70371; });
(void)({ const Value t70372 = TX(2472); set(x_36743, NM(1782), t70372, SITE(43842)); t70372; });

(void)({ const Value t70374 = ({ const Value t70373[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t70373, uint32_t(2)); }); set(x_36743, NM(24), t70374, SITE(43843)); t70374; });
(void)f4387(0.0, 2.0, get(({ const Value t70375 = x_36743; ({ const Value t70376[] = {TX(2473)}; invoke(t70375, NM(26), SITE(43844), t70376, uint32_t(1)); }); }), NM(27), SITE(43845)), x_36743, X_36744, s2_36749, Y_36745);
if (truthy(get(M7_36756, NM(499), SITE(43846)))) {
(void)f4387(6.0, 1.0, get(({ const Value t70377 = x_36743; ({ const Value t70378[] = {TX(2474)}; invoke(t70377, NM(26), SITE(43847), t70378, uint32_t(1)); }); }), NM(27), SITE(43848)), x_36743, X_36744, s2_36749, Y_36745);
}
for (Walk t70379(({ Arr* t70381 = array(3); t70381->push(listed({Value(0.0), TX(2473), get(M7_36756, NM(1780), SITE(43849))})); t70381->push(listed({Value(1.0), TX(2475), get(M7_36756, NM(1518), SITE(43850))})); spread(t70381, (truthy(get(M7_36756, NM(499), SITE(43851))) ? listed({listed({Value(6.0), TX(2474), Value(1.0)})}) : Value(array()))); Value{t70381}; })); t70379.next();) { const Value t70380 = listOf(t70379.now()); Value i_36773 = element(t70380, 0.0); Value s22_36774 = element(t70380, 1.0); Value lit7_36775 = element(t70380, 2.0);
{
(void)({ const Value t70383 = ({ const Value t70382[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t70382, uint32_t(2)); }); set(x_36743, NM(24), t70383, SITE(43852)); t70383; });
(void)({ const double t70384 = 3.0; set(x_36743, NM(177), Value(t70384), SITE(43853)); t70384; });
(void)({ const Value t70385 = TX(86); set(x_36743, NM(171), t70385, SITE(43854)); t70385; });
(void)({ const Value t70386 = TX(2476); set(x_36743, NM(173), t70386, SITE(43855)); t70386; });
(void)({ const Value t70387 = x_36743; ({ const Value t70388[] = {s22_36774, Value((X_36744 - 7.0)), f4385(i_36773, Y_36745, s2_36749)}; invoke(t70387, NM(1783), SITE(43856), t70388, uint32_t(3)); }); });
(void)({ const Value t70389 = (equal(i_36773, Value(6.0)) ? get(G.C_30, NM(1126), SITE(43857)) : (truthy(lit7_36775) ? TX(2467) : get(G.C_30, NM(882), SITE(43858)))); set(x_36743, NM(25), t70389, SITE(43859)); t70389; });
(void)({ const Value t70390 = x_36743; ({ const Value t70391[] = {s22_36774, Value((X_36744 - 7.0)), f4385(i_36773, Y_36745, s2_36749)}; invoke(t70390, NM(29), SITE(43860), t70391, uint32_t(3)); }); });
}
}
(void)({ const Value t70392 = TX(12); set(x_36743, NM(28), t70392, SITE(43861)); t70392; });
(void)({ const Value t70393 = TX(2477); set(x_36743, NM(1782), t70393, SITE(43862)); t70393; });
}
}
return W9_36748;
}
// function 112388
Value w4393(const Call& c) { (void)c;   const Value c2_36790 = c.fn->held_()[0];  Value q2_36806 = c[0]; Value i_36807 = c[1]; 
return ({ const Value t70570 = c2_36790; const Value t70571 = element(t70570, (truthy(i_36807) ? TX(106) : TX(107))); ({ const Value t70572[] = {element(q2_36806, 0.0), element(q2_36806, 1.0)}; call(t70571, t70570, t70572, uint32_t(2)); }); });
}
// P15 116909
Value f4603(Value y_38104, Value trim__38090, Value two8_38075, Value body__38089) { 
return (truthy(({ const Value t72864 = trim__38090; !truthy(t72864) ? t72864 : Value(less(y_38104, two8_38075, 1)); })) ? trim__38090 : body__38089);
}
// function 117362
Value w4680(const Call& c) { (void)c;   const Value wide0_38434 = c.fn->held_()[0];  Value __38513 = c[0]; Value i_38514 = c[1]; 
double r_38515 = Jmin(Jmin(9.0, num(i_38514)), ((num(lengthOf(wide0_38434, SITE(46038))) - 1.0) - num(i_38514)));
Value s2_38516 = Value(0.0);
{ double e_38517 = (-r_38515);
for (; (e_38517 <= r_38515); (e_38517 = (e_38517 + 1.0))) {
(void)(s2_38516 = ({ Value t74006 = s2_38516; add(t74006, element(wide0_38434, add(i_38514, Value(e_38517)))); }));
} }
return Value((num(s2_38516) / ((2.0 * r_38515) + 1.0)));
}
// function 120322
Value w4863(const Call& c) { (void)c;     Value v_39532 = c[0]; 
return Value((num(v_39532) * 0.7));
}
// function 156282
Value w5089(const Call& c) { (void)c;   Box* FAULTS2_41051 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_41144 = c[0]; 
return Value(!equal(get(element(FAULTS2_41051->v, get(x_41144, NM(196), SITE(48581))), NM(1828), SITE(48582)), TX(55)));
}
// function 156646
Value w5114(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41218 = c.fn->held_()[0]; const Value s2_41217 = c.fn->held_()[1];  Value k2_41225 = c[0]; 
return ({ const bool t78641 = ({ Value t78640 = get(element(G.KITS_94, k2_41225), NM(6), SITE(48889)); equal(t78640, get(c2_41218, NM(135), SITE(48890))); }); !t78641 ? Value(t78641) : element(f5141(s2_41217), k2_41225); });
}
// short 157848
Value w5245(const Call& c) { (void)c;     Value s2_41603 = c[0]; 
return Value(!truthy(({ Value t79576; t79576 = ({ const Value t79577 = get(s2_41603, NM(2039), SITE(49815)); if (t79577.none()) goto L79575; get(t79577, NM(48), SITE(49816)); }); L79575: t79576; })));
}
// pace4 158207
double f5266(Value car3_41671, Value dist_41672, Value extra2_41673) { Globals& G = *now_; if (missing(dist_41672)) dist_41672 = Value(2.0); if (missing(extra2_41673)) extra2_41673 = Value(object()); 
Value t_41674 = ({ Value t79819 = G.T4_4933; element(t79819, get(car3_41671, NM(135), SITE(50017))); });
if (!truthy(t_41674)) {
return 0.0;
}
Value c2_41675 = ({ Value t79820 = G.CARS4_4928; element(t79820, get(car3_41671, NM(135), SITE(50018))); }); Value own9_41676 = ({ Value t79825 = G.TYRES2_4947; element(t79825, ({ const Value t79824 = ({ Value t79822; t79822 = ({ const Value t79823 = c2_41675; if (t79823.none()) goto L79821; get(t79823, NM(119), SITE(50019)); }); L79821: t79822; }); truthy(t79824) ? t79824 : TX(3072); })); }); Value ty_41677 = ({ Value t79834 = G.TYRES2_4947; element(t79834, ({ const Value t79833 = ({ const Value t79832 = ({ Value t79827; t79827 = ({ const Value t79828 = get(car3_41671, NM(1742), SITE(50020)); if (t79828.none()) goto L79826; get(t79828, NM(56), SITE(50021)); }); L79826: t79827; }); truthy(t79832) ? t79832 : ({ Value t79830; t79830 = ({ const Value t79831 = c2_41675; if (t79831.none()) goto L79829; get(t79831, NM(119), SITE(50022)); }); L79829: t79830; }); }); truthy(t79833) ? t79833 : TX(3072); })); }); Value left_41678 = ({ const Value t79838 = ({ Value t79836; t79836 = ({ const Value t79837 = get(car3_41671, NM(1742), SITE(50023)); if (t79837.none()) goto L79835; get(t79837, NM(12), SITE(50024)); }); L79835: t79836; }); !t79838.none() ? t79838 : Value(100.0); });
double k_41679 = ({ Value t79839 = get(ty_41677, NM(2107), SITE(50025)); (num(t79839) / num(get(own9_41676, NM(2107), SITE(50026)))); });
(void)(k_41679 = ({ double t79842 = k_41679; (t79842 * ({ double t79841 = (1.0 + (0.02 * (1.0 - (num(({ const Value t79840 = get(car3_41671, NM(1893), SITE(50027)); !t79840.none() ? t79840 : Value(100.0); })) / 100.0)))); (t79841 + (less(left_41678, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t79843(({ const Value t79844 = get(car3_41671, NM(1968), SITE(50028)); truthy(t79844) ? t79844 : Value(array()); })); t79843.next();) { Value x_41682 = t79843.now();
(void)(k_41679 = ({ double t79848 = k_41679; (t79848 * ({ Value t79847 = get(({ Value t79845 = G.FAULTS_4950; element(t79845, get(x_41682, NM(196), SITE(50029))); }), NM(500), SITE(50030)); Jpow(num(t79847), num(({ const Value t79846 = get(x_41682, NM(251), SITE(50031)); !t79846.none() ? t79846 : Value(1.0); }))); })); }));
}
(void)(k_41679 = ({ double t79851 = k_41679; (t79851 * (1.0 - ({ double t79850 = G.TRIM2_5052; (t79850 * num(({ const Value t79849 = get(car3_41671, NM(1086), SITE(50032)); truthy(t79849) ? t79849 : Value(0.0); }))); }))); }));
Value nos_41680 = ({ const Value t79856 = ({ const Value t79855 = get(extra2_41673, NM(2106), SITE(50033)); !t79855.none() ? t79855 : ({ Value t79853; t79853 = ({ const Value t79854 = get(car3_41671, NM(194), SITE(50034)); if (t79854.none()) goto L79852; get(t79854, NM(2106), SITE(50035)); }); L79852: t79853; }); }); !t79856.none() ? t79856 : Value(0.0); }); Value boost_41681 = ({ const Value t79861 = ({ const Value t79860 = get(extra2_41673, NM(1970), SITE(50036)); !t79860.none() ? t79860 : ({ Value t79858; t79858 = ({ const Value t79859 = get(car3_41671, NM(194), SITE(50037)); if (t79859.none()) goto L79857; get(t79859, NM(1970), SITE(50038)); }); L79857: t79858; }); }); !t79861.none() ? t79861 : Value(1.0); });
(void)(k_41679 = ({ double t79862 = k_41679; (t79862 * Jpow((1.0 + (0.62 * num(nos_41680))), ((-1.0) / 3.0))); }));
if (!equal(get(t_41674, NM(2076), SITE(50039)), TX(927))) {
(void)(k_41679 = (k_41679 * Jpow(num(boost_41681), (-0.13))));
}
if (truthy(({ const Value t79864 = ({ const Value t79863 = get(car3_41671, NM(1978), SITE(50040)); !truthy(t79863) ? t79863 : Value(!equal(get(car3_41671, NM(1978), SITE(50041)), Value(1.0))); }); !truthy(t79864) ? t79864 : c2_41675; }))) {
(void)(k_41679 = ({ double t79867 = k_41679; (t79867 * (1.0 + ({ Value t79866 = (({ Value t79865 = get(car3_41671, NM(1978), SITE(50044)); equal(t79865, get(c2_41675, NM(1978), SITE(50045))); }) ? Value((-num(get(c2_41675, NM(657), SITE(50042))))) : add(get(c2_41675, NM(657), SITE(50043)), Value(0.06))); (num(t79866) / num(element(get(t_41674, NM(1914), SITE(50046)), 2.0))); }))); }));
}
(void)(k_41679 = ({ double t79873 = k_41679; (t79873 * ({ Value t79872 = ({ const Value t79868[] = {car3_41671}; call(G.mixPace_5012, undefined, t79868, uint32_t(1)); }); (num(t79872) * (truthy(({ Value t79870; t79870 = ({ const Value t79871 = get(car3_41671, NM(560), SITE(50047)); if (t79871.none()) goto L79869; get(t79871, NM(314), SITE(50048)); }); L79869: t79870; })) ? 0.994 : 1.0)); })); }));
return ({ Value t79874 = element(get(t_41674, NM(1914), SITE(50049)), dist_41672); (num(t79874) * k_41679); });
}
// function 158434
Value w5286(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_41756 = c.fn->held_()[0];  Value i2_41765 = c[0]; 
return Value((((equal(get(element(G.CARS4_4928, i2_41765), NM(56), SITE(50172)), TX(2570)) && less(get(element(G.CARS4_4928, i2_41765), NM(2071), SITE(50173)), Value(15000.0), 1)) && ({ Value t80058 = get(element(G.CARS4_4928, i2_41765), NM(2003), SITE(50174)); less(t80058, add(({ const Value t80057[] = {s2_41756}; call(G.tier_5087, undefined, t80057, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t80059 = get(s2_41756, NM(1417), SITE(50175)); ({ const Value t80060[] = {Value(function(w5287, "", 1, {i2_41765}, 2))}; invoke(t80059, NM(55), SITE(50176), t80060, uint32_t(1)); }); }))));
}
// function 158875
Value w5352(const Call& c) { (void)c;   const Value what_41975 = c.fn->held_()[0];  Value x_41988 = c[0]; 
return Value(!equal(get(x_41988, NM(196), SITE(50872)), what_41975));
}
// act2 159756
Value w5354(const Call& c) { Globals& G = *now_; (void)c;     Value s0_41990 = c[0]; Value name_41991 = c[1]; Value x_41992 = restArgs(c, 2); 
Value s2_41993 = ({ const Value t80823[] = {s0_41990}; call(global(NM(2030), SITE(50874)), undefined, t80823, uint32_t(1)); });
(void)({ Arr* t80824 = array(3); t80824->push(s2_41993); t80824->push(name_41991); spread(t80824, x_41992); const Value t80824r = call(G.run7_7175, undefined, t80824->a, uint32_t(t80824->n)); keep(t80824); t80824r; });
return s2_41993;
}
// function 159844
Value w5361(const Call& c) { (void)c;   const Value out10_42020 = c.fn->held_()[0];  Value g_42021 = c[0]; Value k_42022 = c[1]; 
return ({ const Value t80956 = out10_42020; ({ const Value t80957[] = {add(TX(3329), k_42022)}; invoke(t80956, NM(2), SITE(50980), t80957, uint32_t(1)); }); });
}
// function 160002
Value w5387(const Call& c) { (void)c;   const Value e_42081 = c.fn->held_()[0];  Value k3_42090 = c[0]; 
return Value(({ Value t81280 = ({ Value t81279 = get(e_42081, NM(2156), SITE(51310)); element(t81279, double(i32(num(k3_42090)) ^ i32(1.0))); }); !equal(t81280, get(e_42081, NM(2155), SITE(51311))); }));
}
// go4 160057
Value f5393(Value id_42119, Value e_42115, Value s2_42114) { Globals& G = *now_; 
Value f3_42120 = ({ const Value t81335[] = {e_42115, id_42119}; call(G.fieldOf_5142, undefined, t81335, uint32_t(2)); }); Value p_42121 = ({ const Value t81336[] = {s2_42114, id_42119}; call(G.person5_5036, undefined, t81336, uint32_t(2)); });
return ({ const Value t81337[] = {s2_42114, id_42119, get(e_42115, NM(1360), SITE(51375)), made(SHAPE(833), {({ const Value t81338 = get(e_42115, NM(2108), SITE(51376)); !truthy(t81338) ? t81338 : Value(!truthy(get(e_42115, NM(882), SITE(51377)))); }), Value((truthy(f3_42120) ? ({ double t81349 = ({ double t81343 = ({ Value t81341 = ({ Value t81340 = get(({ Value t81339 = G.T4_4933; element(t81339, get(f3_42120, NM(135), SITE(51378))); }), NM(1914), SITE(51379)); element(t81340, get(e_42115, NM(1360), SITE(51380))); }); (num(t81341) * num(get(f3_42120, NM(158), SITE(51381)))); }); (t81343 * num(({ const Value t81342[] = {s2_42114, e_42115, get(f3_42120, NM(135), SITE(51382)), get(e_42115, NM(1360), SITE(51383))}; call(G.flatK_5023, undefined, t81342, uint32_t(4)); }))); }); (t81349 / ({ double t81348 = ({ Value t81346 = ({ Value t81345 = get(({ Value t81344 = G.T4_4933; element(t81344, get(p_42121, NM(135), SITE(51384))); }), NM(1914), SITE(51385)); element(t81345, get(e_42115, NM(1360), SITE(51386))); }); (num(t81346) * num(get(p_42121, NM(879), SITE(51387)))); }); (t81348 * num(({ const Value t81347[] = {s2_42114, e_42115, get(p_42121, NM(135), SITE(51388)), get(e_42115, NM(1360), SITE(51389))}; call(G.flatK_5023, undefined, t81347, uint32_t(4)); }))); })); }) : 1.0))})}; call(G.theirRun_7153, undefined, t81337, uint32_t(4)); });
}
// story 160564
Value f5428(Value s2_42281, Value e_42282, Value car3_42283, Value got_42284) { Globals& G = *now_; 
Value beat3_42285 = ({ const Value t82175 = ({ const Value t82173 = get(e_42282, NM(847), SITE(52313)); ({ const Value t82174[] = {Value(function(w5429, "", 1, {}, 2))}; invoke(t82173, NM(52), SITE(52314), t82174, uint32_t(1)); }); }); ({ const Value t82176[] = {Value(function(w5430, "", 1, {s2_42281}, 2))}; invoke(t82175, NM(16), SITE(52315), t82176, uint32_t(1)); }); }); Value who4_42286 = (truthy(lengthOf(beat3_42285, SITE(52321))) ? glue({TX(3547), (less(lengthOf(beat3_42285, SITE(52320)), Value(2.0), 1) ? ({ Value t82183 = add(({ const Value t82179 = ({ const Value t82177 = beat3_42285; ({ const Value t82178[] = {Value(0.0), Value((-1.0))}; invoke(t82177, NM(226), SITE(52316), t82178, uint32_t(2)); }); }); ({ const Value t82180[] = {TX(2726)}; invoke(t82179, NM(17), SITE(52317), t82180, uint32_t(1)); }); }), TX(3548)); add(t82183, ({ const Value t82181 = beat3_42285; ({ const Value t82182[] = {Value((-1.0))}; invoke(t82181, NM(53), SITE(52318), t82182, uint32_t(1)); }); })); }) : ({ const Value t82184 = beat3_42285; ({ const Value t82185[] = {TX(3548)}; invoke(t82184, NM(17), SITE(52319), t82185, uint32_t(1)); }); }))}) : TX(2)); Value o_42287 = get(e_42282, NM(1227), SITE(52322)); Value opp_42288 = ({ const Value t82187 = get(e_42282, NM(2155), SITE(52323)); !truthy(t82187) ? t82187 : ({ const Value t82186[] = {s2_42281, get(e_42282, NM(2155), SITE(52324))}; call(G.nameOf_5037, undefined, t82186, uint32_t(2)); }); }); Value t_42289 = ({ const Value t82190 = ({ const Value t82188 = get(e_42282, NM(1969), SITE(52325)); ({ const Value t82189[] = {Value((-1.0))}; invoke(t82188, NM(53), SITE(52326), t82189, uint32_t(1)); }); }); truthy(t82190) ? t82190 : Value(object()); }); Value whose2_42290 = (truthy(get(e_42282, NM(60), SITE(52336))) ? glue({TX(3517), get(({ Value t82191 = G.RIVALS_4981; element(t82191, get(e_42282, NM(984), SITE(52327))); }), NM(140), SITE(52328)), TX(3125), ({ const Value t82192[] = {get(car3_42283, NM(135), SITE(52329))}; call(G.carName_4934, undefined, t82192, uint32_t(1)); })}) : (truthy(get(car3_42283, NM(2007), SITE(52335))) ? glue({TX(3549), ({ const Value t82193[] = {get(car3_42283, NM(135), SITE(52330))}; call(G.carName_4934, undefined, t82193, uint32_t(1)); })}) : (({ Value t82196 = get(get(s2_42281, NM(1982), SITE(52332)), NM(2206), SITE(52333)); !equal(t82196, get(car3_42283, NM(49), SITE(52334))); }) ? glue({TX(3517), ({ const Value t82194[] = {get(car3_42283, NM(135), SITE(52331)), ({ const Value t82195[] = {e_42282, car3_42283}; call(G.foreign_4940, undefined, t82195, uint32_t(2)); })}; call(G.the_4938, undefined, t82194, uint32_t(2)); })}) : TX(2)))); Value title_42291 = add((equal(get(e_42282, NM(56), SITE(52347)), TX(569)) ? glue({get(({ Value t82197 = G.CLASSES_4964; element(t82197, get(e_42282, NM(2113), SITE(52337))); }), NM(64), SITE(52338)), TX(3550), Value((num(get(s2_42281, NM(1957), SITE(52339))) / 2.0))}) : (equal(get(e_42282, NM(56), SITE(52346)), TX(3300)) ? get(e_42282, NM(64), SITE(52340)) : (equal(get(e_42282, NM(56), SITE(52345)), TX(3071)) ? get(e_42282, NM(64), SITE(52341)) : glue({TX(3287), ({ const Value t82199 = get(({ Value t82198 = G.GROUPS2_4966; element(t82198, get(e_42282, NM(2148), SITE(52342))); }), NM(64), SITE(52343)); invoke(t82199, NM(2035), SITE(52344), nullptr, uint32_t(0)); })})))), whose2_42290);
if (!truthy(get(car3_42283, NM(2007), SITE(52348)))) {
(void)({ Value t82201 = get(s2_42281, NM(1982), SITE(52350)); ({ const Value t82200 = get(car3_42283, NM(49), SITE(52349)); set(t82201, NM(2206), t82200, SITE(52351)); t82200; }); });
}
Value first3_42292 = (truthy(get(e_42282, NM(2175), SITE(52353))) ? glue({TX(3551), get(e_42282, NM(2175), SITE(52352)), TX(3552), ({ const Value t82202[] = {who4_42286}; call(G.low6_4992, undefined, t82202, uint32_t(1)); })}) : who4_42286);
Value m3_42293 = (truthy(({ const Value t82204[] = {get(e_42282, NM(2155), SITE(52356))}; call(G.isRival_5035, undefined, t82204, uint32_t(1)); })) ? ({ Value t82203 = get(s2_42281, NM(2006), SITE(52354)); element(t82203, get(e_42282, NM(2155), SITE(52355))); }) : null); Value bent2_42294 = (truthy(({ Value t82210; t82210 = ({ const Value t82211 = get(e_42282, NM(2037), SITE(52360)); if (t82211.none()) goto L82209; get(t82211, NM(1330), SITE(52361)); }); L82209: t82210; })) ? (truthy(get(e_42282, NM(955), SITE(52359))) ? glue({TX(3553), ({ const Value t82205[] = {get(car3_42283, NM(135), SITE(52357)), ({ const Value t82206[] = {e_42282, car3_42283}; call(G.foreign_4940, undefined, t82206, uint32_t(2)); })}; call(G.The_4939, undefined, t82205, uint32_t(2)); }), TX(3554)}) : glue({TX(3555), ({ const Value t82207[] = {get(car3_42283, NM(135), SITE(52358)), ({ const Value t82208[] = {e_42282, car3_42283}; call(G.foreign_4940, undefined, t82208, uint32_t(2)); })}; call(G.The_4939, undefined, t82207, uint32_t(2)); }), TX(3556)})) : TX(2)); Value again3_42295 = (truthy(({ const Value t82217 = ({ const Value t82216 = m3_42293; !truthy(t82216) ? t82216 : Value(!truthy(get(e_42282, NM(2178), SITE(52364)))); }); !truthy(t82217) ? t82217 : Value(less(get(m3_42293, NM(351), SITE(52365)), Value((-3.0)), 2)); })) ? glue({TX(3557), ({ const Value t82213 = ({ Value t82212 = G.WORD2_5146; element(t82212, (-num(get(m3_42293, NM(351), SITE(52362))))); }); truthy(t82213) ? t82213 : TX(3558); }), TX(3559), ({ const Value t82214[] = {({ Value t82215 = G.RIVALS_4981; element(t82215, get(e_42282, NM(2155), SITE(52363))); })}; call(G.him_4988, undefined, t82214, uint32_t(1)); }), TX(2846)}) : TX(2));
if (truthy(get(e_42282, NM(2178), SITE(52366)))) {
{
Value end2_42302 = ({ const Value t82218[] = {s2_42281, TX(1457), listed({TX(3560), TX(3561), TX(3562), TX(3563)})}; call(G.say3_4926, undefined, t82218, uint32_t(3)); }); Value last4_42303 = ({ const Value t82219[] = {s2_42281, TX(3564), listed({({ const Value t82220[] = {get(car3_42283, NM(135), SITE(52367)), TX(3565), TX(3566)}; call(G.by2_4945, undefined, t82220, uint32_t(3)); }), TX(3567), TX(3568), TX(3569), TX(3570)})}; call(G.say3_4926, undefined, t82219, uint32_t(3)); });
return glue({title_42291, TX(2807), first3_42292, TX(2807), (truthy(bent2_42294) ? TX(3560) : end2_42302), TX(220), ({ const Value t82221[] = {got_42284}; call(G.money_4917, undefined, t82221, uint32_t(1)); }), (truthy(get(e_42282, NM(60), SITE(52368))) ? TX(3571) : TX(2)), TX(2807), ({ const Value t82222 = bent2_42294; truthy(t82222) ? t82222 : last4_42303; })});
}
}
Value end_42296 = (!truthy(o_42287) ? (truthy(get(e_42282, NM(2202), SITE(52375))) ? TX(3572) : (truthy(get(e_42282, NM(1986), SITE(52374))) ? (truthy(get(e_42282, NM(1466), SITE(52373))) ? glue({TX(3573), ({ const Value t82223[] = {get(car3_42283, NM(135), SITE(52369))}; call(G.ride5_4943, undefined, t82223, uint32_t(1)); }), TX(3574)}) : (truthy(({ const Value t82226 = get(e_42282, NM(2094), SITE(52371)); ({ const Value t82227[] = {Value(function(w5431, "", 1, {}, 2))}; invoke(t82226, NM(55), SITE(52372), t82227, uint32_t(1)); }); })) ? TX(3575) : glue({({ const Value t82224[] = {get(car3_42283, NM(135), SITE(52370)), ({ const Value t82225[] = {e_42282, car3_42283}; call(G.foreign_4940, undefined, t82225, uint32_t(2)); })}; call(G.The_4939, undefined, t82224, uint32_t(2)); }), TX(3576)}))) : TX(2))) : (truthy(get(o_42287, NM(284), SITE(52391))) ? (truthy(get(e_42282, NM(2037), SITE(52378))) ? TX(3577) : (truthy(({ const Value t82228 = get(e_42282, NM(1986), SITE(52376)); truthy(t82228) ? t82228 : Value(equal(get(e_42282, NM(1799), SITE(52377)), TX(3387))); })) ? TX(3578) : TX(3579))) : ({ Value t82240 = made(SHAPE(851), {glue({TX(3580), opp_42288, TX(3581), ({ const Value t82229[] = {get(o_42287, NM(2111), SITE(52379)), Value(3.0)}; call(G.sec5_4919, undefined, t82229, uint32_t(2)); })}), glue({opp_42288, TX(3582)}), glue({({ const Value t82230[] = {get(car3_42283, NM(135), SITE(52380)), ({ const Value t82231[] = {e_42282, car3_42283}; call(G.foreign_4940, undefined, t82231, uint32_t(2)); })}; call(G.the_4938, undefined, t82230, uint32_t(2)); }), TX(3583), opp_42288}), glue({TX(3584), ({ const Value t82232[] = {({ const Value t82233 = get(t_42289, NM(2107), SITE(52381)); !t82233.none() ? t82233 : Value(0.0); })}; call(G.sec5_4919, undefined, t82232, uint32_t(1)); }), TX(3455), ({ const Value t82234[] = {get(t_42289, NM(2109), SITE(52382))}; call(G.an_4920, undefined, t82234, uint32_t(1)); }), TX(3585), opp_42288, TX(3586), ({ const Value t82235[] = {get(o_42287, NM(2111), SITE(52383)), Value(3.0)}; call(G.sec5_4919, undefined, t82235, uint32_t(2)); })}), glue({TX(3587), opp_42288}), (less(get(o_42287, NM(2111), SITE(52389)), Value(0.02), 0) ? glue({TX(3588), opp_42288, TX(3589), ({ const Value t82236[] = {get(o_42287, NM(2111), SITE(52384)), Value(3.0)}; call(G.sec5_4919, undefined, t82236, uint32_t(2)); }), TX(2726), ({ const Value t82237[] = {get(o_42287, NM(2111), SITE(52385)), t_42289, e_42282}; call(G.gapText_5147, undefined, t82237, uint32_t(3)); })}) : (less(get(o_42287, NM(2111), SITE(52388)), Value(0.1), 0) ? glue({TX(3588), opp_42288, TX(3589), ({ const Value t82238[] = {get(o_42287, NM(2111), SITE(52386))}; call(G.sec5_4919, undefined, t82238, uint32_t(1)); })}) : glue({opp_42288, TX(3590), ({ const Value t82239[] = {get(o_42287, NM(2111), SITE(52387))}; call(G.sec5_4919, undefined, t82239, uint32_t(1)); }), TX(3591)})))}); element(t82240, get(o_42287, NM(2110), SITE(52390))); })));
Value wall5_42297 = (truthy(({ const Value t82242 = ({ const Value t82241 = get(e_42282, NM(2037), SITE(52393)); !truthy(t82241) ? t82241 : o_42287; }); !truthy(t82242) ? t82242 : Value(!truthy(get(o_42287, NM(284), SITE(52394)))); })) ? glue({TX(3592), (truthy(get(e_42282, NM(955), SITE(52392))) ? TX(3593) : TX(2))}) : TX(2)); Value tail3_42298 = (truthy(got_42284) ? glue({TX(220), ({ const Value t82243[] = {got_42284}; call(G.money_4917, undefined, t82243, uint32_t(1)); }), (truthy(get(e_42282, NM(60), SITE(52395))) ? TX(3571) : TX(2)), TX(2846)}) : TX(2));
if (truthy(({ const bool t82244 = !truthy(o_42287); t82244 ? Value(t82244) : get(o_42287, NM(284), SITE(52396)); }))) {
return glue({title_42291, TX(2807), (truthy(first3_42292) ? add(first3_42292, TX(2807)) : TX(2)), end_42296, tail3_42298});
}
Value after_42299 = ((!truthy(who4_42286) && !truthy(get(e_42282, NM(2175), SITE(52403)))) ? ({ const Value t82245[] = {s2_42281, TX(2788), (equal(get(e_42282, NM(1789), SITE(52402)), TX(213)) ? listed({TX(2), TX(3594), TX(3595)}) : listed({TX(2), (truthy(({ Value t82247; t82247 = ({ const Value t82248 = get(e_42282, NM(336), SITE(52397)); if (t82248.none()) goto L82246; get(t82248, NM(128), SITE(52398)); }); L82246: t82247; })) ? TX(2) : TX(3596)), TX(3597), (equal(get(e_42282, NM(989), SITE(52401)), Value(4.0)) ? (less(({ const Value t82252 = ({ Value t82250; t82250 = ({ const Value t82251 = get(e_42282, NM(336), SITE(52399)); if (t82251.none()) goto L82249; get(t82251, NM(197), SITE(52400)); }); L82249: t82250; }); !t82252.none() ? t82252 : Value(9.0); }), Value(13.0), 0) ? TX(3598) : TX(3599)) : TX(3600)), TX(2)}))}; call(G.say3_4926, undefined, t82245, uint32_t(3)); }) : TX(2));
return glue({title_42291, TX(2807), (truthy(get(e_42282, NM(2175), SITE(52407))) ? ({ Value t82255 = ({ const Value t82253[] = {s2_42281, TX(3601), listed({glue({TX(3602), get(e_42282, NM(2175), SITE(52404)), TX(3603)}), glue({get(e_42282, NM(2175), SITE(52405)), TX(3604)}), glue({TX(3551), get(e_42282, NM(2175), SITE(52406)), TX(3605)})})}; call(G.say3_4926, undefined, t82253, uint32_t(3)); }); add(t82255, (truthy(who4_42286) ? glue({TX(2726), ({ const Value t82254[] = {who4_42286}; call(G.low6_4992, undefined, t82254, uint32_t(1)); }), TX(3606), end_42296}) : glue({TX(3607), end_42296}))); }) : (truthy(who4_42286) ? glue({who4_42286, TX(3606), end_42296}) : ({ const Value t82256[] = {end_42296}; call(G.cap3_4991, undefined, t82256, uint32_t(1)); }))), TX(2846), tail3_42298, again3_42295, ({ const Value t82257 = wall5_42297; truthy(t82257) ? t82257 : after_42299; })});
}
// function 160596
Value w5433(const Call& c) { (void)c;     Value c2_42310 = c[0]; 
return Value(!truthy(get(c2_42310, NM(2142), SITE(52466))));
}
// car3 160778
Value f5455(Value c2_42363) { Globals& G = *now_; 
if ((!truthy(c2_42363) || !truthy(({ Value t82557 = G.CARS4_4928; element(t82557, get(c2_42363, NM(135), SITE(52679))); })))) {
return undefined;
}
Value w_42364 = ({ const Value t82558[] = {Value((1.0 - (num(({ Value t82560 = ({ Value t82559 = get(c2_42363, NM(1893), SITE(52680)); add(t82559, get(c2_42363, NM(1900), SITE(52681))); }); add(t82560, get(c2_42363, NM(6), SITE(52682))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp31_4913, undefined, t82558, uint32_t(3)); });
(void)({ const Value t82562 = c2_42363; Value t82561 = get(t82562, NM(1988), SITE(52683)); if (t82561.none()) { t82561 = Value((Jround((({ double t82567 = ({ Value t82565 = ({ const Value t82564 = ({ Value t82563 = G.ODO_5002; element(t82563, get(c2_42363, NM(135), SITE(52685))); }); truthy(t82564) ? t82564 : Value(0.0); }); (num(t82565) * (0.65 + (0.7 * num(w_42364)))); }); (t82567 * (0.9 + (0.02 * ({ const double t82566 = Jmod((num(get(c2_42363, NM(49), SITE(52686))) * 7.0), 10.0); truthy(t82566) ? t82566 : 0.0; })))); }) / 100.0)) * 100.0)); set(t82562, NM(1988), t82561, SITE(52684)); } t82561; });
(void)({ const Value t82569 = c2_42363; Value t82568 = get(t82569, NM(1226), SITE(52687)); if (t82568.none()) { t82568 = get(c2_42363, NM(1988), SITE(52689)); set(t82569, NM(1226), t82568, SITE(52688)); } t82568; });
(void)({ const Value t82571 = c2_42363; Value t82570 = get(t82571, NM(2028), SITE(52690)); if (t82570.none()) { t82570 = Value(Jround(Jmin(45.0, (num(({ const Value t82572 = get(c2_42363, NM(1476), SITE(52692)); truthy(t82572) ? t82572 : Value(0.0); })) * 0.5)))); set(t82571, NM(2028), t82570, SITE(52691)); } t82570; });
return undefined;
}
Value w5455(const Call& c) { (void)c;  return Value(f5455(c[0])); }
// at 162806
Value w5620(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_42924 = num(c.fn->held_()[0]); const Value a2_42921 = c.fn->held_()[1]; const Value c2_42919 = c.fn->held_()[2]; const Value x_42927 = c.fn->held_()[3]; const double d_42926 = num(c.fn->held_()[4]); const Value ex_42925 = c.fn->held_()[5]; const Value y02_42928 = c.fn->held_()[6]; const Value up6_42923 = c.fn->held_()[7];  Value t_42932 = c[0]; 
if (less(t_42932, Value(cut3_42924), 3)) {
{
Value q2_42935 = ({ const Value t83912 = a2_42921; ({ const Value t83913[] = {t_42932}; invoke(t83912, NM(53), SITE(53647), t83913, uint32_t(1)); }); });
for (Walk t83914(get(q2_42935, NM(2243), SITE(53648))); t83914.next();) { Value m4_42936 = t83914.now();
(void)({ const Value t83915 = get(c2_42919, NM(936), SITE(53649)); set(m4_42936, NM(936), t83915, SITE(53650)); t83915; });
}
return q2_42935;
}
}
double run9_42933 = ({ Value t83918 = ({ const Value t83916[] = {t_42932, Value(0.6), Value(0.75)}; call(G.S16_5248, undefined, t83916, uint32_t(3)); }); (num(t83918) * (1.0 - (0.55 * num(({ const Value t83917[] = {t_42932, Value(1.5), Value(cut3_42924)}; call(G.S16_5248, undefined, t83917, uint32_t(3)); }))))); }); Value m3_42934 = ({ const Value t83919[] = {t_42932, get(c2_42919, NM(936), SITE(53651)), x_42927, Value(d_42926), made(SHAPE(118), {(less(t_42932, Value(0.7), 0) ? TX(3975) : ({ 0.0; undefined; }))})}; call(G.lies2_5255, undefined, t83919, uint32_t(5)); });
if (less(t_42932, Value(0.7), 0)) {
(void)({ const Value t83920[] = {m3_42934, add(ex_42925, Value((d_42926 * 0.12))), add(y02_42928, Value((0.03 * num(({ const Value t83921[] = {Value(Jmin(num(t_42932), 0.6)), Value(0.02)}; call(G.swing2_5236, undefined, t83921, uint32_t(2)); })))))}; call(G.reach5_5251, undefined, t83920, uint32_t(3)); });
} else {
(void)({ const Value t83922[] = {m3_42934, add(ex_42925, Value((d_42926 * 0.5))), Value((G.LIE_5250 + 0.34))}; call(G.reach5_5251, undefined, t83922, uint32_t(3)); });
}
return made(SHAPE(886), {made(SHAPE(272), {up6_42923}), listed({m3_42934}), listed({({ const Value t83923[] = {x_42927, Value(d_42926)}; call(G.board8_5252, undefined, t83923, uint32_t(2)); })}), listed({Value(function(w5621, "", 1, {ex_42925, t_42932, Value(run9_42933), y02_42928}, 2))})});
}
// function 165022
Value w5819(const Call& c) { (void)c;     Value p2_43571 = c[0]; 
(void)({ const Value t85836 = p2_43571; ({ const Value t85837[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4329), Value(1.0), Value(0.004)}; invoke(t85836, NM(152), SITE(54636), t85837, uint32_t(7)); }); });
(void)({ const Value t85838 = p2_43571; ({ const Value t85839[] = {TX(4353), Value(0.15), Value(0.125), Value(0.05), TX(3868)}; invoke(t85838, NM(147), SITE(54637), t85839, uint32_t(5)); }); });
(void)({ const Value t85840 = p2_43571; ({ const Value t85841[] = {TX(4354), Value(0.15), Value(0.07), Value(0.04), TX(3868)}; invoke(t85840, NM(147), SITE(54638), t85841, uint32_t(5)); }); });
(void)({ const Value t85842 = p2_43571; ({ const Value t85843[] = {TX(4355), Value(0.15), Value(0.02), Value(0.046), TX(3952)}; invoke(t85842, NM(147), SITE(54639), t85843, uint32_t(5)); }); });
return undefined;
}
// pushed 166102
Value f5880(Value c2_43739, Value d_43740) { Globals& G = *now_; 
const Value t86337 = c2_43739; needObject(t86337); Value P15_43741 = get(t86337, NM(663), SITE(54880)); Value G17_43742 = get(t86337, NM(441), SITE(54881)); double t1_43743 = 6.2; double run9_43744 = (({ Value t86338 = add(get(P15_43741, NM(154), SITE(54882)), Value(2.0)); (num(t86338) - (num(get(P15_43741, NM(12), SITE(54883))) - 0.4)); }) + 1.2); Value w_43746 = ({ const Value t86339[] = {G17_43742}; call(G.screen4_5419, undefined, t86339, uint32_t(1)); }); Value r_43747 = ({ const Value t86340[] = {TX(2821), Value((num(get(G17_43742, NM(563), SITE(54884))) - 0.28)), made(SHAPE(273), {Value(0.0)})}; construct(G.Way2_5242, t86340, uint32_t(3)); }); Value z_43748 = ({ const Value t86341[] = {TX(2840), Value((num(get(G17_43742, NM(563), SITE(54885))) - 0.62)), Value(object())}; construct(G.Way2_5242, t86341, uint32_t(3)); });
for (Walk t86342(listed({listed({r_43747, Value(0.0)}), listed({z_43748, Value(0.02)})})); t86342.next();) { const Value t86343 = listOf(t86342.now()); Value m3_43753 = element(t86343, 0.0); Value a2_43754 = element(t86343, 1.0);
(void)({ const Value t86344 = add(Value((t1_43743 + 0.3)), a2_43754); set(m3_43753, NM(147), t86344, SITE(54886)); t86344; });
}
(void)({ const Value t86345 = listed({listed({Value(0.0), Value((num(get(G17_43742, NM(563), SITE(54887))) - 0.28)), TX(1202)})}); set(r_43747, NM(158), t86345, SITE(54888)); t86345; });
(void)({ const Value t86346 = listed({listed({Value(0.0), Value((num(get(G17_43742, NM(563), SITE(54889))) - 0.62)), TX(1202)})}); set(z_43748, NM(158), t86346, SITE(54890)); t86346; });
(void)({ const Value t86349 = ({ const Value t86347 = r_43747; ({ const Value t86348[] = {add(element(w_43746, 0.0), Value(0.5)), Value(1.1)}; invoke(t86347, NM(945), SITE(54891), t86348, uint32_t(2)); }); }); ({ const Value t86350[] = {Value((-1.0))}; invoke(t86349, NM(674), SITE(54892), t86350, uint32_t(1)); }); });
Value t2_43749 = get(r_43747, NM(147), SITE(54893));
(void)({ const Value t86355 = ({ const Value t86353 = ({ const Value t86351 = r_43747; ({ const Value t86352[] = {TX(4125), Value(1.4)}; invoke(t86351, NM(949), SITE(54894), t86352, uint32_t(2)); }); }); ({ const Value t86354[] = {Value((num(get(P15_43741, NM(12), SITE(54895))) - 0.6)), Value(1.5)}; invoke(t86353, NM(945), SITE(54896), t86354, uint32_t(2)); }); }); ({ const Value t86356[] = {Value(1.0)}; invoke(t86355, NM(75), SITE(54897), t86356, uint32_t(1)); }); });
(void)({ const Value t86361 = ({ const Value t86359 = ({ const Value t86357 = z_43748; ({ const Value t86358[] = {TX(725), Value(2.4)}; invoke(t86357, NM(949), SITE(54898), t86358, uint32_t(2)); }); }); ({ const Value t86360[] = {Value((num(get(P15_43741, NM(198), SITE(54899))) - 0.78)), Value(0.7)}; invoke(t86359, NM(945), SITE(54900), t86360, uint32_t(2)); }); }); ({ const Value t86362[] = {Value((-1.0))}; invoke(t86361, NM(674), SITE(54901), t86362, uint32_t(1)); }); });
Value bang_43750 = get(z_43748, NM(147), SITE(54902));
(void)({ const Value t86367 = ({ const Value t86365 = ({ const Value t86363 = z_43748; ({ const Value t86364[] = {TX(1006), Value(0.7)}; invoke(t86363, NM(949), SITE(54903), t86364, uint32_t(2)); }); }); ({ const Value t86366[] = {Value((num(get(P15_43741, NM(12), SITE(54904))) - 0.8)), Value(1.7)}; invoke(t86365, NM(945), SITE(54905), t86366, uint32_t(2)); }); }); ({ const Value t86368[] = {Value(1.0)}; invoke(t86367, NM(75), SITE(54906), t86368, uint32_t(1)); }); });
Value len2_43751 = add(({ const Value t86369[] = {r_43747, z_43748}; call(G.longest_5243, undefined, t86369, uint32_t(2)); }), Value(0.3));
return made(SHAPE(925), {len2_43751, listed({TX(4415), TX(4416)}), Value(function(w5882, "view", 1, {Value(t1_43743), P15_43741}, 2)), listed({listed({Value(1.4), TX(2840), TX(4415)}), listed({Value(4.6), TX(2821), TX(4417)}), listed({add(t2_43749, Value(1.5)), TX(2840), TX(4416)})}), listed({listed({Value(0.0), TX(4418), Value((-4.0)), Value(0.4), Value(t1_43743)}), listed({add(t2_43749, Value(0.7)), TX(736), Value((-2.0))}), listed({bang_43750, TX(4419), Value(0.0), Value(0.1)}), listed({add(bang_43750, Value(0.9)), TX(4420), Value(4.0), Value(0.9)})}), Value(function(w5883, "at", 1, {Value(t1_43743), z_43748, r_43747, G17_43742, t2_43749, w_43746, d_43740, P15_43741, Value(run9_43744)}, 0))});
}
// at 166373
Value w5953(const Call& c) { Globals& G = *now_; (void)c;   const double hit2_43983 = num(c.fn->held_()[0]); const Value d_43987 = c.fn->held_()[1]; const Value P15_43981 = c.fn->held_()[2]; const Value G17_43982 = c.fn->held_()[3];  Value t_43991 = c[0]; 
Value dx_43992 = f5951(t_43991, hit2_43983); double push_43993 = ({ Value t86719 = ({ const Value t86717[] = {t_43991, Value(hit2_43983), Value((hit2_43983 + 0.3))}; call(G.S19_5401, undefined, t86717, uint32_t(3)); }); (num(t86719) * (1.0 - (0.25 * num(({ const Value t86718[] = {t_43991, Value((hit2_43983 + 0.3)), Value((hit2_43983 + 0.8))}; call(G.S19_5401, undefined, t86718, uint32_t(3)); }))))); }); Value M7_43994 = ({ const Value t86722 = listed({({ const Value t86720 = d_43987; ({ const Value t86721[] = {t_43991}; invoke(t86720, NM(53), SITE(55170), t86721, uint32_t(1)); }); })}); ({ const Value t86723[] = {global(NM(519), SITE(55171))}; invoke(t86722, NM(52), SITE(55172), t86723, uint32_t(1)); }); });
if (truthy(element(M7_43994, 0.0))) {
{
if ((({ Value t86724 = get(element(M7_43994, 0.0), NM(136), SITE(55173)); equal(t86724, ({ 0.0; undefined; })); }) && less(t_43991, Value(8.0), 0))) {
(void)({ const Value t86725 = TX(1001); set(element(M7_43994, 0.0), NM(57), t86725, SITE(55174)); t86725; });
(void)({ const Value t86726 = TX(4459); set(element(M7_43994, 0.0), NM(165), t86726, SITE(55175)); t86726; });
}
}
}
Value a2_43995 = ({ Value t86727 = listed({listed({Value(0.0), add(get(P15_43981, NM(315), SITE(55176)), Value(0.5)), TX(65)}), listed({Value(4.4), add(get(P15_43981, NM(315), SITE(55177)), Value(0.5)), TX(65)}), listed({Value(6.6), add(get(P15_43981, NM(154), SITE(55178)), Value(0.9)), TX(833)}), listed({Value(9.0), add(get(P15_43981, NM(154), SITE(55179)), Value(0.9)), TX(834)}), listed({Value(10.4), add(get(P15_43981, NM(154), SITE(55180)), Value(0.4)), TX(833)})}); f5602(t_43991, TX(2667), t86727, made(SHAPE(209), {Value((-1.0))})); }); Value b_43996 = ({ Value t86728 = listed({listed({Value(0.0), add(get(P15_43981, NM(315), SITE(55181)), Value(1.2)), TX(65)}), listed({Value(5.0), add(get(P15_43981, NM(315), SITE(55182)), Value(1.2)), TX(65)}), listed({Value(7.4), add(get(P15_43981, NM(154), SITE(55183)), Value(2.0)), TX(1170)}), listed({Value(10.0), add(get(P15_43981, NM(154), SITE(55184)), Value(2.0)), TX(834)})}); f5602(t_43991, TX(4460), t86728, made(SHAPE(209), {Value((-1.0))})); }); Value r_43997 = ({ Value t86729 = listed({listed({Value(0.0), Value((num(get(P15_43981, NM(12), SITE(55185))) - 0.6)), TX(65)}), listed({Value(6.2), Value((num(get(P15_43981, NM(12), SITE(55186))) - 0.6)), TX(65)}), listed({Value(7.4), add(get(P15_43981, NM(198), SITE(55187)), Value(0.35)), TX(807)}), listed({Value(8.9), add(get(P15_43981, NM(198), SITE(55188)), Value(0.35)), TX(833)}), listed({Value(9.8), add(get(P15_43981, NM(198), SITE(55189)), Value(0.35)), TX(1044)}), listed({Value(10.6), add(get(P15_43981, NM(198), SITE(55190)), Value(0.35)), TX(807)})}); f5602(t_43991, TX(2821), t86729, made(SHAPE(209), {Value(1.0)})); });
if (less(t_43991, Value(10.2), 1)) {
(void)({ const double t86730 = 1.0; set(r_43997, NM(697), Value(t86730), SITE(55191)); t86730; });
}
if ((({ Value t86731 = get(r_43997, NM(136), SITE(55192)); equal(t86731, ({ 0.0; undefined; })); }) || less(t_43991, Value(6.3), 1))) {
(void)({ const Value t86732 = TX(2821); set(r_43997, NM(116), t86732, SITE(55193)); t86732; });
}
return made(SHAPE(961), {made(SHAPE(962), {dx_43992, Value((num(dx_43992) / 0.33)), Value((num(dx_43992) / 0.33)), Value(0.0), Value(false)}), ({ const Value t86734 = ({ Arr* t86733 = array(4); spread(t86733, M7_43994); t86733->push(a2_43995); t86733->push(b_43996); t86733->push(r_43997); Value{t86733}; }); ({ const Value t86735[] = {Value(function(w5954, "", 1, {P15_43981}, 2))}; invoke(t86734, NM(52), SITE(55194), t86735, uint32_t(1)); }); }), listed({Value(function(w5955, "", 1, {P15_43981, Value(push_43993)}, 2))}), listed({Value(function(w5956, "", 1, {P15_43981, Value(push_43993), t_43991}, 2))}), Value(function(w5959, "fx", 2, {Value(hit2_43983), t_43991, G17_43982, P15_43981}, 2))});
}
// ribbon 166524
Value f6002(Value c2_44121, Value d_44122) { Globals& G = *now_; 
const Value t86955 = c2_44121; needObject(t86955); Value P15_44123 = get(t86955, NM(663), SITE(55340)); Value G17_44124 = get(t86955, NM(441), SITE(55341)); Value v_44125 = ({ const Value t86956[] = {d_44122}; call(G.kin2_5405, undefined, t86956, uint32_t(1)); }); Value who4_44126 = (truthy(v_44125) ? TX(2840) : TX(2821)); Value m3_44127 = f5879(G17_44124); Value X_44128 = add(get(G17_44124, NM(561), SITE(55342)), Value(0.45)); double c1_44129 = 4.6; double c22_44130 = 8.2; double len2_44131 = (truthy(v_44125) ? 16.0 : 14.6); Value z_44132 = ({ const Value t86957[] = {who4_44126, add(X_44128, Value(0.7))}; construct(G.Way2_5242, t86957, uint32_t(2)); }); Value y_44133 = ({ const Value t86958[] = {TX(2925), add(X_44128, Value(0.02))}; construct(G.Way2_5242, t86958, uint32_t(2)); });
(void)({ const Value t86971 = ({ const Value t86969 = ({ const Value t86967 = ({ const Value t86965 = ({ const Value t86963 = ({ const Value t86961 = ({ const Value t86959 = z_44132; ({ const Value t86960[] = {Value(1.0)}; invoke(t86959, NM(674), SITE(55343), t86960, uint32_t(1)); }); }); ({ const Value t86962[] = {TX(65), Value(2.4)}; invoke(t86961, NM(949), SITE(55344), t86962, uint32_t(2)); }); }); ({ const Value t86964[] = {Value((-1.0))}; invoke(t86963, NM(674), SITE(55345), t86964, uint32_t(1)); }); }); ({ const Value t86966[] = {TX(62), Value(2.4)}; invoke(t86965, NM(949), SITE(55346), t86966, uint32_t(2)); }); }); ({ const Value t86968[] = {TX(65), Value(3.4)}; invoke(t86967, NM(949), SITE(55347), t86968, uint32_t(2)); }); }); ({ const Value t86970[] = {TX(62), Value(40.0)}; invoke(t86969, NM(949), SITE(55348), t86970, uint32_t(2)); }); }); invoke(t86971, NM(75), SITE(55349), nullptr, uint32_t(0)); });
(void)({ const Value t86984 = ({ const Value t86982 = ({ const Value t86980 = ({ const Value t86978 = ({ const Value t86976 = ({ const Value t86974 = ({ const Value t86972 = y_44133; ({ const Value t86973[] = {Value(1.0)}; invoke(t86972, NM(674), SITE(55350), t86973, uint32_t(1)); }); }); ({ const Value t86975[] = {TX(997), Value(2.4)}; invoke(t86974, NM(949), SITE(55351), t86975, uint32_t(2)); }); }); ({ const Value t86977[] = {Value((-1.0))}; invoke(t86976, NM(674), SITE(55352), t86977, uint32_t(1)); }); }); ({ const Value t86979[] = {TX(65), Value(3.0)}; invoke(t86978, NM(949), SITE(55353), t86979, uint32_t(2)); }); }); ({ const Value t86981[] = {TX(807), Value(5.0)}; invoke(t86980, NM(949), SITE(55354), t86981, uint32_t(2)); }); }); ({ const Value t86983[] = {TX(1044), Value(40.0)}; invoke(t86982, NM(949), SITE(55355), t86983, uint32_t(2)); }); }); invoke(t86984, NM(75), SITE(55356), nullptr, uint32_t(0)); });
return made(SHAPE(932), {Value(len2_44131), listed({Value(c1_44129), Value(c22_44130)}), (truthy(v_44125) ? listed({Value(9.2)}) : null), Value((len2_44131 - 0.3)), Value(function(w6003, "view", 1, {Value(c1_44129), Value(c22_44130), v_44125, m3_44127, G17_44124, P15_44123}, 2)), (truthy(v_44125) ? listed({listed({Value(0.8), TX(2840), TX(4487)}), listed({Value(5.0), TX(2840), TX(4488)}), listed({Value(11.0), TX(2840), TX(4489)})}) : ({ Arr* t86985 = array(2); spread(t86985, (equal(get(d_44122, NM(158), SITE(55357)), TX(1339)) ? listed({listed({Value(0.8), TX(2821), TX(4490)})}) : Value(array()))); t86985->push(listed({Value(9.0), TX(2821), TX(4491)})); Value{t86985}; })), listed({listed({Value(0.1), TX(4440), Value(0.0), Value(0.5), Value((truthy(v_44125) ? 8.7 : len2_44131))})}), Value(function(w6004, "at", 1, {v_44125, z_44132, y_44133, d_44122, Value(c22_44130), G17_44124, m3_44127, X_44128}, 0))});
}
// function 166555
Value w6013(const Call& c) { (void)c;   const Value d1_44152 = c.fn->held_()[0]; const Value d0_44151 = c.fn->held_()[1];  Value q2_44157 = c[0]; 
return Value(({ Value t87094 = get(q2_44157, NM(49), SITE(55423)); equal(t87094, ({ Value t87091; t87091 = ({ const Value t87093 = ({ const Value t87092 = d1_44152; truthy(t87092) ? t87092 : d0_44151; }); if (t87093.none()) goto L87090; get(t87093, NM(49), SITE(55424)); }); L87090: t87091; })); }));
}
// function 166850
Value w6060(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44371 = c.fn->held_()[0]; const Value n3_44372 = c.fn->held_()[1]; const Value c2_44370 = c.fn->held_()[2];  Value p3_44393 = c[0]; 
return ({ const Value t87497[] = {p3_44393, get(G17_44371, NM(135), SITE(55680)), n3_44372, Value(0.4), get(c2_44370, NM(1049), SITE(55681))}; call(G.wheel4_1690, undefined, t87497, uint32_t(5)); });
}
// edge5 169402
Value f6162(double k_44810, double N8_44808, Box* n3_44804, Value at15_44799, Value mid5_44805, double half5_44806, Value R4_44795, double deep4_44807) { 
Value l_44811 = Value(array());
{ double m3_44812 = 0.0;
for (; (m3_44812 <= N8_44808); (m3_44812 = (m3_44812 + 1.0))) {
{
double u_44813 = (((m3_44812 / N8_44808) * 2.0) - 1.0); double w_44814 = (std::sqrt((1.0 - (u_44813 * u_44813))) * (0.7 + ({ double t88181 = (0.3 * std::sin(({ double t88179 = (m3_44812 * 1.15); (t88179 + (num(n3_44804->v) * 1.7)); }))); (t88181 * std::cos(num(({ double t88180 = (m3_44812 * 0.6); add(Value(t88180), n3_44804->v); })))); })));
(void)({ const Value t88182 = l_44811; ({ const Value t88183[] = {({ const Value t88184[] = {add(mid5_44805, Value(((u_44813 * half5_44806) * ((k_44810 > 0.9) ? 1.0 : 0.8)))), add(add(R4_44795, Value(0.002)), Value(((deep4_44807 * k_44810) * w_44814)))}; call(at15_44799, undefined, t88184, uint32_t(2)); })}; invoke(t88182, NM(2), SITE(56071), t88183, uint32_t(1)); }); });
}
} }
{ double m3_44815 = N8_44808;
for (; (m3_44815 >= 0.0); (void)(m3_44815 = (m3_44815 - 2.0))) {
(void)({ const Value t88186 = l_44811; ({ const Value t88187[] = {({ const Value t88188[] = {add(mid5_44805, Value((((((m3_44815 / N8_44808) * 2.0) - 1.0) * half5_44806) * ((k_44810 > 0.9) ? 1.0 : 0.8)))), Value((num(R4_44795) - 0.004))}; call(at15_44799, undefined, t88188, uint32_t(2)); })}; invoke(t88186, NM(2), SITE(56072), t88187, uint32_t(1)); }); });
} }
return l_44811;
}
// fx 169794
Value w6227(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45051 = c.fn->held_()[0]; const Value shots_45047 = c.fn->held_()[1];  Value x_45076 = c[0]; Value V4_45077 = c[1]; 
return ({ const Value t88663[] = {x_45076, V4_45077, t_45051, shots_45047}; call(G.flash3_5578, undefined, t88663, uint32_t(4)); });
}
// own 52
Value w6407(const Call& c) { Globals& G = *now_; (void)c;     Value land2_45675 = c[0]; Value year_45676 = c[1]; 
return (equal(land2_45675, TX(5075)) ? (equal(year_45676, Value(1943.0)) ? ({ Obj* t91196 = object(3); copyInto(t91196, G.US_19); t91196->put(NM(16), get(G.MAN_15, NM(2477), SITE(59113))); t91196->put(NM(1970), get(G.MAN_15, NM(2478), SITE(59114))); Value{t91196}; }) : G.US_19) : (equal(land2_45675, TX(5074)) ? (less(year_45676, Value(1975.0), 0) ? ({ Obj* t91197 = object(4); copyInto(t91197, G.US_19); t91197->put(NM(129), get(G.TEMP_8, NM(154), SITE(59115))); t91197->put(NM(1420), get(G.POWER_9, NM(2479), SITE(59116))); t91197->put(NM(2378), get(G.VOL_11, NM(2480), SITE(59117))); Value{t91197}; }) : ({ Obj* t91198 = object(8); copyInto(t91198, G.METRIC_18); t91198->put(NM(927), get(G.SPEED_6, NM(2481), SITE(59118))); t91198->put(NM(2165), get(G.PRESS_7, NM(450), SITE(59119))); t91198->put(NM(16), get(G.PRESS_7, NM(450), SITE(59120))); t91198->put(NM(1970), get(G.PRESS_7, NM(450), SITE(59121))); t91198->put(NM(1420), get(G.POWER_9, NM(2479), SITE(59122))); t91198->put(NM(2482), get(G.TORQUE_10, NM(1847), SITE(59123))); t91198->put(NM(428), get(G.ROAD_14, NM(2483), SITE(59124))); Value{t91198}; })) : (equal(land2_45675, TX(5073)) ? (less(year_45676, Value(2000.0), 0) ? ({ Obj* t91199 = object(6); copyInto(t91199, G.METRIC_18); t91199->put(NM(2165), get(G.PRESS_7, NM(1903), SITE(59125))); t91199->put(NM(16), get(G.PRESS_7, NM(1903), SITE(59126))); t91199->put(NM(1970), get(G.PRESS_7, NM(1903), SITE(59127))); t91199->put(NM(1420), get(G.POWER_9, NM(2455), SITE(59128))); t91199->put(NM(2482), get(G.TORQUE_10, NM(2484), SITE(59129))); Value{t91199}; }) : ({ Obj* t91200 = object(5); copyInto(t91200, G.METRIC_18); t91200->put(NM(2165), get(G.PRESS_7, NM(2485), SITE(59130))); t91200->put(NM(16), get(G.PRESS_7, NM(2485), SITE(59131))); t91200->put(NM(1970), get(G.PRESS_7, NM(2485), SITE(59132))); t91200->put(NM(1420), get(G.POWER_9, NM(2455), SITE(59133))); Value{t91200}; })) : (equal(land2_45675, TX(5072)) ? ({ Obj* t91201 = object(3); copyInto(t91201, G.METRIC_18); t91201->put(NM(1420), get(G.POWER_9, NM(2455), SITE(59134))); copyInto(t91201, (less(year_45676, Value(1978.0), 0) ? made(SHAPE(1118), {get(G.TORQUE_10, NM(2484), SITE(59135))}) : Value(object()))); Value{t91201}; }) : (equal(land2_45675, TX(5071)) ? ({ Obj* t91202 = object(2); copyInto(t91202, G.METRIC_18); t91202->put(NM(1420), get(G.POWER_9, NM(661), SITE(59136))); Value{t91202}; }) : G.METRIC_18)))));
}
// passOn 299
Value w6429(const Call& c) { (void)c;     Value F6_45736 = c[0]; 
for (Walk t91426(listed({TX(4851), TX(4852), TX(4853), TX(4854), TX(4449), TX(5083)})); t91426.next();) { Value k_45737 = t91426.now();
(void)({ const Value t91427 = get(F6_45736, NM(661), SITE(59345)); ({ const Value t91428[] = {k_45737, Value(function(w6430, "", 1, {F6_45736, k_45737}, 2))}; invoke(t91427, NM(2402), SITE(59346), t91428, uint32_t(2)); }); });
}
return undefined;
}
// metric 477
Value w6450(const Call& c) { (void)c;     Value car3_45802 = c[0]; 
return listed({listed({TX(2705), listed({listed({TX(2755), TX(2714), TX(2715), Value(0.0), get(car3_45802, NM(2355), SITE(59574))}), listed({TX(5087), TX(2717), TX(2718), Value(0.0), get(car3_45802, NM(2356), SITE(59575)), Value(0.0), Value(0.0), Value(((-num(get(car3_45802, NM(2356), SITE(59576)))) * 0.3))}), listed({TX(5088), TX(5089), TX(5090), Value(1.0), Value((equal(get(car3_45802, NM(2076), SITE(59577)), TX(927)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(5091), TX(5092), TX(5090), Value(0.0), get(car3_45802, NM(2357), SITE(59578))}), listed({TX(5093), TX(5094), TX(4856), Value(0.0), Value((equal(get(car3_45802, NM(2076), SITE(59579)), TX(927)) ? 130.0 : 300.0))}), listed({TX(5095), TX(5096), TX(5097), Value(1.0), Value(40.0)}), listed({TX(5098), TX(5099), TX(4856), Value(1.0), Value(50.0)}), listed({TX(4283), TX(5100), TX(4283), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(5101), ({ Arr* t91629 = array(6); t91629->push((equal(get(car3_45802, NM(2076), SITE(59583)), TX(927)) ? listed({TX(1265), TX(5102), TX(1265), Value(2.0), Value(1.1)}) : listed({TX(4943), TX(5103), TX(4943), Value(2.0), Value((num(get(car3_45802, NM(1970), SITE(59580))) * 1.8)), Value((num(get(car3_45802, NM(1970), SITE(59581))) * 1.12)), Value((num(get(car3_45802, NM(1970), SITE(59582))) * 1.35))}))); spread(t91629, (equal(get(car3_45802, NM(2076), SITE(59584)), TX(2772)) ? listed({listed({TX(5104), TX(5105), TX(5106), Value(0.0), Value(170.0)})}) : Value(array()))); t91629->push(listed({TX(2528), TX(5107), TX(5108), Value(0.0), Value((num(get(car3_45802, NM(2355), SITE(59585))) * 1.25))})); t91629->push(listed({TX(40), TX(5109), TX(5108), Value(1.0), Value((num(get(car3_45802, NM(2355), SITE(59586))) * 0.09))})); t91629->push(listed({TX(5110), TX(5111), TX(5031), Value(1.0), ({ const Value t91633 = ({ Value t91631; t91631 = ({ const Value t91632 = get(car3_45802, NM(536), SITE(59587)); if (t91632.none()) goto L91630; get(t91632, NM(303), SITE(59588)); }); L91630: t91631; }); truthy(t91633) ? t91633 : Value(60.0); })})); spread(t91629, (less(({ Value t91635; t91635 = ({ const Value t91636 = get(car3_45802, NM(2172), SITE(59589)); if (t91636.none()) goto L91634; get(t91636, NM(2106), SITE(59590)); }); L91634: t91635; }), Value(0.0), 1) ? listed({listed({TX(859), TX(5112), TX(4856), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t91629}; })}), listed({TX(3269), ({ const Value t91637 = listed({listed({TX(5113), TX(5114), TX(5006), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(5115), TX(5116), TX(5006), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(5117), TX(5118), TX(5090), Value(1.0), Value(7.0)}), listed({TX(5119), TX(5120), TX(5006), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t91638[] = {Value(function(w6451, "", 1, {car3_45802}, 2))}; invoke(t91637, NM(52), SITE(59591), t91638, uint32_t(1)); }); })}), listed({TX(5121), listed({listed({TX(5122), TX(5123), TX(5124), Value(0.0), get(car3_45802, NM(2359), SITE(59592))}), listed({TX(2793), TX(5125), TX(4856), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(5126), TX(4888), TX(5006), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(5127), TX(5128), TX(5129), Value(0.0), get(car3_45802, NM(1898), SITE(59593))}), listed({TX(5130), TX(5131), TX(5132), Value(0.0), Value(900.0)})})}), listed({TX(5133), listed({listed({TX(1410), TX(5134), TX(1410), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(5135), TX(5136), TX(5006), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(5137), TX(5138), TX(5006), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(3138), TX(5139), TX(4856), Value(0.0), Value(100.0)})})})});
}
// max 1940
Value w6614(const Call& c) { (void)c;      
return Value(9000.0);
}
// max 2308
Value w6645(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 2612
Value w6671(const Call& c) { (void)c;     Value q2_47090 = c[0]; 
return listed({element(q2_47090, 0.0), element(q2_47090, 1.0), add(element(q2_47090, 5.0), Value(2.0))});
}
// back 2964
Value w6705(const Call& c) { (void)c; Value self = c.self;  const Value figured_46227 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2]; const Value TOP13_46219 = c.fn->held_()[3]; const Value bodyOf3_46209 = c.fn->held_()[4];  Value p_47322 = c[0]; Value S37_47323 = c[1]; Value D10_47324 = c[2]; 
Value W9_47325 = TX(5754); Value st4_47326 = made(SHAPE(1126), {Value(0.8), Value(0.14), Value(0.6)}); Value dim15_47327 = TX(5755);
(void)({ const Value t95243 = p_47322; ({ const Value t95244[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(5756), TX(5203), Value(1.4)}; invoke(t95243, NM(293), SITE(61948), t95244, uint32_t(5)); }); });
(void)({ const Value t95245 = p_47322; ({ const Value t95246[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t95247 = p_47322; ({ const Value t95248[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(5757), TX(5758), TX(5759)}; invoke(t95247, NM(1092), SITE(61949), t95248, uint32_t(7)); }); }), TX(5760), Value(1.0)}; invoke(t95245, NM(293), SITE(61950), t95246, uint32_t(5)); }); });
for (Walk t95249(listed({Value((-56.0)), Value(56.0)})); t95249.next();) { Value X_47328 = t95249.now();
(void)({ const Value t95250 = p_47322; ({ const Value t95251[] = {X_47328, Value((-6.0)), Value(61.0), TX(419)}; invoke(t95250, NM(246), SITE(61951), t95251, uint32_t(4)); }); });
}
for (Walk t95252(get(self, NM(1182), SITE(61952))); t95252.next();) { const Value t95253 = listOf(t95252.now()); Value X_47329 = element(t95253, 0.0); Value y_47330 = element(t95253, 1.0);
(void)({ const Value t95254 = p_47322; ({ const Value t95255[] = {X_47329, y_47330, Value(27.0), TX(419)}; invoke(t95254, NM(246), SITE(61953), t95255, uint32_t(4)); }); });
}
(void)({ const Value t95256 = p_47322; ({ const Value t95257[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(5761), TX(5762), Value(0.8)}; invoke(t95256, NM(107), SITE(61954), t95257, uint32_t(8)); }); });
for (Walk t95258(listed({Value((-1.0)), Value(1.0)})); t95258.next();) { Value s2_47331 = t95258.now();
{
(void)({ const Value t95259 = p_47322; ({ const Value t95260[] = {Value(((num(s2_47331) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(5763), TX(5764), Value(0.8)}; invoke(t95259, NM(107), SITE(61955), t95260, uint32_t(8)); }); });
(void)({ const Value t95261 = p_47322; ({ const Value t95262[] = {listed({Value((num(s2_47331) * 22.0)), Value((-66.0)), Value((num(s2_47331) * 14.0)), Value((-72.0)), Value((num(s2_47331) * 14.0)), Value((-69.0)), Value((num(s2_47331) * 7.0)), Value((-69.0)), Value((num(s2_47331) * 7.0)), Value((-63.0)), Value((num(s2_47331) * 14.0)), Value((-63.0)), Value((num(s2_47331) * 14.0)), Value((-60.0))}), Value(0.0), TX(5760)}; invoke(t95261, NM(293), SITE(61956), t95262, uint32_t(3)); }); });
}
}
(void)({ const Value t95263[] = {p_47322, Value((-56.0)), Value((-6.0)), Value(57.0), f6547(D10_47324, TOP13_46219, bodyOf3_46209), made(SHAPE(1175), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t95264 = object(2); copyInto(t95264, st4_47326); t95264->put(NM(4), Value(0.7)); Value{t95264}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_46227, undefined, t95263, uint32_t(6)); });
(void)({ const Value t95265 = p_47322; ({ const Value t95266[] = {get(U2_46208, NM(140), SITE(61957)), Value((-56.0)), Value((-24.0)), Value(6.6), W9_47325}; invoke(t95265, NM(103), SITE(61958), t95266, uint32_t(5)); }); });
(void)({ const Value t95267 = p_47322; ({ const Value t95268[] = {S37_47323, Value(57.0), made(SHAPE(1155), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_47325, W9_47325, W9_47325})})}; invoke(t95267, NM(2558), SITE(61959), t95268, uint32_t(3)); }); });
{ Value r_47332 = get(S37_47323, NM(1126), SITE(61960));
for (; ({ Value t95270 = r_47332; less(t95270, get(S37_47323, NM(303), SITE(61961)), 2); }); (void)(r_47332 = add(r_47332, Value(100.0)))) {
{
Value a2_47333 = ({ const Value t95271 = p_47322; ({ const Value t95272[] = {S37_47323, r_47332}; invoke(t95271, NM(1411), SITE(61962), t95272, uint32_t(2)); }); }); double c2_47334 = std::cos(num(a2_47333)); double s2_47335 = std::sin(num(a2_47333));
(void)({ const Value t95273 = p_47322; ({ const Value t95274[] = {TX(5765), Value(2.0), Value((56.0 + (c2_47334 * 57.0))), Value(((-6.0) + (s2_47335 * 57.0))), Value((56.0 + (c2_47334 * 49.0))), Value(((-6.0) + (s2_47335 * 49.0)))}; invoke(t95273, NM(48), SITE(61963), t95274, uint32_t(6)); }); });
}
} }
(void)({ const Value t95275 = p_47322; ({ const Value t95276[] = {S37_47323, Value(40.0), Value(9.0), W9_47325, made(SHAPE(1166), {st4_47326})}; invoke(t95275, NM(2559), SITE(61964), t95276, uint32_t(5)); }); });
(void)({ const Value t95277 = p_47322; ({ const Value t95278[] = {add(TX(5269), get(S37_47323, NM(2560), SITE(61965))), Value(56.0), Value((-24.0)), Value(6.4), W9_47325, made(SHAPE(1156), {Value(48.0)})}; invoke(t95277, NM(103), SITE(61966), t95278, uint32_t(6)); }); });
for (Walk t95279(listed({Value((-56.0)), Value(56.0)})); t95279.next();) { Value X_47336 = t95279.now();
(void)({ const Value t95280 = p_47322; ({ const Value t95281[] = {Value((num(X_47336) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(5766), TX(5225), Value(0.9)}; invoke(t95280, NM(284), SITE(61967), t95281, uint32_t(8)); }); });
}
(void)({ const Value t95282 = get(self, NM(1182), SITE(61968)); ({ const Value t95283[] = {Value(function(w6706, "", 2, {clk2_46197, p_47322, W9_47325, dim15_47327}, 2))}; invoke(t95282, NM(21), SITE(61969), t95283, uint32_t(1)); }); });
return undefined;
}
// function 3042
Value w6713(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47373 = c.fn->held_()[0]; const Value clk2_46197 = c.fn->held_()[1]; const Value clamp54_46199 = c.fn->held_()[2]; const Value O2_47378 = c.fn->held_()[3]; const Value hub2_47379 = c.fn->held_()[4];  Value f3_47380 = c[0]; Value i_47381 = c[1]; 
const Value t95396 = listOf(element(get(self, NM(1182), SITE(62042)), i_47381)); Value x_47382 = element(t95396, 0.0); Value y_47383 = element(t95396, 1.0);
(void)({ const Value t95397 = p_47373; ({ const Value t95398[] = {x_47382, add(y_47383, Value(9.0)), ({ const Value t95399[] = {Value(((-58.0) + (116.0 * num(({ const Value t95400[] = {f3_47380, Value((-0.02)), Value(1.02)}; call(clamp54_46199, undefined, t95400, uint32_t(3)); })))))}; call(clk2_46197, undefined, t95399, uint32_t(1)); }), TX(5223), Value(21.0), Value(3.0), O2_47378, Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t95397, NM(579), SITE(62043), t95398, uint32_t(9)); }); });
(void)({ const Value t95401 = p_47373; ({ const Value t95402[] = {x_47382, add(y_47383, Value(9.0)), Value(5.0), hub2_47379}; invoke(t95401, NM(246), SITE(62044), t95402, uint32_t(4)); }); });
return undefined;
}
// mix 3824
Value w6738(const Call& c) { (void)c;     Value a2_47515 = c[0]; Value b_47516 = c[1]; Value f3_47517 = c[2]; 
return add(a2_47515, Value(((num(b_47516) - num(a2_47515)) * num(f3_47517))));
}
// back 5019
Value w6865(const Call& c) { Globals& G = *now_; (void)c;     Value p_48245 = c[0]; Value S37_48246 = c[1]; Value D10_48247 = c[2]; 
(void)({ const Value t97331 = p_48245; ({ const Value t97332[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5465), TX(5568), Value(1.4)}; invoke(t97331, NM(293), SITE(63278), t97332, uint32_t(5)); }); });
(void)({ const Value t97333 = p_48245; ({ const Value t97334[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(6003)}; invoke(t97333, NM(293), SITE(63279), t97334, uint32_t(3)); }); });
(void)({ const Value t97335 = p_48245; ({ const Value t97336[] = {Value(50.0), Value(3.0), Value(87.0), TX(6004)}; invoke(t97335, NM(246), SITE(63280), t97336, uint32_t(4)); }); });
(void)({ const Value t97337 = p_48245; ({ const Value t97338[] = {Value(50.0), Value(3.0), Value(85.6), TX(6005), TX(5265)}; invoke(t97337, NM(712), SITE(63281), t97338, uint32_t(5)); }); });
(void)({ const Value t97339 = p_48245; ({ const Value t97340[] = {S37_48246, Value(83.0), made(SHAPE(1152), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(6006), TX(6006), TX(6007)}), TX(5274)})}; invoke(t97339, NM(2558), SITE(63282), t97340, uint32_t(3)); }); });
(void)({ const Value t97341 = p_48245; ({ const Value t97342[] = {S37_48246, get(S37_48246, NM(1126), SITE(63283)), get(S37_48246, NM(303), SITE(63284)), Value(84.2), Value(2.6), TX(5274)}; invoke(t97341, NM(929), SITE(63285), t97342, uint32_t(6)); }); });
(void)({ const Value t97343 = p_48245; ({ const Value t97344[] = {S37_48246, Value(60.0), Value(13.5), TX(6006), made(SHAPE(1153), {made(SHAPE(1126), {Value(0.72), Value(0.13), Value(0.5)}), TX(6008)})}; invoke(t97343, NM(2559), SITE(63286), t97344, uint32_t(5)); }); });
(void)({ const Value t97345 = p_48245; ({ const Value t97346[] = {add(TX(5481), get(S37_48246, NM(2560), SITE(63287))), Value(50.0), Value(32.0), Value(8.0), TX(6009)}; invoke(t97345, NM(103), SITE(63288), t97346, uint32_t(5)); }); });
(void)({ const Value t97347 = p_48245; ({ const Value t97348[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(6010), TX(6011)}; invoke(t97347, NM(284), SITE(63289), t97348, uint32_t(7)); }); });
for (Walk t97349(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t97351[] = {D10_48247}; call(G.two_124, undefined, t97351, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(3880)}), listed({Value((-109.0)), Value(27.0), TX(5177)}), listed({Value((-61.0)), Value(27.0), TX(5176)})})); t97349.next();) { const Value t97350 = listOf(t97349.now()); Value px3_48248 = element(t97350, 0.0); Value py2_48249 = element(t97350, 1.0); Value n3_48250 = element(t97350, 2.0);
(void)({ const Value t97352 = p_48245; ({ const Value t97353[] = {px3_48248, py2_48249, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1206), {Value(4.0), n3_48250, TX(6006), TX(6004), Value(1.2), (equal(n3_48250, TX(5177)) ? TX(5274) : null), Value(8.4), Value(0.56)})}; invoke(t97352, NM(87), SITE(63290), t97353, uint32_t(6)); }); });
}
return undefined;
}
// front 5332
Value w6889(const Call& c) { (void)c;     Value p_48370 = c[0]; Value S37_48371 = c[1]; 
Value a2_48372 = ({ const Value t97828 = p_48370; ({ const Value t97829[] = {S37_48371, get(S37_48371, NM(1126), SITE(63587))}; invoke(t97828, NM(1411), SITE(63588), t97829, uint32_t(2)); }); }); double c2_48373 = std::cos(num(a2_48372)); double s2_48374 = std::sin(num(a2_48372));
(void)({ const Value t97830 = p_48370; ({ const Value t97831[] = {TX(6079), Value(3.4), Value((c2_48373 * 75.0)), Value(((-11.0) + (s2_48374 * 75.0))), Value((c2_48373 * 86.0)), Value(((-11.0) + (s2_48374 * 86.0)))}; invoke(t97830, NM(48), SITE(63589), t97831, uint32_t(6)); }); });
return undefined;
}
// live 6170
Value w6979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48776 = c[0]; Value S37_48777 = c[1]; Value D10_48778 = c[2]; Value v_48779 = c[3]; 
Value x_48780 = get(p_48776, NM(7), SITE(64368));
(void)({ const Value t99030 = x_48780; invoke(t99030, NM(31), SITE(64369), nullptr, uint32_t(0)); });
(void)({ const Value t99031 = x_48780; invoke(t99031, NM(174), SITE(64370), nullptr, uint32_t(0)); });
(void)({ const Value t99032 = x_48780; ({ const Value t99033[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t99032, NM(229), SITE(64371), t99033, uint32_t(4)); }); });
(void)({ const Value t99034 = x_48780; invoke(t99034, NM(305), SITE(64372), nullptr, uint32_t(0)); });
(void)({ const Value t99035 = p_48776; ({ const Value t99036[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t99037 = p_48776; ({ const Value t99038[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(6305), TX(5552), TX(6306), TX(5552), TX(6305)}; invoke(t99037, NM(1092), SITE(64373), t99038, uint32_t(9)); }); })}; invoke(t99035, NM(229), SITE(64374), t99036, uint32_t(5)); }); });
{ double q2_48781 = 0.0;
for (; ({ double t99041 = q2_48781; less(Value(t99041), add(get(S37_48777, NM(303), SITE(64376)), Value(1.0)), 2); }); (void)(q2_48781 = ({ double t99039 = q2_48781; (t99039 + (num(get(S37_48777, NM(2583), SITE(64375))) / 5.0)); }))) {
{
const Value t99044 = listOf(({ const Value t99042 = self; ({ const Value t99043[] = {S37_48777, Value(q2_48781), get(v_48779, NM(0), SITE(64377))}; invoke(t99042, NM(256), SITE(64378), t99043, uint32_t(3)); }); })); Value a2_48782 = element(t99044, 0.0); Value y_48783 = element(t99044, 1.0);
if ((std::fabs(num(a2_48782)) > 1.4)) {
continue;
}
double c2_48784 = std::cos(num(a2_48782)); bool b_48785 = (Jmod(Jround(({ double t99045 = q2_48781; (t99045 / (num(get(S37_48777, NM(2583), SITE(64379))) / 5.0)); })), 5.0) == 0.0); bool red_48786 = ({ double t99046 = q2_48781; (t99046 >= (num(get(S37_48777, NM(1126), SITE(64380))) - 1.0)); });
(void)({ const double t99047 = (0.25 + (0.75 * c2_48784)); set(x_48780, NM(45), Value(t99047), SITE(64381)); t99047; });
(void)({ const Value t99048 = p_48776; ({ const Value t99049[] = {Value((-83.0)), Value((num(y_48783) - (1.4 * c2_48784))), Value((b_48785 ? 22.0 : 11.0)), Value((2.8 * c2_48784)), (red_48786 ? TX(5542) : TX(6303))}; invoke(t99048, NM(229), SITE(64382), t99049, uint32_t(5)); }); });
if ((b_48785 && (((c2_48784 * 34.0) * num(get(p_48776, NM(158), SITE(64383)))) > 9.0))) {
{
(void)({ const Value t99050 = x_48780; invoke(t99050, NM(31), SITE(64384), nullptr, uint32_t(0)); });
(void)({ const Value t99051 = x_48780; ({ const Value t99052[] = {Value((-16.0)), y_48783}; invoke(t99051, NM(195), SITE(64385), t99052, uint32_t(2)); }); });
(void)({ const Value t99053 = x_48780; ({ const Value t99054[] = {Value(1.0), Value(c2_48784)}; invoke(t99053, NM(170), SITE(64386), t99054, uint32_t(2)); }); });
(void)({ const Value t99055 = p_48776; ({ const Value t99056[] = {Value(({ double t99057 = q2_48781; (t99057 / num(get(S37_48777, NM(2560), SITE(64387)))); })), Value(0.0), Value(0.0), Value(34.0), (red_48786 ? TX(6304) : TX(6303)), ({ Obj* t99058 = object(2); copyInto(t99058, G.SANS_130); t99058->put(NM(2510), Value(46.0)); Value{t99058}; })}; invoke(t99055, NM(2557), SITE(64388), t99056, uint32_t(6)); }); });
(void)({ const Value t99059 = x_48780; invoke(t99059, NM(38), SITE(64389), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t99060 = 1.0; set(x_48780, NM(45), Value(t99060), SITE(64390)); t99060; });
(void)({ const Value t99061 = x_48780; invoke(t99061, NM(38), SITE(64391), nullptr, uint32_t(0)); });
(void)({ const Value t99062 = p_48776; ({ const Value t99063[] = {TX(5430), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t99062, NM(48), SITE(64392), t99063, uint32_t(6)); }); });
(void)({ const Value t99064 = p_48776; ({ const Value t99065[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5430)}; invoke(t99064, NM(293), SITE(64393), t99065, uint32_t(3)); }); });
(void)({ const Value t99066 = p_48776; ({ const Value t99067[] = {get(v_48779, NM(35), SITE(64394)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t99068 = v_48779; ({ const Value t99069[] = {TX(6303), TX(6302)}; invoke(t99068, NM(254), SITE(64395), t99069, uint32_t(2)); }); }), ({ Obj* t99070 = object(2); copyInto(t99070, G.SANS_130); t99070->put(NM(2510), Value(40.0)); Value{t99070}; })}; invoke(t99066, NM(2557), SITE(64396), t99067, uint32_t(6)); }); });
(void)({ const Value t99071 = p_48776; ({ const Value t99072[] = {get(v_48779, NM(927), SITE(64397)), Value(73.0), Value((-2.0)), Value(20.0), TX(6303), ({ Obj* t99073 = object(2); copyInto(t99073, G.SANS_130); t99073->put(NM(2510), Value(52.0)); Value{t99073}; })}; invoke(t99071, NM(2557), SITE(64398), t99072, uint32_t(6)); }); });
(void)({ const Value t99074 = p_48776; ({ const Value t99075[] = {get(v_48779, NM(2566), SITE(64399)), Value(73.0), Value(18.0), Value(8.6), TX(5813), made(SHAPE(1156), {Value(50.0)})}; invoke(t99074, NM(37), SITE(64400), t99075, uint32_t(6)); }); });
return undefined;
}
// on 7076
Value w7077(const Call& c) { Globals& G = *now_; (void)c;     Value p_49259 = c[0]; Value v_49260 = c[1]; 
(void)f8(p_49259, 0.0, 0.0, 5.0, ({ Value t100173 = get(v_49260, NM(927), SITE(65428)); (num(t100173) / num(get(v_49260, NM(2601), SITE(65429)))); }), TX(288), TX(6399));
(void)({ const Value t100174 = p_49259; ({ const Value t100175[] = {get(v_49260, NM(927), SITE(65430)), Value(0.0), Value(0.1), Value(2.2), TX(288)}; invoke(t100174, NM(2487), SITE(65431), t100175, uint32_t(5)); }); });
(void)({ const Value t100176 = p_49259; ({ const Value t100177[] = {get(G.U_21, NM(140), SITE(65432)), Value(0.0), Value(2.7), Value(1.05), TX(5904)}; invoke(t100176, NM(2602), SITE(65433), t100177, uint32_t(5)); }); });
return undefined;
}
// on 7083
Value w7078(const Call& c) { Globals& G = *now_; (void)c;     Value p_49261 = c[0]; Value v_49262 = c[1]; Value t_49263 = c[2]; 
Value f3_49264 = ({ const Value t100178[] = {Value(((({ Value t100179 = get(v_49262, NM(0), SITE(65434)); (num(t100179) / num(get(v_49262, NM(2062), SITE(65435)))); }) - 0.8) / 0.2))}; call(G.clamp3_152, undefined, t100178, uint32_t(1)); }); Value I2_49265 = TX(5981);
{ double i_49266 = 0.0;
for (; (i_49266 < 10.0); (i_49266 = (i_49266 + 1.0))) {
{
bool on13_49267 = ({ double t100181 = (num(f3_49264) * 10.0); (t100181 > i_49266); }); Value c2_49268 = ((i_49266 < 4.0) ? TX(6400) : ((i_49266 < 8.0) ? TX(6401) : TX(6402)));
if (on13_49267) {
{
(void)({ const double t100182 = 0.25; set(get(p_49261, NM(7), SITE(65436)), NM(45), Value(t100182), SITE(65437)); t100182; });
(void)({ const Value t100183 = p_49261; ({ const Value t100184[] = {Value(((-5.4) + (i_49266 * 1.2))), Value((-5.0)), Value(0.8), c2_49268}; invoke(t100183, NM(246), SITE(65438), t100184, uint32_t(4)); }); });
(void)({ const double t100185 = 1.0; set(get(p_49261, NM(7), SITE(65439)), NM(45), Value(t100185), SITE(65440)); t100185; });
}
}
(void)({ const Value t100186 = p_49261; ({ const Value t100187[] = {Value(((-5.4) + (i_49266 * 1.2))), Value((-5.0)), Value(0.42), (on13_49267 ? c2_49268 : TX(233))}; invoke(t100186, NM(246), SITE(65441), t100187, uint32_t(4)); }); });
}
} }
(void)({ const Value t100188 = p_49261; ({ const Value t100189[] = {get(v_49262, NM(35), SITE(65442)), Value(0.0), Value(0.2), Value(4.6), I2_49265, made(SHAPE(1126), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t100188, NM(2487), SITE(65443), t100189, uint32_t(6)); }); });
(void)({ const Value t100190 = p_49261; ({ const Value t100191[] = {Value((Jround((num(get(v_49262, NM(0), SITE(65444))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_49265, G.TALL2_166}; invoke(t100190, NM(2487), SITE(65445), t100191, uint32_t(6)); }); });
(void)({ const Value t100192 = p_49261; ({ const Value t100193[] = {get(v_49262, NM(927), SITE(65446)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_49265, G.TALL2_166}; invoke(t100192, NM(2487), SITE(65447), t100193, uint32_t(6)); }); });
(void)({ const Value t100194 = p_49261; ({ const Value t100195[] = {Value(Jround(num(get(v_49262, NM(1497), SITE(65448))))), Value((-4.0)), Value(2.0), Value(1.1), I2_49265, G.TALL2_166}; invoke(t100194, NM(2487), SITE(65449), t100195, uint32_t(6)); }); });
(void)({ const Value t100196 = p_49261; ({ const Value t100197[] = {Value(Jround(num(get(v_49262, NM(2371), SITE(65450))))), Value(4.0), Value(2.0), Value(1.1), I2_49265, G.TALL2_166}; invoke(t100196, NM(2487), SITE(65451), t100197, uint32_t(6)); }); });
(void)({ const Value t100198[] = {p_49261, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t100199 = get(v_49262, NM(0), SITE(65452)); (num(t100199) / num(get(v_49262, NM(303), SITE(65453)))); })), I2_49265, TX(6403)}; call(G.bar_178, undefined, t100198, uint32_t(8)); });
return undefined;
}
// show 7976
Value w7172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49746 = c[0]; Value what_49747 = c[1]; Value x_49748 = c[2]; Value y_49749 = c[3]; Value h4_49750 = c[4]; Value col_49751 = c[5]; 
if (({ double t101297 = (num(h4_49750) * num(get(p_49746, NM(2600), SITE(66525)))); (t101297 < (G.LEAST2_161 * 0.98)); })) {
return undefined;
}
Value s2_49752 = (equal(what_49747, TX(6397)) ? ({ const Value t101298 = self; invoke(t101298, NM(2054), SITE(66526), nullptr, uint32_t(0)); }) : ({ const Value t101299 = self; invoke(t101299, NM(2620), SITE(66527), nullptr, uint32_t(0)); })); double w_49753 = (num(h4_49750) * 0.74); Value o_49754 = made(SHAPE(1221), {Value(0.06)});
if (equal(what_49747, TX(6397))) {
{
(void)({ const Value t101300 = p_49746; ({ const Value t101301[] = {({ const Value t101302 = s2_49752; ({ const Value t101303[] = {Value(0.0), Value((-2.0))}; invoke(t101302, NM(226), SITE(66528), t101303, uint32_t(2)); }); }), Value((num(x_49748) - (w_49753 * 0.3))), y_49749, h4_49750, col_49751, Value(0.0), ({ Obj* t101304 = object(2); copyInto(t101304, o_49754); t101304->put(NM(287), Value(1.0)); Value{t101304}; })}; invoke(t101300, NM(2565), SITE(66529), t101301, uint32_t(7)); }); });
(void)({ const Value t101305 = p_49746; ({ const Value t101306[] = {({ const Value t101307 = s2_49752; ({ const Value t101308[] = {Value((-2.0))}; invoke(t101307, NM(226), SITE(66530), t101308, uint32_t(1)); }); }), add(x_49748, Value((w_49753 * 0.3))), y_49749, h4_49750, col_49751, Value(0.0), ({ Obj* t101309 = object(2); copyInto(t101309, o_49754); t101309->put(NM(287), Value((-1.0))); Value{t101309}; })}; invoke(t101305, NM(2565), SITE(66531), t101306, uint32_t(7)); }); });
for (Walk t101310(listed({Value((-1.0)), Value(1.0)})); t101310.next();) { Value m3_49758 = t101310.now();
(void)({ const Value t101311 = p_49746; ({ const Value t101312[] = {x_49748, add(y_49749, Value(((num(m3_49758) * num(h4_49750)) * 0.2))), Value((num(h4_49750) * 0.08)), col_49751}; invoke(t101311, NM(246), SITE(66532), t101312, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t101315 = listOf(({ const Value t101313 = s2_49752; ({ const Value t101314[] = {TX(2846)}; invoke(t101313, NM(20), SITE(66533), t101314, uint32_t(1)); }); })); Value a2_49755 = element(t101315, 0.0); Value b_49756 = element(t101315, 1.0); double all6_49757 = (num(({ Value t101316 = lengthOf(a2_49755, SITE(66534)); add(t101316, Value((truthy(b_49756) ? 1.0 : 0.0))); })) * w_49753);
(void)({ const Value t101317 = p_49746; ({ const Value t101318[] = {a2_49755, Value(({ Value t101319 = add(x_49748, Value((all6_49757 / 2.0))); (num(t101319) - (truthy(b_49756) ? (w_49753 * 1.15) : 0.0)); })), y_49749, h4_49750, col_49751, Value(0.0), ({ Obj* t101320 = object(2); copyInto(t101320, o_49754); t101320->put(NM(287), Value(1.0)); Value{t101320}; })}; invoke(t101317, NM(2565), SITE(66535), t101318, uint32_t(7)); }); });
if (truthy(b_49756)) {
{
(void)({ const Value t101321 = p_49746; ({ const Value t101322[] = {b_49756, Value((num(add(x_49748, Value((all6_49757 / 2.0)))) - (w_49753 * 0.8))), y_49749, h4_49750, col_49751, Value(0.0), ({ Obj* t101323 = object(2); copyInto(t101323, o_49754); t101323->put(NM(287), Value((-1.0))); Value{t101323}; })}; invoke(t101321, NM(2565), SITE(66536), t101322, uint32_t(7)); }); });
(void)({ const Value t101324 = p_49746; ({ const Value t101325[] = {Value((num(add(x_49748, Value((all6_49757 / 2.0)))) - (w_49753 * 0.96))), add(y_49749, Value((num(h4_49750) * 0.45))), Value((num(h4_49750) * 0.09)), col_49751}; invoke(t101324, NM(246), SITE(66537), t101325, uint32_t(4)); }); });
}
}
return undefined;
}
// r1 8008
Value w7177(const Call& c) { (void)c;     Value v_49769 = c[0]; 
return Value((Jround((num(v_49769) * 10.0)) / 10.0));
}
// turn 8092
Value w7198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_49793 = c[0]; 
(void)({ const bool t101472 = (!!truthy(on13_49793) && !!truthy(get(self, NM(105), SITE(66682)))); set(self, NM(126), Value(t101472), SITE(66683)); t101472; });
{ try {
(void)({ Value t101475; t101475 = ({ const Value t101476 = get(self, NM(2016), SITE(66684)); if (t101476.none()) goto L101474; ({ const Value t101477[] = {made(SHAPE(554), {Value(!!truthy(on13_49793))})}; invoke(t101476, NM(2632), SITE(66685), t101477, uint32_t(1)); }); }); L101474: t101475; });
}
 catch (Thrown& t101473) { (void)t101473; 
} }
if (!truthy(get(self, NM(126), SITE(66686)))) {
{
(void)({ const double t101478 = 0.0; set(get(self, NM(641), SITE(66687)), NM(54), Value(t101478), SITE(66688)); t101478; });
(void)({ const Value t101479 = self; invoke(t101479, NM(193), SITE(66689), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// typeAt 9197
Value w7313(const Call& c) { (void)c;     Value w_50437 = c[0]; Value X_50438 = c[1]; 
Value c2_50439 = (truthy(get(w_50437, NM(112), SITE(67799))) ? ({ const Value t102851 = w_50437; ({ const Value t102852[] = {X_50438}; invoke(t102851, NM(112), SITE(67798), t102852, uint32_t(1)); }); }) : null);
return (truthy(c2_50439) ? get(c2_50439, NM(114), SITE(67800)) : TX(2));
}
// mm 9206
Value w7319(const Call& c) { Globals& G = *now_; (void)c;     Value p_50448 = c[0]; 
return ({ const Value t102864[] = {Value((Jround((num(p_50448) * 17.4)) * 100.0)), TX(1)}; call(G.dots_303, undefined, t102864, uint32_t(2)); });
}
// own2 9259
Value w7335(const Call& c) { Globals& G = *now_; (void)c;     Value t_50476 = c[0]; 
return Value(!equal(({ const Value t102893[] = {t_50476}; call(G.script_311, undefined, t102893, uint32_t(1)); }), TX(2)));
}
// solid 11080
Value w7407(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50751 = c[0]; 
Value r_50752 = undefined; Value g_50753 = undefined;
if (equal(lengthOf(s2_50751, SITE(68092)), Value(7.0))) {
{
(void)(r_50752 = ({ const Value t103276[] = {({ const Value t103277 = s2_50751; ({ const Value t103278[] = {Value(1.0), Value(3.0)}; invoke(t103277, NM(226), SITE(68094), t103278, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(68093)), undefined, t103276, uint32_t(2)); }));
(void)(g_50753 = ({ const Value t103279[] = {({ const Value t103280 = s2_50751; ({ const Value t103281[] = {Value(3.0), Value(5.0)}; invoke(t103280, NM(226), SITE(68096), t103281, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(68095)), undefined, t103279, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_50751, 0.0), TX(1444)) || (num(({ const Value t103282 = s2_50751; ({ const Value t103283[] = {add(({ const Value t103284 = s2_50751; ({ const Value t103285[] = {TX(1)}; invoke(t103284, NM(1061), SITE(68097), t103285, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t103282, NM(226), SITE(68098), t103283, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_50754 = ({ const Value t103288 = ({ const Value t103286 = s2_50751; ({ const Value t103287[] = {Value(5.0)}; invoke(t103286, NM(226), SITE(68099), t103287, uint32_t(1)); }); }); ({ const Value t103289[] = {TX(1)}; invoke(t103288, NM(20), SITE(68100), t103289, uint32_t(1)); }); });
(void)(r_50752 = Value(num(element(q2_50754, 0.0))));
(void)(g_50753 = Value(num(element(q2_50754, 1.0))));
}
}
return Value(({ double t103291 = ({ Value t103290 = r_50752; Jmax(num(t103290), num(g_50753)); }); less(Value(t103291), get(G.S4_441, NM(329), SITE(68101)), 2); }));
}
// quadraticCurveTo 11146
Value w7413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_50762 = c[0]; Value b_50763 = c[1]; Value x_50764 = c[2]; Value y_50765 = c[3]; 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = true);
(void)(G.ax_451 = x_50764);
(void)(G.ay_452 = y_50765);
(void)({ const Value t103304[] = {Value((num(add(a2_50762, x_50764)) / 2.0)), Value((num(add(b_50763, y_50765)) / 2.0))}; call(G.see_447, undefined, t103304, uint32_t(2)); });
(void)({ const Value t103305[] = {x_50764, y_50765}; call(G.see_447, undefined, t103305, uint32_t(2)); });
(void)({ const Value t103306 = get(G.P2_434, NM(227), SITE(68111)); ({ const Value t103307[] = {self, a2_50762, b_50763, x_50764, y_50765}; invoke(t103306, NM(241), SITE(68112), t103307, uint32_t(5)); }); });
return undefined;
}
// longRoof 11882
Value w7474(const Call& c) { Globals& G = *now_; (void)c;     Value K_50992 = c[0]; Value P15_50993 = c[1]; Value a2_50994 = c[2]; Value w_50995 = c[3]; Value eave_50996 = c[4]; Value top3_50997 = c[5]; Value hip_50998 = c[6]; Value col_50999 = c[7]; Value lines5_51000 = c[8]; 
(void)({ const Value t103688 = P15_50993; ({ const Value t103689[] = {listed({listed({Value((num(a2_50994) - 0.6)), eave_50996}), listed({add(a2_50994, hip_50998), top3_50997}), listed({Value((num(add(a2_50994, w_50995)) - num(hip_50998))), top3_50997}), listed({add(add(a2_50994, w_50995), Value(0.6)), eave_50996})}), col_50999}; invoke(t103688, NM(260), SITE(68458), t103689, uint32_t(2)); }); });
if (truthy(lines5_51000)) {
{
Value l_51001 = Value(array());
{ double e_51002 = 1.0;
for (; less(Value(e_51002), lines5_51000, 0); (e_51002 = (e_51002 + 1.0))) {
{
double u_51003 = (e_51002 / num(lines5_51000));
(void)({ const Value t103691 = l_51001; ({ const Value t103692[] = {listed({listed({Value(({ double t103693 = (num(a2_50994) - 0.6); (t103693 + (num(add(hip_50998, Value(0.6))) * u_51003)); })), ({ const Value t103694[] = {eave_50996, top3_50997, Value(u_51003)}; call(G.mix3_225, undefined, t103694, uint32_t(3)); })}), listed({Value(({ Value t103695 = add(add(a2_50994, w_50995), Value(0.6)); (num(t103695) - (num(add(hip_50998, Value(0.6))) * u_51003)); })), ({ const Value t103696[] = {eave_50996, top3_50997, Value(u_51003)}; call(G.mix3_225, undefined, t103696, uint32_t(3)); })})})}; invoke(t103691, NM(2), SITE(68459), t103692, uint32_t(1)); }); });
}
} }
(void)({ const Value t103697 = P15_50993; ({ const Value t103698[] = {l_51001, ({ const Value t103699 = K_50992; ({ const Value t103700[] = {({ const Value t103701 = K_50992; ({ const Value t103702[] = {get(get(K_50992, NM(186), SITE(68460)), NM(78), SITE(68461)), G.BLACK4_491, Value(0.4)}; invoke(t103701, NM(249), SITE(68462), t103702, uint32_t(3)); }); }), Value(0.3)}; invoke(t103699, NM(248), SITE(68463), t103700, uint32_t(2)); }); }), Value(0.6)}; invoke(t103697, NM(261), SITE(68464), t103698, uint32_t(3)); }); });
}
}
return undefined;
}
// blackfarm 12019
Value w7481(const Call& c) { Globals& G = *now_; (void)c;     Value K_51101 = c[0]; Value i_51102 = c[1]; Value T5_51103 = c[2]; 
const Value t104026 = T5_51103; needObject(t104026); Value r_51104 = get(t104026, NM(152), SITE(68672)); double m3_51105 = (num(get(T5_51103, NM(250), SITE(68673))) * 1.05); double dir_51106 = (less(({ const Value t104027[] = {Value(1.0)}; call(r_51104, undefined, t104027, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_51107 = ({ const Value t104028[] = {K_51101, get(T5_51103, NM(108), SITE(68674)), add(get(T5_51103, NM(8), SITE(68675)), Value(1.0)), Value(m3_51105), get(T5_51103, NM(48), SITE(68676)), Value(dir_51106)}; call(G.pen_493, undefined, t104028, uint32_t(6)); }); Value wood4_51108 = ({ const Value t104029 = T5_51103; ({ const Value t104030[] = {({ Value t104032 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t104032, double(i32((num(({ const Value t104031[] = {Value(2.0)}; call(r_51104, undefined, t104031, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t104029, NM(255), SITE(68677), t104030, uint32_t(1)); }); }); Value roof5_51109 = (less(get(K_51101, NM(347), SITE(68680)), Value(0.4), 1) ? ({ const Value t104033 = T5_51103; ({ const Value t104034[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t104033, NM(255), SITE(68678), t104034, uint32_t(1)); }); }) : ({ const Value t104035 = T5_51103; ({ const Value t104036[] = {({ Value t104038 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t104038, double(i32((num(({ const Value t104037[] = {Value(3.0)}; call(r_51104, undefined, t104037, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t104035, NM(255), SITE(68679), t104036, uint32_t(1)); }); })); double w_51110 = 24.0; Value white2_51111 = ({ const Value t104039 = T5_51103; ({ const Value t104040[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t104039, NM(255), SITE(68681), t104040, uint32_t(1)); }); });
(void)({ const double t104041 = ((m3_51105 > 2.5) ? 1.0 : 0.8); set(get(K_51101, NM(154), SITE(68682)), NM(177), Value(t104041), SITE(68683)); t104041; });
(void)({ const Value t104042 = P15_51107; ({ const Value t104043[] = {Value(0.0), Value((-0.5)), Value(w_51110), Value(2.8), white2_51111}; invoke(t104042, NM(107), SITE(68684), t104043, uint32_t(5)); }); });
(void)({ const Value t104044 = P15_51107; ({ const Value t104045[] = {Value(0.0), Value(2.3), Value(w_51110), Value(5.4), wood4_51108}; invoke(t104044, NM(107), SITE(68685), t104045, uint32_t(5)); }); });
if ((m3_51105 > 1.4)) {
{
{ double f3_51112 = 0.0;
for (; (f3_51112 < 2.0); (f3_51112 = (f3_51112 + 1.0))) {
{ double e_51113 = 0.0;
for (; (e_51113 < 4.0); (e_51113 = (e_51113 + 1.0))) {
{ double q2_51114 = 0.0;
for (; (q2_51114 < 2.0); (q2_51114 = (q2_51114 + 1.0))) {
(void)({ const Value t104049 = P15_51107; ({ const Value t104050[] = {Value(({ double t104051 = (1.5 + (e_51113 * 3.1)); (t104051 + (q2_51114 * 1.05)); })), Value((3.0 + (f3_51112 * 2.6))), Value(0.85), Value(1.0), ({ const Value t104052[] = {K_51101, ({ const Value t104053[] = {get(i_51102, NM(131), SITE(68686)), Value(f3_51112), Value(e_51113)}; call(G.hash_228, undefined, t104053, uint32_t(3)); })}; call(G.pane_494, undefined, t104052, uint32_t(2)); }), Value((m3_51105 > 3.0))}; invoke(t104049, NM(107), SITE(68687), t104050, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t104054 = P15_51107; ({ const Value t104055[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t104056 = T5_51103; ({ const Value t104057[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t104056, NM(255), SITE(68688), t104057, uint32_t(1)); }); })}; invoke(t104054, NM(107), SITE(68689), t104055, uint32_t(5)); }); });
if ((less(get(K_51101, NM(347), SITE(68690)), Value(0.3), 0) && less(get(get(K_51101, NM(186), SITE(68691)), NM(278), SITE(68692)), Value(0.1), 1))) {
(void)({ const Value t104058 = P15_51107; ({ const Value t104059[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t104060 = T5_51103; ({ const Value t104061[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t104060, NM(255), SITE(68693), t104061, uint32_t(1)); }); }), Value(false)}; invoke(t104058, NM(107), SITE(68694), t104059, uint32_t(6)); }); });
}
{ double e_51115 = 0.0;
for (; (e_51115 < 4.0); (e_51115 = (e_51115 + 1.0))) {
(void)({ const Value t104063 = P15_51107; ({ const Value t104064[] = {Value((1.8 + (e_51115 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t104065[] = {K_51101, ({ const Value t104066[] = {get(i_51102, NM(131), SITE(68695)), Value(7.0), Value(e_51115)}; call(G.hash_228, undefined, t104066, uint32_t(3)); })}; call(G.pane_494, undefined, t104065, uint32_t(2)); }), Value(false)}; invoke(t104063, NM(107), SITE(68696), t104064, uint32_t(6)); }); });
} }
(void)({ const Value t104067 = P15_51107; ({ const Value t104068[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t104069 = T5_51103; ({ const Value t104070[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t104069, NM(255), SITE(68697), t104070, uint32_t(1)); }); })}; invoke(t104067, NM(107), SITE(68698), t104068, uint32_t(5)); }); });
}
}
(void)({ const Value t104071 = P15_51107; ({ const Value t104072[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_51110 - 4.0)), Value(13.6)}), listed({Value((w_51110 + 1.2)), Value(8.6)}), listed({Value((w_51110 + 3.0)), Value(3.4)}), listed({Value((w_51110 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof5_51109}; invoke(t104071, NM(260), SITE(68699), t104072, uint32_t(2)); }); });
if ((m3_51105 > 1.6)) {
(void)({ const Value t104073 = P15_51107; ({ const Value t104074[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_51110 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_51110 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_51110 - 1.8)), Value(11.6)})})}), ({ const Value t104075 = K_51101; ({ const Value t104076[] = {({ const Value t104077 = K_51101; ({ const Value t104078[] = {get(get(K_51101, NM(186), SITE(68700)), NM(78), SITE(68701)), G.BLACK4_491, Value(0.4)}; invoke(t104077, NM(249), SITE(68702), t104078, uint32_t(3)); }); }), Value(0.28)}; invoke(t104075, NM(248), SITE(68703), t104076, uint32_t(2)); }); }), Value(0.6)}; invoke(t104073, NM(261), SITE(68704), t104074, uint32_t(3)); }); });
}
(void)({ const Value t104079 = P15_51107; ({ const Value t104080[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t104081 = T5_51103; ({ const Value t104082[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t104081, NM(255), SITE(68705), t104082, uint32_t(1)); }); })}; invoke(t104079, NM(107), SITE(68706), t104080, uint32_t(5)); }); });
if (less(({ const Value t104083[] = {Value(5.0)}; call(r_51104, undefined, t104083, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t104084 = P15_51107; ({ const Value t104085[] = {Value((w_51110 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood4_51108}; invoke(t104084, NM(107), SITE(68707), t104085, uint32_t(5)); }); });
(void)({ const Value t104086 = P15_51107; ({ const Value t104087[] = {listed({listed({Value((w_51110 + 5.0)), Value(2.8)}), listed({Value((w_51110 + 8.5)), Value(5.4)}), listed({Value((w_51110 + 12.0)), Value(2.8)})}), roof5_51109}; invoke(t104086, NM(260), SITE(68708), t104087, uint32_t(2)); }); });
}
}
if (less(({ const Value t104088[] = {Value(6.0)}; call(r_51104, undefined, t104088, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_51116 = 0.0;
for (; (e_51116 < 3.0); (e_51116 = (e_51116 + 1.0))) {
(void)({ const Value t104090 = get(K_51101, NM(154), SITE(68709)); ({ const Value t104091[] = {({ const Value t104092 = P15_51107; ({ const Value t104093[] = {Value(((-7.0) + (e_51116 * 1.5)))}; invoke(t104092, NM(108), SITE(68710), t104093, uint32_t(1)); }); }), ({ const Value t104094 = P15_51107; ({ const Value t104095[] = {Value(1.1)}; invoke(t104094, NM(256), SITE(68711), t104095, uint32_t(1)); }); }), Value((m3_51105 * 1.3)), Value((m3_51105 * 1.1))}; invoke(t104090, NM(44), SITE(68712), t104091, uint32_t(4)); }); });
} }
}
return undefined;
}
// stall 12041
Value w7482(const Call& c) { Globals& G = *now_; (void)c;     Value K_51117 = c[0]; Value i_51118 = c[1]; Value T5_51119 = c[2]; 
const Value t104096 = T5_51119; needObject(t104096); Value r_51120 = get(t104096, NM(152), SITE(68713)); Value m3_51121 = get(T5_51119, NM(250), SITE(68714)); Value P15_51122 = ({ const Value t104097[] = {K_51117, get(T5_51119, NM(108), SITE(68715)), add(get(T5_51119, NM(8), SITE(68716)), Value(1.0)), m3_51121, get(T5_51119, NM(48), SITE(68717))}; call(G.pen_493, undefined, t104097, uint32_t(5)); }); Value wood4_51123 = ({ const Value t104098 = T5_51119; ({ const Value t104099[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t104098, NM(255), SITE(68718), t104099, uint32_t(1)); }); }); double w_51124 = (17.0 + (5.0 * num(({ const Value t104100[] = {Value(1.0)}; call(r_51120, undefined, t104100, uint32_t(1)); }))));
(void)({ Value t104102 = get(K_51117, NM(154), SITE(68719)); ({ const double t104101 = (less(m3_51121, Value(2.5), 1) ? 1.0 : 0.8); set(t104102, NM(177), Value(t104101), SITE(68720)); t104101; }); });
(void)({ const Value t104103 = P15_51122; ({ const Value t104104[] = {Value(0.0), Value((-0.3)), Value(w_51124), Value(2.2), wood4_51123}; invoke(t104103, NM(107), SITE(68721), t104104, uint32_t(5)); }); });
if (less(m3_51121, Value(2.0), 1)) {
{
Value l_51125 = Value(array());
{ double a2_51126 = 0.8;
for (; (a2_51126 < w_51124); (void)(a2_51126 = (a2_51126 + 0.8))) {
(void)({ const Value t104106 = l_51125; ({ const Value t104107[] = {listed({listed({Value(a2_51126), Value(0.0)}), listed({Value(a2_51126), Value(1.7)})})}; invoke(t104106, NM(2), SITE(68722), t104107, uint32_t(1)); }); });
} }
(void)({ const Value t104108 = P15_51122; ({ const Value t104109[] = {l_51125, ({ const Value t104110 = K_51117; ({ const Value t104111[] = {G.BLACK4_491, Value(0.22)}; invoke(t104110, NM(248), SITE(68723), t104111, uint32_t(2)); }); }), Value(0.6)}; invoke(t104108, NM(261), SITE(68724), t104109, uint32_t(3)); }); });
}
}
(void)({ const Value t104112 = P15_51122; ({ const Value t104113[] = {Value((w_51124 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t104114 = T5_51119; ({ const Value t104115[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t104114, NM(255), SITE(68725), t104115, uint32_t(1)); }); })}; invoke(t104112, NM(107), SITE(68726), t104113, uint32_t(5)); }); });
(void)({ const Value t104116[] = {K_51117, P15_51122, Value((-0.8)), Value((w_51124 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K_51117, NM(347), SITE(68729)), Value(0.4), 1) ? ({ const Value t104117 = T5_51119; ({ const Value t104118[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t104117, NM(255), SITE(68727), t104118, uint32_t(1)); }); }) : ({ const Value t104119 = T5_51119; ({ const Value t104120[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t104119, NM(255), SITE(68728), t104120, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_495, undefined, t104116, uint32_t(9)); });
(void)({ const Value t104121 = P15_51122; ({ const Value t104122[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_51124 - 2.4)), Value(7.9)}), listed({Value((w_51124 - 2.6)), Value(7.2)})}), ({ const Value t104123 = T5_51119; ({ const Value t104124[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t104123, NM(255), SITE(68730), t104124, uint32_t(1)); }); })}; invoke(t104121, NM(260), SITE(68731), t104122, uint32_t(2)); }); });
if (less(({ const Value t104125[] = {Value(2.0)}; call(r_51120, undefined, t104125, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_51127 = 0.0;
for (; (e_51127 < 9.0); (e_51127 = (e_51127 + 1.0))) {
(void)({ const Value t104127 = P15_51122; ({ const Value t104128[] = {listed({listed({listed({Value(((w_51124 + 2.0) + (e_51127 * 1.8))), Value(0.0)}), listed({Value(((w_51124 + 2.0) + (e_51127 * 1.8))), Value(1.1)})})}), get(T5_51119, NM(48), SITE(68732)), Value(0.9)}; invoke(t104127, NM(261), SITE(68733), t104128, uint32_t(3)); }); });
} }
}
return undefined;
}
// stone 12850
Value w7560(const Call& c) { Globals& G = *now_; (void)c;     Value k_51556 = c[0]; 
Value q2_51557 = ({ const Value t105187 = G.STONE_539; ({ const Value t105188[] = {Value(function(w7561, "", 1, {k_51556}, 2))}; invoke(t105187, NM(16), SITE(69375), t105188, uint32_t(1)); }); });
(void)({ const double t105189 = 1.0; set(q2_51557, NM(920), Value(t105189), SITE(69376)); t105189; });
return q2_51557;
}
// function 13832
Value w7695(const Call& c) { (void)c;   const Value B13_52143 = c.fn->held_()[0]; const Value dark5_52152 = c.fn->held_()[1]; const Value wall5_52150 = c.fn->held_()[2]; const Value K_52141 = c.fn->held_()[3]; const Value P15_52145 = c.fn->held_()[4]; const Value L3_52146 = c.fn->held_()[5];  Value x_52162 = c[0]; Value n3_52163 = c[1]; 
(void)({ const Value t106812 = B13_52143; ({ const Value t106813[] = {listed({listed({Value((num(x_52162) - 1.1)), Value(5.0)}), listed({Value((num(x_52162) - 1.1)), Value(6.4)}), listed({x_52162, Value(7.4)}), listed({add(x_52162, Value(1.1)), Value(6.4)}), listed({add(x_52162, Value(1.1)), Value(5.0)})}), dark5_52152}; invoke(t106812, NM(293), SITE(70422), t106813, uint32_t(2)); }); });
(void)({ const Value t106814 = B13_52143; ({ const Value t106815[] = {listed({listed({Value((num(x_52162) - 0.9)), Value(5.0)}), listed({Value((num(x_52162) - 0.9)), Value(6.35)}), listed({x_52162, Value(7.15)}), listed({add(x_52162, Value(0.9)), Value(6.35)}), listed({add(x_52162, Value(0.9)), Value(5.0)})}), wall5_52150, Value(false)}; invoke(t106814, NM(293), SITE(70423), t106815, uint32_t(3)); }); });
(void)({ const Value t106816 = B13_52143; ({ const Value t106817[] = {Value((num(x_52162) - 0.6)), Value(5.3), Value(1.2), Value(1.0), f7690(n3_52163, K_52141, P15_52145, L3_52146), Value(false)}; invoke(t106816, NM(229), SITE(70424), t106817, uint32_t(6)); }); });
return undefined;
}
// chamois 14907
Value w7778(const Call& c) { (void)c;     Value K_52643 = c[0]; Value q2_52644 = c[1]; 
(void)({ const Value t108037 = K_52643; ({ const Value t108038[] = {q2_52644, TX(1872), made(SHAPE(1295), {Value(12.0), (less(get(K_52643, NM(347), SITE(71273)), Value(0.4), 1) ? listed({listed({TX(6601)})}) : listed({listed({TX(6602)})}))})}; invoke(t108037, NM(1473), SITE(71274), t108038, uint32_t(3)); }); });
return undefined;
}
// cairn 15559
Value w7812(const Call& c) { Globals& G = *now_; (void)c;     Value K_52933 = c[0]; Value q2_52934 = c[1]; Value T5_52935 = c[2]; 
const Value t109175 = K_52933; needObject(t109175); Value c2_52936 = get(t109175, NM(154), SITE(72155)); const Value t109176 = T5_52935; needObject(t109176); Value x_52937 = get(t109176, NM(7), SITE(72156)); Value y_52938 = get(t109176, NM(8), SITE(72157)); Value m3_52939 = get(t109176, NM(250), SITE(72158));
(void)({ const Value t109177 = T5_52935; ({ const Value t109178[] = {x_52937, y_52938, Value(0.6)}; invoke(t109177, NM(330), SITE(72159), t109178, uint32_t(3)); }); });
(void)({ const Value t109179 = get(T5_52935, NM(254), SITE(72160)); set(c2_52936, NM(173), t109179, SITE(72161)); t109179; });
(void)({ const double t109180 = 0.8; set(c2_52936, NM(177), Value(t109180), SITE(72162)); t109180; });
{ double e_52940 = 0.0;
for (; (e_52940 < 5.0); (e_52940 = (e_52940 + 1.0))) {
{
(void)({ const Value t109184 = ({ const Value t109182 = T5_52935; ({ const Value t109183[] = {listed({Value((124.0 + (e_52940 * 6.0))), Value((122.0 + (e_52940 * 5.0))), Value(118.0)})}; invoke(t109182, NM(176), SITE(72163), t109183, uint32_t(1)); }); }); set(c2_52936, NM(25), t109184, SITE(72164)); t109184; });
(void)({ const Value t109185 = c2_52936; invoke(t109185, NM(174), SITE(72165), nullptr, uint32_t(0)); });
(void)({ const Value t109186 = c2_52936; ({ const Value t109187[] = {add(x_52937, Value((((num(({ const Value t109188 = T5_52935; ({ const Value t109189[] = {Value(e_52940)}; invoke(t109188, NM(152), SITE(72166), t109189, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_52939)))), Value((num(y_52938) - ((0.16 + (e_52940 * 0.27)) * num(m3_52939)))), Value(((0.62 - (e_52940 * 0.1)) * num(m3_52939))), Value((0.16 * num(m3_52939))), Value(0.0), Value(0.0), Value(G.TAU11_637)}; invoke(t109186, NM(175), SITE(72167), t109187, uint32_t(7)); }); });
(void)({ const Value t109190 = c2_52936; invoke(t109190, NM(176), SITE(72168), nullptr, uint32_t(0)); });
(void)({ const Value t109191 = c2_52936; invoke(t109191, NM(178), SITE(72169), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// kindOf2 15839
Value w7822(const Call& c) { Globals& G = *now_; (void)c;     Value name_53023 = c[0]; Value t109474 = c[1]; if (t109474.undef()) t109474 = Value(0.0); Value seed2_53024 = t109474; 
return ({ const Value t109482 = ({ Value t109476; t109476 = ({ const Value t109479 = ({ const Value t109477 = G.KIND4_666; ({ const Value t109478[] = {Value(function(w7823, "", 1, {name_53023}, 2))}; invoke(t109477, NM(370), SITE(72400), t109478, uint32_t(1)); }); }); if (t109479.none()) goto L109475; element(t109479, 1.0); }); L109475: t109476; }); truthy(t109482) ? t109482 : ({ Value t109481 = G.ALL2_667; element(t109481, double(i32((num(({ const Value t109480[] = {seed2_53024, Value(71.0)}; call(G.hash_228, undefined, t109480, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// function 17113
Value w7902(const Call& c) { Globals& G = *now_; (void)c;     Value K_53711 = c[0]; Value i_53712 = c[1]; Value T5_53713 = c[2]; 
double g_53714 = (num(({ const Value t111576 = K_53711; ({ const Value t111577[] = {Value(0.55), get(T5_53713, NM(250), SITE(73656))}; invoke(t111576, NM(30), SITE(73657), t111577, uint32_t(2)); }); })) * 1.15); Value B13_53715 = f128(K_53711, T5_53713, made(SHAPE(844), {Value(g_53714)})); double up6_53716 = 30.0; double k_53717 = double(i32((num(({ const Value t111578 = T5_53713; ({ const Value t111579[] = {Value(1.0)}; invoke(t111578, NM(152), SITE(73658), t111579, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_53718 = (less(({ const Value t111580 = T5_53713; ({ const Value t111581[] = {Value(2.0)}; invoke(t111580, NM(152), SITE(73659), t111581, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_53719 = f128(K_53711, T5_53713, made(SHAPE(1316), {Value(g_53714), Value(up6_53716), Value(dir_53718)})); Value wall5_53720 = ({ Value t111584 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t111584, double(i32((num(({ const Value t111582 = T5_53713; ({ const Value t111583[] = {Value(3.0)}; invoke(t111582, NM(152), SITE(73660), t111583, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade8_53721 = ({ const Value t111585 = wall5_53720; ({ const Value t111586[] = {Value(function(w7903, "", 1, {}, 2))}; invoke(t111585, NM(16), SITE(73661), t111586, uint32_t(1)); }); }); Value roof5_53722 = (less(({ const Value t111587 = T5_53713; ({ const Value t111588[] = {Value(4.0)}; invoke(t111587, NM(152), SITE(73662), t111588, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_426 : G.SLATE_425);
(void)({ const Value t111589 = B13_53715; ({ const Value t111590[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_53716 + 1.0))}), listed({Value(44.0), Value((up6_53716 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T5_53713, NM(1313), SITE(73663))}; invoke(t111589, NM(260), SITE(73664), t111590, uint32_t(2)); }); });
(void)({ const Value t111591 = B13_53715; ({ const Value t111592[] = {listed({listed({Value(30.0), Value(up6_53716)}), listed({Value(44.0), Value((up6_53716 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t111591, NM(265), SITE(73665), t111592, uint32_t(2)); }); });
{ double e_53732 = 0.0;
for (; (e_53732 < 9.0); (e_53732 = (e_53732 + 1.0))) {
{
double a2_53733 = ({ double t111596 = ((-92.0) + (e_53732 * 23.0)); (t111596 + (9.0 * num(({ const Value t111594 = T5_53713; ({ const Value t111595[] = {Value(5.0), Value(e_53732)}; invoke(t111594, NM(152), SITE(73666), t111595, uint32_t(2)); }); })))); }); double b_53734 = ((std::fabs(a2_53733) < 44.0) ? (10.0 + (8.0 * num(({ const Value t111597 = T5_53713; ({ const Value t111598[] = {Value(6.0), Value(e_53732)}; invoke(t111597, NM(152), SITE(73667), t111598, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_53733) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t111599 = B13_53715; ({ const Value t111600[] = {Value(a2_53733), Value(b_53734), Value((9.0 + (6.0 * num(({ const Value t111601 = T5_53713; ({ const Value t111602[] = {Value(7.0), Value(e_53732)}; invoke(t111601, NM(152), SITE(73668), t111602, uint32_t(2)); }); }))))), (less(({ const Value t111603 = T5_53713; ({ const Value t111604[] = {Value(8.0), Value(e_53732)}; invoke(t111603, NM(152), SITE(73669), t111604, uint32_t(2)); }); }), Value(0.4), 0) ? TX(109) : TX(86)), Value(e_53732)}; invoke(t111599, NM(276), SITE(73670), t111600, uint32_t(5)); }); });
}
} }
(void)({ const Value t111605 = P15_53719; ({ const Value t111606[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t111605, NM(260), SITE(73671), t111606, uint32_t(2)); }); });
if ((k_53717 == 0.0)) {
{
(void)({ const Value t111607 = P15_53719; ({ const Value t111608[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade8_53721}; invoke(t111607, NM(270), SITE(73672), t111608, uint32_t(5)); }); });
(void)({ const Value t111609 = P15_53719; ({ const Value t111610[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t111611 = P15_53719; ({ const Value t111612[] = {roof5_53722}; invoke(t111611, NM(264), SITE(73673), t111612, uint32_t(1)); }); })}; invoke(t111609, NM(260), SITE(73674), t111610, uint32_t(2)); }); });
(void)({ const Value t111613 = P15_53719; ({ const Value t111614[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_53712, NM(131), SITE(73675))}; invoke(t111613, NM(269), SITE(73676), t111614, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t111615 = P15_53719; ({ const Value t111616[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_53717 == 1.0) ? 29.0 : 32.0)), shade8_53721}; invoke(t111615, NM(107), SITE(73677), t111616, uint32_t(5)); }); });
(void)({ const Value t111617 = P15_53719; ({ const Value t111618[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_53712, NM(131), SITE(73678))}; invoke(t111617, NM(269), SITE(73679), t111618, uint32_t(9)); }); });
if ((k_53717 == 1.0)) {
(void)({ const Value t111619 = P15_53719; ({ const Value t111620[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t111621 = P15_53719; ({ const Value t111622[] = {roof5_53722}; invoke(t111621, NM(264), SITE(73680), t111622, uint32_t(1)); }); })}; invoke(t111619, NM(260), SITE(73681), t111620, uint32_t(2)); }); });
} else {
{
(void)({ const Value t111623 = P15_53719; ({ const Value t111624[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade8_53721}; invoke(t111623, NM(107), SITE(73682), t111624, uint32_t(5)); }); });
(void)f7904((-7.8), 32.4, 12.6, shade8_53721, P15_53719, T5_53713, g_53714);
}
}
}
}
(void)({ const Value t111625 = P15_53719; ({ const Value t111626[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall5_53720, roof5_53722, Value(1.5)}; invoke(t111625, NM(90), SITE(73683), t111626, uint32_t(8)); }); });
(void)({ const Value t111627 = P15_53719; ({ const Value t111628[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_53712, NM(131), SITE(73684)), Value(1.0))}; invoke(t111627, NM(269), SITE(73685), t111628, uint32_t(9)); }); });
(void)({ const Value t111629 = P15_53719; ({ const Value t111630[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_53712, NM(131), SITE(73686)), Value(2.0))}; invoke(t111629, NM(269), SITE(73687), t111630, uint32_t(9)); }); });
(void)({ const Value t111631 = P15_53719; ({ const Value t111632[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall5_53720, roof5_53722, Value(1.0)}; invoke(t111631, NM(90), SITE(73688), t111632, uint32_t(8)); }); });
(void)({ const Value t111633 = P15_53719; ({ const Value t111634[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_53712, NM(131), SITE(73689)), Value(3.0))}; invoke(t111633, NM(269), SITE(73690), t111634, uint32_t(9)); }); });
(void)({ const Value t111635 = P15_53719; ({ const Value t111636[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall5_53720}; invoke(t111635, NM(107), SITE(73691), t111636, uint32_t(5)); }); });
(void)f7904((-38.0), 5.6, 80.0, wall5_53720, P15_53719, T5_53713, g_53714);
(void)({ const Value t111637 = P15_53719; ({ const Value t111638[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_53712, NM(131), SITE(73692)), Value(5.0)), made(SHAPE(1322), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t111637, NM(269), SITE(73693), t111638, uint32_t(10)); }); });
for (Walk t111639(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t111639.next();) { const Value t111640 = listOf(t111639.now()); Value a2_53735 = element(t111640, 0.0); Value h4_53736 = element(t111640, 1.0);
{
(void)({ const Value t111641 = P15_53719; ({ const Value t111642[] = {a2_53735, Value((-5.0)), Value(8.0), add(h4_53736, Value(5.0)), wall5_53720}; invoke(t111641, NM(270), SITE(73694), t111642, uint32_t(5)); }); });
(void)({ const Value t111643 = P15_53719; ({ const Value t111644[] = {listed({listed({Value((num(a2_53735) - 0.7)), Value((num(h4_53736) - 0.2))}), listed({add(a2_53735, Value(4.0)), add(h4_53736, Value(8.0))}), listed({add(a2_53735, Value(8.7)), Value((num(h4_53736) - 0.2))})}), ({ const Value t111645 = P15_53719; ({ const Value t111646[] = {roof5_53722}; invoke(t111645, NM(264), SITE(73695), t111646, uint32_t(1)); }); })}; invoke(t111643, NM(260), SITE(73696), t111644, uint32_t(2)); }); });
(void)({ const Value t111647 = P15_53719; ({ const Value t111648[] = {add(a2_53735, Value(3.3)), Value((num(h4_53736) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_53712, NM(131), SITE(73697)), a2_53735)}; invoke(t111647, NM(269), SITE(73698), t111648, uint32_t(9)); }); });
}
}
(void)({ const Value t111649 = P15_53719; ({ const Value t111650[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall5_53720}; invoke(t111649, NM(107), SITE(73699), t111650, uint32_t(5)); }); });
(void)({ const Value t111651 = P15_53719; ({ const Value t111652[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t111653 = P15_53719; ({ const Value t111654[] = {roof5_53722}; invoke(t111653, NM(264), SITE(73700), t111654, uint32_t(1)); }); })}; invoke(t111651, NM(260), SITE(73701), t111652, uint32_t(2)); }); });
(void)({ const Value t111655 = P15_53719; ({ const Value t111656[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t111655, NM(260), SITE(73702), t111656, uint32_t(2)); }); });
(void)({ const Value t111657 = P15_53719; ({ const Value t111658[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_53717)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_53717)})})}), get(P15_53719, NM(254), SITE(73703)), Value(0.9)}; invoke(t111657, NM(261), SITE(73704), t111658, uint32_t(3)); }); });
Value f3_53724 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_53717); double t_53725 = (num(get(K_53711, NM(148), SITE(73705))) * 2.6);
(void)({ const Value t111659 = P15_53719; ({ const Value t111660[] = {listed({listed({Value((-1.5)), f3_53724}), listed({Value(2.6), Value(((num(f3_53724) - 0.4) + (0.3 * std::sin(t_53725))))}), listed({Value(2.6), Value(((num(f3_53724) - 2.2) + (0.3 * std::sin(t_53725))))}), listed({Value((-1.5)), Value((num(f3_53724) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t111659, NM(260), SITE(73706), t111660, uint32_t(2)); }); });
(void)({ const Value t111661 = P15_53719; ({ const Value t111662[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t111661, NM(267), SITE(73707), t111662, uint32_t(3)); }); });
(void)({ const Value t111663 = P15_53719; ({ const Value t111664[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t111663, NM(267), SITE(73708), t111664, uint32_t(3)); }); });
(void)({ const Value t111665 = P15_53719; ({ const Value t111666[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t111665, NM(267), SITE(73709), t111666, uint32_t(3)); }); });
return undefined;
}
// near22 17576
Value w7949(const Call& c) { (void)c;     Value K_54051 = c[0]; Value z_54052 = c[1]; 
const Value t112378 = K_54051; needObject(t112378); Value css12_54053 = get(t112378, NM(248), SITE(74112)); Value mixc17_54054 = get(t112378, NM(249), SITE(74113)); Value L3_54055 = get(t112378, NM(186), SITE(74114)); double dark5_54056 = (0.5 * (1.0 - num(get(L3_54055, NM(278), SITE(74115))))); Value mat5_54057 = Value(function(w7950, "mat5", 1, {css12_54053, mixc17_54054, K_54051, z_54052, L3_54055, Value(dark5_54056)}, 2));
(void)({ const Value t112379 = Value(function(w7951, "", 1, {K_54051, mat5_54057, css12_54053, mixc17_54054, z_54052, L3_54055, Value(dark5_54056)}, 2)); set(mat5_54057, NM(277), t112379, SITE(74116)); t112379; });
return mat5_54057;
}
// hopharvest 18854
Value w8049(const Call& c) { Globals& G = *now_; (void)c;     Value K_54452 = c[0]; Value q2_54453 = c[1]; Value T5_54454 = c[2]; 
Value doy_54455 = ({ const Value t113198[] = {K_54452}; call(G.doyOf_430, undefined, t113198, uint32_t(1)); }); Value P15_54456 = f128(K_54452, T5_54454, undefined); bool on13_54457 = (less(doy_54455, Value(236.0), 1) && less(doy_54455, Value(264.0), 0));
if ((on13_54457 && less(get(get(K_54452, NM(186), SITE(74667)), NM(367), SITE(74668)), Value((-2.0)), 1))) {
{
(void)({ const Value t113199 = K_54452; ({ const Value t113200[] = {made(SHAPE(1305), {TX(1848), get(q2_54453, NM(77), SITE(74669)), Value(1.0), Value(0.0), Value(4.2), TX(6675), Value(0.0), Value(1.0)}), get(q2_54453, NM(133), SITE(74670)), get(T5_54454, NM(1461), SITE(74671))}; invoke(t113199, NM(1501), SITE(74672), t113200, uint32_t(3)); }); });
(void)({ const Value t113201 = P15_54456; ({ const Value t113202[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t113201, NM(107), SITE(74673), t113202, uint32_t(5)); }); });
for (Walk t113203(listed({Value((-7.6)), Value((-4.0))})); t113203.next();) { Value a2_54458 = t113203.now();
(void)({ const Value t113204 = P15_54456; ({ const Value t113205[] = {a2_54458, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t113204, NM(246), SITE(74674), t113205, uint32_t(4)); }); });
}
(void)({ const Value t113206 = P15_54456; ({ const Value t113207[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t113206, NM(260), SITE(74675), t113207, uint32_t(2)); }); });
(void)({ const Value t113208[] = {K_54452, q2_54453, Value((-9.6)), made(SHAPE(1334), {TX(666), Value(1.0), Value(2.0), TX(6660)})}; call(G.one2_744, undefined, t113208, uint32_t(4)); });
(void)({ const Value t113209[] = {K_54452, q2_54453, Value(3.4), made(SHAPE(4), {TX(1015), Value((-1.0))}), Value(1.0)}; call(G.one2_744, undefined, t113209, uint32_t(5)); });
}
} else {
{
(void)({ const Value t113210 = P15_54456; ({ const Value t113211[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t113210, NM(107), SITE(74676), t113211, uint32_t(5)); }); });
{ double e_54459 = 0.0;
for (; (e_54459 < 3.0); (e_54459 = (e_54459 + 1.0))) {
(void)({ const Value t113213 = P15_54456; ({ const Value t113214[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_54459 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_54459 * 0.3)))})})}), get(P15_54456, NM(254), SITE(74677)), Value(0.7)}; invoke(t113213, NM(261), SITE(74678), t113214, uint32_t(3)); }); });
} }
(void)({ const Value t113215 = P15_54456; ({ const Value t113216[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t113215, NM(261), SITE(74679), t113216, uint32_t(3)); }); });
}
}
return undefined;
}
// of 20739
Value w8144(const Call& c) { Globals& G = *now_; (void)c;     Value l_54927 = c[0]; Value a2_54928 = c[1]; Value b_54929 = c[2]; 
return element(l_54927, double(i32(({ Value t114324 = ({ const Value t114323[] = {Value(double(i32(num(a2_54928)) | i32(0.0))), Value(53.0), b_54929}; call(G.hash_228, undefined, t114323, uint32_t(3)); }); (num(t114324) * num(lengthOf(l_54927, SITE(75304)))); })) | i32(0.0)));
}
// function 21144
Value w8157(const Call& c) { (void)c;     Value i_54964 = c[0]; 
return glue({TX(1694), Value(((-10.7) + (num(i_54964) * 1.36))), TX(6712)});
}
// do 22001
Value w8200(const Call& c) { (void)c;   const double n3_55103 = num(c.fn->held_()[0]); const Value T5_55099 = c.fn->held_()[1];  Value q2_55107 = c[0]; 
(void)({ const double t114783 = n3_55103; set(q2_55107, NM(2748), Value(t114783), SITE(75673)); t114783; });
(void)({ const double t114784 = 0.0; set(q2_55107, NM(2749), Value(t114784), SITE(75674)); t114784; });
if (truthy(({ const Value t114788 = ({ const Value t114785 = get(T5_55099, NM(1100), SITE(75675)); !truthy(t114785) ? t114785 : Value(equal(get(q2_55107, NM(537), SITE(75676)), Value(0.0))); }); !truthy(t114788) ? t114788 : Value(!truthy(get(({ const Value t114786 = get(T5_55099, NM(105), SITE(75677)); ({ const Value t114787[] = {get(q2_55107, NM(77), SITE(75678))}; invoke(t114786, NM(53), SITE(75679), t114787, uint32_t(1)); }); }), NM(471), SITE(75680)))); }))) {
(void)({ const double t114789 = n3_55103; set(q2_55107, NM(2285), Value(t114789), SITE(75681)); t114789; });
}
return undefined;
}
// nerve 24072
Value w8394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56062 = c[0]; 
return ({ const Value t117132 = o_56062; Value t117131 = get(t117132, NM(2823), SITE(78092)); if (t117131.none()) { t117131 = Value((0.04 + (0.34 * num(({ const Value t117133 = get(self, NM(550), SITE(78094)); invoke(t117133, NM(1295), SITE(78095), nullptr, uint32_t(0)); }))))); set(t117132, NM(2823), t117131, SITE(78093)); } t117131; });
}
// halt 24998
Value w8470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56503 = c[0]; 
Value r_56504 = null;
for (Walk t118621(get(self, NM(2781), SITE(79713))); t118621.next();) { Value h4_56505 = t118621.now();
if (truthy(get(h4_56505, NM(286), SITE(79714)))) {
{
double d_56506 = ({ double t118623 = (({ double t118622 = (num(get(h4_56505, NM(77), SITE(79715))) - num(s2_56503)); (t118622 - num(get(h4_56505, NM(360), SITE(79716)))); }) - 7.5); (t118623 - (num(get(self, NM(58), SITE(79717))) / 2.0)); });
if ((((d_56506 > (-1.0)) && (!truthy(r_56504) || less(Value(d_56506), get(r_56504, NM(232), SITE(79718)), 0))) && !({ Value t118624 = get(self, NM(2849), SITE(79719)); equal(t118624, get(h4_56505, NM(77), SITE(79720))); }))) {
(void)(r_56504 = made(SHAPE(1399), {Value(d_56506), Value(0.0), get(h4_56505, NM(77), SITE(79721))}));
}
}
}
}
if ((!truthy(r_56504) || less(get(r_56504, NM(232), SITE(79722)), Value(260.0), 1))) {
return null;
}
for (Walk t118625(get(self, NM(198), SITE(79723))); t118625.next();) { Value o_56507 = t118625.now();
if (((less(get(o_56507, NM(139), SITE(79724)), Value(0.0), 1) && !truthy(get(o_56507, NM(541), SITE(79725)))) && (std::fabs(({ Value t118626 = get(o_56507, NM(53), SITE(79726)); (num(t118626) - Jmax(0.0, num(get(self, NM(951), SITE(79727))))); })) < 0.5))) {
{
double d_56508 = (({ double t118628 = (num(get(o_56507, NM(77), SITE(79728))) - num(s2_56503)); (t118628 - (num(({ Value t118627 = get(o_56507, NM(58), SITE(79729)); add(t118627, get(self, NM(58), SITE(79730))); })) / 2.0)); }) - 2.5);
if ((((d_56508 > (-1.0)) && less(Value(d_56508), get(r_56504, NM(232), SITE(79731)), 0)) && ({ Value t118629 = get(o_56507, NM(77), SITE(79732)); less(t118629, get(r_56504, NM(77), SITE(79733)), 0); }))) {
(void)(r_56504 = made(SHAPE(1399), {Value(d_56508), Value((less(get(o_56507, NM(182), SITE(79735)), Value(1.0), 0) ? 0.0 : (num(get(o_56507, NM(182), SITE(79734))) * 0.6))), get(r_56504, NM(77), SITE(79736))}));
}
}
}
}
return r_56504;
}
// beasts 25024
Value w8472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_56517 = null;
for (Walk t118648(get(self, NM(2781), SITE(79766))); t118648.next();) { Value h4_56518 = t118648.now();
if (truthy(({ const Value t118650 = ({ const Value t118649 = get(h4_56518, NM(130), SITE(79767)); !truthy(t118649) ? t118649 : Value(!truthy(get(h4_56518, NM(286), SITE(79768)))); }); !truthy(t118650) ? t118650 : get(h4_56518, NM(1044), SITE(79769)); }))) {
{
double d_56519 = (({ double t118653 = ({ double t118652 = ({ Value t118651 = get(h4_56518, NM(77), SITE(79770)); (num(t118651) - num(get(h4_56518, NM(360), SITE(79771)))); }); (t118652 - num(get(self, NM(77), SITE(79772)))); }); (t118653 - (num(get(self, NM(58), SITE(79773))) / 2.0)); }) - 4.0);
if ((((d_56519 > (-3.0)) && (d_56519 < 520.0)) && (!truthy(r_56517) || less(Value(d_56519), get(r_56517, NM(232), SITE(79774)), 0)))) {
(void)(r_56517 = made(SHAPE(1401), {Value(Jmax(d_56519, 0.5)), Value(0.0), Value(true)}));
}
}
}
}
return r_56517;
}
// drink 26069
Value w8510(const Call& c) { Globals& G = *now_; (void)c;     Value t_56832 = c[0]; 
Value u_56833 = ({ const Value t119825[] = {t_56832, Value(5.0), Value(1.4)}; call(G.tog_1015, undefined, t119825, uint32_t(3)); });
return made(SHAPE(1412), {({ const Value t119826[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_56833}; call(G.mid2_1016, undefined, t119826, uint32_t(3)); }), G.E_1018, Value(((-0.35) * num(u_56833)))});
}
// twist 26151
Value w8543(const Call& c) { Globals& G = *now_; (void)c;     Value t_56882 = c[0]; 
double b_56883 = (num(t_56882) * 6.0);
return made(SHAPE(1425), {Value(0.84), Value((0.05 * num(({ const Value t119903[] = {Value(b_56883)}; call(G.sin2_1004, undefined, t119903, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t119904[] = {Value(b_56883)}; call(G.sin2_1004, undefined, t119904, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t119905[] = {Value(b_56883)}; call(G.sin2_1004, undefined, t119905, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t119906[] = {Value(b_56883)}; call(G.sin2_1004, undefined, t119906, uint32_t(1)); })))))})})});
}
// cheer 26175
Value w8555(const Call& c) { Globals& G = *now_; (void)c;     Value t_56898 = c[0]; 
return made(SHAPE(1430), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t119945[] = {Value((num(t_56898) * 12.0))}; call(G.sin2_1004, undefined, t119945, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t119946[] = {({ const Value t119947[] = {Value((num(t_56898) * 7.0))}; call(G.sin2_1004, undefined, t119947, uint32_t(1)); })}; call(G.abs_1006, undefined, t119946, uint32_t(1)); }))))});
}
// shake 26210
Value w8584(const Call& c) { Globals& G = *now_; (void)c;     Value t_56923 = c[0]; 
return made(SHAPE(640), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t119978[] = {Value((num(t_56923) * 9.0))}; call(G.sin2_1004, undefined, t119978, uint32_t(1)); })))))}), G.E_1018, Value(0.05)});
}
// reach_ 27367
Value w8638(const Call& c) { (void)c;     Value q2_57045 = c[0]; Value run9_57046 = c[1]; Value duty_57047 = c[2]; 
return Value(({ double t120202 = ({ Value t120201 = get(q2_57045, NM(413), SITE(81285)); (num(t120201) * (truthy(run9_57046) ? 1.4 : 1.25)); }); (t120202 * num(add(duty_57047, Value(0.36)))); }));
}
// B_ 28600
Value w8649(const Call& c) { (void)c;     Value b_57101 = c[0]; Value h4_57102 = c[1]; Value hf_57103 = c[2]; Value n3_57104 = c[3]; Value bill_57105 = c[4]; Value leg3_57106 = c[5]; Value tail3_57107 = c[6]; Value span7_57108 = c[7]; Value chord_57109 = c[8]; Value hz_57110 = c[9]; Value cols2_57111 = c[10]; Value o_57112 = c[11]; 
return ({ Obj* t120284 = object(13); t120284->put(NM(121), b_57101); t120284->put(NM(197), h4_57102); t120284->put(NM(844), hf_57103); t120284->put(NM(140), n3_57104); t120284->put(NM(845), bill_57105); t120284->put(NM(573), leg3_57106); t120284->put(NM(563), tail3_57107); t120284->put(NM(183), span7_57108); t120284->put(NM(854), chord_57109); t120284->put(NM(2515), hz_57110); t120284->put(NM(840), cols2_57111); t120284->put(NM(413), Value((num(element(leg3_57106, 1.0)) * 1.1))); copyInto(t120284, o_57112); Value{t120284}; });
}
// much 30310
Value w8692(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57268 = c[0]; 
return Value(({ Value t120544 = element(q2_57268, 1.0); (num(t120544) * (truthy(({ const Value t120542 = G.LAW_1148; ({ const Value t120543[] = {element(q2_57268, 0.0)}; invoke(t120542, NM(57), SITE(81459), t120543, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// inLane 30607
Value w8745(const Call& c) { Globals& G = *now_; (void)c;     Value du_57490 = c[0]; Value yaw_57491 = c[1]; 
return Value((less(({ const Value t120999[] = {du_57490}; call(G.abs4_1152, undefined, t120999, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t121000[] = {yaw_57491}; call(G.abs4_1152, undefined, t121000, uint32_t(1)); }), Value(0.06), 0)));
}
// function 30837
Value w8772(const Call& c) { (void)c;     const Value t121171 = listOf(c[0]); Value x_57577 = element(t121171, 0.0); Value z_57578 = element(t121171, 1.0); 
return listed({x_57577, z_57578, Value(true)});
}
// hand 30998
static Sleeper g8798(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_57640 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t121451 = S37_57640; ({ const Value t121452[] = {({ const Value t121453 = S37_57640; ({ const Value t121454[] = {Value(12.0), Value(70.0)}; invoke(t121453, NM(140), SITE(82201), t121454, uint32_t(2)); }); })}; invoke(t121451, NM(881), SITE(82202), t121452, uint32_t(1)); }); })});
if (truthy(get(self, NM(2871), SITE(82203)))) {
continue;
}
Value a2_57641 = ({ const Value t121455 = S37_57640; ({ const Value t121456[] = {({ Obj* t121457 = object(5); copyInto(t121457, ({ const Value t121458 = S37_57640; ({ const Value t121459[] = {({ const Value t121460 = S37_57640; ({ const Value t121461[] = {TX(762), TX(943), TX(715)}; invoke(t121460, NM(946), SITE(82204), t121461, uint32_t(3)); }); })}; invoke(t121458, NM(936), SITE(82205), t121459, uint32_t(1)); }); })); t121457->put(NM(57), ({ 0.0; undefined; })); t121457->put(NM(98), Value(0.0)); t121457->put(NM(697), Value(0.0)); t121457->put(NM(684), TX(1381)); Value{t121457}; }), get(get(self, NM(236), SITE(82206)), NM(104), SITE(82207)), add(get(G.IN_1209, NM(562), SITE(82208)), Value(0.1))}; invoke(t121455, NM(466), SITE(82209), t121456, uint32_t(3)); }); });
(void)({ const bool t121462 = true; set(a2_57641, NM(447), Value(t121462), SITE(82210)); t121462; });
if (truthy(({ const Value t121463 = S37_57640; ({ const Value t121464[] = {Value(0.65)}; invoke(t121463, NM(236), SITE(82211), t121464, uint32_t(1)); }); }))) {
{
(void)({ const Value t121465 = TX(55); set(a2_57641, NM(57), t121465, SITE(82212)); t121465; });
(void)({ const Value t121466 = TX(986); set(a2_57641, NM(476), t121466, SITE(82213)); t121466; });
(void)({ const Value t121467 = TX(470); set(a2_57641, NM(165), t121467, SITE(82214)); t121467; });
{ Value i_57642 = ({ const Value t121469 = S37_57640; ({ const Value t121470[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t121469, NM(946), SITE(82215), t121470, uint32_t(3)); }); });
for (; truthy(({ const double t121471 = num(i_57642); i_57642 = Value((t121471 - 1.0)); t121471; })); ) {
{
Value q2_57643 = ({ const Value t121472 = self; ({ const Value t121473[] = {S37_57640}; invoke(t121472, NM(853), SITE(82216), t121473, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t121474 = a2_57641; ({ const Value t121475[] = {get(q2_57643, NM(7), SITE(82217)), get(q2_57643, NM(133), SITE(82218)), made(SHAPE(1466), {Value(true), Value(true)})}; invoke(t121474, NM(945), SITE(82219), t121475, uint32_t(3)); }); })});
(void)({ const Value t121476 = ({ 0.0; undefined; }); set(a2_57641, NM(57), t121476, SITE(82220)); t121476; });
(void)({ const double t121477 = 0.0; set(a2_57641, NM(476), Value(t121477), SITE(82221)); t121477; });
{ Value n3_57644 = ({ const Value t121479 = S37_57640; ({ const Value t121480[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t121479, NM(946), SITE(82222), t121480, uint32_t(3)); }); });
for (; truthy(({ const double t121481 = num(n3_57644); n3_57644 = Value((t121481 - 1.0)); t121481; })); ) {
{
(void)(co_await Each{({ const Value t121482 = a2_57641; ({ const Value t121483[] = {TX(202), ({ const Value t121484 = S37_57640; ({ const Value t121485[] = {Value(1.0), Value(2.0)}; invoke(t121484, NM(140), SITE(82223), t121485, uint32_t(2)); }); })}; invoke(t121482, NM(949), SITE(82224), t121483, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t121486 = a2_57641; ({ const Value t121487[] = {TX(511), ({ const Value t121488 = S37_57640; ({ const Value t121489[] = {Value(0.8), Value(1.6)}; invoke(t121488, NM(140), SITE(82225), t121489, uint32_t(2)); }); })}; invoke(t121486, NM(949), SITE(82226), t121487, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t121490 = TX(667); set(a2_57641, NM(57), t121490, SITE(82227)); t121490; });
{ Value i_57645 = ({ const Value t121492 = S37_57640; ({ const Value t121493[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t121492, NM(946), SITE(82228), t121493, uint32_t(3)); }); });
for (; truthy(({ const double t121494 = num(i_57645); i_57645 = Value((t121494 - 1.0)); t121494; })); ) {
{
Value q2_57646 = ({ const Value t121495 = self; ({ const Value t121496[] = {S37_57640}; invoke(t121495, NM(853), SITE(82229), t121496, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t121497 = a2_57641; ({ const Value t121498[] = {get(q2_57646, NM(7), SITE(82230)), get(q2_57646, NM(133), SITE(82231)), made(SHAPE(1467), {Value(true), Value(0.8)})}; invoke(t121497, NM(945), SITE(82232), t121498, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t121499 = a2_57641; ({ const Value t121500[] = {TX(668), ({ const Value t121501 = S37_57640; ({ const Value t121502[] = {Value(4.0), Value(9.0)}; invoke(t121501, NM(140), SITE(82233), t121502, uint32_t(2)); }); }), made(SHAPE(118), {TX(667)})}; invoke(t121499, NM(949), SITE(82234), t121500, uint32_t(3)); }); })});
}
} }
(void)({ const Value t121503 = ({ 0.0; undefined; }); set(a2_57641, NM(57), t121503, SITE(82235)); t121503; });
}
}
(void)(co_await Each{({ const Value t121504 = a2_57641; ({ const Value t121505[] = {get(get(self, NM(236), SITE(82236)), NM(104), SITE(82237)), add(get(G.IN_1209, NM(562), SITE(82238)), Value(0.1)), made(SHAPE(1465), {Value(true)})}; invoke(t121504, NM(945), SITE(82239), t121505, uint32_t(3)); }); })});
(void)({ const bool t121506 = true; set(a2_57641, NM(955), Value(t121506), SITE(82240)); t121506; });
}
} }
co_return undefined;
}
Value w8798(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8798(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35720
Value w8971(const Call& c) { (void)c;     Value a2_58401 = c[0]; 
(void)({ const double t124221 = 0.0; set(a2_58401, NM(476), Value(t124221), SITE(84188)); t124221; });
(void)({ const Value t124222 = TX(65); set(a2_58401, NM(138), t124222, SITE(84189)); t124222; });
return undefined;
}
// breed 36789
Value w8981(const Call& c) { Globals& G = *now_; (void)c;     Value S37_58423 = c[0]; 
return ({ const Value t124252 = S37_58423; ({ const Value t124253[] = {({ const Value t124255 = ({ Value t124254 = G.DOGS2_1306; element(t124254, get(get(S37_58423, NM(966), SITE(84221)), NM(78), SITE(84222))); }); truthy(t124255) ? t124255 : get(G.DOGS2_1306, NM(565), SITE(84223)); })}; invoke(t124252, NM(946), SITE(84224), t124253, uint32_t(1)); }); });
}
// function 37244
static Sleeper g8996(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58460 = c[0]; 
Value a2_58461 = ({ const Value t124452 = S37_58460; ({ const Value t124453[] = {({ const Value t124454 = S37_58460; ({ const Value t124455[] = {TX(39), TX(715), TX(969), TX(714)}; invoke(t124454, NM(946), SITE(84371), t124455, uint32_t(4)); }); })}; invoke(t124452, NM(947), SITE(84372), t124453, uint32_t(1)); }); }); Value b_58462 = ({ const Value t124456 = S37_58460; ({ const Value t124457[] = {TX(1864), get(S37_58460, NM(7), SITE(84373)), add(get(S37_58460, NM(133), SITE(84374)), Value(0.1))}; invoke(t124456, NM(954), SITE(84375), t124457, uint32_t(3)); }); });
(void)({ const Value t124458 = TX(736); set(a2_58461, NM(57), t124458, SITE(84376)); t124458; });
(void)(co_await Each{({ const Value t124459 = a2_58461; ({ const Value t124460[] = {Value((num(get(S37_58460, NM(7), SITE(84377))) - 0.1)), get(S37_58460, NM(133), SITE(84378))}; invoke(t124459, NM(945), SITE(84379), t124460, uint32_t(2)); }); })});
(void)({ const double t124461 = 1.0; set(a2_58461, NM(139), Value(t124461), SITE(84380)); t124461; });
Value t_58463 = ({ const Value t124462 = S37_58460; ({ const Value t124463[] = {Value(25.0), Value(60.0)}; invoke(t124462, NM(140), SITE(84381), t124463, uint32_t(2)); }); });
(void)({ const Value t124464 = TX(921); set(a2_58461, NM(476), t124464, SITE(84382)); t124464; });
{ double u_58464 = 0.0;
for (; less(Value(u_58464), t_58463, 0); (void)(u_58464 = (u_58464 + 8.0))) {
{
(void)(co_await Each{({ const Value t124466 = a2_58461; ({ const Value t124467[] = {TX(1066), Value(0.8), made(SHAPE(118), {TX(736)})}; invoke(t124466, NM(949), SITE(84383), t124467, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t124468 = a2_58461; ({ const Value t124469[] = {TX(921), Value(7.0), made(SHAPE(118), {TX(736)})}; invoke(t124468, NM(949), SITE(84384), t124469, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t124470 = S37_58460; ({ const Value t124471[] = {Value(0.4)}; invoke(t124470, NM(236), SITE(84385), t124471, uint32_t(1)); }); }))) {
{
(void)({ const Value t124472 = a2_58461; ({ const Value t124473[] = {TX(1063), Value((-26.0))}; invoke(t124472, NM(994), SITE(84386), t124473, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t124474 = a2_58461; ({ const Value t124475[] = {TX(1067), ({ const Value t124476 = S37_58460; ({ const Value t124477[] = {Value(8.0), Value(20.0)}; invoke(t124476, NM(140), SITE(84387), t124477, uint32_t(2)); }); })}; invoke(t124474, NM(949), SITE(84388), t124475, uint32_t(2)); }); })});
(void)({ const Value t124478 = S37_58460; ({ const Value t124479[] = {TX(1042), Value((-28.0)), a2_58461}; invoke(t124478, NM(930), SITE(84389), t124479, uint32_t(3)); }); });
}
}
(void)({ const double t124480 = 0.0; set(a2_58461, NM(476), Value(t124480), SITE(84390)); t124480; });
(void)({ const Value t124481 = TX(65); set(a2_58461, NM(138), t124481, SITE(84391)); t124481; });
(void)(co_await Each{({ const Value t124482 = a2_58461; ({ const Value t124483[] = {TX(775), Value(3.0)}; invoke(t124482, NM(949), SITE(84392), t124483, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124484 = a2_58461; invoke(t124484, NM(951), SITE(84393), nullptr, uint32_t(0)); })});
(void)({ const bool t124485 = true; set(b_58462, NM(955), Value(t124485), SITE(84394)); t124485; });
co_return undefined;
}
Value w8996(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8996(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37921
static Sleeper g9056(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58640 = c[0]; 
Value a2_58641 = ({ const Value t125848 = S37_58640; ({ const Value t125849[] = {TX(727)}; invoke(t125848, NM(947), SITE(85354), t125849, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125850 = a2_58641; ({ const Value t125851[] = {get(S37_58640, NM(7), SITE(85355)), get(S37_58640, NM(133), SITE(85356))}; invoke(t125850, NM(945), SITE(85357), t125851, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125852 = a2_58641; ({ const Value t125853[] = {TX(751), ({ const Value t125854 = S37_58640; ({ const Value t125855[] = {Value(5.0), Value(10.0)}; invoke(t125854, NM(140), SITE(85358), t125855, uint32_t(2)); }); })}; invoke(t125852, NM(949), SITE(85359), t125853, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125856 = a2_58641; ({ const Value t125857[] = {TX(717), Value(8.0), made(SHAPE(118), {TX(664)})}; invoke(t125856, NM(949), SITE(85360), t125857, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t125858 = a2_58641; ({ const Value t125859[] = {TX(1006), Value(2.0)}; invoke(t125858, NM(949), SITE(85361), t125859, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125860 = a2_58641; invoke(t125860, NM(951), SITE(85362), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9056(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9056(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// snd 39324
Value w9149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_58932 = c[0]; Value t127012 = c[1]; if (t127012.undef()) t127012 = Value((-14.0)); Value dB_58933 = t127012; Value t127013 = c[2]; if (t127013.undef()) t127013 = self; Value at15_58934 = t127013; Value t127014 = c[3]; if (t127014.undef()) t127014 = Value(0.0); Value wait_58935 = t127014; 
double dull_58936 = 0.0;
if (truthy(get(get(self, NM(896), SITE(86271)), NM(944), SITE(86272)))) {
{
(void)(dull_58936 = (truthy(({ const Value t127020 = ({ Value t127016; t127016 = ({ const Value t127017 = get(self, NM(919), SITE(86273)); if (t127017.none()) goto L127015; get(t127017, NM(119), SITE(86274)); }); L127015: t127016; }); !truthy(t127020) ? t127020 : ({ const Value t127018 = G.DULL_1355; ({ const Value t127019[] = {k_58932}; invoke(t127018, NM(57), SITE(86275), t127019, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_58936) && !truthy(({ const Value t127021 = G.RADIO_1356; ({ const Value t127022[] = {k_58932}; invoke(t127021, NM(57), SITE(86276), t127022, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_58933 = Value(({ Value t127023 = dB_58933; (num(t127023) - (truthy(dull_58936) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t127024 = get(get(self, NM(896), SITE(86277)), NM(951), SITE(86278)); ({ const Value t127025[] = {made(SHAPE(1500), {k_58932, dB_58933, ({ const Value t127029 = ({ Value t127027; t127027 = ({ const Value t127028 = at15_58934; if (t127028.none()) goto L127026; get(t127028, NM(7), SITE(86279)); }); L127026: t127027; }); !t127029.none() ? t127029 : get(self, NM(7), SITE(86280)); }), ({ const Value t127033 = ({ Value t127031; t127031 = ({ const Value t127032 = at15_58934; if (t127032.none()) goto L127030; get(t127032, NM(133), SITE(86281)); }); L127030: t127031; }); !t127033.none() ? t127033 : get(self, NM(133), SITE(86282)); }), wait_58935, Value(dull_58936)})}; invoke(t127024, NM(2), SITE(86283), t127025, uint32_t(1)); }); });
return undefined;
}
// pieces 40486
Value w9335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59882 = c[0]; 
return ({ const Value t129005 = get(self, NM(198), SITE(87858)); ({ const Value t129006[] = {Value(function(w9336, "", 1, {K_59882}, 2))}; invoke(t129005, NM(16), SITE(87859), t129006, uint32_t(1)); }); });
}
// function 46687
Value w9476(const Call& c) { (void)c;     Value a2_60535 = c[0]; 
return listed({Value((num(get(a2_60535, NM(7), SITE(88899))) * 100.0)), Value((num(get(a2_60535, NM(8), SITE(88900))) * 100.0)), Value((num(get(a2_60535, NM(221), SITE(88901))) * 100.0))});
}
// outside 48076
Value w9527(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_1761;
}
// free 49951
Value w9787(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_61817 = c[0]; 
(void)({ const Value t132680 = self; const Value t132682 = get(t132680, NM(1470), SITE(89682)); const double t132683 = (num(t132682) - (truthy(get(q2_61817, NM(120), SITE(89686))) ? ({ double t132685 = ({ Value t132684 = get(q2_61817, NM(649), SITE(89683)); (num(t132684) * num(get(q2_61817, NM(1181), SITE(89684)))); }); (t132685 * (truthy(get(q2_61817, NM(121), SITE(89685))) ? 2.0 : 1.0)); }) : 0.0)); set(t132680, NM(1470), Value(t132683), SITE(89687)); t132683; });
(void)({ const Value t132687 = ({ const Value t132686 = null; set(q2_61817, NM(121), t132686, SITE(89688)); t132686; }); set(q2_61817, NM(120), t132687, SITE(89689)); t132687; });
if (equal(({ Value t132689; t132689 = ({ const Value t132690 = get(self, NM(1971), SITE(89690)); if (t132690.none()) goto L132688; get(t132690, NM(581), SITE(89691)); }); L132688: t132689; }), q2_61817)) {
(void)({ const Value t132691 = null; set(self, NM(1971), t132691, SITE(89692)); t132691; });
}
if (equal(({ Value t132693; t132693 = ({ const Value t132694 = get(self, NM(2921), SITE(89693)); if (t132694.none()) goto L132692; get(t132694, NM(581), SITE(89694)); }); L132692: t132693; }), q2_61817)) {
(void)({ const Value t132695 = null; set(self, NM(2921), t132695, SITE(89695)); t132695; });
}
if (equal(get(self, NM(81), SITE(89696)), q2_61817)) {
(void)({ const Value t132696 = null; set(self, NM(81), t132696, SITE(89697)); t132696; });
}
if (equal(get(self, NM(2922), SITE(89698)), q2_61817)) {
{
(void)({ const Value t132697 = null; set(self, NM(2922), t132697, SITE(89699)); t132697; });
(void)({ const double t132698 = 0.0; set(self, NM(2362), Value(t132698), SITE(89700)); t132698; });
}
}
if (truthy(get(q2_61817, NM(705), SITE(89701)))) {
{
(void)({ Value t132699 = get(q2_61817, NM(705), SITE(89702)); f1766(t132699, get(q2_61817, NM(251), SITE(89703))); });
(void)({ const Value t132701 = ({ const Value t132700 = null; set(q2_61817, NM(251), t132700, SITE(89704)); t132700; }); set(q2_61817, NM(705), t132701, SITE(89705)); t132701; });
}
}
if (truthy(get(q2_61817, NM(1232), SITE(89706)))) {
{
(void)({ Value t132702 = get(get(q2_61817, NM(1232), SITE(89707)), NM(705), SITE(89708)); f1766(t132702, get(get(q2_61817, NM(1232), SITE(89709)), NM(251), SITE(89710))); });
(void)({ const Value t132703 = null; set(q2_61817, NM(1232), t132703, SITE(89711)); t132703; });
}
}
if (truthy(get(q2_61817, NM(1231), SITE(89712)))) {
{
(void)({ const Value t132704 = self; ({ const Value t132705[] = {get(q2_61817, NM(1231), SITE(89713))}; invoke(t132704, NM(488), SITE(89714), t132705, uint32_t(1)); }); });
(void)({ const Value t132706 = null; set(q2_61817, NM(1231), t132706, SITE(89715)); t132706; });
}
}
return undefined;
}
// step 51212
Value w9860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62174 = c[0]; Value dt_62175 = c[1]; 
(void)({ const Value t134000 = K_62174; set(self, NM(2967), t134000, SITE(90938)); t134000; });
Value o_62176 = get(K_62174, NM(145), SITE(90939)); Value q2_62177 = ({ const Value t134003 = ({ const Value t134001 = self; ({ const Value t134002[] = {o_62176}; invoke(t134001, NM(538), SITE(90940), t134002, uint32_t(1)); }); }); set(self, NM(581), t134003, SITE(90941)); t134003; }); Value r_62178 = get(self, NM(1295), SITE(90942));
if (less(dt_62175, Value(0.0), 1)) {
for (Keys t134004(G.RATES2_1658); t134004.next();) { Value k_62179 = t134004.now();
{
Value R4_62180 = element(G.RATES2_1658, k_62179); Value on13_62181 = (truthy(get(o_62176, NM(471), SITE(90944))) ? Value(0.0) : ({ const Value t134005 = R4_62180; ({ const Value t134006[] = {q2_62177}; invoke(t134005, NM(934), SITE(90943), t134006, uint32_t(1)); }); }));
if (({ Value t134007 = element(get(self, NM(2763), SITE(90945)), k_62179); equal(t134007, ({ 0.0; undefined; })); })) {
(void)({ Value t134011 = get(self, NM(2763), SITE(90950)); ({ const Value t134010 = (truthy(get(R4_62180, NM(475), SITE(90949))) ? ({ const Value t134008[] = {element(get(R4_62180, NM(475), SITE(90946)), 0.0), element(get(R4_62180, NM(475), SITE(90947)), 1.0), call(r_62178, undefined, nullptr, uint32_t(0))}; call(G.mix3_225, undefined, t134008, uint32_t(3)); }) : Value((({ double t134009 = ((-std::log((1.0 - (0.999 * num(call(r_62178, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t134009 / num(get(R4_62180, NM(197), SITE(90948)))); }) * 0.7))); put(t134011, k_62179, t134010); t134010; }); });
}
if (less(on13_62181, Value(0.02), 0)) {
continue;
}
(void)({ const Value t134012 = get(self, NM(2763), SITE(90951)); const Value t134013 = k_62179; const Value t134014 = element(t134012, t134013); const double t134015 = (num(t134014) - (num(dt_62175) * num(on13_62181))); put(t134012, t134013, Value(t134015)); t134015; });
if (less(element(get(self, NM(2763), SITE(90952)), k_62179), Value(0.0), 2)) {
{
(void)({ Value t134020 = get(self, NM(2763), SITE(90956)); ({ const double t134019 = ({ Value t134018 = get(R4_62180, NM(1574), SITE(90953)); (num(t134018) - ({ double t134017 = std::log((1.0 - (0.999 * num(call(r_62178, undefined, nullptr, uint32_t(0)))))); (t134017 * Jmax(10.0, ({ double t134016 = (3600.0 / num(get(R4_62180, NM(197), SITE(90954)))); (t134016 - num(get(R4_62180, NM(1574), SITE(90955)))); }))); })); }); put(t134020, k_62179, Value(t134019)); t134019; }); });
if (less(lengthOf(get(self, NM(198), SITE(90957)), SITE(90958)), Value(9.0), 0)) {
(void)({ const Value t134021 = self; ({ const Value t134022[] = {K_62174, k_62179}; invoke(t134021, NM(2392), SITE(90959), t134022, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_62182 = lengthOf(get(self, NM(198), SITE(90960)), SITE(90961));
for (; truthy(({ const double t134024 = num(i_62182); i_62182 = Value((t134024 - 1.0)); t134024; })); ) {
{
Value e_62183 = ({ Value t134025 = get(self, NM(198), SITE(90962)); element(t134025, i_62182); });
(void)({ const Value t134026 = e_62183; const Value t134028 = get(t134026, NM(147), SITE(90963)); const Value t134029 = add(t134028, dt_62175); set(t134026, NM(147), t134029, SITE(90964)); t134029; });
(void)({ const Value t134030 = e_62183; const Value t134032 = get(t134030, NM(108), SITE(90965)); const Value t134033 = add(t134032, Value((num(({ Value t134036 = get(e_62183, NM(2968), SITE(90966)); add(t134036, Value(({ double t134035 = (0.16 * num(get(e_62183, NM(2969), SITE(90967)))); (t134035 * num(({ const Value t134034[] = {get(e_62183, NM(49), SITE(90968)), Value(3.0), Value((num(get(e_62183, NM(147), SITE(90969))) * 0.9))}; call(G.noise_229, undefined, t134034, uint32_t(3)); }))); }))); })) * num(dt_62175)))); set(t134030, NM(108), t134033, SITE(90970)); t134033; });
Value x_62184 = ({ const Value t134037 = K_62174; ({ const Value t134038[] = {get(e_62183, NM(108), SITE(90971)), get(e_62183, NM(133), SITE(90972))}; invoke(t134037, NM(311), SITE(90973), t134038, uint32_t(2)); }); }); double pad3_62185 = ({ double t134040 = (5.0 * num(get(K_62174, NM(196), SITE(90974)))); (t134040 / num(({ Value t134039 = get(e_62183, NM(133), SITE(90975)); add(t134039, get(K_62174, NM(300), SITE(90976))); }))); });
if (((less(get(e_62183, NM(147), SITE(90977)), Value(45.0), 1) || (less(get(e_62183, NM(139), SITE(90981)), Value(0.0), 0) ? less(x_62184, Value((num(get(get(K_62174, NM(107), SITE(90978)), NM(7), SITE(90979))) - pad3_62185)), 0) : less(x_62184, add(get(K_62174, NM(315), SITE(90980)), Value(pad3_62185)), 1))) || (less(get(e_62183, NM(139), SITE(90985)), Value(0.0), 0) ? less(x_62184, add(get(K_62174, NM(315), SITE(90982)), Value(900.0)), 1) : less(x_62184, Value((num(get(get(K_62174, NM(107), SITE(90983)), NM(7), SITE(90984))) - 900.0)), 0)))) {
(void)({ const Value t134041 = get(self, NM(198), SITE(90986)); ({ const Value t134042[] = {i_62182, Value(1.0)}; invoke(t134041, NM(333), SITE(90987), t134042, uint32_t(2)); }); });
} else {
if (((equal(get(e_62183, NM(158), SITE(90988)), TX(492)) && !truthy(get(e_62183, NM(2094), SITE(90989)))) && (std::fabs((num(x_62184) - (num(({ Value t134043 = get(get(K_62174, NM(107), SITE(90990)), NM(7), SITE(90991)); add(t134043, get(K_62174, NM(315), SITE(90992))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t134044 = true; set(e_62183, NM(2094), Value(t134044), SITE(90993)); t134044; });
(void)({ const Value t134045 = get(self, NM(1359), SITE(90994)); ({ const Value t134046[] = {made(SHAPE(372), {TX(7046), Value((num(get(e_62183, NM(133), SITE(90995))) * 0.6)), Value(0.0)})}; invoke(t134045, NM(2), SITE(90996), t134046, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// broken 51292
Value w9866(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_62225 = c[0]; Value col_62226 = c[1]; Value y_62227 = c[2]; 
(void)({ const Value t134147 = c2_62225; invoke(t134147, NM(174), SITE(91095), nullptr, uint32_t(0)); });
(void)({ const Value t134148 = c2_62225; ({ const Value t134149[] = {Value(0.0), y_62227}; invoke(t134148, NM(181), SITE(91096), t134149, uint32_t(2)); }); });
(void)({ const Value t134150 = c2_62225; ({ const Value t134151[] = {Value(0.0), Value((num(y_62227) - 0.8))}; invoke(t134150, NM(180), SITE(91097), t134151, uint32_t(2)); }); });
(void)({ const Value t134152 = c2_62225; ({ const Value t134153[] = {Value(0.0), Value((num(y_62227) - 0.9)), Value(0.08), Value((num(y_62227) - 0.9))}; invoke(t134152, NM(227), SITE(91098), t134153, uint32_t(4)); }); });
(void)({ const Value t134154 = c2_62225; invoke(t134154, NM(178), SITE(91099), nullptr, uint32_t(0)); });
(void)({ const Value t134155 = c2_62225; invoke(t134155, NM(174), SITE(91100), nullptr, uint32_t(0)); });
(void)({ const Value t134156 = c2_62225; ({ const Value t134157[] = {Value(0.0), y_62227}; invoke(t134156, NM(181), SITE(91101), t134157, uint32_t(2)); }); });
(void)({ const Value t134158 = c2_62225; ({ const Value t134159[] = {Value((-0.3)), add(y_62227, Value(0.05)), Value((-0.52)), add(y_62227, Value(0.42))}; invoke(t134158, NM(227), SITE(91102), t134159, uint32_t(4)); }); });
(void)({ const Value t134160 = c2_62225; ({ const Value t134161[] = {Value((-0.34)), add(y_62227, Value(0.3))}; invoke(t134160, NM(180), SITE(91103), t134161, uint32_t(2)); }); });
(void)({ const Value t134162 = c2_62225; ({ const Value t134163[] = {Value((-0.2)), add(y_62227, Value(0.5))}; invoke(t134162, NM(180), SITE(91104), t134163, uint32_t(2)); }); });
(void)({ const Value t134164 = c2_62225; ({ const Value t134165[] = {Value(0.0), add(y_62227, Value(0.28))}; invoke(t134164, NM(180), SITE(91105), t134165, uint32_t(2)); }); });
(void)({ const Value t134166 = c2_62225; ({ const Value t134167[] = {Value(0.2), add(y_62227, Value(0.5))}; invoke(t134166, NM(180), SITE(91106), t134167, uint32_t(2)); }); });
(void)({ const Value t134168 = c2_62225; ({ const Value t134169[] = {Value(0.34), add(y_62227, Value(0.3))}; invoke(t134168, NM(180), SITE(91107), t134169, uint32_t(2)); }); });
(void)({ const Value t134170 = c2_62225; ({ const Value t134171[] = {Value(0.52), add(y_62227, Value(0.42))}; invoke(t134170, NM(180), SITE(91108), t134171, uint32_t(2)); }); });
(void)({ const Value t134172 = c2_62225; ({ const Value t134173[] = {Value(0.3), add(y_62227, Value(0.05)), Value(0.0), y_62227}; invoke(t134172, NM(227), SITE(91109), t134173, uint32_t(4)); }); });
(void)({ const Value t134174 = c2_62225; invoke(t134174, NM(179), SITE(91110), nullptr, uint32_t(0)); });
(void)({ const Value t134175 = col_62226; set(c2_62225, NM(25), t134175, SITE(91111)); t134175; });
(void)({ const Value t134176 = c2_62225; invoke(t134176, NM(176), SITE(91112), nullptr, uint32_t(0)); });
(void)({ const Value t134177 = c2_62225; invoke(t134177, NM(178), SITE(91113), nullptr, uint32_t(0)); });
return undefined;
}
// function 51659
Value w9893(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st4_62341 = c.fn->held_()[0]; const Value h4_62340 = c.fn->held_()[1]; const Value X_62371 = c.fn->held_()[2]; const Value c2_62333 = c.fn->held_()[3]; const double side7_62351 = num(c.fn->held_()[4]); const Value P15_62338 = c.fn->held_()[5];   
Value f3_62372 = ({ const Value t134707[] = {st4_62341, Value((0.24 + (0.08 * num(({ const Value t134708[] = {add(Value(30.0), X_62371)}; call(h4_62340, undefined, t134708, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t134709[] = {add(Value(30.0), X_62371)}; call(h4_62340, undefined, t134709, uint32_t(1)); })))))}; call(G.ease_227, undefined, t134707, uint32_t(3)); });
(void)({ const Value t134710 = c2_62333; ({ const Value t134711[] = {Value(((side7_62351 * num(f3_62372)) * 1.5))}; invoke(t134710, NM(583), SITE(91468), t134711, uint32_t(1)); }); });
(void)({ const Value t134712 = c2_62333; ({ const Value t134713[] = {Value(0.0), Value((num(f3_62372) * 0.2))}; invoke(t134712, NM(195), SITE(91469), t134713, uint32_t(2)); }); });
(void)({ const Value t134714 = c2_62333; ({ const Value t134715[] = {Value((less(X_62371, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t134714, NM(170), SITE(91470), t134715, uint32_t(2)); }); });
(void)({ const Value t134716 = self; ({ const Value t134717[] = {c2_62333, ({ const Value t134718[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P15_62338, undefined, t134718, uint32_t(1)); }), Value(0.0)}; invoke(t134716, NM(567), SITE(91471), t134717, uint32_t(3)); }); });
return undefined;
}
// drum 53632
Value w10060(const Call& c) { (void)c;     Value p_63712 = c[0]; Value t137542 = c[1]; if (t137542.undef()) t137542 = Value(object()); Value s2_63713 = t137542; 
(void)({ const Value t137543 = p_63712; ({ const Value t137544[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t137543, NM(330), SITE(93697), t137544, uint32_t(3)); }); });
Value C6_63714 = ({ const Value t137545 = get(s2_63713, NM(154), SITE(93698)); truthy(t137545) ? t137545 : TX(7122); });
(void)({ const Value t137546 = p_63712; ({ const Value t137547[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t137548 = p_63712; ({ const Value t137549[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(7123)}), listed({Value(0.3), C6_63714}), listed({Value(0.42), TX(3898)}), listed({Value(1.0), TX(7124)})}; invoke(t137548, NM(251), SITE(93699), t137549, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t137546, NM(152), SITE(93700), t137547, uint32_t(7)); }); });
for (Walk t137550(listed({Value(0.29), Value(0.59)})); t137550.next();) { Value y_63715 = t137550.now();
{
(void)({ const Value t137551 = p_63712; ({ const Value t137552[] = {listed({listed({Value(0.0), y_63715}), listed({Value(0.585), y_63715})}), TX(7125), Value(0.022)}; invoke(t137551, NM(198), SITE(93701), t137552, uint32_t(3)); }); });
(void)({ const Value t137553 = p_63712; ({ const Value t137554[] = {listed({listed({Value(0.01), add(y_63715, Value(0.012))}), listed({Value(0.575), add(y_63715, Value(0.012))})}), TX(7126), Value(0.008)}; invoke(t137553, NM(198), SITE(93702), t137554, uint32_t(3)); }); });
}
}
if (truthy(get(s2_63713, NM(1213), SITE(93703)))) {
{
(void)({ const Value t137555 = p_63712; ({ const Value t137556[] = {TX(7127), Value(0.29), Value(0.5), Value(0.05), TX(7128), TX(11), Value(600.0)}; invoke(t137555, NM(147), SITE(93704), t137556, uint32_t(7)); }); });
double l_63716 = (less(lengthOf(get(s2_63713, NM(1213), SITE(93705)), SITE(93706)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t137557 = p_63712; ({ const Value t137558[] = {get(s2_63713, NM(1213), SITE(93707)), Value(0.29), Value(0.42), Value(l_63716), TX(7128)}; invoke(t137557, NM(147), SITE(93708), t137558, uint32_t(5)); }); });
}
}
(void)({ const Value t137559 = p_63712; ({ const Value t137560[] = {TX(7129), TX(7130), Value(0.0)}; invoke(t137559, NM(232), SITE(93709), t137560, uint32_t(3)); }); });
return undefined;
}
// function 54226
Value w10149(const Call& c) { (void)c;   const double L3_63981 = num(c.fn->held_()[0]); const Value R4_63979 = c.fn->held_()[1];  Value p2_63983 = c[0]; 
{ double a2_63984 = (-0.2);
for (; (a2_63984 < L3_63981); (void)(a2_63984 = (a2_63984 + 0.5))) {
(void)({ const Value t138243 = p2_63983; ({ const Value t138244[] = {Value(a2_63984), Value((0.3 + (num(call(R4_63979, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(7304), Value(0.0)}; invoke(t138243, NM(137), SITE(94099), t138244, uint32_t(5)); }); });
} }
(void)({ const Value t138245 = p2_63983; ({ const Value t138246[] = {Value(0.0), Value(0.0), Value(L3_63981), Value(0.42), TX(7305), Value(0.0)}; invoke(t138245, NM(152), SITE(94100), t138246, uint32_t(6)); }); });
(void)({ const Value t138247 = p2_63983; ({ const Value t138248[] = {Value(0.0), Value(0.1), Value(L3_63981), Value(0.24), TX(1748), Value(0.0)}; invoke(t138247, NM(152), SITE(94101), t138248, uint32_t(6)); }); });
(void)({ const Value t138249 = p2_63983; ({ const Value t138250[] = {Value(0.0), Value(0.16), Value(L3_63981), Value(0.03), TX(1687), Value(0.0)}; invoke(t138249, NM(152), SITE(94102), t138250, uint32_t(6)); }); });
(void)({ const Value t138251 = p2_63983; ({ const Value t138252[] = {Value((L3_63981 * 0.3)), Value(0.3), Value(function(w10150, "", 1, {}, 2))}; invoke(t138251, NM(447), SITE(94103), t138252, uint32_t(3)); }); });
(void)({ const Value t138253 = p2_63983; ({ const Value t138254[] = {Value((L3_63981 - 1.0)), Value(0.3), Value(function(w10151, "", 1, {}, 2))}; invoke(t138253, NM(447), SITE(94104), t138254, uint32_t(3)); }); });
for (Walk t138255(listed({Value(0.4), Value((L3_63981 * 0.55)), Value((L3_63981 - 0.3))})); t138255.next();) { Value a2_63988 = t138255.now();
(void)({ const Value t138256 = p2_63983; ({ const Value t138257[] = {a2_63988, Value(0.3), Value(function(w10152, "", 1, {}, 2))}; invoke(t138256, NM(447), SITE(94105), t138257, uint32_t(3)); }); });
}
return undefined;
}
// soil 54875
Value w10180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64128 = c[0]; Value s2_64129 = c[1]; 
const Value t138567 = K_64128; needObject(t138567); Value L3_64130 = get(t138567, NM(186), SITE(94315)); Value mixc17_64131 = get(t138567, NM(249), SITE(94316)); Value world_64132 = get(t138567, NM(144), SITE(94317)); Value S37_64133 = ({ const Value t138571 = ({ Value t138569; t138569 = ({ const Value t138570 = get(world_64132, NM(1789), SITE(94318)); if (t138570.none()) goto L138568; get(t138570, NM(66), SITE(94319)); }); L138568: t138569; }); !truthy(t138571) ? t138571 : get(world_64132, NM(1789), SITE(94320)); }); Value c2_64134 = ({ const Value t138572[] = {({ const Value t138573[] = {({ const Value t138574 = L3_64130; ({ const Value t138575[] = {(truthy(S37_64133) ? get(S37_64133, NM(306), SITE(94321)) : ({ const Value t138576[] = {get(world_64132, NM(78), SITE(94322)), ({ const Value t138577 = world_64132; ({ const Value t138578[] = {s2_64129}; invoke(t138577, NM(422), SITE(94323), t138578, uint32_t(1)); }); })}; call(G.soilOf_256, undefined, t138576, uint32_t(2)); }))}; invoke(t138574, NM(282), SITE(94324), t138575, uint32_t(1)); }); }), get(L3_64130, NM(78), SITE(94325)), Value((0.15 * num(get(L3_64130, NM(218), SITE(94326)))))}; call(mixc17_64131, undefined, t138573, uint32_t(3)); }), ({ const Value t138579[] = {get(L3_64130, NM(289), SITE(94327)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L3_64130, NM(278), SITE(94328)))))}; call(mixc17_64131, undefined, t138579, uint32_t(3)); }), Value((0.32 + (equal(({ Value t138581; t138581 = ({ const Value t138582 = S37_64133; if (t138582.none()) goto L138580; get(t138582, NM(503), SITE(94330)); }); L138580: t138581; }), TX(2454)) ? (0.3 * num(get(L3_64130, NM(278), SITE(94329)))) : 0.0)))}; call(mixc17_64131, undefined, t138572, uint32_t(3)); });
return (truthy(S37_64133) ? ({ const Value t138583[] = {c2_64134, ({ const Value t138584 = get(S37_64133, NM(306), SITE(94331)); ({ const Value t138585[] = {Value(function(w10181, "", 1, {}, 2))}; invoke(t138584, NM(16), SITE(94332), t138585, uint32_t(1)); }); }), Value((0.85 * num(get(L3_64130, NM(218), SITE(94333)))))}; call(mixc17_64131, undefined, t138583, uint32_t(3)); }) : c2_64134);
}
// curve2 55596
Value w10207(const Call& c) { Globals& G = *now_; (void)c;     Value X_64301 = c[0]; Value Y_64302 = c[1]; Value x_64303 = c[2]; 
Value i_64304 = ({ const Value t138805[] = {X_64301, x_64303, G.W4_1828}; call(G.near4_1827, undefined, t138805, uint32_t(3)); }); Value n3_64305 = lengthOf(element(Y_64302, 0.0), SITE(94475)); Value out10_64306 = ({ const Value t138807 = ({ const Value t138806[] = {n3_64305}; construct(global(NM(169), SITE(94476)), t138806, uint32_t(1)); }); ({ const Value t138808[] = {Value(0.0)}; invoke(t138807, NM(176), SITE(94477), t138808, uint32_t(1)); }); });
{ double k_64307 = 0.0;
for (; (k_64307 < 4.0); (k_64307 = (k_64307 + 1.0))) {
{
Value w_64308 = ({ Value t138810 = G.W4_1828; element(t138810, k_64307); }); double j_64309 = ({ double t138811 = (num(i_64304) - 1.0); (t138811 + k_64307); });
if (truthy(w_64308)) {
{ double e_64310 = 0.0;
for (; less(Value(e_64310), n3_64305, 0); (e_64310 = (e_64310 + 1.0))) {
(void)({ const Value t138813 = out10_64306; const Value t138814 = Value(e_64310); const Value t138815 = element(t138813, t138814); const Value t138816 = add(t138815, Value((num(w_64308) * num(({ Value t138817 = element(Y_64302, j_64309); element(t138817, e_64310); }))))); put(t138813, t138814, t138816); t138816; });
} }
}
}
} }
return out10_64306;
}
// stutter 55976
Value w10221(const Call& c) { Globals& G = *now_; (void)c;     Value u_64347 = c[0]; 
return Value((less(u_64347, Value(0.0), 2) ? 0.0 : (less(u_64347, Value(1.0), 3) ? 1.0 : (less(u_64347, Value(0.22), 0) ? (num(({ const Value t138885[] = {Value((num(u_64347) / 0.22))}; call(G.S6_1850, undefined, t138885, uint32_t(1)); })) * 0.5) : (less(u_64347, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t138886[] = {Value(((num(u_64347) - 0.22) / 0.18))}; call(G.S6_1850, undefined, t138886, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t138887[] = {Value(((num(u_64347) - 0.4) / 0.6))}; call(G.S6_1850, undefined, t138887, uint32_t(1)); })))))))));
}
// function 57001
Value w10305(const Call& c) { (void)c;   const Value f3_64858 = c.fn->held_()[0];  Value __64859 = c[0]; Value i_64860 = c[1]; 
return ({ const Value t139943[] = {add(i_64860, Value(1.0))}; call(f3_64858, undefined, t139943, uint32_t(1)); });
}
// edgeOf 57119
Value w10318(const Call& c) { Globals& G = *now_; (void)c;     Value col_64911 = c[0]; Value line8_64912 = c[1]; 
return ({ const Value t140088[] = {({ const Value t140089[] = {col_64911, line8_64912, Value(0.34)}; call(G.mixc2_1814, undefined, t140089, uint32_t(3)); }), ({ const Value t140090[] = {col_64911, G.BLACK7_1892, Value(0.66)}; call(G.mixc2_1814, undefined, t140090, uint32_t(3)); }), ({ const Value t140091[] = {Value(({ double t140093 = ({ double t140092 = (num(element(col_64911, 0.0)) * 0.3); (t140092 + (num(element(col_64911, 1.0)) * 0.59)); }); (t140093 + (num(element(col_64911, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_227, undefined, t140091, uint32_t(3)); })}; call(G.mixc2_1814, undefined, t140088, uint32_t(3)); });
}
// lago 62974
Value w10444(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65727 = c[0]; Value X_65728 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t142336[] = {sd_65727, Value(1421.0), Value((num(X_65728) / 3400.0))}; call(G.noise_229, undefined, t142336, uint32_t(3)); })))));
}
// function 64366
Value w10595(const Call& c) { (void)c;   const Value h4_66349 = c.fn->held_()[0]; const Value s2_66351 = c.fn->held_()[1];  Value e_66356 = c[0]; 
double u_66357 = ({ double t143492 = (0.3 + (0.15 * num(e_66356))); (t143492 + (0.05 * num(({ const Value t143491[] = {s2_66351, add(Value(20.0), e_66356)}; call(h4_66349, undefined, t143491, uint32_t(2)); })))); }); double w_66358 = (0.03 + (0.085 * std::sin((M_PI * (0.18 + (0.8 * u_66357)))))); double d_66359 = (less(({ const Value t143493[] = {s2_66351, add(Value(30.0), e_66356)}; call(h4_66349, undefined, t143493, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return listed({listed({Value(((-w_66358) * d_66359)), Value((u_66357 - 0.04))}), listed({Value((((-w_66358) * 0.7) * d_66359)), Value((u_66357 + 0.03))}), listed({Value(((w_66358 * 0.5) * d_66359)), Value((u_66357 + 0.045))}), listed({Value(((w_66358 * 0.1) * d_66359)), Value(u_66357)})});
}
// Y 64524
double f10616(Value b_66425, Value y_66417, Value m3_66418) { 
return (num(y_66417) - (num(b_66425) * num(m3_66418)));
}
Value w10616(const Call& c) { (void)c; const Value y_66417 = c.fn->held_()[0]; const Value m3_66418 = c.fn->held_()[1]; return Value(f10616(c[0], y_66417, m3_66418)); }
// function 65445
Value w10679(const Call& c) { (void)c;   const Value K_66791 = c.fn->held_()[0]; const Value i_66792 = c.fn->held_()[1]; Box* e_66808 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_66794 = c.fn->held_()[3];   
return ({ const Value t144698 = K_66791; ({ const Value t144699[] = {TX(1033), ({ Value t144702 = ({ Value t144700 = add(get(i_66792, NM(77), SITE(98025)), Value(24.0)); add(t144700, Value((num(e_66808->v) * 6.0))); }); add(t144702, Value((2.0 * std::sin(num(({ double t144701 = (num(get(K_66791, NM(148), SITE(98026))) * 0.05); add(Value(t144701), e_66808->v); })))))); }), Value((num(get(i_66792, NM(133), SITE(98027))) - 1.0)), made(SHAPE(1666), {Value((less(({ const Value t144703[] = {add(Value(70.0), e_66808->v)}; call(r_66794, undefined, t144703, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t144704 = (num(get(K_66791, NM(148), SITE(98028))) * 0.2); (t144704 + (num(e_66808->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t144705 = listed({TX(7500), TX(7501), TX(7502)}); element(t144705, e_66808->v); }), TX(611), ({ double t144706 = (num(get(K_66791, NM(148), SITE(98029))) * 1.3); add(Value(t144706), e_66808->v); })})}; invoke(t144698, NM(973), SITE(98030), t144699, uint32_t(4)); }); });
}
// d 65720
Value f10706(Value q2_66984, Value K_66968, Value z_66970) { Globals& G = *now_; 
return ({ const Value t145386 = K_66968; ({ const Value t145387[] = {({ const Value t145388 = K_66968; ({ const Value t145389[] = {({ const Value t145390 = K_66968; ({ const Value t145391[] = {({ const Value t145392 = K_66968; ({ const Value t145393[] = {z_66970, ({ const Value t145394 = get(K_66968, NM(186), SITE(98489)); ({ const Value t145395[] = {({ const Value t145396 = K_66968; ({ const Value t145397[] = {q2_66984}; invoke(t145396, NM(1499), SITE(98490), t145397, uint32_t(1)); }); })}; invoke(t145394, NM(282), SITE(98491), t145395, uint32_t(1)); }); })}; invoke(t145392, NM(299), SITE(98492), t145393, uint32_t(2)); }); }), get(get(K_66968, NM(186), SITE(98493)), NM(78), SITE(98494)), Value((0.3 * num(get(get(K_66968, NM(186), SITE(98495)), NM(218), SITE(98496)))))}; invoke(t145390, NM(249), SITE(98497), t145391, uint32_t(3)); }); }), G.BLACK8_2074, Value(0.02)}; invoke(t145388, NM(249), SITE(98498), t145389, uint32_t(3)); }); })}; invoke(t145386, NM(248), SITE(98499), t145387, uint32_t(1)); }); });
}
// duel 66043
Value w10754(const Call& c) { Globals& G = *now_; (void)c;     Value K_67248 = c[0]; Value q2_67249 = c[1]; Value T5_67250 = c[2]; 
double t_67251 = Jmod(num(get(K_67248, NM(148), SITE(99000))), 24.0); bool down5_67252 = ((t_67251 > 15.0) && (t_67251 < 21.0)); bool shot2_67253 = ((t_67251 > 14.7) && (t_67251 < 15.0));
for (Walk t146120(listed({Value((-1.0)), Value(1.0)})); t146120.next();) { Value d_67254 = t146120.now();
{
Value X_67255 = ({ Value t146121 = get(q2_67249, NM(77), SITE(99001)); add(t146121, Value((num(d_67254) * 6.5))); }); bool fall3_67256 = (less(d_67254, Value(0.0), 1) && down5_67252);
if (!fall3_67256) {
(void)({ const Value t146122 = K_67248; ({ const Value t146123[] = {X_67255, get(q2_67249, NM(133), SITE(99002)), made(SHAPE(1673), {(less(d_67254, Value(0.0), 0) ? TX(7585) : TX(7586)), TX(7458), TX(7583), Value(2.0), (less(d_67254, Value(0.0), 0) ? TX(7587) : TX(7588)), (((t_67251 > 14.4) && (t_67251 < 21.0)) ? TX(696) : TX(65)), Value((-num(d_67254)))})}; invoke(t146122, NM(151), SITE(99003), t146123, uint32_t(3)); }); });
} else {
{
Value P15_67257 = ({ const Value t146124[] = {K_67248, ({ const Value t146125 = K_67248; ({ const Value t146126[] = {X_67255, get(q2_67249, NM(133), SITE(99004))}; invoke(t146125, NM(311), SITE(99005), t146126, uint32_t(2)); }); }), get(T5_67250, NM(8), SITE(99006)), get(T5_67250, NM(250), SITE(99007)), get(T5_67250, NM(254), SITE(99008))}; call(G.pen4_2079, undefined, t146124, uint32_t(5)); });
(void)({ const Value t146127 = P15_67257; ({ const Value t146128[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t146129 = T5_67250; ({ const Value t146130[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t146129, NM(176), SITE(99009), t146130, uint32_t(1)); }); })}; invoke(t146127, NM(260), SITE(99010), t146128, uint32_t(2)); }); });
(void)({ const Value t146131 = P15_67257; ({ const Value t146132[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t146133 = T5_67250; ({ const Value t146134[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t146133, NM(176), SITE(99011), t146134, uint32_t(1)); }); }), Value(true)}; invoke(t146131, NM(246), SITE(99012), t146132, uint32_t(5)); }); });
(void)({ const Value t146135 = P15_67257; ({ const Value t146136[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t146137 = T5_67250; ({ const Value t146138[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t146137, NM(176), SITE(99013), t146138, uint32_t(1)); }); })}; invoke(t146135, NM(260), SITE(99014), t146136, uint32_t(2)); }); });
}
}
if (shot2_67253) {
{
Value P15_67258 = ({ const Value t146139[] = {K_67248, ({ const Value t146140 = K_67248; ({ const Value t146141[] = {X_67255, get(q2_67249, NM(133), SITE(99015))}; invoke(t146140, NM(311), SITE(99016), t146141, uint32_t(2)); }); }), get(T5_67250, NM(8), SITE(99017)), get(T5_67250, NM(250), SITE(99018)), get(T5_67250, NM(254), SITE(99019)), Value((-num(d_67254)))}; call(G.pen4_2079, undefined, t146139, uint32_t(6)); });
(void)({ const Value t146142[] = {K_67248, ({ const Value t146143 = P15_67258; ({ const Value t146144[] = {Value(0.8)}; invoke(t146143, NM(108), SITE(99020), t146144, uint32_t(1)); }); }), ({ const Value t146145 = P15_67258; ({ const Value t146146[] = {Value(1.15)}; invoke(t146145, NM(256), SITE(99021), t146146, uint32_t(1)); }); }), Value((1.2 * num(get(T5_67250, NM(250), SITE(99022))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow2_2080, undefined, t146142, uint32_t(6)); });
}
}
}
}
{ double j_67259 = 0.0;
for (; (j_67259 < 6.0); (j_67259 = (j_67259 + 1.0))) {
(void)({ const Value t146148 = K_67248; ({ const Value t146149[] = {Value(({ double t146150 = (num(get(q2_67249, NM(77), SITE(99023))) - 5.0); (t146150 + (j_67259 * 1.9)); })), add(get(q2_67249, NM(133), SITE(99024)), Value(2.4)), ({ Obj* t146151 = object(6); copyInto(t146151, ({ const Value t146152 = K_67248; ({ const Value t146153[] = {({ Value t146154 = get(q2_67249, NM(135), SITE(99025)); add(t146154, Value(j_67259)); })}; invoke(t146152, NM(368), SITE(99026), t146153, uint32_t(1)); }); })); t146151->put(NM(98), Value(double(i32(j_67259) & i32(1.0)))); t146151->put(NM(99), TX(7589)); t146151->put(NM(138), (truthy(({ const bool t146155 = down5_67252; !t146155 ? Value(t146155) : Value(Jmod(j_67259, 2.0)); })) ? TX(1015) : TX(65))); t146151->put(NM(57), ((j_67259 == 2.0) ? TX(665) : ({ 0.0; undefined; }))); t146151->put(NM(139), Value(((j_67259 < 3.0) ? 1.0 : (-1.0)))); Value{t146151}; })}; invoke(t146148, NM(151), SITE(99027), t146149, uint32_t(3)); }); });
} }
return undefined;
}
// ridge3 67736
Value w10872(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67667 = c[0]; Value k_67668 = c[1]; Value x_67669 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t146817[] = {sd_67667, k_67668, x_67669}; call(G.noise_229, undefined, t146817, uint32_t(3)); })))));
}
// mudspires 69422
Value w11018(const Call& c) { Globals& G = *now_; (void)c;     Value K_68550 = c[0]; Value i_68551 = c[1]; Value T5_68552 = c[2]; 
Value P15_68553 = ({ const Value t149116[] = {K_68550, T5_68552}; call(G.kit3_2231, undefined, t149116, uint32_t(2)); }); Value s2_68554 = get(i_68551, NM(131), SITE(100739));
for (Walk t149117(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t149117.next();) { const Value t149118 = listOf(t149117.now()); Value a2_68555 = element(t149118, 0.0); Value h4_68556 = element(t149118, 1.0); Value w_68557 = element(t149118, 2.0); Value e_68558 = element(t149118, 3.0);
{
Value l_68559 = listed({listed({Value((num(a2_68555) - (num(w_68557) * 0.72))), Value((-2.0))})}); Value c2_68560 = get(K_68550, NM(154), SITE(100740)); double n3_68561 = 7.0; double q0_68562 = (((num(({ const Value t149119[] = {s2_68554, e_68558}; call(G.hash_228, undefined, t149119, uint32_t(2)); })) - 0.5) * 0.2) * num(w_68557));
{ double q2_68564 = 0.0;
for (; (q2_68564 <= n3_68561); (q2_68564 = (q2_68564 + 1.0))) {
(void)({ const Value t149121 = l_68559; ({ const Value t149122[] = {listed({Value(({ Value t149125 = add(a2_68555, Value(((q0_68562 * q2_68564) / n3_68561))); (num(t149125) - ({ double t149124 = (num(w_68557) * (0.62 - (0.55 * Jpow((q2_68564 / n3_68561), 1.25)))); (t149124 * (0.93 + (0.16 * num(({ const Value t149123[] = {s2_68554, e_68558, Value(q2_68564)}; call(G.hash_228, undefined, t149123, uint32_t(3)); }))))); })); })), Value((num(h4_68556) * (q2_68564 / n3_68561)))})}; invoke(t149121, NM(2), SITE(100741), t149122, uint32_t(1)); }); });
} }
{ double q2_68565 = n3_68561;
for (; (q2_68565 >= 0.0); (q2_68565 = (q2_68565 - 1.0))) {
(void)({ const Value t149127 = l_68559; ({ const Value t149128[] = {listed({({ Value t149131 = add(a2_68555, Value(((q0_68562 * q2_68565) / n3_68561))); add(t149131, Value(({ double t149130 = (num(w_68557) * (0.62 - (0.55 * Jpow((q2_68565 / n3_68561), 1.25)))); (t149130 * (0.93 + (0.16 * num(({ const Value t149129[] = {s2_68554, e_68558, Value((q2_68565 + 20.0))}; call(G.hash_228, undefined, t149129, uint32_t(3)); }))))); }))); }), Value(({ double t149133 = (num(h4_68556) * (q2_68565 / n3_68561)); (t149133 * (0.97 + (0.05 * num(({ const Value t149132[] = {s2_68554, Value(q2_68565)}; call(G.hash_228, undefined, t149132, uint32_t(2)); }))))); }))})}; invoke(t149127, NM(2), SITE(100742), t149128, uint32_t(1)); }); });
} }
(void)({ const Value t149134 = l_68559; ({ const Value t149135[] = {listed({add(a2_68555, Value((num(w_68557) * 0.72))), Value((-2.0))})}; invoke(t149134, NM(2), SITE(100743), t149135, uint32_t(1)); }); });
(void)({ const Value t149136 = P15_68553; ({ const Value t149137[] = {l_68559, ({ const Value t149138 = K_68550; ({ const Value t149139[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t149138, NM(296), SITE(100744), t149139, uint32_t(2)); }); })}; invoke(t149136, NM(260), SITE(100745), t149137, uint32_t(2)); }); });
(void)({ const Value t149140 = c2_68560; invoke(t149140, NM(31), SITE(100746), nullptr, uint32_t(0)); });
(void)({ const Value t149141 = P15_68553; ({ const Value t149142[] = {l_68559}; invoke(t149141, NM(259), SITE(100747), t149142, uint32_t(1)); }); });
(void)({ const Value t149143 = c2_68560; invoke(t149143, NM(305), SITE(100748), nullptr, uint32_t(0)); });
{ double q2_68566 = 0.0;
for (; (q2_68566 < 5.0); (q2_68566 = (q2_68566 + 1.0))) {
{
double y_68567 = (num(h4_68556) * ({ double t149146 = (q2_68566 * 0.19); (t149146 + (0.07 * num(({ const Value t149145[] = {s2_68554, Value(q2_68566)}; call(G.hash_228, undefined, t149145, uint32_t(2)); })))); })); double y2_68568 = (y_68567 + (num(h4_68556) * (0.04 + (0.07 * num(({ const Value t149147[] = {s2_68554, e_68558, Value((q2_68566 + 40.0))}; call(G.hash_228, undefined, t149147, uint32_t(3)); }))))));
(void)({ const Value t149148 = P15_68553; ({ const Value t149149[] = {listed({listed({Value((num(a2_68555) - num(w_68557))), Value(y_68567)}), listed({Value((num(a2_68555) - (num(w_68557) * 0.2))), Value((y_68567 + 0.3))}), listed({add(a2_68555, Value((num(w_68557) * 0.3))), Value((y_68567 - 0.2))}), listed({add(a2_68555, w_68557), Value((y_68567 + 0.2))}), listed({add(a2_68555, w_68557), Value(y2_68568)}), listed({a2_68555, Value((y2_68568 + 0.4))}), listed({Value((num(a2_68555) - num(w_68557))), Value(y2_68568)})}), ({ const Value t149150 = K_68550; ({ const Value t149151[] = {({ const Value t149152 = get(K_68550, NM(186), SITE(100749)); ({ const Value t149153[] = {({ Value t149154 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t149154, double(i32(num(add(Value(q2_68566), e_68558))) & i32(3.0))); })}; invoke(t149152, NM(282), SITE(100750), t149153, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K_68550, NM(186), SITE(100751)), NM(278), SITE(100752)))))))}; invoke(t149150, NM(248), SITE(100753), t149151, uint32_t(2)); }); }), Value(false)}; invoke(t149148, NM(260), SITE(100754), t149149, uint32_t(3)); }); });
}
} }
(void)({ const Value t149155 = P15_68553; ({ const Value t149156[] = {listed({listed({add(add(a2_68555, Value((num(w_68557) * 0.06))), Value(q0_68562)), Value((num(h4_68556) * 1.1))}), listed({add(a2_68555, w_68557), Value((num(h4_68556) * 1.1))}), listed({add(a2_68555, w_68557), Value((-2.0))}), listed({add(a2_68555, Value((num(w_68557) * 0.16))), Value((-2.0))}), listed({add(a2_68555, Value((num(w_68557) * 0.22))), Value((num(h4_68556) * 0.3))})}), Value(0.15)}; invoke(t149155, NM(265), SITE(100755), t149156, uint32_t(2)); }); });
(void)({ const Value t149157 = c2_68560; invoke(t149157, NM(38), SITE(100756), nullptr, uint32_t(0)); });
Value p_68563 = Value(array());
{ double q2_68569 = 0.0;
for (; (q2_68569 < 6.0); (q2_68569 = (q2_68569 + 1.0))) {
{
double u_68570 = ({ double t149160 = ((q2_68569 - 2.5) / 3.0); (t149160 + (0.2 * (num(({ const Value t149159[] = {s2_68554, e_68558, Value((q2_68569 + 60.0))}; call(G.hash_228, undefined, t149159, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t149161 = p_68563; ({ const Value t149162[] = {listed({listed({({ Value t149163 = add(a2_68555, Value(q0_68562)); add(t149163, Value(((u_68570 * num(w_68557)) * 0.06))); }), Value((num(h4_68556) * 0.88))}), listed({({ Value t149164 = add(a2_68555, Value((q0_68562 * 0.5))); add(t149164, Value(((u_68570 * num(w_68557)) * 0.32))); }), Value((num(h4_68556) * 0.44))}), listed({add(a2_68555, Value(((u_68570 * num(w_68557)) * 0.55))), Value(0.0)})})}; invoke(t149161, NM(2), SITE(100757), t149162, uint32_t(1)); }); });
}
} }
(void)({ const Value t149165 = P15_68553; ({ const Value t149166[] = {p_68563, ({ const Value t149167 = K_68550; ({ const Value t149168[] = {get(get(K_68550, NM(186), SITE(100758)), NM(78), SITE(100759)), Value(0.24)}; invoke(t149167, NM(248), SITE(100760), t149168, uint32_t(2)); }); }), Value(0.8)}; invoke(t149165, NM(261), SITE(100761), t149166, uint32_t(3)); }); });
if ((equal(e_68558, Value(2.0)) || equal(e_68558, Value(1.0)))) {
(void)({ const Value t149169[] = {K_68550, P15_68553, add(a2_68555, Value(q0_68562)), Value((num(h4_68556) - 0.5)), Value((num(w_68557) * 0.16)), Value((num(h4_68556) * 0.1)), add(s2_68554, e_68558), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block3_2242, undefined, t149169, uint32_t(8)); });
}
}
}
return undefined;
}
// function 69962
Value w11087(const Call& c) { (void)c;     Value a2_68932 = c[0]; 
return listed({listed({a2_68932, Value(0.3)}), listed({a2_68932, Value(2.2)})});
}
// function 69978
Value w11090(const Call& c) { (void)c;   const Value K_68933 = c.fn->held_()[0]; const Value q2_68934 = c.fn->held_()[1];  Value X_68940 = c[0]; 
return ({ const Value t150080 = get(K_68933, NM(78), SITE(101383)); ({ const Value t150081[] = {X_68940, get(q2_68934, NM(133), SITE(101384))}; invoke(t150080, NM(53), SITE(101385), t150081, uint32_t(2)); }); });
}
// orecarts 70575
Value w11157(const Call& c) { (void)c;     Value K_69297 = c[0]; Value q2_69298 = c[1]; Value T5_69299 = c[2]; 
Value P15_69300 = f128(K_69297, T5_69299, undefined);
(void)({ const Value t150958 = P15_69300; ({ const Value t150959[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t150958, NM(261), SITE(101911), t150959, uint32_t(3)); }); });
{ double e_69301 = 0.0;
for (; (e_69301 < 3.0); (e_69301 = (e_69301 + 1.0))) {
{
double a2_69302 = ((-2.8) + (e_69301 * 2.3));
(void)({ const Value t150961 = P15_69300; ({ const Value t150962[] = {listed({listed({Value((a2_69302 - 0.9)), Value(0.5)}), listed({Value((a2_69302 - 1.0)), Value(1.4)}), listed({Value((a2_69302 + 1.0)), Value(1.4)}), listed({Value((a2_69302 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t150961, NM(260), SITE(101912), t150962, uint32_t(2)); }); });
(void)({ const Value t150963 = P15_69300; ({ const Value t150964[] = {listed({listed({Value((a2_69302 - 0.9)), Value(1.4)}), listed({Value((a2_69302 - 0.3)), Value(1.8)}), listed({Value((a2_69302 + 0.5)), Value(1.7)}), listed({Value((a2_69302 + 0.9)), Value(1.4)})}), ({ Value t150965 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t150965, e_69301); })}; invoke(t150963, NM(260), SITE(101913), t150964, uint32_t(2)); }); });
for (Walk t150966(listed({Value((-0.5)), Value(0.5)})); t150966.next();) { Value b_69303 = t150966.now();
(void)({ const Value t150967 = P15_69300; ({ const Value t150968[] = {add(Value(a2_69302), b_69303), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t150967, NM(246), SITE(101914), t150968, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 71171
Value w11220(const Call& c) { Globals& G = *now_; (void)c;   const double s2_69694 = num(c.fn->held_()[0]);  Value u_69698 = c[0]; 
return listed({Value((s2_69694 * ({ Value t152029 = f11217((num(u_69698) * 56.0)); (num(t152029) - num(({ const Value t152028[] = {Value(11.0), Value(7.0), u_69698}; call(G.mix3_225, undefined, t152028, uint32_t(3)); }))); }))), Value(({ double t152030 = (num(u_69698) * 56.0); (t152030 - (truthy(u_69698) ? 0.0 : 8.0)); }))});
}
// function 71706
Value w11258(const Call& c) { (void)c;     Value R4_69959 = c[0]; 
return Value((truthy(({ const Value t152749 = get(R4_69959, NM(604), SITE(103025)); truthy(t152749) ? t152749 : get(R4_69959, NM(3066), SITE(103026)); })) ? 1.0 : 0.0));
}
// oryxes 72902
Value w11402(const Call& c) { Globals& G = *now_; (void)c;     Value K_70514 = c[0]; Value q2_70515 = c[1]; Value T5_70516 = c[2]; 
if (less(({ const Value t153490 = T5_70516; ({ const Value t153491[] = {Value(2.0)}; invoke(t153490, NM(152), SITE(103333), t153491, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2714(K_70514, q2_70515, T5_70516, TX(8032), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t153493 = ({ const Value t153492[] = {T5_70516, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_2351, undefined, t153492, uint32_t(4)); }); f2712(K_70514, q2_70515, T5_70516, TX(8032), t153493, 22.0, made(SHAPE(1778), {Value(0.1)})); });
}
return undefined;
}
// crocs 72925
Value w11406(const Call& c) { Globals& G = *now_; (void)c;     Value K_70536 = c[0]; Value q2_70537 = c[1]; Value T5_70538 = c[2]; 
Value lv_70539 = ({ const Value t153533 = ({ Value t153526; t153526 = ({ const Value t153528 = get(({ Value t153527 = get(K_70536, NM(389), SITE(103355)); element(t153527, get(K_70536, NM(390), SITE(103356))); }), NM(437), SITE(103357)); if (t153528.none()) goto L153525; get(t153528, NM(438), SITE(103358)); }); L153525: t153526; }); !t153533.none() ? t153533 : ({ Value t153530; t153530 = ({ const Value t153532 = get(({ Value t153531 = get(K_70536, NM(389), SITE(103359)); element(t153531, get(K_70536, NM(392), SITE(103360))); }), NM(437), SITE(103361)); if (t153532.none()) goto L153529; get(t153532, NM(438), SITE(103362)); }); L153529: t153530; }); });
if (equal(lv_70539, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_70540 = ({ const Value t153534[] = {T5_70538, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2351, undefined, t153534, uint32_t(4)); }); Value y_70541 = ({ const Value t153535 = K_70536; ({ const Value t153536[] = {lv_70539, get(q2_70537, NM(133), SITE(103363))}; invoke(t153535, NM(312), SITE(103364), t153536, uint32_t(2)); }); }); double m3_70542 = ({ Value t153538 = get(K_70536, NM(196), SITE(103365)); (num(t153538) / num(({ Value t153537 = get(q2_70537, NM(133), SITE(103366)); add(t153537, get(K_70536, NM(300), SITE(103367))); }))); }); Value P15_70543 = ({ const Value t153539[] = {K_70536, ({ const Value t153540 = K_70536; ({ const Value t153541[] = {get(q2_70537, NM(77), SITE(103368)), get(q2_70537, NM(133), SITE(103369))}; invoke(t153540, NM(311), SITE(103370), t153541, uint32_t(2)); }); }), y_70541, Value(m3_70542), get(T5_70538, NM(254), SITE(103371))}; call(G.pen4_2079, undefined, t153539, uint32_t(5)); }); double L3_70544 = (5.0 + (5.5 * num(n3_70540)));
(void)({ const Value t153542 = P15_70543; ({ const Value t153543[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L3_70544 * 0.4)), Value(0.34)}), listed({Value((L3_70544 * 0.8)), Value(0.16)}), listed({Value(L3_70544), Value((-0.1))})}), ({ const Value t153544 = T5_70538; ({ const Value t153545[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t153544, NM(176), SITE(103372), t153545, uint32_t(1)); }); })}; invoke(t153542, NM(260), SITE(103373), t153543, uint32_t(2)); }); });
{ double j_70545 = 0.0;
for (; less(Value(j_70545), n3_70540, 0); (j_70545 = (j_70545 + 1.0))) {
(void)({ const Value t153547 = K_70536; ({ const Value t153548[] = {TX(8034), ({ Value t153549 = add(get(q2_70537, NM(77), SITE(103374)), Value(0.4)); add(t153549, Value((j_70545 * 5.5))); }), get(q2_70537, NM(133), SITE(103375)), made(SHAPE(1781), {Value((less(({ const Value t153550 = T5_70538; ({ const Value t153551[] = {Value((8.0 + j_70545))}; invoke(t153550, NM(152), SITE(103376), t153551, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_70541) - (0.28 * m3_70542)))})}; invoke(t153547, NM(973), SITE(103377), t153548, uint32_t(4)); }); });
} }
return undefined;
}
// fruitstall 72995
Value w11418(const Call& c) { Globals& G = *now_; (void)c;     Value K_70607 = c[0]; Value q2_70608 = c[1]; Value T5_70609 = c[2]; 
Value P15_70610 = ({ const Value t153718[] = {K_70607, q2_70608, T5_70609}; call(G.straight2_2350, undefined, t153718, uint32_t(3)); }); Value wood4_70611 = ({ const Value t153719 = T5_70609; ({ const Value t153720[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t153719, NM(176), SITE(103470), t153720, uint32_t(1)); }); }); Value cl_70612 = ({ const Value t153721 = T5_70609; ({ const Value t153722[] = {({ Value t153725 = G.STRONG_2341; element(t153725, double(i32((num(({ const Value t153723 = T5_70609; ({ const Value t153724[] = {Value(2.0)}; invoke(t153723, NM(152), SITE(103471), t153724, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t153721, NM(176), SITE(103472), t153722, uint32_t(1)); }); });
if (less(({ const Value t153726 = T5_70609; ({ const Value t153727[] = {Value(3.0)}; invoke(t153726, NM(152), SITE(103473), t153727, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t153728[] = {K_70607, P15_70610, Value(0.0), Value(3.6), Value(2.15), cl_70612}; call(G.shade4_2360, undefined, t153728, uint32_t(6)); });
} else {
(void)({ const Value t153729[] = {K_70607, P15_70610, Value(0.2), cl_70612}; call(G.parasol_2361, undefined, t153729, uint32_t(4)); });
}
(void)({ const Value t153730[] = {K_70607, P15_70610, T5_70609, Value(0.0), Value(3.0), wood4_70611}; call(G.table6_2359, undefined, t153730, uint32_t(6)); });
(void)({ const Value t153731[] = {T5_70609, P15_70610, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_2363, undefined, t153731, uint32_t(6)); });
{ double e_70613 = 0.0;
for (; (e_70613 < 3.0); (e_70613 = (e_70613 + 1.0))) {
{
(void)({ const Value t153733 = P15_70610; ({ const Value t153734[] = {Value(((-1.4) + (e_70613 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t153735 = T5_70609; ({ const Value t153736[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t153735, NM(176), SITE(103474), t153736, uint32_t(1)); }); })}; invoke(t153733, NM(107), SITE(103475), t153734, uint32_t(5)); }); });
(void)({ const Value t153737[] = {T5_70609, P15_70610, Value(((-1.38) + (e_70613 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_2363, undefined, t153737, uint32_t(7)); });
}
} }
(void)({ Value t153738 = add(get(q2_70608, NM(77), SITE(103476)), Value(0.5)); Value t153739 = add(get(q2_70608, NM(133), SITE(103477)), Value(0.6)); Value t153740 = get(q2_70608, NM(135), SITE(103478)); f2715(K_70607, t153738, t153739, t153740, made(SHAPE(577), {((Jmod(num(get(K_70607, NM(148), SITE(103479))), 9.0) < 2.0) ? TX(1015) : TX(65))})); });
if (less(({ const Value t153741 = T5_70609; ({ const Value t153742[] = {Value(5.0)}; invoke(t153741, NM(152), SITE(103480), t153742, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t153743 = K_70607; ({ const Value t153744[] = {Value((num(get(q2_70608, NM(77), SITE(103481))) - 2.6)), get(q2_70608, NM(133), SITE(103482)), ({ Obj* t153745 = object(2); copyInto(t153745, ({ const Value t153746 = K_70607; ({ const Value t153747[] = {add(get(q2_70608, NM(135), SITE(103483)), Value(4.0))}; invoke(t153746, NM(368), SITE(103484), t153747, uint32_t(1)); }); })); t153745->put(NM(139), Value(1.0)); Value{t153745}; })}; invoke(t153743, NM(151), SITE(103485), t153744, uint32_t(3)); }); });
}
}
if (less(({ const Value t153748 = T5_70609; ({ const Value t153749[] = {Value(6.0)}; invoke(t153748, NM(152), SITE(103486), t153749, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t153750[] = {K_70607, q2_70608, made(SHAPE(1783), {TX(1341), add(get(q2_70608, NM(77), SITE(103487)), Value(6.4)), Value(5.0), TX(8042)})}; call(G.van_2364, undefined, t153750, uint32_t(3)); });
}
return undefined;
}
// fireside 73074
Value w11430(const Call& c) { Globals& G = *now_; (void)c;     Value K_70657 = c[0]; Value q2_70658 = c[1]; Value T5_70659 = c[2]; 
Value P15_70660 = ({ const Value t153910[] = {K_70657, q2_70658, T5_70659}; call(G.straight2_2350, undefined, t153910, uint32_t(3)); });
(void)({ const Value t153911[] = {K_70657, P15_70660, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_2346, undefined, t153911, uint32_t(6)); });
{ double j_70661 = 0.0;
for (; (j_70661 < 3.0); (j_70661 = (j_70661 + 1.0))) {
(void)({ const Value t153913 = K_70657; ({ const Value t153914[] = {({ Value t153916 = get(q2_70658, NM(77), SITE(103591)); add(t153916, ({ Value t153915 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t153915, j_70661); })); }), ({ Value t153918 = get(q2_70658, NM(133), SITE(103592)); add(t153918, ({ Value t153917 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t153917, j_70661); })); }), ({ Obj* t153919 = object(4); copyInto(t153919, ({ const Value t153920 = K_70657; ({ const Value t153921[] = {({ Value t153922 = get(q2_70658, NM(135), SITE(103593)); add(t153922, Value(j_70661)); })}; invoke(t153920, NM(368), SITE(103594), t153921, uint32_t(1)); }); })); t153919->put(NM(138), TX(921)); t153919->put(NM(567), TX(2023)); t153919->put(NM(139), Value((truthy(j_70661) ? (-1.0) : 1.0))); Value{t153919}; })}; invoke(t153913, NM(151), SITE(103595), t153914, uint32_t(3)); }); });
} }
(void)f2710(K_70657, P15_70660, 0.0, 1.0);
(void)({ const Value t153923 = P15_70660; ({ const Value t153924[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t153925 = K_70657; ({ const Value t153926[] = {G.BLACK9_2340, Value(0.85)}; invoke(t153925, NM(248), SITE(103596), t153926, uint32_t(2)); }); })}; invoke(t153923, NM(260), SITE(103597), t153924, uint32_t(2)); }); });
if (less(({ const Value t153927 = T5_70659; ({ const Value t153928[] = {Value(3.0)}; invoke(t153927, NM(152), SITE(103598), t153928, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t153929 = K_70657; ({ const Value t153930[] = {Value((num(get(q2_70658, NM(77), SITE(103599))) - 2.9)), add(get(q2_70658, NM(133), SITE(103600)), Value(0.3)), ({ Obj* t153931 = object(2); copyInto(t153931, ({ const Value t153932 = K_70657; ({ const Value t153933[] = {add(get(q2_70658, NM(135), SITE(103601)), Value(6.0))}; invoke(t153932, NM(368), SITE(103602), t153933, uint32_t(1)); }); })); t153931->put(NM(138), TX(1015)); Value{t153931}; })}; invoke(t153929, NM(151), SITE(103603), t153930, uint32_t(3)); }); });
}
return undefined;
}
// bend3 73247
Value f11452(Value l_70781) { 
Value o_70782 = listed({element(l_70781, 0.0)});
const Value t154387 = listOf(element(l_70781, 0.0)); Value x_70783 = element(t154387, 0.0); Value y_70784 = element(t154387, 1.0);
for (Walk t154388(({ const Value t154390 = l_70781; ({ const Value t154391[] = {Value(1.0)}; invoke(t154390, NM(226), SITE(103888), t154391, uint32_t(1)); }); })); t154388.next();) { const Value t154389 = listOf(t154388.now()); Value a2_70785 = element(t154389, 0.0); Value b_70786 = element(t154389, 1.0); Value e_70787 = element(t154389, 2.0); Value g_70788 = element(t154389, 3.0);
{
{ double i_70789 = 1.0;
for (; (i_70789 < 7.0); (i_70789 = (i_70789 + 1.0))) {
{
double u_70790 = (i_70789 / 6.0); double w_70791 = (1.0 - u_70790);
(void)({ const Value t154393 = o_70782; ({ const Value t154394[] = {listed({Value(({ double t154396 = ({ double t154395 = ((w_70791 * w_70791) * num(x_70783)); (t154395 + (((2.0 * w_70791) * u_70790) * num(a2_70785))); }); (t154396 + ((u_70790 * u_70790) * num(e_70787))); })), Value(({ double t154398 = ({ double t154397 = ((w_70791 * w_70791) * num(y_70784)); (t154397 + (((2.0 * w_70791) * u_70790) * num(b_70786))); }); (t154398 + ((u_70790 * u_70790) * num(g_70788))); }))})}; invoke(t154393, NM(2), SITE(103889), t154394, uint32_t(1)); }); });
}
} }
(void)({ const Value t154399 = listed({e_70787, g_70788}); const Value t154400 = listOf(t154399); x_70783 = element(t154400, 0.0); y_70784 = element(t154400, 1.0); t154399; });
}
}
return o_70782;
}
// function 74636
Value w11564(const Call& c) { Globals& G = *now_; (void)c;   const Value w_71437 = c.fn->held_()[0]; const Value g_71436 = c.fn->held_()[1];  Value k_71450 = c[0]; Value j_71451 = c[1]; Value t_71452 = c[2]; 
(void)({ const Value t156469[] = {k_71450, j_71451, t_71452, w_71437}; call(G.bank3_2392, undefined, t156469, uint32_t(4)); });
(void)({ const Value t156470[] = {k_71450, j_71451, t_71452}; call(g_71436, undefined, t156470, uint32_t(3)); });
return undefined;
}
// function 76697
Value w11759(const Call& c) { (void)c;   const Value q2_72329 = c.fn->held_()[0]; Box* j_72326 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_72330 = c[0]; Value e_72331 = c[1]; 
return ({ const Value t158725[] = {add(s2_72330, Value((num(j_72326->v) * 7.0))), e_72331}; call(q2_72329, undefined, t158725, uint32_t(2)); });
}
// noodles 77116
Value w11791(const Call& c) { Globals& G = *now_; (void)c;     Value K_72641 = c[0]; Value q2_72642 = c[1]; Value T5_72643 = c[2]; 
const Value t159689 = T5_72643; needObject(t159689); Value r_72644 = get(t159689, NM(152), SITE(107245)); Value m3_72645 = get(t159689, NM(250), SITE(107246)); Value P15_72646 = ({ const Value t159690[] = {K_72641, get(T5_72643, NM(7), SITE(107247)), get(T5_72643, NM(8), SITE(107248)), m3_72645, get(T5_72643, NM(254), SITE(107249))}; call(G.pen5_2427, undefined, t159690, uint32_t(5)); }); Value f3_72647 = get(T5_72643, NM(176), SITE(107250)); const Value t159691 = K_72641; needObject(t159691); Value c2_72648 = get(t159691, NM(154), SITE(107251)); Value L3_72649 = get(t159691, NM(186), SITE(107252)); Value time_72650 = get(t159691, NM(148), SITE(107253)); bool red_72651 = less(({ const Value t159692[] = {Value(1.0)}; call(r_72644, undefined, t159692, uint32_t(1)); }), Value(0.5), 0); Value st4_72652 = ({ const Value t159693[] = {(red_72651 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_72647, undefined, t159693, uint32_t(1)); });
(void)({ const Value t159694 = T5_72643; ({ const Value t159695[] = {get(T5_72643, NM(7), SITE(107254)), get(T5_72643, NM(8), SITE(107255)), Value(3.0)}; invoke(t159694, NM(330), SITE(107256), t159695, uint32_t(3)); }); });
(void)({ const double t159696 = 0.9; set(c2_72648, NM(177), Value(t159696), SITE(107257)); t159696; });
(void)({ const Value t159697 = P15_72646; ({ const Value t159698[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t159699[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_72647, undefined, t159699, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_72645))))}; invoke(t159697, NM(261), SITE(107258), t159698, uint32_t(3)); }); });
(void)({ const Value t159700[] = {K_72641, P15_72646, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t159701[] = {({ Value t159703 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t159703, double(i32((num(({ const Value t159702[] = {Value(2.0)}; call(r_72644, undefined, t159702, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_72647, undefined, t159701, uint32_t(1)); })}; call(G.tarp2_2486, undefined, t159700, uint32_t(6)); });
(void)({ const Value t159704 = P15_72646; ({ const Value t159705[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t159706[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_72647, undefined, t159706, uint32_t(1)); })}; invoke(t159704, NM(107), SITE(107259), t159705, uint32_t(5)); }); });
(void)({ const Value t159707 = P15_72646; ({ const Value t159708[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t159709 = K_72641; ({ const Value t159710[] = {({ const Value t159711 = K_72641; ({ const Value t159712[] = {({ const Value t159713 = L3_72649; ({ const Value t159714[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t159713, NM(282), SITE(107260), t159714, uint32_t(1)); }); }), G.WARM14_2418, Value((0.6 * num(get(L3_72649, NM(218), SITE(107261)))))}; invoke(t159711, NM(249), SITE(107262), t159712, uint32_t(3)); }); }), Value(0.6)}; invoke(t159709, NM(248), SITE(107263), t159710, uint32_t(2)); }); })}; invoke(t159707, NM(107), SITE(107264), t159708, uint32_t(5)); }); });
Value sells_72653 = ({ const Value t159716 = ({ const Value t159715[] = {get(K_72641, NM(144), SITE(107265)), get(q2_72642, NM(77), SITE(107266)), TX(873)}; call(G.wordAt_307, undefined, t159715, uint32_t(3)); }); truthy(t159716) ? t159716 : TX(8119); });
(void)({ const Value t159717 = P15_72646; ({ const Value t159718[] = {sells_72653, Value((-1.3)), Value(0.3), ({ const Value t159719[] = {sells_72653, Value(1.8), Value(0.38)}; call(G.fitOf_316, undefined, t159719, uint32_t(3)); }), ({ const Value t159720 = K_72641; ({ const Value t159721[] = {({ const Value t159722 = L3_72649; ({ const Value t159723[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t159722, NM(282), SITE(107267), t159723, uint32_t(1)); }); })}; invoke(t159720, NM(248), SITE(107268), t159721, uint32_t(1)); }); })}; invoke(t159717, NM(37), SITE(107269), t159718, uint32_t(5)); }); });
(void)({ const Value t159724 = P15_72646; ({ const Value t159725[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t159726[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_72647, undefined, t159726, uint32_t(1)); })}; invoke(t159724, NM(501), SITE(107270), t159725, uint32_t(2)); }); });
{ double e_72656 = 0.0;
for (; (e_72656 < 5.0); (e_72656 = (e_72656 + 1.0))) {
{
Value u_72657 = f60(time_72650, 0.22, e_72656, Value(5.0), undefined);
(void)({ Value t159735 = ({ const Value t159728 = P15_72646; ({ const Value t159729[] = {Value(((-1.65) + (0.3 * std::sin(({ double t159730 = (num(u_72657) * 5.0); (t159730 + e_72656); })))))}; invoke(t159728, NM(108), SITE(107271), t159729, uint32_t(1)); }); }); Value t159736 = ({ const Value t159731 = P15_72646; ({ const Value t159732[] = {Value((1.4 + (num(u_72657) * 1.7)))}; invoke(t159731, NM(256), SITE(107272), t159732, uint32_t(1)); }); }); double t159737 = ((0.14 + (num(u_72657) * 0.5)) * num(m3_72645)); Value t159738 = ({ const Value t159733 = K_72641; ({ const Value t159734[] = {get(L3_72649, NM(289), SITE(107273)), G.WHITE13_2417, Value(0.35)}; invoke(t159733, NM(249), SITE(107274), t159734, uint32_t(3)); }); }); double t159739 = (0.34 * (1.0 - num(u_72657))); f68(c2_72648, t159735, t159736, t159737, t159738, Value(t159739), Value(e_72656)); });
}
} }
(void)({ const Value t159740 = K_72641; ({ const Value t159741[] = {Value((num(get(q2_72642, NM(77), SITE(107275))) - 0.75)), add(get(q2_72642, NM(133), SITE(107276)), Value(0.3)), ({ Obj* t159742 = object(3); copyInto(t159742, ({ const Value t159743 = K_72641; ({ const Value t159744[] = {get(q2_72642, NM(135), SITE(107277))}; invoke(t159743, NM(368), SITE(107278), t159744, uint32_t(1)); }); })); t159742->put(NM(138), TX(666)); t159742->put(NM(139), Value((-1.0))); Value{t159742}; })}; invoke(t159740, NM(151), SITE(107279), t159741, uint32_t(3)); }); });
double h4_72654 = Jmod((Jmod(num(get(get(K_72641, NM(146), SITE(107280)), NM(147), SITE(107281))), 24.0) + 24.0), 24.0); bool eats_72655 = ((h4_72654 > 5.2) && (h4_72654 < 23.5));
for (Walk t159745(listed({Value(1.1), Value(3.1)})); t159745.next();) { Value a2_72658 = t159745.now();
{
(void)({ const Value t159746 = P15_72646; ({ const Value t159747[] = {Value((num(a2_72658) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st4_72652}; invoke(t159746, NM(107), SITE(107282), t159747, uint32_t(5)); }); });
(void)({ const Value t159748 = P15_72646; ({ const Value t159749[] = {listed({listed({listed({Value((num(a2_72658) - 0.33)), Value(0.0)}), listed({Value((num(a2_72658) - 0.33)), Value(0.42)})}), listed({listed({add(a2_72658, Value(0.33)), Value(0.0)}), listed({add(a2_72658, Value(0.33)), Value(0.42)})})}), st4_72652, Value(Jmax(1.0, (0.06 * num(m3_72645))))}; invoke(t159748, NM(261), SITE(107283), t159749, uint32_t(3)); }); });
(void)({ const Value t159750 = P15_72646; ({ const Value t159751[] = {Value((num(a2_72658) - 0.1)), Value(0.52), Value(0.08), ({ const Value t159752[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_72647, undefined, t159752, uint32_t(1)); }), Value(false)}; invoke(t159750, NM(246), SITE(107284), t159751, uint32_t(5)); }); });
for (Walk t159753(listed({Value((-0.72)), Value(0.72)})); t159753.next();) { Value d_72659 = t159753.now();
{
(void)({ const Value t159754[] = {P15_72646, add(a2_72658, d_72659), st4_72652}; call(G.stool_2487, undefined, t159754, uint32_t(3)); });
if ((eats_72655 && less(({ const Value t159755[] = {get(q2_72642, NM(135), SITE(107285)), Value(double(i32((num(a2_72658) * 9.0)) | i32(0.0))), Value((less(d_72659, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_228, undefined, t159755, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t159756 = K_72641; ({ const Value t159757[] = {({ Value t159758 = add(get(q2_72642, NM(77), SITE(107286)), a2_72658); add(t159758, Value((num(d_72659) * 1.08))); }), Value((num(get(q2_72642, NM(133), SITE(107287))) - 0.1)), ({ Obj* t159759 = object(4); copyInto(t159759, ({ const Value t159760 = K_72641; ({ const Value t159761[] = {Value(double(i32(num(({ Value t159763 = ({ Value t159762 = get(q2_72642, NM(135), SITE(107288)); add(t159762, Value((num(a2_72658) * 5.0))); }); add(t159763, Value((num(d_72659) * 3.0))); }))) | i32(0.0)))}; invoke(t159760, NM(368), SITE(107289), t159761, uint32_t(1)); }); })); t159759->put(NM(138), TX(921)); t159759->put(NM(139), Value((less(d_72659, Value(0.0), 0) ? 1.0 : (-1.0)))); t159759->put(NM(158), Value(0.86)); Value{t159759}; })}; invoke(t159756, NM(151), SITE(107290), t159757, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L3_72649, NM(218), SITE(107291)), Value(0.01), 1)) {
{
(void)({ const Value t159764[] = {K_72641, P15_72646, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM14_2418, Value(1.0), Value(2.6)}; call(G.lampRow_2482, undefined, t159764, uint32_t(6)); });
(void)({ const Value t159765 = P15_72646; ({ const Value t159766[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T5_72643, NM(254), SITE(107292)), Value(0.7)}; invoke(t159765, NM(261), SITE(107293), t159766, uint32_t(3)); }); });
}
}
return undefined;
}
// function 77620
Value w11830(const Call& c) { (void)c;   const double hop2_73029 = num(c.fn->held_()[0]);  Value e_73034 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_73034) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_73034) * 0.55))), Value((1.55 + ((hop2_73029 * 0.2) * num(e_73034))))})});
}
// longhorns 81133
Value w12073(const Call& c) { Globals& G = *now_; (void)c;     Value K_74744 = c[0]; Value q2_74745 = c[1]; Value T5_74746 = c[2]; 
double dir_74747 = (less(({ const Value t165727 = T5_74746; ({ const Value t165728[] = {Value(1.0)}; invoke(t165727, NM(152), SITE(110994), t165728, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t165730 = listOf(({ const Value t165729[] = {K_74744, T5_74746, Value(0.7), Value(36.0)}; call(G.pace2_2568, undefined, t165729, uint32_t(4)); })); Value u_74748 = element(t165730, 0.0); Value a2_74749 = element(t165730, 1.0); double n3_74750 = (4.0 + double(i32((num(({ const Value t165731 = T5_74746; ({ const Value t165732[] = {Value(2.0)}; invoke(t165731, NM(152), SITE(110995), t165732, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t165733[] = {K_74744, a2_74749, Value(function(w12074, "", 0, {Value(n3_74750), K_74744, q2_74745, Value(dir_74747), u_74748, T5_74746}, 2))}; call(G.faded_2569, undefined, t165733, uint32_t(3)); });
return undefined;
}
// dry 81455
Value w12116(const Call& c) { Globals& G = *now_; (void)c;     Value d_74959 = c[0]; 
return Value(((0.24 * num(({ const Value t166089[] = {d_74959}; call(G.green2_2574, undefined, t166089, uint32_t(1)); }))) - 0.52));
}
// function 82851
Value w12195(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75128 = c.fn->held_()[0];  Value i_75130 = c[0]; Value X_75131 = c[1]; Value m3_75132 = c[2]; 

if (((!equal(({ const Value t166532[] = {K_75128, X_75131}; call(G.kind2_2616, undefined, t166532, uint32_t(2)); }), TX(2030)) || !truthy(({ const Value t166533[] = {K_75128, X_75131, Value(80.0)}; call(G.isTown_2615, undefined, t166533, uint32_t(3)); }))) || less(f12196(0.0, K_75128, i_75130), Value(0.8), 1))) {
return undefined;
}
Value P15_75134 = ({ const Value t166534[] = {K_75128, ({ const Value t166535 = K_75128; ({ const Value t166536[] = {X_75131, Value(84.0)}; invoke(t166535, NM(311), SITE(111447), t166536, uint32_t(2)); }); }), add(({ const Value t166537 = K_75128; ({ const Value t166538[] = {({ const Value t166539 = get(K_75128, NM(78), SITE(111448)); ({ const Value t166540[] = {X_75131, Value(84.0)}; invoke(t166539, NM(53), SITE(111449), t166540, uint32_t(2)); }); }), Value(84.0)}; invoke(t166537, NM(312), SITE(111450), t166538, uint32_t(2)); }); }), Value(1.0)), m3_75132, ({ const Value t166541 = K_75128; ({ const Value t166542[] = {({ const Value t166543 = K_75128; ({ const Value t166544[] = {get(K_75128, NM(48), SITE(111451)), get(get(K_75128, NM(186), SITE(111452)), NM(289), SITE(111453)), Value(0.15)}; invoke(t166543, NM(249), SITE(111454), t166544, uint32_t(3)); }); }), Value(0.6)}; invoke(t166541, NM(248), SITE(111455), t166542, uint32_t(2)); }); })}; call(G.pen5_2427, undefined, t166534, uint32_t(5)); }); double fl_75135 = (4.0 + double(i32((Jpow(num(f12196(1.0, K_75128, i_75130)), 1.6) * 7.0)) | i32(0.0))); double H6_75136 = ((fl_75135 * 3.1) + 1.0); double w_75137 = (4.4 + (1.8 * num(f12196(2.0, K_75128, i_75130)))); Value mat5_75138 = ({ const Value t166545[] = {K_75128}; call(G.near6_2424, undefined, t166545, uint32_t(1)); }); Value wall5_75139 = ({ const Value t166546[] = {({ Value t166547 = G.WASH_2471; element(t166547, double(i32((num(f12196(3.0, K_75128, i_75130)) * 8.0)) | i32(0.0))); })}; call(mat5_75138, undefined, t166546, uint32_t(1)); });
(void)({ const Value t166548 = P15_75134; ({ const Value t166549[] = {Value(0.0), Value(0.0), Value(w_75137), Value(H6_75136), wall5_75139}; invoke(t166548, NM(107), SITE(111456), t166549, uint32_t(5)); }); });
(void)({ const Value t166550 = P15_75134; ({ const Value t166551[] = {Value((-0.1)), Value((H6_75136 - 0.1)), Value((w_75137 + 0.2)), Value(0.5), ({ const Value t166552[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_75138, undefined, t166552, uint32_t(1)); })}; invoke(t166550, NM(107), SITE(111457), t166551, uint32_t(5)); }); });
{ double f3_75141 = 3.0;
for (; (f3_75141 < fl_75135); (f3_75141 = (f3_75141 + 1.0))) {
{
double n3_75142 = ((w_75137 > 5.2) ? 3.0 : 2.0); double g_75143 = ((w_75137 - 1.0) / n3_75142);
{ double e_75144 = 0.0;
for (; (e_75144 < n3_75142); (e_75144 = (e_75144 + 1.0))) {
(void)({ const Value t166555 = P15_75134; ({ const Value t166556[] = {Value((0.6 + (e_75144 * g_75143))), Value(((f3_75141 * 3.1) + 0.5)), Value((g_75143 - 0.22)), Value(1.7), ({ const Value t166557[] = {K_75128, ({ const Value t166558[] = {i_75130, Value(({ double t166559 = (f3_75141 * 5.0); (t166559 + e_75144); })), Value(11.0)}; call(G.hash_228, undefined, t166558, uint32_t(3)); })}; call(G.pane3_2426, undefined, t166557, uint32_t(2)); }), Value(false)}; invoke(t166555, NM(107), SITE(111458), t166556, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t166560 = P15_75134; ({ const Value t166561[] = {({ const Value t166562 = global(NM(169), SITE(111459)); ({ const Value t166563[] = {made(SHAPE(12), {Value(Jmax(0.0, (fl_75135 - 3.0)))}), Value(function(w12197, "", 2, {Value(w_75137)}, 2))}; invoke(t166562, NM(125), SITE(111460), t166563, uint32_t(2)); }); }), ({ const Value t166564[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_75138, undefined, t166564, uint32_t(1)); }), Value((0.22 * num(m3_75132)))}; invoke(t166560, NM(261), SITE(111461), t166561, uint32_t(3)); }); });
if (less(f12196(4.0, K_75128, i_75130), Value(0.6), 0)) {
{
(void)({ const Value t166565 = P15_75134; ({ const Value t166566[] = {Value((w_75137 * 0.5)), Value((H6_75136 + 0.4)), Value(1.6), Value(1.1), ({ const Value t166567[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_75138, undefined, t166567, uint32_t(1)); })}; invoke(t166565, NM(107), SITE(111462), t166566, uint32_t(5)); }); });
}
} else {
(void)({ const Value t166568 = P15_75134; ({ const Value t166569[] = {listed({listed({listed({Value(1.0), Value(H6_75136)}), listed({Value(1.0), Value((H6_75136 + 3.6))})}), listed({listed({Value(0.4), Value((H6_75136 + 3.2))}), listed({Value(1.6), Value((H6_75136 + 3.2))})})}), get(P15_75134, NM(254), SITE(111463)), Value(1.0)}; invoke(t166568, NM(261), SITE(111464), t166569, uint32_t(3)); }); });
}
if (less(f12196(5.0, K_75128, i_75130), Value(0.3), 0)) {
{
(void)({ const Value t166570 = P15_75134; ({ const Value t166571[] = {listed({listed({Value(0.0), Value((H6_75136 + 0.4))}), listed({Value(0.0), Value((H6_75136 + 2.3))}), listed({Value(w_75137), Value((H6_75136 + 2.6))}), listed({Value(w_75137), Value((H6_75136 + 0.4))})}), ({ const Value t166572[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_75138, undefined, t166572, uint32_t(1)); })}; invoke(t166570, NM(260), SITE(111465), t166571, uint32_t(2)); }); });
(void)({ const Value t166573 = P15_75134; ({ const Value t166574[] = {listed({listed({Value((-0.3)), Value((H6_75136 + 2.2))}), listed({Value((-0.3)), Value((H6_75136 + 2.5))}), listed({Value((w_75137 + 0.3)), Value((H6_75136 + 2.9))}), listed({Value((w_75137 + 0.3)), Value((H6_75136 + 2.6))})}), ({ const Value t166575[] = {({ Value t166576 = G.TIN2_2469; element(t166576, double(i32((num(f12196(6.0, K_75128, i_75130)) * 5.0)) | i32(0.0))); })}; call(mat5_75138, undefined, t166575, uint32_t(1)); })}; invoke(t166573, NM(260), SITE(111466), t166574, uint32_t(2)); }); });
}
}
return undefined;
}
// sawgrass 84069
Value w12297(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75510 = c[0]; 
Value m3_75511 = Value(array());
{ double i_75512 = 0.0;
for (; (i_75512 < 12.0); (i_75512 = (i_75512 + 1.0))) {
{
double a2_75513 = ({ double t167229 = ((-0.5) + (i_75512 / 11.0)); (t167229 + (0.12 * (num(({ const Value t167228[] = {s2_75510, Value(i_75512)}; call(G.hash_228, undefined, t167228, uint32_t(2)); })) - 0.5))); }); double L3_75514 = (0.66 + (0.34 * num(({ const Value t167230[] = {s2_75510, Value(i_75512), Value(2.0)}; call(G.hash_228, undefined, t167230, uint32_t(3)); })))); double x_75515 = (std::sin(a2_75513) * L3_75514); double y_75516 = (std::cos(a2_75513) * L3_75514);
(void)({ const Value t167231 = m3_75511; ({ const Value t167232[] = {listed({listed({Value(((a2_75513 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_75515 * 0.5) - 0.008)), Value((y_75516 * 0.62))}), listed({Value((x_75515 * 1.05)), Value(y_75516)}), listed({Value(((x_75515 * 0.5) + 0.012)), Value((y_75516 * 0.6))}), listed({Value(((a2_75513 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t167231, NM(2), SITE(111806), t167232, uint32_t(1)); }); });
}
} }
return ({ const Value t167233[] = {m3_75511}; call(G.many3_2437, undefined, t167233, uint32_t(1)); });
}
// function 84993
Value w12364(const Call& c) { (void)c;     Value x_75945 = c[0]; 
return listed({listed({x_75945, Value(19.6)}), listed({x_75945, Value(22.0)})});
}
// glass 86341
Value w12481(const Call& c) { Globals& G = *now_; (void)c;     Value K_76729 = c[0]; Value h4_76730 = c[1]; 
return ({ const Value t170995 = K_76729; ({ const Value t170996[] = {({ const Value t170997 = K_76729; ({ const Value t170998[] = {({ const Value t170999 = get(K_76729, NM(186), SITE(114165)); ({ const Value t171000[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t170999, NM(282), SITE(114166), t171000, uint32_t(1)); }); }), G.WARM18_2728, Value(({ double t171001 = (0.75 * num(get(get(K_76729, NM(186), SITE(114167)), NM(218), SITE(114168)))); (t171001 * (less(h4_76730, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t170997, NM(249), SITE(114169), t170998, uint32_t(3)); }); })}; invoke(t170995, NM(248), SITE(114170), t170996, uint32_t(1)); }); });
}
// function 87097
Value w12514(const Call& c) { (void)c;   const double W9_76959 = num(c.fn->held_()[0]);  Value __76964 = c[0]; Value e_76965 = c[1]; 
double x_76966 = (((-W9_76959) + 8.0) + ((num(e_76965) * ((W9_76959 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_76966), Value(2.0)}), listed({Value((x_76966 * 1.02)), Value((26.0 - (Jpow((x_76966 / W9_76959), 2.0) * 7.0)))})});
}
// function 87123
Value w12516(const Call& c) { (void)c;     Value __76985 = c[0]; Value e_76986 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_76986) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_76986) * 3.4)))})});
}
// canetrain 87804
Value w12582(const Call& c) { Globals& G = *now_; (void)c;     Value K_77466 = c[0]; Value i_77467 = c[1]; Value T5_77468 = c[2]; 
Value P15_77469 = ({ const Value t173179[] = {K_77466, T5_77468}; call(G.P04_2735, undefined, t173179, uint32_t(2)); }); const Value t173180 = T5_77468; needObject(t173180); Value mat5_77470 = get(t173180, NM(255), SITE(115291)); Value r_77471 = get(t173180, NM(152), SITE(115292)); double E2_77472 = 260.0; double y_77473 = 1.5;
(void)({ const Value t173181 = P15_77469; ({ const Value t173182[] = {listed({listed({Value((-E2_77472)), Value(0.0)}), listed({Value(((-E2_77472) + 3.0)), Value((y_77473 - 0.3))}), listed({Value((E2_77472 - 3.0)), Value((y_77473 - 0.3))}), listed({Value(E2_77472), Value(0.0)})}), ({ const Value t173183[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_77470, undefined, t173183, uint32_t(1)); }), Value(false)}; invoke(t173181, NM(260), SITE(115293), t173182, uint32_t(3)); }); });
(void)({ const Value t173184 = P15_77469; ({ const Value t173185[] = {listed({listed({listed({Value(((-E2_77472) + 3.0)), Value((y_77473 - 0.1))}), listed({Value((E2_77472 - 3.0)), Value((y_77473 - 0.1))})})}), ({ const Value t173186[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_77470, undefined, t173186, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P15_77469, NM(250), SITE(115294))))))}; invoke(t173184, NM(261), SITE(115295), t173185, uint32_t(3)); }); });
double u_77474 = (58.0 + (88.0 * std::sin((num(({ Value t173188 = get(K_77466, NM(148), SITE(115296)); add(t173188, Value((num(({ const Value t173187[] = {Value(1.0)}; call(r_77471, undefined, t173187, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_77479 = 0.0;
for (; (e_77479 < 8.0); (e_77479 = (e_77479 + 1.0))) {
{
double a2_77480 = ((u_77474 - 15.0) - (e_77479 * 11.4));
(void)({ const Value t173190 = P15_77469; ({ const Value t173191[] = {Value((a2_77480 - 5.2)), Value((y_77473 + 0.8)), Value(10.4), Value(0.3), ({ const Value t173192[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_77470, undefined, t173192, uint32_t(1)); })}; invoke(t173190, NM(107), SITE(115297), t173191, uint32_t(5)); }); });
(void)({ const Value t173193 = P15_77469; ({ const Value t173194[] = {listed({listed({Value((a2_77480 - 5.1)), Value((y_77473 + 1.1))}), listed({Value((a2_77480 - 5.0)), Value((y_77473 + 3.6))}), listed({Value((a2_77480 - 2.0)), Value((y_77473 + 4.2))}), listed({Value((a2_77480 + 2.0)), Value((y_77473 + 4.0))}), listed({Value((a2_77480 + 5.0)), Value((y_77473 + 3.6))}), listed({Value((a2_77480 + 5.1)), Value((y_77473 + 1.1))})}), ({ const Value t173195[] = {(less(({ const Value t173196[] = {K_77466}; call(G.season2_2739, undefined, t173196, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_77470, undefined, t173195, uint32_t(1)); })}; invoke(t173193, NM(260), SITE(115298), t173194, uint32_t(2)); }); });
(void)({ const Value t173197 = P15_77469; ({ const Value t173198[] = {({ Arr* t173199 = array(3); spread(t173199, ({ const Value t173200[] = {P15_77469, Value((a2_77480 - 5.1)), Value((a2_77480 + 5.1)), Value(7.0), Value((y_77473 + 1.1)), Value((y_77473 + 3.7))}; call(G.rows__2775, undefined, t173200, uint32_t(6)); })); t173199->push(listed({listed({Value((a2_77480 - 5.1)), Value((y_77473 + 3.7))}), listed({Value((a2_77480 + 5.1)), Value((y_77473 + 3.7))})})); t173199->push(listed({listed({Value((a2_77480 - 5.1)), Value((y_77473 + 2.4))}), listed({Value((a2_77480 + 5.1)), Value((y_77473 + 2.4))})})); Value{t173199}; }), ({ const Value t173201[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_77470, undefined, t173201, uint32_t(1)); }), Value(1.1)}; invoke(t173197, NM(261), SITE(115299), t173198, uint32_t(3)); }); });
for (Walk t173202(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t173202.next();) { Value x_77481 = t173202.now();
(void)f12583(add(Value(a2_77480), x_77481), MISSING, P15_77469, y_77473, mat5_77470);
}
}
} }
Value q2_77476 = ({ const Value t173203[] = {({ Value t173204 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t173204, Jmod(num(get(i_77467, NM(131), SITE(115300))), 3.0)); })}; call(mat5_77470, undefined, t173203, uint32_t(1)); });
(void)({ const Value t173205 = P15_77469; ({ const Value t173206[] = {Value((u_77474 - 8.4)), Value((y_77473 + 0.8)), Value(17.0), Value(0.5), ({ const Value t173207[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_77470, undefined, t173207, uint32_t(1)); })}; invoke(t173205, NM(107), SITE(115301), t173206, uint32_t(5)); }); });
(void)({ const Value t173208 = P15_77469; ({ const Value t173209[] = {Value((u_77474 - 8.0)), Value((y_77473 + 1.3)), Value(10.6), Value(2.4), q2_77476}; invoke(t173208, NM(107), SITE(115302), t173209, uint32_t(5)); }); });
(void)({ const Value t173210 = P15_77469; ({ const Value t173211[] = {Value((u_77474 + 2.6)), Value((y_77473 + 1.3)), Value(3.0), Value(3.4), q2_77476}; invoke(t173210, NM(107), SITE(115303), t173211, uint32_t(5)); }); });
(void)({ const Value t173212 = P15_77469; ({ const Value t173213[] = {Value((u_77474 + 5.6)), Value((y_77473 + 1.3)), Value(2.8), Value(1.9), q2_77476}; invoke(t173212, NM(107), SITE(115304), t173213, uint32_t(5)); }); });
(void)({ const Value t173214 = P15_77469; ({ const Value t173215[] = {Value((u_77474 + 3.0)), Value((y_77473 + 3.0)), Value(2.2), Value(1.2), ({ const Value t173216[] = {K_77466, Value(0.4)}; call(G.pane3_2426, undefined, t173216, uint32_t(2)); })}; invoke(t173214, NM(107), SITE(115305), t173215, uint32_t(5)); }); });
(void)({ const Value t173217 = P15_77469; ({ const Value t173218[] = {Value((u_77474 - 8.0)), Value((y_77473 + 2.2)), Value(10.6), Value(0.5), ({ const Value t173219[] = {G.CREAM5_2734}; call(mat5_77470, undefined, t173219, uint32_t(1)); }), Value(false)}; invoke(t173217, NM(107), SITE(115306), t173218, uint32_t(6)); }); });
for (Walk t173220(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t173220.next();) { Value x_77482 = t173220.now();
(void)f12583(add(Value(u_77474), x_77482), 0.5, P15_77469, y_77473, mat5_77470);
}
(void)({ const Value t173221[] = {K_77466, P15_77469, listed({listed({Value((u_77474 + 8.6)), Value((y_77473 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2482, undefined, t173221, uint32_t(6)); });
{ double e_77483 = 0.0;
for (; (e_77483 < 3.0); (e_77483 = (e_77483 + 1.0))) {
{
Value v_77484 = ({ Value t173223 = get(K_77466, NM(148), SITE(115307)); f60(t173223, 0.6, e_77483, Value(3.0), undefined); });
(void)({ Value t173229 = get(K_77466, NM(154), SITE(115308)); Value t173230 = ({ const Value t173224 = P15_77469; ({ const Value t173225[] = {Value(((u_77474 - 2.0) - (num(v_77484) * 5.0)))}; invoke(t173224, NM(108), SITE(115309), t173225, uint32_t(1)); }); }); Value t173231 = ({ const Value t173226 = P15_77469; ({ const Value t173227[] = {Value(((y_77473 + 4.2) + (num(v_77484) * 2.0)))}; invoke(t173226, NM(256), SITE(115310), t173227, uint32_t(1)); }); }); double t173232 = ({ Value t173228 = add(Value(0.4), v_77484); (num(t173228) * num(get(P15_77469, NM(250), SITE(115311)))); }); Value t173233 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t173234 = (0.2 * (1.0 - num(v_77484))); f68(t173229, t173230, t173231, t173232, t173233, Value(t173234), Value(e_77483)); });
}
} }
return undefined;
}
// function 89226
Value w12721(const Call& c) { (void)c;     Value e_78121 = c[0]; 
return Value(less(get(get(e_78121, NM(145), SITE(116312)), NM(128), SITE(116313)), Value(0.3), 0));
}
// glass 90059
Value w12776(const Call& c) { Globals& G = *now_; (void)c;     Value c2_78243 = c[0]; const Value t175167 = c[1]; needObject(t175167); Value put7_78244 = get(t175167, NM(466), SITE(116465)); Value r_78245 = get(t175167, NM(152), SITE(116466)); Value name_78246 = get(t175167, NM(64), SITE(116467)); Value fuel2_78247 = get(t175167, NM(457), SITE(116468)); Value seed2_78248 = get(t175167, NM(131), SITE(116469)); 
double R4_78249 = ({ Value t175171 = ({ const Value t175168[] = {Value((((num(get(c2_78243, NM(186), SITE(116470))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp4_224, undefined, t175168, uint32_t(3)); }); (num(t175171) * num(({ const Value t175169[] = {Value(0.7), Value(1.0), ({ const Value t175170[] = {seed2_78248, Value(7010.0), get(c2_78243, NM(49), SITE(116471))}; call(G.hash_228, undefined, t175170, uint32_t(3)); })}; call(G.mix3_225, undefined, t175169, uint32_t(3)); }))); }); double zc_78250 = (0.3 * R4_78249); double half5_78251 = std::sqrt(((R4_78249 * R4_78249) - Jpow((zc_78250 - 31.0), 2.0))); double cx_78252 = (num(get(c2_78243, NM(186), SITE(116472))) / 2.0);
(void)({ const Value t175172[] = {TX(56), Value(((cx_78252 - half5_78251) + 98.0)), made(SHAPE(1879), {TX(2), Value((num(add(add(get(c2_78243, NM(123), SITE(116473)), Value(cx_78252)), Value(half5_78251))) - 98.0)), Value(true)})}; call(put7_78244, undefined, t175172, uint32_t(3)); });
Value d_78253 = ({ const Value t175173[] = {TX(359), Value((cx_78252 - half5_78251)), made(SHAPE(1880), {Value((2.0 * half5_78251)), add(add(get(c2_78243, NM(123), SITE(116474)), Value(cx_78252)), Value(half5_78251)), add(get(c2_78243, NM(123), SITE(116475)), Value(cx_78252)), Value(zc_78250), Value(R4_78249), Value((0.36 * R4_78249)), Value(half5_78251), call(name_78246, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t175174[] = {seed2_78248, Value(7003.0), get(c2_78243, NM(49), SITE(116476))}; call(G.hash_228, undefined, t175174, uint32_t(3)); })))))})}; call(put7_78244, undefined, t175173, uint32_t(3)); });
(void)({ Value t175178 = ({ const Value t175175 = get(c2_78243, NM(456), SITE(116478)); ({ const Value t175176[] = {Value(function(w12777, "", 1, {}, 2))}; invoke(t175175, NM(370), SITE(116479), t175176, uint32_t(1)); }); }); ({ const Value t175177 = get(d_78253, NM(64), SITE(116477)); set(t175178, NM(64), t175177, SITE(116480)); t175177; }); });
(void)({ const Value t175179 = d_78253; set(c2_78243, NM(870), t175179, SITE(116481)); t175179; });
(void)({ const Value t175180 = f3101(d_78253, TX(1464)); set(d_78253, NM(3094), t175180, SITE(116482)); t175180; });
for (Walk t175181(listed({listed({Value(0.0), Value(((cx_78252 - half5_78251) - 1250.0))}), listed({Value(1.0), Value(((cx_78252 + half5_78251) + 1250.0))})})); t175181.next();) { const Value t175182 = listOf(t175181.now()); Value i_78255 = element(t175182, 0.0); Value x_78256 = element(t175182, 1.0);
if ((less(x_78256, Value(120.0), 1) && less(x_78256, Value((num(get(c2_78243, NM(186), SITE(116483))) - 60.0)), 0))) {
{
Value what_78257 = (truthy(i_78255) ? ({ Value t175184 = listed({TX(8561), TX(8562), TX(7604)}); element(t175184, double(i32((num(({ const Value t175183[] = {seed2_78248, Value(7015.0), get(c2_78243, NM(49), SITE(116484))}; call(G.hash_228, undefined, t175183, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(8563));
(void)({ const Value t175185[] = {TX(194), x_78256, made(SHAPE(55), {what_78257, Value((truthy(i_78255) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t175186[] = {seed2_78248, Value(7014.0), get(c2_78243, NM(49), SITE(116485))}; call(G.hash_228, undefined, t175186, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t175187[] = {seed2_78248, add(Value(7016.0), i_78255), get(c2_78243, NM(49), SITE(116486))}; call(G.hash_228, undefined, t175187, uint32_t(3)); }))))), TX(2)})}; call(put7_78244, undefined, t175185, uint32_t(3)); });
}
}
}
(void)({ const Value t175188[] = {Value((cx_78252 + ({ double t175190 = ((less(call(r_78245, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half5_78251); (t175190 * num(({ const Value t175189[] = {Value(0.34), Value(0.55), call(r_78245, undefined, nullptr, uint32_t(0))}; call(G.mix3_225, undefined, t175189, uint32_t(3)); }))); }))), TX(1464)}; call(fuel2_78247, undefined, t175188, uint32_t(2)); });
return d_78253;
}
// constructor 90168
Value w12797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_78331 = c[0]; Value n3_78332 = c[1]; Value px3_78333 = c[2]; 
(void)({ const Value t175303 = c2_78331; set(self, NM(154), t175303, SITE(116567)); t175303; });
(void)({ const Value t175304 = n3_78332; set(self, NM(140), t175304, SITE(116568)); t175304; });
(void)({ const Value t175305 = px3_78333; set(self, NM(1861), t175305, SITE(116569)); t175305; });
(void)({ const Value t175306 = TX(86); set(c2_78331, NM(171), t175306, SITE(116570)); t175306; });
(void)({ const double t175307 = (0.8 * num(px3_78333)); set(c2_78331, NM(177), Value(t175307), SITE(116571)); t175307; });
return self;
}
// function 90381
Value w12818(const Call& c) { (void)c;   const double s2_78440 = num(c.fn->held_()[0]);  Value p_78443 = c[0]; 
return ((s2_78440 < 0.0) ? ({ const Value t175524 = p_78443; ({ const Value t175525[] = {Value(function(w12819, "", 2, {}, 2))}; invoke(t175524, NM(16), SITE(116696), t175525, uint32_t(1)); }); }) : p_78443);
}
// r 90407
Value f12823(double i_78468, Value sd_78465) { Globals& G = *now_; 
return ({ const Value t175556[] = {sd_78465, Value(3.0), Value(i_78468)}; call(G.hash_228, undefined, t175556, uint32_t(3)); });
}
// crates 91003
Value w12893(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78863 = c[0]; Value w_78864 = c[1]; Value h4_78865 = c[2]; Value sd_78866 = c[3]; 
{ double i_78867 = 0.0;
for (; (i_78867 < 5.0); (i_78867 = (i_78867 + 1.0))) {
{
double x_78868 = ({ double t176424 = ((-1.4) + (Jmod(i_78867, 3.0) * 0.95)); (t176424 + ((i_78867 > 2.0) ? 0.45 : 0.0)); }); double y_78869 = ((i_78867 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t176425 = B13_78863; ({ const Value t176426[] = {Value(x_78868), Value(y_78869), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t176425, NM(107), SITE(117051), t176426, uint32_t(5)); }); });
{ double k_78870 = 0.0;
for (; (k_78870 < 4.0); (k_78870 = (k_78870 + 1.0))) {
(void)({ const Value t176428 = B13_78863; ({ const Value t176429[] = {Value(((x_78868 + 0.14) + (k_78870 * 0.2))), Value((y_78869 + 0.52)), Value(0.12), ({ const Value t176430[] = {B13_78863, ({ Value t176431 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t176431, double(i32(num(add(Value(i_78867), sd_78866))) & i32(3.0))); }), Value(0.8)}; call(G.dim_2901, undefined, t176430, uint32_t(3)); })}; invoke(t176428, NM(246), SITE(117052), t176429, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// catch 91119
Value w12911(const Call& c) { Globals& G = *now_; (void)c;     Value E2_78945 = c[0]; 
if ((!truthy(get(E2_78945, NM(278), SITE(117158))) || less(get(E2_78945, NM(950), SITE(117159)), Value(0.3), 0))) {
return undefined;
}
double T5_78946 = 2.6; Value b_78947 = ({ const Value t176603[] = {({ Value t176606 = get(E2_78945, NM(147), SITE(117160)); add(t176606, Value((num(({ const Value t176604 = E2_78945; ({ const Value t176605[] = {Value(5.0)}; invoke(t176604, NM(152), SITE(117161), t176605, uint32_t(1)); }); })) * 9.0))); }), Value(T5_78946)}; call(G.flight2_2917, undefined, t176603, uint32_t(2)); }); double left_78948 = double(i32(num(get(b_78947, NM(140), SITE(117162)))) & i32(1.0)); Value u_78949 = (truthy(left_78948) ? Value((1.0 - num(get(b_78947, NM(878), SITE(117163))))) : get(b_78947, NM(878), SITE(117164)));
(void)({ const Value t176607[] = {E2_78945, Value(1.0), Value((-2.6)), made(SHAPE(4), {(truthy(left_78948) ? TX(835) : TX(991)), Value(1.0)})}; call(G.kid2_2921, undefined, t176607, uint32_t(4)); });
(void)({ const Value t176608[] = {E2_78945, Value(2.0), Value(2.6), made(SHAPE(4), {(truthy(left_78948) ? TX(991) : TX(835)), Value((-1.0))})}; call(G.kid2_2921, undefined, t176608, uint32_t(4)); });
(void)({ const Value t176609[] = {E2_78945, ({ const Value t176610[] = {Value((-2.3)), Value(2.3), u_78949}; call(G.mix3_225, undefined, t176610, uint32_t(3)); }), add(Value(1.2), get(b_78947, NM(197), SITE(117165))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball3_2920, undefined, t176609, uint32_t(5)); });
return undefined;
}
// sun 91305
Value w12932(const Call& c) { (void)c;     Value E2_79034 = c[0]; 
(void)({ const Value t176850 = E2_79034; ({ const Value t176851[] = {TX(1101), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_79034, NM(135), SITE(117354)))), 3.0))}; invoke(t176850, NM(466), SITE(117355), t176851, uint32_t(6)); }); });
if ((!truthy(get(E2_79034, NM(278), SITE(117356))) || less(get(E2_79034, NM(950), SITE(117357)), Value(0.3), 0))) {
return undefined;
}
for (Walk t176852(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t176852.next();) { const Value t176853 = listOf(t176852.now()); Value k_79035 = element(t176853, 0.0); Value x_79036 = element(t176853, 1.0);
{
(void)({ const Value t176854 = get(E2_79034, NM(663), SITE(117358)); ({ const Value t176855[] = {Value((num(x_79036) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t176856 = E2_79034; ({ const Value t176857[] = {({ Value t176858 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t176858, ((Jmod(num(add(k_79035, get(E2_79034, NM(135), SITE(117360)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_79035, get(E2_79034, NM(135), SITE(117359)))), 3.0))); })}; invoke(t176856, NM(188), SITE(117361), t176857, uint32_t(1)); }); }), Value(false)}; invoke(t176854, NM(107), SITE(117362), t176855, uint32_t(6)); }); });
(void)({ const Value t176859 = E2_79034; ({ const Value t176860[] = {k_79035, x_79036, made(SHAPE(1907), {(truthy(double(i32(num(k_79035)) & i32(1.0))) ? TX(998) : TX(982)), Value(1.0), Value(1.0), Value(1.0), ({ Value t176861 = listed({TX(2173), TX(8615), TX(6875)}); element(t176861, Jmod(std::fabs(num(get(E2_79034, NM(135), SITE(117363)))), 3.0)); }), ({ Value t176862 = listed({TX(2173), TX(8615), TX(6875)}); element(t176862, Jmod(std::fabs(num(add(get(E2_79034, NM(135), SITE(117364)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_79035)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t176859, NM(936), SITE(117365), t176860, uint32_t(3)); }); });
}
}
return undefined;
}
// shop 95088
Value w13124(const Call& c) { Globals& G = *now_; (void)c;     Value K_79861 = c[0]; Value i_79862 = c[1]; Value B13_79863 = c[2]; Value T5_79864 = c[3]; 
(void)({ const double t179005 = 1.0; set(get(K_79861, NM(154), SITE(118619)), NM(177), Value(t179005), SITE(118620)); t179005; });
Value P15_79865 = ({ const Value t179006[] = {K_79861, ({ const Value t179007 = B13_79863; ({ const Value t179008[] = {Value(0.0)}; invoke(t179007, NM(108), SITE(118621), t179008, uint32_t(1)); }); }), ({ const Value t179009 = B13_79863; ({ const Value t179010[] = {Value(0.0)}; invoke(t179009, NM(256), SITE(118622), t179010, uint32_t(1)); }); }), get(B13_79863, NM(250), SITE(118623)), get(T5_79864, NM(254), SITE(118624))}; call(G.pen5_2427, undefined, t179006, uint32_t(5)); }); Value mat5_79866 = Value(function(w13125, "mat5", 1, {K_79861, T5_79864}, 2));
(void)({ const Value t179011 = Value(function(w13126, "", 1, {T5_79864}, 2)); set(mat5_79866, NM(1654), t179011, SITE(118625)); t179011; });
(void)({ const Value t179012 = G.SHOP_3064; const Value t179013 = element(t179012, ({ const Value t179014[] = {i_79862}; call(G.kindOf6_3057, undefined, t179014, uint32_t(1)); })); ({ const Value t179015[] = {K_79861, i_79862, B13_79863, T5_79864, P15_79865, mat5_79866}; call(t179013, t179012, t179015, uint32_t(6)); }); });
return undefined;
}
// bouldertrack 96097
Value w13200(const Call& c) { Globals& G = *now_; (void)c;     Value K_80295 = c[0]; Value q2_80296 = c[1]; Value T5_80297 = c[2]; 
const Value t180058 = K_80295; needObject(t180058); Value c2_80298 = get(t180058, NM(154), SITE(119294)); Value z_80299 = get(q2_80296, NM(133), SITE(119295));
(void)({ const Value t180059 = c2_80298; invoke(t180059, NM(174), SITE(119296), nullptr, uint32_t(0)); });
{ double e_80300 = 0.0;
for (; (e_80300 <= 15.0); (e_80300 = (e_80300 + 1.0))) {
{
double u_80301 = (e_80300 / 15.0); double X_80302 = (num(get(q2_80296, NM(77), SITE(119297))) - (26.0 * u_80301)); Value zz_80303 = add(z_80299, Value((50.0 * Jpow(u_80301, 1.3)))); Value x_80304 = ({ const Value t180061 = K_80295; ({ const Value t180062[] = {Value(X_80302), zz_80303}; invoke(t180061, NM(311), SITE(119298), t180062, uint32_t(2)); }); }); Value y_80305 = ({ const Value t180063 = K_80295; ({ const Value t180064[] = {({ const Value t180065 = get(K_80295, NM(78), SITE(119299)); ({ const Value t180066[] = {Value(X_80302), zz_80303}; invoke(t180065, NM(53), SITE(119300), t180066, uint32_t(2)); }); }), zz_80303}; invoke(t180063, NM(312), SITE(119301), t180064, uint32_t(2)); }); });
(void)({ const Value t180067 = c2_80298; const Value t180068 = element(t180067, (truthy(e_80300) ? TX(106) : TX(107))); ({ const Value t180069[] = {x_80304, add(y_80305, Value(double(i32(e_80300) & i32(1.0))))}; call(t180068, t180067, t180069, uint32_t(2)); }); });
}
} }
(void)({ const Value t180072 = ({ const Value t180070 = K_80295; ({ const Value t180071[] = {G.BLACK19_3083, Value((0.34 + (0.2 * num(get(get(K_80295, NM(186), SITE(119302)), NM(278), SITE(119303))))))}; invoke(t180070, NM(248), SITE(119304), t180071, uint32_t(2)); }); }); set(c2_80298, NM(173), t180072, SITE(119305)); t180072; });
(void)({ const double t180073 = Jmax(1.4, (0.5 * num(get(T5_80297, NM(250), SITE(119306))))); set(c2_80298, NM(177), Value(t180073), SITE(119307)); t180073; });
(void)({ Value t180075; t180075 = ({ const Value t180076 = c2_80298; const Value t180077 = get(t180076, NM(1153), SITE(119308)); if (t180077.none()) goto L180074; ({ const Value t180078[] = {listed({Value(3.0), Value(1.6)})}; call(t180077, t180076, t180078, uint32_t(1)); }); }); L180074: t180075; });
(void)({ const Value t180079 = c2_80298; invoke(t180079, NM(178), SITE(119309), nullptr, uint32_t(0)); });
(void)({ Value t180081; t180081 = ({ const Value t180082 = c2_80298; const Value t180083 = get(t180082, NM(1153), SITE(119310)); if (t180083.none()) goto L180080; ({ const Value t180084[] = {Value(array())}; call(t180083, t180082, t180084, uint32_t(1)); }); }); L180080: t180081; });
(void)({ const Value t180085 = T5_80297; ({ const Value t180086[] = {get(T5_80297, NM(7), SITE(119311)), get(T5_80297, NM(8), SITE(119312)), Value(2.6)}; invoke(t180085, NM(330), SITE(119313), t180086, uint32_t(3)); }); });
(void)({ Value t180092 = get(T5_80297, NM(7), SITE(119314)); double t180093 = ({ Value t180087 = get(T5_80297, NM(8), SITE(119315)); (num(t180087) - (1.7 * num(get(T5_80297, NM(250), SITE(119316))))); }); double t180094 = (2.2 * num(get(T5_80297, NM(250), SITE(119317)))); Value t180095 = get(q2_80296, NM(135), SITE(119318)); Value t180096 = ({ const Value t180088 = K_80295; ({ const Value t180089[] = {({ const Value t180090 = get(K_80295, NM(186), SITE(119319)); ({ const Value t180091[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t180090, NM(282), SITE(119320), t180091, uint32_t(1)); }); }), get(get(K_80295, NM(186), SITE(119321)), NM(78), SITE(119322)), Value(0.2)}; invoke(t180088, NM(249), SITE(119323), t180089, uint32_t(3)); }); }); f3461(K_80295, t180092, t180093, t180094, t180095, 0.0, t180096, get(T5_80297, NM(254), SITE(119324))); });
return undefined;
}
// function 99011
Value w13393(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_81255 = c.fn->held_()[0]; const double w_81257 = num(c.fn->held_()[1]); const Value K_81251 = c.fn->held_()[2];  Value q2_81260 = c[0]; Value e_81261 = c[1]; 
return ({ const Value t181659 = P15_81255; ({ const Value t181660[] = {Value(((w_81257 / 2.0) + 3.1)), Value((7.0 - (num(e_81261) * 0.54))), Value(2.6), Value(0.55), ({ const Value t181661[] = {K_81251, q2_81260, Value((0.3 + (0.7 * num(({ const Value t181662[] = {K_81251}; call(G.eve3_3157, undefined, t181662, uint32_t(1)); })))))}; call(G.lit6_3159, undefined, t181661, uint32_t(3)); }), Value(false)}; invoke(t181659, NM(107), SITE(120030), t181660, uint32_t(6)); }); });
}
// greenhouses 99770
Value w13408(const Call& c) { Globals& G = *now_; (void)c;     Value K_81390 = c[0]; Value i_81391 = c[1]; Value T5_81392 = c[2]; 
Value P15_81393 = ({ const Value t182020[] = {K_81390, T5_81392}; call(G.at7_3264, undefined, t182020, uint32_t(2)); }); Value f3_81394 = ({ const Value t182021[] = {K_81390}; call(G.near6_2424, undefined, t182021, uint32_t(1)); }); double n3_81395 = (4.0 + double(i32((num(({ const Value t182022 = T5_81392; ({ const Value t182023[] = {Value(1.0)}; invoke(t182022, NM(152), SITE(120245), t182023, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_81396 = 0.0;
for (; (e_81396 < n3_81395); (e_81396 = (e_81396 + 1.0))) {
{
double a2_81397 = ((e_81396 - (n3_81395 / 2.0)) * 7.4); double on13_81398 = ({ Value t182028 = ({ const Value t182025[] = {K_81390}; call(G.eve3_3157, undefined, t182025, uint32_t(1)); }); (num(t182028) * (less(({ const Value t182026 = T5_81392; ({ const Value t182027[] = {Value((10.0 + e_81396))}; invoke(t182026, NM(152), SITE(120246), t182027, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t182029 = P15_81393; ({ const Value t182030[] = {listed({listed({Value(a2_81397), Value(0.0)}), listed({Value(a2_81397), Value(2.0), Value((a2_81397 + 0.8)), Value(2.8)}), listed({Value((a2_81397 + 3.3)), Value(4.6), Value((a2_81397 + 5.8)), Value(2.8)}), listed({Value((a2_81397 + 6.6)), Value(2.0), Value((a2_81397 + 6.6)), Value(0.0)})}), ({ const Value t182031 = K_81390; ({ const Value t182032[] = {({ const Value t182033 = K_81390; ({ const Value t182034[] = {({ const Value t182035 = K_81390; ({ const Value t182036[] = {({ const Value t182037 = get(K_81390, NM(186), SITE(120247)); ({ const Value t182038[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t182037, NM(282), SITE(120248), t182038, uint32_t(1)); }); }), get(get(K_81390, NM(186), SITE(120249)), NM(289), SITE(120250)), Value(0.3)}; invoke(t182035, NM(249), SITE(120251), t182036, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on13_81398)}; invoke(t182033, NM(249), SITE(120252), t182034, uint32_t(3)); }); }), Value(0.92)}; invoke(t182031, NM(248), SITE(120253), t182032, uint32_t(2)); }); })}; invoke(t182029, NM(501), SITE(120254), t182030, uint32_t(2)); }); });
(void)({ const Value t182039 = P15_81393; ({ const Value t182040[] = {listed({listed({listed({Value((a2_81397 + 3.3)), Value(0.0)}), listed({Value((a2_81397 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_81397 + 0.4)), Value(2.0)}), listed({Value((a2_81397 + 6.2)), Value(2.0)})})}), ({ const Value t182041[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_81394, undefined, t182041, uint32_t(1)); }), Value(0.8)}; invoke(t182039, NM(261), SITE(120255), t182040, uint32_t(3)); }); });
(void)({ const Value t182042 = P15_81393; ({ const Value t182043[] = {Value((a2_81397 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t182044[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_81394, undefined, t182044, uint32_t(1)); })}; invoke(t182042, NM(107), SITE(120256), t182043, uint32_t(5)); }); });
}
} }
(void)f3698(K_81390, P15_81393, (((-n3_81395) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(8690), undefined);
(void)f3698(K_81390, P15_81393, (((-n3_81395) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(8691), undefined);
return undefined;
}
// add8 101842
Value w13622(const Call& c) { Globals& G = *now_; (void)c;     Value name_82847 = c[0]; Value q2_82848 = c[1]; Value can5_82849 = c[2]; 
for (Walk t186254(listed({TX(613), TX(6715), TX(1410), TX(2421), TX(2254), TX(6716), TX(6717)})); t186254.next();) { Value k_82850 = t186254.now();
if (equal(Value(kindOf(element(q2_82848, k_82850))), TX(104))) {
(void)({ const Value t186256 = ({ const Value t186255[] = {element(q2_82848, k_82850)}; call(G.P29_3326, undefined, t186255, uint32_t(1)); }); put(q2_82848, k_82850, t186256); t186256; });
}
}
(void)({ const Value t186258 = G.CARS_856; const Value t186259 = name_82847; Value t186257 = element(t186258, t186259); if (!truthy(t186257)) { t186257 = q2_82848; put(t186258, t186259, t186257); } t186257; });
(void)({ const Value t186261 = G.CAN_888; const Value t186262 = name_82847; Value t186260 = element(t186261, t186262); if (!truthy(t186260)) { t186260 = can5_82849; put(t186261, t186262, t186260); } t186260; });
return undefined;
}
// unbow 103115
Value w13709(const Call& c) { Globals& G = *now_; (void)c;     Value p_83165 = c[0]; Value l_83166 = c[1]; 
Value k_83167 = (less(l_83166, Value(0.0), 0) ? get(p_83165, NM(3137), SITE(122846)) : get(p_83165, NM(1405), SITE(122847))); double r_83168 = std::fabs(num(l_83166));
if ((!less(k_83167, Value(0.00002), 1) || (r_83168 < 60.0))) {
return l_83166;
}
double R4_83169 = ((0.9 / num(k_83167)) - 60.0);
return Value((Jsign(num(l_83166)) * (60.0 + (R4_83169 * num(({ const Value t186815[] = {Value(Jmin(0.9995, ((r_83168 - 60.0) / R4_83169)))}; call(G.atanh_3388, undefined, t186815, uint32_t(1)); }))))));
}
// frost 104700
Value f13807(Value q2_83548, Value sc_83531) { 
return ({ const Value t187441 = sc_83531; ({ const Value t187442[] = {q2_83548}; invoke(t187441, NM(296), SITE(123334), t187442, uint32_t(1)); }); });
}
// flying 104764
Value w13812(const Call& c) { Globals& G = *now_; (void)c;     Value T5_83623 = c[0]; Value sc_83624 = c[1]; Value L3_83625 = c[2]; Value i_83626 = c[3]; 
const Value t187505 = T5_83623; needObject(t187505); Value a2_83627 = get(t187505, NM(120), SITE(123355)); Value box10_83628 = get(t187505, NM(107), SITE(123356)); Value m3_83629 = get(i_83626, NM(77), SITE(123357)); Value W9_83630 = G.FLYING_588; Value V4_83631 = ({ Arr* t187506 = array(2); spread(t187506, ({ const Value t187509 = ({ const Value t187508 = ({ const Value t187507 = get(W9_83630, NM(221), SITE(123358)); invoke(t187507, NM(226), SITE(123359), nullptr, uint32_t(0)); }); invoke(t187508, NM(216), SITE(123360), nullptr, uint32_t(0)); }); ({ const Value t187510[] = {Value(function(w13813, "", 1, {}, 2))}; invoke(t187509, NM(16), SITE(123361), t187510, uint32_t(1)); }); })); spread(t187506, get(W9_83630, NM(221), SITE(123362))); Value{t187506}; }); Value N8_83633 = lengthOf(V4_83631, SITE(123363)); Value white2_83634 = listed({Value(240.0), Value(236.0), Value(222.0)}); Value neon_83635 = ({ const Value t187511[] = {get(sc_83624, NM(4), SITE(123364)), i_83626}; call(G.capColour_614, undefined, t187511, uint32_t(2)); }); Value leg3_83636 = listed({Value(236.0), Value(230.0), Value(212.0)}); Value g_83637 = add(m3_83629, get(W9_83630, NM(573), SITE(123365)));
{ double n3_83645 = 1.0;
for (; ({ double t187513 = n3_83645; (t187513 < (num(N8_83633) - 2.0)); }); (void)(n3_83645 = (n3_83645 + 2.0))) {
{
(void)({ const Value t187514 = L3_83625; ({ const Value t187515[] = {({ Value t187516 = element(V4_83631, 0.0); f13814(t187516, get(W9_83630, NM(147), SITE(123366)), a2_83627, m3_83629, W9_83630); }), ({ Value t187517 = element(V4_83631, n3_83645); f13814(t187517, get(W9_83630, NM(147), SITE(123367)), a2_83627, m3_83629, W9_83630); }), ({ Value t187518 = element(V4_83631, (n3_83645 + 1.0)); f13814(t187518, get(W9_83630, NM(147), SITE(123368)), a2_83627, m3_83629, W9_83630); }), ({ Value t187519 = element(V4_83631, (n3_83645 + 2.0)); f13814(t187519, get(W9_83630, NM(147), SITE(123369)), a2_83627, m3_83629, W9_83630); }), ({ const Value t187520 = sc_83624; ({ const Value t187521[] = {white2_83634}; invoke(t187520, NM(296), SITE(123370), t187521, uint32_t(1)); }); }), Value(3.0)}; invoke(t187514, NM(1650), SITE(123371), t187515, uint32_t(6)); }); });
(void)({ const Value t187522 = L3_83625; ({ const Value t187523[] = {f13814(element(V4_83631, (n3_83645 + 2.0)), Value(0.0), a2_83627, m3_83629, W9_83630), f13814(element(V4_83631, (n3_83645 + 1.0)), Value(0.0), a2_83627, m3_83629, W9_83630), f13814(element(V4_83631, n3_83645), Value(0.0), a2_83627, m3_83629, W9_83630), f13814(element(V4_83631, 0.0), Value(0.0), a2_83627, m3_83629, W9_83630), listed({Value(190.0), Value(187.0), Value(176.0)}), Value(G.UNDER2_3476)}; invoke(t187522, NM(1650), SITE(123372), t187523, uint32_t(6)); }); });
}
} }
{ double n3_83646 = 0.0;
for (; less(Value(n3_83646), N8_83633, 0); (n3_83646 = (n3_83646 + 1.0))) {
{
Value p_83647 = element(V4_83631, n3_83646); Value q2_83648 = element(V4_83631, Jmod((n3_83646 + 1.0), num(N8_83633)));
(void)({ const Value t187525 = L3_83625; ({ const Value t187526[] = {f13814(p_83647, Value(0.0), a2_83627, m3_83629, W9_83630), f13814(q2_83648, Value(0.0), a2_83627, m3_83629, W9_83630), f13814(q2_83648, get(W9_83630, NM(147), SITE(123373)), a2_83627, m3_83629, W9_83630), f13814(p_83647, get(W9_83630, NM(147), SITE(123374)), a2_83627, m3_83629, W9_83630), ({ const Value t187527[] = {white2_83634, Value(0.88)}; call(G.dim4_3474, undefined, t187527, uint32_t(2)); }), Value(3.0)}; invoke(t187525, NM(1650), SITE(123375), t187526, uint32_t(6)); }); });
(void)({ const Value t187528 = L3_83625; ({ const Value t187529[] = {f13814(f13815(p_83647, 1.0), Value(0.09), a2_83627, m3_83629, W9_83630), f13814(f13815(q2_83648, 1.0), Value(0.09), a2_83627, m3_83629, W9_83630), f13814(f13815(q2_83648, 1.0), Value(0.19), a2_83627, m3_83629, W9_83630), f13814(f13815(p_83647, 1.0), Value(0.19), a2_83627, m3_83629, W9_83630), neon_83635, Value(G.UNDER2_3476)}; invoke(t187528, NM(1650), SITE(123376), t187529, uint32_t(6)); }); });
}
} }
(void)({ const Value t187530[] = {Value((num(g_83637) - 0.22)), add(g_83637, Value(0.22)), Value((G.P13_3473 - 0.22)), Value((G.P13_3473 + 0.22)), Value(0.15), Value(3.7), leg3_83636}; call(box10_83628, undefined, t187530, uint32_t(7)); });
Value y_83638 = add(({ const Value t187531 = W9_83630; ({ const Value t187532[] = {Value(G.P13_3473)}; invoke(t187531, NM(197), SITE(123377), t187532, uint32_t(1)); }); }), Value(0.02)); double r_83639 = 1.1; Value f3_83640 = listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})});
{ double n3_83652 = 0.0;
for (; (n3_83652 < 4.0); (n3_83652 = (n3_83652 + 1.0))) {
{
Value p_83653 = element(f3_83640, n3_83652); Value q2_83654 = element(f3_83640, Jmod((n3_83652 + 1.0), 4.0));
(void)({ const Value t187534 = L3_83625; ({ const Value t187535[] = {({ const Value t187536[] = {add(g_83637, Value((num(element(p_83653, 0.0)) * 0.22))), Value(({ double t187537 = G.P13_3473; (t187537 + (num(element(p_83653, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_83627, undefined, t187536, uint32_t(3)); }), ({ const Value t187538[] = {add(g_83637, Value((num(element(q2_83654, 0.0)) * 0.22))), Value(({ double t187539 = G.P13_3473; (t187539 + (num(element(q2_83654, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_83627, undefined, t187538, uint32_t(3)); }), ({ const Value t187540[] = {add(g_83637, Value((num(element(q2_83654, 0.0)) * r_83639))), Value(({ double t187541 = G.P13_3473; (t187541 + (num(element(q2_83654, 1.0)) * r_83639)); })), y_83638}; call(a2_83627, undefined, t187540, uint32_t(3)); }), ({ const Value t187542[] = {add(g_83637, Value((num(element(p_83653, 0.0)) * r_83639))), Value(({ double t187543 = G.P13_3473; (t187543 + (num(element(p_83653, 1.0)) * r_83639)); })), y_83638}; call(a2_83627, undefined, t187542, uint32_t(3)); }), ({ const Value t187544[] = {leg3_83636, Value((truthy(double(i32(n3_83652) & i32(1.0))) ? 0.7 : 0.8))}; call(G.dim4_3474, undefined, t187544, uint32_t(2)); }), Value(3.0)}; invoke(t187534, NM(1650), SITE(123378), t187535, uint32_t(6)); }); });
}
} }
{
double y2_83655 = 4.17; Value U2_83656 = listed({listed({Value((-5.6)), Value(33.4)}), listed({Value((-5.6)), Value(23.8)}), listed({Value((-4.4)), Value(22.5)}), listed({Value(4.4), Value(22.5)}), listed({Value(5.6), Value(23.8)}), listed({Value(5.6), Value(33.4)})});
for (Walk t187545(listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}), listed({Value(0.0), Value(3.0), Value(4.0), Value(5.0)})})); t187545.next();) { Value l_83660 = t187545.now();
{
Value p_83661 = ({ const Value t187546 = l_83660; ({ const Value t187547[] = {Value(function(w13817, "", 1, {U2_83656}, 2))}; invoke(t187546, NM(16), SITE(123379), t187547, uint32_t(1)); }); });
(void)({ const Value t187548 = L3_83625; ({ const Value t187549[] = {({ Value t187550 = element(p_83661, 0.0); f13816(t187550, get(W9_83630, NM(147), SITE(123380)), a2_83627, m3_83629, y2_83655); }), ({ Value t187551 = element(p_83661, 1.0); f13816(t187551, get(W9_83630, NM(147), SITE(123381)), a2_83627, m3_83629, y2_83655); }), ({ Value t187552 = element(p_83661, 2.0); f13816(t187552, get(W9_83630, NM(147), SITE(123382)), a2_83627, m3_83629, y2_83655); }), ({ Value t187553 = element(p_83661, 3.0); f13816(t187553, get(W9_83630, NM(147), SITE(123383)), a2_83627, m3_83629, y2_83655); }), ({ const Value t187554 = sc_83624; ({ const Value t187555[] = {white2_83634}; invoke(t187554, NM(296), SITE(123384), t187555, uint32_t(1)); }); }), Value(3.0)}; invoke(t187548, NM(1650), SITE(123385), t187549, uint32_t(6)); }); });
(void)({ const Value t187556 = L3_83625; ({ const Value t187557[] = {f13816(element(p_83661, 3.0), Value(0.0), a2_83627, m3_83629, y2_83655), f13816(element(p_83661, 2.0), Value(0.0), a2_83627, m3_83629, y2_83655), f13816(element(p_83661, 1.0), Value(0.0), a2_83627, m3_83629, y2_83655), f13816(element(p_83661, 0.0), Value(0.0), a2_83627, m3_83629, y2_83655), listed({Value(190.0), Value(187.0), Value(176.0)}), Value(G.UNDER2_3476)}; invoke(t187556, NM(1650), SITE(123386), t187557, uint32_t(6)); }); });
}
}
{ double n3_83663 = 0.0;
for (; (n3_83663 < 5.0); (n3_83663 = (n3_83663 + 1.0))) {
{
Value p_83664 = element(U2_83656, n3_83663); Value q2_83665 = element(U2_83656, (n3_83663 + 1.0));
(void)({ const Value t187559 = L3_83625; ({ const Value t187560[] = {f13816(p_83664, Value(0.0), a2_83627, m3_83629, y2_83655), f13816(q2_83665, Value(0.0), a2_83627, m3_83629, y2_83655), f13816(q2_83665, get(W9_83630, NM(147), SITE(123387)), a2_83627, m3_83629, y2_83655), f13816(p_83664, get(W9_83630, NM(147), SITE(123388)), a2_83627, m3_83629, y2_83655), ({ const Value t187561[] = {white2_83634, Value(0.88)}; call(G.dim4_3474, undefined, t187561, uint32_t(2)); }), Value(3.0)}; invoke(t187559, NM(1650), SITE(123389), t187560, uint32_t(6)); }); });
(void)({ const Value t187562 = L3_83625; ({ const Value t187563[] = {f13816(f13818(p_83664), Value(0.09), a2_83627, m3_83629, y2_83655), f13816(f13818(q2_83665), Value(0.09), a2_83627, m3_83629, y2_83655), f13816(f13818(q2_83665), Value(0.19), a2_83627, m3_83629, y2_83655), f13816(f13818(p_83664), Value(0.19), a2_83627, m3_83629, y2_83655), neon_83635, Value(G.UNDER2_3476)}; invoke(t187562, NM(1650), SITE(123390), t187563, uint32_t(6)); }); });
}
} }
}
return y_83638;
}
// build 105433
Value w13873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_84009 = c[0]; Value P15_84010 = c[1]; Value at15_84011 = c[2]; Value step4_84012 = c[3]; Value fine_84013 = c[4]; Value out10_84014 = c[5]; 
Value lines5_84015 = ({ const Value t188166 = self; ({ const Value t188167[] = {get(element(P15_84010, 0.0), NM(77), SITE(123712)), get(element(P15_84010, (num(lengthOf(P15_84010, SITE(123713))) - 1.0)), NM(77), SITE(123714))}; invoke(t188166, NM(212), SITE(123715), t188167, uint32_t(2)); }); });
if (!truthy(lengthOf(lines5_84015, SITE(123716)))) {
return undefined;
}
Value c2_84016 = get(self, NM(154), SITE(123717));
for (Walk t188168(lines5_84015); t188168.next();) { Value l_84017 = t188168.now();
{
Value w_84018 = get(l_84017, NM(314), SITE(123718)); Value o_84019 = get(l_84017, NM(410), SITE(123719));
{ double i_84028 = 0.0;
for (; ({ double t188170 = i_84028; (t188170 < (num(lengthOf(P15_84010, SITE(123720))) - 1.0)); }); (i_84028 = (i_84028 + 1.0))) {
{
Value a2_84029 = element(P15_84010, i_84028); Value b_84030 = element(P15_84010, (i_84028 + 1.0)); double ea_84031 = f13875(get(a2_84029, NM(77), SITE(123721)), l_84017); double eb_84032 = f13875(get(b_84030, NM(77), SITE(123722)), l_84017);
if ((Jmax(ea_84031, eb_84032) < (-78.0))) {
continue;
}
Value A3_84033 = ({ const Value t188171 = self; ({ const Value t188172[] = {l_84017, get(a2_84029, NM(77), SITE(123723))}; invoke(t188171, NM(53), SITE(123724), t188172, uint32_t(2)); }); }); Value B13_84034 = ({ const Value t188173 = self; ({ const Value t188174[] = {l_84017, get(b_84030, NM(77), SITE(123725))}; invoke(t188173, NM(53), SITE(123726), t188174, uint32_t(2)); }); }); Value ga_84035 = ({ const Value t188175 = self; ({ const Value t188176[] = {l_84017, get(a2_84029, NM(77), SITE(123727)), TX(2141)}; invoke(t188175, NM(53), SITE(123728), t188176, uint32_t(3)); }); }); Value gb_84036 = ({ const Value t188177 = self; ({ const Value t188178[] = {l_84017, get(b_84030, NM(77), SITE(123729)), TX(2141)}; invoke(t188177, NM(53), SITE(123730), t188178, uint32_t(3)); }); }); double da_84037 = (num(A3_84033) - num(ga_84035)); double db5_84038 = (num(B13_84034) - num(gb_84036));
if ((Jmin(ea_84031, eb_84032) > (-8.0))) {
{
if (truthy(({ const Value t188179 = get(l_84017, NM(92), SITE(123731)); truthy(t188179) ? t188179 : Value((Jmax(da_84037, db5_84038) > 6.5)); }))) {
{
double t_84050 = 1.7;
(void)({ Value t188180 = add(o_84019, w_84018); double t188181 = (num(A3_84033) - t_84050); Value t188182 = listed({add(o_84019, w_84018), A3_84033}); Value t188183 = add(o_84019, w_84018); double t188184 = (num(B13_84034) - t_84050); Value t188185 = listed({add(o_84019, w_84018), B13_84034}); f13879(t188180, Value(t188181), t188182, t188183, Value(t188184), t188185, get(l_84017, NM(356), SITE(123732)), MISSING, L3_84009, at15_84011, a2_84029, b_84030, o_84019); });
(void)({ Value t188186 = add(o_84019, w_84018); Value t188187 = listed({add(o_84019, w_84018), add(A3_84033, Value((truthy(get(l_84017, NM(92), SITE(123733))) ? 1.0 : 0.5)))}); Value t188188 = add(o_84019, w_84018); Value t188189 = listed({add(o_84019, w_84018), add(B13_84034, Value((truthy(get(l_84017, NM(92), SITE(123734))) ? 1.0 : 0.5)))}); f13879(t188186, A3_84033, t188187, t188188, B13_84034, t188189, f13876(get(l_84017, NM(356), SITE(123735)), 1.08), MISSING, L3_84009, at15_84011, a2_84029, b_84030, o_84019); });
(void)({ double t188190 = (num(o_84019) - num(w_84018)); double t188191 = (num(A3_84033) - t_84050); Value t188192 = listed({add(o_84019, w_84018), Value((num(A3_84033) - t_84050))}); double t188193 = (num(o_84019) - num(w_84018)); double t188194 = (num(B13_84034) - t_84050); Value t188195 = listed({add(o_84019, w_84018), Value((num(B13_84034) - t_84050))}); f13879(Value(t188190), Value(t188191), t188192, Value(t188193), Value(t188194), t188195, f13876(get(l_84017, NM(356), SITE(123736)), 0.48), MISSING, L3_84009, at15_84011, a2_84029, b_84030, o_84019); });
(void)({ Value t188196 = add(o_84019, w_84018); Value t188197 = listed({Value((num(o_84019) - num(w_84018))), A3_84033}); Value t188198 = add(o_84019, w_84018); Value t188199 = listed({Value((num(o_84019) - num(w_84018))), B13_84034}); f13879(t188196, A3_84033, t188197, t188198, B13_84034, t188199, f13874(G.STONE7_3507, c2_84016), 0.0, L3_84009, at15_84011, a2_84029, b_84030, o_84019); });
(void)({ double t188200 = (num(o_84019) - num(w_84018)); Value t188201 = listed({Value((num(o_84019) - num(w_84018))), add(A3_84033, Value((truthy(get(l_84017, NM(92), SITE(123737))) ? 1.0 : 0.5)))}); double t188202 = (num(o_84019) - num(w_84018)); Value t188203 = listed({Value((num(o_84019) - num(w_84018))), add(B13_84034, Value((truthy(get(l_84017, NM(92), SITE(123738))) ? 1.0 : 0.5)))}); f13879(Value(t188200), A3_84033, t188201, Value(t188202), B13_84034, t188203, f13876(get(l_84017, NM(356), SITE(123739)), 0.8), MISSING, L3_84009, at15_84011, a2_84029, b_84030, o_84019); });
if (((Jmod(Jround(num(get(a2_84029, NM(77), SITE(123740)))), 40.0) == 0.0) && ({ Value t188205 = get(a2_84029, NM(77), SITE(123741)); less(t188205, Value(({ Value t188204 = get(l_84017, NM(77), SITE(123742)); (num(t188204) - num(get(l_84017, NM(360), SITE(123743)))); })), 1); }))) {
{
double h4_84051 = (1.5 + (truthy(get(l_84017, NM(92), SITE(123744))) ? 0.0 : 0.5)); double f3_84052 = (Jmin(num(ga_84035), num(A3_84033)) - 2.0); Value g_84053 = ({ const Value t188206[] = {a2_84029, Value(0.0), Value(0.0)}; call(at15_84011, undefined, t188206, uint32_t(3)); }); Value dx_84054 = ({ double t188209 = (-num(element(({ const Value t188207[] = {a2_84029, Value(0.0), Value(0.0)}; call(at15_84011, undefined, t188207, uint32_t(3)); }), 0.0))); add(Value(t188209), element(({ const Value t188208[] = {b_84030, Value(0.0), Value(0.0)}; call(at15_84011, undefined, t188208, uint32_t(3)); }), 0.0)); }); Value dz_84055 = ({ double t188211 = (-num(element(g_84053, 2.0))); add(Value(t188211), element(({ const Value t188210[] = {b_84030, Value(0.0), Value(0.0)}; call(at15_84011, undefined, t188210, uint32_t(3)); }), 2.0)); }); double n3_84056 = ({ const double t188212 = Jhypot(num(dx_84054), num(dz_84055)); truthy(t188212) ? t188212 : 1.0; });
for (Walk t188213((truthy(get(l_84017, NM(92), SITE(123745))) ? listed({Value(((-num(w_84018)) + 1.6)), Value((num(w_84018) - 1.6))}) : listed({Value(0.0)}))); t188213.next();) { Value m3_84059 = t188213.now();
{
double r_84060 = (truthy(get(l_84017, NM(92), SITE(123746))) ? (h4_84051 * 0.62) : (num(w_84018) * 0.86)); double x02_84061 = (num(add(o_84019, m3_84059)) - r_84060); Value x12_84062 = add(add(o_84019, m3_84059), Value(r_84060));
(void)({ const Value t188214 = L3_84009; ({ const Value t188215[] = {({ const Value t188216[] = {a2_84029, Value(x02_84061), Value(f3_84052)}; call(at15_84011, undefined, t188216, uint32_t(3)); }), ({ const Value t188217[] = {a2_84029, x12_84062, Value(f3_84052)}; call(at15_84011, undefined, t188217, uint32_t(3)); }), ({ const Value t188218[] = {a2_84029, x12_84062, Value((num(A3_84033) - t_84050))}; call(at15_84011, undefined, t188218, uint32_t(3)); }), ({ const Value t188219[] = {a2_84029, Value(x02_84061), Value((num(A3_84033) - t_84050))}; call(at15_84011, undefined, t188219, uint32_t(3)); }), f13876(get(l_84017, NM(356), SITE(123747)), 0.72), Value(3.0)}; invoke(t188214, NM(1650), SITE(123748), t188215, uint32_t(6)); }); });
(void)({ const Value t188220 = L3_84009; ({ const Value t188221[] = {({ const Value t188222[] = {a2_84029, x12_84062, Value(f3_84052)}; call(at15_84011, undefined, t188222, uint32_t(3)); }), f13880(({ const Value t188223[] = {a2_84029, x12_84062, Value(f3_84052)}; call(at15_84011, undefined, t188223, uint32_t(3)); }), dx_84054, n3_84056, dz_84055), f13880(({ const Value t188224[] = {a2_84029, x12_84062, Value((num(A3_84033) - t_84050))}; call(at15_84011, undefined, t188224, uint32_t(3)); }), dx_84054, n3_84056, dz_84055), ({ const Value t188225[] = {a2_84029, x12_84062, Value((num(A3_84033) - t_84050))}; call(at15_84011, undefined, t188225, uint32_t(3)); }), f13876(get(l_84017, NM(356), SITE(123749)), 0.92), Value(3.0)}; invoke(t188220, NM(1650), SITE(123750), t188221, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_84037, db5_84038) > (-0.6))) {
{
Value wa_84063 = add(w_84018, Value((Jmax(0.3, (da_84037 + 0.8)) * 1.5))); Value wb_84064 = add(w_84018, Value((Jmax(0.3, (db5_84038 + 0.8)) * 1.5))); Value C6_84065 = f13874(({ const Value t188226[] = {get(({ const Value t188227 = c2_84016; ({ const Value t188228[] = {get(a2_84029, NM(77), SITE(123751)), get(l_84017, NM(133), SITE(123752)), ga_84035, Value((-1.0))}; invoke(t188227, NM(1693), SITE(123753), t188228, uint32_t(4)); }); }), NM(154), SITE(123754)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_3518, undefined, t188226, uint32_t(3)); }), c2_84016);
(void)({ Value t188229 = add(o_84019, wa_84063); double t188230 = (num(ga_84035) - 0.8); Value t188231 = listed({add(o_84019, w_84018), A3_84033}); Value t188232 = add(o_84019, wb_84064); double t188233 = (num(gb_84036) - 0.8); Value t188234 = listed({add(o_84019, w_84018), B13_84034}); f13879(t188229, Value(t188230), t188231, t188232, Value(t188233), t188234, f13876(C6_84065, 0.94), 0.0, L3_84009, at15_84011, a2_84029, b_84030, o_84019); });
(void)({ Value t188235 = add(o_84019, w_84018); Value t188236 = listed({Value((num(o_84019) - num(w_84018))), A3_84033}); Value t188237 = add(o_84019, w_84018); Value t188238 = listed({Value((num(o_84019) - num(w_84018))), B13_84034}); f13879(t188235, A3_84033, t188236, t188237, B13_84034, t188238, f13874(G.STONE7_3507, c2_84016), 0.0, L3_84009, at15_84011, a2_84029, b_84030, o_84019); });
(void)({ double t188239 = (num(o_84019) - num(w_84018)); Value t188240 = listed({Value((num(o_84019) - num(wa_84063))), Value((num(ga_84035) - 0.8))}); double t188241 = (num(o_84019) - num(w_84018)); Value t188242 = listed({Value((num(o_84019) - num(wb_84064))), Value((num(gb_84036) - 0.8))}); f13879(Value(t188239), A3_84033, t188240, Value(t188241), B13_84034, t188242, f13876(C6_84065, 0.84), 0.0, L3_84009, at15_84011, a2_84029, b_84030, o_84019); });
}
}
}
if (truthy(({ const Value t188243 = fine_84013; !truthy(t188243) ? t188243 : Value((Jmax(da_84037, db5_84038) > (-0.6))); }))) {
for (Walk t188244((less(w_84018, Value(4.0), 1) ? listed({Value(((-num(w_84018)) * 0.46)), Value((num(w_84018) * 0.46))}) : listed({Value(0.0)}))); t188244.next();) { Value m3_84066 = t188244.now();
for (Walk t188245(listed({Value((-0.72)), Value(0.72)})); t188245.next();) { Value e_84067 = t188245.now();
{
Value x_84068 = add(add(o_84019, m3_84066), e_84067);
(void)({ Value t188246 = add(x_84068, Value(0.07)); Value t188247 = add(A3_84033, Value(0.16)); Value t188248 = listed({Value((num(x_84068) - 0.07)), add(A3_84033, Value(0.16))}); Value t188249 = add(x_84068, Value(0.07)); Value t188250 = add(B13_84034, Value(0.16)); Value t188251 = listed({Value((num(x_84068) - 0.07)), add(B13_84034, Value(0.16))}); f13879(t188246, t188247, t188248, t188249, t188250, t188251, G.STEEL5_3506, MISSING, L3_84009, at15_84011, a2_84029, b_84030, o_84019); });
(void)({ Value t188252 = add(x_84068, Value(0.07)); Value t188253 = listed({add(x_84068, Value(0.07)), add(A3_84033, Value(0.16))}); Value t188254 = add(x_84068, Value(0.07)); Value t188255 = listed({add(x_84068, Value(0.07)), add(B13_84034, Value(0.16))}); f13879(t188252, A3_84033, t188253, t188254, B13_84034, t188255, f13876(G.STEEL5_3506, 0.7), MISSING, L3_84009, at15_84011, a2_84029, b_84030, o_84019); });
}
}
}
}
if (truthy(({ const Value t188257 = ({ const Value t188256 = get(l_84017, NM(1099), SITE(123755)); !truthy(t188256) ? t188256 : fine_84013; }); !truthy(t188257) ? t188257 : Value((Jmax(da_84037, db5_84038) > (-0.6))); }))) {
{
double x_84069 = ((num(o_84019) - num(w_84018)) + 0.5); double y_84070 = (truthy(get(l_84017, NM(92), SITE(123756))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_84029, NM(77), SITE(123757)))), 50.0) == 0.0)) {
{
(void)({ const Value t188258 = c2_84016; ({ const Value t188259[] = {L3_84009, ({ Obj* t188260 = object(2); copyInto(t188260, a2_84029); t188260->put(NM(215), A3_84033); Value{t188260}; }), at15_84011, Value(x_84069), Value(0.24), Value(y_84070), Value(0.2), G.POLE2_3510, Value(0.01)}; invoke(t188258, NM(913), SITE(123758), t188259, uint32_t(9)); }); });
(void)({ const Value t188261 = c2_84016; ({ const Value t188262[] = {L3_84009, ({ Obj* t188263 = object(2); copyInto(t188263, a2_84029); t188263->put(NM(215), A3_84033); Value{t188263}; }), at15_84011, Value((x_84069 + (num(w_84018) * 0.62))), Value((num(w_84018) * 1.24)), Value(0.12), Value(0.1), G.POLE2_3510, Value((y_84070 - 0.5))}; invoke(t188261, NM(913), SITE(123759), t188262, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_84031), std::fabs(eb_84032)) < 76.0)) {
{
double ra_84072 = f13881(ea_84031); double rb_84073 = f13881(eb_84032);
if (((ra_84072 + rb_84073) > 0.0)) {
{
double low9_84075 = (truthy(get(l_84017, NM(92), SITE(123760))) ? 24.0 : 13.0); double ha_84076 = Jmax(low9_84075, (da_84037 + 6.0)); double hb_84077 = Jmax(low9_84075, (db5_84038 + 6.0)); Value R4_84078 = add(w_84018, Value(24.0)); Value C6_84079 = ({ const Value t188264 = c2_84016; ({ const Value t188265[] = {get(a2_84029, NM(77), SITE(123761))}; invoke(t188264, NM(1437), SITE(123762), t188265, uint32_t(1)); }); });
{ double j_84086 = 0.0;
for (; (j_84086 < 6.0); (j_84086 = (j_84086 + 1.0))) {
{
const Value t188267 = listOf(f13882(ra_84072, ga_84035, j_84086, ha_84076, o_84019, R4_84078)); Value x02_84087 = element(t188267, 0.0); Value y02_84088 = element(t188267, 1.0); const Value t188268 = listOf(f13882(ra_84072, ga_84035, (j_84086 + 1.0), ha_84076, o_84019, R4_84078)); Value x12_84089 = element(t188268, 0.0); Value y12_84090 = element(t188268, 1.0); const Value t188269 = listOf(f13882(rb_84073, gb_84036, j_84086, hb_84077, o_84019, R4_84078)); Value u0_84091 = element(t188269, 0.0); Value v0_84092 = element(t188269, 1.0); const Value t188270 = listOf(f13882(rb_84073, gb_84036, (j_84086 + 1.0), hb_84077, o_84019, R4_84078)); Value u1_84093 = element(t188270, 0.0); Value v1_84094 = element(t188270, 1.0);
(void)({ const Value t188271 = L3_84009; ({ const Value t188272[] = {({ const Value t188273[] = {a2_84029, x02_84087, y02_84088}; call(at15_84011, undefined, t188273, uint32_t(3)); }), ({ const Value t188274[] = {b_84030, u0_84091, v0_84092}; call(at15_84011, undefined, t188274, uint32_t(3)); }), ({ const Value t188275[] = {b_84030, u1_84093, v1_84094}; call(at15_84011, undefined, t188275, uint32_t(3)); }), ({ const Value t188276[] = {a2_84029, x12_84089, y12_84090}; call(at15_84011, undefined, t188276, uint32_t(3)); }), f13874(f13876(C6_84079, (0.8 + (0.1 * j_84086))), c2_84016), Value(4.0), listed({Value(Jmod(num(get(a2_84029, NM(77), SITE(123763))), 4000.0)), Value((num(y02_84088) * 3.0))}), listed({Value(Jmod(num(get(b_84030, NM(77), SITE(123764))), 4000.0)), Value((num(v0_84092) * 3.0))}), listed({Value(Jmod(num(get(b_84030, NM(77), SITE(123765))), 4000.0)), Value((num(v1_84094) * 3.0))}), listed({Value(Jmod(num(get(a2_84029, NM(77), SITE(123766))), 4000.0)), Value((num(y12_84090) * 3.0))})}; invoke(t188271, NM(1650), SITE(123767), t188272, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine_84013)) {
{
Value h4_84095 = Value(array());
{ Value X_84096 = get(element(P15_84010, 0.0), NM(77), SITE(123768));
for (; ({ Value t188279 = X_84096; less(t188279, add(get(element(P15_84010, (num(lengthOf(P15_84010, SITE(123769))) - 1.0)), NM(77), SITE(123770)), Value(0.1)), 2); }); (void)(X_84096 = ({ Value t188277 = X_84096; add(t188277, Value(G.PACE2_3516)); }))) {
(void)({ const Value t188280 = h4_84095; ({ const Value t188281[] = {({ const Value t188282 = self; ({ const Value t188283[] = {l_84017, X_84096}; invoke(t188282, NM(53), SITE(123771), t188283, uint32_t(2)); }); })}; invoke(t188280, NM(2), SITE(123772), t188281, uint32_t(1)); }); });
} }
(void)({ const Value t188284 = get(out10_84014, NM(456), SITE(123773)); ({ const Value t188285[] = {made(SHAPE(656), {TX(2249), get(element(P15_84010, 0.0), NM(77), SITE(123774)), Value(true), Value(true), made(SHAPE(1983), {Value(true), get(l_84017, NM(77), SITE(123775)), get(l_84017, NM(133), SITE(123776)), get(l_84017, NM(131), SITE(123777)), get(l_84017, NM(110), SITE(123778)), get(l_84017, NM(410), SITE(123779)), get(l_84017, NM(360), SITE(123780)), get(l_84017, NM(314), SITE(123781)), h4_84095})})}; invoke(t188284, NM(2), SITE(123782), t188285, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// mix33 105510
Value w13885(const Call& c) { (void)c;     Value a2_84106 = c[0]; Value b_84107 = c[1]; Value t_84108 = c[2]; 
return ({ const Value t188305 = a2_84106; ({ const Value t188306[] = {Value(function(w13886, "", 2, {b_84107, t_84108}, 2))}; invoke(t188305, NM(16), SITE(123797), t188306, uint32_t(1)); }); });
}
// function 106552
Value w13922(const Call& c) { (void)c;     Value e_84327 = c[0]; 
return listed({Value(num(element(e_84327, 0.0))), Value(num(element(e_84327, 1.0)))});
}
// van 106660
Value w13943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84440 = c[0]; Value d_84441 = c[1]; Value c2_84442 = c[2]; Value t188658 = c[3]; if (t188658.undef()) t188658 = Value(5.4); Value long5_84443 = t188658; Value t188659 = c[4]; if (t188659.undef()) t188659 = Value(2.45); Value high4_84444 = t188659; 
(void)({ const Value t188660 = self; ({ const Value t188661[] = {X_84440, d_84441}; invoke(t188660, NM(53), SITE(124036), t188661, uint32_t(2)); }); });
double h0_84445 = 0.42; double y_84446 = (num(high4_84444) * 0.5); Value D10_84447 = add(d_84441, Value(1.95));
(void)({ const Value t188662 = self; ({ const Value t188663[] = {X_84440, Value((num(add(X_84440, long5_84443)) - 1.0)), d_84441, D10_84447, Value(h0_84445), high4_84444, c2_84442}; invoke(t188662, NM(107), SITE(124037), t188663, uint32_t(7)); }); });
(void)({ const Value t188664 = self; ({ const Value t188665[] = {listed({listed({Value((num(add(X_84440, long5_84443)) - 1.0)), Value(h0_84445), d_84441}), listed({add(X_84440, long5_84443), Value(h0_84445), d_84441}), listed({add(X_84440, long5_84443), Value(y_84446), d_84441}), listed({Value((num(add(X_84440, long5_84443)) - 1.0)), high4_84444, d_84441})}), ({ const Value t188666[] = {c2_84442, Value(0.92)}; call(G.dim8_3568, undefined, t188666, uint32_t(2)); })}; invoke(t188664, NM(674), SITE(124038), t188665, uint32_t(2)); }); });
(void)({ const Value t188667 = self; ({ const Value t188668[] = {listed({listed({add(X_84440, long5_84443), Value(y_84446), d_84441}), listed({add(X_84440, long5_84443), Value(y_84446), D10_84447}), listed({Value((num(add(X_84440, long5_84443)) - 1.0)), high4_84444, D10_84447}), listed({Value((num(add(X_84440, long5_84443)) - 1.0)), high4_84444, d_84441})}), get(G.C2_3569, NM(281), SITE(124039))}; invoke(t188667, NM(674), SITE(124040), t188668, uint32_t(2)); }); });
(void)({ const Value t188669 = self; ({ const Value t188670[] = {add(X_84440, long5_84443), d_84441, D10_84447, Value(h0_84445), Value(y_84446), ({ const Value t188671[] = {c2_84442, Value(0.8)}; call(G.dim8_3568, undefined, t188671, uint32_t(2)); })}; invoke(t188669, NM(109), SITE(124041), t188670, uint32_t(6)); }); });
(void)({ const Value t188672 = self; ({ const Value t188673[] = {Value((num(add(X_84440, long5_84443)) - 1.9)), Value((num(add(X_84440, long5_84443)) - 0.85)), Value((y_84446 + 0.05)), Value((num(high4_84444) - 0.3)), Value((num(d_84441) - 0.02)), get(G.C2_3569, NM(281), SITE(124042))}; invoke(t188672, NM(356), SITE(124043), t188673, uint32_t(6)); }); });
(void)({ const Value t188674 = self; ({ const Value t188675[] = {listed({add(X_84440, Value(0.95)), Value((num(add(X_84440, long5_84443)) - 0.95))}), Value((num(d_84441) - 0.03)), Value(0.36)}; invoke(t188674, NM(1458), SITE(124044), t188675, uint32_t(3)); }); });
return undefined;
}
// mobile 106821
Value w13958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84552 = c[0]; Value d_84553 = c[1]; 
(void)({ const Value t188952 = self; ({ const Value t188953[] = {X_84552, d_84553}; invoke(t188952, NM(53), SITE(124191), t188953, uint32_t(2)); }); });
(void)({ const Value t188954 = self; ({ const Value t188955[] = {Value((num(X_84552) - 1.0)), add(X_84552, Value(1.0)), Value((num(d_84553) - 0.5)), add(d_84553, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_3569, NM(1738), SITE(124192))}; invoke(t188954, NM(107), SITE(124193), t188955, uint32_t(7)); }); });
(void)({ const Value t188956 = self; ({ const Value t188957[] = {listed({X_84552}), Value((num(d_84553) - 0.53)), Value(0.32)}; invoke(t188956, NM(1458), SITE(124194), t188957, uint32_t(3)); }); });
(void)({ const Value t188958 = self; ({ const Value t188959[] = {Value((num(X_84552) - 0.06)), add(X_84552, Value(0.06)), Value((num(d_84553) - 0.06)), add(d_84553, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_3569, NM(1745), SITE(124195))}; invoke(t188958, NM(107), SITE(124196), t188959, uint32_t(7)); }); });
for (Walk t188960(listed({Value(7.1), Value(7.7)})); t188960.next();) { Value y_84554 = t188960.now();
(void)({ const Value t188961 = self; ({ const Value t188962[] = {Value((num(X_84552) - 0.75)), add(X_84552, Value(0.75)), Value((num(d_84553) - 0.3)), Value((num(d_84553) - 0.08)), y_84554, add(y_84554, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t188961, NM(107), SITE(124197), t188962, uint32_t(7)); }); });
}
(void)({ const Value t188963 = self; ({ const Value t188964[] = {X_84552, Value((num(d_84553) - 0.4)), Value(7.7), made(SHAPE(1988), {Value(4.0), ({ const Value t188965 = get(get(self, NM(1789), SITE(124198)), NM(1354), SITE(124199)); truthy(t188965) ? t188965 : Value(0.8); }), Value(3.4)})}; invoke(t188963, NM(272), SITE(124200), t188964, uint32_t(4)); }); });
return undefined;
}
// P15 106918
Value w13973(const Call& c) { (void)c;   const Value X_84643 = c.fn->held_()[0]; const Value r_84646 = c.fn->held_()[1]; const Value y_84644 = c.fn->held_()[2]; const Value flat11_84648 = c.fn->held_()[3]; const Value d_84645 = c.fn->held_()[4];  const Value t189100 = listOf(c[0]); Value w_84658 = element(t189100, 0.0); Value h4_84659 = element(t189100, 1.0); Value t_84660 = c[1]; 
return listed({add(X_84643, Value(((std::cos(num(t_84660)) * num(r_84646)) * num(w_84658)))), add(y_84644, Value(((num(h4_84659) * num(r_84646)) * num(flat11_84648)))), add(d_84645, Value(((std::sin(num(t_84660)) * num(r_84646)) * num(w_84658))))});
}
// tank 107023
Value w13979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84730 = c[0]; Value d_84731 = c[1]; Value t189266 = c[2]; if (t189266.undef()) t189266 = Value(13.0); Value h4_84732 = t189266; Value t189267 = c[3]; if (t189267.undef()) t189267 = listed({Value(176.0), Value(180.0), Value(174.0)}); Value c2_84733 = t189267; 
(void)({ const Value t189268 = self; ({ const Value t189269[] = {X_84730, d_84731}; invoke(t189268, NM(53), SITE(124324), t189269, uint32_t(2)); }); });
double r_84734 = 2.6;
for (Walk t189270(listed({Value((-1.7)), Value(1.7)})); t189270.next();) { Value a2_84735 = t189270.now();
for (Walk t189271(listed({Value((-1.7)), Value(1.7)})); t189271.next();) { Value e_84736 = t189271.now();
(void)({ const Value t189272 = self; ({ const Value t189273[] = {Value((num(add(X_84730, a2_84735)) - 0.2)), add(add(X_84730, a2_84735), Value(0.2)), Value((num(add(d_84731, e_84736)) - 0.2)), add(add(d_84731, e_84736), Value(0.2)), Value(0.0), h4_84732, ({ const Value t189274[] = {c2_84733, Value(0.84)}; call(G.dim8_3568, undefined, t189274, uint32_t(2)); })}; invoke(t189272, NM(107), SITE(124325), t189273, uint32_t(7)); }); });
}
}
for (Walk t189275(listed({Value((num(h4_84732) * 0.33)), Value((num(h4_84732) * 0.66))})); t189275.next();) { Value y_84737 = t189275.now();
(void)({ const Value t189276 = self; ({ const Value t189277[] = {Value((num(X_84730) - 1.8)), add(X_84730, Value(1.8)), Value((num(d_84731) - 1.8)), add(d_84731, Value(1.8)), y_84737, add(y_84737, Value(0.25)), ({ const Value t189278[] = {c2_84733, Value(0.78)}; call(G.dim8_3568, undefined, t189278, uint32_t(2)); })}; invoke(t189276, NM(107), SITE(124326), t189277, uint32_t(7)); }); });
}
{ double i_84738 = 0.0;
for (; (i_84738 < 8.0); (i_84738 = (i_84738 + 1.0))) {
{
double a2_84739 = ((((i_84738 + 0.5) / 8.0) * M_PI) * 2.0); double b_84740 = (a2_84739 + (M_PI / 4.0)); double f3_84742 = (0.8 + (0.2 * Jmax(0.0, (-std::sin((a2_84739 + 0.4))))));
if ((!truthy(get(self, NM(1747), SITE(124327))) && (std::sin(((a2_84739 + b_84740) / 2.0)) > 0.3))) {
continue;
}
(void)({ const Value t189280 = self; ({ const Value t189281[] = {listed({f13980(a2_84739, r_84734, h4_84732, X_84730, d_84731), f13980(b_84740, r_84734, h4_84732, X_84730, d_84731), f13980(b_84740, r_84734, add(h4_84732, Value(3.0)), X_84730, d_84731), f13980(a2_84739, r_84734, add(h4_84732, Value(3.0)), X_84730, d_84731)}), ({ const Value t189282[] = {c2_84733, Value(f3_84742)}; call(G.dim8_3568, undefined, t189282, uint32_t(2)); })}; invoke(t189280, NM(674), SITE(124328), t189281, uint32_t(2)); }); });
(void)({ const Value t189283 = self; ({ const Value t189284[] = {listed({f13980(a2_84739, (r_84734 + 0.02), add(h4_84732, Value(2.2)), X_84730, d_84731), f13980(b_84740, (r_84734 + 0.02), add(h4_84732, Value(2.2)), X_84730, d_84731), f13980(b_84740, (r_84734 + 0.02), add(h4_84732, Value(2.7)), X_84730, d_84731), f13980(a2_84739, (r_84734 + 0.02), add(h4_84732, Value(2.7)), X_84730, d_84731)}), ({ const Value t189285[] = {listed({Value(70.0), Value(108.0), Value(134.0)}), Value(f3_84742)}; call(G.dim8_3568, undefined, t189285, uint32_t(2)); })}; invoke(t189283, NM(674), SITE(124329), t189284, uint32_t(2)); }); });
(void)({ const Value t189286 = self; ({ const Value t189287[] = {listed({f13980(a2_84739, r_84734, add(h4_84732, Value(3.0)), X_84730, d_84731), f13980(b_84740, r_84734, add(h4_84732, Value(3.0)), X_84730, d_84731), f13980(b_84740, 0.2, add(h4_84732, Value(4.0)), X_84730, d_84731), f13980(a2_84739, 0.2, add(h4_84732, Value(4.0)), X_84730, d_84731)}), ({ const Value t189288[] = {c2_84733, Value((f3_84742 * 1.05))}; call(G.dim8_3568, undefined, t189288, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t189286, NM(674), SITE(124330), t189287, uint32_t(4)); }); });
}
} }
for (Walk t189289(listed({Value((-0.2)), Value(0.2)})); t189289.next();) { Value e_84746 = t189289.now();
(void)({ const Value t189290 = self; ({ const Value t189291[] = {add(add(X_84730, Value(1.95)), e_84746), Value((num(d_84731) - 1.95)), Value(0.0), h4_84732, Value(0.05), get(G.C2_3569, NM(1745), SITE(124331))}; invoke(t189290, NM(478), SITE(124332), t189291, uint32_t(6)); }); });
}
{ double i_84747 = 0.0;
for (; ({ double t189293 = i_84747; (t189293 < (num(h4_84732) / 0.8)); }); (i_84747 = (i_84747 + 1.0))) {
(void)({ const Value t189294 = self; ({ const Value t189295[] = {add(X_84730, Value(1.75)), add(X_84730, Value(2.15)), Value((0.4 + (i_84747 * 0.8))), Value((0.45 + (i_84747 * 0.8))), Value((num(d_84731) - 1.95)), get(G.C2_3569, NM(1745), SITE(124333))}; invoke(t189294, NM(356), SITE(124334), t189295, uint32_t(6)); }); });
} }
return undefined;
}
// europe 109318
Value w14118(const Call& c) { Globals& G = *now_; (void)c;     Value R4_85522 = c[0]; 
return (truthy(get(R4_85522, NM(3179), SITE(125430))) ? ({ const Value t191431[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own6_3634, undefined, t191431, uint32_t(2)); }) : (truthy(get(R4_85522, NM(406), SITE(125429))) ? ({ const Value t191432[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own6_3634, undefined, t191432, uint32_t(1)); }) : (truthy(get(R4_85522, NM(405), SITE(125428))) ? ({ const Value t191433[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own6_3634, undefined, t191433, uint32_t(2)); }) : (truthy(get(R4_85522, NM(2705), SITE(125427))) ? ({ const Value t191434[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own6_3634, undefined, t191434, uint32_t(2)); }) : (truthy(get(R4_85522, NM(2706), SITE(125426))) ? ({ const Value t191435[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own6_3634, undefined, t191435, uint32_t(2)); }) : null)))));
}
// stone 109412
Value w14131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_85565 = c[0]; 
return ({ const Value t191539 = self; ({ const Value t191540[] = {TX(93), pick7_85565, Value(function(w14132, "", 2, {}, 2)), Value(2.7)}; invoke(t191539, NM(1626), SITE(125498), t191540, uint32_t(4)); }); });
}
// lat 109712
Value w14175(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_85798 = c[0]; Value f3_85799 = c[1]; Value z_85800 = c[2]; 
return Value((less(side7_85798, Value(0.0), 0) ? (30.0 - num(z_85800)) : (num(add(get(f3_85799, NM(1703), SITE(125867)), z_85800)) - 35.6)));
}
// zed 109715
Value w14176(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_85801 = c[0]; Value f3_85802 = c[1]; Value lat2_85803 = c[2]; 
return Value((less(side7_85801, Value(0.0), 0) ? (30.0 - num(lat2_85803)) : ((num(lat2_85803) - num(get(f3_85802, NM(1703), SITE(125868)))) + 35.6)));
}
// function 110232
Value w14299(const Call& c) { (void)c;   Box* s2_86502 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_86504 = c[0]; 
return Value((({ Value t192994 = s2_86502->v; less(t192994, Value((num(get(e_86504, NM(120), SITE(126377))) - 2.0)), 1); }) && ({ Value t192995 = s2_86502->v; less(t192995, add(get(e_86504, NM(121), SITE(126378)), Value(2.0)), 0); })));
}
// mesh 110738
Value w14405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_86979 = c[0]; Value out10_86980 = c[1]; Value i_86981 = c[2]; 
Value V4_86982 = Value(array()); Value N8_86983 = get(self, NM(3200), SITE(127039)); Value NH2_86984 = get(self, NM(3201), SITE(127040)); Value T5_86985 = get(self, NM(1324), SITE(127041)); double o0_86986 = (({ Value t193709 = get(i_86981, NM(158), SITE(127042)); (num(t193709) * G.CHUNK_3647); }) - 60.0); Value l_86987 = ({ const Value t193717 = ({ const Value t193715 = ({ const Value t193713 = ({ const Value t193712 = ({ const Value t193710 = get(self, NM(936), SITE(127043)); ({ const Value t193711[] = {get(i_86981, NM(158), SITE(127044))}; invoke(t193710, NM(191), SITE(127045), t193711, uint32_t(1)); }); }); truthy(t193712) ? t193712 : Value(array()); }); ({ const Value t193714[] = {Value(function(w14406, "", 1, {}, 2))}; invoke(t193713, NM(52), SITE(127046), t193714, uint32_t(1)); }); }); ({ const Value t193716[] = {Value(function(w14407, "", 1, {Value(o0_86986)}, 2))}; invoke(t193715, NM(16), SITE(127047), t193716, uint32_t(1)); }); }); ({ const Value t193718[] = {Value(function(w14408, "", 2, {}, 2))}; invoke(t193717, NM(67), SITE(127048), t193718, uint32_t(1)); }); });
for (Walk t193719(l_86987); t193719.next();) { const Value t193720 = listOf(t193719.now()); Value e_86992 = element(t193720, 1.0);
{
const Value t193721 = e_86992; needObject(t193721); Value d_86993 = get(t193721, NM(232), SITE(127049)); Value s2_86994 = get(t193721, NM(77), SITE(127050)); Value side7_86995 = get(t193721, NM(109), SITE(127051));
if (truthy(({ const bool t193724 = (less(side7_86995, Value(0.0), 1) && less(get(e_86992, NM(133), SITE(127052)), Value(130.0), 0)); !t193724 ? Value(t193724) : ({ const Value t193722 = get(i_86981, NM(1701), SITE(127053)); ({ const Value t193723[] = {Value(function(w14409, "", 1, {s2_86994}, 2))}; invoke(t193722, NM(55), SITE(127054), t193723, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_86996 = ({ const Value t193725 = sc_86979; ({ const Value t193726[] = {s2_86994, out10_86980}; invoke(t193725, NM(188), SITE(127055), t193726, uint32_t(2)); }); }); bool wall5_86997 = equal(get(d_86993, NM(56), SITE(127056)), TX(1133)); Value lat2_86998 = ({ const Value t193727 = T5_86985; ({ const Value t193728[] = {side7_86995, f3_86996, (wall5_86997 ? Value((num(get(e_86992, NM(133), SITE(127057))) - 33.0)) : get(e_86992, NM(133), SITE(127058)))}; invoke(t193727, NM(410), SITE(127059), t193728, uint32_t(3)); }); }); Value o_86999 = ({ const Value t193729[] = {f3_86996, lat2_86998}; call(G.bow2_3387, undefined, t193729, uint32_t(2)); }); Value x_87000 = ({ Value t193730 = get(f3_86996, NM(7), SITE(127060)); add(t193730, Value((num(get(f3_86996, NM(154), SITE(127061))) * num(o_86999)))); }); Value z_87001 = ({ Value t193731 = get(f3_86996, NM(133), SITE(127062)); add(t193731, Value((num(get(f3_86996, NM(140), SITE(127063))) * num(o_86999)))); }); double y_87002 = ({ Value t193732 = get(e_86992, NM(197), SITE(127064)); (num(t193732) - num(get(out10_86980, NM(8), SITE(127065)))); }); const Value t193733 = listOf(get(d_86993, NM(107), SITE(127066))); Value a2_87005 = element(t193733, 0.0); Value b0_87006 = element(t193733, 1.0); Value b_87007 = element(t193733, 2.0); Value t_87008 = element(t193733, 3.0);
if ((!wall5_86997 && !truthy(get(d_86993, NM(1844), SITE(127067))))) {
{
for (Walk t193734(listed({listed({a2_87005, b0_87006}), listed({b_87007, b0_87006}), listed({b_87007, t_87008}), listed({a2_87005, b0_87006}), listed({b_87007, t_87008}), listed({a2_87005, t_87008})})); t193734.next();) { const Value t193735 = listOf(t193734.now()); Value m3_87016 = element(t193735, 0.0); Value h4_87017 = element(t193735, 1.0);
(void)({ const Value t193736 = V4_86982; ({ const Value t193737[] = {x_87000, add(Value(y_87002), h4_87017), z_87001, Value(f14410(m3_87016, d_86993, e_86992, N8_86983)), Value(f14411(h4_87017, d_86993, NH2_86984)), m3_87016, Value(1.0)}; invoke(t193736, NM(2), SITE(127068), t193737, uint32_t(7)); }); });
}
continue;
}
}
Value F6_87009 = Value(function(w14412, "F6", 5, {side7_86995, V4_86982, x_87000, f3_86996, Value(y_87002), z_87001, b0_87006, t_87008, d_86993, e_86992, N8_86983, NH2_86984}, 2));
double deep4_87011 = (equal(get(d_86993, NM(56), SITE(127069)), TX(704)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_87007) - num(a2_87005)) * 0.4)))); double near13_87012 = (less(side7_86995, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_86993, NM(1844), SITE(127070)))) {
for (Walk t193738(get(d_86993, NM(1844), SITE(127071))); t193738.next();) { Value g_87029 = t193738.now();
{
Value m3_87030 = element(g_87029, near13_87012); Value w_87031 = add(m3_87030, Value(({ double t193740 = (less(side7_86995, Value(0.0), 0) ? 1.0 : (-1.0)); (t193740 * Jmin(deep4_87011, (({ Value t193739 = element(g_87029, 3.0); (num(t193739) - num(element(g_87029, 2.0))); }) * 0.9))); })));
(void)({ Value t193741 = listed({m3_87030, Value(deep4_87011), element(g_87029, 0.0), w_87031, Value(0.7)}); Value t193742 = listed({m3_87030, Value(0.02), element(g_87029, 0.0), m3_87030, Value(0.7)}); Value t193743 = listed({m3_87030, Value(0.02), element(g_87029, 1.0), m3_87030, Value(0.7)}); f14413(t193741, t193742, t193743, listed({m3_87030, Value(deep4_87011), element(g_87029, 1.0), w_87031, Value(0.7)}), F6_87009); });
if (equal(get(d_86993, NM(56), SITE(127072)), TX(2153))) {
(void)({ Value t193744 = listed({element(g_87029, 2.0), Value(0.02), add(element(g_87029, 0.0), Value(0.01)), element(g_87029, 2.0), Value(0.42)}); Value t193745 = listed({element(g_87029, 3.0), Value(0.02), add(element(g_87029, 0.0), Value(0.01)), element(g_87029, 3.0), Value(0.42)}); Value t193746 = listed({element(g_87029, 3.0), Value(deep4_87011), add(element(g_87029, 0.0), Value(0.01)), element(g_87029, 3.0), Value(0.42)}); f14413(t193744, t193745, t193746, listed({element(g_87029, 2.0), Value(deep4_87011), add(element(g_87029, 0.0), Value(0.01)), element(g_87029, 2.0), Value(0.42)}), F6_87009); });
}
}
}
}
(void)({ Value t193747 = listed({a2_87005, Value(0.0), b0_87006, a2_87005, Value(1.0)}); Value t193748 = listed({b_87007, Value(0.0), b0_87006, b_87007, Value(1.0)}); Value t193749 = listed({b_87007, Value(0.0), t_87008, b_87007, Value(1.0)}); f14413(t193747, t193748, t193749, listed({a2_87005, Value(0.0), t_87008, a2_87005, Value(1.0)}), F6_87009); });
}
}
return V4_86982;
}
// function 110739
Value w14408(const Call& c) { (void)c;     Value a2_86990 = c[0]; Value b_86991 = c[1]; 
return Value(({ Value t193753 = element(b_86991, 0.0); (num(t193753) - num(element(a2_86990, 0.0))); }));
}
// lit32 111060
Value w14443(const Call& c) { (void)c;     Value L3_87172 = c[0]; Value r_87173 = c[1]; 
double n3_87174 = 0.0;
for (Walk t193913(L3_87172); t193913.next();) { Value q2_87175 = t193913.now();
if (((((((((!equal(q2_87175, r_87173) && ({ Value t193914 = get(q2_87175, NM(237), SITE(127194)); less(t193914, get(r_87173, NM(237), SITE(127195)), 1); })) && ({ Value t193915 = get(q2_87175, NM(238), SITE(127196)); less(t193915, get(r_87173, NM(238), SITE(127197)), 0); })) && ({ Value t193916 = get(q2_87175, NM(239), SITE(127198)); less(t193916, add(get(r_87173, NM(239), SITE(127199)), Value(0.3)), 1); })) && ({ Value t193917 = get(q2_87175, NM(240), SITE(127200)); less(t193917, get(r_87173, NM(240), SITE(127201)), 0); })) && less(get(q2_87175, NM(4), SITE(127202)), Value(0.5), 1)) && less(get(q2_87175, NM(4), SITE(127203)), Value(3.0), 0)) && less(get(q2_87175, NM(197), SITE(127204)), Value(0.7), 1)) && less(get(q2_87175, NM(197), SITE(127205)), Value(3.0), 0))) {
(n3_87174 = (n3_87174 + 1.0));
}
}
return Value(n3_87174);
}
// function 115004
Value w14697(const Call& c) { (void)c;     Value v_88233 = c[0]; 
return Value((num(v_88233) * 0.8));
}
// greats 116221
Value w14900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89446 = c[0]; 
Value w2_89447 = get(get(self, NM(146), SITE(131478)), NM(4), SITE(131479)); Value out10_89448 = Value(array());
for (Walk t198561(({ const Value t198562 = w2_89447; ({ const Value t198563[] = {Value((num(s2_89446) - 2600.0)), add(s2_89446, Value(26000.0)), TX(194)}; invoke(t198562, NM(74), SITE(131480), t198563, uint32_t(3)); }); })); t198561.next();) { Value i_89449 = t198561.now();
{
if ((({ Value t198564 = get(i_89449, NM(77), SITE(131481)); less(t198564, Value((num(s2_89446) - 100.0)), 0); }) && !truthy(({ const Value t198565 = G.BROAD_3853; ({ const Value t198566[] = {get(i_89449, NM(110), SITE(131482))}; invoke(t198565, NM(57), SITE(131483), t198566, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_89449, NM(110), SITE(131484)), TX(203)) || equal(get(i_89449, NM(110), SITE(131485)), TX(1825)))) {
continue;
}
Value g_89450 = ({ const Value t198567 = self; ({ const Value t198568[] = {i_89449}; invoke(t198567, NM(956), SITE(131486), t198568, uint32_t(1)); }); });
if (truthy(({ const Value t198576 = ({ const bool t198574 = ({ Value t198571 = get(g_89450, NM(133), SITE(131487)); less(t198571, Value((truthy(({ const Value t198569 = G.ALONG_3855; ({ const Value t198570[] = {get(g_89450, NM(110), SITE(131488))}; invoke(t198569, NM(57), SITE(131489), t198570, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t198574 ? Value(t198574) : ({ const Value t198573 = get(self, NM(1096), SITE(131490)); !truthy(t198573) ? t198573 : ({ const Value t198572[] = {g_89450}; call(G.isTrain_365, undefined, t198572, uint32_t(1)); }); }); }); truthy(t198576) ? t198576 : Value(({ double t198575 = (num(get(g_89450, NM(77), SITE(131491))) - num(s2_89446)); (t198575 > ((num(get(g_89450, NM(133), SITE(131492))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_89451 = ({ const Value t198577 = get(self, NM(473), SITE(131493)); ({ const Value t198578[] = {get(g_89450, NM(77), SITE(131494))}; invoke(t198577, NM(191), SITE(131495), t198578, uint32_t(1)); }); });
if ((less(get(g_89450, NM(77), SITE(131496)), s2_89446, 0) && !truthy((truthy(({ const Value t198592 = ({ Value t198590; t198590 = ({ const Value t198591 = q2_89451; if (t198591.none()) goto L198589; get(t198591, NM(667), SITE(131505)); }); L198589: t198590; }); !truthy(t198592) ? t198592 : get(q2_89451, NM(1717), SITE(131506)); })) ? Value(({ Value t198580 = ({ Value t198579 = get(g_89450, NM(77), SITE(131497)); add(t198579, get(get(q2_89451, NM(1717), SITE(131498)), NM(238), SITE(131499))); }); less(t198580, Value((num(s2_89446) - 50.0)), 1); })) : ({ const Value t198588 = ({ const bool t198583 = !truthy(q2_89451); !t198583 ? Value(t198583) : ({ const Value t198581 = G.BROAD_3853; ({ const Value t198582[] = {get(g_89450, NM(110), SITE(131500))}; invoke(t198581, NM(57), SITE(131501), t198582, uint32_t(1)); }); }); }); !truthy(t198588) ? t198588 : Value(!truthy(({ Value t198585; t198585 = ({ const Value t198586 = get(self, NM(2809), SITE(131502)); if (t198586.none()) goto L198584; ({ const Value t198587[] = {get(g_89450, NM(77), SITE(131503))}; invoke(t198586, NM(57), SITE(131504), t198587, uint32_t(1)); }); }); L198584: t198585; }))); }))))) {
continue;
}
if (!truthy(q2_89451)) {
(void)({ const Value t198593 = get(self, NM(473), SITE(131507)); ({ const Value t198594[] = {get(g_89450, NM(77), SITE(131508)), (q2_89451 = made(SHAPE(2084), {g_89450, get(g_89450, NM(77), SITE(131509)), get(g_89450, NM(133), SITE(131510))}))}; invoke(t198593, NM(194), SITE(131511), t198594, uint32_t(2)); }); });
}
(void)({ const Value t198595 = out10_89448; ({ const Value t198596[] = {q2_89451}; invoke(t198595, NM(2), SITE(131512), t198596, uint32_t(1)); }); });
}
}
for (Walk t198597(f4540(self, w2_89447, s2_89446)); t198597.next();) { Value g_89452 = t198597.now();
{
Value q2_89453 = ({ const Value t198598 = get(self, NM(473), SITE(131513)); ({ const Value t198599[] = {get(g_89452, NM(208), SITE(131514))}; invoke(t198598, NM(191), SITE(131515), t198599, uint32_t(1)); }); });
if (!truthy(q2_89453)) {
{
if (truthy(({ Value t198601; t198601 = ({ const Value t198602 = get(self, NM(2809), SITE(131516)); if (t198602.none()) goto L198600; ({ const Value t198603[] = {get(g_89452, NM(208), SITE(131517))}; invoke(t198602, NM(57), SITE(131518), t198603, uint32_t(1)); }); }); L198600: t198601; }))) {
continue;
}
(void)({ const Value t198604 = get(self, NM(473), SITE(131519)); ({ const Value t198605[] = {get(g_89452, NM(208), SITE(131520)), (q2_89453 = made(SHAPE(2085), {g_89452, get(g_89452, NM(77), SITE(131521)), get(g_89452, NM(133), SITE(131522)), Value((num(element(get(g_89452, NM(192), SITE(131523)), 0.0)) / 2.0))}))}; invoke(t198604, NM(194), SITE(131524), t198605, uint32_t(2)); }); });
}
}
(void)({ const Value t198606 = out10_89448; ({ const Value t198607[] = {q2_89453}; invoke(t198606, NM(2), SITE(131525), t198607, uint32_t(1)); }); });
}
}
for (Walk t198608(get(self, NM(473), SITE(131526))); t198608.next();) { const Value t198609 = listOf(t198608.now()); Value k_89454 = element(t198609, 0.0); Value q2_89455 = element(t198609, 1.0);
if (({ Value t198613 = ({ Value t198612 = get(q2_89455, NM(108), SITE(131527)); add(t198612, ({ const Value t198611 = get(q2_89455, NM(314), SITE(131528)); truthy(t198611) ? t198611 : (truthy(({ const Value t198610 = get(q2_89455, NM(667), SITE(131531)); !truthy(t198610) ? t198610 : get(q2_89455, NM(1717), SITE(131532)); })) ? get(get(q2_89455, NM(1717), SITE(131529)), NM(238), SITE(131530)) : Value(0.0)); })); }); less(t198613, Value((num(s2_89446) - 50.0)), 0); })) {
{
(void)({ Value t198615; t198615 = ({ const Value t198616 = get(q2_89455, NM(1717), SITE(131533)); if (t198616.none()) goto L198614; invoke(t198616, NM(488), SITE(131534), nullptr, uint32_t(0)); }); L198614: t198615; });
(void)({ const Value t198617 = get(self, NM(327), SITE(131535)); ({ const Value t198618[] = {get(q2_89455, NM(462), SITE(131536))}; invoke(t198617, NM(488), SITE(131537), t198618, uint32_t(1)); }); });
(void)({ const Value t198619 = get(self, NM(327), SITE(131538)); ({ const Value t198620[] = {get(q2_89455, NM(250), SITE(131539))}; invoke(t198619, NM(488), SITE(131540), t198620, uint32_t(1)); }); });
(void)({ const bool t198621 = true; set(q2_89455, NM(955), Value(t198621), SITE(131541)); t198621; });
(void)({ const Value t198622 = get(self, NM(473), SITE(131542)); ({ const Value t198623[] = {k_89454}; invoke(t198622, NM(516), SITE(131543), t198623, uint32_t(1)); }); });
(void)({ const Value t198626 = ({ const Value t198625 = self; Value t198624 = get(t198625, NM(2809), SITE(131544)); if (!truthy(t198624)) { t198624 = construct(global(NM(472), SITE(131546)), nullptr, uint32_t(0)); set(t198625, NM(2809), t198624, SITE(131545)); } t198624; }); ({ const Value t198627[] = {k_89454}; invoke(t198626, NM(247), SITE(131547), t198627, uint32_t(1)); }); });
}
}
}
for (Walk t198628(out10_89448); t198628.next();) { Value q2_89456 = t198628.now();
if (truthy(({ const bool t198629 = !truthy(get(q2_89456, NM(885), SITE(131548))); t198629 ? Value(t198629) : get(q2_89456, NM(81), SITE(131549)); }))) {
{
(void)({ const bool t198630 = true; set(q2_89456, NM(885), Value(t198630), SITE(131550)); t198630; });
(void)({ const bool t198631 = false; set(q2_89456, NM(81), Value(t198631), SITE(131551)); t198631; });
{ try {
Value g_89457 = get(q2_89456, NM(581), SITE(131552)); Value H6_89458 = ({ const Value t198635 = get(g_89457, NM(215), SITE(131553)); !t198635.none() ? t198635 : ({ const Value t198633 = get(self, NM(3150), SITE(131554)); ({ const Value t198634[] = {get(g_89457, NM(77), SITE(131555)), get(g_89457, NM(133), SITE(131556))}; invoke(t198633, NM(53), SITE(131557), t198634, uint32_t(2)); }); }); }); Value was_89459 = get(q2_89456, NM(1717), SITE(131558));
if (truthy(get(g_89457, NM(352), SITE(131559)))) {
{
(void)({ const Value t198636 = H6_89458; set(q2_89456, NM(215), t198636, SITE(131560)); t198636; });
(void)({ const Value t198639 = ({ const Value t198637 = get(self, NM(146), SITE(131561)); ({ const Value t198638[] = {made(SHAPE(2086), {get(g_89457, NM(77), SITE(131562)), get(g_89457, NM(133), SITE(131563)), H6_89458, Value(2.0), Value(1536.0), Value(1024.0), get(g_89457, NM(192), SITE(131564)), get(self, NM(347), SITE(131565))}), get(g_89457, NM(282), SITE(131566))}; invoke(t198637, NM(282), SITE(131567), t198638, uint32_t(2)); }); }); set(q2_89456, NM(1717), t198639, SITE(131568)); t198639; });
if (truthy(get(q2_89456, NM(1717), SITE(131569)))) {
{
(void)({ Value t198641 = get(q2_89456, NM(1717), SITE(131572)); ({ const Value t198640 = get(get(self, NM(146), SITE(131570)), NM(219), SITE(131571)); set(t198641, NM(219), t198640, SITE(131573)); t198640; }); });
(void)({ const bool t198643 = ({ double t198642 = (num(element(get(g_89457, NM(192), SITE(131574)), 0.0)) / 2.0); (t198642 > (num(get(g_89457, NM(133), SITE(131575))) * 0.15)); }); set(q2_89456, NM(667), Value(t198643), SITE(131576)); t198643; });
(void)({ const Value t198644 = get(self, NM(327), SITE(131577)); ({ const Value t198645[] = {get(q2_89456, NM(250), SITE(131578))}; invoke(t198644, NM(488), SITE(131579), t198645, uint32_t(1)); }); });
(void)({ const Value t198646 = null; set(q2_89456, NM(250), t198646, SITE(131580)); t198646; });
}
}
(void)({ Value t198648; t198648 = ({ const Value t198649 = was_89459; if (t198649.none()) goto L198647; invoke(t198649, NM(488), SITE(131581), nullptr, uint32_t(0)); }); L198647: t198648; });
return Value(1.0);
}
}
(void)({ const Value t198654 = (!equal(({ const Value t198652 = self; ({ const Value t198653[] = {get(g_89457, NM(77), SITE(131585)), get(g_89457, NM(133), SITE(131586)), H6_89458}; invoke(t198652, NM(1497), SITE(131587), t198653, uint32_t(3)); }); }), null) ? H6_89458 : ({ const Value t198650 = self; ({ const Value t198651[] = {get(g_89457, NM(77), SITE(131582)), Value((30.0 - num(get(g_89457, NM(133), SITE(131583)))))}; invoke(t198650, NM(3273), SITE(131584), t198651, uint32_t(2)); }); })); set(q2_89456, NM(215), t198654, SITE(131588)); t198654; });
(void)({ const Value t198667 = ({ const Value t198655 = get(self, NM(146), SITE(131589)); ({ const Value t198656[] = {made(SHAPE(2087), {get(g_89457, NM(77), SITE(131590)), get(g_89457, NM(133), SITE(131591)), H6_89458, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_89457, NM(133), SITE(131592)))) * 1.5))), Value(({ double t198657 = G.SHARP3_3835; (t198657 / num(get(g_89457, NM(133), SITE(131593)))); })), Value(3.0), Value((truthy(({ const Value t198658 = G.BROAD_3853; ({ const Value t198659[] = {get(g_89457, NM(110), SITE(131594))}; invoke(t198658, NM(57), SITE(131595), t198659, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(347), SITE(131596)), Value((((less(get(g_89457, NM(133), SITE(131597)), Value(1800.0), 0) && !truthy(({ const Value t198660 = G.BROAD_3853; ({ const Value t198661[] = {get(g_89457, NM(110), SITE(131598))}; invoke(t198660, NM(57), SITE(131599), t198661, uint32_t(1)); }); }))) && !truthy(({ const Value t198662 = G.ALONG_3855; ({ const Value t198663[] = {get(g_89457, NM(110), SITE(131600))}; invoke(t198662, NM(57), SITE(131601), t198663, uint32_t(1)); }); }))) && !truthy(get(({ const Value t198664[] = {get(g_89457, NM(110), SITE(131602))}; call(G.hintOf_3708, undefined, t198664, uint32_t(1)); }), NM(667), SITE(131603))))), ({ const bool t198666 = !truthy(get(q2_89456, NM(398), SITE(131604))); !t198666 ? Value(t198666) : ({ const Value t198665[] = {get(g_89457, NM(110), SITE(131605))}; call(G.read3_3707, undefined, t198665, uint32_t(1)); }); })}), Value(function(w14901, "", 1, {g_89457}, 2))}; invoke(t198655, NM(282), SITE(131606), t198656, uint32_t(2)); }); }); set(q2_89456, NM(1717), t198667, SITE(131607)); t198667; });
(void)({ const Value t198668 = get(self, NM(327), SITE(131608)); ({ const Value t198669[] = {get(q2_89456, NM(462), SITE(131609))}; invoke(t198668, NM(488), SITE(131610), t198669, uint32_t(1)); }); });
(void)({ const Value t198670 = get(self, NM(327), SITE(131611)); ({ const Value t198671[] = {get(q2_89456, NM(250), SITE(131612))}; invoke(t198670, NM(488), SITE(131613), t198671, uint32_t(1)); }); });
(void)({ const Value t198673 = ({ const Value t198672 = null; set(q2_89456, NM(250), t198672, SITE(131614)); t198672; }); set(q2_89456, NM(462), t198673, SITE(131615)); t198673; });
if (truthy(({ const Value t198677 = ({ Value t198675; t198675 = ({ const Value t198676 = get(q2_89456, NM(1717), SITE(131616)); if (t198676.none()) goto L198674; get(t198676, NM(1772), SITE(131617)); }); L198674: t198675; }); !truthy(t198677) ? t198677 : f4334(q2_89456, get(g_89457, NM(110), SITE(131618)), undefined); }))) {
{
(void)f4376(self, q2_89456, null, ({ Value t198680 = get(({ const Value t198678 = get(self, NM(147), SITE(131619)); ({ const Value t198679[] = {get(g_89457, NM(77), SITE(131620)), Value(object())}; invoke(t198678, NM(53), SITE(131621), t198679, uint32_t(2)); }); }), NM(120), SITE(131622)); f4350(q2_89456, t198680, get(g_89457, NM(110), SITE(131623))); }));
(void)({ const bool t198681 = true; set(q2_89456, NM(1006), Value(t198681), SITE(131624)); t198681; });
}
}
if (truthy(get(q2_89456, NM(1717), SITE(131625)))) {
{
(void)({ Value t198683 = get(q2_89456, NM(1717), SITE(131628)); ({ const Value t198682 = get(get(self, NM(146), SITE(131626)), NM(219), SITE(131627)); set(t198683, NM(219), t198682, SITE(131629)); t198682; }); });
(void)({ const bool t198686 = ({ double t198685 = ({ double t198684 = (-num(get(get(q2_89456, NM(1717), SITE(131630)), NM(237), SITE(131631)))); Jmax(t198684, num(get(get(q2_89456, NM(1717), SITE(131632)), NM(238), SITE(131633)))); }); (t198685 > (num(get(g_89457, NM(133), SITE(131634))) * 0.45)); }); set(q2_89456, NM(667), Value(t198686), SITE(131635)); t198686; });
}
}
(void)({ Value t198688; t198688 = ({ const Value t198689 = was_89459; if (t198689.none()) goto L198687; invoke(t198689, NM(488), SITE(131636), nullptr, uint32_t(0)); }); L198687: t198688; });
}
 catch (Thrown& t198632) { (void)t198632; Value e_89461 = t198632.v;
(void)({ const Value t198690 = global(NM(2330), SITE(131637)); ({ const Value t198691[] = {TX(8924), get(get(q2_89456, NM(581), SITE(131638)), NM(110), SITE(131639)), get(e_89461, NM(2644), SITE(131640))}; invoke(t198690, NM(36), SITE(131641), t198691, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// b 116730
Value w14943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_89654 = c[0]; Value t199324 = c[1]; if (t199324.undef()) t199324 = TX(1499); Value col_89655 = t199324; Value t199325 = c[2]; if (t199325.undef()) t199325 = Value(1.0); Value a2_89656 = t199325; 
(void)({ const Value t199326 = self; ({ const Value t199327[] = {element(({ const Value t199328[] = {d_89654}; call(G.path3_3878, undefined, t199328, uint32_t(1)); }), 1.0), col_89655, a2_89656}; invoke(t199326, NM(3302), SITE(132312), t199327, uint32_t(3)); }); });
return undefined;
}
// function 118077
Value w14996(const Call& c) { (void)c;     const Value t199693 = listOf(c[0]); Value x_89875 = element(t199693, 0.0); Value y_89876 = element(t199693, 1.0); 
return listed({Value((-num(x_89875))), y_89876});
}
// first 122448
Value w15315(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90675 = c[0]; 
(void)({ const Value t204326 = P15_90675; ({ const Value t204327[] = {TX(9237), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t204326, NM(196), SITE(133911), t204327, uint32_t(3)); }); });
(void)({ const Value t204328 = P15_90675; ({ const Value t204329[] = {TX(9238), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t204328, NM(196), SITE(133912), t204329, uint32_t(3)); }); });
(void)({ const Value t204330 = P15_90675; ({ const Value t204331[] = {({ const Value t204332[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3899, undefined, t204332, uint32_t(5)); }), TX(2607)}; invoke(t204330, NM(121), SITE(133913), t204331, uint32_t(2)); }); });
(void)({ const Value t204333 = P15_90675; ({ const Value t204334[] = {({ const Value t204335[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3899, undefined, t204335, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t204333, NM(1848), SITE(133914), t204334, uint32_t(4)); }); });
return undefined;
}
// back 122737
Value w15341(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90735 = c[0]; 
Value d_90736 = ({ const Value t204618[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3902, undefined, t204618, uint32_t(7)); });
(void)({ const Value t204619 = P15_90735; ({ const Value t204620[] = {d_90736, Value(0.8), TX(2550), Value(0.8)}; invoke(t204619, NM(198), SITE(133993), t204620, uint32_t(4)); }); });
(void)({ const Value t204621 = P15_90735; ({ const Value t204622[] = {d_90736, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t204621, NM(251), SITE(133994), t204622, uint32_t(4)); }); });
for (Walk t204623(listed({Value(100.0), Value(136.0)})); t204623.next();) { Value y_90738 = t204623.now();
(void)({ const Value t204624 = P15_90735; ({ const Value t204625[] = {glue({TX(9250), y_90738, TX(9251), y_90738}), Value(1.2), TX(2550), Value(0.7)}; invoke(t204624, NM(198), SITE(133995), t204625, uint32_t(4)); }); });
}
(void)({ const Value t204626 = P15_90735; ({ const Value t204627[] = {({ const Value t204628[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx_3900, undefined, t204628, uint32_t(5)); }), TX(2555)}; invoke(t204626, NM(196), SITE(133996), t204627, uint32_t(2)); }); });
(void)({ const Value t204629 = P15_90735; ({ const Value t204630[] = {({ const Value t204631[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx_3900, undefined, t204631, uint32_t(5)); }), TX(2607)}; invoke(t204629, NM(121), SITE(133997), t204630, uint32_t(2)); }); });
Value h4_90737 = TX(9252);
(void)({ const Value t204632 = P15_90735; ({ const Value t204633[] = {h4_90737, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t204632, NM(198), SITE(133998), t204633, uint32_t(4)); }); });
(void)({ const Value t204634 = P15_90735; ({ const Value t204635[] = {h4_90737, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t204634, NM(198), SITE(133999), t204635, uint32_t(4)); }); });
(void)({ const Value t204636[] = {P15_90735, TX(46), ({ const Value t204637[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx_3900, undefined, t204637, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204636, uint32_t(3)); });
(void)({ const Value t204638[] = {P15_90735, TX(1905), ({ const Value t204639[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx_3900, undefined, t204639, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204638, uint32_t(3)); });
(void)({ const Value t204640[] = {P15_90735, ({ const Value t204641[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx_3900, undefined, t204641, uint32_t(4)); }), Value(function(w15342, "", 0, {P15_90735}, 2))}; call(G.inside10_3907, undefined, t204640, uint32_t(3)); });
(void)({ const Value t204642 = P15_90735; ({ const Value t204643[] = {({ const Value t204644[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan2_3902, undefined, t204644, uint32_t(5)); }), TX(2555)}; invoke(t204642, NM(196), SITE(134000), t204643, uint32_t(2)); }); });
(void)({ const Value t204645[] = {P15_90735, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents2_3963, undefined, t204645, uint32_t(6)); });
(void)f4889(P15_90735);
return undefined;
}
// function 124015
Value w15415(const Call& c) { (void)c;   const Value k_91037 = c.fn->held_()[0];  Value t_91039 = c[0]; 
const Value t207045 = listOf(({ const Value t207043 = ({ const Value t207041 = t_91039; ({ const Value t207042[] = {TX(1)}; invoke(t207041, NM(20), SITE(134798), t207042, uint32_t(1)); }); }); ({ const Value t207044[] = {global(NM(1073), SITE(134799))}; invoke(t207043, NM(16), SITE(134800), t207044, uint32_t(1)); }); })); Value a2_91040 = element(t207045, 0.0); Value b_91041 = element(t207045, 1.0);
return glue({Value((num(a2_91040) * num(k_91037))), TX(1), b_91041});
}
// dash 124437
Value w15427(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91130 = c[0]; 
(void)({ const Value t207807 = P15_91130; ({ const Value t207808[] = {({ const Value t207809[] = {TX(9889)}; call(G.s_4029, undefined, t207809, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t207807, NM(196), SITE(135078), t207808, uint32_t(2)); }); });
(void)({ const Value t207810 = P15_91130; ({ const Value t207811[] = {({ const Value t207812[] = {TX(9890)}; call(G.s_4029, undefined, t207812, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t207810, NM(196), SITE(135079), t207811, uint32_t(2)); }); });
(void)({ const Value t207813 = P15_91130; ({ const Value t207814[] = {({ const Value t207815[] = {TX(9890)}; call(G.s_4029, undefined, t207815, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.7), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t207813, NM(251), SITE(135080), t207814, uint32_t(4)); }); });
(void)({ const Value t207816 = P15_91130; ({ const Value t207817[] = {({ const Value t207818[] = {TX(9891)}; call(G.s_4029, undefined, t207818, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t207816, NM(198), SITE(135081), t207817, uint32_t(4)); }); });
Value R4_91131 = ({ const Value t207819[] = {TX(9892)}; call(G.s_4029, undefined, t207819, uint32_t(1)); });
(void)({ const Value t207820 = P15_91130; ({ const Value t207821[] = {R4_91131, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t207820, NM(196), SITE(135082), t207821, uint32_t(2)); }); });
(void)({ const Value t207822 = P15_91130; ({ const Value t207823[] = {R4_91131, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t207822, NM(251), SITE(135083), t207823, uint32_t(4)); }); });
for (Walk t207824(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t207824.next();) { Value x_91133 = t207824.now();
(void)({ const Value t207825 = P15_91130; ({ const Value t207826[] = {glue({TX(1694), x_91133, TX(9893)}), Value(0.3), TX(1477), Value(0.6)}; invoke(t207825, NM(198), SITE(135084), t207826, uint32_t(4)); }); });
}
Value A3_91132 = ({ const Value t207827[] = {TX(9894)}; call(G.s_4029, undefined, t207827, uint32_t(1)); });
(void)({ const Value t207828 = P15_91130; ({ const Value t207829[] = {A3_91132, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t207828, NM(196), SITE(135085), t207829, uint32_t(2)); }); });
(void)({ const Value t207830 = P15_91130; ({ const Value t207831[] = {A3_91132, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.5), TX(1477), Value(0.02)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t207830, NM(251), SITE(135086), t207831, uint32_t(4)); }); });
(void)({ const Value t207832 = P15_91130; ({ const Value t207833[] = {A3_91132, Value(0.4), TX(1477), Value(0.7)}; invoke(t207832, NM(198), SITE(135087), t207833, uint32_t(4)); }); });
(void)({ const Value t207834 = P15_91130; ({ const Value t207835[] = {({ const Value t207836[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_4033, undefined, t207836, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t207834, NM(196), SITE(135088), t207835, uint32_t(2)); }); });
(void)({ const Value t207837 = P15_91130; ({ const Value t207838[] = {({ const Value t207839[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_4033, undefined, t207839, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t207837, NM(251), SITE(135089), t207838, uint32_t(4)); }); });
(void)({ const Value t207840 = P15_91130; ({ const Value t207841[] = {({ const Value t207842[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring4_4032, undefined, t207842, uint32_t(3)); }), TX(1477)}; invoke(t207840, NM(196), SITE(135090), t207841, uint32_t(2)); }); });
(void)({ const Value t207843 = P15_91130; ({ const Value t207844[] = {({ const Value t207845[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring4_4032, undefined, t207845, uint32_t(3)); }), TX(45)}; invoke(t207843, NM(196), SITE(135091), t207844, uint32_t(2)); }); });
(void)({ const Value t207846 = P15_91130; ({ const Value t207847[] = {({ const Value t207848[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring4_4032, undefined, t207848, uint32_t(3)); }), TX(1477)}; invoke(t207846, NM(196), SITE(135092), t207847, uint32_t(2)); }); });
(void)({ const Value t207849 = P15_91130; ({ const Value t207850[] = {TX(9895), Value(0.9), TX(1476), Value(1.0)}; invoke(t207849, NM(198), SITE(135093), t207850, uint32_t(4)); }); });
(void)({ const Value t207851 = P15_91130; ({ const Value t207852[] = {({ const Value t207853[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring4_4032, undefined, t207853, uint32_t(3)); }), TX(1477)}; invoke(t207851, NM(196), SITE(135094), t207852, uint32_t(2)); }); });
(void)({ const Value t207854 = P15_91130; ({ const Value t207855[] = {({ const Value t207856[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring4_4032, undefined, t207856, uint32_t(3)); }), TX(1476)}; invoke(t207854, NM(196), SITE(135095), t207855, uint32_t(2)); }); });
for (Walk t207857(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t207857.next();) { const Value t207858 = listOf(t207857.now()); Value x_91134 = element(t207858, 0.0); Value y_91135 = element(t207858, 1.0);
(void)({ const Value t207859 = P15_91130; ({ const Value t207860[] = {({ const Value t207861[] = {x_91134, y_91135, Value(0.5)}; call(G.ring4_4032, undefined, t207861, uint32_t(3)); }), TX(1477)}; invoke(t207859, NM(196), SITE(135096), t207860, uint32_t(2)); }); });
}
for (Walk t207862(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t207862.next();) { Value x_91136 = t207862.now();
{
(void)({ const Value t207863 = P15_91130; ({ const Value t207864[] = {({ const Value t207865[] = {x_91136, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_4033, undefined, t207865, uint32_t(5)); }), TX(1477)}; invoke(t207863, NM(196), SITE(135097), t207864, uint32_t(2)); }); });
(void)({ const Value t207866 = P15_91130; ({ const Value t207867[] = {({ const Value t207868[] = {x_91136, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_4033, undefined, t207868, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t207866, NM(198), SITE(135098), t207867, uint32_t(4)); }); });
}
}
(void)({ const Value t207869 = P15_91130; ({ const Value t207870[] = {({ const Value t207871[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring4_4032, undefined, t207871, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t207869, NM(196), SITE(135099), t207870, uint32_t(2)); }); });
(void)({ const Value t207872 = P15_91130; ({ const Value t207873[] = {({ const Value t207874[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring4_4032, undefined, t207874, uint32_t(3)); }), TX(1477)}; invoke(t207872, NM(196), SITE(135100), t207873, uint32_t(2)); }); });
(void)({ const Value t207875 = P15_91130; ({ const Value t207876[] = {({ const Value t207877[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring4_4032, undefined, t207877, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t207875, NM(198), SITE(135101), t207876, uint32_t(4)); }); });
(void)({ const Value t207878 = P15_91130; ({ const Value t207879[] = {({ const Value t207880[] = {TX(9896)}; call(G.s_4029, undefined, t207880, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t207878, NM(196), SITE(135102), t207879, uint32_t(2)); }); });
(void)({ const Value t207881 = P15_91130; ({ const Value t207882[] = {({ const Value t207883[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_4033, undefined, t207883, uint32_t(5)); }), TX(2576)}; invoke(t207881, NM(196), SITE(135103), t207882, uint32_t(2)); }); });
(void)({ const Value t207884 = P15_91130; ({ const Value t207885[] = {({ const Value t207886[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_4033, undefined, t207886, uint32_t(5)); }), Value(0.35), TX(1477), Value(0.7)}; invoke(t207884, NM(198), SITE(135104), t207885, uint32_t(4)); }); });
(void)({ const Value t207887 = P15_91130; ({ const Value t207888[] = {({ const Value t207889[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring4_4032, undefined, t207889, uint32_t(3)); }), TX(1476)}; invoke(t207887, NM(196), SITE(135105), t207888, uint32_t(2)); }); });
(void)({ const Value t207890 = P15_91130; ({ const Value t207891[] = {({ const Value t207892[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring4_4032, undefined, t207892, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.4), TX(1477), Value(0.15)}), listed({Value(0.62), TX(1628), Value(0.5)}), listed({Value(0.78), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t207890, NM(251), SITE(135106), t207891, uint32_t(4)); }); });
(void)({ const Value t207893 = P15_91130; ({ const Value t207894[] = {({ const Value t207895[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring4_4032, undefined, t207895, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t207893, NM(198), SITE(135107), t207894, uint32_t(4)); }); });
(void)({ const Value t207896 = P15_91130; ({ const Value t207897[] = {({ const Value t207898[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring4_4032, undefined, t207898, uint32_t(3)); }), TX(1477)}; invoke(t207896, NM(196), SITE(135108), t207897, uint32_t(2)); }); });
(void)({ const Value t207899 = P15_91130; ({ const Value t207900[] = {({ const Value t207901[] = {TX(9897)}; call(G.s_4029, undefined, t207901, uint32_t(1)); }), TX(1477)}; invoke(t207899, NM(196), SITE(135109), t207900, uint32_t(2)); }); });
(void)({ const Value t207902 = P15_91130; ({ const Value t207903[] = {({ const Value t207904[] = {TX(9898)}; call(G.s_4029, undefined, t207904, uint32_t(1)); }), TX(1477)}; invoke(t207902, NM(196), SITE(135110), t207903, uint32_t(2)); }); });
(void)({ const Value t207905 = P15_91130; ({ const Value t207906[] = {({ const Value t207907[] = {TX(9899)}; call(G.s_4029, undefined, t207907, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t207905, NM(196), SITE(135111), t207906, uint32_t(2)); }); });
return undefined;
}
// rear 125457
Value w15492(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91542 = c[0]; 
(void)({ const Value t209712 = P15_91542; ({ const Value t209713[] = {({ const Value t209714[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box6_4059, undefined, t209714, uint32_t(4)); }), TX(1477)}; invoke(t209712, NM(196), SITE(135744), t209713, uint32_t(2)); }); });
(void)({ const Value t209715 = P15_91542; ({ const Value t209716[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t209715, NM(568), SITE(135745), t209716, uint32_t(3)); }); });
(void)({ const Value t209717[] = {P15_91542, ({ const Value t209718[] = {G.E41r_4083}; call(G.half2_4054, undefined, t209718, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint2_4061, undefined, t209717, uint32_t(6)); });
(void)({ const Value t209719 = P15_91542; ({ const Value t209720[] = {({ const Value t209721[] = {TX(10185)}; call(G.run4_4057, undefined, t209721, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t209719, NM(1847), SITE(135746), t209720, uint32_t(4)); }); });
(void)({ const Value t209722 = P15_91542; ({ const Value t209723[] = {({ const Value t209724[] = {TX(10186)}; call(G.half2_4054, undefined, t209724, uint32_t(1)); }), TX(1477)}; invoke(t209722, NM(196), SITE(135747), t209723, uint32_t(2)); }); });
(void)({ const Value t209725 = P15_91542; ({ const Value t209726[] = {({ const Value t209727[] = {TX(10187)}; call(G.half2_4054, undefined, t209727, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1464)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t209725, NM(251), SITE(135748), t209726, uint32_t(4)); }); });
(void)({ const Value t209728 = P15_91542; ({ const Value t209729[] = {({ const Value t209730[] = {TX(10188)}; call(G.shut_4056, undefined, t209730, uint32_t(1)); }), Value(107.0), Value(129.0), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(30.0), Value(34.0), Value(37.0)}), Value(0.8)})})}; invoke(t209728, NM(1848), SITE(135749), t209729, uint32_t(4)); }); });
(void)({ const Value t209731 = P15_91542; ({ const Value t209732[] = {({ const Value t209733[] = {TX(10189)}; call(G.run4_4057, undefined, t209733, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(34.0), Value(30.0)}), Value(0.6)}; invoke(t209731, NM(1847), SITE(135750), t209732, uint32_t(4)); }); });
Value S37_91543 = ({ const Value t209734[] = {TX(10190)}; call(G.half2_4054, undefined, t209734, uint32_t(1)); });
(void)({ const Value t209735 = P15_91542; ({ const Value t209736[] = {({ const Value t209737[] = {TX(10191)}; call(G.half2_4054, undefined, t209737, uint32_t(1)); }), TX(1477), Value(0.8)}; invoke(t209735, NM(196), SITE(135751), t209736, uint32_t(3)); }); });
(void)({ const Value t209738 = P15_91542; ({ const Value t209739[] = {S37_91543}; invoke(t209738, NM(196), SITE(135752), t209739, uint32_t(1)); }); });
(void)({ const Value t209740 = P15_91542; ({ const Value t209741[] = {S37_91543, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1816), Value(0.62)}), listed({Value(0.3), TX(1470), Value(0.3)}), listed({Value(0.55), TX(1409), Value(0.12)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t209740, NM(251), SITE(135753), t209741, uint32_t(4)); }); });
(void)({ const Value t209742 = P15_91542; ({ const Value t209743[] = {({ const Value t209744[] = {TX(10192)}; call(G.arch2_4055, undefined, t209744, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t209742, NM(198), SITE(135754), t209743, uint32_t(4)); }); });
(void)({ const Value t209745 = P15_91542; ({ const Value t209746[] = {({ const Value t209747[] = {TX(10193)}; call(G.run4_4057, undefined, t209747, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.35)}; invoke(t209745, NM(1847), SITE(135755), t209746, uint32_t(4)); }); });
(void)({ const Value t209748 = P15_91542; ({ const Value t209749[] = {({ const Value t209750[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box6_4059, undefined, t209750, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t209748, NM(196), SITE(135756), t209749, uint32_t(3)); }); });
(void)({ const Value t209751 = P15_91542; ({ const Value t209752[] = {TX(1475), ({ const Value t209753[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box6_4059, undefined, t209753, uint32_t(5)); }), TX(8926)}; invoke(t209751, NM(272), SITE(135757), t209752, uint32_t(3)); }); });
(void)({ const Value t209754 = P15_91542; ({ const Value t209755[] = {({ const Value t209756[] = {TX(10194)}; call(G.half2_4054, undefined, t209756, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(1409), Value(0.22)}), listed({Value(1.0), TX(1409), Value(0.02)})})}; invoke(t209754, NM(251), SITE(135758), t209755, uint32_t(4)); }); });
(void)({ const Value t209757 = P15_91542; ({ const Value t209758[] = {({ const Value t209759[] = {TX(10195)}; call(G.arch2_4055, undefined, t209759, uint32_t(1)); }), Value(0.35), TX(1409), Value(0.4)}; invoke(t209757, NM(198), SITE(135759), t209758, uint32_t(4)); }); });
(void)({ const Value t209760 = P15_91542; ({ const Value t209761[] = {({ const Value t209762[] = {TX(10196)}; call(G.run4_4057, undefined, t209762, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t209760, NM(1847), SITE(135760), t209761, uint32_t(4)); }); });
(void)({ const Value t209763 = P15_91542; ({ const Value t209764[] = {({ const Value t209765[] = {TX(10197)}; call(G.run4_4057, undefined, t209765, uint32_t(1)); }), Value(0.6), TX(2550), Value(0.85)}; invoke(t209763, NM(1847), SITE(135761), t209764, uint32_t(4)); }); });
Value H6_91544 = ({ const Value t209766[] = {TX(10198)}; call(G.half2_4054, undefined, t209766, uint32_t(1)); });
(void)({ const Value t209767 = P15_91542; ({ const Value t209768[] = {H6_91544, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.6), TX(1470), Value(0.4)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t209767, NM(251), SITE(135762), t209768, uint32_t(4)); }); });
(void)({ const Value t209769 = P15_91542; ({ const Value t209770[] = {H6_91544, Value(0.35), TX(2550), Value(0.35)}; invoke(t209769, NM(198), SITE(135763), t209770, uint32_t(4)); }); });
(void)({ const Value t209771 = P15_91542; ({ const Value t209772[] = {({ const Value t209773[] = {TX(10199)}; call(G.arch2_4055, undefined, t209773, uint32_t(1)); }), Value(0.5), TX(1409), Value(0.4)}; invoke(t209771, NM(198), SITE(135764), t209772, uint32_t(4)); }); });
(void)({ const Value t209774 = P15_91542; ({ const Value t209775[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t209774, NM(600), SITE(135765), t209775, uint32_t(4)); }); });
Value G17_91545 = ({ const Value t209776[] = {TX(10200)}; call(G.half2_4054, undefined, t209776, uint32_t(1)); });
(void)({ const Value t209777 = P15_91542; ({ const Value t209778[] = {G17_91545}; invoke(t209777, NM(196), SITE(135766), t209778, uint32_t(1)); }); });
(void)({ const Value t209779 = P15_91542; ({ const Value t209780[] = {G17_91545, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(1470), Value(0.35)}), listed({Value(0.5), TX(1409), Value(0.25)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t209779, NM(251), SITE(135767), t209780, uint32_t(4)); }); });
(void)({ const Value t209781 = P15_91542; ({ const Value t209782[] = {({ const Value t209783[] = {TX(10201)}; call(G.arch2_4055, undefined, t209783, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.7)}; invoke(t209781, NM(198), SITE(135768), t209782, uint32_t(4)); }); });
Value L3_91546 = TX(10202);
(void)({ const Value t209784 = P15_91542; ({ const Value t209785[] = {({ const Value t209786[] = {TX(10203)}; call(G.shut_4056, undefined, t209786, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t209784, NM(121), SITE(135769), t209785, uint32_t(2)); }); });
(void)({ const Value t209787 = P15_91542; ({ const Value t209788[] = {({ const Value t209789[] = {L3_91546}; call(G.shut_4056, undefined, t209789, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t209787, NM(121), SITE(135770), t209788, uint32_t(2)); }); });
(void)({ const Value t209790 = P15_91542; ({ const Value t209791[] = {({ const Value t209792[] = {L3_91546}; call(G.shut_4056, undefined, t209792, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(1628), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t209790, NM(1848), SITE(135771), t209791, uint32_t(4)); }); });
for (Walk t209793(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t209793.next();) { Value y_91549 = t209793.now();
(void)({ const Value t209794 = P15_91542; ({ const Value t209795[] = {glue({TX(10204), y_91549, TX(10205)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t209794, NM(1847), SITE(135772), t209795, uint32_t(4)); }); });
}
(void)({ const Value t209796 = P15_91542; ({ const Value t209797[] = {TX(46), ({ const Value t209798[] = {TX(10206)}; call(G.shut_4056, undefined, t209798, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t209796, NM(272), SITE(135773), t209797, uint32_t(3)); }); });
(void)({ const Value t209799 = P15_91542; ({ const Value t209800[] = {TX(1905), ({ const Value t209801[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_4058, undefined, t209801, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t209799, NM(272), SITE(135774), t209800, uint32_t(3)); }); });
(void)({ const Value t209802 = P15_91542; ({ const Value t209803[] = {({ const Value t209804[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_4058, undefined, t209804, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t209802, NM(1847), SITE(135775), t209803, uint32_t(4)); }); });
(void)({ const Value t209805 = P15_91542; ({ const Value t209806[] = {({ const Value t209807[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov2_4058, undefined, t209807, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t209805, NM(1847), SITE(135776), t209806, uint32_t(4)); }); });
(void)({ const Value t209808 = P15_91542; ({ const Value t209809[] = {({ const Value t209810[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov2_4058, undefined, t209810, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t209808, NM(1847), SITE(135777), t209809, uint32_t(4)); }); });
(void)({ const Value t209811 = P15_91542; ({ const Value t209812[] = {({ const Value t209813[] = {TX(10207)}; call(G.shut_4056, undefined, t209813, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t209811, NM(121), SITE(135778), t209812, uint32_t(2)); }); });
(void)({ const Value t209814 = P15_91542; ({ const Value t209815[] = {({ const Value t209816[] = {L3_91546}; call(G.shut_4056, undefined, t209816, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t209814, NM(1848), SITE(135779), t209815, uint32_t(4)); }); });
(void)({ const Value t209817 = P15_91542; ({ const Value t209818[] = {({ const Value t209819[] = {TX(10208)}; call(G.run4_4057, undefined, t209819, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.75)}; invoke(t209817, NM(1847), SITE(135780), t209818, uint32_t(4)); }); });
(void)({ const Value t209820 = P15_91542; ({ const Value t209821[] = {({ const Value t209822[] = {TX(10209)}; call(G.half2_4054, undefined, t209822, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.7), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t209820, NM(251), SITE(135781), t209821, uint32_t(4)); }); });
(void)({ const Value t209823 = P15_91542; ({ const Value t209824[] = {({ const Value t209825[] = {TX(10210)}; call(G.half2_4054, undefined, t209825, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(1470), Value(0.36)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t209823, NM(251), SITE(135782), t209824, uint32_t(4)); }); });
(void)({ const Value t209826 = P15_91542; ({ const Value t209827[] = {({ const Value t209828[] = {TX(10211)}; call(G.shut_4056, undefined, t209828, uint32_t(1)); }), TX(1477)}; invoke(t209826, NM(121), SITE(135783), t209827, uint32_t(2)); }); });
(void)({ const Value t209829 = P15_91542; ({ const Value t209830[] = {({ const Value t209831[] = {TX(10211)}; call(G.shut_4056, undefined, t209831, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t209829, NM(1848), SITE(135784), t209830, uint32_t(4)); }); });
(void)({ const Value t209832 = P15_91542; ({ const Value t209833[] = {({ const Value t209834[] = {TX(10212)}; call(G.run4_4057, undefined, t209834, uint32_t(1)); }), Value(0.5), TX(1409), Value(0.4)}; invoke(t209832, NM(1847), SITE(135785), t209833, uint32_t(4)); }); });
Value D10_91547 = ({ const Value t209835[] = {TX(10213)}; call(G.half2_4054, undefined, t209835, uint32_t(1)); });
(void)({ const Value t209836 = P15_91542; ({ const Value t209837[] = {D10_91547, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t209836, NM(196), SITE(135786), t209837, uint32_t(2)); }); });
(void)({ const Value t209838 = P15_91542; ({ const Value t209839[] = {D10_91547, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(1477), Value(0.72)}), listed({Value(0.55), TX(1477), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t209838, NM(251), SITE(135787), t209839, uint32_t(4)); }); });
(void)({ const Value t209840 = P15_91542; ({ const Value t209841[] = {({ const Value t209842[] = {TX(10214)}; call(G.arch2_4055, undefined, t209842, uint32_t(1)); }), Value(0.6), TX(2550), Value(0.8)}; invoke(t209840, NM(198), SITE(135788), t209841, uint32_t(4)); }); });
(void)({ const Value t209843 = P15_91542; ({ const Value t209844[] = {({ const Value t209845[] = {TX(10215)}; call(G.half2_4054, undefined, t209845, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t209843, NM(196), SITE(135789), t209844, uint32_t(2)); }); });
(void)({ const Value t209846 = P15_91542; ({ const Value t209847[] = {({ const Value t209848[] = {TX(10216)}; call(G.arch2_4055, undefined, t209848, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t209846, NM(198), SITE(135790), t209847, uint32_t(4)); }); });
(void)({ const Value t209849 = P15_91542; ({ const Value t209850[] = {({ const Value t209851[] = {TX(10217)}; call(G.half2_4054, undefined, t209851, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(1477), Value(0.9)}), listed({Value(1.0), TX(1477), Value(0.15)})})}; invoke(t209849, NM(251), SITE(135791), t209850, uint32_t(4)); }); });
Value T5_91548 = ({ const Value t209852[] = {TX(10218)}; call(G.half2_4054, undefined, t209852, uint32_t(1)); });
(void)({ const Value t209853 = P15_91542; ({ const Value t209854[] = {T5_91548, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t209853, NM(196), SITE(135792), t209854, uint32_t(2)); }); });
(void)({ const Value t209855 = P15_91542; ({ const Value t209856[] = {T5_91548, Value(0.4), TX(1477), Value(0.8)}; invoke(t209855, NM(198), SITE(135793), t209856, uint32_t(4)); }); });
(void)({ const Value t209857 = P15_91542; ({ const Value t209858[] = {({ const Value t209859[] = {TX(10219)}; call(G.half2_4054, undefined, t209859, uint32_t(1)); }), TX(1477)}; invoke(t209857, NM(196), SITE(135794), t209858, uint32_t(2)); }); });
{ double y_91550 = 20.0;
for (; (y_91550 < 31.0); (void)(y_91550 = (y_91550 + 1.5))) {
(void)({ const Value t209861 = P15_91542; ({ const Value t209862[] = {glue({TX(1694), ({ const Value t209863[] = {Value(((-16.4) - ((y_91550 - 20.0) * 0.3)))}; call(G.R_4050, undefined, t209863, uint32_t(1)); }), TX(1), Value(y_91550), TX(9354), ({ const Value t209864[] = {Value((16.4 + ((y_91550 - 20.0) * 0.3)))}; call(G.R_4050, undefined, t209864, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t209861, NM(198), SITE(135795), t209862, uint32_t(4)); }); });
} }
{ double x_91551 = (-15.0);
for (; (x_91551 <= 15.0); (void)(x_91551 = (x_91551 + 1.9))) {
(void)({ const Value t209866 = P15_91542; ({ const Value t209867[] = {glue({TX(1694), Value(x_91551), TX(10220)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t209866, NM(198), SITE(135796), t209867, uint32_t(4)); }); });
} }
(void)({ const Value t209868 = P15_91542; ({ const Value t209869[] = {({ const Value t209870[] = {TX(10221)}; call(G.shut_4056, undefined, t209870, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t209868, NM(121), SITE(135797), t209869, uint32_t(2)); }); });
for (Walk t209871(listed({Value((-1.0)), Value(1.0)})); t209871.next();) { Value s2_91552 = t209871.now();
{
(void)({ const Value t209872 = P15_91542; ({ const Value t209873[] = {({ const Value t209874[] = {Value((num(s2_91552) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov2_4058, undefined, t209874, uint32_t(3)); }), TX(1477), Value(0.8)}; invoke(t209872, NM(196), SITE(135798), t209873, uint32_t(3)); }); });
(void)({ const Value t209875 = P15_91542; ({ const Value t209876[] = {Value((num(s2_91552) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t209875, NM(772), SITE(135799), t209876, uint32_t(5)); }); });
(void)({ const Value t209877 = P15_91542; ({ const Value t209878[] = {({ const Value t209879[] = {Value((num(s2_91552) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov2_4058, undefined, t209879, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t209877, NM(198), SITE(135800), t209878, uint32_t(4)); }); });
}
}
(void)({ const Value t209880 = P15_91542; ({ const Value t209881[] = {({ const Value t209882[] = {TX(10222)}; call(G.run4_4057, undefined, t209882, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t209880, NM(1847), SITE(135801), t209881, uint32_t(4)); }); });
return undefined;
}
// dash 127838
Value w15581(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92016 = c[0]; 
(void)({ const Value t214541 = P15_92016; ({ const Value t214542[] = {TX(11104), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t214541, NM(196), SITE(137353), t214542, uint32_t(2)); }); });
(void)({ const Value t214543 = P15_92016; ({ const Value t214544[] = {TX(11105), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t214543, NM(251), SITE(137354), t214544, uint32_t(4)); }); });
(void)({ const Value t214545 = P15_92016; ({ const Value t214546[] = {TX(11106), TX(1477)}; invoke(t214545, NM(196), SITE(137355), t214546, uint32_t(2)); }); });
(void)({ const Value t214547 = P15_92016; ({ const Value t214548[] = {TX(11107), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t214547, NM(198), SITE(137356), t214548, uint32_t(4)); }); });

(void)f15582(30.0, (-24.0), 9.0, 8.0, P15_92016);
(void)({ const Value t214549 = P15_92016; ({ const Value t214550[] = {TX(11108), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t214549, NM(251), SITE(137357), t214550, uint32_t(4)); }); });
(void)({ const Value t214551 = P15_92016; ({ const Value t214552[] = {TX(11109), Value(0.5), TX(1477), Value(0.6)}; invoke(t214551, NM(198), SITE(137358), t214552, uint32_t(4)); }); });
(void)f15582((-47.0), (-22.0), 12.4, 5.0, P15_92016);
(void)f15582((-33.6), (-22.0), 12.4, 5.0, P15_92016);
(void)f15582((-73.0), (-22.6), 9.4, 5.6, P15_92016);
for (Walk t214553(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t214553.next();) { Value x_92023 = t214553.now();
{
(void)({ const Value t214554 = P15_92016; ({ const Value t214555[] = {({ const Value t214556[] = {x_92023, Value((-29.4)), Value(3.0)}; call(G.ell_4107, undefined, t214556, uint32_t(3)); }), TX(1477)}; invoke(t214554, NM(196), SITE(137359), t214555, uint32_t(2)); }); });
(void)({ const Value t214557 = P15_92016; ({ const Value t214558[] = {({ const Value t214559[] = {x_92023, Value((-29.4)), Value(2.1)}; call(G.ell_4107, undefined, t214559, uint32_t(3)); }), TX(2555)}; invoke(t214557, NM(196), SITE(137360), t214558, uint32_t(2)); }); });
(void)({ const Value t214560 = P15_92016; ({ const Value t214561[] = {glue({TX(1694), x_92023, TX(11110), add(x_92023, Value(0.9)), TX(11111)}), Value(0.4), TX(2594), Value(0.9)}; invoke(t214560, NM(198), SITE(137361), t214561, uint32_t(4)); }); });
}
}
(void)({ const Value t214562 = P15_92016; ({ const Value t214563[] = {({ const Value t214564[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box7_4108, undefined, t214564, uint32_t(5)); }), TX(1477)}; invoke(t214562, NM(196), SITE(137362), t214563, uint32_t(2)); }); });
(void)({ const Value t214565 = P15_92016; ({ const Value t214566[] = {({ const Value t214567[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box7_4108, undefined, t214567, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t214565, NM(196), SITE(137363), t214566, uint32_t(2)); }); });
(void)({ const Value t214568 = P15_92016; ({ const Value t214569[] = {({ const Value t214570[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box7_4108, undefined, t214570, uint32_t(5)); }), TX(1477)}; invoke(t214568, NM(196), SITE(137364), t214569, uint32_t(2)); }); });
(void)({ const Value t214571 = P15_92016; ({ const Value t214572[] = {({ const Value t214573[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_4107, undefined, t214573, uint32_t(3)); }), TX(45)}; invoke(t214571, NM(196), SITE(137365), t214572, uint32_t(2)); }); });
(void)({ const Value t214574 = P15_92016; ({ const Value t214575[] = {({ const Value t214576[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_4107, undefined, t214576, uint32_t(3)); }), TX(1477)}; invoke(t214574, NM(196), SITE(137366), t214575, uint32_t(2)); }); });
(void)({ const Value t214577 = P15_92016; ({ const Value t214578[] = {({ const Value t214579[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_4107, undefined, t214579, uint32_t(3)); }), Value(0.7), TX(2594), Value(0.9)}; invoke(t214577, NM(198), SITE(137367), t214578, uint32_t(4)); }); });
(void)({ const Value t214580 = P15_92016; ({ const Value t214581[] = {TX(11112), Value(1.4), TX(2576), Value(1.0)}; invoke(t214580, NM(198), SITE(137368), t214581, uint32_t(4)); }); });
(void)({ const Value t214582 = P15_92016; ({ const Value t214583[] = {({ const Value t214584[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_4107, undefined, t214584, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(2577)}), listed({Value(1.0), TX(1476)})})}; invoke(t214582, NM(251), SITE(137369), t214583, uint32_t(4)); }); });
(void)({ const Value t214585 = P15_92016; ({ const Value t214586[] = {TX(11113), Value(0.5), TX(1477), Value(0.7)}; invoke(t214585, NM(198), SITE(137370), t214586, uint32_t(4)); }); });
(void)({ const Value t214587[] = {P15_92016, Value((-52.0)), Value(20.0)}; call(G.mirror7_4113, undefined, t214587, uint32_t(3)); });
return undefined;
}
// dash 129428
Value w15660(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92444 = c[0]; 
(void)({ const Value t217256[] = {P15_92444, TX(11683), Value((-27.0)), Value((-14.4))}; call(G.lid3_4151, undefined, t217256, uint32_t(4)); });
(void)({ const Value t217257 = P15_92444; ({ const Value t217258[] = {TX(11684), TX(1477)}; invoke(t217257, NM(196), SITE(138445), t217258, uint32_t(2)); }); });
(void)({ const Value t217259 = P15_92444; ({ const Value t217260[] = {TX(11685), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t217259, NM(251), SITE(138446), t217260, uint32_t(4)); }); });
(void)({ const Value t217261[] = {P15_92444, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent5_4148, undefined, t217261, uint32_t(6)); });
(void)({ const Value t217262 = P15_92444; ({ const Value t217263[] = {TX(11686), Value(0.5), TX(1477), Value(0.8)}; invoke(t217262, NM(198), SITE(138447), t217263, uint32_t(4)); }); });
(void)({ const Value t217264[] = {P15_92444, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_4149, undefined, t217264, uint32_t(4)); });
(void)({ const Value t217265 = P15_92444; ({ const Value t217266[] = {TX(11687), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t217265, NM(196), SITE(138448), t217266, uint32_t(2)); }); });
(void)({ const Value t217267 = P15_92444; ({ const Value t217268[] = {TX(11688), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t217267, NM(198), SITE(138449), t217268, uint32_t(4)); }); });
(void)({ const Value t217269[] = {P15_92444, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_4148, undefined, t217269, uint32_t(6)); });
(void)({ const Value t217270[] = {P15_92444, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_4148, undefined, t217270, uint32_t(6)); });
(void)({ const Value t217271 = P15_92444; ({ const Value t217272[] = {({ const Value t217273[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_4139, undefined, t217273, uint32_t(5)); }), TX(1477)}; invoke(t217271, NM(196), SITE(138450), t217272, uint32_t(2)); }); });
(void)({ const Value t217274 = P15_92444; ({ const Value t217275[] = {({ const Value t217276[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_4139, undefined, t217276, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t217274, NM(196), SITE(138451), t217275, uint32_t(3)); }); });
(void)({ const Value t217277 = P15_92444; ({ const Value t217278[] = {({ const Value t217279[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_4139, undefined, t217279, uint32_t(5)); }), TX(1477)}; invoke(t217277, NM(196), SITE(138452), t217278, uint32_t(2)); }); });
for (Walk t217280(listed({Value(53.0), Value(55.6), Value(58.2)})); t217280.next();) { Value x_92445 = t217280.now();
for (Walk t217281(listed({Value((-37.8)), Value((-35.6))})); t217281.next();) { Value y_92446 = t217281.now();
(void)({ const Value t217282 = P15_92444; ({ const Value t217283[] = {({ const Value t217284[] = {x_92445, y_92446, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_4139, undefined, t217284, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t217282, NM(196), SITE(138453), t217283, uint32_t(2)); }); });
}
}
for (Walk t217285(listed({Value(33.6), Value(45.0), Value(56.4)})); t217285.next();) { Value x_92447 = t217285.now();
(void)({ const Value t217286[] = {P15_92444, x_92447, Value((-44.6)), Value(2.8)}; call(G.knob_4149, undefined, t217286, uint32_t(4)); });
}
(void)({ const Value t217287 = P15_92444; ({ const Value t217288[] = {TX(11689), Value(0.5), TX(1477), Value(0.8)}; invoke(t217287, NM(198), SITE(138454), t217288, uint32_t(4)); }); });
(void)({ const Value t217289[] = {P15_92444, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent5_4148, undefined, t217289, uint32_t(6)); });
(void)({ const Value t217290[] = {P15_92444, Value(34.0), Value(17.6)}; call(G.mirror8_4152, undefined, t217290, uint32_t(3)); });
return undefined;
}
// function 132335
Value w15766(const Call& c) { (void)c;   const Value s2_93169 = c.fn->held_()[0];  const Value t222360 = listOf(c[0]); Value x_93173 = element(t222360, 0.0); Value y_93174 = element(t222360, 1.0); 
return glue({Value((num(s2_93169) * num(x_93173))), TX(1), y_93174});
}
// dash 133137
Value w15797(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93345 = c[0]; 
(void)({ const Value t223759 = P15_93345; ({ const Value t223760[] = {({ const Value t223761[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box6_4059, undefined, t223761, uint32_t(5)); }), TX(1477)}; invoke(t223759, NM(196), SITE(140940), t223760, uint32_t(2)); }); });
(void)({ const Value t223762 = P15_93345; ({ const Value t223763[] = {({ const Value t223764[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box6_4059, undefined, t223764, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t223762, NM(251), SITE(140941), t223763, uint32_t(4)); }); });
(void)({ const Value t223765 = P15_93345; ({ const Value t223766[] = {({ const Value t223767[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box6_4059, undefined, t223767, uint32_t(4)); }), TX(1477)}; invoke(t223765, NM(196), SITE(140942), t223766, uint32_t(2)); }); });
Value d_93346 = ({ const Value t223768[] = {TX(12979)}; call(G.shut_4056, undefined, t223768, uint32_t(1)); });
(void)({ const Value t223769 = P15_93345; ({ const Value t223770[] = {d_93346, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t223769, NM(196), SITE(140943), t223770, uint32_t(2)); }); });
(void)({ const Value t223771 = P15_93345; ({ const Value t223772[] = {d_93346, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t223771, NM(251), SITE(140944), t223772, uint32_t(4)); }); });
(void)({ const Value t223773 = P15_93345; ({ const Value t223774[] = {({ const Value t223775[] = {TX(12980)}; call(G.shut_4056, undefined, t223775, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t223773, NM(251), SITE(140945), t223774, uint32_t(4)); }); });
(void)({ const Value t223776 = P15_93345; ({ const Value t223777[] = {({ const Value t223778[] = {TX(12981)}; call(G.run4_4057, undefined, t223778, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.7)}; invoke(t223776, NM(198), SITE(140946), t223777, uint32_t(4)); }); });
(void)({ const Value t223779 = P15_93345; ({ const Value t223780[] = {({ const Value t223781[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box6_4059, undefined, t223781, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t223779, NM(196), SITE(140947), t223780, uint32_t(3)); }); });
(void)({ const Value t223782[] = {P15_93345, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_4067, undefined, t223782, uint32_t(7)); });
(void)({ const Value t223783[] = {P15_93345, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_4067, undefined, t223783, uint32_t(7)); });
(void)({ const Value t223784 = P15_93345; ({ const Value t223785[] = {({ const Value t223786[] = {TX(12982)}; call(G.shut_4056, undefined, t223786, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t223784, NM(196), SITE(140948), t223785, uint32_t(2)); }); });
(void)({ const Value t223787 = P15_93345; ({ const Value t223788[] = {({ const Value t223789[] = {TX(12983)}; call(G.shut_4056, undefined, t223789, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t223787, NM(196), SITE(140949), t223788, uint32_t(2)); }); });
(void)({ const Value t223790 = P15_93345; ({ const Value t223791[] = {({ const Value t223792[] = {TX(12984)}; call(G.run4_4057, undefined, t223792, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t223790, NM(198), SITE(140950), t223791, uint32_t(4)); }); });
for (Walk t223793(listed({Value((-33.4)), Value(33.4)})); t223793.next();) { Value x_93347 = t223793.now();
{
Value q2_93348 = ({ const Value t223794[] = {Value((num(x_93347) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box6_4059, undefined, t223794, uint32_t(5)); });
(void)({ const Value t223795 = P15_93345; ({ const Value t223796[] = {q2_93348, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t223795, NM(196), SITE(140951), t223796, uint32_t(2)); }); });
(void)({ const Value t223797 = P15_93345; ({ const Value t223798[] = {q2_93348, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t223797, NM(251), SITE(140952), t223798, uint32_t(4)); }); });
(void)({ const Value t223799 = P15_93345; ({ const Value t223800[] = {q2_93348, Value(0.5), TX(1477), Value(0.8)}; invoke(t223799, NM(198), SITE(140953), t223800, uint32_t(4)); }); });
(void)({ const Value t223801 = P15_93345; ({ const Value t223802[] = {({ const Value t223803[] = {x_93347, Value((-24.8)), Value(4.7)}; call(G.ov2_4058, undefined, t223803, uint32_t(3)); }), TX(1477)}; invoke(t223801, NM(196), SITE(140954), t223802, uint32_t(2)); }); });
(void)({ const Value t223804 = P15_93345; ({ const Value t223805[] = {({ const Value t223806[] = {x_93347, Value((-24.8)), Value(4.5)}; call(G.ov2_4058, undefined, t223806, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t223804, NM(198), SITE(140955), t223805, uint32_t(4)); }); });
for (Walk t223807(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t223807.next();) { Value k_93349 = t223807.now();
(void)({ const Value t223808 = P15_93345; ({ const Value t223809[] = {glue({TX(1694), Value((num(x_93347) - 3.4)), TX(1), Value(((-24.8) + (num(k_93349) * 0.9))), TX(2547), add(x_93347, Value(3.4)), TX(1), Value((((-24.8) + (num(k_93349) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t223808, NM(198), SITE(140956), t223809, uint32_t(4)); }); });
}
(void)({ const Value t223810 = P15_93345; ({ const Value t223811[] = {({ const Value t223812[] = {x_93347, Value((-36.2)), Value(5.0)}; call(G.ov2_4058, undefined, t223812, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t223810, NM(196), SITE(140957), t223811, uint32_t(2)); }); });
(void)({ const Value t223813 = P15_93345; ({ const Value t223814[] = {({ const Value t223815[] = {x_93347, Value((-36.2)), Value(4.9)}; call(G.ov2_4058, undefined, t223815, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t223813, NM(198), SITE(140958), t223814, uint32_t(4)); }); });
(void)({ const Value t223816 = P15_93345; ({ const Value t223817[] = {({ const Value t223818[] = {glue({Value((num(x_93347) - 1.3)), TX(12985), add(x_93347, Value(1.3)), TX(12985), add(x_93347, Value(1.3)), TX(12986), Value((num(x_93347) - 1.3)), TX(12987)})}; call(G.shut_4056, undefined, t223818, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t223816, NM(196), SITE(140959), t223817, uint32_t(2)); }); });
(void)({ const Value t223819 = P15_93345; ({ const Value t223820[] = {glue({TX(1694), x_93347, TX(12988)}), Value(0.6), TX(1628), Value(0.8)}; invoke(t223819, NM(198), SITE(140960), t223820, uint32_t(4)); }); });
}
}
(void)({ const Value t223821 = P15_93345; ({ const Value t223822[] = {({ const Value t223823[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box6_4059, undefined, t223823, uint32_t(5)); }), TX(1477)}; invoke(t223821, NM(196), SITE(140961), t223822, uint32_t(2)); }); });
(void)({ const Value t223824 = P15_93345; ({ const Value t223825[] = {({ const Value t223826[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box6_4059, undefined, t223826, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t223824, NM(196), SITE(140962), t223825, uint32_t(3)); }); });
(void)({ const Value t223827 = P15_93345; ({ const Value t223828[] = {({ const Value t223829[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box6_4059, undefined, t223829, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t223827, NM(251), SITE(140963), t223828, uint32_t(4)); }); });
(void)({ const Value t223830[] = {P15_93345, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent3_4067, undefined, t223830, uint32_t(7)); });
(void)({ const Value t223831 = P15_93345; ({ const Value t223832[] = {({ const Value t223833[] = {TX(12989)}; call(G.shut_4056, undefined, t223833, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t223831, NM(196), SITE(140964), t223832, uint32_t(2)); }); });
(void)({ const Value t223834 = P15_93345; ({ const Value t223835[] = {({ const Value t223836[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box6_4059, undefined, t223836, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t223834, NM(196), SITE(140965), t223835, uint32_t(2)); }); });
for (Walk t223837(listed({listed({Value((-38.6)), Value(49.0), TX(2594)}), listed({Value((-41.4)), Value(55.0), TX(2594)})})); t223837.next();) { const Value t223838 = listOf(t223837.now()); Value y_93350 = element(t223838, 0.0); Value x_93351 = element(t223838, 1.0); Value c2_93352 = element(t223838, 2.0);
{
(void)({ const Value t223839 = P15_93345; ({ const Value t223840[] = {glue({TX(12990), y_93350, TX(12991)}), Value(0.5), (less(y_93350, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t223839, NM(198), SITE(140966), t223840, uint32_t(4)); }); });
(void)({ const Value t223841 = P15_93345; ({ const Value t223842[] = {({ const Value t223843[] = {x_93351, Value((num(y_93350) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box6_4059, undefined, t223843, uint32_t(5)); }), c2_93352, Value(0.9)}; invoke(t223841, NM(196), SITE(140967), t223842, uint32_t(3)); }); });
}
}
(void)({ const Value t223844 = P15_93345; ({ const Value t223845[] = {({ const Value t223846[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov2_4058, undefined, t223846, uint32_t(3)); }), TX(1477)}; invoke(t223844, NM(196), SITE(140968), t223845, uint32_t(2)); }); });
(void)({ const Value t223847 = P15_93345; ({ const Value t223848[] = {({ const Value t223849[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov2_4058, undefined, t223849, uint32_t(3)); }), Value(0.4), TX(2577), Value(0.8)}; invoke(t223847, NM(198), SITE(140969), t223848, uint32_t(4)); }); });
(void)({ const Value t223850 = P15_93345; ({ const Value t223851[] = {({ const Value t223852[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box6_4059, undefined, t223852, uint32_t(5)); }), TX(1477)}; invoke(t223850, NM(196), SITE(140970), t223851, uint32_t(2)); }); });
(void)({ const Value t223853 = P15_93345; ({ const Value t223854[] = {({ const Value t223855[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box6_4059, undefined, t223855, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t223853, NM(196), SITE(140971), t223854, uint32_t(2)); }); });
(void)({ const Value t223856 = P15_93345; ({ const Value t223857[] = {({ const Value t223858[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_4059, undefined, t223858, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t223856, NM(196), SITE(140972), t223857, uint32_t(3)); }); });
for (Walk t223859(listed({Value(46.4), Value(60.4)})); t223859.next();) { Value x_93353 = t223859.now();
(void)({ const Value t223860 = P15_93345; ({ const Value t223861[] = {({ const Value t223862[] = {x_93353, Value((-56.0)), Value(1.2)}; call(G.ov2_4058, undefined, t223862, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t223860, NM(196), SITE(140973), t223861, uint32_t(2)); }); });
}
(void)({ const Value t223863 = P15_93345; ({ const Value t223864[] = {({ const Value t223865[] = {TX(12992)}; call(G.shut_4056, undefined, t223865, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t223863, NM(251), SITE(140974), t223864, uint32_t(4)); }); });
(void)({ const Value t223866 = P15_93345; ({ const Value t223867[] = {TX(12993), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t223866, NM(198), SITE(140975), t223867, uint32_t(4)); }); });
(void)({ const Value t223868 = P15_93345; ({ const Value t223869[] = {({ const Value t223870[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov2_4058, undefined, t223870, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t223868, NM(251), SITE(140976), t223869, uint32_t(4)); }); });
return undefined;
}
// function 133934
Value w15823(const Call& c) { (void)c;     Value v_93531 = c[0]; 
return Value(Jmin(255.0, num(add(v_93531, Value(60.0)))));
}
// draw 134974
Value w15909(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94037 = c[0]; Value L3_94038 = c[1]; Value X_94039 = c[2]; 
const Value t227238 = listOf(({ const Value t227237[] = {P15_94037, L3_94038, X_94039, made(SHAPE(2135), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap2_4228, undefined, t227237, uint32_t(4)); })); Value x_94040 = element(t227238, 0.0); Value y_94041 = element(t227238, 1.0);
(void)({ const Value t227239[] = {P15_94037, ({ const Value t227240[] = {Value((num(x_94040) * 0.62)), Value(0.0), Value((num(x_94040) * 0.5)), Value((num(y_94041) - 3.0)), Value(3.0)}; call(G.between4_4239, undefined, t227240, uint32_t(5)); }), Value(0.0), y_94041, Value(0.08)}; call(G.raise_4231, undefined, t227239, uint32_t(5)); });
(void)({ const Value t227241[] = {P15_94037, ({ const Value t227242[] = {Value((num(x_94040) * 0.62)), Value(0.0), Value((num(x_94040) * 0.5)), Value((num(y_94041) - 3.0)), Value(3.0)}; call(G.two7_4237, undefined, t227242, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_4230, undefined, t227241, uint32_t(4)); });
Value q2_94042 = ({ const Value t227243[] = {Value((num(L3_94038) - 28.0))}; call(X_94039, undefined, t227243, uint32_t(1)); });
(void)({ const Value t227244[] = {P15_94037, Value((num(q2_94042) * 0.84)), Value((num(q2_94042) * 0.76)), Value(0.0), add(L3_94038, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2131), {Value(3.0)})}; call(G.wing2_4226, undefined, t227244, uint32_t(8)); });
(void)({ const Value t227245[] = {P15_94037, Value((num(q2_94042) * 0.54)), Value((num(q2_94042) * 0.86)), Value((num(L3_94038) - 44.0)), Value((num(L3_94038) - 13.0))}; call(G.lid4_4235, undefined, t227245, uint32_t(5)); });
return undefined;
}
// function 135209
Value w15942(const Call& c) { (void)c;     Value v_94178 = c[0]; 
return Value(Jround((num(v_94178) * 20.0)));
}
// from2 135448
Value w15990(const Call& c) { Globals& G = *now_; (void)c;     Value n3_94385 = c[0]; 
(void)(G.ids_4260 = n3_94385);
return undefined;
}
// function 136221
Value w16081(const Call& c) { (void)c;     Value h4_94697 = c[0]; 
return listed({h4_94697, Value(true)});
}
// one9 139025
Value f16307(Value i_96082, Value gl_96074, Value lit7_96070) { 
(void)({ const Value t232542 = gl_96074; ({ const Value t232543[] = {get(i_96082, NM(147), SITE(146452))}; invoke(t232542, NM(946), SITE(146453), t232543, uint32_t(1)); }); });
(void)({ const Value t232544 = gl_96074; ({ const Value t232545[] = {TX(3047), (truthy(({ const Value t232548 = get(i_96082, NM(219), SITE(146455)); !truthy(t232548) ? t232548 : Value(less(element(get(i_96082, NM(219), SITE(146456)), 0.0), Value(0.0), 3)); })) ? ({ const Value t232546 = lit7_96070; ({ const Value t232547[] = {Value(function(w16308, "", 2, {i_96082}, 2))}; invoke(t232546, NM(16), SITE(146454), t232547, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t232544, NM(194), SITE(146457), t232545, uint32_t(2)); }); });
(void)({ const Value t232549 = gl_96074; ({ const Value t232550[] = {get(i_96082, NM(462), SITE(146458))}; invoke(t232549, NM(322), SITE(146459), t232550, uint32_t(1)); }); });
return undefined;
}
// list3 139419
Value w16343(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96373 = c[0]; 
Value v_96374 = ({ const Value t233215 = G.kept13_4423; ({ const Value t233216[] = {s2_96373}; invoke(t233215, NM(191), SITE(147059), t233216, uint32_t(1)); }); });
if (!truthy(v_96374)) {
(void)({ const Value t233217 = G.kept13_4423; ({ const Value t233218[] = {s2_96373, (v_96374 = ({ const Value t233222 = ({ const Value t233220 = ({ const Value t233219 = s2_96373; invoke(t233219, NM(1086), SITE(147060), nullptr, uint32_t(0)); }); ({ const Value t233221[] = {regex(TX(1442), "")}; invoke(t233220, NM(20), SITE(147061), t233221, uint32_t(1)); }); }); ({ const Value t233223[] = {Value(function(w16344, "", 1, {}, 2))}; invoke(t233222, NM(16), SITE(147062), t233223, uint32_t(1)); }); }))}; invoke(t233217, NM(194), SITE(147063), t233218, uint32_t(2)); }); });
}
return v_96374;
}
// function 139474
Value w16355(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_96425 = c.fn->held_()[0];  const Value t233312 = listOf(c[0]); Value b_96426 = element(t233312, 0.0); Value h4_96427 = element(t233312, 1.0); Value c2_96428 = element(t233312, 2.0); 
return ({ Arr* t233313 = array(2); spread(t233313, ({ const Value t233314 = self; ({ const Value t233315[] = {b_96426, h4_96427, o_96425}; invoke(t233314, NM(53), SITE(147098), t233315, uint32_t(3)); }); })); t233313->push(c2_96428); Value{t233313}; });
}
// felt 139536
Value w16371(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t233429 = c[0]; if (t233429.undef()) t233429 = Value(0.9); Value w_96505 = t233429; Value t233430 = c[1]; if (t233430.undef()) t233430 = TX(1477); Value col_96506 = t233430; 
Value e_96507 = Value(array());
{ Value u_96508 = ({ Value t233433 = element(get(get(self, NM(581), SITE(147152)), NM(203), SITE(147153)), 0.0); add(t233433, Value((num(element(({ const Value t233432 = get(get(self, NM(581), SITE(147154)), NM(314), SITE(147155)); truthy(t233432) ? t233432 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_96508, Value(104.0), 2); (void)(u_96508 = add(u_96508, Value(6.0)))) {
(void)({ const Value t233434 = e_96507; ({ const Value t233435[] = {listed({u_96508, ({ Value t233438 = ({ const Value t233436 = self; ({ const Value t233437[] = {u_96508}; invoke(t233436, NM(13), SITE(147156), t233437, uint32_t(1)); }); }); add(t233438, Value((num(w_96505) * 0.3))); })})}; invoke(t233434, NM(2), SITE(147157), t233435, uint32_t(1)); }); });
} }
(void)({ const Value t233439 = get(self, NM(663), SITE(147158)); ({ const Value t233440[] = {({ const Value t233441 = self; ({ const Value t233442[] = {e_96507, Value(false)}; invoke(t233441, NM(236), SITE(147159), t233442, uint32_t(2)); }); }), w_96505, col_96506, Value(0.95)}; invoke(t233439, NM(198), SITE(147160), t233440, uint32_t(4)); }); });
return undefined;
}
// crank 139670
Value w16396(const Call& c) { (void)c;     Value D10_96642 = c[0]; Value b_96643 = c[1]; Value h4_96644 = c[2]; Value x_96645 = c[3]; Value y_96646 = c[4]; Value t233716 = c[5]; if (t233716.undef()) t233716 = TX(2594); Value col_96647 = t233716; 
(void)({ const Value t233717 = D10_96642; ({ const Value t233718[] = {({ const Value t233719 = D10_96642; ({ const Value t233720[] = {b_96643, h4_96644, Value(2.4)}; invoke(t233719, NM(15), SITE(147333), t233720, uint32_t(3)); }); }), TX(2555), Value(1.0), Value(1.0)}; invoke(t233717, NM(196), SITE(147334), t233718, uint32_t(4)); }); });
(void)({ const Value t233721 = D10_96642; ({ const Value t233722[] = {({ const Value t233723 = D10_96642; ({ const Value t233724[] = {b_96643, h4_96644, Value(2.4)}; invoke(t233723, NM(15), SITE(147335), t233724, uint32_t(3)); }); }), Value(0.3), TX(2577), Value(0.8), Value(1.0)}; invoke(t233721, NM(47), SITE(147336), t233722, uint32_t(5)); }); });
(void)({ const Value t233725 = D10_96642; ({ const Value t233726[] = {listed({listed({b_96643, h4_96644}), listed({add(b_96643, x_96645), add(h4_96644, y_96646)})}), Value(1.7), col_96647, Value(1.0), Value(3.0)}; invoke(t233725, NM(198), SITE(147337), t233726, uint32_t(5)); }); });
(void)({ const Value t233727 = D10_96642; ({ const Value t233728[] = {listed({listed({Value((num(b_96643) - 0.3)), h4_96644}), listed({Value((num(add(b_96643, x_96645)) - 0.3)), add(h4_96644, y_96646)})}), Value(0.3), TX(1628), Value(0.3), Value(3.0)}; invoke(t233727, NM(198), SITE(147338), t233728, uint32_t(5)); }); });
(void)({ const Value t233729 = D10_96642; ({ const Value t233730[] = {({ const Value t233731 = D10_96642; ({ const Value t233732[] = {add(b_96643, x_96645), add(h4_96644, y_96646), Value(2.0)}; invoke(t233731, NM(15), SITE(147339), t233732, uint32_t(3)); }); }), TX(1477), Value(1.0), Value(6.0)}; invoke(t233729, NM(196), SITE(147340), t233730, uint32_t(4)); }); });
(void)({ const Value t233733 = D10_96642; ({ const Value t233734[] = {({ const Value t233735 = D10_96642; ({ const Value t233736[] = {add(b_96643, x_96645), add(h4_96644, y_96646), Value(2.0)}; invoke(t233735, NM(15), SITE(147341), t233736, uint32_t(3)); }); }), Value(0.3), TX(2577), Value(0.7), Value(6.0)}; invoke(t233733, NM(47), SITE(147342), t233734, uint32_t(5)); }); });
return undefined;
}
// door 140088
Value w16416(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96703 = c[0]; 
Value I2_96704 = TX(13648); Value M7_96705 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t234203 = D10_96703; ({ const Value t234204[] = {I2_96704, M7_96705}; invoke(t234203, NM(251), SITE(147563), t234204, uint32_t(2)); }); });
(void)({ const Value t234205 = D10_96703; ({ const Value t234206[] = {I2_96704, Value(0.6), TX(2594), Value(0.85)}; invoke(t234205, NM(47), SITE(147564), t234206, uint32_t(4)); }); });
(void)({ const Value t234207 = D10_96703; ({ const Value t234208[] = {({ const Value t234209 = D10_96703; ({ const Value t234210[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t234209, NM(15), SITE(147565), t234210, uint32_t(3)); }); }), TX(1476), Value(1.0), Value(1.0)}; invoke(t234207, NM(196), SITE(147566), t234208, uint32_t(4)); }); });
(void)({ const Value t234211 = D10_96703; ({ const Value t234212[] = {TX(13649), Value(1.7), TX(1476), Value(1.0), Value(3.0)}; invoke(t234211, NM(198), SITE(147567), t234212, uint32_t(5)); }); });
(void)({ const Value t234213 = D10_96703; ({ const Value t234214[] = {TX(13650), Value(0.35), TX(1628), Value(0.5), Value(3.0)}; invoke(t234213, NM(198), SITE(147568), t234214, uint32_t(5)); }); });
(void)({ const Value t234215[] = {D10_96703, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_4432, undefined, t234215, uint32_t(5)); });
(void)({ const Value t234216 = D10_96703; ({ const Value t234217[] = {TX(13651), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t234216, NM(196), SITE(147569), t234217, uint32_t(4)); }); });
(void)({ const Value t234218 = D10_96703; ({ const Value t234219[] = {TX(13652), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t234218, NM(198), SITE(147570), t234219, uint32_t(5)); }); });
{ double i_96706 = 0.0;
for (; (i_96706 < 6.0); (i_96706 = (i_96706 + 1.0))) {
(void)({ const Value t234221 = D10_96703; ({ const Value t234222[] = {listed({listed({Value(4.0), Value((30.0 + (i_96706 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_96706 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t234221, NM(198), SITE(147571), t234222, uint32_t(4)); }); });
} }
(void)({ const Value t234223 = D10_96703; ({ const Value t234224[] = {TX(13653), Value(0.4), TX(2594), Value(0.5)}; invoke(t234223, NM(47), SITE(147572), t234224, uint32_t(4)); }); });
return undefined;
}
// ease7 141554
Value w16531(const Call& c) { Globals& G = *now_; (void)c;     Value x_97139 = c[0]; Value a2_97140 = c[1]; Value b_97141 = c[2]; 
(void)(x_97139 = ({ const Value t236144[] = {Value(({ double t236145 = (num(x_97139) - num(a2_97140)); (t236145 / (num(b_97141) - num(a2_97140))); }))}; call(G.clamp16_4472, undefined, t236144, uint32_t(1)); }));
return Value(({ double t236147 = ({ Value t236146 = x_97139; (num(t236146) * num(x_97139)); }); (t236147 * (3.0 - (2.0 * num(x_97139)))); }));
}
// clamp17 141706
Value w16548(const Call& c) { (void)c;     Value x_97225 = c[0]; Value t236336 = c[1]; if (t236336.undef()) t236336 = Value(0.0); Value a2_97226 = t236336; Value t236337 = c[2]; if (t236337.undef()) t236337 = Value(1.0); Value b_97227 = t236337; 
return (less(x_97225, a2_97226, 0) ? a2_97226 : (less(x_97225, b_97227, 1) ? b_97227 : x_97225));
}
// constructor 141947
Value w16560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236359 = Value(array()); set(self, NM(198), t236359, SITE(148985)); t236359; });
(void)({ const double t236360 = 0.0; set(self, NM(82), Value(t236360), SITE(148986)); t236360; });
(void)({ const double t236361 = 0.0; set(self, NM(288), Value(t236361), SITE(148987)); t236361; });
(void)({ const double t236362 = 0.0; set(self, NM(881), Value(t236362), SITE(148988)); t236362; });
(void)({ const double t236363 = 0.0; set(self, NM(148), Value(t236363), SITE(148989)); t236363; });
(void)({ const double t236364 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(140), Value(t236364), SITE(148990)); t236364; });
return self;
}
// P14 142060
Value w16569(const Call& c) { (void)c;     Value kind3_97342 = c[0]; Value out10_97343 = c[1]; Value sill3_97344 = c[2]; Value top3_97345 = c[3]; Value eng_97346 = c[4]; Value deg_97347 = c[5]; Value hz_97348 = c[6]; Value shake_97349 = c[7]; Value order3_97350 = c[8]; Value more7_97351 = c[9]; 
return ({ Obj* t236509 = object(10); t236509->put(NM(56), kind3_97342); t236509->put(NM(951), out10_97343); t236509->put(NM(557), sill3_97344); t236509->put(NM(13), top3_97345); t236509->put(NM(1972), eng_97346); t236509->put(NM(3468), deg_97347); t236509->put(NM(2515), hz_97348); t236509->put(NM(2269), shake_97349); t236509->put(NM(3469), order3_97350); copyInto(t236509, more7_97351); Value{t236509}; });
}
// stand 142236
Value w16588(const Call& c) { Globals& G = *now_; (void)c;     Value o_97398 = c[0]; Value u_97399 = c[1]; 
return ({ const Value t236594[] = {o_97398, Value(G.STAND2_4527), Value((1.0 + (std::sin((num(u_97399) * 1.4)) * 0.5))), Value(2.0), TX(2153), TX(41)}; call(G.pose2_4543, undefined, t236594, uint32_t(6)); });
}
// beam 143820
Value w16702(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98002 = c[0]; Value v_98003 = c[1]; 
Value k_98004 = get(v_98003, NM(158), SITE(150813));
{ double i_98005 = 0.0;
for (; (i_98005 < 2.0); (i_98005 = (i_98005 + 1.0))) {
{
double m3_98006 = (truthy(i_98005) ? 0.0 : (-0.178)); bool on13_98007 = (less(get(self, NM(561), SITE(150814)), Value((m3_98006 - 0.02)), 3) && (({ Value t238772 = get(self, NM(561), SITE(150815)); (num(t238772) - ({ Value t238771 = get(get(self, NM(3211), SITE(150816)), NM(561), SITE(150817)); (num(t238771) - num(get(get(self, NM(3211), SITE(150818)), NM(563), SITE(150819)))); })); }) < m3_98006)); Value p_98008 = ({ const Value t238773 = v_98003; ({ const Value t238774[] = {Value(m3_98006)}; invoke(t238773, NM(108), SITE(150820), t238774, uint32_t(1)); }); }); double h4_98009 = Jmax(4.0, (0.1 * num(k_98004)));
(void)({ const Value t238775 = TX(5141); set(x_98002, NM(173), t238775, SITE(150821)); t238775; });
(void)({ const double t238776 = 1.0; set(x_98002, NM(177), Value(t238776), SITE(150822)); t238776; });
(void)({ const Value t238777 = x_98002; invoke(t238777, NM(174), SITE(150823), nullptr, uint32_t(0)); });
(void)({ const Value t238778 = x_98002; ({ const Value t238779[] = {p_98008, get(v_98003, NM(8), SITE(150824))}; invoke(t238778, NM(181), SITE(150825), t238779, uint32_t(2)); }); });
(void)({ const Value t238780 = x_98002; ({ const Value t238781[] = {p_98008, Value((num(get(v_98003, NM(8), SITE(150826))) - h4_98009))}; invoke(t238780, NM(180), SITE(150827), t238781, uint32_t(2)); }); });
(void)({ const Value t238782 = x_98002; invoke(t238782, NM(178), SITE(150828), nullptr, uint32_t(0)); });
(void)({ const Value t238783 = (on13_98007 ? TX(1513) : TX(2469)); set(x_98002, NM(25), t238783, SITE(150829)); t238783; });
(void)({ const Value t238784 = x_98002; invoke(t238784, NM(174), SITE(150830), nullptr, uint32_t(0)); });
(void)({ const Value t238785 = x_98002; ({ const Value t238786[] = {p_98008, Value((num(get(v_98003, NM(8), SITE(150831))) - h4_98009)), Value(Jmax(1.1, (0.04 * num(k_98004)))), Value(0.0), Value(G.TAU63_4500)}; invoke(t238785, NM(190), SITE(150832), t238786, uint32_t(5)); }); });
(void)({ const Value t238787 = x_98002; invoke(t238787, NM(176), SITE(150833), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// look 145085
Value w16780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_98653 = c[0]; Value e_98654 = c[1]; Value t240572 = c[2]; if (t240572.undef()) t240572 = Value(object()); Value q2_98655 = t240572; 
Value p_98656 = get(self, NM(236), SITE(152455)); Value C6_98657 = get(self, NM(154), SITE(152456)); double u_98658 = Jmax(0.0, num(get(self, NM(147), SITE(152457)))); Value o_98659 = ({ const Value t240574 = self; Value t240573 = get(t240574, NM(371), SITE(152458)); if (!truthy(t240573)) { t240573 = Value(object()); set(t240574, NM(371), t240573, SITE(152459)); } t240573; });
(void)({ const Value t240575 = global(NM(50), SITE(152460)); ({ const Value t240576[] = {o_98659, made(SHAPE(2269), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t240575, NM(443), SITE(152461), t240576, uint32_t(2)); }); });
if ((less(get(self, NM(147), SITE(152462)), Value(0.0), 0) && !truthy(get(p_98656, NM(184), SITE(152463))))) {
return null;
}
Value crash2_98660 = ({ const bool t240580 = equal(get(self, NM(56), SITE(152464)), TX(2679)); t240580 ? Value(t240580) : ({ const Value t240579 = get(self, NM(119), SITE(152465)); !truthy(t240579) ? t240579 : ({ const Value t240577 = listed({TX(5028), TX(1133), TX(13885)}); ({ const Value t240578[] = {get(self, NM(56), SITE(152466))}; invoke(t240577, NM(292), SITE(152467), t240578, uint32_t(1)); }); }); }); });
if (equal(eye4_98653, TX(347))) {
{
if (!truthy(crash2_98660)) {
return null;
}
bool k_98678 = equal(get(self, NM(56), SITE(152468)), TX(2679)); Value s2_98679 = ({ const Value t240581[] = {Value(((u_98658 - (k_98678 ? 0.04 : 0.25)) / (k_98678 ? 1.05 : 2.2)))}; call(G.ease10_4583, undefined, t240581, uint32_t(1)); }); Value free4_98680 = ({ const Value t240582 = get(q2_98655, NM(488), SITE(152469)); truthy(t240582) ? t240582 : Value((-1.0)); }); Value deep4_98681 = (k_98678 ? ({ const Value t240583[] = {Value(((num(get(p_98656, NM(383), SITE(152470))) - 0.9) / 2.0))}; call(G.clamp20_4581, undefined, t240583, uint32_t(1)); }) : Value(0.0)); double al_98682 = (({ double t240584 = (num(s2_98679) * (k_98678 ? (64.0 - (26.0 * num(deep4_98681))) : 34.0)); (t240584 * G.D7_4585); }) * num(free4_98680)); Value far7_98683 = ({ const Value t240585[] = {Value((-num(element(e_98654, 2.0)))), Value((k_98678 ? (2.9 + (num(get(C6_98657, NM(58), SITE(152471))) * 0.5)) : (6.2 + (num(get(C6_98657, NM(58), SITE(152472))) * 0.25)))), s2_98679}; call(G.mix14_4582, undefined, t240585, uint32_t(3)); }); Value high4_98684 = ({ const Value t240586[] = {element(e_98654, 1.0), Value((k_98678 ? ({ double t240587 = (1.2 + (num(get(C6_98657, NM(197), SITE(152473))) * 0.55)); (t240587 + (1.0 * num(deep4_98681))); }) : 2.5)), s2_98679}; call(G.mix14_4582, undefined, t240586, uint32_t(3)); }); Value tz_98685 = ({ const Value t240588[] = {Value(0.0), Value((k_98678 ? (num(get(C6_98657, NM(58), SITE(152474))) * 0.2) : 0.0)), s2_98679}; call(G.mix14_4582, undefined, t240588, uint32_t(3)); });
(void)({ const double t240590 = ({ double t240589 = (num(tz_98685) - (std::cos(al_98682) * num(far7_98683))); (t240589 - num(element(e_98654, 2.0))); }); set(o_98659, NM(196), Value(t240590), SITE(152475)); t240590; });
(void)({ const double t240592 = ({ double t240591 = (std::sin(al_98682) * num(far7_98683)); (t240591 + (num(get(p_98656, NM(109), SITE(152476))) * (k_98678 ? 0.5 : 1.0))); }); set(o_98659, NM(152), Value(t240592), SITE(152477)); t240592; });
(void)({ const double t240593 = (num(high4_98684) - num(element(e_98654, 1.0))); set(o_98659, NM(878), Value(t240593), SITE(152478)); t240593; });
double df_98686 = (num(tz_98685) - num(({ Value t240594 = element(e_98654, 2.0); add(t240594, get(o_98659, NM(196), SITE(152479))); }))); double dr_98687 = ({ Value t240595 = get(p_98656, NM(109), SITE(152480)); (num(t240595) - num(get(o_98659, NM(152), SITE(152481)))); });
(void)({ const double t240596 = (num(s2_98679) * std::atan2(dr_98687, Jmax(0.5, df_98686))); set(o_98659, NM(632), Value(t240596), SITE(152482)); t240596; });
(void)({ const double t240598 = (({ double t240597 = (-num(s2_98679)); (t240597 * std::atan2((num(high4_98684) - (num(get(C6_98657, NM(197), SITE(152483))) * 0.45)), Jhypot(df_98686, dr_98687))); }) * 0.62); set(o_98659, NM(184), Value(t240598), SITE(152484)); t240598; });
return o_98659;
}
}
Value a2_98661 = get(p_98656, NM(632), SITE(152485)); double ca_98662 = std::cos(num(a2_98661)); double sa_98663 = std::sin(num(a2_98661)); double cp_98664 = std::cos(num(get(p_98656, NM(184), SITE(152486)))); double sp_98665 = std::sin(num(get(p_98656, NM(184), SITE(152487)))); double cr_98666 = std::cos(num(get(p_98656, NM(553), SITE(152488)))); double sr_98667 = std::sin(num(get(p_98656, NM(553), SITE(152489))));
const Value t240599 = listOf(e_98654); Value x_98668 = element(t240599, 0.0); Value y_98669 = element(t240599, 1.0); Value z_98670 = element(t240599, 2.0); double head6_98671 = 0.0; double hp_98672 = 0.0; double hy2_98673 = 0.0;
if (truthy(({ const Value t240600 = crash2_98660; !truthy(t240600) ? t240600 : Value(equal(eye4_98653, TX(13551))); }))) {
{
double T5_98688 = (truthy(get(self, NM(1109), SITE(152492))) ? Jmax(0.09, (num(get(get(self, NM(1109), SITE(152490)), NM(550), SITE(152491))) * 1.15)) : 0.12); double h4_98689 = Jmin(1.0, num(get(self, NM(1330), SITE(152493)))); double w_98690 = (u_98658 - T5_98688);
(void)(head6_98671 = ((u_98658 < T5_98688) ? std::sin((((u_98658 / T5_98688) * M_PI) / 2.0)) : (std::exp(((-w_98690) * 5.5)) * std::cos((w_98690 * 7.5)))));
if (!truthy(get(self, NM(1109), SITE(152494)))) {
(void)(head6_98671 = (head6_98671 * 0.25));
}
(void)(hp_98672 = (((-head6_98671) * 0.3) * h4_98689));
(void)(hy2_98673 = ((({ double t240601 = head6_98671; (t240601 * num(element(get(self, NM(131), SITE(152495)), 2.0))); }) * 0.1) * h4_98689));
(void)(head6_98671 = (head6_98671 * (0.24 * std::sqrt(h4_98689))));
(void)(z_98670 = ({ Value t240602 = z_98670; add(t240602, Value(head6_98671)); }));
(void)(y_98669 = Value(({ Value t240603 = y_98669; (num(t240603) - (std::fabs(head6_98671) * 0.25)); })));
}
}
double X_98674 = ({ double t240604 = (num(x_98668) * cr_98666); (t240604 - (num(y_98669) * sr_98667)); }); double Y_98675 = ({ double t240605 = (num(x_98668) * sr_98667); (t240605 + (num(y_98669) * cr_98666)); }); double F6_98676 = ((num(z_98670) * cp_98664) - (Y_98675 * sp_98665)); double U2_98677 = ((num(z_98670) * sp_98665) + (Y_98675 * cp_98664));
(void)({ const double t240606 = (((F6_98676 * ca_98662) - (X_98674 * sa_98663)) - num(element(e_98654, 2.0))); set(o_98659, NM(196), Value(t240606), SITE(152496)); t240606; });
(void)({ const double t240608 = ({ Value t240607 = add(Value(((F6_98676 * sa_98663) + (X_98674 * ca_98662))), get(p_98656, NM(109), SITE(152497))); (num(t240607) - num(element(e_98654, 0.0))); }); set(o_98659, NM(152), Value(t240608), SITE(152498)); t240608; });
(void)({ const double t240610 = ({ Value t240609 = add(Value(U2_98677), get(p_98656, NM(665), SITE(152499))); (num(t240609) - num(element(e_98654, 1.0))); }); set(o_98659, NM(878), Value(t240610), SITE(152500)); t240610; });
(void)({ const Value t240611 = add(a2_98661, Value(hy2_98673)); set(o_98659, NM(632), t240611, SITE(152501)); t240611; });
(void)({ const Value t240614 = ({ const Value t240612[] = {({ Value t240613 = get(p_98656, NM(184), SITE(152502)); add(t240613, Value(hp_98672)); }), Value((-1.15)), Value(1.15)}; call(G.clamp20_4581, undefined, t240612, uint32_t(3)); }); set(o_98659, NM(184), t240614, SITE(152503)); t240614; });
(void)({ const Value t240616 = ({ const Value t240615[] = {get(p_98656, NM(553), SITE(152504)), Value((-0.5)), Value(0.5)}; call(G.clamp20_4581, undefined, t240615, uint32_t(3)); }); set(o_98659, NM(553), t240616, SITE(152505)); t240616; });
if ((equal(eye4_98653, TX(2439)) && equal(get(self, NM(56), SITE(152506)), TX(2679)))) {
{
(void)({ const Value t240617 = o_98659; const Value t240619 = get(t240617, NM(878), SITE(152507)); const Value t240620 = add(t240619, Value((0.15 * num(get(p_98656, NM(1882), SITE(152508)))))); set(t240617, NM(878), t240620, SITE(152509)); t240620; });
(void)({ const Value t240621 = o_98659; const Value t240623 = get(t240621, NM(184), SITE(152510)); const double t240624 = (num(t240623) - (0.03 * num(get(p_98656, NM(1882), SITE(152511))))); set(t240621, NM(184), Value(t240624), SITE(152512)); t240624; });
}
}
(void)({ const Value t240626 = made(SHAPE(2270), {Value((-hy2_98673)), Value((-hp_98672)), Value(head6_98671), Value((truthy(crash2_98660) ? ((({ double t240625 = (num(element(get(self, NM(131), SITE(152513)), 3.0)) * 1.5); (t240625 * Jmin(1.0, num(get(self, NM(1330), SITE(152514))))); }) * (1.0 - std::exp(((-u_98658) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_98658) * 3.0))))) : 0.0))}); set(o_98659, NM(1477), t240626, SITE(152515)); t240626; });
return o_98659;
}
// ease11 145769
Value w16846(const Call& c) { (void)c;     Value x_99086 = c[0]; 
return Value(({ double t241527 = (num(x_99086) * num(x_99086)); (t241527 * (3.0 - (2.0 * num(x_99086)))); }));
}
// mood 145897
Value w16864(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99135 = c[0]; Value dt_99136 = c[1]; 
double u_99137 = Jmin(1.0, ({ Value t241682 = ({ const Value t241677 = get(t_99135, NM(1798), SITE(153559)); truthy(t241677) ? t241677 : Value(0.0); }); (num(t241682) / num(({ const Value t241681 = ({ Value t241679; t241679 = ({ const Value t241680 = get(self, NM(1459), SITE(153560)); if (t241680.none()) goto L241678; get(t241680, NM(1750), SITE(153561)); }); L241678: t241679; }); truthy(t241681) ? t241681 : Value(402.0); }))); })); double to_99138 = ((less(get(t_99135, NM(1799), SITE(153564)), Value(4.0), 3) || equal(get(t_99135, NM(1799), SITE(153565)), Value(3.0))) ? 0.95 : (equal(get(t_99135, NM(1799), SITE(153563)), Value(2.0)) ? (0.45 + (0.4 * u_99137)) : (equal(get(t_99135, NM(1799), SITE(153562)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t241689 = ({ Value t241688 = ({ const Value t241683 = get(self, NM(1133), SITE(153566)); !t241683.none() ? t241683 : Value(0.16); }); add(t241688, Value(({ double t241687 = (to_99138 - num(({ const Value t241684 = get(self, NM(1133), SITE(153567)); !t241684.none() ? t241684 : Value(0.16); }))); (t241687 * (1.0 - std::exp(({ double t241686 = (-num(dt_99136)); (t241686 * (less(Value(to_99138), ({ const Value t241685 = get(self, NM(1133), SITE(153568)); !t241685.none() ? t241685 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(1133), t241689, SITE(153569)); t241689; });
return get(self, NM(1133), SITE(153570));
}
// function 146012
Value w16872(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_99195 = c.fn->held_()[0]; const Value x_99158 = c.fn->held_()[1]; const Value plain11_99222 = c.fn->held_()[2]; const Value X_99191 = c.fn->held_()[3]; const Value w_99159 = c.fn->held_()[4]; const Value end_99162 = c.fn->held_()[5]; const double k_99189 = num(c.fn->held_()[6]); const double m0_99221 = num(c.fn->held_()[7]); const double eye4_99190 = num(c.fn->held_()[8]); const double thin2_99219 = num(c.fn->held_()[9]); const Value smear_99218 = c.fn->held_()[10]; const Value FIN_99161 = c.fn->held_()[11];  Value y_99227 = c[0]; Value l_99228 = c[1]; 
(void)({ const Value t242279 = (truthy(ve_99195) ? ({ const Value t242278[] = {get(get(ve_99195, NM(1016), SITE(154168)), NM(32), SITE(154169)), Value((truthy(l_99228) ? 0.45 : 0.7))}; call(G.css2_1813, undefined, t242278, uint32_t(2)); }) : (truthy(l_99228) ? TX(376) : TX(5141))); set(x_99158, NM(25), t242279, SITE(154170)); t242279; });
if (!truthy(plain11_99222)) {
(void)({ const Value t242280 = x_99158; ({ const Value t242281[] = {Value(Jmax(0.0, f16870(Value((-G.BACK4_4607)), eye4_99190, k_99189))), y_99227, Value(({ double t242282 = Jmin(num(w_99159), f16870(end_99162, eye4_99190, k_99189)); (t242282 - Jmax(0.0, f16870(Value((-G.BACK4_4607)), eye4_99190, k_99189))); })), Value(1.0)}; invoke(t242280, NM(44), SITE(154171), t242281, uint32_t(4)); }); });
}
if ((((f16870(Value((-7.0)), eye4_99190, k_99189) > 0.0) && !truthy(({ const Value t242289 = ({ Value t242284; t242284 = get(({ const Value t242285 = ve_99195; if (t242285.none()) goto L242283; get(t242285, NM(381), SITE(154172)); }), NM(1912), SITE(154173)); L242283: t242284; }); truthy(t242289) ? t242289 : Value(equal(({ Value t242287; t242287 = get(({ const Value t242288 = ve_99195; if (t242288.none()) goto L242286; get(t242288, NM(381), SITE(154174)); }), NM(1913), SITE(154175)); L242286: t242287; }), Value(0.0))); }))) && !less(({ Value t242291; t242291 = ({ const Value t242293 = ({ const Value t242292 = ve_99195; if (t242292.none()) goto L242290; get(t242292, NM(145), SITE(154176)); }); if (t242293.none()) goto L242290; get(t242293, NM(2958), SITE(154177)); }); L242290: t242291; }), Value(0.15), 1))) {
{
(void)({ const Value t242294 = TX(13912); set(x_99158, NM(25), t242294, SITE(154178)); t242294; });
(void)({ const Value t242295 = x_99158; ({ const Value t242296[] = {Value(f16870(Value((-13.0)), eye4_99190, k_99189)), add(y_99227, Value(1.0)), Value((6.0 * k_99189)), Value(3.0)}; invoke(t242295, NM(44), SITE(154179), t242296, uint32_t(4)); }); });
{ double q2_99229 = 0.0;
for (; (q2_99229 < 4.0); (q2_99229 = (q2_99229 + 1.0))) {
{
(void)({ const Value t242298 = TX(13913); set(x_99158, NM(25), t242298, SITE(154180)); t242298; });
(void)({ const Value t242299 = x_99158; ({ const Value t242300[] = {Value(f16870(Value(((-12.6) + (q2_99229 * 1.5))), eye4_99190, k_99189)), add(y_99227, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_99229) & i32(1.0)))) * k_99189)), Value(1.0)}; invoke(t242299, NM(44), SITE(154181), t242300, uint32_t(4)); }); });
}
} }
}
}
{ double m3_99230 = m0_99221;
for (; ({ double t242302 = m3_99230; (t242302 < ((eye4_99190 + (num(w_99159) / k_99189)) + 5.0)); }); (void)(m3_99230 = (m3_99230 + 5.0))) {
if ((({ double t242303 = m3_99230; (t242303 >= (-G.BACK4_4607)); }) && less(Value(m3_99230), end_99162, 2))) {
{
bool big3_99231 = (Jmod(m3_99230, 20.0) == 0.0);
(void)({ const Value t242305 = (truthy(ve_99195) ? ({ const Value t242304[] = {get(get(ve_99195, NM(1016), SITE(154182)), NM(32), SITE(154183)), Value((big3_99231 ? 0.9 : 0.4))}; call(G.css2_1813, undefined, t242304, uint32_t(2)); }) : (big3_99231 ? TX(2665) : TX(376))); set(x_99158, NM(25), t242305, SITE(154184)); t242305; });
(void)({ const double t242306 = thin2_99219; set(x_99158, NM(45), Value(t242306), SITE(154185)); t242306; });
if (!truthy(plain11_99222)) {
(void)({ const Value t242307 = x_99158; ({ const Value t242308[] = {Value(({ double t242309 = f16870(Value(m3_99230), eye4_99190, k_99189); (t242309 - (num(smear_99218) / 2.0)); })), add(y_99227, Value(1.0)), add(Value(1.0), smear_99218), Value((big3_99231 ? 7.0 : 4.0))}; invoke(t242307, NM(44), SITE(154186), t242308, uint32_t(4)); }); });
}
(void)({ const double t242310 = 1.0; set(x_99158, NM(45), Value(t242310), SITE(154187)); t242310; });
if (truthy(({ const bool t242312 = (((big3_99231 && (Jmod(m3_99230, 100.0) == 0.0)) && (m3_99230 > 0.0)) && ({ double t242311 = m3_99230; (t242311 < (num(FIN_99161) - 4.0)); })); !t242312 ? Value(t242312) : l_99228; }))) {
{
(void)({ const Value t242314 = ({ const Value t242313[] = {Value(11.0)}; call(G.F_31, undefined, t242313, uint32_t(1)); }); set(x_99158, NM(24), t242314, SITE(154188)); t242314; });
if (truthy(ve_99195)) {
(void)({ const Value t242315 = ve_99195; ({ const Value t242316[] = {x_99158, add(Value(m3_99230), TX(1809)), Value((f16870(Value(m3_99230), eye4_99190, k_99189) + 4.0)), Value((num(y_99227) - 4.0)), get(G.C_30, NM(882), SITE(154189))}; invoke(t242315, NM(37), SITE(154190), t242316, uint32_t(5)); }); });
} else {
{
(void)({ const Value t242317 = get(G.C_30, NM(265), SITE(154191)); set(x_99158, NM(25), t242317, SITE(154192)); t242317; });
(void)({ const Value t242318 = x_99158; ({ const Value t242319[] = {add(Value(m3_99230), TX(1809)), Value((f16870(Value(m3_99230), eye4_99190, k_99189) + 4.0)), Value((num(y_99227) - 4.0))}; invoke(t242318, NM(29), SITE(154193), t242319, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// hear 146298
Value w16885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_99335 = c[0]; Value bulb2_99336 = c[1]; 
Value Z6_99337 = (truthy(get(f3_99335, NM(314), SITE(154350))) ? null : get(self, NM(2348), SITE(154349))); Value cab3_99338 = ({ const Value t242492 = get(get(global(NM(5), SITE(154351)), NM(6), SITE(154352)), NM(18), SITE(154353)); ({ const Value t242493[] = {TX(4865)}; invoke(t242492, NM(2393), SITE(154354), t242493, uint32_t(1)); }); }); double y_99339 = (truthy(Z6_99337) ? Jround(num(({ Value t242497 = ({ Value t242494 = get(f3_99335, NM(8), SITE(154355)); add(t242494, element(Z6_99337, 1.0)); }); add(t242497, Value((truthy(cab3_99338) ? (-49.0) : (truthy(({ const Value t242496 = get(f3_99335, NM(2027), SITE(154356)); !truthy(t242496) ? t242496 : ({ const Value t242495 = get(self, NM(1747), SITE(154357)); truthy(t242495) ? t242495 : Value(!truthy(get(f3_99335, NM(499), SITE(154358)))); }); })) ? 104.0 : 46.0)))); }))) : 0.0); double r_99340 = (truthy(Z6_99337) ? Jround((num(({ Value t242498 = get(f3_99335, NM(7), SITE(154359)); add(t242498, element(Z6_99337, 0.0)); })) - 12.0)) : 0.0); Value at15_99341 = add(add(add(Value(y_99339), TX(529)), Value(r_99340)), cab3_99338);
if ((!equal(get(self, NM(3594), SITE(154360)), at15_99341) || !truthy(call(G.speaks_4602, undefined, nullptr, uint32_t(0))))) {
(void)({ const double t242499 = 0.0; set(self, NM(900), Value(t242499), SITE(154361)); t242499; });
}
(void)({ const Value t242500 = at15_99341; set(self, NM(3594), t242500, SITE(154362)); t242500; });
double low9_99342 = 0.0;
if (truthy(({ const Value t242502 = ({ const Value t242501 = Z6_99337; !truthy(t242501) ? t242501 : bulb2_99336; }); !truthy(t242502) ? t242502 : call(G.speaks_4602, undefined, nullptr, uint32_t(0)); }))) {
{
double H6_99346 = 50.0; Value t_99347 = ({ const Value t242503 = get(self, NM(900), SITE(154363)); truthy(t242503) ? t242503 : Value(y_99339); }); Value end_99348 = (truthy(cab3_99338) ? ({ const Value t242504 = get(self, NM(1500), SITE(154364)); ({ const Value t242505[] = {Value(0.0), Value(r_99340)}; invoke(t242504, NM(2336), SITE(154365), t242505, uint32_t(2)); }); }) : (truthy(get(f3_99335, NM(499), SITE(154368))) ? ({ Value t242506 = get(f3_99335, NM(8), SITE(154366)); add(t242506, get(f3_99335, NM(499), SITE(154367))); }) : Value(1000000000.0)));
if ((less(t_99347, add(({ Value t242507 = get(f3_99335, NM(8), SITE(154369)); add(t242507, element(bulb2_99336, 1.0)); }), Value(3.0)), 0) && ({ Value t242509 = add(t_99347, Value(H6_99346)); less(t242509, Value((num(({ Value t242508 = get(f3_99335, NM(8), SITE(154370)); add(t242508, element(bulb2_99336, 0.0)); })) - 3.0)), 1); }))) {
(void)(low9_99342 = ({ double t242513 = Jround(num(add(({ Value t242510 = get(f3_99335, NM(8), SITE(154371)); add(t242510, element(bulb2_99336, 1.0)); }), Value(6.0)))); Jmax(t242513, (truthy(cab3_99338) ? Jround(num(({ Value t242512 = ({ Value t242511 = get(f3_99335, NM(8), SITE(154372)); add(t242511, element(Z6_99337, 1.0)); }); add(t242512, Value((truthy(get(f3_99335, NM(2027), SITE(154373))) ? 104.0 : 46.0))); }))) : 0.0)); }));
}
if (truthy(({ const double t242515 = low9_99342; !truthy(t242515) ? Value(t242515) : Value(({ double t242514 = (low9_99342 + H6_99346); (t242514 > (num(end_99348) - 4.0)); })); }))) {
(void)(low9_99342 = 0.0);
}
}
}
if (truthy(low9_99342)) {
(void)({ const double t242516 = low9_99342; set(self, NM(900), Value(t242516), SITE(154374)); t242516; });
}
Value now4_99343 = ({ Value t242518 = add(at15_99341, TX(529)); add(t242518, ({ const Value t242517 = get(self, NM(900), SITE(154375)); truthy(t242517) ? t242517 : Value(0.0); })); });
if (equal(get(self, NM(3595), SITE(154376)), now4_99343)) {
return undefined;
}
(void)({ const Value t242519 = now4_99343; set(self, NM(3595), t242519, SITE(154377)); t242519; });
Value s2_99344 = get(({ const Value t242520 = global(NM(5), SITE(154378)); ({ const Value t242521[] = {TX(13898)}; invoke(t242520, NM(2417), SITE(154379), t242521, uint32_t(1)); }); }), NM(22), SITE(154380)); Value whole3_99345 = ({ const Value t242522 = cab3_99338; !truthy(t242522) ? t242522 : Value(!truthy(get(self, NM(900), SITE(154381)))); });
(void)({ const Value t242524 = (truthy(Z6_99337) ? add(({ const Value t242523 = get(self, NM(900), SITE(154382)); truthy(t242523) ? t242523 : Value(y_99339); }), TX(8)) : TX(2)); set(s2_99344, NM(13), t242524, SITE(154383)); t242524; });
(void)({ const Value t242526 = (truthy(({ const Value t242525 = Z6_99337; !truthy(t242525) ? t242525 : Value(!truthy(whole3_99345)); })) ? add(Value(Jround(((r_99340 + 12.0) / 2.0))), TX(8)) : TX(2)); set(s2_99344, NM(12), t242526, SITE(154384)); t242526; });
(void)({ const Value t242527 = (truthy(Z6_99337) ? (truthy(whole3_99345) ? TX(13927) : add(Value((r_99340 - 12.0)), TX(8))) : TX(2)); set(s2_99344, NM(3596), t242527, SITE(154385)); t242527; });
(void)({ const Value t242529 = (truthy(({ const Value t242528 = Z6_99337; !truthy(t242528) ? t242528 : whole3_99345; })) ? TX(13928) : TX(2)); set(s2_99344, NM(3597), t242529, SITE(154386)); t242529; });
return undefined;
}
// clean2 146599
Value w16933(const Call& c) { Globals& G = *now_; (void)c;     Value v_99422 = c[0]; 
return ({ const Value t242746 = ({ const Value t242744 = ({ const Value t242743 = ({ const Value t242741 = ({ const Value t242739 = Value(toStr(({ const Value t242738 = v_99422; !t242738.none() ? t242738 : TX(2); }))); ({ const Value t242740[] = {regex(TX(13945), "g"), TX(220)}; invoke(t242739, NM(1561), SITE(154565), t242740, uint32_t(2)); }); }); ({ const Value t242742[] = {regex(TX(1442), "g"), TX(220)}; invoke(t242741, NM(1561), SITE(154566), t242742, uint32_t(2)); }); }); invoke(t242743, NM(1086), SITE(154567), nullptr, uint32_t(0)); }); ({ const Value t242745[] = {Value(0.0), Value(G.LONG8_4641)}; invoke(t242744, NM(226), SITE(154568), t242745, uint32_t(2)); }); }); invoke(t242746, NM(1086), SITE(154569), nullptr, uint32_t(0)); });
}
// function 146840
Value w16966(const Call& c) { (void)c;   const Value open11_99491 = c.fn->held_()[0];  Value __99512 = c[0]; Value g_99513 = c[1]; 
return ({ Value t243041 = add(TX(1410), g_99513); f16962(t243041, add(TX(14048), add(g_99513, Value(1.0))), 0.7, Value(1.4), 0.01, TX(2), open11_99491); });
}
// function 147904
Value w17055(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_99769 = c.fn->held_()[0];  Value t_99771 = c[0]; 
return Value(less(Value((num(get(self, NM(147), SITE(155982))) - num(t_99771))), s2_99769, 0));
}
// function 148358
Value w17179(const Call& c) { (void)c;     Value e_100022 = c[0]; 
return Value((({ double t245371 = ({ Value t245368 = ({ const Value t245364 = e_100022; ({ const Value t245365[] = {TX(222)}; invoke(t245364, NM(53), SITE(156910), t245365, uint32_t(1)); }); }); (num(t245368) * num(({ const Value t245366 = e_100022; ({ const Value t245367[] = {Value((-1.0)), Value(4.0)}; invoke(t245366, NM(394), SITE(156911), t245367, uint32_t(2)); }); }))); }); (t245371 * num(({ const Value t245369 = e_100022; ({ const Value t245370[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t245369, NM(411), SITE(156912), t245370, uint32_t(3)); }); }))); }) * 0.7));
}
// function 148600
Value w17354(const Call& c) { (void)c;     Value e_100205 = c[0]; 
return Value((({ Value t246447 = ({ const Value t246443 = e_100205; ({ const Value t246444[] = {TX(177)}; invoke(t246443, NM(53), SITE(157406), t246444, uint32_t(1)); }); }); (num(t246447) * num(({ const Value t246445 = e_100205; ({ const Value t246446[] = {Value((-5.0)), Value(0.0)}; invoke(t246445, NM(394), SITE(157407), t246446, uint32_t(2)); }); }))); }) * 1.3));
}
// function 149121
Value w17536(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_100536 = c[0]; Value b_100537 = c[1]; 
return Value(({ double t248135 = ({ double t248132 = ({ Value t248131 = get(a2_100536, NM(77), SITE(158638)); (num(t248131) - num(get(self, NM(1798), SITE(158639)))); }); Jhypot(t248132, num(get(a2_100536, NM(133), SITE(158640)))); }); (t248135 - ({ double t248134 = ({ Value t248133 = get(b_100537, NM(77), SITE(158641)); (num(t248133) - num(get(self, NM(1798), SITE(158642)))); }); Jhypot(t248134, num(get(b_100537, NM(133), SITE(158643)))); })); }));
}
// function 149707
Value w17597(const Call& c) { (void)c;     Value p_100790 = c[0]; 
return Value((!equal(get(p_100790, NM(2148), SITE(159542)), TX(227)) || equal(get(p_100790, NM(158), SITE(159543)), TX(14218))));
}
// of3 150878
Value f17730(Value n3_101311, Value all6_101309) { 
return ({ const Value t250832 = all6_101309; ({ const Value t250833[] = {Value(function(w17731, "", 1, {n3_101311}, 2))}; invoke(t250832, NM(52), SITE(161200), t250833, uint32_t(1)); }); });
}
// function 151124
Value w17812(const Call& c) { (void)c;     Value x_101518 = c[0]; 
return (equal(Value(kindOf(x_101518)), TX(1805)) ? x_101518 : ({ Obj* t251363 = object(2); copyInto(t251363, x_101518); t251363->put(NM(2378), Value(0.63)); Value{t251363}; }));
}
// cup4 151563
Value f17846(double a2_101690, Value c2_101691, Value box10_101656, Box* q2_101660, Value k_101648, double y_101685, Value x_101645) { Globals& G = *now_; 
return ({ Value t252082 = ({ Value t252081 = q2_101660->v; add(t252081, Value((a2_101690 * num(k_101648)))); }); double t252083 = (y_101685 - (0.095 * num(k_101648))); double t252084 = (0.08 * num(k_101648)); double t252085 = (0.095 * num(k_101648)); f17844(t252082, Value(t252083), Value(t252084), Value(t252085), c2_101691, G.INK8_4768, Value(0.6), Value(0.6), x_101645); });
}
// function 152723
Value w17940(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_102203 = c.fn->held_()[0]; const double li_102250 = num(c.fn->held_()[1]); const double hz_102249 = num(c.fn->held_()[2]);  Value q2_102257 = c[0]; 
return ({ const Value t253698[] = {({ const Value t253699[] = {({ const Value t253700 = L3_102203; ({ const Value t253701[] = {q2_102257}; invoke(t253700, NM(282), SITE(163591), t253701, uint32_t(1)); }); }), q2_102257, Value((0.3 * li_102250))}; call(G.mixc2_1814, undefined, t253699, uint32_t(3)); }), get(L3_102203, NM(289), SITE(163592)), Value(hz_102249)}; call(G.mixc2_1814, undefined, t253698, uint32_t(3)); });
}
// function 152725
Value w17942(const Call& c) { (void)c;     Value p_102262 = c[0]; Value q2_102263 = c[1]; 
return Value(({ Value t253705 = element(q2_102263, 0.0); (num(t253705) - num(element(p_102262, 0.0))); }));
}
// r 153153
Value f18001(Value a2_102633, Value b_102634, double y02_102635, double y12_102636, Value q2_102637, Value ink_102629, Value c2_102631, Value x_102626, Value m3_102628, Value y_102627) { 
(void)({ const Value t254376 = ({ const Value t254375[] = {q2_102637}; call(ink_102629, undefined, t254375, uint32_t(1)); }); set(c2_102631, NM(25), t254376, SITE(164142)); t254376; });
(void)({ const Value t254377 = c2_102631; ({ const Value t254378[] = {add(x_102626, Value((num(a2_102633) * num(m3_102628)))), Value((num(y_102627) - (y12_102636 * num(m3_102628)))), Value(((num(b_102634) - num(a2_102633)) * num(m3_102628))), Value(((y12_102636 - y02_102635) * num(m3_102628)))}; invoke(t254377, NM(44), SITE(164143), t254378, uint32_t(4)); }); });
return undefined;
}
// walk 154181
Value w18094(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_102991 = c[0]; 
if (truthy(({ const bool t255579 = !truthy(get(self, NM(2428), SITE(165475))); t255579 ? Value(t255579) : get(self, NM(951), SITE(165476)); }))) {
return Value(false);
}
return ({ const Value t255580 = get(self, NM(896), SITE(165477)); ({ const Value t255581[] = {kind3_102991}; invoke(t255580, NM(2620), SITE(165478), t255581, uint32_t(1)); }); });
}
// wide_ 154754
Value f18155(Value q3_103320, Value x_103162) { 
return ({ double t256806 = (truthy(element(q3_103320, 4.0)) ? 15.0 : 0.0); add(Value(t256806), get(({ const Value t256804 = x_103162; ({ const Value t256805[] = {element(q3_103320, 1.0)}; invoke(t256804, NM(26), SITE(166996), t256805, uint32_t(1)); }); }), NM(27), SITE(166997))); });
}
// function 156253
Value w18304(const Call& c) { (void)c;     Value n3_103902 = c[0]; Value x_103903 = c[1]; 
return add(n3_103902, get(x_103903, NM(496), SITE(168274)));
}
// then 157125
Value w18426(const Call& c) { (void)c;     Value x_104014 = c[0]; Value k_104015 = c[1]; 
return (equal(k_104015, TX(13838)) ? listed({listed({TX(2497), TX(15027), TX(202)})}) : listed({listed({TX(2497), TX(15028), TX(15029)})}));
}
// lines 157321
Value w18488(const Call& c) { (void)c;     Value x_104071 = c[0]; 
return listed({listed({TX(2497), TX(15232), TX(15233)}), listed({TX(2497), TX(15234), TX(15235)}), listed({TX(2), TX(15236)}), listed({TX(2), TX(15237)}), listed({TX(14583), TX(15238), TX(15239)}), listed({TX(15240), TX(15241), TX(15239)}), listed({TX(3366), TX(15242), TX(15243)}), listed({TX(1446), TX(15244)}), listed({TX(2), TX(15245)}), listed({TX(14752), TX(15246), TX(15247)}), listed({TX(14748), TX(15248), TX(4125)}), listed({TX(1446), TX(15249), TX(3020)}), listed({TX(2), TX(15250), TX(15251)}), listed({TX(1446), TX(15252)}), listed({TX(2498), TX(15253), TX(15254)}), listed({TX(2499), TX(15255), TX(3019)}), listed({TX(2499), TX(15256), TX(3019)}), listed({TX(2), TX(15257)}), listed({TX(1446), TX(15249), TX(15258)}), listed({TX(14583), TX(15259), TX(15260)})});
}
// ask 157512
Value w18534(const Call& c) { (void)c;     Value x_104128 = c[0]; 
Value e_104129 = get(get(get(x_104128, NM(77), SITE(168570)), NM(2039), SITE(168571)), NM(75), SITE(168572));
return ((equal(e_104129, TX(3009)) || equal(e_104129, TX(3010))) ? listed({TX(2), listed({listed({TX(3002), TX(15455), TX(15456)}), listed({TX(2528), TX(14851), TX(15457)})})}) : listed({TX(15458), listed({listed({TX(8661), TX(2833), TX(15459)}), listed({TX(4767), TX(15460), TX(15461)})})}));
}
// wet5 158627
Value w18737(const Call& c) { Globals& G = *now_; (void)c;     Value q2_104458 = c[0]; 
return ({ const bool t258997 = equal(get(q2_104458, NM(158), SITE(168970)), TX(1279)); t258997 ? Value(t258997) : ({ const Value t258995 = G.OPEN5_5079; ({ const Value t258996[] = {get(q2_104458, NM(135), SITE(168971))}; invoke(t258995, NM(292), SITE(168972), t258996, uint32_t(1)); }); }); });
}
// function 158817
Value w18825(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104543 = c.fn->held_()[0];  Value c2_104544 = c[0]; 
return ({ const Value t259131 = ({ const Value t259130 = ({ const Value t259128[] = {s2_104543, c2_104544}; call(G.fit_5096, undefined, t259128, uint32_t(2)); }); !truthy(t259130) ? t259130 : Value(equal(get(({ Value t259129 = G.CARS4_4928; element(t259129, get(c2_104544, NM(135), SITE(169095))); }), NM(56), SITE(169096)), TX(2570))); }); !truthy(t259131) ? t259131 : Value(less(get(get(c2_104544, NM(1742), SITE(169097)), NM(12), SITE(169098)), Value(20.0), 1)); });
}
// function 158819
Value w18837(const Call& c) { (void)c;     Value x_104551 = c[0]; 
return Value(!truthy(get(x_104551, NM(1932), SITE(169115))));
}
// buyback 159690
Value w18944(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104841 = c[0]; 
Value e_104842 = get(s2_104841, NM(2090), SITE(170001));
(void)({ const Value t260330[] = {({ const bool t260334 = equal(({ Value t260332; t260332 = ({ const Value t260333 = e_104842; if (t260333.none()) goto L260331; get(t260333, NM(1799), SITE(170002)); }); L260331: t260332; }), TX(3386)); !t260334 ? Value(t260334) : get(e_104842, NM(2189), SITE(170003)); }), TX(15830)}; call(G.need2_5104, undefined, t260330, uint32_t(2)); });
(void)({ const Value t260335[] = {s2_104841, get(e_104842, NM(2147), SITE(170004))}; call(G.cash_5107, undefined, t260335, uint32_t(2)); });
(void)f5261(s2_104841, Value((-num(get(e_104842, NM(2147), SITE(170005))))), TX(3361));
(void)({ const bool t260336 = false; set(e_104842, NM(2189), Value(t260336), SITE(170006)); t260336; });
(void)({ const Value t260338 = ({ const Value t260337[] = {s2_104841, get(e_104842, NM(2155), SITE(170007))}; call(G.nameOf_5037, undefined, t260337, uint32_t(2)); }); set(e_104842, NM(2175), t260338, SITE(170008)); t260338; });
(void)({ const Value t260339 = get(e_104842, NM(1759), SITE(170009)); set(e_104842, NM(3968), t260339, SITE(170010)); t260339; });
(void)({ const Value t260341 = add(({ const Value t260340 = get(e_104842, NM(2139), SITE(170011)); truthy(t260340) ? t260340 : Value(0.0); }), Value(1.0)); set(e_104842, NM(2139), t260341, SITE(170012)); t260341; });
(void)({ const Value t260342 = get(e_104842, NM(2094), SITE(170013)); ({ const Value t260343[] = {TX(15831)}; invoke(t260342, NM(2), SITE(170014), t260343, uint32_t(1)); }); });
(void)({ const bool t260344 = true; set(e_104842, NM(2164), Value(t260344), SITE(170015)); t260344; });
(void)({ const Value t260345 = TX(3377); set(e_104842, NM(1799), t260345, SITE(170016)); t260345; });
(void)f5383(s2_104841);
return undefined;
}
// guestFor 159861
Value w18982(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104908 = c[0]; 
Value l_104909 = ({ Arr* t260461 = array(4); t260461->push(Value(23.0)); t260461->push(Value(5.0)); t260461->push(Value(8.0)); spread(t260461, ({ const Value t260465 = ({ Arr* t260462 = array(2); spread(t260462, ({ const Value t260463 = G.GROUPC_5132; ({ const Value t260464[] = {Value(1.0)}; invoke(t260463, NM(226), SITE(170119), t260464, uint32_t(1)); }); })); t260462->push(Value(44.0)); Value{t260462}; }); ({ const Value t260466[] = {Value(function(w18983, "", 1, {}, 2))}; invoke(t260465, NM(52), SITE(170120), t260466, uint32_t(1)); }); })); Value{t260461}; });
return ({ const Value t260470 = element(l_104909, double(i32(({ Value t260469 = ({ Value t260468 = ({ Value t260467 = get(s2_104908, NM(131), SITE(170121)); add(t260467, Value((num(get(s2_104908, NM(411), SITE(170122))) * 2.0))); }); add(t260468, Value((less(get(s2_104908, NM(1957), SITE(170123)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t260469), num(lengthOf(l_104909, SITE(170124)))); })) | i32(0.0))); !t260470.none() ? t260470 : Value(23.0); });
}
// function 161057
Value w19147(const Call& c) { (void)c;   const Value id_105243 = c.fn->held_()[0];  Value x_105248 = c[0]; 
return Value(({ Value t261890 = get(x_105248, NM(49), SITE(171579)); equal(t261890, Value(num(id_105243))); }));
}
// wear 161353
Value w19222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_105409 = get(get(get(get(self, NM(3587), SITE(172197)), NM(631), SITE(172198)), NM(1826), SITE(172199)), NM(957), SITE(172200));
return listed({get(c2_105409, NM(1893), SITE(172201)), get(c2_105409, NM(1900), SITE(172202)), get(c2_105409, NM(1742), SITE(172203)), get(c2_105409, NM(1977), SITE(172204))});
}
// function 162552
Value w19346(const Call& c) { (void)c;     Value c2_105732 = c[0]; 
return ({ const Value t263262 = c2_105732; ({ const Value t263263[] = {TX(3948), Value(function(w19347, "", 1, {c2_105732}, 2))}; invoke(t263262, NM(2264), SITE(173130), t263263, uint32_t(2)); }); });
}
// kettle 162715
Value w19397(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_5285;
}
// function 162742
Value w19416(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105822 = c[0]; 
(void)({ const Value t263401 = p2_105822; ({ const Value t263402[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t263401, NM(330), SITE(173274), t263402, uint32_t(3)); }); });
(void)({ const Value t263403[] = {p2_105822}; call(G.creeper_1697, undefined, t263403, uint32_t(1)); });
return undefined;
}
// soles 162777
Value w19420(const Call& c) { (void)c;     Value x_105831 = c[0]; Value t_105832 = c[1]; Value t263408 = c[2]; if (t263408.undef()) t263408 = Value(0.0); Value pull2_105833 = t263408; 
return Value(function(w19421, "", 1, {x_105831, pull2_105833}, 2));
}
// face4 163064
Value w19446(const Call& c) { Globals& G = *now_; (void)c;     Value p_105909 = c[0]; Value t_105910 = c[1]; Value f3_105911 = c[2]; Value d_105912 = c[3]; Value up6_105913 = c[4]; Value ear_105914 = c[5]; 
(void)({ const Value t263676 = p_105909; ({ const Value t263677[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_105914)}), listed({Value((-0.015)), Value(0.06)})}), f3_105911}; invoke(t263676, NM(236), SITE(173412), t263677, uint32_t(2)); }); });
(void)({ const Value t263678 = p_105909; ({ const Value t263679[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_105911}; invoke(t263678, NM(236), SITE(173413), t263679, uint32_t(2)); }); });
(void)({ const Value t263680 = p_105909; ({ const Value t263681[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_105911}; invoke(t263680, NM(231), SITE(173414), t263681, uint32_t(5)); }); });
(void)({ const Value t263682 = p_105909; ({ const Value t263683[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(16495), Value(0.0)}; invoke(t263682, NM(231), SITE(173415), t263683, uint32_t(6)); }); });
(void)({ const Value t263684 = p_105909; ({ const Value t263685[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(16501), Value(0.0)}; invoke(t263684, NM(236), SITE(173416), t263685, uint32_t(3)); }); });
for (Walk t263686(listed({Value((-0.03)), Value(0.03)})); t263686.next();) { Value a2_105915 = t263686.now();
if (truthy(({ const Value t263687 = up6_105913; !truthy(t263687) ? t263687 : Value((Jmod(num(t_105910), 4.7) > 0.14)); }))) { (void)({ const Value t263688 = p_105909; ({ const Value t263689[] = {a2_105915, Value(0.018), Value(0.011), Value(0.012), TX(16502), G.INK11_5262, Value(0.004)}; invoke(t263688, NM(231), SITE(173417), t263689, uint32_t(7)); }); });
 } else { (void)({ const Value t263690 = p_105909; ({ const Value t263691[] = {listed({listed({Value((num(a2_105915) - 0.012)), Value(0.017)}), listed({a2_105915, Value(0.013)}), listed({add(a2_105915, Value(0.012)), Value(0.017)})}), d_105912, Value(0.006)}; invoke(t263690, NM(198), SITE(173418), t263691, uint32_t(3)); }); });
 }
}
(void)({ const Value t263692 = p_105909; ({ const Value t263693[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_105912, Value(0.008)}; invoke(t263692, NM(198), SITE(173419), t263693, uint32_t(3)); }); });
return undefined;
}
// weeks 163598
Value w19505(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106091 = c[0]; Value s2_106092 = c[1]; Value L3_106093 = c[2]; 
return made(SHAPE(2632), {Value((1.0 + Jmod(num(s2_106092), 5.0))), Value(Jmod(num(s2_106092), num(lengthOf(G.SAID_5292, SITE(173730))))), Value(Jmod(((num(s2_106092) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_106092), 20.0))), Value((1.0 + Jmod(num(s2_106092), 14.0))), ({ Value t264100 = listed({TX(2), TX(16553), TX(4351), TX(16554), TX(16555), TX(2)}); element(t264100, Jmod(num(s2_106092), 6.0)); })});
}
// function 163813
Value w19541(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106182 = c[0]; 
const Value t264317 = c2_106182; needObject(t264317); Value P15_106183 = get(t264317, NM(663), SITE(173897)); double x_106184 = (num(get(get(get(P15_106183, NM(53), SITE(173898)), NM(4014), SITE(173899)), NM(7), SITE(173900))) - 0.16); Value w_106185 = ({ const Value t264318[] = {TX(2930), get(P15_106183, NM(465), SITE(173901)), made(SHAPE(929), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5242, t264318, uint32_t(3)); });
(void)({ const Value t264321 = ({ const Value t264319 = w_106185; ({ const Value t264320[] = {Value(x_106184), Value(1.0)}; invoke(t264319, NM(945), SITE(173902), t264320, uint32_t(2)); }); }); ({ const Value t264322[] = {Value(1.0)}; invoke(t264321, NM(674), SITE(173903), t264322, uint32_t(1)); }); });
Value t0_106186 = get(w_106185, NM(147), SITE(173904));
(void)({ const Value t264329 = ({ const Value t264327 = ({ const Value t264325 = ({ const Value t264323 = w_106185; ({ const Value t264324[] = {TX(4125), Value(3.2), made(SHAPE(921), {made(SHAPE(1423), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t264323, NM(949), SITE(173905), t264324, uint32_t(3)); }); }); ({ const Value t264326[] = {TX(807), Value(1.6)}; invoke(t264325, NM(949), SITE(173906), t264326, uint32_t(2)); }); }); ({ const Value t264328[] = {get(P15_106183, NM(465), SITE(173907)), Value(1.0)}; invoke(t264327, NM(945), SITE(173908), t264328, uint32_t(2)); }); }); invoke(t264329, NM(75), SITE(173909), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_106185, NM(147), SITE(173910)), listed({listed({add(t0_106186, Value(2.4)), TX(2930), TX(16570)})}), Value(array()), Value(function(w19542, "at", 1, {t0_106186, w_106185, P15_106183}, 2))});
}
// function 163835
Value w19549(const Call& c) { (void)c;   const double x_106196 = num(c.fn->held_()[0]);  Value p_106200 = c[0]; 
return ({ const Value t264368 = p_106200; ({ const Value t264369[] = {listed({listed({Value((x_106196 + 0.18)), Value(1.86)}), listed({Value((x_106196 + 0.34)), Value(3.35)})}), TX(4088), Value(0.026)}; invoke(t264368, NM(270), SITE(173937), t264369, uint32_t(3)); }); });
}
// function 163851
Value w19553(const Call& c) { (void)c;   const Value m3_106212 = c.fn->held_()[0]; const Value t_106211 = c.fn->held_()[1]; const Value t0_106205 = c.fn->held_()[2]; const Value t1_106208 = c.fn->held_()[3];  Value p_106213 = c[0]; 
return ({ const Value t264403 = p_106213; ({ const Value t264404[] = {add(get(m3_106212, NM(7), SITE(173964)), Value(0.14)), add(({ Value t264405 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t264405, (less(t_106211, add(t0_106205, Value(1.6)), 0) ? 0.0 : (less(t_106211, Value((num(t1_106208) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w19554, "", 1, {}, 2))}; invoke(t264403, NM(447), SITE(173965), t264404, uint32_t(3)); }); });
}
// HALF 163920
Value w19581(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF7_5360);
}
// S18 164483
Value w19659(const Call& c) { Globals& G = *now_; (void)c;     Value t_106369 = c[0]; Value a2_106370 = c[1]; Value b_106371 = c[2]; 
return ({ const Value t264823[] = {Value(({ double t264824 = (num(t_106369) - num(a2_106370)); (t264824 / (num(b_106371) - num(a2_106370))); }))}; call(G.ease16_5350, undefined, t264823, uint32_t(1)); });
}
// function 165317
Value w19751(const Call& c) { (void)c;   const Value a2_106596 = c.fn->held_()[0]; const Value t_106593 = c.fn->held_()[1]; const Value run9_106595 = c.fn->held_()[2]; const Value t1_106592 = c.fn->held_()[3];  Value p_106597 = c[0]; 
return ({ const Value t265530 = p_106597; ({ const Value t265531[] = {a2_106596, Value(0.0), Value(function(w19752, "", 1, {t_106593, run9_106595}, 2)), Value(0.0), Value((less(t_106593, t1_106592, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t265530, NM(447), SITE(174823), t265531, uint32_t(6)); }); });
}
// on6 165455
Value w19800(const Call& c) { (void)c;     Value t_106701 = c[0]; Value a2_106702 = c[1]; Value b_106703 = c[2]; 
return Value((less(t_106701, a2_106702, 3) && less(t_106701, b_106703, 0)));
}
// function 165456
Value w19802(const Call& c) { (void)c;   Box* s2_106704 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_106704->v = Value(Jmod((num(s2_106704->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 167449
Value w19961(const Call& c) { (void)c;     Value l_107159 = c[0]; 
return listed({element(l_107159, 0.0), l_107159});
}
// at 167557
Value w19992(const Call& c) { (void)c;   const Value w_107227 = c.fn->held_()[0];  Value t_107228 = c[0]; 
return made(SHAPE(2640), {({ const Value t267026 = w_107227; ({ const Value t267027[] = {t_107228}; invoke(t267026, NM(53), SITE(175748), t267027, uint32_t(1)); }); })});
}
// fire4 168729
Value w20192(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_107769 = c[0]; Value a2_107770 = c[1]; Value b_107771 = c[2]; 
for (Walk t268774(get(o_107769, NM(261), SITE(177339))); t268774.next();) { Value l_107772 = t268774.now();
if ((less(element(l_107772, 0.0), a2_107770, 1) && less(element(l_107772, 0.0), b_107771, 2))) {
(void)({ const Value t268775 = self; ({ const Value t268776[] = {element(l_107772, 1.0), element(l_107772, 2.0)}; invoke(t268775, NM(48), SITE(177340), t268776, uint32_t(2)); }); });
}
}
return undefined;
}
// function 168841
Value w20213(const Call& c) { (void)c;   const Value V4_107802 = c.fn->held_()[0];  Value q2_107810 = c[0]; 
return Value(((less(({ Value t268934 = get(q2_107810, NM(7), SITE(177498)); add(t268934, get(q2_107810, NM(4), SITE(177499))); }), Value(0.0), 1) && ({ Value t268935 = get(q2_107810, NM(7), SITE(177500)); less(t268935, get(V4_107802, NM(4), SITE(177501)), 0); })) && less(({ Value t268936 = get(q2_107810, NM(8), SITE(177502)); add(t268936, get(q2_107810, NM(197), SITE(177503))); }), Value(0.0), 1)));
}
// layout 168900
Value w20225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_107835 = c[0]; Value h4_107836 = c[1]; 
if (truthy(({ const Value t269030 = ({ const Value t269029 = get(self, NM(463), SITE(177583)); !truthy(t269029) ? t269029 : Value(equal(get(self, NM(857), SITE(177584)), w_107835)); }); !truthy(t269030) ? t269030 : Value(equal(get(self, NM(4053), SITE(177585)), h4_107836)); }))) {
return undefined;
}
(void)({ const Value t269031 = w_107835; set(self, NM(857), t269031, SITE(177586)); t269031; });
(void)({ const Value t269032 = h4_107836; set(self, NM(4053), t269032, SITE(177587)); t269032; });
(void)({ const Value t269033 = Value(object()); set(self, NM(3906), t269033, SITE(177588)); t269033; });
(void)({ const Value t269034 = global(NM(50), SITE(177589)); ({ const Value t269035[] = {get(self, NM(1366), SITE(177590)), made(SHAPE(560), {w_107835, h4_107836})}; invoke(t269034, NM(443), SITE(177591), t269035, uint32_t(2)); }); });
if (equal(get(get(self, NM(1366), SITE(177592)), NM(133), SITE(177593)), Value(1.0))) {
(void)({ const Value t269036 = global(NM(50), SITE(177594)); ({ const Value t269037[] = {get(self, NM(1366), SITE(177595)), made(SHAPE(88), {Value((num(w_107835) / 2.0)), Value((num(h4_107836) / 2.0))})}; invoke(t269036, NM(443), SITE(177596), t269037, uint32_t(2)); }); });
}
Value i_107837 = get(get(self, NM(581), SITE(177597)), NM(135), SITE(177598)); Value A3_107838 = element(G.ART_1497, i_107837);
if (equal(get(self, NM(435), SITE(177599)), TX(2931))) {
{
(void)({ const Value t269038 = get(self, NM(1608), SITE(177600)); ({ const Value t269039[] = {i_107837, ({ const Value t269040 = get(get(self, NM(581), SITE(177601)), NM(3478), SITE(177602)); truthy(t269040) ? t269040 : Value(object()); }), w_107835, h4_107836}; invoke(t269038, NM(466), SITE(177603), t269039, uint32_t(4)); }); });
(void)({ const Value t269041 = get(self, NM(1608), SITE(177604)); ({ const Value t269042[] = {({ const Value t269044 = self; Value t269043 = get(t269044, NM(365), SITE(177605)); if (!truthy(t269043)) { t269043 = ({ const Value t269047 = ({ const Value t269045 = global(NM(5), SITE(177607)); ({ const Value t269046[] = {TX(18)}; invoke(t269045, NM(39), SITE(177608), t269046, uint32_t(1)); }); }); ({ const Value t269048[] = {TX(19)}; invoke(t269047, NM(41), SITE(177609), t269048, uint32_t(1)); }); }); set(t269044, NM(365), t269043, SITE(177606)); } t269043; }), w_107835, h4_107836}; invoke(t269041, NM(435), SITE(177610), t269042, uint32_t(3)); }); });
Value v_107849 = get(get(self, NM(1608), SITE(177611)), NM(182), SITE(177612));
(void)({ const Value t269049 = made(SHAPE(2723), {get(v_107849, NM(108), SITE(177613)), get(v_107849, NM(8), SITE(177614)), get(v_107849, NM(158), SITE(177615)), w_107835, h4_107836, get(get(self, NM(1608), SITE(177616)), NM(113), SITE(177617)), get(get(self, NM(1608), SITE(177618)), NM(562), SITE(177619)), get(get(self, NM(1608), SITE(177620)), NM(1088), SITE(177621))}); set(self, NM(549), t269049, SITE(177622)); t269049; });
(void)({ const Value t269051 = ({ Value t269050 = get(self, NM(549), SITE(177623)); f5583(i_107837, t269050, get(self, NM(1608), SITE(177624))); }); set(self, NM(463), t269051, SITE(177625)); t269051; });
(void)({ Value t269053 = get(self, NM(463), SITE(177627)); ({ const Value t269052 = add(get(A3_107838, NM(561), SITE(177626)), Value(0.4)); set(t269053, NM(4031), t269052, SITE(177628)); t269052; }); });
(void)({ Value t269055 = get(self, NM(549), SITE(177630)); ({ const double t269054 = (num(get(v_107849, NM(158), SITE(177629))) * 0.1); set(t269055, NM(468), Value(t269054), SITE(177631)); t269054; }); });
return undefined;
}
}
Value R4_107839 = ({ const Value t269057 = ({ Value t269056 = G.PLACE5_5442; element(t269056, get(self, NM(435), SITE(177632))); }); truthy(t269057) ? t269057 : G.shoprudy_exports_5195; }); Value D10_107840 = ({ const Value t269058 = get(R4_107839, NM(4054), SITE(177633)); truthy(t269058) ? t269058 : listed({Value(1.72), Value(2.36), Value(G.TOP9_5529)}); }); double c2_107841 = (num(({ Value t269059 = get(A3_107838, NM(563), SITE(177634)); add(t269059, get(A3_107838, NM(561), SITE(177635))); })) / 2.0); double half5_107842 = Jmax(1.95, (num(lengthOf(A3_107838, SITE(177636))) / 2.0)); Value need3_107843 = ({ Value t269060 = add(Value(((2.0 * half5_107842) + 0.42)), element(D10_107840, 0.0)); add(t269060, element(D10_107840, 1.0)); }); double k_107844 = ({ double t269061 = (num(w_107835) / num(need3_107843)); Jmin(t269061, (num(h4_107836) / num(element(D10_107840, 2.0)))); }); double y_107845 = Jround((num(h4_107836) - ({ double t269062 = (num(get(R4_107839, NM(4055), SITE(177637))) * k_107844); Jmin(t269062, (num(h4_107836) * 0.36)); }))); double wide4_107846 = ((num(w_107835) / k_107844) - num(need3_107843)); double l_107847 = (((c2_107841 - half5_107842) - 0.22) - num(element(D10_107840, 0.0))); double cx_107848 = (((Jmin(0.5, 0.36) * wide4_107846) * k_107844) - (l_107847 * k_107844));
(void)({ const Value t269063 = made(SHAPE(2724), {Value(function(w20226, "X", 1, {Value(cx_107848), Value(k_107844)}, 2)), Value(y_107845), Value(k_107844), w_107835, h4_107836, Value((y_107845 - (0.42 * k_107844))), Value((y_107845 - (0.42 * k_107844))), Value(cx_107848), Value((0.2 * k_107844))}); set(self, NM(549), t269063, SITE(177638)); t269063; });
(void)({ const Value t269066 = ({ const Value t269064 = R4_107839; ({ const Value t269065[] = {i_107837, Value(wide4_107846), get(self, NM(441), SITE(177639)), get(self, NM(581), SITE(177640))}; invoke(t269064, NM(463), SITE(177641), t269065, uint32_t(4)); }); }); set(self, NM(463), t269066, SITE(177642)); t269066; });
(void)({ const double t269067 = ((-cx_107848) / k_107844); set(get(self, NM(463), SITE(177643)), NM(12), Value(t269067), SITE(177644)); t269067; });
(void)({ Value t269069 = get(self, NM(463), SITE(177645)); ({ const double t269068 = ((num(w_107835) - cx_107848) / k_107844); set(t269069, NM(315), Value(t269068), SITE(177646)); t269068; }); });
(void)({ const Value t269071 = get(self, NM(463), SITE(177649)); Value t269070 = get(t269071, NM(465), SITE(177647)); if (t269070.none()) { t269070 = Value((num(get(get(self, NM(463), SITE(177650)), NM(198), SITE(177651))) - 0.34)); set(t269071, NM(465), t269070, SITE(177648)); } t269070; });
return undefined;
}
// function 168993
Value w20239(const Call& c) { (void)c;   const Value P15_107871 = c.fn->held_()[0];  Value p2_107913 = c[0]; 
return f5577(p2_107913, P15_107871, Value(true));
}
// sound 169242
Value w20285(const Call& c) { (void)c;   const Value snd_108057 = c.fn->held_()[0];  Value q2_108060 = restArgs(c, 0); 
return ({ const Value t269726 = snd_108057; ({ Arr* t269727 = array(1); spread(t269727, q2_108060); const Value t269727r = invoke(t269726, NM(919), SITE(178280), t269727->a, uint32_t(t269727->n)); keep(t269727); t269727r; }); });
}
// look5 169579
Value w20358(const Call& c) { Globals& G = *now_; (void)c;     Value P15_108239 = c[0]; Value G17_108240 = c[1]; Value t270197 = c[2]; if (t270197.undef()) t270197 = Value(1.32); Value more7_108241 = t270197; 
Value a2_108242 = add(({ const Value t270198[] = {P15_108239}; call(G.spot4_5555, undefined, t270198, uint32_t(1)); }), more7_108241); double w_108243 = ((num(a2_108242) - num(get(G17_108240, NM(563), SITE(178720)))) + 0.35);
return listed({Value((num(add(get(G17_108240, NM(563), SITE(178721)), a2_108242)) / 2.0)), Value(1.15), ({ const Value t270199[] = {Value((({ Value t270200 = get(P15_108239, NM(315), SITE(178722)); (num(t270200) - num(get(P15_108239, NM(12), SITE(178723)))); }) / w_108243)), Value(1.0), Value(1.4)}; call(G.clamp45_5541, undefined, t270199, uint32_t(3)); })});
}
// begin 169979
Value w20411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t270412 = ({ const Value t270411 = get(self, NM(351), SITE(178884)); truthy(t270411) ? t270411 : Value(!truthy(get(self, NM(581), SITE(178885)))); }); truthy(t270412) ? t270412 : get(self, NM(885), SITE(178886)); }))) {
return Value(!!truthy(get(self, NM(351), SITE(178887))));
}
if (!truthy(get(self, NM(463), SITE(178888)))) {
{
if (!truthy(get(self, NM(4), SITE(178889)))) {
{
(void)({ Value t270414; t270414 = ({ const Value t270415 = get(self, NM(77), SITE(178890)); if (t270415.none()) goto L270413; invoke(t270415, NM(1215), SITE(178891), nullptr, uint32_t(0)); }); L270413: t270414; });
}
}
if (!truthy(get(self, NM(4), SITE(178892)))) {
return Value(false);
}
(void)({ const Value t270416 = self; ({ const Value t270417[] = {get(self, NM(4), SITE(178893)), get(self, NM(197), SITE(178894))}; invoke(t270416, NM(3923), SITE(178895), t270417, uint32_t(2)); }); });
}
}
Value a2_108371 = ({ const Value t270418 = get(self, NM(581), SITE(178896)); ({ const Value t270419[] = {({ Obj* t270420 = object(3); copyInto(t270420, ({ const Value t270421 = self; invoke(t270421, NM(2047), SITE(178897), nullptr, uint32_t(0)); })); t270420->put(NM(435), get(self, NM(435), SITE(178898))); t270420->put(NM(581), get(self, NM(581), SITE(178899))); Value{t270420}; })}; invoke(t270418, NM(919), SITE(178900), t270419, uint32_t(1)); }); });
(void)({ const Value t270423 = ({ Obj* t270422 = object(10); t270422->put(NM(30), Value(1.0)); t270422->put(NM(122), listed({Value(0.0), get(a2_108371, NM(58), SITE(178901))})); t270422->put(NM(261), Value(array())); t270422->put(NM(2242), Value(array())); copyInto(t270422, a2_108371); t270422->put(NM(125), Value(0.0)); t270422->put(NM(522), get(a2_108371, NM(58), SITE(178902))); t270422->put(NM(878), Value(0.0)); t270422->put(NM(137), made(SHAPE(838), {Value(function(w20412, "engine", 1, {self}, 2))})); t270422->put(NM(945), Value(function(w20413, "go", 0, {self}, 2))); Value{t270422}; }); set(self, NM(351), t270423, SITE(178903)); t270423; });
if (truthy(get(a2_108371, NM(337), SITE(178904)))) {
(void)({ const Value t270424 = global(NM(50), SITE(178905)); ({ const Value t270425[] = {get(self, NM(1366), SITE(178906)), ({ const Value t270426 = self; ({ const Value t270427[] = {get(self, NM(337), SITE(178907))}; invoke(t270426, NM(283), SITE(178908), t270427, uint32_t(1)); }); }), made(SHAPE(304), {Value(true)})}; invoke(t270424, NM(443), SITE(178909), t270425, uint32_t(3)); }); });
}
return Value(true);
}
// box 170231
Value w20459(const Call& c) { (void)c;     Value v_108506 = c[0]; 
return listed({Value((((-num(v_108506)) / 2.0) - 0.4)), Value(((num(v_108506) / 2.0) + 0.4))});
}
// live 170610
Value w20507(const Call& c) { (void)c;      
return undefined;
}
// function 170621
Value w20511(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108762 = c.fn->held_()[0]; const Value p_108761 = c.fn->held_()[1];  Value a2_108772 = c[0]; Value n3_108773 = c[1]; 
Value o_108774 = ({ const Value t271425 = G.lot3_5638; ({ const Value t271426[] = {c2_108762, n3_108773}; invoke(t271425, NM(126), SITE(179478), t271426, uint32_t(2)); }); });
for (Walk t271427(listed({Value((-1.0)), Value(1.0)})); t271427.next();) { Value s2_108775 = t271427.now();
{
(void)({ const Value t271428 = p_108761; ({ const Value t271429[] = {listed({listed({add(a2_108772, Value((num(s2_108775) * 0.44))), Value(4.69)}), listed({add(a2_108772, Value((num(s2_108775) * 0.93))), Value(4.61)}), listed({add(a2_108772, Value((num(s2_108775) * 0.92))), Value(4.57)}), listed({add(a2_108772, Value((num(s2_108775) * 0.46))), Value(4.64)})}), (less(o_108774, Value(0.3), 1) ? TX(17160) : TX(1687)), Value(0.0)}; invoke(t271428, NM(236), SITE(179479), t271429, uint32_t(3)); }); });
if (less(o_108774, Value(0.01), 1)) {
(void)({ const Value t271430 = p_108761; ({ const Value t271431[] = {add(a2_108772, Value((num(s2_108775) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_108774)))}; invoke(t271430, NM(329), SITE(179480), t271431, uint32_t(5)); }); });
}
}
}
if (less(o_108774, Value(0.01), 1)) {
{
(void)({ const Value t271432 = p_108761; ({ const Value t271433[] = {a2_108772, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_108774))), Value(2.3)}; invoke(t271432, NM(329), SITE(179481), t271433, uint32_t(6)); }); });
(void)({ const Value t271434 = p_108761; ({ const Value t271435[] = {Value((0.35 * num(o_108774))), Value(function(w20512, "", 1, {a2_108772}, 2))}; invoke(t271434, NM(1012), SITE(179482), t271435, uint32_t(2)); }); });
}
}
return undefined;
}
// way 170804
Value w20525(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108835 = c[0]; 
Value t_108836 = get(c2_108835, NM(147), SITE(179615)); Value A3_108837 = ({ Value t271665 = G.ART_1497; element(t271665, get(get(get(c2_108835, NM(232), SITE(179616)), NM(2015), SITE(179617)), NM(135), SITE(179618))); }); double wb_108838 = ({ Value t271666 = get(element(get(A3_108837, NM(610), SITE(179619)), 1.0), NM(7), SITE(179620)); (num(t271666) - num(get(element(get(A3_108837, NM(610), SITE(179621)), 0.0), NM(7), SITE(179622)))); }); double X12_108839 = ({ Value t271669 = ({ Value t271667 = add(get(G.TRUCK2_5645, NM(1027), SITE(179623)), Value(wb_108838)); add(t271667, get(element(get(A3_108837, NM(610), SITE(179624)), 0.0), NM(7), SITE(179625))); }); (num(t271669) - (num(({ Value t271668 = get(A3_108837, NM(563), SITE(179626)); add(t271668, get(A3_108837, NM(561), SITE(179627))); })) / 2.0)); }); double X02_108840 = ((X12_108839 - (num(get(c2_108835, NM(182), SITE(179628))) / 2.0)) - 9.0); Value u_108841 = ({ const Value t271670[] = {Value(({ double t271672 = (num(t_108836) - G.COME_5640); (t271672 / ({ double t271671 = G.STOP2_5641; (t271671 - G.COME_5640); })); }))}; call(G.clamp48_5598, undefined, t271670, uint32_t(1)); }); Value v_108842 = ({ const Value t271673[] = {Value(({ double t271675 = (num(t_108836) - G.GO4_5643); (t271675 / ({ double t271674 = G.OFF2_5644; (t271674 - G.GO4_5643); })); }))}; call(G.clamp48_5598, undefined, t271673, uint32_t(1)); }); Value X_108843 = (less(t_108836, Value(G.GO4_5643), 0) ? ({ const Value t271676[] = {Value(X02_108840), Value(X12_108839), Value((1.0 - Jpow((1.0 - num(u_108841)), 2.3)))}; call(G.mix34_5599, undefined, t271676, uint32_t(3)); }) : Value((X12_108839 + ({ double t271677 = ((num(get(c2_108835, NM(182), SITE(179629))) / 2.0) + 6.0); (t271677 * Jpow(num(v_108842), 2.1)); })))); double lift6_108844 = ((0.34 * (1.0 - num(({ const Value t271678[] = {t_108836, Value((G.STOP2_5641 + 0.35)), Value(G.DOWN2_5642)}; call(G.st_5601, undefined, t271678, uint32_t(3)); })))) + 0.09); double arm3_108845 = ({ double t271680 = (lift6_108844 * (less(t_108836, Value(G.DOWN2_5642), 0) ? 1.0 : 1.0)); (t271680 + (0.12 * num(({ const Value t271679[] = {t_108836, Value((G.GO4_5643 - 0.5)), Value((G.GO4_5643 + 0.3))}; call(G.st_5601, undefined, t271679, uint32_t(3)); })))); });
return made(SHAPE(2760), {A3_108837, Value(wb_108838), X_108843, Value(X12_108839), Value(X02_108840), Value(arm3_108845), Value(Jmax(0.0, (lift6_108844 - 0.09))), Value(less(t_108836, Value(G.DOWN2_5642), 1)), Value((less(t_108836, Value(G.COME_5640), 1) && less(t_108836, Value((G.OFF2_5644 + 0.2)), 0)))});
}
// veil 171421
Value w20592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_109097 = c[0]; Value V4_109098 = c[1]; 
double a2_109099 = (1.0 - std::fabs(((num(m3_109097) * 2.0) - 1.0)));
(void)({ Value t272536 = get(self, NM(7), SITE(180468)); ({ const Value t272535 = glue({TX(17272), ({ const Value t272533 = Value(a2_109099); ({ const Value t272534[] = {Value(3.0)}; invoke(t272533, NM(189), SITE(180467), t272534, uint32_t(1)); }); }), TX(21)}); set(t272536, NM(25), t272535, SITE(180469)); t272535; }); });
(void)({ const Value t272537 = get(self, NM(7), SITE(180470)); ({ const Value t272538[] = {get(V4_109098, NM(7), SITE(180471)), get(V4_109098, NM(8), SITE(180472)), get(V4_109098, NM(4), SITE(180473)), get(V4_109098, NM(197), SITE(180474))}; invoke(t272537, NM(44), SITE(180475), t272538, uint32_t(4)); }); });
return undefined;
}
// function 172394
Value w20732(const Call& c) { Globals& G = *now_; (void)c;     Value p3_109659 = c[0]; 
(void)({ const Value t273905 = p3_109659; ({ const Value t273906[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t273905, NM(330), SITE(181493), t273906, uint32_t(4)); }); });
(void)({ const Value t273907 = p3_109659; ({ const Value t273908[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK20_5704, Value(0.0135)}; invoke(t273907, NM(190), SITE(181494), t273908, uint32_t(7)); }); });
(void)({ const Value t273909 = p3_109659; ({ const Value t273910[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(17437), Value(0.009)}; invoke(t273909, NM(190), SITE(181495), t273910, uint32_t(7)); }); });
(void)({ const Value t273911 = p3_109659; ({ const Value t273912[] = {TX(17438), ({ const Value t273913 = p3_109659; ({ const Value t273914[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(17312)}), listed({Value(0.4), TX(17439)}), listed({Value(1.0), TX(17440)})}; invoke(t273913, NM(251), SITE(181496), t273914, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t273911, NM(232), SITE(181497), t273912, uint32_t(4)); }); });
(void)({ const Value t273915 = p3_109659; ({ const Value t273916[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(17441), G.INK20_5704, Value(0.0014)}; invoke(t273915, NM(231), SITE(181498), t273916, uint32_t(7)); }); });
(void)({ const Value t273917 = p3_109659; ({ const Value t273918[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(17316), Value(0.0)}; invoke(t273917, NM(231), SITE(181499), t273918, uint32_t(6)); }); });
return undefined;
}
// function 173086
Value w20826(const Call& c) { (void)c;      
return Value(0.0);
}
// live 173576
Value w20910(const Call& c) { Globals& G = *now_; (void)c;     Value p_110316 = c[0]; Value t_110317 = c[1]; 
bool kick_110318 = less(t_110317, Value(6.0), 0); double u_110319 = num(({ const Value t275470 = global(NM(14), SITE(182201)); ({ Arr* t275471 = array(2); t275471->push(Value(0.0)); spread(t275471, ({ const Value t275472 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t275473[] = {Value(function(w20911, "", 1, {t_110317}, 2))}; invoke(t275472, NM(16), SITE(182202), t275473, uint32_t(1)); }); })); const Value t275471r = invoke(t275470, NM(303), SITE(182203), t275471->a, uint32_t(t275471->n)); keep(t275471); t275471r; }); }));
(void)({ const Value t275474 = p_110316; ({ const Value t275475[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t275474, NM(330), SITE(182204), t275475, uint32_t(3)); }); });
(void)({ const Value t275476 = p_110316; ({ const Value t275477[] = {Value(3.5), Value(0.0), Value(function(w20912, "", 1, {}, 2))}; invoke(t275476, NM(447), SITE(182205), t275477, uint32_t(3)); }); });
(void)({ const Value t275478 = p_110316; ({ const Value t275479[] = {Value(0.0), Value(((-0.02) * u_110319)), Value(function(w20913, "", 1, {}, 2))}; invoke(t275478, NM(447), SITE(182206), t275479, uint32_t(3)); }); });
if ((less(t_110317, Value(4.7), 1) && less(t_110317, Value(6.4), 0))) {
(void)({ const Value t275480[] = {p_110316, t_110317, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t275481[] = {t_110317, Value(5.6), Value(6.4)}; call(G.st3_5683, undefined, t275481, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_5743, undefined, t275480, uint32_t(11)); });
}
(void)({ const Value t275482 = p_110316; ({ const Value t275483[] = {Value(1.5), Value(0.0), Value(function(w20914, "", 1, {}, 2))}; invoke(t275482, NM(447), SITE(182207), t275483, uint32_t(3)); }); });
(void)({ const Value t275484 = p_110316; ({ const Value t275485[] = {Value(0.62), Value(0.0), Value(function(w20915, "", 1, {}, 2))}; invoke(t275484, NM(447), SITE(182208), t275485, uint32_t(3)); }); });
if (kick_110318) {
(void)({ const Value t275486[] = {p_110316, Value(2.72), TX(3005), made(SHAPE(2811), {t_110317, made(SHAPE(2812), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_110319))), Value((0.92 - (0.12 * u_110319))), Value((0.03 * (1.0 - u_110319))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_110319)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_110319)))})})}; call(G.man2_5736, undefined, t275486, uint32_t(4)); });
} else {
(void)({ const Value t275487[] = {p_110316, Value(2.2), TX(3005), made(SHAPE(2811), {t_110317, made(SHAPE(1419), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_5736, undefined, t275487, uint32_t(4)); });
}
if (!kick_110318) {
(void)({ const Value t275488 = p_110316; ({ const Value t275489[] = {Value(2.0), Value(0.0), Value(function(w20916, "", 1, {}, 2))}; invoke(t275488, NM(447), SITE(182209), t275489, uint32_t(3)); }); });
}
return undefined;
}
// function 173593
Value w20915(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110324 = c[0]; 
(void)({ const Value t275507 = p2_110324; ({ const Value t275508[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t275507, NM(330), SITE(182217), t275508, uint32_t(3)); }); });
(void)({ const Value t275509 = p2_110324; ({ const Value t275510[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1730), Value(0.035)}; invoke(t275509, NM(198), SITE(182218), t275510, uint32_t(3)); }); });
(void)({ const Value t275511 = p2_110324; ({ const Value t275512[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1730)}; invoke(t275511, NM(152), SITE(182219), t275512, uint32_t(5)); }); });
(void)({ const Value t275513 = p2_110324; ({ const Value t275514[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(16740), G.INK21_5726, Value(0.02)}; invoke(t275513, NM(152), SITE(182220), t275514, uint32_t(7)); }); });
return undefined;
}
// function 173626
Value w20922(const Call& c) { (void)c;     Value p2_110338 = c[0]; 
(void)({ const Value t275564 = p2_110338; ({ const Value t275565[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t275564, NM(330), SITE(182233), t275565, uint32_t(3)); }); });
(void)({ const Value t275566 = p2_110338; ({ const Value t275567[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5617), Value(0.035)}; invoke(t275566, NM(198), SITE(182234), t275567, uint32_t(3)); }); });
for (Walk t275568(listed({Value((-0.3)), Value(0.3)})); t275568.next();) { Value d_110339 = t275568.now();
(void)({ const Value t275569 = p2_110338; ({ const Value t275570[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_110339, Value(0.0)})}), TX(5617), Value(0.03)}; invoke(t275569, NM(198), SITE(182235), t275570, uint32_t(3)); }); });
}
(void)({ const Value t275571 = p2_110338; ({ const Value t275572[] = {Value(0.02), Value(2.02), Value(function(w20923, "", 1, {}, 2)), Value((-0.3))}; invoke(t275571, NM(447), SITE(182236), t275572, uint32_t(4)); }); });
return undefined;
}
// function 174898
Value w21104(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110922 = c[0]; 
(void)({ const Value t277044 = p2_110922; ({ const Value t277045[] = {Value(1.15), Value(1.3), Value(0.5), Value(0.07)}; invoke(t277044, NM(330), SITE(182968), t277045, uint32_t(4)); }); });
(void)({ const Value t277046[] = {p2_110922, Value(0.0), Value(2.3), Value(1.0), TX(17880), Value(0.23)}; call(G.planks3_5757, undefined, t277046, uint32_t(6)); });
(void)({ const Value t277047 = p2_110922; ({ const Value t277048[] = {Value(0.06), Value(1.0), Value(2.18), Value(1.05), TX(16696)}; invoke(t277047, NM(152), SITE(182969), t277048, uint32_t(5)); }); });
for (Walk t277049(listed({Value(1.45), Value(1.78)})); t277049.next();) { Value y_110923 = t277049.now();
{
(void)({ const Value t277050 = p2_110922; ({ const Value t277051[] = {Value(0.1), y_110923, Value(2.1), Value(0.03), TX(3775)}; invoke(t277050, NM(152), SITE(182970), t277051, uint32_t(5)); }); });
{ double i_110924 = 0.0;
for (; (i_110924 < 15.0); (i_110924 = (i_110924 + 1.0))) {
{
(void)({ const Value t277053 = p2_110922; ({ const Value t277054[] = {Value((0.15 + (i_110924 * 0.135))), add(y_110923, Value(0.03)), Value(0.095), Value(0.12), ((Jmod(i_110924, 4.0) == 3.0) ? TX(1712) : TX(17881)), G.INK22_5781, Value(0.008)}; invoke(t277053, NM(152), SITE(182971), t277054, uint32_t(7)); }); });
(void)({ const Value t277055 = p2_110922; ({ const Value t277056[] = {Value((0.15 + (i_110924 * 0.135))), add(y_110923, Value(0.06)), Value(0.095), Value(0.05), TX(17882), Value(0.0)}; invoke(t277055, NM(152), SITE(182972), t277056, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t277057 = p2_110922; ({ const Value t277058[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17883)}; invoke(t277057, NM(152), SITE(182973), t277058, uint32_t(5)); }); });
for (Walk t277059(listed({Value(0.0), Value(2.23)})); t277059.next();) { Value a2_110925 = t277059.now();
(void)({ const Value t277060 = p2_110922; ({ const Value t277061[] = {a2_110925, Value(1.0), Value(0.07), Value(1.1), TX(17884)}; invoke(t277060, NM(152), SITE(182974), t277061, uint32_t(5)); }); });
}
(void)({ const Value t277062 = p2_110922; ({ const Value t277063[] = {listed({listed({Value((-0.2)), Value(2.08)}), listed({Value(2.5), Value(2.08)}), listed({Value(2.4), Value(2.36)}), listed({Value((-0.1)), Value(2.36)})}), TX(17053)}; invoke(t277062, NM(236), SITE(182975), t277063, uint32_t(2)); }); });
{ double i_110926 = 0.0;
for (; (i_110926 < 9.0); (void)(i_110926 = (i_110926 + 2.0))) {
(void)({ const Value t277065 = p2_110922; ({ const Value t277066[] = {listed({listed({Value(((-0.2) + (i_110926 * 0.3))), Value(2.08)}), listed({Value((0.1 + (i_110926 * 0.3))), Value(2.08)}), listed({Value((0.11 + (i_110926 * 0.29))), Value(2.36)}), listed({Value(((-0.1) + (i_110926 * 0.29))), Value(2.36)})}), TX(17885), Value(0.0)}; invoke(t277065, NM(236), SITE(182976), t277066, uint32_t(3)); }); });
} }
(void)({ const Value t277067 = p2_110922; ({ const Value t277068[] = {Value(0.35), Value(2.4), Value(1.6), Value(0.34), TX(17885)}; invoke(t277067, NM(152), SITE(182977), t277068, uint32_t(5)); }); });
(void)({ const Value t277069 = p2_110922; ({ const Value t277070[] = {TX(17886), Value(1.15), Value(2.47), Value(0.24), TX(3866)}; invoke(t277069, NM(147), SITE(182978), t277070, uint32_t(5)); }); });
(void)({ const Value t277071 = p2_110922; ({ const Value t277072[] = {Value(0.18), Value(0.42), Value(0.92), Value(0.42), TX(17764)}; invoke(t277071, NM(152), SITE(182979), t277072, uint32_t(5)); }); });
(void)({ const Value t277073 = p2_110922; ({ const Value t277074[] = {TX(17887), Value(0.64), Value(0.66), Value(0.115), TX(17882)}; invoke(t277073, NM(147), SITE(182980), t277074, uint32_t(5)); }); });
(void)({ const Value t277075 = p2_110922; ({ const Value t277076[] = {TX(17888), Value(0.64), Value(0.51), Value(0.09), TX(17373)}; invoke(t277075, NM(147), SITE(182981), t277076, uint32_t(5)); }); });
(void)({ const Value t277077 = p2_110922; ({ const Value t277078[] = {Value(1.45), Value(0.42), Value(0.62), Value(0.42), TX(17764)}; invoke(t277077, NM(152), SITE(182982), t277078, uint32_t(5)); }); });
(void)({ const Value t277079 = p2_110922; ({ const Value t277080[] = {TX(2503), Value(1.76), Value(0.66), Value(0.115), TX(3866)}; invoke(t277079, NM(147), SITE(182983), t277080, uint32_t(5)); }); });
(void)({ const Value t277081 = p2_110922; ({ const Value t277082[] = {TX(17889), Value(1.76), Value(0.51), Value(0.09), TX(17373)}; invoke(t277081, NM(147), SITE(182984), t277082, uint32_t(5)); }); });
return undefined;
}
// back 175418
Value w21195(const Call& c) { Globals& G = *now_; (void)c;   const Value e_111124 = c.fn->held_()[0];  Value p_111125 = c[0]; Value w_111126 = c[1]; Value h4_111127 = c[2]; 
(void)({ const Value t277739[] = {p_111125, w_111126, h4_111127, made(SHAPE(2873), {listed({TX(18005), TX(18006)}), listed({TX(18007), TX(18008)}), TX(18009), TX(18010), TX(18011)})}; call(G.strip3_5818, undefined, t277739, uint32_t(4)); });
(void)({ const Value t277740[] = {p_111125, Value(1.75), Value(0.3), Value(0.72), made(SHAPE(2827), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5801, undefined, t277740, uint32_t(5)); });
for (Walk t277741(listed({Value(4.4), Value(6.6)})); t277741.next();) { Value a2_111128 = t277741.now();
(void)({ const Value t277742[] = {p_111125, a2_111128, Value(0.4), Value(2.5)}; call(G.lamppost_5799, undefined, t277742, uint32_t(4)); });
}
if (equal(e_111124, TX(3010))) {
{
(void)({ const Value t277743 = p_111125; ({ const Value t277744[] = {Value(6.95), Value(0.3), Value(0.3), Value(0.5), TX(1687)}; invoke(t277743, NM(152), SITE(183259), t277744, uint32_t(5)); }); });
(void)({ const Value t277745 = p_111125; ({ const Value t277746[] = {Value(6.92), Value(0.8), Value(0.36), Value(0.26), TX(7162)}; invoke(t277745, NM(152), SITE(183260), t277746, uint32_t(5)); }); });
(void)({ const Value t277747 = p_111125; ({ const Value t277748[] = {TX(18012), Value(7.1), Value(0.89), Value(0.07), TX(17499)}; invoke(t277747, NM(147), SITE(183261), t277748, uint32_t(5)); }); });
}
}
return undefined;
}
// function 175528
Value w21212(const Call& c) { (void)c;   const Value p_111167 = c.fn->held_()[0]; const Value C6_111172 = c.fn->held_()[1]; const Value q3_111169 = c.fn->held_()[2]; const Value t_111168 = c.fn->held_()[3]; const Value back5_111170 = c.fn->held_()[4];  Value who4_111175 = c[0]; Value i_111176 = c[1]; 
(void)({ const Value t277930 = p_111167; ({ const Value t277931[] = {Value((num(f21211(i_111176, back5_111170)) - 0.03)), Value(0.16), Value(function(w21213, "", 1, {i_111176, C6_111172}, 2))}; invoke(t277930, NM(447), SITE(183340), t277931, uint32_t(3)); }); });
(void)({ const Value t277932 = q3_111169; ({ const Value t277933[] = {p_111167, t_111168, who4_111175, f21211(i_111176, back5_111170), ({ Obj* t277934 = object(6); t277934->put(NM(139), Value((truthy(Jmod(num(i_111176), 2.0)) ? (-1.0) : 1.0))); t277934->put(NM(567), Value(1.0)); t277934->put(NM(138), ({ Value t277935 = listed({TX(1065), TX(1221), TX(1066)}); element(t277935, Jmod(num(i_111176), 3.0)); })); copyInto(t277934, (truthy(Jmod(num(i_111176), 3.0)) ? Value(object()) : made(SHAPE(118), {TX(664)}))); t277934->put(NM(1730), Value(1.0)); t277934->put(NM(330), Value(0.0)); Value{t277934}; }), Value(0.16)}; invoke(t277932, NM(2032), SITE(183341), t277933, uint32_t(6)); }); });
return undefined;
}
// clockhand 175710
Value w21236(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111259 = c[0]; 
return ({ const Value t278086[] = {Value(0.86), Value(0.0), Value(function(w21237, "", 3, {}, 2)), made(SHAPE(2879), {listed({Value(158.0), Value(144.0), Value(134.0)}), listed({listed({Value(0.36), Value(0.36), Value(0.5), Value(0.42), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.6)})}), (equal(get(q2_111259, NM(946), SITE(183420)), TX(9)) ? listed({listed({Value(1.0), TX(4445), Value((-14.0)), Value(0.5)}), listed({Value(2.2), TX(4449), Value((-4.0)), Value(0.5)})}) : listed({listed({Value(0.6), TX(4449), Value((-8.0)), Value(0.5)}), listed({Value(1.6), TX(4449), Value((-8.0)), Value(0.5)}), listed({Value(2.6), TX(4449), Value((-8.0)), Value(0.5)}), listed({Value(3.6), TX(4449), Value((-8.0)), Value(0.5)})})), Value(function(w21238, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t278086, uint32_t(4)); });
}
// back 175776
Value w21256(const Call& c) { Globals& G = *now_; (void)c;     Value p_111321 = c[0]; Value w_111322 = c[1]; Value h4_111323 = c[2]; 
(void)({ const Value t278203[] = {p_111321, w_111322, h4_111323, made(SHAPE(2888), {Value(0.34), listed({TX(18080), TX(18081)}), listed({TX(18082), TX(18083)}), TX(18084), TX(18085), Value(0.0), Value(16.0)})}; call(G.FAR13_5832, undefined, t278203, uint32_t(4)); });
(void)({ const Value t278204[] = {p_111321, w_111322, TX(18011), Value((num(h4_111323) * 0.3))}; call(G.tarmac2_5747, undefined, t278204, uint32_t(4)); });
(void)({ const Value t278205 = p_111321; ({ const Value t278206[] = {Value((-0.1)), Value((-0.12)), add(w_111322, Value(0.2)), Value(0.05), TX(18086), Value(0.0)}; invoke(t278205, NM(152), SITE(183476), t278206, uint32_t(6)); }); });
return undefined;
}
// function 175998
Value w21301(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111467 = c[0]; 
return ({ const Value t278608 = p2_111467; ({ const Value t278609[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.26), TX(18152), G.INK22_5781, Value(0.0), Value(0.004)}; invoke(t278608, NM(152), SITE(183658), t278609, uint32_t(8)); }); });
}
// live 176125
Value w21332(const Call& c) { Globals& G = *now_; (void)c;     Value p_111557 = c[0]; Value t_111558 = c[1]; Value q3_111559 = c[2]; 
double y_111560 = (num(get(q3_111559, NM(215), SITE(183760))) / 2.0);
{ double i_111561 = 0.0;
for (; (i_111561 < 16.0); (i_111561 = (i_111561 + 1.0))) {
{
double a2_111562 = ((-0.04) + (i_111561 * 0.062)); double b_111563 = (((y_111560 + 0.22) + (0.012 * num(({ const Value t278811[] = {Value((i_111561 * 1.7))}; call(G.sin11_5784, undefined, t278811, uint32_t(1)); })))) - (((a2_111562 > 0.4) && (a2_111562 < 0.56)) ? 0.0 : 0.0));
(void)({ const Value t278812 = p_111557; ({ const Value t278813[] = {Value(a2_111562), Value(b_111563), Value(0.036), Value((truthy(Jmod(i_111561, 2.0)) ? 0.008 : 0.015)), Value(0.0), G.INK22_5781, Value(0.013)}; invoke(t278812, NM(231), SITE(183761), t278813, uint32_t(7)); }); });
(void)({ const Value t278814 = p_111557; ({ const Value t278815[] = {Value(a2_111562), Value(b_111563), Value(0.036), Value((truthy(Jmod(i_111561, 2.0)) ? 0.008 : 0.015)), Value(0.0), TX(4087), Value(0.008)}; invoke(t278814, NM(231), SITE(183762), t278815, uint32_t(7)); }); });
}
} }
(void)({ double t278818 = (0.72 - (0.02 * num(({ const Value t278816[] = {q3_111559, t_111558, Value(0.4), Value(1.2)}; call(G.since_5829, undefined, t278816, uint32_t(4)); })))); f6273(p_111557, TX(511), Value(t278818), Value((y_111560 - 0.09)), Value((-0.42)), 1.0, ({ Obj* t278817 = object(2); copyInto(t278817, get(G.CUFF_5833, NM(3942), SITE(183763))); t278817->put(NM(139), Value((-1.0))); Value{t278817}; })); });
(void)({ const Value t278819 = p_111557; ({ const Value t278820[] = {Value((0.18 + (0.02 * num(({ const Value t278821[] = {Value((num(t_111558) * 0.4))}; call(G.sin11_5784, undefined, t278821, uint32_t(1)); }))))), Value((y_111560 - 0.2)), Value(0.008), Value(0.005), TX(5385), Value(0.0)}; invoke(t278819, NM(231), SITE(183764), t278820, uint32_t(6)); }); });
return undefined;
}
// slip 177536
Value w21623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112261 = c[0]; 
if (truthy(get(get(get(self, NM(77), SITE(185993)), NM(2049), SITE(185994)), NM(428), SITE(185995)))) {
return ({ const Value t281217 = self; ({ const Value t281218[] = {v_112261}; invoke(t281217, NM(4118), SITE(185996), t281218, uint32_t(1)); }); });
}
Value p_112262 = get(get(self, NM(77), SITE(185997)), NM(2049), SITE(185998)); Value sum5_112263 = element(get(v_112261, NM(2011), SITE(185999)), 0.0); const Value t281221 = listOf(({ const Value t281219 = self; ({ const Value t281220[] = {v_112261}; invoke(t281219, NM(4117), SITE(186000), t281220, uint32_t(1)); }); })); Value tin_112264 = element(t281221, 0.0); Value facts_112265 = element(t281221, 1.0);
return made(SHAPE(2937), {get(p_112262, NM(64), SITE(186001)), (truthy(get(p_112262, NM(2178), SITE(186002))) ? TX(16122) : TX(2)), glue({TX(18521), (truthy(get(p_112262, NM(2178), SITE(186003))) ? TX(2831) : TX(2)), TX(4839), (truthy(get(p_112262, NM(570), SITE(186011))) ? get(p_112262, NM(570), SITE(186004)) : (truthy(get(p_112262, NM(2178), SITE(186010))) ? TX(18522) : (truthy(get(p_112262, NM(2063), SITE(186009))) ? glue({get(p_112262, NM(2063), SITE(186005)), TX(18523), (less(get(p_112262, NM(2063), SITE(186006)), Value(1.0), 1) ? TX(535) : TX(2)), TX(16377)}) : (truthy(({ const Value t281222 = get(p_112262, NM(1969), SITE(186007)); ({ const Value t281223[] = {Value(function(w21624, "", 1, {}, 2))}; invoke(t281222, NM(55), SITE(186008), t281223, uint32_t(1)); }); })) ? TX(18524) : TX(2919))))), TX(2740), tin_112264, (truthy(lengthOf(facts_112265, SITE(186013))) ? ({ const Value t281224 = self; ({ const Value t281225[] = {facts_112265}; invoke(t281224, NM(1889), SITE(186012), t281225, uint32_t(1)); }); }) : TX(2)), TX(18410), ({ const Value t281226[] = {get(v_112261, NM(37), SITE(186014))}; call(G.h3_5857, undefined, t281226, uint32_t(1)); }), TX(2695), (truthy(lengthOf(get(p_112262, NM(1969), SITE(186018)), SITE(186019))) ? glue({TX(18525), ({ const Value t281229 = ({ const Value t281227 = get(p_112262, NM(1969), SITE(186015)); ({ const Value t281228[] = {Value(function(w21625, "", 2, {}, 2))}; invoke(t281227, NM(16), SITE(186016), t281228, uint32_t(1)); }); }); ({ const Value t281230[] = {TX(2)}; invoke(t281229, NM(17), SITE(186017), t281230, uint32_t(1)); }); }), TX(2751)}) : TX(2)), TX(18526), ({ const Value t281231[] = {get(sum5_112263, NM(37), SITE(186020))}; call(G.h3_5857, undefined, t281231, uint32_t(1)); }), TX(2695)}), ({ const Value t281232 = self; ({ const Value t281233[] = {element(get(sum5_112263, NM(2008), SITE(186021)), 0.0)}; invoke(t281232, NM(2017), SITE(186022), t281233, uint32_t(1)); }); })});
}
// function 177543
Value w21629(const Call& c) { (void)c;     Value a2_112276 = c[0]; Value b_112277 = c[1]; 
return Value((num(a2_112276) - num(b_112277)));
}
// function 177612
Value w21663(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_112333 = c.fn->held_()[0];   
return ({ const Value t281537 = ({ const Value t281535 = l_112333; ({ const Value t281536[] = {Value(function(w21664, "", 1, {self}, 2))}; invoke(t281535, NM(16), SITE(186321), t281536, uint32_t(1)); }); }); ({ const Value t281538[] = {TX(2)}; invoke(t281537, NM(17), SITE(186322), t281538, uint32_t(1)); }); });
}
// function 177695
Value w21683(const Call& c) { (void)c;      
return Value(array());
}
// nightOf 178875
Value w21794(const Call& c) { Globals& G = *now_; (void)c;     Value i_112528 = c[0]; 
Value q2_112529 = ({ Value t282420; t282420 = ({ const Value t282421 = G.panels_6014; if (t282421.none()) goto L282419; element(t282421, i_112528); }); L282419: t282420; }); Value c2_112530 = ({ const Value t282427 = ({ Value t282423; t282423 = ({ const Value t282425 = ({ const Value t282424 = q2_112529; if (t282424.none()) goto L282422; get(t282424, NM(74), SITE(187167)); }); ({ const Value t282426[] = {Value(function(w21795, "", 1, {}, 2))}; invoke(t282425, NM(370), SITE(187168), t282426, uint32_t(1)); }); }); L282422: t282423; }); truthy(t282427) ? t282427 : q2_112529; });
return made(SHAPE(2954), {({ const Value t282435 = (({ Value t282434 = ({ Value t282432; t282432 = ({ const Value t282433 = c2_112530; if (t282433.none()) goto L282431; get(t282433, NM(140), SITE(187171)); }); L282431: t282432; }); equal(t282434, ({ 0.0; undefined; })); }) ? ({ Value t282429; t282429 = ({ const Value t282430 = q2_112529; if (t282430.none()) goto L282428; get(t282430, NM(140), SITE(187169)); }); L282428: t282429; }) : get(c2_112530, NM(140), SITE(187170))); truthy(t282435) ? t282435 : null; }), ({ const Value t282445 = ({ const Value t282444 = ({ Value t282437; t282437 = ({ const Value t282439 = ({ const Value t282438 = c2_112530; if (t282438.none()) goto L282436; get(t282438, NM(2606), SITE(187172)); }); if (t282439.none()) goto L282436; element(t282439, 0.0); }); L282436: t282437; }); truthy(t282444) ? t282444 : ({ Value t282441; t282441 = ({ const Value t282443 = ({ const Value t282442 = q2_112529; if (t282442.none()) goto L282440; get(t282442, NM(2606), SITE(187173)); }); if (t282443.none()) goto L282440; element(t282443, 0.0); }); L282440: t282441; }); }); truthy(t282445) ? t282445 : null; })});
}
// next2 179074
Value w21835(const Call& c) { Globals& G = *now_; (void)c;     Value d_112548 = c[0]; 
if (truthy(get(G.S36_5897, NM(1826), SITE(187320)))) {
return undefined;
}
Value l_112549 = ({ const Value t282586[] = {call(G.garageCars_5877, undefined, nullptr, uint32_t(0)), ({ const Value t282587 = G.store4_4638; ({ const Value t282588[] = {TX(13955), TX(2754)}; invoke(t282587, NM(191), SITE(187321), t282588, uint32_t(2)); }); })}; call(G.row4_4627, undefined, t282586, uint32_t(2)); });
(void)({ Value t282594 = G.S36_5897; ({ const Value t282593 = element(l_112549, ({ Value t282592 = ({ Value t282591 = add(({ const Value t282589 = l_112549; ({ const Value t282590[] = {get(G.S36_5897, NM(135), SITE(187322))}; invoke(t282589, NM(372), SITE(187323), t282590, uint32_t(1)); }); }), d_112548); add(t282591, lengthOf(l_112549, SITE(187324))); }); Jmod(num(t282592), num(lengthOf(l_112549, SITE(187325)))); })); set(t282594, NM(135), t282593, SITE(187326)); t282593; }); });
(void)f6297(undefined);
return undefined;
}
// function 179466
Value w21920(const Call& c) { Globals& G = *now_; (void)c;     Value k_112649 = c[0]; 
return ({ const Value t283049 = G.U_21; ({ const Value t283050[] = {k_112649}; invoke(t283049, NM(64), SITE(187821), t283050, uint32_t(1)); }); });
}
// onScreen 179489
Value w21935(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t283100[] = {TX(18959), TX(18960), G.MUCH_6071, get(get(G.S36_5897, NM(1064), SITE(187865)), NM(4132), SITE(187866)), ({ Value t283101 = G.MUCHLINE_6119; element(t283101, get(get(G.S36_5897, NM(1064), SITE(187867)), NM(4132), SITE(187868))); })}; call(G.ask_6106, undefined, t283100, uint32_t(5)); }), ({ const Value t283102[] = {TX(18961), TX(18962), G.MUCH_6071, get(get(G.S36_5897, NM(1064), SITE(187869)), NM(4133), SITE(187870)), add(({ Value t283103 = G.MUCHLINE_6119; element(t283103, get(get(G.S36_5897, NM(1064), SITE(187871)), NM(4133), SITE(187872))); }), TX(18963))}; call(G.ask_6106, undefined, t283102, uint32_t(5)); }), TX(18964), (truthy(get(G.pad2_6168, NM(126), SITE(187877))) ? glue({TX(18965), ({ const Value t283108 = ({ const Value t283107 = ({ const Value t283104 = G.pad2_6168; ({ const Value t283105[] = {element(({ const Value t283106[] = {get(get(G.pad2_6168, NM(16), SITE(187873)), NM(233), SITE(187874))}; call(G.codes_4864, undefined, t283106, uint32_t(1)); }), 0.0)}; invoke(t283104, NM(64), SITE(187875), t283105, uint32_t(1)); }); }); invoke(t283107, NM(2035), SITE(187876), nullptr, uint32_t(0)); }); truthy(t283108) ? t283108 : TX(18966); }), TX(2846)}) : TX(2)), TX(18275), ({ const Value t283109[] = {TX(18967), TX(18968), listed({listed({Value(0.0), TX(18969)}), listed({Value(1.0), TX(18970)}), listed({Value(3.0), TX(18971)}), listed({Value(2.0), TX(18972)})}), get(get(G.S36_5897, NM(2408), SITE(187878)), NM(905), SITE(187879)), ({ Value t283110 = listed({TX(2), TX(18973), TX(18974), TX(18975)}); element(t283110, get(get(G.S36_5897, NM(2408), SITE(187880)), NM(905), SITE(187881))); })}; call(G.ask_6106, undefined, t283109, uint32_t(5)); }), ({ const Value t283111[] = {TX(18976), TX(18977), listed({TX(18978), TX(18751), TX(18979)}), get(get(G.S36_5897, NM(2408), SITE(187882)), NM(192), SITE(187883))}; call(G.ask_6106, undefined, t283111, uint32_t(4)); }), ({ const Value t283112[] = {TX(18980), TX(18981), listed({TX(18982), TX(18751), TX(18983)}), get(get(G.S36_5897, NM(2408), SITE(187884)), NM(314), SITE(187885)), TX(18984)}; call(G.ask_6106, undefined, t283112, uint32_t(5)); })});
}
// put6 179518
Value w21951(const Call& c) { Globals& G = *now_; (void)c;     Value o_112703 = c[0]; 
for (Walk t283221(({ const Value t283223 = global(NM(50), SITE(187951)); ({ const Value t283224[] = {o_112703}; invoke(t283223, NM(51), SITE(187952), t283224, uint32_t(1)); }); })); t283221.next();) { const Value t283222 = listOf(t283221.now()); Value k_112704 = element(t283222, 0.0); Value v_112705 = element(t283222, 1.0);
{
(void)({ const Value t283225 = v_112705; put(G.S36_5897, k_112704, t283225); t283225; });
(void)({ const Value t283226 = G.store4_4638; ({ const Value t283227[] = {k_112704, v_112705}; invoke(t283226, NM(194), SITE(187953), t283227, uint32_t(2)); }); });
}
}
return undefined;
}
// sound 179538
Value w21956(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t283235[] = {made(SHAPE(2957), {({ Obj* t283236 = object(1); copyInto(t283236, G.MIX3_5893); Value{t283236}; }), Value(0.9), Value(0.0), ({ Obj* t283237 = object(1); copyInto(t283237, G.TALKS_5896); Value{t283237}; }), Value(0.0)})}; call(G.put6_6130, undefined, t283235, uint32_t(1)); });
(void)({ const Value t283238 = G.pa_5879; ({ const Value t283239[] = {get(G.S36_5897, NM(2335), SITE(187960))}; invoke(t283238, NM(2416), SITE(187961), t283239, uint32_t(1)); }); });
(void)f6305();
return undefined;
}
// road 179559
Value w21959(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t283256(G.TOUR_4822); t283256.next();) { Value k_112710 = t283256.now();
if (!truthy(({ const Value t283257 = G.SKYSET_6132; ({ const Value t283258[] = {k_112710}; invoke(t283257, NM(292), SITE(187970), t283258, uint32_t(1)); }); }))) {
(void)({ const Value t283259 = G.tour_6143; ({ const Value t283260[] = {k_112710, element(G.TOUR_4822, k_112710)}; invoke(t283259, NM(466), SITE(187971), t283260, uint32_t(2)); }); });
}
}
(void)({ const Value t283261 = G.tour_6143; invoke(t283261, NM(388), SITE(187972), nullptr, uint32_t(0)); });
return undefined;
}
// worth2 179593
Value w21981(const Call& c) { (void)c;     Value i_112724 = c[0]; 
return Value((!equal(get(get(i_112724, NM(2410), SITE(188063)), NM(77), SITE(188064)), TX(789)) ? num(get(i_112724, NM(515), SITE(188059))) : (less(get(i_112724, NM(515), SITE(188062)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t283346 = Value(Jpow(2.0, num(get(i_112724, NM(515), SITE(188060))))); ({ const Value t283347[] = {Value(3.0)}; invoke(t283346, NM(189), SITE(188061), t283347, uint32_t(1)); }); })))));
}
// pedal 180170
Value w22071(const Call& c) { Globals& G = *now_; (void)c;     Value n3_112804 = c[0]; Value v_112805 = c[1]; 
return ({ const Value t283806 = (equal(n3_112804, TX(4858)) ? G.setGas_5955 : (equal(n3_112804, TX(4933)) ? G.setBrake_5956 : (equal(n3_112804, TX(2774)) ? Value(function(w22072, "", 1, {}, 2)) : G.pull_6009))); ({ const Value t283807[] = {v_112805}; call(t283806, undefined, t283807, uint32_t(1)); }); });
}
// say5 181113
Value w22146(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112871 = restArgs(c, 0); 
(void)({ const Value t284056 = G.buf_6204; ({ const Value t284057[] = {q2_112871}; invoke(t284056, NM(2), SITE(188727), t284057, uint32_t(1)); }); });
for (Walk t284058(q2_112871); t284058.next();) { Value d_112872 = t284058.now();
if (truthy(({ Value t284060; t284060 = ({ const Value t284061 = d_112872; if (t284061.none()) goto L284059; get(t284061, NM(1685), SITE(188728)); }); L284059: t284060; }))) {
{
(void)({ const Value t284062 = G.move2_6205; ({ const Value t284063[] = {get(d_112872, NM(1685), SITE(188729))}; invoke(t284062, NM(2), SITE(188730), t284063, uint32_t(1)); }); });
(void)(G.open10_6202 = ({ Value t284064 = G.open10_6202; add(t284064, get(d_112872, NM(3180), SITE(188731))); }));
}
}
}
return undefined;
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)f5, "draw.js:72 cell3"},
{(const void*)w43, "townfolk.js:46 function"},
{(const void*)f71, "shadows.js:5 scatter"},
{(const void*)w97, "leafwork.js:28 function"},
{(const void*)w149, "germanykit.js:28 truss"},
{(const void*)w151, "germanykit.js:29 lamp"},
{(const void*)f180, "waterface.js:25 ruffle"},
{(const void*)f280, "germanyland.js:83 h4"},
{(const void*)w295, "germanyland.js:128 function"},
{(const void*)f363, "road.js:156 cut3"},
{(const void*)f385, "road.js:31 idOf3"},
{(const void*)f389, "road.js:34 levelOf2"},
{(const void*)f405, "road.js:49 could"},
{(const void*)w443, "road.js:199 function"},
{(const void*)f470, "roadlean.js:37 when"},
{(const void*)f496, "roadcars.js:89 shine2"},
{(const void*)w502, "roadcars.js:115 carried"},
{(const void*)f539, "massif.js:22 all6"},
{(const void*)w653, "figure.js:214 gun"},
{(const void*)f785, "stationroom.js:10 layout"},
{(const void*)g947, "stationlocal.js:54 function"}, {(const void*)w947, "stationlocal.js:54 function"},
{(const void*)w948, "stationlocal.js:55 function"},
{(const void*)w979, "stationlocal.js:70 function"},
{(const void*)w1027, "stationlocal.js:108 function"},
{(const void*)w1034, "stationlocal.js:110 function"},
{(const void*)g1048, "stationlocal.js:123 function"}, {(const void*)w1048, "stationlocal.js:123 function"},
{(const void*)g1112, "stationlocal.js:154 moonhop"}, {(const void*)w1112, "stationlocal.js:154 moonhop"},
{(const void*)w1154, "stationwild.js:18 function"},
{(const void*)w1237, "stationwild.js:55 function"},
{(const void*)g1298, "stationrest.js:48 function"}, {(const void*)w1298, "stationrest.js:48 function"},
{(const void*)w1506, "stationmoon.js:35 function"},
{(const void*)w1653, "carart.js:1237 f3"},
{(const void*)w1679, "carart.js:1301 function"},
{(const void*)w1681, "carart.js:1301 function"},
{(const void*)w1689, "carart.js:1356 function"},
{(const void*)f1772, "clouds.js:53 recipe"},
{(const void*)f1784, "clouds.js:195 put7"},
{(const void*)w1851, "roadcut.js:19 function"},
{(const void*)f2081, "roadview.js:389 glareLow"},
{(const void*)w2146, "roadview.js:500 function"},
{(const void*)w2262, "roadview.js:718 function"},
{(const void*)w2349, "roadview.js:215 function"},
{(const void*)f2417, "roadview.js:712 hot3"}, {(const void*)w2417, "roadview.js:712 hot3"},
{(const void*)f2438, "roadview.js:865 drawAhead"},
{(const void*)f2504, "nevadaview.js:77 haze2"},
{(const void*)w2539, "nevadaview.js:133 function"},
{(const void*)f2572, "nevadaland.js:55 mirror4"},
{(const void*)w2581, "nevadaland.js:67 function"},
{(const void*)f2647, "nevadacanyon.js:37 paintOn"},
{(const void*)f2650, "nevadacanyon.js:43 f3"},
{(const void*)f2738, "africaview.js:95 fronts6"}, {(const void*)w2738, "africaview.js:95 fronts6"},
{(const void*)w2829, "asiaview.js:124 function"},
{(const void*)f2883, "asiaview.js:420 cables"},
{(const void*)w3111, "moonlock.js:48 function"},
{(const void*)w3202, "mooncity.js:107 function"},
{(const void*)f3267, "mooncity.js:175 r"},
{(const void*)f3358, "moonsky.js:63 heaven3"}, {(const void*)w3358, "moonsky.js:63 heaven3"},
{(const void*)w3360, "moonsky.js:67 function"},
{(const void*)f3366, "moonsky.js:85 flash2"},
{(const void*)w3524, "japantokyo.js:15 function"},
{(const void*)f3527, "japantokyo.js:47 put7"},
{(const void*)w3762, "coarse.js:23 function"},
{(const void*)f3793, "coarse.js:86 foot8"},
{(const void*)w3827, "gorge.js:72 function"},
{(const void*)f3878, "earth.js:34 step4"},
{(const void*)w4043, "borewall.js:36 function"},
{(const void*)w4062, "fans.js:29 tone3"},
{(const void*)f4078, "fans.js:65 frameOf"},
{(const void*)w4132, "mend.js:12 look"},
{(const void*)f4150, "mend.js:23 way3"},
{(const void*)w4202, "form3.js:39 function"},
{(const void*)w4237, "form3.js:139 function"},
{(const void*)w4293, "form3.js:130 function"},
{(const void*)w4318, "form3.js:172 function"},
{(const void*)w4340, "houses.js:16 function"},
{(const void*)f4384, "lineup.js:10 lamps"},
{(const void*)w4393, "lineup.js:42 function"},
{(const void*)f4603, "skin.js:18 P15"},
{(const void*)w4680, "solid.js:47 function"},
{(const void*)w4863, "traffic.js:350 function"},
{(const void*)w5089, "builder.js:25 function"},
{(const void*)w5114, "builder.js:104 function"},
{(const void*)w5245, "story.js:588 short"},
{(const void*)f5266, "career.js:223 pace4"},
{(const void*)w5286, "career.js:351 function"},
{(const void*)w5352, "career.js:534 function"},
{(const void*)w5354, "career.js:650 act2"},
{(const void*)w5361, "career.js:689 function"},
{(const void*)w5387, "career.js:728 function"},
{(const void*)f5393, "career.js:741 go4"},
{(const void*)f5428, "career.js:853 story"},
{(const void*)w5433, "career.js:866 function"},
{(const void*)f5455, "career.js:904 car3"}, {(const void*)w5455, "career.js:904 car3"},
{(const void*)w5620, "shopunder.js:33 at"},
{(const void*)w5819, "shophome.js:72 function"},
{(const void*)f5880, "shopshed.js:162 pushed"},
{(const void*)w5953, "shopshed.js:251 at"},
{(const void*)f6002, "shopshed.js:292 ribbon"},
{(const void*)w6013, "shopshed.js:301 function"},
{(const void*)w6060, "shopacts.js:39 function"},
{(const void*)f6162, "shopdeal.js:11 edge5"},
{(const void*)w6227, "shopbig.js:34 fx"},
{(const void*)w6407, "units.js:11 own"},
{(const void*)w6429, "draw.js:39 passOn"},
{(const void*)w6450, "draw.js:100 metric"},
{(const void*)w6614, "dials2.js:175 max"},
{(const void*)w6645, "dials2.js:257 max"},
{(const void*)w6671, "dials2.js:323 function"},
{(const void*)w6705, "dials2.js:393 back"},
{(const void*)w6713, "dials2.js:413 function"},
{(const void*)w6738, "dials.js:6 mix"},
{(const void*)w6865, "dials.js:256 back"},
{(const void*)w6889, "dials.js:312 front"},
{(const void*)w6979, "dials.js:439 live"},
{(const void*)w7077, "clocks.js:68 on"},
{(const void*)w7078, "clocks.js:70 on"},
{(const void*)w7172, "clocks.js:333 show"},
{(const void*)w7177, "report.js:6 r1"},
{(const void*)w7198, "report.js:22 turn"},
{(const void*)w7313, "peoples.js:14 typeAt"},
{(const void*)w7319, "peoples.js:19 mm"},
{(const void*)w7335, "peoples.js:48 own2"},
{(const void*)w7407, "form.js:18 solid"},
{(const void*)w7413, "form.js:39 quadraticCurveTo"},
{(const void*)w7474, "germanyview.js:23 longRoof"},
{(const void*)w7481, "germanyview.js:62 blackfarm"},
{(const void*)w7482, "germanyview.js:69 stall"},
{(const void*)w7560, "germanydom.js:21 stone"},
{(const void*)w7695, "germanystation.js:71 function"},
{(const void*)w7778, "alpsview.js:124 chamois"},
{(const void*)w7812, "alpsview.js:156 cairn"},
{(const void*)w7822, "window.js:6 kindOf2"},
{(const void*)w7902, "germanysights.js:160 function"},
{(const void*)w7949, "germanyland.js:57 near22"},
{(const void*)w8049, "germanylittles.js:52 hopharvest"},
{(const void*)w8144, "roadfine.js:4 of"},
{(const void*)w8157, "roadcars.js:15 function"},
{(const void*)w8200, "roadhorn.js:58 do"},
{(const void*)w8394, "roadhand.js:69 nerve"},
{(const void*)w8470, "traffic.js:104 halt"},
{(const void*)w8472, "traffic.js:111 beasts"},
{(const void*)w8510, "figure.js:23 drink"},
{(const void*)w8543, "figure.js:57 twist"},
{(const void*)w8555, "figure.js:69 cheer"},
{(const void*)w8584, "figure.js:98 shake"},
{(const void*)w8638, "fauna.js:108 reach_"},
{(const void*)w8649, "fauna.js:251 B_"},
{(const void*)w8692, "roadside.js:25 much"},
{(const void*)w8745, "roadyard.js:41 inLane"},
{(const void*)w8772, "stationroom.js:22 function"},
{(const void*)g8798, "stationroom.js:58 hand"}, {(const void*)w8798, "stationroom.js:58 hand"},
{(const void*)w8971, "stationrest.js:32 function"},
{(const void*)w8981, "stationplays.js:15 breed"},
{(const void*)g8996, "stationplays.js:82 function"}, {(const void*)w8996, "stationplays.js:82 function"},
{(const void*)g9056, "stationplays.js:117 function"}, {(const void*)w9056, "stationplays.js:117 function"},
{(const void*)w9149, "stationlife.js:108 snd"},
{(const void*)w9335, "roadsky.js:51 pieces"},
{(const void*)w9476, "carart.js:1320 function"},
{(const void*)w9527, "shopwrecks.js:1 outside"},
{(const void*)w9787, "clouds.js:141 free"},
{(const void*)w9860, "wild.js:33 step"},
{(const void*)w9866, "wild.js:54 broken"},
{(const void*)w9893, "wild.js:90 function"},
{(const void*)w10060, "shopthings.js:107 drum"},
{(const void*)w10149, "shopwrecks.js:110 function"},
{(const void*)w10180, "roaddust.js:48 soil"},
{(const void*)w10207, "light.js:27 curve2"},
{(const void*)w10221, "light.js:150 stutter"},
{(const void*)w10305, "roadview.js:156 function"},
{(const void*)w10318, "roadview.js:181 edgeOf"},
{(const void*)w10444, "alpsland.js:5 lago"},
{(const void*)w10595, "alps.js:65 function"},
{(const void*)f10616, "nevadaview.js:12 Y"}, {(const void*)w10616, "nevadaview.js:12 Y"},
{(const void*)w10679, "nevadaview.js:207 function"},
{(const void*)f10706, "nevadaview.js:252 d"},
{(const void*)w10754, "nevadaview.js:299 duel"},
{(const void*)w10872, "nevadacanyon.js:10 ridge3"},
{(const void*)w11018, "nevadasights.js:144 mudspires"},
{(const void*)w11087, "nevadalittles.js:62 function"},
{(const void*)w11090, "nevadalittles.js:63 function"},
{(const void*)w11157, "nevadalittles.js:142 orecarts"},
{(const void*)w11220, "nevadacity.js:51 function"},
{(const void*)w11258, "nevadacity.js:146 function"},
{(const void*)w11402, "africalittles.js:49 oryxes"},
{(const void*)w11406, "africalittles.js:54 crocs"},
{(const void*)w11418, "africalittles.js:64 fruitstall"},
{(const void*)w11430, "africalittles.js:73 fireside"},
{(const void*)f11452, "africalittles.js:94 bend3"},
{(const void*)w11564, "stalls.js:15 function"},
{(const void*)w11759, "asiaview.js:261 function"},
{(const void*)w11791, "asiaview.js:317 noodles"},
{(const void*)w11830, "asiaview.js:380 function"},
{(const void*)w12073, "africaplaces.js:223 longhorns"},
{(const void*)w12116, "africa.js:57 dry"},
{(const void*)w12195, "asiabazaar.js:52 function"},
{(const void*)w12297, "floridaview.js:28 sawgrass"},
{(const void*)w12364, "floridaview.js:189 function"},
{(const void*)w12481, "floridaplaces.js:14 glass"},
{(const void*)w12514, "floridaplaces.js:156 function"},
{(const void*)w12516, "floridaplaces.js:158 function"},
{(const void*)w12582, "floridaplaces.js:222 canetrain"},
{(const void*)w12721, "florida.js:68 function"},
{(const void*)w12776, "moonplace.js:16 glass"},
{(const void*)w12797, "moonstamp.js:10 constructor"},
{(const void*)w12818, "moonstamp.js:54 function"},
{(const void*)f12823, "moonstamp.js:58 r"},
{(const void*)w12893, "moontown.js:65 crates"},
{(const void*)w12911, "moontown.js:87 catch"},
{(const void*)w12932, "moontown.js:113 sun"},
{(const void*)w13124, "moonstation.js:71 shop"},
{(const void*)w13200, "dreamview.js:159 bouldertrack"},
{(const void*)w13393, "japansights.js:23 function"},
{(const void*)w13408, "japanplaces.js:29 greenhouses"},
{(const void*)w13622, "japancars.js:6 add8"},
{(const void*)w13709, "track.js:42 unbow"},
{(const void*)f13807, "roofs.js:13 frost"},
{(const void*)w13812, "roofs.js:32 flying"},
{(const void*)w13873, "rails.js:25 build"},
{(const void*)w13885, "rails.js:51 mix33"},
{(const void*)w13922, "sites.js:15 function"},
{(const void*)w13943, "sites.js:41 van"},
{(const void*)w13958, "sites.js:63 mobile"},
{(const void*)w13973, "sites.js:78 P15"},
{(const void*)w13979, "sites.js:92 tank"},
{(const void*)w14118, "backs.js:10 europe"},
{(const void*)w14131, "close.js:17 stone"},
{(const void*)w14175, "moon.js:35 lat"},
{(const void*)w14176, "moon.js:36 zed"},
{(const void*)w14299, "moon.js:146 function"},
{(const void*)w14405, "moon.js:220 mesh"},
{(const void*)w14408, "moon.js:221 function"},
{(const void*)w14443, "form3.js:44 lit32"},
{(const void*)w14697, "scene.js:172 function"},
{(const void*)w14900, "scene.js:409 greats"},
{(const void*)w14943, "pen.js:25 b"},
{(const void*)w14996, "traffic.js:15 function"},
{(const void*)w15315, "traffic.js:618 first"},
{(const void*)w15341, "traffic.js:653 back"},
{(const void*)w15415, "eight.js:362 function"},
{(const void*)w15427, "eight.js:494 dash"},
{(const void*)w15492, "young.js:67 rear"},
{(const void*)w15581, "street.js:90 dash"},
{(const void*)w15660, "icons.js:103 dash"},
{(const void*)w15766, "cars3.js:382 function"},
{(const void*)w15797, "cars2.js:191 dash"},
{(const void*)w15823, "groupc.js:5 function"},
{(const void*)w15909, "hoods.js:91 draw"},
{(const void*)w15942, "out.js:17 function"},
{(const void*)w15990, "maker.js:4 from2"},
{(const void*)w16081, "moonview.js:10 function"},
{(const void*)f16307, "view.js:89 one9"},
{(const void*)w16343, "room.js:10 list3"},
{(const void*)w16355, "room.js:26 function"},
{(const void*)w16371, "room.js:43 felt"},
{(const void*)w16396, "young.js:3 crank"},
{(const void*)w16416, "street.js:47 door"},
{(const void*)w16531, "glass.js:3 ease7"},
{(const void*)w16548, "fork.js:3 clamp17"},
{(const void*)w16560, "heat.js:8 constructor"},
{(const void*)w16569, "scene.js:21 P14"},
{(const void*)w16588, "scene.js:127 stand"},
{(const void*)w16702, "scene.js:532 beam"},
{(const void*)w16780, "crash.js:68 look"},
{(const void*)w16846, "strip.js:4 ease11"},
{(const void*)w16864, "strip.js:35 mood"},
{(const void*)w16872, "strip.js:52 function"},
{(const void*)w16885, "strip.js:98 hear"},
{(const void*)w16933, "names.js:4 clean2"},
{(const void*)w16966, "garage.js:60 function"},
{(const void*)w17055, "crowd.js:227 function"},
{(const void*)w17179, "surroundlife.js:78 function"},
{(const void*)w17354, "surround.js:52 function"},
{(const void*)w17536, "surround.js:252 function"},
{(const void*)w17597, "station.js:100 function"},
{(const void*)f17730, "announcer.js:62 of3"},
{(const void*)w17812, "announcer.js:128 function"},
{(const void*)f17846, "stage.js:92 cup4"},
{(const void*)w17940, "venue.js:107 function"},
{(const void*)w17942, "venue.js:107 function"},
{(const void*)f18001, "venue.js:174 r"},
{(const void*)w18094, "tour.js:80 walk"},
{(const void*)f18155, "tour.js:222 wide_"},
{(const void*)w18304, "builder.js:10 function"},
{(const void*)w18426, "story.js:246 then"},
{(const void*)w18488, "story.js:340 lines"},
{(const void*)w18534, "story.js:422 ask"},
{(const void*)w18737, "career.js:404 wet5"},
{(const void*)w18825, "career.js:499 function"},
{(const void*)w18837, "career.js:501 function"},
{(const void*)w18944, "career.js:631 buyback"},
{(const void*)w18982, "career.js:692 guestFor"},
{(const void*)w19147, "career.js:1043 function"},
{(const void*)w19222, "careerrun.js:81 wear"},
{(const void*)w19346, "shopmarta.js:40 function"},
{(const void*)w19397, "shopollie.js:1 kettle"},
{(const void*)w19416, "shopunder.js:8 function"},
{(const void*)w19420, "shopunder.js:23 soles"},
{(const void*)w19446, "shopollie.js:45 face4"},
{(const void*)w19505, "shopollie.js:119 weeks"},
{(const void*)w19541, "shopollie.js:181 function"},
{(const void*)w19549, "shopollie.js:182 function"},
{(const void*)w19553, "shopollie.js:183 function"},
{(const void*)w19581, "shophome.js:1 HALF"},
{(const void*)w19659, "shophome.js:5 S18"},
{(const void*)w19751, "shophome.js:130 function"},
{(const void*)w19800, "shopshed.js:5 on6"},
{(const void*)w19802, "shopshed.js:5 function"},
{(const void*)w19961, "shoplines.js:36 function"},
{(const void*)w19992, "shoplife.js:24 at"},
{(const void*)w20192, "shop.js:38 fire4"},
{(const void*)w20213, "shop.js:57 function"},
{(const void*)w20225, "shop.js:67 layout"},
{(const void*)w20239, "shop.js:86 function"},
{(const void*)w20285, "shopview.js:18 sound"},
{(const void*)w20358, "shopdeal.js:58 look5"},
{(const void*)w20411, "shopfilm.js:26 begin"},
{(const void*)w20459, "firstplaces.js:29 box"},
{(const void*)w20507, "firstplaces.js:118 live"},
{(const void*)w20511, "firstplaces.js:121 function"},
{(const void*)w20525, "firstplaces.js:154 way"},
{(const void*)w20592, "firstevening.js:125 veil"},
{(const void*)w20732, "lastweek.js:34 function"},
{(const void*)w20826, "weekcard.js:95 function"},
{(const void*)w20910, "weekcard.js:150 live"},
{(const void*)w20915, "weekcard.js:151 function"},
{(const void*)w20922, "weekcard.js:157 function"},
{(const void*)w21104, "storyart.js:98 function"},
{(const void*)w21195, "storyart.js:140 back"},
{(const void*)w21212, "storyart.js:146 function"},
{(const void*)w21236, "storyart.js:171 clockhand"},
{(const void*)w21256, "storyart.js:180 back"},
{(const void*)w21301, "storyart.js:195 function"},
{(const void*)w21332, "storyart.js:206 live"},
{(const void*)w21623, "careerview.js:242 slip"},
{(const void*)w21629, "careerview.js:247 function"},
{(const void*)w21663, "careerview.js:270 function"},
{(const void*)w21683, "main.js:20 function"},
{(const void*)w21794, "main.js:271 nightOf"},
{(const void*)w21835, "main.js:297 next2"},
{(const void*)w21920, "main.js:376 function"},
{(const void*)w21935, "main.js:388 onScreen"},
{(const void*)w21951, "main.js:402 put6"},
{(const void*)w21956, "main.js:409 sound"},
{(const void*)w21959, "main.js:410 road"},
{(const void*)w21981, "main.js:422 worth2"},
{(const void*)w22071, "main.js:501 pedal"},
{(const void*)w22146, "makerwork.js:3 say5"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
