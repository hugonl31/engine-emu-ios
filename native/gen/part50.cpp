#include "game.hpp"
// free4 522
bool f3(Value a2_6202, Value b_6203, bool all6_6204, Value items_6194) { 
return !truthy(({ const Value t35 = items_6194; ({ const Value t36[] = {Value(function(w4, "", 1, {Value(all6_6204), b_6203, a2_6202}, 2))}; invoke(t35, NM(8), SITE(13), t36, uint32_t(1)); }); }));
}
// function 1343
Value w18(const Call& c) { (void)c;   const Value B8_6284 = c.fn->held_()[0];  Value v_6287 = c[0]; Value i_6288 = c[1]; 
return ({ const Value t143 = get(B8_6284, NM(46), SITE(102)); ({ const Value t144[] = {element(listed({TX(28), TX(29), TX(30)}), i_6288), add(v_6287, TX(31))}; invoke(t143, NM(47), SITE(103), t144, uint32_t(2)); }); });
}
// paint 8656
Value f129(bool rect_7189) { Globals& G = *now_; 
Value f3_7190 = get(G.c_276, NM(49), SITE(953));
if (!equal(Value(kindOf(f3_7190)), TX(86))) {
return undefined;
}
double w_7191 = ({ Value t1495 = G.x1_279; (num(t1495) - num(G.x0_277)); }); double h4_7192 = ({ Value t1496 = G.y1_280; (num(t1496) - num(G.y0_278)); }); double W6_7193 = (w_7191 * std::fabs(num(G.kx_284))); double H5_7194 = (h4_7192 * std::fabs(num(G.ky_285)));
if ((((((less(Value(W6_7193), get(G.S3_281, NM(263), SITE(954)), 1) && !G.up_303) || (W6_7193 < 4.0)) || (H5_7194 < 6.0)) || !truthy(({ const Value t1497[] = {f3_7190}; call(G.solid_302, undefined, t1497, uint32_t(1)); }))) || !equal(get(G.c_276, NM(273), SITE(955)), TX(98)))) {
return undefined;
}
double a2_7195 = ((Jmin(1.0, ((H5_7194 - 6.0) / 10.0)) * Jmin(1.0, ((W6_7193 - 4.0) / 6.0))) * num(({ const Value t1498[] = {Value(W6_7193)}; call(G.less_304, undefined, t1498, uint32_t(1)); })));
if ((a2_7195 < 0.05)) {
return undefined;
}
(G.n_283 = Value((num(G.n_283) + 1.0)));
double mx_7196 = (num(({ Value t1499 = G.x0_277; add(t1499, G.x1_279); })) / 2.0); double my_7197 = (num(({ Value t1500 = G.y0_278; add(t1500, G.y1_280); })) / 2.0); Value sx_7198 = (G.up_303 ? Value(0.0) : (less(G.kx_284, Value(0.0), 0) ? Value((-num(get(G.S3_281, NM(0), SITE(956))))) : get(G.S3_281, NM(0), SITE(957)))); double sy_7199 = ({ double t1501 = (less(G.ky_285, Value(0.0), 0) ? 1.0 : (-1.0)); (t1501 * num((G.up_303 ? Value(1.0) : get(G.S3_281, NM(33), SITE(958))))); }); double r_7200 = (((std::fabs(num(sx_7198)) * w_7191) + (std::fabs(sy_7199) * h4_7192)) / 2.0); Value g_7201 = ({ const Value t1502 = get(G.P_274, NM(225), SITE(959)); ({ const Value t1503[] = {G.c_276, Value((mx_7196 + (num(sx_7198) * r_7200))), Value((my_7197 + (sy_7199 * r_7200))), Value((mx_7196 - (num(sx_7198) * r_7200))), Value((my_7197 - (sy_7199 * r_7200)))}; invoke(t1502, NM(272), SITE(960), t1503, uint32_t(5)); }); });
(void)({ const Value t1504 = g_7201; ({ const Value t1505[] = {Value(0.0), get(G.S3_281, NM(274), SITE(961))}; invoke(t1504, NM(226), SITE(962), t1505, uint32_t(2)); }); });
(void)({ const Value t1506 = g_7201; ({ const Value t1507[] = {Value(0.38), get(G.S3_281, NM(275), SITE(963))}; invoke(t1506, NM(226), SITE(964), t1507, uint32_t(2)); }); });
(void)({ const Value t1508 = g_7201; ({ const Value t1509[] = {Value(0.5), get(G.S3_281, NM(276), SITE(965))}; invoke(t1508, NM(226), SITE(966), t1509, uint32_t(2)); }); });
(void)({ const Value t1510 = g_7201; ({ const Value t1511[] = {Value(1.0), get(G.S3_281, NM(277), SITE(967))}; invoke(t1510, NM(226), SITE(968), t1511, uint32_t(2)); }); });
Value A3_7202 = get(G.c_276, NM(151), SITE(969));
(void)({ Value t1513 = G.c_276; ({ const double t1512 = (num(A3_7202) * a2_7195); set(t1513, NM(151), Value(t1512), SITE(970)); t1512; }); });
(void)({ const Value t1514 = g_7201; set(G.c_276, NM(49), t1514, SITE(971)); t1514; });
if (rect_7189) {
(void)({ const Value t1515 = get(G.P_274, NM(235), SITE(972)); ({ const Value t1516[] = {G.c_276, G.x0_277, G.y0_278, Value(w_7191), Value(h4_7192)}; invoke(t1515, NM(272), SITE(973), t1516, uint32_t(5)); }); });
} else {
(void)({ const Value t1517 = get(G.P_274, NM(134), SITE(974)); ({ const Value t1518[] = {G.c_276}; invoke(t1517, NM(272), SITE(975), t1518, uint32_t(1)); }); });
}
(void)({ const Value t1519 = f3_7190; set(G.c_276, NM(49), t1519, SITE(976)); t1519; });
(void)({ const Value t1520 = A3_7202; set(G.c_276, NM(151), t1520, SITE(977)); t1520; });
return undefined;
}
// function 9818
Value w162(const Call& c) { (void)c;   const Value c2_7513 = c.fn->held_()[0];  const Value t2155 = listOf(c[0]); Value x_7544 = element(t2155, 0.0); Value y_7545 = element(t2155, 1.0); Value e_7546 = c[1]; 
return ({ const Value t2156 = c2_7513; const Value t2157 = element(t2156, (truthy(e_7546) ? TX(87) : TX(88))); ({ const Value t2158[] = {x_7544, add(y_7545, Value(0.4))}; call(t2157, t2156, t2158, uint32_t(2)); }); });
}
// function 9883
Value w170(const Call& c) { (void)c;     Value v_7606 = c[0]; Value e_7607 = c[1]; 
return Value((num(v_7606) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_7607))));
}
// at11 11814
Value w210(const Call& c) { (void)c;   const Value a2_7933 = c.fn->held_()[0]; const double d_7889 = num(c.fn->held_()[1]); const Value m3_7885 = c.fn->held_()[2];  Value q2_7937 = c[0]; Value h4_7938 = c[1]; 
return listed({({ Value t3076 = element(a2_7933, 0.0); add(t3076, Value(((d_7889 * num(q2_7937)) * num(m3_7885)))); }), Value(({ Value t3077 = element(a2_7933, 1.0); (num(t3077) - (num(h4_7938) * num(m3_7885))); }))});
}
// cut3 16948
Value f299(Value a2_8578, Value b_8579, double v_8580, Value zones_8373) { 
return ({ const Value t4404 = zones_8373; ({ const Value t4405[] = {listed({a2_8578, Value(v_8580), b_8579})}; invoke(t4404, NM(5), SITE(2810), t4405, uint32_t(1)); }); });
}
// owns 16633
Value f350(Value c2_8722, Value what_8723, Box* owners_8277, Box* seed2_8250, Box* REG_8253, Box* journeys9_8260, Box* JOURNEYS_8254) { Globals& G = *now_; 
return ({ const Value t4609 = ({ const Value t4605 = G.MANY3_246; ({ const Value t4606[] = {what_8723}; invoke(t4605, NM(10), SITE(2972), t4606, uint32_t(1)); }); }); truthy(t4609) ? t4609 : Value(({ Value t4608 = ({ Value t4607 = get(c2_8722, NM(327), SITE(2973)); f348(t4607, f340(what_8723), owners_8277, seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254); }); equal(t4608, get(c2_8722, NM(78), SITE(2974))); })); });
}
// tops2 17041
Value f360(Value a2_8756, Value b_8757, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { 
Value out7_8758 = Value(array());
Value c2_8759 = f353(a2_8756, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286);
{ double n3_8760 = 0.0;
for (; truthy(({ const bool t4655 = (n3_8760 < 9.0); !t4655 ? Value(t4655) : c2_8759; })); (n3_8760 = (n3_8760 + 1.0))) {
{
Value l_8761 = get(c2_8759, NM(438), SITE(3032));
{ double i_8762 = 0.0;
for (; ({ double t4657 = i_8762; less(Value(t4657), lengthOf(l_8761, SITE(3033)), 0); }); (i_8762 = (i_8762 + 1.0))) {
{
Value x02_8763 = ({ Value t4658 = get(c2_8759, NM(324), SITE(3034)); add(t4658, get(element(l_8761, i_8762), NM(0), SITE(3035))); }); Value x12_8764 = (({ double t4660 = (i_8762 + 1.0); less(Value(t4660), lengthOf(l_8761, SITE(3039)), 0); }) ? ({ Value t4659 = get(c2_8759, NM(324), SITE(3036)); add(t4659, get(element(l_8761, (i_8762 + 1.0)), NM(0), SITE(3037))); }) : get(c2_8759, NM(82), SITE(3038)));
if ((less(x12_8764, a2_8756, 2) || less(x02_8763, b_8757, 3))) {
continue;
}
Value made5_8765 = ({ const Value t4661 = get(element(l_8761, i_8762), NM(20), SITE(3040)); truthy(t4661) ? t4661 : (equal(get(element(l_8761, i_8762), NM(18), SITE(3041)), TX(180)) ? TX(180) : TX(6)); }); Value q2_8766 = ({ const Value t4662 = out7_8758; ({ const Value t4663[] = {Value((-1.0))}; invoke(t4662, NM(6), SITE(3042), t4663, uint32_t(1)); }); });
if (truthy(({ const Value t4665 = ({ const Value t4664 = q2_8766; !truthy(t4664) ? t4664 : Value(equal(get(q2_8766, NM(20), SITE(3043)), made5_8765)); }); !truthy(t4665) ? t4665 : Value(!equal(made5_8765, TX(9))); }))) {
(void)({ const Value t4666 = x12_8764; set(q2_8766, NM(169), t4666, SITE(3044)); t4666; });
} else {
(void)({ const Value t4667 = out7_8758; ({ const Value t4668[] = {made(SHAPE(59), {x02_8763, x12_8764, made5_8765, get(element(l_8761, i_8762), NM(18), SITE(3045)), get(element(l_8761, i_8762), NM(19), SITE(3046))})}; invoke(t4667, NM(5), SITE(3047), t4668, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_8759, NM(82), SITE(3048)), b_8757, 3)) {
break;
}
(void)(c2_8759 = f353(add(get(c2_8759, NM(82), SITE(3049)), Value(1.0)), here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286));
}
} }
return out7_8758;
}
Value w360(const Call& c) { (void)c; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f360(c[0], c[1], find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// function 17101
Value w370(const Call& c) { (void)c;   Box* day0_8258 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_8802 = c.fn->held_()[1];  Value R3_8804 = c[0]; 
return (equal(Value(kindOf(get(R3_8804, NM(319), SITE(3102)))), TX(96)) ? ({ const Value t4731 = R3_8804; ({ const Value t4732[] = {Value(Jmod(num(add(add(day0_8258->v, Value((num(t_8802) / 24.0))), Value(365.0))), 365.0))}; invoke(t4731, NM(319), SITE(3100), t4732, uint32_t(1)); }); }) : ({ const Value t4733 = get(R3_8804, NM(319), SITE(3101)); truthy(t4733) ? t4733 : Value(0.0); }));
}
// jerry 22623
Value w586(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value tint4_9742 = c.fn->held_()[1]; const Value area5_9745 = c.fn->held_()[2];   
(void)({ double t7380 = (num(element(S37_9747, 0.0)) - 0.16); Value t7381 = add(element(S37_9747, 1.0), Value(0.33)); f494(Value(t7380), t7381, 0.36, 0.36, ({ const Value t7379[] = {TX(421)}; call(tint4_9742, undefined, t7379, uint32_t(1)); }), undefined, area5_9745); });
return undefined;
}
// function 26480
Value w705(const Call& c) { (void)c;     Value v_10941 = c[0]; 
return Value((num(v_10941) * 0.8));
}
// play 28045
Value f826(Value a2_11566, Value home2_11567, Value S37_11558) { 
return ({ const Value t13136 = Value(function(w827, "", 0, {S37_11558, a2_11566, home2_11567}, 0)); call(t13136, undefined, nullptr, uint32_t(0)); });
}
// when 28378
Value w886(const Call& c) { (void)c;     Value N8_11689 = c[0]; 
return Value(less(get(N8_11689, NM(237), SITE(8806)), Value(8.0), 1));
}
// function 28817
Value w962(const Call& c) { (void)c;   const Value S37_11839 = c.fn->held_()[0];  Value d_11845 = c[0]; 
return ({ const Value t14798 = Value(function(w963, "", 0, {d_11845, S37_11839}, 0)); call(t14798, undefined, nullptr, uint32_t(0)); });
}
// function 29659
Value w1087(const Call& c) { (void)c;     Value a2_12123 = c[0]; 
return Value(({ const bool t16833 = true; set(a2_12123, NM(919), Value(t16833), SITE(10833)); t16833; }));
}
// function 30192
static Sleeper g1135(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12219 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t17811 = S37_12219; ({ const Value t17812[] = {Value(6.0)}; invoke(t17811, NM(822), SITE(11528), t17812, uint32_t(1)); }); })});
if (truthy(get(get(S37_12219, NM(839), SITE(11529)), NM(392), SITE(11530)))) {
(void)({ const Value t17813 = get(get(S37_12219, NM(839), SITE(11531)), NM(392), SITE(11532)); ({ const Value t17814[] = {Value(9.0)}; invoke(t17813, NM(921), SITE(11533), t17814, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t17815[] = {S37_12219, Value(2.0)}; call(G.panic_5332, undefined, t17815, uint32_t(2)); })});
co_return undefined;
}
Value w1135(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1135(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30310
static Sleeper g1149(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12256 = c.fn->held_()[0]; const Value v_12253 = c.fn->held_()[1]; Box* i_12255 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_12252 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18041 = a2_12256; ({ const Value t18042[] = {Value(({ double t18043 = (num(get(v_12253, NM(0), SITE(11700))) - 3.2); (t18043 + (num(i_12255->v) * 0.95)); })), Value((num(get(v_12253, NM(77), SITE(11701))) - 0.1))}; invoke(t18041, NM(886), SITE(11702), t18042, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18044 = a2_12256; ({ const Value t18045[] = {({ const Value t18046 = S37_12252; ({ const Value t18047[] = {TX(711), TX(1035), TX(667), TX(931)}; invoke(t18046, NM(887), SITE(11703), t18047, uint32_t(4)); }); }), Value(3.0)}; invoke(t18044, NM(890), SITE(11704), t18045, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18048 = a2_12256; ({ const Value t18049[] = {({ const Value t18050 = S37_12252; ({ const Value t18051[] = {TX(47), TX(46), TX(656), TX(45)}; invoke(t18050, NM(887), SITE(11705), t18051, uint32_t(4)); }); }), Value(14.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t18048, NM(890), SITE(11706), t18049, uint32_t(3)); }); })});
co_return undefined;
}
Value w1149(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1149(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30547
Value w1176(const Call& c) { (void)c;   const Value S37_12315 = c.fn->held_()[0]; const Value k_12318 = c.fn->held_()[1]; const Value T4_12317 = c.fn->held_()[2];  Value q2_12321 = c[0]; Value i_12322 = c[1]; 
return ({ const Value t18434 = S37_12315; ({ const Value t18435[] = {({ const Value t18436 = Value(function(w1177, "", 0, {k_12318, q2_12321, i_12322, S37_12315, T4_12317}, 0)); call(t18436, undefined, nullptr, uint32_t(0)); })}; invoke(t18434, NM(283), SITE(11929), t18435, uint32_t(1)); }); });
}
// function 30738
Value w1202(const Call& c) { (void)c;   const Value S37_12387 = c.fn->held_()[0];  Value dx_12389 = c[0]; Value i_12390 = c[1]; 
Value a2_12391 = ({ const Value t18869 = S37_12387; ({ const Value t18870[] = {({ const Value t18871 = S37_12387; ({ const Value t18872[] = {TX(16), TX(652), TX(652)}; invoke(t18871, NM(887), SITE(12197), t18872, uint32_t(3)); }); }), TX(35)}; invoke(t18869, NM(888), SITE(12198), t18870, uint32_t(2)); }); });
(void)({ const Value t18873 = a2_12391; const Value t18875 = get(t18873, NM(0), SITE(12199)); const double t18876 = (num(t18875) - (num(i_12390) * 0.8)); set(t18873, NM(0), Value(t18876), SITE(12200)); t18876; });
(void)({ const Value t18877 = add(get(S37_12387, NM(0), SITE(12201)), dx_12389); set(a2_12391, NM(479), t18877, SITE(12202)); t18877; });
return a2_12391;
}
// function 31407
Value w1275(const Call& c) { (void)c;     Value a2_12621 = c[0]; 
return ({ const Value t20351 = ({ 0.0; undefined; }); set(a2_12621, NM(10), t20351, SITE(13153)); t20351; });
}
// function 38250
Value w1485(const Call& c) { (void)c;     Value a2_13786 = c[0]; Value b_13787 = c[1]; 
return add(a2_13786, b_13787);
}
// windows 40825
Value f1506(Value p_13956, Value q2_13957, Value spec_13958, Value bare6_13959) { Globals& G = *now_; 
const Value t24447 = listOf(({ const Value t24445 = spec_13958; ({ const Value t24446[] = {TX(470)}; invoke(t24445, NM(45), SITE(16090), t24446, uint32_t(1)); }); })); Value a2_13960 = element(t24447, 0.0); Value b_13961 = element(t24447, 1.0); const Value t24452 = listOf(({ const Value t24450 = ({ const Value t24448 = a2_13960; ({ const Value t24449[] = {TX(1371)}; invoke(t24448, NM(45), SITE(16091), t24449, uint32_t(1)); }); }); ({ const Value t24451[] = {Value(function(w1507, "", 1, {}, 2))}; invoke(t24450, NM(41), SITE(16092), t24451, uint32_t(1)); }); })); Value head5_13962 = element(t24452, 0.0); Value sp_13963 = tail(t24452, 1); const Value t24457 = listOf(({ const Value t24455 = ({ const Value t24453 = head5_13962; ({ const Value t24454[] = {regex(TX(1372), "")}; invoke(t24453, NM(45), SITE(16093), t24454, uint32_t(1)); }); }); ({ const Value t24456[] = {global(NM(1012), SITE(16094))}; invoke(t24455, NM(41), SITE(16095), t24456, uint32_t(1)); }); })); Value n3_13964 = element(t24457, 0.0); Value r0_13965 = element(t24457, 1.0); Value r12_13966 = element(t24457, 2.0); Value t24458 = element(t24457, 3.0); if (t24458.undef()) t24458 = Value(0.0); Value turn4_13967 = t24458; Value S37_13968 = ({ const Value t24459 = sp_13963; ({ const Value t24460[] = {Value(function(w1508, "", 1, {}, 2))}; invoke(t24459, NM(41), SITE(16096), t24460, uint32_t(1)); }); }); Value L2_13969 = Value(array());
{ double i_13985 = 0.0;
for (; less(Value(i_13985), n3_13964, 0); (i_13985 = (i_13985 + 1.0))) {
for (Walk t24462(S37_13968); t24462.next();) { Value s2_13986 = t24462.now();
(void)({ const Value t24463 = L2_13969; ({ const Value t24464[] = {({ Obj* t24465 = object(2); copyInto(t24465, s2_13986); t24465->put(NM(93), Value(({ double t24468 = (({ Value t24467 = ({ double t24466 = i_13985; add(Value(t24466), get(s2_13986, NM(6), SITE(16097))); }); (num(t24467) * G.TAU21_1091); }) / num(n3_13964)); (t24468 + ((num(turn4_13967) * G.TAU21_1091) / 360.0)); }))); Value{t24465}; })}; invoke(t24463, NM(5), SITE(16098), t24464, uint32_t(1)); }); });
}
} }


(void)({ const Value t24469 = L2_13969; ({ const Value t24470[] = {Value(function(w1513, "", 2, {L2_13969, r12_13966, p_13956, q2_13957, r0_13965}, 2))}; invoke(t24469, NM(12), SITE(16099), t24470, uint32_t(1)); }); });
if (truthy(bare6_13959)) {
return undefined;
}
(void)({ const Value t24471 = p_13956; ({ const Value t24472[] = {Value(0.11), Value(0.0)}; invoke(t24471, NM(139), SITE(16100), t24472, uint32_t(2)); }); });
(void)({ const Value t24473 = p_13956; ({ const Value t24474[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU21_1091)}; invoke(t24473, NM(146), SITE(16101), t24474, uint32_t(5)); }); });
Value o_13974 = ({ const Value t24481 = ({ const Value t24479 = ({ const Value t24477 = ({ const Value t24476 = ({ const Value t24475 = b_13961; truthy(t24475) ? t24475 : TX(26); }); invoke(t24476, NM(1025), SITE(16102), nullptr, uint32_t(0)); }); ({ const Value t24478[] = {regex(TX(1372), "")}; invoke(t24477, NM(45), SITE(16103), t24478, uint32_t(1)); }); }); ({ const Value t24480[] = {global(NM(476), SITE(16104))}; invoke(t24479, NM(4), SITE(16105), t24480, uint32_t(1)); }); }); ({ const Value t24482[] = {global(NM(1012), SITE(16106))}; invoke(t24481, NM(41), SITE(16107), t24482, uint32_t(1)); }); });
{ double i_14037 = 0.0;
for (; ({ double t24484 = i_14037; less(Value(t24484), lengthOf(o_13974, SITE(16108)), 0); }); (void)(i_14037 = (i_14037 + 3.0))) {
{ double j_14038 = 0.0;
for (; ({ double t24486 = j_14038; less(Value(t24486), element(o_13974, i_14037), 0); }); (j_14038 = (j_14038 + 1.0))) {
{
double t_14039 = ({ double t24489 = ({ double t24488 = ({ double t24487 = (j_14038 + 0.5); (t24487 * G.TAU21_1091); }); (t24488 / num(element(o_13974, i_14037))); }); (t24489 + ((num(turn4_13967) * G.TAU21_1091) / 360.0)); }); double x_14040 = (num(element(o_13974, (i_14037 + 1.0))) * std::cos(t_14039)); double y_14041 = (num(element(o_13974, (i_14037 + 1.0))) * std::sin(t_14039));
(void)({ const Value t24490 = p_13956; ({ const Value t24491[] = {add(Value(x_14040), element(o_13974, (i_14037 + 2.0))), Value(y_14041)}; invoke(t24490, NM(139), SITE(16109), t24491, uint32_t(2)); }); });
(void)({ const Value t24492 = p_13956; ({ const Value t24493[] = {Value(x_14040), Value(y_14041), element(o_13974, (i_14037 + 2.0)), Value(0.0), Value(G.TAU21_1091)}; invoke(t24492, NM(146), SITE(16110), t24493, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// lineTo 40907
Value w1521(const Call& c) { (void)c;   const Value o_14066 = c.fn->held_()[0]; const double c2_14061 = num(c.fn->held_()[1]); const double d_14062 = num(c.fn->held_()[2]);  Value x_14070 = c[0]; Value y_14071 = c[1]; 
return ({ const Value t24674 = o_14066; ({ Arr* t24675 = array(1); spread(t24675, f1519(x_14070, y_14071, c2_14061, d_14062)); const Value t24675r = invoke(t24674, NM(138), SITE(16195), t24675->a, uint32_t(t24675->n)); keep(t24675); t24675r; }); });
}
// function 41176
Value w1544(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14198 = c.fn->held_()[0];  Value q2_14214 = c[0]; 
Value P14_14215 = construct(G.Points_1036, nullptr, uint32_t(0));
(void)f1495(P14_14215, get(q2_14214, NM(202), SITE(16346)), ax2_14198, undefined);
Value n3_14216 = ({ const Value t24943 = get(P14_14215, NM(232), SITE(16347)); invoke(t24943, NM(605), SITE(16348), nullptr, uint32_t(0)); }); Value X_14217 = ({ const Value t24944 = n3_14216; ({ const Value t24945[] = {Value(function(w1545, "", 1, {}, 2))}; invoke(t24944, NM(41), SITE(16349), t24945, uint32_t(1)); }); }); Value Y_14218 = ({ const Value t24946 = n3_14216; ({ const Value t24947[] = {Value(function(w1546, "", 1, {}, 2))}; invoke(t24946, NM(41), SITE(16350), t24947, uint32_t(1)); }); }); Value b_14219 = listed({({ const Value t24948 = global(NM(39), SITE(16351)); ({ Arr* t24949 = array(1); spread(t24949, X_14217); const Value t24949r = invoke(t24948, NM(251), SITE(16352), t24949->a, uint32_t(t24949->n)); keep(t24949); t24949r; }); }), ({ const Value t24950 = global(NM(39), SITE(16353)); ({ Arr* t24951 = array(1); spread(t24951, Y_14218); const Value t24951r = invoke(t24950, NM(251), SITE(16354), t24951->a, uint32_t(t24951->n)); keep(t24951); t24951r; }); }), ({ const Value t24952 = global(NM(39), SITE(16355)); ({ Arr* t24953 = array(1); spread(t24953, X_14217); const Value t24953r = invoke(t24952, NM(252), SITE(16356), t24953->a, uint32_t(t24953->n)); keep(t24953); t24953r; }); }), ({ const Value t24954 = global(NM(39), SITE(16357)); ({ Arr* t24955 = array(1); spread(t24955, Y_14218); const Value t24955r = invoke(t24954, NM(252), SITE(16358), t24955->a, uint32_t(t24955->n)); keep(t24955); t24955r; }); })}); Value p_14220 = f1539(get(q2_14214, NM(202), SITE(16359)), ax2_14198); Value o_14221 = ({ const Value t24956[] = {p_14220}; construct(global(NM(342), SITE(16360)), t24956, uint32_t(1)); });
(void)({ const Value t24957 = o_14221; ({ const Value t24958[] = {Value((num(element(b_14219, 0.0)) - 60.0)), Value((num(element(b_14219, 1.0)) - 60.0)), Value((({ Value t24959 = element(b_14219, 2.0); (num(t24959) - num(element(b_14219, 0.0))); }) + 120.0)), Value((({ Value t24960 = element(b_14219, 3.0); (num(t24960) - num(element(b_14219, 1.0))); }) + 120.0))}; invoke(t24957, NM(227), SITE(16361), t24958, uint32_t(4)); }); });
return ({ Obj* t24961 = object(4); copyInto(t24961, q2_14214); t24961->put(NM(571), p_14220); t24961->put(NM(80), o_14221); t24961->put(NM(169), b_14219); Value{t24961}; });
}
// function 42594
Value w1626(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14685 = c.fn->held_()[0];  Value X_14714 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t26856[] = {sd_14685, Value(1013.0), Value((num(X_14714) / 7.0))}; call(G.noise_30, undefined, t26856, uint32_t(3)); })))));
}
// pt 42599
Value f1629(Value X_14720, Value v_14721, Value PX_14668, Value z_14674, Value m3_14675, Value PY_14669, Value world_14670) { 
return listed({({ const Value t26863[] = {X_14720, z_14674}; call(PX_14668, undefined, t26863, uint32_t(2)); }), Value(({ Value t26864 = f1620(X_14720, PY_14669, world_14670, z_14674); (num(t26864) - (num(v_14721) * num(m3_14675))); }))});
}
// holes2 43838
Value f1705(double w_15295, Value a2_15296, Value b_15297, Value smear_15259, Value A_2_15277) { Globals& G = *now_; 
Value l_15298 = Value(array());
if (less(smear_15259, Value(5.0), 0)) {
{
{ double j_15299 = std::floor((num(a2_15296) / G.CELL7_1145));
for (; less(Value(({ double t27658 = j_15299; (t27658 * G.CELL7_1145); })), b_15297, 0); (j_15299 = (j_15299 + 1.0))) {
for (Walk t27659(({ const Value t27660 = A_2_15277; ({ const Value t27661[] = {Value(j_15299), Value(w_15295)}; invoke(t27660, NM(1126), SITE(18308), t27661, uint32_t(2)); }); })); t27659.next();) { Value g_15300 = t27659.now();
if ((less(element(g_15300, 1.0), a2_15296, 1) && less(element(g_15300, 0.0), b_15297, 0))) {
(void)({ const Value t27662 = l_15298; ({ const Value t27663[] = {g_15300}; invoke(t27662, NM(5), SITE(18309), t27663, uint32_t(1)); }); });
}
}
} }
}
}
return l_15298;
}
// function 43913
Value w1721(const Call& c) { (void)c;   Box* l_15360 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_15361 = c[0]; 
return Value(({ Value t27738 = get(q2_15361, NM(86), SITE(18357)); less(t27738, add(l_15360->v, Value(0.55)), 1); }));
}
// zw 43967
double f1747(Value q2_15418) { 
return (({ double t27774 = f1734(q2_15418); (t27774 + f1735(q2_15418)); }) / 2.0);
}
Value w1747(const Call& c) { (void)c;  return Value(f1747(c[0])); }
// laneSign 44117
Value f1762(Value K_15537, Value e_15538, Value board9_15539, Value txt_15540, Value z_15541) { Globals& G = *now_; 
const Value t27944 = K_15537; needObject(t27944); Value c2_15542 = get(t27944, NM(99), SITE(18523)); Value css11_15543 = get(t27944, NM(188), SITE(18524)); Value mixc12_15544 = get(t27944, NM(189), SITE(18525)); Value L2_15545 = get(t27944, NM(190), SITE(18526)); Value WHITE30_15546 = get(t27944, NM(992), SITE(18527)); Value PX_15547 = get(t27944, NM(260), SITE(18528)); Value box10_15548 = get(t27944, NM(204), SITE(18529)); Value right_15549 = get(t27944, NM(264), SITE(18530)); bool US2_15550 = equal(get(get(get(K_15537, NM(90), SITE(18531)), NM(62), SITE(18532)), NM(1133), SITE(18533)), TX(1583)); double A3_15551 = ({ Value t27945 = get(e_15538, NM(127), SITE(18534)); Jmax(num(t27945), num(get(e_15538, NM(479), SITE(18535)))); }); bool less2_15552 = ({ Value t27946 = get(e_15538, NM(479), SITE(18536)); less(t27946, get(e_15538, NM(127), SITE(18537)), 0); }); bool miles_15553 = equal(get(get(K_15537, NM(92), SITE(18538)), NM(830), SITE(18539)), TX(640));
for (Walk t27947((less2_15552 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t27947.next();) { Value d_15554 = t27947.now();
{
double X_15555 = (num(get(e_15538, NM(81), SITE(18540))) - num(d_15554)); Value x_15556 = ({ const Value t27948[] = {Value(X_15555), z_15541}; call(PX_15547, undefined, t27948, uint32_t(2)); });
if ((less(x_15556, Value((num(get(box10_15548, NM(0), SITE(18541))) - 60.0)), 0) || less(x_15556, add(right_15549, Value(60.0)), 1))) {
continue;
}
Value lum2_15557 = ({ const Value t27949[] = {Value(({ double t27951 = (0.55 + (0.45 * (1.0 - num(get(L2_15545, NM(292), SITE(18542)))))); (t27951 + (0.4 * num(({ const Value t27950 = get(K_15537, NM(1134), SITE(18543)); truthy(t27950) ? t27950 : Value(0.0); })))); }))}; call(G.clamp8_1173, undefined, t27949, uint32_t(1)); }); const Value t27957 = listOf(({ const Value t27952[] = {Value(X_15555), z_15541, Value(1.8), Value((US2_15550 ? 12.0 : 28.0)), Value((US2_15550 ? 12.0 : 34.0)), ({ const Value t27953[] = {(US2_15550 ? ({ const Value t27954[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_15557}; call(mixc12_15544, undefined, t27954, uint32_t(3)); }) : ({ const Value t27955[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_15557}; call(mixc12_15544, undefined, t27955, uint32_t(3)); }))}; call(css11_15543, undefined, t27953, uint32_t(1)); }), ({ const Value t27956[] = {(US2_15550 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE30_15546), Value(0.85)}; call(css11_15543, undefined, t27956, uint32_t(2)); })}; call(board9_15539, undefined, t27952, uint32_t(7)); })); Value cx_15558 = element(t27957, 0.0); Value cy_15559 = element(t27957, 1.0); Value ink_15560 = ({ const Value t27958[] = {(US2_15550 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE30_15546), Value(0.95)}; call(css11_15543, undefined, t27958, uint32_t(2)); }); double w_15561 = (US2_15550 ? 5.0 : 6.0); double top2_15562 = (num(cy_15559) - (US2_15550 ? 9.0 : 13.0)); Value bot_15563 = add(cy_15559, Value((US2_15550 ? 9.0 : 7.0)));
if (US2_15550) {
{
(void)({ const Value t27959 = c2_15542; invoke(t27959, NM(132), SITE(18544), nullptr, uint32_t(0)); });
for (Walk t27960(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t27960.next();) { const Value t27961 = listOf(t27960.now()); Value i_15564 = element(t27961, 0.0); Value j_15565 = element(t27961, 1.0);
(void)({ const Value t27962 = c2_15542; ({ const Value t27963[] = {add(cx_15558, Value((num(i_15564) * 17.5))), add(cy_15559, Value((num(j_15565) * 17.5)))}; invoke(t27962, NM(138), SITE(18545), t27963, uint32_t(2)); }); });
}
(void)({ const Value t27964 = c2_15542; invoke(t27964, NM(137), SITE(18546), nullptr, uint32_t(0)); });
(void)({ const Value t27967 = ({ const Value t27965[] = {({ const Value t27966[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_15557}; call(mixc12_15544, undefined, t27966, uint32_t(3)); })}; call(css11_15543, undefined, t27965, uint32_t(1)); }); set(c2_15542, NM(49), t27967, SITE(18547)); t27967; });
(void)({ const Value t27968 = c2_15542; invoke(t27968, NM(134), SITE(18548), nullptr, uint32_t(0)); });
(void)({ const Value t27970 = ({ const Value t27969[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css11_15543, undefined, t27969, uint32_t(2)); }); set(c2_15542, NM(131), t27970, SITE(18549)); t27970; });
(void)({ const double t27971 = 1.0; set(c2_15542, NM(135), Value(t27971), SITE(18550)); t27971; });
(void)({ const Value t27972 = c2_15542; invoke(t27972, NM(136), SITE(18551), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27973 = ink_15560; set(c2_15542, NM(131), t27973, SITE(18552)); t27973; });
(void)({ const double t27974 = 1.7; set(c2_15542, NM(135), Value(t27974), SITE(18553)); t27974; });
(void)({ const Value t27975 = c2_15542; invoke(t27975, NM(132), SITE(18554), nullptr, uint32_t(0)); });
{ double l_15566 = 0.0;
for (; (l_15566 < A3_15551); (l_15566 = (l_15566 + 1.0))) {
{
Value x02_15567 = add(cx_15558, Value(((l_15566 - ((A3_15551 - 1.0) / 2.0)) * w_15561))); bool gone2_15568 = (l_15566 == 0.0);
if (!gone2_15568) {
{
(void)({ const Value t27977 = c2_15542; ({ const Value t27978[] = {x02_15567, bot_15563}; invoke(t27977, NM(139), SITE(18555), t27978, uint32_t(2)); }); });
(void)({ const Value t27979 = c2_15542; ({ const Value t27980[] = {x02_15567, Value(top2_15562)}; invoke(t27979, NM(138), SITE(18556), t27980, uint32_t(2)); }); });
(void)({ const Value t27981 = c2_15542; ({ const Value t27982[] = {Value((num(x02_15567) - 2.0)), Value((top2_15562 + 3.0))}; invoke(t27981, NM(139), SITE(18557), t27982, uint32_t(2)); }); });
(void)({ const Value t27983 = c2_15542; ({ const Value t27984[] = {x02_15567, Value(top2_15562)}; invoke(t27983, NM(138), SITE(18558), t27984, uint32_t(2)); }); });
(void)({ const Value t27985 = c2_15542; ({ const Value t27986[] = {add(x02_15567, Value(2.0)), Value((top2_15562 + 3.0))}; invoke(t27985, NM(138), SITE(18559), t27986, uint32_t(2)); }); });
}
} else {
if (less2_15552) {
{
(void)({ const Value t27987 = c2_15542; ({ const Value t27988[] = {x02_15567, bot_15563}; invoke(t27987, NM(139), SITE(18560), t27988, uint32_t(2)); }); });
(void)({ const Value t27989 = c2_15542; ({ const Value t27990[] = {x02_15567, cy_15559}; invoke(t27989, NM(138), SITE(18561), t27990, uint32_t(2)); }); });
(void)({ const Value t27991 = c2_15542; ({ const Value t27992[] = {add(x02_15567, Value((w_15561 * 0.8))), Value((num(cy_15559) - 4.0))}; invoke(t27991, NM(138), SITE(18562), t27992, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t27993 = c2_15542; ({ const Value t27994[] = {add(x02_15567, Value((w_15561 * 0.8))), Value((num(bot_15563) - 3.0))}; invoke(t27993, NM(139), SITE(18563), t27994, uint32_t(2)); }); });
(void)({ const Value t27995 = c2_15542; ({ const Value t27996[] = {x02_15567, cy_15559}; invoke(t27995, NM(138), SITE(18564), t27996, uint32_t(2)); }); });
(void)({ const Value t27997 = c2_15542; ({ const Value t27998[] = {x02_15567, Value(top2_15562)}; invoke(t27997, NM(138), SITE(18565), t27998, uint32_t(2)); }); });
(void)({ const Value t27999 = c2_15542; ({ const Value t28000[] = {Value((num(x02_15567) - 2.0)), Value((top2_15562 + 3.0))}; invoke(t27999, NM(139), SITE(18566), t28000, uint32_t(2)); }); });
(void)({ const Value t28001 = c2_15542; ({ const Value t28002[] = {x02_15567, Value(top2_15562)}; invoke(t28001, NM(138), SITE(18567), t28002, uint32_t(2)); }); });
(void)({ const Value t28003 = c2_15542; ({ const Value t28004[] = {add(x02_15567, Value(2.0)), Value((top2_15562 + 3.0))}; invoke(t28003, NM(138), SITE(18568), t28004, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t28005 = c2_15542; invoke(t28005, NM(136), SITE(18569), nullptr, uint32_t(0)); });
if (!US2_15550) {
(void)({ const Value t28006[] = {(less2_15552 ? (miles_15553 ? (equal(d_15554, Value(400.0)) ? TX(1584) : TX(1585)) : add(d_15554, TX(1586))) : TX(26)), cx_15558, add(cy_15559, Value(14.4)), ({ const Value t28007[] = {WHITE30_15546, Value(0.95)}; call(css11_15543, undefined, t28007, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_15540, undefined, t28006, uint32_t(6)); });
}
(void)({ const double t28008 = 1.0; set(c2_15542, NM(151), Value(t28008), SITE(18570)); t28008; });
}
}
return undefined;
}
// n3 46474
Value f1815(Value x_16513) { 
return (truthy(({ const Value t29571 = global(NM(1012), SITE(19353)); ({ const Value t29572[] = {x_16513}; invoke(t29571, NM(1227), SITE(19354), t29572, uint32_t(1)); }); })) ? x_16513 : Value(0.0));
}
// function 48744
Value w1840(const Call& c) { Globals& G = *now_; (void)c;   const Value co__16650 = c.fn->held_()[0];  Value u_16787 = c[0]; 
return ({ Arr* t30191 = array(1); spread(t30191, f1838((({ double t30194 = Jround(({ Value t30193 = ({ const Value t30192[] = {u_16787}; call(G.clamp_25, undefined, t30192, uint32_t(1)); }); (num(t30193) * (G.TX_1343 - 1.0)); })); (t30194 * num(G.NV_1317)); }) * 3.0), Value(0.8), co__16650)); const Value t30191r = call(G.rgb2_1324, undefined, t30191->a, uint32_t(t30191->n)); keep(t30191); t30191r; });
}
// bed3 52746
double f2044(double y_18630, double X_18631, Box* PY_17126, Value world_17095, double TZ2_18598, Value a2_18599, Box* yh_17122, Box* H0_17119, Box* f3_17114, Box* dz_17106) { Globals& G = *now_; 
return f2095(Value(({ double t35559 = ({ double t35557 = ((f2045(Value(X_18631), world_17095, a2_18599) - 7.0) + (y_18630 * 1.15)); (t35557 + (1.9 * num(({ const Value t35556[] = {get(world_17095, NM(72), SITE(22831)), Value(680.0), Value(((X_18631 / 60.0) + (y_18630 * 0.13)))}; call(G.noise_30, undefined, t35556, uint32_t(3)); })))); }); (t35559 + (0.5 * num(({ const Value t35558[] = {get(world_17095, NM(72), SITE(22832)), Value((684.0 + y_18630)), Value((X_18631 / 11.0))}; call(G.noise_30, undefined, t35558, uint32_t(3)); })))); })), Value(TZ2_18598), yh_17122, H0_17119, f3_17114, dz_17106);
}
// veh_ 53150
Value f2069(Value o_18831, Value z_18832, Value H5_18833, Value beam2_18834, Box* f3_17114, Box* dz_17106, Box* tone3_17186, Box* L2_17146, Box* airy2_17184, Box* pale2_17181, Box* time_17108, Box* c2_17093, Box* PX_17125, Box* PY_17126, Box* mo_17100, Value world_17095, Box* need3_17154, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Box* inTunnel_17203, Box* facing_17133, Box* sunX_17131, Box* w_17098, Box* near11_17229, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* view10_17127, Box* along3_17294, Value box10_17094, Box* right_17124, Box* land_17111, Value st4_17096, Box* v_17103, Box* vel_17102, Box* k_17113, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* line8_17182, Box* white2_17140, Box* here3_17117, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; if (missing(beam2_18834)) beam2_18834 = Value(less(f2105(o_18831, L2_17146, world_17095, need3_17154), Value(0.5), 1)); 
double m3_18835 = (num(f3_17114->v) / num(add(z_18832, dz_17106->v))); Value own__18837 = f2070(get(o_18831, NM(229), SITE(23200)), tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117); Value ink_18839 = ({ const Value t36125[] = {f2071(({ const Value t36126[] = {own__18837, f2070(TX(1541), tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117)}; call(G.edgeOf_1435, undefined, t36126, uint32_t(2)); }), L2_17146, z_18832, airy2_17184, st4_17096, here3_17117), Value(0.95)}; call(G.css_1312, undefined, t36125, uint32_t(2)); }); Value metal_18840 = ({ const Value t36127[] = {f2071(({ const Value t36128[] = {f2070(TX(1535), tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117), G.WHITE8_1386, Value((0.22 * num(get(L2_17146->v, NM(223), SITE(23201)))))}; call(G.mixc_1313, undefined, t36128, uint32_t(3)); }), L2_17146, z_18832, airy2_17184, st4_17096, here3_17117), Value(0.9)}; call(G.css_1312, undefined, t36127, uint32_t(2)); }); Value foot7_18841 = ({ const Value t36129[] = {f2071(({ const Value t36130[] = {own__18837, G.BLACK6_1389, Value(0.72)}; call(G.mixc_1313, undefined, t36130, uint32_t(3)); }), L2_17146, z_18832, airy2_17184, st4_17096, here3_17117), Value(0.95)}; call(G.css_1312, undefined, t36129, uint32_t(2)); }); Value pen7_18842 = ({ const Value t36131[] = {f2071(({ const Value t36132[] = {({ const Value t36133[] = {pale2_17181->v, G.WHITE8_1386, Value(0.3)}; call(G.mixc_1313, undefined, t36133, uint32_t(3)); }), get(L2_17146->v, NM(62), SITE(23202)), Value((0.5 * num(get(L2_17146->v, NM(179), SITE(23203)))))}; call(G.mixc_1313, undefined, t36132, uint32_t(3)); }), L2_17146, z_18832, airy2_17184, st4_17096, here3_17117), Value(0.95)}; call(G.css_1312, undefined, t36131, uint32_t(2)); }); Value body3_18843 = ({ const Value t36134[] = {own__18837}; call(G.css_1312, undefined, t36134, uint32_t(1)); }); bool on13_18844 = less(get(o_18831, NM(510), SITE(23204)), Value(0.3), 1); Value wink_18845 = ({ const Value t36137 = get(o_18831, NM(541), SITE(23205)); truthy(t36137) ? t36137 : ({ const Value t36136 = get(o_18831, NM(353), SITE(23206)); !truthy(t36136) ? t36136 : Value((Jmod(num(add(time_17108->v, Value((num(({ const Value t36135 = get(o_18831, NM(1), SITE(23207)); truthy(t36135) ? t36135 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_18846 = ({ const Value t36138 = get(o_18831, NM(543), SITE(23208)); !truthy(t36138) ? t36138 : Value((Jmod((num(time_17108->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_18831, NM(1365), SITE(23209)))) {
{
Value q2_18855 = ({ Value t36139 = G.ART_1119; element(t36139, get(o_18831, NM(107), SITE(23210))); }); Value x_18856 = f2094(get(o_18831, NM(81), SITE(23211)), z_18832, carX_17120, s2_17116, f3_17114, dz_17106); double y_18857 = f2095(({ const Value t36140[] = {get(o_18831, NM(81), SITE(23212))}; call(H5_18833, undefined, t36140, uint32_t(1)); }), z_18832, yh_17122, H0_17119, f3_17114, dz_17106); double g_18858 = (({ Value t36143 = ({ const Value t36141[] = {add(get(o_18831, NM(81), SITE(23213)), Value(1.0))}; call(H5_18833, undefined, t36141, uint32_t(1)); }); (num(t36143) - num(({ const Value t36142[] = {Value((num(get(o_18831, NM(81), SITE(23214))) - 1.0))}; call(H5_18833, undefined, t36142, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t36144 = c2_17093->v; invoke(t36144, NM(54), SITE(23215), nullptr, uint32_t(0)); });
(void)({ const Value t36145 = c2_17093->v; ({ const Value t36146[] = {x_18856, Value(y_18857)}; invoke(t36145, NM(153), SITE(23216), t36146, uint32_t(2)); }); });
(void)({ const Value t36147 = c2_17093->v; ({ const Value t36148[] = {Value((-std::atan(g_18858)))}; invoke(t36147, NM(526), SITE(23217), t36148, uint32_t(1)); }); });
double sh2_18859 = ((({ double t36150 = (-num(get(o_18831, NM(85), SITE(23218)))); (t36150 * num(({ Value t36149 = get(q2_18855, NM(507), SITE(23219)); add(t36149, get(q2_18855, NM(509), SITE(23220))); }))); }) / 2.0) * m3_18835);
(void)({ Value t36160 = c2_17093->v; Value t36161 = get(o_18831, NM(107), SITE(23221)); f1558(t36160, t36161, Value(sh2_18859), Value(0.0), Value(m3_18835), made(SHAPE(386), {get(o_18831, NM(85), SITE(23222)), f2066(get(o_18831, NM(81), SITE(23223)), x_18856, undefined, inTunnel_17203, L2_17146, facing_17133, sunX_17131, w_17098, near11_17229, world_17095), pen7_18842, ({ const Value t36152 = o_18831; Value t36151 = get(t36152, NM(990), SITE(23224)); if (!truthy(t36151)) { t36151 = ({ const Value t36153[] = {get(o_18831, NM(107), SITE(23226)), ({ const Value t36154 = get(o_18831, NM(1), SITE(23227)); truthy(t36154) ? t36154 : Value(0.0); })}; call(G.other_1080, undefined, t36153, uint32_t(2)); }); set(t36152, NM(990), t36151, SITE(23225)); } t36151; }), Value(function(w2074, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_17186), 0), z_18832, Value(reinterpret_cast<uint64_t>(L2_17146), 0), o_18831, Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2)), Value(({ Value t36156 = get(o_18831, NM(516), SITE(23228)); (num(t36156) / num(({ const Value t36155 = get(element(get(q2_18855, NM(552), SITE(23229)), 0.0), NM(97), SITE(23230)); truthy(t36155) ? t36155 : Value(0.33); }))); })), (truthy(mo_17100->v) ? ({ const Value t36157 = mo_17100->v; ({ const Value t36158[] = {get(o_18831, NM(141), SITE(23231)), get(element(get(q2_18855, NM(552), SITE(23232)), 0.0), NM(97), SITE(23233))}; invoke(t36157, NM(1428), SITE(23234), t36158, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t36159 = beam2_18834; truthy(t36159) ? t36159 : flash4_18846; }), Value(on13_18844), Value(true), Value(1.0)})); });
if (truthy(wink_18845)) {
for (Walk t36162(listed({get(q2_18855, NM(507), SITE(23235)), get(q2_18855, NM(509), SITE(23236))})); t36162.next();) { Value e_18861 = t36162.now();
{
double X_18862 = ({ double t36163 = (sh2_18859 + ((num(get(o_18831, NM(85), SITE(23237))) * num(e_18861)) * m3_18835)); (t36163 - (num((less(e_18861, Value(0.0), 1) ? get(o_18831, NM(85), SITE(23238)) : Value((-num(get(o_18831, NM(85), SITE(23239))))))) * 2.0)); });
(void)f426(c2_17093->v, Value(X_18862), Value(((-0.68) * m3_18835)), Jmax((0.22 * m3_18835), 6.0), TX(249));
(void)({ const Value t36164 = TX(250); set(c2_17093->v, NM(49), t36164, SITE(23240)); t36164; });
(void)({ const Value t36165 = c2_17093->v; ({ const Value t36166[] = {Value((X_18862 - 1.5)), Value((((-0.68) * m3_18835) - 1.4)), Value(3.0), Value(2.8)}; invoke(t36165, NM(235), SITE(23241), t36166, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_18846)) {
{
(void)({ Value t36169 = c2_17093->v; f426(t36169, Value(({ double t36168 = (sh2_18859 + (({ Value t36167 = get(o_18831, NM(85), SITE(23242)); (num(t36167) * num(get(q2_18855, NM(507), SITE(23243)))); }) * m3_18835)); (t36168 - num(get(o_18831, NM(85), SITE(23244)))); })), Value(((-0.7) * m3_18835)), Jmax((0.55 * m3_18835), 13.0), TX(251)); });
(void)({ const Value t36170 = TX(252); set(c2_17093->v, NM(49), t36170, SITE(23245)); t36170; });
(void)({ const Value t36171 = c2_17093->v; ({ const Value t36172[] = {Value(({ double t36174 = ((sh2_18859 + (({ Value t36173 = get(o_18831, NM(85), SITE(23246)); (num(t36173) * num(get(q2_18855, NM(507), SITE(23247)))); }) * m3_18835)) - 2.0); (t36174 - num(get(o_18831, NM(85), SITE(23248)))); })), Value(((-0.72) * m3_18835)), Value(4.0), Value(4.0)}; invoke(t36171, NM(235), SITE(23249), t36172, uint32_t(4)); }); });
}
}
(void)({ const Value t36175 = c2_17093->v; invoke(t36175, NM(61), SITE(23250), nullptr, uint32_t(0)); });
(void)f2072(q2_18855, c2_17093, o_18831, PX_17125, z_18832, PY_17126, H5_18833, m3_18835, L2_17146, time_17108, ink_18839, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, tone3_17186, ground4_17179, airy2_17184, st4_17096, here3_17117);
return undefined;
}
}
Value T__18848 = (less(z_18832, Value(52.0), 1) ? null : ({ Value t36176 = get(o_18831, NM(81), SITE(23251)); f2066(t36176, f2094(get(o_18831, NM(81), SITE(23252)), z_18832, carX_17120, s2_17116, f3_17114, dz_17106), undefined, inTunnel_17203, L2_17146, facing_17133, sunX_17131, w_17098, near11_17229, world_17095); }));
(void)({ Value t36192 = c2_17093->v; Value t36193 = ({ Obj* t36177 = object(20); copyInto(t36177, o_18831); t36177->put(NM(287), ({ const Value t36180 = ({ const Value t36178 = f2071(f2070(TX(1706), tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117), L2_17146, z_18832, airy2_17184, st4_17096, here3_17117); ({ const Value t36179[] = {Value(function(w2076, "", 1, {}, 2))}; invoke(t36178, NM(41), SITE(23253), t36179, uint32_t(1)); }); }); ({ const Value t36181[] = {TX(25)}; invoke(t36180, NM(42), SITE(23254), t36181, uint32_t(1)); }); })); t36177->put(NM(531), f2075(own__18837, T__18848, L2_17146, z_18832, airy2_17184, st4_17096, here3_17117, tone3_17186, o_18831, ground4_17179)); t36177->put(NM(532), (truthy(get(o_18831, NM(902), SITE(23256))) ? f2075(f2070(get(o_18831, NM(902), SITE(23255)), tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117), T__18848, L2_17146, z_18832, airy2_17184, st4_17096, here3_17117, tone3_17186, o_18831, ground4_17179) : null)); t36177->put(NM(292), get(L2_17146->v, NM(179), SITE(23257))); t36177->put(NM(248), Value(function(w2077, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_17186), 0), z_18832, Value(reinterpret_cast<uint64_t>(L2_17146), 0), o_18831, Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2))); t36177->put(NM(195), ink_18839); t36177->put(NM(528), metal_18840); t36177->put(NM(161), foot7_18841); t36177->put(NM(134), body3_18843); t36177->put(NM(530), ({ const Value t36182[] = {f2070(({ const Value t36183 = get(o_18831, NM(902), SITE(23258)); truthy(t36183) ? t36183 : get(o_18831, NM(229), SITE(23259)); }), tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117)}; call(G.css_1312, undefined, t36182, uint32_t(1)); })); t36177->put(NM(179), ({ const Value t36184[] = {({ const Value t36185[] = {({ const Value t36186 = L2_17146->v; ({ const Value t36187[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t36186, NM(229), SITE(23260), t36187, uint32_t(1)); }); }), G.BLACK6_1389, Value(0.3)}; call(G.mixc_1313, undefined, t36185, uint32_t(3)); })}; call(G.css_1312, undefined, t36184, uint32_t(1)); })); t36177->put(NM(228), ({ const Value t36188[] = {({ const Value t36189[] = {G.BLACK6_1389, get(L2_17146->v, NM(238), SITE(23261)), Value(({ double t36191 = (0.12 + (0.1 * num(get(L2_17146->v, NM(223), SITE(23262))))); (t36191 + (truthy(({ const Value t36190 = beam2_18834; !truthy(t36190) ? t36190 : Value(equal(get(o_18831, NM(107), SITE(23263)), TX(1707))); })) ? 0.3 : 0.0)); }))}; call(G.mixc_1313, undefined, t36189, uint32_t(3)); })}; call(G.css_1312, undefined, t36188, uint32_t(1)); })); t36177->put(NM(32), Value((less(z_18832, Value(52.0), 1) ? 0.8 : 1.1))); t36177->put(NM(206), beam2_18834); t36177->put(NM(510), Value(on13_18844)); t36177->put(NM(543), flash4_18846); t36177->put(NM(541), wink_18845); t36177->put(NM(505), Value((std::fabs(num(get(o_18831, NM(141), SITE(23264)))) * 0.03))); t36177->put(NM(94), time_17108->v); Value{t36177}; }); Value t36194 = Value(function(w2078, "", 1, {Value(reinterpret_cast<uint64_t>(PX_17125), 0), z_18832, Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0)}, 2)); f427(t36192, t36193, t36194, Value(function(w2079, "", 1, {Value(reinterpret_cast<uint64_t>(PY_17126), 0), z_18832, Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0)}, 2)), m3_18835, H5_18833); });
(void)f2072(null, c2_17093, o_18831, PX_17125, z_18832, PY_17126, H5_18833, m3_18835, L2_17146, time_17108, ink_18839, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, tone3_17186, ground4_17179, airy2_17184, st4_17096, here3_17117);
(void)({ Value t36196; t36196 = ({ const Value t36197 = get(world_17095, NM(62), SITE(23265)); const Value t36198 = get(t36197, NM(1415), SITE(23266)); if (t36198.none()) goto L36195; ({ const Value t36199[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), o_18831, z_18832, H5_18833}; call(t36198, t36197, t36199, uint32_t(4)); }); }); L36195: t36196; });
return undefined;
}
// function 50414
Value w2150(const Call& c) { (void)c;   Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19254 = c[0]; 
return ({ const Value t36961 = get(element(RG_17107->v, q2_19254), NM(434), SITE(23688)); !truthy(t36961) ? t36961 : get(element(RG_17107->v, q2_19254), NM(394), SITE(23689)); });
}
// faint 56999
Value f2270(Value f3_19989, Value steep2_19986, Value c2_19982) { 
if (less(steep2_19986, Value(0.02), 0)) {
return undefined;
}
Value was_19990 = get(c2_19982, NM(151), SITE(24632));
(void)({ const double t38280 = (num(was_19990) * num(steep2_19986)); set(c2_19982, NM(151), Value(t38280), SITE(24633)); t38280; });
(void)call(f3_19989, undefined, nullptr, uint32_t(0));
(void)({ const Value t38281 = was_19990; set(c2_19982, NM(151), t38281, SITE(24634)); t38281; });
return undefined;
}
// wash2 57099
Value f2283(Value K_20056, Value Y_20057, Value i0_20058, Value N8_20059, Value x02_20060, Value dx_20061, Value SP_20062) { Globals& G = *now_; 
const Value t38339 = K_20056; needObject(t38339); Value c2_20063 = get(t38339, NM(99), SITE(24664)); Value css11_20064 = get(t38339, NM(188), SITE(24665)); Value mixc12_20065 = get(t38339, NM(189), SITE(24666)); Value L2_20066 = get(t38339, NM(190), SITE(24667)); Value busy3_20067 = ({ const Value t38340 = get(K_20056, NM(173), SITE(24668)); ({ const Value t38341[] = {Value(function(w2284, "", 1, {}, 2))}; invoke(t38340, NM(4), SITE(24669), t38341, uint32_t(1)); }); }); Value sd_20069 = get(get(K_20056, NM(90), SITE(24670)), NM(72), SITE(24671)); double z_20070 = 62.0; double m3_20071 = ({ Value t38342 = get(K_20056, NM(154), SITE(24672)); (num(t38342) / num(add(Value(z_20070), get(K_20056, NM(249), SITE(24673))))); }); Value wet6_20072 = ({ const Value t38343[] = {get(get(K_20056, NM(91), SITE(24674)), NM(463), SITE(24675)), Value(0.45), Value(0.9)}; call(G.ease_28, undefined, t38343, uint32_t(3)); }); Value top2_20073 = Value(array()); Value low9_20074 = Value(array());
{ double i_20091 = 0.0;
for (; less(Value(i_20091), N8_20059, 0); (i_20091 = (i_20091 + 1.0))) {
{
double X_20092 = (num(add(i0_20058, Value(i_20091))) * num(dx_20061)); double on13_20093 = ({ Value t38347 = ({ const Value t38345[] = {({ const Value t38346[] = {sd_20069, Value(1810.0), Value((X_20092 / 900.0))}; call(G.noise_30, undefined, t38346, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_28, undefined, t38345, uint32_t(3)); }); (num(t38347) * num(f2285(X_20092, busy3_20067))); });
if ((on13_20093 < 0.05)) {
{
(void)f2287(top2_20073, c2_20063, low9_20074, css11_20064, K_20056, z_20070, L2_20066, mixc12_20065, wet6_20072, sd_20069, m3_20071);
continue;
}
}
Value x_20094 = add(x02_20060, Value((i_20091 * num(SP_20062)))); Value y_20095 = ({ Value t38349 = element(Y_20057, i_20091); add(t38349, Value(((1.4 + (1.3 * num(({ const Value t38348[] = {sd_20069, Value(1811.0), Value((X_20092 / 46.0))}; call(G.noise_30, undefined, t38348, uint32_t(3)); })))) * m3_20071))); }); double w_20096 = ((((2.2 + (1.2 * num(({ const Value t38350[] = {sd_20069, Value(1813.0), Value((X_20092 / 31.0))}; call(G.noise_30, undefined, t38350, uint32_t(3)); })))) * m3_20071) * 0.62) * on13_20093);
(void)({ const Value t38351 = top2_20073; ({ const Value t38352[] = {listed({x_20094, y_20095, Value(X_20092), Value(on13_20093)})}; invoke(t38351, NM(5), SITE(24676), t38352, uint32_t(1)); }); });
(void)({ const Value t38353 = low9_20074; ({ const Value t38354[] = {listed({x_20094, add(add(y_20095, Value(w_20096)), Value(((0.5 * m3_20071) * on13_20093)))})}; invoke(t38353, NM(5), SITE(24677), t38354, uint32_t(1)); }); });
}
} }
(void)f2287(top2_20073, c2_20063, low9_20074, css11_20064, K_20056, z_20070, L2_20066, mixc12_20065, wet6_20072, sd_20069, m3_20071);
return undefined;
}
// function 63542
Value w2409(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_20944 = c.fn->held_()[0]; const double w_20939 = num(c.fn->held_()[1]); const double a2_20938 = num(c.fn->held_()[2]);  Value K2_20947 = c[0]; Value P15_20948 = c[1]; 
const Value t40213 = K2_20947; needObject(t40213); Value c2_20949 = get(t40213, NM(99), SITE(25763)); Value L3_20950 = get(t40213, NM(190), SITE(25764)); double w9_20951 = (0.9 * num(get(P15_20948, NM(191), SITE(25765)))); double h9_20952 = (1.7 * num(get(P15_20948, NM(191), SITE(25766))));
{ double j_20953 = 0.0;
for (; (j_20953 < 7.0); (j_20953 = (j_20953 + 1.0))) {
{
(void)({ const Value t40215 = c2_20949; invoke(t40215, NM(132), SITE(25767), nullptr, uint32_t(0)); });
{ double e_20954 = Jmod((({ double t40217 = j_20953; (t40217 - Jmod(num(s2_20944), 7.0)); }) + 7.0), 7.0);
for (; (e_20954 < (w_20939 / 1.7)); (void)(e_20954 = (e_20954 + 7.0))) {
(void)({ const Value t40218 = c2_20949; ({ const Value t40219[] = {({ const Value t40220 = P15_20948; ({ const Value t40221[] = {Value(((a2_20938 + 0.5) + (e_20954 * 1.7)))}; invoke(t40220, NM(76), SITE(25768), t40221, uint32_t(1)); }); }), ({ const Value t40222 = P15_20948; ({ const Value t40223[] = {Value(2.0)}; invoke(t40222, NM(198), SITE(25769), t40223, uint32_t(1)); }); }), Value(w9_20951), Value(h9_20952)}; invoke(t40218, NM(227), SITE(25770), t40219, uint32_t(4)); }); });
} }
(void)({ const Value t40231 = ({ const Value t40224 = K2_20947; ({ const Value t40225[] = {({ const Value t40226 = K2_20947; ({ const Value t40227[] = {({ const Value t40228 = L3_20950; ({ const Value t40229[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t40228, NM(229), SITE(25771), t40229, uint32_t(1)); }); }), ({ const Value t40230[] = {K2_20947, Value(j_20953), Value(9.0)}; call(G.hue_1652, undefined, t40230, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L3_20950, NM(179), SITE(25772))))))}; invoke(t40226, NM(189), SITE(25773), t40227, uint32_t(3)); }); })}; invoke(t40224, NM(188), SITE(25774), t40225, uint32_t(1)); }); }); set(c2_20949, NM(49), t40231, SITE(25775)); t40231; });
(void)({ const Value t40232 = c2_20949; invoke(t40232, NM(134), SITE(25776), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// pick 66613
Value w2515(const Call& c) { (void)c;   const Value r_21696 = c.fn->held_()[0]; const double i_21689 = num(c.fn->held_()[1]);  Value l_21711 = c[0]; Value n3_21712 = c[1]; 
return element(l_21711, double(i32(({ Value t41893 = f2513(n3_21712, i_21689); (num(t41893) * num(lengthOf(l_21711, SITE(26849)))); })) | i32(0.0)));
}
// stupas 69998
Value f2636(Value K_22684, Value z_22685, Value i0_22686, Value N8_22687, Value x02_22688, Value dx_22689, Value SP_22690, Value Y_22691) { Globals& G = *now_; 
const Value t43932 = listOf(element(G.FIELD2_2002, z_22685)); Value G14_22692 = element(t43932, 0.0); Value p_22693 = element(t43932, 1.0); Value lo_22694 = element(t43932, 2.0); Value hi_22695 = element(t43932, 3.0); Value pw_22696 = element(t43932, 4.0); Value sd_22697 = get(get(K_22684, NM(90), SITE(28060)), NM(72), SITE(28061)); double m3_22698 = ({ Value t43933 = get(K_22684, NM(154), SITE(28062)); (num(t43933) / num(add(z_22685, get(K_22684, NM(249), SITE(28063))))); }); const Value t43934 = K_22684; needObject(t43934); Value c2_22699 = get(t43934, NM(99), SITE(28064)); Value L2_22700 = get(t43934, NM(190), SITE(28065)); Value tone3_22701 = get(t43934, NM(248), SITE(28066)); Value mixc12_22702 = get(t43934, NM(189), SITE(28067)); Value css11_22703 = get(t43934, NM(188), SITE(28068)); Value air_22704 = ({ const Value t43935 = K_22684; ({ const Value t43936[] = {z_22685}; invoke(t43935, NM(256), SITE(28069), t43936, uint32_t(1)); }); }); Value mat5_22705 = Value(function(w2637, "mat5", 1, {css11_22703, mixc12_22702, tone3_22701, z_22685, L2_22700}, 2)); Value block6_22706 = ({ const Value t43937 = get(K_22684, NM(173), SITE(28070)); ({ const Value t43938[] = {Value(function(w2638, "", 1, {z_22685}, 2))}; invoke(t43937, NM(4), SITE(28071), t43938, uint32_t(1)); }); });
{ Box* i_22709 = box(Value((std::floor(((num(i0_22686) * num(dx_22689)) / num(G14_22692))) - 1.0)));
for (bool t43939 = false;; t43939 = true) { if (t43939) { i_22709 = box(i_22709->v); (i_22709->v = Value((num(i_22709->v) + 1.0)));
 } if (!({ Value t43940 = i_22709->v; less(t43940, Value((std::ceil(((num(add(i0_22686, N8_22687)) * num(dx_22689)) / num(G14_22692))) + 1.0)), 2); })) break;
{
Value r_22710 = Value(function(w2639, "r", 1, {sd_22697, z_22685, Value(reinterpret_cast<uint64_t>(i_22709), 0)}, 2)); double X_22711 = (num(({ Value t43941 = add(i_22709->v, Value(0.15)); add(t43941, Value((0.7 * num(f2639(Value(1.0), sd_22697, z_22685, i_22709))))); })) * num(G14_22692)); Value on13_22712 = ({ const Value t43942 = get(K_22684, NM(90), SITE(28072)); ({ const Value t43943[] = {Value(X_22711), Value(function(w2640, "", 1, {}, 2))}; invoke(t43942, NM(266), SITE(28073), t43943, uint32_t(2)); }); });
if (({ Value t43947 = f2639(Value(0.0), sd_22697, z_22685, i_22709); less(t43947, Value(({ double t43946 = (num(p_22693) * num(on13_22712)); (t43946 * (0.45 + (1.1 * num(({ const Value t43944[] = {({ const Value t43945[] = {sd_22697, Value(2311.0), Value((X_22711 / 1500.0))}; call(G.noise_30, undefined, t43945, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_28, undefined, t43944, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_22713 = ({ const Value t43948[] = {lo_22694, hi_22695, Value(Jpow(num(f2639(Value(2.0), sd_22697, z_22685, i_22709)), num(pw_22696)))}; call(G.mix_26, undefined, t43948, uint32_t(3)); }); Value x_22714 = ({ const Value t43949 = K_22684; ({ const Value t43950[] = {Value(X_22711), z_22685}; invoke(t43949, NM(260), SITE(28074), t43950, uint32_t(2)); }); }); double big3_22715 = (num(h4_22713) * m3_22698);
if (truthy(({ const Value t43959 = ({ const Value t43956 = ({ const bool t43953 = (less(x_22714, Value((num(get(get(K_22684, NM(204), SITE(28075)), NM(0), SITE(28076))) - big3_22715)), 0) || less(x_22714, add(get(K_22684, NM(264), SITE(28077)), Value(big3_22715)), 1)); t43953 ? Value(t43953) : ({ const Value t43951 = block6_22706; ({ const Value t43952[] = {Value(function(w2641, "", 1, {Value(X_22711), z_22685}, 2))}; invoke(t43951, NM(8), SITE(28078), t43952, uint32_t(1)); }); }); }); truthy(t43956) ? t43956 : Value(!truthy(({ const Value t43954 = K_22684; ({ const Value t43955[] = {Value(X_22711), Value((less(z_22685, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t43954, NM(269), SITE(28079), t43955, uint32_t(2)); }); }))); }); truthy(t43959) ? t43959 : Value(less(({ const Value t43957 = get(K_22684, NM(62), SITE(28080)); ({ const Value t43958[] = {Value(X_22711), z_22685}; invoke(t43957, NM(270), SITE(28081), t43958, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_22716 = (less(h4_22713, Value((num(hi_22695) * 0.55)), 1) ? (less(f2639(Value(3.0), sd_22697, z_22685, i_22709), Value(0.4), 0) ? 3.0 : 1.0) : (less(f2639(Value(3.0), sd_22697, z_22685, i_22709), Value(0.34), 0) ? 0.0 : (less(f2639(Value(3.0), sd_22697, z_22685, i_22709), Value(0.62), 0) ? 1.0 : (less(f2639(Value(3.0), sd_22697, z_22685, i_22709), Value(0.88), 0) ? 2.0 : 4.0)))); Value P14_22717 = ({ const Value t43960[] = {K_22684, x_22714, add(element(Y_22691, ({ const Value t43961[] = {Value(Jround(((num(x_22714) - num(x02_22688)) / num(SP_22690)))), Value(0.0), Value((num(N8_22687) - 1.0))}; call(G.clamp_25, undefined, t43961, uint32_t(3)); })), Value(1.0)), Value(m3_22698), ({ const Value t43962[] = {get(K_22684, NM(195), SITE(28082)), Value((0.62 * (1.0 - num(air_22704))))}; call(css11_22703, undefined, t43962, uint32_t(2)); }), Value((less(f2639(Value(4.0), sd_22697, z_22685, i_22709), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t43960, uint32_t(6)); });
(void)({ const double t43963 = 0.8; set(c2_22699, NM(135), Value(t43963), SITE(28083)); t43963; });
(void)f2633(K_22684, P14_22717, 0.0, h4_22713, Value(kind3_22716), mat5_22705, r_22710, 10.0, (big3_22715 > 17.0));
if ((less(get(L2_22700, NM(179), SITE(28084)), Value(0.05), 1) && ((kind3_22716 == 3.0) || less(f2639(Value(5.0), sd_22697, z_22685, i_22709), Value(0.12), 0)))) {
(void)({ const Value t43964[] = {K_22684, x_22714, ({ const Value t43965 = P14_22717; ({ const Value t43966[] = {Value((num(h4_22713) * 0.4))}; invoke(t43965, NM(198), SITE(28085), t43966, uint32_t(1)); }); }), Value(((big3_22715 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t43967 = (0.42 * num(get(L2_22700, NM(179), SITE(28086)))); (t43967 * (1.0 - num(air_22704))); }))}; call(G.glow2_1917, undefined, t43964, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 78548
Value w2820(const Call& c) { (void)c;     Value __24398 = c[0]; Value e_24399 = c[1]; 
return listed({Value((3.0 + (num(e_24399) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_24399) * 1.6)))))});
}
// function 83845
Value w2946(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_25297 = c.fn->held_()[0]; const Value seen2_25305 = c.fn->held_()[1]; const Value at11_25309 = c.fn->held_()[2]; const Value K_25295 = c.fn->held_()[3]; const Value Q_25296 = c.fn->held_()[4]; const Value U2_25310 = c.fn->held_()[5]; const Value thing2_25307 = c.fn->held_()[6]; const Value busy3_25302 = c.fn->held_()[7]; const Value time_25300 = c.fn->held_()[8]; const Value c2_25298 = c.fn->held_()[9]; const Value row7_25308 = c.fn->held_()[10];  Value i_25381 = c[0]; Value r_25382 = c[1]; 
double X_25383 = (num(({ Value t49869 = add(i_25381, Value(0.5)); add(t49869, Value((0.5 * (num(({ const Value t49868[] = {Value(1.0)}; call(r_25382, undefined, t49868, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_25384 = ({ const Value t49870[] = {Value(0.0)}; call(r_25382, undefined, t49870, uint32_t(1)); }); double z_25385 = (52.0 + (3.0 * num(({ const Value t49871[] = {Value(2.0)}; call(r_25382, undefined, t49871, uint32_t(1)); })))); double sd_25386 = std::floor((num(({ const Value t49872[] = {Value(3.0)}; call(r_25382, undefined, t49872, uint32_t(1)); })) * 12.0));
if (truthy(get(st4_25297, NM(413), SITE(31537)))) {
{
double g_25387 = Jmod((Jmod(num(i_25381), 24.0) + 24.0), 24.0); double C3_25388 = (num(add(i_25381, Value(0.5))) * 9.0);
if (truthy(({ const Value t49874 = ({ const Value t49873 = get(st4_25297, NM(349), SITE(31538)); !truthy(t49873) ? t49873 : Value((g_25387 > 9.0)); }); !truthy(t49874) ? t49874 : Value((g_25387 < 13.0)); }))) {
{
if (((g_25387 == 11.0) && f2934(Value(C3_25388), Value(54.0), Value(16.0), K_25295, Q_25296))) {
(void)f2943(Value(54.0), Value(function(w2947, "", 0, {K_25295, Q_25296, U2_25310, st4_25297, Value(C3_25388), r_25382, i_25381}, 2)), row7_25308);
}
return undefined;
}
}
if (truthy(double(i32(num(i_25381)) & i32(1.0)))) {
{
Value own8_25389 = ({ const Value t49875[] = {st4_25297, get(Q_25296, NM(72), SITE(31539)), i_25381}; call(G.landmark_2407, undefined, t49875, uint32_t(3)); });
if (truthy(({ const Value t49877 = ({ const Value t49876 = own8_25389; truthy(t49876) ? t49876 : Value(less(q2_25384, get(st4_25297, NM(14), SITE(31540)), 0)); }); !truthy(t49877) ? t49877 : Value(f2934(Value(C3_25388), Value(z_25385), Value(6.0), K_25295, Q_25296)); }))) {
{
Value it_25390 = ({ const Value t49880 = own8_25389; truthy(t49880) ? t49880 : ({ const Value t49878[] = {st4_25297, ({ const Value t49879[] = {Value(4.0)}; call(r_25382, undefined, t49879, uint32_t(1)); })}; call(G.pickItem_2408, undefined, t49878, uint32_t(2)); }); });
(void)f2943(Value(z_25385), Value(function(w2948, "", 0, {K_25295, Q_25296, U2_25310, it_25390, Value(C3_25388), Value(z_25385), r_25382, i_25381}, 2)), row7_25308);
return undefined;
}
}
}
}
}
}
if (!f2934(Value(X_25383), Value(z_25385), undefined, K_25295, Q_25296)) {
return undefined;
}
if (less(q2_25384, get(st4_25297, NM(859), SITE(31541)), 0)) {
(void)f2943(Value(z_25385), Value(function(w2949, "", 0, {st4_25297, thing2_25307, Value(X_25383), Value(z_25385), Value(sd_25386), seen2_25305, K_25295, Q_25296}, 2)), row7_25308);
} else {
if ((less(q2_25384, add(get(st4_25297, NM(859), SITE(31542)), Value(0.1)), 0) && !equal(get(Q_25296, NM(9), SITE(31543)), TX(1639)))) {
(void)f2943(Value(z_25385), Value(function(w2950, "", 0, {thing2_25307, Value(X_25383), Value(z_25385), Value(sd_25386), seen2_25305, K_25295, Q_25296}, 2)), row7_25308);
} else {
if (truthy(({ const bool t49881 = less(q2_25384, add(get(st4_25297, NM(859), SITE(31544)), Value(0.18)), 0); !t49881 ? Value(t49881) : get(st4_25297, NM(1480), SITE(31545)); }))) {
(void)f2943(Value(z_25385), Value(function(w2951, "", 0, {Value(X_25383), K_25295, Q_25296, Value(z_25385), r_25382, busy3_25302}, 2)), row7_25308);
} else {
if (truthy(({ const bool t49882 = less(q2_25384, add(get(st4_25297, NM(859), SITE(31546)), Value(0.24)), 0); !t49882 ? Value(t49882) : get(st4_25297, NM(1480), SITE(31547)); }))) {
(void)f2943(Value(z_25385), Value(function(w2952, "", 0, {thing2_25307, Value(X_25383), Value(z_25385), Value(sd_25386), seen2_25305, K_25295, Q_25296}, 2)), row7_25308);
} else {
if (truthy(({ const bool t49883 = less(q2_25384, add(get(st4_25297, NM(859), SITE(31548)), Value(0.27)), 0); !t49883 ? Value(t49883) : get(st4_25297, NM(857), SITE(31549)); }))) {
(void)f2943(Value(z_25385), Value(function(w2953, "", 0, {thing2_25307, Value(X_25383), Value(z_25385), busy3_25302, time_25300, r_25382, K_25295, seen2_25305, Q_25296}, 2)), row7_25308);
} else {
if (truthy(({ const bool t49884 = less(q2_25384, add(get(st4_25297, NM(859), SITE(31550)), Value(0.3)), 0); !t49884 ? Value(t49884) : get(st4_25297, NM(857), SITE(31551)); }))) {
(void)f2943(Value(z_25385), Value(function(w2954, "", 0, {thing2_25307, Value(X_25383), Value(z_25385), K_25295, c2_25298, time_25300, Q_25296, seen2_25305}, 2)), row7_25308);
}
}
}
}
}
}
if ((less(({ const Value t49885[] = {Value(20.0)}; call(r_25382, undefined, t49885, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q_25296, NM(9), SITE(31552)), TX(1639)))) {
(void)f2943(Value(43.0), Value(function(w2955, "", 0, {seen2_25305, Value(X_25383), thing2_25307, r_25382, busy3_25302, K_25295, i_25381, Q_25296}, 2)), row7_25308);
}
return undefined;
}
// belt 84125
Value f2994(Value K_25570, Value Q_25571, Value U2_25572, double z_25573) { Globals& G = *now_; 
if (truthy(get(K_25570, NM(1557), SITE(31781)))) {
{
(void)({ const Value t50370 = K_25570; ({ const Value t50371[] = {TX(491), made(SHAPE(459), {Value(z_25573), Value(5.2)})}; invoke(t50370, NM(1557), SITE(31782), t50371, uint32_t(2)); }); });
return undefined;
}
}
const Value t50372 = K_25570; needObject(t50372); Value c2_25574 = get(t50372, NM(99), SITE(31783)); Value time_25575 = get(t50372, NM(94), SITE(31784)); const Value t50374 = listOf(({ const Value t50373[] = {K_25570, Value(z_25573), Value(6.0)}; call(G.span3_2414, undefined, t50373, uint32_t(3)); })); Value x02_25576 = element(t50374, 0.0); Value x12_25577 = element(t50374, 1.0); double a2_25578 = Jmax(num(x02_25576), num(add(({ const Value t50375 = Q_25571; ({ const Value t50376[] = {Value(z_25573)}; invoke(t50375, NM(100), SITE(31785), t50376, uint32_t(1)); }); }), Value(14.0)))); double b_25579 = Jmin(num(x12_25577), (num(({ const Value t50377 = Q_25571; ({ const Value t50378[] = {Value(z_25573)}; invoke(t50377, NM(169), SITE(31786), t50378, uint32_t(1)); }); })) - 14.0)); double m3_25580 = ({ Value t50379 = get(K_25570, NM(154), SITE(31787)); (num(t50379) / num(add(Value(z_25573), get(K_25570, NM(249), SITE(31788))))); }); double H5_25581 = 5.2;
if ((b_25579 <= a2_25578)) {
return undefined;
}

(void)({ const Value t50380 = c2_25574; invoke(t50380, NM(132), SITE(31789), nullptr, uint32_t(0)); });
{ double X_25587 = (std::ceil((a2_25578 / 9.0)) * 9.0);
for (; (X_25587 < b_25579); (void)(X_25587 = (X_25587 + 9.0))) {
{
(void)({ const Value t50382 = c2_25574; ({ const Value t50383[] = {({ const Value t50384 = K_25570; ({ const Value t50385[] = {Value((X_25587 - 0.7)), Value(z_25573)}; invoke(t50384, NM(260), SITE(31790), t50385, uint32_t(2)); }); }), f2995(X_25587, 0.0, K_25570, Q_25571, z_25573)}; invoke(t50382, NM(139), SITE(31791), t50383, uint32_t(2)); }); });
(void)({ const Value t50386 = c2_25574; ({ const Value t50387[] = {({ const Value t50388 = K_25570; ({ const Value t50389[] = {Value(X_25587), Value(z_25573)}; invoke(t50388, NM(260), SITE(31792), t50389, uint32_t(2)); }); }), f2995(X_25587, H5_25581, K_25570, Q_25571, z_25573)}; invoke(t50386, NM(138), SITE(31793), t50387, uint32_t(2)); }); });
(void)({ const Value t50390 = c2_25574; ({ const Value t50391[] = {({ const Value t50392 = K_25570; ({ const Value t50393[] = {Value((X_25587 + 0.7)), Value(z_25573)}; invoke(t50392, NM(260), SITE(31794), t50393, uint32_t(2)); }); }), f2995(X_25587, 0.0, K_25570, Q_25571, z_25573)}; invoke(t50390, NM(138), SITE(31795), t50391, uint32_t(2)); }); });
}
} }
(void)({ const Value t50394 = f2996(listed({Value(112.0), Value(118.0), Value(124.0)}), K_25570, U2_25572); set(c2_25574, NM(131), t50394, SITE(31796)); t50394; });
(void)({ const double t50395 = Jmax(1.2, (0.16 * m3_25580)); set(c2_25574, NM(135), Value(t50395), SITE(31797)); t50395; });
(void)({ const Value t50396 = c2_25574; invoke(t50396, NM(136), SITE(31798), nullptr, uint32_t(0)); });
{ double i_25588 = std::floor(((a2_25578 - (num(time_25575) * 1.9)) / 1.3));
for (; ({ double t50398 = i_25588; (t50398 < ((b_25579 - (num(time_25575) * 1.9)) / 1.3)); }); (i_25588 = (i_25588 + 1.0))) {
{
Value r_25589 = ({ const Value t50399[] = {Value(77.0), Value(i_25588)}; call(G.hash_29, undefined, t50399, uint32_t(2)); });
if (less(r_25589, Value(0.8), 1)) {
continue;
}
double X_25590 = ({ double t50400 = (i_25588 * 1.3); (t50400 + (num(time_25575) * 1.9)); });
if (((X_25590 < a2_25578) || (X_25590 > b_25579))) {
continue;
}
(void)({ const Value t50401 = f2996((less(r_25589, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K_25570, U2_25572); set(c2_25574, NM(49), t50401, SITE(31799)); t50401; });
(void)({ const Value t50402 = c2_25574; invoke(t50402, NM(132), SITE(31800), nullptr, uint32_t(0)); });
{ double e_25591 = 0.0;
for (; (e_25591 < 6.0); (e_25591 = (e_25591 + 1.0))) {
{
double a3_25592 = ({ double t50406 = (({ double t50405 = e_25591; (t50405 + (0.5 * num(({ const Value t50404[] = {Value(i_25588), Value(78.0), Value(e_25591)}; call(G.hash_29, undefined, t50404, uint32_t(3)); })))); }) / 6.0); (t50406 * G.TAU44_2410); }); double R3_25593 = (({ double t50408 = (0.26 + (0.3 * num(r_25589))); (t50408 * (0.8 + (0.4 * num(({ const Value t50407[] = {Value(i_25588), Value(79.0), Value(e_25591)}; call(G.hash_29, undefined, t50407, uint32_t(3)); }))))); }) * m3_25580);
(void)({ const Value t50409 = c2_25574; ({ const Value t50410[] = {add(({ const Value t50411 = K_25570; ({ const Value t50412[] = {Value(X_25590), Value(z_25573)}; invoke(t50411, NM(260), SITE(31801), t50412, uint32_t(2)); }); }), Value(((std::cos(a3_25592) * R3_25593) * 1.15))), add(f2995(X_25590, ((H5_25581 + 0.45) + (0.28 * num(r_25589))), K_25570, Q_25571, z_25573), Value(((std::sin(a3_25592) * R3_25593) * 0.9)))}; invoke(t50409, NM(138), SITE(31802), t50410, uint32_t(2)); }); });
}
} }
(void)({ const Value t50413 = c2_25574; invoke(t50413, NM(137), SITE(31803), nullptr, uint32_t(0)); });
(void)({ const Value t50414 = c2_25574; invoke(t50414, NM(134), SITE(31804), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t50415 = c2_25574; invoke(t50415, NM(132), SITE(31805), nullptr, uint32_t(0)); });
(void)({ const Value t50416 = c2_25574; ({ const Value t50417[] = {({ const Value t50418 = K_25570; ({ const Value t50419[] = {Value(a2_25578), Value(z_25573)}; invoke(t50418, NM(260), SITE(31806), t50419, uint32_t(2)); }); }), f2995(a2_25578, H5_25581, K_25570, Q_25571, z_25573)}; invoke(t50416, NM(139), SITE(31807), t50417, uint32_t(2)); }); });
(void)({ const Value t50420 = c2_25574; ({ const Value t50421[] = {({ const Value t50422 = K_25570; ({ const Value t50423[] = {Value(b_25579), Value(z_25573)}; invoke(t50422, NM(260), SITE(31808), t50423, uint32_t(2)); }); }), f2995(b_25579, H5_25581, K_25570, Q_25571, z_25573)}; invoke(t50420, NM(138), SITE(31809), t50421, uint32_t(2)); }); });
(void)({ const Value t50424 = f2996(listed({Value(62.0), Value(66.0), Value(72.0)}), K_25570, U2_25572); set(c2_25574, NM(131), t50424, SITE(31810)); t50424; });
(void)({ const double t50425 = Jmax(2.4, (0.5 * m3_25580)); set(c2_25574, NM(135), Value(t50425), SITE(31811)); t50425; });
(void)({ const Value t50426 = c2_25574; invoke(t50426, NM(136), SITE(31812), nullptr, uint32_t(0)); });
(void)({ const Value t50427 = c2_25574; invoke(t50427, NM(132), SITE(31813), nullptr, uint32_t(0)); });
(void)({ const Value t50428 = c2_25574; ({ const Value t50429[] = {({ const Value t50430 = K_25570; ({ const Value t50431[] = {Value(a2_25578), Value(z_25573)}; invoke(t50430, NM(260), SITE(31814), t50431, uint32_t(2)); }); }), f2995(a2_25578, (H5_25581 + 0.3), K_25570, Q_25571, z_25573)}; invoke(t50428, NM(139), SITE(31815), t50429, uint32_t(2)); }); });
(void)({ const Value t50432 = c2_25574; ({ const Value t50433[] = {({ const Value t50434 = K_25570; ({ const Value t50435[] = {Value(b_25579), Value(z_25573)}; invoke(t50434, NM(260), SITE(31816), t50435, uint32_t(2)); }); }), f2995(b_25579, (H5_25581 + 0.3), K_25570, Q_25571, z_25573)}; invoke(t50432, NM(138), SITE(31817), t50433, uint32_t(2)); }); });
(void)({ const Value t50436 = f2996(listed({Value(214.0), Value(164.0), Value(62.0)}), K_25570, U2_25572); set(c2_25574, NM(131), t50436, SITE(31818)); t50436; });
(void)({ const double t50437 = 1.0; set(c2_25574, NM(135), Value(t50437), SITE(31819)); t50437; });
(void)({ const Value t50438 = c2_25574; invoke(t50438, NM(136), SITE(31820), nullptr, uint32_t(0)); });
return undefined;
}
// night7 85044
Value w3098(const Call& c) { Globals& G = *now_; (void)c;     Value c2_26223 = c[0]; Value r_26224 = c[1]; const Value t51876 = listOf(c[2]); Value a2_26225 = element(t51876, 0.0); Value k_26226 = element(t51876, 1.0); Value t51877 = c[3]; if (t51877.undef()) t51877 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark4_26227 = t51877; Value t51878 = c[4]; if (t51878.undef()) t51878 = Value(0.95); Value deep4_26228 = t51878; 
(void)({ const Value t51879 = c2_26223; invoke(t51879, NM(54), SITE(32780), nullptr, uint32_t(0)); });
(void)({ const Value t51880 = c2_26223; ({ const Value t51881[] = {a2_26225}; invoke(t51880, NM(526), SITE(32781), t51881, uint32_t(1)); }); });
{ double i_26229 = 0.0;
for (; (i_26229 < 6.0); (i_26229 = (i_26229 + 1.0))) {
{
Value e_26230 = ({ const Value t51883[] = {Value(({ double t51884 = (1.0 - (2.0 * num(k_26226))); (t51884 + ((i_26229 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t51883, uint32_t(3)); });
(void)({ const Value t51885 = c2_26223; invoke(t51885, NM(132), SITE(32782), nullptr, uint32_t(0)); });
(void)({ const Value t51886 = c2_26223; ({ const Value t51887[] = {Value(0.0), Value(0.0), add(r_26224, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t51886, NM(146), SITE(32783), t51887, uint32_t(5)); }); });
(void)({ const Value t51888 = c2_26223; ({ const Value t51889[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_26230)) * num(add(r_26224, Value(0.7))))), add(r_26224, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_26230, Value(0.0), 0))}; invoke(t51888, NM(133), SITE(32784), t51889, uint32_t(8)); }); });
(void)({ const Value t51891 = ({ const Value t51890[] = {dark4_26227, Value((1.0 - Jpow((1.0 - num(deep4_26228)), (1.0 / 5.0))))}; call(G.css_1312, undefined, t51890, uint32_t(2)); }); set(c2_26223, NM(49), t51891, SITE(32785)); t51891; });
(void)({ const Value t51892 = c2_26223; invoke(t51892, NM(134), SITE(32786), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t51893 = c2_26223; invoke(t51893, NM(61), SITE(32787), nullptr, uint32_t(0)); });
return undefined;
}
// function 88755
Value w3226(const Call& c) { (void)c;     Value q2_27296 = c[0]; 
return Value((truthy(get(q2_27296, NM(1595), SITE(34224))) ? 1.0 : 0.0));
}
// bathhouse 90656
Value f3408(Value K_28640, Value P14_28641, double x_28642, double w_28643, Value s2_28644) { Globals& G = *now_; 
Value f3_28645 = ({ const Value t57438[] = {K_28640}; call(G.near6_1913, undefined, t57438, uint32_t(1)); }); Value wood4_28646 = ({ const Value t57439[] = {element(G.WOOD2_2732, 1.0)}; call(f3_28645, undefined, t57439, uint32_t(1)); }); Value tile_28647 = ({ const Value t57440[] = {({ Value t57442 = G.TILE5_2731; element(t57442, ({ const Value t57441[] = {s2_28644, Value(3.0)}; call(G.mod2_2693, undefined, t57441, uint32_t(2)); })); })}; call(f3_28645, undefined, t57440, uint32_t(1)); });
(void)({ const Value t57443 = P14_28641; ({ const Value t57444[] = {listed({listed({listed({Value((x_28642 + (w_28643 * 0.4))), Value(4.0)}), listed({Value((x_28642 + (w_28643 * 0.4))), Value(19.0)})})}), ({ const Value t57445[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_28645, undefined, t57445, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P14_28641, NM(191), SITE(35854))))))}; invoke(t57443, NM(205), SITE(35855), t57444, uint32_t(3)); }); });
(void)({ const Value t57446 = P14_28641; ({ const Value t57447[] = {TX(2141), Value((x_28642 + (w_28643 * 0.4))), Value(15.0), Value(0.01), TX(26)}; invoke(t57446, NM(60), SITE(35856), t57447, uint32_t(5)); }); });
(void)({ const Value t57448 = P14_28641; ({ const Value t57449[] = {Value((x_28642 - (w_28643 / 2.0))), Value(0.0), Value(w_28643), Value(3.6), ({ const Value t57450[] = {G.PLASTER3_2733}; call(f3_28645, undefined, t57450, uint32_t(1)); })}; invoke(t57448, NM(204), SITE(35857), t57449, uint32_t(5)); }); });
(void)({ const Value t57451[] = {K_28640, P14_28641, Value((x_28642 - (w_28643 * 0.44))), Value(0.8), Value((w_28643 * 0.22)), Value(1.8), Value(3.0), s2_28644, wood4_28646}; call(G.shoji_2735, undefined, t57451, uint32_t(9)); });
(void)({ const Value t57452[] = {K_28640, P14_28641, Value((x_28642 + (w_28643 * 0.22))), Value(0.8), Value((w_28643 * 0.22)), Value(1.8), Value(3.0), add(s2_28644, Value(1.0)), wood4_28646}; call(G.shoji_2735, undefined, t57452, uint32_t(9)); });
(void)({ const Value t57453[] = {K_28640, P14_28641, Value(x_28642), Value(w_28643), Value(3.5), Value(2.8), tile_28647, made(SHAPE(519), {Value(1.0)})}; call(G.roof2_2648, undefined, t57453, uint32_t(8)); });
double y_28648 = 3.2;
(void)({ const Value t57454 = P14_28641; ({ const Value t57455[] = {Value((x_28642 - (w_28643 * 0.2))), Value(0.0), Value((w_28643 * 0.4)), Value(2.7), ({ const Value t57456 = K_28640; ({ const Value t57457[] = {({ const Value t57458 = K_28640; ({ const Value t57459[] = {({ const Value t57460 = get(K_28640, NM(190), SITE(35858)); ({ const Value t57461[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t57460, NM(229), SITE(35859), t57461, uint32_t(1)); }); }), G.WARM21_2620, Value((0.85 * num(({ const Value t57462[] = {K_28640}; call(G.eve3_2639, undefined, t57462, uint32_t(1)); }))))}; invoke(t57458, NM(189), SITE(35860), t57459, uint32_t(3)); }); })}; invoke(t57456, NM(188), SITE(35861), t57457, uint32_t(1)); }); })}; invoke(t57454, NM(204), SITE(35862), t57455, uint32_t(5)); }); });
(void)({ const Value t57463 = P14_28641; ({ const Value t57464[] = {listed({listed({Value((x_28642 - (w_28643 * 0.3))), Value(y_28648)}), listed({Value((x_28642 - (w_28643 * 0.2))), Value(y_28648), Value((x_28642 - (w_28643 * 0.1))), Value((y_28648 + 1.0))}), listed({Value(x_28642), Value((y_28648 + 2.0)), Value((x_28642 + (w_28643 * 0.1))), Value((y_28648 + 1.0))}), listed({Value((x_28642 + (w_28643 * 0.2))), Value(y_28648), Value((x_28642 + (w_28643 * 0.3))), Value(y_28648)}), listed({Value((x_28642 + (w_28643 * 0.2))), Value((y_28648 - 0.6)), Value((x_28642 + (w_28643 * 0.1))), Value((y_28648 + 0.4))}), listed({Value(x_28642), Value((y_28648 + 1.0)), Value((x_28642 - (w_28643 * 0.1))), Value((y_28648 + 0.4))}), listed({Value((x_28642 - (w_28643 * 0.2))), Value((y_28648 - 0.6)), Value((x_28642 - (w_28643 * 0.3))), Value(y_28648)})}), tile_28647}; invoke(t57463, NM(456), SITE(35863), t57464, uint32_t(2)); }); });
(void)({ const Value t57465[] = {K_28640, P14_28641, Value((x_28642 - (w_28643 * 0.19))), Value(2.8), Value((w_28643 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2151)}; call(G.noren_2653, undefined, t57465, uint32_t(8)); });
(void)({ const Value t57466[] = {K_28640, P14_28641, Value((x_28642 + (w_28643 * 0.01))), Value(2.8), Value((w_28643 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2152)}; call(G.noren_2653, undefined, t57466, uint32_t(8)); });
(void)({ const Value t57467[] = {K_28640, P14_28641, Value((x_28642 + (w_28643 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_28644}; call(G.steam_2688, undefined, t57467, uint32_t(8)); });
return undefined;
}
// function 90867
Value w3417(const Call& c) { (void)c;     Value w_28726 = c[0]; 
return Value(less(lengthOf(w_28726, SITE(36006)), Value(4.0), 0));
}
// face4 96149
Value f3555(Value s0_29846, Value s1_29847, double y02_29848, double y12_29849, Value c3_29850, double f3_29851, Value L2_29790, Value a2_29794, Value F6_29830) { 
return ({ const Value t60373 = L2_29790; ({ const Value t60374[] = {({ const Value t60375[] = {s1_29847, Value((num(F6_29830) - f3_29851)), Value(y02_29848)}; call(a2_29794, undefined, t60375, uint32_t(3)); }), ({ const Value t60376[] = {s0_29846, Value((num(F6_29830) - f3_29851)), Value(y02_29848)}; call(a2_29794, undefined, t60376, uint32_t(3)); }), ({ const Value t60377[] = {s0_29846, Value((num(F6_29830) - f3_29851)), Value(y12_29849)}; call(a2_29794, undefined, t60377, uint32_t(3)); }), ({ const Value t60378[] = {s1_29847, Value((num(F6_29830) - f3_29851)), Value(y12_29849)}; call(a2_29794, undefined, t60378, uint32_t(3)); }), c3_29850, Value(3.0)}; invoke(t60373, NM(1588), SITE(37248), t60374, uint32_t(6)); }); });
}
// function 97808
Value w3571(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_29962 = c.fn->held_()[0];  Value s2_29973 = c[0]; 
return Value((((({ Value t60718 = ({ const Value t60717[] = {get(q2_29962, NM(297), SITE(37653)), get(q2_29962, NM(597), SITE(37654)), Value((num(get(s2_29973, NM(297), SITE(37655))) - 0.3)), add(get(s2_29973, NM(597), SITE(37656)), Value(0.3))}; call(G.cross2_2987, undefined, t60717, uint32_t(4)); }); less(t60718, Value((0.55 * num(get(q2_29962, NM(32), SITE(37657))))), 1); }) && ({ Value t60719 = get(q2_29962, NM(598), SITE(37658)); less(t60719, add((truthy(get(s2_29973, NM(209), SITE(37662))) ? get(get(s2_29973, NM(209), SITE(37659)), NM(599), SITE(37660)) : get(s2_29973, NM(599), SITE(37661))), Value(0.45)), 0); })) && ({ Value t60720 = get(q2_29962, NM(598), SITE(37663)); less(t60720, Value((num(get(s2_29973, NM(598), SITE(37664))) - 0.3)), 1); })) && !truthy(get(s2_29973, NM(542), SITE(37665)))));
}
// function 98025
Value w3589(const Call& c) { (void)c;     Value s2_30063 = c[0]; 
return Value(((equal(get(s2_30063, NM(1640), SITE(38005)), TX(48)) || equal(get(s2_30063, NM(1640), SITE(38006)), TX(1634))) || equal(get(s2_30063, NM(1640), SITE(38007)), TX(1968))));
}
// X 98900
double f3740(double y_30888, double lean5_30867, double hip_30864) { 
return ((lean5_30867 * (y_30888 - hip_30864)) / 0.8);
}
// at11 99806
Value f3792(double X_31244, Value o_31245, double h4_31246, Value d_31247, Value mid6_31238, double ca_31236, double sa_31237) { 
double n3_31248 = std::exp((-Jpow(((num(o_31245) - num(mid6_31238)) / 1.7), 4.0))); double Q_31249 = (X_31244 + (num(d_31247) * n3_31248));
return listed({Value(((ca_31236 * num(o_31245)) + (sa_31237 * Q_31249))), Value(h4_31246), Value(((sa_31237 * num(o_31245)) - (ca_31236 * Q_31249)))});
}
// function 101749
Value w3813(const Call& c) { (void)c;   const double reach5_31389 = num(c.fn->held_()[0]); const Value plan8_31380 = c.fn->held_()[1]; const Value from3_31382 = c.fn->held_()[2]; const Value len_31381 = c.fn->held_()[3];  Value dir_31400 = c[0]; 
Value l_31401 = Value(array());
{ double d_31402 = 0.0;
for (; (d_31402 < reach5_31389); (void)(d_31402 = (d_31402 + 0.5))) {
(void)({ const Value t63037 = l_31401; ({ const Value t63038[] = {Value(std::fabs(({ Value t63043 = ({ const Value t63039[] = {({ Value t63040 = (less(dir_31400, Value(0.0), 1) ? from3_31382 : len_31381); add(t63040, Value((num(dir_31400) * (d_31402 + 0.5)))); })}; call(plan8_31380, undefined, t63039, uint32_t(1)); }); (num(t63043) - num(({ const Value t63041[] = {({ Value t63042 = (less(dir_31400, Value(0.0), 1) ? from3_31382 : len_31381); add(t63042, Value((num(dir_31400) * d_31402))); })}; call(plan8_31380, undefined, t63041, uint32_t(1)); }))); })))}; invoke(t63037, NM(5), SITE(39418), t63038, uint32_t(1)); }); });
} }
return l_31401;
}
// function 102057
Value w3886(const Call& c) { (void)c;     Value p_31749 = c[0]; 
return ({ const Value t63471 = ({ const Value t63469 = p_31749; ({ const Value t63470[] = {Value(function(w3887, "", 1, {}, 2))}; invoke(t63469, NM(41), SITE(39661), t63470, uint32_t(1)); }); }); ({ const Value t63472[] = {TX(25)}; invoke(t63471, NM(42), SITE(39662), t63472, uint32_t(1)); }); });
}
// wallfront 104946
Value f4061(Value P14_32659, Value s2_32660, Value unit2_32661) { Globals& G = *now_; 
Value w_32662 = element(element(s2_32660, 1.0), 0.0); Value h4_32663 = element(element(s2_32660, (num(lengthOf(s2_32660, SITE(40481))) - 1.0)), 1.0);
(void)({ const Value t65157 = P14_32659; ({ const Value t65158[] = {({ const Value t65159[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3162, undefined, t65159, uint32_t(4)); }), TX(2304)}; invoke(t65157, NM(169), SITE(40482), t65158, uint32_t(2)); }); });
for (Walk t65160(listed({Value(40.0), Value(80.0)})); t65160.next();) { Value x_32664 = t65160.now();
(void)({ const Value t65161 = P14_32659; ({ const Value t65162[] = {glue({TX(2295), x_32664, TX(2320), x_32664, TX(25), Value((num(h4_32663) - 12.0))}), Value(0.8), TX(2299), Value(0.4)}; invoke(t65161, NM(1709), SITE(40483), t65162, uint32_t(4)); }); });
}
(void)({ const Value t65163[] = {P14_32659, Value((num(w_32662) - 12.0)), Value((num(h4_32663) - 9.0)), TX(1591)}; call(G.tops_3241, undefined, t65163, uint32_t(4)); });
if (truthy(unit2_32661)) {
{
Value d_32665 = ({ const Value t65164[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_3164, undefined, t65164, uint32_t(7)); });
(void)({ const Value t65165 = P14_32659; ({ const Value t65166[] = {d_32665, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t65165, NM(154), SITE(40484), t65166, uint32_t(2)); }); });
(void)({ const Value t65167 = P14_32659; ({ const Value t65168[] = {d_32665, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t65167, NM(192), SITE(40485), t65168, uint32_t(4)); }); });
(void)({ const Value t65169 = P14_32659; ({ const Value t65170[] = {d_32665, Value(0.7), TX(1408), Value(0.7)}; invoke(t65169, NM(156), SITE(40486), t65170, uint32_t(4)); }); });
(void)({ const Value t65171[] = {P14_32659, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents_3225, undefined, t65171, uint32_t(6)); });
(void)({ const Value t65172[] = {P14_32659, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents_3225, undefined, t65172, uint32_t(6)); });
}
}
return undefined;
}
// function 139090
Value w4246(const Call& c) { (void)c;   const Value x_33916 = c.fn->held_()[0];  Value y_33917 = c[0]; 
return Value(({ Value t67806 = get(y_33917, NM(154), SITE(41988)); equal(t67806, get(x_33916, NM(154), SITE(41989))); }));
}
// heard 139072
Value f4299(Value s2_34079) { 
return ({ const Value t68287 = get(get(s2_34079, NM(1815), SITE(42544)), NM(1763), SITE(42545)); truthy(t68287) ? t68287 : Value(object()); });
}
// grudgeOffers 140288
Value f4443(Value s2_34506) { Globals& G = *now_; 
Value car3_34507 = element(({ const Value t69651 = ({ const Value t69649 = get(s2_34506, NM(1363), SITE(43705)); ({ const Value t69650[] = {Value(function(w4444, "", 1, {s2_34506}, 2))}; invoke(t69649, NM(4), SITE(43706), t69650, uint32_t(1)); }); }); ({ const Value t69652[] = {Value(function(w4445, "", 2, {}, 2))}; invoke(t69651, NM(21), SITE(43707), t69652, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_34507)) {
return Value(array());
}
Value now3_34508 = ({ const Value t69653[] = {s2_34506}; call(G.stamp2_4225, undefined, t69653, uint32_t(1)); }); Value out7_34509 = Value(array());
for (Walk t69654(({ const Value t69655[] = {s2_34506, ({ const Value t69656 = global(NM(2), SITE(43708)); ({ const Value t69657[] = {G.RIVALS_4186}; invoke(t69656, NM(415), SITE(43709), t69657, uint32_t(1)); }); })}; call(G.shuffle_4140, undefined, t69655, uint32_t(2)); })); t69654.next();) { Value id_34513 = t69654.now();
{
Value r_34514 = element(G.RIVALS_4186, id_34513); Value m3_34515 = element(get(s2_34506, NM(1841), SITE(43710)), id_34513);
if ((((less(lengthOf(out7_34509, SITE(43711)), Value(2.0), 3) || less(get(m3_34515, NM(892), SITE(43712)), now3_34508, 1)) || less(get(m3_34515, NM(1882), SITE(43713)), Value(50.0), 0)) || less(get(m3_34515, NM(1911), SITE(43714)), now3_34508, 1))) {
continue;
}
double theirs_34516 = ({ Value t69659 = element(get(({ Value t69658 = G.T3_4148; element(t69658, get(r_34514, NM(78), SITE(43715))); }), NM(1774), SITE(43716)), 0.0); (num(t69659) * num(get(r_34514, NM(820), SITE(43717)))); }); double mine4_34517 = f4384(car3_34507, Value(0.0), undefined); double gap3_34518 = (theirs_34516 - mine4_34517);
if (((std::fabs(gap3_34518) > 1.6) && ({ Value t69660 = get(r_34514, NM(78), SITE(43718)); !equal(t69660, get(car3_34507, NM(78), SITE(43719))); }))) {
continue;
}
if (!truthy(({ const Value t69661[] = {s2_34506, Value(({ double t69664 = ({ double t69662 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_34515, NM(1909), SITE(43720)))))); (t69662 + (num(get(s2_34506, NM(18), SITE(43721))) / 500.0)); }); (t69664 + (((num(now3_34508) - num(({ const Value t69663 = get(get(s2_34506, NM(1815), SITE(43722)), NM(1094), SITE(43723)); truthy(t69663) ? t69663 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_4139, undefined, t69661, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t69665 = out7_34509; ({ const Value t69666[] = {f4442(s2_34506, id_34513, car3_34507)}; invoke(t69665, NM(5), SITE(43724), t69666, uint32_t(1)); }); });
}
}
return out7_34509;
}
// function 140333
Value w4448(const Call& c) { (void)c;   const Value s2_34523 = c.fn->held_()[0];  Value n3_34529 = c[0]; 
return Value((!truthy(({ Value t69695 = get(s2_34523, NM(1815), SITE(43745)); element(t69695, add(TX(2603), n3_34529)); })) && !truthy(({ const Value t69696 = get(s2_34523, NM(1817), SITE(43746)); ({ const Value t69697[] = {Value(function(w4449, "", 1, {n3_34529}, 2))}; invoke(t69696, NM(8), SITE(43747), t69697, uint32_t(1)); }); }))));
}
// function 141357
Value w4470(const Call& c) { (void)c;     Value c2_34614 = c[0]; 
return add(TX(3033), c2_34614);
}
// close 141897
Value f4520(Value s2_34811) { Globals& G = *now_; 
Value e_34812 = get(s2_34811, NM(1899), SITE(44958)); Value car3_34813 = ({ const Value t70837 = ({ const Value t70836[] = {s2_34811}; call(G.carOf_4303, undefined, t70836, uint32_t(1)); }); truthy(t70837) ? t70837 : made(SHAPE(726), {get(e_34812, NM(78), SITE(44959)), Value((-1.0)), Value(array())}); }); Value lines2_34814 = Value(array()); Value c2_34815 = ({ Value t70838 = G.CARS3_4143; element(t70838, get(car3_34813, NM(78), SITE(44960))); });
Value got_34816 = Value(0.0); Value name_34817 = ({ const Value t70839[] = {get(car3_34813, NM(78), SITE(44961)), ({ const Value t70840[] = {e_34812, car3_34813}; call(G.foreign_4155, undefined, t70840, uint32_t(2)); })}; call(G.ours2_4152, undefined, t70839, uint32_t(2)); });
if ((((equal(get(e_34812, NM(9), SITE(44962)), TX(511)) || equal(get(e_34812, NM(9), SITE(44963)), TX(2925))) || equal(get(e_34812, NM(9), SITE(44964)), TX(2796))) || equal(get(e_34812, NM(9), SITE(44965)), TX(3002)))) {
{
if (equal(get(e_34812, NM(9), SITE(44966)), TX(511))) {
(void)f4531(s2_34811, e_34812);
}
double idx_34818 = (truthy(get(e_34812, NM(1989), SITE(44971))) ? 0.0 : Jmax(1.0, ({ double t70842 = ({ Value t70841 = get(e_34812, NM(930), SITE(44967)); (num(t70841) - num(get(e_34812, NM(40), SITE(44968)))); }); (t70842 + ((equal(get(e_34812, NM(1681), SITE(44969)), TX(3086)) || equal(get(e_34812, NM(1681), SITE(44970)), TX(3078))) ? 0.0 : 1.0)); }))); Value p_34819 = (truthy(({ const Value t70844 = get(e_34812, NM(1905), SITE(44973)); truthy(t70844) ? t70844 : get(e_34812, NM(1989), SITE(44974)); })) ? ({ const Value t70843 = element(get(e_34812, NM(1882), SITE(44972)), idx_34818); truthy(t70843) ? t70843 : Value(0.0); }) : Value(0.0));
if (truthy(p_34819)) {
(void)(got_34816 = f4380(s2_34811, p_34819, undefined, undefined));
}
if (truthy(get(e_34812, NM(1989), SITE(44975)))) {
{
(void)({ const Value t70845[] = {s2_34811, get(e_34812, NM(603), SITE(44976))}; call(G.known2_4203, undefined, t70845, uint32_t(2)); });
Value w_34820 = ({ const Value t70847 = ({ const Value t70846 = get(e_34812, NM(1925), SITE(44977)); truthy(t70846) ? t70846 : get(e_34812, NM(1960), SITE(44978)); }); truthy(t70847) ? t70847 : (truthy(get(e_34812, NM(1420), SITE(44980))) ? TX(2278) : get(e_34812, NM(9), SITE(44979))); });
(void)({ Value t70850 = get(s2_34811, NM(1903), SITE(44982)); ({ const Value t70849 = add(({ const Value t70848 = element(get(s2_34811, NM(1903), SITE(44981)), w_34820); truthy(t70848) ? t70848 : Value(0.0); }), Value(1.0)); put(t70850, w_34820, t70849); t70849; }); });
(void)f4451(s2_34811, TX(1387), undefined);
}
}
if (!truthy(get(e_34812, NM(1820), SITE(44983)))) {
(void)f4451(s2_34811, TX(2934), undefined);
}
if (truthy(({ const bool t70851 = equal(get(e_34812, NM(9), SITE(44984)), TX(511)); !t70851 ? Value(t70851) : get(e_34812, NM(1989), SITE(44985)); }))) {
(void)({ const Value t70852[] = {s2_34811, e_34812, TX(2701), Value(5.0)}; call(G.gain_4315, undefined, t70852, uint32_t(4)); });
} else {
if (truthy(({ const bool t70853 = equal(get(e_34812, NM(9), SITE(44986)), TX(511)); !t70853 ? Value(t70853) : get(e_34812, NM(1998), SITE(44987)); }))) {
(void)({ const Value t70854[] = {s2_34811, e_34812, TX(2701), Value(2.0)}; call(G.gain_4315, undefined, t70854, uint32_t(4)); });
}
}
(void)({ const Value t70855[] = {s2_34811, f4532(s2_34811, e_34812, car3_34813, got_34816), (truthy(get(e_34812, NM(1989), SITE(44988))) ? TX(2606) : TX(26))}; call(G.note_4199, undefined, t70855, uint32_t(3)); });
}
}
if (equal(get(e_34812, NM(9), SITE(44989)), TX(3020))) {
{
Value g_34821 = get(e_34812, NM(192), SITE(44990)); Value m3_34822 = ({ Value t70856 = get(s2_34811, NM(1841), SITE(44991)); element(t70856, get(g_34821, NM(1682), SITE(44992))); }); Value r_34823 = ({ Value t70857 = G.RIVALS_4186; element(t70857, get(g_34821, NM(1682), SITE(44993))); });
if (truthy(({ const Value t70858 = get(e_34812, NM(2007), SITE(44994)); !truthy(t70858) ? t70858 : Value(!truthy(get(e_34812, NM(1206), SITE(44995)))); }))) {
{
(void)({ const Value t70859[] = {s2_34811, Value((-3.0))}; call(G.known2_4203, undefined, t70859, uint32_t(2)); });
(void)({ const Value t70860[] = {s2_34811, glue({TX(3163), get(r_34823, NM(86), SITE(44996)), TX(3164)}), TX(2574)}; call(G.note_4199, undefined, t70860, uint32_t(3)); });
}
} else {
if (truthy(get(g_34821, NM(775), SITE(44997)))) {
{
(void)({ Value t70862 = get(s2_34811, NM(1815), SITE(44998)); ({ const double t70861 = 1.0; put(t70862, add(TX(1924), get(s2_34811, NM(368), SITE(44999))), Value(t70861)); t70861; }); });
if (truthy(get(e_34812, NM(1989), SITE(45000)))) {
{
Value n3_34824 = f4381(s2_34811, get(r_34823, NM(78), SITE(45001)), Value(0.35));
(void)({ const double t70863 = 0.0; set(n3_34824, NM(1823), Value(t70863), SITE(45002)); t70863; });
(void)({ const Value t70869 = ({ const Value t70865 = ({ Value t70864 = G.PAINTS_1068; element(t70864, get(r_34823, NM(78), SITE(45003))); }); ({ const Value t70866[] = {({ const Value t70867[] = {get(r_34823, NM(78), SITE(45004)), ({ const Value t70868[] = {get(r_34823, NM(86), SITE(45005))}; call(G.idOf_1079, undefined, t70868, uint32_t(1)); }), null}; call(G.other_1080, undefined, t70867, uint32_t(3)); })}; invoke(t70865, NM(328), SITE(45006), t70866, uint32_t(1)); }); }); set(n3_34824, NM(990), t70869, SITE(45007)); t70869; });
(void)({ const Value t70870 = get(s2_34811, NM(1363), SITE(45008)); ({ const Value t70871[] = {n3_34824}; invoke(t70870, NM(5), SITE(45009), t70871, uint32_t(1)); }); });
(void)({ const Value t70873 = add(({ const Value t70872[] = {s2_34811}; call(G.stamp2_4225, undefined, t70872, uint32_t(1)); }), Value(8.0)); set(m3_34822, NM(892), t70873, SITE(45010)); t70873; });
(void)({ const double t70874 = 5.0; set(m3_34822, NM(1909), Value(t70874), SITE(45011)); t70874; });
(void)({ const Value t70875[] = {s2_34811, Value(8.0)}; call(G.known2_4203, undefined, t70875, uint32_t(2)); });
(void)({ const Value t70876[] = {s2_34811, glue({TX(3165), get(r_34823, NM(86), SITE(45012)), TX(3166), get(e_34812, NM(1994), SITE(45013)), TX(183), ({ const Value t70877[] = {({ const Value t70878[] = {r_34823}; call(G.he_4194, undefined, t70878, uint32_t(1)); })}; call(G.cap2_4196, undefined, t70877, uint32_t(1)); }), TX(3167), ({ const Value t70879[] = {r_34823}; call(G.his_4195, undefined, t70879, uint32_t(1)); }), TX(3168), ({ const Value t70880[] = {get(r_34823, NM(78), SITE(45014))}; call(G.a_4156, undefined, t70880, uint32_t(1)); }), TX(2621)}), TX(2606)}; call(G.note_4199, undefined, t70876, uint32_t(3)); });
}
} else {
{
(void)({ const Value t70883 = ({ const Value t70881 = get(s2_34811, NM(1363), SITE(45015)); ({ const Value t70882[] = {Value(function(w4521, "", 1, {car3_34813}, 2))}; invoke(t70881, NM(4), SITE(45016), t70882, uint32_t(1)); }); }); set(s2_34811, NM(1363), t70883, SITE(45017)); t70883; });
(void)({ const bool t70884 = true; set(e_34812, NM(896), Value(t70884), SITE(45018)); t70884; });
(void)({ const Value t70885[] = {s2_34811, Value(3.0)}; call(G.known2_4203, undefined, t70885, uint32_t(2)); });
(void)({ const Value t70886[] = {s2_34811, glue({TX(3165), get(r_34823, NM(86), SITE(45019)), TX(3166), get(e_34812, NM(1994), SITE(45020)), TX(3169)}), TX(2574)}; call(G.note_4199, undefined, t70886, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_34812, NM(1989), SITE(45021)))) {
{
(void)(got_34816 = f4380(s2_34811, get(g_34821, NM(1934), SITE(45022)), TX(3170), Value(false)));
(void)({ const Value t70887 = m3_34822; const Value t70889 = get(t70887, NM(1882), SITE(45023)); const double t70890 = (num(t70889) - num(get(g_34821, NM(1934), SITE(45024)))); set(t70887, NM(1882), Value(t70890), SITE(45025)); t70890; });
(void)({ const Value t70892 = add(({ const Value t70891 = get(m3_34822, NM(2008), SITE(45026)); truthy(t70891) ? t70891 : Value(0.0); }), Value(1.0)); set(m3_34822, NM(2008), t70892, SITE(45027)); t70892; });
(void)({ Value t70896 = get(s2_34811, NM(1815), SITE(45030)); ({ const Value t70895 = ({ const Value t70893[] = {add(({ const Value t70894 = get(get(s2_34811, NM(1815), SITE(45028)), NM(1507), SITE(45029)); truthy(t70894) ? t70894 : Value(0.0); }), Value(1.0))}; call(G.r2_4129, undefined, t70893, uint32_t(1)); }); set(t70896, NM(1507), t70895, SITE(45031)); t70895; }); });
(void)({ const Value t70897[] = {s2_34811, Value(1.5)}; call(G.known2_4203, undefined, t70897, uint32_t(2)); });
(void)({ const Value t70900 = ({ Value t70899 = ({ const Value t70898[] = {s2_34811}; call(G.stamp2_4225, undefined, t70898, uint32_t(1)); }); add(t70899, Value((less(get(m3_34822, NM(2008), SITE(45032)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_34822, NM(1911), t70900, SITE(45033)); t70900; });
if (less(get(m3_34822, NM(2008), SITE(45034)), Value(3.0), 3)) {
(void)({ const double t70901 = 0.0; set(m3_34822, NM(2008), Value(t70901), SITE(45035)); t70901; });
}
(void)({ const Value t70902[] = {s2_34811, ({ Value t70914 = ({ const Value t70903[] = {s2_34811, TX(3171), listed({glue({TX(2911), ({ const Value t70904[] = {got_34816}; call(G.money_4132, undefined, t70904, uint32_t(1)); }), TX(3172), get(r_34823, NM(86), SITE(45036)), TX(3173), get(e_34812, NM(1994), SITE(45037))}), glue({get(r_34823, NM(86), SITE(45038)), TX(2677), ({ const Value t70905[] = {get(g_34821, NM(1934), SITE(45039))}; call(G.money_4132, undefined, t70905, uint32_t(1)); }), TX(3174), get(e_34812, NM(1994), SITE(45040)), TX(183), ({ const Value t70906[] = {({ const Value t70907[] = {r_34823}; call(G.he_4194, undefined, t70907, uint32_t(1)); })}; call(G.cap2_4196, undefined, t70906, uint32_t(1)); }), TX(3175)}), glue({TX(3176), get(r_34823, NM(86), SITE(45041)), TX(2582), get(e_34812, NM(1994), SITE(45042)), TX(183), ({ const Value t70908[] = {got_34816}; call(G.money_4132, undefined, t70908, uint32_t(1)); }), TX(3177)})})}; call(G.say2_4141, undefined, t70903, uint32_t(3)); }); add(t70914, (({ Value t70913 = get(m3_34822, NM(1911), SITE(45043)); less(t70913, add(({ const Value t70912[] = {s2_34811}; call(G.stamp2_4225, undefined, t70912, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(183), ({ const Value t70909[] = {({ const Value t70910[] = {r_34823}; call(G.he_4194, undefined, t70910, uint32_t(1)); })}; call(G.cap2_4196, undefined, t70909, uint32_t(1)); }), TX(3178), ({ const Value t70911[] = {r_34823}; call(G.he_4194, undefined, t70911, uint32_t(1)); }), TX(3179)}) : TX(26))); }), TX(2606)}; call(G.note_4199, undefined, t70902, uint32_t(3)); });
}
} else {
{
(void)f4379(s2_34811, Value((-num(get(g_34821, NM(1934), SITE(45044))))), TX(3170));
(void)({ const Value t70915 = m3_34822; const Value t70917 = get(t70915, NM(1882), SITE(45045)); const Value t70918 = add(t70917, get(g_34821, NM(1934), SITE(45046))); set(t70915, NM(1882), t70918, SITE(45047)); t70918; });
(void)({ const double t70919 = 0.0; set(m3_34822, NM(2008), Value(t70919), SITE(45048)); t70919; });
(void)({ const Value t70921 = add(({ const Value t70920[] = {s2_34811}; call(G.stamp2_4225, undefined, t70920, uint32_t(1)); }), Value(1.0)); set(m3_34822, NM(1911), t70921, SITE(45049)); t70921; });
(void)({ const Value t70922[] = {s2_34811, ({ const Value t70923[] = {s2_34811, TX(3180), listed({glue({TX(3181), ({ const Value t70924[] = {get(g_34821, NM(1934), SITE(45050))}; call(G.money_4132, undefined, t70924, uint32_t(1)); }), TX(2650), get(r_34823, NM(86), SITE(45051)), TX(2582), get(e_34812, NM(1994), SITE(45052))}), glue({get(r_34823, NM(86), SITE(45053)), TX(3182), ({ const Value t70925[] = {get(g_34821, NM(1956), SITE(45054))}; call(G.sec4_4134, undefined, t70925, uint32_t(1)); }), TX(2582), (less(get(r_34823, NM(1954), SITE(45056)), Value(0.05), 1) ? add(add(TX(3183), ({ const Value t70926[] = {get(g_34821, NM(1956), SITE(45055))}; call(G.sec4_4134, undefined, t70926, uint32_t(1)); })), TX(2582)) : TX(3184)), get(e_34812, NM(1994), SITE(45057)), TX(183), ({ const Value t70927[] = {get(g_34821, NM(1934), SITE(45058))}; call(G.money_4132, undefined, t70927, uint32_t(1)); }), TX(3185)}), glue({TX(3186), ({ const Value t70928[] = {get(g_34821, NM(1934), SITE(45059))}; call(G.money_4132, undefined, t70928, uint32_t(1)); }), TX(2582), get(e_34812, NM(1994), SITE(45060)), TX(183), ({ const Value t70929[] = {({ const Value t70930[] = {r_34823}; call(G.he_4194, undefined, t70930, uint32_t(1)); })}; call(G.cap2_4196, undefined, t70929, uint32_t(1)); }), TX(3187)})})}; call(G.say2_4141, undefined, t70923, uint32_t(3)); }), TX(2574)}; call(G.note_4199, undefined, t70922, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_34812, NM(9), SITE(45061)), TX(2981))) {
{
Value l_34826 = ({ const Value t70933 = ({ const Value t70931 = get(e_34812, NM(1802), SITE(45062)); ({ const Value t70932[] = {Value(function(w4522, "", 1, {}, 2))}; invoke(t70931, NM(4), SITE(45063), t70932, uint32_t(1)); }); }); ({ const Value t70934[] = {Value(function(w4523, "", 1, {}, 2))}; invoke(t70933, NM(41), SITE(45064), t70934, uint32_t(1)); }); });
Value best0_34827 = ({ const Value t70935 = get(e_34812, NM(1966), SITE(45065)); !t70935.none() ? t70935 : Value(99.0); });
if (truthy(({ const Value t70944 = lengthOf(l_34826, SITE(45066)); !truthy(t70944) ? t70944 : Value((({ Value t70938 = ({ const Value t70936 = global(NM(39), SITE(45067)); ({ Arr* t70937 = array(1); spread(t70937, l_34826); const Value t70937r = invoke(t70936, NM(251), SITE(45068), t70937->a, uint32_t(t70937->n)); keep(t70937); t70937r; }); }); less(t70938, Value((num(best0_34827) - 0.03)), 0); }) || (({ Value t70943 = ({ const Value t70939 = global(NM(39), SITE(45069)); ({ Arr* t70940 = array(1); spread(t70940, l_34826); const Value t70940r = invoke(t70939, NM(252), SITE(45070), t70940->a, uint32_t(t70940->n)); keep(t70940); t70940r; }); }); (num(t70943) - num(({ const Value t70941 = global(NM(39), SITE(45071)); ({ Arr* t70942 = array(1); spread(t70942, l_34826); const Value t70942r = invoke(t70941, NM(251), SITE(45072), t70942->a, uint32_t(t70942->n)); keep(t70942); t70942r; }); }))); }) > 0.45))); }))) {
{
double best2_34830 = num(({ const Value t70945 = global(NM(39), SITE(45073)); ({ Arr* t70946 = array(1); spread(t70946, l_34826); const Value t70946r = invoke(t70945, NM(251), SITE(45074), t70946->a, uint32_t(t70946->n)); keep(t70946); t70946r; }); })); double sp_34831 = (num(({ const Value t70947 = global(NM(39), SITE(45075)); ({ Arr* t70948 = array(1); spread(t70948, l_34826); const Value t70948r = invoke(t70947, NM(252), SITE(45076), t70948->a, uint32_t(t70948->n)); keep(t70948); t70948r; }); })) - best2_34830);
(void)({ const Value t70949[] = {s2_34811, ({ const Value t70950[] = {s2_34811, TX(2981), listed({glue({TX(3188), lengthOf(l_34826, SITE(45077)), TX(3189), (less(lengthOf(l_34826, SITE(45078)), Value(1.0), 1) ? TX(476) : TX(26)), TX(3190), name_34817, TX(3191), ({ const Value t70951[] = {Value(best2_34830)}; call(G.sec4_4134, undefined, t70951, uint32_t(1)); }), (less(lengthOf(l_34826, SITE(45079)), Value(2.0), 1) ? glue({TX(3192), ({ const Value t70952[] = {Value(sp_34831)}; call(G.sec4_4134, undefined, t70952, uint32_t(1)); })}) : TX(26)), TX(2621)}), glue({TX(3193), ({ const Value t70953[] = {Value(best2_34830)}; call(G.sec4_4134, undefined, t70953, uint32_t(1)); }), TX(3194), name_34817, TX(2582), (truthy(get(e_34812, NM(1971), SITE(45080))) ? TX(3195) : TX(3196))}), glue({lengthOf(l_34826, SITE(45081)), TX(3189), (less(lengthOf(l_34826, SITE(45082)), Value(1.0), 1) ? TX(476) : TX(26)), TX(3197), ({ const Value t70954[] = {Value(best2_34830)}; call(G.sec4_4134, undefined, t70954, uint32_t(1)); }), TX(3198)})})}; call(G.say2_4141, undefined, t70950, uint32_t(3)); })}; call(G.note_4199, undefined, t70949, uint32_t(2)); });
}
}
if (truthy(({ const Value t70957 = get(e_34812, NM(1820), SITE(45083)); !truthy(t70957) ? t70957 : Value(!truthy(({ const Value t70955 = get(e_34812, NM(1904), SITE(45084)); ({ const Value t70956[] = {Value(function(w4524, "", 1, {}, 2))}; invoke(t70955, NM(8), SITE(45085), t70956, uint32_t(1)); }); }))); }))) {
(void)({ const Value t70958[] = {s2_34811, glue({TX(2759), name_34817, TX(3199), ({ const Value t70962 = ({ Value t70960; t70960 = ({ const Value t70961 = get(e_34812, NM(1948), SITE(45086)); if (t70961.none()) goto L70959; element(t70961, 0.0); }); L70959: t70960; }); truthy(t70962) ? t70962 : TX(26); })}), TX(2574)}; call(G.note_4199, undefined, t70958, uint32_t(3)); });
}
}
}
if (equal(get(e_34812, NM(9), SITE(45087)), TX(3009))) {
{
Value d_34833 = (equal(get(e_34812, NM(1300), SITE(45088)), Value(4.0)) ? TX(3200) : TX(3201));
if (truthy(get(e_34812, NM(1989), SITE(45089)))) {
{
(void)(got_34816 = f4380(s2_34811, Value((750.0 + (num(get(c2_34815, NM(1878), SITE(45090))) * 0.004))), undefined, undefined));
(void)({ const Value t70963[] = {s2_34811, Value(6.0)}; call(G.known2_4203, undefined, t70963, uint32_t(2)); });
(void)({ const Value t70964[] = {s2_34811, glue({TX(3202), d_34833, TX(3203), ({ const Value t70965[] = {get(car3_34813, NM(78), SITE(45091))}; call(G.a_4156, undefined, t70965, uint32_t(1)); }), TX(3204), ({ const Value t70966[] = {get(({ Value t70967 = get(s2_34811, NM(980), SITE(45092)); element(t70967, glue({get(car3_34813, NM(78), SITE(45093)), TX(2621), get(e_34812, NM(1300), SITE(45094))})); }), NM(1919), SITE(45095)), Value(3.0)}; call(G.sec4_4134, undefined, t70966, uint32_t(2)); }), TX(2582), ({ const Value t70968[] = {got_34816}; call(G.money_4132, undefined, t70968, uint32_t(1)); }), TX(3205)}), TX(2606)}; call(G.note_4199, undefined, t70964, uint32_t(3)); });
}
} else {
(void)({ const Value t70969[] = {s2_34811, glue({TX(3206), d_34833, TX(2582), ({ const Value t70970 = get(e_34812, NM(1994), SITE(45096)); truthy(t70970) ? t70970 : TX(3207); })})}; call(G.note_4199, undefined, t70969, uint32_t(2)); });
}
}
}
if (equal(get(e_34812, NM(9), SITE(45097)), TX(2934))) {
{
Value bent2_34834 = ({ const Value t70971 = get(e_34812, NM(1904), SITE(45098)); ({ const Value t70972[] = {Value(function(w4525, "", 1, {}, 2))}; invoke(t70971, NM(8), SITE(45099), t70972, uint32_t(1)); }); });
if (truthy(({ const bool t70973 = !truthy(bent2_34834); !t70973 ? Value(t70973) : get(e_34812, NM(1206), SITE(45100)); }))) {
{
(void)(got_34816 = f4380(s2_34811, ({ Value t70974 = get(e_34812, NM(1882), SITE(45101)); element(t70974, (truthy(get(e_34812, NM(1989), SITE(45102))) ? 0.0 : 1.0)); }), TX(2791), Value(false)));
(void)({ const Value t70975[] = {s2_34811, Value((truthy(get(e_34812, NM(1989), SITE(45103))) ? 8.0 : 5.0))}; call(G.known2_4203, undefined, t70975, uint32_t(2)); });
(void)({ const Value t70976[] = {s2_34811, glue({TX(3208), name_34817, TX(2582), (truthy(get(({ const Value t70980 = get(e_34812, NM(1802), SITE(45107)); ({ const Value t70981[] = {Value((-1.0))}; invoke(t70980, NM(6), SITE(45108), t70981, uint32_t(1)); }); }), NM(1919), SITE(45109))) ? add(({ const Value t70977[] = {get(({ const Value t70978 = get(e_34812, NM(1802), SITE(45104)); ({ const Value t70979[] = {Value((-1.0))}; invoke(t70978, NM(6), SITE(45105), t70979, uint32_t(1)); }); }), NM(1919), SITE(45106))}; call(G.sec4_4134, undefined, t70977, uint32_t(1)); }), TX(3209)) : TX(26)), (truthy(get(e_34812, NM(1989), SITE(45110))) ? TX(3210) : TX(3211)), TX(3212), ({ const Value t70982[] = {get(e_34812, NM(1976), SITE(45111))}; call(G.carName_4149, undefined, t70982, uint32_t(1)); }), TX(2582), ({ const Value t70983[] = {s2_34811, TX(2934), listed({TX(3213), TX(3214), TX(3215)})}; call(G.say2_4141, undefined, t70983, uint32_t(3)); })}), TX(2606)}; call(G.note_4199, undefined, t70976, uint32_t(3)); });
}
} else {
(void)({ const Value t70984[] = {s2_34811, glue({TX(3216), name_34817, TX(3217)}), TX(2574)}; call(G.note_4199, undefined, t70984, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t70992 = ({ const Value t70991 = ({ const Value t70990 = ({ const Value t70987 = ({ const Value t70986 = ({ const Value t70985 = get(e_34812, NM(1820), SITE(45112)); !truthy(t70985) ? t70985 : Value(!truthy(get(e_34812, NM(896), SITE(45113)))); }); !truthy(t70986) ? t70986 : Value(!truthy(get(e_34812, NM(878), SITE(45114)))); }); !truthy(t70987) ? t70987 : c2_34815; }); !truthy(t70990) ? t70990 : Value(!truthy(({ const Value t70988 = listed({TX(2795)}); ({ const Value t70989[] = {get(c2_34815, NM(9), SITE(45115))}; invoke(t70988, NM(241), SITE(45116), t70989, uint32_t(1)); }); }))); }); !truthy(t70991) ? t70991 : Value(!equal(get(car3_34813, NM(78), SITE(45117)), Value(14.0))); }); !truthy(t70992) ? t70992 : Value(!truthy(get(car3_34813, NM(1842), SITE(45118)))); }))) {
{
(void)f4379(s2_34811, Value((-G.TOW2_4182)), TX(2881));
(void)({ const Value t70993 = lines2_34814; ({ const Value t70994[] = {glue({TX(3218), ({ const Value t70995[] = {Value(G.TOW2_4182)}; call(G.money_4132, undefined, t70995, uint32_t(1)); }), TX(2621)})}; invoke(t70993, NM(5), SITE(45119), t70994, uint32_t(1)); }); });
if (!equal(get(e_34812, NM(9), SITE(45120)), TX(2981))) {
(void)({ const Value t70996[] = {s2_34811, ({ const Value t71003 = glue({TX(3219), ({ const Value t70997[] = {Value(G.TOW2_4182)}; call(G.money_4132, undefined, t70997, uint32_t(1)); }), TX(2582), ({ const Value t71002 = ({ Value t70999; t70999 = ({ const Value t71000 = get(e_34812, NM(1948), SITE(45121)); if (t71000.none()) goto L70998; ({ const Value t71001[] = {Value(function(w4526, "", 1, {}, 2))}; invoke(t71000, NM(326), SITE(45122), t71001, uint32_t(1)); }); }); L70998: t70999; }); truthy(t71002) ? t71002 : TX(26); })}); invoke(t71003, NM(1025), SITE(45123), nullptr, uint32_t(0)); }), TX(2574)}; call(G.note_4199, undefined, t70996, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t71007 = ({ const Value t71004 = get(e_34812, NM(1820), SITE(45124)); !truthy(t71004) ? t71004 : get(car3_34813, NM(1842), SITE(45125)); }); !truthy(t71007) ? t71007 : Value(!truthy(({ const Value t71005 = get(e_34812, NM(1904), SITE(45126)); ({ const Value t71006[] = {Value(function(w4527, "", 1, {}, 2))}; invoke(t71005, NM(8), SITE(45127), t71006, uint32_t(1)); }); }))); }))) {
{
Value b_34838 = ({ const Value t71008[] = {Value(({ Value t71013 = get(car3_34813, NM(1891), SITE(45128)); Jmin(num(t71013), (num(({ const Value t71012 = ({ Value t71010; t71010 = ({ const Value t71011 = c2_34815; if (t71011.none()) goto L71009; get(t71011, NM(1805), SITE(45129)); }); L71009: t71010; }); truthy(t71012) ? t71012 : Value(0.0); })) * 0.25)); }))}; call(G.round52_4133, undefined, t71008, uint32_t(1)); });
(void)f4379(s2_34811, Value((-num(b_34838))), TX(2881));
(void)({ const Value t71014[] = {s2_34811, glue({TX(3220), (truthy(get(e_34812, NM(14), SITE(45130))) ? TX(3221) : TX(3109)), TX(183), name_34817, TX(2582), ({ const Value t71015[] = {b_34838}; call(G.money_4132, undefined, t71015, uint32_t(1)); }), TX(3222)}), TX(2574)}; call(G.note_4199, undefined, t71014, uint32_t(3)); });
}
}
if (truthy(get(e_34812, NM(1996), SITE(45131)))) {
{
Value m3_34839 = get(get(s2_34811, NM(1841), SITE(45132)), NM(2009), SITE(45133));
(void)({ const double t71016 = 5.0; set(m3_34839, NM(1909), Value(t71016), SITE(45134)); t71016; });
(void)({ const Value t71017[] = {s2_34811, TX(3223)}; call(G.note_4199, undefined, t71017, uint32_t(2)); });
}
}
if (truthy(({ const Value t71020 = get(e_34812, NM(816), SITE(45135)); !truthy(t71020) ? t71020 : Value(!truthy(({ const Value t71018 = get(e_34812, NM(1904), SITE(45136)); ({ const Value t71019[] = {Value(function(w4528, "", 1, {}, 2))}; invoke(t71018, NM(8), SITE(45137), t71019, uint32_t(1)); }); }))); }))) {
{
({ const Value t71021 = s2_34811; const Value t71023 = get(t71021, NM(1893), SITE(45138)); const double t71024 = (num(t71023) + 1.0); set(t71021, NM(1893), Value(t71024), SITE(45139)); t71024; });
if (less(get(s2_34811, NM(1893), SITE(45140)), Value(8.0), 3)) {
{
(void)({ const double t71025 = 0.0; set(s2_34811, NM(1893), Value(t71025), SITE(45141)); t71025; });
(void)({ const double t71026 = Jmax(0.0, (num(get(s2_34811, NM(1891), SITE(45142))) - 1.0)); set(s2_34811, NM(1891), Value(t71026), SITE(45143)); t71026; });
}
}
}
}
(void)({ const Value t71039 = made(SHAPE(727), {(truthy(get(e_34812, NM(1412), SITE(45150))) ? TX(3224) : (truthy(({ const bool t71029 = equal(get(e_34812, NM(9), SITE(45147)), TX(3020)); !t71029 ? Value(t71029) : ({ const Value t71027 = get(e_34812, NM(1802), SITE(45148)); ({ const Value t71028[] = {Value(function(w4529, "", 1, {}, 2))}; invoke(t71027, NM(8), SITE(45149), t71028, uint32_t(1)); }); }); })) ? (truthy(get(e_34812, NM(1989), SITE(45146))) ? TX(3225) : (truthy(get(get(e_34812, NM(192), SITE(45144)), NM(775), SITE(45145))) ? TX(3226) : TX(3227))) : TX(26))), ({ const Value t71030[] = {get(e_34812, NM(1914), SITE(45151))}; call(G.added_4200, undefined, t71030, uint32_t(1)); }), get(e_34812, NM(18), SITE(45152)), Value(!!truthy(get(e_34812, NM(1989), SITE(45153)))), ({ const Value t71031 = get(e_34812, NM(1994), SITE(45154)); truthy(t71031) ? t71031 : TX(26); }), ({ Arr* t71032 = array(2); spread(t71032, ({ const Value t71033 = get(e_34812, NM(1948), SITE(45155)); truthy(t71033) ? t71033 : Value(array()); })); spread(t71032, lines2_34814); Value{t71032}; }), got_34816, get(e_34812, NM(1905), SITE(45156)), ({ const Value t71036 = ({ const Value t71034 = get(e_34812, NM(1802), SITE(45157)); ({ const Value t71035[] = {Value((-8.0))}; invoke(t71034, NM(187), SITE(45158), t71035, uint32_t(1)); }); }); ({ const Value t71037[] = {Value(function(w4530, "", 1, {e_34812}, 2))}; invoke(t71036, NM(41), SITE(45159), t71037, uint32_t(1)); }); }), ({ const Value t71038 = get(e_34812, NM(1640), SITE(45160)); truthy(t71038) ? t71038 : TX(26); })}); set(s2_34811, NM(1900), t71039, SITE(45161)); t71039; });
if (truthy(({ const bool t71042 = equal(get(e_34812, NM(1965), SITE(45162)), TX(3037)); t71042 ? Value(t71042) : ({ const Value t71041 = ({ const bool t71040 = !equal(get(e_34812, NM(9), SITE(45163)), TX(2981)); !t71040 ? Value(t71040) : get(s2_34811, NM(1890), SITE(45164)); }); !truthy(t71041) ? t71041 : Value(!equal(get(e_34812, NM(9), SITE(45165)), TX(3020))); }); }))) {
(void)({ const Value t71043 = null; set(s2_34811, NM(1890), t71043, SITE(45166)); t71043; });
}
(void)({ const Value t71044 = null; set(s2_34811, NM(1899), t71044, SITE(45167)); t71044; });
return undefined;
}
// function 141972
Value w4525(const Call& c) { (void)c;     Value x_34835 = c[0]; 
return ({ const Value t71047 = regex(TX(3228), ""); ({ const Value t71048[] = {x_34835}; invoke(t71047, NM(186), SITE(45171), t71048, uint32_t(1)); }); });
}
// function 143199
Value w4629(const Call& c) { (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p4_35202 = c[0]; 
return ({ const Value t72129 = p4_35202; ({ const Value t72130[] = {Value((truthy(get(s2_35158, NM(2031), SITE(46042))) ? 0.42 : 0.0)), Value(0.0), Value(function(w4630, "", 1, {s2_35158}, 2)), Value((truthy(get(s2_35158, NM(2031), SITE(46043))) ? M_PI : 0.0))}; invoke(t72129, NM(404), SITE(46044), t72130, uint32_t(4)); }); });
}
// function 143256
Value w4652(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35231 = c[0]; 
return ({ const Value t72203 = p2_35231; ({ const Value t72204[] = {Value(0.28), Value(0.0), G.bottles_3739}; invoke(t72203, NM(404), SITE(46083), t72204, uint32_t(3)); }); });
}
// function 143258
Value w4656(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p3_35235 = c[0]; 
return ({ const Value t72210[] = {p3_35235, ({ Obj* t72211 = object(3); t72211->put(NM(2036), Value(1.0)); t72211->put(NM(99), TX(3565)); copyInto(t72211, get(s2_35158, NM(2029), SITE(46086))); Value{t72211}; })}; call(G.mug_3744, undefined, t72210, uint32_t(2)); });
}
// function 143718
Value w4677(const Call& c) { (void)c;     Value p2_35332 = c[0]; 
(void)({ const Value t72424 = p2_35332; ({ const Value t72425[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(1532), Value(0.8), Value(0.008)}; invoke(t72424, NM(97), SITE(46242), t72425, uint32_t(7)); }); });
(void)({ const Value t72426 = p2_35332; ({ const Value t72427[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(1525), Value(0.5), Value(0.005)}; invoke(t72426, NM(97), SITE(46243), t72427, uint32_t(7)); }); });
return undefined;
}
// still6 143779
Value f4683(Value x_35358, Value V3_35359, Value P14_35360, Value s2_35361, Value stage2_35362) { Globals& G = *now_; 
(void)({ const Value t72481 = stage2_35362; ({ const Value t72482[] = {x_35358, get(V3_35359, NM(32), SITE(46279)), get(V3_35359, NM(155), SITE(46280))}; invoke(t72481, NM(392), SITE(46281), t72482, uint32_t(3)); }); });
const Value t72483 = V3_35359; needObject(t72483); Value k_35363 = get(t72483, NM(107), SITE(46282)); Value X_35364 = get(t72483, NM(76), SITE(46283)); Value B8_35365 = get(V3_35359, NM(799), SITE(46284)); Value p_35366 = ({ const Value t72484[] = {x_35358, k_35363}; construct(G.Pen4_3708, t72484, uint32_t(2)); });
(void)({ const Value t72485 = p_35366; ({ const Value t72486[] = {({ const Value t72487[] = {get(P14_35360, NM(99), SITE(46285))}; call(X_35364, undefined, t72487, uint32_t(1)); }), get(V3_35359, NM(33), SITE(46286)), Value(function(w4685, "", 1, {V3_35359, k_35363}, 2))}; invoke(t72485, NM(6), SITE(46287), t72486, uint32_t(3)); }); });
(void)f4684(TX(3495), Value(function(w4686, "", 1, {P14_35360}, 2)), P14_35360, p_35366, X_35364, B8_35365, k_35363);
(void)f4684(TX(3612), Value(function(w4687, "", 1, {P14_35360}, 2)), P14_35360, p_35366, X_35364, B8_35365, k_35363);
(void)f4684(TX(3613), Value(function(w4688, "", 1, {s2_35361}, 2)), P14_35360, p_35366, X_35364, B8_35365, k_35363);
(void)f4684(TX(3614), Value(function(w4689, "", 1, {s2_35361}, 2)), P14_35360, p_35366, X_35364, B8_35365, k_35363);
(void)f4684(TX(48), Value(function(w4691, "", 1, {s2_35361}, 2)), P14_35360, p_35366, X_35364, B8_35365, k_35363);
(void)f4684(TX(3615), Value(function(w4692, "", 1, {}, 2)), P14_35360, p_35366, X_35364, B8_35365, k_35363);
if (less(get(s2_35361, NM(2042), SITE(46288)), Value(0.99), 1)) {
(void)f4684(TX(48), Value(function(w4693, "", 1, {}, 2)), P14_35360, p_35366, X_35364, B8_35365, k_35363);
}
return undefined;
}
Value w4683(const Call& c) { (void)c;  return Value(f4683(c[0], c[1], c[2], c[3], c[4])); }
// function 144579
Value w4757(const Call& c) { (void)c;     Value p2_35639 = c[0]; 
return ({ const Value t73070 = p2_35639; ({ const Value t73071[] = {Value(0.2), Value(0.28), Value(function(w4758, "", 1, {}, 2)), Value((-0.03))}; invoke(t73070, NM(404), SITE(46617), t73071, uint32_t(4)); }); });
}
// put5 145322
Value f4812(Value id_35825, double x_35826, double y_35827, Value on13_35828, Value more7_35829, Value W6_35822) { if (missing(more7_35829)) more7_35829 = Value(object()); 
return ({ const Value t73483 = W6_35822; ({ const Value t73484[] = {({ Obj* t73485 = object(7); t73485->put(NM(1), id_35825); t73485->put(NM(0), Value(x_35826)); t73485->put(NM(33), Value(y_35827)); t73485->put(NM(32), element(get(more7_35829, NM(148), SITE(46831)), 0.0)); t73485->put(NM(155), element(get(more7_35829, NM(148), SITE(46832)), 1.0)); t73485->put(NM(171), on13_35828); copyInto(t73485, more7_35829); Value{t73485}; })}; invoke(t73483, NM(5), SITE(46833), t73484, uint32_t(1)); }); });
}
// function 145478
Value w4835(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35916 = c[0]; 
(void)({ const Value t73799 = p2_35916; ({ const Value t73800[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t73799, NM(281), SITE(47013), t73800, uint32_t(3)); }); });
(void)({ const Value t73801 = p2_35916; ({ const Value t73802[] = {TX(3833), ({ const Value t73803 = p2_35916; ({ const Value t73804[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t73805[] = {TX(3834)}; call(dim6_35845, undefined, t73805, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t73806[] = {TX(3835)}; call(dim6_35845, undefined, t73806, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t73807[] = {TX(3691)}; call(dim6_35845, undefined, t73807, uint32_t(1)); })})}; invoke(t73803, NM(192), SITE(47014), t73804, uint32_t(7)); }); })}; invoke(t73801, NM(755), SITE(47015), t73802, uint32_t(2)); }); });
(void)({ const Value t73808 = p2_35916; ({ const Value t73809[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t73810[] = {TX(2464)}; call(dim6_35845, undefined, t73810, uint32_t(1)); })}; invoke(t73808, NM(97), SITE(47016), t73809, uint32_t(5)); }); });
return undefined;
}
// function 147837
Value w5095(const Call& c) { Globals& G = *now_; (void)c;   const bool v_36651 = truthy(c.fn->held_()[0]);  Value p2_36660 = c[0]; 
if (v_36651) {
{
(void)({ const Value t75706 = p2_36660; ({ const Value t75707[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4154), G.INK14_4563, Value(0.02)}; invoke(t75706, NM(97), SITE(48102), t75707, uint32_t(7)); }); });
(void)({ const Value t75708 = p2_36660; ({ const Value t75709[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4155)}; invoke(t75708, NM(97), SITE(48103), t75709, uint32_t(5)); }); });
(void)({ const Value t75710 = p2_36660; ({ const Value t75711[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(2428)}; invoke(t75710, NM(80), SITE(48104), t75711, uint32_t(4)); }); });
(void)({ const Value t75712 = p2_36660; ({ const Value t75713[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(2427), G.INK14_4563, Value(0.004)}; invoke(t75712, NM(97), SITE(48105), t75713, uint32_t(7)); }); });
(void)({ const Value t75714 = p2_36660; ({ const Value t75715[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(2393), G.INK14_4563, Value(0.004)}; invoke(t75714, NM(571), SITE(48106), t75715, uint32_t(4)); }); });
(void)({ const Value t75716 = p2_36660; ({ const Value t75717[] = {TX(4156), Value(0.0), TX(2404), Value(0.009)}; invoke(t75716, NM(755), SITE(48107), t75717, uint32_t(4)); }); });
(void)({ const Value t75718 = p2_36660; ({ const Value t75719[] = {TX(4157), Value(0.0), Value(0.115), Value(0.026), TX(2477)}; invoke(t75718, NM(93), SITE(48108), t75719, uint32_t(5)); }); });
}
} else {
for (Walk t75720(listed({Value((-0.04)), Value(0.03)})); t75720.next();) { Value a2_36661 = t75720.now();
{
(void)({ const Value t75721 = p2_36660; ({ const Value t75722[] = {a2_36661, Value(0.0), Value(0.02), Value(0.09), TX(2464), G.INK14_4563, Value(0.004)}; invoke(t75721, NM(97), SITE(48109), t75722, uint32_t(7)); }); });
(void)({ const Value t75723 = p2_36660; ({ const Value t75724[] = {Value((num(a2_36661) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(2428), G.INK14_4563, Value(0.004)}; invoke(t75723, NM(97), SITE(48110), t75724, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 148330
Value w5194(const Call& c) { (void)c;   const Value t_37066 = c.fn->held_()[0];  Value q2_37073 = c[0]; 
return Value((less(t_37066, q2_37073, 0) ? 0.0 : std::exp(((-(num(t_37066) - num(q2_37073))) * 14.0))));
}
// idle4 149234
Value f5244(Value room7_37262, double t_37263, Value P14_37264, Value s2_37265) { Globals& G = *now_; if (missing(s2_37265)) s2_37265 = Value(object()); 
if (truthy(element(G.OWN9_4603, room7_37262))) {
return ({ const Value t76837 = ({ Value t76833; t76833 = ({ const Value t76834 = element(G.OWN9_4603, room7_37262); const Value t76835 = get(t76834, NM(1748), SITE(48762)); if (t76835.none()) goto L76832; ({ const Value t76836[] = {Value(t_37263), P14_37264, s2_37265}; call(t76835, t76834, t76836, uint32_t(3)); }); }); L76832: t76833; }); truthy(t76837) ? t76837 : null; });
}
Value l_37266 = (equal(room7_37262, TX(2705)) ? listed({listed({TX(655), made(SHAPE(95), {TX(606), TX(3565)})}), listed({TX(743)}), listed({TX(969)}), listed({TX(47)}), listed({TX(1035)}), listed({TX(48), made(SHAPE(92), {TX(762)})}), listed({TX(1200)})}) : listed({listed({TX(922)}), listed({TX(48), made(SHAPE(910), {TX(82), listed({Value(0.24), Value((-0.24))})})}), listed({TX(743)}), listed({TX(604), made(SHAPE(95), {TX(606), TX(2516)})}), listed({TX(452), made(SHAPE(911), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(901), made(SHAPE(95), {TX(4026), TX(402)})})})); double q2_37267 = (t_37263 / 7.4); double i_37268 = std::floor(q2_37267); const Value t76840 = listOf(element(l_37266, ({ Value t76839 = add(Value((i_37268 * 3.0)), ({ const Value t76838 = get(s2_37265, NM(86), SITE(48763)); truthy(t76838) ? t76838 : Value(0.0); })); Jmod(num(t76839), num(lengthOf(l_37266, SITE(48764)))); }))); Value pose3_37269 = element(t76840, 0.0); Value o_37270 = element(t76840, 1.0);
return ({ Obj* t76841 = object(6); t76841->put(NM(877), room7_37262); t76841->put(NM(0), get(P14_37264, NM(420), SITE(48765))); t76841->put(NM(84), pose3_37269); t76841->put(NM(93), Value(((q2_37267 - i_37268) * 7.4))); t76841->put(NM(85), Value((equal(room7_37262, TX(2705)) ? 1.0 : (-1.0)))); copyInto(t76841, o_37270); Value{t76841}; });
}
// sold 151006
Value f5283(Value c2_37483, Value d_37484) { Globals& G = *now_; 
const Value t77207 = c2_37483; needObject(t77207); Value P14_37485 = get(t77207, NM(601), SITE(49078)); Value G14_37486 = get(t77207, NM(398), SITE(49079)); Value a2_37487 = ({ const Value t77208[] = {P14_37485}; call(G.spot4_4718, undefined, t77208, uint32_t(1)); }); bool dealer2_37488 = equal(get(d_37484, NM(877), SITE(49080)), TX(4289)); Value b_37489 = (dealer2_37488 ? TX(4289) : (equal(get(d_37484, NM(877), SITE(49081)), TX(702)) ? TX(4136) : TX(3060))); Value f3_37490 = get(G14_37486, NM(330), SITE(49082)); Value z_37491 = ({ const Value t77209[] = {b_37489, add(a2_37487, Value(0.2))}; construct(G.Way2_4405, t77209, uint32_t(2)); }); Value X_37492 = add(({ Value t77210 = get(f3_37490, NM(0), SITE(49083)); add(t77210, get(f3_37490, NM(97), SITE(49084))); }), Value(0.2));
(void)({ const Value t77217 = ({ const Value t77215 = ({ const Value t77213 = ({ const Value t77211 = z_37491; ({ const Value t77212[] = {Value((-1.0))}; invoke(t77211, NM(613), SITE(49085), t77212, uint32_t(1)); }); }); ({ const Value t77214[] = {TX(743), Value(0.8)}; invoke(t77213, NM(890), SITE(49086), t77214, uint32_t(2)); }); }); ({ const Value t77216[] = {X_37492, Value(1.1)}; invoke(t77215, NM(886), SITE(49087), t77216, uint32_t(2)); }); }); ({ const Value t77218[] = {Value((-1.0))}; invoke(t77217, NM(613), SITE(49088), t77218, uint32_t(1)); }); });
Value kick_37493 = add(get(z_37491, NM(93), SITE(49089)), Value(0.45));
(void)({ const Value t77225 = ({ const Value t77223 = ({ const Value t77221 = ({ const Value t77219 = z_37491; ({ const Value t77220[] = {TX(746), Value(1.1)}; invoke(t77219, NM(890), SITE(49090), t77220, uint32_t(2)); }); }); ({ const Value t77222[] = {(dealer2_37488 ? TX(901) : TX(770)), Value(2.0), (dealer2_37488 ? made(SHAPE(92), {TX(82)}) : Value(object()))}; invoke(t77221, NM(890), SITE(49091), t77222, uint32_t(3)); }); }); ({ const Value t77224[] = {a2_37487, Value(1.2)}; invoke(t77223, NM(886), SITE(49092), t77224, uint32_t(2)); }); }); ({ const Value t77226[] = {Value(1.0)}; invoke(t77225, NM(613), SITE(49093), t77226, uint32_t(1)); }); });
Value t1_37494 = add(get(z_37491, NM(93), SITE(49094)), Value(1.6));
(void)({ const Value t77229 = ({ const Value t77227 = z_37491; ({ const Value t77228[] = {TX(45), Value(1.2)}; invoke(t77227, NM(890), SITE(49095), t77228, uint32_t(2)); }); }); ({ const Value t77230[] = {TX(48), Value(5.4)}; invoke(t77229, NM(890), SITE(49096), t77230, uint32_t(2)); }); });
Value t2_37495 = add(t1_37494, Value(3.4)); bool back4_37496 = equal(get(d_37484, NM(877), SITE(49097)), TX(3613)); Value len0_37497 = get(z_37491, NM(93), SITE(49098));
(void)({ const Value t77236 = ({ const Value t77233 = ({ const Value t77231 = z_37491; ({ const Value t77232[] = {Value((-1.0))}; invoke(t77231, NM(613), SITE(49099), t77232, uint32_t(1)); }); }); ({ const Value t77234[] = {(truthy(({ const Value t77235[] = {G14_37486}; call(G.pushed2_4723, undefined, t77235, uint32_t(1)); })) ? Value((num(get(get(G14_37486, NM(330), SITE(49100)), NM(0), SITE(49101))) - 0.25)) : get(G14_37486, NM(99), SITE(49102))), Value(1.6)}; invoke(t77233, NM(886), SITE(49103), t77234, uint32_t(2)); }); }); ({ const Value t77237[] = {Value(1.0)}; invoke(t77236, NM(82), SITE(49104), t77237, uint32_t(1)); }); });
Value go4_37498 = add(get(z_37491, NM(93), SITE(49105)), Value(0.4)); Value len_37499 = add(go4_37498, Value(3.4)); Value foot7_37500 = ({ const Value t77238[] = {G14_37486}; call(G.pushed2_4723, undefined, t77238, uint32_t(1)); }); bool girls_37501 = (equal(get(d_37484, NM(877), SITE(49106)), TX(702)) && !truthy(foot7_37500)); Value line8_37502 = ({ Value t77239 = made(SHAPE(920), {TX(4290), TX(4291), TX(4292), TX(4293)}); element(t77239, get(d_37484, NM(877), SITE(49107))); });
return made(SHAPE(918), {len_37499, ({ const Value t77240[] = {P14_37485, G14_37486}; call(G.look5_4719, undefined, t77240, uint32_t(2)); }), (girls_37501 ? listed({add(kick_37493, Value(2.2))}) : (truthy(foot7_37500) ? null : listed({add(go4_37498, Value(0.1))}))), Value((truthy(foot7_37500) ? 0.0 : (num(len_37499) - 0.1))), ({ Arr* t77241 = array(2); t77241->push(listed({(back4_37496 ? add(t1_37494, Value(0.9)) : add(kick_37493, Value(0.5))), b_37489, line8_37502})); spread(t77241, (equal(get(d_37484, NM(877), SITE(49108)), TX(702)) ? listed({listed({add(kick_37493, Value(3.6)), TX(702), TX(4294)})}) : (dealer2_37488 ? listed({listed({add(t1_37494, Value(1.2)), b_37489, TX(4295)})}) : Value(array())))); Value{t77241}; }), ({ Arr* t77242 = array(4); t77242->push(listed({kick_37493, TX(4129), Value(0.0), Value(0.6)})); t77242->push(listed({t1_37494, TX(674), Value(2.0), Value(0.7)})); t77242->push(listed({t2_37495, TX(932), Value(0.0), Value(0.7)})); spread(t77242, (truthy(foot7_37500) ? Value(array()) : listed({listed({get(z_37491, NM(93), SITE(49109)), TX(1047), Value(0.0), Value(0.4)})}))); Value{t77242}; }), Value(function(w5284, "at", 1, {G14_37486, go4_37498, z_37491, a2_37487, t1_37494, kick_37493, t2_37495, Value(back4_37496), Value(dealer2_37488), len0_37497, d_37484, f3_37490, Value(girls_37501), foot7_37500, b_37489, P14_37485}, 0))});
}
// function 151051
Value w5297(const Call& c) { (void)c;   const Value l_37520 = c.fn->held_()[0];  Value c2_37530 = c[0]; 
return Value(({ Value t77333 = get(c2_37530, NM(1), SITE(49174)); equal(t77333, get(get(l_37520, NM(898), SITE(49175)), NM(1), SITE(49176))); }));
}
// function 151252
Value w5343(const Call& c) { (void)c;   const Value c2_37693 = c.fn->held_()[0];  Value q2_37696 = c[0]; 
return Value(({ Value t77576 = get(q2_37696, NM(1), SITE(49372)); equal(t77576, ({ Value t77574; t77574 = ({ const Value t77575 = c2_37693; if (t77575.none()) goto L77573; get(t77575, NM(1), SITE(49373)); }); L77573: t77574; })); }));
}
// turn 111
Value w5471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_38060 = c[0]; 
(void)({ const bool t79417 = (!!truthy(on13_38060) && !!truthy(get(self, NM(1204), SITE(51396)))); set(self, NM(171), Value(t79417), SITE(51397)); t79417; });
{ try {
(void)({ Value t79420; t79420 = ({ const Value t79421 = get(self, NM(1866), SITE(51398)); if (t79421.none()) goto L79419; ({ const Value t79422[] = {made(SHAPE(509), {Value(!!truthy(on13_38060))})}; invoke(t79421, NM(2300), SITE(51399), t79422, uint32_t(1)); }); }); L79419: t79420; });
}
 catch (Thrown& t79418) { (void)t79418; 
} }
if (!truthy(get(self, NM(171), SITE(51400)))) {
{
(void)({ const double t79423 = 0.0; set(get(self, NM(573), SITE(51401)), NM(7), Value(t79423), SITE(51402)); t79423; });
(void)({ const Value t79424 = self; invoke(t79424, NM(149), SITE(51403), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// open 884
Value w5555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38400 = c[0]; Value X_38401 = c[1]; 
for (Walk t80287(get(K_38400, NM(173), SITE(52129))); t80287.next();) { Value i_38402 = t80287.now();
if ((equal(get(i_38402, NM(9), SITE(52136)), TX(17)) ? (std::fabs((num(X_38401) - num(get(i_38402, NM(81), SITE(52130))))) < 170.0) : ((((({ Value t80288 = get(i_38402, NM(82), SITE(52131)); !equal(t80288, ({ 0.0; undefined; })); }) && !equal(get(i_38402, NM(9), SITE(52132)), TX(163))) && !equal(get(i_38402, NM(9), SITE(52133)), TX(159))) && less(X_38401, Value((num(get(i_38402, NM(81), SITE(52134))) - 14.0)), 1)) && less(X_38401, add(get(i_38402, NM(82), SITE(52135)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// function 1557
Value w5609(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_38751 = c.fn->held_()[0];  Value c2_38752 = c[0]; 
return Value(!truthy(({ const Value t81089 = ({ const bool t81085 = equal(element(c2_38752, 0.0), TX(4690)); !t81085 ? Value(t81085) : ({ const Value t81083 = G.DRY_91; ({ const Value t81084[] = {get(car3_38751, NM(78), SITE(52899))}; invoke(t81083, NM(10), SITE(52900), t81084, uint32_t(1)); }); }); }); truthy(t81089) ? t81089 : ({ const bool t81088 = equal(element(c2_38752, 0.0), TX(4692)); !t81088 ? Value(t81088) : ({ const Value t81086 = G.AIR_90; ({ const Value t81087[] = {get(car3_38751, NM(78), SITE(52901))}; invoke(t81086, NM(10), SITE(52902), t81087, uint32_t(1)); }); }); }); })));
}
// c2 1563
Value f5611(Value v_38763, Value unit2_38755) { Globals& G = *now_; 
return ({ const Value t81103 = G.U_107; ({ const Value t81104[] = {unit2_38755, v_38763}; invoke(t81103, NM(266), SITE(52909), t81104, uint32_t(2)); }); });
}
// function 1932
Value w5672(const Call& c) { (void)c;   const Value d_39027 = c.fn->held_()[0];  Value n3_39028 = c[0]; Value i_39029 = c[1]; 
return Value((((num(n3_39028) * num(element(get(d_39027, NM(28), SITE(53367)), i_39029))) * M_PI) / 30000.0));
}
// function 2114
Value w5704(const Call& c) { (void)c;   const Value p_39204 = c.fn->held_()[0];  Value f3_39209 = c[0]; Value i_39210 = c[1]; 
return ({ const Value t81903 = p_39204; ({ const Value t81904[] = {Value(((num(i_39210) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_39209, TX(4798)}; invoke(t81903, NM(2436), SITE(53566), t81904, uint32_t(7)); }); });
}
// max 3320
Value w5796(const Call& c) { (void)c;     Value r_39848 = c[0]; 
return Value((std::ceil(((num(r_39848) * 1.1) / 1000.0)) * 1000.0));
}
// function 3416
Value w5805(const Call& c) { (void)c;   const Value p_39916 = c.fn->held_()[0]; const Value v_39919 = c.fn->held_()[1]; const Value on13_39924 = c.fn->held_()[2];  const Value t83857 = listOf(c[0]); Value x_39925 = element(t83857, 0.0); Value y_39926 = element(t83857, 1.0); Value c2_39927 = element(t83857, 2.0); Value i_39928 = c[1]; 
(void)({ const Value t83858 = p_39916; ({ const Value t83859[] = {x_39925, y_39926, Value(8.6), TX(4241)}; invoke(t83858, NM(207), SITE(54697), t83859, uint32_t(4)); }); });
(void)({ const Value t83860 = p_39916; ({ const Value t83861[] = {x_39925, y_39926, Value(7.0), c2_39927, ({ const Value t83862 = get(v_39919, NM(186), SITE(54698)); truthy(t83862) ? t83862 : element(on13_39924, i_39928); }), TX(5242)}; invoke(t83860, NM(217), SITE(54699), t83861, uint32_t(6)); }); });
return undefined;
}
// back 3908
Value w5852(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_40234 = c[0]; Value S37_40235 = c[1]; Value D9_40236 = c[2]; 
Value W6_40237 = TX(5341); Value st4_40238 = made(SHAPE(995), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t84590 = p_40234; ({ const Value t84591[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t84592 = p_40234; ({ const Value t84593[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5198), TX(5215), TX(5342)}; invoke(t84592, NM(1031), SITE(55109), t84593, uint32_t(7)); }); }), TX(5251), Value(1.4)}; invoke(t84590, NM(242), SITE(55110), t84591, uint32_t(5)); }); });
(void)({ const Value t84594 = p_40234; ({ const Value t84595[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(4787), TX(4778), Value(1.4)}; invoke(t84594, NM(204), SITE(55111), t84595, uint32_t(8)); }); });
(void)({ const Value t84596 = p_40234; ({ const Value t84597[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(4844), TX(1515)}; invoke(t84596, NM(204), SITE(55112), t84597, uint32_t(7)); }); });
for (Walk t84598(listed({Value((-106.0)), Value(106.0)})); t84598.next();) { Value x_40239 = t84598.now();
(void)({ const Value t84599 = p_40234; ({ const Value t84600[] = {TX(5343), Value(1.0), x_40239, Value((-74.0)), x_40239, Value(64.0)}; invoke(t84599, NM(195), SITE(55113), t84600, uint32_t(6)); }); });
}
(void)({ const Value t84601 = p_40234; ({ const Value t84602[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(358), TX(5137), Value(0.9)}; invoke(t84601, NM(204), SITE(55114), t84602, uint32_t(8)); }); });
(void)({ const Value t84603[] = {p_40234, Value((-58.0)), Value((-4.0)), Value(52.0), Value((less(({ const Value t84604 = get(get(D9_40236, NM(898), SITE(55115)), NM(2165), SITE(55116)); truthy(t84604) ? t84604 : Value(0.0); }), Value(215.0), 1) ? f5694(D9_40236) : 220.0)), made(SHAPE(1055), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st4_40238, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_39138, undefined, t84603, uint32_t(6)); });
(void)({ const Value t84605 = p_40234; ({ const Value t84606[] = {get(U2_39121, NM(86), SITE(55117)), Value((-58.0)), Value(40.0), Value(7.4), W6_40237}; invoke(t84605, NM(565), SITE(55118), t84606, uint32_t(5)); }); });
(void)({ const Value t84607 = p_40234; ({ const Value t84608[] = {S37_40235, Value(52.0), made(SHAPE(1020), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W6_40237, W6_40237, W6_40237}), TX(5127)})}; invoke(t84607, NM(2431), SITE(55119), t84608, uint32_t(3)); }); });
(void)({ const Value t84609 = p_40234; ({ const Value t84610[] = {S37_40235, get(S37_40235, NM(1067), SITE(55120)), get(S37_40235, NM(252), SITE(55121)), Value(50.5), Value(3.4), TX(5344)}; invoke(t84609, NM(869), SITE(55122), t84610, uint32_t(6)); }); });
(void)({ const Value t84611 = p_40234; ({ const Value t84612[] = {S37_40235, Value(37.0), Value(9.4), W6_40237, made(SHAPE(1021), {st4_40238, TX(5345)})}; invoke(t84611, NM(2432), SITE(55123), t84612, uint32_t(5)); }); });
(void)({ const Value t84613 = p_40234; ({ const Value t84614[] = {add(TX(4888), get(S37_40235, NM(2433), SITE(55124))), Value(62.0), Value(40.0), Value(7.4), W6_40237}; invoke(t84613, NM(565), SITE(55125), t84614, uint32_t(5)); }); });
(void)({ const Value t84615 = get(self, NM(1121), SITE(55126)); ({ const Value t84616[] = {Value(function(w5853, "", 2, {clk2_39110, p_40234, W6_40237}, 2))}; invoke(t84615, NM(12), SITE(55127), t84616, uint32_t(1)); }); });
(void)({ const Value t84617 = p_40234; ({ const Value t84618[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(3822)}; invoke(t84617, NM(204), SITE(55128), t84618, uint32_t(6)); }); });
(void)({ const Value t84619 = p_40234; ({ const Value t84620[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(5346)}; invoke(t84619, NM(227), SITE(55129), t84620, uint32_t(5)); }); });
return undefined;
}
// doomOf 4643
Value w5876(const Call& c) { Globals& G = *now_; (void)c;     Value place6_40390 = c[0]; 
return ({ const Value t84945 = ({ const Value t84943 = ({ const Value t84941 = global(NM(2), SITE(55316)); ({ const Value t84942[] = {G.DOOMED_162}; invoke(t84941, NM(415), SITE(55317), t84942, uint32_t(1)); }); }); ({ const Value t84944[] = {Value(function(w5877, "", 1, {place6_40390}, 2))}; invoke(t84943, NM(326), SITE(55318), t84944, uint32_t(1)); }); }); truthy(t84945) ? t84945 : TX(26); });
}
// small 5108
Value w5922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40738 = c[0]; Value py2_40739 = c[1]; Value r_40740 = c[2]; Value a0_40741 = c[3]; Value a1_40742 = c[4]; Value t85496 = c[5]; if (t85496.undef()) t85496 = Value(object()); Value o_40743 = t85496; 
Value n3_40744 = ({ const Value t85497 = get(o_40743, NM(86), SITE(55697)); truthy(t85497) ? t85497 : Value(4.0); });
(void)({ const Value t85498 = self; ({ const Value t85499[] = {px3_40738, py2_40739, r_40740, ({ const Value t85500 = get(o_40743, NM(182), SITE(55698)); truthy(t85500) ? t85500 : TX(4779); })}; invoke(t85498, NM(207), SITE(55699), t85499, uint32_t(4)); }); });
(void)({ const Value t85501 = self; ({ Arr* t85502 = array(4); t85502->push(px3_40738); t85502->push(py2_40739); t85502->push(Value((num(r_40740) - num(({ const Value t85503 = get(o_40743, NM(2434), SITE(55700)); truthy(t85503) ? t85503 : Value(1.6); }))))); spread(t85502, ({ const Value t85504 = get(o_40743, NM(613), SITE(55701)); truthy(t85504) ? t85504 : listed({TX(4799), TX(4787)}); })); const Value t85502r = invoke(t85501, NM(650), SITE(55702), t85502->a, uint32_t(t85502->n)); keep(t85502); t85502r; }); });
{ double i_40745 = 0.0;
for (; less(Value(i_40745), n3_40744, 2); (i_40745 = (i_40745 + 1.0))) {
{
Value a2_40746 = ({ const Value t85506[] = {({ const Value t85507[] = {a0_40741, a1_40742, Value((i_40745 / num(n3_40744)))}; call(G.mix2_169, undefined, t85507, uint32_t(3)); })}; call(G.clk_168, undefined, t85506, uint32_t(1)); }); double c2_40747 = std::cos(num(a2_40746)); double s2_40748 = std::sin(num(a2_40746)); double R3_40749 = ({ double t85509 = (num(r_40740) - num(({ const Value t85508 = get(o_40743, NM(2434), SITE(55703)); truthy(t85508) ? t85508 : Value(1.6); }))); (t85509 - (num(r_40740) * 0.07)); });
(void)({ const Value t85510 = self; ({ const Value t85511[] = {(truthy(({ const Value t85515 = get(o_40743, NM(1735), SITE(55706)); !truthy(t85515) ? t85515 : Value(({ double t85514 = i_40745; (t85514 >= (num(n3_40744) - num(({ const Value t85513 = get(o_40743, NM(2453), SITE(55707)); !t85513.none() ? t85513 : Value(1.0); })))); })); })) ? get(o_40743, NM(1735), SITE(55704)) : ({ const Value t85512 = get(o_40743, NM(196), SITE(55705)); truthy(t85512) ? t85512 : TX(5396); })), Value((truthy(Jmod(i_40745, 2.0)) ? (num(r_40740) * 0.035) : (num(r_40740) * 0.06))), add(px3_40738, Value((c2_40747 * R3_40749))), add(py2_40739, Value((s2_40748 * R3_40749))), add(px3_40738, Value(((c2_40747 * R3_40749) * 0.8))), add(py2_40739, Value(((s2_40748 * R3_40749) * 0.8)))}; invoke(t85510, NM(195), SITE(55708), t85511, uint32_t(6)); }); });
}
} }
if (truthy(get(o_40743, NM(18), SITE(55709)))) {
(void)({ const Value t85516 = self; ({ const Value t85517[] = {get(o_40743, NM(18), SITE(55710)), px3_40738, add(py2_40739, Value((num(r_40740) * num(({ const Value t85518 = get(o_40743, NM(1022), SITE(55711)); truthy(t85518) ? t85518 : Value(0.52); }))))), ({ const Value t85519 = get(o_40743, NM(2435), SITE(55712)); truthy(t85519) ? t85519 : Value((num(r_40740) * 0.34)); }), ({ const Value t85521 = ({ const Value t85520 = get(o_40743, NM(1477), SITE(55713)); truthy(t85520) ? t85520 : get(o_40743, NM(196), SITE(55714)); }); truthy(t85521) ? t85521 : TX(4783); }), made(SHAPE(96), {Value(6.6)})}; invoke(t85516, NM(565), SITE(55715), t85517, uint32_t(6)); }); });
}
return undefined;
}
// Y 6327
Value w6020(const Call& c) { (void)c;     Value f3_41256 = c[0]; 
return Value((60.0 - (104.0 * num(f3_41256))));
}
// still2 9205
Value w6219(const Call& c) { Globals& G = *now_; (void)c;     Value K_42100 = c[0]; Value H5_42101 = c[1]; Value far6_42102 = c[2]; Value own8_42103 = c[3]; 
return ({ Value t89263 = ({ const Value t89258 = K_42100; ({ const Value t89259[] = {H5_42101, far6_42102}; invoke(t89258, NM(261), SITE(58331), t89259, uint32_t(2)); }); }); double t89264 = (0.58 - (0.5 * num(({ const Value t89260[] = {K_42100}; call(G.roughOf_323, undefined, t89260, uint32_t(1)); })))); f142(K_42100, H5_42101, far6_42102, t89263, t89264, ({ const Value t89261 = get(K_42100, NM(190), SITE(58332)); ({ const Value t89262[] = {own8_42103}; invoke(t89261, NM(229), SITE(58333), t89262, uint32_t(1)); }); }), Value(90.0)); });
}
// stadium 10790
Value w6355(const Call& c) { Globals& G = *now_; (void)c;     Value K_42957 = c[0]; Value i_42958 = c[1]; Value T4_42959 = c[2]; 
Value P14_42960 = f89(K_42957, T4_42959, made(SHAPE(1113), {Value(1.0)})); double W6_42961 = 104.0; bool day62_42962 = (Jmod(num(({ Value t91430 = get(get(K_42957, NM(90), SITE(59672)), NM(320), SITE(59673)); add(t91430, Value(double(i32((num(get(get(K_42957, NM(92), SITE(59674)), NM(93), SITE(59675))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_42963 = (((day62_42962 && less(get(K_42957, NM(68), SITE(59676)), Value(13.0), 1)) && less(get(K_42957, NM(68), SITE(59677)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K_42957, NM(90), SITE(59678)), NM(320), SITE(59679)))) | i32(0.0)), 7.0) == 2.0) && less(get(K_42957, NM(68), SITE(59680)), Value(18.0), 1)) && less(get(K_42957, NM(68), SITE(59681)), Value(23.0), 0))); double on13_42964 = ({ double t91433 = (0.5 * num(get(get(K_42957, NM(190), SITE(59682)), NM(179), SITE(59683)))); Jmax(t91433, num((game_42963 ? ({ const Value t91431 = get(K_42957, NM(190), SITE(59684)); ({ const Value t91432[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t91431, NM(171), SITE(59685), t91432, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t91434(listed({Value(((-W6_42961) + 14.0)), Value((W6_42961 - 14.0))})); t91434.next();) { Value a2_42966 = t91434.now();
(void)f192(K_42957, P14_42960, a2_42966, 66.0, (on13_42964 * 0.9));
}
(void)({ const Value t91435 = P14_42960; ({ const Value t91436[] = {Value((-W6_42961)), Value((-2.0)), Value((2.0 * W6_42961)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t91435, NM(204), SITE(59686), t91436, uint32_t(5)); }); });
(void)({ const Value t91437 = P14_42960; ({ const Value t91438[] = {listed({listed({Value((-W6_42961)), Value(12.0)}), listed({Value(((-W6_42961) - 3.0)), Value(27.0)}), listed({Value((W6_42961 + 3.0)), Value(27.0)}), listed({Value(W6_42961), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t91437, NM(203), SITE(59687), t91438, uint32_t(2)); }); });
(void)({ const Value t91439 = P14_42960; ({ const Value t91440[] = {listed({listed({Value((-W6_42961)), Value(12.0)}), listed({Value(((-W6_42961) - 3.0)), Value(27.0)}), listed({Value((W6_42961 + 3.0)), Value(27.0)}), listed({Value(W6_42961), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t91439, NM(212), SITE(59688), t91440, uint32_t(3)); }); });
Value l_42965 = Value(array());
{ double e_42967 = 1.0;
for (; (e_42967 < 26.0); (e_42967 = (e_42967 + 1.0))) {
(void)({ const Value t91442 = l_42965; ({ const Value t91443[] = {listed({listed({Value(((-W6_42961) + (e_42967 * 8.0))), Value(0.0)}), listed({({ Value t91445 = ({ const Value t91444[] = {Value((-W6_42961)), Value(((-W6_42961) - 3.0)), Value(0.9)}; call(G.mix_26, undefined, t91444, uint32_t(3)); }); add(t91445, Value((e_42967 * 8.24))); }), Value(26.0)})})}; invoke(t91442, NM(5), SITE(59689), t91443, uint32_t(1)); }); });
} }
(void)({ const Value t91446 = P14_42960; ({ const Value t91447[] = {l_42965, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_42959, NM(191), SITE(59690))))))}; invoke(t91446, NM(205), SITE(59691), t91447, uint32_t(3)); }); });
(void)({ const Value t91448 = P14_42960; ({ const Value t91449[] = {Value(((-W6_42961) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_42958, NM(72), SITE(59692)), made(SHAPE(405), {Value(1.0), Value(0.7)})}; invoke(t91448, NM(214), SITE(59693), t91449, uint32_t(10)); }); });
(void)({ const Value t91450 = P14_42960; ({ const Value t91451[] = {listed({listed({Value(((-W6_42961) - 9.0)), Value(27.0)}), listed({Value(((-W6_42961) - 7.0)), Value(30.6)}), listed({Value((W6_42961 + 7.0)), Value(30.6)}), listed({Value((W6_42961 + 9.0)), Value(27.0)})}), ({ const Value t91452 = P14_42960; ({ const Value t91453[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t91452, NM(209), SITE(59694), t91453, uint32_t(1)); }); })}; invoke(t91450, NM(203), SITE(59695), t91451, uint32_t(2)); }); });
(void)({ const Value t91454 = P14_42960; ({ const Value t91455[] = {Value(((-W6_42961) - 9.0)), Value(26.2), Value(((2.0 * W6_42961) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t91454, NM(204), SITE(59696), t91455, uint32_t(6)); }); });
for (Walk t91456(listed({Value(((-W6_42961) - 4.0)), Value((W6_42961 + 4.0))})); t91456.next();) { Value a2_42968 = t91456.now();
(void)f192(K_42957, P14_42960, a2_42968, 72.0, on13_42964);
}
if ((on13_42964 > 0.02)) {
(void)({ const Value t91457 = P14_42960; ({ const Value t91458[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on13_42964))}; invoke(t91457, NM(219), SITE(59697), t91458, uint32_t(5)); }); });
}
{ double e_42969 = 0.0;
for (; (e_42969 < 7.0); (e_42969 = (e_42969 + 1.0))) {
{
double a2_42970 = ((-84.0) + (e_42969 * 28.0)); double u_42971 = std::sin(({ double t91460 = (num(get(K_42957, NM(94), SITE(59698))) * 2.4); (t91460 + e_42969); }));
(void)({ const Value t91461 = P14_42960; ({ const Value t91462[] = {listed({listed({listed({Value(a2_42970), Value(30.6)}), listed({Value(a2_42970), Value(39.0)})})}), get(P14_42960, NM(196), SITE(59699)), Value(0.9)}; invoke(t91461, NM(205), SITE(59700), t91462, uint32_t(3)); }); });
(void)({ const Value t91463 = P14_42960; ({ const Value t91464[] = {listed({listed({Value(a2_42970), Value(38.8)}), listed({Value((a2_42970 + 2.6)), Value((38.6 + (0.3 * u_42971)))}), listed({Value((a2_42970 + 5.0)), Value((38.8 - (0.3 * u_42971)))}), listed({Value((a2_42970 + 5.0)), Value((35.8 - (0.3 * u_42971)))}), listed({Value((a2_42970 + 2.6)), Value((35.6 + (0.3 * u_42971)))}), listed({Value(a2_42970), Value(35.8)})}), (truthy(double(i32(e_42969) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t91463, NM(203), SITE(59701), t91464, uint32_t(2)); }); });
}
} }
(void)({ const Value t91465 = P14_42960; ({ const Value t91466[] = {TX(5976), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t91465, NM(60), SITE(59702), t91466, uint32_t(5)); }); });
if ((game_42963 || day62_42962)) {
{ double e_42972 = 0.0;
for (; (e_42972 < 30.0); (e_42972 = (e_42972 + 1.0))) {
(void)({ const Value t91468 = K_42957; ({ const Value t91469[] = {Value(({ double t91471 = ({ double t91470 = (num(get(i_42958, NM(81), SITE(59703))) - 80.0); (t91470 + (e_42972 * 5.4)); }); (t91471 + (3.0 * std::sin((e_42972 * 7.0)))); })), Value(({ double t91472 = (num(get(i_42958, NM(74), SITE(59704))) - 5.0); (t91472 - (Jmod(e_42972, 4.0) * 2.0)); })), ({ Obj* t91473 = object(4); copyInto(t91473, ({ const Value t91474 = K_42957; ({ const Value t91475[] = {Value(double(i32(num(({ Value t91476 = get(i_42958, NM(72), SITE(59705)); add(t91476, Value(e_42972)); }))) & i32(4095.0)))}; invoke(t91474, NM(323), SITE(59706), t91475, uint32_t(1)); }); })); t91473->put(NM(102), (truthy(Jmod(e_42972, 3.0)) ? TX(5977) : TX(1954))); t91473->put(NM(85), Value((truthy(double(i32(e_42972) & i32(1.0))) ? 1.0 : (-1.0)))); t91473->put(NM(79), Value(({ double t91477 = (num(get(K_42957, NM(94), SITE(59707))) * 4.6); (t91477 + e_42972); }))); Value{t91473}; })}; invoke(t91468, NM(96), SITE(59708), t91469, uint32_t(3)); }); });
} }
}
for (Walk t91478(listed({Value(((-W6_42961) - 22.0)), Value(((-W6_42961) - 32.0)), Value((W6_42961 + 24.0)), Value((W6_42961 + 34.0))})); t91478.next();) { Value a2_42973 = t91478.now();
(void)({ const Value t91479 = P14_42960; ({ const Value t91480[] = {a2_42973, Value(0.0), Value((13.0 + double(i32(num(a2_42973)) & i32(3.0)))), TX(70), Value(double(i32(num(a2_42973)) & i32(7.0)))}; invoke(t91479, NM(221), SITE(59709), t91480, uint32_t(5)); }); });
}
return undefined;
}
// hut 11196
Value w6369(const Call& c) { Globals& G = *now_; (void)c;     Value K_43027 = c[0]; Value x_43028 = c[1]; Value y_43029 = c[2]; Value m3_43030 = c[3]; Value seed2_43031 = c[4]; Value mat5_43032 = c[5]; Value stone2_43033 = c[6]; 
const Value t91608 = K_43027; needObject(t91608); Value c2_43034 = get(t91608, NM(99), SITE(59809)); double w_43035 = (6.0 + (3.0 * num(({ const Value t91609[] = {seed2_43031, Value(1.0)}; call(G.hash_29, undefined, t91609, uint32_t(2)); }))));
(void)({ const Value t91610 = get(K_43027, NM(196), SITE(59810)); set(c2_43034, NM(131), t91610, SITE(59811)); t91610; });
(void)({ const double t91611 = (less(m3_43030, Value(3.0), 1) ? 1.0 : 0.7); set(c2_43034, NM(135), Value(t91611), SITE(59812)); t91611; });

(void)({ Value t91613 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_43035), Value(2.4)}), listed({Value(w_43035), Value((-0.3))})}); f6372(t91613, ({ const Value t91612[] = {(truthy(stone2_43033) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_43032, undefined, t91612, uint32_t(1)); }), c2_43034, x_43028, m3_43030, y_43029); });
(void)({ Value t91616 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_43035 - 0.2)), Value(4.3)}), listed({Value((w_43035 + 0.8)), Value(2.2)})}); f6372(t91616, (less(get(K_43027, NM(300), SITE(59813)), Value(0.3), 1) ? ({ const Value t91614[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_43032, undefined, t91614, uint32_t(1)); }) : ({ const Value t91615[] = {(truthy(stone2_43033) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_43032, undefined, t91615, uint32_t(1)); })), c2_43034, x_43028, m3_43030, y_43029); });
if (less(m3_43030, Value(1.0), 1)) {
{
(void)({ const Value t91624 = ({ const Value t91617 = K_43027; ({ const Value t91618[] = {({ const Value t91619[] = {K_43027, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t91620 = get(K_43027, NM(190), SITE(59814)); ({ const Value t91621[] = {({ const Value t91622[] = {seed2_43031, Value(2.0)}; call(G.hash_29, undefined, t91622, uint32_t(2)); }), ({ const Value t91623[] = {seed2_43031, Value(3.0)}; call(G.hash_29, undefined, t91623, uint32_t(2)); })}; invoke(t91620, NM(231), SITE(59815), t91621, uint32_t(2)); }); }))))}; call(G.lamp_416, undefined, t91619, uint32_t(3)); })}; invoke(t91617, NM(188), SITE(59816), t91618, uint32_t(1)); }); }); set(c2_43034, NM(49), t91624, SITE(59817)); t91624; });
(void)({ const Value t91625 = c2_43034; ({ const Value t91626[] = {f6370(Value((w_43035 * 0.22)), x_43028, m3_43030), Value(f6371(Value(1.7), y_43029, m3_43030)), Value((0.9 * num(m3_43030))), Value((0.8 * num(m3_43030)))}; invoke(t91625, NM(235), SITE(59818), t91626, uint32_t(4)); }); });
(void)({ const Value t91627 = c2_43034; ({ const Value t91628[] = {f6370(Value((w_43035 * 0.6)), x_43028, m3_43030), Value(f6371(Value(1.8), y_43029, m3_43030)), Value((1.0 * num(m3_43030))), Value((1.8 * num(m3_43030)))}; invoke(t91627, NM(235), SITE(59819), t91628, uint32_t(4)); }); });
if ((!truthy(stone2_43033) && less(m3_43030, Value(3.0), 1))) {
{
(void)({ const Value t91629 = c2_43034; invoke(t91629, NM(132), SITE(59820), nullptr, uint32_t(0)); });
{ double b_43046 = 0.4;
for (; (b_43046 < 2.3); (void)(b_43046 = (b_43046 + 0.4))) {
{
(void)({ const Value t91631 = c2_43034; ({ const Value t91632[] = {f6370(Value(0.0), x_43028, m3_43030), Value(f6371(Value(b_43046), y_43029, m3_43030))}; invoke(t91631, NM(139), SITE(59821), t91632, uint32_t(2)); }); });
(void)({ const Value t91633 = c2_43034; ({ const Value t91634[] = {f6370(Value(w_43035), x_43028, m3_43030), Value(f6371(Value(b_43046), y_43029, m3_43030))}; invoke(t91633, NM(138), SITE(59822), t91634, uint32_t(2)); }); });
}
} }
(void)({ const double t91635 = 0.5; set(c2_43034, NM(135), Value(t91635), SITE(59823)); t91635; });
(void)({ const Value t91636 = c2_43034; invoke(t91636, NM(136), SITE(59824), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_43035);
}
// function 11234
Value w6376(const Call& c) { (void)c;     Value p_43060 = c[0]; Value q2_43061 = c[1]; 
return Value(({ Value t91672 = element(q2_43061, 1.0); (num(t91672) - num(element(p_43060, 1.0))); }));
}
// ibex 11861
Value w6430(const Call& c) { (void)c;     Value K_43402 = c[0]; Value q2_43403 = c[1]; 
(void)({ const Value t92572 = K_43402; ({ const Value t92573[] = {q2_43403, TX(461), made(SHAPE(224), {Value(10.0)})}; invoke(t92572, NM(1419), SITE(60496), t92573, uint32_t(3)); }); });
return undefined;
}
// hops 14173
Value w6578(const Call& c) { Globals& G = *now_; (void)c;     Value K_44661 = c[0]; Value l_44662 = c[1]; Value T4_44663 = c[2]; 
const Value t96558 = K_44661; needObject(t96558); Value c2_44664 = get(t96558, NM(99), SITE(63094)); Value css11_44665 = get(t96558, NM(188), SITE(63095)); Value mixc12_44666 = get(t96558, NM(189), SITE(63096)); Value L2_44667 = get(t96558, NM(190), SITE(63097)); const Value t96559 = T4_44663; needObject(t96559); Value m3_44668 = get(t96559, NM(191), SITE(63098)); Value doy_44669 = ({ const Value t96560[] = {K_44661}; call(G.doyOf_270, undefined, t96560, uint32_t(1)); }); Value up6_44670 = ({ const Value t96561[] = {doy_44669, Value(118.0), Value(190.0)}; call(G.ease_28, undefined, t96561, uint32_t(3)); }); double on13_44671 = (num(up6_44670) * (1.0 - num(({ const Value t96562[] = {doy_44669, Value((236.0 + (20.0 * num(({ const Value t96563 = T4_44663; ({ const Value t96564[] = {Value(1.0)}; invoke(t96563, NM(97), SITE(63099), t96564, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t96565 = T4_44663; ({ const Value t96566[] = {Value(1.0)}; invoke(t96565, NM(97), SITE(63100), t96566, uint32_t(1)); }); })))))}; call(G.ease_28, undefined, t96562, uint32_t(3)); })))); double H5_44672 = 7.0;
(void)({ const Value t96567 = c2_44664; invoke(t96567, NM(132), SITE(63101), nullptr, uint32_t(0)); });
for (Walk t96568(l_44662); t96568.next();) { Value p_44674 = t96568.now();
if ((Jmod(num(get(p_44674, NM(78), SITE(63102))), 4.0) == 0.0)) {
{
(void)({ const Value t96569 = c2_44664; ({ const Value t96570[] = {get(p_44674, NM(0), SITE(63103)), get(p_44674, NM(33), SITE(63104))}; invoke(t96569, NM(139), SITE(63105), t96570, uint32_t(2)); }); });
(void)({ const Value t96571 = c2_44664; ({ const Value t96572[] = {get(p_44674, NM(0), SITE(63106)), Value(({ Value t96573 = get(p_44674, NM(33), SITE(63107)); (num(t96573) - (H5_44672 * num(m3_44668))); }))}; invoke(t96571, NM(138), SITE(63108), t96572, uint32_t(2)); }); });
}
}
}
(void)({ const Value t96576 = ({ const Value t96574 = T4_44663; ({ const Value t96575[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t96574, NM(134), SITE(63109), t96575, uint32_t(1)); }); }); set(c2_44664, NM(131), t96576, SITE(63110)); t96576; });
(void)({ const double t96577 = Jmax(0.9, (0.16 * num(m3_44668))); set(c2_44664, NM(135), Value(t96577), SITE(63111)); t96577; });
(void)({ const Value t96578 = c2_44664; invoke(t96578, NM(136), SITE(63112), nullptr, uint32_t(0)); });
(void)({ const Value t96579 = c2_44664; invoke(t96579, NM(132), SITE(63113), nullptr, uint32_t(0)); });
(void)({ const Value t96580 = c2_44664; ({ const Value t96581[] = {get(element(l_44662, 0.0), NM(0), SITE(63114)), Value(({ Value t96582 = get(element(l_44662, 0.0), NM(33), SITE(63115)); (num(t96582) - (H5_44672 * num(m3_44668))); }))}; invoke(t96580, NM(139), SITE(63116), t96581, uint32_t(2)); }); });
for (Walk t96583(l_44662); t96583.next();) { Value p_44675 = t96583.now();
(void)({ const Value t96584 = c2_44664; ({ const Value t96585[] = {get(p_44675, NM(0), SITE(63117)), Value(({ Value t96586 = get(p_44675, NM(33), SITE(63118)); (num(t96586) - (H5_44672 * num(m3_44668))); }))}; invoke(t96584, NM(138), SITE(63119), t96585, uint32_t(2)); }); });
}
if (equal(get(element(l_44662, 0.0), NM(78), SITE(63120)), Value(0.0))) {
{
(void)({ const Value t96587 = c2_44664; ({ const Value t96588[] = {get(element(l_44662, 0.0), NM(0), SITE(63121)), Value(({ Value t96589 = get(element(l_44662, 0.0), NM(33), SITE(63122)); (num(t96589) - (H5_44672 * num(m3_44668))); }))}; invoke(t96587, NM(139), SITE(63123), t96588, uint32_t(2)); }); });
(void)({ const Value t96590 = c2_44664; ({ const Value t96591[] = {Value(({ Value t96592 = get(element(l_44662, 0.0), NM(0), SITE(63124)); (num(t96592) - (3.0 * num(m3_44668))); })), get(element(l_44662, 0.0), NM(33), SITE(63125))}; invoke(t96590, NM(138), SITE(63126), t96591, uint32_t(2)); }); });
}
}
(void)({ const Value t96593 = get(T4_44663, NM(196), SITE(63127)); set(c2_44664, NM(131), t96593, SITE(63128)); t96593; });
(void)({ const double t96594 = 0.7; set(c2_44664, NM(135), Value(t96594), SITE(63129)); t96594; });
(void)({ const Value t96595 = c2_44664; invoke(t96595, NM(136), SITE(63130), nullptr, uint32_t(0)); });
if ((on13_44671 < 0.04)) {
return undefined;
}
double h4_44673 = (H5_44672 * Jmin(1.0, (on13_44671 * 1.05)));
(void)({ const Value t96596 = c2_44664; invoke(t96596, NM(132), SITE(63131), nullptr, uint32_t(0)); });
for (Walk t96597(l_44662); t96597.next();) { Value p_44676 = t96597.now();
{
double w_44677 = ((0.16 + (0.3 * on13_44671)) * num(m3_44668)); double lean5_44678 = (((truthy(double(i32(num(get(p_44676, NM(78), SITE(63132)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_44668)); double n3_44679 = 7.0;
{ double e_44680 = 0.0;
for (; (e_44680 <= n3_44679); (e_44680 = (e_44680 + 1.0))) {
{
double u_44681 = (e_44680 / n3_44679);
(void)({ const Value t96599 = c2_44664; const Value t96600 = element(t96599, (truthy(e_44680) ? TX(87) : TX(88))); ({ const Value t96601[] = {Value(({ Value t96603 = add(get(p_44676, NM(0), SITE(63133)), Value((lean5_44678 * u_44681))); (num(t96603) - ((w_44677 * (0.55 + (0.5 * num(({ const Value t96602[] = {get(p_44676, NM(78), SITE(63134)), Value(e_44680), get(T4_44663, NM(192), SITE(63135))}; call(G.hash_29, undefined, t96602, uint32_t(3)); }))))) * (0.6 + (0.6 * u_44681)))); })), Value(({ Value t96604 = get(p_44676, NM(33), SITE(63136)); (num(t96604) - ((u_44681 * h4_44673) * num(m3_44668))); }))}; call(t96600, t96599, t96601, uint32_t(2)); }); });
}
} }
{ double e_44682 = n3_44679;
for (; (e_44682 >= 0.0); (e_44682 = (e_44682 - 1.0))) {
{
double u_44683 = (e_44682 / n3_44679);
(void)({ const Value t96606 = c2_44664; ({ const Value t96607[] = {({ Value t96609 = add(get(p_44676, NM(0), SITE(63137)), Value((lean5_44678 * u_44683))); add(t96609, Value(((w_44677 * (0.55 + (0.5 * num(({ const Value t96608[] = {get(p_44676, NM(78), SITE(63138)), Value(e_44682), add(get(T4_44663, NM(192), SITE(63139)), Value(1.0))}; call(G.hash_29, undefined, t96608, uint32_t(3)); }))))) * (0.6 + (0.6 * u_44683))))); }), Value(({ Value t96610 = get(p_44676, NM(33), SITE(63140)); (num(t96610) - ((u_44683 * h4_44673) * num(m3_44668))); }))}; invoke(t96606, NM(138), SITE(63141), t96607, uint32_t(2)); }); });
}
} }
(void)({ const Value t96611 = c2_44664; invoke(t96611, NM(137), SITE(63142), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96620 = ({ const Value t96612[] = {({ const Value t96613[] = {({ const Value t96614 = K_44661; ({ const Value t96615[] = {get(T4_44663, NM(74), SITE(63143)), ({ const Value t96616 = L2_44667; ({ const Value t96617[] = {({ const Value t96618[] = {listed({Value(92.0), Value(128.0), Value(56.0)}), listed({Value(132.0), Value(150.0), Value(70.0)}), ({ const Value t96619[] = {doy_44669, Value(215.0), Value(245.0)}; call(G.ease_28, undefined, t96619, uint32_t(3)); })}; call(mixc12_44666, undefined, t96618, uint32_t(3)); })}; invoke(t96616, NM(229), SITE(63144), t96617, uint32_t(1)); }); })}; invoke(t96614, NM(248), SITE(63145), t96615, uint32_t(2)); }); }), get(L2_44667, NM(62), SITE(63146)), Value((0.35 * num(get(L2_44667, NM(179), SITE(63147)))))}; call(mixc12_44666, undefined, t96613, uint32_t(3)); })}; call(css11_44665, undefined, t96612, uint32_t(1)); }); set(c2_44664, NM(49), t96620, SITE(63148)); t96620; });
(void)({ const Value t96621 = c2_44664; invoke(t96621, NM(134), SITE(63149), nullptr, uint32_t(0)); });
if (less(m3_44668, Value(3.0), 1)) {
{
(void)({ const Value t96622 = get(T4_44663, NM(196), SITE(63150)); set(c2_44664, NM(131), t96622, SITE(63151)); t96622; });
(void)({ const double t96623 = 0.6; set(c2_44664, NM(135), Value(t96623), SITE(63152)); t96623; });
(void)({ const Value t96624 = c2_44664; invoke(t96624, NM(54), SITE(63153), nullptr, uint32_t(0)); });
(void)({ const Value t96625 = c2_44664; const Value t96627 = get(t96625, NM(151), SITE(63154)); const double t96628 = (num(t96627) * 0.35); set(t96625, NM(151), Value(t96628), SITE(63155)); t96628; });
(void)({ const Value t96629 = c2_44664; invoke(t96629, NM(136), SITE(63156), nullptr, uint32_t(0)); });
(void)({ const Value t96630 = c2_44664; invoke(t96630, NM(61), SITE(63157), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// combine 15925
Value w6719(const Call& c) { Globals& G = *now_; (void)c;     Value K_45362 = c[0]; Value q2_45363 = c[1]; Value T4_45364 = c[2]; 
Value doy_45365 = ({ const Value t98179[] = {K_45362}; call(G.doyOf_270, undefined, t98179, uint32_t(1)); }); bool on13_45366 = (less(doy_45365, Value(186.0), 1) && less(doy_45365, Value(236.0), 0));
Value g_45367 = ({ const Value t98180[] = {K_45362, Value(70.0), Value(1.5), Value((num(({ const Value t98181 = T4_45364; ({ const Value t98182[] = {Value(1.0)}; invoke(t98181, NM(97), SITE(64167), t98182, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t98180, uint32_t(4)); }); Value X_45368 = ((on13_45366 && less(get(get(K_45362, NM(91), SITE(64171)), NM(463), SITE(64172)), Value(0.3), 0)) ? ({ Value t98183 = get(q2_45363, NM(81), SITE(64168)); add(t98183, get(g_45367, NM(0), SITE(64169))); }) : get(q2_45363, NM(81), SITE(64170))); Value d_45369 = (on13_45366 ? get(g_45367, NM(85), SITE(64173)) : Value(1.0)); const Value t98186 = listOf(({ const Value t98184 = T4_45364; ({ const Value t98185[] = {X_45368}; invoke(t98184, NM(6), SITE(64174), t98185, uint32_t(1)); }); })); Value x_45370 = element(t98186, 0.0); Value y_45371 = element(t98186, 1.0); Value P14_45372 = ({ Value t98188 = ({ Obj* t98187 = object(3); copyInto(t98187, T4_45364); t98187->put(NM(0), x_45370); t98187->put(NM(33), y_45371); Value{t98187}; }); f89(K_45362, t98188, made(SHAPE(171), {d_45369})); }); Value col_45373 = ({ Value t98189 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t98189, Jmod(std::fabs(num(get(q2_45363, NM(78), SITE(64175)))), 3.0)); });
(void)({ const Value t98190 = T4_45364; ({ const Value t98191[] = {x_45370, y_45371, Value(4.0)}; invoke(t98190, NM(281), SITE(64176), t98191, uint32_t(3)); }); });
if (!on13_45366) {
{
(void)({ const Value t98192 = K_45362; ({ const Value t98193[] = {made(SHAPE(415), {TX(1653), get(q2_45363, NM(81), SITE(64177)), Value(1.0), Value(0.0), Value(4.4), TX(6112), Value(0.0), Value(1.0), Value(true)}), get(q2_45363, NM(74), SITE(64178)), get(T4_45364, NM(1407), SITE(64179))}; invoke(t98192, NM(1442), SITE(64180), t98193, uint32_t(3)); }); });
(void)({ const Value t98194 = P14_45372; ({ const Value t98195[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t98194, NM(204), SITE(64181), t98195, uint32_t(5)); }); });
for (Walk t98196(listed({Value((-8.0)), Value((-4.0))})); t98196.next();) { Value a2_45374 = t98196.now();
(void)({ const Value t98197 = P14_45372; ({ const Value t98198[] = {a2_45374, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t98197, NM(207), SITE(64182), t98198, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t98199 = P14_45372; ({ const Value t98200[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_45373}; invoke(t98199, NM(203), SITE(64183), t98200, uint32_t(2)); }); });
(void)({ const Value t98201 = P14_45372; ({ const Value t98202[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t98201, NM(204), SITE(64184), t98202, uint32_t(5)); }); });
(void)({ const Value t98203 = P14_45372; ({ const Value t98204[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t98203, NM(207), SITE(64185), t98204, uint32_t(4)); }); });
(void)({ const Value t98205 = P14_45372; ({ const Value t98206[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t98205, NM(207), SITE(64186), t98206, uint32_t(4)); }); });
(void)({ const Value t98207 = P14_45372; ({ const Value t98208[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t98207, NM(207), SITE(64187), t98208, uint32_t(4)); }); });
(void)({ const Value t98209 = P14_45372; ({ const Value t98210[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t98209, NM(203), SITE(64188), t98210, uint32_t(2)); }); });
(void)({ const Value t98211 = P14_45372; ({ const Value t98212[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t98211, NM(207), SITE(64189), t98212, uint32_t(4)); }); });
{ double e_45375 = 0.0;
for (; (e_45375 < 3.0); (e_45375 = (e_45375 + 1.0))) {
{
double u_45376 = ({ double t98215 = (num(get(K_45362, NM(94), SITE(64190))) * 2.0); (t98215 + (({ double t98214 = e_45375; (t98214 * G.TAU6_260); }) / 3.0)); });
(void)({ const Value t98216 = P14_45372; ({ const Value t98217[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_45376) * 0.75))), Value((1.1 + (std::sin(u_45376) * 0.75)))})})}), get(P14_45372, NM(196), SITE(64191)), Value(1.0)}; invoke(t98216, NM(205), SITE(64192), t98217, uint32_t(3)); }); });
}
} }
{ double e_45377 = 0.0;
for (; (e_45377 < 7.0); (e_45377 = (e_45377 + 1.0))) {
{
Value u_45378 = ({ Value t98219 = get(K_45362, NM(94), SITE(64193)); f45(t98219, 0.4, e_45377, Value(7.0), undefined); });
(void)({ Value t98230 = get(K_45362, NM(99), SITE(64194)); Value t98231 = ({ const Value t98220 = P14_45372; ({ const Value t98221[] = {Value(((-4.0) - (num(u_45378) * 7.0)))}; invoke(t98220, NM(76), SITE(64195), t98221, uint32_t(1)); }); }); Value t98232 = ({ const Value t98222 = P14_45372; ({ const Value t98223[] = {Value((1.0 + (num(u_45378) * 1.6)))}; invoke(t98222, NM(198), SITE(64196), t98223, uint32_t(1)); }); }); double t98233 = ({ double t98224 = (0.3 + (1.5 * num(u_45378))); (t98224 * num(get(T4_45364, NM(191), SITE(64197)))); }); Value t98234 = ({ const Value t98225 = K_45362; ({ const Value t98226[] = {get(get(K_45362, NM(190), SITE(64198)), NM(238), SITE(64199)), ({ const Value t98227 = get(K_45362, NM(190), SITE(64200)); ({ const Value t98228[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t98227, NM(229), SITE(64201), t98228, uint32_t(1)); }); }), Value(0.7)}; invoke(t98225, NM(189), SITE(64202), t98226, uint32_t(3)); }); }); double t98235 = ({ double t98229 = (0.3 * (1.0 - num(u_45378))); (t98229 * Jmin(1.0, (num(u_45378) * 8.0))); }); f52(t98230, t98231, t98232, t98233, t98234, Value(t98235), Value(e_45377)); });
}
} }
return undefined;
}
// line2 17287
Value w6769(const Call& c) { (void)c;     Value c2_45575 = c[0]; Value p_45576 = c[1]; 
(void)({ const Value t98692 = c2_45575; invoke(t98692, NM(132), SITE(64456), nullptr, uint32_t(0)); });
(void)({ const Value t98693 = p_45576; ({ const Value t98694[] = {Value(function(w6770, "", 2, {c2_45575}, 2))}; invoke(t98693, NM(12), SITE(64457), t98694, uint32_t(1)); }); });
return undefined;
}
// rgba 18109
Value w6800(const Call& c) { (void)c;     Value c2_45668 = c[0]; Value a2_45669 = c[1]; 
return glue({TX(73), element(c2_45668, 0.0), TX(25), element(c2_45668, 1.0), TX(25), element(c2_45668, 2.0), TX(25), ({ const Value t98883 = Value(Jmax(0.0, Jmin(1.0, num(a2_45669)))); ({ const Value t98884[] = {Value(3.0)}; invoke(t98883, NM(145), SITE(64547), t98884, uint32_t(1)); }); }), TX(74)});
}
// function 18110
Value w6802(const Call& c) { (void)c;   const Value h4_45670 = c.fn->held_()[0];  Value n3_45671 = c[0]; 
return ({ const Value t98887[] = {({ const Value t98888 = h4_45670; ({ const Value t98889[] = {n3_45671, add(n3_45671, Value(2.0))}; invoke(t98888, NM(187), SITE(64550), t98889, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(64549)), undefined, t98887, uint32_t(2)); });
}
// function 19100
Value w6877(const Call& c) { (void)c;   const Value S37_45968 = c.fn->held_()[0]; const Value T4_45965 = c.fn->held_()[1];  Value o_45976 = c[0]; 
return ({ const Value t99822 = ({ const Value t99819 = ({ const Value t99816 = get(o_45976, NM(870), SITE(65532)); !truthy(t99816) ? t99816 : Value(!truthy(get(o_45976, NM(497), SITE(65533)))); }); !truthy(t99819) ? t99819 : Value(!truthy(({ const Value t99817 = S37_45968; ({ const Value t99818[] = {o_45976}; invoke(t99817, NM(10), SITE(65534), t99818, uint32_t(1)); }); }))); }); !truthy(t99822) ? t99822 : Value(({ double t99821 = std::fabs(({ Value t99820 = get(o_45976, NM(81), SITE(65535)); (num(t99820) - num(get(T4_45965, NM(81), SITE(65536)))); })); (t99821 < f6876(o_45976)); })); });
}
// function 19132
Value w6889(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out7_45995 = c.fn->held_()[0]; const Value t_45996 = c.fn->held_()[1];  Value q2_46010 = c[0]; 
if (less(get(q2_46010, NM(86), SITE(65595)), Value(0.0), 1)) {
{
({ const Value t99891 = q2_46010; const Value t99893 = get(t99891, NM(86), SITE(65596)); const double t99894 = (num(t99893) - 1.0); set(t99891, NM(86), Value(t99894), SITE(65597)); t99894; });
(void)({ const Value t99895 = out7_45995; ({ const Value t99896[] = {made(SHAPE(1197), {get(q2_46010, NM(1), SITE(65598)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t99895, NM(5), SITE(65599), t99896, uint32_t(1)); }); });
}
}
if ((((num(t_45996) - num(get(q2_46010, NM(93), SITE(65600)))) < 0.7) && less(t_45996, get(q2_46010, NM(93), SITE(65601)), 3))) {
return Value(true);
}
(void)({ const Value t99897 = get(self, NM(445), SITE(65602)); ({ const Value t99898[] = {get(q2_46010, NM(1), SITE(65603))}; invoke(t99897, NM(5), SITE(65604), t99898, uint32_t(1)); }); });
return Value(false);
}
// function 19568
Value w6926(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_46217 = c.fn->held_()[0]; Box* far6_46218 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_46219 = c[0]; Value i_46220 = c[1]; 
if (({ double t100398 = std::fabs((num(get(q2_46219, NM(81), SITE(66195))) - num(s2_46217))); (t100398 > std::fabs((num(get(({ Value t100397 = get(self, NM(156), SITE(66196)); element(t100397, far6_46218->v); }), NM(81), SITE(66197))) - num(s2_46217)))); })) {
(void)(far6_46218->v = i_46220);
}
return undefined;
}
// out 19863
Value w6962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_46398 = c[0]; Value t100796 = c[1]; if (t100796.undef()) t100796 = get(get(self, NM(798), SITE(66536)), NM(442), SITE(66537)); Value q2_46399 = t100796; 
double e_46400 = ({ Value t100797 = get(q2_46399, NM(1128), SITE(66538)); (num(t100797) / G.LANE_32); }); double n3_46401 = (num(get(q2_46399, NM(86), SITE(66539))) - 1.0);
return (less(y_46398, Value(n3_46401), 2) ? y_46398 : Value((less(y_46398, Value(((n3_46401 + 1.0) + e_46400)), 3) ? (num(y_46398) - e_46400) : (num(add(y_46398, Value((e_46400 * n3_46401)))) / (1.0 + e_46400)))));
}
// pace 20476
Value w7004(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46678 = c[0]; 
return (truthy(get(p_46678, NM(66), SITE(67493))) ? get(get(get(self, NM(798), SITE(67481)), NM(867), SITE(67482)), NM(66), SITE(67483)) : ({ const Value t101686 = ({ const Value t101685 = ({ const bool t101683 = !equal(get(p_46678, NM(385), SITE(67484)), TX(161)); !t101683 ? Value(t101683) : get(({ Value t101682 = get(get(get(self, NM(32), SITE(67485)), NM(62), SITE(67486)), NM(365), SITE(67487)); element(t101682, get(p_46678, NM(348), SITE(67488))); }), NM(455), SITE(67489)); }); truthy(t101685) ? t101685 : ({ Value t101684 = get(get(self, NM(798), SITE(67490)), NM(867), SITE(67491)); element(t101684, get(p_46678, NM(385), SITE(67492))); }); }); truthy(t101686) ? t101686 : Value(25.0); }));
}
// binoc 21781
Value w7127(const Call& c) { Globals& G = *now_; (void)c;     Value t_47162 = c[0]; 
return made(SHAPE(1233), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t103111[] = {Value((num(t_47162) * 0.8))}; call(G.sin2_668, undefined, t103111, uint32_t(1)); })))))});
}
// visit 26233
static Sleeper g7326(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_47820 = c[0]; Value t104336 = c[1]; if (t104336.undef()) t104336 = Value(12.0); Value secs_47821 = t104336; Value t104337 = c[2]; if (t104337.undef()) t104337 = Value(object()); Value o_47822 = t104337; 
Value S37_47823 = get(a2_47820, NM(616), SITE(69871)); Value p_47824 = get(self, NM(571), SITE(69872)); Value t0_47825 = get(S37_47823, NM(93), SITE(69873)); Value had_47826 = get(a2_47820, NM(10), SITE(69874));
(void)(co_await Each{({ const Value t104338 = a2_47820; ({ const Value t104339[] = {get(p_47824, NM(827), SITE(69875)), get(G.IN_865, NM(330), SITE(69876)), made(SHAPE(227), {Value(true), get(o_47822, NM(304), SITE(69877))})}; invoke(t104338, NM(886), SITE(69878), t104339, uint32_t(3)); }); })});
if (truthy(get(o_47822, NM(940), SITE(69879)))) {
{
(void)(co_await Each{({ const Value t104340 = a2_47820; ({ const Value t104341[] = {get(p_47824, NM(831), SITE(69880)), add(get(G.IN_865, NM(508), SITE(69881)), Value(0.1)), made(SHAPE(227), {Value(true), get(o_47822, NM(304), SITE(69882))})}; invoke(t104340, NM(886), SITE(69883), t104341, uint32_t(3)); }); })});
(void)({ const bool t104342 = true; set(a2_47820, NM(919), Value(t104342), SITE(69884)); t104342; });
(void)(co_await Each{({ const Value t104343 = S37_47823; ({ const Value t104344[] = {secs_47821}; invoke(t104343, NM(822), SITE(69885), t104344, uint32_t(1)); }); })});
(void)({ const bool t104345 = false; set(a2_47820, NM(919), Value(t104345), SITE(69886)); t104345; });
if (truthy(({ const Value t104346 = S37_47823; ({ const Value t104347[] = {Value(0.4)}; invoke(t104346, NM(571), SITE(69887), t104347, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs_47821 = Value(10.0));
}
}
Value took_47827 = Value(false);
while ((({ double t104348 = (num(get(S37_47823, NM(93), SITE(69888))) - num(t0_47825)); (t104348 < (num(secs_47821) - 7.0)); }) && !truthy(get(self, NM(2615), SITE(69889))))) {
{
Value q2_47828 = ({ const Value t104349 = self; ({ const Value t104350[] = {S37_47823}; invoke(t104349, NM(794), SITE(69890), t104350, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t104351 = a2_47820; ({ const Value t104352[] = {({ Value t104355 = get(q2_47828, NM(0), SITE(69891)); add(t104355, ({ const Value t104353 = S37_47823; ({ const Value t104354[] = {Value((-0.2)), Value(0.2)}; invoke(t104353, NM(86), SITE(69892), t104354, uint32_t(2)); }); })); }), get(q2_47828, NM(74), SITE(69893)), made(SHAPE(1286), {Value(true)})}; invoke(t104351, NM(886), SITE(69894), t104352, uint32_t(3)); }); })});
if (truthy(({ const Value t104356 = S37_47823; ({ const Value t104357[] = {Value(0.5)}; invoke(t104356, NM(571), SITE(69895), t104357, uint32_t(1)); }); }))) {
(void)({ const double t104358 = (-num(get(a2_47820, NM(85), SITE(69896)))); set(a2_47820, NM(85), Value(t104358), SITE(69897)); t104358; });
}
if (equal(get(q2_47828, NM(107), SITE(69898)), TX(620))) {
{
(void)(co_await Each{({ const Value t104359 = a2_47820; ({ const Value t104360[] = {TX(328), ({ const Value t104361 = S37_47823; ({ const Value t104362[] = {Value(3.0), Value(6.0)}; invoke(t104361, NM(86), SITE(69899), t104362, uint32_t(2)); }); })}; invoke(t104359, NM(890), SITE(69900), t104360, uint32_t(2)); }); })});
(void)(took_47827 = TX(606));
}
} else {
if (equal(get(q2_47828, NM(107), SITE(69901)), TX(621))) {
(void)(co_await Each{({ const Value t104363 = a2_47820; ({ const Value t104364[] = {TX(906), ({ const Value t104365 = S37_47823; ({ const Value t104366[] = {Value(3.0), Value(9.0)}; invoke(t104365, NM(86), SITE(69902), t104366, uint32_t(2)); }); }), made(SHAPE(92), {TX(674)})}; invoke(t104363, NM(890), SITE(69903), t104364, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t104367 = a2_47820; ({ const Value t104368[] = {({ const Value t104369 = S37_47823; ({ const Value t104370[] = {TX(743), TX(969), TX(166), TX(769), TX(47)}; invoke(t104369, NM(887), SITE(69904), t104370, uint32_t(5)); }); }), ({ const Value t104371 = S37_47823; ({ const Value t104372[] = {Value(1.2), Value(3.6)}; invoke(t104371, NM(86), SITE(69905), t104372, uint32_t(2)); }); })}; invoke(t104367, NM(890), SITE(69906), t104368, uint32_t(2)); }); })});
if (truthy(({ const Value t104373 = S37_47823; ({ const Value t104374[] = {Value(0.7)}; invoke(t104373, NM(571), SITE(69907), t104374, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t104375 = a2_47820; ({ const Value t104376[] = {TX(452), ({ const Value t104377 = S37_47823; ({ const Value t104378[] = {Value(0.7), Value(1.3)}; invoke(t104377, NM(86), SITE(69908), t104378, uint32_t(2)); }); })}; invoke(t104375, NM(890), SITE(69909), t104376, uint32_t(2)); }); })});
(void)(took_47827 = (equal(get(q2_47828, NM(107), SITE(69912)), TX(619)) ? ({ const Value t104379 = S37_47823; ({ const Value t104380[] = {TX(675), TX(795)}; invoke(t104379, NM(887), SITE(69910), t104380, uint32_t(2)); }); }) : ({ const Value t104381 = S37_47823; ({ const Value t104382[] = {TX(235), TX(657), TX(675), TX(308)}; invoke(t104381, NM(887), SITE(69911), t104382, uint32_t(4)); }); })));
if (equal(took_47827, TX(308))) {
{
(void)({ const double t104383 = 1.0; set(a2_47820, NM(117), Value(t104383), SITE(69913)); t104383; });
}
}
}
}
}
}
}
if (truthy(({ const Value t104384 = took_47827; !truthy(t104384) ? t104384 : Value(!equal(took_47827, TX(308))); }))) {
(void)({ const Value t104385 = took_47827; set(a2_47820, NM(10), t104385, SITE(69914)); t104385; });
}
}
}
if ((!equal(get(o_47822, NM(828), SITE(69915)), Value(false)) && !truthy(get(self, NM(2615), SITE(69916))))) {
(void)(co_await Each{({ const Value t104386 = self; ({ const Value t104387[] = {a2_47820}; invoke(t104386, NM(828), SITE(69917), t104387, uint32_t(1)); }); })});
}
(void)({ const double t104388 = 0.0; set(a2_47820, NM(117), Value(t104388), SITE(69918)); t104388; });
(void)({ const Value t104389 = had_47826; set(a2_47820, NM(10), t104389, SITE(69919)); t104389; });
co_return undefined;
}
Value w7326(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7326(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roomOf 26981
Value w7352(const Call& c) { Globals& G = *now_; (void)c;     Value world_47919 = c[0]; Value i_47920 = c[1]; 
Value R3_47921 = ({ const Value t104837 = G.made2_879; ({ const Value t104838[] = {i_47920}; invoke(t104837, NM(147), SITE(70237), t104838, uint32_t(1)); }); });
if (({ Value t104839 = R3_47921; equal(t104839, ({ 0.0; undefined; })); })) {
{
Value s2_47922 = get(get(world_47919, NM(62), SITE(70238)), NM(496), SITE(70239)); Value q2_47923 = (truthy(({ Value t104848; t104848 = ({ const Value t104849 = s2_47922; if (t104849.none()) goto L104847; get(t104849, NM(331), SITE(70243)); }); L104847: t104848; })) ? ({ Value t104841; t104841 = ({ const Value t104842 = s2_47922; const Value t104843 = get(t104842, NM(392), SITE(70240)); if (t104843.none()) goto L104840; ({ const Value t104844[] = {i_47920}; call(t104843, t104842, t104844, uint32_t(1)); }); }); L104840: t104841; }) : ({ const Value t104846 = ({ Value t104845 = G.ROOMS_878; element(t104845, get(i_47920, NM(351), SITE(70241))); }); truthy(t104846) ? t104846 : get(G.ROOMS_878, NM(496), SITE(70242)); }));
(void)({ const Value t104850 = G.made2_879; ({ const Value t104851[] = {i_47920, (R3_47921 = (truthy(q2_47923) ? ({ Obj* t104852 = object(1); copyInto(t104852, q2_47923); Value{t104852}; }) : null))}; invoke(t104850, NM(150), SITE(70244), t104851, uint32_t(2)); }); });
}
}
return R3_47921;
}
// roofTop 26993
Value w7353(const Call& c) { (void)c;     Value id_47924 = c[0]; Value i_47925 = c[1]; Value front5_47926 = c[2]; 
return Value(function(w7354, "", 1, {front5_47926, id_47924, i_47925}, 2));
}
// shop 27039
Value w7361(const Call& c) { (void)c;     Value K_47955 = c[0]; Value i_47956 = c[1]; Value B8_47957 = c[2]; Value T4_47958 = c[3]; 
(void)({ const Value t104945 = B8_47957; ({ const Value t104946[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t104947 = T4_47958; ({ const Value t104948[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t104947, NM(601), SITE(70289), t104948, uint32_t(1)); }); })}; invoke(t104945, NM(227), SITE(70290), t104946, uint32_t(5)); }); });
(void)({ const Value t104949 = B8_47957; ({ const Value t104950[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t104951 = T4_47958; ({ const Value t104952[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t104951, NM(601), SITE(70291), t104952, uint32_t(1)); }); })}; invoke(t104949, NM(227), SITE(70292), t104950, uint32_t(5)); }); });
(void)({ const Value t104953 = T4_47958; ({ const Value t104954[] = {B8_47957}; invoke(t104953, NM(392), SITE(70293), t104954, uint32_t(1)); }); });
(void)({ const Value t104955 = B8_47957; ({ const Value t104956[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t104957 = T4_47958; ({ const Value t104958[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t104957, NM(601), SITE(70294), t104958, uint32_t(1)); }); })}; invoke(t104955, NM(242), SITE(70295), t104956, uint32_t(2)); }); });
for (Walk t104959(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t104959.next();) { Value x_47959 = t104959.now();
(void)({ const Value t104960 = B8_47957; ({ const Value t104961[] = {Value((num(x_47959) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t104962 = T4_47958; ({ const Value t104963[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t104962, NM(601), SITE(70296), t104963, uint32_t(1)); }); })}; invoke(t104960, NM(227), SITE(70297), t104961, uint32_t(5)); }); });
}
(void)({ const Value t104964 = B8_47957; ({ const Value t104965[] = {TX(6214), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t104966 = K_47955; ({ const Value t104967[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t104966, NM(188), SITE(70298), t104967, uint32_t(2)); }); }), Value(700.0)}; invoke(t104964, NM(60), SITE(70299), t104965, uint32_t(6)); }); });
(void)({ const Value t104968 = B8_47957; ({ const Value t104969[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t104970 = T4_47958; ({ const Value t104971[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t104970, NM(601), SITE(70300), t104971, uint32_t(1)); }); })}; invoke(t104968, NM(227), SITE(70301), t104969, uint32_t(5)); }); });
return undefined;
}
// beside4 27137
Value w7380(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len_47991 = c.fn->held_()[0]; const Value l_47997 = c.fn->held_()[1];  Value x_48012 = c[0]; 
return ({ const Value t105176 = get(self, NM(156), SITE(70513)); ({ const Value t105177[] = {Value(function(w7381, "", 1, {x_48012, len_47991, l_47997}, 2))}; invoke(t105176, NM(8), SITE(70514), t105177, uint32_t(1)); }); });
}
// function 30462
static Sleeper g7459(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_48301 = c.fn->held_()[0]; Value S37_48302 = c[0]; 
Value T4_48303 = ({ const Value t106329 = get(S37_48302, NM(839), SITE(71576)); ({ const Value t106330[] = {S37_48302, get(S37_48302, NM(0), SITE(71577))}; invoke(t106329, NM(926), SITE(71578), t106330, uint32_t(2)); }); });
if (!truthy(T4_48303)) {
co_return undefined;
}
Value n3_48304 = (truthy(get(o_48301, NM(86), SITE(71582))) ? ({ const Value t106331 = S37_48302; ({ const Value t106332[] = {get(o_48301, NM(86), SITE(71579))}; invoke(t106331, NM(887), SITE(71580), t106332, uint32_t(1)); }); }) : ({ const Value t106333 = S37_48302; ({ const Value t106334[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t106333, NM(887), SITE(71581), t106334, uint32_t(5)); }); })); Value from3_48305 = ({ const Value t106337 = get(o_48301, NM(127), SITE(71583)); truthy(t106337) ? t106337 : ({ const Value t106335 = S37_48302; ({ const Value t106336[] = {TX(35), TX(32)}; invoke(t106335, NM(887), SITE(71584), t106336, uint32_t(2)); }); }); }); Value Q_48306 = ({ const Value t106338[] = {T4_48303}; call(G.seats_926, undefined, t106338, uint32_t(1)); }); Value l_48307 = ({ const Value t106339 = global(NM(126), SITE(71585)); ({ const Value t106340[] = {made(SHAPE(9), {n3_48304}), Value(function(w7460, "", 2, {S37_48302, o_48301, from3_48305}, 2))}; invoke(t106339, NM(127), SITE(71586), t106340, uint32_t(2)); }); });
if (truthy(({ const Value t106341 = S37_48302; ({ const Value t106342[] = {Value(0.7)}; invoke(t106341, NM(571), SITE(71587), t106342, uint32_t(1)); }); }))) {
{
(void)({ const double t106343 = 1.0; set(element(l_48307, 0.0), NM(117), Value(t106343), SITE(71588)); t106343; });
(void)({ const Value t106344 = TX(364); set(element(l_48307, 0.0), NM(118), t106344, SITE(71589)); t106344; });
}
}
(void)(co_await Each{({ const Value t106345 = S37_48302; ({ Arr* t106346 = array(1); spread(t106346, ({ const Value t106347 = l_48307; ({ const Value t106348[] = {Value(function(w7461, "", 2, {Q_48306}, 2))}; invoke(t106347, NM(41), SITE(71590), t106348, uint32_t(1)); }); })); const Value t106346r = invoke(t106345, NM(232), SITE(71591), t106346->a, uint32_t(t106346->n)); keep(t106346); t106346r; }); })});
Value food_48308 = listed({({ const Value t106349 = S37_48302; ({ const Value t106350[] = {(truthy(get(o_48301, NM(2629), SITE(71592))) ? TX(1281) : TX(308)), add(get(T4_48303, NM(0), SITE(71593)), Value(0.1)), Value((G.TZ_897 - 0.05)), made(SHAPE(193), {Value(0.77), ({ const Value t106351 = S37_48302; ({ const Value t106352[] = {TX(364), TX(810), TX(942)}; invoke(t106351, NM(887), SITE(71594), t106352, uint32_t(3)); }); })})}; invoke(t106349, NM(895), SITE(71595), t106350, uint32_t(4)); }); })});
(void)({ const double t106353 = 0.0; set(element(l_48307, 0.0), NM(117), Value(t106353), SITE(71596)); t106353; });
(void)({ const double t106354 = 0.0; set(element(l_48307, 0.0), NM(433), Value(t106354), SITE(71597)); t106354; });
(void)(co_await Each{({ const Value t106355 = element(l_48307, 0.0); ({ const Value t106356[] = {TX(166), Value(2.0)}; invoke(t106355, NM(890), SITE(71598), t106356, uint32_t(2)); }); })});
(void)({ const Value t106357 = l_48307; ({ const Value t106358[] = {Value(function(w7463, "", 1, {}, 2))}; invoke(t106357, NM(12), SITE(71599), t106358, uint32_t(1)); }); });
(void)({ const Value t106359 = food_48308; ({ const Value t106360[] = {({ const Value t106361 = S37_48302; ({ const Value t106362[] = {({ const Value t106363 = S37_48302; ({ const Value t106364[] = {TX(675), TX(813)}; invoke(t106363, NM(887), SITE(71600), t106364, uint32_t(2)); }); }), Value((num(get(T4_48303, NM(0), SITE(71601))) - 0.3)), Value((G.TZ_897 - 0.07)), made(SHAPE(235), {Value(0.77)})}; invoke(t106361, NM(895), SITE(71602), t106362, uint32_t(4)); }); })}; invoke(t106359, NM(5), SITE(71603), t106360, uint32_t(1)); }); });
Value eat_48309 = ({ const Value t106367 = ({ const Value t106366 = get(o_48301, NM(931), SITE(71604)); truthy(t106366) ? t106366 : ({ Value t106365 = G.FARE_927; element(t106365, get(get(S37_48302, NM(907), SITE(71605)), NM(62), SITE(71606))); }); }); truthy(t106367) ? t106367 : get(G.FARE_927, NM(511), SITE(71607)); });
{ double r_48317 = 0.0;
for (; ({ double t106372 = r_48317; less(Value(t106372), ({ const Value t106369 = S37_48302; ({ const Value t106370[] = {({ const Value t106371 = get(o_48301, NM(930), SITE(71608)); truthy(t106371) ? t106371 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t106369, NM(887), SITE(71609), t106370, uint32_t(1)); }); }), 0); }); (r_48317 = (r_48317 + 1.0))) {
{
(void)(co_await Each{({ const Value t106373 = S37_48302; ({ Arr* t106374 = array(1); spread(t106374, ({ const Value t106375 = l_48307; ({ const Value t106376[] = {Value(function(w7464, "", 1, {S37_48302, eat_48309}, 2))}; invoke(t106375, NM(41), SITE(71610), t106376, uint32_t(1)); }); })); const Value t106374r = invoke(t106373, NM(232), SITE(71611), t106374->a, uint32_t(t106374->n)); keep(t106374); t106374r; }); })});
if (truthy(({ const bool t106379 = less(n3_48304, Value(1.0), 1); !t106379 ? Value(t106379) : ({ const Value t106377 = S37_48302; ({ const Value t106378[] = {Value(0.3)}; invoke(t106377, NM(571), SITE(71612), t106378, uint32_t(1)); }); }); }))) {
(void)({ const Value t106380 = S37_48302; ({ const Value t106381[] = {({ const Value t106382 = S37_48302; ({ const Value t106383[] = {TX(713), TX(1015)}; invoke(t106382, NM(887), SITE(71613), t106383, uint32_t(2)); }); }), Value((-23.0)), element(l_48307, 0.0)}; invoke(t106380, NM(870), SITE(71614), t106381, uint32_t(3)); }); });
}
if (truthy(({ const Value t106384 = S37_48302; ({ const Value t106385[] = {Value(0.08)}; invoke(t106384, NM(571), SITE(71615), t106385, uint32_t(1)); }); }))) {
(void)({ const Value t106386 = S37_48302; ({ const Value t106387[] = {TX(917), Value((-25.0)), element(l_48307, 0.0)}; invoke(t106386, NM(870), SITE(71616), t106387, uint32_t(3)); }); });
}
if (truthy(({ const Value t106390 = get(o_48301, NM(932), SITE(71617)); !truthy(t106390) ? t106390 : ({ const Value t106388 = S37_48302; ({ const Value t106389[] = {Value(0.45)}; invoke(t106388, NM(571), SITE(71618), t106389, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t106391 = o_48301; ({ const Value t106392[] = {S37_48302, l_48307, T4_48303}; invoke(t106391, NM(932), SITE(71619), t106392, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t106393 = 0.0; set(element(l_48307, 0.0), NM(433), Value(t106393), SITE(71620)); t106393; });
(void)(co_await Each{({ const Value t106394 = element(l_48307, 0.0); ({ const Value t106395[] = {TX(166), Value(2.4)}; invoke(t106394, NM(890), SITE(71621), t106395, uint32_t(2)); }); })});
if (less(n3_48304, Value(1.0), 1)) {
(void)({ Value t106398 = element(l_48307, 0.0); ({ const Value t106397 = ({ const Value t106396 = TX(847); set(element(l_48307, 0.0), NM(84), t106396, SITE(71622)); t106396; }); set(t106398, NM(433), t106397, SITE(71623)); t106397; }); });
}
(void)({ const Value t106399 = food_48308; ({ const Value t106400[] = {Value(function(w7465, "", 1, {}, 2))}; invoke(t106399, NM(12), SITE(71624), t106400, uint32_t(1)); }); });
Value w_48310 = element(l_48307, (num(n3_48304) - 1.0));
(void)({ const double t106401 = 0.0; set(w_48310, NM(433), Value(t106401), SITE(71625)); t106401; });
(void)({ const Value t106402 = TX(48); set(w_48310, NM(84), t106402, SITE(71626)); t106402; });
if (truthy(({ const Value t106403 = S37_48302; ({ const Value t106404[] = {Value(0.65)}; invoke(t106403, NM(571), SITE(71627), t106404, uint32_t(1)); }); }))) {
{
(void)({ const Value t106405 = TX(674); set(w_48310, NM(10), t106405, SITE(71628)); t106405; });
(void)(co_await Each{({ const Value t106406 = w_48310; ({ const Value t106407[] = {Value(G.BIN_900), get(G.Z_938, NM(310), SITE(71629))}; invoke(t106406, NM(886), SITE(71630), t106407, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106408 = w_48310; ({ const Value t106409[] = {TX(916), Value(1.2), made(SHAPE(92), {TX(674)})}; invoke(t106408, NM(890), SITE(71631), t106409, uint32_t(3)); }); })});
(void)({ const Value t106410 = S37_48302; ({ const Value t106411[] = {({ const Value t106412 = S37_48302; ({ const Value t106413[] = {TX(4089), TX(4089), TX(6219)}; invoke(t106412, NM(887), SITE(71632), t106413, uint32_t(3)); }); }), Value((-24.0)), w_48310}; invoke(t106410, NM(870), SITE(71633), t106411, uint32_t(3)); }); });
(void)({ const Value t106414 = ({ 0.0; undefined; }); set(w_48310, NM(10), t106414, SITE(71634)); t106414; });
}
}
(void)({ const Value t106415 = l_48307; ({ const Value t106416[] = {Value(function(w7466, "", 1, {}, 2))}; invoke(t106415, NM(12), SITE(71635), t106416, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106417 = S37_48302; ({ Arr* t106418 = array(1); spread(t106418, ({ const Value t106419 = l_48307; ({ const Value t106420[] = {Value(function(w7467, "", 1, {from3_48305}, 2))}; invoke(t106419, NM(41), SITE(71636), t106420, uint32_t(1)); }); })); const Value t106418r = invoke(t106417, NM(232), SITE(71637), t106418->a, uint32_t(t106418->n)); keep(t106418); t106418r; }); })});
co_return undefined;
}
Value w7459(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7459(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32613
Value w7541(const Call& c) { (void)c;   const Value q2_48532 = c.fn->held_()[0]; const Value S37_48523 = c.fn->held_()[1];   
return ({ const Value t107952 = ({ const Value t107951 = ({ const Value t107949 = q2_48532; ({ const Value t107950[] = {Value(function(w7542, "", 1, {}, 2))}; invoke(t107949, NM(268), SITE(72725), t107950, uint32_t(1)); }); }); truthy(t107951) ? t107951 : get(get(S37_48523, NM(907), SITE(72726)), NM(753), SITE(72727)); }); truthy(t107952) ? t107952 : Value(less(get(get(S37_48523, NM(907), SITE(72728)), NM(915), SITE(72729)), Value(0.6), 1)); });
}
// hx4 33577
Value w7581(const Call& c) { (void)c;     Value s2_48659 = c[0]; 
return ({ const Value t108577 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t108578[] = {Value(function(w7582, "", 1, {s2_48659}, 2))}; invoke(t108577, NM(41), SITE(73179), t108578, uint32_t(1)); }); });
}
// bag 34845
Value w7776(const Call& c) { Globals& G = *now_; (void)c;     Value K_49414 = c[0]; Value a2_49415 = c[1]; Value x_49416 = c[2]; Value y_49417 = c[3]; Value m3_49418 = c[4]; Value t_49419 = c[5]; Value line8_49420 = c[6]; 
return ({ const Value t110489 = ({ const Value t110488[] = {K_49414, a2_49415, x_49416, y_49417, m3_49418, line8_49420}; call(G.pen2_997, undefined, t110488, uint32_t(6)); }); ({ const Value t110490[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t110491[] = {({ const Value t110492 = get(a2_49415, NM(121), SITE(74787)); truthy(t110492) ? t110492 : TX(344); })}; call(t_49419, undefined, t110491, uint32_t(1)); })}; invoke(t110489, NM(204), SITE(74788), t110490, uint32_t(5)); }); });
}
// glider 35256
Value w7828(const Call& c) { (void)c;     Value c2_49784 = c[0]; Value x_49785 = c[1]; Value y_49786 = c[2]; Value m3_49787 = c[3]; Value d_49788 = c[4]; Value o_49789 = c[5]; 
double k_49790 = Jmax(num(m3_49787), 0.55);
(void)({ const Value t111143 = ({ const Value t111141 = o_49789; ({ const Value t111142[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t111141, NM(199), SITE(75233), t111142, uint32_t(1)); }); }); set(c2_49784, NM(49), t111143, SITE(75234)); t111143; });
(void)({ const Value t111144 = get(o_49789, NM(196), SITE(75235)); set(c2_49784, NM(131), t111144, SITE(75236)); t111144; });
(void)({ const double t111145 = 0.7; set(c2_49784, NM(135), Value(t111145), SITE(75237)); t111145; });
(void)({ const Value t111146 = c2_49784; invoke(t111146, NM(54), SITE(75238), nullptr, uint32_t(0)); });
(void)({ const Value t111147 = c2_49784; ({ const Value t111148[] = {x_49785, y_49786}; invoke(t111147, NM(153), SITE(75239), t111148, uint32_t(2)); }); });
(void)({ const Value t111149 = c2_49784; ({ const Value t111150[] = {Value((num(d_49788) * k_49790)), Value(k_49790)}; invoke(t111149, NM(128), SITE(75240), t111150, uint32_t(2)); }); });
(void)({ const Value t111151 = c2_49784; invoke(t111151, NM(132), SITE(75241), nullptr, uint32_t(0)); });
(void)({ const Value t111152 = c2_49784; ({ const Value t111153[] = {Value(3.2), Value(0.0)}; invoke(t111152, NM(139), SITE(75242), t111153, uint32_t(2)); }); });
(void)({ const Value t111154 = c2_49784; ({ const Value t111155[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t111154, NM(322), SITE(75243), t111155, uint32_t(4)); }); });
(void)({ const Value t111156 = c2_49784; ({ const Value t111157[] = {Value((-3.6)), Value((-0.1))}; invoke(t111156, NM(138), SITE(75244), t111157, uint32_t(2)); }); });
(void)({ const Value t111158 = c2_49784; ({ const Value t111159[] = {Value((-4.0)), Value((-1.3))}; invoke(t111158, NM(138), SITE(75245), t111159, uint32_t(2)); }); });
(void)({ const Value t111160 = c2_49784; ({ const Value t111161[] = {Value((-3.3)), Value((-1.3))}; invoke(t111160, NM(138), SITE(75246), t111161, uint32_t(2)); }); });
(void)({ const Value t111162 = c2_49784; ({ const Value t111163[] = {Value((-2.9)), Value(0.1)}; invoke(t111162, NM(138), SITE(75247), t111163, uint32_t(2)); }); });
(void)({ const Value t111164 = c2_49784; ({ const Value t111165[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t111164, NM(322), SITE(75248), t111165, uint32_t(4)); }); });
(void)({ const Value t111166 = c2_49784; invoke(t111166, NM(134), SITE(75249), nullptr, uint32_t(0)); });
(void)({ const Value t111167 = c2_49784; invoke(t111167, NM(132), SITE(75250), nullptr, uint32_t(0)); });
double w_49791 = (2.0 + (7.0 * num(({ const Value t111168 = get(o_49789, NM(335), SITE(75251)); truthy(t111168) ? t111168 : Value(0.15); }))));
(void)({ const Value t111169 = c2_49784; ({ const Value t111170[] = {Value(0.9), Value((-0.3))}; invoke(t111169, NM(139), SITE(75252), t111170, uint32_t(2)); }); });
(void)({ const Value t111171 = c2_49784; ({ const Value t111172[] = {Value((0.6 - (w_49791 * 0.15))), Value(((-0.3) - (w_49791 * 0.35)))}; invoke(t111171, NM(138), SITE(75253), t111172, uint32_t(2)); }); });
(void)({ const Value t111173 = c2_49784; ({ const Value t111174[] = {Value(0.0), Value((-0.2))}; invoke(t111173, NM(138), SITE(75254), t111174, uint32_t(2)); }); });
(void)({ const Value t111175 = c2_49784; ({ const Value t111176[] = {Value((0.2 + (w_49791 * 0.1))), Value((w_49791 * 0.28))}; invoke(t111175, NM(138), SITE(75255), t111176, uint32_t(2)); }); });
(void)({ const Value t111177 = c2_49784; invoke(t111177, NM(137), SITE(75256), nullptr, uint32_t(0)); });
(void)({ const Value t111178 = c2_49784; invoke(t111178, NM(134), SITE(75257), nullptr, uint32_t(0)); });
(void)({ const Value t111179 = c2_49784; invoke(t111179, NM(61), SITE(75258), nullptr, uint32_t(0)); });
return undefined;
}
// spot 36287
Value w7848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_49906 = c[0]; 
Value q2_49907 = ({ const Value t111639 = get(self, NM(768), SITE(75570)); ({ const Value t111640[] = {n3_49906}; invoke(t111639, NM(147), SITE(75571), t111640, uint32_t(1)); }); });
if (({ Value t111641 = q2_49907; !equal(t111641, ({ 0.0; undefined; })); })) {
return q2_49907;
}
(void)(q2_49907 = null);
Value w_49908 = get(self, NM(32), SITE(75572)); Value H5_49909 = get(get(w_49908, NM(62), SITE(75573)), NM(2545), SITE(75574));
if (truthy(({ const Value t111642 = H5_49909; !truthy(t111642) ? t111642 : Value(less(n3_49906, Value(0.0), 1)); }))) {
{ double i_49913 = 0.0;
for (; ((i_49913 < 5.0) && !truthy(q2_49907)); (i_49913 = (i_49913 + 1.0))) {
{
double s2_49914 = ({ Value t111645 = ({ Value t111644 = add(n3_49906, Value(0.08)); add(t111644, Value((0.84 * num(f7849(1.0, i_49913, w_49908, n3_49906))))); }); (num(t111645) * G.CELL5_1022); }); Value c2_49915 = ({ const Value t111646 = w_49908; ({ const Value t111647[] = {Value(s2_49914)}; invoke(t111646, NM(64), SITE(75575), t111647, uint32_t(1)); }); }); Value R3_49916 = ({ Value t111648 = get(get(w_49908, NM(62), SITE(75576)), NM(365), SITE(75577)); element(t111648, get(c2_49915, NM(67), SITE(75578))); });
if (truthy(({ const bool t111651 = (({ Value t111650 = f7849(2.0, MISSING, w_49908, n3_49906); less(t111650, ({ const Value t111649 = get(R3_49916, NM(442), SITE(75579)); truthy(t111649) ? t111649 : Value(0.0); }), 1); }) || !truthy(element(H5_49909, get(c2_49915, NM(67), SITE(75580))))); t111651 ? Value(t111651) : get(R3_49916, NM(405), SITE(75581)); }))) {
break;
}
if (truthy(({ const Value t111669 = ({ const Value t111664 = ({ const Value t111659 = ({ const Value t111652 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t111653[] = {Value(function(w7850, "", 1, {w_49908, Value(s2_49914)}, 2))}; invoke(t111652, NM(268), SITE(75582), t111653, uint32_t(1)); }); }); !truthy(t111659) ? t111659 : Value(!truthy(({ Value t111655; t111655 = ({ const Value t111656 = self; const Value t111657 = get(t111656, NM(310), SITE(75583)); if (t111657.none()) goto L111654; ({ const Value t111658[] = {Value((s2_49914 - 45.0)), Value((s2_49914 + 45.0))}; call(t111657, t111656, t111658, uint32_t(2)); }); }); L111654: t111655; }))); }); !truthy(t111664) ? t111664 : Value(!truthy(({ const Value t111662 = ({ const Value t111660 = w_49908; ({ const Value t111661[] = {Value((s2_49914 - 420.0)), Value((s2_49914 + 420.0))}; invoke(t111660, NM(83), SITE(75584), t111661, uint32_t(2)); }); }); ({ const Value t111663[] = {Value(function(w7851, "", 1, {Value(s2_49914)}, 2))}; invoke(t111662, NM(8), SITE(75585), t111663, uint32_t(1)); }); }))); }); !truthy(t111669) ? t111669 : Value(!truthy(({ const Value t111667 = ({ const Value t111665 = w_49908; ({ const Value t111666[] = {Value((s2_49914 - 9000.0)), Value((s2_49914 + 60.0))}; invoke(t111665, NM(83), SITE(75586), t111666, uint32_t(2)); }); }); ({ const Value t111668[] = {Value(function(w7852, "", 1, {Value(s2_49914)}, 2))}; invoke(t111667, NM(8), SITE(75587), t111668, uint32_t(1)); }); }))); }))) {
(void)(q2_49907 = made(SHAPE(1349), {Value(s2_49914), n3_49906, get(c2_49915, NM(67), SITE(75588))}));
}
}
} }
}
if (less(get(get(self, NM(768), SITE(75589)), NM(148), SITE(75590)), Value(400.0), 1)) {
(void)({ const Value t111670 = get(self, NM(768), SITE(75591)); invoke(t111670, NM(149), SITE(75592), nullptr, uint32_t(0)); });
}
(void)({ const Value t111671 = get(self, NM(768), SITE(75593)); ({ const Value t111672[] = {n3_49906, q2_49907}; invoke(t111671, NM(150), SITE(75594), t111672, uint32_t(2)); }); });
return q2_49907;
}
// herdsman 36487
Value w7873(const Call& c) { (void)c;     Value m3_50040 = c[0]; Value K_50041 = c[1]; 
return ({ Obj* t111932 = object(6); copyInto(t111932, ({ const Value t111933 = K_50041; ({ const Value t111934[] = {get(m3_50040, NM(351), SITE(75891))}; invoke(t111933, NM(323), SITE(75892), t111934, uint32_t(1)); }); })); t111932->put(NM(10), TX(915)); t111932->put(NM(115), Value(2.0)); t111932->put(NM(116), TX(1834)); t111932->put(NM(85), Value(1.0)); t111932->put(NM(79), (truthy(get(m3_50040, NM(171), SITE(75894))) ? Value(((num(get(m3_50040, NM(191), SITE(75893))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t111932}; });
}
// worn 38038
Value w7921(const Call& c) { Globals& G = *now_; (void)c;     Value i_50270 = c[0]; 
return ({ const Value t112333[] = {i_50270, ({ const Value t112335 = element(G.mine_1076, i_50270); !t112335.none() ? t112335 : ({ const Value t112334[] = {i_50270}; call(G.first_1075, undefined, t112334, uint32_t(1)); }); })}; call(G.paintOf2_1073, undefined, t112333, uint32_t(2)); });
}
// function 41224
Value w7957(const Call& c) { Globals& G = *now_; (void)c;     Value d_50410 = c[0]; Value i_50411 = c[1]; 
return made(SHAPE(1361), {i_50411, Value((num(get(d_50410, NM(11), SITE(76208))) / 100.0)), Value((num(get(d_50410, NM(401), SITE(76209))) / 100.0)), Value((num(get(d_50410, NM(1087), SITE(76210))) / 100.0)), Value((num(element(get(d_50410, NM(478), SITE(76211)), 0.0)) / 100.0)), Value((num(element(get(d_50410, NM(478), SITE(76212)), 1.0)) / 100.0)), ({ const Value t112617 = get(d_50410, NM(552), SITE(76213)); ({ const Value t112618[] = {Value(function(w7958, "", 1, {}, 2))}; invoke(t112617, NM(41), SITE(76214), t112618, uint32_t(1)); }); }), ({ const Value t112619 = get(d_50410, NM(1018), SITE(76215)); ({ const Value t112620[] = {Value(function(w7959, "", 1, {}, 2))}; invoke(t112619, NM(41), SITE(76216), t112620, uint32_t(1)); }); }), made(SHAPE(70), {Value((num(element(get(d_50410, NM(217), SITE(76217)), 0.0)) / 100.0)), Value((num(element(get(d_50410, NM(217), SITE(76218)), 1.0)) / 100.0))}), made(SHAPE(70), {Value((num(element(get(d_50410, NM(525), SITE(76219)), 0.0)) / 100.0)), Value((num(element(get(d_50410, NM(525), SITE(76220)), 1.0)) / 100.0))}), made(SHAPE(70), {Value((num(element(get(d_50410, NM(1689), SITE(76221)), 0.0)) / 100.0)), Value((num(element(get(d_50410, NM(1689), SITE(76222)), 1.0)) / 100.0))}), (truthy(get(d_50410, NM(895), SITE(76227))) ? made(SHAPE(1362), {Value((num(element(get(d_50410, NM(895), SITE(76223)), 0.0)) / 100.0)), Value((num(element(get(d_50410, NM(895), SITE(76224)), 1.0)) / 100.0)), Value((num(element(get(d_50410, NM(895), SITE(76225)), 2.0)) / 100.0)), element(get(d_50410, NM(895), SITE(76226)), 3.0)}) : null), ({ const Value t112621 = get(d_50410, NM(735), SITE(76228)); truthy(t112621) ? t112621 : Value(0.0); }), Value((truthy(get(d_50410, NM(735), SITE(76235))) ? (({ double t112625 = ({ Value t112622 = element(get(d_50410, NM(478), SITE(76229)), 1.0); (num(t112622) * std::cos(num(get(d_50410, NM(735), SITE(76230))))); }); (t112625 - ({ double t112624 = ({ Value t112623 = element(get(d_50410, NM(895), SITE(76231)), 1.0); (num(t112623) - num(element(element(get(d_50410, NM(552), SITE(76232)), 0.0), 1.0))); }); (t112624 * std::sin(num(get(d_50410, NM(735), SITE(76233))))); })); }) / 100.0) : (num(element(get(d_50410, NM(478), SITE(76234)), 1.0)) / 100.0))), Value((num(({ const Value t112626 = global(NM(39), SITE(76236)); ({ Arr* t112627 = array(2); t112627->push(element(get(d_50410, NM(478), SITE(76237)), 0.0)); spread(t112627, (truthy(get(d_50410, NM(735), SITE(76241))) ? ({ const Value t112631 = ({ Arr* t112628 = array(1); spread(t112628, ({ const Value t112629 = get(d_50410, NM(892), SITE(76238)); ({ const Value t112630[] = {regex(TX(4270), "g")}; invoke(t112629, NM(2138), SITE(76239), t112630, uint32_t(1)); }); })); Value{t112628}; }); ({ const Value t112632[] = {Value(function(w7960, "", 1, {d_50410}, 2))}; invoke(t112631, NM(41), SITE(76240), t112632, uint32_t(1)); }); }) : Value(array()))); const Value t112627r = invoke(t112626, NM(251), SITE(76242), t112627->a, uint32_t(t112627->n)); keep(t112627); t112627r; }); })) / 100.0)), Value(!!truthy(get(d_50410, NM(1015), SITE(76243)))), Value(!!truthy(get(d_50410, NM(2187), SITE(76244)))), Value((({ Value t112633 = get(d_50410, NM(401), SITE(76245)); Jmax(num(t112633), num((truthy(get(d_50410, NM(1015), SITE(76247))) ? add(element(get(d_50410, NM(1015), SITE(76246)), 1.0), Value(15.0)) : Value(0.0)))); }) / 100.0)), get(d_50410, NM(228), SITE(76248)), made(SHAPE(70), {Value((num(element(element(G.SEAT2_1099, i_50411), 0.0)) / 100.0)), Value((num(element(element(G.SEAT2_1099, i_50411), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT2_1099, i_50411), 2.0), null) ? null : made(SHAPE(1363), {Value((num(element(element(G.SEAT2_1099, i_50411), 2.0)) / 100.0)), Value((num(element(element(G.SEAT2_1099, i_50411), 3.0)) / 100.0))}))});
}
// put5 43002
Value w7992(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value rnd5_50485 = c.fn->held_()[0]; const Value ds_50481 = c.fn->held_()[1]; const Value kind3_50477 = c.fn->held_()[2]; const double a2_50487 = num(c.fn->held_()[3]); const Value H5_50486 = c.fn->held_()[4]; const Value X_50478 = c.fn->held_()[5]; const Value dir_50484 = c.fn->held_()[6]; const Value z_50479 = c.fn->held_()[7]; const Value v_50480 = c.fn->held_()[8]; const Value col_50483 = c.fn->held_()[9];  Value hard_50491 = c[0]; Value n3_50492 = c[1]; 
{ for (; (less(n3_50492, Value(0.0), 1) && ({ Value t112823 = lengthOf(get(self, NM(156), SITE(76352)), SITE(76353)); less(t112823, Value(G.MOST4_1142), 0); })); (n3_50492 = Value((num(n3_50492) - 1.0)))) {
{
double lag_50493 = (num(call(rnd5_50485, undefined, nullptr, uint32_t(0))) * num(ds_50481)); bool moon3_50494 = equal(kind3_50477, TX(1553)); Value u_50495 = call(rnd5_50485, undefined, nullptr, uint32_t(0)); double f3_50496 = (truthy(hard_50491) ? (0.12 + ((0.55 * num(u_50495)) * num(u_50495))) : (0.1 + (0.3 * num(u_50495)))); double up6_50497 = (truthy(hard_50491) ? ({ double t112826 = (0.8 + ({ double t112825 = (4.2 * Jpow(num(call(rnd5_50485, undefined, nullptr, uint32_t(0))), 1.6)); (t112825 * num(({ const Value t112824[] = {Value((a2_50487 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp7_1139, undefined, t112824, uint32_t(3)); }))); })); (t112826 * num(get(H5_50486, NM(603), SITE(76354)))); }) : ({ double t112829 = ({ double t112827 = (0.25 + (0.9 * num(call(rnd5_50485, undefined, nullptr, uint32_t(0))))); (t112827 * num(get(H5_50486, NM(603), SITE(76355)))); }); (t112829 * num(({ const Value t112828[] = {Value((a2_50487 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp7_1139, undefined, t112828, uint32_t(3)); }))); }));
(void)({ const Value t112830 = get(self, NM(156), SITE(76356)); ({ const Value t112831[] = {made(SHAPE(1367), {Value((num(X_50478) - (num(dir_50484) * lag_50493))), add(z_50479, Value(((num(call(rnd5_50485, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_50485, undefined, nullptr, uint32_t(0)))))), Value((num(v_50480) * f3_50496)), Value((moon3_50494 ? (up6_50497 * 0.8) : up6_50497)), Value(0.0), Value((truthy(hard_50491) ? (moon3_50494 ? 9.0 : 2.2) : ({ double t112832 = (equal(kind3_50477, TX(744)) ? 0.5 : 0.7); (t112832 + (0.8 * num(call(rnd5_50485, undefined, nullptr, uint32_t(0))))); }))), hard_50491, kind3_50477, col_50483, Value((truthy(hard_50491) ? (0.02 + (0.06 * Jpow(num(call(rnd5_50485, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_50485, undefined, nullptr, uint32_t(0))))))), call(rnd5_50485, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t112833 = self; const double t112835 = num(get(t112833, NM(86), SITE(76357))); const double t112836 = (t112835 + 1.0); set(t112833, NM(86), Value(t112836), SITE(76358)); t112835; }), 3.0)), Value((less(call(rnd5_50485, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t112837 = get(H5_50486, NM(107), SITE(76359)); (num(t112837) * (0.6 + (0.7 * num(call(rnd5_50485, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t112830, NM(5), SITE(76360), t112831, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 43559
Value w8092(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_51022 = c.fn->held_()[0]; const Value k_51023 = c.fn->held_()[1];   
Value out7_51024 = Value(array()); double S03_51025 = (num(j_51022) * G.CELL7_1145);
Value from3_51026 = null;
{ double s2_51027 = S03_51025;
for (; ({ double t113846 = s2_51027; (t113846 <= ((S03_51025 + G.CELL7_1145) + 0.01)); }); (void)(s2_51027 = (s2_51027 + 0.5))) {
{
bool gone2_51028 = (({ double t113847 = s2_51027; (t113847 < (S03_51025 + G.CELL7_1145)); }) && ({ Value t113852 = ({ const Value t113848[] = {Value(s2_51027), k_51023}; call(G.worn2_1163, undefined, t113848, uint32_t(2)); }); less(t113852, Value((1.0 - num(({ const Value t113849[] = {get(({ const Value t113850 = self; ({ const Value t113851[] = {Value(s2_51027)}; invoke(t113850, NM(351), SITE(76899), t113851, uint32_t(1)); }); }), NM(229), SITE(76900))}; call(G.lost_1164, undefined, t113849, uint32_t(1)); })))), 1); }));
if ((gone2_51028 && equal(from3_51026, null))) {
(void)(from3_51026 = Value(s2_51027));
}
if ((!gone2_51028 && !equal(from3_51026, null))) {
{
(void)({ const Value t113853 = out7_51024; ({ const Value t113854[] = {listed({from3_51026, Value(s2_51027)})}; invoke(t113853, NM(5), SITE(76901), t113854, uint32_t(1)); }); });
(void)(from3_51026 = null);
}
}
}
} }
return out7_51024;
}
// con 44676
Value w8147(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51497 = c[0]; Value seed2_51498 = c[1]; Value ph_51499 = c[2]; 
Value r_51500 = ({ const Value t114475[] = {seed2_51498, Value(22.0)}; call(G.dice4_1202, undefined, t114475, uint32_t(2)); }); Value a2_51501 = ({ const Value t114476[] = {Value((-0.13)), Value(0.13)}; call(r_51500, undefined, t114476, uint32_t(2)); }); Value w_51502 = ({ const Value t114477[] = {Value(0.05), Value(0.13)}; call(r_51500, undefined, t114477, uint32_t(2)); }); Value s2_51503 = ({ const Value t114478[] = {Value(0.0), Value(9.0)}; call(r_51500, undefined, t114478, uint32_t(2)); }); Value old2_51504 = ({ const Value t114479[] = {Value(0.3), Value(1.0)}; call(r_51500, undefined, t114479, uint32_t(2)); });
return Value(function(w8148, "", 2, {W6_51497, a2_51501, s2_51503, w_51502, ph_51499, old2_51504}, 2));
}
// from3 48173
double f8381(Value z_53088, Value K_53067, Value box10_53068, Value c0_53077, Value dz_53070, Value f3_53069) { 
return (num(({ Value t118541 = get(K_53067, NM(81), SITE(80424)); add(t118541, Value((({ double t118540 = (num(get(box10_53068, NM(0), SITE(80425))) - num(c0_53077)); (t118540 * num(add(z_53088, dz_53070))); }) / num(f3_53069)))); })) - 3.0);
}
// curve 48464
Value w8401(const Call& c) { Globals& G = *now_; (void)c;     Value X_53437 = c[0]; Value Y_53438 = c[1]; Value x_53439 = c[2]; 
Value i_53440 = ({ const Value t119046[] = {X_53437, x_53439, G.W4_1327}; call(G.near4_1326, undefined, t119046, uint32_t(3)); }); Value n3_53441 = lengthOf(element(Y_53438, 0.0), SITE(80735)); Value out7_53442 = ({ const Value t119048 = ({ const Value t119047[] = {n3_53441}; construct(global(NM(126), SITE(80736)), t119047, uint32_t(1)); }); ({ const Value t119049[] = {Value(0.0)}; invoke(t119048, NM(134), SITE(80737), t119049, uint32_t(1)); }); });
{ double k_53443 = 0.0;
for (; (k_53443 < 4.0); (k_53443 = (k_53443 + 1.0))) {
{
Value w_53444 = ({ Value t119051 = G.W4_1327; element(t119051, k_53443); }); double j_53445 = ({ double t119052 = (num(i_53440) - 1.0); (t119052 + k_53443); });
if (truthy(w_53444)) {
{ double e_53446 = 0.0;
for (; less(Value(e_53446), n3_53441, 0); (e_53446 = (e_53446 + 1.0))) {
(void)({ const Value t119054 = out7_53442; const Value t119055 = Value(e_53446); const Value t119056 = element(t119054, t119055); const Value t119057 = add(t119056, Value((num(w_53444) * num(({ Value t119058 = element(Y_53438, j_53445); element(t119058, e_53446); }))))); put(t119054, t119055, t119057); t119057; });
} }
}
}
} }
return out7_53442;
}
// stage 49465
Value w8456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_53679 = c[0]; Value eye3_53680 = c[1]; 
if (truthy(({ Value t119622; t119622 = ({ const Value t119623 = get(get(get(self, NM(32), SITE(81128)), NM(62), SITE(81129)), NM(330), SITE(81130)); if (t119623.none()) goto L119621; ({ const Value t119624[] = {get(i_53679, NM(140), SITE(81131))}; invoke(t119623, NM(241), SITE(81132), t119624, uint32_t(1)); }); }); L119621: t119622; }))) {
{
Value m4_53683 = ({ const Value t119626 = self; Value t119625 = get(t119626, NM(2749), SITE(81133)); if (!truthy(t119625)) { t119625 = construct(global(NM(369), SITE(81135)), nullptr, uint32_t(0)); set(t119626, NM(2749), t119625, SITE(81134)); } t119625; });
Value g2_53684 = ({ const Value t119627 = m4_53683; ({ const Value t119628[] = {get(i_53679, NM(81), SITE(81136))}; invoke(t119627, NM(147), SITE(81137), t119628, uint32_t(1)); }); });
if (!truthy(g2_53684)) {
{
Value H5_53685 = add(({ const Value t119629 = get(self, NM(32), SITE(81138)); ({ const Value t119630[] = {get(i_53679, NM(81), SITE(81139))}; invoke(t119629, NM(338), SITE(81140), t119630, uint32_t(1)); }); }), eye3_53680); Value tan_53686 = Value(function(w8457, "tan", 1, {i_53679, H5_53685, self}, 2));
Value z_53687 = Value((less(get(i_53679, NM(74), SITE(81141)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_53689 = get(i_53679, NM(74), SITE(81142));
for (; ({ Value t119632 = q2_53689; less(t119632, z_53687, 1); }); (void)(q2_53689 = Value((num(q2_53689) * 0.94)))) {
{
bool ok2_53690 = true;
{ double p_53691 = 53.0;
for (; (({ double t119634 = p_53691; (t119634 < (num(q2_53689) - 1.0)); }) && ok2_53690); (void)(p_53691 = (p_53691 * 1.06))) {
if (({ Value t119637 = ({ const Value t119635[] = {Value(p_53691)}; call(tan_53686, undefined, t119635, uint32_t(1)); }); less(t119637, add(({ const Value t119636[] = {q2_53689}; call(tan_53686, undefined, t119636, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_53690 = false);
}
} }
if (ok2_53690) {
{
(void)(z_53687 = q2_53689);
break;
}
}
}
} }
if (less(get(m4_53683, NM(148), SITE(81143)), Value(300.0), 1)) {
(void)({ const Value t119638 = m4_53683; invoke(t119638, NM(149), SITE(81144), nullptr, uint32_t(0)); });
}
(void)({ const Value t119639 = m4_53683; ({ const Value t119640[] = {get(i_53679, NM(81), SITE(81145)), (g2_53684 = ({ Obj* t119641 = object(2); copyInto(t119641, i_53679); t119641->put(NM(74), z_53687); Value{t119641}; }))}; invoke(t119639, NM(150), SITE(81146), t119640, uint32_t(2)); }); });
}
}
return g2_53684;
}
}
if (((!truthy(get(get(get(self, NM(32), SITE(81147)), NM(62), SITE(81148)), NM(572), SITE(81149))) || equal(get(i_53679, NM(140), SITE(81150)), TX(167))) || less(get(i_53679, NM(74), SITE(81151)), Value(130.0), 0))) {
return i_53679;
}
Value m3_53681 = ({ const Value t119643 = self; Value t119642 = get(t119643, NM(2749), SITE(81152)); if (!truthy(t119642)) { t119642 = construct(global(NM(369), SITE(81154)), nullptr, uint32_t(0)); set(t119643, NM(2749), t119642, SITE(81153)); } t119642; });
Value g_53682 = ({ const Value t119644 = m3_53681; ({ const Value t119645[] = {get(i_53679, NM(81), SITE(81155))}; invoke(t119644, NM(147), SITE(81156), t119645, uint32_t(1)); }); });
if (!truthy(g_53682)) {
{
Value z_53692 = undefined; Value what_53693 = get(i_53679, NM(140), SITE(81157));
Value H5_53694 = add(({ const Value t119646 = get(self, NM(32), SITE(81158)); ({ const Value t119647[] = {get(i_53679, NM(81), SITE(81159))}; invoke(t119646, NM(338), SITE(81160), t119647, uint32_t(1)); }); }), eye3_53680); Value tan_53695 = Value(function(w8458, "tan", 1, {i_53679, H5_53694, self}, 2)); Value tall_53696 = ({ const Value t119653 = ({ const Value t119652 = ({ Value t119649; t119649 = ({ const Value t119650 = get(get(get(self, NM(32), SITE(81161)), NM(62), SITE(81162)), NM(969), SITE(81163)); if (t119650.none()) goto L119648; element(t119650, get(i_53679, NM(140), SITE(81164))); }); L119648: t119649; }); truthy(t119652) ? t119652 : ({ Value t119651 = made(SHAPE(1431), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t119651, get(i_53679, NM(140), SITE(81165))); }); }); truthy(t119653) ? t119653 : Value(60.0); });
{ Value q2_53703 = get(i_53679, NM(74), SITE(81166));
for (; ({ Value t119655 = q2_53703; less(t119655, Value(Jmax(120.0, (num(get(i_53679, NM(74), SITE(81167))) * 0.36))), 3); }); (void)(q2_53703 = Value((num(q2_53703) * 0.93)))) {
if (f8459(q2_53703, tall_53696, tan_53695)) {
{
(void)(z_53692 = q2_53703);
break;
}
}
} }
if (!truthy(z_53692)) {
{
{ double q2_53704 = 140.0;
for (; (q2_53704 >= 60.0); (void)(q2_53704 = (q2_53704 * 0.95))) {
if (f8459(Value(q2_53704), Value(2.0), tan_53695)) {
{
(void)(z_53692 = Value(q2_53704));
(void)(what_53693 = (less(({ const Value t119657[] = {get(get(self, NM(32), SITE(81168)), NM(72), SITE(81169)), Value(990.0), get(i_53679, NM(72), SITE(81170))}; call(G.hash_29, undefined, t119657, uint32_t(3)); }), Value(0.75), 0) ? TX(6454) : TX(1654)));
break;
}
}
} }
}
}
if (less(get(m3_53681, NM(148), SITE(81171)), Value(300.0), 1)) {
(void)({ const Value t119658 = m3_53681; invoke(t119658, NM(149), SITE(81172), nullptr, uint32_t(0)); });
}
(void)({ const Value t119659 = m3_53681; ({ const Value t119660[] = {get(i_53679, NM(81), SITE(81173)), (g_53682 = ({ Obj* t119661 = object(3); copyInto(t119661, i_53679); t119661->put(NM(74), ({ const Value t119662 = z_53692; truthy(t119662) ? t119662 : get(i_53679, NM(74), SITE(81174)); })); t119661->put(NM(140), (truthy(z_53692) ? what_53693 : get(i_53679, NM(140), SITE(81175)))); Value{t119661}; }))}; invoke(t119659, NM(150), SITE(81176), t119660, uint32_t(2)); }); });
}
}
return g_53682;
}
// function 49759
Value w8497(const Call& c) { (void)c;   const Value w_53902 = c.fn->held_()[0];  Value a3_53909 = c[0]; Value b_53910 = c[1]; 
return ({ const Value t120032 = get(w_53902, NM(1362), SITE(81362)); ({ const Value t120033[] = {a3_53909, b_53910}; invoke(t120032, NM(2545), SITE(81363), t120033, uint32_t(2)); }); });
}
// at11 53819
double f8510(double u_53975, double w_53970, Value n3_53969) { Globals& G = *now_; 
return (((w_53970 * Jmin(1.0, (0.5 + (u_53975 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_53975 - 0.22) / 0.78), 2.0) * double((u_53975 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t120188[] = {n3_53969, Value(double(i32((u_53975 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t120188, uint32_t(3)); })) - 0.5))));
}
// summer 55388
Value w8675(const Call& c) { Globals& G = *now_; (void)c;     Value e_54963 = c[0]; 
return ({ const bool t122699 = (less(get(e_54963, NM(301), SITE(82988)), Value(135.0), 1) && less(get(e_54963, NM(301), SITE(82989)), Value(265.0), 0)); !t122699 ? Value(t122699) : ({ const Value t122698[] = {e_54963}; call(G.day2_1518, undefined, t122698, uint32_t(1)); }); });
}
// board3 55677
Value w8708(const Call& c) { (void)c;     Value P14_55035 = c[0]; Value t_55036 = c[1]; Value a2_55037 = c[2]; Value b_55038 = c[3]; Value size2_55039 = c[4]; Value q2_55040 = c[5]; Value post2_55041 = c[6]; 
double w_55042 = (((num(lengthOf(t_55036, SITE(83065))) * num(size2_55039)) * 0.62) + 0.5);
if (!equal(post2_55041, ({ 0.0; undefined; }))) {
(void)({ const Value t122769 = P14_55035; ({ const Value t122770[] = {listed({listed({listed({Value((num(a2_55037) - (w_55042 * 0.4))), post2_55041}), listed({Value((num(a2_55037) - (w_55042 * 0.4))), b_55038})}), listed({listed({add(a2_55037, Value((w_55042 * 0.4))), post2_55041}), listed({add(a2_55037, Value((w_55042 * 0.4))), b_55038})})}), get(P14_55035, NM(196), SITE(83066)), Value(Jmax(1.0, (0.07 * num(get(P14_55035, NM(191), SITE(83067))))))}; invoke(t122769, NM(205), SITE(83068), t122770, uint32_t(3)); }); });
}
(void)({ const Value t122771 = P14_55035; ({ const Value t122772[] = {Value((num(a2_55037) - (w_55042 / 2.0))), b_55038, Value(w_55042), Value((num(size2_55039) * 1.3)), q2_55040}; invoke(t122771, NM(204), SITE(83069), t122772, uint32_t(5)); }); });
(void)({ const Value t122773 = P14_55035; ({ const Value t122774[] = {t_55036, a2_55037, add(b_55038, Value((num(size2_55039) * 0.32))), size2_55039, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t122773, NM(60), SITE(83070), t122774, uint32_t(5)); }); });
return undefined;
}
// function 57592
Value w8861(const Call& c) { (void)c;   const Value K_55820 = c.fn->held_()[0]; const Value i_55821 = c.fn->held_()[1];  Value X_55842 = c[0]; 
return ({ const Value t124857 = get(K_55820, NM(62), SITE(84264)); ({ const Value t124858[] = {X_55842, Value((num(get(i_55821, NM(74), SITE(84265))) - 9.0))}; invoke(t124857, NM(6), SITE(84266), t124858, uint32_t(2)); }); });
}
// straight 57760
Value w8879(const Call& c) { Globals& G = *now_; (void)c;     Value K_55945 = c[0]; Value q2_55946 = c[1]; Value T4_55947 = c[2]; 
return ({ const Value t125267[] = {K_55945, get(T4_55947, NM(0), SITE(84555)), get(T4_55947, NM(33), SITE(84556)), get(T4_55947, NM(191), SITE(84557)), get(T4_55947, NM(196), SITE(84558))}; call(G.pen3_1569, undefined, t125267, uint32_t(5)); });
}
// Y 58306
Value w8942(const Call& c) { (void)c;   const Value P14_56264 = c.fn->held_()[0];  Value b_56274 = c[0]; 
return ({ const Value t126155 = P14_56264; ({ const Value t126156[] = {add(b_56274, Value(0.2))}; invoke(t126155, NM(198), SITE(85183), t126156, uint32_t(1)); }); });
}
// speedboats 60902
Value w9148(const Call& c) { Globals& G = *now_; (void)c;     Value K_57209 = c[0]; Value i_57210 = c[1]; Value T4_57211 = c[2]; 
Value o_57212 = ({ const Value t128101[] = {K_57209, i_57210, T4_57211, Value(11.0), Value(760.0)}; call(G.afloat2_1449, undefined, t128101, uint32_t(5)); });
if (!truthy(o_57212)) {
return undefined;
}
Value P14_57213 = ({ const Value t128102[] = {K_57209, get(o_57212, NM(798), SITE(86301)), made(SHAPE(1437), {get(o_57212, NM(85), SITE(86302)), Value(Jmax(1.0, (2.0 / num(get(o_57212, NM(191), SITE(86303))))))})}; call(G.kit3_1717, undefined, t128102, uint32_t(3)); });
(void)({ const Value t128103 = P14_57213; ({ const Value t128104[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t128105 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t128105, Jmod(num(get(i_57210, NM(72), SITE(86304))), 3.0)); })}; invoke(t128103, NM(203), SITE(86305), t128104, uint32_t(2)); }); });
(void)({ const Value t128106 = P14_57213; ({ const Value t128107[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t128106, NM(203), SITE(86306), t128107, uint32_t(2)); }); });
if (truthy(({ const Value t128108[] = {K_57209}; call(G.day6_1718, undefined, t128108, uint32_t(1)); }))) {
{
(void)({ const Value t128109 = P14_57213; ({ const Value t128110[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t128109, NM(203), SITE(86307), t128110, uint32_t(2)); }); });
(void)({ const Value t128111 = P14_57213; ({ const Value t128112[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P14_57213, NM(191), SITE(86308))))))}; invoke(t128111, NM(205), SITE(86309), t128112, uint32_t(3)); }); });
(void)({ const Value t128113 = P14_57213; ({ const Value t128114[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t128113, NM(207), SITE(86310), t128114, uint32_t(4)); }); });
(void)({ const Value t128115 = P14_57213; ({ const Value t128116[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t128115, NM(203), SITE(86311), t128116, uint32_t(3)); }); });
(void)({ const Value t128117 = P14_57213; ({ const Value t128118[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t128117, NM(205), SITE(86312), t128118, uint32_t(3)); }); });
(void)({ const Value t128119 = P14_57213; ({ const Value t128120[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P14_57213, NM(191), SITE(86313))))))}; invoke(t128119, NM(205), SITE(86314), t128120, uint32_t(3)); }); });
(void)({ const Value t128121 = P14_57213; ({ const Value t128122[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t128121, NM(207), SITE(86315), t128122, uint32_t(5)); }); });
}
}
(void)({ const Value t128123 = P14_57213; ({ const Value t128124[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t128125 = K_57209; ({ const Value t128126[] = {({ const Value t128127 = K_57209; ({ const Value t128128[] = {get(get(K_57209, NM(190), SITE(86316)), NM(62), SITE(86317)), G.WHITE2_261, Value((0.3 + (0.5 * num(get(get(K_57209, NM(190), SITE(86318)), NM(223), SITE(86319))))))}; invoke(t128127, NM(189), SITE(86320), t128128, uint32_t(3)); }); }), Value(0.6)}; invoke(t128125, NM(188), SITE(86321), t128126, uint32_t(2)); }); }), Value(1.6)}; invoke(t128123, NM(205), SITE(86322), t128124, uint32_t(3)); }); });
(void)({ const double t128129 = 1.0; set(get(K_57209, NM(99), SITE(86323)), NM(151), Value(t128129), SITE(86324)); t128129; });
return undefined;
}
// radarhill 61228
Value w9175(const Call& c) { Globals& G = *now_; (void)c;     Value K_57399 = c[0]; Value i_57400 = c[1]; Value T4_57401 = c[2]; 
Value P14_57402 = ({ const Value t128669[] = {K_57399, T4_57401, made(SHAPE(1148), {({ const Value t128670 = K_57399; ({ const Value t128671[] = {Value(0.7), get(T4_57401, NM(191), SITE(86656))}; invoke(t128670, NM(349), SITE(86657), t128671, uint32_t(2)); }); }), Value((less(({ const Value t128672 = T4_57401; ({ const Value t128673[] = {Value(1.0)}; invoke(t128672, NM(97), SITE(86658), t128673, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128669, uint32_t(3)); });
(void)({ const Value t128674 = P14_57402; ({ const Value t128675[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t128676 = K_57399; ({ const Value t128677[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t128676, NM(245), SITE(86659), t128677, uint32_t(2)); }); })}; invoke(t128674, NM(203), SITE(86660), t128675, uint32_t(2)); }); });
(void)({ const Value t128678 = P14_57402; ({ const Value t128679[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t128678, NM(210), SITE(86661), t128679, uint32_t(2)); }); });
for (Walk t128680(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t128680.next();) { const Value t128681 = listOf(t128680.now()); Value a2_57404 = element(t128681, 0.0); Value b_57405 = element(t128681, 1.0); Value r_57406 = element(t128681, 2.0);
{
(void)({ const Value t128682 = P14_57402; ({ const Value t128683[] = {Value((num(a2_57404) - (num(r_57406) * 0.7))), Value((num(b_57405) - 3.0)), Value((num(r_57406) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t128682, NM(204), SITE(86662), t128683, uint32_t(5)); }); });
(void)({ const Value t128684 = P14_57402; ({ const Value t128685[] = {a2_57404, add(add(b_57405, Value((num(r_57406) * 0.7))), Value(2.0)), r_57406, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t128684, NM(207), SITE(86663), t128685, uint32_t(4)); }); });
Value l_57407 = Value(array());
{ double e_57408 = 1.0;
for (; (e_57408 < 4.0); (e_57408 = (e_57408 + 1.0))) {
(void)({ const Value t128687 = l_57407; ({ const Value t128688[] = {listed({listed({Value((num(a2_57404) - (num(r_57406) * std::sin((e_57408 * 0.785))))), ({ Value t128689 = add(add(b_57405, Value((num(r_57406) * 0.7))), Value(2.0)); add(t128689, Value((num(r_57406) * std::cos((e_57408 * 0.785))))); })}), listed({add(a2_57404, Value((num(r_57406) * std::sin((e_57408 * 0.785))))), ({ Value t128690 = add(add(b_57405, Value((num(r_57406) * 0.7))), Value(2.0)); add(t128690, Value((num(r_57406) * std::cos((e_57408 * 0.785))))); })})})}; invoke(t128687, NM(5), SITE(86664), t128688, uint32_t(1)); }); });
} }
(void)({ const Value t128691 = P14_57402; ({ const Value t128692[] = {l_57407, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t128691, NM(205), SITE(86665), t128692, uint32_t(3)); }); });
(void)({ const Value t128693 = P14_57402; ({ const Value t128694[] = {a2_57404, add(add(b_57405, Value((num(r_57406) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t128693, NM(217), SITE(86666), t128694, uint32_t(4)); }); });
}
}
double w_57403 = std::cos((num(get(K_57399, NM(94), SITE(86667))) * 0.5));
(void)({ const Value t128695 = P14_57402; ({ const Value t128696[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P14_57402, NM(196), SITE(86668)), Value(1.2)}; invoke(t128695, NM(205), SITE(86669), t128696, uint32_t(3)); }); });
(void)({ const Value t128697 = P14_57402; ({ const Value t128698[] = {listed({listed({Value((46.0 - (6.0 * w_57403))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_57403))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_57403))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_57403))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t128697, NM(203), SITE(86670), t128698, uint32_t(2)); }); });
return undefined;
}
// function 61588
Value w9214(const Call& c) { (void)c;   const Value a2_57630 = c.fn->held_()[0];  Value __57631 = c[0]; Value e_57632 = c[1]; 
return listed({Value(({ Value t129353 = add(a2_57630, Value(3.0)); (num(t129353) - (3.05 * std::cos(((M_PI * num(e_57632)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_57632)) / 8.0)))))});
}
// saltphoto 61763
Value w9244(const Call& c) { Globals& G = *now_; (void)c;     Value K_57790 = c[0]; Value q2_57791 = c[1]; Value T4_57792 = c[2]; 
(void)({ const Value t129666[] = {K_57790, q2_57791, Value((-2.6)), made(SHAPE(198), {TX(607), Value(1.0)})}; call(G.one4_1743, undefined, t129666, uint32_t(4)); });
(void)({ const Value t129667[] = {K_57790, q2_57791, Value(1.0), made(SHAPE(1164), {TX(940), Value((-1.0)), Value(2.0), TX(6115)}), Value(1.0)}; call(G.one4_1743, undefined, t129667, uint32_t(5)); });
(void)({ const Value t129668[] = {K_57790, q2_57791, Value(2.6), made(SHAPE(2), {((std::sin(num(({ double t129669 = (num(get(K_57790, NM(94), SITE(87276))) * 0.4); add(Value(t129669), get(q2_57791, NM(78), SITE(87277))); }))) > 0.4) ? TX(940) : TX(48)), Value((-1.0))}), Value(2.0)}; call(G.one4_1743, undefined, t129668, uint32_t(5)); });
(void)({ const Value t129670[] = {K_57790, q2_57791, Value(9.0), TX(1913), Value(4.8), ({ Value t129671 = G.PAINT2_1747; element(t129671, Jmod(std::fabs(num(get(q2_57791, NM(78), SITE(87278)))), 7.0)); }), Value((-1.0))}; call(G.lying_1748, undefined, t129670, uint32_t(7)); });
return undefined;
}
// condor 61974
Value w9268(const Call& c) { Globals& G = *now_; (void)c;     Value K_57913 = c[0]; Value q2_57914 = c[1]; Value T4_57915 = c[2]; 
Value P14_57916 = f89(K_57913, T4_57915, undefined); Value t_57917 = ({ double t129958 = (num(get(K_57913, NM(94), SITE(87470))) * 0.16); add(Value(t129958), get(q2_57914, NM(78), SITE(87471))); }); double x_57918 = (13.0 * std::cos(num(t_57917))); double b_57919 = (15.0 + (2.5 * std::sin((num(t_57917) * 0.7)))); double d_57920 = (((-std::sin(num(t_57917))) > 0.0) ? 1.0 : (-1.0)); double w_57921 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_57917))))));
(void)({ const Value t129959 = P14_57916; ({ const Value t129960[] = {listed({listed({Value((x_57918 - w_57921)), Value((b_57919 + 0.32))}), listed({Value((x_57918 - (w_57921 * 0.5))), Value((b_57919 + 0.4))}), listed({Value(x_57918), Value((b_57919 + 0.1))}), listed({Value((x_57918 + (w_57921 * 0.5))), Value((b_57919 + 0.4))}), listed({Value((x_57918 + w_57921)), Value((b_57919 + 0.32))}), listed({Value((x_57918 + (w_57921 * 0.5))), Value((b_57919 + 0.08))}), listed({Value(x_57918), Value((b_57919 - 0.16))}), listed({Value((x_57918 - (w_57921 * 0.5))), Value((b_57919 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t129959, NM(203), SITE(87472), t129960, uint32_t(2)); }); });
(void)({ const Value t129961 = P14_57916; ({ const Value t129962[] = {listed({listed({listed({Value((x_57918 - (w_57921 * 0.75))), Value((b_57919 + 0.27))}), listed({Value((x_57918 - (w_57921 * 0.2))), Value((b_57919 + 0.16))})}), listed({listed({Value((x_57918 + (w_57921 * 0.2))), Value((b_57919 + 0.16))}), listed({Value((x_57918 + (w_57921 * 0.75))), Value((b_57919 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_57915, NM(191), SITE(87473))))))}; invoke(t129961, NM(205), SITE(87474), t129962, uint32_t(3)); }); });
(void)({ const Value t129963 = P14_57916; ({ const Value t129964[] = {Value((x_57918 + (0.22 * d_57920))), Value((b_57919 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t129963, NM(207), SITE(87475), t129964, uint32_t(5)); }); });
if (truthy(({ const Value t129965[] = {K_57913}; call(G.out4_1740, undefined, t129965, uint32_t(1)); }))) {
{
(void)({ const Value t129966[] = {K_57913, q2_57914, Value((-1.0)), made(SHAPE(198), {TX(607), Value(1.0)})}; call(G.one4_1743, undefined, t129966, uint32_t(4)); });
(void)({ const Value t129967[] = {K_57913, q2_57914, Value(0.6), made(SHAPE(2), {TX(940), Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t129967, uint32_t(5)); });
}
}
return undefined;
}
// parade 62119
Value w9281(const Call& c) { Globals& G = *now_; (void)c;     Value K_57993 = c[0]; Value q2_57994 = c[1]; Value T4_57995 = c[2]; 
if (less(get(get(K_57993, NM(91), SITE(87579)), NM(69), SITE(87580)), Value(0.3), 1)) {
return undefined;
}
Value g_57996 = ({ const Value t130132[] = {K_57993, Value(60.0), Value(0.9), Value((num(({ const Value t130133 = T4_57995; ({ const Value t130134[] = {Value(1.0)}; invoke(t130133, NM(97), SITE(87581), t130134, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t130132, uint32_t(4)); }); Value P14_57997 = f89(K_57993, T4_57995, undefined);
{ double e_57999 = 0.0;
for (; (e_57999 < 8.0); (e_57999 = (e_57999 + 1.0))) {
{
double X2_58000 = ({ Value t130137 = get(g_57996, NM(0), SITE(87582)); (num(t130137) - (({ Value t130136 = get(g_57996, NM(85), SITE(87583)); (num(t130136) * e_57999); }) * 1.7)); });
(void)({ const Value t130138 = K_57993; ({ const Value t130139[] = {add(get(q2_57994, NM(81), SITE(87584)), Value(X2_58000)), get(q2_57994, NM(74), SITE(87585)), ({ Obj* t130140 = object(7); copyInto(t130140, ({ const Value t130141 = K_57993; ({ const Value t130142[] = {({ Value t130143 = get(q2_57994, NM(78), SITE(87586)); add(t130143, Value(e_57999)); })}; invoke(t130141, NM(323), SITE(87587), t130142, uint32_t(1)); }); })); t130140->put(NM(85), get(g_57996, NM(85), SITE(87588))); t130140->put(NM(79), Value(({ double t130144 = (num(get(K_57993, NM(94), SITE(87589))) * 5.0); (t130144 + (double(i32(e_57999) & i32(1.0)) * 0.2)); }))); t130140->put(NM(102), ({ Value t130145 = listed({TX(7040), TX(7041)}); element(t130145, double(i32(e_57999) & i32(1.0))); })); t130140->put(NM(103), TX(1954)); t130140->put(NM(115), Value(1.0)); t130140->put(NM(116), TX(7042)); Value{t130140}; })}; invoke(t130138, NM(96), SITE(87590), t130139, uint32_t(3)); }); });
if ((Jmod(e_57999, 3.0) == 0.0)) {
{
(void)({ const Value t130146 = P14_57997; ({ const Value t130147[] = {listed({listed({listed({Value((X2_58000 + 0.3)), Value(0.9)}), listed({Value((X2_58000 + 0.3)), Value(3.2)})})}), get(P14_57997, NM(196), SITE(87591)), Value(1.0)}; invoke(t130146, NM(205), SITE(87592), t130147, uint32_t(3)); }); });
(void)({ const Value t130148 = P14_57997; ({ const Value t130149[] = {listed({listed({Value((X2_58000 + 0.3)), Value(3.2)}), listed({Value((X2_58000 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t130150 = (num(get(K_57993, NM(94), SITE(87593))) * 4.0); (t130150 + e_57999); })))))}), listed({Value((X2_58000 + 1.5)), Value(2.3)}), listed({Value((X2_58000 + 0.3)), Value(2.4)})}), ({ Value t130151 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t130151, double(i32((e_57999 / 3.0)) | i32(0.0))); })}; invoke(t130148, NM(203), SITE(87594), t130149, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_57999, 3.0) == 1.0)) {
(void)({ const Value t130152 = P14_57997; ({ const Value t130153[] = {Value(({ double t130154 = (X2_58000 + (0.1 * num(get(g_57996, NM(85), SITE(87595))))); (t130154 - (0.3 * double(less(get(g_57996, NM(85), SITE(87596)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t130152, NM(204), SITE(87597), t130153, uint32_t(5)); }); });
}
}
}
} }
Value X_57998 = ({ Value t130155 = get(g_57996, NM(0), SITE(87598)); add(t130155, Value((num(get(g_57996, NM(85), SITE(87599))) * 3.4))); });
{
double w_58001 = std::sin((num(get(K_57993, NM(94), SITE(87600))) * 3.0)); double a2_58002 = (0.3 * w_58001);
(void)({ const Value t130156 = P14_57997; ({ const Value t130157[] = {listed({listed({Value((num(X_57998) - 0.12)), Value(1.75)}), listed({Value(((num(X_57998) - 0.12) - a2_58002)), Value(0.0)}), listed({Value((num(add(X_57998, Value(0.02))) - a2_58002)), Value(0.0)}), listed({add(X_57998, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t130156, NM(203), SITE(87601), t130157, uint32_t(2)); }); });
(void)({ const Value t130158 = P14_57997; ({ const Value t130159[] = {listed({listed({Value((num(X_57998) - 0.1)), Value(1.75)}), listed({Value(((num(X_57998) - 0.02) + a2_58002)), Value(0.0)}), listed({add(add(X_57998, Value(0.12)), Value(a2_58002)), Value(0.0)}), listed({add(X_57998, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t130158, NM(203), SITE(87602), t130159, uint32_t(2)); }); });
(void)({ const Value t130160[] = {K_57993, get(q2_57994, NM(74), SITE(87603)), ({ const Value t130161 = P14_57997; ({ const Value t130162[] = {X_57998}; invoke(t130161, NM(76), SITE(87604), t130162, uint32_t(1)); }); }), ({ const Value t130163 = P14_57997; ({ const Value t130164[] = {Value(1.02)}; invoke(t130163, NM(198), SITE(87605), t130164, uint32_t(1)); }); }), add(get(q2_57994, NM(78), SITE(87606)), Value(21.0)), made(SHAPE(1524), {({ const Value t130165 = get(g_57996, NM(85), SITE(87607)); truthy(t130165) ? t130165 : Value(1.0); }), TX(940), TX(7043), TX(7044), made(SHAPE(1525), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K_57993, NM(94), SITE(87608))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_1744, undefined, t130160, uint32_t(6)); });
(void)({ const Value t130166 = P14_57997; ({ const Value t130167[] = {Value((num(X_57998) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t130166, NM(204), SITE(87609), t130167, uint32_t(5)); }); });
(void)({ const Value t130168 = P14_57997; ({ const Value t130169[] = {Value((num(X_57998) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t130168, NM(204), SITE(87610), t130169, uint32_t(5)); }); });
}
return undefined;
}
// function 62927
Value w9382(const Call& c) { (void)c;   const Value f3_58534 = c.fn->held_()[0]; const Value n3_58533 = c.fn->held_()[1];  Value __58535 = c[0]; Value e_58536 = c[1]; 
return ({ const Value t131445[] = {Value((num(e_58536) / num(n3_58533)))}; call(f3_58534, undefined, t131445, uint32_t(1)); });
}
// function 63155
Value w9390(const Call& c) { (void)c;     Value u_58644 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_58644)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_58644))))))});
}
// buffalos 64774
Value w9554(const Call& c) { Globals& G = *now_; (void)c;     Value K_59381 = c[0]; Value q2_59382 = c[1]; Value T4_59383 = c[2]; 
(void)f2459(K_59381, q2_59382, T4_59383, TX(1087), ({ const Value t133166[] = {T4_59383, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_1837, undefined, t133166, uint32_t(4)); }), 24.0, undefined);
{ double j_59384 = 0.0;
for (; (j_59384 < 2.0); (j_59384 = (j_59384 + 1.0))) {
(void)({ const Value t133168 = K_59381; ({ const Value t133169[] = {TX(7171), Value(({ double t133170 = (num(get(q2_59382, NM(81), SITE(89294))) - 3.0); (t133170 + (j_59384 * 6.0)); })), Value((num(get(q2_59382, NM(74), SITE(89295))) - 1.5)), made(SHAPE(1565), {Value((truthy(j_59384) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t133168, NM(914), SITE(89296), t133169, uint32_t(4)); }); });
} }
return undefined;
}
// cheetah 64850
Value w9573(const Call& c) { Globals& G = *now_; (void)c;     Value K_59456 = c[0]; Value q2_59457 = c[1]; Value T4_59458 = c[2]; 
Value P14_59459 = ({ const Value t133301[] = {K_59456, q2_59457, T4_59458}; call(G.straight2_1836, undefined, t133301, uint32_t(3)); });
(void)({ const Value t133302 = P14_59459; ({ const Value t133303[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t133304 = T4_59458; ({ const Value t133305[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t133304, NM(134), SITE(89377), t133305, uint32_t(1)); }); })}; invoke(t133302, NM(203), SITE(89378), t133303, uint32_t(2)); }); });
(void)({ const Value t133306 = K_59456; ({ const Value t133307[] = {TX(7179), get(q2_59457, NM(81), SITE(89379)), get(q2_59457, NM(74), SITE(89380)), made(SHAPE(1582), {Value((less(({ const Value t133308 = T4_59458; ({ const Value t133309[] = {Value(3.0)}; invoke(t133308, NM(97), SITE(89381), t133309, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t133310 = P14_59459; ({ const Value t133311[] = {Value(0.92)}; invoke(t133310, NM(198), SITE(89382), t133311, uint32_t(1)); }); }), Value((num(get(K_59456, NM(94), SITE(89383))) * 0.7))})}; invoke(t133306, NM(914), SITE(89384), t133307, uint32_t(4)); }); });
return undefined;
}
// sheepflock 64911
Value w9585(const Call& c) { Globals& G = *now_; (void)c;     Value K_59516 = c[0]; Value q2_59517 = c[1]; Value T4_59518 = c[2]; 
(void)({ const Value t133422 = K_59516; ({ const Value t133423[] = {q2_59517, TX(1218), made(SHAPE(1126), {({ const Value t133424[] = {T4_59518, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_1837, undefined, t133424, uint32_t(4)); }), Value(24.0)})}; invoke(t133422, NM(1419), SITE(89465), t133423, uint32_t(3)); }); });
return undefined;
}
// function 65571
Value w9671(const Call& c) { (void)c;   const Value K_59969 = c.fn->held_()[0]; const Value k_59973 = c.fn->held_()[1]; const Value i_59970 = c.fn->held_()[2];   
{ double j_59974 = 0.0;
for (; (j_59974 < 5.0); (j_59974 = (j_59974 + 1.0))) {
(void)({ const Value t134864 = K_59969; ({ const Value t134865[] = {k_59973, Value(({ double t134867 = (num(get(i_59970, NM(81), SITE(90402))) - 9.5); (t134867 + ({ double t134866 = j_59974; (t134866 * (equal(k_59973, TX(1218)) ? 1.5 : 2.6)); })); })), Value((num(get(i_59970, NM(74), SITE(90403))) - 1.0)), made(SHAPE(1601), {Value((truthy(double(i32(j_59974) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t134868 = (num(get(K_59969, NM(94), SITE(90404))) * 0.3); (t134868 + (j_59974 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(7220), TX(7220), ({ Value t134869 = get(K_59969, NM(94), SITE(90405)); add(t134869, Value(j_59974)); }), Value(double(i32(j_59974) & i32(3.0)))})}; invoke(t134864, NM(914), SITE(90406), t134865, uint32_t(4)); }); });
} }
return undefined;
}
// plastic 66799
Value w9778(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60491 = c[0]; 
const Value t136481 = S37_60491; needObject(t136481); Value P14_60492 = get(t136481, NM(601), SITE(91475)); Value mat5_60493 = get(t136481, NM(197), SITE(91476)); Value r_60494 = get(t136481, NM(97), SITE(91477));
(void)({ const Value t136482 = S37_60491; ({ const Value t136483[] = {Value(function(w9779, "", 0, {r_60494, S37_60491, P14_60492, mat5_60493}, 2))}; invoke(t136482, NM(1003), SITE(91478), t136483, uint32_t(1)); }); });
(void)({ const Value t136484 = P14_60492; ({ const Value t136485[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S37_60491, NM(583), SITE(91479)), get(S37_60491, NM(781), SITE(91480))}; invoke(t136484, NM(205), SITE(91481), t136485, uint32_t(3)); }); });
(void)({ const Value t136486[] = {S37_60491, Value(0.2)}; call(G.seller_1893, undefined, t136486, uint32_t(2)); });
(void)({ const Value t136487[] = {S37_60491, listed({Value(1.2)})}; call(G.buyers_1894, undefined, t136487, uint32_t(2)); });
return undefined;
}
// loading 67189
Value w9828(const Call& c) { Globals& G = *now_; (void)c;     Value K_60657 = c[0]; Value i_60658 = c[1]; Value T4_60659 = c[2]; 
Value z_60660 = get(i_60658, NM(74), SITE(91800)); Value mat5_60661 = get(T4_60659, NM(197), SITE(91801)); Value P14_60662 = ({ const Value t137029[] = {K_60657, ({ const Value t137030 = K_60657; ({ const Value t137031[] = {get(i_60658, NM(81), SITE(91802)), z_60660}; invoke(t137030, NM(260), SITE(91803), t137031, uint32_t(2)); }); }), add(({ const Value t137032 = K_60657; ({ const Value t137033[] = {({ const Value t137034 = get(K_60657, NM(62), SITE(91804)); ({ const Value t137035[] = {get(i_60658, NM(81), SITE(91805)), z_60660}; invoke(t137034, NM(6), SITE(91806), t137035, uint32_t(2)); }); }), z_60660}; invoke(t137032, NM(261), SITE(91807), t137033, uint32_t(2)); }); }), Value(1.0)), get(T4_60659, NM(191), SITE(91808)), get(T4_60659, NM(195), SITE(91809))}; call(G.pen3_1569, undefined, t137029, uint32_t(5)); });
if ((({ Value t137038 = ({ const Value t137036 = P14_60662; ({ const Value t137037[] = {Value((-26.0))}; invoke(t137036, NM(76), SITE(91810), t137037, uint32_t(1)); }); }); less(t137038, get(K_60657, NM(264), SITE(91811)), 1); }) || ({ Value t137041 = ({ const Value t137039 = P14_60662; ({ const Value t137040[] = {Value(26.0)}; invoke(t137039, NM(76), SITE(91812), t137040, uint32_t(1)); }); }); less(t137041, get(get(K_60657, NM(204), SITE(91813)), NM(0), SITE(91814)), 0); }))) {
return undefined;
}
(void)({ const Value t137042 = P14_60662; ({ const Value t137043[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t137044[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_60661, undefined, t137044, uint32_t(1)); })}; invoke(t137042, NM(204), SITE(91815), t137043, uint32_t(5)); }); });
(void)({ const Value t137045 = P14_60662; ({ const Value t137046[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t137047[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_60661, undefined, t137047, uint32_t(1)); })}; invoke(t137045, NM(203), SITE(91816), t137046, uint32_t(2)); }); });
{ double e_60663 = 0.0;
for (; (e_60663 < 3.0); (e_60663 = (e_60663 + 1.0))) {
(void)({ const Value t137049 = P14_60662; ({ const Value t137050[] = {Value(((-20.4) + (e_60663 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t137051[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_60661, undefined, t137051, uint32_t(1)); })}; invoke(t137049, NM(204), SITE(91817), t137050, uint32_t(5)); }); });
} }
(void)({ const Value t137052 = P14_60662; ({ const Value t137053[] = {TX(7261), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t137054 = K_60657; ({ const Value t137055[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t137054, NM(188), SITE(91818), t137055, uint32_t(2)); }); })}; invoke(t137052, NM(60), SITE(91819), t137053, uint32_t(5)); }); });
(void)({ Value t137056 = add(get(i_60658, NM(81), SITE(91820)), Value(19.0)); Value t137057 = add(z_60660, Value(2.0)); f2458(K_60657, TX(1836), t137056, t137057, Value(9.0), Value(double(i32(num(get(i_60658, NM(72), SITE(91821)))) & i32(15.0))), mat5_60661, undefined, undefined); });
(void)({ const Value t137058 = K_60657; ({ const Value t137059[] = {made(SHAPE(415), {TX(2359), add(get(i_60658, NM(81), SITE(91822)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(942), Value(0.0), Value(1.0), Value(true)}), Value((num(z_60660) - 0.8)), Value(function(w9829, "", 1, {K_60657, z_60660}, 2))}; invoke(t137058, NM(1442), SITE(91823), t137059, uint32_t(3)); }); });
(void)({ const Value t137060[] = {K_60657, ({ const Value t137061[] = {K_60657, get(i_60658, NM(72), SITE(91824)), Value((-1.0))}; call(G.day10_1819, undefined, t137061, uint32_t(3)); }), Value(function(w9830, "", 0, {P14_60662, mat5_60661, K_60657, i_60658, z_60660}, 2))}; call(G.show_1821, undefined, t137060, uint32_t(3)); });
return undefined;
}
// stick3 67365
Value w9856(const Call& c) { (void)c;     Value x02_60770 = c[0]; Value y02_60771 = c[1]; Value x12_60772 = c[2]; Value y12_60773 = c[3]; Value w0_60774 = c[4]; Value t137271 = c[5]; if (t137271.undef()) t137271 = w0_60774; Value w1_60775 = t137271; 
double d_60776 = ({ const double t137273 = ({ double t137272 = (num(x12_60772) - num(x02_60770)); Jhypot(t137272, (num(y12_60773) - num(y02_60771))); }); truthy(t137273) ? t137273 : 1.0; }); double a2_60777 = ((-(num(y12_60773) - num(y02_60771))) / d_60776); double b_60778 = ((num(x12_60772) - num(x02_60770)) / d_60776);
return listed({listed({add(x02_60770, Value((a2_60777 * num(w0_60774)))), add(y02_60771, Value((b_60778 * num(w0_60774))))}), listed({add(x12_60772, Value((a2_60777 * num(w1_60775)))), add(y12_60773, Value((b_60778 * num(w1_60775))))}), listed({Value((num(x12_60772) - (a2_60777 * num(w1_60775)))), Value((num(y12_60773) - (b_60778 * num(w1_60775))))}), listed({Value((num(x02_60770) - (a2_60777 * num(w0_60774)))), Value((num(y02_60771) - (b_60778 * num(w0_60774))))})});
}
// pagoda 68306
Value w9900(const Call& c) { Globals& G = *now_; (void)c;     Value K_61046 = c[0]; Value i_61047 = c[1]; Value T4_61048 = c[2]; 
const Value t137784 = T4_61048; needObject(t137784); Value r_61049 = get(t137784, NM(97), SITE(92226)); double n3_61050 = (less(({ const Value t137785[] = {Value(1.0)}; call(r_61049, undefined, t137785, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_61051 = ({ Value t137787 = get(T4_61048, NM(191), SITE(92227)); (num(t137787) * (1.0 + (0.4 * num(({ const Value t137786[] = {Value(2.0)}; call(r_61049, undefined, t137786, uint32_t(1)); }))))); }); Value P14_61052 = ({ const Value t137788[] = {K_61046, get(T4_61048, NM(76), SITE(92228)), add(get(T4_61048, NM(33), SITE(92229)), Value(1.0)), Value(m3_61051), get(T4_61048, NM(195), SITE(92230))}; call(G.pen4_1916, undefined, t137788, uint32_t(5)); }); Value wall4_61053 = ({ const Value t137789 = T4_61048; ({ const Value t137790[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t137789, NM(197), SITE(92231), t137790, uint32_t(1)); }); }); Value roof4_61054 = ({ const Value t137791 = T4_61048; ({ const Value t137792[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t137791, NM(197), SITE(92232), t137792, uint32_t(1)); }); }); Value red_61055 = ({ const Value t137793 = T4_61048; ({ const Value t137794[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t137793, NM(197), SITE(92233), t137794, uint32_t(1)); }); }); const Value t137795 = K_61046; needObject(t137795); Value c2_61056 = get(t137795, NM(99), SITE(92234));
(void)({ const double t137796 = 0.9; set(c2_61056, NM(135), Value(t137796), SITE(92235)); t137796; });
(void)({ const Value t137797 = P14_61052; ({ const Value t137798[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t137799 = T4_61048; ({ const Value t137800[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t137799, NM(197), SITE(92236), t137800, uint32_t(1)); }); })}; invoke(t137797, NM(204), SITE(92237), t137798, uint32_t(5)); }); });
for (Walk t137801(listed({Value((-1.0)), Value(1.0)})); t137801.next();) { Value d_61059 = t137801.now();
{
(void)({ const Value t137802 = P14_61052; ({ const Value t137803[] = {Value(((num(d_61059) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall4_61053}; invoke(t137802, NM(204), SITE(92238), t137803, uint32_t(5)); }); });
(void)({ const Value t137804 = P14_61052; ({ const Value t137805[] = {listed({listed({Value(((num(d_61059) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_61059) * 15.0) - 5.0)), Value(3.1), Value(((num(d_61059) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_61059) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_61059) * 15.0) + 5.0)), Value(3.1), Value(((num(d_61059) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_61059) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_61059) * 15.0) - 5.4)), Value(2.7)})}), roof4_61054}; invoke(t137804, NM(456), SITE(92239), t137805, uint32_t(2)); }); });
}
}
Box* y_61057 = box(Value(1.2)); Box* w_61058 = box(Value(5.4));
{ double e_61060 = 0.0;
for (; (e_61060 < n3_61050); (e_61060 = (e_61060 + 1.0))) {
{
double h4_61061 = (3.0 - (e_61060 * 0.16));
(void)({ const Value t137807 = P14_61052; ({ const Value t137808[] = {Value((-num(w_61058->v))), y_61057->v, Value((num(w_61058->v) * 2.0)), Value(h4_61061), wall4_61053}; invoke(t137807, NM(204), SITE(92240), t137808, uint32_t(5)); }); });
(void)({ const Value t137809 = P14_61052; ({ const Value t137810[] = {Value(((-num(w_61058->v)) * 0.32)), add(y_61057->v, Value(0.2)), Value((num(w_61058->v) * 0.64)), Value((h4_61061 * 0.72)), ({ const Value t137811[] = {K_61046, ({ const Value t137812[] = {Value((20.0 + e_61060))}; call(r_61049, undefined, t137812, uint32_t(1)); }), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t137811, uint32_t(3)); })}; invoke(t137809, NM(204), SITE(92241), t137810, uint32_t(5)); }); });
if ((m3_61051 > 2.0)) {
(void)({ const Value t137813 = P14_61052; ({ const Value t137814[] = {({ const Value t137815 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t137816[] = {Value(function(w9901, "", 1, {Value(reinterpret_cast<uint64_t>(w_61058), 0), Value(reinterpret_cast<uint64_t>(y_61057), 0), Value(h4_61061)}, 2))}; invoke(t137815, NM(41), SITE(92242), t137816, uint32_t(1)); }); }), red_61055, Value(Jmax(1.0, (0.2 * m3_61051)))}; invoke(t137813, NM(205), SITE(92243), t137814, uint32_t(3)); }); });
}
(void)({ const Value t137817 = P14_61052; ({ const Value t137818[] = {listed({listed({Value(((-num(w_61058->v)) - 2.2)), add(add(y_61057->v, Value(h4_61061)), Value(0.9))}), listed({Value(((-num(w_61058->v)) - 0.6)), add(add(y_61057->v, Value(h4_61061)), Value(0.1)), Value(((-num(w_61058->v)) + 0.5)), add(add(y_61057->v, Value(h4_61061)), Value(1.5))}), listed({Value((num(w_61058->v) - 0.5)), add(add(y_61057->v, Value(h4_61061)), Value(1.5))}), listed({add(w_61058->v, Value(0.6)), add(add(y_61057->v, Value(h4_61061)), Value(0.1)), add(w_61058->v, Value(2.2)), add(add(y_61057->v, Value(h4_61061)), Value(0.9))}), listed({add(w_61058->v, Value(0.8)), Value((num(add(y_61057->v, Value(h4_61061))) - 0.3))}), listed({Value(((-num(w_61058->v)) - 0.8)), Value((num(add(y_61057->v, Value(h4_61061))) - 0.3))})}), roof4_61054}; invoke(t137817, NM(456), SITE(92244), t137818, uint32_t(2)); }); });
(void)(y_61057->v = add(y_61057->v, Value((h4_61061 + 1.3))));
(void)(w_61058->v = Value((num(w_61058->v) * 0.84)));
}
} }
(void)({ const Value t137819 = P14_61052; ({ const Value t137820[] = {listed({listed({listed({Value(0.0), y_61057->v}), listed({Value(0.0), add(y_61057->v, Value(4.0))})})}), ({ const Value t137821 = T4_61048; ({ const Value t137822[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t137821, NM(197), SITE(92245), t137822, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_61051)))}; invoke(t137819, NM(205), SITE(92246), t137820, uint32_t(3)); }); });
(void)({ const Value t137823 = P14_61052; ({ const Value t137824[] = {Value(0.0), add(y_61057->v, Value(1.4)), Value(0.5), ({ const Value t137825 = T4_61048; ({ const Value t137826[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t137825, NM(197), SITE(92247), t137826, uint32_t(1)); }); })}; invoke(t137823, NM(207), SITE(92248), t137824, uint32_t(4)); }); });
if (less(get(get(K_61046, NM(190), SITE(92249)), NM(179), SITE(92250)), Value(0.01), 1)) {
{
(void)({ const Value t137827[] = {K_61046, ({ const Value t137828 = P14_61052; ({ const Value t137829[] = {Value(0.0)}; invoke(t137828, NM(76), SITE(92251), t137829, uint32_t(1)); }); }), ({ const Value t137830 = P14_61052; ({ const Value t137831[] = {Value((num(y_61057->v) * 0.5))}; invoke(t137830, NM(198), SITE(92252), t137831, uint32_t(1)); }); }), Value(((num(y_61057->v) * 0.6) * m3_61051)), G.WARM11_1907, Value((0.14 * num(get(get(K_61046, NM(190), SITE(92253)), NM(179), SITE(92254)))))}; call(G.glow2_1917, undefined, t137827, uint32_t(6)); });
}
}
return undefined;
}
// egrets 69167
Value w9962(const Call& c) { (void)c;     Value K_61676 = c[0]; Value q2_61677 = c[1]; Value T4_61678 = c[2]; 
double n3_61679 = (4.0 + double(i32((num(({ const Value t139796 = T4_61678; ({ const Value t139797[] = {Value(1.0)}; invoke(t139796, NM(97), SITE(93533), t139797, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_61680 = 0.0;
for (; (j_61680 < n3_61679); (j_61680 = (j_61680 + 1.0))) {
(void)({ const Value t139799 = K_61676; ({ const Value t139800[] = {TX(7284), ({ Value t139803 = get(q2_61677, NM(81), SITE(93534)); add(t139803, Value(((num(({ const Value t139801 = T4_61678; ({ const Value t139802[] = {Value((3.0 + j_61680))}; invoke(t139801, NM(97), SITE(93535), t139802, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t139806 = get(q2_61677, NM(74), SITE(93536)); (num(t139806) - (2.0 * num(({ const Value t139804 = T4_61678; ({ const Value t139805[] = {Value((14.0 + j_61680))}; invoke(t139804, NM(97), SITE(93537), t139805, uint32_t(1)); }); })))); })), made(SHAPE(1127), {Value((less(({ const Value t139807 = T4_61678; ({ const Value t139808[] = {Value((20.0 + j_61680))}; invoke(t139807, NM(97), SITE(93538), t139808, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7290), ((std::sin(({ double t139809 = (num(get(K_61676, NM(94), SITE(93540))) * 0.3); (t139809 + (j_61680 * 2.0)); })) > 0.7) ? Value((num(get(K_61676, NM(94), SITE(93539))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t139799, NM(914), SITE(93541), t139800, uint32_t(4)); }); });
} }
return undefined;
}
// function 70695
Value w10038(const Call& c) { (void)c;     Value __62210 = c[0]; Value e_62211 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_62211) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_62211) * 1.36))), Value(7.9)})});
}
// verge3 71218
Value w10087(const Call& c) { (void)c;     Value K_62610 = c[0]; Value q2_62611 = c[1]; 
return Value(function(w10088, "", 1, {q2_62611, K_62610}, 2));
}
// function 71218
Value w10088(const Call& c) { (void)c;   const Value q2_62611 = c.fn->held_()[0]; const Value K_62610 = c.fn->held_()[1];  Value X_62612 = c[0]; 
return (less(get(q2_62611, NM(74), SITE(95247)), Value(52.0), 0) ? ({ const Value t142514 = get(K_62610, NM(90), SITE(95242)); ({ const Value t142515[] = {X_62612}; invoke(t142514, NM(338), SITE(95243), t142515, uint32_t(1)); }); }) : ({ const Value t142516 = get(K_62610, NM(62), SITE(95244)); ({ const Value t142517[] = {X_62612, get(q2_62611, NM(74), SITE(95245))}; invoke(t142516, NM(6), SITE(95246), t142517, uint32_t(2)); }); }));
}
// function 72723
Value w10202(const Call& c) { (void)c;     Value a2_63469 = c[0]; 
return listed({listed({a2_63469, Value(0.0)}), listed({a2_63469, Value(2.5)})});
}
// hills2 73077
Value w10254(const Call& c) { Globals& G = *now_; (void)c;     Value X_63770 = c[0]; Value z_63771 = c[1]; Value base9_63772 = c[2]; Value k_63773 = c[3]; Value sd_63774 = c[4]; 
Value n3_63775 = ({ const Value t145685[] = {sd_63774, k_63773, X_63770, z_63771}; call(G.roll2_2067, undefined, t145685, uint32_t(4)); }); double off3_63776 = Jmax(0.0, (num(z_63771) - 45.0));
return Value((num(({ Value t145692 = ({ Value t145689 = add(base9_63772, Value(((num(({ const Value t145686[] = {Value(off3_63776), Value(10.0), Value(220.0)}; call(G.ease_28, undefined, t145686, uint32_t(3)); })) * 7.0) * num(n3_63775)))); add(t145689, Value(({ Value t145688 = ({ const Value t145687[] = {z_63771, Value(120.0), Value(1800.0)}; call(G.ease_28, undefined, t145687, uint32_t(3)); }); (num(t145688) * (16.0 + (74.0 * num(add(n3_63775, Value(0.2)))))); }))); }); add(t145692, Value(({ Value t145691 = ({ const Value t145690[] = {z_63771, Value(1500.0), Value(15000.0)}; call(G.ease_28, undefined, t145690, uint32_t(3)); }); (num(t145691) * (120.0 + (330.0 * num(n3_63775)))); }))); })) - 1.2));
}
// lorry 74557
Value w10339(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63967 = c[0]; 
const Value t146125 = S37_63967; needObject(t146125); Value K_63968 = get(t146125, NM(956), SITE(97377)); Value P14_63969 = get(t146125, NM(601), SITE(97378));
(void)({ const Value t146126 = K_63968; ({ const Value t146127[] = {made(SHAPE(415), {TX(1267), get(S37_63967, NM(76), SITE(97379)), Value((less(({ const Value t146128 = S37_63967; ({ const Value t146129[] = {Value(4.0)}; invoke(t146128, NM(97), SITE(97380), t146129, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t146130 = listed({TX(7266), TX(7359), TX(7277)}); element(t146130, Jmod(num(get(S37_63967, NM(78), SITE(97381))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S37_63967, NM(74), SITE(97382)), get(get(K_63968, NM(90), SITE(97383)), NM(338), SITE(97384))}; invoke(t146126, NM(1442), SITE(97385), t146127, uint32_t(3)); }); });
double d_63970 = (less(({ const Value t146131 = S37_63967; ({ const Value t146132[] = {Value(4.0)}; invoke(t146131, NM(97), SITE(97386), t146132, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t146133 = S37_63967; ({ const Value t146134[] = {Value(function(w10340, "", 0, {S37_63967, Value(d_63970)}, 2))}; invoke(t146133, NM(1003), SITE(97387), t146134, uint32_t(1)); }); });
(void)({ const Value t146135[] = {S37_63967, listed({Value((d_63970 * 1.6))})}; call(G.buyers2_2093, undefined, t146135, uint32_t(2)); });
(void)({ P14_63969; undefined; });
return undefined;
}
// species 75047
Value w10402(const Call& c) { (void)c;     Value r_64213 = c[0]; 
return (less(r_64213, Value(0.44), 0) ? listed({TX(7380), Value(13.0), Value(25.0)}) : (less(r_64213, Value(0.6), 0) ? listed({TX(7381), Value(11.0), Value(18.0)}) : (less(r_64213, Value(0.74), 0) ? listed({TX(7379), Value(8.0), Value(14.0)}) : (less(r_64213, Value(0.86), 0) ? listed({TX(1017), Value(2.6), Value(5.0)}) : (less(r_64213, Value(0.94), 0) ? listed({TX(6739), Value(8.0), Value(14.0)}) : listed({TX(7382), Value(1.2), Value(2.6)}))))));
}
// tint 75741
Value w10436(const Call& c) { (void)c;   const Value f3_64299 = c.fn->held_()[0]; const Value K_64287 = c.fn->held_()[1];  Value q2_64301 = c[0]; 
return (((equal(Value(kindOf(q2_64301)), TX(86)) && equal(element(q2_64301, 0.0), TX(1325))) && equal(lengthOf(q2_64301, SITE(97753)), Value(7.0))) ? ({ const Value t146741[] = {({ const Value t146742 = K_64287; ({ const Value t146743[] = {q2_64301}; invoke(t146742, NM(1440), SITE(97752), t146743, uint32_t(1)); }); })}; call(f3_64299, undefined, t146741, uint32_t(1)); }) : q2_64301);
}
// baldcypress 75879
Value w10453(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146901[] = {Value(5.0), ({ const Value t146902[] = {G.baldcypress_2165}; call(G.mid3_1941, undefined, t146902, uint32_t(1)); })}; call(G.set6_1924, undefined, t146901, uint32_t(2)); });
}
// tortoise 77615
Value w10593(const Call& c) { Globals& G = *now_; (void)c;     Value K_65421 = c[0]; Value q2_65422 = c[1]; Value T4_65423 = c[2]; 
const Value t150130 = listOf(({ const Value t150129[] = {get(K_65421, NM(94), SITE(99792)), Value(0.06), Value(3.0)}; call(G.turn_2186, undefined, t150129, uint32_t(3)); })); Value at11_65424 = element(t150130, 0.0); Value dir_65425 = element(t150130, 1.0);
(void)({ const Value t150131 = K_65421; ({ const Value t150132[] = {TX(1001), add(get(q2_65422, NM(81), SITE(99793)), at11_65424), get(q2_65422, NM(74), SITE(99794)), made(SHAPE(1669), {dir_65425, TX(291), Value(1.7)})}; invoke(t150131, NM(914), SITE(99795), t150132, uint32_t(4)); }); });
return undefined;
}
// PT3 78111
Value w10622(const Call& c) { Globals& G = *now_; (void)c;     Value K_65571 = c[0]; Value i_65572 = c[1]; Value T4_65573 = c[2]; Value t150614 = c[3]; if (t150614.undef()) t150614 = Value(1.0); Value dir_65574 = t150614; 
(void)({ const double t150615 = 0.9; set(get(K_65571, NM(99), SITE(100132)), NM(135), Value(t150615), SITE(100133)); t150615; });
return ({ const Value t150616[] = {K_65571, get(T4_65573, NM(76), SITE(100134)), add(({ const Value t150617 = K_65571; ({ const Value t150618[] = {({ const Value t150619 = get(K_65571, NM(90), SITE(100135)); ({ const Value t150620[] = {get(i_65572, NM(81), SITE(100136))}; invoke(t150619, NM(338), SITE(100137), t150620, uint32_t(1)); }); }), get(i_65572, NM(74), SITE(100138))}; invoke(t150617, NM(261), SITE(100139), t150618, uint32_t(2)); }); }), Value(2.0)), get(T4_65573, NM(191), SITE(100140)), get(T4_65573, NM(195), SITE(100141)), dir_65574}; call(G.pen4_1916, undefined, t150616, uint32_t(6)); });
}
// function 78792
Value w10655(const Call& c) { (void)c;     Value x_65750 = c[0]; 
return listed({x_65750, Value(3.0)});
}
// manatees 79926
Value w10766(const Call& c) { Globals& G = *now_; (void)c;     Value K_66549 = c[0]; Value q2_66550 = c[1]; Value T4_66551 = c[2]; 
double n3_66552 = (1.0 + double(i32((num(({ const Value t153609 = T4_66551; ({ const Value t153610[] = {Value(1.0)}; invoke(t153609, NM(97), SITE(101709), t153610, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_66553 = 0.0;
for (; (e_66553 < n3_66552); (e_66553 = (e_66553 + 1.0))) {
{
Value z_66554 = ({ Value t153612 = get(q2_66550, NM(74), SITE(101710)); add(t153612, Value((e_66553 * 3.2))); }); const Value t153617 = listOf(({ const Value t153613[] = {({ Value t153616 = get(K_66549, NM(94), SITE(101711)); add(t153616, Value((num(({ const Value t153614 = T4_66551; ({ const Value t153615[] = {Value((e_66553 + 4.0))}; invoke(t153614, NM(97), SITE(101712), t153615, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_2186, undefined, t153613, uint32_t(3)); })); Value u_66555 = element(t153617, 0.0); Value dir_66556 = element(t153617, 1.0); Value X_66557 = ({ Value t153618 = add(get(q2_66550, NM(81), SITE(101713)), u_66555); add(t153618, Value((e_66553 * 3.0))); });
(void)({ Value t153625 = ({ const Value t153619 = K_66549; ({ const Value t153620[] = {X_66557, z_66554}; invoke(t153619, NM(260), SITE(101714), t153620, uint32_t(2)); }); }); Value t153626 = ({ const Value t153621 = K_66549; ({ const Value t153622[] = {({ const Value t153623[] = {K_66549, X_66557}; call(G.levOf_2246, undefined, t153623, uint32_t(2)); }), z_66554}; invoke(t153621, NM(261), SITE(101715), t153622, uint32_t(2)); }); }); double t153627 = ({ Value t153624 = get(K_66549, NM(154), SITE(101716)); (num(t153624) / num(add(z_66554, get(K_66549, NM(249), SITE(101717))))); }); f2838(K_66549, t153625, t153626, t153627, dir_66556, ((e_66553 == 1.0) ? 0.55 : 1.0), T4_66551); });
}
} }
return undefined;
}
// otters 79978
Value w10772(const Call& c) { Globals& G = *now_; (void)c;     Value K_66588 = c[0]; Value q2_66589 = c[1]; Value T4_66590 = c[2]; 
Value lev_66591 = ({ const Value t153707[] = {K_66588, get(q2_66589, NM(81), SITE(101753))}; call(G.levOf_2246, undefined, t153707, uint32_t(2)); }); Value P14_66592 = ({ const Value t153708[] = {K_66588, get(T4_66590, NM(0), SITE(101754)), ({ const Value t153709 = K_66588; ({ const Value t153710[] = {lev_66591, get(q2_66589, NM(74), SITE(101755))}; invoke(t153709, NM(261), SITE(101756), t153710, uint32_t(2)); }); }), get(T4_66590, NM(191), SITE(101757)), get(T4_66590, NM(196), SITE(101758))}; call(G.pen4_1916, undefined, t153708, uint32_t(5)); }); Value f3_66593 = get(T4_66590, NM(134), SITE(101759));
(void)({ const Value t153711 = P14_66592; ({ const Value t153712[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t153713[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_66593, undefined, t153713, uint32_t(1)); })}; invoke(t153711, NM(203), SITE(101760), t153712, uint32_t(2)); }); });
{ double e_66594 = 0.0;
for (; (e_66594 < 3.0); (e_66594 = (e_66594 + 1.0))) {
{
double w_66595 = ({ double t153715 = (num(get(K_66588, NM(94), SITE(101761))) * 0.8); (t153715 + (e_66594 * 2.0)); }); double a2_66596 = (((-1.5) + (e_66594 * 1.4)) + (0.3 * std::sin(w_66595))); double up6_66597 = (0.1 * Jmax(0.0, std::sin((w_66595 * 1.7)))); double b_66598 = (0.3 + (e_66594 * 0.03)); double d_66599 = (truthy(double(i32(e_66594) & i32(1.0))) ? (-1.0) : 1.0); Value c0_66601 = ({ const Value t153716[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_66593, undefined, t153716, uint32_t(1)); });
(void)({ const Value t153717 = P14_66592; ({ const Value t153718[] = {listed({listed({Value(f10773((-0.5), a2_66596, d_66599)), Value(b_66598)}), listed({Value(f10773((-0.44), a2_66596, d_66599)), Value(((b_66598 + 0.3) + up6_66597)), Value(f10773(0.1, a2_66596, d_66599)), Value(((b_66598 + 0.3) + up6_66597))}), listed({Value(f10773(0.4, a2_66596, d_66599)), Value(((b_66598 + 0.5) + up6_66597)), Value(f10773(0.56, a2_66596, d_66599)), Value(((b_66598 + 0.4) + up6_66597))}), listed({Value(f10773(0.7, a2_66596, d_66599)), Value((b_66598 + 0.3)), Value(f10773(0.5, a2_66596, d_66599)), Value((b_66598 + 0.2))}), listed({Value(f10773(0.3, a2_66596, d_66599)), Value(b_66598)})}), c0_66601}; invoke(t153717, NM(456), SITE(101762), t153718, uint32_t(2)); }); });
(void)({ const Value t153719 = P14_66592; ({ const Value t153720[] = {listed({listed({listed({Value(f10773((-0.46), a2_66596, d_66599)), Value((b_66598 + 0.08))}), listed({Value(f10773((-1.0), a2_66596, d_66599)), Value((b_66598 - 0.04))})})}), c0_66601, Value(Jmax(1.2, (0.1 * num(get(P14_66592, NM(191), SITE(101763))))))}; invoke(t153719, NM(205), SITE(101764), t153720, uint32_t(3)); }); });
(void)({ const Value t153721 = P14_66592; ({ const Value t153722[] = {listed({listed({Value(f10773(0.4, a2_66596, d_66599)), Value(((b_66598 + 0.3) + up6_66597))}), listed({Value(f10773(0.66, a2_66596, d_66599)), Value(((b_66598 + 0.36) + up6_66597))}), listed({Value(f10773(0.52, a2_66596, d_66599)), Value((b_66598 + 0.18))})}), ({ const Value t153723[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_66593, undefined, t153723, uint32_t(1)); }), Value(false)}; invoke(t153721, NM(456), SITE(101765), t153722, uint32_t(3)); }); });
}
} }
return undefined;
}
// x 79982
double f10773(double u_66602, double a2_66596, double d_66599) { 
return (a2_66596 + (u_66602 * d_66599));
}
// key 80607
Value w10841(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66928 = c[0]; Value k_66929 = c[1]; Value X_66930 = c[2]; Value z_66931 = c[3]; Value share6_66932 = c[4]; 
return Value((num(({ Value t154618 = ({ const Value t154616[] = {sd_66928, add(k_66929, Value(200.0)), Value((num(X_66930) / ((num(z_66931) * 0.34) + 190.0)))}; call(G.noise_30, undefined, t154616, uint32_t(3)); }); add(t154618, Value((0.35 * num(({ const Value t154617[] = {sd_66928, add(k_66929, Value(240.0)), Value((num(X_66930) / ((num(z_66931) * 0.1) + 60.0)))}; call(G.noise_30, undefined, t154617, uint32_t(3)); }))))); })) - num(share6_66932)));
}
// species 80727
Value w10851(const Call& c) { (void)c;     Value r_66968 = c[0]; 
return (less(r_66968, Value(0.6), 0) ? listed({TX(1905), Value(8.0), Value(13.0)}) : (less(r_66968, Value(0.85), 0) ? listed({TX(1906), Value(11.0), Value(16.0)}) : listed({TX(1916), Value(6.0), Value(9.0)})));
}
// function 81476
Value w10896(const Call& c) { Globals& G = *now_; (void)c;   const Value k_67022 = c.fn->held_()[0]; const Value f3_67023 = c.fn->held_()[1]; const Value memo2_67011 = c.fn->held_()[2];  Value K_67024 = c[0]; Value q2_67025 = c[1]; Value T4_67026 = c[2]; 
if (truthy(({ const Value t154700 = ({ const bool t154699 = (less(get(q2_67025, NM(74), SITE(102356)), Value(58.0), 1) && !truthy(({ const Value t154694 = get(G.florida_2307, NM(1401), SITE(102357)); ({ const Value t154695[] = {k_67022}; invoke(t154694, NM(10), SITE(102358), t154695, uint32_t(1)); }); }))); !t154699 ? Value(t154699) : ({ const Value t154698 = get(({ Value t154696 = get(K_67024, NM(344), SITE(102359)); element(t154696, get(K_67024, NM(345), SITE(102360))); }), NM(2826), SITE(102361)); truthy(t154698) ? t154698 : get(({ Value t154697 = get(K_67024, NM(344), SITE(102362)); element(t154697, get(K_67024, NM(347), SITE(102363))); }), NM(2826), SITE(102364)); }); }); !truthy(t154700) ? t154700 : Value(!truthy(f10894(K_67024, q2_67025, memo2_67011))); }))) {
return undefined;
}
(void)({ const Value t154701[] = {K_67024, q2_67025, T4_67026}; call(f3_67023, undefined, t154701, uint32_t(3)); });
return undefined;
}
// feels 81897
Value w10938(const Call& c) { Globals& G = *now_; (void)c;     Value w_67160 = c[0]; Value s2_67161 = c[1]; Value hour_67162 = c[2]; 
double h4_67163 = Jmod((Jmod(num(hour_67162), 24.0) + 24.0), 24.0); double day17_67164 = (Jpow(Jmax(0.0, std::sin((((h4_67163 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_67163 > 6.2) && (h4_67163 < 17.8)) ? 1.0 : 0.0)); Value cool_67165 = ({ const Value t154902[] = {Value((((h4_67163 > 12.0) ? (h4_67163 - 17.8) : (h4_67163 + 6.2)) / 12.0))}; call(G.clamp_25, undefined, t154902, uint32_t(1)); }); const Value t154905 = listOf(({ const Value t154903 = w_67160; ({ const Value t154904[] = {s2_67161}; invoke(t154903, NM(373), SITE(102534), t154904, uint32_t(1)); }); })); Value a2_67167 = element(t154905, 0.0); Value b_67168 = element(t154905, 1.0); Value t_67169 = element(t154905, 2.0); Value dome3_67170 = get(({ const Value t154906[] = {w_67160, s2_67161}; call(G.chapter_2338, undefined, t154906, uint32_t(2)); }), NM(813), SITE(102535)); Value L2_67171 = ({ Value t154908; t154908 = ({ const Value t154909 = dome3_67170; if (t154909.none()) goto L154907; get(t154909, NM(2827), SITE(102536)); }); L154907: t154908; }); double air_67172 = ({ Value t154922 = ({ const Value t154910[] = {w_67160, s2_67161}; call(G.depthAt_2348, undefined, t154910, uint32_t(2)); }); Jmax(num(t154922), (truthy(L2_67171) ? ({ Value t154921 = ({ const Value t154911[] = {s2_67161, element(get(element(L2_67171, 0.0), NM(1547), SITE(102537)), 0.0), Value((num(({ const Value t154912 = get(element(L2_67171, 0.0), NM(1547), SITE(102538)); ({ const Value t154913[] = {Value((-1.0))}; invoke(t154912, NM(6), SITE(102539), t154913, uint32_t(1)); }); })) - 30.0))}; call(G.ease_28, undefined, t154911, uint32_t(3)); }); (num(t154921) * (1.0 - num(({ const Value t154914[] = {s2_67161, add(element(get(({ const Value t154915 = L2_67171; ({ const Value t154916[] = {Value((-1.0))}; invoke(t154915, NM(6), SITE(102540), t154916, uint32_t(1)); }); }), NM(1547), SITE(102541)), 0.0), Value(30.0)), ({ const Value t154919 = get(({ const Value t154917 = L2_67171; ({ const Value t154918[] = {Value((-1.0))}; invoke(t154917, NM(6), SITE(102542), t154918, uint32_t(1)); }); }), NM(1547), SITE(102543)); ({ const Value t154920[] = {Value((-1.0))}; invoke(t154919, NM(6), SITE(102544), t154920, uint32_t(1)); }); })}; call(G.ease_28, undefined, t154914, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t154923[] = {({ const Value t154924[] = {f10939(a2_67167, cool_67165, day17_67164), f10939(b_67168, cool_67165, day17_67164), t_67169}; call(G.mix_26, undefined, t154924, uint32_t(3)); }), Value(21.0), Value(air_67172)}; call(G.mix_26, undefined, t154923, uint32_t(3)); }))));
}
// function 82161
Value w10966(const Call& c) { (void)c;   const double s2_67305 = num(c.fn->held_()[0]);  Value p_67308 = c[0]; 
return ((s2_67305 < 0.0) ? ({ const Value t155174 = p_67308; ({ const Value t155175[] = {Value(function(w10967, "", 2, {}, 2))}; invoke(t155174, NM(41), SITE(102696), t155175, uint32_t(1)); }); }) : p_67308);
}
// pipes 82343
Value w10988(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67440 = c[0]; Value w_67441 = c[1]; Value h4_67442 = c[2]; Value sd_67443 = c[3]; 
{ double i_67444 = 0.0;
for (; (i_67444 < 5.0); (i_67444 = (i_67444 + 1.0))) {
{
double y_67445 = (num(h4_67442) * (0.15 + (0.16 * i_67444))); Value q2_67446 = ({ Value t155411 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t155411, Jmod(num(add(sd_67443, Value(i_67444))), 3.0)); });
(void)({ const Value t155412 = B8_67440; ({ const Value t155413[] = {listed({listed({Value(((-num(w_67441)) / 2.0)), Value(y_67445)}), listed({Value((num(w_67441) / 2.0)), Value(y_67445)})}), q2_67446, Value((num(h4_67442) * 0.07))}; invoke(t155412, NM(195), SITE(102793), t155413, uint32_t(3)); }); });
(void)({ const Value t155414 = B8_67440; ({ const Value t155415[] = {listed({listed({Value(((-num(w_67441)) / 2.0)), Value((y_67445 + (num(h4_67442) * 0.02)))}), listed({Value((num(w_67441) / 2.0)), Value((y_67445 + (num(h4_67442) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_67442) * 0.012)), Value(0.6)}; invoke(t155414, NM(195), SITE(102794), t155415, uint32_t(4)); }); });
}
} }
{ double x_67447 = (((-num(w_67441)) / 2.0) + 3.0);
for (; ({ double t155418 = x_67447; (t155418 < (num(w_67441) / 2.0)); }); (void)(x_67447 = ({ double t155416 = x_67447; (t155416 + (num(w_67441) / 5.0)); }))) {
{
(void)({ const Value t155419 = B8_67440; ({ const Value t155420[] = {listed({listed({Value(x_67447), Value(0.0)}), listed({Value(x_67447), h4_67442})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t155419, NM(195), SITE(102795), t155420, uint32_t(3)); }); });
(void)({ const Value t155421 = B8_67440; ({ const Value t155422[] = {listed({listed({Value(x_67447), Value((num(h4_67442) * 0.9))}), listed({Value(({ double t155423 = x_67447; (t155423 + (num(w_67441) / 5.0)); })), Value((num(h4_67442) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t155421, NM(195), SITE(102796), t155422, uint32_t(3)); }); });
}
} }
(void)({ const Value t155424 = B8_67440; ({ const Value t155425[] = {Value(((-num(w_67441)) * 0.14)), Value((num(h4_67442) * 0.9)), Value((num(w_67441) * 0.3)), Value((num(h4_67442) * 0.16)), element(G.STONE3_2364, 3.0)}; invoke(t155424, NM(204), SITE(102797), t155425, uint32_t(5)); }); });
(void)({ const Value t155426 = B8_67440; ({ const Value t155427[] = {Value(((-num(w_67441)) * 0.12)), Value((num(h4_67442) * 0.93)), Value((num(w_67441) * 0.26)), Value((num(h4_67442) * 0.08)), ({ const Value t155428 = B8_67440; ({ const Value t155429[] = {G.WARM17_2357, Value(0.9), Value(0.3)}; invoke(t155428, NM(171), SITE(102798), t155429, uint32_t(3)); }); }), Value(0.0)}; invoke(t155426, NM(204), SITE(102799), t155427, uint32_t(6)); }); });
return undefined;
}
// pong 83021
Value w11074(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67872 = c[0]; 
(void)({ const Value t156428 = E2_67872; ({ const Value t156429[] = {TX(7727), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t156428, NM(421), SITE(103293), t156429, uint32_t(5)); }); });
if (less(get(E2_67872, NM(891), SITE(103294)), Value(0.25), 0)) {
return undefined;
}
double T4_67873 = 1.1; Value b_67874 = ({ const Value t156430[] = {get(E2_67872, NM(93), SITE(103295)), Value(T4_67873)}; call(G.flight2_2399, undefined, t156430, uint32_t(2)); }); double l_67875 = double(i32(num(get(b_67874, NM(86), SITE(103296)))) & i32(1.0)); Value u_67876 = (truthy(l_67875) ? Value((1.0 - num(get(b_67874, NM(818), SITE(103297))))) : get(b_67874, NM(818), SITE(103298)));
(void)({ const Value t156431 = E2_67872; ({ const Value t156432[] = {Value(1.0), Value((-1.9)), made(SHAPE(1708), {TX(3644), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t156431, NM(877), SITE(103299), t156432, uint32_t(3)); }); });
(void)({ const Value t156433 = E2_67872; ({ const Value t156434[] = {Value(2.0), Value(1.9), made(SHAPE(1708), {TX(3644), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t156433, NM(877), SITE(103300), t156434, uint32_t(3)); }); });
(void)({ const Value t156435[] = {E2_67872, ({ const Value t156436[] = {Value((-1.5)), Value(1.5), u_67876}; call(G.mix_26, undefined, t156436, uint32_t(3)); }), add(Value(0.95), get(b_67874, NM(155), SITE(103301))), G.WHITE17_2377, Value(0.045)}; call(G.ball2_2402, undefined, t156435, uint32_t(5)); });
return undefined;
}
// function 86079
Value w11222(const Call& c) { Globals& G = *now_; (void)c;   const Value i_68331 = c.fn->held_()[0]; const Value B8_68332 = c.fn->held_()[1];  Value c2_68333 = c[0]; 
Value K_68334 = ({ const Value t157346[] = {c2_68333, null, add(Value(3.0), i_68331), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_2510, undefined, t157346, uint32_t(6)); }); double k_68335 = (1.0 - (0.5 * num(get(B8_68332, NM(86), SITE(103858)))));
(void)({ Value t157348 = get(K_68334, NM(190), SITE(103859)); ({ const Value t157347 = Value(function(w11223, "", 1, {Value(k_68335), B8_68332}, 2)); set(t157348, NM(229), t157347, SITE(103860)); t157347; }); });
(void)f2919(K_68334, Value(0.0), Value(1.0), ({ Obj* t157349 = object(6); copyInto(t157349, f2916(Value(((311.0 * num(i_68331)) + 17.0)))); copyInto(t157349, ((Jmod(num(i_68331), 5.0) == 4.0) ? made(SHAPE(490), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t157349->put(NM(85), Value((truthy(double(i32(num(i_68331)) & i32(1.0))) ? 1.0 : (-1.0)))); t157349->put(NM(84), ({ Value t157350 = listed({TX(45), TX(47), TX(46), TX(45), TX(47), TX(743)}); element(t157350, Jmod(num(i_68331), 6.0)); })); t157349->put(NM(1), Value(Jmod((num(i_68331) * 7.0), 97.0))); t157349->put(NM(1024), Value((0.25 + (0.1 * num(get(B8_68332, NM(86), SITE(103861))))))); Value{t157349}; }), 0.0);
return undefined;
}
// small7 87067
Value w11289(const Call& c) { Globals& G = *now_; (void)c;     Value K_68796 = c[0]; Value T4_68797 = c[1]; 
(void)({ const double t158770 = 0.9; set(get(K_68796, NM(99), SITE(104698)), NM(135), Value(t158770), SITE(104699)); t158770; });
return ({ const Value t158771[] = {K_68796, get(T4_68797, NM(0), SITE(104700)), get(T4_68797, NM(33), SITE(104701)), get(T4_68797, NM(191), SITE(104702)), get(T4_68797, NM(196), SITE(104703))}; call(G.pen4_1916, undefined, t158771, uint32_t(5)); });
}
// function 88377
Value w11408(const Call& c) { (void)c;     Value v_69352 = c[0]; 
return Value(double(i32(num(v_69352)) >> (u32(3.0) & 31)));
}
// function 88747
Value w11459(const Call& c) { (void)c;   const Value mid6_69692 = c.fn->held_()[0];  Value a3_69698 = c[0]; Value b_69699 = c[1]; 
return Value(({ double t160685 = std::fabs((num(get(a3_69698, NM(81), SITE(105729))) - num(mid6_69692))); (t160685 - std::fabs((num(get(b_69699, NM(81), SITE(105730))) - num(mid6_69692)))); }));
}
// function 92102
Value w11606(const Call& c) { (void)c;     Value __70675 = c[0]; Value e_70676 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_70676) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_70676) * 3.0))), Value(1.5)})});
}
// mirror 92639
Value w11658(const Call& c) { Globals& G = *now_; (void)c;     Value K_70982 = c[0]; Value q2_70983 = c[1]; Value T4_70984 = c[2]; 
Value P14_70985 = ({ const Value t163772[] = {K_70982, T4_70984}; call(G.at7_2782, undefined, t163772, uint32_t(2)); }); Value f3_70986 = ({ const Value t163773[] = {K_70982}; call(G.near6_1913, undefined, t163773, uint32_t(1)); }); Value o_70987 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two6_70988 = (less(({ const Value t163774 = T4_70984; ({ const Value t163775[] = {Value(1.0)}; invoke(t163774, NM(97), SITE(107321), t163775, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t163776 = P14_70985; ({ const Value t163777[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t163778[] = {o_70987}; call(f3_70986, undefined, t163778, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P14_70985, NM(191), SITE(107322))))))}; invoke(t163776, NM(205), SITE(107323), t163777, uint32_t(3)); }); });
{ double e_70989 = 0.0;
for (; (e_70989 < two6_70988); (e_70989 = (e_70989 + 1.0))) {
{
double a2_70990 = ((two6_70988 == 1.0) ? 0.0 : (truthy(e_70989) ? 0.42 : (-0.42)));
(void)({ const Value t163780 = P14_70985; ({ const Value t163781[] = {Value(a2_70990), Value(2.9), Value(0.42), ({ const Value t163782[] = {o_70987}; call(f3_70986, undefined, t163782, uint32_t(1)); })}; invoke(t163780, NM(207), SITE(107324), t163781, uint32_t(4)); }); });
(void)({ const Value t163783 = P14_70985; ({ const Value t163784[] = {Value(a2_70990), Value(2.9), Value(0.35), ({ const Value t163785 = K_70982; ({ const Value t163786[] = {({ const Value t163787 = K_70982; ({ const Value t163788[] = {get(get(K_70982, NM(190), SITE(107325)), NM(238), SITE(107326)), ({ const Value t163789 = get(K_70982, NM(190), SITE(107327)); ({ const Value t163790[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t163789, NM(229), SITE(107328), t163790, uint32_t(1)); }); }), Value(0.4)}; invoke(t163787, NM(189), SITE(107329), t163788, uint32_t(3)); }); })}; invoke(t163785, NM(188), SITE(107330), t163786, uint32_t(1)); }); }), Value(false)}; invoke(t163783, NM(207), SITE(107331), t163784, uint32_t(5)); }); });
(void)({ const Value t163791 = P14_70985; ({ const Value t163792[] = {listed({listed({Value((a2_70990 - 0.33)), Value(2.8)}), listed({Value((a2_70990 + 0.33)), Value(2.86)}), listed({Value((a2_70990 + 0.2)), Value(2.62)}), listed({Value((a2_70990 - 0.2)), Value(2.6)})}), ({ const Value t163793 = K_70982; ({ const Value t163794[] = {({ const Value t163795 = K_70982; ({ const Value t163796[] = {get(get(K_70982, NM(190), SITE(107332)), NM(62), SITE(107333)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t163795, NM(189), SITE(107334), t163796, uint32_t(3)); }); })}; invoke(t163793, NM(188), SITE(107335), t163794, uint32_t(1)); }); }), Value(false)}; invoke(t163791, NM(203), SITE(107336), t163792, uint32_t(3)); }); });
}
} }
(void)({ const Value t163797 = P14_70985; ({ const Value t163798[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t163799[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_70986, undefined, t163799, uint32_t(1)); })}; invoke(t163797, NM(204), SITE(107337), t163798, uint32_t(5)); }); });
return undefined;
}
// roadwork 92745
Value w11672(const Call& c) { Globals& G = *now_; (void)c;     Value K_71074 = c[0]; Value q2_71075 = c[1]; Value T4_71076 = c[2]; 
Value P14_71077 = ({ const Value t164032[] = {K_71074, T4_71076}; call(G.at7_2782, undefined, t164032, uint32_t(2)); }); Value f3_71078 = ({ const Value t164033[] = {K_71074}; call(G.near6_1913, undefined, t164033, uint32_t(1)); }); const Value t164034 = K_71074; needObject(t164034); Value L2_71079 = get(t164034, NM(190), SITE(107479)); double on13_71080 = double(i32(std::floor((num(get(K_71074, NM(94), SITE(107480))) * 1.3))) & i32(1.0));
(void)({ const Value t164035 = T4_71076; ({ const Value t164036[] = {get(T4_71076, NM(0), SITE(107481)), get(T4_71076, NM(33), SITE(107482)), Value(2.4)}; invoke(t164035, NM(281), SITE(107483), t164036, uint32_t(3)); }); });
{ double e_71083 = 0.0;
for (; (e_71083 < 6.0); (e_71083 = (e_71083 + 1.0))) {
{
double a2_71084 = ((-3.4) + (e_71083 * 1.3));
(void)({ const Value t164038 = P14_71077; ({ const Value t164039[] = {listed({listed({Value((a2_71084 - 0.2)), Value(0.0)}), listed({Value((a2_71084 - 0.05)), Value(0.68)}), listed({Value((a2_71084 + 0.05)), Value(0.68)}), listed({Value((a2_71084 + 0.2)), Value(0.0)})}), ({ const Value t164040[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_71078, undefined, t164040, uint32_t(1)); })}; invoke(t164038, NM(203), SITE(107484), t164039, uint32_t(2)); }); });
(void)({ const Value t164041 = P14_71077; ({ const Value t164042[] = {Value((a2_71084 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t164043[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_71078, undefined, t164043, uint32_t(1)); }), Value(false)}; invoke(t164041, NM(204), SITE(107485), t164042, uint32_t(6)); }); });
if (truthy(({ const bool t164045 = less(({ const Value t164044[] = {K_71074}; call(G.eve3_2639, undefined, t164044, uint32_t(1)); }), Value(0.1), 1); !t164045 ? Value(t164045) : Value(double(i32((e_71083 + on13_71080)) & i32(1.0))); }))) {
{
(void)({ const Value t164046 = P14_71077; ({ const Value t164047[] = {Value(a2_71084), Value(0.76), Value(0.06), ({ const Value t164048 = K_71074; ({ const Value t164049[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t164048, NM(188), SITE(107486), t164049, uint32_t(1)); }); }), Value(false)}; invoke(t164046, NM(207), SITE(107487), t164047, uint32_t(5)); }); });
(void)({ const Value t164050[] = {K_71074, ({ const Value t164051 = P14_71077; ({ const Value t164052[] = {Value(a2_71084)}; invoke(t164051, NM(76), SITE(107488), t164052, uint32_t(1)); }); }), ({ const Value t164053 = P14_71077; ({ const Value t164054[] = {Value(0.76)}; invoke(t164053, NM(198), SITE(107489), t164054, uint32_t(1)); }); }), Value((0.8 * num(get(P14_71077, NM(191), SITE(107490))))), G.RED12_2623, Value((0.5 * num(({ const Value t164055[] = {K_71074}; call(G.eve3_2639, undefined, t164055, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t164050, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t164056 = P14_71077; ({ const Value t164057[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t164058[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_71078, undefined, t164058, uint32_t(1)); })}; invoke(t164056, NM(204), SITE(107491), t164057, uint32_t(5)); }); });
(void)({ const Value t164059 = P14_71077; ({ const Value t164060[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t164061[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_71078, undefined, t164061, uint32_t(1)); }), Value(false)}; invoke(t164059, NM(204), SITE(107492), t164060, uint32_t(6)); }); });
(void)({ const Value t164062 = P14_71077; ({ const Value t164063[] = {TX(7867), Value(0.0), Value(0.64), Value(0.42), ({ const Value t164064[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_71078, undefined, t164064, uint32_t(1)); })}; invoke(t164062, NM(60), SITE(107493), t164063, uint32_t(5)); }); });
(void)({ const Value t164065 = P14_71077; ({ const Value t164066[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t164067[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_71078, undefined, t164067, uint32_t(1)); }), Value(1.0)}; invoke(t164065, NM(205), SITE(107494), t164066, uint32_t(3)); }); });
double w_71081 = std::sin((num(get(K_71074, NM(94), SITE(107495))) * 2.6)); Value Q_71082 = ({ const Value t164068[] = {K_71074, ({ Value t164069 = get(T4_71076, NM(0), SITE(107496)); add(t164069, Value((4.2 * num(get(T4_71076, NM(191), SITE(107497)))))); }), get(T4_71076, NM(33), SITE(107498)), get(T4_71076, NM(191), SITE(107499)), get(T4_71076, NM(196), SITE(107500))}; call(G.pen5_2630, undefined, t164068, uint32_t(5)); });
(void)({ const Value t164070 = K_71074; ({ const Value t164071[] = {add(get(q2_71075, NM(81), SITE(107501)), Value(4.2)), get(q2_71075, NM(74), SITE(107502)), ({ Obj* t164072 = object(7); copyInto(t164072, ({ const Value t164073 = K_71074; ({ const Value t164074[] = {get(q2_71075, NM(78), SITE(107503))}; invoke(t164073, NM(323), SITE(107504), t164074, uint32_t(1)); }); })); t164072->put(NM(102), TX(7868)); t164072->put(NM(103), TX(7868)); t164072->put(NM(115), Value(4.0)); t164072->put(NM(116), TX(5989)); t164072->put(NM(85), Value((-1.0))); t164072->put(NM(84), TX(638)); Value{t164072}; })}; invoke(t164070, NM(96), SITE(107505), t164071, uint32_t(3)); }); });
(void)({ const Value t164075 = Q_71082; ({ const Value t164076[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t164077[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_71078, undefined, t164077, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_71077, NM(191), SITE(107506))))))}; invoke(t164075, NM(205), SITE(107507), t164076, uint32_t(3)); }); });
(void)({ const Value t164078 = Q_71082; ({ const Value t164079[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_71081 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_71081 * 0.7)))))})})}), ({ const Value t164080 = K_71074; ({ const Value t164081[] = {({ const Value t164082 = K_71074; ({ const Value t164083[] = {({ const Value t164084 = L2_71079; ({ const Value t164085[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t164084, NM(229), SITE(107508), t164085, uint32_t(1)); }); }), G.RED12_2623, ({ const Value t164086[] = {K_71074}; call(G.eve3_2639, undefined, t164086, uint32_t(1)); })}; invoke(t164082, NM(189), SITE(107509), t164083, uint32_t(3)); }); })}; invoke(t164080, NM(188), SITE(107510), t164081, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P14_71077, NM(191), SITE(107511))))))}; invoke(t164078, NM(205), SITE(107512), t164079, uint32_t(3)); }); });
if (less(({ const Value t164087 = T4_71076; ({ const Value t164088[] = {Value(2.0)}; invoke(t164087, NM(97), SITE(107513), t164088, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_71085 = (-7.6);
(void)({ const Value t164089 = P14_71077; ({ const Value t164090[] = {Value(a2_71085), Value(0.3), Value(2.4), Value(0.9), ({ const Value t164091[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_71078, undefined, t164091, uint32_t(1)); })}; invoke(t164089, NM(204), SITE(107514), t164090, uint32_t(5)); }); });
(void)({ const Value t164092 = P14_71077; ({ const Value t164093[] = {Value((a2_71085 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t164094[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_71078, undefined, t164094, uint32_t(1)); })}; invoke(t164092, NM(204), SITE(107515), t164093, uint32_t(5)); }); });
(void)({ const Value t164095 = P14_71077; ({ const Value t164096[] = {Value((a2_71085 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t164097[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_71078, undefined, t164097, uint32_t(1)); }), Value(false)}; invoke(t164095, NM(204), SITE(107516), t164096, uint32_t(6)); }); });
(void)({ const Value t164098 = P14_71077; ({ const Value t164099[] = {Value((a2_71085 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t164100[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_71078, undefined, t164100, uint32_t(1)); })}; invoke(t164098, NM(204), SITE(107517), t164099, uint32_t(5)); }); });
(void)({ const Value t164101 = P14_71077; ({ const Value t164102[] = {({ const Value t164103 = listed({listed({Value((a2_71085 + 1.6)), Value(1.4)}), listed({Value((a2_71085 + 2.6)), Value(3.2), Value((a2_71085 + 3.4)), Value(2.6)}), listed({Value((a2_71085 + 4.0)), Value(1.4)}), listed({Value((a2_71085 + 3.8)), Value(1.3)}), listed({Value((a2_71085 + 3.2)), Value(2.3), Value((a2_71085 + 2.6)), Value(2.6)}), listed({Value((a2_71085 + 1.9)), Value(1.2)})}); ({ const Value t164104[] = {Value(function(w11673, "", 1, {}, 2))}; invoke(t164103, NM(41), SITE(107518), t164104, uint32_t(1)); }); }), ({ const Value t164105[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_71078, undefined, t164105, uint32_t(1)); })}; invoke(t164101, NM(456), SITE(107519), t164102, uint32_t(2)); }); });
(void)({ const Value t164106 = P14_71077; ({ const Value t164107[] = {listed({listed({Value((a2_71085 + 3.6)), Value(1.5)}), listed({Value((a2_71085 + 4.3)), Value(1.4)}), listed({Value((a2_71085 + 4.1)), Value(0.7)}), listed({Value((a2_71085 + 3.5)), Value(0.9)})}), ({ const Value t164108[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_71078, undefined, t164108, uint32_t(1)); })}; invoke(t164106, NM(203), SITE(107520), t164107, uint32_t(2)); }); });
}
}
return undefined;
}
// crows 92875
Value w11682(const Call& c) { Globals& G = *now_; (void)c;     Value K_71159 = c[0]; Value q2_71160 = c[1]; Value T4_71161 = c[2]; 
Value P14_71162 = ({ const Value t164327[] = {K_71159, T4_71161}; call(G.at7_2782, undefined, t164327, uint32_t(2)); }); double n3_71163 = (3.0 + double(i32((num(({ const Value t164328 = T4_71161; ({ const Value t164329[] = {Value(1.0)}; invoke(t164328, NM(97), SITE(107646), t164329, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_71164 = ({ const Value t164331 = ({ const Value t164330[] = {K_71159}; call(G.near6_1913, undefined, t164330, uint32_t(1)); }); ({ const Value t164332[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t164331, undefined, t164332, uint32_t(1)); }); });
{ double e_71165 = 0.0;
for (; (e_71165 < n3_71163); (e_71165 = (e_71165 + 1.0))) {
{
Value u_71166 = ({ double t164335 = (num(get(K_71159, NM(94), SITE(107647))) * 0.13); add(Value(t164335), ({ const Value t164334[] = {get(q2_71160, NM(78), SITE(107648)), Value(e_71165)}; call(G.hash_29, undefined, t164334, uint32_t(2)); })); }); double hop2_71167 = (Jpow(Jmax(0.0, std::sin(((num(u_71166) * G.TAU50_2618) * 3.0))), 8.0) * 0.16);
(void)({ const Value t164336[] = {P14_71162, Value((((num(({ const Value t164337[] = {get(q2_71160, NM(78), SITE(107649)), Value(e_71165), Value(2.0)}; call(G.hash_29, undefined, t164337, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_71166))))), Value((less(({ const Value t164338[] = {get(q2_71160, NM(78), SITE(107650)), Value(e_71165), Value(3.0)}; call(G.hash_29, undefined, t164338, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_71164, Value(hop2_71167)}; call(G.crowBird_2797, undefined, t164336, uint32_t(5)); });
}
} }
return undefined;
}
// pilgrims 92924
Value w11686(const Call& c) { Globals& G = *now_; (void)c;     Value K_71197 = c[0]; Value q2_71198 = c[1]; Value T4_71199 = c[2]; 
(void)({ const Value t164443[] = {K_71197, q2_71198, T4_71199, Value((2.0 + double(i32((num(({ const Value t164444 = T4_71199; ({ const Value t164445[] = {Value(3.0)}; invoke(t164444, NM(97), SITE(107720), t164445, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w11687, "", 4, {K_71197, q2_71198, T4_71199}, 2))}; call(G.walkers3_2786, undefined, t164443, uint32_t(7)); });
return undefined;
}
// rickshaw 93173
Value w11717(const Call& c) { Globals& G = *now_; (void)c;     Value K_71388 = c[0]; Value q2_71389 = c[1]; Value T4_71390 = c[2]; 
Value one7_71391 = Value(function(w11718, "one7", 3, {K_71388, q2_71389, T4_71390}, 2));
(void)({ const Value t165033[] = {K_71388, get(q2_71389, NM(81), SITE(108072)), get(q2_71389, NM(74), SITE(108073)), get(q2_71389, NM(78), SITE(108074)), Value(60.0), Value(1.9), Value(object()), one7_71391}; call(G.goes_2747, undefined, t165033, uint32_t(8)); });
return undefined;
}
// mat5 93743
Value f11775(Value q2_71759, Value K_71750, Value T4_71753) { 
return ({ const Value t166071 = K_71750; ({ const Value t166072[] = {({ const Value t166073 = T4_71753; ({ const Value t166074[] = {q2_71759}; invoke(t166073, NM(601), SITE(108643), t166074, uint32_t(1)); }); })}; invoke(t166071, NM(188), SITE(108644), t166072, uint32_t(1)); }); });
}
// function 94823
Value w11846(const Call& c) { (void)c;   const Value f3_71977 = c.fn->held_()[0];  Value i_71979 = c[0]; 
return ({ const Value t166383[] = {({ const Value t166384 = f3_71977; ({ const Value t166385[] = {i_71979, add(i_71979, Value(2.0))}; invoke(t166384, NM(187), SITE(108808), t166385, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(108807)), undefined, t166383, uint32_t(2)); });
}
// near8 95460
Value w11891(const Call& c) { Globals& G = *now_; (void)c;     Value w_72160 = c[0]; Value X_72161 = c[1]; 
if (truthy(({ const bool t166709 = !equal(get(get(w_72160, NM(62), SITE(109103)), NM(1), SITE(109104)), TX(19)); t166709 ? Value(t166709) : get(w_72160, NM(63), SITE(109105)); }))) {
return G.NONE2_2889;
}
Value m3_72162 = ({ const Value t166710 = G.M2_2888; ({ const Value t166711[] = {w_72160}; invoke(t166710, NM(147), SITE(109106), t166711, uint32_t(1)); }); });
if (!truthy(m3_72162)) {
(void)({ const Value t166712 = G.M2_2888; ({ const Value t166713[] = {w_72160, (m3_72162 = construct(global(NM(369), SITE(109107)), nullptr, uint32_t(0)))}; invoke(t166712, NM(150), SITE(109108), t166713, uint32_t(2)); }); });
}
double k_72163 = std::floor((num(X_72161) / G.CELL8_2881));
Value l_72164 = ({ const Value t166714 = m3_72162; ({ const Value t166715[] = {Value(k_72163)}; invoke(t166714, NM(147), SITE(109109), t166715, uint32_t(1)); }); });
if (!truthy(l_72164)) {
{
if (less(get(m3_72162, NM(148), SITE(109110)), Value(400.0), 1)) {
(void)({ const Value t166716 = m3_72162; invoke(t166716, NM(149), SITE(109111), nullptr, uint32_t(0)); });
}
(void)({ const Value t166717 = m3_72162; ({ const Value t166718[] = {Value(k_72163), (l_72164 = ({ const Value t166719 = w_72160; ({ const Value t166720[] = {Value((({ double t166721 = (k_72163 * G.CELL8_2881); (t166721 - G.REACH3_2882); }) - 2.0)), Value((({ double t166722 = ((k_72163 + 1.0) * G.CELL8_2881); (t166722 + G.REACH3_2882); }) + 2.0)), TX(43)}; invoke(t166719, NM(83), SITE(109112), t166720, uint32_t(3)); }); }))}; invoke(t166717, NM(150), SITE(109113), t166718, uint32_t(2)); }); });
}
}
return l_72164;
}
// cell 96296
Value w11968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_72581 = c[0]; Value pick7_72582 = c[1]; Value draw4_72583 = c[2]; Value t167281 = c[3]; if (t167281.undef()) t167281 = Value(1.0); Value wide3_72584 = t167281; 
Value key7_72585 = add(name_72581, pick7_72582);
Value q2_72586 = ({ const Value t167282 = get(self, NM(1573), SITE(109505)); ({ const Value t167283[] = {key7_72585}; invoke(t167282, NM(147), SITE(109506), t167283, uint32_t(1)); }); });
if (truthy(q2_72586)) {
return q2_72586;
}
Value n3_72587 = get(get(self, NM(1573), SITE(109507)), NM(148), SITE(109508));
if (less(n3_72587, Value(({ double t167284 = G.ROW4_2949; (t167284 * G.ROW4_2949); })), 3)) {
return get(({ const Value t167286 = ({ const Value t167285 = get(self, NM(1573), SITE(109509)); invoke(t167285, NM(1114), SITE(109510), nullptr, uint32_t(0)); }); invoke(t167286, NM(469), SITE(109511), nullptr, uint32_t(0)); }), NM(470), SITE(109512));
}
Value c2_72588 = get(self, NM(99), SITE(109513)); double k_72589 = ((G.CELL9_2948 / Jmax(num(wide3_72584), 1.02)) * 0.97);
(void)({ const Value t167287 = c2_72588; ({ const Value t167288[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t167287, NM(1008), SITE(109514), t167288, uint32_t(6)); }); });
(void)({ const Value t167289 = c2_72588; ({ const Value t167290[] = {Value(0.0), Value(0.0), Value(G.CELL9_2948), Value(G.CELL9_2948)}; invoke(t167289, NM(1687), SITE(109515), t167290, uint32_t(4)); }); });
(void)({ const Value t167291 = c2_72588; ({ const Value t167292[] = {Value(k_72589), Value(0.0), Value(0.0), Value((-k_72589)), Value((G.CELL9_2948 / 2.0)), Value((G.CELL9_2948 - 1.0))}; invoke(t167291, NM(1008), SITE(109516), t167292, uint32_t(6)); }); });
(void)({ const Value t167294 = ({ const Value t167293 = TX(70); set(c2_72588, NM(130), t167293, SITE(109517)); t167293; }); set(c2_72588, NM(129), t167294, SITE(109518)); t167294; });
(void)({ const Value t167295[] = {c2_72588, pick7_72582}; call(draw4_72583, undefined, t167295, uint32_t(2)); });
(void)(q2_72586 = made(SHAPE(1795), {Value(({ double t167296 = Jmod(num(n3_72587), G.ROW4_2949); (t167296 / G.ROW4_2949); })), Value(({ double t167297 = double(i32((num(n3_72587) / G.ROW4_2949)) | i32(0.0)); (t167297 / G.ROW4_2949); })), Value((G.CELL9_2948 / k_72589)), Value((G.CELL9_2948 / k_72589))}));
(void)({ const Value t167298 = get(self, NM(1573), SITE(109519)); ({ const Value t167299[] = {key7_72585, q2_72586}; invoke(t167298, NM(150), SITE(109520), t167299, uint32_t(2)); }); });
(void)({ const Value t167300 = get(self, NM(278), SITE(109521)); ({ const Value t167301[] = {get(self, NM(1283), SITE(109522)), get(c2_72588, NM(1461), SITE(109523)), Value(({ double t167302 = Jmod(num(n3_72587), G.ROW4_2949); (t167302 * G.CELL9_2948); })), Value(({ double t167303 = double(i32((num(n3_72587) / G.ROW4_2949)) | i32(0.0)); (t167303 * G.CELL9_2948); })), Value(false)}; invoke(t167300, NM(134), SITE(109524), t167301, uint32_t(5)); }); });
(void)({ const bool t167304 = true; set(self, NM(1317), Value(t167304), SITE(109525)); t167304; });
return q2_72586;
}
// add9 96709
Value w12035(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_72863 = c.fn->held_()[0]; const Value S03_72859 = c.fn->held_()[1]; const Value S110_72860 = c.fn->held_()[2]; const Value out7_72854 = c.fn->held_()[3];  Value q2_72933 = c[0]; Value a2_72934 = c[1]; Value b_72935 = c[2]; 
Value A3_72936 = ({ const Value t167882 = self; ({ const Value t167883[] = {q2_72933}; invoke(t167882, NM(1172), SITE(109995), t167883, uint32_t(1)); }); });
if (!truthy(({ const Value t167884 = sheets2_72863; ({ const Value t167885[] = {A3_72936}; invoke(t167884, NM(10), SITE(109996), t167885, uint32_t(1)); }); }))) {
{
(void)({ const Value t167886 = sheets2_72863; ({ const Value t167887[] = {A3_72936}; invoke(t167886, NM(432), SITE(109997), t167887, uint32_t(1)); }); });
({ const Value t167888 = A3_72936; const Value t167890 = get(t167888, NM(2902), SITE(109998)); const double t167891 = (num(t167890) + 1.0); set(t167888, NM(2902), Value(t167891), SITE(109999)); t167891; });
}
}
{ double k_72937 = std::floor((Jmax(num(a2_72934), num(S03_72859)) / G.CHUNK_2955));
for (; (({ double t167893 = k_72937; (t167893 * G.CHUNK_2955); }) < Jmin(num(b_72935), num(S110_72860))); (k_72937 = (k_72937 + 1.0))) {
(void)({ const Value t167894 = get(out7_72854, NM(413), SITE(110000)); ({ const Value t167895[] = {made(SHAPE(1802), {TX(7962), Value(true), A3_72936, Value(k_72937), Value((({ double t167896 = k_72937; (t167896 * G.CHUNK_2955); }) + 50.0)), ({ const Value t167897 = get(out7_72854, NM(83), SITE(110001)); ({ const Value t167898[] = {Value(function(w12036, "", 1, {}, 2))}; invoke(t167897, NM(4), SITE(110002), t167898, uint32_t(1)); }); })})}; invoke(t167894, NM(5), SITE(110003), t167895, uint32_t(1)); }); });
} }
return undefined;
}
// function 96741
Value w12047(const Call& c) { Globals& G = *now_; (void)c;   const Value col_72966 = c.fn->held_()[0]; const Value sh2_72974 = c.fn->held_()[1]; const Value fine_72964 = c.fn->held_()[2];  Value f3_72979 = c[0]; 
return f12042(f3_72979, ({ const Value t168012[] = {col_72966, sh2_72974}; call(G.dim3_2958, undefined, t168012, uint32_t(2)); }), fine_72964);
}
// lock 96878
Value w12089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73175 = c[0]; Value q2_73176 = c[1]; 
const Value t168303 = k_73175; needObject(t168303); Value sc_73177 = get(t168303, NM(1153), SITE(110149)); Value L2_73178 = get(t168303, NM(190), SITE(110150)); Value F6_73179 = get(t168303, NM(247), SITE(110151)); Value pt_73180 = get(t168303, NM(2903), SITE(110152)); Value band5_73181 = get(t168303, NM(537), SITE(110153)); Value across2_73182 = get(t168303, NM(87), SITE(110154)); Value line8_73183 = get(t168303, NM(195), SITE(110155)); Value fine_73184 = get(t168303, NM(801), SITE(110156)); Value out7_73185 = get(t168303, NM(892), SITE(110157)); Value S03_73186 = get(t168303, NM(2904), SITE(110158)); Value S110_73187 = get(t168303, NM(2905), SITE(110159)); double a2_73188 = Jmax(num(get(q2_73176, NM(100), SITE(110160))), num(S03_73186)); double b_73189 = Jmin(num(get(q2_73176, NM(169), SITE(110161))), num(S110_73187)); double H5_73190 = 6.2; Value l_73191 = ({ const Value t168304[] = {Value(a2_73188), Value(b_73189), Value((truthy(fine_73184) ? 12.0 : 36.0))}; call(line8_73183, undefined, t168304, uint32_t(3)); }); bool glass3_73192 = equal(get(q2_73176, NM(9), SITE(110162)), TX(1394)); double l0_73193 = (-8.2); Value r0_73194 = Value(function(w12090, "r0", 1, {}, 2)); Value at11_73195 = Value(function(w12091, "at11", 3, {pt_73180}, 2));
if ((b_73189 <= a2_73188)) {
return undefined;
}
(void)({ const Value t168305[] = {l_73191, Value(l0_73193), Value(H5_73190), r0_73194, Value(H5_73190), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band5_73181, undefined, t168305, uint32_t(7)); });
(void)({ const Value t168306[] = {l_73191, Value(function(w12092, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_73181, undefined, t168306, uint32_t(7)); });
(void)({ const Value t168307[] = {l_73191, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_73181, undefined, t168307, uint32_t(7)); });
(void)({ const Value t168308[] = {l_73191, Value((-6.3)), Value(0.22), Value(l0_73193), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_73181, undefined, t168308, uint32_t(7)); });
(void)({ const Value t168309[] = {l_73191, Value(function(w12093, "", 1, {}, 2)), Value(0.02), Value(function(w12094, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_73181, undefined, t168309, uint32_t(7)); });
(void)({ const Value t168310[] = {l_73191, Value(function(w12095, "", 1, {}, 2)), Value(0.0), Value(function(w12096, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_73181, undefined, t168310, uint32_t(7)); });
(void)({ const Value t168311[] = {l_73191, Value(function(w12097, "", 1, {}, 2)), Value(0.2), r0_73194, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_73181, undefined, t168311, uint32_t(7)); });
if (truthy(fine_73184)) {
{
Value G14_73206 = get(q2_73176, NM(1547), SITE(110163));
{ double i_73207 = 0.0;
for (; ({ double t168313 = (i_73207 + 1.0); less(Value(t168313), lengthOf(G14_73206, SITE(110164)), 0); }); (i_73207 = (i_73207 + 1.0))) {
{
double x_73208 = Jmax(a2_73188, num(add(element(G14_73206, i_73207), Value(1.1)))); double y_73209 = Jmin(b_73189, (num(element(G14_73206, (i_73207 + 1.0))) - 1.1));
if (((y_73209 - x_73208) > 0.5)) {
for (Walk t168314(listed({Value(1.02), Value(1.47)})); t168314.next();) { Value h4_73210 = t168314.now();
(void)({ const Value t168315[] = {({ const Value t168316[] = {Value(x_73208), Value(y_73209), Value(12.0)}; call(line8_73183, undefined, t168316, uint32_t(3)); }), Value((-6.4)), h4_73210, Value((-6.4)), add(h4_73210, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band5_73181, undefined, t168315, uint32_t(7)); });
}
}
}
} }
{ Box* s2_73211 = box(Value((std::ceil((a2_73188 / 2.4)) * 2.4)));
for (bool t168317 = false;; t168317 = true) { if (t168317) { s2_73211 = box(s2_73211->v); (void)(s2_73211->v = add(s2_73211->v, Value(2.4)));
 } if (!less(s2_73211->v, Value(b_73189), 0)) break;
if (((({ Value t168318 = s2_73211->v; less(t168318, element(G14_73206, 0.0), 1); }) && ({ Value t168321 = s2_73211->v; less(t168321, ({ const Value t168319 = G14_73206; ({ const Value t168320[] = {Value((-1.0))}; invoke(t168319, NM(6), SITE(110165), t168320, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t168322 = G14_73206; ({ const Value t168323[] = {Value(function(w12098, "", 1, {Value(reinterpret_cast<uint64_t>(s2_73211), 0)}, 2))}; invoke(t168322, NM(8), SITE(110166), t168323, uint32_t(1)); }); })))) {
(void)({ const Value t168324 = sc_73177; ({ const Value t168325[] = {L2_73178, ({ const Value t168326[] = {s2_73211->v}; call(F6_73179, undefined, t168326, uint32_t(1)); }), at11_73195, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t168324, NM(849), SITE(110167), t168325, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_73192) {
{
(void)({ const Value t168327[] = {l_73191, Value((l0_73193 - 0.06)), Value(0.0), Value((l0_73193 - 0.06)), Value(H5_73190), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_73181, undefined, t168327, uint32_t(7)); });
(void)({ const Value t168328[] = {l_73191, Value(function(w12099, "", 1, {r0_73194}, 2)), Value(0.0), Value(function(w12100, "", 1, {r0_73194}, 2)), Value(H5_73190), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_73181, undefined, t168328, uint32_t(7)); });
for (Walk t168329(listed({get(q2_73176, NM(100), SITE(110168)), get(q2_73176, NM(169), SITE(110169))})); t168329.next();) { Value s2_73215 = t168329.now();
if ((less(s2_73215, S03_73186, 3) && less(s2_73215, S110_73187, 0))) {
{
Value f3_73216 = ({ const Value t168330[] = {s2_73215}; call(F6_73179, undefined, t168330, uint32_t(1)); }); Value c2_73217 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t168331[] = {s2_73215, Value((-8.7)), add(f12090(f3_73216), Value(0.5)), Value(6.04), Value(7.2), c2_73217, Value(18.0)}; call(across2_73182, undefined, t168331, uint32_t(7)); });
(void)({ const Value t168332[] = {s2_73215, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_73217, Value(18.0)}; call(across2_73182, undefined, t168332, uint32_t(7)); });
(void)({ const Value t168333[] = {s2_73215, Value((num(f12090(f3_73216)) - 0.04)), add(f12090(f3_73216), Value(0.5)), Value((-0.1)), Value(6.1), c2_73217, Value(18.0)}; call(across2_73182, undefined, t168333, uint32_t(7)); });
}
}
}
}
} else {
{
Value W6_73218 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_73219 = (-8.55); Value ro_73220 = Value(function(w12101, "ro", 1, {}, 2)); double roof4_73221 = 7.7;
for (Walk t168334(listed({Value(lo_73219), ro_73220})); t168334.next();) { Value o_73223 = t168334.now();
{
(void)({ const Value t168335[] = {l_73191, o_73223, Value((H5_73190 - 0.1)), o_73223, Value(roof4_73221), W6_73218, Value(3.0)}; call(band5_73181, undefined, t168335, uint32_t(7)); });
(void)({ const Value t168336[] = {l_73191, o_73223, Value((-1.6)), o_73223, Value(1.75), ({ const Value t168337[] = {W6_73218, Value(0.84)}; call(G.dim3_2958, undefined, t168337, uint32_t(2)); }), Value(3.0)}; call(band5_73181, undefined, t168336, uint32_t(7)); });
for (Walk t168338(f3148(q2_73176)); t168338.next();) { Value e_73224 = t168338.now();
{
if ((less(get(e_73224, NM(76), SITE(110170)), S03_73186, 0) || less(get(e_73224, NM(76), SITE(110171)), S110_73187, 3))) {
continue;
}
double x_73225 = ({ Value t168339 = get(e_73224, NM(76), SITE(110172)); (num(t168339) - (num(get(e_73224, NM(736), SITE(110173))) / 2.0)); });
for (Walk t168340((equal(get(e_73224, NM(107), SITE(110174)), TX(148)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H5_73190)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H5_73190)})}))); t168340.next();) { const Value t168341 = listOf(t168340.now()); Value v0_73228 = element(t168341, 0.0); Value v1_73229 = element(t168341, 1.0); Value y02_73230 = element(t168341, 2.0); Value y12_73231 = element(t168341, 3.0);
(void)({ const Value t168342[] = {listed({Value(f12102(v0_73228, x_73225, e_73224)), Value(f12102(v1_73229, x_73225, e_73224))}), o_73223, y02_73230, o_73223, y12_73231, W6_73218, Value(3.0)}; call(band5_73181, undefined, t168342, uint32_t(7)); });
}
if (truthy(({ const bool t168343 = equal(get(e_73224, NM(107), SITE(110175)), TX(148)); !t168343 ? Value(t168343) : fine_73184; }))) {
for (Walk t168344(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t168344.next();) { const Value t168345 = listOf(t168344.now()); Value v_73232 = element(t168345, 0.0); Value i_73233 = element(t168345, 1.0);
{
Value f3_73234 = ({ const Value t168346[] = {Value(f12102(v_73232, x_73225, e_73224))}; call(F6_73179, undefined, t168346, uint32_t(1)); }); Value z_73235 = (equal(Value(kindOf(o_73223)), TX(96)) ? ({ const Value t168347[] = {f3_73234}; call(o_73223, undefined, t168347, uint32_t(1)); }) : o_73223); double n3_73236 = (less(z_73235, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_73233; undefined; });
(void)({ const Value t168348 = L2_73178; ({ const Value t168349[] = {({ const Value t168350[] = {f3_73234, z_73235, Value(1.75)}; call(pt_73180, undefined, t168350, uint32_t(3)); }), ({ const Value t168351[] = {f3_73234, add(z_73235, Value(n3_73236)), Value(1.75)}; call(pt_73180, undefined, t168351, uint32_t(3)); }), ({ const Value t168352[] = {f3_73234, add(z_73235, Value(n3_73236)), Value(4.75)}; call(pt_73180, undefined, t168352, uint32_t(3)); }), ({ const Value t168353[] = {f3_73234, z_73235, Value(4.75)}; call(pt_73180, undefined, t168353, uint32_t(3)); }), ({ const Value t168354[] = {W6_73218, Value(0.6)}; call(G.dim3_2958, undefined, t168354, uint32_t(2)); }), Value(3.0)}; invoke(t168348, NM(1588), SITE(110176), t168349, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t168355[] = {l_73191, Value(lo_73219), Value(roof4_73221), ro_73220, Value(roof4_73221), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band5_73181, undefined, t168355, uint32_t(7)); });
for (Walk t168356(listed({get(q2_73176, NM(100), SITE(110177)), get(q2_73176, NM(169), SITE(110178))})); t168356.next();) { Value s2_73237 = t168356.now();
if ((less(s2_73237, S03_73186, 3) && less(s2_73237, S110_73187, 0))) {
{
Value f3_73238 = ({ const Value t168357[] = {s2_73237}; call(F6_73179, undefined, t168357, uint32_t(1)); });
(void)({ const Value t168358[] = {s2_73237, Value(lo_73219), f12101(f3_73238), Value(H5_73190), Value(roof4_73221), W6_73218, Value(3.0)}; call(across2_73182, undefined, t168358, uint32_t(7)); });
(void)({ const Value t168359[] = {s2_73237, Value(lo_73219), Value(l0_73193), Value((-1.0)), Value(H5_73190), W6_73218, Value(3.0)}; call(across2_73182, undefined, t168359, uint32_t(7)); });
(void)({ const Value t168360[] = {s2_73237, f12090(f3_73238), f12101(f3_73238), Value((-1.0)), Value(H5_73190), W6_73218, Value(3.0)}; call(across2_73182, undefined, t168360, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t168361 = get(q2_73176, NM(1547), SITE(110179)); ({ const Value t168362[] = {Value(function(w12103, "", 2, {S03_73186, S110_73187, F6_73179, r0_73194, L2_73178, pt_73180, Value(l0_73193), Value(H5_73190), fine_73184, sc_73177, at11_73195, Value(glass3_73192), q2_73176}, 2))}; invoke(t168361, NM(12), SITE(110180), t168362, uint32_t(1)); }); });
return undefined;
}
// bar3 96939
Value f12105(double d0_73262, double d1_73263, double x02_73264, Value x12_73265, Value col_73266, double y_73267, Value F6_73179, Value g_73239, Value L2_73178, Value pt_73180) { 
Value p_73268 = ({ const Value t168445[] = {add(g_73239, Value(d0_73262))}; call(F6_73179, undefined, t168445, uint32_t(1)); }); Value r_73269 = ({ const Value t168446[] = {add(g_73239, Value(d1_73263))}; call(F6_73179, undefined, t168446, uint32_t(1)); });
(void)({ const Value t168447 = L2_73178; ({ const Value t168448[] = {({ const Value t168449[] = {p_73268, Value(x02_73264), Value(y_73267)}; call(pt_73180, undefined, t168449, uint32_t(3)); }), ({ const Value t168450[] = {p_73268, x12_73265, Value(y_73267)}; call(pt_73180, undefined, t168450, uint32_t(3)); }), ({ const Value t168451[] = {r_73269, x12_73265, Value(y_73267)}; call(pt_73180, undefined, t168451, uint32_t(3)); }), ({ const Value t168452[] = {r_73269, Value(x02_73264), Value(y_73267)}; call(pt_73180, undefined, t168452, uint32_t(3)); }), col_73266, Value(18.0)}; invoke(t168447, NM(1588), SITE(110208), t168448, uint32_t(6)); }); });
return undefined;
}
// function 96980
Value w12111(const Call& c) { (void)c;     Value q3_73325 = c[0]; 
return listed({Value((num(get(q3_73325, NM(100), SITE(110266))) - 0.3)), get(q3_73325, NM(100), SITE(110267)), get(q3_73325, NM(169), SITE(110268)), add(get(q3_73325, NM(169), SITE(110269)), Value(0.3))});
}
// function 97161
Value w12179(const Call& c) { (void)c;   const Value o_73604 = c.fn->held_()[0]; const Value e_73612 = c.fn->held_()[1];  Value f3_73613 = c[0]; 
return add(({ const Value t168859[] = {f3_73613}; call(o_73604, undefined, t168859, uint32_t(1)); }), e_73612);
}
// step 97377
Value w12229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t169146 = !truthy(get(self, NM(827), SITE(110750))); !t169146 ? Value(t169146) : get(self, NM(2916), SITE(110751)); }))) {
{
(void)({ const Value t169147 = self; invoke(t169147, NM(351), SITE(110752), nullptr, uint32_t(0)); });
(void)({ const Value t169149 = ({ const Value t169148 = self; invoke(t169148, NM(2916), SITE(110753), nullptr, uint32_t(0)); }); set(self, NM(827), t169149, SITE(110754)); t169149; });
(void)({ const Value t169152 = ({ Arr* t169150 = array(1); spread(t169150, ({ const Value t169151 = get(self, NM(827), SITE(110755)); invoke(t169151, NM(1114), SITE(110756), nullptr, uint32_t(0)); })); Value{t169150}; }); set(self, NM(83), t169152, SITE(110757)); t169152; });
(void)({ const double t169153 = 0.0; set(self, NM(6), Value(t169153), SITE(110758)); t169153; });
return undefined;
}
}
if (!truthy(get(self, NM(827), SITE(110759)))) {
{
(void)({ const Value t169154 = self; invoke(t169154, NM(351), SITE(110760), nullptr, uint32_t(0)); });
(void)({ const Value t169155 = get(self, NM(86), SITE(110761)); set(self, NM(2917), t169155, SITE(110762)); t169155; });
Value D9_73846 = ({ const Value t169156 = construct(global(NM(369), SITE(110763)), nullptr, uint32_t(0)); set(self, NM(827), t169156, SITE(110764)); t169156; }); Value w_73847 = get(get(self, NM(1122), SITE(110765)), NM(32), SITE(110766)); Value q2_73848 = get(self, NM(524), SITE(110767)); Value a2_73849 = ({ const Value t169158 = get(q2_73848, NM(100), SITE(110768)); !t169158.none() ? t169158 : Value(({ Value t169157 = get(q2_73848, NM(1027), SITE(110769)); (num(t169157) - num(get(q2_73848, NM(65), SITE(110770)))); })); }); Value b_73850 = ({ const Value t169160 = get(q2_73848, NM(169), SITE(110771)); !t169160.none() ? t169160 : ({ Value t169159 = get(q2_73848, NM(1027), SITE(110772)); add(t169159, get(q2_73848, NM(65), SITE(110773))); }); });
(void)({ const Value t169161 = construct(global(NM(369), SITE(110774)), nullptr, uint32_t(0)); set(self, NM(877), t169161, SITE(110775)); t169161; });
for (Walk t169162(listed({Value((-1.0)), Value(1.0)})); t169162.next();) { Value side7_73851 = t169162.now();
{
Value Q_73852 = ({ const Value t169163[] = {w_73847, q2_73848, side7_73851}; call(G.place32_2456, undefined, t169163, uint32_t(3)); });
(void)f3074(w_73847, Q_73852, a2_73849, b_73850, Value(function(w12230, "", 2, {Q_73852, D9_73846, side7_73851, self}, 2)), undefined);
}
}
if (!equal(get(q2_73848, NM(9), SITE(110776)), TX(1639))) {
(void)({ const Value t169164 = self; ({ const Value t169165[] = {a2_73849, b_73850}; invoke(t169164, NM(2192), SITE(110777), t169165, uint32_t(2)); }); });
}
(void)({ const Value t169168 = ({ Arr* t169166 = array(1); spread(t169166, ({ const Value t169167 = D9_73846; invoke(t169167, NM(1114), SITE(110778), nullptr, uint32_t(0)); })); Value{t169166}; }); set(self, NM(83), t169168, SITE(110779)); t169168; });
(void)({ const double t169169 = 0.0; set(self, NM(6), Value(t169169), SITE(110780)); t169169; });
return undefined;
}
}
if (({ Value t169170 = get(self, NM(6), SITE(110781)); less(t169170, lengthOf(get(self, NM(83), SITE(110782)), SITE(110783)), 0); })) {
{
(void)({ const Value t169171 = self; ({ const Value t169172[] = {({ Value t169177 = get(self, NM(83), SITE(110784)); element(t169177, ({ const Value t169173 = self; const double t169175 = num(get(t169173, NM(6), SITE(110785))); const double t169176 = (t169175 + 1.0); set(t169173, NM(6), Value(t169176), SITE(110786)); t169175; })); })}; invoke(t169171, NM(2918), SITE(110787), t169172, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(93), SITE(110788)))) {
{
(void)({ const Value t169180 = ({ const Value t169178 = get(self, NM(83), SITE(110789)); ({ const Value t169179[] = {Value(function(w12231, "", 1, {}, 2))}; invoke(t169178, NM(4), SITE(110790), t169179, uint32_t(1)); }); }); set(self, NM(83), t169180, SITE(110791)); t169180; });
(void)({ const Value t169181 = self; invoke(t169181, NM(119), SITE(110792), nullptr, uint32_t(0)); });
(void)({ const Value t169184 = ({ const Value t169182 = get(get(self, NM(1122), SITE(110793)), NM(278), SITE(110794)); ({ const Value t169183[] = {get(self, NM(2914), SITE(110795)), get(self, NM(2915), SITE(110796))}; invoke(t169182, NM(1283), SITE(110797), t169183, uint32_t(2)); }); }); set(self, NM(93), t169184, SITE(110798)); t169184; });
(void)({ const Value t169186 = ({ const Value t169185 = get(self, NM(83), SITE(110799)); invoke(t169185, NM(187), SITE(110800), nullptr, uint32_t(0)); }); set(self, NM(2919), t169186, SITE(110801)); t169186; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(2919), SITE(110802)), SITE(110803)))) {
{
(void)({ const Value t169187 = self; ({ const Value t169188[] = {({ const Value t169189 = get(self, NM(2919), SITE(110804)); invoke(t169189, NM(178), SITE(110805), nullptr, uint32_t(0)); })}; invoke(t169187, NM(421), SITE(110806), t169188, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t169190 = get(get(self, NM(1122), SITE(110807)), NM(278), SITE(110808)); ({ const Value t169191[] = {get(self, NM(93), SITE(110809))}; invoke(t169190, NM(2878), SITE(110810), t169191, uint32_t(1)); }); });
(void)({ const bool t169192 = true; set(self, NM(1765), Value(t169192), SITE(110811)); t169192; });
return undefined;
}
// left 100112
Value w12382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74474 = c[0]; Value z_74475 = c[1]; 
Value h4_74476 = ({ const Value t170418 = self; ({ const Value t170419[] = {X_74474, z_74475}; invoke(t170418, NM(2935), SITE(111726), t170419, uint32_t(2)); }); });
return (truthy(get(get(self, NM(32), SITE(111728)), NM(63), SITE(111729))) ? ({ const Value t170420 = self; ({ const Value t170421[] = {X_74474, Value((num(z_74475) - 30.0)), h4_74476}; invoke(t170420, NM(2936), SITE(111727), t170421, uint32_t(3)); }); }) : h4_74476);
}
// gb 101662
Value w12624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75835 = c[0]; Value y02_75836 = c[1]; Value y12_75837 = c[2]; Value stops2_75838 = c[3]; 
(void)({ const Value t173265 = self; ({ const Value t173266[] = {element(({ const Value t173267[] = {d_75835}; call(G.path3_3142, undefined, t173267, uint32_t(1)); }), 1.0), ({ const Value t173268 = get(self, NM(99), SITE(114576)); ({ const Value t173269[] = {Value(0.0), y02_75836, Value(0.0), y12_75837}; invoke(t173268, NM(225), SITE(114577), t173269, uint32_t(4)); }); }), stops2_75838}; invoke(t173265, NM(2995), SITE(114578), t173266, uint32_t(3)); }); });
return undefined;
}
// function 102699
Value w12650(const Call& c) { (void)c;   const double cr_75935 = num(c.fn->held_()[0]); const Value y02_75939 = c.fn->held_()[1]; const double sr_75936 = num(c.fn->held_()[2]);  Value v_75942 = c[0]; Value i_75943 = c[1]; 
return Value(({ double t173434 = (num(v_75942) * cr_75935); (t173434 + (num(element(y02_75939, i_75943)) * sr_75936)); }));
}
// back 105006
Value w12836(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76411 = c[0]; 
(void)({ const Value t175796 = P14_76411; ({ const Value t175797[] = {({ const Value t175798[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx_3162, undefined, t175798, uint32_t(5)); }), Value(3.0), TX(2304), Value(0.9)}; invoke(t175796, NM(156), SITE(115316), t175797, uint32_t(4)); }); });
(void)f4059(P14_76411, 119.0, 128.0, 386.0, made(SHAPE(1867), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t175799(listed({Value(368.0)})); t175799.next();) { Value y_76412 = t175799.now();
(void)({ const Value t175800 = P14_76411; ({ const Value t175801[] = {({ const Value t175802[] = {Value(30.0), y_76412, Value(90.0), add(y_76412, Value(8.0)), Value(1.5)}; call(G.bx_3162, undefined, t175802, uint32_t(5)); }), TX(2318), Value(0.7)}; invoke(t175800, NM(169), SITE(115317), t175801, uint32_t(3)); }); });
}
(void)f4060(P14_76411, 118.0, undefined);
(void)({ const Value t175803[] = {P14_76411, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_3240, undefined, t175803, uint32_t(4)); });
(void)({ const Value t175804[] = {P14_76411, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_3239, undefined, t175804, uint32_t(4)); });
(void)({ const Value t175805[] = {P14_76411, Value(120.0), Value(392.6)}; call(G.tops_3241, undefined, t175805, uint32_t(3)); });
return undefined;
}
// slim 105985
Value w12911(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76592 = c[0]; Value x_76593 = c[1]; Value y_76594 = c[2]; Value t176735 = c[3]; if (t176735.undef()) t176735 = Value(34.0); Value r_76595 = t176735; Value t176736 = c[4]; if (t176736.undef()) t176736 = TX(2338); Value col_76596 = t176736; 
(void)({ const Value t176737 = P14_76592; ({ const Value t176738[] = {({ const Value t176739[] = {Value((num(x_76593) - 2.2)), y_76594, add(x_76593, Value(2.2)), add(y_76594, Value((2.0 * num(r_76595)))), Value(2.0)}; call(G.bx_3162, undefined, t176739, uint32_t(5)); }), col_76596}; invoke(t176737, NM(154), SITE(115613), t176738, uint32_t(2)); }); });
return undefined;
}
// first 107225
Value w12994(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76839 = c[0]; 
(void)({ const Value t178271[] = {P14_76839, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire_3277, undefined, t178271, uint32_t(4)); });
Value d_76840 = ({ const Value t178272[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx_3162, undefined, t178272, uint32_t(5)); });
(void)({ const Value t178273 = P14_76839; ({ const Value t178274[] = {d_76840, TX(2318)}; invoke(t178273, NM(154), SITE(116126), t178274, uint32_t(2)); }); });
(void)({ const Value t178275 = P14_76839; ({ const Value t178276[] = {d_76840, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t178275, NM(192), SITE(116127), t178276, uint32_t(4)); }); });
(void)({ const Value t178277 = P14_76839; ({ const Value t178278[] = {d_76840, Value(0.6), TX(1408), Value(0.7)}; invoke(t178277, NM(156), SITE(116128), t178278, uint32_t(4)); }); });
(void)({ const Value t178279 = P14_76839; ({ const Value t178280[] = {({ const Value t178281[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx_3162, undefined, t178281, uint32_t(4)); }), TX(2336)}; invoke(t178279, NM(169), SITE(116129), t178280, uint32_t(2)); }); });
(void)({ const Value t178282 = P14_76839; ({ const Value t178283[] = {({ const Value t178284[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov_3163, undefined, t178284, uint32_t(3)); }), TX(22), Value(0.9)}; invoke(t178282, NM(169), SITE(116130), t178283, uint32_t(3)); }); });
return undefined;
}
// back 107664
Value w13037(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76917 = c[0]; 
for (Walk t178758(listed({Value(0.0), Value(46.0), Value(92.0)})); t178758.next();) { Value x_76918 = t178758.now();
{
Value d_76919 = ({ const Value t178759[] = {listed({Value((num(x_76918) - (truthy(x_76918) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_76918, Value(5.0)), Value(121.0)}), listed({Value(((num(x_76918) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t178760 = (num(x_76918) * 1.24); (t178760 - (truthy(x_76918) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3161, undefined, t178759, uint32_t(4)); });
(void)({ const Value t178761 = P14_76917; ({ const Value t178762[] = {d_76919, TX(1400)}; invoke(t178761, NM(169), SITE(116265), t178762, uint32_t(2)); }); });
(void)({ const Value t178763 = P14_76917; ({ const Value t178764[] = {glue({TX(2295), add(x_76918, Value(5.5)), TX(8172), ({ const Value t178765[] = {Value(((num(x_76918) * 1.24) + 5.5))}; call(G.N4_3159, undefined, t178765, uint32_t(1)); }), TX(8336)}), Value(0.8), TX(1408), Value(0.5)}; invoke(t178763, NM(1709), SITE(116266), t178764, uint32_t(4)); }); });
}
}
(void)({ const Value t178766 = P14_76917; ({ const Value t178767[] = {({ const Value t178768[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3162, undefined, t178768, uint32_t(5)); }), TX(1339)}; invoke(t178766, NM(154), SITE(116267), t178767, uint32_t(2)); }); });
(void)({ const Value t178769 = P14_76917; ({ const Value t178770[] = {({ const Value t178771[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3162, undefined, t178771, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.7)}; invoke(t178769, NM(156), SITE(116268), t178770, uint32_t(4)); }); });
(void)({ const Value t178772 = P14_76917; ({ const Value t178773[] = {({ const Value t178774[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan_3164, undefined, t178774, uint32_t(5)); }), TX(1400)}; invoke(t178772, NM(154), SITE(116269), t178773, uint32_t(2)); }); });
(void)({ const Value t178775[] = {P14_76917, ({ const Value t178776[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_3161, undefined, t178776, uint32_t(4)); }), Value(function(w13038, "", 0, {P14_76917}, 2))}; call(G.inside7_3169, undefined, t178775, uint32_t(3)); });
(void)({ const Value t178777[] = {P14_76917, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_3284, undefined, t178777, uint32_t(5)); });
(void)({ const Value t178778[] = {P14_76917, Value(116.0), Value(92.0)}; call(G.moontail_3282, undefined, t178778, uint32_t(3)); });
return undefined;
}
// bonnet 107886
Value w13058(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76985 = c[0]; 
Value d_76986 = ({ const Value t179107[] = {TX(8414)}; call(G.s_3291, undefined, t179107, uint32_t(1)); });
(void)({ const Value t179108 = P14_76985; ({ const Value t179109[] = {d_76986}; invoke(t179108, NM(154), SITE(116387), t179109, uint32_t(1)); }); });
(void)({ const Value t179110 = P14_76985; ({ const Value t179111[] = {d_76986, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1400), Value(0.6)}), listed({Value(0.6), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t179110, NM(192), SITE(116388), t179111, uint32_t(4)); }); });
(void)({ const Value t179112 = P14_76985; ({ const Value t179113[] = {({ const Value t179114[] = {TX(8415)}; call(G.s_3291, undefined, t179114, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179112, NM(156), SITE(116389), t179113, uint32_t(4)); }); });
(void)({ const Value t179115 = P14_76985; ({ const Value t179116[] = {({ const Value t179117[] = {TX(8416)}; call(G.s_3291, undefined, t179117, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179115, NM(156), SITE(116390), t179116, uint32_t(4)); }); });
return undefined;
}
// draw 108459
Value w13077(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77103 = c[0]; 
Value R3_77104 = ({ const Value t180330[] = {TX(8697)}; call(G.m_3292, undefined, t180330, uint32_t(1)); });
(void)({ const Value t180331 = P14_77103; ({ const Value t180332[] = {R3_77104, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t180331, NM(156), SITE(116805), t180332, uint32_t(4)); }); });
(void)({ const Value t180333 = P14_77103; ({ const Value t180334[] = {R3_77104, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t180333, NM(156), SITE(116806), t180334, uint32_t(4)); }); });
(void)({ const Value t180335 = P14_77103; ({ const Value t180336[] = {({ const Value t180337[] = {TX(8698)}; call(G.s_3291, undefined, t180337, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t180335, NM(1709), SITE(116807), t180336, uint32_t(4)); }); });
(void)({ const Value t180338 = P14_77103; ({ const Value t180339[] = {({ const Value t180340[] = {TX(8699)}; call(G.s_3291, undefined, t180340, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t180338, NM(169), SITE(116808), t180339, uint32_t(2)); }); });
(void)({ const Value t180341 = P14_77103; ({ const Value t180342[] = {({ const Value t180343[] = {TX(8700)}; call(G.s_3291, undefined, t180343, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t180341, NM(169), SITE(116809), t180342, uint32_t(2)); }); });
(void)({ const Value t180344 = P14_77103; ({ const Value t180345[] = {({ const Value t180346[] = {TX(8700)}; call(G.s_3291, undefined, t180346, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t180344, NM(1709), SITE(116810), t180345, uint32_t(4)); }); });
(void)({ const Value t180347 = P14_77103; ({ const Value t180348[] = {TX(8701), Value(0.3), TX(1408), Value(0.8)}; invoke(t180347, NM(1709), SITE(116811), t180348, uint32_t(4)); }); });
(void)({ const Value t180349 = P14_77103; ({ const Value t180350[] = {({ const Value t180351[] = {TX(8702)}; call(G.s_3291, undefined, t180351, uint32_t(1)); }), TX(1408)}; invoke(t180349, NM(169), SITE(116812), t180350, uint32_t(2)); }); });
(void)({ const Value t180352 = P14_77103; ({ const Value t180353[] = {({ const Value t180354[] = {TX(8703)}; call(G.s_3291, undefined, t180354, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t180352, NM(154), SITE(116813), t180353, uint32_t(2)); }); });
(void)({ const Value t180355 = P14_77103; ({ const Value t180356[] = {({ const Value t180357[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box4_3295, undefined, t180357, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t180355, NM(154), SITE(116814), t180356, uint32_t(2)); }); });
(void)({ const Value t180358 = P14_77103; ({ const Value t180359[] = {({ const Value t180360[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box4_3295, undefined, t180360, uint32_t(5)); }), TX(22)}; invoke(t180358, NM(154), SITE(116815), t180359, uint32_t(2)); }); });
Value H5_77105 = ({ const Value t180361[] = {TX(8704)}; call(G.m_3292, undefined, t180361, uint32_t(1)); });
(void)({ const Value t180362 = P14_77103; ({ const Value t180363[] = {H5_77105, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t180362, NM(154), SITE(116816), t180363, uint32_t(2)); }); });
(void)({ const Value t180364 = P14_77103; ({ const Value t180365[] = {H5_77105, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t180364, NM(192), SITE(116817), t180365, uint32_t(4)); }); });
(void)({ const Value t180366 = P14_77103; ({ const Value t180367[] = {H5_77105, Value(0.35), TX(1408), Value(0.8)}; invoke(t180366, NM(156), SITE(116818), t180367, uint32_t(4)); }); });
Value I2_77106 = ({ const Value t180368[] = {TX(8705)}; call(G.m_3292, undefined, t180368, uint32_t(1)); });
(void)({ const Value t180369 = P14_77103; ({ const Value t180370[] = {I2_77106, Value(0.35), TX(1408), Value(0.75)}; invoke(t180369, NM(156), SITE(116819), t180370, uint32_t(4)); }); });
return undefined;
}
// front 113445
Value w13285(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78332 = c[0]; 
Value D9_78333 = ({ const Value t190010[] = {G.F22_3391}; call(G.sym_3368, undefined, t190010, uint32_t(1)); }); Value R3_78334 = ({ const Value t190011[] = {TX(10545)}; call(G.sym_3368, undefined, t190011, uint32_t(1)); });
(void)({ const Value t190012 = P14_78332; ({ const Value t190013[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t190012, NM(513), SITE(120184), t190013, uint32_t(3)); }); });
(void)({ const Value t190014[] = {P14_78332, Value(123.0), Value(14.0), Value(36.0)}; call(G.under5_3374, undefined, t190014, uint32_t(4)); });
(void)({ const Value t190015 = P14_78332; ({ const Value t190016[] = {D9_78333}; invoke(t190015, NM(154), SITE(120185), t190016, uint32_t(1)); }); });
(void)({ const Value t190017[] = {P14_78332, D9_78333, Value(86.0), Value(34.0), Value(182.0)}; call(G.round11_3372, undefined, t190017, uint32_t(5)); });
(void)({ const Value t190018[] = {P14_78332, D9_78333, Value(88.0), Value(104.0), Value(126.0), TX(1339), Value(0.2)}; call(G.band4_3373, undefined, t190018, uint32_t(7)); });
(void)({ const Value t190019 = P14_78332; ({ const Value t190020[] = {R3_78334, TX(2349)}; invoke(t190019, NM(154), SITE(120186), t190020, uint32_t(2)); }); });
(void)({ const Value t190021 = P14_78332; ({ const Value t190022[] = {R3_78334, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t190021, NM(192), SITE(120187), t190022, uint32_t(4)); }); });
(void)({ const Value t190023 = P14_78332; ({ const Value t190024[] = {TX(10546), Value(0.8), TX(2299), Value(0.6)}; invoke(t190023, NM(156), SITE(120188), t190024, uint32_t(4)); }); });
Value W6_78335 = TX(10547);
(void)({ const Value t190025[] = {P14_78332, W6_78335, TX(10548), Value(133.0), Value(175.0), listed({listed({Value(36.0), Value(146.0), Value(40.0), Value(16.0)})})}; call(G.pane6_3375, undefined, t190025, uint32_t(6)); });
(void)({ const Value t190026 = P14_78332; ({ const Value t190027[] = {W6_78335, Value(0.6), TX(2336), Value(0.7)}; invoke(t190026, NM(156), SITE(120189), t190027, uint32_t(4)); }); });
(void)({ const Value t190028 = P14_78332; ({ const Value t190029[] = {W6_78335, Value(0.25), TX(2299), Value(0.4)}; invoke(t190028, NM(156), SITE(120190), t190029, uint32_t(4)); }); });
(void)({ const Value t190030 = P14_78332; ({ const Value t190031[] = {({ const Value t190032[] = {Value(0.0), Value(167.6), Value(18.0), Value(5.6), Value(1.6)}; call(G.box6_3371, undefined, t190032, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t190030, NM(154), SITE(120191), t190031, uint32_t(3)); }); });
(void)({ const Value t190033 = P14_78332; ({ const Value t190034[] = {TX(10549), Value(0.9), TX(2336), Value(0.95)}; invoke(t190033, NM(156), SITE(120192), t190034, uint32_t(4)); }); });
(void)({ const Value t190035 = P14_78332; ({ const Value t190036[] = {TX(10550), Value(0.9), TX(2336), Value(0.95)}; invoke(t190035, NM(156), SITE(120193), t190036, uint32_t(4)); }); });
for (Walk t190037(listed({Value(11.0), Value(57.0)})); t190037.next();) { Value x_78339 = t190037.now();
(void)({ const Value t190038 = P14_78332; ({ const Value t190039[] = {({ const Value t190040[] = {x_78339, Value(131.6), Value(1.3)}; call(G.ell_3370, undefined, t190040, uint32_t(3)); }), TX(2336)}; invoke(t190038, NM(154), SITE(120194), t190039, uint32_t(2)); }); });
}
(void)({ const Value t190041 = P14_78332; ({ const Value t190042[] = {TX(10551), Value(0.45), TX(2299), Value(0.45)}; invoke(t190041, NM(1709), SITE(120195), t190042, uint32_t(4)); }); });
(void)({ const Value t190043 = P14_78332; ({ const Value t190044[] = {TX(10552), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t190043, NM(192), SITE(120196), t190044, uint32_t(4)); }); });
(void)({ const Value t190045 = P14_78332; ({ const Value t190046[] = {TX(10553), Value(0.45), TX(1400), Value(0.6)}; invoke(t190045, NM(156), SITE(120197), t190046, uint32_t(4)); }); });
(void)({ const Value t190047 = P14_78332; ({ const Value t190048[] = {TX(10554), Value(0.4), TX(1400), Value(0.55)}; invoke(t190047, NM(156), SITE(120198), t190048, uint32_t(4)); }); });
Value G14_78336 = TX(10555);
(void)({ const Value t190049 = P14_78332; ({ const Value t190050[] = {G14_78336}; invoke(t190049, NM(154), SITE(120199), t190050, uint32_t(1)); }); });
(void)({ const Value t190051 = P14_78332; ({ const Value t190052[] = {G14_78336, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t190051, NM(192), SITE(120200), t190052, uint32_t(4)); }); });
(void)({ const Value t190053 = P14_78332; ({ const Value t190054[] = {G14_78336, Value(0.8), TX(2336), Value(0.8)}; invoke(t190053, NM(156), SITE(120201), t190054, uint32_t(4)); }); });
(void)({ const Value t190055 = P14_78332; ({ const Value t190056[] = {G14_78336, Value(0.3), TX(2299), Value(0.5)}; invoke(t190055, NM(156), SITE(120202), t190056, uint32_t(4)); }); });
{ double x_78340 = 6.0;
for (; (x_78340 < 58.0); (void)(x_78340 = (x_78340 + 2.3))) {
(void)({ const Value t190058 = P14_78332; ({ const Value t190059[] = {glue({TX(2295), Value(x_78340), TX(10556), Value(x_78340), TX(8145)}), Value(1.2), TX(1408), Value(1.0)}; invoke(t190058, NM(1709), SITE(120203), t190059, uint32_t(4)); }); });
} }
(void)({ const Value t190060 = P14_78332; ({ const Value t190061[] = {({ const Value t190062[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_3370, undefined, t190062, uint32_t(3)); }), TX(1400), Value(0.35)}; invoke(t190060, NM(154), SITE(120204), t190061, uint32_t(3)); }); });
(void)({ const Value t190063 = P14_78332; ({ const Value t190064[] = {({ const Value t190065[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_3370, undefined, t190065, uint32_t(3)); })}; invoke(t190063, NM(154), SITE(120205), t190064, uint32_t(1)); }); });
(void)({ const Value t190066 = P14_78332; ({ const Value t190067[] = {({ const Value t190068[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_3370, undefined, t190068, uint32_t(3)); }), Value(1.6), TX(2336), Value(0.95)}; invoke(t190066, NM(156), SITE(120206), t190067, uint32_t(4)); }); });
(void)({ const Value t190069 = P14_78332; ({ const Value t190070[] = {({ const Value t190071[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_3370, undefined, t190071, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.5)}; invoke(t190069, NM(156), SITE(120207), t190070, uint32_t(4)); }); });
(void)({ const Value t190072 = P14_78332; ({ const Value t190073[] = {({ const Value t190074[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_3370, undefined, t190074, uint32_t(4)); }), TX(1400), Value(0.5)}; invoke(t190072, NM(169), SITE(120208), t190073, uint32_t(3)); }); });
(void)({ const Value t190075 = P14_78332; ({ const Value t190076[] = {({ const Value t190077[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3370, undefined, t190077, uint32_t(3)); }), TX(1407)}; invoke(t190075, NM(169), SITE(120209), t190076, uint32_t(2)); }); });
(void)({ const Value t190078 = P14_78332; ({ const Value t190079[] = {({ const Value t190080[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3370, undefined, t190080, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t190078, NM(1709), SITE(120210), t190079, uint32_t(4)); }); });
(void)({ const Value t190081 = P14_78332; ({ const Value t190082[] = {({ const Value t190083[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_3370, undefined, t190083, uint32_t(3)); }), TX(2318)}; invoke(t190081, NM(169), SITE(120211), t190082, uint32_t(2)); }); });
(void)({ const Value t190084 = P14_78332; ({ const Value t190085[] = {TX(166), ({ const Value t190086[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_3370, undefined, t190086, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t190084, NM(217), SITE(120212), t190085, uint32_t(3)); }); });
{ double x_78341 = 55.6;
for (; (x_78341 < 70.0); (void)(x_78341 = (x_78341 + 1.9))) {
(void)({ const Value t190088 = P14_78332; ({ const Value t190089[] = {glue({TX(2295), Value(x_78341), TX(25), Value((84.0 - std::sqrt((79.0 - Jpow((x_78341 - 62.4), 2.0))))), TX(2296), Value(x_78341), TX(25), Value((84.0 + std::sqrt((79.0 - Jpow((x_78341 - 62.4), 2.0)))))}), Value(0.25), TX(2318), Value(0.6)}; invoke(t190088, NM(1709), SITE(120213), t190089, uint32_t(4)); }); });
} }
Value V3_78337 = ({ const Value t190090[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box6_3371, undefined, t190090, uint32_t(5)); });
(void)({ const Value t190091 = P14_78332; ({ const Value t190092[] = {V3_78337, TX(2336)}; invoke(t190091, NM(169), SITE(120214), t190092, uint32_t(2)); }); });
(void)({ const Value t190093 = P14_78332; ({ const Value t190094[] = {V3_78337, Value(0.35), TX(2299), Value(0.7)}; invoke(t190093, NM(1709), SITE(120215), t190094, uint32_t(4)); }); });
(void)({ const Value t190095 = P14_78332; ({ const Value t190096[] = {TX(1711), ({ const Value t190097[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box6_3371, undefined, t190097, uint32_t(5)); }), TX(1410)}; invoke(t190095, NM(217), SITE(120216), t190096, uint32_t(3)); }); });
{ double x_78342 = 55.0;
for (; (x_78342 < 72.0); (void)(x_78342 = (x_78342 + 2.0))) {
(void)({ const Value t190099 = P14_78332; ({ const Value t190100[] = {glue({TX(2295), Value(x_78342), TX(10557)}), Value(0.25), TX(2299), Value(0.25)}; invoke(t190099, NM(1709), SITE(120217), t190100, uint32_t(4)); }); });
} }
Value K_78338 = ({ const Value t190101[] = {TX(10558)}; call(G.sym_3368, undefined, t190101, uint32_t(1)); });
(void)({ const Value t190102 = P14_78332; ({ const Value t190103[] = {K_78338, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t190102, NM(154), SITE(120218), t190103, uint32_t(2)); }); });
(void)({ const Value t190104 = P14_78332; ({ const Value t190105[] = {K_78338, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(2299), Value(0.6)}), listed({Value(0.25), TX(2299), Value(0.22)}), listed({Value(0.5), TX(1551), Value(0.1)}), listed({Value(0.68), TX(1551), Value(0.5)}), listed({Value(0.82), TX(2299), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t190104, NM(192), SITE(120219), t190105, uint32_t(4)); }); });
(void)({ const Value t190106 = P14_78332; ({ const Value t190107[] = {K_78338, Value(0.4), TX(2299), Value(0.7)}; invoke(t190106, NM(156), SITE(120220), t190107, uint32_t(4)); }); });
(void)({ const Value t190108 = P14_78332; ({ const Value t190109[] = {TX(10559), Value(0.4), TX(2299), Value(0.6)}; invoke(t190108, NM(1709), SITE(120221), t190109, uint32_t(4)); }); });
(void)({ const Value t190110 = P14_78332; ({ const Value t190111[] = {({ const Value t190112[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box6_3371, undefined, t190112, uint32_t(5)); }), TX(1408)}; invoke(t190110, NM(154), SITE(120222), t190111, uint32_t(2)); }); });
(void)({ const Value t190113 = P14_78332; ({ const Value t190114[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t190113, NM(542), SITE(120223), t190114, uint32_t(4)); }); });
return undefined;
}
// el 113923
Value w13311(const Call& c) { (void)c;     Value x_78486 = c[0]; Value y_78487 = c[1]; Value a2_78488 = c[2]; Value t190841 = c[3]; if (t190841.undef()) t190841 = a2_78488; Value b_78489 = t190841; 
return glue({TX(2295), Value((num(x_78486) - num(a2_78488))), TX(25), y_78487, TX(8007), a2_78488, TX(25), b_78489, TX(6182), Value((2.0 * num(a2_78488))), TX(8008), a2_78488, TX(25), b_78489, TX(6182), Value(((-2.0) * num(a2_78488))), TX(8009)});
}
// rear 114280
Value w13337(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78621 = c[0]; 
(void)({ const Value t191460 = P14_78621; ({ const Value t191461[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t191460, NM(513), SITE(120756), t191461, uint32_t(3)); }); });
(void)({ const Value t191462[] = {P14_78621, ({ const Value t191463[] = {G.S25_3421}; call(G.hull5_3400, undefined, t191463, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(1888), {Value(0.3)})}; call(G.shell3_3404, undefined, t191462, uint32_t(5)); });
(void)({ const Value t191464[] = {P14_78621, ({ const Value t191465[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull5_3400, undefined, t191465, uint32_t(1)); }), ({ const Value t191466[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3400, undefined, t191466, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(18.0), Value(98.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t191464, uint32_t(6)); });
(void)({ const Value t191467 = P14_78621; ({ const Value t191468[] = {TX(10835), TX(1408)}; invoke(t191467, NM(154), SITE(120757), t191468, uint32_t(2)); }); });
(void)({ const Value t191469 = P14_78621; ({ const Value t191470[] = {TX(10836), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t191469, NM(156), SITE(120758), t191470, uint32_t(4)); }); });
Value lidd_78622 = ({ const Value t191471[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3400, undefined, t191471, uint32_t(1)); });
(void)({ const Value t191472 = P14_78621; ({ const Value t191473[] = {({ const Value t191474[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3400, undefined, t191474, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.6), TX(1339), Value(0.55)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t191472, NM(192), SITE(120759), t191473, uint32_t(4)); }); });
(void)({ const Value t191475 = P14_78621; ({ const Value t191476[] = {TX(10837), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1400), Value(0.55)})})}; invoke(t191475, NM(192), SITE(120760), t191476, uint32_t(4)); }); });
(void)({ const Value t191477 = P14_78621; ({ const Value t191478[] = {TX(10838), Value(0.4), TX(2299), Value(0.4)}; invoke(t191477, NM(156), SITE(120761), t191478, uint32_t(4)); }); });
(void)({ const Value t191479 = P14_78621; ({ const Value t191480[] = {lidd_78622, Value(0.55), TX(2299), Value(0.85)}; invoke(t191479, NM(156), SITE(120762), t191480, uint32_t(4)); }); });
(void)({ const Value t191481 = P14_78621; ({ const Value t191482[] = {TX(10839), Value(0.55), TX(2299), Value(0.8)}; invoke(t191481, NM(1709), SITE(120763), t191482, uint32_t(4)); }); });
(void)({ const Value t191483 = P14_78621; ({ const Value t191484[] = {({ const Value t191485[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_3403, undefined, t191485, uint32_t(3)); }), TX(1408)}; invoke(t191483, NM(154), SITE(120764), t191484, uint32_t(2)); }); });
(void)({ const Value t191486 = P14_78621; ({ const Value t191487[] = {({ const Value t191488[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_3403, undefined, t191488, uint32_t(3)); }), TX(1407)}; invoke(t191486, NM(154), SITE(120765), t191487, uint32_t(2)); }); });
(void)({ const Value t191489 = P14_78621; ({ const Value t191490[] = {({ const Value t191491[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_3403, undefined, t191491, uint32_t(3)); }), TX(1408)}; invoke(t191489, NM(169), SITE(120766), t191490, uint32_t(2)); }); });
(void)({ const Value t191492 = P14_78621; ({ const Value t191493[] = {TX(23), ({ const Value t191494[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3403, undefined, t191494, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t191492, NM(217), SITE(120767), t191493, uint32_t(3)); }); });
(void)({ const Value t191495 = P14_78621; ({ const Value t191496[] = {({ const Value t191497[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_3403, undefined, t191497, uint32_t(3)); }), TX(1408)}; invoke(t191495, NM(169), SITE(120768), t191496, uint32_t(2)); }); });
(void)({ const Value t191498 = P14_78621; ({ const Value t191499[] = {TX(142), ({ const Value t191500[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3403, undefined, t191500, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t191498, NM(217), SITE(120769), t191499, uint32_t(3)); }); });
if (!truthy(({ const Value t191501[] = {P14_78621, TX(142)}; call(G.on2_3406, undefined, t191501, uint32_t(2)); }))) {
{
(void)({ const Value t191502 = P14_78621; ({ const Value t191503[] = {({ const Value t191504[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3403, undefined, t191504, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t191502, NM(1710), SITE(120770), t191503, uint32_t(4)); }); });
(void)({ const Value t191505 = P14_78621; ({ const Value t191506[] = {({ const Value t191507[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_3403, undefined, t191507, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t191505, NM(169), SITE(120771), t191506, uint32_t(2)); }); });
(void)({ const Value t191508 = P14_78621; ({ const Value t191509[] = {({ const Value t191510[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_3403, undefined, t191510, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t191508, NM(1709), SITE(120772), t191509, uint32_t(4)); }); });
(void)({ const Value t191511 = P14_78621; ({ const Value t191512[] = {({ const Value t191513[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3403, undefined, t191513, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t191511, NM(1710), SITE(120773), t191512, uint32_t(4)); }); });
}
}
(void)({ const Value t191514 = P14_78621; ({ const Value t191515[] = {({ const Value t191516[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_3403, undefined, t191516, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t191514, NM(169), SITE(120774), t191515, uint32_t(2)); }); });
(void)({ const Value t191517 = P14_78621; ({ const Value t191518[] = {TX(1711), ({ const Value t191519[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_3403, undefined, t191519, uint32_t(3)); })}; invoke(t191517, NM(217), SITE(120775), t191518, uint32_t(2)); }); });
(void)({ const Value t191520 = P14_78621; ({ const Value t191521[] = {TX(10840), TX(1551), Value(0.35)}; invoke(t191520, NM(169), SITE(120776), t191521, uint32_t(3)); }); });
(void)({ const Value t191522 = P14_78621; ({ const Value t191523[] = {TX(10841), TX(1551), Value(0.3)}; invoke(t191522, NM(169), SITE(120777), t191523, uint32_t(3)); }); });
(void)({ const Value t191524 = P14_78621; ({ const Value t191525[] = {({ const Value t191526[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull5_3400, undefined, t191526, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(0.3), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t191524, NM(192), SITE(120778), t191525, uint32_t(4)); }); });
(void)({ const Value t191527 = P14_78621; ({ const Value t191528[] = {({ const Value t191529[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull5_3400, undefined, t191529, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.85), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.5)})})}; invoke(t191527, NM(192), SITE(120779), t191528, uint32_t(4)); }); });
(void)({ const Value t191530 = P14_78621; ({ const Value t191531[] = {TX(10842), Value(0.4), TX(2299), Value(0.45)}; invoke(t191530, NM(156), SITE(120780), t191531, uint32_t(4)); }); });
(void)({ const Value t191532 = P14_78621; ({ const Value t191533[] = {TX(10843), TX(1408)}; invoke(t191532, NM(154), SITE(120781), t191533, uint32_t(2)); }); });
(void)({ const Value t191534[] = {P14_78621, TX(2329), ({ const Value t191535[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3402, undefined, t191535, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one6_3409, undefined, t191534, uint32_t(4)); });
(void)({ const Value t191536 = P14_78621; ({ const Value t191537[] = {({ const Value t191538[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3402, undefined, t191538, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t191536, NM(154), SITE(120782), t191537, uint32_t(2)); }); });
(void)({ const Value t191539 = P14_78621; ({ const Value t191540[] = {({ const Value t191541[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3402, undefined, t191541, uint32_t(5)); }), Value(0.35), TX(1408), Value(0.55)}; invoke(t191539, NM(156), SITE(120783), t191540, uint32_t(4)); }); });
{ double x_78624 = 23.0;
for (; (x_78624 < 36.0); (void)(x_78624 = (x_78624 + 1.9))) {
(void)({ const Value t191543 = P14_78621; ({ const Value t191544[] = {glue({TX(2295), Value(x_78624), TX(10844), Value(x_78624), TX(10845)}), Value(0.2), TX(1408), Value(0.3)}; invoke(t191543, NM(1709), SITE(120784), t191544, uint32_t(4)); }); });
} }
for (Walk t191545(listed({Value(44.7), Value(46.4), Value(48.1)})); t191545.next();) { Value y_78625 = t191545.now();
(void)({ const Value t191546 = P14_78621; ({ const Value t191547[] = {glue({TX(10846), y_78625, TX(10847), y_78625}), Value(0.2), TX(1408), Value(0.3)}; invoke(t191546, NM(1709), SITE(120785), t191547, uint32_t(4)); }); });
}
(void)({ const Value t191548 = P14_78621; ({ const Value t191549[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t191548, NM(542), SITE(120786), t191549, uint32_t(4)); }); });
Value du_78623 = TX(10848);
(void)({ const Value t191550 = P14_78621; ({ const Value t191551[] = {TX(10849), TX(1408)}; invoke(t191550, NM(154), SITE(120787), t191551, uint32_t(2)); }); });
(void)({ const Value t191552 = P14_78621; ({ const Value t191553[] = {du_78623, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t191552, NM(154), SITE(120788), t191553, uint32_t(2)); }); });
(void)({ const Value t191554 = P14_78621; ({ const Value t191555[] = {du_78623, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(1408), Value(0.9)}), listed({Value(0.35), TX(1408), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t191554, NM(192), SITE(120789), t191555, uint32_t(4)); }); });
(void)({ const Value t191556 = P14_78621; ({ const Value t191557[] = {TX(10850), TX(1408)}; invoke(t191556, NM(154), SITE(120790), t191557, uint32_t(2)); }); });
(void)({ const Value t191558 = P14_78621; ({ const Value t191559[] = {TX(10851), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t191558, NM(169), SITE(120791), t191559, uint32_t(2)); }); });
(void)({ const Value t191560 = P14_78621; ({ const Value t191561[] = {TX(10852), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t191560, NM(1709), SITE(120792), t191561, uint32_t(4)); }); });
(void)({ const Value t191562 = P14_78621; ({ const Value t191563[] = {TX(10853), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t191562, NM(154), SITE(120793), t191563, uint32_t(2)); }); });
(void)({ const Value t191564 = P14_78621; ({ const Value t191565[] = {TX(10854), TX(1430)}; invoke(t191564, NM(169), SITE(120794), t191565, uint32_t(2)); }); });
(void)({ const Value t191566 = P14_78621; ({ const Value t191567[] = {TX(10854), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.6), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t191566, NM(1710), SITE(120795), t191567, uint32_t(4)); }); });
(void)({ const Value t191568 = P14_78621; ({ const Value t191569[] = {TX(10855), Value(0.5), TX(2299), Value(0.8)}; invoke(t191568, NM(1709), SITE(120796), t191569, uint32_t(4)); }); });
(void)({ const Value t191570 = P14_78621; ({ const Value t191571[] = {({ const Value t191572[] = {Value((-44.0)), Value(27.0), Value(7.2), Value(6.0)}; call(G.el_3403, undefined, t191572, uint32_t(4)); }), TX(1408)}; invoke(t191570, NM(154), SITE(120797), t191571, uint32_t(2)); }); });
(void)({ const Value t191573 = P14_78621; ({ const Value t191574[] = {Value((-44.0)), Value(27.0), Value(6.4), Value(5.2), Value(false)}; invoke(t191573, NM(709), SITE(120798), t191574, uint32_t(5)); }); });
(void)({ const Value t191575 = P14_78621; ({ const Value t191576[] = {({ const Value t191577[] = {Value((-44.0)), Value(27.0), Value(5.8), Value(4.6)}; call(G.el_3403, undefined, t191577, uint32_t(4)); }), Value(0.7), TX(1407), Value(0.7)}; invoke(t191575, NM(156), SITE(120799), t191576, uint32_t(4)); }); });
if (!truthy(get(get(P14_78621, NM(80), SITE(120800)), NM(946), SITE(120801)))) {
{
(void)({ const Value t191578 = P14_78621; ({ const Value t191579[] = {TX(10856), TX(1430)}; invoke(t191578, NM(169), SITE(120802), t191579, uint32_t(2)); }); });
(void)({ const Value t191580 = P14_78621; ({ const Value t191581[] = {TX(10856), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.8), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t191580, NM(1710), SITE(120803), t191581, uint32_t(4)); }); });
(void)({ const Value t191582 = P14_78621; ({ const Value t191583[] = {TX(10857), Value(0.4), TX(2299), Value(0.7)}; invoke(t191582, NM(1709), SITE(120804), t191583, uint32_t(4)); }); });
(void)({ const Value t191584 = P14_78621; ({ const Value t191585[] = {TX(10858), TX(1400)}; invoke(t191584, NM(154), SITE(120805), t191585, uint32_t(2)); }); });
(void)({ const Value t191586 = P14_78621; ({ const Value t191587[] = {TX(10859), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1621), Value(0.85)}), listed({Value(0.45), TX(1430), Value(0.8)}), listed({Value(1.0), TX(1400), Value(0.7)})})}; invoke(t191586, NM(192), SITE(120806), t191587, uint32_t(4)); }); });
(void)({ const Value t191588 = P14_78621; ({ const Value t191589[] = {TX(10860), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t191588, NM(192), SITE(120807), t191589, uint32_t(4)); }); });
(void)({ const Value t191590 = P14_78621; ({ const Value t191591[] = {TX(10861), Value(0.4), TX(2299), Value(0.8)}; invoke(t191590, NM(156), SITE(120808), t191591, uint32_t(4)); }); });
Value pl_78626 = TX(10862);
(void)({ const Value t191592 = P14_78621; ({ const Value t191593[] = {pl_78626, TX(1430)}; invoke(t191592, NM(169), SITE(120809), t191593, uint32_t(2)); }); });
(void)({ const Value t191594 = P14_78621; ({ const Value t191595[] = {pl_78626, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t191594, NM(1710), SITE(120810), t191595, uint32_t(4)); }); });
(void)({ const Value t191596 = P14_78621; ({ const Value t191597[] = {pl_78626, Value(0.4), TX(2299), Value(0.7)}; invoke(t191596, NM(1709), SITE(120811), t191597, uint32_t(4)); }); });
}
}
return undefined;
}
// front 114688
Value w13350(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78687 = c[0]; 
(void)({ const Value t192230 = P14_78687; ({ const Value t192231[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t192230, NM(513), SITE(121047), t192231, uint32_t(3)); }); });
(void)({ const Value t192232 = P14_78687; ({ const Value t192233[] = {TX(10972), TX(1408)}; invoke(t192232, NM(154), SITE(121048), t192233, uint32_t(2)); }); });
Value O2_78688 = ({ const Value t192234[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull5_3400, undefined, t192234, uint32_t(1)); });
(void)({ const Value t192235[] = {P14_78687, O2_78688, Value(83.4), Value(132.3), made(SHAPE(1890), {Value(0.13), Value(0.28)})}; call(G.shell3_3404, undefined, t192235, uint32_t(5)); });
(void)({ const Value t192236[] = {P14_78687, ({ const Value t192237[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull5_3400, undefined, t192237, uint32_t(1)); }), ({ const Value t192238[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull5_3400, undefined, t192238, uint32_t(1)); }), Value(86.0), Value(125.0), listed({listed({Value(15.0), Value(87.0), Value(19.0), Value(19.0)})})}; call(G.pane7_3405, undefined, t192236, uint32_t(6)); });
(void)({ const Value t192239 = P14_78687; ({ const Value t192240[] = {TX(10973), Value(1.0), TX(1408)}; invoke(t192239, NM(156), SITE(121049), t192240, uint32_t(3)); }); });
(void)({ const Value t192241 = P14_78687; ({ const Value t192242[] = {TX(10974), Value(1.0), TX(1408)}; invoke(t192241, NM(156), SITE(121050), t192242, uint32_t(3)); }); });
(void)({ const Value t192243 = P14_78687; ({ const Value t192244[] = {({ const Value t192245[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull5_3400, undefined, t192245, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.5), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; invoke(t192243, NM(192), SITE(121051), t192244, uint32_t(4)); }); });
(void)({ const Value t192246 = P14_78687; ({ const Value t192247[] = {TX(10975), Value(0.5), TX(2299), Value(0.8)}; invoke(t192246, NM(1709), SITE(121052), t192247, uint32_t(4)); }); });
(void)({ const Value t192248 = P14_78687; ({ const Value t192249[] = {TX(10976), TX(1400), Value(0.5)}; invoke(t192248, NM(154), SITE(121053), t192249, uint32_t(3)); }); });
(void)({ const Value t192250 = P14_78687; ({ const Value t192251[] = {TX(10977), TX(1408)}; invoke(t192250, NM(154), SITE(121054), t192251, uint32_t(2)); }); });
(void)({ const Value t192252[] = {P14_78687, TX(10978), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.35), TX(1339), Value(0.28)}), listed({Value(0.7), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; call(G.side4_3408, undefined, t192252, uint32_t(5)); });
(void)({ const Value t192253 = P14_78687; ({ const Value t192254[] = {TX(10979), TX(1408)}; invoke(t192253, NM(154), SITE(121055), t192254, uint32_t(2)); }); });
for (Walk t192255(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t192255.next();) { Value y_78690 = t192255.now();
(void)({ const Value t192256 = P14_78687; ({ const Value t192257[] = {glue({TX(10980), y_78690, TX(10981), y_78690}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t192256, NM(156), SITE(121056), t192257, uint32_t(4)); }); });
}
(void)({ const Value t192258 = P14_78687; ({ const Value t192259[] = {TX(10982), Value(0.5), TX(2299), Value(0.7)}; invoke(t192258, NM(156), SITE(121057), t192259, uint32_t(4)); }); });
Value L2_78689 = TX(10983);
(void)({ const Value t192260 = P14_78687; ({ const Value t192261[] = {L2_78689, TX(1408)}; invoke(t192260, NM(169), SITE(121058), t192261, uint32_t(2)); }); });
(void)({ const Value t192262 = P14_78687; ({ const Value t192263[] = {TX(166), TX(10984), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t192262, NM(217), SITE(121059), t192263, uint32_t(3)); }); });
if (!truthy(({ const Value t192264[] = {P14_78687, TX(166)}; call(G.on2_3406, undefined, t192264, uint32_t(2)); }))) {
{
(void)({ const Value t192265 = P14_78687; ({ const Value t192266[] = {TX(10985), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(1551), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t192265, NM(1710), SITE(121060), t192266, uint32_t(4)); }); });
(void)({ const Value t192267 = P14_78687; ({ const Value t192268[] = {({ const Value t192269[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_3403, undefined, t192269, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t192267, NM(169), SITE(121061), t192268, uint32_t(3)); }); });
(void)({ const Value t192270 = P14_78687; ({ const Value t192271[] = {({ const Value t192272[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_3403, undefined, t192272, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t192270, NM(169), SITE(121062), t192271, uint32_t(3)); }); });
}
}
{ double x_78691 = 44.2;
for (; (x_78691 < 63.4); (void)(x_78691 = (x_78691 + 1.7))) {
(void)({ const Value t192274 = P14_78687; ({ const Value t192275[] = {glue({TX(2295), Value(x_78691), TX(10986), Value(x_78691), TX(10987)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t192274, NM(1709), SITE(121063), t192275, uint32_t(4)); }); });
} }
(void)({ const Value t192276 = P14_78687; ({ const Value t192277[] = {TX(10988), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t192276, NM(1709), SITE(121064), t192277, uint32_t(4)); }); });
(void)({ const Value t192278 = P14_78687; ({ const Value t192279[] = {TX(10989), Value(0.7), TX(2299), Value(0.85)}; invoke(t192278, NM(156), SITE(121065), t192279, uint32_t(4)); }); });
(void)({ const Value t192280 = P14_78687; ({ const Value t192281[] = {({ const Value t192282[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull5_3400, undefined, t192282, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(0.6), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t192280, NM(192), SITE(121066), t192281, uint32_t(4)); }); });
(void)({ const Value t192283 = P14_78687; ({ const Value t192284[] = {({ const Value t192285[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_3402, undefined, t192285, uint32_t(5)); }), TX(1408)}; invoke(t192283, NM(154), SITE(121067), t192284, uint32_t(2)); }); });
(void)({ const Value t192286 = P14_78687; ({ const Value t192287[] = {({ const Value t192288[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_3402, undefined, t192288, uint32_t(5)); }), TX(1408)}; invoke(t192286, NM(169), SITE(121068), t192287, uint32_t(2)); }); });
(void)({ const Value t192289 = P14_78687; ({ const Value t192290[] = {({ const Value t192291[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_3402, undefined, t192291, uint32_t(5)); }), TX(1408)}; invoke(t192289, NM(169), SITE(121069), t192290, uint32_t(2)); }); });
(void)({ const Value t192292 = P14_78687; ({ const Value t192293[] = {TX(1711), TX(10990)}; invoke(t192292, NM(217), SITE(121070), t192293, uint32_t(2)); }); });
(void)({ const Value t192294 = P14_78687; ({ const Value t192295[] = {({ const Value t192296[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_3402, undefined, t192296, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t192294, NM(169), SITE(121071), t192295, uint32_t(2)); }); });
{ double x_78692 = 40.6;
for (; (x_78692 < 73.0); (void)(x_78692 = (x_78692 + 1.7))) {
(void)({ const Value t192298 = P14_78687; ({ const Value t192299[] = {glue({TX(2295), Value(x_78692), TX(10991), Value(x_78692), TX(10992)}), Value(0.22), TX(1408), Value(0.3)}; invoke(t192298, NM(1709), SITE(121072), t192299, uint32_t(4)); }); });
} }
(void)({ const Value t192300 = P14_78687; ({ const Value t192301[] = {TX(10993), Value(0.5), TX(2299), Value(0.65)}; invoke(t192300, NM(156), SITE(121073), t192301, uint32_t(4)); }); });
(void)({ const Value t192302 = P14_78687; ({ const Value t192303[] = {TX(10994), TX(1400)}; invoke(t192302, NM(154), SITE(121074), t192303, uint32_t(2)); }); });
(void)({ const Value t192304 = P14_78687; ({ const Value t192305[] = {TX(10994), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t192304, NM(192), SITE(121075), t192305, uint32_t(4)); }); });
(void)({ const Value t192306 = P14_78687; ({ const Value t192307[] = {({ const Value t192308[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_3402, undefined, t192308, uint32_t(5)); }), TX(1408)}; invoke(t192306, NM(169), SITE(121076), t192307, uint32_t(2)); }); });
for (Walk t192309(listed({Value(14.0)})); t192309.next();) { Value x_78693 = t192309.now();
(void)({ const Value t192310 = P14_78687; ({ const Value t192311[] = {glue({TX(2295), Value((num(x_78693) - 1.4)), TX(10995), add(x_78693, Value(1.4)), TX(10995), add(x_78693, Value(2.0)), TX(10996), Value((num(x_78693) - 2.0)), TX(10997)}), TX(1430), Value(0.8)}; invoke(t192310, NM(169), SITE(121077), t192311, uint32_t(3)); }); });
}
(void)({ const Value t192312 = P14_78687; ({ const Value t192313[] = {({ const Value t192314[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_3402, undefined, t192314, uint32_t(5)); }), TX(1408)}; invoke(t192312, NM(169), SITE(121078), t192313, uint32_t(2)); }); });
(void)({ const Value t192315 = P14_78687; ({ const Value t192316[] = {({ const Value t192317[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_3402, undefined, t192317, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t192315, NM(169), SITE(121079), t192316, uint32_t(2)); }); });
{ double x_78694 = 45.4;
for (; (x_78694 < 57.0); (void)(x_78694 = (x_78694 + 1.6))) {
(void)({ const Value t192319 = P14_78687; ({ const Value t192320[] = {glue({TX(2295), Value(x_78694), TX(10998), Value(x_78694), TX(10999)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t192319, NM(1709), SITE(121080), t192320, uint32_t(4)); }); });
} }
(void)({ const Value t192321 = P14_78687; ({ const Value t192322[] = {({ const Value t192323[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull5_3400, undefined, t192323, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.45), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t192321, NM(192), SITE(121081), t192322, uint32_t(4)); }); });
(void)({ const Value t192324 = P14_78687; ({ const Value t192325[] = {TX(11000), Value(0.4), TX(2299), Value(0.5)}; invoke(t192324, NM(156), SITE(121082), t192325, uint32_t(4)); }); });
(void)({ const Value t192326 = P14_78687; ({ const Value t192327[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t192326, NM(542), SITE(121083), t192327, uint32_t(4)); }); });
return undefined;
}
// X 115080
double f13364(double x_78782, Value s2_78779) { 
return (33.0 + (num(s2_78779) * x_78782));
}
// bonnet 116312
Value w13410(const Call& c) { (void)c;     Value P14_79119 = c[0]; 
Value N8_79120 = TX(11536); Value T4_79121 = ({ const Value t194983 = N8_79120; ({ const Value t194984[] = {Value(0.0), ({ const Value t194985 = N8_79120; ({ const Value t194986[] = {TX(11537)}; invoke(t194985, NM(328), SITE(122120), t194986, uint32_t(1)); }); })}; invoke(t194983, NM(187), SITE(122121), t194984, uint32_t(2)); }); });
(void)({ const Value t194987 = P14_79119; ({ const Value t194988[] = {N8_79120, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t194987, NM(192), SITE(122122), t194988, uint32_t(4)); }); });
(void)({ const Value t194989 = P14_79119; ({ const Value t194990[] = {T4_79121, Value(0.4), TX(2299), Value(0.6)}; invoke(t194989, NM(156), SITE(122123), t194990, uint32_t(4)); }); });
(void)({ const Value t194991 = P14_79119; ({ const Value t194992[] = {TX(11538), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t194991, NM(192), SITE(122124), t194992, uint32_t(4)); }); });
(void)({ const Value t194993 = P14_79119; ({ const Value t194994[] = {TX(11539), Value(0.8), TX(1400), Value(0.4)}; invoke(t194993, NM(156), SITE(122125), t194994, uint32_t(4)); }); });
for (Walk t194995(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t194995.next();) { const Value t194996 = listOf(t194995.now()); Value a2_79122 = element(t194996, 0.0); Value b_79123 = element(t194996, 1.0);
{ double i_79124 = 0.0;
for (; (i_79124 < 5.0); (i_79124 = (i_79124 + 1.0))) {
(void)({ const Value t194998 = P14_79119; ({ const Value t194999[] = {glue({TX(2295), Value((num(a2_79122) - (6.0 * num(b_79123)))), TX(25), Value(((-12.4) - (i_79124 * 0.7))), TX(2296), add(a2_79122, Value((9.0 * num(b_79123)))), TX(25), Value(((-12.6) - (i_79124 * 0.7)))}), Value(0.35), TX(1400), Value(0.85)}; invoke(t194998, NM(156), SITE(122126), t194999, uint32_t(4)); }); });
} }
}
for (Walk t195000(listed({Value((-6.0)), Value(24.0), Value(54.0)})); t195000.next();) { Value x_79125 = t195000.now();
(void)({ const Value t195001 = P14_79119; ({ const Value t195002[] = {glue({TX(2295), x_79125, TX(11540), Value((num(x_79125) - 19.0)), TX(11541)}), Value(0.7), TX(2336), Value(0.95)}; invoke(t195001, NM(156), SITE(122127), t195002, uint32_t(4)); }); });
}
return undefined;
}
// rear 118255
Value w13474(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79584 = c[0]; 
(void)({ const Value t198618 = P14_79584; ({ const Value t198619[] = {({ const Value t198620[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box5_3321, undefined, t198620, uint32_t(4)); }), TX(1408)}; invoke(t198618, NM(154), SITE(123445), t198619, uint32_t(2)); }); });
(void)({ const Value t198621 = P14_79584; ({ const Value t198622[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t198621, NM(513), SITE(123446), t198622, uint32_t(3)); }); });
(void)({ const Value t198623[] = {P14_79584, ({ const Value t198624[] = {G.E52r_3466}; call(G.half2_3316, undefined, t198624, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint2_3323, undefined, t198623, uint32_t(6)); });
Value V3_79585 = ({ const Value t198625[] = {TX(12226)}; call(G.half2_3316, undefined, t198625, uint32_t(1)); });
(void)({ const Value t198626 = P14_79584; ({ const Value t198627[] = {V3_79585, TX(1408)}; invoke(t198626, NM(154), SITE(123447), t198627, uint32_t(2)); }); });
(void)({ const Value t198628 = P14_79584; ({ const Value t198629[] = {({ const Value t198630[] = {TX(12227)}; call(G.half2_3316, undefined, t198630, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t198628, NM(192), SITE(123448), t198629, uint32_t(4)); }); });
(void)({ const Value t198631 = P14_79584; ({ const Value t198632[] = {({ const Value t198633[] = {TX(12228)}; call(G.half2_3316, undefined, t198633, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t198631, NM(154), SITE(123449), t198632, uint32_t(2)); }); });
for (Walk t198634(listed({Value(92.8), Value(93.8)})); t198634.next();) { Value y_79590 = t198634.now();
(void)({ const Value t198635 = P14_79584; ({ const Value t198636[] = {glue({TX(12229), y_79590, TX(12230)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t198635, NM(156), SITE(123450), t198636, uint32_t(4)); }); });
}
(void)({ const Value t198637 = P14_79584; ({ const Value t198638[] = {({ const Value t198639[] = {TX(12231)}; call(G.shut_3318, undefined, t198639, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(1339), Value(0.2)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t198637, NM(1710), SITE(123451), t198638, uint32_t(4)); }); });
(void)({ const Value t198640 = P14_79584; ({ const Value t198641[] = {({ const Value t198642[] = {TX(12232)}; call(G.run4_3319, undefined, t198642, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t198640, NM(1709), SITE(123452), t198641, uint32_t(4)); }); });
(void)({ const Value t198643 = P14_79584; ({ const Value t198644[] = {({ const Value t198645[] = {TX(12233)}; call(G.half2_3316, undefined, t198645, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1339), Value(0.45)}), listed({Value(0.45), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t198643, NM(192), SITE(123453), t198644, uint32_t(4)); }); });
for (Walk t198646(listed({Value(1.0)})); t198646.next();) { Value k_79591 = t198646.now();
{
Value d_79592 = ({ const Value t198647[] = {TX(12234)}; call(G.shut_3318, undefined, t198647, uint32_t(1)); });
(void)({ const Value t198648 = P14_79584; ({ const Value t198649[] = {d_79592}; invoke(t198648, NM(169), SITE(123454), t198649, uint32_t(1)); }); });
(void)({ const Value t198650 = P14_79584; ({ const Value t198651[] = {d_79592, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t198650, NM(1710), SITE(123455), t198651, uint32_t(4)); }); });
(void)({ const Value t198652 = P14_79584; ({ const Value t198653[] = {d_79592, Value(0.35), TX(2299), Value(0.6)}; invoke(t198652, NM(1709), SITE(123456), t198653, uint32_t(4)); }); });
(void)({ k_79591; undefined; });
}
}
(void)({ const Value t198654 = P14_79584; ({ const Value t198655[] = {({ const Value t198656[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box5_3321, undefined, t198656, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t198654, NM(154), SITE(123457), t198655, uint32_t(2)); }); });
for (Walk t198657(listed({Value(88.0), Value(89.4), Value(90.8)})); t198657.next();) { Value y_79593 = t198657.now();
(void)({ const Value t198658 = P14_79584; ({ const Value t198659[] = {glue({TX(12235), y_79593, TX(12236)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t198658, NM(156), SITE(123458), t198659, uint32_t(4)); }); });
}
Value K_79586 = ({ const Value t198660[] = {TX(12237)}; call(G.shut_3318, undefined, t198660, uint32_t(1)); });
(void)({ const Value t198661 = P14_79584; ({ const Value t198662[] = {K_79586, TX(1408)}; invoke(t198661, NM(169), SITE(123459), t198662, uint32_t(2)); }); });
{ double i_79594 = 1.0;
for (; (i_79594 < 6.0); (i_79594 = (i_79594 + 1.0))) {
(void)({ const Value t198664 = P14_79584; ({ const Value t198665[] = {glue({TX(2295), Value(((85.0 - (i_79594 * 2.4)) - 0.6)), TX(25), Value((83.6 + (i_79594 * 1.5))), TX(2296), Value((60.0 - (i_79594 * 0.5))), TX(25), Value((85.6 + (i_79594 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t198664, NM(1709), SITE(123460), t198665, uint32_t(4)); }); });
} }
(void)({ const Value t198666 = P14_79584; ({ const Value t198667[] = {K_79586, Value(0.4), TX(2299), Value(0.6)}; invoke(t198666, NM(1709), SITE(123461), t198667, uint32_t(4)); }); });
(void)({ const Value t198668 = P14_79584; ({ const Value t198669[] = {({ const Value t198670[] = {TX(12238)}; call(G.shut_3318, undefined, t198670, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t198668, NM(1710), SITE(123462), t198669, uint32_t(4)); }); });
(void)({ const Value t198671 = P14_79584; ({ const Value t198672[] = {({ const Value t198673[] = {TX(12239)}; call(G.half2_3316, undefined, t198673, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t198671, NM(156), SITE(123463), t198672, uint32_t(4)); }); });
Value A3_79587 = ({ const Value t198674[] = {TX(12240)}; call(G.shut_3318, undefined, t198674, uint32_t(1)); });
(void)({ const Value t198675 = P14_79584; ({ const Value t198676[] = {A3_79587, TX(1408)}; invoke(t198675, NM(169), SITE(123464), t198676, uint32_t(2)); }); });
Value B8_79588 = ({ const Value t198677[] = {TX(12241)}; call(G.shut_3318, undefined, t198677, uint32_t(1)); });
(void)({ const Value t198678 = P14_79584; ({ const Value t198679[] = {B8_79588, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t198678, NM(169), SITE(123465), t198679, uint32_t(2)); }); });
(void)({ const Value t198680 = P14_79584; ({ const Value t198681[] = {B8_79588, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.5), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t198680, NM(1710), SITE(123466), t198681, uint32_t(4)); }); });
{ double y_79595 = 56.0;
for (; (y_79595 < 77.0); (void)(y_79595 = (y_79595 + 1.4))) {
(void)({ const Value t198683 = P14_79584; ({ const Value t198684[] = {glue({TX(12242), Value(y_79595), TX(8427), Value(((y_79595 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(1408), Value(0.3)}; invoke(t198683, NM(1709), SITE(123467), t198684, uint32_t(4)); }); });
} }
(void)({ const Value t198685 = P14_79584; ({ const Value t198686[] = {TX(1711), ({ const Value t198687[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box5_3321, undefined, t198687, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t198685, NM(217), SITE(123468), t198686, uint32_t(3)); }); });
(void)({ const Value t198688 = P14_79584; ({ const Value t198689[] = {TX(23), ({ const Value t198690[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box5_3321, undefined, t198690, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t198688, NM(217), SITE(123469), t198689, uint32_t(3)); }); });
(void)({ const Value t198691 = P14_79584; ({ const Value t198692[] = {TX(2329), ({ const Value t198693[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box5_3321, undefined, t198693, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t198691, NM(217), SITE(123470), t198692, uint32_t(3)); }); });
(void)({ const Value t198694 = P14_79584; ({ const Value t198695[] = {({ const Value t198696[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box5_3321, undefined, t198696, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t198694, NM(169), SITE(123471), t198695, uint32_t(2)); }); });
(void)({ const Value t198697 = P14_79584; ({ const Value t198698[] = {({ const Value t198699[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box5_3321, undefined, t198699, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t198697, NM(169), SITE(123472), t198698, uint32_t(2)); }); });
for (Walk t198700(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t198700.next();) { const Value t198701 = listOf(t198700.now()); Value x_79596 = element(t198701, 0.0); Value w_79597 = element(t198701, 1.0);
{
(void)({ const Value t198702 = P14_79584; ({ const Value t198703[] = {({ const Value t198704[] = {x_79596, Value(62.2), w_79597, Value(8.8), Value(0.5)}; call(G.box5_3321, undefined, t198704, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t198702, NM(1709), SITE(123473), t198703, uint32_t(4)); }); });
(void)({ const Value t198705 = P14_79584; ({ const Value t198706[] = {({ const Value t198707[] = {x_79596, Value(62.2), w_79597, Value(8.8), Value(0.5)}; call(G.box5_3321, undefined, t198707, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.7), TX(1551), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t198705, NM(1710), SITE(123474), t198706, uint32_t(4)); }); });
{ double q2_79598 = 1.0;
for (; (q2_79598 < 5.0); (q2_79598 = (q2_79598 + 1.0))) {
(void)({ const Value t198709 = P14_79584; ({ const Value t198710[] = {glue({TX(2295), add(x_79596, Value(((q2_79598 * num(w_79597)) / 5.0))), TX(12243)}), Value(0.2), TX(1408), Value(0.3)}; invoke(t198709, NM(1709), SITE(123475), t198710, uint32_t(4)); }); });
} }
}
}
Value C3_79589 = ({ const Value t198711[] = {TX(12244)}; call(G.half2_3316, undefined, t198711, uint32_t(1)); });
(void)({ const Value t198712 = P14_79584; ({ const Value t198713[] = {C3_79589, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(1400), Value(0.16)}), listed({Value(0.7), TX(1339), Value(0.04)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t198712, NM(192), SITE(123476), t198713, uint32_t(4)); }); });
(void)({ const Value t198714 = P14_79584; ({ const Value t198715[] = {C3_79589, Value(0.45), TX(2299), Value(0.7)}; invoke(t198714, NM(156), SITE(123477), t198715, uint32_t(4)); }); });
(void)({ const Value t198716 = P14_79584; ({ const Value t198717[] = {({ const Value t198718[] = {TX(12245)}; call(G.shut_3318, undefined, t198718, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1621), Value(0.65)}), listed({Value(0.6), TX(1400), Value(0.4)}), listed({Value(1.0), TX(1400), Value(0.15)})})}; invoke(t198716, NM(1710), SITE(123478), t198717, uint32_t(4)); }); });
(void)({ const Value t198719 = P14_79584; ({ const Value t198720[] = {({ const Value t198721[] = {TX(12246)}; call(G.shut_3318, undefined, t198721, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.7), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t198719, NM(1710), SITE(123479), t198720, uint32_t(4)); }); });
(void)({ const Value t198722 = P14_79584; ({ const Value t198723[] = {({ const Value t198724[] = {TX(12247)}; call(G.run4_3319, undefined, t198724, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.55)}; invoke(t198722, NM(1709), SITE(123480), t198723, uint32_t(4)); }); });
(void)({ const Value t198725 = P14_79584; ({ const Value t198726[] = {({ const Value t198727[] = {TX(12248)}; call(G.half2_3316, undefined, t198727, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t198725, NM(154), SITE(123481), t198726, uint32_t(2)); }); });
(void)({ const Value t198728 = P14_79584; ({ const Value t198729[] = {({ const Value t198730[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box5_3321, undefined, t198730, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t198728, NM(154), SITE(123482), t198729, uint32_t(2)); }); });
{ double x_79599 = (-18.0);
for (; (x_79599 < 19.0); (void)(x_79599 = (x_79599 + 2.0))) {
(void)({ const Value t198732 = P14_79584; ({ const Value t198733[] = {glue({TX(2295), Value(x_79599), TX(12249)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t198732, NM(156), SITE(123483), t198733, uint32_t(4)); }); });
} }
(void)({ const Value t198734 = P14_79584; ({ const Value t198735[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t198734, NM(542), SITE(123484), t198735, uint32_t(4)); }); });
(void)({ const Value t198736 = P14_79584; ({ const Value t198737[] = {Value(38.4), Value(32.6), Value(4.4)}; invoke(t198736, NM(709), SITE(123485), t198737, uint32_t(3)); }); });
(void)({ const Value t198738 = P14_79584; ({ const Value t198739[] = {Value(28.8), Value(32.0), Value(4.4)}; invoke(t198738, NM(709), SITE(123486), t198739, uint32_t(3)); }); });
return undefined;
}
// draw 119449
Value w13539(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80018 = c[0]; Value L2_80019 = c[1]; Value X_80020 = c[2]; 
const Value t200882 = listOf(({ const Value t200881[] = {P14_80018, L2_80019, X_80020, made(SHAPE(1895), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3483, undefined, t200881, uint32_t(4)); })); Value x_80021 = element(t200882, 0.0); Value y_80022 = element(t200882, 1.0);
(void)({ const Value t200883[] = {P14_80018, ({ const Value t200884[] = {Value((num(x_80021) * 0.66)), Value(0.0), Value((num(x_80021) * 0.44)), y_80022}; call(G.between4_3493, undefined, t200884, uint32_t(4)); }), Value(0.0), y_80022, Value(0.07)}; call(G.raise_3486, undefined, t200883, uint32_t(5)); });
(void)({ const Value t200885[] = {P14_80018, ({ const Value t200886[] = {Value((num(x_80021) * 0.66)), Value(0.0), Value((num(x_80021) * 0.44)), y_80022}; call(G.two5_3491, undefined, t200886, uint32_t(4)); }), Value(0.36)}; call(G.fold_3485, undefined, t200885, uint32_t(3)); });
(void)({ const Value t200887[] = {P14_80018, Value((num(x_80021) * 0.34)), Value((num(L2_80019) * 0.38))}; call(G.jets_3490, undefined, t200887, uint32_t(3)); });
return undefined;
}
// function 120619
Value w13674(const Call& c) { (void)c;   const double len_80592 = num(c.fn->held_()[0]);  Value v_80614 = c[0]; 
return Value((num(v_80614) / len_80592));
}
// waits 120708
Value w13685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80653 = c[0]; Value ms_80654 = c[1]; 
if (less(ms_80654, Value(40.0), 0)) {
(void)({ const bool t202528 = false; set(self, NM(1943), Value(t202528), SITE(125322)); t202528; });
}
if (truthy(({ const bool t202529 = less(ms_80654, Value(3000.0), 1); t202529 ? Value(t202529) : get(self, NM(1943), SITE(125323)); }))) {
return Value(false);
}
Value t_80655 = get(({ const Value t202530 = get(self, NM(32), SITE(125324)); ({ const Value t202531[] = {s2_80653}; invoke(t202530, NM(64), SITE(125325), t202531, uint32_t(1)); }); }), NM(1108), SITE(125326));
if ((!truthy(({ const Value t202532[] = {get(self, NM(32), SITE(125327)), s2_80653}; call(G.domeAt_2340, undefined, t202532, uint32_t(2)); })) && !truthy(({ Value t202534; t202534 = ({ const Value t202536 = ({ const Value t202535 = t_80655; if (t202535.none()) goto L202533; get(t202535, NM(1348), SITE(125328)); }); ({ const Value t202537[] = {Value(function(w13686, "", 1, {s2_80653}, 2))}; invoke(t202536, NM(8), SITE(125329), t202537, uint32_t(1)); }); }); L202533: t202534; })))) {
return Value(false);
}
for (Walk t202538(({ const Value t202539 = get(get(get(self, NM(1353), SITE(125330)), NM(1698), SITE(125331)), NM(173), SITE(125332)); invoke(t202539, NM(1114), SITE(125333), nullptr, uint32_t(0)); })); t202538.next();) { Value q2_80657 = t202538.now();
if (truthy(({ const bool t202543 = (less(add(get(q2_80657, NM(81), SITE(125334)), Value(100.0)), s2_80653, 1) && ({ Value t202540 = get(q2_80657, NM(81), SITE(125335)); less(t202540, add(s2_80653, Value(300.0)), 0); })); !t202543 ? Value(t202543) : ({ const Value t202541 = get(q2_80657, NM(413), SITE(125336)); ({ const Value t202542[] = {Value(function(w13687, "", 1, {}, 2))}; invoke(t202541, NM(8), SITE(125337), t202542, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t202544 = true; set(self, NM(1943), Value(t202544), SITE(125338)); t202544; });
return Value(false);
}
}
}
return Value(true);
}
// function 120821
Value w13700(const Call& c) { Globals& G = *now_; (void)c;     Value e_80736 = c[0]; 
return ({ Value t202799 = G.BOARD2_2515; element(t202799, get(e_80736, NM(107), SITE(125535))); });
}
// function 120953
Value w13712(const Call& c) { (void)c;     Value a2_80863 = c[0]; Value b_80864 = c[1]; 
return Value(({ Value t202996 = get(b_80864, NM(81), SITE(125645)); (num(t202996) - num(get(a2_80863, NM(81), SITE(125646)))); }));
}
// step 121181
Value w13724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80958 = c[0]; Value K_80959 = c[1]; Value st4_80960 = c[2]; 
Value w_80961 = get(A3_80958, NM(32), SITE(125883)); Value land_80962 = get(K_80959, NM(62), SITE(125884)); Value L2_80963 = get(K_80959, NM(190), SITE(125885)); Value here3_80964 = get(K_80959, NM(91), SITE(125886)); Value s2_80965 = get(st4_80960, NM(81), SITE(125887)); Value off3_80966 = ({ const Value t203298 = get(st4_80960, NM(820), SITE(125888)); truthy(t203298) ? t203298 : Value(0.0); }); Value v_80967 = ({ const Value t203299[] = {({ const Value t203300 = get(st4_80960, NM(141), SITE(125889)); truthy(t203300) ? t203300 : Value(0.0); })}; call(G.abs11_3544, undefined, t203299, uint32_t(1)); }); Value i_80968 = ({ Value t203302; t203302 = ({ const Value t203303 = get(st4_80960, NM(414), SITE(125890)); if (t203303.none()) goto L203301; get(t203303, NM(496), SITE(125891)); }); L203301: t203302; }); Value at11_80969 = (truthy(({ const Value t203305 = i_80968; !truthy(t203305) ? t203305 : Value(less(({ const Value t203304[] = {Value((num(get(i_80968, NM(81), SITE(125892))) - num(s2_80965)))}; call(G.abs11_3544, undefined, t203304, uint32_t(1)); }), Value(300.0), 0)); })) ? i_80968 : null); bool stand7_80970 = ((!!truthy(at11_80969) && less(v_80967, Value(0.3), 0)) && less(off3_80966, Value(9.0), 1)); Value len_80971 = ({ const Value t203306 = get(st4_80960, NM(11), SITE(125893)); truthy(t203306) ? t203306 : Value(4.5); }); bool rest5_80972 = equal(({ Value t203308; t203308 = ({ const Value t203309 = at11_80969; if (t203309.none()) goto L203307; get(t203309, NM(9), SITE(125894)); }); L203307: t203308; }), TX(18));
if (!truthy(get(land_80962, NM(839), SITE(125895)))) {
return undefined;
}
bool air_80973 = (!!truthy(at11_80969) && !!truthy(({ Value t203311; t203311 = ({ const Value t203312 = get(w_80961, NM(62), SITE(125896)); const Value t203313 = get(t203312, NM(853), SITE(125897)); if (t203313.none()) goto L203310; ({ const Value t203314[] = {w_80961, get(at11_80969, NM(81), SITE(125898))}; call(t203313, t203312, t203314, uint32_t(2)); }); }); L203310: t203311; })));
if (truthy(({ const Value t203319 = at11_80969; !truthy(t203319) ? t203319 : Value(({ Value t203318 = ({ Value t203316; t203316 = ({ const Value t203317 = get(self, NM(794), SITE(125899)); if (t203317.none()) goto L203315; get(t203317, NM(81), SITE(125900)); }); L203315: t203316; }); !equal(t203318, get(at11_80969, NM(81), SITE(125901))); })); }))) {
(void)({ const Value t203323 = made(SHAPE(357), {get(at11_80969, NM(81), SITE(125902)), (rest5_80972 ? TX(18) : TX(17)), get(at11_80969, NM(72), SITE(125903)), (rest5_80972 ? get(G.WC_898, NM(826), SITE(125904)) : ({ const Value t203320[] = {w_80961, at11_80969}; call(G.doorOf_886, undefined, t203320, uint32_t(2)); })), (rest5_80972 ? null : ({ const Value t203321[] = {w_80961, at11_80969}; call(G.roomOf_880, undefined, t203321, uint32_t(2)); })), ({ const Value t203322[] = {get(get(w_80961, NM(62), SITE(125905)), NM(1), SITE(125906)), at11_80969, Value(true)}; call(G.roofTop_885, undefined, t203322, uint32_t(3)); })}); set(self, NM(794), t203323, SITE(125907)); t203323; });
}
(void)({ const Value t203324 = get(land_80962, NM(839), SITE(125908)); ({ const Value t203325[] = {made(SHAPE(356), {({ 0.0; undefined; }), Value(0.0), ({ const Value t203326 = get(st4_80960, NM(94), SITE(125909)); truthy(t203326) ? t203326 : Value(0.0); }), v_80967, Value(stand7_80970), listed({Value((-30.0)), Value(30.0)}), ({ const Value t203327 = at11_80969; !truthy(t203327) ? t203327 : get(self, NM(794), SITE(125910)); }), (truthy(({ const Value t203328 = at11_80969; !truthy(t203328) ? t203328 : Value(less(off3_80966, Value(9.0), 1)); })) ? made(SHAPE(358), {Value((num(s2_80965) - num(get(at11_80969, NM(81), SITE(125911))))), Value((30.0 - num(off3_80966))), len_80971}) : null), made(SHAPE(359), {get(get(w_80961, NM(62), SITE(125912)), NM(1), SITE(125913)), Value(air_80973), (air_80973 ? Value(21.0) : get(here3_80964, NM(70), SITE(125914))), (less(get(here3_80964, NM(201), SITE(125916)), Value(0.1), 1) ? Value(0.0) : get(here3_80964, NM(69), SITE(125915))), Value((less(get(here3_80964, NM(201), SITE(125917)), Value(0.15), 1) ? 1.0 : 0.0)), get(K_80959, NM(300), SITE(125918)), get(L2_80963, NM(179), SITE(125919)), Value(Jmod(num(({ const Value t203329 = get(st4_80960, NM(93), SITE(125920)); !t203329.none() ? t203329 : Value(13.0); })), 24.0)), ({ const Value t203334 = ({ const Value t203333 = ({ Value t203331; t203331 = ({ const Value t203332 = get(here3_80964, NM(237), SITE(125921)); if (t203332.none()) goto L203330; get(t203332, NM(867), SITE(125922)); }); L203330: t203331; }); !t203333.none() ? t203333 : get(here3_80964, NM(237), SITE(125923)); }); !t203334.none() ? t203334 : Value(3.0); }), ({ const Value t203335 = get(here3_80964, NM(1170), SITE(125924)); truthy(t203335) ? t203335 : Value(0.0); }), get(K_80959, NM(301), SITE(125925)), ({ const Value t203336 = get(st4_80960, NM(915), SITE(125926)); truthy(t203336) ? t203336 : Value(0.0); }), Value(!!truthy(get(st4_80960, NM(753), SITE(125927)))), get(L2_80963, NM(222), SITE(125928))})})}; invoke(t203324, NM(370), SITE(125929), t203325, uint32_t(1)); }); });
(void)({ const Value t203337 = at11_80969; set(self, NM(6), t203337, SITE(125930)); t203337; });
(void)({ const bool t203338 = stand7_80970; set(self, NM(91), Value(t203338), SITE(125931)); t203338; });
return undefined;
}
// begin 121918
Value w13777(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81353 = c[0]; 
(void)({ const double t204364 = 0.0; set(self, NM(86), Value(t204364), SITE(126918)); t204364; });
(void)({ const Value t204365 = A3_81353; set(self, NM(1353), t204365, SITE(126919)); t204365; });
return undefined;
}
// function 122527
Value w13839(const Call& c) { (void)c;   const Value v_81674 = c.fn->held_()[0];  Value q2_81690 = c[0]; 
return ({ const Value t205544 = ({ const Value t205542 = ({ const Value t205540 = get(q2_81690, NM(80), SITE(127946)); !truthy(t205540) ? t205540 : Value(less(get(q2_81690, NM(755), SITE(127947)), Value(90.0), 0)); }); !truthy(t205542) ? t205542 : Value(less(({ const Value t205541 = get(get(q2_81690, NM(80), SITE(127948)), NM(85), SITE(127949)); !t205541.none() ? t205541 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t205544) ? t205544 : Value((std::fabs((num(({ const Value t205543 = get(get(q2_81690, NM(80), SITE(127950)), NM(141), SITE(127951)); truthy(t205543) ? t205543 : Value(0.0); })) - num(v_81674))) < (std::fabs(num(v_81674)) * 0.28))); });
}
// door 124447
Value w14047(const Call& c) { (void)c;     Value D9_82751 = c[0]; 
(void)({ const Value t208054 = D9_82751; ({ const Value t208055[] = {TX(12826), Value(0.4), TX(1408), Value(0.8)}; invoke(t208054, NM(156), SITE(129892), t208055, uint32_t(4)); }); });
{ double b_82752 = 3.0;
for (; (b_82752 < 60.0); (void)(b_82752 = (b_82752 + 6.0))) {
(void)({ const Value t208057 = D9_82751; ({ const Value t208058[] = {({ const Value t208059 = D9_82751; ({ const Value t208060[] = {Value(b_82752), Value(1.7), Value(0.5)}; invoke(t208059, NM(40), SITE(129893), t208060, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t208057, NM(154), SITE(129894), t208058, uint32_t(2)); }); });
} }
(void)({ const Value t208061 = D9_82751; ({ const Value t208062[] = {({ const Value t208063 = D9_82751; ({ const Value t208064[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t208063, NM(204), SITE(129895), t208064, uint32_t(5)); }); }), TX(1408)}; invoke(t208061, NM(154), SITE(129896), t208062, uint32_t(2)); }); });
(void)({ const Value t208065 = D9_82751; ({ const Value t208066[] = {TX(12827), Value(1.2), TX(22), Value(0.9), Value(2.0)}; invoke(t208065, NM(156), SITE(129897), t208066, uint32_t(5)); }); });
(void)({ const Value t208067 = D9_82751; ({ const Value t208068[] = {TX(12828), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t208067, NM(306), SITE(129898), t208068, uint32_t(4)); }); });
{ double i_82753 = 0.0;
for (; (i_82753 < 9.0); (i_82753 = (i_82753 + 1.0))) {
(void)({ const Value t208070 = D9_82751; ({ const Value t208071[] = {listed({listed({Value((8.0 + (i_82753 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_82753 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t208070, NM(156), SITE(129899), t208071, uint32_t(4)); }); });
} }
return undefined;
}
// door 125070
Value w14090(const Call& c) { (void)c;     Value D9_82881 = c[0]; 
(void)({ const Value t208848 = D9_82881; ({ const Value t208849[] = {TX(12938), Value(0.4), TX(1408), Value(0.6)}; invoke(t208848, NM(156), SITE(130268), t208849, uint32_t(4)); }); });
Value I2_82882 = TX(12939);
(void)({ const Value t208850 = D9_82881; ({ const Value t208851[] = {I2_82882, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t208850, NM(154), SITE(130269), t208851, uint32_t(2)); }); });
(void)({ const Value t208852 = D9_82881; ({ const Value t208853[] = {I2_82882, listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(1.0), TX(1551), Value(0.05)})})}; invoke(t208852, NM(192), SITE(130270), t208853, uint32_t(2)); }); });
(void)({ const Value t208854 = D9_82881; ({ const Value t208855[] = {I2_82882, Value(0.4), TX(1408), Value(0.7)}; invoke(t208854, NM(306), SITE(130271), t208855, uint32_t(4)); }); });
(void)({ const Value t208856 = D9_82881; ({ const Value t208857[] = {({ const Value t208858 = D9_82881; ({ const Value t208859[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t208858, NM(204), SITE(130272), t208859, uint32_t(5)); }); }), TX(1408)}; invoke(t208856, NM(154), SITE(130273), t208857, uint32_t(2)); }); });
(void)({ const Value t208860 = D9_82881; ({ const Value t208861[] = {({ const Value t208862 = D9_82881; ({ const Value t208863[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t208862, NM(204), SITE(130274), t208863, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t208860, NM(154), SITE(130275), t208861, uint32_t(4)); }); });
(void)({ const Value t208864 = D9_82881; ({ const Value t208865[] = {TX(12940), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t208864, NM(154), SITE(130276), t208865, uint32_t(4)); }); });
Value W6_82883 = TX(12941);
(void)({ const Value t208866 = D9_82881; ({ const Value t208867[] = {W6_82883, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t208866, NM(154), SITE(130277), t208867, uint32_t(4)); }); });
for (Walk t208868(listed({Value(18.0), Value(24.0), Value(30.0)})); t208868.next();) { Value x_82884 = t208868.now();
(void)({ const Value t208869 = D9_82881; ({ const Value t208870[] = {({ const Value t208871 = D9_82881; ({ const Value t208872[] = {Value((num(x_82884) - 2.0)), Value(24.7), add(x_82884, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t208871, NM(204), SITE(130278), t208872, uint32_t(5)); }); }), TX(1408), Value(0.9), Value(5.4)}; invoke(t208869, NM(154), SITE(130279), t208870, uint32_t(4)); }); });
}
(void)({ const Value t208873 = D9_82881; ({ const Value t208874[] = {({ const Value t208875 = D9_82881; ({ const Value t208876[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t208875, NM(40), SITE(130280), t208876, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t208873, NM(154), SITE(130281), t208874, uint32_t(2)); }); });
(void)({ const Value t208877 = D9_82881; ({ const Value t208878[] = {({ const Value t208879 = D9_82881; ({ const Value t208880[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t208879, NM(40), SITE(130282), t208880, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.4)}; invoke(t208877, NM(306), SITE(130283), t208878, uint32_t(4)); }); });
{ double k_82885 = (-3.0);
for (; (k_82885 < 4.0); (k_82885 = (k_82885 + 1.0))) {
(void)({ const Value t208882 = D9_82881; ({ const Value t208883[] = {listed({listed({Value(4.0), Value((39.0 + (k_82885 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_82885 * 1.5)))})}), Value(0.3), TX(2318), Value(0.3)}; invoke(t208882, NM(156), SITE(130284), t208883, uint32_t(4)); }); });
} }
return undefined;
}
// door 125286
Value w14100(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82920 = c[0]; 
Value I2_82921 = TX(12977);
(void)({ const Value t209105 = D9_82920; ({ const Value t209106[] = {I2_82921, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t209105, NM(154), SITE(130388), t209106, uint32_t(2)); }); });
(void)({ const Value t209107 = D9_82920; ({ const Value t209108[] = {I2_82921, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t209107, NM(306), SITE(130389), t209108, uint32_t(4)); }); });
(void)({ const Value t209109 = D9_82920; ({ const Value t209110[] = {({ const Value t209111 = D9_82920; ({ const Value t209112[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t209111, NM(204), SITE(130390), t209112, uint32_t(5)); }); }), TX(1408)}; invoke(t209109, NM(154), SITE(130391), t209110, uint32_t(2)); }); });
(void)({ const Value t209113 = D9_82920; ({ const Value t209114[] = {({ const Value t209115 = D9_82920; ({ const Value t209116[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t209115, NM(204), SITE(130392), t209116, uint32_t(5)); }); }), TX(2336), Value(0.85), Value(1.0)}; invoke(t209113, NM(154), SITE(130393), t209114, uint32_t(4)); }); });
(void)({ const Value t209117 = D9_82920; ({ const Value t209118[] = {TX(12978), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t209117, NM(154), SITE(130394), t209118, uint32_t(4)); }); });
for (Walk t209119(listed({Value(34.0), Value(40.0), Value(46.0)})); t209119.next();) { Value b_82922 = t209119.now();
(void)({ const Value t209120 = D9_82920; ({ const Value t209121[] = {({ const Value t209122 = D9_82920; ({ const Value t209123[] = {b_82922, Value(31.4), add(b_82922, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t209122, NM(204), SITE(130395), t209123, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t209120, NM(154), SITE(130396), t209121, uint32_t(4)); }); });
}
(void)({ const Value t209124 = D9_82920; ({ const Value t209125[] = {TX(12979), Value(0.4), TX(1408), Value(0.7)}; invoke(t209124, NM(156), SITE(130397), t209125, uint32_t(4)); }); });
(void)({ const Value t209126[] = {D9_82920, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_3661, undefined, t209126, uint32_t(4)); });
return undefined;
}
// function 125783
Value w14152(const Call& c) { (void)c;   const Value lamp8_83140 = c.fn->held_()[0]; const Value q2_83133 = c.fn->held_()[1];  Value v_83144 = c[0]; Value i_83145 = c[1]; 
return Value(Jmax(num(v_83144), ({ double t209805 = ({ Value t209804 = element(lamp8_83140, i_83145); (num(t209804) * num(({ const Value t209803 = get(q2_83133, NM(179), SITE(130970)); truthy(t209803) ? t209803 : Value(0.0); }))); }); (t209805 + (num(v_83144) * 0.4)); })));
}
// boxjack 126030
Value w14190(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_3736;
}
// lying2 126312
Value w14268(const Call& c) { (void)c;     Value p_83313 = c[0]; Value n3_83314 = c[1]; Value t210013 = c[2]; if (t210013.undef()) t210013 = Value(object()); Value s2_83315 = t210013; 
{ double i_83316 = 0.0;
for (; less(Value(i_83316), n3_83314, 0); (i_83316 = (i_83316 + 1.0))) {
{
double o_83317 = ((Jmod((i_83316 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t210015 = p_83313; ({ const Value t210016[] = {Value(((-0.315) + o_83317)), Value((i_83316 * 0.205)), Value(0.63), Value(0.2), ({ const Value t210017 = p_83313; ({ const Value t210018[] = {Value(0.0), Value((i_83316 * 0.205)), Value(0.0), Value(((i_83316 * 0.205) + 0.2)), listed({Value(0.0), TX(2405)}), listed({Value(0.55), TX(204)}), listed({Value(1.0), TX(12999)})}; invoke(t210017, NM(192), SITE(131116), t210018, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t210015, NM(97), SITE(131117), t210016, uint32_t(7)); }); });
{ double q2_83318 = (-4.0);
for (; (q2_83318 < 5.0); (q2_83318 = (q2_83318 + 1.0))) {
(void)({ const Value t210020 = p_83313; ({ const Value t210021[] = {listed({listed({Value(((q2_83318 * 0.066) + o_83317)), Value(((i_83316 * 0.205) + 0.035))}), listed({Value(({ double t210022 = ((q2_83318 * 0.066) + o_83317); (t210022 + (truthy(double(i32(q2_83318) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_83316 * 0.205) + 0.165))})}), TX(13000), Value(0.008)}; invoke(t210020, NM(156), SITE(131118), t210021, uint32_t(3)); }); });
} }
(void)({ const Value t210023 = p_83313; ({ const Value t210024[] = {listed({listed({Value(((-0.27) + o_83317)), Value(((i_83316 * 0.205) + 0.18))}), listed({Value((0.27 + o_83317)), Value(((i_83316 * 0.205) + 0.18))})}), TX(13001), Value(0.01)}; invoke(t210023, NM(156), SITE(131119), t210024, uint32_t(3)); }); });
}
} }
return undefined;
}
// things 126946
Value w14349(const Call& c) { (void)c;      
return Value(array());
}
// fx 128062
Value w14460(const Call& c) { Globals& G = *now_; (void)c;     Value f3_84003 = c[0]; Value r_84004 = c[1]; 
return ({ Value t211839 = G.Fx_3856; add(t211839, Value(({ double t211838 = ({ double t211837 = (num(f3_84003) * G.Fc_3859); (t211837 - (num(r_84004) * G.Fs_3860)); }); (t211838 * num(G.Fk_3858)); }))); });
}
// function 128719
Value w14502(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84207 = c[0]; 
(void)({ const double t212488 = (270.0 * G.D5_3805); set(s2_84207, NM(613), Value(t212488), SITE(132688)); t212488; });
return undefined;
}
// lid 129740
Value w14558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84704 = c[0]; Value ox_84705 = c[1]; Value y_84706 = c[2]; Value k_84707 = c[3]; 
Value q2_84708 = get(self, NM(841), SITE(134178)); bool back4_84709 = ({ Value t214207 = get(get(self, NM(99), SITE(134179)), NM(1805), SITE(134180)); less(t214207, Value((num(get(self, NM(1087), SITE(134181))) * 0.45)), 0); }); Value L2_84710 = (back4_84709 ? get(q2_84708, NM(742), SITE(134182)) : get(q2_84708, NM(1696), SITE(134183)));
if ((!truthy(L2_84710) || less(lengthOf(L2_84710, SITE(134184)), Value(3.0), 0))) {
return undefined;
}
Value nose_84711 = (back4_84709 ? get(q2_84708, NM(509), SITE(134185)) : get(q2_84708, NM(507), SITE(134186))); Value P14_84712 = (truthy(nose_84711) ? ({ const Value t214209 = ({ Arr* t214208 = array(1); spread(t214208, L2_84710); Value{t214208}; }); invoke(t214209, NM(177), SITE(134187), nullptr, uint32_t(0)); }) : L2_84710); double dir_84713 = Jsign(({ Value t214212 = element(({ const Value t214210 = P14_84712; ({ const Value t214211[] = {Value((-1.0))}; invoke(t214210, NM(6), SITE(134188), t214211, uint32_t(1)); }); }), 0.0); (num(t214212) - num(element(element(P14_84712, 0.0), 0.0))); })); double a2_84714 = (({ double t214214 = ({ double t214213 = (-num(get(self, NM(1696), SITE(134189)))); (t214213 * (truthy(nose_84711) ? 42.0 : 47.0)); }); (t214214 * G.D5_3805); }) * dir_84713); double C1_84715 = std::cos(a2_84714); double S110_84716 = std::sin(a2_84714); Value hx7_84717 = add(ox_84705, Value((num(element(element(P14_84712, 0.0), 0.0)) * num(k_84707)))); double hy2_84718 = (num(y_84706) - (num(element(element(P14_84712, 0.0), 1.0)) * num(k_84707))); Value n3_84720 = lengthOf(P14_84712, SITE(134190));
(void)({ const Value t214215 = x_84704; invoke(t214215, NM(54), SITE(134191), nullptr, uint32_t(0)); });
(void)({ const Value t214217 = ({ const Value t214216 = TX(70); set(x_84704, NM(130), t214216, SITE(134192)); t214216; }); set(x_84704, NM(129), t214217, SITE(134193)); t214217; });
{
Value f3_84727 = element(P14_84712, Jround(((num(n3_84720) - 1.0) * 0.72))); Value b_84728 = listed({add(ox_84705, Value((num(({ const Value t214218[] = {element(element(P14_84712, 0.0), 0.0), element(({ const Value t214219 = P14_84712; ({ const Value t214220[] = {Value((-1.0))}; invoke(t214219, NM(6), SITE(134194), t214220, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix13_3811, undefined, t214218, uint32_t(3)); })) * num(k_84707)))), Value((num(y_84706) - ((num(element(f3_84727, 1.0)) - 0.06) * num(k_84707))))}); Value t_84729 = f14559(f3_84727, 0.05, P14_84712, k_84707, hx7_84717, C1_84715, S110_84716, hy2_84718);
(void)({ const Value t214221 = TX(3721); set(x_84704, NM(131), t214221, SITE(134195)); t214221; });
(void)({ const double t214222 = Jmax(1.0, (0.022 * num(k_84707))); set(x_84704, NM(135), Value(t214222), SITE(134196)); t214222; });
(void)({ const Value t214223 = x_84704; invoke(t214223, NM(132), SITE(134197), nullptr, uint32_t(0)); });
(void)({ const Value t214224 = x_84704; ({ Arr* t214225 = array(1); spread(t214225, b_84728); const Value t214225r = invoke(t214224, NM(139), SITE(134198), t214225->a, uint32_t(t214225->n)); keep(t214225); t214225r; }); });
(void)({ const Value t214226 = x_84704; ({ Arr* t214227 = array(1); spread(t214227, t_84729); const Value t214227r = invoke(t214226, NM(138), SITE(134199), t214227->a, uint32_t(t214227->n)); keep(t214227); t214227r; }); });
(void)({ const Value t214228 = x_84704; invoke(t214228, NM(136), SITE(134200), nullptr, uint32_t(0)); });
}
(void)({ const Value t214229 = x_84704; invoke(t214229, NM(132), SITE(134201), nullptr, uint32_t(0)); });
(void)({ const Value t214230 = P14_84712; ({ const Value t214231[] = {Value(function(w14561, "", 2, {x_84704, P14_84712, k_84707, hx7_84717, Value(C1_84715), Value(S110_84716), Value(hy2_84718)}, 2))}; invoke(t214230, NM(12), SITE(134202), t214231, uint32_t(1)); }); });
{ Value i_84732 = n3_84720;
for (; truthy(({ const double t214233 = num(i_84732); i_84732 = Value((t214233 - 1.0)); t214233; })); ) {
(void)({ const Value t214234 = x_84704; ({ Arr* t214235 = array(1); spread(t214235, ({ Value t214236 = element(P14_84712, i_84732); f14559(t214236, f14560(i_84732, n3_84720), P14_84712, k_84707, hx7_84717, C1_84715, S110_84716, hy2_84718); })); const Value t214235r = invoke(t214234, NM(138), SITE(134203), t214235->a, uint32_t(t214235->n)); keep(t214235); t214235r; }); });
} }
(void)({ const Value t214237 = x_84704; invoke(t214237, NM(137), SITE(134204), nullptr, uint32_t(0)); });
(void)({ const Value t214239 = ({ const Value t214238 = get(self, NM(990), SITE(134205)); truthy(t214238) ? t214238 : G.FILL2_3808; }); set(x_84704, NM(49), t214239, SITE(134206)); t214239; });
(void)({ const Value t214240 = x_84704; invoke(t214240, NM(134), SITE(134207), nullptr, uint32_t(0)); });
(void)({ const Value t214241 = TX(13261); set(x_84704, NM(49), t214241, SITE(134208)); t214241; });
(void)({ const Value t214242 = x_84704; invoke(t214242, NM(134), SITE(134209), nullptr, uint32_t(0)); });
(void)({ const Value t214244 = ({ const Value t214243 = self; invoke(t214243, NM(459), SITE(134210), nullptr, uint32_t(0)); }); set(x_84704, NM(131), t214244, SITE(134211)); t214244; });
(void)({ const double t214245 = 1.1; set(x_84704, NM(135), Value(t214245), SITE(134212)); t214245; });
(void)({ const Value t214246 = x_84704; invoke(t214246, NM(136), SITE(134213), nullptr, uint32_t(0)); });
(void)({ const Value t214247 = TX(2416); set(x_84704, NM(131), t214247, SITE(134214)); t214247; });
(void)({ const double t214248 = 0.8; set(x_84704, NM(135), Value(t214248), SITE(134215)); t214248; });
(void)({ const Value t214249 = x_84704; invoke(t214249, NM(132), SITE(134216), nullptr, uint32_t(0)); });
(void)({ const Value t214252 = ({ const Value t214250 = P14_84712; ({ const Value t214251[] = {Value(1.0), Value((-1.0))}; invoke(t214250, NM(187), SITE(134217), t214251, uint32_t(2)); }); }); ({ const Value t214253[] = {Value(function(w14562, "", 1, {x_84704, P14_84712, k_84707, hx7_84717, Value(C1_84715), Value(S110_84716), Value(hy2_84718)}, 2))}; invoke(t214252, NM(12), SITE(134218), t214253, uint32_t(1)); }); });
(void)({ const Value t214254 = x_84704; invoke(t214254, NM(136), SITE(134219), nullptr, uint32_t(0)); });
(void)({ const Value t214255 = TX(239); set(x_84704, NM(131), t214255, SITE(134220)); t214255; });
(void)({ const double t214256 = Jmax(1.5, (0.035 * num(k_84707))); set(x_84704, NM(135), Value(t214256), SITE(134221)); t214256; });
(void)({ const Value t214257 = x_84704; invoke(t214257, NM(132), SITE(134222), nullptr, uint32_t(0)); });
(void)({ const Value t214258 = P14_84712; ({ const Value t214259[] = {Value(function(w14563, "", 2, {n3_84720, x_84704, ox_84705, k_84707, y_84706}, 2))}; invoke(t214258, NM(12), SITE(134223), t214259, uint32_t(1)); }); });
(void)({ const Value t214260 = x_84704; invoke(t214260, NM(136), SITE(134224), nullptr, uint32_t(0)); });
(void)({ const Value t214261 = x_84704; invoke(t214261, NM(61), SITE(134225), nullptr, uint32_t(0)); });
return undefined;
}
// truck 129947
Value w14573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84794 = c[0]; Value v_84795 = c[1]; 
Value r_84796 = get(self, NM(1961), SITE(134431));
if (!truthy(r_84796)) {
return undefined;
}
Value k_84797 = get(v_84795, NM(107), SITE(134432)); Value y_84798 = get(v_84795, NM(33), SITE(134433)); Value X_84799 = ({ const Value t214492 = v_84795; ({ const Value t214493[] = {get(r_84796, NM(0), SITE(134434))}; invoke(t214492, NM(76), SITE(134435), t214493, uint32_t(1)); }); });
if ((less(X_84799, Value((-20.0)), 0) || ({ double t214494 = (num(X_84799) - (7.0 * num(k_84797))); less(Value(t214494), get(v_84795, NM(32), SITE(134436)), 1); }))) {
return undefined;
}

Value Tn_84802 = ({ const Value t214495 = get(self, NM(248), SITE(134437)); truthy(t214495) ? t214495 : Value(function(w14576, "", 1, {}, 2)); });
(void)({ const Value t214497 = ({ const Value t214496 = get(self, NM(3239), SITE(134438)); truthy(t214496) ? t214496 : G.EDGE2_3848; }); set(x_84794, NM(131), t214497, SITE(134439)); t214497; });
(void)({ const Value t214499 = ({ const Value t214498[] = {TX(13265)}; call(Tn_84802, undefined, t214498, uint32_t(1)); }); set(x_84794, NM(49), t214499, SITE(134440)); t214499; });
(void)({ const double t214500 = 1.2; set(x_84794, NM(135), Value(t214500), SITE(134441)); t214500; });
(void)({ const Value t214501 = x_84794; invoke(t214501, NM(132), SITE(134442), nullptr, uint32_t(0)); });
{ double i_84807 = 0.0;
for (; ({ double t214503 = i_84807; less(Value(t214503), lengthOf(G.TRUCK_3879, SITE(134443)), 0); }); (void)(i_84807 = (i_84807 + 2.0))) {
(void)({ const Value t214504 = x_84794; ({ const Value t214505[] = {Value(f14574(({ Value t214506 = G.TRUCK_3879; element(t214506, i_84807); }), X_84799, k_84797)), Value(f14575(({ Value t214507 = G.TRUCK_3879; element(t214507, (i_84807 + 1.0)); }), y_84798, k_84797))}; invoke(t214504, NM(138), SITE(134444), t214505, uint32_t(2)); }); });
} }
(void)({ const Value t214508 = x_84794; invoke(t214508, NM(137), SITE(134445), nullptr, uint32_t(0)); });
(void)({ const Value t214509 = x_84794; invoke(t214509, NM(134), SITE(134446), nullptr, uint32_t(0)); });
(void)({ const Value t214510 = x_84794; invoke(t214510, NM(136), SITE(134447), nullptr, uint32_t(0)); });
(void)({ const Value t214511 = x_84794; invoke(t214511, NM(132), SITE(134448), nullptr, uint32_t(0)); });
(void)({ const Value t214512 = x_84794; ({ const Value t214513[] = {Value(f14574(Value(3.75), X_84799, k_84797)), Value(f14575(Value(2.1), y_84798, k_84797))}; invoke(t214512, NM(139), SITE(134449), t214513, uint32_t(2)); }); });
(void)({ const Value t214514 = x_84794; ({ const Value t214515[] = {Value(f14574(Value(4.6), X_84799, k_84797)), Value(f14575(Value(2.1), y_84798, k_84797))}; invoke(t214514, NM(138), SITE(134450), t214515, uint32_t(2)); }); });
(void)({ const Value t214516 = x_84794; ({ const Value t214517[] = {Value(f14574(Value(5.02), X_84799, k_84797)), Value(f14575(Value(1.45), y_84798, k_84797))}; invoke(t214516, NM(138), SITE(134451), t214517, uint32_t(2)); }); });
(void)({ const Value t214518 = x_84794; ({ const Value t214519[] = {Value(f14574(Value(3.75), X_84799, k_84797)), Value(f14575(Value(1.45), y_84798, k_84797))}; invoke(t214518, NM(138), SITE(134452), t214519, uint32_t(2)); }); });
(void)({ const Value t214520 = x_84794; invoke(t214520, NM(137), SITE(134453), nullptr, uint32_t(0)); });
(void)({ const Value t214522 = ({ const Value t214521[] = {TX(13266)}; call(Tn_84802, undefined, t214521, uint32_t(1)); }); set(x_84794, NM(49), t214522, SITE(134454)); t214522; });
(void)({ const Value t214523 = x_84794; invoke(t214523, NM(134), SITE(134455), nullptr, uint32_t(0)); });
(void)({ const Value t214524 = x_84794; invoke(t214524, NM(136), SITE(134456), nullptr, uint32_t(0)); });
(void)({ const Value t214526 = ({ const Value t214525[] = {TX(13267)}; call(Tn_84802, undefined, t214525, uint32_t(1)); }); set(x_84794, NM(131), t214526, SITE(134457)); t214526; });
(void)({ const double t214527 = 1.6; set(x_84794, NM(135), Value(t214527), SITE(134458)); t214527; });
(void)({ const Value t214528 = x_84794; invoke(t214528, NM(132), SITE(134459), nullptr, uint32_t(0)); });
(void)({ const Value t214529 = x_84794; ({ const Value t214530[] = {Value(f14574(Value(2.3), X_84799, k_84797)), Value(f14575(Value(1.0), y_84798, k_84797))}; invoke(t214529, NM(139), SITE(134460), t214530, uint32_t(2)); }); });
(void)({ const Value t214531 = x_84794; ({ const Value t214532[] = {Value(f14574(Value(0.15), X_84799, k_84797)), Value(f14575(Value(2.1), y_84798, k_84797))}; invoke(t214531, NM(138), SITE(134461), t214532, uint32_t(2)); }); });
(void)({ const Value t214533 = x_84794; ({ const Value t214534[] = {Value(f14574(Value(1.2), X_84799, k_84797)), Value(f14575(Value(1.0), y_84798, k_84797))}; invoke(t214533, NM(138), SITE(134462), t214534, uint32_t(2)); }); });
(void)({ const Value t214535 = x_84794; ({ const Value t214536[] = {Value(f14574(Value(0.15), X_84799, k_84797)), Value(f14575(Value(2.1), y_84798, k_84797))}; invoke(t214535, NM(139), SITE(134463), t214536, uint32_t(2)); }); });
(void)({ const Value t214537 = x_84794; ({ const Value t214538[] = {Value(f14574(({ const Value t214539[] = {Value(0.15), Value((-0.5)), get(r_84796, NM(3238), SITE(134464))}; call(G.mix13_3811, undefined, t214539, uint32_t(3)); }), X_84799, k_84797)), Value(f14575(({ const Value t214540[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r_84796, NM(603), SITE(134465)))))), get(r_84796, NM(3238), SITE(134466))}; call(G.mix13_3811, undefined, t214540, uint32_t(3)); }), y_84798, k_84797))}; invoke(t214537, NM(138), SITE(134467), t214538, uint32_t(2)); }); });
(void)({ const Value t214541 = x_84794; invoke(t214541, NM(136), SITE(134468), nullptr, uint32_t(0)); });
for (Walk t214542(listed({Value(1.25), Value(5.1)})); t214542.next();) { Value q2_84808 = t214542.now();
{
double a2_84809 = f14574(q2_84808, X_84799, k_84797); double b_84810 = f14575(Value(0.42), y_84798, k_84797); double R3_84811 = (0.42 * num(k_84797));
(void)({ const double t214543 = 1.1; set(x_84794, NM(135), Value(t214543), SITE(134469)); t214543; });
(void)({ const Value t214545 = ({ const Value t214544 = get(self, NM(3239), SITE(134470)); truthy(t214544) ? t214544 : G.EDGE2_3848; }); set(x_84794, NM(131), t214545, SITE(134471)); t214545; });
for (Walk t214546(listed({listed({Value(1.0), TX(220)}), listed({Value(0.6), TX(2517)}), listed({Value(0.46), TX(13268)}), listed({Value(0.2), TX(13083)})})); t214546.next();) { const Value t214547 = listOf(t214546.now()); Value m3_84812 = element(t214547, 0.0); Value c2_84813 = element(t214547, 1.0);
{
(void)({ const Value t214549 = ({ const Value t214548[] = {c2_84813}; call(Tn_84802, undefined, t214548, uint32_t(1)); }); set(x_84794, NM(49), t214549, SITE(134472)); t214549; });
(void)({ const Value t214550 = x_84794; invoke(t214550, NM(132), SITE(134473), nullptr, uint32_t(0)); });
(void)({ const Value t214551 = x_84794; ({ const Value t214552[] = {Value(a2_84809), Value(b_84810), Value((R3_84811 * num(m3_84812))), Value(0.0), Value(G.TAU60_3804)}; invoke(t214551, NM(146), SITE(134474), t214552, uint32_t(5)); }); });
(void)({ const Value t214553 = x_84794; invoke(t214553, NM(134), SITE(134475), nullptr, uint32_t(0)); });
if (less(m3_84812, Value(0.5), 1)) {
(void)({ const Value t214554 = x_84794; invoke(t214554, NM(136), SITE(134476), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t214556 = ({ const Value t214555[] = {TX(220)}; call(Tn_84802, undefined, t214555, uint32_t(1)); }); set(x_84794, NM(49), t214556, SITE(134477)); t214556; });
{ double n3_84814 = 0.0;
for (; (n3_84814 < 6.0); (n3_84814 = (n3_84814 + 1.0))) {
{
Value u_84815 = ({ Value t214559 = get(r_84796, NM(32), SITE(134478)); add(t214559, Value((({ double t214558 = n3_84814; (t214558 * G.TAU60_3804); }) / 6.0))); });
(void)({ const Value t214560 = x_84794; invoke(t214560, NM(132), SITE(134479), nullptr, uint32_t(0)); });
(void)({ const Value t214561 = x_84794; ({ const Value t214562[] = {Value((a2_84809 + ((std::cos(num(u_84815)) * R3_84811) * 0.36))), Value((b_84810 + ((std::sin(num(u_84815)) * R3_84811) * 0.36))), Value((R3_84811 * 0.075)), Value(0.0), Value(G.TAU60_3804)}; invoke(t214561, NM(146), SITE(134480), t214562, uint32_t(5)); }); });
(void)({ const Value t214563 = x_84794; invoke(t214563, NM(134), SITE(134481), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_84803 = std::sin((num(get(self, NM(94), SITE(134482))) * 9.0));
(void)({ const Value t214564 = ((s2_84803 > 0.0) ? get(G.C_113, NM(58), SITE(134483)) : TX(13269)); set(x_84794, NM(49), t214564, SITE(134484)); t214564; });
(void)({ const Value t214565 = x_84794; ({ const Value t214566[] = {Value(f14574(Value(4.2), X_84799, k_84797)), Value(f14575(Value(2.38), y_84798, k_84797)), Value((0.3 * num(k_84797))), Value((0.12 * num(k_84797)))}; invoke(t214565, NM(235), SITE(134485), t214566, uint32_t(4)); }); });
if ((s2_84803 > 0.4)) {
{
(void)({ const Value t214567 = get(G.C_113, NM(58), SITE(134486)); set(x_84794, NM(131), t214567, SITE(134487)); t214567; });
(void)({ const double t214568 = 0.5; set(x_84794, NM(151), Value(t214568), SITE(134488)); t214568; });
(void)({ const double t214569 = 1.0; set(x_84794, NM(135), Value(t214569), SITE(134489)); t214569; });
(void)({ const Value t214570 = x_84794; invoke(t214570, NM(132), SITE(134490), nullptr, uint32_t(0)); });
{ double d_84816 = (-1.0);
for (; (d_84816 < 2.0); (void)(d_84816 = (d_84816 + 2.0))) {
{
(void)({ const Value t214572 = x_84794; ({ const Value t214573[] = {Value(({ double t214574 = f14574(Value(4.05), X_84799, k_84797); (t214574 + ((d_84816 * 0.4) * num(k_84797))); })), Value(f14575(Value(2.45), y_84798, k_84797))}; invoke(t214572, NM(139), SITE(134491), t214573, uint32_t(2)); }); });
(void)({ const Value t214575 = x_84794; ({ const Value t214576[] = {Value(({ double t214577 = f14574(Value(4.05), X_84799, k_84797); (t214577 + ((d_84816 * 0.8) * num(k_84797))); })), Value(f14575(Value(2.6), y_84798, k_84797))}; invoke(t214575, NM(138), SITE(134492), t214576, uint32_t(2)); }); });
}
} }
(void)({ const Value t214578 = x_84794; invoke(t214578, NM(136), SITE(134493), nullptr, uint32_t(0)); });
(void)({ const double t214579 = 1.0; set(x_84794, NM(151), Value(t214579), SITE(134494)); t214579; });
}
}
return undefined;
}
// X 131085
Value w14659(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_85439 = c[0]; 
return Value(({ double t216147 = (num(m3_85439) - num(get(self, NM(772), SITE(135968)))); (t216147 * num(get(get(self, NM(288), SITE(135969)), NM(107), SITE(135970)))); }));
}
// draw 131196
Value w14674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85488 = c[0]; Value rival_85489 = c[1]; Value dt_85490 = c[2]; 
(void)({ const Value t216294 = get(self, NM(81), SITE(136139)); ({ const Value t216295[] = {Value(!truthy(({ Value t216297; t216297 = ({ const Value t216298 = get(self, NM(1441), SITE(136140)); if (t216298.none()) goto L216296; get(t216298, NM(1690), SITE(136141)); }); L216296: t216297; })))}; invoke(t216294, NM(2274), SITE(136142), t216295, uint32_t(1)); }); });
{ Finally fin_216299([&] {
(void)({ const Value t216300 = get(self, NM(81), SITE(136143)); invoke(t216300, NM(82), SITE(136144), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t216301 = self; ({ const Value t216302[] = {t_85488, rival_85489, dt_85490}; invoke(t216301, NM(229), SITE(136145), t216302, uint32_t(3)); }); });
}
}
return undefined;
}
// function 131823
Value w14750(const Call& c) { (void)c;   Box* id_85711 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_85712 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on13_85717 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_85713 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at11_85721 = c.fn->held_()[4]; Box* last3_85716 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_85714 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_85715 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W6_85718 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way2_85719 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show3_85724 = c.fn->held_()[10];  Value e_85747 = c[0]; 
if (({ Value t217110 = get(e_85747, NM(2220), SITE(136976)); !equal(t217110, id_85711->v); })) {
return undefined;
}
double n3_85748 = ({ Value t217111 = get(e_85747, NM(2391), SITE(136977)); (num(t217111) - num(x02_85712->v)); });
if (!truthy(on13_85717->v)) {
{
if (((std::fabs(n3_85748) < 8.0) || (std::fabs(n3_85748) < std::fabs(({ Value t217112 = get(e_85747, NM(2218), SITE(136978)); (num(t217112) - num(y02_85713->v)); }))))) {
return undefined;
}
if (!truthy(call(at11_85721, undefined, nullptr, uint32_t(0)))) {
return ({ (id_85711->v = null); undefined; });
}
(void)(on13_85717->v = Value(true));
(void)(x02_85712->v = add(x02_85712->v, Value((Jsign(n3_85748) * 8.0))));
return undefined;
}
}
double dt_85749 = Jmax(1.0, ({ Value t217113 = get(e_85747, NM(3306), SITE(136979)); (num(t217113) - num(last3_85716->v)); }));
(void)(vx_85715->v = ({ Value t217115 = vx_85715->v; add(t217115, Value((({ double t217114 = ((n3_85748 - num(dx_85714->v)) / dt_85749); (t217114 - num(vx_85715->v)); }) * Jmin(1.0, (dt_85749 / 40.0))))); }));
(void)(last3_85716->v = get(e_85747, NM(3306), SITE(136980)));
(void)(dx_85714->v = Value(({ double t217116 = (-num(W6_85718->v)); Jmax(t217116, Jmin(num(W6_85718->v), n3_85748)); })));
(void)(way2_85719->v = Value((-Jsign(num(dx_85714->v)))));
if (truthy(way2_85719->v)) {
(void)({ const Value t217117[] = {way2_85719->v}; call(show3_85724, undefined, t217117, uint32_t(1)); });
}
(void)f14744(num(dx_85714->v), MISSING, at11_85721);
return undefined;
}
// labels 132012
Value w14779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_85825 = get(({ Value t217443 = get(get(self, NM(3283), SITE(137347)), NM(1363), SITE(137348)); element(t217443, get(self, NM(78), SITE(137349))); }), NM(1175), SITE(137350)); Value t_85826 = get(self, NM(93), SITE(137351)); Value o_85827 = Value(function(w14780, "o", 2, {self}, 2)); Value car3_85828 = ({ const Value t217444 = self; invoke(t217444, NM(898), SITE(137352), nullptr, uint32_t(0)); });
(void)({ const Value t217445[] = {TX(4501), ({ const Value t217446 = G.U_107; ({ const Value t217447[] = {TX(4501), Value(({ Value t217448 = get(s2_85825, NM(1803), SITE(137353)); (num(t217448) * num(get(t_85826, NM(1803), SITE(137354)))); })), Value(2.0)}; invoke(t217446, NM(81), SITE(137355), t217447, uint32_t(3)); }); })}; call(o_85827, undefined, t217445, uint32_t(2)); });
(void)({ const Value t217449[] = {TX(4230), (truthy(get(t_85826, NM(1918), SITE(137357))) ? glue({TX(4405), Value(Jround((num(get(t_85826, NM(1918), SITE(137356))) * 100.0))), TX(4424)}) : TX(189))}; call(o_85827, undefined, t217449, uint32_t(2)); });
(void)({ const Value t217450[] = {TX(13363), glue({Value(Jround(({ Value t217451 = get(s2_85825, NM(1749), SITE(137358)); (num(t217451) * num(get(t_85826, NM(2160), SITE(137359)))); }))), TX(4808)})}; call(o_85827, undefined, t217450, uint32_t(2)); });
(void)({ const Value t217452[] = {TX(17), ({ const Value t217453 = G.U_107; ({ const Value t217454[] = {TX(4683), get(t_85826, NM(414), SITE(137360)), Value(1.0)}; invoke(t217453, NM(81), SITE(137361), t217454, uint32_t(3)); }); })}; call(o_85827, undefined, t217452, uint32_t(2)); });
(void)({ const Value t217455[] = {TX(4245), glue({Value(Jround((num(({ const Value t217456 = get(t_85826, NM(263), SITE(137362)); !t217456.none() ? t217456 : Value(1.0); })) * 100.0))), TX(4424)})}; call(o_85827, undefined, t217455, uint32_t(2)); });
(void)({ const Value t217457[] = {TX(2019), glue({Value((Jround((num(({ Value t217460 = get(s2_85825, NM(1748), SITE(137363)); add(t217460, Value(({ Value t217459 = get(t_85826, NM(2206), SITE(137364)); (num(t217459) * ({ Value t217458 = get(s2_85825, NM(1749), SITE(137365)); (num(t217458) - num(get(s2_85825, NM(1748), SITE(137366)))); })); }))); })) / 10.0)) * 10.0)), TX(4808)})}; call(o_85827, undefined, t217457, uint32_t(2)); });
(void)({ const Value t217461[] = {TX(4246), glue({TX(4794), ({ const Value t217462 = get(t_85826, NM(1998), SITE(137367)); ({ const Value t217463[] = {Value(2.0)}; invoke(t217462, NM(145), SITE(137368), t217463, uint32_t(1)); }); })})}; call(o_85827, undefined, t217461, uint32_t(2)); });
(void)({ const Value t217464 = get(car3_85828, NM(1750), SITE(137369)); ({ const Value t217465[] = {Value(function(w14781, "", 2, {o_85827, s2_85825}, 2))}; invoke(t217464, NM(12), SITE(137370), t217465, uint32_t(1)); }); });
double p_85829 = (({ Value t217466 = (equal(get(s2_85825, NM(1884), SITE(137372)), TX(2798)) ? Value(1.0) : get(t_85826, NM(1803), SITE(137371))); (num(t217466) * (1.0 + (0.55 * num(get(t_85826, NM(1918), SITE(137373)))))); }) - 1.12); double rev_85830 = (num(get(t_85826, NM(2160), SITE(137374))) - 1.025); double sec6_85831 = Jmax(0.0, ((p_85829 > 0.0) ? ((1.3 * Jpow((p_85829 / 0.1), 1.65)) + (p_85829 * 24.0)) : 0.0)); double rr2_85832 = ((rev_85830 > 0.0) ? (2.4 * Jpow((rev_85830 / 0.045), 2.1)) : 0.0); Value hard_85833 = ({ const Value t217467 = get(self, NM(3283), SITE(137375)); invoke(t217467, NM(3325), SITE(137376), nullptr, uint32_t(0)); }); double worst_85834 = ((sec6_85831 + rr2_85832) * num(hard_85833));
(void)({ Value t217471 = ({ const Value t217468 = get(self, NM(204), SITE(137377)); ({ const Value t217469[] = {TX(13447)}; invoke(t217468, NM(2232), SITE(137378), t217469, uint32_t(1)); }); }); ({ const Value t217470 = (!truthy(hard_85833) ? TX(13440) : ((worst_85834 < 0.5) ? TX(13441) : glue({TX(13347), ((worst_85834 < 4.0) ? TX(13442) : ((worst_85834 < 11.0) ? TX(13443) : TX(13444))), TX(13445), Value(Jmax(1.0, Jround((100.0 / worst_85834)))), TX(13446)}))); set(t217471, NM(2214), t217470, SITE(137379)); t217470; }); });
return undefined;
}
// again 132456
Value w14809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t217778 = self; invoke(t217778, NM(1313), SITE(137669), nullptr, uint32_t(0)); });
(void)({ const double t217779 = 0.0; set(self, NM(1999), Value(t217779), SITE(137670)); t217779; });
(void)({ const double t217780 = 0.0; set(self, NM(3333), Value(t217780), SITE(137671)); t217780; });
(void)({ const Value t217783 = ({ const Value t217781 = get(self, NM(418), SITE(137672)); ({ const Value t217782[] = {Value(function(w14810, "", 1, {}, 2))}; invoke(t217781, NM(4), SITE(137673), t217782, uint32_t(1)); }); }); set(self, NM(418), t217783, SITE(137674)); t217783; });
double one7_85902 = 0.0;
for (Walk t217784(({ Arr* t217785 = array(1); spread(t217785, get(self, NM(1323), SITE(137675))); Value{t217785}; })); t217784.next();) { Value v_85904 = t217784.now();
if ((({ Value t217786 = get(v_85904, NM(479), SITE(137676)); (num(t217786) - num(get(self, NM(93), SITE(137677)))); }) > 2.5)) {
(void)({ const Value t217787 = self; ({ const Value t217788[] = {v_85904, Value((truthy(({ const double t217789 = one7_85902; one7_85902 = (t217789 + 1.0); t217789; })) ? 0.9 : 2.5))}; invoke(t217787, NM(881), SITE(137678), t217788, uint32_t(2)); }); });
}
}
return undefined;
}
// decode 133066
Value w14881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_86136 = c[0]; 
return ({ const Value t218791 = ({ const Value t218789 = ({ const Value t218787 = self; ({ const Value t218788[] = {id_86136}; invoke(t218787, NM(1213), SITE(138646), t218788, uint32_t(1)); }); }); ({ const Value t218790[] = {Value(function(w14882, "", 1, {self}, 2))}; invoke(t218789, NM(1224), SITE(138647), t218790, uint32_t(1)); }); }); ({ const Value t218792[] = {Value(function(w14884, "", 0, {}, 2))}; invoke(t218791, NM(2311), SITE(138648), t218792, uint32_t(1)); }); });
}
// function 133381
Value w15031(const Call& c) { Globals& G = *now_; (void)c;     Value e_86338 = c[0]; 
return Value((({ Value t219987 = ({ Value t219985 = ({ const Value t219983[] = {e_86338, TX(13529), TX(1842), TX(13524), TX(13530)}; call(G.at9_3975, undefined, t219983, uint32_t(5)); }); add(t219985, Value((equal(get(e_86338, NM(62), SITE(139360)), TX(13528)) ? (0.5 * num(({ const Value t219984[] = {e_86338, TX(7380), TX(7431), TX(1842), TX(13517)}; call(G.at9_3975, undefined, t219984, uint32_t(5)); }))) : 0.0))); }); (num(t219987) * num(({ const Value t219986[] = {e_86338, Value(1.6), Value(3.5)}; call(G.airy_3980, undefined, t219986, uint32_t(3)); }))); }) * 0.8));
}
// function 133586
Value w15174(const Call& c) { (void)c;     Value e_86489 = c[0]; 
return Value((({ Value t220886 = ({ Value t220883 = get(e_86489, NM(292), SITE(139788)); add(t220883, Value((0.4 * num(get(e_86489, NM(3415), SITE(139789)))))); }); (num(t220886) * num(add(Value(0.5), ({ const Value t220884 = e_86489; ({ const Value t220885[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t220884, NM(368), SITE(139790), t220885, uint32_t(3)); }); })))); }) * 0.9));
}
// function 133591
Value w15177(const Call& c) { (void)c;     Value e_86492 = c[0]; 
return Value(({ double t220909 = ({ double t220908 = ({ Value t220905 = ({ const Value t220901 = e_86492; ({ const Value t220902[] = {TX(77), TX(7219), TX(1654), TX(168), TX(1760), TX(1573), TX(97)}; invoke(t220901, NM(6), SITE(139801), t220902, uint32_t(7)); }); }); (num(t220905) * (truthy(({ const Value t220903 = e_86492; ({ const Value t220904[] = {TX(1569)}; invoke(t220903, NM(6), SITE(139802), t220904, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t220908 * num(({ const Value t220906 = e_86492; ({ const Value t220907[] = {Value((-3.0)), Value(2.0)}; invoke(t220906, NM(350), SITE(139803), t220907, uint32_t(2)); }); }))); }); (t220909 * (truthy(get(e_86492, NM(2879), SITE(139804))) ? 0.5 : 1.4)); }));
}
// function 133594
Value w15180(const Call& c) { (void)c;     Value e_86495 = c[0]; 
return Value((({ Value t220924 = ({ const Value t220920 = e_86495; ({ const Value t220921[] = {TX(1760)}; invoke(t220920, NM(6), SITE(139811), t220921, uint32_t(1)); }); }); (num(t220924) * num(({ const Value t220922 = e_86495; ({ const Value t220923[] = {Value((-1.0)), Value(5.0)}; invoke(t220922, NM(350), SITE(139812), t220923, uint32_t(2)); }); }))); }) * 1.6));
}
// drop 134880
Value w15414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_87131 = c[0]; Value t223598 = c[1]; if (t223598.undef()) t223598 = Value(0.3); Value s2_87132 = t223598; 
Value i_87133 = ({ const Value t223599 = get(self, NM(1323), SITE(142102)); ({ const Value t223600[] = {v_87131}; invoke(t223599, NM(328), SITE(142103), t223600, uint32_t(1)); }); });
if (less(i_87133, Value(0.0), 3)) {
(void)({ const Value t223601 = get(self, NM(1323), SITE(142104)); ({ const Value t223602[] = {i_87133, Value(1.0)}; invoke(t223601, NM(284), SITE(142105), t223602, uint32_t(2)); }); });
}
(void)({ const bool t223603 = true; set(v_87131, NM(1993), Value(t223603), SITE(142106)); t223603; });
if (truthy(get(v_87131, NM(590), SITE(142107)))) {
{ try {
Value a2_87134 = get(get(self, NM(3375), SITE(142108)), NM(3376), SITE(142109));
(void)({ const Value t223605 = get(get(v_87131, NM(590), SITE(142110)), NM(590), SITE(142111)); ({ const Value t223606[] = {a2_87134}; invoke(t223605, NM(3377), SITE(142112), t223606, uint32_t(1)); }); });
(void)({ const Value t223607 = get(get(v_87131, NM(590), SITE(142113)), NM(590), SITE(142114)); ({ const Value t223608[] = {Value(0.0), a2_87134, Value((num(s2_87132) / 4.0))}; invoke(t223607, NM(3378), SITE(142115), t223608, uint32_t(3)); }); });
(void)({ const Value t223609 = get(v_87131, NM(814), SITE(142116)); ({ const Value t223610[] = {add(a2_87134, Value((num(s2_87132) * 1.3)))}; invoke(t223609, NM(912), SITE(142117), t223610, uint32_t(1)); }); });
}
 catch (Thrown& t223604) { (void)t223604; 
} }
}
return undefined;
}
// bedOn 135214
static Sleeper g15442(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_87262 = c[0]; 
Value id_87263 = k_87262; Value c2_87264 = get(self, NM(3375), SITE(142611)); Value b_87265 = ({ Value t224086 = get(self, NM(253), SITE(142613)); Value t224087 = k_87262; ({ const Value t224085 = made(SHAPE(2141), {k_87262, get(self, NM(93), SITE(142612))}); put(t224086, t224087, t224085); t224085; }); }); Value dr_87266 = ({ Value t224089; t224089 = ({ const Value t224091 = ({ Value t224090 = get(self, NM(1376), SITE(142614)); element(t224090, k_87262); }); if (t224091.none()) goto L224088; get(t224091, NM(755), SITE(142615)); }); L224088: t224089; });
if (truthy(dr_87266)) {
(void)(k_87262 = (equal(get(dr_87266, NM(107), SITE(142617)), TX(3491)) ? null : get(dr_87266, NM(107), SITE(142616))));
} else {
if (!truthy(({ Value t224092 = get(self, NM(3327), SITE(142618)); element(t224092, k_87262); }))) {
(void)(k_87262 = element(({ const Value t224093 = self; ({ const Value t224094[] = {k_87262}; invoke(t224093, NM(3438), SITE(142619), t224094, uint32_t(1)); }); }), 0.0));
}
}
Value tune_87267 = (equal(({ Value t224100; t224100 = ({ const Value t224101 = dr_87266; if (t224101.none()) goto L224099; get(t224101, NM(107), SITE(142624)); }); L224099: t224100; }), TX(3491)) ? ({ const Value t224097 = ({ const Value t224095 = global(NM(2), SITE(142620)); ({ const Value t224096[] = {get(self, NM(3459), SITE(142621))}; invoke(t224095, NM(415), SITE(142622), t224096, uint32_t(1)); }); }); ({ const Value t224098[] = {Value(function(w15443, "", 1, {self}, 2))}; invoke(t224097, NM(4), SITE(142623), t224098, uint32_t(1)); }); }) : null); Value m3_87268 = (truthy(tune_87267) ? made(SHAPE(2142), {listed({Value(1.0), Value(80.0)})}) : ({ Value t224102 = get(self, NM(3327), SITE(142625)); element(t224102, k_87262); }));
if (truthy(({ const bool t224104 = !truthy(m3_87268); t224104 ? Value(t224104) : ({ const Value t224103 = tune_87267; !truthy(t224103) ? t224103 : Value(!truthy(lengthOf(tune_87267, SITE(142626)))); }); }))) {
{
(void)({ const Value t224105 = add(get(self, NM(93), SITE(142627)), Value(60.0)); set(b_87265, NM(1520), t224105, SITE(142628)); t224105; });
co_return undefined;
}
}
Value buf2_87269 = (co_await Wait{({ const Value t224106 = self; ({ const Value t224107[] = {(truthy(tune_87267) ? add(TX(13603), element(tune_87267, ({ double t224108 = std::fabs(Jround(num(get(dr_87266, NM(0), SITE(142629))))); Jmod(t224108, num(lengthOf(tune_87267, SITE(142630)))); }))) : k_87262)}; invoke(t224106, NM(3398), SITE(142631), t224107, uint32_t(1)); }); })});
(void)({ id_87263; undefined; });
if (truthy(({ const Value t224109 = get(b_87265, NM(1993), SITE(142632)); truthy(t224109) ? t224109 : Value(!equal(c2_87264, get(self, NM(3375), SITE(142633)))); }))) {
co_return undefined;
}
if (!truthy(buf2_87269)) {
{
(void)({ const Value t224110 = add(get(self, NM(93), SITE(142634)), Value(20.0)); set(b_87265, NM(1520), t224110, SITE(142635)); t224110; });
co_return undefined;
}
}
if (truthy(({ const Value t224113 = dr_87266; truthy(t224113) ? t224113 : ({ const Value t224111 = get(get(self, NM(3463), SITE(142636)), NM(3419), SITE(142637)); ({ const Value t224112[] = {Value(function(w15444, "", 1, {b_87265}, 2))}; invoke(t224111, NM(8), SITE(142638), t224112, uint32_t(1)); }); }); }))) {
co_return ({ const Value t224114 = self; ({ const Value t224115[] = {b_87265, buf2_87269, ({ const Value t224116 = get(m3_87268, NM(905), SITE(142639)); truthy(t224116) ? t224116 : listed({Value(0.02), Value((num(get(buf2_87269, NM(3403), SITE(142640))) - 0.02))}); }), dr_87266}; invoke(t224114, NM(263), SITE(142641), t224115, uint32_t(4)); }); });
}
Value s2_87270 = ({ const Value t224117 = c2_87264; invoke(t224117, NM(3399), SITE(142642), nullptr, uint32_t(0)); }); Value g_87271 = ({ const Value t224118 = c2_87264; invoke(t224118, NM(3394), SITE(142643), nullptr, uint32_t(0)); }); const Value t224119 = listOf(get(m3_87268, NM(905), SITE(142644))); Value i_87272 = element(t224119, 0.0); Value o_87273 = element(t224119, 1.0);
(void)({ const Value t224120 = buf2_87269; set(s2_87270, NM(1626), t224120, SITE(142645)); t224120; });
(void)({ const bool t224121 = true; set(s2_87270, NM(905), Value(t224121), SITE(142646)); t224121; });
(void)({ const Value t224122 = i_87272; set(s2_87270, NM(3408), t224122, SITE(142647)); t224122; });
(void)({ const Value t224123 = o_87273; set(s2_87270, NM(3409), t224123, SITE(142648)); t224123; });
(void)({ const double t224124 = 0.0; set(get(g_87271, NM(590), SITE(142649)), NM(470), Value(t224124), SITE(142650)); t224124; });
Value end_87274 = s2_87270;
if (truthy(get(self, NM(885), SITE(142651)))) {
{
(void)(end_87274 = ({ const Value t224125 = c2_87264; invoke(t224125, NM(3395), SITE(142652), nullptr, uint32_t(0)); }));
(void)({ const Value t224126 = TX(13482); set(end_87274, NM(67), t224126, SITE(142653)); t224126; });
(void)({ const double t224127 = 420.0; set(get(end_87274, NM(3396), SITE(142654)), NM(470), Value(t224127), SITE(142655)); t224127; });
(void)({ const Value t224128 = s2_87270; ({ const Value t224129[] = {end_87274}; invoke(t224128, NM(3386), SITE(142656), t224129, uint32_t(1)); }); });
}
}
(void)({ const Value t224130 = end_87274; ({ const Value t224131[] = {g_87271}; invoke(t224130, NM(3386), SITE(142657), t224131, uint32_t(1)); }); });
(void)({ const Value t224132 = g_87271; ({ const Value t224133[] = {get(self, NM(2012), SITE(142658))}; invoke(t224132, NM(3386), SITE(142659), t224133, uint32_t(1)); }); });
(void)({ const Value t224134 = Value(function(w15445, "", 0, {g_87271, s2_87270}, 2)); set(s2_87270, NM(3406), t224134, SITE(142660)); t224134; });
(void)({ const Value t224135 = s2_87270; ({ const Value t224136[] = {Value(0.0), add(i_87272, Value(({ Value t224138 = ({ const Value t224137 = self; invoke(t224137, NM(1274), SITE(142661), nullptr, uint32_t(0)); }); (num(t224138) * (num(o_87273) - num(i_87272))); })))}; invoke(t224135, NM(900), SITE(142662), t224136, uint32_t(2)); }); });
(void)({ const Value t224139 = s2_87270; set(b_87265, NM(814), t224139, SITE(142663)); t224139; });
(void)({ const Value t224140 = g_87271; set(b_87265, NM(590), t224140, SITE(142664)); t224140; });
co_return undefined;
}
Value w15442(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15442(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 135836
Value w15530(const Call& c) { (void)c;     Value a2_87589 = c[0]; Value c2_87590 = c[1]; 
return add(a2_87589, (equal(Value(kindOf(c2_87590)), TX(1581)) ? c2_87590 : get(c2_87590, NM(11), SITE(143436))));
}
// function 136039
Value w15561(const Call& c) { (void)c;     Value q2_87674 = c[0]; 
return q2_87674;
}
// marta 136203
Value w15571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87728 = c[0]; 
const Value t225439 = get(self, NM(141), SITE(143906)); needObject(t225439); Value k_87729 = get(t225439, NM(107), SITE(143907)); Value X_87730 = get(t225439, NM(76), SITE(143908)); Value g_87731 = get(get(self, NM(141), SITE(143909)), NM(33), SITE(143910)); Value m3_87732 = get(self, NM(1621), SITE(143911)); bool home2_87733 = (!truthy(lengthOf(get(m3_87732, NM(524), SITE(143912)), SITE(143913))) && !truthy(get(m3_87732, NM(1204), SITE(143914)))); Value a2_87734 = ({ const Value t225440[] = {get(m3_87732, NM(0), SITE(143915))}; call(X_87730, undefined, t225440, uint32_t(1)); }); double y_87735 = (num(g_87731) - (truthy(get(m3_87732, NM(2408), SITE(143916))) ? 0.0 : (0.03 * num(k_87729)))); bool pad2_87736 = (equal(get(m3_87732, NM(84), SITE(143917)), TX(82)) && home2_87733); bool on13_87737 = less(get(self, NM(3433), SITE(143918)), Value(0.0), 1);
(void)({ double t225441 = (0.3 * num(k_87729)); double t225442 = Jmax(2.0, (0.06 * num(k_87729))); f1825(x_87728, a2_87734, Value(y_87735), Value(t225441), Value(t225442), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t225445 = (num(k_87729) * 0.98); f465(x_87728, a2_87734, Value(y_87735), Value(t225445), ({ Obj* t225443 = object(8); t225443->put(NM(84), (pad2_87736 ? TX(48) : (equal(get(m3_87732, NM(84), SITE(143920)), TX(3616)) ? TX(452) : get(m3_87732, NM(84), SITE(143919))))); t225443->put(NM(85), (truthy(lengthOf(get(m3_87732, NM(524), SITE(143922)), SITE(143923))) ? ({ const Value t225444 = get(m3_87732, NM(85), SITE(143921)); truthy(t225444) ? t225444 : Value((-1.0)); }) : Value((-1.0)))); t225443->put(NM(94), get(self, NM(94), SITE(143924))); t225443->put(NM(93), get(self, NM(94), SITE(143925))); copyInto(t225443, G.MARTA_4055); t225443->put(NM(637), Value((on13_87737 ? 2.0 : 1.0))); copyInto(t225443, (truthy(get(m3_87732, NM(1204), SITE(143927))) ? made(SHAPE(2171), {get(m3_87732, NM(370), SITE(143926))}) : Value(0.0))); copyInto(t225443, (truthy(get(m3_87732, NM(10), SITE(143932))) ? made(SHAPE(95), {get(m3_87732, NM(10), SITE(143928)), (equal(get(m3_87732, NM(10), SITE(143929)), TX(4026)) ? TX(402) : TX(348))}) : (pad2_87736 ? made(SHAPE(2172), {TX(4026), TX(402), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_87732, NM(84), SITE(143931)), TX(3616)) ? made(SHAPE(911), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_87732, NM(84), SITE(143930)), TX(604)) ? made(SHAPE(95), {TX(606), TX(2516)}) : Value(0.0)))))); Value{t225443}; })); });
return undefined;
}
// resting 138064
Value w15713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t227869; t227869 = ({ const Value t227870 = get(self, NM(414), SITE(146105)); if (t227870.none()) goto L227868; get(t227870, NM(494), SITE(146106)); }); L227868: t227869; }), TX(18)));
}
// step 138138
Value w15723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88578 = c[0]; Value dt_88579 = c[1]; 
(void)({ const Value t227967 = self; invoke(t227967, NM(539), SITE(146206), nullptr, uint32_t(0)); });
if (truthy(({ const Value t227971 = ({ const bool t227968 = !truthy(get(self, NM(2236), SITE(146207))); !t227968 ? Value(t227968) : get(self, NM(1441), SITE(146208)); }); !truthy(t227971) ? t227971 : Value(!truthy(({ const Value t227969 = get(self, NM(1441), SITE(146209)); ({ const Value t227970[] = {dt_88579}; invoke(t227969, NM(433), SITE(146210), t227970, uint32_t(1)); }); }))); }))) {
(void)({ const Value t227972 = self; invoke(t227972, NM(2238), SITE(146211), nullptr, uint32_t(0)); });
}
(void)({ const Value t227973 = self; invoke(t227973, NM(425), SITE(146212), nullptr, uint32_t(0)); });
if (truthy(({ const Value t227975 = get(self, NM(361), SITE(146213)); !truthy(t227975) ? t227975 : Value(({ Value t227974 = get(self, NM(2201), SITE(146214)); !equal(t227974, get(self, NM(1), SITE(146215))); })); }))) {
{
(void)({ const Value t227976 = get(self, NM(1), SITE(146216)); set(self, NM(2201), t227976, SITE(146217)); t227976; });
Value n3_88593 = get(self, NM(361), SITE(146218));
(void)({ const Value t227977[] = {({ const Value t227983 = ({ const Value t227982 = element(n3_88593, ({ Value t227979; t227979 = ({ const Value t227981 = get(({ Value t227980 = G.LANDS_2858; element(t227980, get(get(self, NM(150), SITE(146219)), NM(62), SITE(146220))); }), NM(555), SITE(146221)); if (t227981.none()) goto L227978; get(t227981, NM(556), SITE(146222)); }); L227978: t227979; })); truthy(t227982) ? t227982 : element(n3_88593, get(self, NM(1), SITE(146223))); }); truthy(t227983) ? t227983 : get(n3_88593, NM(511), SITE(146224)); })}; call(G.useHorns_591, undefined, t227977, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2241), SITE(146225)), null)) {
(void)f1810();
}
Value q2_88580 = ({ const Value t227987 = ({ const Value t227984[] = {Value(({ Value t227986 = get(t_88578, NM(93), SITE(146226)); (num(t227986) - num(({ const Value t227985 = get(self, NM(2241), SITE(146227)); !t227985.none() ? t227985 : get(t_88578, NM(93), SITE(146228)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp25_4098, undefined, t227984, uint32_t(3)); }); truthy(t227987) ? t227987 : Value(0.0); });
(void)({ const Value t227990 = (truthy(({ const Value t227988 = global(NM(1012), SITE(146231)); ({ const Value t227989[] = {get(t_88578, NM(93), SITE(146232))}; invoke(t227988, NM(1227), SITE(146233), t227989, uint32_t(1)); }); })) ? get(t_88578, NM(93), SITE(146229)) : get(self, NM(2241), SITE(146230))); set(self, NM(2241), t227990, SITE(146234)); t227990; });
(void)({ const Value t227991 = self; const Value t227993 = get(t227991, NM(94), SITE(146235)); const Value t227994 = add(t227993, dt_88579); set(t227991, NM(94), t227994, SITE(146236)); t227994; });
Value a2_88581 = get(self, NM(1680), SITE(146237)); Value v_88582 = ({ const Value t227996 = ({ const Value t227995 = get(t_88578, NM(1373), SITE(146238)); !t227995.none() ? t227995 : Value((num(get(t_88578, NM(1739), SITE(146239))) / 3.6)); }); truthy(t227996) ? t227996 : Value(0.0); }); Value i_88583 = ({ const Value t227997 = get(self, NM(3283), SITE(146240)); invoke(t227997, NM(898), SITE(146241), nullptr, uint32_t(0)); });
(void)({ const Value t227998 = self; ({ const Value t227999[] = {v_88582, dt_88579}; invoke(t227998, NM(3076), SITE(146242), t227999, uint32_t(2)); }); });
(void)({ const Value t228000 = self; const Value t228002 = get(t228000, NM(1680), SITE(146243)); const Value t228003 = add(t228002, Value((num(v_88582) * num(q2_88580)))); set(t228000, NM(1680), t228003, SITE(146244)); t228003; });
(void)({ const Value t228004 = self; const Value t228006 = get(t228004, NM(3140), SITE(146245)); const Value t228007 = add(t228006, Value((std::fabs(num(v_88582)) * num(q2_88580)))); set(t228004, NM(3140), t228007, SITE(146246)); t228007; });
if (!equal(get(self, NM(295), SITE(146247)), i_88583)) {
{
(void)({ const Value t228008 = i_88583; set(self, NM(295), t228008, SITE(146248)); t228008; });
(void)({ const Value t228009 = ({ 0.0; undefined; }); set(self, NM(1367), t228009, SITE(146249)); t228009; });
(void)({ const Value t228010 = get(self, NM(2108), SITE(146250)); ({ const Value t228011[] = {i_88583, ({ Obj* t228012 = object(2); copyInto(t228012, ({ const Value t228013 = get(self, NM(3283), SITE(146251)); invoke(t228013, NM(2072), SITE(146252), nullptr, uint32_t(0)); })); t228012->put(NM(1405), null); Value{t228012}; })}; invoke(t228010, NM(2170), SITE(146253), t228011, uint32_t(2)); }); });
}
}
(void)({ const Value t228014 = get(self, NM(2108), SITE(146254)); ({ const Value t228015[] = {t_88578, dt_88579, get(self, NM(1680), SITE(146255))}; invoke(t228014, NM(370), SITE(146256), t228015, uint32_t(3)); }); });
(void)({ const Value t228016 = self; ({ const Value t228017[] = {t_88578, dt_88579, i_88583}; invoke(t228016, NM(3539), SITE(146257), t228017, uint32_t(3)); }); });
(void)({ const Value t228018 = self; const Value t228020 = get(t228018, NM(513), SITE(146258)); const Value t228021 = add(t228020, Value(((num(({ const Value t228022 = get(t_88578, NM(2364), SITE(146259)); truthy(t228022) ? t228022 : get(t_88578, NM(1739), SITE(146260)); })) / 3.6) * num(q2_88580)))); set(t228018, NM(513), t228021, SITE(146261)); t228021; });
Value rate_88584 = ({ Value t228023 = get(self, NM(90), SITE(146262)); Value t228024 = get(get(self, NM(150), SITE(146263)), NM(455), SITE(146264)); f1823(t228023, t228024, get(self, NM(68), SITE(146265))); });
(void)({ const Value t228026 = ({ const Value t228025[] = {get(self, NM(68), SITE(146266)), rate_88584, dt_88579}; call(G.clock2_526, undefined, t228025, uint32_t(3)); }); set(self, NM(68), t228026, SITE(146267)); t228026; });
(void)({ const Value t228027 = get(self, NM(2107), SITE(146268)); ({ const Value t228028[] = {dt_88579, made(SHAPE(2174), {get(self, NM(1680), SITE(146269)), v_88582, get(self, NM(68), SITE(146270)), rate_88584})}; invoke(t228027, NM(370), SITE(146271), t228028, uint32_t(2)); }); });
Value tank2_88585 = ({ const Value t228029 = get(self, NM(3283), SITE(146272)); invoke(t228029, NM(1938), SITE(146273), nullptr, uint32_t(0)); }); Value D9_88586 = get(self, NM(850), SITE(146274)); Value booked_88587 = get(D9_88586, NM(335), SITE(146275)); Value inside9_88588 = get(D9_88586, NM(404), SITE(146276)); Value pressed_88589 = ({ const Value t228031 = ({ const Value t228030 = get(self, NM(492), SITE(146277)); truthy(t228030) ? t228030 : get(self, NM(2244), SITE(146278)); }); !truthy(t228031) ? t228031 : Value(!truthy(get(D9_88586, NM(1205), SITE(146279)))); }); Value f3_88590 = ({ const Value t228046 = ({ const Value t228032 = D9_88586; ({ const Value t228033[] = {made(SHAPE(2196), {get(self, NM(1680), SITE(146280)), v_88582, q2_88580, ({ const Value t228034 = get(self, NM(492), SITE(146281)); truthy(t228034) ? t228034 : get(self, NM(2244), SITE(146282)); }), ({ const Value t228035 = get(t_88578, NM(522), SITE(146283)); !t228035.none() ? t228035 : Value(1.0); }), Value(Jmax(0.0, ({ double t228039 = (num(tank2_88585) - num(get(t_88578, NM(2243), SITE(146284)))); Jmin(t228039, ({ Value t228038 = ({ const Value t228036 = (less(get(self, NM(1970), SITE(146287)), Value(0.0), 1) ? get(self, NM(1314), SITE(146285)) : Value((num(tank2_88585) - num(get(t_88578, NM(2243), SITE(146286)))))); set(self, NM(1314), t228036, SITE(146288)); t228036; }); (num(t228038) - num(({ const Value t228037 = get(self, NM(1970), SITE(146289)); truthy(t228037) ? t228037 : Value(0.0); }))); })); }))), Value((truthy(({ Value t228041; t228041 = ({ const Value t228043 = get(({ const Value t228042 = get(self, NM(3283), SITE(146290)); invoke(t228042, NM(3540), SITE(146291), nullptr, uint32_t(0)); }), NM(2184), SITE(146292)); if (t228043.none()) goto L228040; get(t228043, NM(850), SITE(146293)); }); L228040: t228041; })) ? 1.0 : 0.0)), Value(less(get(t_88578, NM(2249), SITE(146294)), Value(30.0), 0)), lengthOf(element(G.ART_1119, i_88583), SITE(146295)), ({ const Value t228045 = get(({ const Value t228044[] = {get(self, NM(90), SITE(146296))}; call(G.liveOf_1422, undefined, t228044, uint32_t(1)); }), NM(1370), SITE(146297)); invoke(t228045, NM(947), SITE(146298), nullptr, uint32_t(0)); })})}; invoke(t228032, NM(370), SITE(146299), t228033, uint32_t(1)); }); }); set(self, NM(414), t228046, SITE(146300)); t228046; });
(void)({ a2_88581; undefined; });
(void)({ const bool t228047 = false; set(self, NM(2244), Value(t228047), SITE(146301)); t228047; });
{
Value g_88594 = ({ const Value t228048 = get(self, NM(3283), SITE(146302)); invoke(t228048, NM(3540), SITE(146303), nullptr, uint32_t(0)); }); Value lead_88595 = ({ const Value t228049[] = {D9_88586, get(({ const Value t228050[] = {get(self, NM(90), SITE(146304))}; call(G.liveOf_1422, undefined, t228050, uint32_t(1)); }), NM(555), SITE(146305)), v_88582}; call(G.keepRight_4067, undefined, t228049, uint32_t(3)); }); Value a__88596 = ({ const Value t228053 = ({ const Value t228052 = self; Value t228051 = get(t228052, NM(3541), SITE(146306)); if (!truthy(t228051)) { t228051 = construct(G.Aid_4082, nullptr, uint32_t(0)); set(t228052, NM(3541), t228051, SITE(146307)); } t228051; }); ({ const Value t228054[] = {(!truthy(get(self, NM(892), SITE(146322))) ? made(SHAPE(2197), {v_88582, q2_88580, D9_88586, lead_88595, Value(less(({ Value t228056; t228056 = ({ const Value t228057 = get(g_88594, NM(2184), SITE(146308)); if (t228057.none()) goto L228055; get(t228057, NM(831), SITE(146309)); }); L228055: t228056; }), Value(0.0), 1)), get(g_88594, NM(1751), SITE(146310)), get(g_88594, NM(510), SITE(146311)), get(get(g_88594, NM(2184), SITE(146312)), NM(204), SITE(146313)), get(t_88578, NM(57), SITE(146314)), get(t_88578, NM(28), SITE(146315)), get(({ const Value t228058 = get(self, NM(3283), SITE(146316)); invoke(t228058, NM(2072), SITE(146317), nullptr, uint32_t(0)); }), NM(1748), SITE(146318)), get(t_88578, NM(1749), SITE(146319)), get(t_88578, NM(2248), SITE(146320)), get(t_88578, NM(2276), SITE(146321))}) : made(SHAPE(2198), {made(SHAPE(2199), {null})}))}; invoke(t228053, NM(370), SITE(146323), t228054, uint32_t(1)); }); });
Value a3_88597 = a__88596;
Value T4_88598 = get(({ const Value t228059[] = {get(self, NM(90), SITE(146324))}; call(G.liveOf_1422, undefined, t228059, uint32_t(1)); }), NM(555), SITE(146325));
(void)({ const bool t228060 = false; set(T4_88598, NM(2562), Value(t228060), SITE(146326)); t228060; });
if (((((!truthy(a3_88597) && equal(({ Value t228062; t228062 = ({ const Value t228063 = get(g_88594, NM(2184), SITE(146327)); if (t228063.none()) goto L228061; get(t228063, NM(831), SITE(146328)); }); L228061: t228062; }), Value(0.0))) && !truthy(get(self, NM(892), SITE(146329)))) && !truthy(get(D9_88586, NM(335), SITE(146330)))) && !truthy(get(D9_88586, NM(404), SITE(146331))))) {
{
Value e_88599 = ({ const Value t228066 = ({ const Value t228065 = self; Value t228064 = get(t228065, NM(3542), SITE(146332)); if (!truthy(t228064)) { t228064 = construct(G.Ease_4083, nullptr, uint32_t(0)); set(t228065, NM(3542), t228064, SITE(146333)); } t228064; }); ({ const Value t228067[] = {made(SHAPE(2200), {v_88582, q2_88580, (truthy(({ const bool t228070 = less(v_88582, Value(0.5), 1); t228070 ? Value(t228070) : get(get(self, NM(3542), SITE(146336)), NM(171), SITE(146337)); })) ? ({ const Value t228068 = T4_88598; ({ const Value t228069[] = {get(self, NM(1680), SITE(146334))}; invoke(t228068, NM(3543), SITE(146335), t228069, uint32_t(1)); }); }) : null), get(g_88594, NM(1751), SITE(146338)), get(g_88594, NM(510), SITE(146339)), get(t_88578, NM(2276), SITE(146340)), get(get(g_88594, NM(2184), SITE(146341)), NM(204), SITE(146342)), get(t_88578, NM(57), SITE(146343)), get(t_88578, NM(28), SITE(146344)), get(({ const Value t228071 = get(self, NM(3283), SITE(146345)); invoke(t228071, NM(2072), SITE(146346), nullptr, uint32_t(0)); }), NM(1748), SITE(146347)), get(t_88578, NM(1749), SITE(146348)), get(t_88578, NM(2248), SITE(146349))})}; invoke(t228066, NM(370), SITE(146350), t228067, uint32_t(1)); }); });
(void)({ const bool t228072 = !!truthy(e_88599); set(T4_88598, NM(2562), Value(t228072), SITE(146351)); t228072; });
(void)(a3_88597 = e_88599);
}
}
(void)({ const Value t228073 = a3_88597; set(self, NM(3544), t228073, SITE(146352)); t228073; });
(void)({ Value t228075; t228075 = ({ const Value t228076 = get(self, NM(3283), SITE(146353)); const Value t228077 = get(t228076, NM(3544), SITE(146354)); if (t228077.none()) goto L228074; ({ const Value t228078[] = {a3_88597}; call(t228077, t228076, t228078, uint32_t(1)); }); }); L228074: t228075; });
}
(void)({ const Value t228079 = self; ({ const Value t228080[] = {t_88578, v_88582, made(SHAPE(2201), {booked_88587, inside9_88588, pressed_88589})}; invoke(t228079, NM(1204), SITE(146355), t228080, uint32_t(3)); }); });
if (less(get(f3_88590, NM(495), SITE(146356)), Value(0.0), 1)) {
{
(void)({ const Value t228081 = self; const Value t228083 = get(t228081, NM(1970), SITE(146357)); const Value t228084 = add(t228083, get(f3_88590, NM(495), SITE(146358))); set(t228081, NM(1970), t228084, SITE(146359)); t228084; });
(void)({ const Value t228087 = ({ Value t228086 = ({ const Value t228085 = get(self, NM(3547), SITE(146360)); truthy(t228085) ? t228085 : Value(0.0); }); add(t228086, get(f3_88590, NM(495), SITE(146361))); }); set(self, NM(3547), t228087, SITE(146362)); t228087; });
if (less(get(self, NM(3547), SITE(146363)), Value(0.15), 1)) {
{
(void)({ const Value t228088 = get(self, NM(3283), SITE(146364)); ({ const Value t228089[] = {TX(17), made(SHAPE(962), {get(self, NM(3547), SITE(146365))})}; invoke(t228088, NM(2174), SITE(146366), t228089, uint32_t(2)); }); });
(void)({ const double t228090 = 0.0; set(self, NM(3547), Value(t228090), SITE(146367)); t228090; });
}
}
}
} else {
if (((!equal(get(f3_88590, NM(494), SITE(146368)), TX(638)) && !equal(get(f3_88590, NM(494), SITE(146369)), TX(639))) && (equal(get(f3_88590, NM(494), SITE(146370)), TX(189)) || !truthy(get(self, NM(492), SITE(146371)))))) {
(void)({ const double t228091 = 0.0; set(self, NM(1970), Value(t228091), SITE(146372)); t228091; });
}
}
double see3_88591 = (less(v_88582, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_88590, NM(494), SITE(146373)), TX(18)) || equal(get(f3_88590, NM(494), SITE(146374)), TX(638))) || equal(get(f3_88590, NM(494), SITE(146375)), TX(639))) || equal(get(f3_88590, NM(494), SITE(146376)), TX(637))) ? 0.44 : 0.34));
(void)({ const Value t228092 = self; const Value t228094 = get(t228092, NM(6), SITE(146377)); const Value t228095 = add(t228094, Value(({ double t228096 = (see3_88591 - num(get(self, NM(6), SITE(146378)))); (t228096 * (1.0 - std::exp(((-num(dt_88579)) * 1.1)))); }))); set(t228092, NM(6), t228095, SITE(146379)); t228095; });
{
Value A3_88600 = element(G.ART_1119, i_88583); Value w_88601 = ({ const Value t228097 = get(get(self, NM(81), SITE(146380)), NM(32), SITE(146381)); truthy(t228097) ? t228097 : Value(440.0); });
(void)({ const Value t228098 = dt_88579; set(self, NM(3548), t228098, SITE(146382)); t228098; });
(void)({ const Value t228099 = get(self, NM(1302), SITE(146383)); ({ const Value t228100[] = {t_88578, dt_88579, made(SHAPE(2202), {get(self, NM(6), SITE(146384)), Value(Jmin(0.25, ((num(lengthOf(A3_88600, SITE(146385))) * 7.0) / num(w_88601)))), Value((Jmin(0.3, ((num(lengthOf(A3_88600, SITE(146386))) * 7.0) / num(w_88601))) + 0.04)), get(element(get(A3_88600, NM(552), SITE(146387)), 0.0), NM(97), SITE(146388)), get(self, NM(19), SITE(146389)), get(self, NM(257), SITE(146390)), ({ Value t228102; t228102 = ({ const Value t228103 = get(self, NM(1863), SITE(146391)); if (t228103.none()) goto L228101; get(t228103, NM(2078), SITE(146392)); }); L228101: t228102; })})}; invoke(t228099, NM(370), SITE(146393), t228100, uint32_t(3)); }); });
(void)({ Value t228109 = get(self, NM(2108), SITE(146396)); ({ const Value t228108 = ({ const Value t228107 = ({ Value t228105; t228105 = ({ const Value t228106 = get(self, NM(1863), SITE(146394)); if (t228106.none()) goto L228104; get(t228106, NM(607), SITE(146395)); }); L228104: t228105; }); truthy(t228107) ? t228107 : Value(0.0); }); set(t228109, NM(3240), t228108, SITE(146397)); t228108; }); });
}
Value live3_88592 = ({ const Value t228110[] = {get(self, NM(90), SITE(146398))}; call(G.liveOf_1422, undefined, t228110, uint32_t(1)); });
if (({ Value t228111 = get(get(live3_88592, NM(839), SITE(146399)), NM(2650), SITE(146400)); !equal(t228111, get(self, NM(3549), SITE(146401))); })) {
{
(void)({ Value t228115 = get(live3_88592, NM(839), SITE(146405)); ({ const Value t228114 = ({ const Value t228112 = get(get(self, NM(3283), SITE(146402)), NM(1479), SITE(146403)); ({ const Value t228113[] = {TX(13597), Value(object())}; invoke(t228112, NM(147), SITE(146404), t228113, uint32_t(2)); }); }); set(t228115, NM(1784), t228114, SITE(146406)); t228114; }); });
(void)({ Value t228119 = get(live3_88592, NM(839), SITE(146409)); ({ const Value t228118 = ({ const Value t228117 = self; Value t228116 = get(t228117, NM(3549), SITE(146407)); if (!truthy(t228116)) { t228116 = Value(function(w15724, "", 1, {self}, 2)); set(t228117, NM(3549), t228116, SITE(146408)); } t228116; }); set(t228119, NM(2650), t228118, SITE(146410)); t228118; }); });
}
}
(void)({ const Value t228120 = get(live3_88592, NM(839), SITE(146411)); set(self, NM(839), t228120, SITE(146412)); t228120; });
for (Walk t228121(listed({get(get(live3_88592, NM(555), SITE(146413)), NM(1299), SITE(146414)), get(get(live3_88592, NM(465), SITE(146415)), NM(1299), SITE(146416)), get(live3_88592, NM(1299), SITE(146417))})); t228121.next();) { Value l_88603 = t228121.now();
while (truthy(lengthOf(l_88603, SITE(146418)))) {
(void)({ const Value t228122 = get(self, NM(1299), SITE(146419)); ({ const Value t228123[] = {({ const Value t228124 = l_88603; invoke(t228124, NM(200), SITE(146420), nullptr, uint32_t(0)); })}; invoke(t228122, NM(5), SITE(146421), t228123, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1299), SITE(146422)), SITE(146423)), Value(40.0), 1)) {
(void)({ const Value t228125 = get(self, NM(1299), SITE(146424)); invoke(t228125, NM(200), SITE(146425), nullptr, uint32_t(0)); });
}
(void)({ const Value t228126 = get(get(live3_88592, NM(555), SITE(146426)), NM(173), SITE(146427)); set(self, NM(173), t228126, SITE(146428)); t228126; });
if ((Jmod(({ const Value t228127 = self; const double t228129 = num(get(t228127, NM(86), SITE(146429))); const double t228130 = (t228129 + 1.0); set(t228127, NM(86), Value(t228130), SITE(146430)); t228129; }), 3.0) == 0.0)) {
{
Value c2_88604 = ({ const Value t228133 = ({ const Value t228131 = get(self, NM(90), SITE(146431)); ({ const Value t228132[] = {get(self, NM(1680), SITE(146432)), get(self, NM(68), SITE(146433))}; invoke(t228131, NM(370), SITE(146434), t228132, uint32_t(2)); }); }); set(self, NM(91), t228133, SITE(146435)); t228133; });
(void)({ const Value t228134 = get(self, NM(3283), SITE(146436)); ({ const Value t228135[] = {TX(2607), made(SHAPE(2203), {element(c2_88604, 0.0), element(c2_88604, 1.0), element(c2_88604, 2.0), element(c2_88604, 3.0), element(c2_88604, 4.0)})}; invoke(t228134, NM(2174), SITE(146437), t228135, uint32_t(2)); }); });
{
Value e_88605 = ({ Value t228136 = get(self, NM(90), SITE(146438)); f4238(t228136, get(self, NM(1680), SITE(146439))); }); Value o_88606 = ({ const Value t228138 = self; Value t228137 = get(t228138, NM(175), SITE(146440)); if (!truthy(t228137)) { t228137 = Value(array()); set(t228138, NM(175), t228137, SITE(146441)); } t228137; });
if (truthy(({ const bool t228141 = (Jmod(num(get(self, NM(86), SITE(146442))), 60.0) == 1.0); t228141 ? Value(t228141) : ({ const Value t228139 = e_88605; ({ const Value t228140[] = {Value(function(w15725, "", 2, {o_88606}, 2))}; invoke(t228139, NM(8), SITE(146443), t228140, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t228142 = e_88605; set(self, NM(175), t228142, SITE(146444)); t228142; });
(void)({ const Value t228143 = get(self, NM(3283), SITE(146445)); ({ const Value t228144[] = {TX(13693), made(SHAPE(2204), {element(e_88605, 0.0), element(e_88605, 1.0), element(e_88605, 2.0), element(e_88605, 3.0)})}; invoke(t228143, NM(2174), SITE(146446), t228144, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(get(self, NM(86), SITE(146447))), 600.0) == 1.0)) {
(void)({ const Value t228145 = self; invoke(t228145, NM(1223), SITE(146448), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(86), SITE(146449))), 6.0) == 1.0)) {
(void)({ const Value t228146 = get(self, NM(2107), SITE(146450)); ({ const Value t228147[] = {Value(function(w15726, "", 2, {self}, 2)), made(SHAPE(2205), {Value((truthy(({ const Value t228148 = regex(TX(13694), ""); ({ const Value t228149[] = {get(f3_88590, NM(494), SITE(146451))}; invoke(t228148, NM(186), SITE(146452), t228149, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t228150 = get(self, NM(3283), SITE(146453)); invoke(t228150, NM(3540), SITE(146454), nullptr, uint32_t(0)); }), NM(395), SITE(146455)), Value(0.0)))})}; invoke(t228146, NM(1980), SITE(146456), t228147, uint32_t(2)); }); });
}
(void)({ const Value t228151 = self; invoke(t228151, NM(54), SITE(146457), nullptr, uint32_t(0)); });
return undefined;
}
// low 138345
Value w15739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_88667 = c[0]; Value w_88668 = c[1]; Value y_88669 = c[2]; Value H5_88670 = c[3]; 
Value B8_88671 = get(get(global(NM(30), SITE(146722)), NM(31), SITE(146723)), NM(43), SITE(146724)); Value on13_88672 = ({ const Value t228345 = ({ const Value t228344 = get(f3_88667, NM(263), SITE(146725)); !truthy(t228344) ? t228344 : Value(equal(get(get(self, NM(150), SITE(146726)), NM(371), SITE(146727)), Value(1.0))); }); !truthy(t228345) ? t228345 : Value(less(get(G.HUD_142, NM(1545), SITE(146728)), Value(2.0), 0)); }); Value cab3_88673 = ({ const Value t228346 = B8_88671; ({ const Value t228347[] = {TX(4601)}; invoke(t228346, NM(2207), SITE(146729), t228347, uint32_t(1)); }); }); double h4_88674 = 46.0; double top2_88675 = ((num(y_88669) - 15.0) - h4_88674);
if (!truthy(get(f3_88667, NM(263), SITE(146730)))) {
{
(void)f17(null, undefined);
return null;
}
}
Value l_88676 = get(f3_88667, NM(156), SITE(146731)); double e_88677 = (num(w_88668) - num(get(f3_88667, NM(97), SITE(146732))));
const Value t228351 = listOf((truthy(({ const Value t228350 = cab3_88673; !truthy(t228350) ? t228350 : get(self, NM(1441), SITE(146735)); })) ? ({ const Value t228348 = get(self, NM(1441), SITE(146733)); ({ const Value t228349[] = {made(SHAPE(515), {w_88668, H5_88670})}; invoke(t228348, NM(1992), SITE(146734), t228349, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_88678 = element(t228351, 0.0); Value b_88679 = element(t228351, 1.0); Value R3_88680 = ({ const Value t228355 = cab3_88673; !truthy(t228355) ? t228355 : ({ Value t228353; t228353 = ({ const Value t228354 = get(self, NM(1441), SITE(146736)); if (t228354.none()) goto L228352; get(t228354, NM(264), SITE(146737)); }); L228352: t228353; }); });
Value from3_88681 = (truthy(get(self, NM(2236), SITE(146738))) ? Value((num(w_88668) * 0.6)) : l_88676); Value x_88682 = (truthy(cab3_88673) ? (truthy(R3_88680) ? Value(Jmin((e_88677 - 170.0), num(add(b_88679, Value(16.0))))) : l_88676) : from3_88681); double W6_88683 = (truthy(cab3_88673) ? ((truthy(R3_88680) ? e_88677 : ({ Value t228356 = add(l_88676, Value(170.0)); Jmax(num(t228356), (num(a2_88678) - 16.0)); })) - num(x_88682)) : (e_88677 - num(from3_88681)));
(void)({ const Value t228357 = (less(get(G.HUD_142, NM(1545), SITE(146739)), Value(2.0), 1) ? made(SHAPE(2039), {Value((num(w_88668) * 0.25)), Value((num(w_88668) * 0.5)), Value((num(H5_88670) - 12.0))}) : (truthy(cab3_88673) ? made(SHAPE(2039), {x_88682, Value(W6_88683), Value((truthy(on13_88672) ? (top2_88675 - 2.0) : (num(y_88669) - 19.0)))}) : made(SHAPE(2039), {Value(Jmax(num(l_88676), (num(w_88668) * 0.57))), Value((e_88677 - Jmax(num(l_88676), (num(w_88668) * 0.57)))), Value((truthy(on13_88672) ? (top2_88675 - 2.0) : (num(y_88669) - 19.0)))}))); set(self, NM(794), t228357, SITE(146740)); t228357; });
(void)({ Value t228358 = get(self, NM(794), SITE(146741)); f17(t228358, get(get(self, NM(81), SITE(146742)), NM(290), SITE(146743))); });
return (truthy(on13_88672) ? made(SHAPE(1779), {x_88682, Value(top2_88675), Value(W6_88683), Value(h4_88674)}) : null);
}
// coatFor 139821
Value w15878(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_89037 = c[0]; Value i_89038 = c[1]; Value id_89039 = c[2]; 
Value q2_89040 = ({ const Value t229291[] = {seed2_89037, id_89039, Value(1.0)}; call(G.die_4210, undefined, t229291, uint32_t(3)); }); Value r_89041 = ({ const Value t229292[] = {seed2_89037, id_89039, Value(2.0)}; call(G.die_4210, undefined, t229292, uint32_t(3)); }); Value l_89042 = ({ const Value t229296 = ({ Value t229294; t229294 = ({ const Value t229295 = element(G.PAINTS_1068, i_89038); if (t229295.none()) goto L229293; lengthOf(t229295, SITE(147670)); }); L229293: t229294; }); truthy(t229296) ? t229296 : Value(1.0); });
return (less(q2_89040, Value(0.86), 0) ? Value(std::floor(({ double t229297 = (((num(r_89041) * num(r_89041)) * 0.55) * num(l_89042)); (t229297 + ((num(r_89041) * 0.45) * num(l_89042))); }))) : (less(q2_89040, Value(0.97), 0) ? get(({ Value t229298 = G.PLAIN3_1072; element(t229298, std::floor((num(r_89041) * num(lengthOf(G.PLAIN3_1072, SITE(147671)))))); }), NM(99), SITE(147672)) : (less(r_89041, Value(0.7), 0) ? TX(2578) : TX(13797))));
}
// ofWorth 139994
Value w15927(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89128 = c[0]; Value k_89129 = c[1]; 
return ({ const Value t229462[] = {Value((f4383(car3_89128) * num(k_89129)))}; call(G.round52_4133, undefined, t229462, uint32_t(1)); });
}
// thirst 140028
Value w15938(const Call& c) { Globals& G = *now_; (void)c;     Value i_89148 = c[0]; 
return ({ const Value t229533 = element(made(SHAPE(2231), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8)}), i_89148); !t229533.none() ? t229533 : ({ const Value t229517[] = {Value((equal(({ Value t229531; t229531 = ({ const Value t229532 = element(G.CARS3_4143, i_89148); if (t229532.none()) goto L229530; get(t229532, NM(9), SITE(147839)); }); L229530: t229531; }), TX(1209)) ? (2.8 + (2.4 * num(({ const Value t229521 = ({ Value t229519; t229519 = ({ const Value t229520 = element(G.T3_4148, i_89148); if (t229520.none()) goto L229518; get(t229520, NM(495), SITE(147836)); }); L229518: t229519; }); truthy(t229521) ? t229521 : Value(0.6); })))) : ({ double t229529 = (3.4 + (1.7 * num(({ const Value t229525 = ({ Value t229523; t229523 = ({ const Value t229524 = element(G.T3_4148, i_89148); if (t229524.none()) goto L229522; get(t229524, NM(495), SITE(147837)); }); L229522: t229523; }); truthy(t229525) ? t229525 : Value(2.0); })))); (t229529 * (truthy(({ Value t229527; t229527 = ({ const Value t229528 = element(G.T3_4148, i_89148); if (t229528.none()) goto L229526; get(t229528, NM(1885), SITE(147838)); }); L229526: t229527; })) ? 0.82 : 1.0)); })))}; call(G.r2_4129, undefined, t229517, uint32_t(1)); }); });
}
// ok 140386
Value w15988(const Call& c) { (void)c;      
return Value(true);
}
// final 140846
Value w16088(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89392 = c[0]; Value id_89393 = c[1]; Value fd_89394 = c[2]; Value t230238 = c[3]; if (t230238.undef()) t230238 = TX(2701); Value who4_89395 = t230238; 
(void)({ const Value t230239[] = {s2_89392}; call(G.free2_4290, undefined, t230239, uint32_t(1)); });
Value c2_89396 = ({ const Value t230240[] = {s2_89392, id_89393}; call(G.own7_4226, undefined, t230240, uint32_t(2)); }); Value p_89397 = ({ const Value t230241[] = {({ Value t230243; t230243 = ({ const Value t230244 = c2_89396; if (t230244.none()) goto L230242; get(t230244, NM(78), SITE(148378)); }); L230242: t230243; }), who4_89395}; call(G.finalPrice_4296, undefined, t230241, uint32_t(2)); });
(void)({ const Value t230245[] = {({ const Value t230254 = ({ const Value t230252 = ({ const Value t230249 = ({ const Value t230246 = c2_89396; !truthy(t230246) ? t230246 : Value(!truthy(get(c2_89396, NM(1804), SITE(148379)))); }); !truthy(t230249) ? t230249 : Value(({ Value t230248 = get(c2_89396, NM(892), SITE(148380)); less(t230248, ({ const Value t230247[] = {s2_89392}; call(G.stamp2_4225, undefined, t230247, uint32_t(1)); }), 2); })); }); !truthy(t230252) ? t230252 : ({ const Value t230250 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t230251[] = {Value(num(fd_89394))}; invoke(t230250, NM(241), SITE(148381), t230251, uint32_t(1)); }); }); }); !truthy(t230254) ? t230254 : Value(({ Value t230253 = get(c2_89396, NM(1811), SITE(148382)); !equal(t230253, Value(num(fd_89394))); })); }), TX(13952)}; call(G.need2_4289, undefined, t230245, uint32_t(2)); });
(void)({ const Value t230255[] = {s2_89392, p_89397}; call(G.cash_4292, undefined, t230255, uint32_t(2)); });
if (equal(who4_89395, TX(2701))) {
(void)({ const Value t230256[] = {s2_89392}; call(G.evening_4291, undefined, t230256, uint32_t(1)); });
}
(void)({ double t230257 = (-num(p_89397)); f4379(s2_89392, Value(t230257), (equal(who4_89395, TX(2701)) ? TX(2742) : TX(2755))); });
(void)({ const double t230258 = num(fd_89394); set(c2_89396, NM(1811), Value(t230258), SITE(148383)); t230258; });
return undefined;
}
// RANK 142250
Value w16177(const Call& c) { (void)c;     Value q2_89606 = c[0]; 
return (truthy(get(q2_89606, NM(1420), SITE(148991))) ? Value(3.0) : (equal(get(q2_89606, NM(167), SITE(148990)), TX(2997)) ? Value(12.0) : (truthy(get(q2_89606, NM(192), SITE(148989))) ? Value(9.0) : ({ const Value t230976 = ({ Value t230975 = made(SHAPE(2249), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t230975, get(q2_89606, NM(9), SITE(148988))); }); !t230976.none() ? t230976 : Value(0.0); }))));
}
// briefing 142293
Value w16180(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89611 = c[0]; Value r_89612 = c[1]; 
return (equal(get(r_89612, NM(988), SITE(149026)), TX(3081)) ? TX(14097) : (equal(get(r_89612, NM(9), SITE(149025)), TX(3009)) ? glue({TX(14098), ({ const Value t230989[] = {get(get(s2_89611, NM(1899), SITE(149012)), NM(723), SITE(149013)), Value(3.0)}; call(G.sec4_4134, undefined, t230989, uint32_t(2)); }), TX(2621)}) : (equal(get(r_89612, NM(9), SITE(149024)), TX(2934)) ? TX(14099) : (truthy(get(r_89612, NM(59), SITE(149023))) ? TX(14100) : (truthy(get(r_89612, NM(1920), SITE(149022))) ? glue({TX(14101), ({ const Value t230990[] = {get(r_89612, NM(1921), SITE(149014))}; call(G.sec4_4134, undefined, t230990, uint32_t(1)); }), TX(2621)}) : (equal(get(r_89612, NM(9), SITE(149021)), TX(3020)) ? (truthy(get(get(get(s2_89611, NM(1899), SITE(149018)), NM(192), SITE(149019)), NM(775), SITE(149020))) ? TX(14102) : glue({({ const Value t230991[] = {get(get(get(s2_89611, NM(1899), SITE(149015)), NM(192), SITE(149016)), NM(1934), SITE(149017))}; call(G.money_4132, undefined, t230991, uint32_t(1)); }), TX(14103)})) : TX(14100)))))));
}
// function 142414
Value w16252(const Call& c) { (void)c;     Value c3_89763 = c[0]; 
return Value(less(get(c3_89763, NM(1780), SITE(149698)), Value(20.0), 1));
}
// function 142434
Value w16265(const Call& c) { (void)c;     Value x_89788 = c[0]; 
return get(get(x_89788, NM(524), SITE(149947)), NM(500), SITE(149948));
}
// function 142555
Value w16337(const Call& c) { (void)c;     Value l_89909 = c[0]; 
return get(l_89909, NM(1), SITE(150389));
}
// at 144025
Value w16508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90358 = c[0]; 
Value m3_90359 = ({ Value t233435 = get(self, NM(877), SITE(151723)); Value t233436 = get(self, NM(107), SITE(151724)); f4697(t_90358, t233435, t233436, get(get(self, NM(80), SITE(151725)), NM(799), SITE(151726))); });
if (truthy(get(m3_90359, NM(896), SITE(151727)))) {
return null;
}
if (truthy(({ const Value t233438 = get(m3_90359, NM(10), SITE(151728)); !truthy(t233438) ? t233438 : Value(({ Value t233437 = get(m3_90359, NM(79), SITE(151729)); !equal(t233437, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t233439 = 1.0; set(m3_90359, NM(606), Value(t233439), SITE(151730)); t233439; });
}
return m3_90359;
}
// function 145131
Value w16667(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90727 = c[0]; 
(void)({ const Value t234311 = p2_90727; ({ const Value t234312[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_4438}; invoke(t234311, NM(80), SITE(152327), t234312, uint32_t(4)); }); });
(void)({ const Value t234313 = p2_90727; ({ const Value t234314[] = {Value(0.0), Value(0.0), Value(0.02), TX(3974), Value(0.0)}; invoke(t234313, NM(80), SITE(152328), t234314, uint32_t(5)); }); });
(void)({ const Value t234315 = p2_90727; ({ const Value t234316[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_4438, Value(0.005)}; invoke(t234315, NM(156), SITE(152329), t234316, uint32_t(3)); }); });
return undefined;
}
// lift 145297
Value w16745(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_4506;
}
// function 145701
Value w16770(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90850 = c[0]; 
if (!truthy(get(get(c2_90850, NM(81), SITE(152622)), NM(2102), SITE(152623)))) {
return undefined;
}
{ Box* n3_90851 = box(Value(0.0));
for (bool t234703 = false;; t234703 = true) { if (t234703) { n3_90851 = box(n3_90851->v); (n3_90851->v = Value((num(n3_90851->v) + 1.0)));
 } if (!less(n3_90851->v, Value(3.0), 0)) break;
{
Value u_90852 = ({ const Value t234704[] = {Value(({ double t234705 = (num(get(get(c2_90850, NM(81), SITE(152624)), NM(2102), SITE(152625))) * 1.6); (t234705 - (num(n3_90851->v) * 0.3)); }))}; call(G.clamp35_4491, undefined, t234704, uint32_t(1)); }); double a2_90853 = ({ double t234706 = (num(element(get(get(c2_90850, NM(601), SITE(152626)), NM(417), SITE(152627)), 0.0)) - 0.42); (t234706 - (num(n3_90851->v) * 0.42)); });
if (less(u_90852, Value(0.0), 1)) {
(void)({ const Value t234707 = get(c2_90850, NM(571), SITE(152628)); ({ const Value t234708[] = {({ const Value t234709 = c2_90850; ({ const Value t234710[] = {Value(a2_90853)}; invoke(t234709, NM(76), SITE(152629), t234710, uint32_t(1)); }); }), Value(({ Value t234714 = get(get(c2_90850, NM(2067), SITE(152630)), NM(799), SITE(152631)); (num(t234714) - ({ double t234713 = ({ double t234712 = (0.62 + (0.3 * num(u_90852))); (t234712 + (0.012 * std::sin(({ double t234711 = (num(get(c2_90850, NM(93), SITE(152632))) * 2.3); (t234711 + (num(n3_90851->v) * 2.0)); })))); }); (t234713 * num(get(get(c2_90850, NM(2067), SITE(152633)), NM(107), SITE(152634)))); })); })), Value(function(w16771, "", 1, {u_90852, Value(reinterpret_cast<uint64_t>(n3_90851), 0)}, 2))}; invoke(t234707, NM(6), SITE(152635), t234708, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// lift5 145815
Value w16788(const Call& c) { (void)c;      
return undefined;
}
// things18 146528
Value w16872(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_91123 = c[0]; 
Value V3_91124 = get(shop2_91123, NM(2067), SITE(153230)); Value P14_91125 = get(shop2_91123, NM(418), SITE(153231));
if (truthy(get(P14_91125, NM(892), SITE(153232)))) {
return Value(array());
}
return listed({(truthy(({ const Value t235514[] = {get(P14_91125, NM(176), SITE(153245)), TX(3908)}; call(G.has7_4528, undefined, t235514, uint32_t(2)); })) ? made(SHAPE(2339), {TX(1318), ({ const Value t235506 = V3_91124; ({ const Value t235507[] = {Value((num(get(P14_91125, NM(99), SITE(153233))) - 1.78))}; invoke(t235506, NM(76), SITE(153234), t235507, uint32_t(1)); }); }), Value(({ Value t235509 = get(V3_91124, NM(799), SITE(153235)); (num(t235509) - ({ double t235508 = (G.HIGH7_4520 - 0.0); (t235508 * num(get(V3_91124, NM(107), SITE(153236)))); })); })), Value((1.26 * num(get(V3_91124, NM(107), SITE(153237))))), Value((0.2 * num(get(V3_91124, NM(107), SITE(153238)))))}) : made(SHAPE(2339), {TX(1318), ({ const Value t235510 = V3_91124; ({ const Value t235511[] = {Value((num(get(P14_91125, NM(217), SITE(153239))) - 0.12))}; invoke(t235510, NM(76), SITE(153240), t235511, uint32_t(1)); }); }), Value(({ Value t235513 = get(V3_91124, NM(799), SITE(153241)); (num(t235513) - ({ double t235512 = G.HIGH7_4520; (t235512 * num(get(V3_91124, NM(107), SITE(153242)))); })); })), Value((0.28 * num(get(V3_91124, NM(107), SITE(153243))))), Value((0.6 * num(get(V3_91124, NM(107), SITE(153244)))))})), made(SHAPE(2339), {TX(1130), ({ const Value t235515 = V3_91124; ({ const Value t235516[] = {Value((num(get(P14_91125, NM(99), SITE(153246))) - 1.55))}; invoke(t235515, NM(76), SITE(153247), t235516, uint32_t(1)); }); }), ({ Value t235517 = get(V3_91124, NM(33), SITE(153248)); add(t235517, Value((0.14 * num(get(V3_91124, NM(107), SITE(153249)))))); }), Value((0.9 * num(get(V3_91124, NM(107), SITE(153250))))), Value((0.34 * num(get(V3_91124, NM(107), SITE(153251)))))})});
}
// function 146668
Value w16886(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91157 = c[0]; 
const Value t235588 = c2_91157; needObject(t235588); Value P14_91158 = get(t235588, NM(601), SITE(153291)); Value g_91159 = ({ const Value t235589[] = {TX(4050), ({ const Value t235590[] = {P14_91158}; call(G.door3_4555, undefined, t235590, uint32_t(1)); }), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t235589, uint32_t(3)); }); Value h4_91160 = ({ const Value t235591[] = {TX(2701), get(P14_91158, NM(420), SITE(153292))}; construct(G.Way2_4405, t235591, uint32_t(2)); }); double x_91161 = (num(get(P14_91158, NM(420), SITE(153293))) - 0.75);
(void)({ const Value t235594 = ({ const Value t235592 = g_91159; ({ const Value t235593[] = {Value(x_91161), Value(1.0)}; invoke(t235592, NM(886), SITE(153294), t235593, uint32_t(2)); }); }); ({ const Value t235595[] = {Value(1.0)}; invoke(t235594, NM(613), SITE(153295), t235595, uint32_t(1)); }); });
Value t0_91162 = get(g_91159, NM(93), SITE(153296));
(void)({ const Value t235598 = ({ const Value t235596 = g_91159; ({ const Value t235597[] = {TX(452), Value(2.6)}; invoke(t235596, NM(890), SITE(153297), t235597, uint32_t(2)); }); }); ({ const Value t235599[] = {TX(743), Value(1.6)}; invoke(t235598, NM(890), SITE(153298), t235599, uint32_t(2)); }); });
Value t1_91163 = get(g_91159, NM(93), SITE(153299));
(void)({ const Value t235603 = ({ const Value t235600 = g_91159; ({ const Value t235601[] = {({ const Value t235602[] = {P14_91158}; call(G.door3_4555, undefined, t235602, uint32_t(1)); }), Value(0.8), made(SHAPE(793), {made(SHAPE(73), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t235600, NM(886), SITE(153300), t235601, uint32_t(3)); }); }); ({ const Value t235604[] = {Value(1.0)}; invoke(t235603, NM(82), SITE(153301), t235604, uint32_t(1)); }); });
(void)({ const Value t235615 = ({ const Value t235613 = ({ const Value t235611 = ({ const Value t235609 = ({ const Value t235607 = ({ const Value t235605 = h4_91160; ({ const Value t235606[] = {Value((num(t0_91162) - 0.2))}; invoke(t235605, NM(903), SITE(153302), t235606, uint32_t(1)); }); }); ({ const Value t235608[] = {Value((-1.0))}; invoke(t235607, NM(613), SITE(153303), t235608, uint32_t(1)); }); }); ({ const Value t235610[] = {TX(48), Value(2.6)}; invoke(t235609, NM(890), SITE(153304), t235610, uint32_t(2)); }); }); ({ const Value t235612[] = {TX(907), Value(1.6)}; invoke(t235611, NM(890), SITE(153305), t235612, uint32_t(2)); }); }); ({ const Value t235614[] = {TX(940), Value(1.4)}; invoke(t235613, NM(890), SITE(153306), t235614, uint32_t(2)); }); }); invoke(t235615, NM(82), SITE(153307), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {({ const Value t235616[] = {g_91159, h4_91160}; call(G.longest_4406, undefined, t235616, uint32_t(2)); }), listed({listed({add(t0_91162, Value(0.2)), TX(4050), TX(14885)})}), listed({listed({t1_91163, TX(3647), Value((-10.0)), Value(0.3)})}), Value(function(w16887, "at", 1, {g_91159, h4_91160, t1_91163}, 2))});
}
// function 147920
Value w17063(const Call& c) { (void)c;   const Value c2_91618 = c.fn->held_()[0];  Value n3_91619 = c[0]; 
return ({ const Value t236821[] = {({ const Value t236822 = c2_91618; ({ const Value t236823[] = {n3_91619, add(n3_91619, Value(2.0))}; invoke(t236822, NM(187), SITE(154018), t236823, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(154017)), undefined, t236821, uint32_t(2)); });
}
// hose 147958
Value w17067(const Call& c) { (void)c;     Value m3_91639 = c[0]; Value to_91640 = c[1]; Value y_91641 = c[2]; Value col_91642 = c[3]; 
return Value(function(w17068, "", 1, {m3_91639, col_91642, to_91640, y_91641}, 2));
}
// function 148894
Value w17124(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91782 = c[0]; 
Value w_91783 = ({ const Value t237070[] = {TX(2705), get(get(c2_91782, NM(601), SITE(154207)), NM(420), SITE(154208))}; construct(G.Way2_4405, t237070, uint32_t(2)); });
(void)({ const Value t237077 = ({ const Value t237075 = ({ const Value t237073 = ({ const Value t237071 = w_91783; ({ const Value t237072[] = {Value(1.0)}; invoke(t237071, NM(613), SITE(154209), t237072, uint32_t(1)); }); }); ({ const Value t237074[] = {TX(716), Value(6.4), made(SHAPE(92), {TX(46)})}; invoke(t237073, NM(890), SITE(154210), t237074, uint32_t(3)); }); }); ({ const Value t237076[] = {TX(773), Value(1.6)}; invoke(t237075, NM(890), SITE(154211), t237076, uint32_t(2)); }); }); invoke(t237077, NM(82), SITE(154212), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91783, NM(93), SITE(154213)), listed({listed({Value(1.2), TX(2705), TX(46)})}), Value(array()), Value(function(w17125, "at", 1, {w_91783}, 2))});
}
// at 149009
Value w17158(const Call& c) { (void)c;   const Value w_91876 = c.fn->held_()[0]; const Value k_91879 = c.fn->held_()[1]; const Value t0_91880 = c.fn->held_()[2]; const double a2_91877 = num(c.fn->held_()[3]); const Value P14_91875 = c.fn->held_()[4]; const Value h4_91878 = c.fn->held_()[5];  Value t_91882 = c[0]; 
Value m3_91883 = ({ const Value t237321 = w_91876; ({ const Value t237322[] = {t_91882}; invoke(t237321, NM(6), SITE(154425), t237322, uint32_t(1)); }); }); Value q2_91884 = ({ const Value t237323 = k_91879; ({ const Value t237324[] = {t_91882}; invoke(t237323, NM(6), SITE(154426), t237324, uint32_t(1)); }); }); Value front5_91885 = (truthy(m3_91883) ? (less(t_91882, t0_91880, 0) ? get(m3_91883, NM(0), SITE(154427)) : Value(a2_91877)) : Value(a2_91877)); Value gone2_91886 = (truthy(({ const Value t237326 = q2_91884; !truthy(t237326) ? t237326 : Value(less(t_91882, Value(({ Value t237325 = get(k_91879, NM(93), SITE(154430)); (num(t237325) - (((a2_91877 - num(get(P14_91875, NM(37), SITE(154431)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_91884, NM(0), SITE(154428)) : Value((less(t_91882, Value((num(get(k_91879, NM(93), SITE(154429))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2398), {({ const Value t237327 = h4_91878; ({ const Value t237328[] = {t_91882}; invoke(t237327, NM(6), SITE(154432), t237328, uint32_t(1)); }); }), listed({({ const Value t237330 = m3_91883; !truthy(t237330) ? t237330 : ({ Obj* t237329 = object(4); copyInto(t237329, m3_91883); t237329->put(NM(10), TX(606)); t237329->put(NM(121), TX(3565)); t237329->put(NM(606), Value(1.0)); Value{t237329}; }); }), q2_91884}), ({ const Value t237333 = ({ const Value t237331 = global(NM(126), SITE(154433)); ({ const Value t237332[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w17159, "", 2, {P14_91875}, 2))}; invoke(t237331, NM(127), SITE(154434), t237332, uint32_t(2)); }); }); ({ const Value t237334[] = {Value(function(w17160, "", 1, {front5_91885, gone2_91886}, 2))}; invoke(t237333, NM(4), SITE(154435), t237334, uint32_t(1)); }); })});
}
// part 149350
Value w17243(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92075 = c[0]; 
return ({ const Value t237815 = get(self, NM(891), SITE(154830)); const Value t237816 = k_92075; Value t237814 = element(t237815, t237816); if (!truthy(t237814)) { t237814 = ({ const Value t237817 = self; ({ const Value t237818[] = {get(self, NM(41), SITE(154831)), element(get(get(self, NM(41), SITE(154832)), NM(506), SITE(154833)), k_92075), k_92075}; invoke(t237817, NM(1011), SITE(154834), t237818, uint32_t(3)); }); }); put(t237815, t237816, t237814); } t237814; });
}
// clock3 149496
Value w17257(const Call& c) { (void)c;      
return Value((num(({ const Value t238026 = global(NM(997), SITE(155011)); invoke(t238026, NM(907), SITE(155012), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 149669
Value w17278(const Call& c) { (void)c;   const Value I2_92158 = c.fn->held_()[0];  Value a2_92178 = c[0]; Value b_92179 = c[1]; 
return Value(({ Value t238157 = get(element(I2_92158, a2_92178), NM(3379), SITE(155128)); (num(t238157) - num(get(element(I2_92158, b_92179), NM(3379), SITE(155129)))); }));
}
// function 149709
Value w17285(const Call& c) { (void)c;   Box* top2_92194 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_92202 = c[0]; 
return Value(less(s2_92202, Value((num(top2_92194->v) * 0.0251)), 1));
}
// function 149717
Value w17288(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_92209 = c[0]; 
return add(v_92209, get(self, NM(894), SITE(155168)));
}
// into 150630
Value w17433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room7_92636 = c[0]; 
(void)({ const Value t239871 = room7_92636; set(get(get(self, NM(331), SITE(156839)), NM(2341), SITE(156840)), NM(392), t239871, SITE(156841)); t239871; });
(void)({ const Value t239872 = get(self, NM(331), SITE(156842)); invoke(t239872, NM(54), SITE(156843), nullptr, uint32_t(0)); });
(void)({ Value t239874; t239874 = ({ const Value t239878 = ({ const Value t239875 = get(get(self, NM(204), SITE(156844)), NM(3734), SITE(156845)); if (t239875.none()) goto L239873; const Value t239876 = get(t239875, NM(2234), SITE(156846)); if (t239876.none()) goto L239873; ({ const Value t239877[] = {TX(15118)}; call(t239876, t239875, t239877, uint32_t(1)); }); }); ({ const Value t239879[] = {Value(function(w17434, "", 1, {room7_92636}, 2))}; invoke(t239878, NM(12), SITE(156847), t239879, uint32_t(1)); }); }); L239873: t239874; });
return undefined;
}
// pipe5 150765
Value w17462(const Call& c) { Globals& G = *now_; (void)c;     Value G14_92707 = c[0]; 
return ({ const Value t240087 = ({ Value t240084; t240084 = ({ const Value t240086 = get(({ Value t240085 = G.ART_1119; element(t240085, get(G14_92707, NM(78), SITE(157051))); }), NM(1018), SITE(157052)); if (t240086.none()) goto L240083; element(t240086, 0.0); }); L240083: t240084; }); truthy(t240087) ? t240087 : made(SHAPE(70), {add(get(G14_92707, NM(509), SITE(157053)), Value(0.1)), Value(0.3)}); });
}
// now 151361
Value w17550(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(907), SITE(157395));
}
// who3 151491
Value w17577(const Call& c) { Globals& G = *now_; (void)c;     Value p_92976 = c[0]; Value m3_92977 = c[1]; Value look7_92978 = c[2]; Value T4_92979 = c[3]; 
return ({ const Value t240716[] = {p_92976, get(m3_92977, NM(0), SITE(157555)), ({ const Value t240717 = get(m3_92977, NM(33), SITE(157556)); truthy(t240717) ? t240717 : Value(0.0); }), Value(function(w17578, "", 2, {look7_92978, m3_92977, T4_92979}, 2))}; call(G.px2_4769, undefined, t240716, uint32_t(4)); });
}
// on 151935
Value w17636(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93291 = c[0]; Value n3_93292 = c[1]; 
return Value(({ Value t241373 = ({ const Value t241371[] = {get(c2_93291, NM(93), SITE(157865)), element(G.LOTS3_4796, n3_93292), add(element(G.LOTS3_4796, n3_93292), Value(0.16))}; call(G.st_4762, undefined, t241371, uint32_t(3)); }); (num(t241373) * (0.8 + (0.2 * num(({ const Value t241372[] = {get(c2_93291, NM(93), SITE(157866)), add(element(G.LOTS3_4796, n3_93292), Value(0.1)), add(element(G.LOTS3_4796, n3_93292), Value(1.3))}; call(G.st_4762, undefined, t241372, uint32_t(3)); }))))); }));
}
// constructor 152249
Value w17683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_93458 = c[0]; Value take3_93459 = c[1]; 
(void)({ const Value t241833 = app_93458; set(self, NM(3283), t241833, SITE(158149)); t241833; });
(void)({ const Value t241834 = take3_93459; set(self, NM(1011), t241834, SITE(158150)); t241834; });
(void)({ const double t241835 = 40.0; set(self, NM(798), Value(t241835), SITE(158151)); t241835; });
(void)({ const Value t241836 = null; set(self, NM(171), t241836, SITE(158152)); t241836; });
(void)({ const double t241837 = 0.0; set(self, NM(93), Value(t241837), SITE(158153)); t241837; });
(void)({ const Value t241838 = null; set(self, NM(1276), t241838, SITE(158154)); t241838; });
(void)({ const Value t241839 = Value(object()); set(self, NM(3342), t241839, SITE(158155)); t241839; });
(void)({ const Value t241840 = made(SHAPE(2468), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1305), t241840, SITE(158156)); t241840; });
(void)({ const Value t241841 = made(SHAPE(2469), {TX(15384), null, Value(1.0)}); set(self, NM(1094), t241841, SITE(158157)); t241841; });
Value b_93460 = ({ const Value t241844 = ({ const Value t241842 = global(NM(30), SITE(158158)); ({ const Value t241843[] = {TX(15194)}; invoke(t241842, NM(591), SITE(158159), t241843, uint32_t(1)); }); }); set(self, NM(204), t241844, SITE(158160)); t241844; });
(void)({ const Value t241845 = TX(15385); set(b_93460, NM(2209), t241845, SITE(158161)); t241845; });
(void)({ const Value t241846 = b_93460; ({ const Value t241847[] = {TX(4430), TX(15386)}; invoke(t241846, NM(2217), SITE(158162), t241847, uint32_t(2)); }); });
(void)({ const Value t241848 = TX(15387); set(b_93460, NM(2214), t241848, SITE(158163)); t241848; });
(void)({ const Value t241851 = ({ const Value t241849 = b_93460; ({ const Value t241850[] = {TX(303)}; invoke(t241849, NM(2232), SITE(158164), t241850, uint32_t(1)); }); }); set(self, NM(99), t241851, SITE(158165)); t241851; });
(void)({ const Value t241854 = ({ const Value t241852 = get(self, NM(99), SITE(158166)); ({ const Value t241853[] = {TX(304), made(SHAPE(2470), {Value(true)})}; invoke(t241852, NM(592), SITE(158167), t241853, uint32_t(2)); }); }); set(self, NM(0), t241854, SITE(158168)); t241854; });
(void)({ const Value t241857 = ({ const Value t241855 = b_93460; ({ const Value t241856[] = {TX(2545)}; invoke(t241855, NM(2232), SITE(158169), t241856, uint32_t(1)); }); }); set(self, NM(1941), t241857, SITE(158170)); t241857; });
(void)({ const Value t241858 = Value(object()); set(self, NM(3730), t241858, SITE(158171)); t241858; });
for (Walk t241859(listed({TX(2783), TX(2782), TX(2785)})); t241859.next();) { Value id_93461 = t241859.now();
{
Value q2_93462 = ({ Value t241863 = get(self, NM(3730), SITE(158174)); ({ const Value t241862 = ({ const Value t241860 = global(NM(30), SITE(158172)); ({ const Value t241861[] = {TX(13329)}; invoke(t241860, NM(591), SITE(158173), t241861, uint32_t(1)); }); }); put(t241863, id_93461, t241862); t241862; }); });
(void)({ const Value t241864 = TX(13329); set(q2_93462, NM(67), t241864, SITE(158175)); t241864; });
(void)({ const Value t241865 = id_93461; set(get(q2_93462, NM(2224), SITE(158176)), NM(1193), t241865, SITE(158177)); t241865; });
(void)({ const Value t241866 = q2_93462; ({ const Value t241867[] = {TX(4452), TX(15388)}; invoke(t241866, NM(2217), SITE(158178), t241867, uint32_t(2)); }); });
(void)({ const Value t241868 = b_93460; ({ const Value t241869[] = {q2_93462}; invoke(t241868, NM(2208), SITE(158179), t241869, uint32_t(1)); }); });
}
}
(void)({ const Value t241872 = ({ const Value t241870 = global(NM(30), SITE(158180)); ({ const Value t241871[] = {TX(2250)}; invoke(t241870, NM(591), SITE(158181), t241871, uint32_t(1)); }); }); set(self, NM(1956), t241872, SITE(158182)); t241872; });
(void)({ const Value t241873 = get(self, NM(1956), SITE(158183)); ({ const Value t241874[] = {TX(15389), TX(15390)}; invoke(t241873, NM(2217), SITE(158184), t241874, uint32_t(2)); }); });
(void)({ const Value t241875 = b_93460; ({ const Value t241876[] = {get(self, NM(1956), SITE(158185))}; invoke(t241875, NM(2208), SITE(158186), t241876, uint32_t(1)); }); });
(void)({ const Value t241877 = b_93460; ({ const Value t241878[] = {TX(4120), Value(function(w17684, "", 1, {self}, 2))}; invoke(t241877, NM(2215), SITE(158187), t241878, uint32_t(2)); }); });
(void)({ Value t241880; t241880 = ({ const Value t241882 = ({ const Value t241881 = get(global(NM(1080), SITE(158188)), NM(30), SITE(158189)); if (t241881.none()) goto L241879; get(t241881, NM(3731), SITE(158190)); }); if (t241882.none()) goto L241879; const Value t241883 = get(t241882, NM(2215), SITE(158191)); if (t241883.none()) goto L241879; ({ const Value t241884[] = {TX(15117), Value(function(w17685, "", 0, {self}, 2))}; call(t241883, t241882, t241884, uint32_t(2)); }); }); L241879: t241880; });
return self;
}
// function 153057
Value w17772(const Call& c) { (void)c;   const double w_93858 = num(c.fn->held_()[0]);  Value p_93897 = c[0]; 
(void)({ const Value t243116 = p_93897; ({ const Value t243117[] = {Value((((-w_93858) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(15498), Value(0.0062)}; invoke(t243116, NM(586), SITE(159301), t243117, uint32_t(7)); }); });
(void)({ const Value t243118 = p_93897; ({ const Value t243119[] = {Value((((-w_93858) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(15499), Value(0.004)}; invoke(t243118, NM(586), SITE(159302), t243119, uint32_t(7)); }); });
return undefined;
}
// slipsOf 153140
Value w17790(const Call& c) { Globals& G = *now_; (void)c;     Value moves_93971 = c[0]; 
Value l_93972 = ({ const Value t243203 = moves_93971; ({ const Value t243204[] = {Value(function(w17791, "", 1, {}, 2))}; invoke(t243203, NM(4), SITE(159342), t243204, uint32_t(1)); }); });
if (({ Value t243205 = lengthOf(l_93972, SITE(159343)); less(t243205, Value(G.MOST15_4853), 2); })) {
return l_93972;
}
Value o_93973 = ({ const Value t243207 = ({ Arr* t243206 = array(1); spread(t243206, l_93972); Value{t243206}; }); ({ const Value t243208[] = {Value(function(w17792, "", 2, {}, 2))}; invoke(t243207, NM(21), SITE(159344), t243208, uint32_t(1)); }); }); Value keep4_93974 = ({ const Value t243209[] = {({ const Value t243212 = ({ const Value t243210 = o_93973; ({ const Value t243211[] = {Value(function(w17793, "", 1, {}, 2))}; invoke(t243210, NM(4), SITE(159345), t243211, uint32_t(1)); }); }); ({ const Value t243213[] = {Value(0.0), Value((G.MOST15_4853 - 1.0))}; invoke(t243212, NM(187), SITE(159346), t243213, uint32_t(2)); }); })}; construct(global(NM(428), SITE(159347)), t243209, uint32_t(1)); }); Value rest5_93975 = ({ const Value t243216 = ({ const Value t243214 = l_93972; ({ const Value t243215[] = {Value(function(w17794, "", 1, {keep4_93974}, 2))}; invoke(t243214, NM(4), SITE(159348), t243215, uint32_t(1)); }); }); ({ const Value t243217[] = {Value(function(w17795, "", 2, {}, 2)), Value(0.0)}; invoke(t243216, NM(473), SITE(159349), t243217, uint32_t(2)); }); });
return ({ Arr* t243218 = array(2); spread(t243218, ({ const Value t243219 = l_93972; ({ const Value t243220[] = {Value(function(w17796, "", 1, {keep4_93974}, 2))}; invoke(t243219, NM(4), SITE(159350), t243220, uint32_t(1)); }); })); spread(t243218, (truthy(rest5_93975) ? listed({listed({TX(2595), rest5_93975})}) : Value(array()))); Value{t243218}; });
}
// function 153443
Value w17827(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94076 = c.fn->held_()[0];  Value p3_94078 = c[0]; 
(void)({ const Value t243559 = p3_94078; ({ const Value t243560[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t243561 = p3_94078; ({ const Value t243562[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(15547)}), listed({Value(0.36), TX(15548)}), listed({Value(0.37), TX(15549)}), listed({Value(1.0), TX(15550)})}; invoke(t243561, NM(192), SITE(159636), t243562, uint32_t(8)); }); }), Value(0.0)}; invoke(t243559, NM(97), SITE(159637), t243560, uint32_t(6)); }); });
(void)({ const Value t243563 = p3_94078; ({ const Value t243564[] = {Value(0.045), Value(0.062), Value(0.02), TX(15551), Value(0.0)}; invoke(t243563, NM(80), SITE(159638), t243564, uint32_t(5)); }); });
(void)({ const Value t243565 = p3_94078; ({ const Value t243566[] = {Value(0.062), Value(0.058), Value(0.017), TX(15552), Value(0.0)}; invoke(t243565, NM(80), SITE(159639), t243566, uint32_t(5)); }); });
(void)({ const Value t243567 = p3_94078; ({ const Value t243568[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(15553), Value(0.0)}; invoke(t243567, NM(80), SITE(159640), t243568, uint32_t(5)); }); });
(void)({ const Value t243569 = p3_94078; ({ const Value t243570[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(15554), Value(0.0)}; invoke(t243569, NM(97), SITE(159641), t243570, uint32_t(6)); }); });
if (truthy(q2_94076)) {
{
double s2_94079 = 0.031; double big3_94080 = 60.0; Value c2_94081 = ({ const Value t243571 = global(NM(30), SITE(159642)); ({ const Value t243572[] = {TX(303)}; invoke(t243571, NM(591), SITE(159643), t243572, uint32_t(1)); }); });
(void)({ const double t243573 = (5.4 * big3_94080); set(c2_94081, NM(51), Value(t243573), SITE(159644)); t243573; });
(void)({ const double t243574 = (2.6 * big3_94080); set(c2_94081, NM(338), Value(t243574), SITE(159645)); t243574; });
Value o_94082 = ({ const Value t243575[] = {({ const Value t243576 = c2_94081; ({ const Value t243577[] = {TX(304)}; invoke(t243576, NM(592), SITE(159646), t243577, uint32_t(1)); }); }), Value(big3_94080)}; construct(G.Pen6_4837, t243575, uint32_t(2)); });
{ try {
(void)({ const Value t243579 = o_94082; ({ const Value t243580[] = {Value((num(get(c2_94081, NM(51), SITE(159647))) * 0.1)), Value((num(get(c2_94081, NM(338), SITE(159648))) * 0.86)), Value(function(w17828, "", 1, {q2_94076}, 2))}; invoke(t243579, NM(6), SITE(159649), t243580, uint32_t(3)); }); });
(void)({ const Value t243581 = get(p3_94078, NM(0), SITE(159650)); ({ const Value t243582[] = {get(get(p3_94078, NM(0), SITE(159651)), NM(1461), SITE(159652)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t243581, NM(152), SITE(159653), t243582, uint32_t(5)); }); });
}
 catch (Thrown& t243578) { (void)t243578; 
} }
(void)({ const Value t243583 = get(p3_94078, NM(0), SITE(159654)); invoke(t243583, NM(54), SITE(159655), nullptr, uint32_t(0)); });
(void)({ const Value t243584 = get(p3_94078, NM(0), SITE(159656)); ({ const Value t243585[] = {Value(1.0), Value((-1.0))}; invoke(t243584, NM(128), SITE(159657), t243585, uint32_t(2)); }); });
(void)({ const Value t243586 = get(p3_94078, NM(0), SITE(159658)); ({ const Value t243587[] = {c2_94081, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_94079)))), Value((5.4 * s2_94079)), Value((2.6 * s2_94079))}; invoke(t243586, NM(152), SITE(159659), t243587, uint32_t(5)); }); });
(void)({ const Value t243588 = get(p3_94078, NM(0), SITE(159660)); invoke(t243588, NM(61), SITE(159661), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 153496
Value w17835(const Call& c) { (void)c;   const Value w_94104 = c.fn->held_()[0]; const Value h4_94105 = c.fn->held_()[1];  Value __94109 = c[0]; Value j_94110 = c[1]; 
return listed({Value(({ double t243659 = (num(w_94104) / 2.0); (t243659 - ((num(add(j_94110, Value(1.0))) * num(w_94104)) / 13.0)); })), Value(({ double t243660 = (-num(h4_94105)); (t243660 + (truthy(Jmod(num(j_94110), 2.0)) ? 0.004 : 0.0)); }))});
}
// constructor 153666
Value w17856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_94178 = c[0]; 
(void)({ const Value t243831[] = {app_94178, TX(15589), listed({TX(4234), TX(674), TX(4120), TX(4115), TX(965), TX(4341), TX(772), TX(4090)})}; superCall(self, c.fn, t243831, uint32_t(3), fresh); });
(void)({ const Value t243832 = get(self, NM(204), SITE(159838)); ({ const Value t243833[] = {TX(15389), TX(15590)}; invoke(t243832, NM(2217), SITE(159839), t243833, uint32_t(2)); }); });
return self;
}
// function 154310
Value w17942(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94609 = c[0]; 
(void)({ const Value t244844 = p3_94609; ({ const Value t244845[] = {Value(0.0), Value(0.07), Value(0.065), TX(15168), G.INK21_4886}; invoke(t244844, NM(80), SITE(160348), t244845, uint32_t(5)); }); });
(void)({ const Value t244846 = p3_94609; ({ const Value t244847[] = {Value(0.0), Value(0.07), Value(0.05), TX(4107), Value(0.0)}; invoke(t244846, NM(80), SITE(160349), t244847, uint32_t(5)); }); });
(void)({ const Value t244848 = p3_94609; ({ const Value t244849[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(15712)}; invoke(t244848, NM(97), SITE(160350), t244849, uint32_t(5)); }); });
(void)({ const Value t244850 = p3_94609; ({ const Value t244851[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK21_4886, Value(0.008)}; invoke(t244850, NM(156), SITE(160351), t244851, uint32_t(3)); }); });
return undefined;
}
// function 154711
Value w18013(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94780 = c[0]; 
(void)({ const Value t245257[] = {p3_94780, made(SHAPE(787), {TX(15748)})}; call(G.drum_3747, undefined, t245257, uint32_t(2)); });
(void)({ const Value t245258 = p3_94780; ({ const Value t245259[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(15749), G.INK21_4886, Value(0.01)}; invoke(t245258, NM(97), SITE(160527), t245259, uint32_t(7)); }); });
(void)({ const Value t245260 = p3_94780; ({ const Value t245261[] = {TX(15750), TX(13003), G.INK21_4886, Value(0.008)}; invoke(t245260, NM(755), SITE(160528), t245261, uint32_t(4)); }); });
(void)({ const Value t245262 = p3_94780; ({ const Value t245263[] = {Value(0.255), Value(0.465), Value(0.011), TX(15694), Value(0.0)}; invoke(t245262, NM(80), SITE(160529), t245263, uint32_t(5)); }); });
(void)({ const Value t245264 = p3_94780; ({ const Value t245265[] = {Value(0.325), Value(0.465), Value(0.011), TX(15694), Value(0.0)}; invoke(t245264, NM(80), SITE(160530), t245265, uint32_t(5)); }); });
(void)({ const Value t245266 = p3_94780; ({ const Value t245267[] = {Value(0.29), Value(0.37), Value(0.014), TX(2477), Value(0.0)}; invoke(t245266, NM(80), SITE(160531), t245267, uint32_t(5)); }); });
return undefined;
}
// function 154778
Value w18022(const Call& c) { (void)c;     Value p2_94809 = c[0]; 
(void)({ const Value t245331 = p2_94809; ({ const Value t245332[] = {TX(15757), TX(13046), Value(0.0)}; invoke(t245331, NM(755), SITE(160553), t245332, uint32_t(3)); }); });
{ double i_94810 = 0.0;
for (; (i_94810 < 7.0); (i_94810 = (i_94810 + 1.0))) {
(void)({ const Value t245334 = p2_94809; ({ const Value t245335[] = {listed({listed({Value(((-0.13) + (i_94810 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_94810 * 0.043))), Value(0.028)})}), TX(15756), Value(0.009)}; invoke(t245334, NM(156), SITE(160554), t245335, uint32_t(3)); }); });
} }
return undefined;
}
// function 154905
Value w18049(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94862 = c[0]; 
(void)({ const Value t245535 = p3_94862; ({ const Value t245536[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4193), G.INK21_4886, Value(0.02)}; invoke(t245535, NM(97), SITE(160620), t245536, uint32_t(7)); }); });
(void)({ const Value t245537 = p3_94862; ({ const Value t245538[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(15793), G.INK21_4886}; invoke(t245537, NM(97), SITE(160621), t245538, uint32_t(6)); }); });
return undefined;
}
// function 155934
Value w18275(const Call& c) { (void)c;     Value l_95371 = c[0]; 
return Value(equal(get(l_95371, NM(988), SITE(162167)), TX(2795)));
}
// keyDown 156823
Value w18378(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_5040 = ({ const Value t247981 = global(NM(997), SITE(162827)); invoke(t247981, NM(907), SITE(162828), nullptr, uint32_t(0)); }));
Value t_95508 = get(G.host3_4947, NM(907), SITE(162829));
(void)({ const Value t247982[] = {G.keyT_5038}; call(global(NM(1219), SITE(162830)), undefined, t247982, uint32_t(1)); });
(void)(G.keyT_5038 = Value(0.0));
if ((less(get(t_95508, NM(1780), SITE(162831)), Value(0.0), 2) && !truthy(get(G.S36_4966, NM(2158), SITE(162832))))) {
{
(void)(G.keyIs_5039 = TX(26));
bool st4_95509 = equal(get(G.S36_4966, NM(988), SITE(162833)), TX(15));
if ((!st4_95509 || less(get(get(G.S36_4966, NM(2184), SITE(162834)), NM(2185), SITE(162835)), Value(1.0), 1))) {
(void)f5372();
}
if (st4_95509) {
(void)f5391();
}
return undefined;
}
}
(void)(G.keyIs_5039 = (!less(get(t_95508, NM(1366), SITE(162837)), Value(0.0), 1) ? TX(2241) : (less(get(t_95508, NM(2178), SITE(162836)), Value(0.0), 1) ? TX(2984) : TX(2570))));
if (equal(G.keyIs_5039, TX(2241))) {
{
(void)({ const Value t247983[] = {Value(true)}; call(G.power_5044, undefined, t247983, uint32_t(1)); });
if (truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t247984[] = {Value(true)}; call(G.crank6_5051, undefined, t247984, uint32_t(1)); });
} else {
(void)(G.keyT_5038 = ({ const Value t247985[] = {Value(function(w18379, "", 0, {}, 2)), Value(650.0)}; call(global(NM(999), SITE(162838)), undefined, t247985, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_5039, TX(2570))) {
{
if (truthy(G.cranking_5050)) {
return undefined;
}
(void)(G.keyT_5038 = (truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0))) ? ({ const Value t247986[] = {Value(function(w18380, "", 0, {}, 2)), Value(600.0)}; call(global(NM(999), SITE(162839)), undefined, t247986, uint32_t(2)); }) : ({ const Value t247987[] = {Value(function(w18381, "", 0, {}, 2)), Value(280.0)}; call(global(NM(999), SITE(162840)), undefined, t247987, uint32_t(2)); })));
}
} else {
if (less(get(t_95508, NM(1739), SITE(162841)), Value(3.0), 0)) {
(void)({ const Value t247988[] = {Value(false)}; call(G.power_5044, undefined, t247988, uint32_t(1)); });
} else {
(void)(G.keyT_5038 = ({ const Value t247989[] = {Value(function(w18382, "", 0, {}, 2)), Value(350.0)}; call(global(NM(999), SITE(162842)), undefined, t247989, uint32_t(2)); }));
}
}
}
return undefined;
}
// function 156975
Value w18417(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248089[] = {Value(1.0)}; call(G.next2_5059, undefined, t248089, uint32_t(1)); });
}
// togTc 157071
Value w18432(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248175[] = {TX(4460)}; call(G.flip3_5074, undefined, t248175, uint32_t(1)); });
}
// padPart 157272
Value w18490(const Call& c) { (void)c;     const Value t248482 = listOf(c[0]); Value n3_95615 = element(t248482, 0.0); Value x_95616 = element(t248482, 1.0); Value y_95617 = element(t248482, 2.0); Value i_95618 = c[1]; Value side7_95619 = c[2]; 
Value c2_95620 = add(TX(555), n3_95615); bool r_95621 = equal(side7_95619, TX(32)); double ly2_95622 = ((-229.0) + ((19.0 + (42.0 * num(i_95618))) * 1.875)); double ex_95623 = (r_95621 ? 330.0 : 0.0); double bend3_95624 = (r_95621 ? (312.0 - (num((less(i_95618, Value(3.0), 1) ? Value((7.0 - num(i_95618))) : i_95618)) * 5.0)) : (18.0 + (num((less(i_95618, Value(3.0), 1) ? Value((7.0 - num(i_95618))) : i_95618)) * 5.0)));
return glue({TX(16449), Value(ex_95623), TX(25), Value(ly2_95622), TX(183), Value(bend3_95624), TX(25), Value(ly2_95622), TX(183), x_95616, TX(25), y_95617, TX(16450), x_95616, TX(16451), y_95617, TX(16452)});
}
// alive 157798
Value w18594(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t249009; t249009 = ({ const Value t249010 = get(G.host3_4947, NM(3375), SITE(163819)); if (t249010.none()) goto L249008; get(t249010, NM(494), SITE(163820)); }); L249008: t249009; }), TX(13484)));
}
// wake5 158701
Value w18692(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on12_5180) {
{
(void)(G.on12_5180 = true);
(void)({ const Value t249388[] = {G.go3_5186, Value(0.0)}; call(global(NM(999), SITE(164162)), undefined, t249388, uint32_t(2)); });
}
}
return undefined;
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)f3, "roadshape.js:52 free4"},
{(const void*)w18, "draw.js:31 function"},
{(const void*)f129, "form.js:23 paint"},
{(const void*)w162, "germanyview.js:108 function"},
{(const void*)w170, "germanyview.js:120 function"},
{(const void*)w210, "alpsview.js:114 at11"},
{(const void*)f299, "road.js:152 cut3"},
{(const void*)f350, "road.js:52 owns"},
{(const void*)f360, "road.js:179 tops2"}, {(const void*)w360, "road.js:179 tops2"},
{(const void*)w370, "road.js:190 function"},
{(const void*)w586, "figure.js:200 jerry"},
{(const void*)w705, "stationroom.js:79 function"},
{(const void*)f826, "stationlocal.js:53 play"},
{(const void*)w886, "stationlocal.js:89 when"},
{(const void*)w962, "stationlocal.js:131 function"},
{(const void*)w1087, "stationwild.js:39 function"},
{(const void*)g1135, "stationwild.js:58 function"}, {(const void*)w1135, "stationwild.js:58 function"},
{(const void*)g1149, "stationwild.js:62 function"}, {(const void*)w1149, "stationwild.js:62 function"},
{(const void*)w1176, "stationrest.js:45 function"},
{(const void*)w1202, "stationrest.js:58 function"},
{(const void*)w1275, "stationmoonrest.js:35 function"},
{(const void*)w1485, "carpipes.js:25 function"},
{(const void*)f1506, "carart.js:1216 windows"},
{(const void*)w1521, "carart.js:1235 lineTo"},
{(const void*)w1544, "carart.js:1296 function"},
{(const void*)w1626, "roadcut.js:18 function"},
{(const void*)f1629, "roadcut.js:21 pt"},
{(const void*)f1705, "roadpaint.js:60 holes2"},
{(const void*)w1721, "roadpaint.js:69 function"},
{(const void*)f1747, "roadpaint.js:84 zw"}, {(const void*)w1747, "roadpaint.js:84 zw"},
{(const void*)f1762, "roadpaint.js:113 laneSign"},
{(const void*)f1815, "weather.js:169 n3"},
{(const void*)w1840, "light.js:109 function"},
{(const void*)f2044, "roadview.js:581 bed3"},
{(const void*)f2069, "roadview.js:640 veh_"},
{(const void*)w2150, "roadview.js:260 function"},
{(const void*)f2270, "nevadaview.js:108 faint"},
{(const void*)f2283, "nevadaview.js:127 wash2"},
{(const void*)w2409, "nevadacity.js:126 function"},
{(const void*)w2515, "stalls.js:28 pick"},
{(const void*)f2636, "asiaplaces.js:50 stupas"},
{(const void*)w2820, "floridaplaces.js:98 function"},
{(const void*)w2946, "mooncity.js:107 function"},
{(const void*)f2994, "mooncity.js:142 belt"},
{(const void*)w3098, "moonsky.js:37 night7"},
{(const void*)w3226, "japankit.js:124 function"},
{(const void*)f3408, "japantowns.js:45 bathhouse"},
{(const void*)w3417, "japansights.js:39 function"},
{(const void*)f3555, "stop.js:34 face4"},
{(const void*)w3571, "form3.js:29 function"},
{(const void*)w3589, "form3.js:76 function"},
{(const void*)f3740, "fans.js:11 X"},
{(const void*)f3792, "meet.js:55 at11"},
{(const void*)w3813, "skin.js:10 function"},
{(const void*)w3886, "solid.js:22 function"},
{(const void*)f4061, "traffic.js:347 wallfront"},
{(const void*)w4246, "builder.js:23 function"},
{(const void*)f4299, "builder.js:14 heard"},
{(const void*)f4443, "career.js:400 grudgeOffers"},
{(const void*)w4448, "career.js:428 function"},
{(const void*)w4470, "career.js:627 function"},
{(const void*)f4520, "career.js:756 close"},
{(const void*)w4525, "career.js:770 function"},
{(const void*)w4629, "shoprudy.js:31 function"},
{(const void*)w4652, "shoprudy.js:39 function"},
{(const void*)w4656, "shoprudy.js:40 function"},
{(const void*)w4677, "shopcar.js:54 function"},
{(const void*)f4683, "shopmarta.js:15 still6"}, {(const void*)w4683, "shopmarta.js:15 still6"},
{(const void*)w4757, "shopollie.js:68 function"},
{(const void*)f4812, "shopdrive.js:18 put5"},
{(const void*)w4835, "shopdrive.js:39 function"},
{(const void*)w5095, "shopshed.js:287 function"},
{(const void*)w5194, "shopacts.js:91 function"},
{(const void*)f5244, "shoplife.js:77 idle4"},
{(const void*)f5283, "shopdeal.js:95 sold"},
{(const void*)w5297, "shopdeal.js:114 function"},
{(const void*)w5343, "shopbig.js:68 function"},
{(const void*)w5471, "report.js:22 turn"},
{(const void*)w5555, "motion.js:95 open"},
{(const void*)w5609, "draw.js:100 function"},
{(const void*)f5611, "draw.js:104 c2"},
{(const void*)w5672, "draw.js:223 function"},
{(const void*)w5704, "dials2.js:22 function"},
{(const void*)w5796, "dials2.js:271 max"},
{(const void*)w5805, "dials2.js:294 function"},
{(const void*)w5852, "dials2.js:397 back"},
{(const void*)w5876, "swaps.js:370 doomOf"},
{(const void*)w5922, "dials.js:107 small"},
{(const void*)w6020, "dials.js:334 Y"},
{(const void*)w6219, "waterface.js:29 still2"},
{(const void*)w6355, "germanydom.js:90 stadium"},
{(const void*)w6369, "alpsview.js:33 hut"},
{(const void*)w6376, "alpsview.js:37 function"},
{(const void*)w6430, "alpsview.js:124 ibex"},
{(const void*)w6578, "germanyland.js:28 hops"},
{(const void*)w6719, "germanylittles.js:99 combine"},
{(const void*)w6769, "roadfine.js:6 line2"},
{(const void*)w6800, "roadcars.js:132 rgba"},
{(const void*)w6802, "roadcars.js:132 function"},
{(const void*)w6877, "roadfast.js:77 function"},
{(const void*)w6889, "roadfast.js:83 function"},
{(const void*)w6926, "roadknown.js:9 function"},
{(const void*)w6962, "roadhand.js:15 out"},
{(const void*)w7004, "traffic.js:19 pace"},
{(const void*)w7127, "figure.js:91 binoc"},
{(const void*)g7326, "stationroom.js:28 visit"}, {(const void*)w7326, "stationroom.js:28 visit"},
{(const void*)w7352, "roadstop.js:88 roomOf"},
{(const void*)w7353, "roadstop.js:91 roofTop"},
{(const void*)w7361, "roadstop.js:98 shop"},
{(const void*)w7380, "roadstop.js:128 beside4"},
{(const void*)g7459, "stationrest.js:28 function"}, {(const void*)w7459, "stationrest.js:28 function"},
{(const void*)w7541, "stationplays.js:106 function"},
{(const void*)w7581, "stationlife.js:17 hx4"},
{(const void*)w7776, "stationlife.js:256 bag"},
{(const void*)w7828, "roadsky.js:69 glider"},
{(const void*)w7848, "roadherd.js:17 spot"},
{(const void*)w7873, "roadherd.js:69 herdsman"},
{(const void*)w7921, "paint.js:94 worn"},
{(const void*)w7957, "carart.js:1307 function"},
{(const void*)w7992, "roaddust.js:20 put5"},
{(const void*)w8092, "roadage.js:154 function"},
{(const void*)w8147, "cloudpaint.js:153 con"},
{(const void*)f8381, "weatherview.js:145 from3"},
{(const void*)w8401, "light.js:27 curve"},
{(const void*)w8456, "roadview.js:78 stage"},
{(const void*)w8497, "roadview.js:124 function"},
{(const void*)f8510, "alpssights.js:10 at11"},
{(const void*)w8675, "alpsregions.js:5 summer"},
{(const void*)w8708, "alpslittles.js:11 board3"},
{(const void*)w8861, "nevadaview.js:216 function"},
{(const void*)w8879, "nevadaview.js:246 straight"},
{(const void*)w8942, "nevadaview.js:340 Y"},
{(const void*)w9148, "nevadasights.js:92 speedboats"},
{(const void*)w9175, "nevadasights.js:127 radarhill"},
{(const void*)w9214, "nevadasights.js:163 function"},
{(const void*)w9244, "nevadalittles.js:34 saltphoto"},
{(const void*)w9268, "nevadalittles.js:70 condor"},
{(const void*)w9281, "nevadalittles.js:89 parade"},
{(const void*)w9382, "nevadacity.js:14 function"},
{(const void*)w9390, "nevadacity.js:51 function"},
{(const void*)w9554, "africalittles.js:37 buffalos"},
{(const void*)w9573, "africalittles.js:47 cheetah"},
{(const void*)w9585, "africalittles.js:56 sheepflock"},
{(const void*)w9671, "africaview.js:38 function"},
{(const void*)w9778, "africamarket.js:19 plastic"},
{(const void*)w9828, "africamarket.js:82 loading"},
{(const void*)w9856, "asiaview.js:34 stick3"},
{(const void*)w9900, "asiaview.js:210 pagoda"},
{(const void*)w9962, "asiaview.js:330 egrets"},
{(const void*)w10038, "asiaplaces.js:168 function"},
{(const void*)w10087, "asiaplaces.js:218 verge3"},
{(const void*)w10088, "asiaplaces.js:218 function"},
{(const void*)w10202, "africaplaces.js:184 function"},
{(const void*)w10254, "africa.js:22 hills2"},
{(const void*)w10339, "asiabazaar.js:34 lorry"},
{(const void*)w10402, "asia.js:46 species"},
{(const void*)w10436, "floridaview.js:17 tint"},
{(const void*)w10453, "floridaview.js:31 baldcypress"},
{(const void*)w10593, "floridaview.js:278 tortoise"},
{(const void*)w10622, "floridaplaces.js:7 PT3"},
{(const void*)w10655, "floridaplaces.js:145 function"},
{(const void*)w10766, "floridaplaces.js:254 manatees"},
{(const void*)w10772, "floridaplaces.js:262 otters"},
{(const void*)f10773, "floridaplaces.js:262 x"},
{(const void*)w10841, "florida.js:9 key"},
{(const void*)w10851, "florida.js:35 species"},
{(const void*)w10896, "florida.js:153 function"},
{(const void*)w10938, "moonplace.js:42 feels"},
{(const void*)w10966, "moonstamp.js:54 function"},
{(const void*)w10988, "moonstamp.js:75 pipes"},
{(const void*)w11074, "moontown.js:105 pong"},
{(const void*)w11222, "moonlockview.js:125 function"},
{(const void*)w11289, "dreamview.js:8 small7"},
{(const void*)w11408, "japankit.js:47 function"},
{(const void*)w11459, "japankit.js:121 function"},
{(const void*)w11606, "japanplaces.js:78 function"},
{(const void*)w11658, "japanlittles.js:53 mirror"},
{(const void*)w11672, "japanlittles.js:65 roadwork"},
{(const void*)w11682, "japanlittles.js:75 crows"},
{(const void*)w11686, "japanlittles.js:80 pilgrims"},
{(const void*)w11717, "japanlittles.js:109 rickshaw"},
{(const void*)f11775, "japancars.js:40 mat5"},
{(const void*)w11846, "mould.js:8 function"},
{(const void*)w11891, "gallery.js:5 near8"},
{(const void*)w11968, "close.js:9 cell"},
{(const void*)w12035, "moon.js:54 add9"},
{(const void*)w12047, "moon.js:65 function"},
{(const void*)w12089, "moon.js:98 lock"},
{(const void*)f12105, "moon.js:107 bar3"},
{(const void*)w12111, "moon.js:115 function"},
{(const void*)w12179, "moon.js:146 function"},
{(const void*)w12229, "moon.js:180 step"},
{(const void*)w12382, "scene.js:32 left"},
{(const void*)w12624, "pen.js:25 gb"},
{(const void*)w12650, "solid.js:129 function"},
{(const void*)w12836, "traffic.js:357 back"},
{(const void*)w12911, "traffic.js:489 slim"},
{(const void*)w12994, "traffic.js:636 first"},
{(const void*)w13037, "traffic.js:675 back"},
{(const void*)w13058, "eight.js:79 bonnet"},
{(const void*)w13077, "eight.js:286 draw"},
{(const void*)w13285, "street.js:392 front"},
{(const void*)w13311, "icons.js:7 el"},
{(const void*)w13337, "icons.js:176 rear"},
{(const void*)w13350, "icons.js:340 front"},
{(const void*)f13364, "icons.js:498 X"},
{(const void*)w13410, "cars3.js:198 bonnet"},
{(const void*)w13474, "cars2.js:337 rear"},
{(const void*)w13539, "hoods.js:55 draw"},
{(const void*)w13674, "moonview.js:18 function"},
{(const void*)w13685, "moonview.js:51 waits"},
{(const void*)w13700, "moonview.js:75 function"},
{(const void*)w13712, "moonview.js:99 function"},
{(const void*)w13724, "yard.js:8 step"},
{(const void*)w13777, "fall.js:32 begin"},
{(const void*)w13839, "view.js:88 function"},
{(const void*)w14047, "street.js:62 door"},
{(const void*)w14090, "cars3.js:26 door"},
{(const void*)w14100, "cars2.js:33 door"},
{(const void*)w14152, "glass.js:18 function"},
{(const void*)w14190, "shopthings.js:1 boxjack"},
{(const void*)w14268, "shopthings.js:47 lying2"},
{(const void*)w14349, "shopwrecks.js:4 things"},
{(const void*)w14460, "scene.js:199 fx"},
{(const void*)w14502, "scene.js:374 function"},
{(const void*)w14558, "scene.js:594 lid"},
{(const void*)w14573, "scene.js:629 truck"},
{(const void*)w14659, "strip.js:12 X"},
{(const void*)w14674, "strip.js:35 draw"},
{(const void*)w14750, "garage.js:41 function"},
{(const void*)w14779, "garage.js:82 labels"},
{(const void*)w14809, "crowd.js:99 again"},
{(const void*)w14881, "crowd.js:278 decode"},
{(const void*)w15031, "surroundlife.js:144 function"},
{(const void*)w15174, "surround.js:83 function"},
{(const void*)w15177, "surround.js:87 function"},
{(const void*)w15180, "surround.js:90 function"},
{(const void*)w15414, "station.js:147 drop"},
{(const void*)g15442, "station.js:205 bedOn"}, {(const void*)w15442, "station.js:205 bedOn"},
{(const void*)w15530, "announcer.js:66 function"},
{(const void*)w15561, "stage.js:35 function"},
{(const void*)w15571, "stage.js:68 marta"},
{(const void*)w15713, "tour.js:64 resting"},
{(const void*)w15723, "tour.js:82 step"},
{(const void*)w15739, "tour.js:139 low"},
{(const void*)w15878, "career.js:200 coatFor"},
{(const void*)w15927, "career.js:295 ofWorth"},
{(const void*)w15938, "career.js:319 thirst"},
{(const void*)w15988, "career.js:453 ok"},
{(const void*)w16088, "career.js:542 final"},
{(const void*)w16177, "career.js:836 RANK"},
{(const void*)w16180, "career.js:857 briefing"},
{(const void*)w16252, "career.js:916 function"},
{(const void*)w16265, "career.js:925 function"},
{(const void*)w16337, "careerrun.js:31 function"},
{(const void*)w16508, "shopway.js:26 at"},
{(const void*)w16667, "shopollie.js:178 function"},
{(const void*)w16745, "shopdrive.js:1 lift"},
{(const void*)w16770, "shopdrive.js:60 function"},
{(const void*)w16788, "shopdrive.js:69 lift5"},
{(const void*)w16872, "shophome.js:104 things18"},
{(const void*)w16886, "shophome.js:131 function"},
{(const void*)w17063, "shoppaint.js:8 function"},
{(const void*)w17067, "shoppaint.js:23 hose"},
{(const void*)w17124, "shoplife.js:24 function"},
{(const void*)w17158, "shoplife.js:35 at"},
{(const void*)w17243, "shopvoice.js:44 part"},
{(const void*)w17257, "shopvoice.js:75 clock3"},
{(const void*)w17278, "shopsound.js:31 function"},
{(const void*)w17285, "shopsound.js:36 function"},
{(const void*)w17288, "shopsound.js:37 function"},
{(const void*)w17433, "shopview.js:30 into"},
{(const void*)w17462, "shopdeal.js:17 pipe5"},
{(const void*)w17550, "shopfilm.js:37 now"},
{(const void*)w17577, "firstplaces.js:12 who3"},
{(const void*)w17636, "firstplaces.js:118 on"},
{(const void*)w17683, "firstevening.js:36 constructor"},
{(const void*)w17772, "firstevening.js:179 function"},
{(const void*)w17790, "tin.js:16 slipsOf"},
{(const void*)w17827, "tin.js:85 function"},
{(const void*)w17835, "tin.js:98 function"},
{(const void*)w17856, "lastweek.js:24 constructor"},
{(const void*)w17942, "weekcard.js:81 function"},
{(const void*)w18013, "weekcard.js:128 function"},
{(const void*)w18022, "weekcard.js:136 function"},
{(const void*)w18049, "weekcard.js:150 function"},
{(const void*)w18275, "careerview.js:231 function"},
{(const void*)w18378, "main.js:222 keyDown"},
{(const void*)w18417, "main.js:238 function"},
{(const void*)w18432, "main.js:257 togTc"},
{(const void*)w18490, "main.js:311 padPart"},
{(const void*)w18594, "main.js:407 alive"},
{(const void*)w18692, "makerwork.js:4 wake5"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
